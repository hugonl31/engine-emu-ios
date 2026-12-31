#include "game.hpp"
// function 8973
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7723 = truthy(c.fn->held_()[0]); const Value b_7722 = c.fn->held_()[1]; const Value a2_7721 = c.fn->held_()[2];  Value i_7724 = c[0]; 
return ({ const Value t167 = ({ const Value t159 = G.HARD_284; ({ const Value t160[] = {get(i_7724, NM(57), SITE(100))}; invoke(t159, NM(58), SITE(101), t160, uint32_t(1)); }); }); !truthy(t167) ? t167 : (all6_7723 ? Value((({ Value t161 = get(i_7724, NM(7), SITE(102)); less(t161, add(b_7722, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7724, NM(7), SITE(103)); add(t163, ({ const Value t162 = get(i_7724, NM(59), SITE(104)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(a2_7721) - 260.0)), 1); }))) : ({ const Value t165 = listed({a2_7721, b_7722}); ({ const Value t166[] = {Value(function(w13, "", 1, {i_7724}, 2))}; invoke(t165, NM(56), SITE(105), t166, uint32_t(1)); }); })); });
}
// at15 15450
Value w267(const Call& c) { (void)c;   const Value a2_9705 = c.fn->held_()[0]; const double d_9661 = num(c.fn->held_()[1]); const Value m3_9657 = c.fn->held_()[2];  Value q2_9709 = c[0]; Value h4_9710 = c[1]; 
return listed({({ Value t3672 = element(a2_9705, 0.0); add(t3672, Value(((d_9661 * num(q2_9709)) * num(m3_9657)))); }), Value(({ Value t3673 = element(a2_9705, 1.0); (num(t3673) - (num(h4_9710) * num(m3_9657))); }))});
}
// function 20640
Value w345(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10209 = c.fn->held_()[0]; Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10394 = c[0]; Value q2_10395 = c[1]; 
return add(a2_10394, Value((({ Value t5161 = get(q2_10395, NM(148), SITE(3263)); less(t5161, get(c2_10209, NM(148), SITE(3264)), 0); }) ? (truthy(f394(q2_10395, TX(225), REG_10143)) ? 2.0 : (truthy(f394(q2_10395, TX(41), REG_10143)) ? Jmax(1.0, Jround((({ double t5160 = ({ Value t5159 = get(q2_10395, NM(198), SITE(3262)); (num(t5159) / G.KM_819); }); (t5160 / num(f394(q2_10395, TX(41), REG_10143))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 20670
Value w353(const Call& c) { (void)c;     Value o_10415 = c[0]; 
return get(o_10415, NM(468), SITE(3296));
}
// function 20447
Value w423(const Call& c) { (void)c;     Value a2_10633 = c[0]; Value q2_10634 = c[1]; 
return Value(Jmod(num(({ double t5453 = (num(a2_10633) * 31.0); add(Value(t5453), ({ const Value t5451 = q2_10634; ({ const Value t5452[] = {Value(0.0)}; invoke(t5451, NM(178), SITE(3501), t5452, uint32_t(1)); }); })); })), 99991.0));
}
// function 20951
Value w458(const Call& c) { (void)c;     Value R5_10751 = c[0]; 
return Value((truthy(get(R5_10751, NM(514), SITE(3653))) ? 1.0 : 0.0));
}
// orbit 21064
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const double d_10822 = num(c.fn->held_()[0]);  const Value t5683 = listOf(c[0]); Value l0_10841 = element(t5683, 0.0); Value n3_10842 = element(t5683, 1.0); Value a2_10843 = element(t5683, 2.0); Value k_10844 = element(t5683, 3.0); Value w_10845 = element(t5683, 4.0); Value i_10846 = element(t5683, 5.0); Value N8_10847 = element(t5683, 6.0); 
double M_2_10848 = f481(Value((num(add(l0_10841, Value((num(n3_10842) * d_10822)))) - num(w_10845)))); double v_10849 = ({ double t5685 = ({ double t5684 = f481(add(l0_10841, Value((num(n3_10842) * d_10822)))); (t5684 + ((2.0 * num(k_10844)) * std::sin(M_2_10848))); }); (t5685 + (((1.25 * num(k_10844)) * num(k_10844)) * std::sin((2.0 * M_2_10848)))); }); double r_10850 = ({ double t5686 = (num(a2_10843) * (1.0 - (num(k_10844) * num(k_10844)))); (t5686 / (1.0 + (num(k_10844) * std::cos((v_10849 - (num(w_10845) * G.RAD2_818)))))); });
return listed({Value((r_10850 * std::cos(v_10849))), Value((r_10850 * std::sin(v_10849))), Value(({ double t5687 = (r_10850 * std::sin((num(i_10846) * G.RAD2_818))); (t5687 * std::sin((v_10849 - (num(N8_10847) * G.RAD2_818)))); })), Value(r_10850)});
}
// t 21466
Value f498(double x_11013, double y_11014, double z_11015, double X_11007, double c2_11010, double Z6_11008, double s2_11009) { 
return listed({Value(((X_11007 + ((x_11013 - X_11007) * c2_11010)) + ((z_11015 - Z6_11008) * s2_11009))), Value(y_11014), Value(((Z6_11008 - ((x_11013 - X_11007) * s2_11009)) + ((z_11015 - Z6_11008) * c2_11010)))});
}
// function 21553
Value w508(const Call& c) { (void)c;     Value v_11118 = c[0]; 
return Value((num(v_11118) * 0.84));
}
// function 22439
Value w526(const Call& c) { (void)c;     Value a2_11217 = c[0]; Value b_11218 = c[1]; 
return Value((num(a2_11217) - num(b_11218)));
}
// plate2 23406
Value f558(Value c2_11596, Value q2_11597, Value A3_11598, Value tone3_11599) { 
const Value t6937 = listOf(get(q2_11597, NM(8), SITE(4372))); Value y02_11600 = element(t6937, 0.0); Value y12_11601 = element(t6937, 1.0); Value g_11602 = ({ const Value t6938 = c2_11596; ({ const Value t6939[] = {Value(0.0), y12_11601, Value(0.0), y02_11600}; invoke(t6938, NM(300), SITE(4373), t6939, uint32_t(4)); }); });
for (Walk t6940(listed({listed({Value(0.0), TX(332)}), listed({Value(0.3), TX(333)}), listed({Value(0.5), TX(334)}), listed({Value(0.6), TX(335)}), listed({Value(0.78), TX(336)}), listed({Value(1.0), TX(337)})})); t6940.next();) { const Value t6941 = listOf(t6940.now()); Value t_11603 = element(t6941, 0.0); Value n3_11604 = element(t6941, 1.0);
(void)({ const Value t6942 = g_11602; ({ const Value t6943[] = {t_11603, ({ const Value t6944[] = {n3_11604}; call(tone3_11599, undefined, t6944, uint32_t(1)); })}; invoke(t6942, NM(45), SITE(4374), t6943, uint32_t(2)); }); });
}
(void)({ const Value t6945 = A3_11598; set(c2_11596, NM(30), t6945, SITE(4375)); t6945; });
(void)({ const Value t6946 = g_11602; set(c2_11596, NM(27), t6946, SITE(4376)); t6946; });
(void)({ const Value t6947 = c2_11596; ({ const Value t6948[] = {get(q2_11597, NM(259), SITE(4377))}; invoke(t6947, NM(188), SITE(4378), t6948, uint32_t(1)); }); });
return undefined;
}
// ray 26042
Value f598(Value P16_11894, double t_11895, double r0_11896, Value w0_11897, Value r12_11898, Value w1_11899) { 
double c2_11900 = std::cos(t_11895); double s2_11901 = std::sin(t_11895);
(void)({ const Value t7526 = P16_11894; ({ Arr* t7527 = array(1); spread(t7527, f599(Value(r0_11896), w0_11897, c2_11900, s2_11901)); const Value t7527r = invoke(t7526, NM(193), SITE(4737), t7527->a, uint32_t(t7527->n)); keep(t7527); t7527r; }); });
(void)({ const Value t7528 = P16_11894; ({ Arr* t7529 = array(1); spread(t7529, f599(r12_11898, w1_11899, c2_11900, s2_11901)); const Value t7529r = invoke(t7528, NM(192), SITE(4738), t7529->a, uint32_t(t7529->n)); keep(t7529); t7529r; }); });
return undefined;
}
// function 26247
Value w606(const Call& c) { (void)c;   const Value p_11960 = c.fn->held_()[0]; const double H6_11963 = num(c.fn->held_()[1]); const Value q2_11958 = c.fn->held_()[2];  const Value t7619 = listOf(c[0]); Value x_11976 = element(t7619, 0.0); Value y_11977 = element(t7619, 1.0); Value r_11978 = element(t7619, 2.0); Value i_11979 = c[1]; 
return ({ const Value t7620 = p_11960; ({ const Value t7621[] = {add(x_11976, Value((num(r_11978) * std::cos((f605(i_11979, q2_11958) + H6_11963))))), add(y_11977, Value((num(r_11978) * std::sin((f605(i_11979, q2_11958) + H6_11963)))))}; invoke(t7620, NM(192), SITE(4781), t7621, uint32_t(2)); }); });
}
// mirror3 27890
Value f695(Value c2_12529, Value k_12530, Value T5_12531, Value body3_12532, double w_12533, bool cab3_12534) { Globals& G = *now_; 
Value q2_12535 = (cab3_12534 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1031, k_12530));
if (!truthy(q2_12535)) {
return undefined;
}
const Value t9538 = listOf(q2_12535); Value x_12536 = element(t9538, 0.0); Value y_12537 = element(t9538, 1.0); Value t9539 = element(t9538, 2.0); if (t9539.undef()) t9539 = Value(0.0); Value big4_12538 = t9539;
(void)({ const Value t9541 = (truthy(big4_12538) ? ({ const Value t9540[] = {TX(572)}; call(T5_12531, undefined, t9540, uint32_t(1)); }) : body3_12532); set(c2_12529, NM(27), t9541, SITE(6280)); t9541; });
(void)({ const Value t9543 = ({ const Value t9542[] = {TX(529)}; call(T5_12531, undefined, t9542, uint32_t(1)); }); set(c2_12529, NM(185), t9543, SITE(6281)); t9543; });
(void)({ const double t9544 = (w_12533 * 0.8); set(c2_12529, NM(189), Value(t9544), SITE(6282)); t9544; });
(void)({ const Value t9545 = c2_12529; invoke(t9545, NM(186), SITE(6283), nullptr, uint32_t(0)); });
if (less(big4_12538, Value(1.0), 1)) {
{
(void)({ const Value t9546 = c2_12529; ({ const Value t9547[] = {Value((num(x_12536) - 0.04)), y_12537, Value(0.16), Value(0.5)}; invoke(t9546, NM(250), SITE(6284), t9547, uint32_t(4)); }); });
(void)({ const Value t9548 = c2_12529; ({ const Value t9549[] = {x_12536, add(y_12537, Value(0.56))}; invoke(t9548, NM(193), SITE(6285), t9549, uint32_t(2)); }); });
(void)({ const Value t9550 = c2_12529; ({ const Value t9551[] = {Value((num(x_12536) - 0.22)), add(y_12537, Value(0.6))}; invoke(t9550, NM(192), SITE(6286), t9551, uint32_t(2)); }); });
}
} else {
if (truthy(big4_12538)) {
(void)({ const Value t9552 = c2_12529; ({ const Value t9553[] = {Value((num(x_12536) - 0.1)), y_12537, Value(0.17), Value(0.3)}; invoke(t9552, NM(250), SITE(6287), t9553, uint32_t(4)); }); });
} else {
(void)({ const Value t9554 = c2_12529; ({ const Value t9555[] = {Value((num(x_12536) - 0.02)), add(y_12537, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_1012)}; invoke(t9554, NM(187), SITE(6288), t9555, uint32_t(7)); }); });
}
}
(void)({ const Value t9556 = c2_12529; invoke(t9556, NM(188), SITE(6289), nullptr, uint32_t(0)); });
(void)({ const Value t9557 = c2_12529; invoke(t9557, NM(190), SITE(6290), nullptr, uint32_t(0)); });
return undefined;
}
// function 28310
Value w716(const Call& c) { (void)c;     Value x_12688 = c[0]; 
return x_12688;
}
// dot3 28423
Value f718(Value x_12713, Value y_12714, Value col_12715, double sx_12716, double sy_12717, Value c2_12658, double px3_12682) { 
(void)({ const Value t10035 = col_12715; set(c2_12658, NM(27), t10035, SITE(6707)); t10035; });
(void)({ const Value t10036 = c2_12658; ({ const Value t10037[] = {Value((num(x_12713) - ((sx_12716 * px3_12682) / 2.0))), Value((num(y_12714) - ((sy_12717 * px3_12682) / 2.0))), Value((sx_12716 * px3_12682)), Value((sy_12717 * px3_12682))}; invoke(t10036, NM(46), SITE(6708), t10037, uint32_t(4)); }); });
return undefined;
}
// manners 29160
Value f732(Value land2_12852) { Globals& G = *now_; 
Value T5_12853 = get(land2_12852, NM(751), SITE(7005)); Value D10_12854 = ({ const Value t10393 = ({ Value t10392 = G.PLACES2_1093; element(t10392, get(T5_12853, NM(752), SITE(7006))); }); truthy(t10393) ? t10393 : get(G.PLACES2_1093, NM(721), SITE(7007)); }); Value out10_12855 = ({ Obj* t10394 = object(2); copyInto(t10394, D10_12854); copyInto(t10394, T5_12853); Value{t10394}; });
for (Walk t10395(listed({TX(650), TX(651), TX(652), TX(653), TX(654), TX(655)})); t10395.next();) { Value k_12856 = t10395.now();
if (truthy(({ const Value t10396 = element(D10_12854, k_12856); !truthy(t10396) ? t10396 : Value(!equal(element(T5_12853, k_12856), null)); }))) {
(void)({ const Value t10398 = ({ Obj* t10397 = object(2); copyInto(t10397, element(D10_12854, k_12856)); copyInto(t10397, element(T5_12853, k_12856)); Value{t10397}; }); put(out10_12855, k_12856, t10398); t10398; });
}
}
if (truthy(({ const Value t10399 = get(out10_12855, NM(753), SITE(7008)); !truthy(t10399) ? t10399 : get(out10_12855, NM(754), SITE(7009)); }))) {
{
Value C6_12857 = get(out10_12855, NM(754), SITE(7010)); Value mix40_12858 = Value(object());
for (Keys t10400(get(out10_12855, NM(753), SITE(7011))); t10400.next();) { Value k_12859 = t10400.now();
{
Value l_12860 = ({ const Value t10401 = element(get(out10_12855, NM(753), SITE(7012)), k_12859); ({ const Value t10402[] = {Value(function(w733, "", 1, {}, 2))}; invoke(t10401, NM(53), SITE(7013), t10402, uint32_t(1)); }); }); Value all6_12861 = ({ const Value t10403 = l_12860; ({ const Value t10404[] = {Value(function(w734, "", 2, {}, 2)), Value(0.0)}; invoke(t10403, NM(475), SITE(7014), t10404, uint32_t(2)); }); }); Value q2_12862 = (equal(k_12859, TX(225)) ? get(C6_12857, NM(449), SITE(7015)) : (equal(k_12859, TX(79)) ? Value((num(get(C6_12857, NM(61), SITE(7016))) * 0.5)) : get(C6_12857, NM(61), SITE(7017))));
(void)({ const Value t10407 = ({ Arr* t10405 = array(2); spread(t10405, l_12860); t10405->push(listed({TX(656), Value(({ double t10406 = (num(all6_12861) * num(q2_12862)); (t10406 / (1.0 - num(q2_12862))); })), Value((equal(k_12859, TX(225)) ? 0.82 : 0.93))})); Value{t10405}; }); put(mix40_12858, k_12859, t10407); t10407; });
}
}
(void)({ const Value t10408 = mix40_12858; set(out10_12855, NM(753), t10408, SITE(7018)); t10408; });
}
}
if (!truthy(get(land2_12852, NM(504), SITE(7019)))) {
{
(void)({ const Value t10410 = ({ const Value t10409 = get(T5_12853, NM(755), SITE(7020)); truthy(t10409) ? t10409 : null; }); set(out10_12855, NM(755), t10410, SITE(7021)); t10410; });
(void)({ const Value t10411 = null; set(out10_12855, NM(756), t10411, SITE(7022)); t10411; });
}
}
return out10_12855;
}
// lit7 32844
Value f757(double a3_13043, Value col_13044, Value fire4_13025, Value line9_13026, Value c2_13004, Value css12_13005, Value K_12994, double g_13011) { if (missing(col_13044)) col_13044 = fire4_13025; 
double y02_13045 = f753(add(line9_13026, Value(420.0)), K_12994, g_13011); double y12_13046 = Jmax((y02_13045 + 3.0), f753(Value((num(line9_13026) - 420.0)), K_12994, g_13011)); Value q2_13047 = ({ const Value t10944 = c2_13004; ({ const Value t10945[] = {Value(0.0), Value(y02_13045), Value(0.0), Value(y12_13046)}; invoke(t10944, NM(300), SITE(7488), t10945, uint32_t(4)); }); });
(void)({ const Value t10946 = q2_13047; ({ const Value t10947[] = {Value(0.0), ({ const Value t10948[] = {col_13044, Value(a3_13043)}; call(css12_13005, undefined, t10948, uint32_t(2)); })}; invoke(t10946, NM(45), SITE(7489), t10947, uint32_t(2)); }); });
(void)({ const Value t10949 = q2_13047; ({ const Value t10950[] = {Value(1.0), ({ const Value t10951[] = {col_13044, Value(0.0)}; call(css12_13005, undefined, t10951, uint32_t(2)); })}; invoke(t10949, NM(45), SITE(7490), t10950, uint32_t(2)); }); });
return q2_13047;
}
// function 34854
Value w909(const Call& c) { (void)c;     Value l_13670 = c[0]; 
return Value(!truthy(get(l_13670, NM(368), SITE(8590))));
}
// function 39666
Value w1096(const Call& c) { Globals& G = *now_; (void)c;   const Value K_15047 = c.fn->held_()[0]; const double z_15054 = num(c.fn->held_()[1]); const Value i_15048 = c.fn->held_()[2]; const Value s2_15050 = c.fn->held_()[3]; const Value x_15055 = c.fn->held_()[4]; const double px3_15057 = num(c.fn->held_()[5]); const Value ahead3_15052 = c.fn->held_()[6]; const Value near13_15056 = c.fn->held_()[7]; const Value c2_15053 = c.fn->held_()[8]; const Value me_15049 = c.fn->held_()[9];   
double m3_15058 = ({ Value t17371 = get(K_15047, NM(208), SITE(11343)); (num(t17371) / num(add(Value(z_15054), get(K_15047, NM(319), SITE(11344))))); }); Value sx_15060 = add(Value((num(s2_15050) - num(get(i_15048, NM(78), SITE(11345))))), x_15055); Value a2_15061 = f1097(Value((px3_15057 + 0.4)), 1.4, get(G.AT2_1437, NM(1028), SITE(11346)), K_15047, i_15048); Value b_15062 = (truthy(ahead3_15052) ? f1097(add(sx_15060, Value(0.98)), 0.9, Value(z_15054), K_15047, i_15048) : f1097(add(sx_15060, Value(0.1)), 0.86, Value(16.8), K_15047, i_15048)); Value mid5_15063 = (truthy(ahead3_15052) ? f1097(add(sx_15060, Value(0.1)), (-0.35), Value(z_15054), K_15047, i_15048) : f1097(Value((num(add(Value(px3_15057), sx_15060)) / 2.0)), 0.15, Value(17.4), K_15047, i_15048));
if (truthy(ahead3_15052)) {
{
Value q2_15070 = f1097(Value(((num(sx_15060) - 0.55) - num(near13_15056))), 1.3, Value(z_15054), K_15047, i_15048);
(void)({ const Value t17372 = element(q2_15070, 0.0); put(a2_15061, Value(0.0), t17372); t17372; });
(void)({ const Value t17373 = element(q2_15070, 1.0); put(a2_15061, Value(1.0), t17373); t17373; });
}
}
(void)({ const Value t17376 = ({ const Value t17374 = K_15047; ({ const Value t17375[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t17374, NM(268), SITE(11347), t17375, uint32_t(1)); }); }); set(c2_15053, NM(185), t17376, SITE(11348)); t17376; });
(void)({ const double t17377 = Jmax(1.2, (0.07 * m3_15058)); set(c2_15053, NM(189), Value(t17377), SITE(11349)); t17377; });
if (equal(get(me_15049, NM(554), SITE(11350)), TX(125))) {
{
(void)({ const Value t17378 = c2_15053; invoke(t17378, NM(186), SITE(11351), nullptr, uint32_t(0)); });
(void)({ const Value t17379 = c2_15053; ({ Arr* t17380 = array(1); spread(t17380, a2_15061); const Value t17380r = invoke(t17379, NM(193), SITE(11352), t17380->a, uint32_t(t17380->n)); keep(t17380); t17380r; }); });
(void)({ const Value t17381 = c2_15053; ({ Arr* t17382 = array(2); spread(t17382, mid5_15063); spread(t17382, b_15062); const Value t17382r = invoke(t17381, NM(248), SITE(11353), t17382->a, uint32_t(t17382->n)); keep(t17382); t17382r; }); });
(void)({ const Value t17383 = c2_15053; invoke(t17383, NM(190), SITE(11354), nullptr, uint32_t(0)); });
}
}
const Value t17384 = listOf(f1097(add(sx_15060, Value(0.55)), 0.0, Value(z_15054), K_15047, i_15048)); Value X_15064 = element(t17384, 0.0); Value Y_15065 = element(t17384, 1.0); Value tint4_15066 = Value(function(w1098, "tint4", 1, {K_15047}, 2));
(void)f764(c2_15053, X_15064, Y_15065, Value(m3_15058), ({ Obj* t17385 = object(7); t17385->put(NM(151), (equal(get(me_15049, NM(554), SITE(11355)), TX(125)) ? TX(125) : TX(87))); t17385->put(NM(152), Value((truthy(ahead3_15052) ? 1.0 : (-1.0)))); t17385->put(NM(161), get(K_15047, NM(161), SITE(11356))); copyInto(t17385, G.DRIVER_1462); copyInto(t17385, ((equal(get(get(get(K_15047, NM(157), SITE(11357)), NM(79), SITE(11358)), NM(50), SITE(11359)), TX(82)) && !truthy(({ const Value t17388 = get(get(K_15047, NM(157), SITE(11360)), NM(79), SITE(11361)); ({ const Value t17389[] = {get(K_15047, NM(157), SITE(11362)), get(i_15048, NM(78), SITE(11363))}; invoke(t17388, NM(390), SITE(11364), t17389, uint32_t(2)); }); }))) ? ({ const Value t17386[] = {K_15047, ({ Obj* t17387 = object(2); copyInto(t17387, G.DRIVER_1462); t17387->put(NM(57), TX(976)); Value{t17387}; })}; call(G.outfit_1405, undefined, t17386, uint32_t(2)); }) : Value(0.0))); t17385->put(NM(323), tint4_15066); t17385->put(NM(49), ({ const Value t17390 = K_15047; ({ const Value t17391[] = {({ const Value t17392 = K_15047; ({ const Value t17393[] = {get(K_15047, NM(49), SITE(11365)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t17392, NM(269), SITE(11366), t17393, uint32_t(3)); }); }), Value(0.85)}; invoke(t17390, NM(268), SITE(11367), t17391, uint32_t(2)); }); })); Value{t17385}; }));
return undefined;
}
// function 40388
static Sleeper g1168(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15392 = c[0]; 
Value l_15393 = ({ const Value t18435[] = {S37_15392, listed({TX(1236), TX(1012), TX(40)}), ({ const Value t18436 = S37_15392; ({ const Value t18437[] = {Value(2.0), Value(3.0)}; invoke(t18436, NM(1066), SITE(11930), t18437, uint32_t(2)); }); })}; call(G.group2_1494, undefined, t18435, uint32_t(3)); });
(void)({ const Value t18438 = l_15393; ({ const Value t18439[] = {Value(function(w1169, "", 1, {}, 2))}; invoke(t18438, NM(21), SITE(11931), t18439, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18440 = S37_15392; ({ Arr* t18441 = array(1); spread(t18441, ({ const Value t18442 = l_15393; ({ const Value t18443[] = {Value(function(w1170, "", 2, {S37_15392}, 2))}; invoke(t18442, NM(16), SITE(11932), t18443, uint32_t(1)); }); })); const Value t18441r = invoke(t18440, NM(305), SITE(11933), t18441->a, uint32_t(t18441->n)); keep(t18441); t18441r; }); })});
if (truthy(({ const Value t18444 = S37_15392; ({ const Value t18445[] = {Value(0.5)}; invoke(t18444, NM(259), SITE(11934), t18445, uint32_t(1)); }); }))) {
(void)({ const Value t18446 = S37_15392; ({ const Value t18447[] = {TX(1282), Value((-22.0)), element(l_15393, 0.0)}; invoke(t18446, NM(1051), SITE(11935), t18447, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18448 = S37_15392; ({ Arr* t18449 = array(1); spread(t18449, ({ const Value t18450 = l_15393; ({ const Value t18451[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t18450, NM(16), SITE(11936), t18451, uint32_t(1)); }); })); const Value t18449r = invoke(t18448, NM(305), SITE(11937), t18449->a, uint32_t(t18449->n)); keep(t18449); t18449r; }); })});
(void)(co_await Each{({ const Value t18452 = S37_15392; ({ Arr* t18453 = array(1); spread(t18453, ({ const Value t18454 = l_15393; ({ const Value t18455[] = {Value(function(w1172, "", 1, {}, 2))}; invoke(t18454, NM(16), SITE(11938), t18455, uint32_t(1)); }); })); const Value t18453r = invoke(t18452, NM(305), SITE(11939), t18453->a, uint32_t(t18453->n)); keep(t18453); t18453r; }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41208
static Sleeper g1317(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15694 = c[0]; 
Value l_15695 = ({ const Value t20206[] = {S37_15694, Value(function(w1318, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1494, undefined, t20206, uint32_t(3)); });
(void)({ const Value t20207 = l_15695; ({ const Value t20208[] = {Value(function(w1319, "", 1, {}, 2))}; invoke(t20207, NM(21), SITE(13169), t20208, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20209 = S37_15694; ({ Arr* t20210 = array(1); spread(t20210, ({ const Value t20211 = l_15695; ({ const Value t20212[] = {Value(function(w1320, "", 2, {S37_15694}, 2))}; invoke(t20211, NM(16), SITE(13170), t20212, uint32_t(1)); }); })); const Value t20210r = invoke(t20209, NM(305), SITE(13171), t20210->a, uint32_t(t20210->n)); keep(t20210); t20210r; }); })});
(void)(co_await Each{({ const Value t20213 = S37_15694; ({ const Value t20214[] = {({ const Value t20215 = element(l_15695, 0.0); ({ const Value t20216[] = {TX(1309), Value(5.0), made(SHAPE(140), {TX(1309)})}; invoke(t20215, NM(1069), SITE(13172), t20216, uint32_t(3)); }); }), ({ const Value t20217 = element(l_15695, 1.0); ({ const Value t20218[] = {TX(963), Value(5.0), made(SHAPE(140), {TX(967)})}; invoke(t20217, NM(1069), SITE(13173), t20218, uint32_t(3)); }); }), ({ const Value t20219 = element(l_15695, 2.0); ({ const Value t20220[] = {TX(1136), Value(5.0), made(SHAPE(140), {TX(277)})}; invoke(t20219, NM(1069), SITE(13174), t20220, uint32_t(3)); }); })}; invoke(t20213, NM(305), SITE(13175), t20214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20221 = element(l_15695, 0.0); ({ const Value t20222[] = {TX(817), Value(2.0)}; invoke(t20221, NM(1069), SITE(13176), t20222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20223 = S37_15694; ({ const Value t20224[] = {({ const Value t20225 = element(l_15695, 0.0); ({ const Value t20226[] = {TX(817), Value(3.0)}; invoke(t20225, NM(1069), SITE(13177), t20226, uint32_t(2)); }); }), ({ const Value t20227 = element(l_15695, 1.0); ({ const Value t20228[] = {TX(963), Value(3.0), made(SHAPE(257), {TX(967), get(element(l_15695, 0.0), NM(152), SITE(13178))})}; invoke(t20227, NM(1069), SITE(13179), t20228, uint32_t(3)); }); }), ({ const Value t20229 = element(l_15695, 2.0); ({ const Value t20230[] = {TX(1131), Value(3.0)}; invoke(t20229, NM(1069), SITE(13180), t20230, uint32_t(2)); }); })}; invoke(t20223, NM(305), SITE(13181), t20224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20231 = S37_15694; ({ Arr* t20232 = array(1); spread(t20232, ({ const Value t20233 = l_15695; ({ const Value t20234[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20233, NM(16), SITE(13182), t20234, uint32_t(1)); }); })); const Value t20232r = invoke(t20231, NM(305), SITE(13183), t20232->a, uint32_t(t20232->n)); keep(t20232); t20232r; }); })});
(void)(co_await Each{({ const Value t20235 = S37_15694; ({ Arr* t20236 = array(1); spread(t20236, ({ const Value t20237 = l_15695; ({ const Value t20238[] = {Value(function(w1322, "", 1, {}, 2))}; invoke(t20237, NM(16), SITE(13184), t20238, uint32_t(1)); }); })); const Value t20236r = invoke(t20235, NM(305), SITE(13185), t20236->a, uint32_t(t20236->n)); keep(t20236); t20236r; }); })});
co_return undefined;
}
Value w1317(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1317(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41243
static Sleeper g1327(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15709 = c[0]; 
Value a2_15710 = ({ const Value t20301 = S37_15709; ({ const Value t20302[] = {TX(1059), TX(13)}; invoke(t20301, NM(1067), SITE(13222), t20302, uint32_t(2)); }); }); Value b_15711 = ({ const Value t20303 = S37_15709; ({ const Value t20304[] = {TX(1262), TX(9)}; invoke(t20303, NM(1067), SITE(13223), t20304, uint32_t(2)); }); }); Value t_15712 = ({ const Value t20305 = S37_15709; ({ const Value t20306[] = {TX(1392), add(get(S37_15709, NM(7), SITE(13224)), Value(0.5)), add(get(S37_15709, NM(146), SITE(13225)), Value(0.03)), made(SHAPE(238), {TX(75)})}; invoke(t20305, NM(688), SITE(13226), t20306, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20307 = S37_15709; ({ const Value t20308[] = {({ const Value t20309 = a2_15710; ({ const Value t20310[] = {Value((num(get(S37_15709, NM(7), SITE(13227))) - 0.1)), get(S37_15709, NM(146), SITE(13228))}; invoke(t20309, NM(1065), SITE(13229), t20310, uint32_t(2)); }); }), ({ const Value t20311 = b_15711; ({ const Value t20312[] = {add(get(S37_15709, NM(7), SITE(13230)), Value(0.5)), get(S37_15709, NM(146), SITE(13231))}; invoke(t20311, NM(1065), SITE(13232), t20312, uint32_t(2)); }); })}; invoke(t20307, NM(305), SITE(13233), t20308, uint32_t(2)); }); })});
(void)({ const double t20313 = (-1.0); set(b_15711, NM(152), Value(t20313), SITE(13234)); t20313; });
(void)({ const Value t20315 = ({ const Value t20314 = TX(1214); set(b_15711, NM(151), t20314, SITE(13235)); t20314; }); set(b_15711, NM(492), t20315, SITE(13236)); t20315; });
(void)({ const double t20316 = 1.0; set(a2_15710, NM(152), Value(t20316), SITE(13237)); t20316; });
{ double i_15713 = 0.0;
for (; (i_15713 < 4.0); (i_15713 = (i_15713 + 1.0))) {
{
(void)(co_await Each{({ const Value t20318 = S37_15709; ({ const Value t20319[] = {({ const Value t20320 = a2_15710; ({ const Value t20321[] = {TX(1129), Value(5.0), made(SHAPE(140), {TX(1121)})}; invoke(t20320, NM(1069), SITE(13238), t20321, uint32_t(3)); }); }), ({ const Value t20322 = b_15711; ({ const Value t20323[] = {({ const Value t20324 = S37_15709; ({ const Value t20325[] = {TX(1214), TX(1359)}; invoke(t20324, NM(1066), SITE(13239), t20325, uint32_t(2)); }); }), Value(5.0), made(SHAPE(140), {TX(1033)})}; invoke(t20322, NM(1069), SITE(13240), t20323, uint32_t(3)); }); })}; invoke(t20318, NM(305), SITE(13241), t20319, uint32_t(2)); }); })});
}
} }
(void)({ const double t20326 = 0.0; set(b_15711, NM(492), Value(t20326), SITE(13242)); t20326; });
(void)({ const Value t20327 = S37_15709; ({ const Value t20328[] = {TX(1300), Value((-24.0)), b_15711}; invoke(t20327, NM(1051), SITE(13243), t20328, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20329 = S37_15709; ({ const Value t20330[] = {({ const Value t20331 = a2_15710; ({ const Value t20332[] = {TX(1155), Value(2.0)}; invoke(t20331, NM(1069), SITE(13244), t20332, uint32_t(2)); }); }), ({ const Value t20333 = b_15711; ({ const Value t20334[] = {TX(230), Value(1.0)}; invoke(t20333, NM(1069), SITE(13245), t20334, uint32_t(2)); }); })}; invoke(t20329, NM(305), SITE(13246), t20330, uint32_t(2)); }); })});
(void)({ const bool t20335 = true; set(t_15712, NM(1073), Value(t20335), SITE(13247)); t20335; });
(void)(co_await Each{({ const Value t20336 = S37_15709; ({ const Value t20337[] = {({ const Value t20338 = a2_15710; ({ const Value t20339[] = {Value((-1.0))}; invoke(t20338, NM(585), SITE(13248), t20339, uint32_t(1)); }); }), ({ const Value t20340 = b_15711; ({ const Value t20341[] = {Value(1.0)}; invoke(t20340, NM(585), SITE(13249), t20341, uint32_t(1)); }); })}; invoke(t20336, NM(305), SITE(13250), t20337, uint32_t(2)); }); })});
co_return undefined;
}
Value w1327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41340
Value w1342(const Call& c) { (void)c;   const Value S37_15746 = c.fn->held_()[0];   
return ({ const Value t20580 = S37_15746; ({ const Value t20581[] = {({ const Value t20582 = S37_15746; ({ const Value t20583[] = {TX(1059), made(SHAPE(259), {TX(1342), TX(1404), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t20582, NM(700), SITE(13393), t20583, uint32_t(2)); }); }), TX(13)}; invoke(t20580, NM(1067), SITE(13394), t20581, uint32_t(2)); }); });
}
// when 41564
Value w1379(const Call& c) { (void)c;     Value N8_15820 = c[0]; 
return Value(less(get(N8_15820, NM(307), SITE(13686)), Value(9.0), 0));
}
// function 41794
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15878 = c[0]; 
Value l_15879 = ({ const Value t21576[] = {S37_15878, TX(1025), Value(3.0)}; call(G.group3_1497, undefined, t21576, uint32_t(3)); });
(void)(co_await Each{({ const Value t21577 = S37_15878; ({ Arr* t21578 = array(1); spread(t21578, ({ const Value t21579 = l_15879; ({ const Value t21580[] = {Value(function(w1396, "", 2, {S37_15878}, 2))}; invoke(t21579, NM(16), SITE(14039), t21580, uint32_t(1)); }); })); const Value t21578r = invoke(t21577, NM(305), SITE(14040), t21578->a, uint32_t(t21578->n)); keep(t21578); t21578r; }); })});
(void)({ const Value t21581 = l_15879; ({ const Value t21582[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21581, NM(21), SITE(14041), t21582, uint32_t(1)); }); });
Value u_15880 = ({ const Value t21583 = S37_15878; ({ const Value t21584[] = {TX(1479), add(get(S37_15878, NM(7), SITE(14042)), Value(14.0)), Value(26.8), made(SHAPE(285), {Value(13.0), Value(20.0)})}; invoke(t21583, NM(688), SITE(14043), t21584, uint32_t(4)); }); });
double t_15881 = 0.0;
(void)(co_await Each{({ const Value t21585 = S37_15878; ({ const Value t21586[] = {Value(1.0)}; invoke(t21585, NM(1004), SITE(14044), t21586, uint32_t(1)); }); })});
(void)({ const Value t21587 = l_15879; ({ const Value t21588[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21587, NM(21), SITE(14045), t21588, uint32_t(1)); }); });
(void)({ const Value t21589 = S37_15878; ({ const Value t21590[] = {TX(1335), Value((-14.0)), element(l_15879, 0.0)}; invoke(t21589, NM(1051), SITE(14046), t21590, uint32_t(3)); }); });
while ((t_15881 < 1.0)) {
{
(void)(t_15881 = ({ double t21591 = t_15881; (t21591 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t21594 = ({ double t21593 = ({ Value t21592 = add(get(S37_15878, NM(7), SITE(14047)), Value(14.0)); (num(t21592) - (22.0 * t_15881)); }); (t21593 + (2.0 * std::sin((t_15881 * 9.0)))); }); set(u_15880, NM(7), Value(t21594), SITE(14048)); t21594; });
(void)({ const double t21596 = ({ double t21595 = (13.0 + (2.0 * std::sin((t_15881 * 14.0)))); (t21595 + ((t_15881 > 0.85) ? ((t_15881 - 0.85) * 90.0) : 0.0)); }); set(u_15880, NM(668), Value(t21596), SITE(14049)); t21596; });
}
}
(void)({ const bool t21597 = true; set(u_15880, NM(1073), Value(t21597), SITE(14050)); t21597; });
(void)({ const Value t21598 = l_15879; ({ const Value t21599[] = {Value(function(w1399, "", 1, {}, 2))}; invoke(t21598, NM(21), SITE(14051), t21599, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21600 = S37_15878; ({ const Value t21601[] = {({ const Value t21602 = element(l_15879, 0.0); ({ const Value t21603[] = {TX(1276), Value(2.0)}; invoke(t21602, NM(1069), SITE(14052), t21603, uint32_t(2)); }); }), ({ const Value t21604 = element(l_15879, 1.0); ({ const Value t21605[] = {TX(86), Value(3.0), made(SHAPE(140), {TX(86)})}; invoke(t21604, NM(1069), SITE(14053), t21605, uint32_t(3)); }); }), ({ const Value t21606 = element(l_15879, 2.0); ({ const Value t21607[] = {TX(1131), Value(3.0)}; invoke(t21606, NM(1069), SITE(14054), t21607, uint32_t(2)); }); })}; invoke(t21600, NM(305), SITE(14055), t21601, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21608 = S37_15878; ({ Arr* t21609 = array(1); spread(t21609, ({ const Value t21610 = l_15879; ({ const Value t21611[] = {Value(function(w1400, "", 1, {S37_15878}, 2))}; invoke(t21610, NM(16), SITE(14056), t21611, uint32_t(1)); }); })); const Value t21609r = invoke(t21608, NM(305), SITE(14057), t21609->a, uint32_t(t21609->n)); keep(t21609); t21609r; }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42017
Value w1432(const Call& c) { (void)c;   Box* busy3_15917 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_15917->v, NM(1007), SITE(14351));
}
// function 43081
static Sleeper g1547(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_16236 = c.fn->held_()[0]; const Value p_16238 = c.fn->held_()[1];  
while (!truthy(get(a2_16236, NM(1073), SITE(15810)))) {
{
(void)({ const Value t24211 = ({ Value t24210 = get(a2_16236, NM(7), SITE(15811)); add(t24210, Value((num(get(a2_16236, NM(152), SITE(15812))) * 0.8))); }); set(p_16238, NM(7), t24211, SITE(15813)); t24211; });
(void)({ const Value t24212 = get(a2_16236, NM(152), SITE(15814)); set(p_16238, NM(152), t24212, SITE(15815)); t24212; });
(void)({ const Value t24213 = get(a2_16236, NM(1096), SITE(15816)); set(p_16238, NM(1096), t24213, SITE(15817)); t24213; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t24214 = true; set(p_16238, NM(1073), Value(t24214), SITE(15818)); t24214; });
co_return undefined;
}
Value w1547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43098
Value w1549(const Call& c) { (void)c;   const Value S37_16239 = c.fn->held_()[0];  Value i_16243 = c[0]; 
Value a2_16244 = ({ const Value t24248 = S37_16239; ({ const Value t24249[] = {({ const Value t24250 = S37_16239; ({ const Value t24251[] = {TX(1013), TX(1236), TX(1059)}; invoke(t24250, NM(1066), SITE(15834), t24251, uint32_t(3)); }); }), TX(13)}; invoke(t24248, NM(1067), SITE(15835), t24249, uint32_t(2)); }); });
(void)({ const Value t24252 = a2_16244; const Value t24254 = get(t24252, NM(7), SITE(15836)); const double t24255 = (num(t24254) - (num(i_16243) * 1.8)); set(t24252, NM(7), Value(t24255), SITE(15837)); t24255; });
(void)({ const double t24256 = 4.0; set(a2_16244, NM(113), Value(t24256), SITE(15838)); t24256; });
(void)({ const Value t24257 = (truthy(i_16243) ? TX(1571) : TX(1193)); set(a2_16244, NM(114), t24257, SITE(15839)); t24257; });
return a2_16244;
}
// function 45300
Value w1665(const Call& c) { (void)c;   const Value S37_16638 = c.fn->held_()[0];  Value a2_16645 = c[0]; Value i_16646 = c[1]; 
return listed({a2_16645, ({ Value t26709 = ({ Value t26708 = add(get(S37_16638, NM(7), SITE(17432)), Value(0.4)); add(t26708, ({ const Value t26706 = S37_16638; ({ const Value t26707[] = {Value(0.0), Value(2.4)}; invoke(t26706, NM(153), SITE(17433), t26707, uint32_t(2)); }); })); }); add(t26709, Value((num(i_16646) * 0.1))); })});
}
// function 45415
Value w1682(const Call& c) { (void)c;     Value a2_16678 = c[0]; 
return ({ const Value t26965 = ({ 0.0; undefined; }); set(a2_16678, NM(58), t26965, SITE(17606)); t26965; });
}
// trunk3 48283
Value f1764(double T5_17071, Value q2_17015, Value o_17014, Value wag_17021, bool moving_17022, double ph_17026, Value c2_17009) { Globals& G = *now_; 
const Value t28130 = listOf(get(q2_17015, NM(236), SITE(18535))); Value tx_17072 = element(t28130, 0.0); Value ty_17073 = element(t28130, 1.0); Value W9_17074 = element(t28130, 2.0); Value len2_17075 = element(t28130, 3.0); Value e_17076 = ({ const Value t28131 = get(o_17014, NM(919), SITE(18536)); truthy(t28131) ? t28131 : Value(0.0); }); double sw_17077 = ({ double t28132 = (std::sin((num(wag_17021) * 0.7)) * 0.12); (t28132 + (moving_17022 ? (std::sin((ph_17026 * G.TAU22_1583)) * 0.08) : 0.0)); }); double n3_17078 = 8.0; Value L3_17079 = Value(array()); Value R5_17080 = Value(array());
{ double i_17081 = 0.0;
for (; (i_17081 <= n3_17078); (i_17081 = (i_17081 + 1.0))) {
{
double u_17082 = (i_17081 / n3_17078); double X_17083 = ({ double t28136 = ({ Value t28135 = ({ Value t28134 = add(tx_17072, Value((num(W9_17074) * (0.32 + (0.3 * std::sin((u_17082 * 2.4))))))); add(t28134, Value(((((sw_17077 * u_17082) * u_17082) * num(len2_17075)) * 0.5))); }); (num(t28135) - (((u_17082 * u_17082) * num(W9_17074)) * 0.5)); }); (t28136 - (((num(e_17076) * Jmax(0.0, (u_17082 - 0.55))) * num(len2_17075)) * 0.9)); }); double Y_17084 = ({ double t28138 = (num(ty_17073) - ({ double t28137 = (u_17082 * num(len2_17075)); (t28137 * (1.0 - (0.12 * num(e_17076)))); })); (t28138 + (((num(e_17076) * Jpow(Jmax(0.0, (u_17082 - 0.62)), 1.2)) * num(len2_17075)) * 0.9)); }); double t_17085 = ((num(W9_17074) * ((0.5 - (0.34 * u_17082)) + (0.24 * Jpow((1.0 - u_17082), 5.0)))) + T5_17071);
(void)({ const Value t28139 = L3_17079; ({ const Value t28140[] = {listed({Value((X_17083 - t_17085)), Value((Y_17084 + (t_17085 * 0.3)))})}; invoke(t28139, NM(2), SITE(18537), t28140, uint32_t(1)); }); });
(void)({ const Value t28141 = R5_17080; ({ const Value t28142[] = {listed({Value((X_17083 + t_17085)), Value((Y_17084 - (t_17085 * 0.1)))})}; invoke(t28141, NM(1119), SITE(18538), t28142, uint32_t(1)); }); });
}
} }
(void)({ const Value t28143 = c2_17009; invoke(t28143, NM(186), SITE(18539), nullptr, uint32_t(0)); });
for (Walk t28144(({ Arr* t28145 = array(2); spread(t28145, L3_17079); spread(t28145, R5_17080); Value{t28145}; })); t28144.next();) { Value p_17086 = t28144.now();
(void)({ const Value t28146 = c2_17009; ({ Arr* t28147 = array(1); spread(t28147, p_17086); const Value t28147r = invoke(t28146, NM(192), SITE(18540), t28147->a, uint32_t(t28147->n)); keep(t28147); t28147r; }); });
}
(void)({ const Value t28148 = c2_17009; invoke(t28148, NM(191), SITE(18541), nullptr, uint32_t(0)); });
return undefined;
}
// paintMarks 48404
Value f1771(Value where_17112, Value q2_17015, bool big4_17020, Value name_17010, Value c2_17009, Value C6_17018) { 
if ((!truthy(get(q2_17015, NM(1154), SITE(18631))) || ((!big4_17020 && !equal(name_17010, TX(1689))) && !equal(name_17010, TX(1688))))) {
return undefined;
}
(void)({ const Value t28224 = c2_17009; invoke(t28224, NM(35), SITE(18632), nullptr, uint32_t(0)); });
(void)({ const Value t28225 = c2_17009; ({ const Value t28226[] = {(equal(where_17112, TX(264)) ? get(q2_17015, NM(135), SITE(18633)) : get(q2_17015, NM(209), SITE(18634)))}; invoke(t28225, NM(322), SITE(18635), t28226, uint32_t(1)); }); });
for (Walk t28227(get(q2_17015, NM(1154), SITE(18636))); t28227.next();) { const Value t28228 = listOf(t28227.now()); Value W9_17113 = element(t28228, 0.0); Value how_17114 = element(t28228, 1.0); Value p_17115 = element(t28228, 2.0); Value col_17116 = element(t28228, 3.0); Value T5_17117 = element(t28228, 4.0);
if (equal(W9_17113, where_17112)) {
{
if (equal(how_17114, TX(347))) {
{
(void)({ const Value t28229 = element(C6_17018, col_17116); set(c2_17009, NM(27), t28229, SITE(18637)); t28229; });
(void)({ const Value t28230 = c2_17009; ({ const Value t28231[] = {p_17115}; invoke(t28230, NM(188), SITE(18638), t28231, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t28232 = element(C6_17018, col_17116); set(c2_17009, NM(185), t28232, SITE(18639)); t28232; });
(void)({ const Value t28233 = T5_17117; set(c2_17009, NM(189), t28233, SITE(18640)); t28233; });
(void)({ const Value t28234 = c2_17009; ({ const Value t28235[] = {p_17115}; invoke(t28234, NM(190), SITE(18641), t28235, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t28236 = c2_17009; invoke(t28236, NM(40), SITE(18642), nullptr, uint32_t(0)); });
return undefined;
}
// function 55179
Value w1882(const Call& c) { Globals& G = *now_; (void)c;     Value p2_18430 = c[0]; 
for (Walk t30771(listed({Value((-1.0)), Value(1.0)})); t30771.next();) { Value d_18431 = t30771.now();
{
(void)({ const Value t30772 = p2_18430; ({ const Value t30773[] = {glue({TX(1818), Value((num(d_18431) * 0.06)), TX(1819), Value((num(d_18431) * 0.1)), TX(1820), Value((num(d_18431) * 0.1)), TX(1821)}), Value(0.0), TX(1822), Value(0.013)}; invoke(t30772, NM(253), SITE(20105), t30773, uint32_t(4)); }); });
(void)({ const Value t30774 = p2_18430; ({ const Value t30775[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_18431) * 0.05)), Value((-0.12))})}), TX(1822), Value(0.012)}; invoke(t30774, NM(210), SITE(20106), t30775, uint32_t(3)); }); });
}
}
(void)({ const Value t30776 = p2_18430; ({ const Value t30777[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1822), Value(0.009)}; invoke(t30776, NM(210), SITE(20107), t30777, uint32_t(3)); }); });
(void)({ const Value t30778 = p2_18430; ({ const Value t30779[] = {Value(0.0), Value(0.0), Value(0.015), TX(1823), G.INK5_1848, Value(0.003)}; invoke(t30778, NM(150), SITE(20108), t30779, uint32_t(6)); }); });
return undefined;
}
// g 56295
double f1964(Value X_19030, Value t_18996) { 
return f1963(X_19030, 7.0, t_18996);
}
Value w1964(const Call& c) { (void)c; const Value t_18996 = c.fn->held_()[0]; return Value(f1964(c[0], t_18996)); }
// dim15 59841
Value f2172(Value o_20908, Box* tone3_20035, Value z_20876, Box* L3_19992, Box* ground5_20028, Box* airy2_20033, Value st4_19938, Box* here3_19963) { Globals& G = *now_; 
return ({ const Value t36277[] = {({ const Value t36278[] = {f2386(z_20876, ({ const Value t36279 = L3_19992->v; ({ const Value t36280[] = {o_20908}; invoke(t36279, NM(302), SITE(23303), t36280, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23304)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23305)))))))}; call(G.mixc2_1916, undefined, t36278, uint32_t(3)); })}; call(G.css2_1915, undefined, t36277, uint32_t(1)); });
}
// footOf2 59880
Value f2173(double n3_20909, double dx_20910, double X_20911, double a2_20912, double b_20913, Box* land2_19953, Box* f3_19956, Value rill_20016) { 
Value R5_20914 = element(get(land2_19953->v, NM(778), SITE(23306)), n3_20909);
double low9_20915 = 1000000000.0;
{ double i_20916 = std::floor(((X_20911 + a2_20912) / dx_20910)); double e_20917 = std::ceil(((X_20911 + b_20913) / dx_20910)); double q2_20918 = Jmax(1.0, std::floor(((e_20917 - i_20916) / 8.0)));
for (; ; (void)(i_20916 = Jmin(e_20917, (i_20916 + q2_20918)))) {
{
Value k2_20919 = ({ const Value t36282 = land2_19953->v; ({ const Value t36283[] = {Value(n3_20909), f3_19956->v, Value(i_20916)}; invoke(t36282, NM(1420), SITE(23307), t36283, uint32_t(3)); }); });
(void)(low9_20915 = ({ double t36286 = low9_20915; Jmin(t36286, num((truthy(element(get(R5_20914, NM(493), SITE(23310)), k2_20919)) ? Value(({ Value t36285 = element(get(R5_20914, NM(209), SITE(23308)), k2_20919); Jmax(num(t36285), num(add(({ const Value t36284 = rill_20016; truthy(t36284) ? t36284 : Value(0.0); }), Value(0.3)))); })) : element(get(R5_20914, NM(209), SITE(23309)), k2_20919)))); }));
if ((i_20916 >= e_20917)) {
return Value(low9_20915);
}
}
} }
return undefined;
}
// lay3 59989
Value f2179(Value n3_20969, Value z_20970, Box* CASTS_19996, Box* c2_19935, Box* ROW6_19997, Box* L3_19992, Box* SUN2_19994, Box* SOFT9_19995, Box* PX_19971, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_19996->v, SITE(23406)))) {
return undefined;
}
Value next3_20971 = ({ const Value t36459 = ({ Value t36458 = G.Z3_1984; element(t36458, add(n3_20969, Value(1.0))); }); !t36459.none() ? t36459 : Value((-1000000000.0)); }); Value far7_20972 = ({ const Value t36460 = CASTS_19996->v; ({ const Value t36461[] = {Value(function(w2180, "", 1, {}, 2))}; invoke(t36460, NM(56), SITE(23407), t36461, uint32_t(1)); }); });
if (truthy(far7_20972)) {
{
(void)({ const Value t36462 = c2_19935->v; invoke(t36462, NM(35), SITE(23408), nullptr, uint32_t(0)); });
(void)({ const Value t36463 = c2_19935->v; invoke(t36463, NM(186), SITE(23409), nullptr, uint32_t(0)); });
Value T6_20976 = get(ROW6_19997->v, NM(13), SITE(23410));
(void)call(T6_20976, undefined, nullptr, uint32_t(0));
(void)({ const Value t36464 = c2_19935->v; invoke(t36464, NM(322), SITE(23411), nullptr, uint32_t(0)); });
}
}
Value N8_20973 = ({ const Value t36465 = CASTS_19996->v; ({ const Value t36466[] = {Value(function(w2181, "", 2, {}, 2)), Value(1.0)}; invoke(t36465, NM(475), SITE(23412), t36466, uint32_t(2)); }); });
(void)({ Value t36480 = c2_19935->v; ({ const Value t36479 = ({ const Value t36467[] = {({ const Value t36468[] = {({ const Value t36469[] = {G.BLACK7_1994, G.SKYDARK_1995, get(L3_19992->v, NM(298), SITE(23413))}; call(G.mixc2_1916, undefined, t36469, uint32_t(3)); }), get(L3_19992->v, NM(79), SITE(23414)), Value((0.3 * num(get(L3_19992->v, NM(1366), SITE(23415)))))}; call(G.mixc2_1916, undefined, t36468, uint32_t(3)); }), ({ const Value t36470[] = {Value(({ double t36478 = ({ double t36477 = ({ double t36473 = (0.3 + (0.16 * num(get(L3_19992->v, NM(1366), SITE(23416))))); (t36473 * ({ double t36472 = (0.8 * num(get(L3_19992->v, NM(1366), SITE(23417)))); Jmax(t36472, ({ double t36471 = (num(get(L3_19992->v, NM(297), SITE(23418))) * 1.5); Jmin(t36471, (0.25 + (0.75 * num(get(L3_19992->v, NM(297), SITE(23419)))))); })); })); }); (t36477 * num(({ const Value t36474[] = {Value(0.62), Value(1.0), Value(({ Value t36476 = get(SUN2_19994->v, NM(210), SITE(23420)); (num(t36476) / num(({ const Value t36475 = get(get(L3_19992->v, NM(590), SITE(23421)), NM(59), SITE(23422)); truthy(t36475) ? t36475 : Value(1.0); }))); }))}; call(G.mix3_257, undefined, t36474, uint32_t(3)); }))); }); (t36478 * num(get(SOFT9_19995->v, NM(36), SITE(23423)))); })), N8_20973}; call(G.each_442, undefined, t36470, uint32_t(2)); })}; call(G.css2_1915, undefined, t36467, uint32_t(2)); }); set(t36480, NM(27), t36479, SITE(23424)); t36479; }); });
{ double e_20979 = 0.0;
for (; less(Value(e_20979), N8_20973, 0); (e_20979 = (e_20979 + 1.0))) {
{
(void)({ const Value t36482 = c2_19935->v; invoke(t36482, NM(186), SITE(23425), nullptr, uint32_t(0)); });
for (Walk t36483(CASTS_19996->v); t36483.next();) { Value o_20980 = t36483.now();
{
Value q2_20981 = ({ Value t36485 = get(o_20980, NM(226), SITE(23426)); element(t36485, (equal(N8_20973, lengthOf(get(o_20980, NM(226), SITE(23429)), SITE(23430))) ? e_20979 : double(i32((({ double t36484 = e_20979; (t36484 * num(lengthOf(get(o_20980, NM(226), SITE(23427)), SITE(23428)))); }) / num(N8_20973))) | i32(0.0)))); });
{ double i_20982 = 0.0;
for (; ({ double t36487 = i_20982; less(Value(t36487), lengthOf(q2_20981, SITE(23431)), 0); }); (void)(i_20982 = (i_20982 + 3.0))) {
{
Value x_20983 = ({ Value t36488 = element(q2_20981, i_20982); f2365(t36488, element(q2_20981, (i_20982 + 2.0)), carX_19966, s2_19958, f3_19956, dz_19948); }); double y_20984 = (({ Value t36489 = element(q2_20981, (i_20982 + 1.0)); f2366(t36489, element(q2_20981, (i_20982 + 2.0)), yh_19968, H0_19965, f3_19956, dz_19948); }) + 0.8);
if (truthy(i_20982)) { (void)({ const Value t36490 = c2_19935->v; ({ const Value t36491[] = {x_20983, Value(y_20984)}; invoke(t36490, NM(192), SITE(23432), t36491, uint32_t(2)); }); });
 } else { (void)({ const Value t36492 = c2_19935->v; ({ const Value t36493[] = {x_20983, Value(y_20984)}; invoke(t36492, NM(193), SITE(23433), t36493, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36494 = c2_19935->v; invoke(t36494, NM(191), SITE(23434), nullptr, uint32_t(0)); });
(void)({ const Value t36495 = n3_20969; set(o_20980, NM(1420), t36495, SITE(23435)); t36495; });
}
}
(void)({ const Value t36496 = c2_19935->v; invoke(t36496, NM(188), SITE(23436), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_20972)) {
(void)({ const Value t36497 = c2_19935->v; invoke(t36497, NM(40), SITE(23437), nullptr, uint32_t(0)); });
}
double k2_20974 = 0.0;
for (Walk t36498(CASTS_19996->v); t36498.next();) { Value q2_20985 = t36498.now();
if (less(get(q2_20985, NM(76), SITE(23438)), next3_20971, 0)) {
(void)({ const Value t36500 = q2_20985; put(CASTS_19996->v, Value(({ const double t36499 = k2_20974; k2_20974 = (t36499 + 1.0); t36499; })), t36500); t36500; });
}
}
(void)({ const double t36501 = k2_20974; set(CASTS_19996->v, NM(55), Value(t36501), SITE(23439)); t36501; });
return undefined;
}
// on13 60285
Value f2210(double X_21188, Value world_19937, bool pole2_21175, Value st4_19938) { 
Value q2_21189 = ({ const Value t36991 = world_19937; ({ const Value t36992[] = {Value(X_21188)}; invoke(t36991, NM(440), SITE(23737), t36992, uint32_t(1)); }); });
return ({ const Value t36996 = ({ const Value t36993 = q2_21189; !truthy(t36993) ? t36993 : Value(equal(get(q2_21189, NM(494), SITE(23738)), Value(pole2_21175))); }); !truthy(t36996) ? t36996 : Value(!truthy(get(({ const Value t36994 = world_19937; ({ const Value t36995[] = {Value(X_21188), get(st4_19938, NM(160), SITE(23739))}; invoke(t36994, NM(54), SITE(23740), t36995, uint32_t(2)); }); }), NM(487), SITE(23741)))); });
}
// thing2 60345
Value f2214(Value i_21219, Box* f3_19956, Box* dz_19948, Box* PX_19971, Box* PY_19972, Value world_19937, Box* airy2_20033, Box* tone3_20035, Box* L3_19992, Value MATS_20022, Value line__20032, Box* win3_20014, Box* c2_19935, Box* time_19950, Box* bot_19969, Box* big4_20039, Box* here3_19963, Box* land2_19953, Box* turn6_19952, Value box10_19936, Box* right_19970, Box* hour_20010, Box* k_19955, Box* carX_19966, Box* s2_19958, Value st4_19938, Box* yh_19968, Box* H0_19965, Box* ground5_20028, Box* gone__19951, Box* keep4_20046, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* X02_20070, Box* X12_20071, Box* line9_20031, Box* pale2_20030, Box* white2_19986, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
double m3_21220 = (num(f3_19956->v) / num(add(get(i_21219, NM(146), SITE(23758)), dz_19948->v)));
Box* X_21221 = box(({ Value t37017 = get(i_21219, NM(78), SITE(23759)); f2365(t37017, get(i_21219, NM(146), SITE(23760)), carX_19966, s2_19958, f3_19956, dz_19948); })); Box* y_21222 = box(Value(({ Value t37026 = (truthy(({ Value t37023; t37023 = ({ const Value t37024 = get(get(world_19937, NM(79), SITE(23766)), NM(1466), SITE(23767)); if (t37024.none()) goto L37022; ({ const Value t37025[] = {get(i_21219, NM(124), SITE(23768))}; invoke(t37024, NM(58), SITE(23769), t37025, uint32_t(1)); }); }); L37022: t37023; })) ? ({ const Value t37018 = world_19937; ({ const Value t37019[] = {get(i_21219, NM(78), SITE(23761))}; invoke(t37018, NM(42), SITE(23762), t37019, uint32_t(1)); }); }) : ({ Value t37020 = get(i_21219, NM(124), SITE(23763)); Value t37021 = get(i_21219, NM(78), SITE(23764)); f2213(t37020, t37021, get(i_21219, NM(146), SITE(23765)), st4_19938, land2_19953); })); f2366(t37026, get(i_21219, NM(146), SITE(23770)), yh_19968, H0_19965, f3_19956, dz_19948); })));
Value r_21223 = Value(function(w2215, "r", 1, {i_21219}, 2)); double haze2_21224 = f2384(get(i_21219, NM(146), SITE(23771)), st4_19938, here3_19963); Value mat5_21225 = Value(function(w2216, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_20035), 0), i_21219, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); Value sunny_21226 = ({ const Value t37027 = Value(function(w2217, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_20035), 0), i_21219, Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(reinterpret_cast<uint64_t>(ground5_20028), 0), Value(reinterpret_cast<uint64_t>(airy2_20033), 0), st4_19938, Value(reinterpret_cast<uint64_t>(here3_19963), 0)}, 2)); set(mat5_21225, NM(297), t37027, SITE(23772)); t37027; }); Value col_21227 = (truthy(element(MATS_20022, get(i_21219, NM(124), SITE(23776)))) ? f2216(element(MATS_20022, get(i_21219, NM(124), SITE(23773))), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963) : ({ const Value t37028[] = {({ const Value t37029[] = {f2386(get(i_21219, NM(146), SITE(23774)), undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(23775)), Value(0.5)}; call(G.mixc2_1916, undefined, t37029, uint32_t(3)); })}; call(G.css2_1915, undefined, t37028, uint32_t(1)); })); Value soil_21228 = ({ const Value t37030[] = {f2386(get(i_21219, NM(146), SITE(23777)), undefined, ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963)}; call(G.css2_1915, undefined, t37030, uint32_t(1)); }); Value line10_21229 = ({ const Value t37031[] = {({ const Value t37032[] = {line__20032, get(L3_19992->v, NM(308), SITE(23778)), Value(haze2_21224)}; call(G.mixc2_1916, undefined, t37032, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_21224)))}; call(G.css2_1915, undefined, t37031, uint32_t(2)); }); Value lit7_21230 = Value(function(w2218, "lit7", 0, {Value(reinterpret_cast<uint64_t>(L3_19992), 0), r_21223, Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(haze2_21224), i_21219}, 2)); Value flood__21231 = ({ const Value t37033 = L3_19992->v; ({ const Value t37034[] = {f2215(Value(59.0), undefined, i_21219)}; invoke(t37033, NM(299), SITE(23779), t37034, uint32_t(1)); }); }); Value box__21232 = Value(function(w2219, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X_21221), 0), Value(m3_21220), Value(reinterpret_cast<uint64_t>(y_21222), 0)}, 2));
(void)({ const double t37035 = 0.8; set(c2_19935->v, NM(189), Value(t37035), SITE(23780)); t37035; });
(void)({ const Value t37036 = line10_21229; set(c2_19935->v, NM(185), t37036, SITE(23781)); t37036; });
(void)({ const Value t37037 = col_21227; set(c2_19935->v, NM(27), t37037, SITE(23782)); t37037; });
Value done2_21233 = Value(function(w2220, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_19935), 0)}, 2)); double blink2_21234 = ((std::sin(((num(time_19950->v) * G.TAU34_1978) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_21235 = Value(function(w2221, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_19992), 0), Value(m3_21220), Value(haze2_21224), Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X_21221), 0), Value(reinterpret_cast<uint64_t>(y_21222), 0)}, 2));
if ((({ Value t37038 = y_21222->v; less(t37038, add(bot_19969->v, Value(60.0)), 1); }) && !equal(get(i_21219, NM(124), SITE(23783)), TX(1876)))) {
return undefined;
}
{ const Value t37039 = get(i_21219, NM(124), SITE(23784)); int t37040 = -1; if (t37040 < 0 && equal(t37039, TX(232))) t37040 = 0; if (t37040 < 0 && equal(t37039, TX(1877))) t37040 = 1; if (t37040 < 0 && equal(t37039, TX(1878))) t37040 = 2; if (t37040 < 0 && equal(t37039, TX(234))) t37040 = 3; if (t37040 < 0 && equal(t37039, TX(1879))) t37040 = 4; if (t37040 < 0 && equal(t37039, TX(1880))) t37040 = 5; if (t37040 < 0 && equal(t37039, TX(1881))) t37040 = 6; if (t37040 < 0 && equal(t37039, TX(1882))) t37040 = 7; if (t37040 < 0 && equal(t37039, TX(1883))) t37040 = 8; if (t37040 < 0 && equal(t37039, TX(1637))) t37040 = 9; if (t37040 < 0 && equal(t37039, TX(1884))) t37040 = 10; if (t37040 < 0 && equal(t37039, TX(1885))) t37040 = 11; if (t37040 < 0 && equal(t37039, TX(1886))) t37040 = 12; if (t37040 < 0 && equal(t37039, TX(1876))) t37040 = 13; if (t37040 < 0 && equal(t37039, TX(236))) t37040 = 14; if (t37040 < 0 && equal(t37039, TX(1887))) t37040 = 15; if (t37040 < 0 && equal(t37039, TX(1888))) t37040 = 16; if (t37040 < 0 && equal(t37039, TX(1889))) t37040 = 17; if (t37040 < 0 && equal(t37039, TX(231))) t37040 = 18; if (t37040 < 0) t37040 = 19; switch (t37040) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_21251 = (equal(get(i_21219, NM(124), SITE(23786)), TX(232)) ? (9.0 + double(i32((num(f2215(Value(1.0), undefined, i_21219)) * 7.0)) | i32(0.0))) : (equal(get(i_21219, NM(124), SITE(23785)), TX(1878)) ? 2.0 : 1.0)); Value g_21252 = f2387(Value(0.42), Value(m3_21220), undefined, st4_19938, f3_19956); Value win4_21253 = Value(array());
{ double j_21254 = 0.0;
for (; (j_21254 < n3_21251); (j_21254 = (j_21254 + 1.0))) {
{
double a2_21255 = ({ double t37042 = (((j_21254 - (n3_21251 / 2.0)) * 15.0) * num(g_21252)); (t37042 + ((num(f2215(Value(2.0), Value(j_21254), i_21219)) * 9.0) * num(g_21252))); }); double W9_21256 = ((9.0 + (6.0 * num(f2215(Value(3.0), Value(j_21254), i_21219)))) * num(g_21252)); double hh_21257 = ((4.0 + (2.5 * num(f2215(Value(4.0), Value(j_21254), i_21219)))) * num(g_21252)); double rf_21258 = (3.2 * num(g_21252)); double up6_21259 = ((num(f2215(Value(5.0), Value(j_21254), i_21219)) * 5.0) * num(g_21252));
if (((std::fabs(a2_21255) < (9.0 * num(g_21252))) && (n3_21251 > 4.0))) {
continue;
}
(void)({ const Value t37043 = c2_19935->v; invoke(t37043, NM(186), SITE(23787), nullptr, uint32_t(0)); });
(void)({ const Value t37044 = c2_19935->v; ({ const Value t37045[] = {add(X_21221->v, Value((a2_21255 * m3_21220))), add(y_21222->v, Value(3.0))}; invoke(t37044, NM(193), SITE(23788), t37045, uint32_t(2)); }); });
(void)({ const Value t37046 = c2_19935->v; ({ const Value t37047[] = {add(X_21221->v, Value((a2_21255 * m3_21220))), Value((num(y_21222->v) - ((up6_21259 + hh_21257) * m3_21220)))}; invoke(t37046, NM(192), SITE(23789), t37047, uint32_t(2)); }); });
(void)({ const Value t37048 = c2_19935->v; ({ const Value t37049[] = {add(X_21221->v, Value(((a2_21255 + (W9_21256 * 0.5)) * m3_21220))), Value((num(y_21222->v) - (((up6_21259 + hh_21257) + rf_21258) * m3_21220)))}; invoke(t37048, NM(192), SITE(23790), t37049, uint32_t(2)); }); });
(void)({ const Value t37050 = c2_19935->v; ({ const Value t37051[] = {add(X_21221->v, Value(((a2_21255 + W9_21256) * m3_21220))), Value((num(y_21222->v) - ((up6_21259 + hh_21257) * m3_21220)))}; invoke(t37050, NM(192), SITE(23791), t37051, uint32_t(2)); }); });
(void)({ const Value t37052 = c2_19935->v; ({ const Value t37053[] = {add(X_21221->v, Value(((a2_21255 + W9_21256) * m3_21220))), add(y_21222->v, Value(3.0))}; invoke(t37052, NM(192), SITE(23792), t37053, uint32_t(2)); }); });
(void)f2220(c2_19935);
if (less(get(L3_19992->v, NM(298), SITE(23793)), Value(0.1), 1)) {
{
(void)({ const Value t37054 = c2_19935->v; invoke(t37054, NM(186), SITE(23794), nullptr, uint32_t(0)); });
(void)({ const Value t37055 = c2_19935->v; ({ const Value t37056[] = {add(X_21221->v, Value(((a2_21255 - 0.4) * m3_21220))), Value((num(y_21222->v) - ((up6_21259 + hh_21257) * m3_21220)))}; invoke(t37055, NM(193), SITE(23795), t37056, uint32_t(2)); }); });
(void)({ const Value t37057 = c2_19935->v; ({ const Value t37058[] = {add(X_21221->v, Value(((a2_21255 + (W9_21256 * 0.5)) * m3_21220))), Value((num(y_21222->v) - (((up6_21259 + hh_21257) + rf_21258) * m3_21220)))}; invoke(t37057, NM(192), SITE(23796), t37058, uint32_t(2)); }); });
(void)({ const Value t37059 = c2_19935->v; ({ const Value t37060[] = {add(X_21221->v, Value((((a2_21255 + W9_21256) + 0.4) * m3_21220))), Value((num(y_21222->v) - ((up6_21259 + hh_21257) * m3_21220)))}; invoke(t37059, NM(192), SITE(23797), t37060, uint32_t(2)); }); });
(void)({ const Value t37061 = c2_19935->v; invoke(t37061, NM(191), SITE(23798), nullptr, uint32_t(0)); });
(void)({ Value t37064 = c2_19935->v; ({ const Value t37063 = ({ const Value t37062[] = {(equal(get(i_21219, NM(124), SITE(23799)), TX(1878)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_21254, 3.0)) ? G.ROOF_1997 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_21226, undefined, t37062, uint32_t(1)); }); set(t37064, NM(27), t37063, SITE(23800)); t37063; }); });
(void)f2220(c2_19935);
(void)({ const Value t37065 = col_21227; set(c2_19935->v, NM(27), t37065, SITE(23801)); t37065; });
}
}
if (less(f2215(Value(6.0), Value(j_21254), i_21219), Value(0.7), 0)) {
(void)({ const Value t37066 = win4_21253; ({ const Value t37067[] = {listed({Value((a2_21255 + (W9_21256 * (0.2 + (0.5 * num(f2215(Value(7.0), Value(j_21254), i_21219))))))), Value((up6_21259 + (hh_21257 * 0.45)))})}; invoke(t37066, NM(2), SITE(23802), t37067, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_21219, NM(124), SITE(23803)), TX(1878))) {
{
double q2_21260 = (equal(get(i_21219, NM(124), SITE(23804)), TX(232)) ? (num(g_21252) * (1.0 + (0.3 * num(f2215(Value(8.0), undefined, i_21219))))) : 1.1);
(void)({ const Value t37068 = c2_19935->v; invoke(t37068, NM(186), SITE(23805), nullptr, uint32_t(0)); });
(void)f2219(Value(0.0), Value(0.0), Value((13.0 * q2_21260)), Value((8.0 * q2_21260)), c2_19935, X_21221, m3_21220, y_21222);
(void)f2219(Value(((-5.0) * q2_21260)), Value(0.0), Value((5.0 * q2_21260)), Value((17.0 * q2_21260)), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
(void)({ const Value t37069 = c2_19935->v; invoke(t37069, NM(186), SITE(23806), nullptr, uint32_t(0)); });
(void)({ Value t37071 = c2_19935->v; ({ const Value t37070 = f2216(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37071, NM(27), t37070, SITE(23807)); t37070; }); });
(void)({ const Value t37072 = c2_19935->v; ({ const Value t37073[] = {Value((num(X_21221->v) - ((5.6 * q2_21260) * m3_21220))), Value((num(y_21222->v) - ((17.0 * q2_21260) * m3_21220)))}; invoke(t37072, NM(193), SITE(23808), t37073, uint32_t(2)); }); });
(void)({ const Value t37074 = c2_19935->v; ({ const Value t37075[] = {Value((num(X_21221->v) - ((2.5 * q2_21260) * m3_21220))), Value(({ Value t37076 = y_21222->v; (num(t37076) - (((less(f2215(Value(9.0), undefined, i_21219), Value(0.6), 0) ? 33.0 : 25.0) * q2_21260) * m3_21220)); }))}; invoke(t37074, NM(192), SITE(23809), t37075, uint32_t(2)); }); });
(void)({ const Value t37077 = c2_19935->v; ({ const Value t37078[] = {add(X_21221->v, Value(((0.6 * q2_21260) * m3_21220))), Value((num(y_21222->v) - ((17.0 * q2_21260) * m3_21220)))}; invoke(t37077, NM(192), SITE(23810), t37078, uint32_t(2)); }); });
(void)f2220(c2_19935);
(void)({ Value t37080 = c2_19935->v; ({ const Value t37079 = f2216(G.ROOF_1997, undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37080, NM(27), t37079, SITE(23811)); t37079; }); });
(void)({ const Value t37081 = c2_19935->v; invoke(t37081, NM(186), SITE(23812), nullptr, uint32_t(0)); });
(void)({ const Value t37082 = c2_19935->v; ({ const Value t37083[] = {X_21221->v, Value((num(y_21222->v) - ((8.0 * q2_21260) * m3_21220)))}; invoke(t37082, NM(193), SITE(23813), t37083, uint32_t(2)); }); });
(void)({ const Value t37084 = c2_19935->v; ({ const Value t37085[] = {add(X_21221->v, Value(((6.5 * q2_21260) * m3_21220))), Value((num(y_21222->v) - ((13.0 * q2_21260) * m3_21220)))}; invoke(t37084, NM(192), SITE(23814), t37085, uint32_t(2)); }); });
(void)({ const Value t37086 = c2_19935->v; ({ const Value t37087[] = {add(X_21221->v, Value(((13.0 * q2_21260) * m3_21220))), Value((num(y_21222->v) - ((8.0 * q2_21260) * m3_21220)))}; invoke(t37086, NM(192), SITE(23815), t37087, uint32_t(2)); }); });
(void)f2220(c2_19935);
(void)({ const Value t37088 = win4_21253; ({ const Value t37089[] = {listed({Value((5.0 * q2_21260)), Value((4.0 * q2_21260))})}; invoke(t37088, NM(2), SITE(23816), t37089, uint32_t(1)); }); });
}
}
(void)({ const Value t37090 = win4_21253; ({ const Value t37091[] = {Value(function(w2222, "", 2, {Value(m3_21220), lit7_21230, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X_21221), 0), Value(reinterpret_cast<uint64_t>(y_21222), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), r_21223, Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(haze2_21224), i_21219}, 2))}; invoke(t37090, NM(21), SITE(23817), t37091, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_21265 = 1.5;
(void)({ const Value t37092 = soil_21228; set(c2_19935->v, NM(27), t37092, SITE(23818)); t37092; });
(void)({ const Value t37093 = c2_19935->v; invoke(t37093, NM(186), SITE(23819), nullptr, uint32_t(0)); });
(void)({ const Value t37094 = c2_19935->v; ({ const Value t37095[] = {Value((num(X_21221->v) - (95.0 * m3_21220))), add(y_21222->v, Value(4.0))}; invoke(t37094, NM(193), SITE(23820), t37095, uint32_t(2)); }); });
(void)({ const Value t37096 = c2_19935->v; ({ const Value t37097[] = {Value((num(X_21221->v) - (45.0 * m3_21220))), Value((num(y_21222->v) - (22.0 * m3_21220))), Value((num(X_21221->v) - (34.0 * m3_21220))), Value((num(y_21222->v) - (26.0 * m3_21220)))}; invoke(t37096, NM(248), SITE(23821), t37097, uint32_t(4)); }); });
(void)({ const Value t37098 = c2_19935->v; ({ const Value t37099[] = {add(X_21221->v, Value((40.0 * m3_21220))), Value((num(y_21222->v) - (26.0 * m3_21220)))}; invoke(t37098, NM(192), SITE(23822), t37099, uint32_t(2)); }); });
(void)({ const Value t37100 = c2_19935->v; ({ const Value t37101[] = {add(X_21221->v, Value((60.0 * m3_21220))), Value((num(y_21222->v) - (18.0 * m3_21220))), add(X_21221->v, Value((105.0 * m3_21220))), add(y_21222->v, Value(4.0))}; invoke(t37100, NM(248), SITE(23823), t37101, uint32_t(4)); }); });
(void)f2220(c2_19935);
(void)(y_21222->v = Value((num(y_21222->v) - (25.0 * m3_21220))));
(void)({ Value t37109 = c2_19935->v; ({ const Value t37108 = ({ const Value t37102[] = {({ const Value t37103[] = {({ const Value t37104[] = {({ Value t37107 = get(i_21219, NM(146), SITE(23824)); f2386(t37107, ({ const Value t37105 = L3_19992->v; ({ const Value t37106[] = {get(MATS_20022, NM(1467), SITE(23825))}; invoke(t37105, NM(302), SITE(23826), t37106, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); }), get(L3_19992->v, NM(79), SITE(23827)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(23828))))))}; call(G.mixc2_1916, undefined, t37104, uint32_t(3)); }), G.WARM10_1990, Value((0.16 * num(flood__21231)))}; call(G.mixc2_1916, undefined, t37103, uint32_t(3)); })}; call(G.css2_1915, undefined, t37102, uint32_t(1)); }); set(t37109, NM(27), t37108, SITE(23829)); t37108; }); });
(void)({ const Value t37110 = c2_19935->v; invoke(t37110, NM(186), SITE(23830), nullptr, uint32_t(0)); });
for (Walk t37111(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t37111.next();) { const Value t37112 = listOf(t37111.now()); Value a2_21266 = element(t37112, 0.0); Value b_21267 = element(t37112, 1.0); Value W9_21268 = element(t37112, 2.0);
(void)({ double t37113 = ((num(a2_21266) * q2_21265) * 0.8); double t37114 = ((num(W9_21268) * q2_21265) * 0.8); f2219(Value(t37113), Value(0.0), Value(t37114), Value(((num(b_21267) * q2_21265) * 0.8)), c2_19935, X_21221, m3_21220, y_21222); });
}
(void)f2220(c2_19935);
(void)({ Value t37116 = c2_19935->v; ({ const Value t37115 = f2216(G.ROOF_1997, undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37116, NM(27), t37115, SITE(23831)); t37115; }); });
(void)({ const Value t37117 = c2_19935->v; invoke(t37117, NM(186), SITE(23832), nullptr, uint32_t(0)); });
(void)({ const Value t37118 = c2_19935->v; ({ const Value t37119[] = {Value((num(X_21221->v) - ((34.5 * 1.2) * m3_21220))), Value((num(y_21222->v) - ((22.0 * 1.2) * m3_21220)))}; invoke(t37118, NM(193), SITE(23833), t37119, uint32_t(2)); }); });
(void)({ const Value t37120 = c2_19935->v; ({ const Value t37121[] = {Value((num(X_21221->v) - ((29.5 * 1.2) * m3_21220))), Value((num(y_21222->v) - ((32.0 * 1.2) * m3_21220)))}; invoke(t37120, NM(192), SITE(23834), t37121, uint32_t(2)); }); });
(void)({ const Value t37122 = c2_19935->v; ({ const Value t37123[] = {Value((num(X_21221->v) - ((24.5 * 1.2) * m3_21220))), Value((num(y_21222->v) - ((22.0 * 1.2) * m3_21220)))}; invoke(t37122, NM(192), SITE(23835), t37123, uint32_t(2)); }); });
(void)f2220(c2_19935);
(void)({ const Value t37124 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t37125[] = {Value(function(w2223, "", 2, {lit7_21230, Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X_21221), 0), Value(m3_21220), Value(reinterpret_cast<uint64_t>(y_21222), 0), Value(reinterpret_cast<uint64_t>(L3_19992), 0), r_21223, Value(reinterpret_cast<uint64_t>(win3_20014), 0), Value(haze2_21224), i_21219}, 2))}; invoke(t37124, NM(21), SITE(23836), t37125, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_21272 = (3.0 + double(i32((num(f2215(Value(1.0), undefined, i_21219)) * 5.0)) | i32(0.0))); Value wind_21273 = get(here3_19963->v, NM(350), SITE(23837));
{ double j_21274 = 0.0;
for (; (j_21274 < n3_21272); (j_21274 = (j_21274 + 1.0))) {
{
double zz_21275 = ({ Value t37127 = get(i_21219, NM(146), SITE(23838)); (num(t37127) * (1.0 + (0.35 * num(f2215(Value(2.0), Value(j_21274), i_21219))))); }); double mm_21276 = (num(f3_19956->v) / num(add(Value(zz_21275), dz_19948->v))); Value gx_21277 = f2365(({ Value t37129 = ({ Value t37128 = get(i_21219, NM(78), SITE(23839)); add(t37128, Value(((j_21274 - (n3_21272 / 2.0)) * 430.0))); }); add(t37129, Value((num(f2215(Value(3.0), Value(j_21274), i_21219)) * 160.0))); }), Value(zz_21275), carX_19966, s2_19958, f3_19956, dz_19948); double gy_21278 = (less(get(i_21219, NM(146), SITE(23842)), Value(4500.0), 1) ? f2366(Value(0.0), Value(zz_21275), yh_19968, H0_19965, f3_19956, dz_19948) : f2366(({ const Value t37130 = land2_19953->v; ({ const Value t37131[] = {({ Value t37132 = get(i_21219, NM(78), SITE(23840)); add(t37132, Value(((j_21274 - (n3_21272 / 2.0)) * 430.0))); }), Value(zz_21275)}; invoke(t37130, NM(54), SITE(23841), t37131, uint32_t(2)); }); }), Value(zz_21275), yh_19968, H0_19965, f3_19956, dz_19948)); double hub2_21279 = ((105.0 + (25.0 * num(f2215(Value(4.0), undefined, i_21219)))) * mm_21276); double R5_21280 = ((56.0 + (10.0 * num(f2215(Value(4.0), undefined, i_21219)))) * mm_21276); double a2_21281 = ({ double t37136 = ({ Value t37134 = f2364(TX(1890), Value((num(({ const Value t37133[] = {wind_21273, Value(3.0), Value(11.0)}; call(G.clamp4_256, undefined, t37133, uint32_t(3)); })) * 0.115)), gone__19951); (num(t37134) * (0.9 + (0.2 * num(f2215(Value(6.0), Value(j_21274), i_21219))))); }); (t37136 + ({ Value t37135 = f2215(Value(5.0), Value(j_21274), i_21219); (num(t37135) * G.TAU34_1978); })); });
if ((less(gx_21277, Value((num(get(box10_19936, NM(7), SITE(23843))) - 60.0)), 0) || less(gx_21277, add(right_19970->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t37141 = c2_19935->v; ({ const Value t37140 = ({ const Value t37137[] = {({ const Value t37138[] = {({ const Value t37139[] = {get(L3_19992->v, NM(49), SITE(23844)), G.WHITE9_1991, Value(0.12)}; call(G.mixc2_1916, undefined, t37139, uint32_t(3)); }), get(L3_19992->v, NM(308), SITE(23845)), Value(f2384(Value(zz_21275), st4_19938, here3_19963))}; call(G.mixc2_1916, undefined, t37138, uint32_t(3)); }), Value(0.95)}; call(G.css2_1915, undefined, t37137, uint32_t(2)); }); set(t37141, NM(185), t37140, SITE(23846)); t37140; }); });
(void)({ Value t37144 = c2_19935->v; ({ const Value t37143 = ({ const Value t37142[] = {Value((3.4 * mm_21276)), Value(0.9), Value(1.8)}; call(G.clamp4_256, undefined, t37142, uint32_t(3)); }); set(t37144, NM(189), t37143, SITE(23847)); t37143; }); });
(void)({ const Value t37145 = c2_19935->v; invoke(t37145, NM(186), SITE(23848), nullptr, uint32_t(0)); });
(void)({ const Value t37146 = c2_19935->v; ({ const Value t37147[] = {gx_21277, Value((gy_21278 + 2.0))}; invoke(t37146, NM(193), SITE(23849), t37147, uint32_t(2)); }); });
(void)({ const Value t37148 = c2_19935->v; ({ const Value t37149[] = {gx_21277, Value((gy_21278 - hub2_21279))}; invoke(t37148, NM(192), SITE(23850), t37149, uint32_t(2)); }); });
(void)({ const Value t37150 = c2_19935->v; invoke(t37150, NM(190), SITE(23851), nullptr, uint32_t(0)); });
(void)({ Value t37153 = c2_19935->v; ({ const Value t37152 = ({ const Value t37151[] = {Value((2.0 * mm_21276)), Value(0.7), Value(1.3)}; call(G.clamp4_256, undefined, t37151, uint32_t(3)); }); set(t37153, NM(189), t37152, SITE(23852)); t37152; }); });
(void)({ const Value t37154 = c2_19935->v; invoke(t37154, NM(186), SITE(23853), nullptr, uint32_t(0)); });
{ double b_21282 = 0.0;
for (; (b_21282 < 3.0); (b_21282 = (b_21282 + 1.0))) {
{
(void)({ const Value t37156 = c2_19935->v; ({ const Value t37157[] = {gx_21277, Value((gy_21278 - hub2_21279))}; invoke(t37156, NM(193), SITE(23854), t37157, uint32_t(2)); }); });
(void)({ const Value t37158 = c2_19935->v; ({ const Value t37159[] = {add(gx_21277, Value((std::sin((a2_21281 + (({ double t37160 = b_21282; (t37160 * G.TAU34_1978); }) / 3.0))) * R5_21280))), Value(((gy_21278 - hub2_21279) - (std::cos((a2_21281 + (({ double t37161 = b_21282; (t37161 * G.TAU34_1978); }) / 3.0))) * R5_21280)))}; invoke(t37158, NM(192), SITE(23855), t37159, uint32_t(2)); }); });
}
} }
(void)({ const Value t37162 = c2_19935->v; invoke(t37162, NM(190), SITE(23856), nullptr, uint32_t(0)); });
(void)(X_21221->v = gx_21277);
(void)(y_21222->v = Value(gy_21278));
if (less(get(L3_19992->v, NM(230), SITE(23857)), Value(0.02), 1)) {
{
(void)({ Value t37166 = c2_19935->v; ({ const Value t37165 = ({ const Value t37163[] = {G.RED8_1992, Value(({ double t37164 = (num(get(L3_19992->v, NM(230), SITE(23858))) * blink2_21234); (t37164 * (0.95 - (0.5 * f2384(Value(zz_21275), st4_19938, here3_19963)))); }))}; call(G.css2_1915, undefined, t37163, uint32_t(2)); }); set(t37166, NM(27), t37165, SITE(23859)); t37165; }); });
(void)({ const Value t37167 = c2_19935->v; ({ const Value t37168[] = {Value((num(gx_21277) - 1.0)), Value(((gy_21278 - hub2_21279) - 1.0)), Value(2.2), Value(2.2)}; invoke(t37167, NM(46), SITE(23860), t37168, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T6_21283 = (150.0 + (90.0 * num(f2215(Value(1.0), undefined, i_21219))));
(void)({ const Value t37169 = c2_19935->v; invoke(t37169, NM(186), SITE(23861), nullptr, uint32_t(0)); });
(void)({ const Value t37170 = c2_19935->v; ({ const Value t37171[] = {Value((num(X_21221->v) - (1.4 * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37170, NM(193), SITE(23862), t37171, uint32_t(2)); }); });
(void)({ const Value t37172 = c2_19935->v; ({ const Value t37173[] = {X_21221->v, Value((num(y_21222->v) - (T6_21283 * m3_21220)))}; invoke(t37172, NM(192), SITE(23863), t37173, uint32_t(2)); }); });
(void)({ const Value t37174 = c2_19935->v; ({ const Value t37175[] = {add(X_21221->v, Value((1.4 * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37174, NM(192), SITE(23864), t37175, uint32_t(2)); }); });
(void)({ const Value t37176 = c2_19935->v; ({ const Value t37177[] = {X_21221->v, Value((num(y_21222->v) - ((T6_21283 * 0.9) * m3_21220)))}; invoke(t37176, NM(193), SITE(23865), t37177, uint32_t(2)); }); });
(void)({ const Value t37178 = c2_19935->v; ({ const Value t37179[] = {Value((num(X_21221->v) - ((T6_21283 * 0.4) * m3_21220))), y_21222->v}; invoke(t37178, NM(192), SITE(23866), t37179, uint32_t(2)); }); });
(void)({ const Value t37180 = c2_19935->v; ({ const Value t37181[] = {X_21221->v, Value((num(y_21222->v) - ((T6_21283 * 0.9) * m3_21220)))}; invoke(t37180, NM(193), SITE(23867), t37181, uint32_t(2)); }); });
(void)({ const Value t37182 = c2_19935->v; ({ const Value t37183[] = {add(X_21221->v, Value(((T6_21283 * 0.4) * m3_21220))), y_21222->v}; invoke(t37182, NM(192), SITE(23868), t37183, uint32_t(2)); }); });
(void)({ const Value t37184 = c2_19935->v; invoke(t37184, NM(35), SITE(23869), nullptr, uint32_t(0)); });
(void)({ const double t37185 = 0.55; set(c2_19935->v, NM(30), Value(t37185), SITE(23870)); t37185; });
(void)({ const Value t37186 = c2_19935->v; invoke(t37186, NM(190), SITE(23871), nullptr, uint32_t(0)); });
(void)({ const Value t37187 = c2_19935->v; invoke(t37187, NM(40), SITE(23872), nullptr, uint32_t(0)); });
(void)({ const Value t37188 = c2_19935->v; invoke(t37188, NM(186), SITE(23873), nullptr, uint32_t(0)); });
(void)({ const Value t37189 = c2_19935->v; ({ const Value t37190[] = {X_21221->v, y_21222->v}; invoke(t37189, NM(193), SITE(23874), t37190, uint32_t(2)); }); });
(void)({ const Value t37191 = c2_19935->v; ({ const Value t37192[] = {X_21221->v, Value((num(y_21222->v) - (T6_21283 * m3_21220)))}; invoke(t37191, NM(192), SITE(23875), t37192, uint32_t(2)); }); });
(void)({ const Value t37193 = c2_19935->v; invoke(t37193, NM(190), SITE(23876), nullptr, uint32_t(0)); });
(void)f2221(Value(0.0), Value(T6_21283), Value(blink2_21234), L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
(void)f2221(Value(0.0), Value((T6_21283 * 0.66)), undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
(void)f2221(Value(0.0), Value((T6_21283 * 0.33)), undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
break;
}
}
case 6: {
{
(void)({ const Value t37194 = c2_19935->v; invoke(t37194, NM(186), SITE(23877), nullptr, uint32_t(0)); });
{ double j_21284 = 0.0;
for (; (j_21284 < 5.0); (j_21284 = (j_21284 + 1.0))) {
(void)f2219(Value((j_21284 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_19935, X_21221, m3_21220, y_21222);
} }
(void)f2219(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2219(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
(void)({ Value t37197 = c2_19935->v; ({ const Value t37196 = f2218(Value(0.8), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37197, NM(27), t37196, SITE(23878)); t37196; }); });
(void)({ const Value t37198 = c2_19935->v; ({ const Value t37199[] = {add(X_21221->v, Value((50.0 * m3_21220))), Value((num(y_21222->v) - (5.0 * m3_21220))), Value(1.6), Value(1.4)}; invoke(t37198, NM(46), SITE(23879), t37199, uint32_t(4)); }); });
(void)f2221(Value(15.0), Value(33.0), undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
break;
}
}
case 7: {
{
(void)({ const Value t37200 = c2_19935->v; invoke(t37200, NM(186), SITE(23880), nullptr, uint32_t(0)); });
(void)({ const Value t37201 = c2_19935->v; ({ const Value t37202[] = {Value((num(X_21221->v) - (6.0 * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37201, NM(193), SITE(23881), t37202, uint32_t(2)); }); });
(void)({ const Value t37203 = c2_19935->v; ({ const Value t37204[] = {Value((num(X_21221->v) - (4.5 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37203, NM(192), SITE(23882), t37204, uint32_t(2)); }); });
(void)({ const Value t37205 = c2_19935->v; ({ const Value t37206[] = {add(X_21221->v, Value((6.0 * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37205, NM(193), SITE(23883), t37206, uint32_t(2)); }); });
(void)({ const Value t37207 = c2_19935->v; ({ const Value t37208[] = {add(X_21221->v, Value((4.5 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37207, NM(192), SITE(23884), t37208, uint32_t(2)); }); });
(void)({ const Value t37209 = c2_19935->v; ({ const Value t37210[] = {X_21221->v, add(y_21222->v, Value(2.0))}; invoke(t37209, NM(193), SITE(23885), t37210, uint32_t(2)); }); });
(void)({ const Value t37211 = c2_19935->v; ({ const Value t37212[] = {X_21221->v, Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37211, NM(192), SITE(23886), t37212, uint32_t(2)); }); });
(void)({ const Value t37213 = c2_19935->v; ({ const Value t37214[] = {Value((num(X_21221->v) - (5.4 * m3_21220))), Value((num(y_21222->v) - (9.0 * m3_21220)))}; invoke(t37213, NM(193), SITE(23887), t37214, uint32_t(2)); }); });
(void)({ const Value t37215 = c2_19935->v; ({ const Value t37216[] = {add(X_21221->v, Value((5.4 * m3_21220))), Value((num(y_21222->v) - (9.0 * m3_21220)))}; invoke(t37215, NM(192), SITE(23888), t37216, uint32_t(2)); }); });
(void)({ const Value t37217 = c2_19935->v; invoke(t37217, NM(190), SITE(23889), nullptr, uint32_t(0)); });
(void)({ const Value t37218 = c2_19935->v; invoke(t37218, NM(186), SITE(23890), nullptr, uint32_t(0)); });
(void)({ const Value t37219 = c2_19935->v; ({ const Value t37220[] = {Value((num(X_21221->v) - (7.0 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37219, NM(193), SITE(23891), t37220, uint32_t(2)); }); });
(void)({ const Value t37221 = c2_19935->v; ({ const Value t37222[] = {Value((num(X_21221->v) - (7.0 * m3_21220))), Value((num(y_21222->v) - (33.0 * m3_21220)))}; invoke(t37221, NM(192), SITE(23892), t37222, uint32_t(2)); }); });
(void)({ const Value t37223 = c2_19935->v; ({ const Value t37224[] = {X_21221->v, Value((num(y_21222->v) - (38.0 * m3_21220)))}; invoke(t37223, NM(192), SITE(23893), t37224, uint32_t(2)); }); });
(void)({ const Value t37225 = c2_19935->v; ({ const Value t37226[] = {add(X_21221->v, Value((7.0 * m3_21220))), Value((num(y_21222->v) - (33.0 * m3_21220)))}; invoke(t37225, NM(192), SITE(23894), t37226, uint32_t(2)); }); });
(void)({ const Value t37227 = c2_19935->v; ({ const Value t37228[] = {add(X_21221->v, Value((7.0 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37227, NM(192), SITE(23895), t37228, uint32_t(2)); }); });
(void)({ const Value t37229 = c2_19935->v; ({ const Value t37230[] = {X_21221->v, Value((num(y_21222->v) - (20.0 * m3_21220))), Value((num(X_21221->v) - (7.0 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37229, NM(248), SITE(23896), t37230, uint32_t(4)); }); });
(void)f2220(c2_19935);
(void)f2221(Value(0.0), Value(39.0), undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
break;
}
}
case 8: {
{
const Value t37231 = f67(i_21219, time_19950->v); needObject(t37231); Value X03_21285 = get(t37231, NM(7), SITE(23897)); Value dir_21286 = get(t37231, NM(152), SITE(23898)); Value n3_21287 = get(t37231, NM(153), SITE(23899)); double L1_21288 = 26.0;
{ double j_21289 = 0.0;
for (; less(Value(j_21289), n3_21287, 0); (j_21289 = (j_21289 + 1.0))) {
{
double wx_21290 = (num(X03_21285) - ((num(dir_21286) * j_21289) * (L1_21288 + 1.0))); double q2_21291 = (1.0 - num(({ const Value t37233[] = {Value(std::fabs((wx_21290 - num(get(i_21219, NM(78), SITE(23900)))))), Value(2500.0), Value(2900.0)}; call(G.ease_259, undefined, t37233, uint32_t(3)); }))); Value xa_21292 = f2365(Value(wx_21290), get(i_21219, NM(146), SITE(23901)), carX_19966, s2_19958, f3_19956, dz_19948); double W9_21293 = (L1_21288 * m3_21220);
if ((((q2_21291 <= 0.0) || less(xa_21292, Value((num(get(box10_19936, NM(7), SITE(23902))) - W9_21293)), 0)) || less(xa_21292, add(right_19970->v, Value(W9_21293)), 1))) {
continue;
}
double yy_21294 = (({ Value t37236 = ({ const Value t37234 = land2_19953->v; ({ const Value t37235[] = {Value(wx_21290), get(i_21219, NM(146), SITE(23903))}; invoke(t37234, NM(54), SITE(23904), t37235, uint32_t(2)); }); }); f2366(t37236, get(i_21219, NM(146), SITE(23905)), yh_19968, H0_19965, f3_19956, dz_19948); }) - (2.2 * m3_21220)); double hh_21295 = (3.7 * m3_21220);
(void)({ const double t37237 = q2_21291; set(c2_19935->v, NM(30), Value(t37237), SITE(23906)); t37237; });
(void)({ const Value t37238 = col_21227; set(c2_19935->v, NM(27), t37238, SITE(23907)); t37238; });
(void)({ const Value t37239 = line10_21229; set(c2_19935->v, NM(185), t37239, SITE(23908)); t37239; });
(void)({ const Value t37240 = c2_19935->v; invoke(t37240, NM(186), SITE(23909), nullptr, uint32_t(0)); });
if (truthy(j_21289)) {
(void)({ const Value t37241 = c2_19935->v; ({ const Value t37242[] = {Value((num(xa_21292) - (W9_21293 / 2.0))), Value((yy_21294 - hh_21295)), Value(W9_21293), Value(hh_21295)}; invoke(t37241, NM(250), SITE(23910), t37242, uint32_t(4)); }); });
} else {
{
(void)({ const Value t37243 = c2_19935->v; ({ const Value t37244[] = {Value((num(xa_21292) - ((num(dir_21286) * W9_21293) / 2.0))), Value(yy_21294)}; invoke(t37243, NM(193), SITE(23911), t37244, uint32_t(2)); }); });
(void)({ const Value t37245 = c2_19935->v; ({ const Value t37246[] = {Value((num(xa_21292) - ((num(dir_21286) * W9_21293) / 2.0))), Value((yy_21294 - hh_21295))}; invoke(t37245, NM(192), SITE(23912), t37246, uint32_t(2)); }); });
(void)({ const Value t37247 = c2_19935->v; ({ const Value t37248[] = {add(xa_21292, Value(((num(dir_21286) * W9_21293) * 0.28))), Value((yy_21294 - hh_21295))}; invoke(t37247, NM(192), SITE(23913), t37248, uint32_t(2)); }); });
(void)({ const Value t37249 = c2_19935->v; ({ const Value t37250[] = {add(xa_21292, Value(((num(dir_21286) * W9_21293) / 2.0))), Value((yy_21294 - (hh_21295 * 0.25)))}; invoke(t37249, NM(192), SITE(23914), t37250, uint32_t(2)); }); });
(void)({ const Value t37251 = c2_19935->v; ({ const Value t37252[] = {add(xa_21292, Value(((num(dir_21286) * W9_21293) / 2.0))), Value(yy_21294)}; invoke(t37251, NM(192), SITE(23915), t37252, uint32_t(2)); }); });
(void)({ const Value t37253 = c2_19935->v; invoke(t37253, NM(191), SITE(23916), nullptr, uint32_t(0)); });
}
}
(void)f2220(c2_19935);
double wins2_21296 = Jmax(3.0, Jmin(8.0, double(i32((W9_21293 / 3.4)) | i32(0.0))));
(void)({ Value t37258 = c2_19935->v; ({ const Value t37257 = ({ const Value t37254[] = {({ const Value t37255[] = {get(L3_19992->v, NM(308), SITE(23917)), G.WARM10_1990, ({ const Value t37256[] = {get(L3_19992->v, NM(230), SITE(23918)), Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t37256, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t37255, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_19992->v, NM(230), SITE(23919))))))}; call(G.css2_1915, undefined, t37254, uint32_t(2)); }); set(t37258, NM(27), t37257, SITE(23920)); t37257; }); });
{ double e_21297 = 0.0;
for (; (e_21297 < wins2_21296); (e_21297 = (e_21297 + 1.0))) {
(void)({ const Value t37260 = c2_19935->v; ({ const Value t37261[] = {Value(({ double t37263 = (num(xa_21292) - (W9_21293 * 0.42)); (t37263 + ({ double t37262 = (((e_21297 * W9_21293) * 0.84) / wins2_21296); (t37262 * (truthy(j_21289) ? 1.0 : 0.7)); })); })), Value((yy_21294 - (hh_21295 * 0.72))), Value((((W9_21293 * 0.84) / wins2_21296) * 0.6)), Value(Jmax(1.0, (hh_21295 * 0.3)))}; invoke(t37260, NM(46), SITE(23921), t37261, uint32_t(4)); }); });
} }
if (!truthy(j_21289)) {
{
(void)({ Value t37266 = c2_19935->v; ({ const Value t37265 = ({ const Value t37264[] = {G.LAMP4_1993, Value((0.4 + (0.5 * num(get(L3_19992->v, NM(230), SITE(23922))))))}; call(G.css2_1915, undefined, t37264, uint32_t(2)); }); set(t37266, NM(27), t37265, SITE(23923)); t37265; }); });
(void)({ const Value t37267 = c2_19935->v; ({ const Value t37268[] = {Value((num(add(xa_21292, Value(((num(dir_21286) * W9_21293) / 2.0)))) - 1.0)), Value((yy_21294 - 1.6)), Value(2.0), Value(1.6)}; invoke(t37267, NM(46), SITE(23924), t37268, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t37269 = 1.0; set(c2_19935->v, NM(30), Value(t37269), SITE(23925)); t37269; });
break;
}
}
case 9: {
{
double float2_21298 = ({ double t37272 = (1.0 - num(({ const Value t37270[] = {get(L3_19992->v, NM(230), SITE(23926)), Value(0.35), Value(0.8)}; call(G.ease_259, undefined, t37270, uint32_t(3)); }))); (t37272 * (1.0 - num(({ const Value t37271[] = {get(here3_19963->v, NM(141), SITE(23927)), Value(0.05), Value(0.14)}; call(G.ease_259, undefined, t37271, uint32_t(3)); })))); });
if ((float2_21298 <= 0.0)) {
break;
}
(void)({ const double t37273 = float2_21298; set(c2_19935->v, NM(30), Value(t37273), SITE(23928)); t37273; });
double Y02_21299 = ({ double t37276 = ({ Value t37274 = y_21222->v; (num(t37274) - ((90.0 + (120.0 * num(f2215(Value(1.0), undefined, i_21219)))) * m3_21220)); }); (t37276 - (std::sin(num(({ double t37275 = (num(time_19950->v) * 0.07); add(Value(t37275), get(i_21219, NM(144), SITE(23929))); }))) * 6.0)); }); Value x12_21300 = ({ Value t37278 = X_21221->v; add(t37278, Value(((140.0 * std::sin(num(({ double t37277 = (num(time_19950->v) * 0.009); add(Value(t37277), get(i_21219, NM(144), SITE(23930))); })))) * m3_21220))); }); double R5_21301 = ((9.5 * m3_21220) * 1.4);
(void)({ const Value t37279 = c2_19935->v; invoke(t37279, NM(186), SITE(23931), nullptr, uint32_t(0)); });
(void)({ const Value t37280 = c2_19935->v; ({ const Value t37281[] = {x12_21300, Value(Y02_21299), Value(R5_21301), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t37280, NM(202), SITE(23932), t37281, uint32_t(5)); }); });
(void)({ const Value t37282 = c2_19935->v; ({ const Value t37283[] = {add(x12_21300, Value((R5_21301 * 0.5))), Value((Y02_21299 + (R5_21301 * 1.1))), add(x12_21300, Value((R5_21301 * 0.16))), Value((Y02_21299 + (R5_21301 * 1.45)))}; invoke(t37282, NM(248), SITE(23933), t37283, uint32_t(4)); }); });
(void)({ const Value t37284 = c2_19935->v; ({ const Value t37285[] = {Value((num(x12_21300) - (R5_21301 * 0.16))), Value((Y02_21299 + (R5_21301 * 1.45)))}; invoke(t37284, NM(192), SITE(23934), t37285, uint32_t(2)); }); });
(void)({ const Value t37286 = c2_19935->v; ({ const Value t37287[] = {Value((num(x12_21300) - (R5_21301 * 0.5))), Value((Y02_21299 + (R5_21301 * 1.1))), Value((num(x12_21300) - (R5_21301 * 0.93))), Value((Y02_21299 + (R5_21301 * 0.36)))}; invoke(t37286, NM(248), SITE(23935), t37287, uint32_t(4)); }); });
(void)f2220(c2_19935);
(void)({ const Value t37288 = c2_19935->v; invoke(t37288, NM(186), SITE(23936), nullptr, uint32_t(0)); });
(void)({ const Value t37289 = c2_19935->v; ({ const Value t37290[] = {x12_21300, Value(Y02_21299), Value((R5_21301 * 0.42)), Value(R5_21301), Value(0.0), Value(0.0), Value(G.TAU34_1978)}; invoke(t37289, NM(187), SITE(23937), t37290, uint32_t(7)); }); });
(void)({ Value t37292 = c2_19935->v; ({ const Value t37291 = f2216(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37292, NM(27), t37291, SITE(23938)); t37291; }); });
(void)({ const Value t37293 = c2_19935->v; invoke(t37293, NM(188), SITE(23939), nullptr, uint32_t(0)); });
(void)({ const Value t37294 = c2_19935->v; ({ const Value t37295[] = {x12_21300, Value((Y02_21299 - R5_21301))}; invoke(t37294, NM(193), SITE(23940), t37295, uint32_t(2)); }); });
(void)({ const Value t37296 = c2_19935->v; ({ const Value t37297[] = {x12_21300, Value((Y02_21299 + (R5_21301 * 1.4)))}; invoke(t37296, NM(192), SITE(23941), t37297, uint32_t(2)); }); });
(void)({ const Value t37298 = c2_19935->v; ({ const Value t37299[] = {Value((num(x12_21300) - 1.4)), Value((Y02_21299 + (R5_21301 * 1.75))), Value(2.8), Value(2.0)}; invoke(t37298, NM(250), SITE(23942), t37299, uint32_t(4)); }); });
(void)({ const Value t37300 = c2_19935->v; invoke(t37300, NM(190), SITE(23943), nullptr, uint32_t(0)); });
(void)({ const double t37301 = 1.0; set(c2_19935->v, NM(30), Value(t37301), SITE(23944)); t37301; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_21219, NM(124), SITE(23945)), TX(1885))) {
{
(void)({ const Value t37302 = c2_19935->v; invoke(t37302, NM(186), SITE(23946), nullptr, uint32_t(0)); });
(void)f2219(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2219(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2219(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
for (Walk t37303(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t37303.next();) { const Value t37304 = listOf(t37303.now()); Value a2_21305 = element(t37304, 0.0); Value T6_21306 = element(t37304, 1.0);
{
(void)({ const Value t37305 = col_21227; set(c2_19935->v, NM(27), t37305, SITE(23947)); t37305; });
(void)({ const Value t37306 = c2_19935->v; invoke(t37306, NM(186), SITE(23948), nullptr, uint32_t(0)); });
(void)({ const Value t37307 = c2_19935->v; ({ const Value t37308[] = {({ Value t37309 = X_21221->v; add(t37309, Value(((num(a2_21305) - 2.8) * m3_21220))); }), y_21222->v}; invoke(t37307, NM(193), SITE(23949), t37308, uint32_t(2)); }); });
(void)({ const Value t37310 = c2_19935->v; ({ const Value t37311[] = {({ Value t37312 = X_21221->v; add(t37312, Value(((num(a2_21305) - 1.7) * m3_21220))); }), Value(({ Value t37313 = y_21222->v; (num(t37313) - (num(T6_21306) * m3_21220)); }))}; invoke(t37310, NM(192), SITE(23950), t37311, uint32_t(2)); }); });
(void)({ const Value t37314 = c2_19935->v; ({ const Value t37315[] = {({ Value t37316 = X_21221->v; add(t37316, Value((num(add(a2_21305, Value(1.7))) * m3_21220))); }), Value(({ Value t37317 = y_21222->v; (num(t37317) - (num(T6_21306) * m3_21220)); }))}; invoke(t37314, NM(192), SITE(23951), t37315, uint32_t(2)); }); });
(void)({ const Value t37318 = c2_19935->v; ({ const Value t37319[] = {({ Value t37320 = X_21221->v; add(t37320, Value((num(add(a2_21305, Value(2.8))) * m3_21220))); }), y_21222->v}; invoke(t37318, NM(192), SITE(23952), t37319, uint32_t(2)); }); });
(void)f2220(c2_19935);
{ double e_21307 = 0.0;
for (; (e_21307 < 14.0); (e_21307 = (e_21307 + 1.0))) {
{
Value u_21308 = f62(time_19950->v, 0.05, e_21307, Value(14.0), undefined);
(void)({ Value t37329 = c2_19935->v; Value t37330 = ({ Value t37324 = ({ Value t37322 = X_21221->v; add(t37322, Value((num(a2_21305) * m3_21220))); }); add(t37324, Value(({ double t37323 = (num(u_21308) * 46.0); (t37323 * Jsign((num(get(here3_19963->v, NM(350), SITE(23953))) - 0.0))); }))); }); double t37331 = (({ double t37326 = ({ Value t37325 = y_21222->v; (num(t37325) - (num(T6_21306) * m3_21220)); }); (t37326 - (num(u_21308) * 13.0)); }) - 1.0); double t37332 = (1.6 + (num(u_21308) * 7.0)); Value t37333 = ({ const Value t37327[] = {get(L3_19992->v, NM(308), SITE(23954)), G.WHITE9_1991, Value(0.3)}; call(G.mixc2_1916, undefined, t37327, uint32_t(3)); }); double t37334 = ({ double t37328 = (0.55 * (1.0 - num(u_21308))); (t37328 * Jmin(1.0, ((num(u_21308) * 9.0) + 0.4))); }); f70(t37329, t37330, Value(t37331), t37332, t37333, Value(t37334), Value(e_21307)); });
}
} }
(void)f2221(a2_21305, T6_21306, undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
}
}
{ double e_21309 = 0.0;
for (; (e_21309 < 12.0); (e_21309 = (e_21309 + 1.0)), (void)({ Value t37336 = c2_19935->v; ({ const Value t37335 = f2218(Value((0.8 * (truthy(Jmod(e_21309, 3.0)) ? 1.0 : 0.8))), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37336, NM(27), t37335, SITE(23955)); t37335; }); })) {
(void)({ const Value t37338 = c2_19935->v; ({ const Value t37339[] = {({ Value t37340 = X_21221->v; add(t37340, Value((((-55.0) + (e_21309 * 9.0)) * m3_21220))); }), Value(({ Value t37341 = y_21222->v; (num(t37341) - ((6.0 + (8.0 * num(f2215(Value(3.0), Value(e_21309), i_21219)))) * m3_21220)); })), Value(1.4), Value(1.2)}; invoke(t37338, NM(46), SITE(23956), t37339, uint32_t(4)); }); });
} }
break;
}
}
double n3_21302 = 22.0; Value q2_21303 = f2387(Value(0.17), Value(m3_21220), undefined, st4_19938, f3_19956); Value win4_21304 = Value(array());
(void)({ const Value t37342 = c2_19935->v; invoke(t37342, NM(186), SITE(23957), nullptr, uint32_t(0)); });
{ double j_21310 = 0.0;
for (; (j_21310 < n3_21302); (j_21310 = (j_21310 + 1.0))) {
{
double a2_21311 = ({ double t37344 = ((j_21310 - (n3_21302 / 2.0)) * 46.0); (t37344 + (num(f2215(Value(1.0), Value(j_21310), i_21219)) * 24.0)); }); double mid5_21312 = (1.0 - (std::fabs((j_21310 - (n3_21302 / 2.0))) / (n3_21302 / 2.0))); double hh_21313 = (({ double t37345 = (14.0 + (26.0 * num(f2215(Value(2.0), Value(j_21310), i_21219)))); (t37345 + (((90.0 * mid5_21312) * mid5_21312) * num(f2215(Value(3.0), Value(j_21310), i_21219)))); }) * num(q2_21303)); double W9_21314 = ((22.0 + (26.0 * num(f2215(Value(4.0), Value(j_21310), i_21219)))) * num(q2_21303));
(void)f2219(Value(a2_21311), Value(0.0), Value(W9_21314), Value(hh_21313), c2_19935, X_21221, m3_21220, y_21222);
{ double e_21315 = 0.0;
for (; (e_21315 < 9.0); (e_21315 = (e_21315 + 1.0))) {
if (less(({ double t37347 = (20.0 + e_21315); f2215(Value(t37347), Value(j_21310), i_21219); }), Value(0.55), 0)) {
(void)({ const Value t37348 = win4_21304; ({ const Value t37349[] = {listed({Value(((a2_21311 + ((W9_21314 * num(({ double t37350 = (30.0 + e_21315); f2215(Value(t37350), Value(j_21310), i_21219); }))) * 0.85)) + 2.0)), Value((hh_21313 * (0.12 + (0.8 * num(({ double t37351 = (40.0 + e_21315); f2215(Value(t37351), Value(j_21310), i_21219); }))))))})}; invoke(t37348, NM(2), SITE(23958), t37349, uint32_t(1)); }); });
}
} }
if ((hh_21313 > (85.0 * num(q2_21303)))) {
(void)f2221(Value((a2_21311 + (W9_21314 / 2.0))), Value((hh_21313 + 2.0)), Value(0.9), L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
}
(void)({ const Value t37352 = col_21227; set(c2_19935->v, NM(27), t37352, SITE(23959)); t37352; });
}
} }
(void)f2220(c2_19935);
{ double e_21316 = 0.0;
for (; (e_21316 < 5.0); (e_21316 = (e_21316 + 1.0))) {
{
(void)({ Value t37358 = c2_19935->v; ({ const Value t37357 = ({ const Value t37354[] = {G.WARM10_1990, Value(((({ Value t37356 = ({ const Value t37355[] = {get(L3_19992->v, NM(383), SITE(23960)), Value(((e_21316 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1951, undefined, t37355, uint32_t(5)); }); (num(t37356) * (less(hour_20010->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_21224))) * 0.8))}; call(G.css2_1915, undefined, t37354, uint32_t(2)); }); set(t37358, NM(27), t37357, SITE(23961)); t37357; }); });
{ double j_21317 = e_21316;
for (; ({ double t37360 = j_21317; less(Value(t37360), lengthOf(win4_21304, SITE(23962)), 0); }); (void)(j_21317 = (j_21317 + 5.0))) {
(void)({ const Value t37361 = c2_19935->v; ({ const Value t37362[] = {({ Value t37363 = X_21221->v; add(t37363, Value((num(element(element(win4_21304, j_21317), 0.0)) * m3_21220))); }), Value(({ Value t37364 = y_21222->v; (num(t37364) - (num(element(element(win4_21304, j_21317), 1.0)) * m3_21220)); })), Value(1.1), Value(1.1)}; invoke(t37361, NM(46), SITE(23963), t37362, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_21318 = ({ Value t37365 = y_21222->v; Jmin(num(t37365), f2366(Value(6.0), get(i_21219, NM(146), SITE(23964)), yh_19968, H0_19965, f3_19956, dz_19948)); }); double T6_21319 = 34.0; Value tw_21320 = X_21221->v; double ty_21321 = gy_21318;
(void)(y_21222->v = Value(gy_21318));
(void)({ const Value t37366 = soil_21228; set(c2_19935->v, NM(27), t37366, SITE(23965)); t37366; });
(void)({ const Value t37367 = c2_19935->v; invoke(t37367, NM(186), SITE(23966), nullptr, uint32_t(0)); });
(void)({ const Value t37368 = c2_19935->v; ({ const Value t37369[] = {Value((num(X_21221->v) - (95.0 * m3_21220))), add(y_21222->v, Value((7.0 * m3_21220)))}; invoke(t37368, NM(193), SITE(23967), t37369, uint32_t(2)); }); });
(void)({ const Value t37370 = c2_19935->v; ({ const Value t37371[] = {Value((num(X_21221->v) - (40.0 * m3_21220))), Value((num(y_21222->v) - (1.0 * m3_21220))), X_21221->v, y_21222->v}; invoke(t37370, NM(248), SITE(23968), t37371, uint32_t(4)); }); });
(void)({ const Value t37372 = c2_19935->v; ({ const Value t37373[] = {add(X_21221->v, Value((60.0 * m3_21220))), y_21222->v, add(X_21221->v, Value((120.0 * m3_21220))), add(y_21222->v, Value((7.0 * m3_21220)))}; invoke(t37372, NM(248), SITE(23969), t37373, uint32_t(4)); }); });
(void)f2220(c2_19935);
(void)({ const Value t37374 = col_21227; set(c2_19935->v, NM(27), t37374, SITE(23970)); t37374; });
(void)({ const Value t37375 = c2_19935->v; invoke(t37375, NM(186), SITE(23971), nullptr, uint32_t(0)); });
(void)({ const Value t37376 = c2_19935->v; ({ const Value t37377[] = {Value((num(X_21221->v) - (3.6 * m3_21220))), y_21222->v}; invoke(t37376, NM(193), SITE(23972), t37377, uint32_t(2)); }); });
(void)({ const Value t37378 = c2_19935->v; ({ const Value t37379[] = {Value((num(X_21221->v) - (2.2 * m3_21220))), Value((num(y_21222->v) - (T6_21319 * m3_21220)))}; invoke(t37378, NM(192), SITE(23973), t37379, uint32_t(2)); }); });
(void)({ const Value t37380 = c2_19935->v; ({ const Value t37381[] = {add(X_21221->v, Value((2.2 * m3_21220))), Value((num(y_21222->v) - (T6_21319 * m3_21220)))}; invoke(t37380, NM(192), SITE(23974), t37381, uint32_t(2)); }); });
(void)({ const Value t37382 = c2_19935->v; ({ const Value t37383[] = {add(X_21221->v, Value((3.6 * m3_21220))), y_21222->v}; invoke(t37382, NM(192), SITE(23975), t37383, uint32_t(2)); }); });
(void)f2220(c2_19935);
(void)({ Value t37385 = c2_19935->v; ({ const Value t37384 = f2216(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37385, NM(27), t37384, SITE(23976)); t37384; }); });
(void)({ const Value t37386 = c2_19935->v; invoke(t37386, NM(186), SITE(23977), nullptr, uint32_t(0)); });
for (Walk t37387(listed({Value(0.24), Value(0.62)})); t37387.next();) { Value u_21322 = t37387.now();
{
double a2_21323 = (3.6 - (1.4 * num(u_21322))); double b_21324 = (3.6 - (1.4 * num(add(u_21322, Value(0.19)))));
(void)({ const Value t37388 = c2_19935->v; ({ const Value t37389[] = {Value((num(X_21221->v) - (a2_21323 * m3_21220))), Value(({ Value t37390 = y_21222->v; (num(t37390) - ((T6_21319 * num(u_21322)) * m3_21220)); }))}; invoke(t37388, NM(193), SITE(23978), t37389, uint32_t(2)); }); });
(void)({ const Value t37391 = c2_19935->v; ({ const Value t37392[] = {Value((num(X_21221->v) - (b_21324 * m3_21220))), Value(({ Value t37393 = y_21222->v; (num(t37393) - ((T6_21319 * num(add(u_21322, Value(0.19)))) * m3_21220)); }))}; invoke(t37391, NM(192), SITE(23979), t37392, uint32_t(2)); }); });
(void)({ const Value t37394 = c2_19935->v; ({ const Value t37395[] = {add(X_21221->v, Value((b_21324 * m3_21220))), Value(({ Value t37396 = y_21222->v; (num(t37396) - ((T6_21319 * num(add(u_21322, Value(0.19)))) * m3_21220)); }))}; invoke(t37394, NM(192), SITE(23980), t37395, uint32_t(2)); }); });
(void)({ const Value t37397 = c2_19935->v; ({ const Value t37398[] = {add(X_21221->v, Value((a2_21323 * m3_21220))), Value(({ Value t37399 = y_21222->v; (num(t37399) - ((T6_21319 * num(u_21322)) * m3_21220)); }))}; invoke(t37397, NM(192), SITE(23981), t37398, uint32_t(2)); }); });
}
}
(void)({ const Value t37400 = c2_19935->v; invoke(t37400, NM(188), SITE(23982), nullptr, uint32_t(0)); });
(void)({ const Value t37401 = c2_19935->v; invoke(t37401, NM(186), SITE(23983), nullptr, uint32_t(0)); });
(void)f2219(Value((-1.8)), Value(T6_21319), Value(3.6), Value(3.6), c2_19935, X_21221, m3_21220, y_21222);
(void)f2219(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
if (less(get(L3_19992->v, NM(230), SITE(23984)), Value(0.02), 1)) {
{
Value a2_21325 = ({ double t37402 = ((num(time_19950->v) * G.TAU34_1978) / 10.0); add(Value(t37402), get(i_21219, NM(144), SITE(23985))); }); double A4_21326 = ({ Value t37404 = ({ const Value t37403[] = {get(L3_19992->v, NM(383), SITE(23986)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1951, undefined, t37403, uint32_t(5)); }); (num(t37404) * (1.0 - (0.3 * num(get(here3_19963->v, NM(213), SITE(23987)))))); });
for (Walk t37405(listed({Value(0.0), Value(M_PI)})); t37405.next();) { Value q2_21328 = t37405.now();
{
double reach8_21329 = std::cos(num(add(a2_21325, q2_21328))); double len3_21330 = (((190.0 * std::fabs(reach8_21329)) * num(k_19955->v)) / 6.0); double to2_21331 = std::sin(num(add(a2_21325, q2_21328)));
Value gg_21332 = ({ const Value t37406 = c2_19935->v; ({ const Value t37407[] = {tw_21320, Value(0.0), add(tw_21320, Value((Jsign(reach8_21329) * Jmax(8.0, len3_21330)))), Value(0.0)}; invoke(t37406, NM(300), SITE(23988), t37407, uint32_t(4)); }); });
(void)({ const Value t37408 = gg_21332; ({ const Value t37409[] = {Value(0.0), ({ const Value t37410[] = {G.LAMP4_1993, Value(((A4_21326 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_19963->v, NM(211), SITE(23989))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to2_21331)))))}; call(G.css2_1915, undefined, t37410, uint32_t(2)); })}; invoke(t37408, NM(45), SITE(23990), t37409, uint32_t(2)); }); });
(void)({ const Value t37411 = gg_21332; ({ const Value t37412[] = {Value(1.0), ({ const Value t37413[] = {G.LAMP4_1993, Value(0.0)}; call(G.css2_1915, undefined, t37413, uint32_t(2)); })}; invoke(t37411, NM(45), SITE(23991), t37412, uint32_t(2)); }); });
(void)({ const Value t37414 = gg_21332; set(c2_19935->v, NM(27), t37414, SITE(23992)); t37414; });
(void)({ const Value t37415 = c2_19935->v; invoke(t37415, NM(186), SITE(23993), nullptr, uint32_t(0)); });
(void)({ const Value t37416 = c2_19935->v; ({ const Value t37417[] = {tw_21320, Value((ty_21321 - ((T6_21319 + 1.8) * m3_21220)))}; invoke(t37416, NM(193), SITE(23994), t37417, uint32_t(2)); }); });
(void)({ const Value t37418 = c2_19935->v; ({ const Value t37419[] = {add(tw_21320, Value((Jsign(reach8_21329) * len3_21330))), Value((((ty_21321 - ((T6_21319 + 1.8) * m3_21220)) - 5.0) - (to2_21331 * 3.0)))}; invoke(t37418, NM(192), SITE(23995), t37419, uint32_t(2)); }); });
(void)({ const Value t37420 = c2_19935->v; ({ const Value t37421[] = {add(tw_21320, Value((Jsign(reach8_21329) * len3_21330))), Value((((ty_21321 - ((T6_21319 + 1.8) * m3_21220)) + 5.0) - (to2_21331 * 3.0)))}; invoke(t37420, NM(192), SITE(23996), t37421, uint32_t(2)); }); });
(void)({ const Value t37422 = c2_19935->v; invoke(t37422, NM(188), SITE(23997), nullptr, uint32_t(0)); });
}
}
double flash4_21327 = (Jpow(Jmax(0.0, std::sin(num(a2_21325))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_21325)))), 24.0));
(void)({ Value t37425 = c2_19935->v; ({ const Value t37424 = ({ const Value t37423[] = {G.LAMP4_1993, Value((A4_21326 * (0.45 + (0.55 * flash4_21327))))}; call(G.css2_1915, undefined, t37423, uint32_t(2)); }); set(t37425, NM(27), t37424, SITE(23998)); t37424; }); });
(void)({ const Value t37426 = c2_19935->v; invoke(t37426, NM(186), SITE(23999), nullptr, uint32_t(0)); });
(void)({ const Value t37427 = c2_19935->v; ({ const Value t37428[] = {tw_21320, Value((ty_21321 - ((T6_21319 + 1.8) * m3_21220))), Value((1.4 + (2.4 * flash4_21327))), Value(0.0), Value(G.TAU34_1978)}; invoke(t37427, NM(202), SITE(24000), t37428, uint32_t(5)); }); });
(void)({ const Value t37429 = c2_19935->v; invoke(t37429, NM(188), SITE(24001), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_21333 = ((less(f2215(Value(1.0), undefined, i_21219), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_21334 = ({ Value t37431 = ({ Value t37430 = get(i_21219, NM(78), SITE(24002)); add(t37430, Value(((Jmod(num(time_19950->v), 3600.0) * u_21333) * 0.5))); }); f2365(t37431, get(i_21219, NM(146), SITE(24003)), carX_19966, s2_19958, f3_19956, dz_19948); }); double W9_21335 = Jmax((210.0 * m3_21220), 13.0); double y02_21336 = f2366(Value(0.0), get(i_21219, NM(146), SITE(24004)), yh_19968, H0_19965, f3_19956, dz_19948); double d_21337 = Jsign(u_21333); double q2_21338 = (W9_21335 / 210.0);
if (less(Value(y02_21336), bot_19969->v, 1)) {
break;
}
(void)(X_21221->v = x12_21334);
(void)({ const Value t37432 = c2_19935->v; invoke(t37432, NM(186), SITE(24005), nullptr, uint32_t(0)); });
(void)({ const Value t37433 = c2_19935->v; ({ const Value t37434[] = {Value((num(X_21221->v) - ((d_21337 * W9_21335) / 2.0))), Value(y02_21336)}; invoke(t37433, NM(193), SITE(24006), t37434, uint32_t(2)); }); });
(void)({ const Value t37435 = c2_19935->v; ({ const Value t37436[] = {Value((num(X_21221->v) - ((d_21337 * W9_21335) * 0.53))), Value((y02_21336 - (14.0 * q2_21338)))}; invoke(t37435, NM(192), SITE(24007), t37436, uint32_t(2)); }); });
(void)({ const Value t37437 = c2_19935->v; ({ const Value t37438[] = {add(X_21221->v, Value(((d_21337 * W9_21335) * 0.56))), Value((y02_21336 - (16.0 * q2_21338)))}; invoke(t37437, NM(192), SITE(24008), t37438, uint32_t(2)); }); });
(void)({ const Value t37439 = c2_19935->v; ({ const Value t37440[] = {add(X_21221->v, Value(((d_21337 * W9_21335) / 2.0))), Value(y02_21336)}; invoke(t37439, NM(192), SITE(24009), t37440, uint32_t(2)); }); });
(void)({ const Value t37441 = c2_19935->v; invoke(t37441, NM(191), SITE(24010), nullptr, uint32_t(0)); });
(void)f2220(c2_19935);
(void)({ Value t37443 = c2_19935->v; ({ const Value t37442 = f2216(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37443, NM(27), t37442, SITE(24011)); t37442; }); });
(void)({ const Value t37444 = c2_19935->v; invoke(t37444, NM(186), SITE(24012), nullptr, uint32_t(0)); });
(void)({ const Value t37445 = c2_19935->v; ({ const Value t37446[] = {Value(({ double t37447 = (num(X_21221->v) - ((d_21337 * W9_21335) * 0.47)); Jmin(t37447, (num(X_21221->v) - ((d_21337 * W9_21335) * 0.36))); })), Value((y02_21336 - (38.0 * q2_21338))), Value((W9_21335 * 0.11)), Value((24.0 * q2_21338))}; invoke(t37445, NM(250), SITE(24013), t37446, uint32_t(4)); }); });
if (less(f2215(Value(2.0), undefined, i_21219), Value(0.6), 0)) {
{ double e_21339 = 0.0;
for (; (e_21339 < 6.0); (e_21339 = (e_21339 + 1.0))) {
(void)({ const Value t37449 = c2_19935->v; ({ const Value t37450[] = {Value((num(({ Value t37451 = X_21221->v; add(t37451, Value(((d_21337 * W9_21335) * ((-0.3) + (e_21339 * 0.125))))); })) - (W9_21335 * 0.05))), Value((y02_21336 - ((22.0 + (9.0 * num(f2215(Value(3.0), Value(e_21339), i_21219)))) * q2_21338))), Value((W9_21335 * 0.1)), Value(((8.0 + (9.0 * num(f2215(Value(3.0), Value(e_21339), i_21219)))) * q2_21338))}; invoke(t37449, NM(250), SITE(24014), t37450, uint32_t(4)); }); });
} }
}
(void)f2220(c2_19935);
(void)({ Value t37453 = c2_19935->v; ({ const Value t37452 = f2218(Value(0.9), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37453, NM(27), t37452, SITE(24015)); t37452; }); });
(void)({ const Value t37454 = c2_19935->v; ({ const Value t37455[] = {Value((num(X_21221->v) - ((d_21337 * W9_21335) * 0.43))), Value((y02_21336 - (33.0 * q2_21338))), Value(1.4), Value(1.2)}; invoke(t37454, NM(46), SITE(24016), t37455, uint32_t(4)); }); });
(void)({ Value t37458 = c2_19935->v; ({ const Value t37457 = ({ const Value t37456[] = {G.WHITE9_1991, Value((num(get(L3_19992->v, NM(357), SITE(24017))) * 0.8))}; call(G.css2_1915, undefined, t37456, uint32_t(2)); }); set(t37458, NM(27), t37457, SITE(24018)); t37457; }); });
(void)({ const Value t37459 = c2_19935->v; ({ const Value t37460[] = {add(X_21221->v, Value(((d_21337 * W9_21335) * 0.46))), Value((y02_21336 - (30.0 * q2_21338))), Value(1.2), Value(1.2)}; invoke(t37459, NM(46), SITE(24019), t37460, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_21222->v = Value(f2366(Value(3.0), get(i_21219, NM(146), SITE(24020)), yh_19968, H0_19965, f3_19956, dz_19948)));
(void)({ const double t37461 = Jmax(1.0, (1.5 * m3_21220)); set(c2_19935->v, NM(189), Value(t37461), SITE(24021)); t37461; });
(void)({ Value t37463 = c2_19935->v; ({ const Value t37462 = f2216(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37463, NM(185), t37462, SITE(24022)); t37462; }); });
(void)({ const Value t37464 = c2_19935->v; invoke(t37464, NM(186), SITE(24023), nullptr, uint32_t(0)); });
(void)f2219(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
for (Walk t37465(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t37465.next();) { Value a2_21340 = t37465.now();
{
double up6_21341 = (less(f2215(Value(1.0), add(a2_21340, Value(200.0)), i_21219), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t37466 = c2_19935->v; invoke(t37466, NM(186), SITE(24024), nullptr, uint32_t(0)); });
(void)({ const Value t37467 = c2_19935->v; ({ const Value t37468[] = {({ Value t37469 = X_21221->v; add(t37469, Value(((num(a2_21340) - 9.0) * m3_21220))); }), y_21222->v}; invoke(t37467, NM(193), SITE(24025), t37468, uint32_t(2)); }); });
(void)({ const Value t37470 = c2_19935->v; ({ const Value t37471[] = {({ Value t37472 = X_21221->v; add(t37472, Value(((num(a2_21340) - 7.0) * m3_21220))); }), Value((num(y_21222->v) - (42.0 * m3_21220)))}; invoke(t37470, NM(192), SITE(24026), t37471, uint32_t(2)); }); });
(void)({ const Value t37473 = c2_19935->v; ({ const Value t37474[] = {({ Value t37475 = X_21221->v; add(t37475, Value((num(add(a2_21340, Value(9.0))) * m3_21220))); }), Value((num(y_21222->v) - (42.0 * m3_21220)))}; invoke(t37473, NM(192), SITE(24027), t37474, uint32_t(2)); }); });
(void)({ const Value t37476 = c2_19935->v; ({ const Value t37477[] = {({ Value t37478 = X_21221->v; add(t37478, Value((num(add(a2_21340, Value(11.0))) * m3_21220))); }), y_21222->v}; invoke(t37476, NM(192), SITE(24028), t37477, uint32_t(2)); }); });
(void)({ const Value t37479 = c2_19935->v; ({ const Value t37480[] = {({ Value t37481 = X_21221->v; add(t37481, Value(((num(a2_21340) - 30.0) * m3_21220))); }), Value((num(y_21222->v) - (42.0 * m3_21220)))}; invoke(t37479, NM(193), SITE(24029), t37480, uint32_t(2)); }); });
(void)({ const Value t37482 = c2_19935->v; ({ const Value t37483[] = {({ Value t37484 = X_21221->v; add(t37484, Value((num(add(a2_21340, Value(9.0))) * m3_21220))); }), Value((num(y_21222->v) - (42.0 * m3_21220)))}; invoke(t37482, NM(192), SITE(24030), t37483, uint32_t(2)); }); });
(void)({ const Value t37485 = c2_19935->v; ({ const Value t37486[] = {({ Value t37487 = X_21221->v; add(t37487, Value((num(add(a2_21340, Value((truthy(up6_21341) ? 26.0 : 58.0)))) * m3_21220))); }), Value((num(y_21222->v) - ((truthy(up6_21341) ? 88.0 : 42.0) * m3_21220)))}; invoke(t37485, NM(192), SITE(24031), t37486, uint32_t(2)); }); });
(void)({ const Value t37488 = c2_19935->v; ({ const Value t37489[] = {({ Value t37490 = X_21221->v; add(t37490, Value((num(add(a2_21340, Value(1.0))) * m3_21220))); }), Value((num(y_21222->v) - (42.0 * m3_21220)))}; invoke(t37488, NM(193), SITE(24032), t37489, uint32_t(2)); }); });
(void)({ const Value t37491 = c2_19935->v; ({ const Value t37492[] = {({ Value t37493 = X_21221->v; add(t37493, Value((num(add(a2_21340, Value(3.0))) * m3_21220))); }), Value((num(y_21222->v) - (62.0 * m3_21220)))}; invoke(t37491, NM(192), SITE(24033), t37492, uint32_t(2)); }); });
(void)({ const Value t37494 = c2_19935->v; ({ const Value t37495[] = {({ Value t37496 = X_21221->v; add(t37496, Value((num(add(a2_21340, Value((truthy(up6_21341) ? 20.0 : 40.0)))) * m3_21220))); }), Value((num(y_21222->v) - ((truthy(up6_21341) ? 72.0 : 42.0) * m3_21220)))}; invoke(t37494, NM(192), SITE(24034), t37495, uint32_t(2)); }); });
(void)({ const Value t37497 = c2_19935->v; invoke(t37497, NM(190), SITE(24035), nullptr, uint32_t(0)); });
(void)f2221(add(a2_21340, Value(3.0)), Value(63.0), Value(0.8), L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
}
}
(void)({ Value t37499 = c2_19935->v; ({ const Value t37498 = f2218(Value(0.85), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37499, NM(27), t37498, SITE(24036)); t37498; }); });
{ double e_21342 = 0.0;
for (; (e_21342 < 16.0); (e_21342 = (e_21342 + 1.0))) {
(void)({ const Value t37501 = c2_19935->v; ({ const Value t37502[] = {({ Value t37503 = X_21221->v; add(t37503, Value((((-150.0) + (e_21342 * 20.0)) * m3_21220))); }), Value(({ Value t37504 = y_21222->v; (num(t37504) - ((4.0 + (9.0 * num(f2215(Value(5.0), Value(e_21342), i_21219)))) * m3_21220)); })), Value(1.3), Value(1.2)}; invoke(t37501, NM(46), SITE(24037), t37502, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_21343 = listed({Value((num(X_21221->v) - (130.0 * m3_21220))), Value((num(y_21222->v) - (20.0 * m3_21220)))}); double gy_21344 = ({ Value t37507 = ({ const Value t37505 = land2_19953->v; ({ const Value t37506[] = {add(get(i_21219, NM(78), SITE(24038)), Value(190.0)), get(i_21219, NM(146), SITE(24039))}; invoke(t37505, NM(54), SITE(24040), t37506, uint32_t(2)); }); }); f2366(t37507, get(i_21219, NM(146), SITE(24041)), yh_19968, H0_19965, f3_19956, dz_19948); }); Value M1_21345 = listed({add(X_21221->v, Value((190.0 * m3_21220))), Value(Jmin((gy_21344 - (46.0 * m3_21220)), (num(y_21222->v) - (60.0 * m3_21220))))}); Value M22_21346 = listed({add(X_21221->v, Value((520.0 * m3_21220))), Value((num(element(M1_21345, 1.0)) - (250.0 * m3_21220)))}); Value ga0_21348 = get(c2_19935->v, NM(30), SITE(24042));
(void)({ const Value t37508 = c2_19935->v; invoke(t37508, NM(186), SITE(24043), nullptr, uint32_t(0)); });
for (Walk t37509(listed({Value((-3.4)), Value(3.4)})); t37509.next();) { Value e_21355 = t37509.now();
{
(void)({ const Value t37510 = c2_19935->v; ({ const Value t37511[] = {({ Value t37512 = element(M1_21345, 0.0); add(t37512, Value((num(e_21355) * m3_21220))); }), Value((gy_21344 + (2.0 * m3_21220)))}; invoke(t37510, NM(193), SITE(24044), t37511, uint32_t(2)); }); });
(void)({ const Value t37513 = c2_19935->v; ({ const Value t37514[] = {add(element(M1_21345, 0.0), Value(((Jsign(num(e_21355)) * 0.9) * m3_21220))), Value((num(element(M1_21345, 1.0)) - (2.0 * m3_21220)))}; invoke(t37513, NM(192), SITE(24045), t37514, uint32_t(2)); }); });
}
}
{ double e_21356 = 0.0;
for (; (e_21356 < 5.0); (e_21356 = (e_21356 + 1.0))) {
{
double k0_21359 = (e_21356 / 5.0); double k1_21360 = ((e_21356 + 1.0) / 5.0);
(void)({ const Value t37516 = c2_19935->v; ({ const Value t37517[] = {Value(({ Value t37518 = element(M1_21345, 0.0); (num(t37518) - f2225(k0_21359, m3_21220)); })), Value(f2226(k0_21359, gy_21344, M1_21345))}; invoke(t37516, NM(193), SITE(24046), t37517, uint32_t(2)); }); });
(void)({ const Value t37519 = c2_19935->v; ({ const Value t37520[] = {({ Value t37521 = element(M1_21345, 0.0); add(t37521, Value(f2225(k1_21360, m3_21220))); }), Value(f2226(k1_21360, gy_21344, M1_21345))}; invoke(t37519, NM(192), SITE(24047), t37520, uint32_t(2)); }); });
(void)({ const Value t37522 = c2_19935->v; ({ const Value t37523[] = {({ Value t37524 = element(M1_21345, 0.0); add(t37524, Value(f2225(k0_21359, m3_21220))); }), Value(f2226(k0_21359, gy_21344, M1_21345))}; invoke(t37522, NM(193), SITE(24048), t37523, uint32_t(2)); }); });
(void)({ const Value t37525 = c2_19935->v; ({ const Value t37526[] = {Value(({ Value t37527 = element(M1_21345, 0.0); (num(t37527) - f2225(k1_21360, m3_21220)); })), Value(f2226(k1_21360, gy_21344, M1_21345))}; invoke(t37525, NM(192), SITE(24049), t37526, uint32_t(2)); }); });
}
} }
(void)({ const Value t37528 = c2_19935->v; ({ const Value t37529[] = {Value((num(element(M1_21345, 0.0)) - (4.0 * m3_21220))), element(M1_21345, 1.0)}; invoke(t37528, NM(193), SITE(24050), t37529, uint32_t(2)); }); });
(void)({ const Value t37530 = c2_19935->v; ({ const Value t37531[] = {add(element(M1_21345, 0.0), Value((4.0 * m3_21220))), element(M1_21345, 1.0)}; invoke(t37530, NM(192), SITE(24051), t37531, uint32_t(2)); }); });
(void)({ const Value t37532 = c2_19935->v; invoke(t37532, NM(190), SITE(24052), nullptr, uint32_t(0)); });
(void)({ const Value t37533 = c2_19935->v; invoke(t37533, NM(186), SITE(24053), nullptr, uint32_t(0)); });
{ double e_21363 = 0.0;
for (; (e_21363 <= 10.0); (e_21363 = (e_21363 + 1.0))) {
(void)({ const Value t37535 = c2_19935->v; ({ Arr* t37536 = array(1); spread(t37536, f2224(M0_21343, M1_21345, 12.0, (e_21363 / 10.0), m3_21220)); const Value t37536r = invoke(t37535, NM(192), SITE(24054), t37536->a, uint32_t(t37536->n)); keep(t37536); t37536r; }); });
} }
(void)({ const Value t37537 = c2_19935->v; invoke(t37537, NM(190), SITE(24055), nullptr, uint32_t(0)); });
{ double e_21364 = 0.0;
for (; (e_21364 < 12.0); (e_21364 = (e_21364 + 1.0))) {
{
(void)({ Value t37540 = c2_19935->v; ({ const double t37539 = (num(ga0_21348) * (1.0 - ((e_21364 + 0.5) / 12.0))); set(t37540, NM(30), Value(t37539), SITE(24056)); t37539; }); });
(void)({ const Value t37541 = c2_19935->v; invoke(t37541, NM(186), SITE(24057), nullptr, uint32_t(0)); });
(void)({ const Value t37542 = c2_19935->v; ({ Arr* t37543 = array(1); spread(t37543, f2224(M1_21345, M22_21346, 20.0, (e_21364 / 12.0), m3_21220)); const Value t37543r = invoke(t37542, NM(193), SITE(24058), t37543->a, uint32_t(t37543->n)); keep(t37543); t37543r; }); });
(void)({ const Value t37544 = c2_19935->v; ({ Arr* t37545 = array(1); spread(t37545, f2224(M1_21345, M22_21346, 20.0, ((e_21364 + 1.0) / 12.0), m3_21220)); const Value t37545r = invoke(t37544, NM(192), SITE(24059), t37545->a, uint32_t(t37545->n)); keep(t37545); t37545r; }); });
(void)({ const Value t37546 = c2_19935->v; invoke(t37546, NM(190), SITE(24060), nullptr, uint32_t(0)); });
}
} }
for (Walk t37547(listed({Value(0.0), Value(0.5)})); t37547.next();) { Value p_21365 = t37547.now();
{
double u_21366 = std::fabs(((Jmod(num(add(Value((num(time_19950->v) / 240.0)), p_21365)), 1.0) * 2.0) - 1.0)); const Value t37548 = listOf(((u_21366 < 0.5) ? f2224(M0_21343, M1_21345, 12.0, (u_21366 * 2.0), m3_21220) : f2224(M1_21345, M22_21346, 20.0, ((u_21366 * 2.0) - 1.0), m3_21220))); Value gx_21367 = element(t37548, 0.0); Value g1_21368 = element(t37548, 1.0);
(void)({ Value t37551 = c2_19935->v; ({ const double t37550 = (num(ga0_21348) * (1.0 - num(({ const Value t37549[] = {Value(u_21366), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t37549, uint32_t(3)); })))); set(t37551, NM(30), Value(t37550), SITE(24061)); t37550; }); });
if (less(get(c2_19935->v, NM(30), SITE(24062)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t37552 = col_21227; set(c2_19935->v, NM(27), t37552, SITE(24063)); t37552; });
(void)({ const Value t37553 = c2_19935->v; invoke(t37553, NM(186), SITE(24064), nullptr, uint32_t(0)); });
(void)({ const Value t37554 = c2_19935->v; ({ const Value t37555[] = {gx_21367, g1_21368}; invoke(t37554, NM(193), SITE(24065), t37555, uint32_t(2)); }); });
(void)({ const Value t37556 = c2_19935->v; ({ const Value t37557[] = {gx_21367, add(g1_21368, Value(4.0))}; invoke(t37556, NM(192), SITE(24066), t37557, uint32_t(2)); }); });
(void)({ const Value t37558 = c2_19935->v; ({ const Value t37559[] = {Value((num(gx_21367) - 3.0)), add(g1_21368, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t37558, NM(250), SITE(24067), t37559, uint32_t(4)); }); });
(void)f2220(c2_19935);
(void)({ Value t37561 = c2_19935->v; ({ const Value t37560 = f2218(Value(0.9), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37561, NM(27), t37560, SITE(24068)); t37560; }); });
(void)({ const Value t37562 = c2_19935->v; ({ const Value t37563[] = {Value((num(gx_21367) - 2.0)), add(g1_21368, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t37562, NM(46), SITE(24069), t37563, uint32_t(4)); }); });
}
}
(void)({ const Value t37564 = ga0_21348; set(c2_19935->v, NM(30), t37564, SITE(24070)); t37564; });
{
double yb_21369 = (({ double t37568 = ({ Value t37567 = ({ const Value t37565 = land2_19953->v; ({ const Value t37566[] = {Value((num(get(i_21219, NM(78), SITE(24071))) - 131.0)), get(i_21219, NM(146), SITE(24072))}; invoke(t37565, NM(54), SITE(24073), t37566, uint32_t(2)); }); }); f2366(t37567, get(i_21219, NM(146), SITE(24074)), yh_19968, H0_19965, f3_19956, dz_19948); }); (t37568 - num(y_21222->v)); }) + 2.0);
(void)({ const Value t37569 = c2_19935->v; invoke(t37569, NM(186), SITE(24075), nullptr, uint32_t(0)); });
(void)({ Value t37571 = c2_19935->v; ({ const Value t37570 = f2216(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37571, NM(27), t37570, SITE(24076)); t37570; }); });
(void)f2219(Value((-142.0)), Value(((-yb_21369) / m3_21220)), Value(24.0), Value((17.0 + (yb_21369 / m3_21220))), c2_19935, X_21221, m3_21220, y_21222);
(void)f2220(c2_19935);
(void)({ const Value t37572 = c2_19935->v; invoke(t37572, NM(186), SITE(24077), nullptr, uint32_t(0)); });
(void)({ const Value t37573 = c2_19935->v; ({ const Value t37574[] = {Value((num(X_21221->v) - (145.0 * m3_21220))), Value((num(y_21222->v) - (17.0 * m3_21220)))}; invoke(t37573, NM(193), SITE(24078), t37574, uint32_t(2)); }); });
(void)({ const Value t37575 = c2_19935->v; ({ const Value t37576[] = {Value((num(X_21221->v) - (139.0 * m3_21220))), Value((num(y_21222->v) - (24.0 * m3_21220)))}; invoke(t37575, NM(192), SITE(24079), t37576, uint32_t(2)); }); });
(void)({ const Value t37577 = c2_19935->v; ({ const Value t37578[] = {Value((num(X_21221->v) - (115.0 * m3_21220))), Value((num(y_21222->v) - (21.0 * m3_21220)))}; invoke(t37577, NM(192), SITE(24080), t37578, uint32_t(2)); }); });
(void)({ const Value t37579 = c2_19935->v; ({ const Value t37580[] = {Value((num(X_21221->v) - (115.0 * m3_21220))), Value((num(y_21222->v) - (17.0 * m3_21220)))}; invoke(t37579, NM(192), SITE(24081), t37580, uint32_t(2)); }); });
(void)({ Value t37582 = c2_19935->v; ({ const Value t37581 = f2216(get(G.MAT_1996, NM(1468), SITE(24082)), undefined, tone3_20035, i_21219, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963); set(t37582, NM(27), t37581, SITE(24083)); t37581; }); });
(void)f2220(c2_19935);
(void)({ Value t37584 = c2_19935->v; ({ const Value t37583 = f2218(Value(0.8), undefined, L3_19992, r_21223, win3_20014, haze2_21224, i_21219); set(t37584, NM(27), t37583, SITE(24084)); t37583; }); });
{ double e_21370 = 0.0;
for (; (e_21370 < 4.0); (e_21370 = (e_21370 + 1.0))) {
(void)({ const Value t37586 = c2_19935->v; ({ const Value t37587[] = {Value(({ Value t37588 = X_21221->v; (num(t37588) - ((138.0 - (e_21370 * 5.0)) * m3_21220)); })), Value((num(y_21222->v) - (8.0 * m3_21220))), Value((2.6 * m3_21220)), Value((2.4 * m3_21220))}; invoke(t37586, NM(46), SITE(24085), t37587, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_21371 = (260.0 + (420.0 * num(f2215(Value(1.0), undefined, i_21219)))); double T6_21372 = ({ double t37589 = (150.0 + (130.0 * num(f2215(Value(2.0), undefined, i_21219)))); (t37589 * (less(f2215(Value(3.0), undefined, i_21219), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_21373 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t37590 = c2_19935->v; invoke(t37590, NM(186), SITE(24086), nullptr, uint32_t(0)); });
(void)({ const Value t37591 = l_21373; ({ const Value t37592[] = {Value(function(w2227, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19935), 0), Value(reinterpret_cast<uint64_t>(X_21221), 0), Value(W9_21371), Value(m3_21220), Value(reinterpret_cast<uint64_t>(y_21222), 0), Value(T6_21372)}, 2))}; invoke(t37591, NM(21), SITE(24087), t37592, uint32_t(1)); }); });
(void)f2220(c2_19935);
(void)({ const Value t37593 = c2_19935->v; invoke(t37593, NM(35), SITE(24088), nullptr, uint32_t(0)); });
(void)({ const double t37594 = 0.4; set(c2_19935->v, NM(30), Value(t37594), SITE(24089)); t37594; });
(void)({ const Value t37595 = c2_19935->v; invoke(t37595, NM(186), SITE(24090), nullptr, uint32_t(0)); });
(void)({ const Value t37596 = c2_19935->v; ({ const Value t37597[] = {Value((num(X_21221->v) - (((0.8 * W9_21371) * 0.5) * m3_21220))), Value((num(y_21222->v) - ((0.8 * T6_21372) * m3_21220)))}; invoke(t37596, NM(193), SITE(24091), t37597, uint32_t(2)); }); });
(void)({ const Value t37598 = c2_19935->v; ({ const Value t37599[] = {add(X_21221->v, Value((((0.66 * W9_21371) * 0.5) * m3_21220))), Value((num(y_21222->v) - ((0.79 * T6_21372) * m3_21220)))}; invoke(t37598, NM(192), SITE(24092), t37599, uint32_t(2)); }); });
{ double e_21377 = 0.0;
for (; (e_21377 < 7.0); (e_21377 = (e_21377 + 1.0))) {
{
double a2_21378 = ((-0.7) + (1.3 * num(f2215(Value(5.0), Value(e_21377), i_21219))));
(void)({ const Value t37601 = c2_19935->v; ({ const Value t37602[] = {add(X_21221->v, Value((((a2_21378 * W9_21371) * 0.5) * m3_21220))), Value((num(y_21222->v) - ((0.78 * T6_21372) * m3_21220)))}; invoke(t37601, NM(193), SITE(24093), t37602, uint32_t(2)); }); });
(void)({ const Value t37603 = c2_19935->v; ({ const Value t37604[] = {add(X_21221->v, Value((((a2_21378 * W9_21371) * 0.5) * m3_21220))), Value(({ Value t37605 = y_21222->v; (num(t37605) - (((0.45 + (0.15 * num(f2215(Value(6.0), Value(e_21377), i_21219)))) * T6_21372) * m3_21220)); }))}; invoke(t37603, NM(192), SITE(24094), t37604, uint32_t(2)); }); });
}
} }
(void)({ const Value t37606 = c2_19935->v; invoke(t37606, NM(190), SITE(24095), nullptr, uint32_t(0)); });
(void)({ const Value t37607 = c2_19935->v; invoke(t37607, NM(40), SITE(24096), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_21379 = 0.0;
for (; (j_21379 < 4.0); (j_21379 = (j_21379 + 1.0))) {
{
double a2_21380 = ((j_21379 - 1.5) * 70.0); double R5_21381 = (12.5 * m3_21220);
(void)({ const Value t37609 = c2_19935->v; invoke(t37609, NM(186), SITE(24097), nullptr, uint32_t(0)); });
(void)({ const Value t37610 = c2_19935->v; ({ const Value t37611[] = {add(X_21221->v, Value(((a2_21380 - 5.0) * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37610, NM(193), SITE(24098), t37611, uint32_t(2)); }); });
(void)({ const Value t37612 = c2_19935->v; ({ const Value t37613[] = {add(X_21221->v, Value((a2_21380 * m3_21220))), Value((num(y_21222->v) - (13.0 * m3_21220)))}; invoke(t37612, NM(192), SITE(24099), t37613, uint32_t(2)); }); });
(void)({ const Value t37614 = c2_19935->v; ({ const Value t37615[] = {add(X_21221->v, Value(((a2_21380 + 5.0) * m3_21220))), add(y_21222->v, Value(2.0))}; invoke(t37614, NM(192), SITE(24100), t37615, uint32_t(2)); }); });
(void)({ const Value t37616 = c2_19935->v; invoke(t37616, NM(190), SITE(24101), nullptr, uint32_t(0)); });
(void)({ const Value t37617 = c2_19935->v; invoke(t37617, NM(186), SITE(24102), nullptr, uint32_t(0)); });
(void)({ const Value t37618 = c2_19935->v; ({ const Value t37619[] = {add(X_21221->v, Value((a2_21380 * m3_21220))), Value((num(y_21222->v) - (17.0 * m3_21220))), Value(R5_21381), Value((R5_21381 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t37618, NM(187), SITE(24103), t37619, uint32_t(7)); }); });
(void)({ const Value t37620 = c2_19935->v; invoke(t37620, NM(191), SITE(24104), nullptr, uint32_t(0)); });
(void)f2220(c2_19935);
(void)({ const Value t37621 = c2_19935->v; invoke(t37621, NM(186), SITE(24105), nullptr, uint32_t(0)); });
(void)({ const Value t37622 = c2_19935->v; ({ const Value t37623[] = {add(X_21221->v, Value((a2_21380 * m3_21220))), Value((num(y_21222->v) - (17.0 * m3_21220)))}; invoke(t37622, NM(193), SITE(24106), t37623, uint32_t(2)); }); });
(void)({ const Value t37624 = c2_19935->v; ({ const Value t37625[] = {add(X_21221->v, Value(((a2_21380 - 7.0) * m3_21220))), Value((num(y_21222->v) - (25.0 * m3_21220)))}; invoke(t37624, NM(192), SITE(24107), t37625, uint32_t(2)); }); });
(void)({ const Value t37626 = c2_19935->v; invoke(t37626, NM(190), SITE(24108), nullptr, uint32_t(0)); });
}
} }
(void)f2221(Value((-105.0)), Value(30.0), undefined, L3_19992, m3_21220, haze2_21224, c2_19935, X_21221, y_21222);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t37628; t37628 = ({ const Value t37629 = get(get(world_19937, NM(79), SITE(24109)), NM(1402), SITE(24110)); if (t37629.none()) goto L37627; const Value t37630 = element(t37629, get(i_21219, NM(124), SITE(24111))); if (t37630.none()) goto L37627; ({ const Value t37631[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), i_21219, made(SHAPE(417), {X_21221->v, y_21222->v, Value(m3_21220), r_21223, Value(haze2_21224), mat5_21225, line10_21229, soil_21228, lit7_21230, done2_21233, red_21235, box__21232, Value(blink2_21234)})}; call(t37630, t37629, t37631, uint32_t(3)); }); }); L37627: t37628; });
}
} }
return undefined;
}
// function 58354
Value w2371(const Call& c) { Globals& G = *now_; (void)c;     Value d_22375 = c[0]; 
return Value((num(d_22375) - ({ double t40322 = G.TAU34_1978; (t40322 * Jround((num(d_22375) / G.TAU34_1978))); })));
}
// function 58356
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22378 = c[0]; Value i_22379 = c[1]; 
return Value(Jmax(num(q2_22378), ({ Value t40334 = ({ const Value t40332[] = {Value((num(own9_19943->v) - num(get(i_22379, NM(78), SITE(25696))))), Value((-3.0)), Value(12.0)}; call(G.ease_259, undefined, t40332, uint32_t(3)); }); (num(t40334) * (1.0 - num(({ const Value t40333[] = {Value((num(own9_19943->v) - num(get(i_22379, NM(76), SITE(25697))))), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t40333, uint32_t(3)); })))); })));
}
// near32 58360
Value f2379(Value key7_22386, Box* now4_20017, Box* RG_19949, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* doy_19981) { Globals& G = *now_; 
return ({ const Value t40340[] = {f2378(element(element(RG_19949->v, ra_19987->v), key7_22386), doy_19981), f2378(element(element(RG_19949->v, rb_19988->v), key7_22386), doy_19981), rt_19989->v}; call(G.mixc2_1916, undefined, t40340, uint32_t(3)); });
}
// frost 58360
Value f2382(Value q2_22390, Value a2_22391, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; if (missing(a2_22391)) a2_22391 = Value(1.0); 
return (truthy(snowy7_20024->v) ? ({ const Value t40344[] = {q2_22390, snowy7_20024->v, Value(((num(white2_19986->v) * 0.86) * num(a2_22391)))}; call(G.mixc2_1916, undefined, t40344, uint32_t(3)); }) : q2_22390);
}
Value w2382(const Call& c) { (void)c; Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2382(c[0], c[1], snowy7_20024, white2_19986)); }
// function 64508
Value w2534(const Call& c) { Globals& G = *now_; (void)c;   const Value world_23133 = c.fn->held_()[0];  Value t_23146 = c[0]; 
return ({ const Value t41592[] = {world_23133, Value((num(({ Value t41593 = get(t_23146, NM(78), SITE(26614)); add(t41593, get(t_23146, NM(76), SITE(26615))); })) / 2.0))}; call(G.lookOf4_2123, undefined, t41592, uint32_t(2)); });
}
// function 68187
Value w2660(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_24003 = c.fn->held_()[0]; const Value W9_24032 = c.fn->held_()[1]; const Value H6_24033 = c.fn->held_()[2]; const double s2_24036 = num(c.fn->held_()[3]); const Value world_24004 = c.fn->held_()[4]; const double X_24031 = num(c.fn->held_()[5]); const Value towns2_24007 = c.fn->held_()[6]; const Value G17_24019 = c.fn->held_()[7]; Box* g_24029 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_24005 = c.fn->held_()[9];  Value K2_24039 = c[0]; Value P16_24040 = c[1]; 
if (equal(zr_24003, Value(150.0))) {
(void)f2662(K2_24039, P16_24040, W9_24032, H6_24033, s2_24036);
} else {
{
Value l_24041 = (equal(zr_24003, Value(480.0)) ? ({ const Value t43274[] = {world_24004, ({ const Value t43276 = ({ const Value t43275[] = {K2_24039, Value((X_24031 + (num(W9_24032) / 2.0)))}; call(G.townAt_452, undefined, t43275, uint32_t(2)); }); truthy(t43276) ? t43276 : element(towns2_24007, 0.0); }), G17_24019, Value(5.0), Value(3.0)}; call(G.once_451, undefined, t43274, uint32_t(5)); }) : Value(array())); Value o_24042 = ({ const Value t43277 = l_24041; ({ const Value t43278[] = {g_24029->v}; invoke(t43277, NM(388), SITE(27648), t43278, uint32_t(1)); }); });
(void)({ Value t43281 = (equal(o_24042, Value(4.0)) ? Value(4.0) : (less(o_24042, Value(0.0), 3) ? Value(0.0) : ({ Value t43280 = G.TOWER_2278; element(t43280, Jmod((Jmod(num(({ Value t43279 = add(g_24029->v, sd_24005); add(t43279, Value((equal(zr_24003, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2643(K2_24039, P16_24040, W9_24032, H6_24033, t43281, s2_24036, element(listed({TX(2008), TX(2009), TX(2010), TX(2011)}), o_24042)); });
}
}
return undefined;
}
// podium 68197
Value f2662(Value K_24044, Value P16_24045, Value W9_24046, Value H6_24047, double s2_24048) { Globals& G = *now_; 
double k_24049 = Jmod(s2_24048, 5.0); Value wall5_24050 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_24049);
(void)({ const Value t43289 = P16_24045; ({ const Value t43290[] = {Value(0.0), Value((-8.0)), W9_24046, add(H6_24047, Value(8.0)), wall5_24050}; invoke(t43289, NM(84), SITE(27655), t43290, uint32_t(5)); }); });
if ((k_24049 == 0.0)) {
{
{ double a3_24053 = 2.0;
for (; ({ double t43292 = a3_24053; (t43292 < (num(W9_24046) - 1.0)); }); (void)(a3_24053 = (a3_24053 + 4.6))) {
{
(void)({ const Value t43293 = P16_24045; ({ const Value t43294[] = {Value(a3_24053), Value(0.0), Value(1.3), Value((num(H6_24047) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t43293, NM(84), SITE(27656), t43294, uint32_t(6)); }); });
(void)({ const Value t43295 = P16_24045; ({ const Value t43296[] = {Value((a3_24053 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_24047) - 2.6)), Value(0.2)}; invoke(t43295, NM(286), SITE(27657), t43296, uint32_t(5)); }); });
}
} }
(void)({ const Value t43297 = P16_24045; ({ const Value t43298[] = {Value((-1.0)), Value((num(H6_24047) - 2.6)), add(W9_24046, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43297, NM(84), SITE(27658), t43298, uint32_t(5)); }); });
(void)({ const Value t43299 = P16_24045; ({ const Value t43300[] = {listed({listed({Value((num(W9_24046) * 0.3)), H6_24047}), listed({Value((num(W9_24046) * 0.5)), add(H6_24047, Value(4.6))}), listed({Value((num(W9_24046) * 0.7)), H6_24047})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t43299, NM(280), SITE(27659), t43300, uint32_t(2)); }); });
(void)({ const Value t43301 = P16_24045; ({ const Value t43302[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_24047}), listed({W9_24046, H6_24047}), listed({W9_24046, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t43301, NM(287), SITE(27660), t43302, uint32_t(3)); }); });
}
} else {
if (((k_24049 == 1.0) || (k_24049 == 3.0))) {
(void)({ const Value t43303[] = {K_24044, P16_24045, Value(function(w2663, "", 2, {W9_24046, H6_24047, Value(s2_24048)}, 2))}; call(G.alive_1969, undefined, t43303, uint32_t(3)); });
} else {
{
(void)({ const Value t43304 = P16_24045; ({ const Value t43305[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_24046) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_24047) * 0.5)), Value(s2_24048), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t43304, NM(289), SITE(27661), t43305, uint32_t(10)); }); });
(void)({ const Value t43306 = P16_24045; ({ const Value t43307[] = {Value((-0.6)), Value((num(H6_24047) - 1.4)), add(W9_24046, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t43306, NM(84), SITE(27662), t43307, uint32_t(5)); }); });
(void)({ const Value t43308[] = {K_24044, P16_24045, listed({listed({listed({Value(0.0), H6_24047}), listed({W9_24046, H6_24047})}), listed({listed({Value(0.0), Value((num(H6_24047) - 1.6))}), listed({W9_24046, Value((num(H6_24047) - 1.6))})})}), ({ Value t43309 = G.NEON2_2181; element(t43309, element(G.COLS2_2214, Jmod(s2_24048, 6.0))); })}; call(G.lightLine_2271, undefined, t43308, uint32_t(4)); });
}
}
}
double a2_24051 = (num(W9_24046) * 0.68); double w_24052 = (num(W9_24046) * 0.3);
(void)({ const Value t43310 = P16_24045; ({ const Value t43311[] = {Value(a2_24051), Value(4.6), Value(w_24052), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t43310, NM(84), SITE(27663), t43311, uint32_t(5)); }); });
for (Walk t43312(listed({Value(0.06), Value(0.94)})); t43312.next();) { Value u_24070 = t43312.now();
(void)({ const Value t43313 = P16_24045; ({ const Value t43314[] = {Value(((a2_24051 + (w_24052 * num(u_24070))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t43313, NM(84), SITE(27664), t43314, uint32_t(6)); }); });
}
if (less(get(get(K_24044, NM(198), SITE(27665)), NM(230), SITE(27666)), Value(0.02), 1)) {
(void)({ const Value t43315[] = {K_24044, P16_24045, Value(function(w2664, "", 2, {Value(a2_24051), Value(w_24052)}, 2))}; call(G.alive_1969, undefined, t43315, uint32_t(3)); });
}
return undefined;
}
// q2 73741
Value f2746(double n3_24587, Value s2_24573) { Globals& G = *now_; 
return ({ const Value t44630[] = {s2_24573, Value(n3_24587)}; call(G.hash_260, undefined, t44630, uint32_t(2)); });
}
// hut5 75437
Value w2789(const Call& c) { Globals& G = *now_; (void)c;     Value K_24852 = c[0]; Value x_24853 = c[1]; Value y_24854 = c[2]; Value m3_24855 = c[3]; const Value t45225 = c[4]; needObject(t45225); Value i_24856 = get(t45225, NM(148), SITE(28799)); Value n3_24857 = get(t45225, NM(153), SITE(28800)); Value lit7_24858 = get(t45225, NM(231), SITE(28801)); Value z_24859 = get(t45225, NM(146), SITE(28802)); 
Value P16_24860 = ({ const Value t45226[] = {K_24852, x_24853, y_24854, m3_24855, ({ const Value t45227 = K_24852; ({ const Value t45228[] = {({ const Value t45229 = K_24852; ({ const Value t45230[] = {({ const Value t45231 = K_24852; ({ const Value t45232[] = {get(get(K_24852, NM(198), SITE(28803)), NM(79), SITE(28804)), G.BLACK9_2445, Value(0.5)}; invoke(t45231, NM(269), SITE(28805), t45232, uint32_t(3)); }); }), get(get(K_24852, NM(198), SITE(28806)), NM(308), SITE(28807)), ({ const Value t45233 = K_24852; ({ const Value t45234[] = {z_24859}; invoke(t45233, NM(324), SITE(28808), t45234, uint32_t(1)); }); })}; invoke(t45229, NM(269), SITE(28809), t45230, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t45235 = K_24852; ({ const Value t45236[] = {z_24859}; invoke(t45235, NM(324), SITE(28810), t45236, uint32_t(1)); }); })))))}; invoke(t45227, NM(268), SITE(28811), t45228, uint32_t(2)); }); })}; call(G.pen4_2184, undefined, t45226, uint32_t(5)); }); Value mat5_24861 = Value(function(w2790, "mat5", 1, {K_24852, z_24859}, 2)); Value h4_24862 = ({ const Value t45237[] = {get(get(K_24852, NM(157), SITE(28812)), NM(144), SITE(28813)), Value(765.0), i_24856}; call(G.hash_260, undefined, t45237, uint32_t(3)); });
(void)({ Value t45239 = get(K_24852, NM(167), SITE(28815)); ({ const Value t45238 = get(P16_24860, NM(274), SITE(28814)); set(t45239, NM(185), t45238, SITE(28816)); t45238; }); });
(void)({ const double t45240 = 0.7; set(get(K_24852, NM(167), SITE(28817)), NM(189), Value(t45240), SITE(28818)); t45240; });
{ double e_24864 = 0.0;
for (; ({ double t45242 = e_24864; (t45242 < (1.0 + double(i32((num(h4_24862) * 3.0)) | i32(0.0)))); }); (e_24864 = (e_24864 + 1.0))) {
if (less(({ const Value t45243[] = {i_24856, Value(e_24864), n3_24857}; call(G.hash_260, undefined, t45243, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t45244[] = {K_24852, P16_24860, mat5_24861, Value(({ double t45245 = (num(i_24856) * 5.0); (t45245 + e_24864); })), made(SHAPE(464), {Value((e_24864 * 6.4)), lit7_24858})}; call(G.rondavel_6804, undefined, t45244, uint32_t(5)); });
 } else { (void)({ const Value t45246[] = {K_24852, P16_24860, mat5_24861, Value(({ double t45247 = (num(i_24856) * 5.0); (t45247 + e_24864); })), made(SHAPE(465), {Value(((e_24864 * 6.4) - 2.0)), Value(5.6), lit7_24858, Value(false)})}; call(G.tinhouse_6805, undefined, t45246, uint32_t(5)); });
 }
} }
return undefined;
}
// seen2 77281
bool f2892(Value q2_25652, Value K_25609, double W9_25631) { 
return (({ Value t46887 = element(q2_25652, 0.0); less(t46887, Value((num(get(get(K_25609, NM(84), SITE(29836)), NM(7), SITE(29837))) - (W9_25631 * 1.5))), 1); }) && ({ Value t46888 = element(q2_25652, 0.0); less(t46888, add(get(K_25609, NM(332), SITE(29838)), Value((W9_25631 * 1.5))), 0); }));
}
// f3 81132
double f2996(double j_26610, Value D10_26582, Value sd_26577, Value n3_26564, Value i0_26566, Value dx_26569, Value z_26565, Value S37_26583) { Globals& G = *now_; 
return (less(element(D10_26582, j_26610), Value(40.0), 1) ? ({ double t48922 = (Jmax(0.0, (num(({ const Value t48920[] = {sd_26577, add(Value(2520.0), n3_26564), Value(({ double t48921 = (num(add(i0_26566, Value(j_26610))) * num(dx_26569)); (t48921 / (num(z_26565) * 0.021)); }))}; call(G.noise_261, undefined, t48920, uint32_t(3)); })) - 0.22)) * 46.0); (t48922 * num(element(S37_26583, j_26610))); }) : 0.0);
}
// t 93016
Value f3223(Value q2_28646, Value K_28634) { 
return ({ const Value t53421 = K_28634; ({ const Value t53422[] = {({ const Value t53423 = K_28634; ({ const Value t53424[] = {({ const Value t53425 = get(K_28634, NM(198), SITE(33622)); ({ const Value t53426[] = {q2_28646}; invoke(t53425, NM(302), SITE(33623), t53426, uint32_t(1)); }); }), get(get(K_28634, NM(198), SITE(33624)), NM(79), SITE(33625)), Value(0.1)}; invoke(t53423, NM(269), SITE(33626), t53424, uint32_t(3)); }); })}; invoke(t53421, NM(268), SITE(33627), t53422, uint32_t(1)); }); });
}
// function 94033
Value w3339(const Call& c) { (void)c;   const Value c2_29298 = c.fn->held_()[0];  Value q2_29323 = c[0]; Value i_29324 = c[1]; 
return ({ const Value t55185 = c2_29298; const Value t55186 = element(t55185, (truthy(i_29324) ? TX(134) : TX(135))); ({ const Value t55187[] = {element(q2_29323, 0.0), element(q2_29323, 1.0)}; call(t55186, t55185, t55187, uint32_t(2)); }); });
}
// shell 94176
Value f3349(Value K_29396, Value Q6_29397, Value pass2_29398) { Globals& G = *now_; 
const Value t55398 = Q6_29397; needObject(t55398); Value d_29399 = get(t55398, NM(253), SITE(34768)); const Value t55399 = K_29396; needObject(t55399); Value c2_29400 = get(t55399, NM(167), SITE(34769)); Value css12_29401 = get(t55399, NM(268), SITE(34770)); Value mixc17_29402 = get(t55399, NM(269), SITE(34771)); Value L3_29403 = get(t55399, NM(198), SITE(34772)); Value f3_29404 = get(t55399, NM(208), SITE(34773)); Value dz_29405 = get(t55399, NM(319), SITE(34774)); Value G17_29406 = ({ const Value t55400 = Q6_29397; ({ const Value t55401[] = {get(d_29399, NM(617), SITE(34775))}; invoke(t55400, NM(397), SITE(34776), t55401, uint32_t(1)); }); }); double Zc_29407 = (-num(dz_29405)); Value day17_29408 = get(L3_29403, NM(298), SITE(34777)); Value lines5_29409 = listed({construct(global(NM(428), SITE(34778)), nullptr, uint32_t(0)), construct(global(NM(428), SITE(34779)), nullptr, uint32_t(0))}); Value P16_29410 = ({ const Value t55402[] = {({ const Value t55404 = ({ Obj* t55403 = object(1); copyInto(t55403, Value(object())); Value{t55403}; }); !truthy(t55404) ? t55404 : get(K_29396, NM(157), SITE(34780)); }), add(TX(389), Value(Jround(num(get(d_29399, NM(78), SITE(34781)))))), Value(function(w3350, "", 0, {d_29399}, 2))}; call(G.remember_3044, undefined, t55402, uint32_t(3)); });
double out10_29411 = Jmax(0.0, ({ double t55407 = ({ double t55406 = ({ Value t55405 = get(K_29396, NM(78), SITE(34782)); (num(t55405) - num(get(d_29399, NM(617), SITE(34783)))); }); Jhypot(t55406, (Zc_29407 - num(get(d_29399, NM(1661), SITE(34784))))); }); (t55407 - num(get(d_29399, NM(129), SITE(34785)))); })); double near13_29415 = (6.0 - num(dz_29405));
if ((equal(pass2_29398, TX(365)) && less(get(L3_29403, NM(230), SITE(34786)), Value(0.02), 1))) {
{
Value x_29434 = ({ const Value t55408 = K_29396; ({ const Value t55409[] = {get(d_29399, NM(617), SITE(34787)), get(d_29399, NM(1661), SITE(34788))}; invoke(t55408, NM(328), SITE(34789), t55409, uint32_t(2)); }); }); Value y_29435 = ({ const Value t55410 = K_29396; ({ const Value t55411[] = {G17_29406, get(d_29399, NM(1661), SITE(34790))}; invoke(t55410, NM(329), SITE(34791), t55411, uint32_t(2)); }); }); double R5_29436 = ({ double t55413 = (num(get(d_29399, NM(129), SITE(34792))) * num(f3_29404)); (t55413 / num(({ Value t55412 = add(get(d_29399, NM(1661), SITE(34793)), dz_29405); add(t55412, Value((num(get(d_29399, NM(129), SITE(34794))) * 0.4))); }))); });
(void)({ const Value t55414[] = {K_29396, x_29434, y_29435, Value((R5_29436 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t55416 = (0.3 * num(get(L3_29403, NM(230), SITE(34795)))); (t55416 * num(({ const Value t55415[] = {Value(out10_29411), Value(0.0), Value(260.0)}; call(G.ease_259, undefined, t55415, uint32_t(3)); }))); }))}; call(G.glow3_2533, undefined, t55414, uint32_t(6)); });
}
}

{ double i_29438 = 0.0;
for (; ({ double t55418 = i_29438; (t55418 < G.NU_3078); }); (i_29438 = (i_29438 + 1.0))) {
{ double j_29439 = 0.0;
for (; ({ double t55420 = j_29439; (t55420 < G.NV2_3079); }); (j_29439 = (j_29439 + 1.0))) {
{
Value a2_29440 = ({ Value t55421 = element(P16_29410, i_29438); element(t55421, j_29439); }); Value b_29441 = ({ Value t55422 = element(P16_29410, (i_29438 + 1.0)); element(t55422, j_29439); }); Value e_29442 = ({ Value t55423 = element(P16_29410, (i_29438 + 1.0)); element(t55423, (j_29439 + 1.0)); }); Value g_29443 = ({ Value t55424 = element(P16_29410, i_29438); element(t55424, (j_29439 + 1.0)); }); Value mid5_29444 = listed({Value((num(({ Value t55425 = element(a2_29440, 0.0); add(t55425, element(e_29442, 0.0)); })) / 2.0)), Value((num(({ Value t55426 = element(a2_29440, 1.0); add(t55426, element(e_29442, 1.0)); })) / 2.0)), Value((num(({ Value t55427 = element(a2_29440, 2.0); add(t55427, element(e_29442, 2.0)); })) / 2.0)), Value((num(({ Value t55428 = element(a2_29440, 3.0); add(t55428, element(e_29442, 3.0)); })) / 2.0)), Value((num(({ Value t55429 = element(a2_29440, 4.0); add(t55429, element(e_29442, 4.0)); })) / 2.0)), Value((num(({ Value t55430 = element(a2_29440, 5.0); add(t55430, element(e_29442, 5.0)); })) / 2.0))});
if ((f3356(mid5_29444, pass2_29398, K_29396, Zc_29407, G17_29406) && ({ double t55434 = ({ Value t55431 = element(a2_29440, 1.0); Value t55432 = element(b_29441, 1.0); Value t55433 = element(e_29442, 1.0); Jmin(Jmin(Jmin(num(t55431), num(t55432)), num(t55433)), num(element(g_29443, 1.0))); }); (t55434 > (12.0 - num(dz_29405))); }))) {
{
Value r_29445 = ({ const Value t55435[] = {get(d_29399, NM(144), SITE(34796)), Value(i_29438), Value(j_29439)}; call(G.hash_260, undefined, t55435, uint32_t(3)); }); Value far7_29446 = ({ const Value t55436[] = {Value(({ Value t55437 = element(a2_29440, 1.0); Jmin(num(t55437), num(element(b_29441, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_259, undefined, t55436, uint32_t(3)); }); double al_29447 = (equal(pass2_29398, TX(365)) ? ({ double t55441 = ({ double t55440 = ({ double t55439 = (0.05 + (0.07 * num(r_29445))); (t55439 * Jpow((1.0 - ({ double t55438 = j_29439; (t55438 / G.NV2_3079); })), 1.2)); }); (t55440 * (0.35 + (0.65 * num(day17_29408)))); }); (t55441 + ((0.03 * num(get(L3_29403, NM(230), SITE(34797)))) * num(r_29445))); }) : ({ double t55443 = ({ double t55442 = (0.045 + (0.1 * Jpow(num(r_29445), 2.0))); (t55442 * (0.5 + (0.5 * num(day17_29408)))); }); (t55443 + ((0.05 * num(get(L3_29403, NM(230), SITE(34798)))) * num(r_29445))); }));
double x02_29448 = ({ Value t55444 = f3352(a2_29440, K_29396); Value t55445 = f3352(b_29441, K_29396); Value t55446 = f3352(e_29442, K_29396); Jmin(Jmin(Jmin(num(t55444), num(t55445)), num(t55446)), num(f3352(g_29443, K_29396))); }); double x12_29449 = ({ Value t55447 = f3352(a2_29440, K_29396); Value t55448 = f3352(b_29441, K_29396); Value t55449 = f3352(e_29442, K_29396); Jmax(Jmax(Jmax(num(t55447), num(t55448)), num(t55449)), num(f3352(g_29443, K_29396))); });
if ((less(Value(x12_29449), get(get(K_29396, NM(84), SITE(34799)), NM(7), SITE(34800)), 1) && less(Value(x02_29448), get(K_29396, NM(332), SITE(34801)), 0))) {
{
(void)({ const Value t55450 = c2_29400; invoke(t55450, NM(186), SITE(34802), nullptr, uint32_t(0)); });
(void)({ const Value t55451 = c2_29400; ({ const Value t55452[] = {f3352(a2_29440, K_29396), f3353(a2_29440, K_29396, G17_29406)}; invoke(t55451, NM(193), SITE(34803), t55452, uint32_t(2)); }); });
(void)({ const Value t55453 = c2_29400; ({ const Value t55454[] = {f3352(b_29441, K_29396), f3353(b_29441, K_29396, G17_29406)}; invoke(t55453, NM(192), SITE(34804), t55454, uint32_t(2)); }); });
(void)({ const Value t55455 = c2_29400; ({ const Value t55456[] = {f3352(e_29442, K_29396), f3353(e_29442, K_29396, G17_29406)}; invoke(t55455, NM(192), SITE(34805), t55456, uint32_t(2)); }); });
(void)({ const Value t55457 = c2_29400; ({ const Value t55458[] = {f3352(g_29443, K_29396), f3353(g_29443, K_29396, G17_29406)}; invoke(t55457, NM(192), SITE(34806), t55458, uint32_t(2)); }); });
(void)({ const Value t55459 = c2_29400; invoke(t55459, NM(191), SITE(34807), nullptr, uint32_t(0)); });
double sun_29450 = ((equal(pass2_29398, TX(1003)) && less(get(L3_29403, NM(316), SITE(34812)), Value(0.1), 1)) ? ({ Value t55466 = ({ const Value t55460[] = {Value(((({ double t55465 = ({ double t55464 = ({ double t55462 = ({ Value t55461 = get(L3_29403, NM(123), SITE(34808)); (num(t55461) * num(element(mid5_29444, 3.0))); }); (t55462 * num(get(d_29399, NM(129), SITE(34809)))); }); (t55464 + ({ double t55463 = (0.3 * num(element(mid5_29444, 5.0))); (t55463 * num(get(d_29399, NM(460), SITE(34810)))); })); }); (t55465 + (0.35 * std::sin((i_29438 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_256, undefined, t55460, uint32_t(1)); }); (num(t55466) * num(get(L3_29403, NM(316), SITE(34811)))); }) : 0.0);
(void)({ const Value t55470 = ({ const Value t55467[] = {((sun_29450 > 0.02) ? ({ const Value t55468[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE19_3035, Value(sun_29450)}; call(mixc17_29402, undefined, t55468, uint32_t(3)); }) : (equal(pass2_29398, TX(365)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t55469[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L3_29403, NM(230), SITE(34813)))))}; call(mixc17_29402, undefined, t55469, uint32_t(3)); }))), Value(((al_29447 + (0.4 * sun_29450)) * num(far7_29446)))}; call(css12_29401, undefined, t55467, uint32_t(2)); }); set(c2_29400, NM(27), t55470, SITE(34814)); t55470; });
(void)({ const Value t55471 = c2_29400; invoke(t55471, NM(188), SITE(34815), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t55472(listed({listed({a2_29440, g_29443, Value(1.0)}), listed({a2_29440, b_29441, Value(0.0)})})); t55472.next();) { const Value t55473 = listOf(t55472.now()); Value p_29451 = element(t55473, 0.0); Value q2_29452 = element(t55473, 1.0); Value up__29453 = element(t55473, 2.0);
{
Value m3_29454 = ({ const Value t55474 = p_29451; ({ const Value t55475[] = {Value(function(w3357, "", 2, {q2_29452}, 2))}; invoke(t55474, NM(16), SITE(34816), t55475, uint32_t(1)); }); });
if (!f3356(m3_29454, pass2_29398, K_29396, Zc_29407, G17_29406)) {
continue;
}
Value l_29455 = f3354(p_29451, q2_29452, near13_29415);
if (!truthy(l_29455)) {
continue;
}
Value z_29456 = add(Value(Jmax(near13_29415, (num(({ Value t55476 = element(element(l_29455, 0.0), 1.0); add(t55476, element(element(l_29455, 1.0), 1.0)); })) / 2.0))), dz_29405); Value x02_29457 = f3352(element(l_29455, 0.0), K_29396); Value x12_29458 = f3352(element(l_29455, 1.0), K_29396);
if (((Jmax(num(x02_29457), num(x12_29458)) < (num(get(get(K_29396, NM(84), SITE(34817)), NM(7), SITE(34818))) - 20.0)) || less(Value(Jmin(num(x02_29457), num(x12_29458))), add(get(K_29396, NM(332), SITE(34819)), Value(20.0)), 1))) {
continue;
}
Value w_29459 = ({ const Value t55477[] = {Value((((truthy(({ const Value t55478 = up__29453; !truthy(t55478) ? t55478 : Value(!truthy(Jmod(i_29438, 4.0))); })) ? 2.4 : ((j_29439 == 0.0) ? 3.0 : 1.1)) * num(f3_29404)) / num(z_29456))), Value(0.7), Value(9.0)}; call(G.clamp4_256, undefined, t55477, uint32_t(3)); }); double k_29460 = Jround((num(w_29459) * 2.0)); Value S37_29461 = element(lines5_29409, (truthy(({ const Value t55479 = up__29453; !truthy(t55479) ? t55479 : Value(!truthy(Jmod(i_29438, 4.0))); })) ? 1.0 : 0.0));
Value t_29462 = ({ const Value t55480 = S37_29461; ({ const Value t55481[] = {Value(k_29460)}; invoke(t55480, NM(203), SITE(34820), t55481, uint32_t(1)); }); });
if (!truthy(t_29462)) {
(void)({ const Value t55482 = S37_29461; ({ const Value t55483[] = {Value(k_29460), (t_29462 = Value(array()))}; invoke(t55482, NM(206), SITE(34821), t55483, uint32_t(2)); }); });
}
(void)({ const Value t55484 = t_29462; ({ const Value t55485[] = {x02_29457, f3353(element(l_29455, 0.0), K_29396, G17_29406), x12_29458, f3353(element(l_29455, 1.0), K_29396, G17_29406)}; invoke(t55484, NM(2), SITE(34822), t55485, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t55486(({ const Value t55488 = lines5_29409; invoke(t55488, NM(52), SITE(34823), nullptr, uint32_t(0)); })); t55486.next();) { const Value t55487 = listOf(t55486.now()); Value n3_29465 = element(t55487, 0.0); Value S37_29466 = element(t55487, 1.0);
for (Walk t55489(S37_29466); t55489.next();) { const Value t55490 = listOf(t55489.now()); Value k_29467 = element(t55490, 0.0); Value l_29468 = element(t55490, 1.0);
{
(void)({ const Value t55491 = c2_29400; invoke(t55491, NM(186), SITE(34824), nullptr, uint32_t(0)); });
{ double i_29470 = 0.0;
for (; ({ double t55493 = i_29470; less(Value(t55493), lengthOf(l_29468, SITE(34825)), 0); }); (void)(i_29470 = (i_29470 + 4.0))) {
{
(void)({ const Value t55494 = c2_29400; ({ const Value t55495[] = {element(l_29468, i_29470), element(l_29468, (i_29470 + 1.0))}; invoke(t55494, NM(193), SITE(34826), t55495, uint32_t(2)); }); });
(void)({ const Value t55496 = c2_29400; ({ const Value t55497[] = {element(l_29468, (i_29470 + 2.0)), element(l_29468, (i_29470 + 3.0))}; invoke(t55496, NM(192), SITE(34827), t55497, uint32_t(2)); }); });
}
} }
Value col_29469 = ({ const Value t55498[] = {({ const Value t55499 = L3_29403; ({ const Value t55500[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t55499, NM(302), SITE(34828), t55500, uint32_t(1)); }); }), get(L3_29403, NM(79), SITE(34829)), Value((equal(pass2_29398, TX(365)) ? 0.3 : 0.12))}; call(mixc17_29402, undefined, t55498, uint32_t(3)); });
(void)({ const Value t55501 = TX(109); set(c2_29400, NM(184), t55501, SITE(34830)); t55501; });
(void)({ const Value t55504 = ({ const Value t55502[] = {col_29469, Value(({ double t55503 = (equal(pass2_29398, TX(365)) ? 0.5 : 0.85); (t55503 * (truthy(n3_29465) ? 1.0 : 0.8)); }))}; call(css12_29401, undefined, t55502, uint32_t(2)); }); set(c2_29400, NM(185), t55504, SITE(34831)); t55504; });
(void)({ const double t55505 = (num(k_29467) / 2.0); set(c2_29400, NM(189), Value(t55505), SITE(34832)); t55505; });
(void)({ const Value t55506 = c2_29400; invoke(t55506, NM(190), SITE(34833), nullptr, uint32_t(0)); });
if (truthy(({ const Value t55508 = ({ const Value t55507 = n3_29465; !truthy(t55507) ? t55507 : Value(less(get(L3_29403, NM(230), SITE(34834)), Value(0.05), 1)); }); !truthy(t55508) ? t55508 : Value(!equal(pass2_29398, TX(1019))); }))) {
{
(void)({ const Value t55510 = ({ const Value t55509[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L3_29403, NM(230), SITE(34835)))))}; call(css12_29401, undefined, t55509, uint32_t(2)); }); set(c2_29400, NM(185), t55510, SITE(34836)); t55510; });
(void)({ const double t55511 = Jmax(0.7, (num(k_29467) / 6.0)); set(c2_29400, NM(189), Value(t55511), SITE(34837)); t55511; });
(void)({ const Value t55512 = c2_29400; invoke(t55512, NM(190), SITE(34838), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55513 = TX(338); set(c2_29400, NM(184), t55513, SITE(34839)); t55513; });
}
}
}
return undefined;
}
// function 94218
Value w3357(const Call& c) { (void)c;   const Value q2_29452 = c.fn->held_()[0];  Value v_29463 = c[0]; Value i2_29464 = c[1]; 
return Value((num(add(v_29463, element(q2_29452, i2_29464))) / 2.0));
}
// at15 94298
double f3366(double n3_29521, Box* i_29512, Value Q6_29507) { 
return Jmod(({ double t55635 = f3365(num(i_29512->v), n3_29521, Q6_29507); (t55635 + (({ double t55634 = f3365(num(i_29512->v), n3_29521, Q6_29507); (t55634 == f3365((num(i_29512->v) - 1.0), n3_29521, Q6_29507)); }) ? 1.0 : 0.0)); }), n3_29521);
}
// function 94399
Value w3391(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29595 = c.fn->held_()[0];   
return ({ const Value t55757[] = {Value(std::tan(({ Value t55759 = ({ const Value t55758[] = {e_29595, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55758, uint32_t(3)); }); (num(t55759) * G.RAD8_3084); })))}; call(G.space_3088, undefined, t55757, uint32_t(1)); });
}
// function 98438
Value w3555(const Call& c) { (void)c;   const Value z_30906 = c.fn->held_()[0];  Value q2_30960 = c[0]; 
return listed({get(q2_30960, NM(78), SITE(36793)), Value((60.0 + (num(z_30906) * 0.14)))});
}
// redtower 98853
Value f3585(Value K_31214, double X_31215, double D10_31216) { Globals& G = *now_; if (missing(D10_31216)) D10_31216 = 820.0; 
const Value t59080 = K_31214; needObject(t59080); Value L3_31217 = get(t59080, NM(198), SITE(37077)); Value mixc17_31218 = get(t59080, NM(269), SITE(37078)); Value css12_31219 = get(t59080, NM(268), SITE(37079)); Value tone3_31220 = get(t59080, NM(318), SITE(37080)); Value c2_31221 = get(t59080, NM(167), SITE(37081)); double m3_31222 = ({ Value t59081 = get(K_31214, NM(208), SITE(37082)); (num(t59081) / num(add(Value(D10_31216), get(K_31214, NM(319), SITE(37083))))); }); Value x_31223 = ({ const Value t59082 = K_31214; ({ const Value t59083[] = {Value(X_31215), Value(D10_31216)}; invoke(t59082, NM(328), SITE(37084), t59083, uint32_t(2)); }); });
if ((less(x_31223, Value((num(get(get(K_31214, NM(84), SITE(37085)), NM(7), SITE(37086))) - (70.0 * m3_31222))), 0) || less(x_31223, add(get(K_31214, NM(332), SITE(37087)), Value((70.0 * m3_31222))), 1))) {
return undefined;
}
Value P16_31224 = ({ const Value t59084[] = {K_31214, x_31223, ({ const Value t59085 = K_31214; ({ const Value t59086[] = {Value((num(({ const Value t59087 = get(K_31214, NM(157), SITE(37088)); ({ const Value t59088[] = {Value(X_31215)}; invoke(t59087, NM(42), SITE(37089), t59088, uint32_t(1)); }); })) - 4.0)), Value(D10_31216)}; invoke(t59085, NM(329), SITE(37090), t59086, uint32_t(2)); }); }), Value(m3_31222), TX(399)}; call(G.pen6_3252, undefined, t59084, uint32_t(5)); }); Value n3_31225 = ({ const Value t59089[] = {K_31214}; call(G.eve3_3261, undefined, t59089, uint32_t(1)); }); Value o_31226 = ({ const Value t59090[] = {({ const Value t59091[] = {({ const Value t59092[] = {({ const Value t59093[] = {Value(D10_31216), ({ const Value t59094 = L3_31217; ({ const Value t59095[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t59094, NM(302), SITE(37091), t59095, uint32_t(1)); }); })}; call(tone3_31220, undefined, t59093, uint32_t(2)); }), get(L3_31217, NM(79), SITE(37092)), Value((0.3 * (1.0 - num(get(L3_31217, NM(298), SITE(37093))))))}; call(mixc17_31218, undefined, t59092, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_31225)))}; call(mixc17_31218, undefined, t59091, uint32_t(3)); })}; call(css12_31219, undefined, t59090, uint32_t(1)); }); Value w_31227 = ({ const Value t59096[] = {({ const Value t59097[] = {({ const Value t59098[] = {({ const Value t59099[] = {Value(D10_31216), ({ const Value t59100 = L3_31217; ({ const Value t59101[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t59100, NM(302), SITE(37094), t59101, uint32_t(1)); }); })}; call(tone3_31220, undefined, t59099, uint32_t(2)); }), get(L3_31217, NM(79), SITE(37095)), Value((0.3 * (1.0 - num(get(L3_31217, NM(298), SITE(37096))))))}; call(mixc17_31218, undefined, t59098, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_31225)))}; call(mixc17_31218, undefined, t59097, uint32_t(3)); })}; call(css12_31219, undefined, t59096, uint32_t(1)); });
if (less(n3_31225, Value(0.05), 1)) {
(void)({ const Value t59102[] = {K_31214, x_31223, ({ const Value t59103 = P16_31224; ({ const Value t59104[] = {Value(150.0)}; invoke(t59103, NM(276), SITE(37097), t59104, uint32_t(1)); }); }), Value((190.0 * m3_31222)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_31225)))}; call(G.glow3_2533, undefined, t59102, uint32_t(6)); });
}
double lw_31229 = Jmax(1.0, (2.6 * m3_31222));
(void)f3587(0.0, 145.0, o_31226, (lw_31229 * 1.7), lw_31229, P16_31224);
Value X12_31231 = Value(array());
{ double h4_31239 = 0.0; double i_31240 = 0.0;
for (; (h4_31239 < 250.0); (i_31240 = (i_31240 + 1.0))) {
{
double s2_31241 = ((h4_31239 < 145.0) ? Jmax(9.0, (num(f3586(h4_31239)) * 0.75)) : 9.0); double q2_31242 = Jmin(250.0, (h4_31239 + s2_31241));
(void)({ const Value t59106 = X12_31231; ({ const Value t59107[] = {listed({listed({Value((-num(f3586(h4_31239)))), Value(h4_31239)}), listed({f3586(q2_31242), Value(q2_31242)})}), listed({listed({f3586(h4_31239), Value(h4_31239)}), listed({Value((-num(f3586(q2_31242)))), Value(q2_31242)})}), listed({listed({Value((-num(f3586(q2_31242)))), Value(q2_31242)}), listed({f3586(q2_31242), Value(q2_31242)})})}; invoke(t59106, NM(2), SITE(37098), t59107, uint32_t(3)); }); });
(void)(h4_31239 = q2_31242);
}
} }
(void)({ const Value t59108 = P16_31224; ({ const Value t59109[] = {X12_31231, o_31226, Value(Jmax(0.55, (lw_31229 * 0.42)))}; invoke(t59108, NM(281), SITE(37099), t59109, uint32_t(3)); }); });
(void)({ const Value t59110 = P16_31224; ({ const Value t59111[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_31226}; invoke(t59110, NM(518), SITE(37100), t59111, uint32_t(3)); }); });
(void)f3587(145.0, 170.0, o_31226, (lw_31229 * 1.4), lw_31229, P16_31224);
(void)f3587(170.0, 198.0, w_31227, (lw_31229 * 1.4), lw_31229, P16_31224);
(void)f3587(198.0, 226.0, o_31226, (lw_31229 * 1.3), lw_31229, P16_31224);
(void)f3587(226.0, 250.0, w_31227, (lw_31229 * 1.2), lw_31229, P16_31224);
(void)({ const Value t59112 = P16_31224; ({ const Value t59113[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_31226, Value(false)}; invoke(t59112, NM(280), SITE(37101), t59113, uint32_t(3)); }); });
(void)({ const Value t59114 = P16_31224; ({ const Value t59115[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_31227, Value(false)}; invoke(t59114, NM(84), SITE(37102), t59115, uint32_t(6)); }); });
(void)({ const Value t59116 = P16_31224; ({ const Value t59117[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_31227, Value(false)}; invoke(t59116, NM(84), SITE(37103), t59117, uint32_t(6)); }); });
(void)({ const Value t59118 = P16_31224; ({ const Value t59119[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_31227, Value(false)}; invoke(t59118, NM(84), SITE(37104), t59119, uint32_t(6)); }); });
(void)({ const Value t59120 = P16_31224; ({ const Value t59121[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t59122[] = {({ const Value t59123[] = {({ const Value t59124[] = {({ const Value t59125 = L3_31217; ({ const Value t59126[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t59125, NM(302), SITE(37105), t59126, uint32_t(1)); }); }), get(L3_31217, NM(308), SITE(37106)), Value(0.3)}; call(mixc17_31218, undefined, t59124, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_31225}; call(mixc17_31218, undefined, t59123, uint32_t(3)); })}; call(css12_31219, undefined, t59122, uint32_t(1)); }), Value(false)}; invoke(t59120, NM(84), SITE(37107), t59121, uint32_t(6)); }); });
(void)({ const Value t59127 = P16_31224; ({ const Value t59128[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_31227, Value(false)}; invoke(t59127, NM(84), SITE(37108), t59128, uint32_t(6)); }); });
if (less(n3_31225, Value(0.05), 1)) {
{
(void)({ const Value t59130 = ({ const Value t59129[] = {G.RED16_3245, n3_31225}; call(css12_31219, undefined, t59129, uint32_t(2)); }); set(c2_31221, NM(27), t59130, SITE(37109)); t59130; });
(void)({ const Value t59131 = c2_31221; ({ const Value t59132[] = {Value((num(x_31223) - 1.0)), Value((num(({ const Value t59133 = P16_31224; ({ const Value t59134[] = {Value(334.0)}; invoke(t59133, NM(276), SITE(37110), t59134, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t59131, NM(46), SITE(37111), t59132, uint32_t(4)); }); });
}
}
return undefined;
}
// function 100530
Value w3744(const Call& c) { (void)c;     Value a2_32369 = c[0]; 
return listed({listed({a2_32369, Value(0.0)}), listed({a2_32369, Value(6.6)})});
}
// function 100793
Value w3766(const Call& c) { (void)c;   const double h4_32542 = num(c.fn->held_()[0]); const Value w_32545 = c.fn->held_()[1]; const Value K_32539 = c.fn->held_()[2]; const Value s2_32543 = c.fn->held_()[3]; const double a2_32541 = num(c.fn->held_()[4]); const Value P16_32540 = c.fn->held_()[5]; const Value f3_32544 = c.fn->held_()[6];  const Value t62889 = listOf(c[0]); Value q2_32548 = element(t62889, 0.0); Value L__32549 = element(t62889, 1.0); Value e_32550 = c[1]; 
double y_32551 = ((h4_32542 - 0.9) - (num(e_32550) * 1.5)); double d_32552 = ((1.0 - num(w_32545)) * 0.9); Value up6_32555 = Value(array()); Value lo_32556 = Value(array());
{ double i_32559 = 0.0;
for (; (i_32559 <= 6.0); (i_32559 = (i_32559 + 1.0))) {
{
double u_32560 = (i_32559 / 6.0); double k_32561 = ((0.46 * (1.0 - (0.55 * u_32560))) * (0.8 + (0.2 * num(w_32545))));
(void)({ const Value t62891 = up6_32555; ({ const Value t62892[] = {listed({Value(f3768(u_32560, a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767(u_32560, K_32539, e_32550, s2_32543, d_32552, L__32549)) + k_32561))})}; invoke(t62891, NM(2), SITE(38837), t62892, uint32_t(1)); }); });
(void)({ const Value t62893 = lo_32556; ({ const Value t62894[] = {listed({Value(f3768(u_32560, a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767(u_32560, K_32539, e_32550, s2_32543, d_32552, L__32549)) - k_32561))})}; invoke(t62893, NM(2), SITE(38838), t62894, uint32_t(1)); }); });
}
} }
(void)({ const Value t62895 = P16_32540; ({ const Value t62896[] = {({ Arr* t62897 = array(5); spread(t62897, up6_32555); t62897->push(listed({Value(f3768(1.12, a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767(1.0, K_32539, e_32550, s2_32543, d_32552, L__32549)) + 0.42))})); t62897->push(listed({Value(f3768(1.05, a2_32541, L__32549, w_32545)), Value((y_32551 + f3767(1.0, K_32539, e_32550, s2_32543, d_32552, L__32549)))})); t62897->push(listed({Value(f3768(1.12, a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767(1.0, K_32539, e_32550, s2_32543, d_32552, L__32549)) - 0.42))})); spread(t62897, ({ const Value t62898 = lo_32556; invoke(t62898, NM(228), SITE(38839), nullptr, uint32_t(0)); })); Value{t62897}; }), ({ const Value t62899[] = {q2_32548}; call(f3_32544, undefined, t62899, uint32_t(1)); })}; invoke(t62895, NM(280), SITE(38840), t62896, uint32_t(2)); }); });
(void)({ const Value t62900 = P16_32540; ({ const Value t62901[] = {Value(f3768(0.12, a2_32541, L__32549, w_32545)), Value(((y_32551 + f3767(0.12, K_32539, e_32550, s2_32543, d_32552, L__32549)) + 0.08)), Value(0.15), ({ const Value t62902[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_32544, undefined, t62902, uint32_t(1)); }), Value(false)}; invoke(t62900, NM(267), SITE(38841), t62901, uint32_t(5)); }); });
if (less(get(P16_32540, NM(270), SITE(38842)), Value(4.0), 1)) {
(void)({ const Value t62903 = P16_32540; ({ const Value t62904[] = {({ const Value t62905 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62906[] = {Value(function(w3769, "", 1, {Value(y_32551), Value(a2_32541), L__32549, w_32545, K_32539, e_32550, s2_32543, Value(d_32552)}, 2))}; invoke(t62905, NM(16), SITE(38843), t62906, uint32_t(1)); }); }), ({ const Value t62907[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_32544, undefined, t62907, uint32_t(1)); }), Value(0.8)}; invoke(t62903, NM(281), SITE(38844), t62904, uint32_t(3)); }); });
}
return undefined;
}
// either3 103197
Value f3792(Value k_32782, Value A3_32779, Value B13_32780) { 
return ({ const Value t63448 = element(A3_32779, k_32782); truthy(t63448) ? t63448 : element(B13_32780, k_32782); });
}
// function 105077
Value w3842(const Call& c) { (void)c;   const Value sc_33189 = c.fn->held_()[0]; const double X_33194 = num(c.fn->held_()[1]); const double z_33195 = num(c.fn->held_()[2]); const Value side7_33192 = c.fn->held_()[3];  Value v_33223 = c[0]; Value i_33224 = c[1]; 
return Value((({ double t64050 = (0.72 * num(v_33223)); (t64050 + (0.28 * num(element(({ const Value t64048 = sc_33189; ({ const Value t64049[] = {Value(X_33194), Value(z_33195), side7_33192}; invoke(t64048, NM(1453), SITE(39426), t64049, uint32_t(3)); }); }), i_33224)))); }) * 0.94));
}
// function 105226
Value w3859(const Call& c) { (void)c;   const double X_33415 = num(c.fn->held_()[0]);  Value q2_33432 = c[0]; 
return Value(((X_33415 > (num(get(q2_33432, NM(78), SITE(39654))) - 14.0)) && less(Value(X_33415), add(get(q2_33432, NM(76), SITE(39655)), Value(14.0)), 0)));
}
// function 105261
Value w3874(const Call& c) { (void)c;   Box* s2_33510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33528 = c[0]; 
return Value((std::fabs(({ Value t64533 = s2_33510->v; (num(t64533) - num(get(q2_33528, NM(78), SITE(39736)))); })) < 150.0));
}
// function 105645
Value w3931(const Call& c) { (void)c;     Value e_33953 = c[0]; 
return get(get(e_33953, NM(1133), SITE(40274)), NM(620), SITE(40275));
}
// land 105699
Value f3941(Value sc_34005, Value L3_34006, Value l_34007, Value K_34008, Value side7_34009, Value o_34010, double j_34011) { 
Value W9_34012 = get(o_34010, NM(927), SITE(40316)); double wood4_34013 = ({ Value t65350 = get(element(K_34008, 0.0), NM(620), SITE(40317)); Value t65351 = get(element(K_34008, 1.0), NM(620), SITE(40318)); Value t65352 = get(element(K_34008, 2.0), NM(620), SITE(40319)); Jmax(Jmax(Jmax(num(t65350), num(t65351)), num(t65352)), num(get(element(K_34008, 3.0), NM(620), SITE(40320)))); }); Value R5_34014 = get(get(element(K_34008, 0.0), NM(571), SITE(40321)), NM(129), SITE(40322));
if (truthy(get(o_34010, NM(814), SITE(40323)))) {
{
(void)f3934(L3_34006, l_34007, 0.0, Value(function(w3942, "", 0, {o_34010}, 2)), W9_34012, undefined, undefined);
return undefined;
}
}
if (((((j_34011 == 0.0) && !truthy(get(o_34010, NM(516), SITE(40324)))) && !truthy(({ Value t65355 = ({ Value t65354 = ({ Value t65353 = get(element(K_34008, 0.0), NM(1648), SITE(40325)); add(t65353, get(element(K_34008, 1.0), NM(1648), SITE(40326))); }); add(t65354, get(element(K_34008, 2.0), NM(1648), SITE(40327))); }); add(t65355, get(element(K_34008, 3.0), NM(1648), SITE(40328))); }))) || ((((((j_34011 == 1.0) && !truthy(get(o_34010, NM(516), SITE(40329)))) && !truthy(get(element(K_34008, 0.0), NM(1648), SITE(40330)))) && !truthy(get(element(K_34008, 1.0), NM(1648), SITE(40331)))) && !truthy(get(element(K_34008, 2.0), NM(1648), SITE(40332)))) && !truthy(get(element(K_34008, 3.0), NM(1648), SITE(40333)))))) {
{
(void)({ Value t65356 = Value(function(w3943, "", 1, {sc_34005}, 2)); Value t65357 = Value(function(w3944, "", 1, {sc_34005}, 2)); f3934(L3_34006, l_34007, 0.0, t65356, W9_34012, t65357, Value(function(w3945, "", 1, {}, 2))); });
return undefined;
}
}
Value P16_34015 = ({ Value t65360 = ({ Value t65359 = ({ Value t65358 = get(element(K_34008, 0.0), NM(1648), SITE(40334)); add(t65358, get(element(K_34008, 1.0), NM(1648), SITE(40335))); }); add(t65359, get(element(K_34008, 2.0), NM(1648), SITE(40336))); }); add(t65360, get(element(K_34008, 3.0), NM(1648), SITE(40337))); });
if (truthy(P16_34015)) {
{
Value c2_34024 = get(o_34010, NM(1457), SITE(40338)); Value W10_34025 = get(o_34010, NM(577), SITE(40339)); Value tiled2_34026 = ({ const Value t65364 = ({ const Value t65363 = ({ const Value t65362 = ({ const Value t65361 = get(o_34010, NM(1725), SITE(40340)); !truthy(t65361) ? t65361 : Value(less(get(element(l_34007, 0.0), NM(253), SITE(40341)), Value(9.0), 0)); }); !truthy(t65362) ? t65362 : Value(less(get(element(l_34007, 1.0), NM(253), SITE(40342)), Value(9.1), 0)); }); !truthy(t65363) ? t65363 : Value(less(get(element(l_34007, 2.0), NM(253), SITE(40343)), Value(9.1), 0)); }); !truthy(t65364) ? t65364 : Value(less(get(element(l_34007, 3.0), NM(253), SITE(40344)), Value(9.1), 0)); });

if (equal(P16_34015, Value(4.0))) {
{
(void)({ double t65365 = (truthy(tiled2_34026) ? 5.0 : 0.0); f3934(L3_34006, l_34007, t65365, Value(function(w3947, "", 1, {sc_34005, tiled2_34026, Value(j_34011), c2_34024}, 2)), W10_34025, undefined, undefined); });
return undefined;
}
}
(void)({ double t65366 = (truthy(tiled2_34026) ? 5.0 : 20.0); Value t65367 = Value(function(w3948, "", 1, {sc_34005}, 2)); Value t65368 = Value(function(w3949, "", 1, {sc_34005, tiled2_34026, Value(j_34011), c2_34024}, 2)); f3934(L3_34006, l_34007, t65366, t65367, W10_34025, t65368, Value(function(w3950, "", 1, {}, 2))); });
return undefined;
}
}
bool wet7_34016 = (equal(get(get(get(sc_34005, NM(4), SITE(40345)), NM(79), SITE(40346)), NM(50), SITE(40347)), TX(97)) || equal(get(get(get(sc_34005, NM(4), SITE(40348)), NM(79), SITE(40349)), NM(50), SITE(40350)), TX(164))); Value damp_34017 = ({ const Value t65375 = ({ const Value t65374 = ({ const Value t65373 = ({ const Value t65372 = ({ const Value t65371 = ({ const Value t65370 = ({ const bool t65369 = wet7_34016; !t65369 ? Value(t65369) : get(o_34010, NM(983), SITE(40351)); }); !truthy(t65370) ? t65370 : get(o_34010, NM(1720), SITE(40352)); }); !truthy(t65371) ? t65371 : Value(!truthy(get(sc_34005, NM(356), SITE(40353)))); }); !truthy(t65372) ? t65372 : Value(!truthy(get(element(K_34008, 0.0), NM(317), SITE(40354)))); }); !truthy(t65373) ? t65373 : Value(!truthy(get(element(K_34008, 1.0), NM(317), SITE(40355)))); }); !truthy(t65374) ? t65374 : Value(!truthy(get(element(K_34008, 2.0), NM(317), SITE(40356)))); }); !truthy(t65375) ? t65375 : Value(!truthy(get(element(K_34008, 3.0), NM(317), SITE(40357)))); });
if (truthy(({ const Value t65379 = damp_34017; !truthy(t65379) ? t65379 : Value(less(({ Value t65378 = ({ Value t65377 = ({ Value t65376 = get(element(K_34008, 0.0), NM(165), SITE(40358)); add(t65376, get(element(K_34008, 1.0), NM(165), SITE(40359))); }); add(t65377, get(element(K_34008, 2.0), NM(165), SITE(40360))); }); add(t65378, get(element(K_34008, 3.0), NM(165), SITE(40361))); }), Value(2.2), 1)); }))) {
{
(void)f3980(sc_34005, L3_34006, l_34007, o_34010, W9_34012, Value(function(w3951, "", 1, {sc_34005}, 2)));
return undefined;
}
}
if (truthy(({ const bool t65384 = (wood4_34013 > 0.12); t65384 ? Value(t65384) : ({ const Value t65383 = damp_34017; !truthy(t65383) ? t65383 : Value(((wood4_34013 + ({ Value t65380 = get(element(K_34008, 0.0), NM(1330), SITE(40362)); Value t65381 = get(element(K_34008, 1.0), NM(1330), SITE(40363)); Value t65382 = get(element(K_34008, 2.0), NM(1330), SITE(40364)); Jmax(Jmax(Jmax(num(t65380), num(t65381)), num(t65382)), num(get(element(K_34008, 3.0), NM(1330), SITE(40365)))); })) > 0.03)); }); }))) {
{
(void)({ Value t65385 = (wet7_34016 ? Value(function(w3952, "", 1, {damp_34017, sc_34005}, 2)) : Value(function(w3953, "", 1, {sc_34005}, 2))); Value t65386 = Value(function(w3954, "", 1, {K_34008, sc_34005}, 2)); f3934(L3_34006, l_34007, 4.0, t65385, W9_34012, t65386, Value(function(w3955, "", 1, {}, 2))); });
return undefined;
}
}
if (((((equal(get(R5_34014, NM(1574), SITE(40366)), TX(2037)) && !truthy(get(sc_34005, NM(356), SITE(40367)))) && (({ Value t65387 = get(element(K_34008, 0.0), NM(165), SITE(40368)); Value t65388 = get(element(K_34008, 1.0), NM(165), SITE(40369)); Value t65389 = get(element(K_34008, 2.0), NM(165), SITE(40370)); Jmax(Jmax(Jmax(num(t65387), num(t65388)), num(t65389)), num(get(element(K_34008, 3.0), NM(165), SITE(40371)))); }) > 0.02)) && !(({ Value t65394 = ({ const Value t65390 = get(element(l_34007, 0.0), NM(194), SITE(40372)); truthy(t65390) ? t65390 : Value(0.0); }); Value t65395 = ({ const Value t65391 = get(element(l_34007, 1.0), NM(194), SITE(40373)); truthy(t65391) ? t65391 : Value(0.0); }); Value t65396 = ({ const Value t65392 = get(element(l_34007, 2.0), NM(194), SITE(40374)); truthy(t65392) ? t65392 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65394), num(t65395)), num(t65396)), num(({ const Value t65393 = get(element(l_34007, 3.0), NM(194), SITE(40375)); truthy(t65393) ? t65393 : Value(0.0); }))); }) > 0.3)) && less(({ Value t65399 = ({ Value t65398 = ({ Value t65397 = get(element(l_34007, 0.0), NM(253), SITE(40376)); add(t65397, get(element(l_34007, 1.0), NM(253), SITE(40377))); }); add(t65398, get(element(l_34007, 2.0), NM(253), SITE(40378))); }); add(t65399, get(element(l_34007, 3.0), NM(253), SITE(40379))); }), Value(40.0), 1))) {
{
(void)({ Value t65400 = Value(function(w3956, "", 1, {sc_34005}, 2)); Value t65401 = Value(function(w3957, "", 1, {o_34010, sc_34005}, 2)); Value t65402 = Value(function(w3958, "", 1, {sc_34005}, 2)); f3934(L3_34006, l_34007, 6.0, t65400, t65401, t65402, Value(function(w3959, "", 1, {}, 2))); });
return undefined;
}
}
if (truthy(({ const Value t65421 = ({ const Value t65405 = ({ const Value t65403 = get(o_34010, NM(983), SITE(40380)); !truthy(t65403) ? t65403 : Value(!truthy(get(sc_34005, NM(356), SITE(40381)))); }); !truthy(t65405) ? t65405 : Value(!truthy(({ const Value t65404 = get(element(K_34008, 0.0), NM(317), SITE(40382)); !truthy(t65404) ? t65404 : get(get(element(K_34008, 0.0), NM(317), SITE(40383)), NM(792), SITE(40384)); }))); }); !truthy(t65421) ? t65421 : Value((truthy(get(o_34010, NM(1720), SITE(40405))) ? ((({ Value t65406 = get(element(K_34008, 0.0), NM(165), SITE(40385)); Value t65407 = get(element(K_34008, 1.0), NM(165), SITE(40386)); Value t65408 = get(element(K_34008, 2.0), NM(165), SITE(40387)); Jmax(Jmax(Jmax(num(t65406), num(t65407)), num(t65408)), num(get(element(K_34008, 3.0), NM(165), SITE(40388)))); }) > 0.003) && (less(({ Value t65411 = ({ Value t65410 = ({ Value t65409 = get(element(K_34008, 0.0), NM(194), SITE(40389)); add(t65409, get(element(K_34008, 1.0), NM(194), SITE(40390))); }); add(t65410, get(element(K_34008, 2.0), NM(194), SITE(40391))); }); add(t65411, get(element(K_34008, 3.0), NM(194), SITE(40392))); }), Value(1.0), 1) || (({ Value t65412 = get(element(K_34008, 0.0), NM(450), SITE(40393)); Value t65413 = get(element(K_34008, 1.0), NM(450), SITE(40394)); Value t65414 = get(element(K_34008, 2.0), NM(450), SITE(40395)); Jmax(Jmax(Jmax(num(t65412), num(t65413)), num(t65414)), num(get(element(K_34008, 3.0), NM(450), SITE(40396)))); }) > 0.6))) : ((({ Value t65415 = get(element(K_34008, 0.0), NM(165), SITE(40397)); Value t65416 = get(element(K_34008, 1.0), NM(165), SITE(40398)); Value t65417 = get(element(K_34008, 2.0), NM(165), SITE(40399)); Jmax(Jmax(Jmax(num(t65415), num(t65416)), num(t65417)), num(get(element(K_34008, 3.0), NM(165), SITE(40400)))); }) > 0.3) && (({ Value t65418 = get(element(K_34008, 0.0), NM(450), SITE(40401)); Value t65419 = get(element(K_34008, 1.0), NM(450), SITE(40402)); Value t65420 = get(element(K_34008, 2.0), NM(450), SITE(40403)); Jmax(Jmax(Jmax(num(t65418), num(t65419)), num(t65420)), num(get(element(K_34008, 3.0), NM(450), SITE(40404)))); }) > 0.8)))); }))) {
{
(void)f3980(sc_34005, L3_34006, l_34007, o_34010, W9_34012, undefined);
return undefined;
}
}
Value f3_34018 = get(element(K_34008, 0.0), NM(208), SITE(40406));
if (((!equal(get(element(K_34008, 1.0), NM(208), SITE(40407)), f3_34018) || !equal(get(element(K_34008, 2.0), NM(208), SITE(40408)), f3_34018)) || !equal(get(element(K_34008, 3.0), NM(208), SITE(40409)), f3_34018))) {
{
Box* I2_34044 = box(f3_34018); double most2_34045 = 0.0;
for (Walk t65422(K_34008); t65422.next();) { Value k_34053 = t65422.now();
{
double n3_34054 = 0.0;
for (Walk t65423(K_34008); t65423.next();) { Value q2_34055 = t65423.now();
if (({ Value t65424 = get(q2_34055, NM(208), SITE(40410)); equal(t65424, get(k_34053, NM(208), SITE(40411))); })) {
(n3_34054 = (n3_34054 + 1.0));
}
}
if (({ double t65425 = n3_34054; (t65425 > most2_34045); })) {
{
(void)(most2_34045 = n3_34054);
(void)(I2_34044->v = get(k_34053, NM(208), SITE(40412)));
}
}
}
}
Box* near13_34046 = box(null);
for (Walk t65426(K_34008); t65426.next();) { Value k_34056 = t65426.now();
if (({ Value t65427 = get(k_34056, NM(208), SITE(40413)); equal(t65427, I2_34044->v); })) {
(void)(near13_34046->v = k_34056);
}
}
Box* far7_34047 = box(null);
for (Walk t65428(K_34008); t65428.next();) { Value k_34057 = t65428.now();
if (({ Value t65429 = get(k_34057, NM(208), SITE(40414)); !equal(t65429, I2_34044->v); })) {
(void)(far7_34047->v = k_34057);
}
}
Value A3_34049 = ({ const Value t65430 = get(near13_34046->v, NM(317), SITE(40415)); truthy(t65430) ? t65430 : get(far7_34047->v, NM(317), SITE(40416)); }); Value own9_34050 = ({ const Value t65431 = l_34007; ({ const Value t65432[] = {Value(function(w3961, "", 1, {A3_34049}, 2))}; invoke(t65431, NM(386), SITE(40417), t65432, uint32_t(1)); }); }); Value fine_34051 = ({ const Value t65437 = ({ const Value t65436 = ({ const Value t65434 = A3_34049; !truthy(t65434) ? t65434 : Value(({ Value t65433 = get(A3_34049, NM(210), SITE(40418)); !equal(t65433, ({ 0.0; undefined; })); })); }); !truthy(t65436) ? t65436 : Value(({ Value t65435 = get(A3_34049, NM(165), SITE(40419)); !equal(t65435, ({ 0.0; undefined; })); })); }); !truthy(t65437) ? t65437 : Value(!truthy(get(A3_34049, NM(778), SITE(40420)))); }); Value S37_34052 = (truthy(fine_34051) ? ({ const Value t65438 = Value(function(w3962, "", 0, {own9_34050, A3_34049, Value(reinterpret_cast<uint64_t>(near13_34046), 0), l_34007}, 2)); call(t65438, undefined, nullptr, uint32_t(0)); }) : ({ const Value t65439 = l_34007; ({ const Value t65440[] = {Value(function(w3965, "", 2, {l_34007, Value(reinterpret_cast<uint64_t>(I2_34044), 0)}, 2))}; invoke(t65439, NM(16), SITE(40421), t65440, uint32_t(1)); }); }));
(void)({ Value t65441 = Value(function(w3966, "", 1, {Value(reinterpret_cast<uint64_t>(I2_34044), 0), Value(reinterpret_cast<uint64_t>(near13_34046), 0), sc_34005}, 2)); Value t65442 = Value(function(w3967, "", 1, {Value(reinterpret_cast<uint64_t>(I2_34044), 0), Value(reinterpret_cast<uint64_t>(far7_34047), 0), sc_34005}, 2)); f3934(L3_34006, l_34007, 20.0, t65441, W9_34012, t65442, Value(function(w3968, "", 2, {S37_34052}, 2))); });
return undefined;
}
}
Value F7_34019 = get(element(K_34008, 0.0), NM(317), SITE(40422)); double r_34020 = ({ Value t65443 = get(element(K_34008, 0.0), NM(165), SITE(40423)); Value t65444 = get(element(K_34008, 1.0), NM(165), SITE(40424)); Value t65445 = get(element(K_34008, 2.0), NM(165), SITE(40425)); Jmax(Jmax(Jmax(num(t65443), num(t65444)), num(t65445)), num(get(element(K_34008, 3.0), NM(165), SITE(40426)))); });
if (truthy(({ const Value t65447 = ({ const Value t65446 = F7_34019; !truthy(t65446) ? t65446 : get(F7_34019, NM(778), SITE(40427)); }); !truthy(t65447) ? t65447 : Value((r_34020 < 0.75)); }))) {
{
(void)({ Value t65448 = Value(function(w3969, "", 1, {sc_34005}, 2)); f3934(L3_34006, l_34007, 7.0, t65448, (truthy(get(F7_34019, NM(922), SITE(40428))) ? Value(function(w3970, "", 1, {o_34010, F7_34019}, 2)) : Value(function(w3971, "", 1, {o_34010, F7_34019, sc_34005}, 2))), undefined, undefined); });
return undefined;
}
}
if (truthy(({ const Value t65461 = ({ const Value t65457 = ({ const Value t65449 = get(R5_34014, NM(1574), SITE(40429)); !truthy(t65449) ? t65449 : Value((r_34020 > 0.02)); }); !truthy(t65457) ? t65457 : Value(!(({ Value t65454 = ({ const Value t65450 = get(element(l_34007, 0.0), NM(194), SITE(40430)); truthy(t65450) ? t65450 : Value(0.0); }); Value t65455 = ({ const Value t65451 = get(element(l_34007, 1.0), NM(194), SITE(40431)); truthy(t65451) ? t65451 : Value(0.0); }); Value t65456 = ({ const Value t65452 = get(element(l_34007, 2.0), NM(194), SITE(40432)); truthy(t65452) ? t65452 : Value(0.0); }); Jmax(Jmax(Jmax(num(t65454), num(t65455)), num(t65456)), num(({ const Value t65453 = get(element(l_34007, 3.0), NM(194), SITE(40433)); truthy(t65453) ? t65453 : Value(0.0); }))); }) > 0.3)); }); !truthy(t65461) ? t65461 : Value(less(({ Value t65460 = ({ Value t65459 = ({ Value t65458 = get(element(l_34007, 0.0), NM(253), SITE(40434)); add(t65458, get(element(l_34007, 1.0), NM(253), SITE(40435))); }); add(t65459, get(element(l_34007, 2.0), NM(253), SITE(40436))); }); add(t65460, get(element(l_34007, 3.0), NM(253), SITE(40437))); }), Value(40.0), 1)); }))) {
{
(void)({ Value t65462 = Value(function(w3972, "", 1, {sc_34005}, 2)); Value t65463 = Value(function(w3973, "", 1, {o_34010}, 2)); Value t65464 = Value(function(w3974, "", 1, {sc_34005}, 2)); f3934(L3_34006, l_34007, 6.0, t65462, t65463, t65464, Value(function(w3975, "", 1, {}, 2))); });
return undefined;
}
}
if ((r_34020 > 0.003)) {
(void)({ Value t65465 = Value(function(w3976, "", 1, {sc_34005}, 2)); Value t65466 = Value(function(w3977, "", 1, {sc_34005}, 2)); f3934(L3_34006, l_34007, 0.0, t65465, W9_34012, t65466, Value(function(w3978, "", 1, {}, 2))); });
} else {
(void)f3934(L3_34006, l_34007, 0.0, Value(function(w3979, "", 1, {sc_34005}, 2)), W9_34012, undefined, undefined);
}
return undefined;
}
// near13 105871
Value f4004(Value l_34223, double v_34224) { 
return get(element(l_34223, Jround((v_34224 * (num(lengthOf(l_34223, SITE(40777))) - 1.0)))), NM(259), SITE(40778));
}
// blob3 107582
Value f4119(double x_35213, double y_35214, double rx_35215, double ry_35216, Value col_35217, Value L3_35182) { 
return ({ const Value t67333 = L3_35182; ({ const Value t67334[] = {listed({Value(1.0), listed({Value(x_35213), Value(y_35214), Value(rx_35215), Value(ry_35216)}), Value(0.0), col_35217})}; invoke(t67333, NM(2), SITE(41571), t67334, uint32_t(1)); }); });
}
// at15 114722
Value f4536(Value X_37877, Value o_37878, Value h4_37879, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { 
Value p_37880 = f4535(X_37877, cache2_37762, sc_37755, S03_37759, out10_37757);
return listed({({ Value t72066 = get(p_37880, NM(7), SITE(44861)); add(t72066, Value((num(get(p_37880, NM(167), SITE(44862))) * num(o_37878)))); }), add(Value(({ Value t72067 = get(p_37880, NM(227), SITE(44863)); (num(t72067) - num(get(out10_37757, NM(8), SITE(44864)))); })), h4_37879), ({ Value t72068 = get(p_37880, NM(146), SITE(44865)); add(t72068, Value((num(get(p_37880, NM(153), SITE(44866))) * num(o_37878)))); })});
}
// low9 115451
double f4609(Value X_38410, Value hh_38402, double H6_38386, Value a0_38398, Value b0_38399) { 
return ((f4606(X_38410, H6_38386, a0_38398, b0_38399) < 5.2) ? (-5.0) : (f4606(X_38410, H6_38386, a0_38398, b0_38399) - 1.6));
}
Value w4609(const Call& c) { (void)c; const Value hh_38402 = c.fn->held_()[0]; const double H6_38386 = num(c.fn->held_()[1]); const Value a0_38398 = c.fn->held_()[2]; const Value b0_38399 = c.fn->held_()[3]; return Value(f4609(c[0], hh_38402, H6_38386, a0_38398, b0_38399)); }
// function 118624
Value w4674(const Call& c) { (void)c;   const Value poly2_38758 = c.fn->held_()[0]; const Value v_38760 = c.fn->held_()[1]; const Value a2_38761 = c.fn->held_()[2]; const Value b_38762 = c.fn->held_()[3];  Value q2_38766 = c[0]; Value i_38767 = c[1]; 
Value r_38768 = element(poly2_38758, ({ Value t73214 = add(i_38767, Value(1.0)); Jmod(num(t73214), num(lengthOf(poly2_38758, SITE(45639)))); })); Value s2_38769 = element(v_38760, i_38767); Value t_38770 = element(v_38760, ({ Value t73215 = add(i_38767, Value(1.0)); Jmod(num(t73215), num(lengthOf(poly2_38758, SITE(45640)))); }));
if (less(s2_38769, Value(0.0), 2)) {
(void)({ const Value t73216 = a2_38761; ({ const Value t73217[] = {q2_38766}; invoke(t73216, NM(2), SITE(45641), t73217, uint32_t(1)); }); });
}
if (less(s2_38769, Value(0.0), 3)) {
(void)({ const Value t73218 = b_38762; ({ const Value t73219[] = {q2_38766}; invoke(t73218, NM(2), SITE(45642), t73219, uint32_t(1)); }); });
}
if (((num(s2_38769) * num(t_38770)) < 0.0)) {
{
double k_38771 = (num(s2_38769) / (num(s2_38769) - num(t_38770))); Value m3_38772 = made(SHAPE(671), {({ const Value t73220 = get(q2_38766, NM(259), SITE(45643)); ({ const Value t73221[] = {Value(function(w4675, "", 2, {r_38768, Value(k_38771)}, 2))}; invoke(t73220, NM(16), SITE(45644), t73221, uint32_t(1)); }); }), ({ const Value t73222 = get(q2_38766, NM(153), SITE(45645)); ({ const Value t73223[] = {Value(function(w4676, "", 2, {r_38768, Value(k_38771)}, 2))}; invoke(t73222, NM(16), SITE(45646), t73223, uint32_t(1)); }); })});
(void)({ const Value t73224 = a2_38761; ({ const Value t73225[] = {m3_38772}; invoke(t73224, NM(2), SITE(45647), t73225, uint32_t(1)); }); });
(void)({ const Value t73226 = b_38762; ({ const Value t73227[] = {m3_38772}; invoke(t73226, NM(2), SITE(45648), t73227, uint32_t(1)); }); });
}
}
return undefined;
}
// metal 119646
Value f4874(double t_39942, Value T5_39928, double S37_39110, double N8_39929, double TT_39112) { 
return listed({Value(((equal(get(T5_39928, NM(87), SITE(46664)), Value(6.0)) ? 71.0 : 58.0) / S37_39110)), Value((((S37_39110 - 6.0) - (std::sin((((t_39942 / N8_39929) * 2.0) * M_PI)) * 5.0)) / TT_39112))});
}
// freight 122000
Value f4936(Value P16_40228, Value k_40229, double x_40230, double y_40231, double m3_40232, Value col_40233, bool front6_40234) { Globals& G = *now_; 
Value c2_40235 = get(P16_40228, NM(167), SITE(46946)); Value o_40236 = get(P16_40228, NM(150), SITE(46947)); Value b_40237 = get(P16_40228, NM(87), SITE(46948));
(void)({ const Value t75710 = c2_40235; invoke(t75710, NM(35), SITE(46949), nullptr, uint32_t(0)); });
(void)({ const Value t75711 = c2_40235; ({ const Value t75712[] = {Value(x_40230), Value(y_40231)}; invoke(t75711, NM(207), SITE(46950), t75712, uint32_t(2)); }); });
(void)({ const Value t75713 = c2_40235; ({ const Value t75714[] = {Value(m3_40232), Value(m3_40232)}; invoke(t75713, NM(182), SITE(46951), t75714, uint32_t(2)); }); });
(void)({ const Value t75715 = made(SHAPE(701), {Value(true)}); set(P16_40228, NM(150), t75715, SITE(46952)); t75715; });
(void)({ const Value t75725 = ({ Obj* t75716 = object(6); copyInto(t75716, b_40237); t75716->put(NM(6), col_40233); t75716->put(NM(166), ({ const Value t75717 = col_40233; ({ const Value t75718[] = {Value(function(w4937, "", 1, {}, 2))}; invoke(t75717, NM(16), SITE(46953), t75718, uint32_t(1)); }); })); t75716->put(NM(230), ({ const Value t75719 = col_40233; ({ const Value t75720[] = {Value(function(w4938, "", 1, {}, 2))}; invoke(t75719, NM(16), SITE(46954), t75720, uint32_t(1)); }); })); t75716->put(NM(247), ({ const Value t75721 = col_40233; ({ const Value t75722[] = {Value(function(w4939, "", 1, {}, 2))}; invoke(t75721, NM(16), SITE(46955), t75722, uint32_t(1)); }); })); t75716->put(NM(274), ({ const Value t75723 = col_40233; ({ const Value t75724[] = {Value(function(w4940, "", 1, {}, 2))}; invoke(t75723, NM(16), SITE(46956), t75724, uint32_t(1)); }); })); Value{t75716}; }); set(P16_40228, NM(87), t75725, SITE(46957)); t75725; });
(void)({ const Value t75726 = element(G.KINDS8_4070, k_40229); const Value t75727 = element(t75726, (front6_40234 ? TX(1003) : TX(293))); ({ const Value t75728[] = {P16_40228}; call(t75727, t75726, t75728, uint32_t(1)); }); });
(void)({ const Value t75729 = o_40236; set(P16_40228, NM(150), t75729, SITE(46958)); t75729; });
(void)({ const Value t75730 = b_40237; set(P16_40228, NM(87), t75730, SITE(46959)); t75730; });
(void)({ const Value t75731 = c2_40235; invoke(t75731, NM(40), SITE(46960), nullptr, uint32_t(0)); });
return undefined;
}
// moonFolk 137897
Value f4992(Value w_40543, Value a2_40544, Value b_40545, Value time_40546, Value hour_40547) { Globals& G = *now_; 
Value out10_40548 = Value(array()); Value T5_40549 = ({ const Value t76503 = get(({ const Value t76499 = w_40543; ({ const Value t76500[] = {Value((num(add(a2_40544, b_40545)) / 2.0))}; invoke(t76499, NM(126), SITE(47327), t76500, uint32_t(1)); }); }), NM(1022), SITE(47328)); truthy(t76503) ? t76503 : get(({ const Value t76501 = w_40543; ({ const Value t76502[] = {b_40545}; invoke(t76501, NM(126), SITE(47329), t76502, uint32_t(1)); }); }), NM(1022), SITE(47330)); }); double day17_40550 = (0.25 + ({ double t76506 = (0.75 * num(({ const Value t76504[] = {hour_40547, Value(5.5), Value(8.5)}; call(G.ease_259, undefined, t76504, uint32_t(3)); }))); (t76506 * (1.0 - num(({ const Value t76505[] = {hour_40547, Value(20.0), Value(24.0)}; call(G.ease_259, undefined, t76505, uint32_t(3)); })))); })); Value places2_40551 = ({ Arr* t76507 = array(2); spread(t76507, ({ const Value t76510 = ({ const Value t76508 = (truthy(T5_40549) ? get(T5_40549, NM(77), SITE(47331)) : Value(array())); ({ const Value t76509[] = {Value(function(w4993, "", 1, {b_40545, a2_40544}, 2))}; invoke(t76508, NM(53), SITE(47332), t76509, uint32_t(1)); }); }); ({ const Value t76511[] = {Value(function(w4994, "", 1, {w_40543}, 2))}; invoke(t76510, NM(16), SITE(47333), t76511, uint32_t(1)); }); })); spread(t76507, ({ const Value t76513 = ({ const Value t76512[] = {w_40543, a2_40544, b_40545}; call(G.domesNear_2974, undefined, t76512, uint32_t(3)); }); ({ const Value t76514[] = {Value(function(w4995, "", 1, {w_40543}, 2))}; invoke(t76513, NM(16), SITE(47334), t76514, uint32_t(1)); }); })); Value{t76507}; });
for (Walk t76515(places2_40551); t76515.next();) { const Value t76516 = listOf(t76515.now()); Value x_40555 = element(t76516, 0.0); Value y_40556 = element(t76516, 1.0); Value many4_40557 = element(t76516, 2.0); Value tram2_40558 = element(t76516, 3.0);
{ Box* f3_40559 = box(Value((std::floor((Jmax(num(a2_40544), num(x_40555)) / 60.0)) - 1.0)));
for (bool t76517 = false;; t76517 = true) { if (t76517) { f3_40559 = box(f3_40559->v); (f3_40559->v = Value((num(f3_40559->v) + 1.0)));
 } if (!((num(f3_40559->v) * 60.0) < (Jmin(num(b_40545), num(y_40556)) + 60.0))) break;
for (Walk t76518(listed({Value((-1.0)), Value(1.0)})); t76518.next();) { Value side7_40560 = t76518.now();
{
double e_40561 = (less(side7_40560, Value(0.0), 1) ? 40.0 : 0.0); double n3_40562 = std::floor(num(({ double t76522 = ({ double t76520 = (num(many4_40557) * day17_40550); (t76520 * (0.4 + (1.2 * num(({ const Value t76519[] = {get(w_40543, NM(144), SITE(47335)), Value((7840.0 + e_40561)), f3_40559->v}; call(G.hash_260, undefined, t76519, uint32_t(3)); }))))); }); add(Value(t76522), ({ const Value t76521[] = {get(w_40543, NM(144), SITE(47336)), Value((7841.0 + e_40561)), f3_40559->v}; call(G.hash_260, undefined, t76521, uint32_t(3)); })); })));
{ Box* j_40563 = box(Value(0.0));
for (bool t76523 = false;; t76523 = true) { if (t76523) { j_40563 = box(j_40563->v); (j_40563->v = Value((num(j_40563->v) + 1.0)));
 } if (!less(j_40563->v, Value(n3_40562), 0)) break;
{
double L3_40565 = (40.0 + (90.0 * Jpow(num(f4996(0.0, w_40543, e_40561, f3_40559, j_40563)), 2.0))); double x02_40566 = (({ double t76524 = (num(f3_40559->v) * 60.0); (t76524 + (60.0 * num(f4996(1.0, w_40543, e_40561, f3_40559, j_40563)))); }) - (L3_40565 / 2.0)); double x12_40567 = (x02_40566 + L3_40565);
if (truthy(({ const Value t76529 = ({ const bool t76526 = (((less(Value(x02_40566), x_40555, 0) || less(Value(x12_40567), y_40556, 1)) || less(Value(x12_40567), a2_40544, 0)) || less(Value(x02_40566), b_40545, 1)); t76526 ? Value(t76526) : lengthOf(({ const Value t76525[] = {w_40543, Value((x02_40566 - 4.0)), Value((x12_40567 + 4.0))}; call(G.locksNear_2947, undefined, t76525, uint32_t(3)); }), SITE(47337)); }); truthy(t76529) ? t76529 : ({ const bool t76528 = less(side7_40560, Value(0.0), 1); !t76528 ? Value(t76528) : ({ const Value t76527[] = {w_40543, Value(x02_40566), Value(x12_40567)}; call(G.placeNear_407, undefined, t76527, uint32_t(3)); }); }); }))) {
continue;
}
double n12_40568 = std::floor((num(f4996(2.0, w_40543, e_40561, f3_40559, j_40563)) * 16.0)); bool kid3_40569 = (Jmod(n12_40568, 8.0) == 7.0); Value v_40570 = (kid3_40569 ? Value(1.1) : ({ const Value t76530[] = {Value(1.0), Value(1.5), f4996(3.0, w_40543, e_40561, f3_40559, j_40563)}; call(G.mix3_257, undefined, t76530, uint32_t(3)); })); double u_40571 = Jmod(({ double t76531 = ((num(time_40546) * num(v_40570)) / L3_40565); (t76531 + (num(f4996(4.0, w_40543, e_40561, f3_40559, j_40563)) * 2.0)); }), 2.0); double dir_40572 = ((u_40571 < 1.0) ? 1.0 : (-1.0)); double X_40573 = (x02_40566 + (L3_40565 * ((u_40571 < 1.0) ? u_40571 : (2.0 - u_40571)))); Value m3_40574 = f4996(5.0, w_40543, e_40561, f3_40559, j_40563); double z_40575 = (truthy(({ const Value t76532 = tram2_40558; !truthy(t76532) ? t76532 : Value(less(side7_40560, Value(0.0), 0)); })) ? (less(m3_40574, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_40574))) : (50.4 + (4.0 * (num(m3_40574) - 0.7)))) : (41.0 + (9.5 * num(m3_40574)))); double id_40576 = num(({ Value t76534 = ({ double t76533 = (num(f3_40559->v) * 16.0); add(Value(t76533), j_40563->v); }); add(t76534, Value((less(side7_40560, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_40573), a2_40544, 0) || less(Value(X_40573), b_40545, 1))) {
continue;
}
double walk6_40578 = ((((Jmod(u_40571, 1.0) * L3_40565) / (0.72 * (kid3_40569 ? 0.66 : 1.0))) * M_PI) + (num(f4996(6.0, w_40543, e_40561, f3_40559, j_40563)) * 6.0));
(void)f4997(X_40573, z_40575, made(SHAPE(709), {Value(n12_40568), Value(walk6_40578), TX(89)}), side7_40560, w_40543, out10_40548, id_40576, dir_40572);
if (less(f4996(7.0, w_40543, e_40561, f3_40559, j_40563), Value(0.72), 1)) {
(void)f4997((X_40573 - (dir_40572 * 0.2)), (z_40575 + 0.75), made(SHAPE(710), {Value(Jmod((n12_40568 + 5.0), 16.0)), Value((walk6_40578 + 1.1)), TX(89), Value((id_40576 + 0.5))}), side7_40560, w_40543, out10_40548, id_40576, dir_40572);
}
}
} }
}
}
} }
}
return out10_40548;
}
// lens3 138819
Value w5005(const Call& c) { Globals& G = *now_; (void)c;     const Value t76579 = c[0]; needObject(t76579); Value yaw_40605 = get(t76579, NM(770), SITE(47376)); Value pitch_40606 = get(t76579, NM(196), SITE(47377)); Value t76580 = get(t76579, NM(569), SITE(47378)); if (t76580.undef()) t76580 = Value(0.0); Value roll4_40607 = t76580; Value F7_40608 = get(t76579, NM(317), SITE(47379)); Value asp_40609 = get(t76579, NM(1888), SITE(47380)); Value t76581 = get(t76579, NM(616), SITE(47381)); if (t76581.undef()) t76581 = Value(0.0); Value cy_40610 = t76581; Value t76582 = get(t76579, NM(224), SITE(47382)); if (t76582.undef()) t76582 = Value(0.35); Value near13_40611 = t76582; Value t76583 = get(t76579, NM(368), SITE(47383)); if (t76583.undef()) t76583 = Value(60000.0); Value far7_40612 = t76583; 
double cy__40613 = std::cos(num(yaw_40605)); double sy_40614 = std::sin(num(yaw_40605)); double cp_40615 = std::cos(num(pitch_40606)); double sp_40616 = std::sin(num(pitch_40606)); double cr_40617 = std::cos(num(roll4_40607)); double sr_40618 = std::sin(num(roll4_40607));
Box* X_40619 = box(listed({Value(cy__40613), Value(0.0), Value(sy_40614)})); Value f3_40620 = listed({Value((sy_40614 * cp_40615)), Value(sp_40616), Value(((-cy__40613) * cp_40615))}); Box* Y_40621 = box(listed({Value(((-sy_40614) * sp_40616)), Value(cp_40615), Value((cy__40613 * sp_40616))}));
Value X12_40622 = ({ const Value t76584 = X_40619->v; ({ const Value t76585[] = {Value(function(w5006, "", 2, {Value(cr_40617), Value(reinterpret_cast<uint64_t>(Y_40621), 0), Value(sr_40618)}, 2))}; invoke(t76584, NM(16), SITE(47384), t76585, uint32_t(1)); }); }); Value Y12_40623 = ({ const Value t76586 = Y_40621->v; ({ const Value t76587[] = {Value(function(w5007, "", 2, {Value(cr_40617), Value(reinterpret_cast<uint64_t>(X_40619), 0), Value(sr_40618)}, 2))}; invoke(t76586, NM(16), SITE(47385), t76587, uint32_t(1)); }); });
(void)(X_40619->v = X12_40622);
(void)(Y_40621->v = Y12_40623);
Value m3_40624 = call(G.M42_4477, undefined, nullptr, uint32_t(0)); double a2_40625 = ({ Value t76588 = add(far7_40612, near13_40611); (num(t76588) / (num(far7_40612) - num(near13_40611))); }); double b_40626 = ({ double t76589 = (((-2.0) * num(far7_40612)) * num(near13_40611)); (t76589 / (num(far7_40612) - num(near13_40611))); });
{ double i_40631 = 0.0;
for (; (i_40631 < 3.0); (i_40631 = (i_40631 + 1.0))) {
{
(void)({ double t76593 = (i_40631 * 4.0); ({ const double t76592 = (num(({ Value t76591 = X_40619->v; element(t76591, i_40631); })) * num(F7_40608)); put(m3_40624, Value(t76593), Value(t76592)); t76592; }); });
(void)({ double t76597 = ((i_40631 * 4.0) + 1.0); ({ const double t76596 = ({ double t76595 = ((num(({ Value t76594 = Y_40621->v; element(t76594, i_40631); })) * num(F7_40608)) * num(asp_40609)); (t76595 + (num(cy_40610) * num(element(f3_40620, i_40631)))); }); put(m3_40624, Value(t76597), Value(t76596)); t76596; }); });
(void)({ double t76599 = ((i_40631 * 4.0) + 2.0); ({ const double t76598 = (num(element(f3_40620, i_40631)) * a2_40625); put(m3_40624, Value(t76599), Value(t76598)); t76598; }); });
(void)({ double t76601 = ((i_40631 * 4.0) + 3.0); ({ const Value t76600 = element(f3_40620, i_40631); put(m3_40624, Value(t76601), t76600); t76600; }); });
}
} }
(void)({ const double t76602 = b_40626; put(m3_40624, Value(14.0), Value(t76602)); t76602; });
(void)({ const double t76605 = ({ const double t76604 = ({ const double t76603 = 0.0; put(m3_40624, Value(15.0), Value(t76603)); t76603; }); put(m3_40624, Value(13.0), Value(t76604)); t76604; }); put(m3_40624, Value(12.0), Value(t76605)); t76605; });
return m3_40624;
}
// bore 139963
Value f5027(Value x_40883, Value R5_40884, Value X_40885, Value Y_40886, double F7_40887, Value G17_40888) { Globals& G = *now_; 
Value T5_40889 = get(R5_40884, NM(1905), SITE(47782)); double far7_40891 = Jmin(90.0, Jmax(2.5, num(get(T5_40889, NM(253), SITE(47783)))));
(void)({ const Value t77141 = ({ const Value t77140[] = {get(T5_40889, NM(284), SITE(47784))}; call(G.css6_4561, undefined, t77140, uint32_t(1)); }); set(x_40883, NM(27), t77141, SITE(47785)); t77141; });
(void)({ const Value t77142 = x_40883; ({ const Value t77143[] = {Value(({ Value t77144 = get(G17_40888, NM(7), SITE(47786)); (num(t77144) - (num(get(G17_40888, NM(4), SITE(47787))) * 3.0)); })), Value(({ Value t77145 = get(G17_40888, NM(8), SITE(47788)); (num(t77145) - (num(get(G17_40888, NM(4), SITE(47789))) * 3.0)); })), Value((num(get(G17_40888, NM(4), SITE(47790))) * 6.0)), Value((num(get(G17_40888, NM(4), SITE(47791))) * 6.0))}; invoke(t77142, NM(46), SITE(47792), t77143, uint32_t(4)); }); });
(void)f5029(get(T5_40889, NM(215), SITE(47793)), 0.0, 1.0, x_40883, T5_40889, far7_40891, X_40885, Y_40886, F7_40887);
(void)f5029(get(T5_40889, NM(372), SITE(47794)), 1.0, 2.7, x_40883, T5_40889, far7_40891, X_40885, Y_40886, F7_40887);
if (truthy(get(T5_40889, NM(49), SITE(47795)))) {
(void)f5029(get(T5_40889, NM(49), SITE(47796)), 0.95, 1.12, x_40883, T5_40889, far7_40891, X_40885, Y_40886, F7_40887);
}
double m3_40893 = (num(({ Value t77146 = get(T5_40889, NM(210), SITE(47797)); add(t77146, get(T5_40889, NM(165), SITE(47798))); })) / 2.0); double r_40894 = (std::fabs(({ Value t77147 = get(T5_40889, NM(165), SITE(47799)); (num(t77147) - num(get(T5_40889, NM(210), SITE(47800)))); })) / 2.0);
(void)f5030(far7_40891, (less(get(T5_40889, NM(253), SITE(47804)), Value(90.0), 0) ? get(T5_40889, NM(585), SITE(47801)) : ({ const Value t77148 = get(T5_40889, NM(284), SITE(47802)); ({ const Value t77149[] = {Value(function(w5031, "", 2, {T5_40889}, 2))}; invoke(t77148, NM(16), SITE(47803), t77149, uint32_t(1)); }); })), x_40883, X_40885, T5_40889, m3_40893, r_40894, Y_40886, F7_40887);
{ double d_40912 = ({ double t77154 = ({ double t77153 = ({ Value t77152 = get(T5_40889, NM(253), SITE(47805)); Jmod(num(t77152), G.LAMPS2_382); }); (t77153 + G.LAMPS2_382); }); Jmod(t77154, G.LAMPS2_382); });
for (; (d_40912 < far7_40891); (void)(d_40912 = ({ double t77150 = d_40912; (t77150 + G.LAMPS2_382); }))) {
{
if ((d_40912 < 3.0)) {
continue;
}
double w_40913 = 0.55; Value y02_40914 = f5028(d_40912, 5.3, Y_40886, F7_40887); Value y12_40915 = f5028((d_40912 + 1.1), 5.3, Y_40886, F7_40887);
(void)({ const Value t77156 = ({ const Value t77155[] = {get(T5_40889, NM(292), SITE(47806)), Value(0.95)}; call(G.css6_4561, undefined, t77155, uint32_t(2)); }); set(x_40883, NM(27), t77156, SITE(47807)); t77156; });
(void)({ const Value t77157 = x_40883; invoke(t77157, NM(186), SITE(47808), nullptr, uint32_t(0)); });
(void)({ const Value t77158 = x_40883; ({ const Value t77159[] = {({ const Value t77160[] = {Value((m3_40893 - w_40913)), Value(d_40912)}; call(X_40885, undefined, t77160, uint32_t(2)); }), y02_40914}; invoke(t77158, NM(193), SITE(47809), t77159, uint32_t(2)); }); });
(void)({ const Value t77161 = x_40883; ({ const Value t77162[] = {({ const Value t77163[] = {Value((m3_40893 + w_40913)), Value(d_40912)}; call(X_40885, undefined, t77163, uint32_t(2)); }), y02_40914}; invoke(t77161, NM(192), SITE(47810), t77162, uint32_t(2)); }); });
(void)({ const Value t77164 = x_40883; ({ const Value t77165[] = {({ const Value t77166[] = {Value((m3_40893 + w_40913)), Value((d_40912 + 1.1))}; call(X_40885, undefined, t77166, uint32_t(2)); }), y12_40915}; invoke(t77164, NM(192), SITE(47811), t77165, uint32_t(2)); }); });
(void)({ const Value t77167 = x_40883; ({ const Value t77168[] = {({ const Value t77169[] = {Value((m3_40893 - w_40913)), Value((d_40912 + 1.1))}; call(X_40885, undefined, t77169, uint32_t(2)); }), y12_40915}; invoke(t77167, NM(192), SITE(47812), t77168, uint32_t(2)); }); });
(void)({ const Value t77170 = x_40883; invoke(t77170, NM(191), SITE(47813), nullptr, uint32_t(0)); });
(void)({ const Value t77171 = x_40883; invoke(t77171, NM(188), SITE(47814), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// up6 139964
Value f5028(double d_40896, double h4_40897, Value Y_40886, double F7_40887) { 
return add(({ const Value t77172[] = {Value(d_40896)}; call(Y_40886, undefined, t77172, uint32_t(1)); }), Value(((h4_40897 * F7_40887) / d_40896)));
}
// voice 149070
Value f5136(Value car3_41648, Value opt_41649, Value launch_41650, Value pos_41651, Value finish2_41652) { Globals& G = *now_; 
double n3_41653 = ((num(lengthOf(pos_41651, SITE(48801))) - 1.0) * 2.0); Value rpm_41654 = Value(array()); Value gas_41655 = Value(array()); double K_41656 = (30.0 / M_PI); Value start3_41657 = ({ Value t78751 = get(car3_41648, NM(1943), SITE(48802)); add(t78751, Value((num(launch_41650) * ({ Value t78750 = get(car3_41648, NM(1924), SITE(48803)); (num(t78750) - num(get(car3_41648, NM(1943), SITE(48804)))); })))); });
double g_41658 = 0.0; double swap3_41659 = 0.0; double from3_41660 = 0.0;

{ double k_41663 = 0.0;
for (; (k_41663 <= n3_41653); (k_41663 = (k_41663 + 1.0))) {
{
double v_41664 = Jmax(0.0, f5137(k_41663, pos_41651)); Value gone2_41665 = ({ const Value t78753[] = {pos_41651, Value((k_41663 / 2.0))}; call(G.at12_4821, undefined, t78753, uint32_t(2)); }); bool past_41666 = less(gone2_41665, finish2_41652, 3);
double r_41667 = ((v_41664 * num(({ Value t78754 = get(car3_41648, NM(1944), SITE(48805)); element(t78754, g_41658); }))) * K_41656);
if ((((!past_41666 && ({ double t78755 = g_41658; (t78755 < (num(lengthOf(get(car3_41648, NM(1944), SITE(48806)), SITE(48807))) - 1.0)); })) && ({ double t78757 = r_41667; less(Value(t78757), ({ const Value t78756 = element(opt_41649, g_41658); truthy(t78756) ? t78756 : Value((num(get(car3_41648, NM(1924), SITE(48808))) * 0.97)); }), 1); })) && !truthy(swap3_41659))) {
{
(void)(from3_41660 = r_41667);
(g_41658 = (g_41658 + 1.0));
(void)(swap3_41659 = Jmax(2.0, Jround((num(add(get(car3_41648, NM(277), SITE(48809)), Value(0.1))) * 20.0))));
(void)(r_41667 = ((v_41664 * num(({ Value t78758 = get(car3_41648, NM(1944), SITE(48810)); element(t78758, g_41658); }))) * K_41656));
}
}
if (((past_41666 && (g_41658 > 0.0)) && ({ double t78759 = r_41667; (t78759 < (num(get(car3_41648, NM(1924), SITE(48811))) * 0.35)); }))) {
{
(g_41658 = (g_41658 - 1.0));
(void)(r_41667 = ((v_41664 * num(({ Value t78760 = get(car3_41648, NM(1944), SITE(48812)); element(t78760, g_41658); }))) * K_41656));
}
}
if (truthy(swap3_41659)) {
{
double left_41668 = ({ double t78761 = swap3_41659; (t78761 / Jmax(2.0, Jround((num(add(get(car3_41648, NM(277), SITE(48813)), Value(0.1))) * 20.0)))); });
(void)(r_41667 = ({ double t78763 = r_41667; (t78763 + ((({ double t78762 = from3_41660; (t78762 - r_41667); }) * left_41668) * 0.8)); }));
(swap3_41659 = (swap3_41659 - 1.0));
(void)({ const Value t78764 = gas_41655; ({ const Value t78765[] = {Value(0.05)}; invoke(t78764, NM(2), SITE(48814), t78765, uint32_t(1)); }); });
}
} else {
(void)({ const Value t78766 = gas_41655; ({ const Value t78767[] = {Value((past_41666 ? 0.0 : 1.0))}; invoke(t78766, NM(2), SITE(48815), t78767, uint32_t(1)); }); });
}
if (((g_41658 == 0.0) && !past_41666)) {
(void)(r_41667 = ({ double t78768 = r_41667; Jmax(t78768, (num(start3_41657) * Jmax(0.8, (1.0 - (k_41663 * 0.01))))); }));
}
(void)({ const Value t78769 = rpm_41654; ({ const Value t78770[] = {Value(({ Value t78771 = get(car3_41648, NM(1943), SITE(48816)); Jmax(num(t78771), r_41667); }))}; invoke(t78769, NM(2), SITE(48817), t78770, uint32_t(1)); }); });
}
} }
return made(SHAPE(726), {rpm_41654, gas_41655});
}
// function 152420
Value w5142(const Call& c) { (void)c;   const Value n3_41695 = c.fn->held_()[0]; const Value left_41693 = c.fn->held_()[1];  Value q3_41701 = c[0]; 
return Value(({ double t78833 = (num(element(n3_41695, get(q3_41701, NM(22), SITE(48855)))) * 2.0); less(Value(t78833), lengthOf(left_41693, SITE(48856)), 1); }));
}
// ok 158643
Value w5267(const Call& c) { (void)c;      
return Value(true);
}
// function 158734
Value w5276(const Call& c) { (void)c;   const Value keep4_42204 = c.fn->held_()[0]; Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_42202 = c.fn->held_()[2]; const Value at15_42203 = c.fn->held_()[3];  Value x_42205 = c[0]; 
return made(SHAPE(775), {(truthy(({ const bool t79943 = equal(get(x_42205, NM(50), SITE(49959)), TX(78)); !t79943 ? Value(t79943) : keep4_42204; })) ? get(get(x_42205, NM(677), SITE(49956)), NM(65), SITE(49957)) : get(x_42205, NM(65), SITE(49958))), get(x_42205, NM(39), SITE(49960)), (truthy(({ const Value t79953 = ({ const bool t79952 = equal(get(x_42205, NM(50), SITE(49973)), TX(78)); !t79952 ? Value(t79952) : keep4_42204; }); !truthy(t79953) ? t79953 : Value(!truthy(get(get(x_42205, NM(677), SITE(49974)), NM(2038), SITE(49975)))); })) ? TX(2) : ({ const Value t79950 = ({ const Value t79948 = listed({(truthy(get((truthy(({ const bool t79946 = equal(get(x_42205, NM(50), SITE(49965)), TX(78)); !t79946 ? Value(t79946) : keep4_42204; })) ? get(x_42205, NM(677), SITE(49964)) : x_42205), NM(513), SITE(49966))) ? ({ const Value t79944[] = {get((truthy(({ const bool t79945 = equal(get(x_42205, NM(50), SITE(49962)), TX(78)); !t79945 ? Value(t79945) : keep4_42204; })) ? get(x_42205, NM(677), SITE(49961)) : x_42205), NM(513), SITE(49963))}; call(money2_41845->v, undefined, t79944, uint32_t(1)); }) : TX(2)), f5274(get((truthy(({ const bool t79947 = equal(get(x_42205, NM(50), SITE(49968)), TX(78)); !t79947 ? Value(t79947) : keep4_42204; })) ? get(x_42205, NM(677), SITE(49967)) : x_42205), NM(2038), SITE(49969)))}); ({ const Value t79949[] = {global(NM(536), SITE(49970))}; invoke(t79948, NM(53), SITE(49971), t79949, uint32_t(1)); }); }); ({ const Value t79951[] = {TX(64)}; invoke(t79950, NM(17), SITE(49972), t79951, uint32_t(1)); }); })), ({ const Value t79954 = done2_42202; ({ const Value t79955[] = {get(x_42205, NM(50), SITE(49976))}; invoke(t79954, NM(311), SITE(49977), t79955, uint32_t(1)); }); }), Value(equal(get(x_42205, NM(50), SITE(49978)), at15_42203))});
}
// function 158802
Value w5286(const Call& c) { (void)c;   const Value c2_42219 = c.fn->held_()[0];  Value x_42220 = c[0]; 
return Value(({ Value t79998 = get(x_42220, NM(50), SITE(50014)); equal(t79998, ({ Value t79996; t79996 = ({ const Value t79997 = get(c2_42219, NM(1997), SITE(50015)); if (t79997.none()) goto L79995; get(t79997, NM(429), SITE(50016)); }); L79995: t79996; })); }));
}
// function 160423
Value w5356(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42497 = c.fn->held_()[0];  const Value t80656 = listOf(c[0]); Value id_42500 = element(t80656, 0.0); Value p_42501 = element(t80656, 1.0); 
return made(SHAPE(803), {id_42500, (equal(id_42500, TX(2967)) ? TX(3125) : ({ const Value t80657[] = {s2_42497, id_42500}; call(G.nameOf_5198, undefined, t80657, uint32_t(2)); })), Value(equal(id_42500, TX(2967))), ({ const Value t80658[] = {p_42501}; call(G.total_5201, undefined, t80658, uint32_t(1)); })});
}
// function 162162
Value w5475(const Call& c) { (void)c;     Value x_42895 = c[0]; 
return get(x_42895, NM(208), SITE(51941));
}
// function 164561
Value w5673(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43601 = c[0]; 
return ({ const Value t84442[] = {p3_43601, Value(0.14), TX(3998)}; call(G.spanner_1817, undefined, t84442, uint32_t(3)); });
}
// function 165533
Value w5766(const Call& c) { Globals& G = *now_; (void)c;     Value p4_43919 = c[0]; 
return ({ const Value t85199[] = {p4_43919, Value(0.1), TX(4156)}; call(G.spanner_1817, undefined, t85199, uint32_t(3)); });
}
// function 166631
Value w5841(const Call& c) { (void)c;     Value q3_44212 = c[0]; 
return listed({get(q3_44212, NM(50), SITE(54851)), q3_44212});
}
// at15 166949
Value f5852(Value id_44265, Value P16_44215) { 
return element(get(P16_44215, NM(54), SITE(54995)), id_44265);
}
// at 168125
Value w5935(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44463 = c.fn->held_()[0]; const Value y_44464 = c.fn->held_()[1]; const Value X_44462 = c.fn->held_()[2];  Value t_44466 = c[0]; 
Value u_44467 = ({ const Value t86878[] = {t_44466, Value(3.0), Value(4.2)}; call(G.S19_5562, undefined, t86878, uint32_t(3)); }); Value M7_44468 = listed({({ const Value t86879 = r_44463; ({ const Value t86880[] = {t_44466}; invoke(t86879, NM(54), SITE(55305), t86880, uint32_t(1)); }); }), ({ const Value t86881 = y_44464; ({ const Value t86882[] = {t_44466}; invoke(t86881, NM(54), SITE(55306), t86882, uint32_t(1)); }); })});
if (truthy(({ const Value t86883[] = {t_44466, Value(3.0), Value(4.2)}; call(G.on6_5563, undefined, t86883, uint32_t(3)); }))) {
(void)({ Value t86886 = element(M7_44468, 0.0); Value t86887 = ({ const Value t86884[] = {add(X_44462, Value(0.75)), add(X_44462, Value(1.0)), u_44467}; call(G.mix25_5557, undefined, t86884, uint32_t(3)); }); Value t86888 = ({ const Value t86885[] = {Value(1.0), Value(0.95), u_44467}; call(G.mix25_5557, undefined, t86885, uint32_t(3)); }); f5681(t86886, t86887, t86888, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86889[] = {t_44466, Value(4.2), Value(10.6)}; call(G.on6_5563, undefined, t86889, uint32_t(3)); }))) {
(void)({ Value t86890 = element(M7_44468, 0.0); Value t86891 = add(X_44462, Value(1.02)); f5681(t86890, t86891, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86892[] = {t_44466, Value(10.7), Value(12.4)}; call(G.on6_5563, undefined, t86892, uint32_t(3)); }))) {
{
(void)({ const Value t86893 = TX(1365); set(element(M7_44468, 1.0), NM(151), t86893, SITE(55307)); t86893; });
(void)({ Value t86895 = element(M7_44468, 1.0); ({ const double t86894 = (num(t_44466) - 10.7); set(t86895, NM(160), Value(t86894), SITE(55308)); t86894; }); });
}
} else {
if (less(t_44466, Value(12.4), 1)) {
(void)({ const Value t86896 = TX(1337); set(element(M7_44468, 1.0), NM(151), t86896, SITE(55309)); t86896; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44468, listed({Value(function(w5936, "", 1, {X_44462}, 2))}), listed({Value(function(w5938, "", 1, {t_44466, X_44462, u_44467}, 2))})});
}
// tells 168455
Value f6026(Value c2_44734, Value d_44735) { Globals& G = *now_; 
const Value t87365 = c2_44734; needObject(t87365); Value P16_44736 = get(t87365, NM(797), SITE(55624)); Value G17_44737 = get(t87365, NM(457), SITE(55625)); bool v_44738 = equal(get(d_44735, NM(87), SITE(55626)), TX(4461)); Value X_44739 = add(get(P16_44736, NM(165), SITE(55627)), Value(0.15)); Value r_44740 = ({ const Value t87366[] = {TX(2863), add(get(P16_44736, NM(332), SITE(55628)), Value(0.4))}; construct(G.Way2_5403, t87366, uint32_t(2)); }); Value z_44741 = ({ const Value t87367[] = {TX(2882), add(get(P16_44736, NM(332), SITE(55629)), Value(1.0))}; construct(G.Way2_5403, t87367, uint32_t(2)); });
(void)({ const Value t87376 = ({ const Value t87374 = ({ const Value t87372 = ({ const Value t87370 = ({ const Value t87368 = r_44740; ({ const Value t87369[] = {add(X_44739, Value(0.95)), Value(1.2)}; invoke(t87368, NM(1065), SITE(55630), t87369, uint32_t(2)); }); }); ({ const Value t87371[] = {Value((-1.0))}; invoke(t87370, NM(804), SITE(55631), t87371, uint32_t(1)); }); }); ({ const Value t87373[] = {TX(88), Value(2.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.2)})})}; invoke(t87372, NM(1069), SITE(55632), t87373, uint32_t(3)); }); }); ({ const Value t87375[] = {TX(85), Value(9.0)}; invoke(t87374, NM(1069), SITE(55633), t87375, uint32_t(2)); }); }); invoke(t87376, NM(76), SITE(55634), nullptr, uint32_t(0)); });
(void)({ const Value t87383 = ({ const Value t87381 = ({ const Value t87379 = ({ const Value t87377 = z_44741; ({ const Value t87378[] = {add(X_44739, Value(1.6)), Value(1.2)}; invoke(t87377, NM(1065), SITE(55635), t87378, uint32_t(2)); }); }); ({ const Value t87380[] = {Value((-1.0))}; invoke(t87379, NM(804), SITE(55636), t87380, uint32_t(1)); }); }); ({ const Value t87382[] = {TX(88), Value(20.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t87381, NM(1069), SITE(55637), t87382, uint32_t(3)); }); }); invoke(t87383, NM(76), SITE(55638), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(6.2), listed({add(X_44739, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2863), (truthy(({ const Value t87384[] = {d_44735}; call(G.eased_5598, undefined, t87384, uint32_t(1)); })) ? TX(4493) : TX(4494))})}), listed({listed({Value(0.1), TX(4480), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6027, "at", 1, {r_44740, Value(v_44738), d_44735, G17_44737, z_44741, X_44739}, 2))});
}
// painter 168689
Value f6096(Value who3_44943, Value q2_44944, Value t_44945, double v_44946, Value more8_44947) { Globals& G = *now_; 
Value m3_44948 = ({ Obj* t87802 = object(9); t87802->put(NM(700), who3_44943); t87802->put(NM(7), Value(((({ Value t87803 = get(q2_44944, NM(7), SITE(55931)); (num(t87803) - G.GAP4_5610); }) - 0.115) - 0.42))); t87802->put(NM(152), Value(1.0)); t87802->put(NM(151), TX(1107)); t87802->put(NM(160), t_44945); t87802->put(NM(58), TX(4542)); t87802->put(NM(149), Value((num(get(q2_44944, NM(7), SITE(55932))) / 0.42))); t87802->put(NM(798), Value((truthy(get(q2_44944, NM(668), SITE(55933))) ? 0.0 : 0.58))); copyInto(t87802, more8_44947); Value{t87802}; });
(void)({ const Value t87804 = made(SHAPE(985), {listed({Value(0.12), Value((-0.4))}), Value((truthy(get(q2_44944, NM(668), SITE(55934))) ? 0.06 : 1.15)), Value((truthy(get(q2_44944, NM(668), SITE(55935))) ? 0.0 : (-0.35)))}); set(m3_44948, NM(797), t87804, SITE(55936)); t87804; });
double h4_44949 = ((truthy(get(q2_44944, NM(668), SITE(55937))) ? 0.9 : 0.58) - 0.01); double a2_44950 = ((num(get(get(m3_44948, NM(797), SITE(55938)), NM(621), SITE(55939))) * 0.6) + 0.04); Value k_44951 = ({ const Value t87808 = ({ Value t87806; t87806 = ({ const Value t87807 = more8_44947; if (t87807.none()) goto L87805; get(t87807, NM(87), SITE(55940)); }); L87805: t87806; }); truthy(t87808) ? t87808 : Value(1.0); }); double sx_44952 = (std::sin(a2_44950) * 0.52); double sy_44953 = (h4_44949 + (std::cos(a2_44950) * 0.52));
(void)({ Value t87812 = get(m3_44948, NM(797), SITE(55944)); ({ const Value t87811 = listed({Value(((({ double t87810 = (({ Value t87809 = get(q2_44944, NM(7), SITE(55941)); (num(t87809) - G.GAP4_5610); }) - 0.115); (t87810 - num(get(m3_44948, NM(7), SITE(55942)))); }) / num(k_44951)) - sx_44952)), Value((((num(get(q2_44944, NM(8), SITE(55943))) - 0.03) / num(k_44951)) - sy_44953))}); set(t87812, NM(129), t87811, SITE(55945)); t87811; }); });
return m3_44948;
}
// view 168732
Value w6099(const Call& c) { Globals& G = *now_; (void)c;   const double A3_44961 = num(c.fn->held_()[0]); const Value px3_44967 = c.fn->held_()[1]; const Value G17_44959 = c.fn->held_()[2]; const double D10_44964 = num(c.fn->held_()[3]); const Value drip2_44968 = c.fn->held_()[4]; const double dy_44969 = num(c.fn->held_()[5]);  Value t_44970 = c[0]; 
return (less(t_44970, Value(A3_44961), 0) ? listed({Value((num(px3_44967) - 0.62)), Value(Jmin(1.15, (num(get(G17_44959, NM(460), SITE(55966))) * 0.8))), Value(1.7)}) : (less(t_44970, Value(D10_44964), 0) ? listed({get(G17_44959, NM(167), SITE(55967)), Value(1.15), ({ const Value t87819[] = {G17_44959}; call(G.close2_5609, undefined, t87819, uint32_t(1)); })}) : listed({add(drip2_44968, Value(0.35)), Value((dy_44969 + (truthy(get(G17_44959, NM(102), SITE(55968))) ? 0.3 : 0.05))), Value((truthy(get(G17_44959, NM(102), SITE(55969))) ? 1.75 : 2.1))})));
}
// at 168932
Value w6132(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45139 = c.fn->held_()[0]; const double fl_45144 = num(c.fn->held_()[1]); const Value hy2_45140 = c.fn->held_()[2]; const double R5_45141 = num(c.fn->held_()[3]); const Value c2_45134 = c.fn->held_()[4]; const Value mx_45142 = c.fn->held_()[5]; const Value pose3_45143 = c.fn->held_()[6]; const Value up6_45138 = c.fn->held_()[7]; const Value n3_45136 = c.fn->held_()[8]; const Value w_45137 = c.fn->held_()[9]; const Value G17_45135 = c.fn->held_()[10];  Value t_45145 = c[0]; 
double cal_45146 = ({ Value t88148 = ({ const Value t88146[] = {t_45145, Value(0.7), Value(1.25)}; call(G.S21_5620, undefined, t88146, uint32_t(3)); }); (num(t88148) * (1.0 - num(({ const Value t88147[] = {t_45145, Value(2.9), Value(3.3)}; call(G.S21_5620, undefined, t88147, uint32_t(3)); })))); }); Value old3_45147 = ({ const Value t88149[] = {t_45145, Value(1.4), Value(1.95)}; call(G.S21_5620, undefined, t88149, uint32_t(3)); }); Value put7_45148 = ({ const Value t88150[] = {t_45145, Value(2.1), Value(2.7)}; call(G.S21_5620, undefined, t88150, uint32_t(3)); }); Value ox_45149 = ({ const Value t88151[] = {hx7_45139, Value(fl_45144), old3_45147}; call(G.mix27_5616, undefined, t88151, uint32_t(3)); }); Value oy_45150 = ({ const Value t88152[] = {hy2_45140, Value((0.03 + R5_45141)), Value(Jpow(num(({ const Value t88153[] = {Value(((num(t_45145) - 1.4) / 0.53))}; call(G.clamp42_5617, undefined, t88153, uint32_t(1)); })), 2.0))}; call(G.mix27_5616, undefined, t88152, uint32_t(3)); }); Value m3_45151 = ({ Value t88154 = get(c2_45134, NM(700), SITE(56153)); Value t88155 = listed({listed({Value(0.0), mx_45142, pose3_45143, made(SHAPE(140), {TX(4016)})}), listed({Value(0.7), mx_45142, TX(4018)}), listed({Value(3.35), mx_45142, pose3_45143, made(SHAPE(140), {(equal(get(c2_45134, NM(700), SITE(56154)), TX(2973)) ? TX(3120) : TX(4016))})}), listed({Value(4.4), mx_45142, TX(4018)})}); f5680(t_45145, t88154, t88155, made(SHAPE(231), {Value((-1.0))})); });
if (truthy(({ const bool t88157 = less(t_45145, Value(0.7), 0); t88157 ? Value(t88157) : ({ const Value t88156[] = {t_45145, Value(3.35), Value(4.4)}; call(G.on8_5621, undefined, t88156, uint32_t(3)); }); }))) {
(void)({ Value t88160 = add(hx7_45139, Value(0.1)); f5681(m3_45151, t88160, ({ Value t88159 = add(hy2_45140, Value(0.1)); add(t88159, Value((0.04 * num(({ const Value t88158[] = {(equal(get(c2_45134, NM(700), SITE(56155)), TX(2973)) ? Value(Jmin(num(t_45145), 4.05)) : t_45145), Value((less(t_45145, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5397, undefined, t88158, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_45145, Value(1.3), 0)) {
(void)({ double t88161 = (num(hx7_45139) - 0.02); f5681(m3_45151, Value(t88161), add(add(hy2_45140, Value(0.12)), Value((cal_45146 * 0.1))), undefined); });
} else {
if (less(t_45145, Value(2.05), 0)) {
(void)({ double t88163 = ({ Value t88162 = add(ox_45149, Value((R5_45141 * 0.8))); Jmax(num(t88162), (num(mx_45142) - 0.72)); }); f5681(m3_45151, Value(t88163), Value(Jmax(num(oy_45150), 0.4)), made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_45145, Value(2.75), 0)) {
(void)({ Value t88166 = ({ const Value t88164[] = {Value((num(mx_45142) - 0.3)), add(hx7_45139, Value((R5_45141 * 0.8))), put7_45148}; call(G.mix27_5616, undefined, t88164, uint32_t(3)); }); Value t88167 = ({ const Value t88165[] = {Value(0.55), hy2_45140, put7_45148}; call(G.mix27_5616, undefined, t88165, uint32_t(3)); }); f5681(m3_45151, t88166, t88167, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88168 = add(hx7_45139, Value(R5_45141)); f5681(m3_45151, t88168, add(hy2_45140, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1006), {made(SHAPE(1007), {up6_45138, listed({n3_45136}), ({ Obj* t88169 = object(1); { const Name k_ = nameOf(n3_45136); t88169->put(k_, made(SHAPE(1008), {Value(cal_45146), Value(((less(t_45145, Value(1.4), 0) || less(t_45145, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_45145, Value(2.0), 1))})); } Value{t88169}; })}), up6_45138, up6_45138, listed({m3_45151}), Value(array()), listed({Value(function(w6133, "", 1, {t_45145, old3_45147, Value(fl_45144), Value(R5_45141), ox_45149, oy_45150, mx_45142, hx7_45139, put7_45148, hy2_45140, w_45137, G17_45135, n3_45136, c2_45134}, 2))})});
}
// blower 169063
Value f6169(Value c2_45264) { Globals& G = *now_; 
const Value t88352 = c2_45264; needObject(t88352); Value G17_45265 = get(t88352, NM(457), SITE(56257)); Value d_45266 = ({ const Value t88353[] = {G17_45265}; call(G.side6_5627, undefined, t88353, uint32_t(1)); }); Value mx_45267 = ({ Value t88355 = ({ const Value t88354[] = {G17_45265}; call(G.lean4_5628, undefined, t88354, uint32_t(1)); }); add(t88355, Value((num(d_45266) * 0.1))); }); double gx_45268 = (num(mx_45267) - (num(d_45266) * 0.5));
return made(SHAPE(891), {TX(2815), listed({Value((num(mx_45267) - (num(d_45266) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_45264, NM(700), SITE(56258)), TX(2815)})}), ({ Arr* t88356 = array(4); t88356->push(listed({Value(0.08), TX(4593)})); t88356->push(listed({Value(0.38), TX(4016)})); spread(t88356, ({ const Value t88357[] = {({ const Value t88358[] = {Value(3.25), Value(4.0)}; call(G.backs2_5398, undefined, t88358, uint32_t(2)); }), TX(4016)}; call(G.cue_5402, undefined, t88357, uint32_t(2)); })); t88356->push(listed({Value(4.43), TX(4587)})); Value{t88356}; }), Value(function(w6170, "at", 1, {G17_45265, c2_45264, mx_45267, d_45266, Value(gx_45268)}, 0))});
}
Value w6169(const Call& c) { (void)c;  return Value(f6169(c[0])); }
// function 169088
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45296 = c[0]; 
return ({ const Value t88411[] = {p2_45296}; call(G.silencer_1807, undefined, t88411, uint32_t(1)); });
}
// at 169148
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45337 = c.fn->held_()[0]; const double mx_45342 = num(c.fn->held_()[1]); const Value X_45340 = c.fn->held_()[2]; const double y_45341 = num(c.fn->held_()[3]);  Value t_45343 = c[0]; 
Value m3_45344 = ({ Value t88486 = get(c2_45337, NM(700), SITE(56328)); Value t88487 = listed({listed({Value(0.0), Value(mx_45342), TX(2231)}), listed({Value(3.4), Value(mx_45342), TX(2231)})}); f5680(t_45343, t88486, t88487, made(SHAPE(231), {Value(1.0)})); }); Value a2_45345 = add(X_45340, Value((0.085 * std::cos(({ double t88488 = ((num(t_45343) - num(element(G.RUB_5631, 0.0))) * M_PI); (t88488 / num(element(G.RUB_5631, 1.0))); }))))); bool w_45346 = less(t_45343, Value(3.3), 0);
if (w_45346) {
(void)f5681(m3_45344, Value((num(a2_45345) - 0.02)), Value(y_45341), undefined);
} else {
(void)f5681(m3_45344, Value((num(X_45340) - 0.12)), Value((y_45341 + 0.18)), undefined);
}
return made(SHAPE(1013), {Value(object()), listed({m3_45344}), listed({Value(function(w6193, "", 1, {X_45340, Value(y_45341), t_45343, Value(w_45346), a2_45345}, 2))})});
}
// weeks3 169956
Value f6223(Value room8_45461, Value q2_45462) { Globals& G = *now_; 
Value w_45463 = ({ const Value t88692 = get(q2_45462, NM(1983), SITE(56449)); truthy(t88692) ? t88692 : Value(1.0); }); Value s2_45464 = ({ const Value t88693 = get(q2_45462, NM(1382), SITE(56450)); truthy(t88693) ? t88693 : w_45463; }); Value L3_45465 = ({ const Value t88694[] = {Value(((num(w_45463) - 1.0) / 19.0))}; call(G.clamp43_5643, undefined, t88694, uint32_t(1)); });
if (truthy(element(G.OWN9_5601, room8_45461))) {
return ({ const Value t88700 = ({ Value t88696; t88696 = ({ const Value t88697 = element(G.OWN9_5601, room8_45461); const Value t88698 = get(t88697, NM(2043), SITE(56451)); if (t88698.none()) goto L88695; ({ const Value t88699[] = {q2_45462, s2_45464, L3_45465}; call(t88698, t88697, t88699, uint32_t(3)); }); }); L88695: t88696; }); truthy(t88700) ? t88700 : Value(object()); });
}
if (equal(room8_45461, TX(2971))) {
return made(SHAPE(1038), {Value(Jmod(num(add(({ const Value t88701[] = {w_45463}; call(G.monthOf_5043, undefined, t88701, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_45464), 9.0)), ({ Value t88702 = listed({TX(3920), TX(4616), TX(4617), TX(4618), TX(4619)}); element(t88702, Jmod(num(s2_45464), 5.0)); }), Value((((3.0 - Jmod(num(s2_45464), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_45464), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88703[] = {Value((num(s2_45464) / 14.0))}; call(G.clamp43_5643, undefined, t88703, uint32_t(1)); })}), ((Jmod(num(s2_45464), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_45464), 6.0) == 3.0) ? TX(2830) : Value(true))), Value((Jmod(num(s2_45464), 6.0) == 4.0)), Value((Jmod(num(s2_45464), 4.0) == 3.0)), ((Jmod(num(s2_45464), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_45464), 40.0) < 6.0) ? made(SHAPE(1039), {Value(0.0), Value(1.0)}) : made(SHAPE(1040), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_45464), 20.0) == 19.0) ? TX(3901) : TX(4620))});
}
return made(SHAPE(1041), {Value((7.0 + std::floor((num(s2_45464) * 1.6)))), ({ const Value t88704[] = {add(Value(0.05), L3_45465)}; call(G.clamp43_5643, undefined, t88704, uint32_t(1)); }), ({ const Value t88705[] = {Value((0.15 + (num(L3_45465) * 0.85)))}; call(G.clamp43_5643, undefined, t88705, uint32_t(1)); })});
}
// at 171743
Value w6263(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_45688 = num(c.fn->held_()[0]); const Value a2_45684 = c.fn->held_()[1]; const Value w_45689 = c.fn->held_()[2]; const Value q2_45683 = c.fn->held_()[3]; const Value c2_45679 = c.fn->held_()[4]; const Value G17_45682 = c.fn->held_()[5]; const Value d_45680 = c.fn->held_()[6]; const double t1_45686 = num(c.fn->held_()[7]); const double t2_45687 = num(c.fn->held_()[8]); const Value go4_45690 = c.fn->held_()[9]; const double bank7_45685 = num(c.fn->held_()[10]); const Value P16_45681 = c.fn->held_()[11]; const Value foot8_45692 = c.fn->held_()[12];  Value t_45695 = c[0]; 
Value y_45696 = (less(t_45695, Value(walk6_45688), 0) ? made(SHAPE(965), {TX(2967), add(a2_45684, Value(0.1)), Value(1.0), TX(88), t_45695}) : ({ const Value t89110 = w_45689; ({ const Value t89111[] = {t_45695}; invoke(t89110, NM(54), SITE(56770), t89111, uint32_t(1)); }); })); Value s2_45697 = made(SHAPE(965), {get(q2_45683, NM(700), SITE(56771)), add(a2_45684, Value(1.05)), Value((-1.0)), TX(88), t_45695}); Value o_45698 = ({ const Value t89112[] = {q2_45683, c2_45679, t_45695, Value(99.0)}; call(G.props_5715, undefined, t89112, uint32_t(4)); }); Value z_45699 = ({ const Value t89113[] = {G17_45682, get(d_45680, NM(270), SITE(56772)), t_45695}; call(G.see2_5720, undefined, t89113, uint32_t(3)); });
if (truthy(({ const Value t89114 = y_45696; !truthy(t89114) ? t89114 : Value(less(t_45695, Value(walk6_45688), 3)); }))) {
(void)({ const double t89115 = 1.0; set(y_45696, NM(146), Value(t89115), SITE(56773)); t89115; });
}
Value it_45700 = Value(array());
if (less(t_45695, Value(walk6_45688), 0)) {
{
(void)({ const Value t89116 = it_45700; ({ const Value t89117[] = {f6259(y_45696, s2_45697, t_45695, Value(t1_45686), TX(3098)), f6259(s2_45697, y_45696, t_45695, Value(t2_45687), TX(4655))}; invoke(t89116, NM(2), SITE(56774), t89117, uint32_t(2)); }); });
if (truthy(({ const Value t89118[] = {t_45695, Value((t1_45686 + 1.6)), Value((t2_45687 - 0.6))}; call(G.on10_5707, undefined, t89118, uint32_t(3)); }))) {
{
(void)({ const Value t89119 = TX(88); set(s2_45697, NM(151), t89119, SITE(56775)); t89119; });
(void)({ const Value t89120 = TX(3098); set(s2_45697, NM(58), t89120, SITE(56776)); t89120; });
(void)({ const Value t89121 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45695) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_45697, NM(797), t89121, SITE(56777)); t89121; });
}
}
}
} else {
(void)({ const Value t89122 = (less(t_45695, add(go4_45690, Value(1.0)), 0) ? TX(1155) : TX(1308)); set(s2_45697, NM(151), t89122, SITE(56778)); t89122; });
}
if (truthy(({ const double t89123 = bank7_45685; !truthy(t89123) ? Value(t89123) : Value(less(t_45695, Value((t1_45686 - 0.4)), 0)); }))) {
{
(void)({ const Value t89124 = TX(1270); set(y_45696, NM(151), t89124, SITE(56779)); t89124; });
(void)({ const Value t89125 = TX(1033); set(y_45696, NM(58), t89125, SITE(56780)); t89125; });
}
}
Value g_45701 = f6262(t_45695, G17_45682, go4_45690); Value clerk_45702 = (truthy(bank7_45685) ? ({ Value t89126 = listed({listed({Value(0.0), add(a2_45684, Value(0.62)), TX(88), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_45684, Value(0.62)), TX(88), made(SHAPE(140), {TX(1033)})}), listed({Value(4.2), add(get(P16_45681, NM(332), SITE(56781)), Value(0.6)), TX(88)})}); f5680(t_45695, TX(4651), t89126, made(SHAPE(915), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1047), {made(SHAPE(1053), {g_45701, Value((num(g_45701) / num(get(get(G17_45682, NM(392), SITE(56782)), NM(165), SITE(56783))))), Value((num(g_45701) / num(get(get(G17_45682, NM(392), SITE(56784)), NM(165), SITE(56785))))), Value(0.0), Value((less(t_45695, go4_45690, 1) && !truthy(foot8_45692))), Value(((less(t_45695, get(w_45689, NM(160), SITE(56786)), 1) && !truthy(foot8_45692)) ? 1.0 : 0.0))}), ({ Arr* t89127 = array(5); spread(t89127, get(o_45698, NM(2267), SITE(56787))); spread(t89127, (truthy(({ const Value t89129 = foot8_45692; !truthy(t89129) ? t89129 : Value(less(t_45695, get(w_45689, NM(160), SITE(56788)), 1)); })) ? listed({({ const Value t89128[] = {TX(2967), G17_45682, t_45695, g_45701}; call(G.leads_5723, undefined, t89128, uint32_t(4)); })}) : Value(array()))); spread(t89127, (truthy(({ const Value t89130 = clerk_45702; !truthy(t89130) ? t89130 : Value(less(t_45695, Value(4.2), 0)); })) ? listed({clerk_45702}) : Value(array()))); t89127->push(s2_45697); spread(t89127, (truthy(y_45696) ? listed({y_45696}) : Value(array()))); Value{t89127}; }), get(o_45698, NM(657), SITE(56789)), get(z_45699, NM(484), SITE(56790)), ({ Arr* t89131 = array(3); t89131->push(Value(function(w6264, "", 1, {g_45701, G17_45682, d_45680, t_45695}, 2))); spread(t89131, get(o_45698, NM(392), SITE(56791))); spread(t89131, ({ const Value t89132 = it_45700; ({ const Value t89133[] = {global(NM(536), SITE(56792))}; invoke(t89132, NM(53), SITE(56793), t89133, uint32_t(1)); }); })); Value{t89131}; })});
}
// party 171934
Value f6313(Value c2_45867, Value d_45868) { Globals& G = *now_; 
const Value t89382 = c2_45867; needObject(t89382); Value P16_45869 = get(t89382, NM(797), SITE(56976)); Value G17_45870 = get(t89382, NM(457), SITE(56977)); Value a2_45871 = ({ const Value t89383[] = {P16_45869, Value(2.2)}; call(G.spot5_5738, undefined, t89383, uint32_t(2)); }); double tall2_45872 = (((less(get(G17_45870, NM(2259), SITE(56978)), Value(1.3), 1) || less(get(G17_45870, NM(460), SITE(56979)), Value(1.6), 1)) || equal(get(G17_45870, NM(460), SITE(56980)), Value(true))) ? 0.0 : 1.0); double len2_45873 = 13.8; double A3_45874 = 5.3; double B13_45875 = 8.3; Value table10_45876 = add(a2_45871, Value(0.98)); Value view10_45877 = listed({Value((num(add(add(get(G17_45870, NM(669), SITE(56981)), a2_45871), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(929), {Value(len2_45873), listed({Value(A3_45874), Value(B13_45875)}), Value(function(w6314, "view", 1, {Value(A3_45874), Value(B13_45875), P16_45869, view10_45877}, 2)), listed({listed({Value(0.6), TX(2971), TX(4679)}), listed({Value(2.2), TX(2973), TX(4686)}), listed({Value((B13_45875 + 0.8)), TX(2972), TX(4687)})}), listed({listed({Value(0.2), TX(4674), Value((-2.0))}), listed({Value((B13_45875 + 0.9)), TX(1552), Value(3.0), Value(0.7), Value((B13_45875 + 3.0))}), listed({Value(11.8), TX(1074), Value(0.0), Value(0.6)})}), Value(function(w6315, "at", 1, {Value(B13_45875), G17_45870, Value(tall2_45872), a2_45871, Value(A3_45874), table10_45876, P16_45869, d_45868}, 0))});
}
// nail 176369
Value f6353(Value x_46072, Value y_46073, Value p_46057) { 
return ({ const Value t89867 = p_46057; ({ const Value t89868[] = {x_46072, y_46073, Value(0.0062), Value(0.005), TX(4791), Value(0.0)}; invoke(t89867, NM(252), SITE(57391), t89868, uint32_t(6)); }); });
}
// function 183327
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   Box* t_46425 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t91905 = G.stage_6051; ({ const Value t91906[] = {t_46425->v}; invoke(t91905, NM(339), SITE(59608), t91906, uint32_t(1)); }); });
}
// getItem 13
Value w6474(const Call& c) { (void)c;      
return null;
}
// tankOf 121
Value w6500(const Call& c) { (void)c;     Value v_46492 = c[0]; 
double max12_46493 = (less(get(v_46492, NM(2512), SITE(59721)), Value(7000.0), 1) ? 300.0 : (less(get(v_46492, NM(555), SITE(59720)), Value(25.0), 1) ? 180.0 : (less(get(v_46492, NM(2512), SITE(59719)), Value(140.0), 0) ? 6.0 : (less(get(v_46492, NM(2512), SITE(59718)), Value(420.0), 0) ? 17.0 : (less(get(v_46492, NM(2512), SITE(59717)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1128), {({ const Value t92029 = get(v_46492, NM(552), SITE(59722)); truthy(t92029) ? t92029 : Value(max12_46493); }), Value(Jmin(num(({ const Value t92030 = get(v_46492, NM(552), SITE(59723)); truthy(t92030) ? t92030 : Value(max12_46493); })), Jround((max12_46493 * 0.25))))});
}
// function 761
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46730 = c.fn->held_()[0]; const Value calm2_46731 = c.fn->held_()[1];  Value c2_46735 = c[0]; 
return ({ const Value t92734[] = {c2_46735, t_46730, calm2_46731}; call(G.value_98, undefined, t92734, uint32_t(3)); });
}
// wear 882
Value w6597(const Call& c) { Globals& G = *now_; (void)c;     Value x_46830 = c[0]; Value name_46831 = c[1]; Value l_46832 = c[2]; Value y_46833 = c[3]; Value w_46834 = c[4]; Value v_46835 = c[5]; 
Value c2_46836 = (less(v_46835, Value(60.0), 1) ? get(G.C_30, NM(576), SITE(60548)) : (less(v_46835, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60549)) : get(G.C_30, NM(24), SITE(60550))));
(void)({ const Value t92920[] = {x_46830, name_46831, l_46832, Value((num(y_46833) - 18.2)), Value(11.5), TX(5195)}; call(G.label_55, undefined, t92920, uint32_t(6)); });
(void)({ double t92922 = (num(y_46833) - 4.5); Value t92923 = ({ const Value t92921[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t92921, uint32_t(2)); }); f4(x_46830, Value(std::ceil(num(v_46835))), l_46832, Value(t92922), t92923, (equal(c2_46836, get(G.C_30, NM(576), SITE(60552))) ? get(G.C_30, NM(39), SITE(60551)) : c2_46836), TX(13)); });
(void)({ const Value t92924 = TX(5196); set(x_46830, NM(27), t92924, SITE(60553)); t92924; });
(void)({ const Value t92925 = x_46830; ({ const Value t92926[] = {l_46832, y_46833, w_46834, Value(2.0)}; invoke(t92925, NM(46), SITE(60554), t92926, uint32_t(4)); }); });
(void)({ const Value t92927 = c2_46836; set(x_46830, NM(27), t92927, SITE(60555)); t92927; });
(void)({ const Value t92928 = x_46830; ({ const Value t92929[] = {l_46832, y_46833, Value((num(w_46834) * num(({ const Value t92930[] = {Value((num(v_46835) / 100.0))}; call(G.clamp_34, undefined, t92930, uint32_t(1)); })))), Value(2.0)}; invoke(t92928, NM(46), SITE(60556), t92929, uint32_t(4)); }); });
(void)({ const Value t92931 = get(G.C_30, NM(39), SITE(60557)); set(x_46830, NM(27), t92931, SITE(60558)); t92931; });
(void)({ const Value t92932 = x_46830; ({ const Value t92933[] = {Value((num(add(l_46832, Value((num(w_46834) * num(({ const Value t92934[] = {Value((num(v_46835) / 100.0))}; call(G.clamp_34, undefined, t92934, uint32_t(1)); })))))) - 1.0)), Value((num(y_46833) - 1.5)), Value(2.0), Value(5.0)}; invoke(t92932, NM(46), SITE(60559), t92933, uint32_t(4)); }); });
return undefined;
}
// speed 970
Value f6619(Value l_46904, double y_46905, Value f3_46906, Value x_46898, double v_46886, Value S37_46883, Value race_46882, Value G17_46881, Value grey2_46885) { Globals& G = *now_; 
(void)({ const Value t93127 = ({ const Value t93126[] = {f3_46906, Value(600.0)}; call(G.F_31, undefined, t93126, uint32_t(2)); }); set(x_46898, NM(26), t93127, SITE(60802)); t93127; });
Value n3_46907 = get(({ const Value t93128 = x_46898; ({ const Value t93129[] = {TX(5190)}; invoke(t93128, NM(28), SITE(60803), t93129, uint32_t(1)); }); }), NM(29), SITE(60804));
(void)({ Value t93132 = add(l_46904, n3_46907); Value t93133 = ({ const Value t93130[] = {f3_46906, Value(600.0)}; call(G.F_31, undefined, t93130, uint32_t(2)); }); f4(x_46898, Value(v_46886), t93132, Value(y_46905), t93133, (truthy(({ const Value t93131 = get(S37_46883, NM(516), SITE(60807)); !truthy(t93131) ? t93131 : Value(!truthy(race_46882)); })) ? get(G.C_30, NM(32), SITE(60805)) : get(G.C_30, NM(39), SITE(60806))), undefined); });
(void)({ const Value t93134[] = {x_46898, get(G.U_21, NM(153), SITE(60808)), ({ Value t93135 = add(l_46904, n3_46907); add(t93135, Value((truthy(get(G17_46881, NM(668), SITE(60809))) ? 4.0 : 5.0))); }), Value(y_46905), Value(13.0), grey2_46885}; call(G.label_55, undefined, t93134, uint32_t(6)); });
return undefined;
}
// function 2807
Value w6793(const Call& c) { (void)c;   const Value p_48021 = c.fn->held_()[0];  const Value t95783 = listOf(c[0]); Value c2_48041 = element(t95783, 0.0); Value on13_48042 = element(t95783, 1.0); Value i_48043 = c[1]; 
return ({ const Value t95784 = p_48021; ({ const Value t95785[] = {Value(((-20.0) + (num(i_48043) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48042) ? c2_48041 : TX(5288))}; invoke(t95784, NM(84), SITE(62531), t95785, uint32_t(6)); }); });
}
// live 3337
Value w6842(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value SANS3_47242 = c.fn->held_()[4]; const Value TOP13_47250 = c.fn->held_()[5]; const Value bodyOf3_47240 = c.fn->held_()[6]; const Value U2_47239 = c.fn->held_()[7];  Value p_48375 = c[0]; Value S37_48376 = c[1]; Value D10_48377 = c[2]; Value v_48378 = c[3]; 
Value t_48379 = get(v_48378, NM(160), SITE(62986)); Value N8_48380 = TX(5831); Value hub2_48381 = TX(4204);
(void)({ const Value t96593 = listed({({ const Value t96591[] = {t_48379}; call(water5_47233, undefined, t96591, uint32_t(1)); }), ({ const Value t96592[] = {t_48379, D10_48377}; call(fuel2_47234, undefined, t96592, uint32_t(2)); })}); ({ const Value t96594[] = {Value(function(w6843, "", 2, {p_48375, clk2_47228, clamp54_47230, N8_48380, hub2_48381, self}, 2))}; invoke(t96593, NM(21), SITE(62987), t96594, uint32_t(1)); }); });
(void)({ const Value t96600 = listed({listed({TX(5581), ({ const Value t96595 = get(v_48378, NM(81), SITE(62988)); !truthy(t96595) ? t96595 : Value(!truthy(get(t_48379, NM(2393), SITE(62989)))); })}), listed({TX(5581), ({ const Value t96598 = ({ const Value t96596 = get(v_48378, NM(81), SITE(62990)); !truthy(t96596) ? t96596 : get(t_48379, NM(2393), SITE(62991)); }); !truthy(t96598) ? t96598 : Value(less(({ const Value t96597 = get(t_48379, NM(2543), SITE(62992)); truthy(t96597) ? t96597 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t96599 = get(v_48378, NM(81), SITE(62993)); !truthy(t96599) ? t96599 : Value(!!truthy(get(t_48379, NM(2544), SITE(62994)))); })}), listed({TX(5581), Value(!!truthy(get(t_48379, NM(685), SITE(62995))))})}); ({ const Value t96601[] = {Value(function(w6844, "", 2, {p_48375}, 2))}; invoke(t96600, NM(21), SITE(62996), t96601, uint32_t(1)); }); });
(void)({ const Value t96602 = p_48375; ({ const Value t96603[] = {get(v_48378, NM(38), SITE(62997)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_48378, NM(81), SITE(62998))) ? TX(5628) : TX(5832)), ({ Obj* t96604 = object(2); copyInto(t96604, SANS3_47242); t96604->put(NM(2435), Value(12.0)); Value{t96604}; })}; invoke(t96602, NM(2584), SITE(62999), t96603, uint32_t(6)); }); });
(void)({ const Value t96605 = p_48375; ({ const Value t96606[] = {get(v_48378, NM(1048), SITE(63000)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_48378, NM(81), SITE(63001))) ? TX(5628) : TX(5832)), ({ Obj* t96607 = object(2); copyInto(t96607, SANS3_47242); t96607->put(NM(2435), Value(34.0)); Value{t96607}; })}; invoke(t96605, NM(2584), SITE(63002), t96606, uint32_t(6)); }); });
for (Walk t96608(listed({listed({Value((-56.0)), ({ const Value t96610[] = {Value(((-126.0) + (252.0 * num(f6686(v_48378, f6682(D10_48377, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t96610, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t96611 = p_48375; ({ const Value t96612[] = {S37_48376, get(v_48378, NM(0), SITE(63003))}; invoke(t96611, NM(1428), SITE(63004), t96612, uint32_t(2)); }); })})})); t96608.next();) { const Value t96609 = listOf(t96608.now()); Value X_48389 = element(t96609, 0.0); Value w_48390 = element(t96609, 1.0);
{
(void)({ const Value t96613 = p_48375; ({ const Value t96614[] = {X_48389, Value((-6.0)), w_48390, TX(5315), Value(50.0), Value(3.2), N8_48380, Value(0.0)}; invoke(t96613, NM(685), SITE(63005), t96614, uint32_t(8)); }); });
(void)({ const Value t96615 = p_48375; ({ const Value t96616[] = {X_48389, Value((-6.0)), Value(7.0), hub2_48381}; invoke(t96615, NM(267), SITE(63006), t96616, uint32_t(4)); }); });
}
}
return undefined;
}
// function 5037
Value w6981(const Call& c) { (void)c;   const double lit7_49153 = num(c.fn->held_()[0]); const Value S37_49150 = c.fn->held_()[1]; const Value v_49152 = c.fn->held_()[2];  Value i_49154 = c[0]; Value f3_49155 = c[1]; 
return (less(add(i_49154, Value(0.3)), Value(lit7_49153), 1) ? Value(0.0) : (less(f3_49155, get(S37_49150, NM(24), SITE(63997)), 3) ? TX(5954) : (truthy(get(v_49152, NM(97), SITE(63996))) ? TX(5955) : (((num(i_49154) / 22.0) < 0.06) ? TX(5956) : TX(5957)))));
}
// function 6038
Value w7050(const Call& c) { (void)c;   const Value v_49571 = c.fn->held_()[0];  Value f3_49572 = c[0]; 
return (truthy(({ const Value t99668 = v_49571; ({ const Value t99669[] = {f3_49572}; invoke(t99668, NM(231), SITE(64956), t99669, uint32_t(1)); }); })) ? TX(6239) : Value(0.0));
}
// live 6576
Value w7120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49833 = c[0]; Value S37_49834 = c[1]; Value D10_49835 = c[2]; Value v_49836 = c[3]; 
(void)({ const Value t100422[] = {Value(38.0), Value(function(w7121, "", 2, {v_49836, S37_49834, p_49833, self}, 2))}; call(G.rowOf_167, undefined, t100422, uint32_t(2)); });
(void)({ const Value t100423 = p_49833; ({ const Value t100424[] = {get(v_49836, NM(1048), SITE(65454)), Value((-2.0)), Value(5.0), Value(38.0), TX(6379), TX(6380), made(SHAPE(1170), {Value(3.0), Value(78.0)})}; invoke(t100423, NM(630), SITE(65455), t100424, uint32_t(7)); }); });
(void)({ const Value t100425 = p_49833; ({ const Value t100426[] = {get(v_49836, NM(2592), SITE(65456)), Value(54.0), Value(18.0), Value(9.0), TX(6381), made(SHAPE(1169), {Value(24.0)})}; invoke(t100425, NM(39), SITE(65457), t100426, uint32_t(6)); }); });
(void)({ const Value t100427 = p_49833; ({ const Value t100428[] = {get(v_49836, NM(38), SITE(65458)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t100429 = v_49836; ({ const Value t100430[] = {TX(6379), TX(6382)}; invoke(t100429, NM(274), SITE(65459), t100430, uint32_t(2)); }); }), TX(6380)}; invoke(t100427, NM(630), SITE(65460), t100428, uint32_t(6)); }); });
Value f3_49837 = (truthy(get(v_49836, NM(88), SITE(65463))) ? Value(1.0) : (truthy(get(v_49836, NM(81), SITE(65462))) ? ({ const Value t100431[] = {get(v_49836, NM(160), SITE(65461)), D10_49835}; call(G.fuel_149, undefined, t100431, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t100432 = p_49833; ({ const Value t100433[] = {TX(5239), Value(108.0), Value((-8.0)), Value(8.4), TX(6381)}; invoke(t100432, NM(39), SITE(65464), t100433, uint32_t(5)); }); });
(void)({ const Value t100434[] = {Value(8.0), Value(function(w7122, "", 2, {p_49833, f3_49837}, 2))}; call(G.rowOf_167, undefined, t100434, uint32_t(2)); });
return undefined;
}
// mix2 7311
Value w7182(const Call& c) { (void)c;     Value a2_50229 = c[0]; Value b_50230 = c[1]; Value f3_50231 = c[2]; 
return add(a2_50229, Value(((num(b_50230) - num(a2_50229)) * num(f3_50231))));
}
// v 7344
Value w7191(const Call& c) { (void)c;     Value t_50247 = c[0]; Value s2_50248 = c[1]; 
return Value(({ Value t101461 = ({ const Value t101455 = get(t_50247, NM(2449), SITE(66502)); truthy(t101455) ? t101455 : Value(0.0); }); (num(t101461) / num(({ const Value t101460 = ({ const Value t101459 = ({ Value t101457; t101457 = ({ const Value t101458 = get(s2_50248, NM(552), SITE(66503)); if (t101458.none()) goto L101456; get(t101458, NM(256), SITE(66504)); }); L101456: t101457; }); truthy(t101459) ? t101459 : get(s2_50248, NM(552), SITE(66505)); }); truthy(t101460) ? t101460 : Value(60.0); }))); }));
}
// now 8674
Value w7362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103149 = get(G.TICK_240, NM(160), SITE(68120)); !t103149.none() ? t103149 : ({ const Value t103148 = global(NM(580), SITE(68121)); invoke(t103148, NM(581), SITE(68122), nullptr, uint32_t(0)); }); });
}
// zero 9125
Value w7420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t103549 = false; set(self, NM(81), Value(t103549), SITE(68385)); t103549; });
(void)({ const double t103560 = ({ const double t103559 = ({ const double t103558 = ({ const double t103557 = ({ const double t103556 = ({ const double t103555 = ({ const double t103554 = ({ const double t103553 = ({ const double t103552 = ({ const double t103551 = ({ const double t103550 = 0.0; set(self, NM(2714), Value(t103550), SITE(68386)); t103550; }); set(self, NM(194), Value(t103551), SITE(68387)); t103551; }); set(self, NM(689), Value(t103552), SITE(68388)); t103552; }); set(self, NM(2), Value(t103553), SITE(68389)); t103553; }); set(self, NM(492), Value(t103554), SITE(68390)); t103554; }); set(self, NM(715), Value(t103555), SITE(68391)); t103555; }); set(self, NM(214), Value(t103556), SITE(68392)); t103556; }); set(self, NM(273), Value(t103557), SITE(68393)); t103557; }); set(self, NM(272), Value(t103558), SITE(68394)); t103558; }); set(self, NM(657), Value(t103559), SITE(68395)); t103559; }); set(self, NM(259), Value(t103560), SITE(68396)); t103560; });
(void)({ const double t103561 = 1.0; set(self, NM(368), Value(t103561), SITE(68397)); t103561; });
(void)({ const Value t103563 = ({ const Value t103562 = get(self, NM(2715), SITE(68398)); truthy(t103562) ? t103562 : Value(0.0); }); set(self, NM(2715), t103563, SITE(68399)); t103563; });
(void)({ const double t103564 = 9.0; set(self, NM(1176), Value(t103564), SITE(68400)); t103564; });
(void)({ const Value t103565 = null; set(self, NM(2447), t103565, SITE(68401)); t103565; });
(void)({ const double t103566 = 0.0; set(get(self, NM(210), SITE(68402)), NM(55), Value(t103566), SITE(68403)); t103566; });
return undefined;
}
// townOf 10016
Value w7503(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51640 = c[0]; 
Value t_51641 = ({ const Value t104409 = G.towns_408; ({ const Value t104410[] = {c2_51640}; invoke(t104409, NM(203), SITE(69096), t104410, uint32_t(1)); }); });
if (({ Value t104411 = t_51641; equal(t104411, ({ 0.0; undefined; })); })) {
(void)({ const Value t104412 = G.towns_408; ({ const Value t104413[] = {c2_51640, (t_51641 = ({ const Value t104418 = ({ Value t104415; t104415 = ({ const Value t104416 = get(c2_51640, NM(472), SITE(69097)); if (t104416.none()) goto L104414; ({ const Value t104417[] = {Value(function(w7504, "", 1, {}, 2))}; invoke(t104416, NM(386), SITE(69098), t104417, uint32_t(1)); }); }); L104414: t104415; }); truthy(t104418) ? t104418 : null; }))}; invoke(t104412, NM(206), SITE(69099), t104413, uint32_t(2)); }); });
}
return t_51641;
}
// r 11987
Value f7590(double n3_51940, Value sd_51937, Value i_51934) { Globals& G = *now_; 
return ({ const Value t104838[] = {sd_51937, Value((2600.0 + n3_51940)), i_51934}; call(G.hash_260, undefined, t104838, uint32_t(3)); });
}
// level 12013
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_51969 = c[0]; Value low9_51970 = c[1]; 
double lo_51971 = 1000000000.0; double hi_51972 = (-1000000000.0);
{ double q2_51977 = (-6.0);
for (; (q2_51977 <= 6.0); (q2_51977 = (q2_51977 + 1.0))) {
{
Value h4_51978 = ({ const Value t104869 = get(self, NM(4), SITE(69418)); ({ const Value t104870[] = {({ Value t104872 = get(b_51969, NM(78), SITE(69419)); add(t104872, Value(({ double t104871 = (q2_51977 / 6.0); (t104871 * num(get(b_51969, NM(376), SITE(69420)))); }))); })}; invoke(t104869, NM(42), SITE(69421), t104870, uint32_t(1)); }); });
(void)(lo_51971 = Jmin(lo_51971, num(h4_51978)));
(void)(hi_51972 = Jmax(hi_51972, num(h4_51978)));
}
} }
Value X3_51973 = ({ const Value t104873 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t104874[] = {Value(function(w7594, "", 1, {b_51969}, 2))}; invoke(t104873, NM(16), SITE(69422), t104874, uint32_t(1)); }); }); double edge5_51974 = num(({ const Value t104875 = global(NM(14), SITE(69423)); ({ Arr* t104876 = array(1); spread(t104876, ({ const Value t104877 = X3_51973; ({ const Value t104878[] = {Value(function(w7595, "", 1, {self}, 2))}; invoke(t104877, NM(16), SITE(69424), t104878, uint32_t(1)); }); })); const Value t104876r = invoke(t104875, NM(256), SITE(69425), t104876->a, uint32_t(t104876->n)); keep(t104876); t104876r; }); })); Value most2_51975 = ({ const Value t104879[] = {get(b_51969, NM(224), SITE(69426)), Value(edge5_51974)}; call(G.sill_530, undefined, t104879, uint32_t(2)); }); Value here3_51976 = ({ const Value t104880 = get(self, NM(4), SITE(69427)); ({ const Value t104881[] = {get(b_51969, NM(78), SITE(69428))}; invoke(t104880, NM(42), SITE(69429), t104881, uint32_t(1)); }); });
if (equal(get(b_51969, NM(57), SITE(69430)), TX(2177))) {
{
if (((lo_51971 < 24.0) || (hi_51972 > 420.0))) {
return null;
}
(void)({ const double t104882 = 0.0; set(b_51969, NM(198), Value(t104882), SITE(69431)); t104882; });
}
} else {
{
(void)({ const double t104884 = ({ double t104883 = (num(here3_51976) - (num(low9_51970) * num(most2_51975))); Jmin(t104883, (lo_51971 - 1.6)); }); set(b_51969, NM(198), Value(t104884), SITE(69432)); t104884; });
if (((({ double t104885 = (num(here3_51976) - num(get(b_51969, NM(198), SITE(69433)))); (t104885 > (num(most2_51975) * 1.05)); }) || ({ double t104887 = ({ double t104886 = hi_51972; (t104886 - num(get(b_51969, NM(198), SITE(69434)))); }); (t104887 > (num(most2_51975) * 1.5)); })) || less(get(b_51969, NM(198), SITE(69435)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t104889 = std::sqrt(({ Value t104888 = get(b_51969, NM(224), SITE(69436)); (num(t104888) * num(get(b_51969, NM(368), SITE(69437)))); })); set(b_51969, NM(624), Value(t104889), SITE(69438)); t104889; });
(void)({ const double t104891 = (std::log(({ Value t104890 = get(b_51969, NM(368), SITE(69439)); (num(t104890) / num(get(b_51969, NM(224), SITE(69440)))); })) / 2.0); set(b_51969, NM(129), Value(t104891), SITE(69441)); t104891; });
return b_51969;
}
// blocks 13529
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value K_52673 = c[0]; Value l_52674 = c[1]; Value T5_52675 = c[2]; 
Value p_52676 = element(l_52674, 0.0); Value P16_52677 = f140(K_52673, made(SHAPE(38), {get(p_52676, NM(7), SITE(70575)), get(p_52676, NM(8), SITE(70576)), get(T5_52675, NM(270), SITE(70577)), ({ const Value t106650[] = {K_52673, get(T5_52675, NM(146), SITE(70578))}; call(G.matAt_598, undefined, t106650, uint32_t(2)); }), get(T5_52675, NM(274), SITE(70579)), get(T5_52675, NM(165), SITE(70580))}), undefined); Value k_52678 = ({ const Value t106651 = T5_52675; ({ const Value t106652[] = {Value(4.0)}; invoke(t106651, NM(165), SITE(70581), t106652, uint32_t(1)); }); }); Value church3_52679 = ({ const bool t106654 = !truthy(get(K_52673, NM(1633), SITE(70582))); !t106654 ? Value(t106654) : ({ const Value t106653[] = {K_52673, get(T5_52675, NM(146), SITE(70583)), get(T5_52675, NM(271), SITE(70584)), Value(104.0)}; call(G.kindAt_590, undefined, t106653, uint32_t(4)); }); });
if (truthy(church3_52679)) {
(void)({ const Value t106655[] = {P16_52677, church3_52679, Value(104.0), get(T5_52675, NM(165), SITE(70585)), Value(double(i32(num(get(T5_52675, NM(271), SITE(70586)))) & i32(511.0)))}; call(G.paintChurch_588, undefined, t106655, uint32_t(5)); });
} else {
if (less(k_52678, Value(0.1), 0)) {
{
(void)({ const Value t106656 = P16_52677; ({ const Value t106657[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t106656, NM(84), SITE(70587), t106657, uint32_t(5)); }); });
(void)({ const Value t106658 = P16_52677; ({ const Value t106659[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T5_52675, NM(271), SITE(70588)))) & i32(511.0))), made(SHAPE(1294), {Value(0.92)})}; invoke(t106658, NM(289), SITE(70589), t106659, uint32_t(10)); }); });
(void)({ const Value t106660 = P16_52677; ({ const Value t106661[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t106660, NM(292), SITE(70590), t106661, uint32_t(4)); }); });
}
} else {
{ Box* e_52680 = box(Value(0.0));
for (bool t106662 = false;; t106662 = true) { if (t106662) { e_52680 = box(e_52680->v); (e_52680->v = Value((num(e_52680->v) + 1.0)));
 } if (!less(e_52680->v, Value(4.0), 0)) break;
{
double a2_52682 = (num(e_52680->v) * 24.0); double H6_52683 = (17.0 + (7.0 * num(f7715(1.0, T5_52675, e_52680)))); Value q2_52684 = ({ Value t106663 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t106663, double(i32((num(f7715(2.0, T5_52675, e_52680)) * 4.0)) | i32(0.0))); });
(void)({ const Value t106664 = P16_52677; ({ const Value t106665[] = {Value(a2_52682), Value((-3.0)), Value(23.6), Value((H6_52683 + 3.0)), q2_52684}; invoke(t106664, NM(84), SITE(70591), t106665, uint32_t(5)); }); });
if (less(f7715(3.0, T5_52675, e_52680), Value(0.6), 0)) {
(void)({ const Value t106666 = P16_52677; ({ const Value t106667[] = {listed({listed({Value((a2_52682 - 0.4)), Value(H6_52683)}), listed({Value((a2_52682 + 3.0)), Value((H6_52683 + 5.0))}), listed({Value((a2_52682 + 20.6)), Value((H6_52683 + 5.0))}), listed({Value((a2_52682 + 24.0)), Value(H6_52683)})}), ({ const Value t106668 = P16_52677; ({ const Value t106669[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t106668, NM(284), SITE(70592), t106669, uint32_t(1)); }); })}; invoke(t106666, NM(280), SITE(70593), t106667, uint32_t(2)); }); });
}
(void)({ const Value t106670 = P16_52677; ({ const Value t106671[] = {Value((a2_52682 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H6_52683 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t106672 = (num(get(T5_52675, NM(271), SITE(70594))) * 5.0); add(Value(t106672), e_52680->v); }))) & i32(1023.0)))}; invoke(t106670, NM(289), SITE(70595), t106671, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// at15 13752
Value f7746(Value x_52872, double y_52873, Value u_52874) { 
return listed({Value((num(x_52872) * (1.0 - num(u_52874)))), Value((3.1 + ((y_52873 - 3.1) * (1.0 - num(u_52874)))))});
}
// function 15052
Value w7903(const Call& c) { (void)c;   const Value P16_53524 = c.fn->held_()[0]; const Value green4_53534 = c.fn->held_()[1]; const Value foot8_53531 = c.fn->held_()[2]; const Value T5_53523 = c.fn->held_()[3]; const Value K_53521 = c.fn->held_()[4]; const double peak3_53527 = num(c.fn->held_()[5]); const double W9_53526 = num(c.fn->held_()[6]); const Value i_53522 = c.fn->held_()[7]; const double h4_53525 = num(c.fn->held_()[8]);   
(void)({ const Value t109013 = P16_53524; ({ const Value t109014[] = {({ Arr* t109015 = array(2); spread(t109015, f7900(green4_53534, 72.0, peak3_53527, W9_53526)); spread(t109015, foot8_53531); Value{t109015}; }), get(T5_53523, NM(1330), SITE(72125)), Value(false)}; invoke(t109013, NM(280), SITE(72126), t109014, uint32_t(3)); }); });
for (Walk t109016(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t109016.next();) { const Value t109017 = listOf(t109016.now()); Value lo_53567 = element(t109017, 0.0); Value hi_53568 = element(t109017, 1.0); Value k_53569 = element(t109017, 2.0); Value q2_53570 = element(t109017, 3.0);
{
Value top4_53571 = f7901(lo_53567, hi_53568, k_53569, green4_53534, i_53522, K_53521, P16_53524, h4_53525, peak3_53527, W9_53526); Value low9_53572 = ({ double t109018 = (num(lo_53567) - 0.3); double t109019 = (num(hi_53568) - 0.42); f7901(Value(t109018), Value(t109019), add(k_53569, Value(4.0)), green4_53534, i_53522, K_53521, P16_53524, h4_53525, peak3_53527, W9_53526); }); Value tips_53573 = f7900(Value(function(w7904, "", 2, {top4_53571, T5_53523, k_53569, Value(peak3_53527), Value(W9_53526), Value(h4_53525), i_53522, K_53521, P16_53524}, 2)), 110.0, peak3_53527, W9_53526);
(void)({ const Value t109020 = P16_53524; ({ const Value t109021[] = {({ Arr* t109022 = array(2); spread(t109022, tips_53573); spread(t109022, ({ const Value t109023 = f7900(low9_53572, 40.0, peak3_53527, W9_53526); invoke(t109023, NM(228), SITE(72127), nullptr, uint32_t(0)); })); Value{t109022}; })}; invoke(t109020, NM(279), SITE(72128), t109021, uint32_t(1)); }); });
(void)({ Value t109027 = get(P16_53524, NM(167), SITE(72130)); ({ const Value t109026 = ({ const Value t109024 = K_53521; ({ const Value t109025[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_53570, Value(0.1))}; invoke(t109024, NM(268), SITE(72129), t109025, uint32_t(2)); }); }); set(t109027, NM(27), t109026, SITE(72131)); t109026; }); });
(void)({ const Value t109028 = get(P16_53524, NM(167), SITE(72132)); invoke(t109028, NM(188), SITE(72133), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109029 = P16_53524; ({ const Value t109030[] = {({ Arr* t109031 = array(3); spread(t109031, ({ const Value t109032 = f7900(green4_53534, 72.0, peak3_53527, W9_53526); ({ const Value t109033[] = {Value(function(w7905, "", 1, {Value(peak3_53527)}, 2))}; invoke(t109032, NM(53), SITE(72134), t109033, uint32_t(1)); }); })); t109031->push(listed({Value((peak3_53527 + W9_53526)), Value((f7893(Value((peak3_53527 + W9_53526)), K_53521, i_53522, P16_53524) - 1.0))})); t109031->push(listed({Value((peak3_53527 + 60.0)), Value((f7893(Value((peak3_53527 + 60.0)), K_53521, i_53522, P16_53524) - 1.0))})); Value{t109031}; }), Value(0.14)}; invoke(t109029, NM(285), SITE(72135), t109030, uint32_t(2)); }); });
return undefined;
}
// function 15176
Value w7925(const Call& c) { (void)c;   const Value foot8_53658 = c.fn->held_()[0]; const double h4_53654 = num(c.fn->held_()[1]); const Value i_53645 = c.fn->held_()[2]; const Value K_53644 = c.fn->held_()[3]; const double w_53655 = num(c.fn->held_()[4]);  Value a2_53678 = c[0]; 
return Value(({ double t109318 = f7919(a2_53678, h4_53654, i_53645); Jmax(t109318, f7921(a2_53678, i_53645, K_53644, w_53655)); }));
}
// kid 15486
Value w7935(const Call& c) { Globals& G = *now_; (void)c;     Value K_53767 = c[0]; Value i_53768 = c[1]; Value t109493 = c[2]; if (t109493.undef()) t109493 = Value(object()); Value o_53769 = t109493; 
return ({ Obj* t109494 = object(5); copyInto(t109494, ({ const Value t109495 = K_53767; ({ const Value t109496[] = {i_53768}; invoke(t109495, NM(384), SITE(72456), t109496, uint32_t(1)); }); })); t109494->put(NM(87), Value(0.64)); t109494->put(NM(113), Value((less(get(K_53767, NM(363), SITE(72457)), Value(0.4), 1) ? 3.0 : 0.0))); t109494->put(NM(114), element(G.HATS_712, Jmod(std::fabs(num(i_53768)), 5.0))); copyInto(t109494, o_53769); Value{t109494}; });
}
// mower 15662
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     Value K_53843 = c[0]; Value q2_53844 = c[1]; Value T5_53845 = c[2]; 
Value a2_53846 = ({ const Value t109742[] = {K_53843, Value(0.0), Value(26.0), Value(0.8), Value((num(({ const Value t109743 = T5_53845; ({ const Value t109744[] = {Value(1.0)}; invoke(t109743, NM(165), SITE(72657), t109744, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t109742, uint32_t(5)); }); Value X_53847 = ({ Value t109745 = get(q2_53844, NM(78), SITE(72658)); add(t109745, get(a2_53846, NM(7), SITE(72659))); }); const Value t109748 = listOf(({ const Value t109746 = T5_53845; ({ const Value t109747[] = {add(X_53847, Value((num(get(a2_53846, NM(152), SITE(72660))) * 1.6)))}; invoke(t109746, NM(54), SITE(72661), t109747, uint32_t(1)); }); })); Value x_53848 = element(t109748, 0.0); Value y_53849 = element(t109748, 1.0); const Value t109749 = K_53843; needObject(t109749); Value c2_53850 = get(t109749, NM(167), SITE(72662)); const Value t109750 = T5_53845; needObject(t109750); Value m3_53851 = get(t109750, NM(270), SITE(72663));
if (less(({ const Value t109751 = T5_53845; ({ const Value t109752[] = {Value(2.0)}; invoke(t109751, NM(165), SITE(72664), t109752, uint32_t(1)); }); }), Value(0.4), 0)) {
{
(void)({ const Value t109753 = K_53843; ({ const Value t109754[] = {X_53847, get(q2_53844, NM(146), SITE(72665)), ({ Obj* t109755 = object(6); copyInto(t109755, ({ const Value t109756 = K_53843; ({ const Value t109757[] = {get(q2_53844, NM(148), SITE(72666))}; invoke(t109756, NM(384), SITE(72667), t109757, uint32_t(1)); }); })); t109755->put(NM(151), TX(968)); t109755->put(NM(58), TX(1283)); t109755->put(NM(113), Value(2.0)); t109755->put(NM(114), TX(6682)); t109755->put(NM(152), get(a2_53846, NM(152), SITE(72668))); Value{t109755}; })}; invoke(t109753, NM(164), SITE(72669), t109754, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t109758 = K_53843; ({ const Value t109759[] = {X_53847, get(q2_53844, NM(146), SITE(72670)), ({ Obj* t109760 = object(4); copyInto(t109760, ({ const Value t109761 = K_53843; ({ const Value t109762[] = {get(q2_53844, NM(148), SITE(72671))}; invoke(t109761, NM(384), SITE(72672), t109762, uint32_t(1)); }); })); t109760->put(NM(149), Value(((num(get(a2_53846, NM(120), SITE(72673))) / 0.72) * M_PI))); t109760->put(NM(152), get(a2_53846, NM(152), SITE(72674))); t109760->put(NM(113), Value(1.0)); Value{t109760}; })}; invoke(t109758, NM(164), SITE(72675), t109759, uint32_t(3)); }); });
(void)({ const Value t109765 = ({ const Value t109763 = T5_53845; ({ const Value t109764[] = {listed({Value(178.0), Value(54.0), Value(42.0)})}; invoke(t109763, NM(188), SITE(72676), t109764, uint32_t(1)); }); }); set(c2_53850, NM(27), t109765, SITE(72677)); t109765; });
(void)({ const Value t109766 = get(T5_53845, NM(274), SITE(72678)); set(c2_53850, NM(185), t109766, SITE(72679)); t109766; });
(void)({ const double t109767 = 0.8; set(c2_53850, NM(189), Value(t109767), SITE(72680)); t109767; });
(void)({ const Value t109768 = c2_53850; invoke(t109768, NM(186), SITE(72681), nullptr, uint32_t(0)); });
(void)({ const Value t109769 = c2_53850; ({ const Value t109770[] = {Value((num(x_53848) - (0.4 * num(m3_53851)))), Value((num(y_53849) - (0.75 * num(m3_53851)))), Value((0.8 * num(m3_53851))), Value((0.45 * num(m3_53851)))}; invoke(t109769, NM(250), SITE(72682), t109770, uint32_t(4)); }); });
(void)({ const Value t109771 = c2_53850; invoke(t109771, NM(188), SITE(72683), nullptr, uint32_t(0)); });
(void)({ const Value t109772 = c2_53850; invoke(t109772, NM(190), SITE(72684), nullptr, uint32_t(0)); });
(void)({ const Value t109773 = c2_53850; invoke(t109773, NM(186), SITE(72685), nullptr, uint32_t(0)); });
(void)({ const Value t109774 = c2_53850; ({ const Value t109775[] = {x_53848, Value((num(y_53849) - (0.28 * num(m3_53851)))), Value((0.28 * num(m3_53851))), Value(0.0), Value(G.TAU11_695)}; invoke(t109774, NM(202), SITE(72686), t109775, uint32_t(5)); }); });
(void)({ const Value t109776 = TX(6683); set(c2_53850, NM(27), t109776, SITE(72687)); t109776; });
(void)({ const Value t109777 = c2_53850; invoke(t109777, NM(188), SITE(72688), nullptr, uint32_t(0)); });
(void)({ const Value t109778 = c2_53850; invoke(t109778, NM(190), SITE(72689), nullptr, uint32_t(0)); });
(void)({ const Value t109779 = c2_53850; invoke(t109779, NM(186), SITE(72690), nullptr, uint32_t(0)); });
(void)({ const Value t109780 = c2_53850; ({ const Value t109781[] = {Value((num(x_53848) - ((num(get(a2_53846, NM(152), SITE(72691))) * 0.4) * num(m3_53851)))), Value((num(y_53849) - (0.6 * num(m3_53851))))}; invoke(t109780, NM(193), SITE(72692), t109781, uint32_t(2)); }); });
(void)({ const Value t109782 = c2_53850; ({ const Value t109783[] = {Value((num(x_53848) - ((num(get(a2_53846, NM(152), SITE(72693))) * 1.25) * num(m3_53851)))), Value((num(y_53849) - (1.0 * num(m3_53851))))}; invoke(t109782, NM(192), SITE(72694), t109783, uint32_t(2)); }); });
(void)({ const Value t109784 = c2_53850; ({ const Value t109785[] = {add(x_53848, Value(((num(get(a2_53846, NM(152), SITE(72695))) * 0.4) * num(m3_53851)))), Value((num(y_53849) - (0.1 * num(m3_53851))))}; invoke(t109784, NM(193), SITE(72696), t109785, uint32_t(2)); }); });
(void)({ const Value t109786 = c2_53850; ({ const Value t109787[] = {add(x_53848, Value(((num(get(a2_53846, NM(152), SITE(72697))) * 1.1) * num(m3_53851)))), Value((num(y_53849) - (0.1 * num(m3_53851))))}; invoke(t109786, NM(192), SITE(72698), t109787, uint32_t(2)); }); });
(void)({ const Value t109788 = c2_53850; invoke(t109788, NM(190), SITE(72699), nullptr, uint32_t(0)); });
return undefined;
}
// smock 16955
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value K_54421 = c[0]; Value i_54422 = c[1]; Value T5_54423 = c[2]; 
Value P16_54424 = f140(K_54421, T5_54423, made(SHAPE(1297), {Value(0.2)})); Value w_54425 = (less(({ const Value t111632 = T5_54423; ({ const Value t111633[] = {Value(1.0)}; invoke(t111632, NM(165), SITE(73990), t111633, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_54426 = ({ const Value t111634 = K_54421; ({ const Value t111635[] = {add(TX(6717), get(i_54422, NM(78), SITE(73991))), Value((num(({ const Value t111636[] = {({ const Value t111637 = get(get(K_54421, NM(158), SITE(73992)), NM(350), SITE(73993)); truthy(t111637) ? t111637 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp4_256, undefined, t111636, uint32_t(3)); })) * 0.09))}; invoke(t111634, NM(396), SITE(73994), t111635, uint32_t(2)); }); }); bool go4_54427 = less(get(get(K_54421, NM(158), SITE(73995)), NM(142), SITE(73996)), Value((-9.0)), 1);
(void)({ const Value t111638 = P16_54424; ({ const Value t111639[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t111638, NM(84), SITE(73997), t111639, uint32_t(5)); }); });
(void)({ const Value t111640 = P16_54424; ({ const Value t111641[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_54422, NM(144), SITE(73998))}; invoke(t111640, NM(289), SITE(73999), t111641, uint32_t(9)); }); });
(void)({ const Value t111642 = P16_54424; ({ const Value t111643[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t111642, NM(84), SITE(74000), t111643, uint32_t(5)); }); });
(void)({ const Value t111644 = P16_54424; ({ const Value t111645[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_54425}; invoke(t111644, NM(280), SITE(74001), t111645, uint32_t(2)); }); });
(void)({ const Value t111646 = P16_54424; ({ const Value t111647[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t111646, NM(285), SITE(74002), t111647, uint32_t(2)); }); });
(void)({ const Value t111648 = P16_54424; ({ const Value t111649[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111648, NM(280), SITE(74003), t111649, uint32_t(2)); }); });
if (less(get(K_54421, NM(363), SITE(74004)), Value(0.4), 1)) {
(void)({ const Value t111650 = P16_54424; ({ const Value t111651[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t111652 = P16_54424; ({ const Value t111653[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t111652, NM(284), SITE(74005), t111653, uint32_t(1)); }); }), Value(false)}; invoke(t111650, NM(280), SITE(74006), t111651, uint32_t(3)); }); });
}
(void)({ const Value t111654 = P16_54424; ({ const Value t111655[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_54422, NM(144), SITE(74007)), Value(1.0))}; invoke(t111654, NM(289), SITE(74008), t111655, uint32_t(9)); }); });
(void)({ const Value t111656 = P16_54424; ({ const Value t111657[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P16_54424, NM(274), SITE(74009)), Value(0.7)}; invoke(t111656, NM(281), SITE(74010), t111657, uint32_t(3)); }); });
Value l_54428 = Value(array()); Value s2_54429 = Value(array());
{ double e_54430 = 0.0;
for (; (e_54430 < 4.0); (e_54430 = (e_54430 + 1.0))) {
{
Value q2_54431 = add((go4_54427 ? t_54426 : Value(0.6)), Value(((e_54430 * M_PI) / 2.0))); double u_54432 = std::cos(num(q2_54431)); double v_54433 = std::sin(num(q2_54431));
(void)({ const Value t111659 = l_54428; ({ const Value t111660[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_54432 * 12.0)), Value((17.0 + (v_54433 * 12.0)))})})}; invoke(t111659, NM(2), SITE(74011), t111660, uint32_t(1)); }); });
{ double k_54434 = 0.0;
for (; (k_54434 <= 6.0); (k_54434 = (k_54434 + 1.0))) {
{
double r_54435 = (2.6 + (k_54434 * 1.55));
(void)({ const Value t111662 = s2_54429; ({ const Value t111663[] = {listed({listed({Value((u_54432 * r_54435)), Value((17.0 + (v_54433 * r_54435)))}), listed({Value(((u_54432 * r_54435) - (v_54433 * 1.9))), Value(((17.0 + (v_54433 * r_54435)) + (u_54432 * 1.9)))})})}; invoke(t111662, NM(2), SITE(74012), t111663, uint32_t(1)); }); });
}
} }
(void)({ const Value t111664 = s2_54429; ({ const Value t111665[] = {listed({listed({Value(((u_54432 * 2.6) - (v_54433 * 1.9))), Value(((17.0 + (v_54433 * 2.6)) + (u_54432 * 1.9)))}), listed({Value(((u_54432 * 11.9) - (v_54433 * 1.9))), Value(((17.0 + (v_54433 * 11.9)) + (u_54432 * 1.9)))})})}; invoke(t111664, NM(2), SITE(74013), t111665, uint32_t(1)); }); });
}
} }
(void)({ const Value t111666 = P16_54424; ({ const Value t111667[] = {s2_54429, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T5_54423, NM(270), SITE(74014))))))}; invoke(t111666, NM(281), SITE(74015), t111667, uint32_t(3)); }); });
(void)({ const Value t111668 = P16_54424; ({ const Value t111669[] = {l_54428, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T5_54423, NM(270), SITE(74016))))))}; invoke(t111668, NM(281), SITE(74017), t111669, uint32_t(3)); }); });
(void)({ const Value t111670 = P16_54424; ({ const Value t111671[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t111670, NM(267), SITE(74018), t111671, uint32_t(4)); }); });
return undefined;
}
// onionchurch 16997
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value K_54443 = c[0]; Value i_54444 = c[1]; Value T5_54445 = c[2]; 
(void)({ Value t111699 = get(T5_54445, NM(122), SITE(74035)); Value t111700 = add(get(T5_54445, NM(8), SITE(74036)), Value(1.0)); double t111701 = (num(get(T5_54445, NM(270), SITE(74037))) * 1.16); f257(K_54443, t111699, t111700, Value(t111701), made(SHAPE(1331), {get(i_54444, NM(144), SITE(74038)), Value(true), get(T5_54445, NM(275), SITE(74039)), get(T5_54445, NM(49), SITE(74040))})); });
Value P16_54446 = f140(K_54443, T5_54445, made(SHAPE(1297), {Value(1.0)}));
(void)({ const Value t111702 = P16_54446; ({ const Value t111703[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_483, Value(1.5)}; invoke(t111702, NM(105), SITE(74041), t111703, uint32_t(8)); }); });
(void)({ const Value t111704 = P16_54446; ({ const Value t111705[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_54444, NM(144), SITE(74042))}; invoke(t111704, NM(289), SITE(74043), t111705, uint32_t(9)); }); });
(void)({ const Value t111706 = P16_54446; ({ const Value t111707[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t111706, NM(84), SITE(74044), t111707, uint32_t(5)); }); });
(void)({ const Value t111708 = P16_54446; ({ const Value t111709[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(109), Value(Jmod(num(get(i_54444, NM(144), SITE(74045))), 5.0))}; invoke(t111708, NM(296), SITE(74046), t111709, uint32_t(5)); }); });
(void)({ const Value t111710 = P16_54446; ({ const Value t111711[] = {Value(46.0), Value(0.0), Value(13.0), TX(109), Value(2.0)}; invoke(t111710, NM(296), SITE(74047), t111711, uint32_t(5)); }); });
return undefined;
}
// move 18658
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value K_55336 = c[0]; Value i_55337 = c[1]; Value T5_55338 = c[2]; Value z_55339 = c[3]; 
double m3_55340 = ({ Value t114141 = get(K_55336, NM(208), SITE(75493)); (num(t114141) / num(add(z_55339, get(K_55336, NM(319), SITE(75494))))); });
return listed({({ Obj* t114142 = object(2); copyInto(t114142, i_55337); t114142->put(NM(146), z_55339); Value{t114142}; }), ({ Obj* t114143 = object(5); copyInto(t114143, T5_55338); t114143->put(NM(122), ({ const Value t114144 = K_55336; ({ const Value t114145[] = {get(i_55337, NM(78), SITE(75495)), z_55339}; invoke(t114144, NM(328), SITE(75496), t114145, uint32_t(2)); }); })); t114143->put(NM(8), ({ const Value t114146 = K_55336; ({ const Value t114147[] = {({ const Value t114148 = get(K_55336, NM(79), SITE(75497)); ({ const Value t114149[] = {get(i_55337, NM(78), SITE(75498)), z_55339}; invoke(t114148, NM(54), SITE(75499), t114149, uint32_t(2)); }); }), z_55339}; invoke(t114146, NM(329), SITE(75500), t114147, uint32_t(2)); }); })); t114143->put(NM(270), Value(m3_55340)); t114143->put(NM(275), ({ const Value t114150[] = {K_55336, z_55339}; call(G.near22_758, undefined, t114150, uint32_t(2)); })); Value{t114143}; })});
}
// warm 18713
Value w8161(const Call& c) { (void)c;     Value e_55386 = c[0]; 
return Value(((less(get(e_55386, NM(363), SITE(75569)), Value(0.3), 0) && less(get(e_55386, NM(364), SITE(75570)), Value(84.0), 1)) && less(get(e_55386, NM(364), SITE(75571)), Value(304.0), 0)));
}
// species 18994
Value w8175(const Call& c) { (void)c;     Value r_55400 = c[0]; 
return (less(r_55400, Value(0.5), 0) ? listed({TX(109), Value(9.0), Value(18.0)}) : (less(r_55400, Value(0.72), 0) ? listed({TX(139), Value(11.0), Value(19.0)}) : (less(r_55400, Value(0.86), 0) ? listed({TX(6720), Value(9.0), Value(15.0)}) : listed({TX(115), Value(1.5), Value(3.5)}))));
}
// farmshop 19550
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value K_55652 = c[0]; Value q2_55653 = c[1]; Value T5_55654 = c[2]; 
Value P16_55655 = f140(K_55652, T5_55654, undefined);
(void)({ const Value t114826 = P16_55655; ({ const Value t114827[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_483, Value(0.5)}; invoke(t114826, NM(288), SITE(75940), t114827, uint32_t(8)); }); });
(void)({ const Value t114828 = P16_55655; ({ const Value t114829[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t114828, NM(84), SITE(75941), t114829, uint32_t(5)); }); });
(void)({ const Value t114830 = P16_55655; ({ const Value t114831[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_55653, NM(148), SITE(75942))}; invoke(t114830, NM(289), SITE(75943), t114831, uint32_t(9)); }); });
(void)({ const Value t114832 = P16_55655; ({ const Value t114833[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_55653, NM(148), SITE(75944)), Value(1.0))}; invoke(t114832, NM(289), SITE(75945), t114833, uint32_t(9)); }); });
(void)({ const Value t114834 = P16_55655; ({ const Value t114835[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t114834, NM(84), SITE(75946), t114835, uint32_t(5)); }); });
(void)({ const Value t114836 = P16_55655; ({ const Value t114837[] = {TX(6758), Value(0.0), Value(3.17), Value(0.56)}; invoke(t114836, NM(39), SITE(75947), t114837, uint32_t(4)); }); });
bool fall3_55656 = (less(({ const Value t114838[] = {K_55652}; call(G.doyOf_487, undefined, t114838, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t114839[] = {K_55652}; call(G.doyOf_487, undefined, t114839, uint32_t(1)); }), Value(325.0), 0));
{ double e_55657 = 0.0;
for (; (e_55657 < 5.0); (e_55657 = (e_55657 + 1.0))) {
if (fall3_55656) {
(void)({ const Value t114841 = P16_55655; ({ const Value t114842[] = {Value((3.7 + (e_55657 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t114843 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t114843, double(i32(e_55657) & i32(1.0))); })}; invoke(t114841, NM(283), SITE(75948), t114842, uint32_t(5)); }); });
} else {
if ((e_55657 < 3.0)) {
{
(void)({ const Value t114844 = P16_55655; ({ const Value t114845[] = {Value((3.4 + (e_55657 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t114844, NM(84), SITE(75949), t114845, uint32_t(5)); }); });
(void)({ const Value t114846[] = {({ Obj* t114847 = object(2); copyInto(t114847, P16_55655); t114847->put(NM(267), Value(function(w8221, "disc", 5, {P16_55655}, 2))); Value{t114847}; }), Value((3.52 + (e_55657 * 1.15))), Value(0.78), Value(6.0), ({ Value t114848 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t114848, e_55657); }), Value(0.11)}; call(G.heap_809, undefined, t114846, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t114849 = P16_55655; ({ const Value t114850[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t114849, NM(280), SITE(75950), t114850, uint32_t(2)); }); });
(void)({ const Value t114851 = P16_55655; ({ const Value t114852[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P16_55655, NM(274), SITE(75951)), Value(0.9)}; invoke(t114851, NM(281), SITE(75952), t114852, uint32_t(3)); }); });
if (truthy(({ const Value t114853[] = {K_55652}; call(G.out_800, undefined, t114853, uint32_t(1)); }))) {
{
(void)({ const Value t114854[] = {K_55652, q2_55653, Value(2.2), made(SHAPE(235), {Value((-1.0)), TX(966)})}; call(G.one2_802, undefined, t114854, uint32_t(4)); });
if (less(({ const Value t114855 = T5_55654; ({ const Value t114856[] = {Value(3.0)}; invoke(t114855, NM(165), SITE(75953), t114856, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114857[] = {K_55652, q2_55653, Value((-4.8)), made(SHAPE(231), {Value(1.0)}), Value(2.0)}; call(G.one2_802, undefined, t114857, uint32_t(5)); });
}
}
}
return undefined;
}
// function 21534
Value w8335(const Call& c) { (void)c;   const double g_56156 = num(c.fn->held_()[0]);  Value t_56157 = c[0]; 
return Value((num(t_56157) / g_56156));
}
// run3 22522
Value w8354(const Call& c) { (void)c;     Value P16_56219 = c[0]; 
return Value(function(w8355, "", 1, {P16_56219}, 2));
}
// row2 27962
Value w8475(const Call& c) { (void)c;     Value a2_56666 = c[0]; Value b_56667 = c[1]; Value n3_56668 = c[2]; Value y_56669 = c[3]; 
return ({ const Value t116934 = global(NM(181), SITE(77050)); ({ const Value t116935[] = {made(SHAPE(12), {n3_56668}), Value(function(w8476, "", 2, {a2_56666, b_56667, n3_56668, y_56669}, 2))}; invoke(t116934, NM(139), SITE(77051), t116935, uint32_t(2)); }); });
}
// path 28163
Value w8491(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56706 = c[0]; 
(void)({ const Value t117014 = get(q2_56706, NM(271), SITE(77079)); set(q2_56706, NM(2751), t117014, SITE(77080)); t117014; });
for (Walk t117015(listed({TX(264), TX(6896), TX(308), TX(2467), TX(2301), TX(6897), TX(6898), TX(6899), TX(6900)})); t117015.next();) { Value k_56707 = t117015.now();
if (equal(Value(kindOf(element(q2_56706, k_56707))), TX(130))) {
(void)({ const Value t117017 = (truthy(element(q2_56706, k_56707)) ? ({ const Value t117016[] = {element(q2_56706, k_56707)}; call(G.P4_1043, undefined, t117016, uint32_t(1)); }) : null); put(q2_56706, k_56707, t117017); t117017; });
}
}
if (truthy(get(q2_56706, NM(719), SITE(77081)))) {
(void)({ const Value t117020 = ({ const Value t117018 = get(q2_56706, NM(719), SITE(77082)); ({ const Value t117019[] = {Value(function(w8492, "", 1, {}, 2))}; invoke(t117018, NM(16), SITE(77083), t117019, uint32_t(1)); }); }); set(q2_56706, NM(719), t117020, SITE(77084)); t117020; });
}
return q2_56706;
}
// constructor 29362
Value w8550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_56895 = c[0]; 
(void)({ const Value t117496 = T5_56895; set(self, NM(566), t117496, SITE(77543)); t117496; });
(void)({ const Value t117497 = Value(object()); set(self, NM(2787), t117497, SITE(77544)); t117497; });
(void)({ const Value t117498 = construct(global(NM(428), SITE(77545)), nullptr, uint32_t(0)); set(self, NM(2788), t117498, SITE(77546)); t117498; });
(void)({ const Value t117499 = Value(array()); set(self, NM(1105), t117499, SITE(77547)); t117499; });
(void)({ const Value t117500 = construct(global(NM(428), SITE(77548)), nullptr, uint32_t(0)); set(self, NM(778), t117500, SITE(77549)); t117500; });
(void)({ const Value t117503 = ({ const Value t117501 = global(NM(181), SITE(77550)); ({ const Value t117502[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w8551, "", 2, {}, 2))}; invoke(t117501, NM(139), SITE(77551), t117502, uint32_t(2)); }); }); set(self, NM(504), t117503, SITE(77552)); t117503; });
(void)({ const Value t117504 = Value(array()); set(self, NM(12), t117504, SITE(77553)); t117504; });
(void)({ const double t117505 = 0.0; set(self, NM(2183), Value(t117505), SITE(77554)); t117505; });
(void)({ const Value t117506 = made(SHAPE(1395), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1890), t117506, SITE(77555)); t117506; });
(void)({ const double t117507 = (-1.0); set(self, NM(1978), Value(t117507), SITE(77556)); t117507; });
(void)({ const Value t117508 = self; invoke(t117508, NM(1316), SITE(77557), nullptr, uint32_t(0)); });
return self;
}
// beside 29487
Value w8566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56958 = c[0]; Value s2_56959 = c[1]; Value v_56960 = c[2]; Value here3_56961 = c[3]; Value off3_56962 = c[4]; 
Value T5_56963 = get(self, NM(566), SITE(77708)); double me_56964 = Jmax(0.0, num(({ const Value t117679 = T5_56963; ({ const Value t117680[] = {get(T5_56963, NM(585), SITE(77709))}; invoke(t117679, NM(516), SITE(77710), t117680, uint32_t(1)); }); })));
for (Walk t117681(get(T5_56963, NM(210), SITE(77711))); t117681.next();) { Value o2_56970 = t117681.now();
if (truthy(({ const bool t117685 = (((less(get(o2_56970, NM(152), SITE(77712)), Value(0.0), 1) && !truthy(get(o2_56970, NM(746), SITE(77713)))) && !truthy(get(o2_56970, NM(557), SITE(77714)))) && !truthy(get(o2_56970, NM(2771), SITE(77715)))); !t117685 ? Value(t117685) : ({ const Value t117684 = get(o2_56970, NM(768), SITE(77716)); truthy(t117684) ? t117684 : ({ const Value t117683 = ({ const Value t117682 = get(o2_56970, NM(1398), SITE(77717)); !truthy(t117682) ? t117682 : get(get(get(T5_56963, NM(4), SITE(77718)), NM(79), SITE(77719)), NM(504), SITE(77720)); }); !truthy(t117683) ? t117683 : Value(less(v_56960, Value(45.0), 1)); }); }); }))) {
{
double d2_56971 = (num(get(o2_56970, NM(78), SITE(77721))) - num(s2_56959)); bool by3_56972 = ((((std::fabs(d2_56971) < 15.0) && less(v_56960, Value(25.0), 1)) && !truthy(off3_56962)) && (std::fabs((num(get(o2_56970, NM(54), SITE(77722))) - me_56964)) > 0.45));
(void)({ const Value t117689 = (by3_56972 ? add(({ const Value t117686 = get(o2_56970, NM(2090), SITE(77723)); truthy(t117686) ? t117686 : Value(0.0); }), dt_56958) : Value(Jmax(0.0, ({ Value t117688 = ({ const Value t117687 = get(o2_56970, NM(2090), SITE(77724)); truthy(t117687) ? t117687 : Value(0.0); }); (num(t117688) - (num(dt_56958) * 2.0)); })))); set(o2_56970, NM(2090), t117689, SITE(77725)); t117689; });
if (truthy(({ const Value t117697 = ({ const Value t117696 = ({ const Value t117695 = ({ const Value t117694 = ({ const Value t117693 = ({ const Value t117691 = ({ const Value t117690 = get(self, NM(1849), SITE(77726)); truthy(t117690) ? t117690 : get(o2_56970, NM(2350), SITE(77727)); }); truthy(t117691) ? t117691 : off3_56962; }); truthy(t117693) ? t117693 : Value(({ Value t117692 = get(T5_56963, NM(161), SITE(77728)); less(t117692, get(self, NM(2183), SITE(77729)), 0); })); }); truthy(t117694) ? t117694 : Value(less(v_56960, Value(25.0), 0)); }); truthy(t117695) ? t117695 : Value((std::fabs(d2_56971) > 35.0)); }); truthy(t117696) ? t117696 : Value((std::fabs((num(get(o2_56970, NM(194), SITE(77730))) - num(v_56960))) > 9.0)); }); truthy(t117697) ? t117697 : get(self, NM(2791), SITE(77731)); }))) {
continue;
}
bool may_56973 = (equal(get(here3_56961, NM(502), SITE(77732)), Value(0.0)) || (!truthy(get(get(get(T5_56963, NM(4), SITE(77733)), NM(79), SITE(77734)), NM(504), SITE(77735))) && equal(get(o2_56970, NM(768), SITE(77736)), TX(6914))));
if (((!may_56973 || !((less(get(self, NM(567), SITE(77737)), Value(0.5), 1) && less(get(o2_56970, NM(1176), SITE(77738)), Value(2.0), 1)) || less(get(o2_56970, NM(2090), SITE(77739)), Value(1.5), 1))) || (less(get(o2_56970, NM(2801), SITE(77740)), Value(100000000.0), 0) && ({ Value t117698 = get(o2_56970, NM(2801), SITE(77741)); less(t117698, Value((num(v_56960) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t117703 = made(SHAPE(1397), {o2_56970, ({ const Value t117699 = self; ({ const Value t117700[] = {Value(2000.0), Value(6000.0)}; invoke(t117699, NM(463), SITE(77742), t117700, uint32_t(2)); }); }), ({ const Value t117701 = self; ({ const Value t117702[] = {Value(6.0), Value(10.0)}; invoke(t117701, NM(463), SITE(77743), t117702, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_56960}); set(self, NM(1849), t117703, SITE(77744)); t117703; });
(void)({ const Value t117705 = o2_56970; Value t117704 = get(t117705, NM(1051), SITE(77745)); if (!truthy(t117704)) { t117704 = get(o2_56970, NM(1398), SITE(77747)); set(t117705, NM(1051), t117704, SITE(77746)); } t117704; });
({ const Value t117706 = get(self, NM(1890), SITE(77748)); const Value t117708 = get(t117706, NM(1849), SITE(77749)); const double t117709 = (num(t117708) + 1.0); set(t117706, NM(1849), Value(t117709), SITE(77750)); t117709; });
}
}
}
Value r_56965 = get(self, NM(1849), SITE(77751));
(void)({ const bool t117710 = !!truthy(r_56965); set(self, NM(2792), Value(t117710), SITE(77752)); t117710; });
if (!truthy(r_56965)) {
return undefined;
}
Value o_56966 = get(r_56965, NM(150), SITE(77753)); double d_56967 = (num(get(o_56966, NM(78), SITE(77754))) - num(s2_56959));
(void)({ const Value t117711 = r_56965; const Value t117713 = get(t117711, NM(160), SITE(77755)); const Value t117714 = add(t117713, dt_56958); set(t117711, NM(160), t117714, SITE(77756)); t117714; });
(void)({ const Value t117715 = r_56965; const Value t117717 = get(t117715, NM(12), SITE(77757)); const double t117718 = (num(t117717) - (num(v_56960) * num(dt_56958))); set(t117715, NM(12), Value(t117718), SITE(77758)); t117718; });
(void)({ const Value t117719 = ((std::fabs(d_56967) > 70.0) ? add(get(r_56965, NM(1488), SITE(77759)), dt_56958) : Value(0.0)); set(r_56965, NM(1488), t117719, SITE(77760)); t117719; });
(void)({ const double t117720 = Jmax(num(get(r_56965, NM(194), SITE(77761))), num(v_56960)); set(r_56965, NM(194), Value(t117720), SITE(77762)); t117720; });
if ((!truthy(get(r_56965, NM(123), SITE(77763))) && (less(get(T5_56963, NM(2677), SITE(77764)), Value(7.0), 0) || (equal(get(T5_56963, NM(568), SITE(77765)), Value(1.0)) && (me_56964 < 0.5))))) {
(void)({ const double t117722 = ((((d_56967 > (-3.0)) && ({ Value t117721 = get(o_56966, NM(118), SITE(77766)); less(t117721, add(v_56960, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r_56965, NM(123), Value(t117722), SITE(77767)); t117722; });
} else {
if (truthy(({ const Value t117724 = ({ const Value t117723 = get(r_56965, NM(123), SITE(77768)); !truthy(t117723) ? t117723 : Value(less(get(T5_56963, NM(2677), SITE(77769)), Value(9.0), 1)); }); !truthy(t117724) ? t117724 : Value((std::fabs((num(get(T5_56963, NM(568), SITE(77770))) - me_56964)) < 0.1)); }))) {
(void)({ const double t117725 = 0.0; set(r_56965, NM(123), Value(t117725), SITE(77771)); t117725; });
}
}
Value x_56968 = ({ const Value t117726 = get(r_56965, NM(123), SITE(77772)); truthy(t117726) ? t117726 : Value(((4.5 * std::sin((num(get(r_56965, NM(160), SITE(77773))) * 0.42))) + 1.5)); });
(void)({ const Value t117730 = ({ Value t117729 = ({ Value t117728 = ({ const Value t117727[] = {Value((0.11 * (num(x_56968) - d_56967))), Value((-2.4)), Value(2.4)}; call(G.clamp4_256, undefined, t117727, uint32_t(3)); }); add(t117728, Value((0.6 * (num(v_56960) - num(get(o_56966, NM(194), SITE(77774))))))); }); add(t117729, Value((0.5 * num(get(self, NM(567), SITE(77775)))))); }); set(o_56966, NM(2538), t117730, SITE(77776)); t117730; });
(void)({ const bool t117731 = (equal(get(o_56966, NM(553), SITE(77777)), Value(1.0)) && (me_56964 < 0.5)); set(o_56966, NM(1061), Value(t117731), SITE(77778)); t117731; });
if (truthy(({ const bool t117735 = ((!truthy(get(r_56965, NM(2119), SITE(77779))) && ({ Value t117732 = get(o_56966, NM(2090), SITE(77780)); less(t117732, get(r_56965, NM(1246), SITE(77781)), 3); })) && !truthy(get(r_56965, NM(123), SITE(77782)))); !t117735 ? Value(t117735) : ({ const Value t117733 = get(T5_56963, NM(1373), SITE(77783)); ({ const Value t117734[] = {o_56966, Value(3.0), TX(3192)}; invoke(t117733, NM(2755), SITE(77784), t117734, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t117736 = true; set(r_56965, NM(2119), Value(t117736), SITE(77785)); t117736; });
(void)({ const double t117737 = 0.5; set(o_56966, NM(231), Value(t117737), SITE(77786)); t117737; });
(void)({ const double t117738 = 2.2; set(o_56966, NM(729), Value(t117738), SITE(77787)); t117738; });
({ const Value t117739 = get(self, NM(1890), SITE(77788)); const Value t117741 = get(t117739, NM(2388), SITE(77789)); const double t117742 = (num(t117741) + 1.0); set(t117739, NM(2388), Value(t117742), SITE(77790)); t117742; });
(void)({ const double t117746 = ({ Value t117745 = get(r_56965, NM(12), SITE(77791)); Jmin(num(t117745), num(({ const Value t117743 = self; ({ const Value t117744[] = {Value(1200.0), Value(3500.0)}; invoke(t117743, NM(463), SITE(77792), t117744, uint32_t(2)); }); }))); }); set(r_56965, NM(12), Value(t117746), SITE(77793)); t117746; });
(void)({ const Value t117750 = ({ Value t117749 = get(T5_56963, NM(161), SITE(77794)); add(t117749, ({ const Value t117747 = self; ({ const Value t117748[] = {Value(240.0), Value(540.0)}; invoke(t117747, NM(463), SITE(77795), t117748, uint32_t(2)); }); })); }); set(self, NM(2183), t117750, SITE(77796)); t117750; });
}
}
bool sign5_56969 = (less(get(o_56966, NM(2801), SITE(77797)), Value(100000000.0), 0) && ({ double t117754 = std::sqrt(({ double t117753 = Jpow(num(get(o_56966, NM(2801), SITE(77798))), 2.0); (t117753 + ({ double t117752 = (2.0 * num(get(o_56966, NM(764), SITE(77799)))); (t117752 * Jmax(0.0, ({ Value t117751 = get(o_56966, NM(2802), SITE(77800)); (num(t117751) - num(get(o_56966, NM(78), SITE(77801)))); }))); })); })); less(Value(t117754), add(get(o_56966, NM(194), SITE(77802)), Value(3.0)), 0); }));
if (truthy(({ const Value t117764 = ({ const Value t117761 = ({ const Value t117760 = ({ const Value t117759 = ({ const Value t117758 = ({ const Value t117757 = ({ const bool t117756 = sign5_56969; t117756 ? Value(t117756) : ({ const Value t117755 = get(here3_56961, NM(502), SITE(77803)); !truthy(t117755) ? t117755 : get(get(get(T5_56963, NM(4), SITE(77804)), NM(79), SITE(77805)), NM(504), SITE(77806)); }); }); truthy(t117757) ? t117757 : Value(less(get(r_56965, NM(12), SITE(77807)), Value(0.0), 0)); }); truthy(t117758) ? t117758 : Value(less(get(r_56965, NM(1488), SITE(77808)), Value(3.0), 1)); }); truthy(t117759) ? t117759 : Value(less(v_56960, Value(22.0), 0)); }); truthy(t117760) ? t117760 : Value((less(v_56960, Value((num(get(r_56965, NM(194), SITE(77809))) - 5.0)), 0) && !truthy(get(r_56965, NM(123), SITE(77810))))); }); truthy(t117761) ? t117761 : off3_56962; }); truthy(t117764) ? t117764 : Value(!truthy(({ const Value t117762 = get(T5_56963, NM(210), SITE(77811)); ({ const Value t117763[] = {o_56966}; invoke(t117762, NM(311), SITE(77812), t117763, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t117765 = ({ 0.0; undefined; }); set(o_56966, NM(2538), t117765, SITE(77813)); t117765; });
(void)({ const bool t117766 = false; set(o_56966, NM(1061), Value(t117766), SITE(77814)); t117766; });
(void)({ const bool t117767 = true; set(o_56966, NM(2350), Value(t117767), SITE(77815)); t117767; });
Value to2_56974 = ((({ double t117768 = (num(get(o_56966, NM(13), SITE(77816))) * 0.95); less(Value(t117768), add(v_56960, Value(7.0)), 1); }) && (d_56967 > (-8.0))) ? add(v_56960, Value(9.0)) : Value((num(v_56960) - 7.0))); double lim9_56975 = (num(get(here3_56961, NM(502), SITE(77817))) / 3.6);
if ((!sign5_56969 && less(get(r_56965, NM(1488), SITE(77818)), Value(3.0), 2))) {
{
(void)({ const double t117769 = Jmin(num(get(o_56966, NM(118), SITE(77819))), num(to2_56974)); set(o_56966, NM(504), Value(t117769), SITE(77820)); t117769; });
if (truthy(({ const double t117770 = lim9_56975; !truthy(t117770) ? Value(t117770) : Value(equal(get(o_56966, NM(768), SITE(77821)), TX(6914))); }))) {
(void)({ const Value t117772 = ({ const Value t117771[] = {Value((num(to2_56974) / lim9_56975)), Value(1.0), Value(2.4)}; call(G.clamp4_256, undefined, t117771, uint32_t(3)); }); set(o_56966, NM(516), t117772, SITE(77822)); t117772; });
}
}
}
(void)({ const double t117773 = 0.0; set(o_56966, NM(2480), Value(t117773), SITE(77823)); t117773; });
(void)({ const Value t117774 = null; set(self, NM(1849), t117774, SITE(77824)); t117774; });
(void)({ const bool t117775 = false; set(self, NM(2792), Value(t117775), SITE(77825)); t117775; });
(void)({ const double t117777 = ({ Value t117776 = get(self, NM(2183), SITE(77826)); Jmax(num(t117776), num(add(get(T5_56963, NM(161), SITE(77827)), Value(60.0)))); }); set(self, NM(2183), Value(t117777), SITE(77828)); t117777; });
}
}
return undefined;
}
// stage 29926
Value w8615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57205 = c[0]; Value v_57206 = c[1]; Value st4_57207 = c[2]; Value hit3_57208 = c[3]; Value tail3_57209 = c[4]; Value three_57210 = c[5]; 
if (truthy(({ const Value t118356 = self; ({ const Value t118357[] = {s2_57205}; invoke(t118356, NM(1633), SITE(78467), t118357, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_57211 = get(self, NM(566), SITE(78468)); Value l_57212 = get(T5_57211, NM(210), SITE(78469)); Value P16_57213 = ({ const Value t118358 = get(T5_57211, NM(120), SITE(78470)); ({ const Value t118359[] = {add(s2_57205, Value(200.0))}; invoke(t118358, NM(54), SITE(78471), t118359, uint32_t(1)); }); }); double top3_57214 = (truthy(get(P16_57213, NM(502), SITE(78475))) ? ({ double t118360 = (num(get(P16_57213, NM(502), SITE(78472))) / 3.6); (t118360 * num(element(get(get(T5_57211, NM(566), SITE(78473)), NM(516), SITE(78474)), 0.0))); }) : 99.0); double u_57215 = Jmin(top3_57214, ({ Value t118364 = ({ const Value t118361 = T5_57211; ({ const Value t118362[] = {P16_57213}; invoke(t118361, NM(2024), SITE(78476), t118362, uint32_t(1)); }); }); (num(t118364) * (0.9 + (0.15 * num(({ const Value t118363 = self; invoke(t118363, NM(1308), SITE(78477), nullptr, uint32_t(0)); }))))); })); double at15_57216 = ({ double t118365 = (num(tail3_57209) * (truthy(three_57210) ? 0.55 : 1.0)); (t118365 + (truthy(three_57210) ? 0.0 : 0.7)); }); double tm_57217 = Jmax(at15_57216, ({ double t118366 = (G.FAR_1133 + 6.0); (t118366 / num(add(v_57206, Value(u_57215)))); }));
if (truthy(({ const bool t118369 = less(Value(tm_57217), add(tail3_57209, Value((truthy(three_57210) ? (-0.4) : 1.1))), 1); t118369 ? Value(t118369) : ({ const Value t118367 = l_57212; ({ const Value t118368[] = {Value(function(w8616, "", 1, {s2_57205, v_57206}, 2))}; invoke(t118367, NM(56), SITE(78478), t118368, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_57218 = add(add(s2_57205, Value((tm_57217 * num(add(v_57206, Value(u_57215)))))), Value(5.0));
if (!truthy(({ const Value t118370 = self; ({ const Value t118371[] = {s2_57205, add(x_57218, Value(60.0)), get(P16_57213, NM(502), SITE(78479))}; invoke(t118370, NM(1583), SITE(78480), t118371, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t118378 = !truthy(({ const Value t118372 = self; ({ const Value t118373[] = {s2_57205, add(x_57218, Value(60.0))}; invoke(t118372, NM(2816), SITE(78481), t118373, uint32_t(2)); }); })); t118378 ? Value(t118378) : ({ const Value t118376 = ({ const Value t118374 = get(T5_57211, NM(4), SITE(78482)); ({ const Value t118375[] = {Value((num(x_57218) - 60.0)), add(x_57218, Value(60.0))}; invoke(t118374, NM(75), SITE(78483), t118375, uint32_t(2)); }); }); ({ const Value t118377[] = {Value(function(w8617, "", 1, {}, 2))}; invoke(t118376, NM(56), SITE(78484), t118377, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_57222 = (num(lengthOf(l_57212, SITE(78485))) - 1.0);
for (; (i_57222 >= 0.0); (i_57222 = (i_57222 - 1.0))) {
if ((((less(get(element(l_57212, i_57222), NM(152), SITE(78486)), Value(0.0), 0) && !truthy(get(element(l_57212, i_57222), NM(557), SITE(78487)))) && less(get(element(l_57212, i_57222), NM(78), SITE(78488)), s2_57205, 1)) && ({ Value t118380 = get(element(l_57212, i_57222), NM(78), SITE(78489)); less(t118380, add(x_57218, Value(90.0)), 0); }))) {
(void)({ const Value t118381 = l_57212; ({ const Value t118382[] = {Value(i_57222), Value(1.0)}; invoke(t118381, NM(349), SITE(78490), t118382, uint32_t(2)); }); });
}
} }
Value o_57219 = ({ const Value t118383 = T5_57211; ({ const Value t118384[] = {x_57218, Value((-1.0)), ({ const Value t118385 = get(T5_57211, NM(4), SITE(78491)); ({ const Value t118386[] = {x_57218, Value(0.0)}; invoke(t118385, NM(54), SITE(78492), t118386, uint32_t(2)); }); }), Value(0.0), get(st4_57207, NM(1436), SITE(78493)), null, Value(function(w8618, "", 1, {Value(u_57215)}, 2))}; invoke(t118383, NM(246), SITE(78494), t118384, uint32_t(7)); }); });
if ((!truthy(o_57219) || (u_57215 < 11.0))) {
{
if (truthy(o_57219)) {
(void)({ const Value t118387 = l_57212; ({ const Value t118388[] = {({ const Value t118389 = l_57212; ({ const Value t118390[] = {o_57219}; invoke(t118389, NM(388), SITE(78495), t118390, uint32_t(1)); }); }), Value(1.0)}; invoke(t118387, NM(349), SITE(78496), t118388, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t118391 = regex(TX(6916), ""); ({ const Value t118392[] = {get(o_57219, NM(87), SITE(78497))}; invoke(t118391, NM(88), SITE(78498), t118392, uint32_t(1)); }); }))) {
{
(void)({ const Value t118393 = l_57212; ({ const Value t118394[] = {({ const Value t118395 = l_57212; ({ const Value t118396[] = {o_57219}; invoke(t118395, NM(388), SITE(78499), t118396, uint32_t(1)); }); }), Value(1.0)}; invoke(t118393, NM(349), SITE(78500), t118394, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t118397 = u_57215; set(o_57219, NM(194), Value(t118397), SITE(78501)); t118397; });
(void)({ const Value t118398 = made(SHAPE(1406), {o_57219, hit3_57208, add(get(T5_57211, NM(161), SITE(78502)), Value(tm_57217)), Value(u_57215), three_57210, Value(top3_57214)}); set(self, NM(1186), t118398, SITE(78503)); t118398; });
({ const Value t118399 = get(self, NM(1890), SITE(78504)); const Value t118401 = get(t118399, NM(984), SITE(78505)); const double t118402 = (num(t118401) + 1.0); set(t118399, NM(984), Value(t118402), SITE(78506)); t118402; });
(void)({ const Value t118405 = ({ const Value t118403 = self; ({ const Value t118404[] = {st4_57207}; invoke(t118403, NM(336), SITE(78507), t118404, uint32_t(1)); }); }); set(self, NM(531), t118405, SITE(78508)); t118405; });
return Value(true);
}
// lane 30731
Value w8697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57640 = c[0]; 
(void)({ const Value t119364 = null; set(self, NM(87), t119364, SITE(79439)); t119364; });
(void)({ const Value t119365 = x_57640; set(self, NM(210), t119365, SITE(79440)); t119365; });
return undefined;
}
// isMassif 32824
Value w8833(const Call& c) { (void)c;     Value land2_58584 = c[0]; Value z_58585 = c[1]; 
return ({ Value t122545; t122545 = element(({ const Value t122546 = get(land2_58584, NM(777), SITE(83084)); if (t122546.none()) goto L122544; get(t122546, NM(778), SITE(83085)); }), z_58585); L122544: t122545; });
}
// still4 34287
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58797 = c[0]; Value key7_58798 = c[1]; Value box10_58799 = c[2]; Value paint4_58800 = c[3]; 
if ((!G.DOM3_1243 || !truthy(get(c2_58797, NM(251), SITE(83116))))) {
return ({ const Value t122892[] = {c2_58797}; call(paint4_58800, undefined, t122892, uint32_t(1)); });
}
Value q2_58801 = ({ const Value t122893 = c2_58797; invoke(t122893, NM(251), SITE(83117), nullptr, uint32_t(0)); });
if (!truthy(q2_58801)) {
return ({ const Value t122894[] = {c2_58797}; call(paint4_58800, undefined, t122894, uint32_t(1)); });
}
Value s2_58802 = ({ const Value t122895[] = {get(q2_58801, NM(167), SITE(83118)), get(q2_58801, NM(253), SITE(83119))}; call(G.hypot3_1240, undefined, t122895, uint32_t(2)); });
if (!less(s2_58802, Value(0.0), 1)) {
return ({ const Value t122896[] = {c2_58797}; call(paint4_58800, undefined, t122896, uint32_t(1)); });
}
double z_58803 = Jpow(1.09, std::ceil((std::log((num(s2_58802) * 1.08)) / std::log(1.09)))); double w_58804 = std::ceil((({ Value t122897 = element(box10_58799, 2.0); (num(t122897) - num(element(box10_58799, 0.0))); }) * z_58803)); double h4_58805 = std::ceil((({ Value t122898 = element(box10_58799, 3.0); (num(t122898) - num(element(box10_58799, 1.0))); }) * z_58803));
if (((((w_58804 * h4_58805) > 900000.0) || (w_58804 < 8.0)) || (h4_58805 < 8.0))) {
return ({ const Value t122899[] = {c2_58797}; call(paint4_58800, undefined, t122899, uint32_t(1)); });
}
(void)(key7_58798 = ({ Value t122900 = key7_58798; add(t122900, add(TX(50), Value(w_58804))); }));
Value p_58806 = ({ const Value t122901 = G.KEPT3_1250; ({ const Value t122902[] = {key7_58798}; invoke(t122901, NM(203), SITE(83120), t122902, uint32_t(1)); }); });
if (!truthy(p_58806)) {
{
Value n3_58807 = add(({ const Value t122905 = ({ const Value t122903 = G.ASKED_1251; ({ const Value t122904[] = {key7_58798}; invoke(t122903, NM(203), SITE(83121), t122904, uint32_t(1)); }); }); truthy(t122905) ? t122905 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1251, NM(204), SITE(83122)), Value(400.0), 1)) {
(void)({ const Value t122906 = G.ASKED_1251; invoke(t122906, NM(205), SITE(83123), nullptr, uint32_t(0)); });
}
(void)({ const Value t122907 = G.ASKED_1251; ({ const Value t122908[] = {key7_58798, n3_58807}; invoke(t122907, NM(206), SITE(83124), t122908, uint32_t(2)); }); });
if (less(n3_58807, Value(4.0), 0)) {
return ({ const Value t122909[] = {c2_58797}; call(paint4_58800, undefined, t122909, uint32_t(1)); });
}
(void)({ const Value t122910 = G.ASKED_1251; ({ const Value t122911[] = {key7_58798}; invoke(t122910, NM(533), SITE(83125), t122911, uint32_t(1)); }); });
(void)(p_58806 = ({ const Value t122912 = global(NM(5), SITE(83126)); ({ const Value t122913[] = {TX(19)}; invoke(t122912, NM(41), SITE(83127), t122913, uint32_t(1)); }); }));
(void)({ const double t122914 = w_58804; set(p_58806, NM(29), Value(t122914), SITE(83128)); t122914; });
(void)({ const double t122915 = h4_58805; set(p_58806, NM(42), Value(t122915), SITE(83129)); t122915; });
Value g_58808 = ({ const Value t122916 = p_58806; ({ const Value t122917[] = {TX(20)}; invoke(t122916, NM(43), SITE(83130), t122917, uint32_t(1)); }); });
(void)({ const Value t122918 = g_58808; ({ const Value t122919[] = {Value(z_58803), Value(0.0), Value(0.0), Value((-z_58803)), Value(((-num(element(box10_58799, 0.0))) * z_58803)), Value((num(element(box10_58799, 3.0)) * z_58803))}; invoke(t122918, NM(572), SITE(83131), t122919, uint32_t(6)); }); });
(void)({ const Value t122921 = ({ const Value t122920 = TX(109); set(g_58808, NM(184), t122920, SITE(83132)); t122920; }); set(g_58808, NM(183), t122921, SITE(83133)); t122921; });
(void)({ const Value t122922[] = {g_58808}; call(paint4_58800, undefined, t122922, uint32_t(1)); });
(void)(G.area3_1252 = (G.area3_1252 + (w_58804 * h4_58805)));
for (Walk t122923(G.KEPT3_1250); t122923.next();) { const Value t122924 = listOf(t122923.now()); Value k_58809 = element(t122924, 0.0); Value v_58810 = element(t122924, 1.0);
{
if (((G.area3_1252 < 5000000.0) && less(get(G.KEPT3_1250, NM(204), SITE(83134)), Value(90.0), 0))) {
break;
}
(void)({ const Value t122925 = G.KEPT3_1250; ({ const Value t122926[] = {k_58809}; invoke(t122925, NM(533), SITE(83135), t122926, uint32_t(1)); }); });
(void)(G.area3_1252 = ({ double t122928 = G.area3_1252; (t122928 - ({ Value t122927 = get(v_58810, NM(29), SITE(83136)); (num(t122927) * num(get(v_58810, NM(42), SITE(83137)))); })); }));
}
}
}
} else {
(void)({ const Value t122929 = G.KEPT3_1250; ({ const Value t122930[] = {key7_58798}; invoke(t122929, NM(533), SITE(83138), t122930, uint32_t(1)); }); });
}
(void)({ const Value t122931 = G.KEPT3_1250; ({ const Value t122932[] = {key7_58798, p_58806}; invoke(t122931, NM(206), SITE(83139), t122932, uint32_t(2)); }); });
(void)({ const Value t122933 = c2_58797; invoke(t122933, NM(35), SITE(83140), nullptr, uint32_t(0)); });
(void)({ const Value t122934 = c2_58797; ({ const Value t122935[] = {Value(1.0), Value((-1.0))}; invoke(t122934, NM(182), SITE(83141), t122935, uint32_t(2)); }); });
(void)({ const Value t122936 = c2_58797; ({ const Value t122937[] = {p_58806, element(box10_58799, 0.0), Value((-num(element(box10_58799, 3.0)))), Value((w_58804 / z_58803)), Value((h4_58805 / z_58803))}; invoke(t122936, NM(47), SITE(83142), t122937, uint32_t(5)); }); });
(void)({ const Value t122938 = c2_58797; invoke(t122938, NM(40), SITE(83143), nullptr, uint32_t(0)); });
return undefined;
}
// function 34447
Value w8986(const Call& c) { Globals& G = *now_; (void)c;     Value __58859 = c[0]; Value i_58860 = c[1]; 
double x_58861 = ((-0.8) + (1.45 * num(({ const Value t122998[] = {Value(5.0), i_58860}; call(G.hash_260, undefined, t122998, uint32_t(2)); })))); double y_58862 = (0.42 + (0.58 * num(({ const Value t122999[] = {Value(6.0), i_58860}; call(G.hash_260, undefined, t122999, uint32_t(2)); })))); double r_58863 = (0.016 + (0.05 * Jpow(num(({ const Value t123000[] = {Value(7.0), i_58860}; call(G.hash_260, undefined, t123000, uint32_t(2)); })), 2.0)));
return glue({TX(278), Value((x_58861 - r_58863)), TX(249), Value(y_58862), TX(262), Value(r_58863), TX(249), Value(r_58863), TX(2682), Value((2.0 * r_58863)), TX(6940), Value(r_58863), TX(249), Value(r_58863), TX(2682), Value(((-2.0) * r_58863)), TX(6941)});
}
// macaqueWalk 36924
Value w9008(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58980 = c[0]; Value x_58981 = c[1]; Value y_58982 = c[2]; Value m3_58983 = c[3]; Value o_58984 = c[4]; 
return f954(c2_58980, x_58981, y_58982, m3_58983, o_58984, get(G.KINDS3_1303, NM(2896), SITE(83249)), 1.0);
}
// r 39077
Value w9190(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59727 = c.fn->held_()[0];  Value n3_59737 = c[0]; 
return ({ const Value t125199[] = {({ const Value t125200 = get(i_59727, NM(144), SITE(84551)); truthy(t125200) ? t125200 : Value(1.0); }), n3_59737}; call(G.hash_260, undefined, t125199, uint32_t(2)); });
}
// roomOf 39222
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value world_59765 = c[0]; Value i_59766 = c[1]; 
Value R5_59767 = ({ const Value t125328 = G.made3_1447; ({ const Value t125329[] = {i_59766}; invoke(t125328, NM(203), SITE(84615), t125329, uint32_t(1)); }); });
if (({ Value t125330 = R5_59767; equal(t125330, ({ 0.0; undefined; })); })) {
{
Value s2_59768 = get(get(world_59765, NM(79), SITE(84616)), NM(556), SITE(84617)); Value rk_59769 = ({ const Value t125331[] = {get(get(world_59765, NM(79), SITE(84618)), NM(50), SITE(84619)), i_59766}; call(G.kindOf_660, undefined, t125331, uint32_t(2)); }); Value q2_59770 = (truthy(({ const Value t125346 = element(G.ROOMS_1424, rk_59769); truthy(t125346) ? t125346 : ({ Value t125344; t125344 = ({ const Value t125345 = s2_59768; if (t125345.none()) goto L125343; get(t125345, NM(393), SITE(84625)); }); L125343: t125344; }); })) ? ({ const Value t125337 = element(G.ROOMS_1424, rk_59769); truthy(t125337) ? t125337 : ({ Value t125333; t125333 = ({ const Value t125334 = s2_59768; const Value t125335 = get(t125334, NM(451), SITE(84620)); if (t125335.none()) goto L125332; ({ const Value t125336[] = {i_59766}; call(t125335, t125334, t125336, uint32_t(1)); }); }); L125332: t125333; }); }) : ({ const Value t125342 = ({ const Value t125341 = ({ Value t125339 = G.ROOMS2_1446; element(t125339, ({ const Value t125338[] = {get(get(world_59765, NM(79), SITE(84621)), NM(50), SITE(84622)), i_59766}; call(G.kindOf_660, undefined, t125338, uint32_t(2)); })); }); truthy(t125341) ? t125341 : ({ Value t125340 = G.ROOMS2_1446; element(t125340, get(i_59766, NM(130), SITE(84623))); }); }); truthy(t125342) ? t125342 : get(G.ROOMS2_1446, NM(556), SITE(84624)); }));
(void)({ const Value t125347 = G.made3_1447; ({ const Value t125348[] = {i_59766, (R5_59767 = (truthy(q2_59770) ? ({ Obj* t125349 = object(1); copyInto(t125349, q2_59770); Value{t125349}; }) : null))}; invoke(t125347, NM(206), SITE(84626), t125348, uint32_t(2)); }); });
}
}
return R5_59767;
}
// shop 39270
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value K_59793 = c[0]; Value i_59794 = c[1]; Value B13_59795 = c[2]; Value T5_59796 = c[3]; 
(void)({ const Value t125405 = B13_59795; ({ const Value t125406[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t125407 = T5_59796; ({ const Value t125408[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t125407, NM(797), SITE(84653), t125408, uint32_t(1)); }); })}; invoke(t125405, NM(250), SITE(84654), t125406, uint32_t(5)); }); });
(void)({ const Value t125409 = B13_59795; ({ const Value t125410[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t125411 = T5_59796; ({ const Value t125412[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t125411, NM(797), SITE(84655), t125412, uint32_t(1)); }); })}; invoke(t125409, NM(312), SITE(84656), t125410, uint32_t(2)); }); });
(void)({ const Value t125413 = B13_59795; ({ const Value t125414[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t125415 = T5_59796; ({ const Value t125416[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t125415, NM(797), SITE(84657), t125416, uint32_t(1)); }); })}; invoke(t125413, NM(250), SITE(84658), t125414, uint32_t(5)); }); });
(void)({ const Value t125417 = B13_59795; ({ const Value t125418[] = {({ const Value t125419 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t125420[] = {Value(function(w9202, "", 1, {}, 2))}; invoke(t125419, NM(16), SITE(84659), t125420, uint32_t(1)); }); })}; invoke(t125417, NM(281), SITE(84660), t125418, uint32_t(1)); }); });
(void)({ const Value t125421 = B13_59795; ({ const Value t125422[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t125423 = T5_59796; ({ const Value t125424[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t125423, NM(797), SITE(84661), t125424, uint32_t(1)); }); })}; invoke(t125421, NM(250), SITE(84662), t125422, uint32_t(5)); }); });
(void)({ const Value t125425 = B13_59795; ({ const Value t125426[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t125427 = T5_59796; ({ const Value t125428[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t125427, NM(797), SITE(84663), t125428, uint32_t(1)); }); })}; invoke(t125425, NM(250), SITE(84664), t125426, uint32_t(5)); }); });
(void)({ const Value t125429 = T5_59796; ({ const Value t125430[] = {B13_59795}; invoke(t125429, NM(451), SITE(84665), t125430, uint32_t(1)); }); });
(void)({ const Value t125431 = B13_59795; ({ const Value t125432[] = {TX(6663), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t125433 = K_59793; ({ const Value t125434[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125433, NM(268), SITE(84666), t125434, uint32_t(2)); }); })}; invoke(t125431, NM(39), SITE(84667), t125432, uint32_t(5)); }); });
{ double q2_59798 = 0.0;
for (; (q2_59798 < 4.0); (q2_59798 = (q2_59798 + 1.0))) {
(void)({ const Value t125436 = B13_59795; ({ const Value t125437[] = {Value(11.6), Value((q2_59798 * 0.24)), Value(0.8), Value(0.24), ({ const Value t125438 = T5_59796; ({ const Value t125439[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t125438, NM(797), SITE(84668), t125439, uint32_t(1)); }); })}; invoke(t125436, NM(250), SITE(84669), t125437, uint32_t(5)); }); });
} }
(void)({ const Value t125440[] = {B13_59795, T5_59796, listed({listed({TX(6987), Value((-7.4))}), listed({TX(6986), Value(2.3)}), listed({TX(1630), Value(5.0)})})}; call(G.front_1445, undefined, t125440, uint32_t(3)); });
return undefined;
}
// cop 46244
Value w9461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_60655 = get(get(self, NM(581), SITE(87999)), NM(79), SITE(88000));
return ((equal(L3_60655, TX(35)) || equal(L3_60655, TX(34))) ? ({ const Value t129611 = self; ({ const Value t129612[] = {TX(1013), made(SHAPE(1530), {TX(7027), (equal(L3_60655, TX(35)) ? TX(7028) : TX(7024)), Value((equal(L3_60655, TX(35)) ? 5.0 : 2.0)), TX(7029), TX(7030), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t129611, NM(700), SITE(88001), t129612, uint32_t(2)); }); }) : ({ const Value t129613 = self; ({ const Value t129614[] = {TX(1013), made(SHAPE(1531), {(equal(L3_60655, TX(97)) ? TX(7031) : (equal(L3_60655, TX(164)) ? TX(7032) : TX(7033))), (equal(L3_60655, TX(97)) ? TX(7034) : TX(7035)), Value(1.0), TX(7036), TX(7037), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t129613, NM(700), SITE(88002), t129614, uint32_t(2)); }); }));
}
// function 46742
Value w9548(const Call& c) { (void)c;   const Value like_60879 = c.fn->held_()[0];  Value a2_60895 = c[0]; Value b_60896 = c[1]; 
return Value(({ Value t130434 = ({ const Value t130432[] = {a2_60895}; call(like_60879, undefined, t130432, uint32_t(1)); }); (num(t130434) - num(({ const Value t130433[] = {b_60896}; call(like_60879, undefined, t130433, uint32_t(1)); }))); }));
}
// dark 46979
Value w9593(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61066 = c[0]; 
return add(TX(550), ({ const Value t130823 = ({ const Value t130821 = ({ const Value t130820[] = {q2_61066}; call(G.hx4_1556, undefined, t130820, uint32_t(1)); }); ({ const Value t130822[] = {Value(function(w9594, "", 1, {}, 2))}; invoke(t130821, NM(16), SITE(89149), t130822, uint32_t(1)); }); }); ({ const Value t130824[] = {TX(2)}; invoke(t130823, NM(17), SITE(89150), t130824, uint32_t(1)); }); }));
}
// jack 49052
Value w9773(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1797;
}
// look 49204
Value w9818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61962 = c[0]; Value t132628 = c[1]; if (t132628.undef()) t132628 = Value(1.0); Value side7_61963 = t132628; 
Value n3_61964 = ({ const Value t132629[] = {Value((num(s2_61962) / G.STEP5_1614))}; call(G.floor4_1618, undefined, t132629, uint32_t(1)); }); double k_61965 = ({ double t132630 = (num(n3_61964) * 2.0); (t132630 + (less(side7_61963, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t132631 = self; ({ const Value t132632[] = {get(self, NM(198), SITE(90444)), Value(k_61965), Value(function(w9819, "", 0, {n3_61964, side7_61963, self}, 2)), Value(1500.0)}; invoke(t132631, NM(677), SITE(90445), t132632, uint32_t(4)); }); });
}
// function 49257
Value w9832(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62003 = c.fn->held_()[0];  Value X_62029 = c[0]; 
return Value((({ Value t132784 = ({ const Value t132781[] = {({ const Value t132782 = w_62003; ({ const Value t132783[] = {X_62029}; invoke(t132782, NM(154), SITE(90541), t132783, uint32_t(1)); }); })}; call(G.base_271, undefined, t132781, uint32_t(1)); }); (num(t132784) - G.OURS_265); }) - 2.4));
}
// h4 49463
Value w9876(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X02_62271 = c.fn->held_()[0]; Box* e_62274 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_62273 = c.fn->held_()[2]; const Value d_62272 = c.fn->held_()[3];  Value q2_62282 = c[0]; 
return ({ const Value t133222 = self; ({ const Value t133223[] = {add(Value(240.0), q2_62282), ({ const Value t133224[] = {X02_62271}; call(G.round6_1619, undefined, t133224, uint32_t(1)); }), Value(({ double t133226 = ({ double t133225 = (num(e_62274->v) * 4.0); (t133225 + (less(u_62273, Value(0.0), 1) ? 1.0 : 0.0)); }); (t133226 + (less(d_62272, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t133222, NM(209), SITE(90693), t133223, uint32_t(3)); }); });
}
// skids 49474
Value w9877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62283 = c[0]; Value S03_62284 = c[1]; Value K_62285 = c[2]; Value throwN_62286 = c[3]; Value on13_62287 = c[4]; Value line9_62288 = c[5]; Value someLane_62289 = c[6]; 
(void)({ const Value t133227[] = {get(K_62285, NM(2945), SITE(90694)), Value(10.0), Value(function(w9878, "", 1, {S03_62284, someLane_62289, on13_62287, line9_62288, self}, 2))}; call(throwN_62286, undefined, t133227, uint32_t(3)); });
return undefined;
}
// join 49722
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62529 = c[0]; Value b_62530 = c[1]; Value k_62531 = c[2]; 
Value h4_62532 = ({ const Value t133603[] = {Value((0.5 + ((0.5 * (num(a2_62529) - num(b_62530))) / num(k_62531))))}; call(G.clamp4_256, undefined, t133603, uint32_t(1)); });
return ({ Value t133605 = add(b_62530, Value(((num(a2_62529) - num(b_62530)) * num(h4_62532)))); add(t133605, Value(({ double t133604 = (num(k_62531) * num(h4_62532)); (t133604 * (1.0 - num(h4_62532))); }))); });
}
// when 52271
Value w10070(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63527 = c[0]; 
return ({ const Value t135883[] = {get(q2_63527, NM(159), SITE(92354)), Value(0.5), Value(0.8)}; call(G.ease_259, undefined, t135883, uint32_t(3)); });
}
// function 52684
Value w10109(const Call& c) { (void)c;   const Value P16_63710 = c.fn->held_()[0]; const bool west_63714 = truthy(c.fn->held_()[1]); const Value h4_63712 = c.fn->held_()[2]; const Value c2_63705 = c.fn->held_()[3]; const bool white2_63720 = truthy(c.fn->held_()[4]); const Value snow2_63721 = c.fn->held_()[5]; const Value L3_63707 = c.fn->held_()[6]; const Value K_63701 = c.fn->held_()[7];   
Value wall5_63733 = ({ const Value t136531[] = {(west_63714 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t136533 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t136533, double(i32((num(({ const Value t136532[] = {Value(1.0)}; call(h4_63712, undefined, t136532, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P16_63710, undefined, t136531, uint32_t(1)); });
(void)({ const Value t136534 = wall5_63733; set(c2_63705, NM(27), t136534, SITE(92867)); t136534; });
if (west_63714) {
{
(void)({ const Value t136535 = c2_63705; invoke(t136535, NM(186), SITE(92868), nullptr, uint32_t(0)); });
(void)({ const Value t136536 = c2_63705; ({ const Value t136537[] = {Value((-3.4)), Value(0.5)}; invoke(t136536, NM(193), SITE(92869), t136537, uint32_t(2)); }); });
(void)({ const Value t136538 = c2_63705; ({ const Value t136539[] = {Value((-3.4)), Value(2.3)}; invoke(t136538, NM(192), SITE(92870), t136539, uint32_t(2)); }); });
(void)({ const Value t136540 = c2_63705; ({ const Value t136541[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t136540, NM(248), SITE(92871), t136541, uint32_t(4)); }); });
(void)({ const Value t136542 = c2_63705; ({ const Value t136543[] = {Value(2.7), Value(2.8)}; invoke(t136542, NM(192), SITE(92872), t136543, uint32_t(2)); }); });
(void)({ const Value t136544 = c2_63705; ({ const Value t136545[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t136544, NM(248), SITE(92873), t136545, uint32_t(4)); }); });
(void)({ const Value t136546 = c2_63705; ({ const Value t136547[] = {Value(3.4), Value(0.5)}; invoke(t136546, NM(192), SITE(92874), t136547, uint32_t(2)); }); });
(void)({ const Value t136548 = c2_63705; invoke(t136548, NM(191), SITE(92875), nullptr, uint32_t(0)); });
(void)({ const Value t136549 = c2_63705; invoke(t136549, NM(188), SITE(92876), nullptr, uint32_t(0)); });
(void)({ const Value t136550 = c2_63705; invoke(t136550, NM(190), SITE(92877), nullptr, uint32_t(0)); });
(void)({ const Value t136552 = ({ const Value t136551[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P16_63710, undefined, t136551, uint32_t(1)); }); set(c2_63705, NM(27), t136552, SITE(92878)); t136552; });
(void)({ const Value t136553 = c2_63705; ({ const Value t136554[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136553, NM(46), SITE(92879), t136554, uint32_t(4)); }); });
(void)({ const Value t136555 = c2_63705; ({ const Value t136556[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t136555, NM(46), SITE(92880), t136556, uint32_t(4)); }); });
(void)({ const Value t136557 = c2_63705; ({ const Value t136558[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t136557, NM(394), SITE(92881), t136558, uint32_t(4)); }); });
if (white2_63720) {
{
(void)({ const Value t136559 = snow2_63721; set(c2_63705, NM(27), t136559, SITE(92882)); t136559; });
(void)({ const Value t136560 = c2_63705; ({ const Value t136561[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t136560, NM(46), SITE(92883), t136561, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t136562 = c2_63705; invoke(t136562, NM(186), SITE(92884), nullptr, uint32_t(0)); });
(void)({ const Value t136563 = c2_63705; ({ const Value t136564[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t136563, NM(250), SITE(92885), t136564, uint32_t(4)); }); });
(void)({ const Value t136565 = c2_63705; invoke(t136565, NM(188), SITE(92886), nullptr, uint32_t(0)); });
(void)({ const Value t136566 = c2_63705; invoke(t136566, NM(190), SITE(92887), nullptr, uint32_t(0)); });
(void)({ const Value t136568 = ({ const Value t136567[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P16_63710, undefined, t136567, uint32_t(1)); }); set(c2_63705, NM(27), t136568, SITE(92888)); t136568; });
(void)({ const Value t136569 = c2_63705; invoke(t136569, NM(186), SITE(92889), nullptr, uint32_t(0)); });
(void)({ const Value t136570 = c2_63705; ({ const Value t136571[] = {Value((-2.0)), Value(2.05)}; invoke(t136570, NM(193), SITE(92890), t136571, uint32_t(2)); }); });
(void)({ const Value t136572 = c2_63705; ({ const Value t136573[] = {Value(0.0), Value(3.1)}; invoke(t136572, NM(192), SITE(92891), t136573, uint32_t(2)); }); });
(void)({ const Value t136574 = c2_63705; ({ const Value t136575[] = {Value(2.0), Value(2.05)}; invoke(t136574, NM(192), SITE(92892), t136575, uint32_t(2)); }); });
(void)({ const Value t136576 = c2_63705; invoke(t136576, NM(191), SITE(92893), nullptr, uint32_t(0)); });
(void)({ const Value t136577 = c2_63705; invoke(t136577, NM(188), SITE(92894), nullptr, uint32_t(0)); });
(void)({ const Value t136578 = snow2_63721; set(c2_63705, NM(27), t136578, SITE(92895)); t136578; });
(void)({ const Value t136579 = c2_63705; invoke(t136579, NM(188), SITE(92896), nullptr, uint32_t(0)); });
(void)({ const Value t136580 = c2_63705; invoke(t136580, NM(190), SITE(92897), nullptr, uint32_t(0)); });
(void)({ const Value t136585 = ((less(get(L3_63707, NM(230), SITE(92900)), Value(0.4), 1) && less(({ const Value t136584[] = {Value(2.0)}; call(h4_63712, undefined, t136584, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t136581 = K_63701; ({ const Value t136582[] = {get(K_63701, NM(789), SITE(92898)), Value(0.9)}; invoke(t136581, NM(268), SITE(92899), t136582, uint32_t(2)); }); }) : ({ const Value t136583[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P16_63710, undefined, t136583, uint32_t(1)); })); set(c2_63705, NM(27), t136585, SITE(92901)); t136585; });
(void)({ const Value t136586 = c2_63705; ({ const Value t136587[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136586, NM(46), SITE(92902), t136587, uint32_t(4)); }); });
(void)({ const Value t136588 = c2_63705; ({ const Value t136589[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t136588, NM(394), SITE(92903), t136589, uint32_t(4)); }); });
(void)({ const Value t136590 = c2_63705; ({ const Value t136591[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t136590, NM(394), SITE(92904), t136591, uint32_t(4)); }); });
}
}
return undefined;
}
// lamps 52992
Value w10127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63800 = c[0]; Value o_63801 = c[1]; Value z_63802 = c[2]; 
const Value t136965 = K_63800; needObject(t136965); Value c2_63803 = get(t136965, NM(167), SITE(93163)); Value here3_63804 = get(t136965, NM(158), SITE(93164)); Value time_63805 = get(t136965, NM(161), SITE(93165)); Value css12_63806 = get(t136965, NM(268), SITE(93166)); double m3_63807 = ({ Value t136966 = get(K_63800, NM(208), SITE(93167)); (num(t136966) / num(add(z_63802, get(K_63800, NM(319), SITE(93168))))); }); Value x_63808 = ({ const Value t136967 = K_63800; ({ const Value t136968[] = {get(o_63801, NM(78), SITE(93169)), z_63802}; invoke(t136967, NM(328), SITE(93170), t136968, uint32_t(2)); }); }); double W9_63809 = (num(({ const Value t136969 = get(o_63801, NM(59), SITE(93171)); truthy(t136969) ? t136969 : Value(4.0); })) * m3_63807);
if ((less(x_63808, Value((num(get(get(K_63800, NM(84), SITE(93172)), NM(7), SITE(93173))) - W9_63809)), 0) || less(x_63808, add(get(K_63800, NM(332), SITE(93174)), Value(W9_63809)), 1))) {
return undefined;
}
Value H6_63810 = get(get(self, NM(4), SITE(93175)), NM(42), SITE(93176)); Value y_63811 = ({ const Value t136970 = K_63800; ({ const Value t136971[] = {({ const Value t136972[] = {get(o_63801, NM(78), SITE(93177))}; call(H6_63810, undefined, t136972, uint32_t(1)); }), z_63802}; invoke(t136970, NM(329), SITE(93178), t136971, uint32_t(2)); }); }); Value g_63812 = ({ const Value t136973 = get(self, NM(194), SITE(93179)); ({ const Value t136974[] = {o_63801}; invoke(t136973, NM(301), SITE(93180), t136974, uint32_t(1)); }); });
if (!truthy(g_63812)) {
return undefined;
}
(void)({ const Value t136975 = c2_63803; invoke(t136975, NM(35), SITE(93181), nullptr, uint32_t(0)); });
(void)({ const Value t136976 = c2_63803; ({ const Value t136977[] = {x_63808, y_63811}; invoke(t136976, NM(207), SITE(93182), t136977, uint32_t(2)); }); });
(void)({ const Value t136978 = c2_63803; ({ const Value t136979[] = {Value((-std::atan((({ Value t136982 = ({ const Value t136980[] = {add(get(o_63801, NM(78), SITE(93183)), Value(1.0))}; call(H6_63810, undefined, t136980, uint32_t(1)); }); (num(t136982) - num(({ const Value t136981[] = {Value((num(get(o_63801, NM(78), SITE(93184))) - 1.0))}; call(H6_63810, undefined, t136981, uint32_t(1)); }))); }) / 2.0))))}; invoke(t136978, NM(654), SITE(93185), t136979, uint32_t(1)); }); });
(void)({ const Value t136983 = c2_63803; ({ const Value t136984[] = {get(o_63801, NM(152), SITE(93186)), Value(1.0)}; invoke(t136983, NM(182), SITE(93187), t136984, uint32_t(2)); }); });
Value id_63813 = ({ const Value t136985 = get(o_63801, NM(50), SITE(93188)); !t136985.none() ? t136985 : Value(double(i32((num(get(o_63801, NM(59), SITE(93189))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_63812, NM(4), SITE(93190)))) {
(void)({ const Value t136986 = self; ({ const Value t136987[] = {K_63800, get(g_63812, NM(4), SITE(93191)), Value(m3_63807), Value((0.5 + (0.5 * std::sin(({ Value t136990 = ({ const Value t136988 = self; ({ const Value t136989[] = {here3_63804, id_63813}; invoke(t136988, NM(972), SITE(93192), t136989, uint32_t(2)); }); }); (num(t136990) * G.TAU27_1758); }))))), Value(({ Value t136995 = ({ const Value t136991[] = {get(here3_63804, NM(141), SITE(93193)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t136991, uint32_t(3)); }); Jmax(num(t136995), ({ Value t136994 = ({ const Value t136992[] = {get(here3_63804, NM(525), SITE(93194)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136992, uint32_t(3)); }); (num(t136994) * num(({ const Value t136993[] = {get(o_63801, NM(194), SITE(93195)), Value(8.0), Value(16.0)}; call(G.ease_259, undefined, t136993, uint32_t(3)); }))); })); }))}; invoke(t136986, NM(3011), SITE(93196), t136987, uint32_t(5)); }); });
}
if ((less(get(here3_63804, NM(211), SITE(93197)), Value(420.0), 0) && less(({ const Value t136996[] = {id_63813, Value(71.0)}; call(G.hash_260, undefined, t136996, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_63814 = (1.0 - num(({ const Value t136997[] = {get(here3_63804, NM(211), SITE(93198)), Value(160.0), Value(420.0)}; call(G.ease_259, undefined, t136997, uint32_t(3)); }))); double r_63815 = Jmax(2.2, (0.16 * m3_63807));
if (truthy(get(g_63812, NM(165), SITE(93199)))) {
{
(void)({ const Value t136998 = get(self, NM(194), SITE(93200)); ({ const Value t136999[] = {c2_63803, Value((num(element(get(g_63812, NM(165), SITE(93201)), 0.0)) * m3_63807)), Value(((-num(element(get(g_63812, NM(165), SITE(93202)), 1.0))) * m3_63807)), Value(((1.5 * m3_63807) * (0.5 + (0.5 * near13_63814)))), Value(((1.1 * m3_63807) * (0.5 + (0.5 * near13_63814)))), get(K_63800, NM(1372), SITE(93203)), Value((0.8 * near13_63814))}; invoke(t136998, NM(576), SITE(93204), t136999, uint32_t(7)); }); });
(void)({ const Value t137002 = ({ const Value t137000[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t137001[] = {Value(near13_63814), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137001, uint32_t(3)); })}; call(css12_63806, undefined, t137000, uint32_t(2)); }); set(c2_63803, NM(27), t137002, SITE(93205)); t137002; });
(void)({ const Value t137003 = c2_63803; ({ const Value t137004[] = {Value(((num(element(get(g_63812, NM(165), SITE(93206)), 0.0)) * m3_63807) - (r_63815 * 0.3))), Value((((-num(element(get(g_63812, NM(165), SITE(93207)), 1.0))) * m3_63807) - (r_63815 * 0.4))), Value((r_63815 * 0.8)), Value((r_63815 * 0.8))}; invoke(t137003, NM(46), SITE(93208), t137004, uint32_t(4)); }); });
}
}
if (truthy(get(g_63812, NM(208), SITE(93209)))) {
{
(void)({ const Value t137005 = get(self, NM(194), SITE(93210)); ({ const Value t137006[] = {c2_63803, Value((num(add(element(get(g_63812, NM(208), SITE(93211)), 0.0), Value(0.9))) * m3_63807)), Value(((-0.32) * m3_63807)), Value((2.2 * m3_63807)), Value((0.5 * m3_63807)), get(K_63800, NM(1370), SITE(93212)), Value((0.34 * near13_63814))}; invoke(t137005, NM(576), SITE(93213), t137006, uint32_t(7)); }); });
(void)({ const Value t137009 = ({ const Value t137007[] = {get(K_63800, NM(1370), SITE(93214)), Value((0.95 * num(({ const Value t137008[] = {Value(near13_63814), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137008, uint32_t(3)); }))))}; call(css12_63806, undefined, t137007, uint32_t(2)); }); set(c2_63803, NM(27), t137009, SITE(93215)); t137009; });
(void)({ const Value t137010 = c2_63803; ({ const Value t137011[] = {Value(((num(element(get(g_63812, NM(208), SITE(93216)), 0.0)) * m3_63807) - 1.6)), Value(((-0.38) * m3_63807)), Value(2.2), Value(1.8)}; invoke(t137010, NM(46), SITE(93217), t137011, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t137012 = c2_63803; invoke(t137012, NM(40), SITE(93218), nullptr, uint32_t(0)); });
return undefined;
}
// function 53101
Value w10137(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63859 = c.fn->held_()[0]; const Value z_63866 = c.fn->held_()[1];  Value col_63869 = c[0]; Value a2_63870 = c[1]; 
return ({ const Value t137146 = self; ({ const Value t137147[] = {K_63859, z_63866, col_63869, a2_63870}; invoke(t137146, NM(302), SITE(93355), t137147, uint32_t(4)); }); });
}
// function 54410
Value w10245(const Call& c) { (void)c;   const Value col_64996 = c.fn->held_()[0];  Value p2_64997 = c[0]; 
(void)({ const Value t139084 = p2_64997; ({ const Value t139085[] = {TX(7153), col_64996}; invoke(t139084, NM(253), SITE(94969), t139085, uint32_t(2)); }); });
(void)({ const Value t139086 = p2_64997; ({ const Value t139087[] = {Value(0.0), Value(0.022), Value(0.009), TX(7154), Value(0.4)}; invoke(t139086, NM(150), SITE(94970), t139087, uint32_t(5)); }); });
(void)({ const Value t139088 = p2_64997; ({ const Value t139089[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(7154), Value(0.4)}; invoke(t139088, NM(150), SITE(94971), t139089, uint32_t(5)); }); });
return undefined;
}
// plan 55355
Value w10364(const Call& c) { (void)c;     Value i_65359 = c[0]; Value wide4_65360 = c[1]; Value G17_65361 = c[2]; 
return made(SHAPE(1634), {Value(array()), Value(object()), add(get(G17_65361, NM(167), SITE(95566)), Value(0.2)), Value((num(get(G17_65361, NM(669), SITE(95567))) - 0.5)), add(get(G17_65361, NM(720), SITE(95568)), Value(0.9)), add(get(G17_65361, NM(720), SITE(95569)), Value(1.4)), add(get(G17_65361, NM(720), SITE(95570)), Value(0.02))});
}
// function 62993
Value w10554(const Call& c) { (void)c;   const Value h4_66387 = c.fn->held_()[0]; const Value a2_66385 = c.fn->held_()[1]; const double lean5_66389 = num(c.fn->held_()[2]); const Value b_66386 = c.fn->held_()[3];  Value __66395 = c[0]; Value e_66396 = c[1]; 
double u_66397 = ({ Value t142234 = add(e_66396, Value(0.6)); (num(t142234) / (num(h4_66387) * 2.2)); }); Value x_66398 = add(a2_66385, Value((lean5_66389 * u_66397))); double w_66399 = (0.24 - (0.08 * u_66397));
return listed({listed({Value((num(x_66398) - w_66399)), add(add(b_66386, Value((num(h4_66387) * u_66397))), Value(0.05))}), listed({x_66398, Value((num(add(b_66386, Value((num(h4_66387) * u_66397)))) - 0.05))}), listed({add(x_66398, Value(w_66399)), add(add(b_66386, Value((num(h4_66387) * u_66397))), Value(0.05))})});
}
// snow 64175
Value w10666(const Call& c) { (void)c;     Value e_67139 = c[0]; 
return Value((less(get(e_67139, NM(363), SITE(98138)), Value(0.5), 1) && less(get(e_67139, NM(230), SITE(98139)), Value(0.6), 0)));
}
// room 65642
Value w10825(const Call& c) { (void)c;      
return made(SHAPE(1678), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(117)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 65719
Value w10828(const Call& c) { (void)c;      
return Value(0.0);
}
// function 67339
Value w10984(const Call& c) { (void)c;   const Value k_68692 = c.fn->held_()[0];  Value q2_68697 = c[0]; 
return Value(equal(q2_68697, k_68692));
}
// cone3 67573
Value w11005(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68762 = c[0]; Value k_68763 = c[1]; Value X_68764 = c[2]; Value w_68765 = c[3]; 
double u_68766 = (num(X_68764) / num(w_68765)); double i_68767 = std::floor(u_68766);
double h4_68768 = 0.0;
{ double e_68769 = (i_68767 - 1.0);
for (; (e_68769 <= (i_68767 + 1.0)); (e_68769 = (e_68769 + 1.0))) {
{
double c2_68770 = ({ double t148409 = (e_68769 + 0.5); (t148409 + (0.5 * (num(({ const Value t148408[] = {sd_68762, k_68763, Value(e_68769)}; call(G.hash_260, undefined, t148408, uint32_t(3)); })) - 0.5))); }); double r_68771 = (0.55 + (0.4 * num(({ const Value t148410[] = {sd_68762, add(k_68763, Value(1.0)), Value(e_68769)}; call(G.hash_260, undefined, t148410, uint32_t(3)); })))); double d_68772 = (std::fabs((u_68766 - c2_68770)) / r_68771);
if ((d_68772 < 1.0)) {
(void)(h4_68768 = ({ double t148412 = h4_68768; Jmax(t148412, ((0.35 + (0.65 * num(({ const Value t148411[] = {sd_68762, add(k_68763, Value(2.0)), Value(e_68769)}; call(G.hash_260, undefined, t148411, uint32_t(3)); })))) * Jpow((1.0 - d_68772), 0.82))); }));
}
}
} }
return Value(h4_68768);
}
// greatsOf 68249
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value world_69011 = c[0]; Value t_69012 = c[1]; 
return (truthy(get(t_69012, NM(133), SITE(100840))) ? Value(array()) : ({ const Value t148734[] = {made(SHAPE(1698), {world_69011}), t_69012}; call(G.greats_2277, undefined, t148734, uint32_t(2)); }));
}
// species 68538
Value w11085(const Call& c) { (void)c;     Value r_69073 = c[0]; 
return (less(r_69073, Value(0.74), 0) ? listed({TX(7889), Value(3.6), Value(9.5)}) : (less(r_69073, Value(0.86), 0) ? listed({TX(7712), Value(1.0), Value(2.2)}) : (less(r_69073, Value(0.94), 0) ? listed({TX(7713), Value(0.8), Value(1.7)}) : listed({TX(7890), Value(2.0), Value(4.0)}))));
}
// function 69575
Value w11149(const Call& c) { (void)c;   const double x_69320 = num(c.fn->held_()[0]); const double d_69319 = num(c.fn->held_()[1]);  const Value t149255 = listOf(c[0]); Value a2_69326 = element(t149255, 0.0); Value b_69327 = element(t149255, 1.0); 
return listed({Value((x_69320 + (num(a2_69326) * d_69319))), Value((num(b_69327) - 0.4))});
}
// function 69762
Value w11167(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_69448 = c.fn->held_()[0];  Value __69451 = c[0]; Value e_69452 = c[1]; 
return listed({Value(({ double t149599 = ((-26.0) + (num(e_69452) * 5.2)); (t149599 + (2.4 * num(({ const Value t149598[] = {s2_69448, e_69452}; call(G.hash_260, undefined, t149598, uint32_t(2)); })))); })), Value((9.0 + ({ double t149601 = (13.0 * num(({ const Value t149600[] = {s2_69448, e_69452, Value(1.0)}; call(G.hash_260, undefined, t149600, uint32_t(3)); }))); (t149601 * (1.0 - (std::fabs((num(e_69452) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t149602[] = {s2_69448, e_69452, Value(2.0)}; call(G.hash_260, undefined, t149602, uint32_t(3)); }))))), e_69452});
}
// controltower 70531
Value w11233(const Call& c) { Globals& G = *now_; (void)c;     Value K_69893 = c[0]; Value i_69894 = c[1]; Value T5_69895 = c[2]; 
(void)({ const Value t150907[] = {K_69893, i_69894, Value(function(w11234, "", 0, {K_69893, T5_69895, i_69894}, 2))}; call(G.rooted_2345, undefined, t150907, uint32_t(3)); });
(void)({ const Value t150908[] = {K_69893, i_69894, Value(Jmax(53.0, (num(get(i_69894, NM(146), SITE(102143))) - 5.0))), listed({listed({Value((-22.0)), TX(1631), TX(6710)}), listed({Value(4.0), TX(1295), TX(7951)})})}; call(G.cars2_2343, undefined, t150908, uint32_t(4)); });
return undefined;
}
// watchtower 72661
Value w11471(const Call& c) { Globals& G = *now_; (void)c;     Value K_71278 = c[0]; Value i_71279 = c[1]; Value T5_71280 = c[2]; 
Value P16_71281 = ({ const Value t154476[] = {K_71278, ({ const Value t154477[] = {K_71278, i_71279, T5_71280}; call(G.atRoad_2380, undefined, t154477, uint32_t(3)); })}; call(G.kit4_2378, undefined, t154476, uint32_t(2)); }); Value q2_71282 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_71283 = 20.6; Value c2_71284 = get(K_71278, NM(167), SITE(104344)); Value prof_71285 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_71283)}), listed({Value(3.9), Value(H6_71283)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t154478 = P16_71281; ({ const Value t154479[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t154478, NM(280), SITE(104345), t154479, uint32_t(2)); }); });
(void)({ const Value t154480 = P16_71281; ({ const Value t154481[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t154482 = P16_71281; ({ const Value t154483[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t154482, NM(284), SITE(104346), t154483, uint32_t(1)); }); })}; invoke(t154480, NM(280), SITE(104347), t154481, uint32_t(2)); }); });
{ double e_71286 = 0.0;
for (; (e_71286 < 5.0); (e_71286 = (e_71286 + 1.0))) {
(void)({ const Value t154485 = P16_71281; ({ const Value t154486[] = {Value((6.0 + (e_71286 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154485, NM(267), SITE(104348), t154486, uint32_t(4)); }); });
} }
(void)({ const Value t154487 = P16_71281; ({ const Value t154488[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_71279, NM(144), SITE(104349)), made(SHAPE(455), {Value(1.0)})}; invoke(t154487, NM(289), SITE(104350), t154488, uint32_t(10)); }); });
(void)({ const Value t154489 = P16_71281; ({ const Value t154490[] = {prof_71285, q2_71282}; invoke(t154489, NM(280), SITE(104351), t154490, uint32_t(2)); }); });
(void)({ const Value t154491 = c2_71284; invoke(t154491, NM(35), SITE(104352), nullptr, uint32_t(0)); });
(void)({ const Value t154492 = P16_71281; ({ const Value t154493[] = {prof_71285}; invoke(t154492, NM(279), SITE(104353), t154493, uint32_t(1)); }); });
(void)({ const Value t154494 = c2_71284; invoke(t154494, NM(322), SITE(104354), nullptr, uint32_t(0)); });
{ double y_71287 = 0.0; double j_71288 = 0.0;
for (; (y_71287 < H6_71283); (void)(y_71287 = (y_71287 + 0.52)), (j_71288 = (j_71288 + 1.0))) {
{
double x_71289 = ((-5.0) + (0.4 * num(({ const Value t154496[] = {Value(j_71288), Value(1.0)}; call(G.hash_260, undefined, t154496, uint32_t(2)); }))));
while ((x_71289 < 5.0)) {
{
double w_71290 = (0.5 + (0.9 * num(({ const Value t154497[] = {Value(j_71288), Value(double(i32((x_71289 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t154497, uint32_t(2)); })))); Value v_71291 = ({ const Value t154498[] = {Value(j_71288), Value(double(i32((x_71289 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t154498, uint32_t(3)); });
if (less(v_71291, Value(0.66), 0)) {
{
(void)({ const Value t154499 = P16_71281; ({ const Value t154500[] = {Value(x_71289), Value(y_71287), Value((w_71290 - 0.06)), Value(0.46), (less(v_71291, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_71291, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t154499, NM(84), SITE(104355), t154500, uint32_t(6)); }); });
}
}
(void)(x_71289 = (x_71289 + w_71290));
}
}
}
} }
(void)({ const Value t154501 = P16_71281; ({ const Value t154502[] = {({ const Value t154503 = global(NM(181), SITE(104356)); ({ const Value t154504[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11472, "", 2, {}, 2))}; invoke(t154503, NM(139), SITE(104357), t154504, uint32_t(2)); }); }), ({ const Value t154505 = K_71278; ({ const Value t154506[] = {get(get(K_71278, NM(198), SITE(104358)), NM(79), SITE(104359)), Value(0.3)}; invoke(t154505, NM(268), SITE(104360), t154506, uint32_t(2)); }); }), Value(0.7)}; invoke(t154501, NM(281), SITE(104361), t154502, uint32_t(3)); }); });
(void)({ const Value t154507 = c2_71284; invoke(t154507, NM(40), SITE(104362), nullptr, uint32_t(0)); });
(void)({ const Value t154508 = P16_71281; ({ const Value t154509[] = {Value((-4.3)), Value((H6_71283 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t154508, NM(84), SITE(104363), t154509, uint32_t(5)); }); });
for (Walk t154510(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t154510.next();) { const Value t154511 = listOf(t154510.now()); Value a2_71294 = element(t154511, 0.0); Value b_71295 = element(t154511, 1.0); Value w_71296 = element(t154511, 2.0); Value h4_71297 = element(t154511, 3.0);
(void)({ const Value t154512 = P16_71281; ({ const Value t154513[] = {a2_71294, b_71295, w_71296, h4_71297, ({ const Value t154514 = K_71278; ({ const Value t154515[] = {({ const Value t154516 = K_71278; ({ const Value t154517[] = {({ const Value t154518 = get(K_71278, NM(198), SITE(104364)); ({ const Value t154519[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t154518, NM(302), SITE(104365), t154519, uint32_t(1)); }); }), G.WARM4_479, Value((0.7 * num(({ const Value t154520 = get(K_71278, NM(198), SITE(104366)); ({ const Value t154521[] = {({ const Value t154522[] = {b_71295, Value(1.0)}; call(G.hash_260, undefined, t154522, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154520, NM(81), SITE(104367), t154521, uint32_t(4)); }); }))))}; invoke(t154516, NM(269), SITE(104368), t154517, uint32_t(3)); }); })}; invoke(t154514, NM(268), SITE(104369), t154515, uint32_t(1)); }); })}; invoke(t154512, NM(84), SITE(104370), t154513, uint32_t(5)); }); });
}
{ double e_71298 = 0.0;
for (; (e_71298 < 5.0); (e_71298 = (e_71298 + 1.0))) {
(void)({ const Value t154524 = P16_71281; ({ const Value t154525[] = {Value(((-3.4) + (e_71298 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t154526 = K_71278; ({ const Value t154527[] = {({ const Value t154528 = K_71278; ({ const Value t154529[] = {({ const Value t154530 = get(K_71278, NM(198), SITE(104371)); ({ const Value t154531[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t154530, NM(302), SITE(104372), t154531, uint32_t(1)); }); }), G.WARM4_479, Value((0.7 * num(({ const Value t154532 = get(K_71278, NM(198), SITE(104373)); ({ const Value t154533[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154532, NM(81), SITE(104374), t154533, uint32_t(4)); }); }))))}; invoke(t154528, NM(269), SITE(104375), t154529, uint32_t(3)); }); })}; invoke(t154526, NM(268), SITE(104376), t154527, uint32_t(1)); }); })}; invoke(t154524, NM(84), SITE(104377), t154525, uint32_t(5)); }); });
} }
(void)({ const Value t154534 = P16_71281; ({ const Value t154535[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(141), Value(2.0)}; invoke(t154534, NM(296), SITE(104378), t154535, uint32_t(5)); }); });
(void)({ const Value t154536 = P16_71281; ({ const Value t154537[] = {Value(21.0), Value(0.0), Value(5.0), TX(141), Value(5.0)}; invoke(t154536, NM(296), SITE(104379), t154537, uint32_t(5)); }); });
(void)({ const Value t154538[] = {K_71278, i_71279, Value((num(get(i_71279, NM(146), SITE(104380))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value(1.2), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1660), {Value((-1.0)), Value(2.0), TX(8037)})})})}; call(G.people4_2381, undefined, t154538, uint32_t(4)); });
(void)({ const Value t154539[] = {K_71278, i_71279, Value((num(get(i_71279, NM(146), SITE(104381))) - 0.4)), listed({listed({Value(27.0), TX(2148), TX(2059)}), listed({Value(33.0), TX(656), TX(7960), Value(1.0), Value(7.0)})})}; call(G.cars3_2382, undefined, t154539, uint32_t(4)); });
return undefined;
}
// function 72798
Value w11483(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71355 = c.fn->held_()[0]; const Value i_71356 = c.fn->held_()[1];  const Value t154740 = listOf(c[0]); Value d_71366 = element(t154740, 0.0); Value o_71367 = element(t154740, 1.0); Value e_71368 = c[1]; 
if (equal(get(o_71367, NM(151), SITE(104510)), TX(1214))) {
(void)({ const Value t154741[] = {K_71355, add(get(i_71356, NM(78), SITE(104511)), d_71366), Value((num(get(i_71356, NM(146), SITE(104512))) - 0.6)), get(o_71367, NM(152), SITE(104513)), e_71368}; call(G.chair_2356, undefined, t154741, uint32_t(5)); });
}
(void)({ const Value t154742 = K_71355; ({ const Value t154743[] = {add(get(i_71356, NM(78), SITE(104514)), d_71366), Value((num(get(i_71356, NM(146), SITE(104515))) - 0.6)), ({ Obj* t154744 = object(2); copyInto(t154744, ({ const Value t154745 = K_71355; ({ const Value t154746[] = {add(get(i_71356, NM(144), SITE(104516)), e_71368)}; invoke(t154745, NM(384), SITE(104517), t154746, uint32_t(1)); }); })); copyInto(t154744, o_71367); Value{t154744}; })}; invoke(t154742, NM(164), SITE(104518), t154743, uint32_t(3)); }); });
return undefined;
}
// fever 73575
Value w11525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71559 = c[0]; 
Value L3_71561 = Value(array()); Value W9_71562 = listed({({ const Value t154971[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2413, undefined, t154971, uint32_t(6)); })}); double n3_71563 = 6.0;
{ double i_71565 = 0.0;
for (; (i_71565 < n3_71563); (i_71565 = (i_71565 + 1.0))) {
{
double u_71566 = (((i_71565 / (n3_71563 - 1.0)) * 2.0) - 1.0); double x_71567 = (u_71566 * 0.36); double y_71568 = ((0.62 + (0.28 * num(({ const Value t154973[] = {s2_71559, Value(i_71565), Value(5.0)}; call(G.hash_260, undefined, t154973, uint32_t(3)); })))) - (0.1 * std::fabs(u_71566)));
(void)({ const Value t154974 = W9_71562; ({ const Value t154975[] = {({ const Value t154976[] = {Value(0.02), Value(0.34), Value((x_71567 * 0.6)), Value((y_71568 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2413, undefined, t154976, uint32_t(6)); }), ({ const Value t154977[] = {Value((x_71567 * 0.6)), Value((y_71568 - 0.12)), Value(x_71567), Value(y_71568), Value(0.01), Value(0.005)}; call(G.stick2_2413, undefined, t154977, uint32_t(6)); })}; invoke(t154974, NM(2), SITE(104617), t154975, uint32_t(2)); }); });
(void)({ const Value t154978 = L3_71561; ({ const Value t154979[] = {({ const Value t154980[] = {Value(({ double t154981 = (num(s2_71559) * 9.0); (t154981 + i_71565); })), Value(x_71567), Value(y_71568), Value((0.17 + (0.08 * num(f11526((20.0 + i_71565), s2_71559))))), Value((0.1 + (0.05 * num(f11526((30.0 + i_71565), s2_71559))))), Value(7.0)}; call(G.cushion_2415, undefined, t154980, uint32_t(6)); })}; invoke(t154978, NM(2), SITE(104618), t154979, uint32_t(1)); }); });
}
} }
return ({ const Value t154982[] = {({ const Value t154983[] = {L3_71561, W9_71562}; call(G.many2_2412, undefined, t154983, uint32_t(2)); }), G.ball2_2418}; call(G.far3_2416, undefined, t154982, uint32_t(2)); });
}
// parasol 74026
Value w11595(const Call& c) { Globals& G = *now_; (void)c;     Value K_71813 = c[0]; Value P16_71814 = c[1]; Value x_71815 = c[2]; Value col_71816 = c[3]; 
(void)({ const Value t155316 = P16_71814; ({ const Value t155317[] = {listed({listed({listed({x_71815, Value(0.0)}), listed({x_71815, Value(2.2)})})}), get(K_71813, NM(274), SITE(104736)), Value(1.2)}; invoke(t155316, NM(281), SITE(104737), t155317, uint32_t(3)); }); });
(void)({ const Value t155318 = P16_71814; ({ const Value t155319[] = {listed({listed({Value((num(x_71815) - 1.2)), Value(1.9)}), listed({Value((num(x_71815) - 0.7)), Value(2.3)}), listed({x_71815, Value(2.45)}), listed({add(x_71815, Value(0.7)), Value(2.3)}), listed({add(x_71815, Value(1.2)), Value(1.9)})}), col_71816}; invoke(t155318, NM(280), SITE(104738), t155319, uint32_t(2)); }); });
(void)({ const Value t155320 = P16_71814; ({ const Value t155321[] = {listed({listed({Value((num(x_71815) - 0.4)), Value(1.92)}), listed({Value((num(x_71815) - 0.25)), Value(2.38)}), listed({x_71815, Value(2.45)}), listed({add(x_71815, Value(0.25)), Value(2.38)}), listed({add(x_71815, Value(0.4)), Value(1.92)})}), ({ const Value t155322 = K_71813; ({ const Value t155323[] = {G.WHITE11_2443, Value(0.55)}; invoke(t155322, NM(268), SITE(104739), t155323, uint32_t(2)); }); }), Value(false)}; invoke(t155320, NM(280), SITE(104740), t155321, uint32_t(3)); }); });
return undefined;
}
// hyenas 74122
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value K_71916 = c[0]; Value q2_71917 = c[1]; Value T5_71918 = c[2]; 
(void)f2761(K_71916, q2_71917, T5_71918, TX(1445), ({ const Value t155485[] = {T5_71918, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2456, undefined, t155485, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_71919 = 0.0;
for (; (j_71919 < 1.0); (j_71919 = (j_71919 + 1.0))) {
(void)f2767(K_71916, q2_71917, T5_71918, 10.0, 0.8);
} }
return undefined;
}
// function 76097
Value w11833(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72981 = c.fn->held_()[0]; const Value P16_72982 = c.fn->held_()[1]; const Value mat5_72983 = c.fn->held_()[2];   
{ double e_72984 = 0.0;
for (; (e_72984 < 6.0); (e_72984 = (e_72984 + 1.0))) {
(void)({ double t158739 = ((-1.7) + (e_72984 * 0.68)); Value t158740 = ({ Value t158738 = G.GRAIN2_2507; element(t158738, Jmod(double(i32(num(({ double t158737 = e_72984; add(Value(t158737), get(S37_72981, NM(148), SITE(106974))); }))) & i32(7.0)), 5.0)); }); f2826(S37_72981, t158739, t158740, 0.62, (0.5 + (0.14 * double(i32(e_72984) & i32(1.0))))); });
} }
(void)({ const Value t158741 = P16_72982; ({ const Value t158742[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t158743[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_72983, undefined, t158743, uint32_t(1)); })}; invoke(t158741, NM(84), SITE(106975), t158742, uint32_t(5)); }); });
return undefined;
}
// craft 76263
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73066 = c[0]; 
const Value t159017 = S37_73066; needObject(t159017); Value P16_73067 = get(t159017, NM(797), SITE(107151)); Value mat5_73068 = get(t159017, NM(275), SITE(107152)); Value r_73069 = get(t159017, NM(165), SITE(107153));
(void)({ const Value t159018[] = {S37_73066, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6825, undefined, t159018, uint32_t(5)); });
(void)({ const Value t159019 = S37_73066; ({ const Value t159020[] = {Value(function(w11860, "", 0, {S37_73066, P16_73067, mat5_73068}, 2))}; invoke(t159019, NM(589), SITE(107154), t159020, uint32_t(1)); }); });
(void)({ const Value t159021[] = {S37_73066, Value(0.5)}; call(G.seller_2510, undefined, t159021, uint32_t(2)); });
(void)({ const Value t159022[] = {S37_73066, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2511, undefined, t159022, uint32_t(2)); });
(void)({ r_73069; undefined; });
return undefined;
}
// text 76620
Value w11902(const Call& c) { (void)c;   const Value m3_73177 = c.fn->held_()[0]; const Value K_73174 = c.fn->held_()[1]; const Value c2_73180 = c.fn->held_()[2]; const Value X_73181 = c.fn->held_()[3]; const Value Y_73182 = c.fn->held_()[4]; const Value x_73175 = c.fn->held_()[5]; const Value dir_73179 = c.fn->held_()[6]; const Value y_73176 = c.fn->held_()[7];  Value t_73211 = c[0]; Value a2_73212 = c[1]; Value b_73213 = c[2]; Value h4_73214 = c[3]; Value col_73215 = c[4]; Value t159427 = c[5]; if (t159427.undef()) t159427 = TX(11); Value al_73216 = t159427; Value t159428 = c[6]; if (t159428.undef()) t159428 = Value(700.0); Value w_73217 = t159428; 
if (((num(h4_73214) * num(m3_73177)) < 3.4)) {
return undefined;
}
(void)({ const Value t159431 = ({ const Value t159429 = K_73174; ({ const Value t159430[] = {Value((num(h4_73214) * num(m3_73177))), w_73217}; invoke(t159429, NM(317), SITE(107398), t159430, uint32_t(2)); }); }); set(c2_73180, NM(26), t159431, SITE(107399)); t159431; });
(void)({ const Value t159432 = al_73216; set(c2_73180, NM(31), t159432, SITE(107400)); t159432; });
(void)({ const Value t159433 = col_73215; set(c2_73180, NM(27), t159433, SITE(107401)); t159433; });
(void)({ const Value t159434 = c2_73180; ({ const Value t159435[] = {t_73211, f11895(a2_73212, x_73175, m3_73177, dir_73179), Value(f11896(b_73213, y_73176, m3_73177))}; invoke(t159434, NM(33), SITE(107402), t159435, uint32_t(3)); }); });
(void)({ const Value t159436 = TX(13); set(c2_73180, NM(31), t159436, SITE(107403)); t159436; });
return undefined;
}
// angler 78609
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74322 = c[0]; Value q2_74323 = c[1]; Value T5_74324 = c[2]; 
double n3_74325 = (1.0 + double(i32((num(({ const Value t162422 = T5_74324; ({ const Value t162423[] = {Value(1.0)}; invoke(t162422, NM(165), SITE(109267), t162423, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_74326 = ({ const Value t162424[] = {q2_74323, get(K_74322, NM(79), SITE(109268))}; call(G.bank4_2580, undefined, t162424, uint32_t(2)); }); bool wet7_74327 = less(({ const Value t162425 = get(K_74322, NM(79), SITE(109269)); ({ const Value t162426[] = {add(get(q2_74323, NM(78), SITE(109270)), Value(5.0)), add(z_74326, Value(30.0))}; invoke(t162425, NM(54), SITE(109271), t162426, uint32_t(2)); }); }), Value(3.0), 0); const Value t162428 = listOf(({ const Value t162427[] = {K_74322, get(q2_74323, NM(78), SITE(109272)), z_74326}; call(G.foot4_2579, undefined, t162427, uint32_t(3)); })); Value x_74328 = element(t162428, 0.0); Value y_74329 = element(t162428, 1.0); Value m3_74330 = element(t162428, 2.0); Value P16_74331 = ({ const Value t162429[] = {K_74322, x_74328, y_74329, m3_74330, get(T5_74324, NM(274), SITE(109273))}; call(G.pen5_2532, undefined, t162429, uint32_t(5)); });
if (!wet7_74327) {
return undefined;
}
{ double j_74332 = 0.0;
for (; (j_74332 < n3_74325); (j_74332 = (j_74332 + 1.0))) {
{
(void)({ const Value t162431[] = {K_74322, ({ Value t162432 = get(q2_74323, NM(78), SITE(109274)); add(t162432, Value((j_74332 * 5.0))); }), z_74326, ({ Value t162433 = get(q2_74323, NM(148), SITE(109275)); add(t162433, Value(j_74332)); }), made(SHAPE(4), {TX(1214), Value(1.0)})}; call(G.farmer_2581, undefined, t162431, uint32_t(5)); });
double w_74333 = (0.08 * std::sin(({ double t162434 = (num(get(K_74322, NM(161), SITE(109276))) * 0.9); (t162434 + j_74332); })));
(void)({ const Value t162435 = P16_74331; ({ const Value t162436[] = {listed({listed({Value(((j_74332 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_74332 * 5.0) + 2.0)), Value(2.1), Value(((j_74332 * 5.0) + 3.8)), Value((2.4 + w_74333))})}), null, get(T5_74324, NM(274), SITE(109277))}; invoke(t162435, NM(518), SITE(109278), t162436, uint32_t(3)); }); });
(void)({ const Value t162437 = P16_74331; ({ const Value t162438[] = {listed({listed({listed({Value(((j_74332 * 5.0) + 3.8)), Value((2.4 + w_74333))}), listed({Value(((j_74332 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t162439 = K_74322; ({ const Value t162440[] = {get(K_74322, NM(49), SITE(109279)), Value(0.4)}; invoke(t162439, NM(268), SITE(109280), t162440, uint32_t(2)); }); }), Value(0.6)}; invoke(t162437, NM(281), SITE(109281), t162438, uint32_t(3)); }); });
}
} }
(void)({ const Value t162441 = P16_74331; ({ const Value t162442[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t162443 = T5_74324; ({ const Value t162444[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t162443, NM(188), SITE(109282), t162444, uint32_t(1)); }); })}; invoke(t162441, NM(280), SITE(109283), t162442, uint32_t(2)); }); });
return undefined;
}
// shade 79091
Value w12074(const Call& c) { (void)c;      
return undefined;
}
// function 80993
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75467 = c[0]; 
return ({ const Value t165687[] = {add(s2_75467, Value(40.0))}; call(G.palm4_2548, undefined, t165687, uint32_t(1)); });
}
// function 81655
Value w12236(const Call& c) { (void)c;     Value __75699 = c[0]; Value e_75700 = c[1]; 
return listed({Value(((-140.0) + (num(e_75700) * 28.0))), Value(16.4)});
}
// woolstore 82133
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value K_76052 = c[0]; Value i_76053 = c[1]; Value T5_76054 = c[2]; 
Value P16_76055 = ({ const Value t167424[] = {K_76052, T5_76054, ({ const Value t167425[] = {T5_76054}; call(G.flip_2649, undefined, t167425, uint32_t(1)); })}; call(G.P02_2646, undefined, t167424, uint32_t(3)); }); const Value t167426 = T5_76054; needObject(t167426); Value r_76056 = get(t167426, NM(165), SITE(112272));
(void)({ const Value t167427 = P16_76055; ({ const Value t167428[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(4.0), ({ const Value t167429 = T5_76054; ({ const Value t167430[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; invoke(t167429, NM(275), SITE(112273), t167430, uint32_t(1)); }); })}; invoke(t167427, NM(84), SITE(112274), t167428, uint32_t(5)); }); });
(void)({ const Value t167431 = P16_76055; ({ const Value t167432[] = {listed({listed({Value((-9.6)), Value(3.9)}), listed({Value(0.0), Value(6.6)}), listed({Value(9.6), Value(3.9)})}), ({ const Value t167433 = T5_76054; ({ const Value t167434[] = {({ Value t167436 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(96.0), Value(126.0), Value(122.0)})}); element(t167436, double(i32((num(({ const Value t167435[] = {Value(1.0)}; call(r_76056, undefined, t167435, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167433, NM(275), SITE(112275), t167434, uint32_t(1)); }); })}; invoke(t167431, NM(280), SITE(112276), t167432, uint32_t(2)); }); });
(void)({ const Value t167437 = P16_76055; ({ const Value t167438[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t167439[] = {K_76052, Value(0.5)}; call(G.shade6_2648, undefined, t167439, uint32_t(2)); })}; invoke(t167437, NM(84), SITE(112277), t167438, uint32_t(5)); }); });
(void)({ const Value t167440 = P16_76055; ({ const Value t167441[] = {TX(8282), Value(0.0), Value(4.4), Value(1.1), ({ const Value t167442 = K_76052; ({ const Value t167443[] = {listed({Value(54.0), Value(46.0), Value(44.0)}), Value(0.9)}; invoke(t167442, NM(268), SITE(112278), t167443, uint32_t(2)); }); })}; invoke(t167440, NM(39), SITE(112279), t167441, uint32_t(5)); }); });
(void)({ const Value t167444 = P16_76055; ({ const Value t167445[] = {Value((-6.8)), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167446[] = {K_76052, Value(0.3)}; call(G.pane3_2531, undefined, t167446, uint32_t(2)); })}; invoke(t167444, NM(84), SITE(112280), t167445, uint32_t(5)); }); });
(void)({ const Value t167447 = P16_76055; ({ const Value t167448[] = {Value(5.2), Value(1.2), Value(1.4), Value(1.2), ({ const Value t167449[] = {K_76052, Value(0.6)}; call(G.pane3_2531, undefined, t167449, uint32_t(2)); })}; invoke(t167447, NM(84), SITE(112281), t167448, uint32_t(5)); }); });
{ double e_76057 = 0.0;
for (; (e_76057 < 7.0); (e_76057 = (e_76057 + 1.0))) {
(void)({ const Value t167451 = P16_76055; ({ const Value t167452[] = {listed({listed({Value(((-15.0) + (Jmod(e_76057, 4.0) * 1.4))), Value((double(i32(e_76057) >> (u32(2.0) & 31)) * 1.0))}), listed({Value(((-15.1) + (Jmod(e_76057, 4.0) * 1.4))), Value((1.0 + double(i32(e_76057) >> (u32(2.0) & 31)))), Value(((-14.4) + (Jmod(e_76057, 4.0) * 1.4))), Value((1.0 + double(i32(e_76057) >> (u32(2.0) & 31))))}), listed({Value(((-13.7) + (Jmod(e_76057, 4.0) * 1.4))), Value((1.0 + double(i32(e_76057) >> (u32(2.0) & 31)))), Value(((-13.7) + (Jmod(e_76057, 4.0) * 1.4))), Value((double(i32(e_76057) >> (u32(2.0) & 31)) * 1.0))})}), ({ const Value t167453 = T5_76054; ({ const Value t167454[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t167453, NM(275), SITE(112282), t167454, uint32_t(1)); }); })}; invoke(t167451, NM(518), SITE(112283), t167452, uint32_t(2)); }); });
} }
(void)({ const Value t167455 = P16_76055; ({ const Value t167456[] = {listed({listed({listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(1.0)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(1.1)})}), listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(1.1)})}), listed({listed({Value(19.0), Value(0.0)}), listed({Value(19.0), Value(1.1)})})}), ({ const Value t167457 = T5_76054; ({ const Value t167458[] = {listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t167457, NM(275), SITE(112284), t167458, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T5_76054, NM(270), SITE(112285))))))}; invoke(t167455, NM(281), SITE(112286), t167456, uint32_t(3)); }); });
(void)({ const Value t167459[] = {K_76052, ({ const Value t167460[] = {K_76052, get(i_76053, NM(144), SITE(112287))}; call(G.day10_2438, undefined, t167460, uint32_t(2)); }), Value(function(w12284, "", 0, {K_76052, i_76053, P16_76055}, 2))}; call(G.show_2440, undefined, t167459, uint32_t(3)); });
return undefined;
}
// wood 84250
Value w12466(const Call& c) { Globals& G = *now_; (void)c;     Value X_76733 = c[0]; Value z_76734 = c[1]; Value base10_76735 = c[2]; Value k_76736 = c[3]; Value sd_76737 = c[4]; 
Value n3_76738 = ({ const Value t168974[] = {sd_76737, k_76736, X_76733, Value(((num(z_76734) * 0.42) + 200.0)), Value(((num(z_76734) * 0.15) + 60.0)), Value(((num(z_76734) * 0.05) + 20.0))}; call(G.N3_2745, undefined, t168974, uint32_t(6)); }); double off3_76739 = Jmax(0.0, (num(z_76734) - 40.0)); Value r_76740 = ({ const Value t168975[] = {sd_76737, add(k_76736, Value(100.0)), X_76733, Value(((num(z_76734) * 0.3) + 260.0))}; call(G.ridge5_2746, undefined, t168975, uint32_t(4)); });
return add(base10_76735, Value((less(z_76734, Value(60.0), 0) ? 0.0 : ({ double t168979 = ((Jmin(off3_76739, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_76738)))); (t168979 + ({ double t168978 = ((Jmin(num(z_76734), 9000.0) * 0.034) * num(({ const Value t168976[] = {z_76734, Value(90.0), Value(900.0)}; call(G.ease_259, undefined, t168976, uint32_t(3)); }))); (t168978 * ({ double t168977 = (0.2 + ((0.9 * num(r_76740)) * num(r_76740))); (t168977 + (0.7 * num(n3_76738))); })); })); }))));
}
// seagrape 85286
Value w12540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169318[] = {Value(5.0), ({ const Value t169319[] = {G.seagrape_2791}; call(G.mid3_2561, undefined, t169319, uint32_t(1)); })}; call(G.set7_2540, undefined, t169318, uint32_t(2)); });
}
// raceboats 85825
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_77117 = c[0]; Value i_77118 = c[1]; Value T5_77119 = c[2]; 
const Value t169693 = K_77117; needObject(t169693); Value c2_77120 = get(t169693, NM(167), SITE(113559)); Value css12_77121 = get(t169693, NM(268), SITE(113560)); Value L3_77122 = get(t169693, NM(198), SITE(113561)); Value time_77123 = get(t169693, NM(161), SITE(113562)); Value t0_77124 = add(time_77123, Value((num(({ const Value t169694 = T5_77119; ({ const Value t169695[] = {Value(1.0)}; invoke(t169694, NM(165), SITE(113563), t169695, uint32_t(1)); }); })) * 120.0)));
{ double j_77125 = 0.0;
for (; (j_77125 < 3.0); (j_77125 = (j_77125 + 1.0))) {
{
const Value t169700 = listOf(({ const Value t169697[] = {Value(({ double t169699 = (num(t0_77124) - j_77125); (t169699 - (0.4 * std::sin(({ double t169698 = (num(time_77123) * 0.21); (t169698 + (j_77125 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2330, undefined, t169697, uint32_t(4)); })); Value u_77126 = element(t169700, 0.0); Value off3_77127 = element(t169700, 1.0); Value h4_77128 = element(t169700, 2.0); Value z_77129 = add(Value(({ Value t169701 = get(i_77118, NM(146), SITE(113564)); (num(t169701) * (1.0 - (0.1 * j_77125))); })), off3_77127); double m3_77130 = ({ Value t169702 = get(K_77117, NM(208), SITE(113565)); (num(t169702) / num(add(z_77129, get(K_77117, NM(319), SITE(113566))))); }); Value X_77131 = add(get(i_77118, NM(78), SITE(113567)), u_77126); Value x_77132 = ({ const Value t169703 = K_77117; ({ const Value t169704[] = {X_77131, z_77129}; invoke(t169703, NM(328), SITE(113568), t169704, uint32_t(2)); }); }); double hop2_77133 = (0.5 * std::fabs(std::sin(({ double t169705 = (num(time_77123) * 2.1); (t169705 + (j_77125 * 1.7)); })))); Value P16_77134 = ({ const Value t169706[] = {K_77117, x_77132, Value((num(({ const Value t169707 = K_77117; ({ const Value t169708[] = {Value(0.0), z_77129}; invoke(t169707, NM(329), SITE(113569), t169708, uint32_t(2)); }); })) - (hop2_77133 * m3_77130))), Value((m3_77130 * 1.5)), get(T5_77119, NM(49), SITE(113570)), ({ const Value t169709[] = {h4_77128, Value(0.26)}; call(G.broad_2332, undefined, t169709, uint32_t(2)); })}; call(G.pen5_2532, undefined, t169706, uint32_t(6)); });
if ((less(x_77132, Value((num(get(get(K_77117, NM(84), SITE(113571)), NM(7), SITE(113572))) - 160.0)), 0) || less(x_77132, add(get(K_77117, NM(332), SITE(113573)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t169710 = 0.8; set(c2_77120, NM(189), Value(t169710), SITE(113574)); t169710; });
Value g_77135 = ({ const Value t169711 = c2_77120; ({ const Value t169712[] = {({ const Value t169713 = P16_77134; ({ const Value t169714[] = {Value((-5.0))}; invoke(t169713, NM(122), SITE(113575), t169714, uint32_t(1)); }); }), Value(0.0), ({ const Value t169715 = P16_77134; ({ const Value t169716[] = {Value((-70.0))}; invoke(t169715, NM(122), SITE(113576), t169716, uint32_t(1)); }); }), Value(0.0)}; invoke(t169711, NM(300), SITE(113577), t169712, uint32_t(4)); }); });
(void)({ const Value t169717 = g_77135; ({ const Value t169718[] = {Value(0.0), ({ const Value t169719[] = {({ const Value t169720 = K_77117; ({ const Value t169721[] = {get(L3_77122, NM(49), SITE(113578)), G.WHITE16_2766, Value((0.85 * num(get(L3_77122, NM(298), SITE(113579)))))}; invoke(t169720, NM(269), SITE(113580), t169721, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_77122, NM(298), SITE(113581))))))}; call(css12_77121, undefined, t169719, uint32_t(2)); })}; invoke(t169717, NM(45), SITE(113582), t169718, uint32_t(2)); }); });
(void)({ const Value t169722 = g_77135; ({ const Value t169723[] = {Value(1.0), ({ const Value t169724[] = {get(L3_77122, NM(49), SITE(113583)), Value(0.0)}; call(css12_77121, undefined, t169724, uint32_t(2)); })}; invoke(t169722, NM(45), SITE(113584), t169723, uint32_t(2)); }); });
(void)({ const Value t169725 = g_77135; set(c2_77120, NM(27), t169725, SITE(113585)); t169725; });
(void)({ const Value t169726 = c2_77120; invoke(t169726, NM(186), SITE(113586), nullptr, uint32_t(0)); });
(void)({ const Value t169727 = c2_77120; ({ const Value t169728[] = {({ const Value t169729 = P16_77134; ({ const Value t169730[] = {Value((-3.0))}; invoke(t169729, NM(122), SITE(113587), t169730, uint32_t(1)); }); }), ({ const Value t169731 = P16_77134; ({ const Value t169732[] = {Value((-0.4))}; invoke(t169731, NM(276), SITE(113588), t169732, uint32_t(1)); }); })}; invoke(t169727, NM(193), SITE(113589), t169728, uint32_t(2)); }); });
(void)({ const Value t169733 = c2_77120; ({ const Value t169734[] = {({ const Value t169735 = P16_77134; ({ const Value t169736[] = {Value((-12.0))}; invoke(t169735, NM(122), SITE(113590), t169736, uint32_t(1)); }); }), ({ const Value t169737 = P16_77134; ({ const Value t169738[] = {Value(4.4)}; invoke(t169737, NM(276), SITE(113591), t169738, uint32_t(1)); }); }), ({ const Value t169739 = P16_77134; ({ const Value t169740[] = {Value((-26.0))}; invoke(t169739, NM(122), SITE(113592), t169740, uint32_t(1)); }); }), ({ const Value t169741 = P16_77134; ({ const Value t169742[] = {Value(1.6)}; invoke(t169741, NM(276), SITE(113593), t169742, uint32_t(1)); }); })}; invoke(t169733, NM(248), SITE(113594), t169734, uint32_t(4)); }); });
(void)({ const Value t169743 = c2_77120; ({ const Value t169744[] = {({ const Value t169745 = P16_77134; ({ const Value t169746[] = {Value((-70.0))}; invoke(t169745, NM(122), SITE(113595), t169746, uint32_t(1)); }); }), ({ const Value t169747 = P16_77134; ({ const Value t169748[] = {Value(0.2)}; invoke(t169747, NM(276), SITE(113596), t169748, uint32_t(1)); }); })}; invoke(t169743, NM(192), SITE(113597), t169744, uint32_t(2)); }); });
(void)({ const Value t169749 = c2_77120; ({ const Value t169750[] = {({ const Value t169751 = P16_77134; ({ const Value t169752[] = {Value((-70.0))}; invoke(t169751, NM(122), SITE(113598), t169752, uint32_t(1)); }); }), ({ const Value t169753 = P16_77134; ({ const Value t169754[] = {Value((-0.5))}; invoke(t169753, NM(276), SITE(113599), t169754, uint32_t(1)); }); })}; invoke(t169749, NM(192), SITE(113600), t169750, uint32_t(2)); }); });
(void)({ const Value t169755 = c2_77120; invoke(t169755, NM(191), SITE(113601), nullptr, uint32_t(0)); });
(void)({ const Value t169756 = c2_77120; invoke(t169756, NM(188), SITE(113602), nullptr, uint32_t(0)); });
(void)({ const Value t169757 = P16_77134; ({ const Value t169758[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t169759 = T5_77119; ({ const Value t169760[] = {({ Value t169761 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t169761, j_77125); })}; invoke(t169759, NM(275), SITE(113603), t169760, uint32_t(1)); }); })}; invoke(t169757, NM(518), SITE(113604), t169758, uint32_t(2)); }); });
(void)({ const Value t169762 = P16_77134; ({ const Value t169763[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t169764 = T5_77119; ({ const Value t169765[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t169764, NM(275), SITE(113605), t169765, uint32_t(1)); }); })}; invoke(t169762, NM(280), SITE(113606), t169763, uint32_t(2)); }); });
(void)({ const Value t169766 = P16_77134; ({ const Value t169767[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t169768[] = {G.WHITE16_2766, Value(0.7)}; call(css12_77121, undefined, t169768, uint32_t(2)); }), Value(1.0)}; invoke(t169766, NM(281), SITE(113607), t169767, uint32_t(3)); }); });
if (less(get(L3_77122, NM(230), SITE(113608)), Value(0.1), 1)) {
(void)({ const Value t169769[] = {K_77117, P16_77134, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2766}; call(G.lampRow_2588, undefined, t169769, uint32_t(4)); });
}
}
} }
(void)({ const double t169770 = 1.0; set(c2_77120, NM(30), Value(t169770), SITE(113609)); t169770; });
return undefined;
}
// function 86071
Value w12587(const Call& c) { (void)c;   const double w_77320 = num(c.fn->held_()[0]);  Value __77323 = c[0]; Value e_77324 = c[1]; 
return listed({listed({Value(((((-w_77320) / 2.0) - 2.0) + ((num(e_77324) * (w_77320 + 4.0)) / 6.0))), Value((-0.6))}), listed({Value(((((-w_77320) / 2.0) - 2.0) + ((num(e_77324) * (w_77320 + 4.0)) / 6.0))), Value(3.4)})});
}
// boatforsale 86875
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_77883 = c[0]; Value q2_77884 = c[1]; Value T5_77885 = c[2]; 
Value P16_77886 = ({ const Value t172167[] = {K_77883, T5_77885}; call(G.small6_2778, undefined, t172167, uint32_t(2)); }); Value f3_77887 = get(T5_77885, NM(188), SITE(115086));
Value steel_77888 = ({ const Value t172168[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_77887, undefined, t172168, uint32_t(1)); });
(void)({ const Value t172169 = P16_77886; ({ const Value t172170[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_77888}; invoke(t172169, NM(84), SITE(115087), t172170, uint32_t(5)); }); });
(void)({ const Value t172171 = P16_77886; ({ const Value t172172[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_77888, Value(Jmax(1.4, (0.07 * num(get(P16_77886, NM(270), SITE(115088))))))}; invoke(t172171, NM(281), SITE(115089), t172172, uint32_t(3)); }); });
(void)({ const Value t172173[] = {K_77883, ({ const Value t172174[] = {K_77883, ({ const Value t172175 = P16_77886; ({ const Value t172176[] = {Value(0.0)}; invoke(t172175, NM(122), SITE(115090), t172176, uint32_t(1)); }); }), ({ const Value t172177 = P16_77886; ({ const Value t172178[] = {Value(0.62)}; invoke(t172177, NM(276), SITE(115091), t172178, uint32_t(1)); }); }), get(P16_77886, NM(270), SITE(115092)), get(P16_77886, NM(274), SITE(115093))}; call(G.pen5_2532, undefined, t172174, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t172179[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_77887, undefined, t172179, uint32_t(1)); }), made(SHAPE(517), {Value(0.9)})}; call(G.boat2_2764, undefined, t172173, uint32_t(6)); });
(void)({ const Value t172180 = P16_77886; ({ const Value t172181[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t172182[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_77887, undefined, t172182, uint32_t(1)); })}; invoke(t172180, NM(267), SITE(115094), t172181, uint32_t(4)); }); });
(void)({ const Value t172183 = P16_77886; ({ const Value t172184[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t172185[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_77887, undefined, t172185, uint32_t(1)); })}; invoke(t172183, NM(267), SITE(115095), t172184, uint32_t(4)); }); });
(void)({ const Value t172186 = P16_77886; ({ const Value t172187[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_77888}; invoke(t172186, NM(280), SITE(115096), t172187, uint32_t(2)); }); });
(void)({ const Value t172188 = P16_77886; ({ const Value t172189[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t172190[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_77887, undefined, t172190, uint32_t(1)); })}; invoke(t172188, NM(280), SITE(115097), t172189, uint32_t(2)); }); });
(void)({ const Value t172191 = P16_77886; ({ const Value t172192[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t172193[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_77887, undefined, t172193, uint32_t(1)); })}; invoke(t172191, NM(84), SITE(115098), t172192, uint32_t(5)); }); });
(void)({ const Value t172194 = P16_77886; ({ const Value t172195[] = {TX(8511), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t172196 = K_77883; ({ const Value t172197[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t172196, NM(268), SITE(115099), t172197, uint32_t(1)); }); })}; invoke(t172194, NM(39), SITE(115100), t172195, uint32_t(5)); }); });
return undefined;
}
// gatoreyes 86951
Value w12668(const Call& c) { Globals& G = *now_; (void)c;     Value K_77942 = c[0]; Value q2_77943 = c[1]; Value T5_77944 = c[2]; 
const Value t172358 = K_77942; needObject(t172358); Value c2_77945 = get(t172358, NM(167), SITE(115212)); Value css12_77946 = get(t172358, NM(268), SITE(115213)); Value L3_77947 = get(t172358, NM(198), SITE(115214)); Value lev_77948 = ({ const Value t172359[] = {K_77942, get(q2_77943, NM(78), SITE(115215))}; call(G.lev__2817, undefined, t172359, uint32_t(2)); }); double a2_77949 = ({ Value t172362 = ({ const Value t172360[] = {get(L3_77947, NM(230), SITE(115216)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t172360, uint32_t(3)); }); (num(t172362) * ((std::fabs(({ Value t172361 = get(K_77942, NM(78), SITE(115217)); (num(t172361) - num(get(q2_77943, NM(78), SITE(115218)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_77949 < 0.02)) {
return undefined;
}
{ double j_77950 = 0.0;
for (; (j_77950 < 5.0); (j_77950 = (j_77950 + 1.0))) {
{
double z_77951 = (num(({ Value t172364 = get(q2_77943, NM(146), SITE(115219)); add(t172364, Value((2.0 * j_77950))); })) - 4.0); double X_77952 = ({ double t172367 = (num(get(q2_77943, NM(78), SITE(115220))) - 10.0); (t172367 + (22.0 * num(({ const Value t172365 = T5_77944; ({ const Value t172366[] = {Value(j_77950)}; invoke(t172365, NM(165), SITE(115221), t172366, uint32_t(1)); }); })))); }); double m3_77953 = ({ Value t172368 = get(K_77942, NM(208), SITE(115222)); (num(t172368) / num(add(Value(z_77951), get(K_77942, NM(319), SITE(115223))))); }); Value x_77954 = ({ const Value t172369 = K_77942; ({ const Value t172370[] = {Value(X_77952), Value(z_77951)}; invoke(t172369, NM(328), SITE(115224), t172370, uint32_t(2)); }); }); double y_77955 = (num(({ const Value t172371 = K_77942; ({ const Value t172372[] = {lev_77948, Value(z_77951)}; invoke(t172371, NM(329), SITE(115225), t172372, uint32_t(2)); }); })) - (0.14 * m3_77953)); double dim15_77956 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t172373 = (num(get(K_77942, NM(161), SITE(115226))) * 0.23); (t172373 + (j_77950 * 1.9)); }))) * 6.0))));
for (Walk t172374(listed({Value((-0.13)), Value(0.13)})); t172374.next();) { Value d_77957 = t172374.now();
{
(void)({ const Value t172376 = ({ const Value t172375[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_77949 * dim15_77956))}; call(css12_77946, undefined, t172375, uint32_t(2)); }); set(c2_77945, NM(27), t172376, SITE(115227)); t172376; });
(void)({ const Value t172377 = c2_77945; invoke(t172377, NM(186), SITE(115228), nullptr, uint32_t(0)); });
(void)({ const Value t172378 = c2_77945; ({ const Value t172379[] = {add(x_77954, Value(((num(d_77957) * m3_77953) * 1.4))), Value(y_77955), Value(Jmax(1.0, (0.06 * m3_77953))), Value(0.0), Value(G.TAU43_2765)}; invoke(t172378, NM(202), SITE(115229), t172379, uint32_t(5)); }); });
(void)({ const Value t172380 = c2_77945; invoke(t172380, NM(188), SITE(115230), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 88853
Value w12801(const Call& c) { (void)c;   const double x12_78794 = num(c.fn->held_()[0]);  Value x_78802 = c[0]; 
return Value(((std::fabs(num(x_78802)) > 190.0) && less(x_78802, Value(x12_78794), 2)));
}
// x 89386
double f12857(double u_79182, double a2_79176, double d_79179) { 
return (a2_79176 + (u_79182 * d_79179));
}
// function 90042
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value e_79546 = c[0]; 
return ({ const Value t177053 = ({ const Value t177052[] = {e_79546}; call(G.night6_2917, undefined, t177052, uint32_t(1)); }); !truthy(t177053) ? t177053 : Value(less(get(get(e_79546, NM(158), SITE(117831)), NM(141), SITE(117832)), Value(0.05), 0)); });
}
// r 91565
Value f13048(double i_79878, Value sd_79876) { Globals& G = *now_; 
return ({ const Value t177546[] = {sd_79876, Value(61.0), Value(i_79878)}; call(G.hash_260, undefined, t177546, uint32_t(3)); });
}
// old 91915
Value w13095(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80157 = c[0]; Value w_80158 = c[1]; Value h4_80159 = c[2]; Value sd_80160 = c[3]; Value n3_80161 = c[4]; 
for (Walk t178049(listed({Value(0.0), Value(1.0)})); t178049.next();) { Value s2_80162 = t178049.now();
{
double W9_80164 = 7.0; double x_80165 = ((-7.1) + (num(s2_80162) * 7.15)); double H6_80166 = ({ double t178050 = (num(h4_80159) - 2.6); (t178050 - (num(f13096(1.0, sd_80160, s2_80162)) * 1.4)); }); Value wall5_80167 = ({ Value t178051 = G.PLASTER3_3011; element(t178051, std::floor((6.0 * num(f13096(2.0, sd_80160, s2_80162))))); }); Value roof5_80168 = ({ Value t178052 = G.ROOFS4_3012; element(t178052, std::floor((4.0 * num(f13096(3.0, sd_80160, s2_80162))))); }); bool timber2_80169 = less(f13096(4.0, sd_80160, s2_80162), Value(0.45), 0);
if (less(f13096(5.0, sd_80160, s2_80162), Value(0.55), 0)) {
(void)({ const Value t178053[] = {B13_80157, listed({listed({Value((x_80165 - 0.2)), Value(H6_80166)}), listed({Value((x_80165 + (W9_80164 / 2.0))), Value((H6_80166 + 3.6))}), listed({Value(((x_80165 + W9_80164) + 0.2)), Value(H6_80166)})}), roof5_80168}; call(G.tiles2_3010, undefined, t178053, uint32_t(3)); });
} else {
{
(void)({ const Value t178054 = B13_80157; ({ const Value t178055[] = {listed({listed({Value(x_80165), Value(H6_80166)}), listed({Value(x_80165), Value((H6_80166 + 1.0))}), listed({Value((x_80165 + 1.1)), Value((H6_80166 + 1.0))}), listed({Value((x_80165 + 1.1)), Value((H6_80166 + 2.0))}), listed({Value((x_80165 + 2.2)), Value((H6_80166 + 2.0))}), listed({Value((x_80165 + 2.2)), Value((H6_80166 + 3.0))}), listed({Value(((x_80165 + W9_80164) - 2.2)), Value((H6_80166 + 3.0))}), listed({Value(((x_80165 + W9_80164) - 2.2)), Value((H6_80166 + 2.0))}), listed({Value(((x_80165 + W9_80164) - 1.1)), Value((H6_80166 + 2.0))}), listed({Value(((x_80165 + W9_80164) - 1.1)), Value((H6_80166 + 1.0))}), listed({Value((x_80165 + W9_80164)), Value((H6_80166 + 1.0))}), listed({Value((x_80165 + W9_80164)), Value(H6_80166)})}), wall5_80167}; invoke(t178054, NM(280), SITE(118426), t178055, uint32_t(2)); }); });
}
}
(void)({ const Value t178056 = B13_80157; ({ const Value t178057[] = {Value(x_80165), Value(0.0), Value(W9_80164), Value(H6_80166), wall5_80167}; invoke(t178056, NM(84), SITE(118427), t178057, uint32_t(5)); }); });
(void)({ const Value t178058[] = {B13_80157, Value(((x_80165 + (W9_80164 / 2.0)) - 0.55)), Value((H6_80166 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2981, Value(less(f13096(6.0, sd_80160, s2_80162), Value(0.5), 0))}; call(G.win2_3008, undefined, t178058, uint32_t(7)); });
double f3_80170 = Jmax(1.0, Jround(((H6_80166 - 3.6) / 2.9))); double hh_80171 = ((H6_80166 - 3.6) / f3_80170);
{ double i_80173 = 0.0;
for (; (i_80173 < f3_80170); (i_80173 = (i_80173 + 1.0))) {
{ double e_80174 = 0.0;
for (; (e_80174 < 3.0); (e_80174 = (e_80174 + 1.0))) {
{
double X_80175 = ((x_80165 + 0.75) + (e_80174 * 2.1)); double Y_80176 = (4.3 + (i_80173 * hh_80171));
(void)({ const Value t178061[] = {B13_80157, Value(X_80175), Value(Y_80176), Value(1.25), Value(1.5), G.WARM20_2981, Value(less(f13096(({ double t178062 = (20.0 + (i_80173 * 3.0)); (t178062 + e_80174); }), sd_80160, s2_80162), Value(0.62), 0))}; call(G.win2_3008, undefined, t178061, uint32_t(7)); });
if (!timber2_80169) {
for (Walk t178063(listed({Value((-0.55)), Value(1.32)})); t178063.next();) { Value q2_80177 = t178063.now();
(void)({ const Value t178064 = B13_80157; ({ const Value t178065[] = {add(Value(X_80175), q2_80177), Value((Y_80176 - 0.05)), Value(0.42), Value(1.6), ({ Value t178066 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t178066, std::floor((3.0 * num(f13096(7.0, sd_80160, s2_80162))))); }), Value(0.4)}; invoke(t178064, NM(84), SITE(118428), t178065, uint32_t(6)); }); });
}
}
if (less(f13096(({ double t178067 = (40.0 + (i_80173 * 3.0)); (t178067 + e_80174); }), sd_80160, s2_80162), Value(0.4), 0)) {
(void)({ const Value t178068 = B13_80157; ({ const Value t178069[] = {Value((X_80175 - 0.1)), Value((Y_80176 - 0.4)), Value(1.5), Value(0.45), add(sd_80160, Value(e_80174)), Value(1.3)}; invoke(t178068, NM(72), SITE(118429), t178069, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_80169) {
{
{ double i_80178 = 0.0;
for (; (i_80178 <= f3_80170); (i_80178 = (i_80178 + 1.0))) {
(void)({ const Value t178071 = B13_80157; ({ const Value t178072[] = {Value(x_80165), Value(((3.6 + (i_80178 * hh_80171)) - 0.1)), Value(W9_80164), Value(0.22), G.TIMBER_3013, Value(0.3)}; invoke(t178071, NM(84), SITE(118430), t178072, uint32_t(6)); }); });
} }
{ double e_80179 = 0.0;
for (; (e_80179 < 4.0); (e_80179 = (e_80179 + 1.0))) {
(void)({ const Value t178074 = B13_80157; ({ const Value t178075[] = {Value((x_80165 + (e_80179 * 2.27))), Value(3.6), Value(0.2), Value((H6_80166 - 3.6)), G.TIMBER_3013, Value(0.3)}; invoke(t178074, NM(84), SITE(118431), t178075, uint32_t(6)); }); });
} }
(void)({ const Value t178076 = B13_80157; ({ const Value t178077[] = {listed({listed({Value((x_80165 + 0.2)), Value(3.7)}), listed({Value((x_80165 + 2.0)), Value((3.6 + hh_80171))})}), G.TIMBER_3013, Value(0.18)}; invoke(t178076, NM(49), SITE(118432), t178077, uint32_t(3)); }); });
(void)({ const Value t178078 = B13_80157; ({ const Value t178079[] = {listed({listed({Value(((x_80165 + W9_80164) - 0.2)), Value(3.7)}), listed({Value(((x_80165 + W9_80164) - 2.0)), Value((3.6 + hh_80171))})}), G.TIMBER_3013, Value(0.18)}; invoke(t178078, NM(49), SITE(118433), t178079, uint32_t(3)); }); });
}
}
if (less(f13096(8.0, sd_80160, s2_80162), Value(0.5), 0)) {
{
(void)({ const Value t178080 = B13_80157; ({ const Value t178081[] = {Value(x_80165), Value(0.0), Value(W9_80164), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t178080, NM(84), SITE(118434), t178081, uint32_t(6)); }); });
{ double e_80180 = 0.0;
for (; (e_80180 < 3.0); (e_80180 = (e_80180 + 1.0))) {
{
double X_80181 = ((x_80165 + 0.5) + (e_80180 * 2.15));
(void)({ const Value t178083 = B13_80157; ({ const Value t178084[] = {listed({listed({Value(X_80181), Value(0.0)}), listed({Value(X_80181), Value(2.0)}), listed({Value(X_80181), Value(3.1), Value((X_80181 + 0.85)), Value(3.1)}), listed({Value((X_80181 + 1.7)), Value(3.1), Value((X_80181 + 1.7)), Value(2.0)}), listed({Value((X_80181 + 1.7)), Value(0.0)})}), ({ const Value t178085 = B13_80157; ({ const Value t178086[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t178085, NM(81), SITE(118435), t178086, uint32_t(3)); }); }), Value(0.6)}; invoke(t178083, NM(280), SITE(118436), t178084, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t178087 = B13_80157; ({ const Value t178088[] = {Value((x_80165 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t178089 = B13_80157; ({ const Value t178090[] = {G.WARM20_2981, Value(0.95), Value(0.45)}; invoke(t178089, NM(81), SITE(118437), t178090, uint32_t(3)); }); }), Value(0.7)}; invoke(t178087, NM(84), SITE(118438), t178088, uint32_t(6)); }); });
{ double e_80182 = 0.0;
for (; (e_80182 < 7.0); (e_80182 = (e_80182 + 1.0))) {
(void)({ const Value t178092 = B13_80157; ({ const Value t178093[] = {Value(((x_80165 + 0.7) + (e_80182 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f13096((60.0 + e_80182), sd_80160, s2_80162))))), ({ const Value t178094[] = {B13_80157, ({ Value t178095 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t178095, Jmod(e_80182, 4.0)); })}; call(G.dim_3007, undefined, t178094, uint32_t(2)); }), Value(0.0)}; invoke(t178092, NM(84), SITE(118439), t178093, uint32_t(6)); }); });
} }
(void)({ const Value t178096[] = {B13_80157, Value((x_80165 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3013}; call(G.door2_3009, undefined, t178096, uint32_t(5)); });
(void)({ const Value t178097 = B13_80157; ({ const Value t178098[] = {listed({listed({Value((x_80165 + 0.3)), Value(3.1)}), listed({Value((x_80165 + 0.1)), Value(2.6)}), listed({Value((x_80165 + 4.7)), Value(2.6)}), listed({Value((x_80165 + 4.5)), Value(3.1)})}), ({ Value t178099 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t178099, std::floor((3.0 * num(f13096(9.0, sd_80160, s2_80162))))); })}; invoke(t178097, NM(280), SITE(118440), t178098, uint32_t(2)); }); });
(void)({ const Value t178100 = B13_80157; ({ const Value t178101[] = {({ const Value t178102[] = {G.OLD2_3015, add(Value((num(n3_80161) * 2.0)), s2_80162)}; call(G.nameAt_3014, undefined, t178102, uint32_t(2)); }), Value((x_80165 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_80157, NM(153), SITE(118441))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t178100, NM(39), SITE(118442), t178101, uint32_t(5)); }); });
}
}
(void)({ const Value t178103 = B13_80157; ({ const Value t178104[] = {listed({listed({Value((x_80165 + 6.7)), Value(3.0)}), listed({Value((x_80165 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t178103, NM(49), SITE(118443), t178104, uint32_t(3)); }); });
(void)({ const Value t178105 = B13_80157; ({ const Value t178106[] = {Value((x_80165 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t178107 = B13_80157; ({ const Value t178108[] = {G.WARM20_2981, Value(1.0), Value(0.7)}; invoke(t178107, NM(81), SITE(118444), t178108, uint32_t(3)); }); }), Value(0.5)}; invoke(t178105, NM(84), SITE(118445), t178106, uint32_t(6)); }); });
if (truthy(get(B13_80157, NM(153), SITE(118446)))) {
(void)({ const Value t178109 = B13_80157; ({ const Value t178110[] = {Value((x_80165 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2981, Value(0.5)}; invoke(t178109, NM(245), SITE(118447), t178110, uint32_t(5)); }); });
}
}
}
return undefined;
}
// wash 92272
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80371 = c[0]; 
(void)({ const Value t178593 = E2_80371; ({ const Value t178594[] = {TX(857), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t178593, NM(482), SITE(118657), t178594, uint32_t(5)); }); });
(void)({ const Value t178595[] = {E2_80371, Value(5.0)}; call(G.cloth2_3025, undefined, t178595, uint32_t(2)); });
if (less(get(E2_80371, NM(1070), SITE(118658)), Value(0.4), 1)) {
(void)({ const Value t178596 = E2_80371; ({ const Value t178597[] = {Value(1.0), Value(2.9), made(SHAPE(1904), {TX(378), Value((-1.0)), Value(0.0)})}; invoke(t178596, NM(700), SITE(118659), t178597, uint32_t(3)); }); });
}
return undefined;
}
// slide 92304
Value w13143(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80388 = c[0]; 
(void)({ const Value t178645 = E2_80388; ({ const Value t178646[] = {TX(985), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t178645, NM(482), SITE(118693), t178646, uint32_t(5)); }); });
if (truthy(({ const bool t178647 = less(get(E2_80388, NM(1070), SITE(118694)), Value(0.3), 1); !t178647 ? Value(t178647) : get(E2_80388, NM(298), SITE(118695)); }))) {
{
double u_80389 = Jmod(num(({ double t178650 = (num(get(E2_80388, NM(160), SITE(118696))) / 6.0); add(Value(t178650), ({ const Value t178648 = E2_80388; ({ const Value t178649[] = {Value(4.0)}; invoke(t178648, NM(165), SITE(118697), t178649, uint32_t(1)); }); })); })), 1.0);
if ((u_80389 < 0.45)) {
{
double q2_80390 = Jpow(num(({ const Value t178651[] = {Value(u_80389), Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t178651, uint32_t(3)); })), 1.3);
(void)({ const Value t178652[] = {E2_80388, Value(1.0), ({ const Value t178653[] = {Value((-1.0)), Value(3.1), Value(q2_80390)}; call(G.mix3_257, undefined, t178653, uint32_t(3)); }), made(SHAPE(1908), {TX(1214), Value(1.0), ({ const Value t178654[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_80390 * 1.12)))}; call(G.mix3_257, undefined, t178654, uint32_t(3)); })})}; call(G.kid2_3027, undefined, t178652, uint32_t(4)); });
}
} else {
if ((u_80389 < 0.7)) {
(void)({ const Value t178655[] = {E2_80388, Value(1.0), Value(3.6), made(SHAPE(4), {TX(1130), Value((-1.0))})}; call(G.kid2_3027, undefined, t178655, uint32_t(4)); });
}
}
(void)({ const Value t178656[] = {E2_80388, Value(2.0), Value((-1.6)), made(SHAPE(1908), {TX(378), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_80389 - 0.5)))))})}; call(G.kid2_3027, undefined, t178656, uint32_t(4)); });
}
}
return undefined;
}
// busker 92341
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80404 = c[0]; 
Value k_80405 = (truthy(double(i32(num(get(E2_80404, NM(148), SITE(118737)))) & i32(1.0))) ? TX(1317) : TX(1094));
if (less(get(E2_80404, NM(1070), SITE(118738)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178696 = E2_80404; ({ const Value t178697[] = {Value(1.0), Value(0.0), made(SHAPE(1911), {k_80405, (equal(k_80405, TX(1094)) ? TX(1094) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178696, NM(700), SITE(118739), t178697, uint32_t(3)); }); });
(void)({ const Value t178698 = get(E2_80404, NM(797), SITE(118740)); ({ const Value t178699[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t178700 = E2_80404; ({ const Value t178701[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t178700, NM(200), SITE(118741), t178701, uint32_t(1)); }); }), Value(true)}; invoke(t178698, NM(84), SITE(118742), t178699, uint32_t(6)); }); });
for (Walk t178702(({ const Value t178704 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t178704, NM(52), SITE(118743), nullptr, uint32_t(0)); })); t178702.next();) { const Value t178703 = listOf(t178702.now()); Value i_80406 = element(t178703, 0.0); Value x_80407 = element(t178703, 1.0);
if (less(({ const Value t178705 = E2_80404; ({ const Value t178706[] = {add(Value(10.0), i_80406)}; invoke(t178705, NM(165), SITE(118744), t178706, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t178707 = E2_80404; ({ const Value t178708[] = {add(Value(2.0), i_80406), x_80407, ({ Obj* t178709 = object(3); t178709->put(NM(151), element(listed({TX(1323), TX(88), TX(87)}), i_80406)); t178709->put(NM(152), Value((-1.0))); copyInto(t178709, (equal(i_80406, Value(1.0)) ? made(SHAPE(537), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178709}; })}; invoke(t178707, NM(700), SITE(118745), t178708, uint32_t(3)); }); });
}
}
(void)({ const Value t178710[] = {E2_80404, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3024, undefined, t178710, uint32_t(5)); });
return undefined;
}
// gauge 94883
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80768 = c[0]; 
(void)({ const Value t179404[] = {B13_80768, G.HULL2_3121, G.DADO_3122}; call(G.base5_3120, undefined, t179404, uint32_t(3)); });
(void)({ const Value t179405 = B13_80768; ({ const Value t179406[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t179405, NM(267), SITE(119249), t179406, uint32_t(5)); }); });
(void)({ const Value t179407 = B13_80768; ({ const Value t179408[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t179407, NM(267), SITE(119250), t179408, uint32_t(4)); }); });
Value c2_80769 = get(B13_80768, NM(167), SITE(119251));
{ double i_80770 = 0.0;
for (; (i_80770 <= 40.0); (i_80770 = (i_80770 + 1.0))) {
{
double a2_80771 = (M_PI * (1.25 - ((1.5 * i_80770) / 40.0))); double r_80772 = (truthy(Jmod(i_80770, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t179410 = B13_80768; ({ const Value t179411[] = {listed({listed({Value(((-1.6) + (std::cos(a2_80771) * r_80772))), Value((3.2 + (std::sin(a2_80771) * r_80772)))}), listed({Value(((-1.6) + (std::cos(a2_80771) * 1.36))), Value((3.2 + (std::sin(a2_80771) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_80770, 5.0)) ? 0.03 : 0.06))}; invoke(t179410, NM(49), SITE(119252), t179411, uint32_t(3)); }); });
}
} }
(void)({ const Value t179412 = c2_80769; invoke(t179412, NM(186), SITE(119253), nullptr, uint32_t(0)); });
(void)({ const Value t179413 = c2_80769; ({ const Value t179414[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t179413, NM(202), SITE(119254), t179414, uint32_t(5)); }); });
(void)({ const Value t179417 = ({ const Value t179415 = B13_80768; ({ const Value t179416[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t179415, NM(730), SITE(119255), t179416, uint32_t(1)); }); }); set(c2_80769, NM(185), t179417, SITE(119256)); t179417; });
(void)({ const double t179418 = 0.12; set(c2_80769, NM(189), Value(t179418), SITE(119257)); t179418; });
(void)({ const Value t179419 = c2_80769; invoke(t179419, NM(190), SITE(119258), nullptr, uint32_t(0)); });
(void)({ const Value t179420 = B13_80768; ({ const Value t179421[] = {TX(8716), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t179420, NM(39), SITE(119259), t179421, uint32_t(5)); }); });
for (Walk t179422(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8717)}), listed({Value(20.0), TX(8718)}), listed({Value(30.0), TX(8719)}), listed({Value(40.0), TX(8720)})})); t179422.next();) { const Value t179423 = listOf(t179422.now()); Value i_80773 = element(t179423, 0.0); Value t_80774 = element(t179423, 1.0);
{
double a2_80775 = (M_PI * (1.25 - ((1.5 * num(i_80773)) / 40.0)));
(void)({ const Value t179424 = B13_80768; ({ const Value t179425[] = {t_80774, Value(((-1.6) + (std::cos(a2_80775) * 0.9))), Value((3.12 + (std::sin(a2_80775) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t179424, NM(39), SITE(119260), t179425, uint32_t(6)); }); });
}
}
(void)({ const Value t179426 = B13_80768; ({ const Value t179427[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t179426, NM(49), SITE(119261), t179427, uint32_t(3)); }); });
(void)({ const Value t179428 = B13_80768; ({ const Value t179429[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t179428, NM(84), SITE(119262), t179429, uint32_t(6)); }); });
for (Walk t179430(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t179430.next();) { const Value t179431 = listOf(t179430.now()); Value x_80776 = element(t179431, 0.0); Value y_80777 = element(t179431, 1.0);
(void)({ const Value t179432 = B13_80768; ({ const Value t179433[] = {x_80776, y_80777, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t179432, NM(267), SITE(119263), t179433, uint32_t(5)); }); });
}
{ double e_80778 = 0.0;
for (; (e_80778 < 5.0); (e_80778 = (e_80778 + 1.0))) {
(void)({ const Value t179435 = B13_80768; ({ const Value t179436[] = {Value((1.95 + (e_80778 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t179437 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t179437, Jmod(e_80778, 3.0)); })}; invoke(t179435, NM(84), SITE(119264), t179436, uint32_t(5)); }); });
} }
(void)({ const Value t179438 = B13_80768; ({ const Value t179439[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t179438, NM(84), SITE(119265), t179439, uint32_t(5)); }); });
(void)({ const Value t179440[] = {B13_80768, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3123, undefined, t179440, uint32_t(4)); });
(void)({ const Value t179441[] = {B13_80768, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3119, undefined, t179441, uint32_t(2)); });
return undefined;
}
// quad 95225
Value w13291(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80868 = c.fn->held_()[0]; const Value p_80871 = c.fn->held_()[1]; const Value X_80869 = c.fn->held_()[2]; const Value G17_80870 = c.fn->held_()[3];  Value a2_80875 = c[0]; Value b_80876 = c[1]; Value h0_80877 = c[2]; Value h1_80878 = c[3]; Value col_80879 = c[4]; Value t179701 = c[5]; if (t179701.undef()) t179701 = Value(0.0); Value d0_80880 = t179701; Value t179702 = c[6]; if (t179702.undef()) t179702 = d0_80880; Value d1_80881 = t179702; Value t179703 = c[7]; if (t179703.undef()) t179703 = Value(0.5); Value ink2_80882 = t179703; 
const Value t179704 = K_80868; needObject(t179704); Value c2_80883 = get(t179704, NM(167), SITE(119376));
(void)({ const Value t179705 = c2_80883; invoke(t179705, NM(186), SITE(119377), nullptr, uint32_t(0)); });
(void)({ const Value t179706 = c2_80883; ({ Arr* t179707 = array(1); spread(t179707, f13290(a2_80875, h0_80877, d0_80880, K_80868, X_80869, G17_80870)); const Value t179707r = invoke(t179706, NM(193), SITE(119378), t179707->a, uint32_t(t179707->n)); keep(t179707); t179707r; }); });
(void)({ const Value t179708 = c2_80883; ({ Arr* t179709 = array(1); spread(t179709, f13290(b_80876, h0_80877, d1_80881, K_80868, X_80869, G17_80870)); const Value t179709r = invoke(t179708, NM(192), SITE(119379), t179709->a, uint32_t(t179709->n)); keep(t179709); t179709r; }); });
(void)({ const Value t179710 = c2_80883; ({ Arr* t179711 = array(1); spread(t179711, f13290(b_80876, h1_80878, d1_80881, K_80868, X_80869, G17_80870)); const Value t179711r = invoke(t179710, NM(192), SITE(119380), t179711->a, uint32_t(t179711->n)); keep(t179711); t179711r; }); });
(void)({ const Value t179712 = c2_80883; ({ Arr* t179713 = array(1); spread(t179713, f13290(a2_80875, h1_80878, d0_80880, K_80868, X_80869, G17_80870)); const Value t179713r = invoke(t179712, NM(192), SITE(119381), t179713->a, uint32_t(t179713->n)); keep(t179713); t179713r; }); });
(void)({ const Value t179714 = c2_80883; invoke(t179714, NM(191), SITE(119382), nullptr, uint32_t(0)); });
(void)({ const Value t179715 = col_80879; set(c2_80883, NM(27), t179715, SITE(119383)); t179715; });
(void)({ const Value t179716 = c2_80883; invoke(t179716, NM(188), SITE(119384), nullptr, uint32_t(0)); });
if (truthy(ink2_80882)) {
{
(void)({ const Value t179719 = ({ const Value t179717 = K_80868; ({ const Value t179718[] = {G.BLACK17_3109, ink2_80882}; invoke(t179717, NM(268), SITE(119385), t179718, uint32_t(2)); }); }); set(c2_80883, NM(185), t179719, SITE(119386)); t179719; });
(void)({ const double t179720 = 0.8; set(c2_80883, NM(189), Value(t179720), SITE(119387)); t179720; });
(void)({ const Value t179721 = c2_80883; invoke(t179721, NM(190), SITE(119388), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// FAKE 95469
Value w13292(const Call& c) { (void)c;     Value c2_80884 = c[0]; Value w_80885 = c[1]; Value t179722 = c[2]; if (t179722.undef()) t179722 = Value(3.0); Value time_80886 = t179722; Value t179723 = c[3]; if (t179723.undef()) t179723 = Value(20.0); Value S37_80887 = t179723; Value t179724 = c[4]; if (t179724.undef()) t179724 = Value(0.0); Value X_80888 = t179724; Value t179725 = c[5]; if (t179725.undef()) t179725 = Value(1.0); Value z_80889 = t179725; 
return made(SHAPE(1940), {c2_80884, Value((num(S37_80887) * num(z_80889))), Value(0.0), Value(0.0), time_80886, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w13293, "PX", 1, {X_80888, S37_80887}, 2)), Value(function(w13294, "PY", 1, {S37_80887}, 2)), made(SHAPE(93), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w13295, "F", 1, {}, 2)), Value(function(w13296, "css", 1, {}, 2)), Value(function(w13297, "mixc", 3, {}, 2)), ({ const Value t179726 = w_80885; truthy(t179726) ? t179726 : made(SHAPE(1934), {Value(function(w13298, "height", 0, {}, 2))}); }), made(SHAPE(1935), {Value(function(w13299, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// H6 96883
double f13400(double x_81484, double W9_81480) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t181460[] = {Value(x_81484), Value(((-W9_81480) * 0.2)), Value(W9_81480)}; call(G.ease_259, undefined, t181460, uint32_t(3)); })), 1.6)));
}
// upTo 97433
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value z_81806 = c[0]; 
{ double i_81807 = 1.0;
for (; ({ double t182263 = i_81807; less(Value(t182263), lengthOf(G.RISE2_3227, SITE(120934)), 0); }); (i_81807 = (i_81807 + 1.0))) {
if (less(z_81806, element(({ Value t182264 = G.RISE2_3227; element(t182264, i_81807); }), 0.0), 2)) {
{
const Value t182266 = listOf(({ Value t182265 = G.RISE2_3227; element(t182265, (i_81807 - 1.0)); })); Value a2_81808 = element(t182266, 0.0); Value p_81809 = element(t182266, 1.0); const Value t182268 = listOf(({ Value t182267 = G.RISE2_3227; element(t182267, i_81807); })); Value b_81810 = element(t182268, 0.0); Value q2_81811 = element(t182268, 1.0);
return ({ const Value t182269[] = {p_81809, q2_81811, Value(Jmax(0.0, ({ double t182270 = (num(z_81806) - num(a2_81808)); (t182270 / (num(b_81810) - num(a2_81808))); })))}; call(G.mix3_257, undefined, t182269, uint32_t(3)); });
}
}
} }
return Value(4300.0);
}
// function 97452
Value w13454(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_81832 = c.fn->held_()[0];  Value X_81833 = c[0]; Value z_81834 = c[1]; Value base10_81835 = c[2]; Value k_81836 = c[3]; Value sd_81837 = c[4]; Value w_81838 = c[5]; 
Value h4_81839 = ({ const Value t182313[] = {X_81833, z_81834, base10_81835, k_81836, sd_81837}; call(f3_81832, undefined, t182313, uint32_t(5)); });
if (!truthy(w_81838)) {
return h4_81839;
}
Value q2_81840 = (less(z_81834, Value(2400.0), 0) ? ({ const Value t182314[] = {w_81838, X_81833, ((equal(k_81836, Value(706.0)) || equal(k_81836, Value(711.0))) ? Value((63.7 - num(z_81834))) : z_81834)}; call(G.levelled_2975, undefined, t182314, uint32_t(3)); }) : Value(0.0));
if (less(q2_81840, Value(0.0), 1)) {
(void)(h4_81839 = ({ const Value t182315[] = {h4_81839, Value((num(base10_81835) - 0.35)), q2_81840}; call(G.mix3_257, undefined, t182315, uint32_t(3)); }));
}
Value m3_81841 = ({ const Value t182316[] = {w_81838, X_81833}; call(G.massifAt_2976, undefined, t182316, uint32_t(2)); });
if (less(m3_81841, Value(0.0), 1)) {
{
Value t_81842 = ({ const Value t182317[] = {w_81838, X_81833}; call(G.underAt_2963, undefined, t182317, uint32_t(2)); }); double d_81843 = (truthy(t_81842) ? ({ double t182318 = (num(X_81833) - num(get(t_81842, NM(78), SITE(120935)))); Jmin(t182318, (num(get(t_81842, NM(76), SITE(120936))) - num(X_81833))); }) : ((-1400.0) * (1.0 - num(m3_81841)))); double u_81844 = ((d_81843 + ({ double t182320 = (num(z_81834) - 34.0); (t182320 * (0.7 + (0.5 * num(({ const Value t182319[] = {sd_81837, Value(1810.0), add(Value((num(X_81833) / 700.0)), z_81834)}; call(G.noise_261, undefined, t182319, uint32_t(3)); }))))); })) - 14.0);
if ((u_81844 > 0.0)) {
(void)(h4_81839 = Value(({ Value t182326 = h4_81839; Jmax(num(t182326), num(add(base10_81835, Value(({ double t182325 = (num(({ const Value t182321[] = {m3_81841, Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t182321, uint32_t(3)); })) * Jmin((u_81844 * 0.82), (240.0 + (Jmin(num(z_81834), 1800.0) * 0.42)))); (t182325 * ({ double t182324 = (0.8 + (0.3 * num(({ const Value t182322[] = {sd_81837, add(k_81836, Value(1820.0)), Value((num(X_81833) / ((num(z_81834) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t182322, uint32_t(3)); })))); (t182324 + (0.08 * num(({ const Value t182323[] = {sd_81837, add(k_81836, Value(1821.0)), Value((num(X_81833) / ((num(z_81834) * 0.05) + 14.0)))}; call(G.noise_261, undefined, t182323, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_81839;
}
// down2 97752
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value K_81907 = c[0]; Value P16_81908 = c[1]; Value t_81909 = c[2]; Value a2_81910 = c[3]; Value top3_81911 = c[4]; Value h4_81912 = c[5]; Value col_81913 = c[6]; Value t182384 = c[7]; if (t182384.undef()) t182384 = Value(700.0); Value w_81914 = t182384; Value t182385 = c[8]; if (t182385.undef()) t182385 = Value(1.08); Value pitch_81915 = t182385; 
if (((num(h4_81912) * num(get(P16_81908, NM(270), SITE(120960)))) < 3.0)) {
return undefined;
}
const Value t182386 = K_81907; needObject(t182386); Value c2_81916 = get(t182386, NM(167), SITE(120961));
(void)({ const Value t182388 = ({ const Value t182387[] = {Value((num(h4_81912) * num(get(P16_81908, NM(270), SITE(120962))))), w_81914}; call(G.JF_3251, undefined, t182387, uint32_t(2)); }); set(c2_81916, NM(26), t182388, SITE(120963)); t182388; });
(void)({ const Value t182389 = TX(11); set(c2_81916, NM(31), t182389, SITE(120964)); t182389; });
(void)({ const Value t182390 = col_81913; set(c2_81916, NM(27), t182390, SITE(120965)); t182390; });
double y_81917 = (num(top3_81911) - (num(h4_81912) * 0.86));
for (Walk t182391(t_81909); t182391.next();) { Value q2_81918 = t182391.now();
{
if (equal(q2_81918, TX(8752))) {
{
(void)({ const Value t182392 = c2_81916; ({ const Value t182393[] = {Value(({ Value t182397 = ({ const Value t182394 = P16_81908; ({ const Value t182395[] = {a2_81910}; invoke(t182394, NM(122), SITE(120966), t182395, uint32_t(1)); }); }); (num(t182397) - ({ double t182396 = (0.05 * num(h4_81912)); (t182396 * num(get(P16_81908, NM(270), SITE(120967)))); })); })), ({ const Value t182398 = P16_81908; ({ const Value t182399[] = {Value(({ double t182400 = y_81917; (t182400 + (num(h4_81912) * 0.78)); }))}; invoke(t182398, NM(276), SITE(120968), t182399, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t182401 = (0.1 * num(h4_81912)); (t182401 * num(get(P16_81908, NM(270), SITE(120969)))); }))), Value(({ double t182402 = (num(h4_81912) * 0.8); (t182402 * num(get(P16_81908, NM(270), SITE(120970)))); }))}; invoke(t182392, NM(46), SITE(120971), t182393, uint32_t(4)); }); });
}
} else {
{
double s2_81919 = (truthy(({ const Value t182403 = G.SMALL4_3259; ({ const Value t182404[] = {q2_81918}; invoke(t182403, NM(311), SITE(120972), t182404, uint32_t(1)); }); })) ? (0.1 * num(h4_81912)) : 0.0);
(void)({ const Value t182405 = c2_81916; ({ const Value t182406[] = {q2_81918, ({ const Value t182407 = P16_81908; ({ const Value t182408[] = {add(a2_81910, Value(s2_81919))}; invoke(t182407, NM(122), SITE(120973), t182408, uint32_t(1)); }); }), ({ const Value t182409 = P16_81908; ({ const Value t182410[] = {Value((y_81917 + s2_81919))}; invoke(t182409, NM(276), SITE(120974), t182410, uint32_t(1)); }); })}; invoke(t182405, NM(33), SITE(120975), t182406, uint32_t(3)); }); });
}
}
(void)(y_81917 = ({ double t182411 = y_81917; (t182411 - (num(h4_81912) * num(pitch_81915))); }));
}
}
(void)({ const Value t182412 = TX(13); set(c2_81916, NM(31), t182412, SITE(120976)); t182412; });
return undefined;
}
// X 97950
double f13517(double u_82124, double b_82118, Value s2_82117) { 
return ((b_82118 * std::sin((u_82124 * 2.6))) + (0.08 * std::sin(num(add(Value((u_82124 * 7.0)), s2_82117)))));
}
// oden 102517
Value w13800(const Call& c) { Globals& G = *now_; (void)c;     Value K_83937 = c[0]; Value q2_83938 = c[1]; Value T5_83939 = c[2]; 
Value P16_83940 = ({ const Value t187294[] = {K_83937, T5_83939}; call(G.at8_3407, undefined, t187294, uint32_t(2)); });
(void)({ const Value t187295 = T5_83939; ({ const Value t187296[] = {get(T5_83939, NM(7), SITE(123496)), get(T5_83939, NM(8), SITE(123497)), Value(1.8)}; invoke(t187295, NM(346), SITE(123498), t187296, uint32_t(3)); }); });
(void)({ const Value t187297[] = {K_83937, P16_83940, Value(3.0), TX(2310), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_83938, NM(148), SITE(123499))}; call(G.stand4_3414, undefined, t187297, uint32_t(7)); });
(void)({ const Value t187298[] = {K_83937, P16_83940, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3274, undefined, t187298, uint32_t(8)); });
(void)({ const Value t187299[] = {K_83937, P16_83940, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_83938, NM(148), SITE(123500))}; call(G.steam_3310, undefined, t187299, uint32_t(8)); });
(void)({ const Value t187300 = K_83937; ({ const Value t187301[] = {Value((num(get(q2_83938, NM(78), SITE(123501))) - 0.2)), add(get(q2_83938, NM(146), SITE(123502)), Value(0.4)), ({ Obj* t187302 = object(4); copyInto(t187302, ({ const Value t187303 = K_83937; ({ const Value t187304[] = {get(q2_83938, NM(148), SITE(123503))}; invoke(t187303, NM(384), SITE(123504), t187304, uint32_t(1)); }); })); t187302->put(NM(101), TX(2189)); t187302->put(NM(113), Value(1.0)); t187302->put(NM(114), TX(2189)); Value{t187302}; })}; invoke(t187300, NM(164), SITE(123505), t187301, uint32_t(3)); }); });
{ double e_83941 = 0.0;
for (; (e_83941 < 2.0); (e_83941 = (e_83941 + 1.0))) {
(void)({ const Value t187306 = K_83937; ({ const Value t187307[] = {Value(({ double t187308 = (num(get(q2_83938, NM(78), SITE(123506))) - 1.0); (t187308 + (e_83941 * 1.3)); })), Value((num(get(q2_83938, NM(146), SITE(123507))) - 0.4)), ({ Obj* t187309 = object(4); copyInto(t187309, ({ const Value t187310 = K_83937; ({ const Value t187311[] = {({ Value t187312 = add(get(q2_83938, NM(148), SITE(123508)), Value(2.0)); add(t187312, Value(e_83941)); })}; invoke(t187310, NM(384), SITE(123509), t187311, uint32_t(1)); }); })); t187309->put(NM(151), TX(1214)); t187309->put(NM(722), TX(1392)); t187309->put(NM(152), Value((truthy(e_83941) ? (-1.0) : 1.0))); Value{t187309}; })}; invoke(t187306, NM(164), SITE(123510), t187307, uint32_t(3)); }); });
} }
return undefined;
}
// mat5 103152
Value f13867(Value q2_84356, Value K_84343, Value T5_84346) { 
return ({ const Value t188509 = K_84343; ({ const Value t188510[] = {({ const Value t188511 = T5_84346; ({ const Value t188512[] = {q2_84356}; invoke(t188511, NM(797), SITE(124186), t188512, uint32_t(1)); }); })}; invoke(t188509, NM(268), SITE(124187), t188510, uint32_t(1)); }); });
}
// function 103179
Value w13871(const Call& c) { (void)c;   const Value P16_84366 = c.fn->held_()[0]; const Value K_84361 = c.fn->held_()[1]; const Value T5_84364 = c.fn->held_()[2];  const Value t188529 = listOf(c[0]); Value t_84372 = element(t188529, 0.0); Value p_84373 = element(t188529, 1.0); Value q2_84374 = element(t188529, 2.0); Value lit7_84375 = element(t188529, 3.0); Value e_84376 = c[1]; 
double y_84377 = (4.9 - (num(e_84376) * 1.14));
(void)({ const Value t188530 = P16_84366; ({ const Value t188531[] = {Value((-1.7)), Value(y_84377), Value(3.4), Value(1.06), f13869(listed({Value(24.0), Value(26.0), Value(30.0)}), K_84361, T5_84364)}; invoke(t188530, NM(84), SITE(124199), t188531, uint32_t(5)); }); });
(void)({ const Value t188532 = P16_84366; ({ const Value t188533[] = {t_84372, Value((-1.55)), Value((y_84377 + 0.34)), Value(0.32), ({ const Value t188534 = K_84361; ({ const Value t188535[] = {q2_84374, Value(1.0)}; invoke(t188534, NM(268), SITE(124200), t188535, uint32_t(2)); }); }), TX(13)}; invoke(t188532, NM(39), SITE(124201), t188533, uint32_t(6)); }); });
(void)({ const Value t188536 = P16_84366; ({ const Value t188537[] = {f13870(p_84373), Value(1.55), Value((y_84377 + 0.18)), Value(0.78), ({ const Value t188538 = K_84361; ({ const Value t188539[] = {lit7_84375, Value(0.98)}; invoke(t188538, NM(268), SITE(124202), t188539, uint32_t(2)); }); }), TX(9)}; invoke(t188536, NM(39), SITE(124203), t188537, uint32_t(6)); }); });
return undefined;
}
// snow 103499
Value w13909(const Call& c) { Globals& G = *now_; (void)c;     Value d_84516 = c[0]; 
Value l_84517 = listed({listed({Value(0.0), Value(320.0)}), listed({Value(70.0), Value(330.0)}), listed({Value(105.0), Value(1300.0)}), listed({Value(150.0), Value(3000.0)}), listed({Value(200.0), Value(3900.0)}), listed({Value(268.0), Value(3700.0)}), listed({Value(290.0), Value(2700.0)}), listed({Value(320.0), Value(1700.0)}), listed({Value(345.0), Value(700.0)}), listed({Value(366.0), Value(320.0)})});
{ double i_84518 = 1.0;
for (; ({ double t188668 = i_84518; less(Value(t188668), lengthOf(l_84517, SITE(124235)), 0); }); (i_84518 = (i_84518 + 1.0))) {
if (less(d_84516, element(element(l_84517, i_84518), 0.0), 2)) {
return ({ const Value t188669[] = {element(element(l_84517, (i_84518 - 1.0)), 1.0), element(element(l_84517, i_84518), 1.0), Value(({ double t188671 = (num(d_84516) - num(element(element(l_84517, (i_84518 - 1.0)), 0.0))); (t188671 / ({ Value t188670 = element(element(l_84517, i_84518), 0.0); (num(t188670) - num(element(element(l_84517, (i_84518 - 1.0)), 0.0))); })); }))}; call(G.mix3_257, undefined, t188669, uint32_t(3)); });
}
} }
return Value(320.0);
}
// grow 104171
Value w13932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_84556 = c[0]; 
while (less(get(self, NM(153), SITE(124276)), n3_84556, 2)) {
{
if (({ Value t188729 = ({ Value t188728 = get(self, NM(150), SITE(124277)); add(t188728, get(self, NM(153), SITE(124278))); }); less(t188729, lengthOf(get(self, NM(122), SITE(124279)), SITE(124280)), 3); })) {
(void)({ const Value t188730 = self; ({ const Value t188731[] = {Value(0.0), Value((G.BLOCK2_3486 * 4.0))}; invoke(t188730, NM(451), SITE(124281), t188731, uint32_t(2)); }); });
}
Value i_84557 = ({ Value t188732 = get(self, NM(150), SITE(124282)); add(t188732, get(self, NM(153), SITE(124283))); }); Value s2_84558 = ({ Value t188734 = get(self, NM(137), SITE(124284)); add(t188734, Value(({ Value t188733 = get(self, NM(153), SITE(124285)); (num(t188733) * G.STEP9_3485); }))); }); Value a0_84559 = ({ Value t188735 = get(self, NM(1428), SITE(124286)); element(t188735, (num(i_84557) - 1.0)); }); Value want_84560 = ({ const Value t188736 = self; ({ const Value t188737[] = {s2_84558}; invoke(t188736, NM(3165), SITE(124287), t188737, uint32_t(1)); }); }); Value was_84561 = ({ const Value t188738 = self; ({ const Value t188739[] = {Value((num(s2_84558) - G.STEP9_3485))}; invoke(t188738, NM(3165), SITE(124288), t188739, uint32_t(1)); }); }); Value k1_84562 = ({ const Value t188740[] = {({ Value t188741 = get(self, NM(1133), SITE(124289)); element(t188741, (num(i_84557) - 1.0)); }), a0_84559, want_84560, was_84561}; call(G.turn3_3491, undefined, t188740, uint32_t(4)); }); Value a2_84563 = add(a0_84559, Value((num(k1_84562) * G.STEP9_3485)));
(void)({ const Value t188742 = k1_84562; put(get(self, NM(1133), SITE(124290)), i_84557, t188742); t188742; });
(void)({ const Value t188743 = a2_84563; put(get(self, NM(1428), SITE(124291)), i_84557, t188743); t188743; });
(void)({ Value t188748 = get(self, NM(122), SITE(124293)); ({ const Value t188747 = ({ Value t188746 = ({ Value t188744 = get(self, NM(122), SITE(124292)); element(t188744, (num(i_84557) - 1.0)); }); add(t188746, Value(({ double t188745 = std::sin((num(add(a2_84563, a0_84559)) / 2.0)); (t188745 * G.STEP9_3485); }))); }); put(t188748, i_84557, t188747); t188747; }); });
(void)({ Value t188753 = get(self, NM(790), SITE(124295)); ({ const double t188752 = ({ Value t188751 = ({ Value t188749 = get(self, NM(790), SITE(124294)); element(t188749, (num(i_84557) - 1.0)); }); (num(t188751) - ({ double t188750 = std::cos((num(add(a2_84563, a0_84559)) / 2.0)); (t188750 * G.STEP9_3485); })); }); put(t188753, i_84557, Value(t188752)); t188752; }); });
({ const Value t188754 = self; const Value t188756 = get(t188754, NM(153), SITE(124296)); const double t188757 = (num(t188756) + 1.0); set(t188754, NM(153), Value(t188757), SITE(124297)); t188757; });
}
}
return undefined;
}
// function 104392
Value w13958(const Call& c) { (void)c;   const Value draw__84679 = c.fn->held_()[0]; const Value K_84710 = c.fn->held_()[1];   
return ({ const Value t189040[] = {K_84710}; call(draw__84679, undefined, t189040, uint32_t(1)); });
}
// function 104403
Value w13961(const Call& c) { (void)c;     Value q2_84727 = c[0]; 
return Value(less(element(q2_84727, 5.0), Value(0.12), 1));
}
// plain_ 104636
Value f13990(Value o_84847, Value W9_84842) { 
return ({ const Value t189310 = o_84847; ({ const Value t189311[] = {Value(function(w13991, "", 2, {W9_84842}, 2))}; invoke(t189310, NM(16), SITE(124766), t189311, uint32_t(1)); }); });
}
// function 104636
Value w13991(const Call& c) { (void)c;   const Value W9_84842 = c.fn->held_()[0];  Value v2_84848 = c[0]; Value i_84849 = c[1]; 
return Value(Jmin(255.0, ({ double t189312 = (num(v2_84848) * 255.0); (t189312 / Jmax(40.0, num(element(W9_84842, i_84849)))); })));
}
// edgeOf3 105798
Value w14043(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84997 = c[0]; Value s2_84998 = c[1]; Value z2_84999 = c[2]; Value rise_85000 = c[3]; 
return ({ Value t189502 = ({ const Value t189500[] = {Value((0.62 - (num(rise_85000) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_256, undefined, t189500, uint32_t(3)); }); add(t189502, Value((0.5 * (num(({ const Value t189501[] = {sd_84997, Value(86.0), Value(Jround((num(s2_84998) * 2.0))), Value(Jround((num(z2_84999) * 2.0)))}; call(G.hash_260, undefined, t189501, uint32_t(4)); })) - 0.5)))); });
}
// dim4 105928
Value w14046(const Call& c) { (void)c;     Value c2_85009 = c[0]; Value k_85010 = c[1]; 
return listed({Value((num(element(c2_85009, 0.0)) * num(k_85010))), Value((num(element(c2_85009, 1.0)) * num(k_85010))), Value((num(element(c2_85009, 2.0)) * num(k_85010)))});
}
// function 106041
Value w14065(const Call& c) { (void)c;   const Value U2_85177 = c.fn->held_()[0];  Value e_85183 = c[0]; 
return element(U2_85177, e_85183);
}
// coop 106054
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85189 = c[0]; Value sc_85190 = c[1]; Value L3_85191 = c[2]; Value i_85192 = c[3]; 
const Value t189737 = T5_85189; needObject(t189737); Value a2_85193 = get(t189737, NM(134), SITE(124998)); Value box10_85194 = get(t189737, NM(84), SITE(124999)); Value m3_85195 = get(i_85192, NM(78), SITE(125000)); Value steel_85196 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_85197 = 4.55; double w_85198 = 6.4;
(void)({ const Value t189738[] = {Value((num(m3_85195) - w_85198)), add(m3_85195, Value(w_85198)), Value(7.0), Value(17.6), Value(y_85197), Value((y_85197 + 0.42)), ({ const Value t189739 = sc_85190; ({ const Value t189740[] = {steel_85196}; invoke(t189739, NM(315), SITE(125001), t189740, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box10_85194, undefined, t189738, uint32_t(9)); });
(void)({ const Value t189741[] = {T5_85189, L3_85191, Value(((num(m3_85195) - w_85198) - 0.02)), add(add(m3_85195, Value(w_85198)), Value(0.02)), Value(6.98), Value(17.62), Value((y_85197 + 0.13)), Value((y_85197 + 0.29)), G.BARN_641}; call(G.ring3_3594, undefined, t189741, uint32_t(9)); });
for (Walk t189742(listed({Value((-4.8)), Value(4.8)})); t189742.next();) { Value s2_85209 = t189742.now();
(void)({ const Value t189743[] = {Value((num(add(m3_85195, s2_85209)) - 0.09)), add(add(m3_85195, s2_85209), Value(0.09)), Value((G.P14_3586 - 0.09)), Value((G.P14_3586 + 0.09)), Value(0.15), Value(y_85197), steel_85196}; call(box10_85194, undefined, t189743, uint32_t(7)); });
}
Value wall5_85199 = (truthy(Jmod(num(get(i_85192, NM(144), SITE(125002))), 3.0)) ? steel_85196 : ({ const Value t189744[] = {i_85192}; call(G.brickOf_642, undefined, t189744, uint32_t(1)); })); Value s0_85200 = add(m3_85195, Value(9.4)); Value s1_85201 = add(m3_85195, Value(14.2)); double o0_85202 = 28.0; double o1_85203 = 33.6; double O2_85204 = ((o0_85202 + o1_85203) / 2.0); double h4_85205 = 16.4; double r_85206 = 18.2; Value cap4_85207 = ({ const Value t189745 = sc_85190; ({ const Value t189746[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t189745, NM(315), SITE(125003), t189746, uint32_t(1)); }); }); Value dark5_85208 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t189747[] = {s0_85200, s1_85201, Value(o0_85202), Value(o1_85203), Value((num(({ const Value t189748 = global(NM(14), SITE(125004)); ({ Arr* t189749 = array(2); t189749->push(Value(0.0)); spread(t189749, ({ const Value t189750 = listed({s0_85200, s1_85201}); ({ const Value t189751[] = {Value(function(w14069, "", 1, {Value(o0_85202), Value(o1_85203), T5_85189}, 2))}; invoke(t189750, NM(506), SITE(125005), t189751, uint32_t(1)); }); })); const Value t189749r = invoke(t189748, NM(257), SITE(125006), t189749->a, uint32_t(t189749->n)); keep(t189749); t189749r; }); })) - 0.25)), Value(h4_85205), wall5_85199}; call(box10_85194, undefined, t189747, uint32_t(7)); });
(void)({ const Value t189752 = L3_85191; ({ const Value t189753[] = {({ const Value t189754[] = {Value((num(s0_85200) - 0.3)), Value((o0_85202 - 0.3)), Value((h4_85205 - 0.1))}; call(a2_85193, undefined, t189754, uint32_t(3)); }), ({ const Value t189755[] = {Value((num(s0_85200) - 0.3)), Value((o1_85203 + 0.3)), Value((h4_85205 - 0.1))}; call(a2_85193, undefined, t189755, uint32_t(3)); }), ({ const Value t189756[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value((o1_85203 + 0.3)), Value(r_85206)}; call(a2_85193, undefined, t189756, uint32_t(3)); }), ({ const Value t189757[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value((o0_85202 - 0.3)), Value(r_85206)}; call(a2_85193, undefined, t189757, uint32_t(3)); }), cap4_85207, Value(3.0)}; invoke(t189752, NM(1665), SITE(125007), t189753, uint32_t(6)); }); });
(void)({ const Value t189758 = L3_85191; ({ const Value t189759[] = {({ const Value t189760[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value((o0_85202 - 0.3)), Value(r_85206)}; call(a2_85193, undefined, t189760, uint32_t(3)); }), ({ const Value t189761[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value((o1_85203 + 0.3)), Value(r_85206)}; call(a2_85193, undefined, t189761, uint32_t(3)); }), ({ const Value t189762[] = {add(s1_85201, Value(0.3)), Value((o1_85203 + 0.3)), Value((h4_85205 - 0.1))}; call(a2_85193, undefined, t189762, uint32_t(3)); }), ({ const Value t189763[] = {add(s1_85201, Value(0.3)), Value((o0_85202 - 0.3)), Value((h4_85205 - 0.1))}; call(a2_85193, undefined, t189763, uint32_t(3)); }), ({ const Value t189764[] = {cap4_85207, Value(0.8)}; call(G.dim4_3587, undefined, t189764, uint32_t(2)); }), Value(3.0)}; invoke(t189758, NM(1665), SITE(125008), t189759, uint32_t(6)); }); });
(void)({ const Value t189765 = L3_85191; ({ const Value t189766[] = {({ const Value t189767[] = {s1_85201, Value(o0_85202), Value(h4_85205)}; call(a2_85193, undefined, t189767, uint32_t(3)); }), ({ const Value t189768[] = {s0_85200, Value(o0_85202), Value(h4_85205)}; call(a2_85193, undefined, t189768, uint32_t(3)); }), ({ const Value t189769[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value(o0_85202), Value((r_85206 - 0.1))}; call(a2_85193, undefined, t189769, uint32_t(3)); }), ({ const Value t189770[] = {Value((num(add(s0_85200, s1_85201)) / 2.0)), Value(o0_85202), Value((r_85206 - 0.1))}; call(a2_85193, undefined, t189770, uint32_t(3)); }), ({ const Value t189771[] = {wall5_85199, Value(0.76)}; call(G.dim4_3587, undefined, t189771, uint32_t(2)); }), Value(3.0)}; invoke(t189765, NM(1665), SITE(125009), t189766, uint32_t(6)); }); });
{
double q2_85212 = 14.2;
(void)({ const Value t189772 = L3_85191; ({ const Value t189773[] = {({ const Value t189774[] = {Value((num(s0_85200) - 0.03)), Value((O2_85204 - 0.4)), Value(q2_85212)}; call(a2_85193, undefined, t189774, uint32_t(3)); }), ({ const Value t189775[] = {Value((num(s0_85200) - 0.03)), Value((O2_85204 + 0.4)), Value(q2_85212)}; call(a2_85193, undefined, t189775, uint32_t(3)); }), ({ const Value t189776[] = {Value((num(s0_85200) - 0.03)), Value((O2_85204 + 0.4)), Value((q2_85212 + 0.7))}; call(a2_85193, undefined, t189776, uint32_t(3)); }), ({ const Value t189777[] = {Value((num(s0_85200) - 0.03)), Value((O2_85204 - 0.4)), Value((q2_85212 + 0.7))}; call(a2_85193, undefined, t189777, uint32_t(3)); }), dark5_85208, Value(3.0)}; invoke(t189772, NM(1665), SITE(125010), t189773, uint32_t(6)); }); });
(void)({ const Value t189778 = L3_85191; ({ const Value t189779[] = {({ const Value t189780[] = {add(s0_85200, Value(2.8)), Value((o0_85202 - 0.03)), Value(q2_85212)}; call(a2_85193, undefined, t189780, uint32_t(3)); }), ({ const Value t189781[] = {add(s0_85200, Value(2.0)), Value((o0_85202 - 0.03)), Value(q2_85212)}; call(a2_85193, undefined, t189781, uint32_t(3)); }), ({ const Value t189782[] = {add(s0_85200, Value(2.0)), Value((o0_85202 - 0.03)), Value((q2_85212 + 0.7))}; call(a2_85193, undefined, t189782, uint32_t(3)); }), ({ const Value t189783[] = {add(s0_85200, Value(2.8)), Value((o0_85202 - 0.03)), Value((q2_85212 + 0.7))}; call(a2_85193, undefined, t189783, uint32_t(3)); }), dark5_85208, Value(3.0)}; invoke(t189778, NM(1665), SITE(125011), t189779, uint32_t(6)); }); });
(void)({ const Value t189784 = L3_85191; ({ const Value t189785[] = {({ const Value t189786[] = {Value((num(s0_85200) - 0.06)), Value((o0_85202 + 0.8)), Value(0.0)}; call(a2_85193, undefined, t189786, uint32_t(3)); }), ({ const Value t189787[] = {Value((num(s0_85200) - 0.06)), Value((o0_85202 + 1.0)), Value(0.0)}; call(a2_85193, undefined, t189787, uint32_t(3)); }), ({ const Value t189788[] = {Value((num(s0_85200) - 0.06)), Value((o0_85202 + 1.0)), Value(15.8)}; call(a2_85193, undefined, t189788, uint32_t(3)); }), ({ const Value t189789[] = {Value((num(s0_85200) - 0.06)), Value((o0_85202 + 0.8)), Value(15.8)}; call(a2_85193, undefined, t189789, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t189784, NM(1665), SITE(125012), t189785, uint32_t(6)); }); });
}
return Value(y_85197);
}
// p 106118
Value f14081(double x_85296, double y_85297, Value a2_85235, double s2_85248, double d_85290, double o_85249, Value g_85250) { 
return ({ const Value t189951[] = {Value((s2_85248 + d_85290)), Value((o_85249 + x_85296)), add(g_85250, Value(y_85297))}; call(a2_85235, undefined, t189951, uint32_t(3)); });
}
// line 106667
Value w14120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_85472 = c[0]; 
Value l_85473 = ({ const Value t190198 = get(self, NM(270), SITE(125255)); ({ const Value t190199[] = {get(g_85472, NM(78), SITE(125256))}; invoke(t190198, NM(203), SITE(125257), t190199, uint32_t(1)); }); });
if (truthy(l_85473)) {
return l_85473;
}
Value F7_85474 = ({ Value t190200 = G.LINES2_3633; element(t190200, get(g_85472, NM(124), SITE(125258))); }); Value c2_85475 = get(self, NM(167), SITE(125259)); Value z_85476 = ({ const Value t190201 = self; ({ const Value t190202[] = {g_85472, F7_85474}; invoke(t190201, NM(3178), SITE(125260), t190202, uint32_t(2)); }); }); double lat2_85477 = (30.0 - num(z_85476)); double n3_85478 = std::ceil(({ Value t190203 = add(get(F7_85474, NM(376), SITE(125261)), Value(100.0)); (num(t190203) / G.GAP2_3634); })); Value G17_85479 = Value(array()); Value top3_85480 = Value(array()); Value S37_85481 = Value(array());
{ double e_85487 = (-n3_85478);
for (; (e_85487 <= n3_85478); (e_85487 = (e_85487 + 1.0))) {
{
Value X_85488 = ({ Value t190206 = get(g_85472, NM(78), SITE(125262)); add(t190206, Value(({ double t190205 = e_85487; (t190205 * G.GAP2_3634); }))); });
(void)({ const Value t190207 = G17_85479; ({ const Value t190208[] = {({ const Value t190209 = self; ({ const Value t190210[] = {X_85488, Value(lat2_85477)}; invoke(t190209, NM(397), SITE(125263), t190210, uint32_t(2)); }); })}; invoke(t190207, NM(2), SITE(125264), t190208, uint32_t(1)); }); });
if (truthy(({ const Value t190211 = lengthOf(S37_85481, SITE(125265)); !truthy(t190211) ? t190211 : Value(double(i32(e_85487) & i32(1.0))); }))) {
(void)({ const Value t190212 = S37_85481; ({ const Value t190213[] = {element(S37_85481, (num(lengthOf(S37_85481, SITE(125266))) - 1.0))}; invoke(t190212, NM(2), SITE(125267), t190213, uint32_t(1)); }); });
} else {
{
Value eye4_85489 = add(({ const Value t190214 = get(c2_85475, NM(4), SITE(125268)); ({ const Value t190215[] = {X_85488}; invoke(t190214, NM(42), SITE(125269), t190215, uint32_t(1)); }); }), Value(2.0));
double t_85490 = (-9.0);
for (Walk t190216(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t190216.next();) { Value u_85491 = t190216.now();
(void)(t_85490 = ({ double t190219 = t_85490; Jmax(t190219, ((num(({ const Value t190217 = self; ({ const Value t190218[] = {X_85488, Value((lat2_85477 * num(u_85491)))}; invoke(t190217, NM(397), SITE(125270), t190218, uint32_t(2)); }); })) - num(eye4_85489)) / num(u_85491))); }));
}
(void)({ const Value t190220 = S37_85481; ({ const Value t190221[] = {add(add(eye4_85489, Value(t_85490)), Value(1.0))}; invoke(t190220, NM(2), SITE(125271), t190221, uint32_t(1)); }); });
}
}
}
} }
Value N8_85482 = lengthOf(G17_85479, SITE(125272)); double d_85483 = ({ Value t190222 = get(F7_85474, NM(3179), SITE(125273)); (num(t190222) * G.GAP2_3634); }); double most2_85485 = (truthy(get(F7_85474, NM(107), SITE(125274))) ? 14.0 : 17.0);
{ double i_85496 = 0.0;
for (; less(Value(i_85496), N8_85482, 0); (i_85496 = (i_85496 + 1.0))) {
(void)({ const Value t190224 = top3_85480; ({ const Value t190225[] = {Value(({ Value t190228 = element(G17_85479, i_85496); Jmax(num(t190228), ({ double t190227 = ({ Value t190226 = element(S37_85481, i_85496); (num(t190226) - num(get(F7_85474, NM(668), SITE(125275)))); }); Jmin(t190227, (f14121(Value(i_85496), G17_85479) + most2_85485)); })); }))}; invoke(t190224, NM(2), SITE(125276), t190225, uint32_t(1)); }); });
} }
{ double i_85497 = 1.0;
for (; less(Value(i_85497), N8_85482, 0); (i_85497 = (i_85497 + 1.0))) {
(void)({ double t190232 = i_85497; ({ const double t190231 = ({ Value t190230 = element(top3_85480, i_85497); Jmax(num(t190230), (num(element(top3_85480, (i_85497 - 1.0))) - d_85483)); }); put(top3_85480, Value(t190232), Value(t190231)); t190231; }); });
} }
{ double i_85498 = (num(N8_85482) - 2.0);
for (; (i_85498 >= 0.0); (i_85498 = (i_85498 - 1.0))) {
(void)({ double t190236 = i_85498; ({ const double t190235 = ({ Value t190234 = element(top3_85480, i_85498); Jmax(num(t190234), (num(element(top3_85480, (i_85498 + 1.0))) - d_85483)); }); put(top3_85480, Value(t190236), Value(t190235)); t190235; }); });
} }
Value H6_85486 = ({ const Value t190237 = G17_85479; ({ const Value t190238[] = {Value(function(w14122, "", 2, {top3_85480, Value(most2_85485), G17_85479}, 2))}; invoke(t190237, NM(16), SITE(125277), t190238, uint32_t(1)); }); });
{ double r_85501 = 0.0;
for (; (r_85501 < 6.0); (r_85501 = (r_85501 + 1.0))) {
{ double i_85502 = 1.0;
for (; ({ double t190241 = i_85502; (t190241 < (num(N8_85482) - 1.0)); }); (i_85502 = (i_85502 + 1.0))) {
(void)({ Value t190248 = H6_85486; double t190249 = i_85502; ({ const double t190247 = (num(({ Value t190246 = ({ Value t190244 = ({ Value t190242 = H6_85486; element(t190242, (i_85502 - 1.0)); }); add(t190244, Value((2.0 * num(({ Value t190243 = H6_85486; element(t190243, i_85502); }))))); }); add(t190246, ({ Value t190245 = H6_85486; element(t190245, (i_85502 + 1.0)); })); })) / 4.0); put(t190248, Value(t190249), Value(t190247)); t190247; }); });
} }
} }
(void)(H6_85486 = ({ const Value t190250 = H6_85486; ({ const Value t190251[] = {Value(function(w14123, "", 2, {G17_85479, F7_85474}, 2))}; invoke(t190250, NM(16), SITE(125278), t190251, uint32_t(1)); }); }));
(void)(l_85473 = ({ Obj* t190252 = object(9); copyInto(t190252, F7_85474); t190252->put(NM(124), get(g_85472, NM(124), SITE(125279))); t190252->put(NM(78), get(g_85472, NM(78), SITE(125280))); t190252->put(NM(146), z_85476); t190252->put(NM(144), get(g_85472, NM(144), SITE(125281))); t190252->put(NM(426), Value(lat2_85477)); t190252->put(NM(153), Value(n3_85478)); t190252->put(NM(227), H6_85486); t190252->put(NM(457), G17_85479); Value{t190252}; }));
if (less(get(get(self, NM(270), SITE(125282)), NM(204), SITE(125283)), Value(40.0), 1)) {
(void)({ const Value t190253 = get(self, NM(270), SITE(125284)); invoke(t190253, NM(205), SITE(125285), nullptr, uint32_t(0)); });
}
(void)({ const Value t190254 = get(self, NM(270), SITE(125286)); ({ const Value t190255[] = {get(g_85472, NM(78), SITE(125287)), l_85473}; invoke(t190254, NM(206), SITE(125288), t190255, uint32_t(2)); }); });
return l_85473;
}
// function 106714
Value w14129(const Call& c) { (void)c;   const Value z_85520 = c.fn->held_()[0];  Value i_85521 = c[0]; 
return Value((equal(get(i_85521, NM(124), SITE(125319)), TX(231)) ? less(z_85520, Value((num(get(i_85521, NM(146), SITE(125317))) - 120.0)), 1) : (std::fabs((num(get(i_85521, NM(146), SITE(125318))) - num(z_85520))) < 42.0)));
}
// bamboo 108709
Value w14282(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value bam_86491 = c.fn->held_()[1]; const Value a2_86487 = c.fn->held_()[2]; const Value b_86488 = c.fn->held_()[3]; const Value g_86489 = c.fn->held_()[4]; const Value S37_86492 = c.fn->held_()[5];  Value A3_86569 = c[0]; Value B13_86570 = c[1]; 
return f14269(A3_86569, B13_86570, 2.3, Value(function(w14283, "", 3, {K_86486, bam_86491}, 2)), a2_86487, b_86488, g_86489, S37_86492);
}
// siteOf 110009
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value w_86942 = c[0]; 
return (truthy(({ Value t193432; t193432 = ({ const Value t193434 = ({ const Value t193433 = w_86942; if (t193433.none()) goto L193431; get(t193433, NM(1812), SITE(126939)); }); if (t193434.none()) goto L193431; get(t193434, NM(483), SITE(126940)); }); L193431: t193432; })) ? get(w_86942, NM(1812), SITE(126934)) : ({ const Value t193430 = ({ const Value t193429 = ({ Value t193423 = G.SITES_3703; element(t193423, ({ Value t193421; t193421 = ({ const Value t193422 = w_86942; if (t193422.none()) goto L193420; get(t193422, NM(1812), SITE(126935)); }); L193420: t193421; })); }); truthy(t193429) ? t193429 : ({ Value t193428 = G.SITES_3703; element(t193428, ({ Value t193427 = G.LANDS3_3704; element(t193427, ({ Value t193425; t193425 = get(({ const Value t193426 = w_86942; if (t193426.none()) goto L193424; get(t193426, NM(79), SITE(126936)); }), NM(50), SITE(126937)); L193424: t193425; })); })); }); }); truthy(t193430) ? t193430 : get(G.SITES_3703, NM(481), SITE(126938)); }));
}
// function 110435
Value w14374(const Call& c) { (void)c;   const Value y02_87042 = c.fn->held_()[0];   
return y02_87042;
}
// function 110839
Value w14400(const Call& c) { (void)c;   const Value c2_87106 = c.fn->held_()[0];  Value q2_87112 = c[0]; Value i_87113 = c[1]; 
return (truthy(i_87113) ? ({ const Value t193734 = c2_87106; ({ Arr* t193735 = array(1); spread(t193735, q2_87112); const Value t193735r = invoke(t193734, NM(192), SITE(127152), t193735->a, uint32_t(t193735->n)); keep(t193735); t193735r; }); }) : ({ const Value t193736 = c2_87106; ({ Arr* t193737 = array(1); spread(t193737, q2_87112); const Value t193737r = invoke(t193736, NM(193), SITE(127153), t193737->a, uint32_t(t193737->n)); keep(t193737); t193737r; }); }));
}
// pt 111172
Value f14449(Value f3_87383, Value o_87384, Value u_87385, Value out10_87363) { Globals& G = *now_; 
Value b_87386 = ({ const Value t194225[] = {f3_87383, o_87384}; call(G.bow2_3494, undefined, t194225, uint32_t(2)); });
return listed({({ Value t194226 = get(f3_87383, NM(7), SITE(127582)); add(t194226, Value((num(get(f3_87383, NM(167), SITE(127583))) * num(b_87386)))); }), add(Value(({ Value t194227 = get(f3_87383, NM(227), SITE(127584)); (num(t194227) - num(get(out10_87363, NM(8), SITE(127585)))); })), u_87385), ({ Value t194228 = get(f3_87383, NM(146), SITE(127586)); add(t194228, Value((num(get(f3_87383, NM(153), SITE(127587))) * num(b_87386)))); })});
}
Value w14449(const Call& c) { (void)c; const Value out10_87363 = c.fn->held_()[0]; return Value(f14449(c[0], c[1], c[2], out10_87363)); }
// function 111480
Value w14526(const Call& c) { (void)c;   const Value L3_87745 = c.fn->held_()[0]; const Value pt_87747 = c.fn->held_()[1]; const Value f3_87783 = c.fn->held_()[2]; const Value c2_87784 = c.fn->held_()[3];  Value A3_87785 = c[0]; Value B13_87786 = c[1]; Value C6_87787 = c[2]; Value D10_87788 = c[3]; 
return ({ const Value t194833 = L3_87745; ({ const Value t194834[] = {({ Arr* t194835 = array(2); t194835->push(f3_87783); spread(t194835, A3_87785); const Value t194835r = call(pt_87747, undefined, t194835->a, uint32_t(t194835->n)); keep(t194835); t194835r; }), ({ Arr* t194836 = array(2); t194836->push(f3_87783); spread(t194836, B13_87786); const Value t194836r = call(pt_87747, undefined, t194836->a, uint32_t(t194836->n)); keep(t194836); t194836r; }), ({ Arr* t194837 = array(2); t194837->push(f3_87783); spread(t194837, C6_87787); const Value t194837r = call(pt_87747, undefined, t194837->a, uint32_t(t194837->n)); keep(t194837); t194837r; }), ({ Arr* t194838 = array(2); t194838->push(f3_87783); spread(t194838, D10_87788); const Value t194838r = call(pt_87747, undefined, t194838->a, uint32_t(t194838->n)); keep(t194838); t194838r; }), c2_87784, Value(18.0)}; invoke(t194833, NM(1665), SITE(127847), t194834, uint32_t(6)); }); });
}
// function 111715
Value w14585(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88128 = c[0]; 
return Value((num(({ const Value t195282[] = {f3_88128}; call(o_88117, undefined, t195282, uint32_t(1)); })) - e_88121));
}
// function 111745
Value w14607(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0]; const Value e_88185 = c.fn->held_()[1];  Value f3_88187 = c[0]; 
return add(({ const Value t195350[] = {f3_88187}; call(o_88177, undefined, t195350, uint32_t(1)); }), e_88185);
}
// left 111865
bool f14643(Value t0_88386, Value budget_88385) { 
return less(Value((num(({ const Value t195575 = global(NM(580), SITE(128336)); invoke(t195575, NM(581), SITE(128337), nullptr, uint32_t(0)); })) - num(t0_88386))), budget_88385, 0);
}
// add10 112194
Value f14682(Value key7_88579, double w_88580, double lo_88581, double hi_88582, double want_88583, Value paint4_88584, Value sun_88585, Value D10_88575) { if (missing(sun_88585)) sun_88585 = Value(false); 
if (!truthy(({ const Value t195939 = D10_88575; ({ const Value t195940[] = {key7_88579}; invoke(t195939, NM(58), SITE(128741), t195940, uint32_t(1)); }); }))) {
(void)({ const Value t195941 = D10_88575; ({ const Value t195942[] = {key7_88579, made(SHAPE(2053), {key7_88579, Value(w_88580), Value(lo_88581), Value(hi_88582), Value(30.0), Value(want_88583), paint4_88584, TX(212), sun_88585})}; invoke(t195941, NM(206), SITE(128742), t195942, uint32_t(2)); }); });
}
return undefined;
}
// leafy_ 112292
Value w14707(const Call& c) { (void)c;     Value c2_88707 = c[0]; 
return ({ const Value t196069 = ({ const Value t196067 = c2_88707; !truthy(t196067) ? t196067 : Value(({ Value t196066 = element(c2_88707, 1.0); less(t196066, Value((num(element(c2_88707, 0.0)) * 1.005)), 1); })); }); !truthy(t196069) ? t196069 : Value(({ Value t196068 = element(c2_88707, 1.0); less(t196068, Value((num(element(c2_88707, 2.0)) * 1.12)), 1); })); });
}
// doors 113685
Value w14760(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7252;
}
// near11 114708
Value w14816(const Call& c) { (void)c;     Value w_89059 = c[0]; Value X_89060 = c[1]; 
return Value((less(X_89060, Value((num(get(get(w_89059, NM(131), SITE(129415)), NM(78), SITE(129416))) - 420.0)), 1) && less(X_89060, add(({ Value t196918 = get(get(w_89059, NM(131), SITE(129417)), NM(78), SITE(129418)); add(t196918, get(get(w_89059, NM(131), SITE(129419)), NM(76), SITE(129420))); }), Value(500.0)), 0)));
}
// floor 116301
Value w14919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_89549 = c[0]; Value x_89550 = c[1]; Value z_89551 = c[2]; Value s2_89552 = c[3]; 
const Value t197954 = listOf(({ const Value t197952 = get(self, NM(160), SITE(130239)); ({ const Value t197953[] = {add(x_89550, get(out10_89549, NM(7), SITE(130240))), add(z_89551, get(out10_89549, NM(146), SITE(130241))), s2_89552}; invoke(t197952, NM(2388), SITE(130242), t197953, uint32_t(3)); }); })); Value X_89553 = element(t197954, 0.0); Value l_89554 = element(t197954, 1.0); Value p_89555 = ({ const Value t197955 = self; ({ const Value t197956[] = {X_89553, out10_89549}; invoke(t197955, NM(200), SITE(130243), t197956, uint32_t(2)); }); }); Value o_89556 = ({ const Value t197957[] = {p_89555, l_89554}; call(G.unbow_3496, undefined, t197957, uint32_t(2)); }); double side7_89557 = (less(o_89556, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_89556))), add(((side7_89557 < 0.0) ? get(p_89555, NM(1700), SITE(130246)) : get(p_89555, NM(1701), SITE(130247))), Value(0.1)), 0) ? get(p_89555, NM(227), SITE(130244)) : ({ const Value t197958 = self; ({ const Value t197959[] = {p_89555, Value(side7_89557), Value(std::fabs(num(o_89556))), X_89553}; invoke(t197958, NM(1206), SITE(130245), t197959, uint32_t(4)); }); }));
}
// get 116533
Value f14970(Value s2_89841, Value K_89833, Value line9_89718, Value span7_89761, Value fine_89694, Value D10_89693, Value side7_89760) { 
Value l_89842 = ({ const Value t198791 = K_89833; ({ const Value t198792[] = {f14967(s2_89841, fine_89694, D10_89693, side7_89760)}; invoke(t198791, NM(203), SITE(131004), t198792, uint32_t(1)); }); });
if (!truthy(l_89842)) {
{
Value p_89843 = ({ const Value t198793[] = {s2_89841}; call(line9_89718, undefined, t198793, uint32_t(1)); });
(void)({ const Value t198794 = K_89833; ({ const Value t198795[] = {f14967(s2_89841, fine_89694, D10_89693, side7_89760), (l_89842 = ({ const Value t198797 = ({ const Value t198796[] = {p_89843}; call(span7_89761, undefined, t198796, uint32_t(1)); }); ({ const Value t198798[] = {Value(function(w14971, "", 1, {}, 2))}; invoke(t198797, NM(16), SITE(131005), t198798, uint32_t(1)); }); }))}; invoke(t198794, NM(206), SITE(131006), t198795, uint32_t(2)); }); });
}
}
return l_89842;
}
// B13 116899
Value f15035(Value q2_90110, double dx_90103, double dz_90104) { 
return listed({add(element(q2_90110, 0.0), Value(dx_90103)), element(q2_90110, 1.0), add(element(q2_90110, 2.0), Value(dz_90104))});
}
// w 117105
double f15077(Value X_90344, Value q2_90338) { Globals& G = *now_; 
return ({ Value t199538 = get(G.BAY_1337, NM(331), SITE(131621)); (num(t199538) * ({ Value t199537 = ({ const Value t199533[] = {X_90344, get(q2_90338, NM(134), SITE(131622)), ({ Value t199534 = get(q2_90338, NM(134), SITE(131623)); add(t199534, get(G.BAY_1337, NM(367), SITE(131624))); })}; call(G.ease_259, undefined, t199533, uint32_t(3)); }); Jmin(num(t199537), (1.0 - num(({ const Value t199535[] = {X_90344, Value(({ Value t199536 = get(q2_90338, NM(135), SITE(131625)); (num(t199536) - num(get(G.BAY_1337, NM(367), SITE(131626)))); })), get(q2_90338, NM(135), SITE(131627))}; call(G.ease_259, undefined, t199535, uint32_t(3)); })))); })); });
}
// crowned 117219
Value w15099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90524 = c[0]; Value z_90525 = c[1]; Value side7_90526 = c[2]; Value half6_90527 = c[3]; Value out10_90528 = c[4]; 
if (truthy(({ const Value t199791 = get(self, NM(356), SITE(131861)); truthy(t199791) ? t199791 : get(get(self, NM(4), SITE(131862)), NM(131), SITE(131863)); }))) {
return Value(0.0);
}
Value w_90529 = get(self, NM(4), SITE(131864)); Value M7_90530 = construct(global(NM(428), SITE(131865)), nullptr, uint32_t(0)); Value tops2_90531 = Value(function(w15100, "tops2", 3, {M7_90530, out10_90528, side7_90526, w_90529, self}, 2));
double most2_90532 = 0.0;
for (Walk t199792(listed({Value((num(X_90524) - num(half6_90527))), X_90524, add(X_90524, half6_90527)})); t199792.next();) { Value x_90542 = t199792.now();
{
Value D10_90543 = ({ const Value t199793 = self; ({ const Value t199794[] = {Value(std::floor((num(x_90542) / G.PIECE_3969)))}; invoke(t199793, NM(3268), SITE(131866), t199794, uint32_t(1)); }); }); Value p_90544 = ({ const Value t199795 = self; ({ const Value t199796[] = {x_90542, out10_90528}; invoke(t199795, NM(200), SITE(131867), t199796, uint32_t(2)); }); }); double a2_90545 = (std::floor((num(x_90542) / 10.0)) * 10.0); double u_90546 = ((num(x_90542) - a2_90545) / 10.0); double d0_90547 = ({ double t199797 = (num(z_90525) - num((less(side7_90526, Value(0.0), 0) ? add(Value(30.0), get(p_90544, NM(1700), SITE(131868))) : Value(35.6)))); Jmax(t199797, num(add(half6_90527, Value(3.0)))); });
for (Walk t199798(listed({Value(d0_90547), Value((d0_90547 + 10.0))})); t199798.next();) { Value d_90548 = t199798.now();
{
double j_90549 = 0.0;
while ((({ double t199799 = j_90549; (t199799 < (num(lengthOf(D10_90543, SITE(131869))) - 2.0)); }) && less(element(D10_90543, (j_90549 + 1.0)), d_90548, 0))) {
(j_90549 = (j_90549 + 1.0));
}
Value v_90550 = ({ const Value t199800[] = {Value(({ double t199802 = (num(d_90548) - num(element(D10_90543, j_90549))); (t199802 / ({ Value t199801 = element(D10_90543, (j_90549 + 1.0)); (num(t199801) - num(element(D10_90543, j_90549))); })); }))}; call(G.clamp4_256, undefined, t199800, uint32_t(1)); }); Value A3_90551 = ({ const Value t199803[] = {Value(a2_90545), Value(j_90549), D10_90543}; call(tops2_90531, undefined, t199803, uint32_t(3)); }); Value B13_90552 = ({ const Value t199804[] = {Value(a2_90545), Value((j_90549 + 1.0)), D10_90543}; call(tops2_90531, undefined, t199804, uint32_t(3)); }); Value C6_90553 = ({ const Value t199805[] = {Value((a2_90545 + 10.0)), Value(j_90549), D10_90543}; call(tops2_90531, undefined, t199805, uint32_t(3)); }); Value E2_90554 = ({ const Value t199806[] = {Value((a2_90545 + 10.0)), Value((j_90549 + 1.0)), D10_90543}; call(tops2_90531, undefined, t199806, uint32_t(3)); });
(void)(most2_90532 = ({ double t199810 = most2_90532; Jmax(t199810, num(({ const Value t199807[] = {({ const Value t199808[] = {A3_90551, B13_90552, v_90550}; call(G.mix3_257, undefined, t199808, uint32_t(3)); }), ({ const Value t199809[] = {C6_90553, E2_90554, v_90550}; call(G.mix3_257, undefined, t199809, uint32_t(3)); }), Value(u_90546)}; call(G.mix3_257, undefined, t199807, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_90532);
}
// constructor 118433
Value w15232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_91401 = c[0]; Value t201932 = c[1]; if (t201932.undef()) t201932 = Value(object()); Value o_91402 = t201932; 
(void)({ const Value t201933 = c2_91401; set(self, NM(167), t201933, SITE(134243)); t201933; });
(void)({ const Value t201934 = o_91402; set(self, NM(150), t201934, SITE(134244)); t201934; });
(void)({ const bool t201935 = false; set(self, NM(245), Value(t201935), SITE(134245)); t201935; });
(void)({ const bool t201936 = false; set(self, NM(1206), Value(t201936), SITE(134246)); t201936; });
(void)({ const Value t201937 = null; set(self, NM(99), t201937, SITE(134247)); t201937; });
Value b_91403 = ({ const Value t201938 = get(o_91402, NM(6), SITE(134248)); truthy(t201938) ? t201938 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t201945 = ({ Obj* t201939 = object(7); copyInto(t201939, G.INKS_4026); t201939->put(NM(6), b_91403); t201939->put(NM(615), ({ const Value t201940 = get(o_91402, NM(615), SITE(134249)); truthy(t201940) ? t201940 : get(G.INKS_4026, NM(3335), SITE(134250)); })); t201939->put(NM(166), ({ const Value t201941[] = {b_91403, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_4025, undefined, t201941, uint32_t(3)); })); t201939->put(NM(230), ({ const Value t201942[] = {b_91403, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_4025, undefined, t201942, uint32_t(3)); })); t201939->put(NM(247), ({ const Value t201943[] = {b_91403, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_4025, undefined, t201943, uint32_t(3)); })); t201939->put(NM(274), ({ const Value t201944[] = {b_91403, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_4025, undefined, t201944, uint32_t(3)); })); Value{t201939}; }); set(self, NM(87), t201945, SITE(134251)); t201945; });
(void)({ const Value t201947 = ({ const Value t201946 = TX(109); set(c2_91401, NM(184), t201946, SITE(134252)); t201946; }); set(c2_91401, NM(183), t201947, SITE(134253)); t201947; });
return self;
}
// face 122863
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92179 = c[0]; 
(void)({ const Value t205283 = P16_92179; ({ const Value t205284[] = {({ const Value t205285[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx2_4044, undefined, t205285, uint32_t(4)); }), TX(260), Value(0.55)}; invoke(t205283, NM(208), SITE(135323), t205284, uint32_t(3)); }); });
return undefined;
}
// face 124084
Value w15596(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92428 = c[0]; 
(void)({ const Value t206883 = P16_92428; ({ const Value t206884[] = {({ const Value t206885[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4044, undefined, t206885, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t206883, NM(208), SITE(135910), t206884, uint32_t(3)); }); });
return undefined;
}
// ring4 124789
Value w15671(const Call& c) { (void)c;     Value x_92575 = c[0]; Value y_92576 = c[1]; Value r_92577 = c[2]; Value t207590 = c[3]; if (t207590.undef()) t207590 = r_92577; Value q2_92578 = t207590; 
return glue({TX(278), Value((num(x_92575) - num(r_92577))), TX(1), y_92576, TX(9028), r_92577, TX(1), q2_92578, TX(2682), Value((2.0 * num(r_92577))), TX(9029), r_92577, TX(1), q2_92578, TX(2682), Value(((-2.0) * num(r_92577))), TX(6790)});
}
// back3 127049
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93264 = c[0]; Value d_93265 = c[1]; Value y02_93266 = c[2]; Value y12_93267 = c[3]; 
if (truthy(get(get(P16_93264, NM(150), SITE(137706)), NM(724), SITE(137707)))) {
return undefined;
}
(void)({ const Value t212213 = P16_93264; ({ const Value t212214[] = {d_93265, G.SUIT2_4216}; invoke(t212213, NM(208), SITE(137708), t212214, uint32_t(2)); }); });
(void)({ const Value t212215 = P16_93264; ({ const Value t212216[] = {d_93265, y02_93266, y12_93267, listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.5), TX(260), Value(0.12)}), listed({Value(0.8), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t212215, NM(271), SITE(137709), t212216, uint32_t(4)); }); });
(void)({ const Value t212217 = P16_93264; ({ const Value t212218[] = {d_93265, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.2), TX(260), Value(0.0)}), listed({Value(0.8), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t212217, NM(1870), SITE(137710), t212218, uint32_t(4)); }); });
(void)({ const Value t212219 = P16_93264; ({ const Value t212220[] = {d_93265, Value(0.4), TX(260), Value(0.6)}; invoke(t212219, NM(210), SITE(137711), t212220, uint32_t(4)); }); });
return undefined;
}
// rear 129006
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93620 = c[0]; 
(void)({ const Value t216229[] = {P16_93620, ({ const Value t216230[] = {TX(11028)}; call(G.run4_4203, undefined, t216230, uint32_t(1)); }), Value(2.1), TX(2619)}; call(G.tube6_4226, undefined, t216229, uint32_t(4)); });
(void)({ const Value t216231[] = {P16_93620, TX(11029), Value(3.4), TX(260), Value(0.1)}; call(G.tube6_4226, undefined, t216231, uint32_t(5)); });
(void)({ const Value t216232 = P16_93620; ({ const Value t216233[] = {({ const Value t216234[] = {TX(11030)}; call(G.run4_4203, undefined, t216234, uint32_t(1)); }), Value(0.9), TX(2619), Value(1.0)}; invoke(t216232, NM(574), SITE(139045), t216233, uint32_t(4)); }); });
(void)({ const Value t216235 = P16_93620; ({ const Value t216236[] = {({ const Value t216237[] = {TX(11031)}; call(G.half2_4200, undefined, t216237, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216235, NM(208), SITE(139046), t216236, uint32_t(2)); }); });
Value t_93621 = ({ const Value t216238[] = {TX(11032)}; call(G.half2_4200, undefined, t216238, uint32_t(1)); });
(void)({ const Value t216239 = P16_93620; ({ const Value t216240[] = {t_93621}; invoke(t216239, NM(208), SITE(139047), t216240, uint32_t(1)); }); });
(void)({ const Value t216241 = P16_93620; ({ const Value t216242[] = {t_93621, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(1.0), TX(1867), Value(0.1)})})}; invoke(t216241, NM(271), SITE(139048), t216242, uint32_t(4)); }); });
(void)({ const Value t216243 = P16_93620; ({ const Value t216244[] = {TX(11033), Value(2.0), TX(2619), Value(1.0)}; invoke(t216243, NM(574), SITE(139049), t216244, uint32_t(4)); }); });
(void)({ const Value t216245[] = {P16_93620, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216245, uint32_t(3)); });
(void)({ const Value t216246[] = {P16_93620, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4218, undefined, t216246, uint32_t(2)); });
(void)({ const Value t216247[] = {P16_93620, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4218, undefined, t216247, uint32_t(2)); });
(void)({ const Value t216248[] = {P16_93620, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4220}; call(G.limb4_4218, undefined, t216248, uint32_t(3)); });
(void)({ const Value t216249[] = {P16_93620, Value(154.0)}; call(G.hat3_4221, undefined, t216249, uint32_t(2)); });
(void)({ const Value t216250[] = {P16_93620, ({ const Value t216251[] = {TX(11034)}; call(G.half2_4200, undefined, t216251, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4219, undefined, t216250, uint32_t(4)); });
(void)({ const Value t216252 = P16_93620; ({ const Value t216253[] = {({ const Value t216254[] = {TX(11035)}; call(G.shut_4202, undefined, t216254, uint32_t(1)); }), TX(281)}; invoke(t216252, NM(135), SITE(139050), t216253, uint32_t(2)); }); });
(void)({ const Value t216255 = P16_93620; ({ const Value t216256[] = {({ const Value t216257[] = {TX(11035)}; call(G.shut_4202, undefined, t216257, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t216255, NM(1871), SITE(139051), t216256, uint32_t(4)); }); });
(void)({ const Value t216258 = P16_93620; ({ const Value t216259[] = {({ const Value t216260[] = {TX(11035)}; call(G.shut_4202, undefined, t216260, uint32_t(1)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t216258, NM(574), SITE(139052), t216259, uint32_t(4)); }); });
(void)({ const Value t216261 = P16_93620; ({ const Value t216262[] = {({ const Value t216263[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4204, undefined, t216263, uint32_t(3)); }), TX(2619)}; invoke(t216261, NM(208), SITE(139053), t216262, uint32_t(2)); }); });
(void)({ const Value t216264 = P16_93620; ({ const Value t216265[] = {({ const Value t216266[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4204, undefined, t216266, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t216264, NM(271), SITE(139054), t216265, uint32_t(4)); }); });
(void)({ const Value t216267 = P16_93620; ({ const Value t216268[] = {({ const Value t216269[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4204, undefined, t216269, uint32_t(3)); }), Value(0.4), TX(260), Value(0.7)}; invoke(t216267, NM(210), SITE(139055), t216268, uint32_t(4)); }); });
(void)({ const Value t216270 = P16_93620; ({ const Value t216271[] = {({ const Value t216272[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov3_4204, undefined, t216272, uint32_t(3)); }), TX(260)}; invoke(t216270, NM(208), SITE(139056), t216271, uint32_t(2)); }); });
(void)({ const Value t216273 = P16_93620; ({ const Value t216274[] = {({ const Value t216275[] = {TX(11036)}; call(G.shut_4202, undefined, t216275, uint32_t(1)); }), TX(2636)}; invoke(t216273, NM(135), SITE(139057), t216274, uint32_t(2)); }); });
(void)({ const Value t216276 = P16_93620; ({ const Value t216277[] = {({ const Value t216278[] = {TX(11036)}; call(G.shut_4202, undefined, t216278, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t216276, NM(1871), SITE(139058), t216277, uint32_t(4)); }); });
(void)({ const Value t216279 = P16_93620; ({ const Value t216280[] = {({ const Value t216281[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov3_4204, undefined, t216281, uint32_t(3)); }), TX(2619)}; invoke(t216279, NM(135), SITE(139059), t216280, uint32_t(2)); }); });
(void)({ const Value t216282 = P16_93620; ({ const Value t216283[] = {({ const Value t216284[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4205, undefined, t216284, uint32_t(5)); }), TX(2619)}; invoke(t216282, NM(208), SITE(139060), t216283, uint32_t(2)); }); });
(void)({ const Value t216285[] = {P16_93620, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4225, undefined, t216285, uint32_t(4)); });
(void)({ const Value t216286 = P16_93620; ({ const Value t216287[] = {({ const Value t216288[] = {TX(11037)}; call(G.half2_4200, undefined, t216288, uint32_t(1)); }), ({ const Value t216289[] = {P16_93620}; call(G.second3_4227, undefined, t216289, uint32_t(1)); })}; invoke(t216286, NM(208), SITE(139061), t216287, uint32_t(2)); }); });
Value b_93622 = ({ const Value t216290[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4205, undefined, t216290, uint32_t(5)); });
(void)({ const Value t216291 = P16_93620; ({ const Value t216292[] = {b_93622, ({ const Value t216293[] = {P16_93620}; call(G.second3_4227, undefined, t216293, uint32_t(1)); })}; invoke(t216291, NM(208), SITE(139062), t216292, uint32_t(2)); }); });
(void)({ const Value t216294 = P16_93620; ({ const Value t216295[] = {b_93622, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t216294, NM(271), SITE(139063), t216295, uint32_t(4)); }); });
(void)({ const Value t216296 = P16_93620; ({ const Value t216297[] = {b_93622, Value(0.4), TX(260), Value(0.6)}; invoke(t216296, NM(210), SITE(139064), t216297, uint32_t(4)); }); });
(void)({ const Value t216298 = P16_93620; ({ const Value t216299[] = {TX(11038), Value(0.35), TX(260), Value(0.5)}; invoke(t216298, NM(210), SITE(139065), t216299, uint32_t(4)); }); });
Value g_93623 = ({ const Value t216300[] = {TX(11039)}; call(G.half2_4200, undefined, t216300, uint32_t(1)); });
(void)({ const Value t216301 = P16_93620; ({ const Value t216302[] = {g_93623}; invoke(t216301, NM(208), SITE(139066), t216302, uint32_t(1)); }); });
(void)({ const Value t216303 = P16_93620; ({ const Value t216304[] = {g_93623, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1867), Value(0.9)}), listed({Value(0.24), TX(1867), Value(0.5)}), listed({Value(0.3), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t216303, NM(271), SITE(139067), t216304, uint32_t(4)); }); });
(void)({ const Value t216305 = P16_93620; ({ const Value t216306[] = {g_93623, Value(0.4), TX(2593), Value(0.7)}; invoke(t216305, NM(210), SITE(139068), t216306, uint32_t(4)); }); });
(void)({ const Value t216307 = P16_93620; ({ const Value t216308[] = {TX(47), ({ const Value t216309[] = {TX(11040)}; call(G.shut_4202, undefined, t216309, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t216307, NM(292), SITE(139069), t216308, uint32_t(3)); }); });
return undefined;
}
// function 130892
Value w15932(const Call& c) { (void)c;     Value __94118 = c[0]; Value x_94119 = c[1]; Value y_94120 = c[2]; 
return glue({Value((-num(x_94119))), TX(1), y_94120});
}
// rear 131110
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94202 = c[0]; 
(void)({ const Value t219766 = P16_94202; ({ const Value t219767[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t219766, NM(723), SITE(140425), t219767, uint32_t(3)); }); });
(void)({ const Value t219768 = P16_94202; ({ const Value t219769[] = {TX(11757), TX(260)}; invoke(t219768, NM(208), SITE(140426), t219769, uint32_t(2)); }); });
(void)({ const Value t219770[] = {P16_94202, ({ const Value t219771[] = {G.S26_4302}; call(G.hull5_4283, undefined, t219771, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2147), {Value(0.34)})}; call(G.shell3_4287, undefined, t219770, uint32_t(5)); });
(void)({ const Value t219772[] = {P16_94202, ({ const Value t219773[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4283, undefined, t219773, uint32_t(1)); }), ({ const Value t219774[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4283, undefined, t219774, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane8_4288, undefined, t219772, uint32_t(5)); });
(void)({ const Value t219775 = P16_94202; ({ const Value t219776[] = {({ const Value t219777[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4283, undefined, t219777, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(0.7), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t219775, NM(271), SITE(140427), t219776, uint32_t(4)); }); });
(void)({ const Value t219778 = P16_94202; ({ const Value t219779[] = {TX(11758), Value(0.5), TX(2593), Value(0.75)}; invoke(t219778, NM(574), SITE(140428), t219779, uint32_t(4)); }); });
(void)({ const Value t219780 = P16_94202; ({ const Value t219781[] = {({ const Value t219782[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4283, undefined, t219782, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t219780, NM(271), SITE(140429), t219781, uint32_t(4)); }); });
(void)({ const Value t219783 = P16_94202; ({ const Value t219784[] = {TX(11759), Value(0.4), TX(2593), Value(0.6)}; invoke(t219783, NM(574), SITE(140430), t219784, uint32_t(4)); }); });
(void)({ const Value t219785 = P16_94202; ({ const Value t219786[] = {({ const Value t219787[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4285, undefined, t219787, uint32_t(5)); }), TX(260)}; invoke(t219785, NM(208), SITE(140431), t219786, uint32_t(2)); }); });
(void)({ const Value t219788 = P16_94202; ({ const Value t219789[] = {({ const Value t219790[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4286, undefined, t219790, uint32_t(3)); }), TX(2636)}; invoke(t219788, NM(208), SITE(140432), t219789, uint32_t(2)); }); });
(void)({ const Value t219791 = P16_94202; ({ const Value t219792[] = {TX(11760), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t219791, NM(271), SITE(140433), t219792, uint32_t(4)); }); });
(void)({ const Value t219793 = P16_94202; ({ const Value t219794[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t219793, NM(635), SITE(140434), t219794, uint32_t(4)); }); });
(void)({ const Value t219795 = P16_94202; ({ const Value t219796[] = {TX(11761), TX(260)}; invoke(t219795, NM(135), SITE(140435), t219796, uint32_t(2)); }); });
(void)({ const Value t219797 = P16_94202; ({ const Value t219798[] = {TX(11762), Value(0.7), TX(380), Value(0.85)}; invoke(t219797, NM(574), SITE(140436), t219798, uint32_t(4)); }); });
(void)({ const Value t219799 = P16_94202; ({ const Value t219800[] = {TX(11763), Value(0.7), TX(380), Value(0.85)}; invoke(t219799, NM(574), SITE(140437), t219800, uint32_t(4)); }); });
(void)({ const Value t219801 = P16_94202; ({ const Value t219802[] = {TX(1954), TX(11764)}; invoke(t219801, NM(292), SITE(140438), t219802, uint32_t(2)); }); });
(void)({ const Value t219803 = P16_94202; ({ const Value t219804[] = {TX(2612), TX(11765)}; invoke(t219803, NM(292), SITE(140439), t219804, uint32_t(2)); }); });
(void)({ const Value t219805 = P16_94202; ({ const Value t219806[] = {TX(11766), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t219805, NM(135), SITE(140440), t219806, uint32_t(2)); }); });
(void)({ const Value t219807 = P16_94202; ({ const Value t219808[] = {TX(11767), Value(0.4), TX(380), Value(0.55)}; invoke(t219807, NM(574), SITE(140441), t219808, uint32_t(4)); }); });
(void)({ const Value t219809 = P16_94202; ({ const Value t219810[] = {TX(4977), TX(11768)}; invoke(t219809, NM(292), SITE(140442), t219810, uint32_t(2)); }); });
(void)({ const Value t219811 = P16_94202; ({ const Value t219812[] = {TX(210), TX(11769)}; invoke(t219811, NM(292), SITE(140443), t219812, uint32_t(2)); }); });
(void)({ const Value t219813 = P16_94202; ({ const Value t219814[] = {TX(11770), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219813, NM(135), SITE(140444), t219814, uint32_t(2)); }); });
for (Walk t219815(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t219815.next();) { Value y_94203 = t219815.now();
(void)({ const Value t219816 = P16_94202; ({ const Value t219817[] = {glue({TX(11771), y_94203, TX(11772), y_94203}), Value(0.22), TX(260), Value(0.28)}; invoke(t219816, NM(574), SITE(140445), t219817, uint32_t(4)); }); });
}
(void)({ const Value t219818 = P16_94202; ({ const Value t219819[] = {TX(11773), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t219818, NM(1871), SITE(140446), t219819, uint32_t(4)); }); });
(void)({ const Value t219820 = P16_94202; ({ const Value t219821[] = {TX(11774), Value(0.7), TX(2593), Value(0.8)}; invoke(t219820, NM(210), SITE(140447), t219821, uint32_t(4)); }); });
(void)({ const Value t219822 = P16_94202; ({ const Value t219823[] = {({ const Value t219824[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4283, undefined, t219824, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t219822, NM(271), SITE(140448), t219823, uint32_t(4)); }); });
(void)({ const Value t219825 = P16_94202; ({ const Value t219826[] = {({ const Value t219827[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4283, undefined, t219827, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t219825, NM(271), SITE(140449), t219826, uint32_t(4)); }); });
(void)({ const Value t219828 = P16_94202; ({ const Value t219829[] = {TX(11775), Value(0.4), TX(2593), Value(0.5)}; invoke(t219828, NM(210), SITE(140450), t219829, uint32_t(4)); }); });
(void)({ const Value t219830 = P16_94202; ({ const Value t219831[] = {TX(11776), Value(0.35), TX(2593), Value(0.3)}; invoke(t219830, NM(210), SITE(140451), t219831, uint32_t(4)); }); });
(void)({ const Value t219832 = P16_94202; ({ const Value t219833[] = {TX(11777), TX(260)}; invoke(t219832, NM(208), SITE(140452), t219833, uint32_t(2)); }); });
(void)({ const Value t219834 = P16_94202; ({ const Value t219835[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219834, NM(901), SITE(140453), t219835, uint32_t(5)); }); });
(void)({ const Value t219836 = P16_94202; ({ const Value t219837[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219836, NM(901), SITE(140454), t219837, uint32_t(5)); }); });
(void)({ const Value t219838 = P16_94202; ({ const Value t219839[] = {TX(11778), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t219838, NM(1871), SITE(140455), t219839, uint32_t(4)); }); });
return undefined;
}
// dash 132029
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94381 = c[0]; 
(void)({ const Value t221396 = P16_94381; ({ const Value t221397[] = {TX(12088), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t221396, NM(208), SITE(141054), t221397, uint32_t(2)); }); });
Value s2_94382 = TX(12089);
(void)({ const Value t221398 = P16_94381; ({ const Value t221399[] = {s2_94382, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221398, NM(208), SITE(141055), t221399, uint32_t(2)); }); });
(void)({ const Value t221400 = P16_94381; ({ const Value t221401[] = {s2_94382, Value((-34.0)), Value((-22.0)), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)}), Value(0.7)})})}; invoke(t221400, NM(271), SITE(141056), t221401, uint32_t(4)); }); });
(void)({ const Value t221402 = P16_94381; ({ const Value t221403[] = {TX(12090), Value(0.5), TX(260), Value(0.9)}; invoke(t221402, NM(210), SITE(141057), t221403, uint32_t(4)); }); });
(void)({ const Value t221404 = P16_94381; ({ const Value t221405[] = {({ const Value t221406[] = {Value((-66.0)), Value((-31.0)), Value(34.0), Value(4.4), Value(1.0)}; call(G.rr_4285, undefined, t221406, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t221404, NM(208), SITE(141058), t221405, uint32_t(2)); }); });
{ double x_94385 = (-64.0);
for (; (x_94385 < (-33.0)); (void)(x_94385 = (x_94385 + 1.6))) {
(void)({ const Value t221408 = P16_94381; ({ const Value t221409[] = {glue({TX(278), Value(x_94385), TX(12091), Value(x_94385), TX(12092)}), Value(0.25), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t221408, NM(210), SITE(141059), t221409, uint32_t(4)); }); });
} }
(void)({ const Value t221410 = P16_94381; ({ const Value t221411[] = {({ const Value t221412[] = {Value(30.6), Value((-38.4)), Value(20.8), Value(8.4), Value(1.4)}; call(G.rr_4285, undefined, t221412, uint32_t(5)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t221410, NM(208), SITE(141060), t221411, uint32_t(2)); }); });
{ double y_94386 = (-37.0);
for (; (y_94386 < (-30.6)); (void)(y_94386 = (y_94386 + 1.5))) {
(void)({ const Value t221414 = P16_94381; ({ const Value t221415[] = {glue({TX(11715), Value(y_94386), TX(11999), Value(y_94386)}), Value(0.35), TX(260), Value(0.8)}; invoke(t221414, NM(210), SITE(141061), t221415, uint32_t(4)); }); });
} }
(void)({ const Value t221416 = P16_94381; ({ const Value t221417[] = {({ const Value t221418[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4285, undefined, t221418, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t221416, NM(208), SITE(141062), t221417, uint32_t(2)); }); });
(void)({ const Value t221419 = P16_94381; ({ const Value t221420[] = {({ const Value t221421[] = {Value(66.0), Value((-31.6)), Value(16.0), Value(5.0), Value(0.7)}; call(G.rr_4285, undefined, t221421, uint32_t(5)); }), Value((-31.6)), Value((-26.6)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t221419, NM(271), SITE(141063), t221420, uint32_t(4)); }); });
(void)({ const Value t221422 = P16_94381; ({ const Value t221423[] = {({ const Value t221424[] = {Value(84.0), Value((-31.6)), Value(60.0), Value(5.0), Value(0.7)}; call(G.rr_4285, undefined, t221424, uint32_t(5)); }), TX(260)}; invoke(t221422, NM(208), SITE(141064), t221423, uint32_t(2)); }); });
Value t_94383 = TX(12093);
(void)({ const Value t221425 = P16_94381; ({ const Value t221426[] = {t_94383, listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t221425, NM(208), SITE(141065), t221426, uint32_t(2)); }); });
(void)({ const Value t221427 = P16_94381; ({ const Value t221428[] = {t_94383, Value(0.6), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t221427, NM(210), SITE(141066), t221428, uint32_t(4)); }); });
Value f3_94384 = TX(12094);
(void)({ const Value t221429 = P16_94381; ({ const Value t221430[] = {f3_94384, listed({Value(104.0), Value(84.0), Value(62.0)})}; invoke(t221429, NM(208), SITE(141067), t221430, uint32_t(2)); }); });
(void)({ const Value t221431 = P16_94381; ({ const Value t221432[] = {f3_94384, Value((-44.0)), Value((-24.2)), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t221431, NM(271), SITE(141068), t221432, uint32_t(4)); }); });
(void)({ const Value t221433 = P16_94381; ({ const Value t221434[] = {f3_94384, Value(0.7), TX(2636), Value(0.9)}; invoke(t221433, NM(210), SITE(141069), t221434, uint32_t(4)); }); });
(void)({ const Value t221435 = P16_94381; ({ const Value t221436[] = {({ const Value t221437[] = {Value(15.2), Value((-45.0)), Value(4.6), Value(19.4), Value(0.8)}; call(G.rr_4285, undefined, t221437, uint32_t(5)); }), TX(260)}; invoke(t221435, NM(208), SITE(141070), t221436, uint32_t(2)); }); });
for (Walk t221438(listed({Value(16.6), Value(18.6)})); t221438.next();) { Value x_94387 = t221438.now();
(void)({ const Value t221439 = P16_94381; ({ const Value t221440[] = {({ const Value t221441[] = {x_94387, Value((-27.6)), Value(0.7)}; call(G.el_4286, undefined, t221441, uint32_t(3)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t221439, NM(208), SITE(141071), t221440, uint32_t(2)); }); });
}
for (Walk t221442(listed({Value((-33.0)), Value((-36.8))})); t221442.next();) { Value y_94388 = t221442.now();
{
(void)({ const Value t221443 = P16_94381; ({ const Value t221444[] = {({ const Value t221445[] = {Value(15.9), y_94388, Value(3.2), Value(2.8), Value(0.4)}; call(G.rr_4285, undefined, t221445, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221443, NM(208), SITE(141072), t221444, uint32_t(2)); }); });
(void)({ const Value t221446 = P16_94381; ({ const Value t221447[] = {({ const Value t221448[] = {Value(16.8), add(y_94388, Value(1.8)), Value(1.4), Value(0.6), Value(0.2)}; call(G.rr_4285, undefined, t221448, uint32_t(5)); }), TX(2636)}; invoke(t221446, NM(208), SITE(141073), t221447, uint32_t(2)); }); });
}
}
(void)({ const Value t221449 = P16_94381; ({ const Value t221450[] = {({ const Value t221451[] = {Value(17.5), Value((-41.8)), Value(1.1)}; call(G.el_4286, undefined, t221451, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(130.0)})}; invoke(t221449, NM(208), SITE(141074), t221450, uint32_t(2)); }); });
(void)({ const Value t221452 = P16_94381; ({ const Value t221453[] = {TX(12095), Value(1.2), TX(2619), Value(1.0)}; invoke(t221452, NM(210), SITE(141075), t221453, uint32_t(4)); }); });
(void)({ const Value t221454 = P16_94381; ({ const Value t221455[] = {({ const Value t221456[] = {Value(31.0), Value((-44.0)), Value(2.3)}; call(G.el_4286, undefined, t221456, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t221454, NM(208), SITE(141076), t221455, uint32_t(2)); }); });
(void)({ const Value t221457 = P16_94381; ({ const Value t221458[] = {({ const Value t221459[] = {Value(30.4), Value((-43.2)), Value(0.7)}; call(G.el_4286, undefined, t221459, uint32_t(3)); }), TX(281), Value(0.5)}; invoke(t221457, NM(208), SITE(141077), t221458, uint32_t(3)); }); });
(void)({ const Value t221460[] = {P16_94381, Value(23.0), Value(18.0), Value(21.0), Value(5.6)}; call(G.mirror8_4298, undefined, t221460, uint32_t(5)); });
return undefined;
}
// draw 132910
Value w16021(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94631 = c[0]; 
(void)({ const Value t222803 = P16_94631; ({ const Value t222804[] = {({ const Value t222805[] = {Value(0.0), Value(0.0), Value(19.1)}; call(G.ell_4253, undefined, t222805, uint32_t(3)); }), Value(2.1), listed({Value(92.0), Value(54.0), Value(38.0)}), Value(1.0)}; invoke(t222803, NM(210), SITE(141607), t222804, uint32_t(4)); }); });
(void)({ const Value t222806 = P16_94631; ({ const Value t222807[] = {({ const Value t222808[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ell_4253, undefined, t222808, uint32_t(3)); }), Value(0.5), listed({Value(156.0), Value(104.0), Value(78.0)}), Value(0.8)}; invoke(t222806, NM(210), SITE(141608), t222807, uint32_t(4)); }); });
(void)({ const Value t222809 = P16_94631; ({ const Value t222810[] = {({ const Value t222811[] = {Value(0.0), Value(0.0), Value(18.3)}; call(G.ell_4253, undefined, t222811, uint32_t(3)); }), Value(0.4), listed({Value(50.0), Value(28.0), Value(20.0)}), Value(0.8)}; invoke(t222809, NM(210), SITE(141609), t222810, uint32_t(4)); }); });
{ double i_94632 = 0.0;
for (; (i_94632 < 40.0); (i_94632 = (i_94632 + 1.0))) {
{
double a2_94633 = (i_94632 * 0.157); double r_94634 = 19.4;
(void)({ const Value t222813 = P16_94631; ({ const Value t222814[] = {glue({TX(278), ({ const Value t222815 = Value((r_94634 * std::cos(a2_94633))); ({ const Value t222816[] = {Value(2.0)}; invoke(t222815, NM(201), SITE(141610), t222816, uint32_t(1)); }); }), TX(1), ({ const Value t222817 = Value((r_94634 * std::sin(a2_94633))); ({ const Value t222818[] = {Value(2.0)}; invoke(t222817, NM(201), SITE(141611), t222818, uint32_t(1)); }); }), TX(259), ({ const Value t222819 = Value((r_94634 * std::cos((a2_94633 + 0.1)))); ({ const Value t222820[] = {Value(2.0)}; invoke(t222819, NM(201), SITE(141612), t222820, uint32_t(1)); }); }), TX(1), ({ const Value t222821 = Value((r_94634 * std::sin((a2_94633 + 0.1)))); ({ const Value t222822[] = {Value(2.0)}; invoke(t222821, NM(201), SITE(141613), t222822, uint32_t(1)); }); })}), Value(0.16), listed({Value(60.0), Value(34.0), Value(24.0)}), Value(0.6)}; invoke(t222813, NM(210), SITE(141614), t222814, uint32_t(4)); }); });
}
} }
for (Walk t222823(listed({Value(90.0), Value(210.0), Value(330.0)})); t222823.next();) { Value a2_94635 = t222823.now();
{
double c2_94636 = std::cos(((num(a2_94635) * M_PI) / 180.0)); double s2_94637 = std::sin(((num(a2_94635) * M_PI) / 180.0)); Value S37_94639 = glue({TX(278), f16022(Value(3.0), 1.9, c2_94636, s2_94637), TX(259), f16022(Value(18.4), 1.4, c2_94636, s2_94637), TX(259), f16022(Value(18.4), (-1.4), c2_94636, s2_94637), TX(259), f16022(Value(3.0), (-1.9), c2_94636, s2_94637), TX(280)});
(void)({ const Value t222824 = P16_94631; ({ const Value t222825[] = {S37_94639, listed({Value(186.0), Value(191.0), Value(194.0)})}; invoke(t222824, NM(208), SITE(141615), t222825, uint32_t(2)); }); });
(void)({ const Value t222826 = P16_94631; ({ const Value t222827[] = {S37_94639, Value(0.35), TX(2593), Value(0.6)}; invoke(t222826, NM(210), SITE(141616), t222827, uint32_t(4)); }); });
(void)({ const Value t222828 = P16_94631; ({ const Value t222829[] = {glue({TX(278), f16022(Value(5.0), 1.45, c2_94636, s2_94637), TX(259), f16022(Value(18.0), 1.05, c2_94636, s2_94637)}), Value(0.25), TX(281), Value(0.7)}; invoke(t222828, NM(210), SITE(141617), t222829, uint32_t(4)); }); });
for (Walk t222830(listed({listed({Value(6.6), Value(10.0)}), listed({Value(11.2), Value(15.0)})})); t222830.next();) { const Value t222831 = listOf(t222830.now()); Value f3_94642 = element(t222831, 0.0); Value t_94643 = element(t222831, 1.0);
(void)({ const Value t222832 = P16_94631; ({ const Value t222833[] = {glue({TX(278), f16022(f3_94642, 0.72, c2_94636, s2_94637), TX(259), f16022(t_94643, 0.6, c2_94636, s2_94637), TX(259), f16022(t_94643, (-0.6), c2_94636, s2_94637), TX(259), f16022(f3_94642, (-0.72), c2_94636, s2_94637), TX(280)}), TX(260)}; invoke(t222832, NM(208), SITE(141618), t222833, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222834 = P16_94631; ({ const Value t222835[] = {({ const Value t222836[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4253, undefined, t222836, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(38.0)})}; invoke(t222834, NM(208), SITE(141619), t222835, uint32_t(2)); }); });
(void)({ const Value t222837 = P16_94631; ({ const Value t222838[] = {({ const Value t222839[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4253, undefined, t222839, uint32_t(3)); }), Value((-5.0)), Value(5.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(114.0), Value(114.0)}), Value(0.5)})})}; invoke(t222837, NM(271), SITE(141620), t222838, uint32_t(4)); }); });
(void)({ const Value t222840 = P16_94631; ({ const Value t222841[] = {({ const Value t222842[] = {Value(0.0), Value(0.0), Value(5.1)}; call(G.ell_4253, undefined, t222842, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t222840, NM(210), SITE(141621), t222841, uint32_t(4)); }); });
(void)({ const Value t222843 = P16_94631; ({ const Value t222844[] = {({ const Value t222845[] = {Value(0.0), Value(0.0), Value(1.8)}; call(G.ell_4253, undefined, t222845, uint32_t(3)); }), TX(380)}; invoke(t222843, NM(208), SITE(141622), t222844, uint32_t(2)); }); });
(void)({ const Value t222846 = P16_94631; ({ const Value t222847[] = {({ const Value t222848[] = {Value(0.0), Value(0.0), Value(1.4)}; call(G.ell_4253, undefined, t222848, uint32_t(3)); }), TX(260)}; invoke(t222846, NM(208), SITE(141623), t222847, uint32_t(2)); }); });
(void)({ const Value t222849 = P16_94631; ({ const Value t222850[] = {({ const Value t222851[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ell_4253, undefined, t222851, uint32_t(3)); }), Value(0.25), TX(260), Value(0.5)}; invoke(t222849, NM(210), SITE(141624), t222850, uint32_t(4)); }); });
return undefined;
}
// CLOTH7 135572
Value w16116(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95292 = c[0]; 
return ({ const Value t227778[] = {get(({ const Value t227779[] = {Value(44.0), (truthy(get(get(P16_95292, NM(150), SITE(143432)), NM(6), SITE(143433))) ? add(TX(550), ({ const Value t227782 = ({ const Value t227780 = get(get(P16_95292, NM(150), SITE(143428)), NM(6), SITE(143429)); ({ const Value t227781[] = {Value(function(w16117, "", 1, {}, 2))}; invoke(t227780, NM(16), SITE(143430), t227781, uint32_t(1)); }); }); ({ const Value t227783[] = {TX(2)}; invoke(t227782, NM(17), SITE(143431), t227783, uint32_t(1)); }); })) : TX(2))}; call(G.dress_1008, undefined, t227779, uint32_t(2)); }), NM(188), SITE(143434))}; call(G.rgb9_4366, undefined, t227778, uint32_t(1)); });
}
// bonnet 135703
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95317 = c[0]; 
Value T5_95318 = ({ const Value t228025[] = {P16_95317}; call(G.top2_4357, undefined, t228025, uint32_t(1)); }); Value N8_95319 = ({ const Value t228026[] = {TX(13359)}; call(G.shut_4202, undefined, t228026, uint32_t(1)); });
(void)({ const Value t228027 = P16_95317; ({ const Value t228028[] = {N8_95319, T5_95318}; invoke(t228027, NM(208), SITE(143530), t228028, uint32_t(2)); }); });
(void)({ const Value t228029 = P16_95317; ({ const Value t228030[] = {N8_95319, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(260), Value(0.28)}), listed({Value(0.5), TX(260), Value(0.06)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228029, NM(271), SITE(143531), t228030, uint32_t(4)); }); });
(void)({ const Value t228031 = P16_95317; ({ const Value t228032[] = {({ const Value t228033[] = {TX(13360)}; call(G.run4_4203, undefined, t228033, uint32_t(1)); }), Value(0.35), TX(260), Value(0.5)}; invoke(t228031, NM(210), SITE(143532), t228032, uint32_t(4)); }); });
for (Walk t228034(listed({Value((-86.0)), Value(26.0)})); t228034.next();) { Value x_95320 = t228034.now();
(void)({ const Value t228035 = P16_95317; ({ const Value t228036[] = {({ const Value t228037[] = {glue({Value((num(x_95320) - 14.0)), TX(13361), Value((num(x_95320) - 8.0)), TX(13362), x_95320, TX(13363), add(x_95320, Value(8.0)), TX(13364), add(x_95320, Value(12.0)), TX(13365)})}; call(G.shut_4202, undefined, t228037, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228035, NM(271), SITE(143533), t228036, uint32_t(4)); }); });
}
for (Walk t228038(listed({Value((-46.0)), Value((-20.0))})); t228038.next();) { Value s2_95321 = t228038.now();
(void)({ const Value t228039 = P16_95317; ({ const Value t228040[] = {({ const Value t228041[] = {glue({s2_95321, TX(13366), add(s2_95321, Value(1.0)), TX(13367), add(s2_95321, Value(8.0)), TX(13368), add(s2_95321, Value(9.0)), TX(13369)})}; call(G.shut_4202, undefined, t228041, uint32_t(1)); }), TX(260), Value(0.7)}; invoke(t228039, NM(208), SITE(143534), t228040, uint32_t(3)); }); });
}
(void)({ const Value t228042 = P16_95317; ({ const Value t228043[] = {TX(13370), Value(1.0), TX(260), Value(1.0)}; invoke(t228042, NM(210), SITE(143535), t228043, uint32_t(4)); }); });
(void)({ const Value t228044 = P16_95317; ({ const Value t228045[] = {TX(13371), Value(0.3), TX(2620), Value(0.5)}; invoke(t228044, NM(210), SITE(143536), t228045, uint32_t(4)); }); });
return undefined;
}
// front 136056
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95411 = c[0]; 
(void)({ const Value t228644 = P16_95411; ({ const Value t228645[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t228644, NM(723), SITE(143749), t228645, uint32_t(3)); }); });
if (!truthy(get(get(P16_95411, NM(150), SITE(143750)), NM(1123), SITE(143751)))) {
{
(void)({ const Value t228646 = P16_95411; ({ const Value t228647[] = {({ const Value t228648[] = {TX(13460)}; call(G.run4_4203, undefined, t228648, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t228646, NM(210), SITE(143752), t228647, uint32_t(4)); }); });
(void)({ const Value t228649 = P16_95411; ({ const Value t228650[] = {({ const Value t228651[] = {TX(13461)}; call(G.run4_4203, undefined, t228651, uint32_t(1)); }), Value(0.9), TX(281), Value(0.75)}; invoke(t228649, NM(210), SITE(143753), t228650, uint32_t(4)); }); });
}
}
Value B13_95412 = ({ const Value t228652[] = {G.E44_4363}; call(G.half2_4200, undefined, t228652, uint32_t(1)); });
(void)({ const Value t228653 = P16_95411; ({ const Value t228654[] = {B13_95412, TX(404)}; invoke(t228653, NM(208), SITE(143754), t228654, uint32_t(2)); }); });
(void)({ const Value t228655 = P16_95411; ({ const Value t228656[] = {B13_95412, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228655, NM(271), SITE(143755), t228656, uint32_t(4)); }); });
(void)({ const Value t228657 = P16_95411; ({ const Value t228658[] = {B13_95412, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.2), TX(260), Value(0.0)}), listed({Value(0.8), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t228657, NM(1870), SITE(143756), t228658, uint32_t(4)); }); });
(void)({ const Value t228659 = P16_95411; ({ const Value t228660[] = {({ const Value t228661[] = {TX(13479)}; call(G.half2_4200, undefined, t228661, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t228659, NM(208), SITE(143757), t228660, uint32_t(2)); }); });
if (!truthy(get(get(P16_95411, NM(150), SITE(143758)), NM(724), SITE(143759)))) {
{
(void)({ const Value t228662 = P16_95411; ({ const Value t228663[] = {({ const Value t228664[] = {TX(13480)}; call(G.half2_4200, undefined, t228664, uint32_t(1)); }), ({ const Value t228665[] = {P16_95411}; call(G.CLOTH7_4368, undefined, t228665, uint32_t(1)); })}; invoke(t228662, NM(208), SITE(143760), t228663, uint32_t(2)); }); });
Value H6_95417 = ({ const Value t228666[] = {TX(13481)}; call(G.half2_4200, undefined, t228666, uint32_t(1)); });
(void)({ const Value t228667 = P16_95411; ({ const Value t228668[] = {H6_95417, G.HELM3_4367}; invoke(t228667, NM(208), SITE(143761), t228668, uint32_t(2)); }); });
(void)({ const Value t228669 = P16_95411; ({ const Value t228670[] = {H6_95417, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t228669, NM(271), SITE(143762), t228670, uint32_t(4)); }); });
(void)({ const Value t228671 = P16_95411; ({ const Value t228672[] = {({ const Value t228673[] = {TX(13482)}; call(G.half2_4200, undefined, t228673, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t228671, NM(208), SITE(143763), t228672, uint32_t(2)); }); });
(void)({ const Value t228674 = P16_95411; ({ const Value t228675[] = {({ const Value t228676[] = {TX(13483)}; call(G.half2_4200, undefined, t228676, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t228674, NM(208), SITE(143764), t228675, uint32_t(2)); }); });
(void)({ const Value t228677 = P16_95411; ({ const Value t228678[] = {({ const Value t228679[] = {TX(13483)}; call(G.half2_4200, undefined, t228679, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228677, NM(271), SITE(143765), t228678, uint32_t(4)); }); });
(void)({ const Value t228680 = P16_95411; ({ const Value t228681[] = {({ const Value t228682[] = {TX(13484)}; call(G.half2_4200, undefined, t228682, uint32_t(1)); }), G.HELM3_4367}; invoke(t228680, NM(208), SITE(143766), t228681, uint32_t(2)); }); });
(void)({ const Value t228683 = P16_95411; ({ const Value t228684[] = {({ const Value t228685[] = {TX(13484)}; call(G.half2_4200, undefined, t228685, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t228683, NM(271), SITE(143767), t228684, uint32_t(4)); }); });
}
}
Value W9_95413 = ({ const Value t228686[] = {TX(13485)}; call(G.half2_4200, undefined, t228686, uint32_t(1)); });
(void)({ const Value t228687 = P16_95411; ({ const Value t228688[] = {W9_95413, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t228687, NM(208), SITE(143768), t228688, uint32_t(3)); }); });
(void)({ const Value t228689 = P16_95411; ({ const Value t228690[] = {W9_95413, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t228689, NM(271), SITE(143769), t228690, uint32_t(4)); }); });
(void)({ const Value t228691 = P16_95411; ({ const Value t228692[] = {({ const Value t228693[] = {TX(13486)}; call(G.run4_4203, undefined, t228693, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t228691, NM(210), SITE(143770), t228692, uint32_t(4)); }); });
for (Walk t228694(listed({Value(1.0), Value((-1.0))})); t228694.next();) { Value s2_95418 = t228694.now();
{
(void)({ const Value t228695 = P16_95411; ({ const Value t228696[] = {glue({TX(278), Value((num(s2_95418) * 27.0)), TX(9141), Value((num(s2_95418) * 31.0)), TX(12053)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228695, NM(210), SITE(143771), t228696, uint32_t(4)); }); });
(void)({ const Value t228697 = P16_95411; ({ const Value t228698[] = {({ const Value t228699[] = {Value((num(s2_95418) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4204, undefined, t228699, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t228697, NM(208), SITE(143772), t228698, uint32_t(2)); }); });
(void)({ const Value t228700 = P16_95411; ({ const Value t228701[] = {({ const Value t228702[] = {Value((num(s2_95418) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4204, undefined, t228702, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t228700, NM(271), SITE(143773), t228701, uint32_t(4)); }); });
(void)({ const Value t228703 = P16_95411; ({ const Value t228704[] = {({ const Value t228705[] = {Value((num(s2_95418) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov3_4204, undefined, t228705, uint32_t(4)); }), Value(0.35), TX(260), Value(0.6)}; invoke(t228703, NM(210), SITE(143774), t228704, uint32_t(4)); }); });
}
}
for (Walk t228706(listed({Value(1.0), Value((-1.0))})); t228706.next();) { Value s2_95419 = t228706.now();
{
(void)({ const Value t228707[] = {P16_95411, Value((num(s2_95419) * 24.0)), Value(45.0), Value((num(s2_95419) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_4365, undefined, t228707, uint32_t(6)); });
(void)({ const Value t228708[] = {P16_95411, Value((num(s2_95419) * 22.0)), Value(18.0), Value((num(s2_95419) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_4365, undefined, t228708, uint32_t(6)); });
(void)({ const Value t228709[] = {P16_95411, Value((num(s2_95419) * 24.0)), Value(27.0), Value((num(s2_95419) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_4365, undefined, t228709, uint32_t(6)); });
(void)({ const Value t228710[] = {P16_95411, Value((num(s2_95419) * 24.0)), Value(34.0), Value((num(s2_95419) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_4365, undefined, t228710, uint32_t(6)); });
}
}
Value N8_95414 = ({ const Value t228711[] = {TX(13487)}; call(G.half2_4200, undefined, t228711, uint32_t(1)); });
(void)({ const Value t228712 = P16_95411; ({ const Value t228713[] = {N8_95414, TX(404)}; invoke(t228712, NM(208), SITE(143775), t228713, uint32_t(2)); }); });
(void)({ const Value t228714 = P16_95411; ({ const Value t228715[] = {N8_95414, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.4), TX(260), Value(0.08)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228714, NM(271), SITE(143776), t228715, uint32_t(4)); }); });
(void)({ const Value t228716 = P16_95411; ({ const Value t228717[] = {N8_95414, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.16), TX(260), Value(0.1)}), listed({Value(0.32), TX(281), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(0.68), TX(281), Value(0.14)}), listed({Value(0.84), TX(260), Value(0.1)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t228716, NM(1870), SITE(143777), t228717, uint32_t(4)); }); });
(void)({ const Value t228718 = P16_95411; ({ const Value t228719[] = {N8_95414, Value(0.3), TX(260), Value(0.5)}; invoke(t228718, NM(210), SITE(143778), t228719, uint32_t(4)); }); });
(void)({ const Value t228720 = P16_95411; ({ const Value t228721[] = {({ const Value t228722[] = {TX(13488)}; call(G.half2_4200, undefined, t228722, uint32_t(1)); }), ({ const Value t228723[] = {P16_95411}; call(G.T44_4364, undefined, t228723, uint32_t(1)); })}; invoke(t228720, NM(208), SITE(143779), t228721, uint32_t(2)); }); });
(void)({ const Value t228724 = P16_95411; ({ const Value t228725[] = {({ const Value t228726[] = {TX(13489)}; call(G.half2_4200, undefined, t228726, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t228724, NM(208), SITE(143780), t228725, uint32_t(2)); }); });
Value L3_95415 = ({ const Value t228727[] = {TX(13490)}; call(G.half2_4200, undefined, t228727, uint32_t(1)); });
(void)({ const Value t228728 = P16_95411; ({ const Value t228729[] = {L3_95415, ({ const Value t228730[] = {P16_95411}; call(G.T44_4364, undefined, t228730, uint32_t(1)); })}; invoke(t228728, NM(208), SITE(143781), t228729, uint32_t(2)); }); });
(void)({ const Value t228731 = P16_95411; ({ const Value t228732[] = {L3_95415, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.5), TX(260), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t228731, NM(271), SITE(143782), t228732, uint32_t(4)); }); });
(void)({ const Value t228733 = P16_95411; ({ const Value t228734[] = {L3_95415, Value(0.3), TX(260), Value(0.5)}; invoke(t228733, NM(210), SITE(143783), t228734, uint32_t(4)); }); });
Value M7_95416 = ({ const Value t228735[] = {TX(13491)}; call(G.half2_4200, undefined, t228735, uint32_t(1)); });
(void)({ const Value t228736 = P16_95411; ({ const Value t228737[] = {M7_95416, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t228736, NM(208), SITE(143784), t228737, uint32_t(2)); }); });
(void)({ const Value t228738 = P16_95411; ({ const Value t228739[] = {M7_95416, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(1.0)})})}; invoke(t228738, NM(271), SITE(143785), t228739, uint32_t(4)); }); });
{ double x_95420 = (-18.0);
for (; (x_95420 <= 18.0); (void)(x_95420 = (x_95420 + 3.0))) {
(void)({ const Value t228741 = P16_95411; ({ const Value t228742[] = {glue({TX(278), Value(x_95420), TX(13492)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t228741, NM(210), SITE(143786), t228742, uint32_t(4)); }); });
} }
(void)({ const Value t228743 = P16_95411; ({ const Value t228744[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t228743, NM(723), SITE(143787), t228744, uint32_t(3)); }); });
(void)({ const Value t228745 = P16_95411; ({ const Value t228746[] = {({ const Value t228747[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box6_4205, undefined, t228747, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t228745, NM(1871), SITE(143788), t228746, uint32_t(4)); }); });
{ double y_95421 = 5.0;
for (; (y_95421 < 58.0); (void)(y_95421 = (y_95421 + 4.2))) {
for (Walk t228749(listed({Value(67.6), Value(76.0)})); t228749.next();) { Value x_95422 = t228749.now();
(void)({ const Value t228750 = P16_95411; ({ const Value t228751[] = {glue({TX(278), x_95422, TX(1), Value(y_95421), TX(13478)}), Value(0.7), TX(260), Value(0.75)}; invoke(t228750, NM(574), SITE(143789), t228751, uint32_t(4)); }); });
}
} }
return undefined;
}
// wears 137064
Value w16277(const Call& c) { Globals& G = *now_; (void)c;     Value o_96133 = c[0]; 
return ((equal(get(o_96133, NM(87), SITE(144173)), TX(1509)) && ({ Value t230173 = get(o_96133, NM(50), SITE(144174)); !equal(t230173, ({ 0.0; undefined; })); })) ? ({ const Value t230172[] = {o_96133}; call(G.clad_1038, undefined, t230172, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// function 138386
Value w16424(const Call& c) { (void)c;     Value a2_96844 = c[0]; Value b_96845 = c[1]; 
return Value(({ Value t232065 = get(b_96845, NM(368), SITE(145846)); (num(t232065) - num(get(a2_96844, NM(368), SITE(145847)))); }));
}
// put7 140938
Value w16616(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_97959 = c.fn->held_()[0]; const double sx_97961 = num(c.fn->held_()[1]); const double cx_97960 = num(c.fn->held_()[2]); const Value c2_97964 = c.fn->held_()[3];  Value z_97966 = c[0]; Value o_97967 = c[1]; Value y_97968 = c[2]; Value r_97969 = c[3]; Value a2_97970 = c[4]; 
return ({ const Value t235337 = self; ({ const Value t235338[] = {listed({({ Value t235340 = ({ Value t235339 = element(e_97959, 0.0); add(t235339, Value((sx_97961 * num(z_97966)))); }); add(t235340, Value((cx_97960 * num(o_97967)))); }), y_97968, Value(({ double t235342 = ({ Value t235341 = element(e_97959, 2.0); (num(t235341) - (cx_97960 * num(z_97966))); }); (t235342 + (sx_97961 * num(o_97967))); }))}), r_97969, c2_97964, a2_97970, listed({Value(0.0), Value(0.0)})}; invoke(t235337, NM(978), SITE(148856), t235338, uint32_t(5)); }); });
}
// function 141113
Value w16633(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_98094 = c.fn->held_()[0]; const double go4_98109 = num(c.fn->held_()[1]);  const Value t235660 = listOf(c[0]); Value q2_98122 = element(t235660, 1.0); Value lit7_98123 = element(t235660, 2.0); Value i_98124 = c[1]; 
(void)({ Value t235670 = get(q2_98122, NM(150), SITE(149118)); ({ const Value t235669 = ({ Value t235668 = ({ const Value t235661 = get(get(q2_98122, NM(150), SITE(149110)), NM(3407), SITE(149111)); !t235661.none() ? t235661 : (truthy(get(st4_98094, NM(557), SITE(149112))) ? lit7_98123 : Value(0.0)); }); add(t235668, Value(({ double t235667 = ({ double t235666 = (less(i_98124, Value(3.0), 0) ? ({ double t235664 = (num(lit7_98123) * (1.0 - num(({ const Value t235662[] = {get(q2_98122, NM(253), SITE(149113)), Value(150.0), Value(250.0)}; call(G.ease_259, undefined, t235662, uint32_t(3)); })))); (t235664 * (1.0 - num(({ const Value t235663[] = {Value((-num(get(q2_98122, NM(253), SITE(149114))))), Value(30.0), Value(95.0)}; call(G.ease_259, undefined, t235663, uint32_t(3)); })))); }) : 0.0); (t235666 - num(({ const Value t235665 = get(get(q2_98122, NM(150), SITE(149115)), NM(3407), SITE(149116)); !t235665.none() ? t235665 : Value(0.0); }))); }); (t235667 * (truthy(get(st4_98094, NM(557), SITE(149117))) ? 1.0 : go4_98109)); }))); }); set(t235670, NM(3407), t235669, SITE(149119)); t235669; }); });
return undefined;
}
// d 141301
Value w16656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98283 = c[0]; Value t235930 = c[1]; if (t235930.undef()) t235930 = Value(true); Value shut3_98284 = t235930; Value t235931 = c[2]; if (t235931.undef()) t235931 = Value(0.0); Value o_98285 = t235931; 
return ({ const Value t235932 = self; ({ const Value t235933[] = {({ const Value t235935 = (equal(Value(kindOf(t_98283)), TX(130)) ? ({ const Value t235934[] = {t_98283}; call(G.list3_4586, undefined, t235934, uint32_t(1)); }) : t_98283); ({ const Value t235936[] = {Value(function(w16657, "", 1, {o_98285, self}, 2))}; invoke(t235935, NM(16), SITE(149243), t235936, uint32_t(1)); }); }), shut3_98284}; invoke(t235932, NM(259), SITE(149244), t235933, uint32_t(2)); }); });
}
// ring 141314
Value w16662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98303 = c[0]; Value t235965 = c[1]; if (t235965.undef()) t235965 = Value(0.4); Value w_98304 = t235965; Value t235966 = c[2]; if (t235966.undef()) t235966 = TX(260); Value col_98305 = t235966; Value t235967 = c[3]; if (t235967.undef()) t235967 = Value(0.8); Value a2_98306 = t235967; Value t235968 = c[4]; if (t235968.undef()) t235968 = Value(0.0); Value o_98307 = t235968; 
(void)({ const Value t235969 = get(self, NM(797), SITE(149258)); ({ const Value t235970[] = {({ const Value t235971 = self; ({ const Value t235972[] = {t_98303, Value(true), o_98307}; invoke(t235971, NM(253), SITE(149259), t235972, uint32_t(3)); }); }), w_98304, col_98305, a2_98306}; invoke(t235969, NM(210), SITE(149260), t235970, uint32_t(4)); }); });
return undefined;
}
// function 141995
Value w16723(const Call& c) { (void)c;   const Value r_98580 = c.fn->held_()[0];  Value q2_98581 = c[0]; Value i_98582 = c[1]; 
return listed({({ Value t236930 = element(r_98580, 0.0); add(t236930, Value((4.0 * std::cos((num(i_98582) * 0.628))))); }), ({ Value t236931 = element(r_98580, 1.0); add(t236931, Value((4.0 * std::sin((num(i_98582) * 0.628))))); })});
}
// before 142381
Value w16752(const Call& c) { (void)c;     Value D10_98671 = c[0]; Value P16_98672 = c[1]; Value isFar_98673 = c[2]; 
Value p_98674 = (truthy(isFar_98673) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t237446 = P16_98672; ({ const Value t237447[] = {({ const Value t237448 = D10_98671; ({ const Value t237449[] = {p_98674, Value(false)}; invoke(t237448, NM(259), SITE(150002), t237449, uint32_t(2)); }); }), Value(1.7), TX(373), Value(1.0)}; invoke(t237446, NM(210), SITE(150003), t237447, uint32_t(4)); }); });
(void)({ const Value t237450 = P16_98672; ({ const Value t237451[] = {({ const Value t237452 = D10_98671; ({ const Value t237453[] = {({ const Value t237454 = p_98674; ({ const Value t237455[] = {Value(function(w16753, "", 1, {}, 2))}; invoke(t237454, NM(16), SITE(150004), t237455, uint32_t(1)); }); }), Value(false)}; invoke(t237452, NM(259), SITE(150005), t237453, uint32_t(2)); }); }), Value(0.5), TX(260), Value(0.9)}; invoke(t237450, NM(210), SITE(150006), t237451, uint32_t(4)); }); });
if (!truthy(isFar_98673)) {
{
(void)({ const Value t237456 = P16_98672; ({ const Value t237457[] = {({ const Value t237458 = D10_98671; ({ const Value t237459[] = {TX(13766)}; invoke(t237458, NM(259), SITE(150007), t237459, uint32_t(1)); }); }), TX(260)}; invoke(t237456, NM(208), SITE(150008), t237457, uint32_t(2)); }); });
}
}
return undefined;
}
// function 143366
Value w16830(const Call& c) { (void)c;     Value g_98994 = c[0]; 
return get(g_98994, NM(723), SITE(150997));
}
// function 143499
Value w16846(const Call& c) { (void)c;   const Value x_99042 = c.fn->held_()[0];  Value a2_99068 = c[0]; Value b_99069 = c[1]; Value r_99070 = c[2]; Value s2_99071 = c[3]; 
if (less(r_99070, Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t238957 = x_99042; ({ const Value t238958[] = {add(a2_99068, Value((num(r_99070) * std::cos((-2.9))))), add(b_99069, Value((num(s2_99071) * std::sin((-2.9)))))}; invoke(t238957, NM(193), SITE(151121), t238958, uint32_t(2)); }); });
(void)({ const Value t238959 = x_99042; ({ const Value t238960[] = {a2_99068, b_99069, r_99070, s2_99071, Value(0.0), Value((-2.9)), Value((-0.24))}; invoke(t238959, NM(187), SITE(151122), t238960, uint32_t(7)); }); });
return undefined;
}
// draw 143812
Value w16866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99116 = c[0]; Value px3_99117 = c[1]; Value py2_99118 = c[2]; Value k_99119 = c[3]; Value span7_99120 = c[4]; Value t239032 = c[5]; if (t239032.undef()) t239032 = null; Value from3_99121 = t239032; 
if ((((!G.DOM10_4651 || !truthy(lengthOf(get(self, NM(210), SITE(151176)), SITE(151177)))) || less(get(self, NM(97), SITE(151178)), Value(0.05), 0)) || less(k_99119, Value(9.0), 0))) {
return undefined;
}
double calm2_99122 = (1.0 - num(({ const Value t239033[] = {get(self, NM(307), SITE(151179)), Value(3.0), Value(9.0)}; call(G.ease8_4653, undefined, t239033, uint32_t(3)); })));
if ((calm2_99122 <= 0.02)) {
return undefined;
}
Value M7_99123 = ({ const Value t239034 = x_99116; invoke(t239034, NM(251), SITE(151180), nullptr, uint32_t(0)); }); Value D10_99124 = get(M7_99123, NM(134), SITE(151181)); Value cv_99125 = get(x_99116, NM(1537), SITE(151182));
if ((!less(D10_99124, Value(0.0), 1) || (std::fabs(num(get(M7_99123, NM(135), SITE(151183)))) > 0.01))) {
return undefined;
}
double L3_99126 = (num(add(span7_99120, Value(0.75))) * num(k_99119)); double T5_99127 = (1.5 * num(k_99119)); double X02_99128 = Jmax(0.0, std::floor(num(({ double t239035 = ((num(px3_99117) - L3_99126) * num(D10_99124)); add(Value(t239035), get(M7_99123, NM(252), SITE(151184))); })))); double Y02_99129 = Jmax(0.0, std::floor(num(({ double t239036 = ((num(py2_99118) - T5_99127) * num(D10_99124)); add(Value(t239036), get(M7_99123, NM(208), SITE(151185))); })))); double W9_99130 = (({ Value t239038 = get(cv_99125, NM(29), SITE(151186)); Jmin(num(t239038), std::ceil(num(({ double t239037 = (num(add(px3_99117, Value(L3_99126))) * num(D10_99124)); add(Value(t239037), get(M7_99123, NM(252), SITE(151187))); })))); }) - X02_99128); double H6_99131 = (({ Value t239040 = get(cv_99125, NM(42), SITE(151188)); Jmin(num(t239040), std::ceil(num(({ double t239039 = (num(py2_99118) * num(D10_99124)); add(Value(t239039), get(M7_99123, NM(208), SITE(151189))); })))); }) - Y02_99129);
if (((W9_99130 < 8.0) || (H6_99131 < 8.0))) {
return undefined;
}
if (equal(get(x_99116, NM(344), SITE(151190)), Value(true))) {
return ({ const Value t239041 = self; ({ const Value t239042[] = {x_99116, from3_99121, made(SHAPE(2255), {px3_99117, py2_99118, k_99119, span7_99120, D10_99124, Value(X02_99128), Value(Y02_99129), Value(W9_99130), Value(H6_99131), Value(calm2_99122), get(M7_99123, NM(252), SITE(151191)), get(M7_99123, NM(208), SITE(151192))})}; invoke(t239041, NM(2484), SITE(151193), t239042, uint32_t(3)); }); });
}
if (truthy(get(x_99116, NM(945), SITE(151194)))) {
return undefined;
}
double ox_99132 = X02_99128; double oy_99133 = Y02_99129; Value src_99134 = from3_99121;
if (!truthy(src_99134)) {
{
(void)(ox_99132 = (oy_99133 = 0.0));
(void)(src_99134 = (G.shot_4657 = ({ const Value t239043[] = {G.shot_4657, Value(W9_99130), Value(H6_99131)}; call(G.paper_4659, undefined, t239043, uint32_t(3)); })));
Value g_99135 = ({ const Value t239044 = G.shot_4657; ({ const Value t239045[] = {TX(20)}; invoke(t239044, NM(43), SITE(151195), t239045, uint32_t(1)); }); });
(void)({ const Value t239046 = TX(2510); set(g_99135, NM(243), t239046, SITE(151196)); t239046; });
(void)({ const Value t239047 = g_99135; ({ const Value t239048[] = {cv_99125, Value(X02_99128), Value(Y02_99129), Value(W9_99130), Value(H6_99131), Value(0.0), Value(0.0), Value(W9_99130), Value(H6_99131)}; invoke(t239047, NM(47), SITE(151197), t239048, uint32_t(9)); }); });
}
}
for (Walk t239049(get(self, NM(210), SITE(151198))); t239049.next();) { Value q2_99136 = t239049.now();
{
double u_99137 = ({ Value t239050 = get(q2_99136, NM(1176), SITE(151199)); (num(t239050) / num(get(q2_99136, NM(1018), SITE(151200)))); }); double a2_99138 = (({ double t239051 = (std::sin((M_PI * Jmin(1.0, (((u_99137 * 1.6) > 1.0) ? (0.5 + ((u_99137 - 0.625) / 0.75)) : (u_99137 * 0.8))))) * num(get(q2_99136, NM(1437), SITE(151201)))); (t239051 * num(get(self, NM(97), SITE(151202)))); }) * calm2_99122); double up6_99139 = ({ Value t239052 = get(q2_99136, NM(1176), SITE(151203)); (num(t239052) * num(get(q2_99136, NM(413), SITE(151204)))); }); double tall2_99140 = (Jmin(num(get(q2_99136, NM(584), SITE(151205))), (0.12 + (up6_99139 * 1.25))) * num(k_99119));
if (((a2_99138 < 0.03) || (tall2_99140 < 5.0))) {
continue;
}
double lean5_99141 = ((-(0.05 + (0.09 * num(get(self, NM(307), SITE(151206)))))) * num(k_99119)); Value base10_99142 = add(px3_99117, Value(((num(get(q2_99136, NM(54), SITE(151207))) * num(span7_99120)) * num(k_99119))));
double w_99143 = std::ceil((((num(get(q2_99136, NM(331), SITE(151208))) * 3.4) * num(k_99119)) * num(D10_99124))); double h4_99144 = std::ceil((tall2_99140 * num(D10_99124))); double x02_99145 = Jround(((num(({ double t239053 = (num(base10_99142) * num(D10_99124)); add(Value(t239053), get(M7_99123, NM(252), SITE(151209))); })) - X02_99128) - (w_99143 / 2.0))); double y02_99146 = Jround(((num(({ double t239054 = (num(py2_99118) * num(D10_99124)); add(Value(t239054), get(M7_99123, NM(208), SITE(151210))); })) - Y02_99129) - h4_99144)); double sl_99147 = Jmax(1.0, Jround(num(D10_99124)));
(void)(G.cell_4658 = ({ const Value t239055[] = {G.cell_4658, Value(w_99143), Value(h4_99144)}; call(G.paper_4659, undefined, t239055, uint32_t(3)); }));
Value c2_99148 = ({ const Value t239056 = G.cell_4658; ({ const Value t239057[] = {TX(20)}; invoke(t239056, NM(43), SITE(151211), t239057, uint32_t(1)); }); });
(void)({ const Value t239058 = TX(128); set(c2_99148, NM(243), t239058, SITE(151212)); t239058; });
(void)({ const Value t239059 = c2_99148; ({ const Value t239060[] = {Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144)}; invoke(t239059, NM(1837), SITE(151213), t239060, uint32_t(4)); }); });
{ double j_99150 = 0.0;
for (; (j_99150 < h4_99144); (void)(j_99150 = (j_99150 + sl_99147))) {
{
double m3_99151 = (((h4_99144 - j_99150) / num(D10_99124)) / num(k_99119)); double f3_99152 = (1.0 - (j_99150 / h4_99144)); double amp_99153 = ((((num(D10_99124) * num(k_99119)) * 0.034) * a2_99138) * (1.0 - (0.45 * f3_99152))); double dx_99154 = (amp_99153 * num(({ Value t239064 = ({ const Value t239062[] = {Value(((m3_99151 * 6.0) - (up6_99139 * 6.0))), get(q2_99136, NM(78), SITE(151214))}; call(G.noise3_4655, undefined, t239062, uint32_t(2)); }); add(t239064, Value((0.3 * num(({ const Value t239063[] = {Value(((m3_99151 * 13.0) - (up6_99139 * 12.0))), add(get(q2_99136, NM(78), SITE(151215)), Value(3.0))}; call(G.noise3_4655, undefined, t239063, uint32_t(2)); }))))); }))); double dy_99155 = ((amp_99153 * 0.4) * num(({ const Value t239065[] = {Value(((m3_99151 * 7.0) - (up6_99139 * 8.0))), add(get(q2_99136, NM(78), SITE(151216)), Value(5.0))}; call(G.noise3_4655, undefined, t239065, uint32_t(2)); }))); Value sx_99156 = ({ const Value t239066[] = {Value((x02_99145 + dx_99154)), Value(0.0), Value((W9_99130 - 1.0))}; call(G.clamp18_4652, undefined, t239066, uint32_t(3)); }); Value sy_99157 = ({ const Value t239067[] = {Value(((y02_99146 + j_99150) + dy_99155)), Value(0.0), Value((H6_99131 - sl_99147))}; call(G.clamp18_4652, undefined, t239067, uint32_t(3)); }); double sw_99158 = Jmin(w_99143, (W9_99130 - num(sx_99156)));
if ((sw_99158 > 1.0)) {
(void)({ const Value t239068 = c2_99148; ({ const Value t239069[] = {src_99134, add(Value(ox_99132), sx_99156), add(Value(oy_99133), sy_99157), Value(sw_99158), Value(sl_99147), Value(0.0), Value(j_99150), Value(sw_99158), Value(sl_99147)}; invoke(t239068, NM(47), SITE(151217), t239069, uint32_t(9)); }); });
}
}
} }
{
double b_99159 = (((0.02 * num(k_99119)) * num(D10_99124)) * a2_99138);
(void)({ const double t239070 = 0.5; set(c2_99148, NM(30), Value(t239070), SITE(151218)); t239070; });
(void)({ const Value t239071 = c2_99148; ({ const Value t239072[] = {G.cell_4658, Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144), Value(b_99159), Value(((-b_99159) * 0.6)), Value(w_99143), Value(h4_99144)}; invoke(t239071, NM(47), SITE(151219), t239072, uint32_t(9)); }); });
(void)({ const double t239073 = 0.33; set(c2_99148, NM(30), Value(t239073), SITE(151220)); t239073; });
(void)({ const Value t239074 = c2_99148; ({ const Value t239075[] = {G.cell_4658, Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144), Value((-b_99159)), Value((b_99159 * 0.6)), Value(w_99143), Value(h4_99144)}; invoke(t239074, NM(47), SITE(151221), t239075, uint32_t(9)); }); });
(void)({ const double t239076 = 1.0; set(c2_99148, NM(30), Value(t239076), SITE(151222)); t239076; });
}
(void)({ const Value t239077 = TX(1966); set(c2_99148, NM(243), t239077, SITE(151223)); t239077; });
Value G17_99149 = ({ const Value t239078 = c2_99148; ({ const Value t239079[] = {Value(0.0), Value(0.0), Value(w_99143), Value(0.0)}; invoke(t239078, NM(300), SITE(151224), t239079, uint32_t(4)); }); });
(void)({ const Value t239080 = G17_99149; ({ const Value t239081[] = {Value(0.0), TX(399)}; invoke(t239080, NM(45), SITE(151225), t239081, uint32_t(2)); }); });
(void)({ const Value t239082 = G17_99149; ({ const Value t239083[] = {Value(0.3), TX(13870)}; invoke(t239082, NM(45), SITE(151226), t239083, uint32_t(2)); }); });
(void)({ const Value t239084 = G17_99149; ({ const Value t239085[] = {Value(0.7), TX(13870)}; invoke(t239084, NM(45), SITE(151227), t239085, uint32_t(2)); }); });
(void)({ const Value t239086 = G17_99149; ({ const Value t239087[] = {Value(1.0), TX(399)}; invoke(t239086, NM(45), SITE(151228), t239087, uint32_t(2)); }); });
(void)({ const Value t239088 = G17_99149; set(c2_99148, NM(27), t239088, SITE(151229)); t239088; });
(void)({ const Value t239089 = c2_99148; ({ const Value t239090[] = {Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144)}; invoke(t239089, NM(46), SITE(151230), t239090, uint32_t(4)); }); });
(void)(G17_99149 = ({ const Value t239091 = c2_99148; ({ const Value t239092[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_99144)}; invoke(t239091, NM(300), SITE(151231), t239092, uint32_t(4)); }); }));
(void)({ const Value t239093 = G17_99149; ({ const Value t239094[] = {Value(0.0), TX(399)}; invoke(t239093, NM(45), SITE(151232), t239094, uint32_t(2)); }); });
(void)({ const Value t239095 = G17_99149; ({ const Value t239096[] = {Value(0.35), TX(2809)}; invoke(t239095, NM(45), SITE(151233), t239096, uint32_t(2)); }); });
(void)({ const Value t239097 = G17_99149; ({ const Value t239098[] = {Value(0.9), TX(15)}; invoke(t239097, NM(45), SITE(151234), t239098, uint32_t(2)); }); });
(void)({ const Value t239099 = G17_99149; ({ const Value t239100[] = {Value(1.0), TX(399)}; invoke(t239099, NM(45), SITE(151235), t239100, uint32_t(2)); }); });
(void)({ const Value t239101 = G17_99149; set(c2_99148, NM(27), t239101, SITE(151236)); t239101; });
(void)({ const Value t239102 = c2_99148; ({ const Value t239103[] = {Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144)}; invoke(t239102, NM(46), SITE(151237), t239103, uint32_t(4)); }); });
(void)({ const Value t239104 = x_99116; ({ const Value t239105[] = {G.cell_4658, Value(0.0), Value(0.0), Value(w_99143), Value(h4_99144), Value((((X02_99128 + x02_99145) - num(get(M7_99123, NM(252), SITE(151238)))) / num(D10_99124))), Value((((Y02_99129 + y02_99146) - num(get(M7_99123, NM(208), SITE(151239)))) / num(D10_99124))), Value((w_99143 / num(D10_99124))), Value((h4_99144 / num(D10_99124)))}; invoke(t239104, NM(47), SITE(151240), t239105, uint32_t(9)); }); });
}
}
return undefined;
}
// function 145168
Value w16970(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_99621 = truthy(c.fn->held_()[0]);   
if (lid6_99621) {
(void)({ const double t240478 = 1.0; set(self, NM(3533), Value(t240478), SITE(152147)); t240478; });
}
(void)({ const double t240479 = Jmax(num(get(self, NM(1058), SITE(152148))), 1.0); set(self, NM(1058), Value(t240479), SITE(152149)); t240479; });
return undefined;
}
// function 147473
Value w17128(const Call& c) { (void)c;   const Value r_100853 = c.fn->held_()[0]; const Value l_100852 = c.fn->held_()[1];  Value v_100854 = c[0]; const Value t243835 = listOf(c[1]); Value a2_100855 = element(t243835, 0.0); Value b_100856 = element(t243835, 1.0); Value top3_100857 = element(t243835, 2.0); 
return ((less(a2_100855, r_100853, 0) && less(b_100856, l_100852, 1)) ? Value(Jmin(num(v_100854), num(top3_100857))) : v_100854);
}
// paint 147535
Value w17134(const Call& c) { (void)c;     Value v_100895 = c[0]; 
return ({ const Value t244096 = v_100895; ({ const Value t244097[] = {Value(function(w17135, "", 2, {}, 2))}; invoke(t244096, NM(16), SITE(155510), t244097, uint32_t(1)); }); });
}
// function 147786
Value w17165(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101068 = c[0]; Value i_101069 = c[1]; Value L3_101070 = c[2]; 
return Value(!truthy(({ const Value t244753 = get(G.HUD_66, NM(2411), SITE(156201)); ({ const Value t244754[] = {(equal(element(q2_101068, 0.0), TX(4972)) ? TX(5154) : element(listed({TX(5179), TX(2835), TX(2798), TX(308)}), i_101069))}; invoke(t244753, NM(311), SITE(156202), t244754, uint32_t(1)); }); })));
}
// len 148350
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value mm_101247 = c[0]; 
return (less(get(G.U_21, NM(87), SITE(156713)), Value(1.0), 0) ? add(({ const Value t245283 = Value((num(mm_101247) / 25.4)); ({ const Value t245284[] = {Value(1.0)}; invoke(t245283, NM(201), SITE(156711), t245284, uint32_t(1)); }); }), TX(13976)) : add(({ const Value t245285 = Value((num(mm_101247) / 1000.0)); ({ const Value t245286[] = {Value(2.0)}; invoke(t245285, NM(201), SITE(156712), t245286, uint32_t(1)); }); }), TX(1860)));
}
// function 148424
Value w17224(const Call& c) { (void)c;   const Value id_101284 = c.fn->held_()[0];  Value p_101285 = c[0]; 
return Value(equal(get(p_101285, NM(50), SITE(156777)), id_101284));
}
// o 148874
Value w17285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101450 = c[0]; Value v_101451 = c[1]; 
Value e_101452 = ({ const Value t245975 = get(self, NM(84), SITE(157417)); ({ const Value t245976[] = {glue({TX(14125), k_101450, TX(14126)})}; invoke(t245975, NM(2439), SITE(157418), t245976, uint32_t(1)); }); });
if (truthy(e_101452)) {
(void)({ const Value t245977 = v_101451; set(e_101452, NM(93), t245977, SITE(157419)); t245977; });
}
return undefined;
}
// verdict 149431
Value w17324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t246345 = c[0]; needObject(t246345); Value t246346 = get(t246345, NM(2136), SITE(157746)); if (t246346.undef()) t246346 = null; Value margin_101539 = t246346; Value t246347 = get(t246345, NM(2421), SITE(157747)); if (t246347.undef()) t246347 = Value(false); Value record_101540 = t246347; Value t246348 = get(t246345, NM(2087), SITE(157748)); if (t246348.undef()) t246348 = null; Value best2_101541 = t246348; Value t246349 = get(t246345, NM(2132), SITE(157749)); if (t246349.undef()) t246349 = get(get(self, NM(581), SITE(157750)), NM(2132), SITE(157751)); Value et_101542 = t246349; Value t246350 = get(t246345, NM(1820), SITE(157752)); if (t246350.undef()) t246350 = Value(false); Value foul_101543 = t246350; 
Value n3_101544 = get(self, NM(581), SITE(157753)); Value p_101545 = get(self, NM(2833), SITE(157754)); Value L3_101546 = get(self, NM(3705), SITE(157755)); Value W9_101547 = get(self, NM(599), SITE(157756)); Value I2_101548 = get(self, NM(3689), SITE(157757));
if (truthy(get(n3_101544, NM(3721), SITE(157758)))) {
return undefined;
}
(void)({ const bool t246351 = true; set(n3_101544, NM(3721), Value(t246351), SITE(157759)); t246351; });
(void)({ const double t246352 = 0.0; set(p_101545, NM(1589), Value(t246352), SITE(157760)); t246352; });
(void)({ const double t246353 = 0.0; set(self, NM(3694), Value(t246353), SITE(157761)); t246353; });
if (truthy(foul_101543)) {
{
(void)({ const Value t246354 = self; ({ const Value t246355[] = {Value(0.5), Value(1.0), listed({TX(14141), TX(14142), TX(1323)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246354, NM(3707), SITE(157762), t246355, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const double t246356 = 0.0; set(p_101545, NM(3696), Value(t246356), SITE(157763)); t246356; });
(void)({ const double t246357 = 0.0; set(p_101545, NM(3698), Value(t246357), SITE(157764)); t246357; });
bool close3_101549 = (!looseEqual(margin_101539, null) && (std::fabs(num(margin_101539)) < 0.12)); bool won_101550 = (!looseEqual(margin_101539, null) && less(margin_101539, Value(0.0), 1));
if (!looseEqual(margin_101539, null)) {
(void)({ const Value t246358 = (won_101550 ? add(get(p_101545, NM(2118), SITE(157765)), Value(1.0)) : Value(0.0)); set(p_101545, NM(2118), t246358, SITE(157766)); t246358; });
}
Value big4_101551 = ({ const Value t246359[] = {Value(({ double t246364 = ({ double t246363 = ({ double t246360 = (((truthy(record_101540) ? 0.55 : 0.0) + (close3_101549 ? 0.4 : 0.0)) + (won_101550 ? 0.25 : 0.0)); (t246360 + (num(L3_101546) * 0.3)); }); (t246363 + (truthy(({ const Value t246362 = ({ const Value t246361 = best2_101541; !truthy(t246361) ? t246361 : et_101542; }); !truthy(t246362) ? t246362 : Value(less(et_101542, Value((num(best2_101541) * 1.01)), 0)); })) ? 0.15 : 0.0)); }); (t246364 + (num(get(n3_101544, NM(1432), SITE(157767))) * 0.1)); }))}; call(G.lim2_4841, undefined, t246359, uint32_t(1)); });
if (truthy(get(n3_101544, NM(1244), SITE(157768)))) {
return undefined;
}
if (truthy(get(n3_101544, NM(1098), SITE(157769)))) {
{
(void)({ const Value t246365 = self; ({ const Value t246366[] = {Value(0.6), Value(2.0), TX(1323), made(SHAPE(2345), {Value(0.3), Value(1.5)})}; invoke(t246365, NM(3707), SITE(157770), t246366, uint32_t(4)); }); });
return undefined;
}
}
if (truthy(get(n3_101544, NM(1454), SITE(157771)))) {
{
bool kept16_101552 = false;
for (Walk t246367(({ Arr* t246368 = array(1); spread(t246368, get(self, NM(1399), SITE(157772))); Value{t246368}; })); t246367.next();) { Value v_101553 = t246367.now();
if (equal(get(v_101553, NM(2173), SITE(157773)), TX(1130))) {
{
(void)({ const Value t246369 = self; ({ const Value t246370[] = {v_101553, Value((kept16_101552 ? 0.5 : 0.95))}; invoke(t246369, NM(1060), SITE(157774), t246370, uint32_t(2)); }); });
(void)(kept16_101552 = true);
}
}
}
}
} else {
(void)({ const Value t246371 = self; ({ const Value t246372[] = {Value(1.0), Value(0.6), Value(1.6)}; invoke(t246371, NM(2183), SITE(157775), t246372, uint32_t(3)); }); });
}
if (truthy(({ const Value t246373 = get(n3_101544, NM(2012), SITE(157776)); !truthy(t246373) ? t246373 : Value(!truthy(record_101540)); }))) {
{
(void)({ const Value t246374 = self; ({ const Value t246375[] = {Value(2.0), listed({TX(1323), TX(1130)}), made(SHAPE(2340), {Value(0.5)})}; invoke(t246374, NM(2843), SITE(157777), t246375, uint32_t(3)); }); });
return undefined;
}
}
if (less(big4_101551, Value(0.75), 1)) {
{
(void)({ const double t246376 = 1.0; set(self, NM(3693), Value(t246376), SITE(157778)); t246376; });
(void)({ const Value t246377 = self; ({ const Value t246378[] = {Value(2.0), TX(1130), made(SHAPE(2346), {big4_101551, Value((truthy(get(n3_101544, NM(1454), SITE(157779))) ? 0.0 : 1.0))})}; invoke(t246377, NM(2843), SITE(157780), t246378, uint32_t(3)); }); });
(void)({ const Value t246379 = self; ({ const Value t246380[] = {Value(0.75), Value(2.0), listed({TX(1130), TX(1323)}), made(SHAPE(2345), {big4_101551, Value((1.6 + (num(({ const Value t246381 = self; invoke(t246381, NM(1308), SITE(157781), nullptr, uint32_t(0)); })) * 1.6)))})}; invoke(t246379, NM(3707), SITE(157782), t246380, uint32_t(4)); }); });
(void)({ const Value t246382 = self; ({ const Value t246383[] = {Value(0.7), Value(2.0), TX(14148), made(SHAPE(2342), {Value((2.6 + (1.6 * num(({ const Value t246384 = self; invoke(t246384, NM(1308), SITE(157783), nullptr, uint32_t(0)); })))))})}; invoke(t246382, NM(3707), SITE(157784), t246383, uint32_t(4)); }); });
(void)({ const Value t246385 = self; ({ const Value t246386[] = {Value((truthy(({ const Value t246387 = record_101540; truthy(t246387) ? t246387 : Value(close3_101549); })) ? 0.9 : 0.3)), Value(2.0), TX(14138), made(SHAPE(2342), {Value((7.0 + (2.5 * num(({ const Value t246388 = self; invoke(t246388, NM(1308), SITE(157785), nullptr, uint32_t(0)); })))))})}; invoke(t246385, NM(3707), SITE(157786), t246386, uint32_t(4)); }); });
(void)({ const Value t246389 = self; ({ const Value t246390[] = {Value((0.3 + (num(W9_101547) * 0.6))), Value(2.0), listed({TX(665), TX(1567), TX(14136), TX(14149)}), made(SHAPE(2342), {add(Value(1.2), ({ const Value t246391 = self; invoke(t246391, NM(1308), SITE(157787), nullptr, uint32_t(0)); }))})}; invoke(t246389, NM(3707), SITE(157788), t246390, uint32_t(4)); }); });
if (truthy(record_101540)) {
{
(void)({ const Value t246392 = self; ({ const Value t246393[] = {Value((num(W9_101547) * 0.8)), Value(2.0), listed({TX(665), TX(14149), TX(1567)}), made(SHAPE(2342), {Value((3.6 + (num(({ const Value t246394 = self; invoke(t246394, NM(1308), SITE(157789), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246392, NM(3707), SITE(157790), t246393, uint32_t(4)); }); });
if ((({ Value t246395 = get(self, NM(367), SITE(157791)); (num(t246395) - num(get(p_101545, NM(3699), SITE(157792)))); }) > 4.0)) {
{
(void)({ const Value t246396 = get(self, NM(367), SITE(157793)); set(p_101545, NM(3699), t246396, SITE(157794)); t246396; });
(void)({ const Value t246397 = self; ({ const Value t246398[] = {Value((num(W9_101547) * 0.5)), Value(2.0), TX(14147), made(SHAPE(2344), {Value(7.0), Value(0.7)})}; invoke(t246397, NM(3707), SITE(157795), t246398, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(big4_101551, Value(0.35), 1)) {
{
(void)({ const double t246399 = Jmax(num(get(self, NM(3693), SITE(157796))), 0.75); set(self, NM(3693), Value(t246399), SITE(157797)); t246399; });
(void)({ const Value t246400 = self; ({ const Value t246401[] = {Value(2.0), ((close3_101549 && !won_101550) ? listed({TX(1130), TX(14137)}) : listed({TX(1130), TX(1130), TX(1323)})), made(SHAPE(2340), {big4_101551})}; invoke(t246400, NM(2843), SITE(157798), t246401, uint32_t(3)); }); });
(void)({ const Value t246402 = self; ({ const Value t246403[] = {Value(0.4), Value(2.0), TX(1323), made(SHAPE(2345), {Value((num(big4_101551) * 0.8)), Value(2.4)})}; invoke(t246402, NM(3707), SITE(157799), t246403, uint32_t(4)); }); });
if ((won_101550 || looseEqual(margin_101539, null))) {
(void)({ const Value t246404 = self; ({ const Value t246405[] = {Value(0.2), Value(2.0), TX(14148), made(SHAPE(2342), {Value((2.6 + (1.6 * num(({ const Value t246406 = self; invoke(t246406, NM(1308), SITE(157800), nullptr, uint32_t(0)); })))))})}; invoke(t246404, NM(3707), SITE(157801), t246405, uint32_t(4)); }); });
} else {
(void)({ const Value t246407 = self; ({ const Value t246408[] = {Value((close3_101549 ? 0.4 : 0.15)), Value(2.0), TX(14145), made(SHAPE(2342), {Value((2.6 + (1.4 * num(({ const Value t246409 = self; invoke(t246409, NM(1308), SITE(157802), nullptr, uint32_t(0)); })))))})}; invoke(t246407, NM(3707), SITE(157803), t246408, uint32_t(4)); }); });
}
(void)({ const Value t246410 = self; ({ const Value t246411[] = {Value((num(W9_101547) * 0.4)), Value(2.0), listed({TX(1567), TX(14136), TX(665)}), made(SHAPE(2342), {Value((1.0 + (num(({ const Value t246412 = self; invoke(t246412, NM(1308), SITE(157804), nullptr, uint32_t(0)); })) * 2.0)))})}; invoke(t246410, NM(3707), SITE(157805), t246411, uint32_t(4)); }); });
}
} else {
if (truthy(({ const Value t246413 = get(self, NM(3710), SITE(157806)); !truthy(t246413) ? t246413 : Value(less(I2_101548, Value(0.2), 1)); }))) {
{
(void)({ const Value t246414 = self; ({ const Value t246415[] = {Value(2.0), listed({TX(1073), TX(1130), TX(1323)}), made(SHAPE(2340), {Value(0.4)})}; invoke(t246414, NM(2843), SITE(157807), t246415, uint32_t(3)); }); });
(void)({ const Value t246416 = self; ({ const Value t246417[] = {Value(0.4), Value(2.0), TX(1323), made(SHAPE(2345), {Value(0.2), Value(2.0)})}; invoke(t246416, NM(3707), SITE(157808), t246417, uint32_t(4)); }); });
}
} else {
if ((!looseEqual(margin_101539, null) && less(margin_101539, Value((-0.8)), 0))) {
{
(void)({ const Value t246418 = self; ({ const Value t246419[] = {Value(0.6), Value(1.0), listed({TX(1323), TX(14142), TX(1323)}), made(SHAPE(2340), {Value(0.15)})}; invoke(t246418, NM(3707), SITE(157809), t246419, uint32_t(4)); }); });
(void)({ const Value t246420 = self; ({ const Value t246421[] = {Value(0.12), Value(1.0), TX(14145), made(SHAPE(2342), {Value(1.2)})}; invoke(t246420, NM(3707), SITE(157810), t246421, uint32_t(4)); }); });
}
} else {
if (won_101550) {
(void)({ const Value t246422 = self; ({ const Value t246423[] = {Value(2.0), listed({TX(1323), TX(1323), TX(1130)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246422, NM(2843), SITE(157811), t246423, uint32_t(3)); }); });
} else {
(void)({ const Value t246424 = self; ({ const Value t246425[] = {Value(0.7), Value(1.0), listed({TX(1323), TX(1323), TX(1130)}), made(SHAPE(2340), {Value(0.2)})}; invoke(t246424, NM(3707), SITE(157812), t246425, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// smoke 149627
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101585 = c[0]; Value dt_101586 = c[1]; Value then_101587 = c[2]; 
Value n3_101588 = get(self, NM(581), SITE(158023)); bool on13_101589 = ((({ Value t246630 = ({ const Value t246628 = get(t_101585, NM(2625), SITE(158024)); truthy(t246628) ? t246628 : Value(0.0); }); (num(t246630) - num(({ const Value t246629 = get(t_101585, NM(1909), SITE(158025)); truthy(t246629) ? t246629 : Value(0.0); }))); }) > 22.0) && less(({ const Value t246631 = get(t_101585, NM(2716), SITE(158026)); truthy(t246631) ? t246631 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t246633 = (on13_101589 ? add(get(n3_101588, NM(1358), SITE(158027)), dt_101586) : Value(Jmax(0.0, ({ Value t246632 = get(n3_101588, NM(1358), SITE(158028)); (num(t246632) - (3.0 * num(dt_101586))); })))); set(n3_101588, NM(1358), t246633, SITE(158029)); t246633; });
if ((less(get(n3_101588, NM(1358), SITE(158030)), Value(0.9), 1) && !truthy(get(n3_101588, NM(3729), SITE(158031))))) {
{
(void)({ const bool t246634 = true; set(n3_101588, NM(3729), Value(t246634), SITE(158032)); t246634; });
(void)call(then_101587, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_101588, NM(1358), SITE(158033)), Value(0.0))) {
(void)({ const bool t246635 = false; set(n3_101588, NM(3729), Value(t246635), SITE(158034)); t246635; });
}
return Value(on13_101589);
}
// function 149913
Value w17381(const Call& c) { (void)c;     Value r_101735 = c[0]; 
return (truthy(get(r_101735, NM(1254), SITE(158562))) ? ({ const Value t247191 = r_101735; invoke(t247191, NM(3741), SITE(158561), nullptr, uint32_t(0)); }) : null);
}
// sound 150013
static Sleeper g17396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_101770 = c[0]; 
if (!truthy(({ const Value t247328 = self; invoke(t247328, NM(3740), SITE(158695), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t247329 = self; invoke(t247329, NM(3556), SITE(158696), nullptr, uint32_t(0)); });
Value c2_101771 = get(self, NM(2072), SITE(158697)); Value p_101772 = get(v_101770, NM(259), SITE(158698)); Value t0_101773 = get(self, NM(160), SITE(158699)); Value buf2_101774 = (co_await Wait{({ const Value t247330 = self; ({ const Value t247331[] = {get(v_101770, NM(50), SITE(158700))}; invoke(t247330, NM(3758), SITE(158701), t247331, uint32_t(1)); }); })});
if (truthy(({ const Value t247336 = ({ const Value t247335 = ({ const Value t247333 = ({ const bool t247332 = (!truthy(buf2_101774) || !equal(c2_101771, get(self, NM(2072), SITE(158702)))); t247332 ? Value(t247332) : get(v_101770, NM(2212), SITE(158703)); }); truthy(t247333) ? t247333 : Value(((num(get(self, NM(160), SITE(158704))) - num(t0_101773)) > 1.3)); }); truthy(t247335) ? t247335 : Value(!truthy(({ const Value t247334 = self; invoke(t247334, NM(3703), SITE(158705), nullptr, uint32_t(0)); }))); }); truthy(t247336) ? t247336 : Value(!equal(get(c2_101771, NM(554), SITE(158706)), TX(14161))); }))) {
co_return undefined;
}
Value over23_101775 = ({ const Value t247339 = get(get(p_101772, NM(167), SITE(158707)), NM(700), SITE(158708)); !truthy(t247339) ? t247339 : ({ const Value t247337 = get(self, NM(1399), SITE(158709)); ({ const Value t247338[] = {Value(function(w17397, "", 1, {}, 2))}; invoke(t247337, NM(56), SITE(158710), t247338, uint32_t(1)); }); }); });
Value s2_101776 = ({ const Value t247340 = c2_101771; invoke(t247340, NM(3759), SITE(158711), nullptr, uint32_t(0)); }); Value f3_101777 = ({ const Value t247341 = c2_101771; invoke(t247341, NM(3755), SITE(158712), nullptr, uint32_t(0)); }); Value g_101778 = ({ const Value t247342 = c2_101771; invoke(t247342, NM(3754), SITE(158713), nullptr, uint32_t(0)); }); Value at15_101779 = add(get(c2_101771, NM(3736), SITE(158714)), Value(0.01));
(void)({ const Value t247343 = buf2_101774; set(s2_101776, NM(1697), t247343, SITE(158715)); t247343; });
(void)({ Value t247345 = get(s2_101776, NM(3760), SITE(158717)); ({ const Value t247344 = get(p_101772, NM(1629), SITE(158716)); set(t247345, NM(532), t247344, SITE(158718)); t247344; }); });
(void)({ const Value t247346 = TX(14159); set(f3_101777, NM(128), t247346, SITE(158719)); t247346; });
(void)({ Value t247349 = get(f3_101777, NM(3756), SITE(158724)); ({ const double t247348 = (truthy(get(get(p_101772, NM(167), SITE(158722)), NM(700), SITE(158723))) ? ({ double t247347 = (2600.0 * (1.0 - num(get(p_101772, NM(368), SITE(158720))))); (t247347 + (truthy(over23_101775) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_101772, NM(368), SITE(158721)))), 1.5)) + 1700.0)); set(t247349, NM(532), Value(t247348), SITE(158725)); t247348; }); });
(void)({ const Value t247350 = get(g_101778, NM(793), SITE(158726)); ({ const Value t247351[] = {Value(0.0), at15_101779}; invoke(t247350, NM(3761), SITE(158727), t247351, uint32_t(2)); }); });
(void)({ const Value t247352 = get(g_101778, NM(793), SITE(158728)); ({ const Value t247353[] = {({ const Value t247354[] = {({ Value t247355 = get(p_101772, NM(1052), SITE(158729)); add(t247355, Value((truthy(over23_101775) ? 12.0 : 0.0))); })}; call(G.db_4842, undefined, t247354, uint32_t(1)); }), add(at15_101779, Value(0.008))}; invoke(t247352, NM(3762), SITE(158730), t247353, uint32_t(2)); }); });
(void)({ const Value t247356 = s2_101776; ({ const Value t247357[] = {f3_101777}; invoke(t247356, NM(3746), SITE(158731), t247357, uint32_t(1)); }); });
(void)({ const Value t247358 = f3_101777; ({ const Value t247359[] = {g_101778}; invoke(t247358, NM(3746), SITE(158732), t247359, uint32_t(1)); }); });
(void)({ const Value t247360 = s2_101776; set(v_101770, NM(996), t247360, SITE(158733)); t247360; });
(void)({ const Value t247361 = g_101778; set(v_101770, NM(793), t247361, SITE(158734)); t247361; });
double len2_101780 = ({ Value t247362 = get(buf2_101774, NM(3763), SITE(158735)); (num(t247362) / num(get(p_101772, NM(1629), SITE(158736)))); }); double held6_101781 = Jmin(len2_101780, num(get(p_101772, NM(1061), SITE(158737))));
(void)({ const Value t247363 = add(get(self, NM(160), SITE(158738)), Value(held6_101781)); set(v_101770, NM(80), t247363, SITE(158739)); t247363; });
Value till2_101782 = add(at15_101779, Value(held6_101781));
Box* end_101783 = box(g_101778);
if (truthy(({ const Value t247364 = get(c2_101771, NM(3764), SITE(158740)); !truthy(t247364) ? t247364 : Value((std::fabs(num(get(p_101772, NM(899), SITE(158741)))) > 0.05)); }))) {
{
(void)(end_101783->v = ({ const Value t247365 = c2_101771; invoke(t247365, NM(3764), SITE(158742), nullptr, uint32_t(0)); }));
(void)({ Value t247367 = get(end_101783->v, NM(899), SITE(158744)); ({ const Value t247366 = get(p_101772, NM(899), SITE(158743)); set(t247367, NM(532), t247366, SITE(158745)); t247366; }); });
(void)({ const Value t247368 = g_101778; ({ const Value t247369[] = {end_101783->v}; invoke(t247368, NM(3746), SITE(158746), t247369, uint32_t(1)); }); });
}
}
(void)({ const Value t247370 = end_101783->v; ({ const Value t247371[] = {(truthy(({ const Value t247373 = ({ const Value t247372 = get(v_101770, NM(235), SITE(158749)); !truthy(t247372) ? t247372 : Value(equal(get(buf2_101774, NM(3765), SITE(158750)), Value(1.0))); }); !truthy(t247373) ? t247373 : Value(less(get(get(p_101772, NM(167), SITE(158751)), NM(204), SITE(158752)), Value(1.0), 1)); })) ? get(self, NM(331), SITE(158747)) : get(self, NM(224), SITE(158748)))}; invoke(t247370, NM(3746), SITE(158753), t247371, uint32_t(1)); }); });
(void)({ const Value t247374 = Value(function(w17398, "", 0, {Value(reinterpret_cast<uint64_t>(end_101783), 0), g_101778, f3_101777, s2_101776}, 2)); set(s2_101776, NM(3766), t247374, SITE(158754)); t247374; });
(void)({ const Value t247375 = s2_101776; ({ const Value t247376[] = {at15_101779}; invoke(t247375, NM(1077), SITE(158755), t247376, uint32_t(1)); }); });
if ((held6_101781 < (len2_101780 - 0.3))) {
{
(void)({ const Value t247377 = get(g_101778, NM(793), SITE(158756)); ({ const Value t247378[] = {Value(0.0), Value((num(till2_101782) - 1.8)), Value(0.5)}; invoke(t247377, NM(3738), SITE(158757), t247378, uint32_t(3)); }); });
(void)({ const Value t247379 = s2_101776; ({ const Value t247380[] = {add(till2_101782, Value(0.3))}; invoke(t247379, NM(1088), SITE(158758), t247380, uint32_t(1)); }); });
}
} else {
(void)({ const Value t247381 = get(g_101778, NM(793), SITE(158759)); ({ const Value t247382[] = {Value(0.0), Value((num(add(at15_101779, Value(len2_101780))) - 0.025)), Value(0.006)}; invoke(t247381, NM(3738), SITE(158760), t247382, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 150040
Value w17398(const Call& c) { (void)c;   Box* end_101783 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_101778 = c.fn->held_()[1]; const Value f3_101777 = c.fn->held_()[2]; const Value s2_101776 = c.fn->held_()[3];   
{ try {
(void)({ const Value t247384 = end_101783->v; invoke(t247384, NM(3673), SITE(158762), nullptr, uint32_t(0)); });
(void)({ const Value t247385 = g_101778; invoke(t247385, NM(3673), SITE(158763), nullptr, uint32_t(0)); });
(void)({ const Value t247386 = f3_101777; invoke(t247386, NM(3673), SITE(158764), nullptr, uint32_t(0)); });
(void)({ const Value t247387 = s2_101776; invoke(t247387, NM(3673), SITE(158765), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247383) { (void)t247383; 
} }
return undefined;
}
// hours 150178
Value w17411(const Call& c) { Globals& G = *now_; (void)c;     Value e_101831 = c[0]; Value a2_101832 = c[1]; Value b_101833 = c[2]; Value t247565 = c[3]; if (t247565.undef()) t247565 = Value(0.25); Value f3_101834 = t247565; 
return Value(({ Value t247568 = ({ const Value t247566[] = {get(e_101831, NM(140), SITE(158942)), Value((num(a2_101832) - num(f3_101834))), a2_101832}; call(G.up3_4847, undefined, t247566, uint32_t(3)); }); (num(t247568) * (1.0 - num(({ const Value t247567[] = {get(e_101831, NM(140), SITE(158943)), b_101833, add(b_101833, f3_101834)}; call(G.up3_4847, undefined, t247567, uint32_t(3)); })))); }));
}
// function 150248
Value w17475(const Call& c) { (void)c;     Value e_101900 = c[0]; 
return Value((({ double t248069 = ({ Value t248066 = ({ const Value t248063 = e_101900; ({ const Value t248064[] = {TX(2139), TX(14175), TX(79)}; invoke(t248063, NM(54), SITE(159191), t248064, uint32_t(3)); }); }); (num(t248066) * num(({ Value t248065 = get(e_101900, NM(357), SITE(159192)); add(t248065, Value((0.3 * num(get(e_101900, NM(3775), SITE(159193)))))); }))); }); (t248069 * num(add(Value(0.4), ({ const Value t248067 = e_101900; ({ const Value t248068[] = {Value(30.0), Value(260.0)}; invoke(t248067, NM(427), SITE(159194), t248068, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150334
Value w17554(const Call& c) { Globals& G = *now_; (void)c;     Value e_101979 = c[0]; 
return Value((({ double t248639 = ({ double t248636 = ({ Value t248633 = ({ Value t248632 = ({ const Value t248629 = e_101979; ({ const Value t248630[] = {Value(2200.0)}; invoke(t248629, NM(224), SITE(159446), t248630, uint32_t(1)); }); }); add(t248632, Value((0.3 * num(({ const Value t248631[] = {e_101979, TX(2003), TX(2004)}; call(G.at13_4849, undefined, t248631, uint32_t(3)); }))))); }); (num(t248633) * ((!equal(get(e_101979, NM(79), SITE(159447)), TX(35)) && equal(get(e_101979, NM(1983), SITE(159448)), Value(0.0))) ? 0.0 : 1.0)); }); (t248636 * num(({ const Value t248634 = e_101979; ({ const Value t248635[] = {Value(4.0), Value(10.0)}; invoke(t248634, NM(410), SITE(159449), t248635, uint32_t(2)); }); }))); }); (t248639 * num(({ const Value t248637 = e_101979; ({ const Value t248638[] = {Value(265.0), Value(112.0)}; invoke(t248637, NM(427), SITE(159450), t248638, uint32_t(2)); }); }))); }) * 0.35));
}
// function 150426
Value w17632(const Call& c) { Globals& G = *now_; (void)c;     Value e_102060 = c[0]; 
return Value((0.4 + (0.6 * num(({ const Value t249021[] = {e_102060}; call(G.warm15_4864, undefined, t249021, uint32_t(1)); })))));
}
// near_ 150718
Value w17794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_102253 = c[0]; Value r_102254 = c[1]; 
return Value((truthy(({ Value t250238; t250238 = ({ const Value t250239 = get(self, NM(489), SITE(160335)); if (t250239.none()) goto L250237; ({ const Value t250240[] = {Value(function(w17795, "", 1, {what_102253, r_102254, self}, 2))}; invoke(t250239, NM(56), SITE(160336), t250240, uint32_t(1)); }); }); L250237: t250238; })) ? 1.0 : 0.0));
}
// old3 150916
Value w17820(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_102335 = c.fn->held_()[0];  Value k2_102351 = c[0]; 
return Value((num(t_102335) - num(({ const Value t250690 = ({ const Value t250688 = get(self, NM(2958), SITE(160788)); ({ const Value t250689[] = {k2_102351}; invoke(t250688, NM(203), SITE(160789), t250689, uint32_t(1)); }); }); !t250690.none() ? t250690 : Value((-1000000000.0)); }))));
}
// function 151016
Value w17837(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_102419 = c[0]; Value b_102420 = c[1]; 
return Value(({ double t250865 = ({ double t250862 = ({ Value t250861 = get(a2_102419, NM(78), SITE(160933)); (num(t250861) - num(get(self, NM(1821), SITE(160934)))); }); Jhypot(t250862, num(get(a2_102419, NM(146), SITE(160935)))); }); (t250865 - ({ double t250864 = ({ Value t250863 = get(b_102420, NM(78), SITE(160936)); (num(t250863) - num(get(self, NM(1821), SITE(160937)))); }); Jhypot(t250864, num(get(b_102420, NM(146), SITE(160938)))); })); }));
}
// function 151204
Value w17853(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t251174 = listOf(c[0]); Value k_102503 = element(t251174, 0.0); 
return lengthOf(({ const Value t251175 = self; ({ const Value t251176[] = {k_102503}; invoke(t251175, NM(3802), SITE(161237), t251176, uint32_t(1)); }); }), SITE(161238));
}
// recall 151761
Value w17916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102729 = c[0]; 
(void)({ const Value t252029 = get(self, NM(3818), SITE(162042)); ({ const Value t252030[] = {k_102729}; invoke(t252029, NM(2), SITE(162043), t252030, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3818), SITE(162044)), SITE(162045)), Value(2.0), 1)) {
(void)({ const Value t252031 = get(self, NM(3818), SITE(162046)); invoke(t252031, NM(277), SITE(162047), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152385
Value w17975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_103019 = c.fn->held_()[0]; const Value b_103020 = c.fn->held_()[1]; const Value a2_103004 = c.fn->held_()[2];  Value q3_103026 = c[0]; Value i_103027 = c[1]; 
return ({ const Value t253011 = get(q3_103026, NM(793), SITE(163018)); ({ const Value t253012[] = {Value((equal(k_103019, TX(1156)) ? (0.8 + (0.3 * num(({ const Value t253013[] = {Value(31.0), i_103027, Value((num(get(self, NM(160), SITE(163019))) / 19.0))}; call(G.noise_261, undefined, t253013, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t253021 = ((-0.12) + (0.5 * num(({ const Value t253014[] = {add(Value(31.0), lengthOf(k_103019, SITE(163020))), i_103027, Value(({ double t253016 = (700.0 * num(get(b_103020, NM(2197), SITE(163021)))); (t253016 + ({ Value t253015 = get(self, NM(160), SITE(163022)); (num(t253015) / (6.5 + (2.0 * num(i_103027)))); })); }))}; call(G.noise_261, undefined, t253014, uint32_t(3)); })))); (t253021 - (1.6 * num(({ const Value t253017[] = {Value(((num(({ const Value t253018[] = {add(Value(57.0), lengthOf(k_103019, SITE(163023))), i_103027, Value(({ double t253020 = (900.0 * num(get(b_103020, NM(2197), SITE(163024)))); (t253020 + ({ Value t253019 = get(self, NM(160), SITE(163025)); (num(t253019) / (23.0 + (6.0 * num(i_103027)))); })); }))}; call(G.noise_261, undefined, t253018, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4881, undefined, t253017, uint32_t(1)); })))); }))))), a2_103004, Value(0.7)}; invoke(t253011, NM(3738), SITE(163026), t253012, uint32_t(3)); }); });
}
// at 152696
static Sleeper g18015(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value id_103135 = c[0]; 
if ((equal(id_103135, get(self, NM(1074), SITE(163345))) || !truthy(id_103135))) {
co_return undefined;
}
(void)({ const Value t253344 = id_103135; set(self, NM(1074), t253344, SITE(163346)); t253344; });
Value all6_103136 = (co_await Wait{({ const Value t253346 = self; Value t253345 = get(t253346, NM(1103), SITE(163347)); if (!truthy(t253345)) { t253345 = ({ const Value t253351 = ({ const Value t253349 = ({ const Value t253347[] = {({ const Value t253348[] = {TX(14277), TX(13541)}; construct(global(NM(3355), SITE(163350)), t253348, uint32_t(2)); })}; call(global(NM(1247), SITE(163349)), undefined, t253347, uint32_t(1)); }); ({ const Value t253350[] = {Value(function(w18016, "", 1, {}, 2))}; invoke(t253349, NM(1258), SITE(163351), t253350, uint32_t(1)); }); }); ({ const Value t253352[] = {Value(function(w18017, "", 0, {}, 2))}; invoke(t253351, NM(2668), SITE(163352), t253352, uint32_t(1)); }); }); set(t253346, NM(1103), t253345, SITE(163348)); } t253345; })});
if (!equal(get(self, NM(1074), SITE(163353)), id_103135)) {
co_return undefined;
}
Value was_103137 = get(self, NM(797), SITE(163354)); Value d_103138 = element(all6_103136, id_103135);
(void)({ const Value t253353 = null; set(self, NM(797), t253353, SITE(163355)); t253353; });
if (truthy(d_103138)) {
{
Value V5_103140 = Value(object());
for (Walk t253354(({ const Value t253360 = global(NM(51), SITE(163356)); ({ const Value t253361[] = {get(d_103138, NM(281), SITE(163357))}; invoke(t253360, NM(52), SITE(163358), t253361, uint32_t(1)); }); })); t253354.next();) { const Value t253355 = listOf(t253354.now()); Value name_103141 = element(t253355, 0.0); const Value t253356 = listOf(element(t253355, 1.0)); Value text_103142 = element(t253356, 0.0); Value t253357 = element(t253356, 1.0); if (t253357.undef()) t253357 = Value(0.0); Value rank_103143 = t253357; Value t253358 = element(t253356, 2.0); if (t253358.undef()) t253358 = TX(2472); Value mood_103144 = t253358; Value t253359 = element(t253356, 3.0); if (t253359.undef()) t253359 = Value(0.2); Value wild3_103145 = t253359; Value when2_103146 = element(t253356, 4.0);
(void)({ const Value t253369 = ({ const Value t253363 = V5_103140; const Value t253364 = ({ const Value t253365 = name_103141; ({ const Value t253366[] = {Value(0.0), ({ const Value t253367 = name_103141; ({ const Value t253368[] = {TX(2888)}; invoke(t253367, NM(586), SITE(163359), t253368, uint32_t(1)); }); })}; invoke(t253365, NM(237), SITE(163360), t253366, uint32_t(2)); }); }); Value t253362 = element(t253363, t253364); if (!truthy(t253362)) { t253362 = Value(array()); put(t253363, t253364, t253362); } t253362; }); ({ const Value t253370[] = {made(SHAPE(2428), {add(add(id_103135, TX(147)), name_103141), name_103141, text_103142, Value(Jmax(2.2, (num(lengthOf(text_103142, SITE(163361))) / 17.0))), Value(true), rank_103143, mood_103144, wild3_103145, when2_103146})}; invoke(t253369, NM(2), SITE(163362), t253370, uint32_t(1)); }); });
}
(void)({ const Value t253371 = made(SHAPE(2429), {id_103135, Value(!!truthy(get(d_103138, NM(133), SITE(163363)))), get(d_103138, NM(1398), SITE(163364)), V5_103140}); set(self, NM(797), t253371, SITE(163365)); t253371; });
}
}
(void)({ const bool t253373 = !!truthy(({ const Value t253372 = get(self, NM(797), SITE(163366)); truthy(t253372) ? t253372 : was_103137; })); set(self, NM(729), Value(t253373), SITE(163367)); t253373; });
if (truthy(get(self, NM(2408), SITE(163368)))) {
{
if (truthy(({ const Value t253380 = ({ Value t253375; t253375 = ({ const Value t253376 = get(self, NM(797), SITE(163369)); if (t253376.none()) goto L253374; get(t253376, NM(133), SITE(163370)); }); L253374: t253375; }); truthy(t253380) ? t253380 : ({ Value t253378; t253378 = ({ const Value t253379 = was_103137; if (t253379.none()) goto L253377; get(t253379, NM(133), SITE(163371)); }); L253377: t253378; }); }))) {
{
(void)({ const Value t253381 = self; invoke(t253381, NM(2448), SITE(163372), nullptr, uint32_t(0)); });
(void)({ const Value t253382 = self; invoke(t253382, NM(742), SITE(163373), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(self, NM(797), SITE(163374)))) {
(void)({ Value t253384; t253384 = ({ const Value t253385 = self; const Value t253386 = get(t253385, NM(175), SITE(163375)); if (t253386.none()) goto L253383; call(t253386, t253385, nullptr, uint32_t(0)); }); L253383: t253384; });
}
}
}
}
co_return undefined;
}
Value w18015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 153351
Value w18142(const Call& c) { (void)c;   const Value own9_103503 = c.fn->held_()[0];  Value b_103512 = c[0]; Value n3_103513 = c[1]; 
return Value((std::fabs((({ Value t254441 = element(b_103512, 1.0); (num(t254441) / num(element(element(own9_103503, n3_103513), 1.0))); }) - 1.0)) < 0.03));
}
// put 155856
Value w18365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104834 = c[0]; Value v_104835 = c[1]; 
if (truthy(({ const bool t258057 = equal(k_104834, TX(14375)); !t258057 ? Value(t258057) : get(self, NM(157), SITE(167381)); }))) {
{
Value a2_104836 = ({ const Value t258059 = ({ Value t258058 = G.SHARE3_4983; element(t258058, get(get(self, NM(206), SITE(167382)), NM(751), SITE(167383))); }); !t258059.none() ? t258059 : Value(0.85); }); Value b_104837 = ({ const Value t258060 = element(G.SHARE3_4983, v_104835); !t258060.none() ? t258060 : Value(0.85); });
if (less(b_104837, a2_104836, 0)) {
(void)({ const Value t258062 = get(({ const Value t258061[] = {get(self, NM(157), SITE(167384))}; call(G.liveOf_2029, undefined, t258061, uint32_t(1)); }), NM(751), SITE(167385)); ({ const Value t258063[] = {Value((num(b_104837) / num(a2_104836)))}; invoke(t258062, NM(375), SITE(167386), t258063, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t258064 = (equal(k_104834, TX(1864)) && !equal(v_104835, get(get(self, NM(206), SITE(167387)), NM(79), SITE(167388)))); !t258064 ? Value(t258064) : get(self, NM(157), SITE(167389)); }))) {
(void)({ const Value t258065 = self; ({ const Value t258066[] = {Value(true)}; invoke(t258065, NM(35), SITE(167390), t258066, uint32_t(1)); }); });
}
(void)({ const Value t258067 = v_104835; put(get(self, NM(206), SITE(167391)), k_104834, t258067); t258067; });
if (truthy(({ const Value t258070 = get(self, NM(481), SITE(167392)); !truthy(t258070) ? t258070 : Value(!truthy(({ const Value t258068 = listed({TX(1864), TX(14368), TX(14370), TX(14371)}); ({ const Value t258069[] = {k_104834}; invoke(t258068, NM(311), SITE(167393), t258069, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258071 = v_104835; put(get(get(self, NM(481), SITE(167394)), NM(206), SITE(167395)), k_104834, t258071); t258071; });
}
(void)({ const Value t258072 = get(get(self, NM(3637), SITE(167396)), NM(1557), SITE(167397)); ({ const Value t258073[] = {TX(14367), get(self, NM(206), SITE(167398))}; invoke(t258072, NM(206), SITE(167399), t258073, uint32_t(2)); }); });
if (isIn(k_104834, G.TOUR_4982)) {
(void)({ const Value t258074 = null; set(self, NM(657), t258074, SITE(167400)); t258074; });
}
if (equal(k_104834, TX(14368))) {
(void)({ const Value t258075 = null; set(self, NM(140), t258075, SITE(167401)); t258075; });
}
if (equal(k_104834, TX(14370))) {
{
(void)({ Value t258077; t258077 = ({ const Value t258078 = get(self, NM(2317), SITE(167402)); if (t258078.none()) goto L258076; ({ const Value t258079[] = {v_104835}; invoke(t258078, NM(482), SITE(167403), t258079, uint32_t(1)); }); }); L258076: t258077; });
(void)({ const Value t258080 = self; invoke(t258080, NM(1257), SITE(167404), nullptr, uint32_t(0)); });
if ((equal(v_104835, Value(G.LIVE2_1716)) && !truthy(get(get(self, NM(206), SITE(167405)), NM(140), SITE(167406))))) {
(void)({ const Value t258081 = null; set(self, NM(140), t258081, SITE(167407)); t258081; });
}
}
}
if (isIn(k_104834, G.OWN4_1719)) {
(void)({ Value t258083; t258083 = ({ const Value t258084 = get(self, NM(2317), SITE(167408)); if (t258084.none()) goto L258082; ({ const Value t258085[] = {get(self, NM(206), SITE(167409))}; invoke(t258084, NM(1801), SITE(167410), t258085, uint32_t(1)); }); }); L258082: t258083; });
}
if (equal(k_104834, TX(14371))) {
{
(void)({ const Value t258086 = ({ 0.0; undefined; }); set(self, NM(1053), t258086, SITE(167411)); t258086; });
(void)({ const Value t258087 = null; set(self, NM(157), t258087, SITE(167412)); t258087; });
}
}
if (equal(k_104834, TX(1864))) {
{
if (!truthy(element(G.LANDS2_3484, v_104835))) {
(void)({ const double t258088 = 0.0; set(get(self, NM(206), SITE(167413)), NM(79), Value(t258088), SITE(167414)); t258088; });
}
(void)({ const Value t258091 = ({ const Value t258090 = ({ Value t258089 = get(self, NM(1419), SITE(167415)); element(t258089, get(self, NM(50), SITE(167416))); }); truthy(t258090) ? t258090 : Value(object()); }); set(self, NM(677), t258091, SITE(167417)); t258091; });
(void)({ const Value t258093 = ({ const Value t258092 = get(get(self, NM(677), SITE(167418)), NM(78), SITE(167419)); !t258092.none() ? t258092 : Value(1200.0); }); set(self, NM(1821), t258093, SITE(167420)); t258093; });
(void)({ const Value t258095 = ({ const Value t258094 = get(get(self, NM(677), SITE(167421)), NM(2645), SITE(167422)); !t258094.none() ? t258094 : Value(0.0); }); set(self, NM(2645), t258095, SITE(167423)); t258095; });
(void)({ const Value t258096 = null; set(self, NM(157), t258096, SITE(167424)); t258096; });
(void)({ const Value t258097 = null; set(self, NM(140), t258097, SITE(167425)); t258097; });
(void)({ const Value t258098 = self; ({ const Value t258099[] = {Value(true)}; invoke(t258098, NM(35), SITE(167426), t258099, uint32_t(1)); }); });
}
}
return undefined;
}
// visit 155905
Value w18368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104841 = c[0]; 
(void)({ const Value t258122 = self; invoke(t258122, NM(404), SITE(167475), nullptr, uint32_t(0)); });
(void)({ const Value t258124 = self; Value t258123 = get(t258124, NM(481), SITE(167476)); if (t258123.none()) { t258123 = made(SHAPE(2483), {get(self, NM(206), SITE(167478)), get(self, NM(677), SITE(167479)), get(self, NM(1419), SITE(167480)), get(self, NM(1821), SITE(167481)), get(self, NM(2645), SITE(167482)), get(self, NM(1053), SITE(167483)), made(SHAPE(2484), {get(self, NM(298), SITE(167484)), get(self, NM(140), SITE(167485)), get(get(self, NM(206), SITE(167486)), NM(442), SITE(167487)), get(get(self, NM(2317), SITE(167488)), NM(581), SITE(167489))})}); set(t258124, NM(481), t258123, SITE(167477)); } t258123; });
Value H6_104842 = get(self, NM(481), SITE(167490)); Value land2_104843 = ({ const Value t258125 = get(o_104841, NM(79), SITE(167491)); !t258125.none() ? t258125 : get(get(H6_104842, NM(206), SITE(167492)), NM(79), SITE(167493)); });
Box* n3_104844 = box(Value(0.0));
(void)({ const Value t258128 = ({ Obj* t258126 = object(3); copyInto(t258126, get(H6_104842, NM(206), SITE(167494))); t258126->put(NM(79), land2_104843); t258126->put(NM(442), ({ const Value t258127 = get(o_104841, NM(4), SITE(167495)); !t258127.none() ? t258127 : get(get(H6_104842, NM(206), SITE(167496)), NM(442), SITE(167497)); })); Value{t258126}; }); set(self, NM(206), t258128, SITE(167498)); t258128; });
(void)({ const Value t258131 = ({ Obj* t258129 = object(1); copyInto(t258129, (truthy(get(o_104841, NM(54), SITE(167504))) ? Value(object()) : (equal(land2_104843, get(get(H6_104842, NM(206), SITE(167502)), NM(79), SITE(167503))) ? get(H6_104842, NM(677), SITE(167499)) : ({ Value t258130 = get(H6_104842, NM(1419), SITE(167500)); element(t258130, get(element(G.LANDS2_3484, land2_104843), NM(50), SITE(167501))); })))); Value{t258129}; }); set(self, NM(677), t258131, SITE(167505)); t258131; });
if (truthy(get(o_104841, NM(54), SITE(167506)))) {
(void)({ Value t258133 = get(self, NM(677), SITE(167508)); ({ const Value t258132 = get(o_104841, NM(144), SITE(167507)); set(t258133, NM(144), t258132, SITE(167509)); t258132; }); });
} else {
(void)({ const Value t258135 = get(self, NM(677), SITE(167512)); Value t258134 = get(t258135, NM(144), SITE(167510)); if (t258134.none()) { t258134 = get(o_104841, NM(144), SITE(167513)); set(t258135, NM(144), t258134, SITE(167511)); } t258134; });
}
(void)({ const Value t258137 = (truthy(get(o_104841, NM(54), SITE(167519))) ? Value(5000.0) : (equal(land2_104843, get(get(H6_104842, NM(206), SITE(167517)), NM(79), SITE(167518))) ? get(H6_104842, NM(1821), SITE(167514)) : ({ const Value t258136 = get(get(self, NM(677), SITE(167515)), NM(78), SITE(167516)); !t258136.none() ? t258136 : Value(1200.0); }))); set(self, NM(1821), t258137, SITE(167520)); t258137; });
(void)({ const Value t258139 = (equal(land2_104843, get(get(H6_104842, NM(206), SITE(167524)), NM(79), SITE(167525))) ? get(H6_104842, NM(2645), SITE(167521)) : ({ const Value t258138 = get(get(self, NM(677), SITE(167522)), NM(2645), SITE(167523)); !t258138.none() ? t258138 : Value(0.0); })); set(self, NM(2645), t258139, SITE(167526)); t258139; });
(void)({ const Value t258140 = made(SHAPE(2485), {get(o_104841, NM(298), SITE(167527)), Value(function(w18369, "rnd", 0, {o_104841, Value(reinterpret_cast<uint64_t>(n3_104844), 0)}, 2))}); set(self, NM(1057), t258140, SITE(167528)); t258140; });
(void)({ const Value t258141 = null; set(self, NM(157), t258141, SITE(167529)); t258141; });
(void)({ const Value t258142 = self; invoke(t258142, NM(404), SITE(167530), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_104841, NM(209), SITE(167531)), null)) {
(void)({ const Value t258143 = get(o_104841, NM(209), SITE(167532)); set(self, NM(140), t258143, SITE(167533)); t258143; });
}
return undefined;
}
// d 156591
double f18442(Value m4_105176, bool mph_105066) { 
return (num(m4_105176) / (mph_105066 ? 1609.34 : 1000.0));
}
// function 156649
Value w18451(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  Box* X02_105197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_105195 = num(c.fn->held_()[1]); const Value on13_105196 = c.fn->held_()[2]; const Value W9_105193 = c.fn->held_()[3]; Box* done2_105198 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* wedge2_105096 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value inside12_105090 = c.fn->held_()[6]; const Value y2_105189 = c.fn->held_()[7]; const Value soft9_105086 = c.fn->held_()[8]; const Value x_105061 = c.fn->held_()[9]; const double e_105088 = num(c.fn->held_()[10]); Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const double free4_105194 = num(c.fn->held_()[14]);  const Value t259719 = listOf(c[0]); Value s2_105209 = element(t259719, 0.0); Value bright3_105210 = element(t259719, 2.0); Value sign5_105211 = element(t259719, 3.0); Value k_105212 = c[1]; 
Value X_105213 = X02_105197->v;
if (truthy(({ const Value t259726 = ({ const Value t259723 = ({ const bool t259720 = (less(k_105212, Value(0.0), 1) && less(k_105212, Value(n3_105195), 0)); !t259720 ? Value(t259720) : s2_105209; }); !truthy(t259723) ? t259723 : ({ const Value t259721[] = {listed({X_105213, ({ Value t259722 = X_105213; add(t259722, element(W9_105193, k_105212)); })})}; call(on13_105196, undefined, t259721, uint32_t(1)); }); }); !truthy(t259726) ? t259726 : Value(!truthy(({ const Value t259724[] = {listed({done2_105198->v, ({ Value t259725 = done2_105198->v; add(t259725, element(W9_105193, k_105212)); })})}; call(on13_105196, undefined, t259724, uint32_t(1)); }))); }))) {
(void)(X_105213 = done2_105198->v);
}
if (truthy(s2_105209)) {
(void)(done2_105198->v = add(({ Value t259727 = X_105213; add(t259727, element(W9_105193, k_105212)); }), Value(12.0)));
}
if (truthy(({ const Value t259732 = ({ const bool t259728 = equal(sign5_105211, wedge2_105096->v); !t259728 ? Value(t259728) : inside12_105090; }); !truthy(t259732) ? t259732 : ({ const Value t259729 = get(self, NM(1514), SITE(169566)); ({ const Value t259730[] = {X_105213, Value((num(y2_105189) - 10.0)), ({ Value t259731 = X_105213; add(t259731, element(W9_105193, k_105212)); }), add(y2_105189, Value(1.0))}; invoke(t259729, NM(1022), SITE(169567), t259730, uint32_t(4)); }); }); }))) {
(void)(s2_105209 = TX(2));
}
(void)({ const Value t259733 = (equal(Value(kindOf(bright3_105210)), TX(130)) ? bright3_105210 : (truthy(bright3_105210) ? get(G.C_30, NM(39), SITE(169568)) : soft9_105086)); set(x_105061, NM(27), t259733, SITE(169569)); t259733; });
if (equal(k_105212, Value(n3_105195))) {
{
(void)({ const Value t259734 = TX(9); set(x_105061, NM(31), t259734, SITE(169570)); t259734; });
(void)({ const Value t259735[] = {x_105061, s2_105209, Value(e_105088), y2_105189}; call(G.ink_50, undefined, t259735, uint32_t(4)); });
(void)({ const Value t259736 = TX(13); set(x_105061, NM(31), t259736, SITE(169571)); t259736; });
}
} else {
{
if (truthy(({ const Value t259737 = sign5_105211; !truthy(t259737) ? t259737 : s2_105209; }))) {
(void)({ const Value t259738[] = {X_105213, y2_105189}; call(sign5_105211, undefined, t259738, uint32_t(2)); });
}
if (truthy(({ const Value t259739 = pour_105103->v; !truthy(t259739) ? t259739 : Value(equal(s2_105209, fuel2_105104->v)); }))) {
{
(void)({ const Value t259740[] = {X_105213, y2_105189}; call(level2_105106->v, undefined, t259740, uint32_t(2)); });
(void)({ const Value t259741 = TX(12); set(x_105061, NM(27), t259741, SITE(169572)); t259741; });
}
}
(void)({ const Value t259742[] = {x_105061, s2_105209, ({ Value t259743 = X_105213; add(t259743, Value((truthy(sign5_105211) ? 16.0 : 0.0))); }), y2_105189}; call(G.ink_50, undefined, t259742, uint32_t(4)); });
}
}
(void)(X02_105197->v = ({ Value t259744 = X02_105197->v; add(t259744, add(element(W9_105193, k_105212), Value((free4_105194 / n3_105195)))); }));
return undefined;
}
// tease 158969
Value w18667(const Call& c) { (void)c;      
return TX(14739);
}
// none 159493
Value w18819(const Call& c) { (void)c;     Value x_106055 = c[0]; Value D10_106056 = c[1]; 
(void)({ const Value t261452 = TX(2487); set(get(get(x_106055, NM(78), SITE(171130)), NM(2064), SITE(171131)), NM(76), t261452, SITE(171132)); t261452; });
(void)({ const double t261453 = 1.0; set(get(x_106055, NM(208), SITE(171133)), NM(2082), Value(t261453), SITE(171134)); t261453; });
(void)({ const Value t261454 = D10_106056; ({ const Value t261455[] = {get(x_106055, NM(78), SITE(171135))}; invoke(t261454, NM(2580), SITE(171136), t261455, uint32_t(1)); }); });
return TX(15354);
}
// log 159665
Value w18874(const Call& c) { Globals& G = *now_; (void)c;     Value x_106109 = c[0]; 
return glue({TX(15569), (truthy(({ const Value t261496[] = {x_106109}; call(G.comes_5057, undefined, t261496, uint32_t(1)); })) ? TX(3732) : TX(15570)), TX(15571)});
}
// the 160073
Value w18931(const Call& c) { Globals& G = *now_; (void)c;     Value i_106198 = c[0]; Value lent2_106199 = c[1]; 
return ({ const Value t261582 = ({ const bool t261580 = !truthy(lent2_106199); !t261580 ? Value(t261580) : ({ const Value t261579[] = {i_106198}; call(G.given_5096, undefined, t261579, uint32_t(1)); }); }); truthy(t261582) ? t261582 : add(TX(3405), ({ const Value t261581[] = {i_106198}; call(G.carName_5095, undefined, t261581, uint32_t(1)); })); });
}
// function 160228
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     const Value t261682 = listOf(c[0]); Value k_106249 = element(t261682, 0.0); Value v_106250 = element(t261682, 1.0); 
return glue({({ const Value t261683[] = {k_106249}; call(G.cap3_5152, undefined, t261683, uint32_t(1)); }), TX(249), ({ const Value t261684[] = {v_106250}; call(G.plus_5157, undefined, t261684, uint32_t(1)); })});
}
// trapOf 160322
Value w18983(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106290 = c[0]; Value et_106291 = c[1]; Value t261741 = c[2]; if (t261741.undef()) t261741 = Value(2.0); Value dist_106292 = t261741; 
return Value((({ Value t261744 = element(get(({ Value t261742 = G.T4_5094; element(t261742, get(car3_106290, NM(148), SITE(171444))); }), NM(1941), SITE(171445)), dist_106292); (num(t261744) * num(element(get(({ Value t261743 = G.T4_5094; element(t261743, get(car3_106290, NM(148), SITE(171446))); }), NM(1940), SITE(171447)), dist_106292))); }) / num(et_106291)));
}
// function 160916
Value w19154(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106517 = c.fn->held_()[0];  Value c2_106518 = c[0]; 
return ({ const Value t262180 = ({ const Value t262177[] = {s2_106517, c2_106518}; call(G.fit2_5257, undefined, t262177, uint32_t(2)); }); !truthy(t262180) ? t262180 : ({ const Value t262178 = get(c2_106518, NM(1994), SITE(171767)); ({ const Value t262179[] = {Value(function(w19155, "", 1, {}, 2))}; invoke(t262178, NM(56), SITE(171768), t262179, uint32_t(1)); }); }); });
}
// function 161176
Value w19205(const Call& c) { (void)c;   const Value c2_106612 = c.fn->held_()[0];  Value g_106615 = c[0]; 
return Value(({ Value t262476 = get(g_106615, NM(1075), SITE(171987)); !equal(t262476, get(c2_106612, NM(50), SITE(171988))); }));
}
// function 161934
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value i_106875 = c[0]; 
return element(G.T4_5094, i_106875);
}
// function 161996
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     const Value t263530 = listOf(c[0]); Value k_106886 = element(t263530, 0.0); Value v_106887 = element(t263530, 1.0); 
return glue({k_106886, TX(249), ({ const Value t263531[] = {v_106887}; call(G.money_5078, undefined, t263531, uint32_t(1)); })});
}
// function 163109
Value w19438(const Call& c) { (void)c;   const Value c2_107124 = c.fn->held_()[0]; const Value gone2_107128 = c.fn->held_()[1];  Value f3_107165 = c[0]; 
return ({ const Value t264733 = listed({TX(2967), TX(2973)}); ({ const Value t264734[] = {Value(function(w19439, "", 1, {c2_107124, f3_107165, gone2_107128}, 2))}; invoke(t264733, NM(16), SITE(174025), t264734, uint32_t(1)); }); });
}
// place 163264
Value w19517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107303 = c[0]; 
Value t_107304 = ({ const Value t265152 = get(self, NM(3637), SITE(174484)); invoke(t265152, NM(3630), SITE(174485), nullptr, uint32_t(0)); }); Value v_107305 = ({ Value t265154; t265154 = ({ const Value t265155 = get(self, NM(3637), SITE(174486)); const Value t265156 = get(t265155, NM(3629), SITE(174487)); if (t265156.none()) goto L265153; call(t265156, t265155, nullptr, uint32_t(0)); }); L265153: t265154; }); Value k_107306 = get(self, NM(1419), SITE(174488));
if (!truthy(v_107305)) {
return undefined;
}
(void)({ const Value t265157 = t_107304; invoke(t265157, NM(404), SITE(174489), nullptr, uint32_t(0)); });
(void)({ const bool t265158 = true; set(k_107306, NM(352), Value(t265158), SITE(174490)); t265158; });
(void)({ const Value t265159 = v_107305; ({ const Value t265160[] = {({ const Value t265164 = ({ Value t265162; t265162 = ({ const Value t265163 = get(run9_107303, NM(1074), SITE(174491)); if (t265163.none()) goto L265161; get(t265163, NM(1812), SITE(174492)); }); L265161: t265162; }); truthy(t265164) ? t265164 : null; })}; invoke(t265159, NM(1812), SITE(174493), t265160, uint32_t(1)); }); });
(void)({ const bool t265165 = !!truthy(get(run9_107303, NM(2208), SITE(174494))); set(v_107305, NM(2208), Value(t265165), SITE(174495)); t265165; });
(void)({ const Value t265167 = ({ const Value t265166 = get(run9_107303, NM(700), SITE(174496)); truthy(t265166) ? t265166 : TX(2); }); set(v_107305, NM(700), t265167, SITE(174497)); t265167; });
(void)({ const Value t265168 = t_107304; ({ const Value t265169[] = {({ Obj* t265170 = object(3); copyInto(t265170, get(run9_107303, NM(352), SITE(174498))); t265170->put(NM(4), Value(3.0)); t265170->put(NM(79), ({ const Value t265171 = self; ({ const Value t265172[] = {({ Value t265174; t265174 = ({ const Value t265175 = get(run9_107303, NM(1074), SITE(174499)); if (t265175.none()) goto L265173; get(t265175, NM(79), SITE(174500)); }); L265173: t265174; })}; invoke(t265171, NM(80), SITE(174501), t265172, uint32_t(1)); }); })); Value{t265170}; })}; invoke(t265168, NM(2905), SITE(174502), t265169, uint32_t(1)); }); });
if (!truthy(({ Value t265177; t265177 = ({ const Value t265178 = get(run9_107303, NM(352), SITE(174503)); if (t265178.none()) goto L265176; get(t265178, NM(4), SITE(174504)); }); L265176: t265177; }))) {
return undefined;
}
Value warm16_107307 = get(({ const Value t265179 = get(t_107304, NM(157), SITE(174505)); ({ const Value t265180[] = {get(t_107304, NM(1821), SITE(174506)), Value(14.0)}; invoke(t265179, NM(54), SITE(174507), t265180, uint32_t(2)); }); }), NM(142), SITE(174508)); Value w_107308 = ((equal(get(get(run9_107303, NM(352), SITE(174511)), NM(4), SITE(174512)), TX(3310)) && !less(warm16_107307, Value(16.0), 1)) ? TX(3306) : get(get(run9_107303, NM(352), SITE(174509)), NM(4), SITE(174510))); Value n3_107309 = ({ const Value t265181 = G.WEATHERS_1715; ({ const Value t265182[] = {w_107308}; invoke(t265181, NM(388), SITE(174513), t265182, uint32_t(1)); }); });
if (less(n3_107309, Value(0.0), 3)) {
{
(void)({ const Value t265183 = t_107304; ({ const Value t265184[] = {TX(14370), n3_107309}; invoke(t265183, NM(482), SITE(174514), t265184, uint32_t(2)); }); });
(void)({ const Value t265185 = get(t_107304, NM(2317), SITE(174515)); ({ const Value t265186[] = {n3_107309, Value(true)}; invoke(t265185, NM(482), SITE(174516), t265186, uint32_t(2)); }); });
}
}
return undefined;
}
// function 164193
Value w19615(const Call& c) { (void)c;   const Value c2_107529 = c.fn->held_()[0];  Value p_107535 = c[0]; 
double f3_107536 = std::fabs(std::sin((num(get(c2_107529, NM(160), SITE(175340))) * 31.0)));
(void)({ const Value t265823 = p_107535; ({ const Value t265824[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_107536) + 0.003)), TX(4123), Value(0.0)}; invoke(t265823, NM(252), SITE(175341), t265824, uint32_t(6)); }); });
(void)({ const Value t265825 = p_107535; ({ const Value t265826[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_107536) + 0.003)), TX(4123), Value(0.0)}; invoke(t265825, NM(252), SITE(175342), t265826, uint32_t(6)); }); });
(void)({ const Value t265827 = p_107535; ({ const Value t265828[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16449), Value(0.0)}; invoke(t265827, NM(165), SITE(175343), t265828, uint32_t(6)); }); });
return undefined;
}
// lifting 164220
Value w19623(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_5390;
}
// do 164755
Value w19688(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pose3_107760 = c[0]; Value s2_107761 = c[1]; Value t266393 = c[2]; if (t266393.undef()) t266393 = Value(object()); Value o_107762 = t266393; 
(void)({ const Value t266394 = get(self, NM(87), SITE(175880)); ({ const Value t266395[] = {listed({get(self, NM(160), SITE(175881)), get(self, NM(7), SITE(175882)), pose3_107760, ({ Obj* t266396 = object(2); t266396->put(NM(152), get(self, NM(152), SITE(175883))); copyInto(t266396, o_107762); Value{t266396}; })})}; invoke(t266394, NM(2), SITE(175884), t266395, uint32_t(1)); }); });
(void)({ const Value t266397 = self; const Value t266399 = get(t266397, NM(160), SITE(175885)); const Value t266400 = add(t266399, s2_107761); set(t266397, NM(160), t266400, SITE(175886)); t266400; });
return self;
}
// lift 164815
Value w19718(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift4_5461;
}
// cups 165401
Value w19765(const Call& c) { (void)c;     Value p_107884 = c[0]; Value V5_107885 = c[1]; Value P16_107886 = c[2]; Value s2_107887 = c[3]; 
Value n3_107888 = ({ const Value t266729 = get(s2_107887, NM(3237), SITE(176074)); !t266729.none() ? t266729 : Value(2.0); }); Value q2_107889 = ({ const Value t266730 = listed({listed({TX(4029), Value(0.68), Value(0.205)}), listed({TX(4026), Value(0.16), Value((-0.01))}), listed({TX(4024), Value(1.04), Value(0.735)}), listed({TX(4030), Value(0.76), Value(0.65)}), listed({TX(4025), Value(0.3), Value(0.5)})}); ({ const Value t266731[] = {Value(0.0), n3_107888}; invoke(t266730, NM(237), SITE(176075), t266731, uint32_t(2)); }); });
for (Walk t266732(q2_107889); t266732.next();) { const Value t266733 = listOf(t266732.now()); Value id_107890 = element(t266733, 0.0); Value a2_107891 = element(t266733, 1.0); Value b_107892 = element(t266733, 2.0);
{
Value t_107893 = element(get(P16_107886, NM(54), SITE(176076)), id_107890);
if (truthy(t_107893)) {
(void)({ const Value t266734 = p_107884; ({ const Value t266735[] = {({ const Value t266736 = V5_107885; ({ const Value t266737[] = {add(get(t_107893, NM(7), SITE(176077)), a2_107891)}; invoke(t266736, NM(122), SITE(176078), t266737, uint32_t(1)); }); }), Value(({ Value t266739 = get(V5_107885, NM(127), SITE(176079)); (num(t266739) - ({ Value t266738 = add(get(t_107893, NM(8), SITE(176080)), b_107892); (num(t266738) * num(get(V5_107885, NM(87), SITE(176081)))); })); })), Value(function(w19766, "", 1, {q2_107889, id_107890}, 2))}; invoke(t266734, NM(54), SITE(176082), t266735, uint32_t(3)); }); });
}
}
}
return undefined;
}
// at 165932
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108165 = c.fn->held_()[0]; const Value t0_108166 = c.fn->held_()[1]; const double x_108164 = num(c.fn->held_()[2]);  Value t_108167 = c[0]; 
return made(SHAPE(2661), {({ const Value t267400 = w_108165; ({ const Value t267401[] = {t_108167}; invoke(t267400, NM(54), SITE(176590), t267401, uint32_t(1)); }); }), made(SHAPE(2667), {Value((less(t_108167, add(t0_108166, Value(1.6)), 0) && less(t_108167, Value(0.1), 1)))}), (truthy(({ const Value t267402[] = {t_108167, t0_108166, add(t0_108166, Value(2.0))}; call(G.on4_5426, undefined, t267402, uint32_t(3)); })) ? listed({Value(function(w19867, "", 1, {Value(x_108164)}, 2))}) : Value(array()))});
}
// function 165946
Value w19869(const Call& c) { (void)c;     Value q2_108177 = c[0]; Value n3_108178 = c[1]; 
return listed({q2_108177, TX(16605), Value((truthy(double(i32(num(n3_108178)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// at 165981
Value w19882(const Call& c) { (void)c;   const Value h4_108204 = c.fn->held_()[0]; const Value r_108203 = c.fn->held_()[1];  Value t_108207 = c[0]; 
return made(SHAPE(2671), {({ const Value t267543 = h4_108204; ({ const Value t267544[] = {t_108207}; invoke(t267543, NM(54), SITE(176682), t267544, uint32_t(1)); }); }), listed({({ const Value t267545 = r_108203; ({ const Value t267546[] = {t_108207}; invoke(t267545, NM(54), SITE(176683), t267546, uint32_t(1)); }); })})});
}
// function 166008
Value w19896(const Call& c) { (void)c;     Value c2_108220 = c[0]; 
return Value((less(({ const Value t267583 = get(c2_108220, NM(1983), SITE(176717)); truthy(t267583) ? t267583 : Value(1.0); }), Value(4.0), 0) || less(get(c2_108220, NM(1983), SITE(176718)), Value(18.0), 1)));
}
// function 166533
Value w19969(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108310 = c[0]; 
const Value t267801 = c2_108310; needObject(t267801); Value P16_108311 = get(t267801, NM(797), SITE(176937)); Value V5_108312 = get(t267801, NM(565), SITE(176938)); Value s2_108313 = get(c2_108310, NM(78), SITE(176939));
if (equal(get(s2_108313, NM(1387), SITE(176940)), TX(4144))) {
{ Box* n3_108314 = box(Value(0.0));
for (bool t267802 = false;; t267802 = true) { if (t267802) { n3_108314 = box(n3_108314->v); (n3_108314->v = Value((num(n3_108314->v) + 1.0)));
 } if (!less(n3_108314->v, Value(5.0), 0)) break;
{
const Value t267804 = listOf(({ Value t267803 = get(c2_108310, NM(160), SITE(176941)); f63(t267803, Value(0.09), n3_108314->v, Value(7.0)); })); Value u_108315 = element(t267804, 0.0); Value r_108316 = element(t267804, 1.0); Value a2_108317 = ({ Value t267809 = ({ const Value t267805[] = {get(P16_108311, NM(12), SITE(176942)), get(P16_108311, NM(332), SITE(176943)), Value(({ double t267807 = (num(({ const Value t267806[] = {Value(1.0)}; call(r_108316, undefined, t267806, uint32_t(1)); })) * 0.8); (t267807 + (num(u_108315) * 0.2)); }))}; call(G.mix23_5490, undefined, t267805, uint32_t(3)); }); add(t267809, Value((0.2 * std::sin(num(({ Value t267808 = get(c2_108310, NM(160), SITE(176944)); add(t267808, n3_108314->v); })))))); }); double y_108318 = (3.4 * (1.0 - num(u_108315)));
(void)({ const Value t267810 = get(c2_108310, NM(259), SITE(176945)); ({ const Value t267811[] = {({ const Value t267812 = c2_108310; ({ const Value t267813[] = {a2_108317}; invoke(t267812, NM(122), SITE(176946), t267813, uint32_t(1)); }); }), Value(({ Value t267814 = get(V5_108312, NM(8), SITE(176947)); (num(t267814) - (y_108318 * num(get(V5_108312, NM(87), SITE(176948))))); })), Value(function(w19970, "", 1, {r_108316, c2_108310, Value(reinterpret_cast<uint64_t>(n3_108314), 0)}, 2))}; invoke(t267810, NM(54), SITE(176949), t267811, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// machine 166633
Value w19988(const Call& c) { (void)c;     Value p_108352 = c[0]; Value t_108353 = c[1]; Value t267890 = c[2]; if (t267890.undef()) t267890 = Value(object()); Value s2_108354 = t267890; 
double j_108355 = (truthy(get(s2_108354, NM(1631), SITE(177008))) ? (std::sin((num(t_108353) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t267891 = p_108352; ({ const Value t267892[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t267891, NM(346), SITE(177009), t267892, uint32_t(3)); }); });
(void)({ const Value t267893 = p_108352; ({ const Value t267894[] = {add(({ const Value t267895 = get(s2_108354, NM(4063), SITE(177010)); truthy(t267895) ? t267895 : Value(0.0); }), Value(j_108355)), Value(0.0), Value(function(w19989, "", 1, {t_108353, s2_108354}, 2))}; invoke(t267893, NM(463), SITE(177011), t267894, uint32_t(3)); }); });
return undefined;
}
// at 167480
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_108614 = c.fn->held_()[0]; const Value w_108612 = c.fn->held_()[1]; const Value P16_108611 = c.fn->held_()[2];  Value t_108615 = c[0]; 
Value u_108616 = ({ const Value t268725[] = {Value(((num(t_108615) - num(t0_108614)) / 1.6))}; call(G.clamp39_5509, undefined, t268725, uint32_t(1)); }); double v_108617 = (num(t_108615) - num(t0_108614));
return made(SHAPE(2670), {({ const Value t268726 = w_108612; ({ const Value t268727[] = {t_108615}; invoke(t268726, NM(54), SITE(177584), t268727, uint32_t(1)); }); }), (truthy(({ const Value t268728[] = {t_108615, t0_108614, add(t0_108614, Value(2.2))}; call(G.on5_5515, undefined, t268728, uint32_t(3)); })) ? listed({Value(function(w20089, "", 1, {P16_108611, u_108616, Value(v_108617)}, 2))}) : Value(array()))});
}
// function 167752
Value w20135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108724 = c[0]; 
for (Walk t269082(listed({Value(0.0), Value(0.42)})); t269082.next();) { Value a2_108725 = t269082.now();
{
(void)({ const Value t269083 = p3_108724; ({ const Value t269084[] = {a2_108725, Value((0.62 - (num(a2_108725) * 0.5))), Value(0.33), Value(0.0), TX(1740), Value(0.02)}; invoke(t269083, NM(150), SITE(177784), t269084, uint32_t(6)); }); });
{ double n3_108726 = 0.0;
for (; (n3_108726 < 9.0); (n3_108726 = (n3_108726 + 1.0))) {
(void)({ const Value t269086 = p3_108724; ({ const Value t269087[] = {listed({listed({a2_108725, Value((0.62 - (num(a2_108725) * 0.5)))}), listed({add(a2_108725, Value((std::cos((({ double t269088 = n3_108726; (t269088 * num(G.TAU74_5560)); }) / 9.0)) * 0.33))), Value(({ double t269090 = (0.62 - (num(a2_108725) * 0.5)); (t269090 + (std::sin((({ double t269089 = n3_108726; (t269089 * num(G.TAU74_5560)); }) / 9.0)) * 0.33)); }))})}), TX(16816), Value(0.005)}; invoke(t269086, NM(210), SITE(177785), t269087, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 168064
Value w20186(const Call& c) { (void)c;     Value m3_108896 = c[0]; 
return listed({Value((num(element(m3_108896, 1.0)) / 100.0)), Value((num(element(m3_108896, 2.0)) / 100.0))});
}
// low7 168177
Value w20216(const Call& c) { (void)c;     Value d_108944 = c[0]; 
return (equal(get(d_108944, NM(87), SITE(178124)), TX(1632)) ? made(SHAPE(2693), {Value((-0.05)), Value(true)}) : (equal(get(d_108944, NM(87), SITE(178123)), TX(2672)) ? made(SHAPE(2693), {Value((-0.025)), Value(true)}) : (equal(get(d_108944, NM(87), SITE(178122)), TX(4475)) ? made(SHAPE(2694), {Value(0.035)}) : Value(object()))));
}
// onseat 168258
Value w20228(const Call& c) { (void)c;     Value p_108973 = c[0]; Value x_108974 = c[1]; Value y_108975 = c[2]; Value bottle2_108976 = c[3]; 
(void)({ const Value t269695 = p_108973; ({ const Value t269696[] = {Value((num(x_108974) - 0.9)), Value((num(y_108975) - 0.7)), Value(1.8), Value(1.4), TX(3863), Value(0.0)}; invoke(t269695, NM(165), SITE(178155), t269696, uint32_t(6)); }); });
(void)({ const Value t269697 = p_108973; ({ const Value t269698[] = {x_108974, y_108975, Value(function(w20229, "", 1, {bottle2_108976}, 2))}; invoke(t269697, NM(463), SITE(178156), t269698, uint32_t(3)); }); });
return undefined;
}
// arch3 169008
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value G17_109079 = c[0]; 
Value d_109080 = ({ const Value t269871[] = {G17_109079}; call(G.side6_5627, undefined, t269871, uint32_t(1)); }); double post2_109081 = (truthy(get(G17_109079, NM(731), SITE(178266))) ? ({ double t269872 = (num(get(G17_109079, NM(1998), SITE(178262))) - 1.32); Jmin(t269872, (num(get(G17_109079, NM(669), SITE(178263))) - 0.14)); }) : ({ Value t269873 = add(get(G17_109079, NM(1998), SITE(178264)), Value(1.32)); Jmax(num(t269873), num(add(get(G17_109079, NM(720), SITE(178265)), Value(0.14)))); })); double out10_109082 = std::fabs((post2_109081 - num(get(G17_109079, NM(1998), SITE(178267)))));
return made(SHAPE(2698), {d_109080, Value(post2_109081), Value(out10_109082)});
}
// stream5 169162
Value w20261(const Call& c) { (void)c;     Value x_109083 = c[0]; Value X_109084 = c[1]; Value Y_109085 = c[2]; Value k_109086 = c[3]; Value t_109087 = c[4]; Value high4_109088 = c[5]; 
(void)({ const Value t269874 = TX(109); set(x_109083, NM(184), t269874, SITE(178268)); t269874; });
{ double i_109089 = 0.0;
for (; (i_109089 < 26.0); (i_109089 = (i_109089 + 1.0))) {
{
const Value t269876 = listOf(f63(t_109087, Value(5.0), Value(i_109089), Value(7.0))); Value u_109090 = element(t269876, 0.0); Value r_109091 = element(t269876, 1.0); double v_109092 = (1.1 + (1.5 * num(({ const Value t269877[] = {Value(1.0)}; call(r_109091, undefined, t269877, uint32_t(1)); })))); double h4_109093 = (0.1 + (0.5 * num(({ const Value t269878[] = {Value(2.0)}; call(r_109091, undefined, t269878, uint32_t(1)); })))); double a2_109094 = ((v_109092 * num(u_109090)) * 0.75); double b_109095 = ({ double t269879 = ((h4_109093 * num(u_109090)) * 0.6); (t269879 - (((1.1 * num(u_109090)) * num(u_109090)) * 0.5)); });
if ((b_109095 < (-num(high4_109088)))) {
continue;
}
(void)({ const Value t269880 = glue({TX(439), Value(double(i32((225.0 - (95.0 * num(u_109090)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_109090)))) | i32(0.0))), TX(1), Value((1.0 - num(u_109090))), TX(22)}); set(x_109083, NM(185), t269880, SITE(178269)); t269880; });
(void)({ const double t269881 = Jmax(1.0, (0.009 * num(k_109086))); set(x_109083, NM(189), Value(t269881), SITE(178270)); t269881; });
(void)({ const Value t269882 = x_109083; invoke(t269882, NM(186), SITE(178271), nullptr, uint32_t(0)); });
(void)({ const Value t269883 = x_109083; ({ const Value t269884[] = {add(X_109084, Value((a2_109094 * num(k_109086)))), Value((num(Y_109085) - (b_109095 * num(k_109086))))}; invoke(t269883, NM(193), SITE(178272), t269884, uint32_t(2)); }); });
(void)({ const Value t269885 = x_109083; ({ const Value t269886[] = {add(X_109084, Value(((a2_109094 + (0.09 * v_109092)) * num(k_109086)))), Value((num(Y_109085) - ((b_109095 + ((h4_109093 - (1.8 * num(u_109090))) * 0.05)) * num(k_109086))))}; invoke(t269885, NM(192), SITE(178273), t269886, uint32_t(2)); }); });
(void)({ const Value t269887 = x_109083; invoke(t269887, NM(190), SITE(178274), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 169906
Value w20383(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109416 = c[0]; 
Value w_109417 = ({ const Value t270636[] = {TX(2973), get(get(c2_109416, NM(797), SITE(178868)), NM(481), SITE(178869))}; construct(G.Way2_5403, t270636, uint32_t(2)); });
(void)({ const Value t270643 = ({ const Value t270641 = ({ const Value t270639 = ({ const Value t270637 = w_109417; ({ const Value t270638[] = {Value((-1.0))}; invoke(t270637, NM(804), SITE(178870), t270638, uint32_t(1)); }); }); ({ const Value t270640[] = {TX(1077), Value(5.4), made(SHAPE(140), {TX(86)})}; invoke(t270639, NM(1069), SITE(178871), t270640, uint32_t(3)); }); }); ({ const Value t270642[] = {TX(1270), Value(2.0), made(SHAPE(143), {TX(4396), TX(768)})}; invoke(t270641, NM(1069), SITE(178872), t270642, uint32_t(3)); }); }); invoke(t270643, NM(76), SITE(178873), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109417, NM(160), SITE(178874)), listed({listed({Value(1.4), TX(2973), TX(16947)})}), Value(array()), Value(function(w20384, "at", 1, {w_109417}, 2))});
}
// function 169942
Value w20402(const Call& c) { (void)c;     Value c2_109451 = c[0]; 
return Value(!looseEqual(get(c2_109451, NM(491), SITE(178925)), null));
}
// tap 170940
Value w20532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_109779 = box(c[0]); Value Y_109780 = c[1]; 
if (truthy(({ Value t271973; t271973 = ({ const Value t271974 = get(self, NM(194), SITE(180158)); if (t271974.none()) goto L271972; get(t271974, NM(2251), SITE(180159)); }); L271972: t271973; }))) {
(void)(X_109779->v = Value(({ Value t271975 = get(get(self, NM(565), SITE(180160)), NM(4), SITE(180161)); (num(t271975) - num(X_109779->v)); })));
}
if (truthy(({ const Value t271976 = self; invoke(t271976, NM(1673), SITE(180162), nullptr, uint32_t(0)); }))) {
return TX(16966);
}
if (truthy(({ Value t271978; t271978 = ({ const Value t271979 = get(self, NM(2192), SITE(180163)); if (t271979.none()) goto L271977; get(t271979, NM(2057), SITE(180164)); }); L271977: t271978; }))) {
{
(void)({ const Value t271980 = null; set(self, NM(2192), t271980, SITE(180165)); t271980; });
return TX(16966);
}
}
if (truthy(get(self, NM(80), SITE(180166)))) {
{
(void)({ const Value t271981 = self; invoke(t271981, NM(657), SITE(180167), nullptr, uint32_t(0)); });
return TX(365);
}
}
double m3_109781 = Jmax(16.0, (0.3 * num(get(get(self, NM(565), SITE(180168)), NM(87), SITE(180169))))); Value near13_109782 = element(({ const Value t271987 = ({ const Value t271985 = ({ const Value t271983 = ({ const Value t271982 = self; invoke(t271982, NM(1402), SITE(180170), nullptr, uint32_t(0)); }); ({ const Value t271984[] = {Value(function(w20533, "", 1, {Value(reinterpret_cast<uint64_t>(X_109779), 0), Y_109780}, 2))}; invoke(t271983, NM(16), SITE(180171), t271984, uint32_t(1)); }); }); ({ const Value t271986[] = {Value(function(w20534, "", 1, {Value(m3_109781)}, 2))}; invoke(t271985, NM(53), SITE(180172), t271986, uint32_t(1)); }); }); ({ const Value t271988[] = {Value(function(w20535, "", 2, {}, 2))}; invoke(t271987, NM(68), SITE(180173), t271988, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_109782)) {
return null;
}
return ({ const Value t271989 = self; ({ const Value t271990[] = {element(near13_109782, 1.0)}; invoke(t271989, NM(1026), SITE(180174), t271990, uint32_t(1)); }); });
}
// function 171308
Value w20596(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109993 = c.fn->held_()[0];  Value p2_110020 = c[0]; 
(void)({ const Value t272714 = p2_110020; ({ const Value t272715[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t272714, NM(245), SITE(180897), t272715, uint32_t(6)); }); });
(void)({ const Value t272716[] = {p2_110020, made(SHAPE(2758), {t_109993, Value(1.0), Value(1.0)})}; call(G.robot_1837, undefined, t272716, uint32_t(2)); });
return undefined;
}
// function 172543
Value w20796(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110595 = c[0]; 
(void)({ const Value t274129 = p2_110595; ({ const Value t274130[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t274129, NM(346), SITE(181938), t274130, uint32_t(4)); }); });
(void)({ const Value t274131[] = {p2_110595}; call(G.tractor_5778, undefined, t274131, uint32_t(1)); });
return undefined;
}
// function 172936
Value w20855(const Call& c) { (void)c;     Value p2_110846 = c[0]; 
(void)({ const Value t274789 = p2_110846; ({ const Value t274790[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t274789, NM(245), SITE(182344), t274790, uint32_t(5)); }); });
(void)({ const Value t274791 = p2_110846; ({ const Value t274792[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t274791, NM(245), SITE(182345), t274792, uint32_t(6)); }); });
(void)({ const Value t274793 = p2_110846; ({ const Value t274794[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t274793, NM(245), SITE(182346), t274794, uint32_t(5)); }); });
return undefined;
}
// function 173820
Value w20953(const Call& c) { (void)c;   const double w_111291 = num(c.fn->held_()[0]); const double h4_111292 = num(c.fn->held_()[1]); const Value col_111316 = c.fn->held_()[2]; const Value line9_111317 = c.fn->held_()[3];  Value p2_111319 = c[0]; 
(void)({ const Value t276122 = p2_111319; ({ const Value t276123[] = {listed({listed({Value(((-w_111291) / 2.0)), Value((((-h4_111292) / 2.0) + 0.003))}), listed({Value((((-w_111291) / 2.0) + 0.004)), Value(((-h4_111292) / 2.0))}), listed({Value(((w_111291 / 2.0) - 0.003)), Value(((-h4_111292) / 2.0))}), listed({Value((w_111291 / 2.0)), Value((((-h4_111292) / 2.0) + 0.004))}), listed({Value((w_111291 / 2.0)), Value((h4_111292 / 2.0))}), listed({Value(((-w_111291) / 2.0)), Value((h4_111292 / 2.0))})}), col_111316, line9_111317, Value(0.001)}; invoke(t276122, NM(259), SITE(183537), t276123, uint32_t(4)); }); });
return undefined;
}
// function 173850
Value w20963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_111344 = c[0]; 
return ({ const Value t276157 = self; ({ const Value t276158[] = {p2_111344, Value(true)}; invoke(t276157, NM(512), SITE(183552), t276158, uint32_t(2)); }); });
}
// function 173857
Value w20967(const Call& c) { (void)c;   const double w_111349 = num(c.fn->held_()[0]); const double h4_111350 = num(c.fn->held_()[1]); const Value col_111379 = c.fn->held_()[2]; const Value more8_111381 = c.fn->held_()[3];  Value p2_111383 = c[0]; 
(void)({ const Value t276192 = p2_111383; ({ const Value t276193[] = {Value(((-w_111349) / 2.0)), Value(((-h4_111350) / 2.0)), Value(w_111349), Value(h4_111350), col_111379, Value(1.0), Value(0.0), Value(0.001)}; invoke(t276192, NM(165), SITE(183575), t276193, uint32_t(8)); }); });
(void)({ Value t276195; t276195 = ({ const Value t276196 = more8_111381; if (t276196.none()) goto L276194; ({ const Value t276197[] = {p2_111383}; call(t276196, undefined, t276197, uint32_t(1)); }); }); L276194: t276195; });
return undefined;
}
// function 173929
Value w20985(const Call& c) { (void)c;   const Value keep4_111407 = c.fn->held_()[0];  Value q2_111416 = c[0]; 
return ({ const Value t276256 = keep4_111407; ({ const Value t276257[] = {q2_111416}; invoke(t276256, NM(58), SITE(183603), t276257, uint32_t(1)); }); });
}
// j 174528
double f21054(double i_111650, Value n3_111641, Value W9_111645) { Globals& G = *now_; 
return (((num(({ const Value t276995[] = {Value(i_111650), n3_111641, Value(7.0)}; call(G.hash_260, undefined, t276995, uint32_t(3)); })) - 0.5) * num(W9_111645)) * 0.12);
}
// function 175555
Value w21210(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112229 = c.fn->held_()[0];  Value p3_112236 = c[0]; 
return ({ const Value t278354[] = {p3_112236, made(SHAPE(2832), {t_112229, TX(1214), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1833, undefined, t278354, uint32_t(2)); });
}
// hills4 176456
Value w21325(const Call& c) { (void)c;     Value p_112563 = c[0]; Value w_112564 = c[1]; Value y_112565 = c[2]; Value t279255 = c[3]; if (t279255.undef()) t279255 = TX(17784); Value c1_112566 = t279255; Value t279256 = c[4]; if (t279256.undef()) t279256 = TX(17785); Value c2_112567 = t279256; 

(void)f21326(9.0, 0.62, c1_112566, 3.0, y_112565, w_112564, p_112563);
(void)f21326(22.0, 0.3, c2_112567, 4.0, y_112565, w_112564, p_112563);
return undefined;
}
// strip3 176753
Value w21381(const Call& c) { Globals& G = *now_; (void)c;     Value p_112792 = c[0]; Value w_112793 = c[1]; Value h4_112794 = c[2]; Value t279737 = c[3]; if (t279737.undef()) t279737 = Value(object()); Value o_112795 = t279737; 
(void)({ Arr* t279738 = array(4); t279738->push(p_112792); t279738->push(w_112793); t279738->push(h4_112794); spread(t279738, ({ const Value t279739 = get(o_112795, NM(352), SITE(185467)); truthy(t279739) ? t279739 : listed({TX(17856), TX(17857)}); })); const Value t279738r = call(G.night10_5906, undefined, t279738->a, uint32_t(t279738->n)); keep(t279738); t279738r; });
if (truthy(get(o_112795, NM(2371), SITE(185468)))) {
(void)({ const Value t279740[] = {p_112792, w_112793, h4_112794, Value(1.6)}; call(G.stars_5954, undefined, t279740, uint32_t(4)); });
}
if (truthy(get(o_112795, NM(213), SITE(185469)))) {
{
(void)({ const Value t279741[] = {p_112792, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_5953, undefined, t279741, uint32_t(4)); });
(void)({ const Value t279742[] = {p_112792, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_5953, undefined, t279742, uint32_t(5)); });
}
}
(void)({ Arr* t279743 = array(4); t279743->push(p_112792); t279743->push(w_112793); t279743->push(Value(0.72)); spread(t279743, ({ const Value t279744 = get(o_112795, NM(2374), SITE(185470)); truthy(t279744) ? t279744 : Value(array()); })); const Value t279743r = call(G.hills4_5951, undefined, t279743->a, uint32_t(t279743->n)); keep(t279743); t279743r; });
(void)({ const Value t279745[] = {p_112792, w_112793, Value(0.62), get(o_112795, NM(255), SITE(185471))}; call(G.trees2_5952, undefined, t279745, uint32_t(4)); });
(void)({ const Value t279746 = p_112792; ({ const Value t279747[] = {Value((-0.1)), Value(0.3), add(w_112793, Value(0.2)), Value(0.36), ({ const Value t279748 = get(o_112795, NM(368), SITE(185472)); truthy(t279748) ? t279748 : TX(17516); }), Value(0.0)}; invoke(t279746, NM(165), SITE(185473), t279747, uint32_t(6)); }); });
if (({ Value t279749 = get(o_112795, NM(2372), SITE(185474)); !equal(t279749, ({ 0.0; undefined; })); })) {
(void)({ const Value t279750[] = {p_112792, get(o_112795, NM(2372), SITE(185475)), Value(0.55), ({ const Value t279751 = get(o_112795, NM(2373), SITE(185476)); truthy(t279751) ? t279751 : Value(0.3); }), made(SHAPE(2852), {get(o_112795, NM(231), SITE(185477)), get(o_112795, NM(161), SITE(185478))})}; call(G.tower5_5962, undefined, t279750, uint32_t(5)); });
}
(void)({ const Value t279752[] = {p_112792, w_112793, ({ const Value t279753 = get(o_112795, NM(444), SITE(185479)); truthy(t279753) ? t279753 : TX(17858); }), Value(0.42)}; call(G.tarmac2_5908, undefined, t279752, uint32_t(4)); });
(void)({ const Value t279754 = p_112792; ({ const Value t279755[] = {Value((-0.1)), Value(0.4), add(w_112793, Value(0.2)), Value(0.03), TX(17859), Value(0.0)}; invoke(t279754, NM(165), SITE(185480), t279755, uint32_t(6)); }); });
return undefined;
}
// live 176968
Value w21419(const Call& c) { (void)c;     Value p_112882 = c[0]; Value t_112883 = c[1]; Value q2_112884 = c[2]; 
(void)({ const Value t280052 = p_112882; ({ const Value t280053[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(17906), Value(0.022)}; invoke(t280052, NM(210), SITE(185611), t280053, uint32_t(3)); }); });
(void)({ const Value t280054 = p_112882; ({ const Value t280055[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(17913), Value(0.008)}; invoke(t280054, NM(210), SITE(185612), t280055, uint32_t(3)); }); });
for (Walk t280056(listed({Value(1.2), Value(3.0)})); t280056.next();) { Value a2_112885 = t280056.now();
(void)({ const Value t280057 = p_112882; ({ const Value t280058[] = {listed({listed({a2_112885, Value((-0.3))}), listed({add(a2_112885, Value(0.02)), Value((-0.06))})}), TX(4107), Value(0.02)}; invoke(t280057, NM(210), SITE(185613), t280058, uint32_t(3)); }); });
}
(void)({ const Value t280059 = q2_112884; ({ const Value t280060[] = {p_112882, t_112883, TX(2545), Value(1.05), made(SHAPE(2862), {TX(1129), TX(1129), Value(1.0), Value(1.0)})}; invoke(t280059, NM(2057), SITE(185614), t280060, uint32_t(5)); }); });
(void)({ const Value t280061 = q2_112884; ({ const Value t280062[] = {p_112882, t_112883, TX(14886), Value(3.6), made(SHAPE(1347), {Value((-1.0)), TX(1269)})}; invoke(t280061, NM(2057), SITE(185615), t280062, uint32_t(5)); }); });
return undefined;
}
// function 178227
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value p_113533 = c[0]; Value w_113534 = c[1]; Value h4_113535 = c[2]; 
(void)({ const Value t281852[] = {p_113533, w_113534, h4_113535, TX(18005), TX(18006)}; call(G.night10_5906, undefined, t281852, uint32_t(5)); });
for (Walk t281853(listed({listed({Value(0.12), TX(18009)}), listed({Value(1.42), TX(18010)})})); t281853.next();) { const Value t281854 = listOf(t281853.now()); Value a2_113536 = element(t281854, 0.0); Value c2_113537 = element(t281854, 1.0);
{
(void)({ const Value t281855 = p_113533; ({ const Value t281856[] = {Value((num(a2_113536) - 0.3)), Value((num(h4_113535) * 0.2)), Value(0.72), Value((num(h4_113535) * 0.4)), c2_113537}; invoke(t281855, NM(165), SITE(186415), t281856, uint32_t(5)); }); });
(void)({ const Value t281857 = p_113533; ({ const Value t281858[] = {listed({listed({Value((num(a2_113536) - 0.4)), Value((num(h4_113535) * 0.6))}), listed({add(a2_113536, Value(0.5)), Value((num(h4_113535) * 0.6))}), listed({add(a2_113536, Value(0.36)), Value((num(h4_113535) * 0.74))}), listed({Value((num(a2_113536) - 0.26)), Value((num(h4_113535) * 0.74))})}), TX(18012)}; invoke(t281857, NM(259), SITE(186416), t281858, uint32_t(2)); }); });
(void)({ const Value t281859 = p_113533; ({ const Value t281860[] = {a2_113536, Value((num(h4_113535) * 0.2)), Value(0.16), Value((num(h4_113535) * 0.26)), TX(17975)}; invoke(t281859, NM(165), SITE(186417), t281860, uint32_t(5)); }); });
}
}
(void)({ const Value t281861 = p_113533; ({ const Value t281862[] = {Value((-0.1)), Value((-0.1)), add(w_113534, Value(0.2)), Value((num(h4_113535) * 0.32)), TX(17921), Value(0.0)}; invoke(t281861, NM(165), SITE(186418), t281862, uint32_t(6)); }); });
return undefined;
}
// function 179555
Value w21911(const Call& c) { (void)c;     Value g_114148 = c[0]; 
return get(g_114148, NM(2033), SITE(188473));
}
// back_ 179622
Value w21938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114228 = c[0]; 
Value p_114229 = get(get(self, NM(78), SITE(188613)), NM(2074), SITE(188614)); const Value t284226 = listOf(({ const Value t284224 = self; ({ const Value t284225[] = {v_114228}; invoke(t284224, NM(4164), SITE(188615), t284225, uint32_t(1)); }); })); Value tin_114230 = element(t284226, 0.0); Value facts_114231 = element(t284226, 1.0);
return made(SHAPE(2962), {get(v_114228, NM(91), SITE(188616)), ({ const Value t284227[] = {get(p_114229, NM(148), SITE(188617))}; call(G.ours2_5098, undefined, t284227, uint32_t(1)); }), glue({(truthy(get(p_114229, NM(2159), SITE(188620))) ? glue({TX(18444), ({ const Value t284228[] = {get(get(p_114229, NM(2159), SITE(188618)), NM(160), SITE(188619))}; call(G.h3_6018, undefined, t284228, uint32_t(1)); }), TX(18552)}) : TX(2)), (truthy(get(v_114228, NM(2053), SITE(188623))) ? ({ const Value t284229 = self; ({ const Value t284230[] = {get(v_114228, NM(2053), SITE(188621))}; invoke(t284229, NM(2053), SITE(188622), t284230, uint32_t(1)); }); }) : TX(2)), ({ const Value t284233 = ({ const Value t284231 = get(p_114229, NM(1257), SITE(188624)); ({ const Value t284232[] = {Value(function(w21939, "", 1, {}, 2))}; invoke(t284231, NM(16), SITE(188625), t284232, uint32_t(1)); }); }); ({ const Value t284234[] = {TX(2)}; invoke(t284233, NM(17), SITE(188626), t284234, uint32_t(1)); }); }), tin_114230, ({ const Value t284237 = ({ const Value t284235 = get(p_114229, NM(281), SITE(188627)); ({ const Value t284236[] = {Value(function(w21940, "", 1, {}, 2))}; invoke(t284235, NM(16), SITE(188628), t284236, uint32_t(1)); }); }); ({ const Value t284238[] = {TX(2)}; invoke(t284237, NM(17), SITE(188629), t284238, uint32_t(1)); }); }), ({ const Value t284239 = self; ({ const Value t284240[] = {facts_114231}; invoke(t284239, NM(1915), SITE(188630), t284240, uint32_t(1)); }); }), (looseEqual(get(p_114229, NM(2053), SITE(188635)), null) ? TX(2) : glue({TX(18553), ({ const Value t284241 = self; ({ const Value t284242[] = {get(v_114228, NM(1985), SITE(188631))}; invoke(t284241, NM(2656), SITE(188632), t284242, uint32_t(1)); }); }), (less(lengthOf(get(p_114229, NM(1985), SITE(188633)), SITE(188634)), Value(6.0), 0) ? TX(18554) : TX(2))}))}), ({ const Value t284243 = self; ({ const Value t284244[] = {element(get(element(get(v_114228, NM(2036), SITE(188636)), 0.0), NM(2033), SITE(188637)), 0.0)}; invoke(t284243, NM(2042), SITE(188638), t284244, uint32_t(1)); }); })});
}
// season 179640
Value w21950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114254 = c[0]; 
Value g_114255 = element(get(v_114254, NM(2036), SITE(188703)), 0.0); Value main_114256 = ({ const Value t284287 = get(g_114255, NM(2033), SITE(188704)); ({ const Value t284288[] = {Value(function(w21951, "", 1, {}, 2))}; invoke(t284287, NM(386), SITE(188705), t284288, uint32_t(1)); }); });
return made(SHAPE(2962), {get(v_114254, NM(91), SITE(188706)), TX(18573), glue({({ const Value t284289 = self; invoke(t284289, NM(372), SITE(188707), nullptr, uint32_t(0)); }), TX(18444), ({ const Value t284290[] = {get(v_114254, NM(39), SITE(188708))}; call(G.h3_6018, undefined, t284290, uint32_t(1)); }), TX(18552), ({ const Value t284291 = self; ({ const Value t284292[] = {g_114255, ({ const Value t284293 = get(g_114255, NM(2033), SITE(188709)); ({ const Value t284294[] = {Value(function(w21952, "", 1, {main_114256}, 2))}; invoke(t284293, NM(53), SITE(188710), t284294, uint32_t(1)); }); })}; invoke(t284291, NM(84), SITE(188711), t284292, uint32_t(2)); }); }), TX(18561), ({ const Value t284297 = ({ const Value t284295 = get(v_114254, NM(1915), SITE(188712)); ({ const Value t284296[] = {Value(function(w21953, "", 1, {}, 2))}; invoke(t284295, NM(16), SITE(188713), t284296, uint32_t(1)); }); }); ({ const Value t284298[] = {TX(2)}; invoke(t284297, NM(17), SITE(188714), t284298, uint32_t(1)); }); }), TX(2794)}), (truthy(main_114256) ? ({ const Value t284299 = self; ({ const Value t284300[] = {main_114256, get(main_114256, NM(512), SITE(188715))}; invoke(t284299, NM(2042), SITE(188716), t284300, uint32_t(2)); }); }) : TX(2))});
}
// tuneOf 179908
Value w22017(const Call& c) { Globals& G = *now_; (void)c;     Value i_114373 = c[0]; 
Value f3_114374 = ({ const Value t284728[] = {element(G.cars5_6036, i_114373)}; call(G.freshTune_6065, undefined, t284728, uint32_t(1)); });
if (truthy(get(G.S36_6058, NM(1849), SITE(189110)))) {
return (equal(i_114373, get(G.S36_6058, NM(148), SITE(189112))) ? ({ const Value t284729 = G.runs4_6358; ({ const Value t284730[] = {f3_114374}; invoke(t284729, NM(2197), SITE(189111), t284730, uint32_t(1)); }); }) : f3_114374);
}
Value t_114375 = ({ Obj* t284731 = object(2); copyInto(t284731, f3_114374); copyInto(t284731, (truthy(get(get(G.S36_6058, NM(2398), SITE(189117)), NM(2197), SITE(189118))) ? ({ const Value t284732 = G.store4_4797; ({ const Value t284733[] = {add(TX(14102), i_114373), Value(object())}; invoke(t284732, NM(203), SITE(189113), t284733, uint32_t(2)); }); }) : made(SHAPE(2498), {({ const Value t284739 = ({ Value t284735; t284735 = ({ const Value t284738 = ({ const Value t284736 = G.store4_4797; ({ const Value t284737[] = {add(TX(14102), i_114373), Value(object())}; invoke(t284736, NM(203), SITE(189114), t284737, uint32_t(2)); }); }); if (t284738.none()) goto L284734; get(t284738, NM(473), SITE(189115)); }); L284734: t284735; }); !t284739.none() ? t284739 : get(f3_114374, NM(473), SITE(189116)); })}))); Value{t284731}; });
if (!truthy(get(get(G.S36_6058, NM(2398), SITE(189119)), NM(473), SITE(189120)))) {
(void)({ const Value t284740 = get(f3_114374, NM(473), SITE(189121)); set(t_114375, NM(473), t284740, SITE(189122)); t284740; });
}
return t_114375;
}
// function 180282
Value w22052(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285062 = G.pa_6040; ({ const Value t285063[] = {Value(0.0), TX(89)}; invoke(t285062, NM(1111), SITE(189398), t285063, uint32_t(2)); }); });
}
// function 180662
Value w22074(const Call& c) { (void)c;   const Value el2_114450 = c.fn->held_()[0]; Box* id_114455 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_114457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114456 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_114451 = c.fn->held_()[4];  Value e_114460 = c[0]; 
(void)({ const Value t285223 = e_114460; invoke(t285223, NM(2426), SITE(189553), nullptr, uint32_t(0)); });
if (truthy(get(el2_114450, NM(2460), SITE(189554)))) {
return undefined;
}
(void)(id_114455->v = get(e_114460, NM(2427), SITE(189555)));
(void)(gone2_114457->v = Value(false));
(void)(r_114456->v = ({ const Value t285224 = el2_114450; invoke(t285224, NM(11), SITE(189556), nullptr, uint32_t(0)); }));
(void)({ const Value t285225 = get(el2_114450, NM(18), SITE(189557)); ({ const Value t285226[] = {TX(65)}; invoke(t285225, NM(246), SITE(189558), t285226, uint32_t(1)); }); });
{ try {
(void)({ const Value t285228 = el2_114450; ({ const Value t285229[] = {id_114455->v}; invoke(t285228, NM(2428), SITE(189559), t285229, uint32_t(1)); }); });
}
 catch (Thrown& t285227) { (void)t285227; 
} }
(void)call(down5_114451, undefined, nullptr, uint32_t(0));
return undefined;
}
// lampStep 181027
Value w22124(const Call& c) { Globals& G = *now_; (void)c;     Value t_114514 = c[0]; Value dark5_114515 = c[1]; 
bool p_114516 = less(get(t_114514, NM(1437), SITE(189849)), Value(0.0), 1);
(void)({ Value t285511 = G.lamps2_6181; ({ const bool t285510 = !!truthy(dark5_114515); set(t285511, NM(230), Value(t285510), SITE(189850)); t285510; }); });
if (!p_114516) {
{
(void)({ const bool t285512 = true; set(G.lamps2_6181, NM(1412), Value(t285512), SITE(189851)); t285512; });
(void)call(G.lampUp_6184, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t285515 = G.lamps2_6181; ({ const double t285514 = (truthy(({ const bool t285513 = p_114516; !t285513 ? Value(t285513) : (truthy(get(G.lamps2_6181, NM(1412), SITE(189853))) ? dark5_114515 : get(G.lamps2_6181, NM(2386), SITE(189852))); })) ? 1.0 : 0.0); set(t285515, NM(484), Value(t285514), SITE(189854)); t285514; }); });
(void)({ Value t285517 = G.lamps2_6181; ({ const bool t285516 = (p_114516 && less(get(t_114514, NM(38), SITE(189855)), Value(0.0), 0)); set(t285517, NM(657), Value(t285516), SITE(189856)); t285516; }); });
(void)({ Value t285519 = G.lamps2_6181; ({ const double t285518 = (p_114516 ? Jmax((less(get(t_114514, NM(670), SITE(189858)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_114514, NM(670), SITE(189857))))) : 0.0), 0.0) : 0.0); set(t285519, NM(670), Value(t285518), SITE(189859)); t285518; }); });
(void)({ Value t285521 = G.LAMP8_6186; ({ const bool t285520 = (!!truthy(get(get(G.S36_6058, NM(1075), SITE(189860)), NM(688), SITE(189861))) && !truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0)))); set(t285521, NM(1096), Value(t285520), SITE(189862)); t285520; }); });
Value b_114517 = G.LIGHTS2_6187;
if (({ Value t285524 = ({ const Value t285522 = get(b_114517, NM(18), SITE(189863)); ({ const Value t285523[] = {TX(2507)}; invoke(t285522, NM(2416), SITE(189864), t285523, uint32_t(1)); }); }); !equal(t285524, Value(less(get(G.lamps2_6181, NM(484), SITE(189865)), Value(0.0), 1))); })) {
{
(void)({ const Value t285525 = get(b_114517, NM(18), SITE(189866)); ({ const Value t285526[] = {TX(2507), Value(less(get(G.lamps2_6181, NM(484), SITE(189867)), Value(0.0), 1))}; invoke(t285525, NM(19), SITE(189868), t285526, uint32_t(2)); }); });
(void)({ const Value t285527 = b_114517; ({ const Value t285528[] = {TX(4940), Value(less(get(G.lamps2_6181, NM(484), SITE(189869)), Value(0.0), 1))}; invoke(t285527, NM(90), SITE(189870), t285528, uint32_t(2)); }); });
}
}
return undefined;
}
// function 181124
Value w22139(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t285579 = G.holdA_6197; truthy(t285579) ? Value(t285579) : Value(!truthy(call(G.live2_6148, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181993
Value w22371(const Call& c) { Globals& G = *now_; (void)c;     Value code_114817 = c[0]; 
Value m3_114818 = ({ Obj* t286945 = object(1); copyInto(t286945, get(G.pad2_6376, NM(16), SITE(191095))); Value{t286945}; }); Value other2_114819 = ({ const Value t286948 = ({ const Value t286946 = global(NM(51), SITE(191096)); ({ const Value t286947[] = {m3_114818}; invoke(t286946, NM(474), SITE(191097), t286947, uint32_t(1)); }); }); ({ const Value t286949[] = {Value(function(w22372, "", 1, {m3_114818, code_114817}, 2))}; invoke(t286948, NM(386), SITE(191098), t286949, uint32_t(1)); }); });
if (truthy(other2_114819)) {
(void)({ const Value t286956 = ({ const Value t286955 = ({ Arr* t286950 = array(2); spread(t286950, ({ const Value t286952 = ({ const Value t286951[] = {element(m3_114818, other2_114819)}; call(G.codes_5025, undefined, t286951, uint32_t(1)); }); ({ const Value t286953[] = {Value(function(w22373, "", 1, {code_114817}, 2))}; invoke(t286952, NM(53), SITE(191099), t286953, uint32_t(1)); }); })); spread(t286950, ({ const Value t286954[] = {element(m3_114818, G.asking_6299)}; call(G.codes_5025, undefined, t286954, uint32_t(1)); })); Value{t286950}; }); invoke(t286955, NM(17), SITE(191100), nullptr, uint32_t(0)); }); put(m3_114818, other2_114819, t286956); t286956; });
}
(void)({ const Value t286957 = code_114817; put(m3_114818, G.asking_6299, t286957); t286957; });
(void)(G.asking_6299 = null);
(void)({ const Value t286958[] = {made(SHAPE(2988), {m3_114818})}; call(G.padPut_6327, undefined, t286958, uint32_t(1)); });
if (equal(G.sheet9_6262, TX(18826))) {
(void)f6420(G.sheet9_6262, Value(true));
}
return undefined;
}
// function 182177
Value w22382(const Call& c) { Globals& G = *now_; (void)c;     Value e_114834 = c[0]; 
if ((equal(get(get(e_114834, NM(3659), SITE(191113)), NM(50), SITE(191114)), TX(19196)) && !truthy(get(get(e_114834, NM(3659), SITE(191115)), NM(532), SITE(191116))))) {
{
(void)({ Value t286979 = get(e_114834, NM(3659), SITE(191122)); ({ const Value t286978 = (truthy(({ const Value t286976 = regex(TX(18848), ""); ({ const Value t286977[] = {get(get(G.drivers_4799, NM(581), SITE(191119)), NM(65), SITE(191120))}; invoke(t286976, NM(88), SITE(191121), t286977, uint32_t(1)); }); })) ? TX(2) : get(get(G.drivers_4799, NM(581), SITE(191117)), NM(65), SITE(191118))); set(t286979, NM(532), t286978, SITE(191123)); t286978; }); });
(void)({ Value t286981 = get(e_114834, NM(3659), SITE(191126)); ({ const Value t286980 = get(get(G.drivers_4799, NM(581), SITE(191124)), NM(65), SITE(191125)); set(t286981, NM(4190), t286980, SITE(191127)); t286980; }); });
}
}
return undefined;
}
// send 183545
Value w22542(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_6416, SITE(191644)))) {
{
(void)({ const Value t287536[] = {G.buf_6416, G.move2_6417}; call(global(NM(2657), SITE(191645)), undefined, t287536, uint32_t(2)); });
(void)(G.buf_6416 = Value(array()));
(void)(G.move2_6417 = Value(array()));
}
}
return undefined;
}
// function 183577
Value w22546(const Call& c) { Globals& G = *now_; (void)c;   const Value e_114976 = c.fn->held_()[0];   
return ({ const Value t287550[] = {get(e_114976, NM(591), SITE(191657))}; call(G.take2_6424, undefined, t287550, uint32_t(1)); });
}
void endOf5() {}
extern const Place PLACES5[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)w267, "alpsview.js:121 at15"},
{(const void*)w345, "road.js:126 function"},
{(const void*)w353, "road.js:133 function"},
{(const void*)w423, "road.js:48 function"},
{(const void*)w458, "road.js:201 function"},
{(const void*)w482, "road.js:238 orbit"},
{(const void*)f498, "loads.js:42 t"},
{(const void*)w508, "loads.js:60 function"},
{(const void*)w526, "carforms.js:385 function"},
{(const void*)f558, "carpipes.js:41 plate2"},
{(const void*)f598, "carart.js:1243 ray"},
{(const void*)w606, "carart.js:1290 function"},
{(const void*)f695, "roadfine.js:35 mirror3"},
{(const void*)w716, "roadcars.js:96 function"},
{(const void*)f718, "roadcars.js:105 dot3"},
{(const void*)f732, "roaddrivers.js:69 manners"},
{(const void*)f757, "massif.js:23 lit7"},
{(const void*)w909, "fauna.js:182 function"},
{(const void*)w1096, "roadstop.js:193 function"},
{(const void*)g1168, "stationlocal.js:58 function"}, {(const void*)w1168, "stationlocal.js:58 function"},
{(const void*)g1317, "stationlocal.js:149 function"}, {(const void*)w1317, "stationlocal.js:149 function"},
{(const void*)g1327, "stationlocal.js:152 function"}, {(const void*)w1327, "stationlocal.js:152 function"},
{(const void*)w1342, "stationlocal.js:163 function"},
{(const void*)w1379, "stationwild.js:20 when"},
{(const void*)g1395, "stationwild.js:30 function"}, {(const void*)w1395, "stationwild.js:30 function"},
{(const void*)w1432, "stationwild.js:45 function"},
{(const void*)g1547, "stationrest.js:62 function"}, {(const void*)w1547, "stationrest.js:62 function"},
{(const void*)w1549, "stationrest.js:63 function"},
{(const void*)w1665, "stationmoon.js:17 function"},
{(const void*)w1682, "stationmoon.js:25 function"},
{(const void*)f1764, "africabeasts.js:98 trunk3"},
{(const void*)f1771, "africabeasts.js:105 paintMarks"},
{(const void*)w1882, "shopwrecks.js:56 function"},
{(const void*)f1964, "roadpaint.js:49 g"}, {(const void*)w1964, "roadpaint.js:49 g"},
{(const void*)f2172, "roadview.js:450 dim15"},
{(const void*)f2173, "roadview.js:454 footOf2"},
{(const void*)f2179, "roadview.js:468 lay3"},
{(const void*)f2210, "roadview.js:516 on13"},
{(const void*)f2214, "roadview.js:525 thing2"},
{(const void*)w2371, "roadview.js:198 function"},
{(const void*)w2373, "roadview.js:201 function"},
{(const void*)f2379, "roadview.js:203 near32"},
{(const void*)f2382, "roadview.js:203 frost"}, {(const void*)w2382, "roadview.js:203 frost"},
{(const void*)w2534, "alpsland.js:78 function"},
{(const void*)w2660, "nevadaland.js:131 function"},
{(const void*)f2662, "nevadaland.js:134 podium"},
{(const void*)f2746, "africahouses.js:16 q2"},
{(const void*)w2789, "africaview.js:100 hut5"},
{(const void*)f2892, "asiaview.js:145 seen2"},
{(const void*)f2996, "africaplaces.js:46 f3"},
{(const void*)f3223, "mooncity.js:66 t"},
{(const void*)w3339, "mooncity.js:193 function"},
{(const void*)f3349, "mooncity.js:211 shell"},
{(const void*)w3357, "mooncity.js:217 function"},
{(const void*)f3366, "mooncity.js:231 at15"},
{(const void*)w3391, "moonsky.js:16 function"},
{(const void*)w3555, "japankit.js:170 function"},
{(const void*)f3585, "japantokyo.js:71 redtower"},
{(const void*)w3744, "japansights.js:72 function"},
{(const void*)w3766, "japanplaces.js:11 function"},
{(const void*)f3792, "japanview.js:10 either3"},
{(const void*)w3842, "gorge.js:13 function"},
{(const void*)w3859, "gorge.js:56 function"},
{(const void*)w3874, "gorge.js:73 function"},
{(const void*)w3931, "earth.js:47 function"},
{(const void*)f3941, "earth.js:68 land"},
{(const void*)f4004, "earth.js:124 near13"},
{(const void*)f4119, "fans.js:32 blob3"},
{(const void*)f4536, "meet.js:17 at15"},
{(const void*)f4609, "tokyo.js:34 low9"}, {(const void*)w4609, "tokyo.js:34 low9"},
{(const void*)w4674, "skin.js:15 function"},
{(const void*)f4874, "solid.js:134 metal"},
{(const void*)f4936, "traffic.js:349 freight"},
{(const void*)f4992, "moonview.js:27 moonFolk"},
{(const void*)w5005, "gl.js:321 lens3"},
{(const void*)f5027, "rear.js:48 bore"},
{(const void*)f5028, "rear.js:49 up6"},
{(const void*)f5136, "rival.js:27 voice"},
{(const void*)w5142, "radio.js:22 function"},
{(const void*)w5267, "builder.js:69 ok"},
{(const void*)w5276, "builder.js:98 function"},
{(const void*)w5286, "builder.js:136 function"},
{(const void*)w5356, "career.js:288 function"},
{(const void*)w5475, "career.js:747 function"},
{(const void*)w5673, "shopmarta.js:21 function"},
{(const void*)w5766, "shopollie.js:94 function"},
{(const void*)w5841, "shophome.js:22 function"},
{(const void*)f5852, "shophome.js:53 at15"},
{(const void*)w5935, "shopshed.js:128 at"},
{(const void*)f6026, "shopshed.js:245 tells"},
{(const void*)f6096, "shoppaint.js:18 painter"},
{(const void*)w6099, "shoppaint.js:31 view"},
{(const void*)w6132, "shopacts.js:36 at"},
{(const void*)f6169, "shopacts.js:80 blower"}, {(const void*)w6169, "shopacts.js:80 blower"},
{(const void*)w6178, "shopacts.js:91 function"},
{(const void*)w6192, "shopacts.js:121 at"},
{(const void*)f6223, "shoplife.js:63 weeks3"},
{(const void*)w6263, "shopdeal.js:88 at"},
{(const void*)f6313, "shopbig.js:50 party"},
{(const void*)f6353, "storynear.js:89 nail"},
{(const void*)w6454, "main.js:702 function"},
{(const void*)w6474, "shim.js:2 getItem"},
{(const void*)w6500, "tune.js:28 tankOf"},
{(const void*)w6577, "draw.js:204 function"},
{(const void*)w6597, "draw.js:236 wear"},
{(const void*)f6619, "draw.js:261 speed"},
{(const void*)w6793, "dials2.js:290 function"},
{(const void*)w6842, "dials2.js:400 live"},
{(const void*)w6981, "dials.js:193 function"},
{(const void*)w7050, "dials.js:370 function"},
{(const void*)w7120, "dials.js:446 live"},
{(const void*)w7182, "clocks.js:6 mix2"},
{(const void*)w7191, "clocks.js:16 v"},
{(const void*)w7362, "beat.js:6 now"},
{(const void*)w7420, "motion.js:38 zero"},
{(const void*)w7503, "townfolk.js:30 townOf"},
{(const void*)f7590, "water.js:47 r"},
{(const void*)w7593, "water.js:57 level"},
{(const void*)w7714, "germanydom.js:40 blocks"},
{(const void*)f7746, "germanydom.js:81 at15"},
{(const void*)w7903, "alpsview.js:64 function"},
{(const void*)w7925, "alpsview.js:86 function"},
{(const void*)w7935, "alpsview.js:128 kid"},
{(const void*)w7948, "alpsview.js:139 mower"},
{(const void*)w8012, "germanysights.js:71 smock"},
{(const void*)w8014, "germanysights.js:75 onionchurch"},
{(const void*)w8146, "germanyland.js:169 move"},
{(const void*)w8161, "germanyregions.js:7 warm"},
{(const void*)w8175, "germanyregions.js:43 species"},
{(const void*)w8220, "germanylittles.js:71 farmshop"},
{(const void*)w8335, "loads.js:54 function"},
{(const void*)w8354, "bodylight.js:6 run3"},
{(const void*)w8475, "roadfine.js:44 row2"},
{(const void*)w8491, "roadcars.js:67 path"},
{(const void*)w8550, "roadfast.js:9 constructor"},
{(const void*)w8566, "roadfast.js:34 beside"},
{(const void*)w8615, "roadclose.js:48 stage"},
{(const void*)w8697, "roadhand.js:13 lane"},
{(const void*)w8833, "massif.js:17 isMassif"},
{(const void*)w8975, "fauna.js:18 still4"},
{(const void*)w8986, "fauna.js:118 function"},
{(const void*)w9008, "wildkin.js:137 macaqueWalk"},
{(const void*)w9190, "roadstop.js:48 r"},
{(const void*)w9195, "roadstop.js:89 roomOf"},
{(const void*)w9201, "roadstop.js:98 shop"},
{(const void*)w9461, "stationlife.js:84 cop"},
{(const void*)w9548, "stationlife.js:179 function"},
{(const void*)w9593, "stationlife.js:242 dark"},
{(const void*)w9773, "shopthings.js:1 jack"},
{(const void*)w9818, "roadage.js:57 look"},
{(const void*)w9832, "roadage.js:78 function"},
{(const void*)w9876, "roadage.js:134 h4"},
{(const void*)w9877, "roadage.js:139 skids"},
{(const void*)w9925, "cloudpaint.js:27 join"},
{(const void*)w10070, "wild.js:18 when"},
{(const void*)w10109, "wild.js:85 function"},
{(const void*)w10127, "wild.js:124 lamps"},
{(const void*)w10137, "wild.js:139 function"},
{(const void*)w10245, "shopthings.js:48 function"},
{(const void*)w10364, "shopwrecks.js:107 plan"},
{(const void*)w10554, "alpssights.js:13 function"},
{(const void*)w10666, "alpsvillage.js:83 snow"},
{(const void*)w10825, "alps.js:79 room"},
{(const void*)w10828, "alps.js:88 function"},
{(const void*)w10984, "nevadaview.js:312 function"},
{(const void*)w11005, "nevadaland.js:7 cone3"},
{(const void*)w11060, "nevadaland.js:144 greatsOf"},
{(const void*)w11085, "nevadaregions.js:17 species"},
{(const void*)w11149, "nevadasights.js:29 function"},
{(const void*)w11167, "nevadasights.js:49 function"},
{(const void*)w11233, "nevadasights.js:128 controltower"},
{(const void*)w11471, "nevadacity.js:93 watchtower"},
{(const void*)w11483, "nevadacity.js:115 function"},
{(const void*)w11525, "africaplants.js:18 fever"},
{(const void*)w11595, "africalittles.js:24 parasol"},
{(const void*)w11621, "africalittles.js:44 hyenas"},
{(const void*)w11833, "africamarket.js:15 function"},
{(const void*)w11859, "africamarket.js:35 craft"},
{(const void*)w11902, "asiaview.js:17 text"},
{(const void*)w12047, "asiaview.js:350 angler"},
{(const void*)w12074, "asiaview.js:426 shade"},
{(const void*)w12201, "africaplaces.js:11 function"},
{(const void*)w12236, "africaplaces.js:138 function"},
{(const void*)w12283, "africaplaces.js:190 woolstore"},
{(const void*)w12466, "asia.js:11 wood"},
{(const void*)w12540, "floridaview.js:31 seagrape"},
{(const void*)w12565, "floridaview.js:152 raceboats"},
{(const void*)w12587, "floridaview.js:178 function"},
{(const void*)w12658, "floridaview.js:260 boatforsale"},
{(const void*)w12668, "floridaview.js:271 gatoreyes"},
{(const void*)w12801, "floridaplaces.js:209 function"},
{(const void*)f12857, "floridaplaces.js:262 x"},
{(const void*)w12932, "florida.js:21 function"},
{(const void*)f13048, "moonstamp.js:50 r"},
{(const void*)w13095, "moontown.js:30 old"},
{(const void*)w13139, "moontown.js:81 wash"},
{(const void*)w13143, "moontown.js:86 slide"},
{(const void*)w13147, "moontown.js:91 busker"},
{(const void*)w13272, "moonlockview.js:22 gauge"},
{(const void*)w13291, "moonlockview.js:73 quad"},
{(const void*)w13292, "moonlockview.js:118 FAKE"},
{(const void*)f13400, "dreamview.js:111 H6"},
{(const void*)w13449, "dream.js:11 upTo"},
{(const void*)w13454, "dream.js:17 function"},
{(const void*)w13489, "japankit.js:39 down2"},
{(const void*)f13517, "japankit.js:91 X"},
{(const void*)w13800, "japanlittles.js:100 oden"},
{(const void*)f13867, "japancars.js:43 mat5"},
{(const void*)w13871, "japancars.js:44 function"},
{(const void*)w13909, "japan.js:43 snow"},
{(const void*)w13932, "track.js:11 grow"},
{(const void*)w13958, "stamps.js:22 function"},
{(const void*)w13961, "stamps.js:22 function"},
{(const void*)f13990, "stamps.js:57 plain_"},
{(const void*)w13991, "stamps.js:57 function"},
{(const void*)w14043, "earth.js:94 edgeOf3"},
{(const void*)w14046, "roofs.js:6 dim4"},
{(const void*)w14065, "roofs.js:41 function"},
{(const void*)w14068, "roofs.js:45 coop"},
{(const void*)f14081, "roofs.js:64 p"},
{(const void*)w14120, "rails.js:13 line"},
{(const void*)w14129, "rails.js:20 function"},
{(const void*)w14282, "sites.js:144 bamboo"},
{(const void*)w14348, "sites.js:357 siteOf"},
{(const void*)w14374, "stop.js:16 function"},
{(const void*)w14400, "close.js:17 function"},
{(const void*)f14449, "moon.js:46 pt"}, {(const void*)w14449, "moon.js:46 pt"},
{(const void*)w14526, "moon.js:114 function"},
{(const void*)w14585, "moon.js:155 function"},
{(const void*)w14607, "moon.js:158 function"},
{(const void*)f14643, "moon.js:173 left"},
{(const void*)f14682, "moon.js:234 add10"},
{(const void*)w14707, "form3.js:11 leafy_"},
{(const void*)w14760, "meet.js:1 doors"},
{(const void*)w14816, "meet.js:14 near11"},
{(const void*)w14919, "scene.js:146 floor"},
{(const void*)f14970, "scene.js:196 get"},
{(const void*)f15035, "scene.js:257 B13"},
{(const void*)f15077, "scene.js:293 w"},
{(const void*)w15099, "scene.js:325 crowned"},
{(const void*)w15232, "pen.js:22 constructor"},
{(const void*)w15510, "traffic.js:464 face"},
{(const void*)w15596, "traffic.js:610 face"},
{(const void*)w15671, "eight.js:16 ring4"},
{(const void*)w15771, "young.js:34 back3"},
{(const void*)w15840, "young.js:690 rear"},
{(const void*)w15932, "icons.js:15 function"},
{(const void*)w15948, "icons.js:120 rear"},
{(const void*)w15980, "icons.js:499 dash"},
{(const void*)w16021, "cars3.js:97 draw"},
{(const void*)w16116, "groupc.js:13 CLOTH7"},
{(const void*)w16120, "groupc.js:55 bonnet"},
{(const void*)w16129, "groupc.js:169 front"},
{(const void*)w16277, "fleet.js:15 wears"},
{(const void*)w16424, "folk.js:30 function"},
{(const void*)w16616, "view.js:123 put7"},
{(const void*)w16633, "view.js:165 function"},
{(const void*)w16656, "room.js:26 d"},
{(const void*)w16662, "room.js:28 ring"},
{(const void*)w16723, "eight.js:8 function"},
{(const void*)w16752, "icons.js:40 before"},
{(const void*)w16830, "cab.js:74 function"},
{(const void*)w16846, "glass.js:21 function"},
{(const void*)w16866, "heat.js:17 draw"},
{(const void*)w16970, "scene.js:395 function"},
{(const void*)w17128, "ride.js:53 function"},
{(const void*)w17134, "ride.js:67 paint"},
{(const void*)w17165, "strip.js:43 function"},
{(const void*)w17189, "carbook.js:14 len"},
{(const void*)w17224, "profile.js:14 function"},
{(const void*)w17285, "garage.js:83 o"},
{(const void*)w17324, "crowd.js:111 verdict"},
{(const void*)w17339, "crowd.js:173 smoke"},
{(const void*)w17381, "crowd.js:260 function"},
{(const void*)g17396, "crowd.js:280 sound"}, {(const void*)w17396, "crowd.js:280 sound"},
{(const void*)w17398, "crowd.js:285 function"},
{(const void*)w17411, "surroundlife.js:7 hours"},
{(const void*)w17475, "surroundlife.js:73 function"},
{(const void*)w17554, "surroundlife.js:157 function"},
{(const void*)w17632, "surroundlife.js:211 function"},
{(const void*)w17794, "surround.js:189 near_"},
{(const void*)w17820, "surround.js:231 old3"},
{(const void*)w17837, "surround.js:252 function"},
{(const void*)w17853, "surround.js:288 function"},
{(const void*)w17916, "station.js:137 recall"},
{(const void*)w17975, "station.js:240 function"},
{(const void*)g18015, "announcer.js:38 at"}, {(const void*)w18015, "announcer.js:38 at"},
{(const void*)w18142, "stage.js:75 function"},
{(const void*)w18365, "tour.js:31 put"},
{(const void*)w18368, "tour.js:36 visit"},
{(const void*)f18442, "tour.js:194 d"},
{(const void*)w18451, "tour.js:204 function"},
{(const void*)w18667, "story.js:100 tease"},
{(const void*)w18819, "story.js:363 none"},
{(const void*)w18874, "story.js:448 log"},
{(const void*)w18931, "career.js:79 the"},
{(const void*)w18964, "career.js:190 function"},
{(const void*)w18983, "career.js:232 trapOf"},
{(const void*)w19154, "career.js:501 function"},
{(const void*)w19205, "career.js:562 function"},
{(const void*)w19299, "career.js:687 function"},
{(const void*)w19306, "career.js:705 function"},
{(const void*)w19438, "career.js:1020 function"},
{(const void*)w19517, "careerrun.js:30 place"},
{(const void*)w19615, "shoprudy.js:73 function"},
{(const void*)w19623, "shopmarta.js:1 lifting"},
{(const void*)w19688, "shopway.js:22 do"},
{(const void*)w19718, "shopollie.js:1 lift"},
{(const void*)w19765, "shopollie.js:77 cups"},
{(const void*)w19866, "shopollie.js:182 at"},
{(const void*)w19869, "shopollie.js:183 function"},
{(const void*)w19882, "shopollie.js:186 at"},
{(const void*)w19896, "shopollie.js:192 function"},
{(const void*)w19969, "shopdrive.js:67 function"},
{(const void*)w19988, "shophome.js:25 machine"},
{(const void*)w20088, "shophome.js:136 at"},
{(const void*)w20135, "shopshed.js:51 function"},
{(const void*)w20186, "shopshed.js:101 function"},
{(const void*)w20216, "shopshed.js:149 low7"},
{(const void*)w20228, "shopshed.js:177 onseat"},
{(const void*)w20260, "shopacts.js:60 arch3"},
{(const void*)w20261, "shopacts.js:127 stream5"},
{(const void*)w20383, "shoplife.js:47 function"},
{(const void*)w20402, "shoplife.js:56 function"},
{(const void*)w20532, "shop.js:58 tap"},
{(const void*)w20596, "shop.js:117 function"},
{(const void*)w20796, "firstplaces.js:74 function"},
{(const void*)w20855, "firstplaces.js:163 function"},
{(const void*)w20953, "firstevening.js:178 function"},
{(const void*)w20963, "firstevening.js:182 function"},
{(const void*)w20967, "firstevening.js:186 function"},
{(const void*)w20985, "tin.js:16 function"},
{(const void*)f21054, "lastweek.js:48 j"},
{(const void*)w21210, "weekcard.js:138 function"},
{(const void*)w21325, "storyart.js:21 hills4"},
{(const void*)w21381, "storyart.js:71 strip3"},
{(const void*)w21419, "storyart.js:95 live"},
{(const void*)w21652, "storyart.js:207 function"},
{(const void*)w21911, "careerview.js:199 function"},
{(const void*)w21938, "careerview.js:239 back_"},
{(const void*)w21950, "careerview.js:251 season"},
{(const void*)w22017, "main.js:43 tuneOf"},
{(const void*)w22052, "main.js:133 function"},
{(const void*)w22074, "main.js:224 function"},
{(const void*)w22124, "main.js:276 lampStep"},
{(const void*)w22139, "main.js:288 function"},
{(const void*)w22371, "main.js:475 function"},
{(const void*)w22382, "main.js:492 function"},
{(const void*)w22542, "makerwork.js:3 send"},
{(const void*)w22546, "makerwork.js:5 function"},
{(const void*)endOf5, nullptr}};
extern const size_t PLACED5 = sizeof PLACES5 / sizeof(Place);
