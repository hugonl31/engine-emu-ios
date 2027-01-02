#include "game.hpp"
// quick 639
Value f6(Value x_8599, Value t_8600, double v_8601, Value unit5_8602, Value l_8603, double y_8604, Value hot3_8605, double g_8606) { Globals& G = *now_; if (missing(g_8606)) g_8606 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8607 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8599; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8599, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8599, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8600, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8600, NM(38), SITE(61))) ? TX(18) : get(t_8600, NM(38), SITE(60)))); Value t71 = add(add(l_8603, Value(9.0)), Value(g_8606)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8599, t70, t71, Value(y_8604), t72, (truthy(hot3_8605) ? get(G.C_30, NM(32), SITE(63)) : soft9_8607), TX(11)); });
(void)({ Value t74 = add(l_8603, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8599, Value(v_8601), t74, Value(y_8604), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8599, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8607; set(x_8599, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8599, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8599, unit5_8602, add(l_8603, Value(90.0)), Value(y_8604)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8599; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// function 9434
Value w37(const Call& c) { (void)c;   const Value x02_8932 = c.fn->held_()[0]; const double G23_8936 = num(c.fn->held_()[1]); const Value y02_8934 = c.fn->held_()[2];  Value l_8961 = c[0]; 
return ({ const Value t525 = l_8961; ({ const Value t526[] = {Value(function(w38, "", 1, {x02_8932, Value(G23_8936), y02_8934}, 2))}; invoke(t525, NM(16), SITE(259), t526, uint32_t(1)); }); });
}
// glass 11375
Value f86(Value P15_9310, Value d_9311, Value y02_9312, Value y12_9313, Value f3_9314) { Globals& G = *now_; if (missing(f3_9314)) f3_9314 = Value(1.6); 
(void)({ const Value t939 = P15_9310; ({ const Value t940[] = {d_9311, Value((2.0 * num(f3_9314))), TX(70), Value(1.0)}; invoke(t939, NM(117), SITE(445), t940, uint32_t(4)); }); });
(void)({ const Value t941 = P15_9310; ({ const Value t942[] = {d_9311, y02_9312, y12_9313, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t941, NM(127), SITE(446), t942, uint32_t(4)); }); });
return undefined;
}
// drawBody 19843
Value f198(Value c2_10078, Value L5_10079, Value wear5_10080, Value o_10081) { Globals& G = *now_; if (missing(o_10081)) o_10081 = Value(object()); 
if (truthy(get(o_10081, NM(212), SITE(1315)))) {
{
(void)({ const Value t2783 = get(o_10081, NM(212), SITE(1316)); set(c2_10078, NM(27), t2783, SITE(1317)); t2783; });
(void)({ const Value t2784 = c2_10078; ({ const Value t2785[] = {get(L5_10079, NM(292), SITE(1318))}; invoke(t2784, NM(204), SITE(1319), t2785, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t2786(get(L5_10079, NM(293), SITE(1320))); t2786.next();) { Value r4_10082 = t2786.now();
{
(void)({ const Value t2787 = get(o_10081, NM(49), SITE(1321)); set(c2_10078, NM(27), t2787, SITE(1322)); t2787; });
(void)({ const Value t2788 = c2_10078; ({ const Value t2789[] = {({ const Value t2790[] = {r4_10082, get(o_10081, NM(4), SITE(1323))}; call(G.edge2_649, undefined, t2790, uint32_t(2)); })}; invoke(t2788, NM(204), SITE(1324), t2789, uint32_t(1)); }); });
for (Walk t2791(get(r4_10082, NM(220), SITE(1325))); t2791.next();) { Value q2_10083 = t2791.now();
{
Value half6_10084 = ({ const Value t2792 = get(o_10081, NM(294), SITE(1326)); !truthy(t2792) ? t2792 : get(q2_10083, NM(295), SITE(1327)); });
(void)({ const Value t2793 = (truthy(half6_10084) ? get(wear5_10080, NM(284), SITE(1328)) : element(wear5_10080, get(q2_10083, NM(267), SITE(1329)))); set(c2_10078, NM(27), t2793, SITE(1330)); t2793; });
(void)({ const Value t2794 = c2_10078; ({ const Value t2795[] = {get(q2_10083, NM(124), SITE(1331))}; invoke(t2794, NM(204), SITE(1332), t2795, uint32_t(1)); }); });
if (truthy(half6_10084)) {
{
(void)({ const Value t2796 = element(wear5_10080, get(q2_10083, NM(267), SITE(1333))); set(c2_10078, NM(27), t2796, SITE(1334)); t2796; });
(void)({ const Value t2797 = c2_10078; ({ const Value t2798[] = {get(q2_10083, NM(295), SITE(1335))}; invoke(t2797, NM(204), SITE(1336), t2798, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t2799 = get(r4_10082, NM(66), SITE(1337)); !truthy(t2799) ? t2799 : get(o_10081, NM(189), SITE(1338)); }))) {
{
(void)({ const Value t2800 = get(o_10081, NM(189), SITE(1339)); set(c2_10078, NM(27), t2800, SITE(1340)); t2800; });
(void)({ const Value t2801 = c2_10078; ({ const Value t2802[] = {get(r4_10082, NM(66), SITE(1341))}; invoke(t2801, NM(204), SITE(1342), t2802, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 19933
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 20235
Value w228(const Call& c) { (void)c;   const double x02_10287 = num(c.fn->held_()[0]); const double x12_10288 = num(c.fn->held_()[1]); const double y02_10289 = num(c.fn->held_()[2]); const double y12_10290 = num(c.fn->held_()[3]);  const Value t3148 = listOf(c[0]); Value x_10308 = element(t3148, 0.0); Value y_10309 = element(t3148, 1.0); 
return Value((((less(x_10308, Value((x02_10287 - 7.0)), 1) && less(x_10308, Value((x12_10288 + 7.0)), 0)) && less(y_10309, Value((y02_10289 - 5.0)), 1)) && less(y_10309, Value((y12_10290 + 5.0)), 0)));
}
// go4 23572
Value f258(Value P15_10554, Value Q6_10555, double d2_10556) { 
double l_10557 = ({ const double t3597 = ({ double t3596 = ({ Value t3594 = element(Q6_10555, 0.0); (num(t3594) - num(element(P15_10554, 0.0))); }); Jhypot(t3596, ({ Value t3595 = element(Q6_10555, 1.0); (num(t3595) - num(element(P15_10554, 1.0))); })); }); truthy(t3597) ? t3597 : 1.0; }); double m3_10558 = (Jmin(d2_10556, (l_10557 * 0.4)) / l_10557);
return listed({({ Value t3599 = element(P15_10554, 0.0); add(t3599, Value((({ Value t3598 = element(Q6_10555, 0.0); (num(t3598) - num(element(P15_10554, 0.0))); }) * m3_10558))); }), ({ Value t3601 = element(P15_10554, 1.0); add(t3601, Value((({ Value t3600 = element(Q6_10555, 1.0); (num(t3600) - num(element(P15_10554, 1.0))); }) * m3_10558))); })});
}
// function 25325
Value w363(const Call& c) { (void)c;     Value v_11205 = c[0]; 
return Value((num(v_11205) * 100.0));
}
// lone 37675
Value f380(Value time_11328, Value rate_11329, Value j_11330, Value seed2_11331) { Globals& G = *now_; if (missing(seed2_11331)) seed2_11331 = Value(0.0); 
double p_11332 = ({ double t5844 = ({ double t5842 = (num(time_11328) * num(rate_11329)); (t5842 * (0.72 + (0.56 * num(({ const Value t5841[] = {Value(double(i32(num(seed2_11331)) | i32(0.0))), j_11330, Value(31.0)}; call(G.hash_268, undefined, t5841, uint32_t(3)); }))))); }); (t5844 + (9.0 * num(({ const Value t5843[] = {Value(double(i32(num(seed2_11331)) | i32(0.0))), j_11330, Value(32.0)}; call(G.hash_268, undefined, t5843, uint32_t(3)); })))); }); double k_11333 = std::floor(p_11332);
return listed({Value((p_11332 - k_11333)), Value(function(w381, "", 1, {seed2_11331, j_11330, Value(k_11333)}, 2))});
}
// roof 38153
Value w431(const Call& c) { (void)c;   const Value snow2_11543 = c.fn->held_()[0]; const Value mat5_11538 = c.fn->held_()[1];  Value q2_11588 = c[0]; 
return ({ const Value t6166 = snow2_11543; truthy(t6166) ? t6166 : ({ const Value t6164 = ({ const Value t6163 = get(mat5_11538, NM(501), SITE(3722)); truthy(t6163) ? t6163 : mat5_11538; }); ({ const Value t6165[] = {q2_11588}; call(t6164, undefined, t6165, uint32_t(1)); }); }); });
}
// done2 41845
Value f546(Value f3_12607, Value c2_12586, Value wall6_12593, Value fl_12592, Value css12_12587) { 
(void)({ const Value t8334 = c2_12586; invoke(t8334, NM(277), SITE(5103), nullptr, uint32_t(0)); });
(void)({ const Value t8335 = f3_12607; set(c2_12586, NM(27), t8335, SITE(5104)); t8335; });
(void)({ const Value t8336 = c2_12586; invoke(t8336, NM(204), SITE(5105), nullptr, uint32_t(0)); });
if ((equal(f3_12607, wall6_12593) && less(fl_12592, Value(0.01), 1))) {
{
(void)({ const Value t8338 = ({ const Value t8337[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_12592)))}; call(css12_12587, undefined, t8337, uint32_t(2)); }); set(c2_12586, NM(27), t8338, SITE(5106)); t8338; });
(void)({ const Value t8339 = c2_12586; invoke(t8339, NM(204), SITE(5107), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8340 = c2_12586; invoke(t8340, NM(291), SITE(5108), nullptr, uint32_t(0)); });
return undefined;
}
// function 47899
Value w663(const Call& c) { (void)c;   const Value seen4_13274 = c.fn->held_()[0]; Box* x2_13457 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__13277 = c.fn->held_()[2];  Value q2_13466 = c[0]; 
return Value((!truthy(({ const Value t10167 = seen4_13274; ({ const Value t10168[] = {element(q2_13466, 0.0)}; invoke(t10167, NM(84), SITE(6208), t10168, uint32_t(1)); }); })) && !truthy(({ Value t10169 = element(q2_13466, 0.0); f660(t10169, x2_13457->v, put__13277); }))));
}
// flute 58466
Value w1063(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4];   
return ({ Value t14577 = listed({listed({add(element(S44_15590, 0.0), Value(0.13)), add(element(S44_15590, 1.0), Value(0.17))}), listed({add(element(S44_15590, 0.0), Value(0.55)), add(element(S44_15590, 1.0), Value(0.02))})}); f992(t14577, 0.025, ({ const Value t14576[] = {TX(878)}; call(tint4_15585, undefined, t14576, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// gongs 58503
Value w1073(const Call& c) { (void)c;   const Value tint4_15585 = c.fn->held_()[0]; const Value disc2_15589 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4]; const Value area6_15588 = c.fn->held_()[5];   
(void)({ Value t14623 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f992(t14623, 0.03, ({ const Value t14622[] = {TX(885)}; call(tint4_15585, undefined, t14622, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14625 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f992(t14625, 0.03, ({ const Value t14624[] = {TX(885)}; call(tint4_15585, undefined, t14624, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)f991(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t14626[] = {TX(886)}; call(tint4_15585, undefined, t14626, uint32_t(1)); }), undefined, area6_15588);
{ double i_15651 = 0.0;
for (; (i_15651 < 4.0); (i_15651 = (i_15651 + 1.0))) {
(void)({ const Value t14628[] = {Value((0.2 + (i_15651 * 0.15))), Value(0.6), Value(0.065), ({ const Value t14629[] = {TX(887)}; call(tint4_15585, undefined, t14629, uint32_t(1)); })}; call(disc2_15589, undefined, t14628, uint32_t(4)); });
} }
return undefined;
}
// tame 61640
Value f1182(Value land3_16608) { 
if (truthy(({ const Value t18294 = get(land3_16608, NM(1079), SITE(11597)); truthy(t18294) ? t18294 : get(land3_16608, NM(1080), SITE(11598)); }))) {
return land3_16608;
}
(void)({ const bool t18295 = true; set(land3_16608, NM(1080), Value(t18295), SITE(11599)); t18295; });
for (Keys t18296(get(land3_16608, NM(649), SITE(11600))); t18296.next();) { Value k_16609 = t18296.now();
{
Value R6_16610 = element(get(land3_16608, NM(649), SITE(11601)), k_16609);
if (truthy(get(R6_16610, NM(1080), SITE(11602)))) {
continue;
}
(void)({ const bool t18297 = true; set(R6_16610, NM(1080), Value(t18297), SITE(11603)); t18297; });
for (Walk t18298(listed({TX(1083), TX(1084), TX(1085)})); t18298.next();) { Value n3_16611 = t18298.now();
if (truthy(element(R6_16610, n3_16611))) {
(void)({ const Value t18299 = f1179(element(R6_16610, n3_16611), true); put(R6_16610, n3_16611, t18299); t18299; });
}
}
if (truthy(get(R6_16610, NM(1081), SITE(11604)))) {
(void)({ const Value t18302 = ({ const Value t18300 = get(R6_16610, NM(1081), SITE(11605)); ({ const Value t18301[] = {Value(function(w1183, "", 1, {}, 2))}; invoke(t18300, NM(16), SITE(11606), t18301, uint32_t(1)); }); }); set(R6_16610, NM(1081), t18302, SITE(11607)); t18302; });
}
if (truthy(get(R6_16610, NM(450), SITE(11608)))) {
(void)({ const Value t18305 = ({ const Value t18303 = get(R6_16610, NM(450), SITE(11609)); ({ const Value t18304[] = {Value(function(w1184, "", 1, {}, 2))}; invoke(t18303, NM(16), SITE(11610), t18304, uint32_t(1)); }); }); set(R6_16610, NM(450), t18305, SITE(11611)); t18305; });
}
if (truthy(get(R6_16610, NM(138), SITE(11612)))) {
(void)({ const Value t18308 = ({ const Value t18306 = get(R6_16610, NM(138), SITE(11613)); ({ const Value t18307[] = {Value(function(w1185, "", 2, {}, 2))}; invoke(t18306, NM(16), SITE(11614), t18307, uint32_t(1)); }); }); set(R6_16610, NM(138), t18308, SITE(11615)); t18308; });
}
}
}
if (truthy(get(land3_16608, NM(1082), SITE(11616)))) {
(void)f1181(get(land3_16608, NM(1082), SITE(11617)));
}
return land3_16608;
}
Value w1182(const Call& c) { (void)c;  return Value(f1182(c[0])); }
// oldPump 62764
Value w1237(const Call& c) { (void)c;     Value K2_16932 = c[0]; Value B14_16933 = c[1]; Value T6_16934 = c[2]; Value x_16935 = c[3]; const Value t19139 = listOf(c[4]); Value body3_16936 = element(t19139, 0.0); Value stripe_16937 = element(t19139, 1.0); Value n3_16938 = c[5]; 
Value P15_16939 = get(T6_16934, NM(892), SITE(12133));
(void)({ const Value t19140 = B14_16933; ({ const Value t19141[] = {listed({listed({Value((num(x_16935) - 0.36)), Value(0.14)}), listed({Value((num(x_16935) - 0.36)), Value(1.45)}), listed({Value((num(x_16935) - 0.22)), Value(1.66)}), listed({add(x_16935, Value(0.22)), Value(1.66)}), listed({add(x_16935, Value(0.36)), Value(1.45)}), listed({add(x_16935, Value(0.36)), Value(0.14)})}), ({ const Value t19142[] = {body3_16936}; call(P15_16939, undefined, t19142, uint32_t(1)); })}; invoke(t19140, NM(509), SITE(12134), t19141, uint32_t(2)); }); });
(void)({ const Value t19143 = B14_16933; ({ const Value t19144[] = {Value((num(x_16935) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t19145[] = {stripe_16937}; call(P15_16939, undefined, t19145, uint32_t(1)); }), Value(false)}; invoke(t19143, NM(120), SITE(12135), t19144, uint32_t(6)); }); });
(void)({ const Value t19146 = B14_16933; ({ const Value t19147[] = {x_16935, Value(1.28), Value(0.2), ({ const Value t19148[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_16939, undefined, t19148, uint32_t(1)); })}; invoke(t19146, NM(349), SITE(12136), t19147, uint32_t(4)); }); });
(void)({ const Value t19149 = B14_16933; ({ const Value t19150[] = {listed({listed({listed({x_16935, Value(1.28)}), listed({add(x_16935, Value((0.1 * std::cos(((num(n3_16938) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t19149, NM(210), SITE(12137), t19150, uint32_t(4)); }); });
(void)({ const Value t19151 = B14_16933; ({ const Value t19152[] = {x_16935, Value(1.86), Value(0.22), ({ const Value t19153 = K2_16932; ({ const Value t19154[] = {({ const Value t19155 = K2_16932; ({ const Value t19156[] = {({ const Value t19157[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_16939, undefined, t19157, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K2_16932, NM(207), SITE(12138)), NM(65), SITE(12139)))))}; invoke(t19155, NM(480), SITE(12140), t19156, uint32_t(3)); }); })}; invoke(t19153, NM(479), SITE(12141), t19154, uint32_t(1)); }); })}; invoke(t19151, NM(349), SITE(12142), t19152, uint32_t(4)); }); });
return undefined;
}
// poly 62884
Value w1258(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const Value css12_17033 = c.fn->held_()[1]; const Value ink2_17029 = c.fn->held_()[2];  Value p_17056 = c[0]; Value fill_17057 = c[1]; Value t19331 = c[2]; if (t19331.undef()) t19331 = Value(true); Value stroke_17058 = t19331; Value t19332 = c[3]; if (t19332.undef()) t19332 = Value(1.0); Value al_17059 = t19332; 
(void)({ const Value t19333 = c2_17031; invoke(t19333, NM(119), SITE(12268), nullptr, uint32_t(0)); });
(void)({ const Value t19334 = p_17056; ({ const Value t19335[] = {Value(function(w1259, "", 2, {c2_17031, self}, 2))}; invoke(t19334, NM(21), SITE(12269), t19335, uint32_t(1)); }); });
(void)({ const Value t19336 = c2_17031; invoke(t19336, NM(277), SITE(12270), nullptr, uint32_t(0)); });
if (truthy(fill_17057)) {
{
(void)({ const Value t19338 = ({ const Value t19337[] = {fill_17057, al_17059}; call(css12_17033, undefined, t19337, uint32_t(2)); }); set(c2_17031, NM(27), t19338, SITE(12271)); t19338; });
(void)({ const Value t19339 = c2_17031; invoke(t19339, NM(204), SITE(12272), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17058)) {
{
(void)({ const Value t19340 = ink2_17029; set(c2_17031, NM(289), t19340, SITE(12273)); t19340; });
(void)({ const double t19341 = 1.0; set(c2_17031, NM(290), Value(t19341), SITE(12274)); t19341; });
(void)({ const Value t19342 = c2_17031; invoke(t19342, NM(291), SITE(12275), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62900
Value w1261(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_17031 = c.fn->held_()[0];  const Value t19363 = listOf(c[0]); Value x_17068 = element(t19363, 0.0); Value y_17069 = element(t19363, 1.0); Value q2_17070 = c[1]; 
return ({ const Value t19364 = c2_17031; const Value t19365 = element(t19364, (truthy(q2_17070) ? TX(257) : TX(258))); ({ const Value t19366[] = {({ const Value t19367 = self; ({ const Value t19368[] = {x_17068}; invoke(t19367, NM(481), SITE(12283), t19368, uint32_t(1)); }); }), ({ const Value t19369 = self; ({ const Value t19370[] = {y_17069}; invoke(t19369, NM(485), SITE(12284), t19370, uint32_t(1)); }); })}; call(t19365, t19364, t19366, uint32_t(2)); }); });
}
// function 64231
Value w1350(const Call& c) { (void)c;   const Value S44_17498 = c.fn->held_()[0];  Value a2_17511 = c[0]; Value i_17512 = c[1]; 
return ({ const Value t20638 = Value(function(w1351, "", 0, {S44_17498, i_17512, a2_17511}, 0)); call(t20638, undefined, nullptr, uint32_t(0)); });
}
// n 64664
Value w1428(const Call& c) { (void)c;     Value S44_17667 = c[0]; 
return ({ const Value t21585 = S44_17667; ({ const Value t21586[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21585, NM(1137), SITE(13651), t21586, uint32_t(3)); }); });
}
// function 64928
static Sleeper g1478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_17768 = c.fn->held_()[0]; const Value s2_17759 = c.fn->held_()[1]; const Value S44_17758 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22143 = c2_17768; ({ const Value t22144[] = {(less(s2_17759, Value(0.0), 1) ? add(element(get(S44_17758, NM(545), SITE(14054)), 1.0), Value(2.0)) : Value((num(element(get(S44_17758, NM(545), SITE(14055)), 0.0)) - 2.0))), get(c2_17768, NM(522), SITE(14056)), made(SHAPE(271), {Value((less(get(get(S44_17758, NM(219), SITE(14057)), NM(1162), SITE(14058)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t22143, NM(1136), SITE(14059), t22144, uint32_t(3)); }); })});
(void)({ const bool t22145 = true; set(c2_17768, NM(1144), Value(t22145), SITE(14060)); t22145; });
co_return undefined;
}
Value w1478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64951
static Sleeper g1480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17772 = c[0]; 
const Value t22176 = listOf(({ const Value t22175[] = {S44_17772, listed({TX(1169), TX(1123), TX(1130)}), Value(2.0)}; call(G.group2_2157, undefined, t22175, uint32_t(3)); })); Value a2_17773 = element(t22176, 0.0); Value b_17774 = element(t22176, 1.0);
(void)(co_await Each{({ const Value t22177 = S44_17772; ({ const Value t22178[] = {({ const Value t22179 = a2_17773; ({ const Value t22180[] = {add(get(S44_17772, NM(7), SITE(14088)), Value(1.5)), get(S44_17772, NM(522), SITE(14089))}; invoke(t22179, NM(1136), SITE(14090), t22180, uint32_t(2)); }); }), ({ const Value t22181 = b_17774; ({ const Value t22182[] = {Value((num(get(S44_17772, NM(7), SITE(14091))) - 1.5)), get(S44_17772, NM(522), SITE(14092))}; invoke(t22181, NM(1136), SITE(14093), t22182, uint32_t(2)); }); })}; invoke(t22177, NM(292), SITE(14094), t22178, uint32_t(2)); }); })});
(void)({ const double t22183 = (-1.0); set(a2_17773, NM(370), Value(t22183), SITE(14095)); t22183; });
(void)({ const double t22184 = 1.0; set(b_17774, NM(370), Value(t22184), SITE(14096)); t22184; });
Value o_17775 = ({ const Value t22185 = S44_17772; ({ const Value t22186[] = {TX(1404), get(S44_17772, NM(7), SITE(14097)), get(S44_17772, NM(522), SITE(14098)), made(SHAPE(280), {TX(1497)})}; invoke(t22185, NM(411), SITE(14099), t22186, uint32_t(4)); }); });
{ double i_17776 = 0.0;
for (; (i_17776 < 10.0); (i_17776 = (i_17776 + 1.0))) {
{
const Value t22188 = listOf((truthy(double(i32(i_17776) & i32(1.0))) ? listed({a2_17773, b_17774}) : listed({b_17774, a2_17773}))); Value p_17777 = element(t22188, 0.0); Value q2_17778 = element(t22188, 1.0);
(void)({ const Value t22189 = S44_17772; ({ const Value t22190[] = {TX(1404), Value((-24.0)), p_17777}; invoke(t22189, NM(1122), SITE(14100), t22190, uint32_t(3)); }); });
(void)({ const Value t22191 = S44_17772; ({ const Value t22192[] = {({ const Value t22193 = p_17777; ({ const Value t22194[] = {({ const Value t22195 = S44_17772; ({ const Value t22196[] = {TX(1216), TX(1408), TX(1498)}; invoke(t22195, NM(1137), SITE(14101), t22196, uint32_t(3)); }); }), Value(0.8)}; invoke(t22193, NM(1140), SITE(14102), t22194, uint32_t(2)); }); })}; invoke(t22191, NM(453), SITE(14103), t22192, uint32_t(1)); }); });
double t_17779 = 0.0;
while ((t_17779 < 1.0)) {
{
(void)(t_17779 = ({ double t22197 = t_17779; (t22197 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t22201 = ({ Value t22200 = get(p_17777, NM(7), SITE(14104)); add(t22200, Value(({ double t22199 = ({ Value t22198 = get(q2_17778, NM(7), SITE(14105)); (num(t22198) - num(get(p_17777, NM(7), SITE(14106)))); }); (t22199 * t_17779); }))); }); set(o_17775, NM(7), t22201, SITE(14107)); t22201; });
(void)({ const double t22203 = (0.7 + ({ double t22202 = (7.0 * t_17779); (t22202 * (1.0 - t_17779)); })); set(o_17775, NM(145), Value(t22203), SITE(14108)); t22203; });
}
}
}
} }
(void)({ const double t22204 = 0.0; set(o_17775, NM(145), Value(t22204), SITE(14109)); t22204; });
(void)(co_await Each{({ const Value t22205 = S44_17772; ({ const Value t22206[] = {({ const Value t22207 = a2_17773; ({ const Value t22208[] = {TX(1183), Value(2.0)}; invoke(t22207, NM(1140), SITE(14110), t22208, uint32_t(2)); }); }), ({ const Value t22209 = b_17774; ({ const Value t22210[] = {TX(1386), Value(2.0)}; invoke(t22209, NM(1140), SITE(14111), t22210, uint32_t(2)); }); })}; invoke(t22205, NM(292), SITE(14112), t22206, uint32_t(2)); }); })});
(void)({ const bool t22211 = true; set(o_17775, NM(1144), Value(t22211), SITE(14113)); t22211; });
(void)(co_await Each{({ const Value t22212 = S44_17772; ({ const Value t22213[] = {({ const Value t22214 = a2_17773; ({ const Value t22215[] = {Value(1.0)}; invoke(t22214, NM(143), SITE(14114), t22215, uint32_t(1)); }); }), ({ const Value t22216 = b_17774; ({ const Value t22217[] = {Value((-1.0))}; invoke(t22216, NM(143), SITE(14115), t22217, uint32_t(1)); }); })}; invoke(t22212, NM(292), SITE(14116), t22213, uint32_t(2)); }); })});
co_return undefined;
}
Value w1480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65103
Value w1508(const Call& c) { (void)c;     Value a2_17830 = c[0]; 
return ({ const Value t22531 = a2_17830; ({ const Value t22532[] = {Value(1.0)}; invoke(t22531, NM(143), SITE(14334), t22532, uint32_t(1)); }); });
}
// function 66511
Value w1677(const Call& c) { (void)c;   const Value X_18209 = c.fn->held_()[0]; const Value z_18210 = c.fn->held_()[1];  Value q2_18211 = c[0]; Value i_18212 = c[1]; 
return ({ const Value t25615 = q2_18211; ({ const Value t25616[] = {Value((num(add(X_18209, Value(4.0))) - num(i_18212))), z_18210, made(SHAPE(282), {Value(true)})}; invoke(t25615, NM(1136), SITE(16429), t25616, uint32_t(3)); }); });
}
// function 66838
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18311 = c[0]; Value i_18312 = c[1]; 
return ({ const Value t26145 = a2_18311; ({ const Value t26146[] = {Value(({ double t26147 = G.BOARD2_2134; (t26147 + (truthy(i_18312) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t26145, NM(1136), SITE(16736), t26146, uint32_t(2)); }); });
}
// function 66869
static Sleeper g1720(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18325 = c[0]; 
Value a2_18326 = ({ const Value t26236 = S44_18325; ({ const Value t26237[] = {({ const Value t26238 = S44_18325; ({ const Value t26239[] = {TX(1123), TX(1139), TX(1169), TX(1346)}; invoke(t26238, NM(1137), SITE(16788), t26239, uint32_t(4)); }); }), ({ const Value t26240 = S44_18325; ({ const Value t26241[] = {TX(13), TX(9)}; invoke(t26240, NM(1137), SITE(16789), t26241, uint32_t(2)); }); })}; invoke(t26236, NM(1138), SITE(16790), t26237, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26242 = a2_18326; ({ const Value t26243[] = {get(S44_18325, NM(7), SITE(16791)), get(S44_18325, NM(522), SITE(16792))}; invoke(t26242, NM(1136), SITE(16793), t26243, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26244 = a2_18326; ({ const Value t26245[] = {TX(117), Value(1.6)}; invoke(t26244, NM(1140), SITE(16794), t26245, uint32_t(2)); }); })});
Value b_18327 = ({ const Value t26246 = S44_18325; ({ const Value t26247[] = {TX(1398), get(S44_18325, NM(7), SITE(16795)), add(get(S44_18325, NM(522), SITE(16796)), Value(0.1)), made(SHAPE(280), {({ const Value t26248 = S44_18325; ({ const Value t26249[] = {TX(1669), TX(1670), TX(1671)}; invoke(t26248, NM(1137), SITE(16797), t26249, uint32_t(3)); }); })})}; invoke(t26246, NM(411), SITE(16798), t26247, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t26250 = a2_18326; ({ const Value t26251[] = {TX(1083), Value(3.0)}; invoke(t26250, NM(1140), SITE(16799), t26251, uint32_t(2)); }); })});
Value t0_18328 = get(S44_18325, NM(174), SITE(16800)); Value T6_18329 = ({ const Value t26252 = S44_18325; ({ const Value t26253[] = {Value(35.0), Value(80.0)}; invoke(t26252, NM(126), SITE(16801), t26253, uint32_t(2)); }); });
while (less(Value((num(get(S44_18325, NM(174), SITE(16802))) - num(t0_18328))), T6_18329, 0)) {
{
(void)(co_await Each{({ const Value t26254 = a2_18326; ({ const Value t26255[] = {TX(1672), Value(8.0)}; invoke(t26254, NM(1140), SITE(16803), t26255, uint32_t(2)); }); })});
if (truthy(({ const Value t26256 = S44_18325; ({ const Value t26257[] = {Value(0.6)}; invoke(t26256, NM(124), SITE(16804), t26257, uint32_t(1)); }); }))) {
(void)({ const Value t26258 = S44_18325; ({ const Value t26259[] = {TX(1465), Value((-28.0)), a2_18326}; invoke(t26258, NM(1122), SITE(16805), t26259, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t26260 = a2_18326; ({ const Value t26261[] = {TX(1083), Value(2.0)}; invoke(t26260, NM(1140), SITE(16806), t26261, uint32_t(2)); }); })});
(void)({ const Value t26262 = a2_18326; ({ const Value t26263[] = {TX(1673), Value((-24.0))}; invoke(t26262, NM(1182), SITE(16807), t26263, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26264 = a2_18326; ({ const Value t26265[] = {TX(1182), Value(3.3)}; invoke(t26264, NM(1140), SITE(16808), t26265, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26266 = a2_18326; ({ const Value t26267[] = {TX(117), Value(1.6)}; invoke(t26266, NM(1140), SITE(16809), t26267, uint32_t(2)); }); })});
(void)({ const bool t26268 = true; set(b_18327, NM(1144), Value(t26268), SITE(16810)); t26268; });
(void)(co_await Each{({ const Value t26269 = a2_18326; invoke(t26269, NM(143), SITE(16811), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1720(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1720(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66895
Value w1724(const Call& c) { (void)c;   const Value p_18336 = c.fn->held_()[0];  Value a2_18337 = c[0]; Value i_18338 = c[1]; 
return ({ const Value t26304 = a2_18337; ({ const Value t26305[] = {p_18336, Value((3.6 + (num(i_18338) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t26304, NM(1140), SITE(16832), t26305, uint32_t(3)); }); });
}
// pee 67777
static Sleeper g1820(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18632 = c[0]; Value d_18633 = c[1]; Value t28175 = c[2]; if (t28175.undef()) t28175 = ({ const Value t28176 = S44_18632; ({ const Value t28177[] = {Value(0.4)}; invoke(t28176, NM(124), SITE(18047), t28177, uint32_t(1)); }); }); Value girl_18634 = t28175; 
(void)({ const bool t28178 = true; set(d_18633, NM(1141), Value(t28178), SITE(18048)); t28178; });
if (truthy(girl_18634)) {
(void)({ const double t28179 = 0.8; set(d_18633, NM(1007), Value(t28179), SITE(18049)); t28179; });
} else {
(void)({ const bool t28180 = true; set(d_18633, NM(1187), Value(t28180), SITE(18050)); t28180; });
}
(void)({ const Value t28181 = S44_18632; ({ const Value t28182[] = {TX(1661), Value((-30.0)), d_18633, Value(0.4)}; invoke(t28181, NM(1122), SITE(18051), t28182, uint32_t(4)); }); });
Value secs2_18635 = ({ const Value t28183 = S44_18632; ({ const Value t28184[] = {Value(2.2), Value(5.0)}; invoke(t28183, NM(126), SITE(18052), t28184, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28185 = S44_18632; ({ const Value t28186[] = {Value((num(secs2_18635) * 0.4))}; invoke(t28185, NM(859), SITE(18053), t28186, uint32_t(1)); }); })});
(void)({ const Value t28187 = S44_18632; ({ const Value t28188[] = {TX(1453), Value(({ Value t28189 = get(d_18633, NM(7), SITE(18054)); (num(t28189) - (num(get(d_18633, NM(370), SITE(18055))) * 0.3)); })), add(get(d_18633, NM(522), SITE(18056)), Value(0.05)), Value(90.0), made(SHAPE(287), {({ const Value t28190 = S44_18632; ({ const Value t28191[] = {Value(0.18), Value(0.4)}; invoke(t28190, NM(126), SITE(18057), t28191, uint32_t(2)); }); })})}; invoke(t28187, NM(1149), SITE(18058), t28188, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28192 = S44_18632; ({ const Value t28193[] = {Value((num(secs2_18635) * 0.6))}; invoke(t28192, NM(859), SITE(18059), t28193, uint32_t(1)); }); })});
(void)({ const double t28194 = 0.0; set(d_18633, NM(1007), Value(t28194), SITE(18060)); t28194; });
(void)({ const bool t28195 = false; set(d_18633, NM(1187), Value(t28195), SITE(18061)); t28195; });
(void)({ const bool t28196 = false; set(d_18633, NM(1141), Value(t28196), SITE(18062)); t28196; });
co_return undefined;
}
Value w1820(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1820(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69304
Value w1870(const Call& c) { (void)c;     Value a2_18810 = c[0]; 
return Value(({ const double t29251 = 1.0; set(a2_18810, NM(370), Value(t29251), SITE(18751)); t29251; }));
}
// function 80351
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34630 = G.OURS_289; (t34630 + ({ double t34629 = G.LANE_288; (t34629 * (num(l_21424->v) - 0.5)); })); }));
}
// ln 83862
Value f2367(Value v2_23203, Box* land3_22197, Value b_23163) { 
return ({ const Value t38957 = land3_22197->v; ({ const Value t38958[] = {b_23163, (less(v2_23203, Value(50.0), 0) ? Value(30.0) : v2_23203), Value(0.0)}; invoke(t38957, NM(245), SITE(24773), t38958, uint32_t(3)); }); });
}
// fits3 85050
bool f2448(double X_23824, Value z_23825, Value what_23826, bool far8_23827, Value RR_23828, Value world_22181, Box* land3_22197, Value rill_22261, Box* seaNow_22305) { 
return (!truthy(({ const Value t40698 = ({ const bool t40690 = less(z_23825, Value(45.0), 1); !t40690 ? Value(t40690) : (truthy(({ Value t40687; t40687 = ({ const Value t40688 = get(get(world_22181, NM(104), SITE(25796)), NM(1560), SITE(25797)); if (t40688.none()) goto L40686; ({ const Value t40689[] = {what_23826}; invoke(t40688, NM(84), SITE(25798), t40689, uint32_t(1)); }); }); L40686: t40687; })) ? Value(({ Value t40663 = ({ const Value t40660 = land3_22197->v; ({ const Value t40661[] = {Value(X_23824), z_23825}; invoke(t40660, NM(81), SITE(25786), t40661, uint32_t(2)); }); }); less(t40663, Value((num(({ const Value t40662 = rill_22261; truthy(t40662) ? t40662 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40683; t40683 = ({ const Value t40684 = get(get(world_22181, NM(104), SITE(25793)), NM(1559), SITE(25794)); if (t40684.none()) goto L40682; ({ const Value t40685[] = {what_23826}; invoke(t40684, NM(84), SITE(25795), t40685, uint32_t(1)); }); }); L40682: t40683; })) ? Value(({ Value t40667 = ({ const Value t40664 = land3_22197->v; ({ const Value t40665[] = {Value(X_23824), z_23825}; invoke(t40664, NM(81), SITE(25787), t40665, uint32_t(2)); }); }); less(t40667, add(({ const Value t40666 = rill_22261; truthy(t40666) ? t40666 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40681 = ({ const Value t40678 = ({ const Value t40675 = ({ const Value t40670 = seaNow_22305->v; !truthy(t40670) ? t40670 : Value(less(({ const Value t40668 = land3_22197->v; ({ const Value t40669[] = {Value(X_23824), z_23825}; invoke(t40668, NM(81), SITE(25788), t40669, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40675) ? t40675 : ({ const Value t40674 = rill_22261; !truthy(t40674) ? t40674 : Value(({ Value t40673 = ({ const Value t40671 = land3_22197->v; ({ const Value t40672[] = {Value(X_23824), z_23825}; invoke(t40671, NM(81), SITE(25789), t40672, uint32_t(2)); }); }); less(t40673, add(rill_22261, Value(1.0)), 0); })); }); }); truthy(t40678) ? t40678 : Value(less(({ const Value t40676 = land3_22197->v; ({ const Value t40677[] = {Value(X_23824), z_23825}; invoke(t40676, NM(531), SITE(25790), t40677, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40681) ? t40681 : ({ const Value t40679 = get(land3_22197->v, NM(561), SITE(25791)); ({ const Value t40680[] = {Value(X_23824), z_23825}; invoke(t40679, NM(729), SITE(25792), t40680, uint32_t(2)); }); }); }))); }); truthy(t40698) ? t40698 : ({ const Value t40697 = get(RR_23828, NM(90), SITE(25799)); !truthy(t40697) ? t40697 : Value((truthy(({ const Value t40695 = what_23826; ({ const Value t40696[] = {TX(620)}; invoke(t40695, NM(201), SITE(25802), t40696, uint32_t(1)); }); })) ? less(({ const Value t40691 = land3_22197->v; ({ const Value t40692[] = {Value(X_23824)}; invoke(t40691, NM(90), SITE(25800), t40692, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23826, TX(2001)) && less(({ const Value t40693 = land3_22197->v; ({ const Value t40694[] = {Value(X_23824)}; invoke(t40693, NM(90), SITE(25801), t40694, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23825, Value(52.0), 1) && far8_23827) && !truthy(({ Value t40700; t40700 = ({ const Value t40701 = get(get(world_22181, NM(104), SITE(25803)), NM(1560), SITE(25804)); if (t40701.none()) goto L40699; ({ const Value t40702[] = {what_23826}; invoke(t40701, NM(84), SITE(25805), t40702, uint32_t(1)); }); }); L40699: t40700; }))) && f2447(X_23824, z_23825, world_22181, land3_22197)));
}
// littles13 85067
Value f2450(Box* s2_22202, Value world_22181, Box* RG_22193, Box* land3_22197, Box* motor_22311, Box* PX_22215, Value box11_22180, Box* f3_22200, Box* dz_22192, Box* right3_22214, Box* clearOf_22338, Box* L5_22237, Box* white2_22231, Box* here3_22207, Box* bare6_22228, Box* autumn2_22227, Box* sunEl_22219, Box* doy_22226, Value rested_22398, Box* carX_22210, Box* near14_22331, Value cuts2_22339, Value rill_22261, Box* seaNow_22305) { Globals& G = *now_; 
double G23_23835 = 210.0; Value out11_23836 = Value(array());
{ Box* i_23837 = box(Value(std::floor(((num(s2_22202->v) - 640.0) / G23_23835))));
for (bool t40719 = false;; t40719 = true) { if (t40719) { i_23837 = box(i_23837->v); (i_23837->v = Value((num(i_23837->v) + 1.0)));
 } if (!({ Value t40720 = i_23837->v; less(t40720, Value(std::floor((num(add(s2_22202->v, Value(960.0))) / G23_23835))), 2); })) break;
{
if ((({ Value t40723 = ({ const Value t40721[] = {get(world_22181, NM(516), SITE(25822)), Value(960.0), i_23837->v}; call(G.hash_268, undefined, t40721, uint32_t(3)); }); less(t40723, ({ const Value t40722 = get(get(world_22181, NM(104), SITE(25823)), NM(1141), SITE(25824)); truthy(t40722) ? t40722 : Value(0.74); }), 1); }) && ({ double t40725 = Jmod(num(i_23837->v), 37.0); !(t40725 == double(i32((num(({ const Value t40724[] = {get(world_22181, NM(516), SITE(25825)), Value(965.0), Value(std::floor((num(i_23837->v) / 37.0)))}; call(G.hash_268, undefined, t40724, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23838 = (num(({ Value t40727 = add(i_23837->v, Value(0.15)); add(t40727, Value((0.7 * num(({ const Value t40726[] = {get(world_22181, NM(516), SITE(25826)), Value(961.0), i_23837->v}; call(G.hash_268, undefined, t40726, uint32_t(3)); }))))); })) * G23_23835); Value RR_23839 = element(RG_22193->v, get(({ const Value t40728 = world_22181; ({ const Value t40729[] = {Value(X_23838), Value(12.0)}; invoke(t40728, NM(81), SITE(25827), t40729, uint32_t(2)); }); }), NM(623), SITE(25828))); Value l_23840 = get(RR_23839, NM(589), SITE(25829)); Value rare4_23841 = ({ const Value t40732 = get(RR_23839, NM(1563), SITE(25830)); !truthy(t40732) ? t40732 : Value(({ double t40731 = Jmod(num(i_23837->v), 37.0); (t40731 == double(i32((num(({ const Value t40730[] = {get(world_22181, NM(516), SITE(25831)), Value(965.0), Value(std::floor((num(i_23837->v) / 37.0)))}; call(G.hash_268, undefined, t40730, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23842 = (truthy(rare4_23841) ? get(RR_23839, NM(1563), SITE(25832)) : l_23840);
if (!truthy(lengthOf(li_23842, SITE(25833)))) {
continue;
}
double a2_23843 = ({ Value t40736 = ({ const Value t40733[] = {get(world_22181, NM(516), SITE(25834)), (truthy(rare4_23841) ? Value(std::floor((num(i_23837->v) / 37.0))) : i_23837->v), Value((truthy(rare4_23841) ? 3.0 : 2.0))}; call(G.spread_2701, undefined, t40733, uint32_t(3)); }); (num(t40736) * num(({ const Value t40734 = li_23842; ({ const Value t40735[] = {Value(function(w2451, "", 2, {}, 2)), Value(0.0)}; invoke(t40734, NM(132), SITE(25835), t40735, uint32_t(2)); }); }))); }); Value p_23844 = element(li_23842, 0.0);
for (Walk t40737(li_23842); t40737.next();) { Value r4_23850 = t40737.now();
if (((a2_23843 = ({ double t40738 = a2_23843; (t40738 - num(element(r4_23850, 1.0))); })) <= 0.0)) {
{
(void)(p_23844 = r4_23850);
break;
}
}
}
if (truthy((truthy(({ const Value t40742 = get(land3_22197->v, NM(271), SITE(25839)); ({ const Value t40743[] = {element(p_23844, 0.0)}; invoke(t40742, NM(1514), SITE(25840), t40743, uint32_t(1)); }); })) ? Value(!truthy(element(p_23844, 2.0))) : ({ const bool t40741 = !truthy(element(p_23844, 2.0)); !t40741 ? Value(t40741) : ({ const Value t40739 = get(get(land3_22197->v, NM(271), SITE(25836)), NM(1564), SITE(25837)); ({ const Value t40740[] = {element(p_23844, 0.0)}; invoke(t40739, NM(84), SITE(25838), t40740, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40745 = ({ const Value t40744 = get(RR_23839, NM(462), SITE(25841)); !truthy(t40744) ? t40744 : Value(!truthy(element(p_23844, 2.0))); }); !truthy(t40745) ? t40745 : Value(!truthy(get(get(world_22181, NM(104), SITE(25842)), NM(458), SITE(25843)))); }))) {
{
Value T7_23851 = ({ Value t40747; t40747 = ({ const Value t40750 = get(({ const Value t40748 = world_22181; ({ const Value t40749[] = {Value(X_23838)}; invoke(t40748, NM(455), SITE(25844), t40749, uint32_t(1)); }); }), NM(637), SITE(25845)); if (t40750.none()) goto L40746; ({ const Value t40751[] = {Value(function(w2452, "", 1, {}, 2))}; invoke(t40750, NM(208), SITE(25846), t40751, uint32_t(1)); }); }); L40746: t40747; });
if (truthy(({ const Value t40752 = T7_23851; !truthy(t40752) ? t40752 : Value(!truthy(get(T7_23851, NM(459), SITE(25847)))); }))) {
{
const Value t40753 = listOf(f377(world_22181, T7_23851)); Value e0_23853 = element(t40753, 0.0); Value e1_23854 = element(t40753, 1.0);
if ((less(Value(X_23838), add(e0_23853, Value(4.0)), 0) || (X_23838 > (num(e1_23854) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23845 = (truthy(element(p_23844, 2.0)) ? ({ const Value t40754[] = {element(p_23844, 2.0), element(p_23844, 3.0), ({ const Value t40755[] = {get(world_22181, NM(516), SITE(25848)), Value(963.0), i_23837->v}; call(G.hash_268, undefined, t40755, uint32_t(3)); })}; call(G.mix3_265, undefined, t40754, uint32_t(3)); }) : ({ Value t40758 = f2634(Value(X_23838), world_22181); add(t40758, Value((truthy(({ const Value t40756 = get(land3_22197->v, NM(271), SITE(25849)); ({ const Value t40757[] = {Value(X_23838), Value((-1.0))}; invoke(t40756, NM(740), SITE(25850), t40757, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40761 = ({ const Value t40760 = ({ const Value t40759 = motor_22311->v; !truthy(t40759) ? t40759 : Value(less(z_23845, Value(45.0), 1)); }); !truthy(t40760) ? t40760 : Value(less(z_23845, Value(56.0), 0)); }); !truthy(t40761) ? t40761 : element(p_23844, 2.0); }))) {
continue;
}
double wander2_23846 = ((equal(element(p_23844, 0.0), TX(1425)) || equal(element(p_23844, 0.0), TX(1824))) ? 700.0 : (equal(element(p_23844, 0.0), TX(2004)) ? 230.0 : (equal(element(p_23844, 0.0), TX(2003)) ? 340.0 : (equal(element(p_23844, 0.0), TX(2002)) ? 200.0 : 120.0))));
Value x_23847 = f2590(Value(X_23838), z_23845, carX_22210, s2_22202, f3_22200, dz_22192);
if (truthy(({ const bool t40770 = (((less(x_23847, Value(({ double t40763 = (num(get(box11_22180, NM(7), SITE(25851))) - 60.0); (t40763 - ({ double t40762 = (wander2_23846 * num(f3_22200->v)); (t40762 / num(add(z_23845, dz_22192->v))); })); })), 0) || less(x_23847, ({ Value t40765 = add(right3_22214->v, Value(60.0)); add(t40765, Value(({ double t40764 = (wander2_23846 * num(f3_22200->v)); (t40764 / num(add(z_23845, dz_22192->v))); }))); }), 1)) || !f2648(Value(X_23838), Value((less(z_23845, Value(45.0), 1) ? 60.0 : 16.0)), near14_22331)) || ((!truthy(element(p_23844, 2.0)) || less(z_23845, Value(80.0), 0)) && f2649(X_23838, cuts2_22339))); t40770 ? Value(t40770) : ({ const bool t40769 = (!truthy(element(p_23844, 2.0)) && less(f2634(Value(X_23838), world_22181), Value(41.0), 1)); !t40769 ? Value(t40769) : ({ const Value t40768 = ({ const Value t40766 = G.ONFOOT_2700; ({ const Value t40767[] = {element(p_23844, 0.0)}; invoke(t40766, NM(84), SITE(25852), t40767, uint32_t(1)); }); }); truthy(t40768) ? t40768 : element(p_23844, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40771 = z_23845; Value t40772 = element(p_23844, 0.0); f2448(X_23838, t40771, t40772, !!truthy(element(p_23844, 2.0)), RR_23839, world_22181, land3_22197, rill_22261, seaNow_22305); })) {
{
Value z2_23855 = Value(0.0);
if (truthy(({ const Value t40777 = element(p_23844, 2.0); !truthy(t40777) ? t40777 : Value(!truthy(({ Value t40774; t40774 = ({ const Value t40775 = get(get(world_22181, NM(104), SITE(25853)), NM(1560), SITE(25854)); if (t40775.none()) goto L40773; ({ const Value t40776[] = {element(p_23844, 0.0)}; invoke(t40775, NM(84), SITE(25855), t40776, uint32_t(1)); }); }); L40773: t40774; }))); }))) {
{
for (Walk t40778(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40778.next();) { Value u_23856 = t40778.now();
if (({ Value t40782 = ({ Value t40781 = element(p_23844, 2.0); add(t40781, Value((({ double t40780 = ({ Value t40779 = element(p_23844, 3.0); Jmax(num(t40779), num(add(element(p_23844, 2.0), Value(8.0)))); }); (t40780 - num(element(p_23844, 2.0))); }) * num(u_23856)))); }); f2448(X_23838, t40782, element(p_23844, 0.0), true, RR_23839, world_22181, land3_22197, rill_22261, seaNow_22305); })) {
{
(void)(z2_23855 = ({ Value t40785 = element(p_23844, 2.0); add(t40785, Value((({ double t40784 = ({ Value t40783 = element(p_23844, 3.0); Jmax(num(t40783), num(add(element(p_23844, 2.0), Value(8.0)))); }); (t40784 - num(element(p_23844, 2.0))); }) * num(u_23856)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23855)) {
continue;
}
(void)(z_23845 = z2_23855);
}
}
if (truthy(({ const Value t40797 = ({ const Value t40790 = ({ const Value t40786 = get(land3_22197->v, NM(271), SITE(25856)); ({ const Value t40787[] = {element(p_23844, 0.0)}; invoke(t40786, NM(1514), SITE(25857), t40787, uint32_t(1)); }); }); !truthy(t40790) ? t40790 : Value(!truthy(({ const Value t40788 = get(land3_22197->v, NM(271), SITE(25858)); ({ const Value t40789[] = {Value(X_23838), z_23845, Value((-1.0))}; invoke(t40788, NM(1565), SITE(25859), t40789, uint32_t(3)); }); }))); }); truthy(t40797) ? t40797 : ({ const Value t40796 = ({ const Value t40793 = ({ const Value t40791 = G.ASTRIDE_1517; ({ const Value t40792[] = {element(p_23844, 0.0)}; invoke(t40791, NM(84), SITE(25860), t40792, uint32_t(1)); }); }); !truthy(t40793) ? t40793 : Value(!truthy(element(p_23844, 2.0))); }); !truthy(t40796) ? t40796 : Value(!truthy(({ const Value t40794 = get(land3_22197->v, NM(271), SITE(25861)); ({ const Value t40795[] = {Value(X_23838), Value((-1.0))}; invoke(t40794, NM(137), SITE(25862), t40795, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40801 = element(p_23844, 5.0); !truthy(t40801) ? t40801 : Value(!truthy(({ const Value t40798 = p_23844; const Value t40799 = element(t40798, Value(5.0)); ({ const Value t40800[] = {made(SHAPE(473), {get(L5_22237->v, NM(65), SITE(25863)), white2_22231->v, here3_22207->v, Value((1.0 - num(bare6_22228->v))), autumn2_22227->v, sunEl_22219->v, doy_22226->v})}; call(t40799, t40798, t40800, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40802 = out11_23836; ({ const Value t40803[] = {made(SHAPE(474), {Value(X_23838), z_23845, element(p_23844, 0.0), (less(i_23837->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23837->v))) : i_23837->v), Value(function(w2453, "r", 1, {world_22181, Value(reinterpret_cast<uint64_t>(i_23837), 0)}, 2))})}; invoke(t40802, NM(2), SITE(25864), t40803, uint32_t(1)); }); });
}
} }
for (Walk t40804(({ double t40805 = (num(s2_22202->v) - 330.0); f2449(Value(t40805), add(s2_22202->v, Value(720.0)), Value((-1.0)), world_22181, land3_22197, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226); })); t40804.next();) { Value q2_23858 = t40804.now();
{
Value x_23859 = ({ Value t40806 = get(q2_23858, NM(103), SITE(25865)); f2590(t40806, get(q2_23858, NM(522), SITE(25866)), carX_22210, s2_22202, f3_22200, dz_22192); }); double m3_23860 = ({ double t40807 = (40.0 * num(f3_22200->v)); (t40807 / num(add(get(q2_23858, NM(522), SITE(25867)), dz_22192->v))); });
if ((less(x_23859, Value((num(get(box11_22180, NM(7), SITE(25868))) - m3_23860)), 1) && less(x_23859, add(right3_22214->v, Value(m3_23860)), 0))) {
(void)({ const Value t40808 = out11_23836; ({ const Value t40809[] = {q2_23858}; invoke(t40808, NM(2), SITE(25869), t40809, uint32_t(1)); }); });
}
}
}
return out11_23836;
}
// zOf2 86589
double f2575(double e_24647, double z0_24625) { 
return ((e_24647 < 5.0) ? (z0_24625 - (e_24647 * 1.45)) : ((z0_24625 - 5.8) * Jpow(0.88, (e_24647 - 4.0))));
}
// at19 86759
Value f2585(Value X_24769, Value u_24770, Box* PX_22215, double z_24629, Box* PY_22216, double m3_24630, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Value world_22181, Box* yh_22212, Box* H0_22209) { 
return listed({f2590(X_24769, Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192), Value(({ double t43239 = f2591(Value(f2581(X_24769, world_22181)), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192); (t43239 - (num(u_24770) * m3_24630)); }))});
}
// coastOf 82376
Value f2630(double X_24906, Box* s2_22202, Box* coasts_22294) { 
if (less(Value(X_24906), s2_22202->v, 1)) {
{
{ Value i_24907 = lengthOf(get(coasts_22294->v, NM(117), SITE(27384)), SITE(27385));
for (; truthy(({ const double t43372 = num(i_24907); i_24907 = Value((t43372 - 1.0)); t43372; })); ) {
if (less(({ Value t43373 = get(coasts_22294->v, NM(117), SITE(27386)); element(t43373, i_24907); }), Value(X_24906), 0)) {
return (less(({ Value t43375 = get(coasts_22294->v, NM(117), SITE(27388)); element(t43375, i_24907); }), s2_22202->v, 1) ? ({ Value t43374 = get(coasts_22294->v, NM(117), SITE(27387)); element(t43374, i_24907); }) : null);
}
} }
}
} else {
for (Walk t43376(get(coasts_22294->v, NM(117), SITE(27389))); t43376.next();) { Value q2_24908 = t43376.now();
if (less(q2_24908, Value(X_24906), 1)) {
return (less(q2_24908, s2_22202->v, 0) ? q2_24908 : null);
}
}
}
return null;
}
// edge8 85475
Value f2680(Value z_25152, Value up6_25153, double M7_22317, Box* PX_22215, Box* X0_22315, double dX_22314, Box* PY_22216, Value P15_22318, Box* c2_22179, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { if (missing(up6_25153)) up6_25153 = Value(0.0); 
{ double i_25154 = 0.0;
for (; (i_25154 <= M7_22317); (i_25154 = (i_25154 + 1.0))) {
{
Value q2_25155 = f2679(i_25154, z_25152); Value x_25156 = f2590(add(X0_22315->v, Value((i_25154 * dX_22314))), q2_25155, carX_22210, s2_22202, f3_22200, dz_22192); double y_25157 = f2591(add(element(P15_22318, i_25154), up6_25153), q2_25155, yh_22212, H0_22209, f3_22200, dz_22192);
if (truthy(i_25154)) { (void)({ const Value t43669 = c2_22179->v; ({ const Value t43670[] = {x_25156, Value(y_25157)}; invoke(t43669, NM(276), SITE(27590), t43670, uint32_t(2)); }); });
 } else { (void)({ const Value t43671 = c2_22179->v; ({ const Value t43672[] = {x_25156, Value(y_25157)}; invoke(t43671, NM(326), SITE(27591), t43672, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2680(const Call& c) { (void)c; const double M7_22317 = num(c.fn->held_()[0]); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22314 = num(c.fn->held_()[3]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22318 = c.fn->held_()[5]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2680(c[0], c[1], M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); }
// hot3 86042
double f2695(Value X_25243, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* own9_22187, Box* highK_22248) { Globals& G = *now_; 
return (truthy(lamps4_22250->v) ? ({ double t43721 = Jmin(1.3, ({ double t43719 = ({ double t43717 = (num(lampK_22247->v) * (0.25 + (0.75 * num(glare2_22254->v)))); (t43717 * std::exp(((-Jmax(0.0, ((num(X_25243) - num(own9_22187->v)) - 3.0))) / 70.0))); }); (t43719 + ({ double t43718 = (0.6 * num(highK_22248->v)); (t43718 * std::exp(((-Jmax(0.0, ((num(X_25243) - num(own9_22187->v)) - 3.0))) / 130.0))); })); })); (t43721 * num(({ const Value t43720[] = {Value((num(X_25243) - num(own9_22187->v))), Value(2.2), Value(7.0)}; call(G.ease_267, undefined, t43720, uint32_t(3)); }))); }) : 0.0);
}
Value w2695(const Call& c) { (void)c; Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2695(c[0], lamps4_22250, lampK_22247, glare2_22254, own9_22187, highK_22248)); }
// function 88722
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const double X_25638 = num(c.fn->held_()[0]);  Value q2_25639 = c[0]; 
return ({ const Value t44587 = ({ const bool t44584 = equal(get(q2_25639, NM(83), SITE(28287)), TX(587)); !t44584 ? Value(t44584) : ({ Value t44583 = G.ROOM5_2749; element(t44583, get(q2_25639, NM(603), SITE(28288))); }); }); !truthy(t44587) ? t44587 : Value(({ double t44586 = std::fabs((X_25638 - num(get(q2_25639, NM(103), SITE(28289))))); less(Value(t44586), add(({ Value t44585 = G.ROOM5_2749; element(t44585, get(q2_25639, NM(603), SITE(28290))); }), Value(8.0)), 0); })); });
}
// function 88753
Value w2774(const Call& c) { (void)c;   const double w_25643 = num(c.fn->held_()[0]);  Value __25656 = c[0]; Value q2_25657 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25657) * 0.43)))}), listed({Value((w_25643 - 0.6)), Value((1.2 + (num(q2_25657) * 0.43)))})});
}
// function 90224
Value w2781(const Call& c) { Globals& G = *now_; (void)c;   const Value o_25682 = c.fn->held_()[0]; const Value q2_25685 = c.fn->held_()[1]; const Value K2_25681 = c.fn->held_()[2]; const Value z_25683 = c.fn->held_()[3];  Value c2_25686 = c[0]; Value dim15_25687 = c[1]; Value x02_25688 = c[2]; 
(void)({ const Value t44641 = c2_25686; ({ const Value t44642[] = {Value((-num(x02_25688))), Value(0.0)}; invoke(t44641, NM(187), SITE(28333), t44642, uint32_t(2)); }); });
(void)({ const Value t44648 = ({ const Value t44643[] = {({ const Value t44644[] = {(equal(({ Value t44646; t44646 = ({ const Value t44647 = get(o_25682, NM(193), SITE(28335)); if (t44647.none()) goto L44645; element(t44647, 0.0); }); L44645: t44646; }), TX(1791)) ? get(o_25682, NM(193), SITE(28334)) : TX(2083))}; call(G.hexed_2840, undefined, t44644, uint32_t(1)); })}; call(dim15_25687, undefined, t44643, uint32_t(1)); }); set(c2_25686, NM(27), t44648, SITE(28336)); t44648; });
(void)({ const Value t44649 = c2_25686; ({ const Value t44650[] = {element(q2_25685, 0.0)}; invoke(t44649, NM(204), SITE(28337), t44650, uint32_t(1)); }); });
(void)({ const Value t44651 = c2_25686; ({ const Value t44652[] = {element(q2_25685, 0.0)}; invoke(t44651, NM(291), SITE(28338), t44652, uint32_t(1)); }); });
if ((({ Value t44653 = get(K2_25681, NM(116), SITE(28339)); (num(t44653) / num(add(z_25683, get(K2_25681, NM(517), SITE(28340))))); }) > 5.0)) {
{
(void)({ const Value t44654 = c2_25686; const Value t44656 = get(t44654, NM(290), SITE(28341)); const double t44657 = (num(t44656) * 0.7); set(t44654, NM(290), Value(t44657), SITE(28342)); t44657; });
(void)({ const Value t44658 = c2_25686; const Value t44660 = get(t44658, NM(30), SITE(28343)); const double t44661 = (num(t44660) * 0.5); set(t44658, NM(30), Value(t44661), SITE(28344)); t44661; });
(void)({ const Value t44662 = c2_25686; ({ const Value t44663[] = {element(q2_25685, 1.0)}; invoke(t44662, NM(291), SITE(28345), t44663, uint32_t(1)); }); });
(void)({ const Value t44664 = c2_25686; const Value t44666 = get(t44664, NM(30), SITE(28346)); const double t44667 = (num(t44666) / 0.5); set(t44664, NM(30), Value(t44667), SITE(28347)); t44667; });
}
}
return undefined;
}
// function 92121
Value w2866(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26314 = c.fn->held_()[0]; const Value x02_26310 = c.fn->held_()[1]; const Value SP_26312 = c.fn->held_()[2]; const Value Y_26313 = c.fn->held_()[3]; const Value d_26321 = c.fn->held_()[4]; const Value sd_26317 = c.fn->held_()[5]; const Value i0_26308 = c.fn->held_()[6]; const double m3_26318 = num(c.fn->held_()[7]); const Value z_26307 = c.fn->held_()[8];  Value a2_26326 = c[0]; Value b_26327 = c[1]; 
{ Value e_26328 = a2_26326;
for (; less(e_26328, b_26327, 2); (e_26328 = Value((num(e_26328) + 1.0)))) {
(void)({ const Value t45930 = c2_26314; const Value t45931 = element(t45930, (equal(e_26328, a2_26326) ? TX(258) : TX(257))); ({ const Value t45932[] = {add(x02_26310, Value((num(e_26328) * num(SP_26312)))), Value(({ double t45936 = ({ Value t45935 = element(Y_26313, e_26328); (num(t45935) - (({ double t45934 = Jmin(1.0, (num(element(d_26321, e_26328)) * 5.0)); (t45934 * (3.0 + (7.0 * num(({ const Value t45933[] = {sd_26317, Value(1816.0), add(i0_26308, e_26328)}; call(G.hash_268, undefined, t45933, uint32_t(3)); }))))); }) * m3_26318)); }); (t45936 + (((Jmin(1.0, num(element(d_26321, e_26328))) * num(z_26307)) * 0.02) * m3_26318)); }))}; call(t45931, t45930, t45932, uint32_t(2)); }); });
} }
{ Value e_26329 = b_26327;
for (; less(e_26329, a2_26326, 3); (e_26329 = Value((num(e_26329) - 1.0)))) {
(void)({ const Value t45938 = c2_26314; ({ const Value t45939[] = {add(x02_26310, Value((num(e_26329) * num(SP_26312)))), ({ Value t45940 = element(Y_26313, e_26329); add(t45940, Value((((Jmin(1.0, (num(element(d_26321, e_26329)) * 2.2)) * num(z_26307)) * 0.085) * m3_26318))); })}; invoke(t45938, NM(276), SITE(29121), t45939, uint32_t(2)); }); });
} }
(void)({ const Value t45941 = c2_26314; invoke(t45941, NM(277), SITE(29122), nullptr, uint32_t(0)); });
return undefined;
}
// suburbFronts 92631
Value f2921(Value K2_26635) { Globals& G = *now_; 
Value L5_26636 = get(K2_26635, NM(207), SITE(29506));
(void)({ const Value t46626[] = {K2_26635, TX(2106), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2922, "", 7, {L5_26636}, 2))}; call(G.cells2_2948, undefined, t46626, uint32_t(6)); });
return undefined;
}
// X 99746
Value w3026(const Call& c) { (void)c;   const Value P15_27338 = c.fn->held_()[0];  Value a2_27373 = c[0]; 
return ({ const Value t48296 = P15_27338; ({ const Value t48297[] = {a2_27373}; invoke(t48296, NM(481), SITE(30482), t48297, uint32_t(1)); }); });
}
// function 103393
Value w3169(const Call& c) { (void)c;   const double X_28536 = num(c.fn->held_()[0]); const Value wide4_28534 = c.fn->held_()[1];  Value q2_28540 = c[0]; 
return Value(((equal(get(q2_28540, NM(83), SITE(31944)), TX(587)) && less(get(q2_28540, NM(522), SITE(31945)), Value(90.0), 0)) && ({ double t50682 = std::fabs(((X_28536 + 2.6) - num(get(q2_28540, NM(103), SITE(31946))))); less(Value(t50682), ({ const Value t50681 = element(wide4_28534, get(q2_28540, NM(603), SITE(31947))); truthy(t50681) ? t50681 : Value(9.0); }), 0); })));
}
// function 104287
Value w3226(const Call& c) { (void)c;   const double X_29110 = num(c.fn->held_()[0]); const Value wide4_29107 = c.fn->held_()[1];  Value q2_29116 = c[0]; 
return Value(((equal(get(q2_29116, NM(83), SITE(32621)), TX(587)) && less(get(q2_29116, NM(522), SITE(32622)), Value(90.0), 0)) && ({ double t51987 = std::fabs(((X_29110 + 11.0) - num(get(q2_29116, NM(103), SITE(32623))))); less(Value(t51987), add(({ const Value t51986 = element(wide4_29107, get(q2_29116, NM(603), SITE(32624))); truthy(t51986) ? t51986 : Value(9.0); }), Value(11.0)), 0); })));
}
// fronts11 111618
Value f3317(Value K2_29968) { Globals& G = *now_; 
const Value t53697 = K2_29968; needObject(t53697); Value world_29969 = get(t53697, NM(515), SITE(33626)); Value right3_29970 = get(t53697, NM(526), SITE(33627)); Value box11_29971 = get(t53697, NM(488), SITE(33628)); Value PX_29972 = get(t53697, NM(523), SITE(33629)); Value PY_29973 = get(t53697, NM(524), SITE(33630)); Value f3_29974 = get(t53697, NM(116), SITE(33631)); Value dz_29975 = get(t53697, NM(517), SITE(33632)); Value s2_29976 = get(t53697, NM(103), SITE(33633)); Value around2_29977 = get(t53697, NM(450), SITE(33634)); Value clearOf_29978 = get(t53697, NM(530), SITE(33635)); Value c2_29979 = get(t53697, NM(186), SITE(33636)); double z_29980 = 60.0; double m3_29981 = (num(f3_29974) / num(add(Value(z_29980), dz_29975))); Value mat5_29982 = ({ const Value t53698[] = {K2_29968}; call(G.near6_3195, undefined, t53698, uint32_t(1)); }); Value ink2_29983 = ({ const Value t53699 = K2_29968; ({ const Value t53700[] = {get(K2_29968, NM(49), SITE(33637)), Value(0.7)}; invoke(t53699, NM(479), SITE(33638), t53700, uint32_t(2)); }); }); Value wide4_29985 = made(SHAPE(538), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t53701[] = {K2_29968, TX(486)}; call(G.either_3468, undefined, t53701, uint32_t(2)); }))) {
{
if ((({ Value t53703 = ({ Value t53702 = get(K2_29968, NM(619), SITE(33639)); element(t53702, get(K2_29968, NM(620), SITE(33640))); }); equal(t53703, get(get(get(world_29969, NM(104), SITE(33641)), NM(649), SITE(33642)), NM(1716), SITE(33643))); }) || ({ Value t53705 = ({ Value t53704 = get(K2_29968, NM(619), SITE(33644)); element(t53704, get(K2_29968, NM(622), SITE(33645))); }); equal(t53705, get(get(get(world_29969, NM(104), SITE(33646)), NM(649), SITE(33647)), NM(1716), SITE(33648))); }))) {
(void)f3319(18.0, true, G.hotel2_7802, s2_29976, PX_29972, z_29980, box11_29971, m3_29981, right3_29970, world_29969, K2_29968, c2_29979, ink2_29983, clearOf_29978, around2_29977, wide4_29985, PY_29973, mat5_29982);
}
if ((({ Value t53707 = ({ Value t53706 = get(K2_29968, NM(619), SITE(33649)); element(t53706, get(K2_29968, NM(620), SITE(33650))); }); equal(t53707, get(get(get(world_29969, NM(104), SITE(33651)), NM(649), SITE(33652)), NM(462), SITE(33653))); }) || ({ Value t53709 = ({ Value t53708 = get(K2_29968, NM(619), SITE(33654)); element(t53708, get(K2_29968, NM(622), SITE(33655))); }); equal(t53709, get(get(get(world_29969, NM(104), SITE(33656)), NM(649), SITE(33657)), NM(462), SITE(33658))); }))) {
(void)f3319(12.5, false, G.conch_7803, s2_29976, PX_29972, z_29980, box11_29971, m3_29981, right3_29970, world_29969, K2_29968, c2_29979, ink2_29983, clearOf_29978, around2_29977, wide4_29985, PY_29973, mat5_29982);
}
}
}
return undefined;
}
Value w3317(const Call& c) { (void)c;  return Value(f3317(c[0])); }
// rider6 112548
Value f3379(Value K2_30539, Value X_30540, Value z_30541, Value seed2_30542, double dir_30543, double w_30544, Value T6_30545, bool crouch_30546) { Globals& G = *now_; 
const Value t54999 = listOf(({ const Value t54998[] = {K2_30539, X_30540, z_30541}; call(G.foot4_3249, undefined, t54998, uint32_t(3)); })); Value x_30547 = element(t54999, 0.0); Value y_30548 = element(t54999, 1.0); Value m3_30549 = element(t54999, 2.0); Value P15_30550 = ({ const Value t55000[] = {K2_30539, x_30547, Value((num(y_30548) - (crouch_30546 ? ((0.06 * std::sin((w_30544 * 2.0))) * num(m3_30549)) : 0.0))), m3_30549, ({ const Value t55001 = get(T6_30545, NM(49), SITE(34240)); truthy(t55001) ? t55001 : get(T6_30545, NM(190), SITE(34241)); }), Value(dir_30543)}; call(G.pen5_3198, undefined, t55000, uint32_t(6)); }); Value f3_30551 = ({ const Value t55002 = get(T6_30545, NM(484), SITE(34242)); truthy(t55002) ? t55002 : get(T6_30545, NM(204), SITE(34243)); }); Value q2_30552 = ({ Value t55003 = G.LOUD_3542; element(t55003, Jmod(double(i32(num(seed2_30542)) & i32(1023.0)), 8.0)); });
(void)({ const Value t55004 = K2_30539; ({ const Value t55005[] = {TX(1435), X_30540, z_30541, made(SHAPE(540), {Value(dir_30543), Value(w_30544), Value(0.0), ({ Value t55006 = listed({TX(2278), TX(1437), TX(2279), TX(2280)}); element(t55006, Jmod(double(i32(num(seed2_30542)) & i32(1023.0)), 4.0)); }), TX(2281), add(Value((num(get(K2_30539, NM(507), SITE(34244))) * 2.0)), seed2_30542)})}; invoke(t55004, NM(1161), SITE(34245), t55005, uint32_t(4)); }); });
(void)({ const Value t55007 = P15_30550; ({ const Value t55008[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t55009[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30551, undefined, t55009, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30549))))}; invoke(t55007, NM(210), SITE(34246), t55008, uint32_t(3)); }); });
(void)({ const Value t55010 = P15_30550; ({ const Value t55011[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t55012[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30551, undefined, t55012, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30549))))}; invoke(t55010, NM(210), SITE(34247), t55011, uint32_t(3)); }); });
(void)({ const Value t55013 = P15_30550; ({ const Value t55014[] = {(crouch_30546 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t55015[] = {q2_30552}; call(f3_30551, undefined, t55015, uint32_t(1)); })}; invoke(t55013, NM(487), SITE(34248), t55014, uint32_t(2)); }); });
const Value t55016 = listOf((crouch_30546 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30553 = element(t55016, 0.0); Value b_30554 = element(t55016, 1.0);
(void)({ const Value t55017 = P15_30550; ({ const Value t55018[] = {a2_30553, b_30554, Value(0.13), ({ const Value t55019[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30551, undefined, t55019, uint32_t(1)); })}; invoke(t55017, NM(349), SITE(34249), t55018, uint32_t(4)); }); });
(void)({ const Value t55020 = P15_30550; ({ const Value t55021[] = {listed({listed({Value((num(a2_30553) - 0.16)), add(b_30554, Value(0.02))}), listed({Value((num(a2_30553) - 0.1)), add(b_30554, Value(0.18))}), listed({add(a2_30553, Value(0.1)), add(b_30554, Value(0.18))}), listed({add(a2_30553, Value(0.15)), add(b_30554, Value(0.04))}), listed({add(a2_30553, Value(0.28)), add(b_30554, Value(0.02))})}), ({ const Value t55022[] = {({ Value t55023 = G.LOUD_3542; element(t55023, Jmod((double(i32(num(seed2_30542)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30551, undefined, t55022, uint32_t(1)); })}; invoke(t55020, NM(487), SITE(34250), t55021, uint32_t(2)); }); });
(void)({ const Value t55024 = P15_30550; ({ const Value t55025[] = {listed({listed({listed({Value((num(a2_30553) - 0.3)), Value((num(b_30554) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t55026[] = {q2_30552}; call(f3_30551, undefined, t55026, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30549))))}; invoke(t55024, NM(210), SITE(34251), t55025, uint32_t(3)); }); });
return undefined;
}
// rockRoof 119618
Value f3667(Value K2_32570, Value q2_32571, double a2_32572, double b_32573) { Globals& G = *now_; 
const Value t59704 = K2_32570; needObject(t59704); Value c2_32574 = get(t59704, NM(186), SITE(37239)); Value f3_32575 = get(t59704, NM(116), SITE(37240)); Value dz_32576 = get(t59704, NM(517), SITE(37241)); Value PX_32577 = get(t59704, NM(523), SITE(37242)); Value PY_32578 = get(t59704, NM(524), SITE(37243)); double m3_32579 = (num(f3_32575) / num(add(G.Z0_3771, dz_32576)));
(void)({ const Value t59705 = c2_32574; invoke(t59705, NM(119), SITE(37244), nullptr, uint32_t(0)); });
(void)({ const Value t59706 = c2_32574; ({ const Value t59707[] = {({ const Value t59708[] = {Value(a2_32572), G.Z0_3771}; call(PX_32577, undefined, t59708, uint32_t(2)); }), ({ const Value t59709[] = {({ Value t59710 = f3668(a2_32572, K2_32570); add(t59710, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32578, undefined, t59709, uint32_t(2)); })}; invoke(t59706, NM(326), SITE(37245), t59707, uint32_t(2)); }); });
(void)({ const Value t59711 = c2_32574; ({ const Value t59712[] = {({ const Value t59713[] = {Value(b_32573), G.Z0_3771}; call(PX_32577, undefined, t59713, uint32_t(2)); }), ({ const Value t59714[] = {({ Value t59715 = f3668(b_32573, K2_32570); add(t59715, Value(G.H4_3773)); }), G.Z0_3771}; call(PY_32578, undefined, t59714, uint32_t(2)); })}; invoke(t59711, NM(276), SITE(37246), t59712, uint32_t(2)); }); });
(void)({ const Value t59716 = c2_32574; ({ const Value t59717[] = {({ const Value t59718[] = {Value(b_32573), G.Z0_3771}; call(PX_32577, undefined, t59718, uint32_t(2)); }), ({ const Value t59719[] = {add(({ Value t59720 = f3668(b_32573, K2_32570); add(t59720, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32578, undefined, t59719, uint32_t(2)); })}; invoke(t59716, NM(276), SITE(37247), t59717, uint32_t(2)); }); });
(void)({ const Value t59721 = c2_32574; ({ const Value t59722[] = {({ const Value t59723[] = {Value(a2_32572), G.Z0_3771}; call(PX_32577, undefined, t59723, uint32_t(2)); }), ({ const Value t59724[] = {add(({ Value t59725 = f3668(a2_32572, K2_32570); add(t59725, Value(G.H4_3773)); }), Value(1.0)), G.Z0_3771}; call(PY_32578, undefined, t59724, uint32_t(2)); })}; invoke(t59721, NM(276), SITE(37248), t59722, uint32_t(2)); }); });
(void)({ const Value t59726 = c2_32574; invoke(t59726, NM(277), SITE(37249), nullptr, uint32_t(0)); });
(void)({ const Value t59728 = ({ const Value t59727[] = {K2_32570, listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.46)}; call(G.lit5_3781, undefined, t59727, uint32_t(3)); }); set(c2_32574, NM(27), t59728, SITE(37250)); t59728; });
(void)({ const Value t59729 = c2_32574; invoke(t59729, NM(204), SITE(37251), nullptr, uint32_t(0)); });
(void)({ const Value t59732 = ({ const Value t59730 = K2_32570; ({ const Value t59731[] = {listed({Value(200.0), Value(198.0), Value(190.0)}), Value(0.3)}; invoke(t59730, NM(479), SITE(37252), t59731, uint32_t(2)); }); }); set(c2_32574, NM(289), t59732, SITE(37253)); t59732; });
(void)({ const double t59733 = 1.0; set(c2_32574, NM(290), Value(t59733), SITE(37254)); t59733; });
(void)({ const Value t59734 = c2_32574; invoke(t59734, NM(291), SITE(37255), nullptr, uint32_t(0)); });
(void)({ const Value t59735 = c2_32574; invoke(t59735, NM(119), SITE(37256), nullptr, uint32_t(0)); });
{ double X_32582 = (std::ceil((a2_32572 / 3.0)) * 3.0);
for (; (X_32582 < b_32573); (void)(X_32582 = (X_32582 + 3.0))) {
{
(void)({ const Value t59737 = c2_32574; ({ const Value t59738[] = {({ const Value t59739[] = {Value(X_32582), G.Z0_3771}; call(PX_32577, undefined, t59739, uint32_t(2)); }), ({ const Value t59740[] = {add(({ Value t59741 = f3668(X_32582, K2_32570); add(t59741, Value(G.H4_3773)); }), Value(0.5)), G.Z0_3771}; call(PY_32578, undefined, t59740, uint32_t(2)); })}; invoke(t59737, NM(326), SITE(37257), t59738, uint32_t(2)); }); });
(void)({ const Value t59742 = c2_32574; ({ const Value t59743[] = {({ const Value t59744[] = {Value((X_32582 + 0.6)), G.Z0_3771}; call(PX_32577, undefined, t59744, uint32_t(2)); }), ({ const Value t59745[] = {add(({ Value t59746 = f3668(X_32582, K2_32570); add(t59746, Value(G.H4_3773)); }), Value(2.4)), G.Z0_3771}; call(PY_32578, undefined, t59745, uint32_t(2)); })}; invoke(t59742, NM(276), SITE(37258), t59743, uint32_t(2)); }); });
}
} }
(void)({ const Value t59749 = ({ const Value t59747 = K2_32570; ({ const Value t59748[] = {listed({Value(170.0), Value(172.0), Value(172.0)}), Value(0.34)}; invoke(t59747, NM(479), SITE(37259), t59748, uint32_t(2)); }); }); set(c2_32574, NM(289), t59749, SITE(37260)); t59749; });
(void)({ const double t59750 = Jmax(1.0, (0.07 * m3_32579)); set(c2_32574, NM(290), Value(t59750), SITE(37261)); t59750; });
(void)({ const Value t59751 = c2_32574; invoke(t59751, NM(291), SITE(37262), nullptr, uint32_t(0)); });
return undefined;
}
// function 123179
Value w3820(const Call& c) { (void)c;     Value q2_33745 = c[0]; 
return Value((truthy(get(q2_33745, NM(699), SITE(38725))) ? 1.0 : 0.0));
}
// redtower 123286
Value f3830(Value K2_33819, double X_33820, double D11_33821) { Globals& G = *now_; if (missing(D11_33821)) D11_33821 = 820.0; 
const Value t62340 = K2_33819; needObject(t62340); Value L5_33822 = get(t62340, NM(207), SITE(38856)); Value mixc18_33823 = get(t62340, NM(480), SITE(38857)); Value css12_33824 = get(t62340, NM(479), SITE(38858)); Value tone3_33825 = get(t62340, NM(372), SITE(38859)); Value c2_33826 = get(t62340, NM(186), SITE(38860)); double m3_33827 = ({ Value t62341 = get(K2_33819, NM(116), SITE(38861)); (num(t62341) / num(add(Value(D11_33821), get(K2_33819, NM(517), SITE(38862))))); }); Value x_33828 = ({ const Value t62342 = K2_33819; ({ const Value t62343[] = {Value(X_33820), Value(D11_33821)}; invoke(t62342, NM(523), SITE(38863), t62343, uint32_t(2)); }); });
if ((less(x_33828, Value((num(get(get(K2_33819, NM(488), SITE(38864)), NM(7), SITE(38865))) - (70.0 * m3_33827))), 0) || less(x_33828, add(get(K2_33819, NM(526), SITE(38866)), Value((70.0 * m3_33827))), 1))) {
return undefined;
}
Value P15_33829 = ({ const Value t62344[] = {K2_33819, x_33828, ({ const Value t62345 = K2_33819; ({ const Value t62346[] = {Value((num(({ const Value t62347 = get(K2_33819, NM(515), SITE(38867)); ({ const Value t62348[] = {Value(X_33820)}; invoke(t62347, NM(42), SITE(38868), t62348, uint32_t(1)); }); })) - 4.0)), Value(D11_33821)}; invoke(t62345, NM(524), SITE(38869), t62346, uint32_t(2)); }); }), Value(m3_33827), TX(308)}; call(G.pen6_3919, undefined, t62344, uint32_t(5)); }); Value n3_33830 = ({ const Value t62349[] = {K2_33819}; call(G.eve3_3928, undefined, t62349, uint32_t(1)); }); Value o_33831 = ({ const Value t62350[] = {({ const Value t62351[] = {({ const Value t62352[] = {({ const Value t62353[] = {Value(D11_33821), ({ const Value t62354 = L5_33822; ({ const Value t62355[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62354, NM(193), SITE(38870), t62355, uint32_t(1)); }); })}; call(tone3_33825, undefined, t62353, uint32_t(2)); }), get(L5_33822, NM(104), SITE(38871)), Value((0.3 * (1.0 - num(get(L5_33822, NM(502), SITE(38872))))))}; call(mixc18_33823, undefined, t62352, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33830)))}; call(mixc18_33823, undefined, t62351, uint32_t(3)); })}; call(css12_33824, undefined, t62350, uint32_t(1)); }); Value w_33832 = ({ const Value t62356[] = {({ const Value t62357[] = {({ const Value t62358[] = {({ const Value t62359[] = {Value(D11_33821), ({ const Value t62360 = L5_33822; ({ const Value t62361[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62360, NM(193), SITE(38873), t62361, uint32_t(1)); }); })}; call(tone3_33825, undefined, t62359, uint32_t(2)); }), get(L5_33822, NM(104), SITE(38874)), Value((0.3 * (1.0 - num(get(L5_33822, NM(502), SITE(38875))))))}; call(mixc18_33823, undefined, t62358, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33830)))}; call(mixc18_33823, undefined, t62357, uint32_t(3)); })}; call(css12_33824, undefined, t62356, uint32_t(1)); });
if (less(n3_33830, Value(0.05), 1)) {
(void)({ const Value t62362[] = {K2_33819, x_33828, ({ const Value t62363 = P15_33829; ({ const Value t62364[] = {Value(150.0)}; invoke(t62363, NM(485), SITE(38876), t62364, uint32_t(1)); }); }), Value((190.0 * m3_33827)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33830)))}; call(G.glow3_3199, undefined, t62362, uint32_t(6)); });
}
double lw_33834 = Jmax(1.0, (2.6 * m3_33827));
(void)f3832(0.0, 145.0, o_33831, (lw_33834 * 1.7), lw_33834, P15_33829);
Value X1_33836 = Value(array());
{ double h4_33844 = 0.0; double i_33845 = 0.0;
for (; (h4_33844 < 250.0); (i_33845 = (i_33845 + 1.0))) {
{
double s2_33846 = ((h4_33844 < 145.0) ? Jmax(9.0, (num(f3831(h4_33844)) * 0.75)) : 9.0); double q2_33847 = Jmin(250.0, (h4_33844 + s2_33846));
(void)({ const Value t62366 = X1_33836; ({ const Value t62367[] = {listed({listed({Value((-num(f3831(h4_33844)))), Value(h4_33844)}), listed({f3831(q2_33847), Value(q2_33847)})}), listed({listed({f3831(h4_33844), Value(h4_33844)}), listed({Value((-num(f3831(q2_33847)))), Value(q2_33847)})}), listed({listed({Value((-num(f3831(q2_33847)))), Value(q2_33847)}), listed({f3831(q2_33847), Value(q2_33847)})})}; invoke(t62366, NM(2), SITE(38877), t62367, uint32_t(3)); }); });
(void)(h4_33844 = q2_33847);
}
} }
(void)({ const Value t62368 = P15_33829; ({ const Value t62369[] = {X1_33836, o_33831, Value(Jmax(0.55, (lw_33834 * 0.42)))}; invoke(t62368, NM(210), SITE(38878), t62369, uint32_t(3)); }); });
(void)({ const Value t62370 = P15_33829; ({ const Value t62371[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33831}; invoke(t62370, NM(722), SITE(38879), t62371, uint32_t(3)); }); });
(void)f3832(145.0, 170.0, o_33831, (lw_33834 * 1.4), lw_33834, P15_33829);
(void)f3832(170.0, 198.0, w_33832, (lw_33834 * 1.4), lw_33834, P15_33829);
(void)f3832(198.0, 226.0, o_33831, (lw_33834 * 1.3), lw_33834, P15_33829);
(void)f3832(226.0, 250.0, w_33832, (lw_33834 * 1.2), lw_33834, P15_33829);
(void)({ const Value t62372 = P15_33829; ({ const Value t62373[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33831, Value(false)}; invoke(t62372, NM(487), SITE(38880), t62373, uint32_t(3)); }); });
(void)({ const Value t62374 = P15_33829; ({ const Value t62375[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33832, Value(false)}; invoke(t62374, NM(488), SITE(38881), t62375, uint32_t(6)); }); });
(void)({ const Value t62376 = P15_33829; ({ const Value t62377[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33832, Value(false)}; invoke(t62376, NM(488), SITE(38882), t62377, uint32_t(6)); }); });
(void)({ const Value t62378 = P15_33829; ({ const Value t62379[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33832, Value(false)}; invoke(t62378, NM(488), SITE(38883), t62379, uint32_t(6)); }); });
(void)({ const Value t62380 = P15_33829; ({ const Value t62381[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62382[] = {({ const Value t62383[] = {({ const Value t62384[] = {({ const Value t62385 = L5_33822; ({ const Value t62386[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62385, NM(193), SITE(38884), t62386, uint32_t(1)); }); }), get(L5_33822, NM(506), SITE(38885)), Value(0.3)}; call(mixc18_33823, undefined, t62384, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33830}; call(mixc18_33823, undefined, t62383, uint32_t(3)); })}; call(css12_33824, undefined, t62382, uint32_t(1)); }), Value(false)}; invoke(t62380, NM(488), SITE(38886), t62381, uint32_t(6)); }); });
(void)({ const Value t62387 = P15_33829; ({ const Value t62388[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33832, Value(false)}; invoke(t62387, NM(488), SITE(38887), t62388, uint32_t(6)); }); });
if (less(n3_33830, Value(0.05), 1)) {
{
(void)({ const Value t62390 = ({ const Value t62389[] = {G.RED17_3912, n3_33830}; call(css12_33824, undefined, t62389, uint32_t(2)); }); set(c2_33826, NM(27), t62390, SITE(38888)); t62390; });
(void)({ const Value t62391 = c2_33826; ({ const Value t62392[] = {Value((num(x_33828) - 1.0)), Value((num(({ const Value t62393 = P15_33829; ({ const Value t62394[] = {Value(334.0)}; invoke(t62393, NM(485), SITE(38889), t62394, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62391, NM(46), SITE(38890), t62392, uint32_t(4)); }); });
}
}
return undefined;
}
// function 123415
Value w3840(const Call& c) { (void)c;   const Value a2_33915 = c.fn->held_()[0]; const double w_33916 = num(c.fn->held_()[1]);  Value __33932 = c[0]; Value e_33933 = c[1]; 
return listed({listed({({ Value t62774 = add(a2_33915, Value(0.3)); add(t62774, Value(((num(e_33933) * w_33916) * 0.1))); }), Value(0.9)}), listed({({ Value t62775 = add(a2_33915, Value(0.3)); add(t62775, Value(((num(e_33933) * w_33916) * 0.1))); }), Value(2.25)})});
}
// villa_ 123756
Value f3879(Value K2_34153, Value P15_34154, Value a2_34155, Value w_34156, Value s2_34157, Value X_34158) { Globals& G = *now_; 
const Value t63296 = K2_34153; needObject(t63296); Value L5_34159 = get(t63296, NM(207), SITE(39243)); Value f3_34160 = ({ const Value t63297[] = {K2_34153}; call(G.near6_3195, undefined, t63297, uint32_t(1)); }); double b_34162 = (num(w_34156) * 0.62); Value ti_34163 = ({ Value t63298 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63298, double(i32((num(f3880(1.0, s2_34157)) * 4.0)) | i32(0.0))); }); Value tile2_34164 = ({ const Value t63299[] = {({ Value t63300 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63300, double(i32((num(f3880(2.0, s2_34157)) * 4.0)) | i32(0.0))); })}; call(f3_34160, undefined, t63299, uint32_t(1)); }); Value x_34165 = ({ Value t63302 = add(a2_34155, Value(0.5)); add(t63302, Value(({ double t63301 = ((num(w_34156) - b_34162) - 1.0); (t63301 * (less(f3880(3.0, s2_34157), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_34166 = 2.9;
(void)({ const Value t63303[] = {K2_34153, P15_34154, X_34158, x_34165, Value(b_34162), Value(5.7), Value(G.FZ_3981), Value(8.0), ({ const Value t63304[] = {({ const Value t63305 = ti_34163; ({ const Value t63306[] = {Value(function(w3881, "", 1, {}, 2))}; invoke(t63305, NM(16), SITE(39244), t63306, uint32_t(1)); }); })}; call(f3_34160, undefined, t63304, uint32_t(1)); })}; call(G.flank2_3989, undefined, t63303, uint32_t(9)); });
(void)({ const Value t63307 = P15_34154; ({ const Value t63308[] = {x_34165, Value(0.0), Value(b_34162), Value(5.7), ({ const Value t63309[] = {ti_34163}; call(f3_34160, undefined, t63309, uint32_t(1)); })}; invoke(t63307, NM(488), SITE(39245), t63308, uint32_t(5)); }); });
(void)({ const Value t63310 = P15_34154; ({ const Value t63311[] = {Value((num(x_34165) - 0.6)), Value((y_34166 - 0.1)), Value((b_34162 + 1.2)), Value(0.2), ({ const Value t63312[] = {({ const Value t63313 = ti_34163; ({ const Value t63314[] = {Value(function(w3882, "", 1, {}, 2))}; invoke(t63313, NM(16), SITE(39246), t63314, uint32_t(1)); }); })}; call(f3_34160, undefined, t63312, uint32_t(1)); })}; invoke(t63310, NM(488), SITE(39247), t63311, uint32_t(5)); }); });
(void)({ const Value t63315 = P15_34154; ({ const Value t63316[] = {listed({listed({Value((num(x_34165) - 0.8)), Value(y_34166)}), listed({Value((num(x_34165) - 0.1)), Value((y_34166 + 0.7))}), listed({add(add(x_34165, Value(b_34162)), Value(0.1)), Value((y_34166 + 0.7))}), listed({add(add(x_34165, Value(b_34162)), Value(0.8)), Value(y_34166)})}), tile2_34164}; invoke(t63315, NM(487), SITE(39248), t63316, uint32_t(2)); }); });
(void)({ const Value t63317[] = {K2_34153, P15_34154, add(x_34165, Value(0.5)), Value(0.2), Value((b_34162 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_34157, made(SHAPE(616), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3935, undefined, t63317, uint32_t(10)); });
(void)({ const Value t63318[] = {K2_34153, P15_34154, add(x_34165, Value(0.5)), Value(3.4), Value((b_34162 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_34157, Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3935, undefined, t63318, uint32_t(10)); });
(void)({ const Value t63319 = P15_34154; ({ const Value t63320[] = {add(x_34165, Value((b_34162 * 0.3))), Value((y_34166 + 0.7)), Value((b_34162 * 0.6)), Value(0.8), ({ const Value t63321[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_34160, undefined, t63321, uint32_t(1)); })}; invoke(t63319, NM(488), SITE(39249), t63320, uint32_t(5)); }); });
if (((less(get(get(K2_34153, NM(504), SITE(39250)), NM(542), SITE(39251)), Value(0.05), 0) && less(get(L5_34159, NM(502), SITE(39252)), Value(0.4), 1)) && less(f3880(4.0, s2_34157), Value(0.6), 0))) {
{
(void)({ const Value t63322 = P15_34154; ({ const Value t63323[] = {add(x_34165, Value((b_34162 * 0.36))), Value((y_34166 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63324[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_34160, undefined, t63324, uint32_t(1)); }), Value(false)}; invoke(t63322, NM(488), SITE(39253), t63323, uint32_t(6)); }); });
(void)({ const Value t63325 = P15_34154; ({ const Value t63326[] = {add(add(x_34165, Value((b_34162 * 0.36))), Value(1.6)), Value((y_34166 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63327[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_34160, undefined, t63327, uint32_t(1)); }), Value(false)}; invoke(t63325, NM(488), SITE(39254), t63326, uint32_t(6)); }); });
}
}
(void)({ const Value t63328[] = {K2_34153, P15_34154, add(x_34165, Value((b_34162 / 2.0))), Value(b_34162), Value(5.6), Value(2.1), tile2_34164, made(SHAPE(622), {(less(f3880(5.0, s2_34157), Value(0.6), 0) ? TX(578) : TX(574)), Value(0.8), Value(0.5)})}; call(G.roof4_3937, undefined, t63328, uint32_t(8)); });
Value cx_34167 = (less(f3880(3.0, s2_34157), Value(0.5), 0) ? add(a2_34155, Value(((num(w_34156) - b_34162) / 2.0))) : add(({ Value t63329 = add(a2_34155, Value(b_34162)); add(t63329, Value(((num(w_34156) - b_34162) / 2.0))); }), Value(0.3)));
if (less(f3880(6.0, s2_34157), Value(0.6), 0)) {
{
(void)({ const Value t63330 = K2_34153; ({ const Value t63331[] = {made(SHAPE(563), {(less(f3880(7.0, s2_34157), Value(0.5), 0) ? TX(2439) : TX(2440)), s2_34157, add(X_34158, cx_34167), Value((less(f3880(8.0, s2_34157), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63332 = get(get(get(get(K2_34153, NM(515), SITE(39255)), NM(104), SITE(39256)), NM(843), SITE(39257)), NM(193), SITE(39258)); element(t63332, double(i32((num(f3880(9.0, s2_34157)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3981 - 0.4)), Value(function(w3883, "", 1, {K2_34153}, 2))}; invoke(t63330, NM(1604), SITE(39259), t63331, uint32_t(3)); }); });
(void)({ const Value t63333 = P15_34154; ({ const Value t63334[] = {listed({listed({listed({Value((num(cx_34167) - 1.7)), Value(0.0)}), listed({Value((num(cx_34167) - 1.7)), Value(2.3)}), listed({add(cx_34167, Value(1.9)), Value(2.5)})})}), ({ const Value t63335[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_34160, undefined, t63335, uint32_t(1)); }), Value(1.6)}; invoke(t63333, NM(210), SITE(39260), t63334, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63336[] = {K2_34153, P15_34154, cx_34167, Value(4.6), TX(2441), ({ const Value t63337[] = {s2_34157, Value(6.0)}; call(G.mod2_3982, undefined, t63337, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63336, uint32_t(6)); });
}
Value l_34168 = ({ const Value t63338[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_34160, undefined, t63338, uint32_t(1)); });
(void)({ const Value t63339 = P15_34154; ({ const Value t63340[] = {Value((num(a2_34155) - 0.2)), Value(0.0), Value((num(w_34156) * 0.4)), Value(1.2), l_34168}; invoke(t63339, NM(488), SITE(39261), t63340, uint32_t(5)); }); });
(void)({ const Value t63341 = P15_34154; ({ const Value t63342[] = {listed({listed({listed({Value((num(a2_34155) - 0.2)), Value(0.4)}), listed({Value(({ double t63343 = (num(a2_34155) - 0.2); (t63343 + (num(w_34156) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_34155) - 0.2)), Value(0.8)}), listed({Value(({ double t63344 = (num(a2_34155) - 0.2); (t63344 + (num(w_34156) * 0.4)); })), Value(0.8)})})}), ({ const Value t63345[] = {K2_34153, Value(0.16)}; call(G.shade9_3936, undefined, t63345, uint32_t(2)); }), Value(0.6)}; invoke(t63341, NM(210), SITE(39262), t63342, uint32_t(3)); }); });
{ double e_34173 = 0.0;
for (; (e_34173 < 3.0); (e_34173 = (e_34173 + 1.0))) {
(void)({ const Value t63347 = P15_34154; ({ const Value t63348[] = {({ const Value t63349[] = {Value(({ double t63350 = (num(s2_34157) * 5.0); (t63350 + e_34173); })), ({ Value t63351 = add(a2_34155, Value(0.5)); add(t63351, Value((e_34173 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3211, undefined, t63349, uint32_t(7)); }), ({ const Value t63352[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_34160, undefined, t63352, uint32_t(1)); }), Value(false)}; invoke(t63347, NM(487), SITE(39263), t63348, uint32_t(3)); }); });
} }
return undefined;
}
Value w3879(const Call& c) { (void)c;  return Value(f3879(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124297
Value w3939(const Call& c) { (void)c;   const double x_34536 = num(c.fn->held_()[0]); const double pw_34546 = num(c.fn->held_()[1]); const double y_34547 = num(c.fn->held_()[2]);  Value d_34548 = c[0]; 
return listed({listed({Value((x_34536 + ((num(d_34548) * pw_34546) * 0.46))), Value(0.6)}), listed({Value((x_34536 + ((num(d_34548) * pw_34546) * 0.46))), Value(y_34547)})});
}
// posthouse 124406
Value f3951(Value K2_34627, Value P15_34628, double a2_34629, double w_34630, double s2_34631, Value X_34632) { Globals& G = *now_; 
Value f3_34633 = ({ const Value t64447[] = {K2_34627}; call(G.near6_3195, undefined, t64447, uint32_t(1)); }); Value wood5_34635 = ({ const Value t64448[] = {({ Value t64449 = listed({listed({Value(88.0), Value(68.0), Value(54.0)}), listed({Value(72.0), Value(58.0), Value(50.0)}), listed({Value(106.0), Value(80.0), Value(60.0)})}); element(t64449, double(i32((num(f3952(1.0, s2_34631)) * 3.0)) | i32(0.0))); })}; call(f3_34633, undefined, t64448, uint32_t(1)); }); Value t_34636 = ({ const Value t64450[] = {K2_34627}; call(G.hourOf_3917, undefined, t64450, uint32_t(1)); }); bool open11_34637 = (less(t_34636, Value(7.5), 1) && less(t_34636, Value(20.0), 0)); double y12_34638 = 2.75; double y2_34639 = 5.3;
(void)({ const Value t64451 = P15_34628; ({ const Value t64452[] = {Value((a2_34629 + 0.3)), Value(0.0), Value((w_34630 - 0.6)), Value(y12_34638), ({ const Value t64453[] = {listed({Value(120.0), Value(94.0), Value(72.0)})}; call(f3_34633, undefined, t64453, uint32_t(1)); })}; invoke(t64451, NM(488), SITE(39854), t64452, uint32_t(5)); }); });
(void)({ const Value t64454[] = {K2_34627, P15_34628, Value((a2_34629 + 0.5)), Value(0.3), Value((w_34630 * 0.4)), Value(2.05), wood5_34635, Value(s2_34631)}; call(G.lattice2_4029, undefined, t64454, uint32_t(8)); });
if ((open11_34637 && less(f3952(2.0, s2_34631), Value(0.7), 0))) {
{
(void)({ const Value t64455 = P15_34628; ({ const Value t64456[] = {Value((a2_34629 + (w_34630 * 0.5))), Value(0.1), Value((w_34630 * 0.4)), Value(2.2), ({ const Value t64457 = K2_34627; ({ const Value t64458[] = {({ const Value t64459 = K2_34627; ({ const Value t64460[] = {({ const Value t64461 = get(K2_34627, NM(207), SITE(39855)); ({ const Value t64462[] = {listed({Value(72.0), Value(56.0), Value(46.0)})}; invoke(t64461, NM(193), SITE(39856), t64462, uint32_t(1)); }); }), G.WARM25_3909, Value(((0.8 * num(({ const Value t64463[] = {K2_34627}; call(G.eve3_3928, undefined, t64463, uint32_t(1)); }))) + 0.1))}; invoke(t64459, NM(480), SITE(39857), t64460, uint32_t(3)); }); })}; invoke(t64457, NM(479), SITE(39858), t64458, uint32_t(1)); }); })}; invoke(t64455, NM(488), SITE(39859), t64456, uint32_t(5)); }); });
{ double e_34642 = 0.0;
for (; (e_34642 < 4.0); (e_34642 = (e_34642 + 1.0))) {
(void)({ const Value t64465 = P15_34628; ({ const Value t64466[] = {Value(((a2_34629 + (w_34630 * 0.52)) + ((e_34642 * w_34630) * 0.09))), Value(0.1), Value((w_34630 * 0.075)), Value((0.7 + (0.2 * num(({ const Value t64467[] = {Value(s2_34631), Value(e_34642)}; call(G.hash_268, undefined, t64467, uint32_t(2)); }))))), ({ const Value t64468[] = {({ Value t64469 = listed({listed({Value(190.0), Value(150.0), Value(100.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(110.0), Value(90.0)}), listed({Value(214.0), Value(200.0), Value(170.0)})}); element(t64469, e_34642); })}; call(f3_34633, undefined, t64468, uint32_t(1)); }), Value(false)}; invoke(t64465, NM(488), SITE(39860), t64466, uint32_t(6)); }); });
} }
(void)({ const Value t64470[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 * 0.5))), Value(2.4), Value((w_34630 * 0.4)), Value(0.7), ({ Value t64471 = listed({listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(126.0), Value(54.0), Value(44.0)}), listed({Value(70.0), Value(60.0), Value(54.0)})}); element(t64471, double(i32((num(f3952(3.0, s2_34631)) * 3.0)) | i32(0.0))); }), ({ const Value t64472[] = {listed({TX(2405), TX(2462), TX(2461), TX(2463), TX(2464), TX(2465)}), Value(s2_34631)}; call(G.turnOf2_3980, undefined, t64472, uint32_t(2)); })}; call(G.noren_3942, undefined, t64470, uint32_t(8)); });
}
} else {
(void)({ const Value t64473[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 * 0.5))), Value(0.3), Value((w_34630 * 0.4)), Value(2.05), Value(5.0), Value(s2_34631), wood5_34635}; call(G.shoji_4028, undefined, t64473, uint32_t(9)); });
}
(void)({ const Value t64474 = P15_34628; ({ const Value t64475[] = {Value((a2_34629 - 0.1)), Value(y12_34638), Value((w_34630 + 0.2)), Value((y2_34639 - y12_34638)), ({ const Value t64476[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; call(f3_34633, undefined, t64476, uint32_t(1)); })}; invoke(t64474, NM(488), SITE(39861), t64475, uint32_t(5)); }); });
(void)({ const Value t64477 = P15_34628; ({ const Value t64478[] = {Value((a2_34629 - 0.2)), Value((y12_34638 - 0.1)), Value((w_34630 + 0.4)), Value(0.24), wood5_34635}; invoke(t64477, NM(488), SITE(39862), t64478, uint32_t(5)); }); });
(void)({ const Value t64479[] = {K2_34627, P15_34628, Value((a2_34629 + 0.2)), Value((y12_34638 + 0.5)), Value((w_34630 - 0.4)), Value(1.35), wood5_34635, Value((s2_34631 + 3.0)), Value(0.22)}; call(G.lattice2_4029, undefined, t64479, uint32_t(9)); });
(void)({ const Value t64480 = P15_34628; ({ const Value t64481[] = {listed({listed({listed({Value((a2_34629 - 0.15)), Value((y12_34638 + 0.55))}), listed({Value(((a2_34629 + w_34630) + 0.15)), Value((y12_34638 + 0.55))})})}), wood5_34635, Value(1.6)}; invoke(t64480, NM(210), SITE(39863), t64481, uint32_t(3)); }); });
Value top3_34640 = ({ const Value t64482[] = {({ const Value t64483 = K2_34627; ({ const Value t64484[] = {listed({Value(116.0), Value(104.0), Value(92.0)}), listed({Value(88.0), Value(94.0), Value(98.0)}), Value((less(f3952(5.0, s2_34631), Value(0.5), 0) ? 0.0 : 1.0))}; invoke(t64483, NM(480), SITE(39864), t64484, uint32_t(3)); }); })}; call(f3_34633, undefined, t64482, uint32_t(1)); });
(void)({ const Value t64485[] = {K2_34627, P15_34628, Value((a2_34629 + (w_34630 / 2.0))), Value(w_34630), Value(y2_34639), Value(1.8), top3_34640, made(SHAPE(634), {TX(574), Value(0.7), Value(0.5), Value(false)})}; call(G.roof4_3937, undefined, t64485, uint32_t(8)); });
if ((less(f3952(5.0, s2_34631), Value(0.5), 0) && less(get(P15_34628, NM(302), SITE(39865)), Value(4.0), 1))) {
{ double e_34643 = 0.0;
for (; (e_34643 < 10.0); (e_34643 = (e_34643 + 1.0))) {
(void)({ const Value t64487 = P15_34628; ({ const Value t64488[] = {({ const Value t64489[] = {Value((s2_34631 + e_34643)), Value((a2_34629 + (w_34630 * (0.06 + (0.098 * e_34643))))), Value(((y2_34639 + 0.45) + (0.62 * double(i32(e_34643) & i32(1.0))))), Value(0.17), Value(0.12), Value(7.0), Value(0.3)}; call(G.blob2_3211, undefined, t64489, uint32_t(7)); }), ({ const Value t64490[] = {listed({Value(152.0), Value(148.0), Value(140.0)})}; call(f3_34633, undefined, t64490, uint32_t(1)); }), Value(false)}; invoke(t64487, NM(487), SITE(39866), t64488, uint32_t(3)); }); });
} }
}
if (less(f3952(6.0, s2_34631), Value(0.8), 0)) {
{
(void)({ const Value t64491 = P15_34628; ({ const Value t64492[] = {Value((a2_34629 + (w_34630 * 0.46))), Value(1.4), Value(0.28), Value(0.95), ({ const Value t64493 = K2_34627; ({ const Value t64494[] = {({ const Value t64495 = K2_34627; ({ const Value t64496[] = {({ const Value t64497 = get(K2_34627, NM(207), SITE(39867)); ({ const Value t64498[] = {listed({Value(236.0), Value(230.0), Value(210.0)})}; invoke(t64497, NM(193), SITE(39868), t64498, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), ({ const Value t64499[] = {K2_34627}; call(G.eve3_3928, undefined, t64499, uint32_t(1)); })}; invoke(t64495, NM(480), SITE(39869), t64496, uint32_t(3)); }); })}; invoke(t64493, NM(479), SITE(39870), t64494, uint32_t(1)); }); })}; invoke(t64491, NM(488), SITE(39871), t64492, uint32_t(5)); }); });
(void)({ const Value t64500[] = {K2_34627, P15_34628, ({ const Value t64501[] = {listed({TX(2466), TX(2462), TX(2467)}), f3952(7.0, s2_34631)}; call(G.pickOf3_3983, undefined, t64501, uint32_t(2)); }), Value(((a2_34629 + (w_34630 * 0.46)) + 0.14)), Value(2.28), Value(0.22), ({ const Value t64502 = K2_34627; ({ const Value t64503[] = {listed({Value(40.0), Value(34.0), Value(30.0)})}; invoke(t64502, NM(479), SITE(39872), t64503, uint32_t(1)); }); })}; call(G.down2_3927, undefined, t64500, uint32_t(7)); });
if (less(({ const Value t64504[] = {K2_34627}; call(G.eve3_3928, undefined, t64504, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t64505[] = {K2_34627, ({ const Value t64506 = P15_34628; ({ const Value t64507[] = {Value((a2_34629 + (w_34630 * 0.48)))}; invoke(t64506, NM(481), SITE(39873), t64507, uint32_t(1)); }); }), ({ const Value t64508 = P15_34628; ({ const Value t64509[] = {Value(1.9)}; invoke(t64508, NM(485), SITE(39874), t64509, uint32_t(1)); }); }), Value((2.4 * num(get(P15_34628, NM(302), SITE(39875))))), G.WARM25_3909, Value((0.45 * num(({ const Value t64510[] = {K2_34627}; call(G.eve3_3928, undefined, t64510, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t64505, uint32_t(6)); });
}
}
}
if (less(f3952(8.0, s2_34631), Value(0.3), 0)) {
{
(void)({ const Value t64511 = P15_34628; ({ const Value t64512[] = {Value((a2_34629 + (w_34630 * 0.1))), Value(0.0), Value(1.3), Value(0.4), ({ const Value t64513[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_34633, undefined, t64513, uint32_t(1)); })}; invoke(t64511, NM(488), SITE(39876), t64512, uint32_t(5)); }); });
{ double e_34644 = 0.0;
for (; (e_34644 < 4.0); (e_34644 = (e_34644 + 1.0))) {
(void)({ const Value t64515 = P15_34628; ({ const Value t64516[] = {({ const Value t64517[] = {Value(((s2_34631 * 3.0) + e_34644)), Value((((a2_34629 + (w_34630 * 0.1)) + 0.2) + (e_34644 * 0.3))), Value(0.62), Value(0.24), Value(0.26), Value(8.0), Value(0.3)}; call(G.blob2_3211, undefined, t64517, uint32_t(7)); }), ({ const Value t64518[] = {(truthy(double(i32(e_34644) & i32(1.0))) ? listed({Value(105.0), Value(123.0), Value(79.0)}) : listed({Value(206.0), Value(130.0), Value(160.0)}))}; call(f3_34633, undefined, t64518, uint32_t(1)); }), Value(false)}; invoke(t64515, NM(487), SITE(39877), t64516, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 129512
Value w4066(const Call& c) { (void)c;   const double M7_35631 = num(c.fn->held_()[0]); const double wide4_35623 = num(c.fn->held_()[1]); const double h4_35622 = num(c.fn->held_()[2]); const Value put7_35626 = c.fn->held_()[3]; const Value q2_35627 = c.fn->held_()[4]; const Value side8_35621 = c.fn->held_()[5]; const double d0_35628 = num(c.fn->held_()[6]); const Value y02_35629 = c.fn->held_()[7]; const double lean6_35632 = num(c.fn->held_()[8]); const Value seed2_35624 = c.fn->held_()[9];  const Value t67051 = listOf(c[0]); Value u_35640 = element(t67051, 0.0); Value k_35641 = element(t67051, 1.0); Value e_35642 = c[1]; 
return ({ const Value t67052 = global(NM(122), SITE(41103)); ({ const Value t67053[] = {made(SHAPE(6), {Value(M7_35631)}), Value(function(w4067, "", 2, {Value(M7_35631), Value(wide4_35623), k_35641, e_35642, Value(h4_35622), u_35640, put7_35626, q2_35627, side8_35621, Value(d0_35628), y02_35629, Value(lean6_35632), seed2_35624}, 2))}; invoke(t67052, NM(123), SITE(41104), t67053, uint32_t(2)); }); });
}
// function 129751
Value w4100(const Call& c) { (void)c;   const Value side8_35910 = c.fn->held_()[0]; const double k_35914 = num(c.fn->held_()[1]);  Value t_35915 = c[0]; 
return Value((num(side8_35910) * num(add((less(side8_35910, Value(0.0), 0) ? get(t_35915, NM(768), SITE(41346)) : get(t_35915, NM(770), SITE(41347))), Value(k_35914)))));
}
// soft9 130049
double f4134(Value A3_36213, Value i_36214, Value j_36215, Value N8_36132) { 
Value q2_36216 = element(A3_36213, i_36214); double v_36217 = ({ double t68023 = (0.5 * num(element(q2_36216, j_36215))); (t68023 + (0.25 * num(({ Value t68022 = element(q2_36216, (num(j_36215) - 1.0)); add(t68022, element(q2_36216, add(j_36215, Value(1.0)))); })))); });
if ((!truthy(i_36214) || equal(i_36214, Value((num(N8_36132) - 1.0))))) {
return v_36217;
}
Value a2_36218 = element(A3_36213, (num(i_36214) - 1.0)); Value b_36219 = element(A3_36213, add(i_36214, Value(1.0)));
return ({ double t68028 = ((0.5 * v_36217) + (0.0625 * num(({ Value t68026 = ({ Value t68025 = ({ Value t68024 = element(a2_36218, (num(j_36215) - 1.0)); add(t68024, element(a2_36218, add(j_36215, Value(1.0)))); }); add(t68025, element(b_36219, (num(j_36215) - 1.0))); }); add(t68026, element(b_36219, add(j_36215, Value(1.0)))); })))); (t68028 + (0.125 * num(({ Value t68027 = element(a2_36218, j_36215); add(t68027, element(b_36219, j_36215)); })))); });
}
// function 130185
Value w4173(const Call& c) { (void)c;   const Value l_36280 = c.fn->held_()[0]; Box* I2_36318 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36342 = c[0]; Value i_36343 = c[1]; 
double v_36344 = 1.0;
for (Walk t68244(listed({element(l_36280, double(i32(num(add(i_36343, Value(1.0)))) & i32(3.0))), element(l_36280, double(i32(num(add(i_36343, Value(3.0)))) & i32(3.0)))})); t68244.next();) { Value g_36345 = t68244.now();
if (({ bool t68247 = ({ Value t68245 = get(get(g_36345, NM(1204), SITE(42013)), NM(116), SITE(42014)); equal(t68245, I2_36318->v); }); !(t68247 == ({ Value t68246 = get(get(e_36342, NM(1204), SITE(42015)), NM(116), SITE(42016)); equal(t68246, I2_36318->v); })); })) {
(void)(v_36344 = ({ double t68249 = v_36344; Jmin(t68249, num(f4143(e_36342, g_36345, (std::fabs(({ Value t68248 = get(g_36345, NM(103), SITE(42017)); (num(t68248) - num(get(e_36342, NM(103), SITE(42018)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68250 = get(get(e_36342, NM(1204), SITE(42019)), NM(116), SITE(42020)); equal(t68250, I2_36318->v); }) ? (0.5 - (0.5 * v_36344)) : (0.5 + (0.5 * v_36344))));
}
// function 130199
Value w4181(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0];  Value e_36354 = c[0]; 
return listed({({ Value t68266 = ({ const Value t68264 = o_36283; ({ const Value t68265[] = {e_36354}; invoke(t68264, NM(7), SITE(42042), t68265, uint32_t(1)); }); }); add(t68266, Value((0.35 * num(get(e_36354, NM(522), SITE(42043)))))); }), get(e_36354, NM(140), SITE(42044))});
}
// q2 130809
Value f4292(Value v_37223, Box* e_37221, double l_37219, Value B14_37202, Value to2_37220) { 
Value u_37224 = add(Value(((num(add(e_37221->v, Value(0.5))) * l_37219) / 7.0)), v_37223);
return listed({({ Value t69624 = element(B14_37202, 0.0); add(t69624, Value((num(element(to2_37220, 0.0)) * num(u_37224)))); }), ({ Value t69625 = element(B14_37202, 1.0); add(t69625, Value((num(element(to2_37220, 1.0)) * num(u_37224)))); }), ({ Value t69626 = element(B14_37202, 2.0); add(t69626, Value((num(element(to2_37220, 2.0)) * num(u_37224)))); })});
}
Value w4292(const Call& c) { (void)c; Box* e_37221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37219 = num(c.fn->held_()[1]); const Value B14_37202 = c.fn->held_()[2]; const Value to2_37220 = c.fn->held_()[3]; return Value(f4292(c[0], e_37221, l_37219, B14_37202, to2_37220)); }
// function 130877
Value w4315(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37339 = c[0]; 
return Value((less(X_37327, get(q2_37339, NM(103), SITE(43115)), 1) && less(X_37327, get(q2_37339, NM(101), SITE(43116)), 0)));
}
// w 137994
Value f4640(Value x_39859, double ha_39849, double hb_39850, Value a2_39847, Value b_39848) { Globals& G = *now_; 
return ({ const Value t74200[] = {Value(ha_39849), Value(hb_39850), ({ const Value t74201[] = {Value(({ double t74202 = (num(x_39859) - num(a2_39847)); (t74202 / (num(b_39848) - num(a2_39847))); }))}; call(G.clamp4_264, undefined, t74201, uint32_t(1)); })}; call(G.mix3_265, undefined, t74200, uint32_t(3)); });
}
// function 138172
Value w4684(const Call& c) { (void)c;   Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40090 = c[0]; Value y_40091 = c[1]; Value b2_40092 = c[2]; 
return listed({Value((num(b2_40092) - num(B14_39777->v))), Value((num(y_40091) * 1.3))});
}
// function 138544
Value w4733(const Call& c) { (void)c;     Value s2_40398 = c[0]; 
return ({ Value t74908 = get(s2_40398, NM(129), SITE(46464)); add(t74908, get(s2_40398, NM(1084), SITE(46465))); });
}
// list 139841
Value w4832(const Call& c) { (void)c;   const Value w_40943 = c.fn->held_()[0];  Value a2_40958 = c[0]; Value b_40959 = c[1]; Value kind3_40960 = c[2]; 
return (truthy(({ const Value t75943 = kind3_40960; !truthy(t75943) ? t75943 : Value(!equal(kind3_40960, TX(587))); })) ? Value(array()) : ({ const Value t75941 = w_40943; ({ const Value t75942[] = {a2_40958, b_40959, TX(587)}; invoke(t75941, NM(100), SITE(47295), t75942, uint32_t(3)); }); }));
}
// board7 140113
Value f4863(Value text2_41193, Value warn_41194) { 
Value c2_41195 = ({ const Value t76392 = global(NM(5), SITE(47442)); ({ const Value t76393[] = {TX(19)}; invoke(t76392, NM(41), SITE(47443), t76393, uint32_t(1)); }); });
(void)({ const double t76394 = 256.0; set(c2_41195, NM(29), Value(t76394), SITE(47444)); t76394; });
(void)({ const double t76395 = 128.0; set(c2_41195, NM(42), Value(t76395), SITE(47445)); t76395; });
Value x_41196 = ({ const Value t76396 = c2_41195; ({ const Value t76397[] = {TX(20)}; invoke(t76396, NM(43), SITE(47446), t76397, uint32_t(1)); }); });
(void)({ const Value t76398 = (truthy(warn_41194) ? TX(2682) : TX(2683)); set(x_41196, NM(27), t76398, SITE(47447)); t76398; });
(void)({ const Value t76399 = x_41196; ({ const Value t76400[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76399, NM(46), SITE(47448), t76400, uint32_t(4)); }); });
(void)({ const Value t76401 = TX(2684); set(x_41196, NM(289), t76401, SITE(47449)); t76401; });
(void)({ const double t76402 = 6.0; set(x_41196, NM(290), Value(t76402), SITE(47450)); t76402; });
(void)({ const Value t76403 = x_41196; ({ const Value t76404[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76403, NM(607), SITE(47451), t76404, uint32_t(4)); }); });
(void)({ const Value t76405 = TX(2685); set(x_41196, NM(27), t76405, SITE(47452)); t76405; });
(void)({ const Value t76406 = TX(2686); set(x_41196, NM(26), t76406, SITE(47453)); t76406; });
(void)({ const Value t76407 = TX(11); set(x_41196, NM(31), t76407, SITE(47454)); t76407; });
(void)({ const Value t76408 = TX(2626); set(x_41196, NM(1897), t76408, SITE(47455)); t76408; });
(void)({ const Value t76409 = x_41196; ({ const Value t76410[] = {text2_41193, Value(128.0), Value(69.0)}; invoke(t76409, NM(33), SITE(47456), t76410, uint32_t(3)); }); });
return c2_41195;
}
Value w4863(const Call& c) { (void)c;  return Value(f4863(c[0], c[1])); }
// function 141002
Value w4982(const Call& c) { Globals& G = *now_; (void)c;   const double M7_42008 = num(c.fn->held_()[0]); const Value k_42015 = c.fn->held_()[1]; const Value seed2_42007 = c.fn->held_()[2]; const double X_42002 = num(c.fn->held_()[3]); const double wide4_42005 = num(c.fn->held_()[4]); const double z_42003 = num(c.fn->held_()[5]); const double deep4_42009 = num(c.fn->held_()[6]); const Value side8_42004 = c.fn->held_()[7]; const Value c0_42011 = c.fn->held_()[8]; const Value u_42014 = c.fn->held_()[9]; const double H7_42006 = num(c.fn->held_()[10]); const Value e_42016 = c.fn->held_()[11]; const Value sc_41985 = c.fn->held_()[12]; const Value out10_41989 = c.fn->held_()[13];  Value __42017 = c[0]; Value i_42018 = c[1]; 
double g_42019 = ((num(i_42018) / M7_42008) * 6.2832); double b_42020 = (num(k_42015) * (0.86 + (0.28 * num(({ const Value t77691[] = {seed2_42007, Value(5.0), i_42018}; call(G.hash_268, undefined, t77691, uint32_t(3)); }))))); Value s2_42021 = f4988((X_42002 + ((wide4_42005 * b_42020) * std::cos(g_42019))), Value((z_42003 + ((deep4_42009 * b_42020) * std::sin(g_42019)))), side8_42004, sc_41985, out10_41989);
return ({ const Value t77692 = s2_42021; ({ const Value t77693[] = {({ Value t77697 = ({ const Value t77694[] = {Value((num(get(s2_42021, NM(140), SITE(48314))) - 0.4)), get(c0_42011, NM(140), SITE(48315)), u_42014}; call(G.mix3_265, undefined, t77694, uint32_t(3)); }); add(t77697, Value(({ double t77696 = (H7_42006 * num(u_42014)); (t77696 * (truthy(e_42016) ? (0.86 + (0.28 * num(({ const Value t77695[] = {seed2_42007, e_42016, i_42018}; call(G.hash_268, undefined, t77695, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t77692, NM(472), SITE(48316), t77693, uint32_t(1)); }); });
}
// seams 144132
Value w5006(const Call& c) { Globals& G = *now_; (void)c;     const Value t77761 = c[0]; needObject(t77761); Value W9_42148 = get(t77761, NM(1013), SITE(48340)); Value X_42149 = get(t77761, NM(481), SITE(48341)); Value plan9_42150 = get(t77761, NM(142), SITE(48342)); Value len3_42151 = get(t77761, NM(85), SITE(48343)); Value from4_42152 = get(t77761, NM(123), SITE(48344)); Value base11_42153 = get(t77761, NM(456), SITE(48345)); Value roof6_42154 = get(t77761, NM(491), SITE(48346)); Value belt2_42155 = get(t77761, NM(138), SITE(48347)); Value corner5_42156 = get(t77761, NM(1942), SITE(48348)); 
double N8_42157 = (std::ceil((num(roof6_42154) - num(base11_42153))) + 1.0); double reach9_42159 = (num(len3_42151) * 0.22); Value turn8_42160 = ({ const Value t77762 = listed({Value(1.0), Value((-1.0))}); ({ const Value t77763[] = {Value(function(w5008, "", 1, {Value(reach9_42159), plan9_42150, from4_42152, len3_42151}, 2))}; invoke(t77762, NM(16), SITE(48349), t77763, uint32_t(1)); }); });
Value ys_42162 = ({ const Value t77764 = global(NM(122), SITE(48350)); ({ const Value t77765[] = {made(SHAPE(6), {Value(N8_42157)}), Value(function(w5010, "", 2, {base11_42153}, 2))}; invoke(t77764, NM(123), SITE(48351), t77765, uint32_t(2)); }); }); Value rear2_42163 = ({ const Value t77766[] = {({ const Value t77767 = ys_42162; ({ const Value t77768[] = {Value(function(w5011, "", 1, {corner5_42156, from4_42152, len3_42151, turn8_42160, W9_42148, Value(reach9_42159), X_42149}, 2))}; invoke(t77767, NM(16), SITE(48352), t77768, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77766, uint32_t(2)); }); Value front7_42164 = ({ const Value t77769[] = {({ const Value t77770 = ys_42162; ({ const Value t77771[] = {Value(function(w5012, "", 1, {from4_42152, len3_42151, corner5_42156, turn8_42160, W9_42148, Value(reach9_42159), X_42149}, 2))}; invoke(t77770, NM(16), SITE(48353), t77771, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4760, undefined, t77769, uint32_t(2)); });
Value top3_42165 = roof6_42154;
while ((({ Value t77772 = top3_42165; less(t77772, add(belt2_42155, Value(4.0)), 1); }) && (std::fabs(({ Value t77775 = ({ const Value t77773[] = {Value((num(top3_42165) - 1.0))}; call(W9_42148, undefined, t77773, uint32_t(1)); }); (num(t77775) - num(({ const Value t77774[] = {top3_42165}; call(W9_42148, undefined, t77774, uint32_t(1)); }))); })) > 3.8))) {
(top3_42165 = Value((num(top3_42165) - 1.0)));
}
return made(SHAPE(740), {Value(function(w5013, "rear", 1, {rear2_42163, base11_42153, Value(N8_42157)}, 2)), Value(function(w5014, "front", 1, {front7_42164, base11_42153, Value(N8_42157)}, 2)), Value((num(top3_42165) - 0.5))});
}
// function 144463
Value w5082(const Call& c) { (void)c;     Value p_42539 = c[0]; 
return listed({element(p_42539, 0.0), element(p_42539, 1.0)});
}
// function 144463
Value w5084(const Call& c) { (void)c;     Value p_42541 = c[0]; 
return ({ const Value t78297 = ({ const Value t78295 = p_42541; ({ const Value t78296[] = {Value(function(w5085, "", 1, {}, 2))}; invoke(t78295, NM(16), SITE(48672), t78296, uint32_t(1)); }); }); ({ const Value t78298[] = {TX(1)}; invoke(t78297, NM(17), SITE(48673), t78298, uint32_t(1)); }); });
}
// front 144474
Value w5087(const Call& c) { (void)c;   const Value box11_42532 = c.fn->held_()[0]; const double W9_42533 = num(c.fn->held_()[1]); const double h4_42530 = num(c.fn->held_()[2]); const Value glass3_42536 = c.fn->held_()[3]; const double low9_42537 = num(c.fn->held_()[4]); const Value sec7_42534 = c.fn->held_()[5];  Value P15_42544 = c[0]; 
(void)({ const Value t78315 = P15_42544; ({ const Value t78316[] = {f5081(undefined, sec7_42534)}; invoke(t78315, NM(116), SITE(48682), t78316, uint32_t(1)); }); });
(void)({ const Value t78317 = P15_42544; ({ const Value t78318[] = {(truthy(box11_42532) ? glue({TX(89), Value(((-W9_42533) * 0.86)), TX(1), Value((h4_42530 * 0.45)), TX(2726), Value((W9_42533 * 1.72)), TX(2727), Value((h4_42530 * 0.3)), TX(2726), Value(((-W9_42533) * 1.72)), TX(91)}) : glass3_42536), TX(70)}; invoke(t78317, NM(116), SITE(48683), t78318, uint32_t(2)); }); });
(void)({ const Value t78319 = P15_42544; ({ const Value t78320[] = {TX(117), glue({TX(89), Value((W9_42533 * 0.6)), TX(1), Value((low9_42537 * 0.62)), TX(2726), Value((W9_42533 * 0.3)), TX(2727), Value((low9_42537 * 0.16)), TX(2726), Value(((-W9_42533) * 0.3)), TX(91)})}; invoke(t78319, NM(133), SITE(48684), t78320, uint32_t(2)); }); });
(void)({ const Value t78321 = P15_42544; ({ const Value t78322[] = {glue({TX(89), Value(((-W9_42533) * 0.5)), TX(1), Value((low9_42537 * 0.3)), TX(2726), Value(W9_42533), TX(2727), Value((low9_42537 * 0.14)), TX(2726), Value((-W9_42533)), TX(91)}), TX(70)}; invoke(t78321, NM(116), SITE(48685), t78322, uint32_t(2)); }); });
(void)({ const Value t78323 = P15_42544; ({ const Value t78324[] = {glue({TX(89), Value(((-W9_42533) * 0.8)), TX(2728), Value((W9_42533 * 1.6)), TX(2730), Value(((-W9_42533) * 1.6)), TX(91)}), TX(119)}; invoke(t78323, NM(116), SITE(48686), t78324, uint32_t(2)); }); });
return undefined;
}
// shape10 144482
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42545 = c[0]; const Value t78325 = c[1]; needObject(t78325); Value side8_42546 = get(t78325, NM(271), SITE(48687)); Value E2_42547 = get(t78325, NM(225), SITE(48688)); Value body3_42548 = get(t78325, NM(6), SITE(48689)); Box* trim2_42549 = box(get(t78325, NM(328), SITE(48690))); Value big4_42550 = get(t78325, NM(34), SITE(48691)); Box* more8_42551 = box(get(t78325, NM(171), SITE(48692))); 
Value at19_42552 = ({ const Value t78331 = get(side8_42546, NM(426), SITE(48693)); !truthy(t78331) ? t78331 : ({ const Value t78330 = ({ const Value t78329 = ({ Value t78327; t78327 = ({ const Value t78328 = get(E2_42547, NM(1582), SITE(48694)); if (t78328.none()) goto L78326; get(t78328, NM(271), SITE(48695)); }); L78326: t78327; }); truthy(t78329) ? t78329 : get(get(side8_42546, NM(426), SITE(48696)), NM(271), SITE(48697)); }); truthy(t78330) ? t78330 : get(E2_42547, NM(271), SITE(48698)); }); }); Value dusk5_42553 = ({ const Value t78334 = get(side8_42546, NM(426), SITE(48699)); !truthy(t78334) ? t78334 : ({ Obj* t78332 = object(2); copyInto(t78332, get(side8_42546, NM(426), SITE(48700))); t78332->put(NM(81), Value(({ Value t78333 = element(get(get(side8_42546, NM(426), SITE(48701)), NM(863), SITE(48702)), 5.0); (num(t78333) * (equal(at19_42552, TX(9)) ? 1.0 : (equal(at19_42552, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78332}; }); }); Value crew3_42554 = get(side8_42546, NM(1944), SITE(48703));
if (truthy(crew3_42554)) {
(void)(more8_42551->v = ({ Obj* t78335 = object(2); copyInto(t78335, more8_42551->v); t78335->put(NM(172), Value(true)); Value{t78335}; }));
}
if (truthy(({ const Value t78336 = get(side8_42546, NM(363), SITE(48704)); truthy(t78336) ? t78336 : get(side8_42546, NM(170), SITE(48705)); }))) {
(void)(more8_42551->v = ({ Obj* t78337 = object(2); copyInto(t78337, more8_42551->v); t78337->put(NM(172), Value(true)); Value{t78337}; }));
}
if (truthy(({ const Value t78338 = get(E2_42547, NM(417), SITE(48706)); !truthy(t78338) ? t78338 : trim2_42549->v; }))) {
{
(void)(more8_42551->v = ({ Obj* t78339 = object(2); copyInto(t78339, more8_42551->v); t78339->put(NM(417), trim2_42549->v); Value{t78339}; }));
(void)(trim2_42549->v = null);
}
}
(void)({ Value t78340 = trim2_42549->v; if (!truthy(t78340)) { t78340 = get(E2_42547, NM(328), SITE(48707)); trim2_42549->v = t78340; } t78340; });
Value ink2_42555 = trim2_42549->v;
if (((!truthy(get(side8_42546, NM(459), SITE(48708))) && !truthy(get(E2_42547, NM(736), SITE(48709)))) && !truthy(get(E2_42547, NM(328), SITE(48710))))) {
(void)(trim2_42549->v = null);
}
double S44_42556 = (truthy(big4_42550) ? 2048.0 : 1024.0); Value own9_42557 = ({ const Value t78342 = ({ const Value t78341 = big4_42550; !truthy(t78341) ? t78341 : get(E2_42547, NM(164), SITE(48711)); }); !truthy(t78342) ? t78342 : Value(!truthy(get(E2_42547, NM(212), SITE(48712)))); }); double TT_42558 = (truthy(own9_42557) ? (S44_42556 * 1.5) : S44_42556); Value atlas2_42559 = ({ const Value t78343[] = {Value(S44_42556), Value(TT_42558)}; call(G.sheet5_4762, undefined, t78343, uint32_t(2)); }); Value w_42560 = get(E2_42547, NM(4), SITE(48713)); double h4_42561 = ({ Value t78345 = get(E2_42547, NM(140), SITE(48714)); Jmax(num(t78345), num(({ const Value t78344 = get(side8_42546, NM(227), SITE(48715)); truthy(t78344) ? t78344 : Value(0.0); }))); }); Value len3_42562 = get(side8_42546, NM(85), SITE(48716)); double half6_42563 = (S44_42556 / 2.0); double kS_42564 = Jmin((S44_42556 / num(add(len3_42562, Value(6.0)))), ((S44_42556 * 0.3) / ((h4_42561 * 1.06) + 4.0))); double sideY_42565 = (S44_42556 * 0.32); double tw_42566 = (S44_42556 / 3.0); double th2_42567 = (S44_42556 * 0.33); double kE_42568 = Jmin((tw_42566 / ((num(w_42560) * 1.08) + 4.0)), (th2_42567 / ((h4_42561 * 1.05) + 3.0))); Value c2_42569 = atlas2_42559;
(void)({ half6_42563; undefined; });
(void)({ const Value t78346 = c2_42569; invoke(t78346, NM(35), SITE(48717), nullptr, uint32_t(0)); });
(void)({ const Value t78347 = c2_42569; invoke(t78347, NM(119), SITE(48718), nullptr, uint32_t(0)); });
(void)({ const Value t78348 = c2_42569; ({ const Value t78349[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(sideY_42565)}; invoke(t78348, NM(120), SITE(48719), t78349, uint32_t(4)); }); });
(void)({ const Value t78350 = c2_42569; invoke(t78350, NM(121), SITE(48720), nullptr, uint32_t(0)); });
(void)({ const Value t78351 = c2_42569; ({ const Value t78352[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78351, NM(118), SITE(48721), t78352, uint32_t(6)); }); });
(void)({ const Value t78353 = side8_42546; ({ const Value t78354[] = {c2_42569, Value(kS_42564)}; invoke(t78353, NM(451), SITE(48722), t78354, uint32_t(2)); }); });
if (truthy(({ const Value t78358 = get(E2_42547, NM(212), SITE(48723)); !truthy(t78358) ? t78358 : ({ Value t78356; t78356 = ({ const Value t78357 = more8_42551->v; if (t78357.none()) goto L78355; get(t78357, NM(1951), SITE(48724)); }); L78355: t78356; }); }))) {
{
(void)({ const Value t78359 = c2_42569; ({ const Value t78360[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78359, NM(118), SITE(48725), t78360, uint32_t(6)); }); });
(void)({ Value t78363 = ({ const Value t78361[] = {c2_42569, ({ Obj* t78362 = object(3); copyInto(t78362, more8_42551->v); t78362->put(NM(6), body3_42548); t78362->put(NM(328), ink2_42555); Value{t78362}; })}; construct(G.Pen3_4758, t78361, uint32_t(2)); }); f78(t78363, get(more8_42551->v, NM(1951), SITE(48726)), TX(79)); });
}
}
(void)({ const Value t78364 = c2_42569; invoke(t78364, NM(40), SITE(48727), nullptr, uint32_t(0)); });
Value Ol_42570 = (truthy(({ const Value t78366 = get(E2_42547, NM(212), SITE(48729)); truthy(t78366) ? t78366 : get(E2_42547, NM(1952), SITE(48730)); })) ? null : f5072(side8_42546, h4_42561, c2_42569, S44_42556, kS_42564, (sideY_42565 - 3.0), element(({ const Value t78365 = get(E2_42547, NM(153), SITE(48728)); truthy(t78365) ? t78365 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42547, NM(212), SITE(48731))) && !truthy(get(E2_42547, NM(1952), SITE(48732))))) {
{
(void)({ const Value t78367 = c2_42569; invoke(t78367, NM(35), SITE(48733), nullptr, uint32_t(0)); });
(void)({ const Value t78368 = TX(2731); set(c2_42569, NM(468), t78368, SITE(48734)); t78368; });
(void)({ const Value t78369 = c2_42569; ({ const Value t78370[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78369, NM(118), SITE(48735), t78370, uint32_t(6)); }); });
Value g_42612 = ({ const Value t78371 = c2_42569; ({ const Value t78372[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42565)}; invoke(t78371, NM(301), SITE(48736), t78372, uint32_t(4)); }); });
(void)({ const Value t78373 = g_42612; ({ const Value t78374[] = {Value(0.0), ({ const Value t78375[] = {body3_42548}; call(G.css5_4763, undefined, t78375, uint32_t(1)); })}; invoke(t78373, NM(45), SITE(48737), t78374, uint32_t(2)); }); });
(void)({ const Value t78376 = g_42612; ({ const Value t78377[] = {Value(0.6), ({ const Value t78378[] = {body3_42548}; call(G.css5_4763, undefined, t78378, uint32_t(1)); })}; invoke(t78376, NM(45), SITE(48738), t78377, uint32_t(2)); }); });
(void)({ const Value t78379 = g_42612; ({ const Value t78380[] = {Value(1.0), ({ const Value t78381[] = {({ const Value t78382 = body3_42548; ({ const Value t78383[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78382, NM(16), SITE(48739), t78383, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78381, uint32_t(1)); })}; invoke(t78379, NM(45), SITE(48740), t78380, uint32_t(2)); }); });
if (truthy(get(E2_42547, NM(1953), SITE(48741)))) {
{
(void)({ const Value t78385 = ({ const Value t78384[] = {get(E2_42547, NM(1953), SITE(48742))}; call(G.css5_4763, undefined, t78384, uint32_t(1)); }); set(c2_42569, NM(27), t78385, SITE(48743)); t78385; });
(void)({ const Value t78386 = c2_42569; ({ const Value t78387[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(((sideY_42565 - 3.0) - (num(get(E2_42547, NM(138), SITE(48744))) * kS_42564)))}; invoke(t78386, NM(46), SITE(48745), t78387, uint32_t(4)); }); });
}
}
(void)({ const Value t78388 = g_42612; set(c2_42569, NM(27), t78388, SITE(48746)); t78388; });
double y02_42613 = (truthy(get(E2_42547, NM(145), SITE(48749))) ? ((sideY_42565 - 3.0) - (num(element(({ const Value t78389 = get(E2_42547, NM(141), SITE(48747)); ({ const Value t78390[] = {Value((-1.0))}; invoke(t78389, NM(81), SITE(48748), t78390, uint32_t(1)); }); }), 1.0)) * kS_42564)) : 0.0);
(void)({ const Value t78391 = c2_42569; ({ const Value t78392[] = {Value(0.0), Value(y02_42613), Value(S44_42556), Value((sideY_42565 - y02_42613))}; invoke(t78391, NM(46), SITE(48750), t78392, uint32_t(4)); }); });
(void)({ const Value t78393 = c2_42569; invoke(t78393, NM(40), SITE(48751), nullptr, uint32_t(0)); });
}
}
bool hang3_42571 = (((!truthy(get(E2_42547, NM(212), SITE(48752))) && !truthy(get(E2_42547, NM(1952), SITE(48753)))) && !truthy(get(E2_42547, NM(1954), SITE(48754)))) && less(element(element(get(E2_42547, NM(141), SITE(48755)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42572 = ({ const Value t78397 = ({ const bool t78396 = (!truthy(get(E2_42547, NM(212), SITE(48756))) && !truthy(get(E2_42547, NM(1952), SITE(48757)))); !t78396 ? Value(t78396) : ({ const Value t78395 = ({ const Value t78394 = get(E2_42547, NM(145), SITE(48758)); truthy(t78394) ? t78394 : Value(hang3_42571); }); truthy(t78395) ? t78395 : get(E2_42547, NM(1954), SITE(48759)); }); }); !truthy(t78397) ? t78397 : Value(!truthy(get(E2_42547, NM(390), SITE(48760)))); });
Value feet4_42573 = Value(array()); Value note2_42574 = Value(array()); Value notef_42575 = Value(array()); Value wheels2_42576 = Value(array()); Value wheelsF_42577 = Value(array()); Value pipes_42578 = Value(array()); double kA_42579 = (truthy(({ const Value t78398 = crew3_42554; !truthy(t78398) ? t78398 : get(E2_42547, NM(212), SITE(48761)); })) ? Jmin(kE_42568, ((sideY_42565 - 2.0) / ((h4_42561 * 1.05) + 3.0))) : 0.0); double xA_42580 = (S44_42556 - tw_42566);
(void)f5090(0.0, 0.0, get(E2_42547, NM(148), SITE(48762)), null, note2_42574, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
(void)({ Value t78399 = get(E2_42547, NM(148), SITE(48763)); f5090(1.0, 0.0, t78399, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
(void)({ Value t78400 = get(E2_42547, NM(148), SITE(48764)); f5090(2.0, 0.0, t78400, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
(void)f5090(0.0, 1.0, get(E2_42547, NM(149), SITE(48765)), null, notef_42575, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
(void)({ Value t78401 = get(E2_42547, NM(149), SITE(48766)); f5090(1.0, 1.0, t78401, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578); });
if (truthy(kA_42579)) {
(void)f5090(0.0, 0.0, get(E2_42547, NM(148), SITE(48767)), null, null, Value(true), xA_42580, tw_42566, sideY_42565, th2_42567, c2_42569, E2_42547, body3_42548, cut3_42572, kE_42568, kA_42579, more8_42551, ink2_42555, dusk5_42553, side8_42546, note2_42574, wheels2_42576, wheelsF_42577, pipes_42578);
}
if (truthy(get(E2_42547, NM(308), SITE(48768)))) {
for (Walk t78402(get(E2_42547, NM(308), SITE(48769))); t78402.next();) { Value t_42648 = t78402.now();
(void)({ const Value t78403 = pipes_42578; ({ const Value t78404[] = {t_42648}; invoke(t78403, NM(2), SITE(48770), t78404, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78406 = ({ const Value t78405 = get(E2_42547, NM(173), SITE(48771)); truthy(t78405) ? t78405 : get(E2_42547, NM(1098), SITE(48772)); }); truthy(t78406) ? t78406 : lengthOf(pipes_42578, SITE(48773)); }))) {
{
(void)({ const Value t78407 = c2_42569; ({ const Value t78408[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78407, NM(118), SITE(48774), t78408, uint32_t(6)); }); });
(void)({ const Value t78409 = TX(2732); set(c2_42569, NM(27), t78409, SITE(48775)); t78409; });
(void)({ const Value t78410 = c2_42569; ({ const Value t78411[] = {Value(13.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78410, NM(46), SITE(48776), t78411, uint32_t(4)); }); });
(void)({ const Value t78412 = TX(2733); set(c2_42569, NM(27), t78412, SITE(48777)); t78412; });
(void)({ const Value t78413 = c2_42569; ({ const Value t78414[] = {Value(26.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78413, NM(46), SITE(48778), t78414, uint32_t(4)); }); });
if (truthy(({ Value t78416; t78416 = ({ const Value t78417 = get(E2_42547, NM(173), SITE(48779)); if (t78417.none()) goto L78415; get(t78417, NM(186), SITE(48780)); }); L78415: t78416; }))) {
{
(void)({ const Value t78418 = get(get(E2_42547, NM(173), SITE(48781)), NM(186), SITE(48782)); set(c2_42569, NM(27), t78418, SITE(48783)); t78418; });
(void)({ const Value t78419 = c2_42569; ({ const Value t78420[] = {Value(39.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78419, NM(46), SITE(48784), t78420, uint32_t(4)); }); });
}
}
Value g_42649 = ({ const Value t78421 = c2_42569; ({ const Value t78422[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78421, NM(301), SITE(48785), t78422, uint32_t(4)); }); });
(void)({ const Value t78423 = g_42649; ({ const Value t78424[] = {Value(0.0), TX(2734)}; invoke(t78423, NM(45), SITE(48786), t78424, uint32_t(2)); }); });
(void)({ const Value t78425 = g_42649; ({ const Value t78426[] = {Value(1.0), TX(2735)}; invoke(t78425, NM(45), SITE(48787), t78426, uint32_t(2)); }); });
(void)({ const Value t78427 = g_42649; set(c2_42569, NM(27), t78427, SITE(48788)); t78427; });
(void)({ const Value t78428 = c2_42569; ({ const Value t78429[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78428, NM(46), SITE(48789), t78429, uint32_t(4)); }); });
Value g1_42650 = ({ const Value t78430 = c2_42569; ({ const Value t78431[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78430, NM(301), SITE(48790), t78431, uint32_t(4)); }); });
(void)({ const Value t78432 = g1_42650; ({ const Value t78433[] = {Value(0.0), TX(2736)}; invoke(t78432, NM(45), SITE(48791), t78433, uint32_t(2)); }); });
(void)({ const Value t78434 = g1_42650; ({ const Value t78435[] = {Value(0.42), TX(2737)}; invoke(t78434, NM(45), SITE(48792), t78435, uint32_t(2)); }); });
(void)({ const Value t78436 = g1_42650; ({ const Value t78437[] = {Value(0.58), TX(2738)}; invoke(t78436, NM(45), SITE(48793), t78437, uint32_t(2)); }); });
(void)({ const Value t78438 = g1_42650; ({ const Value t78439[] = {Value(1.0), TX(2739)}; invoke(t78438, NM(45), SITE(48794), t78439, uint32_t(2)); }); });
(void)({ const Value t78440 = g1_42650; set(c2_42569, NM(27), t78440, SITE(48795)); t78440; });
(void)({ const Value t78441 = c2_42569; ({ const Value t78442[] = {Value(52.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78441, NM(46), SITE(48796), t78442, uint32_t(4)); }); });
Value g2_42651 = ({ const Value t78443 = c2_42569; ({ const Value t78444[] = {Value(0.0), Value((S44_42556 - 12.0)), Value(0.0), Value(S44_42556)}; invoke(t78443, NM(301), SITE(48797), t78444, uint32_t(4)); }); });
(void)({ const Value t78445 = g2_42651; ({ const Value t78446[] = {Value(0.0), TX(2740)}; invoke(t78445, NM(45), SITE(48798), t78446, uint32_t(2)); }); });
(void)({ const Value t78447 = g2_42651; ({ const Value t78448[] = {Value(0.5), TX(2741)}; invoke(t78447, NM(45), SITE(48799), t78448, uint32_t(2)); }); });
(void)({ const Value t78449 = g2_42651; ({ const Value t78450[] = {Value(1.0), TX(2742)}; invoke(t78449, NM(45), SITE(48800), t78450, uint32_t(2)); }); });
(void)({ const Value t78451 = g2_42651; set(c2_42569, NM(27), t78451, SITE(48801)); t78451; });
(void)({ const Value t78452 = c2_42569; ({ const Value t78453[] = {Value(65.0), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78452, NM(46), SITE(48802), t78453, uint32_t(4)); }); });
}
}
Box* hood_42582 = box(null);
if (truthy(Ol_42570)) {
{

double m3_42653 = (num(len3_42562) * 0.3);
{ double q2_42656 = m3_42653;
for (; ({ double t78455 = q2_42656; (t78455 < (num(len3_42562) * 0.7)); }); (void)(q2_42656 = (q2_42656 + 2.0))) {
if (({ Value t78456 = f5098(q2_42656, Ol_42570, len3_42562); less(t78456, add(f5098(m3_42653, Ol_42570, len3_42562), Value(0.5)), 1); })) {
(void)(m3_42653 = q2_42656);
}
} }

while ((({ double t78457 = m3_42653; (t78457 > (num(len3_42562) * 0.12)); }) && (f5099(m3_42653, Ol_42570, len3_42562) < 0.32))) {
(void)(m3_42653 = (m3_42653 - 2.0));
}
while ((({ double t78458 = m3_42653; (t78458 > (num(len3_42562) * 0.1)); }) && (f5099(m3_42653, Ol_42570, len3_42562) > 0.26))) {
(void)(m3_42653 = (m3_42653 - 2.0));
}
(void)(hood_42582->v = made(SHAPE(764), {({ const Value t78462 = ({ Value t78460; t78460 = ({ const Value t78461 = get(E2_42547, NM(164), SITE(48803)); if (t78461.none()) goto L78459; get(t78461, NM(302), SITE(48804)); }); L78459: t78460; }); truthy(t78462) ? t78462 : Value(m3_42653); })}));
}
}
Value Hd_42583 = ({ const Value t78463 = hood_42582->v; !truthy(t78463) ? t78463 : get(E2_42547, NM(164), SITE(48805)); }); Value Lh_42584 = (truthy(hood_42582->v) ? add(get(hood_42582->v, NM(302), SITE(48806)), Value(14.0)) : Value(0.0)); double zH_42585 = (num(len3_42562) - num(Lh_42584)); Value HB_42586 = (truthy(own9_42557) ? listed({Value(0.0), Value(S44_42556), Value(1400.0), Value((S44_42556 / 2.0))}) : listed({Value((tw_42566 * 2.0)), Value((sideY_42565 + th2_42567)), Value(tw_42566), Value(th2_42567)})); double kH_42587 = ({ double t78466 = ({ Value t78464 = element(HB_42586, 2.0); (num(t78464) / ((num(w_42560) * 1.04) + 4.0)); }); Jmin(t78466, ({ Value t78465 = element(HB_42586, 3.0); (num(t78465) / num(add(Lh_42584, Value(8.0)))); })); }); Value xH_42588 = ({ Value t78467 = element(HB_42586, 0.0); add(t78467, Value((num(element(HB_42586, 2.0)) / 2.0))); }); double yH_42589 = (num(({ Value t78468 = element(HB_42586, 1.0); add(t78468, element(HB_42586, 3.0)); })) - 3.0); Value uH_42590 = Value(function(w5100, "uH", 1, {xH_42588, Value(kH_42587), Value(S44_42556), Value(yH_42589), Value(zH_42585), Value(TT_42558)}, 2)); Value wideH_42592 = Value(function(w5102, "wideH", 1, {Value(zH_42585), E2_42547, w_42560, len3_42562, Ol_42570}, 2)); Value form2_42593 = Value(array());
if (truthy(Hd_42583)) {
{
(void)({ const Value t78469 = c2_42569; invoke(t78469, NM(35), SITE(48807), nullptr, uint32_t(0)); });
(void)({ const Value t78470 = c2_42569; ({ const Value t78471[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78470, NM(118), SITE(48808), t78471, uint32_t(6)); }); });
(void)({ const Value t78472 = c2_42569; invoke(t78472, NM(119), SITE(48809), nullptr, uint32_t(0)); });
(void)({ const Value t78473 = c2_42569; ({ Arr* t78474 = array(1); spread(t78474, HB_42586); const Value t78474r = invoke(t78473, NM(120), SITE(48810), t78474->a, uint32_t(t78474->n)); keep(t78474); t78474r; }); });
(void)({ const Value t78475 = c2_42569; invoke(t78475, NM(121), SITE(48811), nullptr, uint32_t(0)); });
(void)({ const Value t78476 = c2_42569; ({ const Value t78477[] = {Value(kH_42587), Value(0.0), Value(0.0), Value((-kH_42587)), xH_42588, Value(yH_42589)}; invoke(t78476, NM(118), SITE(48812), t78477, uint32_t(6)); }); });
Value P15_42666 = ({ const Value t78478[] = {c2_42569, ({ Obj* t78479 = object(3); copyInto(t78479, more8_42551->v); t78479->put(NM(6), body3_42548); t78479->put(NM(328), ink2_42555); Value{t78479}; })}; construct(G.Pen3_4758, t78478, uint32_t(2)); });
(void)({ const Value t78480 = null; set(get(P15_42666, NM(171), SITE(48813)), NM(66), t78480, SITE(48814)); t78480; });
if (truthy(own9_42557)) {
(void)({ const Value t78481 = form2_42593; set(get(P15_42666, NM(171), SITE(48815)), NM(628), t78481, SITE(48816)); t78481; });
}
if (truthy(({ const Value t78482 = trim2_42549->v; !truthy(t78482) ? t78482 : get(E2_42547, NM(736), SITE(48817)); }))) {
(void)({ Value t78484 = get(P15_42666, NM(152), SITE(48818)); ({ const Value t78483 = trim2_42549->v; set(t78484, NM(6), t78483, SITE(48819)); t78483; }); });
}
(void)({ Value t78486; t78486 = ({ const Value t78487 = get(E2_42547, NM(164), SITE(48820)); const Value t78488 = get(t78487, NM(451), SITE(48821)); if (t78488.none()) goto L78485; ({ const Value t78489[] = {P15_42666, Lh_42584, wideH_42592}; call(t78488, t78487, t78489, uint32_t(3)); }); }); L78485: t78486; });
(void)({ const Value t78490 = c2_42569; invoke(t78490, NM(40), SITE(48822), nullptr, uint32_t(0)); });
}
}
Value wide0_42595 = (truthy(({ const Value t78493 = own9_42557; !truthy(t78493) ? t78493 : Hd_42583; })) ? ({ const Value t78491 = global(NM(122), SITE(48823)); ({ const Value t78492[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42584)) + 2.0))}), Value(function(w5104, "", 2, {wideH_42592, Lh_42584, Value(zH_42585), E2_42547, w_42560, len3_42562, Ol_42570}, 2))}; invoke(t78491, NM(123), SITE(48824), t78492, uint32_t(2)); }); }) : null); Value wideOf4_42596 = ({ const Value t78496 = wide0_42595; !truthy(t78496) ? t78496 : ({ const Value t78494 = wide0_42595; ({ const Value t78495[] = {Value(function(w5105, "", 2, {wide0_42595}, 2))}; invoke(t78494, NM(16), SITE(48825), t78495, uint32_t(1)); }); }); }); Value liftH_42597 = (!truthy(wideOf4_42596) ? null : Value(function(w5106, "", 2, {Lh_42584, wideOf4_42596, form2_42593, E2_42547}, 2)));
Value lid6_42598 = null; Box* topH_42599 = box(null); double lineAt_42600 = 0.0;
if (truthy(liftH_42597)) {
{
double xN_42686 = 1424.0; double wN_42687 = (S44_42556 - xN_42686); double kN_42688 = ({ double t78497 = (wN_42687 / ((num(w_42560) * 1.04) + 4.0)); Jmin(t78497, (((S44_42556 / 2.0) - 6.0) / num(add(Lh_42584, Value(8.0))))); }); double cN_42689 = (xN_42686 + (wN_42687 / 2.0)); double yN_42690 = (TT_42558 - 3.0); double hN_42691 = std::ceil((num(add(Lh_42584, Value(8.0))) * kN_42688)); Value im_42692 = ({ const Value t78498 = c2_42569; ({ const Value t78499[] = {Value(wN_42687), Value((S44_42556 / 2.0))}; invoke(t78498, NM(887), SITE(48826), t78499, uint32_t(2)); }); }); Value D11_42693 = get(im_42692, NM(235), SITE(48827));
(void)({ const Value t78500 = D11_42693; ({ const Value t78501[] = {Value(255.0)}; invoke(t78500, NM(204), SITE(48828), t78501, uint32_t(1)); }); });
{ double i_42701 = 0.0;
for (; ({ double t78503 = i_42701; less(Value(t78503), lengthOf(D11_42693, SITE(48829)), 0); }); (void)(i_42701 = (i_42701 + 4.0))) {
(void)({ double t78506 = i_42701; ({ const double t78505 = ({ const double t78504 = 128.0; put(D11_42693, Value((i_42701 + 1.0)), Value(t78504)); t78504; }); put(D11_42693, Value(t78506), Value(t78505)); t78505; }); });
} }
double nx_42694 = std::ceil((wN_42687 / 2.0)); Value l_42695 = ({ const Value t78507[] = {Value(((nx_42694 + 2.0) * (hN_42691 + 2.0)))}; construct(global(NM(205), SITE(48830)), t78507, uint32_t(1)); });
{ double j_42702 = 0.0;
for (; (j_42702 < (hN_42691 + 2.0)); (j_42702 = (j_42702 + 1.0))) {
{ double i_42703 = 0.0;
for (; (i_42703 < (nx_42694 + 2.0)); (i_42703 = (i_42703 + 1.0))) {
(void)({ double t78513 = ({ double t78511 = (j_42702 * (nx_42694 + 2.0)); (t78511 + i_42703); }); ({ const Value t78512 = ({ const Value t78510[] = {Value(((i_42703 - 1.0) / kN_42688)), Value(((j_42702 - 1.0) / kN_42688))}; call(liftH_42597, undefined, t78510, uint32_t(2)); }); put(l_42695, Value(t78513), t78512); t78512; }); });
} }
} }

{ double j_42709 = 1.0;
for (; (j_42709 <= hN_42691); (j_42709 = (j_42709 + 1.0))) {
{ double i_42710 = 1.0;
for (; (i_42710 <= nx_42694); (i_42710 = (i_42710 + 1.0))) {
{
double q2_42711 = ({ double t78516 = (j_42709 * (nx_42694 + 2.0)); (t78516 + i_42710); }); double a3_42712 = ((({ Value t78517 = element(l_42695, (q2_42711 + 1.0)); (num(t78517) - num(element(l_42695, (q2_42711 - 1.0)))); }) * kN_42688) / 2.0); double b_42713 = ((({ Value t78518 = element(l_42695, ((q2_42711 + nx_42694) + 2.0)); (num(t78518) - num(element(l_42695, ((q2_42711 - nx_42694) - 2.0)))); }) * kN_42688) / 2.0); double Y_42714 = Jround((((S44_42556 / 2.0) - 3.0) - (j_42709 - 1.0))); double X_42715 = (i_42710 - 1.0);
if (((Y_42714 < 0.0) || (Y_42714 >= (S44_42556 / 2.0)))) {
continue;
}
if ((((cN_42689 - xN_42686) + X_42715) < wN_42687)) {
(void)f5107((std::floor((wN_42687 / 2.0)) + X_42715), Y_42714, a3_42712, b_42713, wN_42687, D11_42693);
}
if (truthy(({ const double t78519 = X_42715; !truthy(t78519) ? Value(t78519) : Value((((wN_42687 / 2.0) - X_42715) >= 0.0)); }))) {
(void)f5107((std::floor((wN_42687 / 2.0)) - X_42715), Y_42714, (-a3_42712), b_42713, wN_42687, D11_42693);
}
}
} }
} }
(void)({ const Value t78520 = c2_42569; ({ const Value t78521[] = {im_42692, Value(xN_42686), Value(S44_42556)}; invoke(t78520, NM(243), SITE(48831), t78521, uint32_t(3)); }); });
double k_42697 = (kN_42688 / kH_42587);
(void)(lid6_42598 = listed({Value(((cN_42689 - (num(xH_42588) * k_42697)) / S44_42556)), Value(((yN_42690 - (yH_42589 * k_42697)) / TT_42558)), Value(k_42697), Value(k_42697)}));
Box* z0_42698 = box(Value((num(len3_42562) - num(get(hood_42582->v, NM(302), SITE(48832))))));
while ((less(z0_42698->v, Value((zH_42585 + 1.0)), 1) && (({ Value t78522 = f5101(Value((num(z0_42698->v) - 3.0)), Ol_42570, len3_42562); (num(t78522) - num(f5101(z0_42698->v, Ol_42570, len3_42562))); }) < 0.9))) {
(z0_42698->v = Value((num(z0_42698->v) - 1.0)));
}
(void)(lineAt_42600 = num(z0_42698->v));
double n3_42699 = (std::floor((num(len3_42562) - num(z0_42698->v))) - 1.0);
Box* a2_42700 = box(({ const Value t78523 = global(NM(122), SITE(48833)); ({ const Value t78524[] = {made(SHAPE(6), {Value((n3_42699 + 1.0))}), Value(function(w5108, "", 2, {Ol_42570, Value(reinterpret_cast<uint64_t>(z0_42698), 0)}, 2))}; invoke(t78523, NM(123), SITE(48834), t78524, uint32_t(2)); }); }));
{ double p_42718 = 0.0;
for (; (p_42718 < 2.0); (p_42718 = (p_42718 + 1.0))) {
(void)(a2_42700->v = ({ const Value t78526 = a2_42700->v; ({ const Value t78527[] = {Value(function(w5109, "", 2, {Value(n3_42699), Value(reinterpret_cast<uint64_t>(a2_42700), 0)}, 2))}; invoke(t78526, NM(16), SITE(48835), t78527, uint32_t(1)); }); }));
} }
(void)(topH_42599->v = Value(function(w5110, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42698), 0), Value(n3_42699), Value(zH_42585), Ol_42570, Value(reinterpret_cast<uint64_t>(a2_42700), 0)}, 2)));
}
}
if (truthy(({ const Value t78531 = ({ const Value t78530 = ({ const Value t78529 = ({ const Value t78528 = Ol_42570; !truthy(t78528) ? t78528 : Value(!equal(get(E2_42547, NM(1955), SITE(48836)), Value(0.0))); }); !truthy(t78529) ? t78529 : Value(!truthy(get(E2_42547, NM(145), SITE(48837)))); }); !truthy(t78530) ? t78530 : Value(!truthy(get(E2_42547, NM(1956), SITE(48838)))); }); !truthy(t78531) ? t78531 : Value(less(element(element(get(E2_42547, NM(141), SITE(48839)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42729 = ({ const Value t78532 = get(E2_42547, NM(1955), SITE(48840)); truthy(t78532) ? t78532 : Value(11.0); }); Value over25_42732 = ({ const Value t78533 = get(E2_42547, NM(138), SITE(48841)); truthy(t78533) ? t78533 : Value(90.0); }); Value runs5_42733 = listed({Value(array())}); Value P05_42734 = ({ const Value t78534 = trim2_42549->v; truthy(t78534) ? t78534 : body3_42548; }); double wide4_42735 = std::ceil(((num(len3_42562) * 0.5) * kS_42564)); double y02_42736 = Jmax(0.0, std::floor(((sideY_42565 - 3.0) - ((h4_42561 * 1.06) * kS_42564)))); Value seen4_42737 = get(({ const Value t78535 = c2_42569; ({ const Value t78536[] = {Value(0.0), Value(y02_42736), Value(wide4_42735), Value((std::ceil(((sideY_42565 - 3.0) - ((num(over25_42732) - 4.0) * kS_42564))) - y02_42736))}; invoke(t78535, NM(242), SITE(48842), t78536, uint32_t(4)); }); }), NM(235), SITE(48843));
{ double z_42747 = (num(len3_42562) * 0.02);
for (; ({ double t78538 = z_42747; (t78538 < (num(len3_42562) * 0.48)); }); (void)(z_42747 = (z_42747 + 2.0))) {
{
Value y_42748 = f5112(z_42747, E2_42547, Ol_42570, len3_42562); double k_42749 = (({ Value t78539 = f5112((z_42747 + 5.0), E2_42547, Ol_42570, len3_42562); (num(t78539) - num(f5112((z_42747 - 5.0), E2_42547, Ol_42570, len3_42562))); }) / 10.0);
if ((less(y_42748, add(over25_42732, Value(1.0)), 1) && (k_42749 > 0.13))) {
(void)({ const Value t78542 = ({ const Value t78540 = runs5_42733; ({ const Value t78541[] = {Value((-1.0))}; invoke(t78540, NM(81), SITE(48844), t78541, uint32_t(1)); }); }); ({ const Value t78543[] = {listed({Value(z_42747), y_42748, Value(((num(d_42729) * f5111(z_42747, E2_42547)) * Jhypot(1.0, k_42749)))})}; invoke(t78542, NM(2), SITE(48845), t78543, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78544 = runs5_42733; ({ const Value t78545[] = {Value((-1.0))}; invoke(t78544, NM(81), SITE(48846), t78545, uint32_t(1)); }); }), SITE(48847)))) {
(void)({ const Value t78546 = runs5_42733; ({ const Value t78547[] = {Value(array())}; invoke(t78546, NM(2), SITE(48848), t78547, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78548 = c2_42569; invoke(t78548, NM(35), SITE(48849), nullptr, uint32_t(0)); });
(void)({ const Value t78549 = c2_42569; ({ const Value t78550[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78549, NM(118), SITE(48850), t78550, uint32_t(6)); }); });
for (Walk t78551(runs5_42733); t78551.next();) { Value l_42750 = t78551.now();
if (less(lengthOf(l_42750, SITE(48851)), Value(6.0), 1)) {
{
const Value t78554 = listOf(({ const Value t78552 = l_42750; ({ const Value t78553[] = {Value((-1.0))}; invoke(t78552, NM(81), SITE(48852), t78553, uint32_t(1)); }); })); Value z_42751 = element(t78554, 0.0); Value y_42752 = element(t78554, 1.0); Value v_42753 = element(t78554, 2.0);
(void)({ const Value t78555 = l_42750; ({ const Value t78556[] = {listed({add(z_42751, Value(7.0)), f5101(add(z_42751, Value(7.0)), Ol_42570, len3_42562), Value((num(v_42753) * 0.8))})}; invoke(t78555, NM(2), SITE(48853), t78556, uint32_t(1)); }); });
Value col_42754 = P05_42734;
{ double i_42755 = 0.0;
for (; ({ double t78558 = i_42755; (t78558 < (num(lengthOf(l_42750, SITE(48854))) - 1.0)); }); (i_42755 = (i_42755 + 1.0))) {
{
const Value t78559 = listOf(element(l_42750, i_42755)); Value a2_42756 = element(t78559, 0.0); Value b_42757 = element(t78559, 1.0); Value e_42758 = element(t78559, 2.0); const Value t78560 = listOf(element(l_42750, (i_42755 + 1.0))); Value a1_42759 = element(t78560, 0.0); Value b1_42760 = element(t78560, 1.0); Value e1_42761 = element(t78560, 2.0); double lo_42762 = ({ double t78561 = (num(b_42757) - num(e_42758)); Jmax(t78561, num(add(over25_42732, Value(0.5)))); }); double lo1_42763 = ({ double t78562 = (num(b1_42760) - num(e1_42761)); Jmax(t78562, num(add(over25_42732, Value(0.5)))); });
(void)(col_42754 = ({ const Value t78563 = f5113(a2_42756, (lo_42762 - 2.0), sideY_42565, kS_42564, y02_42736, wide4_42735, seen4_42737, P05_42734); truthy(t78563) ? t78563 : col_42754; }));
(void)({ const Value t78565 = ({ const Value t78564[] = {col_42754}; call(G.css5_4763, undefined, t78564, uint32_t(1)); }); set(c2_42569, NM(27), t78565, SITE(48855)); t78565; });
(void)({ const Value t78566 = c2_42569; invoke(t78566, NM(119), SITE(48856), nullptr, uint32_t(0)); });
(void)({ const Value t78567 = c2_42569; ({ const Value t78568[] = {a2_42756, add(b_42757, Value(3.0))}; invoke(t78567, NM(326), SITE(48857), t78568, uint32_t(2)); }); });
(void)({ const Value t78569 = c2_42569; ({ const Value t78570[] = {add(a1_42759, Value(0.4)), add(b1_42760, Value(3.0))}; invoke(t78569, NM(276), SITE(48858), t78570, uint32_t(2)); }); });
(void)({ const Value t78571 = c2_42569; ({ const Value t78572[] = {add(a1_42759, Value(0.4)), Value(lo1_42763)}; invoke(t78571, NM(276), SITE(48859), t78572, uint32_t(2)); }); });
(void)({ const Value t78573 = c2_42569; ({ const Value t78574[] = {a2_42756, Value(lo_42762)}; invoke(t78573, NM(276), SITE(48860), t78574, uint32_t(2)); }); });
(void)({ const Value t78575 = c2_42569; invoke(t78575, NM(277), SITE(48861), nullptr, uint32_t(0)); });
(void)({ const Value t78576 = c2_42569; invoke(t78576, NM(204), SITE(48862), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78577 = c2_42569; invoke(t78577, NM(40), SITE(48863), nullptr, uint32_t(0)); });
}
}
Value V5_42603 = Value(array()); Value put7_42604 = Value(function(w5117, "put7", 5, {V5_42603, len3_42562}, 2));
if (truthy(get(E2_42547, NM(1952), SITE(48864)))) {
{
}
} else {
if (truthy(get(E2_42547, NM(212), SITE(48865)))) {
{
double X_42774 = ((num(w_42560) * 0.54) + 1.0); double Y_42775 = (h4_42561 * 1.04);

if (!truthy(crew3_42554)) {
{
(void)f5118(Value((num(len3_42562) * 0.42)), 0.0, 1.0, X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
(void)f5118(Value((num(len3_42562) * 0.58)), 1.0, (-1.0), X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
}
} else {
{
Value J4_42790 = get(element(crew3_42554, 0.0), NM(817), SITE(48866)); double grip2_42791 = ({ Value t78578 = element(get(element(get(J4_42790, NM(257), SITE(48867)), 0.0), NM(183), SITE(48868)), 0.0); (num(t78578) - num(get(side8_42546, NM(123), SITE(48869)))); }); double hip_42792 = ({ Value t78579 = element(get(J4_42790, NM(246), SITE(48870)), 0.0); (num(t78579) - num(get(side8_42546, NM(123), SITE(48871)))); });
(void)f5118(({ const Value t78580[] = {Value((hip_42792 - 17.0)), Value(3.0), len3_42562}; call(G.clamp4_264, undefined, t78580, uint32_t(3)); }), 0.0, 1.0, X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
(void)f5118(Value((grip2_42791 + 1.5)), 1.0, (-1.0), X_42774, Y_42775, put7_42604, V5_42603, len3_42562, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558);
double z_42793 = (grip2_42791 - 1.0); Value a2_42795 = listed({Value((-X_42774)), Value(0.0), Value(z_42793)}); Value b_42796 = listed({Value(X_42774), Value(0.0), Value(z_42793)}); Value d_42797 = listed({Value(X_42774), Value(Y_42775), Value(z_42793)}); Value e_42798 = listed({Value((-X_42774)), Value(Y_42775), Value(z_42793)});
for (Walk t78581(listed({a2_42795, b_42796, d_42797, a2_42795, d_42797, e_42798})); t78581.next();) { Value p_42800 = t78581.now();
(void)({ Value t78582 = f5120(p_42800, xA_42580, tw_42566, kA_42579, S44_42556, sideY_42565, TT_42558); f5117(p_42800, t78582, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
Value l_42777 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42562}), listed({Value(0.0), Value(Y_42775), len3_42562}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42775), len3_42562}), listed({Value(0.0), Value(Y_42775), Value(0.0)})});
for (Walk t78583(l_42777); t78583.next();) { Value p_42801 = t78583.now();
(void)({ Value t78585 = ({ Value t78584 = element(p_42801, 2.0); f5115(t78584, element(p_42801, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(p_42801, t78585, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
if (truthy(({ const Value t78586[] = {({ Value t78588; t78588 = ({ const Value t78589 = more8_42551->v; if (t78589.none()) goto L78587; get(t78589, NM(1951), SITE(48872)); }); L78587: t78588; })}; call(G.has_411, undefined, t78586, uint32_t(1)); }))) {
{
Value T6_42802 = listed({Value((tw_42566 * 2.0)), Value((sideY_42565 + th2_42567)), Value((tw_42566 - 6.0))});
(void)({ const Value t78590[] = {get(more8_42551->v, NM(1951), SITE(48873)), c2_42569, T6_42802, ({ const Value t78591[] = {c2_42569, ({ Obj* t78592 = object(3); copyInto(t78592, more8_42551->v); t78592->put(NM(6), body3_42548); t78592->put(NM(328), ink2_42555); Value{t78592}; })}; construct(G.Pen3_4758, t78591, uint32_t(2)); })}; call(G.paintLoad_7278, undefined, t78590, uint32_t(4)); });
(void)({ const Value t78593[] = {get(more8_42551->v, NM(1951), SITE(48874)), put7_42604, ({ Arr* t78594 = array(3); spread(t78594, T6_42802); t78594->push(Value(S44_42556)); t78594->push(Value(TT_42558)); Value{t78594}; })}; call(G.haul_7279, undefined, t78593, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42803 = Ol_42570; Value W9_42804 = Value(function(w5121, "W9", 1, {E2_42547}, 2)); Value shut3_42805 = ({ const Value t78600 = ({ const Value t78597 = ({ const Value t78596 = ({ const Value t78595 = get(side8_42546, NM(459), SITE(48875)); !truthy(t78595) ? t78595 : Value(!truthy(get(E2_42547, NM(145), SITE(48876)))); }); !truthy(t78596) ? t78596 : Value(!truthy(get(E2_42547, NM(1956), SITE(48877)))); }); !truthy(t78597) ? t78597 : Value(!truthy(get(E2_42547, NM(1954), SITE(48878)))); }); !truthy(t78600) ? t78600 : Value(!truthy(({ const Value t78598 = get(side8_42546, NM(236), SITE(48879)); ({ const Value t78599[] = {Value(function(w5122, "", 1, {E2_42547, len3_42562}, 2))}; invoke(t78598, NM(73), SITE(48880), t78599, uint32_t(1)); }); }))); }); Value sill3_42806 = (truthy(shut3_42805) ? element(({ const Value t78603 = ({ const Value t78601 = global(NM(122), SITE(48881)); ({ const Value t78602[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5123, "", 2, {O2_42803, len3_42562}, 2))}; invoke(t78601, NM(123), SITE(48882), t78602, uint32_t(2)); }); }); ({ const Value t78604[] = {Value(function(w5124, "", 2, {}, 2))}; invoke(t78603, NM(78), SITE(48883), t78604, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42807 = (truthy(shut3_42805) ? Value(Jmin(num(element(element(get(E2_42547, NM(141), SITE(48884)), 0.0), 1.0)), Jmax(12.0, num(sill3_42806)))) : element(element(get(E2_42547, NM(141), SITE(48885)), 0.0), 1.0)); Value roof6_42808 = element(({ const Value t78605 = get(E2_42547, NM(141), SITE(48886)); ({ const Value t78606[] = {Value((-1.0))}; invoke(t78605, NM(81), SITE(48887), t78606, uint32_t(1)); }); }), 1.0); Value bay4_42809 = ({ Value t78608; t78608 = ({ const Value t78609 = get(E2_42547, NM(1956), SITE(48888)); if (t78609.none()) goto L78607; get(t78609, NM(7), SITE(48889)); }); L78607: t78608; }); Value xs_42810 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42850 = 1.0;
for (; (i_42850 < 36.0); (i_42850 = (i_42850 + 1.0))) {
(void)({ const Value t78611 = xs_42810; ({ const Value t78612[] = {Value((0.06 + ((0.88 * i_42850) / 36.0)))}; invoke(t78611, NM(2), SITE(48890), t78612, uint32_t(1)); }); });
} }
(void)({ const Value t78613 = xs_42810; ({ const Value t78614[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78613, NM(2), SITE(48891), t78614, uint32_t(6)); }); });
Value tub_42811 = get(E2_42547, NM(1957), SITE(48892));
if (truthy(tub_42811)) {
{
Value b_42851 = ({ const Value t78615 = get(E2_42547, NM(123), SITE(48893)); truthy(t78615) ? t78615 : Value(0.0); });
for (Walk t78616(listed({Value((num(element(get(tub_42811, NM(522), SITE(48894)), 0.0)) - 0.6)), add(element(get(tub_42811, NM(522), SITE(48895)), 0.0), Value(0.6)), Value((num(element(get(tub_42811, NM(522), SITE(48896)), 1.0)) - 0.6)), add(element(get(tub_42811, NM(522), SITE(48897)), 1.0), Value(0.6))})); t78616.next();) { Value z_42852 = t78616.now();
(void)({ const Value t78617 = xs_42810; ({ const Value t78618[] = {Value(({ double t78619 = (num(z_42852) - num(b_42851)); (t78619 / (num(len3_42562) - num(b_42851))); }))}; invoke(t78617, NM(2), SITE(48898), t78618, uint32_t(1)); }); });
}
(void)({ const Value t78620 = xs_42810; ({ const Value t78621[] = {Value(function(w5125, "", 2, {}, 2))}; invoke(t78620, NM(78), SITE(48899), t78621, uint32_t(1)); }); });
}
}
if (truthy(liftH_42597)) {
{
Value b_42855 = ({ const Value t78622 = get(E2_42547, NM(123), SITE(48900)); truthy(t78622) ? t78622 : Value(0.0); }); Value l_42856 = Value(array());
{ double z_42857 = (zH_42585 + 2.0);
for (; ({ double t78625 = z_42857; (t78625 < (num(len3_42562) - 6.0)); }); (void)(z_42857 = ({ double t78623 = z_42857; (t78623 + ((z_42857 < (zH_42585 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78626 = l_42856; ({ const Value t78627[] = {Value(({ double t78628 = (z_42857 - num(b_42855)); (t78628 / (num(len3_42562) - num(b_42855))); }))}; invoke(t78626, NM(2), SITE(48901), t78627, uint32_t(1)); }); });
} }
for (Walk t78629(l_42856); t78629.next();) { Value u_42858 = t78629.now();
if (truthy(({ const Value t78630 = xs_42810; ({ const Value t78631[] = {Value(function(w5126, "", 1, {u_42858}, 2))}; invoke(t78630, NM(529), SITE(48902), t78631, uint32_t(1)); }); }))) {
(void)({ const Value t78632 = xs_42810; ({ const Value t78633[] = {u_42858}; invoke(t78632, NM(2), SITE(48903), t78633, uint32_t(1)); }); });
}
}
(void)({ const Value t78634 = xs_42810; ({ const Value t78635[] = {Value(function(w5127, "", 2, {}, 2))}; invoke(t78634, NM(78), SITE(48904), t78635, uint32_t(1)); }); });
}
}

Box* hem_42813 = box(null);
if (truthy(({ const Value t78636 = shut3_42805; !truthy(t78636) ? t78636 : Value(!truthy(get(E2_42547, NM(905), SITE(48905)))); }))) {
{
double b_42867 = 1000000000.0;
{ double z_42868 = 1.0;
for (; (z_42868 < 18.0); (z_42868 = (z_42868 + 1.0))) {
(void)(b_42867 = ({ double t78642 = b_42867; Jmin(t78642, num(element(({ const Value t78638 = O2_42803; ({ const Value t78639[] = {({ Value t78641 = ({ const Value t78640 = get(E2_42547, NM(123), SITE(48906)); truthy(t78640) ? t78640 : Value(0.0); }); add(t78641, Value(z_42868)); })}; invoke(t78638, NM(81), SITE(48907), t78639, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42813->v = listed({add(({ const Value t78643 = get(E2_42547, NM(123), SITE(48908)); truthy(t78643) ? t78643 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42807), b_42867))}));
}
}
double M7_42814 = 12.0; Value TOP17_42815 = (truthy(liftH_42597) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42547, NM(1957), SITE(48909))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42816 = ({ const Value t78644 = get(E2_42547, NM(123), SITE(48910)); truthy(t78644) ? t78644 : Value(0.0); }); Value ring7_42818 = ({ const Value t78645 = xs_42810; ({ const Value t78646[] = {Value(function(w5130, "", 1, {back0_42816, len3_42562, E2_42547, Value(M7_42814), W9_42804, TOP17_42815, tub_42811, O2_42803, Value(reinterpret_cast<uint64_t>(topH_42599), 0), base11_42807, Value(reinterpret_cast<uint64_t>(hem_42813), 0), roof6_42808, bay4_42809}, 2))}; invoke(t78645, NM(16), SITE(48911), t78646, uint32_t(1)); }); });
Value n3_42820 = lengthOf(ring7_42818, SITE(48912)); Value m3_42821 = lengthOf(element(ring7_42818, 0.0), SITE(48913)); Value nor_42822 = ({ const Value t78647 = ring7_42818; ({ const Value t78648[] = {Value(function(w5132, "", 2, {ring7_42818, n3_42820, m3_42821, Value(M7_42814)}, 2))}; invoke(t78647, NM(16), SITE(48914), t78648, uint32_t(1)); }); });
const Value t78650 = listOf(({ const Value t78649 = get(E2_42547, NM(153), SITE(48915)); truthy(t78649) ? t78649 : listed({Value(17.0), Value(33.0)}); })); Value pz_42823 = element(t78650, 0.0); Value py2_42824 = element(t78650, 1.0);
Value open11_42826 = ({ const Value t78651 = get(side8_42546, NM(236), SITE(48916)); ({ const Value t78652[] = {Value(function(w5137, "", 1, {E2_42547, len3_42562}, 2))}; invoke(t78651, NM(70), SITE(48917), t78652, uint32_t(1)); }); });
Value face7_42828 = Value(function(w5140, "face7", 9, {open11_42826, E2_42547, tub_42811, len3_42562, w_42560, big4_42550, side8_42546, Value(reinterpret_cast<uint64_t>(trim2_42549), 0), bay4_42809, Hd_42583, Value(zH_42585), uH_42590, put7_42604, pz_42823, py2_42824, V5_42603, Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558), Value(kS_42564)}, 2));
if ((!truthy(lengthOf(open11_42826, SITE(48918))) && !truthy(get(side8_42546, NM(294), SITE(48919))))) {
{ double i_42936 = 0.0;
for (; less(Value(i_42936), n3_42820, 0); (i_42936 = (i_42936 + 1.0))) {
{ double j_42937 = 1.0;
for (; (j_42937 < M7_42814); (j_42937 = (j_42937 + 1.0))) {
{
const Value t78656 = listOf(({ Value t78655 = element(ring7_42818, i_42936); element(t78655, j_42937); })); Value x_42938 = element(t78656, 0.0); Value y_42939 = element(t78656, 1.0); Value z_42940 = element(t78656, 2.0);
if (less(x_42938, Value(1.0), 1)) {
(void)({ Value t78665 = element(nor_42822, i_42936); double t78666 = j_42937; ({ const Value t78664 = ({ const Value t78657[] = {listed({Value(1.0), ({ const Value t78658[] = {Value((({ Value t78659 = f5150(Value((num(y_42939) - 2.0)), z_42940, W9_42804, E2_42547, len3_42562); (num(t78659) - num(f5150(add(y_42939, Value(2.0)), z_42940, W9_42804, E2_42547, len3_42562))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78658, uint32_t(3)); }), Value(({ Value t78663 = ({ const Value t78660[] = {Value((({ Value t78661 = f5150(y_42939, Value((num(z_42940) - 2.0)), W9_42804, E2_42547, len3_42562); (num(t78661) - num(f5150(y_42939, add(z_42940, Value(2.0)), W9_42804, E2_42547, len3_42562))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78660, uint32_t(3)); }); (num(t78663) - (truthy(i_42936) ? (({ double t78662 = i_42936; (t78662 == (num(n3_42820) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4766, undefined, t78657, uint32_t(1)); }); put(t78665, Value(t78666), t78664); t78664; }); });
}
}
} }
} }
}
Value X__42830 = Value(function(w5152, "X_", 2, {W9_42804, E2_42547, len3_42562}, 2)); Value skin4_42831 = (truthy(({ const Value t78669 = lengthOf(open11_42826, SITE(48922)); truthy(t78669) ? t78669 : get(side8_42546, NM(294), SITE(48923)); })) ? null : ({ const Value t78667[] = {made(SHAPE(765), {W9_42804, X__42830, Value(function(w5153, "plan", 1, {E2_42547, len3_42562}, 2)), len3_42562, back0_42816, base11_42807, roof6_42808, ({ const Value t78668 = get(E2_42547, NM(138), SITE(48920)); truthy(t78668) ? t78668 : Value(90.0); }), get(E2_42547, NM(1942), SITE(48921))})}; call(G.seams_8192, undefined, t78667, uint32_t(1)); })); Value kind3_42832 = Value(array());
if (truthy(skin4_42831)) {
{ double i_42948 = 0.0;
for (; ({ double t78671 = i_42948; (t78671 < (num(n3_42820) - 1.0)); }); (i_42948 = (i_42948 + 1.0))) {
{
Value a2_42949 = ({ Value t78672 = element(nor_42822, i_42948); element(t78672, (num(m3_42821) - 1.0)); }); Value b_42950 = ({ Value t78673 = element(nor_42822, (i_42948 + 1.0)); element(t78673, (num(m3_42821) - 1.0)); }); Value N8_42951 = ({ const Value t78674[] = {listed({Value(0.0), ({ Value t78675 = element(a2_42949, 1.0); add(t78675, element(b_42950, 1.0)); }), ({ Value t78676 = element(a2_42949, 2.0); add(t78676, element(b_42950, 2.0)); })})}; call(G.norm2_4766, undefined, t78674, uint32_t(1)); }); double y_42952 = (num(({ Value t78679 = element(({ Value t78677 = element(ring7_42818, i_42948); element(t78677, (num(m3_42821) - 1.0)); }), 1.0); add(t78679, element(({ Value t78678 = element(ring7_42818, (i_42948 + 1.0)); element(t78678, (num(m3_42821) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42953 = less(Value(y_42952), add(({ const Value t78680 = get(E2_42547, NM(138), SITE(48924)); truthy(t78680) ? t78680 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78681 = kind3_42832; ({ const Value t78682[] = {Value((({ double t78686 = (-num(element(N8_42951, 2.0))); less(Value(t78686), (over25_42953 ? ({ const Value t78684 = get(E2_42547, NM(245), SITE(48925)); truthy(t78684) ? t78684 : Value(0.2); }) : ({ const Value t78685 = get(E2_42547, NM(675), SITE(48926)); truthy(t78685) ? t78685 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42951, 2.0), Value((over25_42953 ? 0.16 : 0.5)), 1) && (({ Value t78683 = element(N8_42951, 2.0); less(t78683, Value((num(element(N8_42951, 1.0)) * 0.9)), 1); }) || over25_42953)) ? 2.0 : 0.0)))}; invoke(t78681, NM(2), SITE(48927), t78682, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78687 = skin4_42831; !truthy(t78687) ? t78687 : tub_42811; }))) {
{
{ double i_42954 = 0.0;
for (; ({ double t78689 = i_42954; (t78689 < (num(n3_42820) - 1.0)); }); (i_42954 = (i_42954 + 1.0))) {
if ((({ Value t78690 = f5151(Value(i_42954), ring7_42818); less(t78690, Value((num(element(get(tub_42811, NM(522), SITE(48928)), 0.0)) - 3.0)), 1); }) && ({ Value t78691 = f5151(Value(i_42954), ring7_42818); less(t78691, add(element(get(tub_42811, NM(522), SITE(48929)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78692 = 0.0; put(kind3_42832, Value(i_42954), Value(t78692)); t78692; });
}
} }
}
}
if (truthy(skin4_42831)) {
{
Value e_42955 = ({ const Value t78693 = kind3_42832; ({ const Value t78694[] = {Value(0.0)}; invoke(t78693, NM(229), SITE(48930), t78694, uint32_t(1)); }); }); Value g_42956 = ({ const Value t78695 = kind3_42832; ({ const Value t78696[] = {Value(1.0), e_42955}; invoke(t78695, NM(229), SITE(48931), t78696, uint32_t(2)); }); });
if (((less(e_42955, Value(0.0), 1) && less(g_42956, Value(0.0), 1)) && ({ Value t78697 = f5151(g_42956, ring7_42818); less(t78697, Value((num(len3_42562) / 2.0)), 0); }))) {
{ double i_42957 = 0.0;
for (; less(Value(i_42957), e_42955, 0); (i_42957 = (i_42957 + 1.0))) {
{
Value a2_42958 = ({ Value t78699 = element(nor_42822, i_42957); element(t78699, (num(m3_42821) - 1.0)); }); Value b_42959 = ({ Value t78700 = element(nor_42822, (i_42957 + 1.0)); element(t78700, (num(m3_42821) - 1.0)); }); Value N8_42960 = ({ const Value t78701[] = {listed({Value(0.0), ({ Value t78702 = element(a2_42958, 1.0); add(t78702, element(b_42959, 1.0)); }), ({ Value t78703 = element(a2_42958, 2.0); add(t78703, element(b_42959, 2.0)); })})}; call(G.norm2_4766, undefined, t78701, uint32_t(1)); });
if (({ double t78705 = (-num(element(N8_42960, 2.0))); less(Value(t78705), ({ const Value t78704 = get(E2_42547, NM(675), SITE(48932)); truthy(t78704) ? t78704 : Value(0.6); }), 0); })) {
(void)({ const double t78706 = 0.0; put(kind3_42832, Value(i_42957), Value(t78706)); t78706; });
}
}
} }
}
}
}
if (truthy(liftH_42597)) {
{

double i_42962 = (num(n3_42820) - 1.0);
while (((i_42962 > 0.0) && ({ Value t78707 = f5151(Value(i_42962), ring7_42818); less(t78707, Value((num(len3_42562) - (num(get(hood_42582->v, NM(302), SITE(48933))) * 0.55))), 1); }))) {
(i_42962 = (i_42962 - 1.0));
}
while ((((i_42962 > 0.0) && !f5154(i_42962, skin4_42831, kind3_42832, nor_42822, m3_42821, ring7_42818, E2_42547)) && less(f5151(Value(i_42962), ring7_42818), Value((zH_42585 - 6.0)), 1))) {
(i_42962 = (i_42962 - 1.0));
}
(void)({ Value t78711 = hood_42582->v; ({ const double t78710 = ({ double t78709 = ({ Value t78708 = f5151(Value((i_42962 + 1.0)), ring7_42818); Jmax(num(t78708), (lineAt_42600 + 4.0)); }); (t78709 - (num(len3_42562) - num(get(hood_42582->v, NM(302), SITE(48934))))); }); set(t78711, NM(191), Value(t78710), SITE(48935)); t78710; }); });
for (Walk t78712(ring7_42818); t78712.next();) { Value l_42968 = t78712.now();
{ double j_42969 = (M7_42814 + 1.0);
for (; less(Value(j_42969), m3_42821, 0); (j_42969 = (j_42969 + 1.0))) {
if (({ Value t78714 = element(element(l_42968, j_42969), 2.0); less(t78714, Value((num(f5151(Value((i_42962 + 1.0)), ring7_42818)) - 0.1)), 1); })) {
(void)({ const Value t78715 = element(l_42968, j_42969); const Value t78716 = Value(1.0); const Value t78717 = element(t78715, t78716); const Value t78718 = add(t78717, ({ const Value t78719[] = {element(element(l_42968, j_42969), 0.0), Value((num(element(element(l_42968, j_42969), 2.0)) - zH_42585))}; call(liftH_42597, undefined, t78719, uint32_t(2)); })); put(t78715, t78716, t78718); t78718; });
}
} }
}
}
}


if (truthy(skin4_42831)) {
{
Value us_43008 = ({ const Value t78720 = xs_42810; ({ const Value t78721[] = {Value(function(w5171, "", 1, {back0_42816, len3_42562}, 2))}; invoke(t78720, NM(16), SITE(48936), t78721, uint32_t(1)); }); }); Value edge8_43009 = Value(function(w5172, "edge8", 1, {n3_42820, us_43008, kind3_42832, Hd_42583, Value(zH_42585), own9_42557, bay4_42809, skin4_42831, O2_42803, len3_42562, Value(reinterpret_cast<uint64_t>(topH_42599), 0), base11_42807, E2_42547, Value(reinterpret_cast<uint64_t>(hem_42813), 0), roof6_42808}, 2));
(void)({ const Value t78722 = get(skin4_42831, NM(13), SITE(48937)); set(edge8_43009, NM(227), t78722, SITE(48938)); t78722; });
Value Y_43010 = ({ const Value t78723 = global(NM(122), SITE(48939)); ({ const Value t78724[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42808) - num(base11_42807))) + 1.0))}), Value(function(w5173, "", 2, {base11_42807}, 2))}; invoke(t78723, NM(123), SITE(48940), t78724, uint32_t(2)); }); }); Value fst_43012 = f5174(1.0, Y_43010, len3_42562, back0_42816, base11_42807, O2_42803, topH_42599, E2_42547, hem_42813, roof6_42808, bay4_42809); Value lst_43013 = f5174((-1.0), Y_43010, len3_42562, back0_42816, base11_42807, O2_42803, topH_42599, E2_42547, hem_42813, roof6_42808, bay4_42809);
Value joints_43015 = Value(array());
{ double i_43038 = 1.0;
for (; ({ double t78726 = i_43038; (t78726 < (num(n3_42820) - 1.0)); }); (i_43038 = (i_43038 + 1.0))) {
if (((({ Value t78727 = element(us_43008, i_43038); less(t78727, Value((num(len3_42562) / 2.0)), 0); }) && ({ Value t78728 = element(kind3_42832, i_43038); !equal(t78728, element(kind3_42832, (i_43038 - 1.0))); })) && equal(({ Value t78729 = element(kind3_42832, i_43038); add(t78729, element(kind3_42832, (i_43038 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78730 = joints_43015; ({ const Value t78731[] = {listed({element(({ Value t78732 = element(ring7_42818, i_43038); element(t78732, (num(m3_42821) - 1.0)); }), 1.0), Value((truthy(element(kind3_42832, i_43038)) ? (-1.0) : 1.0))})}; invoke(t78730, NM(2), SITE(48941), t78731, uint32_t(1)); }); });
}
} }
(void)({ const Value t78733[] = {c2_42569, made(SHAPE(766), {get(side8_42546, NM(459), SITE(48942)), Value(S44_42556), Value(std::floor((sideY_42565 + (2.0 * th2_42567)))), made(SHAPE(767), {Value(kS_42564), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}), len3_42562, base11_42807, ({ const Value t78734 = get(E2_42547, NM(138), SITE(48943)); truthy(t78734) ? t78734 : Value(90.0); }), body3_42548, trim2_42549->v, ({ const Value t78736 = ({ const Value t78735 = get(E2_42547, NM(736), SITE(48944)); truthy(t78735) ? t78735 : get(E2_42547, NM(138), SITE(48945)); }); truthy(t78736) ? t78736 : Value(90.0); }), edge8_43009, f5176(fst_43012, base11_42807), f5176(lst_43013, base11_42807), ({ const Value t78737 = get(E2_42547, NM(153), SITE(48946)); truthy(t78737) ? t78737 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78738 = get(E2_42547, NM(460), SITE(48947)); truthy(t78738) ? t78738 : Value(array()); }), joints_43015, (truthy(get(E2_42547, NM(905), SITE(48948))) ? Value(function(w5178, "", 1, {E2_42547, O2_42803}, 2)) : (truthy(hem_42813->v) ? Value(function(w5179, "", 1, {O2_42803, Value(reinterpret_cast<uint64_t>(hem_42813), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42568), Value(((sideY_42565 + th2_42567) - 2.0)), Value((tw_42566 / 2.0)), Value(1.0), listed({Value((tw_42566 / 2.0)), Value((tw_42566 * 1.5)), Value((tw_42566 * 2.5))}), get(skin4_42831, NM(148), SITE(48949)), Value(function(w5180, "wide", 1, {X__42830, skin4_42831, W9_42804, E2_42547, len3_42562}, 2))}), made(SHAPE(768), {Value(kE_42568), Value(((sideY_42565 + (2.0 * th2_42567)) - 2.0)), Value((tw_42566 / 2.0)), Value((-1.0)), listed({Value((tw_42566 / 2.0)), Value((tw_42566 * 1.5))}), get(skin4_42831, NM(149), SITE(48950)), Value(function(w5181, "wide", 1, {X__42830, skin4_42831, W9_42804, E2_42547, len3_42562}, 2))})})})}; call(G.weld_8194, undefined, t78733, uint32_t(2)); });
for (Walk t78739(({ const Value t78740 = get(E2_42547, NM(1958), SITE(48951)); truthy(t78740) ? t78740 : Value(array()); })); t78739.next();) { Value g_43043 = t78739.now();
{
(void)({ const Value t78741 = c2_42569; ({ const Value t78742[] = {Value(kS_42564), Value(0.0), Value(0.0), Value((-kS_42564)), Value((3.0 * kS_42564)), Value((sideY_42565 - 3.0))}; invoke(t78741, NM(118), SITE(48952), t78742, uint32_t(6)); }); });
(void)({ const Value t78745 = ({ const Value t78743[] = {({ const Value t78744[] = {get(g_43043, NM(186), SITE(48953)), body3_42548}; call(G.ruby_390, undefined, t78744, uint32_t(2)); })}; call(G.css5_4763, undefined, t78743, uint32_t(1)); }); set(c2_42569, NM(27), t78745, SITE(48954)); t78745; });
(void)({ const Value t78746 = c2_42569; invoke(t78746, NM(119), SITE(48955), nullptr, uint32_t(0)); });
for (Walk t78747(get(g_43043, NM(81), SITE(48956))); t78747.next();) { const Value t78748 = listOf(t78747.now()); Value z_43044 = element(t78748, 0.0); Value y_43045 = element(t78748, 1.0);
(void)({ const Value t78749 = c2_42569; ({ const Value t78750[] = {z_43044, y_43045}; invoke(t78749, NM(276), SITE(48957), t78750, uint32_t(2)); }); });
}
(void)({ const Value t78751 = c2_42569; invoke(t78751, NM(277), SITE(48958), nullptr, uint32_t(0)); });
(void)({ const Value t78752 = c2_42569; invoke(t78752, NM(204), SITE(48959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78753 = trim2_42549->v; !truthy(t78753) ? t78753 : get(E2_42547, NM(1055), SITE(48960)); }))) {
{
{ double e_43046 = 1.0;
for (; ({ double t78755 = e_43046; less(Value(t78755), lengthOf(get(E2_42547, NM(1055), SITE(48961)), SITE(48962)), 0); }); (e_43046 = (e_43046 + 1.0))) {
if (less(element(({ Value t78756 = get(E2_42547, NM(1055), SITE(48963)); element(t78756, e_43046); }), 1.0), Value(60.0), 0)) {
{
const Value t78758 = listOf(({ Value t78757 = get(E2_42547, NM(1055), SITE(48964)); element(t78757, (e_43046 - 1.0)); })); Value z0_43047 = element(t78758, 0.0); Value x02_43048 = element(t78758, 1.0); const Value t78760 = listOf(({ Value t78759 = get(E2_42547, NM(1055), SITE(48965)); element(t78759, e_43046); })); Value z1_43049 = element(t78760, 0.0); Value x12_43050 = element(t78760, 1.0); double L5_43051 = ({ double t78761 = (num(z1_43049) - num(z0_43047)); Jhypot(t78761, (num(x12_43050) - num(x02_43048))); }); double N8_43052 = std::floor((L5_43051 / 9.0)); double dz_43053 = ((num(z1_43049) - num(z0_43047)) / L5_43051); double dx_43054 = ((num(x12_43050) - num(x02_43048)) / L5_43051);
{ double q2_43063 = 0.0;
for (; (q2_43063 < N8_43052); (q2_43063 = (q2_43063 + 1.0))) {
for (Walk t78763(listed({Value(1.0), Value((-1.0))})); t78763.next();) { Value s2_43064 = t78763.now();
{
Value a2_43065 = listed({add(z0_43047, Value((dz_43053 * ((q2_43063 * 9.0) + 2.0)))), add(x02_43048, Value((dx_43054 * ((q2_43063 * 9.0) + 2.0))))}); Value b_43066 = listed({add(element(a2_43065, 0.0), Value((dz_43053 * 5.0))), add(element(a2_43065, 1.0), Value((dx_43054 * 5.0)))}); Value l_43067 = ({ const Value t78764 = listed({listed({a2_43065, Value((-1.2))}), listed({b_43066, Value((-1.2))}), listed({b_43066, Value(1.2)}), listed({a2_43065, Value(1.2)})}); ({ const Value t78765[] = {Value(function(w5184, "", 1, {Value(dx_43054), Value(dz_43053), s2_43064, n3_42820, m3_42821, Value(M7_42814), ring7_42818}, 2))}; invoke(t78764, NM(16), SITE(48966), t78765, uint32_t(1)); }); }); Value g_43068 = s2_43064;
for (Walk t78766((less(g_43068, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78766.next();) { Value i_43073 = t78766.now();
(void)({ Value t78767 = element(l_43067, i_43073); Value t78768 = listed({Value((18.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); f5117(t78767, t78768, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42835 = Value(function(w5185, "flip4", 1, {}, 2));
for (Walk t78769(listed({Value(1.0), Value((-1.0))})); t78769.next();) { Value sx_43075 = t78769.now();
{
Value q2_43076 = (less(sx_43075, Value(0.0), 1) ? Value(function(w5186, "", 1, {}, 2)) : flip4_42835);
{ double i_43078 = 0.0;
for (; ({ double t78771 = i_43078; (t78771 < (num(n3_42820) - 1.0)); }); (i_43078 = (i_43078 + 1.0))) {
{ double j_43079 = 0.0;
for (; ({ double t78773 = j_43079; (t78773 < (num(m3_42821) - 1.0)); }); (j_43079 = (j_43079 + 1.0))) {
{
Value l_43080 = listed({listed({Value(i_43078), Value(j_43079)}), listed({Value(i_43078), Value((j_43079 + 1.0))}), listed({Value((i_43078 + 1.0)), Value((j_43079 + 1.0))}), listed({Value((i_43078 + 1.0)), Value(j_43079)})});
if (truthy(skin4_42831)) {
(void)({ Value t78776 = ({ const Value t78774 = l_43080; ({ const Value t78775[] = {Value(function(w5187, "", 1, {q2_43076, ring7_42818, nor_42822}, 2))}; invoke(t78774, NM(16), SITE(48967), t78775, uint32_t(1)); }); }); double t78777 = i_43078; f5162(t78776, sx_43075, t78777, j_43079, trim2_42549, E2_42547, kind3_42832, M7_42814, tub_42811, skin4_42831, own9_42557, zH_42585, bay4_42809, Hd_42583, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567); });
} else {
(void)({ Arr* t78778 = array(3); spread(t78778, ({ const Value t78779 = l_43080; ({ const Value t78780[] = {Value(function(w5188, "", 1, {q2_43076, ring7_42818}, 2))}; invoke(t78779, NM(16), SITE(48968), t78780, uint32_t(1)); }); })); spread(t78778, ({ const Value t78781 = l_43080; ({ const Value t78782[] = {Value(function(w5189, "", 1, {q2_43076, nor_42822}, 2))}; invoke(t78781, NM(16), SITE(48969), t78782, uint32_t(1)); }); })); t78778->push(sx_43075); const Value t78778r = call(face7_42828, undefined, t78778->a, uint32_t(t78778->n)); keep(t78778); t78778r; });
}
}
} }
} }
if (truthy(({ const Value t78783 = own9_42557; !truthy(t78783) ? t78783 : Hd_42583; }))) {
{
{ double i_43087 = 0.0;
for (; ({ double t78785 = i_43087; (t78785 < (num(n3_42820) - 1.0)); }); (i_43087 = (i_43087 + 1.0))) {
if (less(f5151(Value(i_43087), ring7_42818), Value(zH_42585), 1)) {
{ double j_43088 = (M7_42814 - 2.0);
for (; (j_43088 < (M7_42814 + 2.0)); (j_43088 = (j_43088 + 1.0))) {
{
Value l_43089 = ({ const Value t78787 = listed({listed({Value(i_43087), Value(j_43088)}), listed({Value(i_43087), Value((j_43088 + 1.0))}), listed({Value((i_43087 + 1.0)), Value((j_43088 + 1.0))}), listed({Value((i_43087 + 1.0)), Value(j_43088)})}); ({ const Value t78788[] = {Value(function(w5190, "", 1, {q2_43076, ring7_42818, nor_42822}, 2))}; invoke(t78787, NM(16), SITE(48970), t78788, uint32_t(1)); }); });
(void)f5155(l_43089, Value(0.0), sx_43075, undefined, E2_42547, trim2_42549, bay4_42809, Hd_42583, zH_42585, uH_42590, put7_42604, V5_42603, len3_42562, kS_42564, S44_42556, sideY_42565, TT_42558, tw_42566, kE_42568, th2_42567);
}
} }
}
} }
}
}
for (Walk t78789(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42820) - 1.0)), Value(1.0), Value(1.0)})})); t78789.next();) { const Value t78790 = listOf(t78789.now()); Value i_43093 = element(t78790, 0.0); Value r4_43094 = element(t78790, 1.0); Value dir_43095 = element(t78790, 2.0);
{ double j_43096 = 0.0;
for (; ({ double t78792 = j_43096; (t78792 < (num(m3_42821) - 1.0)); }); (j_43096 = (j_43096 + 1.0))) {
{
Value a2_43097 = ({ const Value t78793[] = {({ Value t78794 = element(ring7_42818, i_43093); element(t78794, j_43096); })}; call(q2_43076, undefined, t78793, uint32_t(1)); }); Value b_43098 = ({ const Value t78795[] = {({ Value t78796 = element(ring7_42818, i_43093); element(t78796, (j_43096 + 1.0)); })}; call(q2_43076, undefined, t78795, uint32_t(1)); }); Value e_43099 = listed({Value(0.0), element(b_43098, 1.0), element(a2_43097, 2.0)}); Value g_43100 = listed({Value(0.0), element(a2_43097, 1.0), element(a2_43097, 2.0)}); Value l_43102 = listed({a2_43097, b_43098, e_43099, a2_43097, e_43099, g_43100}); bool bent2_43103 = less(({ const Value t78797[] = {get(E2_42547, NM(142), SITE(48971)), Value((truthy(i_43093) ? 1.0 : 0.0))}; call(G.line6_4765, undefined, t78797, uint32_t(2)); }), Value(0.975), 0); Value na_43104 = ({ const Value t78798[] = {({ Value t78799 = element(nor_42822, i_43093); element(t78799, j_43096); })}; call(q2_43076, undefined, t78798, uint32_t(1)); }); Value nb_43105 = ({ const Value t78800[] = {({ Value t78801 = element(nor_42822, i_43093); element(t78801, (j_43096 + 1.0)); })}; call(q2_43076, undefined, t78800, uint32_t(1)); });
if (((num(sx_43075) * num(dir_43095)) > 0.0)) {
(void)({ const Value t78802 = l_43102; invoke(t78802, NM(59), SITE(48972), nullptr, uint32_t(0)); });
}
for (Walk t78803(l_43102); t78803.next();) { Value p_43107 = t78803.now();
(void)({ Value t78805 = f5191(p_43107, r4_43094, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); double t78806 = (truthy(r4_43094) ? 2.0 : 1.0); f5117(p_43107, t78805, Value(0.0), Value(t78806), ((bent2_43103 && equal(p_43107, a2_43097)) ? na_43104 : ((bent2_43103 && equal(p_43107, b_43098)) ? nb_43105 : ({ const Value t78804[] = {listed({Value((num(element(p_43107, 0.0)) * 0.004)), Value(0.0), dir_43095})}; call(G.norm2_4766, undefined, t78804, uint32_t(1)); }))), V5_42603, len3_42562); });
}
}
} }
}
{ double i_43108 = 0.0;
for (; ({ double t78808 = i_43108; (t78808 < (num(n3_42820) - 1.0)); }); (i_43108 = (i_43108 + 1.0))) {
{
Value a2_43109 = ({ const Value t78809[] = {element(element(ring7_42818, i_43108), 0.0)}; call(q2_43076, undefined, t78809, uint32_t(1)); }); Value b_43110 = ({ const Value t78810[] = {element(element(ring7_42818, (i_43108 + 1.0)), 0.0)}; call(q2_43076, undefined, t78810, uint32_t(1)); }); Value l_43111 = listed({a2_43109, b_43110, listed({Value(0.0), element(b_43110, 1.0), element(b_43110, 2.0)}), a2_43109, listed({Value(0.0), element(b_43110, 1.0), element(b_43110, 2.0)}), listed({Value(0.0), element(a2_43109, 1.0), element(a2_43109, 2.0)})});
if (less(sx_43075, Value(0.0), 0)) {
(void)({ const Value t78811 = l_43111; invoke(t78811, NM(59), SITE(48973), nullptr, uint32_t(0)); });
}
double wall6_43112 = (({ double t78815 = std::fabs(({ Value t78813 = element(b_43110, 1.0); (num(t78813) - num(element(a2_43109, 1.0))); })); (t78815 > (std::fabs(({ Value t78814 = element(b_43110, 2.0); (num(t78814) - num(element(a2_43109, 2.0))); })) * 0.8)); }) ? (({ double t78812 = i_43108; (t78812 < (num(n3_42820) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78816(l_43111); t78816.next();) { Value p_43113 = t78816.now();
if (truthy(wall6_43112)) {
(void)({ Value t78818 = ({ Value t78817 = ((wall6_43112 == 2.0) ? Value((-num(element(p_43113, 0.0)))) : element(p_43113, 0.0)); f5116(t78817, element(p_43113, 1.0), Value((wall6_43112 - 1.0)), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(p_43113, t78818, Value(0.0), Value(wall6_43112), listed({Value(0.0), Value(0.0), Value(((wall6_43112 == 2.0) ? 1.0 : (-1.0)))}), V5_42603, len3_42562); });
} else {
(void)({ Value t78819 = listed({Value(0.0), Value(0.0)}); f5117(p_43113, t78819, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
} }
}
}
if (truthy(({ const Value t78820 = shut3_42805; !truthy(t78820) ? t78820 : get(E2_42547, NM(905), SITE(48974)); }))) {
{
double last4_43114 = num(({ const Value t78821 = global(NM(14), SITE(48975)); ({ Arr* t78822 = array(2); t78822->push(add(back0_42816, Value(38.0))); spread(t78822, ({ const Value t78823 = get(side8_42546, NM(236), SITE(48976)); ({ const Value t78824[] = {Value(function(w5192, "", 1, {}, 2))}; invoke(t78823, NM(16), SITE(48977), t78824, uint32_t(1)); }); })); const Value t78822r = invoke(t78821, NM(134), SITE(48978), t78822->a, uint32_t(t78822->n)); keep(t78822); t78822r; }); }));
{ double i_43116 = 0.0;
for (; (({ double t78826 = i_43116; (t78826 < (num(n3_42820) - 1.0)); }) && less(element(element(element(ring7_42818, i_43116), 0.0), 2.0), Value(last4_43114), 0)); (i_43116 = (i_43116 + 1.0))) {
{
const Value t78827 = listOf(listed({element(element(ring7_42818, i_43116), 0.0), element(element(ring7_42818, (i_43116 + 1.0)), 0.0)})); Value a2_43117 = element(t78827, 0.0); Value b_43118 = element(t78827, 1.0); double g_43119 = ({ Value t78828 = element(b_43118, 2.0); (num(t78828) - num(element(a2_43117, 2.0))); }); Value v_43120 = ({ const Value t78829[] = {listed({Value(0.0), Value((-g_43119)), Value((({ Value t78830 = element(b_43118, 1.0); (num(t78830) - num(element(a2_43117, 1.0))); }) - 0.2))})}; call(G.norm2_4766, undefined, t78829, uint32_t(1)); }); Value l_43121 = listed({listed({Value((-num(element(a2_43117, 0.0)))), element(a2_43117, 1.0), element(a2_43117, 2.0)}), a2_43117, b_43118, listed({Value((-num(element(b_43118, 0.0)))), element(b_43118, 1.0), element(b_43118, 2.0)})});
for (Walk t78831(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78831.next();) { Value e_43122 = t78831.now();
(void)({ Value t78833 = element(l_43121, e_43122); f5117(t78833, ({ Value t78832 = element(element(l_43121, e_43122), 0.0); f5116(t78832, element(element(l_43121, e_43122), 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }), Value(0.0), Value(1.0), v_43120, V5_42603, len3_42562); });
}
}
} }
}
}
(void)({ const Value t78834 = get(side8_42546, NM(236), SITE(48979)); ({ const Value t78835[] = {Value(function(w5193, "", 1, {len3_42562, E2_42547, wheelsF_42577, wheels2_42576, w_42560, skin4_42831, X__42830, big4_42550, feet4_42573, put7_42604, W9_42804, V5_42603, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2))}; invoke(t78834, NM(21), SITE(48980), t78835, uint32_t(1)); }); });
if (truthy(get(E2_42547, NM(1956), SITE(48981)))) {
for (Walk t78836(get(get(E2_42547, NM(1956), SITE(48982)), NM(815), SITE(48983))); t78836.next();) { Value p_43155 = t78836.now();
for (Walk t78837((truthy(get(p_43155, NM(81), SITE(48984))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78837.next();) { Value m4_43156 = t78837.now();
{
double X_43157 = (num(({ const Value t78838 = get(p_43155, NM(81), SITE(48985)); truthy(t78838) ? t78838 : Value(0.0); })) * num(m4_43156)); const Value t78839 = listOf(get(p_43155, NM(4), SITE(48986))); Value w0_43158 = element(t78839, 0.0); Value w1_43159 = element(t78839, 1.0); Value l_43160 = get(p_43155, NM(49), SITE(48987)); Value tex3_43162 = Value(function(w5200, "tex3", 1, {Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2));
if (truthy(get(p_43155, NM(61), SITE(48988)))) {
{
Value rings4_43174 = ({ const Value t78840 = l_43160; ({ const Value t78841[] = {Value(function(w5201, "", 2, {l_43160, Value(X_43157), w0_43158, p_43155, w1_43159}, 2))}; invoke(t78840, NM(16), SITE(48989), t78841, uint32_t(1)); }); });
{ double i_43191 = 0.0;
for (; ({ double t78843 = i_43191; (t78843 < (num(lengthOf(rings4_43174, SITE(48990))) - 1.0)); }); (i_43191 = (i_43191 + 1.0))) {
{ double j_43192 = 0.0;
for (; ({ double t78845 = j_43192; (t78845 < (num(lengthOf(element(rings4_43174, i_43191), SITE(48991))) - 1.0)); }); (j_43192 = (j_43192 + 1.0))) {
(void)f5202(listed({({ Value t78846 = element(rings4_43174, i_43191); element(t78846, j_43192); }), ({ Value t78847 = element(rings4_43174, (i_43191 + 1.0)); element(t78847, j_43192); }), ({ Value t78848 = element(rings4_43174, (i_43191 + 1.0)); element(t78848, (j_43192 + 1.0)); }), ({ Value t78849 = element(rings4_43174, i_43191); element(t78849, (j_43192 + 1.0)); })}), put7_42604, V5_42603, len3_42562);
} }
} }
Value e0_43176 = element(rings4_43174, 0.0); Value n0_43177 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43193 = 0.0;
for (; ({ double t78851 = j_43193; (t78851 < (num(lengthOf(e0_43176, SITE(48992))) - 1.0)); }); (j_43193 = (j_43193 + 1.0))) {
for (Walk t78852(listed({listed({Value(X_43157), get(p_43155, NM(8), SITE(48993)), element(element(l_43160, 0.0), 0.0)}), element(element(e0_43176, j_43193), 0.0), element(element(e0_43176, (j_43193 + 1.0)), 0.0)})); t78852.next();) { Value v_43194 = t78852.now();
(void)f5117(v_43194, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43177, V5_42603, len3_42562);
}
} }
Value e1_43178 = ({ const Value t78853 = rings4_43174; ({ const Value t78854[] = {Value((-1.0))}; invoke(t78853, NM(81), SITE(48994), t78854, uint32_t(1)); }); });
{ double j_43195 = 0.0;
for (; ({ double t78856 = j_43195; (t78856 < (num(lengthOf(e1_43178, SITE(48995))) - 1.0)); }); (j_43195 = (j_43195 + 1.0))) {
for (Walk t78857(listed({element(element(e1_43178, (j_43195 + 1.0)), 0.0), element(element(e1_43178, j_43195), 0.0), listed({Value(X_43157), get(p_43155, NM(8), SITE(48996)), element(({ const Value t78858 = l_43160; ({ const Value t78859[] = {Value((-1.0))}; invoke(t78858, NM(81), SITE(48997), t78859, uint32_t(1)); }); }), 0.0)})})); t78857.next();) { Value v_43196 = t78857.now();
(void)({ Value t78861 = ({ double t78860 = (-num(element(v_43196, 0.0))); f5116(Value(t78860), element(v_43196, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(v_43196, t78861, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42603, len3_42562); });
}
} }
continue;
}
}
{ double i_43197 = 0.0;
for (; ({ double t78863 = i_43197; (t78863 < (num(lengthOf(l_43160, SITE(48998))) - 1.0)); }); (i_43197 = (i_43197 + 1.0))) {
{
const Value t78864 = listOf(element(l_43160, i_43197)); Value a3_43198 = element(t78864, 0.0); Value ta2_43199 = element(t78864, 1.0); const Value t78865 = listOf(element(l_43160, (i_43197 + 1.0))); Value b2_43200 = element(t78865, 0.0); Value tb2_43201 = element(t78865, 1.0); Value slope2_43202 = ({ const Value t78866[] = {listed({Value(0.0), Value((num(b2_43200) - num(a3_43198))), Value((equal(a3_43198, b2_43200) ? 0.0 : (num(ta2_43199) - num(tb2_43201))))})}; call(G.norm2_4766, undefined, t78866, uint32_t(1)); });
for (Walk t78867(listed({Value(1.0), Value((-1.0))})); t78867.next();) { Value s2_43203 = t78867.now();
(void)({ Value t78869 = listed({listed({Value((X_43157 + (num(s2_43203) * num(w0_43158)))), get(p_43155, NM(8), SITE(48999)), a3_43198}), listed({Value((X_43157 + (num(s2_43203) * num(w0_43158)))), get(p_43155, NM(8), SITE(49000)), b2_43200}), listed({Value((X_43157 + (num(s2_43203) * num(w1_43159)))), tb2_43201, b2_43200}), listed({Value((X_43157 + (num(s2_43203) * num(w1_43159)))), ta2_43199, a3_43198})}); f5199(t78869, tex3_43162, 0.0, 0.0, ({ const Value t78868[] = {listed({s2_43203, Value(0.25), Value(0.0)})}; call(G.norm2_4766, undefined, t78868, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
(void)({ Value t78870 = listed({listed({Value((X_43157 - num(w1_43159))), ta2_43199, a3_43198}), listed({add(Value(X_43157), w1_43159), ta2_43199, a3_43198}), listed({add(Value(X_43157), w1_43159), tb2_43201, b2_43200}), listed({Value((X_43157 - num(w1_43159))), tb2_43201, b2_43200})}); Value t78871 = Value(function(w5203, "", 1, {p_43155, Value(X_43157), w1_43159, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)); f5199(t78870, t78871, (truthy(get(p_43155, NM(145), SITE(49001))) ? 0.0 : 1.0), 0.0, slope2_43202, put7_42604, V5_42603, len3_42562); });
}
} }
const Value t78872 = listOf(element(l_43160, 0.0)); Value a2_43163 = element(t78872, 0.0); Value ta_43164 = element(t78872, 1.0); const Value t78875 = listOf(({ const Value t78873 = l_43160; ({ const Value t78874[] = {Value((-1.0))}; invoke(t78873, NM(81), SITE(49002), t78874, uint32_t(1)); }); })); Value b_43165 = element(t78875, 0.0); Value tb_43166 = element(t78875, 1.0);
(void)({ Value t78876 = listed({listed({Value((X_43157 - num(w0_43158))), get(p_43155, NM(8), SITE(49003)), a2_43163}), listed({add(Value(X_43157), w0_43158), get(p_43155, NM(8), SITE(49004)), a2_43163}), listed({add(Value(X_43157), w1_43159), ta_43164, a2_43163}), listed({Value((X_43157 - num(w1_43159))), ta_43164, a2_43163})}); Value t78877 = Value(function(w5204, "", 1, {p_43155, a2_43163, Value(kS_42564), Value(S44_42556), Value(sideY_42565), Value(TT_42558)}, 2)); double t78878 = (truthy(get(p_43155, NM(145), SITE(49005))) ? 0.0 : 1.0); f5199(t78876, t78877, t78878, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42604, V5_42603, len3_42562); });
(void)({ Value t78879 = listed({listed({Value((X_43157 - num(w0_43158))), get(p_43155, NM(8), SITE(49006)), b_43165}), listed({add(Value(X_43157), w0_43158), get(p_43155, NM(8), SITE(49007)), b_43165}), listed({add(Value(X_43157), w1_43159), tb_43166, b_43165}), listed({Value((X_43157 - num(w1_43159))), tb_43166, b_43165})}); Value t78880 = Value(function(w5205, "", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2)); f5199(t78879, t78880, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42604, V5_42603, len3_42562); });
}
}
}
}
if (truthy(({ const Value t78881 = Hd_42583; !truthy(t78881) ? t78881 : Value(!truthy(own9_42557)); }))) {
for (Walk t78882(({ const Value t78883 = get(get(E2_42547, NM(164), SITE(49008)), NM(1959), SITE(49009)); truthy(t78883) ? t78883 : Value(array()); })); t78882.next();) { Value g_43207 = t78882.now();
for (Walk t78884((truthy(get(g_43207, NM(81), SITE(49010))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78884.next();) { Value m4_43208 = t78884.now();
{
double X_43209 = (num(({ const Value t78885 = get(g_43207, NM(81), SITE(49011)); truthy(t78885) ? t78885 : Value(0.0); })) * num(m4_43208)); Value l_43210 = ({ const Value t78886 = get(g_43207, NM(49), SITE(49012)); ({ const Value t78887[] = {Value(function(w5206, "", 1, {Value(zH_42585), Ol_42570, len3_42562}, 2))}; invoke(t78886, NM(16), SITE(49013), t78887, uint32_t(1)); }); }); const Value t78888 = listOf(get(g_43207, NM(4), SITE(49014))); Value w0_43212 = element(t78888, 0.0); Value w1_43213 = element(t78888, 1.0);
{ double i_43220 = 0.0;
for (; ({ double t78890 = i_43220; (t78890 < (num(lengthOf(l_43210, SITE(49015))) - 1.0)); }); (i_43220 = (i_43220 + 1.0))) {
{
const Value t78891 = listOf(element(l_43210, i_43220)); Value a2_43221 = element(t78891, 0.0); Value ta_43222 = element(t78891, 1.0); Value fa_43223 = element(t78891, 2.0); const Value t78892 = listOf(element(l_43210, (i_43220 + 1.0))); Value b_43224 = element(t78892, 0.0); Value tb_43225 = element(t78892, 1.0); Value fb2_43226 = element(t78892, 2.0);
for (Walk t78893(listed({Value(1.0), Value((-1.0))})); t78893.next();) { Value s2_43227 = t78893.now();
(void)({ Value t78895 = listed({listed({Value((X_43209 + (num(s2_43227) * num(w0_43212)))), fa_43223, a2_43221}), listed({Value((X_43209 + (num(s2_43227) * num(w0_43212)))), fb2_43226, b_43224}), listed({Value((X_43209 + (num(s2_43227) * num(w1_43213)))), tb_43225, b_43224}), listed({Value((X_43209 + (num(s2_43227) * num(w1_43213)))), ta_43222, a2_43221})}); f5207(t78895, 1.0, ({ const Value t78894[] = {listed({s2_43227, Value(0.7), Value(0.0)})}; call(G.norm2_4766, undefined, t78894, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
(void)({ Value t78897 = listed({listed({Value((X_43209 - num(w1_43213))), ta_43222, a2_43221}), listed({add(Value(X_43209), w1_43213), ta_43222, a2_43221}), listed({add(Value(X_43209), w1_43213), tb_43225, b_43224}), listed({Value((X_43209 - num(w1_43213))), tb_43225, b_43224})}); f5207(t78897, 1.0, ({ const Value t78896[] = {listed({Value(0.0), Value((num(b_43224) - num(a2_43221))), Value((num(ta_43222) - num(tb_43225)))})}; call(G.norm2_4766, undefined, t78896, uint32_t(1)); }), put7_42604, V5_42603, len3_42562); });
}
} }
for (Walk t78898(listed({listed({element(l_43210, 0.0), Value((-1.0))}), listed({({ const Value t78900 = l_43210; ({ const Value t78901[] = {Value((-1.0))}; invoke(t78900, NM(81), SITE(49016), t78901, uint32_t(1)); }); }), Value(1.0)})})); t78898.next();) { const Value t78899 = listOf(t78898.now()); Value e_43228 = element(t78899, 0.0); Value n4_43229 = element(t78899, 1.0);
{
const Value t78902 = listOf(e_43228); Value z_43230 = element(t78902, 0.0); Value t_43231 = element(t78902, 1.0); Value f3_43232 = element(t78902, 2.0);
(void)({ Value t78903 = listed({listed({Value((X_43209 - num(w0_43212))), f3_43232, z_43230}), listed({add(Value(X_43209), w0_43212), f3_43232, z_43230}), listed({add(Value(X_43209), w1_43213), t_43231, z_43230}), listed({Value((X_43209 - num(w1_43213))), t_43231, z_43230})}); f5207(t78903, 1.0, listed({Value(0.0), Value(0.2), n4_43229}), put7_42604, V5_42603, len3_42562); });
if (truthy(({ const bool t78904 = less(n4_43229, Value(0.0), 1); !t78904 ? Value(t78904) : get(g_43207, NM(1043), SITE(49017)); }))) {
(void)({ Value t78905 = listed({listed({Value((X_43209 - (num(w0_43212) * 0.9))), add(f3_43232, Value(2.5)), add(z_43230, Value(0.4))}), listed({Value((X_43209 + (num(w0_43212) * 0.9))), add(f3_43232, Value(2.5)), add(z_43230, Value(0.4))}), listed({Value((X_43209 + (num(w1_43213) * 0.9))), Value((num(t_43231) - 1.4)), add(z_43230, Value(0.4))}), listed({Value((X_43209 - (num(w1_43213) * 0.9))), Value((num(t_43231) - 1.4)), add(z_43230, Value(0.4))})}); f5207(t78905, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42604, V5_42603, len3_42562); });
}
}
}
}
}
}
}
for (Walk t78906(({ const Value t78908 = get(E2_42547, NM(1954), SITE(49018)); truthy(t78908) ? t78908 : Value(array()); })); t78906.next();) { const Value t78907 = listOf(t78906.now()); Value z_43233 = element(t78907, 0.0); Value x02_43234 = element(t78907, 1.0); Value x12_43235 = element(t78907, 2.0); Value y02_43236 = element(t78907, 3.0); Value y12_43237 = element(t78907, 4.0);
for (Walk t78909(listed({Value(1.0), Value((-1.0))})); t78909.next();) { Value s2_43238 = t78909.now();
{
Value q2_43239 = listed({listed({Value((num(s2_43238) * num(x02_43234))), y02_43236, z_43233}), listed({Value((num(s2_43238) * num(x12_43235))), y02_43236, z_43233}), listed({Value((num(s2_43238) * num(x12_43235))), y12_43237, z_43233}), listed({Value((num(s2_43238) * num(x02_43234))), y12_43237, z_43233})});
for (Walk t78910(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78910.next();) { Value i_43240 = t78910.now();
(void)({ Value t78912 = element(q2_43239, i_43240); Value t78913 = ({ Value t78911 = element(element(q2_43239, i_43240), 0.0); f5116(t78911, element(element(q2_43239, i_43240), 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(t78912, t78913, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
}
if (truthy(get(E2_42547, NM(681), SITE(49019)))) {
{
Value G23_43241 = get(E2_42547, NM(681), SITE(49020)); Value a2_43242 = ({ const Value t78914 = get(side8_42546, NM(236), SITE(49021)); ({ const Value t78915[] = {Value(function(w5208, "", 2, {}, 2))}; invoke(t78914, NM(132), SITE(49022), t78915, uint32_t(1)); }); }); double N8_43243 = 12.0;
for (Walk t78916(listed({Value(1.0), Value((-1.0))})); t78916.next();) { Value s2_43251 = t78916.now();
{ double e_43252 = 0.0;
for (; (e_43252 < N8_43243); (e_43252 = (e_43252 + 1.0))) {
for (Walk t78918(listed({listed({get(G23_43241, NM(61), SITE(49023)), get(G23_43241, NM(61), SITE(49024)), element(get(G23_43241, NM(7), SITE(49025)), 0.0), element(get(G23_43241, NM(7), SITE(49026)), 1.0), Value(1.0), null}), listed({Value((num(get(G23_43241, NM(61), SITE(49027))) - 7.0)), Value((num(get(G23_43241, NM(61), SITE(49028))) - 7.0)), element(get(G23_43241, NM(7), SITE(49029)), 0.0), element(get(G23_43241, NM(7), SITE(49030)), 1.0), Value(4.0), null}), listed({get(G23_43241, NM(61), SITE(49031)), Value((num(get(G23_43241, NM(61), SITE(49032))) - 7.0)), element(get(G23_43241, NM(7), SITE(49033)), 1.0), element(get(G23_43241, NM(7), SITE(49034)), 1.0), Value(1.0), listed({s2_43251, Value(0.25), Value(0.0)})})})); t78918.next();) { const Value t78919 = listOf(t78918.now()); Value r0_43253 = element(t78919, 0.0); Value r12_43254 = element(t78919, 1.0); Value x02_43255 = element(t78919, 2.0); Value x12_43256 = element(t78919, 3.0); Value k_43257 = element(t78919, 4.0); Value n4_43258 = element(t78919, 5.0);
{
Value q2_43259 = listed({({ double t78920 = e_43252; f5209(t78920, r0_43253, (num(s2_43251) * num(x02_43255)), G23_43241, N8_43243, a2_43242); }), ({ double t78921 = (e_43252 + 1.0); f5209(t78921, r0_43253, (num(s2_43251) * num(x02_43255)), G23_43241, N8_43243, a2_43242); }), ({ double t78922 = (e_43252 + 1.0); f5209(t78922, r12_43254, (num(s2_43251) * num(x12_43256)), G23_43241, N8_43243, a2_43242); }), ({ double t78923 = e_43252; f5209(t78923, r12_43254, (num(s2_43251) * num(x12_43256)), G23_43241, N8_43243, a2_43242); })});
for (Walk t78924(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78924.next();) { Value i_43260 = t78924.now();
(void)({ Value t78926 = element(element(q2_43259, i_43260), 0.0); Value t78927 = listed({Value(0.0), Value(0.0)}); f5117(t78926, t78927, k_43257, Value(0.0), ({ const Value t78925 = n4_43258; truthy(t78925) ? t78925 : element(element(q2_43259, i_43260), 1.0); }), V5_42603, len3_42562); });
}
}
}
} }
}
}
}

if (hang3_42571) {
for (Walk t78928(listed({listed({Value(0.0), note2_42574, wheels2_42576, Value(2.0)}), listed({Value(1.0), notef_42575, wheelsF_42577, Value((num(len3_42562) - 2.0))})})); t78928.next();) { const Value t78929 = listOf(t78928.now()); Value r4_43269 = element(t78929, 0.0); Value l_43270 = element(t78929, 1.0); Value ws_43271 = element(t78929, 2.0); Value z_43272 = element(t78929, 3.0);
{
Value y12_43273 = add(element(element(get(E2_42547, NM(141), SITE(49035)), 0.0), 1.0), Value(1.0)); double in__43274 = num(({ const Value t78930 = global(NM(14), SITE(49036)); ({ Arr* t78931 = array(2); t78931->push(Value((num(w_42560) / 2.0))); spread(t78931, ({ const Value t78932 = ws_43271; ({ const Value t78933[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t78932, NM(16), SITE(49037), t78933, uint32_t(1)); }); })); const Value t78931r = invoke(t78930, NM(134), SITE(49038), t78931->a, uint32_t(t78931->n)); keep(t78931); t78931r; }); })); double top3_43275 = num(({ const Value t78934 = global(NM(14), SITE(49039)); ({ Arr* t78935 = array(2); t78935->push(Value(0.0)); spread(t78935, ({ const Value t78936 = ws_43271; ({ const Value t78937[] = {Value(function(w5212, "", 1, {}, 2))}; invoke(t78936, NM(16), SITE(49040), t78937, uint32_t(1)); }); })); const Value t78935r = invoke(t78934, NM(130), SITE(49041), t78935->a, uint32_t(t78935->n)); keep(t78935); t78935r; }); }));
(void)f5210(z_43272, (-in__43274), in__43274, Jmax(24.0, (num(y12_43273) * (truthy(r4_43269) ? 0.62 : 0.45))), y12_43273, r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
if ((top3_43275 < (num(y12_43273) - 8.0))) {
for (Walk t78938(listed({Value(1.0), Value((-1.0))})); t78938.next();) { Value s2_43278 = t78938.now();
(void)({ double t78939 = (num(s2_43278) * in__43274); f5210(z_43272, t78939, ((num(s2_43278) * num(w_42560)) / 2.0), top3_43275, y12_43273, r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562); });
}
} else {
for (Walk t78940(l_43270); t78940.next();) { Value q2_43279 = t78940.now();
{
const Value t78941 = listOf(get(q2_43279, NM(488), SITE(49042))); Value a2_43280 = element(t78941, 0.0); Value b_43281 = element(t78941, 1.0); Value d_43282 = element(t78941, 2.0); Value e_43283 = element(t78941, 3.0);
if ((less(b_43281, y12_43273, 0) && less(d_43282, Value(in__43274), 1))) {
for (Walk t78942(listed({Value(1.0), Value((-1.0))})); t78942.next();) { Value s2_43284 = t78942.now();
(void)({ double t78943 = (num(s2_43284) * Jmax(in__43274, (num(a2_43280) - 3.0))); double t78944 = (num(s2_43284) * num(add(d_43282, Value(3.0)))); double t78945 = (num(b_43281) - 3.0); f5210(z_43272, t78943, t78944, t78945, Value(Jmin(num(y12_43273), num(add(e_43283, Value(3.0))))), r4_43269, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78946 = get(E2_42547, NM(145), SITE(49043)); !truthy(t78946) ? t78946 : Value(!truthy(tub_42811)); }))) {
{
double y02_43285 = (num(roof6_42808) - 1.5); double Y1_43286 = (h4_42561 * 1.02); double N8_43287 = std::ceil(((Y1_43286 - y02_43285) * kS_42564)); Value d_43288 = get(({ const Value t78947 = c2_42569; ({ const Value t78948[] = {Value(0.0), Value(0.0), Value(S44_42556), Value(std::ceil(sideY_42565))}; invoke(t78947, NM(242), SITE(49044), t78948, uint32_t(4)); }); }), NM(235), SITE(49045)); Value top3_43289 = Value(array());
double z0_43291 = 1000000000.0; double z1_43292 = (-1.0);
double dz_43293 = 4.0;
(void)({ N8_43287; undefined; });
{ double z_43296 = 0.0;
for (; less(Value(z_43296), len3_42562, 2); (void)(z_43296 = (z_43296 + dz_43293))) {
{
double t_43297 = 0.0;
{ double y_43298 = Jmin(Y1_43286, ((sideY_42565 - 6.0) / kS_42564));
for (; ({ double t78951 = y_43298; less(Value(t78951), add(roof6_42808, Value(5.0)), 1); }); (void)(y_43298 = (y_43298 - 1.5))) {
if (({ double t78952 = z_43296; f5213(t78952, y_43298, d_43288, sideY_42565, kS_42564, S44_42556); })) {
{
(void)(t_43297 = y_43298);
break;
}
}
} }
(void)({ const Value t78953 = top3_43289; ({ const Value t78954[] = {Value(t_43297)}; invoke(t78953, NM(2), SITE(49046), t78954, uint32_t(1)); }); });
if (truthy(t_43297)) {
{
(void)(z0_43291 = ({ double t78955 = z0_43291; Jmin(t78955, z_43296); }));
(void)(z1_43292 = ({ double t78956 = z1_43292; Jmax(t78956, z_43296); }));
}
}
}
} }
if ((z1_43292 >= 0.0)) {
{
Value e_43299 = get(({ const Value t78957 = c2_42569; ({ const Value t78958[] = {Value(0.0), Value(std::floor(sideY_42565)), Value(std::floor(tw_42566)), Value(std::floor(th2_42567))}; invoke(t78957, NM(242), SITE(49047), t78958, uint32_t(4)); }); }), NM(235), SITE(49048)); double W_2_43300 = std::floor(tw_42566);
double X_43301 = 0.0;
{ Value y_43308 = add(roof6_42808, Value(8.0));
for (; less(y_43308, Value(Y1_43286), 0); (void)(y_43308 = add(y_43308, Value(3.0)))) {
{
double py3_43309 = Jround(((th2_42567 - 2.0) - (num(y_43308) * kE_42568)));
if ((py3_43309 < 0.0)) {
break;
}
{ double x_43310 = std::floor((num(w_42560) * 0.54));
for (; ({ double t78961 = x_43310; (t78961 > X_43301); }); (x_43310 = (x_43310 - 1.0))) {
{
double px3_43311 = Jround(((tw_42566 / 2.0) + (x_43310 * kE_42568)));
if (((px3_43311 < W_2_43300) && less(element(e_43299, ((((py3_43309 * W_2_43300) + px3_43311) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43301 = x_43310);
break;
}
}
}
} }
}
} }
(void)(X_43301 = ({ double t78963 = ({ const double t78962 = X_43301; truthy(t78962) ? t78962 : (num(w_42560) * 0.3); }); Jmin(t78963, (num(w_42560) * 0.5)); }));
double H7_43302 = num(({ const Value t78964 = global(NM(14), SITE(49049)); ({ Arr* t78965 = array(1); spread(t78965, top3_43289); const Value t78965r = invoke(t78964, NM(130), SITE(49050), t78965->a, uint32_t(t78965->n)); keep(t78965); t78965r; }); }));
Box* run9_43303 = box(Value(0.0)); Box* best2_43304 = box(Value(0.0)); Box* end2_43305 = box(Value(0.0));
(void)({ const Value t78966 = top3_43289; ({ const Value t78967[] = {Value(function(w5214, "", 2, {roof6_42808, Value(H7_43302), Value(reinterpret_cast<uint64_t>(run9_43303), 0), top3_43289, Value(dz_43293), Value(reinterpret_cast<uint64_t>(best2_43304), 0), Value(reinterpret_cast<uint64_t>(end2_43305), 0)}, 2))}; invoke(t78966, NM(21), SITE(49051), t78967, uint32_t(1)); }); });
bool covered2_43306 = less(best2_43304->v, Value(70.0), 1); double wide4_43307 = (num(w_42560) * 0.54);
(void)f5210(Value((z0_43291 + 1.0)), (-wide4_43307), wide4_43307, y02_43285, Value(Y1_43286), Value(0.0), put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
if (truthy(get(E2_42547, NM(1960), SITE(49052)))) {
for (Walk t78968(get(get(E2_42547, NM(1960), SITE(49053)), NM(1082), SITE(49054))); t78968.next();) { const Value t78969 = listOf(t78968.now()); Value a2_43314 = element(t78969, 0.0); Value b_43315 = element(t78969, 1.0); Value z_43316 = element(t78969, 2.0); Value zt_43317 = element(t78969, 3.0); Value t78970 = element(t78969, 4.0); if (t78970.undef()) t78970 = a2_43314; Value A3_43318 = t78970; Value t78971 = element(t78969, 5.0); if (t78971.undef()) t78971 = b_43315; Value B14_43319 = t78971;
{
Value q2_43320 = listed({listed({Value((-wide4_43307)), a2_43314, z_43316, A3_43318}), listed({Value(wide4_43307), a2_43314, z_43316, A3_43318}), listed({Value(wide4_43307), b_43315, zt_43317, B14_43319}), listed({Value((-wide4_43307)), b_43315, zt_43317, B14_43319})});
for (Walk t78972(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78972.next();) { Value i_43321 = t78972.now();
(void)({ Value t78975 = listed({element(element(q2_43320, i_43321), 0.0), element(element(q2_43320, i_43321), 3.0), element(element(q2_43320, i_43321), 2.0)}); Value t78976 = ({ double t78973 = (-num(element(element(q2_43320, i_43321), 0.0))); f5116(Value(t78973), element(element(q2_43320, i_43321), 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }); f5117(t78975, t78976, Value(0.25), Value(2.0), ({ const Value t78974[] = {listed({Value(0.0), Value((num(z_43316) - num(zt_43317))), Value((num(B14_43319) - num(A3_43318)))})}; call(G.norm2_4766, undefined, t78974, uint32_t(1)); }), V5_42603, len3_42562); });
}
}
}
} else {
(void)f5210(Value((z1_43292 - 1.0)), (-wide4_43307), wide4_43307, y02_43285, Value(Y1_43286), Value(1.0), put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562);
}
if (truthy(({ Value t78978; t78978 = ({ const Value t78979 = get(E2_42547, NM(1960), SITE(49055)); if (t78979.none()) goto L78977; get(t78979, NM(160), SITE(49056)); }); L78977: t78978; }))) {
{
const Value t78980 = listOf(get(get(E2_42547, NM(1960), SITE(49057)), NM(160), SITE(49058))); Value a2_43322 = element(t78980, 0.0); Value b_43323 = element(t78980, 1.0); Value x_43324 = element(t78980, 2.0);
{ double i_43325 = std::ceil((num(a2_43322) / dz_43293));
for (; less(Value((i_43325 * dz_43293)), b_43323, 0); (i_43325 = (i_43325 + 1.0))) {
{
Value s2_43326 = element(top3_43289, i_43325); Value t_43327 = element(top3_43289, (i_43325 + 1.0)); Value n4_43328 = ({ const Value t78982[] = {listed({Value(0.0), Value(dz_43293), Value((num(s2_43326) - num(t_43327)))})}; call(G.norm2_4766, undefined, t78982, uint32_t(1)); }); Value l_43329 = listed({listed({Value((-num(x_43324))), s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, t_43327, Value(((i_43325 * dz_43293) + dz_43293))}), listed({Value((-num(x_43324))), s2_43326, Value((i_43325 * dz_43293))}), listed({x_43324, t_43327, Value(((i_43325 * dz_43293) + dz_43293))}), listed({Value((-num(x_43324))), t_43327, Value(((i_43325 * dz_43293) + dz_43293))})});
if (truthy(({ const Value t78983 = s2_43326; !truthy(t78983) ? t78983 : t_43327; }))) {
for (Walk t78984(l_43329); t78984.next();) { Value p_43330 = t78984.now();
(void)f5117(p_43330, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43328, V5_42603, len3_42562);
}
}
}
} }
}
}
if (truthy(({ Value t78986; t78986 = ({ const Value t78987 = get(E2_42547, NM(1960), SITE(49059)); if (t78987.none()) goto L78985; get(t78987, NM(568), SITE(49060)); }); L78985: t78986; }))) {
{
const Value t78988 = listOf(get(get(E2_42547, NM(1960), SITE(49061)), NM(568), SITE(49062))); Value z_43331 = element(t78988, 0.0); Value x_43332 = element(t78988, 1.0); Value a2_43333 = element(t78988, 2.0); Value b_43334 = element(t78988, 3.0); Value q2_43335 = listed({listed({Value((-num(x_43332))), a2_43333, z_43331}), listed({x_43332, a2_43333, z_43331}), listed({x_43332, b_43334, z_43331}), listed({Value((-num(x_43332))), b_43334, z_43331})});
for (Walk t78989(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78989.next();) { Value i_43336 = t78989.now();
(void)({ Value t78990 = element(q2_43335, i_43336); Value t78991 = listed({Value(0.0), Value(0.0)}); f5117(t78990, t78991, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42603, len3_42562); });
}
}
}
for (Walk t78992((covered2_43306 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78992.next();) { Value s2_43337 = t78992.now();
{
double x_43338 = (num(s2_43337) * (X_43301 - 2.0)); Value q2_43339 = listed({listed({Value(x_43338), Value(y02_43285), Value(0.0)}), listed({Value(x_43338), Value(y02_43285), len3_42562}), listed({Value(x_43338), Value(Y1_43286), len3_42562}), listed({Value(x_43338), Value(Y1_43286), Value(0.0)})});
for (Walk t78993(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78993.next();) { Value i_43340 = t78993.now();
(void)({ Value t78996 = element(q2_43339, i_43340); Value t78997 = ({ Value t78994 = element(element(q2_43339, i_43340), 2.0); f5115(t78994, element(element(q2_43339, i_43340), 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(t78996, t78997, Value(0.25), Value(0.0), listed({({ const Value t78995 = s2_43337; truthy(t78995) ? t78995 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
}
if (covered2_43306) {
{ double i_43341 = (({ Value t78999 = end2_43305->v; (num(t78999) - (num(best2_43304->v) / dz_43293)); }) + 1.0);
for (; ({ double t79000 = i_43341; less(Value(t79000), end2_43305->v, 0); }); (i_43341 = (i_43341 + 1.0))) {
{
Value a2_43342 = element(top3_43289, i_43341); Value b_43343 = element(top3_43289, (i_43341 + 1.0)); Value l_43344 = listed({listed({Value((-X_43301)), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), b_43343, Value(((i_43341 * dz_43293) + dz_43293))}), listed({Value((-X_43301)), a2_43342, Value((i_43341 * dz_43293))}), listed({Value(X_43301), b_43343, Value(((i_43341 * dz_43293) + dz_43293))}), listed({Value((-X_43301)), b_43343, Value(((i_43341 * dz_43293) + dz_43293))})});
for (Walk t79001(l_43344); t79001.next();) { Value p_43345 = t79001.now();
(void)({ Value t79003 = ({ Value t79002 = element(p_43345, 2.0); f5115(t79002, Value((num(element(p_43345, 1.0)) - 2.5)), kS_42564, S44_42556, sideY_42565, TT_42558); }); f5117(p_43345, t79003, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42603, len3_42562); });
}
}
} }
}
}
}
}
}
Value shine5_42837 = listed({Value((18.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); Value rod4_42838 = listed({Value((32.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); Value out__42839 = Value(function(w5215, "out_", 4, {}, 2)); Value back6_42841 = Value(function(w5219, "back6", 1, {Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558)}, 2));
for (Walk t79004(({ const Value t79005 = get(E2_42547, NM(1098), SITE(49063)); truthy(t79005) ? t79005 : Value(array()); })); t79004.next();) { Value g_43363 = t79004.now();
for (Walk t79006((truthy(get(g_43363, NM(764), SITE(49064))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t79006.next();) { Value s2_43364 = t79006.now();
{
Value k_43365 = ({ const Value t79007 = get(g_43363, NM(152), SITE(49065)); !t79007.none() ? t79007 : Value(1.0); }); Value R6_43366 = ({ const Value t79008 = get(g_43363, NM(81), SITE(49066)); ({ const Value t79009[] = {Value(function(w5220, "", 1, {s2_43364}, 2))}; invoke(t79008, NM(16), SITE(49067), t79009, uint32_t(1)); }); });
{ double i_43372 = 0.0;
for (; ({ double t79011 = i_43372; (t79011 < (num(lengthOf(R6_43366, SITE(49068))) - 1.0)); }); (i_43372 = (i_43372 + 1.0))) {
for (Walk t79012(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43364, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43364))), Value(0.0), Value(0.0)})})})); t79012.next();) { const Value t79013 = listOf(t79012.now()); Value a2_43373 = element(t79013, 0.0); Value b_43374 = element(t79013, 1.0); Value n4_43375 = element(t79013, 2.0);
{
Value q2_43376 = listed({element(element(R6_43366, i_43372), a2_43373), element(element(R6_43366, i_43372), b_43374), element(element(R6_43366, (i_43372 + 1.0)), b_43374), element(element(R6_43366, (i_43372 + 1.0)), a2_43373)}); double u_43377 = ({ Value t79014 = element(element(q2_43376, 3.0), 2.0); (num(t79014) - num(element(element(q2_43376, 0.0), 2.0))); }); double y_43378 = ({ Value t79015 = element(element(q2_43376, 3.0), 1.0); (num(t79015) - num(element(element(q2_43376, 0.0), 1.0))); });
if (truthy(({ const Value t79016 = get(g_43363, NM(148), SITE(49069)); !truthy(t79016) ? t79016 : Value(!truthy(a2_43373)); }))) {
(void)f5218(q2_43376, Value(0.0), n4_43375, back6_42841, 1.0, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562);
} else {
(void)({ Value t79021 = (truthy(get(g_43363, NM(961), SITE(49070))) ? Value(0.25) : k_43365); Value t79022 = (truthy(get(g_43363, NM(961), SITE(49072))) ? ({ const Value t79017 = n4_43375; ({ const Value t79018[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t79017, NM(16), SITE(49071), t79018, uint32_t(1)); }); }) : (truthy(element(n4_43375, 2.0)) ? ({ const Value t79019[] = {listed({Value(0.0), Value(((-u_43377) * num(element(n4_43375, 2.0)))), Value((y_43378 * num(element(n4_43375, 2.0))))})}; call(G.norm2_4766, undefined, t79019, uint32_t(1)); }) : n4_43375)); f5218(q2_43376, t79021, t79022, ({ const Value t79020 = get(g_43363, NM(961), SITE(49073)); !truthy(t79020) ? t79020 : Value(function(w5222, "", 0, {rod4_42838}, 2)); }), MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
} }
(void)({ Value t79026 = ({ const Value t79023 = R6_43366; ({ const Value t79024[] = {Value((-1.0))}; invoke(t79023, NM(81), SITE(49074), t79024, uint32_t(1)); }); }); Value t79027 = (truthy(get(g_43363, NM(961), SITE(49075))) ? Value(0.25) : k_43365); Value t79028 = listed({Value(0.0), Value((truthy(get(g_43363, NM(961), SITE(49076))) ? 0.001 : 1.0)), Value(0.0)}); f5218(t79026, t79027, t79028, ({ const Value t79025 = get(g_43363, NM(961), SITE(49077)); !truthy(t79025) ? t79025 : Value(function(w5223, "", 0, {rod4_42838}, 2)); }), MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
if ((!truthy(get(E2_42547, NM(145), SITE(49078))) && !truthy(get(side8_42546, NM(294), SITE(49079))))) {
for (Walk t79029(pipes_42578); t79029.next();) { const Value t79030 = listOf(t79029.now()); Value x_43380 = element(t79030, 0.0); Value y_43381 = element(t79030, 1.0); Value r4_43382 = element(t79030, 2.0); Value ry_43383 = element(t79030, 3.0); Value both2_43384 = element(t79030, 4.0);
for (Walk t79031((truthy(both2_43384) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t79031.next();) { Value s2_43385 = t79031.now();
{
Value T6_43386 = ({ const Value t79032 = get(E2_42547, NM(781), SITE(49080)); truthy(t79032) ? t79032 : Value(object()); }); double N8_43387 = 14.0; double X_43388 = (num(x_43380) * num(s2_43385)); double yy_43389 = Jmax(num(y_43381), num(add(base11_42807, Value(1.0))));
Value z_43390 = back0_42816;
if (({ Value t79033 = get(T6_43386, NM(522), SITE(49081)); !equal(t79033, ({ 0.0; undefined; })); })) {
(void)(z_43390 = get(T6_43386, NM(522), SITE(49082)));
} else {
{
while ((({ Value t79034 = z_43390; less(t79034, add(back0_42816, Value(60.0)), 0); }) && ({ Value t79035 = f5152(Value(yy_43389), z_43390, W9_42804, E2_42547, len3_42562); less(t79035, Value((std::fabs(num(x_43380)) + (num(r4_43382) * 0.6))), 0); }))) {
(void)(z_43390 = add(z_43390, Value(0.5)));
}
Value e_43395 = add(z_43390, Value(24.0));
Value q2_43396 = z_43390;
while ((less(q2_43396, e_43395, 0) && ({ Value t79036 = element(f5129(q2_43396, O2_42803, len3_42562, topH_42599, base11_42807, E2_42547, hem_42813, roof6_42808, bay4_42809), 1.0); less(t79036, add(y_43381, Value((num(ry_43383) * 0.5))), 1); }))) {
(void)(q2_43396 = add(q2_43396, Value(0.5)));
}
if (less(q2_43396, e_43395, 0)) {
(void)(z_43390 = q2_43396);
}
(void)(z_43390 = Value(({ Value t79038 = z_43390; (num(t79038) - num(({ const Value t79037 = get(T6_43386, NM(143), SITE(49083)); !t79037.none() ? t79037 : Value(2.0); }))); })));
}
}
Value z1_43391 = ({ Value t79040 = z_43390; add(t79040, ({ const Value t79039 = get(T6_43386, NM(85), SITE(49084)); truthy(t79039) ? t79039 : Value(26.0); })); }); bool dark5_43394 = equal(get(T6_43386, NM(152), SITE(49085)), Value(3.0));
{ double t_43401 = 0.0;
for (; (t_43401 < N8_43387); (t_43401 = (t_43401 + 1.0))) {
{
Value n0_43402 = listed({Value(std::cos((((t_43401 / N8_43387) * 2.0) * M_PI))), Value(std::sin((((t_43401 / N8_43387) * 2.0) * M_PI))), Value(0.0)}); Value n12_43403 = listed({Value(std::cos(((((t_43401 + 1.0) / N8_43387) * 2.0) * M_PI))), Value(std::sin(((((t_43401 + 1.0) / N8_43387) * 2.0) * M_PI))), Value(0.0)}); Value a2_43405 = f5225(t_43401, T6_43386, S44_42556, N8_43387, TT_42558); Value b_43406 = f5225((t_43401 + 1.0), T6_43386, S44_42556, N8_43387, TT_42558); Value B14_43407 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t79044 = listed({({ double t79042 = t_43401; f5224(t79042, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79043 = (t_43401 + 1.0); f5224(t79043, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), f5224((t_43401 + 1.0), 1.0, z1_43391, X_43388, N8_43387, r4_43382, y_43381, ry_43383), f5224(t_43401, 1.0, z1_43391, X_43388, N8_43387, r4_43382, y_43381, ry_43383)}); Value t79045 = (dark5_43394 ? null : listed({a2_43405, b_43406, b_43406, a2_43405})); f5226(t79044, t79045, (dark5_43394 ? 3.0 : 0.0), listed({n0_43402, n12_43403, n12_43403, n0_43402}), out__42839, put7_42604, V5_42603, len3_42562); });
(void)({ Value t79050 = listed({({ double t79046 = t_43401; f5224(t79046, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79047 = (t_43401 + 1.0); f5224(t79047, 1.0, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79048 = (t_43401 + 1.0); f5224(t79048, 0.84, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79049 = t_43401; f5224(t79049, 0.84, z_43390, X_43388, N8_43387, r4_43382, y_43381, ry_43383); })}); Value t79051 = (dark5_43394 ? null : listed({shine5_42837, shine5_42837, shine5_42837, shine5_42837})); f5226(t79050, t79051, (dark5_43394 ? 3.0 : 0.0), listed({B14_43407, B14_43407, B14_43407, B14_43407}), out__42839, put7_42604, V5_42603, len3_42562); });
Value l_43408 = listed({listed({Value(X_43388), y_43381, add(z_43390, Value(0.5))}), ({ double t79052 = t_43401; f5224(t79052, 0.86, add(z_43390, Value(0.5)), X_43388, N8_43387, r4_43382, y_43381, ry_43383); }), ({ double t79053 = (t_43401 + 1.0); f5224(t79053, 0.86, add(z_43390, Value(0.5)), X_43388, N8_43387, r4_43382, y_43381, ry_43383); })});
for (Walk t79054((truthy(({ const Value t79055[] = {element(l_43408, 0.0), element(l_43408, 1.0), element(l_43408, 2.0), B14_43407}; call(out__42839, undefined, t79055, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79054.next();) { Value i_43414 = t79054.now();
(void)({ Value t79056 = element(l_43408, i_43414); f5117(t79056, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43407, V5_42603, len3_42562); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42547, NM(173), SITE(49086)))) {
{
Value M_2_43415 = ({ Obj* t79057 = object(3); t79057->put(NM(4), Value(20.0)); t79057->put(NM(140), Value(13.0)); copyInto(t79057, get(E2_42547, NM(173), SITE(49087))); Value{t79057}; });
(void)({ const Value t79059 = M_2_43415; Value t79058 = get(t79059, NM(7), SITE(49088)); if (t79058.none()) { t79058 = Value((({ double t79063 = ({ Value t79062 = f5121(Value(({ Value t79060 = get(M_2_43415, NM(8), SITE(49090)); (num(t79060) - (num(get(M_2_43415, NM(140), SITE(49091))) * 0.3)); })), E2_42547); (num(t79062) * num(({ const Value t79061[] = {get(E2_42547, NM(142), SITE(49092)), Value((num(get(M_2_43415, NM(522), SITE(49093))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79061, uint32_t(2)); }))); }); (t79063 + (num(get(M_2_43415, NM(4), SITE(49094))) / 2.0)); }) + 2.0)); set(t79059, NM(7), t79058, SITE(49089)); } t79058; });
double N8_43416 = 14.0; Value own10_43417 = ({ const Value t79064 = get(M_2_43415, NM(186), SITE(49095)); !truthy(t79064) ? t79064 : listed({Value((45.0 / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))}); }); Value k_43418 = (truthy(own10_43417) ? Value(5.0) : ({ const Value t79065 = get(M_2_43415, NM(152), SITE(49096)); !t79065.none() ? t79065 : Value(1.0); })); Value d_43419 = ({ const Value t79066 = get(M_2_43415, NM(473), SITE(49097)); truthy(t79066) ? t79066 : Value(9.0); }); Value foot8_43420 = ({ const Value t79068 = get(M_2_43415, NM(191), SITE(49098)); !t79068.none() ? t79068 : Value(({ Value t79067 = get(M_2_43415, NM(8), SITE(49099)); (num(t79067) - (num(get(M_2_43415, NM(140), SITE(49100))) * 0.3)); })); }); Value rim4_43421 = Value(function(w5227, "rim4", 3, {Value(N8_43416), M_2_43415}, 2)); double in__43422 = (({ Value t79070 = f5121(foot8_43420, E2_42547); (num(t79070) * num(({ const Value t79069[] = {get(E2_42547, NM(142), SITE(49101)), Value((num(get(M_2_43415, NM(522), SITE(49102))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79069, uint32_t(2)); }))); }) - 3.0);
for (Walk t79071(listed({Value(1.0), Value((-1.0))})); t79071.next();) { Value s2_43431 = t79071.now();
{
Value m4_43432 = Value(function(w5229, "m4", 1, {s2_43431}, 2)); Value L5_43433 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43419) * 0.35))}), listed({Value(0.86), Value((num(d_43419) * 0.75))}), listed({Value(0.55), d_43419})});
{ double t_43437 = 0.0;
for (; (t_43437 < N8_43416); (t_43437 = (t_43437 + 1.0))) {
{

{ double i_43441 = 0.0;
for (; (i_43441 < 3.0); (i_43441 = (i_43441 + 1.0))) {
{
Value l_43442 = listed({listed({Value(t_43437), Value(i_43441)}), listed({Value((t_43437 + 1.0)), Value(i_43441)}), listed({Value((t_43437 + 1.0)), Value((i_43441 + 1.0))}), listed({Value(t_43437), Value((i_43441 + 1.0))})}); Value q2_43443 = ({ const Value t79074 = l_43442; ({ const Value t79075[] = {Value(function(w5231, "", 1, {m4_43432, rim4_43421, L5_43433, s2_43431}, 2))}; invoke(t79074, NM(16), SITE(49103), t79075, uint32_t(1)); }); }); Value ns_43444 = ({ const Value t79076 = l_43442; ({ const Value t79077[] = {Value(function(w5232, "", 1, {s2_43431, Value(N8_43416)}, 2))}; invoke(t79076, NM(16), SITE(49104), t79077, uint32_t(1)); }); });
for (Walk t79078((truthy(({ const Value t79079[] = {element(q2_43443, 0.0), element(q2_43443, 1.0), element(q2_43443, 2.0), ({ double t79080 = (t_43437 + 0.5); f5230(Value(t79080), Value(i_43441), s2_43431, N8_43416); })}; call(out__42839, undefined, t79079, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79078.next();) { Value e_43449 = t79078.now();
(void)({ Value t79082 = element(q2_43443, e_43449); Value t79083 = (equal(k_43418, Value(5.0)) ? ({ const Value t79081 = own10_43417; truthy(t79081) ? t79081 : shine5_42837; }) : listed({Value(0.0), Value(0.0)})); Value t79084 = (equal(k_43418, Value(5.0)) ? Value(0.0) : k_43418); f5117(t79082, t79083, t79084, Value(0.0), element(ns_43444, e_43449), V5_42603, len3_42562); });
}
}
} }
for (Walk t79085(listed({listed({Value(1.0), Value(0.0), k_43418, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5233, "", 1, {s2_43431, M_2_43415, Value(S44_42556), Value(TT_42558)}, 2))}), listed({Value(0.55), d_43419, k_43418, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t79085.next();) { const Value t79086 = listOf(t79085.now()); Value f3_43451 = element(t79086, 0.0); Value dz_43452 = element(t79086, 1.0); Value kk_43453 = element(t79086, 2.0); Value n4_43454 = element(t79086, 3.0); Value uv_43455 = element(t79086, 4.0);
{
Value q2_43456 = ({ const Value t79089 = listed({listed({get(M_2_43415, NM(7), SITE(49105)), get(M_2_43415, NM(8), SITE(49106)), add(get(M_2_43415, NM(522), SITE(49107)), dz_43452)}), ({ const Value t79087[] = {f3_43451, dz_43452, Value(t_43437)}; call(rim4_43421, undefined, t79087, uint32_t(3)); }), ({ const Value t79088[] = {f3_43451, dz_43452, Value((t_43437 + 1.0))}; call(rim4_43421, undefined, t79088, uint32_t(3)); })}); ({ const Value t79090[] = {m4_43432}; invoke(t79089, NM(16), SITE(49108), t79090, uint32_t(1)); }); }); Value e_43457 = (equal(f3_43451, Value(0.84)) ? null : Value((equal(f3_43451, Value(1.0)) ? 0.0 : 3.0))); Value ns_43458 = listed({n4_43454, (equal(e_43457, null) ? n4_43454 : f5230(Value(t_43437), e_43457, s2_43431, N8_43416)), (equal(e_43457, null) ? n4_43454 : f5230(Value((t_43437 + 1.0)), e_43457, s2_43431, N8_43416))}); Value w3_43459 = (truthy(({ Arr* t79091 = array(2); spread(t79091, q2_43456); t79091->push(n4_43454); const Value t79091r = call(out__42839, undefined, t79091->a, uint32_t(t79091->n)); keep(t79091); t79091r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t79092(w3_43459); t79092.next();) { Value i_43460 = t79092.now();
(void)({ Value t79095 = element(q2_43456, i_43460); Value t79096 = (truthy(uv_43455) ? ({ const Value t79093[] = {element(q2_43456, i_43460)}; call(uv_43455, undefined, t79093, uint32_t(1)); }) : (equal(kk_43453, Value(5.0)) ? ({ const Value t79094 = own10_43417; truthy(t79094) ? t79094 : shine5_42837; }) : listed({Value(0.0), Value(0.0)}))); Value t79097 = (equal(kk_43453, Value(5.0)) ? Value(0.0) : kk_43453); f5117(t79095, t79096, t79097, Value(0.0), element(ns_43458, i_43460), V5_42603, len3_42562); });
}
}
}
}
} }
double x12_43434 = ({ Value t79098 = get(M_2_43415, NM(7), SITE(49109)); (num(t79098) - (num(get(M_2_43415, NM(4), SITE(49110))) * 0.3)); }); Value th__43435 = ({ const Value t79099 = get(M_2_43415, NM(270), SITE(49111)); truthy(t79099) ? t79099 : Value(3.0); });
if ((x12_43434 > in__43422)) {
(void)({ Value t79100 = listed({f5229(listed({Value(in__43422), foot8_43420, add(get(M_2_43415, NM(522), SITE(49112)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), foot8_43420, add(get(M_2_43415, NM(522), SITE(49113)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49114)), Value(1.0))}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49115)), Value(1.0))}), s2_43431)}); Value t79101 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79100, t79101, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
(void)({ Value t79104 = listed({f5229(listed({Value(in__43422), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49116)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), add(get(M_2_43415, NM(522), SITE(49117)), Value(1.0))}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), ({ Value t79102 = get(M_2_43415, NM(522), SITE(49118)); add(t79102, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), ({ Value t79103 = get(M_2_43415, NM(522), SITE(49119)); add(t79103, Value((num(d_43419) * 0.7))); })}), s2_43431)}); Value t79105 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79104, t79105, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
(void)({ Value t79110 = listed({f5229(listed({Value(in__43422), foot8_43420, ({ Value t79106 = get(M_2_43415, NM(522), SITE(49120)); add(t79106, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(x12_43434), foot8_43420, ({ Value t79107 = get(M_2_43415, NM(522), SITE(49121)); add(t79107, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(x12_43434), add(foot8_43420, th__43435), ({ Value t79108 = get(M_2_43415, NM(522), SITE(49122)); add(t79108, Value((num(d_43419) * 0.7))); })}), s2_43431), f5229(listed({Value(in__43422), add(foot8_43420, th__43435), ({ Value t79109 = get(M_2_43415, NM(522), SITE(49123)); add(t79109, Value((num(d_43419) * 0.7))); })}), s2_43431)}); Value t79111 = (truthy(own10_43417) ? Value(3.0) : k_43418); f5218(t79110, t79111, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42839, put7_42604, shine5_42837, V5_42603, len3_42562); });
}
}
}
}
}
for (Walk t79112(({ Arr* t79113 = array(2); t79113->push(get(E2_42547, NM(390), SITE(49124))); spread(t79113, ({ const Value t79114 = get(E2_42547, NM(94), SITE(49125)); truthy(t79114) ? t79114 : Value(array()); })); Value{t79113}; })); t79112.next();) { Value g_43461 = t79112.now();
if (truthy(g_43461)) {
{
const Value t79117 = listOf(({ const Value t79115 = get(g_43461, NM(7), SITE(49126)); ({ const Value t79116[] = {Value(function(w5234, "", 1, {side8_42546}, 2))}; invoke(t79115, NM(16), SITE(49127), t79116, uint32_t(1)); }); })); Value z0_43462 = element(t79117, 0.0); Value z1_43463 = element(t79117, 1.0); double X_43464 = (num(get(g_43461, NM(4), SITE(49128))) / 2.0); Value y02_43465 = get(g_43461, NM(8), SITE(49129)); Value y12_43466 = ({ Value t79118 = get(g_43461, NM(8), SITE(49130)); add(t79118, get(g_43461, NM(174), SITE(49131))); }); Value box11_43467 = listed({listed({listed({Value((-X_43464)), y02_43465, z0_43462}), listed({Value(X_43464), y02_43465, z0_43462}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43464), y02_43465, z1_43463}), listed({Value((-X_43464)), y02_43465, z1_43463}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43464), y02_43465, z0_43462}), listed({Value(X_43464), y02_43465, z1_43463}), listed({Value(X_43464), y12_43466, z1_43463}), listed({Value(X_43464), y12_43466, z0_43462}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43464)), y02_43465, z1_43463}), listed({Value((-X_43464)), y02_43465, z0_43462}), listed({Value((-X_43464)), y12_43466, z0_43462}), listed({Value((-X_43464)), y12_43466, z1_43463}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79119(box11_43467); t79119.next();) { const Value t79120 = listOf(t79119.now()); Value a2_43469 = element(t79120, 0.0); Value b_43470 = element(t79120, 1.0); Value e_43471 = element(t79120, 2.0); Value d_43472 = element(t79120, 3.0); Value nn_43473 = element(t79120, 4.0); Value how_43474 = element(t79120, 5.0);
for (Walk t79121(listed({a2_43469, b_43470, e_43471, a2_43469, e_43471, d_43472})); t79121.next();) { Value p_43475 = t79121.now();
if (({ Value t79122 = get(g_43461, NM(152), SITE(49132)); !equal(t79122, ({ 0.0; undefined; })); })) {
(void)({ Value t79123 = listed({Value(0.0), Value(0.0)}); f5117(p_43475, t79123, get(g_43461, NM(152), SITE(49133)), Value(0.0), nn_43473, V5_42603, len3_42562); });
} else {
(void)({ Value t79126 = (equal(how_43474, Value(1.0)) ? ({ Value t79124 = element(p_43475, 0.0); f5116(t79124, element(p_43475, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }) : (equal(how_43474, Value(2.0)) ? ({ double t79125 = (-num(element(p_43475, 0.0))); f5116(Value(t79125), element(p_43475, 1.0), Value(1.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }) : listed({Value(0.0), Value(0.0)}))); double t79127 = ((equal(how_43474, Value(1.0)) || equal(how_43474, Value(2.0))) ? 0.0 : 1.0); f5117(p_43475, t79126, Value(t79127), Value((equal(how_43474, Value(1.0)) ? 1.0 : (equal(how_43474, Value(2.0)) ? 2.0 : 0.0))), nn_43473, V5_42603, len3_42562); });
}
}
}
}
}
}
}
}
}
Value man4_42605 = get(side8_42546, NM(363), SITE(49134)); Value fit5_42606 = ({ const Value t79131 = ({ Value t79129; t79129 = ({ const Value t79130 = get(E2_42547, NM(1957), SITE(49135)); if (t79130.none()) goto L79128; get(t79130, NM(1961), SITE(49136)); }); L79128: t79129; }); truthy(t79131) ? t79131 : get(E2_42547, NM(1961), SITE(49137)); });
if (truthy(({ const Value t79135 = ({ const Value t79134 = ({ const Value t79133 = ({ const Value t79132 = crew3_42554; truthy(t79132) ? t79132 : man4_42605; }); truthy(t79133) ? t79133 : fit5_42606; }); truthy(t79134) ? t79134 : get(side8_42546, NM(170), SITE(49138)); }); truthy(t79135) ? t79135 : get(E2_42547, NM(1952), SITE(49139)); }))) {
{
Value names6_43476 = Value(array());
(void)({ const Value t79136 = c2_42569; ({ const Value t79137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79136, NM(118), SITE(49140), t79137, uint32_t(6)); }); });

double x02_43478 = ({ const double t79152 = ({ Value t79151 = ({ Value t79146 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79146, ({ const Value t79145 = ({ const Value t79144 = ({ Value t79139; t79139 = ({ const Value t79140 = get(E2_42547, NM(1582), SITE(49141)); if (t79140.none()) goto L79138; get(t79140, NM(271), SITE(49142)); }); L79138: t79139; }); truthy(t79144) ? t79144 : ({ Value t79142; t79142 = ({ const Value t79143 = get(E2_42547, NM(1957), SITE(49143)); if (t79143.none()) goto L79141; get(t79143, NM(271), SITE(49144)); }); L79141: t79142; }); }); truthy(t79145) ? t79145 : TX(13); })); }); (num(t79151) * num(({ const Value t79150 = ({ Value t79148; t79148 = ({ const Value t79149 = get(E2_42547, NM(1957), SITE(49145)); if (t79149.none()) goto L79147; get(t79149, NM(7), SITE(49146)); }); L79147: t79148; }); truthy(t79150) ? t79150 : Value(0.0); }))); }); truthy(t79152) ? t79152 : 0.0; }); Value from4_43479 = ({ const Value t79153 = get(side8_42546, NM(123), SITE(49147)); !t79153.none() ? t79153 : Value(((-num(len3_42562)) / 2.0)); }); Value at__43480 = Value(object()); Value V32_43481 = Value(function(w5237, "V32", 1, {from4_43479}, 2)); Value N36_43482 = Value(function(w5238, "N36", 1, {}, 2));
for (Walk t79154(({ const Value t79155 = crew3_42554; truthy(t79155) ? t79155 : Value(array()); })); t79154.next();) { Value q2_43517 = t79154.now();
(void)({ Value t79156 = get(q2_43517, NM(817), SITE(49148)); f199(t79156, f5239(get(q2_43517, NM(785), SITE(49149)), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), q2_43517); });
}
for (Walk t79157(({ const Value t79158 = get(side8_42546, NM(170), SITE(49150)); truthy(t79158) ? t79158 : Value(array()); })); t79157.next();) { Value q2_43518 = t79157.now();
(void)({ Value t79160 = get(q2_43518, NM(817), SITE(49151)); f199(t79160, ({ Value t79159 = get(q2_43518, NM(785), SITE(49152)); f5239(t79159, get(q2_43518, NM(522), SITE(49153)), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562); }), q2_43518); });
}
if (truthy(({ const Value t79161 = man4_42605; !truthy(t79161) ? t79161 : Value(!truthy(get(man4_42605, NM(172), SITE(49154)))); }))) {
{
if (truthy(get(E2_42547, NM(1957), SITE(49155)))) {
(void)({ Value t79162 = get(man4_42605, NM(817), SITE(49156)); f199(t79162, f5239(get(man4_42605, NM(785), SITE(49157)), Value(x02_43478), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), man4_42605); });
} else {
(void)({ Value t79163 = get(man4_42605, NM(817), SITE(49158)); f208(t79163, f5239(get(man4_42605, NM(785), SITE(49159)), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562), man4_42605); });
}
}
}
Value tube8_43484 = Value(function(w5245, "tube8", 5, {at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2)); Value wheel6_43485 = Value(function(w5246, "wheel6", 0, {at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, Value(S44_42556), Value(TT_42558), V5_42603, len3_42562}, 2));
Value pic4_43487 = Value(function(w5249, "pic4", 3, {N36_43482, V32_43481, put7_42604, Value(tw_42566), Value(kE_42568), Value(S44_42556), Value(sideY_42565), Value(th2_42567), Value(TT_42558), V5_42603, len3_42562}, 2));
if (truthy(fit5_42606)) {
(void)({ const Value t79164[] = {tube8_43484, wheel6_43485, Value(x02_43478), pic4_43487, (truthy(({ const Value t79166 = get(side8_42546, NM(459), SITE(49160)); !truthy(t79166) ? t79166 : trim2_42549->v; })) ? ({ const Value t79165[] = {trim2_42549->v}; call(G.css5_4763, undefined, t79165, uint32_t(1)); }) : TX(2743))}; call(fit5_42606, undefined, t79164, uint32_t(5)); });
}
if (truthy(get(E2_42547, NM(1952), SITE(49161)))) {
{
Value F6_43535 = f5239(Value(object()), Value(0.0), at__43480, V32_43481, N36_43482, put7_42604, names6_43476, c2_42569, S44_42556, TT_42558, V5_42603, len3_42562);
(void)({ const Value t79167 = E2_42547; ({ const Value t79168[] = {made(SHAPE(770), {tube8_43484, wheel6_43485, Value(function(w5250, "sheet", 3, {F6_43535}, 2)), pic4_43487, Value(function(w5254, "feet", 0, {feet4_42573, len3_42562}, 2))})}; invoke(t79167, NM(1952), SITE(49162), t79168, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79170 = ({ const Value t79169 = hood_42582->v; !truthy(t79169) ? t79169 : Hd_42583; }); !truthy(t79170) ? t79170 : liftH_42597; }))) {
{
Value m3_43556 = get(hood_42582->v, NM(302), SITE(49163));
(void)(hood_42582->v = made(SHAPE(771), {Value(((-((num(len3_42562) / 2.0) - num(m3_43556))) / 100.0)), Value((num(get(hood_42582->v, NM(191), SITE(49164))) / 100.0)), ({ const Value t79171 = get(get(E2_42547, NM(164), SITE(49165)), NM(158), SITE(49166)); !t79171.none() ? t79171 : Value(0.24); }), ({ const Value t79172 = get(get(E2_42547, NM(164), SITE(49167)), NM(145), SITE(49168)); truthy(t79172) ? t79172 : Value(0.0); }), ({ const Value t79173 = global(NM(122), SITE(49169)); ({ const Value t79174[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43556) - 2.0) / 5.0)))}), Value(function(w5257, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42599), 0), len3_42562, m3_43556, liftH_42597, Ol_42570}, 2))}; invoke(t79173, NM(123), SITE(49170), t79174, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42582->v)) {
{
double m3_43563 = (num(get(hood_42582->v, NM(302), SITE(49171))) / 100.0); double y02_43564 = f5258(get(hood_42582->v, NM(302), SITE(49172)), len3_42562, Ol_42570);
double a2_43566 = 0.34;
while (((a2_43566 > 0.15) && (f5259(a2_43566, m3_43563, y02_43564, hood_42582, len3_42562, Ol_42570) > 0.37))) {
(void)(a2_43566 = (a2_43566 - 0.02));
}
while (((a2_43566 < 1.3) && (f5259(a2_43566, m3_43563, y02_43564, hood_42582, len3_42562, Ol_42570) < 0.13))) {
(void)(a2_43566 = (a2_43566 + 0.03));
}
(void)(hood_42582->v = made(SHAPE(772), {Value((-((num(len3_42562) / 200.0) - m3_43563))), Value(((y02_43564 + a2_43566) - 0.34))}));
}
}
}
if (truthy(({ Value t79176; t79176 = ({ const Value t79177 = get(E2_42547, NM(1956), SITE(49173)); if (t79177.none()) goto L79175; get(t79177, NM(287), SITE(49174)); }); L79175: t79176; }))) {
(void)(hood_42582->v = made(SHAPE(773), {Value((({ Value t79178 = element(get(get(E2_42547, NM(1956), SITE(49175)), NM(287), SITE(49176)), 0.0); (num(t79178) - (num(len3_42562) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42547, NM(1956), SITE(49177)), NM(287), SITE(49178)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79179 = element(get(get(E2_42547, NM(1956), SITE(49179)), NM(287), SITE(49180)), 2.0); truthy(t79179) ? t79179 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79181; t79181 = ({ const Value t79182 = more8_42551->v; if (t79182.none()) goto L79180; get(t79182, NM(143), SITE(49181)); }); L79180: t79181; }))) {
(void)({ const Value t79183 = more8_42551->v; ({ const Value t79184[] = {made(SHAPE(774), {put7_42604, c2_42569, Value(S44_42556), Value(TT_42558), len3_42562, Value(function(w5260, "top", 1, {Ol_42570, Value(h4_42561), len3_42562}, 2))})}; invoke(t79183, NM(143), SITE(49182), t79184, uint32_t(1)); }); });
}
Value tex2_42607 = ({ const Value t79185 = gl_42545; ({ const Value t79186[] = {Value(S44_42556), Value(TT_42558)}; invoke(t79185, NM(1442), SITE(49183), t79186, uint32_t(2)); }); });
(void)({ const Value t79187 = gl_42545; ({ const Value t79188[] = {tex2_42607, get(c2_42569, NM(1626), SITE(49184))}; invoke(t79187, NM(204), SITE(49185), t79188, uint32_t(2)); }); });

Value tails2_42610 = f5262(note2_42574, 1.0, V5_42603, len3_42562, E2_42547); Value high4_42611 = ({ const Value t79189 = tails2_42610; ({ const Value t79190[] = {Value(function(w5264, "", 1, {}, 2))}; invoke(t79189, NM(70), SITE(49186), t79190, uint32_t(1)); }); });
if (truthy(({ const Value t79194 = ({ const Value t79191 = lengthOf(high4_42611, SITE(49187)); !truthy(t79191) ? t79191 : Value(!truthy(get(E2_42547, NM(212), SITE(49188)))); }); !truthy(t79194) ? t79194 : Value(!truthy(({ const Value t79192 = tails2_42610; ({ const Value t79193[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t79192, NM(73), SITE(49189), t79193, uint32_t(1)); }); }))); }))) {
{
Value o_43601 = ({ const Value t79195 = high4_42611; ({ const Value t79196[] = {Value(function(w5266, "", 2, {}, 2))}; invoke(t79195, NM(132), SITE(49190), t79196, uint32_t(1)); }); }); const Value t79200 = listOf(({ double t79199 = ({ double t79197 = std::fabs(num(get(o_43601, NM(7), SITE(49191)))); (t79197 - Jmin(0.05, (num(get(o_43601, NM(61), SITE(49192))) * 0.5))); }); f5261(t79199, ({ Value t79198 = get(o_43601, NM(8), SITE(49193)); (num(t79198) - (num(get(o_43601, NM(61), SITE(49194))) * 0.45)); }), 1.0, undefined, V5_42603, len3_42562, E2_42547); })); Value x_43602 = element(t79200, 0.0); Value y_43603 = element(t79200, 1.0); Value z_43604 = element(t79200, 2.0);
(void)({ const Value t79201 = tails2_42610; ({ const Value t79202[] = {made(SHAPE(775), {TX(144), x_43602, y_43603, Value(Jmin(0.05, (num(get(o_43601, NM(61), SITE(49195))) * 0.5))), z_43604})}; invoke(t79201, NM(2), SITE(49196), t79202, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79203 = gl_42545; ({ const Value t79204[] = {TX(2744), ({ const Value t79205[] = {V5_42603}; construct(global(NM(205), SITE(49197)), t79205, uint32_t(1)); })}; invoke(t79203, NM(1890), SITE(49198), t79204, uint32_t(2)); }); }), tex2_42607, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42562) / 100.0)), Value((num(w_42560) / 100.0)), Value((h4_42561 / 100.0)), Value(!!truthy(get(E2_42547, NM(212), SITE(49199)))), Value(!!truthy(get(E2_42547, NM(393), SITE(49200)))), Value(!!truthy(crew3_42554)), Value((num(({ const Value t79211 = ({ const Value t79210 = get(E2_42547, NM(212), SITE(49201)); !truthy(t79210) ? t79210 : ({ Value t79209 = G.LONG_399; element(t79209, ({ Value t79207; t79207 = ({ const Value t79208 = more8_42551->v; if (t79208.none()) goto L79206; get(t79208, NM(1951), SITE(49202)); }); L79206: t79207; })); }); }); truthy(t79211) ? t79211 : Value(0.0); })) / 100.0)), hood_42582->v, lid6_42598, ({ const Value t79212 = body3_42548; ({ const Value t79213[] = {Value(function(w5267, "", 1, {}, 2))}; invoke(t79212, NM(16), SITE(49203), t79213, uint32_t(1)); }); }), ({ const Value t79215 = ({ const Value t79214 = trim2_42549->v; truthy(t79214) ? t79214 : body3_42548; }); ({ const Value t79216[] = {Value(function(w5268, "", 1, {}, 2))}; invoke(t79215, NM(16), SITE(49204), t79216, uint32_t(1)); }); }), tails2_42610, f5262(notef_42575, (-1.0), V5_42603, len3_42562, E2_42547), ({ const Value t79217 = get(side8_42546, NM(236), SITE(49205)); ({ const Value t79218[] = {Value(function(w5269, "", 1, {len3_42562}, 2))}; invoke(t79217, NM(16), SITE(49206), t79218, uint32_t(1)); }); }), feet4_42573, Value(function(w5270, "free", 0, {gl_42545, tex2_42607}, 2))});
}
// U2 145015
Value f5191(Value p_43106, Value r4_43094, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ Value t79727 = (truthy(r4_43094) ? Value((-num(element(p_43106, 0.0)))) : element(p_43106, 0.0)); f5116(t79727, element(p_43106, 1.0), r4_43094, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 145035
Value w5196(const Call& c) { (void)c;     Value p_43133 = c[0]; Value q2_43134 = c[1]; 
return ((!truthy(p_43133) || ({ Value t79762 = element(q2_43134, 0.0); less(t79762, element(p_43133, 0.0), 1); })) ? q2_43134 : p_43133);
}
// spot7 145263
Value f5235(Value k_43488, Value h5_43489, Value names6_43476, Value c2_42569, double S44_42556, double TT_42558) { 
Value i_43490 = ({ const Value t79858 = names6_43476; ({ const Value t79859[] = {Value(function(w5236, "", 1, {h5_43489}, 2))}; invoke(t79858, NM(686), SITE(49523), t79859, uint32_t(1)); }); });
if (less(i_43490, Value(0.0), 0)) {
{
(void)(i_43490 = lengthOf(names6_43476, SITE(49524)));
(void)({ const Value t79860 = names6_43476; ({ const Value t79861[] = {listed({h5_43489})}; invoke(t79860, NM(2), SITE(49525), t79861, uint32_t(1)); }); });
(void)({ const Value t79862 = h5_43489; set(c2_42569, NM(27), t79862, SITE(49526)); t79862; });
(void)({ const Value t79863 = c2_42569; ({ const Value t79864[] = {Value((78.0 + (num(i_43490) * 12.0))), Value((S44_42556 - 12.0)), Value(12.0), Value(12.0)}; invoke(t79863, NM(46), SITE(49527), t79864, uint32_t(4)); }); });
}
}
return listed({Value(((84.0 + (num(i_43490) * 12.0)) / S44_42556)), Value(((S44_42556 - 6.0) / TT_42558))});
}
// function 146623
Value w5302(const Call& c) { (void)c;     Value h4_43762 = c[0]; 
return listed({add(get(h4_43762, NM(60), SITE(49719)), Value(20.0)), Value((num(get(h4_43762, NM(129), SITE(49720))) - 20.0))});
}
// studio 156241
Value f5410(Value x_44667, Value i_44668, double X_44669, double Y_44670, double k_44671, Value w_44672, double d_44673, Value opt_44674, Value floor9_44675) { Globals& G = *now_; 
Value a2_44676 = element(G.ART2_708, i_44668); double m3_44677 = (X_44669 + ((num(({ Value t82167 = get(a2_44676, NM(166), SITE(51093)); add(t82167, get(a2_44676, NM(394), SITE(51094))); })) / 2.0) * k_44671)); double L5_44678 = (num(lengthOf(a2_44676, SITE(51095))) * k_44671); double H7_44679 = (num(get(a2_44676, NM(42), SITE(51096))) * k_44671);
(void)({ const Value t82168 = x_44667; invoke(t82168, NM(35), SITE(51097), nullptr, uint32_t(0)); });
(void)({ const Value t82169 = x_44667; invoke(t82169, NM(119), SITE(51098), nullptr, uint32_t(0)); });
(void)({ const Value t82170 = x_44667; ({ const Value t82171[] = {Value(0.0), Value(0.0), w_44672, Value((Y_44670 - 5.0))}; invoke(t82170, NM(120), SITE(51099), t82171, uint32_t(4)); }); });
(void)({ const Value t82172 = x_44667; invoke(t82172, NM(121), SITE(51100), nullptr, uint32_t(0)); });
(void)f5411(m3_44677, (Y_44670 - (H7_44679 * 0.62)), (L5_44678 * 0.74), (H7_44679 * 1.25), listed({listed({Value(0.0), TX(2867)}), listed({Value(0.45), TX(2868)}), listed({Value(1.0), TX(2869)})}), x_44667);
(void)({ const Value t82173 = x_44667; invoke(t82173, NM(40), SITE(51101), nullptr, uint32_t(0)); });
(void)({ const Value t82174 = x_44667; invoke(t82174, NM(35), SITE(51102), nullptr, uint32_t(0)); });
(void)({ const Value t82175 = x_44667; invoke(t82175, NM(119), SITE(51103), nullptr, uint32_t(0)); });
(void)({ const Value t82176 = x_44667; ({ const Value t82177[] = {Value(0.0), Value((Y_44670 - 5.0)), w_44672, add(floor9_44675, Value(5.0))}; invoke(t82176, NM(120), SITE(51104), t82177, uint32_t(4)); }); });
(void)({ const Value t82178 = x_44667; invoke(t82178, NM(121), SITE(51105), nullptr, uint32_t(0)); });
(void)({ double t82179 = (num(floor9_44675) * 1.05); f5411(m3_44677, (Y_44670 - 5.0), (L5_44678 * 0.72), t82179, listed({listed({Value(0.0), TX(2870)}), listed({Value(0.5), TX(2871)}), listed({Value(1.0), TX(2869)})}), x_44667); });
(void)({ const Value t82180 = x_44667; invoke(t82180, NM(40), SITE(51106), nullptr, uint32_t(0)); });
Value c2_44681 = ({ const Value t82181 = global(NM(5), SITE(51107)); ({ const Value t82182[] = {TX(19)}; invoke(t82181, NM(41), SITE(51108), t82182, uint32_t(1)); }); });
(void)({ const double t82183 = Jround((num(w_44672) * d_44673)); set(c2_44681, NM(29), Value(t82183), SITE(51109)); t82183; });
(void)({ const double t82184 = Jround((num(floor9_44675) * d_44673)); set(c2_44681, NM(42), Value(t82184), SITE(51110)); t82184; });
Value r4_44682 = ({ const Value t82185 = c2_44681; ({ const Value t82186[] = {TX(20)}; invoke(t82185, NM(43), SITE(51111), t82186, uint32_t(1)); }); });
(void)({ const Value t82187 = r4_44682; ({ const Value t82188[] = {Value(d_44673), Value(d_44673)}; invoke(t82187, NM(188), SITE(51112), t82188, uint32_t(2)); }); });
(void)({ const Value t82189 = r4_44682; invoke(t82189, NM(35), SITE(51113), nullptr, uint32_t(0)); });
(void)({ const Value t82190 = r4_44682; ({ const Value t82191[] = {Value(1.0), Value((-1.0))}; invoke(t82190, NM(188), SITE(51114), t82191, uint32_t(2)); }); });
(void)f301(r4_44682, i_44668, Value(X_44669), Value(0.0), Value(k_44671), opt_44674);
(void)({ const Value t82192 = r4_44682; invoke(t82192, NM(40), SITE(51115), nullptr, uint32_t(0)); });
(void)({ const Value t82193 = TX(2071); set(r4_44682, NM(468), t82193, SITE(51116)); t82193; });
Value g_44683 = ({ const Value t82194 = r4_44682; ({ const Value t82195[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44675}; invoke(t82194, NM(301), SITE(51117), t82195, uint32_t(4)); }); });
(void)({ const Value t82196 = g_44683; ({ const Value t82197[] = {Value(0.0), TX(2872)}; invoke(t82196, NM(45), SITE(51118), t82197, uint32_t(2)); }); });
(void)({ const Value t82198 = g_44683; ({ const Value t82199[] = {Value(0.45), TX(2873)}; invoke(t82198, NM(45), SITE(51119), t82199, uint32_t(2)); }); });
(void)({ const Value t82200 = g_44683; ({ const Value t82201[] = {Value(0.85), TX(308)}; invoke(t82200, NM(45), SITE(51120), t82201, uint32_t(2)); }); });
(void)({ const Value t82202 = g_44683; set(r4_44682, NM(27), t82202, SITE(51121)); t82202; });
(void)({ const Value t82203 = r4_44682; ({ const Value t82204[] = {Value(0.0), Value(0.0), w_44672, floor9_44675}; invoke(t82203, NM(46), SITE(51122), t82204, uint32_t(4)); }); });
(void)({ const Value t82205 = x_44667; ({ const Value t82206[] = {c2_44681, Value(0.0), Value(Y_44670), w_44672, floor9_44675}; invoke(t82205, NM(47), SITE(51123), t82206, uint32_t(5)); }); });
(void)f5411(m3_44677, (Y_44670 + 0.5), (L5_44678 * 0.52), Jmax(3.0, (k_44671 * 0.1)), listed({listed({Value(0.0), TX(2874)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44667);
for (Walk t82207(get(a2_44676, NM(236), SITE(51124))); t82207.next();) { Value q2_44692 = t82207.now();
(void)({ double t82208 = (X_44669 + (num(get(q2_44692, NM(7), SITE(51125))) * k_44671)); double t82209 = ((num(get(q2_44692, NM(61), SITE(51126))) * k_44671) * 0.7); f5411(t82208, (Y_44670 + 0.5), t82209, 2.6, listed({listed({Value(0.0), TX(2875)}), listed({Value(1.0), TX(308)})}), x_44667); });
}
return undefined;
}
// function 156736
Value w5425(const Call& c) { Globals& G = *now_; (void)c;     Value v_44762 = c[0]; 
return Value(({ double t82368 = G.COLD_5186; (t82368 * num(({ const Value t82367[] = {v_44762, Value(G.FILM_5185)}; call(G.wetShare_5191, undefined, t82367, uint32_t(2)); }))); }));
}
// moment 169494
Value f5535(Value t_45577) { Globals& G = *now_; 
(void)(t_45577 = Value(({ Value t83880 = t_45577; Jmod(num(t83880), G.ROUND_5615); })));
return made(SHAPE(828), {Value((24.0 * num(({ double t83887 = ({ double t83885 = ({ Value t83883 = ({ const Value t83881[] = {Value(0.7), Value(1.25), t_45577}; call(G.ease17_5613, undefined, t83881, uint32_t(3)); }); (num(t83883) - num(({ const Value t83882[] = {Value(2.0), Value(2.5), t_45577}; call(G.ease17_5613, undefined, t83882, uint32_t(3)); }))); }); (t83885 - num(({ const Value t83884[] = {Value(4.2), Value(4.75), t_45577}; call(G.ease17_5613, undefined, t83884, uint32_t(3)); }))); }); add(Value(t83887), ({ const Value t83886[] = {Value(5.5), Value(6.0), t_45577}; call(G.ease17_5613, undefined, t83886, uint32_t(3)); })); })))), Value(({ Value t83890 = add(Value(1.0), ({ const Value t83888[] = {Value(1.05), Value(1.95), t_45577}; call(G.ease17_5613, undefined, t83888, uint32_t(3)); })); (num(t83890) - num(({ const Value t83889[] = {Value(4.55), Value(5.45), t_45577}; call(G.ease17_5613, undefined, t83889, uint32_t(3)); }))); }))});
}
// function 171939
Value w5643(const Call& c) { (void)c;   const Value c2_46013 = c.fn->held_()[0];  Value g_46015 = c[0]; 
return Value(({ Value t84914 = get(g_46015, NM(1146), SITE(53498)); !equal(t84914, get(c2_46013, NM(80), SITE(53499))); }));
}
// function 173269
Value w5689(const Call& c) { (void)c;   const Value q2_46152 = c.fn->held_()[0];  Value k2_46160 = c[0]; 
return Value(!truthy(({ const Value t85220 = q2_46152; ({ const Value t85221[] = {k2_46160}; invoke(t85220, NM(443), SITE(53788), t85221, uint32_t(1)); }); })));
}
// of4 173365
Value f5715(Value s2_46256, double k_46257, Value l_46258, Value stamp3_46223) { 
return element(l_46258, std::floor(({ Value t85333 = f5714(s2_46256, k_46257, stamp3_46223); (num(t85333) * num(lengthOf(l_46258, SITE(53938)))); })));
}
// function 174158
Value w5801(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value id2_46562 = c[0]; 
return Value(({ Value t86240 = get(element(get(s2_46551, NM(2181), SITE(54714)), id2_46562), NM(143), SITE(54715)); less(t86240, ({ const Value t86239[] = {s2_46551}; call(G.stamp2_5870, undefined, t86239, uint32_t(1)); }), 2); }));
}
// function 174550
Value w5857(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46740 = c.fn->held_()[0]; const Value s2_46739 = c.fn->held_()[1];  Value k2_46746 = c[0]; 
return ({ const bool t86896 = (!truthy(get(element(G.SITS4_5936, k2_46746), NM(670), SITE(55307))) && !truthy(({ const Value t86892 = seen4_46740; ({ const Value t86893[] = {k2_46746}; invoke(t86892, NM(443), SITE(55308), t86893, uint32_t(1)); }); }))); !t86896 ? Value(t86896) : ({ const Value t86894 = element(G.SITS4_5936, k2_46746); ({ const Value t86895[] = {s2_46739}; invoke(t86894, NM(1336), SITE(55309), t86895, uint32_t(1)); }); }); });
}
// function 175617
Value w5882(const Call& c) { (void)c;     Value x_46839 = c[0]; 
return element(x_46839, 1.0);
}
// function 175701
Value w5894(const Call& c) { (void)c;   const Value q2_46846 = c.fn->held_()[0];  Value i_46873 = c[0]; 
return Value((!equal(get(q2_46846, NM(2342), SITE(55801)), TX(3642)) || !equal(i_46873, Value(19.0))));
}
// function 177712
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47480 = c[0]; 
return ({ const Value t89611[] = {p2_47480, made(SHAPE(999), {get(s2_47412, NM(2415), SITE(57856))})}; call(G.drum_2468, undefined, t89611, uint32_t(2)); });
}
// at 178595
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47705 = c.fn->held_()[0]; const Value c2_47702 = c.fn->held_()[1]; const Value mx_47707 = c.fn->held_()[2]; const Value G23_47704 = c.fn->held_()[3]; const bool clu_47706 = truthy(c.fn->held_()[4]);  Value t_47708 = c[0]; 
if ((less(t_47708, Value(1.15), 0) || less(t_47708, Value(3.75), 1))) {
{
Value pull2_47710 = ({ const Value t90075[] = {t_47708, Value((less(t_47708, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6077, undefined, t90075, uint32_t(2)); });
return made(SHAPE(1010), {Value(array()), null, made(SHAPE(1011), {pull2_47710}), listed({({ const Value t90076[] = {add(X_47705, Value(0.3)), t_47708, pull2_47710}; call(G.soles_6097, undefined, t90076, uint32_t(3)); })})});
}
}
Value m3_47709 = made(SHAPE(1012), {get(c2_47702, NM(425), SITE(58181)), mx_47707, Value((-1.0)), t_47708, TX(4244)});
(void)({ double t90077 = (num(mx_47707) - 0.42); double t90078 = (0.72 + (0.02 * std::sin((num(t_47708) * 3.0)))); f6116(m3_47709, Value(t90077), Value(t90078), made(SHAPE(1013), {Value(1.0)})); });
return made(SHAPE(1014), {listed({m3_47709}), listed({Value(function(w6126, "", 1, {X_47705, G23_47704, mx_47707, Value(clu_47706), t_47708}, 2))})});
}
// function 180343
Value w6276(const Call& c) { (void)c;     Value q3_48244 = c[0]; 
return listed({get(q3_48244, NM(80), SITE(58917)), q3_48244});
}
// function 180701
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_48258 = c.fn->held_()[0];  Value p2_48319 = c[0]; 
(void)({ const Value t91829 = p2_48319; ({ const Value t91830[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4564)}; invoke(t91829, NM(61), SITE(59090), t91830, uint32_t(5)); }); });
(void)({ const Value t91831 = p2_48319; ({ const Value t91832[] = {TX(4565), Value(0.21), Value(0.185), Value(0.036), TX(4352)}; invoke(t91831, NM(174), SITE(59091), t91832, uint32_t(5)); }); });
{ double n3_48320 = 0.0;
for (; (n3_48320 < 6.0); (n3_48320 = (n3_48320 + 1.0))) {
{
double a2_48321 = (0.05 + (n3_48320 * 0.064));
(void)({ const Value t91834 = p2_48319; ({ const Value t91835[] = {Value(a2_48321), Value(0.15), Value(0.012), Value(M_PI), G.TAU75_6188, TX(4162), Value(0.006)}; invoke(t91834, NM(275), SITE(59092), t91835, uint32_t(7)); }); });
if (({ double t91836 = n3_48320; (t91836 < Jmin(6.0, num(get(H7_48258, NM(1516), SITE(59093))))); })) {
{
(void)({ const Value t91837 = p2_48319; ({ const Value t91838[] = {Value(a2_48321), Value(0.115), Value(0.018), Value(0.0), TX(1867), Value(0.006)}; invoke(t91837, NM(171), SITE(59094), t91838, uint32_t(6)); }); });
(void)({ const Value t91839 = p2_48319; ({ const Value t91840[] = {Value((a2_48321 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1903)}; invoke(t91839, NM(61), SITE(59095), t91840, uint32_t(5)); }); });
(void)({ const Value t91841 = p2_48319; ({ const Value t91842[] = {Value((a2_48321 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t91843 = listed({TX(4206), TX(1941), TX(4542), TX(4566), TX(4567), TX(2644)}); element(t91843, n3_48320); }), Value(1.0), Value(0.005)}; invoke(t91841, NM(61), SITE(59096), t91842, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 180824
Value w6330(const Call& c) { (void)c;     Value p2_48365 = c[0]; 
return ({ const Value t92017 = p2_48365; ({ const Value t92018[] = {Value(0.0), Value(0.0), Value(function(w6331, "", 1, {}, 2))}; invoke(t92017, NM(638), SITE(59182), t92018, uint32_t(3)); }); });
}
// function 182110
Value w6435(const Call& c) { (void)c;   const Value G23_48675 = c.fn->held_()[0];  Value q2_48692 = c[0]; 
return Value(function(w6436, "", 1, {G23_48675}, 2));
}
// function 182128
Value w6446(const Call& c) { (void)c;     Value p2_48717 = c[0]; 
(void)({ const Value t92801 = p2_48717; ({ const Value t92802[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1867), Value(0.014)}; invoke(t92801, NM(117), SITE(59645), t92802, uint32_t(3)); }); });
for (Walk t92803(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t92803.next();) { Value a2_48718 = t92803.now();
(void)({ const Value t92804 = p2_48717; ({ const Value t92805[] = {listed({listed({a2_48718, Value(0.11)}), listed({a2_48718, Value(0.17)})}), TX(1867), Value(0.006)}; invoke(t92804, NM(117), SITE(59646), t92805, uint32_t(3)); }); });
}
return undefined;
}
// fx 182160
Value w6460(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48757 = c.fn->held_()[0]; const double t0_48749 = num(c.fn->held_()[1]); const double x02_48750 = num(c.fn->held_()[2]); const Value G23_48747 = c.fn->held_()[3];  Value x__48764 = c[0]; Value V5_48765 = c[1]; 
if (truthy(({ const Value t92859[] = {t_48757, Value((t0_48749 + 0.28)), Value((t0_48749 + 1.6))}; call(G.on7_6243, undefined, t92859, uint32_t(3)); }))) {
(void)({ const Value t92860[] = {x__48764, ({ const Value t92861 = V5_48765; ({ const Value t92862[] = {add(f6455(t_48757, x02_48750, G23_48747, t0_48749), Value(0.4))}; invoke(t92861, NM(481), SITE(59686), t92862, uint32_t(1)); }); }), Value(({ Value t92863 = get(V5_48765, NM(8), SITE(59687)); (num(t92863) - (0.04 * num(get(V5_48765, NM(152), SITE(59688))))); })), get(V5_48765, NM(152), SITE(59689)), t_48757, Value(16.0), Value(0.9)}; call(G.sparks2_6062, undefined, t92860, uint32_t(7)); });
}
return undefined;
}
// function 182250
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48860 = c[0]; 
(void)({ const Value t93047 = p2_48860; ({ const Value t93048[] = {Value(0.0), Value(0.0), Value(0.1), TX(1867)}; invoke(t93047, NM(171), SITE(59836), t93048, uint32_t(4)); }); });
(void)({ const Value t93049 = p2_48860; ({ const Value t93050[] = {Value(0.0), Value(0.0), Value(0.03), TX(1916), Value(0.0)}; invoke(t93049, NM(171), SITE(59837), t93050, uint32_t(5)); }); });
{ double n3_48861 = 0.0;
for (; (n3_48861 < 5.0); (n3_48861 = (n3_48861 + 1.0))) {
(void)({ const Value t93052 = p2_48860; ({ const Value t93053[] = {listed({listed({Value((std::cos((({ double t93054 = n3_48861; (t93054 * num(G.TAU76_6240)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t93055 = n3_48861; (t93055 * num(G.TAU76_6240)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t93056 = n3_48861; (t93056 * num(G.TAU76_6240)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t93057 = n3_48861; (t93057 * num(G.TAU76_6240)); }) / 5.0)) * 0.085))})}), TX(1843), Value(0.012)}; invoke(t93052, NM(117), SITE(59838), t93053, uint32_t(3)); }); });
} }
return undefined;
}
// function 182344
Value w6521(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48938 = c[0]; 
(void)({ const Value t93202[] = {p2_48938, Value(0.46)}; call(G.packed_2515, undefined, t93202, uint32_t(2)); });
(void)({ const Value t93203 = p2_48938; ({ const Value t93204[] = {listed({listed({Value((-0.26)), Value(0.0)}), listed({Value(0.26), Value(0.0)}), listed({Value(0.26), Value(0.36)}), listed({Value((-0.26)), Value(0.36)})}), TX(4758), Value(0.0)}; invoke(t93203, NM(124), SITE(59931), t93204, uint32_t(3)); }); });
(void)({ const Value t93205 = p2_48938; ({ const Value t93206[] = {listed({listed({Value((-0.1)), Value(0.02)}), listed({Value(0.06), Value(0.3)})}), TX(4759), Value(0.05)}; invoke(t93205, NM(117), SITE(59932), t93206, uint32_t(3)); }); });
return undefined;
}
// draw 182726
Value w6591(const Call& c) { (void)c;   const Value X_49250 = c.fn->held_()[0]; const double arm3_49248 = num(c.fn->held_()[1]); const double L5_49249 = num(c.fn->held_()[2]); const double pump_49243 = num(c.fn->held_()[3]); const Value y_49241 = c.fn->held_()[4]; const Value G23_49240 = c.fn->held_()[5]; const Value d_49244 = c.fn->held_()[6]; const Value out10_49246 = c.fn->held_()[7];  Value p_49251 = c[0]; Value i_49252 = c[1]; Value t93777 = c[2]; if (t93777.undef()) t93777 = Value(object()); Value s2_49253 = t93777; 
(void)({ const Value t93778 = p_49251; ({ const Value t93779[] = {X_49250, Value(0.0), Value(function(w6592, "", 1, {Value(arm3_49248), Value(L5_49249), Value(pump_49243), i_49252, y_49241, s2_49253, G23_49240}, 2)), Value(0.0), d_49244, Value(1.0)}; invoke(t93778, NM(638), SITE(60274), t93779, uint32_t(6)); }); });
if (!equal(i_49252, ({ 0.0; undefined; }))) {
(void)({ const Value t93780 = p_49251; ({ const Value t93781[] = {Value((num(X_49250) - (num(d_49244) * num(out10_49246)))), y_49241, Value(function(w6593, "", 1, {i_49252, s2_49253}, 2)), ({ const Value t93782 = get(s2_49253, NM(2449), SITE(60275)); truthy(t93782) ? t93782 : Value(0.0); })}; invoke(t93780, NM(638), SITE(60276), t93781, uint32_t(4)); }); });
}
return undefined;
}
// fit3 182821
Value f6619(Value c2_49342) { Globals& G = *now_; 
const Value t93938 = c2_49342; needObject(t93938); Value G23_49343 = get(t93938, NM(678), SITE(60359)); Value d_49344 = ({ const Value t93939[] = {G23_49343}; call(G.side7_6307, undefined, t93939, uint32_t(1)); }); Value mx_49345 = ({ const Value t93940[] = {G23_49343}; call(G.lean5_6308, undefined, t93940, uint32_t(1)); }); bool gas_49346 = equal(get(c2_49342, NM(1398), SITE(60360)), TX(4821)); Value y_49347 = get(G23_49343, NM(2419), SITE(60361));
if (truthy(({ const bool t93941 = gas_49346; !t93941 ? Value(t93941) : get(G23_49343, NM(1083), SITE(60362)); }))) {
return f6615(c2_49342);
}
return made(SHAPE(1005), {TX(4818), listed({Value((num(mx_49345) - (num(d_49344) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_49342, NM(425), SITE(60363)), TX(4818)})}), ({ Arr* t93942 = array(3); t93942->push(listed({Value(0.06), TX(4817)})); spread(t93942, ({ const Value t93943[] = {({ const Value t93944[] = {Value(1.72), Value(3.2)}; call(G.backs2_6078, undefined, t93944, uint32_t(2)); }), TX(4242)}; call(G.cue_6082, undefined, t93943, uint32_t(2)); })); t93942->push(listed({Value(3.83), TX(4812)})); Value{t93942}; }), Value(function(w6620, "at", 1, {c2_49342, mx_49345, d_49344, y_49347, Value(gas_49346)}, 0))});
}
Value w6619(const Call& c) { (void)c;  return Value(f6619(c[0])); }
// function 182975
Value w6651(const Call& c) { (void)c;     Value q2_49475 = c[0]; 
return Value(less(element(q2_49475, 0.0), Value(4.0), 0));
}
// function 183980
Value w6671(const Call& c) { (void)c;   const Value st6_49576 = c.fn->held_()[0]; const Value q2_49578 = c.fn->held_()[1]; const Value id_49577 = c.fn->held_()[2];   
return ({ const bool t94331 = equal(get(st6_49576, NM(2253), SITE(60596)), q2_49578); !t94331 ? Value(t94331) : f6670(0.0, id_49577, st6_49576, q2_49578); });
}
// function 185521
Value w6716(const Call& c) { (void)c;   const Value n3_49771 = c.fn->held_()[0];  Value c2_49784 = c[0]; 
return Value(!truthy(({ const Value t94762 = get(n3_49771, NM(1516), SITE(60961)); ({ const Value t94763[] = {Value(function(w6717, "", 1, {c2_49784}, 2))}; invoke(t94762, NM(73), SITE(60962), t94763, uint32_t(1)); }); })));
}
// function 897
Value w7063(const Call& c) { (void)c;   const Value n3_50961 = c.fn->held_()[0]; const Value x_50951 = c.fn->held_()[1];  Value a2_50963 = c[0]; Value q2_50964 = c[1]; 
return add(a2_50963, ((less(q2_50964, TX(10), 3) && less(q2_50964, TX(14), 2)) ? n3_50961 : get(({ const Value t98943 = x_50951; ({ const Value t98944[] = {q2_50964}; invoke(t98943, NM(28), SITE(65152), t98944, uint32_t(1)); }); }), NM(29), SITE(65153))));
}
// function 1085
Value w7102(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51058 = c.fn->held_()[0]; const Value G23_51038 = c.fn->held_()[1]; const double cw_51108 = num(c.fn->held_()[2]); const Value h4_51036 = c.fn->held_()[3]; const Value Q6_51046 = c.fn->held_()[4]; const double fz_51111 = num(c.fn->held_()[5]); const Value grey2_51042 = c.fn->held_()[6];  Value q2_51113 = c[0]; Value i_51114 = c[1]; 
return ({ const Value t99255[] = {x_51058, q2_51113, ({ Value t99256 = get(G23_51038, NM(7), SITE(65497)); add(t99256, Value((num(i_51114) * cw_51108))); }), Value((num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65498))) ? (48.0 - (num(i_51114) * 30.0)) : 19.0))), Value((truthy(({ const Value t99257 = Q6_51046; !truthy(t99257) ? t99257 : Value(!truthy(i_51114)); })) ? (truthy(get(G23_51038, NM(2059), SITE(65499))) ? 20.0 : 26.0) : fz_51111)), grey2_51042}; call(G.figure_105, undefined, t99255, uint32_t(6)); });
}
// clear 1252
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99549(({ Arr* t99550 = array(4); spread(t99550, get(self, NM(112), SITE(65741))); t99550->push(TX(1667)); t99550->push(TX(199)); t99550->push(TX(5385)); Value{t99550}; })); t99549.next();) { Value k_51248 = t99549.now();
(void)({ Value t99553 = get(self, NM(2718), SITE(65744)); ({ const Value t99552 = ({ const Value t99551[] = {get(self, NM(126), SITE(65742))}; construct(global(NM(205), SITE(65743)), t99551, uint32_t(1)); }); put(t99553, k_51248, t99552); t99552; }); });
}
(void)({ const double t99554 = 0.0; set(self, NM(532), Value(t99554), SITE(65745)); t99554; });
return undefined;
}
// function 3546
Value w7338(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52652 = c.fn->held_()[1]; const Value W9_52655 = c.fn->held_()[2]; const Value st6_52656 = c.fn->held_()[3];  const Value t102958 = listOf(c[0]); Value X_52667 = element(t102958, 0.0); Value y_52668 = element(t102958, 1.0); Value d_52669 = element(t102958, 2.0); Value a2_52670 = element(t102958, 3.0); Value b_52671 = element(t102958, 4.0); Value n3_52672 = element(t102958, 5.0); Value i_52673 = c[1]; 
{ double k_52674 = 0.0;
for (; (k_52674 <= 8.0); (k_52674 = (k_52674 + 1.0))) {
{
Value w_52675 = ({ const Value t102960[] = {Value((num(d_52669) * ((-6.0) + (12.0 * k_52674))))}; call(clk2_51402, undefined, t102960, uint32_t(1)); }); double c2_52676 = std::cos(num(w_52675)); double s2_52677 = std::sin(num(w_52675)); bool e_52678 = ((k_52674 == 0.0) || (k_52674 == 8.0));
(void)({ const Value t102961 = p_52652; ({ const Value t102962[] = {((truthy(i_52673) ? (k_52674 == 0.0) : (k_52674 == 8.0)) ? TX(6105) : W9_52655), Value((e_52678 ? 2.0 : (truthy(Jmod(k_52674, 4.0)) ? 0.8 : 1.6))), add(X_52667, Value((c2_52676 * 30.0))), add(y_52668, Value((s2_52677 * 30.0))), add(X_52667, Value((c2_52676 * ((e_52678 || (k_52674 == 4.0)) ? 24.0 : 27.0)))), add(y_52668, Value((s2_52677 * ((e_52678 || (k_52674 == 4.0)) ? 24.0 : 27.0))))}; invoke(t102961, NM(49), SITE(67826), t102962, uint32_t(6)); }); });
}
} }
(void)({ const Value t102963 = p_52652; ({ const Value t102964[] = {b_52671, add(X_52667, Value((num(d_52669) * (-1.0)))), Value((num(y_52668) - 36.0)), Value(6.4), W9_52655, st6_52656}; invoke(t102963, NM(2747), SITE(67827), t102964, uint32_t(6)); }); });
(void)({ const Value t102965 = p_52652; ({ const Value t102966[] = {a2_52670, add(X_52667, Value((num(d_52669) * 36.0))), add(y_52668, Value(1.0)), Value(6.4), W9_52655, st6_52656}; invoke(t102965, NM(2747), SITE(67828), t102966, uint32_t(6)); }); });
(void)({ const Value t102967 = p_52652; ({ const Value t102968[] = {n3_52672, X_52667, add(y_52668, Value(16.0)), Value(5.8), TX(6067), made(SHAPE(1301), {Value(28.0)})}; invoke(t102967, NM(440), SITE(67829), t102968, uint32_t(6)); }); });
return undefined;
}
// zone 4834
Value w7409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_53113 = c[0]; Value f3_53114 = c[1]; Value t_53115 = c[2]; Value r4_53116 = c[3]; Value w_53117 = c[4]; Value c2_53118 = c[5]; 
(void)({ const Value t103839 = self; ({ const Value t103840[] = {get(S44_53113, NM(7), SITE(68393)), get(S44_53113, NM(8), SITE(68394)), r4_53116, w_53117, c2_53118, ({ const Value t103841 = self; ({ const Value t103842[] = {S44_53113, f3_53114}; invoke(t103841, NM(1510), SITE(68395), t103842, uint32_t(2)); }); }), ({ const Value t103843 = self; ({ const Value t103844[] = {S44_53113, t_53115}; invoke(t103843, NM(1510), SITE(68396), t103844, uint32_t(2)); }); })}; invoke(t103839, NM(48), SITE(68397), t103840, uint32_t(7)); }); });
return undefined;
}
// crystal 4929
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53218 = c[0]; 
Value h4_53219 = ({ const Value t104019[] = {q2_53218}; call(G.hue_149, undefined, t104019, uint32_t(1)); });
return Value((((({ Value t104020 = get(h4_53219, NM(127), SITE(68527)); (num(t104020) - num(get(h4_53219, NM(61), SITE(68528)))); }) >= 6.0) && (({ Value t104021 = get(h4_53219, NM(127), SITE(68529)); (num(t104021) - num(get(h4_53219, NM(129), SITE(68530)))); }) >= 7.0)) && less(get(h4_53219, NM(117), SITE(68531)), Value(0.4), 1)));
}
// live 5187
Value w7466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53366 = c[0]; Value S44_53367 = c[1]; Value D11_53368 = c[2]; Value v_53369 = c[3]; 
double lit8_53370 = (({ Value t104399 = get(v_53369, NM(0), SITE(68768)); (num(t104399) / num(get(S44_53367, NM(130), SITE(68769)))); }) * 22.0);
(void)({ const Value t104400 = self; ({ const Value t104401[] = {p_53366, S44_53367, Value(function(w7467, "", 2, {Value(lit8_53370), S44_53367, v_53369}, 2))}; invoke(t104400, NM(1156), SITE(68770), t104401, uint32_t(3)); }); });
(void)({ const Value t104402 = p_53366; ({ const Value t104403[] = {Value(0.0), Value(50.0), ({ const Value t104404 = p_53366; ({ const Value t104405[] = {S44_53367, get(v_53369, NM(0), SITE(68771))}; invoke(t104404, NM(1510), SITE(68772), t104405, uint32_t(2)); }); }), TX(4933), Value(129.0), Value(5.0), TX(6218), Value(0.0), made(SHAPE(186), {Value(101.0)})}; invoke(t104402, NM(1520), SITE(68773), t104403, uint32_t(9)); }); });
(void)({ const Value t104406 = p_53366; ({ const Value t104407[] = {get(v_53369, NM(38), SITE(68774)), Value(1.0), Value(7.0), Value(49.0), ({ const Value t104408 = v_53369; ({ const Value t104409[] = {TX(5567), TX(6223)}; invoke(t104408, NM(190), SITE(68775), t104409, uint32_t(2)); }); }), made(SHAPE(1348), {Value(0.62), Value(0.15), Value(0.35), Value(0.2), Value(60.0)})}; invoke(t104406, NM(2747), SITE(68776), t104407, uint32_t(6)); }); });
(void)({ const Value t104410 = p_53366; ({ const Value t104411[] = {get(v_53369, NM(1119), SITE(68777)), Value(0.0), Value(75.0), Value(22.0), TX(5909), ({ Obj* t104412 = object(3); copyInto(t104412, G.SQUARE_169); t104412->put(NM(2725), Value(0.16)); t104412->put(NM(1961), Value(70.0)); Value{t104412}; })}; invoke(t104410, NM(2747), SITE(68778), t104411, uint32_t(6)); }); });
(void)({ const Value t104413 = p_53366; ({ const Value t104414[] = {get(v_53369, NM(2755), SITE(68779)), Value(62.0), Value(79.0), Value(8.6), TX(6221), made(SHAPE(1349), {Value(1.0), Value(700.0), Value(40.0)})}; invoke(t104413, NM(39), SITE(68780), t104414, uint32_t(6)); }); });
(void)({ const Value t104415 = p_53366; ({ const Value t104416[] = {Value((-108.0)), Value(80.0), Value(54.0), Value(5.0), TX(6224)}; invoke(t104415, NM(120), SITE(68781), t104416, uint32_t(5)); }); });
(void)({ const Value t104417 = p_53366; ({ const Value t104418[] = {Value((-108.0)), Value(80.0), Value((54.0 * num(({ const Value t104419[] = {({ const Value t104420[] = {get(v_53369, NM(174), SITE(68782))}; call(G.oilT_155, undefined, t104420, uint32_t(1)); })}; call(G.clamp2_136, undefined, t104419, uint32_t(1)); })))), Value(5.0), TX(6225)}; invoke(t104417, NM(120), SITE(68783), t104418, uint32_t(5)); }); });
return undefined;
}
// back 5760
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value p_53587 = c[0]; Value S44_53588 = c[1]; 
double q2_53589 = 97.0; double c2_53590 = 44.0; Value O2_53591 = listed({Value((-c2_53590)), Value((-q2_53589)), Value(c2_53590), Value((-q2_53589)), Value(q2_53589), Value((-c2_53590)), Value(q2_53589), Value(c2_53590), Value(c2_53590), Value(q2_53589), Value((-c2_53590)), Value(q2_53589), Value((-q2_53589)), Value(c2_53590), Value((-q2_53589)), Value((-c2_53590))});
(void)({ const Value t105315 = p_53587; ({ const Value t105316[] = {O2_53591, Value(7.0), TX(5824), TX(6029), Value(1.4)}; invoke(t105315, NM(509), SITE(69345), t105316, uint32_t(5)); }); });
(void)({ const Value t105317 = p_53587; ({ const Value t105318[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6399)}; invoke(t105317, NM(2757), SITE(69346), t105318, uint32_t(5)); }); });
for (Walk t105319(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t105319.next();) { const Value t105320 = listOf(t105319.now()); Value a2_53592 = element(t105320, 0.0); Value b_53593 = element(t105320, 1.0);
{
(void)({ const Value t105321 = p_53587; ({ const Value t105322[] = {Value((num(a2_53592) * 68.0)), Value((num(b_53593) * 68.0)), Value(8.6), TX(6336)}; invoke(t105321, NM(349), SITE(69347), t105322, uint32_t(4)); }); });
(void)({ const Value t105323 = p_53587; ({ const Value t105324[] = {Value((num(a2_53592) * 68.0)), Value((num(b_53593) * 68.0)), Value(6.4), Value(((num(a2_53592) * num(b_53593)) * 0.8))}; invoke(t105323, NM(2759), SITE(69348), t105324, uint32_t(4)); }); });
}
}
(void)({ const Value t105325 = p_53587; ({ const Value t105326[] = {Value(0.0), Value(0.0), Value(87.0), TX(5516)}; invoke(t105325, NM(349), SITE(69349), t105326, uint32_t(4)); }); });
(void)({ const Value t105327 = p_53587; ({ const Value t105328[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5771)}; invoke(t105327, NM(48), SITE(69350), t105328, uint32_t(5)); }); });
(void)({ const Value t105329 = p_53587; ({ const Value t105330[] = {Value(0.0), Value(0.0), Value(83.0), TX(6400), TX(6401)}; invoke(t105329, NM(930), SITE(69351), t105330, uint32_t(5)); }); });
(void)({ const Value t105331 = p_53587; ({ const Value t105332[] = {S44_53588, Value(77.0), made(SHAPE(1357), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6402), Value(0.0), TX(6403)})})}; invoke(t105331, NM(2748), SITE(69352), t105332, uint32_t(3)); }); });
(void)({ const Value t105333 = p_53587; ({ const Value t105334[] = {S44_53588, Value(50.0), Value(18.0), TX(6402), made(SHAPE(1313), {G.AIR2_171})}; invoke(t105333, NM(2749), SITE(69353), t105334, uint32_t(5)); }); });
(void)({ const Value t105335 = p_53587; ({ const Value t105336[] = {TX(6404), Value((-4.0)), Value(27.0), Value(10.5), TX(6402), made(SHAPE(1345), {TX(5979), Value(700.0), Value(44.0)})}; invoke(t105335, NM(39), SITE(69354), t105336, uint32_t(6)); }); });
(void)({ const Value t105337 = p_53587; ({ const Value t105338[] = {(equal(get(S44_53588, NM(2750), SITE(69355)), Value(100.0)) ? TX(6405) : TX(6406)), Value((-5.0)), Value(38.5), Value(6.4), TX(6403), made(SHAPE(1364), {TX(5979), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t105337, NM(440), SITE(69356), t105338, uint32_t(6)); }); });
(void)({ const Value t105339 = p_53587; ({ const Value t105340[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4857), TX(6407)}; invoke(t105339, NM(488), SITE(69357), t105340, uint32_t(7)); }); });
return undefined;
}
// pos 6589
Value w7590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53988 = c[0]; Value r4_53989 = c[1]; 
Value f3_53990 = ({ const Value t106495[] = {Value((num(r4_53989) / num(get(S44_53988, NM(130), SITE(70108)))))}; call(G.clamp2_136, undefined, t106495, uint32_t(1)); });
return listed({({ const Value t106496 = self; ({ const Value t106497[] = {f3_53990}; invoke(t106496, NM(481), SITE(70109), t106497, uint32_t(1)); }); }), Value((num(({ const Value t106498 = self; ({ const Value t106499[] = {f3_53990}; invoke(t106498, NM(807), SITE(70110), t106499, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// mix2 7466
Value w7668(const Call& c) { (void)c;     Value a2_54450 = c[0]; Value b_54451 = c[1]; Value f3_54452 = c[2]; 
return add(a2_54450, Value(((num(b_54451) - num(a2_54450)) * num(f3_54452))));
}
// on 7809
Value w7716(const Call& c) { Globals& G = *now_; (void)c;     Value p_54628 = c[0]; Value v_54629 = c[1]; 
(void)({ const Value t108002 = p_54628; ({ const Value t108003[] = {get(v_54629, NM(1119), SITE(71511)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(309)}; invoke(t108002, NM(2681), SITE(71512), t108003, uint32_t(5)); }); });
(void)({ const Value t108004 = p_54628; ({ const Value t108005[] = {get(G.U_21, NM(126), SITE(71513)), Value((-1.2)), Value(3.2), Value(1.2), TX(6736)}; invoke(t108004, NM(2791), SITE(71514), t108005, uint32_t(5)); }); });
(void)({ const Value t108006 = p_54628; ({ const Value t108007[] = {get(v_54629, NM(38), SITE(71515)), Value(7.4), Value((-0.6)), Value(3.2), TX(309)}; invoke(t108006, NM(2681), SITE(71516), t108007, uint32_t(5)); }); });
return undefined;
}
// function 8641
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_55096 = c[0]; 
return ({ const Value t109175 = self; ({ const Value t109176[] = {TX(6814), Value(toStr(({ const Value t109180 = ({ Value t109178; t109178 = ({ const Value t109179 = get(e_55096, NM(2836), SITE(72656)); if (t109179.none()) goto L109177; get(t109179, NM(1620), SITE(72657)); }); L109177: t109178; }); truthy(t109180) ? t109180 : get(e_55096, NM(2836), SITE(72658)); })))}; invoke(t109175, NM(2832), SITE(72659), t109176, uint32_t(2)); }); });
}
// function 8963
Value w7867(const Call& c) { (void)c;   const Value b_55217 = c.fn->held_()[0]; const Value k_55218 = c.fn->held_()[1];  Value v_55219 = c[0]; Value i_55220 = c[1]; 
return add(v_55219, Value(((num(element(b_55217, i_55220)) - num(v_55219)) * num(k_55218))));
}
// face 11939
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56460 = c[0]; 
Value k_56461 = ({ const Value t112090 = get(get(P15_56460, NM(171), SITE(74351)), NM(829), SITE(74352)); truthy(t112090) ? t112090 : TX(716); }); Value c2_56462 = element(made(SHAPE(1416), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56461);
if (truthy(c2_56462)) {
(void)({ const Value t112091 = P15_56460; ({ const Value t112092[] = {TX(6978), c2_56462, Value(0.95)}; invoke(t112091, NM(129), SITE(74353), t112092, uint32_t(3)); }); });
}
if (equal(k_56461, TX(743))) {
(void)({ const Value t112093[] = {P15_56460, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56462})})}; call(G.livery_478, undefined, t112093, uint32_t(3)); });
}
return undefined;
}
// back 11992
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56469 = c[0]; 
(void)({ const Value t112132 = P15_56469; ({ const Value t112133[] = {TX(6979), Value(0.5), TX(123), Value(0.7)}; invoke(t112132, NM(117), SITE(74367), t112133, uint32_t(4)); }); });
(void)({ const Value t112134[] = {P15_56469, TX(6980)}; call(G.line_468, undefined, t112134, uint32_t(2)); });
(void)({ const Value t112135 = P15_56469; ({ const Value t112136[] = {({ const Value t112137[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx3_445, undefined, t112137, uint32_t(4)); }), TX(119), Value(0.8)}; invoke(t112135, NM(116), SITE(74368), t112136, uint32_t(3)); }); });
(void)({ const Value t112138[] = {P15_56469, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(6981), Value(false), Value(4.0)}; call(G.lam_7283, undefined, t112138, uint32_t(5)); });
(void)({ const Value t112139 = P15_56469; ({ const Value t112140[] = {({ const Value t112141[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx3_445, undefined, t112141, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112139, NM(116), SITE(74369), t112140, uint32_t(3)); }); });
(void)({ const Value t112142 = P15_56469; ({ const Value t112143[] = {TX(287), ({ const Value t112144[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx3_445, undefined, t112144, uint32_t(5)); })}; invoke(t112142, NM(133), SITE(74370), t112143, uint32_t(2)); }); });
(void)({ const Value t112145 = P15_56469; ({ const Value t112146[] = {({ const Value t112147[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov3_446, undefined, t112147, uint32_t(4)); }), TX(59), Value(0.9)}; invoke(t112145, NM(129), SITE(74371), t112146, uint32_t(3)); }); });
return undefined;
}
// nose 12590
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56591 = c[0]; 
Value f3_56592 = ({ const Value t112815[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112815, uint32_t(6)); });
(void)({ const Value t112816 = P15_56591; ({ const Value t112817[] = {f3_56592}; invoke(t112816, NM(116), SITE(74562), t112817, uint32_t(1)); }); });
(void)({ const Value t112818 = P15_56591; ({ const Value t112819[] = {f3_56592, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112818, NM(127), SITE(74563), t112819, uint32_t(4)); }); });
(void)({ const Value t112820 = P15_56591; ({ const Value t112821[] = {f3_56592, Value(0.7), TX(123), Value(0.7)}; invoke(t112820, NM(117), SITE(74564), t112821, uint32_t(4)); }); });
(void)({ const Value t112822 = P15_56591; ({ const Value t112823[] = {({ const Value t112824[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112824, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112822, NM(127), SITE(74565), t112823, uint32_t(4)); }); });
(void)({ const Value t112825 = P15_56591; ({ const Value t112826[] = {({ const Value t112827[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112827, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112825, NM(117), SITE(74566), t112826, uint32_t(4)); }); });
(void)f115(P15_56591, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112828 = P15_56591; ({ const Value t112829[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112828, NM(117), SITE(74567), t112829, uint32_t(4)); }); });
Value g_56593 = ({ const Value t112830[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112830, uint32_t(5)); });
(void)({ const Value t112831[] = {P15_56591, g_56593, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112831, uint32_t(4)); });
(void)({ const Value t112832[] = {P15_56591, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112832, uint32_t(9)); });
(void)({ const Value t112833 = P15_56591; ({ const Value t112834[] = {g_56593, Value(1.2), TX(119), Value(0.9)}; invoke(t112833, NM(117), SITE(74568), t112834, uint32_t(4)); }); });
(void)f96(P15_56591, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112835[] = {P15_56591, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112835, uint32_t(4)); });
(void)({ const Value t112836 = P15_56591; ({ const Value t112837[] = {TX(7020), ({ const Value t112838[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112838, uint32_t(3)); })}; invoke(t112836, NM(133), SITE(74569), t112837, uint32_t(2)); }); });
(void)({ const Value t112839 = P15_56591; ({ const Value t112840[] = {({ const Value t112841[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112841, uint32_t(5)); }), TX(119)}; invoke(t112839, NM(116), SITE(74570), t112840, uint32_t(2)); }); });
(void)({ const Value t112842 = P15_56591; ({ const Value t112843[] = {({ const Value t112844[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112844, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112842, NM(127), SITE(74571), t112843, uint32_t(4)); }); });
(void)({ const Value t112845 = P15_56591; ({ const Value t112846[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112845, NM(117), SITE(74572), t112846, uint32_t(4)); }); });
(void)({ const Value t112847 = P15_56591; ({ const Value t112848[] = {({ const Value t112849[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112849, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112847, NM(116), SITE(74573), t112848, uint32_t(3)); }); });
(void)({ const Value t112850 = P15_56591; ({ const Value t112851[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112850, NM(117), SITE(74574), t112851, uint32_t(4)); }); });
(void)({ const Value t112852[] = {P15_56591, Value(75.0), TX(121)}; call(G.plate_7287, undefined, t112852, uint32_t(3)); });
(void)({ const Value t112853 = P15_56591; ({ const Value t112854[] = {({ const Value t112855[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112855, uint32_t(5)); }), TX(119)}; invoke(t112853, NM(116), SITE(74575), t112854, uint32_t(2)); }); });
(void)({ const Value t112856 = P15_56591; ({ const Value t112857[] = {({ const Value t112858[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112858, uint32_t(5)); }), TX(119)}; invoke(t112856, NM(116), SITE(74576), t112857, uint32_t(2)); }); });
(void)({ const Value t112859[] = {P15_56591, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112859, uint32_t(6)); });
(void)({ const Value t112860 = P15_56591; ({ const Value t112861[] = {({ const Value t112862[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112862, uint32_t(5)); }), TX(119)}; invoke(t112860, NM(129), SITE(74577), t112861, uint32_t(2)); }); });
(void)({ const Value t112863 = P15_56591; ({ const Value t112864[] = {({ const Value t112865[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112865, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112863, NM(129), SITE(74578), t112864, uint32_t(3)); }); });
return undefined;
}
// nose 14244
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56865 = c[0]; 
(void)f130(P15_56865, made(SHAPE(1433), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(116), listed({Value(92.0), Value(118.0), TX(116)}), Value(function(w8301, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_56866 = ({ const Value t114509[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_444, undefined, t114509, uint32_t(8)); });
(void)({ const Value t114510 = P15_56865; ({ const Value t114511[] = {b_56866, TX(116)}; invoke(t114510, NM(116), SITE(75059), t114511, uint32_t(2)); }); });
(void)({ const Value t114512 = P15_56865; ({ const Value t114513[] = {b_56866, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.25), TX(92), Value(0.35)}), listed({Value(0.42), TX(70), Value(0.3)}), listed({Value(0.7), TX(92), Value(0.45)}), listed({Value(0.85), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t114512, NM(127), SITE(75060), t114513, uint32_t(4)); }); });
(void)({ const Value t114514 = P15_56865; ({ const Value t114515[] = {b_56866, Value(0.9), TX(70), Value(0.6)}; invoke(t114514, NM(117), SITE(75061), t114515, uint32_t(4)); }); });
for (Walk t114516(listed({Value(44.0), Value(70.0)})); t114516.next();) { Value y_56869 = t114516.now();
(void)({ const Value t114517 = P15_56865; ({ const Value t114518[] = {glue({TX(7121), y_56869, TX(7122), y_56869}), Value(0.9), TX(70), Value(0.4)}; invoke(t114517, NM(117), SITE(75062), t114518, uint32_t(4)); }); });
}
{ double x_56870 = 12.0;
for (; (x_56870 < 130.0); (void)(x_56870 = (x_56870 + 20.0))) {
(void)({ const Value t114520 = P15_56865; ({ const Value t114521[] = {({ const Value t114522[] = {Value(x_56870), Value(80.0), Value(3.6)}; call(G.ov3_446, undefined, t114522, uint32_t(3)); }), TX(149)}; invoke(t114520, NM(129), SITE(75063), t114521, uint32_t(2)); }); });
} }
(void)({ const Value t114523 = P15_56865; ({ const Value t114524[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t114523, NM(136), SITE(75064), t114524, uint32_t(4)); }); });
(void)({ const Value t114525 = P15_56865; ({ const Value t114526[] = {({ const Value t114527[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx3_445, undefined, t114527, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t114525, NM(116), SITE(75065), t114526, uint32_t(2)); }); });
{ double x_56871 = 9.0;
for (; (x_56871 < 120.0); (void)(x_56871 = (x_56871 + 18.0))) {
(void)({ const Value t114529 = P15_56865; ({ const Value t114530[] = {({ const Value t114531[] = {Value(x_56871), Value(312.0), Value(3.0)}; call(G.ov3_446, undefined, t114531, uint32_t(3)); }), TX(149)}; invoke(t114529, NM(129), SITE(75066), t114530, uint32_t(2)); }); });
} }
(void)({ const Value t114532 = P15_56865; ({ const Value t114533[] = {({ const Value t114534[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114534, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t114532, NM(116), SITE(75067), t114533, uint32_t(2)); }); });
(void)({ const Value t114535 = P15_56865; ({ const Value t114536[] = {({ const Value t114537[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx3_445, undefined, t114537, uint32_t(5)); }), Value(2.0), TX(116), Value(0.9)}; invoke(t114535, NM(117), SITE(75068), t114536, uint32_t(4)); }); });
(void)({ const Value t114538 = P15_56865; ({ const Value t114539[] = {({ const Value t114540[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov3_446, undefined, t114540, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t114538, NM(116), SITE(75069), t114539, uint32_t(2)); }); });
for (Walk t114541(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t114541.next();) { const Value t114542 = listOf(t114541.now()); Value x_56872 = element(t114542, 0.0); Value y_56873 = element(t114542, 1.0);
(void)({ const Value t114543 = P15_56865; ({ const Value t114544[] = {glue({TX(89), Value((num(x_56872) - 14.0)), TX(1), y_56873, TX(124), Value((num(x_56872) - 7.0)), TX(1), add(y_56873, Value(10.0)), TX(67), x_56872, TX(1), add(y_56873, Value(2.0)), TX(67), add(x_56872, Value(14.0)), TX(1), add(y_56873, Value(6.0))}), Value(2.4), TX(92), Value(0.8)}; invoke(t114543, NM(117), SITE(75070), t114544, uint32_t(4)); }); });
}
for (Walk t114545(listed({Value(92.0), Value(114.0)})); t114545.next();) { Value x_56874 = t114545.now();
{
(void)({ const Value t114546 = P15_56865; ({ const Value t114547[] = {({ const Value t114548[] = {x_56874, Value(348.0), Value(9.4)}; call(G.ov3_446, undefined, t114548, uint32_t(3)); }), TX(116)}; invoke(t114546, NM(129), SITE(75071), t114547, uint32_t(2)); }); });
(void)({ const Value t114549 = P15_56865; ({ const Value t114550[] = {({ const Value t114551[] = {x_56874, Value(348.0), Value(7.0)}; call(G.ov3_446, undefined, t114551, uint32_t(3)); }), TX(149)}; invoke(t114549, NM(129), SITE(75072), t114550, uint32_t(2)); }); });
}
}
(void)({ const Value t114552 = P15_56865; ({ const Value t114553[] = {TX(7123), Value(5.0), TX(116), Value(1.0)}; invoke(t114552, NM(128), SITE(75073), t114553, uint32_t(4)); }); });
return undefined;
}
// back 15862
Value w8422(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57199 = c[0]; 
(void)({ const Value t116411[] = {P15_57199, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116411, uint32_t(5)); });
(void)({ const Value t116412 = P15_57199; ({ const Value t116413[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116412, NM(117), SITE(75728), t116413, uint32_t(4)); }); });
(void)({ const Value t116414[] = {P15_57199, ({ const Value t116415[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116415, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116414, uint32_t(5)); });
(void)({ const Value t116416 = P15_57199; ({ const Value t116417[] = {({ const Value t116418[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116418, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116416, NM(117), SITE(75729), t116417, uint32_t(4)); }); });
(void)({ const Value t116419[] = {P15_57199, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116419, uint32_t(6)); });
(void)({ const Value t116420[] = {P15_57199, TX(60), ({ const Value t116421[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116421, uint32_t(5)); })}; call(G.strip_564, undefined, t116420, uint32_t(3)); });
(void)({ const Value t116422[] = {P15_57199, TX(143), ({ const Value t116423[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116423, uint32_t(5)); })}; call(G.strip_564, undefined, t116422, uint32_t(3)); });
(void)({ const Value t116424 = P15_57199; ({ const Value t116425[] = {TX(287), ({ const Value t116426[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116426, uint32_t(5)); })}; invoke(t116424, NM(133), SITE(75730), t116425, uint32_t(2)); }); });
(void)({ const Value t116427[] = {P15_57199, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7286, undefined, t116427, uint32_t(6)); });
(void)({ const Value t116428 = P15_57199; ({ const Value t116429[] = {TX(144), ({ const Value t116430[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116430, uint32_t(5)); })}; invoke(t116428, NM(133), SITE(75731), t116429, uint32_t(2)); }); });
(void)({ const Value t116431 = P15_57199; ({ const Value t116432[] = {({ const Value t116433[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116433, uint32_t(4)); }), TX(119)}; invoke(t116431, NM(129), SITE(75732), t116432, uint32_t(2)); }); });
return undefined;
}
// bonnet 16735
Value w8484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57381 = c[0]; 
Value d_57382 = ({ const Value t117802[] = {TX(7498)}; call(G.s_576, undefined, t117802, uint32_t(1)); });
(void)({ const Value t117803 = P15_57381; ({ const Value t117804[] = {d_57382}; invoke(t117803, NM(116), SITE(76185), t117804, uint32_t(1)); }); });
(void)({ const Value t117805 = P15_57381; ({ const Value t117806[] = {d_57382, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117805, NM(127), SITE(76186), t117806, uint32_t(4)); }); });
(void)({ const Value t117807 = P15_57381; ({ const Value t117808[] = {({ const Value t117809[] = {TX(7499)}; call(G.s_576, undefined, t117809, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117807, NM(117), SITE(76187), t117808, uint32_t(4)); }); });
(void)({ const Value t117810 = P15_57381; ({ const Value t117811[] = {({ const Value t117812[] = {TX(7500)}; call(G.s_576, undefined, t117812, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117810, NM(117), SITE(76188), t117811, uint32_t(4)); }); });
return undefined;
}
// v 16945
Value f8491(Value q2_57433, Value x_57427, Value z_57429, Value y_57428) { Globals& G = *now_; 
return ({ const Value t118304[] = {add(({ const Value t118309 = ({ const Value t118307 = ({ const Value t118305 = q2_57433; ({ const Value t118306[] = {TX(67)}; invoke(t118305, NM(20), SITE(76355), t118306, uint32_t(1)); }); }); ({ const Value t118308[] = {Value(function(w8492, "", 1, {x_57427, z_57429, y_57428}, 2))}; invoke(t118307, NM(16), SITE(76356), t118308, uint32_t(1)); }); }); ({ const Value t118310[] = {TX(67)}; invoke(t118309, NM(17), SITE(76357), t118310, uint32_t(1)); }); }), TX(7611))}; call(G.s_576, undefined, t118304, uint32_t(1)); });
}
// q2 17248
Value f8501(Value t_57527, Value k_57525) { Globals& G = *now_; 
return ({ const Value t118936[] = {({ const Value t118941 = ({ const Value t118939 = ({ const Value t118937 = t_57527; ({ const Value t118938[] = {TX(67)}; invoke(t118937, NM(20), SITE(76566), t118938, uint32_t(1)); }); }); ({ const Value t118940[] = {Value(function(w8502, "", 1, {k_57525}, 2))}; invoke(t118939, NM(16), SITE(76567), t118940, uint32_t(1)); }); }); ({ const Value t118942[] = {TX(67)}; invoke(t118941, NM(17), SITE(76568), t118942, uint32_t(1)); }); })}; call(G.s_576, undefined, t118936, uint32_t(1)); });
}
// q2 17658
Value f8513(double r4_57613, double w_57614, double c2_57609, double t_57610) { Globals& G = *now_; 
return glue({({ const Value t119789[] = {Value(((c2_57609 * r4_57613) - (t_57610 * w_57614)))}; call(G.n2_574, undefined, t119789, uint32_t(1)); }), TX(1), ({ const Value t119790[] = {Value(((t_57610 * r4_57613) + (c2_57609 * w_57614)))}; call(G.n2_574, undefined, t119790, uint32_t(1)); }), TX(253)});
}
// function 18494
Value w8536(const Call& c) { (void)c;   const Value i_57820 = c.fn->held_()[0];  Value t_57821 = c[0]; 
Value m3_57822 = ({ const Value t121240 = t_57821; ({ const Value t121241[] = {regex(TX(8148), "")}; invoke(t121240, NM(309), SITE(77387), t121241, uint32_t(1)); }); });
if (!truthy(m3_57822)) {
throw Thrown{({ const Value t121242[] = {add(add(add(TX(8149), i_57820), TX(2954)), t_57821)}; call(global(NM(1619), SITE(77388)), undefined, t121242, uint32_t(1)); })};
}
return listed({element(m3_57822, 2.0), made(SHAPE(1439), {(truthy(element(m3_57822, 1.0)) ? TX(305) : (equal(element(m3_57822, 3.0), TX(245)) ? TX(8150) : (equal(element(m3_57822, 3.0), TX(979)) ? TX(8151) : TX(306)))), Value(({ double t121243 = (truthy(element(m3_57822, 4.0)) ? num(element(m3_57822, 4.0)) : 1.0); (t121243 * (equal(element(m3_57822, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57822, 3.0), TX(252)))})});
}
// function 19839
Value w8590(const Call& c) { (void)c;   const double n3_58002 = num(c.fn->held_()[0]);  Value q2_58004 = c[0]; 
return ({ Value t121568 = ({ const Value t121566 = get(q2_58004, NM(268), SITE(77604)); ({ const Value t121567[] = {Value(function(w8591, "", 1, {Value(n3_58002)}, 2))}; invoke(t121566, NM(16), SITE(77605), t121567, uint32_t(1)); }); }); Value t121569 = get(q2_58004, NM(269), SITE(77606)); f191(t121568, 1.0, 0.0, 0.0, t121569, get(q2_58004, NM(302), SITE(77607))); });
}
// paint 25448
Value w8722(const Call& c) { (void)c;     Value P15_58383 = c[0]; Value d_58384 = c[1]; Value w_58385 = c[2]; Value y02_58386 = c[3]; Value y12_58387 = c[4]; Value belt2_58388 = c[5]; 
(void)({ const Value t122323 = P15_58383; ({ const Value t122324[] = {d_58384}; invoke(t122323, NM(116), SITE(77970), t122324, uint32_t(1)); }); });
(void)({ const Value t122325 = P15_58383; ({ const Value t122326[] = {d_58384, y02_58386, y12_58387, listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.22), TX(1974), Value(0.25)}), listed({Value((({ double t122327 = (num(belt2_58388) - num(y02_58386)); (t122327 / (num(y12_58387) - num(y02_58386))); }) * 0.8)), TX(120), Value(0.0)}), listed({Value(({ double t122328 = (num(belt2_58388) - num(y02_58386)); (t122328 / (num(y12_58387) - num(y02_58386))); })), TX(113), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t122329 = (num(belt2_58388) - num(y02_58386)); (t122329 / (num(y12_58387) - num(y02_58386))); }) + 0.12))), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122325, NM(127), SITE(77971), t122326, uint32_t(4)); }); });
(void)({ const Value t122330 = P15_58383; ({ const Value t122331[] = {d_58384, Value(((-num(w_58385)) / 2.0)), Value((num(w_58385) / 2.0)), listed({listed({Value(0.0), TX(1974), Value(0.62)}), listed({Value(0.1), TX(1974), Value(0.16)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.9), TX(1974), Value(0.16)}), listed({Value(1.0), TX(1974), Value(0.62)})})}; invoke(t122330, NM(131), SITE(77972), t122331, uint32_t(4)); }); });
return undefined;
}
// rim 25465
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58403 = c[0]; Value r4_58404 = c[1]; Value w_58405 = c[2]; Value col_58406 = c[3]; Value t122341 = c[4]; if (t122341.undef()) t122341 = Value(1.0); Value a2_58407 = t122341; 
Value e_58408 = ({ const Value t122342[] = {Value(0.0), Value(0.0), r4_58404}; call(G.ov4_741, undefined, t122342, uint32_t(3)); });
(void)({ const Value t122343 = P15_58403; ({ const Value t122344[] = {e_58408, w_58405, col_58406, Value(1.0)}; invoke(t122343, NM(117), SITE(77979), t122344, uint32_t(4)); }); });
(void)({ const Value t122345 = P15_58403; ({ const Value t122346[] = {e_58408, Value((num(w_58405) * 0.5)), TX(92), Value((0.035 * num(a2_58407)))}; invoke(t122345, NM(117), SITE(77980), t122346, uint32_t(4)); }); });
(void)({ const Value t122347 = P15_58403; ({ const Value t122348[] = {glue({TX(89), ({ const Value t122349[] = {Value(((-num(r4_58404)) * 0.94))}; call(G.R_733, undefined, t122349, uint32_t(1)); }), TX(1), ({ const Value t122350[] = {Value((num(r4_58404) * 0.42))}; call(G.R_733, undefined, t122350, uint32_t(1)); }), TX(6902), Value((num(r4_58404) * 1.03)), TX(1), Value((num(r4_58404) * 1.03)), TX(8180), ({ const Value t122351[] = {Value((num(r4_58404) * 0.94))}; call(G.R_733, undefined, t122351, uint32_t(1)); }), TX(1), ({ const Value t122352[] = {Value((num(r4_58404) * 0.42))}; call(G.R_733, undefined, t122352, uint32_t(1)); })}), Value((num(w_58405) * 0.22)), TX(92), Value((0.2 * num(a2_58407)))}; invoke(t122347, NM(117), SITE(77981), t122348, uint32_t(4)); }); });
(void)({ const Value t122353 = P15_58403; ({ const Value t122354[] = {({ const Value t122355[] = {Value(0.0), Value(0.0), Value((num(r4_58404) - (num(w_58405) / 2.0)))}; call(G.ov4_741, undefined, t122355, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122353, NM(117), SITE(77982), t122354, uint32_t(4)); }); });
(void)({ const Value t122356 = P15_58403; ({ const Value t122357[] = {({ const Value t122358[] = {Value(0.0), Value(0.0), add(r4_58404, Value((num(w_58405) / 2.0)))}; call(G.ov4_741, undefined, t122358, uint32_t(3)); }), Value(0.3), TX(70), Value(0.55)}; invoke(t122356, NM(117), SITE(77983), t122357, uint32_t(4)); }); });
return undefined;
}
// front 27614
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58898 = c[0]; 
(void)({ const Value t126437[] = {P15_58898, glue({TX(8899)})}; call(G.draw_786, undefined, t126437, uint32_t(2)); });
{ double y_58899 = 37.0;
for (; (y_58899 < 68.0); (void)(y_58899 = (y_58899 + 2.0))) {
(void)({ const Value t126439 = P15_58898; ({ const Value t126440[] = {glue({TX(8380), Value(y_58899), TX(8900)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(82.0)}), Value(0.7)}; invoke(t126439, NM(117), SITE(79396), t126440, uint32_t(4)); }); });
} }
(void)({ const Value t126441[] = {P15_58898, glue({TX(8901)})}; call(G.draw_786, undefined, t126441, uint32_t(2)); });
(void)({ const Value t126442[] = {P15_58898, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126442, uint32_t(3)); });
(void)({ const Value t126443[] = {P15_58898, Value(7.1), Value(30.0), Value(16.0)}; call(G.disc_791, undefined, t126443, uint32_t(4)); });
(void)({ const Value t126444[] = {P15_58898, glue({TX(8902)})}; call(G.draw_786, undefined, t126444, uint32_t(2)); });
(void)({ const Value t126445 = P15_58898; ({ const Value t126446[] = {({ const Value t126447[] = {TX(8903)}; call(G.run2_740, undefined, t126447, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t126445, NM(128), SITE(79397), t126446, uint32_t(4)); }); });
return undefined;
}
// front 27959
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58918 = c[0]; 
(void)({ const Value t126594[] = {P15_58918, glue({TX(8943)})}; call(G.draw_786, undefined, t126594, uint32_t(2)); });
{ double y_58920 = 57.0;
for (; (y_58920 < 65.0); (void)(y_58920 = (y_58920 + 1.3))) {
(void)({ const Value t126596 = P15_58918; ({ const Value t126597[] = {glue({TX(8944), ({ const Value t126598[] = {Value(y_58920)}; call(G.R2_778, undefined, t126598, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126596, NM(117), SITE(79436), t126597, uint32_t(4)); }); });
} }
(void)({ const Value t126599[] = {P15_58918, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126599, uint32_t(3)); });
(void)({ const Value t126600[] = {P15_58918, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126600, uint32_t(5)); });
(void)({ const Value t126601[] = {P15_58918, glue({TX(8946)})}; call(G.draw_786, undefined, t126601, uint32_t(2)); });
Value L5_58919 = ({ const Value t126602[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126602, uint32_t(3)); });
(void)({ const Value t126603 = P15_58918; ({ const Value t126604[] = {L5_58919, TX(116)}; invoke(t126603, NM(116), SITE(79437), t126604, uint32_t(2)); }); });
(void)({ const Value t126605 = P15_58918; ({ const Value t126606[] = {L5_58919, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126605, NM(127), SITE(79438), t126606, uint32_t(4)); }); });
(void)({ const Value t126607 = P15_58918; ({ const Value t126608[] = {L5_58919, Value(0.4), TX(70), Value(0.65)}; invoke(t126607, NM(117), SITE(79439), t126608, uint32_t(4)); }); });
(void)({ const Value t126609 = P15_58918; ({ const Value t126610[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126609, NM(133), SITE(79440), t126610, uint32_t(3)); }); });
(void)({ const Value t126611 = P15_58918; ({ const Value t126612[] = {({ const Value t126613[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126613, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126611, NM(127), SITE(79441), t126612, uint32_t(4)); }); });
for (Walk t126614(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126614.next();) { Value x_58921 = t126614.now();
(void)({ const Value t126615 = P15_58918; ({ const Value t126616[] = {glue({TX(89), x_58921, TX(1), ({ const Value t126617[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58921) * num(x_58921))))))}; call(G.R2_778, undefined, t126617, uint32_t(1)); }), TX(7684), ({ const Value t126618[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58921) * num(x_58921))))))}; call(G.R2_778, undefined, t126618, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126615, NM(117), SITE(79442), t126616, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 28007
Value w8840(const Call& c) { (void)c;      
return undefined;
}
// sym 28223
Value w8851(const Call& c) { Globals& G = *now_; (void)c;     Value d_58958 = c[0]; 
Value s2_58959 = ({ const Value t126927[] = {d_58958}; call(G.cut_802, undefined, t126927, uint32_t(1)); });
Value e_58960 = d_58958;
{ double i_58961 = (num(lengthOf(s2_58959, SITE(79541))) - 1.0);
for (; (i_58961 > 0.0); (i_58961 = (i_58961 - 1.0))) {
{
Value pts3_58962 = ({ Arr* t126929 = array(2); spread(t126929, ({ const Value t126930 = element(element(s2_58959, (i_58961 - 1.0)), 1.0); ({ const Value t126931[] = {Value((-2.0))}; invoke(t126930, NM(74), SITE(79542), t126931, uint32_t(1)); }); })); spread(t126929, element(element(s2_58959, i_58961), 1.0)); Value{t126929}; }); Value r4_58963 = Value(array());
{ double k_58964 = (num(lengthOf(pts3_58962, SITE(79543))) - 4.0);
for (; (k_58964 >= 0.0); (void)(k_58964 = (k_58964 - 2.0))) {
(void)({ const Value t126933 = r4_58963; ({ const Value t126934[] = {Value((-num(element(pts3_58962, k_58964)))), element(pts3_58962, (k_58964 + 1.0))}; invoke(t126933, NM(2), SITE(79544), t126934, uint32_t(2)); }); });
} }
(void)(e_58960 = ({ Value t126937 = e_58960; add(t126937, glue({TX(67), element(element(s2_58959, i_58961), 0.0), ({ const Value t126935 = r4_58963; ({ const Value t126936[] = {TX(67)}; invoke(t126935, NM(17), SITE(79545), t126936, uint32_t(1)); }); })})); }));
}
} }
return add(e_58960, TX(91));
}
// under2 28252
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59004 = c[0]; Value w_59005 = c[1]; Value y02_59006 = c[2]; Value y12_59007 = c[3]; 
return ({ const Value t126964 = P15_59004; ({ const Value t126965[] = {({ const Value t126966[] = {Value(0.0), Value((num(add(y02_59006, y12_59007)) / 2.0)), w_59005, Value((num(y12_59007) - num(y02_59006))), Value(2.0)}; call(G.box5_806, undefined, t126966, uint32_t(5)); }), y02_59006, y12_59007, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126964, NM(127), SITE(79556), t126965, uint32_t(4)); }); });
}
// bonnet 29208
Value w8897(const Call& c) { (void)c;     Value P15_59217 = c[0]; 
(void)({ const Value t128512 = P15_59217; ({ const Value t128513[] = {TX(9338), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128512, NM(127), SITE(80178), t128513, uint32_t(4)); }); });
(void)({ const Value t128514 = P15_59217; ({ const Value t128515[] = {TX(9339), Value(0.4), TX(123), Value(0.6)}; invoke(t128514, NM(117), SITE(80179), t128515, uint32_t(4)); }); });
return undefined;
}
// dash 30568
Value w8967(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59583 = c[0]; 
Value red_59584 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_59585 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t130928[] = {P15_59583, TX(9814), Value((-29.0)), Value((-23.4)), red_59584, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid2_849, undefined, t130928, uint32_t(6)); });
(void)({ const Value t130929 = P15_59583; ({ const Value t130930[] = {TX(9815), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_59585, Value(0.9)}), listed({Value(1.0), lo_59585, Value(0.25)})})}; invoke(t130929, NM(127), SITE(81116), t130930, uint32_t(4)); }); });
(void)({ const Value t130931 = P15_59583; ({ const Value t130932[] = {TX(9816), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t130931, NM(117), SITE(81117), t130932, uint32_t(4)); }); });
Value b_59586 = TX(9817);
(void)({ const Value t130933 = P15_59583; ({ const Value t130934[] = {b_59586, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t130933, NM(116), SITE(81118), t130934, uint32_t(2)); }); });
(void)({ const Value t130935 = P15_59583; ({ const Value t130936[] = {b_59586, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t130935, NM(127), SITE(81119), t130936, uint32_t(4)); }); });
(void)({ const Value t130937 = P15_59583; ({ const Value t130938[] = {b_59586, Value(0.5), TX(70), Value(0.9)}; invoke(t130937, NM(117), SITE(81120), t130938, uint32_t(4)); }); });

(void)f8968((-39.0), (-22.0), (-29.4), (-18.6), P15_59583);
(void)f8968((-39.0), (-22.0), (-40.4), (-29.8), P15_59583);
(void)f8968(17.0, 34.4, (-29.4), (-18.6), P15_59583);
(void)f8968(17.0, 35.4, (-40.4), (-29.8), P15_59583);
{ double i_59592 = 0.0;
for (; (i_59592 < 4.0); (i_59592 = (i_59592 + 1.0))) {
{
(void)({ const Value t130940 = P15_59583; ({ const Value t130941[] = {({ const Value t130942[] = {Value((19.0 + (i_59592 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_837, undefined, t130942, uint32_t(5)); }), TX(70)}; invoke(t130940, NM(116), SITE(81121), t130941, uint32_t(2)); }); });
(void)({ const Value t130943 = P15_59583; ({ const Value t130944[] = {({ const Value t130945[] = {Value((20.0 + (i_59592 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_837, undefined, t130945, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t130943, NM(116), SITE(81122), t130944, uint32_t(2)); }); });
}
} }
(void)({ const Value t130946[] = {P15_59583, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130946, uint32_t(6)); });
(void)({ const Value t130947[] = {P15_59583, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_846, undefined, t130947, uint32_t(6)); });
(void)({ const Value t130948 = P15_59583; ({ const Value t130949[] = {({ const Value t130950[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130950, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t130948, NM(116), SITE(81123), t130949, uint32_t(2)); }); });
(void)({ const Value t130951 = P15_59583; ({ const Value t130952[] = {({ const Value t130953[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_837, undefined, t130953, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t130951, NM(127), SITE(81124), t130952, uint32_t(4)); }); });
(void)({ const Value t130954[] = {P15_59583, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_846, undefined, t130954, uint32_t(6)); });
(void)({ const Value t130955[] = {P15_59583, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror2_850, undefined, t130955, uint32_t(5)); });
return undefined;
}
// bonnet 31272
Value w8991(const Call& c) { (void)c;     Value P15_59759 = c[0]; 
(void)({ const Value t132096 = P15_59759; ({ const Value t132097[] = {TX(10039), TX(70)}; invoke(t132096, NM(116), SITE(81575), t132097, uint32_t(2)); }); });
Value d_59760 = TX(10040);
(void)({ const Value t132098 = P15_59759; ({ const Value t132099[] = {d_59760, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132098, NM(127), SITE(81576), t132099, uint32_t(4)); }); });
(void)({ const Value t132100 = P15_59759; ({ const Value t132101[] = {d_59760, Value(0.35), TX(123), Value(0.5)}; invoke(t132100, NM(117), SITE(81577), t132101, uint32_t(4)); }); });
(void)({ const Value t132102 = P15_59759; ({ const Value t132103[] = {TX(10041), TX(70)}; invoke(t132102, NM(116), SITE(81578), t132103, uint32_t(2)); }); });
return undefined;
}
// front 33935
Value w9092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60447 = c[0]; 
(void)({ const Value t136824 = P15_60447; ({ const Value t136825[] = {({ const Value t136826[] = {Value((-66.0)), Value(13.0), Value(132.0), Value(24.0)}; call(G.box4_742, undefined, t136826, uint32_t(4)); }), TX(70)}; invoke(t136824, NM(116), SITE(83362), t136825, uint32_t(2)); }); });
(void)({ const Value t136827 = P15_60447; ({ const Value t136828[] = {Value(79.6), Value(31.4), Value(24.5)}; invoke(t136827, NM(150), SITE(83363), t136828, uint32_t(3)); }); });
(void)({ const Value t136829[] = {P15_60447, ({ const Value t136830[] = {G.E51f_905}; call(G.half_737, undefined, t136830, uint32_t(1)); }), Value(197.0), Value(12.0), Value(112.4), Value(76.0)}; call(G.paint_744, undefined, t136829, uint32_t(6)); });
(void)({ const Value t136831[] = {P15_60447, ({ const Value t136832[] = {TX(10956)}; call(G.half_737, undefined, t136832, uint32_t(1)); }), ({ const Value t136833[] = {TX(10957)}; call(G.half_737, undefined, t136833, uint32_t(1)); }), Value(81.0), Value(109.0)}; call(G.pane2_746, undefined, t136831, uint32_t(5)); });
(void)({ const Value t136834 = P15_60447; ({ const Value t136835[] = {({ const Value t136836[] = {TX(10958)}; call(G.run2_740, undefined, t136836, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136834, NM(117), SITE(83364), t136835, uint32_t(4)); }); });
(void)({ const Value t136837 = P15_60447; ({ const Value t136838[] = {({ const Value t136839[] = {TX(10959)}; call(G.half_737, undefined, t136839, uint32_t(1)); }), Value(33.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.3), TX(113), Value(0.12)}), listed({Value(0.75), TX(113), Value(0.34)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t136837, NM(127), SITE(83365), t136838, uint32_t(4)); }); });
(void)({ const Value t136840 = P15_60447; ({ const Value t136841[] = {({ const Value t136842[] = {TX(10960)}; call(G.run2_740, undefined, t136842, uint32_t(1)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t136840, NM(128), SITE(83366), t136841, uint32_t(4)); }); });
(void)({ const Value t136843 = P15_60447; ({ const Value t136844[] = {({ const Value t136845[] = {TX(10961)}; call(G.shut_739, undefined, t136845, uint32_t(1)); }), Value(38.0), Value(79.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t136843, NM(135), SITE(83367), t136844, uint32_t(4)); }); });
(void)({ const Value t136846 = P15_60447; ({ const Value t136847[] = {({ const Value t136848[] = {TX(10962)}; call(G.shut_739, undefined, t136848, uint32_t(1)); }), Value(50.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136846, NM(135), SITE(83368), t136847, uint32_t(4)); }); });
{
Value d_60453 = ({ const Value t136849[] = {TX(10963)}; call(G.shut_739, undefined, t136849, uint32_t(1)); });
(void)({ const Value t136850 = P15_60447; ({ const Value t136851[] = {d_60453, TX(281)}; invoke(t136850, NM(129), SITE(83369), t136851, uint32_t(2)); }); });
(void)({ const Value t136852 = P15_60447; ({ const Value t136853[] = {({ const Value t136854[] = {TX(10964)}; call(G.shut_739, undefined, t136854, uint32_t(1)); }), TX(70)}; invoke(t136852, NM(129), SITE(83370), t136853, uint32_t(2)); }); });
(void)({ const Value t136855 = P15_60447; ({ const Value t136856[] = {d_60453, Value(0.35), TX(123), Value(0.7)}; invoke(t136855, NM(128), SITE(83371), t136856, uint32_t(4)); }); });
}
(void)({ const Value t136857 = P15_60447; ({ const Value t136858[] = {({ const Value t136859[] = {TX(10965)}; call(G.shut_739, undefined, t136859, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136857, NM(128), SITE(83372), t136858, uint32_t(4)); }); });
(void)({ const Value t136860 = P15_60447; ({ const Value t136861[] = {({ const Value t136862[] = {TX(10965)}; call(G.shut_739, undefined, t136862, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136860, NM(135), SITE(83373), t136861, uint32_t(4)); }); });
Value L5_60448 = ({ const Value t136863[] = {TX(10966)}; call(G.shut_739, undefined, t136863, uint32_t(1)); });
(void)({ const Value t136864 = P15_60447; ({ const Value t136865[] = {L5_60448, TX(70)}; invoke(t136864, NM(129), SITE(83374), t136865, uint32_t(2)); }); });
Value I2_60449 = ({ const Value t136866[] = {TX(10967)}; call(G.shut_739, undefined, t136866, uint32_t(1)); });
(void)({ const Value t136867 = P15_60447; ({ const Value t136868[] = {I2_60449, listed({Value(74.0), Value(82.0), Value(86.0)})}; invoke(t136867, NM(129), SITE(83375), t136868, uint32_t(2)); }); });
(void)({ const Value t136869 = P15_60447; ({ const Value t136870[] = {I2_60449, Value(37.0), Value(46.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)})}), listed({Value(0.6), listed({Value(92.0), Value(101.0), Value(106.0)})}), listed({Value(1.0), listed({Value(60.0), Value(67.0), Value(71.0)})})})}; invoke(t136869, NM(135), SITE(83376), t136870, uint32_t(4)); }); });
(void)({ const Value t136871 = P15_60447; ({ const Value t136872[] = {({ const Value t136873[] = {Value(66.4), Value(39.0), Value(10.4), Value(5.8), Value(0.8)}; call(G.box4_742, undefined, t136873, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t136871, NM(129), SITE(83377), t136872, uint32_t(2)); }); });
(void)({ const Value t136874 = P15_60447; ({ const Value t136875[] = {TX(117), ({ const Value t136876[] = {Value(67.2), Value(39.6), Value(8.8), Value(4.6), Value(0.6)}; call(G.box4_742, undefined, t136876, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136874, NM(133), SITE(83378), t136875, uint32_t(3)); }); });
(void)({ const Value t136877 = P15_60447; ({ const Value t136878[] = {TX(143), ({ const Value t136879[] = {TX(10968)}; call(G.shut_739, undefined, t136879, uint32_t(1)); }), listed({Value(206.0), Value(108.0), Value(34.0)})}; invoke(t136877, NM(133), SITE(83379), t136878, uint32_t(3)); }); });
(void)({ const Value t136880 = P15_60447; ({ const Value t136881[] = {TX(7020), ({ const Value t136882[] = {Value(67.2), Value(38.4), Value(8.8), Value(0.8), Value(0.3)}; call(G.box4_742, undefined, t136882, uint32_t(5)); }), listed({Value(180.0), Value(186.0), Value(189.0)})}; invoke(t136880, NM(133), SITE(83380), t136881, uint32_t(3)); }); });
(void)({ const Value t136883 = P15_60447; ({ const Value t136884[] = {I2_60449, Value(37.0), Value(46.0), listed({listed({Value(0.0), TX(92), Value(0.12)}), listed({Value(0.4), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136883, NM(135), SITE(83381), t136884, uint32_t(4)); }); });
(void)({ const Value t136885 = P15_60447; ({ const Value t136886[] = {L5_60448, Value(0.4), TX(123), Value(0.8)}; invoke(t136885, NM(128), SITE(83382), t136886, uint32_t(4)); }); });
(void)({ const Value t136887 = P15_60447; ({ const Value t136888[] = {({ const Value t136889[] = {TX(10969)}; call(G.arch_738, undefined, t136889, uint32_t(1)); }), Value(2.0), TX(70), Value(0.95)}; invoke(t136887, NM(117), SITE(83383), t136888, uint32_t(4)); }); });
(void)({ const Value t136890 = P15_60447; ({ const Value t136891[] = {({ const Value t136892[] = {TX(10970)}; call(G.half_737, undefined, t136892, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t136890, NM(127), SITE(83384), t136891, uint32_t(4)); }); });
Value M7_60450 = ({ const Value t136893[] = {TX(10971)}; call(G.half_737, undefined, t136893, uint32_t(1)); });
(void)({ const Value t136894 = P15_60447; ({ const Value t136895[] = {M7_60450, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136894, NM(116), SITE(83385), t136895, uint32_t(2)); }); });
{ double y_60454 = 21.0; double q2_60455 = 0.0;
for (; (y_60454 < 28.6); (void)(y_60454 = (y_60454 + 1.5)), (q2_60455 = (q2_60455 + 1.0))) {
{ double x_60456 = (0.6 + (Jmod(q2_60455, 2.0) * 1.1));
for (; (x_60456 < 50.0); (void)(x_60456 = (x_60456 + 2.2))) {
(void)({ const Value t136898 = P15_60447; ({ const Value t136899[] = {({ const Value t136900[] = {Value(x_60456), Value(y_60454), Value(0.5), Value(0.35)}; call(G.ov4_741, undefined, t136900, uint32_t(4)); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.6)}; invoke(t136898, NM(129), SITE(83386), t136899, uint32_t(3)); }); });
} }
} }
(void)({ const Value t136901 = P15_60447; ({ const Value t136902[] = {M7_60450, Value(0.5), TX(123), Value(0.8)}; invoke(t136901, NM(117), SITE(83387), t136902, uint32_t(4)); }); });
Value D11_60451 = ({ const Value t136903[] = {TX(10972)}; call(G.shut_739, undefined, t136903, uint32_t(1)); });
(void)({ const Value t136904 = P15_60447; ({ const Value t136905[] = {D11_60451, listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t136904, NM(129), SITE(83388), t136905, uint32_t(2)); }); });
{ double x_60457 = 72.4;
for (; (x_60457 < 86.0); (void)(x_60457 = (x_60457 + 2.0))) {
(void)({ const Value t136907 = P15_60447; ({ const Value t136908[] = {glue({TX(89), Value(x_60457), TX(10973)}), Value(0.25), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.7)}; invoke(t136907, NM(128), SITE(83389), t136908, uint32_t(4)); }); });
} }
(void)({ const Value t136909 = P15_60447; ({ const Value t136910[] = {D11_60451, Value(0.5), TX(123), Value(0.7)}; invoke(t136909, NM(128), SITE(83390), t136910, uint32_t(4)); }); });
Value lip_60452 = ({ const Value t136911[] = {TX(10974)}; call(G.half_737, undefined, t136911, uint32_t(1)); });
(void)({ const Value t136912 = P15_60447; ({ const Value t136913[] = {lip_60452, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t136912, NM(116), SITE(83391), t136913, uint32_t(2)); }); });
(void)({ const Value t136914 = P15_60447; ({ const Value t136915[] = {lip_60452, Value(11.0), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.6)})})}; invoke(t136914, NM(127), SITE(83392), t136915, uint32_t(4)); }); });
(void)({ const Value t136916 = P15_60447; ({ const Value t136917[] = {Value(0.0), Value(24.6), Value(36.0), Value(9.0)}; invoke(t136916, NM(136), SITE(83393), t136917, uint32_t(4)); }); });
return undefined;
}
// draw 35521
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61120 = c[0]; Value L5_61121 = c[1]; Value X_61122 = c[2]; 
Value q2_61123 = ({ const Value t139749[] = {Value((num(L5_61121) * 0.5))}; call(X_61122, undefined, t139749, uint32_t(1)); });
(void)({ const Value t139750 = P15_61120; ({ const Value t139751[] = {({ const Value t139752[] = {Value(((-num(q2_61123)) * 0.05)), Value((num(L5_61121) * 0.36)), Value((num(q2_61123) * 0.05)), Value((num(L5_61121) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139752, uint32_t(5)); }), Value((num(L5_61121) * 0.34)), Value((num(L5_61121) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139750, NM(127), SITE(84250), t139751, uint32_t(4)); }); });
(void)({ const Value t139753 = P15_61120; ({ const Value t139754[] = {glue({TX(89), ({ const Value t139755[] = {Value(((-num(q2_61123)) * 0.5))}; call(G.N3_922, undefined, t139755, uint32_t(1)); }), TX(1), ({ const Value t139756[] = {Value((num(L5_61121) * 0.3))}; call(G.N3_922, undefined, t139756, uint32_t(1)); }), TX(69), ({ const Value t139757[] = {Value((num(q2_61123) * 0.5))}; call(G.N3_922, undefined, t139757, uint32_t(1)); }), TX(1), ({ const Value t139758[] = {Value((num(L5_61121) * 0.3))}; call(G.N3_922, undefined, t139758, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139753, NM(117), SITE(84251), t139754, uint32_t(4)); }); });
for (Walk t139759(listed({Value((-1.0)), Value(1.0)})); t139759.next();) { Value s2_61124 = t139759.now();
{
(void)({ const Value t139760 = P15_61120; ({ const Value t139761[] = {({ const Value t139762[] = {Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61123) * 0.6) : ((-num(q2_61123)) * 0.98))), Value(0.0), Value((less(s2_61124, Value(0.0), 1) ? (num(q2_61123) * 0.98) : ((-num(q2_61123)) * 0.6))), Value((num(L5_61121) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139762, uint32_t(5)); }), Value(0.0), Value((num(L5_61121) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139760, NM(127), SITE(84252), t139761, uint32_t(4)); }); });
(void)({ const Value t139763 = P15_61120; ({ const Value t139764[] = {glue({TX(89), ({ const Value t139765[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.56))}; call(G.N3_922, undefined, t139765, uint32_t(1)); }), TX(1), ({ const Value t139766[] = {Value((num(L5_61121) * 0.06))}; call(G.N3_922, undefined, t139766, uint32_t(1)); }), TX(90), ({ const Value t139767[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.52))}; call(G.N3_922, undefined, t139767, uint32_t(1)); }), TX(1), ({ const Value t139768[] = {Value((num(L5_61121) * 0.5))}; call(G.N3_922, undefined, t139768, uint32_t(1)); }), TX(67), ({ const Value t139769[] = {Value(((num(s2_61124) * num(q2_61123)) * 0.44))}; call(G.N3_922, undefined, t139769, uint32_t(1)); }), TX(1), ({ const Value t139770[] = {Value((num(L5_61121) * 0.86))}; call(G.N3_922, undefined, t139770, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139763, NM(117), SITE(84253), t139764, uint32_t(4)); }); });
}
}
return undefined;
}
// d 35664
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61243 = c[0]; Value t139966 = c[1]; if (t139966.undef()) t139966 = Value(true); Value shut3_61244 = t139966; Value t139967 = c[2]; if (t139967.undef()) t139967 = Value(0.0); Value o_61245 = t139967; 
return ({ const Value t139968 = self; ({ const Value t139969[] = {({ const Value t139971 = (equal(Value(kindOf(t_61243)), TX(495)) ? ({ const Value t139970[] = {t_61243}; call(G.list2_948, undefined, t139970, uint32_t(1)); }) : t_61243); ({ const Value t139972[] = {Value(function(w9231, "", 1, {o_61245, self}, 2))}; invoke(t139971, NM(16), SITE(84309), t139972, uint32_t(1)); }); }), shut3_61244}; invoke(t139968, NM(124), SITE(84310), t139969, uint32_t(2)); }); });
}
// edge 35708
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61302 = c[0]; 
Value q2_61303 = get(self, NM(779), SITE(84340)); const Value t140042 = listOf(get(q2_61303, NM(191), SITE(84341))); Value uf_61304 = element(t140042, 0.0); Value vf_61305 = element(t140042, 1.0); const Value t140043 = listOf(get(q2_61303, NM(13), SITE(84342))); Value ut_61306 = element(t140043, 0.0); Value vt_61307 = element(t140043, 1.0); const Value t140045 = listOf(({ const Value t140044 = get(q2_61303, NM(62), SITE(84343)); truthy(t140044) ? t140044 : listed({Value(9.0), Value(12.0)}); })); Value wf_61308 = element(t140045, 0.0); Value wt_61309 = element(t140045, 1.0); double m3_61310 = ({ double t140046 = (num(add(vt_61307, Value(4.0))) - num(vf_61305)); (t140046 / (num(vt_61307) - num(vf_61305))); }); Value up6_61311 = listed({({ Value t140050 = ({ const Value t140047[] = {add(uf_61304, Value((num(wf_61308) / 2.0))), add(ut_61306, Value((num(wt_61309) / 2.0))), Value(m3_61310)}; call(G.mix5_947, undefined, t140047, uint32_t(3)); }); add(t140050, Value(({ double t140049 = ({ double t140048 = (90.0 - num(vt_61307)); (t140048 * (num(ut_61306) - num(uf_61304))); }); (t140049 / (num(vt_61307) - num(vf_61305))); }))); }), Value(94.0)});
return (equal(kind3_61302, TX(1566)) ? listed({up6_61311, listed({add(uf_61304, Value((num(wf_61308) / 2.0))), vf_61305}), listed({add(uf_61304, Value((num(wf_61308) / 2.0))), Value((-120.0))})}) : ({ Arr* t140051 = array(5); t140051->push(up6_61311); t140051->push(listed({add(uf_61304, Value((num(wf_61308) / 2.0))), vf_61305})); t140051->push(listed({add(uf_61304, Value((num(wf_61308) / 2.0))), ({ const Value t140052 = self; ({ const Value t140053[] = {add(uf_61304, Value((num(wf_61308) / 2.0)))}; invoke(t140052, NM(13), SITE(84344), t140053, uint32_t(1)); }); })})); spread(t140051, ({ const Value t140055 = ({ const Value t140054[] = {get(self, NM(1009), SITE(84345))}; call(G.list2_948, undefined, t140054, uint32_t(1)); }); ({ const Value t140056[] = {Value(function(w9243, "", 1, {uf_61304}, 2))}; invoke(t140055, NM(70), SITE(84346), t140056, uint32_t(1)); }); })); t140051->push(listed({element(({ const Value t140058 = ({ const Value t140057[] = {get(self, NM(1009), SITE(84347))}; call(G.list2_948, undefined, t140057, uint32_t(1)); }); ({ const Value t140059[] = {Value((-1.0))}; invoke(t140058, NM(81), SITE(84348), t140059, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t140051}; }));
}
// function 35823
Value w9270(const Call& c) { (void)c;     Value n3_61450 = c[0]; 
return Value(Jround((num(n3_61450) * 0.92)));
}
// function 36538
Value w9309(const Call& c) { (void)c;   const double m3_61570 = num(c.fn->held_()[0]);  const Value t141214 = listOf(c[0]); Value u_61573 = element(t141214, 0.0); Value v_61574 = element(t141214, 1.0); Value c2_61575 = element(t141214, 2.0); 
return listed({add(u_61573, Value(m3_61570)), v_61574, c2_61575});
}
// door 37116
Value w9345(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61692 = c[0]; 
(void)({ const Value t141920 = D11_61692; ({ const Value t141921[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141920, NM(117), SITE(85275), t141921, uint32_t(4)); }); });
{ double k_61694 = (-20.0);
for (; (k_61694 < 80.0); (void)(k_61694 = (k_61694 + 3.0))) {
{
(void)({ const Value t141923 = D11_61692; ({ const Value t141924[] = {listed({listed({Value(k_61694), Value(6.0)}), listed({Value((k_61694 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141923, NM(117), SITE(85276), t141924, uint32_t(4)); }); });
(void)({ const Value t141925 = D11_61692; ({ const Value t141926[] = {listed({listed({Value((k_61694 + 24.0)), Value(6.0)}), listed({Value(k_61694), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141925, NM(117), SITE(85277), t141926, uint32_t(4)); }); });
}
} }
Value I2_61693 = TX(11565);
(void)({ const Value t141927 = D11_61692; ({ const Value t141928[] = {I2_61693, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141927, NM(116), SITE(85278), t141928, uint32_t(2)); }); });
(void)({ const Value t141929 = D11_61692; ({ const Value t141930[] = {I2_61693, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141929, NM(48), SITE(85279), t141930, uint32_t(4)); }); });
(void)({ const Value t141931 = D11_61692; ({ const Value t141932[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141931, NM(117), SITE(85280), t141932, uint32_t(5)); }); });
(void)({ const Value t141933 = D11_61692; ({ const Value t141934[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141933, NM(117), SITE(85281), t141934, uint32_t(5)); }); });
(void)({ const Value t141935[] = {D11_61692, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141935, uint32_t(6)); });
(void)({ const Value t141936 = D11_61692; ({ const Value t141937[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141936, NM(117), SITE(85282), t141937, uint32_t(4)); }); });
for (Walk t141938(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141938.next();) { const Value t141939 = listOf(t141938.now()); Value b_61695 = element(t141939, 0.0); Value h4_61696 = element(t141939, 1.0);
(void)({ const Value t141940 = D11_61692; ({ const Value t141941[] = {({ const Value t141942 = D11_61692; ({ const Value t141943[] = {b_61695, h4_61696, Value(0.8)}; invoke(t141942, NM(15), SITE(85283), t141943, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141940, NM(116), SITE(85284), t141941, uint32_t(3)); }); });
}
return undefined;
}
// r 39649
Value w9509(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62458 = c.fn->held_()[0]; Box* i_62494 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62498 = c[0]; 
return ({ const Value t143829[] = {get(get(K2_62458, NM(515), SITE(86631)), NM(516), SITE(86632)), add(Value(1480.0), e_62498), i_62494->v}; call(G.hash_268, undefined, t143829, uint32_t(3)); });
}
// function 39710
Value w9517(const Call& c) { (void)c;     Value q2_62548 = c[0]; 
return element(q2_62548, 1.0);
}
// function 39948
Value w9532(const Call& c) { (void)c;   const Value u_62631 = c.fn->held_()[0]; const Value w_62629 = c.fn->held_()[1]; const Value b_62628 = c.fn->held_()[2]; const double k_62633 = num(c.fn->held_()[3]);  const Value t143965 = listOf(c[0]); Value x_62634 = element(t143965, 0.0); Value y_62635 = element(t143965, 1.0); 
return listed({Value((num(u_62631) - (num(x_62634) * num(w_62629)))), add(b_62628, Value(((num(y_62635) * k_62633) * 1.5)))});
}
// function 41305
Value w9704(const Call& c) { (void)c;     Value v_63329 = c[0]; 
return Value((num(v_63329) * 0.66));
}
// shop 41424
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63406 = c[0]; Value i_63407 = c[1]; Value B14_63408 = c[2]; Value T6_63409 = c[3]; 
Value P15_63410 = get(T6_63409, NM(892), SITE(87950)); const Value t145985 = ({ const Value t145984[] = {i_63407}; call(G.familyOf_1228, undefined, t145984, uint32_t(1)); }); needObject(t145985); Value alp2_63411 = get(t145985, NM(876), SITE(87951)); Value wall6_63412 = get(t145985, NM(568), SITE(87952)); Value tile2_63413 = get(t145985, NM(1778), SITE(87953)); Value ridge9_63414 = get(t145985, NM(341), SITE(87954)); double e0_63415 = (truthy(alp2_63411) ? 6.4 : 5.5); Value door5_63416 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t145986 = K2_63406; needObject(t145986); Value L5_63417 = get(t145986, NM(207), SITE(87955));
(void)({ const Value t145987 = B14_63408; ({ const Value t145988[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t145989[] = {wall6_63412}; call(P15_63410, undefined, t145989, uint32_t(1)); })}; invoke(t145987, NM(120), SITE(87956), t145988, uint32_t(5)); }); });
(void)({ const Value t145990 = B14_63408; ({ const Value t145991[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t145992[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63410, undefined, t145992, uint32_t(1)); }), Value(false)}; invoke(t145990, NM(120), SITE(87957), t145991, uint32_t(6)); }); });
(void)({ const Value t145993 = B14_63408; ({ const Value t145994[] = {listed({listed({Value((-e0_63415)), Value(5.8)}), listed({Value(((-e0_63415) + 0.2)), ridge9_63414}), listed({Value((e0_63415 - 0.2)), ridge9_63414}), listed({Value(e0_63415), Value(5.8)})}), ({ const Value t145995[] = {tile2_63413}; call(P15_63410, undefined, t145995, uint32_t(1)); })}; invoke(t145993, NM(509), SITE(87958), t145994, uint32_t(2)); }); });
(void)({ const Value t145996 = B14_63408; ({ const Value t145997[] = {Value(2.9), Value((num(ridge9_63414) - 0.4)), Value(0.8), Value(1.5), ({ const Value t145998[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63410, undefined, t145998, uint32_t(1)); })}; invoke(t145996, NM(120), SITE(87959), t145997, uint32_t(5)); }); });
if (less(get(B14_63408, NM(302), SITE(87960)), Value(6.0), 1)) {
(void)({ const Value t145999 = B14_63408; ({ const Value t146000[] = {({ const Value t146003 = ({ const Value t146001 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t146002[] = {Value(function(w9721, "", 1, {ridge9_63414}, 2))}; invoke(t146001, NM(70), SITE(87961), t146002, uint32_t(1)); }); }); ({ const Value t146004[] = {Value(function(w9722, "", 1, {}, 2))}; invoke(t146003, NM(16), SITE(87962), t146004, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t145999, NM(210), SITE(87963), t146000, uint32_t(3)); }); });
}
(void)({ const Value t146005 = T6_63409; ({ const Value t146006[] = {B14_63408}; invoke(t146005, NM(647), SITE(87964), t146006, uint32_t(1)); }); });
{ double n3_63422 = 0.0;
for (; (n3_63422 < 3.0); (n3_63422 = (n3_63422 + 1.0))) {
{
double x_63423 = ((-3.9) + (n3_63422 * 3.1));
(void)({ const Value t146008 = B14_63408; ({ const Value t146009[] = {Value(x_63423), Value(3.95), Value(1.3), Value(1.35), ({ const Value t146010[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63410, undefined, t146010, uint32_t(1)); })}; invoke(t146008, NM(120), SITE(87965), t146009, uint32_t(5)); }); });
(void)({ const Value t146011 = B14_63408; ({ const Value t146012[] = {Value((x_63423 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9720(n3_63422, K2_63406, P15_63410, L5_63417), Value(false)}; invoke(t146011, NM(120), SITE(87966), t146012, uint32_t(6)); }); });
(void)({ const Value t146013 = B14_63408; ({ const Value t146014[] = {listed({listed({listed({Value((x_63423 + 0.65)), Value(4.05)}), listed({Value((x_63423 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t146013, NM(210), SITE(87967), t146014, uint32_t(2)); }); });
for (Walk t146015(listed({Value((x_63423 - 0.5)), Value((x_63423 + 1.3))})); t146015.next();) { Value q2_63424 = t146015.now();
(void)({ const Value t146016 = B14_63408; ({ const Value t146017[] = {q2_63424, Value(3.95), Value(0.5), Value(1.35), ({ const Value t146018[] = {door5_63416}; call(P15_63410, undefined, t146018, uint32_t(1)); })}; invoke(t146016, NM(120), SITE(87968), t146017, uint32_t(5)); }); });
}
(void)({ const Value t146019 = B14_63408; ({ const Value t146020[] = {Value((x_63423 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t146021[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63410, undefined, t146021, uint32_t(1)); })}; invoke(t146019, NM(120), SITE(87969), t146020, uint32_t(5)); }); });
{ double e_63425 = 0.0;
for (; (e_63425 < 6.0); (e_63425 = (e_63425 + 1.0))) {
(void)({ const Value t146023 = B14_63408; ({ const Value t146024[] = {Value(((x_63423 + 0.1) + (e_63425 * 0.24))), Value(3.95), Value(0.1), ({ const Value t146025[] = {(truthy(double(i32(e_63425) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63410, undefined, t146025, uint32_t(1)); })}; invoke(t146023, NM(349), SITE(87970), t146024, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63411)) {
{
(void)({ const Value t146026 = B14_63408; ({ const Value t146027[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146028[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63410, undefined, t146028, uint32_t(1)); })}; invoke(t146026, NM(120), SITE(87971), t146027, uint32_t(5)); }); });
if (less(get(B14_63408, NM(302), SITE(87972)), Value(6.0), 1)) {
(void)({ const Value t146029 = B14_63408; ({ const Value t146030[] = {({ const Value t146031 = global(NM(122), SITE(87973)); ({ const Value t146032[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9723, "", 2, {}, 2))}; invoke(t146031, NM(123), SITE(87974), t146032, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146029, NM(210), SITE(87975), t146030, uint32_t(3)); }); });
}
{ double e_63428 = 0.0;
for (; (e_63428 < 24.0); (e_63428 = (e_63428 + 1.0))) {
(void)({ const Value t146034 = B14_63408; ({ const Value t146035[] = {Value(((-4.6) + (e_63428 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63428) & i32(1.0))))), Value(0.15), ({ const Value t146036[] = {(truthy(Jmod(e_63428, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63410, undefined, t146036, uint32_t(1)); })}; invoke(t146034, NM(349), SITE(87976), t146035, uint32_t(4)); }); });
} }
for (Walk t146037(listed({Value((-4.8)), Value(4.65)})); t146037.next();) { Value x_63429 = t146037.now();
(void)({ const Value t146038 = B14_63408; ({ const Value t146039[] = {x_63429, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146040[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63410, undefined, t146040, uint32_t(1)); }), Value(false)}; invoke(t146038, NM(120), SITE(87977), t146039, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146041 = B14_63408; ({ const Value t146042[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146043[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63410, undefined, t146043, uint32_t(1)); })}; invoke(t146041, NM(120), SITE(87978), t146042, uint32_t(5)); }); });
(void)({ const Value t146044 = B14_63408; ({ const Value t146045[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146046[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63410, undefined, t146046, uint32_t(1)); })}; invoke(t146044, NM(120), SITE(87979), t146045, uint32_t(5)); }); });
for (Walk t146047(listed({Value(5.6), Value(10.0)})); t146047.next();) { Value x_63430 = t146047.now();
{
bool open11_63431 = less(x_63430, Value(6.0), 0);
(void)({ const Value t146048 = B14_63408; ({ const Value t146049[] = {x_63430, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146050[] = {(open11_63431 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63416)}; call(P15_63410, undefined, t146050, uint32_t(1)); })}; invoke(t146048, NM(120), SITE(87980), t146049, uint32_t(5)); }); });
if (open11_63431) {
{
(void)({ const Value t146051 = B14_63408; ({ const Value t146052[] = {add(x_63430, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146053[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63410, undefined, t146053, uint32_t(1)); }), Value(false)}; invoke(t146051, NM(120), SITE(87981), t146052, uint32_t(6)); }); });
(void)({ const Value t146054 = B14_63408; ({ const Value t146055[] = {add(x_63430, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146056[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63410, undefined, t146056, uint32_t(1)); }), Value(false)}; invoke(t146054, NM(120), SITE(87982), t146055, uint32_t(6)); }); });
(void)({ const Value t146057 = B14_63408; ({ const Value t146058[] = {listed({listed({add(x_63430, Value(0.5)), Value(1.75)}), listed({add(x_63430, Value(0.55)), Value(2.1)}), listed({add(x_63430, Value(1.1)), Value(2.2)}), listed({add(x_63430, Value(1.4)), Value(2.6)}), listed({add(x_63430, Value(2.4)), Value(2.6)}), listed({add(x_63430, Value(2.75)), Value(2.2)}), listed({add(x_63430, Value(3.05)), Value(2.1)}), listed({add(x_63430, Value(3.05)), Value(1.75)})}), ({ const Value t146059[] = {({ Value t146060 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146060, Jmod(num(get(i_63407, NM(516), SITE(87983))), 3.0)); })}; call(P15_63410, undefined, t146059, uint32_t(1)); })}; invoke(t146057, NM(509), SITE(87984), t146058, uint32_t(2)); }); });
for (Walk t146061(listed({add(x_63430, Value(1.0)), add(x_63430, Value(2.6))})); t146061.next();) { Value q2_63432 = t146061.now();
(void)({ const Value t146062 = B14_63408; ({ const Value t146063[] = {q2_63432, Value(1.75), Value(0.28), ({ const Value t146064[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63410, undefined, t146064, uint32_t(1)); })}; invoke(t146062, NM(349), SITE(87985), t146063, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146065 = B14_63408; ({ const Value t146066[] = {({ const Value t146067 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146068[] = {Value(function(w9724, "", 1, {x_63430}, 2))}; invoke(t146067, NM(16), SITE(87986), t146068, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146065, NM(210), SITE(87987), t146066, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146069 = B14_63408; ({ const Value t146070[] = {TX(11672), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146071 = K2_63406; ({ const Value t146072[] = {({ const Value t146073[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63410, undefined, t146073, uint32_t(1)); })}; invoke(t146071, NM(479), SITE(87988), t146072, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146069, NM(39), SITE(87989), t146070, uint32_t(7)); }); });
{ double q2_63434 = 0.0;
for (; (q2_63434 < 4.0); (q2_63434 = (q2_63434 + 1.0))) {
(void)({ const Value t146075 = B14_63408; ({ const Value t146076[] = {Value(14.6), Value((q2_63434 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146077[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63410, undefined, t146077, uint32_t(1)); })}; invoke(t146075, NM(120), SITE(87990), t146076, uint32_t(5)); }); });
} }
(void)({ const Value t146078 = B14_63408; ({ const Value t146079[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146080[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63410, undefined, t146080, uint32_t(1)); })}; invoke(t146078, NM(509), SITE(87991), t146079, uint32_t(2)); }); });
(void)({ const Value t146081 = B14_63408; ({ const Value t146082[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146083[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63410, undefined, t146083, uint32_t(1)); }), Value(false)}; invoke(t146081, NM(509), SITE(87992), t146082, uint32_t(3)); }); });
return undefined;
}
// function 41531
Value w9738(const Call& c) { (void)c;     Value __63490 = c[0]; Value e_63491 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63491) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63491) * 0.5))), Value(3.95)})});
}
// market 43163
Value w9861(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64236 = c[0]; Value q2_64237 = c[1]; Value T6_64238 = c[2]; 
const Value t148441 = K2_64236; needObject(t148441); Value c2_64239 = get(t148441, NM(186), SITE(89686)); const Value t148442 = T6_64238; needObject(t148442); Value m3_64240 = get(t148442, NM(302), SITE(89687));
{ double j_64241 = 0.0;
for (; (j_64241 < 3.0); (j_64241 = (j_64241 + 1.0))) {
{
const Value t148447 = listOf(({ const Value t148444 = T6_64238; ({ const Value t148445[] = {({ Value t148446 = get(q2_64237, NM(103), SITE(89688)); add(t148446, Value(((j_64241 - 1.0) * 4.4))); })}; invoke(t148444, NM(81), SITE(89689), t148445, uint32_t(1)); }); })); Value x_64242 = element(t148447, 0.0); Value y_64243 = element(t148447, 1.0); Value a2_64244 = ({ Value t148448 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(84.0), Value(124.0), Value(92.0)}), listed({Value(200.0), Value(160.0), Value(70.0)})}); element(t148448, j_64241); });
(void)({ const Value t148449 = get(T6_64238, NM(190), SITE(89690)); set(c2_64239, NM(289), t148449, SITE(89691)); t148449; });
(void)({ const double t148450 = 0.8; set(c2_64239, NM(290), Value(t148450), SITE(89692)); t148450; });
(void)({ const Value t148453 = ({ const Value t148451 = T6_64238; ({ const Value t148452[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148451, NM(204), SITE(89693), t148452, uint32_t(1)); }); }); set(c2_64239, NM(27), t148453, SITE(89694)); t148453; });
(void)({ const Value t148454 = c2_64239; invoke(t148454, NM(119), SITE(89695), nullptr, uint32_t(0)); });
(void)({ const Value t148455 = c2_64239; ({ const Value t148456[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), Value((num(y_64243) - (0.9 * num(m3_64240)))), Value((3.0 * num(m3_64240))), Value((0.9 * num(m3_64240)))}; invoke(t148455, NM(120), SITE(89696), t148456, uint32_t(4)); }); });
(void)({ const Value t148457 = c2_64239; invoke(t148457, NM(204), SITE(89697), nullptr, uint32_t(0)); });
(void)({ const Value t148458 = c2_64239; invoke(t148458, NM(291), SITE(89698), nullptr, uint32_t(0)); });
{ double e_64245 = 0.0;
for (; (e_64245 < 6.0); (e_64245 = (e_64245 + 1.0))) {
{
(void)({ const Value t148462 = ({ const Value t148460 = T6_64238; ({ const Value t148461[] = {(truthy(double(i32(e_64245) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : a2_64244)}; invoke(t148460, NM(204), SITE(89699), t148461, uint32_t(1)); }); }); set(c2_64239, NM(27), t148462, SITE(89700)); t148462; });
(void)({ const Value t148463 = c2_64239; invoke(t148463, NM(119), SITE(89701), nullptr, uint32_t(0)); });
(void)({ const Value t148464 = c2_64239; ({ const Value t148465[] = {add(x_64242, Value((((-1.6) + (e_64245 * 0.535)) * num(m3_64240)))), Value((num(y_64243) - (2.6 * num(m3_64240))))}; invoke(t148464, NM(326), SITE(89702), t148465, uint32_t(2)); }); });
(void)({ const Value t148466 = c2_64239; ({ const Value t148467[] = {add(x_64242, Value((((-1.6) + ((e_64245 + 1.0) * 0.535)) * num(m3_64240)))), Value((num(y_64243) - (2.6 * num(m3_64240))))}; invoke(t148466, NM(276), SITE(89703), t148467, uint32_t(2)); }); });
(void)({ const Value t148468 = c2_64239; ({ const Value t148469[] = {add(x_64242, Value((((-1.9) + ((e_64245 + 1.0) * 0.635)) * num(m3_64240)))), Value((num(y_64243) - (2.0 * num(m3_64240))))}; invoke(t148468, NM(276), SITE(89704), t148469, uint32_t(2)); }); });
(void)({ const Value t148470 = c2_64239; ({ const Value t148471[] = {add(x_64242, Value((((-1.9) + (e_64245 * 0.635)) * num(m3_64240)))), Value((num(y_64243) - (2.0 * num(m3_64240))))}; invoke(t148470, NM(276), SITE(89705), t148471, uint32_t(2)); }); });
(void)({ const Value t148472 = c2_64239; invoke(t148472, NM(204), SITE(89706), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148473 = c2_64239; invoke(t148473, NM(119), SITE(89707), nullptr, uint32_t(0)); });
(void)({ const Value t148474 = c2_64239; ({ const Value t148475[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), Value((num(y_64243) - (2.5 * num(m3_64240))))}; invoke(t148474, NM(326), SITE(89708), t148475, uint32_t(2)); }); });
(void)({ const Value t148476 = c2_64239; ({ const Value t148477[] = {Value((num(x_64242) - (1.5 * num(m3_64240)))), y_64243}; invoke(t148476, NM(276), SITE(89709), t148477, uint32_t(2)); }); });
(void)({ const Value t148478 = c2_64239; ({ const Value t148479[] = {add(x_64242, Value((1.5 * num(m3_64240)))), Value((num(y_64243) - (2.5 * num(m3_64240))))}; invoke(t148478, NM(326), SITE(89710), t148479, uint32_t(2)); }); });
(void)({ const Value t148480 = c2_64239; ({ const Value t148481[] = {add(x_64242, Value((1.5 * num(m3_64240)))), y_64243}; invoke(t148480, NM(276), SITE(89711), t148481, uint32_t(2)); }); });
(void)({ const Value t148482 = c2_64239; invoke(t148482, NM(291), SITE(89712), nullptr, uint32_t(0)); });
{ double e_64246 = 0.0;
for (; (e_64246 < 8.0); (e_64246 = (e_64246 + 1.0))) {
{
(void)({ const Value t148488 = ({ const Value t148484 = T6_64238; ({ const Value t148485[] = {({ Value t148487 = listed({listed({Value(206.0), Value(80.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(80.0)}), listed({Value(126.0), Value(147.0), Value(90.0)})}); element(t148487, Jmod(({ double t148486 = e_64246; (t148486 + j_64241); }), 3.0)); })}; invoke(t148484, NM(204), SITE(89713), t148485, uint32_t(1)); }); }); set(c2_64239, NM(27), t148488, SITE(89714)); t148488; });
(void)({ const Value t148489 = c2_64239; invoke(t148489, NM(119), SITE(89715), nullptr, uint32_t(0)); });
(void)({ const Value t148490 = c2_64239; ({ const Value t148491[] = {add(x_64242, Value((((-1.2) + (e_64246 * 0.34)) * num(m3_64240)))), Value((num(y_64243) - (0.98 * num(m3_64240)))), Value((0.15 * num(m3_64240))), Value(0.0), Value(G.TAU11_1281)}; invoke(t148490, NM(275), SITE(89716), t148491, uint32_t(5)); }); });
(void)({ const Value t148492 = c2_64239; invoke(t148492, NM(204), SITE(89717), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148493 = K2_64236; ({ const Value t148494[] = {add(({ Value t148495 = get(q2_64237, NM(103), SITE(89718)); add(t148495, Value(((j_64241 - 1.0) * 4.4))); }), Value(2.2)), get(q2_64237, NM(522), SITE(89719)), ({ Obj* t148496 = object(3); copyInto(t148496, ({ const Value t148497 = K2_64236; ({ const Value t148498[] = {({ Value t148499 = get(q2_64237, NM(532), SITE(89720)); add(t148499, Value(j_64241)); })}; invoke(t148497, NM(578), SITE(89721), t148498, uint32_t(1)); }); })); t148496->put(NM(370), Value((-1.0))); t148496->put(NM(361), (truthy(double(i32(j_64241) & i32(1.0))) ? TX(509) : TX(1080))); Value{t148496}; })}; invoke(t148493, NM(579), SITE(89722), t148494, uint32_t(3)); }); });
}
} }
return undefined;
}
// containers 43845
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64501 = c[0]; Value i_64502 = c[1]; Value T6_64503 = c[2]; 
Value R6_64504 = ({ const Value t149226[] = {K2_64501}; call(G.river2_1313, undefined, t149226, uint32_t(1)); }); Value y_64505 = ({ const Value t149227 = K2_64501; ({ const Value t149228[] = {add((truthy(R6_64504) ? get(R6_64504, NM(677), SITE(90249)) : Value(0.0)), Value(5.5)), get(i_64502, NM(522), SITE(90250))}; invoke(t149227, NM(524), SITE(90251), t149228, uint32_t(2)); }); }); Value P15_64506 = f419(K2_64501, ({ Obj* t149229 = object(2); copyInto(t149229, T6_64503); t149229->put(NM(8), y_64505); Value{t149229}; }), undefined); Value BOX6_64507 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149230 = P15_64506; ({ const Value t149231[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149230, NM(488), SITE(90252), t149231, uint32_t(5)); }); });
{ double e_64509 = 0.0;
for (; (e_64509 < 26.0); (e_64509 = (e_64509 + 1.0))) {
{
double a2_64510 = ((-240.0) + (e_64509 * 18.5)); double hh_64511 = (1.0 + double(i32((num(({ const Value t149233 = T6_64503; ({ const Value t149234[] = {Value(5.0), Value(e_64509)}; invoke(t149233, NM(61), SITE(90253), t149234, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149235 = T6_64503; ({ const Value t149236[] = {Value(6.0), Value(e_64509)}; invoke(t149235, NM(61), SITE(90254), t149236, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64512 = 0.0;
for (; (q2_64512 < hh_64511); (q2_64512 = (q2_64512 + 1.0))) {
(void)({ const Value t149238 = P15_64506; ({ const Value t149239[] = {Value(a2_64510), Value((q2_64512 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64507, double(i32((num(({ const Value t149240 = T6_64503; ({ const Value t149241[] = {Value(7.0), Value(({ double t149242 = (e_64509 * 7.0); (t149242 + q2_64512); }))}; invoke(t149240, NM(61), SITE(90255), t149241, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64503, NM(302), SITE(90256)), Value(1.0), 1))}; invoke(t149238, NM(488), SITE(90257), t149239, uint32_t(6)); }); });
} }
}
} }
double n3_64508 = 4.0;
{ double e_64513 = 0.0;
for (; (e_64513 < n3_64508); (e_64513 = (e_64513 + 1.0))) {
{
double a2_64514 = ({ double t149246 = ((-170.0) + (e_64513 * 104.0)); (t149246 + (26.0 * num(({ const Value t149244 = T6_64503; ({ const Value t149245[] = {Value(8.0), Value(e_64513)}; invoke(t149244, NM(61), SITE(90258), t149245, uint32_t(2)); }); })))); }); bool up6_64515 = less(({ const Value t149247 = T6_64503; ({ const Value t149248[] = {Value(9.0), Value(e_64513)}; invoke(t149247, NM(61), SITE(90259), t149248, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64516 = ({ Value t149251 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149251, double(i32((num(({ const Value t149249 = T6_64503; ({ const Value t149250[] = {Value(10.0)}; invoke(t149249, NM(61), SITE(90260), t149250, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64517 = Jmax(1.2, (1.7 * num(get(T6_64503, NM(302), SITE(90261)))));
(void)({ const Value t149252 = P15_64506; ({ const Value t149253[] = {listed({listed({listed({Value((a2_64514 - 10.0)), Value(0.0)}), listed({Value((a2_64514 - 8.0)), Value(48.0)}), listed({Value((a2_64514 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64514 + 14.0)), Value(0.0)}), listed({Value((a2_64514 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64514 - 11.0)), Value(18.0)}), listed({Value((a2_64514 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), listed({Value((a2_64514 + 12.0)), Value(48.0)})})}), q2_64516, Value(w_64517)}; invoke(t149252, NM(210), SITE(90262), t149253, uint32_t(3)); }); });
(void)({ const Value t149254 = P15_64506; ({ const Value t149255[] = {Value((a2_64514 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64516}; invoke(t149254, NM(488), SITE(90263), t149255, uint32_t(5)); }); });
if (up6_64515) {
(void)({ const Value t149256 = P15_64506; ({ const Value t149257[] = {Value((a2_64514 - 30.0)), Value(48.0), Value((a2_64514 - 52.0)), Value(108.0), Value(3.0), q2_64516}; invoke(t149256, NM(489), SITE(90264), t149257, uint32_t(6)); }); });
} else {
(void)({ const Value t149258 = P15_64506; ({ const Value t149259[] = {Value((a2_64514 - 32.0)), Value(47.6), Value((a2_64514 - 92.0)), Value(47.6), Value(3.0), q2_64516}; invoke(t149258, NM(489), SITE(90265), t149259, uint32_t(6)); }); });
}
(void)({ const Value t149260 = P15_64506; ({ const Value t149261[] = {listed({listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), (up6_64515 ? listed({Value((a2_64514 - 50.0)), Value(102.0)}) : listed({Value((a2_64514 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64514 - 8.0)), Value(74.0)}), listed({Value((a2_64514 + 30.0)), Value(49.0)})})}), get(P15_64506, NM(190), SITE(90266)), Value(0.7)}; invoke(t149260, NM(210), SITE(90267), t149261, uint32_t(3)); }); });
Value g_64518 = ({ const Value t149262[] = {K2_64501, Value(26.0), Value(1.7), Value((num(({ const Value t149263 = T6_64503; ({ const Value t149264[] = {Value(11.0), Value(e_64513)}; invoke(t149263, NM(61), SITE(90268), t149264, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t149262, uint32_t(4)); });
if (!up6_64515) {
{
(void)({ const Value t149265 = P15_64506; ({ const Value t149266[] = {Value((num(add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90269)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149265, NM(488), SITE(90270), t149266, uint32_t(5)); }); });
double d_64519 = (14.0 + (12.0 * std::sin(({ double t149267 = (num(get(K2_64501, NM(507), SITE(90271))) * 0.1); (t149267 + (e_64513 * 2.0)); }))));
(void)({ const Value t149268 = P15_64506; ({ const Value t149269[] = {listed({listed({listed({add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90272))), Value(44.0)}), listed({add(Value((a2_64514 - 46.0)), get(g_64518, NM(7), SITE(90273))), Value((44.0 - d_64519))})})}), get(P15_64506, NM(190), SITE(90274)), Value(0.7)}; invoke(t149268, NM(210), SITE(90275), t149269, uint32_t(3)); }); });
(void)({ const Value t149270 = P15_64506; ({ const Value t149271[] = {add(Value((a2_64514 - 52.0)), get(g_64518, NM(7), SITE(90276))), Value((41.3 - d_64519)), Value(12.4), Value(2.7), element(BOX6_64507, Jmod(num(({ double t149272 = (e_64513 * 3.0); add(Value(t149272), get(i_64502, NM(516), SITE(90277))); })), 7.0))}; invoke(t149270, NM(488), SITE(90278), t149271, uint32_t(5)); }); });
}
}
(void)({ const Value t149273 = P15_64506; ({ const Value t149274[] = {Value(a2_64514), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149273, NM(133), SITE(90279), t149274, uint32_t(4)); }); });
{ double l_64520 = 0.0;
for (; (l_64520 < 4.0); (l_64520 = (l_64520 + 1.0))) {
(void)({ const Value t149276 = P15_64506; ({ const Value t149277[] = {Value(((a2_64514 - 24.0) + (l_64520 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149276, NM(133), SITE(90280), t149277, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149278 = P15_64506; ({ const Value t149279[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149278, NM(498), SITE(90281), t149279, uint32_t(5)); }); });
(void)({ const Value t149280 = P15_64506; ({ const Value t149281[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149280, NM(498), SITE(90282), t149281, uint32_t(5)); }); });
(void)({ const Value t149282[] = {K2_64501, P15_64506, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1042, undefined, t149282, uint32_t(6)); });
return undefined;
}
// brickchurch 44527
Value w9936(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64895 = c[0]; Value i_64896 = c[1]; Value T6_64897 = c[2]; 
Value P15_64898 = f419(K2_64895, T6_64897, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t150456 = T6_64897; ({ const Value t150457[] = {Value(1.0)}; invoke(t150456, NM(61), SITE(90976), t150457, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_64899 = ({ Value t150460 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150460, double(i32((num(({ const Value t150458 = T6_64897; ({ const Value t150459[] = {Value(2.0)}; invoke(t150458, NM(61), SITE(90977), t150459, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_64900 = (34.0 + (14.0 * num(({ const Value t150461 = T6_64897; ({ const Value t150462[] = {Value(3.0)}; invoke(t150461, NM(61), SITE(90978), t150462, uint32_t(1)); }); }))));
(void)({ const Value t150463 = P15_64898; ({ const Value t150464[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_64899, G.TILE_1035, Value(0.0)}; invoke(t150463, NM(282), SITE(90979), t150464, uint32_t(8)); }); });
{ double e_64901 = 0.0;
for (; (e_64901 < 7.0); (e_64901 = (e_64901 + 1.0))) {
(void)({ const Value t150466 = P15_64898; ({ const Value t150467[] = {Value((10.0 + (e_64901 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_64897, NM(302), SITE(90980)), Value(1.0), 1))}; invoke(t150466, NM(488), SITE(90981), t150467, uint32_t(6)); }); });
} }
(void)({ const Value t150468 = P15_64898; ({ const Value t150469[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_64896, NM(516), SITE(90982)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t150468, NM(495), SITE(90983), t150469, uint32_t(10)); }); });
(void)({ const Value t150470 = P15_64898; ({ const Value t150471[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_64900), b_64899}; invoke(t150470, NM(488), SITE(90984), t150471, uint32_t(5)); }); });
for (Walk t150472(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150472.next();) { const Value t150473 = listOf(t150472.now()); Value u_64902 = element(t150473, 0.0); Value n3_64903 = element(t150473, 1.0); Value d_64904 = element(t150473, 2.0); Value w_64905 = element(t150473, 3.0); Value hh_64906 = element(t150473, 4.0);
(void)({ const Value t150474 = P15_64898; ({ const Value t150475[] = {Value((-0.6)), Value((h4_64900 * num(u_64902))), n3_64903, Value(1.0), d_64904, Value(0.0), w_64905, hh_64906, add(get(i_64896, NM(516), SITE(90985)), Value(3.0)), made(SHAPE(1562), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150474, NM(495), SITE(90986), t150475, uint32_t(10)); }); });
}
if (less(({ const Value t150476 = T6_64897; ({ const Value t150477[] = {Value(4.0)}; invoke(t150476, NM(61), SITE(90987), t150477, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150478 = P15_64898; ({ const Value t150479[] = {listed({listed({Value((-3.6)), Value(h4_64900)}), listed({Value(3.5), Value((h4_64900 + 34.0))}), listed({Value(10.6), Value(h4_64900)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150478, NM(487), SITE(90988), t150479, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150480 = P15_64898; ({ const Value t150481[] = {listed({listed({Value((-3.0)), Value(h4_64900)}), listed({Value((-3.0)), Value((h4_64900 + 3.0))}), listed({Value((-0.6)), Value((h4_64900 + 3.0))}), listed({Value((-0.6)), Value((h4_64900 + 6.0))}), listed({Value(1.6), Value((h4_64900 + 6.0))}), listed({Value(1.6), Value((h4_64900 + 9.0))}), listed({Value(5.4), Value((h4_64900 + 9.0))}), listed({Value(5.4), Value((h4_64900 + 6.0))}), listed({Value(7.6), Value((h4_64900 + 6.0))}), listed({Value(7.6), Value((h4_64900 + 3.0))}), listed({Value(10.0), Value((h4_64900 + 3.0))}), listed({Value(10.0), Value(h4_64900)})}), b_64899}; invoke(t150480, NM(487), SITE(90989), t150481, uint32_t(2)); }); });
(void)({ const Value t150482 = P15_64898; ({ const Value t150483[] = {Value(0.4), Value((h4_64900 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1562), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150482, NM(495), SITE(90990), t150483, uint32_t(10)); }); });
}
}
(void)({ const Value t150484 = P15_64898; ({ const Value t150485[] = {Value(3.5), Value((h4_64900 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150484, NM(349), SITE(90991), t150485, uint32_t(5)); }); });
(void)({ const Value t150486 = P15_64898; ({ const Value t150487[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_64900)}), listed({Value(10.0), Value(h4_64900)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150486, NM(493), SITE(90992), t150487, uint32_t(3)); }); });
(void)({ const Value t150488 = P15_64898; ({ const Value t150489[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150488, NM(500), SITE(90993), t150489, uint32_t(5)); }); });
(void)({ const Value t150490 = P15_64898; ({ const Value t150491[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150490, NM(500), SITE(90994), t150491, uint32_t(5)); }); });
return undefined;
}
// function 44894
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65093 = c[0]; Value i_65094 = c[1]; Value T6_65095 = c[2]; 
Value g_65096 = ({ const Value t151164 = K2_65093; ({ const Value t151165[] = {Value(0.3), get(T6_65095, NM(302), SITE(91407))}; invoke(t151164, NM(34), SITE(91408), t151165, uint32_t(2)); }); }); Value P15_65097 = f419(K2_65093, T6_65095, made(SHAPE(965), {g_65096})); double n3_65098 = 22.0;
for (Walk t151166(listed({Value(1.0), Value(0.0)})); t151166.next();) { Value back6_65099 = t151166.now();
{ double e_65100 = 0.0;
for (; (e_65100 < n3_65098); (e_65100 = (e_65100 + 1.0))) {
{
double a2_65101 = ({ double t151170 = ((e_65100 - (n3_65098 / 2.0)) * 25.0); (t151170 + (12.0 * num(({ const Value t151168 = T6_65095; ({ const Value t151169[] = {add(Value(1.0), back6_65099), Value(e_65100)}; invoke(t151168, NM(61), SITE(91409), t151169, uint32_t(2)); }); })))); }); double mid6_65102 = std::exp((-Jpow(((e_65100 - (n3_65098 * 0.45)) / 5.0), 2.0))); double h4_65103 = (truthy(back6_65099) ? ({ double t151175 = (26.0 + ((58.0 * mid6_65102) * num(({ const Value t151171 = T6_65095; ({ const Value t151172[] = {Value(3.0), Value(e_65100)}; invoke(t151171, NM(61), SITE(91410), t151172, uint32_t(2)); }); })))); (t151175 + (8.0 * num(({ const Value t151173 = T6_65095; ({ const Value t151174[] = {Value(4.0), Value(e_65100)}; invoke(t151173, NM(61), SITE(91411), t151174, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t151176 = T6_65095; ({ const Value t151177[] = {Value(5.0), Value(e_65100)}; invoke(t151176, NM(61), SITE(91412), t151177, uint32_t(2)); }); }))))); double w_65104 = (13.0 + (11.0 * num(({ const Value t151178 = T6_65095; ({ const Value t151179[] = {add(Value(6.0), back6_65099), Value(e_65100)}; invoke(t151178, NM(61), SITE(91413), t151179, uint32_t(2)); }); })))); Value q2_65105 = ({ Value t151182 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t151182, double(i32((num(({ const Value t151180 = T6_65095; ({ const Value t151181[] = {add(Value(8.0), back6_65099), Value(e_65100)}; invoke(t151180, NM(61), SITE(91414), t151181, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t151183 = T6_65095; ({ const Value t151184[] = {add(Value(10.0), back6_65099), Value(e_65100)}; invoke(t151183, NM(61), SITE(91415), t151184, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t151185 = P15_65097; ({ const Value t151186[] = {Value(a2_65101), Value((-4.0)), Value(w_65104), Value((h4_65103 + 4.0)), q2_65105}; invoke(t151185, NM(488), SITE(91416), t151186, uint32_t(5)); }); });
if ((!truthy(back6_65099) && less(({ const Value t151187 = T6_65095; ({ const Value t151188[] = {Value(12.0), Value(e_65100)}; invoke(t151187, NM(61), SITE(91417), t151188, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t151189 = P15_65097; ({ const Value t151190[] = {listed({listed({Value((a2_65101 - 0.5)), Value((h4_65103 - 0.2))}), listed({Value((a2_65101 + 3.0)), Value((h4_65103 + 5.0))}), listed({Value(((a2_65101 + w_65104) - 3.0)), Value((h4_65103 + 5.0))}), listed({Value(((a2_65101 + w_65104) + 0.5)), Value((h4_65103 - 0.2))})}), ({ const Value t151191 = P15_65097; ({ const Value t151192[] = {G.TILE_1035}; invoke(t151191, NM(491), SITE(91418), t151192, uint32_t(1)); }); })}; invoke(t151189, NM(487), SITE(91419), t151190, uint32_t(2)); }); });
} else {
(void)({ const Value t151193 = P15_65097; ({ const Value t151194[] = {Value((a2_65101 + (w_65104 * 0.3))), Value(h4_65103), Value((w_65104 * 0.3)), Value(2.6), q2_65105, Value(false)}; invoke(t151193, NM(488), SITE(91420), t151194, uint32_t(6)); }); });
}
(void)({ const Value t151195 = P15_65097; ({ const Value t151196[] = {Value((a2_65101 + 1.6)), Value(2.0), Value(std::floor(((w_65104 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_65103 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t151198 = ({ Value t151197 = get(i_65094, NM(516), SITE(91421)); add(t151197, Value(e_65100)); }); add(t151198, Value((num(back6_65099) * 40.0))); }), made(SHAPE(1520), {Value(0.94)})}; invoke(t151195, NM(495), SITE(91422), t151196, uint32_t(10)); }); });
if (truthy(({ const Value t151199 = back6_65099; !truthy(t151199) ? t151199 : Value((h4_65103 > 58.0)); }))) {
(void)({ const Value t151200 = P15_65097; ({ const Value t151201[] = {Value((a2_65101 + (w_65104 / 2.0))), Value((h4_65103 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151200, NM(133), SITE(91423), t151201, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t151202 = P15_65097; ({ const Value t151203[] = {Value((-58.0)), Value(function(w9962, "", 0, {K2_65093, T6_65095, g_65096, i_65094}, 2))}; invoke(t151202, NM(224), SITE(91424), t151203, uint32_t(2)); }); });
return undefined;
}
// silo 45214
Value w9994(const Call& c) { (void)c;     Value P15_65345 = c[0]; Value r4_65346 = c[1]; Value s2_65347 = c[2]; 
double n3_65348 = (5.0 + double(i32((num(({ const Value t151711[] = {Value(2.0)}; call(r4_65346, undefined, t151711, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_65349 = 0.0;
for (; (e_65349 < n3_65348); (e_65349 = (e_65349 + 1.0))) {
(void)({ const Value t151713 = P15_65345; ({ const Value t151714[] = {Value(((e_65349 - (n3_65348 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t151713, NM(496), SITE(91710), t151714, uint32_t(5)); }); });
} }
(void)({ const Value t151715 = P15_65345; ({ const Value t151716[] = {Value(((-n3_65348) * 4.0)), Value(33.0), Value((n3_65348 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t151715, NM(488), SITE(91711), t151716, uint32_t(5)); }); });
(void)({ const Value t151717 = P15_65345; ({ const Value t151718[] = {Value((n3_65348 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t151717, NM(488), SITE(91712), t151718, uint32_t(5)); }); });
(void)({ const Value t151719 = P15_65345; ({ const Value t151720[] = {Value(((n3_65348 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_65347}; invoke(t151719, NM(495), SITE(91713), t151720, uint32_t(9)); }); });
(void)({ const Value t151721 = P15_65345; ({ const Value t151722[] = {Value(((n3_65348 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151721, NM(133), SITE(91714), t151722, uint32_t(4)); }); });
return undefined;
}
// one4 46294
Value w10076(const Call& c) { (void)c;     Value K2_65619 = c[0]; Value q2_65620 = c[1]; Value d_65621 = c[2]; Value o_65622 = c[3]; Value t152210 = c[4]; if (t152210.undef()) t152210 = Value(0.0); Value i_65623 = t152210; 
return ({ const Value t152211 = K2_65619; ({ const Value t152212[] = {add(get(q2_65620, NM(103), SITE(92070)), d_65621), get(q2_65620, NM(522), SITE(92071)), ({ Obj* t152213 = object(2); copyInto(t152213, ({ const Value t152214 = K2_65619; ({ const Value t152215[] = {add(Value((num(get(q2_65620, NM(532), SITE(92072))) * 3.0)), i_65623)}; invoke(t152214, NM(578), SITE(92073), t152215, uint32_t(1)); }); })); copyInto(t152213, o_65622); Value{t152213}; })}; invoke(t152211, NM(579), SITE(92074), t152212, uint32_t(3)); }); });
}
// pinkpipes 46745
Value w10119(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65905 = c[0]; Value q2_65906 = c[1]; Value T6_65907 = c[2]; 
Value P15_65908 = f419(K2_65905, T6_65907, undefined); Value l_65909 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t152932 = P15_65908; ({ const Value t152933[] = {listed({l_65909}), get(T6_65907, NM(190), SITE(92501)), Value(Jmax(3.4, (0.5 * num(get(T6_65907, NM(302), SITE(92502))))))}; invoke(t152932, NM(210), SITE(92503), t152933, uint32_t(3)); }); });
(void)({ const Value t152934 = P15_65908; ({ const Value t152935[] = {listed({l_65909}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T6_65907, NM(302), SITE(92504))))))}; invoke(t152934, NM(210), SITE(92505), t152935, uint32_t(3)); }); });
for (Walk t152936(({ const Value t152938 = l_65909; ({ const Value t152939[] = {Value(1.0), Value((-1.0))}; invoke(t152938, NM(74), SITE(92506), t152939, uint32_t(2)); }); })); t152936.next();) { const Value t152937 = listOf(t152936.now()); Value a2_65910 = element(t152937, 0.0); Value b_65911 = element(t152937, 1.0);
(void)({ const Value t152940 = P15_65908; ({ const Value t152941[] = {a2_65910, b_65911, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t152940, NM(349), SITE(92507), t152941, uint32_t(4)); }); });
}
(void)({ const Value t152942 = P15_65908; ({ const Value t152943[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t152942, NM(488), SITE(92508), t152943, uint32_t(5)); }); });
(void)({ const Value t152944 = P15_65908; ({ const Value t152945[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t152944, NM(488), SITE(92509), t152945, uint32_t(5)); }); });
{ double e_65912 = 0.0;
for (; (e_65912 < 4.0); (e_65912 = (e_65912 + 1.0))) {
{
(void)({ const Value t152947 = P15_65908; ({ const Value t152948[] = {Value(((-4.0) + (e_65912 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_65912) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t152947, NM(488), SITE(92510), t152948, uint32_t(6)); }); });
(void)({ const Value t152949 = P15_65908; ({ const Value t152950[] = {listed({listed({listed({Value(((-3.9) + (e_65912 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_65912 * 1.5))), Value(0.7)})})}), get(P15_65908, NM(190), SITE(92511)), Value(0.9)}; invoke(t152949, NM(210), SITE(92512), t152950, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t152951[] = {K2_65905}; call(G.out_1386, undefined, t152951, uint32_t(1)); }))) {
(void)({ const Value t152952 = K2_65905; ({ const Value t152953[] = {Value((num(get(q2_65906, NM(103), SITE(92513))) - 0.6)), get(q2_65906, NM(522), SITE(92514)), made(SHAPE(1541), {TX(11762), TX(11762), Value(4.0), TX(11766), TX(1080), Value(1.0)})}; invoke(t152952, NM(579), SITE(92515), t152953, uint32_t(3)); }); });
}
return undefined;
}
// tracks 48930
Value w10242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66424 = c[0]; 
Value R6_66425 = get(({ const Value t154083 = get(self, NM(4), SITE(93267)); ({ const Value t154084[] = {X_66424}; invoke(t154083, NM(455), SITE(93268), t154084, uint32_t(1)); }); }), NM(329), SITE(93269));
return Value(!!truthy(({ Value t154086; t154086 = ({ const Value t154087 = get(R6_66425, NM(589), SITE(93270)); if (t154087.none()) goto L154085; ({ const Value t154088[] = {Value(function(w10243, "", 1, {self}, 2))}; invoke(t154087, NM(73), SITE(93271), t154088, uint32_t(1)); }); }); L154085: t154086; })));
}
// function 50817
Value w10426(const Call& c) { Globals& G = *now_; (void)c;     const Value t155529 = listOf(c[0]); Value p_67254 = element(t155529, 0.0); Value col_67255 = element(t155529, 1.0); Value back6_67256 = element(t155529, 2.0); 
return listed({({ const Value t155530[] = {p_67254}; call(G.P3_1671, undefined, t155530, uint32_t(1)); }), col_67255, back6_67256});
}
// function 51449
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67320 = c[0]; Value i_67321 = c[1]; 
(void)({ const Value t155661 = i_67321; put(G.number_1700, n3_67320, t155661); t155661; });
return undefined;
}
// function 51670
Value w10476(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_67417 = truthy(c.fn->held_()[0]); const Value A3_67403 = c.fn->held_()[1];  Value q2_67420 = c[0]; 
return ({ const Value t155969 = self; ({ const Value t155970[] = {q2_67420, (truthy(({ const bool t155974 = truck3_67417; !t155974 ? Value(t155974) : get(A3_67403, NM(732), SITE(94591)); })) ? Value((less(({ const Value t155971 = self; invoke(t155971, NM(1391), SITE(94588), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG3_1710 : G.DOUBLE_1711)) : ({ const Value t155972[] = {get(A3_67403, NM(2090), SITE(94589)), ({ const Value t155973 = self; invoke(t155973, NM(1391), SITE(94590), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155972, uint32_t(2)); })), TX(11828)}; invoke(t155969, NM(2966), SITE(94592), t155970, uint32_t(3)); }); });
}
// slip 52538
Value w10572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67769 = c[0]; Value l_67770 = c[1]; Value secs2_67771 = c[2]; Value hurry_67772 = c[3]; 
if (equal(o_67769, get(self, NM(807), SITE(95494)))) {
{
(void)({ const Value t156896 = made(SHAPE(1641), {(less(l_67770, Value(0.0), 0) ? Value(({ double t156895 = G.SELF_1782; Jmax(t156895, num(({ const Value t156893 = get(self, NM(807), SITE(95495)); ({ const Value t156894[] = {o_67769}; invoke(t156893, NM(647), SITE(95496), t156894, uint32_t(1)); }); }))); })) : l_67770), hurry_67772}); set(self, NM(3006), t156896, SITE(95497)); t156896; });
return undefined;
}
}
Value T6_67773 = get(self, NM(807), SITE(95498));
if ((((((less(l_67770, Value(0.0), 0) && less(get(o_67769, NM(370), SITE(95499)), Value(0.0), 1)) && less(get(T6_67773, NM(143), SITE(95500)), Value((-0.3)), 0)) && ({ Value t156897 = get(T6_67773, NM(103), SITE(95501)); less(t156897, Value((num(get(o_67769, NM(103), SITE(95502))) - 14.0)), 1); })) && ({ double t156899 = ({ Value t156898 = get(T6_67773, NM(103), SITE(95503)); (num(t156898) - num(get(o_67769, NM(103), SITE(95504)))); }); (t156899 < (40.0 + (num(get(o_67769, NM(296), SITE(95505))) * 4.0))); })) && (std::fabs(num(get(T6_67773, NM(296), SITE(95506)))) < 9.0))) {
(void)(l_67770 = Value(0.0));
}
if (((less(l_67770, Value(0.0), 0) && less(get(o_67769, NM(3007), SITE(95507)), Value(0.0), 1)) && ({ Value t156900 = get(o_67769, NM(2222), SITE(95508)); less(t156900, l_67770, 0); }))) {
(void)(l_67770 = get(o_67769, NM(2222), SITE(95509)));
}
(void)({ const Value t156901 = l_67770; set(o_67769, NM(2222), t156901, SITE(95510)); t156901; });
(void)({ const double t156903 = Jmax(num(({ const Value t156902 = get(o_67769, NM(3007), SITE(95511)); truthy(t156902) ? t156902 : Value(0.0); })), num(secs2_67771)); set(o_67769, NM(3007), Value(t156903), SITE(95512)); t156903; });
(void)({ const Value t156904 = hurry_67772; set(o_67769, NM(1233), t156904, SITE(95513)); t156904; });
return undefined;
}
// function 52694
Value w10585(const Call& c) { (void)c;     Value i_67867 = c[0]; 
return Value(((equal(get(i_67867, NM(83), SITE(95798)), TX(54)) || equal(get(i_67867, NM(83), SITE(95799)), TX(55))) || equal(get(i_67867, NM(83), SITE(95800)), TX(369))));
}
// horn 52831
Value w10596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67930 = c[0]; Value E2_67931 = c[1]; Value tm_67932 = c[2]; Value st6_67933 = c[3]; 
Value T6_67934 = get(self, NM(807), SITE(95958));
if (truthy(({ const bool t157306 = (equal(E2_67931, T6_67934) || !equal(M7_67930, T6_67934)); t157306 ? Value(t157306) : get(st6_67933, NM(442), SITE(95959)); }))) {
return undefined;
}
Value e_67935 = ({ const Value t157307 = get(self, NM(2251), SITE(95960)); ({ const Value t157308[] = {E2_67931}; invoke(t157307, NM(75), SITE(95961), t157308, uint32_t(1)); }); });
if (!truthy(e_67935)) {
(void)({ const Value t157309 = get(self, NM(2251), SITE(95962)); ({ const Value t157310[] = {E2_67931, (e_67935 = made(SHAPE(1646), {get(T6_67934, NM(507), SITE(95963)), Value(0.0)}))}; invoke(t157309, NM(76), SITE(95964), t157310, uint32_t(2)); }); });
}
if (((less(tm_67932, Value(1.55), 0) && !truthy(get(e_67935, NM(2253), SITE(95965)))) && less(get(T6_67934, NM(143), SITE(95966)), Value(0.3), 1))) {
{
(void)({ const double t157311 = 1.0; set(e_67935, NM(2253), Value(t157311), SITE(95967)); t157311; });
bool sc_67936 = equal(({ Value t157313; t157313 = ({ const Value t157314 = get(self, NM(1254), SITE(95968)); if (t157314.none()) goto L157312; get(t157314, NM(171), SITE(95969)); }); L157312: t157313; }), E2_67931);
if (((sc_67936 || less(({ const Value t157315 = self; invoke(t157315, NM(1391), SITE(95970), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t157317 = get(T6_67934, NM(507), SITE(95971)); less(t157317, ({ const Value t157316 = get(self, NM(2595), SITE(95972)); truthy(t157316) ? t157316 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t157318 = get(T6_67934, NM(1454), SITE(95973)); ({ const Value t157319[] = {E2_67931, ({ const Value t157320 = get(T6_67934, NM(1454), SITE(95974)); ({ const Value t157321[] = {Value((sc_67936 ? 2.0 : 1.0))}; invoke(t157320, NM(1445), SITE(95975), t157321, uint32_t(1)); }); }), TX(5328)}; invoke(t157318, NM(2966), SITE(95976), t157319, uint32_t(3)); }); });
(void)({ const Value t157322 = add(get(T6_67934, NM(507), SITE(95977)), Value(2.0)); set(self, NM(2595), t157322, SITE(95978)); t157322; });
if (less(({ const Value t157323 = self; invoke(t157323, NM(1391), SITE(95979), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t157324 = get(get(T6_67934, NM(1454), SITE(95980)), NM(2177), SITE(95981)); ({ const Value t157325[] = {made(SHAPE(1623), {E2_67931, Value((Jmax(0.2, num(tm_67932)) + 0.45)), Value(function(w10597, "do", 1, {T6_67934}, 2))})}; invoke(t157324, NM(2), SITE(95982), t157325, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// rail_ 53641
Value w10675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68363 = c[0]; Value v_68364 = c[1]; Value dt_68365 = c[2]; 
Value T6_68366 = get(self, NM(807), SITE(96898)); Value q2_68367 = get(T6_68366, NM(707), SITE(96899));
(void)({ const bool t158272 = false; set(self, NM(3050), Value(t158272), SITE(96900)); t158272; });
if (truthy(({ const Value t158275 = get(self, NM(2077), SITE(96901)); !truthy(t158275) ? t158275 : Value(!({ Value t158274 = get(T6_68366, NM(143), SITE(96902)); less(t158274, Value((num(({ Value t158273 = get(q2_68367, NM(126), SITE(96903)); add(t158273, get(q2_68367, NM(302), SITE(96904))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t158276 = false; set(self, NM(2077), Value(t158276), SITE(96905)); t158276; });
}
if ((((!truthy(get(self, NM(459), SITE(96906))) || less(v_68364, Value(3.0), 0)) || !truthy(q2_68367)) || !({ Value t158278 = get(T6_68366, NM(143), SITE(96907)); less(t158278, Value((num(({ Value t158277 = get(q2_68367, NM(126), SITE(96908)); add(t158277, get(q2_68367, NM(302), SITE(96909))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_68368 = (num(get(T6_68366, NM(85), SITE(96910))) / 2.0); Value w_68369 = ({ const Value t158279[] = {T6_68366}; call(G.halfOf_1802, undefined, t158279, uint32_t(1)); });
Value top3_68370 = Value(99.0); double at19_68371 = 0.0;
{ double X_68373 = std::floor((num(s2_68363) - h4_68368)); Value e_68374 = ({ Value t158281 = add(s2_68363, Value(h4_68368)); add(t158281, Value(Jmax(2.0, (num(v_68364) * 0.45)))); });
for (; less(Value(X_68373), e_68374, 2); (X_68373 = (X_68373 + 1.0))) {
{
Value B14_68375 = ({ const Value t158282 = self; ({ const Value t158283[] = {Value(X_68373)}; invoke(t158282, NM(1851), SITE(96911), t158283, uint32_t(1)); }); });
if (!truthy(B14_68375)) {
continue;
}
double far8_68376 = (Jmax(0.0, ((X_68373 - num(s2_68363)) - h4_68368)) / num(v_68364)); Value o_68377 = add(({ const Value t158284 = self; ({ const Value t158285[] = {Value(({ double t158287 = ({ double t158286 = ((num(get(B14_68375, NM(522), SITE(96912))) - 0.05) - num(w_68369)); (t158286 - G.OURS_289); }); (t158287 / G.LANE_288); })), ({ const Value t158288 = get(T6_68366, NM(4), SITE(96913)); ({ const Value t158289[] = {Value(X_68373)}; invoke(t158288, NM(661), SITE(96914), t158289, uint32_t(1)); }); })}; invoke(t158284, NM(143), SITE(96915), t158285, uint32_t(2)); }); }), Value((far8_68376 * 1.9)));
if (less(o_68377, top3_68370, 0)) {
{
(void)(top3_68370 = o_68377);
(void)(at19_68371 = far8_68376);
}
}
}
} }
if (!({ Value t158290 = get(T6_68366, NM(143), SITE(96916)); less(t158290, top3_68370, 1); })) {
return undefined;
}
Value was_68372 = get(T6_68366, NM(143), SITE(96917));
(void)({ const Value t158291 = get(T6_68366, NM(507), SITE(96918)); set(self, NM(3047), t158291, SITE(96919)); t158291; });
(void)({ const double t158294 = ({ Value t158293 = top3_68370; Jmax(num(t158293), ({ Value t158292 = get(T6_68366, NM(143), SITE(96920)); (num(t158292) - (1.9 * num(dt_68365))); })); }); set(T6_68366, NM(143), Value(t158294), SITE(96921)); t158294; });
if (less(get(T6_68366, NM(1592), SITE(96922)), Value((-0.1)), 1)) {
(void)({ const double t158295 = 0.0; set(T6_68366, NM(1592), Value(t158295), SITE(96923)); t158295; });
}
(void)({ const bool t158296 = ((at19_68371 < 0.03) && ((num(was_68372) - num(top3_68370)) < 0.3)); set(self, NM(3050), Value(t158296), SITE(96924)); t158296; });
return undefined;
}
// function 56935
Value w10876(const Call& c) { (void)c;     Value a2_69625 = c[0]; Value c2_69626 = c[1]; 
return Value(double(i32(num(({ double t162460 = (num(a2_69625) * 31.0); add(Value(t162460), ({ const Value t162458 = c2_69626; ({ const Value t162459[] = {Value(0.0)}; invoke(t162458, NM(738), SITE(101676), t162459, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 57324
Value w10961(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70046 = c.fn->held_()[0]; const Value j_70045 = c.fn->held_()[1]; const Value dirt2_70053 = c.fn->held_()[2]; const Value area6_70049 = c.fn->held_()[3];  Value h4_70072 = c[0]; 
Value X_70073 = add(S03_70046, Value(({ Value t163271 = ({ const Value t163270[] = {Value(0.0)}; call(h4_70072, undefined, t163270, uint32_t(1)); }); (num(t163271) * G.CELL8_1903); }))); Value o_70074 = ({ Value t163273 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163273, double(i32((num(({ const Value t163272[] = {Value(1.0)}; call(h4_70072, undefined, t163272, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_70075 = (0.3 + (0.35 * num(({ const Value t163274[] = {Value(2.0)}; call(h4_70072, undefined, t163274, uint32_t(1)); })))); Value id_70076 = ({ double t163277 = (num(j_70045) * 3.0); add(Value(t163277), ({ const Value t163275[] = {Value((num(({ const Value t163276[] = {Value(3.0)}; call(h4_70072, undefined, t163276, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163275, uint32_t(1)); })); });
if ((!truthy(({ const Value t163278[] = {Value((num(X_70073) - 2.0))}; call(dirt2_70053, undefined, t163278, uint32_t(1)); })) || !truthy(({ const Value t163279[] = {add(X_70073, Value(2.0))}; call(dirt2_70053, undefined, t163279, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t163280[] = {({ const Value t163281 = self; ({ const Value t163282[] = {X_70073, o_70074, Value((r4_70075 * 1.2)), Value(2.2), id_70076}; invoke(t163281, NM(1958), SITE(101991), t163282, uint32_t(5)); }); }), Value(1.08), made(SHAPE(287), {Value(1.4)})}; call(area6_70049, undefined, t163280, uint32_t(3)); });
(void)({ const Value t163283[] = {({ const Value t163284 = self; ({ const Value t163285[] = {X_70073, o_70074, Value(r4_70075), Value(2.2), id_70076}; invoke(t163284, NM(1958), SITE(101992), t163285, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1703), {Value(1.2), Value(1.0)})}; call(area6_70049, undefined, t163283, uint32_t(3)); });
return undefined;
}
// cough 57459
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value t_70200 = c[0]; 
double j_70201 = ({ Value t163499 = ({ const Value t163497[] = {Value(0.0), ({ const Value t163498[] = {Value((num(t_70200) * 11.0))}; call(G.sin4_1932, undefined, t163498, uint32_t(1)); })}; call(G.max4_1935, undefined, t163497, uint32_t(2)); }); (num(t163499) * ((Jmod(num(t_70200), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1706), {Value((0.12 + (0.16 * j_70201))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_70201))});
}
// fan 57518
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value t_70237 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t163551[] = {Value((num(t_70237) * 13.0))}; call(G.sin4_1932, undefined, t163551, uint32_t(1)); })))))}), G.E_1946, Value((-0.04)), Value((-0.12))});
}
// fall 57628
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value t_70314 = c[0]; 
Value u_70315 = ({ const Value t163696[] = {t_70314, Value(0.0), Value(0.45)}; call(G.ease3_1942, undefined, t163696, uint32_t(3)); });
return made(SHAPE(1745), {Value(((-1.35) * num(u_70315))), ({ const Value t163697[] = {Value(0.9), Value(0.16), Value((num(u_70315) * num(u_70315)))}; call(G.mix6_1941, undefined, t163697, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t163698[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_70315}; call(G.mid2_1944, undefined, t163698, uint32_t(3)); }), ({ const Value t163699[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_70315}; call(G.mid2_1944, undefined, t163699, uint32_t(3)); })}), Value(1.0)});
}
// P5 58605
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70372 = c[0]; 
return (G.DOM3_1964 ? ({ const Value t163786[] = {s2_70372}; construct(global(NM(274), SITE(102110)), t163786, uint32_t(1)); }) : s2_70372);
}
// function 58778
Value w11138(const Call& c) { (void)c;     Value x_70445 = c[0]; Value i_70446 = c[1]; 
return glue({TX(89), x_70445, TX(11871), add(x_70445, Value(0.06)), TX(11872), Value((num(x_70445) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_70446)) & i32(1.0))))), TX(393), add(x_70445, Value(0.14)), TX(11872), add(x_70445, Value(0.09)), TX(11873)});
}
// function 62579
Value w11254(const Call& c) { (void)c;   const Value k_70952 = c.fn->held_()[0];  Value v_70953 = c[0]; 
return Value((num(v_70953) * num(k_70952)));
}
// old 62595
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70959 = c[0]; Value i_70960 = c[1]; Value B14_70961 = c[2]; Value T6_70962 = c[3]; 
Value P15_70963 = get(T6_70962, NM(892), SITE(103039)); Value plaster_70964 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70965 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70966 = ({ const Value t165354[] = {K2_70959, T6_70962, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2093, undefined, t165354, uint32_t(3)); });
(void)({ const Value t165355 = B14_70961; ({ const Value t165356[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t165357[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70963, undefined, t165357, uint32_t(1)); })}; invoke(t165355, NM(120), SITE(103040), t165356, uint32_t(5)); }); });
(void)({ const Value t165358 = B14_70961; ({ const Value t165359[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70966}; invoke(t165358, NM(509), SITE(103041), t165359, uint32_t(2)); }); });
(void)({ const Value t165360 = B14_70961; ({ const Value t165361[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t165362[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70963, undefined, t165362, uint32_t(1)); })}; invoke(t165360, NM(120), SITE(103042), t165361, uint32_t(5)); }); });
(void)({ const Value t165363 = B14_70961; ({ const Value t165364[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t165365[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70963, undefined, t165365, uint32_t(1)); }), Value(false)}; invoke(t165363, NM(120), SITE(103043), t165364, uint32_t(6)); }); });
{ double e_70967 = 0.0;
for (; (e_70967 < 3.0); (e_70967 = (e_70967 + 1.0))) {
(void)({ const Value t165367 = B14_70961; ({ const Value t165368[] = {Value(9.2), Value((0.1 + (e_70967 * 0.3))), Value(0.9), Value(0.28), ({ const Value t165369[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70963, undefined, t165369, uint32_t(1)); })}; invoke(t165367, NM(120), SITE(103044), t165368, uint32_t(5)); }); });
} }
(void)({ const Value t165370 = B14_70961; ({ const Value t165371[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t165372[] = {plaster_70964}; call(P15_70963, undefined, t165372, uint32_t(1)); })}; invoke(t165370, NM(120), SITE(103045), t165371, uint32_t(5)); }); });
(void)({ const Value t165373 = B14_70961; ({ const Value t165374[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70966}; invoke(t165373, NM(509), SITE(103046), t165374, uint32_t(2)); }); });
if (less(get(B14_70961, NM(302), SITE(103047)), Value(5.0), 1)) {
(void)({ const Value t165375 = B14_70961; ({ const Value t165376[] = {({ Arr* t165377 = array(4); t165377->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t165377->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t165377->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t165377, ({ const Value t165378[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2092, undefined, t165378, uint32_t(5)); })); Value{t165377}; }), Value(0.6), Value(0.35)}; invoke(t165375, NM(210), SITE(103048), t165376, uint32_t(3)); }); });
}
if (!truthy(get(T6_70962, NM(656), SITE(103049)))) {
(void)({ const Value t165379 = B14_70961; ({ const Value t165380[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70966}; invoke(t165379, NM(120), SITE(103050), t165380, uint32_t(5)); }); });
}
(void)({ const Value t165381 = T6_70962; ({ const Value t165382[] = {B14_70961}; invoke(t165381, NM(647), SITE(103051), t165382, uint32_t(1)); }); });
(void)({ const Value t165383 = B14_70961; ({ const Value t165384[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t165385[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70963, undefined, t165385, uint32_t(1)); })}; invoke(t165383, NM(120), SITE(103052), t165384, uint32_t(5)); }); });
(void)({ const Value t165386[] = {K2_70959, B14_70961, T6_70962, ({ const Value t165387[] = {i_70960}; call(G.larkOf_1254, undefined, t165387, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2090, undefined, t165386, uint32_t(8)); });
{ double e_70968 = 0.0;
for (; (e_70968 < 3.0); (e_70968 = (e_70968 + 1.0))) {
{
double x_70969 = ((-4.6) + (e_70968 * 3.2));
(void)({ const Value t165389 = B14_70961; ({ const Value t165390[] = {Value(x_70969), Value(4.05), Value(2.7), Value(1.6), ({ const Value t165391[] = {K2_70959, T6_70962, ({ const Value t165392[] = {get(i_70960, NM(516), SITE(103053)), Value(e_70968)}; call(G.hash_268, undefined, t165392, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2089, undefined, t165391, uint32_t(4)); })}; invoke(t165389, NM(120), SITE(103054), t165390, uint32_t(5)); }); });
(void)({ const Value t165393 = B14_70961; ({ const Value t165394[] = {({ Arr* t165395 = array(2); t165395->push(listed({listed({Value((x_70969 + 1.35)), Value(4.05)}), listed({Value((x_70969 + 1.35)), Value(5.65)})})); spread(t165395, (less(get(B14_70961, NM(302), SITE(103055)), Value(6.0), 1) ? listed({listed({listed({Value(x_70969), Value(4.6)}), listed({Value((x_70969 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70969), Value(5.1)}), listed({Value((x_70969 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t165395}; }), Value(0.9), Value(0.8), dark5_70965}; invoke(t165393, NM(210), SITE(103056), t165394, uint32_t(4)); }); });
}
} }
(void)({ const Value t165396 = B14_70961; ({ const Value t165397[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t165398[] = {dark5_70965}; call(P15_70963, undefined, t165398, uint32_t(1)); })}; invoke(t165396, NM(120), SITE(103057), t165397, uint32_t(5)); }); });
(void)({ const Value t165399 = B14_70961; ({ const Value t165400[] = {({ Arr* t165401 = array(2); spread(t165401, ({ const Value t165402[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2092, undefined, t165402, uint32_t(5)); })); t165401->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t165401}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70961, NM(302), SITE(103058)))))), Value(1.0), dark5_70965}; invoke(t165399, NM(210), SITE(103059), t165400, uint32_t(4)); }); });
if ((less(get(get(K2_70959, NM(207), SITE(103060)), NM(502), SITE(103061)), Value(0.3), 1) && !truthy(get(K2_70959, NM(729), SITE(103062))))) {
for (Walk t165403(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t165403.next();) { const Value t165404 = listOf(t165403.now()); Value x_70970 = element(t165404, 0.0); Value q2_70971 = element(t165404, 1.0);
{
(void)({ const Value t165405 = B14_70961; ({ const Value t165406[] = {x_70970, Value(3.72), Value(1.35), Value(0.82), ({ const Value t165407[] = {q2_70971}; call(P15_70963, undefined, t165407, uint32_t(1)); })}; invoke(t165405, NM(120), SITE(103063), t165406, uint32_t(5)); }); });
(void)({ const Value t165408 = B14_70961; ({ const Value t165409[] = {listed({listed({listed({add(x_70970, Value(0.45)), Value(3.72)}), listed({add(x_70970, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70970, Value(0.9)), Value(3.72)}), listed({add(x_70970, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t165408, NM(210), SITE(103064), t165409, uint32_t(3)); }); });
}
}
}
{ double e_70972 = 0.0;
for (; (e_70972 < 4.0); (e_70972 = (e_70972 + 1.0))) {
{
double x_70973 = ((-7.6) + (e_70972 * 0.58));
(void)({ const Value t165411 = B14_70961; ({ const Value t165412[] = {Value(x_70973), Value(0.0), Value(0.42), Value(0.34), ({ const Value t165413[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70963, undefined, t165413, uint32_t(1)); })}; invoke(t165411, NM(120), SITE(103065), t165412, uint32_t(5)); }); });
{ double g_70974 = 0.0;
for (; (g_70974 < 3.0); (g_70974 = (g_70974 + 1.0))) {
(void)({ const Value t165415 = B14_70961; ({ const Value t165416[] = {Value(((x_70973 + 0.08) + (g_70974 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70974) & i32(1.0))))), Value(0.13), ({ const Value t165417[] = {(truthy(double(i32(e_70972) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70974) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70963, undefined, t165417, uint32_t(1)); })}; invoke(t165415, NM(349), SITE(103066), t165416, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70962, NM(656), SITE(103067)))) {
{
(void)({ const Value t165418 = B14_70961; ({ const Value t165419[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t165420[] = {dark5_70965}; call(P15_70963, undefined, t165420, uint32_t(1)); }), Value(false)}; invoke(t165418, NM(120), SITE(103068), t165419, uint32_t(6)); }); });
(void)({ const Value t165421 = B14_70961; ({ const Value t165422[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t165423[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70963, undefined, t165423, uint32_t(1)); })}; invoke(t165421, NM(120), SITE(103069), t165422, uint32_t(5)); }); });
(void)({ const Value t165424 = B14_70961; ({ const Value t165425[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70965}; invoke(t165424, NM(210), SITE(103070), t165425, uint32_t(4)); }); });
(void)({ const Value t165426 = B14_70961; ({ const Value t165427[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t165428[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70963, undefined, t165428, uint32_t(1)); })}; invoke(t165426, NM(349), SITE(103071), t165427, uint32_t(4)); }); });
(void)({ const Value t165429 = B14_70961; ({ const Value t165430[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t165431[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70963, undefined, t165431, uint32_t(1)); })}; invoke(t165429, NM(349), SITE(103072), t165430, uint32_t(4)); }); });
(void)({ const Value t165432 = B14_70961; ({ const Value t165433[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t165432, NM(210), SITE(103073), t165433, uint32_t(4)); }); });
}
}
return undefined;
}
// function 62639
Value w11258(const Call& c) { (void)c;     Value __70983 = c[0]; Value e_70984 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70984) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70984) * 0.72))), Value(1.5)})});
}
// reach4 63751
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71320 = c[0]; Value name_71321 = c[1]; 
Value w_71322 = ({ const Value t166588 = G.WIDE5_2145; ({ const Value t166589[] = {element(S44_71320, name_71321)}; invoke(t166588, NM(75), SITE(104132), t166589, uint32_t(1)); }); });
if (({ Value t166590 = w_71322; equal(t166590, ({ 0.0; undefined; })); })) {
{
(void)(w_71322 = Value(0.6));
for (Walk t166591(listed({element(S44_71320, name_71321), element(S44_71320, add(name_71321, TX(498)))})); t166591.next();) { Value l_71323 = t166591.now();
for (Walk t166592(({ const Value t166593 = l_71323; truthy(t166593) ? t166593 : Value(array()); })); t166592.next();) { Value g_71324 = t166592.now();
for (Walk t166594((truthy(get(g_71324, NM(51), SITE(104134))) ? get(g_71324, NM(51), SITE(104133)) : listed({g_71324}))); t166594.next();) { Value q2_71325 = t166594.now();
for (Walk t166595(q2_71325); t166595.next();) { Value p_71326 = t166595.now();
(void)(w_71322 = Value(({ Value t166596 = w_71322; double t166597 = (std::fabs(num(element(p_71326, 0.0))) + 0.02); Jmax(Jmax(num(t166596), t166597), (less(lengthOf(p_71326, SITE(104135)), Value(2.0), 1) ? (std::fabs(num(element(p_71326, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t166598 = G.WIDE5_2145; ({ const Value t166599[] = {element(S44_71320, name_71321), w_71322}; invoke(t166598, NM(76), SITE(104136), t166599, uint32_t(2)); }); });
}
}
return w_71322;
}
// picnic 64103
Value w11369(const Call& c) { (void)c;     Value t167077 = c[0]; if (t167077.undef()) t167077 = Value(object()); Value o_71419 = t167077; 
return Value(function(w11370, "", 1, {o_71419}, 0));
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
// function 68136
static Sleeper g11414(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71532 = c[0]; 
Value a2_71533 = ({ const Value t167510 = S44_71532; ({ const Value t167511[] = {TX(1367), TX(78)}; invoke(t167510, NM(1138), SITE(104805), t167511, uint32_t(2)); }); });
Value b_71534 = (co_await Each{({ const Value t167512[] = {S44_71532, a2_71533, add(get(S44_71532, NM(7), SITE(104806)), Value(0.5))}; call(G.bring_7554, undefined, t167512, uint32_t(3)); })});
(void)(co_await Each{({ const Value t167513 = a2_71533; ({ const Value t167514[] = {TX(117), Value(3.0)}; invoke(t167513, NM(1140), SITE(104807), t167514, uint32_t(2)); }); })});
(void)({ const double t167515 = 1.0; set(a2_71533, NM(788), Value(t167515), SITE(104808)); t167515; });
(void)({ const Value t167516 = TX(649); set(a2_71533, NM(789), t167516, SITE(104809)); t167516; });
(void)(co_await Each{({ const Value t167517 = a2_71533; ({ const Value t167518[] = {TX(637), Value(1.2)}; invoke(t167517, NM(1140), SITE(104810), t167518, uint32_t(2)); }); })});
if (truthy(({ const Value t167519 = S44_71532; ({ const Value t167520[] = {Value(0.25)}; invoke(t167519, NM(124), SITE(104811), t167520, uint32_t(1)); }); }))) {
{
(void)({ const Value t167521 = S44_71532; ({ const Value t167522[] = {TX(1425), Value((-14.0)), b_71534}; invoke(t167521, NM(1122), SITE(104812), t167522, uint32_t(3)); }); });
(void)({ const double t167523 = 1.0; set(b_71534, NM(1160), Value(t167523), SITE(104813)); t167523; });
(void)(co_await Each{({ const Value t167524 = a2_71533; ({ const Value t167525[] = {TX(1386), Value(2.0)}; invoke(t167524, NM(1140), SITE(104814), t167525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167526 = a2_71533; ({ const Value t167527[] = {TX(1238), Value(3.0)}; invoke(t167526, NM(1140), SITE(104815), t167527, uint32_t(2)); }); })});
(void)({ const double t167528 = 0.0; set(b_71534, NM(1160), Value(t167528), SITE(104816)); t167528; });
}
}
(void)(co_await Each{({ const Value t167529[] = {S44_71532, a2_71533, b_71534}; call(G.takeIn_7555, undefined, t167529, uint32_t(3)); })});
co_return undefined;
}
Value w11414(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11414(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dash 70257
Value w11571(const Call& c) { (void)c; Value self = c.self;  const Value g_72007 = c.fn->held_()[0]; const Value L5_72008 = c.fn->held_()[1];   
(void)({ const bool t170134 = false; set(g_72007, NM(737), Value(t170134), SITE(106759)); t170134; });
(void)({ const Value t170135 = get(g_72007, NM(174), SITE(106760)); set(g_72007, NM(101), t170135, SITE(106761)); t170135; });
(void)({ const bool t170136 = true; set(g_72007, NM(1164), Value(t170136), SITE(106762)); t170136; });
(void)({ const Value t170137 = L5_72008; ({ const Value t170138[] = {TX(5031), Value((-10.0)), self}; invoke(t170137, NM(1122), SITE(106763), t170138, uint32_t(3)); }); });
return undefined;
}
// function 70629
Value w11630(const Call& c) { (void)c;   const Value like_72180 = c.fn->held_()[0];  Value a2_72196 = c[0]; Value b_72197 = c[1]; 
return Value(({ Value t170796 = ({ const Value t170794[] = {a2_72196}; call(like_72180, undefined, t170794, uint32_t(1)); }); (num(t170796) - num(({ const Value t170795[] = {b_72197}; call(like_72180, undefined, t170795, uint32_t(1)); }))); }));
}
// inside 70737
Value w11648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72283 = c[0]; Value z_72284 = c[1]; 
Value P15_72285 = get(get(self, NM(1145), SITE(107612)), NM(103), SITE(107613));
return ({ const Value t170966 = ({ const Value t170964 = get(get(self, NM(1524), SITE(107614)), NM(117), SITE(107615)); ({ const Value t170965[] = {Value(function(w11649, "", 1, {x_72283, P15_72285, z_72284}, 2))}; invoke(t170964, NM(208), SITE(107616), t170965, uint32_t(1)); }); }); truthy(t170966) ? t170966 : null; });
}
// pen2 70880
Value w11677(const Call& c) { (void)c;     Value K2_72369 = c[0]; Value a2_72370 = c[1]; Value x_72371 = c[2]; Value y_72372 = c[3]; Value m3_72373 = c[4]; Value line10_72374 = c[5]; 
Value c2_72375 = get(K2_72369, NM(186), SITE(107786)); Value d_72376 = ({ const Value t171199 = get(a2_72370, NM(370), SITE(107787)); truthy(t171199) ? t171199 : Value(1.0); }); Value X_72377 = Value(function(w11678, "X", 1, {x_72371, m3_72373, d_72376}, 2)); Value Y_72378 = Value(function(w11679, "Y", 1, {y_72372, m3_72373}, 2));
return made(SHAPE(1811), {c2_72375, X_72377, Y_72378, m3_72373, Value(function(w11680, "box", 5, {c2_72375, X_72377, Y_72378, m3_72373, line10_72374, x_72371, d_72376, y_72372}, 0)), Value(function(w11681, "poly", 2, {c2_72375, X_72377, Y_72378, line10_72374, x_72371, m3_72373, d_72376, y_72372}, 0)), Value(function(w11683, "disc", 4, {c2_72375, X_72377, Y_72378, m3_72373, line10_72374, x_72371, d_72376, y_72372}, 0)), Value(function(w11684, "line", 2, {c2_72375, X_72377, Y_72378, m3_72373, x_72371, d_72376, y_72372}, 0)), Value(function(w11686, "oval", 5, {c2_72375, X_72377, Y_72378, m3_72373, x_72371, d_72376, y_72372}, 0))});
}
// cb 73333
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73428 = c[0]; Value seed2_73429 = c[1]; Value r4_73430 = c[2]; Value p_73431 = c[3]; 
Value build9_73432 = ({ const Value t173249 = ({ Value t173247; t173247 = ({ const Value t173248 = p_73431; if (t173248.none()) goto L173246; get(t173248, NM(692), SITE(109052)); }); L173246: t173247; }); truthy(t173249) ? t173249 : Value(0.0); }); Value l_73433 = Value(array()); double foot8_73434 = 0.115;
if (truthy(build9_73432)) {
return ({ const Value t173250[] = {build9_73432, W9_73428, r4_73430, p_73431, l_73433, Value(foot8_73434)}; call(G.cbs_2300, undefined, t173250, uint32_t(6)); });
}
Value age2_73435 = ({ const Value t173254 = ({ Value t173252; t173252 = ({ const Value t173253 = p_73431; if (t173253.none()) goto L173251; get(t173253, NM(1245), SITE(109053)); }); L173251: t173252; }); !t173254.none() ? t173254 : Value(1.0); }); double x_73436 = (num(W9_73428) * num(({ const Value t173255[] = {Value(0.56), Value(0.64)}; call(r4_73430, undefined, t173255, uint32_t(2)); }))); Value k_73437 = (less(age2_73435, Value(0.5), 0) ? ({ const Value t173256[] = {Value(0.7), Value(0.8)}; call(r4_73430, undefined, t173256, uint32_t(2)); }) : Value(0.87)); double wa_73438 = ({ double t173258 = (num(W9_73428) * 0.22); Jmin(t173258, num(({ const Value t173257[] = {Value(0.2), Value(0.28)}; call(r4_73430, undefined, t173257, uint32_t(2)); }))); });
(void)({ const Value t173259[] = {l_73433, r4_73430, Value((x_73436 - (wa_73438 * num(({ const Value t173260[] = {Value(1.5), Value(2.1)}; call(r4_73430, undefined, t173260, uint32_t(2)); }))))), Value((x_73436 + (wa_73438 * num(({ const Value t173261[] = {Value(1.7), Value(2.3)}; call(r4_73430, undefined, t173261, uint32_t(2)); }))))), Value(foot8_73434), ({ const Value t173262[] = {Value(0.05), Value(0.085)}; call(r4_73430, undefined, t173262, uint32_t(2)); }), Value(16.0)}; call(G.bank3_2298, undefined, t173259, uint32_t(7)); });
(void)({ double t173264 = (num(k_73437) - foot8_73434); double t173265 = (3.0 + double(i32((num(call(r4_73430, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t173266 = ({ const Value t173263[] = {Value((-0.1)), Value(0.0)}; call(r4_73430, undefined, t173263, uint32_t(2)); }); f1981(l_73433, r4_73430, x_73436, Value(foot8_73434), Value(t173264), Value(wa_73438), t173265, t173266, W9_73428, Value((less(age2_73435, Value(0.5), 0) ? 0.0 : 2.0))); });
{ double i_73439 = 0.0; double n3_73440 = (2.0 + double(i32((num(call(r4_73430, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_73439 < n3_73440); (i_73439 = (i_73439 + 1.0))) {
{
double u_73441 = (num(({ double t173269 = i_73439; add(Value(t173269), ({ const Value t173268[] = {Value(0.2), Value(0.8)}; call(r4_73430, undefined, t173268, uint32_t(2)); })); })) / n3_73440);
(void)({ double t173276 = ({ double t173273 = ({ double t173271 = (num(k_73437) - foot8_73434); (t173271 * num(({ const Value t173270[] = {Value(0.62), Value(0.16), Value(u_73441)}; call(G.mix3_265, undefined, t173270, uint32_t(3)); }))); }); (t173273 * num(({ const Value t173272[] = {Value(0.8), Value(1.15)}; call(r4_73430, undefined, t173272, uint32_t(2)); }))); }); double t173277 = (wa_73438 * num(({ const Value t173274[] = {Value(0.42), Value(0.22), Value(u_73441)}; call(G.mix3_265, undefined, t173274, uint32_t(3)); }))); f1980(l_73433, r4_73430, Value((x_73436 + (wa_73438 * (1.05 + (1.15 * u_73441))))), Value(foot8_73434), Value(t173276), Value(t173277), Value(1.9), ({ const Value t173275[] = {Value((-0.2)), Value(0.0)}; call(r4_73430, undefined, t173275, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173278[] = {l_73433, p_73431, Value(x_73436), Value(foot8_73434)}; call(G.grown3_2299, undefined, t173278, uint32_t(4)); }), made(SHAPE(1823), {Value(3.0), Value(7.0), Value(foot8_73434), Value(1.0), Value(function(w11906, "calm", 2, {}, 2))}), made(SHAPE(1831), {Value(foot8_73434), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_73436), Value(wa_73438), k_73437})});
}
// blank 75144
Value w11995(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(1850), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(15.0), Value((250.0 * G.RAD6_2360)), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0)});
}
// begin 75304
Value w12011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_74159 = c[0]; 
Value k_74160 = ({ const Value t174691 = ({ const Value t174683 = self; ({ const Value t174684[] = {({ const Value t174689 = ({ const Value t174687 = ({ const Value t174685 = global(NM(50), SITE(110015)); ({ const Value t174686[] = {G.START3_2377}; invoke(t174685, NM(71), SITE(110016), t174686, uint32_t(1)); }); }); ({ const Value t174688[] = {Value(function(w12012, "", 1, {self}, 2))}; invoke(t174687, NM(16), SITE(110017), t174688, uint32_t(1)); }); }); ({ const Value t174690[] = {Value(function(w12013, "", 1, {}, 2))}; invoke(t174689, NM(70), SITE(110018), t174690, uint32_t(1)); }); })}; invoke(t174683, NM(1137), SITE(110019), t174684, uint32_t(1)); }); }); truthy(t174691) ? t174691 : TX(12032); }); Value c2_74161 = element(G.COURSE_2376, k_74160);
(void)({ const Value t174696 = ({ Value t174695 = get(c2_74161, NM(60), SITE(110020)); add(t174695, Value((({ double t174694 = ({ Value t174692 = get(c2_74161, NM(129), SITE(110021)); (num(t174692) - num(get(c2_74161, NM(60), SITE(110022)))); }); (t174694 * num(({ const Value t174693 = self; invoke(t174693, NM(1391), SITE(110023), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t174696, SITE(110024)); t174696; });
(void)({ const Value t174697 = self; ({ const Value t174698[] = {k_74160, seconds_74159}; invoke(t174697, NM(610), SITE(110025), t174698, uint32_t(2)); }); });
return undefined;
}
// launch 75995
Value w12064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74427 = c[0]; Value k_74428 = c[1]; 
Value R6_74429 = element(G.RATES2_2405, k_74428); Value r4_74430 = get(self, NM(1391), SITE(110919)); Value z_74431 = ({ const Value t175693[] = {element(get(R6_74429, NM(522), SITE(110920)), 0.0), element(get(R6_74429, NM(522), SITE(110921)), 1.0), call(r4_74430, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175693, uint32_t(3)); }); double m3_74432 = ({ Value t175694 = get(K2_74427, NM(116), SITE(110922)); (num(t175694) / num(add(z_74431, get(K2_74427, NM(517), SITE(110923))))); }); Value L5_74433 = ({ Value t175698 = get(K2_74427, NM(103), SITE(110924)); add(t175698, Value((({ Value t175697 = get(get(K2_74427, NM(488), SITE(110925)), NM(7), SITE(110926)); (num(t175697) - num(({ const Value t175695 = K2_74427; ({ const Value t175696[] = {get(K2_74427, NM(103), SITE(110927)), z_74431}; invoke(t175695, NM(523), SITE(110928), t175696, uint32_t(2)); }); }))); }) / m3_74432))); }); Value Q6_74434 = ({ Value t175702 = get(K2_74427, NM(103), SITE(110929)); add(t175702, Value((({ Value t175701 = get(K2_74427, NM(526), SITE(110930)); (num(t175701) - num(({ const Value t175699 = K2_74427; ({ const Value t175700[] = {get(K2_74427, NM(103), SITE(110931)), z_74431}; invoke(t175699, NM(523), SITE(110932), t175700, uint32_t(2)); }); }))); }) / m3_74432))); }); double W9_74435 = (num(Q6_74434) - num(L5_74433)); double wd_74436 = (less(get(get(K2_74427, NM(504), SITE(110933)), NM(505), SITE(110934)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_74437 = ({ const Value t175703 = get(get(K2_74427, NM(268), SITE(110935)), NM(296), SITE(110936)); truthy(t175703) ? t175703 : Value(0.0); });
if (truthy(({ const Value t175705 = ({ const Value t175704 = get(K2_74427, NM(366), SITE(110937)); !truthy(t175704) ? t175704 : get(R6_74429, NM(1053), SITE(110938)); }); !truthy(t175705) ? t175705 : Value(less(z_74431, Value(45.0), 0)); }))) {
return null;
}
double sp_74438 = ({ double t175706 = Jmax(5.0, std::fabs(num(get(get(K2_74427, NM(504), SITE(110939)), NM(505), SITE(110940))))); (t175706 * num(get(R6_74429, NM(116), SITE(110941)))); });
double rel_74439 = ((wd_74436 * sp_74438) - num(v_74437));
double s2_74440 = ((rel_74439 < 0.0) ? (-1.0) : 1.0);
(void)(rel_74439 = (s2_74440 * num(({ const Value t175707[] = {Value(std::fabs(rel_74439)), Value((W9_74435 / 13.0)), Value((W9_74435 / num(get(R6_74429, NM(807), SITE(110942)))))}; call(G.clamp4_264, undefined, t175707, uint32_t(3)); }))));
Value X_74441 = ((s2_74440 < 0.0) ? add(Q6_74434, Value(3.0)) : Value((num(L5_74433) - 3.0)));
Value e_74442 = made(SHAPE(1860), {k_74428, z_74431, X_74441, add(Value(rel_74439), v_74437), Value(rel_74439), Value(s2_74440), Value(wd_74436), Value(0.0), Value(({ double t175712 = (({ const Value t175708 = self; const Value t175710 = get(t175708, NM(126), SITE(110943)); const double t175711 = (num(t175710) + 1.0); set(t175708, NM(126), Value(t175711), SITE(110944)); t175711; }) * 7.0); (t175712 + double(i32((num(call(r4_74430, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R6_74429, NM(1053), SITE(110947))) ? Value(0.0) : ({ const Value t175713[] = {get(R6_74429, NM(3229), SITE(110945)), get(R6_74429, NM(3230), SITE(110946)), call(r4_74430, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t175713, uint32_t(3)); })), call(r4_74430, undefined, nullptr, uint32_t(0)), Value(({ double t175714 = (less(call(r4_74430, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t175714 * (1.5 + (3.0 * num(call(r4_74430, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t175715 = get(self, NM(117), SITE(110948)); ({ const Value t175716[] = {e_74442}; invoke(t175715, NM(2), SITE(110949), t175716, uint32_t(1)); }); });
return e_74442;
}
// bin 76161
Value w12076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74506 = c[0]; Value e_74507 = c[1]; Value c2_74508 = c[2]; Value P15_74509 = c[3]; Value t_74510 = c[4]; 
(void)({ const Value t175950 = c2_74508; ({ const Value t175951[] = {Value(0.0), Value(0.45)}; invoke(t175950, NM(187), SITE(111109), t175951, uint32_t(2)); }); });
(void)({ const Value t175952 = c2_74508; ({ const Value t175953[] = {Value(({ double t175954 = ((-num(t_74510)) * 3.4); (t175954 * Jsign(num(get(e_74507, NM(3227), SITE(111110))))); }))}; invoke(t175952, NM(279), SITE(111111), t175953, uint32_t(1)); }); });
(void)({ const Value t175955 = self; ({ const Value t175956[] = {c2_74508, ({ const Value t175957[] = {({ Value t175958 = listed({listed({Value(58.0), Value(66.0), Value(70.0)}), listed({Value(52.0), Value(88.0), Value(60.0)}), listed({Value(64.0), Value(88.0), Value(122.0)}), listed({Value(168.0), Value(142.0), Value(50.0)})}); element(t175958, double(i32((num(get(e_74507, NM(1206), SITE(111112))) * 4.0)) | i32(0.0))); })}; call(P15_74509, undefined, t175957, uint32_t(1)); }), Value((-0.5)), Value((0.5 + (0.5 * std::sin((num(t_74510) * 8.0)))))}; invoke(t175955, NM(3232), SITE(111113), t175956, uint32_t(4)); }); });
return undefined;
}
// shelter 76705
Value w12116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74702 = c[0]; Value out10_74703 = c[1]; 
const Value t176765 = K2_74702; needObject(t176765); Value here3_74704 = get(t176765, NM(504), SITE(111708)); Value time_74705 = get(t176765, NM(507), SITE(111709)); Value near14_74706 = get(t176765, NM(450), SITE(111710)); Value q2_74707 = ({ const Value t176768 = get(self, NM(779), SITE(111711)); truthy(t176768) ? t176768 : ({ const Value t176766 = self; ({ const Value t176767[] = {here3_74704}; invoke(t176766, NM(754), SITE(111712), t176767, uint32_t(1)); }); }); }); Value st6_74708 = ({ const Value t176769 = near14_74706; ({ const Value t176770[] = {Value(function(w12117, "", 1, {K2_74702}, 2))}; invoke(t176769, NM(208), SITE(111713), t176770, uint32_t(1)); }); }); double wet7_74709 = ({ Value t176771 = get(q2_74707, NM(542), SITE(111714)); Jmax(num(t176771), (0.8 * num(get(here3_74704, NM(1376), SITE(111715))))); });
(void)({ const Value t176774 = ({ const Value t176772 = get(self, NM(293), SITE(111716)); ({ const Value t176773[] = {Value(function(w12118, "", 1, {time_74705}, 2))}; invoke(t176772, NM(70), SITE(111717), t176773, uint32_t(1)); }); }); set(self, NM(293), t176774, SITE(111718)); t176774; });
if (truthy(({ const Value t176777 = ({ const Value t176775 = st6_74708; !truthy(t176775) ? t176775 : Value((wet7_74709 > 0.28)); }); !truthy(t176777) ? t176777 : Value(!({ Value t176776 = get(self, NM(3239), SITE(111719)); less(t176776, add(time_74705, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3239), SITE(111720)), time_74705, 1)) {
{
Value r4_74712 = get(self, NM(1391), SITE(111721)); bool first4_74713 = (({ Value t176778 = get(self, NM(3239), SITE(111722)); equal(t176778, ({ 0.0; undefined; })); }) || ((num(time_74705) - num(get(self, NM(3239), SITE(111723)))) > 60.0));
(void)({ const Value t176780 = ({ Value t176779 = add(time_74705, Value(7.0)); add(t176779, Value((26.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3239), t176780, SITE(111724)); t176780; });
if ((!first4_74713 || less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74714 = (less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74715 = ({ Value t176785 = get(st6_74708, NM(103), SITE(111725)); add(t176785, ({ const Value t176784 = ({ Value t176782; t176782 = ({ const Value t176783 = get(get(get(self, NM(4), SITE(111726)), NM(104), SITE(111727)), NM(756), SITE(111728)); if (t176783.none()) goto L176781; get(t176783, NM(1083), SITE(111729)); }); L176781: t176782; }); !t176784.none() ? t176784 : Value(3.2); })); }); double edge8_74716 = ((side8_74714 < 0.0) ? (num(door5_74715) - num(get(K2_74702, NM(613), SITE(111730)))) : (num(get(K2_74702, NM(614), SITE(111731))) - num(door5_74715))); double a2_74717 = ({ double t176786 = (27.0 + (8.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0))))); Jmax(t176786, ((edge8_74716 + 3.0) + (3.0 * num(call(r4_74712, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74717 < 75.0)) {
(void)({ const Value t176787 = get(self, NM(293), SITE(111732)); ({ const Value t176788[] = {made(SHAPE(1865), {door5_74715, time_74705, Value(side8_74714), Value((a2_74717 / 3.6)), Value(a2_74717), Value(double(i32((num(call(r4_74712, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74712, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176787, NM(2), SITE(111733), t176788, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74708)) {
(void)({ const Value t176789 = ({ 0.0; undefined; }); set(self, NM(3239), t176789, SITE(111734)); t176789; });
}
}
for (Walk t176790(get(self, NM(293), SITE(111735))); t176790.next();) { Value e_74718 = t176790.now();
{
double v_74719 = 3.6; Value X_74720 = ({ Value t176793 = get(e_74718, NM(103), SITE(111736)); add(t176793, Value(({ Value t176792 = get(e_74718, NM(271), SITE(111737)); (num(t176792) * Jmax(0.0, ({ Value t176791 = get(e_74718, NM(60), SITE(111738)); (num(t176791) - (v_74719 * (num(time_74705) - num(get(e_74718, NM(1246), SITE(111739)))))); }))); }))); });
double left_74721 = ({ Value t176794 = get(e_74718, NM(807), SITE(111740)); (num(t176794) - (num(time_74705) - num(get(e_74718, NM(1246), SITE(111741))))); });
if ((left_74721 <= 0.0)) {
continue;
}
(void)({ const Value t176795 = out10_74703; ({ const Value t176796[] = {listed({get(e_74718, NM(522), SITE(111742)), Value(function(w12119, "", 0, {K2_74702, Value(left_74721), X_74720, e_74718, time_74705, here3_74704, self}, 2))})}; invoke(t176795, NM(2), SITE(111743), t176796, uint32_t(1)); }); });
}
}
return undefined;
}
// ducks 76767
Value w12123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74740 = c[0]; Value q2_74741 = c[1]; 
if (less(({ const Value t176866[] = {get(get(self, NM(4), SITE(111822)), NM(516), SITE(111823)), Value(1350.0), Value(Jround(num(get(q2_74741, NM(103), SITE(111824)))))}; call(G.hash_268, undefined, t176866, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176867 = K2_74740; needObject(t176867); Value c2_74742 = get(t176867, NM(186), SITE(111825)); Value time_74743 = get(t176867, NM(507), SITE(111826)); double z_74744 = 33.4; double m3_74745 = ({ Value t176868 = get(K2_74740, NM(116), SITE(111827)); (num(t176868) / num(add(Value(z_74744), get(K2_74740, NM(517), SITE(111828))))); }); double W9_74746 = ({ Value t176869 = get(q2_74741, NM(428), SITE(111829)); (num(t176869) - num(get(q2_74741, NM(123), SITE(111830)))); }); double A3_74747 = ({ Value t176872 = ({ const Value t176870[] = {Value(W9_74746), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176870, uint32_t(3)); }); (num(t176872) * num(({ const Value t176871[] = {get(get(get(get(self, NM(4), SITE(111831)), NM(668), SITE(111832)), NM(611), SITE(111833)), NM(493), SITE(111834)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176871, uint32_t(3)); }))); });
if ((A3_74747 < 0.02)) {
return undefined;
}
Value was_74748 = get(c2_74742, NM(30), SITE(111835));
(void)({ const double t176873 = (num(was_74748) * A3_74747); set(c2_74742, NM(30), Value(t176873), SITE(111836)); t176873; });
double T6_74749 = (W9_74746 / 0.55); double u_74750 = Jmod(num(({ double t176875 = (num(time_74743) / T6_74749); add(Value(t176875), ({ const Value t176874[] = {Value(double(i32(num(get(q2_74741, NM(103), SITE(111837)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176874, uint32_t(2)); })); })), 2.0); double dir_74751 = ((u_74750 < 1.0) ? 1.0 : (-1.0)); Value X_74752 = add(add(get(q2_74741, NM(123), SITE(111838)), Value(5.0)), Value(((W9_74746 - 10.0) * ((u_74750 < 1.0) ? u_74750 : (2.0 - u_74750)))));
(void)({ const Value t176876 = get(K2_74740, NM(190), SITE(111839)); set(c2_74742, NM(289), t176876, SITE(111840)); t176876; });
(void)({ const Value t176878 = ({ const Value t176877 = TX(225); set(c2_74742, NM(325), t176877, SITE(111841)); t176877; }); set(c2_74742, NM(303), t176878, SITE(111842)); t176878; });
{ double i_74753 = 0.0;
for (; (i_74753 < 6.0); (i_74753 = (i_74753 + 1.0))) {
{
double k_74754 = (truthy(i_74753) ? 0.5 : 1.0); Value x_74755 = ({ const Value t176880 = K2_74740; ({ const Value t176881[] = {Value((num(X_74752) - (dir_74751 * (truthy(i_74753) ? (0.7 + (i_74753 * 0.62)) : 0.0)))), Value(z_74744)}; invoke(t176880, NM(523), SITE(111843), t176881, uint32_t(2)); }); }); Value y_74756 = ({ Value t176885 = ({ const Value t176882 = K2_74740; ({ const Value t176883[] = {get(q2_74741, NM(13), SITE(111844)), Value(z_74744)}; invoke(t176882, NM(524), SITE(111845), t176883, uint32_t(2)); }); }); add(t176885, Value((0.5 * std::sin(({ double t176884 = (num(time_74743) * 2.4); (t176884 + i_74753); }))))); });
if ((less(x_74755, Value((num(get(get(K2_74740, NM(488), SITE(111846)), NM(7), SITE(111847))) - 10.0)), 0) || less(x_74755, add(get(K2_74740, NM(526), SITE(111848)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176886 = c2_74742; invoke(t176886, NM(35), SITE(111849), nullptr, uint32_t(0)); });
(void)({ const Value t176887 = c2_74742; ({ const Value t176888[] = {x_74755, y_74756}; invoke(t176887, NM(187), SITE(111850), t176888, uint32_t(2)); }); });
(void)({ const Value t176889 = c2_74742; ({ const Value t176890[] = {Value((((dir_74751 * m3_74745) * k_74754) * 1.35)), Value((((-m3_74745) * k_74754) * 1.35))}; invoke(t176889, NM(188), SITE(111851), t176890, uint32_t(2)); }); });
(void)({ const double t176891 = ((0.7 / m3_74745) / k_74754); set(c2_74742, NM(290), Value(t176891), SITE(111852)); t176891; });
(void)({ const Value t176894 = ({ const Value t176892 = self; ({ const Value t176893[] = {K2_74740, Value(z_74744), (truthy(i_74753) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176892, NM(193), SITE(111853), t176893, uint32_t(3)); }); }); set(c2_74742, NM(27), t176894, SITE(111854)); t176894; });
(void)({ const Value t176895 = c2_74742; invoke(t176895, NM(119), SITE(111855), nullptr, uint32_t(0)); });
(void)({ const Value t176896 = c2_74742; ({ const Value t176897[] = {Value((-0.32)), Value(0.16)}; invoke(t176896, NM(326), SITE(111856), t176897, uint32_t(2)); }); });
(void)({ const Value t176898 = c2_74742; ({ const Value t176899[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176898, NM(327), SITE(111857), t176899, uint32_t(4)); }); });
(void)({ const Value t176900 = c2_74742; ({ const Value t176901[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176900, NM(327), SITE(111858), t176901, uint32_t(4)); }); });
(void)({ const Value t176902 = c2_74742; ({ const Value t176903[] = {Value(0.2), Value(0.3)}; invoke(t176902, NM(276), SITE(111859), t176903, uint32_t(2)); }); });
(void)({ const Value t176904 = c2_74742; ({ const Value t176905[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176904, NM(327), SITE(111860), t176905, uint32_t(4)); }); });
(void)({ const Value t176906 = c2_74742; ({ const Value t176907[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176906, NM(327), SITE(111861), t176907, uint32_t(4)); }); });
(void)({ const Value t176908 = c2_74742; ({ const Value t176909[] = {Value(0.06), Value(0.2)}; invoke(t176908, NM(276), SITE(111862), t176909, uint32_t(2)); }); });
(void)({ const Value t176910 = c2_74742; ({ const Value t176911[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176910, NM(327), SITE(111863), t176911, uint32_t(4)); }); });
(void)({ const Value t176912 = c2_74742; invoke(t176912, NM(277), SITE(111864), nullptr, uint32_t(0)); });
(void)({ const Value t176913 = c2_74742; invoke(t176913, NM(204), SITE(111865), nullptr, uint32_t(0)); });
(void)({ const Value t176914 = c2_74742; invoke(t176914, NM(291), SITE(111866), nullptr, uint32_t(0)); });
(void)({ const Value t176917 = ({ const Value t176915 = self; ({ const Value t176916[] = {K2_74740, Value(z_74744), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176915, NM(193), SITE(111867), t176916, uint32_t(3)); }); }); set(c2_74742, NM(27), t176917, SITE(111868)); t176917; });
(void)({ const Value t176918 = c2_74742; invoke(t176918, NM(119), SITE(111869), nullptr, uint32_t(0)); });
(void)({ const Value t176919 = c2_74742; ({ const Value t176920[] = {Value(0.23), Value(0.42)}; invoke(t176919, NM(326), SITE(111870), t176920, uint32_t(2)); }); });
(void)({ const Value t176921 = c2_74742; ({ const Value t176922[] = {Value(0.37), Value(0.38)}; invoke(t176921, NM(276), SITE(111871), t176922, uint32_t(2)); }); });
(void)({ const Value t176923 = c2_74742; ({ const Value t176924[] = {Value(0.23), Value(0.36)}; invoke(t176923, NM(276), SITE(111872), t176924, uint32_t(2)); }); });
(void)({ const Value t176925 = c2_74742; invoke(t176925, NM(204), SITE(111873), nullptr, uint32_t(0)); });
(void)({ const Value t176926 = c2_74742; invoke(t176926, NM(40), SITE(111874), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176927 = was_74748; set(c2_74742, NM(30), t176927, SITE(111875)); t176927; });
return undefined;
}
// things 77079
Value w12148(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74938 = c[0]; 
if (truthy(get(self, NM(1398), SITE(112176)))) {
{
(void)({ const bool t177286 = false; set(self, NM(1398), Value(t177286), SITE(112177)); t177286; });
Value W9_74939 = get(self, NM(110), SITE(112178));
(void)({ const Value t177287 = W9_74939; ({ const Value t177288[] = {K2_74938, get(self, NM(2649), SITE(112179))}; invoke(t177287, NM(655), SITE(112180), t177288, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_74939, NM(1457), SITE(112181)), SITE(112182)))) {
(void)({ const Value t177291 = ({ const Value t177290 = get(K2_74938, NM(104), SITE(112185)); Value t177289 = get(t177290, NM(1457), SITE(112183)); if (!truthy(t177289)) { t177289 = Value(array()); set(t177290, NM(1457), t177289, SITE(112184)); } t177289; }); ({ Arr* t177292 = array(1); spread(t177292, ({ const Value t177293 = get(W9_74939, NM(1457), SITE(112186)); ({ const Value t177294[] = {Value(0.0)}; invoke(t177293, NM(540), SITE(112187), t177294, uint32_t(1)); }); })); const Value t177292r = invoke(t177291, NM(2), SITE(112188), t177292->a, uint32_t(t177292->n)); keep(t177292); t177292r; }); });
}
}
}
return ({ const Value t177295 = get(self, NM(110), SITE(112189)); ({ const Value t177296[] = {K2_74938}; invoke(t177295, NM(1485), SITE(112190), t177296, uint32_t(1)); }); });
}
// function 77111
Value w12155(const Call& c) { (void)c;     Value v_74965 = c[0]; 
return Value((num(v_74965) / 100.0));
}
// function 77184
Value w12160(const Call& c) { (void)c;   const double w_75042 = num(c.fn->held_()[0]);  Value q2_75044 = c[0]; 
return Value((num(q2_75044) - w_75042));
}
// lying 78063
Value w12228(const Call& c) { (void)c;     Value p_75856 = c[0]; Value n3_75857 = c[1]; Value t178787 = c[2]; if (t178787.undef()) t178787 = Value(object()); Value s2_75858 = t178787; 
{ double i_75859 = 0.0;
for (; less(Value(i_75859), n3_75857, 0); (i_75859 = (i_75859 + 1.0))) {
{
double o_75860 = ((Jmod((i_75859 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t178789 = p_75856; ({ const Value t178790[] = {Value(((-0.315) + o_75860)), Value((i_75859 * 0.205)), Value(0.63), Value(0.2), ({ const Value t178791 = p_75856; ({ const Value t178792[] = {Value(0.0), Value((i_75859 * 0.205)), Value(0.0), Value(((i_75859 * 0.205) + 0.2)), listed({Value(0.0), TX(1844)}), listed({Value(0.55), TX(395)}), listed({Value(1.0), TX(12072)})}; invoke(t178791, NM(127), SITE(113434), t178792, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t178789, NM(61), SITE(113435), t178790, uint32_t(7)); }); });
{ double q2_75861 = (-4.0);
for (; (q2_75861 < 5.0); (q2_75861 = (q2_75861 + 1.0))) {
(void)({ const Value t178794 = p_75856; ({ const Value t178795[] = {listed({listed({Value(((q2_75861 * 0.066) + o_75860)), Value(((i_75859 * 0.205) + 0.035))}), listed({Value(({ double t178796 = ((q2_75861 * 0.066) + o_75860); (t178796 + (truthy(double(i32(q2_75861) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_75859 * 0.205) + 0.165))})}), TX(12073), Value(0.008)}; invoke(t178794, NM(117), SITE(113436), t178795, uint32_t(3)); }); });
} }
(void)({ const Value t178797 = p_75856; ({ const Value t178798[] = {listed({listed({Value(((-0.27) + o_75860)), Value(((i_75859 * 0.205) + 0.18))}), listed({Value((0.27 + o_75860)), Value(((i_75859 * 0.205) + 0.18))})}), TX(12074), Value(0.01)}; invoke(t178797, NM(117), SITE(113437), t178798, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78603
Value w12285(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76064 = c[0]; 
return ({ const Value t179531[] = {p2_76064, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179531, uint32_t(5)); });
}
// function 78862
Value w12319(const Call& c) { (void)c;   const Value s2_76128 = c.fn->held_()[0];  Value p2_76130 = c[0]; 
return f2070(p2_76130, s2_76128);
}
// hump 78864
Value w12320(const Call& c) { (void)c;     Value p_76131 = c[0]; Value G23_76132 = c[1]; Value t179709 = c[2]; if (t179709.undef()) t179709 = Value(0.0); Value pitch_76133 = t179709; Value t179710 = c[3]; if (t179710.undef()) t179710 = Value(0.0); Value j_76134 = t179710; Value t179711 = c[4]; if (t179711.undef()) t179711 = Value(object()); Value o_76135 = t179711; 
if (truthy(get(o_76135, NM(294), SITE(113926)))) {
return undefined;
}
const Value t179712 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_76136 = element(t179712, 0.0); Value hy2_76137 = element(t179712, 1.0); double a2_76138 = (((num(({ const Value t179713 = get(o_76135, NM(164), SITE(113927)); truthy(t179713) ? t179713 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t179714 = p_76131; ({ const Value t179715[] = {Value(0.0), get(G23_76132, NM(61), SITE(113928)), Value(function(w12323, "", 1, {G23_76132, p_76131, hx7_76136, hy2_76137, Value(a2_76138)}, 2)), pitch_76133}; invoke(t179714, NM(638), SITE(113929), t179715, uint32_t(4)); }); });
return undefined;
}
// state 78918
Value w12338(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// brink 81723
Value w12502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77031 = c[0]; Value z_77032 = c[1]; 
if (less(z_77032, Value(1500.0), 1)) {
return Value(0.0);
}
Value w_77033 = get(self, NM(4), SITE(115007)); Value RG_77034 = get(self, NM(619), SITE(115008)); Value c2_77035 = ({ const Value t181470 = w_77033; ({ const Value t181471[] = {X_77031}; invoke(t181470, NM(455), SITE(115009), t181471, uint32_t(1)); }); }); double left_77036 = (num(X_77031) - num(get(c2_77035, NM(461), SITE(115010)))); double right3_77037 = (num(get(c2_77035, NM(101), SITE(115011))) - num(X_77031)); bool own9_77038 = !!truthy(get(element(RG_77034, get(c2_77035, NM(199), SITE(115012))), NM(64), SITE(115013)));
if ((Jmin(left_77036, right3_77037) > 2400.0)) {
return Value((own9_77038 ? 10000.0 : 0.0));
}
bool l_77039 = (left_77036 < right3_77037); double d_77040 = (l_77039 ? left_77036 : right3_77037); Value o_77041 = ({ const Value t181472 = w_77033; ({ const Value t181473[] = {(l_77039 ? Value((num(get(c2_77035, NM(461), SITE(115014))) - 1.0)) : add(get(c2_77035, NM(101), SITE(115015)), Value(1.0)))}; invoke(t181472, NM(455), SITE(115016), t181473, uint32_t(1)); }); });
if ((!!truthy(get(element(RG_77034, get(o_77041, NM(199), SITE(115017))), NM(64), SITE(115018))) == own9_77038)) {
return Value((own9_77038 ? 10000.0 : 0.0));
}
double id_77042 = Jround(num((l_77039 ? get(c2_77035, NM(461), SITE(115019)) : get(c2_77035, NM(101), SITE(115020))))); Value sd_77043 = get(w_77033, NM(516), SITE(115021)); double e_77044 = ({ double t181480 = ({ double t181477 = (((own9_77038 ? d_77040 : (-d_77040)) - 46.0) - (26.0 * num(({ const Value t181474[] = {sd_77043, Value(1700.0), Value((id_77042 + (num(z_77032) / 60.0)))}; call(G.noise_269, undefined, t181474, uint32_t(3)); })))); (t181477 - ({ double t181476 = (num(z_77032) * 0.3); (t181476 * num(({ const Value t181475[] = {sd_77043, Value(1701.0), Value((id_77042 + (std::log(num(z_77032)) * 2.3)))}; call(G.noise_269, undefined, t181475, uint32_t(3)); }))); })); }); (t181480 - ({ double t181479 = Jmin(9.0, (num(z_77032) * 0.06)); (t181479 * num(({ const Value t181478[] = {sd_77043, Value(1702.0), Value((num(X_77031) / (3.0 + (num(z_77032) * 0.04))))}; call(G.noise_269, undefined, t181478, uint32_t(3)); }))); })); });
return Value(((e_77044 <= 0.0) ? 0.0 : ({ double t181482 = Jmax(500.0, (num(z_77032) * 1.6)); (t181482 * num(({ const Value t181481[] = {Value(e_77044), Value(0.0), Value((40.0 + (num(z_77032) * 0.1)))}; call(G.ease_267, undefined, t181481, uint32_t(3)); }))); })));
}
// landOf 82138
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value w_77356 = c[0]; 
Box* l_77357 = box(({ const Value t182055 = G.lands_2690; ({ const Value t182056[] = {w_77356}; invoke(t182055, NM(75), SITE(115374), t182056, uint32_t(1)); }); }));
if (!truthy(l_77357->v)) {
{
(void)({ const Value t182057 = G.lands_2690; ({ const Value t182058[] = {w_77356, (l_77357->v = ({ const Value t182059[] = {w_77356}; construct(G.Land_2665, t182059, uint32_t(1)); }))}; invoke(t182057, NM(76), SITE(115375), t182058, uint32_t(2)); }); });
(void)({ Value t182062 = l_77357->v; ({ const Value t182061 = ({ const Value t182060[] = {w_77356}; construct(G.Traffic_1866, t182060, uint32_t(1)); }); set(t182062, NM(843), t182061, SITE(115376)); t182061; }); });
(void)({ Value t182068 = l_77357->v; ({ const Value t182067 = ({ Value t182066 = get(l_77357->v, NM(843), SITE(115378)); ({ const Value t182065 = ({ const Value t182064 = ({ const Value t182063[] = {w_77356, l_77357->v}; construct(G.Roadside_1523, t182063, uint32_t(2)); }); set(w_77356, NM(518), t182064, SITE(115377)); t182064; }); set(t182066, NM(518), t182065, SITE(115379)); t182065; }); }); set(t182068, NM(271), t182067, SITE(115380)); t182067; }); });
(void)({ Value t182071 = l_77357->v; ({ const Value t182070 = ({ const Value t182069[] = {w_77356}; construct(G.Guests_2125, t182069, uint32_t(1)); }); set(t182071, NM(1524), t182070, SITE(115381)); t182070; }); });
(void)({ Value t182073 = get(l_77357->v, NM(1524), SITE(115383)); ({ const Value t182072 = get(l_77357->v, NM(843), SITE(115382)); set(t182073, NM(670), t182072, SITE(115384)); t182072; }); });
(void)({ Value t182075 = get(l_77357->v, NM(1524), SITE(115385)); ({ const Value t182074 = Value(function(w12554, "", 2, {Value(reinterpret_cast<uint64_t>(l_77357), 0)}, 2)); set(t182075, NM(1028), t182074, SITE(115386)); t182074; }); });
(void)({ Value t182078 = l_77357->v; ({ const Value t182077 = ({ const Value t182076[] = {w_77356, get(l_77357->v, NM(1524), SITE(115387))}; construct(G.Life_2231, t182076, uint32_t(2)); }); set(t182078, NM(1093), t182077, SITE(115388)); t182077; }); });
(void)({ Value t182081 = l_77357->v; ({ const Value t182080 = ({ const Value t182079[] = {w_77356}; construct(G.Air_2241, t182079, uint32_t(1)); }); set(t182081, NM(732), t182080, SITE(115389)); t182080; }); });
(void)({ const Value t182083 = ({ const Value t182082[] = {w_77356}; construct(G.Herds_2270, t182082, uint32_t(1)); }); set(w_77356, NM(1515), t182083, SITE(115390)); t182083; });
(void)({ Value t182085 = get(w_77356, NM(1515), SITE(115391)); ({ const Value t182084 = Value(function(w12555, "", 2, {Value(reinterpret_cast<uint64_t>(l_77357), 0)}, 2)); set(t182085, NM(568), t182084, SITE(115392)); t182084; }); });
(void)({ const Value t182086 = Value(function(w12556, "", 2, {w_77356}, 2)); set(w_77356, NM(3008), t182086, SITE(115393)); t182086; });
(void)({ Value t182088 = l_77357->v; ({ const Value t182087 = Value(array()); set(t182088, NM(1457), t182087, SITE(115394)); t182087; }); });
(void)({ Value t182090 = l_77357->v; ({ const Value t182089 = construct(global(NM(653), SITE(115395)), nullptr, uint32_t(0)); set(t182090, NM(1481), t182089, SITE(115396)); t182089; }); });
(void)({ Value t182092 = l_77357->v; ({ const Value t182091 = construct(G.Lamp_2627, nullptr, uint32_t(0)); set(t182092, NM(133), t182091, SITE(115397)); t182091; }); });
(void)({ Value t182094 = l_77357->v; ({ const Value t182093 = construct(G.Eye_2622, nullptr, uint32_t(0)); set(t182094, NM(287), t182093, SITE(115398)); t182093; }); });
Value a2_77358 = get(w_77356, NM(104), SITE(115399));
(void)({ Value t182097 = l_77357->v; ({ const Value t182096 = ({ Obj* t182095 = object(2); copyInto(t182095, G.LEAF_2662); copyInto(t182095, get(a2_77358, NM(1082), SITE(115400))); Value{t182095}; }); set(t182097, NM(1082), t182096, SITE(115401)); t182096; }); });
if (!truthy(get(a2_77358, NM(1079), SITE(115402)))) {
(void)({ const Value t182099 = ({ Obj* t182098 = object(2); copyInto(t182098, G.STEM_2673); copyInto(t182098, get(a2_77358, NM(1117), SITE(115403))); Value{t182098}; }); set(a2_77358, NM(1117), t182099, SITE(115404)); t182099; });
}
(void)({ Value t182102 = l_77357->v; ({ const Value t182101 = ({ Obj* t182100 = object(2); copyInto(t182100, G.GOLD4_2663); copyInto(t182100, get(a2_77358, NM(1116), SITE(115405))); Value{t182100}; }); set(t182102, NM(1116), t182101, SITE(115406)); t182101; }); });
(void)({ Value t182105 = l_77357->v; ({ const Value t182104 = ({ Obj* t182103 = object(2); copyInto(t182103, G.MAT_2660); copyInto(t182103, get(a2_77358, NM(484), SITE(115407))); Value{t182103}; }); set(t182105, NM(484), t182104, SITE(115408)); t182104; }); });
if (truthy(get(a2_77358, NM(3284), SITE(115409)))) {
for (Keys t182106(get(a2_77358, NM(3284), SITE(115410))); t182106.next();) { Value k_77365 = t182106.now();
(void)({ const Value t182108 = G.SHAPES2_2685; const Value t182109 = k_77365; Value t182107 = element(t182108, t182109); if (!truthy(t182107)) { t182107 = ({ const Value t182110[] = {({ const Value t182111 = get(a2_77358, NM(3284), SITE(115411)); const Value t182112 = element(t182111, k_77365); ({ const Value t182113[] = {G.set3_2684, G.hash_268, G.SHAPES2_2685}; call(t182112, t182111, t182113, uint32_t(3)); }); })}; call(G.alike_2681, undefined, t182110, uint32_t(1)); }); put(t182108, t182109, t182107); } t182107; });
}
}
if (truthy(({ Value t182115; t182115 = ({ const Value t182116 = get(a2_77358, NM(1566), SITE(115412)); if (t182116.none()) goto L182114; get(t182116, NM(3284), SITE(115413)); }); L182114: t182115; }))) {
(void)({ const Value t182117[] = {get(get(a2_77358, NM(1566), SITE(115414)), NM(3284), SITE(115415))}; call(G.things3_1874, undefined, t182117, uint32_t(1)); });
}
}
}
return l_77357->v;
}
// vineyards 88403
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78213 = c[0]; Value X_78214 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t184423[] = {sd_78213, Value(1424.0), Value((num(X_78214) / 1500.0))}; call(G.noise_269, undefined, t184423, uint32_t(3)); })))));
}
// function 89018
Value w12763(const Call& c) { (void)c;     Value e_78501 = c[0]; 
return Value(less(get(get(e_78501, NM(504), SITE(117127)), NM(42), SITE(117128)), Value(1700.0), 0));
}
// truckstop 91144
Value w12950(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79449 = c[0]; Value i_79450 = c[1]; Value T6_79451 = c[2]; 
const Value t187349 = T6_79451; needObject(t187349); Value r4_79452 = get(t187349, NM(61), SITE(118547)); Value P15_79453 = ({ const Value t187350[] = {K2_79449, get(T6_79451, NM(481), SITE(118548)), add(get(T6_79451, NM(8), SITE(118549)), Value(1.0)), get(T6_79451, NM(302), SITE(118550)), get(T6_79451, NM(49), SITE(118551))}; call(G.pen4_2849, undefined, t187350, uint32_t(5)); });
(void)({ const double t187351 = 0.9; set(get(K2_79449, NM(186), SITE(118552)), NM(290), Value(t187351), SITE(118553)); t187351; });
(void)({ const Value t187352 = P15_79453; ({ const Value t187353[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t187354 = T6_79451; ({ const Value t187355[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t187354, NM(484), SITE(118554), t187355, uint32_t(1)); }); })}; invoke(t187352, NM(488), SITE(118555), t187353, uint32_t(5)); }); });
(void)({ const Value t187356 = P15_79453; ({ const Value t187357[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t187358 = T6_79451; ({ const Value t187359[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t187358, NM(484), SITE(118556), t187359, uint32_t(1)); }); })}; invoke(t187356, NM(488), SITE(118557), t187357, uint32_t(5)); }); });
{ double e_79454 = 0.0;
for (; (e_79454 < 6.0); (e_79454 = (e_79454 + 1.0))) {
(void)({ const Value t187361 = P15_79453; ({ const Value t187362[] = {Value(((-38.6) + (e_79454 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t187363[] = {K2_79449, Value(0.15)}; call(G.pane6_2848, undefined, t187363, uint32_t(2)); })}; invoke(t187361, NM(488), SITE(118558), t187362, uint32_t(5)); }); });
} }
(void)({ const Value t187364 = P15_79453; ({ const Value t187365[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t187366 = T6_79451; ({ const Value t187367[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t187366, NM(484), SITE(118559), t187367, uint32_t(1)); }); })}; invoke(t187364, NM(488), SITE(118560), t187365, uint32_t(5)); }); });
(void)({ const Value t187368 = P15_79453; ({ const Value t187369[] = {({ const Value t187370 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t187371[] = {Value(function(w12951, "", 1, {}, 2))}; invoke(t187370, NM(16), SITE(118561), t187371, uint32_t(1)); }); }), get(T6_79451, NM(49), SITE(118562)), Value(1.2)}; invoke(t187368, NM(210), SITE(118563), t187369, uint32_t(3)); }); });
if (less(get(get(K2_79449, NM(207), SITE(118564)), NM(65), SITE(118565)), Value(0.01), 1)) {
{
(void)({ Value t187375 = get(K2_79449, NM(186), SITE(118569)); ({ const Value t187374 = ({ const Value t187372 = K2_79449; ({ const Value t187373[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79449, NM(207), SITE(118566)), NM(65), SITE(118567)))))}; invoke(t187372, NM(479), SITE(118568), t187373, uint32_t(2)); }); }); set(t187375, NM(27), t187374, SITE(118570)); t187374; }); });
{ double e_79456 = (-8.0);
for (; (e_79456 < 15.0); (void)(e_79456 = (e_79456 + 4.0))) {
(void)({ const Value t187377 = get(K2_79449, NM(186), SITE(118571)); ({ const Value t187378[] = {({ const Value t187379 = P15_79453; ({ const Value t187380[] = {Value(e_79456)}; invoke(t187379, NM(481), SITE(118572), t187380, uint32_t(1)); }); }), ({ const Value t187381 = P15_79453; ({ const Value t187382[] = {Value(5.9)}; invoke(t187381, NM(485), SITE(118573), t187382, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79451, NM(302), SITE(118574))))), Value(1.3)}; invoke(t187377, NM(46), SITE(118575), t187378, uint32_t(4)); }); });
} }
(void)({ const Value t187383[] = {K2_79449, ({ const Value t187384 = P15_79453; ({ const Value t187385[] = {Value(3.0)}; invoke(t187384, NM(481), SITE(118576), t187385, uint32_t(1)); }); }), ({ const Value t187386 = P15_79453; ({ const Value t187387[] = {Value(3.0)}; invoke(t187386, NM(485), SITE(118577), t187387, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79451, NM(302), SITE(118578))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79449, NM(207), SITE(118579)), NM(65), SITE(118580)))))}; call(G.glow2_2850, undefined, t187383, uint32_t(6)); });
}
}
(void)({ const Value t187388 = P15_79453; ({ const Value t187389[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79451, NM(49), SITE(118581)), Value(1.1)}; invoke(t187388, NM(210), SITE(118582), t187389, uint32_t(3)); }); });
(void)({ const Value t187390 = P15_79453; ({ const Value t187391[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t187392 = T6_79451; ({ const Value t187393[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t187392, NM(484), SITE(118583), t187393, uint32_t(1)); }); })}; invoke(t187390, NM(488), SITE(118584), t187391, uint32_t(5)); }); });
(void)({ const Value t187394[] = {K2_79449, P15_79453, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2846, NM(559), SITE(118585))}; call(G.neonText_2852, undefined, t187394, uint32_t(7)); });
(void)({ const Value t187395[] = {K2_79449, P15_79453, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2846, NM(1116), SITE(118586))}; call(G.neonText_2852, undefined, t187395, uint32_t(7)); });
{ double e_79457 = 0.0;
for (; (e_79457 < 3.0); (e_79457 = (e_79457 + 1.0))) {
if (less(({ const Value t187397[] = {Value((10.0 + e_79457))}; call(r4_79452, undefined, t187397, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t187398 = K2_79449; ({ const Value t187399[] = {made(SHAPE(1932), {((e_79457 == 1.0) ? TX(12527) : TX(12528)), ({ Value t187400 = add(get(i_79450, NM(103), SITE(118587)), Value(34.0)); add(t187400, Value((e_79457 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t187402 = listed({TX(2161), TX(12530), TX(12531), TX(12532)}); element(t187402, double(i32((num(({ const Value t187401[] = {Value((20.0 + e_79457))}; call(r4_79452, undefined, t187401, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79450, NM(522), SITE(118588))) - 2.0)), Value(function(w12952, "", 1, {K2_79449, i_79450}, 2))}; invoke(t187398, NM(1604), SITE(118589), t187399, uint32_t(3)); }); });
}
} }
return undefined;
}
// post 91252
Value w12966(const Call& c) { (void)c;     Value K2_79541 = c[0]; Value P15_79542 = c[1]; Value a2_79543 = c[2]; Value h4_79544 = c[3]; 
double w_79545 = Jmax((1.4 / num(get(P15_79542, NM(302), SITE(118769)))), 0.09);
(void)({ const Value t187624 = P15_79542; ({ const Value t187625[] = {Value((num(a2_79543) - (w_79545 / 2.0))), Value(0.0), Value(w_79545), h4_79544, ({ const Value t187626 = K2_79541; ({ const Value t187627[] = {({ const Value t187628 = K2_79541; ({ const Value t187629[] = {({ const Value t187630 = get(K2_79541, NM(207), SITE(118770)); ({ const Value t187631[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t187630, NM(193), SITE(118771), t187631, uint32_t(1)); }); }), get(get(K2_79541, NM(207), SITE(118772)), NM(104), SITE(118773)), Value(0.15)}; invoke(t187628, NM(480), SITE(118774), t187629, uint32_t(3)); }); })}; invoke(t187626, NM(479), SITE(118775), t187627, uint32_t(1)); }); })}; invoke(t187624, NM(488), SITE(118776), t187625, uint32_t(5)); }); });
return undefined;
}
// tiedhorse 91332
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79616 = c[0]; Value q2_79617 = c[1]; Value T6_79618 = c[2]; 
Value P15_79619 = ({ const Value t187785[] = {K2_79616, q2_79617, T6_79618}; call(G.straight2_2888, undefined, t187785, uint32_t(3)); }); Value wood5_79620 = ({ const Value t187786 = T6_79618; ({ const Value t187787[] = {listed({Value(128.0), Value(94.0), Value(66.0)})}; invoke(t187786, NM(204), SITE(118895), t187787, uint32_t(1)); }); });
(void)({ const Value t187788 = P15_79619; ({ const Value t187789[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(1.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.6), Value(1.1)})}), listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(1.8), Value(1.0)})})}), wood5_79620, Value(Jmax(1.6, (0.1 * num(get(T6_79618, NM(302), SITE(118896))))))}; invoke(t187788, NM(210), SITE(118897), t187789, uint32_t(3)); }); });
{ double j_79621 = 0.0;
for (; ({ double t187793 = j_79621; (t187793 < (1.0 + double(i32((num(({ const Value t187791 = T6_79618; ({ const Value t187792[] = {Value(1.0)}; invoke(t187791, NM(61), SITE(118898), t187792, uint32_t(1)); }); })) * 1.6)) | i32(0.0)))); }); (j_79621 = (j_79621 + 1.0))) {
(void)({ const Value t187794 = K2_79616; ({ const Value t187795[] = {TX(2141), Value(({ double t187796 = (num(get(q2_79617, NM(103), SITE(118899))) - 1.2); (t187796 + (j_79621 * 2.6)); })), add(get(q2_79617, NM(522), SITE(118900)), Value(0.4)), made(SHAPE(1929), {Value((truthy(j_79621) ? (-1.0) : 1.0)), Value(0.28), ({ Value t187799 = listed({TX(12535), TX(12536), TX(901)}); element(t187799, double(i32((num(({ const Value t187797 = T6_79618; ({ const Value t187798[] = {Value((2.0 + j_79621))}; invoke(t187797, NM(61), SITE(118901), t187798, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), TX(12538), Value(({ double t187800 = (num(get(K2_79616, NM(507), SITE(118902))) * 1.6); (t187800 + j_79621); }))})}; invoke(t187794, NM(1161), SITE(118903), t187795, uint32_t(4)); }); });
} }
if (less(({ const Value t187801 = T6_79618; ({ const Value t187802[] = {Value(5.0)}; invoke(t187801, NM(61), SITE(118904), t187802, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t187803 = K2_79616; ({ const Value t187804[] = {add(get(q2_79617, NM(103), SITE(118905)), Value(3.0)), get(q2_79617, NM(522), SITE(118906)), ({ Obj* t187805 = object(3); copyInto(t187805, ({ const Value t187806[] = {K2_79616, Value(Jmod(num(get(q2_79617, NM(532), SITE(118907))), 61.0))}; call(G.cowboy_2890, undefined, t187806, uint32_t(2)); })); t187805->put(NM(361), TX(509)); t187805->put(NM(370), Value((-1.0))); Value{t187805}; })}; invoke(t187803, NM(579), SITE(118908), t187804, uint32_t(3)); }); });
}
return undefined;
}
// photo 91430
Value w12996(const Call& c) { (void)c;     Value K2_79689 = c[0]; Value q2_79690 = c[1]; Value T6_79691 = c[2]; 
double len3_79692 = 5.0;
(void)({ const Value t188021 = K2_79689; ({ const Value t188022[] = {made(SHAPE(521), {({ Value t188025 = listed({TX(186), TX(766), TX(265), TX(11707)}); element(t188025, double(i32((num(({ const Value t188023 = T6_79691; ({ const Value t188024[] = {Value(1.0)}; invoke(t188023, NM(61), SITE(119039), t188024, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_79690, NM(103), SITE(119040))) - 6.0)), Value(1.0), Value(0.0), Value(len3_79692), ({ Value t188028 = listed({TX(12588), TX(12589), TX(12590), TX(12591)}); element(t188028, double(i32((num(({ const Value t188026 = T6_79691; ({ const Value t188027[] = {Value(2.0)}; invoke(t188026, NM(61), SITE(119041), t188027, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_79690, NM(522), SITE(119042)), get(get(K2_79689, NM(515), SITE(119043)), NM(42), SITE(119044))}; invoke(t188021, NM(1604), SITE(119045), t188022, uint32_t(3)); }); });
{ double j_79693 = 0.0;
for (; ({ double t188032 = j_79693; (t188032 < (2.0 + double(i32((num(({ const Value t188030 = T6_79691; ({ const Value t188031[] = {Value(3.0)}; invoke(t188030, NM(61), SITE(119046), t188031, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79693 = (j_79693 + 1.0))) {
(void)({ const Value t188033 = K2_79689; ({ const Value t188034[] = {({ Value t188035 = get(q2_79690, NM(103), SITE(119047)); add(t188035, Value((j_79693 * 1.5))); }), ({ Value t188036 = get(q2_79690, NM(522), SITE(119048)); add(t188036, Value((0.3 * j_79693))); }), ({ Obj* t188037 = object(6); copyInto(t188037, ({ const Value t188038 = K2_79689; ({ const Value t188039[] = {({ Value t188040 = get(q2_79690, NM(532), SITE(119049)); add(t188040, Value(j_79693)); })}; invoke(t188038, NM(578), SITE(119050), t188039, uint32_t(1)); }); })); t188037->put(NM(297), Value((less(({ const Value t188041 = T6_79691; ({ const Value t188042[] = {Value((6.0 + j_79693))}; invoke(t188041, NM(61), SITE(119051), t188042, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t188037->put(NM(597), TX(12592)); t188037->put(NM(361), ((j_79693 == 1.0) ? TX(1417) : TX(509))); t188037->put(NM(84), ((j_79693 == 0.0) ? TX(1079) : ({ 0.0; undefined; }))); t188037->put(NM(370), Value((truthy(j_79693) ? (-1.0) : 1.0))); Value{t188037}; })}; invoke(t188033, NM(579), SITE(119052), t188034, uint32_t(3)); }); });
} }
return undefined;
}
// wagons 91518
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79766 = c[0]; Value q2_79767 = c[1]; Value T6_79768 = c[2]; 
{ double j_79769 = 0.0;
for (; (j_79769 < 3.0); (j_79769 = (j_79769 + 1.0))) {
{
Value X_79770 = ({ Value t188238 = ({ Value t188237 = get(q2_79767, NM(103), SITE(119187)); add(t188237, Value((j_79769 * 9.0))); }); add(t188238, Value((3.0 * std::sin((num(get(K2_79766, NM(507), SITE(119188))) * 0.01))))); }); const Value t188241 = listOf(({ const Value t188239 = T6_79768; ({ const Value t188240[] = {X_79770}; invoke(t188239, NM(81), SITE(119189), t188240, uint32_t(1)); }); })); Value x_79771 = element(t188241, 0.0); Value y_79772 = element(t188241, 1.0); Value P15_79773 = ({ const Value t188242[] = {K2_79766, x_79771, y_79772, get(T6_79768, NM(302), SITE(119190)), get(T6_79768, NM(190), SITE(119191))}; call(G.pen4_2849, undefined, t188242, uint32_t(5)); });
(void)({ const Value t188243 = P15_79773; ({ const Value t188244[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t188245 = T6_79768; ({ const Value t188246[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t188245, NM(204), SITE(119192), t188246, uint32_t(1)); }); })}; invoke(t188243, NM(487), SITE(119193), t188244, uint32_t(2)); }); });
(void)({ const Value t188247 = P15_79773; ({ const Value t188248[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t188249 = T6_79768; ({ const Value t188250[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t188249, NM(204), SITE(119194), t188250, uint32_t(1)); }); })}; invoke(t188247, NM(487), SITE(119195), t188248, uint32_t(2)); }); });
(void)({ const Value t188251 = P15_79773; ({ const Value t188252[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t188253 = K2_79766; ({ const Value t188254[] = {G.BLACK9_2844, Value(0.25)}; invoke(t188253, NM(479), SITE(119196), t188254, uint32_t(2)); }); }), Value(0.8)}; invoke(t188251, NM(210), SITE(119197), t188252, uint32_t(3)); }); });
for (Walk t188255(listed({Value((-1.3)), Value(1.2)})); t188255.next();) { Value a2_79774 = t188255.now();
{
(void)({ const Value t188256 = P15_79773; ({ const Value t188257[] = {a2_79774, Value(0.6), Value(0.6), null, Value(true)}; invoke(t188256, NM(349), SITE(119198), t188257, uint32_t(5)); }); });
(void)({ const Value t188258 = P15_79773; ({ const Value t188259[] = {({ const Value t188260 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t188261[] = {Value(function(w13006, "", 1, {a2_79774}, 2))}; invoke(t188260, NM(16), SITE(119199), t188261, uint32_t(1)); }); }), get(T6_79768, NM(190), SITE(119200)), Value(0.7)}; invoke(t188258, NM(210), SITE(119201), t188259, uint32_t(3)); }); });
}
}
(void)({ const Value t188262 = K2_79766; ({ const Value t188263[] = {TX(1435), add(X_79770, Value(3.9)), get(q2_79767, NM(522), SITE(119202)), made(SHAPE(1929), {Value(1.0), Value((truthy(j_79769) ? 1.0 : 0.0)), TX(12535), TX(1026), ({ Value t188264 = get(K2_79766, NM(507), SITE(119203)); add(t188264, Value(j_79769)); })})}; invoke(t188262, NM(1161), SITE(119204), t188263, uint32_t(4)); }); });
(void)({ const Value t188265 = P15_79773; ({ const Value t188266[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t188267 = T6_79768; ({ const Value t188268[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t188267, NM(204), SITE(119205), t188268, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_79768, NM(302), SITE(119206))))))}; invoke(t188265, NM(210), SITE(119207), t188266, uint32_t(3)); }); });
}
} }
(void)({ const Value t188269 = K2_79766; ({ const Value t188270[] = {Value((num(get(q2_79767, NM(103), SITE(119208))) - 4.0)), Value((num(get(q2_79767, NM(522), SITE(119209))) - 1.0)), ({ Obj* t188271 = object(2); copyInto(t188271, ({ const Value t188272[] = {K2_79766, Value(Jmod(num(get(q2_79767, NM(532), SITE(119210))), 50.0))}; call(G.cowboy_2890, undefined, t188272, uint32_t(2)); })); t188271->put(NM(361), TX(1417)); Value{t188271}; })}; invoke(t188269, NM(579), SITE(119211), t188270, uint32_t(3)); }); });
return undefined;
}
// function 91828
Value w13034(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_79888 = c.fn->held_()[0]; const Value r4_79887 = c.fn->held_()[1];  Value X_79889 = c[0]; Value z_79890 = c[1]; Value base11_79891 = c[2]; Value k_79892 = c[3]; Value sd_79893 = c[4]; 
if (less(z_79890, Value(60.0), 0)) {
return base11_79891;
}
Value q2_79894 = ({ const Value t188539[] = {sd_79893, k_79892, Value((num(X_79889) / ((num(z_79890) * 0.3) + 200.0)))}; call(G.noise_269, undefined, t188539, uint32_t(3)); });
return (less(z_79890, Value(3000.0), 0) ? add(base11_79891, Value(({ double t188541 = (num(rough_79888) * num(q2_79894)); (t188541 * num(({ const Value t188540[] = {z_79890, Value(60.0), Value(400.0)}; call(G.ease_267, undefined, t188540, uint32_t(3)); }))); }))) : (less(z_79890, Value(5000.0), 0) ? ({ Value t188544 = add(base11_79891, Value((num(rough_79888) * num(q2_79894)))); add(t188544, Value((14.0 * num(({ const Value t188542[] = {({ const Value t188543[] = {sd_79893, add(k_79892, Value(185.0)), Value((num(X_79889) / 3400.0))}; call(G.noise_269, undefined, t188543, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t188542, uint32_t(3)); }))))); }) : ({ const Value t188545[] = {X_79889, z_79890, base11_79891, k_79892, sd_79893}; call(r4_79887, undefined, t188545, uint32_t(5)); })));
}
// shorehouses 94754
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80924 = c[0]; Value i_80925 = c[1]; Value T6_80926 = c[2]; 
Value o_80927 = ({ const Value t190840[] = {K2_80924, i_80925, T6_80926, Value(16.0)}; call(G.across_2723, undefined, t190840, uint32_t(4)); });
if (!truthy(o_80927)) {
return undefined;
}
Value P15_80928 = ({ const Value t190841[] = {K2_80924, get(o_80927, NM(807), SITE(120733)), made(SHAPE(965), {Value(Jmax(1.0, (0.9 / num(get(get(o_80927, NM(807), SITE(120734)), NM(302), SITE(120735))))))})}; call(G.kit3_3002, undefined, t190841, uint32_t(3)); });
{ double e_80929 = 0.0;
for (; (e_80929 < 13.0); (e_80929 = (e_80929 + 1.0))) {
(void)({ const Value t190843 = P15_80928; ({ const Value t190844[] = {Value(((-70.0) + (e_80929 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t190845[] = {get(i_80925, NM(516), SITE(120736)), Value(e_80929), Value(8.0)}; call(G.hash_268, undefined, t190845, uint32_t(3)); }))))), TX(499), Value(e_80929)}; invoke(t190843, NM(500), SITE(120737), t190844, uint32_t(5)); }); });
} }
{ double e_80930 = 0.0;
for (; (e_80930 < 4.0); (e_80930 = (e_80930 + 1.0))) {
{
double a2_80931 = ({ double t190848 = ((-58.0) + (e_80930 * 32.0)); (t190848 + (8.0 * num(({ const Value t190847[] = {get(i_80925, NM(516), SITE(120738)), Value(e_80930)}; call(G.hash_268, undefined, t190847, uint32_t(2)); })))); }); double w_80932 = (13.0 + (6.0 * num(({ const Value t190849[] = {get(i_80925, NM(516), SITE(120739)), Value(e_80930), Value(1.0)}; call(G.hash_268, undefined, t190849, uint32_t(3)); })))); Value q2_80933 = ({ Value t190851 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t190851, Jmod(num(({ double t190850 = e_80930; add(Value(t190850), get(i_80925, NM(516), SITE(120740))); })), 4.0)); });
(void)({ const Value t190852 = P15_80928; ({ const Value t190853[] = {Value(a2_80931), Value((-1.0)), Value(w_80932), Value(6.4), Value((w_80932 * 0.36)), q2_80933, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t190852, NM(494), SITE(120741), t190853, uint32_t(8)); }); });
(void)({ const Value t190854 = P15_80928; ({ const Value t190855[] = {listed({listed({Value((a2_80931 + (w_80932 * 0.3))), Value(0.0)}), listed({Value((a2_80931 + (w_80932 * 0.3))), Value(6.0)}), listed({Value((a2_80931 + (w_80932 / 2.0))), Value((6.0 + (w_80932 * 0.2)))}), listed({Value((a2_80931 + (w_80932 * 0.7))), Value(6.0)}), listed({Value((a2_80931 + (w_80932 * 0.7))), Value(0.0)})}), ({ const Value t190856 = K2_80924; ({ const Value t190857[] = {({ const Value t190858 = K2_80924; ({ const Value t190859[] = {({ const Value t190860 = get(K2_80924, NM(207), SITE(120742)); ({ const Value t190861[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t190860, NM(193), SITE(120743), t190861, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t190862 = get(K2_80924, NM(207), SITE(120744)); ({ const Value t190863[] = {({ const Value t190864[] = {get(i_80925, NM(516), SITE(120745)), Value(e_80930), Value(5.0)}; call(G.hash_268, undefined, t190864, uint32_t(3)); }), ({ const Value t190865[] = {get(i_80925, NM(516), SITE(120746)), Value(e_80930), Value(6.0)}; call(G.hash_268, undefined, t190865, uint32_t(3)); })}; invoke(t190862, NM(154), SITE(120747), t190863, uint32_t(2)); }); }))))}; invoke(t190858, NM(480), SITE(120748), t190859, uint32_t(3)); }); })}; invoke(t190856, NM(479), SITE(120749), t190857, uint32_t(1)); }); })}; invoke(t190854, NM(487), SITE(120750), t190855, uint32_t(2)); }); });
(void)({ const Value t190866 = P15_80928; ({ const Value t190867[] = {Value((a2_80931 + (w_80932 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190866, NM(488), SITE(120751), t190867, uint32_t(5)); }); });
(void)({ const Value t190868 = P15_80928; ({ const Value t190869[] = {Value(((a2_80931 + (w_80932 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t190868, NM(488), SITE(120752), t190869, uint32_t(5)); }); });
}
} }
(void)({ const Value t190870[] = {K2_80924, P15_80928, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror3_1042, undefined, t190870, uint32_t(6)); });
return undefined;
}
// out5 95263
Value w13304(const Call& c) { (void)c;     Value K2_81246 = c[0]; 
return Value((less(get(get(K2_81246, NM(207), SITE(121258)), NM(577), SITE(121259)), Value((-4.0)), 1) && less(get(get(K2_81246, NM(504), SITE(121260)), NM(542), SITE(121261)), Value(0.3), 0)));
}
// maize 97927
Value w13559(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82697 = c[0]; 
Value L5_82698 = Value(array()); double N8_82699 = 8.0;
{ Box* i_82700 = box(Value(0.0));
for (bool t195130 = false;; t195130 = true) { if (t195130) { i_82700 = box(i_82700->v); (i_82700->v = Value((num(i_82700->v) + 1.0)));
 } if (!less(i_82700->v, Value(N8_82699), 0)) break;
{
double x_82702 = ({ double t195131 = ((num(i_82700->v) - ((N8_82699 - 1.0) / 2.0)) * 0.13); (t195131 + (0.1 * (num(f13560(Value(1.0), s2_82697, i_82700)) - 0.5))); }); double t_82703 = ({ double t195132 = (0.6 + (0.32 * num(f13560(Value(2.0), s2_82697, i_82700)))); (t195132 - ((0.1 * std::fabs((num(i_82700->v) - ((N8_82699 - 1.0) / 2.0)))) / N8_82699)); }); double bend4_82704 = (0.1 * (num(f13560(Value(3.0), s2_82697, i_82700)) - 0.5));
Value m3_82706 = f13561(0.55, x_82702, bend4_82704, t_82703); Value e_82707 = f13561(1.0, x_82702, bend4_82704, t_82703);
(void)({ const Value t195133 = L5_82698; ({ const Value t195134[] = {listed({listed({Value((x_82702 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82706, 0.0)) - 0.01)), element(m3_82706, 1.0)}), listed({Value((num(element(e_82707, 0.0)) - 0.005)), element(e_82707, 1.0)}), listed({add(element(e_82707, 0.0), Value(0.005)), element(e_82707, 1.0)}), listed({add(element(m3_82706, 0.0), Value(0.01)), element(m3_82706, 1.0)}), listed({Value((x_82702 + 0.013)), Value(0.0)})})}; invoke(t195133, NM(2), SITE(123302), t195134, uint32_t(1)); }); });
double n3_82708 = (6.0 + double(i32((num(f13560(Value(4.0), s2_82697, i_82700)) * 2.0)) | i32(0.0)));
{ double k_82711 = 0.0;
for (; (k_82711 < n3_82708); (k_82711 = (k_82711 + 1.0))) {
{
double u_82712 = (0.16 + ((0.74 * ({ double t195136 = k_82711; (t195136 + (0.5 * num(f13560(Value((10.0 + k_82711)), s2_82697, i_82700)))); })) / n3_82708)); double d_82713 = (truthy(double(i32(({ double t195137 = k_82711; (t195137 + double(i32(num(i_82700->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82714 = ((0.17 + (0.1 * num(f13560(Value((20.0 + k_82711)), s2_82697, i_82700)))) * (1.0 - (0.45 * std::fabs((u_82712 - 0.5))))); double up6_82715 = (0.07 + (0.07 * num(f13560(Value((30.0 + k_82711)), s2_82697, i_82700)))); double down5_82716 = (0.05 + ((0.12 * num(f13560(Value((40.0 + k_82711)), s2_82697, i_82700))) * (1.2 - u_82712))); double w_82717 = 0.017; const Value t195138 = listOf(f13561(u_82712, x_82702, bend4_82704, t_82703)); Value X_82718 = element(t195138, 0.0); Value Y_82719 = element(t195138, 1.0); Value over25_82720 = Value(array()); Value under13_82721 = Value(array());
{ double q2_82722 = 0.0;
for (; (q2_82722 <= 5.0); (q2_82722 = (q2_82722 + 1.0))) {
{
double v_82723 = (q2_82722 / 5.0); Value a2_82724 = add(X_82718, Value(((d_82713 * r4_82714) * ((v_82723 * 1.15) - ((0.15 * v_82723) * v_82723))))); double c2_82725 = (num(add(Y_82719, Value(((up6_82715 * std::sin((M_PI * Jmin(1.0, (v_82723 * 0.95))))) * 1.5)))) - ((down5_82716 * v_82723) * v_82723)); double k__82726 = (w_82717 * std::sin((M_PI * (0.12 + (0.88 * v_82723)))));
(void)({ const Value t195140 = over25_82720; ({ const Value t195141[] = {listed({a2_82724, Value((c2_82725 + k__82726))})}; invoke(t195140, NM(2), SITE(123303), t195141, uint32_t(1)); }); });
(void)({ const Value t195142 = under13_82721; ({ const Value t195143[] = {listed({a2_82724, Value((c2_82725 - k__82726))})}; invoke(t195142, NM(1190), SITE(123304), t195143, uint32_t(1)); }); });
}
} }
(void)({ const Value t195144 = L5_82698; ({ const Value t195145[] = {({ Arr* t195146 = array(2); spread(t195146, over25_82720); spread(t195146, under13_82721); Value{t195146}; })}; invoke(t195144, NM(2), SITE(123305), t195145, uint32_t(1)); }); });
}
} }
for (Walk t195147(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t195147.next();) { Value q2_82727 = t195147.now();
{
double a2_82728 = ({ double t195148 = (num(q2_82727) * 0.32); (t195148 + (0.2 * (num(f13560(add(Value(50.0), q2_82727), s2_82697, i_82700)) - 0.5))); }); double r4_82729 = (0.085 + (0.03 * num(f13560(add(Value(60.0), q2_82727), s2_82697, i_82700))));
(void)({ const Value t195149 = L5_82698; ({ const Value t195150[] = {({ const Value t195151[] = {element(e_82707, 0.0), Value((num(element(e_82707, 1.0)) - 0.01)), add(element(e_82707, 0.0), Value((std::sin(a2_82728) * r4_82729))), add(element(e_82707, 1.0), Value((std::cos(a2_82728) * r4_82729))), Value(0.005), Value(0.003)}; call(G.stick2_3079, undefined, t195151, uint32_t(6)); })}; invoke(t195149, NM(2), SITE(123306), t195150, uint32_t(1)); }); });
}
}
if (less(f13560(Value(70.0), s2_82697, i_82700), Value(0.45), 0)) {
{
const Value t195152 = listOf(f13561((0.44 + (0.1 * num(f13560(Value(71.0), s2_82697, i_82700)))), x_82702, bend4_82704, t_82703)); Value X_82730 = element(t195152, 0.0); Value Y_82731 = element(t195152, 1.0); double d_82732 = (less(f13560(Value(72.0), s2_82697, i_82700), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t195153 = L5_82698; ({ const Value t195154[] = {listed({listed({X_82730, Y_82731}), listed({add(X_82730, Value((d_82732 * 0.035))), add(Y_82731, Value(0.02))}), listed({add(X_82730, Value((d_82732 * 0.052))), add(Y_82731, Value(0.1))}), listed({add(X_82730, Value((d_82732 * 0.034))), add(Y_82731, Value(0.13))}), listed({add(X_82730, Value((d_82732 * 0.008))), add(Y_82731, Value(0.07))})})}; invoke(t195153, NM(2), SITE(123307), t195154, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t195155[] = {({ const Value t195156[] = {L5_82698}; call(G.many2_3078, undefined, t195156, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3082, undefined, t195155, uint32_t(2)); });
}
// maize 98028
Value w13591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195253[] = {Value(5.0), G.maize_3093}; call(G.set6_3077, undefined, t195253, uint32_t(2)); });
}
// function 98426
Value w13646(const Call& c) { (void)c;   const Value T6_83014 = c.fn->held_()[0]; const Value K2_83012 = c.fn->held_()[1]; const Value q2_83013 = c.fn->held_()[2]; const Value P15_83015 = c.fn->held_()[3];  const Value t195563 = listOf(c[0]); Value a2_83018 = element(t195563, 0.0); Value b_83019 = element(t195563, 1.0); Value j_83020 = c[1]; 
return ({ const bool t195571 = less(({ const Value t195564 = T6_83014; ({ const Value t195565[] = {add(Value(9.0), j_83020)}; invoke(t195564, NM(61), SITE(123496), t195565, uint32_t(1)); }); }), Value(0.85), 0); !t195571 ? Value(t195571) : ({ const Value t195566 = K2_83012; ({ const Value t195567[] = {TX(13034), add(get(q2_83013, NM(103), SITE(123497)), a2_83018), get(q2_83013, NM(522), SITE(123498)), made(SHAPE(2033), {Value((truthy(double(i32(num(j_83020)) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t195568 = P15_83015; ({ const Value t195569[] = {b_83019}; invoke(t195568, NM(485), SITE(123499), t195569, uint32_t(1)); }); }), Value(((std::sin(({ double t195570 = (num(get(K2_83012, NM(507), SITE(123500))) * 0.5); (t195570 + (num(j_83020) * 2.0)); })) > 0.8) ? 0.6 : 0.0))})}; invoke(t195566, NM(1161), SITE(123501), t195567, uint32_t(4)); }); }); });
}
// rocks2 98974
Value w13726(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83417 = c[0]; Value P15_83418 = c[1]; Value mat5_83419 = c[2]; Value l_83420 = c[3]; Value s2_83421 = c[4]; Value t196704 = c[5]; if (t196704.undef()) t196704 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83422 = t196704; 
for (Walk t196705(l_83420); t196705.next();) { const Value t196706 = listOf(t196705.now()); Value x_83423 = element(t196706, 0.0); Value y_83424 = element(t196706, 1.0); Value r4_83425 = element(t196706, 2.0); Value t196707 = element(t196706, 3.0); if (t196707.undef()) t196707 = Value(0.8); Value k_83426 = t196707;
{
double n3_83427 = 11.0; Value g_83428 = Value(array());
{ double e_83429 = 0.0;
for (; (e_83429 < n3_83427); (e_83429 = (e_83429 + 1.0))) {
{
double a2_83430 = ({ double t196709 = (e_83429 / n3_83427); (t196709 * G.TAU39_3108); }); double q2_83431 = (num(r4_83425) * (0.9 + (0.2 * num(({ const Value t196710[] = {s2_83421, Value(e_83429), Value(Jround(({ double t196711 = (num(x_83423) * 7.0); (t196711 + (num(y_83424) * 13.0)); })))}; call(G.hash_268, undefined, t196710, uint32_t(3)); })))));
(void)({ const Value t196712 = g_83428; ({ const Value t196713[] = {listed({add(x_83423, Value((std::cos(a2_83430) * q2_83431))), Value(Jmax((-0.2), num(add(y_83424, Value(((std::sin(a2_83430) * q2_83431) * num(k_83426)))))))})}; invoke(t196712, NM(2), SITE(124222), t196713, uint32_t(1)); }); });
}
} }
(void)({ const Value t196714 = P15_83418; ({ const Value t196715[] = {g_83428, ({ const Value t196716[] = {({ const Value t196717 = K2_83417; ({ const Value t196718[] = {col_83422, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t196719[] = {s2_83421, Value(Jround(({ double t196720 = (num(x_83423) * 5.0); (t196720 + (num(r4_83425) * 9.0)); })))}; call(G.hash_268, undefined, t196719, uint32_t(2)); }))))}; invoke(t196717, NM(480), SITE(124223), t196718, uint32_t(3)); }); })}; call(mat5_83419, undefined, t196716, uint32_t(1)); })}; invoke(t196714, NM(487), SITE(124224), t196715, uint32_t(2)); }); });
(void)({ const Value t196721 = P15_83418; ({ const Value t196722[] = {listed({listed({add(x_83423, Value((num(r4_83425) * 0.15))), add(y_83424, Value(((num(r4_83425) * 0.75) * num(k_83426))))}), listed({add(x_83423, Value((num(r4_83425) * 0.7))), add(y_83424, Value(((num(r4_83425) * 0.55) * num(k_83426))))}), listed({add(x_83423, Value((num(r4_83425) * 0.95))), y_83424}), listed({add(x_83423, Value((num(r4_83425) * 0.7))), Value(Jmax((-0.2), (num(y_83424) - ((num(r4_83425) * 0.6) * num(k_83426)))))}), listed({add(x_83423, Value((num(r4_83425) * 0.1))), Value(Jmax((-0.2), (num(y_83424) - ((num(r4_83425) * 0.8) * num(k_83426)))))}), listed({add(x_83423, Value((num(r4_83425) * 0.45))), y_83424})}), ({ const Value t196723 = K2_83417; ({ const Value t196724[] = {G.BLACK10_3111, Value(0.15)}; invoke(t196723, NM(479), SITE(124225), t196724, uint32_t(2)); }); }), Value(false)}; invoke(t196721, NM(487), SITE(124226), t196722, uint32_t(3)); }); });
}
}
return undefined;
}
// church 99269
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83625 = c[0]; Value i_83626 = c[1]; Value T6_83627 = c[2]; 
if (!truthy(({ const Value t197363[] = {K2_83625, i_83626, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197363, uint32_t(4)); }))) {
return undefined;
}
Value w_83628 = ({ const Value t197364 = T6_83627; ({ const Value t197365[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t197364, NM(484), SITE(124666), t197365, uint32_t(1)); }); }); Value roof6_83629 = ({ const Value t197366 = T6_83627; ({ const Value t197367[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t197366, NM(484), SITE(124667), t197367, uint32_t(1)); }); }); Value P15_83630 = ({ const Value t197368[] = {K2_83625, i_83626, T6_83627}; call(G.at9_3141, undefined, t197368, uint32_t(3)); }); Value lit8_83631 = ({ const Value t197369[] = {K2_83625, get(i_83626, NM(516), SITE(124668))}; call(G.inside6_3140, undefined, t197369, uint32_t(2)); });
(void)({ const Value t197370 = P15_83630; ({ const Value t197371[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_83628}; invoke(t197370, NM(488), SITE(124669), t197371, uint32_t(5)); }); });
(void)({ const Value t197372 = P15_83630; ({ const Value t197373[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof6_83629}; invoke(t197372, NM(487), SITE(124670), t197373, uint32_t(2)); }); });
for (Walk t197374(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t197374.next();) { Value x_83632 = t197374.now();
(void)({ const Value t197375 = P15_83630; ({ const Value t197376[] = {listed({listed({x_83632, Value(1.3)}), listed({x_83632, Value(3.0)}), listed({add(x_83632, Value(0.5)), Value(3.7)}), listed({add(x_83632, Value(1.0)), Value(3.0)}), listed({add(x_83632, Value(1.0)), Value(1.3)})}), ({ const Value t197377 = T6_83627; ({ const Value t197378[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t197377, NM(484), SITE(124671), t197378, uint32_t(1)); }); })}; invoke(t197375, NM(487), SITE(124672), t197376, uint32_t(2)); }); });
if (less(lit8_83631, Value(0.02), 1)) { (void)({ const Value t197379 = P15_83630; ({ const Value t197380[] = {listed({listed({x_83632, Value(1.3)}), listed({x_83632, Value(3.0)}), listed({add(x_83632, Value(0.5)), Value(3.7)}), listed({add(x_83632, Value(1.0)), Value(3.0)}), listed({add(x_83632, Value(1.0)), Value(1.3)})}), ({ const Value t197381 = K2_83625; ({ const Value t197382[] = {G.WARM13_3110, Value((0.8 * num(lit8_83631)))}; invoke(t197381, NM(479), SITE(124673), t197382, uint32_t(2)); }); }), Value(false)}; invoke(t197379, NM(487), SITE(124674), t197380, uint32_t(3)); }); });
 }
}
(void)({ const Value t197383 = P15_83630; ({ const Value t197384[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_83628}; invoke(t197383, NM(488), SITE(124675), t197384, uint32_t(5)); }); });
(void)({ const Value t197385 = P15_83630; ({ const Value t197386[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof6_83629}; invoke(t197385, NM(487), SITE(124676), t197386, uint32_t(2)); }); });
(void)({ const Value t197387 = P15_83630; ({ const Value t197388[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T6_83627, NM(49), SITE(124677)), Value(1.0)}; invoke(t197387, NM(210), SITE(124678), t197388, uint32_t(3)); }); });
(void)({ const Value t197389 = P15_83630; ({ const Value t197390[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t197391 = T6_83627; ({ const Value t197392[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t197391, NM(484), SITE(124679), t197392, uint32_t(1)); }); })}; invoke(t197389, NM(488), SITE(124680), t197390, uint32_t(5)); }); });
(void)({ const Value t197393 = P15_83630; ({ const Value t197394[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t197395 = T6_83627; ({ const Value t197396[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t197395, NM(484), SITE(124681), t197396, uint32_t(1)); }); })}; invoke(t197393, NM(487), SITE(124682), t197394, uint32_t(2)); }); });
(void)({ double t197397 = (num(get(i_83626, NM(103), SITE(124683))) - 12.0); Value t197398 = add(get(i_83626, NM(522), SITE(124684)), Value(2.0)); Value t197399 = get(i_83626, NM(516), SITE(124685)); f3001(K2_83625, TX(13083), Value(t197397), t197398, Value(14.0), t197399, get(T6_83627, NM(484), SITE(124686)), undefined, undefined); });
(void)({ const Value t197400[] = {K2_83625, ({ const Value t197401[] = {K2_83625, get(i_83626, NM(516), SITE(124687)), Value(0.8)}; call(G.day10_3104, undefined, t197401, uint32_t(3)); }), Value(function(w13766, "", 0, {K2_83625, i_83626}, 2))}; call(G.show_3106, undefined, t197400, uint32_t(3)); });
return undefined;
}
// shipwreck 99665
Value w13799(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83874 = c[0]; Value i_83875 = c[1]; Value T03_83876 = c[2]; 
if (!truthy(({ const Value t198206[] = {K2_83874, i_83875, Value((-46.0)), Value(46.0)}; call(G.wide2_3142, undefined, t198206, uint32_t(4)); }))) {
return undefined;
}
Value T6_83877 = ({ const Value t198207[] = {K2_83874, i_83875, T03_83876, Value(12.0)}; call(G.shoreline_3153, undefined, t198207, uint32_t(4)); }); Value y_83878 = ({ Value t198210 = ({ const Value t198208 = K2_83874; ({ const Value t198209[] = {Value((-0.4)), get(T6_83877, NM(522), SITE(125246))}; invoke(t198208, NM(524), SITE(125247), t198209, uint32_t(2)); }); }); add(t198210, Value((0.6 * std::sin(num(get(K2_83874, NM(507), SITE(125248))))))); }); Value P15_83879 = ({ const Value t198211[] = {K2_83874, get(T6_83877, NM(481), SITE(125249)), y_83878, get(T6_83877, NM(302), SITE(125250)), get(T6_83877, NM(49), SITE(125251))}; call(G.pen4_2849, undefined, t198211, uint32_t(5)); }); Value rust2_83880 = ({ const Value t198212 = T6_83877; ({ const Value t198213[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t198212, NM(484), SITE(125252), t198213, uint32_t(1)); }); }); Value dark5_83881 = ({ const Value t198214 = T6_83877; ({ const Value t198215[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t198214, NM(484), SITE(125253), t198215, uint32_t(1)); }); });
(void)({ const Value t198216 = P15_83879; ({ const Value t198217[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83880}; invoke(t198216, NM(487), SITE(125254), t198217, uint32_t(2)); }); });
(void)({ const Value t198218 = P15_83879; ({ const Value t198219[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t198220 = T6_83877; ({ const Value t198221[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t198220, NM(484), SITE(125255), t198221, uint32_t(1)); }); })}; invoke(t198218, NM(487), SITE(125256), t198219, uint32_t(2)); }); });
(void)({ const Value t198222 = P15_83879; ({ const Value t198223[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83877, NM(49), SITE(125257)), Value(1.0)}; invoke(t198222, NM(210), SITE(125258), t198223, uint32_t(3)); }); });
(void)({ const Value t198224 = P15_83879; ({ const Value t198225[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83880}; invoke(t198224, NM(487), SITE(125259), t198225, uint32_t(2)); }); });
(void)({ const Value t198226 = P15_83879; ({ const Value t198227[] = {({ const Value t198228 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t198229[] = {Value(function(w13800, "", 1, {}, 2))}; invoke(t198228, NM(16), SITE(125260), t198229, uint32_t(1)); }); }), dark5_83881, Value(Jmax(1.0, (0.5 * num(get(P15_83879, NM(302), SITE(125261))))))}; invoke(t198226, NM(210), SITE(125262), t198227, uint32_t(3)); }); });
for (Walk t198230(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t198230.next();) { const Value t198231 = listOf(t198230.now()); Value a2_83883 = element(t198231, 0.0); Value b_83884 = element(t198231, 1.0); Value w_83885 = element(t198231, 2.0); Value h4_83886 = element(t198231, 3.0);
(void)({ const Value t198232 = P15_83879; ({ const Value t198233[] = {listed({listed({a2_83883, b_83884}), listed({add(a2_83883, Value(0.8)), add(b_83884, h4_83886)}), listed({add(a2_83883, w_83885), add(b_83884, Value((num(h4_83886) * 0.8)))}), listed({add(a2_83883, Value((num(w_83885) * 0.9))), Value((num(b_83884) - 0.4))})}), dark5_83881, Value(false)}; invoke(t198232, NM(487), SITE(125263), t198233, uint32_t(3)); }); });
}
{ double e_83887 = 0.0;
for (; (e_83887 < 8.0); (e_83887 = (e_83887 + 1.0))) {
{
const Value t198236 = listOf(({ Value t198235 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t198235, e_83887); })); Value a2_83888 = element(t198236, 0.0); Value b_83889 = element(t198236, 1.0);
(void)({ const Value t198237 = P15_83879; ({ const Value t198238[] = {a2_83888, add(b_83889, Value(0.35)), Value(0.32), ({ const Value t198239 = T6_83877; ({ const Value t198240[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t198239, NM(484), SITE(125264), t198240, uint32_t(1)); }); })}; invoke(t198237, NM(349), SITE(125265), t198238, uint32_t(4)); }); });
}
} }
(void)({ Value t198244 = get(K2_83874, NM(186), SITE(125269)); ({ const Value t198243 = ({ const Value t198241 = K2_83874; ({ const Value t198242[] = {G.WHITE12_3109, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83874, NM(207), SITE(125266)), NM(502), SITE(125267)))))))}; invoke(t198241, NM(479), SITE(125268), t198242, uint32_t(2)); }); }); set(t198244, NM(289), t198243, SITE(125270)); t198243; }); });
(void)({ Value t198246 = get(K2_83874, NM(186), SITE(125272)); ({ const double t198245 = Jmax(1.4, (0.5 * num(get(T6_83877, NM(302), SITE(125271))))); set(t198246, NM(290), Value(t198245), SITE(125273)); t198245; }); });
(void)({ const Value t198247 = get(K2_83874, NM(186), SITE(125274)); invoke(t198247, NM(119), SITE(125275), nullptr, uint32_t(0)); });
{ double e_83890 = 0.0;
for (; (e_83890 <= 16.0); (e_83890 = (e_83890 + 1.0))) {
{
double a2_83891 = ((-38.0) + (e_83890 * 4.6));
(void)({ const Value t198249 = get(K2_83874, NM(186), SITE(125276)); ({ const Value t198250[] = {({ const Value t198251 = P15_83879; ({ const Value t198252[] = {Value(a2_83891)}; invoke(t198251, NM(481), SITE(125277), t198252, uint32_t(1)); }); }), ({ const Value t198253 = P15_83879; ({ const Value t198254[] = {Value((0.5 + (0.7 * std::sin(({ double t198255 = (num(get(K2_83874, NM(507), SITE(125278))) * 1.2); (t198255 + (e_83890 * 1.4)); })))))}; invoke(t198253, NM(485), SITE(125279), t198254, uint32_t(1)); }); })}; invoke(t198249, NM(276), SITE(125280), t198250, uint32_t(2)); }); });
}
} }
(void)({ const Value t198256 = get(K2_83874, NM(186), SITE(125281)); invoke(t198256, NM(291), SITE(125282), nullptr, uint32_t(0)); });
return undefined;
}
// function 100103
Value w13811(const Call& c) { (void)c;     Value a2_83940 = c[0]; 
return listed({listed({Value((num(a2_83940) * 0.5)), Value(6.5)}), listed({a2_83940, Value(2.9)})});
}
// function 100219
Value w13830(const Call& c) { (void)c;   const Value K2_84002 = c.fn->held_()[0]; const Value c2_84008 = c.fn->held_()[1]; const Value i_84003 = c.fn->held_()[2];  Value n3_84024 = c[0]; Value X_84025 = c[1]; Value z_84026 = c[2]; Value o_84027 = c[3]; 
return f13827(X_84025, z_84026, Value(function(w13831, "", 0, {K2_84002, n3_84024, X_84025, z_84026, o_84027}, 2)), c2_84008, K2_84002, i_84003);
}
// goatmarket 100821
Value w13911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84261 = c[0]; Value i_84262 = c[1]; Value T6_84263 = c[2]; 
Value r4_84264 = get(T6_84263, NM(61), SITE(125954)); Value z_84265 = get(i_84262, NM(522), SITE(125955)); Value mat5_84266 = get(T6_84263, NM(484), SITE(125956)); Value P15_84267 = ({ const Value t199374[] = {K2_84261, ({ const Value t199375 = K2_84261; ({ const Value t199376[] = {get(i_84262, NM(103), SITE(125957)), z_84265}; invoke(t199375, NM(523), SITE(125958), t199376, uint32_t(2)); }); }), add(({ const Value t199377 = K2_84261; ({ const Value t199378[] = {({ const Value t199379 = get(K2_84261, NM(104), SITE(125959)); ({ const Value t199380[] = {get(i_84262, NM(103), SITE(125960)), z_84265}; invoke(t199379, NM(81), SITE(125961), t199380, uint32_t(2)); }); }), z_84265}; invoke(t199377, NM(524), SITE(125962), t199378, uint32_t(2)); }); }), Value(1.0)), get(T6_84263, NM(302), SITE(125963)), get(T6_84263, NM(49), SITE(125964))}; call(G.pen4_2849, undefined, t199374, uint32_t(5)); }); Value wood5_84268 = ({ const Value t199381[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_84266, undefined, t199381, uint32_t(1)); });
if ((({ Value t199384 = ({ const Value t199382 = P15_84267; ({ const Value t199383[] = {Value((-34.0))}; invoke(t199382, NM(481), SITE(125965), t199383, uint32_t(1)); }); }); less(t199384, get(K2_84261, NM(526), SITE(125966)), 1); }) || ({ Value t199387 = ({ const Value t199385 = P15_84267; ({ const Value t199386[] = {Value(34.0)}; invoke(t199385, NM(481), SITE(125967), t199386, uint32_t(1)); }); }); less(t199387, get(get(K2_84261, NM(488), SITE(125968)), NM(7), SITE(125969)), 0); }))) {
return undefined;
}
for (Walk t199388(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t199388.next();) { Value a2_84271 = t199388.now();
(void)({ Value t199390 = add(get(i_84262, NM(103), SITE(125970)), a2_84271); Value t199391 = add(z_84265, Value(2.5)); Value t199392 = add(Value(6.0), ({ const Value t199389[] = {Value(1.0)}; call(r4_84264, undefined, t199389, uint32_t(1)); })); f3001(K2_84261, TX(2230), t199390, t199391, t199392, Value(double(i32(num(add(get(i_84262, NM(516), SITE(125971)), a2_84271))) & i32(15.0))), mat5_84266, undefined, undefined); });
}
Value back6_84269 = Value(array()); Value front7_84270 = Value(array());
{ double e_84272 = 0.0;
for (; (e_84272 <= 12.0); (e_84272 = (e_84272 + 1.0))) {
(void)({ const Value t199394 = back6_84269; ({ const Value t199395[] = {listed({listed({Value(((-24.0) + (e_84272 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_84272 * 4.0))), Value(1.5)})})}; invoke(t199394, NM(2), SITE(125972), t199395, uint32_t(1)); }); });
} }
(void)({ const Value t199396 = back6_84269; ({ const Value t199397[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t199396, NM(2), SITE(125973), t199397, uint32_t(2)); }); });
(void)({ const Value t199398 = P15_84267; ({ const Value t199399[] = {back6_84269, wood5_84268, Value(1.2)}; invoke(t199398, NM(210), SITE(125974), t199399, uint32_t(3)); }); });
(void)({ const Value t199400[] = {K2_84261, ({ const Value t199401[] = {K2_84261, get(i_84262, NM(516), SITE(125975)), Value((-1.0))}; call(G.day10_3104, undefined, t199401, uint32_t(3)); }), Value(function(w13912, "", 0, {K2_84261, i_84262, z_84265, P15_84267, mat5_84266}, 2))}; call(G.show_3106, undefined, t199400, uint32_t(3)); });
(void)({ const Value t199402 = K2_84261; ({ const Value t199403[] = {made(SHAPE(2057), {TX(1740), add(get(i_84262, NM(103), SITE(125976)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13061), Value(0.0), Value(1.0), Value(true), TX(12445)}), Value((num(z_84265) - 1.4)), Value(function(w13914, "", 1, {K2_84261, z_84265}, 2))}; invoke(t199402, NM(1604), SITE(125977), t199403, uint32_t(3)); }); });
(void)({ front7_84270; undefined; });
return undefined;
}
// stemOf 101114
Value w13953(const Call& c) { Globals& G = *now_; (void)c;     Value x_84492 = c[0]; Value w_84493 = c[1]; Value top3_84494 = c[2]; Value lean6_84495 = c[3]; Value foot8_84496 = c[4]; Value s2_84497 = c[5]; Value t199797 = c[6]; if (t199797.undef()) t199797 = Value(0.12); Value tip2_84498 = t199797; 
double f3_84500 = (num(foot8_84496) * (0.8 + (0.5 * num(({ const Value t199798[] = {s2_84497, Value(91.0)}; call(G.hash_268, undefined, t199798, uint32_t(2)); }))))); double g_84501 = (num(foot8_84496) * (0.8 + (0.5 * num(({ const Value t199799[] = {s2_84497, Value(92.0)}; call(G.hash_268, undefined, t199799, uint32_t(2)); }))))); Value l_84502 = listed({listed({Value((num(x_84492) - f3_84500)), Value(0.0)}), listed({Value(((num(x_84492) - num(w_84493)) - (f3_84500 * 0.28))), Value(0.035)}), listed({Value((num(x_84492) - (num(w_84493) * 1.1))), Value(0.1)})}); Value r4_84503 = listed({listed({add(x_84492, Value((num(w_84493) * 1.1))), Value(0.1)}), listed({add(add(x_84492, w_84493), Value((g_84501 * 0.28))), Value(0.035)}), listed({add(x_84492, Value(g_84501)), Value(0.0)})});
{ double i_84505 = 1.0;
for (; (i_84505 <= 4.0); (i_84505 = (i_84505 + 1.0))) {
{
Value y_84506 = ({ const Value t199801[] = {Value(0.1), top3_84494, Value((i_84505 / 4.0))}; call(G.mix3_265, undefined, t199801, uint32_t(3)); }); double k_84507 = ((i_84505 > 3.0) ? (num(w_84493) * num(tip2_84498)) : (num(w_84493) * (1.0 - ((0.35 * i_84505) / 4.0))));
(void)({ const Value t199802 = l_84502; ({ const Value t199803[] = {listed({Value((num(f13954(y_84506, x_84492, lean6_84495)) - k_84507)), y_84506})}; invoke(t199802, NM(2), SITE(126178), t199803, uint32_t(1)); }); });
(void)({ const Value t199804 = r4_84503; ({ const Value t199805[] = {listed({add(f13954(y_84506, x_84492, lean6_84495), Value(k_84507)), y_84506})}; invoke(t199804, NM(1190), SITE(126179), t199805, uint32_t(1)); }); });
}
} }
return ({ Arr* t199806 = array(2); spread(t199806, l_84502); spread(t199806, r4_84503); Value{t199806}; });
}
// function 101278
Value w13994(const Call& c) { (void)c;     const Value t200035 = listOf(c[0]); Value x_84629 = element(t200035, 0.0); Value y_84630 = element(t200035, 1.0); 
return glue({TX(89), Value((num(x_84629) - 0.17)), TX(67), Value((num(y_84630) - 0.62)), TX(1829), Value((num(y_84630) - 0.24)), TX(393), x_84629, TX(67), Value((num(y_84630) - 0.1)), TX(67), add(x_84629, Value(0.17)), TX(67), Value((num(y_84630) - 0.24)), TX(1829), Value((num(y_84630) - 0.62)), TX(13114), add(x_84629, Value(0.12)), TX(67), y_84630, TX(13115), add(x_84629, Value(0.12)), TX(67), add(y_84630, Value(0.01)), TX(4008)});
}
// function 104573
Value w14164(const Call& c) { (void)c;   const Value d_86032 = c.fn->held_()[0];  const Value t204127 = listOf(c[0]); Value a2_86034 = element(t204127, 0.0); Value b_86035 = element(t204127, 1.0); 
return listed({Value((num(a2_86034) * num(d_86032))), b_86035});
}
// lanternshop 105035
Value w14207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86385 = c[0]; Value q2_86386 = c[1]; Value T6_86387 = c[2]; 
Value P15_86388 = ({ const Value t205161[] = {K2_86385, get(T6_86387, NM(7), SITE(129519)), get(T6_86387, NM(8), SITE(129520)), get(T6_86387, NM(302), SITE(129521)), get(T6_86387, NM(190), SITE(129522))}; call(G.pen5_3198, undefined, t205161, uint32_t(5)); }); Value f3_86389 = get(T6_86387, NM(204), SITE(129523));
(void)({ const double t205162 = 0.9; set(get(K2_86385, NM(186), SITE(129524)), NM(290), Value(t205162), SITE(129525)); t205162; });
(void)({ const Value t205163 = T6_86387; ({ const Value t205164[] = {get(T6_86387, NM(7), SITE(129526)), get(T6_86387, NM(8), SITE(129527)), Value(3.0)}; invoke(t205163, NM(239), SITE(129528), t205164, uint32_t(3)); }); });
(void)({ const Value t205165 = P15_86388; ({ const Value t205166[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t205167[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_86389, undefined, t205167, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86387, NM(302), SITE(129529))))))}; invoke(t205165, NM(210), SITE(129530), t205166, uint32_t(3)); }); });
{ double e_86390 = 0.0;
for (; (e_86390 < 14.0); (e_86390 = (e_86390 + 1.0))) {
{
double a2_86391 = ((-2.6) + (Jmod(e_86390, 7.0) * 0.86)); double b_86392 = ((e_86390 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t205169[] = {K2_86385, P15_86388, Value(a2_86391), Value(b_86392), ({ Value t205172 = G.NEON3_3193; element(t205172, ({ Value t205171 = G.SILK_3294; element(t205171, Jmod(double(i32(num(({ double t205170 = (e_86390 * 5.0); add(Value(t205170), get(q2_86386, NM(532), SITE(129531))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t205173 = T6_86387; ({ const Value t205174[] = {Value(e_86390)}; invoke(t205173, NM(61), SITE(129532), t205174, uint32_t(1)); }); })))))}; call(G.silk_3296, undefined, t205169, uint32_t(6)); });
}
} }
(void)({ const Value t205175 = K2_86385; ({ const Value t205176[] = {Value((num(get(q2_86386, NM(103), SITE(129533))) - 0.9)), Value((num(get(q2_86386, NM(522), SITE(129534))) - 0.3)), ({ Obj* t205177 = object(3); copyInto(t205177, ({ const Value t205178 = K2_86385; ({ const Value t205179[] = {get(q2_86386, NM(532), SITE(129535))}; invoke(t205178, NM(578), SITE(129536), t205179, uint32_t(1)); }); })); t205177->put(NM(361), TX(1324)); t205177->put(NM(370), Value(1.0)); Value{t205177}; })}; invoke(t205175, NM(579), SITE(129537), t205176, uint32_t(3)); }); });
(void)({ const Value t205180 = K2_86385; ({ const Value t205181[] = {add(get(q2_86386, NM(103), SITE(129538)), Value(1.2)), Value((num(get(q2_86386, NM(522), SITE(129539))) - 0.3)), ({ Obj* t205182 = object(3); copyInto(t205182, ({ const Value t205183 = K2_86385; ({ const Value t205184[] = {add(get(q2_86386, NM(532), SITE(129540)), Value(1.0))}; invoke(t205183, NM(578), SITE(129541), t205184, uint32_t(1)); }); })); t205182->put(NM(361), TX(1324)); t205182->put(NM(370), Value((-1.0))); Value{t205182}; })}; invoke(t205180, NM(579), SITE(129542), t205181, uint32_t(3)); }); });
(void)({ const Value t205185[] = {K2_86385, P15_86388, Value(0.15), Value(0.7), ({ Value t205187 = G.NEON3_3193; element(t205187, ({ Value t205186 = G.SILK_3294; element(t205186, Jmod(double(i32(num(get(q2_86386, NM(532), SITE(129543)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_3296, undefined, t205185, uint32_t(6)); });
return undefined;
}
// shadow2 105424
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86640 = c[0]; Value P15_86641 = c[1]; Value l_86642 = c[2]; Value t205867 = c[3]; if (t205867.undef()) t205867 = Value(0.13); Value a2_86643 = t205867; 
if (less(get(get(K2_86640, NM(207), SITE(130009)), NM(501), SITE(130010)), Value(0.05), 1)) {
(void)({ const Value t205868[] = {({ const Value t205869[] = {K2_86640}; call(G.sunSide_1027, undefined, t205869, uint32_t(1)); }), Value(function(w14238, "", 2, {P15_86641, l_86642, K2_86640, a2_86643}, 2))}; call(G.halves_1028, undefined, t205868, uint32_t(2)); });
}
return undefined;
}
// function 105425
Value w14238(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86641 = c.fn->held_()[0]; const Value l_86642 = c.fn->held_()[1]; const Value K2_86640 = c.fn->held_()[2]; const Value a2_86643 = c.fn->held_()[3];  Value d_86644 = c[0]; Value share9_86645 = c[1]; 
return ({ const Value t205870 = P15_86641; ({ const Value t205871[] = {({ const Value t205872 = l_86642; ({ const Value t205873[] = {Value(function(w14239, "", 1, {d_86644, P15_86641}, 2))}; invoke(t205872, NM(16), SITE(130011), t205873, uint32_t(1)); }); }), ({ const Value t205874[] = {K2_86640, Value(((num(a2_86643) * num(get(get(K2_86640, NM(207), SITE(130012)), NM(501), SITE(130013)))) * num(share9_86645)))}; call(G.shade8_3316, undefined, t205874, uint32_t(2)); }), Value(false)}; invoke(t205870, NM(487), SITE(130014), t205871, uint32_t(3)); }); });
}
// coralruins 106433
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87134 = c[0]; Value i_87135 = c[1]; Value T6_87136 = c[2]; 
const Value t207276 = T6_87136; needObject(t207276); Value r4_87137 = get(t207276, NM(61), SITE(130778)); Value P15_87138 = ({ const Value t207277[] = {K2_87134, T6_87136, ({ const Value t207278[] = {T6_87136}; call(G.flip2_3317, undefined, t207278, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207277, uint32_t(4)); }); Value st6_87139 = ({ const Value t207279 = T6_87136; ({ const Value t207280[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t207279, NM(484), SITE(130779), t207280, uint32_t(1)); }); }); Value dk_87140 = ({ const Value t207281 = K2_87134; ({ const Value t207282[] = {({ const Value t207283 = K2_87134; ({ const Value t207284[] = {G.BLACK14_3311, get(get(K2_87134, NM(207), SITE(130780)), NM(104), SITE(130781)), Value(0.5)}; invoke(t207283, NM(480), SITE(130782), t207284, uint32_t(3)); }); }), Value(0.8)}; invoke(t207281, NM(479), SITE(130783), t207282, uint32_t(2)); }); });
(void)({ const Value t207285 = P15_87138; ({ const Value t207286[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st6_87139}; invoke(t207285, NM(487), SITE(130784), t207286, uint32_t(2)); }); });
for (Walk t207287(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t207287.next();) { const Value t207288 = listOf(t207287.now()); Value a2_87141 = element(t207288, 0.0); Value w_87142 = element(t207288, 1.0); Value h4_87143 = element(t207288, 2.0);
(void)({ const Value t207289 = P15_87138; ({ const Value t207290[] = {listed({listed({Value((num(a2_87141) - num(w_87142))), Value(0.0)}), listed({Value((num(a2_87141) - num(w_87142))), Value((num(h4_87143) - num(w_87142)))}), listed({Value((num(a2_87141) - (num(w_87142) * 0.7))), Value((num(h4_87143) - (num(w_87142) * 0.3)))}), listed({a2_87141, h4_87143}), listed({add(a2_87141, Value((num(w_87142) * 0.7))), Value((num(h4_87143) - (num(w_87142) * 0.3)))}), listed({add(a2_87141, w_87142), Value((num(h4_87143) - num(w_87142)))}), listed({add(a2_87141, w_87142), Value(0.0)})}), dk_87140}; invoke(t207289, NM(487), SITE(130785), t207290, uint32_t(2)); }); });
}
(void)({ const Value t207291 = P15_87138; ({ const Value t207292[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st6_87139}; invoke(t207291, NM(488), SITE(130786), t207292, uint32_t(5)); }); });
{ double e_87144 = 0.0;
for (; (e_87144 < 3.0); (e_87144 = (e_87144 + 1.0))) {
(void)({ const Value t207294 = P15_87138; ({ const Value t207295[] = {Value(20.7), Value((5.0 + (e_87144 * 0.8))), Value(0.2), ({ const Value t207296 = T6_87136; ({ const Value t207297[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t207296, NM(484), SITE(130787), t207297, uint32_t(1)); }); })}; invoke(t207294, NM(349), SITE(130788), t207295, uint32_t(4)); }); });
} }
(void)({ const Value t207298 = P15_87138; ({ const Value t207299[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st6_87139}; invoke(t207298, NM(487), SITE(130789), t207299, uint32_t(2)); }); });
for (Walk t207300(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t207300.next();) { const Value t207301 = listOf(t207300.now()); Value a2_87145 = element(t207301, 0.0); Value b_87146 = element(t207301, 1.0); Value w_87147 = element(t207301, 2.0);
(void)({ const Value t207302 = P15_87138; ({ const Value t207303[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_87145, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_87145, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_87145, b_87146})})}), ({ const Value t207304 = T6_87136; ({ const Value t207305[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t207304, NM(484), SITE(130790), t207305, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_87147) * num(get(P15_87138, NM(302), SITE(130791))))))}; invoke(t207302, NM(210), SITE(130792), t207303, uint32_t(3)); }); });
}
(void)({ double t207309 = ({ Value t207306 = get(i_87135, NM(103), SITE(130793)); (num(t207306) - (num(get(P15_87138, NM(370), SITE(130794))) * 11.0)); }); Value t207310 = add(get(i_87135, NM(522), SITE(130795)), Value(0.4)); double t207311 = double(i32(num(get(i_87135, NM(516), SITE(130796)))) & i32(7.0)); Value t207312 = get(T6_87136, NM(484), SITE(130797)); Value t207313 = ({ 0.0; undefined; }); f3001(K2_87134, TX(1983), Value(t207309), t207310, Value(12.0), Value(t207311), t207312, t207313, ({ const Value t207307 = P15_87138; ({ const Value t207308[] = {Value(3.4)}; invoke(t207307, NM(485), SITE(130798), t207308, uint32_t(1)); }); })); });
{ double e_87148 = 0.0;
for (; (e_87148 < 6.0); (e_87148 = (e_87148 + 1.0))) {
(void)({ const Value t207315 = P15_87138; ({ const Value t207316[] = {({ const Value t207317[] = {({ Value t207318 = get(i_87135, NM(516), SITE(130799)); add(t207318, Value(e_87148)); }), Value(((-18.0) + (e_87148 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_3211, undefined, t207317, uint32_t(7)); }), ({ const Value t207319 = T6_87136; ({ const Value t207320[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t207319, NM(484), SITE(130800), t207320, uint32_t(1)); }); }), Value(false)}; invoke(t207315, NM(487), SITE(130801), t207316, uint32_t(3)); }); });
} }
(void)({ r4_87137; undefined; });
return undefined;
}
// caravan 106684
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87316 = c[0]; Value q2_87317 = c[1]; Value T6_87318 = c[2]; 
double dir_87319 = (less(({ const Value t207832 = T6_87318; ({ const Value t207833[] = {Value(1.0)}; invoke(t207832, NM(61), SITE(131114), t207833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207835 = listOf(({ const Value t207834[] = {K2_87316, T6_87318, Value(0.9), Value(36.0)}; call(G.pace2_3342, undefined, t207834, uint32_t(4)); })); Value u_87320 = element(t207835, 0.0); Value a2_87321 = element(t207835, 1.0); double n3_87322 = (3.0 + double(i32((num(({ const Value t207836 = T6_87318; ({ const Value t207837[] = {Value(2.0)}; invoke(t207836, NM(61), SITE(131115), t207837, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_87323 = get(T6_87318, NM(204), SITE(131116));
(void)({ const Value t207838[] = {K2_87316, a2_87321, Value(function(w14340, "", 0, {K2_87316, q2_87317, Value(dir_87319), u_87320, Value(n3_87322), T6_87318, f3_87323}, 2))}; call(G.faded_3343, undefined, t207838, uint32_t(3)); });
return undefined;
}
// goattree 106698
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87330 = c[0]; Value q2_87331 = c[1]; Value T6_87332 = c[2]; 
Value f3_87333 = get(T6_87332, NM(204), SITE(131131)); double h4_87334 = 5.4; Value P15_87335 = ({ const Value t207863[] = {K2_87330, get(T6_87332, NM(7), SITE(131132)), get(T6_87332, NM(8), SITE(131133)), get(T6_87332, NM(302), SITE(131134)), get(T6_87332, NM(190), SITE(131135))}; call(G.pen5_3198, undefined, t207863, uint32_t(5)); });
(void)({ const Value t207864 = T6_87332; ({ const Value t207865[] = {get(T6_87332, NM(7), SITE(131136)), get(T6_87332, NM(8), SITE(131137)), Value(3.0)}; invoke(t207864, NM(239), SITE(131138), t207865, uint32_t(3)); }); });
(void)({ Value t207866 = get(q2_87331, NM(103), SITE(131139)); Value t207867 = get(q2_87331, NM(522), SITE(131140)); Value t207868 = get(q2_87331, NM(532), SITE(131141)); Value t207869 = listed({Value(122.0), Value(104.0), Value(86.0)}); f3001(K2_87330, TX(13076), t207866, t207867, Value((h4_87334 * 1.15)), t207868, f3_87333, t207869, get(T6_87332, NM(8), SITE(131142))); });
(void)({ const Value t207870 = P15_87335; ({ const Value t207871[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207872[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_87333, undefined, t207872, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_87332, NM(302), SITE(131143))))))}; invoke(t207870, NM(210), SITE(131144), t207871, uint32_t(3)); }); });

const Value t207873 = K2_87330; needObject(t207873); Value c2_87337 = get(t207873, NM(186), SITE(131145));
(void)({ const Value t207874 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207875[] = {Value(function(w14343, "", 2, {c2_87337, T6_87332, K2_87330, q2_87331}, 2))}; invoke(t207874, NM(21), SITE(131146), t207875, uint32_t(1)); }); });
(void)f14342(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_87330, q2_87331);
(void)({ const Value t207876 = K2_87330; ({ const Value t207877[] = {add(get(q2_87331, NM(103), SITE(131147)), Value(4.0)), get(q2_87331, NM(522), SITE(131148)), ({ Obj* t207878 = object(4); copyInto(t207878, ({ const Value t207879 = K2_87330; ({ const Value t207880[] = {get(q2_87331, NM(532), SITE(131149))}; invoke(t207879, NM(578), SITE(131150), t207880, uint32_t(1)); }); })); t207878->put(NM(361), TX(1324)); t207878->put(NM(818), TX(2173)); t207878->put(NM(370), Value((-1.0))); Value{t207878}; })}; invoke(t207876, NM(579), SITE(131151), t207877, uint32_t(3)); }); });
return undefined;
}
// function 108517
Value w14480(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87782 = c.fn->held_()[0]; const Value sd_87784 = c.fn->held_()[1];  Value i_87790 = c[0]; Value X_87791 = c[1]; Value m3_87792 = c[2]; 
if ((!truthy(({ const Value t208844[] = {K2_87782, X_87791, Value(40.0)}; call(G.isTown_3389, undefined, t208844, uint32_t(3)); })) || !truthy(({ const Value t208845[] = {K2_87782, add(X_87791, Value(2.6)), Value(2.4)}; call(G.room3_3392, undefined, t208845, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t208856 = ({ const Value t208846[] = {K2_87782, ({ const Value t208847 = K2_87782; ({ const Value t208848[] = {X_87791, Value(60.0)}; invoke(t208847, NM(523), SITE(131715), t208848, uint32_t(2)); }); }), add(({ const Value t208849 = K2_87782; ({ const Value t208850[] = {({ const Value t208851 = get(K2_87782, NM(515), SITE(131716)); ({ const Value t208852[] = {add(X_87791, Value(2.6))}; invoke(t208851, NM(42), SITE(131717), t208852, uint32_t(1)); }); }), Value(60.0)}; invoke(t208849, NM(524), SITE(131718), t208850, uint32_t(2)); }); }), Value(2.0)), m3_87792, ({ const Value t208853 = K2_87782; ({ const Value t208854[] = {get(K2_87782, NM(49), SITE(131719)), Value(0.7)}; invoke(t208853, NM(479), SITE(131720), t208854, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t208846, uint32_t(5)); }); Value t208857 = Value(function(w14481, "", 1, {sd_87784, i_87790}, 2)); f3170(K2_87782, t208856, t208857, ({ const Value t208855[] = {K2_87782}; call(G.near6_3195, undefined, t208855, uint32_t(1)); }), i_87790, 5.2, X_87791); });
return undefined;
}
// sawgrass 109703
Value w14583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209499[] = {G.sawgrass_3460}; call(G.soft4_3462, undefined, t209499, uint32_t(1)); });
}
// function 110474
Value w14626(const Call& c) { (void)c;     Value x_88481 = c[0]; 
return listed({listed({x_88481, Value(2.3)}), listed({add(x_88481, Value(0.3)), Value(3.4)}), listed({x_88481, Value(4.3)})});
}
// cropduster 111472
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89205 = c[0]; Value q2_89206 = c[1]; Value T6_89207 = c[2]; 
const Value t212805 = K2_89205; needObject(t212805); Value c2_89208 = get(t212805, NM(186), SITE(134081)); Value D11_89209 = ({ const Value t212806[] = {({ Value t212809 = get(K2_89205, NM(507), SITE(134082)); add(t212809, Value((num(({ const Value t212807 = T6_89207; ({ const Value t212808[] = {Value(1.0)}; invoke(t212807, NM(61), SITE(134083), t212808, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2999, undefined, t212806, uint32_t(1)); }); Value z_89210 = ({ Value t212810 = get(q2_89206, NM(522), SITE(134084)); add(t212810, get(D11_89209, NM(442), SITE(134085))); }); double m3_89211 = ({ Value t212811 = get(K2_89205, NM(116), SITE(134086)); (num(t212811) / num(add(z_89210, get(K2_89205, NM(517), SITE(134087))))); }); Value x_89212 = ({ const Value t212812 = K2_89205; ({ const Value t212813[] = {({ Value t212814 = get(q2_89206, NM(103), SITE(134088)); add(t212814, get(D11_89209, NM(7), SITE(134089))); }), z_89210}; invoke(t212812, NM(523), SITE(134090), t212813, uint32_t(2)); }); }); Value y_89213 = ({ const Value t212815 = K2_89205; ({ const Value t212816[] = {({ Value t212818 = ({ const Value t212817[] = {K2_89205, get(q2_89206, NM(103), SITE(134091)), z_89210}; call(G.floorOf2_3000, undefined, t212817, uint32_t(3)); }); add(t212818, get(D11_89209, NM(145), SITE(134092))); }), z_89210}; invoke(t212815, NM(524), SITE(134093), t212816, uint32_t(2)); }); }); Value k_89214 = ({ const Value t212819[] = {get(D11_89209, NM(140), SITE(134094)), Value(0.3)}; call(G.broad_2998, undefined, t212819, uint32_t(2)); }); Value g0_89215 = get(c2_89208, NM(30), SITE(134095));
if ((less(x_89212, Value((num(get(get(K2_89205, NM(488), SITE(134096)), NM(7), SITE(134097))) - (60.0 * m3_89211))), 0) || less(x_89212, add(get(K2_89205, NM(526), SITE(134098)), Value((60.0 * m3_89211))), 1))) {
return undefined;
}
if (less(get(D11_89209, NM(1296), SITE(134099)), Value(0.02), 1)) {
{
Value P16_89217 = ({ const Value t212820[] = {K2_89205, x_89212, y_89213, Value((m3_89211 * 1.3)), get(T6_89207, NM(190), SITE(134100)), k_89214}; call(G.pen5_3198, undefined, t212820, uint32_t(6)); }); Value g_89218 = ({ const Value t212821 = c2_89208; ({ const Value t212822[] = {x_89212, Value(0.0), ({ const Value t212823 = P16_89217; ({ const Value t212824[] = {Value((-46.0))}; invoke(t212823, NM(481), SITE(134101), t212824, uint32_t(1)); }); }), Value(0.0)}; invoke(t212821, NM(301), SITE(134102), t212822, uint32_t(4)); }); });
(void)({ const Value t212825 = g_89218; ({ const Value t212826[] = {Value(0.0), ({ const Value t212827 = K2_89205; ({ const Value t212828[] = {({ const Value t212829 = K2_89205; ({ const Value t212830[] = {get(get(K2_89205, NM(207), SITE(134103)), NM(506), SITE(134104)), G.WHITE17_3434, Value((0.5 * num(get(get(K2_89205, NM(207), SITE(134105)), NM(502), SITE(134106)))))}; invoke(t212829, NM(480), SITE(134107), t212830, uint32_t(3)); }); }), Value((0.5 * num(get(D11_89209, NM(1296), SITE(134108)))))}; invoke(t212827, NM(479), SITE(134109), t212828, uint32_t(2)); }); })}; invoke(t212825, NM(45), SITE(134110), t212826, uint32_t(2)); }); });
(void)({ const Value t212831 = g_89218; ({ const Value t212832[] = {Value(1.0), ({ const Value t212833 = K2_89205; ({ const Value t212834[] = {get(get(K2_89205, NM(207), SITE(134111)), NM(506), SITE(134112)), Value(0.0)}; invoke(t212833, NM(479), SITE(134113), t212834, uint32_t(2)); }); })}; invoke(t212831, NM(45), SITE(134114), t212832, uint32_t(2)); }); });
(void)({ const Value t212835 = g_89218; set(c2_89208, NM(27), t212835, SITE(134115)); t212835; });
(void)({ const Value t212836 = c2_89208; invoke(t212836, NM(119), SITE(134116), nullptr, uint32_t(0)); });
(void)({ const Value t212837 = c2_89208; ({ const Value t212838[] = {({ const Value t212839 = P16_89217; ({ const Value t212840[] = {Value((-3.0))}; invoke(t212839, NM(481), SITE(134117), t212840, uint32_t(1)); }); }), ({ const Value t212841 = P16_89217; ({ const Value t212842[] = {Value(0.0)}; invoke(t212841, NM(485), SITE(134118), t212842, uint32_t(1)); }); })}; invoke(t212837, NM(326), SITE(134119), t212838, uint32_t(2)); }); });
(void)({ const Value t212843 = c2_89208; ({ const Value t212844[] = {({ const Value t212845 = P16_89217; ({ const Value t212846[] = {Value((-46.0))}; invoke(t212845, NM(481), SITE(134120), t212846, uint32_t(1)); }); }), ({ const Value t212847 = P16_89217; ({ const Value t212848[] = {Value((-1.0))}; invoke(t212847, NM(485), SITE(134121), t212848, uint32_t(1)); }); })}; invoke(t212843, NM(276), SITE(134122), t212844, uint32_t(2)); }); });
(void)({ const Value t212849 = c2_89208; ({ const Value t212850[] = {({ const Value t212851 = P16_89217; ({ const Value t212852[] = {Value((-46.0))}; invoke(t212851, NM(481), SITE(134123), t212852, uint32_t(1)); }); }), ({ const Value t212853 = P16_89217; ({ const Value t212854[] = {Value((-4.0))}; invoke(t212853, NM(485), SITE(134124), t212854, uint32_t(1)); }); })}; invoke(t212849, NM(276), SITE(134125), t212850, uint32_t(2)); }); });
(void)({ const Value t212855 = c2_89208; invoke(t212855, NM(277), SITE(134126), nullptr, uint32_t(0)); });
(void)({ const Value t212856 = c2_89208; invoke(t212856, NM(204), SITE(134127), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212857 = c2_89208; invoke(t212857, NM(35), SITE(134128), nullptr, uint32_t(0)); });
(void)({ const Value t212858 = c2_89208; ({ const Value t212859[] = {x_89212, y_89213}; invoke(t212858, NM(187), SITE(134129), t212859, uint32_t(2)); }); });
(void)({ const Value t212860 = c2_89208; ({ const Value t212861[] = {Value(({ double t212862 = (less(k_89214, Value(0.0), 0) ? 1.0 : (-1.0)); (t212862 * num(get(D11_89209, NM(1237), SITE(134130)))); }))}; invoke(t212860, NM(279), SITE(134131), t212861, uint32_t(1)); }); });
Value P15_89216 = ({ const Value t212863[] = {K2_89205, Value(0.0), Value(0.0), Value((m3_89211 * 1.3)), get(T6_89207, NM(190), SITE(134132)), k_89214}; call(G.pen5_3198, undefined, t212863, uint32_t(6)); });
(void)({ const double t212864 = 0.9; set(c2_89208, NM(290), Value(t212864), SITE(134133)); t212864; });
(void)({ const Value t212865 = P15_89216; ({ const Value t212866[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212867 = T6_89207; ({ const Value t212868[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212867, NM(204), SITE(134134), t212868, uint32_t(1)); }); })}; invoke(t212865, NM(722), SITE(134135), t212866, uint32_t(2)); }); });
(void)({ const Value t212869 = P15_89216; ({ const Value t212870[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212871 = T6_89207; ({ const Value t212872[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212871, NM(204), SITE(134136), t212872, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_89211)))}; invoke(t212869, NM(210), SITE(134137), t212870, uint32_t(3)); }); });
(void)({ const Value t212873 = P15_89216; ({ const Value t212874[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_89207, NM(190), SITE(134138))}; invoke(t212873, NM(210), SITE(134139), t212874, uint32_t(2)); }); });
(void)({ const Value t212875 = c2_89208; invoke(t212875, NM(40), SITE(134140), nullptr, uint32_t(0)); });
return undefined;
}
// function 111998
Value w14762(const Call& c) { Globals& G = *now_; (void)c;     Value i_89399 = c[0]; 
return ({ Value t213323 = G.SHORES2_3523; element(t213323, get(i_89399, NM(603), SITE(134438))); });
}
// firetower 113246
Value w14833(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89934 = c[0]; Value i_89935 = c[1]; Value T6_89936 = c[2]; 
Value P15_89937 = ({ const Value t214956[] = {K2_89934, T6_89936}; call(G.P04_3508, undefined, t214956, uint32_t(2)); }); const Value t214957 = T6_89936; needObject(t214957); Value mat5_89938 = get(t214957, NM(484), SITE(135280)); Value st6_89939 = ({ const Value t214958[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_89938, undefined, t214958, uint32_t(1)); }); double H7_89940 = 30.0;
(void)({ const Value t214959 = P15_89937; ({ const Value t214960[] = {({ Arr* t214961 = array(5); t214961->push(listed({listed({Value((-num(f14834(0.0, H7_89940)))), Value(0.0)}), listed({Value((-num(f14834(H7_89940, H7_89940)))), Value(H7_89940)})})); t214961->push(listed({listed({f14834(0.0, H7_89940), Value(0.0)}), listed({f14834(H7_89940, H7_89940), Value(H7_89940)})})); spread(t214961, ({ const Value t214962 = global(NM(122), SITE(135281)); ({ const Value t214963[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14835, "", 2, {Value(H7_89940)}, 2))}; invoke(t214962, NM(123), SITE(135282), t214963, uint32_t(2)); }); })); spread(t214961, ({ const Value t214964 = global(NM(122), SITE(135283)); ({ const Value t214965[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14836, "", 2, {Value(H7_89940)}, 2))}; invoke(t214964, NM(123), SITE(135284), t214965, uint32_t(2)); }); })); spread(t214961, ({ const Value t214966 = global(NM(122), SITE(135285)); ({ const Value t214967[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w14837, "", 2, {Value(H7_89940)}, 2))}; invoke(t214966, NM(123), SITE(135286), t214967, uint32_t(2)); }); })); Value{t214961}; }), st6_89939, Value(1.2)}; invoke(t214959, NM(210), SITE(135287), t214960, uint32_t(3)); }); });
(void)({ const Value t214968 = P15_89937; ({ const Value t214969[] = {listed({({ const Value t214970 = global(NM(122), SITE(135288)); ({ const Value t214971[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14838, "", 2, {}, 2))}; invoke(t214970, NM(123), SITE(135289), t214971, uint32_t(2)); }); })}), ({ const Value t214972[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_89938, undefined, t214972, uint32_t(1)); }), Value(1.3)}; invoke(t214968, NM(210), SITE(135290), t214969, uint32_t(3)); }); });
(void)({ const Value t214973 = P15_89937; ({ const Value t214974[] = {Value((-2.4)), Value(H7_89940), Value(4.8), Value(0.3), st6_89939}; invoke(t214973, NM(488), SITE(135291), t214974, uint32_t(5)); }); });
(void)({ const Value t214975 = P15_89937; ({ const Value t214976[] = {Value((-2.1)), Value((H7_89940 + 0.3)), Value(4.2), Value(2.6), ({ const Value t214977[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89938, undefined, t214977, uint32_t(1)); })}; invoke(t214975, NM(488), SITE(135292), t214976, uint32_t(5)); }); });
(void)({ const Value t214978 = P15_89937; ({ const Value t214979[] = {Value((-1.8)), Value((H7_89940 + 1.2)), Value(3.6), Value(1.1), ({ const Value t214980[] = {K2_89934, Value(0.3)}; call(G.pane7_3197, undefined, t214980, uint32_t(2)); })}; invoke(t214978, NM(488), SITE(135293), t214979, uint32_t(5)); }); });
(void)({ const Value t214981 = P15_89937; ({ const Value t214982[] = {listed({listed({Value((-2.8)), Value((H7_89940 + 2.8))}), listed({Value(0.0), Value((H7_89940 + 4.8))}), listed({Value(2.8), Value((H7_89940 + 2.8))})}), ({ const Value t214983[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_89938, undefined, t214983, uint32_t(1)); })}; invoke(t214981, NM(487), SITE(135294), t214982, uint32_t(2)); }); });
(void)({ const Value t214984[] = {K2_89934, P15_89937, listed({listed({Value(0.0), Value((H7_89940 + 5.0))})}), G.RED15_3503}; call(G.lampRow_3258, undefined, t214984, uint32_t(4)); });
return undefined;
}
// mareandfoal 113979
Value w14918(const Call& c) { (void)c;     Value K2_90482 = c[0]; Value q2_90483 = c[1]; Value T6_90484 = c[2]; 
double d_90485 = (less(({ const Value t216708 = T6_90484; ({ const Value t216709[] = {Value(1.0)}; invoke(t216708, NM(61), SITE(136221), t216709, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90486 = ({ Value t216710 = listed({TX(12513), TX(12514), TX(13370), TX(2279)}); element(t216710, Jmod(double(i32(num(get(q2_90483, NM(532), SITE(136222)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t216711 = K2_90482; ({ const Value t216712[] = {TX(1435), get(q2_90483, NM(103), SITE(136223)), get(q2_90483, NM(522), SITE(136224)), made(SHAPE(1929), {Value(d_90485), Value(((std::sin((num(get(K2_90482, NM(507), SITE(136225))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90486, TX(1026), get(K2_90482, NM(507), SITE(136226))})}; invoke(t216711, NM(1161), SITE(136227), t216712, uint32_t(4)); }); });
(void)({ const Value t216713 = K2_90482; ({ const Value t216714[] = {TX(1435), add(get(q2_90483, NM(103), SITE(136228)), Value((2.8 * d_90485))), Value((num(get(q2_90483, NM(522), SITE(136229))) - 0.6)), made(SHAPE(2134), {Value((-d_90485)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90482, NM(507), SITE(136230))) * 2.0))})}; invoke(t216713, NM(1161), SITE(136231), t216714, uint32_t(4)); }); });
if (less(({ const Value t216715 = T6_90484; ({ const Value t216716[] = {Value(3.0)}; invoke(t216715, NM(61), SITE(136232), t216716, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t216717 = K2_90482; ({ const Value t216718[] = {TX(1435), Value((num(get(q2_90483, NM(103), SITE(136233))) - (6.0 * d_90485))), add(get(q2_90483, NM(522), SITE(136234)), Value(5.0)), made(SHAPE(1929), {Value(d_90485), Value(1.0), TX(844), TX(942), add(get(K2_90482, NM(507), SITE(136235)), Value(2.0))})}; invoke(t216717, NM(1161), SITE(136236), t216718, uint32_t(4)); }); });
}
return undefined;
}
// function 115311
Value w15024(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90780 = c[0]; 
Value K2_90781 = ({ const Value t217290[] = {K0_90780}; call(G.onPavement_3165, undefined, t217290, uint32_t(1)); });
(void)({ const Value t217291 = G.more6_3555; ({ const Value t217292[] = {K2_90781}; invoke(t217291, NM(1491), SITE(136601), t217292, uint32_t(1)); }); });
if (truthy(({ const Value t217295 = get(({ Value t217293 = get(K2_90781, NM(619), SITE(136602)); element(t217293, get(K2_90781, NM(620), SITE(136603))); }), NM(3347), SITE(136604)); truthy(t217295) ? t217295 : get(({ Value t217294 = get(K2_90781, NM(619), SITE(136605)); element(t217294, get(K2_90781, NM(622), SITE(136606))); }), NM(3347), SITE(136607)); }))) {
(void)({ const Value t217296[] = {K2_90781}; call(G.front3_3576, undefined, t217296, uint32_t(1)); });
}
return undefined;
}
// rest 115404
Value w15034(const Call& c) { (void)c;     Value q2_90813 = c[0]; Value i_90814 = c[1]; 
if (!truthy(get(q2_90813, NM(271), SITE(136628)))) {
return Value(1.0);
}
Value u_90815 = (less(get(q2_90813, NM(271), SITE(136630)), Value(0.0), 1) ? i_90814 : Value(((num(get(q2_90813, NM(1719), SITE(136629))) - 1.0) - num(i_90814))));
return ({ const Value t217329 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_90815); !t217329.none() ? t217329 : Value(1.0); });
}
// roof 118753
Value w15282(const Call& c) { (void)c;   const Value h4_91857 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1];  Value X_91859 = c[0]; Value z_91860 = c[1]; 
return Value(f3416(h4_91857, X_91859, z_91860, get(w_91846, NM(516), SITE(137861))));
}
// p 119641
Value f15331(Value z_92040, Value h4_92041, Value d_92042, Value K2_92036, Value X_92037, Value G23_92038) { if (missing(d_92042)) d_92042 = Value(0.0); 
return listed({({ const Value t219875 = K2_92036; ({ const Value t219876[] = {add(X_92037, d_92042), z_92040}; invoke(t219875, NM(523), SITE(138063), t219876, uint32_t(2)); }); }), ({ const Value t219877 = K2_92036; ({ const Value t219878[] = {add(G23_92038, h4_92041), z_92040}; invoke(t219877, NM(524), SITE(138064), t219878, uint32_t(2)); }); })});
}
Value w15331(const Call& c) { (void)c; const Value K2_92036 = c.fn->held_()[0]; const Value X_92037 = c.fn->held_()[1]; const Value G23_92038 = c.fn->held_()[2]; return Value(f15331(c[0], c[1], c[2], K2_92036, X_92037, G23_92038)); }
// bystander 119917
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value i_92080 = c[0]; Value B14_92081 = c[1]; 
return ({ const Value t219927[] = {B14_92081, Value(function(w15348, "", 1, {i_92080, B14_92081}, 2))}; call(G.onto3_3802, undefined, t219927, uint32_t(2)); });
}
// room 120652
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value i_92476 = c[0]; 
return ({ Obj* t221236 = object(1); copyInto(t221236, ({ Value t221238 = G.ROOM11_3831; element(t221238, ({ const Value t221237[] = {i_92476}; call(G.kindOf7_3827, undefined, t221237, uint32_t(1)); })); })); Value{t221236}; });
}
// small8 120863
Value w15416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92547 = c[0]; Value T6_92548 = c[1]; 
(void)({ const double t221354 = 0.9; set(get(K2_92547, NM(186), SITE(138927)), NM(290), Value(t221354), SITE(138928)); t221354; });
return ({ const Value t221355[] = {K2_92547, get(T6_92548, NM(7), SITE(138929)), get(T6_92548, NM(8), SITE(138930)), get(T6_92548, NM(302), SITE(138931)), get(T6_92548, NM(190), SITE(138932))}; call(G.pen5_3198, undefined, t221355, uint32_t(5)); });
}
// q2 121412
Value f15451(double p_92731, double w_92732, double u_92728, double v_92729) { 
return listed({Value(((3.6 + (p_92731 * u_92728)) - (w_92732 * v_92729))), Value(((14.0 + (p_92731 * v_92729)) + (w_92732 * u_92728)))});
}
// low9 125311
double f15682(Value x_93978, Box* l_93970) { Globals& G = *now_; 
Value e_93979 = ({ const Value t224146[] = {Value(((num(x_93978) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_264, undefined, t224146, uint32_t(3)); }); double n3_93980 = std::floor(num(e_93979));
return (({ double t224149 = ({ Value t224148 = ({ const Value t224147[] = {element(get(l_93970->v, NM(127), SITE(140406)), n3_93980), element(get(l_93970->v, NM(127), SITE(140407)), (n3_93980 + 1.0)), Value((num(e_93979) - n3_93980))}; call(G.mix3_265, undefined, t224147, uint32_t(3)); }); (num(t224148) - (num(get(l_93970->v, NM(152), SITE(140408))) * num(x_93978))); }); (t224149 - num(get(l_93970->v, NM(145), SITE(140409)))); }) - 1.0);
}
Value w15682(const Call& c) { (void)c; Box* l_93970 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f15682(c[0], l_93970)); }
// footbath 125970
Value w15744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94458 = c[0]; Value i_94459 = c[1]; Value T6_94460 = c[2]; 
Value P15_94461 = ({ const Value t225688[] = {K2_94458, T6_94460}; call(G.at10_4036, undefined, t225688, uint32_t(2)); }); Value f3_94462 = ({ const Value t225689[] = {K2_94458}; call(G.near6_3195, undefined, t225689, uint32_t(1)); }); Value s2_94463 = get(i_94459, NM(516), SITE(141196));
(void)({ const Value t225690 = P15_94461; ({ const Value t225691[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t225692[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94462, undefined, t225692, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94461, NM(302), SITE(141197))))))}; invoke(t225690, NM(210), SITE(141198), t225691, uint32_t(3)); }); });
(void)({ const Value t225693 = P15_94461; ({ const Value t225694[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t225695[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94462, undefined, t225695, uint32_t(1)); })}; invoke(t225693, NM(488), SITE(141199), t225694, uint32_t(5)); }); });
(void)({ const Value t225696 = P15_94461; ({ const Value t225697[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t225698 = K2_94458; ({ const Value t225699[] = {({ const Value t225700 = K2_94458; ({ const Value t225701[] = {get(get(K2_94458, NM(207), SITE(141200)), NM(506), SITE(141201)), ({ const Value t225702 = get(K2_94458, NM(207), SITE(141202)); ({ const Value t225703[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t225702, NM(193), SITE(141203), t225703, uint32_t(1)); }); }), Value(0.5)}; invoke(t225700, NM(480), SITE(141204), t225701, uint32_t(3)); }); })}; invoke(t225698, NM(479), SITE(141205), t225699, uint32_t(1)); }); }), Value(false)}; invoke(t225696, NM(488), SITE(141206), t225697, uint32_t(6)); }); });
(void)({ const Value t225704[] = {K2_94458, P15_94461, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t225705[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94462, undefined, t225705, uint32_t(1)); }), made(SHAPE(623), {Value(0.8)})}; call(G.roof4_3937, undefined, t225704, uint32_t(8)); });
(void)({ const Value t225706[] = {K2_94458, P15_94461, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(615), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3934, undefined, t225706, uint32_t(9)); });
Value t_94464 = ({ const Value t225707[] = {K2_94458}; call(G.hourOf_3917, undefined, t225707, uint32_t(1)); });
if ((less(t_94464, Value(7.0), 1) && less(t_94464, Value(22.0), 0))) {
{
{ double e_94465 = 0.0;
for (; (e_94465 < 4.0); (e_94465 = (e_94465 + 1.0))) {
if (less(({ const Value t225709 = T6_94460; ({ const Value t225710[] = {Value(e_94465)}; invoke(t225709, NM(61), SITE(141207), t225710, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t225711 = K2_94458; ({ const Value t225712[] = {Value(({ double t225713 = (num(get(i_94459, NM(103), SITE(141208))) - 2.8); (t225713 + (e_94465 * 1.8)); })), Value((num(get(i_94459, NM(522), SITE(141209))) - 0.2)), ({ Obj* t225714 = object(4); copyInto(t225714, ({ const Value t225715 = K2_94458; ({ const Value t225716[] = {add(s2_94463, Value(e_94465))}; invoke(t225715, NM(578), SITE(141210), t225716, uint32_t(1)); }); })); t225714->put(NM(361), TX(1324)); t225714->put(NM(370), Value((truthy(double(i32(e_94465) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t225714, (truthy(double(i32(e_94465) & i32(1.0))) ? made(SHAPE(249), {TX(13723), TX(13723)}) : Value(object()))); Value{t225714}; })}; invoke(t225711, NM(579), SITE(141211), t225712, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t225717[] = {K2_94458, P15_94461, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94463}; call(G.steam_3977, undefined, t225717, uint32_t(8)); });
(void)({ const Value t225718[] = {K2_94458, P15_94461, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2469), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3941, undefined, t225718, uint32_t(9)); });
return undefined;
}
// function 126404
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value v_94671 = c[0]; 
return ({ const Value t226176 = ({ const Value t226174 = Value(Jround(num(({ const Value t226173[] = {v_94671, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t226173, uint32_t(3)); })))); ({ const Value t226175[] = {Value(16.0)}; invoke(t226174, NM(1202), SITE(141455), t226175, uint32_t(1)); }); }); ({ const Value t226177[] = {Value(2.0), TX(10)}; invoke(t226176, NM(1203), SITE(141456), t226177, uint32_t(2)); }); });
}
// species 128034
Value w15957(const Call& c) { (void)c;     Value r4_95707 = c[0]; 
return (less(r4_95707, Value(0.3), 0) ? listed({TX(2389), Value(9.0), Value(17.0)}) : (less(r4_95707, Value(0.5), 0) ? listed({TX(2446), Value(8.0), Value(14.0)}) : (less(r4_95707, Value(0.66), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : (less(r4_95707, Value(0.84), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : listed({TX(2578), Value(7.0), Value(11.0)})))));
}
// species 128318
Value w15964(const Call& c) { (void)c;     Value r4_95714 = c[0]; 
return (less(r4_95714, Value(0.74), 0) ? listed({TX(2441), Value(5.0), Value(12.0)}) : (less(r4_95714, Value(0.88), 0) ? listed({TX(2447), Value(5.0), Value(9.0)}) : listed({TX(2390), Value(5.0), Value(9.0)})));
}
// function 128981
Value w16015(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_95939 = c[0]; 
if (less(get(self, NM(1078), SITE(143288)), Value(0.02), 1)) {
(void)({ const double t229407 = ({ Value t229406 = ({ const Value t229405 = get(o_95939, NM(1078), SITE(143289)); truthy(t229405) ? t229405 : Value(0.0); }); Jmax(num(t229406), num(get(self, NM(1078), SITE(143290)))); }); set(o_95939, NM(1078), Value(t229407), SITE(143291)); t229407; });
}
return undefined;
}
// function 129052
Value w16030(const Call& c) { (void)c;   Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_96026 = c.fn->held_()[1];   
return ({ const Value t229535[] = {K2_96026}; call(draw5_95954->v, undefined, t229535, uint32_t(1)); });
}
// wordFor 131516
Value w16188(const Call& c) { Globals& G = *now_; (void)c;     Value w_96802 = c[0]; Value i_96803 = c[1]; 
Value q2_96804 = ({ const Value t230653 = G.spec_4318; ({ const Value t230654[] = {i_96803}; invoke(t230653, NM(75), SITE(144113), t230654, uint32_t(1)); }); });
if (({ Value t230655 = q2_96804; equal(t230655, ({ 0.0; undefined; })); })) {
{
Value l_96805 = ({ const Value t230659 = ({ Value t230657; t230657 = ({ const Value t230658 = get(get(w_96802, NM(104), SITE(144114)), NM(756), SITE(144115)); if (t230658.none()) goto L230656; get(t230658, NM(1101), SITE(144116)); }); L230656: t230657; }); truthy(t230659) ? t230659 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t230660 = G.spec_4318; ({ const Value t230661[] = {i_96803, (q2_96804 = f526(w_96802, i_96803, ({ const Value t230662[] = {w_96802, i_96803, l_96805}; call(G.accentOf_1252, undefined, t230662, uint32_t(3)); })))}; invoke(t230660, NM(76), SITE(144117), t230661, uint32_t(2)); }); });
}
}
return q2_96804;
}
// curb 133851
Value w16369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97974 = c[0]; Value a2_97975 = c[1]; Value b_97976 = c[2]; 
(void)({ const Value t232609 = K2_97974; ({ const Value t232610[] = {a2_97975, b_97976, Value(0.0), Value(0.14), Value(0.1), ({ const Value t232611[] = {get(G.C2_4392, NM(3410), SITE(145115)), Value(0.8)}; call(G.dim10_4391, undefined, t232611, uint32_t(2)); })}; invoke(t232609, NM(568), SITE(145116), t232610, uint32_t(6)); }); });
(void)({ const Value t232612 = K2_97974; ({ const Value t232613[] = {a2_97975, b_97976, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_4392, NM(3410), SITE(145117))}; invoke(t232612, NM(675), SITE(145118), t232613, uint32_t(7)); }); });
return undefined;
}
// near 136190
Value w16505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98663 = c[0]; Value b_98664 = c[1]; 
Value w_98665 = get(self, NM(4), SITE(146308)); Value T6_98666 = construct(global(NM(306), SITE(146309)), nullptr, uint32_t(0));
for (Walk t234610(listed({a2_98663, b_98664})); t234610.next();) { Value s2_98670 = t234610.now();
{
Value t2_98671 = get(({ const Value t234611 = w_98665; ({ const Value t234612[] = {s2_98670}; invoke(t234611, NM(455), SITE(146310), t234612, uint32_t(1)); }); }), NM(176), SITE(146311));
if (truthy(({ const Value t234616 = ({ const Value t234614 = t2_98671; !truthy(t234614) ? t234614 : Value(({ Value t234613 = get(t2_98671, NM(101), SITE(146312)); less(t234613, Value((num(a2_98663) - 60.0)), 1); })); }); !truthy(t234616) ? t234616 : Value(({ Value t234615 = get(t2_98671, NM(103), SITE(146313)); less(t234615, add(b_98664, Value(60.0)), 0); })); }))) {
(void)({ const Value t234617 = T6_98666; ({ const Value t234618[] = {t2_98671}; invoke(t234617, NM(307), SITE(146314), t234618, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_98666, NM(111), SITE(146315)))) {
{
for (Walk t234619(({ const Value t234620 = w_98665; ({ const Value t234621[] = {Value((num(a2_98663) - 60.0)), add(b_98664, Value(60.0)), TX(61)}; invoke(t234620, NM(100), SITE(146316), t234621, uint32_t(3)); }); })); t234619.next();) { Value t2_98672 = t234619.now();
if ((({ Value t234622 = get(t2_98672, NM(101), SITE(146317)); less(t234622, Value((num(a2_98663) - 60.0)), 1); }) && ({ Value t234623 = get(t2_98672, NM(103), SITE(146318)); less(t234623, add(b_98664, Value(60.0)), 0); }))) {
(void)({ const Value t234624 = T6_98666; ({ const Value t234625[] = {({ const Value t234626 = self; ({ const Value t234627[] = {t2_98672}; invoke(t234626, NM(424), SITE(146319), t234627, uint32_t(1)); }); })}; invoke(t234624, NM(307), SITE(146320), t234625, uint32_t(1)); }); });
}
}
}
}
Value domes2_98667 = ({ const Value t234629 = ({ const Value t234628[] = {w_98665, Value((num(a2_98663) - 60.0)), add(b_98664, Value(60.0))}; call(G.domesNear_3641, undefined, t234628, uint32_t(3)); }); ({ const Value t234630[] = {Value(function(w16506, "", 1, {a2_98663, b_98664}, 2))}; invoke(t234629, NM(70), SITE(146321), t234630, uint32_t(1)); }); }); Value locks2_98668 = ({ const Value t234631[] = {w_98665, Value((num(a2_98663) - 20.0)), add(b_98664, Value(20.0))}; call(G.locksNear_3614, undefined, t234631, uint32_t(3)); });
if (((!truthy(get(T6_98666, NM(111), SITE(146322))) && !truthy(lengthOf(domes2_98667, SITE(146323)))) && !truthy(lengthOf(locks2_98668, SITE(146324))))) {
return null;
}
Value t_98669 = ({ const Value t234633 = element(({ Arr* t234632 = array(1); spread(t234632, T6_98666); Value{t234632}; }), 0.0); truthy(t234633) ? t234633 : null; });
return made(SHAPE(2281), {t_98669, (truthy(t_98669) ? ({ const Value t234634 = get(t_98669, NM(102), SITE(146325)); ({ const Value t234635[] = {Value(function(w16507, "", 1, {a2_98663, b_98664}, 2))}; invoke(t234634, NM(70), SITE(146326), t234635, uint32_t(1)); }); }) : Value(array())), domes2_98667, locks2_98668});
}
// V5 136517
Value f16584(Value o_99057, Value y03_99058, double T6_99059, double u_99060, Value h4_98962, double into2_99054, Value F6_98967, Value s2_99032, Value pt_98968) { Globals& G = *now_; 
Value y_99061 = ({ const Value t235299[] = {y03_99058, Value(T6_99059), Value(u_99060)}; call(G.mix3_265, undefined, t235299, uint32_t(3)); }); double e_99062 = (({ double t235303 = (Jmax(0.0, (0.5 + (0.9 * num(({ const Value t235300[] = {get(h4_98962, NM(516), SITE(146698)), Value(76.0), Value(((num(o_99057) / 11.0) + 50.0)), Value(((num(y_99061) / 9.0) + ((into2_99054 > 0.0) ? 0.0 : 70.0)))}; call(G.noise_269, undefined, t235300, uint32_t(4)); }))))) * 5.0); (t235303 * num(({ const Value t235301[] = {Value(({ Value t235302 = add(o_99057, Value(2.3)); Jhypot(num(t235302), (num(y_99061) * 0.8)); })), Value(9.5), Value(22.0)}; call(G.ease_267, undefined, t235301, uint32_t(3)); }))); }) * Jmin(1.0, ((1.0 - u_99060) * 5.0))); Value g2_99063 = ({ const Value t235304[] = {add(s2_99032, Value((into2_99054 * e_99062)))}; call(F6_98967, undefined, t235304, uint32_t(1)); });
return listed({({ const Value t235305[] = {g2_99063, o_99057, y_99061}; call(pt_98968, undefined, t235305, uint32_t(3)); }), listed({add(o_99057, Value(e_99062)), y_99061}), Value(e_99062)});
}
// r0 136573
Value f16592(Value f3_99139) { 
return add(get(f3_99139, NM(770), SITE(146747)), Value(1.2));
}
Value w16592(const Call& c) { (void)c;  return Value(f16592(c[0])); }
// tube 136814
Value w16649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99439 = c[0]; Value h4_99440 = c[1]; Value Q6_99441 = c[2]; Value l_99442 = c[3]; const Value t235756 = c[4]; needObject(t235756); Value z_99443 = get(t235756, NM(522), SITE(146974)); Value H7_99444 = get(t235756, NM(552), SITE(146975)); Value a2_99445 = c[5]; Value b_99446 = c[6]; 
const Value t235757 = k_99439; needObject(t235757); Value L5_99447 = get(t235757, NM(207), SITE(146976)); Value F6_99448 = get(t235757, NM(514), SITE(146977)); Value pt_99449 = get(t235757, NM(3444), SITE(146978)); Value band7_99450 = get(t235757, NM(417), SITE(146979)); Value sc_99451 = get(t235757, NM(1254), SITE(146980)); Value fine2_99452 = get(t235757, NM(285), SITE(146981)); Value o_99453 = Value(function(w16650, "o", 1, {Q6_99441, z_99443, self}, 2)); Value m3_99454 = ({ const Value t235758 = l_99442; ({ const Value t235759[] = {Value(function(w16651, "", 1, {h4_99440}, 2))}; invoke(t235758, NM(70), SITE(146982), t235759, uint32_t(1)); }); }); Value st6_99455 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99456 = Value(function(w16652, "at19", 3, {pt_99449}, 2));
if (less(lengthOf(m3_99454, SITE(146983)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235760(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99455}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99455}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t235760.next();) { const Value t235761 = listOf(t235760.now()); Value e_99462 = element(t235761, 0.0); Value y02_99463 = element(t235761, 1.0); Value y12_99464 = element(t235761, 2.0); Value q2_99465 = element(t235761, 3.0);
(void)({ const Value t235762[] = {m3_99454, Value(function(w16653, "", 1, {o_99453, e_99462}, 2)), add(H7_99444, y02_99463), Value(function(w16654, "", 1, {o_99453, e_99462}, 2)), add(H7_99444, y12_99464), q2_99465, get(self, NM(3449), SITE(146984))}; call(band7_99450, undefined, t235762, uint32_t(7)); });
}
(void)({ const Value t235763[] = {m3_99454, Value(function(w16655, "", 1, {o_99453}, 2)), Value((num(H7_99444) - 0.5)), Value(function(w16656, "", 1, {o_99453}, 2)), Value((num(H7_99444) - 0.5)), ({ const Value t235764[] = {st6_99455, Value(0.5)}; call(G.dim12_4489, undefined, t235764, uint32_t(2)); }), get(self, NM(3449), SITE(146985))}; call(band7_99450, undefined, t235763, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146986)))) {
{ double i_99470 = 0.0;
for (; ({ double t235766 = (i_99470 + 1.0); less(Value(t235766), lengthOf(m3_99454, SITE(146987)), 0); }); (i_99470 = (i_99470 + 1.0))) {
{
Value f3_99471 = ({ const Value t235767[] = {element(m3_99454, i_99470)}; call(F6_99448, undefined, t235767, uint32_t(1)); }); Value g_99472 = ({ const Value t235768[] = {element(m3_99454, (i_99470 + 1.0))}; call(F6_99448, undefined, t235768, uint32_t(1)); });
for (Walk t235769(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t235769.next();) { const Value t235770 = listOf(t235769.now()); Value x02_99473 = element(t235770, 0.0); Value y02_99474 = element(t235770, 1.0); Value x12_99475 = element(t235770, 2.0); Value y12_99476 = element(t235770, 3.0);
(void)({ const Value t235771 = self; ({ const Value t235772[] = {({ const Value t235773[] = {f3_99471, add(({ const Value t235774[] = {f3_99471}; call(o_99453, undefined, t235774, uint32_t(1)); }), x02_99473), add(H7_99444, y02_99474)}; call(pt_99449, undefined, t235773, uint32_t(3)); }), ({ const Value t235775[] = {g_99472, add(({ const Value t235776[] = {g_99472}; call(o_99453, undefined, t235776, uint32_t(1)); }), x02_99473), add(H7_99444, y02_99474)}; call(pt_99449, undefined, t235775, uint32_t(3)); }), ({ const Value t235777[] = {g_99472, add(({ const Value t235778[] = {g_99472}; call(o_99453, undefined, t235778, uint32_t(1)); }), x12_99475), add(H7_99444, y12_99476)}; call(pt_99449, undefined, t235777, uint32_t(3)); }), ({ const Value t235779[] = {f3_99471, add(({ const Value t235780[] = {f3_99471}; call(o_99453, undefined, t235780, uint32_t(1)); }), x12_99475), add(H7_99444, y12_99476)}; call(pt_99449, undefined, t235779, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t235771, NM(1067), SITE(146988), t235772, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99477 = (std::ceil((num(a2_99445) / 46.0)) * 46.0);
for (; less(Value(s2_99477), b_99446, 0); (void)(s2_99477 = (s2_99477 + 46.0))) {
if ((({ double t235782 = s2_99477; less(Value(t235782), add(get(h4_99440, NM(60), SITE(146989)), Value(14.0)), 1); }) && ({ double t235783 = s2_99477; (t235783 < (num(get(h4_99440, NM(129), SITE(146990))) - 14.0)); }))) {
{
Value p_99478 = ({ const Value t235784[] = {Value(s2_99477)}; call(F6_99448, undefined, t235784, uint32_t(1)); });
(void)({ const Value t235785 = sc_99451; ({ const Value t235786[] = {L5_99447, p_99478, at19_99456, ({ const Value t235787[] = {p_99478}; call(o_99453, undefined, t235787, uint32_t(1)); }), Value((truthy(fine2_99452) ? 0.9 : 1.6)), Value(((num(H7_99444) - 0.5) + 0.4)), Value(0.9), st6_99455, Value((-0.4)), get(self, NM(3449), SITE(146991))}; invoke(t235785, NM(766), SITE(146992), t235786, uint32_t(10)); }); });
for (Walk t235788(listed({Value((-1.0)), Value(1.0)})); t235788.next();) { Value e_99479 = t235788.now();
(void)({ const Value t235789 = L5_99447; ({ const Value t235790[] = {({ const Value t235791[] = {p_99478, ({ const Value t235792[] = {p_99478}; call(o_99453, undefined, t235792, uint32_t(1)); }), Value((num(H7_99444) - 4.4))}; call(pt_99449, undefined, t235791, uint32_t(3)); }), ({ const Value t235793[] = {p_99478, ({ Value t235795 = ({ const Value t235794[] = {p_99478}; call(o_99453, undefined, t235794, uint32_t(1)); }); add(t235795, Value((num(e_99479) * 0.5))); }), Value((num(H7_99444) - 4.4))}; call(pt_99449, undefined, t235793, uint32_t(3)); }), ({ const Value t235796[] = {p_99478, ({ Value t235798 = ({ const Value t235797[] = {p_99478}; call(o_99453, undefined, t235797, uint32_t(1)); }); add(t235798, Value((num(e_99479) * 3.4))); }), Value((num(H7_99444) - 0.5))}; call(pt_99449, undefined, t235796, uint32_t(3)); }), ({ const Value t235799[] = {p_99478, ({ Value t235801 = ({ const Value t235800[] = {p_99478}; call(o_99453, undefined, t235800, uint32_t(1)); }); add(t235801, Value((num(e_99479) * 2.4))); }), Value((num(H7_99444) - 0.5))}; call(pt_99449, undefined, t235799, uint32_t(3)); }), ({ const Value t235802[] = {st6_99455, Value(0.8)}; call(G.dim12_4489, undefined, t235802, uint32_t(2)); }), get(self, NM(3449), SITE(146993))}; invoke(t235789, NM(767), SITE(146994), t235790, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// blow 139137
Value w16866(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_100275 = c[0]; Value kind3_100276 = c[1]; 
double v_100277 = (num(kmh_100275) / 3.6); Value hard_100278 = ({ const Value t236965[] = {Value((num(kmh_100275) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp14_4573, undefined, t236965, uint32_t(3)); }); Value fold2_100279 = ({ const Value t236966[] = {Value((((num(kmh_100275) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t236967 = element(G.MOST13_4589, kind3_100276); !t236967.none() ? t236967 : Value(1.0); })}; call(G.clamp14_4573, undefined, t236966, uint32_t(3)); }); double mean_100280 = ({ double t236969 = G.G14_4572; (t236969 * num(({ const Value t236968[] = {Value((16.0 + ((num(kmh_100275) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp14_4573, undefined, t236968, uint32_t(3)); }))); }); double all6_100281 = Jmax(num(add(fold2_100279, Value(0.06))), ((v_100277 * v_100277) / (2.0 * mean_100280))); double give2_100282 = (all6_100281 - num(fold2_100279)); Value e_100283 = ({ const Value t236970[] = {Value((0.33 - (num(fold2_100279) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp14_4573, undefined, t236970, uint32_t(3)); });
return made(SHAPE(2302), {Value(0.0), Value(v_100277), kmh_100275, hard_100278, fold2_100279, Value(give2_100282), Value(all6_100281), Value(((M_PI * all6_100281) / (2.0 * v_100277))), Value(Jmin(1.6, ({ double t236971 = Jpow((v_100277 * num(e_100283)), 2.0); (t236971 / ((2.0 * 0.55) * G.G14_4572)); }))), e_100283, Value(0.0), Value(0.0), Value(0.0), Value((give2_100282 * ((give2_100282 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_100275, Value(25.0), 0) ? 0.0 : (less(kmh_100275, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_100278))))});
}
// fly 139382
Value w16878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100370 = c[0]; 
Value g_100371 = get(self, NM(3464), SITE(148107)); double X_100372 = ({ Value t237233 = ({ Value t237231 = get(self, NM(166), SITE(148108)); add(t237231, get(self, NM(482), SITE(148109))); }); (num(t237233) - (num(({ const Value t237232 = get(c2_100370, NM(116), SITE(148110)); truthy(t237232) ? t237232 : Value(0.0); })) * 0.3)); }); Value h4_100373 = get(c2_100370, NM(203), SITE(148111)); Value k_100374 = get(self, NM(83), SITE(148112)); Value v_100375 = get(c2_100370, NM(296), SITE(148113)); double many4_100376 = Jmin(1.0, num(h4_100373)); bool boxy_100377 = (equal(k_100374, TX(773)) || equal(k_100374, TX(770)));
if ((less(get(c2_100370, NM(1992), SITE(148114)), Value(35.0), 1) && (((equal(k_100374, TX(2744)) || boxy_100377) || equal(k_100374, TX(13906))) || equal(k_100374, TX(13907))))) {
{ double n3_100378 = 0.0;
for (; (n3_100378 < ((16.0 * many4_100376) + 4.0)); (n3_100378 = (n3_100378 + 1.0))) {
(void)({ const Value t237235 = self; ({ const Value t237236[] = {get(G.BIT_4584, NM(228), SITE(148115)), Value(((X_100372 - 1.2) + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t237238 = get(g_100371, NM(227), SITE(148116)); (num(t237238) * num(({ const Value t237237[] = {Value(0.65), Value(0.95)}; call(G.between4_4578, undefined, t237237, uint32_t(2)); }))); })), Value((num(({ const Value t237239[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4578, undefined, t237239, uint32_t(2)); })) * num(v_100375))), ({ const Value t237240[] = {Value(0.5), Value(4.5)}; call(G.between4_4578, undefined, t237240, uint32_t(2)); }), ({ const Value t237241[] = {Value(0.025), Value(0.06)}; call(G.between4_4578, undefined, t237241, uint32_t(2)); }), Value(0.02)}; invoke(t237235, NM(3465), SITE(148117), t237236, uint32_t(7)); }); });
} }
}
if (less(get(c2_100370, NM(1992), SITE(148118)), Value(12.0), 1)) {
{ double n3_100379 = 0.0;
for (; (n3_100379 < ((9.0 * many4_100376) + 1.0)); (n3_100379 = (n3_100379 + 1.0))) {
(void)({ const Value t237243 = self; ({ const Value t237244[] = {get(G.BIT_4584, NM(3462), SITE(148119)), Value(((X_100372 - 0.1) - (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t237245[] = {Value(0.2), Value(0.8)}; call(G.between4_4578, undefined, t237245, uint32_t(2)); }), Value((num(({ const Value t237246[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4578, undefined, t237246, uint32_t(2)); })) * num(v_100375))), ({ const Value t237247[] = {Value(1.0), Value((3.0 + (4.0 * many4_100376)))}; call(G.between4_4578, undefined, t237247, uint32_t(2)); }), ({ const Value t237248[] = {Value(0.06), Value(0.26)}; call(G.between4_4578, undefined, t237248, uint32_t(2)); }), ({ const Value t237249[] = {Value(0.03), Value(0.1)}; call(G.between4_4578, undefined, t237249, uint32_t(2)); })}; invoke(t237243, NM(3465), SITE(148120), t237244, uint32_t(7)); }); });
} }
}
{ double n3_100380 = 0.0;
for (; (n3_100380 < (5.0 * many4_100376)); (n3_100380 = (n3_100380 + 1.0))) {
(void)({ const Value t237251 = self; ({ const Value t237252[] = {get(G.BIT_4584, NM(3466), SITE(148121)), Value((X_100372 - 0.2)), ({ const Value t237253[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237253, uint32_t(2)); }), Value((num(({ const Value t237254[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4578, undefined, t237254, uint32_t(2)); })) * num(v_100375))), ({ const Value t237255[] = {Value(0.5), Value(5.0)}; call(G.between4_4578, undefined, t237255, uint32_t(2)); }), ({ const Value t237256[] = {Value(0.02), Value(0.05)}; call(G.between4_4578, undefined, t237256, uint32_t(2)); }), Value(0.03)}; invoke(t237251, NM(3465), SITE(148122), t237252, uint32_t(7)); }); });
} }
if ((less(h4_100373, Value(0.3), 1) && (equal(k_100374, TX(2744)) || boxy_100377))) {
(void)({ const Value t237257 = self; ({ const Value t237258[] = {get(G.BIT_4584, NM(3467), SITE(148123)), Value((X_100372 - 0.1)), Value(0.45), Value((((-0.07) * num(v_100375)) - 0.5)), Value((2.2 + (2.0 * many4_100376))), Value((equal(k_100374, TX(770)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t237257, NM(3465), SITE(148124), t237258, uint32_t(8)); }); });
}
if ((equal(k_100374, TX(13908)) && less(get(c2_100370, NM(1992), SITE(148125)), Value(20.0), 1))) {
{
(void)({ const Value t237259 = self; ({ const Value t237260[] = {get(G.BIT_4584, NM(599), SITE(148126)), Value((X_100372 - 0.1)), Value(0.3), Value(((-0.1) * num(v_100375))), Value((3.0 + (2.0 * many4_100376))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t237259, NM(3465), SITE(148127), t237260, uint32_t(8)); }); });
(void)({ const Value t237261 = self; ({ const Value t237262[] = {get(G.BIT_4584, NM(390), SITE(148128)), Value((X_100372 - 0.1)), Value(0.2), Value(((-0.16) * num(v_100375))), Value((4.0 + (2.0 * many4_100376))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t237261, NM(3465), SITE(148129), t237262, uint32_t(8)); }); });
}
}
if (equal(k_100374, TX(529))) {
{ double n3_100381 = 0.0;
for (; (n3_100381 < 3.0); (n3_100381 = (n3_100381 + 1.0))) {
(void)({ const Value t237264 = self; ({ const Value t237265[] = {get(G.BIT_4584, NM(1537), SITE(148130)), Value((X_100372 - 0.1)), Value((1.9 + (num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t237266[] = {Value(3.0), Value(9.0)}; call(G.between4_4578, undefined, t237266, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t237264, NM(3465), SITE(148131), t237265, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_100370, NM(2178), SITE(148132)), Value(2.0)) && equal(k_100374, TX(2744))) && less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t237267 = 1.0; set(self, NM(441), Value(t237267), SITE(148133)); t237267; });
(void)({ const Value t237268 = self; ({ const Value t237269[] = {get(G.BIT_4584, NM(150), SITE(148134)), ({ Value t237270 = get(self, NM(321), SITE(148135)); add(t237270, get(g_100371, NM(149), SITE(148136))); }), add(get(g_100371, NM(3468), SITE(148137)), Value(0.1)), Value((-num(({ const Value t237271[] = {Value(3.0), Value(6.5)}; call(G.between4_4578, undefined, t237271, uint32_t(2)); })))), ({ const Value t237272[] = {Value(1.5), Value(3.2)}; call(G.between4_4578, undefined, t237272, uint32_t(2)); }), get(g_100371, NM(3468), SITE(148138)), get(g_100371, NM(3468), SITE(148139)), Value(1.0)}; invoke(t237268, NM(3465), SITE(148140), t237269, uint32_t(8)); }); });
}
}
if ((less(h4_100373, Value(0.75), 1) && !truthy(get(c2_100370, NM(211), SITE(148141))))) {
{ double n3_100382 = 0.0;
for (; (n3_100382 < 3.0); (n3_100382 = (n3_100382 + 1.0))) {
(void)({ const Value t237274 = self; ({ const Value t237275[] = {get(G.BIT_4584, NM(995), SITE(148142)), Value(((X_100372 + 0.6) + (n3_100382 * 0.5))), Value(1.1), Value((num(({ const Value t237276[] = {Value(0.05), Value(0.22)}; call(G.between4_4578, undefined, t237276, uint32_t(2)); })) * num(v_100375))), ({ const Value t237277[] = {Value(2.5), Value(6.0)}; call(G.between4_4578, undefined, t237277, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t237274, NM(3465), SITE(148143), t237275, uint32_t(8)); }); });
} }
}
{ double n3_100383 = 0.0;
for (; (n3_100383 < ((12.0 * many4_100376) + 3.0)); (n3_100383 = (n3_100383 + 1.0))) {
(void)({ const Value t237279 = self; ({ const Value t237280[] = {Value(5.0), Value((X_100372 - num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t237281[] = {Value(1.2), Value(2.6)}; call(G.between4_4578, undefined, t237281, uint32_t(2)); }), Value(1.1)}; invoke(t237279, NM(1033), SITE(148144), t237280, uint32_t(7)); }); });
} }
{ double n3_100384 = 0.0;
for (; (n3_100384 < (16.0 * many4_100376)); (n3_100384 = (n3_100384 + 1.0))) {
(void)({ const Value t237283 = self; ({ const Value t237284[] = {Value((X_100372 - 0.1)), ({ const Value t237285[] = {Value(0.15), Value(0.7)}; call(G.between4_4578, undefined, t237285, uint32_t(2)); }), Value(((-num(({ const Value t237286[] = {Value(0.05), Value(0.35)}; call(G.between4_4578, undefined, t237286, uint32_t(2)); }))) * num(v_100375))), ({ const Value t237287[] = {Value(0.0), Value(5.0)}; call(G.between4_4578, undefined, t237287, uint32_t(2)); }), ({ const Value t237288[] = {Value(0.2), Value(0.6)}; call(G.between4_4578, undefined, t237288, uint32_t(2)); })}; invoke(t237283, NM(3469), SITE(148145), t237284, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(148146)), Value(0.0), 1));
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
// function 141478
Value w16982(const Call& c) { Globals& G = *now_; (void)c;   const double a2_100793 = num(c.fn->held_()[0]);  Value b_100794 = c[0]; 
return Value((((!truthy(get(b_100794, NM(137), SITE(148937))) && less(get(b_100794, NM(693), SITE(148938)), Value(7.0), 1)) && ({ Value t238244 = get(b_100794, NM(103), SITE(148939)); less(t238244, Value(((a2_100793 + G.PIECE_4692) + 130.0)), 0); })) && less(get(b_100794, NM(101), SITE(148940)), Value((a2_100793 - 130.0)), 1)));
}
// U3 142012
Value f17061(Value q2_101309) { 
return listed({element(get(q2_101309, NM(124), SITE(149990)), 0.0), add(element(get(q2_101309, NM(124), SITE(149991)), 1.0), Value(0.7)), element(get(q2_101309, NM(124), SITE(149992)), 2.0)});
}
// function 142187
Value w17104(const Call& c) { (void)c;     Value i_101433 = c[0]; 
return Value(equal(get(i_101433, NM(83), SITE(150127)), TX(592)));
}
// signSpot 142306
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101503 = c[0]; Value p_101504 = c[1]; Value x02_101505 = c[2]; Value off3_101506 = c[3]; Value out10_101507 = c[4]; 
Value st6_101508 = ({ const bool t239741 = ({ Value t239738 = get(p_101504, NM(774), SITE(150284)); less(t239738, add(get(p_101504, NM(770), SITE(150285)), Value(0.3)), 1); }); !t239741 ? Value(t239741) : ({ const Value t239739 = get(out10_101507, NM(100), SITE(150286)); ({ const Value t239740[] = {Value(function(w17119, "", 1, {X_101503}, 2))}; invoke(t239739, NM(208), SITE(150287), t239740, uint32_t(1)); }); }); }); Value a2_101509 = add(get(p_101504, NM(770), SITE(150288)), Value(0.85)); double b_101510 = (truthy(st6_101508) ? ((({ Value t239743 = ({ const Value t239742[] = {Value((num(X_101503) - num(get(st6_101508, NM(103), SITE(150289)))))}; call(G.slip_1428, undefined, t239742, uint32_t(1)); }); (num(t239743) * num(get(G.YARD_1743, NM(811), SITE(150290)))); }) - 1.75) - 0.3) : 0.0);
return Value((truthy(({ const Value t239744 = st6_101508; !truthy(t239744) ? t239744 : Value(less(Value(b_101510), a2_101509, 1)); })) ? Jmax(num(a2_101509), Jmin(b_101510, (5.1 + Jmax(0.0, ((-num(x02_101505)) - 0.8))))) : (num(add(get(p_101504, NM(774), SITE(150291)), off3_101506)) - num(x02_101505))));
}
// function 142413
Value w17139(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value i_101644 = c[0]; 
return Value((less(X_101638, Value((num(get(i_101644, NM(103), SITE(150464))) - 9.0)), 1) && less(X_101638, add(get(i_101644, NM(101), SITE(150465)), Value(9.0)), 0)));
}
// free 142865
Value w17219(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102146 = c.fn->held_()[0];   
return ({ const Value t241295 = get(self, NM(537), SITE(151827)); ({ const Value t241296[] = {t_102146}; invoke(t241295, NM(1144), SITE(151828), t241296, uint32_t(1)); }); });
}
// at19 143236
Value w17260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_102419 = c.fn->held_()[0]; const double Y0_102434 = num(c.fn->held_()[1]); const Value up6_102433 = c.fn->held_()[2];  Value X_102443 = c[0]; Value l_102444 = c[1]; 
Value p_102445 = ({ const Value t241664 = self; ({ const Value t241665[] = {X_102443, out10_102419}; invoke(t241664, NM(178), SITE(152245), t241665, uint32_t(2)); }); }); Value o_102446 = ({ const Value t241666[] = {p_102445, l_102444}; call(G.lay3_4171, undefined, t241666, uint32_t(2)); });
return listed({({ Value t241667 = get(p_102445, NM(7), SITE(152246)); add(t241667, element(o_102446, 0.0)); }), ({ Value t241668 = get(p_102445, NM(522), SITE(152247)); add(t241668, element(o_102446, 1.0)); }), add(Value(Y0_102434), ({ const Value t241669[] = {X_102443}; call(up6_102433, undefined, t241669, uint32_t(1)); }))});
}
// bare 143363
Value w17277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102615 = c[0]; Value t241884 = c[1]; if (t241884.undef()) t241884 = Value(0.0); Value lead_102616 = t241884; 
double B14_102617 = ((num(s2_102615) - 30.0) + Jmin(0.0, num(lead_102616))); Value E2_102618 = add(add(s2_102615, Value(300.0)), Value(Jmax(0.0, num(lead_102616))));
{ double k_102619 = std::floor((B14_102617 / G.PIECE_4692));
for (; ({ double t241886 = k_102619; (t241886 <= std::floor((num(E2_102618) / G.PIECE_4692))); }); (k_102619 = (k_102619 + 1.0))) {
if (!truthy(({ const Value t241887 = get(self, NM(450), SITE(152443)); ({ const Value t241888[] = {Value(k_102619)}; invoke(t241887, NM(84), SITE(152444), t241888, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_102620 = std::floor((B14_102617 / G.WOOD7_4696));
for (; ({ double t241890 = k_102620; (t241890 <= std::floor((num(E2_102618) / G.WOOD7_4696))); }); (k_102620 = (k_102620 + 1.0))) {
if (!truthy(({ const Value t241891 = get(self, NM(53), SITE(152445)); ({ const Value t241892[] = {Value(k_102620)}; invoke(t241891, NM(84), SITE(152446), t241892, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t241893(({ const Value t241894 = get(self, NM(450), SITE(152447)); invoke(t241894, NM(1419), SITE(152448), nullptr, uint32_t(0)); })); t241893.next();) { Value q2_102621 = t241893.now();
if ((less(get(q2_102621, NM(103), SITE(152449)), E2_102618, 0) && less(({ Value t241895 = get(q2_102621, NM(103), SITE(152450)); add(t241895, Value(G.PIECE_4692)); }), Value(B14_102617), 1))) {
{
for (Walk t241896(get(q2_102621, NM(637), SITE(152451))); t241896.next();) { Value i_102622 = t241896.now();
if ((((!truthy(get(i_102622, NM(862), SITE(152452))) && !truthy(get(i_102622, NM(1891), SITE(152453)))) && less(get(i_102622, NM(481), SITE(152454)), E2_102618, 0)) && ((num(get(i_102622, NM(481), SITE(152455))) - num(s2_102615)) > Jmin((-50.0), num(lead_102616))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// great2 143500
Value w17290(const Call& c) { (void)c;     Value e_102680 = c[0]; 
return Value((equal(get(e_102680, NM(83), SITE(152674)), TX(1800)) || equal(get(e_102680, NM(83), SITE(152675)), TX(1804))));
}
// function 143935
Value w17325(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102857 = c.fn->held_()[0]; const Value t_102858 = c.fn->held_()[1];  Value q2_102859 = c[0]; Value i_102860 = c[1]; 
return ({ const Value t242745[] = {q2_102859, element(b_102857, i_102860), t_102858}; call(G.mix11_4752, undefined, t242745, uint32_t(3)); });
}
// unit3 145385
Value w17380(const Call& c) { (void)c;     Value v_103060 = c[0]; 
double g_103061 = num(({ const Value t243104 = ({ const Value t243102 = global(NM(14), SITE(153615)); ({ Arr* t243103 = array(1); spread(t243103, v_103060); const Value t243103r = invoke(t243102, NM(1882), SITE(153616), t243103->a, uint32_t(t243103->n)); keep(t243103); t243103r; }); }); truthy(t243104) ? t243104 : Value(1.0); }));
return ({ const Value t243105 = v_103060; ({ const Value t243106[] = {Value(function(w17381, "", 1, {Value(g_103061)}, 2))}; invoke(t243105, NM(16), SITE(153617), t243106, uint32_t(1)); }); });
}
// mesh 145675
Value w17441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_103298 = c[0]; Value data_103299 = c[1]; 
Value m3_103300 = made(SHAPE(584), {(G.ids_4787 = Value((num(G.ids_4787) + 1.0)))});
(void)({ const Value t243468 = self; ({ const Value t243469[] = {TX(266), get(m3_103300, NM(80), SITE(153815)), kind3_103298, ((instanceOf(data_103299, global(NM(205), SITE(153817))) || ({ Value t243471 = get(data_103299, NM(3435), SITE(153818)); !equal(t243471, get(get(data_103299, NM(1788), SITE(153819)), NM(3435), SITE(153820))); })) ? ({ const Value t243470 = data_103299; invoke(t243470, NM(74), SITE(153816), nullptr, uint32_t(0)); }) : data_103299)}; invoke(t243468, NM(1182), SITE(153821), t243469, uint32_t(4)); }); });
return m3_103300;
}
// function 146597
Value w17552(const Call& c) { (void)c;     Value c2_103759 = c[0]; 
return Value((num(c2_103759) / 255.0));
}
// function 146726
Value w17567(const Call& c) { (void)c;     Value e_103816 = c[0]; 
return Value(equal(({ Value t244807; t244807 = ({ const Value t244809 = ({ const Value t244808 = e_103816; if (t244808.none()) goto L244806; get(t244808, NM(302), SITE(155144)); }); if (t244809.none()) goto L244806; get(t244809, NM(83), SITE(155145)); }); L244806: t244807; }), TX(13615)));
}
// function 148407
Value w17675(const Call& c) { (void)c;   const double day17_104589 = num(c.fn->held_()[0]);  Value v_104600 = c[0]; 
return Value((num(v_104600) * day17_104589));
}
// constructor 148467
Value w17678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247000 = ({ const Value t246999[] = {Value(60000.0)}; construct(global(NM(205), SITE(157066)), t246999, uint32_t(1)); }); set(self, NM(60), t247000, SITE(157067)); t247000; });
(void)({ const double t247001 = 0.0; set(self, NM(126), Value(t247001), SITE(157068)); t247001; });
(void)({ const Value t247002 = construct(global(NM(653), SITE(157069)), nullptr, uint32_t(0)); set(self, NM(211), t247002, SITE(157070)); t247002; });
return self;
}
// function 149056
Value w17714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104793 = c[0]; 
return ({ const Value t247393 = get(self, NM(173), SITE(157351)); ({ const Value t247394[] = {({ Obj* t247395 = object(2); copyInto(t247395, q2_104793); t247395->put(NM(268), ({ const Value t247396 = self; ({ const Value t247397[] = {get(q2_104793, NM(268), SITE(157352)), get(q2_104793, NM(656), SITE(157353))}; invoke(t247396, NM(345), SITE(157354), t247397, uint32_t(2)); }); })); Value{t247395}; })}; invoke(t247393, NM(3582), SITE(157355), t247394, uint32_t(1)); }); });
}
// function 149487
Value w17762(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0];  Value q3_105074 = c[0]; 
return ({ const Value t248518 = ({ const bool t248517 = less((truthy(get(q3_105074, NM(212), SITE(158361))) ? ({ Value t248516 = get(q3_105074, NM(481), SITE(158358)); add(t248516, get(q3_105074, NM(322), SITE(158359))); }) : get(q3_105074, NM(481), SITE(158360))), s2_104946, 1); !t248517 ? Value(t248517) : get(q3_105074, NM(174), SITE(158362)); }); !truthy(t248518) ? t248518 : get(q3_105074, NM(302), SITE(158363)); });
}
// function 149556
Value w17769(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value st6_104942 = c.fn->held_()[1]; const Value s2_104946 = c.fn->held_()[2];   
return ({ const Value t248572 = get(self, NM(1533), SITE(158411)); ({ const Value t248573[] = {self, K2_104983, st6_104942, s2_104946}; invoke(t248572, NM(100), SITE(158412), t248573, uint32_t(4)); }); });
}
// function 149564
Value w17775(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104942 = c.fn->held_()[0];   
return f4878(self, st6_104942);
}
// squat 150259
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// keep 150408
Value w17865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_105699 = c[0]; Value a2_105700 = c[1]; Value b_105701 = c[2]; Value under13_105702 = c[3]; 
(void)({ const Value t249839 = get(a2_105700, NM(29), SITE(159498)); set(to2_105699, NM(29), t249839, SITE(159499)); t249839; });
(void)({ const Value t249840 = get(a2_105700, NM(42), SITE(159500)); set(to2_105699, NM(42), t249840, SITE(159501)); t249840; });
Value c2_105703 = ({ const Value t249841[] = {to2_105699}; call(G.blank2_4986, undefined, t249841, uint32_t(1)); });
(void)({ const Value t249842 = c2_105703; ({ const Value t249843[] = {a2_105700, Value(0.0), Value(0.0)}; invoke(t249842, NM(47), SITE(159502), t249843, uint32_t(3)); }); });
if ((less(under13_105702, Value(0.004), 1) && ({ Value t249844 = get(b_105701, NM(29), SITE(159503)); equal(t249844, get(a2_105700, NM(29), SITE(159504))); }))) {
{
(void)({ const Value t249845 = under13_105702; set(c2_105703, NM(30), t249845, SITE(159505)); t249845; });
(void)({ const Value t249846 = c2_105703; ({ const Value t249847[] = {b_105701, Value(0.0), Value(0.0)}; invoke(t249846, NM(47), SITE(159506), t249847, uint32_t(3)); }); });
(void)({ const double t249848 = 1.0; set(c2_105703, NM(30), Value(t249848), SITE(159507)); t249848; });
}
}
(void)({ const Value t249849 = c2_105703; invoke(t249849, NM(40), SITE(159508), nullptr, uint32_t(0)); });
return undefined;
}
// function 150573
Value w17877(const Call& c) { (void)c;   const Value cx_105769 = c.fn->held_()[0]; const Value D11_105736 = c.fn->held_()[1]; Box* q2_105733 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_105770 = num(c.fn->held_()[3]);  const Value t250273 = listOf(c[0]); Value X_105791 = element(t250273, 0.0); Value Y_105792 = element(t250273, 1.0); Value R7_105793 = element(t250273, 2.0); 
return listed({add(cx_105769, Value(({ double t250274 = (num(X_105791) - num(get(D11_105736, NM(7), SITE(160006)))); (t250274 * num(get(q2_105733->v, NM(152), SITE(160007)))); }))), Value((cy_105770 - ({ double t250275 = (num(Y_105792) - num(get(D11_105736, NM(8), SITE(160008)))); (t250275 * num(get(q2_105733->v, NM(152), SITE(160009)))); }))), Value((num(R7_105793) * num(get(q2_105733->v, NM(152), SITE(160010)))))});
}
// fetchGear 152887
Value w18048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106756 = c[0]; 
Value i_106757 = ({ const Value t252627 = get(self, NM(38), SITE(161693)); !t252627.none() ? t252627 : Value((-1.0)); }); Value x_106758 = (((less(i_106757, Value(0.0), 3) && ({ Value t252629 = ({ Value t252628 = get(self, NM(365), SITE(161695)); element(t252628, add(i_106757, Value(8.0))); }); equal(t252629, get(G.BIT_4584, NM(38), SITE(161696))); })) && less(({ Value t252630 = get(self, NM(365), SITE(161697)); element(t252630, add(i_106757, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(365), SITE(161694)), i_106757) : Value(NAN)); Value m3_106759 = ((std::fabs((num(x_106758) - num(get(s2_106756, NM(7), SITE(161699))))) < 9.0) ? listed({({ const Value t252631[] = {add(x_106758, Value((less(x_106758, get(s2_106756, NM(7), SITE(161698)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5087, undefined, t252631, uint32_t(1)); }), ({ const Value t252632[] = {TX(1738), Value(1.3)}; call(G.act_5091, undefined, t252632, uint32_t(2)); }), ({ const Value t252633[] = {Value(function(w18049, "", 1, {i_106757, self}, 2))}; call(G.call2_5092, undefined, t252633, uint32_t(1)); }), ({ const Value t252634[] = {TX(597), Value(1.8)}; call(G.act_5091, undefined, t252634, uint32_t(2)); }), ({ const Value t252635[] = {Value(90.0), Value(0.4)}; call(G.turn5_5090, undefined, t252635, uint32_t(2)); }), ({ const Value t252636[] = {TX(1241), Value(1.4)}; call(G.act_5091, undefined, t252636, uint32_t(2)); }), ({ const Value t252637[] = {Value(180.0), Value(0.4)}; call(G.turn5_5090, undefined, t252637, uint32_t(2)); })}) : listed({({ const Value t252638[] = {TX(1572), Value(2.0)}; call(G.act_5091, undefined, t252638, uint32_t(2)); }), ({ const Value t252639[] = {TX(509), Value(0.4)}; call(G.act_5091, undefined, t252639, uint32_t(2)); })}));
(void)({ const Value t252640 = get(s2_106756, NM(779), SITE(161700)); ({ Arr* t252641 = array(3); t252641->push(add(get(s2_106756, NM(152), SITE(161701)), Value(1.0))); t252641->push(Value(0.0)); spread(t252641, m3_106759); const Value t252641r = invoke(t252640, NM(540), SITE(161702), t252641->a, uint32_t(t252641->n)); keep(t252641); t252641r; }); });
return undefined;
}
// function 154250
Value w18123(const Call& c) { (void)c;   const Value q2_107418 = c.fn->held_()[0];  Value i_107419 = c[0]; 
return ({ const Value t254726[] = {({ const Value t254727 = element(q2_107418, 1.0); ({ const Value t254728[] = {i_107419, add(i_107419, Value(2.0))}; invoke(t254727, NM(74), SITE(163590), t254728, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(163589)), undefined, t254726, uint32_t(2)); });
}
// function 156149
Value w18285(const Call& c) { Globals& G = *now_; (void)c;   const Value id_108415 = c.fn->held_()[0];  Value k_108416 = c[0]; 
return ({ const Value t257664[] = {id_108415, k_108416}; call(G.mine3_5166, undefined, t257664, uint32_t(2)); });
}
// function 156465
Value w18338(const Call& c) { (void)c;   const Value t_108510 = c.fn->held_()[0]; const Value open11_108513 = c.fn->held_()[1];  const Value t258095 = listOf(c[0]); Value n3_108534 = element(t258095, 0.0); Value k_108535 = c[1]; 
return glue({TX(14243), k_108535, TX(5155), (equal(k_108535, ({ const Value t258096 = get(t_108510, NM(995), SITE(166914)); truthy(t258096) ? t258096 : Value(0.0); })) ? TX(2613) : TX(2)), TX(14238), (truthy(open11_108513) ? TX(2) : TX(2958)), TX(5143), n3_108534, TX(5149)});
}
// net3 156858
Value w18377(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5199;
}
// taken 158073
Value w18465(const Call& c) { Globals& G = *now_; (void)c;     Value i_108991 = c[0]; Value track3_108992 = c[1]; Value kg_108993 = c[2]; Value t259460 = c[3]; if (t259460.undef()) t259460 = Value(1.0); Value power2_108994 = t259460; 
return Value(({ Value t259461 = element(G.USED_5308, 0.0); f5453(i_108991, track3_108992, kg_108993, power2_108994, null, t259461, element(G.USED_5308, 1.0)); }));
}
// lowY 158171
Value w18476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109022 = c[0]; 
return add(({ Value t259535 = element(get(get(self, NM(1565), SITE(168231)), NM(526), SITE(168232)), k_109022); add(t259535, Value((num(get(self, NM(4), SITE(168233))) / 2.0))); }), Value(0.1));
}
// safeAt 158517
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value k_109243 = c[0]; 
return Value(({ double t260013 = G.TOP11_5321; Jmin(t260013, std::sqrt((G.G22_5320 / Jmax(1e-9, std::fabs(num(k_109243)))))); }));
}
// who 158825
Value w18530(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260355 = get(self, NM(60), SITE(169073)); ({ const Value t260356[] = {({ const Value t260361 = ({ const Value t260360 = ({ Value t260358; t260358 = ({ const Value t260359 = get(self, NM(1400), SITE(169074)); if (t260359.none()) goto L260357; get(t260359, NM(2030), SITE(169075)); }); L260357: t260358; }); truthy(t260360) ? t260360 : get(self, NM(3966), SITE(169076)); }); truthy(t260361) ? t260361 : TX(14307); })}; invoke(t260355, NM(3967), SITE(169077), t260356, uint32_t(1)); }); });
}
// function 159960
Value w18649(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109721 = num(c.fn->held_()[0]); const Value g_109719 = c.fn->held_()[1]; const Value S44_109720 = c.fn->held_()[2];  Value c3_109724 = c[0]; 
return Value((((less(get(c3_109724, NM(110), SITE(170767)), Value(top3_109721), 2) && (!truthy(element(element(G.KIND14_5351, g_109719), 3.0)) || (({ Value t261955 = get(c3_109724, NM(111), SITE(170768)); less(t261955, add(S44_109720, Value(1.0)), 2); }) && ({ Value t261956 = get(c3_109724, NM(111), SITE(170769)); less(t261956, Value((num(S44_109720) - 1.0)), 3); })))) && ({ double t261960 = ({ Value t261959 = get(self, NM(563), SITE(170770)); (num(t261959) - num(({ const Value t261958 = ({ Value t261957 = get(self, NM(3184), SITE(170771)); element(t261957, get(c3_109724, NM(80), SITE(170772))); }); !t261958.none() ? t261958 : Value((-99.0)); }))); }); (t261960 > G.AGAIN2_5358); })) && !truthy(({ const Value t261962 = ({ const Value t261961 = element(get(self, NM(1520), SITE(170773)), g_109719); truthy(t261961) ? t261961 : Value(array()); }); ({ const Value t261963[] = {get(c3_109724, NM(80), SITE(170774))}; invoke(t261962, NM(443), SITE(170775), t261963, uint32_t(1)); }); }))));
}
// function 160263
Value w18724(const Call& c) { (void)c;     Value e_109865 = c[0]; 
return Value(({ double t262697 = (({ double t262696 = ({ Value t262693 = ({ const Value t262689 = e_109865; ({ const Value t262690[] = {TX(26), TX(486), TX(608), TX(14451)}; invoke(t262689, NM(81), SITE(171317), t262690, uint32_t(4)); }); }); (num(t262693) * num(({ const Value t262691 = e_109865; ({ const Value t262692[] = {Value((-1.0)), Value(4.0)}; invoke(t262691, NM(624), SITE(171318), t262692, uint32_t(2)); }); }))); }); (t262696 * num(({ const Value t262694 = e_109865; ({ const Value t262695[] = {Value(275.0), Value(112.0)}; invoke(t262694, NM(652), SITE(171319), t262695, uint32_t(2)); }); }))); }) * 0.8); (t262697 * double(less(get(e_109865, NM(140), SITE(171320)), Value(1900.0), 0))); }));
}
// function 160267
Value w18728(const Call& c) { Globals& G = *now_; (void)c;     Value e_109869 = c[0]; 
return Value(({ double t262724 = (equal(get(e_109869, NM(104), SITE(171330)), TX(48)) ? (num(({ const Value t262719[] = {e_109869, TX(14455), TX(14456), TX(11887)}; call(G.at16_5367, undefined, t262719, uint32_t(4)); })) * 0.5) : (num(({ const Value t262720 = e_109869; ({ const Value t262721[] = {TX(600)}; invoke(t262720, NM(81), SITE(171329), t262721, uint32_t(1)); }); })) * 0.5)); (t262724 * num(({ Value t262723 = ({ Value t262722 = get(e_109869, NM(502), SITE(171331)); add(t262722, get(e_109869, NM(426), SITE(171332))); }); add(t262723, Value((0.3 * num(get(e_109869, NM(549), SITE(171333)))))); }))); }));
}
// function 160312
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value e_109910 = c[0]; 
return Value((({ Value t262981 = ({ const Value t262978[] = {e_109910, TX(14462), TX(2103), TX(13074), TX(594)}; call(G.at16_5367, undefined, t262978, uint32_t(5)); }); (num(t262981) * num(({ const Value t262979 = e_109910; ({ const Value t262980[] = {Value((-3.0)), Value(2.0)}; invoke(t262979, NM(624), SITE(171456), t262980, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160329
Value w18785(const Call& c) { (void)c;     Value e_109926 = c[0]; 
return Value(({ double t263073 = ({ Value t263071 = ({ const Value t263068 = e_109926; ({ const Value t263069[] = {TX(34), TX(600), TX(3654), TX(486)}; invoke(t263068, NM(81), SITE(171500), t263069, uint32_t(4)); }); }); (num(t263071) * (truthy(({ const Value t263070 = get(e_109926, NM(1449), SITE(171501)); truthy(t263070) ? t263070 : Value(less(get(e_109926, NM(542), SITE(171502)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t263073 * num(({ Value t263072 = get(e_109926, NM(549), SITE(171503)); add(t263072, Value((0.7 * num(get(e_109926, NM(426), SITE(171504)))))); }))); }));
}
// function 160358
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value e_109952 = c[0]; 
return Value(({ double t263286 = ({ Value t263282 = get(e_109952, NM(1751), SITE(171592)); (num(t263282) * (1.0 - num(({ const Value t263281[] = {get(e_109952, NM(608), SITE(171593)), Value((-7.0)), Value((-3.0))}; call(G.up3_5365, undefined, t263281, uint32_t(3)); })))); }); (t263286 * num(({ Value t263285 = ({ Value t263284 = ({ double t263283 = (0.4 * num(get(e_109952, NM(502), SITE(171594)))); add(Value(t263283), get(e_109952, NM(426), SITE(171595))); }); add(t263284, get(e_109952, NM(549), SITE(171596))); }); add(t263285, get(e_109952, NM(4086), SITE(171597))); }))); }));
}
// function 160386
Value w18838(const Call& c) { Globals& G = *now_; (void)c;     Value e_109979 = c[0]; 
return Value((({ Value t263538 = ({ const Value t263535[] = {e_109979, TX(13541), TX(12454)}; call(G.at16_5367, undefined, t263535, uint32_t(3)); }); (num(t263538) * num(({ const Value t263536 = e_109979; ({ const Value t263537[] = {Value(6.0), Value(14.0)}; invoke(t263536, NM(624), SITE(171697), t263537, uint32_t(2)); }); }))); }) * 0.4));
}
// function 160455
Value w18895(const Call& c) { (void)c;     Value e_110039 = c[0]; 
return Value(1.0);
}
// function 160616
Value w19002(const Call& c) { Globals& G = *now_; (void)c;     Value e_110151 = c[0]; 
return Value((({ Value t264485 = ({ const Value t264476 = e_110151; ({ const Value t264477[] = {TX(600), TX(2057)}; invoke(t264476, NM(81), SITE(172201), t264477, uint32_t(2)); }); }); (num(t264485) * ({ double t264484 = ({ Value t264480 = ({ const Value t264478[] = {get(e_110151, NM(633), SITE(172202)), Value(5.7), Value(5.95)}; call(G.up4_5387, undefined, t264478, uint32_t(3)); }); (num(t264480) * (1.0 - num(({ const Value t264479[] = {get(e_110151, NM(633), SITE(172203)), Value(6.4), Value(6.7)}; call(G.up4_5387, undefined, t264479, uint32_t(3)); })))); }); (t264484 + ({ Value t264483 = ({ const Value t264481[] = {get(e_110151, NM(633), SITE(172204)), Value(17.2), Value(17.5)}; call(G.up4_5387, undefined, t264481, uint32_t(3)); }); (num(t264483) * (1.0 - num(({ const Value t264482[] = {get(e_110151, NM(633), SITE(172205)), Value(18.6), Value(18.9)}; call(G.up4_5387, undefined, t264482, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 161375
Value w19131(const Call& c) { (void)c;     Value v_110527 = c[0]; 
return ({ const Value t266054 = get(get(v_110527, NM(124), SITE(173569)), NM(81), SITE(173570)); !truthy(t266054) ? t266054 : Value(!truthy(({ Value t266051; t266051 = ({ const Value t266052 = get(get(v_110527, NM(124), SITE(173571)), NM(296), SITE(173572)); if (t266052.none()) goto L266050; ({ const Value t266053[] = {TX(252)}; invoke(t266052, NM(202), SITE(173573), t266053, uint32_t(1)); }); }); L266050: t266051; }))); });
}
// function 162683
Value w19268(const Call& c) { (void)c;     Value id_111099 = c[0]; 
return ({ const Value t268027 = id_111099; ({ const Value t268028[] = {add(({ const Value t268029 = id_111099; ({ const Value t268030[] = {TX(2884)}; invoke(t268029, NM(230), SITE(175456), t268030, uint32_t(1)); }); }), Value(1.0))}; invoke(t268027, NM(74), SITE(175457), t268028, uint32_t(1)); }); });
}
// function 162756
Value w19284(const Call& c) { (void)c;   const Value m3_111131 = c.fn->held_()[0];  Value c3_111137 = c[0]; 
return Value(!truthy(({ const Value t268160 = ({ const bool t268157 = equal(get(c3_111137, NM(1126), SITE(175585)), TX(3239)); !t268157 ? Value(t268157) : ({ Value t268155; t268155 = ({ const Value t268156 = m3_111131; if (t268156.none()) goto L268154; get(t268156, NM(502), SITE(175586)); }); L268154: t268155; }); }); truthy(t268160) ? t268160 : ({ const Value t268159 = ({ const bool t268158 = equal(get(c3_111137, NM(1126), SITE(175587)), TX(7020)); !t268158 ? Value(t268158) : m3_111131; }); !truthy(t268159) ? t268159 : Value(!truthy(get(m3_111131, NM(502), SITE(175588)))); }); })));
}
// function 162892
Value w19319(const Call& c) { (void)c;   const Value lim9_111231 = c.fn->held_()[0];  Value c2_111249 = c[0]; 
return Value(({ Value t268470 = get(c2_111249, NM(110), SITE(175778)); less(t268470, add(lim9_111231, Value(0.001)), 2); }));
}
// function 163045
Value w19372(const Call& c) { (void)c;     Value l_111373 = c[0]; 
return ({ const Value t268812 = l_111373; ({ const Value t268813[] = {Value(function(w19373, "", 1, {}, 2))}; invoke(t268812, NM(16), SITE(176044), t268813, uint32_t(1)); }); });
}
// cup4 163490
Value f19411(double a2_111553, Value c2_111554, Value box11_111519, Box* q2_111523, Value k_111511, double y_111548, Value x_111508) { Globals& G = *now_; 
return ({ Value t269545 = ({ Value t269544 = q2_111523->v; add(t269544, Value((a2_111553 * num(k_111511)))); }); double t269546 = (y_111548 - (0.095 * num(k_111511))); double t269547 = (0.08 * num(k_111511)); double t269548 = (0.095 * num(k_111511)); f19409(t269545, Value(t269546), Value(t269547), Value(t269548), c2_111554, G.INK8_5445, Value(0.6), Value(0.6), x_111508); });
}
// function 163734
Value w19426(const Call& c) { (void)c;   const Value n3_111657 = c.fn->held_()[0];  Value m3_111658 = c[0]; Value q2_111659 = c[1]; 
Value v_111660 = (truthy(n3_111657) ? Value(({ Value t269690 = element(q2_111659, 1.0); f19418(t269690, element(q2_111659, 0.0)); })) : element(q2_111659, 1.0));
return (less(v_111660, element(m3_111658, 1.0), 1) ? listed({element(q2_111659, 0.0), v_111660}) : m3_111658);
}
// hose 163891
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111719 = c[0]; Value before2_111720 = c[1]; 
const Value t269851 = get(self, NM(296), SITE(176951)); needObject(t269851); Value k_111721 = get(t269851, NM(152), SITE(176952)); Value X_111722 = get(t269851, NM(481), SITE(176953)); Value g_111723 = get(get(self, NM(296), SITE(176954)), NM(8), SITE(176955)); Value A3_111724 = ({ Value t269852 = G.ART2_708; element(t269852, get(self, NM(532), SITE(176956))); }); Value E2_111725 = ({ Value t269854; t269854 = ({ const Value t269855 = get(A3_111724, NM(313), SITE(176957)); if (t269855.none()) goto L269853; element(t269855, 0.0); }); L269853: t269854; });
if ((!truthy(E2_111725) || equal(get(get(self, NM(2217), SITE(176958)), NM(83), SITE(176959)), TX(529)))) {
return undefined;
}
bool tall2_111726 = less(get(E2_111725, NM(8), SITE(176960)), Value(1.6), 1); bool side8_111727 = (!tall2_111726 && ({ Value t269856 = get(E2_111725, NM(7), SITE(176961)); less(t269856, add(get(A3_111724, NM(394), SITE(176962)), Value(0.5)), 1); })); double shake_111728 = (({ double t269857 = std::sin((num(get(self, NM(507), SITE(176963))) * 47.0)); (t269857 * num(get(self, NM(834), SITE(176964)))); }) * 0.5); double r4_111730 = Jmax(5.0, (0.17 * num(k_111721)));
if (truthy(({ const Value t269858[] = {get(self, NM(532), SITE(176965))}; call(G.stubs_2523, undefined, t269858, uint32_t(1)); }))) {
{
if (truthy(before2_111720)) {
return undefined;
}
Value l_111742 = ({ const Value t269859[] = {get(self, NM(532), SITE(176966))}; call(G.pipesOf2_2522, undefined, t269859, uint32_t(1)); }); Value m3_111743 = ({ const Value t269860[] = {Value((num(({ Value t269863 = get(element(l_111742, 0.0), NM(7), SITE(176967)); add(t269863, get(({ const Value t269861 = l_111742; ({ const Value t269862[] = {Value((-1.0))}; invoke(t269861, NM(81), SITE(176968), t269862, uint32_t(1)); }); }), NM(7), SITE(176969))); })) / 2.0))}; call(X_111722, undefined, t269860, uint32_t(1)); }); double y2_111744 = (num(g_111723) - (1.36 * num(k_111721))); double b2_111745 = ({ double t269867 = ((({ Value t269866 = get(({ const Value t269864 = l_111742; ({ const Value t269865[] = {Value((-1.0))}; invoke(t269864, NM(81), SITE(176970), t269865, uint32_t(1)); }); }), NM(7), SITE(176971)); (num(t269866) - num(get(element(l_111742, 0.0), NM(7), SITE(176972)))); }) / 2.0) * num(k_111721)); (t269867 + (0.16 * num(k_111721))); });
(void)f19432(Value(function(w19434, "", 0, {x_111719, m3_111743, Value(y2_111744), k_111721, Value(shake_111728)}, 2)), (r4_111730 * 1.3), x_111719, k_111721);
(void)({ const Value t269868 = TX(4199); set(x_111719, NM(27), t269868, SITE(176973)); t269868; });
(void)({ const Value t269869 = G.INK8_5445; set(x_111719, NM(289), t269869, SITE(176974)); t269869; });
(void)({ const double t269870 = 1.0; set(x_111719, NM(290), Value(t269870), SITE(176975)); t269870; });
(void)({ const Value t269871 = x_111719; invoke(t269871, NM(119), SITE(176976), nullptr, uint32_t(0)); });
(void)({ const Value t269872 = x_111719; ({ const Value t269873[] = {Value((num(m3_111743) - b2_111745)), Value(y2_111744)}; invoke(t269872, NM(326), SITE(176977), t269873, uint32_t(2)); }); });
(void)({ const Value t269874 = x_111719; ({ const Value t269875[] = {Value((num(m3_111743) - b2_111745)), Value((y2_111744 - (0.06 * num(k_111721))))}; invoke(t269874, NM(276), SITE(176978), t269875, uint32_t(2)); }); });
(void)({ const Value t269876 = x_111719; ({ const Value t269877[] = {Value((num(m3_111743) - (0.14 * num(k_111721)))), Value((y2_111744 - (0.36 * num(k_111721))))}; invoke(t269876, NM(276), SITE(176979), t269877, uint32_t(2)); }); });
(void)({ const Value t269878 = x_111719; ({ const Value t269879[] = {add(m3_111743, Value((0.14 * num(k_111721)))), Value((y2_111744 - (0.36 * num(k_111721))))}; invoke(t269878, NM(276), SITE(176980), t269879, uint32_t(2)); }); });
(void)({ const Value t269880 = x_111719; ({ const Value t269881[] = {add(m3_111743, Value(b2_111745)), Value((y2_111744 - (0.06 * num(k_111721))))}; invoke(t269880, NM(276), SITE(176981), t269881, uint32_t(2)); }); });
(void)({ const Value t269882 = x_111719; ({ const Value t269883[] = {add(m3_111743, Value(b2_111745)), Value(y2_111744)}; invoke(t269882, NM(276), SITE(176982), t269883, uint32_t(2)); }); });
(void)({ const Value t269884 = x_111719; invoke(t269884, NM(277), SITE(176983), nullptr, uint32_t(0)); });
(void)({ const Value t269885 = x_111719; invoke(t269885, NM(204), SITE(176984), nullptr, uint32_t(0)); });
(void)({ const Value t269886 = x_111719; invoke(t269886, NM(291), SITE(176985), nullptr, uint32_t(0)); });
(void)({ const Value t269887 = TX(14610); set(x_111719, NM(27), t269887, SITE(176986)); t269887; });
(void)({ const Value t269888 = x_111719; ({ const Value t269889[] = {Value((num(m3_111743) - b2_111745)), Value((y2_111744 - (0.06 * num(k_111721)))), Value((2.0 * b2_111745)), Value((0.06 * num(k_111721)))}; invoke(t269888, NM(46), SITE(176987), t269889, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side8_111727), before2_111720)) {
return undefined;
}
if (side8_111727) {
{
double d_111746 = (({ Value t269890 = get(E2_111725, NM(7), SITE(176988)); less(t269890, add(get(element(get(A3_111724, NM(236), SITE(176989)), 0.0), NM(61), SITE(176990)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_111747 = ({ Value t269892 = ({ const Value t269891[] = {get(E2_111725, NM(7), SITE(176991))}; call(X_111722, undefined, t269891, uint32_t(1)); }); (num(t269892) - ((0.1 * d_111746) * num(k_111721))); }); double y2_111748 = (num(g_111723) - (num(get(E2_111725, NM(8), SITE(176992))) * num(k_111721)));
(void)f19432(Value(function(w19435, "", 0, {x_111719, Value(a3_111747), Value(d_111746), k_111721, Value(y2_111748), Value(shake_111728), g_111723}, 2)), (r4_111730 * 0.85), x_111719, k_111721);
(void)f19433(Value(a3_111747), y2_111748, ((d_111746 > 0.0) ? 0.0 : M_PI), x_111719, k_111721, r4_111730);
(void)({ const Value t269893 = TX(14070); set(x_111719, NM(27), t269893, SITE(176993)); t269893; });
(void)({ const Value t269894 = G.INK8_5445; set(x_111719, NM(289), t269894, SITE(176994)); t269894; });
(void)({ const Value t269895 = x_111719; invoke(t269895, NM(119), SITE(176995), nullptr, uint32_t(0)); });
(void)({ const Value t269896 = x_111719; ({ const Value t269897[] = {Value((a3_111747 - (((d_111746 > 0.0) ? 0.5 : (-0.22)) * num(k_111721)))), Value((num(g_111723) - (0.05 * num(k_111721)))), Value((0.28 * num(k_111721))), Value((0.06 * num(k_111721)))}; invoke(t269896, NM(120), SITE(176996), t269897, uint32_t(4)); }); });
(void)({ const Value t269898 = x_111719; invoke(t269898, NM(204), SITE(176997), nullptr, uint32_t(0)); });
(void)({ const Value t269899 = x_111719; invoke(t269899, NM(291), SITE(176998), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_111726) {
{
Value a3_111749 = ({ const Value t269900[] = {get(E2_111725, NM(7), SITE(176999))}; call(X_111722, undefined, t269900, uint32_t(1)); }); double y2_111750 = (num(g_111723) - (num(add(get(E2_111725, NM(8), SITE(177000)), Value(0.14))) * num(k_111721)));
(void)f19432(Value(function(w19436, "", 0, {x_111719, a3_111749, Value(y2_111750), k_111721, Value(shake_111728)}, 2)), (r4_111730 * 1.3), x_111719, k_111721);
(void)f19433(a3_111749, y2_111750, ((-M_PI) / 2.0), x_111719, k_111721, r4_111730);
return undefined;
}
}
double a2_111732 = ({ Value t269903 = ({ const Value t269901[] = {Value(({ Value t269902 = get(E2_111725, NM(7), SITE(177001)); Jmin(num(t269902), num(get(A3_111724, NM(394), SITE(177002)))); }))}; call(X_111722, undefined, t269901, uint32_t(1)); }); (num(t269903) - (0.1 * num(k_111721))); }); double y_111733 = (num(g_111723) - (num(get(E2_111725, NM(8), SITE(177003))) * num(k_111721))); double b_111734 = (a2_111732 - (0.72 * num(k_111721)));
(void)f19432(Value(function(w19437, "", 0, {x_111719, Value(a2_111732), k_111721, Value(y_111733), Value(b_111734), Value(shake_111728)}, 2)), r4_111730, x_111719, k_111721);
(void)({ const Value t269904 = G.STEEL12_5448; set(x_111719, NM(289), t269904, SITE(177004)); t269904; });
(void)({ const double t269905 = Jmax(1.2, (0.035 * num(k_111721))); set(x_111719, NM(290), Value(t269905), SITE(177005)); t269905; });
(void)({ const Value t269906 = x_111719; invoke(t269906, NM(119), SITE(177006), nullptr, uint32_t(0)); });
(void)({ const Value t269907 = x_111719; ({ const Value t269908[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value((y_111733 + (0.05 * num(k_111721))))}; invoke(t269907, NM(326), SITE(177007), t269908, uint32_t(2)); }); });
(void)({ const Value t269909 = x_111719; ({ const Value t269910[] = {Value((a2_111732 - (0.17 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269909, NM(276), SITE(177008), t269910, uint32_t(2)); }); });
(void)({ const Value t269911 = x_111719; ({ const Value t269912[] = {Value((a2_111732 - (0.32 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269911, NM(326), SITE(177009), t269912, uint32_t(2)); }); });
(void)({ const Value t269913 = x_111719; ({ const Value t269914[] = {Value((a2_111732 - (0.02 * num(k_111721)))), Value((num(g_111723) - 1.0))}; invoke(t269913, NM(276), SITE(177010), t269914, uint32_t(2)); }); });
(void)({ const Value t269915 = x_111719; invoke(t269915, NM(291), SITE(177011), nullptr, uint32_t(0)); });
(void)f19433(Value(a2_111732), y_111733, 0.0, x_111719, k_111721, r4_111730);
return undefined;
}
// sc 164756
double f19519(Value d_112221, Value m3_112183) { Globals& G = *now_; 
return ({ double t271391 = (num(m3_112183) * G.Z02_5464); (t271391 / num(add(Value(G.Z02_5464), d_112221))); });
}
Value w19519(const Call& c) { (void)c; const Value m3_112183 = c.fn->held_()[0]; return Value(f19519(c[0], m3_112183)); }
// function 164791
Value w19529(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164791
Value w19534(const Call& c) { (void)c;   const Value L5_112188 = c.fn->held_()[0]; const Value q__112217 = c.fn->held_()[1];  Value p_112252 = c[0]; 
return ({ const Value t271428 = ({ const Value t271426 = L5_112188; ({ const Value t271427[] = {p_112252}; invoke(t271426, NM(193), SITE(178272), t271427, uint32_t(1)); }); }); ({ const Value t271429[] = {q__112217}; invoke(t271428, NM(16), SITE(178273), t271429, uint32_t(1)); }); });
}
// yo 165031
Value f19560(double o_112464, Value far8_112444, double y02_112440, Value near14_112443) { 
return ((o_112464 < (-3.7)) ? add(far8_112444, Value((((o_112464 + 3.7) * (num(far8_112444) - y02_112440)) / 3.25))) : add(near14_112443, Value(((o_112464 * (num(near14_112443) - num(far8_112444))) / 3.7))));
}
// function 165131
Value w19570(const Call& c) { (void)c;     Value v_112529 = c[0]; 
return Value((num(v_112529) * 255.0));
}
// function 165773
Value w19628(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112708 = c.fn->held_()[0];  Value q2_112737 = c[0]; 
return Value((less(get(q2_112737, NM(103), SITE(179230)), s2_112708, 1) && (equal(get(q2_112737, NM(83), SITE(179231)), TX(54)) || ({ double t272414 = (num(get(q2_112737, NM(103), SITE(179232))) - num(s2_112708)); less(Value(t272414), ({ Value t272413 = get(G.REST6_5504, NM(626), SITE(179233)); add(t272413, get(G.STOP_1423, NM(123), SITE(179234))); }), 0); }))));
}
// one11 166486
Value f19674(Value k_112993, Value kind3_112994, Value coat3_112995, Value q2_112996, Value P15_112990, Value dt_112988, Value out10_112991) { Globals& G = *now_; 
Value p_112997 = ({ const Value t273214 = P15_112990; ({ const Value t273215[] = {k_112993}; invoke(t273214, NM(75), SITE(179981), t273215, uint32_t(1)); }); });
if (!truthy(p_112997)) {
{
if ((((!less(get(q2_112996, NM(1184), SITE(179982)), Value(0.35), 1) && !less(get(q2_112996, NM(4210), SITE(179983)), Value(0.02), 1)) && !truthy(get(q2_112996, NM(1326), SITE(179984)))) && !truthy(get(q2_112996, NM(3841), SITE(179985))))) {
return undefined;
}
Value A3_112998 = ({ const Value t273216 = element(G.ART2_708, kind3_112994); truthy(t273216) ? t273216 : element(G.ART2_708, 21.0); }); double m3_112999 = (num(({ Value t273217 = get(A3_112998, NM(166), SITE(179986)); add(t273217, get(A3_112998, NM(394), SITE(179987))); })) / 2.0);
(void)({ const Value t273218 = P15_112990; ({ const Value t273219[] = {k_112993, (p_112997 = ({ const Value t273220[] = {made(SHAPE(2710), {lengthOf(A3_112998, SITE(179988)), ({ const Value t273221 = get(A3_112998, NM(42), SITE(179989)); truthy(t273221) ? t273221 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112998, SITE(179990))) * 0.1)))), Value((num(get(({ const Value t273222 = get(A3_112998, NM(236), SITE(179991)); ({ const Value t273223[] = {Value((-1.0))}; invoke(t273222, NM(81), SITE(179992), t273223, uint32_t(1)); }); }), NM(7), SITE(179993))) - m3_112999)), Value((num(get(element(get(A3_112998, NM(236), SITE(179994)), 0.0), NM(7), SITE(179995))) - m3_112999)), (truthy(({ const Value t273224 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t273225[] = {kind3_112994}; invoke(t273224, NM(443), SITE(179996), t273225, uint32_t(1)); }); })) ? TX(776) : TX(2744)), coat3_112995})}; construct(G.Plume_5537, t273220, uint32_t(1)); }))}; invoke(t273218, NM(76), SITE(179997), t273219, uint32_t(2)); }); });
}
}
(void)({ const Value t273226 = p_112997; ({ const Value t273227[] = {dt_112988, q2_112996}; invoke(t273226, NM(655), SITE(179998), t273227, uint32_t(2)); }); });
if (truthy(get(p_112997, NM(1141), SITE(179999)))) {
(void)({ const Value t273228 = out10_112991; ({ const Value t273229[] = {p_112997}; invoke(t273228, NM(2), SITE(180000), t273229, uint32_t(1)); }); });
}
return undefined;
}
// function 167674
Value w19758(const Call& c) { (void)c;     Value l_113502 = c[0]; 
return get(l_113502, NM(91), SITE(181590));
}
// rare 167834
Value w19775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_113544 = ({ const Value t275118 = ({ Value t275115; t275115 = ({ const Value t275116 = get(self, NM(3876), SITE(181822)); const Value t275117 = get(t275116, NM(2444), SITE(181823)); if (t275117.none()) goto L275114; call(t275117, t275116, nullptr, uint32_t(0)); }); L275114: t275115; }); truthy(t275118) ? t275118 : Value(object()); });
return Value((less(({ const Value t275119 = get(c2_113544, NM(652), SITE(181824)); truthy(t275119) ? t275119 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t275120 = get(c2_113544, NM(2003), SITE(181825)); truthy(t275120) ? t275120 : Value(0.0); }), Value(380.0), 1)));
}
// function 168824
Value w19872(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114010 = c[0]; Value q2_114011 = c[1]; 
return add(add(s2_114010, f19871(q2_114011, x_113866)), Value(9.0));
}
// function 168828
Value w19875(const Call& c) { (void)c;     Value a2_114016 = c[0]; Value b_114017 = c[1]; 
return add(a2_114016, b_114017);
}
// key 169656
Value w19975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114370 = c[0]; 
if (equal(k_114370, TX(14262))) {
(void)({ const Value t277940 = self; invoke(t277940, NM(1064), SITE(185084), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(2140), SITE(185085)), Value(0.0)) && equal(get(self, NM(1230), SITE(185086)), TX(14843))) && (equal(k_114370, TX(14844)) || equal(k_114370, TX(14845))))) {
(void)({ const Value t277941 = self; ({ const Value t277942[] = {Value((equal(k_114370, TX(14844)) ? (-1.0) : 1.0))}; invoke(t277941, NM(2625), SITE(185087), t277942, uint32_t(1)); }); });
} else {
if ((equal(k_114370, TX(14846)) || equal(k_114370, TX(14847)))) {
(void)({ const Value t277943 = self; ({ const Value t277944[] = {Value(1.0)}; invoke(t277943, NM(610), SITE(185088), t277944, uint32_t(1)); }); });
} else {
if ((equal(k_114370, TX(14848)) || equal(k_114370, TX(14849)))) {
(void)({ const Value t277945 = self; ({ const Value t277946[] = {Value((-1.0))}; invoke(t277945, NM(610), SITE(185089), t277946, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 170072
Value w20003(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114556 = c.fn->held_()[0]; const Value c2_114559 = c.fn->held_()[1];  Value a2_114560 = c[0]; 
return ({ const Value t278436 = ({ const Value t278429 = G.LONG11_5632; ({ const Value t278430[] = {a2_114560}; invoke(t278429, NM(84), SITE(185525), t278430, uint32_t(1)); }); }); !truthy(t278436) ? t278436 : ({ const Value t278432 = ({ const Value t278431[] = {element(m3_114556, a2_114560)}; call(G.codes_5630, undefined, t278431, uint32_t(1)); }); ({ const Value t278433[] = {({ const Value t278434 = c2_114559; ({ const Value t278435[] = {Value(0.0), Value((-1.0))}; invoke(t278434, NM(74), SITE(185526), t278435, uint32_t(2)); }); })}; invoke(t278432, NM(443), SITE(185527), t278433, uint32_t(1)); }); }); });
}
// act 172228
Value w20153(const Call& c) { (void)c;     Value x_115123 = c[0]; Value k_115124 = c[1]; 
(void)({ Value t280332 = get(x_115123, NM(116), SITE(187566)); ({ const double t280331 = (equal(k_115124, TX(14959)) ? 1.0 : 0.0); set(t280332, NM(765), Value(t280331), SITE(187567)); t280331; }); });
return undefined;
}
// tease 172334
Value w20184(const Call& c) { (void)c;      
return TX(15083);
}
// act 172527
Value w20240(const Call& c) { (void)c;     Value x_115207 = c[0]; 
(void)({ Value t280376 = get(x_115207, NM(116), SITE(187647)); ({ const double t280375 = ({ const double t280374 = 1.0; set(get(x_115207, NM(116), SITE(187645)), NM(2214), Value(t280374), SITE(187646)); t280374; }); set(t280376, NM(2229), Value(t280375), SITE(187648)); t280375; }); });
return undefined;
}
// then 172647
Value w20285(const Call& c) { (void)c;     Value x_115239 = c[0]; Value k_115240 = c[1]; 
return (equal(k_115240, TX(15455)) ? listed({listed({TX(248), TX(15459)}), listed({TX(2), TX(15460)}), listed({TX(2), TX(15461)}), listed({TX(2652), TX(15462), TX(15124)}), listed({TX(248), TX(15463)}), listed({TX(2), TX(15464)}), listed({TX(2652), TX(15306), TX(15124)})}) : listed({listed({TX(2652), TX(15188), TX(577)}), listed({TX(248), TX(15465)}), listed({TX(2), TX(15466)})}));
}
// log 172881
Value w20343(const Call& c) { (void)c;     Value x_115303 = c[0]; Value k_115304 = c[1]; 
return (equal(k_115304, TX(2330)) ? TX(15710) : TX(15711));
}
// function 173095
Value w20415(const Call& c) { (void)c;     Value x_115372 = c[0]; 
return Value((less(get(x_115372, NM(126), SITE(187916)), Value(3.0), 1) && less(get(x_115372, NM(126), SITE(187917)), Value(9.0), 0)));
}
// kindOf8 173699
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value i_115454 = c[0]; 
return ({ const Value t280592 = ({ Value t280590; t280590 = ({ const Value t280591 = element(G.CARS6_5767, i_115454); if (t280591.none()) goto L280589; get(t280591, NM(83), SITE(187968)); }); L280589: t280590; }); truthy(t280592) ? t280592 : TX(2744); });
}
// grown5 173743
Value w20471(const Call& c) { (void)c;     Value x_115467 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t280612 = get(x_115467, NM(127), SITE(187974)); !t280612.none() ? t280612 : Value(1.0); })))));
}
// q4 174346
Value w20582(const Call& c) { (void)c;     Value q2_115675 = c[0]; 
return Value(equal(get(q2_115675, NM(152), SITE(188255)), TX(2744)));
}
// function 176638
Value w20892(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116246 = c.fn->held_()[0]; const Value refs_116250 = c.fn->held_()[1];  Value x_116264 = c[0]; 
return ({ const Value t282862[] = {get(get(x_116264, NM(779), SITE(189798)), NM(91), SITE(189799)), listed({TX(3933), get(x_116264, NM(152), SITE(189800))}), made(SHAPE(2854), {({ const Value t282864 = glue({get(get(x_116264, NM(779), SITE(189801)), NM(39), SITE(189802)), TX(67), ({ const Value t282863[] = {get(x_116264, NM(779), SITE(189803)), s2_116246}; call(G.paid_6018, undefined, t282863, uint32_t(2)); })}); invoke(t282864, NM(328), SITE(189804), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t282865 = global(NM(14), SITE(189805)); ({ Arr* t282866 = array(1); spread(t282866, ({ Arr* t282867 = array(2); spread(t282867, ({ const Value t282872 = ({ const Value t282870 = ({ const Value t282868 = refs_116250; ({ const Value t282869[] = {Value(function(w20893, "", 1, {s2_116246, x_116264}, 2))}; invoke(t282868, NM(16), SITE(189806), t282869, uint32_t(1)); }); }); ({ const Value t282871[] = {Value(function(w20894, "", 1, {}, 2))}; invoke(t282870, NM(70), SITE(189807), t282871, uint32_t(1)); }); }); ({ const Value t282873[] = {Value(function(w20895, "", 1, {}, 2))}; invoke(t282872, NM(16), SITE(189808), t282873, uint32_t(1)); }); })); t282867->push(Value((truthy(get(get(x_116264, NM(779), SITE(189809)), NM(1128), SITE(189810))) ? 0.0 : 1000000000.0))); Value{t282867}; })); const Value t282866r = invoke(t282865, NM(134), SITE(189811), t282866->a, uint32_t(t282866->n)); keep(t282866); t282866r; }); })), 1000000000.0))})}; call(G.go_6014, undefined, t282862, uint32_t(3)); });
}
// function 176727
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116371 = c[0]; 
return ({ const Value t283419[] = {c3_116371}; call(G.winterCar_5995, undefined, t283419, uint32_t(1)); });
}
// function 176746
Value w20957(const Call& c) { (void)c;     Value x_116402 = c[0]; 
return Value(!truthy(({ const Value t283727 = regex(TX(16597), ""); ({ const Value t283728[] = {get(get(x_116402, NM(779), SITE(190630)), NM(442), SITE(190631))}; invoke(t283727, NM(72), SITE(190632), t283728, uint32_t(1)); }); })));
}
// plan 177296
Value w21117(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8374;
}
// function 177831
Value w21138(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116772 = c[0]; 
Value d_116773 = ({ const Value t284818[] = {({ const Value t284819 = get(get(c2_116772, NM(103), SITE(191980)), NM(633), SITE(191981)); !t284819.none() ? t284819 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t284818, uint32_t(1)); });
if (truthy(({ const bool t284820 = less(d_116773, Value(0.5), 0); t284820 ? Value(t284820) : get(get(c2_116772, NM(103), SITE(191982)), NM(729), SITE(191983)); }))) {
return undefined;
}
Value x_116774 = get(c2_116772, NM(7), SITE(191984)); Value w_116775 = get(get(get(c2_116772, NM(892), SITE(191985)), NM(81), SITE(191986)), NM(2420), SITE(191987)); Value X0_116776 = ({ const Value t284821 = c2_116772; ({ const Value t284822[] = {add(get(w_116775, NM(7), SITE(191988)), Value(0.1))}; invoke(t284821, NM(481), SITE(191989), t284822, uint32_t(1)); }); }); Value X1_116777 = ({ const Value t284823 = c2_116772; ({ const Value t284824[] = {({ Value t284825 = get(w_116775, NM(7), SITE(191990)); add(t284825, get(w_116775, NM(4), SITE(191991))); })}; invoke(t284823, NM(481), SITE(191992), t284824, uint32_t(1)); }); }); double Y_116778 = ({ Value t284828 = get(get(c2_116772, NM(806), SITE(191993)), NM(456), SITE(191994)); (num(t284828) - ({ Value t284827 = ({ Value t284826 = get(w_116775, NM(8), SITE(191995)); add(t284826, get(w_116775, NM(140), SITE(191996))); }); (num(t284827) * num(get(get(c2_116772, NM(806), SITE(191997)), NM(152), SITE(191998)))); })); }); Value k_116779 = get(get(c2_116772, NM(806), SITE(191999)), NM(152), SITE(192000));
(void)({ const Value t284829 = glue({TX(16784), Value((0.1 * num(d_116773))), TX(22)}); set(x_116774, NM(27), t284829, SITE(192001)); t284829; });
(void)({ const Value t284830 = x_116774; invoke(t284830, NM(119), SITE(192002), nullptr, uint32_t(0)); });
(void)({ const Value t284831 = x_116774; ({ const Value t284832[] = {X0_116776, Value(Y_116778)}; invoke(t284831, NM(326), SITE(192003), t284832, uint32_t(2)); }); });
(void)({ const Value t284833 = x_116774; ({ const Value t284834[] = {X1_116777, Value(Y_116778)}; invoke(t284833, NM(276), SITE(192004), t284834, uint32_t(2)); }); });
(void)({ const Value t284835 = x_116774; ({ const Value t284836[] = {add(X1_116777, Value((1.5 * num(k_116779)))), get(get(c2_116772, NM(806), SITE(192005)), NM(8), SITE(192006))}; invoke(t284835, NM(276), SITE(192007), t284836, uint32_t(2)); }); });
(void)({ const Value t284837 = x_116774; ({ const Value t284838[] = {add(X0_116776, Value((1.1 * num(k_116779)))), get(get(c2_116772, NM(806), SITE(192008)), NM(8), SITE(192009))}; invoke(t284837, NM(276), SITE(192010), t284838, uint32_t(2)); }); });
(void)({ const Value t284839 = x_116774; invoke(t284839, NM(277), SITE(192011), nullptr, uint32_t(0)); });
(void)({ const Value t284840 = x_116774; invoke(t284840, NM(204), SITE(192012), nullptr, uint32_t(0)); });
{ double n3_116780 = 0.0;
for (; (n3_116780 < 16.0); (n3_116780 = (n3_116780 + 1.0))) {
{
const Value t284843 = listOf(({ Value t284842 = get(c2_116772, NM(174), SITE(192013)); f380(t284842, Value(0.024), Value(n3_116780), Value(13.0)); })); Value u_116781 = element(t284843, 0.0); Value r4_116782 = element(t284843, 1.0); Value a2_116783 = ({ Value t284847 = ({ const Value t284844[] = {X0_116776, add(X1_116777, Value((1.2 * num(k_116779)))), ({ const Value t284845[] = {Value(1.0)}; call(r4_116782, undefined, t284845, uint32_t(1)); })}; call(G.mix16_6045, undefined, t284844, uint32_t(3)); }); add(t284847, Value(((std::sin(({ double t284846 = (num(get(c2_116772, NM(174), SITE(192014))) * 0.3); (t284846 + n3_116780); })) * 0.06) * num(k_116779)))); });
(void)({ const Value t284848 = glue({TX(16785), Value((0.5 * std::sin((num(u_116781) * M_PI)))), TX(22)}); set(x_116774, NM(27), t284848, SITE(192015)); t284848; });
(void)({ const Value t284849 = x_116774; ({ const Value t284850[] = {a2_116783, ({ const Value t284851[] = {Value(Y_116778), get(get(c2_116772, NM(806), SITE(192016)), NM(8), SITE(192017)), u_116781}; call(G.mix16_6045, undefined, t284851, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t284849, NM(46), SITE(192018), t284850, uint32_t(4)); }); });
}
} }
return undefined;
}
// constructor 178459
Value w21235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_117050 = c[0]; Value x_117051 = c[1]; Value t285503 = c[2]; if (t285503.undef()) t285503 = Value(object()); Value o_117052 = t285503; 
(void)({ const Value t285504 = who3_117050; set(self, NM(425), t285504, SITE(192667)); t285504; });
(void)({ const Value t285505 = x_117051; set(self, NM(7), t285505, SITE(192668)); t285505; });
(void)({ const Value t285507 = ({ const Value t285506 = get(o_117052, NM(81), SITE(192669)); truthy(t285506) ? t285506 : Value(0.0); }); set(self, NM(174), t285507, SITE(192670)); t285507; });
(void)({ const Value t285508 = o_117052; set(self, NM(171), t285508, SITE(192671)); t285508; });
(void)({ const Value t285510 = (truthy(({ const bool t285509 = less(get(self, NM(174), SITE(192672)), Value(0.0), 1); !t285509 ? Value(t285509) : get(o_117052, NM(1167), SITE(192673)); })) ? listed({listed({Value(0.0), x_117051, TX(509), made(SHAPE(1061), {Value(1.0)})})}) : Value(array())); set(self, NM(152), t285510, SITE(192674)); t285510; });
if ((less(get(self, NM(174), SITE(192675)), Value(0.0), 1) && !truthy(get(o_117052, NM(1167), SITE(192676))))) {
(void)({ const Value t285511 = get(self, NM(152), SITE(192677)); ({ const Value t285512[] = {listed({Value(0.0), x_117051, TX(509)})}; invoke(t285511, NM(2), SITE(192678), t285512, uint32_t(1)); }); });
}
return self;
}
// covered 178519
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6129;
}
// function 179780
Value w21490(const Call& c) { (void)c;   const Value h4_117522 = c.fn->held_()[0];  Value n3_117523 = c[0]; 
return ({ const Value t286710[] = {({ const Value t286711 = h4_117522; ({ const Value t286712[] = {n3_117523, add(n3_117523, Value(2.0))}; invoke(t286711, NM(74), SITE(193521), t286712, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193520)), undefined, t286710, uint32_t(2)); });
}
// function 179821
Value w21496(const Call& c) { (void)c;   const Value d_117527 = c.fn->held_()[0];  Value q2_117535 = c[0]; 
return Value((num(q2_117535) * (0.2 + (0.8 * num(d_117527)))));
}
// shell4 180454
Value w21551(const Call& c) { (void)c;     Value p_117692 = c[0]; 
(void)({ const Value t287200 = p_117692; ({ const Value t287201[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287200, NM(61), SITE(193908), t287201, uint32_t(5)); }); });
(void)({ const Value t287202 = p_117692; ({ const Value t287203[] = {Value(0.1), Value(0.09), Value(function(w21552, "", 1, {}, 2)), Value(0.0), Value(1.0), Value(1.0)}; invoke(t287202, NM(638), SITE(193909), t287203, uint32_t(6)); }); });
(void)({ const Value t287204 = p_117692; ({ const Value t287205[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287204, NM(117), SITE(193910), t287205, uint32_t(3)); }); });
(void)({ const Value t287206 = p_117692; ({ const Value t287207[] = {listed({listed({Value(0.14), Value(0.02)}), listed({Value(0.1), Value(0.09)})}), TX(4536), Value(0.006)}; invoke(t287206, NM(117), SITE(193911), t287207, uint32_t(3)); }); });
(void)({ const Value t287208 = p_117692; ({ const Value t287209[] = {Value(0.19), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287208, NM(61), SITE(193912), t287209, uint32_t(7)); }); });
(void)({ const Value t287210 = p_117692; ({ const Value t287211[] = {TX(4549), Value(0.255), Value(0.063), Value(0.03), TX(4617)}; invoke(t287210, NM(174), SITE(193913), t287211, uint32_t(5)); }); });
(void)({ const Value t287212 = p_117692; ({ const Value t287213[] = {TX(17051), Value(0.255), Value(0.034), Value(0.024), TX(4617)}; invoke(t287212, NM(174), SITE(193914), t287213, uint32_t(5)); }); });
return undefined;
}
// function 180892
Value w21574(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117754 = c.fn->held_()[0];  Value p_117755 = c[0]; 
return ({ const Value t287415[] = {p_117755, Value(0.92), Value(0.72), get(c2_117754, NM(103), SITE(194021)), get(c2_117754, NM(174), SITE(194022))}; call(G.outside4_6222, undefined, t287415, uint32_t(5)); });
}
// function 180918
Value w21579(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117768 = c[0]; 
const Value t287456 = c2_117768; needObject(t287456); Value P15_117769 = get(t287456, NM(892), SITE(194055)); Value V5_117770 = get(t287456, NM(806), SITE(194056)); Value X_117771 = get(t287456, NM(481), SITE(194057)); Value s2_117772 = get(t287456, NM(103), SITE(194058)); Value t_117773 = get(t287456, NM(174), SITE(194059));
if (truthy(({ const Value t287459 = get(s2_117772, NM(4414), SITE(194060)); truthy(t287459) ? t287459 : Value(less(({ const Value t287457[] = {({ const Value t287458 = get(s2_117772, NM(633), SITE(194061)); !t287458.none() ? t287458 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287457, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_117774 = (num(t_117773) * 3.1); Value tube8_117775 = ({ const Value t287460[] = {get(P15_117769, NM(552), SITE(194062)), TX(4503)}; call(G.has9_6206, undefined, t287460, uint32_t(2)); }); Value m3_117776 = (truthy(tube8_117775) ? Value((num(get(P15_117769, NM(186), SITE(194063))) - 1.15)) : get(P15_117769, NM(133), SITE(194064)));
(void)({ const Value t287461 = get(c2_117768, NM(124), SITE(194065)); ({ const Value t287462[] = {({ const Value t287463[] = {add(m3_117776, Value(((0.22 * std::sin(a2_117774)) * std::cos((num(t_117773) * 0.7)))))}; call(X_117771, undefined, t287463, uint32_t(1)); }), Value(({ Value t287466 = get(V5_117770, NM(456), SITE(194066)); (num(t287466) - ({ double t287465 = (({ double t287464 = G.HIGH10_6198; (t287464 - (truthy(tube8_117775) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_117774 * 1.7)))); (t287465 * num(get(V5_117770, NM(152), SITE(194067)))); })); })), Value(function(w21580, "", 1, {t_117773}, 2))}; invoke(t287461, NM(81), SITE(194068), t287462, uint32_t(3)); }); });
return undefined;
}
// function 180950
Value w21594(const Call& c) { (void)c;   const Value c2_117796 = c.fn->held_()[0];  Value p_117797 = c[0]; 
(void)({ const Value t287515 = p_117797; ({ const Value t287516[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(661), Value(1.0), Value(0.012)}; invoke(t287515, NM(61), SITE(194116), t287516, uint32_t(7)); }); });
if (truthy(get(get(c2_117796, NM(103), SITE(194117)), NM(4418), SITE(194118)))) {
{
Value d_117798 = ({ const Value t287517 = get(get(c2_117796, NM(103), SITE(194119)), NM(2458), SITE(194120)); truthy(t287517) ? t287517 : construct(global(NM(745), SITE(194121)), nullptr, uint32_t(0)); });
(void)({ const Value t287518 = p_117797; ({ const Value t287519[] = {glue({({ const Value t287520 = d_117798; invoke(t287520, NM(1389), SITE(194122), nullptr, uint32_t(0)); }), TX(115), ({ const Value t287522 = Value(toStr(({ const Value t287521 = d_117798; invoke(t287521, NM(1390), SITE(194123), nullptr, uint32_t(0)); }))); ({ const Value t287523[] = {Value(2.0), TX(10)}; invoke(t287522, NM(1203), SITE(194124), t287523, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17097)}; invoke(t287518, NM(174), SITE(194125), t287519, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117796, NM(174), SITE(194126))), 1.2) < 0.7)) {
(void)({ const Value t287524 = p_117797; ({ const Value t287525[] = {TX(17098), Value(0.08), Value(0.022), Value(0.05), TX(17097)}; invoke(t287524, NM(174), SITE(194127), t287525, uint32_t(5)); }); });
}
}
return undefined;
}
// function 181172
Value w21630(const Call& c) { (void)c;     Value p2_117892 = c[0]; 
return ({ const Value t287795 = p2_117892; ({ const Value t287796[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4485), Value(0.012)}; invoke(t287795, NM(275), SITE(194346), t287796, uint32_t(7)); }); });
}
// function 181241
Value w21652(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_117950 = c.fn->held_()[0];  Value c2_117952 = c[0]; 
return (truthy(get(get(c2_117952, NM(892), SITE(194478)), NM(143), SITE(194479))) ? ({ const Value t287994 = get(G.STORIES2_6234, NM(1905), SITE(194477)); const Value t287995 = element(t287994, Value(1.0)); ({ const Value t287996[] = {c2_117952}; call(t287995, t287994, t287996, uint32_t(1)); }); }) : ({ const Value t287997[] = {c2_117952}; call(f3_117950, undefined, t287997, uint32_t(1)); }));
}
// no 181799
Value w21748(const Call& c) { (void)c;     Value d_118218 = c[0]; 
return made(SHAPE(2974), {TX(17223), listed({({ Obj* t288735 = object(6); copyInto(t288735, d_118218); t288735->put(NM(647), TX(2387)); t288735->put(NM(1145), TX(3336)); t288735->put(NM(633), Value(18.6)); t288735->put(NM(729), Value(0.0)); t288735->put(NM(1112), Value(function(w21749, "play", 1, {}, 0))); Value{t288735}; })})});
}
// function 183663
Value w21959(const Call& c) { (void)c;      
return Value(1.0);
}
// function 184135
Value w22009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118881 = c[0]; 
return ({ const bool t290260 = !truthy(({ const Value t290256 = get(self, NM(2269), SITE(196114)); ({ const Value t290257[] = {k_118881}; invoke(t290256, NM(84), SITE(196115), t290257, uint32_t(1)); }); })); !t290260 ? Value(t290260) : ({ const Value t290258 = get(self, NM(2269), SITE(196116)); ({ const Value t290259[] = {k_118881}; invoke(t290258, NM(307), SITE(196117), t290259, uint32_t(1)); }); }); });
}
// function 185005
Value w22139(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119286 = c.fn->held_()[0];  Value p3_119304 = c[0]; 
return ({ const Value t291824[] = {p3_119304, made(SHAPE(3038), {t_119286, Value((Jmod(num(t_119286), 9.0) > 7.0)), Value(0.3)})}; call(G.dog_2479, undefined, t291824, uint32_t(2)); });
}
// function 185039
Value w22146(const Call& c) { (void)c;     Value f3_119315 = c[0]; 
return Value(equal(get(f3_119315, NM(116), SITE(197700)), TX(3544)));
}
// leave 185169
Value w22187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(606), SITE(197984)), NM(221), SITE(197985)), null)) {
(void)({ Value t292145; t292145 = ({ const Value t292146 = get(self, NM(3876), SITE(197986)); const Value t292147 = get(t292146, NM(2349), SITE(197987)); if (t292147.none()) goto L292144; call(t292147, t292146, nullptr, uint32_t(0)); }); L292144: t292145; });
}
if (truthy(get(get(self, NM(606), SITE(197988)), NM(563), SITE(197989)))) {
(void)({ const Value t292148 = get(self, NM(606), SITE(197990)); invoke(t292148, NM(1764), SITE(197991), nullptr, uint32_t(0)); });
}
(void)({ const Value t292149 = null; set(get(self, NM(606), SITE(197992)), NM(221), t292149, SITE(197993)); t292149; });
(void)({ const Value t292150 = get(self, NM(1122), SITE(197994)); invoke(t292150, NM(4435), SITE(197995), nullptr, uint32_t(0)); });
return undefined;
}
// see2 185394
Value w22226(const Call& c) { (void)c;     Value G23_119508 = c[0]; Value m3_119509 = c[1]; Value t_119510 = c[2]; Value u_119511 = c[3]; 
return made(SHAPE(3049), {listed({Value(function(w22227, "", 1, {G23_119508, m3_119509, u_119511}, 2))}), listed({Value(function(w22228, "", 1, {G23_119508, m3_119509, t_119510}, 2))})});
}
// now 185844
Value w22285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(198419));
}
// function 185878
Value w22295(const Call& c) { (void)c;   const Value q2_119662 = c.fn->held_()[0];  Value c2_119664 = c[0]; 
return Value(({ Value t292744 = get(c2_119664, NM(532), SITE(198479)); equal(t292744, get(q2_119662, NM(532), SITE(198480))); }));
}
// function 186138
Value w22335(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_119821 = c.fn->held_()[0]; const Value t_119820 = c.fn->held_()[1]; const Value front7_119819 = c.fn->held_()[2]; const Value p_119817 = c.fn->held_()[3]; const Value c2_119818 = c.fn->held_()[4];  const Value t293077 = listOf(c[0]); Value x_119822 = element(t293077, 0.0); Value y_119823 = element(t293077, 1.0); Value when2_119824 = element(t293077, 2.0); Value d_119825 = element(t293077, 3.0); Value hop2_119826 = element(t293077, 4.0); Value col_119827 = element(t293077, 5.0); Value n3_119828 = c[1]; 
Value o_119829 = made(SHAPE(3061), {Value(((num(n3_119828) * 7.0) + 3.0)), T6_119821, null});
(void)({ const Value t293078 = element(element(G.COLS6_6473, col_119827), 0.0); set(o_119829, NM(204), t293078, SITE(198668)); t293078; });
(void)({ const Value t293079 = element(element(G.COLS6_6473, col_119827), 3.0); set(o_119829, NM(255), t293079, SITE(198669)); t293079; });
(void)({ const double t293080 = ((equal(n3_119828, Value(1.0)) || equal(n3_119828, Value(3.0))) ? (-1.0) : 1.0); set(o_119829, NM(370), Value(t293080), SITE(198670)); t293080; });
double u_119830 = (num(t_119820) - num(when2_119824));
if (((u_119830 < 0.0) || less(t_119820, Value(0.0), 2))) {
{
if (!equal(front7_119819, Value(less(y_119823, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t293081[] = {p_119817, x_119822, y_119823, ({ Obj* t293082 = object(3); copyInto(t293082, o_119829); t293082->put(NM(893), Value((less(y_119823, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t293082, (less(y_119823, Value(0.0), 0) ? made(SHAPE(2034), {Value((((0.5 + (0.5 * std::sin((num(T6_119821) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t293082}; })}; call(G.hen_6450, undefined, t293081, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t293083 = d_119825; set(o_119829, NM(370), t293083, SITE(198671)); t293083; });
double air_119831 = (less(y_119823, Value(0.0), 1) ? (0.55 + (num(hop2_119826) * 0.5)) : 0.0); double land3_119832 = ((-0.55) - (0.24 * Jmod(num(n3_119828), 3.0))); double v_119833 = (2.3 + (0.35 * num(n3_119828)));
if ((u_119830 < air_119831)) {
{
double q2_119837 = (u_119830 / air_119831); Value Y_119838 = ({ Value t293085 = ({ const Value t293084[] = {y_119823, Value(land3_119832), Value((q2_119837 * q2_119837))}; call(G.mix31_6440, undefined, t293084, uint32_t(3)); }); add(t293085, Value(((((4.0 * num(hop2_119826)) * q2_119837) * (1.0 - q2_119837)) * 0.55))); });
if (!equal(front7_119819, Value((q2_119837 > 0.3)))) {
return undefined;
}
(void)({ const Value t293086[] = {p_119817, add(x_119822, Value(((num(d_119825) * u_119830) * 1.9))), Y_119838, ({ Obj* t293087 = object(4); copyInto(t293087, o_119829); t293087->put(NM(390), Value(0.95)); t293087->put(NM(1054), Value(((u_119830 * num(G.TAU83_6437)) * 6.5))); t293087->put(NM(258), Value((-0.6))); Value{t293087}; })}; call(G.hen_6450, undefined, t293086, uint32_t(4)); });
if (less(n3_119828, Value(3.0), 0)) {
{ double i_119839 = 0.0;
for (; (i_119839 < 3.0); (i_119839 = (i_119839 + 1.0))) {
{
double a2_119840 = (u_119830 - (0.05 * i_119839));
if ((a2_119840 > 0.0)) {
(void)({ const Value t293089 = p_119817; ({ const Value t293090[] = {({ Value t293091 = add(x_119822, Value(((num(d_119825) * a2_119840) * 1.2))); add(t293091, Value((0.1 * i_119839))); }), Value(({ Value t293092 = add(y_119823, Value(0.2)); (num(t293092) - ((a2_119840 * 0.25) * (1.0 + (i_119839 * 0.3)))); })), Value(function(w22336, "", 1, {col_119827}, 2)), Value((std::sin(((a2_119840 * 5.0) + i_119839)) * 0.9))}; invoke(t293089, NM(638), SITE(198672), t293090, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_119834 = (u_119830 - air_119831); Value X_119835 = add(x_119822, Value((num(d_119825) * ((air_119831 * 1.9) + (run9_119834 * v_119833))))); double back6_119836 = (5.2 + (num(n3_119828) * 1.7));
if (!truthy(front7_119819)) {
return undefined;
}
if (((less(t_119820, Value(((G.START5_6466 + back6_119836) - 3.0)), 1) && less(d_119825, Value(0.0), 1)) && !equal(n3_119828, Value(1.0)))) {
{
double w_119842 = (((num(t_119820) - G.START5_6466) - back6_119836) + 3.0); double to2_119843 = ({ double t293093 = (num(get(c2_119818, NM(452), SITE(198673))) - 0.75); (t293093 - (num(n3_119828) * 0.34)); }); Value from4_119844 = ({ Value t293094 = add(get(c2_119818, NM(452), SITE(198674)), Value(0.8)); add(t293094, Value((num(n3_119828) * 0.3))); }); double s2_119845 = Jmin((num(from4_119844) - to2_119843), (w_119842 * 0.55));
(void)({ const Value t293095[] = {p_119817, Value((num(from4_119844) - s2_119845)), Value(land3_119832), ({ Obj* t293096 = object(3); copyInto(t293096, o_119829); t293096->put(NM(370), Value((-1.0))); copyInto(t293096, ((s2_119845 < (num(from4_119844) - to2_119843)) ? made(SHAPE(2676), {Value((s2_119845 / 0.1))}) : made(SHAPE(2034), {Value(((std::sin(({ double t293097 = (num(T6_119821) * 0.8); (t293097 + (num(n3_119828) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t293096}; })}; call(G.hen_6450, undefined, t293095, uint32_t(4)); });
return undefined;
}
}
if (({ double t293098 = std::fabs((num(X_119835) - 0.7)); (t293098 < ((num(get(c2_119818, NM(296), SITE(198675))) / 2.0) + 1.0)); })) {
(void)({ const Value t293099[] = {p_119817, X_119835, Value(land3_119832), ({ Obj* t293100 = object(4); copyInto(t293100, o_119829); t293100->put(NM(784), Value((num(X_119835) / 0.055))); t293100->put(NM(390), Value(Jmax(0.0, (0.5 - (run9_119834 * 0.6))))); t293100->put(NM(1054), Value(((run9_119834 * num(G.TAU83_6437)) * 6.0))); Value{t293100}; })}; call(G.hen_6450, undefined, t293099, uint32_t(4)); });
}
return undefined;
}
// bill 188026
Value w22578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120859 = c[0]; Value n3_120860 = c[1]; 
Value c2_120861 = ({ Value t295850 = listed({listed({TX(17701), TX(17702)}), listed({TX(17795), TX(17796)}), listed({TX(17797), TX(17798)})}); element(t295850, Jmod(num(n3_120860), 3.0)); });
(void)({ const Value t295851 = p_120859; ({ const Value t295852[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t295853 = p_120859; ({ const Value t295854[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_120861, 1.0)}), listed({Value(0.5), element(c2_120861, 0.0)}), listed({Value(1.0), element(c2_120861, 1.0)})}; invoke(t295853, NM(127), SITE(200785), t295854, uint32_t(7)); }); }), TX(17799), Value(0.001), Value(0.0014)}; invoke(t295851, NM(61), SITE(200786), t295852, uint32_t(8)); }); });
(void)({ const Value t295855 = p_120859; ({ const Value t295856[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17800), Value(0.002), Value(0.0012)}; invoke(t295855, NM(61), SITE(200787), t295856, uint32_t(8)); }); });
(void)({ const Value t295857 = p_120859; ({ const Value t295858[] = {TX(2919), Value(0.0), Value((-0.026)), Value(0.02), TX(17707)}; invoke(t295857, NM(174), SITE(200788), t295858, uint32_t(5)); }); });
(void)({ const Value t295859 = p_120859; ({ const Value t295860[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17704), TX(17703), Value(0.001)}; invoke(t295859, NM(171), SITE(200789), t295860, uint32_t(6)); }); });
return undefined;
}
// moth 188095
Value w22590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120892 = c[0]; 
double u_120893 = ({ Value t295965 = get(self, NM(174), SITE(200879)); (num(t295965) - num(get(get(self, NM(892), SITE(200880)), NM(2513), SITE(200881)))); });
if (((u_120893 < 0.0) || (u_120893 > 2.7))) {
return undefined;
}
double a2_120894 = ((((G.TIN6_6529 + 0.2) + (0.06 * std::sin((u_120893 * 3.1)))) - (0.13 * u_120893)) + (0.012 * std::sin((u_120893 * 11.0)))); double b_120895 = ((0.07 + (0.15 * u_120893)) + (0.022 * std::sin((u_120893 * 7.3)))); double f3_120896 = std::fabs(std::sin((u_120893 * 19.0)));
(void)({ const Value t295966 = p_120892; ({ const Value t295967[] = {Value(a2_120894), Value(b_120895), Value(function(w22591, "", 1, {Value(f3_120896)}, 2)), Value((0.3 * std::sin((u_120893 * 5.0))))}; invoke(t295966, NM(638), SITE(200882), t295967, uint32_t(4)); }); });
return undefined;
}
// function 188310
Value w22615(const Call& c) { (void)c;     Value q2_121030 = c[0]; 
return Value((less(element(q2_121030, 0.0), Value(0.0), 1) && less(element(q2_121030, 0.0), Value(2.2), 0)));
}
// function 188821
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121340 = c[0]; 
(void)({ const Value t297005 = p3_121340; ({ const Value t297006[] = {Value(0.0), Value(0.07), Value(0.065), TX(17395), G.INK21_6567}; invoke(t297005, NM(171), SITE(201401), t297006, uint32_t(5)); }); });
(void)({ const Value t297007 = p3_121340; ({ const Value t297008[] = {Value(0.0), Value(0.07), Value(0.05), TX(4701), Value(0.0)}; invoke(t297007, NM(171), SITE(201402), t297008, uint32_t(5)); }); });
(void)({ const Value t297009 = p3_121340; ({ const Value t297010[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17932)}; invoke(t297009, NM(61), SITE(201403), t297010, uint32_t(5)); }); });
(void)({ const Value t297011 = p3_121340; ({ const Value t297012[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6567, Value(0.008)}; invoke(t297011, NM(117), SITE(201404), t297012, uint32_t(3)); }); });
return undefined;
}
// back 189288
Value w22761(const Call& c) { Globals& G = *now_; (void)c;     Value p_121538 = c[0]; Value w_121539 = c[1]; Value h4_121540 = c[2]; 
(void)({ const Value t297480[] = {p_121538, Value((-0.1)), add(w_121539, Value(0.2)), h4_121540, TX(17972), TX(4062)}; call(G.block7_6589, undefined, t297480, uint32_t(6)); });
(void)({ const Value t297481[] = {p_121538, Value(0.7), Value(2.6), Value(1.6), TX(17973)}; call(G.planks3_6598, undefined, t297481, uint32_t(5)); });
for (Walk t297482(listed({Value(0.12), Value(1.02)})); t297482.next();) { Value y_121541 = t297482.now();
(void)({ const Value t297483 = p_121538; ({ const Value t297484[] = {Value(0.72), y_121541, Value(2.56), Value(0.1), TX(17974), G.INK21_6567}; invoke(t297483, NM(61), SITE(201607), t297484, uint32_t(6)); }); });
}
for (Walk t297485(listed({Value(0.13), Value(1.03)})); t297485.next();) { Value y_121542 = t297485.now();
{
(void)({ const Value t297486 = p_121538; ({ const Value t297487[] = {Value(0.6), y_121542, Value(0.5), Value(0.07), TX(5932), G.INK21_6567, Value(0.02)}; invoke(t297486, NM(61), SITE(201608), t297487, uint32_t(7)); }); });
(void)({ const Value t297488 = p_121538; ({ const Value t297489[] = {Value(1.02), add(y_121542, Value(0.035)), Value(0.014), TX(1903), Value(0.0)}; invoke(t297488, NM(171), SITE(201609), t297489, uint32_t(5)); }); });
}
}
(void)({ const Value t297490 = p_121538; ({ const Value t297491[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4471), G.INK21_6567, Value(0.015)}; invoke(t297490, NM(61), SITE(201610), t297491, uint32_t(7)); }); });
(void)({ const Value t297492 = p_121538; ({ const Value t297493[] = {Value(1.96), Value(0.9), Value(0.035), TX(4162), G.INK21_6567, Value(0.006)}; invoke(t297492, NM(171), SITE(201611), t297493, uint32_t(6)); }); });
(void)({ const Value t297494 = p_121538; ({ const Value t297495[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1916), Value(0.0)}; invoke(t297494, NM(61), SITE(201612), t297495, uint32_t(6)); }); });
(void)({ const Value t297496 = p_121538; ({ const Value t297497[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1843), G.INK21_6567, Value(0.02)}; invoke(t297496, NM(61), SITE(201613), t297497, uint32_t(7)); }); });
{ double i_121543 = 0.0;
for (; (i_121543 < 17.0); (i_121543 = (i_121543 + 1.0))) {
{
double a2_121544 = (1.82 + (0.28 * num(({ const Value t297499[] = {Value(1.0), Value(i_121543)}; call(G.hash_268, undefined, t297499, uint32_t(2)); })))); double y_121545 = (0.72 + (0.28 * num(({ const Value t297500[] = {Value(2.0), Value(i_121543)}; call(G.hash_268, undefined, t297500, uint32_t(2)); })))); double r4_121546 = (0.06 + (0.13 * num(({ const Value t297501[] = {Value(3.0), Value(i_121543)}; call(G.hash_268, undefined, t297501, uint32_t(2)); }))));
(void)({ const Value t297502 = p_121538; ({ const Value t297503[] = {listed({listed({Value(a2_121544), Value(y_121545)}), listed({Value((a2_121544 + (r4_121546 * (num(({ const Value t297504[] = {Value(4.0), Value(i_121543)}; call(G.hash_268, undefined, t297504, uint32_t(2)); })) - 0.35)))), Value((y_121545 - (r4_121546 * 0.6)))})}), (truthy(Jmod(i_121543, 3.0)) ? TX(1902) : TX(17975)), Value(0.007)}; invoke(t297502, NM(117), SITE(201614), t297503, uint32_t(3)); }); });
}
} }
(void)({ const Value t297505 = p_121538; ({ const Value t297506[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17976), G.INK21_6567, Value(0.004)}; invoke(t297505, NM(124), SITE(201615), t297506, uint32_t(4)); }); });
(void)({ const Value t297507[] = {p_121538, w_121539, TX(17977), Value(0.06)}; call(G.tarmac2_6588, undefined, t297507, uint32_t(4)); });
{ double i_121547 = 0.0;
for (; (i_121547 < 12.0); (i_121547 = (i_121547 + 1.0))) {
(void)({ const Value t297509 = p_121538; ({ const Value t297510[] = {listed({listed({Value((num(({ const Value t297511[] = {Value(5.0), Value(i_121547)}; call(G.hash_268, undefined, t297511, uint32_t(2)); })) * num(w_121539))), Value(0.06)}), listed({Value(((num(({ const Value t297512[] = {Value(5.0), Value(i_121547)}; call(G.hash_268, undefined, t297512, uint32_t(2)); })) * num(w_121539)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t297513[] = {Value(6.0), Value(i_121547)}; call(G.hash_268, undefined, t297513, uint32_t(2)); })))))})}), TX(17960), Value(0.008)}; invoke(t297509, NM(117), SITE(201616), t297510, uint32_t(3)); }); });
} }
(void)({ const Value t297514 = p_121538; ({ const Value t297515[] = {Value(2.65), Value((-0.07)), Value(function(w22762, "", 1, {}, 2))}; invoke(t297514, NM(638), SITE(201617), t297515, uint32_t(3)); }); });
(void)({ const Value t297516 = p_121538; ({ const Value t297517[] = {Value(3.72), Value((-0.06)), Value(function(w22763, "", 1, {}, 2))}; invoke(t297516, NM(638), SITE(201618), t297517, uint32_t(3)); }); });
return undefined;
}
// van 189508
Value w22797(const Call& c) { (void)c;     Value q2_121636 = c[0]; 
return made(SHAPE(3093), {Value(9.4), Value(8.6), listed({TX(179), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1435), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1489), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4722), Value((-11.0)), Value(0.3)})}), Value(function(w22798, "live", 2, {}, 2))});
}
// function 189568
Value w22809(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121665 = c[0]; 
(void)({ const Value t297919 = p2_121665; ({ const Value t297920[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18046), G.INK21_6567, Value(0.01)}; invoke(t297919, NM(61), SITE(201749), t297920, uint32_t(7)); }); });
(void)({ const Value t297921 = p2_121665; ({ const Value t297922[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t297921, NM(61), SITE(201750), t297922, uint32_t(7)); }); });
return undefined;
}
// strip3 190465
Value w22929(const Call& c) { Globals& G = *now_; (void)c;     Value p_122085 = c[0]; Value w_122086 = c[1]; Value h4_122087 = c[2]; Value t298857 = c[3]; if (t298857.undef()) t298857 = Value(object()); Value o_122088 = t298857; 
(void)({ Arr* t298858 = array(4); t298858->push(p_122085); t298858->push(w_122086); t298858->push(h4_122087); spread(t298858, ({ const Value t298859 = get(o_122088, NM(544), SITE(202266)); truthy(t298859) ? t298859 : listed({TX(18196), TX(18197)}); })); const Value t298858r = call(G.night10_6586, undefined, t298858->a, uint32_t(t298858->n)); keep(t298858); t298858r; });
if (truthy(get(o_122088, NM(2525), SITE(202267)))) {
(void)({ const Value t298860[] = {p_122085, w_122086, h4_122087, Value(1.6)}; call(G.stars_6634, undefined, t298860, uint32_t(4)); });
}
if (truthy(get(o_122088, NM(551), SITE(202268)))) {
{
(void)({ const Value t298861[] = {p_122085, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6633, undefined, t298861, uint32_t(4)); });
(void)({ const Value t298862[] = {p_122085, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6633, undefined, t298862, uint32_t(5)); });
}
}
(void)({ Arr* t298863 = array(4); t298863->push(p_122085); t298863->push(w_122086); t298863->push(Value(0.72)); spread(t298863, ({ const Value t298864 = get(o_122088, NM(2528), SITE(202269)); truthy(t298864) ? t298864 : Value(array()); })); const Value t298863r = call(G.hills4_6631, undefined, t298863->a, uint32_t(t298863->n)); keep(t298863); t298863r; });
(void)({ const Value t298865[] = {p_122085, w_122086, Value(0.62), get(o_122088, NM(475), SITE(202270))}; call(G.trees2_6632, undefined, t298865, uint32_t(4)); });
(void)({ const Value t298866 = p_122085; ({ const Value t298867[] = {Value((-0.1)), Value(0.3), add(w_122086, Value(0.2)), Value(0.36), ({ const Value t298868 = get(o_122088, NM(57), SITE(202271)); truthy(t298868) ? t298868 : TX(17858); }), Value(0.0)}; invoke(t298866, NM(61), SITE(202272), t298867, uint32_t(6)); }); });
if (({ Value t298869 = get(o_122088, NM(2526), SITE(202273)); !equal(t298869, ({ 0.0; undefined; })); })) {
(void)({ const Value t298870[] = {p_122085, get(o_122088, NM(2526), SITE(202274)), Value(0.55), ({ const Value t298871 = get(o_122088, NM(2527), SITE(202275)); truthy(t298871) ? t298871 : Value(0.3); }), made(SHAPE(3134), {get(o_122088, NM(66), SITE(202276)), get(o_122088, NM(507), SITE(202277))})}; call(G.tower5_6642, undefined, t298870, uint32_t(5)); });
}
(void)({ const Value t298872[] = {p_122085, w_122086, ({ const Value t298873 = get(o_122088, NM(670), SITE(202278)); truthy(t298873) ? t298873 : TX(18198); }), Value(0.42)}; call(G.tarmac2_6588, undefined, t298872, uint32_t(4)); });
(void)({ const Value t298874 = p_122085; ({ const Value t298875[] = {Value((-0.1)), Value(0.4), add(w_122086, Value(0.2)), Value(0.03), TX(18199), Value(0.0)}; invoke(t298874, NM(61), SITE(202279), t298875, uint32_t(6)); }); });
return undefined;
}
// rail 190828
Value w22993(const Call& c) { (void)c;      
return made(SHAPE(3153), {listed({Value(0.8), Value(0.55), Value(0.26)}), Value(5.2), Value(0.55), listed({Value(206.0), Value(208.0), Value(212.0)}), listed({listed({Value(0.7), TX(18291), Value((-14.0)), Value(0.2), Value(0.8)}), listed({Value(2.4), TX(4247), Value((-10.0)), Value(0.6)})}), Value(function(w22994, "back", 3, {}, 2)), Value(function(w22995, "live", 3, {}, 2))});
}
// function 192258
Value w23268(const Call& c) { Globals& G = *now_; (void)c;     Value p_123035 = c[0]; Value w_123036 = c[1]; Value h4_123037 = c[2]; 
(void)({ const Value t301444[] = {p_123035, w_123036, h4_123037, made(SHAPE(3220), {Value(0.4), Value(0.16), listed({TX(18272), TX(18273)})})}; call(G.FAR15_6674, undefined, t301444, uint32_t(4)); });
return undefined;
}
// function 192775
Value w23350(const Call& c) { (void)c;   const Value z_123246 = c.fn->held_()[0];  Value i_123263 = c[0]; 
return ({ const Value t302213 = ({ const Value t302211 = listed({Value(0.0), Value(1.0)}); ({ const Value t302212[] = {Value(function(w23351, "", 1, {z_123246, i_123263}, 2))}; invoke(t302211, NM(16), SITE(204205), t302212, uint32_t(1)); }); }); ({ const Value t302214[] = {TX(2)}; invoke(t302213, NM(17), SITE(204206), t302214, uint32_t(1)); }); });
}
// easel 193089
Value w23406(const Call& c) { Globals& G = *now_; (void)c;     Value p_123509 = c[0]; Value a2_123510 = c[1]; Value l_123511 = c[2]; Value t_123512 = c[3]; 
(void)({ const Value t302785 = p_123509; ({ const Value t302786[] = {listed({listed({Value((num(a2_123510) - 0.62)), Value(0.0)}), listed({Value((num(a2_123510) - 0.3)), Value(1.9)})}), TX(17879), Value(0.05)}; invoke(t302785, NM(496), SITE(204572), t302786, uint32_t(3)); }); });
(void)({ const Value t302787 = p_123509; ({ const Value t302788[] = {listed({listed({add(a2_123510, Value(0.62)), Value(0.0)}), listed({add(a2_123510, Value(0.3)), Value(1.9)})}), TX(17879), Value(0.05)}; invoke(t302787, NM(496), SITE(204573), t302788, uint32_t(3)); }); });
(void)({ const Value t302789 = p_123509; ({ const Value t302790[] = {Value((num(a2_123510) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18138), G.INK23_6705, Value(0.02)}; invoke(t302789, NM(61), SITE(204574), t302790, uint32_t(7)); }); });
(void)({ const Value t302791 = p_123509; ({ const Value t302792[] = {Value((num(a2_123510) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17879), Value(0.0), Value(0.04)}; invoke(t302791, NM(61), SITE(204575), t302792, uint32_t(8)); }); });
if (!truthy(({ Value t302794; t302794 = ({ const Value t302795 = l_123511; if (t302795.none()) goto L302793; lengthOf(t302795, SITE(204576)); }); L302793: t302794; }))) {
return undefined;
}
double n3_123513 = Jmax(2.0, std::ceil((num(lengthOf(l_123511, SITE(204577))) * num(t_123512)))); Value P15_123514 = ({ const Value t302798 = ({ const Value t302796 = l_123511; ({ const Value t302797[] = {Value(0.0), Value(n3_123513)}; invoke(t302796, NM(74), SITE(204578), t302797, uint32_t(2)); }); }); ({ const Value t302799[] = {Value(function(w23407, "", 1, {a2_123510}, 2))}; invoke(t302798, NM(16), SITE(204579), t302799, uint32_t(1)); }); });
(void)({ const Value t302800 = p_123509; ({ const Value t302801[] = {P15_123514, TX(18785), Value(0.05)}; invoke(t302800, NM(117), SITE(204580), t302801, uint32_t(3)); }); });
(void)({ const Value t302802 = p_123509; ({ const Value t302803[] = {element(element(P15_123514, 0.0), 0.0), element(element(P15_123514, 0.0), 1.0), Value(0.05), TX(18138), TX(18846), Value(0.025)}; invoke(t302802, NM(171), SITE(204581), t302803, uint32_t(6)); }); });
if (less(t_123512, Value(1.0), 3)) {
{
Value z_123517 = ({ const Value t302804 = P15_123514; ({ const Value t302805[] = {Value((-1.0))}; invoke(t302804, NM(81), SITE(204582), t302805, uint32_t(1)); }); });
(void)({ const Value t302806 = p_123509; ({ const Value t302807[] = {listed({listed({element(z_123517, 0.0), element(z_123517, 1.0)}), listed({element(z_123517, 0.0), add(element(z_123517, 1.0), Value(0.24))})}), TX(18846), Value(0.018)}; invoke(t302806, NM(117), SITE(204583), t302807, uint32_t(3)); }); });
{ double i_123518 = 0.0;
for (; (i_123518 < 6.0); (i_123518 = (i_123518 + 1.0))) {
(void)({ const Value t302809 = p_123509; ({ const Value t302810[] = {({ Value t302811 = element(z_123517, 0.0); add(t302811, Value((Jmod(i_123518, 3.0) * 0.05))); }), ({ Value t302812 = add(element(z_123517, 1.0), Value(0.14)); add(t302812, Value((double(i32((i_123518 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_123518, 2.0)) ? TX(18846) : TX(6411)), Value(0.0)}; invoke(t302809, NM(61), SITE(204584), t302810, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// folded 194090
Value w23603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123951 = c[0]; Value title_123952 = c[1]; Value right3_123953 = c[2]; Value note2_123954 = c[3]; Value inside13_123955 = c[4]; Value bare6_123956 = c[5]; 
Value on14_123957 = element(get(self, NM(1991), SITE(205851)), id_123951);
return glue({(truthy(bare6_123956) ? TX(2) : TX(18688)), TX(18973), id_123951, TX(18974), Value(!!truthy(on14_123957)), TX(18645), ({ const Value t304245[] = {title_123952}; call(G.h3_6769, undefined, t304245, uint32_t(1)); }), TX(17617), ({ const Value t304246[] = {right3_123953}; call(G.h3_6769, undefined, t304246, uint32_t(1)); }), TX(18975), (truthy(on14_123957) ? TX(5096) : TX(2974)), TX(18976), (truthy(note2_123954) ? glue({TX(2964), ({ const Value t304247[] = {note2_123954}; call(G.h3_6769, undefined, t304247, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149), (truthy(on14_123957) ? glue({TX(18977), call(inside13_123955, undefined, nullptr, uint32_t(0)), TX(2849)}) : TX(2)), (truthy(bare6_123956) ? TX(2) : TX(2849))});
}
// feel 194222
Value w23665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_124099 = c[0]; 
Value n3_124100 = ({ const Value t304723[] = {made(SHAPE(934), {get(f3_124099, NM(296), SITE(206298))})}; call(G.feelAt_5888, undefined, t304723, uint32_t(1)); }); Value l_124101 = element(G.FEEL3_5887, n3_124100); Value x_124102 = ({ Value t304724 = G.FEEL3_5887; element(t304724, add(n3_124100, Value(1.0))); }); double up6_124103 = (looseEqual(get(f3_124099, NM(1313), SITE(206301)), null) ? 0.0 : ({ double t304725 = std::floor(num(get(f3_124099, NM(296), SITE(206299)))); (t304725 - std::floor(num(get(f3_124099, NM(1313), SITE(206300))))); }));
return glue({TX(19087), ((up6_124103 > 0.0) ? glue({TX(19088), Value(up6_124103), TX(2965)}) : TX(2)), TX(19089), Value(std::floor(num(get(f3_124099, NM(296), SITE(206302))))), TX(19090), ({ const Value t304726[] = {get(l_124101, NM(655), SITE(206303))}; call(G.h3_6769, undefined, t304726, uint32_t(1)); }), TX(19091), (looseEqual(get(f3_124099, NM(1313), SITE(206304)), null) ? TX(2) : TX(3122)), TX(19092), get(f3_124099, NM(296), SITE(206305)), TX(19093), (looseEqual(get(f3_124099, NM(1313), SITE(206307)), null) ? TX(2) : glue({TX(19094), get(f3_124099, NM(1313), SITE(206306)), TX(19093)})), ({ const Value t304731 = ({ const Value t304729 = ({ const Value t304727 = G.FEEL3_5887; ({ const Value t304728[] = {Value(1.0)}; invoke(t304727, NM(74), SITE(206308), t304728, uint32_t(1)); }); }); ({ const Value t304730[] = {Value(function(w23666, "", 1, {}, 2))}; invoke(t304729, NM(16), SITE(206309), t304730, uint32_t(1)); }); }); ({ const Value t304732[] = {TX(2)}; invoke(t304731, NM(17), SITE(206310), t304732, uint32_t(1)); }); }), TX(19095), ({ const Value t304733[] = {get(l_124101, NM(2209), SITE(206311))}; call(G.h3_6769, undefined, t304733, uint32_t(1)); }), TX(2804), (truthy(x_124102) ? glue({TX(19096), get(x_124102, NM(81), SITE(206312)), TX(19097), ({ const Value t304734[] = {({ Value t304738 = ({ const Value t304735 = element(get(x_124102, NM(2209), SITE(206313)), 0.0); invoke(t304735, NM(2208), SITE(206314), nullptr, uint32_t(0)); }); add(t304738, ({ const Value t304736 = get(x_124102, NM(2209), SITE(206315)); ({ const Value t304737[] = {Value(1.0)}; invoke(t304736, NM(74), SITE(206316), t304737, uint32_t(1)); }); })); })}; call(G.h3_6769, undefined, t304734, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2849)});
}
// slip 194240
Value w23675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124121 = c[0]; 
if (truthy(get(get(get(self, NM(103), SITE(206374)), NM(2222), SITE(206375)), NM(670), SITE(206376)))) {
return ({ const Value t304783 = self; ({ const Value t304784[] = {v_124121}; invoke(t304783, NM(3087), SITE(206377), t304784, uint32_t(1)); }); });
}
Value p_124122 = get(get(self, NM(103), SITE(206378)), NM(2222), SITE(206379)); Value sum5_124123 = element(get(v_124121, NM(2186), SITE(206380)), 0.0); const Value t304787 = listOf(({ const Value t304785 = self; ({ const Value t304786[] = {v_124121}; invoke(t304785, NM(4512), SITE(206381), t304786, uint32_t(1)); }); })); Value tin_124124 = element(t304787, 0.0); Value facts_124125 = element(t304787, 1.0);
return made(SHAPE(3233), {get(p_124122, NM(91), SITE(206382)), (truthy(get(p_124122, NM(2266), SITE(206383))) ? TX(16505) : TX(2)), glue({(truthy(({ const Value t304792 = get(p_124122, NM(2266), SITE(206387)); truthy(t304792) ? t304792 : ({ const Value t304790 = get(p_124122, NM(2104), SITE(206388)); ({ const Value t304791[] = {Value(function(w23676, "", 1, {}, 2))}; invoke(t304790, NM(73), SITE(206389), t304791, uint32_t(1)); }); }); })) ? ({ const Value t304788 = self; ({ const Value t304789[] = {(truthy(get(p_124122, NM(2266), SITE(206384))) ? TX(19016) : TX(3021)), Value(object()), made(SHAPE(3275), {get(p_124122, NM(2210), SITE(206385))})}; invoke(t304788, NM(4488), SITE(206386), t304789, uint32_t(3)); }); }) : TX(2)), TX(19108), (truthy(get(p_124122, NM(2266), SITE(206390))) ? TX(3062) : TX(2)), TX(5098), (truthy(get(p_124122, NM(255), SITE(206398))) ? get(p_124122, NM(255), SITE(206391)) : (truthy(get(p_124122, NM(2266), SITE(206397))) ? TX(19109) : (truthy(get(p_124122, NM(2235), SITE(206396))) ? glue({get(p_124122, NM(2235), SITE(206392)), TX(19110), (less(get(p_124122, NM(2235), SITE(206393)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2887)}) : (truthy(({ const Value t304793 = get(p_124122, NM(2104), SITE(206394)); ({ const Value t304794[] = {Value(function(w23677, "", 1, {}, 2))}; invoke(t304793, NM(73), SITE(206395), t304794, uint32_t(1)); }); })) ? TX(19111) : TX(3149))))), TX(2849), tin_124124, (truthy(lengthOf(facts_124125, SITE(206400))) ? ({ const Value t304795 = self; ({ const Value t304796[] = {facts_124125}; invoke(t304795, NM(1998), SITE(206399), t304796, uint32_t(1)); }); }) : TX(2)), TX(18693), ({ const Value t304797[] = {get(v_124121, NM(39), SITE(206401))}; call(G.h3_6769, undefined, t304797, uint32_t(1)); }), TX(2804), (truthy(lengthOf(get(p_124122, NM(2104), SITE(206405)), SITE(206406))) ? glue({TX(19112), ({ const Value t304800 = ({ const Value t304798 = get(p_124122, NM(2104), SITE(206402)); ({ const Value t304799[] = {Value(function(w23678, "", 2, {}, 2))}; invoke(t304798, NM(16), SITE(206403), t304799, uint32_t(1)); }); }); ({ const Value t304801[] = {TX(2)}; invoke(t304800, NM(17), SITE(206404), t304801, uint32_t(1)); }); }), TX(2860)}) : TX(2)), TX(19113), ({ const Value t304802[] = {get(sum5_124123, NM(39), SITE(206407))}; call(G.h3_6769, undefined, t304802, uint32_t(1)); }), TX(2804)}), ({ const Value t304803 = self; ({ const Value t304804[] = {element(get(sum5_124123, NM(2183), SITE(206408)), 0.0)}; invoke(t304803, NM(2191), SITE(206409), t304804, uint32_t(1)); }); })});
}
// function 194252
Value w23684(const Call& c) { (void)c;     Value c2_124142 = c[0]; 
return get(c2_124142, NM(2191), SITE(206455));
}
// rein 195227
Value w23800(const Call& c) { Globals& G = *now_; (void)c;     Value t_124328 = c[0]; 
Value b_124329 = Value(0.0);
if (truthy(({ const Value t305709 = ({ const Value t305708 = ({ const bool t305701 = equal(get(G.S43_6810, NM(1230), SITE(207252)), TX(52)); !t305701 ? Value(t305701) : get(G.S43_6810, NM(563), SITE(207253)); }); !truthy(t305708) ? t305708 : ({ const Value t305702[] = {({ const Value t305707 = ({ Value t305704; t305704 = ({ const Value t305706 = ({ const Value t305705 = get(G.S43_6810, NM(654), SITE(207254)); if (t305705.none()) goto L305703; get(t305705, NM(563), SITE(207255)); }); if (t305706.none()) goto L305703; get(t305706, NM(677), SITE(207256)); }); L305703: t305704; }); !t305707.none() ? t305707 : get(G.S43_6810, NM(677), SITE(207257)); })}; call(G.stopsFor_4811, undefined, t305702, uint32_t(1)); }); }); !truthy(t305709) ? t305709 : Value(equal(get(t_124328, NM(1913), SITE(207258)), Value(3.0))); }))) {
{
double v_124330 = (num(get(t_124328, NM(1992), SITE(207259))) / 3.6); Value r4_124331 = get(G.S43_6810, NM(563), SITE(207260)); double left_124332 = ({ Value t305711 = ({ Value t305710 = get(get(get(G.S43_6810, NM(1146), SITE(207261)), NM(1565), SITE(207262)), NM(1853), SITE(207263)); add(t305710, get(get(get(G.S43_6810, NM(1146), SITE(207264)), NM(1565), SITE(207265)), NM(2024), SITE(207266))); }); (num(t305711) - num(get(t_124328, NM(1912), SITE(207267)))); }); double more8_124333 = ({ Value t305717 = ({ const Value t305715 = ({ Value t305713; t305713 = get(({ const Value t305714 = G.place8_6813; if (t305714.none()) goto L305712; get(t305714, NM(611), SITE(207268)); }), NM(647), SITE(207269)); L305712: t305713; }); truthy(t305715) ? t305715 : Value(1.0); }); (num(t305717) * num(({ const Value t305716 = get(G.S43_6810, NM(647), SITE(207270)); truthy(t305716) ? t305716 : Value(1.0); }))); });
(void)({ const Value t305719 = r4_124331; Value t305718 = get(t305719, NM(159), SITE(207271)); if (t305718.none()) { t305718 = made(SHAPE(3284), {({ const Value t305720 = global(NM(218), SITE(207273)); invoke(t305720, NM(219), SITE(207274), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t305721[] = {({ Value t305723 = get(({ Value t305722 = G.cars5_6788; element(t305722, get(G.S43_6810, NM(532), SITE(207275))); }), NM(1458), SITE(207276)); element(t305723, get(G.S43_6810, NM(1458), SITE(207277))); }), Value(less(get(get(get(G.S43_6810, NM(1146), SITE(207278)), NM(1565), SITE(207279)), NM(2629), SITE(207280)), Value(0.0), 1)), Value(more8_124333), Value(({ Value t305734 = ({ const Value t305729 = ({ Value t305725; t305725 = ({ const Value t305728 = ({ const Value t305727 = ({ const Value t305726 = get(G.S43_6810, NM(654), SITE(207281)); if (t305726.none()) goto L305724; get(t305726, NM(563), SITE(207282)); }); if (t305727.none()) goto L305724; get(t305727, NM(1146), SITE(207283)); }); if (t305728.none()) goto L305724; get(t305728, NM(698), SITE(207284)); }); L305724: t305725; }); !t305729.none() ? t305729 : Value(1.0); }); (num(t305734) * num(({ const Value t305733 = ({ Value t305731; t305731 = get(({ const Value t305732 = G.place8_6813; if (t305732.none()) goto L305730; get(t305732, NM(611), SITE(207285)); }), NM(183), SITE(207286)); L305730: t305731; }); truthy(t305733) ? t305733 : Value(1.0); }))); }))}; call(G.stopWay_4812, undefined, t305721, uint32_t(4)); })}); set(t305719, NM(159), t305718, SITE(207272)); } t305718; });
(void)({ Value t305737 = get(r4_124331, NM(159), SITE(207290)); ({ const Value t305736 = ({ const Value t305735[] = {get(get(r4_124331, NM(159), SITE(207287)), NM(191), SITE(207288)), get(G.S43_6810, NM(392), SITE(207289)), Value(more8_124333)}; call(G.footOf_4813, undefined, t305735, uint32_t(3)); }); set(t305737, NM(191), t305736, SITE(207291)); t305736; }); });
(void)(b_124329 = ({ const Value t305741 = G.reined_6863; truthy(t305741) ? t305741 : ({ const Value t305738[] = {Value(v_124330), Value(left_124332), Value((({ Value t305740 = ({ const Value t305739 = global(NM(218), SITE(207292)); invoke(t305739, NM(219), SITE(207293), nullptr, uint32_t(0)); }); (num(t305740) - num(get(get(r4_124331, NM(159), SITE(207294)), NM(81), SITE(207295)))); }) / 1000.0)), get(get(r4_124331, NM(159), SITE(207296)), NM(191), SITE(207297)), get(get(r4_124331, NM(159), SITE(207298)), NM(762), SITE(207299))}; call(G.stopsItself_4814, undefined, t305738, uint32_t(5)); }); }));
if (truthy(({ const Value t305745 = ({ const Value t305744 = ({ const Value t305742 = b_124329; !truthy(t305742) ? t305742 : Value(equal(get(t_124328, NM(1930), SITE(207300)), Value(0.0))); }); !truthy(t305744) ? t305744 : Value(({ Value t305743 = get(t_124328, NM(1992), SITE(207301)); less(t305743, Value((num(get(get(get(G.S43_6810, NM(1146), SITE(207302)), NM(1565), SITE(207303)), NM(2629), SITE(207304))) * 0.98)), 0); })); }); !truthy(t305745) ? t305745 : Value(!truthy(get(r4_124331, NM(4038), SITE(207305)))); }))) {
{
(void)({ const bool t305746 = true; set(r4_124331, NM(4038), Value(t305746), SITE(207306)); t305746; });
(void)({ const Value t305747 = G.host4_6791; ({ const Value t305748[] = {TX(3366)}; invoke(t305747, NM(2539), SITE(207307), t305748, uint32_t(1)); }); });
}
}
}
}
if (({ Value t305749 = b_124329; !equal(t305749, G.reined_6863); })) {
{
(void)(G.reined_6863 = b_124329);
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 195510
Value w23831(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t305968 = G.byUp_6899; !truthy(t305968) ? Value(t305968) : Value(equal(get(get(G.host4_6791, NM(219), SITE(207538)), NM(38), SITE(207539)), Value(0.0))); }))) {
{
(void)(G.footOnly_6896 = Value(true));
(void)({ const Value t305969 = G.host4_6791; ({ const Value t305970[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t305969, NM(2539), SITE(207540), t305970, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195942
Value w23910(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124442 = c.fn->held_()[0];   
return ({ const Value t306327 = ({ const Value t306323 = G.tour_7129; ({ const Value t306324[] = {(truthy(i_124442) ? TX(9) : TX(13)), Value((truthy(i_124442) ? 1.0 : (-1.0)))}; invoke(t306323, NM(737), SITE(207863), t306324, uint32_t(2)); }); }); truthy(t306327) ? t306327 : ({ const Value t306325 = G.tour_7129; ({ const Value t306326[] = {Value((truthy(i_124442) ? 1.0 : (-1.0)))}; invoke(t306325, NM(2625), SITE(207864), t306326, uint32_t(1)); }); }); });
}
// groupOf 196403
Value w23981(const Call& c) { Globals& G = *now_; (void)c;     Value k_124538 = c[0]; Value on14_124539 = c[1]; 
return ({ const Value t306672 = ({ Value t306666; t306666 = ({ const Value t306671 = ({ const Value t306669 = ({ const Value t306668 = ({ const Value t306667 = element(G.BAND4_7064, k_124538); truthy(t306667) ? t306667 : Value(array()); }); invoke(t306668, NM(212), SITE(208165), nullptr, uint32_t(0)); }); ({ const Value t306670[] = {Value(function(w23982, "", 1, {on14_124539}, 2))}; invoke(t306669, NM(208), SITE(208166), t306670, uint32_t(1)); }); }); if (t306671.none()) goto L306665; element(t306671, 0.0); }); L306665: t306666; }); truthy(t306672) ? t306672 : TX(2); });
}
// function 197533
Value w24216(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124823 = c.fn->held_()[0];  Value q2_124829 = c[0]; 
return Value(({ Value t308036 = get(q2_124829, NM(80), SITE(209376)); equal(t308036, get(element(G.COURSES_5325, i_124823), NM(104), SITE(209377))); }));
}
// function 197770
Value w24264(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124892 = c[0]; 
(void)(G.byPad_6901 = q2_124892);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)w37, "leafwork.js:84 function"},
{(const void*)f86, "traffic.js:21 glass"},
{(const void*)f198, "bones.js:61 drawBody"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w228, "carpipes.js:24 function"},
{(const void*)f258, "carart.js:1384 go4"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)f380, "flow.js:11 lone"},
{(const void*)w431, "germanykit.js:16 roof"},
{(const void*)f546, "alpsview.js:27 done2"},
{(const void*)w663, "road.js:143 function"},
{(const void*)w1063, "figure.js:213 flute"},
{(const void*)w1073, "figure.js:215 gongs"},
{(const void*)f1182, "nature.js:20 tame"}, {(const void*)w1182, "nature.js:20 tame"},
{(const void*)w1237, "stationkinds.js:157 oldPump"},
{(const void*)w1258, "roadstop.js:36 poly"},
{(const void*)w1261, "roadstop.js:37 function"},
{(const void*)w1350, "stationlocal.js:55 function"},
{(const void*)w1428, "stationlocal.js:105 n"},
{(const void*)g1478, "stationlocal.js:128 function"}, {(const void*)w1478, "stationlocal.js:128 function"},
{(const void*)g1480, "stationlocal.js:130 function"}, {(const void*)w1480, "stationlocal.js:130 function"},
{(const void*)w1508, "stationlocal.js:149 function"},
{(const void*)w1677, "stationwild.js:64 function"},
{(const void*)w1713, "stationrest.js:54 function"},
{(const void*)g1720, "stationrest.js:57 function"}, {(const void*)w1720, "stationrest.js:57 function"},
{(const void*)w1724, "stationrest.js:58 function"},
{(const void*)g1820, "stationplays.js:24 pee"}, {(const void*)w1820, "stationplays.js:24 pee"},
{(const void*)w1870, "stationmoon.js:25 function"},
{(const void*)w2189, "roadpaint.js:73 function"},
{(const void*)f2367, "roadview.js:478 ln"},
{(const void*)f2448, "roadview.js:622 fits3"},
{(const void*)f2450, "roadview.js:625 littles13"},
{(const void*)f2575, "roadview.js:883 zOf2"},
{(const void*)f2585, "roadview.js:895 at19"},
{(const void*)f2630, "roadview.js:226 coastOf"},
{(const void*)f2680, "roadview.js:689 edge8"}, {(const void*)w2680, "roadview.js:689 edge8"},
{(const void*)f2695, "roadview.js:775 hot3"}, {(const void*)w2695, "roadview.js:775 hot3"},
{(const void*)w2770, "alpsland.js:81 function"},
{(const void*)w2774, "alpsland.js:86 function"},
{(const void*)w2781, "nevadaview.js:67 function"},
{(const void*)w2866, "nevadaland.js:66 function"},
{(const void*)f2921, "nevadaland.js:172 suburbFronts"},
{(const void*)w3026, "africaview.js:91 X"},
{(const void*)w3169, "asiaview.js:437 function"},
{(const void*)w3226, "asiaplaces.js:137 function"},
{(const void*)f3317, "floridaview.js:314 fronts11"}, {(const void*)w3317, "floridaview.js:314 fronts11"},
{(const void*)f3379, "floridaplaces.js:138 rider6"},
{(const void*)f3667, "moonlockview.js:71 rockRoof"},
{(const void*)w3820, "japantokyo.js:51 function"},
{(const void*)f3830, "japantokyo.js:71 redtower"},
{(const void*)w3840, "japantokyo.js:97 function"},
{(const void*)f3879, "japantokyo.js:164 villa_"}, {(const void*)w3879, "japantokyo.js:164 villa_"},
{(const void*)w3939, "japantowns.js:17 function"},
{(const void*)f3951, "japantowns.js:31 posthouse"},
{(const void*)w4066, "coarse.js:53 function"},
{(const void*)w4100, "bridges.js:16 function"},
{(const void*)f4134, "earth.js:47 soft9"},
{(const void*)w4173, "earth.js:82 function"},
{(const void*)w4181, "earth.js:85 function"},
{(const void*)f4292, "sown.js:34 q2"}, {(const void*)w4292, "sown.js:34 q2"},
{(const void*)w4315, "sown.js:49 function"},
{(const void*)f4640, "form3.js:153 w"},
{(const void*)w4684, "form3.js:137 function"},
{(const void*)w4733, "houses.js:16 function"},
{(const void*)w4832, "meet.js:10 list"},
{(const void*)f4863, "meet.js:77 board7"}, {(const void*)w4863, "meet.js:77 board7"},
{(const void*)w4982, "wetland.js:24 function"},
{(const void*)w5006, "skin.js:9 seams"},
{(const void*)w5082, "solid.js:24 function"},
{(const void*)w5084, "solid.js:24 function"},
{(const void*)w5087, "solid.js:25 front"},
{(const void*)w5088, "solid.js:27 shape10"},
{(const void*)f5191, "solid.js:92 U2"},
{(const void*)w5196, "solid.js:98 function"},
{(const void*)f5235, "solid.js:145 spot7"},
{(const void*)w5302, "moonview.js:38 function"},
{(const void*)f5410, "garage.js:4 studio"},
{(const void*)w5425, "ground.js:41 function"},
{(const void*)f5535, "hello.js:10 moment"},
{(const void*)w5643, "builder.js:53 function"},
{(const void*)w5689, "story.js:573 function"},
{(const void*)f5715, "careerroad.js:18 of4"},
{(const void*)w5801, "career.js:354 function"},
{(const void*)w5857, "career.js:508 function"},
{(const void*)w5882, "career.js:704 function"},
{(const void*)w5894, "career.js:723 function"},
{(const void*)w6065, "shoprudy.js:39 function"},
{(const void*)w6125, "shopunder.js:26 at"},
{(const void*)w6276, "shophome.js:22 function"},
{(const void*)w6302, "shophome.js:58 function"},
{(const void*)w6330, "shophome.js:71 function"},
{(const void*)w6435, "shopshed.js:219 function"},
{(const void*)w6446, "shopshed.js:226 function"},
{(const void*)w6460, "shopshed.js:240 fx"},
{(const void*)w6496, "shopshed.js:272 function"},
{(const void*)w6521, "shopshed.js:296 function"},
{(const void*)w6591, "shopacts.js:62 draw"},
{(const void*)f6619, "shopacts.js:101 fit3"}, {(const void*)w6619, "shopacts.js:101 fit3"},
{(const void*)w6651, "shopacts.js:177 function"},
{(const void*)w6671, "shopvoice.js:79 function"},
{(const void*)w6716, "shopdeal.js:115 function"},
{(const void*)w7063, "draw.js:238 function"},
{(const void*)w7102, "draw.js:287 function"},
{(const void*)w7123, "draw.js:318 clear"},
{(const void*)w7338, "dials2.js:437 function"},
{(const void*)w7409, "dials.js:111 zone"},
{(const void*)w7425, "dials.js:135 crystal"},
{(const void*)w7466, "dials.js:193 live"},
{(const void*)w7503, "dials.js:300 back"},
{(const void*)w7590, "dials.js:427 pos"},
{(const void*)w7668, "clocks.js:6 mix2"},
{(const void*)w7716, "clocks.js:138 on"},
{(const void*)w7819, "report.js:17 function"},
{(const void*)w7867, "ready.js:26 function"},
{(const void*)w8131, "traffic.js:129 face"},
{(const void*)w8137, "traffic.js:136 back"},
{(const void*)w8179, "traffic.js:228 nose"},
{(const void*)w8300, "traffic.js:436 nose"},
{(const void*)w8422, "traffic.js:646 back"},
{(const void*)w8484, "eight.js:201 bonnet"},
{(const void*)f8491, "eight.js:277 v"},
{(const void*)f8501, "eight.js:379 q2"},
{(const void*)f8513, "eight.js:510 q2"},
{(const void*)w8536, "carlines.js:66 function"},
{(const void*)w8590, "bones.js:60 function"},
{(const void*)w8722, "young.js:19 paint"},
{(const void*)w8727, "young.js:24 rim"},
{(const void*)w8831, "bikes.js:145 front"},
{(const void*)w8839, "bikes.js:436 front"},
{(const void*)w8840, "bikes.js:477 bonnet"},
{(const void*)w8851, "street.js:4 sym"},
{(const void*)w8859, "street.js:13 under2"},
{(const void*)w8897, "street.js:356 bonnet"},
{(const void*)w8967, "icons.js:359 dash"},
{(const void*)w8991, "icons.js:637 bonnet"},
{(const void*)w9092, "cars2.js:288 front"},
{(const void*)w9202, "hoods.js:99 draw"},
{(const void*)w9230, "room.js:26 d"},
{(const void*)w9242, "room.js:36 edge"},
{(const void*)w9270, "room.js:74 function"},
{(const void*)w9309, "eight.js:75 function"},
{(const void*)w9345, "cars2.js:21 door"},
{(const void*)w9509, "germanyview.js:89 r"},
{(const void*)w9517, "germanyview.js:99 function"},
{(const void*)w9532, "germanchurches.js:11 function"},
{(const void*)w9704, "germanystation.js:20 function"},
{(const void*)w9719, "germanystation.js:57 shop"},
{(const void*)w9738, "germanystation.js:83 function"},
{(const void*)w9861, "alpsview.js:158 market"},
{(const void*)w9895, "germanysights.js:42 containers"},
{(const void*)w9936, "germanysights.js:116 brickchurch"},
{(const void*)w9961, "germanysights.js:175 function"},
{(const void*)w9994, "germanyland.js:46 silo"},
{(const void*)w10076, "germanylittles.js:4 one4"},
{(const void*)w10119, "germanylittles.js:80 pinkpipes"},
{(const void*)w10242, "roadside.js:85 tracks"},
{(const void*)w10426, "roadcars.js:67 function"},
{(const void*)w10448, "roadhorn.js:7 function"},
{(const void*)w10476, "roadhorn.js:68 function"},
{(const void*)w10572, "roadclose.js:14 slip"},
{(const void*)w10585, "roadclose.js:51 function"},
{(const void*)w10596, "roadclose.js:81 horn"},
{(const void*)w10675, "roadhand.js:32 rail_"},
{(const void*)w10876, "roadage.js:49 function"},
{(const void*)w10961, "roadage.js:155 function"},
{(const void*)w11006, "figure.js:28 cough"},
{(const void*)w11031, "figure.js:54 fan"},
{(const void*)w11099, "figure.js:122 fall"},
{(const void*)w11124, "fauna.js:14 P5"},
{(const void*)w11138, "fauna.js:119 function"},
{(const void*)w11254, "stationkinds.js:110 function"},
{(const void*)w11256, "stationkinds.js:116 old"},
{(const void*)w11258, "stationkinds.js:129 function"},
{(const void*)w11342, "restplace.js:62 reach4"},
{(const void*)w11369, "stationlocal.js:35 picnic"},
{(const void*)g11384, "stationwild.js:7 function"}, {(const void*)w11384, "stationwild.js:7 function"},
{(const void*)g11414, "stationplays.js:79 function"}, {(const void*)w11414, "stationplays.js:79 function"},
{(const void*)w11571, "stationlife.js:106 dash"},
{(const void*)w11630, "stationlife.js:179 function"},
{(const void*)w11648, "stationlife.js:205 inside"},
{(const void*)w11677, "stationlife.js:246 pen2"},
{(const void*)w11905, "cloudpaint.js:110 cb"},
{(const void*)w11995, "weather.js:54 blank"},
{(const void*)w12011, "weather.js:90 begin"},
{(const void*)w12064, "wild.js:39 launch"},
{(const void*)w12076, "wild.js:66 bin"},
{(const void*)w12116, "wild.js:134 shelter"},
{(const void*)w12123, "wild.js:141 ducks"},
{(const void*)w12148, "weatherview.js:61 things"},
{(const void*)w12155, "weatherview.js:69 function"},
{(const void*)w12160, "weatherview.js:83 function"},
{(const void*)w12228, "shopthings.js:47 lying"},
{(const void*)w12285, "shopthings.js:127 function"},
{(const void*)w12319, "shopwrecks.js:62 function"},
{(const void*)w12320, "shopwrecks.js:67 hump"},
{(const void*)w12338, "shopwrecks.js:83 state"},
{(const void*)w12502, "roadview.js:77 brink"},
{(const void*)w12553, "roadview.js:166 landOf"},
{(const void*)w12689, "alpsland.js:5 vineyards"},
{(const void*)w12763, "alpsregions.js:41 function"},
{(const void*)w12950, "nevadaview.js:241 truckstop"},
{(const void*)w12966, "nevadaview.js:264 post"},
{(const void*)w12982, "nevadaview.js:280 tiedhorse"},
{(const void*)w12996, "nevadaview.js:293 photo"},
{(const void*)w13005, "nevadaview.js:303 wagons"},
{(const void*)w13034, "nevadaland.js:9 function"},
{(const void*)w13252, "nevadasights.js:117 shorehouses"},
{(const void*)w13304, "nevadalittles.js:12 out5"},
{(const void*)w13559, "africaplants.js:23 maize"},
{(const void*)w13591, "africaplants.js:35 maize"},
{(const void*)w13646, "africalittles.js:41 function"},
{(const void*)w13726, "africaview.js:12 rocks2"},
{(const void*)w13765, "africaview.js:48 church"},
{(const void*)w13799, "africaview.js:79 shipwreck"},
{(const void*)w13811, "africaview.js:158 function"},
{(const void*)w13830, "stalls.js:18 function"},
{(const void*)w13911, "africamarket.js:75 goatmarket"},
{(const void*)w13953, "asiaview.js:48 stemOf"},
{(const void*)w13994, "asiaview.js:80 function"},
{(const void*)w14164, "asiaplaces.js:175 function"},
{(const void*)w14207, "asiaplaces.js:221 lanternshop"},
{(const void*)w14237, "africaplaces.js:8 shadow2"},
{(const void*)w14238, "africaplaces.js:8 function"},
{(const void*)w14310, "africaplaces.js:176 coralruins"},
{(const void*)w14339, "africaplaces.js:213 caravan"},
{(const void*)w14341, "africaplaces.js:215 goattree"},
{(const void*)w14480, "asiabazaar.js:58 function"},
{(const void*)w14583, "floridaview.js:30 sawgrass"},
{(const void*)w14626, "floridaview.js:175 function"},
{(const void*)w14724, "floridaview.js:286 cropduster"},
{(const void*)w14762, "floridaplaces.js:29 function"},
{(const void*)w14833, "floridaplaces.js:206 firetower"},
{(const void*)w14918, "floridaplaces.js:286 mareandfoal"},
{(const void*)w15024, "florida.js:154 function"},
{(const void*)w15034, "moonlock.js:23 rest"},
{(const void*)w15282, "mooncity.js:241 roof"},
{(const void*)f15331, "moonlockview.js:73 p"}, {(const void*)w15331, "moonlockview.js:73 p"},
{(const void*)w15347, "moonlockview.js:125 bystander"},
{(const void*)w15398, "moonstation.js:70 room"},
{(const void*)w15416, "dreamview.js:8 small8"},
{(const void*)f15451, "dreamview.js:119 q2"},
{(const void*)f15682, "japanplaces.js:23 low9"}, {(const void*)w15682, "japanplaces.js:23 low9"},
{(const void*)w15744, "japanplaces.js:80 footbath"},
{(const void*)w15776, "japanlittles.js:19 function"},
{(const void*)w15957, "japan.js:47 species"},
{(const void*)w15964, "japan.js:77 species"},
{(const void*)w16015, "stamps.js:11 function"},
{(const void*)w16030, "stamps.js:24 function"},
{(const void*)w16188, "roofs.js:147 wordFor"},
{(const void*)w16369, "sites.js:153 curb"},
{(const void*)w16505, "moon.js:23 near"},
{(const void*)f16584, "moon.js:97 V5"},
{(const void*)f16592, "moon.js:111 r0"}, {(const void*)w16592, "moon.js:111 r0"},
{(const void*)w16649, "moon.js:152 tube"},
{(const void*)w16866, "loose.js:26 blow"},
{(const void*)w16878, "loose.js:64 fly"},
{(const void*)w16968, "scene.js:85 even"},
{(const void*)w16982, "scene.js:111 function"},
{(const void*)f17061, "scene.js:210 U3"},
{(const void*)w17104, "scene.js:242 function"},
{(const void*)w17118, "scene.js:264 signSpot"},
{(const void*)w17139, "scene.js:283 function"},
{(const void*)w17219, "scene.js:375 free"},
{(const void*)w17260, "scene.js:435 at19"},
{(const void*)w17277, "scene.js:462 bare"},
{(const void*)w17290, "sky.js:7 great2"},
{(const void*)w17325, "pen.js:14 function"},
{(const void*)w17380, "out.js:6 unit3"},
{(const void*)w17441, "maker.js:6 mesh"},
{(const void*)w17552, "moonview.js:23 function"},
{(const void*)w17567, "moonview.js:61 function"},
{(const void*)w17675, "fall.js:15 function"},
{(const void*)w17678, "fall.js:32 constructor"},
{(const void*)w17714, "view.js:8 function"},
{(const void*)w17762, "view.js:80 function"},
{(const void*)w17769, "view.js:83 function"},
{(const void*)w17775, "view.js:83 function"},
{(const void*)w17845, "cab.js:26 squat"},
{(const void*)w17865, "cab.js:58 keep"},
{(const void*)w17877, "cab.js:77 function"},
{(const void*)w18048, "scene.js:404 fetchGear"},
{(const void*)w18123, "crash.js:9 function"},
{(const void*)w18285, "profile.js:5 function"},
{(const void*)w18338, "garage.js:58 function"},
{(const void*)w18377, "together.js:6 net3"},
{(const void*)w18465, "rivals.js:43 taken"},
{(const void*)w18476, "rivals.js:78 lowY"},
{(const void*)w18489, "courses.js:12 safeAt"},
{(const void*)w18530, "evening.js:23 who"},
{(const void*)w18649, "crowd.js:264 function"},
{(const void*)w18724, "surroundlife.js:57 function"},
{(const void*)w18728, "surroundlife.js:61 function"},
{(const void*)w18769, "surroundlife.js:104 function"},
{(const void*)w18785, "surroundlife.js:121 function"},
{(const void*)w18811, "surroundlife.js:149 function"},
{(const void*)w18838, "surroundlife.js:177 function"},
{(const void*)w18895, "surroundlife.js:211 function"},
{(const void*)w19002, "surround.js:139 function"},
{(const void*)w19131, "station.js:37 function"},
{(const void*)w19268, "announcer.js:24 function"},
{(const void*)w19284, "announcer.js:47 function"},
{(const void*)w19319, "announcer.js:79 function"},
{(const void*)w19372, "announcer.js:126 function"},
{(const void*)f19411, "stage.js:92 cup4"},
{(const void*)w19426, "stage.js:122 function"},
{(const void*)w19431, "stage.js:142 hose"},
{(const void*)f19519, "venue.js:121 sc"}, {(const void*)w19519, "venue.js:121 sc"},
{(const void*)w19529, "venue.js:128 function"},
{(const void*)w19534, "venue.js:128 function"},
{(const void*)f19560, "venue.js:166 yo"},
{(const void*)w19570, "venue.js:178 function"},
{(const void*)w19628, "roaddock.js:33 function"},
{(const void*)f19674, "cast.js:10 one11"},
{(const void*)w19758, "tour.js:5 function"},
{(const void*)w19775, "tour.js:37 rare"},
{(const void*)w19872, "tour.js:263 function"},
{(const void*)w19875, "tour.js:263 function"},
{(const void*)w19975, "hello.js:46 key"},
{(const void*)w20003, "pad.js:16 function"},
{(const void*)w20153, "story.js:39 act"},
{(const void*)w20184, "story.js:100 tease"},
{(const void*)w20240, "story.js:210 act"},
{(const void*)w20285, "story.js:278 then"},
{(const void*)w20343, "story.js:371 log"},
{(const void*)w20415, "story.js:509 function"},
{(const void*)w20462, "career.js:83 kindOf8"},
{(const void*)w20471, "career.js:115 grown5"},
{(const void*)w20582, "career.js:406 q4"},
{(const void*)w20892, "career.js:973 function"},
{(const void*)w20941, "career.js:1015 function"},
{(const void*)w20957, "career.js:1024 function"},
{(const void*)w21117, "shoprudy.js:1 plan"},
{(const void*)w21138, "shoprudy.js:64 function"},
{(const void*)w21235, "shopway.js:21 constructor"},
{(const void*)w21258, "shopollie.js:1 covered"},
{(const void*)w21490, "shopdrive.js:7 function"},
{(const void*)w21496, "shopdrive.js:27 function"},
{(const void*)w21551, "shophome.js:33 shell4"},
{(const void*)w21574, "shophome.js:88 function"},
{(const void*)w21579, "shophome.js:90 function"},
{(const void*)w21594, "shophome.js:96 function"},
{(const void*)w21630, "shophome.js:134 function"},
{(const void*)w21652, "shophome.js:144 function"},
{(const void*)w21748, "shopshed.js:111 no"},
{(const void*)w21959, "shoplife.js:57 function"},
{(const void*)w22009, "shopsound.js:30 function"},
{(const void*)w22139, "shop.js:114 function"},
{(const void*)w22146, "shopview.js:13 function"},
{(const void*)w22187, "shopview.js:51 leave"},
{(const void*)w22226, "shopdeal.js:60 see2"},
{(const void*)w22285, "shopfilm.js:37 now"},
{(const void*)w22295, "shopfilm.js:43 function"},
{(const void*)w22335, "firstplaces.js:55 function"},
{(const void*)w22578, "tin.js:105 bill"},
{(const void*)w22590, "tin.js:118 moth"},
{(const void*)w22615, "lastweek.js:66 function"},
{(const void*)w22680, "weekcard.js:84 function"},
{(const void*)w22761, "weekcard.js:142 back"},
{(const void*)w22797, "weekcard.js:169 van"},
{(const void*)w22809, "weekcard.js:175 function"},
{(const void*)w22929, "storyart.js:71 strip3"},
{(const void*)w22993, "storyart.js:111 rail"},
{(const void*)w23268, "storyart.js:231 function"},
{(const void*)w23350, "roadpages.js:32 function"},
{(const void*)w23406, "roadcards.js:55 easel"},
{(const void*)w23603, "careerview.js:174 folded"},
{(const void*)w23665, "careerview.js:245 feel"},
{(const void*)w23675, "careerview.js:255 slip"},
{(const void*)w23684, "careerview.js:263 function"},
{(const void*)w23800, "main.js:212 rein"},
{(const void*)w23831, "main.js:266 function"},
{(const void*)w23910, "main.js:315 function"},
{(const void*)w23981, "main.js:398 groupOf"},
{(const void*)w24216, "main.js:587 function"},
{(const void*)w24264, "main.js:633 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
