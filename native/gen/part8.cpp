#include "game.hpp"
// function 9153
Value w22(const Call& c) { (void)c;   const Value cx_8662 = c.fn->held_()[0]; const Value cy_8663 = c.fn->held_()[1]; Box* y02_8647 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8643 = c.fn->held_()[3];  const Value t382 = listOf(c[0]); Value x_8665 = element(t382, 0.0); Value y_8666 = element(t382, 1.0); 
{ double q2_8667 = 1.0;
for (; (q2_8667 > 0.3); (void)(q2_8667 = (q2_8667 - 0.22))) {
{
Value u_8668 = add(cx_8662, Value(({ double t384 = (num(x_8665) - num(cx_8662)); (t384 * q2_8667); }))); Value v_8669 = add(cy_8663, Value(({ double t385 = (num(y_8666) - num(cy_8663)); (t385 * q2_8667); })));
if (truthy(f18(u_8668, v_8669, y02_8647, leafy_8643))) {
return listed({u_8668, v_8669});
}
}
} }
return listed({cx_8662, cy_8663});
}
// t 10797
Value f70(double x_9131, double y_9132, double z_9133, double X_9125, double c2_9128, double Z7_9126, double s2_9127) { 
return listed({Value(((X_9125 + ((x_9131 - X_9125) * c2_9128)) + ((z_9133 - Z7_9126) * s2_9127))), Value(y_9132), Value(((Z7_9126 - ((x_9131 - X_9125) * s2_9127)) + ((z_9133 - Z7_9126) * c2_9128)))});
}
// function 19502
Value w179(const Call& c) { (void)c;     Value f3_9855 = c[0]; 
return Value(equal(get(f3_9855, NM(83), SITE(1154)), TX(197)));
}
// edge7 19800
Value f196(Value p_10017, Value o_10013, Value c2_10010) { 
if (!truthy(get(o_10013, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10013, NM(49), SITE(1307)); set(c2_10010, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10013, NM(4), SITE(1309))) * 2.0); set(c2_10010, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10010; ({ const Value t2778[] = {p_10017}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// function 23907
Value w289(const Call& c) { (void)c;     Value e_10688 = c[0]; 
return element(e_10688, 0.0);
}
// sides 37309
Value f368(Value i_11208, Value C7_11209, Value P15_11210, Value O2_11211) { Globals& G = *now_; 
Value q2_11212 = element(G.SIDES_971, i_11208);
if (!truthy(q2_11212)) {
return null;
}
double s2_11213 = (equal(get(C7_11209, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near15_11214 = ({ const Value t5764[] = {P15_11210, O2_11211, Value(s2_11213), get(q2_11212, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11215 = ({ const Value t5766 = get(q2_11212, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11210, O2_11211, Value((-s2_11213)), (equal(get(q2_11212, NM(57), SITE(3475)), TX(472)) ? get(q2_11212, NM(450), SITE(3473)) : get(q2_11212, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near15_11214, far8_11215, Value(function(w373, "clip", 2, {q2_11212, near15_11214, Value(s2_11213), far8_11215}, 0)), Value(function(w374, "draw", 1, {near15_11214, far8_11215, q2_11212, P15_11210}, 0))});
}
// metroAt 38961
Value f424(Value a2_11556, Value b_11557, Value k_11558, Value time_11559) { Globals& G = *now_; 
double T6_11560 = 118.0; double u_11561 = Jmod((Jmod(num(add(time_11559, Value((num(k_11558) * 53.0)))), T6_11560) + T6_11560), T6_11560); double dir_11562 = (truthy(k_11558) ? (-1.0) : 1.0); double full_11563 = ({ Value t6301 = get(G.METRO_1106, NM(207), SITE(3929)); (num(t6301) * num(get(G.METRO_1106, NM(529), SITE(3930)))); }); double p_11564 = ({ double t6304 = (num(({ const Value t6302[] = {Value(u_11561), Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t6302, uint32_t(3)); })) * 0.5); (t6304 + (num(({ const Value t6303[] = {Value(u_11561), Value(62.0), Value(104.0)}; call(G.ease_267, undefined, t6303, uint32_t(3)); })) * 0.5)); }); double way4_11565 = (p_11564 * ((num(b_11557) - num(a2_11556)) + full_11563));
return ((u_11561 > 106.0) ? null : made(SHAPE(66), {Value(dir_11562), Value(((dir_11562 > 0.0) ? (num(add(add(a2_11556, Value(20.0)), Value(way4_11565))) - full_11563) : ((num(b_11557) - 20.0) - way4_11565))), (truthy(k_11558) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// profile 39199
Value f431(Value sh4_11615) { Globals& G = *now_; 
if (truthy(get(sh4_11615, NM(535), SITE(3986)))) {
return get(sh4_11615, NM(535), SITE(3987));
}
Value o_11616 = ({ const Value t6382 = G.LEVELS_1127; ({ const Value t6383[] = {Value(function(w432, "", 1, {sh4_11615}, 2))}; invoke(t6382, NM(16), SITE(3988), t6383, uint32_t(1)); }); });
{ try {
(void)({ const Value t6385 = o_11616; set(sh4_11615, NM(535), t6385, SITE(3989)); t6385; });
}
 catch (Thrown& t6384) { (void)t6384; 
} }
return o_11616;
}
// Y 39612
double f479(Value b_11902, double y_11890, double m3_11887) { 
return (y_11890 - (num(b_11902) * m3_11887));
}
Value w479(const Call& c) { (void)c; const double y_11890 = num(c.fn->held_()[0]); const double m3_11887 = num(c.fn->held_()[1]); return Value(f479(c[0], y_11890, m3_11887)); }
// function 39781
Value w502(const Call& c) { (void)c;   const Value c2_11882 = c.fn->held_()[0]; const Value r4_12031 = c.fn->held_()[1]; const Value css12_11883 = c.fn->held_()[2]; const Value q2_12032 = c.fn->held_()[3];  Value g_12041 = c[0]; Value e_12042 = c[1]; 
(void)({ const Value t6935 = c2_11882; invoke(t6935, NM(119), SITE(4309), nullptr, uint32_t(0)); });
{ double k_12043 = 0.0;
for (; ({ double t6937 = k_12043; less(Value(t6937), lengthOf(g_12041, SITE(4310)), 0); }); (void)(k_12043 = (k_12043 + 2.0))) {
(void)({ const Value t6938 = c2_11882; ({ const Value t6939[] = {element(g_12041, k_12043), element(g_12041, (k_12043 + 1.0)), r4_12031, r4_12031}; invoke(t6938, NM(120), SITE(4311), t6939, uint32_t(4)); }); });
} }
(void)({ const Value t6941 = ({ const Value t6940[] = {q2_12032, Value((num(e_12042) / 20.0))}; call(css12_11883, undefined, t6940, uint32_t(2)); }); set(c2_11882, NM(27), t6941, SITE(4312)); t6941; });
(void)({ const Value t6942 = c2_11882; invoke(t6942, NM(204), SITE(4313), nullptr, uint32_t(0)); });
return undefined;
}
// text 39865
Value w508(const Call& c) { (void)c;   const double m3_11887 = num(c.fn->held_()[0]); const Value c2_11882 = c.fn->held_()[1]; const Value K2_11879 = c.fn->held_()[2]; const Value css12_11883 = c.fn->held_()[3]; const Value mixc18_11884 = c.fn->held_()[4]; const Value L5_11885 = c.fn->held_()[5]; const Value X_11893 = c.fn->held_()[6]; const Value Y_11894 = c.fn->held_()[7]; const Value x_11889 = c.fn->held_()[8]; Box* ox_11899 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_11888 = c.fn->held_()[10]; const double y_11890 = num(c.fn->held_()[11]);  Value t_12093 = c[0]; Value a2_12094 = c[1]; Value b_12095 = c[2]; Value size2_12096 = c[3]; Value t7072 = c[4]; if (t7072.undef()) t7072 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_12097 = t7072; Value t7073 = c[5]; if (t7073.undef()) t7073 = TX(11); Value align_12098 = t7073; Value t7074 = c[6]; if (t7074.undef()) t7074 = Value(1.0); Value al_12099 = t7074; 
double px3_12100 = (num(size2_12096) * m3_11887);
if ((px3_12100 < 5.0)) {
return undefined;
}
(void)({ const Value t7075 = c2_11882; invoke(t7075, NM(35), SITE(4375), nullptr, uint32_t(0)); });
(void)({ const Value t7078 = ({ const Value t7076 = K2_11879; ({ const Value t7077[] = {Value(px3_12100), Value(700.0)}; invoke(t7076, NM(586), SITE(4376), t7077, uint32_t(2)); }); }); set(c2_11882, NM(26), t7078, SITE(4377)); t7078; });
(void)({ const Value t7079 = align_12098; set(c2_11882, NM(31), t7079, SITE(4378)); t7079; });
(void)({ const Value t7082 = ({ const Value t7080[] = {({ const Value t7081[] = {q2_12097, get(L5_11885, NM(104), SITE(4379)), Value((0.25 * num(get(L5_11885, NM(65), SITE(4380)))))}; call(mixc18_11884, undefined, t7081, uint32_t(3)); }), al_12099}; call(css12_11883, undefined, t7080, uint32_t(2)); }); set(c2_11882, NM(27), t7082, SITE(4381)); t7082; });
(void)({ const Value t7083 = c2_11882; ({ const Value t7084[] = {t_12093, f478(a2_12094, x_11889, ox_11899, m3_11887, dir_11888), Value(f479(b_12095, y_11890, m3_11887))}; invoke(t7083, NM(33), SITE(4382), t7084, uint32_t(3)); }); });
(void)({ const Value t7085 = c2_11882; invoke(t7085, NM(40), SITE(4383), nullptr, uint32_t(0)); });
return undefined;
}
// churchAt 41326
Value f557(Value world_12623, Value type_12624, Value rows6_12625, Value every2_12626, Value z_12627, Value g_12628, Value G22_12629) { Globals& G = *now_; 
double X_12630 = (num(add(g_12628, Value(0.5))) * num(G22_12629)); Value c2_12631 = ({ const Value t8089 = world_12623; ({ const Value t8090[] = {Value(X_12630)}; invoke(t8089, NM(480), SITE(5057), t8090, uint32_t(1)); }); });
if (!equal(get(c2_12631, NM(199), SITE(5058)), type_12624)) {
return null;
}
Value id_12632 = glue({get(world_12623, NM(492), SITE(5059)), TX(115), Value(double(i32(num(get(c2_12631, NM(486), SITE(5060)))) | i32(0.0))), TX(115), type_12624});
Value l_12633 = ({ const Value t8091 = G.made3_1229; ({ const Value t8092[] = {id_12632}; invoke(t8091, NM(75), SITE(5061), t8092, uint32_t(1)); }); });
if (!truthy(l_12633)) {
{
Value dom_12634 = ({ const Value t8093 = type_12624; ({ const Value t8094[] = {TX(545)}; invoke(t8093, NM(201), SITE(5062), t8094, uint32_t(1)); }); }); Value all6_12635 = ({ const Value t8095 = G.NAMES3_1227; ({ const Value t8096[] = {Value(function(w558, "", 1, {type_12624}, 2))}; invoke(t8095, NM(70), SITE(5063), t8096, uint32_t(1)); }); }); double L5_12636 = ({ Value t8097 = get(c2_12631, NM(101), SITE(5064)); (num(t8097) - num(get(c2_12631, NM(486), SITE(5065)))); }); Value n3_12637 = ({ const Value t8098[] = {Value(Jround((L5_12636 / num(every2_12626)))), Value(1.0), (truthy(dom_12634) ? Value(5.0) : lengthOf(all6_12635, SITE(5066)))}; call(G.clamp4_264, undefined, t8098, uint32_t(3)); }); Value R6_12640 = f560(({ Arr* t8099 = array(1); spread(t8099, G.RHINE_1228); Value{t8099}; }), world_12623, dom_12634, c2_12631); Value o_12641 = f560(({ const Value t8100 = all6_12635; ({ const Value t8101[] = {Value(function(w562, "", 1, {}, 2))}; invoke(t8100, NM(70), SITE(5067), t8101, uint32_t(1)); }); }), world_12623, dom_12634, c2_12631); Value order3_12642 = (!truthy(dom_12634) ? f560(all6_12635, world_12623, dom_12634, c2_12631) : (equal(type_12624, TX(546)) ? listed({element(R6_12640, 0.0), element(o_12641, 0.0), element(R6_12640, 1.0), element(o_12641, 1.0), element(o_12641, 2.0)}) : listed({element(R6_12640, 2.0), element(o_12641, 3.0), element(o_12641, 4.0), element(o_12641, 5.0), element(o_12641, 6.0)})));
(void)(l_12633 = Value(array()));
{ double k_12650 = 0.0;
for (; less(Value(k_12650), n3_12637, 0); (k_12650 = (k_12650 + 1.0))) {
(void)({ const Value t8103 = l_12633; ({ const Value t8104[] = {made(SHAPE(80), {({ Value t8107 = get(c2_12631, NM(486), SITE(5068)); add(t8107, Value(((({ double t8106 = (k_12650 + 0.5); (t8106 + (0.56 * (num(({ double t8105 = (2.0 + (equal(type_12624, TX(547)) ? 4.0 : 0.0)); f559(t8105, Value(k_12650), world_12623, dom_12634, c2_12631); })) - 0.5))); }) * L5_12636) / num(n3_12637)))); }), element(rows6_12625, double(i32(({ Value t8108 = f559(3.0, Value(k_12650), world_12623, dom_12634, c2_12631); (num(t8108) * num(lengthOf(rows6_12625, SITE(5069)))); })) | i32(0.0))), element(order3_12642, k_12650)})}; invoke(t8103, NM(2), SITE(5070), t8104, uint32_t(1)); }); });
} }
if (less(get(G.made3_1229, NM(111), SITE(5071)), Value(40.0), 1)) {
(void)({ const Value t8109 = G.made3_1229; invoke(t8109, NM(530), SITE(5072), nullptr, uint32_t(0)); });
}
(void)({ const Value t8110 = G.made3_1229; ({ const Value t8111[] = {id_12632, l_12633}; invoke(t8110, NM(76), SITE(5073), t8111, uint32_t(2)); }); });
}
}
return ({ const Value t8117 = ({ Value t8113; t8113 = ({ const Value t8116 = ({ const Value t8114 = l_12633; ({ const Value t8115[] = {Value(function(w563, "", 1, {z_12627, G22_12629, g_12628}, 2))}; invoke(t8114, NM(208), SITE(5074), t8115, uint32_t(1)); }); }); if (t8116.none()) goto L8112; get(t8116, NM(83), SITE(5075)); }); L8112: t8113; }); truthy(t8117) ? t8117 : null; });
}
// function 44509
Value w612(const Call& c) { Globals& G = *now_; (void)c;   const double up6_13071 = num(c.fn->held_()[0]);  Value v_13074 = c[0]; Value i_13075 = c[1]; 
return Value((((num(v_13074) * num(element(G.LAMP_1359, i_13075))) / 255.0) * up6_13071));
}
// raceBends 48449
Value w651(const Call& c) { Globals& G = *now_; (void)c;     Value d_13370 = c[0]; const Value t9833 = c[1]; needObject(t9833); Value L5_13371 = get(t9833, NM(207), SITE(6114)); Value turn8_13372 = get(t9833, NM(639), SITE(6115)); Value R6_13373 = get(t9833, NM(329), SITE(6116)); Value items_13374 = get(t9833, NM(663), SITE(6117)); 
Value F6_13375 = ({ Value t9835 = G.FEEL_1459; element(t9835, ({ const Value t9834[] = {R6_13373}; call(G.feelOf_1461, undefined, t9834, uint32_t(1)); })); }); Value arcs_13376 = Value(array()); Value calm2_13377 = ({ const Value t9838 = ({ const Value t9836 = items_13374; ({ const Value t9837[] = {Value(function(w652, "", 1, {}, 2))}; invoke(t9836, NM(70), SITE(6118), t9837, uint32_t(1)); }); }); ({ const Value t9839[] = {Value(function(w653, "", 1, {}, 2))}; invoke(t9838, NM(16), SITE(6119), t9839, uint32_t(1)); }); }); double stop2_13378 = (num(L5_13371) - 760.0);
Box* x_13379 = box(({ const Value t9840 = d_13370; ({ const Value t9841[] = {Value(140.0), Value(420.0)}; invoke(t9840, NM(664), SITE(6120), t9841, uint32_t(2)); }); })); Box* psi_13380 = box(Value(0.0)); Box* side8_13381 = box(({ const Value t9842 = d_13370; invoke(t9842, NM(653), SITE(6121), nullptr, uint32_t(0)); })); Box* over25_13382 = box(Value(false));


Value PLAY3_13388 = made(SHAPE(99), {Value(function(w661, "sweep", 0, {F6_13375, d_13370, Value(reinterpret_cast<uint64_t>(side8_13381), 0), Value(reinterpret_cast<uint64_t>(x_13379), 0), Value(stop2_13378), Value(reinterpret_cast<uint64_t>(over25_13382), 0), arcs_13376, Value(reinterpret_cast<uint64_t>(psi_13380), 0), L5_13371, turn8_13372, calm2_13377}, 0)), Value(function(w662, "hard", 0, {F6_13375, d_13370, Value(reinterpret_cast<uint64_t>(x_13379), 0), Value(reinterpret_cast<uint64_t>(side8_13381), 0), Value(stop2_13378), Value(reinterpret_cast<uint64_t>(over25_13382), 0), arcs_13376, Value(reinterpret_cast<uint64_t>(psi_13380), 0), L5_13371, turn8_13372, calm2_13377}, 0)), Value(function(w663, "ess", 0, {d_13370, Value(reinterpret_cast<uint64_t>(over25_13382), 0), F6_13375, Value(reinterpret_cast<uint64_t>(x_13379), 0), Value(reinterpret_cast<uint64_t>(side8_13381), 0), Value(stop2_13378), arcs_13376, Value(reinterpret_cast<uint64_t>(psi_13380), 0), L5_13371, turn8_13372, calm2_13377}, 0)), Value(function(w664, "pair", 0, {F6_13375, Value(reinterpret_cast<uint64_t>(over25_13382), 0), d_13370, Value(reinterpret_cast<uint64_t>(side8_13381), 0), Value(reinterpret_cast<uint64_t>(x_13379), 0), Value(stop2_13378), arcs_13376, Value(reinterpret_cast<uint64_t>(psi_13380), 0), L5_13371, turn8_13372, calm2_13377}, 0))});
{ double n3_13420 = 0.0;
for (; ((n3_13420 < 400.0) && !truthy(over25_13382->v)); (n3_13420 = (n3_13420 + 1.0))) {
(void)({ const Value t9844 = PLAY3_13388; const Value t9845 = element(t9844, ({ Value t9850 = (equal(F6_13375, get(G.FEEL_1459, NM(669), SITE(6124))) ? listed({TX(617), TX(618), TX(619), TX(617)}) : listed({TX(617), TX(619), TX(618), (truthy(({ const Value t9848 = d_13370; ({ const Value t9849[] = {Value(0.4)}; invoke(t9848, NM(668), SITE(6123), t9849, uint32_t(1)); }); })) ? TX(620) : (truthy(({ const Value t9846 = d_13370; ({ const Value t9847[] = {Value(0.5)}; invoke(t9846, NM(668), SITE(6122), t9847, uint32_t(1)); }); })) ? TX(619) : TX(617)))})); element(t9850, Jmod(n3_13420, 4.0)); })); call(t9845, t9844, nullptr, uint32_t(0)); });
} }
double from4_13389 = ({ Value t9856 = (truthy(lengthOf(arcs_13376, SITE(6129))) ? add(({ Value t9855 = get(({ const Value t9851 = arcs_13376; ({ const Value t9852[] = {Value((-1.0))}; invoke(t9851, NM(81), SITE(6125), t9852, uint32_t(1)); }); }), NM(7), SITE(6126)); add(t9855, get(({ const Value t9853 = arcs_13376; ({ const Value t9854[] = {Value((-1.0))}; invoke(t9853, NM(81), SITE(6127), t9854, uint32_t(1)); }); }), NM(85), SITE(6128))); }), Value(20.0)) : Value(200.0)); Jmax(num(t9856), (num(L5_13371) - 1100.0)); }); double len3_13390 = ((num(L5_13371) - from4_13389) - 100.0); double ramp_13391 = Jmin(200.0, (len3_13390 / 4.0)); double last4_13392 = ((num(turn8_13372) - num(psi_13380->v)) / (len3_13390 - ramp_13391));
(void)({ const Value t9857 = arcs_13376; ({ const Value t9858[] = {made(SHAPE(100), {Value(from4_13389), Value(len3_13390), Value(ramp_13391), Value(last4_13392), psi_13380->v, Value(std::fabs((1.0 / ({ const double t9859 = last4_13392; truthy(t9859) ? t9859 : 1e-9; }))))})}; invoke(t9857, NM(2), SITE(6130), t9858, uint32_t(1)); }); });
return arcs_13376;
}
// build9 48614
Value f670(Value id_13498, Box* REG_13433, Box* seed2_13430, Value opt_13431, Box* land2_13432, Box* NAMES14_13435, Box* N8_13448, Box* journeys9_13440, Box* JOURNEYS_13434, Box* levels_13441, Box* wished_13454, Box* owners_13457) { Globals& G = *now_; 
Value c2_13499 = f752(id_13498, N8_13448, journeys9_13440, JOURNEYS_13434, seed2_13430); Value R6_13500 = element(REG_13433->v, get(c2_13499, NM(199), SITE(6185))); Value r4_13501 = ({ const Value t9939[] = {seed2_13430->v, add(Value(100.0), get(c2_13499, NM(495), SITE(6186))), get(c2_13499, NM(632), SITE(6187))}; call(G.dice2_1468, undefined, t9939, uint32_t(3)); }); Value n3_13502 = f753(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430); Value L5_13503 = get(c2_13499, NM(207), SITE(6188)); Value Ha_13504 = f767(c2_13499, levels_13441, wished_13454, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430); Value Hb_13505 = f767(n3_13502, levels_13441, wished_13454, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430); Value out10_13506 = ({ Obj* t9940 = object(4); copyInto(t9940, c2_13499); t9940->put(NM(80), id_13498); t9940->put(NM(329), R6_13500); t9940->put(NM(101), add(get(c2_13499, NM(486), SITE(6189)), L5_13503)); Value{t9940}; });
(void)({ const Value t9943 = ({ const Value t9941 = r4_13501; ({ const Value t9942[] = {get(R6_13500, NM(695), SITE(6190))}; invoke(t9941, NM(267), SITE(6191), t9942, uint32_t(1)); }); }); set(out10_13506, NM(696), t9943, SITE(6192)); t9943; });
if (truthy(get(R6_13500, NM(366), SITE(6193)))) {
(void)({ const Value t9944 = TX(621); set(out10_13506, NM(696), t9944, SITE(6194)); t9944; });
}
double lim9_13507 = (num((equal(get(out10_13506, NM(696), SITE(6197)), TX(621)) ? Value(Jmin(num(get(R6_13500, NM(130), SITE(6195))), 4.5)) : get(R6_13500, NM(130), SITE(6196)))) / 100.0); Value Kc_13508 = get(R6_13500, NM(697), SITE(6198)); Value Ks_13509 = get(R6_13500, NM(698), SITE(6199)); double mean_13510 = ((num(Hb_13505) - num(Ha_13504)) / num(L5_13503));
Box* peak3_13511 = box(Value(0.0)); Box* top3_13512 = box(Value(0.0)); Value foot8_13513 = listed({Value(0.0), Value(0.0)}); Box* trend_13514 = box(undefined);
if (truthy(get(R6_13500, NM(699), SITE(6200)))) {
{
const Value t9945 = get(R6_13500, NM(699), SITE(6201)); needObject(t9945); Value sl_13564 = get(t9945, NM(700), SITE(6202)); Value rm_13565 = get(t9945, NM(673), SITE(6203)); Value pk_13566 = get(t9945, NM(298), SITE(6204));
(void)(top3_13512->v = Value((num(L5_13503) * num(({ const Value t9946[] = {Value(0.46), Value(0.54), call(r4_13501, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t9946, uint32_t(3)); })))));
Value slope2_13567 = listed({({ Arr* t9947 = array(2); spread(t9947, sl_13564); t9947->push(call(r4_13501, undefined, nullptr, uint32_t(0))); const Value t9947r = call(G.mix3_265, undefined, t9947->a, uint32_t(t9947->n)); keep(t9947); t9947r; }), ({ Arr* t9948 = array(2); spread(t9948, sl_13564); t9948->push(call(r4_13501, undefined, nullptr, uint32_t(0))); const Value t9948r = call(G.mix3_265, undefined, t9948->a, uint32_t(t9948->n)); keep(t9948); t9948r; })}); Value room9_13568 = listed({Value((num(top3_13512->v) - num(rm_13565))), Value(((num(L5_13503) - num(top3_13512->v)) - num(rm_13565)))});
(void)(peak3_13511->v = Value(({ Value t9952 = ({ Arr* t9949 = array(2); spread(t9949, pk_13566); t9949->push(call(r4_13501, undefined, nullptr, uint32_t(0))); const Value t9949r = call(G.mix3_265, undefined, t9949->a, uint32_t(t9949->n)); keep(t9949); t9949r; }); Value t9953 = add(Ha_13504, Value(({ Value t9950 = element(slope2_13567, 0.0); (num(t9950) * num(element(room9_13568, 0.0))); }))); Jmin(Jmin(num(t9952), num(t9953)), num(add(Hb_13505, Value(({ Value t9951 = element(slope2_13567, 1.0); (num(t9951) * num(element(room9_13568, 1.0))); }))))); })));
Value run9_13569 = listed({Value(({ double t9954 = (num(peak3_13511->v) - num(Ha_13504)); (t9954 / num(element(slope2_13567, 0.0))); })), Value(({ double t9955 = (num(peak3_13511->v) - num(Hb_13505)); (t9955 / num(element(slope2_13567, 1.0))); }))});
(void)(foot8_13513 = listed({Value(({ Value t9956 = top3_13512->v; (num(t9956) - num(element(run9_13569, 0.0))); })), ({ Value t9957 = top3_13512->v; add(t9957, element(run9_13569, 1.0)); })}));
(void)(trend_13514->v = Value(function(w673, "trend", 1, {Value(reinterpret_cast<uint64_t>(top3_13512), 0), Ha_13504, Value(reinterpret_cast<uint64_t>(peak3_13511), 0), run9_13569, Hb_13505}, 2)));
}
} else {
if (truthy(get(R6_13500, NM(701), SITE(6205)))) {
{
Value V5_13575 = get(R6_13500, NM(702), SITE(6206)); double a2_13577 = ({ double t9958 = f674(Ha_13504, V5_13575, R6_13500); Jmin(t9958, (num(L5_13503) * 0.45)); }); double b_13578 = ({ double t9959 = f674(Hb_13505, V5_13575, R6_13500); Jmin(t9959, (num(L5_13503) * 0.45)); });
(void)(trend_13514->v = Value(function(w675, "trend", 1, {V5_13575, Ha_13504, Value(a2_13577), Hb_13505, L5_13503, Value(b_13578)}, 2)));
}
} else {
{
Value level2_13581 = (truthy(({ const Value t9960 = get(R6_13500, NM(487), SITE(6207)); truthy(t9960) ? t9960 : get(R6_13500, NM(88), SITE(6208)); })) ? Value((num(add(Ha_13504, Hb_13505)) / 2.0)) : f755(c2_13499, REG_13433, seed2_13430)); double bulge_13582 = ((num(level2_13581) - (num(add(Ha_13504, Hb_13505)) / 2.0)) * 1.9);
(void)(trend_13514->v = Value(function(w676, "trend", 1, {L5_13503, Ha_13504, Hb_13505, Value(bulge_13582)}, 2)));
}
}
}
Value floor9_13515 = ({ const Value t9961 = get(R6_13500, NM(175), SITE(6209)); !t9961.none() ? t9961 : Value(20.0); });
Value X_13517 = listed({Value(0.0)});
while (less(({ const Value t9962 = X_13517; ({ const Value t9963[] = {Value((-1.0))}; invoke(t9962, NM(81), SITE(6210), t9963, uint32_t(1)); }); }), L5_13503, 0)) {
(void)({ const Value t9964 = X_13517; ({ const Value t9965[] = {({ Value t9970 = ({ Value t9968 = ({ const Value t9966 = X_13517; ({ const Value t9967[] = {Value((-1.0))}; invoke(t9966, NM(81), SITE(6211), t9967, uint32_t(1)); }); }); add(t9968, element(get(R6_13500, NM(681), SITE(6212)), 0.0)); }); add(t9970, Value((({ Value t9969 = element(get(R6_13500, NM(681), SITE(6213)), 1.0); (num(t9969) * (-std::log((1.0 - (0.97 * num(call(r4_13501, undefined, nullptr, uint32_t(0)))))))); }) * 0.55))); })}; invoke(t9964, NM(2), SITE(6214), t9965, uint32_t(1)); }); });
}
double k_13518 = (num(L5_13503) / num(({ const Value t9971 = X_13517; ({ const Value t9972[] = {Value((-1.0))}; invoke(t9971, NM(81), SITE(6215), t9972, uint32_t(1)); }); })));
{ double i_13586 = 1.0;
for (; ({ double t9974 = i_13586; less(Value(t9974), lengthOf(X_13517, SITE(6216)), 0); }); (i_13586 = (i_13586 + 1.0))) {
(void)({ const Value t9975 = X_13517; const Value t9976 = Value(i_13586); const Value t9977 = element(t9975, t9976); const double t9978 = (num(t9977) * k_13518); put(t9975, t9976, Value(t9978)); t9978; });
} }
(void)({ const Value t9979 = L5_13503; put(X_13517, Value((num(lengthOf(X_13517, SITE(6217))) - 1.0)), t9979); t9979; });
double m3_13519 = (num(lengthOf(X_13517, SITE(6218))) - 1.0);
Value ga_13521 = ({ const Value t9980[] = {Value(((mean_13510 + ({ double t9981 = (num(Ha_13504) - num(f767(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), levels_13441, wished_13454, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430))); (t9981 / num(get(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), NM(207), SITE(6219)))); })) / 2.0)), Value((-f678(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), c2_13499, REG_13433))), Value(f678(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), c2_13499, REG_13433))}; call(G.clamp4_264, undefined, t9980, uint32_t(3)); }); Value gb_13522 = ({ const Value t9982[] = {Value(((mean_13510 + ({ double t9983 = (num(f767(f753(n3_13502, journeys9_13440, JOURNEYS_13434, seed2_13430), levels_13441, wished_13454, REG_13433, journeys9_13440, JOURNEYS_13434, seed2_13430)) - num(Hb_13505)); (t9983 / num(get(n3_13502, NM(207), SITE(6220)))); })) / 2.0)), Value((-f678(c2_13499, n3_13502, REG_13433))), Value(f678(c2_13499, n3_13502, REG_13433))}; call(G.clamp4_264, undefined, t9982, uint32_t(3)); });
Value H7_13523 = ({ const Value t9984 = X_13517; ({ const Value t9985[] = {Value(function(w679, "", 2, {L5_13503, floor9_13515, Value(reinterpret_cast<uint64_t>(trend_13514), 0), R6_13500, Value(reinterpret_cast<uint64_t>(seed2_13430), 0), id_13498}, 2))}; invoke(t9984, NM(16), SITE(6221), t9985, uint32_t(1)); }); });
if (truthy(get(R6_13500, NM(699), SITE(6222)))) {
{
Box* b_13592 = box(Value(0.0));
(void)({ const Value t9986 = X_13517; ({ const Value t9987[] = {Value(function(w680, "", 2, {Value(reinterpret_cast<uint64_t>(top3_13512), 0), X_13517, Value(reinterpret_cast<uint64_t>(b_13592), 0)}, 2))}; invoke(t9986, NM(21), SITE(6223), t9987, uint32_t(1)); }); });
(void)({ Value t9989 = b_13592->v; ({ const Value t9988 = peak3_13511->v; put(H7_13523, t9989, t9988); t9988; }); });
(void)(top3_13512->v = element(X_13517, b_13592->v));
}
}
(void)({ const Value t9990 = Ha_13504; put(H7_13523, Value(0.0), t9990); t9990; });
(void)({ const Value t9991 = Hb_13505; put(H7_13523, Value(m3_13519), t9991); t9991; });
(void)({ const Value t9992 = add(Ha_13504, Value((num(ga_13521) * num(element(X_13517, 1.0))))); put(H7_13523, Value(1.0), t9992); t9992; });
(void)({ const double t9993 = (num(Hb_13505) - (num(gb_13522) * (num(L5_13503) - num(element(X_13517, (m3_13519 - 1.0)))))); put(H7_13523, Value((m3_13519 - 1.0)), Value(t9993)); t9993; });
Value G22_13524 = ({ const Value t9994[] = {Value(m3_13519)}; construct(global(NM(213), SITE(6224)), t9994, uint32_t(1)); }); Value E2_13525 = ({ const Value t9995[] = {Value((m3_13519 + 1.0))}; construct(global(NM(213), SITE(6225)), t9995, uint32_t(1)); });

{ double round14_13601 = 0.0;
for (; (round14_13601 < 60.0); (round14_13601 = (round14_13601 + 1.0))) {
{
(void)f682(0.985, m3_13519, lim9_13507, X_13517, H7_13523);
(void)f681(m3_13519, H7_13523, X_13517, G22_13524);
double tight2_13602 = 0.0;
{ double i_13603 = 1.0;
for (; (i_13603 < m3_13519); (i_13603 = (i_13603 + 1.0))) {
{
double A3_13604 = (({ Value t9998 = element(G22_13524, i_13603); (num(t9998) - num(element(G22_13524, (i_13603 - 1.0)))); }) * 100.0); double need3_13605 = ((1.5 * num(((A3_13604 < 0.0) ? Kc_13508 : Ks_13509))) * std::fabs(A3_13604)); double have3_13606 = ({ double t10001 = ({ Value t9999 = element(X_13517, i_13603); (num(t9999) - num(element(X_13517, (i_13603 - 1.0)))); }); Jmin(t10001, ({ Value t10000 = element(X_13517, (i_13603 + 1.0)); (num(t10000) - num(element(X_13517, i_13603))); })); });
if ((need3_13605 > (have3_13606 * 1.0001))) {
{
(tight2_13602 = (tight2_13602 + 1.0));
double u_13607 = ({ double t10004 = ({ Value t10002 = element(X_13517, i_13603); (num(t10002) - num(element(X_13517, (i_13603 - 1.0)))); }); (t10004 / ({ Value t10003 = element(X_13517, (i_13603 + 1.0)); (num(t10003) - num(element(X_13517, (i_13603 - 1.0)))); })); }); Value chord_13608 = ({ const Value t10005[] = {element(H7_13523, (i_13603 - 1.0)), element(H7_13523, (i_13603 + 1.0)), Value(u_13607)}; call(G.mix3_265, undefined, t10005, uint32_t(3)); }); double q2_13609 = (1.0 - ((0.97 * have3_13606) / need3_13605));
if (((i_13603 > 1.0) && (i_13603 < (m3_13519 - 1.0)))) {
(void)({ double t10008 = i_13603; ({ const Value t10007 = ({ const Value t10006[] = {element(H7_13523, i_13603), chord_13608, Value(q2_13609)}; call(G.mix3_265, undefined, t10006, uint32_t(3)); }); put(H7_13523, Value(t10008), t10007); t10007; }); });
} else {
if (((i_13603 == 1.0) && (m3_13519 > 3.0))) {
(void)({ const Value t10013 = ({ const Value t10009[] = {element(H7_13523, 2.0), ({ Value t10012 = element(H7_13523, 1.0); add(t10012, Value(({ Value t10011 = element(G22_13524, 0.0); (num(t10011) * ({ Value t10010 = element(X_13517, 2.0); (num(t10010) - num(element(X_13517, 1.0))); })); }))); }), Value(q2_13609)}; call(G.mix3_265, undefined, t10009, uint32_t(3)); }); put(H7_13523, Value(2.0), t10013); t10013; });
} else {
if ((m3_13519 > 3.0)) {
(void)({ const Value t10018 = ({ const Value t10014[] = {element(H7_13523, (m3_13519 - 2.0)), Value(({ Value t10017 = element(H7_13523, (m3_13519 - 1.0)); (num(t10017) - ({ Value t10016 = element(G22_13524, (m3_13519 - 1.0)); (num(t10016) * ({ Value t10015 = element(X_13517, (m3_13519 - 1.0)); (num(t10015) - num(element(X_13517, (m3_13519 - 2.0)))); })); })); })), Value(q2_13609)}; call(G.mix3_265, undefined, t10014, uint32_t(3)); }); put(H7_13523, Value((m3_13519 - 2.0)), t10018); t10018; });
}
}
}
}
}
}
} }
if (!truthy(tight2_13602)) {
break;
}
}
} }
(void)f682(0.985, m3_13519, lim9_13507, X_13517, H7_13523);
(void)f681(m3_13519, H7_13523, X_13517, G22_13524);
{ double i_13610 = 1.0;
for (; (i_13610 < m3_13519); (i_13610 = (i_13610 + 1.0))) {
{
double A3_13611 = (std::fabs(({ Value t10020 = element(G22_13524, i_13610); (num(t10020) - num(element(G22_13524, (i_13610 - 1.0)))); })) * 100.0); Value K2_13612 = (({ Value t10021 = element(G22_13524, i_13610); less(t10021, element(G22_13524, (i_13610 - 1.0)), 0); }) ? Kc_13508 : Ks_13509); double have3_13613 = ({ double t10024 = ({ Value t10022 = element(X_13517, i_13610); (num(t10022) - num(element(X_13517, (i_13610 - 1.0)))); }); Jmin(t10024, ({ Value t10023 = element(X_13517, (i_13610 + 1.0)); (num(t10023) - num(element(X_13517, i_13610))); })); });
(void)({ double t10029 = i_13610; ({ const double t10028 = (num(({ const Value t10025[] = {Value(({ double t10027 = ((1.5 * num(K2_13612)) * A3_13611); (t10027 * num(({ const Value t10026[] = {Value(1.0), Value(2.2), call(r4_13501, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t10026, uint32_t(3)); }))); })), Value(Jmin(120.0, have3_13613)), Value(have3_13613)}; call(G.clamp4_264, undefined, t10025, uint32_t(3)); })) / 2.0); put(E2_13525, Value(t10029), Value(t10028)); t10028; }); });
}
} }
(void)({ const Value t10030 = global(NM(50), SITE(6226)); ({ const Value t10031[] = {out10_13506, made(SHAPE(102), {X_13517, H7_13523, G22_13524, E2_13525, Value(m3_13519), top3_13512->v, peak3_13511->v})}; invoke(t10030, NM(55), SITE(6227), t10031, uint32_t(2)); }); });
Value humps_13528 = Value(array());
Value high4_13530 = Value(function(w684, "high4", 1, {humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2));
(void)({ const Value t10032 = high4_13530; set(out10_13506, NM(227), t10032, SITE(6228)); t10032; });
Value arcs_13531 = Value(array()); Value want_13532 = listed({Value(f781(c2_13499, seed2_13430)), Value(f781(n3_13502, seed2_13430))}); double turn8_13533 = ({ Value t10033 = element(want_13532, 1.0); (num(t10033) - num(element(want_13532, 0.0))); }); double tail4_13534 = Jmin(2400.0, (num(L5_13503) * 0.3)); double stop2_13535 = ((num(L5_13503) - tail4_13534) - 60.0);
Value x_13536 = Value(200.0); double psi_13537 = 0.0; Value side8_13538 = ({ const Value t10034 = r4_13501; invoke(t10034, NM(653), SITE(6229), nullptr, uint32_t(0)); }); double pins_13539 = 0.0;
while (true) {
{
Value pin_13630 = ({ const Value t10061 = ({ const Value t10053 = ({ const Value t10046 = ({ const Value t10040 = get(R6_13500, NM(699), SITE(6230)); !truthy(t10040) ? t10040 : Value(({ Value t10039 = x_13536; less(t10039, ({ const Value t10038 = ({ Value t10036; t10036 = ({ const Value t10037 = get(get(R6_13500, NM(699), SITE(6231)), NM(705), SITE(6232)); if (t10037.none()) goto L10035; element(t10037, 0.0); }); L10035: t10036; }); !t10038.none() ? t10038 : Value(6000.0); }), 1); })); }); !truthy(t10046) ? t10046 : Value(({ double t10045 = (num(L5_13503) - num(x_13536)); less(Value(t10045), ({ const Value t10044 = ({ Value t10042; t10042 = ({ const Value t10043 = get(get(R6_13500, NM(699), SITE(6233)), NM(705), SITE(6234)); if (t10043.none()) goto L10041; element(t10043, 0.0); }); L10041: t10042; }); !t10044.none() ? t10044 : Value(7000.0); }), 1); })); }); !truthy(t10053) ? t10053 : Value(({ double t10052 = std::fabs(({ Value t10047 = x_13536; (num(t10047) - num(top3_13512->v)); })); less(Value(t10052), ({ const Value t10051 = ({ Value t10049; t10049 = ({ const Value t10050 = get(get(R6_13500, NM(699), SITE(6235)), NM(705), SITE(6236)); if (t10050.none()) goto L10048; element(t10050, 1.0); }); L10048: t10049; }); !t10051.none() ? t10051 : Value(1300.0); }), 1); })); }); !truthy(t10061) ? t10061 : ({ const bool t10060 = (pins_13539 > 0.0); t10060 ? Value(t10060) : ({ const Value t10054 = r4_13501; ({ const Value t10055[] = {({ const Value t10059 = ({ Value t10057; t10057 = ({ const Value t10058 = get(get(R6_13500, NM(699), SITE(6237)), NM(705), SITE(6238)); if (t10058.none()) goto L10056; element(t10058, 2.0); }); L10056: t10057; }); !t10059.none() ? t10059 : Value(0.16); })}; invoke(t10054, NM(668), SITE(6239), t10055, uint32_t(1)); }); }); }); });
if (truthy(({ const Value t10062 = pin_13630; !truthy(t10062) ? t10062 : Value(!truthy(pins_13539)); }))) {
(void)(pins_13539 = (2.0 + std::floor((num(call(r4_13501, undefined, nullptr, uint32_t(0))) * 5.0))));
}
if (truthy(pin_13630)) {
(pins_13539 = (pins_13539 - 1.0));
} else {
(void)(pins_13539 = 0.0);
}
Value rad3_13631 = (truthy(pin_13630) ? ({ const Value t10063 = r4_13501; ({ const Value t10064[] = {Value(13.0), Value(19.0)}; invoke(t10063, NM(664), SITE(6240), t10064, uint32_t(2)); }); }) : Value(({ Value t10067 = element(get(R6_13500, NM(61), SITE(6241)), 0.0); (num(t10067) * ({ double t10066 = ({ Value t10065 = element(get(R6_13500, NM(61), SITE(6242)), 1.0); (num(t10065) / num(element(get(R6_13500, NM(61), SITE(6243)), 0.0))); }); Jpow(t10066, num(call(r4_13501, undefined, nullptr, uint32_t(0)))); })); }))); double want2_13632 = (turn8_13533 * num(({ const Value t10068[] = {Value((num(x_13536) / stop2_13535))}; call(G.clamp4_264, undefined, t10068, uint32_t(1)); }))); double err_13633 = (want2_13632 - psi_13537); Value free4_13634 = (truthy(pin_13630) ? side8_13538 : ((std::fabs(err_13633) > 0.5) ? Value(Jsign(err_13633)) : (truthy(({ const Value t10069 = r4_13501; ({ const Value t10070[] = {Value(0.62)}; invoke(t10069, NM(668), SITE(6244), t10070, uint32_t(1)); }); })) ? Value((-num(side8_13538))) : side8_13538)));
(void)(side8_13538 = free4_13634);
Value angle_13635 = (truthy(pin_13630) ? ({ const Value t10071 = r4_13501; ({ const Value t10072[] = {Value(2.5), Value(3.0)}; invoke(t10071, NM(664), SITE(6245), t10072, uint32_t(2)); }); }) : Value(({ double t10076 = ({ Value t10075 = ({ const Value t10073 = r4_13501; ({ const Value t10074[] = {Value(0.1), Value(0.62)}; invoke(t10073, NM(664), SITE(6246), t10074, uint32_t(2)); }); }); (num(t10075) * (truthy(get(R6_13500, NM(706), SITE(6247))) ? 1.6 : 1.0)); }); Jmin(t10076, (900.0 / num(rad3_13631))); }))); Value ramp_13636 = (truthy(pin_13630) ? Value(14.0) : ({ const Value t10077[] = {Value((num(rad3_13631) * 0.28)), Value(25.0), Value(220.0)}; call(G.clamp4_264, undefined, t10077, uint32_t(3)); })); double len3_13637 = ({ double t10079 = ({ double t10078 = ((num(angle_13635) * num(rad3_13631)) - num(ramp_13636)); Jmax(t10078, (num(ramp_13636) * 0.2)); }); (t10079 + (2.0 * num(ramp_13636))); });
if (less(add(x_13536, Value(len3_13637)), Value(stop2_13535), 1)) {
break;
}
(void)({ const Value t10080 = arcs_13531; ({ const Value t10081[] = {made(SHAPE(103), {x_13536, Value(len3_13637), ramp_13636, Value((num(side8_13538) / num(rad3_13631))), Value(psi_13537), rad3_13631, pin_13630})}; invoke(t10080, NM(2), SITE(6248), t10081, uint32_t(1)); }); });
(void)(psi_13537 = ({ double t10083 = psi_13537; (t10083 + ({ double t10082 = (num(side8_13538) / num(rad3_13631)); (t10082 * (len3_13637 - num(ramp_13636))); })); }));
if (truthy(pin_13630)) {
(void)(side8_13538 = Value((-num(side8_13538))));
}
(void)(x_13536 = ({ Value t10090 = x_13536; add(t10090, add(Value(len3_13637), (truthy(pin_13630) ? ({ const Value t10084 = r4_13501; ({ const Value t10085[] = {Value(90.0), Value(260.0)}; invoke(t10084, NM(664), SITE(6249), t10085, uint32_t(2)); }); }) : Value(({ double t10089 = ({ double t10088 = (num(({ const Value t10086 = r4_13501; ({ const Value t10087[] = {Value(0.2), Value(1.8)}; invoke(t10086, NM(664), SITE(6250), t10087, uint32_t(2)); }); })) * len3_13637); (t10088 * num(get(R6_13500, NM(707), SITE(6251)))); }); (t10089 / (1.0 - num(get(R6_13500, NM(707), SITE(6252))))); }))))); }));
}
}
{
double ramp_13638 = Jmin(300.0, (tail4_13534 / 4.0)); double len3_13639 = (tail4_13534 - 100.0);
(void)({ const Value t10091 = arcs_13531; ({ const Value t10092[] = {made(SHAPE(100), {Value((num(L5_13503) - tail4_13534)), Value(len3_13639), Value(ramp_13638), Value(((turn8_13533 - psi_13537) / (len3_13639 - ramp_13638))), Value(psi_13537), Value(std::fabs(((len3_13639 - ramp_13638) / ({ const double t10093 = (turn8_13533 - psi_13537); truthy(t10093) ? t10093 : 1e-9; }))))})}; invoke(t10091, NM(2), SITE(6253), t10092, uint32_t(1)); }); });
}
Value racing2_13540 = ({ const Value t10096 = ({ const Value t10095 = ({ const Value t10094 = get(opt_13431, NM(680), SITE(6254)); !truthy(t10094) ? t10094 : Value(!truthy(get(R6_13500, NM(487), SITE(6255)))); }); !truthy(t10095) ? t10095 : Value(!equal(get(out10_13506, NM(696), SITE(6256)), TX(492))); }); !truthy(t10096) ? t10096 : Value(!equal(get(out10_13506, NM(696), SITE(6257)), TX(621))); });
if (truthy(racing2_13540)) {
(void)({ const double t10097 = 0.0; set(arcs_13531, NM(82), Value(t10097), SITE(6258)); t10097; });
} else {
if (((!truthy(get(R6_13500, NM(487), SITE(6259))) && !equal(get(out10_13506, NM(696), SITE(6260)), TX(492))) && !truthy(({ const Value t10098 = arcs_13531; ({ const Value t10099[] = {Value(function(w685, "", 1, {}, 2))}; invoke(t10098, NM(73), SITE(6261), t10099, uint32_t(1)); }); })))) {
{
Value d_13641 = ({ const Value t10100[] = {seed2_13430->v, add(Value(9100.0), get(c2_13499, NM(495), SITE(6262))), get(c2_13499, NM(632), SITE(6263))}; call(G.dice2_1468, undefined, t10100, uint32_t(3)); }); bool hilly_13642 = (!!truthy(({ const Value t10101 = get(R6_13500, NM(706), SITE(6264)); truthy(t10101) ? t10101 : get(R6_13500, NM(699), SITE(6265)); })) && !truthy(get(R6_13500, NM(366), SITE(6266)))); bool vast_13643 = (!hilly_13642 && less(get(R6_13500, NM(707), SITE(6267)), Value(0.64), 3)); const Value t10102 = listOf((equal(get(out10_13506, NM(696), SITE(6268)), TX(621)) ? listed({Value(1500.0), Value(4200.0)}) : (hilly_13642 ? listed({Value(640.0), Value(1500.0)}) : (vast_13643 ? listed({Value(1300.0), Value(3400.0)}) : listed({Value(800.0), Value(2100.0)}))))); Value lo_13644 = element(t10102, 0.0); Value hi_13645 = element(t10102, 1.0); double most2_13646 = 1.0;
(void)({ const double t10103 = 0.0; set(arcs_13531, NM(82), Value(t10103), SITE(6269)); t10103; });
Value x2_13647 = ({ const Value t10104 = d_13641; ({ const Value t10105[] = {Value(120.0), Value(500.0)}; invoke(t10104, NM(664), SITE(6270), t10105, uint32_t(2)); }); }); double psi2_13648 = 0.0; Value side9_13649 = ({ const Value t10106 = d_13641; invoke(t10106, NM(653), SITE(6271), nullptr, uint32_t(0)); }); double run9_13650 = 0.0;
double room9_13651 = (hilly_13642 ? 0.62 : 0.55);
{ double n4_13656 = 0.0;
for (; (n4_13656 < 400.0); (n4_13656 = (n4_13656 + 1.0))) {
{
double rad3_13657 = (num(lo_13644) * ({ double t10108 = (num(hi_13645) / num(lo_13644)); Jpow(t10108, num(call(d_13641, undefined, nullptr, uint32_t(0)))); })); double err_13658 = ({ double t10110 = (turn8_13533 * num(({ const Value t10109[] = {Value((num(x2_13647) / stop2_13535))}; call(G.clamp4_264, undefined, t10109, uint32_t(1)); }))); (t10110 - psi2_13648); });
(void)(side9_13649 = ((std::fabs(err_13658) > 0.3) ? Value(Jsign(err_13658)) : (truthy(({ const Value t10111 = d_13641; ({ const Value t10112[] = {Value(0.72)}; invoke(t10111, NM(668), SITE(6272), t10112, uint32_t(1)); }); })) ? Value((-num(side9_13649))) : side9_13649)));
if (((room9_13651 + (num(side9_13649) * err_13658)) < 0.16)) {
(void)(side9_13649 = Value((-num(side9_13649))));
}
double angle_13659 = ({ double t10117 = (room9_13651 + (num(side9_13649) * err_13658)); Jmin(Jmin(t10117, num((hilly_13642 ? ({ const Value t10113 = d_13641; ({ const Value t10114[] = {Value(0.3), Value(most2_13646)}; invoke(t10113, NM(664), SITE(6273), t10114, uint32_t(2)); }); }) : ({ const Value t10115 = d_13641; ({ const Value t10116[] = {Value(0.16), Value((0.34 + (0.5 * num(call(d_13641, undefined, nullptr, uint32_t(0))))))}; invoke(t10115, NM(664), SITE(6274), t10116, uint32_t(2)); }); })))), (2100.0 / rad3_13657)); }); Value ramp2_13660 = ({ const Value t10118[] = {Value(((rad3_13657 / 6.0) + 45.0)), Value(Jmax(130.0, (80000.0 / rad3_13657))), Value(Jmax(330.0, (80000.0 / rad3_13657)))}; call(G.clamp4_264, undefined, t10118, uint32_t(3)); }); double len4_13661 = ({ Value t10119 = add(Value((angle_13659 * rad3_13657)), ramp2_13660); Jmax(num(t10119), (2.2 * num(ramp2_13660))); });
if (less(add(x2_13647, Value(len4_13661)), Value(stop2_13535), 1)) {
break;
}
(void)({ const Value t10120 = arcs_13531; ({ const Value t10121[] = {made(SHAPE(100), {x2_13647, Value(len4_13661), ramp2_13660, Value((num(side9_13649) / rad3_13657)), Value(psi2_13648), Value(rad3_13657)})}; invoke(t10120, NM(2), SITE(6275), t10121, uint32_t(1)); }); });
(void)(psi2_13648 = ({ double t10123 = psi2_13648; (t10123 + ({ double t10122 = (num(side9_13649) / rad3_13657); (t10122 * (len4_13661 - num(ramp2_13660))); })); }));
if ((run9_13650 <= 0.0)) {
(void)(run9_13650 = (1.0 + std::floor((num(call(d_13641, undefined, nullptr, uint32_t(0))) * (vast_13643 ? 1.7 : 4.5)))));
}
(void)(x2_13647 = ({ Value t10130 = x2_13647; add(t10130, add(Value(len4_13661), (((run9_13650 = (run9_13650 - 1.0)) > 0.0) ? ({ const Value t10124 = d_13641; ({ const Value t10125[] = {Value(20.0), Value(170.0)}; invoke(t10124, NM(664), SITE(6276), t10125, uint32_t(2)); }); }) : (vast_13643 ? ({ const Value t10126 = d_13641; ({ const Value t10127[] = {Value(1200.0), Value((1200.0 + (22000.0 * Jmax(0.1, (num(get(R6_13500, NM(707), SITE(6277))) - 0.6)))))}; invoke(t10126, NM(664), SITE(6278), t10127, uint32_t(2)); }); }) : ({ const Value t10128 = d_13641; ({ const Value t10129[] = {Value(150.0), Value((350.0 + (1100.0 * num(get(R6_13500, NM(707), SITE(6279))))))}; invoke(t10128, NM(664), SITE(6280), t10129, uint32_t(2)); }); }))))); }));
}
} }
double from4_13652 = Jmax(num((less(x2_13647, Value(stop2_13535), 1) ? Value((num(L5_13503) - tail4_13534)) : x2_13647)), (stop2_13535 - 1500.0)); double rest5_13653 = ((num(L5_13503) - from4_13652) - 120.0); double ramp_13654 = Jmin(320.0, (rest5_13653 / 4.0)); double len3_13655 = rest5_13653;
(void)({ const Value t10131 = arcs_13531; ({ const Value t10132[] = {made(SHAPE(100), {Value(from4_13652), Value(len3_13655), Value(ramp_13654), Value(((turn8_13533 - psi2_13648) / (len3_13655 - ramp_13654))), Value(psi2_13648), Value(std::fabs(((len3_13655 - ramp_13654) / ({ const double t10133 = (turn8_13533 - psi2_13648); truthy(t10133) ? t10133 : 1e-9; }))))})}; invoke(t10131, NM(2), SITE(6281), t10132, uint32_t(1)); }); });
}
}
}
Value bend4_13541 = Value(function(w686, "bend4", 1, {arcs_13531, want_13532}, 2));
(void)({ const Value t10134 = bend4_13541; set(out10_13506, NM(708), t10134, SITE(6282)); t10134; });
(void)({ const Value t10135 = arcs_13531; set(out10_13506, NM(709), t10135, SITE(6283)); t10135; });
Value items_13542 = Value(array()); Value taken2_13543 = Value(array());
(void)({ const Value t10136 = items_13542; set(out10_13506, NM(663), t10136, SITE(6284)); t10136; });

Value put7_13545 = Value(function(w689, "put7", 2, {c2_13499, items_13542}, 2));
Value fuelAt_13546 = ((!truthy(get(R6_13500, NM(710), SITE(6292))) && !truthy(get(R6_13500, NM(699), SITE(6293)))) ? Value(array()) : (truthy(get(R6_13500, NM(699), SITE(6291))) ? listed({Value(Jmax(1900.0, ({ Value t10139 = element(foot8_13513, 0.0); (num(t10139) - num(({ const Value t10137 = r4_13501; ({ const Value t10138[] = {Value(900.0), Value(1800.0)}; invoke(t10137, NM(664), SITE(6285), t10138, uint32_t(2)); }); }))); }))), Value(({ double t10143 = (num(L5_13503) - 1900.0); Jmin(t10143, num(({ Value t10142 = element(foot8_13513, 1.0); add(t10142, ({ const Value t10140 = r4_13501; ({ const Value t10141[] = {Value(900.0), Value(1800.0)}; invoke(t10140, NM(664), SITE(6286), t10141, uint32_t(2)); }); })); }))); }))}) : ({ const Value t10148 = ({ Arr* t10144 = array(1); spread(t10144, ({ const Value t10147 = ({ const Value t10145[] = {Value(Jmax(1.0, Jround((({ double t10146 = (num(L5_13503) / G.KM_1467); (t10146 / num(get(R6_13500, NM(710), SITE(6288)))); }) + 0.15))))}; call(global(NM(122), SITE(6287)), undefined, t10145, uint32_t(1)); }); invoke(t10147, NM(112), SITE(6289), nullptr, uint32_t(0)); })); Value{t10144}; }); ({ const Value t10149[] = {Value(function(w690, "", 3, {r4_13501, L5_13503}, 2))}; invoke(t10148, NM(16), SITE(6290), t10149, uint32_t(1)); }); })));
Value nth2_13547 = ({ const Value t10150 = f746(get(c2_13499, NM(632), SITE(6294)), journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10151[] = {Value(function(w691, "", 2, {c2_13499, Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2)), get(c2_13499, NM(632), SITE(6295))}; invoke(t10150, NM(132), SITE(6296), t10151, uint32_t(2)); }); });
Value towny_13548 = f740(c2_13499, TX(492), REG_13433); bool first4_13549 = ({ Value t10154 = get(c2_13499, NM(495), SITE(6297)); equal(t10154, ({ const Value t10152 = f746(get(c2_13499, NM(632), SITE(6298)), journeys9_13440, JOURNEYS_13434, seed2_13430); ({ const Value t10153[] = {Value(function(w692, "", 1, {c2_13499}, 2))}; invoke(t10152, NM(711), SITE(6299), t10153, uint32_t(1)); }); })); });
(void)({ const Value t10155 = fuelAt_13546; ({ const Value t10156[] = {Value(function(w695, "", 2, {L5_13503, high4_13530, taken2_13543, R6_13500, put7_13545, r4_13501, c2_13499, Value(first4_13549), nth2_13547, out10_13506, Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13435), 0), towny_13548, Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), items_13542, humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2))}; invoke(t10155, NM(21), SITE(6300), t10156, uint32_t(1)); }); });
if (truthy(get(R6_13500, NM(699), SITE(6301)))) {
{
(void)({ Value t10163 = top3_13512->v; f689(TX(622), t10163, made(SHAPE(104), {({ Value t10162 = ({ const Value t10157 = r4_13501; ({ const Value t10158[] = {({ const Value t10159 = get(NAMES14_13435->v, NM(699), SITE(6302)); truthy(t10159) ? t10159 : get(NAMES14_13435->v, NM(60), SITE(6303)); })}; invoke(t10157, NM(267), SITE(6304), t10158, uint32_t(1)); }); }); add(t10162, (truthy(({ const Value t10160 = r4_13501; ({ const Value t10161[] = {Value(0.7)}; invoke(t10160, NM(668), SITE(6307), t10161, uint32_t(1)); }); })) ? element(get(NAMES14_13435->v, NM(712), SITE(6305)), 0.0) : element(get(NAMES14_13435->v, NM(712), SITE(6306)), 1.0))); }), Value(Jround(num(element(f684(top3_13512->v, humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 0.0))))}), c2_13499, items_13542); });
(void)({ Value t10164 = add(top3_13512->v, Value(130.0)); f689(TX(623), t10164, made(SHAPE(105), {TX(624)}), c2_13499, items_13542); });
if (truthy(get(get(R6_13500, NM(699), SITE(6308)), NM(713), SITE(6309)))) {
(void)({ Value t10168 = add(top3_13512->v, Value(40.0)); f689(TX(616), t10168, made(SHAPE(106), {get(get(R6_13500, NM(699), SITE(6310)), NM(713), SITE(6311)), Value(62.0), Value(std::floor((num(call(r4_13501, undefined, nullptr, uint32_t(0))) * 1000000.0))), ({ const Value t10165 = r4_13501; ({ const Value t10166[] = {({ const Value t10167 = get(NAMES14_13435->v, NM(699), SITE(6312)); truthy(t10167) ? t10167 : get(NAMES14_13435->v, NM(60), SITE(6313)); })}; invoke(t10165, NM(267), SITE(6314), t10166, uint32_t(1)); }); })}), c2_13499, items_13542); });
}
(void)({ const Value t10169 = taken2_13543; ({ const Value t10170[] = {listed({Value((num(top3_13512->v) - 500.0)), add(top3_13512->v, Value(500.0))})}; invoke(t10169, NM(2), SITE(6315), t10170, uint32_t(1)); }); });
}
}
if (truthy(get(R6_13500, NM(699), SITE(6316)))) {
{
Value pins2_13705 = ({ const Value t10171 = arcs_13531; ({ const Value t10172[] = {Value(function(w699, "", 1, {}, 2))}; invoke(t10171, NM(70), SITE(6317), t10172, uint32_t(1)); }); });
(void)({ const Value t10173 = pins2_13705; ({ const Value t10174[] = {Value(function(w700, "", 2, {put7_13545, Value(reinterpret_cast<uint64_t>(top3_13512), 0), pins2_13705, high4_13530, humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524, c2_13499, items_13542}, 2))}; invoke(t10173, NM(21), SITE(6318), t10174, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10175 = get(R6_13500, NM(487), SITE(6319)); !truthy(t10175) ? t10175 : Value(!truthy(get(R6_13500, NM(142), SITE(6320)))); }))) {
{
Value name_13711 = f745(r4_13501, ({ const Value t10176 = get(R6_13500, NM(714), SITE(6321)); truthy(t10176) ? t10176 : get(NAMES14_13435->v, NM(715), SITE(6322)); }), NAMES14_13435);
const Value t10182 = listOf((truthy(({ const Value t10181 = get(land2_13432->v, NM(483), SITE(6323)); !truthy(t10181) ? t10181 : get(R6_13500, NM(256), SITE(6324)); })) ? listed({Value(({ double t10178 = ({ double t10177 = G.OPEN_1024; (t10177 - num(element(G.PAVED_1025, 0.0))); }); (t10178 - (truthy(f740(f754(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), TX(625), REG_13433)) ? G.OPEN_1024 : 0.0)); })), Value(({ double t10180 = ({ double t10179 = G.OPEN_1024; (t10179 - num(element(G.PAVED_1025, 1.0))); }); (t10180 - (truthy(f740(f753(c2_13499, journeys9_13440, JOURNEYS_13434, seed2_13430), TX(625), REG_13433)) ? G.OPEN_1024 : 0.0)); }))}) : listed({Value(350.0), Value(350.0)}))); Value a2_13712 = element(t10182, 0.0); Value b_13713 = element(t10182, 1.0);
(void)f689(TX(492), a2_13712, made(SHAPE(107), {name_13711, Value((num(add(get(c2_13499, NM(486), SITE(6325)), L5_13503)) - num(b_13713)))}), c2_13499, items_13542);
}
}
if (truthy(get(R6_13500, NM(142), SITE(6326)))) {
(void)({ const Value t10183 = R6_13500; ({ const Value t10184[] = {out10_13506, made(SHAPE(108), {put7_13545, r4_13501, seed2_13430->v, Value(function(w703, "name", 0, {r4_13501, c2_13499, Value(reinterpret_cast<uint64_t>(NAMES14_13435), 0)}, 2)), Value(function(w704, "fuel", 2, {taken2_13543, put7_13545, r4_13501, c2_13499, Value(reinterpret_cast<uint64_t>(NAMES14_13435), 0), items_13542}, 2))})}; invoke(t10183, NM(142), SITE(6327), t10184, uint32_t(2)); }); });
}
Value build10_13551 = ({ const Value t10185 = get(R6_13500, NM(717), SITE(6328)); truthy(t10185) ? t10185 : Value(array()); });
for (Walk t10186(build10_13551); t10186.next();) { const Value t10187 = listOf(t10186.now()); Value kind4_13716 = element(t10187, 0.0); Value n4_13717 = element(t10187, 1.0); Value a2_13718 = element(t10187, 2.0); Value b_13719 = element(t10187, 3.0); Value da_13720 = element(t10187, 4.0); Value db5_13721 = element(t10187, 5.0);
{ double q2_13722 = std::floor(num(add(n4_13717, call(r4_13501, undefined, nullptr, uint32_t(0)))));
for (; (q2_13722 > 0.0); (q2_13722 = (q2_13722 - 1.0))) {
{ double t_13723 = 0.0;
for (; (t_13723 < 14.0); (t_13723 = (t_13723 + 1.0))) {
{
Value len3_13724 = ({ const Value t10190 = r4_13501; ({ const Value t10191[] = {a2_13718, b_13719}; invoke(t10190, NM(664), SITE(6329), t10191, uint32_t(2)); }); }); Value x2_13725 = ({ const Value t10192 = r4_13501; ({ const Value t10193[] = {Value(900.0), Value((num(L5_13503) - 900.0))}; invoke(t10192, NM(664), SITE(6330), t10193, uint32_t(2)); }); });
if (truthy(({ const Value t10196 = ({ const Value t10194 = arcs_13531; ({ const Value t10195[] = {Value(function(w705, "", 1, {x2_13725, len3_13724}, 2))}; invoke(t10194, NM(73), SITE(6331), t10195, uint32_t(1)); }); }); truthy(t10196) ? t10196 : Value(!f687(x2_13725, len3_13724, 260.0, L5_13503, taken2_13543)); }))) {
continue;
}
if (equal(kind4_13716, TX(495))) {
{
double depth2_13727 = ({ Value t10201 = ({ const Value t10197 = r4_13501; ({ const Value t10198[] = {da_13720, db5_13721}; invoke(t10197, NM(664), SITE(6332), t10198, uint32_t(2)); }); }); Jmin(num(t10201), ({ Value t10200 = element(f684(x2_13725, humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 0.0); (num(t10200) - num(({ const Value t10199 = get(R6_13500, NM(433), SITE(6333)); !t10199.none() ? t10199 : Value((-99.0)); }))); })); });
Value it_13728 = ({ double t10205 = (num(x2_13725) - (num(len3_13724) / 2.0)); f689(kind4_13716, Value(t10205), made(SHAPE(109), {len3_13724, Value(depth2_13727), ({ Value t10202 = add(get(c2_13499, NM(486), SITE(6334)), x2_13725); add(t10202, Value((num(len3_13724) / 2.0))); }), ({ const Value t10203 = r4_13501; ({ const Value t10204[] = {get(NAMES14_13435->v, NM(701), SITE(6335))}; invoke(t10203, NM(267), SITE(6336), t10204, uint32_t(1)); }); })}), c2_13499, items_13542); });
if (truthy(get(R6_13500, NM(89), SITE(6337)))) {
{
(void)({ const bool t10206 = true; set(it_13728, NM(137), Value(t10206), SITE(6338)); t10206; });
if (less(len3_13724, Value(1450.0), 1)) {
{
Value H8_13729 = ({ const Value t10207 = r4_13501; ({ Arr* t10208 = array(1); spread(t10208, get(R6_13500, NM(89), SITE(6339))); const Value t10208r = invoke(t10207, NM(664), SITE(6340), t10208->a, uint32_t(t10208->n)); keep(t10208); t10208r; }); }); double half6_13730 = Jmax(((num(H8_13729) * G.PI2_1465) / 0.084), 500.0);
(void)({ const Value t10209 = humps_13528; ({ const Value t10210[] = {listed({add(x2_13725, Value(({ double t10211 = (((num(len3_13724) / 2.0) - half6_13730) - 60.0); (t10211 * ((num(call(r4_13501, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)); }))), Value(half6_13730), H8_13729})}; invoke(t10209, NM(2), SITE(6341), t10210, uint32_t(1)); }); });
}
}
}
}
}
} else {
(void)({ double t10216 = (num(x2_13725) - (num(len3_13724) / 2.0)); f689(kind4_13716, Value(t10216), made(SHAPE(110), {len3_13724, ({ Value t10212 = add(get(c2_13499, NM(486), SITE(6342)), x2_13725); add(t10212, Value((num(len3_13724) / 2.0))); }), ({ Value t10215 = f745(r4_13501, ({ const Value t10213 = get(R6_13500, NM(719), SITE(6343)); truthy(t10213) ? t10213 : get(c2_13499, NM(199), SITE(6344)); }), NAMES14_13435); add(t10215, ({ const Value t10214 = get(land2_13432->v, NM(720), SITE(6345)); !t10214.none() ? t10214 : TX(626); })); })}), c2_13499, items_13542); });
}
break;
}
} }
} }
}
Value seen4_13552 = construct(global(NM(306), SITE(6346)), nullptr, uint32_t(0)); Value sights9_13553 = ({ const Value t10217 = get(R6_13500, NM(721), SITE(6347)); ({ const Value t10218[] = {Value(function(w706, "", 1, {c2_13499, Value(reinterpret_cast<uint64_t>(owners_13457), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0)}, 2))}; invoke(t10217, NM(70), SITE(6348), t10218, uint32_t(1)); }); });
Value was_13554 = Value(array());
Value put__13555 = Value(array());
if (truthy(lengthOf(sights9_13553, SITE(6349)))) {
{ Box* x2_13735 = box((truthy(get(R6_13500, NM(177), SITE(6357))) ? ({ const Value t10227 = r4_13501; ({ Arr* t10228 = array(1); spread(t10228, get(R6_13500, NM(177), SITE(6354))); const Value t10228r = invoke(t10227, NM(664), SITE(6355), t10228->a, uint32_t(t10228->n)); keep(t10228); t10228r; }); }) : ({ const Value t10229 = r4_13501; ({ const Value t10230[] = {Value(2500.0), Value(7000.0)}; invoke(t10229, NM(664), SITE(6356), t10230, uint32_t(2)); }); })));
for (bool t10226 = false;; t10226 = true) { if (t10226) { x2_13735 = box(x2_13735->v); (void)(x2_13735->v = ({ Value t10225 = x2_13735->v; add(t10225, (truthy(get(R6_13500, NM(487), SITE(6353))) ? ({ const Value t10219 = r4_13501; ({ const Value t10220[] = {Value(1400.0), Value(2400.0)}; invoke(t10219, NM(664), SITE(6350), t10220, uint32_t(2)); }); }) : ({ Value t10224 = ({ const Value t10221 = get(R6_13500, NM(359), SITE(6351)); truthy(t10221) ? t10221 : Value(3200.0); }); add(t10224, Value(({ Value t10223 = ({ const Value t10222 = get(R6_13500, NM(722), SITE(6352)); truthy(t10222) ? t10222 : Value(5200.0); }); (num(t10223) * (-std::log((1.0 - (0.95 * num(call(r4_13501, undefined, nullptr, uint32_t(0)))))))); }))); }))); }));
 } if (!({ Value t10231 = x2_13735->v; less(t10231, Value((num(L5_13503) - (truthy(get(R6_13500, NM(177), SITE(6358))) ? 700.0 : 1500.0))), 0); })) break;
{

if (!truthy(lengthOf(f709(sights9_13553, seen4_13552, x2_13735, was_13554, put__13555), SITE(6359)))) {
{
if (truthy(({ const Value t10232 = sights9_13553; ({ const Value t10233[] = {Value(function(w712, "", 1, {seen4_13552}, 2))}; invoke(t10232, NM(597), SITE(6360), t10233, uint32_t(1)); }); }))) {
break;
}
continue;
}
}
const Value t10236 = listOf(({ const Value t10234 = r4_13501; ({ const Value t10235[] = {f709(sights9_13553, seen4_13552, x2_13735, was_13554, put__13555)}; invoke(t10234, NM(267), SITE(6361), t10235, uint32_t(1)); }); })); Value what_13737 = element(t10236, 0.0); Value a2_13738 = element(t10236, 1.0); Value b_13739 = element(t10236, 2.0); Value flat12_13740 = element(t10236, 3.0); Value z_13741 = ({ const Value t10237 = r4_13501; ({ const Value t10238[] = {a2_13738, b_13739}; invoke(t10237, NM(664), SITE(6362), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = was_13554; ({ const Value t10240[] = {what_13737}; invoke(t10239, NM(2), SITE(6363), t10240, uint32_t(1)); }); });
if (truthy(({ const bool t10243 = !truthy(({ const Value t10241 = G.MANY3_1132; ({ const Value t10242[] = {what_13737}; invoke(t10241, NM(84), SITE(6364), t10242, uint32_t(1)); }); })); t10243 ? Value(t10243) : get(R6_13500, NM(487), SITE(6365)); }))) {
(void)({ const Value t10244 = seen4_13552; ({ const Value t10245[] = {what_13737}; invoke(t10244, NM(307), SITE(6366), t10245, uint32_t(1)); }); });
}
if (truthy(({ const Value t10249 = ({ const Value t10246 = get(R6_13500, NM(89), SITE(6367)); !truthy(t10246) ? t10246 : Value(less(z_13741, Value(130.0), 0)); }); !truthy(t10249) ? t10249 : ({ const Value t10247 = items_13542; ({ const Value t10248[] = {Value(function(w713, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13735), 0)}, 2))}; invoke(t10247, NM(73), SITE(6368), t10248, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10250 = was_13554; invoke(t10250, NM(79), SITE(6369), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(flat12_13740, TX(117))) {
{
if (({ Value t10251 = element(f684(x2_13735->v, humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 0.0); less(t10251, add(get(get(R6_13500, NM(701), SITE(6370)), NM(702), SITE(6371)), Value(14.0)), 1); })) {
{
(void)({ const Value t10252 = was_13554; invoke(t10252, NM(79), SITE(6372), nullptr, uint32_t(0)); });
continue;
}
}
}
} else {
if (truthy(flat12_13740)) {
{
double low9_13748 = 9.0; Value x12_13749 = x2_13735->v;
{ double q2_13750 = (-10.0);
for (; (q2_13750 <= 10.0); (q2_13750 = (q2_13750 + 1.0))) {
{
Value e_13751 = ({ const Value t10254[] = {({ Value t10255 = x2_13735->v; add(t10255, Value((q2_13750 * 120.0))); }), Value(Jmin(1500.0, num(x2_13735->v))), Value(({ double t10256 = (num(L5_13503) - 1500.0); Jmax(t10256, num(x2_13735->v)); }))}; call(G.clamp4_264, undefined, t10254, uint32_t(3)); }); double v_13752 = num(({ Value t10261 = ({ const Value t10257 = global(NM(14), SITE(6373)); ({ Arr* t10258 = array(1); spread(t10258, ({ const Value t10259 = listed({Value((-30.0)), Value(10.0), Value(50.0)}); ({ const Value t10260[] = {Value(function(w714, "", 1, {high4_13530, e_13751, humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2))}; invoke(t10259, NM(16), SITE(6374), t10260, uint32_t(1)); }); })); const Value t10258r = invoke(t10257, NM(130), SITE(6375), t10258->a, uint32_t(t10258->n)); keep(t10258); t10258r; }); }); add(t10261, Value((std::fabs(q2_13750) * 0.0004))); }));
if ((v_13752 < low9_13748)) {
{
(void)(low9_13748 = v_13752);
(void)(x12_13749 = e_13751);
}
}
}
} }
if ((low9_13748 > 0.034)) {
{
(void)({ const Value t10262 = was_13554; invoke(t10262, NM(79), SITE(6376), nullptr, uint32_t(0)); });
continue;
}
}
(void)(x2_13735->v = x12_13749);
}
}
}
if (({ Value t10266 = lengthOf(was_13554, SITE(6377)); less(t10266, Value(Jmin(4.0, (num(get(({ const Value t10263[] = {({ const Value t10264 = sights9_13553; ({ const Value t10265[] = {Value(function(w715, "", 1, {}, 2))}; invoke(t10264, NM(16), SITE(6378), t10265, uint32_t(1)); }); })}; construct(global(NM(306), SITE(6379)), t10263, uint32_t(1)); }), NM(111), SITE(6380))) - 1.0))), 1); })) {
(void)({ const Value t10267 = was_13554; invoke(t10267, NM(224), SITE(6381), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t10270 = f707(what_13737, x2_13735->v, put__13555); truthy(t10270) ? t10270 : ({ const Value t10268 = put__13555; ({ const Value t10269[] = {Value(function(w716, "", 1, {Value(reinterpret_cast<uint64_t>(x2_13735), 0)}, 2))}; invoke(t10268, NM(73), SITE(6382), t10269, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t10271 = was_13554; invoke(t10271, NM(79), SITE(6383), nullptr, uint32_t(0)); });
continue;
}
}
if ((less(({ Value t10272 = x2_13735->v; add(t10272, Value((num(z_13741) * 0.9))); }), L5_13503, 0) && !(equal(what_13737, TX(627)) && !f687(x2_13735->v, Value(900.0), 100.0, L5_13503, taken2_13543)))) {
(void)({ const Value t10273 = put__13555; ({ const Value t10274[] = {listed({what_13737, x2_13735->v})}; invoke(t10273, NM(2), SITE(6384), t10274, uint32_t(1)); }); });
(void)({ Value t10277 = x2_13735->v; f689(TX(616), t10277, made(SHAPE(106), {what_13737, z_13741, Value(std::floor((num(call(r4_13501, undefined, nullptr, uint32_t(0))) * 1000000.0))), (truthy(({ const Value t10275 = listed({TX(628), TX(629), TX(630), TX(631), TX(632), TX(633)}); ({ const Value t10276[] = {what_13737}; invoke(t10275, NM(443), SITE(6386), t10276, uint32_t(1)); }); })) ? f745(r4_13501, get(c2_13499, NM(199), SITE(6385)), NAMES14_13435) : TX(2))}), c2_13499, items_13542); });
}
}
} }
}
{ double x2_13756 = ({ Value t10285 = ({ const Value t10283 = r4_13501; ({ const Value t10284[] = {Value(3.0), Value(7.0)}; invoke(t10283, NM(664), SITE(6388), t10284, uint32_t(2)); }); }); (num(t10285) * G.KM_1467); });
for (; ({ double t10286 = x2_13756; (t10286 < (num(L5_13503) - 2000.0)); }); (void)(x2_13756 = ({ double t10281 = x2_13756; (t10281 + ({ Value t10280 = ({ const Value t10278 = r4_13501; ({ const Value t10279[] = {Value(9.0), Value(15.0)}; invoke(t10278, NM(664), SITE(6387), t10279, uint32_t(2)); }); }); (num(t10280) * G.KM_1467); })); }))) {
{
double at20_13757 = 0.0; double low9_13758 = 1.0;
if ((!equal(get(land2_13432->v, NM(723), SITE(6389)), Value(false)) && !truthy(get(opt_13431, NM(680), SITE(6390))))) {
{ double q2_13759 = 0.0;
for (; (q2_13759 < 17.0); (q2_13759 = (q2_13759 + 1.0))) {
{
double y_13760 = ({ double t10289 = x2_13756; (t10289 + (({ double t10288 = (truthy(double(i32(q2_13759) & i32(1.0))) ? 1.0 : (-1.0)); (t10288 * double(i32((q2_13759 + 1.0)) >> (u32(1.0) & 31))); }) * 110.0)); });
if ((((y_13760 < 1500.0) || (y_13760 > (num(L5_13503) - 1500.0))) || equal(({ Value t10291; t10291 = ({ const Value t10292 = land2_13432->v; const Value t10293 = get(t10292, NM(673), SITE(6391)); if (t10293.none()) goto L10290; ({ const Value t10294[] = {out10_13506, Value(y_13760)}; call(t10293, t10292, t10294, uint32_t(2)); }); }); L10290: t10291; }), Value(false)))) {
continue;
}
double v_13761 = num(({ Value t10299 = ({ const Value t10295 = global(NM(14), SITE(6392)); ({ Arr* t10296 = array(1); spread(t10296, ({ const Value t10297 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10298[] = {Value(function(w717, "", 1, {high4_13530, Value(y_13760), humps_13528, Value(m3_13519), X_13517, E2_13525, H7_13523, G22_13524}, 2))}; invoke(t10297, NM(16), SITE(6393), t10298, uint32_t(1)); }); })); const Value t10296r = invoke(t10295, NM(130), SITE(6394), t10296->a, uint32_t(t10296->n)); keep(t10296); t10296r; }); }); add(t10299, Value((q2_13759 * 0.0004))); }));
if (((v_13761 < low9_13758) && !truthy(({ const Value t10300 = taken2_13543; ({ const Value t10301[] = {Value(function(w718, "", 1, {Value(y_13760)}, 2))}; invoke(t10300, NM(73), SITE(6395), t10301, uint32_t(1)); }); })))) {
{
(void)(low9_13758 = v_13761);
(void)(at20_13757 = y_13760);
}
}
}
} }
}
if (truthy(({ const Value t10303 = ({ const double t10302 = at20_13757; !truthy(t10302) ? Value(t10302) : Value((low9_13758 < 0.06)); }); !truthy(t10303) ? t10303 : Value(f687(Value(at20_13757), Value(200.0), 200.0, L5_13503, taken2_13543)); }))) {
(void)({ double t10305 = at20_13757; f689(TX(55), Value(t10305), made(SHAPE(111), {f745(r4_13501, get(c2_13499, NM(199), SITE(6396)), NAMES14_13435), Value(std::floor((num(({ const Value t10304[] = {seed2_13430->v, Value(77.0), Value(Jround(at20_13757))}; call(G.hash_268, undefined, t10304, uint32_t(3)); })) * 1000000.0)))}), c2_13499, items_13542); });
}
}
} }
if (truthy(get(R6_13500, NM(724), SITE(6397)))) {
{ double q2_13764 = 0.0;
for (; (q2_13764 < 2.0); (q2_13764 = (q2_13764 + 1.0))) {
{
Value x2_13765 = ({ const Value t10307 = r4_13501; ({ const Value t10308[] = {Value(3000.0), Value((num(L5_13503) - 2500.0))}; invoke(t10307, NM(664), SITE(6398), t10308, uint32_t(2)); }); });
if (f687(x2_13765, Value(100.0), 150.0, L5_13503, taken2_13543)) {
(void)f689(TX(623), x2_13765, made(SHAPE(105), {f745(r4_13501, get(c2_13499, NM(199), SITE(6399)), NAMES14_13435)}), c2_13499, items_13542);
}
}
} }
}
(void)({ const Value t10309 = Value(array()); set(out10_13506, NM(156), t10309, SITE(6400)); t10309; });
{ double x2_13766 = ({ Value t10313 = ({ const Value t10311 = r4_13501; ({ const Value t10312[] = {Value(1.0), Value(9.0)}; invoke(t10311, NM(664), SITE(6401), t10312, uint32_t(2)); }); }); (num(t10313) * G.KM_1467); });
for (; ({ double t10314 = x2_13766; (t10314 < (num(L5_13503) - 3000.0)); }); ) {
{
double len3_13767 = ({ Value t10317 = ({ const Value t10315 = r4_13501; ({ const Value t10316[] = {Value(3.0), Value(11.0)}; invoke(t10315, NM(664), SITE(6402), t10316, uint32_t(2)); }); }); (num(t10317) * G.KM_1467); });
(void)({ const Value t10318 = get(out10_13506, NM(156), SITE(6403)); ({ const Value t10319[] = {made(SHAPE(112), {Value(x2_13766), Value(({ double t10320 = (num(L5_13503) - 500.0); Jmin(t10320, (x2_13766 + len3_13767)); })), ({ const bool t10323 = !!truthy(get(R6_13500, NM(726), SITE(6404))); t10323 ? Value(t10323) : ({ const Value t10321 = r4_13501; ({ const Value t10322[] = {Value(0.3)}; invoke(t10321, NM(668), SITE(6405), t10322, uint32_t(1)); }); }); })})}; invoke(t10318, NM(2), SITE(6406), t10319, uint32_t(1)); }); });
(void)(x2_13766 = ({ double t10327 = x2_13766; (t10327 + (len3_13767 + ({ Value t10326 = ({ const Value t10324 = r4_13501; ({ const Value t10325[] = {Value(4.0), Value(16.0)}; invoke(t10324, NM(664), SITE(6407), t10325, uint32_t(2)); }); }); (num(t10326) * G.KM_1467); }))); }));
}
} }
if (truthy(({ const Value t10329 = ({ const Value t10328 = get(R6_13500, NM(699), SITE(6408)); truthy(t10328) ? t10328 : get(R6_13500, NM(487), SITE(6409)); }); truthy(t10329) ? t10329 : get(R6_13500, NM(727), SITE(6410)); }))) {
(void)({ const double t10330 = 0.0; set(get(out10_13506, NM(156), SITE(6411)), NM(82), Value(t10330), SITE(6412)); t10330; });
}
(void)({ const Value t10331 = Value(array()); set(out10_13506, NM(728), t10331, SITE(6413)); t10331; });
{ double x2_13768 = 0.0;
for (; less(Value(x2_13768), L5_13503, 0); (void)(x2_13768 = ({ double t10335 = x2_13768; (t10335 + ({ Value t10334 = ({ const Value t10332 = r4_13501; ({ const Value t10333[] = {Value(3.0), Value(12.0)}; invoke(t10332, NM(664), SITE(6414), t10333, uint32_t(2)); }); }); (num(t10334) * G.KM_1467); })); }))) {
(void)({ const Value t10337 = get(out10_13506, NM(728), SITE(6415)); ({ const Value t10338[] = {({ Obj* t10339 = object(2); t10339->put(NM(7), Value(x2_13768)); copyInto(t10339, ({ const Value t10340 = r4_13501; ({ const Value t10341[] = {(equal(get(out10_13506, NM(696), SITE(6418)), TX(621)) ? listed({G.ASPHALT_1471, G.ASPHALT_1471, G.CONCRETE_1472}) : (truthy(get(R6_13500, NM(730), SITE(6417))) ? listed({G.WORN_1473, G.BROKEN_1474, G.BROKEN_1474}) : (truthy(get(R6_13500, NM(729), SITE(6416))) ? listed({G.ASPHALT_1471, G.WORN_1473, G.WORN_1473}) : listed({G.ASPHALT_1471, G.ASPHALT_1471, G.WORN_1473}))))}; invoke(t10340, NM(267), SITE(6419), t10341, uint32_t(1)); }); })); Value{t10339}; })}; invoke(t10337, NM(2), SITE(6420), t10338, uint32_t(1)); }); });
} }
if (truthy(get(R6_13500, NM(731), SITE(6421)))) {
(void)({ const Value t10342 = get(out10_13506, NM(728), SITE(6422)); ({ const Value t10343[] = {Value(function(w719, "", 2, {r4_13501, R6_13500}, 2))}; invoke(t10342, NM(21), SITE(6423), t10343, uint32_t(1)); }); });
}
(void)({ const Value t10346 = ({ Value t10344 = get(out10_13506, NM(728), SITE(6424)); Value t10345 = get(out10_13506, NM(696), SITE(6425)); f50(t10344, land2_13432->v, R6_13500, t10345, seed2_13430->v, id_13498, L5_13503, items_13542); }); set(out10_13506, NM(728), t10346, SITE(6426)); t10346; });
for (Walk t10347(get(out10_13506, NM(728), SITE(6427))); t10347.next();) { Value q2_13771 = t10347.now();
if (less(get(q2_13771, NM(7), SITE(6428)), Value(0.0), 1)) {
(void)({ const double t10350 = ({ double t10349 = (Jround((num(({ Value t10348 = get(c2_13499, NM(486), SITE(6429)); add(t10348, get(q2_13771, NM(7), SITE(6430))); })) / 10.0)) * 10.0); (t10349 - num(get(c2_13499, NM(486), SITE(6431)))); }); set(q2_13771, NM(7), Value(t10350), SITE(6432)); t10350; });
}
}
(void)({ const Value t10352 = ({ Value t10351 = get(out10_13506, NM(696), SITE(6433)); f44(land2_13432->v, R6_13500, t10351, seed2_13430->v, id_13498, L5_13503, items_13542); }); set(out10_13506, NM(732), t10352, SITE(6434)); t10352; });
if (truthy(get(R6_13500, NM(98), SITE(6435)))) {
(void)f737(out10_13506, put7_13545, seed2_13430);
}
if (truthy(racing2_13540)) {
(void)({ const Value t10353 = arcs_13531; ({ Arr* t10354 = array(1); spread(t10354, ({ const Value t10355[] = {({ const Value t10356[] = {seed2_13430->v, add(Value(9200.0), get(c2_13499, NM(495), SITE(6436))), get(c2_13499, NM(632), SITE(6437))}; call(G.dice2_1468, undefined, t10356, uint32_t(3)); }), made(SHAPE(113), {L5_13503, Value(turn8_13533), R6_13500, items_13542})}; call(G.raceBends_7374, undefined, t10355, uint32_t(2)); })); const Value t10354r = invoke(t10353, NM(2), SITE(6438), t10354->a, uint32_t(t10354->n)); keep(t10354); t10354r; }); });
}
Value tunnels_13557 = ({ const Value t10357 = items_13542; ({ const Value t10358[] = {Value(function(w720, "", 1, {}, 2))}; invoke(t10357, NM(70), SITE(6439), t10358, uint32_t(1)); }); }); Value base11_13558 = (equal(get(out10_13506, NM(696), SITE(6453)), TX(621)) ? ({ const Value t10365 = ({ Value t10360; t10360 = ({ const Value t10361 = get(land2_13432->v, NM(733), SITE(6440)); if (t10361.none()) goto L10359; get(t10361, NM(734), SITE(6441)); }); L10359: t10360; }); !t10365.none() ? t10365 : Value((truthy(({ const Value t10364 = ({ const Value t10362 = r4_13501; ({ const Value t10363[] = {Value((truthy(get(R6_13500, NM(137), SITE(6443))) ? 0.6 : 0.35))}; invoke(t10362, NM(668), SITE(6444), t10363, uint32_t(1)); }); }); !truthy(t10364) ? t10364 : get(land2_13432->v, NM(735), SITE(6445)); })) ? 0.0 : (truthy(get(R6_13500, NM(137), SITE(6442))) ? 130.0 : 120.0))); }) : (equal(get(out10_13506, NM(696), SITE(6452)), TX(492)) ? ({ const Value t10369 = ({ Value t10367; t10367 = ({ const Value t10368 = get(land2_13432->v, NM(733), SITE(6446)); if (t10368.none()) goto L10366; get(t10368, NM(487), SITE(6447)); }); L10366: t10367; }); !t10369.none() ? t10369 : Value(50.0); }) : ({ const Value t10374 = get(R6_13500, NM(733), SITE(6448)); !t10374.none() ? t10374 : (equal(get(out10_13506, NM(696), SITE(6451)), TX(622)) ? Value(80.0) : ({ const Value t10373 = ({ Value t10371; t10371 = ({ const Value t10372 = get(land2_13432->v, NM(733), SITE(6449)); if (t10372.none()) goto L10370; get(t10372, NM(736), SITE(6450)); }); L10370: t10371; }); !t10373.none() ? t10373 : Value(100.0); })); })));
Value zones_13559 = listed({listed({Value(0.0), base11_13558})});
for (Walk t10375(arcs_13531); t10375.next();) { Value o_13776 = t10375.now();
if (truthy(({ const bool t10376 = less(get(o_13776, NM(672), SITE(6454)), Value(900.0), 0); !t10376 ? Value(t10376) : base11_13558; }))) {
{
double v_13777 = (std::floor(((std::sqrt(((9.81 * 0.3) * num(get(o_13776, NM(672), SITE(6455))))) * 3.6) / 10.0)) * 10.0);
if (less(Value(v_13777), base11_13558, 0)) {
(void)({ double t10378 = (num(get(o_13776, NM(7), SITE(6456))) - 120.0); f721(Value(t10378), ({ Value t10377 = get(o_13776, NM(7), SITE(6457)); add(t10377, get(o_13776, NM(85), SITE(6458))); }), Jmax(30.0, v_13777), zones_13559); });
}
}
}
}
for (Walk t10379(tunnels_13557); t10379.next();) { Value t_13778 = t10379.now();
(void)({ double t10381 = (num(get(t_13778, NM(7), SITE(6459))) - 250.0); Value t10382 = ({ Value t10380 = get(t_13778, NM(7), SITE(6460)); add(t10380, get(t_13778, NM(85), SITE(6461))); }); f721(Value(t10381), t10382, (equal(get(out10_13506, NM(696), SITE(6462)), TX(621)) ? 100.0 : 70.0), zones_13559); });
}
(void)({ const Value t10383 = get(out10_13506, NM(728), SITE(6463)); ({ const Value t10384[] = {Value(function(w722, "", 2, {out10_13506, L5_13503, zones_13559}, 2))}; invoke(t10383, NM(21), SITE(6464), t10384, uint32_t(1)); }); });
if (equal(get(out10_13506, NM(696), SITE(6465)), TX(492))) {
{
(void)f721(Value(0.0), Value(600.0), 70.0, zones_13559);
(void)f721(Value((num(L5_13503) - 600.0)), L5_13503, 70.0, zones_13559);
}
}
Value cuts2_13561 = ({ const Value t10385 = zones_13559; ({ const Value t10386[] = {Value(1.0)}; invoke(t10385, NM(74), SITE(6466), t10386, uint32_t(1)); }); }); Value marks5_13562 = ({ const Value t10394 = ({ const Value t10392 = ({ Arr* t10387 = array(1); spread(t10387, ({ const Value t10388[] = {({ Arr* t10389 = array(2); t10389->push(Value(0.0)); spread(t10389, ({ const Value t10390 = cuts2_13561; ({ const Value t10391[] = {Value(function(w723, "", 1, {}, 2))}; invoke(t10390, NM(206), SITE(6467), t10391, uint32_t(1)); }); })); Value{t10389}; })}; construct(global(NM(306), SITE(6468)), t10388, uint32_t(1)); })); Value{t10387}; }); ({ const Value t10393[] = {Value(function(w724, "", 2, {}, 2))}; invoke(t10392, NM(78), SITE(6469), t10393, uint32_t(1)); }); }); ({ const Value t10395[] = {Value(function(w725, "", 1, {L5_13503}, 2))}; invoke(t10394, NM(70), SITE(6470), t10395, uint32_t(1)); }); }); Value lim22_13563 = ({ const Value t10396 = marks5_13562; ({ const Value t10397[] = {Value(function(w726, "", 1, {base11_13558, cuts2_13561}, 2))}; invoke(t10396, NM(16), SITE(6471), t10397, uint32_t(1)); }); });
(void)({ const Value t10398 = Value(array()); set(out10_13506, NM(737), t10398, SITE(6472)); t10398; });
{ double i_13790 = 0.0;
for (; ({ double t10400 = i_13790; less(Value(t10400), lengthOf(marks5_13562, SITE(6473)), 0); }); (i_13790 = (i_13790 + 1.0))) {
{
Value l_13791 = ({ const Value t10401 = get(out10_13506, NM(737), SITE(6474)); ({ const Value t10402[] = {Value((-1.0))}; invoke(t10401, NM(81), SITE(6475), t10402, uint32_t(1)); }); });
if (truthy(({ const Value t10412 = l_13791; !truthy(t10412) ? t10412 : ({ const bool t10411 = ({ Value t10403 = get(l_13791, NM(296), SITE(6476)); equal(t10403, element(lim22_13563, i_13790)); }); t10411 ? Value(t10411) : ({ const Value t10410 = ({ const Value t10408 = ({ const bool t10405 = (({ Value t10404 = element(lim22_13563, i_13790); less(t10404, get(l_13791, NM(296), SITE(6477)), 1); }) || !truthy(element(lim22_13563, i_13790))); !t10405 ? Value(t10405) : get(l_13791, NM(296), SITE(6478)); }); !truthy(t10408) ? t10408 : Value((({ Value t10407 = ({ const Value t10406 = element(marks5_13562, (i_13790 + 1.0)); !t10406.none() ? t10406 : L5_13503; }); (num(t10407) - num(element(marks5_13562, i_13790))); }) < 400.0)); }); !truthy(t10410) ? t10410 : Value(({ double t10409 = (i_13790 + 1.0); less(Value(t10409), lengthOf(marks5_13562, SITE(6479)), 0); })); }); }); }))) {
continue;
}
(void)({ const Value t10413 = get(out10_13506, NM(737), SITE(6480)); ({ const Value t10414[] = {made(SHAPE(114), {element(marks5_13562, i_13790), element(lim22_13563, i_13790)})}; invoke(t10413, NM(2), SITE(6481), t10414, uint32_t(1)); }); });
}
} }
(void)({ const Value t10415 = get(out10_13506, NM(737), SITE(6482)); ({ const Value t10416[] = {Value(function(w727, "", 2, {c2_13499, put7_13545, items_13542, Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0)}, 2))}; invoke(t10415, NM(21), SITE(6483), t10416, uint32_t(1)); }); });
if (truthy(get(R6_13500, NM(738), SITE(6484)))) {
(void)f729(out10_13506, put7_13545, seed2_13430);
}
(void)({ const Value t10417 = items_13542; ({ const Value t10418[] = {Value(function(w728, "", 2, {}, 2))}; invoke(t10417, NM(78), SITE(6485), t10418, uint32_t(1)); }); });
return out10_13506;
}
Value w670(const Call& c) { (void)c; Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value opt_13431 = c.fn->held_()[2]; Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* NAMES14_13435 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* levels_13441 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* wished_13454 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* owners_13457 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f670(c[0], REG_13433, seed2_13430, opt_13431, land2_13432, NAMES14_13435, N8_13448, journeys9_13440, JOURNEYS_13434, levels_13441, wished_13454, owners_13457)); }
// joints 48589
Value f762(Value j_13909, Box* levels_13441, Box* wished_13454, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return f741(levels_13441->v, j_13909, Value(function(w763, "", 0, {j_13909, Value(reinterpret_cast<uint64_t>(wished_13454), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0)}, 2)), 8.0);
}
// laneEnds 49059
Value f791(Value a2_13990, Value b_13991, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466, Box* land2_13432, Box* REG_13433) { 
Value out10_13992 = Value(array());
Box* c2_13993 = box(f783(a2_13990, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466));
{ double n3_13994 = 0.0;
for (; truthy(({ const bool t10918 = (n3_13994 < 9.0); !t10918 ? Value(t10918) : c2_13993->v; })); (n3_13994 = (n3_13994 + 1.0))) {
{
Value l_13995 = ({ const Value t10920 = c2_13993->v; Value t10919 = get(t10920, NM(225), SITE(6854)); if (!truthy(t10919)) { t10919 = ({ const Value t10921 = Value(function(w792, "", 0, {Value(reinterpret_cast<uint64_t>(c2_13993), 0), Value(reinterpret_cast<uint64_t>(journeys9_13440), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), Value(reinterpret_cast<uint64_t>(seed2_13430), 0), Value(reinterpret_cast<uint64_t>(land2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13433), 0)}, 2)); call(t10921, undefined, nullptr, uint32_t(0)); }); set(t10920, NM(225), t10919, SITE(6855)); } t10919; });
for (Walk t10922(l_13995); t10922.next();) { Value q2_14005 = t10922.now();
if ((less(get(q2_14005, NM(103), SITE(6856)), a2_13990, 3) && less(get(q2_14005, NM(103), SITE(6857)), b_13991, 2))) {
(void)({ const Value t10923 = out10_13992; ({ const Value t10924[] = {q2_14005}; invoke(t10923, NM(2), SITE(6858), t10924, uint32_t(1)); }); });
}
}
if (less(get(c2_13993->v, NM(101), SITE(6859)), b_13991, 3)) {
break;
}
(void)(c2_13993->v = f783(add(get(c2_13993->v, NM(101), SITE(6860)), Value(1.0)), here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466));
}
} }
return out10_13992;
}
Value w791(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f791(c[0], c[1], find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433)); }
// bust 49787
Value f846(Value c2_14365, Value T6_14366, Value x_14367, Value y_14368, Value id_14369, Value look7_14370, Value o_14371) { Globals& G = *now_; if (missing(o_14371)) o_14371 = Value(object()); 
Value sk_14372 = ({ const Value t11518[] = {({ Value t11521 = G.SKIN3_1542; element(t11521, ({ const Value t11519[] = {({ const Value t11520 = element(G.LOOK3_1551, look7_14370); truthy(t11520) ? t11520 : get(G.LOOK3_1551, NM(799), SITE(7297)); }), id_14369, Value(1.0)}; call(G.of_1541, undefined, t11519, uint32_t(3)); })); })}; call(T6_14366, undefined, t11518, uint32_t(1)); }); const Value t11525 = ({ const Value t11524 = get(o_14371, NM(244), SITE(7298)); truthy(t11524) ? t11524 : ({ const Value t11522[] = {Value((truthy(get(o_14371, NM(150), SITE(7299))) ? 1.0 : 0.0)), Value((less(({ const Value t11523[] = {Value(double(i32(num(id_14369)) | i32(0.0))), Value(59.0)}; call(G.hash_268, undefined, t11523, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; call(G.sits_1557, undefined, t11522, uint32_t(2)); }); }); needObject(t11525); Value J4_14373 = get(t11525, NM(800), SITE(7300)); Value L5_14374 = get(t11525, NM(207), SITE(7301)); Value m3_14375 = ({ const Value t11526 = get(o_14371, NM(302), SITE(7302)); truthy(t11526) ? t11526 : Value(40.0); }); Value ln_14376 = ({ const Value t11527[] = {Value(0.55), Value((55.0 / num(m3_14375)))}; call(G.max_1536, undefined, t11527, uint32_t(2)); }); Value ink2_14377 = TX(673); Value shirt_14378 = ({ const Value t11528[] = {({ const Value t11530 = get(o_14371, NM(460), SITE(7303)); truthy(t11530) ? t11530 : ({ const Value t11529[] = {G.SHIRT_1544, id_14369, Value(2.0)}; call(G.of_1541, undefined, t11529, uint32_t(3)); }); })}; call(T6_14366, undefined, t11528, uint32_t(1)); });
if (equal(get(o_14371, NM(801), SITE(7304)), Value(2.0))) {
{
(void)({ const Value t11532 = ({ const Value t11531[] = {TX(662)}; call(T6_14366, undefined, t11531, uint32_t(1)); }); set(c2_14365, NM(27), t11532, SITE(7305)); t11532; });
(void)({ const Value t11533 = c2_14365; ({ const Value t11534[] = {Value((num(x_14367) - 0.3)), Value((num(y_14368) - 0.75)), Value(0.1), Value(0.52)}; invoke(t11533, NM(46), SITE(7306), t11534, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_14371, NM(801), SITE(7307)), Value(0.0))) {
{
(void)({ const Value t11536 = ({ const Value t11535[] = {TX(674)}; call(T6_14366, undefined, t11535, uint32_t(1)); }); set(c2_14365, NM(27), t11536, SITE(7308)); t11536; });
(void)({ const Value t11537 = c2_14365; invoke(t11537, NM(119), SITE(7309), nullptr, uint32_t(0)); });
(void)({ const Value t11538 = c2_14365; ({ const Value t11539[] = {Value((num(x_14367) - 0.36)), Value((num(y_14368) - 0.75))}; invoke(t11538, NM(326), SITE(7310), t11539, uint32_t(2)); }); });
(void)({ const Value t11540 = c2_14365; ({ const Value t11541[] = {Value((num(x_14367) - 0.34)), Value((num(y_14368) - 0.12))}; invoke(t11540, NM(276), SITE(7311), t11541, uint32_t(2)); }); });
(void)({ const Value t11542 = c2_14365; ({ const Value t11543[] = {Value((num(x_14367) - 0.34)), y_14368, Value((num(x_14367) - 0.24)), y_14368}; invoke(t11542, NM(327), SITE(7312), t11543, uint32_t(4)); }); });
(void)({ const Value t11544 = c2_14365; ({ const Value t11545[] = {Value((num(x_14367) - 0.14)), Value((num(y_14368) - 0.75))}; invoke(t11544, NM(276), SITE(7313), t11545, uint32_t(2)); }); });
(void)({ const Value t11546 = c2_14365; invoke(t11546, NM(204), SITE(7314), nullptr, uint32_t(0)); });
(void)({ const Value t11547 = c2_14365; invoke(t11547, NM(119), SITE(7315), nullptr, uint32_t(0)); });
(void)({ const Value t11548 = c2_14365; ({ const Value t11549[] = {Value((num(x_14367) - 0.235)), add(y_14368, Value(0.09)), Value(0.055), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_1534)}; invoke(t11548, NM(324), SITE(7316), t11549, uint32_t(7)); }); });
(void)({ const Value t11550 = c2_14365; invoke(t11550, NM(204), SITE(7317), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t11551 = c2_14365; invoke(t11551, NM(35), SITE(7318), nullptr, uint32_t(0)); });
(void)({ const Value t11552 = c2_14365; ({ const Value t11553[] = {x_14367, y_14368}; invoke(t11552, NM(187), SITE(7319), t11553, uint32_t(2)); }); });
(void)({ const Value t11554 = c2_14365; ({ const Value t11555[] = {Value(0.01), Value(0.01)}; invoke(t11554, NM(188), SITE(7320), t11555, uint32_t(2)); }); });
if (truthy(get(o_14371, NM(150), SITE(7321)))) {
{
(void)({ const Value t11557 = ({ const Value t11556[] = {TX(675)}; call(T6_14366, undefined, t11556, uint32_t(1)); }); set(c2_14365, NM(289), t11557, SITE(7322)); t11557; });
(void)({ const double t11558 = 3.0; set(c2_14365, NM(290), Value(t11558), SITE(7323)); t11558; });
(void)({ const Value t11559 = c2_14365; invoke(t11559, NM(119), SITE(7324), nullptr, uint32_t(0)); });
(void)({ const Value t11560 = c2_14365; ({ const Value t11561[] = {Value(29.0), Value((-42.0))}; invoke(t11560, NM(326), SITE(7325), t11561, uint32_t(2)); }); });
(void)({ const Value t11562 = c2_14365; ({ const Value t11563[] = {Value(45.0), Value((-11.0))}; invoke(t11562, NM(276), SITE(7326), t11563, uint32_t(2)); }); });
(void)({ const Value t11564 = c2_14365; invoke(t11564, NM(291), SITE(7327), nullptr, uint32_t(0)); });
}
}
(void)({ Value t11568 = made(SHAPE(132), {shirt_14378, sk_14372, sk_14372, ({ const Value t11565[] = {({ const Value t11566[] = {G.LEGS2_1547, id_14369, Value(4.0)}; call(G.of_1541, undefined, t11566, uint32_t(3)); })}; call(T6_14366, undefined, t11565, uint32_t(1)); }), ({ const Value t11567[] = {TX(676)}; call(T6_14366, undefined, t11567, uint32_t(1)); })}); f198(c2_14365, L5_14374, t11568, made(SHAPE(133), {ink2_14377, ln_14376, (less(m3_14375, Value(45.0), 1) ? TX(677) : null), null})); });
(void)({ Value t11572 = made(SHAPE(134), {sk_14372, ({ const Value t11569[] = {({ const Value t11570[] = {look7_14370, id_14369}; call(G.hairOf_1548, undefined, t11570, uint32_t(2)); })}; call(T6_14366, undefined, t11569, uint32_t(1)); })}); f195(c2_14365, J4_14373, t11572, made(SHAPE(135), {ink2_14377, ln_14376, Value(less(({ const Value t11571[] = {Value(double(i32(num(id_14369)) | i32(0.0))), Value(55.0)}; call(G.hash_268, undefined, t11571, uint32_t(2)); }), Value(0.35), 0)), TX(678), Value(less(m3_14375, Value(30.0), 1)), Value((Jmod(num(id_14369), 3.0) == 0.0))})); });
(void)({ const Value t11573 = c2_14365; invoke(t11573, NM(40), SITE(7328), nullptr, uint32_t(0)); });
return undefined;
}
// function 49827
Value w848(const Call& c) { (void)c;     Value a2_14388 = c[0]; Value b_14389 = c[1]; 
return Value(({ Value t11598 = get(a2_14388, NM(493), SITE(7346)); (num(t11598) - num(get(b_14389, NM(493), SITE(7347)))); }));
}
// dot4 50247
Value f865(Value x_14532, Value y_14533, Value col_14534, double sx_14535, double sy_14536, Value c2_14476, double px3_14500) { 
(void)({ const Value t11947 = col_14534; set(c2_14476, NM(27), t11947, SITE(7666)); t11947; });
(void)({ const Value t11948 = c2_14476; ({ const Value t11949[] = {Value((num(x_14532) - ((sx_14535 * px3_14500) / 2.0))), Value((num(y_14533) - ((sy_14536 * px3_14500) / 2.0))), Value((sx_14535 * px3_14500)), Value((sy_14536 * px3_14500))}; invoke(t11948, NM(46), SITE(7667), t11949, uint32_t(4)); }); });
return undefined;
}
// area6 56888
Value f946(Value p_15250, Value col_15251, Value ink2_15252, Value c2_15159, bool big4_15172, Value line10_15169, double w_15166, Value got_15186) { if (missing(ink2_15252)) ink2_15252 = Value(true); 
(void)f935(got_15186, c2_15159, big4_15172, w_15166, line10_15169);
(void)({ const Value t13471 = c2_15159; invoke(t13471, NM(119), SITE(8786), nullptr, uint32_t(0)); });
(void)({ const Value t13472 = p_15250; ({ const Value t13473[] = {Value(function(w947, "", 2, {c2_15159}, 2))}; invoke(t13472, NM(21), SITE(8787), t13473, uint32_t(1)); }); });
(void)({ const Value t13474 = c2_15159; invoke(t13474, NM(277), SITE(8788), nullptr, uint32_t(0)); });
(void)({ const Value t13475 = col_15251; set(c2_15159, NM(27), t13475, SITE(8789)); t13475; });
(void)({ const Value t13476 = c2_15159; invoke(t13476, NM(204), SITE(8790), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13477 = ink2_15252; !truthy(t13477) ? t13477 : Value(big4_15172); }))) {
{
(void)({ const Value t13478 = line10_15169; set(c2_15159, NM(289), t13478, SITE(8791)); t13478; });
(void)({ const double t13479 = (0.8 * w_15166); set(c2_15159, NM(290), Value(t13479), SITE(8792)); t13479; });
(void)({ const Value t13480 = c2_15159; invoke(t13480, NM(291), SITE(8793), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w946(const Call& c) { (void)c; const Value c2_15159 = c.fn->held_()[0]; const bool big4_15172 = truthy(c.fn->held_()[1]); const Value line10_15169 = c.fn->held_()[2]; const double w_15166 = num(c.fn->held_()[3]); const Value got_15186 = c.fn->held_()[4]; return Value(f946(c[0], c[1], c[2], c2_15159, big4_15172, line10_15169, w_15166, got_15186)); }
// plug 57611
Value w1043(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14224 = listed({listed({x_15335, Value((num(y_15336) - 0.02))}), listed({add(x_15335, Value(0.03)), add(y_15336, Value(0.07))})}); f964(t14224, 0.03, ({ const Value t14223[] = {TX(879)}; call(tint4_15327, undefined, t14223, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14226 = listed({listed({add(x_15335, Value(0.03)), add(y_15336, Value(0.07))}), listed({add(x_15335, Value(0.04)), add(y_15336, Value(0.1))})}); f964(t14226, 0.02, ({ const Value t14225[] = {TX(520)}; call(tint4_15327, undefined, t14225, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// tyre 57663
Value w1056(const Call& c) { (void)c;   const Value disc2_15331 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3];   
(void)({ const Value t14292[] = {add(x_15335, Value(0.06)), Value((num(y_15336) - 0.1)), Value(0.31), ({ const Value t14293[] = {TX(892)}; call(tint4_15327, undefined, t14293, uint32_t(1)); })}; call(disc2_15331, undefined, t14292, uint32_t(4)); });
(void)({ const Value t14294[] = {add(x_15335, Value(0.06)), Value((num(y_15336) - 0.1)), Value(0.16), ({ const Value t14295[] = {TX(520)}; call(tint4_15327, undefined, t14295, uint32_t(1)); }), Value(false)}; call(disc2_15331, undefined, t14294, uint32_t(5)); });
return undefined;
}
// function 58452
Value w1091(const Call& c) { (void)c;   Box* c2_15416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15684 = c.fn->held_()[1];  Value g2_15685 = c[0]; 
Value k2_15686 = c2_15416->v;
(void)(c2_15416->v = g2_15685);
(void)call(f3_15684, undefined, nullptr, uint32_t(0));
(void)(c2_15416->v = k2_15686);
return undefined;
}
// r4 61636
Value w1177(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_16504 = c.fn->held_()[0];  Value l_16529 = restArgs(c, 0); 
return ({ Arr* t18658 = array(2); t18658->push(seed2_16504); spread(t18658, l_16529); const Value t18658r = call(G.hash2_2057, undefined, t18658->a, uint32_t(t18658->n)); keep(t18658); t18658r; });
}
// lines 62548
Value w1242(const Call& c) { (void)c; Value self = c.self;  const Value c2_16871 = c.fn->held_()[0]; const Value css12_16873 = c.fn->held_()[1]; const Value mixc18_16874 = c.fn->held_()[2]; const Value line10_16879 = c.fn->held_()[3];  Value p_16903 = c[0]; Value t19177 = c[1]; if (t19177.undef()) t19177 = Value(0.8); Value w_16904 = t19177; Value t19178 = c[2]; if (t19178.undef()) t19178 = Value(0.7); Value al_16905 = t19178; Value col_16906 = c[3]; 
(void)({ const Value t19179 = c2_16871; invoke(t19179, NM(119), SITE(12170), nullptr, uint32_t(0)); });
for (Walk t19180(p_16903); t19180.next();) { Value l_16907 = t19180.now();
(void)({ const Value t19181 = l_16907; ({ const Value t19182[] = {Value(function(w1243, "", 2, {c2_16871, self}, 2))}; invoke(t19181, NM(21), SITE(12171), t19182, uint32_t(1)); }); });
}
(void)({ const Value t19186 = ({ const Value t19183[] = {({ const Value t19185 = col_16906; truthy(t19185) ? t19185 : ({ const Value t19184[] = {line10_16879, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_16874, undefined, t19184, uint32_t(3)); }); }), al_16905}; call(css12_16873, undefined, t19183, uint32_t(2)); }); set(c2_16871, NM(289), t19186, SITE(12172)); t19186; });
(void)({ const Value t19187 = w_16904; set(c2_16871, NM(290), t19187, SITE(12173)); t19187; });
(void)({ const Value t19188 = c2_16871; invoke(t19188, NM(291), SITE(12174), nullptr, uint32_t(0)); });
return undefined;
}
// fill 63442
Value f1309(Value list5_17241, Value col_17242, double al_17243, Value c2_17197, Value K2_17191, Value X_17205, Value Y_17206, double T6_17202, Value css12_17198) { if (missing(al_17243)) al_17243 = 1.0; 
if ((!truthy(({ Value t19927; t19927 = ({ const Value t19928 = list5_17241; if (t19928.none()) goto L19926; lengthOf(t19928, SITE(12683)); }); L19926: t19927; })) || (al_17243 < 0.02))) {
return undefined;
}
(void)({ const Value t19929 = c2_17197; invoke(t19929, NM(119), SITE(12684), nullptr, uint32_t(0)); });
for (Walk t19930(list5_17241); t19930.next();) { Value q2_17244 = t19930.now();
(void)({ const Value t19931 = K2_17191; ({ const Value t19932[] = {c2_17197, q2_17244, X_17205, Y_17206, Value(T6_17202)}; invoke(t19931, NM(581), SITE(12685), t19932, uint32_t(5)); }); });
}
(void)({ const Value t19934 = ({ const Value t19933[] = {col_17242, Value(al_17243)}; call(css12_17198, undefined, t19933, uint32_t(2)); }); set(c2_17197, NM(27), t19934, SITE(12686)); t19934; });
(void)({ const Value t19935 = c2_17197; invoke(t19935, NM(204), SITE(12687), nullptr, uint32_t(0)); });
return undefined;
}
// function 66901
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18285 = c.fn->held_()[0]; const Value k_18286 = c.fn->held_()[1];  Value __18290 = c[0]; Value i_18291 = c[1]; 
return ({ const Value t26907 = S44_18285; ({ const Value t26908[] = {k_18286, null, made(SHAPE(287), {Value(Jmax((-60.0), ({ double t26909 = (num(element(get(S44_18285, NM(603), SITE(17250)), 0.0)) - 1.5); (t26909 - (num(i_18291) * 0.8)); }))), ({ Value t26910 = get(G.Z_2151, NM(158), SITE(17251)); add(t26910, Value(((Jmod(num(i_18291), 3.0) - 1.0) * 0.35))); })})}; invoke(t26907, NM(1130), SITE(17252), t26908, uint32_t(3)); }); });
}
// function 67154
static Sleeper g1769(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18386 = c[0]; 
Value a2_18387 = ({ const Value t27413 = S44_18386; ({ const Value t27414[] = {({ const Value t27415 = S44_18386; ({ const Value t27416[] = {TX(1119), TX(1342), TX(1126), TX(1165)}; invoke(t27415, NM(1128), SITE(17567), t27416, uint32_t(4)); }); }), ({ const Value t27417 = S44_18386; ({ const Value t27418[] = {TX(13), TX(9)}; invoke(t27417, NM(1128), SITE(17568), t27418, uint32_t(2)); }); })}; invoke(t27413, NM(1129), SITE(17569), t27414, uint32_t(2)); }); }); Value k_18388 = (truthy(({ const Value t27421 = S44_18386; ({ const Value t27422[] = {Value(0.4)}; invoke(t27421, NM(124), SITE(17571), t27422, uint32_t(1)); }); })) ? ({ const Value t27419 = S44_18386; ({ const Value t27420[] = {TX(1399), TX(13)}; invoke(t27419, NM(1129), SITE(17570), t27420, uint32_t(2)); }); }) : null);
(void)({ const Value t27423 = ({ 0.0; undefined; }); set(a2_18387, NM(84), t27423, SITE(17572)); t27423; });
if (truthy(k_18388)) {
{
(void)({ const Value t27424 = ({ 0.0; undefined; }); set(k_18388, NM(84), t27424, SITE(17573)); t27424; });
(void)({ const Value t27425 = S44_18386; ({ const Value t27426[] = {({ const Value t27427 = k_18388; ({ const Value t27428[] = {add(get(G.WC_2107, NM(129), SITE(17574)), Value(2.2)), Value(23.9), G.slow2_2145}; invoke(t27427, NM(1127), SITE(17575), t27428, uint32_t(3)); }); })}; invoke(t27425, NM(453), SITE(17576), t27426, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27429 = a2_18387; ({ const Value t27430[] = {add(get(G.WC_2107, NM(129), SITE(17577)), Value(1.25)), Value(24.2), G.slow2_2145}; invoke(t27429, NM(1127), SITE(17578), t27430, uint32_t(3)); }); })});
(void)({ const double t27431 = (-1.0); set(a2_18387, NM(370), Value(t27431), SITE(17579)); t27431; });
(void)(co_await Each{({ const Value t27432 = a2_18387; ({ const Value t27433[] = {TX(117), Value(2.0)}; invoke(t27432, NM(1131), SITE(17580), t27433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27434 = a2_18387; ({ const Value t27435[] = {TX(1375), ({ const Value t27436 = S44_18386; ({ const Value t27437[] = {Value(6.0), Value(10.0)}; invoke(t27436, NM(126), SITE(17581), t27437, uint32_t(2)); }); })}; invoke(t27434, NM(1131), SITE(17582), t27435, uint32_t(2)); }); })});
(void)({ const Value t27438 = S44_18386; ({ const Value t27439[] = {TX(1583), Value((-22.0)), a2_18387}; invoke(t27438, NM(1113), SITE(17583), t27439, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27440 = a2_18387; ({ const Value t27441[] = {TX(1261), Value(1.4)}; invoke(t27440, NM(1131), SITE(17584), t27441, uint32_t(2)); }); })});
if (truthy(k_18388)) {
{
(void)(co_await Each{({ const Value t27442 = k_18388; ({ const Value t27443[] = {add(get(G.WC_2107, NM(129), SITE(17585)), Value(1.6)), Value(24.1), G.slow2_2145}; invoke(t27442, NM(1127), SITE(17586), t27443, uint32_t(3)); }); })});
(void)({ const double t27444 = (-1.0); set(k_18388, NM(370), Value(t27444), SITE(17587)); t27444; });
(void)(co_await Each{({ const Value t27445 = S44_18386; ({ const Value t27446[] = {({ const Value t27447 = a2_18387; ({ const Value t27448[] = {TX(1234), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27447, NM(1131), SITE(17588), t27448, uint32_t(3)); }); }), ({ const Value t27449 = k_18388; ({ const Value t27450[] = {TX(499), Value(5.0)}; invoke(t27449, NM(1131), SITE(17589), t27450, uint32_t(2)); }); })}; invoke(t27445, NM(292), SITE(17590), t27446, uint32_t(2)); }); })});
(void)({ const Value t27451 = S44_18386; ({ const Value t27452[] = {TX(1583), Value((-22.0)), k_18388}; invoke(t27451, NM(1113), SITE(17591), t27452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27453 = k_18388; ({ const Value t27454[] = {TX(1404), Value(1.4)}; invoke(t27453, NM(1131), SITE(17592), t27454, uint32_t(2)); }); })});
(void)({ const Value t27455 = S44_18386; ({ const Value t27456[] = {({ const Value t27457 = k_18388; ({ const Value t27458[] = {Value(1.0), G.slow2_2145}; invoke(t27457, NM(143), SITE(17593), t27458, uint32_t(2)); }); })}; invoke(t27455, NM(453), SITE(17594), t27456, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27459 = a2_18387; ({ const Value t27460[] = {Value(1.0), G.slow2_2145}; invoke(t27459, NM(143), SITE(17595), t27460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67223
static Sleeper g1780(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18409 = c[0]; 
Value a2_18410 = ({ const Value t27628 = S44_18409; ({ const Value t27629[] = {({ const Value t27630 = S44_18409; ({ const Value t27631[] = {TX(1119), TX(1135), TX(1165), TX(1342)}; invoke(t27630, NM(1128), SITE(17687), t27631, uint32_t(4)); }); }), ({ const Value t27632 = S44_18409; ({ const Value t27633[] = {TX(13), TX(9)}; invoke(t27632, NM(1128), SITE(17688), t27633, uint32_t(2)); }); })}; invoke(t27628, NM(1129), SITE(17689), t27629, uint32_t(2)); }); });
(void)({ const Value t27634 = ({ 0.0; undefined; }); set(a2_18410, NM(84), t27634, SITE(17690)); t27634; });
(void)(co_await Each{({ const Value t27635 = a2_18410; ({ const Value t27636[] = {get(S44_18409, NM(7), SITE(17691)), get(S44_18409, NM(493), SITE(17692)), G.slow2_2145}; invoke(t27635, NM(1127), SITE(17693), t27636, uint32_t(3)); }); })});
Value b_18411 = ({ const Value t27637 = S44_18409; ({ const Value t27638[] = {TX(1394), get(S44_18409, NM(7), SITE(17694)), add(get(S44_18409, NM(493), SITE(17695)), Value(0.1)), made(SHAPE(279), {({ const Value t27639 = S44_18409; ({ const Value t27640[] = {TX(1729), TX(808), TX(1730)}; invoke(t27639, NM(1128), SITE(17696), t27640, uint32_t(3)); }); })})}; invoke(t27637, NM(411), SITE(17697), t27638, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27641 = a2_18410; ({ const Value t27642[] = {TX(117), Value(1.8)}; invoke(t27641, NM(1131), SITE(17698), t27642, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27643 = a2_18410; ({ const Value t27644[] = {TX(1079), Value(5.0)}; invoke(t27643, NM(1131), SITE(17699), t27644, uint32_t(2)); }); })});
Value t0_18412 = get(S44_18409, NM(174), SITE(17700)); Value T6_18413 = ({ const Value t27645 = S44_18409; ({ const Value t27646[] = {Value(30.0), Value(60.0)}; invoke(t27645, NM(126), SITE(17701), t27646, uint32_t(2)); }); });
while (less(Value((num(get(S44_18409, NM(174), SITE(17702))) - num(t0_18412))), T6_18413, 0)) {
(void)(co_await Each{({ const Value t27647 = a2_18410; ({ const Value t27648[] = {TX(1668), Value(8.0)}; invoke(t27647, NM(1131), SITE(17703), t27648, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t27649 = a2_18410; ({ const Value t27650[] = {TX(1079), Value(3.0)}; invoke(t27649, NM(1131), SITE(17704), t27650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27651 = a2_18410; ({ const Value t27652[] = {TX(1178), Value(3.3)}; invoke(t27651, NM(1131), SITE(17705), t27652, uint32_t(2)); }); })});
(void)({ const bool t27653 = true; set(b_18411, NM(1135), Value(t27653), SITE(17706)); t27653; });
(void)(co_await Each{({ const Value t27654 = a2_18410; ({ const Value t27655[] = {Value(0.0), G.slow2_2145}; invoke(t27654, NM(143), SITE(17707), t27655, uint32_t(2)); }); })});
co_return undefined;
}
Value w1780(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1780(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67418
static Sleeper g1801(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18468 = c[0]; Value d_18469 = c[1]; Value t27984 = c[2]; if (t27984.undef()) t27984 = Value(2.0); Value n3_18470 = t27984; 
(void)({ const bool t27985 = true; set(d_18469, NM(1132), Value(t27985), SITE(17929)); t27985; });
{ double i_18471 = 0.0;
for (; less(Value(i_18471), n3_18470, 0); (i_18471 = (i_18471 + 1.0))) {
{
(void)(co_await Each{({ const Value t27987 = d_18469; ({ const Value t27988[] = {({ Value t27991 = get(d_18469, NM(7), SITE(17930)); add(t27991, ({ const Value t27989 = S44_18468; ({ const Value t27990[] = {Value((-0.9)), Value(0.9)}; invoke(t27989, NM(126), SITE(17931), t27990, uint32_t(2)); }); })); }), ({ Value t27994 = get(d_18469, NM(493), SITE(17932)); add(t27994, ({ const Value t27992 = S44_18468; ({ const Value t27993[] = {Value((-0.2)), Value(0.2)}; invoke(t27992, NM(126), SITE(17933), t27993, uint32_t(2)); }); })); }), made(SHAPE(270), {Value(0.7)})}; invoke(t27987, NM(1127), SITE(17934), t27988, uint32_t(3)); }); })});
(void)({ const double t27995 = 1.0; set(d_18469, NM(990), Value(t27995), SITE(17935)); t27995; });
(void)(co_await Each{({ const Value t27996 = S44_18468; ({ const Value t27997[] = {({ const Value t27998 = S44_18468; ({ const Value t27999[] = {Value(0.8), Value(2.2)}; invoke(t27998, NM(126), SITE(17936), t27999, uint32_t(2)); }); })}; invoke(t27996, NM(1069), SITE(17937), t27997, uint32_t(1)); }); })});
(void)({ const double t28000 = 0.0; set(d_18469, NM(990), Value(t28000), SITE(17938)); t28000; });
}
} }
co_return undefined;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68830
Value w1829(const Call& c) { (void)c;     Value a2_18605 = c[0]; 
return ({ const Value t28772 = a2_18605; ({ const Value t28773[] = {TX(1129), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t28772, NM(1131), SITE(18442), t28773, uint32_t(3)); }); });
}
// function 69060
static Sleeper g1867(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18691 = c[0]; 
Value g_18692 = ({ const Value t29311 = S44_18691; ({ const Value t29312[] = {TX(1118), TX(13)}; invoke(t29311, NM(1129), SITE(18809), t29312, uint32_t(2)); }); }); Value l_18693 = ({ const Value t29313[] = {S44_18691, listed({TX(1119), TX(1342), TX(53), TX(1165), TX(1368)}), Value(4.0)}; call(G.group5_2164, undefined, t29313, uint32_t(3)); });
(void)({ const Value t29314 = TX(1389); set(g_18692, NM(84), t29314, SITE(18810)); t29314; });
(void)({ const Value t29315 = l_18693; ({ const Value t29316[] = {Value(function(w1868, "", 1, {}, 2))}; invoke(t29315, NM(21), SITE(18811), t29316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29317 = S44_18691; ({ Arr* t29318 = array(2); t29318->push(({ const Value t29319 = g_18692; ({ const Value t29320[] = {add(get(S44_18691, NM(7), SITE(18812)), Value(2.4)), get(S44_18691, NM(493), SITE(18813))}; invoke(t29319, NM(1127), SITE(18814), t29320, uint32_t(2)); }); })); spread(t29318, ({ const Value t29321 = l_18693; ({ const Value t29322[] = {Value(function(w1869, "", 2, {S44_18691}, 2))}; invoke(t29321, NM(16), SITE(18815), t29322, uint32_t(1)); }); })); const Value t29318r = invoke(t29317, NM(292), SITE(18816), t29318->a, uint32_t(t29318->n)); keep(t29318); t29318r; }); })});
(void)({ const double t29323 = (-1.0); set(g_18692, NM(370), Value(t29323), SITE(18817)); t29323; });
(void)(co_await Each{({ const Value t29324 = S44_18691; ({ Arr* t29325 = array(2); t29325->push(({ const Value t29326 = g_18692; ({ const Value t29327[] = {TX(286), Value(3.0)}; invoke(t29326, NM(1131), SITE(18818), t29327, uint32_t(2)); }); })); spread(t29325, ({ const Value t29328 = l_18693; ({ const Value t29329[] = {Value(function(w1870, "", 1, {}, 2))}; invoke(t29328, NM(16), SITE(18819), t29329, uint32_t(1)); }); })); const Value t29325r = invoke(t29324, NM(292), SITE(18820), t29325->a, uint32_t(t29325->n)); keep(t29325); t29325r; }); })});
(void)(co_await Each{({ const Value t29330 = S44_18691; ({ Arr* t29331 = array(2); t29331->push(({ const Value t29332 = g_18692; ({ const Value t29333[] = {TX(497), Value(7.0)}; invoke(t29332, NM(1131), SITE(18821), t29333, uint32_t(2)); }); })); spread(t29331, ({ const Value t29334 = l_18693; ({ const Value t29335[] = {Value(function(w1871, "", 2, {}, 2))}; invoke(t29334, NM(16), SITE(18822), t29335, uint32_t(1)); }); })); const Value t29331r = invoke(t29330, NM(292), SITE(18823), t29331->a, uint32_t(t29331->n)); keep(t29331); t29331r; }); })});
(void)(co_await Each{({ const Value t29336 = S44_18691; ({ Arr* t29337 = array(2); t29337->push(({ const Value t29338 = g_18692; ({ const Value t29339[] = {TX(925), Value(3.0)}; invoke(t29338, NM(1131), SITE(18824), t29339, uint32_t(2)); }); })); spread(t29337, ({ const Value t29340 = l_18693; ({ const Value t29341[] = {Value(function(w1872, "", 1, {S44_18691}, 2))}; invoke(t29340, NM(16), SITE(18825), t29341, uint32_t(1)); }); })); const Value t29337r = invoke(t29336, NM(292), SITE(18826), t29337->a, uint32_t(t29337->n)); keep(t29337); t29337r; }); })});
(void)(co_await Each{({ const Value t29342 = S44_18691; ({ Arr* t29343 = array(2); t29343->push(({ const Value t29344 = g_18692; ({ const Value t29345[] = {Value(1.0)}; invoke(t29344, NM(143), SITE(18827), t29345, uint32_t(1)); }); })); spread(t29343, ({ const Value t29346 = l_18693; ({ const Value t29347[] = {Value(function(w1873, "", 1, {}, 2))}; invoke(t29346, NM(16), SITE(18828), t29347, uint32_t(1)); }); })); const Value t29343r = invoke(t29342, NM(292), SITE(18829), t29343->a, uint32_t(t29343->n)); keep(t29343); t29343r; }); })});
co_return undefined;
}
Value w1867(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1867(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 78422
Value w2044(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20422 = c[0]; 
return ({ const Value t32936[] = {p2_20422, Value(0.04)}; call(G.spud_2479, undefined, t32936, uint32_t(2)); });
}
// rim1 79991
double f2162(Value q2_21255) { 
return (28.35 - (Jmin(0.0, num(get(q2_21255, NM(203), SITE(22189)))) * 0.9));
}
Value w2162(const Call& c) { (void)c;  return Value(f2162(c[0])); }
// wide4 80021
bool f2180(Value q2_21281) { 
return less(({ Value t34496 = get(q2_21281, NM(126), SITE(22209)); add(t34496, get(q2_21281, NM(302), SITE(22210))); }), Value(2.1), 1);
}
// function 80416
Value w2221(const Call& c) { (void)c;     Value x_21601 = c[0]; 
return x_21601;
}
// share9 80662
double f2232(double s2_21721, double k_21722) { 
return (s2_21721 / (s2_21721 + k_21722));
}
// function 80717
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21525 = c.fn->held_()[0];  Value r4_21767 = c[0]; Value t35410 = c[1]; if (t35410.undef()) t35410 = Value(0.0); Value from4_21768 = t35410; Value t35411 = c[2]; if (t35411.undef()) t35411 = Value((-4.0)); Value to2_21769 = t35411; Value t35412 = c[3]; if (t35412.undef()) t35412 = Value(0.8); Value soft9_21770 = t35412; 
return ({ const Value t35413[] = {get(L5_21525, NM(630), SITE(22545)), r4_21767, from4_21768, to2_21769, soft9_21770}; call(G.lampAt_2590, undefined, t35413, uint32_t(5)); });
}
// halo2 81070
Value f2251(Value K2_21935, Value x_21936, double y_21937, double r4_21938, Value col_21939, double a2_21940) { 
(void)(a2_21940 = ({ double t35637 = a2_21940; (t35637 * num(get(K2_21935, NM(1205), SITE(22710)))); }));
if (((a2_21940 < 0.012) || (r4_21938 < 2.0))) {
return undefined;
}
const Value t35638 = K2_21935; needObject(t35638); Value c2_21941 = get(t35638, NM(186), SITE(22711)); Value css12_21942 = get(t35638, NM(555), SITE(22712)); Value g_21943 = ({ const Value t35639 = c2_21941; ({ const Value t35640[] = {x_21936, Value(y_21937), Value(0.0), x_21936, Value(y_21937), Value(r4_21938)}; invoke(t35639, NM(44), SITE(22713), t35640, uint32_t(6)); }); });
(void)({ const Value t35641 = g_21943; ({ const Value t35642[] = {Value(0.0), ({ const Value t35643[] = {col_21939, Value(a2_21940)}; call(css12_21942, undefined, t35643, uint32_t(2)); })}; invoke(t35641, NM(45), SITE(22714), t35642, uint32_t(2)); }); });
(void)({ const Value t35644 = g_21943; ({ const Value t35645[] = {Value(0.16), ({ const Value t35646[] = {col_21939, Value((a2_21940 * 0.52))}; call(css12_21942, undefined, t35646, uint32_t(2)); })}; invoke(t35644, NM(45), SITE(22715), t35645, uint32_t(2)); }); });
(void)({ const Value t35647 = g_21943; ({ const Value t35648[] = {Value(0.45), ({ const Value t35649[] = {col_21939, Value((a2_21940 * 0.16))}; call(css12_21942, undefined, t35649, uint32_t(2)); })}; invoke(t35647, NM(45), SITE(22716), t35648, uint32_t(2)); }); });
(void)({ const Value t35650 = g_21943; ({ const Value t35651[] = {Value(1.0), ({ const Value t35652[] = {col_21939, Value(0.0)}; call(css12_21942, undefined, t35652, uint32_t(2)); })}; invoke(t35650, NM(45), SITE(22717), t35651, uint32_t(2)); }); });
(void)({ const Value t35653 = g_21943; set(c2_21941, NM(27), t35653, SITE(22718)); t35653; });
(void)({ const Value t35654 = c2_21941; ({ const Value t35655[] = {Value((num(x_21936) - r4_21938)), Value((y_21937 - r4_21938)), Value((r4_21938 * 2.0)), Value((r4_21938 * 2.0))}; invoke(t35654, NM(46), SITE(22719), t35655, uint32_t(4)); }); });
return undefined;
}
// side8 83048
Value f2307(Value j_22693, double way__22694, bool up6_22695, double k2_22686, double u0_22684, Value x02_22596, Box* SP_22122, Value Y2_22597, double u1_22685, Box* land2_22037, double i0_22594, double dx_22593, Value z_22592, double M_2_22655, Box* c2_22019, Value world_22021, double n3_22591, Value way4_22645, Value from4_22600, Box* PX_22055, Value z2_22608, Box* PY_22056, Value R6_22601, Box* f3_22040, Value R22_22610, double dx2_22609, double G22_22652, Box* carX_22050, Box* s2_22042, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* bot_22053) { Globals& G = *now_; 
if (!truthy(k2_22686)) {
return undefined;
}
Value A4_22696 = (truthy(u0_22684) ? f2304(j_22693, u0_22684, i0_22594, dx_22593, way4_22645, from4_22600, world_22021, n3_22591, x02_22596, SP_22122, PX_22055, z2_22608, Y2_22597, PY_22056, R6_22601, land2_22037, f3_22040, z_22592, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049) : listed({add(x02_22596, Value((num(j_22693) * num(SP_22122->v)))), element(Y2_22597, j_22693)})); Value E2_22697 = f2305(j_22693, u1_22685, k2_22686, R6_22601, land2_22037, n3_22591, f3_22040, i0_22594, way4_22645, dx_22593, M_2_22655, world_22021, bot_22053, z_22592, from4_22600, x02_22596, SP_22122, PX_22055, z2_22608, Y2_22597, PY_22056, R22_22610, dx2_22609, G22_22652, carX_22050, s2_22042, dz_22032, yh_22052, H0_22049); double wide4_22698 = std::fabs(({ Value t38051 = element(E2_22697, 0.0); (num(t38051) - num(element(A4_22696, 0.0))); })); double L__22699 = ({ const double t38053 = Jhypot(wide4_22698, ({ Value t38052 = element(E2_22697, 1.0); (num(t38052) - num(element(A4_22696, 1.0))); })); truthy(t38053) ? t38053 : 1.0; }); Value foot_2_22700 = ({ const Value t38054[] = {({ const Value t38055 = land2_22037->v; ({ const Value t38056[] = {Value((num(add(Value(i0_22594), j_22693)) * dx_22593)), z_22592}; invoke(t38055, NM(599), SITE(24318), t38056, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_267, undefined, t38054, uint32_t(3)); }); double gap__22701 = Jmax((2.2 * M_2_22655), (L__22699 / 24.0)); double t_22702 = std::ceil(((L__22699 / gap__22701) - 0.000001));
{ double g_22703 = 1.0;
for (; (g_22703 < t_22702); (g_22703 = (g_22703 + 1.0))) {
{
double G_2_22704 = (up6_22695 ? (t_22702 - g_22703) : g_22703); double v2_22705 = ((G_2_22704 * gap__22701) / L__22699); double in__22706 = Jmin(1.0, ((L__22699 / gap__22701) - G_2_22704));
(void)({ const Value t38058 = c2_22019->v; ({ const Value t38059[] = {({ Value t38062 = ({ const Value t38060[] = {element(A4_22696, 0.0), element(E2_22697, 0.0), Value(v2_22705)}; call(G.mix3_265, undefined, t38060, uint32_t(3)); }); add(t38062, Value(((((((in__22706 * way__22694) * k2_22686) * M_2_22655) * 1.5) * num(({ const Value t38061[] = {get(world_22021, NM(492), SITE(24319)), Value((1753.0 + n3_22591)), Value(((num(add(Value(i0_22594), j_22693)) * 8.0) + G_2_22704))}; call(G.hash_268, undefined, t38061, uint32_t(3)); }))) * (1.0 - (wide4_22698 / L__22699))))); }), Value(({ Value t38068 = ({ const Value t38063[] = {element(A4_22696, 1.0), element(E2_22697, 1.0), Value(v2_22705)}; call(G.mix3_265, undefined, t38063, uint32_t(3)); }); (num(t38068) - ({ double t38067 = ((((in__22706 * num(foot_2_22700)) * wide4_22698) / L__22699) * M_2_22655); (t38067 * ({ double t38066 = (1.4 + (2.6 * num(({ const Value t38064[] = {get(world_22021, NM(492), SITE(24320)), Value((1757.0 + n3_22591)), Value(((num(add(Value(i0_22594), j_22693)) * 8.0) + (G_2_22704 * 0.45)))}; call(G.noise_269, undefined, t38064, uint32_t(3)); })))); (t38066 + (1.2 * num(({ const Value t38065[] = {get(world_22021, NM(492), SITE(24321)), Value((1758.0 + n3_22591)), Value(((num(add(Value(i0_22594), j_22693)) * 8.0) + (G_2_22704 * 1.3)))}; call(G.noise_269, undefined, t38065, uint32_t(3)); })))); })); })); }))}; invoke(t38058, NM(276), SITE(24322), t38059, uint32_t(2)); }); });
}
} }
return undefined;
}
// shade10 84773
Value f2441(Value x2_23719, Value y2_23720, Value W9_23721, Box* L5_22077, Box* SOFT11_22080, Box* c2_22019, double m3_23705) { Globals& G = *now_; 
if (less(get(L5_22077->v, NM(575), SITE(25882)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t40850 = c2_22019->v; ({ const Value t40849 = ({ const Value t40846[] = {G.BLACK8_2634, ({ const Value t40847[] = {Value(({ double t40848 = (0.3 * num(get(L5_22077->v, NM(575), SITE(25883)))); (t40848 * num(get(SOFT11_22080->v, NM(36), SITE(25884)))); })), Value(5.0)}; call(G.each_1126, undefined, t40847, uint32_t(2)); })}; call(G.css2_2554, undefined, t40846, uint32_t(2)); }); set(t40850, NM(27), t40849, SITE(25885)); t40849; }); });
{ double e_23722 = 0.0;
for (; (e_23722 < 5.0); (e_23722 = (e_23722 + 1.0))) {
{
double k2_23723 = (0.55 + (0.2 * e_23722));
(void)({ const Value t40852 = c2_22019->v; invoke(t40852, NM(119), SITE(25886), nullptr, uint32_t(0)); });
(void)({ const Value t40853 = c2_22019->v; ({ const Value t40854[] = {x2_23719, y2_23720, Value(((num(W9_23721) * m3_23705) * k2_23723)), Value((Jmax(1.0, ((num(W9_23721) * m3_23705) * 0.09)) * k2_23723)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t40853, NM(324), SITE(25887), t40854, uint32_t(7)); }); });
(void)({ const Value t40855 = c2_22019->v; invoke(t40855, NM(204), SITE(25888), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2441(const Call& c) { (void)c; Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT11_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_23705 = num(c.fn->held_()[3]); return Value(f2441(c[0], c[1], c[2], L5_22077, SOFT11_22080, c2_22019, m3_23705)); }
// bays2 85434
Value f2484(Box* inTunnel_22137, Box* land2_22037, Box* X0_22155, Box* X1_22156, Box* along4_22251, Box* c2_22019, Box* PX_22055, Box* PY_22056, Value world_22021, Box* frost_22110, Value asphalt_22253, Box* L5_22077, Box* ground8_22113, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* snowy7_22109, Box* white2_22071) { Globals& G = *now_; 
if (truthy(inTunnel_22137->v)) {
return undefined;
}
for (Walk t41456(({ const Value t41457 = get(land2_22037->v, NM(271), SITE(26239)); ({ const Value t41458[] = {Value((num(X0_22155->v) - 10.0)), add(X1_22156->v, Value(10.0)), Value((-1.0))}; invoke(t41457, NM(1553), SITE(26240), t41458, uint32_t(3)); }); })); t41456.next();) { Value q2_24018 = t41456.now();
{
if (truthy(get(q2_24018, NM(487), SITE(26241)))) {
continue;
}
Value XS_24019 = ({ Value t41459 = get(q2_24018, NM(60), SITE(26242)); f2458(t41459, get(q2_24018, NM(129), SITE(26243)), Value(3.0)); });
(void)({ const Value t41460 = c2_22019->v; invoke(t41460, NM(119), SITE(26244), nullptr, uint32_t(0)); });
(void)({ const Value t41461 = XS_24019; ({ const Value t41462[] = {Value(function(w2487, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22019), 0), Value(reinterpret_cast<uint64_t>(PX_22055), 0), Value(reinterpret_cast<uint64_t>(PY_22056), 0), world_22021, Value(reinterpret_cast<uint64_t>(carX_22050), 0), Value(reinterpret_cast<uint64_t>(s2_22042), 0), Value(reinterpret_cast<uint64_t>(f3_22040), 0), Value(reinterpret_cast<uint64_t>(dz_22032), 0), Value(reinterpret_cast<uint64_t>(yh_22052), 0), Value(reinterpret_cast<uint64_t>(H0_22049), 0)}, 2))}; invoke(t41461, NM(21), SITE(26245), t41462, uint32_t(1)); }); });
{ double i_24026 = (num(lengthOf(XS_24019, SITE(26246))) - 1.0);
for (; (i_24026 >= 0.0); (i_24026 = (i_24026 - 1.0))) {
{
Value X_24027 = element(XS_24019, i_24026); double e_24028 = ({ double t41464 = f2485(X_24027, world_22021); (t41464 + f2486(X_24027, q2_24018)); });
(void)({ const Value t41465 = c2_22019->v; ({ const Value t41466[] = {f2571(X_24027, Value(e_24028), carX_22050, s2_22042, f3_22040, dz_22032), Value(f2572(({ const Value t41467 = world_22021; ({ const Value t41468[] = {X_24027}; invoke(t41467, NM(42), SITE(26247), t41468, uint32_t(1)); }); }), Value(e_24028), yh_22052, H0_22049, f3_22040, dz_22032))}; invoke(t41465, NM(276), SITE(26248), t41466, uint32_t(2)); }); });
}
} }
(void)({ const Value t41469 = c2_22019->v; invoke(t41469, NM(277), SITE(26249), nullptr, uint32_t(0)); });
(void)({ Value t41475 = c2_22019->v; ({ const Value t41474 = ({ const Value t41470[] = {f2588((truthy(get(q2_24018, NM(1504), SITE(26251))) ? asphalt_22253 : ({ const Value t41471[] = {({ const Value t41472 = L5_22077->v; ({ const Value t41473[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41472, NM(193), SITE(26250), t41473, uint32_t(1)); }); }), ground8_22113->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41471, uint32_t(3)); })), Value(0.9), snowy7_22109, white2_22071)}; call(G.css2_2554, undefined, t41470, uint32_t(1)); }); set(t41475, NM(27), t41474, SITE(26252)); t41474; }); });
(void)({ const Value t41476 = c2_22019->v; invoke(t41476, NM(204), SITE(26253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 82047
Value w2613(const Call& c) { (void)c;   const Value q2_24754 = c.fn->held_()[0];  Value a2_24756 = c[0]; Value i_24757 = c[1]; 
return Value(({ double t43191 = std::fabs((num(a2_24756) - num(element(get(q2_24754, NM(81), SITE(27265)), i_24757)))); (t43191 > (less(i_24757, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 82543
Value w2635(const Call& c) { (void)c;   Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22021 = c.fn->held_()[1]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22020 = c.fn->held_()[4]; Box* right2_22054 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_24848 = c[0]; 
Value X_24849 = ({ Value t43379 = get(i_24848, NM(103), SITE(27410)); f2571(t43379, get(i_24848, NM(493), SITE(27411)), carX_22050, s2_22042, f3_22040, dz_22032); }); double far8_24850 = Jmax(260.0, ({ double t43384 = (num(add(Value(150.0), ({ const Value t43383 = ({ Value t43381; t43381 = ({ const Value t43382 = get(get(world_22021, NM(104), SITE(27412)), NM(1614), SITE(27413)); if (t43382.none()) goto L43380; element(t43382, get(i_24848, NM(478), SITE(27414))); }); L43380: t43381; }); truthy(t43383) ? t43383 : Value(0.0); }))) * num(f3_22040->v)); (t43384 / num(add(get(i_24848, NM(493), SITE(27415)), dz_22032->v))); }));
return Value(((less(X_24849, Value((num(get(box11_22020, NM(7), SITE(27416))) - far8_24850)), 1) && less(X_24849, add(right2_22054->v, Value(far8_24850)), 0)) || ({ double t43389 = std::fabs((num(get(i_24848, NM(103), SITE(27417))) - num(s2_22042->v))); less(Value(t43389), (equal(get(i_24848, NM(478), SITE(27421)), TX(1990)) ? Value(3200.0) : ({ const Value t43388 = ({ Value t43386; t43386 = ({ const Value t43387 = get(get(world_22021, NM(104), SITE(27418)), NM(1614), SITE(27419)); if (t43387.none()) goto L43385; element(t43387, get(i_24848, NM(478), SITE(27420))); }); L43385: t43386; }); truthy(t43388) ? t43388 : Value(0.0); })), 0); })));
}
// joint2 89565
Value f2754(Value name_25489, Value front7_25490, Value tow_25491, Value can5_25492) { Globals& G = *now_; 
const Value t44389 = listOf(get(front7_25490, NM(418), SITE(28160))); Value x_25493 = element(t44389, 0.0); Value t_25494 = ({ Obj* t44390 = object(5); copyInto(t44390, tow_25491); t44390->put(NM(166), Value((num(get(tow_25491, NM(166), SITE(28161))) - num(x_25493)))); t44390->put(NM(158), Value((num(get(tow_25491, NM(158), SITE(28162))) - num(x_25493)))); t44390->put(NM(4), ({ const Value t44391 = get(tow_25491, NM(4), SITE(28163)); ({ const Value t44392[] = {Value(function(w2755, "", 1, {x_25493}, 2))}; invoke(t44391, NM(16), SITE(28164), t44392, uint32_t(1)); }); })); t44390->put(NM(394), listed({Value((num(element(get(tow_25491, NM(394), SITE(28165)), 0.0)) - num(x_25493))), element(get(tow_25491, NM(394), SITE(28166)), 1.0)})); Value{t44390}; });
for (Walk t44393(G.KEYS2_2814); t44393.next();) { Value k_25497 = t44393.now();
if (equal(Value(kindOf(element(t_25494, k_25497))), TX(523))) {
(void)({ const Value t44395 = ({ const Value t44394[] = {element(t_25494, k_25497), Value((-num(x_25493)))}; call(G.slide2_2813, undefined, t44394, uint32_t(2)); }); put(t_25494, k_25497, t44395); t44395; });
}
}
(void)({ const Value t44396[] = {front7_25490}; call(G.ready5_2815, undefined, t44396, uint32_t(1)); });
(void)({ const Value t44397[] = {t_25494}; call(G.ready5_2815, undefined, t44397, uint32_t(1)); });
(void)({ const Value t44399 = G.JOINT_1595; const Value t44400 = name_25489; Value t44398 = element(t44399, t44400); if (!truthy(t44398)) { t44398 = Value(function(w2756, "", 0, {front7_25490, t_25494}, 2)); put(t44399, t44400, t44398); } t44398; });
if (truthy(can5_25492)) {
(void)({ const Value t44402 = G.CAN_1626; const Value t44403 = name_25489; Value t44401 = element(t44402, t44403); if (!truthy(t44401)) { t44401 = can5_25492; put(t44402, t44403, t44401); } t44401; });
}
return undefined;
}
// tint4 101003
Value f3086(Value q2_27815, Value mixc18_27800, Value L5_27798, double air_27802) { 
return ({ const Value t49320[] = {({ const Value t49321[] = {({ const Value t49322 = L5_27798; ({ const Value t49323[] = {q2_27815}; invoke(t49322, NM(193), SITE(31135), t49323, uint32_t(1)); }); }), get(L5_27798, NM(579), SITE(31136)), Value(air_27802)}; call(mixc18_27800, undefined, t49321, uint32_t(3)); }), get(L5_27798, NM(104), SITE(31137)), Value((0.18 * (1.0 - num(get(L5_27798, NM(576), SITE(31138))))))}; call(mixc18_27800, undefined, t49320, uint32_t(3)); });
}
// sand 101423
Value f3121(Value K2_28141, Value z_28142, Value i0_28143, Value N8_28144, Value x02_28145, Value dx_28146, Value SP_28147, Value Y_28148, Value tint4_28149) { Globals& G = *now_; if (missing(tint4_28149)) tint4_28149 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t49963 = K2_28141; needObject(t49963); Value c2_28150 = get(t49963, NM(186), SITE(31515)); Value L5_28151 = get(t49963, NM(207), SITE(31516)); Value css12_28152 = get(t49963, NM(555), SITE(31517)); Value mixc18_28153 = get(t49963, NM(556), SITE(31518)); Value tone3_28154 = get(t49963, NM(372), SITE(31519)); Value world_28155 = get(t49963, NM(500), SITE(31520)); Value PY_28156 = get(t49963, NM(593), SITE(31521)); Value on14_28157 = Value(array()); Value sd_28158 = get(world_28155, NM(492), SITE(31522)); double first4_28159 = double(i32(num(i0_28143)) & i32(1.0));
{ double i_28163 = first4_28159;
for (; less(Value(i_28163), N8_28144, 0); (void)(i_28163 = (i_28163 + 2.0))) {
{
double X_28164 = (num(add(i0_28143, Value(i_28163))) * num(dx_28146));
(void)({ const Value t49965 = on14_28157; ({ const Value t49966[] = {(((less(({ const Value t49967 = world_28155; ({ const Value t49968[] = {Value(X_28164), Value(function(w3122, "", 1, {}, 2))}; invoke(t49967, NM(267), SITE(31523), t49968, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t49969 = get(K2_28141, NM(104), SITE(31524)); ({ const Value t49970[] = {Value(X_28164), Value(95.0)}; invoke(t49969, NM(81), SITE(31525), t49970, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t49971 = get(K2_28141, NM(104), SITE(31526)); ({ const Value t49972[] = {Value(X_28164), z_28142}; invoke(t49971, NM(599), SITE(31527), t49972, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28145, Value((i_28163 * num(SP_28147)))), element(Y_28148, i_28163), Value(X_28164), Value(i_28163)}) : null)}; invoke(t49965, NM(2), SITE(31528), t49966, uint32_t(1)); }); });
}
} }
Value runs5_28160 = Value(array());
Value l_28161 = Value(array());
for (Walk t49973(({ Arr* t49974 = array(2); spread(t49974, on14_28157); t49974->push(null); Value{t49974}; })); t49973.next();) { Value p_28166 = t49973.now();
{
if (truthy(p_28166)) {
(void)({ const Value t49975 = l_28161; ({ const Value t49976[] = {p_28166}; invoke(t49975, NM(2), SITE(31529), t49976, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28161, SITE(31530)), Value(3.0), 1)) {
(void)({ const Value t49977 = runs5_28160; ({ const Value t49978[] = {l_28161}; invoke(t49977, NM(2), SITE(31531), t49978, uint32_t(1)); }); });
}
(void)(l_28161 = Value(array()));
}
}
}
}
double z2_28162 = (less(z_28142, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t49979(runs5_28160); t49979.next();) { Value q2_28167 = t49979.now();
{
Value n3_28168 = lengthOf(q2_28167, SITE(31532)); bool a2_28169 = less(element(element(q2_28167, 0.0), 3.0), Value(2.0), 1); bool b_28170 = ({ Value t49980 = element(element(q2_28167, (num(n3_28168) - 1.0)), 3.0); less(t49980, Value((num(N8_28144) - 3.0)), 0); });
{ double i_28172 = 0.0;
for (; ((i_28172 < 4.0) && ({ double t49982 = i_28172; (t49982 < double(i32(num(n3_28168)) >> (u32(1.0) & 31))); })); (i_28172 = (i_28172 + 1.0))) {
for (Walk t49983(listed({listed({element(q2_28167, i_28172), Value(a2_28169)}), listed({element(q2_28167, ({ double t49985 = (num(n3_28168) - 1.0); (t49985 - i_28172); })), Value(b_28170)})})); t49983.next();) { const Value t49984 = listOf(t49983.now()); Value p_28173 = element(t49984, 0.0); Value cut3_28174 = element(t49984, 1.0);
if (truthy(cut3_28174)) {
(void)({ const Value t49992 = ({ const Value t49986[] = {Value(({ Value t49990 = element(p_28173, 1.0); Jmax(num(t49990), num(({ const Value t49987[] = {({ const Value t49988 = get(K2_28141, NM(104), SITE(31533)); ({ const Value t49989[] = {element(p_28173, 2.0), Value(z2_28162)}; invoke(t49988, NM(81), SITE(31534), t49989, uint32_t(2)); }); }), Value(z2_28162)}; call(PY_28156, undefined, t49987, uint32_t(2)); }))); })), element(p_28173, 1.0), ({ Value t49991 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t49991, i_28172); })}; call(G.mix3_265, undefined, t49986, uint32_t(3)); }); put(p_28173, Value(1.0), t49992); t49992; });
}
}
} }
if (less(z_28142, Value(80.0), 0)) {
{
(void)({ const Value t49993 = c2_28150; invoke(t49993, NM(119), SITE(31535), nullptr, uint32_t(0)); });
(void)({ const Value t49994 = q2_28167; ({ const Value t49995[] = {Value(function(w3123, "", 2, {c2_28150}, 2))}; invoke(t49994, NM(21), SITE(31536), t49995, uint32_t(1)); }); });
for (Walk t49996(({ const Value t49998 = ({ const Value t49997 = q2_28167; invoke(t49997, NM(74), SITE(31537), nullptr, uint32_t(0)); }); invoke(t49998, NM(59), SITE(31538), nullptr, uint32_t(0)); })); t49996.next();) { Value p_28177 = t49996.now();
(void)({ const Value t49999 = c2_28150; ({ const Value t50000[] = {element(p_28177, 0.0), ({ Value t50005 = ({ const Value t50001[] = {({ const Value t50002 = get(K2_28141, NM(104), SITE(31539)); ({ const Value t50003[] = {element(p_28177, 2.0), Value(z2_28162)}; invoke(t50002, NM(81), SITE(31540), t50003, uint32_t(2)); }); }), Value(z2_28162)}; call(PY_28156, undefined, t50001, uint32_t(2)); }); add(t50005, Value((2.0 * num(({ const Value t50004[] = {sd_28158, Value(1971.0), Value((num(element(p_28177, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50004, uint32_t(3)); }))))); })}; invoke(t49999, NM(276), SITE(31541), t50000, uint32_t(2)); }); });
}
(void)({ const Value t50006 = c2_28150; invoke(t50006, NM(277), SITE(31542), nullptr, uint32_t(0)); });
(void)({ const Value t50011 = ({ const Value t50007[] = {({ const Value t50008[] = {z_28142, ({ const Value t50009 = L5_28151; ({ const Value t50010[] = {element(tint4_28149, 0.0)}; invoke(t50009, NM(193), SITE(31543), t50010, uint32_t(1)); }); })}; call(tone3_28154, undefined, t50008, uint32_t(2)); })}; call(css12_28152, undefined, t50007, uint32_t(1)); }); set(c2_28150, NM(27), t50011, SITE(31544)); t50011; });
(void)({ const Value t50012 = c2_28150; invoke(t50012, NM(204), SITE(31545), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50013 = c2_28150; invoke(t50013, NM(119), SITE(31546), nullptr, uint32_t(0)); });
(void)({ const Value t50014 = q2_28167; ({ const Value t50015[] = {Value(function(w3125, "", 2, {c2_28150}, 2))}; invoke(t50014, NM(21), SITE(31547), t50015, uint32_t(1)); }); });
for (Walk t50016(({ const Value t50018 = ({ const Value t50017 = q2_28167; invoke(t50017, NM(74), SITE(31548), nullptr, uint32_t(0)); }); invoke(t50018, NM(59), SITE(31549), nullptr, uint32_t(0)); })); t50016.next();) { Value p_28181 = t50016.now();
(void)({ const Value t50019 = c2_28150; ({ const Value t50020[] = {element(p_28181, 0.0), add(({ const Value t50021[] = {({ const Value t50022 = get(K2_28141, NM(104), SITE(31550)); ({ const Value t50023[] = {element(p_28181, 2.0), Value(z2_28162)}; invoke(t50022, NM(81), SITE(31551), t50023, uint32_t(2)); }); }), Value(z2_28162)}; call(PY_28156, undefined, t50021, uint32_t(2)); }), Value(1.0))}; invoke(t50019, NM(276), SITE(31552), t50020, uint32_t(2)); }); });
}
(void)({ const Value t50024 = c2_28150; invoke(t50024, NM(277), SITE(31553), nullptr, uint32_t(0)); });
(void)({ const Value t50029 = ({ const Value t50025[] = {({ const Value t50026[] = {Value(95.0), ({ const Value t50027 = L5_28151; ({ const Value t50028[] = {element(tint4_28149, 1.0)}; invoke(t50027, NM(193), SITE(31554), t50028, uint32_t(1)); }); })}; call(tone3_28154, undefined, t50026, uint32_t(2)); })}; call(css12_28152, undefined, t50025, uint32_t(1)); }); set(c2_28150, NM(27), t50029, SITE(31555)); t50029; });
(void)({ const Value t50030 = c2_28150; invoke(t50030, NM(204), SITE(31556), nullptr, uint32_t(0)); });
(void)({ const Value t50031 = c2_28150; invoke(t50031, NM(119), SITE(31557), nullptr, uint32_t(0)); });
(void)({ const Value t50032 = q2_28167; ({ const Value t50033[] = {Value(function(w3126, "", 2, {c2_28150}, 2))}; invoke(t50032, NM(21), SITE(31558), t50033, uint32_t(1)); }); });
for (Walk t50034(({ const Value t50036 = ({ const Value t50035 = q2_28167; invoke(t50035, NM(74), SITE(31559), nullptr, uint32_t(0)); }); invoke(t50036, NM(59), SITE(31560), nullptr, uint32_t(0)); })); t50034.next();) { Value p_28184 = t50034.now();
(void)({ const Value t50037 = c2_28150; ({ const Value t50038[] = {element(p_28184, 0.0), add(({ Value t50039 = element(p_28184, 1.0); add(t50039, Value(f3124(p_28184, K2_28141, sd_28158))); }), Value(1.6))}; invoke(t50037, NM(276), SITE(31561), t50038, uint32_t(2)); }); });
}
(void)({ const Value t50040 = c2_28150; invoke(t50040, NM(277), SITE(31562), nullptr, uint32_t(0)); });
(void)({ const Value t50045 = ({ const Value t50041[] = {({ const Value t50042[] = {Value(95.0), ({ const Value t50043 = L5_28151; ({ const Value t50044[] = {element(tint4_28149, 2.0)}; invoke(t50043, NM(193), SITE(31563), t50044, uint32_t(1)); }); })}; call(tone3_28154, undefined, t50042, uint32_t(2)); }), Value(0.8)}; call(css12_28152, undefined, t50041, uint32_t(2)); }); set(c2_28150, NM(27), t50045, SITE(31564)); t50045; });
(void)({ const Value t50046 = c2_28150; invoke(t50046, NM(204), SITE(31565), nullptr, uint32_t(0)); });
(void)({ const Value t50047 = c2_28150; invoke(t50047, NM(119), SITE(31566), nullptr, uint32_t(0)); });
(void)({ const Value t50048 = q2_28167; ({ const Value t50049[] = {Value(function(w3127, "", 2, {c2_28150}, 2))}; invoke(t50048, NM(21), SITE(31567), t50049, uint32_t(1)); }); });
for (Walk t50050(({ const Value t50052 = ({ const Value t50051 = q2_28167; invoke(t50051, NM(74), SITE(31568), nullptr, uint32_t(0)); }); invoke(t50052, NM(59), SITE(31569), nullptr, uint32_t(0)); })); t50050.next();) { Value p_28187 = t50050.now();
(void)({ const Value t50053 = c2_28150; ({ const Value t50054[] = {element(p_28187, 0.0), Value(({ double t50055 = (num(element(p_28187, 1.0)) - 0.4); (t50055 + (f3124(p_28187, K2_28141, sd_28158) * 0.7)); }))}; invoke(t50053, NM(276), SITE(31570), t50054, uint32_t(2)); }); });
}
(void)({ const Value t50056 = c2_28150; invoke(t50056, NM(277), SITE(31571), nullptr, uint32_t(0)); });
(void)({ const Value t50059 = ({ const Value t50057[] = {({ const Value t50058[] = {get(L5_28151, NM(49), SITE(31572)), G.WHITE14_3164, Value((0.8 * num(get(L5_28151, NM(576), SITE(31573)))))}; call(mixc18_28153, undefined, t50058, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28151, NM(576), SITE(31574))))))}; call(css12_28152, undefined, t50057, uint32_t(2)); }); set(c2_28150, NM(27), t50059, SITE(31575)); t50059; });
(void)({ const Value t50060 = c2_28150; invoke(t50060, NM(204), SITE(31576), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// f3 105192
double f3218(double j_29035, Value D11_29007, Value sd_29002, Value n3_28989, Value i0_28991, Value dx_28994, Value z_28990, Value S44_29008) { Globals& G = *now_; 
return (less(element(D11_29007, j_29035), Value(40.0), 1) ? ({ double t51955 = (Jmax(0.0, (num(({ const Value t51953[] = {sd_29002, add(Value(2520.0), n3_28989), Value(({ double t51954 = (num(add(i0_28991, Value(j_29035))) * num(dx_28994)); (t51954 / (num(z_28990) * 0.021)); }))}; call(G.noise_269, undefined, t51953, uint32_t(3)); })) - 0.22)) * 46.0); (t51955 * num(element(S44_29008, j_29035))); }) : 0.0);
}
// airboat 110561
Value f3288(Value K2_29760, Value P15_29761, Value mat5_29762, Value seed2_29763, Value run9_29764, bool on14_29765) { Globals& G = *now_; 
const Value t53400 = K2_29760; needObject(t53400); Value c2_29766 = get(t53400, NM(186), SITE(33431)); Value css12_29767 = get(t53400, NM(555), SITE(33432)); Value time_29768 = get(t53400, NM(502), SITE(33433));
(void)({ const Value t53401 = P15_29761; ({ const Value t53402[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t53403[] = {({ Value t53404 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t53404, Jmod(num(seed2_29763), 3.0)); })}; call(mat5_29762, undefined, t53403, uint32_t(1)); })}; invoke(t53401, NM(747), SITE(33434), t53402, uint32_t(2)); }); });
(void)({ const Value t53405 = P15_29761; ({ const Value t53406[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t53407[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_29762, undefined, t53407, uint32_t(1)); }), Value(1.2)}; invoke(t53405, NM(210), SITE(33435), t53406, uint32_t(3)); }); });
(void)({ const Value t53408 = P15_29761; ({ const Value t53409[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t53410[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_29762, undefined, t53410, uint32_t(1)); })}; invoke(t53408, NM(476), SITE(33436), t53409, uint32_t(5)); }); });
(void)({ const Value t53411 = c2_29766; invoke(t53411, NM(119), SITE(33437), nullptr, uint32_t(0)); });
(void)({ const Value t53412 = c2_29766; ({ const Value t53413[] = {({ const Value t53414 = P15_29761; ({ const Value t53415[] = {Value((-2.3))}; invoke(t53414, NM(477), SITE(33438), t53415, uint32_t(1)); }); }), ({ const Value t53416 = P15_29761; ({ const Value t53417[] = {Value(1.7)}; invoke(t53416, NM(560), SITE(33439), t53417, uint32_t(1)); }); }), Value((0.26 * num(get(P15_29761, NM(302), SITE(33440))))), Value((1.12 * num(get(P15_29761, NM(302), SITE(33441))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t53412, NM(324), SITE(33442), t53413, uint32_t(7)); }); });
(void)({ const Value t53418 = get(P15_29761, NM(190), SITE(33443)); set(c2_29766, NM(289), t53418, SITE(33444)); t53418; });
(void)({ const Value t53424 = ({ const Value t53419[] = {({ const Value t53420 = K2_29760; ({ const Value t53421[] = {({ const Value t53422 = get(K2_29760, NM(207), SITE(33445)); ({ const Value t53423[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t53422, NM(193), SITE(33446), t53423, uint32_t(1)); }); }), get(get(K2_29760, NM(207), SITE(33447)), NM(104), SITE(33448)), Value(0.1)}; invoke(t53420, NM(556), SITE(33449), t53421, uint32_t(3)); }); }), Value((on14_29765 ? 0.5 : 0.18))}; call(css12_29767, undefined, t53419, uint32_t(2)); }); set(c2_29766, NM(27), t53424, SITE(33450)); t53424; });
(void)({ const Value t53425 = c2_29766; invoke(t53425, NM(204), SITE(33451), nullptr, uint32_t(0)); });
(void)({ const Value t53426 = c2_29766; invoke(t53426, NM(291), SITE(33452), nullptr, uint32_t(0)); });
if (!on14_29765) {
(void)({ const Value t53427 = P15_29761; ({ const Value t53428[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t53429[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_29762, undefined, t53429, uint32_t(1)); }), Value(1.4)}; invoke(t53427, NM(210), SITE(33453), t53428, uint32_t(3)); }); });
}
(void)({ const Value t53430 = P15_29761; ({ const Value t53431[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t53432[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_29762, undefined, t53432, uint32_t(1)); })}; invoke(t53430, NM(562), SITE(33454), t53431, uint32_t(2)); }); });
if (on14_29765) {
{
(void)({ const Value t53433 = P15_29761; ({ const Value t53434[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t53435[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29762, undefined, t53435, uint32_t(1)); }), Value(false)}; invoke(t53433, NM(349), SITE(33455), t53434, uint32_t(5)); }); });
(void)({ const Value t53436 = P15_29761; ({ const Value t53437[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t53438[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_29762, undefined, t53438, uint32_t(1)); }), Value(false)}; invoke(t53436, NM(476), SITE(33456), t53437, uint32_t(6)); }); });
for (Walk t53439(listed({Value(0.55), Value(0.95)})); t53439.next();) { Value x_29769 = t53439.now();
{
(void)({ const Value t53440 = P15_29761; ({ const Value t53441[] = {x_29769, Value(1.85), Value(0.14), ({ const Value t53442[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_29762, undefined, t53442, uint32_t(1)); }), Value(false)}; invoke(t53440, NM(349), SITE(33457), t53441, uint32_t(5)); }); });
(void)({ const Value t53443 = P15_29761; ({ const Value t53444[] = {Value((num(x_29769) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t53445[] = {({ Value t53446 = G.SHADE_3417; element(t53446, Jmod(num(add(seed2_29763, Value((less(x_29769, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_29762, undefined, t53445, uint32_t(1)); }), Value(false)}; invoke(t53443, NM(476), SITE(33458), t53444, uint32_t(6)); }); });
}
}
(void)({ const Value t53447 = P15_29761; ({ const Value t53448[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t53449[] = {({ const Value t53450 = K2_29760; ({ const Value t53451[] = {get(get(K2_29760, NM(207), SITE(33459)), NM(579), SITE(33460)), G.WHITE17_3410, Value((0.5 * num(get(get(K2_29760, NM(207), SITE(33461)), NM(576), SITE(33462)))))}; invoke(t53450, NM(556), SITE(33463), t53451, uint32_t(3)); }); }), Value(0.5)}; call(css12_29767, undefined, t53449, uint32_t(2)); }), Value(false)}; invoke(t53447, NM(562), SITE(33464), t53448, uint32_t(3)); }); });
}
}
(void)({ run9_29764; undefined; });
(void)({ time_29768; undefined; });
return undefined;
}
// boards9 111871
Value f3333(Value K2_30117, Value n3_30118, Value z_30119, Value i0_30120, Value N8_30121, Value x02_30122, Value dx_30123, Value SP_30124, Value Y_30125) { Globals& G = *now_; 
const Value t54133 = K2_30117; needObject(t54133); Value c2_30126 = get(t54133, NM(186), SITE(33839)); Value css12_30127 = get(t54133, NM(555), SITE(33840)); Value mixc18_30128 = get(t54133, NM(556), SITE(33841)); Value L5_30129 = get(t54133, NM(207), SITE(33842)); Value tone3_30130 = get(t54133, NM(372), SITE(33843)); Value world_30131 = get(t54133, NM(500), SITE(33844)); Value f3_30132 = get(t54133, NM(116), SITE(33845)); Value dz_30133 = get(t54133, NM(587), SITE(33846)); Value PX_30134 = get(t54133, NM(592), SITE(33847)); Value PY_30135 = get(t54133, NM(593), SITE(33848)); double m3_30136 = (num(f3_30132) / num(add(z_30119, dz_30133))); double F6_30137 = 260.0; Value sd_30138 = get(world_30131, NM(492), SITE(33849)); double D11_30139 = (less(z_30119, Value(200.0), 1) ? 5.0 : 2.6); double a2_30141 = std::floor(((num(i0_30120) * num(dx_30123)) / D11_30139)); double b_30142 = std::ceil(((num(add(i0_30120, N8_30121)) * num(dx_30123)) / D11_30139));
for (Walk t54134(listed({Value(1.0), Value(0.0)})); t54134.next();) { Value pale2_30144 = t54134.now();
{
Value post2_30145 = Value(array()); Value rail4_30146 = Value(array());
{ double i_30148 = a2_30141;
for (; (i_30148 < b_30142); (i_30148 = (i_30148 + 1.0))) {
{
double X_30149 = (i_30148 * D11_30139); double j_30150 = std::floor((X_30149 / F6_30137));
if (((((!equal(Value((less(({ const Value t54136[] = {sd_30138, add(Value(1770.0), n3_30118), Value(j_30150)}; call(G.hash_268, undefined, t54136, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_30144) || less(({ const Value t54137[] = {sd_30138, add(Value(1773.0), n3_30118), Value(j_30150)}; call(G.hash_268, undefined, t54137, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t54138[] = {K2_30117, Value(X_30149), TX(2251)}; call(G.share6_3514, undefined, t54138, uint32_t(3)); }), Value(0.6), 0)) || (less(z_30119, Value(130.0), 0) && !truthy(({ const Value t54139 = K2_30117; ({ const Value t54140[] = {Value(X_30149), Value(24.0)}; invoke(t54139, NM(598), SITE(33850), t54140, uint32_t(2)); }); })))) || less(({ const Value t54141 = get(K2_30117, NM(104), SITE(33851)); ({ const Value t54142[] = {Value(X_30149), z_30119}; invoke(t54141, NM(599), SITE(33852), t54142, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_30151 = ({ const Value t54143[] = {Value(X_30149), z_30119}; call(PX_30134, undefined, t54143, uint32_t(2)); }); Value y_30152 = f3334(X_30149, PY_30135, K2_30117, z_30119);
if ((less(x_30151, Value((num(get(get(K2_30117, NM(476), SITE(33853)), NM(7), SITE(33854))) - 20.0)), 0) || less(x_30151, add(get(K2_30117, NM(595), SITE(33855)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t54144 = post2_30145; ({ const Value t54145[] = {listed({x_30151, y_30152})}; invoke(t54144, NM(2), SITE(33856), t54145, uint32_t(1)); }); });
if ((less(({ const Value t54146[] = {sd_30138, add(Value(1776.0), n3_30118), Value(double(i32(i_30148) >> (u32(5.0) & 31)))}; call(G.hash_268, undefined, t54146, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t54147 = K2_30117; ({ const Value t54148[] = {Value((X_30149 + D11_30139)), Value(24.0)}; invoke(t54147, NM(598), SITE(33857), t54148, uint32_t(2)); }); })) && less(z_30119, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t54149 = rail4_30146; ({ const Value t54150[] = {listed({x_30151, y_30152, ({ const Value t54151[] = {Value((X_30149 + D11_30139)), z_30119}; call(PX_30134, undefined, t54151, uint32_t(2)); }), f3334((X_30149 + D11_30139), PY_30135, K2_30117, z_30119)})}; invoke(t54149, NM(2), SITE(33858), t54150, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_30145, SITE(33859)))) {
continue;
}
Value col_30147 = ({ const Value t54152[] = {({ const Value t54153[] = {z_30119, ({ const Value t54154 = L5_30129; ({ const Value t54155[] = {(truthy(pale2_30144) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t54154, NM(193), SITE(33860), t54155, uint32_t(1)); }); })}; call(tone3_30130, undefined, t54153, uint32_t(2)); }), get(L5_30129, NM(104), SITE(33861)), Value((0.1 + (0.4 * (1.0 - num(get(L5_30129, NM(576), SITE(33862)))))))}; call(mixc18_30128, undefined, t54152, uint32_t(3)); });
(void)({ const Value t54156 = c2_30126; invoke(t54156, NM(119), SITE(33863), nullptr, uint32_t(0)); });
for (Walk t54157(rail4_30146); t54157.next();) { const Value t54158 = listOf(t54157.now()); Value x_30153 = element(t54158, 0.0); Value y_30154 = element(t54158, 1.0); Value x2_30155 = element(t54158, 2.0); Value y2_30156 = element(t54158, 3.0);
for (Walk t54159((less(z_30119, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t54159.next();) { Value h4_30157 = t54159.now();
{
(void)({ const Value t54160 = c2_30126; ({ const Value t54161[] = {x_30153, Value((num(y_30154) - (num(h4_30157) * m3_30136)))}; invoke(t54160, NM(326), SITE(33864), t54161, uint32_t(2)); }); });
(void)({ const Value t54162 = c2_30126; ({ const Value t54163[] = {x2_30155, Value((num(y2_30156) - (num(h4_30157) * m3_30136)))}; invoke(t54162, NM(276), SITE(33865), t54163, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54165 = ({ const Value t54164[] = {col_30147, Value(0.95)}; call(css12_30127, undefined, t54164, uint32_t(2)); }); set(c2_30126, NM(289), t54165, SITE(33866)); t54165; });
(void)({ const double t54166 = Jmax(0.8, (0.15 * m3_30136)); set(c2_30126, NM(290), Value(t54166), SITE(33867)); t54166; });
(void)({ const Value t54167 = c2_30126; invoke(t54167, NM(291), SITE(33868), nullptr, uint32_t(0)); });
(void)({ const Value t54168 = c2_30126; invoke(t54168, NM(119), SITE(33869), nullptr, uint32_t(0)); });
for (Walk t54169(post2_30145); t54169.next();) { const Value t54170 = listOf(t54169.now()); Value x_30158 = element(t54170, 0.0); Value y_30159 = element(t54170, 1.0);
{
(void)({ const Value t54171 = c2_30126; ({ const Value t54172[] = {x_30158, y_30159}; invoke(t54171, NM(326), SITE(33870), t54172, uint32_t(2)); }); });
(void)({ const Value t54173 = c2_30126; ({ const Value t54174[] = {x_30158, Value((num(y_30159) - (1.5 * m3_30136)))}; invoke(t54173, NM(276), SITE(33871), t54174, uint32_t(2)); }); });
}
}
(void)({ const double t54175 = Jmax(0.9, (0.14 * m3_30136)); set(c2_30126, NM(290), Value(t54175), SITE(33872)); t54175; });
(void)({ const Value t54176 = c2_30126; invoke(t54176, NM(291), SITE(33873), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 117371
Value w3487(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1];   
return f3409(K2_31138, Q6_31139, 46.3);
}
// function 117385
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31254 = c.fn->held_()[0]; const double n3_31268 = num(c.fn->held_()[1]);  Value q2_31271 = c[0]; 
Value h4_31272 = ({ const Value t56931[] = {q2_31271}; call(G.hx5_3680, undefined, t56931, uint32_t(1)); });
return ({ const Value t56932 = K2_31254; ({ const Value t56933[] = {({ const Value t56934 = K2_31254; ({ const Value t56935[] = {({ const Value t56936 = K2_31254; ({ const Value t56937[] = {({ const Value t56938 = get(K2_31254, NM(207), SITE(35533)); ({ const Value t56939[] = {h4_31272}; invoke(t56938, NM(193), SITE(35534), t56939, uint32_t(1)); }); }), listed({Value(((num(element(h4_31272, 0.0)) * 0.86) + 8.0)), Value(((num(element(h4_31272, 1.0)) * 0.78) + 5.0)), Value(((num(element(h4_31272, 2.0)) * 0.68) + 3.0))}), Value(n3_31268)}; invoke(t56936, NM(556), SITE(35535), t56937, uint32_t(3)); }); }), get(get(K2_31254, NM(207), SITE(35536)), NM(104), SITE(35537)), Value(0.06)}; invoke(t56934, NM(556), SITE(35538), t56935, uint32_t(3)); }); })}; invoke(t56932, NM(555), SITE(35539), t56933, uint32_t(1)); }); });
}
// function 117474
Value w3504(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31323 = c.fn->held_()[0]; const Value K2_31317 = c.fn->held_()[1]; const Value Q6_31318 = c.fn->held_()[2]; const Value U2_31319 = c.fn->held_()[3]; const double X_31324 = num(c.fn->held_()[4]); const Value i_31322 = c.fn->held_()[5];   
return ({ const Value t57087 = (less(({ const Value t57086[] = {Value(0.0)}; call(r4_31323, undefined, t57086, uint32_t(1)); }), Value(0.78), 1) ? G.drill_7805 : G.heap4_7806); ({ const Value t57088[] = {K2_31317, Q6_31318, U2_31319, Value(X_31324), i_31322}; call(t57087, undefined, t57088, uint32_t(5)); }); });
}
// census 118386
Value f3597(Value w_31967, Value Q6_31968, Value a2_31969, Value b_31970, Value rec_31971, Value st6_31972) { Globals& G = *now_; if (missing(st6_31972)) st6_31972 = Value(object()); 
double mid6_31973 = (num(add(a2_31969, b_31970)) / 2.0); Value K2_31974 = ({ Obj* t58712 = object(25); t58712->put(NM(1720), rec_31971); t58712->put(NM(500), w_31967); t58712->put(NM(103), Value(mid6_31973)); t58712->put(NM(498), a2_31969); t58712->put(NM(499), b_31970); t58712->put(NM(476), made(SHAPE(33), {a2_31969, Value((-1000000.0))})); t58712->put(NM(595), b_31970); t58712->put(NM(591), Value(0.0)); t58712->put(NM(856), Value(0.0)); t58712->put(NM(116), Value(1.0)); t58712->put(NM(587), Value(0.0)); t58712->put(NM(857), Value(0.0)); t58712->put(NM(592), Value(function(w3598, "PX", 1, {}, 2))); t58712->put(NM(593), Value(function(w3599, "PY", 1, {}, 2))); t58712->put(NM(527), Value(function(w3600, "span", 2, {a2_31969, b_31970}, 2))); t58712->put(NM(186), G.NOTHING_3724); t58712->put(NM(555), Value(function(w3601, "css", 0, {}, 2))); t58712->put(NM(556), Value(function(w3602, "mixc", 1, {}, 2))); t58712->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58712->put(NM(645), Value(0.0)); t58712->put(NM(488), Value(13.0)); t58712->put(NM(502), Value(20.0)); t58712->put(NM(450), Value(array())); t58712->put(NM(207), made(SHAPE(580), {Value(function(w3603, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58712, st6_31972); Value{t58712}; });
if (truthy(get(Q6_31968, NM(619), SITE(36616)))) {
(void)f3523(K2_31974, Q6_31968);
} else {
(void)({ Value t58713 = get(Q6_31968, NM(57), SITE(36617)); f3580(K2_31974, Q6_31968, t58713, Value(1000000000.0), Value(0.0), Value(function(w3604, "", 1, {}, 2))); });
}
if (!truthy(get(st6_31972, NM(158), SITE(36618)))) {
(void)f3455(K2_31974, Q6_31968);
}
return undefined;
}
// r4 120555
Value f3699(double q2_32810, Value sd_32779, Value n3_32752, Box* i_32801) { Globals& G = *now_; 
return ({ const Value t60561[] = {sd_32779, add(add(Value(3060.0), n3_32752), Value((q2_32810 * 50.0))), i_32801->v}; call(G.hash_268, undefined, t60561, uint32_t(3)); });
}
// r4 122603
Value f3785(double e_33474, Value sd_33461, Value n3_33446, Box* i_33464) { Globals& G = *now_; 
return ({ const Value t61810[] = {sd_33461, Value(((3560.0 + (num(n3_33446) * 10.0)) + e_33474)), i_33464->v}; call(G.hash_268, undefined, t61810, uint32_t(3)); });
}
// seen4 122794
Value f3796(double a2_33532, double b_33533, Value K2_33515, double L0_33522, double nb_33523, Value hide_33524) { Globals& G = *now_; 
if (truthy(get(K2_33515, NM(660), SITE(38592)))) {
return Value(100000.0);
}
Value t_33534 = Value((-100000.0));
{ Value q2_33535 = ({ const Value t61952[] = {Value(std::floor(((a2_33532 - L0_33522) / G.BIN2_3977))), Value(0.0), Value((nb_33523 - 1.0))}; call(G.clamp4_264, undefined, t61952, uint32_t(3)); });
for (; ({ Value t61954 = q2_33535; less(t61954, ({ const Value t61953[] = {Value(std::floor(((b_33533 - L0_33522) / G.BIN2_3977))), Value(0.0), Value((nb_33523 - 1.0))}; call(G.clamp4_264, undefined, t61953, uint32_t(3)); }), 2); }); (q2_33535 = Value((num(q2_33535) + 1.0)))) {
if (({ Value t61955 = element(hide_33524, q2_33535); less(t61955, t_33534, 1); })) {
(void)(t_33534 = element(hide_33524, q2_33535));
}
} }
return t_33534;
}
// function 122845
Value w3806(const Call& c) { (void)c;   const Value c2_33587 = c.fn->held_()[0];   
return ({ const Value t62134 = c2_33587; invoke(t62134, NM(204), SITE(38721), nullptr, uint32_t(0)); });
}
// function 123144
Value w3829(const Call& c) { (void)c;     Value v_33839 = c[0]; 
return Value((num(v_33839) * 0.55));
}
// function 123716
Value w3898(const Call& c) { (void)c;   const Value c2_34236 = c.fn->held_()[0];  Value v_34271 = c[0]; Value e_34272 = c[1]; 
return ({ const Value t63830 = c2_34236; const Value t63831 = element(t63830, (truthy(e_34272) ? TX(257) : TX(258))); ({ const Value t63832[] = {element(v_34271, 0.0), element(v_34271, 1.0)}; call(t63831, t63830, t63832, uint32_t(2)); }); });
}
// flag2 124565
Value f3966(Value K2_34773, Value P15_34774, double a2_34775, double h4_34776, Value q2_34777, Value t_34778, Value seed2_34779) { Globals& G = *now_; if (missing(seed2_34779)) seed2_34779 = Value(0.0); 
Value f3_34780 = ({ const Value t65236[] = {K2_34773}; call(G.near6_3171, undefined, t65236, uint32_t(1)); }); double sw_34781 = ({ double t65238 = (0.12 * std::sin(num(add(Value(((num(get(K2_34773, NM(502), SITE(40104))) * 2.1) + (a2_34775 * 1.7))), seed2_34779)))); (t65238 + (num(({ const Value t65237 = get(get(K2_34773, NM(501), SITE(40105)), NM(578), SITE(40106)); truthy(t65237) ? t65237 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65239 = P15_34774; ({ const Value t65240[] = {listed({listed({listed({Value(a2_34775), Value(0.0)}), listed({Value(a2_34775), Value(h4_34776)}), listed({Value((a2_34775 + 0.62)), Value(h4_34776)})})}), ({ const Value t65241[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34780, undefined, t65241, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34774, NM(302), SITE(40107))))))}; invoke(t65239, NM(210), SITE(40108), t65240, uint32_t(3)); }); });
(void)({ const Value t65242 = P15_34774; ({ const Value t65243[] = {listed({listed({Value((a2_34775 + 0.02)), Value((h4_34776 - 0.02))}), listed({Value((a2_34775 + 0.6)), Value((h4_34776 - 0.02))}), listed({Value(((a2_34775 + 0.62) + sw_34781)), Value((h4_34776 * 0.56))}), listed({Value(((a2_34775 + 0.58) + (sw_34781 * 1.7))), Value((h4_34776 * 0.24))}), listed({Value((a2_34775 + 0.03)), Value((h4_34776 * 0.24))})}), ({ const Value t65244[] = {q2_34777}; call(f3_34780, undefined, t65244, uint32_t(1)); })}; invoke(t65242, NM(562), SITE(40109), t65243, uint32_t(2)); }); });
if (truthy(t_34778)) {
(void)({ const Value t65245[] = {K2_34773, P15_34774, t_34778, Value(((a2_34775 + 0.32) + (sw_34781 * 0.5))), Value((h4_34776 * 0.96)), Value(Jmin(0.44, ((h4_34776 * 0.68) / num(lengthOf(({ Arr* t65246 = array(1); spread(t65246, t_34778); Value{t65246}; }), SITE(40110)))))), ({ const Value t65247 = K2_34773; ({ const Value t65248[] = {({ const Value t65249 = K2_34773; ({ const Value t65250[] = {({ const Value t65251 = get(K2_34773, NM(207), SITE(40111)); ({ const Value t65252[] = {(less(({ Value t65254 = ({ Value t65253 = element(q2_34777, 0.0); add(t65253, element(q2_34777, 1.0)); }); add(t65254, element(q2_34777, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3884)}; invoke(t65251, NM(193), SITE(40112), t65252, uint32_t(1)); }); }), get(get(K2_34773, NM(207), SITE(40113)), NM(104), SITE(40114)), Value(0.1)}; invoke(t65249, NM(556), SITE(40115), t65250, uint32_t(3)); }); })}; invoke(t65247, NM(555), SITE(40116), t65248, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t65245, uint32_t(7)); });
}
return undefined;
}
// trails 125957
Value f4005(Value K2_35132) { Globals& G = *now_; 
const Value t66260 = K2_35132; needObject(t66260); Value c2_35133 = get(t66260, NM(186), SITE(40680)); Value L5_35134 = get(t66260, NM(207), SITE(40681)); Value css12_35135 = get(t66260, NM(555), SITE(40682)); Value PX_35136 = get(t66260, NM(592), SITE(40683)); Value PY_35137 = get(t66260, NM(593), SITE(40684)); Value world_35138 = get(t66260, NM(500), SITE(40685)); Value f3_35139 = get(t66260, NM(116), SITE(40686)); Value dz_35140 = get(t66260, NM(587), SITE(40687)); double n3_35141 = ({ Value t66263 = ({ const Value t66261[] = {K2_35132}; call(G.eve3_3904, undefined, t66261, uint32_t(1)); }); (num(t66263) * num(({ const Value t66262[] = {get(K2_35132, NM(645), SITE(40688)), Value(0.55), Value(1.7)}; call(G.ease_267, undefined, t66262, uint32_t(3)); }))); });
if (truthy(({ const bool t66264 = (n3_35141 < 0.02); t66264 ? Value(t66264) : get(get(K2_35132, NM(501), SITE(40689)), NM(720), SITE(40690)); }))) {
return undefined;
}
Value t_35142 = ({ const Value t66265 = world_35138; ({ const Value t66266[] = {get(K2_35132, NM(103), SITE(40691)), Value(function(w4006, "", 1, {}, 2))}; invoke(t66265, NM(267), SITE(40692), t66266, uint32_t(2)); }); });
if (less(t_35142, Value(0.1), 0)) {
return undefined;
}
double len3_35144 = (5.0 + (16.0 * num(({ const Value t66267[] = {Value((num(get(K2_35132, NM(645), SITE(40693))) / 2.0))}; call(G.clamp4_264, undefined, t66267, uint32_t(1)); }))));
(void)({ const Value t66268 = c2_35133; invoke(t66268, NM(35), SITE(40694), nullptr, uint32_t(0)); });
(void)({ const Value t66269 = TX(742); set(c2_35133, NM(517), t66269, SITE(40695)); t66269; });
(void)({ const Value t66273 = ({ const Value t66271 = ({ const Value t66270 = get(K2_35132, NM(1765), SITE(40696)); truthy(t66270) ? t66270 : Value(array()); }); ({ const Value t66272[] = {Value(0.0), Value(24.0)}; invoke(t66271, NM(74), SITE(40697), t66272, uint32_t(2)); }); }); ({ const Value t66274[] = {Value(function(w4009, "", 2, {Value(n3_35141), t_35142, PX_35136, Value(len3_35144), K2_35132, PY_35137, c2_35133, css12_35135, f3_35139, dz_35140, world_35138}, 2))}; invoke(t66273, NM(21), SITE(40698), t66274, uint32_t(1)); }); });
{ double i_35163 = std::floor(((num(get(K2_35132, NM(498), SITE(40699))) - 40.0) / 27.0));
for (; ({ double t66276 = i_35163; (t66276 <= (num(add(get(K2_35132, NM(499), SITE(40700)), Value(40.0))) / 27.0)); }); (i_35163 = (i_35163 + 1.0))) {
{
Value u_35164 = ({ const Value t66277[] = {get(world_35138, NM(492), SITE(40701)), Value(4821.0), Value(i_35163)}; call(G.hash_268, undefined, t66277, uint32_t(3)); });
if (less(u_35164, Value(0.62), 1)) {
continue;
}
double X_35165 = (num(({ double t66279 = i_35163; add(Value(t66279), ({ const Value t66278[] = {get(world_35138, NM(492), SITE(40702)), Value(4822.0), Value(i_35163)}; call(G.hash_268, undefined, t66278, uint32_t(3)); })); })) * 27.0);
(void)({ Value t66280 = (less(u_35164, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f4008(Value(X_35165), 34.4, 0.68, 0.1, t66280, ((0.5 * n3_35141) * num(t_35142)), PX_35136, len3_35144, K2_35132, PY_35137, c2_35133, css12_35135, f3_35139, dz_35140, world_35138); });
if (less(u_35164, Value(0.3), 0)) {
(void)({ Value t66281 = G.RED17_3888; f4008(Value((X_35165 + 9.0)), 33.9, 0.8, 0.09, t66281, ((0.5 * n3_35141) * num(t_35142)), PX_35136, len3_35144, K2_35132, PY_35137, c2_35133, css12_35135, f3_35139, dz_35140, world_35138); });
}
}
} }
(void)({ const Value t66282 = c2_35133; invoke(t66282, NM(40), SITE(40703), nullptr, uint32_t(0)); });
return undefined;
}
// h4 129055
Value f4029(double q3_35362, Value sd_35353, bool asia2_35351, Box* i_35354, double k_35352, Value n3_35345) { Globals& G = *now_; 
return ({ const Value t66718[] = {sd_35353, Value(((asia2_35351 ? 1400.0 : 3400.0) + q3_35362)), add(i_35354->v, Value(k_35352)), n3_35345}; call(G.hash_268, undefined, t66718, uint32_t(4)); });
}
// one11 129606
double f4108(Value x_36013, Value y_36014, Value d_36015) { 
return (std::fabs((num(x_36013) - num(y_36014))) / Jmax(num(d_36015), 3.0));
}
// bedOf2 129896
double f4190(Value X_36302, double v_36303, double mid6_36274, Value Q6_36265, Value cut3_36261, Value sd_36266) { Globals& G = *now_; 
return ({ double t68292 = ({ double t68291 = ({ double t68289 = (v_36303 + ({ double t68287 = (num(X_36302) - mid6_36274); (t68287 * num((equal(get(Q6_36265, NM(152), SITE(42142)), Value(21.0)) ? get(cut3_36261, NM(1058), SITE(42141)) : Value(0.0)))); })); (t68289 + (1.1 * num(({ const Value t68288[] = {sd_36266, Value(990.0), Value((num(X_36302) / 17.0))}; call(G.noise_269, undefined, t68288, uint32_t(3)); })))); }); (t68291 + (0.35 * num(({ const Value t68290[] = {sd_36266, Value(991.0), Value((num(X_36302) / 4.3))}; call(G.noise_269, undefined, t68290, uint32_t(3)); })))); }); (t68292 / num(get(Q6_36265, NM(819), SITE(42143)))); });
}
// function 130252
Value w4245(const Call& c) { (void)c;   const double X_36829 = num(c.fn->held_()[0]);  Value q2_36845 = c[0]; 
return Value(((X_36829 > (num(get(q2_36845, NM(103), SITE(42645))) - 14.0)) && less(Value(X_36829), add(get(q2_36845, NM(101), SITE(42646)), Value(14.0)), 0)));
}
// shuto 130636
Value f4313(Value sc_37324, Value L5_37325, Value at19_37326, Value out10_37327) { Globals& G = *now_; 
Value w_37328 = get(sc_37324, NM(4), SITE(43186)); Value S03_37329 = get(out10_37327, NM(103), SITE(43187)); Value S110_37330 = add(S03_37329, get(out10_37327, NM(85), SITE(43188))); Value list5_37331 = get(out10_37327, NM(100), SITE(43189)); Value all6_37332 = f930(w_37328, S03_37329, S110_37330, list5_37331);
if ((!truthy(lengthOf(all6_37332, SITE(43190))) && !truthy(({ const Value t69872 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69873[] = {Value(function(w4314, "", 1, {w_37328, S03_37329, list5_37331, S110_37330}, 2))}; invoke(t69872, NM(73), SITE(43191), t69873, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37334 = construct(global(NM(679), SITE(43192)), nullptr, uint32_t(0));
{ Box* a2_37341 = box(S03_37329);
for (bool t69874 = false;; t69874 = true) { if (t69874) { a2_37341 = box(a2_37341->v); (void)(a2_37341->v = add(a2_37341->v, Value(10.0)));
 } if (!({ Value t69875 = a2_37341->v; less(t69875, Value((num(S110_37330) - 0.01)), 0); })) break;
{
Value b_37342 = add(a2_37341->v, Value(10.0)); Value has10_37343 = ({ const Value t69876 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69877[] = {Value(function(w4317, "", 1, {w_37328, Value(reinterpret_cast<uint64_t>(a2_37341), 0), list5_37331}, 2))}; invoke(t69876, NM(70), SITE(43193), t69877, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37343, SITE(43194)))) {
continue;
}
Value A3_37344 = f4316(a2_37341->v, C7_37334, sc_37324, out10_37327); Value B14_37345 = f4316(b_37342, C7_37334, sc_37324, out10_37327); Value up6_37346 = ({ const Value t69878[] = {w_37328, add(a2_37341->v, Value(5.0))}; call(G.noiseAt_1811, undefined, t69878, uint32_t(2)); }); Value pane10_37347 = ({ const Value t69880 = up6_37346; !truthy(t69880) ? t69880 : ({ const Value t69879[] = {w_37328, a2_37341->v}; call(G.clearWall_1812, undefined, t69879, uint32_t(2)); }); });
for (Walk t69881(has10_37343); t69881.next();) { Value side8_37349 = t69881.now();
{

(void)f4318((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t69882[] = {G.CONCRETE3_4261, Value(0.62)}; call(G.sh_4267, undefined, t69882, uint32_t(2)); }), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345);
(void)f4318(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4261, at19_37326, side8_37349, L5_37325, A3_37344, B14_37345);
(void)({ Value t69884 = get(G.WALL_1802, NM(227), SITE(43195)); f4318((-0.03), Value(0.93), (-0.03), t69884, ({ const Value t69883[] = {G.CONCRETE3_4261, Value(0.86)}; call(G.sh_4267, undefined, t69883, uint32_t(2)); }), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345); });
(void)({ Value t69886 = get(G.WALL_1802, NM(227), SITE(43196)); Value t69887 = get(G.WALL_1802, NM(227), SITE(43197)); f4318((-0.03), t69886, 0.3, t69887, ({ const Value t69885[] = {G.CONCRETE3_4261, Value(1.05)}; call(G.sh_4267, undefined, t69885, uint32_t(2)); }), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345); });
(void)({ Value t69889 = get(G.WALL_1802, NM(227), SITE(43198)); f4318(0.3, Value((-1.2)), 0.3, t69889, ({ const Value t69888[] = {G.CONCRETE3_4261, Value(0.8)}; call(G.sh_4267, undefined, t69888, uint32_t(2)); }), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345); });
if (truthy(({ const bool t69890 = less(side8_37349, Value(0.0), 0); !t69890 ? Value(t69890) : up6_37346; }))) {
{
(void)({ Value t69891 = get(G.WALL_1802, NM(227), SITE(43199)); Value t69892 = get(G.WALL_1802, NM(1415), SITE(43200)); f4318(0.1, t69891, 0.1, t69892, (truthy(pane10_37347) ? G.CLEAR4_4263 : G.PANEL3_4262), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345); });
if (!truthy(pane10_37347)) {
(void)f4318(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t69893[] = {G.PANEL3_4262, Value(0.84)}; call(G.sh_4267, undefined, t69893, uint32_t(2)); }), at19_37326, side8_37349, L5_37325, A3_37344, B14_37345);
}
(void)({ double t69894 = (num(get(G.WALL_1802, NM(1415), SITE(43201))) - 0.1); Value t69895 = add(get(G.WALL_1802, NM(1415), SITE(43202)), Value(0.1)); f4318(0.06, Value(t69894), 0.06, t69895, G.RAIL_4265, at19_37326, side8_37349, L5_37325, A3_37344, B14_37345); });
(void)({ const Value t69896 = sc_37324; ({ const Value t69897[] = {L5_37325, A3_37344, at19_37326, Value((num(side8_37349) * num(add(({ Value t69898 = f4315(A3_37344, side8_37349); add(t69898, get(G.WALL_1802, NM(442), SITE(43203))); }), Value(0.1))))), Value(0.12), Value(({ Value t69899 = get(G.WALL_1802, NM(1415), SITE(43204)); (num(t69899) - num(get(G.WALL_1802, NM(227), SITE(43205)))); })), Value(0.16), G.STEEL6_4264, get(G.WALL_1802, NM(227), SITE(43206))}; invoke(t69896, NM(1097), SITE(43207), t69897, uint32_t(9)); }); });
}
}
for (Walk t69900((truthy(Jmod(num(a2_37341->v), 40.0)) ? listed({add(a2_37341->v, Value(2.0))}) : listed({add(a2_37341->v, Value(2.0)), add(a2_37341->v, Value(8.0))}))); t69900.next();) { Value X_37360 = t69900.now();
{
Value p_37361 = (equal(X_37360, a2_37341->v) ? A3_37344 : ({ const Value t69901 = sc_37324; ({ const Value t69902[] = {X_37360, out10_37327}; invoke(t69901, NM(178), SITE(43208), t69902, uint32_t(2)); }); })); double o_37362 = (num(side8_37349) * (num(({ Value t69903 = f4315(p_37361, side8_37349); add(t69903, get(G.WALL_1802, NM(442), SITE(43209))); })) - 0.05));
(void)({ const Value t69904 = get(out10_37327, NM(1088), SITE(43210)); ({ const Value t69905[] = {made(SHAPE(672), {({ const Value t69906[] = {p_37361, Value(o_37362), add(get(p_37361, NM(542), SITE(43211)), Value(0.8))}; call(at19_37326, undefined, t69906, uint32_t(3)); }), Value(0.12), G.LENS2_4266})}; invoke(t69904, NM(2), SITE(43212), t69905, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t69907(all6_37332); t69907.next();) { Value m3_37363 = t69907.now();
{
Value p_37364 = f4316(get(m3_37363, NM(103), SITE(43213)), C7_37334, sc_37324, out10_37327); Value d_37365 = get(m3_37363, NM(271), SITE(43214)); double o_37366 = (num(d_37365) * num(({ Value t69908 = f4315(p_37364, d_37365); add(t69908, get(G.MAST_1801, NM(442), SITE(43215))); }))); Value q2_37367 = get(G.WALL_1802, NM(227), SITE(43216));
(void)({ const Value t69909 = sc_37324; ({ const Value t69910[] = {L5_37325, p_37364, at19_37326, Value(o_37366), Value(0.2), Value((num(get(G.MAST_1801, NM(227), SITE(43217))) - num(q2_37367))), Value(0.2), G.STEEL6_4264, q2_37367}; invoke(t69909, NM(1097), SITE(43218), t69910, uint32_t(9)); }); });
(void)({ const Value t69911 = sc_37324; ({ const Value t69912[] = {L5_37325, p_37364, at19_37326, Value((o_37366 - (num(d_37365) * (num(get(G.MAST_1801, NM(270), SITE(43219))) / 2.0)))), get(G.MAST_1801, NM(270), SITE(43220)), Value(0.1), Value(0.12), G.STEEL6_4264, Value((num(get(G.MAST_1801, NM(227), SITE(43221))) - 0.06))}; invoke(t69911, NM(1097), SITE(43222), t69912, uint32_t(9)); }); });
(void)({ const Value t69913 = sc_37324; ({ const Value t69914[] = {L5_37325, p_37364, at19_37326, Value((o_37366 - (num(d_37365) * num(get(G.MAST_1801, NM(270), SITE(43223)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1801, NM(227), SITE(43224))) - 0.1))}; invoke(t69913, NM(1097), SITE(43225), t69914, uint32_t(9)); }); });
(void)({ const Value t69915 = get(out10_37327, NM(197), SITE(43226)); ({ const Value t69916[] = {made(SHAPE(673), {({ const Value t69917[] = {p_37364, Value((o_37366 - (num(d_37365) * num(get(G.MAST_1801, NM(270), SITE(43227)))))), Value((num(({ Value t69918 = get(p_37364, NM(542), SITE(43228)); add(t69918, get(G.MAST_1801, NM(227), SITE(43229))); })) - 0.2))}; call(at19_37326, undefined, t69917, uint32_t(3)); }), Value((truthy(get(m3_37363, NM(613), SITE(43230))) ? 2.6 : 3.0)), ({ Value t69919 = G.GLOW_4269; element(t69919, num(get(m3_37363, NM(613), SITE(43231)))); }), Value(0.8), Value(1.0), ({ const Value t69920[] = {p_37364, Value((o_37366 - (num(d_37365) * num(add(get(G.MAST_1801, NM(270), SITE(43232)), Value(1.4)))))), add(get(p_37364, NM(542), SITE(43233)), Value(0.05))}; call(at19_37326, undefined, t69920, uint32_t(3)); })})}; invoke(t69915, NM(2), SITE(43234), t69916, uint32_t(1)); }); });
}
}
return undefined;
}
// fr 130954
Value f4322(Value c2_37383, Value sc_37369) { 
return ({ const Value t70003 = sc_37369; ({ const Value t70004[] = {c2_37383}; invoke(t70003, NM(584), SITE(43290), t70004, uint32_t(1)); }); });
}
// oo 134690
double f4475(Value X_38641) { 
return ({ double t71939 = ({ double t71938 = ((-1.85) + (0.17 * std::sin(((num(X_38641) / 4.1) + 1.0)))); (t71938 + (0.08 * std::sin((num(X_38641) / 1.7)))); }); (t71939 + (less(X_38641, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38641) - 78.0), 2.0)) : 0.0)); });
}
// function 134785
Value w4488(const Call& c) { (void)c;   const Value L5_38459 = c.fn->held_()[0]; const Value out10_38458 = c.fn->held_()[1];  Value i_38717 = c[0]; Value X_38718 = c[1]; Value h4_38719 = c[2]; 
if (less(({ const Value t72030[] = {Value(0.0)}; call(h4_38719, undefined, t72030, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t72035 = add(L5_38459, Value((9.0 * num(({ const Value t72031[] = {Value(1.0)}; call(h4_38719, undefined, t72031, uint32_t(1)); }))))); double t72036 = (1.5 + (3.0 * num(({ const Value t72032[] = {Value(2.0)}; call(h4_38719, undefined, t72032, uint32_t(1)); })))); double t72037 = (0.3 + (0.6 * num(({ const Value t72033[] = {Value(3.0)}; call(h4_38719, undefined, t72033, uint32_t(1)); })))); f4448(X_38718, t72035, t72036, t72037, (less(({ const Value t72034[] = {Value(4.0)}; call(h4_38719, undefined, t72034, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_38458); });
}
{ double k_38720 = 0.0;
for (; (k_38720 < 2.0); (k_38720 = (k_38720 + 1.0))) {
if (less(({ const Value t72039[] = {Value(5.0), Value(k_38720)}; call(h4_38719, undefined, t72039, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t72042 = add(X_38718, Value((5.0 * num(({ const Value t72040[] = {Value(6.0), Value(k_38720)}; call(h4_38719, undefined, t72040, uint32_t(2)); }))))); Value t72043 = add(L5_38459, Value((9.6 * num(({ const Value t72041[] = {Value(7.0), Value(k_38720)}; call(h4_38719, undefined, t72041, uint32_t(2)); }))))); f4448(t72042, t72043, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_38458); });
}
} }
return undefined;
}
// lines7 134852
Value f4499(double s2_38769, Value w_38737) { 
Value q2_38770 = ({ const Value t72149 = w_38737; ({ const Value t72150[] = {Value(s2_38769)}; invoke(t72149, NM(497), SITE(44266), t72150, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72153 = (3.7 * (num(({ Value t72151 = get(q2_38770, NM(126), SITE(44267)); add(t72151, get(q2_38770, NM(302), SITE(44268))); })) - 1.0)); add(Value(t72153), ({ const Value t72152 = get(q2_38770, NM(1422), SITE(44269)); truthy(t72152) ? t72152 : Value(0.0); })); }), Value(1.78))});
}
// round11 135049
Value f4522(Value sc_38921, Value x_38922, Value z_38923, Value s2_38924, double own9_38925) { Globals& G = *now_; 
Value M7_38926 = ({ const Value t72303 = sc_38921; Value t72302 = get(t72303, NM(227), SITE(44317)); if (t72302.none()) { t72302 = construct(global(NM(679), SITE(44319)), nullptr, uint32_t(0)); set(t72303, NM(227), t72302, SITE(44318)); } t72302; });
if (less(get(M7_38926, NM(111), SITE(44320)), Value(900.0), 1)) {
(void)({ const Value t72304 = M7_38926; invoke(t72304, NM(530), SITE(44321), nullptr, uint32_t(0)); });
}
double m3_38927 = own9_38925; double n3_38928 = 0.0; double h4_38929 = 0.0; double r4_38930 = 0.0;
double a2_38931 = std::ceil(({ double t72305 = (num(s2_38924) - G.SEEN2_4424); (t72305 / G.KNOT_4134); })); double b_38932 = std::floor(({ Value t72306 = add(s2_38924, Value(G.SEEN2_4424)); (num(t72306) / G.KNOT_4134); }));
{ double i_38933 = a2_38931;
for (; (i_38933 <= b_38932); (i_38933 = (i_38933 + 1.0))) {
{
Value q2_38934 = ({ const Value t72308 = get(sc_38921, NM(174), SITE(44322)); ({ const Value t72309[] = {Value(i_38933)}; invoke(t72308, NM(1854), SITE(44323), t72309, uint32_t(1)); }); }); double d_38935 = ({ double t72310 = (num(element(q2_38934, 0.0)) - num(x_38922)); Jhypot(t72310, (num(element(q2_38934, 1.0)) - num(z_38923))); });
Value y_38936 = ({ const Value t72311 = M7_38926; ({ const Value t72312[] = {Value(i_38933)}; invoke(t72311, NM(75), SITE(44324), t72312, uint32_t(1)); }); });
if (({ Value t72313 = y_38936; equal(t72313, ({ 0.0; undefined; })); })) {
(void)({ const Value t72314 = M7_38926; ({ const Value t72315[] = {Value(i_38933), (y_38936 = listed({({ const Value t72316 = get(sc_38921, NM(4), SITE(44325)); ({ const Value t72317[] = {Value(({ double t72318 = i_38933; (t72318 * G.KNOT_4134); }))}; invoke(t72316, NM(42), SITE(44326), t72317, uint32_t(1)); }); }), ({ const Value t72319[] = {get(sc_38921, NM(4), SITE(44327)), Value(({ double t72320 = i_38933; (t72320 * G.KNOT_4134); }))}; call(G.rimAt_4433, undefined, t72319, uint32_t(2)); })}))}; invoke(t72314, NM(76), SITE(44328), t72315, uint32_t(2)); }); });
}
(void)(m3_38927 = Jmin(m3_38927, d_38935));
double g_38937 = (10000000000.0 / ((((d_38935 * d_38935) * d_38935) * d_38935) + 6000000000000.0));
(void)(n3_38928 = (n3_38928 + g_38937));
(void)(h4_38929 = ({ double t72321 = h4_38929; (t72321 + (g_38937 * num(element(y_38936, 0.0)))); }));
(void)(r4_38930 = ({ double t72322 = r4_38930; (t72322 + (g_38937 * num(element(y_38936, 1.0)))); }));
}
} }
(void)({ Value t72325 = G.Q_4434; ({ const Value t72324 = ({ const Value t72323[] = {Value((m3_38927 / own9_38925)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72323, uint32_t(3)); }); set(t72325, NM(61), t72324, SITE(44329)); t72324; }); });
(void)({ Value t72328 = G.Q_4434; ({ const double t72327 = ({ double t72326 = h4_38929; (t72326 / n3_38928); }); set(t72328, NM(140), Value(t72327), SITE(44330)); t72327; }); });
(void)({ Value t72330 = G.Q_4434; ({ const double t72329 = m3_38927; set(t72330, NM(302), Value(t72329), SITE(44331)); t72329; }); });
(void)({ Value t72333 = G.Q_4434; ({ const double t72332 = ({ double t72331 = r4_38930; (t72331 / n3_38928); }); set(t72333, NM(60), Value(t72332), SITE(44332)); t72332; }); });
return G.Q_4434;
}
// ground4 135236
Value f4541(Value sc_39147, Value L5_39148, Value i_39149, Value at19_39150, Value out10_39151) { Globals& G = *now_; 
Value T6_39152 = ({ const Value t72572[] = {sc_39147, L5_39148, at19_39150, out10_39151}; call(G.tools_4454, undefined, t72572, uint32_t(4)); }); const Value t72573 = T6_39152; needObject(t72573); Value a2_39153 = get(t72573, NM(60), SITE(44476)); Value flat12_39154 = get(t72573, NM(212), SITE(44477)); Value box11_39155 = get(t72573, NM(476), SITE(44478)); Value S03_39156 = get(out10_39151, NM(103), SITE(44479)); Value S110_39157 = ({ Value t72574 = get(out10_39151, NM(103), SITE(44480)); add(t72574, get(out10_39151, NM(85), SITE(44481))); }); bool fuel2_39158 = equal(get(i_39149, NM(83), SITE(44482)), TX(54)); bool seen4_39161 = less(get(sc_39147, NM(613), SITE(44483)), Value(0.3), 0);
Value C7_39164 = get(({ const Value t72575 = sc_39147; ({ const Value t72576[] = {get(i_39149, NM(103), SITE(44484)), Value(36.0), ({ const Value t72577 = sc_39147; ({ const Value t72578[] = {get(i_39149, NM(103), SITE(44485)), Value(36.0)}; invoke(t72577, NM(595), SITE(44486), t72578, uint32_t(2)); }); }), Value(1.0)}; invoke(t72575, NM(1787), SITE(44487), t72576, uint32_t(4)); }); }), NM(186), SITE(44488));
Value was_39165 = null;
{ double s2_39182 = Jmax(num(S03_39156), ({ Value t72580 = get(i_39149, NM(103), SITE(44489)); (num(t72580) - num(get(G.STOP_1480, NM(123), SITE(44490)))); })); double e_39183 = Jmin(num(S110_39157), num(({ Value t72581 = get(i_39149, NM(103), SITE(44491)); add(t72581, get(G.STOP_1480, NM(123), SITE(44492))); })));
for (; (s2_39182 <= e_39183); (void)(s2_39182 = ((s2_39182 < e_39183) ? Jmin((s2_39182 + 5.0), e_39183) : (e_39183 + 1.0)))) {
{
Value v_39184 = f4545(s2_39182, i_39149, sc_39147, out10_39151); bool on14_39185 = (({ Value t72582 = element(v_39184, 1.0); (num(t72582) - num(element(v_39184, 0.0))); }) > 0.5);
if (truthy(({ const Value t72584 = was_39165; !truthy(t72584) ? t72584 : ({ const bool t72583 = on14_39185; t72583 ? Value(t72583) : get(was_39165, NM(220), SITE(44493)); }); }))) {
{
const Value t72585 = listOf(get(was_39165, NM(296), SITE(44494))); Value x02_39186 = element(t72585, 0.0); Value y02_39187 = element(t72585, 1.0); const Value t72586 = listOf(v_39184); Value x12_39188 = element(t72586, 0.0); Value y12_39189 = element(t72586, 1.0); Value g_39190 = ({ const Value t72587 = sc_39147; ({ const Value t72588[] = {listed({Value((num(element(C7_39164, 0.0)) * 0.95)), Value((num(element(C7_39164, 1.0)) * 0.95)), Value((num(element(C7_39164, 2.0)) * 0.95))})}; invoke(t72587, NM(584), SITE(44495), t72588, uint32_t(1)); }); }); double h4_39191 = 0.13;
(void)({ const Value t72589 = L5_39148; ({ const Value t72590[] = {({ const Value t72591[] = {get(was_39165, NM(103), SITE(44496)), x02_39186, Value(h4_39191)}; call(a2_39153, undefined, t72591, uint32_t(3)); }), ({ const Value t72592[] = {get(was_39165, NM(103), SITE(44497)), y02_39187, Value(h4_39191)}; call(a2_39153, undefined, t72592, uint32_t(3)); }), ({ const Value t72593[] = {Value(s2_39182), y12_39189, Value(h4_39191)}; call(a2_39153, undefined, t72593, uint32_t(3)); }), ({ const Value t72594[] = {Value(s2_39182), x12_39188, Value(h4_39191)}; call(a2_39153, undefined, t72594, uint32_t(3)); }), g_39190, Value(0.0), listed({Value((({ Value t72595 = get(was_39165, NM(103), SITE(44498)); (num(t72595) - num(get(i_39149, NM(103), SITE(44499)))); }) + 500.0)), add(Value(30.0), x02_39186)}), listed({Value((({ Value t72596 = get(was_39165, NM(103), SITE(44500)); (num(t72596) - num(get(i_39149, NM(103), SITE(44501)))); }) + 500.0)), add(Value(30.0), y02_39187)}), listed({Value((({ double t72597 = s2_39182; (t72597 - num(get(i_39149, NM(103), SITE(44502)))); }) + 500.0)), add(Value(30.0), y12_39189)}), listed({Value((({ double t72598 = s2_39182; (t72598 - num(get(i_39149, NM(103), SITE(44503)))); }) + 500.0)), add(Value(30.0), x12_39188)})}; invoke(t72589, NM(1749), SITE(44504), t72590, uint32_t(10)); }); });
for (Walk t72599(listed({listed({x02_39186, x12_39188, Value(1.0)}), listed({y02_39187, y12_39189, Value((-1.0))})})); t72599.next();) { const Value t72600 = listOf(t72599.now()); Value p_39192 = element(t72600, 0.0); Value q2_39193 = element(t72600, 1.0); Value e2_39194 = element(t72600, 2.0);
{
(void)({ const Value t72601 = L5_39148; ({ const Value t72602[] = {({ const Value t72603[] = {get(was_39165, NM(103), SITE(44505)), p_39192, Value(0.0)}; call(a2_39153, undefined, t72603, uint32_t(3)); }), ({ const Value t72604[] = {Value(s2_39182), q2_39193, Value(0.0)}; call(a2_39153, undefined, t72604, uint32_t(3)); }), ({ const Value t72605[] = {Value(s2_39182), q2_39193, Value((h4_39191 + 0.01))}; call(a2_39153, undefined, t72605, uint32_t(3)); }), ({ const Value t72606[] = {get(was_39165, NM(103), SITE(44506)), p_39192, Value((h4_39191 + 0.01))}; call(a2_39153, undefined, t72606, uint32_t(3)); }), listed({Value((num(element(G.KERB5_4440, 0.0)) * 0.8)), Value((num(element(G.KERB5_4440, 1.0)) * 0.8)), Value((num(element(G.KERB5_4440, 2.0)) * 0.8))}), Value(3.0)}; invoke(t72601, NM(1749), SITE(44507), t72602, uint32_t(6)); }); });
(void)({ const Value t72607 = L5_39148; ({ const Value t72608[] = {({ const Value t72609[] = {get(was_39165, NM(103), SITE(44508)), p_39192, Value((h4_39191 + 0.012))}; call(a2_39153, undefined, t72609, uint32_t(3)); }), ({ const Value t72610[] = {get(was_39165, NM(103), SITE(44509)), add(p_39192, Value((num(e2_39194) * 0.16))), Value((h4_39191 + 0.012))}; call(a2_39153, undefined, t72610, uint32_t(3)); }), ({ const Value t72611[] = {Value(s2_39182), add(q2_39193, Value((num(e2_39194) * 0.16))), Value((h4_39191 + 0.012))}; call(a2_39153, undefined, t72611, uint32_t(3)); }), ({ const Value t72612[] = {Value(s2_39182), q2_39193, Value((h4_39191 + 0.012))}; call(a2_39153, undefined, t72612, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72607, NM(1749), SITE(44510), t72608, uint32_t(6)); }); });
}
}
}
}
(void)(was_39165 = made(SHAPE(694), {Value(s2_39182), v_39184, Value(on14_39185)}));
}
} }
(void)({ double t72615 = (({ Value t72613 = get(i_39149, NM(103), SITE(44511)); (num(t72613) - num(get(G.STOP_1480, NM(123), SITE(44512)))); }) - 28.0); Value t72616 = add(({ Value t72614 = get(i_39149, NM(103), SITE(44513)); add(t72614, get(G.STOP_1480, NM(123), SITE(44514))); }), Value(28.0)); f4544(t72615, t72616, Value(function(w4546, "", 1, {i_39149, Value(fuel2_39158), sc_39147, out10_39151}, 2)), 0.08, undefined, seen4_39161, S03_39156, S110_39157, flat12_39154); });
if (seen4_39161) {
for (Walk t72617(listed({Value((-1.0)), Value(1.0)})); t72617.next();) { Value e_39198 = t72617.now();
{ double q2_39199 = 104.0;
for (; ({ double t72619 = q2_39199; less(Value(t72619), add(get(G.STOP_1480, NM(123), SITE(44515)), Value(20.0)), 0); }); (void)(q2_39199 = (q2_39199 + 6.0))) {
{
Value s2_39200 = ({ Value t72620 = get(i_39149, NM(103), SITE(44516)); add(t72620, Value((num(e_39198) * q2_39199))); });
if (((f4543(s2_39200, S03_39156, S110_39157) && ({ double t72623 = (({ Value t72622 = ({ const Value t72621[] = {Value(q2_39199)}; call(G.slip_1485, undefined, t72621, uint32_t(1)); }); (num(t72622) * num(get(G.YARD_2000, NM(794), SITE(44517)))); }) - 1.75); less(Value(t72623), add(f4542(s2_39200, sc_39147, out10_39151), Value(1.0)), 0); })) && ({ double t72627 = ({ Value t72626 = ({ const Value t72624[] = {i_39149, s2_39200}; call(G.tar4_4450, undefined, t72624, uint32_t(2)); }); Jmin(num(t72626), num(({ const Value t72625[] = {i_39149, add(s2_39200, Value(3.0))}; call(G.tar4_4450, undefined, t72625, uint32_t(2)); }))); }); less(Value(t72627), add(f4542(s2_39200, sc_39147, out10_39151), Value(0.25)), 1); }))) {
(void)({ const Value t72628[] = {s2_39200, add(s2_39200, Value(3.0)), Value((num(f4542(s2_39200, sc_39147, out10_39151)) - 0.1)), add(f4542(s2_39200, sc_39147, out10_39151), Value(0.22)), G.WHITE29_4439}; call(flat12_39154, undefined, t72628, uint32_t(5)); });
}
}
} }
}
}
if (seen4_39161) {
for (Walk t72629((fuel2_39158 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t72629.next();) { Value o_39201 = t72629.now();
{ double q2_39202 = (-58.0);
for (; (q2_39202 < 58.0); (void)(q2_39202 = (q2_39202 + 4.5))) {
{
Value s2_39203 = ({ Value t72631 = get(i_39149, NM(103), SITE(44518)); add(t72631, Value(q2_39202)); });
if (f4543(s2_39203, S03_39156, S110_39157)) {
(void)({ const Value t72632[] = {s2_39203, add(s2_39203, Value(2.4)), Value((num(({ const Value t72633[] = {Value(q2_39202), o_39201}; call(G.lat_2008, undefined, t72633, uint32_t(2)); })) - 0.06)), add(({ const Value t72634[] = {Value(q2_39202), o_39201}; call(G.lat_2008, undefined, t72634, uint32_t(2)); }), Value(0.06)), G.WHITE29_4439, Value(0.03), Value(3.0), Value((num(({ const Value t72635[] = {Value((q2_39202 + 2.4)), o_39201}; call(G.lat_2008, undefined, t72635, uint32_t(2)); })) - 0.06)), add(({ const Value t72636[] = {Value((q2_39202 + 2.4)), o_39201}; call(G.lat_2008, undefined, t72636, uint32_t(2)); }), Value(0.06))}; call(flat12_39154, undefined, t72632, uint32_t(9)); });
}
}
} }
}
}
if (seen4_39161) {
for (Walk t72637((fuel2_39158 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t72637.next();) { Value o_39204 = t72637.now();
for (Walk t72638(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t72638.next();) { Value q2_39205 = t72638.now();
{
Value s2_39206 = add(get(i_39149, NM(103), SITE(44519)), q2_39205); Value z_39207 = ({ const Value t72639[] = {q2_39205, o_39204}; call(G.lat_2008, undefined, t72639, uint32_t(2)); });
if (!f4543(s2_39206, S03_39156, S110_39157)) {
continue;
}
(void)({ const Value t72640[] = {Value((num(s2_39206) - 1.9)), add(s2_39206, Value(0.4)), Value((num(z_39207) - 0.1)), add(z_39207, Value(0.1)), G.WHITE29_4439}; call(flat12_39154, undefined, t72640, uint32_t(5)); });
(void)({ const Value t72641 = L5_39148; ({ const Value t72642[] = {({ const Value t72643[] = {add(s2_39206, Value(0.4)), Value((num(z_39207) - 0.48)), Value(0.03)}; call(a2_39153, undefined, t72643, uint32_t(3)); }), ({ const Value t72644[] = {add(s2_39206, Value(0.4)), add(z_39207, Value(0.48)), Value(0.03)}; call(a2_39153, undefined, t72644, uint32_t(3)); }), ({ const Value t72645[] = {add(s2_39206, Value(2.0)), ({ const Value t72646[] = {add(q2_39205, Value(2.0)), o_39204}; call(G.lat_2008, undefined, t72646, uint32_t(2)); }), Value(0.03)}; call(a2_39153, undefined, t72645, uint32_t(3)); }), ({ const Value t72647[] = {add(s2_39206, Value(2.0)), ({ const Value t72648[] = {add(q2_39205, Value(2.0)), o_39204}; call(G.lat_2008, undefined, t72648, uint32_t(2)); }), Value(0.03)}; call(a2_39153, undefined, t72647, uint32_t(3)); }), G.WHITE29_4439, Value(3.0)}; invoke(t72641, NM(1749), SITE(44520), t72642, uint32_t(6)); }); });
}
}
}
}
if (fuel2_39158) {
{
if (seen4_39161) {
{
for (Walk t72649(G.BAYS_4446); t72649.next();) { const Value t72650 = listOf(t72649.now()); Value b0_39208 = element(t72650, 0.0); Value b1_39209 = element(t72650, 1.0);
{ Value q2_39210 = b0_39208;
for (; ({ Value t72653 = q2_39210; less(t72653, add(b1_39209, Value(0.1)), 2); }); (void)(q2_39210 = ({ Value t72651 = q2_39210; add(t72651, Value(G.BAY3_4443)); }))) {
if (f4543(({ Value t72654 = get(i_39149, NM(103), SITE(44521)); add(t72654, q2_39210); }), S03_39156, S110_39157)) {
{
Value s2_39211 = ({ Value t72655 = get(i_39149, NM(103), SITE(44522)); add(t72655, q2_39210); }); double e_39212 = ({ double t72658 = (num(({ const Value t72656[] = {i_39149, Value((num(s2_39211) - 0.1))}; call(G.tar4_4450, undefined, t72656, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t72658), (num(({ const Value t72657[] = {i_39149, add(s2_39211, Value(0.1))}; call(G.tar4_4450, undefined, t72657, uint32_t(2)); })) - 0.12)); });
if ((e_39212 > 20.0)) {
(void)({ const Value t72659[] = {Value((num(s2_39211) - 0.05)), add(s2_39211, Value(0.05)), Value(19.1), Value(e_39212), G.WHITE29_4439}; call(flat12_39154, undefined, t72659, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_39213 = (-70.0);
for (; (q2_39213 < 70.0); (void)(q2_39213 = (q2_39213 + 5.0))) {
if (f4543(({ Value t72661 = get(i_39149, NM(103), SITE(44523)); add(t72661, Value(q2_39213)); }), S03_39156, S110_39157)) {
{
Value t_39214 = listed({({ const Value t72662[] = {i_39149, ({ Value t72663 = get(i_39149, NM(103), SITE(44524)); add(t72663, Value(q2_39213)); })}; call(G.tar4_4450, undefined, t72662, uint32_t(2)); }), ({ const Value t72664[] = {i_39149, add(({ Value t72665 = get(i_39149, NM(103), SITE(44525)); add(t72665, Value(q2_39213)); }), Value(5.0))}; call(G.tar4_4450, undefined, t72664, uint32_t(2)); })});
if (less(({ const Value t72666 = global(NM(14), SITE(44526)); ({ Arr* t72667 = array(1); spread(t72667, t_39214); const Value t72667r = invoke(t72666, NM(134), SITE(44527), t72667->a, uint32_t(t72667->n)); keep(t72667); t72667r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t72668[] = {({ Value t72669 = get(i_39149, NM(103), SITE(44528)); add(t72669, Value(q2_39213)); }), add(({ Value t72670 = get(i_39149, NM(103), SITE(44529)); add(t72670, Value(q2_39213)); }), Value(5.0)), element(t_39214, 0.0), add(element(t_39214, 0.0), Value(1.9)), G.WALK3_4441, Value(0.14), Value(5.0), element(t_39214, 1.0), add(element(t_39214, 1.0), Value(1.9))}; call(flat12_39154, undefined, t72668, uint32_t(9)); });
(void)({ const Value t72671 = L5_39148; ({ const Value t72672[] = {({ const Value t72673[] = {({ Value t72674 = get(i_39149, NM(103), SITE(44530)); add(t72674, Value(q2_39213)); }), element(t_39214, 0.0), Value(0.0)}; call(a2_39153, undefined, t72673, uint32_t(3)); }), ({ const Value t72675[] = {add(({ Value t72676 = get(i_39149, NM(103), SITE(44531)); add(t72676, Value(q2_39213)); }), Value(5.0)), element(t_39214, 1.0), Value(0.0)}; call(a2_39153, undefined, t72675, uint32_t(3)); }), ({ const Value t72677[] = {add(({ Value t72678 = get(i_39149, NM(103), SITE(44532)); add(t72678, Value(q2_39213)); }), Value(5.0)), element(t_39214, 1.0), Value(0.14)}; call(a2_39153, undefined, t72677, uint32_t(3)); }), ({ const Value t72679[] = {({ Value t72680 = get(i_39149, NM(103), SITE(44533)); add(t72680, Value(q2_39213)); }), element(t_39214, 0.0), Value(0.14)}; call(a2_39153, undefined, t72679, uint32_t(3)); }), G.KERB5_4440, Value(3.0)}; invoke(t72671, NM(1749), SITE(44534), t72672, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t72681(({ const Value t72683[] = {i_39149}; call(G.yardLamps_2012, undefined, t72683, uint32_t(1)); })); t72681.next();) { const Value t72682 = t72681.now(); needObject(t72682); Value q2_39215 = get(t72682, NM(806), SITE(44535)); Value z_39216 = get(t72682, NM(493), SITE(44536));
{
Value s2_39217 = add(get(i_39149, NM(103), SITE(44537)), q2_39215); double o_39218 = (30.0 - num(z_39216));
if (!f4543(s2_39217, S03_39156, S110_39157)) {
continue;
}
Value p_39219 = ({ const Value t72684 = sc_39147; ({ const Value t72685[] = {s2_39217, out10_39151}; invoke(t72684, NM(178), SITE(44538), t72685, uint32_t(2)); }); });
(void)({ const Value t72686 = sc_39147; ({ const Value t72687[] = {L5_39148, p_39219, at19_39150, Value(o_39218), Value(0.16), Value(7.7), Value(0.16), G.POLE3_4442, Value((-0.1))}; invoke(t72686, NM(1097), SITE(44539), t72687, uint32_t(9)); }); });
(void)({ const Value t72688 = sc_39147; ({ const Value t72689[] = {L5_39148, p_39219, at19_39150, Value((o_39218 - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_4442, Value(7.5)}; invoke(t72688, NM(1097), SITE(44540), t72689, uint32_t(9)); }); });
(void)({ const Value t72690 = sc_39147; ({ const Value t72691[] = {L5_39148, p_39219, at19_39150, Value((o_39218 - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t72690, NM(1097), SITE(44541), t72691, uint32_t(9)); }); });
(void)({ const Value t72692 = get(out10_39151, NM(197), SITE(44542)); ({ const Value t72693[] = {made(SHAPE(695), {({ const Value t72694[] = {s2_39217, Value((o_39218 - 1.7)), Value(7.36)}; call(a2_39153, undefined, t72694, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), Value(0.8), add(Value(40.0), ({ const Value t72695[] = {q2_39215}; call(G.abs9_4444, undefined, t72695, uint32_t(1)); })), ({ const Value t72696[] = {s2_39217, Value((o_39218 - 3.0)), Value(0.05)}; call(a2_39153, undefined, t72696, uint32_t(3)); })})}; invoke(t72692, NM(2), SITE(44543), t72693, uint32_t(1)); }); });
}
}
return undefined;
}
// function 137401
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39578 = c.fn->held_()[0]; const double G22_39561 = num(c.fn->held_()[1]);  Value e_39585 = c[0]; 
return (less(({ const Value t73658[] = {Value(({ Value t73659 = element(e_39585, 1.0); (num(t73659) - num(get(s2_39578, NM(369), SITE(45398)))); }))}; call(G.abs10_4496, undefined, t73658, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39585, 0.0), Value((num(element(e_39585, 1.0)) - G22_39561))}) : e_39585);
}
// function 137707
Value w4641(const Call& c) { (void)c;     Value v_39808 = c[0]; 
return element(v_39808, 1.0);
}
// function 137864
Value w4679(const Call& c) { (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40000 = c[0]; Value y_40001 = c[1]; Value b2_40002 = c[2]; 
return listed({Value((num(b2_40002) - num(B14_39687->v))), Value((num(y_40001) * 1.3))});
}
// round14 137942
double f4698(Value p_40079, Value q2_40080) { 
return (((!truthy(get(p_40079, NM(103), SITE(46112))) || !truthy(get(q2_40080, NM(103), SITE(46113)))) || (!equal(get(get(p_40079, NM(103), SITE(46114)), NM(83), SITE(46115)), TX(143)) && !equal(get(get(q2_40080, NM(103), SITE(46116)), NM(83), SITE(46117)), TX(143)))) ? 0.0 : (0.25 * ({ Value t74470 = get(get(p_40079, NM(103), SITE(46108)), NM(1074), SITE(46109)); Jmin(num(t74470), num(get(get(q2_40080, NM(103), SITE(46110)), NM(1074), SITE(46111)))); })));
}
// function 138376
Value w4755(const Call& c) { (void)c;   const Value e_40455 = c.fn->held_()[0];  Value x_40457 = c[0]; 
return Value((less(x_40457, element(e_40455, 0.0), 1) && less(x_40457, element(e_40455, 1.0), 0)));
}
// bone2 138688
Value f4783(Value l_40633, double T6_40634, Value col_40635, Value tone3_40625, double w_40628, Value c2_40622) { Globals& G = *now_; 
for (Walk t75363(listed({listed({({ const Value t75365[] = {G.DARK10_4556}; call(tone3_40625, undefined, t75365, uint32_t(1)); }), Value((T6_40634 + (w_40628 * 1.6)))}), listed({col_40635, Value(T6_40634)})})); t75363.next();) { const Value t75364 = listOf(t75363.now()); Value a2_40636 = element(t75364, 0.0); Value b_40637 = element(t75364, 1.0);
{
(void)({ const Value t75366 = a2_40636; set(c2_40622, NM(289), t75366, SITE(46864)); t75366; });
(void)({ const Value t75367 = b_40637; set(c2_40622, NM(290), t75367, SITE(46865)); t75367; });
(void)({ const Value t75368 = c2_40622; invoke(t75368, NM(119), SITE(46866), nullptr, uint32_t(0)); });
(void)({ const Value t75369 = l_40633; ({ const Value t75370[] = {Value(function(w4784, "", 2, {c2_40622}, 2))}; invoke(t75369, NM(21), SITE(46867), t75370, uint32_t(1)); }); });
(void)({ const Value t75371 = c2_40622; invoke(t75371, NM(291), SITE(46868), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// paint4 139922
Value f4874(Value c2_41227, Value L5_41220) { 
return ({ const Value t76564 = (truthy(L5_41220) ? ({ const Value t76562 = L5_41220; ({ const Value t76563[] = {c2_41227}; invoke(t76562, NM(193), SITE(47565), t76563, uint32_t(1)); }); }) : c2_41227); ({ const Value t76565[] = {Value(function(w4875, "", 1, {}, 2))}; invoke(t76564, NM(16), SITE(47566), t76565, uint32_t(1)); }); });
}
// function 143821
Value w5008(const Call& c) { (void)c;     Value q2_42087 = c[0]; 
return Value(less(q2_42087, Value(0.0), 3));
}
// smooth3 143869
Value f5022(Value l_42172, double r4_42173) { 
Value have3_42174 = ({ const Value t77951 = ({ const Value t77949 = l_42172; ({ const Value t77950[] = {Value(function(w5023, "", 2, {}, 2))}; invoke(t77949, NM(16), SITE(48407), t77950, uint32_t(1)); }); }); ({ const Value t77952[] = {Value(function(w5024, "", 1, {}, 2))}; invoke(t77951, NM(70), SITE(48408), t77952, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42174, SITE(48409)))) {
return null;
}
return ({ const Value t77953 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t77954[] = {Value(function(w5025, "", 1, {l_42172, have3_42174, Value(r4_42173)}, 2))}; invoke(t77953, NM(16), SITE(48410), t77954, uint32_t(1)); }); });
}
// function 143979
Value w5038(const Call& c) { (void)c;   const Value y_42283 = c.fn->held_()[0]; const Value trim__42126 = c.fn->held_()[1]; const Value two11_42111 = c.fn->held_()[2]; const Value body__42125 = c.fn->held_()[3];  Value v_42287 = c[0]; Value e_42288 = c[1]; 
return Value((num(element(f5018(add(y_42283, Value(2.0)), trim__42126, two11_42111, body__42125), e_42288)) - num(v_42287)));
}
// function 144196
Value w5082(const Call& c) { (void)c;     Value v_42518 = c[0]; 
return Value((num(v_42518) * 0.5));
}
// f3 144509
Value w5138(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value p_42826 = c[0]; 
return ({ Value t79444 = element(p_42826, 0.0); f5107(t79444, element(p_42826, 1.0), Value(0.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// V32 144936
Value f5228(Value p_43386, Value from4_43373) { 
return listed({element(p_43386, 2.0), element(p_43386, 1.0), Value((num(element(p_43386, 0.0)) - num(from4_43373)))});
}
Value w5228(const Call& c) { (void)c; const Value from4_43373 = c.fn->held_()[0]; return Value(f5228(c[0], from4_43373)); }
// function 144948
Value w5239(const Call& c) { (void)c;   const Value l_43419 = c.fn->held_()[0];  Value q2_43420 = c[0]; Value i_43421 = c[1]; 
return listed({listed({element(l_43419, 0.0), element(l_43419, add(i_43421, Value(1.0))), q2_43420})});
}
// studio 155719
Value f5401(Value x_44559, Value i_44560, double X_44561, double Y_44562, double k_44563, Value w_44564, double d_44565, Value opt_44566, Value floor9_44567) { Globals& G = *now_; 
Value a2_44568 = element(G.ART2_708, i_44560); double m3_44569 = (X_44561 + ((num(({ Value t82050 = get(a2_44568, NM(166), SITE(51010)); add(t82050, get(a2_44568, NM(394), SITE(51011))); })) / 2.0) * k_44563)); double L5_44570 = (num(lengthOf(a2_44568, SITE(51012))) * k_44563); double H7_44571 = (num(get(a2_44568, NM(42), SITE(51013))) * k_44563);
(void)({ const Value t82051 = x_44559; invoke(t82051, NM(35), SITE(51014), nullptr, uint32_t(0)); });
(void)({ const Value t82052 = x_44559; invoke(t82052, NM(119), SITE(51015), nullptr, uint32_t(0)); });
(void)({ const Value t82053 = x_44559; ({ const Value t82054[] = {Value(0.0), Value(0.0), w_44564, Value((Y_44562 - 5.0))}; invoke(t82053, NM(120), SITE(51016), t82054, uint32_t(4)); }); });
(void)({ const Value t82055 = x_44559; invoke(t82055, NM(121), SITE(51017), nullptr, uint32_t(0)); });
(void)f5402(m3_44569, (Y_44562 - (H7_44571 * 0.62)), (L5_44570 * 0.74), (H7_44571 * 1.25), listed({listed({Value(0.0), TX(2866)}), listed({Value(0.45), TX(2867)}), listed({Value(1.0), TX(2868)})}), x_44559);
(void)({ const Value t82056 = x_44559; invoke(t82056, NM(40), SITE(51018), nullptr, uint32_t(0)); });
(void)({ const Value t82057 = x_44559; invoke(t82057, NM(35), SITE(51019), nullptr, uint32_t(0)); });
(void)({ const Value t82058 = x_44559; invoke(t82058, NM(119), SITE(51020), nullptr, uint32_t(0)); });
(void)({ const Value t82059 = x_44559; ({ const Value t82060[] = {Value(0.0), Value((Y_44562 - 5.0)), w_44564, add(floor9_44567, Value(5.0))}; invoke(t82059, NM(120), SITE(51021), t82060, uint32_t(4)); }); });
(void)({ const Value t82061 = x_44559; invoke(t82061, NM(121), SITE(51022), nullptr, uint32_t(0)); });
(void)({ double t82062 = (num(floor9_44567) * 1.05); f5402(m3_44569, (Y_44562 - 5.0), (L5_44570 * 0.72), t82062, listed({listed({Value(0.0), TX(2869)}), listed({Value(0.5), TX(2870)}), listed({Value(1.0), TX(2868)})}), x_44559); });
(void)({ const Value t82063 = x_44559; invoke(t82063, NM(40), SITE(51023), nullptr, uint32_t(0)); });
Value c2_44573 = ({ const Value t82064 = global(NM(5), SITE(51024)); ({ const Value t82065[] = {TX(19)}; invoke(t82064, NM(41), SITE(51025), t82065, uint32_t(1)); }); });
(void)({ const double t82066 = Jround((num(w_44564) * d_44565)); set(c2_44573, NM(29), Value(t82066), SITE(51026)); t82066; });
(void)({ const double t82067 = Jround((num(floor9_44567) * d_44565)); set(c2_44573, NM(42), Value(t82067), SITE(51027)); t82067; });
Value r4_44574 = ({ const Value t82068 = c2_44573; ({ const Value t82069[] = {TX(20)}; invoke(t82068, NM(43), SITE(51028), t82069, uint32_t(1)); }); });
(void)({ const Value t82070 = r4_44574; ({ const Value t82071[] = {Value(d_44565), Value(d_44565)}; invoke(t82070, NM(188), SITE(51029), t82071, uint32_t(2)); }); });
(void)({ const Value t82072 = r4_44574; invoke(t82072, NM(35), SITE(51030), nullptr, uint32_t(0)); });
(void)({ const Value t82073 = r4_44574; ({ const Value t82074[] = {Value(1.0), Value((-1.0))}; invoke(t82073, NM(188), SITE(51031), t82074, uint32_t(2)); }); });
(void)f301(r4_44574, i_44560, Value(X_44561), Value(0.0), Value(k_44563), opt_44566);
(void)({ const Value t82075 = r4_44574; invoke(t82075, NM(40), SITE(51032), nullptr, uint32_t(0)); });
(void)({ const Value t82076 = TX(2068); set(r4_44574, NM(517), t82076, SITE(51033)); t82076; });
Value g_44575 = ({ const Value t82077 = r4_44574; ({ const Value t82078[] = {Value(0.0), Value(0.0), Value(0.0), floor9_44567}; invoke(t82077, NM(301), SITE(51034), t82078, uint32_t(4)); }); });
(void)({ const Value t82079 = g_44575; ({ const Value t82080[] = {Value(0.0), TX(2871)}; invoke(t82079, NM(45), SITE(51035), t82080, uint32_t(2)); }); });
(void)({ const Value t82081 = g_44575; ({ const Value t82082[] = {Value(0.45), TX(2872)}; invoke(t82081, NM(45), SITE(51036), t82082, uint32_t(2)); }); });
(void)({ const Value t82083 = g_44575; ({ const Value t82084[] = {Value(0.85), TX(308)}; invoke(t82083, NM(45), SITE(51037), t82084, uint32_t(2)); }); });
(void)({ const Value t82085 = g_44575; set(r4_44574, NM(27), t82085, SITE(51038)); t82085; });
(void)({ const Value t82086 = r4_44574; ({ const Value t82087[] = {Value(0.0), Value(0.0), w_44564, floor9_44567}; invoke(t82086, NM(46), SITE(51039), t82087, uint32_t(4)); }); });
(void)({ const Value t82088 = x_44559; ({ const Value t82089[] = {c2_44573, Value(0.0), Value(Y_44562), w_44564, floor9_44567}; invoke(t82088, NM(47), SITE(51040), t82089, uint32_t(5)); }); });
(void)f5402(m3_44569, (Y_44562 + 0.5), (L5_44570 * 0.52), Jmax(3.0, (k_44563 * 0.1)), listed({listed({Value(0.0), TX(2873)}), listed({Value(0.75), TX(370)}), listed({Value(1.0), TX(308)})}), x_44559);
for (Walk t82090(get(a2_44568, NM(236), SITE(51041))); t82090.next();) { Value q2_44584 = t82090.now();
(void)({ double t82091 = (X_44561 + (num(get(q2_44584, NM(7), SITE(51042))) * k_44563)); double t82092 = ((num(get(q2_44584, NM(61), SITE(51043))) * k_44563) * 0.7); f5402(t82091, (Y_44562 + 0.5), t82092, 2.6, listed({listed({Value(0.0), TX(2874)}), listed({Value(1.0), TX(308)})}), x_44559); });
}
return undefined;
}
// feed 169832
Value f5528(Value o_45409, Value age2_45410, Value q2_45411) { Globals& G = *now_; 
Value g_45412 = get(o_45409, NM(127), SITE(52192));
(void)({ const Value t83574 = get(q2_45411, NM(103), SITE(52193)); set(g_45412, NM(103), t83574, SITE(52194)); t83574; });
(void)({ const Value t83575 = get(q2_45411, NM(8), SITE(52195)); set(g_45412, NM(8), t83575, SITE(52196)); t83575; });
(void)({ const Value t83576 = get(q2_45411, NM(296), SITE(52197)); set(g_45412, NM(296), t83576, SITE(52198)); t83576; });
(void)({ const Value t83577 = get(q2_45411, NM(850), SITE(52199)); set(g_45412, NM(850), t83577, SITE(52200)); t83577; });
(void)({ const Value t83579 = ({ const Value t83578 = get(q2_45411, NM(60), SITE(52201)); truthy(t83578) ? t83578 : Value(0.0); }); set(g_45412, NM(60), t83579, SITE(52202)); t83579; });
(void)({ const double t83580 = 0.0; set(g_45412, NM(1236), Value(t83580), SITE(52203)); t83580; });
if (!truthy(get(o_45409, NM(817), SITE(52204)))) {
{
(void)({ const bool t83581 = true; set(o_45409, NM(817), Value(t83581), SITE(52205)); t83581; });
(void)({ const Value t83582 = get(q2_45411, NM(103), SITE(52206)); set(o_45409, NM(103), t83582, SITE(52207)); t83582; });
(void)({ const Value t83583 = get(q2_45411, NM(8), SITE(52208)); set(o_45409, NM(8), t83583, SITE(52209)); t83583; });
(void)({ const Value t83585 = ({ const Value t83584 = get(q2_45411, NM(296), SITE(52210)); set(o_45409, NM(2083), t83584, SITE(52211)); t83584; }); set(o_45409, NM(296), t83585, SITE(52212)); t83585; });
(void)({ const Value t83587 = ({ const Value t83586 = get(q2_45411, NM(850), SITE(52213)); set(o_45409, NM(2084), t83586, SITE(52214)); t83586; }); set(o_45409, NM(850), t83587, SITE(52215)); t83587; });
}
}
if (less(age2_45410, Value(0.0), 0)) {
{
(void)({ const Value t83588 = g_45412; const Value t83590 = get(t83588, NM(103), SITE(52216)); const Value t83591 = add(t83590, Value((num(get(g_45412, NM(296), SITE(52217))) * num(age2_45410)))); set(t83588, NM(103), t83591, SITE(52218)); t83591; });
(void)({ const Value t83592 = g_45412; const Value t83594 = get(t83592, NM(8), SITE(52219)); const Value t83595 = add(t83594, Value((num(get(g_45412, NM(850), SITE(52220))) * num(age2_45410)))); set(t83592, NM(8), t83595, SITE(52221)); t83595; });
}
}
{ double t_45413 = Jmin(num(age2_45410), 1.0);
for (; (t_45413 > 0.000001); (void)(t_45413 = (t_45413 - 0.05))) {
(void)({ const Value t83597[] = {g_45412, Value(Jmin(t_45413, 0.05))}; call(G.on3_5625, undefined, t83597, uint32_t(2)); });
} }
return undefined;
}
// telling 171986
Value f5664(Value D11_45878) { 
Box* n3_45879 = box();
Box* ctx_45880 = box();
Box* waiting_45882 = box();
Box* CATCH_45883 = box();
Box* TELL_45884 = box();
Box* SPARE_45885 = box();
Box* FIXED_45886 = box();
Box* begin4_45888 = box();
begin4_45888->v = Value(function(w5667, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_45883), 0), D11_45878, Value(reinterpret_cast<uint64_t>(SPARE_45885), 0), Value(reinterpret_cast<uint64_t>(TELL_45884), 0), Value(reinterpret_cast<uint64_t>(FIXED_45886), 0)}, 0));
Value answer3_45892 = Value(function(w5668, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), D11_45878, Value(reinterpret_cast<uint64_t>(n3_45879), 0)}, 0));
Value late3_45893 = Value(function(w5669, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_45882), 0), Value(reinterpret_cast<uint64_t>(ctx_45880), 0), D11_45878, Value(reinterpret_cast<uint64_t>(n3_45879), 0)}, 0));
Value week2_45895 = Value(function(w5671, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_45888), 0), Value(reinterpret_cast<uint64_t>(ctx_45880), 0), D11_45878, Value(reinterpret_cast<uint64_t>(CATCH_45883), 0), Value(reinterpret_cast<uint64_t>(SPARE_45885), 0), Value(reinterpret_cast<uint64_t>(TELL_45884), 0), Value(reinterpret_cast<uint64_t>(FIXED_45886), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0)}, 0));
Value hear2_45896 = Value(function(w5672, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 0));
Value bark2_45898 = Value(function(w5675, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 0));
Value known5_45899 = Value(function(w5681, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 0));
n3_45879->v = Value(function(w5683, "n3", 1, {D11_45878}, 2));
ctx_45880->v = Value(function(w5684, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2));
Value run9_45881 = Value(function(w5688, "run9", 1, {}, 2));
waiting_45882->v = Value(function(w5689, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_45879), 0), Value(reinterpret_cast<uint64_t>(ctx_45880), 0), D11_45878}, 2));
CATCH_45883->v = Value(14.0); TELL_45884->v = listed({TX(3240), TX(3241), TX(3242), TX(3243), TX(3244)}); SPARE_45885->v = listed({TX(3245), TX(628), TX(3246), TX(3024), TX(3247), TX(3248), TX(3249), TX(2680), TX(3250)}); FIXED_45886->v = made(SHAPE(875), {Value(5.0), Value(15.0)});
Value text2_45889 = Value(function(w5691, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), run9_45881, Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2));
Value scene3_45890 = Value(function(w5692, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), text2_45889, Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878, run9_45881}, 2));
Value after_45891 = Value(function(w5694, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2));
Value heard_45897 = Value(function(w5695, "heard", 1, {}, 2));
Value TRIPS_45900 = listed({listed({TX(49), TX(628)}), listed({TX(48), TX(560)}), listed({TX(493), TX(56)}), listed({TX(509), TX(47)})});
Value away3_45901 = Value(function(w5697, "away3", 2, {D11_45878, TRIPS_45900}, 2));
Value x__45902 = made(SHAPE(876), {n3_45879->v, waiting_45882->v, text2_45889, scene3_45890, after_45891, answer3_45892, late3_45893, week2_45895, begin4_45888->v, hear2_45896, heard_45897, bark2_45898, known5_45899, away3_45901, Value(function(w5698, "short", 1, {}, 2)), Value(function(w5699, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2)), Value(function(w5700, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2)), Value(function(w5701, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_45880), 0), Value(reinterpret_cast<uint64_t>(n3_45879), 0), D11_45878}, 2)), ctx_45880->v});
return x__45902;
}
// function 172248
Value w5716(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46080 = c.fn->held_()[0]; const Value stamp3_46023 = c.fn->held_()[1]; const Value RIVALS2_46022 = c.fn->held_()[2]; const Value c2_46081 = c.fn->held_()[3]; const Value v_46083 = c.fn->held_()[4]; const Value CARS7_46021 = c.fn->held_()[5];  Value id_46085 = c[0]; 
return ({ const Value t85027 = ({ const Value t85025 = ({ const Value t85022 = ({ const Value t85020 = ({ const Value t85013 = element(G.MEET_5685, id_46085); !truthy(t85013) ? t85013 : Value(({ Value t85012 = get(element(get(s2_46080, NM(2166), SITE(53711)), id_46085), NM(143), SITE(53712)); less(t85012, ({ const Value t85011[] = {s2_46080}; call(stamp3_46023, undefined, t85011, uint32_t(1)); }), 2); })); }); !truthy(t85020) ? t85020 : Value(!truthy(({ const Value t85019 = ({ const bool t85018 = equal(id_46085, TX(3234)); !t85018 ? Value(t85018) : ({ Value t85015; t85015 = ({ const Value t85017 = ({ const Value t85016 = get(s2_46080, NM(2197), SITE(53713)); if (t85016.none()) goto L85014; get(t85016, NM(116), SITE(53714)); }); if (t85017.none()) goto L85014; get(t85017, NM(2195), SITE(53715)); }); L85014: t85015; }); }); !truthy(t85019) ? t85019 : Value(!equal(get(get(get(s2_46080, NM(2197), SITE(53716)), NM(116), SITE(53717)), NM(2195), SITE(53718)), TX(3232))); }))); }); !truthy(t85022) ? t85022 : Value(({ bool t85021 = f5708(get(element(RIVALS2_46022, id_46085), NM(495), SITE(53719)), CARS7_46021); (t85021 == f5708(get(c2_46081, NM(495), SITE(53720)), CARS7_46021)); })); }); !truthy(t85025) ? t85025 : Value(({ bool t85024 = equal(get(element(RIVALS2_46022, id_46085), NM(495), SITE(53721)), Value(15.0)); (t85024 == equal(({ const Value t85023[] = {get(c2_46081, NM(495), SITE(53722))}; call(G.bodyOf_127, undefined, t85023, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85027) ? t85027 : Value((std::fabs(((num(({ Value t85026 = G.SPEED3_5687; element(t85026, get(element(RIVALS2_46022, id_46085), NM(495), SITE(53723))); })) / num(v_46083)) - 1.0)) < 0.09)); });
}
// weekStart 173239
Value f5822(Value s2_46464) { Globals& G = *now_; 
(void)({ const Value t86260 = G.TALE_5976; ({ const Value t86261[] = {s2_46464}; invoke(t86260, NM(2121), SITE(54798), t86261, uint32_t(1)); }); });
(void)({ const double t86262 = G.EVENINGS_5702; set(s2_46464, NM(2173), Value(t86262), SITE(54799)); t86262; });
(void)({ const double t86263 = 0.0; set(s2_46464, NM(2268), Value(t86263), SITE(54800)); t86263; });
(void)({ const bool t86265 = ({ const bool t86264 = false; set(s2_46464, NM(2270), Value(t86264), SITE(54801)); t86264; }); set(s2_46464, NM(2269), Value(t86265), SITE(54802)); t86265; });
Value now4_46465 = ({ const Value t86266[] = {s2_46464}; call(G.stamp2_5821, undefined, t86266, uint32_t(1)); }); Value t_46466 = ({ const Value t86267[] = {s2_46464}; call(G.tier_5877, undefined, t86267, uint32_t(1)); });
for (Walk t86268(get(s2_46464, NM(1508), SITE(54803))); t86268.next();) { Value c2_46470 = t86268.now();
if (truthy(({ const Value t86269 = get(c2_46470, NM(143), SITE(54804)); !truthy(t86269) ? t86269 : Value(less(get(c2_46470, NM(143), SITE(54805)), now4_46465, 2)); }))) {
{
(void)({ const double t86270 = 0.0; set(c2_46470, NM(143), Value(t86270), SITE(54806)); t86270; });
(void)eraseName(c2_46470, NM(2319));
if (truthy(get(c2_46470, NM(2098), SITE(54807)))) {
{
(void)({ const Value t86271[] = {s2_46464, get(c2_46470, NM(2098), SITE(54808))}; call(G.note_5784, undefined, t86271, uint32_t(2)); });
(void)({ const Value t86272 = null; set(c2_46470, NM(2098), t86272, SITE(54809)); t86272; });
}
}
}
}
}
(void)({ const Value t86275 = ({ const Value t86273 = get(s2_46464, NM(1310), SITE(54810)); ({ const Value t86274[] = {Value(function(w5823, "", 1, {now4_46465}, 2))}; invoke(t86273, NM(70), SITE(54811), t86274, uint32_t(1)); }); }); set(s2_46464, NM(1310), t86275, SITE(54812)); t86275; });
Value can5_46467 = ({ const Value t86280 = ({ const Value t86278 = ({ const Value t86276 = global(NM(50), SITE(54813)); ({ const Value t86277[] = {G.CARS6_5718}; invoke(t86276, NM(112), SITE(54814), t86277, uint32_t(1)); }); }); ({ const Value t86279[] = {Value(function(w5824, "", 1, {t_46466}, 2))}; invoke(t86278, NM(70), SITE(54815), t86279, uint32_t(1)); }); }); ({ const Value t86281[] = {global(NM(305), SITE(54816))}; invoke(t86280, NM(16), SITE(54817), t86281, uint32_t(1)); }); });
double guard2_46468 = 0.0;
while ((less(lengthOf(get(s2_46464, NM(1310), SITE(54818)), SITE(54819)), Value(5.0), 0) && (({ const double t86282 = guard2_46468; guard2_46468 = (t86282 + 1.0); t86282; }) < 20.0))) {
{
Box* i_46473 = box(({ const Value t86283[] = {s2_46464, can5_46467}; call(G.pick4_5712, undefined, t86283, uint32_t(2)); }));
if (truthy(({ const Value t86284[] = {s2_46464, Value(0.45)}; call(G.hit_5714, undefined, t86284, uint32_t(2)); }))) {
(void)(i_46473->v = ({ const Value t86285[] = {s2_46464, ({ const Value t86286 = can5_46467; ({ const Value t86287[] = {Value(function(w5825, "", 1, {t_46466}, 2))}; invoke(t86286, NM(70), SITE(54820), t86287, uint32_t(1)); }); })}; call(G.pick4_5712, undefined, t86285, uint32_t(2)); }));
}
if (({ Value t86290 = lengthOf(({ const Value t86288 = get(s2_46464, NM(1310), SITE(54821)); ({ const Value t86289[] = {Value(function(w5826, "", 1, {Value(reinterpret_cast<uint64_t>(i_46473), 0)}, 2))}; invoke(t86288, NM(70), SITE(54822), t86289, uint32_t(1)); }); }), SITE(54823)); less(t86290, Value((1.0 + double((guard2_46468 > 12.0)))), 0); })) {
(void)({ const Value t86291 = get(s2_46464, NM(1310), SITE(54824)); ({ const Value t86292[] = {f5813(s2_46464, i_46473->v, undefined)}; invoke(t86291, NM(2), SITE(54825), t86292, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86293 = get(s2_46464, NM(1310), SITE(54826)); ({ const Value t86294[] = {Value(function(w5827, "", 1, {s2_46464}, 2))}; invoke(t86293, NM(73), SITE(54827), t86294, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46464, NM(1508), SITE(54828)), SITE(54829))))) {
(void)({ Value t86297 = get(s2_46464, NM(1310), SITE(54830)); ({ const Value t86296 = f5813(s2_46464, ({ const Value t86295[] = {s2_46464, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5712, undefined, t86295, uint32_t(2)); }), Value(0.7)); put(t86297, Value(0.0), t86296); t86296; }); });
}
(void)({ const Value t86311 = ({ const Value t86309 = ({ const Value t86307 = ({ const Value t86305 = ({ const Value t86298[] = {s2_46464, ({ const Value t86303 = ({ const Value t86301 = ({ const Value t86299 = global(NM(50), SITE(54831)); ({ const Value t86300[] = {G.CARS6_5718}; invoke(t86299, NM(112), SITE(54832), t86300, uint32_t(1)); }); }); ({ const Value t86302[] = {global(NM(305), SITE(54833))}; invoke(t86301, NM(16), SITE(54834), t86302, uint32_t(1)); }); }); ({ const Value t86304[] = {Value(function(w5828, "", 1, {t_46466, s2_46464}, 2))}; invoke(t86303, NM(70), SITE(54835), t86304, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t86298, uint32_t(2)); }); ({ const Value t86306[] = {Value(0.0), Value(3.0)}; invoke(t86305, NM(74), SITE(54836), t86306, uint32_t(2)); }); }); ({ const Value t86308[] = {Value(function(w5829, "", 2, {}, 2))}; invoke(t86307, NM(78), SITE(54837), t86308, uint32_t(1)); }); }); ({ const Value t86310[] = {Value(function(w5830, "", 1, {}, 2))}; invoke(t86309, NM(16), SITE(54838), t86310, uint32_t(1)); }); }); set(s2_46464, NM(2275), t86311, SITE(54839)); t86311; });
if ((!truthy(lengthOf(get(s2_46464, NM(1508), SITE(54840)), SITE(54841))) && !truthy(({ const Value t86312 = get(s2_46464, NM(2275), SITE(54842)); ({ const Value t86313[] = {Value(function(w5831, "", 1, {}, 2))}; invoke(t86312, NM(73), SITE(54843), t86313, uint32_t(1)); }); })))) {
(void)({ const Value t86314 = get(s2_46464, NM(2275), SITE(54844)); ({ const Value t86315[] = {made(SHAPE(934), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86314, NM(1181), SITE(54845), t86315, uint32_t(1)); }); });
}
{
Value l_46482 = ({ const Value t86316 = G.lands2_5878; ({ const Value t86317[] = {Value(function(w5832, "", 1, {}, 2))}; invoke(t86316, NM(70), SITE(54846), t86317, uint32_t(1)); }); });
Value to2_46483 = ({ const Value t86318 = G.TALE_5976; ({ const Value t86319[] = {s2_46464, Value((less(get(s2_46464, NM(2121), SITE(54847)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86318, NM(1571), SITE(54848), t86319, uint32_t(2)); }); });
(void)({ const Value t86326 = (truthy(({ const Value t86325 = to2_46483; !truthy(t86325) ? t86325 : ({ const Value t86323 = G.lands2_5878; ({ const Value t86324[] = {(equal(to2_46483, TX(628)) ? TX(509) : to2_46483)}; invoke(t86323, NM(443), SITE(54852), t86324, uint32_t(1)); }); }); })) ? to2_46483 : ({ const Value t86322 = element(l_46482, ({ double t86321 = ({ double t86320 = (num(get(s2_46464, NM(678), SITE(54849))) * 2.0); (t86320 + (less(get(s2_46464, NM(2121), SITE(54850)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86321, num(lengthOf(l_46482, SITE(54851)))); })); truthy(t86322) ? t86322 : TX(49); })); set(s2_46464, NM(1571), t86326, SITE(54853)); t86326; });
}
if (!(equal(get(s2_46464, NM(678), SITE(54854)), Value(1.0)) && equal(get(s2_46464, NM(2121), SITE(54855)), Value(1.0)))) {
(void)({ const Value t86328 = ({ const Value t86327[] = {s2_46464}; call(G.jobsNow_5866, undefined, t86327, uint32_t(1)); }); set(s2_46464, NM(695), t86328, SITE(54856)); t86328; });
}
(void)({ const Value t86329 = f5834(s2_46464); set(s2_46464, NM(2151), t86329, SITE(54857)); t86329; });
(void)({ const Value t86330 = f5837(s2_46464); set(s2_46464, NM(2276), t86330, SITE(54858)); t86330; });
if (truthy(({ const bool t86333 = (((!truthy(lengthOf(get(s2_46464, NM(2144), SITE(54859)), SITE(54860))) && less(lengthOf(get(s2_46464, NM(2145), SITE(54861)), SITE(54862)), Value(2.0), 0)) && less(get(s2_46464, NM(2277), SITE(54863)), now4_46465, 2)) && ({ Value t86331 = get(s2_46464, NM(2121), SITE(54864)); less(t86331, Value((G.LAST_RACE_5764 - 3.0)), 0); })); !t86333 ? Value(t86333) : ({ const Value t86332[] = {s2_46464, Value((0.1 + (num(get(s2_46464, NM(91), SITE(54865))) / 250.0)))}; call(G.hit_5714, undefined, t86332, uint32_t(2)); }); }))) {
(void)({ const Value t86334 = f5838(s2_46464); set(s2_46464, NM(2144), t86334, SITE(54866)); t86334; });
} else {
if (truthy(({ const Value t86336 = lengthOf(get(s2_46464, NM(2144), SITE(54867)), SITE(54868)); !truthy(t86336) ? t86336 : ({ const Value t86335[] = {s2_46464, Value(0.4)}; call(G.hit_5714, undefined, t86335, uint32_t(2)); }); }))) {
(void)({ const Value t86337 = Value(array()); set(s2_46464, NM(2144), t86337, SITE(54869)); t86337; });
}
}
if (truthy(({ const bool t86339 = (!truthy(get(s2_46464, NM(244), SITE(54870))) && less(get(s2_46464, NM(2121), SITE(54871)), Value(1.0), 1)); !t86339 ? Value(t86339) : ({ const Value t86338[] = {s2_46464, Value(0.33)}; call(G.hit_5714, undefined, t86338, uint32_t(2)); }); }))) {
(void)({ const Value t86340 = f5845(s2_46464); set(s2_46464, NM(244), t86340, SITE(54872)); t86340; });
}
Value cz_46469 = get(get(s2_46464, NM(2143), SITE(54873)), NM(2320), SITE(54874));
if (truthy(({ const Value t86341 = cz_46469; !truthy(t86341) ? t86341 : Value(less(cz_46469, now4_46465, 2)); }))) {
{
(void)eraseName(get(s2_46464, NM(2143), SITE(54875)), NM(2320));
if (truthy(({ const Value t86342[] = {s2_46464, Value(0.67)}; call(G.hit_5714, undefined, t86342, uint32_t(2)); }))) {
{
(void)f5763(s2_46464, Value(550.0), TX(3050));
(void)({ const Value t86343[] = {s2_46464, TX(3489)}; call(G.note_5784, undefined, t86343, uint32_t(2)); });
}
} else {
(void)({ const Value t86344[] = {s2_46464, TX(3490), TX(3030)}; call(G.note_5784, undefined, t86344, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5723, (-11.0)))) {
(void)({ const Value t86345 = G.W8_5973; ({ const Value t86346[] = {s2_46464}; invoke(t86345, NM(2121), SITE(54876), t86346, uint32_t(1)); }); });
}
(void)({ const Value t86347 = G.WAY6_5974; ({ const Value t86348[] = {s2_46464}; invoke(t86347, NM(2121), SITE(54877), t86348, uint32_t(1)); }); });
return undefined;
}
// simOf 174659
Value f5896(Value s2_46717, Value car3_46718) { Globals& G = *now_; 
Value c2_46719 = ({ Value t87161 = G.CARS6_5718; element(t87161, get(car3_46718, NM(495), SITE(55659))); }); Value t_46720 = ({ Value t87162 = G.TYRES2_5737; element(t87162, get(get(car3_46718, NM(1844), SITE(55660)), NM(83), SITE(55661))); }); Value o_46721 = ({ Value t87167 = G.TYRES2_5737; element(t87167, ({ const Value t87166 = ({ Value t87164; t87164 = ({ const Value t87165 = c2_46719; if (t87165.none()) goto L87163; get(t87165, NM(484), SITE(55662)); }); L87163: t87164; }); truthy(t87166) ? t87166 : TX(3357); })); }); Value f3_46722 = get(car3_46718, NM(2132), SITE(55663));
return made(SHAPE(953), {get(car3_46718, NM(495), SITE(55664)), ({ const Value t87168[] = {get(car3_46718, NM(495), SITE(55665)), ({ const Value t87175 = ({ const Value t87172 = get(car3_46718, NM(2167), SITE(55666)); truthy(t87172) ? t87172 : ({ Value t87170; t87170 = ({ const Value t87171 = get(s2_46717, NM(2240), SITE(55667)); if (t87171.none()) goto L87169; get(t87171, NM(87), SITE(55668)); }); L87169: t87170; }); }); truthy(t87175) ? t87175 : Value(!truthy(({ const Value t87173 = get(s2_46717, NM(1508), SITE(55669)); ({ const Value t87174[] = {Value(function(w5897, "", 1, {car3_46718}, 2))}; invoke(t87173, NM(73), SITE(55670), t87174, uint32_t(1)); }); }))); })}; call(G.ours2_5727, undefined, t87168, uint32_t(2)); }), ({ const Value t87176[] = {car3_46718}; call(G.coatOf2_5797, undefined, t87176, uint32_t(1)); }), ({ const Value t87177[] = {car3_46718}; call(G.hornOf_5835, undefined, t87177, uint32_t(1)); }), ({ const Value t87178 = get(car3_46718, NM(710), SITE(55671)); !t87178.none() ? t87178 : null; }), Value(Jround(num(get(car3_46718, NM(2000), SITE(55672))))), Value(Jround(num(get(car3_46718, NM(2007), SITE(55673))))), Value((less(get(car3_46718, NM(2139), SITE(55674)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46718, NM(1844), SITE(55675)), NM(12), SITE(55676))))), Value(Jround(num(get(car3_46718, NM(2137), SITE(55677))))), ({ const Value t87179[] = {Value(({ double t87187 = ({ double t87182 = (1.0 - (0.06 * (1.0 - (num(get(car3_46718, NM(2000), SITE(55678))) / 100.0)))); (t87182 * num(({ const Value t87180 = f3_46722; ({ const Value t87181[] = {Value(function(w5898, "", 2, {}, 2)), Value(1.0)}; invoke(t87180, NM(132), SITE(55679), t87181, uint32_t(2)); }); }))); }); (t87187 / Jpow(({ Value t87186 = ({ const Value t87183[] = {car3_46718}; call(G.mixPace_5802, undefined, t87183, uint32_t(1)); }); (num(t87186) * (1.0 - ({ double t87185 = G.TRIM2_5842; (t87185 * num(({ const Value t87184 = get(car3_46718, NM(328), SITE(55680)); truthy(t87184) ? t87184 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5705, undefined, t87179, uint32_t(1)); }), Value((truthy(({ const Value t87188[] = {car3_46718, TX(3032)}; call(G.has8_5789, undefined, t87188, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46718, NM(2137), SITE(55681)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46718, NM(829), SITE(55686))) ? (truthy(get(get(car3_46718, NM(829), SITE(55684)), NM(1328), SITE(55685))) ? get(get(car3_46718, NM(829), SITE(55682)), NM(152), SITE(55683)) : TX(3643)) : TX(3644)), ({ const Value t87189[] = {Value(({ double t87192 = ({ double t87191 = ({ Value t87190 = get(t_46720, NM(183), SITE(55687)); (num(t87190) / num(get(o_46721, NM(183), SITE(55688)))); }); (t87191 * (less(get(get(car3_46718, NM(1844), SITE(55689)), NM(12), SITE(55690)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87192 * (truthy(get(get(car3_46718, NM(798), SITE(55691)), NM(62), SITE(55692))) ? 1.06 : 1.0)); }))}; call(G.r3_5705, undefined, t87189, uint32_t(1)); }), Value((less(get(get(car3_46718, NM(1844), SITE(55693)), NM(12), SITE(55694)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87201 = get(get(car3_46718, NM(1844), SITE(55698)), NM(83), SITE(55699)); equal(t87201, ({ const Value t87200 = ({ Value t87198; t87198 = ({ const Value t87199 = c2_46719; if (t87199.none()) goto L87197; get(t87199, NM(484), SITE(55700)); }); L87197: t87198; }); truthy(t87200) ? t87200 : TX(3357); })); }) ? Value(0.0) : ({ Value t87196 = made(SHAPE(954), {Value((equal(({ Value t87194; t87194 = ({ const Value t87195 = c2_46719; if (t87195.none()) goto L87193; get(t87195, NM(484), SITE(55695)); }); L87193: t87194; }), TX(619)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87196, get(get(car3_46718, NM(1844), SITE(55696)), NM(83), SITE(55697))); })), Value((truthy(get(get(car3_46718, NM(798), SITE(55701)), NM(62), SITE(55702))) ? 1.2 : 1.0)), ({ const Value t87202[] = {Value(({ double t87204 = ({ Value t87203 = get(t_46720, NM(13), SITE(55703)); (num(t87203) / num(get(o_46721, NM(13), SITE(55704)))); }); (t87204 * (truthy(get(get(car3_46718, NM(798), SITE(55705)), NM(62), SITE(55706))) ? 0.98 : 1.0)); }))}; call(G.r3_5705, undefined, t87202, uint32_t(1)); }), get(t_46720, NM(766), SITE(55707)), ({ const Value t87205 = f3_46722; ({ const Value t87206[] = {Value(function(w5899, "", 1, {}, 2))}; invoke(t87205, NM(16), SITE(55708), t87206, uint32_t(1)); }); }), ({ const Value t87207[] = {car3_46718}; call(G.setting_5804, undefined, t87207, uint32_t(1)); }), ({ Obj* t87208 = object(4); t87208->put(NM(2289), Value(0.0)); t87208->put(NM(2054), Value(1.0)); copyInto(t87208, get(car3_46718, NM(76), SITE(55709))); copyInto(t87208, (less(get(car3_46718, NM(908), SITE(55710)), Value(0.0), 1) ? Value(object()) : made(SHAPE(955), {Value(0.0)}))); Value{t87208}; }), ({ Value t87209 = made(SHAPE(956), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87209, get(get(car3_46718, NM(1844), SITE(55711)), NM(83), SITE(55712))); }), made(SHAPE(957), {Value((truthy(({ const Value t87210[] = {car3_46718, TX(3356)}; call(G.has8_5789, undefined, t87210, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46718, NM(2000), SITE(55713)))) : Jround(num(get(car3_46718, NM(2000), SITE(55714))))))}), ({ const Value t87211[] = {car3_46718}; call(G.tuneLimits_5933, undefined, t87211, uint32_t(1)); })});
}
Value w5896(const Call& c) { (void)c;  return Value(f5896(c[0], c[1])); }
// function 175178
Value w5933(const Call& c) { (void)c;     Value x_46900 = c[0]; 
return ({ const Value t88077 = regex(TX(3814), ""); ({ const Value t88078[] = {x_46900}; invoke(t88077, NM(72), SITE(56685), t88078, uint32_t(1)); }); });
}
// function 175414
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46962 = c.fn->held_()[0];  Value c2_46980 = c[0]; 
return ({ const Value t88524[] = {s2_46962, c2_46980}; call(G.ready6_5819, undefined, t88524, uint32_t(2)); });
}
// dim15 176339
Value f6015(Value c2_47142, Value d_47131) { Globals& G = *now_; 
return ({ const Value t88931[] = {({ const Value t88932 = c2_47142; ({ const Value t88933[] = {Value(function(w6016, "", 1, {d_47131}, 2))}; invoke(t88932, NM(16), SITE(57409), t88933, uint32_t(1)); }); })}; call(G.css9_5992, undefined, t88931, uint32_t(1)); });
}
Value w6015(const Call& c) { (void)c; const Value d_47131 = c.fn->held_()[0]; return Value(f6015(c[0], d_47131)); }
// hang3 177857
Value f6156(Value id_47668, Value f3_47669, Value p_47619, Value X_47614, Value B14_47618, Value k_47613, Value P15_47611) { 
Value q3_47670 = f6155(id_47668, P15_47611);
if (truthy(q3_47670)) {
(void)({ const Value t90031 = p_47619; ({ const Value t90032[] = {({ const Value t90033[] = {get(q3_47670, NM(7), SITE(58083))}; call(X_47614, undefined, t90033, uint32_t(1)); }), Value((num(B14_47618) - (num(get(q3_47670, NM(8), SITE(58084))) * num(k_47613)))), f3_47669}; invoke(t90031, NM(81), SITE(58085), t90032, uint32_t(3)); }); });
}
return undefined;
}
// function 178373
Value w6207(const Call& c) { (void)c;   const Value X_47798 = c.fn->held_()[0]; const Value y_47806 = c.fn->held_()[1]; const Value G22_47796 = c.fn->held_()[2]; const double down5_47805 = num(c.fn->held_()[3]); const Value show4_47807 = c.fn->held_()[4]; const Value hx7_47811 = c.fn->held_()[5]; const double dir_47802 = num(c.fn->held_()[6]); const Value hy2_47812 = c.fn->held_()[7]; const bool clu_47803 = truthy(c.fn->held_()[8]); const bool fresh5_47809 = truthy(c.fn->held_()[9]); const double nose2_47808 = num(c.fn->held_()[10]); const Value t_47804 = c.fn->held_()[11];  Value p_47813 = c[0]; 
(void)({ const Value t90409 = p_47813; ({ const Value t90410[] = {X_47798, Value(0.0), Value(function(w6208, "", 1, {y_47806}, 2))}; invoke(t90409, NM(664), SITE(58280), t90410, uint32_t(3)); }); });
(void)({ const Value t90411 = p_47813; ({ const Value t90412[] = {X_47798, y_47806, Value(function(w6209, "", 1, {G22_47796, Value(down5_47805)}, 2)), Value(0.0), get(G22_47796, NM(2405), SITE(58281)), Value(1.0)}; invoke(t90411, NM(664), SITE(58282), t90412, uint32_t(6)); }); });
if (truthy(show4_47807)) {
(void)({ const Value t90413 = p_47813; ({ const Value t90414[] = {add(hx7_47811, Value((dir_47802 * 0.04))), add(hy2_47812, Value(0.02)), Value(function(w6210, "", 1, {Value(clu_47803), Value(fresh5_47809)}, 2)), Value((clu_47803 ? 0.0 : (0.25 * dir_47802))), Value((clu_47803 ? 1.15 : 0.9))}; invoke(t90413, NM(664), SITE(58283), t90414, uint32_t(5)); }); });
}
if (truthy(({ const Value t90416 = ({ const Value t90415 = show4_47807; !truthy(t90415) ? t90415 : Value((nose2_47808 > 0.5)); }); !truthy(t90416) ? t90416 : Value(!clu_47803); }))) {
{ double n3_47817 = 0.0;
for (; (n3_47817 < 3.0); (n3_47817 = (n3_47817 + 1.0))) {
(void)({ const Value t90418 = p_47813; ({ const Value t90419[] = {listed({listed({add(hx7_47811, Value((dir_47802 * (0.02 + (n3_47817 * 0.03))))), add(hy2_47812, Value(0.06))}), listed({add(hx7_47811, Value((dir_47802 * (0.03 + (n3_47817 * 0.03))))), ({ Value t90421 = add(hy2_47812, Value(0.1)); add(t90421, Value((0.02 * std::sin(({ double t90420 = (num(t_47804) * 6.0); (t90420 + n3_47817); }))))); })})}), TX(4392), Value(0.006)}; invoke(t90418, NM(117), SITE(58284), t90419, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179682
Value w6316(const Call& c) { (void)c;     Value p2_48160 = c[0]; 
return ({ const Value t91633 = p2_48160; ({ const Value t91634[] = {Value(0.0), Value(0.0), Value(function(w6317, "", 1, {}, 2)), Value((-0.02))}; invoke(t91633, NM(664), SITE(58908), t91634, uint32_t(4)); }); });
}
// at 180817
Value w6391(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48365 = c.fn->held_()[0]; const Value t0_48368 = c.fn->held_()[1]; const Value w_48364 = c.fn->held_()[2]; const Value c3_48371 = c.fn->held_()[3]; const bool v_48366 = truthy(c.fn->held_()[4]); const Value d_48361 = c.fn->held_()[5]; const Value G22_48363 = c.fn->held_()[6]; const double hx7_48374 = num(c.fn->held_()[7]); const double hy2_48375 = num(c.fn->held_()[8]); const Value l_48373 = c.fn->held_()[9]; const Value c22_48370 = c.fn->held_()[10];  Value t_48377 = c[0]; 
Value m3_48378 = ({ const Value t92245 = y_48365; ({ const Value t92246[] = {t_48377}; invoke(t92245, NM(81), SITE(59239), t92246, uint32_t(1)); }); });
if ((({ Value t92247 = get(m3_48378, NM(496), SITE(59240)); equal(t92247, ({ 0.0; undefined; })); }) && less(t_48377, t0_48368, 1))) {
{
(void)({ const double t92248 = 0.0; set(m3_48378, NM(493), Value(t92248), SITE(59241)); t92248; });
if (less(t_48377, add(t0_48368, Value(0.9)), 0)) {
(void)({ Value t92249 = add(element(w_48364, 0.0), Value(0.04)); f6105(m3_48378, t92249, add(element(w_48364, 1.0), Value(0.04)), undefined); });
}
if (less(t_48377, c3_48371, 1)) {
{
(void)({ const Value t92250 = (v_48366 ? TX(1442) : TX(1382)); set(m3_48378, NM(361), t92250, SITE(59242)); t92250; });
}
}
}
}
return made(SHAPE(1049), {({ const Value t92251[] = {d_48361}; call(G.low7_6215, undefined, t92251, uint32_t(1)); }), listed({m3_48378}), listed({({ const Value t92252[] = {d_48361, G22_48363, get(({ const Value t92253[] = {d_48361}; call(G.low7_6215, undefined, t92253, uint32_t(1)); }), NM(380), SITE(59243))}; call(G.ghost_6218, undefined, t92252, uint32_t(3)); })}), listed({Value(function(w6392, "", 1, {t_48377, t0_48368, G22_48363, c3_48371, Value(hx7_48374), Value(hy2_48375), l_48373, c22_48370, d_48361}, 2))})});
}
// fx 180887
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48393 = c.fn->held_()[0]; const double dead2_48388 = num(c.fn->held_()[1]); const Value G22_48386 = c.fn->held_()[2]; const Value d_48384 = c.fn->held_()[3]; const Value bad_48396 = c.fn->held_()[4];  Value x_48400 = c[0]; Value V5_48401 = c[1]; 
if ((less(t_48393, Value(0.7), 1) && less(t_48393, Value((dead2_48388 + 2.0)), 0))) {
(void)({ const Value t92285[] = {x_48400, V5_48401, G22_48386, get(d_48384, NM(495), SITE(59259)), t_48393, Value(6.0), (truthy(bad_48396) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92287 = (truthy(bad_48396) ? 0.7 : 0.34); (t92287 * (1.0 - num(({ const Value t92286[] = {t_48393, Value(dead2_48388), Value((dead2_48388 + 2.0))}; call(G.S37_6193, undefined, t92286, uint32_t(3)); })))); }))}; call(G.hazy_6209, undefined, t92285, uint32_t(8)); });
}
return undefined;
}
// x 181109
double f6477(Value t_48646, double hit3_48641) { Globals& G = *now_; 
return (less(t_48646, Value(hit3_48641), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48646) / hit3_48641)), 1.15)) : ({ double t92654 = (0.32 * (1.0 - std::exp(((-(num(t_48646) - hit3_48641)) * 6.0)))); (t92654 - (0.22 * num(({ const Value t92653[] = {t_48646, Value((hit3_48641 + 0.3)), Value((hit3_48641 + 1.4))}; call(G.S37_6193, undefined, t92653, uint32_t(3)); })))); }));
}
// rollbar 181712
Value f6612(Value c2_49155) { 
const Value t93601 = c2_49155; needObject(t93601); Value G22_49156 = get(t93601, NM(703), SITE(60106)); Value door5_49157 = ({ const Value t93602 = get(G22_49156, NM(1073), SITE(60107)); truthy(t93602) ? t93602 : listed({Value((num(get(G22_49156, NM(186), SITE(60108))) - 0.3)), add(get(G22_49156, NM(186), SITE(60109)), Value(0.5))}); }); double mx_49158 = (num(element(door5_49157, 0.0)) - 0.02); double wx_49159 = (mx_49158 + 0.7); double wy_49160 = 0.86; bool cage_49161 = equal(get(c2_49155, NM(1390), SITE(60110)), TX(3363));
return made(SHAPE(1003), {TX(4822), listed({Value(wx_49159), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49155, NM(425), SITE(60111)), TX(4822)})}), listed({listed({Value(0.5), TX(2327), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2327), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4241)})}), Value(function(w6613, "at", 1, {c2_49155, Value(mx_49158), Value(wx_49159), Value(wy_49160), Value(cage_49161)}, 0))});
}
Value w6612(const Call& c) { (void)c;  return Value(f6612(c[0])); }
// function 182552
Value w6649(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49301 = c.fn->held_()[0]; const Value told5_49303 = c.fn->held_()[1]; const Value q2_49300 = c.fn->held_()[2];  Value k_49310 = c[0]; 
return ({ const bool t93887 = ((num(n3_49301) - num(({ const Value t93882 = element(told5_49303, k_49310); !t93882.none() ? t93882 : Value((-99.0)); }))) > 5.0); !t93887 ? Value(t93887) : ({ const bool t93886 = !truthy(element(element(G.STORIES3_6282, k_49310), 2.0)); t93886 ? Value(t93886) : ({ const Value t93883 = element(G.STORIES3_6282, k_49310); const Value t93884 = element(t93883, Value(2.0)); ({ const Value t93885[] = {q2_49300}; call(t93884, t93883, t93885, uint32_t(1)); }); }); }); });
}
// filmOf3 184598
Value f6748(Value a2_49737, Value s2_49738, Value n3_49739, Value coat3_49740, Value classes_49741, Value show4_49742, Value homeOf2_49743) { Globals& G = *now_; 
Value w_49744 = made(SHAPE(1186), {get(n3_49739, NM(2121), SITE(60808)), ({ double t94570 = ((num(get(n3_49739, NM(678), SITE(60809))) - 1.0) * 20.0); add(Value(t94570), get(n3_49739, NM(2121), SITE(60810))); })});
if ((equal(({ Value t94572; t94572 = ({ const Value t94573 = show4_49742; if (t94573.none()) goto L94571; get(t94573, NM(2190), SITE(60811)); }); L94571: t94572; }), TX(3019)) && !equal(a2_49737, TX(3096)))) {
{
Value c2_49746 = ({ const Value t94574 = get(n3_49739, NM(1508), SITE(60812)); ({ const Value t94575[] = {Value(function(w6749, "", 1, {show4_49742}, 2))}; invoke(t94574, NM(208), SITE(60813), t94575, uint32_t(1)); }); }); Value b_49747 = ({ const Value t94576 = get(s2_49738, NM(1508), SITE(60814)); ({ const Value t94577[] = {Value(function(w6750, "", 1, {c2_49746}, 2))}; invoke(t94576, NM(208), SITE(60815), t94577, uint32_t(1)); }); });
if (truthy(({ const Value t94581 = ({ const Value t94580 = ({ const Value t94578 = c2_49746; !truthy(t94578) ? t94578 : b_49747; }); !truthy(t94580) ? t94580 : Value(({ Value t94579 = get(b_49747, NM(495), SITE(60816)); !equal(t94579, get(c2_49746, NM(495), SITE(60817))); })); }); !truthy(t94581) ? t94581 : Value(less(get(c2_49746, NM(495), SITE(60818)), Value(0.0), 0)); }))) {
return made(SHAPE(1094), {TX(3026), ({ Obj* t94582 = object(8); copyInto(t94582, w_49744); t94582->put(NM(495), get(c2_49746, NM(495), SITE(60819))); t94582->put(NM(1223), ({ const Value t94583[] = {c2_49746}; call(coat3_49740, undefined, t94583, uint32_t(1)); })); t94582->put(NM(673), get(show4_49742, NM(673), SITE(60820))); t94582->put(NM(1512), ({ const Value t94584 = get(get(show4_49742, NM(171), SITE(60821)), NM(1512), SITE(60822)); truthy(t94584) ? t94584 : null; })); t94582->put(NM(2419), get(get(show4_49742, NM(171), SITE(60823)), NM(2419), SITE(60824))); t94582->put(NM(2420), get(get(show4_49742, NM(171), SITE(60825)), NM(2420), SITE(60826))); copyInto(t94582, (equal(get(show4_49742, NM(673), SITE(60827)), TX(3335)) ? made(SHAPE(1187), {({ const Value t94585[] = {n3_49739}; call(homeOf2_49743, undefined, t94585, uint32_t(1)); })}) : Value(0.0))); Value{t94582}; })});
}
}
}
Value e_49745 = get(s2_49738, NM(2240), SITE(60828));
if (truthy(({ const Value t94590 = ({ const bool t94586 = equal(a2_49737, TX(3355)); !t94586 ? Value(t94586) : e_49745; }); !truthy(t94590) ? t94590 : ({ Value t94588; t94588 = ({ const Value t94589 = get(n3_49739, NM(2207), SITE(60829)); if (t94589.none()) goto L94587; get(t94589, NM(2251), SITE(60830)); }); L94587: t94588; }); }))) {
{
Value l_49750 = ({ const Value t94591 = get(get(n3_49739, NM(2207), SITE(60831)), NM(2089), SITE(60832)); ({ const Value t94592[] = {Value((-1.0))}; invoke(t94591, NM(81), SITE(60833), t94592, uint32_t(1)); }); }); Value car3_49751 = (equal(get(e_49745, NM(2237), SITE(60838)), TX(3614)) ? get(s2_49738, NM(2088), SITE(60834)) : ({ const Value t94595 = ({ const Value t94593 = get(s2_49738, NM(1508), SITE(60835)); ({ const Value t94594[] = {Value(function(w6751, "", 1, {e_49745}, 2))}; invoke(t94593, NM(208), SITE(60836), t94594, uint32_t(1)); }); }); truthy(t94595) ? t94595 : element(get(s2_49738, NM(1508), SITE(60837)), 0.0); })); Value q2_49752 = ({ const Value t94599 = car3_49751; !truthy(t94599) ? t94599 : ({ Obj* t94596 = object(5); copyInto(t94596, w_49744); t94596->put(NM(495), get(car3_49751, NM(495), SITE(60839))); t94596->put(NM(1223), ((looseEqual(get(car3_49751, NM(1223), SITE(60840)), null) && equal(get(e_49745, NM(2237), SITE(60841)), TX(3614))) ? Value(0.0) : ({ const Value t94597[] = {car3_49751}; call(coat3_49740, undefined, t94597, uint32_t(1)); }))); t94596->put(NM(678), get(s2_49738, NM(678), SITE(60842))); t94596->put(NM(488), ({ const Value t94598[] = {e_49745}; call(G.hourOf2_6375, undefined, t94598, uint32_t(1)); })); Value{t94596}; }); });
if (truthy(({ const bool t94602 = ((!truthy(q2_49752) || !truthy(l_49750)) || !less(get(l_49750, NM(2090), SITE(60843)), Value(0.0), 1)); t94602 ? Value(t94602) : ({ const Value t94600 = listed({TX(3553), TX(3554), TX(767)}); ({ const Value t94601[] = {get(e_49745, NM(83), SITE(60844))}; invoke(t94600, NM(443), SITE(60845), t94601, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_49745, NM(83), SITE(60846)), TX(3551))) {
{
Value m3_49755 = ({ Value t94603 = get(n3_49739, NM(1215), SITE(60847)); element(t94603, glue({get(car3_49751, NM(495), SITE(60848)), TX(2883), get(e_49745, NM(1450), SITE(60849))})); });
return (truthy(m3_49755) ? made(SHAPE(1094), {TX(3306), ({ Obj* t94604 = object(5); copyInto(t94604, q2_49752); t94604->put(NM(83), TX(3551)); t94604->put(NM(2090), get(m3_49755, NM(2090), SITE(60850))); t94604->put(NM(1305), get(e_49745, NM(986), SITE(60851))); t94604->put(NM(2497), Value(equal(get(e_49745, NM(1450), SITE(60852)), Value(4.0)))); Value{t94604}; })}) : null);
}
}
Value key7_49753 = ({ const Value t94606 = ({ const Value t94605 = get(e_49745, NM(2295), SITE(60853)); truthy(t94605) ? t94605 : get(e_49745, NM(2328), SITE(60854)); }); truthy(t94606) ? t94606 : (truthy(get(e_49745, NM(1571), SITE(60856))) ? TX(2646) : get(e_49745, NM(83), SITE(60855))); });
if (truthy(({ Value t94608; t94608 = ({ const Value t94609 = get(get(n3_49739, NM(2207), SITE(60857)), NM(2195), SITE(60858)); if (t94609.none()) goto L94607; get(t94609, NM(203), SITE(60859)); }); L94607: t94608; }))) {
return null;
}
if (truthy(({ const bool t94614 = !truthy(({ const Value t94612 = ({ const Value t94610 = global(NM(50), SITE(60860)); ({ const Value t94611[] = {get(s2_49738, NM(2280), SITE(60861))}; invoke(t94610, NM(1411), SITE(60862), t94611, uint32_t(1)); }); }); ({ const Value t94613[] = {global(NM(332), SITE(60863))}; invoke(t94612, NM(73), SITE(60864), t94613, uint32_t(1)); }); })); t94614 ? Value(t94614) : get(get(s2_49738, NM(2143), SITE(60865)), NM(2374), SITE(60866)); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94615 = object(4); copyInto(t94615, q2_49752); t94615->put(NM(83), TX(4896)); t94615->put(NM(1764), Value((truthy(get(get(s2_49738, NM(2143), SITE(60867)), NM(2374), SITE(60868))) ? 1.0 : 0.0))); t94615->put(NM(2090), ({ const Value t94616 = get(l_49750, NM(2090), SITE(60869)); ({ const Value t94617[] = {Value(3.0)}; invoke(t94616, NM(437), SITE(60870), t94617, uint32_t(1)); }); })); Value{t94615}; })});
}
if (truthy(({ const Value t94618 = get(e_49745, NM(2295), SITE(60871)); !truthy(t94618) ? t94618 : Value(!truthy(element(get(s2_49738, NM(2280), SITE(60872)), key7_49753))); }))) {
return made(SHAPE(1094), {TX(3306), ({ Obj* t94619 = object(4); copyInto(t94619, q2_49752); t94619->put(NM(83), TX(4836)); t94619->put(NM(2295), ({ Value t94621; t94621 = ({ const Value t94622 = element(classes_49741, get(e_49745, NM(2295), SITE(60873))); if (t94622.none()) goto L94620; get(t94622, NM(91), SITE(60874)); }); L94620: t94621; })); t94619->put(NM(2090), ({ const Value t94623 = get(l_49750, NM(2090), SITE(60875)); ({ const Value t94624[] = {Value(3.0)}; invoke(t94623, NM(437), SITE(60876), t94624, uint32_t(1)); }); })); Value{t94619}; })});
}
}
}
if (truthy(({ const Value t94629 = ({ Value t94626; t94626 = ({ const Value t94628 = ({ const Value t94627 = get(n3_49739, NM(159), SITE(60877)); if (t94627.none()) goto L94625; get(t94627, NM(107), SITE(60878)); }); if (t94628.none()) goto L94625; lengthOf(t94628, SITE(60879)); }); L94625: t94626; }); !truthy(t94629) ? t94629 : Value(!truthy(get(s2_49738, NM(159), SITE(60880)))); }))) {
{
Value k_49756 = ({ const Value t94630 = get(get(n3_49739, NM(159), SITE(60881)), NM(107), SITE(60882)); ({ const Value t94631[] = {Value((-1.0))}; invoke(t94630, NM(81), SITE(60883), t94631, uint32_t(1)); }); }); Value p_49757 = get(n3_49739, NM(159), SITE(60884)); Value c2_49758 = element(({ const Value t94632 = get(n3_49739, NM(1508), SITE(60885)); ({ const Value t94633[] = {Value(function(w6752, "", 1, {}, 2))}; invoke(t94632, NM(70), SITE(60886), t94633, uint32_t(1)); }); }), 0.0);
if (truthy(c2_49758)) {
return made(SHAPE(1094), {TX(4923), ({ Obj* t94634 = object(7); copyInto(t94634, w_49744); t94634->put(NM(495), get(c2_49758, NM(495), SITE(60887))); t94634->put(NM(1223), ({ const Value t94635[] = {c2_49758}; call(coat3_49740, undefined, t94635, uint32_t(1)); })); t94634->put(NM(2295), get(element(classes_49741, k_49756), NM(91), SITE(60888))); t94634->put(NM(986), element(get(element(classes_49741, k_49756), NM(91), SITE(60889)), 0.0)); t94634->put(NM(678), get(p_49757, NM(678), SITE(60890))); t94634->put(NM(126), lengthOf(get(n3_49739, NM(2279), SITE(60891)), SITE(60892))); Value{t94634}; })});
}
}
}
return null;
}
// function 193616
Value w6826(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50030 = c.fn->held_()[0]; Box* ran3_50031 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50032 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50033 = (num(({ const Value t95420 = global(NM(218), SITE(61605)); invoke(t95420, NM(219), SITE(61606), nullptr, uint32_t(0)); })) - num(t0_50030)); Value t_50034 = get(G.host4_6742, NM(219), SITE(61607));
if (!equal(get(G.S43_6761, NM(603), SITE(61608)), TX(637))) {
return f6824(undefined);
}
if (truthy(ran3_50031->v)) {
{
double q2_50035 = ({ Value t95422 = ({ const Value t95421 = global(NM(218), SITE(61609)); invoke(t95421, NM(219), SITE(61610), nullptr, uint32_t(0)); }); (num(t95422) - num(ran3_50031->v)); });
(void)({ const Value t95423 = G.host4_6742; ({ const Value t95424[] = {TX(5053), made(SHAPE(1215), {Value((((q2_50035 > 1100.0) && (q2_50035 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95423, NM(2528), SITE(61611), t95424, uint32_t(2)); }); });
if ((q2_50035 > 4200.0)) {
(void)f6824(Value(true));
}
return undefined;
}
}
if (((at19_50033 > 400.0) && !truthy(key7_50032->v))) {
{
(void)(key7_50032->v = Value(true));
(void)({ const Value t95425 = G.host4_6742; ({ const Value t95426[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t95425, NM(2528), SITE(61612), t95426, uint32_t(2)); }); });
}
}
if (((at19_50033 > 700.0) && less(get(t_50034, NM(2532), SITE(61613)), Value(0.0), 1))) {
{
(void)(ran3_50031->v = ({ const Value t95427 = global(NM(218), SITE(61614)); invoke(t95427, NM(219), SITE(61615), nullptr, uint32_t(0)); }));
(void)({ const Value t95428 = G.host4_6742; ({ const Value t95429[] = {TX(1597), made(SHAPE(119), {Value(false)})}; invoke(t95428, NM(2528), SITE(61616), t95429, uint32_t(2)); }); });
}
} else {
if (((at19_50033 > 9000.0) || ((at19_50033 > 700.0) && less(get(t_50034, NM(2000), SITE(61617)), Value(0.0), 2)))) {
(void)f6824(Value(true));
}
}
return undefined;
}
// send 197500
Value w6906(const Call& c) { Globals& G = *now_; (void)c;     Value k_50360 = c[0]; Value v_50361 = c[1]; 
return ({ const Value t97544 = G.host4_6742; ({ const Value t97545[] = {TX(3009), made(SHAPE(1209), {k_50360, v_50361})}; invoke(t97544, NM(2528), SITE(63940), t97545, uint32_t(2)); }); });
}
// constructor 337
Value w6970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_50466 = c[0]; Value onSize_50467 = c[1]; Value t97905 = c[2]; if (t97905.undef()) t97905 = G.LIVE_52; Value live3_50468 = t97905; 
(void)({ const Value t97906 = el2_50466; set(self, NM(605), t97906, SITE(64284)); t97906; });
(void)({ const Value t97907 = live3_50468; set(self, NM(1015), t97907, SITE(64285)); t97907; });
(void)({ const Value t97910 = ({ const Value t97908 = el2_50466; ({ const Value t97909[] = {TX(20), live3_50468}; invoke(t97908, NM(43), SITE(64286), t97909, uint32_t(2)); }); }); set(self, NM(7), t97910, SITE(64287)); t97910; });
(void)({ const double t97913 = ({ const double t97912 = ({ const double t97911 = 0.0; set(self, NM(394), Value(t97911), SITE(64288)); t97911; }); set(self, NM(140), Value(t97912), SITE(64289)); t97912; }); set(self, NM(4), Value(t97913), SITE(64290)); t97913; });
(void)({ const Value t97914 = onSize_50467; set(self, NM(2683), t97914, SITE(64291)); t97914; });
(void)({ const Value t97916 = ({ const Value t97915[] = {Value(function(w6971, "", 0, {self}, 2))}; construct(global(NM(2684), SITE(64292)), t97915, uint32_t(1)); }); set(self, NM(287), t97916, SITE(64293)); t97916; });
(void)({ const Value t97917 = get(self, NM(287), SITE(64294)); ({ const Value t97918[] = {el2_50466}; invoke(t97917, NM(2685), SITE(64295), t97918, uint32_t(1)); }); });
(void)({ const Value t97919 = self; invoke(t97919, NM(1960), SITE(64296), nullptr, uint32_t(0)); });
return self;
}
// slab 715
Value w7015(const Call& c) { (void)c;      
return Value((less(global(NM(9), SITE(64686)), Value(700.0), 0) ? 240.0 : 262.0));
}
// bend 1619
Value w7166(const Call& c) { (void)c;     Value r4_51335 = c[0]; 
double m3_51336 = ((std::ceil(((num(r4_51335) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51336), Value(118.0)})});
}
// back 1758
Value w7178(const Call& c) { (void)c;   const Value TALL10_51214 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value TOP17_51221 = c.fn->held_()[2]; const Value bodyOf3_51211 = c.fn->held_()[3]; const Value figured_51229 = c.fn->held_()[4]; const Value LEAN0_51219 = c.fn->held_()[5];  Value p_51396 = c[0]; Value S44_51397 = c[1]; Value D11_51398 = c[2]; 
(void)({ const Value t99915 = p_51396; ({ const Value t99916[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t99917 = p_51396; ({ const Value t99918[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t99917, NM(335), SITE(66021), t99918, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t99915, NM(581), SITE(66022), t99916, uint32_t(5)); }); });
(void)({ const Value t99919 = p_51396; ({ const Value t99920[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t99919, NM(581), SITE(66023), t99920, uint32_t(4)); }); });
for (Walk t99921(listed({Value((-1.0)), Value(1.0)})); t99921.next();) { Value m3_51399 = t99921.now();
{
(void)({ const Value t99922 = p_51396; ({ const Value t99923[] = {Value(((num(m3_51399) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t99922, NM(476), SITE(66024), t99923, uint32_t(8)); }); });
(void)({ const Value t99924 = p_51396; ({ const Value t99925[] = {Value((num(m3_51399) * 68.0)), Value((-12.0)), Value(63.0), TX(676), TX(5623)}; invoke(t99924, NM(914), SITE(66025), t99925, uint32_t(5)); }); });
}
}
(void)({ const Value t99926 = p_51396; ({ const Value t99927[] = {S44_51397, get(S44_51397, NM(24), SITE(66026)), get(S44_51397, NM(130), SITE(66027)), Value(58.0), Value(6.0), TX(5624)}; invoke(t99926, NM(1112), SITE(66028), t99927, uint32_t(6)); }); });
(void)({ const Value t99928 = p_51396; ({ const Value t99929[] = {S44_51397, Value(61.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t99928, NM(2733), SITE(66029), t99929, uint32_t(3)); }); });
(void)({ const Value t99930 = p_51396; ({ const Value t99931[] = {S44_51397, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1296), {TALL10_51214, TX(5627)})}; invoke(t99930, NM(2734), SITE(66030), t99931, uint32_t(5)); }); });
(void)({ const Value t99932 = p_51396; ({ const Value t99933[] = {add(TX(5628), get(S44_51397, NM(2735), SITE(66031))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t99932, NM(440), SITE(66032), t99933, uint32_t(5)); }); });
(void)({ Value t99934 = f7149(D11_51398, TOP17_51221, bodyOf3_51211); f7160(p_51396, 68.0, (-12.0), 66.0, t99934, made(SHAPE(646), {TX(5625)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t99935 = p_51396; ({ const Value t99936[] = {get(U2_51210, NM(126), SITE(66033)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t99935, NM(440), SITE(66034), t99936, uint32_t(5)); }); });
(void)({ const Value t99937 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t99938[] = {Value(function(w7179, "", 2, {p_51396}, 2))}; invoke(t99937, NM(21), SITE(66035), t99938, uint32_t(1)); }); });
return undefined;
}
// live 3618
Value w7331(const Call& c) { (void)c;   const Value clamp64_51201 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value W0_51224 = c.fn->held_()[2]; const Value SOFT11_51217 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value TOP17_51221 = c.fn->held_()[5]; const Value bodyOf3_51211 = c.fn->held_()[6]; const Value U2_51210 = c.fn->held_()[7];  Value p_52501 = c[0]; Value S44_52502 = c[1]; Value D11_52503 = c[2]; Value v_52504 = c[3]; 
Value t_52505 = get(v_52504, NM(174), SITE(67645)); Value f3_52506 = ({ const Value t102720[] = {({ const Value t102721[] = {t_52505, D11_52503}; call(fuel2_51205, undefined, t102721, uint32_t(2)); })}; call(clamp64_51201, undefined, t102720, uint32_t(1)); }); Value R6_52507 = TX(5675);
(void)({ const Value t102722 = p_52501; ({ const Value t102723[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52506)))), Value(5.8), Value((68.0 * num(f3_52506))), TX(6120)}; invoke(t102722, NM(120), SITE(67646), t102723, uint32_t(5)); }); });
(void)({ const Value t102724 = p_52501; ({ const Value t102725[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52506)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t102724, NM(120), SITE(67647), t102725, uint32_t(5)); }); });
(void)({ const Value t102726 = p_52501; ({ const Value t102727[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t102728 = get(v_52504, NM(220), SITE(67648)); !truthy(t102728) ? t102728 : Value(!truthy(get(t_52505, NM(2532), SITE(67649)))); }), TX(6113)}; invoke(t102726, NM(133), SITE(67650), t102727, uint32_t(6)); }); });
(void)f7148(p_52501, get(v_52504, NM(1110), SITE(67651)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t102729 = p_52501; ({ const Value t102730[] = {get(v_52504, NM(38), SITE(67652)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t102731 = v_52504; ({ const Value t102732[] = {W0_51224, TX(6123)}; invoke(t102731, NM(190), SITE(67653), t102732, uint32_t(2)); }); }), ({ Obj* t102733 = object(2); copyInto(t102733, SOFT11_51217); t102733->put(NM(1960), Value(18.0)); Value{t102733}; })}; invoke(t102729, NM(2732), SITE(67654), t102730, uint32_t(6)); }); });
for (Walk t102734(listed({listed({Value((-64.0)), ({ const Value t102736[] = {Value(((-132.0) + (264.0 * num(f7153(v_52504, f7150(D11_52503, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102736, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t102737 = p_52501; ({ const Value t102738[] = {S44_52502, get(v_52504, NM(0), SITE(67655))}; invoke(t102737, NM(1502), SITE(67656), t102738, uint32_t(2)); }); }), Value(46.0)})})); t102734.next();) { const Value t102735 = listOf(t102734.now()); Value x_52508 = element(t102735, 0.0); Value w_52509 = element(t102735, 1.0); Value L5_52510 = element(t102735, 2.0);
{
(void)({ const Value t102739 = p_52501; ({ const Value t102740[] = {x_52508, Value(8.0), w_52509, TX(5537), L5_52510, Value(4.4), R6_52507, Value(12.0)}; invoke(t102739, NM(1512), SITE(67657), t102740, uint32_t(8)); }); });
(void)({ const Value t102741 = p_52501; ({ const Value t102742[] = {x_52508, Value(8.0), Value(7.4), TX(5777)}; invoke(t102741, NM(349), SITE(67658), t102742, uint32_t(4)); }); });
(void)({ const Value t102743 = p_52501; ({ const Value t102744[] = {x_52508, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t102743, NM(48), SITE(67659), t102744, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp2 4322
Value w7345(const Call& c) { (void)c;     Value x_52556 = c[0]; Value t102899 = c[1]; if (t102899.undef()) t102899 = Value(0.0); Value a2_52557 = t102899; Value t102900 = c[2]; if (t102900.undef()) t102900 = Value(1.0); Value b_52558 = t102900; 
return (less(x_52556, a2_52557, 0) ? a2_52557 : (less(x_52556, b_52558, 1) ? b_52558 : x_52556));
}
// has10 4567
double f7369(Value k_52754, Value ch2_52745) { Globals& G = *now_; 
return (truthy(({ Value t103191; t103191 = ({ const Value t103192 = element(G.STAR_143, ch2_52745); if (t103192.none()) goto L103190; ({ const Value t103193[] = {k_52754}; invoke(t103192, NM(443), SITE(67950), t103193, uint32_t(1)); }); }); L103190: t103191; })) ? 1.0 : 0.0);
}
// toward 4918
Value w7410(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53004 = c[0]; Value n3_53005 = c[1]; Value f3_53006 = c[2]; 
Value a2_53007 = ({ const Value t103652[] = {c2_53004}; call(G.hue_149, undefined, t103652, uint32_t(1)); }); Value b_53008 = ({ const Value t103653[] = {n3_53005}; call(G.hue_149, undefined, t103653, uint32_t(1)); });
return ({ Value t103661 = ({ Value t103658 = add(TX(1788), ({ const Value t103654[] = {({ const Value t103655[] = {get(a2_53007, NM(61), SITE(68268)), get(b_53008, NM(61), SITE(68269)), f3_53006}; call(G.mix_138, undefined, t103655, uint32_t(3)); })}; call(G.two6_151, undefined, t103654, uint32_t(1)); })); add(t103658, ({ const Value t103656[] = {({ const Value t103657[] = {get(a2_53007, NM(127), SITE(68270)), get(b_53008, NM(127), SITE(68271)), f3_53006}; call(G.mix_138, undefined, t103657, uint32_t(3)); })}; call(G.two6_151, undefined, t103656, uint32_t(1)); })); }); add(t103661, ({ const Value t103659[] = {({ const Value t103660[] = {get(a2_53007, NM(129), SITE(68272)), get(b_53008, NM(129), SITE(68273)), f3_53006}; call(G.mix_138, undefined, t103660, uint32_t(3)); })}; call(G.two6_151, undefined, t103659, uint32_t(1)); })); });
}
// text 4937
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_53017 = c[0]; Value px3_53018 = c[1]; Value py2_53019 = c[2]; Value size2_53020 = c[3]; Value color_53021 = c[4]; Value o_53022 = c[5]; 
(void)({ const Value t103671[] = {s2_53017, px3_53018, py2_53019, size2_53020, ({ const Value t103672 = self; ({ const Value t103673[] = {color_53021}; invoke(t103672, NM(186), SITE(68286), t103673, uint32_t(1)); }); }), o_53022}; call(superGet(HOMECLASS, NM(39), false, self), self, t103671, uint32_t(6)); });
return undefined;
}
// bowl 4988
Value w7427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_53078 = c[0]; Value py2_53079 = c[1]; Value r4_53080 = c[2]; Value c0_53081 = c[3]; Value c1_53082 = c[4]; 
Value h4_53083 = ({ const Value t103760[] = {c0_53081}; call(G.hue_149, undefined, t103760, uint32_t(1)); });
if ((less(get(h4_53083, NM(117), SITE(68334)), Value(0.5), 0) && !truthy(({ const Value t103763 = ({ const Value t103762 = ({ const Value t103761 = get(self, NM(116), SITE(68335)); !truthy(t103761) ? t103761 : Value(less(get(h4_53083, NM(103), SITE(68336)), Value(0.5), 1)); }); !truthy(t103762) ? t103762 : Value(less(get(h4_53083, NM(117), SITE(68337)), Value(0.1), 1)); }); !truthy(t103763) ? t103763 : Value(less(r4_53080, Value(20.0), 1)); })))) {
return undefined;
}
(void)({ const Value t103766 = ({ const Value t103765 = self; Value t103764 = get(t103765, NM(36), SITE(68338)); if (!truthy(t103764)) { t103764 = Value(array()); set(t103765, NM(36), t103764, SITE(68339)); } t103764; }); ({ const Value t103767[] = {listed({px3_53078, py2_53079, r4_53080})}; invoke(t103766, NM(2), SITE(68340), t103767, uint32_t(1)); }); });
(void)({ const bool t103768 = true; set(self, NM(2758), Value(t103768), SITE(68341)); t103768; });
Value n3_53084 = ({ const Value t103772 = get(self, NM(116), SITE(68342)); truthy(t103772) ? t103772 : ({ const Value t103769[] = {({ const Value t103770[] = {c0_53081, ({ const Value t103771 = get(self, NM(126), SITE(68343)); truthy(t103771) ? t103771 : TX(6163); }), Value((less(get(h4_53083, NM(103), SITE(68344)), Value(0.4), 1) ? 0.0 : 0.5))}; call(G.toward_152, undefined, t103770, uint32_t(3)); }), TX(365), Value(0.2)}; call(G.toward_152, undefined, t103769, uint32_t(3)); }); });
(void)({ const Value t103773[] = {px3_53078, py2_53079, r4_53080, n3_53084, ({ const Value t103774[] = {n3_53084, TX(365), Value(0.17)}; call(G.toward_152, undefined, t103774, uint32_t(3)); })}; call(superGet(HOMECLASS, NM(914), false, self), self, t103773, uint32_t(5)); });
(void)({ const bool t103775 = false; set(self, NM(2758), Value(t103775), SITE(68345)); t103775; });
return undefined;
}
// back 5171
Value w7450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53148 = c[0]; Value S44_53149 = c[1]; 
Value H7_53150 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104016 = p_53148; ({ const Value t104017[] = {H7_53150, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104016, NM(581), SITE(68501), t104017, uint32_t(5)); }); });
(void)({ const Value t104018 = p_53148; ({ const Value t104019[] = {({ const Value t104020 = H7_53150; ({ const Value t104021[] = {Value(function(w7451, "", 2, {}, 2))}; invoke(t104020, NM(16), SITE(68502), t104021, uint32_t(1)); }); }), Value(4.0), ({ const Value t104022 = p_53148; ({ const Value t104023[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104022, NM(335), SITE(68503), t104023, uint32_t(6)); }); })}; invoke(t104018, NM(581), SITE(68504), t104019, uint32_t(3)); }); });
(void)({ const Value t104024 = self; ({ const Value t104025[] = {p_53148, S44_53149, Value(function(w7452, "", 2, {S44_53149}, 2))}; invoke(t104024, NM(1147), SITE(68505), t104025, uint32_t(3)); }); });
(void)({ const Value t104026 = p_53148; ({ const Value t104027[] = {S44_53149, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1296), {({ Obj* t104028 = object(2); copyInto(t104028, G.SQUARE_169); t104028->put(NM(2710), Value(0.16)); Value{t104028}; }), TX(6218)})}; invoke(t104026, NM(2734), SITE(68506), t104027, uint32_t(5)); }); });
(void)({ const Value t104029 = p_53148; ({ const Value t104030[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104029, NM(581), SITE(68507), t104030, uint32_t(3)); }); });
(void)({ const Value t104031 = p_53148; ({ const Value t104032[] = {add(TX(6220), get(S44_53149, NM(2735), SITE(68508))), Value(0.0), Value(45.5), Value(7.5), TX(4470), made(SHAPE(1220), {Value(1.0)})}; invoke(t104031, NM(440), SITE(68509), t104032, uint32_t(6)); }); });
(void)({ const Value t104033 = p_53148; ({ const Value t104034[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1345), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104033, NM(440), SITE(68510), t104034, uint32_t(6)); }); });
return undefined;
}
// function 6174
Value w7521(const Call& c) { (void)c;      
return TX(6517);
}
// cell 6590
Value w7577(const Call& c) { (void)c; Value self = c.self;    Value p_53782 = c[0]; Value f3_53783 = c[1]; Value c2_53784 = c[2]; 
(void)({ const Value t106136 = p_53782; ({ const Value t106137[] = {Value((num(({ const Value t106138 = self; ({ const Value t106139[] = {f3_53783}; invoke(t106138, NM(477), SITE(69858), t106139, uint32_t(1)); }); })) - 1.8)), ({ const Value t106140 = self; ({ const Value t106141[] = {f3_53783}; invoke(t106140, NM(790), SITE(69859), t106141, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106142 = self; ({ const Value t106143[] = {f3_53783}; invoke(t106142, NM(790), SITE(69860), t106143, uint32_t(1)); }); })))), c2_53784}; invoke(t106136, NM(120), SITE(69861), t106137, uint32_t(5)); }); });
return undefined;
}
// function 7235
Value w7637(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54102 = c.fn->held_()[0]; const Value c2_54107 = c.fn->held_()[1]; const Value s2_54105 = c.fn->held_()[2]; const Value face7_54104 = c.fn->held_()[3]; const Value D11_54099 = c.fn->held_()[4]; const Value S44_54100 = c.fn->held_()[5];  Value k_54108 = c[0]; 
(void)({ const Value t107085 = add(({ const Value t107084 = n3_54102; truthy(t107084) ? t107084 : TX(6691); }), TX(6692)); set(c2_54107, NM(37), t107085, SITE(70731)); t107085; });
(void)({ const double t107087 = ({ double t107086 = Jmax(2.0, (5.0 * num(k_54108))); (t107086 * num(get(s2_54105, NM(550), SITE(70732)))); }); set(c2_54107, NM(25), Value(t107087), SITE(70733)); t107087; });
Value p_54109 = ({ const Value t107088[] = {c2_54107, k_54108, n3_54102, face7_54104}; construct(G.Glow_153, t107088, uint32_t(4)); });
(void)({ const Value t107089 = get(self, NM(219), SITE(70734)); set(p_54109, NM(382), t107089, SITE(70735)); t107089; });
(void)({ const Value t107090 = get(self, NM(2584), SITE(70736)); set(p_54109, NM(2335), t107090, SITE(70737)); t107090; });
(void)({ const Value t107091 = get(D11_54099, NM(158), SITE(70738)); ({ const Value t107092[] = {D11_54099, p_54109, S44_54100, self}; invoke(t107091, NM(516), SITE(70739), t107092, uint32_t(4)); }); });
return undefined;
}
// at19 7251
Value f7639(Value r4_54121, Value D11_54111, Value S44_54112, Value rpm_54115, Value p_54110, Value rim4_54117, double size2_54119) { 
if (truthy(get(D11_54111, NM(1911), SITE(70777)))) {
return ({ const Value t107130 = D11_54111; ({ const Value t107131[] = {S44_54112, r4_54121, rpm_54115}; invoke(t107130, NM(1911), SITE(70778), t107131, uint32_t(3)); }); });
}
Value a2_54122 = ({ const Value t107132 = p_54110; ({ const Value t107133[] = {S44_54112, r4_54121}; invoke(t107132, NM(1502), SITE(70779), t107133, uint32_t(2)); }); }); double c2_54123 = std::cos(num(a2_54122)); double s2_54124 = std::sin(num(a2_54122)); Value R6_54125 = (truthy(rim4_54117) ? Value(({ Value t107135 = ({ const Value t107134 = get(D11_54111, NM(986), SITE(70780)); truthy(t107134) ? t107134 : add(get(S44_54112, NM(61), SITE(70781)), Value(3.0)); }); Jmin(num(t107135), (num(rim4_54117) - (size2_54119 * 1.6))); })) : ({ const Value t107136 = get(D11_54111, NM(986), SITE(70782)); truthy(t107136) ? t107136 : add(get(S44_54112, NM(61), SITE(70783)), Value(3.0)); }));
return listed({({ Value t107137 = get(S44_54112, NM(7), SITE(70784)); add(t107137, Value((c2_54123 * num(R6_54125)))); }), ({ Value t107138 = get(S44_54112, NM(8), SITE(70785)); add(t107138, Value((s2_54124 * num(R6_54125)))); }), Value(c2_54123), Value(s2_54124)});
}
// v 7511
Value w7673(const Call& c) { Globals& G = *now_; (void)c;     Value t_54274 = c[0]; 
return Value(({ double t107422 = std::fabs(num(({ const Value t107421 = get(t_54274, NM(1991), SITE(71078)); truthy(t107421) ? t107421 : Value(0.0); }))); (t107422 * num(get(G.U_21, NM(152), SITE(71079)))); }));
}
// function 8010
Value w7723(const Call& c) { (void)c;     Value c2_54487 = c[0]; 
return Value((!truthy(get(c2_54487, NM(150), SITE(71368))) && (equal(get(c2_54487, NM(152), SITE(71369)), TX(5465)) || equal(get(c2_54487, NM(152), SITE(71370)), TX(54)))));
}
// function 8271
Value w7764(const Call& c) { (void)c;   const Value a2_54639 = c.fn->held_()[0]; const Value b_54640 = c.fn->held_()[1]; const Value f3_54641 = c.fn->held_()[2];  Value c2_54642 = c[0]; Value i_54643 = c[1]; 
Value p_54644 = element(a2_54639, i_54643); Value q2_54645 = ({ Value t108166; t108166 = ({ const Value t108167 = b_54640; if (t108167.none()) goto L108165; element(t108167, i_54643); }); L108165: t108166; });
if (!truthy(p_54644)) {
return undefined;
}
Value l_54646 = (((!truthy(q2_54645) || ({ Value t108170 = lengthOf(q2_54645, SITE(71765)); !equal(t108170, lengthOf(p_54644, SITE(71766))); })) || less(f3_54641, Value(0.004), 2)) ? p_54644 : ({ const Value t108168 = p_54644; ({ const Value t108169[] = {Value(function(w7765, "", 2, {q2_54645, f3_54641}, 2))}; invoke(t108168, NM(16), SITE(71764), t108169, uint32_t(1)); }); }));
Box* n3_54647 = box(Value(0.0));
if (truthy(get(c2_54642, NM(1280), SITE(71767)))) {
(void)({ const Value t108173 = ({ const Value t108171 = get(c2_54642, NM(1280), SITE(71768)); ({ const Value t108172[] = {Value(function(w7766, "", 0, {l_54646, Value(reinterpret_cast<uint64_t>(n3_54647), 0)}, 2))}; invoke(t108171, NM(16), SITE(71769), t108172, uint32_t(1)); }); }); set(c2_54642, NM(1280), t108173, SITE(71770)); t108173; });
}
Value col_54648 = element(l_54646, ({ const double t108174 = num(n3_54647->v); n3_54647->v = Value((t108174 + 1.0)); t108174; })); Value win3_54649 = element(l_54646, ({ const double t108175 = num(n3_54647->v); n3_54647->v = Value((t108175 + 1.0)); t108175; }));
if (truthy(get(c2_54642, NM(178), SITE(71771)))) {
(void)({ const Value t108176 = col_54648; set(c2_54642, NM(178), t108176, SITE(71772)); t108176; });
}
if (truthy(({ Value t108178; t108178 = ({ const Value t108179 = get(c2_54642, NM(154), SITE(71773)); if (t108179.none()) goto L108177; get(t108179, NM(178), SITE(71774)); }); L108177: t108178; }))) {
(void)({ const Value t108180 = win3_54649; set(get(c2_54642, NM(154), SITE(71775)), NM(178), t108180, SITE(71776)); t108180; });
}
if (truthy(({ Value t108182; t108182 = ({ const Value t108183 = get(c2_54642, NM(2785), SITE(71777)); if (t108183.none()) goto L108181; get(t108183, NM(178), SITE(71778)); }); L108181: t108182; }))) {
(void)({ Value t108187 = get(c2_54642, NM(2785), SITE(71782)); ({ const Value t108186 = ({ const Value t108184 = get(get(c2_54642, NM(2785), SITE(71779)), NM(178), SITE(71780)); ({ const Value t108185[] = {Value(function(w7767, "", 0, {l_54646, Value(reinterpret_cast<uint64_t>(n3_54647), 0)}, 2))}; invoke(t108184, NM(16), SITE(71781), t108185, uint32_t(1)); }); }); set(t108187, NM(178), t108186, SITE(71783)); t108186; }); });
}
return undefined;
}
// function 8399
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     const Value t108457 = listOf(c[0]); Value v_54783 = element(t108457, 0.0); 
return listed({v_54783, Value(toStr(Value((Jround((num(({ const Value t108458 = G.U_21; ({ const Value t108459[] = {TX(5390), v_54783}; invoke(t108458, NM(267), SITE(72023), t108459, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// shell 8616
Value w7798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t108739; t108739 = ({ const Value t108741 = ({ const Value t108740 = get(global(NM(421), SITE(72336)), NM(2798), SITE(72337)); if (t108740.none()) goto L108738; get(t108740, NM(2799), SITE(72338)); }); if (t108741.none()) goto L108738; get(t108741, NM(2089), SITE(72339)); }); L108738: t108739; });
}
// step 9769
Value w7909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55220 = c[0]; Value dt_55221 = c[1]; Value t109612 = c[2]; if (t109612.undef()) t109612 = Value(object()); Value o_55222 = t109612; 
if ((less(dt_55221, Value(0.004), 1) && less(dt_55221, Value(0.2), 0))) {
(void)({ const Value t109617 = ({ Value t109616 = ({ const Value t109613 = get(self, NM(1164), SITE(73009)); truthy(t109613) ? t109613 : Value((1.0 / 60.0)); }); add(t109616, Value((({ Value t109615 = dt_55221; (num(t109615) - num(({ const Value t109614 = get(self, NM(1164), SITE(73010)); truthy(t109614) ? t109614 : Value((1.0 / 60.0)); }))); }) * 0.05))); }); set(self, NM(1164), t109617, SITE(73011)); t109617; });
}
(void)({ const Value t109618 = t_55220; set(self, NM(174), t109618, SITE(73012)); t109618; });
(void)(dt_55221 = ({ const Value t109619[] = {dt_55221, Value(0.0), Value(0.1)}; call(G.clamp4_264, undefined, t109619, uint32_t(3)); }));
Value vel_55223 = ({ const Value t109621 = get(t_55220, NM(1519), SITE(73013)); !t109621.none() ? t109621 : Value((num(({ const Value t109620 = get(t_55220, NM(1991), SITE(73014)); truthy(t109620) ? t109620 : Value(0.0); })) / 3.6)); }); Value want_55224 = ({ const Value t109623 = ({ Value t109622 = G.HOW_330; element(t109622, get(G.set_325, NM(2858), SITE(73015))); }); !t109623.none() ? t109623 : Value(1.0); }); double q2_55225 = (equal(get(self, NM(2583), SITE(73018)), null) ? 0.0 : ({ Value t109624 = get(t_55220, NM(174), SITE(73016)); (num(t109624) - num(get(self, NM(2583), SITE(73017)))); })); bool fresh5_55226 = (((equal(get(self, NM(2583), SITE(73019)), null) || (q2_55225 < 0.0)) || (q2_55225 > 2.5)) || (std::fabs((num(vel_55223) - num(get(self, NM(429), SITE(73020))))) > ((60.0 * Jmax(q2_55225, 0.02)) + 4.0)));
(void)({ const Value t109625 = get(t_55220, NM(174), SITE(73021)); set(self, NM(2583), t109625, SITE(73022)); t109625; });
if ((equal(get(self, NM(152), SITE(73023)), null) || fresh5_55226)) {
(void)({ const Value t109626 = want_55224; set(self, NM(152), t109626, SITE(73024)); t109626; });
} else {
{
(void)({ const Value t109627 = self; const Value t109629 = get(t109627, NM(152), SITE(73025)); const Value t109630 = add(t109629, Value(({ double t109631 = (num(want_55224) - num(get(self, NM(152), SITE(73026)))); (t109631 * (1.0 - std::exp(((-num(dt_55221)) * 3.0)))); }))); set(t109627, NM(152), t109630, SITE(73027)); t109630; });
if ((std::fabs((num(get(self, NM(152), SITE(73028))) - num(want_55224))) < 0.004)) {
(void)({ const Value t109632 = want_55224; set(self, NM(152), t109632, SITE(73029)); t109632; });
}
}
}
Value k_55227 = get(self, NM(152), SITE(73030));
if (!truthy(k_55227)) {
{
(void)({ const Value t109633 = vel_55223; set(self, NM(429), t109633, SITE(73031)); t109633; });
Value l_55257 = get(self, NM(2583), SITE(73032));
(void)({ const Value t109634 = self; invoke(t109634, NM(2859), SITE(73033), nullptr, uint32_t(0)); });
(void)({ const Value t109635 = l_55257; set(self, NM(2583), t109635, SITE(73034)); t109635; });
(void)({ const Value t109636 = vel_55223; set(self, NM(296), t109636, SITE(73035)); t109636; });
return self;
}
}
(void)({ const bool t109637 = true; set(self, NM(220), Value(t109637), SITE(73036)); t109637; });
Value a2_55228 = (fresh5_55226 ? Value(0.0) : ((q2_55225 > 0.0001) ? ({ const Value t109638[] = {Value(({ double t109639 = ((num(vel_55223) - num(get(self, NM(429), SITE(73037)))) / q2_55225); (t109639 / G.G_317); })), Value((-6.0)), Value(6.0)}; call(G.clamp4_264, undefined, t109638, uint32_t(3)); }) : ({ const Value t109640 = get(self, NM(60), SITE(73038)); truthy(t109640) ? t109640 : Value(0.0); }))); double v_55229 = std::fabs(num(vel_55223)); double dir_55230 = (less(vel_55223, Value((-0.3)), 0) ? (-1.0) : 1.0);
(void)({ const Value t109641 = vel_55223; set(self, NM(429), t109641, SITE(73039)); t109641; });
(void)({ const Value t109642 = a2_55228; set(self, NM(60), t109642, SITE(73040)); t109642; });
(void)({ const Value t109643 = vel_55223; set(self, NM(296), t109643, SITE(73041)); t109643; });
const Value t109644 = self; needObject(t109644); Value P15_55231 = get(t109644, NM(876), SITE(73042)); Value B14_55232 = get(t109644, NM(365), SITE(73043)); Value L5_55233 = get(t109644, NM(207), SITE(73044)); Value N8_55234 = get(t109644, NM(529), SITE(73045)); Value S44_55235 = get(t109644, NM(846), SITE(73046));
double wheel6_55236 = (num(({ const Value t109645 = get(t_55220, NM(2774), SITE(73047)); truthy(t109645) ? t109645 : Value(0.0); })) / 3.6); Value turn8_55237 = ({ const Value t109646[] = {Value((((wheel6_55236 - v_55229) - 0.8) / (3.0 + (v_55229 * 0.25))))}; call(G.clamp4_264, undefined, t109646, uint32_t(1)); });
(void)({ const Value t109647 = self; const Value t109649 = get(t109647, NM(412), SITE(73048)); const Value t109650 = add(t109649, Value(({ double t109651 = (num(turn8_55237) - num(get(self, NM(412), SITE(73049)))); (t109651 * (1.0 - std::exp(((-num(dt_55221)) * 7.0)))); }))); set(t109647, NM(412), t109650, SITE(73050)); t109650; });
bool wrecked2_55238 = (equal(get(t_55220, NM(1912), SITE(73051)), Value(5.0)) && less(get(t_55220, NM(1911), SITE(73052)), Value(0.0), 1));
double nos_55239 = (less(({ const Value t109652 = get(t_55220, NM(2289), SITE(73053)); truthy(t109652) ? t109652 : Value(0.0); }), Value(0.02), 1) ? 1.0 : 0.0); double w_55240 = (3.4 + (1.6 * Jmin(1.4, std::fabs(num(a2_55228))))); double way4_55241 = (wrecked2_55238 ? 0.0 : ({ Value t109654 = ({ const Value t109653[] = {a2_55228}; call(G.place_335, undefined, t109653, uint32_t(1)); }); (num(t109654) * (1.0 - (0.6 * num(get(self, NM(412), SITE(73054)))))); }));
if (fresh5_55226) {
{
(void)({ const double t109660 = ({ const double t109659 = ({ const double t109658 = ({ const double t109657 = ({ const double t109656 = ({ const double t109655 = 0.0; set(S44_55235, NM(296), Value(t109655), SITE(73055)); t109655; }); set(N8_55234, NM(296), Value(t109656), SITE(73056)); t109656; }); set(L5_55233, NM(296), Value(t109657), SITE(73057)); t109657; }); set(B14_55232, NM(296), Value(t109658), SITE(73058)); t109658; }); set(P15_55231, NM(296), Value(t109659), SITE(73059)); t109659; }); set(P15_55231, NM(7), Value(t109660), SITE(73060)); t109660; });
(void)({ const double t109662 = ({ const double t109661 = nos_55239; set(S44_55235, NM(7), Value(t109661), SITE(73061)); t109661; }); set(N8_55234, NM(7), Value(t109662), SITE(73062)); t109662; });
(void)({ const Value t109663 = turn8_55237; set(self, NM(412), t109663, SITE(73063)); t109663; });
(void)({ const double t109664 = 9.0; set(self, NM(1236), Value(t109664), SITE(73064)); t109664; });
(void)({ const Value t109665 = get(o_55222, NM(590), SITE(73065)); set(self, NM(590), t109665, SITE(73066)); t109665; });
(void)({ const double t109666 = 0.0; set(get(self, NM(117), SITE(73067)), NM(82), Value(t109666), SITE(73068)); t109666; });
}
}
(void)({ const Value t109667[] = {P15_55231, Value(way4_55241), Value(w_55240), dt_55221}; call(G.spring_334, undefined, t109667, uint32_t(4)); });
(void)({ const Value t109668[] = {N8_55234, Value(nos_55239), Value(7.0), dt_55221}; call(G.spring_334, undefined, t109668, uint32_t(4)); });
(void)({ const Value t109669[] = {S44_55235, Value(nos_55239), Value(1.3), dt_55221}; call(G.spring_334, undefined, t109669, uint32_t(4)); });
(void)({ const Value t109672 = ({ const Value t109670[] = {Value(({ Value t109671 = get(N8_55234, NM(7), SITE(73069)); (num(t109671) - num(get(S44_55235, NM(7), SITE(73070)))); }))}; call(G.clamp4_264, undefined, t109670, uint32_t(1)); }); set(self, NM(2), t109672, SITE(73071)); t109672; });
Value fast_55242 = ({ const Value t109673[] = {Value(v_55229), Value(14.0), Value(76.0)}; call(G.ease_267, undefined, t109673, uint32_t(3)); }); double ahead3_55243 = (equal(get(o_55222, NM(1134), SITE(73072)), Value(false)) ? 0.0 : 1.0); double to2_55244 = ({ double t109675 = (3.6 * num(fast_55242)); (t109675 - (1.6 * (1.0 - num(({ const Value t109674[] = {Value(v_55229), Value(0.5), Value(14.0)}; call(G.ease_267, undefined, t109674, uint32_t(3)); }))))); }); double lead_55245 = ((((-0.06) * num(fast_55242)) * dir_55230) * ahead3_55243);
if (fresh5_55226) {
{
(void)({ const double t109676 = to2_55244; set(B14_55232, NM(7), Value(t109676), SITE(73073)); t109676; });
(void)({ const double t109677 = lead_55245; set(L5_55233, NM(7), Value(t109677), SITE(73074)); t109677; });
}
}
(void)({ const Value t109678[] = {B14_55232, Value(to2_55244), Value(1.6), dt_55221}; call(G.spring_334, undefined, t109678, uint32_t(4)); });
(void)({ const Value t109679[] = {L5_55233, Value(lead_55245), Value(1.1), dt_55221}; call(G.spring_334, undefined, t109679, uint32_t(4)); });
(void)({ const double t109681 = (num(({ Value t109680 = get(B14_55232, NM(7), SITE(73075)); add(t109680, Value((2.2 * num(get(N8_55234, NM(7), SITE(73076)))))); })) * num(k_55227)); set(self, NM(158), Value(t109681), SITE(73077)); t109681; });
(void)({ const double t109682 = (30.0 / num(add(Value(30.0), get(self, NM(158), SITE(73078))))); set(self, NM(57), Value(t109682), SITE(73079)); t109682; });
Value at19_55246 = ({ const Value t109683 = get(o_55222, NM(81), SITE(73080)); !t109683.none() ? t109683 : Value(0.34); }); double low9_55247 = ({ double t109685 = G.LOW_331; Jmax(t109685, Jmin(num(at19_55246), num(add(({ const Value t109684 = get(o_55222, NM(148), SITE(73081)); truthy(t109684) ? t109684 : Value(0.0); }), Value(0.02))))); }); double high4_55248 = Jmax(num(at19_55246), ({ double t109687 = G.HIGH_332; Jmin(t109687, (1.0 - num(({ const Value t109686 = get(o_55222, NM(149), SITE(73082)); truthy(t109686) ? t109686 : Value(0.0); })))); }));
Value x_55249 = add(at19_55246, Value((num(({ Value t109689 = ({ Value t109688 = get(P15_55231, NM(7), SITE(73083)); add(t109688, get(L5_55233, NM(7), SITE(73084))); }); add(t109689, Value((0.035 * num(get(self, NM(2), SITE(73085)))))); })) * num(k_55227))));
double soft9_55250 = 0.05;
if (less(x_55249, Value((low9_55247 + soft9_55250)), 0)) {
(void)(x_55249 = Value((low9_55247 + (soft9_55250 * std::exp((((num(x_55249) - low9_55247) - soft9_55250) / soft9_55250))))));
}
if (less(x_55249, Value((high4_55248 - soft9_55250)), 1)) {
(void)(x_55249 = Value((high4_55248 - (soft9_55250 * std::exp((((high4_55248 - soft9_55250) - num(x_55249)) / soft9_55250))))));
}
double near15_55251 = ((less(at19_55246, Value((low9_55247 + soft9_55250)), 0) || less(at19_55246, Value((high4_55248 - soft9_55250)), 1)) ? 0.0 : (num(x_55249) - num(at19_55246)));
(void)({ const Value t109694 = (fresh5_55226 ? Value(near15_55251) : ({ Value t109693 = get(self, NM(124), SITE(73086)); add(t109693, ({ const Value t109690[] = {Value((near15_55251 - num(get(self, NM(124), SITE(73087))))), Value(({ double t109691 = (-G.MOST2_333); (t109691 * num(dt_55221)); })), Value(({ double t109692 = G.MOST2_333; (t109692 * num(dt_55221)); }))}; call(G.clamp4_264, undefined, t109690, uint32_t(3)); })); })); set(self, NM(124), t109694, SITE(73088)); t109694; });
(void)({ const Value t109695 = self; const Value t109697 = get(t109695, NM(2861), SITE(73089)); const Value t109698 = add(t109697, Value(({ Value t109699 = dt_55221; (num(t109699) * (8.0 + (5.0 * num(fast_55242)))); }))); set(t109695, NM(2861), t109698, SITE(73090)); t109698; });
Value rough_55252 = ({ const Value t109700 = get(o_55222, NM(92), SITE(73091)); !t109700.none() ? t109700 : Value(0.2); }); Value sh4_55253 = (truthy(({ const Value t109701[] = {TX(1564)}; call(G.lively_327, undefined, t109701, uint32_t(1)); })) ? k_55227 : Value(0.0)); double amp_55254 = ({ double t109713 = ({ double t109708 = ({ double t109704 = ({ double t109703 = (1.5 * num(sh4_55253)); (t109703 * num(({ const Value t109702[] = {Value(v_55229), Value((46.0 - (14.0 * num(rough_55252)))), Value(86.0)}; call(G.ease_267, undefined, t109702, uint32_t(3)); }))); }); (t109704 * (0.55 + (0.75 * num(rough_55252)))); }); (t109708 + ({ double t109707 = ({ double t109705 = (0.5 * num(sh4_55253)); (t109705 * num(get(N8_55234, NM(7), SITE(73092)))); }); (t109707 * num(({ const Value t109706[] = {Value(v_55229), Value(5.0), Value(30.0)}; call(G.ease_267, undefined, t109706, uint32_t(3)); }))); })); }); (t109713 + ({ double t109712 = ({ double t109710 = (1.7 * num(sh4_55253)); (t109710 * num(({ const Value t109709 = get(o_55222, NM(640), SITE(73093)); truthy(t109709) ? t109709 : Value(0.0); }))); }); (t109712 * num(({ const Value t109711[] = {Value(v_55229), Value(3.0), Value(22.0)}; call(G.ease_267, undefined, t109711, uint32_t(3)); }))); })); });
if (({ Value t109714 = get(o_55222, NM(590), SITE(73094)); !equal(t109714, get(self, NM(590), SITE(73095))); })) {
{
(void)({ const Value t109715 = get(o_55222, NM(590), SITE(73096)); set(self, NM(590), t109715, SITE(73097)); t109715; });
if ((v_55229 > 12.0)) {
(void)({ const Value t109716 = self; ({ const Value t109717[] = {Value(1.1)}; invoke(t109716, NM(1070), SITE(73098), t109717, uint32_t(1)); }); });
}
}
}
(void)({ const Value t109718 = self; const Value t109720 = get(t109718, NM(1236), SITE(73099)); const Value t109721 = add(t109720, dt_55221); set(t109718, NM(1236), t109721, SITE(73100)); t109721; });
double kn_55255 = (truthy(({ const Value t109725 = sh4_55253; !truthy(t109725) ? t109725 : Value(less(get(self, NM(1236), SITE(73104)), Value(0.3), 0)); })) ? ({ double t109724 = ({ double t109723 = (num(get(self, NM(2860), SITE(73101))) * num(sh4_55253)); (t109723 * std::sin(({ double t109722 = (G.TAU5_316 * 7.0); (t109722 * num(get(self, NM(1236), SITE(73102)))); }))); }); (t109724 * std::exp(((-num(get(self, NM(1236), SITE(73103)))) / 0.055))); }) : 0.0);
(void)({ const Value t109728 = ({ const Value t109726[] = {Value((((amp_55254 * num(({ const Value t109727[] = {Value(3.0), Value(1.0), get(self, NM(2861), SITE(73105))}; call(G.noise_269, undefined, t109727, uint32_t(3)); }))) * 1.25) + kn_55255)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t109726, uint32_t(3)); }); set(self, NM(558), t109728, SITE(73106)); t109728; });
(void)({ const double t109730 = (((amp_55254 * 0.5) * num(({ const Value t109729[] = {Value(3.0), Value(2.0), Value((num(get(self, NM(2861), SITE(73107))) * 0.9))}; call(G.noise_269, undefined, t109729, uint32_t(3)); }))) - (kn_55255 * 0.4)); set(self, NM(557), Value(t109730), SITE(73108)); t109730; });
double bl_55256 = (truthy(({ const Value t109731[] = {TX(6830)}; call(G.lively_327, undefined, t109731, uint32_t(1)); })) ? Jmin(1.3, num(k_55227)) : 0.0);
(void)({ const double t109736 = (bl_55256 * ({ Value t109735 = ({ const Value t109732[] = {Value(v_55229), Value(48.0), Value(80.0)}; call(G.ease_267, undefined, t109732, uint32_t(3)); }); Jmax(num(t109735), ({ double t109734 = (0.85 * num(get(N8_55234, NM(7), SITE(73109)))); (t109734 * num(({ const Value t109733[] = {Value(v_55229), Value(8.0), Value(25.0)}; call(G.ease_267, undefined, t109733, uint32_t(3)); }))); })); })); set(self, NM(452), Value(t109736), SITE(73110)); t109736; });
(void)({ const double t109738 = (truthy(bl_55256) ? ({ double t109737 = (0.07 * num(k_55227)); (t109737 * (1.0 + (0.7 * num(get(N8_55234, NM(7), SITE(73111)))))); }) : 0.0); set(self, NM(1579), Value(t109738), SITE(73112)); t109738; });
(void)({ const Value t109741 = ({ const Value t109739 = self; ({ const Value t109740[] = {Value(Jmax(v_55229, wheel6_55236)), get(o_55222, NM(61), SITE(73113))}; invoke(t109739, NM(1580), SITE(73114), t109740, uint32_t(2)); }); }); set(self, NM(448), t109741, SITE(73115)); t109741; });
(void)({ const Value t109744 = ({ const Value t109742 = self; ({ const Value t109743[] = {Value(v_55229), get(o_55222, NM(61), SITE(73116))}; invoke(t109742, NM(1580), SITE(73117), t109743, uint32_t(2)); }); }); set(self, NM(723), t109744, SITE(73118)); t109744; });
{ Value i_55258 = lengthOf(get(self, NM(117), SITE(73119)), SITE(73120));
for (; truthy(({ const double t109746 = num(i_55258); i_55258 = Value((t109746 - 1.0)); t109746; })); ) {
{
Value l_55259 = ({ Value t109747 = get(self, NM(117), SITE(73121)); element(t109747, i_55258); });
(void)({ const Value t109748 = l_55259; const Value t109750 = get(t109748, NM(174), SITE(73122)); const Value t109751 = add(t109750, dt_55221); set(t109748, NM(174), t109751, SITE(73123)); t109751; });
(void)({ const Value t109752 = l_55259; const Value t109754 = get(t109752, NM(2863), SITE(73124)); const double t109755 = (num(t109754) * std::exp(((-num(dt_55221)) * 1.5))); set(t109752, NM(2863), Value(t109755), SITE(73125)); t109755; });
(void)({ const Value t109756 = l_55259; const Value t109758 = get(t109756, NM(850), SITE(73126)); const Value t109759 = add(t109758, Value(({ double t109760 = ((-1.6) - num(get(l_55259, NM(850), SITE(73127)))); (t109760 * (1.0 - std::exp(((-num(dt_55221)) * 1.8)))); }))); set(t109756, NM(850), t109759, SITE(73128)); t109759; });
(void)({ const Value t109761 = l_55259; const Value t109763 = get(t109761, NM(477), SITE(73129)); const Value t109764 = add(t109763, Value(({ Value t109765 = get(l_55259, NM(2863), SITE(73130)); (num(t109765) * num(dt_55221)); }))); set(t109761, NM(477), t109764, SITE(73131)); t109764; });
(void)({ const Value t109766 = l_55259; const Value t109768 = get(t109766, NM(542), SITE(73132)); const Value t109769 = add(t109768, Value(({ double t109773 = ({ Value t109770 = get(l_55259, NM(850), SITE(73133)); (num(t109770) * num(dt_55221)); }); (t109773 + ({ double t109772 = (std::sin(num(({ double t109771 = (num(get(l_55259, NM(174), SITE(73134))) * 9.0); add(Value(t109771), get(l_55259, NM(60), SITE(73135))); }))) * 0.6); (t109772 * num(dt_55221)); })); }))); set(t109766, NM(542), t109769, SITE(73136)); t109769; });
(void)({ const Value t109774 = l_55259; const Value t109776 = get(t109774, NM(60), SITE(73137)); const Value t109777 = add(t109776, Value(({ Value t109778 = get(l_55259, NM(4), SITE(73138)); (num(t109778) * num(dt_55221)); }))); set(t109774, NM(60), t109777, SITE(73139)); t109777; });
if ((({ Value t109779 = get(l_55259, NM(174), SITE(73140)); less(t109779, get(l_55259, NM(101), SITE(73141)), 1); }) || (less(get(l_55259, NM(542), SITE(73142)), Value(0.02), 0) && less(get(l_55259, NM(174), SITE(73143)), Value(0.3), 1)))) {
(void)({ const Value t109780 = get(self, NM(117), SITE(73144)); ({ const Value t109781[] = {i_55258, Value(1.0)}; invoke(t109780, NM(526), SITE(73145), t109781, uint32_t(2)); }); });
}
}
} }
return self;
}
// pic 10199
Value w7938(const Call& c) { (void)c;     Value w_55581 = c[0]; Value d_55582 = c[1]; 
return glue({TX(6831), w_55581, TX(6832), w_55581, TX(6833), d_55582, TX(5180)});
}
// line 11535
Value w8088(const Call& c) { (void)c;     Value P15_56183 = c[0]; Value l_56184 = restArgs(c, 1); 
for (Walk t111379(l_56184); t111379.next();) { Value d_56185 = t111379.now();
(void)({ const Value t111380 = P15_56183; ({ const Value t111381[] = {d_56185, Value(0.5), TX(123), Value(0.75)}; invoke(t111380, NM(128), SITE(74001), t111381, uint32_t(4)); }); });
}
return undefined;
}
// face 13871
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56581 = c[0]; 
(void)({ const Value t113717 = P15_56581; ({ const Value t113718[] = {({ const Value t113719[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t113719, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113717, NM(116), SITE(74667), t113718, uint32_t(3)); }); });
return undefined;
}
// nose 13886
Value w8262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56584 = c[0]; 
(void)f130(P15_56584, made(SHAPE(1421), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8263, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t113743 = P15_56584; ({ const Value t113744[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t113743, NM(128), SITE(74676), t113744, uint32_t(4)); }); });
(void)({ const Value t113745 = P15_56584; ({ const Value t113746[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t113745, NM(117), SITE(74677), t113746, uint32_t(4)); }); });
(void)({ const Value t113747 = P15_56584; ({ const Value t113748[] = {({ const Value t113749[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113749, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113747, NM(127), SITE(74678), t113748, uint32_t(4)); }); });
(void)({ const Value t113750 = P15_56584; ({ const Value t113751[] = {({ const Value t113752[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113752, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113750, NM(117), SITE(74679), t113751, uint32_t(4)); }); });
for (Walk t113753(listed({Value(82.0), Value(100.0)})); t113753.next();) { Value x_56586 = t113753.now();
(void)({ const Value t113754 = P15_56584; ({ const Value t113755[] = {({ const Value t113756[] = {Value((num(x_56586) - 5.0)), Value(370.0), add(x_56586, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t113756, uint32_t(5)); }), TX(149)}; invoke(t113754, NM(129), SITE(74680), t113755, uint32_t(2)); }); });
}
(void)({ const Value t113757 = P15_56584; ({ const Value t113758[] = {({ const Value t113759[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t113759, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t113757, NM(129), SITE(74681), t113758, uint32_t(3)); }); });
(void)({ const Value t113760 = P15_56584; ({ const Value t113761[] = {({ const Value t113762[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t113762, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t113760, NM(129), SITE(74682), t113761, uint32_t(3)); }); });
for (Walk t113763(listed({Value(52.0), Value(82.0)})); t113763.next();) { Value y_56587 = t113763.now();
(void)({ const Value t113764 = P15_56584; ({ const Value t113765[] = {({ const Value t113766[] = {Value(119.0), y_56587, Value(125.0), add(y_56587, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t113766, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t113764, NM(129), SITE(74683), t113765, uint32_t(3)); }); });
}
return undefined;
}
// nose 14187
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56645 = c[0]; 
Value f3_56646 = ({ const Value t114087[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_444, undefined, t114087, uint32_t(4)); });
(void)({ const Value t114088 = P15_56645; ({ const Value t114089[] = {f3_56646, TX(129)}; invoke(t114088, NM(116), SITE(74789), t114089, uint32_t(2)); }); });
(void)({ const Value t114090 = P15_56645; ({ const Value t114091[] = {f3_56646, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114090, NM(127), SITE(74790), t114091, uint32_t(4)); }); });
(void)({ const Value t114092 = P15_56645; ({ const Value t114093[] = {TX(7116), Value(5.0), TX(165), Value(0.8)}; invoke(t114092, NM(117), SITE(74791), t114093, uint32_t(4)); }); });
(void)f130(P15_56645, made(SHAPE(1430), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(165), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(46.0), Value(98.0), TX(120)}), ({ const Value t114094[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114094, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t114095[] = {P15_56645, Value(58.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7234, undefined, t114095, uint32_t(5)); });
(void)({ const Value t114096[] = {P15_56645, Value(92.0), Value(274.0), TX(149)}; call(G.tops_524, undefined, t114096, uint32_t(4)); });
return undefined;
}
// back 15455
Value w8373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56918 = c[0]; 
(void)({ const Value t115640[] = {P15_56918, TX(60), ({ const Value t115641[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115641, uint32_t(5)); })}; call(G.strip_564, undefined, t115640, uint32_t(3)); });
(void)({ const Value t115642[] = {P15_56918, TX(143), ({ const Value t115643[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115643, uint32_t(5)); })}; call(G.strip_564, undefined, t115642, uint32_t(3)); });
(void)({ const Value t115644 = P15_56918; ({ const Value t115645[] = {({ const Value t115646[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115646, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115644, NM(117), SITE(75358), t115645, uint32_t(4)); }); });
(void)({ const Value t115647 = P15_56918; ({ const Value t115648[] = {({ const Value t115649[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115649, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115647, NM(116), SITE(75359), t115648, uint32_t(3)); }); });
return undefined;
}
// first 15520
Value w8377(const Call& c) { (void)c;     Value P15_56924 = c[0]; 
Value d_56925 = TX(7220);
(void)f86(P15_56924, d_56925, Value(106.0), Value(176.0), undefined);
(void)({ const Value t115723 = P15_56924; ({ const Value t115724[] = {d_56925, Value(1.8), TX(152), Value(0.9)}; invoke(t115723, NM(117), SITE(75383), t115724, uint32_t(4)); }); });
(void)({ const Value t115725 = P15_56924; ({ const Value t115726[] = {TX(7221), TX(92), Value(0.3)}; invoke(t115725, NM(116), SITE(75384), t115726, uint32_t(3)); }); });
return undefined;
}
// front 15613
Value w8388(const Call& c) { (void)c;     Value P15_56939 = c[0]; 
(void)f145(P15_56939, 1.0);
return undefined;
}
// first 15947
Value w8417(const Call& c) { (void)c;     Value P15_57007 = c[0]; 
(void)({ const Value t116144 = P15_57007; ({ const Value t116145[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116144, NM(117), SITE(75501), t116145, uint32_t(4)); }); });
(void)({ const Value t116146 = P15_57007; ({ const Value t116147[] = {TX(7242), TX(165)}; invoke(t116146, NM(116), SITE(75502), t116147, uint32_t(2)); }); });
(void)({ const Value t116148 = P15_57007; ({ const Value t116149[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116148, NM(127), SITE(75503), t116149, uint32_t(4)); }); });
return undefined;
}
// function 16265
Value w8455(const Call& c) { (void)c;     const Value t116457 = listOf(c[0]); Value x_57074 = element(t116457, 0.0); Value y_57075 = element(t116457, 1.0); 
return glue({x_57074, TX(1), y_57075});
}
// dash 17409
Value w8494(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57354 = c[0]; 
(void)({ const Value t118867 = P15_57354; ({ const Value t118868[] = {({ const Value t118869[] = {TX(7802)}; call(G.s_576, undefined, t118869, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t118867, NM(116), SITE(76423), t118868, uint32_t(2)); }); });
(void)({ const Value t118870 = P15_57354; ({ const Value t118871[] = {({ const Value t118872[] = {TX(7803)}; call(G.s_576, undefined, t118872, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t118870, NM(127), SITE(76424), t118871, uint32_t(4)); }); });
Value H7_57355 = ({ const Value t118873[] = {TX(7804)}; call(G.s_576, undefined, t118873, uint32_t(1)); });
(void)({ const Value t118874 = P15_57354; ({ const Value t118875[] = {H7_57355, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t118874, NM(116), SITE(76425), t118875, uint32_t(2)); }); });
(void)({ const Value t118876 = P15_57354; ({ const Value t118877[] = {H7_57355, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t118876, NM(127), SITE(76426), t118877, uint32_t(4)); }); });
Value I2_57356 = ({ const Value t118878[] = {TX(7805)}; call(G.s_576, undefined, t118878, uint32_t(1)); });
(void)({ const Value t118879 = P15_57354; ({ const Value t118880[] = {I2_57356, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t118879, NM(116), SITE(76427), t118880, uint32_t(2)); }); });
(void)({ const Value t118881 = P15_57354; ({ const Value t118882[] = {I2_57356, Value(0.4), TX(70), Value(0.8)}; invoke(t118881, NM(117), SITE(76428), t118882, uint32_t(4)); }); });
(void)({ const Value t118883 = P15_57354; ({ const Value t118884[] = {({ const Value t118885[] = {TX(7806)}; call(G.s_576, undefined, t118885, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118883, NM(116), SITE(76429), t118884, uint32_t(3)); }); });
(void)({ const Value t118886 = P15_57354; ({ const Value t118887[] = {({ const Value t118888[] = {TX(7807)}; call(G.s_576, undefined, t118888, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t118886, NM(116), SITE(76430), t118887, uint32_t(3)); }); });
(void)({ const Value t118889 = P15_57354; ({ const Value t118890[] = {({ const Value t118891[] = {TX(7808)}; call(G.s_576, undefined, t118891, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118889, NM(116), SITE(76431), t118890, uint32_t(2)); }); });
(void)({ const Value t118892 = P15_57354; ({ const Value t118893[] = {({ const Value t118894[] = {TX(7809)}; call(G.s_576, undefined, t118894, uint32_t(1)); }), TX(70)}; invoke(t118892, NM(116), SITE(76432), t118893, uint32_t(2)); }); });
{ double i_57357 = 0.0;
for (; (i_57357 < 5.0); (i_57357 = (i_57357 + 1.0))) {
(void)({ const Value t118896 = P15_57354; ({ const Value t118897[] = {({ const Value t118898[] = {Value(((-46.6) + (i_57357 * 1.5))), Value(((-23.4) + (i_57357 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box3_580, undefined, t118898, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t118896, NM(116), SITE(76433), t118897, uint32_t(3)); }); });
} }
(void)({ const Value t118899 = P15_57354; ({ const Value t118900[] = {({ const Value t118901[] = {TX(7810)}; call(G.s_576, undefined, t118901, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t118899, NM(116), SITE(76434), t118900, uint32_t(2)); }); });
(void)({ const Value t118902 = P15_57354; ({ const Value t118903[] = {({ const Value t118904[] = {TX(7811)}; call(G.s_576, undefined, t118904, uint32_t(1)); }), TX(70)}; invoke(t118902, NM(116), SITE(76435), t118903, uint32_t(2)); }); });
(void)({ const Value t118905 = P15_57354; ({ const Value t118906[] = {({ const Value t118907[] = {TX(7812)}; call(G.s_576, undefined, t118907, uint32_t(1)); }), TX(70)}; invoke(t118905, NM(116), SITE(76436), t118906, uint32_t(2)); }); });
for (Walk t118908(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t118908.next();) { const Value t118909 = listOf(t118908.now()); Value x_57358 = element(t118909, 0.0); Value y_57359 = element(t118909, 1.0); Value q2_57360 = element(t118909, 2.0);
{
(void)({ const Value t118910 = P15_57354; ({ const Value t118911[] = {({ const Value t118912[] = {x_57358, y_57359, Value(7.1)}; call(G.ring_579, undefined, t118912, uint32_t(3)); }), TX(70)}; invoke(t118910, NM(116), SITE(76437), t118911, uint32_t(2)); }); });
(void)({ const Value t118913 = P15_57354; ({ const Value t118914[] = {({ const Value t118915[] = {x_57358, y_57359, Value(6.8)}; call(G.ring_579, undefined, t118915, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t118913, NM(117), SITE(76438), t118914, uint32_t(4)); }); });
(void)({ const Value t118916 = P15_57354; ({ const Value t118917[] = {({ const Value t118918[] = {x_57358, y_57359, Value(4.1)}; call(G.ring_579, undefined, t118918, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t118916, NM(117), SITE(76439), t118917, uint32_t(4)); }); });
{ double i_57361 = 0.0;
for (; (i_57361 < 3.0); (i_57361 = (i_57361 + 1.0))) {
{
Value v_57362 = add(q2_57360, Value((i_57361 * 2.094)));
(void)({ const Value t118920 = P15_57354; ({ const Value t118921[] = {glue({TX(89), x_57358, TX(1), y_57359, TX(69), add(x_57358, Value((std::cos(num(v_57362)) * 6.4))), TX(1), add(y_57359, Value((std::sin(num(v_57362)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t118920, NM(117), SITE(76440), t118921, uint32_t(4)); }); });
}
} }
(void)({ const Value t118922 = P15_57354; ({ const Value t118923[] = {({ const Value t118924[] = {x_57358, y_57359, Value(1.7)}; call(G.ring_579, undefined, t118924, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t118922, NM(116), SITE(76441), t118923, uint32_t(2)); }); });
}
}
{ double i_57363 = 0.0;
for (; (i_57363 < 4.0); (i_57363 = (i_57363 + 1.0))) {
(void)({ const Value t118926 = P15_57354; ({ const Value t118927[] = {({ const Value t118928[] = {Value(((-61.6) + (i_57363 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box3_580, undefined, t118928, uint32_t(5)); }), TX(70)}; invoke(t118926, NM(116), SITE(76442), t118927, uint32_t(2)); }); });
} }
(void)({ const Value t118929 = P15_57354; ({ const Value t118930[] = {({ const Value t118931[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box3_580, undefined, t118931, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t118929, NM(117), SITE(76443), t118930, uint32_t(4)); }); });
for (Walk t118932(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t118932.next();) { const Value t118933 = listOf(t118932.now()); Value x_57364 = element(t118933, 0.0); Value y_57365 = element(t118933, 1.0);
{
(void)({ const Value t118934 = P15_57354; ({ const Value t118935[] = {({ const Value t118936[] = {x_57364, y_57365, Value(4.0)}; call(G.ring_579, undefined, t118936, uint32_t(3)); }), TX(70)}; invoke(t118934, NM(116), SITE(76444), t118935, uint32_t(2)); }); });
(void)({ const Value t118937 = P15_57354; ({ const Value t118938[] = {({ const Value t118939[] = {x_57364, y_57365, Value(3.7)}; call(G.ring_579, undefined, t118939, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t118937, NM(117), SITE(76445), t118938, uint32_t(4)); }); });
}
}
(void)({ const Value t118940 = P15_57354; ({ const Value t118941[] = {({ const Value t118942[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box3_580, undefined, t118942, uint32_t(5)); }), TX(70)}; invoke(t118940, NM(116), SITE(76446), t118941, uint32_t(2)); }); });
(void)({ const Value t118943 = P15_57354; ({ const Value t118944[] = {({ const Value t118945[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring_579, undefined, t118945, uint32_t(3)); }), TX(70)}; invoke(t118943, NM(116), SITE(76447), t118944, uint32_t(2)); }); });
(void)({ const Value t118946 = P15_57354; ({ const Value t118947[] = {({ const Value t118948[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring_579, undefined, t118948, uint32_t(3)); }), TX(70)}; invoke(t118946, NM(116), SITE(76448), t118947, uint32_t(2)); }); });
(void)({ const Value t118949 = P15_57354; ({ const Value t118950[] = {({ const Value t118951[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring_579, undefined, t118951, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t118949, NM(117), SITE(76449), t118950, uint32_t(4)); }); });
(void)({ const Value t118952 = P15_57354; ({ const Value t118953[] = {({ const Value t118954[] = {TX(7813)}; call(G.s_576, undefined, t118954, uint32_t(1)); }), TX(70)}; invoke(t118952, NM(116), SITE(76450), t118953, uint32_t(2)); }); });
{ double q2_57366 = 0.0;
for (; (q2_57366 < 4.0); (q2_57366 = (q2_57366 + 1.0))) {
(void)({ const Value t118956 = P15_57354; ({ const Value t118957[] = {glue({TX(89), Value(((-78.6) - (q2_57366 * 0.5))), TX(1), Value(((-30.4) - (q2_57366 * 1.9))), TX(69), Value(((-83.8) - (q2_57366 * 0.1))), TX(1), Value(((-30.9) - (q2_57366 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t118956, NM(117), SITE(76451), t118957, uint32_t(4)); }); });
} }
(void)({ const Value t118958 = P15_57354; ({ const Value t118959[] = {({ const Value t118960[] = {TX(7814)}; call(G.s_576, undefined, t118960, uint32_t(1)); }), Value(0.45), TX(70), Value(0.8)}; invoke(t118958, NM(117), SITE(76452), t118959, uint32_t(4)); }); });
(void)({ const Value t118961 = P15_57354; ({ const Value t118962[] = {({ const Value t118963[] = {TX(7815)}; call(G.s_576, undefined, t118963, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t118961, NM(117), SITE(76453), t118962, uint32_t(4)); }); });
(void)({ const Value t118964 = P15_57354; ({ const Value t118965[] = {({ const Value t118966[] = {TX(7816)}; call(G.s_576, undefined, t118966, uint32_t(1)); }), TX(70)}; invoke(t118964, NM(116), SITE(76454), t118965, uint32_t(2)); }); });
(void)({ const Value t118967 = P15_57354; ({ const Value t118968[] = {({ const Value t118969[] = {TX(7817)}; call(G.s_576, undefined, t118969, uint32_t(1)); }), TX(70)}; invoke(t118967, NM(116), SITE(76455), t118968, uint32_t(2)); }); });
(void)({ const Value t118970 = P15_57354; ({ const Value t118971[] = {({ const Value t118972[] = {TX(7818)}; call(G.s_576, undefined, t118972, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t118970, NM(116), SITE(76456), t118971, uint32_t(2)); }); });
return undefined;
}
// hole2 18415
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57610 = c[0]; 
Value h4_57611 = ({ const Value t120868 = G.holes_595; ({ const Value t120869[] = {q2_57610}; invoke(t120868, NM(75), SITE(77130), t120869, uint32_t(1)); }); });
if (!truthy(h4_57611)) {
{
(void)(h4_57611 = construct(global(NM(274), SITE(77131)), nullptr, uint32_t(0)));
(void)({ const Value t120870 = h4_57611; ({ const Value t120871[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t120870, NM(120), SITE(77132), t120871, uint32_t(4)); }); });
(void)({ const Value t120872 = h4_57611; ({ const Value t120873[] = {q2_57610}; invoke(t120872, NM(379), SITE(77133), t120873, uint32_t(1)); }); });
(void)({ const Value t120874 = G.holes_595; ({ const Value t120875[] = {q2_57610, h4_57611}; invoke(t120874, NM(76), SITE(77134), t120875, uint32_t(2)); }); });
}
}
return h4_57611;
}
// sub 19681
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57700 = c[0]; Value b_57701 = c[1]; 
return ({ const Value t121021[] = {a2_57700, b_57701, Value((-1.0))}; call(G.add_626, undefined, t121021, uint32_t(3)); });
}
// unit2 19684
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57705 = c[0]; 
Value g_57706 = ({ const Value t121030 = ({ const Value t121029[] = {a2_57705}; call(G.len_629, undefined, t121029, uint32_t(1)); }); truthy(t121030) ? t121030 : Value(1.0); });
return listed({Value((num(element(a2_57705, 0.0)) / num(g_57706))), Value((num(element(a2_57705, 1.0)) / num(g_57706))), Value((num(element(a2_57705, 2.0)) / num(g_57706)))});
}
// side2 20000
Value w8589(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57821 = c[0]; Value bare6_57822 = c[1]; 
Value J4_57823 = ({ const Value t121248[] = {S44_57821}; call(G.sitting_656, undefined, t121248, uint32_t(1)); }); Value up6_57824 = get(J4_57823, NM(145), SITE(77370)); Value n3_57825 = listed({Value((-num(element(up6_57824, 1.0)))), element(up6_57824, 0.0)}); Value H7_57827 = get(J4_57823, NM(255), SITE(77371)); Value l_57828 = ({ const Value t121251 = ({ const Value t121249 = f188(J4_57823, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121250[] = {Value(function(w8591, "", 1, {}, 2))}; invoke(t121249, NM(70), SITE(77372), t121250, uint32_t(1)); }); }); ({ const Value t121252[] = {Value(function(w8592, "", 1, {}, 2))}; invoke(t121251, NM(16), SITE(77373), t121252, uint32_t(1)); }); }); Value back6_57829 = listed({f8590(12.0, 15.0, J4_57823, up6_57824, n3_57825), f8590(34.0, 15.5, J4_57823, up6_57824, n3_57825), f8590(50.0, 14.5, J4_57823, up6_57824, n3_57825)});
(void)({ const Value t121253 = l_57828; ({ Arr* t121254 = array(2); spread(t121254, ({ const Value t121255[] = {element(H7_57827, 0.0), element(H7_57827, 1.0)}; call(G.face2_660, undefined, t121255, uint32_t(2)); })); t121254->push(({ const Value t121256 = back6_57829; ({ const Value t121257[] = {Value(function(w8593, "", 1, {}, 2))}; invoke(t121256, NM(16), SITE(77374), t121257, uint32_t(1)); }); })); const Value t121254r = invoke(t121253, NM(2), SITE(77375), t121254->a, uint32_t(t121254->n)); keep(t121254); t121254r; }); });
if (!truthy(bare6_57822)) {
{
double x_57835 = (num(element(H7_57827, 0.0)) - 19.5); double y_57836 = (num(element(H7_57827, 1.0)) - 1.0);
(void)({ const Value t121258 = l_57828; ({ const Value t121259[] = {listed({({ const Value t121260[] = {Value((x_57835 - (num(element(up6_57824, 0.0)) * 7.0))), Value((y_57836 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121260, uint32_t(3)); }), ({ const Value t121261[] = {Value(x_57835), Value(y_57836), Value(4.6)}; call(G.st2_657, undefined, t121261, uint32_t(3)); }), ({ const Value t121262[] = {Value((x_57835 + (num(element(up6_57824, 0.0)) * 6.0))), Value((y_57836 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121262, uint32_t(3)); })}), listed({({ const Value t121263[] = {element(element(back6_57829, 2.0), 0.0), element(element(back6_57829, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121263, uint32_t(3)); }), ({ const Value t121264[] = {Value(x_57835), Value((y_57836 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121264, uint32_t(3)); })})}; invoke(t121258, NM(2), SITE(77376), t121259, uint32_t(2)); }); });
}
}
if (truthy(element(S44_57821, 7.0))) {
{
const Value t121265 = listOf(element(S44_57821, 7.0)); Value y_57837 = element(t121265, 0.0); Value X_57838 = tail(t121265, 1);
for (Walk t121266(X_57838); t121266.next();) { Value x_57839 = t121266.now();
{
Value a2_57840 = ({ const Value t121270 = ({ const Value t121268 = ({ Value t121267 = f185(made(SHAPE(1447), {listed({x_57839, y_57837}), Value(((-10.0) - Jmod(num(x_57839), 3.0))), Value(((-3.0) + Jmod(num(x_57839), 5.0))), listed({add(x_57839, Value(30.0)), add(y_57837, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121267, made(SHAPE(1433), {Value(1.0)})); }); ({ const Value t121269[] = {Value(function(w8594, "", 1, {}, 2))}; invoke(t121268, NM(70), SITE(77377), t121269, uint32_t(1)); }); }); ({ const Value t121271[] = {Value(function(w8595, "", 1, {}, 2))}; invoke(t121270, NM(16), SITE(77378), t121271, uint32_t(1)); }); }); Value e_57841 = element(({ const Value t121272 = a2_57840; ({ const Value t121273[] = {Value(function(w8596, "", 1, {}, 2))}; invoke(t121272, NM(208), SITE(77379), t121273, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121274 = l_57828; ({ Arr* t121275 = array(2); spread(t121275, a2_57840); spread(t121275, ({ const Value t121276[] = {add(element(e_57841, 0.0), Value(2.0)), add(element(e_57841, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121276, uint32_t(2)); })); const Value t121275r = invoke(t121274, NM(2), SITE(77380), t121275->a, uint32_t(t121275->n)); keep(t121275); t121275r; }); });
}
}
}
}
if (truthy(element(S44_57821, 3.0))) {
(void)({ const Value t121277 = l_57828; ({ const Value t121278[] = {listed({({ const Value t121279[] = {add(element(S44_57821, 3.0), Value(3.0)), add(element(S44_57821, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121279, uint32_t(3)); }), ({ const Value t121280[] = {Value((num(element(S44_57821, 3.0)) - 4.0)), element(S44_57821, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121280, uint32_t(3)); }), ({ const Value t121281[] = {Value((num(element(S44_57821, 3.0)) - 11.0)), Value((num(element(S44_57821, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121281, uint32_t(3)); })})}; invoke(t121277, NM(2), SITE(77381), t121278, uint32_t(1)); }); });
}
return l_57828;
}
// round5 20261
Value w8622(const Call& c) { (void)c;     Value g_57908 = c[0]; Value M7_57909 = c[1]; Value tone3_57910 = c[2]; 
for (Walk t121442(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t121442.next();) { const Value t121443 = listOf(t121442.now()); Value t_57911 = element(t121443, 0.0); Value n3_57912 = element(t121443, 1.0);
(void)({ const Value t121444 = g_57908; ({ const Value t121445[] = {t_57911, ({ const Value t121446[] = {element(M7_57909, n3_57912)}; call(tone3_57910, undefined, t121446, uint32_t(1)); })}; invoke(t121444, NM(45), SITE(77459), t121445, uint32_t(2)); }); });
}
return g_57908;
}
// function 23763
Value w8629(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_57947 = c.fn->held_()[0];  Value s2_57948 = c[0]; 
bool beside8_57949 = equal(element(s2_57948, 0.0), TX(252));
if (beside8_57949) {
(void)(s2_57948 = ({ const Value t121524 = s2_57948; ({ const Value t121525[] = {Value(1.0)}; invoke(t121524, NM(74), SITE(77495), t121525, uint32_t(1)); }); }));
}
Value m3_57950 = ({ const Value t121526 = s2_57948; ({ const Value t121527[] = {regex(TX(8165), "")}; invoke(t121526, NM(309), SITE(77496), t121527, uint32_t(1)); }); });
if (!truthy(m3_57950)) {
throw Thrown{({ const Value t121528[] = {add(TX(8166), ({ const Value t121529 = s2_57948; ({ const Value t121530[] = {Value(0.0), Value(60.0)}; invoke(t121529, NM(74), SITE(77498), t121530, uint32_t(2)); }); }))}; call(global(NM(1611), SITE(77497)), undefined, t121528, uint32_t(1)); })};
}
Value p_57951 = construct(global(NM(274), SITE(77499)), nullptr, uint32_t(0)); double n3_57952 = ({ const double t121531 = num(element(m3_57950, 6.0)); truthy(t121531) ? t121531 : 1.0; }); Value B14_57953 = listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))}); Value P15_57954 = Value(array());
Box* ox_57955 = box(Value(0.0)); Box* oy_57956 = box(Value(0.0));
Value q2_57958 = made(SHAPE(36), {Value(function(w8631, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57955), 0), Value(reinterpret_cast<uint64_t>(oy_57956), 0), p_57951, B14_57953, P15_57954}, 0)), Value(function(w8632, "lineTo", 2, {Value(reinterpret_cast<uint64_t>(ox_57955), 0), Value(reinterpret_cast<uint64_t>(oy_57956), 0), p_57951, B14_57953, P15_57954}, 0)), Value(function(w8633, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(ox_57955), 0), Value(reinterpret_cast<uint64_t>(oy_57956), 0), p_57951, B14_57953, P15_57954}, 0)), Value(function(w8634, "closePath", 0, {p_57951}, 0)), Value(function(w8635, "arc", 6, {Value(reinterpret_cast<uint64_t>(ox_57955), 0), Value(reinterpret_cast<uint64_t>(oy_57956), 0), p_57951, B14_57953, P15_57954}, 0))});
{ double i_57990 = 0.0;
for (; (i_57990 < n3_57952); (i_57990 = (i_57990 + 1.0))) {
{
(void)(ox_57955->v = Value(({ double t121534 = i_57990; (t121534 * ({ const double t121533 = num(element(m3_57950, 7.0)); truthy(t121533) ? t121533 : 0.0; })); })));
(void)(oy_57956->v = Value(({ double t121536 = i_57990; (t121536 * ({ const double t121535 = num(element(m3_57950, 8.0)); truthy(t121535) ? t121535 : 0.0; })); })));
(void)f239(q2_57958, element(m3_57950, 9.0), ax2_57947, undefined);
}
} }
double w_57959 = ({ const double t121537 = num(element(m3_57950, 4.0)); truthy(t121537) ? t121537 : 0.0; }); double t_57960 = (({ double t121539 = ({ const double t121538 = num(element(m3_57950, 3.0)); truthy(t121538) ? t121538 : 0.0; }); (t121539 * G.TAU6_678); }) / 360.0); Value U2_57961 = listed({Value((-std::sin(t_57960))), Value(std::cos(t_57960))}); Value H7_57962 = ({ const Value t121540 = P15_57954; ({ const Value t121541[] = {Value(function(w8636, "", 1, {U2_57961}, 2))}; invoke(t121540, NM(16), SITE(77500), t121541, uint32_t(1)); }); }); double h0_57963 = num(({ const Value t121542 = global(NM(14), SITE(77501)); ({ Arr* t121543 = array(1); spread(t121543, H7_57962); const Value t121543r = invoke(t121542, NM(134), SITE(77502), t121543->a, uint32_t(t121543->n)); keep(t121543); t121543r; }); })); double h1_57964 = num(({ const Value t121544 = global(NM(14), SITE(77503)); ({ Arr* t121545 = array(1); spread(t121545, H7_57962); const Value t121545r = invoke(t121544, NM(130), SITE(77504), t121545->a, uint32_t(t121545->n)); keep(t121545); t121545r; }); })); Value a2_57965 = element(P15_57954, 0.0); Value b_57966 = element(P15_57954, ({ double t121546 = (num(lengthOf(P15_57954, SITE(77505))) - 1.0); Jmin(t121546, Jmax(1.0, (Jround((num(lengthOf(P15_57954, SITE(77506))) / n3_57952)) - 1.0))); })); double l_57967 = ({ const double t121550 = ({ double t121549 = ({ Value t121547 = element(b_57966, 0.0); (num(t121547) - num(element(a2_57965, 0.0))); }); Jhypot(t121549, ({ Value t121548 = element(b_57966, 1.0); (num(t121548) - num(element(a2_57965, 1.0))); })); }); truthy(t121550) ? t121550 : 1.0; });
double nx_57968 = ((-({ Value t121551 = element(b_57966, 1.0); (num(t121551) - num(element(a2_57965, 1.0))); })) / l_57967); double ny_57969 = (({ Value t121552 = element(b_57966, 0.0); (num(t121552) - num(element(a2_57965, 0.0))); }) / l_57967);
if (((ny_57969 < (-0.05)) || ((std::fabs(ny_57969) <= 0.05) && (nx_57968 > 0.0)))) {
{
(void)(nx_57968 = (-nx_57968));
(void)(ny_57969 = (-ny_57969));
}
}
return made(SHAPE(1451), {p_57951, Value(w_57959), Value(equal(element(m3_57950, 5.0), TX(246))), Value((equal(element(m3_57950, 1.0), TX(2)) ? 1.0 : num(element(m3_57950, 1.0)))), element(m3_57950, 2.0), (truthy(t_57960) ? listed({Value((num(element(U2_57961, 0.0)) * h1_57964)), Value((num(element(U2_57961, 1.0)) * h1_57964))}) : listed({Value(0.0), element(B14_57953, 3.0)})), (truthy(t_57960) ? listed({Value((num(element(U2_57961, 0.0)) * h0_57963)), Value((num(element(U2_57961, 1.0)) * h0_57963))}) : listed({Value(0.0), element(B14_57953, 1.0)})), listed({Value(nx_57968), Value(ny_57969)}), P15_57954, B14_57953, Value(beside8_57949)});
}
// rubyOf 24008
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58042 = c[0]; Value b_58043 = c[1]; 
return ({ const Value t121717 = G.RUBY_713; const Value t121718 = add(q2_58042, b_58043); Value t121716 = element(t121717, t121718); if (t121716.none()) { t121716 = add(TX(1788), ({ const Value t121724 = ({ const Value t121722 = ({ Arr* t121719 = array(2); spread(t121719, ({ const Value t121720 = listed({q2_58042, b_58043}); ({ const Value t121721[] = {Value(function(w8663, "", 1, {}, 2))}; invoke(t121720, NM(16), SITE(77632), t121721, uint32_t(1)); }); })); t121719->push(Value(1.0)); const Value t121719r = call(G.ruby_390, undefined, t121719->a, uint32_t(t121719->n)); keep(t121719); t121719r; }); ({ const Value t121723[] = {Value(function(w8665, "", 1, {}, 2))}; invoke(t121722, NM(16), SITE(77633), t121723, uint32_t(1)); }); }); ({ const Value t121725[] = {TX(2)}; invoke(t121724, NM(17), SITE(77634), t121725, uint32_t(1)); }); })); put(t121717, t121718, t121716); } t121716; });
}
// fingers 24047
Value w8684(const Call& c) { (void)c;     Value a2_58084 = c[0]; Value on14_58085 = c[1]; 
double x_58086 = ({ Value t121850 = element(get(a2_58084, NM(183), SITE(77693)), 0.0); (num(t121850) - num(element(get(a2_58084, NM(2879), SITE(77694)), 0.0))); }); double y_58087 = ({ Value t121851 = element(get(a2_58084, NM(183), SITE(77695)), 1.0); (num(t121851) - num(element(get(a2_58084, NM(2879), SITE(77696)), 1.0))); }); double g_58088 = ({ const double t121852 = Jhypot(x_58086, y_58087); truthy(t121852) ? t121852 : 1.0; }); double ux_58089 = (x_58086 / g_58088); double uy_58090 = (y_58087 / g_58088);
return ({ const Value t121855 = ({ const Value t121853 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t121854[] = {Value(function(w8687, "", 1, {on14_58085, a2_58084, Value(ux_58089), Value(uy_58090)}, 2))}; invoke(t121853, NM(16), SITE(77697), t121854, uint32_t(1)); }); }); ({ const Value t121856[] = {f277(glue({f8685((-1.0), (-3.0), 1.6, a2_58084, ux_58089, uy_58090), TX(67), f8685(3.0, (-7.0), 1.4, a2_58084, ux_58089, uy_58090)}))}; invoke(t121855, NM(358), SITE(77698), t121856, uint32_t(1)); }); });
}
// tyre2 27431
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58613 = c[0]; Value r4_58614 = c[1]; Value w_58615 = c[2]; Value t125937 = c[3]; if (t125937.undef()) t125937 = Value(1.0); Value kind3_58616 = t125937; 
double a2_58617 = (num(w_58615) / 2.0); double k_58618 = (num(w_58615) * (equal(kind3_58616, Value(3.0)) ? 0.3 : 0.5)); Value d_58619 = glue({TX(89), Value((-a2_58617)), TX(1), Value(k_58618), TX(90), Value((-a2_58617)), TX(8892), Value(a2_58617), TX(484), Value(a2_58617), TX(1), Value(k_58618), TX(7684), ({ const Value t125938[] = {Value(((2.0 * num(r4_58614)) - k_58618))}; call(G.R2_778, undefined, t125938, uint32_t(1)); }), TX(90), Value(a2_58617), TX(1), Value((2.0 * num(r4_58614))), TX(160), Value((2.0 * num(r4_58614))), TX(90), Value((-a2_58617)), TX(1), Value((2.0 * num(r4_58614))), TX(67), Value((-a2_58617)), TX(1), ({ const Value t125939[] = {Value(((2.0 * num(r4_58614)) - k_58618))}; call(G.R2_778, undefined, t125939, uint32_t(1)); }), TX(91)});
(void)({ const Value t125940 = P15_58613; ({ const Value t125941[] = {d_58619, TX(154)}; invoke(t125940, NM(116), SITE(79077), t125941, uint32_t(2)); }); });
(void)({ const Value t125942 = P15_58613; ({ const Value t125943[] = {d_58619, Value((-a2_58617)), Value(a2_58617), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.2), TX(70), Value(0.25)}), listed({Value(0.42), TX(92), Value(0.13)}), listed({Value(0.6), TX(92), Value(0.05)}), listed({Value(0.82), TX(70), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t125942, NM(131), SITE(79078), t125943, uint32_t(4)); }); });
(void)({ const Value t125944 = P15_58613; ({ const Value t125945[] = {d_58619, Value(0.0), Value((2.0 * num(r4_58614))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t125944, NM(127), SITE(79079), t125945, uint32_t(4)); }); });

if (equal(kind3_58616, Value(1.0))) {
{ double y_58622 = 4.0; double n3_58623 = 0.0;
for (; ({ double t125947 = y_58622; (t125947 < ((2.0 * num(r4_58614)) - 9.0)); }); (void)(y_58622 = (y_58622 + 11.0)), (n3_58623 = (n3_58623 + 1.0))) {
{
double s2_58624 = (truthy(Jmod(n3_58623, 2.0)) ? (-1.0) : 1.0); double q2_58625 = ((a2_58617 * s2_58624) * f8802(y_58622, r4_58614));
(void)({ const Value t125948 = P15_58613; ({ const Value t125949[] = {glue({TX(89), ({ const Value t125950[] = {Value((q2_58625 * 0.86))}; call(G.R2_778, undefined, t125950, uint32_t(1)); }), TX(1), Value(y_58622), TX(69), ({ const Value t125951[] = {Value((q2_58625 * 0.42))}; call(G.R2_778, undefined, t125951, uint32_t(1)); }), TX(1), Value((y_58622 + 7.0)), TX(69), ({ const Value t125952[] = {Value((q2_58625 * 0.56))}; call(G.R2_778, undefined, t125952, uint32_t(1)); }), TX(1), Value((y_58622 + 9.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125948, NM(117), SITE(79080), t125949, uint32_t(4)); }); });
(void)({ const Value t125953 = P15_58613; ({ const Value t125954[] = {glue({TX(89), ({ const Value t125955[] = {Value(((-q2_58625) * 0.8))}; call(G.R2_778, undefined, t125955, uint32_t(1)); }), TX(1), Value((y_58622 + 4.0)), TX(69), ({ const Value t125956[] = {Value(((-q2_58625) * 0.3))}; call(G.R2_778, undefined, t125956, uint32_t(1)); }), TX(1), Value((y_58622 + 10.0))}), Value(0.55), TX(70), Value(0.85)}; invoke(t125953, NM(117), SITE(79081), t125954, uint32_t(4)); }); });
}
} }
} else {
if (equal(kind3_58616, Value(2.0))) {
{
for (Walk t125957(listed({Value(0.18), Value(0.5)})); t125957.next();) { Value x_58626 = t125957.now();
(void)({ const Value t125958 = P15_58613; ({ const Value t125959[] = {glue({TX(89), ({ const Value t125960[] = {Value((a2_58617 * num(x_58626)))}; call(G.R2_778, undefined, t125960, uint32_t(1)); }), TX(1), ({ const Value t125961[] = {Value((k_58618 * 0.25))}; call(G.R2_778, undefined, t125961, uint32_t(1)); }), TX(7684), ({ const Value t125962[] = {Value(((2.0 * num(r4_58614)) - (k_58618 * 0.25)))}; call(G.R2_778, undefined, t125962, uint32_t(1)); })}), Value(0.45), TX(70), Value(0.85)}; invoke(t125958, NM(128), SITE(79082), t125959, uint32_t(4)); }); });
}
{ double y_58627 = 5.0;
for (; ({ double t125964 = y_58627; (t125964 < ((2.0 * num(r4_58614)) - 5.0)); }); (void)(y_58627 = (y_58627 + 4.0))) {
(void)({ const Value t125965 = P15_58613; ({ const Value t125966[] = {glue({TX(89), ({ const Value t125967[] = {Value((a2_58617 * 0.56))}; call(G.R2_778, undefined, t125967, uint32_t(1)); }), TX(1), Value(y_58627), TX(69), ({ const Value t125968[] = {Value((a2_58617 * 0.9))}; call(G.R2_778, undefined, t125968, uint32_t(1)); }), TX(1), Value((y_58627 + 1.8))}), Value(0.45), TX(70), Value(0.7)}; invoke(t125965, NM(128), SITE(79083), t125966, uint32_t(4)); }); });
} }
}
} else {
{ double y_58628 = 1.0; double n3_58629 = 0.0;
for (; ({ double t125970 = y_58628; (t125970 < ((2.0 * num(r4_58614)) - 2.0)); }); (void)(y_58628 = (y_58628 + 4.2)), (n3_58629 = (n3_58629 + 1.0))) {
{
(void)({ const Value t125971 = P15_58613; ({ const Value t125972[] = {({ const Value t125973[] = {Value((truthy(Jmod(n3_58629, 2.0)) ? 0.0 : (num(w_58615) * 0.1))), ({ const Value t125974[] = {Value(y_58628)}; call(G.R2_778, undefined, t125974, uint32_t(1)); }), Value((truthy(Jmod(n3_58629, 2.0)) ? (num(w_58615) * 0.16) : (num(w_58615) * 0.17))), Value(2.7), Value(0.4)}; call(G.box4_742, undefined, t125973, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(57.0)})}; invoke(t125971, NM(129), SITE(79084), t125972, uint32_t(2)); }); });
(void)({ const Value t125975 = P15_58613; ({ const Value t125976[] = {({ const Value t125977[] = {Value((num(w_58615) * 0.34)), ({ const Value t125978[] = {Value((y_58628 + 1.2))}; call(G.R2_778, undefined, t125978, uint32_t(1)); }), Value((num(w_58615) * 0.2)), Value(2.6), Value(0.5)}; call(G.box4_742, undefined, t125977, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t125975, NM(129), SITE(79085), t125976, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
// front 27873
Value w8825(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58711 = c[0]; 
(void)({ const Value t126214[] = {P15_58711, glue({TX(8931)})}; call(G.draw_786, undefined, t126214, uint32_t(2)); });
{ double y_58712 = 38.0;
for (; (y_58712 < 62.0); (void)(y_58712 = (y_58712 + 2.0))) {
(void)({ const Value t126216 = P15_58711; ({ const Value t126217[] = {glue({TX(8932), Value(y_58712), TX(8933)}), Value(0.55), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t126216, NM(117), SITE(79184), t126217, uint32_t(4)); }); });
} }
(void)({ const Value t126218[] = {P15_58711, glue({TX(8934)})}; call(G.draw_786, undefined, t126218, uint32_t(2)); });
(void)({ const Value t126219[] = {P15_58711, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126219, uint32_t(3)); });
(void)({ const Value t126220[] = {P15_58711, Value(7.1), Value(30.0), Value(15.5)}; call(G.disc_791, undefined, t126220, uint32_t(4)); });
(void)({ const Value t126221[] = {P15_58711, glue({TX(8935)})}; call(G.draw_786, undefined, t126221, uint32_t(2)); });
(void)({ const Value t126222 = P15_58711; ({ const Value t126223[] = {({ const Value t126224[] = {TX(8936)}; call(G.half_737, undefined, t126224, uint32_t(1)); }), Value(0.35), TX(92), Value(0.25)}; invoke(t126222, NM(117), SITE(79185), t126223, uint32_t(4)); }); });
(void)({ const Value t126225 = P15_58711; ({ const Value t126226[] = {({ const Value t126227[] = {TX(8937)}; call(G.run2_740, undefined, t126227, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t126225, NM(128), SITE(79186), t126226, uint32_t(4)); }); });
return undefined;
}
// bonnet 28408
Value w8855(const Call& c) { (void)c;     Value P15_58855 = c[0]; 
(void)({ const Value t126832 = P15_58855; ({ const Value t126833[] = {TX(9028), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t126832, NM(127), SITE(79393), t126833, uint32_t(4)); }); });
return undefined;
}
// front 29454
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59059 = c[0]; 
Value D11_59060 = ({ const Value t128575[] = {G.F11_828}; call(G.sym_803, undefined, t128575, uint32_t(1)); }); Value up6_59061 = ({ const Value t128580 = ({ const Value t128576 = get(get(P15_59059, NM(171), SITE(80092)), NM(742), SITE(80093)); truthy(t128576) ? t128576 : Value(equal(get(get(P15_59059, NM(171), SITE(80094)), NM(66), SITE(80095)), TX(8183))); }); truthy(t128580) ? t128580 : Value(less(({ Value t128578; t128578 = ({ const Value t128579 = get(get(P15_59059, NM(171), SITE(80096)), NM(66), SITE(80097)); if (t128579.none()) goto L128577; get(t128579, NM(433), SITE(80098)); }); L128577: t128578; }), Value(0.0), 1)); });
(void)({ const Value t128581 = P15_59059; ({ const Value t128582[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t128581, NM(150), SITE(80099), t128582, uint32_t(3)); }); });
(void)({ const Value t128583 = P15_59059; ({ const Value t128584[] = {D11_59060}; invoke(t128583, NM(116), SITE(80100), t128584, uint32_t(1)); }); });
(void)({ const Value t128585[] = {P15_59059, D11_59060, Value(84.5), Value(18.0), Value(126.8)}; call(G.round6_807, undefined, t128585, uint32_t(5)); });
Value W9_59062 = TX(9425);
(void)({ const Value t128586[] = {P15_59059, W9_59062, TX(9426), Value(87.0), Value(120.0)}; call(G.pane3_810, undefined, t128586, uint32_t(5)); });
(void)({ const Value t128587 = P15_59059; ({ const Value t128588[] = {TX(9427), Value(0.9), TX(70), Value(1.0)}; invoke(t128587, NM(117), SITE(80101), t128588, uint32_t(4)); }); });
(void)({ const Value t128589 = P15_59059; ({ const Value t128590[] = {TX(9428), Value(0.9), TX(70), Value(1.0)}; invoke(t128589, NM(117), SITE(80102), t128590, uint32_t(4)); }); });
Value N8_59063 = TX(9429);
(void)({ const Value t128591 = P15_59059; ({ const Value t128592[] = {N8_59063, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.55)}), listed({Value(0.4), TX(113), Value(0.28)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t128591, NM(127), SITE(80103), t128592, uint32_t(4)); }); });
(void)({ const Value t128593 = P15_59059; ({ const Value t128594[] = {TX(9430), Value(0.5), TX(123), Value(0.8)}; invoke(t128593, NM(128), SITE(80104), t128594, uint32_t(4)); }); });
(void)({ const Value t128595 = P15_59059; ({ const Value t128596[] = {TX(9431), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t128595, NM(135), SITE(80105), t128596, uint32_t(4)); }); });
(void)({ const Value t128597 = P15_59059; ({ const Value t128598[] = {TX(9432), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(120), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128597, NM(127), SITE(80106), t128598, uint32_t(4)); }); });
(void)({ const Value t128599 = P15_59059; ({ const Value t128600[] = {TX(9433), TX(70)}; invoke(t128599, NM(116), SITE(80107), t128600, uint32_t(2)); }); });
(void)({ const Value t128601 = P15_59059; ({ const Value t128602[] = {TX(9434), Value(0.4), TX(123), Value(0.6)}; invoke(t128601, NM(117), SITE(80108), t128602, uint32_t(4)); }); });
(void)({ const Value t128603 = P15_59059; ({ const Value t128604[] = {TX(9435), Value(0.55), TX(123), Value(0.85)}; invoke(t128603, NM(117), SITE(80109), t128604, uint32_t(4)); }); });
(void)({ const Value t128605 = P15_59059; ({ const Value t128606[] = {TX(9436), Value(0.45), TX(123), Value(0.8)}; invoke(t128605, NM(128), SITE(80110), t128606, uint32_t(4)); }); });
if (truthy(up6_59061)) {
{
(void)({ const Value t128607 = P15_59059; ({ const Value t128608[] = {TX(9437), TX(70)}; invoke(t128607, NM(129), SITE(80111), t128608, uint32_t(2)); }); });
(void)({ const Value t128609 = P15_59059; ({ const Value t128610[] = {TX(9438)}; invoke(t128609, NM(129), SITE(80112), t128610, uint32_t(1)); }); });
(void)({ const Value t128611 = P15_59059; ({ const Value t128612[] = {({ const Value t128613[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box5_806, undefined, t128613, uint32_t(5)); }), TX(152)}; invoke(t128611, NM(129), SITE(80113), t128612, uint32_t(2)); }); });
(void)({ const Value t128614 = P15_59059; ({ const Value t128615[] = {TX(117), ({ const Value t128616[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box5_806, undefined, t128616, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t128614, NM(133), SITE(80114), t128615, uint32_t(3)); }); });
{ double x_59067 = 50.6;
for (; (x_59067 < 67.0); (void)(x_59067 = (x_59067 + 1.9))) {
(void)({ const Value t128618 = P15_59059; ({ const Value t128619[] = {glue({TX(89), Value(x_59067), TX(9439)}), Value(0.22), TX(129), Value(0.5)}; invoke(t128618, NM(128), SITE(80115), t128619, uint32_t(4)); }); });
} }
}
}
Value L5_59064 = TX(9440);
(void)({ const Value t128620 = P15_59059; ({ const Value t128621[] = {L5_59064, TX(70)}; invoke(t128620, NM(129), SITE(80116), t128621, uint32_t(2)); }); });
(void)({ const Value t128622 = P15_59059; ({ const Value t128623[] = {TX(7020), TX(9441), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t128622, NM(133), SITE(80117), t128623, uint32_t(3)); }); });
for (Walk t128624(listed({Value(52.8), Value(53.9)})); t128624.next();) { Value y_59068 = t128624.now();
(void)({ const Value t128625 = P15_59059; ({ const Value t128626[] = {glue({TX(9442), add(y_59068, Value(0.4)), TX(9443), Value((num(y_59068) - 0.1))}), Value(0.25), TX(129), Value(0.7)}; invoke(t128625, NM(128), SITE(80118), t128626, uint32_t(4)); }); });
}
Value S44_59065 = TX(9444);
(void)({ const Value t128627 = P15_59059; ({ const Value t128628[] = {S44_59065, TX(119)}; invoke(t128627, NM(116), SITE(80119), t128628, uint32_t(2)); }); });
(void)({ const Value t128629 = P15_59059; ({ const Value t128630[] = {S44_59065, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t128629, NM(127), SITE(80120), t128630, uint32_t(4)); }); });
(void)({ const Value t128631 = P15_59059; ({ const Value t128632[] = {TX(9445), Value(0.5), TX(70), Value(0.8)}; invoke(t128631, NM(117), SITE(80121), t128632, uint32_t(4)); }); });
(void)({ const Value t128633 = P15_59059; ({ const Value t128634[] = {TX(9446), Value(0.5), TX(70), Value(0.8)}; invoke(t128633, NM(117), SITE(80122), t128634, uint32_t(4)); }); });
(void)({ const Value t128635 = P15_59059; ({ const Value t128636[] = {S44_59065, Value(0.4), TX(123), Value(0.7)}; invoke(t128635, NM(117), SITE(80123), t128636, uint32_t(4)); }); });
(void)({ const Value t128637 = P15_59059; ({ const Value t128638[] = {TX(143), ({ const Value t128639[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box5_806, undefined, t128639, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t128637, NM(133), SITE(80124), t128638, uint32_t(3)); }); });
{ double x_59069 = 48.0;
for (; (x_59069 < 66.0); (void)(x_59069 = (x_59069 + 2.0))) {
(void)({ const Value t128641 = P15_59059; ({ const Value t128642[] = {glue({TX(89), Value(x_59069), TX(9447)}), Value(0.22), TX(123), Value(0.28)}; invoke(t128641, NM(128), SITE(80125), t128642, uint32_t(4)); }); });
} }
(void)({ const Value t128643 = P15_59059; ({ const Value t128644[] = {TX(9448), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t128643, NM(135), SITE(80126), t128644, uint32_t(4)); }); });
Value M7_59066 = TX(9449);
(void)({ const Value t128645 = P15_59059; ({ const Value t128646[] = {M7_59066, TX(70)}; invoke(t128645, NM(116), SITE(80127), t128646, uint32_t(2)); }); });
for (Walk t128647(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t128647.next();) { Value x_59070 = t128647.now();
(void)({ const Value t128648 = P15_59059; ({ const Value t128649[] = {glue({TX(89), x_59070, TX(9450)}), Value(0.8), TX(119), Value(1.0)}; invoke(t128648, NM(117), SITE(80128), t128649, uint32_t(4)); }); });
}
(void)({ const Value t128650 = P15_59059; ({ const Value t128651[] = {TX(9451), TX(120)}; invoke(t128650, NM(116), SITE(80129), t128651, uint32_t(2)); }); });
(void)({ const Value t128652 = P15_59059; ({ const Value t128653[] = {TX(9451), TX(281), Value(0.55)}; invoke(t128652, NM(116), SITE(80130), t128653, uint32_t(3)); }); });
(void)({ const Value t128654 = P15_59059; ({ const Value t128655[] = {M7_59066, Value(0.45), TX(123), Value(0.7)}; invoke(t128654, NM(117), SITE(80131), t128655, uint32_t(4)); }); });
(void)({ const Value t128656 = P15_59059; ({ const Value t128657[] = {TX(9452), TX(70)}; invoke(t128656, NM(129), SITE(80132), t128657, uint32_t(2)); }); });
(void)({ const Value t128658 = P15_59059; ({ const Value t128659[] = {({ const Value t128660[] = {TX(9453)}; call(G.sym_803, undefined, t128660, uint32_t(1)); }), TX(70)}; invoke(t128658, NM(116), SITE(80133), t128659, uint32_t(2)); }); });
(void)({ const Value t128661 = P15_59059; ({ const Value t128662[] = {({ const Value t128663[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box5_806, undefined, t128663, uint32_t(5)); }), TX(70)}; invoke(t128661, NM(116), SITE(80134), t128662, uint32_t(2)); }); });
(void)({ const Value t128664 = P15_59059; ({ const Value t128665[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t128664, NM(136), SITE(80135), t128665, uint32_t(4)); }); });
return undefined;
}
// draw 29737
Value w8906(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59146 = c[0]; 
Value o_59147 = TX(9535);
for (Walk t129062(listed({TX(9536), TX(9537), TX(9538)})); t129062.next();) { Value s2_59148 = t129062.now();
{
(void)({ const Value t129063 = P15_59146; ({ const Value t129064[] = {s2_59148, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129063, NM(116), SITE(80299), t129064, uint32_t(2)); }); });
(void)({ const Value t129065 = P15_59146; ({ const Value t129066[] = {s2_59148, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129065, NM(117), SITE(80300), t129066, uint32_t(4)); }); });
}
}
(void)({ const Value t129067 = P15_59146; ({ const Value t129068[] = {o_59147, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129067, NM(117), SITE(80301), t129068, uint32_t(4)); }); });
(void)({ const Value t129069 = P15_59146; ({ const Value t129070[] = {o_59147, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129069, NM(117), SITE(80302), t129070, uint32_t(4)); }); });
(void)({ const Value t129071 = P15_59146; ({ const Value t129072[] = {({ const Value t129073[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129073, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129071, NM(116), SITE(80303), t129072, uint32_t(2)); }); });
(void)({ const Value t129074 = P15_59146; ({ const Value t129075[] = {({ const Value t129076[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129076, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129074, NM(117), SITE(80304), t129075, uint32_t(4)); }); });
(void)({ const Value t129077 = P15_59146; ({ const Value t129078[] = {({ const Value t129079[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129079, uint32_t(3)); }), TX(70)}; invoke(t129077, NM(116), SITE(80305), t129078, uint32_t(2)); }); });
(void)({ const Value t129080 = P15_59146; ({ const Value t129081[] = {({ const Value t129082[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129082, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129080, NM(117), SITE(80306), t129081, uint32_t(4)); }); });
for (Walk t129083(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129083.next();) { const Value t129084 = listOf(t129083.now()); Value x_59149 = element(t129084, 0.0); Value y_59150 = element(t129084, 1.0);
(void)({ const Value t129085 = P15_59146; ({ const Value t129086[] = {({ const Value t129087[] = {x_59149, y_59150, Value(0.6)}; call(G.ell_805, undefined, t129087, uint32_t(3)); }), TX(152)}; invoke(t129085, NM(116), SITE(80307), t129086, uint32_t(2)); }); });
}
return undefined;
}
// seg 29756
Value w8907(const Call& c) { (void)c;     Value p_59151 = c[0]; 
Value s2_59152 = TX(2);
{ double i_59153 = 0.0;
for (; ({ double t129089 = (i_59153 + 1.0); less(Value(t129089), lengthOf(p_59151, SITE(80308)), 0); }); (i_59153 = (i_59153 + 1.0))) {
{
Value b_59154 = element(p_59151, i_59153); Value c2_59155 = element(p_59151, (i_59153 + 1.0)); Value a2_59156 = (truthy(element(b_59154, 2.0)) ? null : element(p_59151, (i_59153 - 1.0))); Value d_59157 = (truthy(element(c2_59155, 2.0)) ? null : element(p_59151, (i_59153 + 2.0))); double L5_59158 = ({ double t129092 = ({ Value t129090 = element(c2_59155, 0.0); (num(t129090) - num(element(b_59154, 0.0))); }); Jhypot(t129092, ({ Value t129091 = element(c2_59155, 1.0); (num(t129091) - num(element(b_59154, 1.0))); })); }); Value u_59160 = f8908(a2_59156, b_59154, c2_59155, L5_59158); Value v_59161 = f8908(b_59154, c2_59155, d_59157, L5_59158);
(void)(s2_59152 = ({ Value t129101 = s2_59152; add(t129101, glue({TX(1387), ({ const Value t129099 = ({ const Value t129097 = listed({({ Value t129093 = element(b_59154, 0.0); add(t129093, element(u_59160, 0.0)); }), ({ Value t129094 = element(b_59154, 1.0); add(t129094, element(u_59160, 1.0)); }), Value(({ Value t129095 = element(c2_59155, 0.0); (num(t129095) - num(element(v_59161, 0.0))); })), Value(({ Value t129096 = element(c2_59155, 1.0); (num(t129096) - num(element(v_59161, 1.0))); })), element(c2_59155, 0.0), element(c2_59155, 1.0)}); ({ const Value t129098[] = {Value(function(w8909, "", 1, {}, 2))}; invoke(t129097, NM(16), SITE(80309), t129098, uint32_t(1)); }); }); ({ const Value t129100[] = {TX(1)}; invoke(t129099, NM(17), SITE(80310), t129100, uint32_t(1)); }); })})); }));
}
} }
return s2_59152;
}
// hull2 29768
Value w8910(const Call& c) { Globals& G = *now_; (void)c;     Value p_59170 = c[0]; 
Value e_59171 = element(p_59170, (num(lengthOf(p_59170, SITE(80312))) - 1.0)); Value all6_59172 = ({ Arr* t129114 = array(2); spread(t129114, p_59170); spread(t129114, ({ const Value t129118 = ({ const Value t129117 = ({ const Value t129115 = p_59170; ({ const Value t129116[] = {Value(0.0), Value((-1.0))}; invoke(t129115, NM(74), SITE(80313), t129116, uint32_t(2)); }); }); invoke(t129117, NM(59), SITE(80314), nullptr, uint32_t(0)); }); ({ const Value t129119[] = {Value(function(w8911, "", 1, {}, 2))}; invoke(t129118, NM(16), SITE(80315), t129119, uint32_t(1)); }); })); Value{t129114}; });
if ((std::fabs(num(element(e_59171, 0.0))) > 0.01)) {
(void)({ const Value t129120 = all6_59172; ({ const Value t129121[] = {lengthOf(p_59170, SITE(80316)), Value(0.0), listed({Value((-num(element(e_59171, 0.0)))), element(e_59171, 1.0), element(e_59171, 2.0)})}; invoke(t129120, NM(526), SITE(80317), t129121, uint32_t(3)); }); });
}
Value s2_59173 = element(p_59170, 0.0);
return glue({TX(89), element(s2_59173, 0.0), TX(1), element(s2_59173, 1.0), ({ const Value t129122[] = {all6_59172}; call(G.seg_834, undefined, t129122, uint32_t(1)); }), TX(4007)});
}
// shell2 29777
Value w8916(const Call& c) { (void)c;     Value P15_59189 = c[0]; Value d_59190 = c[1]; Value hw_59191 = c[2]; Value h4_59192 = c[3]; Value t129129 = c[4]; if (t129129.undef()) t129129 = Value(object()); const Value t129130 = t129129; needObject(t129130); Value t129131 = get(t129130, NM(549), SITE(80319)); if (t129131.undef()) t129131 = Value(0.16); Value e_59193 = t129131; Value t129132 = get(t129130, NM(271), SITE(80320)); if (t129132.undef()) t129132 = Value(0.5); Value side8_59194 = t129132; Value t129133 = get(t129130, NM(319), SITE(80321)); if (t129133.undef()) t129133 = Value(0.42); Value lo_59195 = t129133; Value t129134 = get(t129130, NM(13), SITE(80322)); if (t129134.undef()) t129134 = Value(0.28); Value top3_59196 = t129134; 
(void)({ const Value t129135 = P15_59189; ({ const Value t129136[] = {d_59190}; invoke(t129135, NM(116), SITE(80323), t129136, uint32_t(1)); }); });
(void)({ const Value t129137 = P15_59189; ({ const Value t129138[] = {d_59190, Value((-num(hw_59191))), hw_59191, listed({listed({Value(0.0), TX(1971), side8_59194}), listed({e_59193, TX(1971), Value(0.0)}), listed({Value((1.0 - num(e_59193))), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), side8_59194})})}; invoke(t129137, NM(131), SITE(80324), t129138, uint32_t(4)); }); });
(void)({ const Value t129139 = P15_59189; ({ const Value t129140[] = {d_59190, Value(0.0), Value((num(h4_59192) * num(lo_59195))), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.0)})})}; invoke(t129139, NM(127), SITE(80325), t129140, uint32_t(4)); }); });
(void)({ const Value t129141 = P15_59189; ({ const Value t129142[] = {d_59190, Value((num(h4_59192) * 0.5)), h4_59192, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59196})})}; invoke(t129141, NM(127), SITE(80326), t129142, uint32_t(4)); }); });
(void)({ const Value t129143 = P15_59189; ({ const Value t129144[] = {d_59190, Value(0.5), TX(123), Value(0.5)}; invoke(t129143, NM(117), SITE(80327), t129144, uint32_t(4)); }); });
return undefined;
}
// lid2 29836
Value w8927(const Call& c) { (void)c;     Value P15_59246 = c[0]; Value d_59247 = c[1]; Value y02_59248 = c[2]; Value y12_59249 = c[3]; Value t129241 = c[4]; if (t129241.undef()) t129241 = TX(119); Value col_59250 = t129241; Value t129242 = c[5]; if (t129242.undef()) t129242 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_59251 = t129242; 
(void)({ const Value t129243 = P15_59246; ({ const Value t129244[] = {d_59247, col_59250}; invoke(t129243, NM(116), SITE(80365), t129244, uint32_t(2)); }); });
(void)({ const Value t129245 = P15_59246; ({ const Value t129246[] = {d_59247, y02_59248, y12_59249, listed({listed({Value(0.0), lit8_59251, Value(0.0)}), listed({Value(1.0), lit8_59251, Value(0.75)})})}; invoke(t129245, NM(127), SITE(80366), t129246, uint32_t(4)); }); });
return undefined;
}
// bonnet 30899
Value w8966(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59460 = c[0]; 
for (Walk t131101(listed({Value((-1.0)), Value(1.0)})); t131101.next();) { Value s2_59462 = t131101.now();
{
Value d_59464 = glue({TX(89), Value(f8967(9.0, s2_59462)), TX(9909), Value(f8967(12.0, s2_59462)), TX(9910), Value(f8967(18.0, s2_59462)), TX(9911), Value(f8967(24.0, s2_59462)), TX(9912), Value(f8967(31.0, s2_59462)), TX(9913), Value(f8967(36.0, s2_59462)), TX(9914), Value(f8967(38.0, s2_59462)), TX(9915), Value(f8967(10.0, s2_59462)), TX(9916)});
(void)({ const Value t131102 = P15_59460; ({ const Value t131103[] = {d_59464, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131102, NM(127), SITE(81078), t131103, uint32_t(4)); }); });
(void)({ const Value t131104 = P15_59460; ({ const Value t131105[] = {d_59464, Value(0.35), TX(123), Value(0.6)}; invoke(t131104, NM(117), SITE(81079), t131105, uint32_t(4)); }); });
(void)({ const Value t131106 = P15_59460; ({ const Value t131107[] = {glue({TX(89), Value(f8967(14.0, s2_59462)), TX(9917), Value(f8967(20.0, s2_59462)), TX(9918)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131106, NM(117), SITE(81080), t131107, uint32_t(4)); }); });
(void)({ const Value t131108 = P15_59460; ({ const Value t131109[] = {({ const Value t131110[] = {Value(f8967(20.4, s2_59462)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131110, uint32_t(3)); }), TX(152)}; invoke(t131108, NM(116), SITE(81081), t131109, uint32_t(2)); }); });
(void)({ const Value t131111 = P15_59460; ({ const Value t131112[] = {({ const Value t131113[] = {Value(f8967(20.4, s2_59462)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131113, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131111, NM(127), SITE(81082), t131112, uint32_t(4)); }); });
(void)({ const Value t131114 = P15_59460; ({ const Value t131115[] = {({ const Value t131116[] = {Value(f8967(20.4, s2_59462)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131116, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131114, NM(117), SITE(81083), t131115, uint32_t(4)); }); });
}
}
Value b_59461 = TX(9919);
(void)({ const Value t131117 = P15_59460; ({ const Value t131118[] = {b_59461, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131117, NM(127), SITE(81084), t131118, uint32_t(4)); }); });
(void)({ const Value t131119 = P15_59460; ({ const Value t131120[] = {b_59461, Value(0.4), TX(123), Value(0.6)}; invoke(t131119, NM(117), SITE(81085), t131120, uint32_t(4)); }); });
for (Walk t131121(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131121.next();) { const Value t131122 = listOf(t131121.now()); Value x02_59466 = element(t131122, 0.0); Value x12_59467 = element(t131122, 1.0);
(void)({ const Value t131123 = P15_59460; ({ const Value t131124[] = {glue({TX(89), x02_59466, TX(9920), Value((num(add(x02_59466, x12_59467)) / 2.0)), TX(9921), x12_59467, TX(9922)}), Value(0.4), ((equal(x02_59466, Value(10.0)) || equal(x02_59466, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131123, NM(117), SITE(81086), t131124, uint32_t(4)); }); });
}
(void)({ const Value t131125 = P15_59460; ({ const Value t131126[] = {TX(9923), Value(0.4), TX(113), Value(0.6)}; invoke(t131125, NM(117), SITE(81087), t131126, uint32_t(4)); }); });
return undefined;
}
// X 30901
double f8967(double x_59465, Value s2_59462) { 
return (33.0 + (num(s2_59462) * x_59465));
}
// draw 31312
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59563 = c[0]; 
Value s2_59564 = TX(10050);
(void)({ const Value t131811 = P15_59563; ({ const Value t131812[] = {s2_59564, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t131811, NM(129), SITE(81355), t131812, uint32_t(2)); }); });
(void)({ const Value t131813 = P15_59563; ({ const Value t131814[] = {s2_59564, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t131813, NM(135), SITE(81356), t131814, uint32_t(4)); }); });
(void)({ const Value t131815 = P15_59563; ({ const Value t131816[] = {s2_59564, Value(0.35), TX(70), Value(0.8)}; invoke(t131815, NM(128), SITE(81357), t131816, uint32_t(4)); }); });
(void)({ const Value t131817 = P15_59563; ({ const Value t131818[] = {({ const Value t131819[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131819, uint32_t(5)); }), TX(70)}; invoke(t131817, NM(129), SITE(81358), t131818, uint32_t(2)); }); });
(void)({ const Value t131820 = P15_59563; ({ const Value t131821[] = {({ const Value t131822[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131822, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t131820, NM(128), SITE(81359), t131821, uint32_t(4)); }); });
(void)({ const Value t131823 = P15_59563; ({ const Value t131824[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t131823, NM(116), SITE(81360), t131824, uint32_t(2)); }); });
(void)({ const Value t131825 = P15_59563; ({ const Value t131826[] = {TX(10052), TX(70)}; invoke(t131825, NM(116), SITE(81361), t131826, uint32_t(2)); }); });
Value r4_59565 = TX(10053);
(void)({ const Value t131827 = P15_59563; ({ const Value t131828[] = {r4_59565, Value(3.5), TX(70), Value(1.0)}; invoke(t131827, NM(117), SITE(81362), t131828, uint32_t(4)); }); });
(void)({ const Value t131829 = P15_59563; ({ const Value t131830[] = {r4_59565, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t131829, NM(117), SITE(81363), t131830, uint32_t(4)); }); });
(void)({ const Value t131831 = P15_59563; ({ const Value t131832[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t131831, NM(117), SITE(81364), t131832, uint32_t(4)); }); });
(void)({ const Value t131833 = P15_59563; ({ const Value t131834[] = {({ const Value t131835[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t131835, uint32_t(3)); }), TX(70)}; invoke(t131833, NM(116), SITE(81365), t131834, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59563; ({ const Value t131837[] = {({ const Value t131838[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131838, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t131836, NM(116), SITE(81366), t131837, uint32_t(2)); }); });
(void)({ const Value t131839 = P15_59563; ({ const Value t131840[] = {({ const Value t131841[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131841, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t131839, NM(127), SITE(81367), t131840, uint32_t(4)); }); });
(void)({ const Value t131842 = P15_59563; ({ const Value t131843[] = {({ const Value t131844[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131844, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t131842, NM(116), SITE(81368), t131843, uint32_t(2)); }); });
(void)({ const Value t131845 = P15_59563; ({ const Value t131846[] = {({ const Value t131847[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131847, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131845, NM(117), SITE(81369), t131846, uint32_t(4)); }); });
return undefined;
}
// rear 32268
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59855 = c[0]; 
Value D11_59856 = ({ const Value t133398[] = {G.B39_877}; call(G.sym_803, undefined, t133398, uint32_t(1)); });
(void)({ const Value t133399 = P15_59855; ({ const Value t133400[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t133399, NM(150), SITE(81981), t133400, uint32_t(3)); }); });
(void)({ const Value t133401[] = {P15_59855, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t133401, uint32_t(4)); });
(void)({ const Value t133402 = P15_59855; ({ const Value t133403[] = {D11_59856}; invoke(t133402, NM(116), SITE(81982), t133403, uint32_t(1)); }); });
(void)({ const Value t133404[] = {P15_59855, D11_59856, Value(88.5), Value(25.0), Value(141.5)}; call(G.round6_807, undefined, t133404, uint32_t(5)); });
(void)({ const Value t133405[] = {P15_59855, D11_59856, Value(52.0), Value(60.0), Value(66.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t133405, uint32_t(7)); });
(void)({ const Value t133406[] = {P15_59855, D11_59856, Value(32.0), Value(38.0), Value(43.0), TX(113), Value(0.22)}; call(G.band3_808, undefined, t133406, uint32_t(7)); });
Value W9_59857 = TX(10368);
(void)({ const Value t133407[] = {P15_59855, W9_59857, TX(10369), Value(106.0), Value(134.0)}; call(G.pane3_810, undefined, t133407, uint32_t(5)); });
{ double y_59862 = 109.0;
for (; (y_59862 < 133.0); (void)(y_59862 = (y_59862 + 2.0))) {
(void)({ const Value t133409 = P15_59855; ({ const Value t133410[] = {glue({TX(89), Value((-(56.4 - ((y_59862 - 109.0) * 0.37)))), TX(1), Value(y_59862), TX(125), Value((y_59862 - 1.4)), TX(67), Value((56.4 - ((y_59862 - 109.0) * 0.37))), TX(1), Value(y_59862)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t133409, NM(117), SITE(81983), t133410, uint32_t(4)); }); });
} }
(void)({ const Value t133411 = P15_59855; ({ const Value t133412[] = {TX(10370), Value(0.4), TX(123), Value(0.35)}; invoke(t133411, NM(128), SITE(81984), t133412, uint32_t(4)); }); });
(void)({ const Value t133413 = P15_59855; ({ const Value t133414[] = {TX(10371), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133413, NM(127), SITE(81985), t133414, uint32_t(4)); }); });
Value K2_59858 = TX(10372);
(void)({ const Value t133415 = P15_59855; ({ const Value t133416[] = {TX(10373), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.06)})})}; invoke(t133415, NM(127), SITE(81986), t133416, uint32_t(4)); }); });
(void)({ const Value t133417 = P15_59855; ({ const Value t133418[] = {TX(10374), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.7), TX(281), Value(0.16)}), listed({Value(1.0), TX(1971), Value(0.34)})})}; invoke(t133417, NM(127), SITE(81987), t133418, uint32_t(4)); }); });
(void)({ const Value t133419 = P15_59855; ({ const Value t133420[] = {K2_59858, Value(0.55), TX(123), Value(0.85)}; invoke(t133419, NM(128), SITE(81988), t133420, uint32_t(4)); }); });
(void)({ const Value t133421 = P15_59855; ({ const Value t133422[] = {TX(10375), Value(0.35), TX(123), Value(0.4)}; invoke(t133421, NM(117), SITE(81989), t133422, uint32_t(4)); }); });
(void)({ const Value t133423 = P15_59855; ({ const Value t133424[] = {({ const Value t133425[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_805, undefined, t133425, uint32_t(3)); }), TX(281)}; invoke(t133423, NM(116), SITE(81990), t133424, uint32_t(2)); }); });
(void)({ const Value t133426 = P15_59855; ({ const Value t133427[] = {({ const Value t133428[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_805, undefined, t133428, uint32_t(3)); }), TX(152)}; invoke(t133426, NM(116), SITE(81991), t133427, uint32_t(2)); }); });
(void)({ const Value t133429 = P15_59855; ({ const Value t133430[] = {({ const Value t133431[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box5_806, undefined, t133431, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t133429, NM(116), SITE(81992), t133430, uint32_t(3)); }); });
Value L5_59859 = TX(10376);
(void)({ const Value t133432 = P15_59855; ({ const Value t133433[] = {L5_59859, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t133432, NM(129), SITE(81993), t133433, uint32_t(2)); }); });
(void)({ const Value t133434 = P15_59855; ({ const Value t133435[] = {TX(60), TX(10377), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133434, NM(133), SITE(81994), t133435, uint32_t(3)); }); });
(void)({ const Value t133436 = P15_59855; ({ const Value t133437[] = {TX(143), TX(10378), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t133436, NM(133), SITE(81995), t133437, uint32_t(3)); }); });
(void)({ const Value t133438 = P15_59855; ({ const Value t133439[] = {TX(144), TX(10379), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t133438, NM(133), SITE(81996), t133439, uint32_t(3)); }); });
{ double y_59863 = 75.0;
for (; (y_59863 < 84.0); (void)(y_59863 = (y_59863 + 1.4))) {
(void)({ const Value t133441 = P15_59855; ({ const Value t133442[] = {glue({TX(89), Value((47.0 + ((y_59863 - 73.0) * 0.4))), TX(1), Value(y_59863), TX(10380), Value((y_59863 + 1.0))}), Value(0.2), TX(70), Value(0.35)}; invoke(t133441, NM(128), SITE(81997), t133442, uint32_t(4)); }); });
} }
(void)({ const Value t133443 = P15_59855; ({ const Value t133444[] = {L5_59859, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t133443, NM(135), SITE(81998), t133444, uint32_t(4)); }); });
(void)({ const Value t133445 = P15_59855; ({ const Value t133446[] = {L5_59859, Value(0.5), TX(123), Value(0.85)}; invoke(t133445, NM(128), SITE(81999), t133446, uint32_t(4)); }); });
(void)({ const Value t133447 = P15_59855; ({ const Value t133448[] = {TX(60), TX(10381), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t133447, NM(133), SITE(82000), t133448, uint32_t(3)); }); });
(void)({ const Value t133449 = P15_59855; ({ const Value t133450[] = {TX(10382), Value(0.5), TX(123), Value(0.85)}; invoke(t133449, NM(128), SITE(82001), t133450, uint32_t(4)); }); });
(void)({ const Value t133451 = P15_59855; ({ const Value t133452[] = {TX(10383), Value(0.5), TX(123), Value(0.7)}; invoke(t133451, NM(128), SITE(82002), t133452, uint32_t(4)); }); });
(void)({ const Value t133453 = P15_59855; ({ const Value t133454[] = {TX(10384), Value(0.4), TX(123), Value(0.5)}; invoke(t133453, NM(128), SITE(82003), t133454, uint32_t(4)); }); });
(void)({ const Value t133455 = P15_59855; ({ const Value t133456[] = {TX(10385), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t133455, NM(135), SITE(82004), t133456, uint32_t(4)); }); });
Value N8_59860 = TX(10386);
(void)({ const Value t133457 = P15_59855; ({ const Value t133458[] = {N8_59860, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(113), Value(0.24)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t133457, NM(127), SITE(82005), t133458, uint32_t(4)); }); });
(void)({ const Value t133459 = P15_59855; ({ const Value t133460[] = {TX(10387), Value(0.4), TX(123), Value(0.6)}; invoke(t133459, NM(117), SITE(82006), t133460, uint32_t(4)); }); });
(void)({ const Value t133461 = P15_59855; ({ const Value t133462[] = {({ const Value t133463[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box5_806, undefined, t133463, uint32_t(5)); }), TX(70)}; invoke(t133461, NM(116), SITE(82007), t133462, uint32_t(2)); }); });
for (Walk t133464(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t133464.next();) { Value x_59864 = t133464.now();
(void)({ const Value t133465 = P15_59855; ({ const Value t133466[] = {({ const Value t133467[] = {x_59864, Value(44.6), Value(1.0), Value(1.9)}; call(G.box5_806, undefined, t133467, uint32_t(4)); }), TX(281)}; invoke(t133465, NM(116), SITE(82008), t133466, uint32_t(2)); }); });
}
(void)({ const Value t133468 = P15_59855; ({ const Value t133469[] = {TX(10388), Value(0.35), TX(123), Value(0.45)}; invoke(t133468, NM(117), SITE(82009), t133469, uint32_t(4)); }); });
(void)({ const Value t133470 = P15_59855; ({ const Value t133471[] = {TX(10389), Value(0.4), TX(123), Value(0.45)}; invoke(t133470, NM(128), SITE(82010), t133471, uint32_t(4)); }); });
(void)({ const Value t133472 = P15_59855; ({ const Value t133473[] = {TX(10390), Value(0.5), TX(1971), Value(0.8)}; invoke(t133472, NM(117), SITE(82011), t133473, uint32_t(4)); }); });
(void)({ const Value t133474 = P15_59855; ({ const Value t133475[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t133474, NM(136), SITE(82012), t133475, uint32_t(4)); }); });
(void)({ const Value t133476 = P15_59855; ({ const Value t133477[] = {TX(10391), TX(70)}; invoke(t133476, NM(116), SITE(82013), t133477, uint32_t(2)); }); });
(void)({ const Value t133478 = P15_59855; ({ const Value t133479[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t133478, NM(153), SITE(82014), t133479, uint32_t(5)); }); });
Value G22_59861 = TX(10392);
(void)({ const Value t133480 = P15_59855; ({ const Value t133481[] = {({ const Value t133482[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box5_806, undefined, t133482, uint32_t(4)); }), TX(281)}; invoke(t133480, NM(116), SITE(82015), t133481, uint32_t(2)); }); });
(void)({ const Value t133483 = P15_59855; ({ const Value t133484[] = {G22_59861}; invoke(t133483, NM(116), SITE(82016), t133484, uint32_t(1)); }); });
(void)({ const Value t133485 = P15_59855; ({ const Value t133486[] = {G22_59861, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t133485, NM(127), SITE(82017), t133486, uint32_t(4)); }); });
(void)({ const Value t133487 = P15_59855; ({ const Value t133488[] = {G22_59861, Value(0.4), TX(123), Value(0.65)}; invoke(t133487, NM(117), SITE(82018), t133488, uint32_t(4)); }); });
(void)({ const Value t133489 = P15_59855; ({ const Value t133490[] = {TX(287), TX(10393)}; invoke(t133489, NM(133), SITE(82019), t133490, uint32_t(2)); }); });
if (!truthy(get(get(P15_59855, NM(171), SITE(82020)), NM(1185), SITE(82021)))) {
{
Value U2_59865 = TX(10394); Value T6_59866 = TX(10395);
(void)({ const Value t133491 = P15_59855; ({ const Value t133492[] = {T6_59866}; invoke(t133491, NM(116), SITE(82022), t133492, uint32_t(1)); }); });
(void)({ const Value t133493 = P15_59855; ({ const Value t133494[] = {T6_59866, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t133493, NM(127), SITE(82023), t133494, uint32_t(4)); }); });
(void)({ const Value t133495 = P15_59855; ({ const Value t133496[] = {T6_59866, Value(0.35), TX(123), Value(0.6)}; invoke(t133495, NM(117), SITE(82024), t133496, uint32_t(4)); }); });
(void)({ const Value t133497 = P15_59855; ({ const Value t133498[] = {U2_59865}; invoke(t133497, NM(129), SITE(82025), t133498, uint32_t(1)); }); });
(void)({ const Value t133499 = P15_59855; ({ const Value t133500[] = {U2_59865, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t133499, NM(135), SITE(82026), t133500, uint32_t(4)); }); });
(void)({ const Value t133501 = P15_59855; ({ const Value t133502[] = {TX(10396), Value(0.3), TX(123), Value(0.35)}; invoke(t133501, NM(128), SITE(82027), t133502, uint32_t(4)); }); });
(void)({ const Value t133503 = P15_59855; ({ const Value t133504[] = {U2_59865, Value(0.4), TX(123), Value(0.65)}; invoke(t133503, NM(128), SITE(82028), t133504, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 32943
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60046 = c[0]; 
Value D11_60047 = ({ const Value t134569[] = {G.B43_887}; call(G.sym_803, undefined, t134569, uint32_t(1)); });
(void)({ const Value t134570 = P15_60046; ({ const Value t134571[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134570, NM(150), SITE(82447), t134571, uint32_t(3)); }); });
(void)({ const Value t134572[] = {P15_60046, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134572, uint32_t(4)); });
(void)({ const Value t134573 = P15_60046; ({ const Value t134574[] = {D11_60047}; invoke(t134573, NM(116), SITE(82448), t134574, uint32_t(1)); }); });
(void)({ const Value t134575[] = {P15_60046, D11_60047, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134575, uint32_t(5)); });
if (!truthy(get(get(P15_60046, NM(171), SITE(82449)), NM(1185), SITE(82450)))) {
(void)({ const Value t134576 = P15_60046; ({ const Value t134577[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134576, NM(129), SITE(82451), t134577, uint32_t(2)); }); });
}
(void)({ const Value t134578 = P15_60046; ({ const Value t134579[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134578, NM(128), SITE(82452), t134579, uint32_t(4)); }); });
Value W9_60048 = TX(10591);
(void)({ const Value t134580[] = {P15_60046, W9_60048, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134580, uint32_t(5)); });
(void)({ const Value t134581 = P15_60046; ({ const Value t134582[] = {W9_60048, Value(0.5), TX(119), Value(0.85)}; invoke(t134581, NM(117), SITE(82453), t134582, uint32_t(4)); }); });
{ double y_60055 = 99.4;
for (; (y_60055 < 115.0); (void)(y_60055 = (y_60055 + 2.4))) {
(void)({ const Value t134584 = P15_60046; ({ const Value t134585[] = {glue({TX(89), Value((-(54.0 - ((y_60055 - 97.0) * 0.7)))), TX(1), Value(y_60055), TX(125), Value((y_60055 + 1.4)), TX(67), Value((54.0 - ((y_60055 - 97.0) * 0.7))), TX(1), Value(y_60055)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134584, NM(117), SITE(82454), t134585, uint32_t(4)); }); });
} }
(void)({ const Value t134586 = P15_60046; ({ const Value t134587[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134586, NM(127), SITE(82455), t134587, uint32_t(4)); }); });
(void)({ const Value t134588 = P15_60046; ({ const Value t134589[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134588, NM(117), SITE(82456), t134589, uint32_t(4)); }); });
(void)({ const Value t134590 = P15_60046; ({ const Value t134591[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134590, NM(128), SITE(82457), t134591, uint32_t(4)); }); });
(void)({ const Value t134592 = P15_60046; ({ const Value t134593[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134592, NM(133), SITE(82458), t134593, uint32_t(3)); }); });
(void)({ const Value t134594 = P15_60046; ({ const Value t134595[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134594, NM(135), SITE(82459), t134595, uint32_t(4)); }); });
(void)({ const Value t134596 = P15_60046; ({ const Value t134597[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134596, NM(128), SITE(82460), t134597, uint32_t(4)); }); });
(void)({ const Value t134598 = P15_60046; ({ const Value t134599[] = {({ const Value t134600[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134600, uint32_t(4)); }), TX(116)}; invoke(t134598, NM(116), SITE(82461), t134599, uint32_t(2)); }); });
(void)({ const Value t134601 = P15_60046; ({ const Value t134602[] = {({ const Value t134603[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134603, uint32_t(4)); }), TX(120)}; invoke(t134601, NM(116), SITE(82462), t134602, uint32_t(2)); }); });
(void)({ const Value t134604 = P15_60046; ({ const Value t134605[] = {({ const Value t134606[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134606, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134604, NM(117), SITE(82463), t134605, uint32_t(4)); }); });
(void)({ const Value t134607 = P15_60046; ({ const Value t134608[] = {({ const Value t134609[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134609, uint32_t(4)); }), TX(116)}; invoke(t134607, NM(116), SITE(82464), t134608, uint32_t(2)); }); });
Value R6_60049 = TX(10599);
(void)({ const Value t134610 = P15_60046; ({ const Value t134611[] = {R6_60049, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t134610, NM(127), SITE(82465), t134611, uint32_t(4)); }); });
(void)({ const Value t134612 = P15_60046; ({ const Value t134613[] = {R6_60049, Value(0.4), TX(123), Value(0.45)}; invoke(t134612, NM(117), SITE(82466), t134613, uint32_t(4)); }); });
(void)({ const Value t134614 = P15_60046; ({ const Value t134615[] = {({ const Value t134616[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134616, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134614, NM(116), SITE(82467), t134615, uint32_t(3)); }); });
(void)({ const Value t134617 = P15_60046; ({ const Value t134618[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134617, NM(136), SITE(82468), t134618, uint32_t(4)); }); });
(void)({ const Value t134619 = P15_60046; ({ const Value t134620[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134619, NM(117), SITE(82469), t134620, uint32_t(4)); }); });
(void)({ const Value t134621 = P15_60046; ({ const Value t134622[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134621, NM(128), SITE(82470), t134622, uint32_t(4)); }); });
Value L5_60050 = TX(10602);
(void)({ const Value t134623 = P15_60046; ({ const Value t134624[] = {L5_60050, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134623, NM(129), SITE(82471), t134624, uint32_t(2)); }); });
(void)({ const Value t134625 = P15_60046; ({ const Value t134626[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134625, NM(133), SITE(82472), t134626, uint32_t(3)); }); });
(void)({ const Value t134627 = P15_60046; ({ const Value t134628[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134627, NM(133), SITE(82473), t134628, uint32_t(3)); }); });
(void)({ const Value t134629 = P15_60046; ({ const Value t134630[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134629, NM(133), SITE(82474), t134630, uint32_t(3)); }); });
{ double x_60056 = 57.0;
for (; (x_60056 < 80.0); (void)(x_60056 = (x_60056 + 2.2))) {
(void)({ const Value t134632 = P15_60046; ({ const Value t134633[] = {glue({TX(89), Value(x_60056), TX(10606), Value((x_60056 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134632, NM(128), SITE(82475), t134633, uint32_t(4)); }); });
} }
(void)({ const Value t134634 = P15_60046; ({ const Value t134635[] = {L5_60050, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134634, NM(135), SITE(82476), t134635, uint32_t(4)); }); });
(void)({ const Value t134636 = P15_60046; ({ const Value t134637[] = {L5_60050, Value(0.5), TX(123), Value(0.85)}; invoke(t134636, NM(128), SITE(82477), t134637, uint32_t(4)); }); });
Value M7_60051 = TX(10608);
(void)({ const Value t134638 = P15_60046; ({ const Value t134639[] = {M7_60051, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134638, NM(129), SITE(82478), t134639, uint32_t(2)); }); });
for (Walk t134640(listed({M7_60051})); t134640.next();) { Value q2_60057 = t134640.now();
{
(void)({ const Value t134641[] = {P15_60046, q2_60057, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134641, uint32_t(10)); });
}
}
if (truthy(({ const bool t134642 = !truthy(get(get(P15_60046, NM(171), SITE(82479)), NM(1185), SITE(82480))); t134642 ? Value(t134642) : Value(1.0); }))) {
{
Value N8_60058 = TX(10609);
(void)({ const Value t134643[] = {P15_60046, N8_60058, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134643, uint32_t(10)); });
}
}
(void)({ const Value t134644 = P15_60046; ({ const Value t134645[] = {TX(10610), TX(70)}; invoke(t134644, NM(129), SITE(82481), t134645, uint32_t(2)); }); });
(void)({ const Value t134646 = P15_60046; ({ const Value t134647[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134646, NM(128), SITE(82482), t134647, uint32_t(4)); }); });
(void)({ const Value t134648 = P15_60046; ({ const Value t134649[] = {M7_60051, Value(0.55), TX(123), Value(0.85)}; invoke(t134648, NM(128), SITE(82483), t134649, uint32_t(4)); }); });
Value U2_60052 = ({ const Value t134650[] = {TX(10611)}; call(G.sym_803, undefined, t134650, uint32_t(1)); });
(void)({ const Value t134651 = P15_60046; ({ const Value t134652[] = {U2_60052, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134651, NM(116), SITE(82484), t134652, uint32_t(2)); }); });
(void)({ const Value t134653[] = {P15_60046, U2_60052, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t134653, uint32_t(10)); });
(void)({ const Value t134654 = P15_60046; ({ const Value t134655[] = {U2_60052, Value(0.5), TX(123), Value(0.8)}; invoke(t134654, NM(117), SITE(82485), t134655, uint32_t(4)); }); });
Value T6_60053 = ({ const Value t134656[] = {TX(10612)}; call(G.sym_803, undefined, t134656, uint32_t(1)); });
(void)({ const Value t134657 = P15_60046; ({ const Value t134658[] = {T6_60053, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134657, NM(116), SITE(82486), t134658, uint32_t(2)); }); });
(void)({ const Value t134659 = P15_60046; ({ const Value t134660[] = {T6_60053, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t134659, NM(127), SITE(82487), t134660, uint32_t(4)); }); });
(void)({ const Value t134661 = P15_60046; ({ const Value t134662[] = {T6_60053, Value(0.35), TX(70), Value(0.9)}; invoke(t134661, NM(117), SITE(82488), t134662, uint32_t(4)); }); });
(void)({ const Value t134663 = P15_60046; ({ const Value t134664[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t134663, NM(133), SITE(82489), t134664, uint32_t(3)); }); });
(void)({ const Value t134665 = P15_60046; ({ const Value t134666[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t134665, NM(128), SITE(82490), t134666, uint32_t(4)); }); });
Value Q6_60054 = TX(10614);
(void)({ const Value t134667 = P15_60046; ({ const Value t134668[] = {Q6_60054, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134667, NM(116), SITE(82491), t134668, uint32_t(2)); }); });
(void)({ const Value t134669 = P15_60046; ({ const Value t134670[] = {Q6_60054, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t134669, NM(127), SITE(82492), t134670, uint32_t(4)); }); });
(void)({ const Value t134671 = P15_60046; ({ const Value t134672[] = {Q6_60054, Value(0.4), TX(70), Value(0.9)}; invoke(t134671, NM(117), SITE(82493), t134672, uint32_t(4)); }); });
for (Walk t134673(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t134673.next();) { const Value t134674 = listOf(t134673.now()); Value x_60059 = element(t134674, 0.0); Value y_60060 = element(t134674, 1.0);
(void)({ const Value t134675 = P15_60046; ({ const Value t134676[] = {x_60059, y_60060, Value(4.7), Value(4.7), Value(false)}; invoke(t134675, NM(153), SITE(82494), t134676, uint32_t(5)); }); });
}
(void)({ const Value t134677 = P15_60046; ({ const Value t134678[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t134677, NM(128), SITE(82495), t134678, uint32_t(4)); }); });
return undefined;
}
// dash 33473
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60158 = c[0]; 
(void)({ const Value t135521 = P15_60158; ({ const Value t135522[] = {({ const Value t135523[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135523, uint32_t(5)); }), TX(70)}; invoke(t135521, NM(116), SITE(82790), t135522, uint32_t(2)); }); });
(void)({ const Value t135524 = P15_60158; ({ const Value t135525[] = {({ const Value t135526[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135526, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135524, NM(127), SITE(82791), t135525, uint32_t(4)); }); });
(void)({ const Value t135527 = P15_60158; ({ const Value t135528[] = {({ const Value t135529[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135529, uint32_t(4)); }), TX(70)}; invoke(t135527, NM(116), SITE(82792), t135528, uint32_t(2)); }); });
Value d_60159 = ({ const Value t135530[] = {TX(10787)}; call(G.shut_739, undefined, t135530, uint32_t(1)); });
(void)({ const Value t135531 = P15_60158; ({ const Value t135532[] = {d_60159, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135531, NM(116), SITE(82793), t135532, uint32_t(2)); }); });
(void)({ const Value t135533 = P15_60158; ({ const Value t135534[] = {d_60159, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135533, NM(127), SITE(82794), t135534, uint32_t(4)); }); });
Value w_60160 = ({ const Value t135535[] = {TX(10788)}; call(G.shut_739, undefined, t135535, uint32_t(1)); });
(void)({ const Value t135536 = P15_60158; ({ const Value t135537[] = {w_60160, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135536, NM(127), SITE(82795), t135537, uint32_t(4)); }); });
{ double x_60161 = 34.0;
for (; (x_60161 < 128.0); (void)(x_60161 = (x_60161 + 3.0))) {
(void)({ const Value t135539 = P15_60158; ({ const Value t135540[] = {glue({TX(89), Value(x_60161), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135539, NM(117), SITE(82796), t135540, uint32_t(4)); }); });
} }
for (Walk t135541(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135541.next();) { Value y_60162 = t135541.now();
(void)({ const Value t135542 = P15_60158; ({ const Value t135543[] = {glue({TX(10223), y_60162, TX(10790), Value((num(y_60162) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135542, NM(117), SITE(82797), t135543, uint32_t(4)); }); });
}
(void)({ const Value t135544 = P15_60158; ({ const Value t135545[] = {({ const Value t135546[] = {TX(10791)}; call(G.run2_740, undefined, t135546, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135544, NM(117), SITE(82798), t135545, uint32_t(4)); }); });
(void)({ const Value t135547 = P15_60158; ({ const Value t135548[] = {({ const Value t135549[] = {TX(10792)}; call(G.shut_739, undefined, t135549, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135547, NM(127), SITE(82799), t135548, uint32_t(4)); }); });
(void)({ const Value t135550 = P15_60158; ({ const Value t135551[] = {({ const Value t135552[] = {TX(10793)}; call(G.shut_739, undefined, t135552, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135550, NM(127), SITE(82800), t135551, uint32_t(4)); }); });
(void)({ const Value t135553 = P15_60158; ({ const Value t135554[] = {({ const Value t135555[] = {TX(10794)}; call(G.run2_740, undefined, t135555, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135553, NM(117), SITE(82801), t135554, uint32_t(4)); }); });
(void)({ const Value t135556 = P15_60158; ({ const Value t135557[] = {({ const Value t135558[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135558, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135556, NM(116), SITE(82802), t135557, uint32_t(2)); }); });
(void)({ const Value t135559 = P15_60158; ({ const Value t135560[] = {({ const Value t135561[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135561, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135559, NM(117), SITE(82803), t135560, uint32_t(4)); }); });
(void)({ const Value t135562 = P15_60158; ({ const Value t135563[] = {({ const Value t135564[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135564, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135562, NM(116), SITE(82804), t135563, uint32_t(2)); }); });
for (Walk t135565(listed({Value(39.3), Value(52.7)})); t135565.next();) { Value x_60163 = t135565.now();
{
(void)({ const Value t135566 = P15_60158; ({ const Value t135567[] = {({ const Value t135568[] = {x_60163, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135568, uint32_t(3)); }), TX(152)}; invoke(t135566, NM(116), SITE(82805), t135567, uint32_t(2)); }); });
(void)({ const Value t135569 = P15_60158; ({ const Value t135570[] = {({ const Value t135571[] = {x_60163, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135571, uint32_t(3)); }), TX(70)}; invoke(t135569, NM(116), SITE(82806), t135570, uint32_t(2)); }); });
}
}
(void)({ const Value t135572 = P15_60158; ({ const Value t135573[] = {({ const Value t135574[] = {TX(10795)}; call(G.shut_739, undefined, t135574, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135572, NM(117), SITE(82807), t135573, uint32_t(4)); }); });
(void)({ const Value t135575 = P15_60158; ({ const Value t135576[] = {({ const Value t135577[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135577, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135575, NM(116), SITE(82808), t135576, uint32_t(3)); }); });
(void)({ const Value t135578[] = {P15_60158, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135578, uint32_t(7)); });
for (Walk t135579(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135579.next();) { const Value t135580 = listOf(t135579.now()); Value x_60164 = element(t135580, 0.0); Value c2_60165 = element(t135580, 1.0);
{
(void)({ const Value t135581 = P15_60158; ({ const Value t135582[] = {({ const Value t135583[] = {x_60164, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135583, uint32_t(3)); }), TX(70)}; invoke(t135581, NM(116), SITE(82809), t135582, uint32_t(2)); }); });
(void)({ const Value t135584 = P15_60158; ({ const Value t135585[] = {({ const Value t135586[] = {x_60164, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135586, uint32_t(3)); }), c2_60165}; invoke(t135584, NM(116), SITE(82810), t135585, uint32_t(2)); }); });
(void)({ const Value t135587 = P15_60158; ({ const Value t135588[] = {({ const Value t135589[] = {Value((num(x_60164) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135589, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135587, NM(116), SITE(82811), t135588, uint32_t(3)); }); });
}
}
(void)({ const Value t135590 = P15_60158; ({ const Value t135591[] = {({ const Value t135592[] = {TX(10796)}; call(G.run2_740, undefined, t135592, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135590, NM(117), SITE(82812), t135591, uint32_t(4)); }); });
(void)({ const Value t135593 = P15_60158; ({ const Value t135594[] = {({ const Value t135595[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135595, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135593, NM(116), SITE(82813), t135594, uint32_t(2)); }); });
(void)({ const Value t135596 = P15_60158; ({ const Value t135597[] = {({ const Value t135598[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135598, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135596, NM(116), SITE(82814), t135597, uint32_t(3)); }); });
return undefined;
}
// rear 34067
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60277 = c[0]; 
(void)({ const Value t136714 = P15_60277; ({ const Value t136715[] = {({ const Value t136716[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t136716, uint32_t(4)); }), TX(70)}; invoke(t136714, NM(116), SITE(83194), t136715, uint32_t(2)); }); });
(void)({ const Value t136717 = P15_60277; ({ const Value t136718[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t136717, NM(150), SITE(83195), t136718, uint32_t(3)); }); });
(void)({ const Value t136719[] = {P15_60277, ({ const Value t136720[] = {G.E52r_906}; call(G.half_737, undefined, t136720, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t136719, uint32_t(6)); });
Value V5_60278 = ({ const Value t136721[] = {TX(10993)}; call(G.half_737, undefined, t136721, uint32_t(1)); });
(void)({ const Value t136722 = P15_60277; ({ const Value t136723[] = {V5_60278, TX(70)}; invoke(t136722, NM(116), SITE(83196), t136723, uint32_t(2)); }); });
(void)({ const Value t136724 = P15_60277; ({ const Value t136725[] = {({ const Value t136726[] = {TX(10994)}; call(G.half_737, undefined, t136726, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t136724, NM(127), SITE(83197), t136725, uint32_t(4)); }); });
(void)({ const Value t136727 = P15_60277; ({ const Value t136728[] = {({ const Value t136729[] = {TX(10995)}; call(G.half_737, undefined, t136729, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136727, NM(116), SITE(83198), t136728, uint32_t(2)); }); });
for (Walk t136730(listed({Value(92.8), Value(93.8)})); t136730.next();) { Value y_60283 = t136730.now();
(void)({ const Value t136731 = P15_60277; ({ const Value t136732[] = {glue({TX(10996), y_60283, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t136731, NM(117), SITE(83199), t136732, uint32_t(4)); }); });
}
(void)({ const Value t136733 = P15_60277; ({ const Value t136734[] = {({ const Value t136735[] = {TX(10998)}; call(G.shut_739, undefined, t136735, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t136733, NM(135), SITE(83200), t136734, uint32_t(4)); }); });
(void)({ const Value t136736 = P15_60277; ({ const Value t136737[] = {({ const Value t136738[] = {TX(10999)}; call(G.run2_740, undefined, t136738, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t136736, NM(128), SITE(83201), t136737, uint32_t(4)); }); });
(void)({ const Value t136739 = P15_60277; ({ const Value t136740[] = {({ const Value t136741[] = {TX(11000)}; call(G.half_737, undefined, t136741, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t136739, NM(127), SITE(83202), t136740, uint32_t(4)); }); });
for (Walk t136742(listed({Value(1.0)})); t136742.next();) { Value k_60284 = t136742.now();
{
Value d_60285 = ({ const Value t136743[] = {TX(11001)}; call(G.shut_739, undefined, t136743, uint32_t(1)); });
(void)({ const Value t136744 = P15_60277; ({ const Value t136745[] = {d_60285}; invoke(t136744, NM(129), SITE(83203), t136745, uint32_t(1)); }); });
(void)({ const Value t136746 = P15_60277; ({ const Value t136747[] = {d_60285, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136746, NM(135), SITE(83204), t136747, uint32_t(4)); }); });
(void)({ const Value t136748 = P15_60277; ({ const Value t136749[] = {d_60285, Value(0.35), TX(123), Value(0.6)}; invoke(t136748, NM(128), SITE(83205), t136749, uint32_t(4)); }); });
(void)({ k_60284; undefined; });
}
}
(void)({ const Value t136750 = P15_60277; ({ const Value t136751[] = {({ const Value t136752[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136752, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t136750, NM(116), SITE(83206), t136751, uint32_t(2)); }); });
for (Walk t136753(listed({Value(88.0), Value(89.4), Value(90.8)})); t136753.next();) { Value y_60286 = t136753.now();
(void)({ const Value t136754 = P15_60277; ({ const Value t136755[] = {glue({TX(11002), y_60286, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t136754, NM(117), SITE(83207), t136755, uint32_t(4)); }); });
}
Value K2_60279 = ({ const Value t136756[] = {TX(11004)}; call(G.shut_739, undefined, t136756, uint32_t(1)); });
(void)({ const Value t136757 = P15_60277; ({ const Value t136758[] = {K2_60279, TX(70)}; invoke(t136757, NM(129), SITE(83208), t136758, uint32_t(2)); }); });
{ double i_60287 = 1.0;
for (; (i_60287 < 6.0); (i_60287 = (i_60287 + 1.0))) {
(void)({ const Value t136760 = P15_60277; ({ const Value t136761[] = {glue({TX(89), Value(((85.0 - (i_60287 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60287 * 1.5))), TX(69), Value((60.0 - (i_60287 * 0.5))), TX(1), Value((85.6 + (i_60287 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t136760, NM(128), SITE(83209), t136761, uint32_t(4)); }); });
} }
(void)({ const Value t136762 = P15_60277; ({ const Value t136763[] = {K2_60279, Value(0.4), TX(123), Value(0.6)}; invoke(t136762, NM(128), SITE(83210), t136763, uint32_t(4)); }); });
(void)({ const Value t136764 = P15_60277; ({ const Value t136765[] = {({ const Value t136766[] = {TX(11005)}; call(G.shut_739, undefined, t136766, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136764, NM(135), SITE(83211), t136765, uint32_t(4)); }); });
(void)({ const Value t136767 = P15_60277; ({ const Value t136768[] = {({ const Value t136769[] = {TX(11006)}; call(G.half_737, undefined, t136769, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t136767, NM(117), SITE(83212), t136768, uint32_t(4)); }); });
Value A3_60280 = ({ const Value t136770[] = {TX(11007)}; call(G.shut_739, undefined, t136770, uint32_t(1)); });
(void)({ const Value t136771 = P15_60277; ({ const Value t136772[] = {A3_60280, TX(70)}; invoke(t136771, NM(129), SITE(83213), t136772, uint32_t(2)); }); });
Value B14_60281 = ({ const Value t136773[] = {TX(11008)}; call(G.shut_739, undefined, t136773, uint32_t(1)); });
(void)({ const Value t136774 = P15_60277; ({ const Value t136775[] = {B14_60281, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t136774, NM(129), SITE(83214), t136775, uint32_t(2)); }); });
(void)({ const Value t136776 = P15_60277; ({ const Value t136777[] = {B14_60281, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t136776, NM(135), SITE(83215), t136777, uint32_t(4)); }); });
{ double y_60288 = 56.0;
for (; (y_60288 < 77.0); (void)(y_60288 = (y_60288 + 1.4))) {
(void)({ const Value t136779 = P15_60277; ({ const Value t136780[] = {glue({TX(11009), Value(y_60288), TX(7341), Value(((y_60288 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t136779, NM(128), SITE(83216), t136780, uint32_t(4)); }); });
} }
(void)({ const Value t136781 = P15_60277; ({ const Value t136782[] = {TX(143), ({ const Value t136783[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136783, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t136781, NM(133), SITE(83217), t136782, uint32_t(3)); }); });
(void)({ const Value t136784 = P15_60277; ({ const Value t136785[] = {TX(60), ({ const Value t136786[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136786, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t136784, NM(133), SITE(83218), t136785, uint32_t(3)); }); });
(void)({ const Value t136787 = P15_60277; ({ const Value t136788[] = {TX(144), ({ const Value t136789[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t136789, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t136787, NM(133), SITE(83219), t136788, uint32_t(3)); }); });
(void)({ const Value t136790 = P15_60277; ({ const Value t136791[] = {({ const Value t136792[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t136792, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t136790, NM(129), SITE(83220), t136791, uint32_t(2)); }); });
(void)({ const Value t136793 = P15_60277; ({ const Value t136794[] = {({ const Value t136795[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t136795, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t136793, NM(129), SITE(83221), t136794, uint32_t(2)); }); });
for (Walk t136796(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t136796.next();) { const Value t136797 = listOf(t136796.now()); Value x_60289 = element(t136797, 0.0); Value w_60290 = element(t136797, 1.0);
{
(void)({ const Value t136798 = P15_60277; ({ const Value t136799[] = {({ const Value t136800[] = {x_60289, Value(62.2), w_60290, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136800, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t136798, NM(128), SITE(83222), t136799, uint32_t(4)); }); });
(void)({ const Value t136801 = P15_60277; ({ const Value t136802[] = {({ const Value t136803[] = {x_60289, Value(62.2), w_60290, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t136803, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t136801, NM(135), SITE(83223), t136802, uint32_t(4)); }); });
{ double q2_60291 = 1.0;
for (; (q2_60291 < 5.0); (q2_60291 = (q2_60291 + 1.0))) {
(void)({ const Value t136805 = P15_60277; ({ const Value t136806[] = {glue({TX(89), add(x_60289, Value(((q2_60291 * num(w_60290)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t136805, NM(128), SITE(83224), t136806, uint32_t(4)); }); });
} }
}
}
Value C7_60282 = ({ const Value t136807[] = {TX(11011)}; call(G.half_737, undefined, t136807, uint32_t(1)); });
(void)({ const Value t136808 = P15_60277; ({ const Value t136809[] = {C7_60282, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t136808, NM(127), SITE(83225), t136809, uint32_t(4)); }); });
(void)({ const Value t136810 = P15_60277; ({ const Value t136811[] = {C7_60282, Value(0.45), TX(123), Value(0.7)}; invoke(t136810, NM(117), SITE(83226), t136811, uint32_t(4)); }); });
(void)({ const Value t136812 = P15_60277; ({ const Value t136813[] = {({ const Value t136814[] = {TX(11012)}; call(G.shut_739, undefined, t136814, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1971), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t136812, NM(135), SITE(83227), t136813, uint32_t(4)); }); });
(void)({ const Value t136815 = P15_60277; ({ const Value t136816[] = {({ const Value t136817[] = {TX(11013)}; call(G.shut_739, undefined, t136817, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t136815, NM(135), SITE(83228), t136816, uint32_t(4)); }); });
(void)({ const Value t136818 = P15_60277; ({ const Value t136819[] = {({ const Value t136820[] = {TX(11014)}; call(G.run2_740, undefined, t136820, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t136818, NM(128), SITE(83229), t136819, uint32_t(4)); }); });
(void)({ const Value t136821 = P15_60277; ({ const Value t136822[] = {({ const Value t136823[] = {TX(11015)}; call(G.half_737, undefined, t136823, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t136821, NM(116), SITE(83230), t136822, uint32_t(2)); }); });
(void)({ const Value t136824 = P15_60277; ({ const Value t136825[] = {({ const Value t136826[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t136826, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t136824, NM(116), SITE(83231), t136825, uint32_t(2)); }); });
{ double x_60292 = (-18.0);
for (; (x_60292 < 19.0); (void)(x_60292 = (x_60292 + 2.0))) {
(void)({ const Value t136828 = P15_60277; ({ const Value t136829[] = {glue({TX(89), Value(x_60292), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t136828, NM(117), SITE(83232), t136829, uint32_t(4)); }); });
} }
(void)({ const Value t136830 = P15_60277; ({ const Value t136831[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t136830, NM(136), SITE(83233), t136831, uint32_t(4)); }); });
(void)({ const Value t136832 = P15_60277; ({ const Value t136833[] = {({ const Value t136834[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136834, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t136832, NM(116), SITE(83234), t136833, uint32_t(2)); }); });
(void)({ const Value t136835 = P15_60277; ({ const Value t136836[] = {({ const Value t136837[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t136837, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t136835, NM(117), SITE(83235), t136836, uint32_t(4)); }); });
(void)({ const Value t136838 = P15_60277; ({ const Value t136839[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t136838, NM(153), SITE(83236), t136839, uint32_t(3)); }); });
(void)({ const Value t136840 = P15_60277; ({ const Value t136841[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t136840, NM(153), SITE(83237), t136841, uint32_t(3)); }); });
return undefined;
}
// draw 35351
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60791 = c[0]; Value L5_60792 = c[1]; Value X_60793 = c[2]; 
const Value t139090 = listOf(({ const Value t139089[] = {P15_60791, L5_60792, X_60793, made(SHAPE(1477), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139089, uint32_t(4)); })); Value x_60794 = element(t139090, 0.0); Value y_60795 = element(t139090, 1.0);
(void)({ const Value t139091[] = {P15_60791, ({ const Value t139092[] = {Value((num(x_60794) * 0.8)), Value(0.0), Value((num(x_60794) * 0.3)), y_60795, Value(3.0)}; call(G.between_937, undefined, t139092, uint32_t(5)); }), Value(0.0), y_60795, Value(0.1)}; call(G.raise_929, undefined, t139091, uint32_t(5)); });
(void)({ const Value t139093[] = {P15_60791, ({ const Value t139094[] = {Value((num(x_60794) * 0.8)), Value(0.0), Value((num(x_60794) * 0.3)), y_60795, Value(3.0)}; call(G.two3_935, undefined, t139094, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139093, uint32_t(4)); });
(void)({ const Value t139095[] = {P15_60791, ({ const Value t139096[] = {Value((num(x_60794) * 1.55)), Value(0.0), Value((num(x_60794) * 1.62)), y_60795, Value(4.0)}; call(G.two3_935, undefined, t139096, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139095, uint32_t(4)); });
(void)({ const Value t139097[] = {P15_60791, Value((num(x_60794) * 1.62)), Value((num(x_60794) * 1.7)), Value(0.0), add(L5_60792, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1473), {Value(4.0)})}; call(G.wing2_924, undefined, t139097, uint32_t(8)); });
(void)({ const Value t139098 = P15_60791; ({ const Value t139099[] = {glue({TX(89), ({ const Value t139100[] = {Value((num(x_60794) * 0.3))}; call(G.N3_922, undefined, t139100, uint32_t(1)); }), TX(1), ({ const Value t139101[] = {add(y_60795, Value(10.0))}; call(G.N3_922, undefined, t139101, uint32_t(1)); }), TX(69), ({ const Value t139102[] = {Value((num(x_60794) * 0.95))}; call(G.N3_922, undefined, t139102, uint32_t(1)); }), TX(1), ({ const Value t139103[] = {add(y_60795, Value(4.0))}; call(G.N3_922, undefined, t139103, uint32_t(1)); }), TX(69), ({ const Value t139104[] = {Value((num(x_60794) * 0.88))}; call(G.N3_922, undefined, t139104, uint32_t(1)); }), TX(1), ({ const Value t139105[] = {add(y_60795, Value(8.0))}; call(G.N3_922, undefined, t139105, uint32_t(1)); }), TX(69), ({ const Value t139106[] = {Value((num(x_60794) * 0.34))}; call(G.N3_922, undefined, t139106, uint32_t(1)); }), TX(1), ({ const Value t139107[] = {add(y_60795, Value(13.0))}; call(G.N3_922, undefined, t139107, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139098, NM(129), SITE(83967), t139099, uint32_t(3)); }); });
return undefined;
}
// draw 35396
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60820 = c[0]; Value L5_60821 = c[1]; Value X_60822 = c[2]; 
const Value t139157 = listOf(({ const Value t139156[] = {P15_60820, L5_60821, X_60822, made(SHAPE(1477), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139156, uint32_t(4)); })); Value x_60823 = element(t139157, 0.0); Value y_60824 = element(t139157, 1.0); Value d_60825 = ({ const Value t139158[] = {Value((num(x_60823) * 0.2)), Value(0.0), Value((num(x_60823) * 0.05)), Value((num(L5_60821) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139158, uint32_t(5)); });
(void)({ const Value t139159[] = {P15_60820, d_60825, Value(0.0), Value((num(L5_60821) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139159, uint32_t(5)); });
(void)({ const Value t139160[] = {P15_60820, ({ const Value t139161[] = {Value((num(x_60823) * 0.2)), Value(0.0), Value((num(x_60823) * 0.05)), Value((num(L5_60821) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139161, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139160, uint32_t(4)); });
(void)({ const Value t139162[] = {P15_60820, ({ const Value t139163[] = {Value((num(x_60823) * 0.24)), Value(0.0), Value((num(x_60823) * 0.08)), Value((num(L5_60821) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139163, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139162, uint32_t(4)); });
(void)({ const Value t139164[] = {P15_60820, Value((num(x_60823) * 1.0)), Value((num(x_60823) * 0.92)), Value(0.0), add(L5_60821, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139164, uint32_t(8)); });
(void)({ const Value t139165[] = {P15_60820, Value((num(x_60823) * 0.22)), Value((num(x_60823) * 0.08)), Value(0.0), Value((num(L5_60821) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1495), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139165, uint32_t(8)); });
(void)({ const Value t139166[] = {P15_60820, ({ const Value t139167[] = {Value((num(x_60823) * 0.7)), Value((num(L5_60821) * 0.04)), Value((num(x_60823) * 0.56)), Value((num(L5_60821) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139167, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139166, uint32_t(4)); });
(void)({ const Value t139168[] = {P15_60820, Value((num(x_60823) * 0.47)), Value((num(L5_60821) * 0.07)), Value((num(L5_60821) * 0.21)), Value((num(x_60823) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139168, uint32_t(6)); });
return undefined;
}
// draw 35413
Value w9174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60832 = c[0]; Value L5_60833 = c[1]; Value X_60834 = c[2]; 
const Value t139179 = listOf(({ const Value t139178[] = {P15_60832, L5_60833, X_60834, made(SHAPE(1477), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139178, uint32_t(4)); })); Value x_60835 = element(t139179, 0.0); Value y_60836 = element(t139179, 1.0);
(void)({ const Value t139180[] = {P15_60832, ({ const Value t139181[] = {Value((num(x_60835) * 0.72)), Value(0.0), Value((num(x_60835) * 0.4)), Value((num(y_60836) - 2.0))}; call(G.between_937, undefined, t139181, uint32_t(4)); }), Value(0.0), y_60836, Value(0.1)}; call(G.raise_929, undefined, t139180, uint32_t(5)); });
(void)({ const Value t139182[] = {P15_60832, ({ const Value t139183[] = {Value((num(x_60835) * 0.72)), Value(0.0), Value((num(x_60835) * 0.4)), Value((num(y_60836) - 2.0))}; call(G.two3_935, undefined, t139183, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139182, uint32_t(3)); });
(void)({ const Value t139184 = P15_60832; ({ const Value t139185[] = {({ const Value t139186[] = {Value(((-num(x_60835)) * 0.74)), Value(1.0), Value((num(x_60835) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139186, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139184, NM(116), SITE(83977), t139185, uint32_t(3)); }); });
return undefined;
}
// gap 35737
Value w9236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139753 = c[0]; if (t139753.undef()) t139753 = Value(0.5); Value deep4_61126 = t139753; Value t139754 = c[1]; if (t139754.undef()) t139754 = Value(0.9); Value w_61127 = t139754; 
Value e_61128 = ({ const Value t139755[] = {get(self, NM(993), SITE(84128))}; call(G.list2_948, undefined, t139755, uint32_t(1)); }); Value n3_61129 = lengthOf(e_61128, SITE(84129)); Value q2_61130 = ({ Arr* t139756 = array(2); spread(t139756, e_61128); spread(t139756, ({ const Value t139759 = ({ const Value t139758 = ({ Arr* t139757 = array(1); spread(t139757, e_61128); Value{t139757}; }); invoke(t139758, NM(59), SITE(84130), nullptr, uint32_t(0)); }); ({ const Value t139760[] = {Value(function(w9237, "", 1, {}, 2))}; invoke(t139759, NM(16), SITE(84131), t139760, uint32_t(1)); }); })); Value{t139756}; });
(void)({ const Value t139761 = get(self, NM(876), SITE(84132)); ({ const Value t139762[] = {({ const Value t139763 = self; ({ const Value t139764[] = {q2_61130}; invoke(t139763, NM(124), SITE(84133), t139764, uint32_t(1)); }); }), Value(({ Value t139765 = get(self, NM(103), SITE(84134)); (num(t139765) * (num(element(element(e_61128, 0.0), 0.0)) - 5.0)); })), Value(({ Value t139766 = get(self, NM(103), SITE(84135)); (num(t139766) * num(add(element(element(e_61128, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61126})})}; invoke(t139761, NM(131), SITE(84136), t139762, uint32_t(4)); }); });
(void)({ const Value t139767 = get(self, NM(876), SITE(84137)); ({ const Value t139768[] = {({ const Value t139769 = self; ({ const Value t139770[] = {e_61128, Value(false)}; invoke(t139769, NM(124), SITE(84138), t139770, uint32_t(2)); }); }), w_61127, TX(70), Value(0.95)}; invoke(t139767, NM(117), SITE(84139), t139768, uint32_t(4)); }); });
(void)({ const Value t139771 = get(self, NM(876), SITE(84140)); ({ const Value t139772[] = {({ const Value t139773 = self; ({ const Value t139774[] = {({ const Value t139775 = e_61128; ({ const Value t139776[] = {Value(function(w9238, "", 1, {w_61127}, 2))}; invoke(t139775, NM(16), SITE(84141), t139776, uint32_t(1)); }); }), Value(false)}; invoke(t139773, NM(124), SITE(84142), t139774, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t139771, NM(117), SITE(84143), t139772, uint32_t(4)); }); });
(void)({ n3_61129; undefined; });
return undefined;
}
// function 37195
Value w9337(const Call& c) { (void)c;   Box* u_61504 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t141672 = listOf(c[0]); Value a2_61505 = element(t141672, 0.0); Value b_61506 = element(t141672, 1.0); 
return listed({add(u_61504->v, a2_61505), add(Value(((-28.0) - ((num(u_61504->v) - 46.0) * 0.12))), b_61506)});
}
// fill 38303
Value w9421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61782 = c[0]; Value r4_61783 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_61782, ({ 0.0; undefined; }))) {
return (equal(r4_61783, ({ 0.0; undefined; })) ? ({ const Value t142202 = get(G.P_1053, NM(204), SITE(85418)); ({ const Value t142203[] = {self, q2_61782}; invoke(t142202, NM(516), SITE(85419), t142203, uint32_t(2)); }); }) : ({ const Value t142204 = get(G.P_1053, NM(204), SITE(85420)); ({ const Value t142205[] = {self, q2_61782, r4_61783}; invoke(t142204, NM(516), SITE(85421), t142205, uint32_t(3)); }); }));
}
(void)({ const Value t142206 = get(G.P_1053, NM(204), SITE(85422)); ({ const Value t142207[] = {self}; invoke(t142206, NM(516), SITE(85423), t142207, uint32_t(1)); }); });
if ((!truthy(G.off_1061) && ({ Value t142208 = G.x1_1058; less(t142208, G.x0_1056, 1); }))) {
(void)f412(false);
}
return undefined;
}
// function 40099
Value w9559(const Call& c) { (void)c;   const Value b_62395 = c.fn->held_()[0];  Value q2_62405 = c[0]; 
return ({ Value t143189 = get(b_62395, NM(103), SITE(86185)); add(t143189, Value((num(q2_62405) * num(get(b_62395, NM(295), SITE(86186)))))); });
}
// arches 41388
Value w9668(const Call& c) { (void)c;     Value P15_63046 = c[0]; Value l_63047 = c[1]; Value q2_63048 = c[2]; 
const Value t144777 = P15_63046; needObject(t144777); Value c2_63049 = get(t144777, NM(186), SITE(87210));
(void)({ const Value t144778 = c2_63049; invoke(t144778, NM(119), SITE(87211), nullptr, uint32_t(0)); });
for (Walk t144779(l_63047); t144779.next();) { const Value t144780 = listOf(t144779.now()); Value a2_63050 = element(t144780, 0.0); Value b_63051 = element(t144780, 1.0); Value w_63052 = element(t144780, 2.0); Value h4_63053 = element(t144780, 3.0);
{
(void)({ const Value t144781 = c2_63049; ({ const Value t144782[] = {({ const Value t144783 = P15_63046; ({ const Value t144784[] = {a2_63050}; invoke(t144783, NM(477), SITE(87212), t144784, uint32_t(1)); }); }), ({ const Value t144785 = P15_63046; ({ const Value t144786[] = {b_63051}; invoke(t144785, NM(560), SITE(87213), t144786, uint32_t(1)); }); })}; invoke(t144781, NM(326), SITE(87214), t144782, uint32_t(2)); }); });
(void)({ const Value t144787 = c2_63049; ({ const Value t144788[] = {({ const Value t144789 = P15_63046; ({ const Value t144790[] = {a2_63050}; invoke(t144789, NM(477), SITE(87215), t144790, uint32_t(1)); }); }), ({ const Value t144791 = P15_63046; ({ const Value t144792[] = {add(b_63051, Value((num(h4_63053) * 0.72)))}; invoke(t144791, NM(560), SITE(87216), t144792, uint32_t(1)); }); })}; invoke(t144787, NM(276), SITE(87217), t144788, uint32_t(2)); }); });
(void)({ const Value t144793 = c2_63049; ({ const Value t144794[] = {({ const Value t144795 = P15_63046; ({ const Value t144796[] = {add(a2_63050, Value((num(w_63052) * 0.06)))}; invoke(t144795, NM(477), SITE(87218), t144796, uint32_t(1)); }); }), ({ const Value t144797 = P15_63046; ({ const Value t144798[] = {add(b_63051, Value((num(h4_63053) * 0.92)))}; invoke(t144797, NM(560), SITE(87219), t144798, uint32_t(1)); }); }), ({ const Value t144799 = P15_63046; ({ const Value t144800[] = {add(a2_63050, Value((num(w_63052) / 2.0)))}; invoke(t144799, NM(477), SITE(87220), t144800, uint32_t(1)); }); }), ({ const Value t144801 = P15_63046; ({ const Value t144802[] = {add(b_63051, h4_63053)}; invoke(t144801, NM(560), SITE(87221), t144802, uint32_t(1)); }); })}; invoke(t144793, NM(327), SITE(87222), t144794, uint32_t(4)); }); });
(void)({ const Value t144803 = c2_63049; ({ const Value t144804[] = {({ const Value t144805 = P15_63046; ({ const Value t144806[] = {add(a2_63050, Value((num(w_63052) * 0.94)))}; invoke(t144805, NM(477), SITE(87223), t144806, uint32_t(1)); }); }), ({ const Value t144807 = P15_63046; ({ const Value t144808[] = {add(b_63051, Value((num(h4_63053) * 0.92)))}; invoke(t144807, NM(560), SITE(87224), t144808, uint32_t(1)); }); }), ({ const Value t144809 = P15_63046; ({ const Value t144810[] = {add(a2_63050, w_63052)}; invoke(t144809, NM(477), SITE(87225), t144810, uint32_t(1)); }); }), ({ const Value t144811 = P15_63046; ({ const Value t144812[] = {add(b_63051, Value((num(h4_63053) * 0.72)))}; invoke(t144811, NM(560), SITE(87226), t144812, uint32_t(1)); }); })}; invoke(t144803, NM(327), SITE(87227), t144804, uint32_t(4)); }); });
(void)({ const Value t144813 = c2_63049; ({ const Value t144814[] = {({ const Value t144815 = P15_63046; ({ const Value t144816[] = {add(a2_63050, w_63052)}; invoke(t144815, NM(477), SITE(87228), t144816, uint32_t(1)); }); }), ({ const Value t144817 = P15_63046; ({ const Value t144818[] = {b_63051}; invoke(t144817, NM(560), SITE(87229), t144818, uint32_t(1)); }); })}; invoke(t144813, NM(276), SITE(87230), t144814, uint32_t(2)); }); });
(void)({ const Value t144819 = c2_63049; invoke(t144819, NM(277), SITE(87231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144822 = ({ const Value t144820 = P15_63046; ({ const Value t144821[] = {q2_63048}; invoke(t144820, NM(178), SITE(87232), t144821, uint32_t(1)); }); }); set(c2_63049, NM(27), t144822, SITE(87233)); t144822; });
(void)({ const Value t144823 = c2_63049; invoke(t144823, NM(204), SITE(87234), nullptr, uint32_t(0)); });
return undefined;
}
// h 42063
Value w9721(const Call& c) { (void)c;     Value o_63378 = c[0]; 
return Value((3.75 + ((17.4 - num(o_63378)) * 0.085)));
}
// function 42350
Value w9791(const Call& c) { (void)c;   const Value c2_63585 = c.fn->held_()[0]; const double q2_63595 = num(c.fn->held_()[1]);  Value p_63597 = c[0]; Value n3_63598 = c[1]; 
return ({ const Value t146213 = c2_63585; const Value t146214 = element(t146213, (truthy(n3_63598) ? TX(257) : TX(258))); ({ const Value t146215[] = {element(p_63597, 0.0), element(p_63597, q2_63595)}; call(t146214, t146213, t146215, uint32_t(2)); }); });
}
// lakes 45899
Value w10037(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65338 = c[0]; Value X_65339 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t151591[] = {({ Value t151594 = ({ const Value t151592[] = {sd_65338, Value(1422.0), Value((num(X_65339) / 2300.0))}; call(G.noise_269, undefined, t151592, uint32_t(3)); }); add(t151594, Value((0.3 * num(({ const Value t151593[] = {sd_65338, Value(1423.0), Value((num(X_65339) / 700.0))}; call(G.noise_269, undefined, t151593, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_267, undefined, t151591, uint32_t(3)); })))));
}
// has3 46260
Value w10079(const Call& c) { (void)c;     Value K2_65627 = c[0]; Value k_65628 = c[1]; 
return ({ const Value t152180 = element(({ Value t152178 = get(K2_65627, NM(646), SITE(92081)); element(t152178, get(K2_65627, NM(647), SITE(92082))); }), k_65628); truthy(t152180) ? t152180 : element(({ Value t152179 = get(K2_65627, NM(646), SITE(92083)); element(t152179, get(K2_65627, NM(649), SITE(92084))); }), k_65628); });
}
// function 46755
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65783 = c[0]; Value i_65784 = c[1]; Value T6_65785 = c[2]; 
Value key7_65786 = ({ Value t152470 = add(get(get(K2_65783, NM(500), SITE(92268)), NM(492), SITE(92269)), TX(115)); add(t152470, get(i_65784, NM(103), SITE(92270))); });
Value g_65787 = ({ const Value t152471 = G.capes_1433; ({ const Value t152472[] = {key7_65786}; invoke(t152471, NM(75), SITE(92271), t152472, uint32_t(1)); }); });
if (!truthy(g_65787)) {
{
(void)(g_65787 = made(SHAPE(997), {Value(1.0)}));
Value eye5_65789 = add(({ const Value t152473 = get(K2_65783, NM(500), SITE(92272)); ({ const Value t152474[] = {get(i_65784, NM(103), SITE(92273))}; invoke(t152473, NM(42), SITE(92274), t152474, uint32_t(1)); }); }), Value(4.6));
{ double e_65790 = 0.0;
for (; truthy(({ const bool t152476 = (e_65790 < 60.0); !t152476 ? Value(t152476) : get(g_65787, NM(1283), SITE(92275)); })); (e_65790 = (e_65790 + 1.0))) {
{
Value X_65791 = ({ Value t152478 = get(i_65784, NM(103), SITE(92276)); add(t152478, Value((({ double t152477 = (truthy(double(i32(e_65790) & i32(1.0))) ? 1.0 : (-1.0)); (t152477 * double(i32(e_65790) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_65792 = ({ Value t152479 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t152479, Jmod(double(i32(e_65790) >> (u32(1.0) & 31)), 4.0)); }); Value h4_65793 = ({ const Value t152480 = get(K2_65783, NM(104), SITE(92277)); ({ const Value t152481[] = {X_65791, z_65792}; invoke(t152480, NM(81), SITE(92278), t152481, uint32_t(2)); }); });
if (less(h4_65793, Value(22.0), 0)) {
continue;
}
bool ok2_65794 = true;
{ double p_65795 = 54.0;
for (; (({ double t152483 = p_65795; (t152483 < (num(z_65792) - 30.0)); }) && ok2_65794); (void)(p_65795 = (p_65795 * 1.1))) {
if (({ double t152487 = ({ double t152486 = (num(({ const Value t152484 = get(K2_65783, NM(104), SITE(92279)); ({ const Value t152485[] = {X_65791, Value(p_65795)}; invoke(t152484, NM(81), SITE(92280), t152485, uint32_t(2)); }); })) - num(eye5_65789)); (t152486 / p_65795); }); (t152487 > (((num(h4_65793) - num(eye5_65789)) / num(z_65792)) + 0.004)); })) {
(void)(ok2_65794 = false);
}
} }
if (ok2_65794) {
(void)(g_65787 = made(SHAPE(1577), {X_65791, z_65792}));
}
}
} }
if (less(get(G.capes_1433, NM(111), SITE(92281)), Value(200.0), 1)) {
(void)({ const Value t152488 = G.capes_1433; invoke(t152488, NM(530), SITE(92282), nullptr, uint32_t(0)); });
}
(void)({ const Value t152489 = G.capes_1433; ({ const Value t152490[] = {key7_65786, g_65787}; invoke(t152489, NM(76), SITE(92283), t152490, uint32_t(2)); }); });
}
}
if (truthy(get(g_65787, NM(1283), SITE(92284)))) {
return undefined;
}
double m3_65788 = ({ Value t152492 = get(K2_65783, NM(116), SITE(92285)); (num(t152492) / num(({ Value t152491 = get(g_65787, NM(493), SITE(92286)); add(t152491, get(K2_65783, NM(587), SITE(92287))); }))); });
(void)({ const Value t152493 = G.sights3_1378; ({ const Value t152494[] = {K2_65783, ({ Obj* t152495 = object(3); copyInto(t152495, i_65784); t152495->put(NM(103), get(g_65787, NM(477), SITE(92288))); t152495->put(NM(493), get(g_65787, NM(493), SITE(92289))); Value{t152495}; }), ({ Obj* t152496 = object(5); copyInto(t152496, T6_65785); t152496->put(NM(477), ({ const Value t152497 = K2_65783; ({ const Value t152498[] = {get(g_65787, NM(477), SITE(92290)), get(g_65787, NM(493), SITE(92291))}; invoke(t152497, NM(592), SITE(92292), t152498, uint32_t(2)); }); })); t152496->put(NM(8), add(({ const Value t152499 = K2_65783; ({ const Value t152500[] = {({ const Value t152501 = get(K2_65783, NM(104), SITE(92293)); ({ const Value t152502[] = {get(g_65787, NM(477), SITE(92294)), get(g_65787, NM(493), SITE(92295))}; invoke(t152501, NM(81), SITE(92296), t152502, uint32_t(2)); }); }), get(g_65787, NM(493), SITE(92297))}; invoke(t152499, NM(593), SITE(92298), t152500, uint32_t(2)); }); }), Value(1.0))); t152496->put(NM(302), Value(m3_65788)); t152496->put(NM(559), ({ const Value t152503[] = {K2_65783, get(g_65787, NM(493), SITE(92299))}; call(G.near22_1401, undefined, t152503, uint32_t(2)); })); Value{t152496}; })}; invoke(t152493, NM(2928), SITE(92300), t152494, uint32_t(3)); }); });
return undefined;
}
// function 49265
Value w10256(const Call& c) { (void)c;     Value R6_66404 = c[0]; 
return Value((equal(get(R6_66404, NM(1633), SITE(93208)), TX(2137)) ? 1.0 : 0.0));
}
// tail 51688
Value w10441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_67050 = c[0]; Value half6_67051 = c[1]; Value rel_67052 = c[2]; 
return Value((num(add(add(gap3_67050, Value((2.0 * num(half6_67051)))), Value(3.0))) / Jmax(1.0, num(rel_67052))));
}
// dirt 52587
Value w10519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67511 = c[0]; Value t_67512 = c[1]; Value me_67513 = c[2]; Value W9_67514 = c[3]; Value t156570 = c[4]; if (t156570.undef()) t156570 = ({ const Value t156571 = self; ({ const Value t156572[] = {o_67511, t_67512, me_67513, W9_67514}; invoke(t156571, NM(100), SITE(95670), t156572, uint32_t(4)); }); }); Value list5_67515 = t156570; 
Value E2_67516 = ({ const Value t156573 = self; ({ const Value t156574[] = {o_67511, W9_67514}; invoke(t156573, NM(1420), SITE(95671), t156574, uint32_t(2)); }); }); Value h4_67517 = ({ const Value t156575[] = {o_67511}; call(G.halfOf_1700, undefined, t156575, uint32_t(1)); }); Value z0_67518 = ({ const Value t156576 = self; ({ const Value t156577[] = {o_67511}; invoke(t156576, NM(493), SITE(95672), t156577, uint32_t(1)); }); });
Value best2_67519 = null;
for (Walk t156578(listed({Value(1.0), Value((-1.0))})); t156578.next();) { Value side8_67520 = t156578.now();
{
if (truthy(({ const Value t156580 = ({ const Value t156579 = get(E2_67516, NM(763), SITE(95673)); truthy(t156579) ? t156579 : get(self, NM(484), SITE(95674)); }); !truthy(t156580) ? t156580 : Value(!equal(side8_67520, get(o_67511, NM(370), SITE(95675)))); }))) {
continue;
}
Value end2_67521 = ({ const Value t156581 = self; ({ const Value t156582[] = {o_67511, side8_67520}; invoke(t156581, NM(452), SITE(95676), t156582, uint32_t(2)); }); });
for (Walk t156583(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1702)})); t156583.next();) { Value air_67522 = t156583.now();
{
Value want_67523 = (less(side8_67520, Value(0.0), 1) ? Value(((num(get(me_67513, NM(60), SITE(95677))) - num(h4_67517)) - num(air_67522))) : add(add(get(me_67513, NM(129), SITE(95678)), h4_67517), air_67522)); double z_67524 = (less(side8_67520, Value(0.0), 1) ? Jmin(num(want_67523), num(add(get(E2_67516, NM(319), SITE(95679)), h4_67517))) : Jmax(num(want_67523), (num(get(E2_67516, NM(320), SITE(95680))) - num(h4_67517))));
if ((less(side8_67520, Value(0.0), 1) ? less(Value(z_67524), end2_67521, 0) : less(Value(z_67524), end2_67521, 1))) {
continue;
}
Value slack_67525 = ({ const Value t156584 = self; ({ const Value t156585[] = {o_67511, z0_67518, Value(z_67524), h4_67517, list5_67515, Value(Jmin(num(air_67522), G.GAP2_1701))}; invoke(t156584, NM(72), SITE(95681), t156585, uint32_t(6)); }); });
if (truthy(({ const bool t156588 = equal(slack_67525, null); t156588 ? Value(t156588) : ({ const Value t156586 = self; ({ const Value t156587[] = {o_67511, Value(z_67524), get(E2_67516, NM(58), SITE(95682))}; invoke(t156586, NM(3016), SITE(95683), t156587, uint32_t(3)); }); }); }))) {
continue;
}
Value u_67526 = ({ Value t156591 = ({ const Value t156589 = self; ({ const Value t156590[] = {o_67511, Value((z_67524 - num(z0_67518)))}; invoke(t156589, NM(2743), SITE(95684), t156590, uint32_t(2)); }); }); add(t156591, Value((!equal(side8_67520, get(o_67511, NM(370), SITE(95685))) ? 1.0 : 0.0))); });
if ((!truthy(best2_67519) || less(u_67526, get(best2_67519, NM(125), SITE(95686)), 0))) {
(void)(best2_67519 = made(SHAPE(1646), {Value(z_67524), slack_67525, u_67526, Value(true), Value(!equal(side8_67520, get(o_67511, NM(370), SITE(95687)))), get(self, NM(177), SITE(95688))}));
}
break;
}
}
}
}
return best2_67519;
}
// pull 54808
Value w10703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1930), SITE(99057)))) {
return Value(true);
}
if (truthy(({ const Value t159720 = ({ const Value t159719 = get(self, NM(1140), SITE(99058)); truthy(t159719) ? t159719 : Value(less(get(self, NM(224), SITE(99059)), Value(0.4), 1)); }); truthy(t159720) ? t159720 : Value((truthy(get(get(self, NM(1512), SITE(99066)), NM(220), SITE(99067))) ? (!equal(get(get(self, NM(1512), SITE(99060)), NM(152), SITE(99061)), null) || less(get(get(self, NM(1512), SITE(99062)), NM(117), SITE(99063)), Value(0.0), 1)) : (less(get(self, NM(143), SITE(99064)), Value(0.4), 1) || less(get(self, NM(792), SITE(99065)), Value(0.4), 1)))); }))) {
return Value(false);
}
if (less(({ const Value t159721 = self; ({ const Value t159722[] = {get(self, NM(103), SITE(99068)), get(self, NM(296), SITE(99069))}; invoke(t159721, NM(640), SITE(99070), t159722, uint32_t(2)); }); }), Value((-0.55)), 1)) {
{
(void)({ Value t159724 = get(self, NM(1512), SITE(99072)); ({ const Value t159723 = get(self, NM(502), SITE(99071)); set(t159724, NM(2697), t159723, SITE(99073)); t159723; }); });
return Value(false);
}
}
(void)({ const double t159725 = 1.0; set(self, NM(1930), Value(t159725), SITE(99074)); t159725; });
return Value(true);
}
// function 56076
Value w10754(const Call& c) { (void)c;     Value i_68905 = c[0]; 
return Value(equal(get(i_68905, NM(83), SITE(100634)), TX(495)));
}
// function 56151
Value w10780(const Call& c) { (void)c;   const Value o_68989 = c.fn->held_()[0];   
return add(o_68989, Value(0.3));
}
// sneeze 56580
Value w10878(const Call& c) { Globals& G = *now_; (void)c;     Value t_69466 = c[0]; 
Value a2_69467 = ({ const Value t162007[] = {t_69466, Value(0.1), Value(0.9)}; call(G.ease3_1852, undefined, t162007, uint32_t(3)); }); double j_69468 = ({ Value t162010 = ({ const Value t162008[] = {t_69466, Value(1.0), Value(1.12)}; call(G.ease3_1852, undefined, t162008, uint32_t(3)); }); (num(t162010) * (1.0 - num(({ const Value t162009[] = {t_69466, Value(1.3), Value(1.9)}; call(G.ease3_1852, undefined, t162009, uint32_t(3)); })))); });
return made(SHAPE(1694), {Value(((((-0.12) * num(a2_69467)) * (1.0 - j_69468)) + (0.5 * j_69468))), ({ const Value t162011[] = {G.D4_1855, listed({Value(0.13), Value(0.1)}), a2_69467}; call(G.mid2_1854, undefined, t162011, uint32_t(3)); }), G.E_1856, Value(((((-0.35) * num(a2_69467)) * (1.0 - j_69468)) + (0.5 * j_69468)))});
}
// cuffed 56678
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value t_69530 = c[0]; 
return made(SHAPE(1717), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t162123[] = {t_69530}; call(G.sin3_1842, undefined, t162123, uint32_t(1)); })))))});
}
// fall 56745
Value w10970(const Call& c) { Globals& G = *now_; (void)c;     Value t_69578 = c[0]; 
Value u_69579 = ({ const Value t162203[] = {t_69578, Value(0.0), Value(0.45)}; call(G.ease3_1852, undefined, t162203, uint32_t(3)); });
return made(SHAPE(1733), {Value(((-1.35) * num(u_69579))), ({ const Value t162204[] = {Value(0.9), Value(0.16), Value((num(u_69579) * num(u_69579)))}; call(G.mix6_1851, undefined, t162204, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t162205[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_69579}; call(G.mid2_1854, undefined, t162205, uint32_t(3)); }), ({ const Value t162206[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_69579}; call(G.mid2_1854, undefined, t162206, uint32_t(3)); })}), Value(1.0)});
}
// still5 57726
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69637 = c[0]; Value key7_69638 = c[1]; Value box11_69639 = c[2]; Value paint4_69640 = c[3]; 
if ((!G.DOM3_1874 || !truthy(get(c2_69637, NM(548), SITE(101057))))) {
return ({ const Value t162294[] = {c2_69637}; call(paint4_69640, undefined, t162294, uint32_t(1)); });
}
Value q2_69641 = ({ const Value t162295 = c2_69637; invoke(t162295, NM(548), SITE(101058), nullptr, uint32_t(0)); });
if (!truthy(q2_69641)) {
return ({ const Value t162296[] = {c2_69637}; call(paint4_69640, undefined, t162296, uint32_t(1)); });
}
Value s2_69642 = ({ const Value t162297[] = {get(q2_69641, NM(186), SITE(101059)), get(q2_69641, NM(550), SITE(101060))}; call(G.hypot3_1871, undefined, t162297, uint32_t(2)); });
if (!less(s2_69642, Value(0.0), 1)) {
return ({ const Value t162298[] = {c2_69637}; call(paint4_69640, undefined, t162298, uint32_t(1)); });
}
double z_69643 = Jpow(1.09, std::ceil((std::log((num(s2_69642) * 1.08)) / std::log(1.09)))); double w_69644 = std::ceil((({ Value t162299 = element(box11_69639, 2.0); (num(t162299) - num(element(box11_69639, 0.0))); }) * z_69643)); double h4_69645 = std::ceil((({ Value t162300 = element(box11_69639, 3.0); (num(t162300) - num(element(box11_69639, 1.0))); }) * z_69643));
if (((((w_69644 * h4_69645) > 900000.0) || (w_69644 < 8.0)) || (h4_69645 < 8.0))) {
return ({ const Value t162301[] = {c2_69637}; call(paint4_69640, undefined, t162301, uint32_t(1)); });
}
(void)(key7_69638 = ({ Value t162302 = key7_69638; add(t162302, add(TX(254), Value(w_69644))); }));
Value p_69646 = ({ const Value t162303 = G.KEPT3_1881; ({ const Value t162304[] = {key7_69638}; invoke(t162303, NM(75), SITE(101061), t162304, uint32_t(1)); }); });
if (!truthy(p_69646)) {
{
Value n3_69647 = add(({ const Value t162307 = ({ const Value t162305 = G.ASKED_1882; ({ const Value t162306[] = {key7_69638}; invoke(t162305, NM(75), SITE(101062), t162306, uint32_t(1)); }); }); truthy(t162307) ? t162307 : Value(0.0); }), Value(1.0));
if (less(get(G.ASKED_1882, NM(111), SITE(101063)), Value(400.0), 1)) {
(void)({ const Value t162308 = G.ASKED_1882; invoke(t162308, NM(530), SITE(101064), nullptr, uint32_t(0)); });
}
(void)({ const Value t162309 = G.ASKED_1882; ({ const Value t162310[] = {key7_69638, n3_69647}; invoke(t162309, NM(76), SITE(101065), t162310, uint32_t(2)); }); });
if (less(n3_69647, Value(4.0), 0)) {
return ({ const Value t162311[] = {c2_69637}; call(paint4_69640, undefined, t162311, uint32_t(1)); });
}
(void)({ const Value t162312 = G.ASKED_1882; ({ const Value t162313[] = {key7_69638}; invoke(t162312, NM(115), SITE(101066), t162313, uint32_t(1)); }); });
(void)(p_69646 = ({ const Value t162314 = global(NM(5), SITE(101067)); ({ const Value t162315[] = {TX(19)}; invoke(t162314, NM(41), SITE(101068), t162315, uint32_t(1)); }); }));
(void)({ const double t162316 = w_69644; set(p_69646, NM(29), Value(t162316), SITE(101069)); t162316; });
(void)({ const double t162317 = h4_69645; set(p_69646, NM(42), Value(t162317), SITE(101070)); t162317; });
Value g_69648 = ({ const Value t162318 = p_69646; ({ const Value t162319[] = {TX(20)}; invoke(t162318, NM(43), SITE(101071), t162319, uint32_t(1)); }); });
(void)({ const Value t162320 = g_69648; ({ const Value t162321[] = {Value(z_69643), Value(0.0), Value(0.0), Value((-z_69643)), Value(((-num(element(box11_69639, 0.0))) * z_69643)), Value((num(element(box11_69639, 3.0)) * z_69643))}; invoke(t162320, NM(118), SITE(101072), t162321, uint32_t(6)); }); });
(void)({ const Value t162323 = ({ const Value t162322 = TX(225); set(g_69648, NM(325), t162322, SITE(101073)); t162322; }); set(g_69648, NM(303), t162323, SITE(101074)); t162323; });
(void)({ const Value t162324[] = {g_69648}; call(paint4_69640, undefined, t162324, uint32_t(1)); });
(void)(G.area3_1883 = (G.area3_1883 + (w_69644 * h4_69645)));
for (Walk t162325(G.KEPT3_1881); t162325.next();) { const Value t162326 = listOf(t162325.now()); Value k_69649 = element(t162326, 0.0); Value v_69650 = element(t162326, 1.0);
{
if (((G.area3_1883 < 5000000.0) && less(get(G.KEPT3_1881, NM(111), SITE(101075)), Value(90.0), 0))) {
break;
}
(void)({ const Value t162327 = G.KEPT3_1881; ({ const Value t162328[] = {k_69649}; invoke(t162327, NM(115), SITE(101076), t162328, uint32_t(1)); }); });
(void)(G.area3_1883 = ({ double t162330 = G.area3_1883; (t162330 - ({ Value t162329 = get(v_69650, NM(29), SITE(101077)); (num(t162329) * num(get(v_69650, NM(42), SITE(101078)))); })); }));
}
}
}
} else {
(void)({ const Value t162331 = G.KEPT3_1881; ({ const Value t162332[] = {key7_69638}; invoke(t162331, NM(115), SITE(101079), t162332, uint32_t(1)); }); });
}
(void)({ const Value t162333 = G.KEPT3_1881; ({ const Value t162334[] = {key7_69638, p_69646}; invoke(t162333, NM(76), SITE(101080), t162334, uint32_t(2)); }); });
(void)({ const Value t162335 = c2_69637; invoke(t162335, NM(35), SITE(101081), nullptr, uint32_t(0)); });
(void)({ const Value t162336 = c2_69637; ({ const Value t162337[] = {Value(1.0), Value((-1.0))}; invoke(t162336, NM(188), SITE(101082), t162337, uint32_t(2)); }); });
(void)({ const Value t162338 = c2_69637; ({ const Value t162339[] = {p_69646, element(box11_69639, 0.0), Value((-num(element(box11_69639, 3.0)))), Value((w_69644 / z_69643)), Value((h4_69645 / z_69643))}; invoke(t162338, NM(47), SITE(101083), t162339, uint32_t(5)); }); });
(void)({ const Value t162340 = c2_69637; invoke(t162340, NM(40), SITE(101084), nullptr, uint32_t(0)); });
return undefined;
}
// veil 60441
Value w11042(const Call& c) { (void)c;     Value c2_69856 = c[0]; Value q2_69857 = c[1]; 
if (!truthy(get(q2_69857, NM(1052), SITE(101236)))) {
{
Value H7_69858 = get(q2_69857, NM(227), SITE(101237)); Value g_69859 = ({ const Value t162659 = ({ const Value t162657 = c2_69856; ({ const Value t162658[] = {Value(0.0), Value(0.0), Value(0.0), H7_69858}; invoke(t162657, NM(301), SITE(101238), t162658, uint32_t(4)); }); }); set(q2_69857, NM(1052), t162659, SITE(101239)); t162659; });
(void)({ const Value t162660 = g_69859; ({ const Value t162661[] = {Value(0.0), TX(11867)}; invoke(t162660, NM(45), SITE(101240), t162661, uint32_t(2)); }); });
(void)({ const Value t162662 = g_69859; ({ const Value t162663[] = {Value(0.42), TX(11868)}; invoke(t162662, NM(45), SITE(101241), t162663, uint32_t(2)); }); });
(void)({ const Value t162664 = g_69859; ({ const Value t162665[] = {Value(0.62), TX(11869)}; invoke(t162664, NM(45), SITE(101242), t162665, uint32_t(2)); }); });
(void)({ const Value t162666 = g_69859; ({ const Value t162667[] = {Value(1.0), TX(11870)}; invoke(t162666, NM(45), SITE(101243), t162667, uint32_t(2)); }); });
}
}
return get(q2_69857, NM(1052), SITE(101244));
}
// need 61203
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value len3_70150 = c[0]; Value t163246 = c[1]; if (t163246.undef()) t163246 = Value(1.8); Value wid_70151 = t163246; 
Value k_70152 = add(add(Value(Jround((num(len3_70150) * 5.0))), TX(67)), wid_70151);
Value n3_70153 = ({ const Value t163247 = G.need__2026; ({ const Value t163248[] = {k_70152}; invoke(t163247, NM(75), SITE(101640), t163248, uint32_t(1)); }); });
if (({ Value t163249 = n3_70153; equal(t163249, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_70153 = Value(0.3));
for (; less(n3_70153, Value(6.0), 0); (void)(n3_70153 = add(n3_70153, Value(0.1)))) {
if (!truthy(get(({ Value t163253 = made(SHAPE(1746), {Value(0.0), get(G.STOP_1480, NM(442), SITE(101641)), Value(0.0), len3_70150, Value(0.0), wid_70151}); Value t163254 = get(G.YARD_2000, NM(1074), SITE(101642)); f1165(t163253, t163254, Value(0.0), listed({made(SHAPE(1745), {({ const Value t163251[] = {add(({ double t163252 = (num(len3_70150) / 2.0); add(Value(t163252), n3_70153); }), Value(2.2)), get(G.STOP_1480, NM(442), SITE(101643)), Value(4.4), Value(1.8)}; call(G.box8_2016, undefined, t163251, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(1070), SITE(101644)))) {
break;
}
} }
(void)({ const Value t163255 = G.need__2026; ({ const Value t163256[] = {k_70152, n3_70153}; invoke(t163255, NM(76), SITE(101645), t163256, uint32_t(2)); }); });
}
}
return n3_70153;
}
// function 68151
static Sleeper g11394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71215 = c[0]; 
Value m3_71216 = ({ const Value t167421 = S44_71215; ({ const Value t167422[] = {({ const Value t167423 = S44_71215; ({ const Value t167424[] = {TX(1342), TX(1119), TX(53), TX(1118)}; invoke(t167423, NM(1128), SITE(104786), t167424, uint32_t(4)); }); }), TX(78)}; invoke(t167421, NM(1129), SITE(104787), t167422, uint32_t(2)); }); }); Value a2_71217 = ({ const Value t167425 = S44_71215; ({ const Value t167426[] = {({ const Value t167427 = S44_71215; ({ const Value t167428[] = {TX(1399), TX(1168)}; invoke(t167427, NM(1128), SITE(104788), t167428, uint32_t(2)); }); }), TX(78)}; invoke(t167425, NM(1129), SITE(104789), t167426, uint32_t(2)); }); });
(void)({ const Value t167429 = TX(998); set(a2_71217, NM(84), t167429, SITE(104790)); t167429; });
(void)({ const Value t167432 = ({ const Value t167430 = S44_71215; ({ const Value t167431[] = {TX(809), TX(1406), TX(1407), TX(1408)}; invoke(t167430, NM(1128), SITE(104791), t167431, uint32_t(4)); }); }); set(a2_71217, NM(512), t167432, SITE(104792)); t167432; });
(void)(co_await Each{({ const Value t167433 = S44_71215; ({ const Value t167434[] = {({ const Value t167435 = m3_71216; ({ const Value t167436[] = {add(get(S44_71215, NM(7), SITE(104793)), Value(0.8)), get(S44_71215, NM(493), SITE(104794))}; invoke(t167435, NM(1127), SITE(104795), t167436, uint32_t(2)); }); }), ({ const Value t167437 = a2_71217; ({ const Value t167438[] = {get(S44_71215, NM(7), SITE(104796)), get(S44_71215, NM(493), SITE(104797))}; invoke(t167437, NM(1127), SITE(104798), t167438, uint32_t(2)); }); })}; invoke(t167433, NM(292), SITE(104799), t167434, uint32_t(2)); }); })});
(void)({ const Value t167439 = TX(498); set(m3_71216, NM(361), t167439, SITE(104800)); t167439; });
(void)({ const Value t167440 = TX(498); set(m3_71216, NM(84), t167440, SITE(104801)); t167440; });
(void)(co_await Each{({ const Value t167441 = a2_71217; ({ const Value t167442[] = {TX(1409), ({ const Value t167443 = S44_71215; ({ const Value t167444[] = {Value(8.0), Value(16.0)}; invoke(t167443, NM(126), SITE(104802), t167444, uint32_t(2)); }); })}; invoke(t167441, NM(1131), SITE(104803), t167442, uint32_t(2)); }); })});
if (truthy(({ const Value t167445 = S44_71215; ({ const Value t167446[] = {Value(0.4)}; invoke(t167445, NM(124), SITE(104804), t167446, uint32_t(1)); }); }))) {
{
(void)({ const Value t167447 = ({ 0.0; undefined; }); set(a2_71217, NM(84), t167447, SITE(104805)); t167447; });
Value b_71218 = ({ const Value t167448 = S44_71215; ({ const Value t167449[] = {TX(1449), add(get(a2_71217, NM(7), SITE(104806)), Value(0.3)), get(S44_71215, NM(493), SITE(104807)), Value(100.0), made(SHAPE(286), {Value(0.12)})}; invoke(t167448, NM(1140), SITE(104808), t167449, uint32_t(5)); }); });
(void)({ b_71218; undefined; });
(void)({ const Value t167450 = S44_71215; ({ const Value t167451[] = {TX(1674), Value((-18.0)), a2_71217}; invoke(t167450, NM(1113), SITE(104809), t167451, uint32_t(3)); }); });
(void)({ const Value t167452 = TX(1570); set(a2_71217, NM(361), t167452, SITE(104810)); t167452; });
(void)({ const Value t167453 = TX(500); set(m3_71216, NM(361), t167453, SITE(104811)); t167453; });
(void)({ const Value t167454 = ({ 0.0; undefined; }); set(m3_71216, NM(84), t167454, SITE(104812)); t167454; });
(void)({ const Value t167455 = m3_71216; ({ const Value t167456[] = {a2_71217}; invoke(t167455, NM(256), SITE(104813), t167456, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167457 = m3_71216; ({ const Value t167458[] = {TX(1237), Value(3.0)}; invoke(t167457, NM(1131), SITE(104814), t167458, uint32_t(2)); }); })});
Value d_71219 = ({ const Value t167464 = ({ const Value t167459 = S44_71215; ({ const Value t167460[] = {Value(0.4)}; invoke(t167459, NM(124), SITE(104815), t167460, uint32_t(1)); }); }); !truthy(t167464) ? t167464 : ({ const Value t167461 = S44_71215; ({ const Value t167462[] = {({ const Value t167463[] = {S44_71215}; call(G.breed_2154, undefined, t167463, uint32_t(1)); }), null, made(SHAPE(287), {Value((num(element(get(S44_71215, NM(603), SITE(104816)), 0.0)) - 1.0)), get(S44_71215, NM(493), SITE(104817))})}; invoke(t167461, NM(1130), SITE(104818), t167462, uint32_t(3)); }); }); });
if (truthy(d_71219)) {
{
(void)(co_await Each{({ const Value t167465 = d_71219; ({ const Value t167466[] = {add(get(S44_71215, NM(7), SITE(104819)), Value(0.1)), get(S44_71215, NM(493), SITE(104820)), made(SHAPE(270), {Value(2.0)})}; invoke(t167465, NM(1127), SITE(104821), t167466, uint32_t(3)); }); })});
(void)({ const double t167467 = 1.0; set(d_71219, NM(990), Value(t167467), SITE(104822)); t167467; });
(void)(co_await Each{({ const Value t167468 = S44_71215; ({ const Value t167469[] = {Value(3.0)}; invoke(t167468, NM(1069), SITE(104823), t167469, uint32_t(1)); }); })});
(void)({ const double t167470 = 0.0; set(d_71219, NM(990), Value(t167470), SITE(104824)); t167470; });
(void)({ const Value t167471 = S44_71215; ({ const Value t167472[] = {({ const Value t167473 = Value(function(w11395, "", 0, {d_71219, S44_71215}, 0)); call(t167473, undefined, nullptr, uint32_t(0)); })}; invoke(t167471, NM(453), SITE(104825), t167472, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t167474 = m3_71216; ({ const Value t167475[] = {TX(1569), Value(2.5)}; invoke(t167474, NM(1131), SITE(104826), t167475, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167476 = m3_71216; ({ const Value t167477[] = {Value(9.0)}; invoke(t167476, NM(636), SITE(104827), t167477, uint32_t(1)); }); })});
(void)({ const Value t167478 = TX(1236); set(a2_71217, NM(361), t167478, SITE(104828)); t167478; });
(void)({ const Value t167479 = TX(998); set(m3_71216, NM(84), t167479, SITE(104829)); t167479; });
(void)(co_await Each{({ const Value t167480 = m3_71216; ({ const Value t167481[] = {add(get(a2_71217, NM(7), SITE(104830)), Value(0.8)), get(S44_71215, NM(493), SITE(104831))}; invoke(t167480, NM(1127), SITE(104832), t167481, uint32_t(2)); }); })});
(void)({ const Value t167482 = ({ 0.0; undefined; }); set(m3_71216, NM(84), t167482, SITE(104833)); t167482; });
(void)({ const Value t167483 = TX(998); set(a2_71217, NM(84), t167483, SITE(104834)); t167483; });
(void)(co_await Each{({ const Value t167484 = a2_71217; ({ const Value t167485[] = {TX(1409), Value(6.0)}; invoke(t167484, NM(1131), SITE(104835), t167485, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t167486 = S44_71215; ({ const Value t167487[] = {({ const Value t167488 = m3_71216; invoke(t167488, NM(143), SITE(104836), nullptr, uint32_t(0)); }), ({ const Value t167489 = a2_71217; invoke(t167489, NM(143), SITE(104837), nullptr, uint32_t(0)); })}; invoke(t167486, NM(292), SITE(104838), t167487, uint32_t(2)); }); })});
co_return undefined;
}
Value w11394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69413
Value w11467(const Call& c) { (void)c;   const Value s2_71420 = c.fn->held_()[0];  Value i_71421 = c[0]; 
return ({ const Value t168687[] = {({ const Value t168688 = s2_71420; ({ const Value t168689[] = {i_71421, add(i_71421, Value(2.0))}; invoke(t168688, NM(74), SITE(105676), t168689, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(105675)), undefined, t168687, uint32_t(2)); });
}
// dash 69907
Value w11526(const Call& c) { (void)c; Value self = c.self;  const Value g_71601 = c.fn->held_()[0]; const Value L5_71602 = c.fn->held_()[1];   
(void)({ const bool t169335 = false; set(g_71601, NM(761), Value(t169335), SITE(106223)); t169335; });
(void)({ const Value t169336 = get(g_71601, NM(174), SITE(106224)); set(g_71601, NM(101), t169336, SITE(106225)); t169336; });
(void)({ const bool t169337 = true; set(g_71601, NM(1155), Value(t169337), SITE(106226)); t169337; });
(void)({ const Value t169338 = L5_71602; ({ const Value t169339[] = {TX(5030), Value((-10.0)), self}; invoke(t169338, NM(1113), SITE(106227), t169339, uint32_t(3)); }); });
return undefined;
}
// wheelchair 70817
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72349 = c[0]; Value a2_72350 = c[1]; Value x_72351 = c[2]; Value y_72352 = c[3]; Value m3_72353 = c[4]; Value t_72354 = c[5]; Value line10_72355 = c[6]; 
Value P15_72356 = ({ const Value t170873[] = {K2_72349, a2_72350, x_72351, y_72352, m3_72353, line10_72355}; call(G.pen2_2212, undefined, t170873, uint32_t(6)); });
(void)({ const Value t170874 = get(P15_72356, NM(186), SITE(107463)); invoke(t170874, NM(119), SITE(107464), nullptr, uint32_t(0)); });
(void)({ const Value t170875 = get(P15_72356, NM(186), SITE(107465)); ({ const Value t170876[] = {({ const Value t170877 = P15_72356; ({ const Value t170878[] = {Value((-0.08))}; invoke(t170877, NM(477), SITE(107466), t170878, uint32_t(1)); }); }), ({ const Value t170879 = P15_72356; ({ const Value t170880[] = {Value(0.3)}; invoke(t170879, NM(560), SITE(107467), t170880, uint32_t(1)); }); }), Value((0.3 * num(m3_72353))), Value(0.0), Value(G.TAU20_2193)}; invoke(t170875, NM(275), SITE(107468), t170876, uint32_t(5)); }); });
(void)({ Value t170883 = get(P15_72356, NM(186), SITE(107469)); ({ const Value t170882 = ({ const Value t170881[] = {TX(520)}; call(t_72354, undefined, t170881, uint32_t(1)); }); set(t170883, NM(289), t170882, SITE(107470)); t170882; }); });
(void)({ Value t170886 = get(P15_72356, NM(186), SITE(107471)); ({ const Value t170885 = ({ const Value t170884[] = {Value(1.2), Value((0.035 * num(m3_72353)))}; call(G.max9_2189, undefined, t170884, uint32_t(2)); }); set(t170886, NM(290), t170885, SITE(107472)); t170885; }); });
(void)({ const Value t170887 = get(P15_72356, NM(186), SITE(107473)); invoke(t170887, NM(291), SITE(107474), nullptr, uint32_t(0)); });
(void)({ const Value t170888 = P15_72356; ({ const Value t170889[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t170890[] = {TX(514)}; call(t_72354, undefined, t170890, uint32_t(1)); })}; invoke(t170888, NM(349), SITE(107475), t170889, uint32_t(4)); }); });
(void)({ const Value t170891 = P15_72356; ({ const Value t170892[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t170893[] = {TX(514)}; call(t_72354, undefined, t170893, uint32_t(1)); }), Value(0.05)}; invoke(t170891, NM(49), SITE(107476), t170892, uint32_t(3)); }); });
return undefined;
}
// net 71423
Value w11725(const Call& c) { Globals& G = *now_; (void)c;     Value x02_72622 = c[0]; Value x12_72623 = c[1]; Value y02_72624 = c[2]; Value y12_72625 = c[3]; Value g_72626 = c[4]; Value sd_72627 = c[5]; 
Value t_72628 = TX(2);
{ double j_72629 = 0.0; Value y_72630 = y02_72624;
for (; less(y_72630, y12_72625, 0); (void)(y_72630 = ({ Value t171752 = y_72630; add(t171752, Value((num(g_72626) * 0.86))); })), (j_72629 = (j_72629 + 1.0))) {
{ double i_72631 = 0.0; Value x_72632 = add(x02_72622, Value(((double(i32(j_72629) & i32(1.0)) * num(g_72626)) / 2.0)));
for (; less(x_72632, x12_72623, 0); (void)(x_72632 = add(x_72632, g_72626)), (i_72631 = (i_72631 + 1.0))) {
{
Value p_72633 = TX(2);
{ double e_72634 = 0.0;
for (; (e_72634 < 6.0); (e_72634 = (e_72634 + 1.0))) {
{
double a2_72635 = ((({ double t171756 = e_72634; (t171756 * G.TAU22_2222); }) / 6.0) + 0.5); double r4_72636 = (num(g_72626) * (0.41 + (0.12 * num(({ const Value t171757[] = {sd_72627, Value(i_72631), Value(j_72629), Value(e_72634)}; call(G.hash_268, undefined, t171757, uint32_t(4)); })))));
(void)(p_72633 = ({ Value t171767 = p_72633; add(t171767, ({ Value t171766 = add(({ Value t171763 = (truthy(e_72634) ? TX(473) : TX(89)); add(t171763, ({ const Value t171761 = ({ Value t171760 = add(x_72632, Value((std::cos(a2_72635) * r4_72636))); add(t171760, Value(({ double t171759 = (num(g_72626) * 0.12); (t171759 * (num(({ const Value t171758[] = {sd_72627, Value(i_72631), Value(j_72629)}; call(G.hash_268, undefined, t171758, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t171762[] = {Value(3.0)}; invoke(t171761, NM(437), SITE(108106), t171762, uint32_t(1)); }); })); }), TX(67)); add(t171766, ({ const Value t171764 = add(y_72630, Value((std::sin(a2_72635) * r4_72636))); ({ const Value t171765[] = {Value(3.0)}; invoke(t171764, NM(437), SITE(108107), t171765, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_72628 = ({ Value t171768 = t_72628; add(t171768, add(p_72633, TX(4007))); }));
}
} }
} }
return t_72628;
}
// reach 72185
Value w11741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_72700 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108202)))));
return Value(((260.0 + (v_72700 * 8.0)) + ((v_72700 * v_72700) / 6.0)));
}
// plane 72556
Value w11770(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7569;
}
// function 73803
Value w11910(const Call& c) { (void)c;     const Value t173044 = listOf(c[0]); Value z_73490 = element(t173044, 0.0); Value gap3_73491 = element(t173044, 1.0); Value far8_73492 = element(t173044, 2.0); Value i_73493 = c[1]; 
return listed({made(SHAPE(1833), {TX(1804), Value((num(z_73490) * 1.04)), Value((num(gap3_73491) * 1.7)), (truthy(far8_73492) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73492) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73493, Value((less(i_73493, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1833), {TX(1805), z_73490, gap3_73491, (truthy(far8_73492) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73492) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73493, Value((less(i_73493, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// paint 75616
Value w12017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74005 = c[0]; Value z_74006 = c[1]; Value col_74007 = c[2]; Value t174838 = c[3]; if (t174838.undef()) t174838 = Value(1.0); Value a2_74008 = t174838; 
return ({ const Value t174839 = K2_74005; ({ const Value t174840[] = {({ const Value t174841 = K2_74005; ({ const Value t174842[] = {({ const Value t174843 = K2_74005; ({ const Value t174844[] = {(less(z_74006, Value(52.0), 1) ? z_74006 : Value(0.0)), ({ const Value t174845 = get(K2_74005, NM(207), SITE(110315)); ({ const Value t174846[] = {col_74007}; invoke(t174845, NM(193), SITE(110316), t174846, uint32_t(1)); }); })}; invoke(t174843, NM(372), SITE(110317), t174844, uint32_t(2)); }); }), get(get(K2_74005, NM(207), SITE(110318)), NM(104), SITE(110319)), Value((0.3 * num(get(get(K2_74005, NM(207), SITE(110320)), NM(65), SITE(110321)))))}; invoke(t174841, NM(556), SITE(110322), t174842, uint32_t(3)); }); }), a2_74008}; invoke(t174839, NM(555), SITE(110323), t174840, uint32_t(2)); }); });
}
// dwarf 75917
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74141 = c[0]; Value P15_74142 = c[1]; Value y_74143 = c[2]; Value t175305 = c[3]; if (t175305.undef()) t175305 = Value(1.0); Value k_74144 = t175305; 
(void)({ const Value t175306 = c2_74141; invoke(t175306, NM(35), SITE(110667), nullptr, uint32_t(0)); });
(void)({ const Value t175307 = c2_74141; ({ const Value t175308[] = {Value(0.0), y_74143}; invoke(t175307, NM(187), SITE(110668), t175308, uint32_t(2)); }); });
(void)({ const Value t175309 = c2_74141; ({ const Value t175310[] = {k_74144, k_74144}; invoke(t175309, NM(188), SITE(110669), t175310, uint32_t(2)); }); });
(void)({ const Value t175312 = ({ const Value t175311[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74142, undefined, t175311, uint32_t(1)); }); set(c2_74141, NM(27), t175312, SITE(110670)); t175312; });
(void)({ const Value t175313 = c2_74141; invoke(t175313, NM(119), SITE(110671), nullptr, uint32_t(0)); });
(void)({ const Value t175314 = c2_74141; ({ const Value t175315[] = {Value((-0.17)), Value(0.0)}; invoke(t175314, NM(326), SITE(110672), t175315, uint32_t(2)); }); });
(void)({ const Value t175316 = c2_74141; ({ const Value t175317[] = {Value((-0.14)), Value(0.32)}; invoke(t175316, NM(276), SITE(110673), t175317, uint32_t(2)); }); });
(void)({ const Value t175318 = c2_74141; ({ const Value t175319[] = {Value(0.12), Value(0.32)}; invoke(t175318, NM(276), SITE(110674), t175319, uint32_t(2)); }); });
(void)({ const Value t175320 = c2_74141; ({ const Value t175321[] = {Value(0.16), Value(0.0)}; invoke(t175320, NM(276), SITE(110675), t175321, uint32_t(2)); }); });
(void)({ const Value t175322 = c2_74141; invoke(t175322, NM(277), SITE(110676), nullptr, uint32_t(0)); });
(void)({ const Value t175323 = c2_74141; invoke(t175323, NM(204), SITE(110677), nullptr, uint32_t(0)); });
(void)({ const Value t175324 = c2_74141; invoke(t175324, NM(291), SITE(110678), nullptr, uint32_t(0)); });
(void)({ const Value t175326 = ({ const Value t175325[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74142, undefined, t175325, uint32_t(1)); }); set(c2_74141, NM(27), t175326, SITE(110679)); t175326; });
(void)({ const Value t175327 = c2_74141; invoke(t175327, NM(119), SITE(110680), nullptr, uint32_t(0)); });
(void)({ const Value t175328 = c2_74141; ({ const Value t175329[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2380)}; invoke(t175328, NM(275), SITE(110681), t175329, uint32_t(5)); }); });
(void)({ const Value t175330 = c2_74141; invoke(t175330, NM(204), SITE(110682), nullptr, uint32_t(0)); });
(void)({ const Value t175332 = ({ const Value t175331[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74142, undefined, t175331, uint32_t(1)); }); set(c2_74141, NM(27), t175332, SITE(110683)); t175332; });
(void)({ const Value t175333 = c2_74141; invoke(t175333, NM(119), SITE(110684), nullptr, uint32_t(0)); });
(void)({ const Value t175334 = c2_74141; ({ const Value t175335[] = {Value((-0.06)), Value(0.38)}; invoke(t175334, NM(326), SITE(110685), t175335, uint32_t(2)); }); });
(void)({ const Value t175336 = c2_74141; ({ const Value t175337[] = {Value(0.12), Value(0.4)}; invoke(t175336, NM(276), SITE(110686), t175337, uint32_t(2)); }); });
(void)({ const Value t175338 = c2_74141; ({ const Value t175339[] = {Value(0.07), Value(0.2)}; invoke(t175338, NM(276), SITE(110687), t175339, uint32_t(2)); }); });
(void)({ const Value t175340 = c2_74141; invoke(t175340, NM(277), SITE(110688), nullptr, uint32_t(0)); });
(void)({ const Value t175341 = c2_74141; invoke(t175341, NM(204), SITE(110689), nullptr, uint32_t(0)); });
(void)({ const Value t175343 = ({ const Value t175342[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74142, undefined, t175342, uint32_t(1)); }); set(c2_74141, NM(27), t175343, SITE(110690)); t175343; });
(void)({ const Value t175344 = c2_74141; invoke(t175344, NM(119), SITE(110691), nullptr, uint32_t(0)); });
(void)({ const Value t175345 = c2_74141; ({ const Value t175346[] = {Value((-0.12)), Value(0.44)}; invoke(t175345, NM(326), SITE(110692), t175346, uint32_t(2)); }); });
(void)({ const Value t175347 = c2_74141; ({ const Value t175348[] = {Value(0.13), Value(0.44)}; invoke(t175347, NM(276), SITE(110693), t175348, uint32_t(2)); }); });
(void)({ const Value t175349 = c2_74141; ({ const Value t175350[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t175349, NM(327), SITE(110694), t175350, uint32_t(4)); }); });
(void)({ const Value t175351 = c2_74141; invoke(t175351, NM(277), SITE(110695), nullptr, uint32_t(0)); });
(void)({ const Value t175352 = c2_74141; invoke(t175352, NM(204), SITE(110696), nullptr, uint32_t(0)); });
(void)({ const Value t175353 = c2_74141; invoke(t175353, NM(291), SITE(110697), nullptr, uint32_t(0)); });
(void)({ const Value t175354 = c2_74141; invoke(t175354, NM(119), SITE(110698), nullptr, uint32_t(0)); });
(void)({ const Value t175355 = c2_74141; ({ const Value t175356[] = {Value(0.1), Value(0.24)}; invoke(t175355, NM(326), SITE(110699), t175356, uint32_t(2)); }); });
(void)({ const Value t175357 = c2_74141; ({ const Value t175358[] = {Value(0.62), Value(0.56)}; invoke(t175357, NM(276), SITE(110700), t175358, uint32_t(2)); }); });
(void)({ const Value t175359 = c2_74141; ({ const Value t175360[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t175359, NM(327), SITE(110701), t175360, uint32_t(4)); }); });
(void)({ const Value t175361 = c2_74141; invoke(t175361, NM(291), SITE(110702), nullptr, uint32_t(0)); });
(void)({ const Value t175362 = c2_74141; invoke(t175362, NM(40), SITE(110703), nullptr, uint32_t(0)); });
return undefined;
}
// function 76892
Value w12120(const Call& c) { (void)c;   const Value R6_74614 = c.fn->held_()[0];  Value i_74667 = c[0]; 
return Value((num(element(get(R6_74614, NM(1502), SITE(111910)), i_74667)) - 0.1));
}
// lift 78345
Value w12262(const Call& c) { (void)c;      
return undefined;
}
// function 78524
Value w12282(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75742 = c.fn->held_()[0]; const Value j_75744 = c.fn->held_()[1]; const Value o_75745 = c.fn->held_()[2];  Value p2_75746 = c[0]; 
Value y_75747 = add(Value((-num(get(G22_75742, NM(61), SITE(113405))))), j_75744); Value on14_75748 = get(o_75745, NM(617), SITE(113406)); Value t_75749 = ({ const Value t178935 = get(o_75745, NM(174), SITE(113407)); truthy(t178935) ? t178935 : Value(0.0); });
(void)({ const Value t178936 = p2_75746; ({ const Value t178937[] = {listed({listed({Value(2.38), add(y_75747, Value(0.8))}), listed({Value(3.8), add(y_75747, Value(0.74))}), listed({Value(3.8), add(y_75747, Value(0.99))}), listed({Value(2.38), add(y_75747, Value(1.02))})}), TX(5686), G.INK5_2470, Value(0.01)}; invoke(t178936, NM(124), SITE(113408), t178937, uint32_t(4)); }); });
(void)({ const Value t178938 = p2_75746; ({ const Value t178939[] = {glue({TX(12258), add(y_75747, Value(1.0)), TX(12259), add(y_75747, Value(1.09)), TX(12260), add(y_75747, Value(1.13)), TX(12261), add(y_75747, Value(1.13)), TX(12262), add(y_75747, Value(1.13)), TX(12263), add(y_75747, Value(1.13)), TX(12264), add(y_75747, Value(1.09)), TX(12265), add(y_75747, Value(1.0)), TX(4007)}), ({ const Value t178940 = p2_75746; ({ const Value t178941[] = {Value(0.0), add(y_75747, Value(1.0)), Value(0.0), add(y_75747, Value(1.13)), listed({Value(0.0), TX(6160)}), listed({Value(0.6), TX(652)}), listed({Value(1.0), TX(5803)})}; invoke(t178940, NM(127), SITE(113409), t178941, uint32_t(7)); }); }), G.INK5_2470, Value(0.012)}; invoke(t178938, NM(550), SITE(113410), t178939, uint32_t(4)); }); });
(void)({ const Value t178942 = p2_75746; ({ const Value t178943[] = {listed({listed({Value(2.38), add(y_75747, Value(1.012))}), listed({Value(3.81), add(y_75747, Value(1.012))})}), TX(12266), Value(0.01)}; invoke(t178942, NM(117), SITE(113411), t178943, uint32_t(3)); }); });
{ double n3_75750 = 0.0;
for (; (n3_75750 < 9.0); (n3_75750 = (n3_75750 + 1.0))) {
(void)({ const Value t178945 = p2_75746; ({ const Value t178946[] = {Value((2.44 + (n3_75750 * 0.163))), add(y_75747, Value(1.027)), Value(0.009), TX(1862), G.INK5_2470, Value(0.002)}; invoke(t178945, NM(171), SITE(113412), t178946, uint32_t(6)); }); });
} }
(void)({ const Value t178947 = p2_75746; ({ const Value t178948[] = {listed({listed({Value(2.46), add(y_75747, Value(1.112))}), listed({Value(3.72), add(y_75747, Value(1.112))})}), TX(12267), Value(0.008)}; invoke(t178947, NM(117), SITE(113413), t178948, uint32_t(3)); }); });
{ double n3_75751 = 0.0;
for (; (n3_75751 < 6.0); (n3_75751 = (n3_75751 + 1.0))) {
{
double x_75752 = (2.52 + (n3_75751 * 0.228)); Value f3_75753 = glue({TX(89), Value((x_75752 + 0.06)), TX(67), add(y_75747, Value(0.86)), TX(393), Value((x_75752 + 0.05)), TX(67), add(y_75747, Value(0.955)), TX(67), Value((x_75752 - 0.015)), TX(67), add(y_75747, Value(0.985)), TX(473), Value((x_75752 - 0.075)), TX(67), add(y_75747, Value(1.02))});
(void)({ const Value t178950 = p2_75746; ({ const Value t178951[] = {f3_75753, Value(0.0), G.INK5_2470, Value(0.074)}; invoke(t178950, NM(550), SITE(113414), t178951, uint32_t(4)); }); });
(void)({ const Value t178952 = p2_75746; ({ const Value t178953[] = {f3_75753, Value(0.0), TX(12268), Value(0.056)}; invoke(t178952, NM(550), SITE(113415), t178953, uint32_t(4)); }); });
(void)({ const Value t178954 = p2_75746; ({ const Value t178955[] = {glue({TX(89), Value((x_75752 + 0.045)), TX(67), add(y_75747, Value(0.9)), TX(393), Value((x_75752 + 0.03)), TX(67), add(y_75747, Value(0.96)), TX(67), Value((x_75752 - 0.02)), TX(67), add(y_75747, Value(0.99))}), Value(0.0), TX(12269), Value(0.014)}; invoke(t178954, NM(550), SITE(113416), t178955, uint32_t(4)); }); });
(void)({ const Value t178956 = p2_75746; ({ const Value t178957[] = {Value((x_75752 - 0.078)), add(y_75747, Value(1.021)), Value(0.014), Value(0.028), TX(12270), G.INK5_2470, Value(0.003)}; invoke(t178956, NM(549), SITE(113417), t178957, uint32_t(7)); }); });
if (truthy(({ const Value t178959 = on14_75748; !truthy(t178959) ? t178959 : Value((std::sin(({ double t178958 = (num(t_75749) * 31.0); (t178958 + (n3_75751 * 11.0)); })) > 0.35)); }))) {
{
double h4_75754 = (0.07 + (0.08 * std::fabs(std::sin(({ double t178960 = (num(t_75749) * 47.0); (t178960 + (n3_75751 * 5.0)); })))));
(void)({ const Value t178961 = p2_75746; ({ const Value t178962[] = {glue({TX(89), Value((x_75752 - 0.075)), TX(67), add(y_75747, Value(0.998)), TX(393), Value(((x_75752 - 0.1) - (h4_75754 * 0.5))), TX(67), add(y_75747, Value(1.0)), TX(67), Value(((x_75752 - 0.1) - h4_75754)), TX(67), add(y_75747, Value(1.05)), TX(393), Value(((x_75752 - 0.08) - (h4_75754 * 0.4))), TX(67), add(y_75747, Value(1.055)), TX(67), Value((x_75752 - 0.075)), TX(67), add(y_75747, Value(1.045)), TX(4007)}), TX(12271), Value(0.0)}; invoke(t178961, NM(550), SITE(113418), t178962, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 78746
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value m3_75864 = c[0]; 
(void)(G.W3_2494 = m3_75864);
return m3_75864;
}
// function 79674
Value w12390(const Call& c) { (void)c;     Value p_76303 = c[0]; Value q3_76304 = c[1]; 
return (({ double t179977 = ({ Value t179975 = get(q3_76304, NM(129), SITE(114101)); (num(t179975) - num(get(q3_76304, NM(60), SITE(114102)))); }); (t179977 > ({ Value t179976 = get(p_76303, NM(129), SITE(114103)); (num(t179976) - num(get(p_76303, NM(60), SITE(114104)))); })); }) ? q3_76304 : p_76303);
}
// mixc3 80289
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76318 = c[0]; Value b_76319 = c[1]; Value t_76320 = c[2]; 
return listed({({ const Value t179996[] = {element(a2_76318, 0.0), element(b_76319, 0.0), t_76320}; call(G.mix3_265, undefined, t179996, uint32_t(3)); }), ({ const Value t179997[] = {element(a2_76318, 1.0), element(b_76319, 1.0), t_76320}; call(G.mix3_265, undefined, t179997, uint32_t(3)); }), ({ const Value t179998[] = {element(a2_76318, 2.0), element(b_76319, 2.0), t_76320}; call(G.mix3_265, undefined, t179998, uint32_t(3)); })});
}
// dyke 81381
Value w12458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76637 = c[0]; 
return ({ const Value t180671[] = {({ const Value t180672[] = {get(get(self, NM(4), SITE(114481)), NM(492), SITE(114482)), Value(625.0), Value((num(X_76637) / 2100.0))}; call(G.noise_269, undefined, t180672, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t180671, uint32_t(3)); });
}
// function 81767
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76929 = c[0]; 
Value l_76930 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76931 = 0.0;
for (; (i_76931 < 26.0); (i_76931 = (i_76931 + 1.0))) {
{
double y_76932 = (0.12 + ((0.8 * i_76931) / 26.0)); double d_76933 = (truthy(double(i32(i_76931) & i32(1.0))) ? 1.0 : (-1.0)); double w_76934 = (({ double t181214 = (0.05 + (0.035 * num(({ const Value t181213[] = {s2_76929, Value(i_76931)}; call(G.hash_268, undefined, t181213, uint32_t(2)); })))); (t181214 * std::sin((M_PI * (0.15 + ((0.8 * i_76931) / 26.0))))); }) * 1.3); double u_76935 = (0.13 + (0.05 * num(({ const Value t181215[] = {s2_76929, Value(i_76931), Value(2.0)}; call(G.hash_268, undefined, t181215, uint32_t(3)); }))));
(void)({ const Value t181216 = l_76930; ({ const Value t181217[] = {listed({Value(0.0), Value(y_76932), Value(((d_76933 * w_76934) * 0.7)), Value((y_76932 + (u_76935 * 0.6))), Value(2.0)}), listed({Value(((d_76933 * w_76934) * 0.7)), Value((y_76932 + (u_76935 * 0.6))), Value((d_76933 * w_76934)), Value(Jmin(1.0, (y_76932 + (u_76935 * 1.2)))), Value(1.0)})}; invoke(t181216, NM(2), SITE(114823), t181217, uint32_t(2)); }); });
}
} }
return l_76930;
}
// function 87184
Value w12555(const Call& c) { (void)c;     Value v2_77293 = c[0]; 
return Value((num(v2_77293) * 0.93));
}
// way4 87472
Value f12578(double e_77490, double v_77491, Value o_77492, Value M7_77478) { Globals& G = *now_; 
Value a2_77493 = element(M7_77478, e_77490); Value b_77494 = element(M7_77478, (e_77490 + 1.0)); double k_77495 = (1.0 - v_77491);
return listed({Value(({ double t182800 = ({ double t182796 = (num(get(a2_77493, NM(7), SITE(115764))) * k_77495); (t182796 + (num(get(b_77494, NM(7), SITE(115765))) * v_77491)); }); (t182800 + (num(o_77492) * num(({ const Value t182797[] = {Value(({ Value t182798 = get(a2_77493, NM(4), SITE(115766)); (num(t182798) * num(get(a2_77493, NM(302), SITE(115767)))); })), Value(({ Value t182799 = get(b_77494, NM(4), SITE(115768)); (num(t182799) * num(get(b_77494, NM(302), SITE(115769)))); })), Value(v_77491)}; call(G.mix3_265, undefined, t182797, uint32_t(3)); })))); })), ({ Value t182807 = ({ const Value t182801[] = {Value(({ Value t182803 = get(a2_77493, NM(8), SITE(115770)); (num(t182803) - ({ Value t182802 = get(a2_77493, NM(140), SITE(115771)); (num(t182802) * num(get(a2_77493, NM(302), SITE(115772)))); })); })), Value(({ Value t182805 = get(b_77494, NM(8), SITE(115773)); (num(t182805) - ({ Value t182804 = get(b_77494, NM(140), SITE(115774)); (num(t182804) * num(get(b_77494, NM(302), SITE(115775)))); })); })), Value(v_77491)}; call(G.mix3_265, undefined, t182801, uint32_t(3)); }); add(t182807, Value(((((4.0 * v_77491) * k_77495) * 2.2) * num(({ const Value t182806[] = {get(a2_77493, NM(302), SITE(115776)), get(b_77494, NM(302), SITE(115777)), Value(v_77491)}; call(G.mix3_265, undefined, t182806, uint32_t(3)); }))))); })});
}
// function 88419
Value w12705(const Call& c) { (void)c;   const double y_78065 = num(c.fn->held_()[0]); const Value k_78066 = c.fn->held_()[1];  Value q2_78069 = c[0]; Value e_78070 = c[1]; 
return Value((less(Value(y_78065), element(q2_78069, 0.0), 3) && less(Value(y_78065), element(element(k_78066, add(e_78070, Value(1.0))), 0.0), 2)));
}
// species 88562
Value w12710(const Call& c) { (void)c;     Value r4_78083 = c[0]; 
return (less(r4_78083, Value(0.5), 0) ? listed({TX(537), Value(9.0), Value(18.0)}) : (less(r4_78083, Value(0.8), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78083, Value(0.9), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)}))));
}
// stall2 88692
Value w12728(const Call& c) { (void)c;     Value P15_78113 = c[0]; Value a2_78114 = c[1]; Value w_78115 = c[2]; Value q1_78116 = c[3]; Value q2_78117 = c[4]; Value t184089 = c[5]; if (t184089.undef()) t184089 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78118 = t184089; 
(void)({ const Value t184090 = P15_78113; ({ const Value t184091[] = {listed({listed({listed({a2_78114, Value(0.0)}), listed({a2_78114, Value(2.4)})}), listed({listed({add(a2_78114, w_78115), Value(0.0)}), listed({add(a2_78114, w_78115), Value(2.4)})})}), get(P15_78113, NM(190), SITE(116610)), Value(1.1)}; invoke(t184090, NM(210), SITE(116611), t184091, uint32_t(3)); }); });
(void)({ const Value t184092 = P15_78113; ({ const Value t184093[] = {Value((num(a2_78114) - 0.1)), Value(0.35), add(w_78115, Value(0.2)), Value(0.6), wood5_78118}; invoke(t184092, NM(476), SITE(116612), t184093, uint32_t(5)); }); });
{ double e_78119 = 0.0;
for (; (e_78119 < 6.0); (e_78119 = (e_78119 + 1.0))) {
(void)({ const Value t184095 = P15_78113; ({ const Value t184096[] = {listed({listed({Value(({ double t184098 = (num(a2_78114) - 0.2); (t184098 + (({ Value t184097 = add(w_78115, Value(0.4)); (num(t184097) * e_78119); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184100 = (num(a2_78114) - 0.2); (t184100 + (({ Value t184099 = add(w_78115, Value(0.4)); (num(t184099) * (e_78119 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184102 = (num(a2_78114) - 0.5); (t184102 + (({ Value t184101 = add(w_78115, Value(1.0)); (num(t184101) * (e_78119 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184104 = (num(a2_78114) - 0.5); (t184104 + (({ Value t184103 = add(w_78115, Value(1.0)); (num(t184103) * e_78119); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78119) & i32(1.0))) ? q1_78116 : q2_78117), Value(false)}; invoke(t184095, NM(562), SITE(116613), t184096, uint32_t(3)); }); });
} }
(void)({ const Value t184105 = P15_78113; ({ const Value t184106[] = {listed({listed({listed({Value((num(a2_78114) - 0.5)), Value(2.25)}), listed({add(add(a2_78114, w_78115), Value(0.5)), Value(2.25)})})}), get(P15_78113, NM(190), SITE(116614)), Value(0.8)}; invoke(t184105, NM(210), SITE(116615), t184106, uint32_t(3)); }); });
return undefined;
}
// lemonstand 88728
Value w12733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78146 = c[0]; Value q2_78147 = c[1]; Value T6_78148 = c[2]; 
Value P15_78149 = f477(K2_78146, T6_78148, undefined);
(void)({ const Value t184143[] = {P15_78149, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2795, undefined, t184143, uint32_t(5)); });
(void)({ const Value t184144[] = {P15_78149, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2796, undefined, t184144, uint32_t(6)); });
(void)({ const Value t184145[] = {P15_78149, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2796, undefined, t184145, uint32_t(6)); });
if (truthy(({ const Value t184146[] = {K2_78146}; call(G.warm6_2790, undefined, t184146, uint32_t(1)); }))) {
(void)({ const Value t184147[] = {P15_78149, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2796, undefined, t184147, uint32_t(6)); });
}
(void)({ const Value t184148[] = {P15_78149, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2798, undefined, t184148, uint32_t(6)); });
if (truthy(({ const Value t184149[] = {K2_78146}; call(G.out4_2789, undefined, t184149, uint32_t(1)); }))) {
{
(void)({ const Value t184150[] = {K2_78146, q2_78147, Value((-2.9)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one6_2792, undefined, t184150, uint32_t(4)); });
(void)({ const Value t184151[] = {K2_78146, q2_78147, Value(3.1), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184151, uint32_t(5)); });
}
}
return undefined;
}
// function 88948
Value w12753(const Call& c) { (void)c;     Value a2_78270 = c[0]; 
return listed({listed({a2_78270, Value(0.0)}), listed({a2_78270, Value(1.05)})});
}
// function 89345
Value w12791(const Call& c) { (void)c;     Value e_78426 = c[0]; 
return Value(less(get(get(e_78426, NM(501), SITE(117000)), NM(42), SITE(117001)), Value(1700.0), 0));
}
// set4 89687
Value w12827(const Call& c) { (void)c;     Value n3_78571 = c[0]; Value f3_78572 = c[1]; 
return ({ const Value t185120 = global(NM(122), SITE(117222)); ({ const Value t185121[] = {made(SHAPE(6), {n3_78571}), Value(function(w12828, "", 2, {f3_78572}, 2))}; invoke(t185120, NM(123), SITE(117223), t185121, uint32_t(2)); }); });
}
// sage 89827
Value w12846(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185270[] = {Value(6.0), Value(function(w12847, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185270, uint32_t(2)); });
}
// rider4 90835
Value w12913(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79088 = c[0]; Value X_79089 = c[1]; Value z_79090 = c[2]; Value dir_79091 = c[3]; Value seed2_79092 = c[4]; Value walk6_79093 = c[5]; 
double m3_79094 = ({ Value t186690 = get(K2_79088, NM(116), SITE(118130)); (num(t186690) / num(add(z_79090, get(K2_79088, NM(587), SITE(118131))))); }); Value x_79095 = ({ const Value t186691 = K2_79088; ({ const Value t186692[] = {X_79089, z_79090}; invoke(t186691, NM(592), SITE(118132), t186692, uint32_t(2)); }); }); Value y_79096 = ({ const Value t186693 = K2_79088; ({ const Value t186694[] = {({ const Value t186695 = get(K2_79088, NM(104), SITE(118133)); ({ const Value t186696[] = {X_79089, z_79090}; invoke(t186695, NM(81), SITE(118134), t186696, uint32_t(2)); }); }), z_79090}; invoke(t186693, NM(593), SITE(118135), t186694, uint32_t(2)); }); }); Value P15_79097 = ({ const Value t186697[] = {K2_79088, x_79095, y_79096, Value(m3_79094), ({ const Value t186698 = K2_79088; ({ const Value t186699[] = {get(K2_79088, NM(49), SITE(118136)), Value(0.85)}; invoke(t186698, NM(555), SITE(118137), t186699, uint32_t(2)); }); }), dir_79091}; call(G.pen4_2825, undefined, t186697, uint32_t(6)); }); Value o_79098 = ({ const Value t186700 = K2_79088; ({ const Value t186701[] = {seed2_79092}; invoke(t186700, NM(631), SITE(118138), t186701, uint32_t(1)); }); }); double bob_79100 = (equal(walk6_79093, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_79093) * 2.0)))); const Value t186702 = K2_79088; needObject(t186702); Value c2_79101 = get(t186702, NM(186), SITE(118139));
(void)({ const Value t186703 = K2_79088; ({ const Value t186704[] = {TX(2138), X_79089, z_79090, made(SHAPE(539), {dir_79091, walk6_79093, Value(((equal(walk6_79093, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K2_79088, NM(502), SITE(118140))) * 0.13)), seed2_79092))) > 0.3)) ? 1.0 : 0.0)), ({ Value t186705 = listed({TX(12535), TX(897), TX(12536), TX(12537)}); element(t186705, Jmod(num(seed2_79092), 4.0)); }), TX(12538), add(Value((num(get(K2_79088, NM(502), SITE(118141))) * 1.4)), seed2_79092)})}; invoke(t186703, NM(1152), SITE(118142), t186704, uint32_t(4)); }); });
(void)({ const Value t186706 = TX(225); set(c2_79101, NM(325), t186706, SITE(118143)); t186706; });
Value leg3_79102 = listed({listed({Value(0.02), Value((1.66 + bob_79100))}), listed({Value(0.26), Value((1.22 + bob_79100))}), listed({Value(0.14), Value((0.82 + bob_79100))}), listed({Value(0.3), Value((0.8 + bob_79100))})}); double w_79103 = Jmax(1.3, (0.15 * m3_79094));
(void)({ const Value t186707 = P15_79097; ({ const Value t186708[] = {listed({leg3_79102}), ({ const Value t186709 = K2_79088; ({ const Value t186710[] = {get(K2_79088, NM(49), SITE(118144)), Value(0.8)}; invoke(t186709, NM(555), SITE(118145), t186710, uint32_t(2)); }); }), Value((w_79103 + 1.4))}; invoke(t186707, NM(210), SITE(118146), t186708, uint32_t(3)); }); });
(void)({ const Value t186711 = P15_79097; ({ const Value t186712[] = {listed({leg3_79102}), f12914(get(o_79098, NM(258), SITE(118147)), K2_79088, z_79090), Value(w_79103)}; invoke(t186711, NM(210), SITE(118148), t186712, uint32_t(3)); }); });
(void)({ const Value t186713 = P15_79097; ({ const Value t186714[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_79100))}), listed({Value(0.03), Value((2.2 + bob_79100))})})}), f12914(get(o_79098, NM(460), SITE(118149)), K2_79088, z_79090), Value(Jmax(2.0, (0.26 * m3_79094)))}; invoke(t186713, NM(210), SITE(118150), t186714, uint32_t(3)); }); });
(void)({ const Value t186715 = P15_79097; ({ const Value t186716[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_79100))}), listed({Value(0.2), Value((1.86 + bob_79100))}), listed({Value(0.46), Value((1.84 + bob_79100))})})}), f12914(get(o_79098, NM(460), SITE(118151)), K2_79088, z_79090), Value(Jmax(1.1, (0.1 * m3_79094)))}; invoke(t186715, NM(210), SITE(118152), t186716, uint32_t(3)); }); });
(void)({ const Value t186717 = P15_79097; ({ const Value t186718[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_79100))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t186719 = K2_79088; ({ const Value t186720[] = {get(K2_79088, NM(49), SITE(118153)), Value(0.6)}; invoke(t186719, NM(555), SITE(118154), t186720, uint32_t(2)); }); }), Value(0.7)}; invoke(t186717, NM(210), SITE(118155), t186718, uint32_t(3)); }); });
(void)({ const Value t186721 = P15_79097; ({ const Value t186722[] = {Value(0.05), Value((2.4 + bob_79100)), Value(0.125), f12914(get(o_79098, NM(284), SITE(118156)), K2_79088, z_79090)}; invoke(t186721, NM(349), SITE(118157), t186722, uint32_t(4)); }); });
(void)({ const Value t186723 = P15_79097; ({ const Value t186724[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_79100))}), listed({Value((-0.08)), Value((2.47 + bob_79100))}), listed({Value((-0.06)), Value((2.66 + bob_79100))}), listed({Value(0.14), Value((2.66 + bob_79100))}), listed({Value(0.17), Value((2.47 + bob_79100))}), listed({Value(0.32), Value((2.45 + bob_79100))}), listed({Value(0.3), Value((2.42 + bob_79100))}), listed({Value((-0.18)), Value((2.42 + bob_79100))})}), f12914(({ Value t186725 = G.HATS2_2865; element(t186725, Jmod(num(seed2_79092), 4.0)); }), K2_79088, z_79090), Value((m3_79094 > 6.0))}; invoke(t186723, NM(562), SITE(118158), t186724, uint32_t(3)); }); });
(void)({ const Value t186726 = TX(241); set(c2_79101, NM(325), t186726, SITE(118159)); t186726; });
return undefined;
}
// Y 91398
Value w12976(const Call& c) { (void)c;   const Value P15_79414 = c.fn->held_()[0];  Value b_79424 = c[0]; 
return ({ const Value t187618 = P15_79414; ({ const Value t187619[] = {add(b_79424, Value(0.2))}; invoke(t187618, NM(560), SITE(118782), t187619, uint32_t(1)); }); });
}
// function 92096
Value w13035(const Call& c) { (void)c;   const Value town2_79683 = c.fn->held_()[0];  Value K2_79684 = c[0]; Value l_79685 = c[1]; Value T6_79686 = c[2]; 
for (Walk t188005(l_79685); t188005.next();) { Value p_79687 = t188005.now();
(void)({ const Value t188006 = K2_79684; ({ const Value t188007[] = {glue({TX(12610), get(T6_79686, NM(493), SITE(118942)), TX(115), get(T6_79686, NM(127), SITE(118943)), TX(115), get(p_79687, NM(495), SITE(118944))}), get(p_79687, NM(7), SITE(118945)), get(p_79687, NM(8), SITE(118946)), get(T6_79686, NM(302), SITE(118947)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w13036, "", 2, {p_79687, T6_79686, town2_79683}, 2)), Value(function(w13038, "", 1, {p_79687, T6_79686}, 2))}; invoke(t188006, NM(400), SITE(118948), t188007, uint32_t(7)); }); });
}
return undefined;
}
// species 92396
Value w13065(const Call& c) { (void)c;     Value r4_79757 = c[0]; 
return (less(r4_79757, Value(0.74), 0) ? listed({TX(12809), Value(3.6), Value(9.5)}) : (less(r4_79757, Value(0.86), 0) ? listed({TX(12632), Value(1.0), Value(2.2)}) : (less(r4_79757, Value(0.94), 0) ? listed({TX(12633), Value(0.8), Value(1.7)}) : listed({TX(2567), Value(2.0), Value(4.0)}))));
}
// icecreamvan 95440
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81224 = c[0]; Value q2_81225 = c[1]; Value T6_81226 = c[2]; 
Value P15_81227 = f477(K2_81224, T6_81226, undefined);
(void)({ const Value t191805 = T6_81226; ({ const Value t191806[] = {get(T6_81226, NM(7), SITE(121291)), get(T6_81226, NM(8), SITE(121292)), Value(2.8)}; invoke(t191805, NM(239), SITE(121293), t191806, uint32_t(3)); }); });
(void)({ const Value t191807 = P15_81227; ({ const Value t191808[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t191807, NM(562), SITE(121294), t191808, uint32_t(2)); }); });
(void)({ const Value t191809 = P15_81227; ({ const Value t191810[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191809, NM(476), SITE(121295), t191810, uint32_t(5)); }); });
(void)({ const Value t191811 = P15_81227; ({ const Value t191812[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t191811, NM(562), SITE(121296), t191812, uint32_t(2)); }); });
(void)({ const Value t191813 = P15_81227; ({ const Value t191814[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t191813, NM(562), SITE(121297), t191814, uint32_t(2)); }); });
(void)({ const Value t191815 = P15_81227; ({ const Value t191816[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P15_81227, NM(190), SITE(121298)), Value(0.7)}; invoke(t191815, NM(210), SITE(121299), t191816, uint32_t(3)); }); });
(void)({ const Value t191817 = P15_81227; ({ const Value t191818[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t191817, NM(133), SITE(121300), t191818, uint32_t(4)); }); });
(void)({ const Value t191819 = P15_81227; ({ const Value t191820[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t191819, NM(133), SITE(121301), t191820, uint32_t(4)); }); });
(void)({ const Value t191821 = P15_81227; ({ const Value t191822[] = {({ const Value t191823 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t191824[] = {Value(function(w13330, "", 1, {}, 2))}; invoke(t191823, NM(16), SITE(121302), t191824, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t191821, NM(562), SITE(121303), t191822, uint32_t(2)); }); });
(void)({ const Value t191825 = P15_81227; ({ const Value t191826[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t191825, NM(349), SITE(121304), t191826, uint32_t(4)); }); });
for (Walk t191827(listed({Value((-1.8)), Value(1.8)})); t191827.next();) { Value a2_81230 = t191827.now();
(void)({ const Value t191828 = P15_81227; ({ const Value t191829[] = {a2_81230, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191828, NM(349), SITE(121305), t191829, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191830[] = {K2_81224}; call(G.out5_3001, undefined, t191830, uint32_t(1)); }))) {
return undefined;
}
{ double e_81231 = 0.0;
for (; (e_81231 < 4.0); (e_81231 = (e_81231 + 1.0))) {
(void)({ const Value t191832[] = {K2_81224, q2_81225, Value(({ double t191835 = ((-4.0) + (e_81231 * 0.75)); (t191835 + (0.3 * num(({ const Value t191833 = T6_81226; ({ const Value t191834[] = {Value((e_81231 + 4.0))}; invoke(t191833, NM(61), SITE(121306), t191834, uint32_t(1)); }); })))); })), made(SHAPE(1987), {Value(((e_81231 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t191836 = T6_81226; ({ const Value t191837[] = {Value((e_81231 + 9.0))}; invoke(t191836, NM(61), SITE(121307), t191837, uint32_t(1)); }); }))))), (truthy(e_81231) ? ({ 0.0; undefined; }) : TX(998)), ({ Value t191838 = listed({TX(1409), TX(497), TX(499), TX(925)}); element(t191838, e_81231); })}), Value(e_81231)}; call(G.doer_3006, undefined, t191832, uint32_t(5)); });
} }
return undefined;
}
// farmstand 95919
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81524 = c[0]; Value q2_81525 = c[1]; Value T6_81526 = c[2]; 
Value P15_81527 = f477(K2_81524, T6_81526, undefined);
(void)({ const Value t192548 = P15_81527; ({ const Value t192549[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(1.6)}; invoke(t192548, NM(210), SITE(121735), t192549, uint32_t(3)); }); });
(void)({ const Value t192550 = P15_81527; ({ const Value t192551[] = {listed({listed({Value((-2.9)), Value(2.3)}), listed({Value((-2.6)), Value(2.8)}), listed({Value(2.6), Value(2.8)}), listed({Value(2.9), Value(2.3)})}), listed({Value(92.0), Value(130.0), Value(90.0)})}; invoke(t192550, NM(562), SITE(121736), t192551, uint32_t(2)); }); });
(void)({ const Value t192552[] = {P15_81527, Value((-2.2)), Value(4.4)}; call(G.table5_3012, undefined, t192552, uint32_t(3)); });
{ double e_81528 = 0.0;
for (; (e_81528 < 6.0); (e_81528 = (e_81528 + 1.0))) {
(void)({ const Value t192554 = P15_81527; ({ const Value t192555[] = {Value(((-1.9) + (e_81528 * 0.36))), Value(0.92), Value(0.17), Value(0.14), listed({Value(96.0), Value(140.0), Value(74.0)}), Value(false)}; invoke(t192554, NM(564), SITE(121737), t192555, uint32_t(6)); }); });
} }
{ double e_81529 = 0.0;
for (; (e_81529 < 6.0); (e_81529 = (e_81529 + 1.0))) {
(void)({ const Value t192557 = P15_81527; ({ const Value t192558[] = {Value((0.4 + (e_81529 * 0.24))), Value(0.8), Value(0.14), Value(0.4), listed({Value(232.0), Value(200.0), Value(90.0)}), Value(false)}; invoke(t192557, NM(476), SITE(121738), t192558, uint32_t(6)); }); });
} }
(void)({ const Value t192559 = P15_81527; ({ const Value t192560[] = {Value(1.98), Value(0.92), Value(0.18), Value(0.15), listed({Value(226.0), Value(130.0), Value(50.0)}), Value(false)}; invoke(t192559, NM(564), SITE(121739), t192560, uint32_t(6)); }); });
(void)({ const Value t192561[] = {P15_81527, TX(12963), Value(4.2), Value(0.9), Value(0.42), listed({Value(160.0), Value(60.0), Value(48.0)}), Value(0.0)}; call(G.board4_3010, undefined, t192561, uint32_t(7)); });
if (truthy(({ const Value t192562[] = {K2_81524}; call(G.out5_3001, undefined, t192562, uint32_t(1)); }))) {
{
(void)({ const Value t192563[] = {K2_81524, q2_81525, Value((-3.2)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t192563, uint32_t(4)); });
(void)({ const Value t192564[] = {K2_81524, q2_81525, Value(2.9), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192564, uint32_t(5)); });
}
}
return undefined;
}
// r 96042
Value w13400(const Call& c) { (void)c;   const Value d_81608 = c.fn->held_()[0];   
return Value((less(d_81608, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 96625
Value w13454(const Call& c) { (void)c;     Value __81980 = c[0]; Value j_81981 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_81981) * 0.52))}), listed({Value(5.0), Value((num(j_81981) * 0.52))})});
}
// species 97271
Value w13485(const Call& c) { (void)c;     Value r4_82121 = c[0]; 
return (less(r4_82121, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82121, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82121, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82121, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// h4 97510
Value f13506(double n4_82242, Value s2_82237) { Globals& G = *now_; 
return ({ const Value t194268[] = {s2_82237, Value(n4_82242)}; call(G.hash_268, undefined, t194268, uint32_t(2)); });
}
// function 97654
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82397 = c[0]; 
return ({ const Value t194432[] = {add(s2_82397, Value(40.0)), made(SHAPE(2016), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round9_3062, undefined, t194432, uint32_t(2)); });
}
// fever 97654
Value w13543(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194438[] = {Value(6.0), G.fever_3065}; call(G.set6_3053, undefined, t194438, uint32_t(2)); });
}
// cheetah 98102
Value w13614(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82656 = c[0]; Value q2_82657 = c[1]; Value T6_82658 = c[2]; 
Value P15_82659 = ({ const Value t194821[] = {K2_82656, q2_82657, T6_82658}; call(G.straight3_3097, undefined, t194821, uint32_t(3)); });
(void)({ const Value t194822 = P15_82659; ({ const Value t194823[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t194824 = T6_82658; ({ const Value t194825[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t194824, NM(204), SITE(122989), t194825, uint32_t(1)); }); })}; invoke(t194822, NM(562), SITE(122990), t194823, uint32_t(2)); }); });
(void)({ const Value t194826 = K2_82656; ({ const Value t194827[] = {TX(13040), get(q2_82657, NM(103), SITE(122991)), get(q2_82657, NM(493), SITE(122992)), made(SHAPE(2037), {Value((less(({ const Value t194828 = T6_82658; ({ const Value t194829[] = {Value(3.0)}; invoke(t194828, NM(61), SITE(122993), t194829, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194830 = P15_82659; ({ const Value t194831[] = {Value(0.92)}; invoke(t194830, NM(560), SITE(122994), t194831, uint32_t(1)); }); }), Value((num(get(K2_82656, NM(502), SITE(122995))) * 0.7))})}; invoke(t194826, NM(1152), SITE(122996), t194827, uint32_t(4)); }); });
return undefined;
}
// function 98965
Value w13727(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83263 = c.fn->held_()[0]; const Value i_83264 = c.fn->held_()[1]; const Value T6_83265 = c.fn->held_()[2];   
return ({ const Value t196726 = G.things5_3125; ({ const Value t196727[] = {K2_83263, i_83264, T6_83265}; invoke(t196726, NM(3311), SITE(124260), t196727, uint32_t(3)); }); });
}
// function 100117
Value w13825(const Call& c) { (void)c;   const Value K2_83722 = c.fn->held_()[0]; const Value S44_83718 = c.fn->held_()[1];   
return ({ const Value t198119 = K2_83722; ({ const Value t198120[] = {add(get(S44_83718, NM(477), SITE(125151)), Value(0.7)), Value((num(get(S44_83718, NM(493), SITE(125152))) - 0.5)), ({ Obj* t198121 = object(6); copyInto(t198121, ({ const Value t198122 = K2_83722; ({ const Value t198123[] = {Value(double(i32(num(get(S44_83718, NM(495), SITE(125153)))) & i32(1023.0)))}; invoke(t198122, NM(631), SITE(125154), t198123, uint32_t(1)); }); })); t198121->put(NM(361), TX(1320)); t198121->put(NM(801), TX(1384)); t198121->put(NM(370), Value((-1.0))); t198121->put(NM(297), Value(2.0)); t198121->put(NM(469), TX(2172)); Value{t198121}; })}; invoke(t198119, NM(505), SITE(125155), t198120, uint32_t(3)); }); });
}
// fish 100247
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83794 = c[0]; 
const Value t198359 = S44_83794; needObject(t198359); Value P15_83795 = get(t198359, NM(876), SITE(125304)); Value mat5_83796 = get(t198359, NM(559), SITE(125305)); Value K2_83797 = get(t198359, NM(1195), SITE(125306));
(void)({ const Value t198360[] = {S44_83794, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_7674, undefined, t198360, uint32_t(5)); });
(void)({ const Value t198361[] = {S44_83794, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_3143, undefined, t198361, uint32_t(4)); });
(void)({ const Value t198362 = S44_83794; ({ const Value t198363[] = {Value(function(w13846, "", 0, {P15_83795, mat5_83796, S44_83794}, 2))}; invoke(t198362, NM(233), SITE(125307), t198363, uint32_t(1)); }); });
(void)({ const Value t198364[] = {S44_83794, Value(0.3)}; call(G.seller_3152, undefined, t198364, uint32_t(2)); });
(void)({ const Value t198365[] = {S44_83794, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_3153, undefined, t198365, uint32_t(2)); });
(void)({ const Value t198366 = S44_83794; ({ const Value t198367[] = {Value(0.0), Value(1.95)}; invoke(t198366, NM(1664), SITE(125308), t198367, uint32_t(2)); }); });
(void)get(K2_83797, NM(501), SITE(125309));
return undefined;
}
// tube6 100600
Value w13888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83944 = c[0]; Value P15_83945 = c[1]; Value l_83946 = c[2]; Value col_83947 = c[3]; Value t198770 = c[4]; if (t198770.undef()) t198770 = Value(1.3); Value w_83948 = t198770; Value t198771 = c[5]; if (t198771.undef()) t198771 = Value(1.0); Value on14_83949 = t198771; 
for (Walk t198772(l_83946); t198772.next();) { Value q2_83952 = t198772.now();
(void)({ const Value t198773[] = {get(K2_83944, NM(186), SITE(125555)), ({ const Value t198774 = q2_83952; ({ const Value t198775[] = {Value(function(w13889, "", 1, {P15_83945}, 2))}; invoke(t198774, NM(16), SITE(125556), t198775, uint32_t(1)); }); })}; call(G.strung_1151, undefined, t198773, uint32_t(2)); });
}
double n3_83950 = (num(get(get(K2_83944, NM(207), SITE(125557)), NM(65), SITE(125558))) * num(on14_83949)); Value b_83951 = ({ const Value t198776[] = {Value(n3_83950), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t198776, uint32_t(3)); });
if ((n3_83950 > 0.02)) {
(void)({ const Value t198777 = P15_83945; ({ const Value t198778[] = {l_83946, ({ const Value t198779 = K2_83944; ({ const Value t198780[] = {col_83947, Value((0.26 * n3_83950))}; invoke(t198779, NM(555), SITE(125559), t198780, uint32_t(2)); }); }), Value((num(w_83948) * 3.4))}; invoke(t198777, NM(210), SITE(125560), t198778, uint32_t(3)); }); });
}
(void)({ const Value t198781 = P15_83945; ({ const Value t198782[] = {l_83946, ({ const Value t198783 = K2_83944; ({ const Value t198784[] = {({ const Value t198785 = K2_83944; ({ const Value t198786[] = {({ const Value t198787 = K2_83944; ({ const Value t198788[] = {({ const Value t198789 = get(K2_83944, NM(207), SITE(125561)); ({ const Value t198790[] = {col_83947}; invoke(t198789, NM(193), SITE(125562), t198790, uint32_t(1)); }); }), get(get(K2_83944, NM(207), SITE(125563)), NM(104), SITE(125564)), Value(0.28)}; invoke(t198787, NM(556), SITE(125565), t198788, uint32_t(3)); }); }), ({ const Value t198791 = K2_83944; ({ const Value t198792[] = {col_83947, G.WHITE14_3164, Value(0.35)}; invoke(t198791, NM(556), SITE(125566), t198792, uint32_t(3)); }); }), b_83951}; invoke(t198785, NM(556), SITE(125567), t198786, uint32_t(3)); }); }), Value((1.0 - ((num(b_83951) * 0.65) * (1.0 - n3_83950))))}; invoke(t198783, NM(555), SITE(125568), t198784, uint32_t(2)); }); }), w_83948}; invoke(t198781, NM(210), SITE(125569), t198782, uint32_t(3)); }); });
return undefined;
}
// function 100890
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84216 = c[0]; 
return ({ const Value t199212[] = {add(s2_84216, Value(9.0))}; call(G.thicket_3201, undefined, t199212, uint32_t(1)); });
}
// scoot 102362
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84852 = c[0]; Value X_84853 = c[1]; Value z_84854 = c[2]; Value k_84855 = c[3]; Value t201094 = c[4]; if (t201094.undef()) t201094 = Value(1.0); Value dir_84856 = t201094; 
return ({ const Value t201095 = K2_84852; ({ const Value t201096[] = {made(SHAPE(520), {TX(1614), X_84853, dir_84856, Value(0.0), Value(1.84), ({ Value t201097 = G.BIKES_3237; element(t201097, Jmod(num(k_84855), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_84854, (less(z_84854, Value(52.0), 0) ? get(get(K2_84852, NM(500), SITE(126903)), NM(42), SITE(126904)) : Value(function(w14018, "", 1, {K2_84852, z_84854}, 2)))}; invoke(t201095, NM(1596), SITE(126905), t201096, uint32_t(3)); }); });
}
// monks 102533
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84984 = c[0]; Value q2_84985 = c[1]; Value T6_84986 = c[2]; 
Value of4_84987 = ({ const Value t201476[] = {get(K2_84984, NM(500), SITE(127180)), get(q2_84985, NM(103), SITE(127181))}; call(G.peopleAt_991, undefined, t201476, uint32_t(2)); }); bool viet_84988 = (equal(of4_84987, TX(1273)) && !equal(get(({ const Value t201477 = get(K2_84984, NM(500), SITE(127182)); ({ const Value t201478[] = {get(q2_84985, NM(103), SITE(127183))}; invoke(t201477, NM(480), SITE(127184), t201478, uint32_t(1)); }); }), NM(199), SITE(127185)), TX(2100))); Value robe_84989 = (equal(of4_84987, TX(1276)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_84988 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_84990 = (4.0 + double(i32((num(({ const Value t201479 = T6_84986; ({ const Value t201480[] = {Value(1.0)}; invoke(t201479, NM(61), SITE(127186), t201480, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_84991 = (less(({ const Value t201481 = T6_84986; ({ const Value t201482[] = {Value(2.0)}; invoke(t201481, NM(61), SITE(127187), t201482, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_84992 = (Jmod(({ double t201485 = (num(get(K2_84984, NM(502), SITE(127188))) * 0.8); (t201485 + (num(({ const Value t201483 = T6_84986; ({ const Value t201484[] = {Value(3.0)}; invoke(t201483, NM(61), SITE(127189), t201484, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_84988) {
(void)({ const Value t201486 = K2_84984; ({ const Value t201487[] = {get(q2_84985, NM(103), SITE(127190)), add(get(q2_84985, NM(493), SITE(127191)), Value(0.8)), ({ Obj* t201488 = object(3); copyInto(t201488, ({ const Value t201489 = K2_84984; ({ const Value t201490[] = {get(q2_84985, NM(495), SITE(127192))}; invoke(t201489, NM(631), SITE(127193), t201490, uint32_t(1)); }); })); t201488->put(NM(361), TX(530)); t201488->put(NM(370), Value((-dir_84991))); Value{t201488}; })}; invoke(t201486, NM(505), SITE(127194), t201487, uint32_t(3)); }); });
}
{ double j_84993 = 0.0;
for (; (j_84993 < n3_84990); (j_84993 = (j_84993 + 1.0))) {
{
Value X_84994 = ({ Value t201492 = get(q2_84985, NM(103), SITE(127195)); add(t201492, Value((dir_84991 * (u_84992 - (j_84993 * 1.5))))); }); double k_84995 = ((j_84993 > (n3_84990 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t201493 = K2_84984; ({ const Value t201494[] = {X_84994, get(q2_84985, NM(493), SITE(127196)), made(SHAPE(2080), {(equal(of4_84987, TX(1276)) ? TX(13136) : (viet_84988 ? TX(12537) : TX(13137))), (equal(of4_84987, TX(1276)) ? TX(13138) : (viet_84988 ? TX(13139) : TX(13140))), TX(13141), TX(13141), Value(((u_84992 * 4.0) + j_84993)), Value(dir_84991), Value(k_84995)})}; invoke(t201493, NM(505), SITE(127197), t201494, uint32_t(3)); }); });
const Value t201496 = listOf(({ const Value t201495[] = {K2_84984, X_84994, get(q2_84985, NM(493), SITE(127198))}; call(G.foot4_3225, undefined, t201495, uint32_t(3)); })); Value x_84996 = element(t201496, 0.0); Value y_84997 = element(t201496, 1.0); Value m3_84998 = element(t201496, 2.0); Value P15_84999 = ({ const Value t201497[] = {K2_84984, x_84996, y_84997, Value((num(m3_84998) * k_84995)), get(T6_84986, NM(190), SITE(127199)), Value(dir_84991)}; call(G.pen5_3174, undefined, t201497, uint32_t(6)); });
if (less(m3_84998, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201498 = P15_84999; ({ const Value t201499[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_84992 * 4.0) + j_84993)))))})}), ({ const Value t201500 = T6_84986; ({ const Value t201501[] = {robe_84989}; invoke(t201500, NM(204), SITE(127200), t201501, uint32_t(1)); }); })}; invoke(t201498, NM(562), SITE(127201), t201499, uint32_t(2)); }); });
(void)({ const Value t201502 = P15_84999; ({ const Value t201503[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t201504 = K2_84984; ({ const Value t201505[] = {G.BLACK12_3166, Value(0.25)}; invoke(t201504, NM(555), SITE(127202), t201505, uint32_t(2)); }); }), Value(0.8)}; invoke(t201502, NM(210), SITE(127203), t201503, uint32_t(3)); }); });
if (!viet_84988) {
(void)({ const Value t201506 = P15_84999; ({ const Value t201507[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t201508 = T6_84986; ({ const Value t201509[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t201508, NM(204), SITE(127204), t201509, uint32_t(1)); }); }), Value(true)}; invoke(t201506, NM(349), SITE(127205), t201507, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// basketwomen 102757
Value w14049(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85161 = c[0]; Value q2_85162 = c[1]; Value T6_85163 = c[2]; 
bool java_85164 = equal(({ const Value t201951[] = {get(K2_85161, NM(500), SITE(127544)), get(q2_85162, NM(103), SITE(127545))}; call(G.peopleAt_991, undefined, t201951, uint32_t(2)); }), TX(1294)); double n3_85165 = (2.0 + double(i32((num(({ const Value t201952 = T6_85163; ({ const Value t201953[] = {Value(1.0)}; invoke(t201952, NM(61), SITE(127546), t201953, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_85166 = (less(({ const Value t201954 = T6_85163; ({ const Value t201955[] = {Value(2.0)}; invoke(t201954, NM(61), SITE(127547), t201955, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85167 = (Jmod(num(({ Value t201958 = get(K2_85161, NM(502), SITE(127548)); add(t201958, Value((num(({ const Value t201956 = T6_85163; ({ const Value t201957[] = {Value(3.0)}; invoke(t201956, NM(61), SITE(127549), t201957, uint32_t(1)); }); })) * 60.0))); })), 60.0) - 28.0);
{ double j_85168 = 0.0;
for (; (j_85168 < n3_85165); (j_85168 = (j_85168 + 1.0))) {
{
Value X_85169 = ({ Value t201960 = get(q2_85162, NM(103), SITE(127550)); add(t201960, Value((dir_85166 * (u_85167 - (j_85168 * 1.7))))); }); double k_85170 = ((j_85168 == 2.0) ? 0.72 : 0.95);
(void)({ const Value t201961 = K2_85161; ({ const Value t201962[] = {X_85169, get(q2_85162, NM(493), SITE(127551)), ({ Obj* t201963 = object(6); copyInto(t201963, ({ const Value t201964 = K2_85161; ({ const Value t201965[] = {({ Value t201966 = get(q2_85162, NM(495), SITE(127552)); add(t201966, Value(j_85168)); })}; invoke(t201964, NM(631), SITE(127553), t201965, uint32_t(1)); }); })); t201963->put(NM(460), ({ Value t201967 = (java_85164 ? listed({TX(13160), TX(13161), TX(13162)}) : listed({TX(13163), TX(13164), TX(13165)})); element(t201967, Jmod(j_85168, 3.0)); })); t201963->put(NM(258), TX(13166)); t201963->put(NM(496), Value(((u_85167 * 4.0) + j_85168))); t201963->put(NM(370), Value(dir_85166)); t201963->put(NM(152), Value(k_85170)); Value{t201963}; })}; invoke(t201961, NM(505), SITE(127554), t201962, uint32_t(3)); }); });
const Value t201969 = listOf(({ const Value t201968[] = {K2_85161, X_85169, get(q2_85162, NM(493), SITE(127555))}; call(G.foot4_3225, undefined, t201968, uint32_t(3)); })); Value x_85171 = element(t201969, 0.0); Value y_85172 = element(t201969, 1.0); Value m3_85173 = element(t201969, 2.0); Value P15_85174 = ({ const Value t201970[] = {K2_85161, x_85171, y_85172, Value((num(m3_85173) * k_85170)), get(T6_85163, NM(190), SITE(127556)), Value(dir_85166)}; call(G.pen5_3174, undefined, t201970, uint32_t(6)); }); Value f3_85175 = get(T6_85163, NM(204), SITE(127557));
if (less(m3_85173, Value(3.0), 0)) {
continue;
}
(void)({ const Value t201971 = P15_85174; ({ const Value t201972[] = {listed({listed({Value((-0.2)), Value(0.42)}), listed({Value((-0.14)), Value(0.95)}), listed({Value(0.14), Value(0.95)}), listed({Value(0.24), Value(0.42)})}), ({ const Value t201973[] = {(java_85164 ? listed({Value(104.0), Value(70.0), Value(46.0)}) : listed({Value(44.0), Value(54.0), Value(88.0)}))}; call(f3_85175, undefined, t201973, uint32_t(1)); })}; invoke(t201971, NM(562), SITE(127558), t201972, uint32_t(2)); }); });
if (!java_85164) {
(void)({ const Value t201974 = P15_85174; ({ const Value t201975[] = {listed({listed({listed({Value((-0.2)), Value(0.5)}), listed({Value(0.23), Value(0.5)})})}), ({ const Value t201976[] = {listed({Value(214.0), Value(72.0), Value(92.0)})}; call(f3_85175, undefined, t201976, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(m3_85173))))}; invoke(t201974, NM(210), SITE(127559), t201975, uint32_t(3)); }); });
}
(void)({ const Value t201977 = P15_85174; ({ const Value t201978[] = {listed({listed({Value((-0.56)), Value(0.72)}), listed({Value((-0.62)), Value(1.34)}), listed({Value((-0.2)), Value(1.34)}), listed({Value((-0.24)), Value(0.72)})}), ({ const Value t201979[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_85175, undefined, t201979, uint32_t(1)); })}; invoke(t201977, NM(562), SITE(127560), t201978, uint32_t(2)); }); });
(void)({ const Value t201980 = P15_85174; ({ const Value t201981[] = {({ const Value t201982[] = {({ Value t201983 = get(q2_85162, NM(495), SITE(127561)); add(t201983, Value(j_85168)); }), Value((-0.41)), Value(1.42), Value(0.28), Value(0.18), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t201982, uint32_t(7)); }), ({ const Value t201984[] = {(truthy(double(i32(j_85168) & i32(1.0))) ? listed({Value(123.0), Value(145.0), Value(89.0)}) : listed({Value(206.0), Value(176.0), Value(96.0)}))}; call(f3_85175, undefined, t201984, uint32_t(1)); })}; invoke(t201980, NM(562), SITE(127562), t201981, uint32_t(2)); }); });
(void)({ const Value t201985 = P15_85174; ({ const Value t201986[] = {(java_85164 ? listed({listed({Value((-0.17)), Value(1.4)}), listed({Value((-0.17)), Value(1.76)}), listed({Value((-0.06)), Value(1.88)}), listed({Value(0.1), Value(1.86)}), listed({Value(0.15), Value(1.74)}), listed({Value(0.02), Value(1.72)}), listed({Value(0.02), Value(1.42)})}) : listed({listed({Value((-0.13)), Value(1.7)}), listed({Value((-0.1)), Value(1.86)}), listed({Value(0.12), Value(1.84)}), listed({Value(0.15), Value(1.7)})})), ({ const Value t201987[] = {(java_85164 ? ({ Value t201988 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(150.0), Value(92.0), Value(88.0)}), listed({Value(112.0), Value(132.0), Value(140.0)})}); element(t201988, Jmod(j_85168, 3.0)); }) : listed({Value(190.0), Value(66.0), Value(78.0)}))}; call(f3_85175, undefined, t201987, uint32_t(1)); })}; invoke(t201985, NM(562), SITE(127563), t201986, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 104105
Value w14110(const Call& c) { (void)c;     Value __85554 = c[0]; Value e_85555 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85555) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85555) * 1.36))), Value(7.9)})});
}
// function 104271
Value w14125(const Call& c) { (void)c;     Value e_85680 = c[0]; 
return listed({listed({Value(((-2.6) + (num(e_85680) * 3.0))), Value(0.7)}), listed({Value(((-2.6) + (num(e_85680) * 3.0))), Value(3.5)})});
}
// X 105535
Value f14215(double a2_86354, Value K2_86344, Value i_86345, Value d_86348) { 
return ({ const Value t205219 = K2_86344; ({ const Value t205220[] = {({ Value t205221 = get(i_86345, NM(103), SITE(129513)); add(t205221, Value((num(d_86348) * a2_86354))); }), get(i_86345, NM(493), SITE(129514))}; invoke(t205219, NM(592), SITE(129515), t205220, uint32_t(2)); }); });
}
// bowl 105694
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86451 = c[0]; Value i_86452 = c[1]; Value T6_86453 = c[2]; 
Value P15_86454 = ({ const Value t205544[] = {K2_86451, T6_86453}; call(G.P02_3290, undefined, t205544, uint32_t(2)); }); const Value t205545 = K2_86451; needObject(t205545); Value L5_86455 = get(t205545, NM(207), SITE(129706)); const Value t205546 = T6_86453; needObject(t205546); Value r4_86456 = get(t205546, NM(61), SITE(129707));
(void)({ const Value t205547 = P15_86454; ({ const Value t205548[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t205549 = T6_86453; ({ const Value t205550[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t205549, NM(559), SITE(129708), t205550, uint32_t(1)); }); })}; invoke(t205547, NM(747), SITE(129709), t205548, uint32_t(2)); }); });
{ double y_86457 = 0.0;
for (; (y_86457 < 6.0); (y_86457 = (y_86457 + 1.0))) {
{ double e_86458 = 0.0;
for (; (e_86458 < 26.0); (e_86458 = (e_86458 + 1.0))) {
{
double x_86459 = ((-74.0) + (e_86458 * 5.8)); Value k_86460 = ({ const Value t205553[] = {get(i_86452, NM(492), SITE(129710)), Value(y_86457), Value(e_86458)}; call(G.hash_268, undefined, t205553, uint32_t(3)); });
if ((std::fabs((x_86459 + 2.8)) > (62.0 + (y_86457 * 3.0)))) {
continue;
}
(void)({ const Value t205554 = P15_86454; ({ const Value t205555[] = {Value(x_86459), Value((3.0 + (y_86457 * 5.0))), Value(5.2), Value(4.4), ({ const Value t205556 = T6_86453; ({ const Value t205557[] = {({ Value t205558 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t205558, double(i32((num(k_86460) * 5.0)) | i32(0.0))); })}; invoke(t205556, NM(559), SITE(129711), t205557, uint32_t(1)); }); }), Value(false)}; invoke(t205554, NM(476), SITE(129712), t205555, uint32_t(6)); }); });
if (less(k_86460, Value(0.86), 1)) {
(void)({ const Value t205559 = P15_86454; ({ const Value t205560[] = {Value((x_86459 + 0.6)), Value((4.0 + (y_86457 * 5.0))), Value(4.0), Value(2.4), ({ const Value t205561[] = {K2_86451, Value(Jmod((num(k_86460) * 7.0), 1.0))}; call(G.pane7_3173, undefined, t205561, uint32_t(2)); }), Value(false)}; invoke(t205559, NM(476), SITE(129713), t205560, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t205562 = P15_86454; ({ const Value t205563[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t205564 = T6_86453; ({ const Value t205565[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t205564, NM(559), SITE(129714), t205565, uint32_t(1)); }); })}; invoke(t205562, NM(562), SITE(129715), t205563, uint32_t(2)); }); });
for (Walk t205566(listed({Value((-12.0)), Value(12.0)})); t205566.next();) { Value a2_86461 = t205566.now();
(void)({ const Value t205567 = P15_86454; ({ const Value t205568[] = {Value((num(a2_86461) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t205569[] = {K2_86451, Value(0.5)}; call(G.shade8_3292, undefined, t205569, uint32_t(2)); })}; invoke(t205567, NM(476), SITE(129716), t205568, uint32_t(5)); }); });
}
if (less(get(L5_86455, NM(65), SITE(129717)), Value(0.01), 1)) {
(void)({ const Value t205570[] = {K2_86451, ({ const Value t205571 = P15_86454; ({ const Value t205572[] = {Value(0.0)}; invoke(t205571, NM(477), SITE(129718), t205572, uint32_t(1)); }); }), ({ const Value t205573 = P15_86454; ({ const Value t205574[] = {Value(38.0)}; invoke(t205573, NM(560), SITE(129719), t205574, uint32_t(1)); }); }), Value((80.0 * num(get(T6_86453, NM(302), SITE(129720))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L5_86455, NM(65), SITE(129721)))))}; call(G.glow3_3175, undefined, t205570, uint32_t(6)); });
}
(void)({ r4_86456; undefined; });
return undefined;
}
// dryDay2 106500
Value w14320(const Call& c) { Globals& G = *now_; (void)c;     Value e_87065 = c[0]; 
return ({ const Value t207405 = ({ const Value t207404[] = {e_87065}; call(G.day11_3327, undefined, t207404, uint32_t(1)); }); !truthy(t207405) ? t207405 : Value(less(get(get(e_87065, NM(501), SITE(130849)), NM(489), SITE(130850)), Value(0.1), 0)); });
}
// function 109146
Value w14505(const Call& c) { (void)c;   const Value K2_87596 = c.fn->held_()[0];  Value q2_87599 = c[0]; 
return Value(((equal(get(q2_87599, NM(83), SITE(131369)), TX(492)) && ({ double t208456 = (num(get(q2_87599, NM(103), SITE(131370))) - 60.0); less(Value(t208456), add(get(K2_87596, NM(103), SITE(131371)), Value(400.0)), 0); })) && ({ Value t208457 = add(get(q2_87599, NM(101), SITE(131372)), Value(400.0)); less(t208457, get(K2_87596, NM(103), SITE(131373)), 1); })));
}
// seagrape 109329
Value w14536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208684[] = {Value(5.0), ({ const Value t208685[] = {G.seagrape_3434}; call(G.mid3_3204, undefined, t208685, uint32_t(1)); })}; call(G.set7_3181, undefined, t208684, uint32_t(2)); });
}
// col 109731
Value f14553(Value d_87801, Value css12_87788, Value K2_87784, Value L5_87789) { 
return ({ const Value t208888[] = {({ const Value t208889 = K2_87784; ({ const Value t208890[] = {({ const Value t208891 = K2_87784; ({ const Value t208892[] = {d_87801, ({ const Value t208893 = L5_87789; ({ const Value t208894[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t208893, NM(193), SITE(131609), t208894, uint32_t(1)); }); })}; invoke(t208891, NM(372), SITE(131610), t208892, uint32_t(2)); }); }), get(L5_87789, NM(104), SITE(131611)), Value(0.1)}; invoke(t208889, NM(556), SITE(131612), t208890, uint32_t(3)); }); })}; call(css12_87788, undefined, t208888, uint32_t(1)); });
}
// function 110019
Value w14573(const Call& c) { (void)c;     Value x_88021 = c[0]; 
return listed({listed({x_88021, Value(5.4)}), listed({x_88021, Value(9.0)})});
}
// D11 112885
double f14795(Value x_89556) { Globals& G = *now_; 
double a2_89557 = std::fabs(num(x_89556));
return ((a2_89557 < 183.0) ? 57.0 : ({ double t214266 = (57.0 * (1.0 - num(({ const Value t214264[] = {Value(a2_89557), Value(183.0), Value(2100.0)}; call(G.ease_267, undefined, t214264, uint32_t(3)); })))); (t214266 + (6.0 * num(({ const Value t214265[] = {Value(a2_89557), Value(1500.0), Value(2100.0)}; call(G.ease_267, undefined, t214265, uint32_t(3)); })))); }));
}
// pace3 113357
Value w14843(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89874 = c[0]; Value T6_89875 = c[1]; Value v_89876 = c[2]; Value far8_89877 = c[3]; Value t215349 = c[4]; if (t215349.undef()) t215349 = Value(3.0); Value n3_89878 = t215349; 
double u_89879 = (({ double t215356 = ({ double t215355 = ({ double t215354 = ({ double t215353 = (num(get(K2_89874, NM(502), SITE(135378))) * num(v_89876)); (t215353 + ({ double t215352 = (num(far8_89877) * 2.0); (t215352 * num(({ const Value t215350 = T6_89875; ({ const Value t215351[] = {n3_89878}; invoke(t215350, NM(61), SITE(135379), t215351, uint32_t(1)); }); }))); })); }); Jmod(t215354, (num(far8_89877) * 2.0)); }); (t215355 + (num(far8_89877) * 2.0)); }); Jmod(t215356, (num(far8_89877) * 2.0)); }) - num(far8_89877));
return listed({Value(u_89879), ({ const Value t215357[] = {Value(std::fabs(u_89879)), far8_89877, Value((num(far8_89877) * 0.85))}; call(G.ease_267, undefined, t215357, uint32_t(3)); })});
}
// function 114269
Value w14939(const Call& c) { (void)c;     Value e_90316 = c[0]; 
return Value(less(get(e_90316, NM(65), SITE(135989)), Value(0.3), 1));
}
// function 114937
Value w14979(const Call& c) { Globals& G = *now_; (void)c;     Value K0_90372 = c[0]; 
Value K2_90373 = ({ const Value t216478[] = {K0_90372}; call(G.onPavement_3141, undefined, t216478, uint32_t(1)); });
(void)({ const Value t216479 = G.more6_3531; ({ const Value t216480[] = {K2_90373}; invoke(t216479, NM(1483), SITE(136060), t216480, uint32_t(1)); }); });
if (truthy(({ const Value t216483 = get(({ Value t216481 = get(K2_90373, NM(646), SITE(136061)); element(t216481, get(K2_90373, NM(647), SITE(136062))); }), NM(3330), SITE(136063)); truthy(t216483) ? t216483 : get(({ Value t216482 = get(K2_90373, NM(646), SITE(136064)); element(t216482, get(K2_90373, NM(649), SITE(136065))); }), NM(3330), SITE(136066)); }))) {
(void)({ const Value t216484[] = {K2_90373}; call(G.front3_3552, undefined, t216484, uint32_t(1)); });
}
return undefined;
}
// text 115523
Value w15039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90624 = c[0]; Value x_90625 = c[1]; Value y_90626 = c[2]; Value h4_90627 = c[3]; Value v_90628 = c[4]; Value t216880 = c[5]; if (t216880.undef()) t216880 = Value(700.0); Value w_90629 = t216880; Value t216881 = c[6]; if (t216881.undef()) t216881 = TX(11); Value al_90630 = t216881; 
const Value t216882 = self; needObject(t216882); Value c2_90631 = get(t216882, NM(186), SITE(136351));
(void)({ const Value t216883 = c2_90631; invoke(t216883, NM(35), SITE(136352), nullptr, uint32_t(0)); });
(void)({ const Value t216884 = c2_90631; ({ const Value t216885[] = {x_90625, y_90626}; invoke(t216884, NM(187), SITE(136353), t216885, uint32_t(2)); }); });
(void)({ const Value t216886 = c2_90631; ({ const Value t216887[] = {Value(1.0), Value((-1.0))}; invoke(t216886, NM(188), SITE(136354), t216887, uint32_t(2)); }); });
(void)({ const Value t216888 = glue({w_90629, TX(67), h4_90627, TX(5377)}); set(c2_90631, NM(26), t216888, SITE(136355)); t216888; });
(void)({ const Value t216889 = al_90630; set(c2_90631, NM(31), t216889, SITE(136356)); t216889; });
if (truthy(get(self, NM(126), SITE(136357)))) {
{
(void)({ const Value t216891 = ({ const Value t216890[] = {v_90628, Value(0.8)}; call(G.css3_3622, undefined, t216890, uint32_t(2)); }); set(c2_90631, NM(37), t216891, SITE(136358)); t216891; });
(void)({ const double t216892 = 5.0; set(c2_90631, NM(25), Value(t216892), SITE(136359)); t216892; });
}
}
(void)({ const Value t216895 = ({ const Value t216893 = self; ({ const Value t216894[] = {v_90628, Value(1.0), Value(0.8)}; invoke(t216893, NM(220), SITE(136360), t216894, uint32_t(3)); }); }); set(c2_90631, NM(27), t216895, SITE(136361)); t216895; });
(void)({ const Value t216896 = c2_90631; ({ const Value t216897[] = {t_90624, Value(0.0), Value(0.0)}; invoke(t216896, NM(33), SITE(136362), t216897, uint32_t(3)); }); });
(void)({ const Value t216898 = c2_90631; invoke(t216898, NM(40), SITE(136363), nullptr, uint32_t(0)); });
return undefined;
}
// r4 115646
Value f15052(double i_90674, Value sd_90671) { Globals& G = *now_; 
return ({ const Value t216976[] = {sd_90671, Value(3.0), Value(i_90674)}; call(G.hash_268, undefined, t216976, uint32_t(3)); });
}
// W9 115707
double f15061(double u_90725, Value w_90718) { 
return (num(w_90718) * ((0.34 + (0.16 * Jpow(((2.0 * u_90725) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_90725) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// ground 118382
Value w15242(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91438 = c.fn->held_()[0]; const Value s2_91444 = c.fn->held_()[1]; const Value q2_91439 = c.fn->held_()[2]; const Value sum5_91443 = c.fn->held_()[3];  Value X_91458 = c[0]; 
return Value((num(({ const Value t218642 = w_91438; ({ const Value t218643[] = {({ const Value t218644[] = {Value(f15235(X_91458, sum5_91443)), get(q2_91439, NM(103), SITE(137327)), get(q2_91439, NM(101), SITE(137328))}; call(G.clamp4_264, undefined, t218644, uint32_t(3)); })}; invoke(t218642, NM(42), SITE(137329), t218643, uint32_t(1)); }); })) - 0.35));
}
// FAKE 119512
Value w15288(const Call& c) { (void)c;     Value c2_91644 = c[0]; Value w_91645 = c[1]; Value t219088 = c[2]; if (t219088.undef()) t219088 = Value(3.0); Value time_91646 = t219088; Value t219089 = c[3]; if (t219089.undef()) t219089 = Value(20.0); Value S44_91647 = t219089; Value t219090 = c[4]; if (t219090.undef()) t219090 = Value(0.0); Value X_91648 = t219090; Value t219091 = c[5]; if (t219091.undef()) t219091 = Value(1.0); Value z_91649 = t219091; 
return made(SHAPE(2182), {c2_91644, Value((num(S44_91647) * num(z_91649))), Value(0.0), Value(0.0), time_91646, Value((-1000000000.0)), Value(0.0), Value(13.0), Value(function(w15289, "PX", 1, {X_91648, S44_91647}, 2)), Value(function(w15290, "PY", 1, {S44_91647}, 2)), made(SHAPE(33), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(function(w15291, "F", 1, {}, 2)), Value(function(w15292, "css", 1, {}, 2)), Value(function(w15293, "mixc", 3, {}, 2)), ({ const Value t219092 = w_91645; truthy(t219092) ? t219092 : made(SHAPE(2176), {Value(function(w15294, "height", 0, {}, 2))}); }), made(SHAPE(2177), {Value(function(w15295, "paint", 1, {}, 2)), listed({Value(40.0), Value(40.0), Value(40.0)}), Value(0.0), Value(1.0), Value(0.0)})});
}
// noren 121969
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92853 = c[0]; Value P15_92854 = c[1]; Value o_92855 = restArgs(c, 2); 
return ({ const Value t222124[] = {K2_92853, P15_92854, Value(function(w15509, "", 2, {o_92855}, 2))}; call(G.alive_2608, undefined, t222124, uint32_t(3)); });
}
// treeOf 122119
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value k_93000 = c[0]; Value s2_93001 = c[1]; 
return ({ const Value t222326 = ({ Value t222324 = ({ const Value t222323 = ({ const Value t222321 = ({ Value t222316; t222316 = ({ const Value t222317 = G.POOL3_3938; if (t222317.none()) goto L222315; element(t222317, k_93000); }); L222315: t222316; }); truthy(t222321) ? t222321 : ({ Value t222319; t222319 = ({ const Value t222320 = element(G.HELD_3937, k_93000); if (t222320.none()) goto L222318; element(t222320, 0.0); }); L222318: t222319; }); }); truthy(t222323) ? t222323 : ({ const Value t222322[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222322, uint32_t(2)); }); }); element(t222324, Jmod(num(s2_93001), 6.0)); }); truthy(t222326) ? t222326 : element(({ const Value t222325[] = {Value(1.0), G.sugi_3920}; call(G.set7_3181, undefined, t222325, uint32_t(2)); }), 0.0); });
}
// function 123897
Value w15610(const Call& c) { (void)c;   const Value x_93358 = c.fn->held_()[0]; const Value w_93359 = c.fn->held_()[1]; const double W9_93368 = num(c.fn->held_()[2]); const Value b_93360 = c.fn->held_()[3]; const Value h4_93361 = c.fn->held_()[4];  Value __93374 = c[0]; Value e_93375 = c[1]; 
return listed({listed({Value(({ double t222915 = (num(x_93358) - (num(w_93359) / 2.0)); (t222915 + (num(e_93375) * W9_93368)); })), b_93360}), listed({Value(({ double t222916 = (num(x_93358) - (num(w_93359) / 2.0)); (t222916 + (num(e_93375) * W9_93368)); })), add(b_93360, h4_93361)})});
}
// add9 127112
Value w15856(const Call& c) { Globals& G = *now_; (void)c;     Value name_95068 = c[0]; Value q2_95069 = c[1]; Value can5_95070 = c[2]; 
for (Walk t227696(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t227696.next();) { Value k_95071 = t227696.now();
if (equal(Value(kindOf(element(q2_95069, k_95071))), TX(523))) {
(void)({ const Value t227698 = ({ const Value t227697[] = {element(q2_95069, k_95071)}; call(G.P29_4074, undefined, t227697, uint32_t(1)); }); put(q2_95069, k_95071, t227698); t227698; });
}
}
(void)({ const Value t227700 = G.CARS_1592; const Value t227701 = name_95068; Value t227699 = element(t227700, t227701); if (!truthy(t227699)) { t227699 = q2_95069; put(t227700, t227701, t227699); } t227699; });
(void)({ const Value t227703 = G.CAN_1626; const Value t227704 = name_95068; Value t227702 = element(t227703, t227704); if (!truthy(t227702)) { t227702 = can5_95070; put(t227703, t227704, t227702); } t227702; });
return undefined;
}
// B8 127330
Value w15876(const Call& c) { (void)c;     Value w_95164 = c[0]; Value d_95165 = c[1]; Value h4_95166 = c[2]; Value m3_95167 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_95164, d_95165, h4_95166}), m3_95167});
}
// function 127515
Value w15890(const Call& c) { (void)c;   const Value a2_95182 = c.fn->held_()[0]; const Value b_95183 = c.fn->held_()[1]; const Value f3_95184 = c.fn->held_()[2];  Value e_95185 = c[0]; 
Value d_95186 = ({ const Value t227946 = ({ const Value t227945 = get(e_95185, NM(576), SITE(142379)); !t227945.none() ? t227945 : get(e_95185, NM(614), SITE(142380)); }); !t227946.none() ? t227946 : Value(0.0); });
return ({ const bool t227948 = (less(a2_95182, b_95183, 2) ? (less(d_95186, a2_95182, 3) && less(d_95186, b_95183, 2)) : (less(d_95186, a2_95182, 3) || less(d_95186, b_95183, 2))); !t227948 ? Value(t227948) : ({ const Value t227947[] = {e_95185}; call(f3_95184, undefined, t227947, uint32_t(1)); }); });
}
// E_ 129695
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95853 = c[0]; Value K2_95854 = c[1]; 
return ({ const Value t229105 = K2_95854; Value t229104 = get(t229105, NM(704), SITE(143217)); if (t229104.none()) { t229104 = (less(get(K2_95854, NM(61), SITE(143220)), Value(0.02), 1) ? ({ const Value t229106[] = {({ const Value t229107[] = {sc_95853, K2_95854}; call(G.S_2_4211, undefined, t229107, uint32_t(2)); }), ({ const Value t229108[] = {sc_95853, K2_95854}; call(G.R__4209, undefined, t229108, uint32_t(2)); }), get(K2_95854, NM(61), SITE(143219))}; call(G.mixc7_4190, undefined, t229106, uint32_t(3)); }) : ({ const Value t229109[] = {sc_95853, K2_95854}; call(G.S_2_4211, undefined, t229109, uint32_t(2)); })); set(t229105, NM(704), t229104, SITE(143218)); } t229104; });
}
// steep2 129888
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95861 = c[0]; Value X_95862 = c[1]; 
Value id_95863 = get(get(get(sc_95861, NM(4), SITE(143227)), NM(104), SITE(143228)), NM(80), SITE(143229)); Value kind3_95864 = get(({ const Value t229121 = get(sc_95861, NM(4), SITE(143230)); ({ const Value t229122[] = {X_95862}; invoke(t229121, NM(480), SITE(143231), t229122, uint32_t(1)); }); }), NM(199), SITE(143232)); Value q2_95865 = ({ const Value t229128 = ({ Value t229127 = G.LOOKS4_4217; element(t229127, ({ const Value t229126 = ({ Value t229124; t229124 = ({ const Value t229125 = element(G.TYPE_4218, id_95863); if (t229125.none()) goto L229123; element(t229125, kind3_95864); }); L229123: t229124; }); truthy(t229126) ? t229126 : (equal(id_95863, TX(560)) ? TX(615) : element(G.BASE_4219, id_95863)); })); }); truthy(t229128) ? t229128 : get(G.LOOKS4_4217, NM(627), SITE(143233)); });
return q2_95865;
}
// dim6 130682
Value w16080(const Call& c) { (void)c;     Value c2_95931 = c[0]; Value k_95932 = c[1]; 
return listed({Value((num(element(c2_95931, 0.0)) * num(k_95932))), Value((num(element(c2_95931, 1.0)) * num(k_95932))), Value((num(element(c2_95931, 2.0)) * num(k_95932)))});
}
// paint 130785
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96068 = c[0]; Value sc_96069 = c[1]; Value L5_96070 = c[2]; Value i_96071 = c[3]; 
const Value t229339 = T6_96068; needObject(t229339); Value box11_96072 = get(t229339, NM(476), SITE(143300)); Value flat12_96073 = get(t229339, NM(212), SITE(143301)); Value m3_96074 = get(i_96071, NM(103), SITE(143302)); double x_96075 = 14.6; double o0_96076 = 7.2; double o1_96077 = 18.2; double y_96078 = 4.45; double t_96079 = 5.8; Value w_96080 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t229341 = listOf(({ const Value t229340[] = {get(sc_96069, NM(4), SITE(143303)), m3_96074}; call(G.bandsOf_1310, undefined, t229340, uint32_t(2)); })); Value c0_96081 = element(t229341, 0.0); Value c1_96082 = element(t229341, 1.0);
(void)({ const Value t229342[] = {Value((num(m3_96074) - x_96075)), add(m3_96074, Value(x_96075)), Value(o0_96076), Value(o1_96077), Value(y_96078), Value(t_96079), w_96080, Value(3.0), Value(10.0)}; call(box11_96072, undefined, t229342, uint32_t(9)); });
if (less(get(sc_96069, NM(613), SITE(143304)), Value(0.2), 1)) {
(void)({ const Value t229343[] = {Value((num(m3_96074) - x_96075)), add(m3_96074, Value(x_96075)), Value(o0_96076), Value(o1_96077), ({ const Value t229344 = sc_96069; ({ const Value t229345[] = {w_96080}; invoke(t229344, NM(584), SITE(143305), t229345, uint32_t(1)); }); }), Value((t_96079 + 0.01))}; call(flat12_96073, undefined, t229343, uint32_t(6)); });
}
(void)({ const Value t229346[] = {T6_96068, L5_96070, Value(((num(m3_96074) - x_96075) - 0.03)), add(add(m3_96074, Value(x_96075)), Value(0.03)), Value((o0_96076 - 0.03)), Value((o1_96077 + 0.03)), Value(y_96078), Value((y_96078 + 0.24)), c0_96081}; call(G.ring4_4284, undefined, t229346, uint32_t(9)); });
(void)({ const Value t229347[] = {T6_96068, L5_96070, Value(((num(m3_96074) - x_96075) - 0.03)), add(add(m3_96074, Value(x_96075)), Value(0.03)), Value((o0_96076 - 0.03)), Value((o1_96077 + 0.03)), Value((t_96079 - 0.16)), Value((t_96079 + 0.02)), c1_96082}; call(G.ring4_4284, undefined, t229347, uint32_t(9)); });
for (Walk t229348(listed({Value((-9.9)), Value(9.9)})); t229348.next();) { Value s2_96088 = t229348.now();
{
(void)({ const Value t229349[] = {Value((num(add(m3_96074, s2_96088)) - 0.3)), add(add(m3_96074, s2_96088), Value(0.3)), Value((G.P13_4270 - 0.3)), Value((G.P13_4270 + 0.3)), Value(0.15), Value(y_96078), w_96080}; call(box11_96072, undefined, t229349, uint32_t(7)); });
(void)({ const Value t229350[] = {Value((num(add(m3_96074, s2_96088)) - 0.32)), add(add(m3_96074, s2_96088), Value(0.32)), Value((G.P13_4270 - 0.32)), Value((G.P13_4270 + 0.32)), Value(0.15), Value(1.3), c0_96081}; call(box11_96072, undefined, t229350, uint32_t(7)); });
}
}
Value hue3_96084 = listed({c1_96082, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_96081}); double b_96085 = (y_96078 + 0.3); double h4_96086 = (y_96078 + 1.02); double d_96087 = 0.04;
{ double e_96093 = 0.0;
for (; (e_96093 < 18.0); (e_96093 = (e_96093 + 1.0))) {
{
double s2_96094 = ({ double t229352 = (num(m3_96074) - 13.5); (t229352 + (1.5 * e_96093)); });
if ((std::fabs(((s2_96094 + 0.75) - num(m3_96074))) > 3.4)) {
(void)({ Value t229359 = ({ const Value t229353 = T6_96068; ({ const Value t229354[] = {Value((s2_96094 + 1.5)), Value((o0_96076 - d_96087)), Value(b_96085)}; invoke(t229353, NM(60), SITE(143306), t229354, uint32_t(3)); }); }); Value t229360 = ({ const Value t229355 = T6_96068; ({ const Value t229356[] = {Value(s2_96094), Value((o0_96076 - d_96087)), Value(b_96085)}; invoke(t229355, NM(60), SITE(143307), t229356, uint32_t(3)); }); }); Value t229361 = ({ const Value t229357 = T6_96068; ({ const Value t229358[] = {Value((s2_96094 + 0.75)), Value((o0_96076 - d_96087)), Value(h4_96086)}; invoke(t229357, NM(60), SITE(143308), t229358, uint32_t(3)); }); }); f16093(t229359, t229360, t229361, element(hue3_96084, Jmod(e_96093, 3.0)), L5_96070); });
}
}
} }
for (Walk t229362(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t229362.next();) { const Value t229363 = listOf(t229362.now()); Value o_96095 = element(t229363, 0.0); Value e_96096 = element(t229363, 1.0);
(void)({ Value t229370 = ({ const Value t229364 = T6_96068; ({ const Value t229365[] = {Value(((num(m3_96074) - x_96075) - d_96087)), o_96095, Value(b_96085)}; invoke(t229364, NM(60), SITE(143309), t229365, uint32_t(3)); }); }); Value t229371 = ({ const Value t229366 = T6_96068; ({ const Value t229367[] = {Value(((num(m3_96074) - x_96075) - d_96087)), add(o_96095, Value(1.2)), Value(b_96085)}; invoke(t229366, NM(60), SITE(143310), t229367, uint32_t(3)); }); }); Value t229372 = ({ const Value t229368 = T6_96068; ({ const Value t229369[] = {Value(((num(m3_96074) - x_96075) - d_96087)), add(o_96095, Value(0.6)), Value(h4_96086)}; invoke(t229368, NM(60), SITE(143311), t229369, uint32_t(3)); }); }); f16093(t229370, t229371, t229372, element(hue3_96084, e_96096), L5_96070); });
}
return Value(y_96078);
}
// stream 131060
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value l_96357 = c[0]; 
double s2_96358 = (-12.2); double t_96359 = (-5.8); Value cream_96360 = listed({Value(238.0), Value(224.0), Value(192.0)});
(void)({ const Value t229799[] = {l_96357, Value(s2_96358), Value(27.4), Value(0.0), Value(7.0), Value(3.2), cream_96360}; call(G.onEnd_4286, undefined, t229799, uint32_t(7)); });
(void)({ const Value t229800[] = {l_96357, Value(s2_96358), Value(27.4), Value(0.0), Value(7.0), Value(0.42), listed({Value(125.0), Value(181.0), Value(174.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229800, uint32_t(8)); });
(void)({ const Value t229801[] = {l_96357, Value(t_96359), Value(27.4), Value(3.2), Value(8.4), Value(0.9), cream_96360}; call(G.onEnd_4286, undefined, t229801, uint32_t(7)); });
for (Walk t229802(listed({listed({Value(s2_96358), Value(2.45), Value(7.0), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(s2_96358), Value(2.72), Value(7.0), listed({Value(125.0), Value(181.0), Value(174.0)})}), listed({Value(t_96359), Value(3.4), Value(8.4), listed({Value(217.0), Value(137.0), Value(114.0)})}), listed({Value(t_96359), Value(3.68), Value(8.4), listed({Value(125.0), Value(181.0), Value(174.0)})})})); t229802.next();) { const Value t229803 = listOf(t229802.now()); Value o_96361 = element(t229803, 0.0); Value y_96362 = element(t229803, 1.0); Value w_96363 = element(t229803, 2.0); Value c2_96364 = element(t229803, 3.0);
(void)({ const Value t229804[] = {l_96357, o_96361, Value(27.4), y_96362, w_96363, Value(0.13), c2_96364, Value(0.07)}; call(G.onEnd_4286, undefined, t229804, uint32_t(8)); });
}
return undefined;
}
// roofed 131360
Value w16151(const Call& c) { Globals& G = *now_; (void)c;     Value w_96418 = c[0]; Value s2_96419 = c[1]; 
return ({ const Value t229881 = ({ const Value t229880[] = {w_96418, s2_96419}; call(G.near9_4314, undefined, t229880, uint32_t(2)); }); ({ const Value t229882[] = {Value(function(w16152, "", 1, {s2_96419}, 2))}; invoke(t229881, NM(208), SITE(143586), t229882, uint32_t(1)); }); });
}
// line 131452
Value w16155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96427 = c[0]; 
Value l_96428 = ({ const Value t229900 = get(self, NM(302), SITE(143606)); ({ const Value t229901[] = {get(g_96427, NM(103), SITE(143607))}; invoke(t229900, NM(75), SITE(143608), t229901, uint32_t(1)); }); });
if (truthy(l_96428)) {
return l_96428;
}
Value F6_96429 = ({ Value t229902 = G.LINES2_4323; element(t229902, get(g_96427, NM(478), SITE(143609))); }); Value c2_96430 = get(self, NM(186), SITE(143610)); Value z_96431 = ({ const Value t229903 = self; ({ const Value t229904[] = {g_96427, F6_96429}; invoke(t229903, NM(3390), SITE(143611), t229904, uint32_t(2)); }); }); double lat2_96432 = (30.0 - num(z_96431)); double n3_96433 = std::ceil(({ Value t229905 = add(get(F6_96429, NM(295), SITE(143612)), Value(100.0)); (num(t229905) / G.GAP3_4324); })); Value G22_96434 = Value(array()); Value top3_96435 = Value(array()); Value S44_96436 = Value(array());
{ double e_96442 = (-n3_96433);
for (; (e_96442 <= n3_96433); (e_96442 = (e_96442 + 1.0))) {
{
Value X_96443 = ({ Value t229908 = get(g_96427, NM(103), SITE(143613)); add(t229908, Value(({ double t229907 = e_96442; (t229907 * G.GAP3_4324); }))); });
(void)({ const Value t229909 = G22_96434; ({ const Value t229910[] = {({ const Value t229911 = self; ({ const Value t229912[] = {X_96443, Value(lat2_96432)}; invoke(t229911, NM(640), SITE(143614), t229912, uint32_t(2)); }); })}; invoke(t229909, NM(2), SITE(143615), t229910, uint32_t(1)); }); });
if (truthy(({ const Value t229913 = lengthOf(S44_96436, SITE(143616)); !truthy(t229913) ? t229913 : Value(double(i32(e_96442) & i32(1.0))); }))) {
(void)({ const Value t229914 = S44_96436; ({ const Value t229915[] = {element(S44_96436, (num(lengthOf(S44_96436, SITE(143617))) - 1.0))}; invoke(t229914, NM(2), SITE(143618), t229915, uint32_t(1)); }); });
} else {
{
Value eye5_96444 = add(({ const Value t229916 = get(c2_96430, NM(4), SITE(143619)); ({ const Value t229917[] = {X_96443}; invoke(t229916, NM(42), SITE(143620), t229917, uint32_t(1)); }); }), Value(2.0));
double t_96445 = (-9.0);
for (Walk t229918(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t229918.next();) { Value u_96446 = t229918.now();
(void)(t_96445 = ({ double t229921 = t_96445; Jmax(t229921, ((num(({ const Value t229919 = self; ({ const Value t229920[] = {X_96443, Value((lat2_96432 * num(u_96446)))}; invoke(t229919, NM(640), SITE(143621), t229920, uint32_t(2)); }); })) - num(eye5_96444)) / num(u_96446))); }));
}
(void)({ const Value t229922 = S44_96436; ({ const Value t229923[] = {add(add(eye5_96444, Value(t_96445)), Value(1.0))}; invoke(t229922, NM(2), SITE(143622), t229923, uint32_t(1)); }); });
}
}
}
} }
Value N8_96437 = lengthOf(G22_96434, SITE(143623)); double d_96438 = ({ Value t229924 = get(F6_96429, NM(3391), SITE(143624)); (num(t229924) * G.GAP3_4324); }); double most2_96440 = (truthy(get(F6_96429, NM(258), SITE(143625))) ? 14.0 : 17.0);
{ double i_96451 = 0.0;
for (; less(Value(i_96451), N8_96437, 0); (i_96451 = (i_96451 + 1.0))) {
(void)({ const Value t229926 = top3_96435; ({ const Value t229927[] = {Value(({ Value t229930 = element(G22_96434, i_96451); Jmax(num(t229930), ({ double t229929 = ({ Value t229928 = element(S44_96436, i_96451); (num(t229928) - num(get(F6_96429, NM(145), SITE(143626)))); }); Jmin(t229929, (f16156(Value(i_96451), G22_96434) + most2_96440)); })); }))}; invoke(t229926, NM(2), SITE(143627), t229927, uint32_t(1)); }); });
} }
{ double i_96452 = 1.0;
for (; less(Value(i_96452), N8_96437, 0); (i_96452 = (i_96452 + 1.0))) {
(void)({ double t229934 = i_96452; ({ const double t229933 = ({ Value t229932 = element(top3_96435, i_96452); Jmax(num(t229932), (num(element(top3_96435, (i_96452 - 1.0))) - d_96438)); }); put(top3_96435, Value(t229934), Value(t229933)); t229933; }); });
} }
{ double i_96453 = (num(N8_96437) - 2.0);
for (; (i_96453 >= 0.0); (i_96453 = (i_96453 - 1.0))) {
(void)({ double t229938 = i_96453; ({ const double t229937 = ({ Value t229936 = element(top3_96435, i_96453); Jmax(num(t229936), (num(element(top3_96435, (i_96453 + 1.0))) - d_96438)); }); put(top3_96435, Value(t229938), Value(t229937)); t229937; }); });
} }
Value H7_96441 = ({ const Value t229939 = G22_96434; ({ const Value t229940[] = {Value(function(w16157, "", 2, {top3_96435, Value(most2_96440), G22_96434}, 2))}; invoke(t229939, NM(16), SITE(143628), t229940, uint32_t(1)); }); });
{ double r4_96456 = 0.0;
for (; (r4_96456 < 6.0); (r4_96456 = (r4_96456 + 1.0))) {
{ double i_96457 = 1.0;
for (; ({ double t229943 = i_96457; (t229943 < (num(N8_96437) - 1.0)); }); (i_96457 = (i_96457 + 1.0))) {
(void)({ Value t229950 = H7_96441; double t229951 = i_96457; ({ const double t229949 = (num(({ Value t229948 = ({ Value t229946 = ({ Value t229944 = H7_96441; element(t229944, (i_96457 - 1.0)); }); add(t229946, Value((2.0 * num(({ Value t229945 = H7_96441; element(t229945, i_96457); }))))); }); add(t229948, ({ Value t229947 = H7_96441; element(t229947, (i_96457 + 1.0)); })); })) / 4.0); put(t229950, Value(t229951), Value(t229949)); t229949; }); });
} }
} }
(void)(H7_96441 = ({ const Value t229952 = H7_96441; ({ const Value t229953[] = {Value(function(w16158, "", 2, {G22_96434, F6_96429}, 2))}; invoke(t229952, NM(16), SITE(143629), t229953, uint32_t(1)); }); }));
(void)(l_96428 = ({ Obj* t229954 = object(9); copyInto(t229954, F6_96429); t229954->put(NM(478), get(g_96427, NM(478), SITE(143630))); t229954->put(NM(103), get(g_96427, NM(103), SITE(143631))); t229954->put(NM(493), z_96431); t229954->put(NM(492), get(g_96427, NM(492), SITE(143632))); t229954->put(NM(677), Value(lat2_96432)); t229954->put(NM(126), Value(n3_96433)); t229954->put(NM(542), H7_96441); t229954->put(NM(703), G22_96434); Value{t229954}; }));
if (less(get(get(self, NM(302), SITE(143633)), NM(111), SITE(143634)), Value(40.0), 1)) {
(void)({ const Value t229955 = get(self, NM(302), SITE(143635)); invoke(t229955, NM(530), SITE(143636), nullptr, uint32_t(0)); });
}
(void)({ const Value t229956 = get(self, NM(302), SITE(143637)); ({ const Value t229957[] = {get(g_96427, NM(103), SITE(143638)), l_96428}; invoke(t229956, NM(76), SITE(143639), t229957, uint32_t(2)); }); });
return l_96428;
}
// van 132741
Value w16237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96919 = c[0]; Value d_96920 = c[1]; Value c2_96921 = c[2]; Value t230498 = c[3]; if (t230498.undef()) t230498 = Value(5.4); Value long4_96922 = t230498; Value t230499 = c[4]; if (t230499.undef()) t230499 = Value(2.45); Value high4_96923 = t230499; 
(void)({ const Value t230500 = self; ({ const Value t230501[] = {X_96919, d_96920}; invoke(t230500, NM(81), SITE(144005), t230501, uint32_t(2)); }); });
double h0_96924 = 0.42; double y_96925 = (num(high4_96923) * 0.5); Value D11_96926 = add(d_96920, Value(1.95));
(void)({ const Value t230502 = self; ({ const Value t230503[] = {X_96919, Value((num(add(X_96919, long4_96922)) - 1.0)), d_96920, D11_96926, Value(h0_96924), high4_96923, c2_96921}; invoke(t230502, NM(476), SITE(144006), t230503, uint32_t(7)); }); });
(void)({ const Value t230504 = self; ({ const Value t230505[] = {listed({listed({Value((num(add(X_96919, long4_96922)) - 1.0)), Value(h0_96924), d_96920}), listed({add(X_96919, long4_96922), Value(h0_96924), d_96920}), listed({add(X_96919, long4_96922), Value(y_96925), d_96920}), listed({Value((num(add(X_96919, long4_96922)) - 1.0)), high4_96923, d_96920})}), ({ const Value t230506[] = {c2_96921, Value(0.92)}; call(G.dim10_4378, undefined, t230506, uint32_t(2)); })}; invoke(t230504, NM(169), SITE(144007), t230505, uint32_t(2)); }); });
(void)({ const Value t230507 = self; ({ const Value t230508[] = {listed({listed({add(X_96919, long4_96922), Value(y_96925), d_96920}), listed({add(X_96919, long4_96922), Value(y_96925), D11_96926}), listed({Value((num(add(X_96919, long4_96922)) - 1.0)), high4_96923, D11_96926}), listed({Value((num(add(X_96919, long4_96922)) - 1.0)), high4_96923, d_96920})}), get(G.C2_4379, NM(228), SITE(144008))}; invoke(t230507, NM(169), SITE(144009), t230508, uint32_t(2)); }); });
(void)({ const Value t230509 = self; ({ const Value t230510[] = {add(X_96919, long4_96922), d_96920, D11_96926, Value(h0_96924), Value(y_96925), ({ const Value t230511[] = {c2_96921, Value(0.8)}; call(G.dim10_4378, undefined, t230511, uint32_t(2)); })}; invoke(t230509, NM(271), SITE(144010), t230510, uint32_t(6)); }); });
(void)({ const Value t230512 = self; ({ const Value t230513[] = {Value((num(add(X_96919, long4_96922)) - 1.9)), Value((num(add(X_96919, long4_96922)) - 0.85)), Value((y_96925 + 0.05)), Value((num(high4_96923) - 0.3)), Value((num(d_96920) - 0.02)), get(G.C2_4379, NM(228), SITE(144011))}; invoke(t230512, NM(621), SITE(144012), t230513, uint32_t(6)); }); });
(void)({ const Value t230514 = self; ({ const Value t230515[] = {listed({add(X_96919, Value(0.95)), Value((num(add(X_96919, long4_96922)) - 0.95))}), Value((num(d_96920) - 0.03)), Value(0.36)}; invoke(t230514, NM(1555), SITE(144013), t230515, uint32_t(3)); }); });
return undefined;
}
// banyan 133012
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97149 = c[0]; Value d_97150 = c[1]; Value h4_97151 = c[2]; Value t230956 = c[3]; if (t230956.undef()) t230956 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_97152 = t230956; 
(void)({ const Value t230957 = self; ({ const Value t230958[] = {X_97149, d_97150}; invoke(t230957, NM(81), SITE(144235), t230958, uint32_t(2)); }); });
double w_97153 = (num(h4_97151) * 0.75);
for (Walk t230959(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t230959.next();) { const Value t230960 = listOf(t230959.now()); Value e_97154 = element(t230960, 0.0); Value g_97155 = element(t230960, 1.0); Value q2_97156 = element(t230960, 2.0);
(void)({ const Value t230961 = self; ({ const Value t230962[] = {Value(({ Value t230963 = add(X_97149, e_97154); (num(t230963) - (num(q2_97156) / 2.0)); })), ({ Value t230964 = add(X_97149, e_97154); add(t230964, Value((num(q2_97156) / 2.0))); }), Value(({ Value t230965 = add(d_97150, g_97155); (num(t230965) - (num(q2_97156) / 2.0)); })), ({ Value t230966 = add(d_97150, g_97155); add(t230966, Value((num(q2_97156) / 2.0))); }), Value(0.0), Value((num(h4_97151) * 0.55)), ({ const Value t230967[] = {get(G.C2_4379, NM(52), SITE(144236)), Value((0.9 + (0.2 * num(q2_97156))))}; call(G.dim10_4378, undefined, t230967, uint32_t(2)); })}; invoke(t230961, NM(476), SITE(144237), t230962, uint32_t(7)); }); });
}
{ double i_97157 = 0.0;
for (; (i_97157 < 9.0); (i_97157 = (i_97157 + 1.0))) {
{
double a2_97158 = (((i_97157 / 9.0) * M_PI) * 2.0); double u_97159 = (0.35 + (0.6 * num(({ const Value t230969[] = {Value(i_97157), Value(671.0), X_97149}; call(G.hash_268, undefined, t230969, uint32_t(3)); }))));
(void)({ const Value t230970 = self; ({ const Value t230971[] = {add(X_97149, Value(((std::cos(a2_97158) * w_97153) * u_97159))), add(d_97150, Value((((std::sin(a2_97158) * w_97153) * u_97159) * 0.7))), Value((truthy(Jmod(i_97157, 3.0)) ? (num(h4_97151) * 0.2) : 0.0)), Value((num(h4_97151) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_97157, 3.0) == 0.0))))), ({ const Value t230972[] = {get(G.C2_4379, NM(52), SITE(144238)), Value(0.86)}; call(G.dim10_4378, undefined, t230972, uint32_t(2)); })}; invoke(t230970, NM(725), SITE(144239), t230971, uint32_t(6)); }); });
}
} }
{ double i_97160 = 0.0;
for (; (i_97160 < 9.0); (i_97160 = (i_97160 + 1.0))) {
{
double a2_97161 = (((i_97160 / 8.0) * M_PI) * 2.0); double q2_97162 = ((i_97160 == 8.0) ? 0.0 : (w_97153 * 0.62));
(void)({ const Value t230974 = self; ({ const Value t230975[] = {add(X_97149, Value((std::cos(a2_97161) * q2_97162))), Value((num(h4_97151) * ((i_97160 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_97160 * 2.1))))))), add(d_97150, Value(((std::sin(a2_97161) * q2_97162) * 0.72))), Value((num(h4_97151) * (0.26 + (0.05 * num(({ const Value t230976[] = {Value(i_97160), Value(672.0), X_97149}; call(G.hash_268, undefined, t230976, uint32_t(3)); })))))), ({ const Value t230977[] = {c2_97152, Value((0.84 + (0.24 * num(({ const Value t230978[] = {Value(i_97160), Value(673.0), X_97149}; call(G.hash_268, undefined, t230978, uint32_t(3)); })))))}; call(G.dim10_4378, undefined, t230977, uint32_t(2)); }), Value(0.62)}; invoke(t230974, NM(261), SITE(144240), t230975, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 133677
Value w16338(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97650 = c[0]; Value X_97651 = c[1]; Value near15_97652 = c[2]; Value s2_97653 = c[3]; 
Value n3_97654 = get(K2_97650, NM(126), SITE(144678));
if (equal(n3_97654, Value((less(s2_97653, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t231987 = K2_97650; ({ const Value t231988[] = {add(X_97651, Value(8.0)), Value(7.0)}; invoke(t231987, NM(81), SITE(144679), t231988, uint32_t(2)); }); });
(void)({ const Value t231989 = K2_97650; ({ const Value t231990[] = {add(X_97651, Value(2.0)), add(X_97651, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4379, NM(53), SITE(144680)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t231989, NM(568), SITE(144681), t231990, uint32_t(10)); }); });
(void)({ const Value t231991 = K2_97650; ({ const Value t231992[] = {add(X_97651, Value(2.0)), add(X_97651, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t231993[] = {get(G.C2_4379, NM(3395), SITE(144682)), Value(0.84)}; call(G.dim10_4378, undefined, t231993, uint32_t(2)); })}; invoke(t231991, NM(621), SITE(144683), t231992, uint32_t(6)); }); });
{ double i_97655 = 0.0;
for (; (i_97655 < 3.0); (i_97655 = (i_97655 + 1.0))) {
{
(void)({ const Value t231995 = K2_97650; ({ const Value t231996[] = {({ Value t231997 = add(X_97651, Value(3.0)); add(t231997, Value((i_97655 * 4.0))); }), ({ Value t231998 = add(X_97651, Value(4.3)); add(t231998, Value((i_97655 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4379, NM(228), SITE(144684))}; invoke(t231995, NM(621), SITE(144685), t231996, uint32_t(6)); }); });
(void)({ const Value t231999 = K2_97650; ({ const Value t232000[] = {({ Value t232001 = add(X_97651, Value(2.9)); add(t232001, Value((i_97655 * 4.0))); }), ({ Value t232002 = add(X_97651, Value(4.4)); add(t232002, Value((i_97655 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t231999, NM(621), SITE(144686), t232000, uint32_t(6)); }); });
for (Walk t232003(listed({Value((-0.5)), Value(1.35)})); t232003.next();) { Value e_97656 = t232003.now();
(void)({ const Value t232004 = K2_97650; ({ const Value t232005[] = {add(({ Value t232006 = add(X_97651, Value(3.0)); add(t232006, Value((i_97655 * 4.0))); }), e_97656), add(({ Value t232007 = add(X_97651, Value(3.45)); add(t232007, Value((i_97655 * 4.0))); }), e_97656), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232004, NM(621), SITE(144687), t232005, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232008 = K2_97650; ({ const Value t232009[] = {add(X_97651, Value(5.2)), add(X_97651, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232010[] = {get(G.C2_4379, NM(53), SITE(144688)), Value(0.6)}; call(G.dim10_4378, undefined, t232010, uint32_t(2)); })}; invoke(t232008, NM(621), SITE(144689), t232009, uint32_t(6)); }); });
(void)({ const Value t232011 = K2_97650; ({ const Value t232012[] = {add(X_97651, Value(2.2)), add(X_97651, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4379, NM(133), SITE(144690)), Value(2.0)}; invoke(t232011, NM(621), SITE(144691), t232012, uint32_t(7)); }); });
(void)({ const Value t232013 = get(K2_97650, NM(197), SITE(144692)); ({ const Value t232014[] = {made(SHAPE(2251), {add(X_97651, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232013, NM(2), SITE(144693), t232014, uint32_t(1)); }); });
{ double i_97657 = 0.0;
for (; (i_97657 < 3.0); (i_97657 = (i_97657 + 1.0))) {
{
(void)({ const Value t232016 = K2_97650; ({ const Value t232017[] = {({ Value t232018 = add(X_97651, Value(4.0)); add(t232018, Value((i_97657 * 4.0))); }), Value(4.4)}; invoke(t232016, NM(81), SITE(144694), t232017, uint32_t(2)); }); });
(void)({ const Value t232019 = K2_97650; ({ const Value t232020[] = {({ Value t232021 = add(X_97651, Value(3.0)); add(t232021, Value((i_97657 * 4.0))); }), ({ Value t232022 = add(X_97651, Value(5.2)); add(t232022, Value((i_97657 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(144695))}; invoke(t232019, NM(476), SITE(144696), t232020, uint32_t(7)); }); });
(void)({ const Value t232023 = K2_97650; ({ const Value t232024[] = {({ Value t232025 = add(X_97651, Value(3.3)); add(t232025, Value((i_97657 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144697))}; invoke(t232023, NM(725), SITE(144698), t232024, uint32_t(6)); }); });
(void)({ const Value t232026 = K2_97650; ({ const Value t232027[] = {({ Value t232028 = add(X_97651, Value(4.9)); add(t232028, Value((i_97657 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(144699))}; invoke(t232026, NM(725), SITE(144700), t232027, uint32_t(6)); }); });
(void)({ const Value t232029 = K2_97650; ({ const Value t232030[] = {({ Value t232031 = add(X_97651, Value(3.5)); add(t232031, Value((i_97657 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232029, NM(1778), SITE(144701), t232030, uint32_t(4)); }); });
(void)({ const Value t232032 = K2_97650; ({ const Value t232033[] = {({ Value t232034 = add(X_97651, Value(4.5)); add(t232034, Value((i_97657 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232032, NM(1778), SITE(144702), t232033, uint32_t(4)); }); });
}
} }
(void)({ const Value t232035 = K2_97650; ({ const Value t232036[] = {X_97651, add(X_97651, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232035, NM(1837), SITE(144703), t232036, uint32_t(4)); }); });
}
} else {
if (equal(n3_97654, Value((less(s2_97653, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232037 = K2_97650; ({ const Value t232038[] = {add(X_97651, Value(10.0)), Value(16.0)}; invoke(t232037, NM(81), SITE(144704), t232038, uint32_t(2)); }); });
(void)({ const Value t232039 = K2_97650; ({ const Value t232040[] = {X_97651, add(X_97651, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232039, NM(568), SITE(144705), t232040, uint32_t(10)); }); });
(void)({ const Value t232041 = K2_97650; ({ const Value t232042[] = {add(X_97651, Value(2.0)), add(X_97651, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232041, NM(621), SITE(144706), t232042, uint32_t(6)); }); });
{ double i_97658 = 0.0;
for (; (i_97658 < 4.0); (i_97658 = (i_97658 + 1.0))) {
(void)({ const Value t232044 = K2_97650; ({ const Value t232045[] = {({ Value t232046 = add(X_97651, Value(2.0)); add(t232046, Value((i_97658 * 1.4))); }), ({ Value t232047 = add(X_97651, Value(3.3)); add(t232047, Value((i_97658 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232044, NM(621), SITE(144707), t232045, uint32_t(6)); }); });
} }
(void)f4442(K2_97650, add(X_97651, Value(1.0)), 9.0);
(void)({ const Value t232048 = K2_97650; ({ const Value t232049[] = {X_97651, add(X_97651, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232048, NM(1837), SITE(144708), t232049, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232050[] = {K2_97650, X_97651, near15_97652, s2_97653, made(SHAPE(2257), {Value(1.0), Value(1.0)})}; call(G.fields_8051, undefined, t232050, uint32_t(5)); });
}
}
if (((Jmod(num(n3_97654), 4.0) == 2.0) && less(near15_97652, Value(0.6), 0))) {
(void)f4442(K2_97650, add(X_97651, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_97654), 2.0) == 0.0)) {
(void)({ const Value t232051 = K2_97650; ({ const Value t232052[] = {Value((num(X_97651) - 2.6)), Value(3.0)}; invoke(t232051, NM(3400), SITE(144709), t232052, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97654), 3.0) == 0.0)) {
(void)({ const Value t232053 = K2_97650; ({ const Value t232054[] = {add(X_97651, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232055 = K2_97650; ({ const Value t232056[] = {listed({get(G.C2_4379, NM(24), SITE(144710)), get(G.C2_4379, NM(613), SITE(144711)), get(G.C2_4379, NM(1656), SITE(144712))})}; invoke(t232055, NM(1128), SITE(144713), t232056, uint32_t(1)); }); }), get(G.C2_4379, NM(613), SITE(144714))}; invoke(t232053, NM(3401), SITE(144715), t232054, uint32_t(5)); }); });
}
return undefined;
}
// up 133879
Value w16345(const Call& c) { (void)c;     Value X_97702 = c[0]; 
return (less(X_97702, Value(150.0), 0) ? TX(13857) : TX(2600));
}
// r0 136265
Value f16551(Value f3_98728) { 
return add(get(f3_98728, NM(1788), SITE(146198)), Value(1.2));
}
Value w16551(const Call& c) { (void)c;  return Value(f16551(c[0])); }
// u 136299
double f16564(Value v_98763, double x_98761, Value e_98760) { 
return (x_98761 + (({ Value t234582 = add(v_98763, Value(6.0)); (num(t234582) * num(get(e_98760, NM(997), SITE(146208)))); }) / 12.0));
}
// P15 136628
Value f16667(double e_99276, double r4_99277, Value pt_99272, Value f3_99273, Value o_99274, Value wd_99266) { 
Value p_99278 = ({ const Value t235208[] = {f3_99273, add(o_99274, Value(((std::sin(e_99276) * r4_99277) * 34.0))), Value((-0.18))}; call(pt_99272, undefined, t235208, uint32_t(3)); }); double d_99279 = (((std::cos(e_99276) * r4_99277) * num(wd_99266)) * 0.8);
return listed({({ Value t235209 = element(p_99278, 0.0); add(t235209, Value((num(get(f3_99273, NM(126), SITE(146601))) * d_99279))); }), element(p_99278, 1.0), Value(({ Value t235210 = element(p_99278, 2.0); (num(t235210) - (num(get(f3_99273, NM(186), SITE(146602))) * d_99279)); }))});
}
// function 136639
Value w16671(const Call& c) { (void)c;   const Value h4_99284 = c.fn->held_()[0];  Value s2_99306 = c[0]; 
return Value((less(s2_99306, add(get(h4_99284, NM(60), SITE(146631)), Value(18.0)), 1) && less(s2_99306, Value((num(get(h4_99284, NM(129), SITE(146632))) - 18.0)), 0)));
}
// function 136642
Value w16675(const Call& c) { (void)c;   const Value o_99298 = c.fn->held_()[0];  Value f3_99311 = c[0]; 
return add(({ const Value t235260[] = {f3_99311}; call(o_99298, undefined, t235260, uint32_t(1)); }), Value(3.4));
}
// yields 141089
Value w16933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100307 = c[0]; Value side8_100308 = c[1]; Value o_100309 = c[2]; Value h4_100310 = c[3]; Value t237295 = c[4]; if (t237295.undef()) t237295 = Value(std::fabs(num(({ const Value t237296[] = {p_100307, Value((num(side8_100308) * num(o_100309)))}; call(G.bow2_4151, undefined, t237296, uint32_t(2)); })))); Value r4_100311 = t237295; 
if (truthy(({ const bool t237297 = (less(o_100309, Value(500.0), 0) || less(r4_100311, Value(450.0), 0)); t237297 ? Value(t237297) : get(get(self, NM(4), SITE(148287)), NM(482), SITE(148288)); }))) {
return h4_100310;
}
if (truthy(get(p_100307, NM(1855), SITE(148289)))) {
return h4_100310;
}
const Value t237300 = listOf(({ const Value t237298 = get(self, NM(174), SITE(148290)); ({ const Value t237299[] = {get(p_100307, NM(103), SITE(148291)), Value((num(side8_100308) * num(r4_100311)))}; invoke(t237298, NM(1044), SITE(148292), t237299, uint32_t(2)); }); })); Value x_100312 = element(t237300, 0.0); Value z_100313 = element(t237300, 2.0); double i0_100314 = Jmax(0.0, std::ceil(({ double t237302 = ({ Value t237301 = get(p_100307, NM(103), SITE(148293)); (num(t237301) - G.REACH9_4686); }); (t237302 / G.KNOT_4134); }))); double i1_100315 = std::floor(({ Value t237304 = ({ Value t237303 = get(p_100307, NM(103), SITE(148294)); add(t237303, Value(G.REACH9_4686)); }); (num(t237304) / G.KNOT_4134); }));
double u_100316 = 0.0; double at19_100317 = 0.0; double near15_100318 = 1000000000.0;
{ double i_100325 = i0_100314;
for (; (i_100325 <= i1_100315); (i_100325 = (i_100325 + 1.0))) {
{
Value q3_100326 = ({ const Value t237306 = get(self, NM(174), SITE(148295)); ({ const Value t237307[] = {Value(i_100325)}; invoke(t237306, NM(1854), SITE(148296), t237307, uint32_t(1)); }); }); double d_100327 = ({ double t237308 = (num(element(q3_100326, 0.0)) - num(x_100312)); Jhypot(t237308, (num(element(q3_100326, 1.0)) - num(z_100313))); });
if (less(Value(d_100327), r4_100311, 1)) {
continue;
}
double v_100328 = ({ Value t237314 = ({ const Value t237309[] = {Value(((num(r4_100311) - d_100327) / num(r4_100311))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t237309, uint32_t(3)); }); (num(t237314) * num(({ const Value t237310[] = {Value(({ double t237313 = G.REACH9_4686; (t237313 - std::fabs(({ double t237312 = ({ double t237311 = i_100325; (t237311 * G.KNOT_4134); }); (t237312 - num(get(p_100307, NM(103), SITE(148297)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237310, uint32_t(3)); }))); });
if (((v_100328 > u_100316) || ((v_100328 == u_100316) && (d_100327 < near15_100318)))) {
{
(void)(u_100316 = v_100328);
(void)(at19_100317 = ({ double t237315 = i_100325; (t237315 * G.KNOT_4134); }));
(void)(near15_100318 = d_100327);
}
}
}
} }
if ((u_100316 <= 0.0)) {
return h4_100310;
}
const Value t237318 = listOf(({ const Value t237316 = get(self, NM(174), SITE(148298)); ({ const Value t237317[] = {x_100312, z_100313, Value(at19_100317)}; invoke(t237316, NM(432), SITE(148299), t237317, uint32_t(3)); }); })); Value s2_100319 = element(t237318, 0.0); Value l_100320 = element(t237318, 1.0); Value q2_100321 = ({ const Value t237319 = self; ({ const Value t237320[] = {s2_100319, G.EMPTY_4688}; invoke(t237319, NM(178), SITE(148300), t237320, uint32_t(2)); }); }); double k_100322 = (less(l_100320, Value(0.0), 0) ? (-1.0) : 1.0); double e_100323 = (k_100322 * Jmin(std::fabs(num(({ const Value t237321[] = {q2_100321, l_100320}; call(G.unbow_4153, undefined, t237321, uint32_t(2)); }))), 4000.0)); double g_100324 = (({ Value t237327 = get(q2_100321, NM(542), SITE(148301)); Jmin(num(t237327), num(({ const Value t237322 = self; ({ const Value t237323[] = {({ Obj* t237324 = object(2); copyInto(t237324, q2_100321); t237324->put(NM(103), s2_100319); Value{t237324}; }), Value(k_100322), Value(std::fabs(e_100323)), ({ const Value t237325 = self; ({ const Value t237326[] = {q2_100321, Value(e_100323)}; invoke(t237325, NM(1807), SITE(148302), t237326, uint32_t(2)); }); })}; invoke(t237322, NM(3472), SITE(148303), t237323, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100310, Value(g_100324), 1) ? ({ const Value t237328[] = {h4_100310, Value(g_100324), Value(u_100316)}; call(G.mix3_265, undefined, t237328, uint32_t(3)); }) : h4_100310);
}
// yard 141982
Value w17079(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101092 = c[0]; Value s2_101093 = c[1]; Value e_101094 = c[2]; 
return Value(({ double t238904 = Jmax(0.0, (num(({ const Value t238902[] = {i_101092, s2_101093}; call(G.tar4_4450, undefined, t238902, uint32_t(2)); })) - num(e_101094))); (t238904 * (1.0 - num(({ const Value t238903[] = {Value(std::fabs((num(s2_101093) - num(get(i_101092, NM(103), SITE(149722)))))), add(get(G.STOP_1480, NM(123), SITE(149723)), Value(26.0)), add(get(G.STOP_1480, NM(123), SITE(149724)), Value(38.0))}; call(G.ease_267, undefined, t238903, uint32_t(3)); })))); }));
}
// function 142478
Value w17165(const Call& c) { (void)c;     Value i_101671 = c[0]; 
return Value(((equal(get(i_101671, NM(83), SITE(150626)), TX(61)) || equal(get(i_101671, NM(83), SITE(150627)), TX(775))) || equal(get(i_101671, NM(83), SITE(150628)), TX(62))));
}
// throws 142927
Value w17220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102042 = c[0]; Value put7_102043 = c[1]; Value half6_102044 = c[2]; Value lean6_102045 = c[3]; Value deep4_102046 = c[4]; Value u_102047 = c[5]; 
Value c2_102048 = get(i_102042, NM(1820), SITE(151660)); Value T6_102049 = ({ Value t240818; t240818 = ({ const Value t240819 = get(c2_102048, NM(621), SITE(151661)); if (t240819.none()) goto L240817; get(t240819, NM(688), SITE(151662)); }); L240817: t240818; });
if (truthy(({ const bool t240820 = !truthy(T6_102049); t240820 ? Value(t240820) : get(self, NM(606), SITE(151663)); }))) {
return undefined;
}
Value V5_102050 = Value(array()); Value h4_102051 = get(T6_102049, NM(140), SITE(151664)); double n3_102052 = std::ceil((num(half6_102044) / 10.0)); double low9_102053 = Jmax(0.0, num(get(c2_102048, NM(368), SITE(151665)))); double v0_102054 = (less(get(c2_102048, NM(368), SITE(151669)), Value(0.0), 0) ? ({ Value t240822 = get(c2_102048, NM(369), SITE(151666)); (num(t240822) / ({ Value t240821 = get(c2_102048, NM(369), SITE(151667)); (num(t240821) - num(get(c2_102048, NM(368), SITE(151668)))); })); }) : 1.0);
{ double e_102057 = 0.0;
for (; (e_102057 < n3_102052); (e_102057 = (e_102057 + 1.0))) {
{
double a3_102058 = ({ double t240825 = (-num(half6_102044)); (t240825 + (({ double t240824 = (2.0 * num(half6_102044)); (t240824 * e_102057); }) / n3_102052)); }); double b_102059 = (a3_102058 + ((2.0 * num(half6_102044)) / n3_102052));
if ((less(({ const Value t240826[] = {Value(a3_102058)}; call(u_102047, undefined, t240826, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t240827[] = {Value(b_102059)}; call(u_102047, undefined, t240827, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t240828(listed({listed({Value(a3_102058), Value(v0_102054)}), listed({Value(b_102059), Value(v0_102054)}), listed({Value(b_102059), Value(0.0)}), listed({Value(a3_102058), Value(v0_102054)}), listed({Value(b_102059), Value(0.0)}), listed({Value(a3_102058), Value(0.0)})})); t240828.next();) { const Value t240829 = listOf(t240828.now()); Value x_102060 = element(t240829, 0.0); Value v_102061 = element(t240829, 1.0);
(void)({ const Value t240830 = V5_102050; ({ Arr* t240831 = array(6); spread(t240831, ({ const Value t240832[] = {x_102060, Value(0.0)}; call(put7_102043, undefined, t240832, uint32_t(2)); })); t240831->push(({ const Value t240833[] = {x_102060}; call(u_102047, undefined, t240833, uint32_t(1)); })); t240831->push(v_102061); t240831->push(Value(0.0)); t240831->push((truthy(v_102061) ? Value(low9_102053) : get(c2_102048, NM(369), SITE(151670)))); spread(t240831, lean6_102045); const Value t240831r = invoke(t240830, NM(2), SITE(151671), t240831->a, uint32_t(t240831->n)); keep(t240831); t240831r; }); });
}
}
} }
for (Walk t240834(get(T6_102049, NM(162), SITE(151672))); t240834.next();) { const Value t240835 = listOf(t240834.now()); Value m3_102062 = element(t240835, 0.0); Value H7_102063 = element(t240835, 1.0);
{
if (less(Value(std::fabs(num(m3_102062))), half6_102044, 1)) {
continue;
}
Value q2_102064 = ({ const Value t240836[] = {m3_102062, Value(0.0)}; call(put7_102043, undefined, t240836, uint32_t(2)); }); double a3_102065 = ({ Value t240837 = get(c2_102048, NM(321), SITE(151673)); Jmax(num(t240837), (num(m3_102062) - 3.0)); }); double b_102066 = ({ Value t240838 = get(c2_102048, NM(322), SITE(151674)); Jmin(num(t240838), num(add(m3_102062, Value(3.0)))); }); double vt_102067 = Jmax(0.0, ({ double t240840 = ((num(get(c2_102048, NM(369), SITE(151675))) - num(H7_102063)) - 1.0); (t240840 / ({ Value t240839 = get(c2_102048, NM(369), SITE(151676)); (num(t240839) - num(get(c2_102048, NM(368), SITE(151677)))); })); })); double ht_102068 = ({ Value t240842 = get(c2_102048, NM(369), SITE(151678)); (num(t240842) - (vt_102067 * ({ Value t240841 = get(c2_102048, NM(369), SITE(151679)); (num(t240841) - num(get(c2_102048, NM(368), SITE(151680)))); }))); });
for (Walk t240843(listed({listed({Value(a3_102065), Value(1.0)}), listed({Value(b_102066), Value(1.0)}), listed({Value(b_102066), Value(0.0)}), listed({Value(a3_102065), Value(1.0)}), listed({Value(b_102066), Value(0.0)}), listed({Value(a3_102065), Value(0.0)})})); t240843.next();) { const Value t240844 = listOf(t240843.now()); Value x_102069 = element(t240844, 0.0); Value v_102070 = element(t240844, 1.0);
(void)({ const Value t240845 = V5_102050; ({ Arr* t240846 = array(6); spread(t240846, q2_102064); t240846->push(({ const Value t240847[] = {x_102069}; call(u_102047, undefined, t240847, uint32_t(1)); })); t240846->push(Value((truthy(v_102070) ? v0_102054 : vt_102067))); t240846->push(Value((num(x_102069) - num(m3_102062)))); t240846->push(Value((truthy(v_102070) ? low9_102053 : ht_102068))); spread(t240846, lean6_102045); const Value t240846r = invoke(t240845, NM(2), SITE(151681), t240846->a, uint32_t(t240846->n)); keep(t240846); t240846r; }); });
}
}
}

double a2_102056 = 0.0;
{ double e_102077 = 1.0;
for (; ({ double t240849 = e_102077; less(Value(t240849), lengthOf(h4_102051, SITE(151682)), 2); }); (e_102077 = (e_102077 + 1.0))) {
{
if (((({ double t240850 = e_102077; less(Value(t240850), lengthOf(h4_102051, SITE(151683)), 0); }) && (std::fabs(({ Value t240851 = element(h4_102051, e_102077); (num(t240851) - num(element(h4_102051, a2_102056))); })) < 0.5)) && (({ double t240852 = e_102077; (t240852 - a2_102056); }) < 12.0))) {
continue;
}
double m0_102078 = ({ double t240855 = (-num(half6_102044)); Jmax(t240855, num(({ Value t240854 = get(T6_102049, NM(321), SITE(151684)); add(t240854, Value(({ double t240853 = a2_102056; (t240853 * num(get(T6_102049, NM(681), SITE(151685)))); }))); }))); }); double m1_102079 = Jmin(num(half6_102044), num(({ Value t240857 = get(T6_102049, NM(321), SITE(151686)); add(t240857, Value(({ double t240856 = e_102077; (t240856 * num(get(T6_102049, NM(681), SITE(151687)))); }))); }))); Value H7_102080 = element(h4_102051, a2_102056);
if ((less(H7_102080, Value(2.4), 1) && (m1_102079 > m0_102078))) {
{
(void)({ Value t240860 = ({ const Value t240858[] = {Value(m0_102078), Value(0.0)}; call(put7_102043, undefined, t240858, uint32_t(2)); }); f17221(t240860, ({ const Value t240859[] = {Value(m1_102079), Value(0.0)}; call(put7_102043, undefined, t240859, uint32_t(2)); }), H7_102080, H7_102080, V5_102050, lean6_102045); });
for (Walk t240861(listed({listed({Value(m0_102078), element(h4_102051, (a2_102056 - 1.0))}), listed({Value(m1_102079), element(h4_102051, e_102077)})})); t240861.next();) { const Value t240862 = listOf(t240861.now()); Value m3_102081 = element(t240862, 0.0); Value near15_102082 = element(t240862, 1.0);
if (!less(near15_102082, Value((num(H7_102080) - 1.5)), 1)) {
(void)({ Value t240865 = ({ const Value t240863[] = {m3_102081, Value(0.0)}; call(put7_102043, undefined, t240863, uint32_t(2)); }); f17221(t240865, ({ const Value t240864[] = {m3_102081, deep4_102046}; call(put7_102043, undefined, t240864, uint32_t(2)); }), H7_102080, H7_102080, V5_102050, lean6_102045); });
}
}
}
}
(void)(a2_102056 = e_102077);
}
} }
if (truthy(lengthOf(V5_102050, SITE(151688)))) {
(void)({ const Value t240869 = ({ const Value t240866 = get(self, NM(522), SITE(151689)); ({ const Value t240867[] = {TX(198), ({ const Value t240868[] = {V5_102050}; construct(global(NM(205), SITE(151690)), t240868, uint32_t(1)); })}; invoke(t240866, NM(1889), SITE(151691), t240867, uint32_t(2)); }); }); set(i_102042, NM(234), t240869, SITE(151692)); t240869; });
}
return undefined;
}
// add10 145044
Value w17331(const Call& c) { (void)c;     Value a2_102622 = c[0]; Value b_102623 = c[1]; Value t242219 = c[2]; if (t242219.undef()) t242219 = Value(1.0); Value k_102624 = t242219; 
return ({ const Value t242220 = a2_102622; ({ const Value t242221[] = {Value(function(w17332, "", 2, {b_102623, k_102624}, 2))}; invoke(t242220, NM(16), SITE(153013), t242221, uint32_t(1)); }); });
}
// function 145291
Value w17390(const Call& c) { (void)c;   const Value q2_102862 = c.fn->held_()[0];  Value i_102863 = c[0]; 
return ({ const Value t242559[] = {({ const Value t242560 = element(q2_102862, 1.0); ({ const Value t242561[] = {i_102863, add(i_102863, Value(2.0))}; invoke(t242560, NM(74), SITE(153175), t242561, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(153174)), undefined, t242559, uint32_t(2)); });
}
// get 145591
Value w17427(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_102965 = c[0]; 
return ({ const Value t242923 = get(self, NM(171), SITE(153623)); ({ const Value t242924[] = {id_102965}; invoke(t242923, NM(75), SITE(153624), t242924, uint32_t(1)); }); });
}
// use 147181
Value w17561(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_103768 = c.fn->held_()[0]; const Value box11_103763 = c.fn->held_()[1]; const Value S44_103769 = c.fn->held_()[2];  Value kind3_103778 = c[0]; Value more8_103779 = c[1]; 
return ({ const Value t244994 = gl_103768; ({ const Value t244995[] = {kind3_103778, ({ Obj* t244996 = object(5); t244996->put(NM(476), box11_103763); t244996->put(NM(377), S44_103769); t244996->put(NM(103), Value(0.0)); t244996->put(NM(433), get(self, NM(433), SITE(155386))); copyInto(t244996, more8_103779); Value{t244996}; })}; invoke(t244994, NM(839), SITE(155387), t244995, uint32_t(2)); }); });
}
// function 147181
Value w17562(const Call& c) { (void)c;   const Value from4_103764 = c.fn->held_()[0]; const Value to2_103765 = c.fn->held_()[1];  Value q2_103780 = c[0]; 
return Value((less(add(get(q2_103780, NM(103), SITE(155388)), Value(100.0)), from4_103764, 1) && less(get(q2_103780, NM(103), SITE(155389)), to2_103765, 0)));
}
// function 148985
Value w17698(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104448 = c.fn->held_()[0];   
return f4876(self, st6_104448);
}
// function 149053
Value w17707(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_104453 = c.fn->held_()[0]; const Value near15_104509 = c.fn->held_()[1]; const Value s2_104452 = c.fn->held_()[2]; const Value f3_104481 = c.fn->held_()[3]; const Value O2_104508 = c.fn->held_()[4]; const Value lit8_104492 = c.fn->held_()[5]; const Value ex_104476 = c.fn->held_()[6]; const Value ey_104477 = c.fn->held_()[7]; const Value ez_104478 = c.fn->held_()[8];  Value w2_104582 = c[0]; 
(void)({ const Value t247459 = gl_104453; ({ const Value t247460[] = {TX(13956), listed({Value(0.0), Value(0.0), Value((G.SEE2_4680 * 0.98)), w2_104582})}; invoke(t247459, NM(76), SITE(157572), t247460, uint32_t(2)); }); });
for (Walk t247461(near15_104509); t247461.next();) { Value q2_104583 = t247461.now();
if ((less(w2_104582, Value(2.0), 0) || ((num(get(q2_104583, NM(103), SITE(157573))) - num(s2_104452)) < 420.0))) {
{
for (Walk t247462(get(q2_104583, NM(663), SITE(157574))); t247462.next();) { Value i_104584 = t247462.now();
if (truthy(({ const Value t247470 = ({ const Value t247467 = ({ const Value t247466 = ({ Value t247464; t247464 = ({ const Value t247465 = i_104584; if (t247465.none()) goto L247463; get(t247465, NM(302), SITE(157575)); }); L247463: t247464; }); !truthy(t247466) ? t247466 : get(i_104584, NM(174), SITE(157576)); }); !truthy(t247467) ? t247467 : Value(equal(get(get(i_104584, NM(302), SITE(157577)), NM(83), SITE(157578)), TX(2617))); }); !truthy(t247470) ? t247470 : Value(!truthy(({ const Value t247469 = get(i_104584, NM(226), SITE(157579)); !truthy(t247469) ? t247469 : Value(({ double t247468 = (num(get(i_104584, NM(226), SITE(157580))) * num(f3_104481)); (t247468 < (0.42 * (num(get(q2_104583, NM(103), SITE(157581))) - num(s2_104452)))); })); }))); }))) {
{
(void)({ const Value t247471 = gl_104453; ({ const Value t247472[] = {get(i_104584, NM(174), SITE(157582))}; invoke(t247471, NM(1128), SITE(157583), t247472, uint32_t(1)); }); });
(void)f17701(i_104584, gl_104453, lit8_104492);
(void)({ const Value t247473 = gl_104453; ({ const Value t247474[] = {TX(759), f17687(q2_104583, ex_104476, ey_104477, ez_104478)}; invoke(t247473, NM(76), SITE(157584), t247474, uint32_t(2)); }); });
(void)({ const Value t247475 = gl_104453; ({ const Value t247476[] = {get(i_104584, NM(302), SITE(157585))}; invoke(t247475, NM(451), SITE(157586), t247476, uint32_t(1)); }); });
if (truthy(get(i_104584, NM(2778), SITE(157587)))) {
{
(void)({ const Value t247477 = gl_104453; ({ const Value t247478[] = {TX(3275), ({ const Value t247480 = ({ const Value t247479 = get(i_104584, NM(66), SITE(157588)); truthy(t247479) ? t247479 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t247481[] = {Value(function(w17708, "", 2, {lit8_104492}, 2))}; invoke(t247480, NM(16), SITE(157589), t247481, uint32_t(1)); }); })}; invoke(t247477, NM(76), SITE(157590), t247478, uint32_t(2)); }); });
(void)({ const Value t247482 = gl_104453; ({ const Value t247483[] = {get(i_104584, NM(2778), SITE(157591))}; invoke(t247482, NM(451), SITE(157592), t247483, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// moths 149646
Value w17767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105021 = c[0]; Value much2_105022 = c[1]; Value time_105023 = c[2]; Value c2_105024 = c[3]; Value on14_105025 = c[4]; 
Value e_105026 = get(self, NM(287), SITE(158406)); double d_105027 = ({ double t248442 = ({ Value t248439 = element(p_105021, 0.0); (num(t248439) - num(element(e_105026, 0.0))); }); double t248443 = ({ Value t248440 = element(p_105021, 1.0); (num(t248440) - num(element(e_105026, 1.0))); }); Jhypot({t248442, t248443, ({ Value t248441 = element(p_105021, 2.0); (num(t248441) - num(element(e_105026, 2.0))); })}); }); double k_105028 = std::fabs(Jround(({ double t248444 = (num(element(p_105021, 0.0)) * 3.0); (t248444 + (num(element(p_105021, 2.0)) * 7.0)); })));
if (((d_105027 > 55.0) || ({ Value t248446 = ({ const Value t248445[] = {Value(k_105028), Value(1.0)}; call(G.hash_268, undefined, t248445, uint32_t(2)); }); less(t248446, Value((0.66 * num(much2_105022))), 1); }))) {
return undefined;
}
double n3_105029 = double(i32((2.0 + (4.0 * num(({ const Value t248447[] = {Value(k_105028), Value(2.0)}; call(G.hash_268, undefined, t248447, uint32_t(2)); }))))) | i32(0.0)); double a2_105030 = ({ double t248449 = (0.95 * num(on14_105025)); (t248449 * (1.0 - num(({ const Value t248448[] = {Value(d_105027), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t248448, uint32_t(3)); })))); }); Value w_105031 = listed({Value((0.5 + (0.5 * num(element(c2_105024, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105024, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105024, 2.0)))))});
{ double i_105032 = 0.0;
for (; (i_105032 < n3_105029); (i_105032 = (i_105032 + 1.0))) {
{
double q2_105033 = (1.6 + (2.2 * num(({ const Value t248451[] = {Value(k_105028), Value(3.0), Value(i_105032)}; call(G.hash_268, undefined, t248451, uint32_t(3)); })))); double r4_105034 = (0.28 + (0.55 * num(({ const Value t248452[] = {Value(k_105028), Value(4.0), Value(i_105032)}; call(G.hash_268, undefined, t248452, uint32_t(3)); })))); double f3_105035 = (6.0 * num(({ const Value t248453[] = {Value(k_105028), Value(5.0), Value(i_105032)}; call(G.hash_268, undefined, t248453, uint32_t(3)); }))); double t_105036 = ((num(time_105023) * q2_105033) + f3_105035);
(void)({ const Value t248454 = self; ({ const Value t248455[] = {listed({add(element(p_105021, 0.0), Value((r4_105034 * (std::sin(t_105036) + (0.4 * std::sin(((t_105036 * 2.7) + f3_105035))))))), Value((((num(element(p_105021, 1.0)) - 0.15) + ((0.45 * r4_105034) * std::sin(((t_105036 * 1.31) + (f3_105035 * 2.0))))) + (0.2 * std::sin((t_105036 * 3.1))))), add(element(p_105021, 2.0), Value((r4_105034 * (std::cos((t_105036 * 0.87)) + (0.4 * std::sin((t_105036 * 2.3)))))))}), Value((0.04 + (d_105027 * 0.0022))), w_105031, Value(a2_105030)}; invoke(t248454, NM(1044), SITE(158407), t248455, uint32_t(4)); }); });
}
} }
return undefined;
}
// dot 150575
Value w17849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t249755 = listOf(c[0]); Value low9_105593 = element(t249755, 0.0); Value sky3_105594 = element(t249755, 1.0); Value t249756 = c[1]; if (t249756.undef()) t249756 = ({ const Value t249757 = global(NM(5), SITE(159608)); ({ const Value t249758[] = {TX(19)}; invoke(t249757, NM(41), SITE(159609), t249758, uint32_t(1)); }); }); Value c2_105595 = t249756; 
(void)({ const double t249760 = ({ const double t249759 = 32.0; set(c2_105595, NM(42), Value(t249759), SITE(159610)); t249759; }); set(c2_105595, NM(29), Value(t249760), SITE(159611)); t249760; });
Value x_105596 = ({ const Value t249761 = c2_105595; ({ const Value t249762[] = {TX(20)}; invoke(t249761, NM(43), SITE(159612), t249762, uint32_t(1)); }); });
(void)({ const Value t249764 = ({ const Value t249763[] = {low9_105593, Value(0.45)}; call(G.css7_4984, undefined, t249763, uint32_t(2)); }); set(x_105596, NM(27), t249764, SITE(159613)); t249764; });
(void)({ const Value t249765 = x_105596; invoke(t249765, NM(119), SITE(159614), nullptr, uint32_t(0)); });
(void)({ const Value t249766 = x_105596; ({ const Value t249767[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t249766, NM(275), SITE(159615), t249767, uint32_t(5)); }); });
(void)({ const Value t249768 = x_105596; invoke(t249768, NM(204), SITE(159616), nullptr, uint32_t(0)); });
(void)({ const Value t249770 = ({ const Value t249769[] = {sky3_105594, Value(0.5)}; call(G.css7_4984, undefined, t249769, uint32_t(2)); }); set(x_105596, NM(27), t249770, SITE(159617)); t249770; });
(void)({ const Value t249771 = x_105596; invoke(t249771, NM(119), SITE(159618), nullptr, uint32_t(0)); });
(void)({ const Value t249772 = x_105596; ({ const Value t249773[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t249772, NM(324), SITE(159619), t249773, uint32_t(7)); }); });
(void)({ const Value t249774 = x_105596; invoke(t249774, NM(204), SITE(159620), nullptr, uint32_t(0)); });
return c2_105595;
}
// lit8 150646
Value f17854(double v_105647, Value L5_105619) { 
return ({ const Value t249941 = ({ const Value t249939 = L5_105619; ({ const Value t249940[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t249939, NM(193), SITE(159775), t249940, uint32_t(1)); }); }); ({ const Value t249942[] = {Value(function(w17855, "", 1, {Value(v_105647), L5_105619}, 2))}; invoke(t249941, NM(16), SITE(159776), t249942, uint32_t(1)); }); });
}
// P14 151088
Value w17883(const Call& c) { (void)c;     Value kind3_105797 = c[0]; Value out10_105798 = c[1]; Value sill3_105799 = c[2]; Value top3_105800 = c[3]; Value eng_105801 = c[4]; Value deg_105802 = c[5]; Value hz_105803 = c[6]; Value shake_105804 = c[7]; Value order3_105805 = c[8]; Value more8_105806 = c[9]; 
return ({ Obj* t250135 = object(10); t250135->put(NM(83), kind3_105797); t250135->put(NM(143), out10_105798); t250135->put(NM(796), sill3_105799); t250135->put(NM(13), top3_105800); t250135->put(NM(2134), eng_105801); t250135->put(NM(2061), deg_105802); t250135->put(NM(2690), hz_105803); t250135->put(NM(2437), shake_105804); t250135->put(NM(3729), order3_105805); copyInto(t250135, more8_105806); Value{t250135}; });
}
// bow 151306
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value o_105865 = c[0]; Value u_105866 = c[1]; Value d_105867 = c[2]; 
double s2_105868 = ({ Value t250262 = ({ const Value t250260[] = {Value((num(u_105866) * 2.2))}; call(G.ease10_5015, undefined, t250260, uint32_t(1)); }); (num(t250262) * (1.0 - num(({ const Value t250261[] = {Value((((num(u_105866) - num(d_105867)) + 0.6) * 2.0))}; call(G.ease10_5015, undefined, t250261, uint32_t(1)); })))); });
(void)({ const Value t250263[] = {o_105865, Value((G.STAND2_5032 - (0.02 * s2_105868))), Value((58.0 * s2_105868)), Value((14.0 * s2_105868)), TX(2299), TX(2299)}; call(G.pose3_5048, undefined, t250263, uint32_t(6)); });
(void)({ const Value t250265 = ({ const Value t250264[] = {element(o_105865, 9.0), Value((-0.2)), Value(s2_105868)}; call(G.mix12_5014, undefined, t250264, uint32_t(3)); }); put(o_105865, Value(9.0), t250265); t250265; });
(void)({ const Value t250267 = ({ const Value t250266[] = {element(o_105865, 11.0), Value(0.28), Value(s2_105868)}; call(G.mix12_5014, undefined, t250266, uint32_t(3)); }); put(o_105865, Value(11.0), t250267); t250267; });
(void)({ const Value t250269 = ({ const Value t250268[] = {element(o_105865, 12.0), Value((-0.28)), Value(s2_105868)}; call(G.mix12_5014, undefined, t250268, uint32_t(3)); }); put(o_105865, Value(12.0), t250269); t250269; });
return undefined;
}
// sweep 151398
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value o_105907 = c[0]; Value u_105908 = c[1]; 
(void)({ const Value t250362[] = {o_105907, Value((G.STAND2_5032 - 0.05)), Value(20.0), Value(24.0), TX(14029), TX(1375)}; call(G.pose3_5048, undefined, t250362, uint32_t(6)); });
double s2_105909 = std::sin(((num(u_105908) * G.TAU63_5008) * 0.7));
(void)({ const Value t250363 = o_105907; const Value t250364 = Value(9.0); const Value t250365 = element(t250363, t250364); const Value t250366 = add(t250365, Value((0.12 * s2_105909))); put(t250363, t250364, t250366); t250366; });
(void)({ const Value t250367 = o_105907; const Value t250368 = Value(11.0); const Value t250369 = element(t250367, t250368); const Value t250370 = add(t250369, Value((0.1 * s2_105909))); put(t250367, t250368, t250370); t250370; });
(void)({ const double t250371 = 0.18; put(o_105907, Value(3.0), Value(t250371)); t250371; });
(void)({ const double t250372 = (-0.16); put(o_105907, Value(6.0), Value(t250372)); t250372; });
return undefined;
}
// place 152054
Value w17957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106040 = c[0]; Value y_106041 = c[1]; 
Value g_106042 = get(self, NM(3448), SITE(160381)); double a2_106043 = ({ Value t250801 = get(g_106042, NM(244), SITE(160382)); (num(t250801) * (1.0 - num(get(self, NM(381), SITE(160383))))); });
if (!truthy(a2_106043)) {
{
(void)({ const Value t250802 = x_106040; set(self, NM(185), t250802, SITE(160384)); t250802; });
(void)({ const Value t250803 = y_106041; set(self, NM(865), t250803, SITE(160385)); t250803; });
return undefined;
}
}
double C1_106044 = std::cos(a2_106043); double S110_106045 = std::sin(a2_106043);
(void)({ const double t250805 = ({ double t250804 = (num(x_106040) * C1_106044); (t250804 - ((num(y_106041) - num(get(g_106042, NM(61), SITE(160386)))) * S110_106045)); }); set(self, NM(185), Value(t250805), SITE(160387)); t250805; });
(void)({ const Value t250808 = ({ Value t250807 = ({ Value t250806 = get(g_106042, NM(61), SITE(160388)); add(t250806, Value(((num(y_106041) - num(get(g_106042, NM(61), SITE(160389)))) * C1_106044))); }); add(t250807, Value((num(x_106040) * S110_106045))); }); set(self, NM(865), t250808, SITE(160390)); t250808; });
return undefined;
}
// rand 153744
Value w18060(const Call& c) { (void)c;     Value n3_106891 = c[0]; 
double s2_106892 = (std::sin(((num(n3_106891) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_106892 - std::floor(s2_106892)));
}
// scaleOf 154472
Value w18107(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107343 = c[0]; 
return Value((({ double t254629 = (num(get(box11_107343, NM(4), SITE(163665))) * 1.08); Jmin(t254629, ({ Value t254628 = get(box11_107343, NM(140), SITE(163666)); (num(t254628) * (1.35 - ({ double t254627 = (1.35 - (0.86 * (truthy(({ const Value t254624[] = {box11_107343}; call(G.upright3_4964, undefined, t254624, uint32_t(1)); })) ? 1.0 : G.ZOOM_5104))); (t254627 * num(({ const Value t254625[] = {Value(((({ Value t254626 = get(box11_107343, NM(4), SITE(163667)); (num(t254626) / num(get(box11_107343, NM(140), SITE(163668)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_5101, undefined, t254625, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 154842
Value w18159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t255217 = listOf(c[0]); Value r4_107523 = element(t255217, 0.0); Value m3_107524 = element(t255217, 1.0); Value c2_107525 = element(t255217, 2.0); 
(void)({ const Value t255218 = null; set(self, NM(2954), t255218, SITE(164312)); t255218; });
if (!truthy(({ const Value t255219 = r4_107523; invoke(t255219, NM(3844), SITE(164313), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t255221 = get(self, NM(3843), SITE(164314)); ({ const Value t255220 = G.CANNOT_255; set(t255221, NM(2592), t255220, SITE(164315)); t255220; }); });
return undefined;
}
}
(void)({ const Value t255222 = get(m3_107524, NM(482), SITE(164316)); set(self, NM(482), t255222, SITE(164317)); t255222; });
(void)({ const Value t255223 = get(c2_107525, NM(3845), SITE(164318)); set(self, NM(3845), t255223, SITE(164319)); t255223; });
(void)({ const Value t255224 = made(SHAPE(2499), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t255224, SITE(164320)); t255224; });
(void)({ const Value t255226 = ({ const Value t255225[] = {get(self, NM(329), SITE(164321))}; construct(get(r4_107523, NM(3846), SITE(164322)), t255225, uint32_t(1)); }); set(self, NM(1595), t255226, SITE(164323)); t255226; });
return undefined;
}
// len2 155568
Value w18196(const Call& c) { Globals& G = *now_; (void)c;     Value mm_107849 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(165547)), Value(1.0), 0) ? add(({ const Value t256430 = Value((num(mm_107849) / 25.4)); ({ const Value t256431[] = {Value(1.0)}; invoke(t256430, NM(437), SITE(165545), t256431, uint32_t(1)); }); }), TX(14124)) : add(({ const Value t256432 = Value((num(mm_107849) / 1000.0)); ({ const Value t256433[] = {Value(2.0)}; invoke(t256432, NM(437), SITE(165546), t256433, uint32_t(1)); }); }), TX(1964)));
}
// function 155586
Value w18205(const Call& c) { (void)c;     Value c2_107858 = c[0]; 
return Value(equal(get(get(c2_107858, NM(1266), SITE(165559)), NM(3859), SITE(165560)), Value(6.0)));
}
// constructor 156631
Value w18329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t257281 = c[0]; needObject(t257281); Value pipe6_108146 = get(t257281, NM(153), SITE(166362)); Value host5_108147 = get(t257281, NM(2415), SITE(166363)); Value id_108148 = get(t257281, NM(80), SITE(166364)); Value no_108149 = get(t257281, NM(1283), SITE(166365)); 
(void)({ const Value t257282 = pipe6_108146; set(self, NM(153), t257282, SITE(166366)); t257282; });
(void)({ const bool t257283 = !!truthy(host5_108147); set(self, NM(2415), Value(t257283), SITE(166367)); t257283; });
(void)({ const Value t257284 = id_108148; set(self, NM(80), t257284, SITE(166368)); t257284; });
(void)({ const Value t257285 = no_108149; set(self, NM(1283), t257285, SITE(166369)); t257285; });
(void)({ const bool t257286 = true; set(self, NM(450), Value(t257286), SITE(166370)); t257286; });
(void)({ const Value t257287 = null; set(self, NM(3895), t257287, SITE(166371)); t257287; });
(void)({ const double t257288 = 0.0; set(self, NM(123), Value(t257288), SITE(166372)); t257288; });
(void)({ const Value t257289 = listed({Value(false), Value(false)}); set(self, NM(1850), t257289, SITE(166373)); t257289; });
(void)({ const bool t257290 = false; set(self, NM(2236), Value(t257290), SITE(166374)); t257290; });
(void)({ const bool t257291 = false; set(self, NM(3896), Value(t257291), SITE(166375)); t257291; });
(void)({ const Value t257293 = ({ const Value t257292 = get(pipe6_108146, NM(2212), SITE(166376)); set(self, NM(481), t257292, SITE(166377)); t257292; }); set(self, NM(3056), t257293, SITE(166378)); t257293; });
(void)({ const double t257295 = ({ const double t257294 = 0.0; set(self, NM(3897), Value(t257294), SITE(166379)); t257294; }); set(self, NM(3898), Value(t257295), SITE(166380)); t257295; });
(void)({ const double t257296 = 0.0; set(self, NM(295), Value(t257296), SITE(166381)); t257296; });
(void)({ const Value t257297 = construct(global(NM(306), SITE(166382)), nullptr, uint32_t(0)); set(self, NM(3552), t257297, SITE(166383)); t257297; });
(void)({ const double t257298 = 0.0; set(self, NM(3131), Value(t257298), SITE(166384)); t257298; });
(void)({ const Value t257299 = Value(array()); set(self, NM(2486), t257299, SITE(166385)); t257299; });
(void)({ const Value t257300 = listed({null, null, null}); set(self, NM(1390), t257300, SITE(166386)); t257300; });
(void)({ const Value t257301 = Value(array()); set(self, NM(2), t257301, SITE(166387)); t257301; });
(void)({ const Value t257302 = null; set(self, NM(2254), t257302, SITE(166388)); t257302; });
(void)({ const double t257304 = ({ const double t257303 = 0.0; set(self, NM(3899), Value(t257303), SITE(166389)); t257303; }); set(self, NM(2995), Value(t257304), SITE(166390)); t257304; });
(void)({ const Value t257305 = TX(2); set(self, NM(2292), t257305, SITE(166391)); t257305; });
(void)({ const bool t257306 = false; set(self, NM(1751), Value(t257306), SITE(166392)); t257306; });
return self;
}
// before 156779
Value w18345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108199 = c[0]; Value dt_108200 = c[1]; 
(void)({ const Value t257483 = H7_108199; set(self, NM(542), t257483, SITE(166546)); t257483; });
if (truthy(lengthOf(get(self, NM(2486), SITE(166547)), SITE(166548)))) {
for (Walk t257484(({ const Value t257485 = get(self, NM(2486), SITE(166549)); ({ const Value t257486[] = {Value(0.0)}; invoke(t257485, NM(526), SITE(166550), t257486, uint32_t(1)); }); })); t257484.next();) { Value a2_108207 = t257484.now();
(void)({ const Value t257487 = self; ({ const Value t257488[] = {Value((-1.0)), a2_108207}; invoke(t257487, NM(2183), SITE(166551), t257488, uint32_t(2)); }); });
}
}
Value c2_108201 = get(get(self, NM(153), SITE(166552)), NM(2212), SITE(166553)); Value F6_108202 = get(self, NM(1390), SITE(166554));
(void)({ const double t257489 = (num(c2_108201) - (num(dt_108200) * 1000.0)); set(self, NM(481), Value(t257489), SITE(166555)); t257489; });
{ double i_108208 = 0.0;
for (; (i_108208 < 3.0); (i_108208 = (i_108208 + 1.0))) {
if (truthy(element(F6_108202, i_108208))) {
{
if (truthy(i_108208)) {
(void)({ const Value t257491 = self; ({ const Value t257492[] = {H7_108199, element(F6_108202, i_108208)}; invoke(t257491, NM(2380), SITE(166556), t257492, uint32_t(2)); }); });
} else {
(void)({ const Value t257493 = self; ({ const Value t257494[] = {H7_108199, element(F6_108202, i_108208)}; invoke(t257493, NM(3910), SITE(166557), t257494, uint32_t(2)); }); });
}
(void)({ const Value t257495 = null; put(F6_108202, Value(i_108208), t257495); t257495; });
}
}
} }
Value W9_108203 = get(H7_108199, NM(219), SITE(166558)); bool still13_108204 = (std::fabs(num(get(get(H7_108199, NM(1062), SITE(166559)), NM(296), SITE(166560)))) < 0.3); bool early3_108205 = (equal(get(W9_108203, NM(1912), SITE(166561)), TX(2396)) || equal(get(W9_108203, NM(1912), SITE(166562)), TX(644)));
(void)({ const double t257497 = ({ const double t257496 = 0.0; set(self, NM(3899), Value(t257496), SITE(166563)); t257496; }); set(self, NM(2995), Value(t257497), SITE(166564)); t257497; });
if (early3_108205) {
(void)({ Value t257499 = get(self, NM(1850), SITE(166567)); Value t257500 = get(self, NM(1283), SITE(166568)); ({ const bool t257498 = ((!truthy(get(W9_108203, NM(1567), SITE(166565))) && !truthy(get(self, NM(3896), SITE(166566)))) && still13_108204); put(t257499, t257500, Value(t257498)); t257498; }); });
}
(void)({ const bool t257501 = false; set(self, NM(3896), Value(t257501), SITE(166569)); t257501; });
if (({ Value t257503 = get(self, NM(2236), SITE(166570)); !equal(t257503, ({ Value t257502 = get(self, NM(1850), SITE(166571)); element(t257502, get(self, NM(1283), SITE(166572))); })); })) {
{
(void)({ const Value t257505 = ({ Value t257504 = get(self, NM(1850), SITE(166573)); element(t257504, get(self, NM(1283), SITE(166574))); }); set(self, NM(2236), t257505, SITE(166575)); t257505; });
(void)({ const Value t257506 = self; ({ const Value t257507[] = {get(G.SAY4_5201, NM(3902), SITE(166576)), listed({Value((truthy(get(self, NM(2236), SITE(166577))) ? 1.0 : 0.0))})}; invoke(t257506, NM(1173), SITE(166578), t257507, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(166579)))) {
(void)({ const Value t257508 = self; ({ const Value t257509[] = {H7_108199, c2_108201}; invoke(t257508, NM(3777), SITE(166580), t257509, uint32_t(2)); }); });
}
Value all6_108206 = (truthy(get(self, NM(450), SITE(166588))) ? ({ const Value t257512 = ({ const Value t257510 = get(self, NM(2098), SITE(166581)); !truthy(t257510) ? t257510 : Value(!truthy(get(get(self, NM(153), SITE(166582)), NM(1571), SITE(166583)))); }); !truthy(t257512) ? t257512 : Value(({ Value t257511 = get(get(self, NM(153), SITE(166584)), NM(2335), SITE(166585)); less(t257511, Value(G.QUIET_5209), 0); })); }) : ({ Value t257513 = get(self, NM(1850), SITE(166586)); element(t257513, get(self, NM(1283), SITE(166587))); }));
if (truthy(({ const Value t257514 = get(self, NM(2415), SITE(166589)); !truthy(t257514) ? t257514 : Value(early3_108205); }))) {
{
if (truthy(({ const bool t257515 = equal(get(self, NM(3895), SITE(166590)), null); !t257515 ? Value(t257515) : all6_108206; }))) {
{
(void)({ const double t257516 = Jround(num(add(c2_108201, Value(G.SEEN8_5205)))); set(self, NM(123), Value(t257516), SITE(166591)); t257516; });
(void)({ const double t257520 = Jround(num(({ Value t257519 = ({ Value t257518 = get(self, NM(123), SITE(166592)); add(t257518, Value(({ double t257517 = G.LAMPS6_5207; (t257517 * G.LAMP8_5206); }))); }); add(t257519, Value((num(get(H7_108199, NM(761), SITE(166593))) * 1000.0))); }))); set(self, NM(3895), Value(t257520), SITE(166594)); t257520; });
(void)({ const Value t257521 = self; ({ const Value t257522[] = {get(G.SAY4_5201, NM(3904), SITE(166595)), listed({get(self, NM(3895), SITE(166596)), get(self, NM(123), SITE(166597))})}; invoke(t257521, NM(1173), SITE(166598), t257522, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108206)) {
(void)({ const Value t257523 = self; invoke(t257523, NM(1122), SITE(166599), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108209 = (num(lengthOf(get(self, NM(2), SITE(166600)), SITE(166601))) - 1.0);
for (; (i_108209 >= 0.0); (i_108209 = (i_108209 - 1.0))) {
{
Value p_108210 = ({ Value t257525 = get(self, NM(2), SITE(166602)); element(t257525, i_108209); }); double k_108211 = Jmin(1.0, (num(dt_108200) / num(get(p_108210, NM(12), SITE(166603)))));
(void)({ const Value t257526 = self; const Value t257528 = get(t257526, NM(2995), SITE(166604)); const Value t257529 = add(t257528, Value((num(get(p_108210, NM(2995), SITE(166605))) * k_108211))); set(t257526, NM(2995), t257529, SITE(166606)); t257529; });
(void)({ const Value t257530 = self; const Value t257532 = get(t257530, NM(3899), SITE(166607)); const Value t257533 = add(t257532, Value((num(get(p_108210, NM(3899), SITE(166608))) * k_108211))); set(t257530, NM(3899), t257533, SITE(166609)); t257533; });
(void)({ const Value t257534 = p_108210; const Value t257536 = get(t257534, NM(2995), SITE(166610)); const double t257537 = (num(t257536) - (num(get(p_108210, NM(2995), SITE(166611))) * k_108211)); set(t257534, NM(2995), Value(t257537), SITE(166612)); t257537; });
(void)({ const Value t257538 = p_108210; const Value t257540 = get(t257538, NM(3899), SITE(166613)); const double t257541 = (num(t257540) - (num(get(p_108210, NM(3899), SITE(166614))) * k_108211)); set(t257538, NM(3899), Value(t257541), SITE(166615)); t257541; });
(void)({ const Value t257542 = p_108210; const Value t257544 = get(t257542, NM(12), SITE(166616)); const double t257545 = (num(t257544) - num(dt_108200)); set(t257542, NM(12), Value(t257545), SITE(166617)); t257545; });
if (({ Value t257546 = get(p_108210, NM(125), SITE(166618)); less(t257546, get(get(H7_108199, NM(1070), SITE(166619)), NM(2983), SITE(166620)), 3); })) {
{
(void)({ Value t257548 = get(H7_108199, NM(1070), SITE(166622)); ({ const Value t257547 = get(p_108210, NM(125), SITE(166621)); set(t257548, NM(2983), t257547, SITE(166623)); t257547; }); });
(void)({ Value t257550 = get(H7_108199, NM(1070), SITE(166625)); ({ const Value t257549 = get(p_108210, NM(271), SITE(166624)); set(t257550, NM(271), t257549, SITE(166626)); t257549; }); });
(void)({ Value t257552 = get(H7_108199, NM(1070), SITE(166628)); ({ const Value t257551 = get(p_108210, NM(425), SITE(166627)); set(t257552, NM(425), t257551, SITE(166629)); t257551; }); });
}
}
(void)({ const double t257553 = 0.0; set(p_108210, NM(125), Value(t257553), SITE(166630)); t257553; });
if (less(get(p_108210, NM(12), SITE(166631)), Value(0.000001), 2)) {
(void)({ const Value t257554 = get(self, NM(2), SITE(166632)); ({ const Value t257555[] = {Value(i_108209), Value(1.0)}; invoke(t257554, NM(526), SITE(166633), t257555, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// after 156864
Value w18351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108231 = c[0]; Value me_108232 = c[1]; Value dt_108233 = c[2]; 
Value c2_108234 = get(get(self, NM(153), SITE(166721)), NM(2212), SITE(166722)); Value q2_108235 = ({ const Value t257619 = get(self, NM(1891), SITE(166723)); truthy(t257619) ? t257619 : me_108232; });
if (!truthy(get(self, NM(450), SITE(166724)))) {
return undefined;
}
Value W9_108236 = get(H7_108231, NM(219), SITE(166725)); Value mine7_108237 = get(H7_108231, NM(1062), SITE(166726));
if (less(dt_108233, Value(0.0), 1)) {
{
Value a2_108238 = ({ const Value t257620[] = {Value((({ Value t257624 = ({ const Value t257621 = get(me_108232, NM(296), SITE(166727)); truthy(t257621) ? t257621 : Value(0.0); }); (num(t257624) - num(({ const Value t257623 = ({ const Value t257622 = get(self, NM(3912), SITE(166728)); !t257622.none() ? t257622 : get(me_108232, NM(296), SITE(166729)); }); !t257623.none() ? t257623 : Value(0.0); }))); }) / num(dt_108233))), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257620, uint32_t(3)); });
(void)({ const Value t257625 = get(me_108232, NM(296), SITE(166730)); set(self, NM(3912), t257625, SITE(166731)); t257625; });
(void)({ const Value t257630 = ({ Value t257629 = ({ const Value t257626 = get(self, NM(791), SITE(166732)); truthy(t257626) ? t257626 : Value(0.0); }); add(t257629, Value(({ double t257628 = (num(a2_108238) - num(({ const Value t257627 = get(self, NM(791), SITE(166733)); truthy(t257627) ? t257627 : Value(0.0); }))); (t257628 * Jmin(1.0, (num(dt_108233) * 12.0))); }))); }); set(self, NM(791), t257630, SITE(166734)); t257630; });
}
}
(void)({ const Value t257632 = ({ const Value t257631 = get(q2_108235, NM(0), SITE(166735)); truthy(t257631) ? t257631 : Value(0.0); }); set(mine7_108237, NM(0), t257632, SITE(166736)); t257632; });
(void)({ const Value t257634 = ({ const Value t257633 = get(q2_108235, NM(38), SITE(166737)); truthy(t257633) ? t257633 : Value(0.0); }); set(mine7_108237, NM(38), t257634, SITE(166738)); t257634; });
(void)({ const Value t257636 = ({ const Value t257635 = get(q2_108235, NM(2026), SITE(166739)); truthy(t257635) ? t257635 : Value(0.0); }); set(mine7_108237, NM(2026), t257636, SITE(166740)); t257636; });
(void)({ const Value t257638 = ({ const Value t257637 = get(q2_108235, NM(392), SITE(166741)); truthy(t257637) ? t257637 : Value(0.0); }); set(mine7_108237, NM(392), t257638, SITE(166742)); t257638; });
for (Walk t257639(get(H7_108231, NM(3900), SITE(166743))); t257639.next();) { Value b_108239 = t257639.now();
{
if (truthy(({ const Value t257643 = ({ const Value t257642 = get(b_108239, NM(2038), SITE(166744)); truthy(t257642) ? t257642 : ({ const Value t257640 = get(self, NM(3552), SITE(166745)); ({ const Value t257641[] = {get(b_108239, NM(1283), SITE(166746))}; invoke(t257640, NM(84), SITE(166747), t257641, uint32_t(1)); }); }); }); truthy(t257643) ? t257643 : Value((equal(get(b_108239, NM(502), SITE(166748)), null) && !truthy(get(b_108239, NM(143), SITE(166749))))); }))) {
continue;
}
(void)({ const Value t257644 = get(self, NM(3552), SITE(166750)); ({ const Value t257645[] = {get(b_108239, NM(1283), SITE(166751))}; invoke(t257644, NM(307), SITE(166752), t257645, uint32_t(1)); }); });
(void)({ const Value t257646 = self; ({ const Value t257647[] = {get(G.SAY4_5201, NM(3905), SITE(166753)), listed({get(b_108239, NM(1283), SITE(166754)), ({ const Value t257648[] = {({ const Value t257649 = get(b_108239, NM(502), SITE(166755)); truthy(t257649) ? t257649 : Value(0.0); }), Value(10000.0)}; call(G.r_5218, undefined, t257648, uint32_t(2)); }), Value((truthy(({ const Value t257651 = ({ const Value t257650 = get(b_108239, NM(1062), SITE(166756)); !truthy(t257650) ? t257650 : get(W9_108236, NM(2253), SITE(166757)); }); !truthy(t257651) ? t257651 : Value(!equal(get(b_108239, NM(502), SITE(166758)), null)); })) ? 2.0 : 0.0)), ({ const Value t257652[] = {({ const Value t257653 = get(b_108239, NM(13), SITE(166759)); truthy(t257653) ? t257653 : Value(0.0); })}; call(G.r_5218, undefined, t257652, uint32_t(1)); }), ({ const Value t257654[] = {get(b_108239, NM(2033), SITE(166760))}; call(G.r_5218, undefined, t257654, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t257655 = G.OUTS_5214; ({ const Value t257656[] = {get(b_108239, NM(143), SITE(166761))}; invoke(t257655, NM(229), SITE(166762), t257656, uint32_t(1)); }); }))))})}; invoke(t257646, NM(1173), SITE(166763), t257647, uint32_t(2)); }); });
}
}
if (((num(c2_108234) - num(get(self, NM(3898), SITE(166764)))) > 28.0)) {
{
(void)({ const Value t257657 = c2_108234; set(self, NM(3898), t257657, SITE(166765)); t257657; });
Value l_108240 = ({ Arr* t257658 = array(5); t257658->push(get(self, NM(80), SITE(166766))); t257658->push(({ const Value t257659[] = {c2_108234, Value(10.0)}; call(G.r_5218, undefined, t257659, uint32_t(2)); })); t257658->push(Value((equal(get(W9_108236, NM(1912), SITE(166768)), TX(2896)) ? 1.0 : (equal(get(W9_108236, NM(1912), SITE(166767)), TX(2895)) ? 2.0 : 0.0)))); t257658->push(Value(0.0)); spread(t257658, ({ const Value t257660 = self; ({ const Value t257661[] = {H7_108231, mine7_108237, get(self, NM(791), SITE(166769))}; invoke(t257660, NM(1494), SITE(166770), t257661, uint32_t(3)); }); })); Value{t257658}; });
double n3_108241 = 1.0;
if (truthy(get(self, NM(2415), SITE(166771)))) {
for (Walk t257662(get(H7_108231, NM(2166), SITE(166772))); t257662.next();) { Value b_108242 = t257662.now();
{
(void)({ const Value t257664 = (({ Value t257663 = get(b_108242, NM(3763), SITE(166775)); equal(t257663, ({ 0.0; undefined; })); }) ? get(b_108242, NM(296), SITE(166773)) : get(b_108242, NM(3763), SITE(166774))); set(b_108242, NM(3763), t257664, SITE(166776)); t257664; });
double a2_108243 = ({ double t257667 = ({ Value t257665 = get(b_108242, NM(296), SITE(166777)); (num(t257665) - num(get(b_108242, NM(3763), SITE(166778)))); }); (t257667 / Jmax(0.02, ((num(c2_108234) - num(({ const Value t257666 = get(b_108242, NM(3913), SITE(166779)); !t257666.none() ? t257666 : Value((num(c2_108234) - 33.0)); }))) / 1000.0))); });
(void)({ const Value t257668 = get(b_108242, NM(296), SITE(166780)); set(b_108242, NM(3763), t257668, SITE(166781)); t257668; });
(void)({ const Value t257669 = c2_108234; set(b_108242, NM(3913), t257669, SITE(166782)); t257669; });
(void)({ const Value t257670 = l_108240; ({ Arr* t257671 = array(1); spread(t257671, ({ const Value t257672 = self; ({ const Value t257673[] = {H7_108231, b_108242, Value(a2_108243)}; invoke(t257672, NM(1494), SITE(166783), t257673, uint32_t(3)); }); })); const Value t257671r = invoke(t257670, NM(2), SITE(166784), t257671->a, uint32_t(t257671->n)); keep(t257671); t257671r; }); });
(n3_108241 = (n3_108241 + 1.0));
}
}
}
(void)({ const double t257674 = n3_108241; put(l_108240, Value(3.0), Value(t257674)); t257674; });
(void)({ const Value t257675 = get(self, NM(153), SITE(166785)); ({ const Value t257676[] = {Value(0.0), l_108240}; invoke(t257675, NM(234), SITE(166786), t257676, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(2415), SITE(166787)))) {
(void)({ const Value t257677 = self; ({ const Value t257678[] = {H7_108231, c2_108234}; invoke(t257677, NM(827), SITE(166788), t257678, uint32_t(2)); }); });
}
return undefined;
}
// clamp24 156987
Value w18353(const Call& c) { (void)c;     Value x_108252 = c[0]; Value t257728 = c[1]; if (t257728.undef()) t257728 = Value(0.0); Value a2_108253 = t257728; Value t257729 = c[2]; if (t257729.undef()) t257729 = Value(1.0); Value b_108254 = t257729; 
return (less(x_108252, a2_108253, 0) ? a2_108253 : (less(x_108252, b_108254, 1) ? b_108254 : x_108252));
}
// function 158258
Value w18472(const Call& c) { (void)c;   const Value line10_108795 = c.fn->held_()[0]; const Value esc4_108796 = c.fn->held_()[1];  Value w_108806 = c[0]; Value k_108807 = c[1]; 
return ({ const Value t259248[] = {add(TX(12309), k_108807), ({ const Value t259249[] = {w_108806}; call(esc4_108796, undefined, t259249, uint32_t(1)); }), f18470(glue({TX(14335), k_108807, TX(115), ({ const Value t259250[] = {w_108806}; call(esc4_108796, undefined, t259250, uint32_t(1)); })}), TX(5139), Value(1.0))}; call(line10_108795, undefined, t259248, uint32_t(3)); });
}
// roar 158467
Value w18494(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108903 = c[0]; 
return ({ const bool t259503 = ({ Value t259500 = get(c2_108903, NM(2861), SITE(168707)); equal(t259500, Value(G.RUN5_5302)); }); t259503 ? Value(t259503) : ({ const bool t259502 = ({ Value t259501 = get(c2_108903, NM(2861), SITE(168708)); less(t259501, Value(G.RUN5_5302), 0); }); !t259502 ? Value(t259502) : get(get(get(c2_108903, NM(219), SITE(168709)), NM(2236), SITE(168710)), NM(3975), SITE(168711)); }); });
}
// react 159070
Value w18535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_109019 = c[0]; Value g_109020 = c[1]; Value o_109021 = c[2]; 
if (((less(get(self, NM(3977), SITE(169416)), Value(0.15), 0) && less(pri_109019, Value(3.0), 0)) && ({ Value t260265 = ({ const Value t260264 = self; invoke(t260264, NM(1383), SITE(169417), nullptr, uint32_t(0)); }); less(t260265, Value((num(get(self, NM(3977), SITE(169418))) / 0.15)), 1); }))) {
return undefined;
}
return ({ const Value t260266 = self; ({ const Value t260267[] = {pri_109019, g_109020, o_109021}; invoke(t260266, NM(1103), SITE(169419), t260267, uint32_t(3)); }); });
}
// fade 159374
Value w18587(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_109184 = c[0]; Value to2_109185 = c[1]; Value s2_109186 = c[2]; Value end2_109187 = c[3]; 
if (!truthy(({ Value t260841; t260841 = ({ const Value t260842 = b_109184; if (t260842.none()) goto L260840; get(t260842, NM(870), SITE(169983)); }); L260840: t260841; }))) {
{
if (truthy(b_109184)) {
(void)({ const bool t260843 = true; set(b_109184, NM(2360), Value(t260843), SITE(169984)); t260843; });
}
return undefined;
}
}
Value a2_109188 = get(get(self, NM(2205), SITE(169985)), NM(4023), SITE(169986));
(void)({ const Value t260844 = get(get(b_109184, NM(870), SITE(169987)), NM(870), SITE(169988)); ({ const Value t260845[] = {to2_109185, a2_109188, Value(Jmax(0.02, (num(s2_109186) / 3.0)))}; invoke(t260844, NM(4025), SITE(169989), t260845, uint32_t(3)); }); });
if (truthy(end2_109187)) {
{ try {
(void)({ const Value t260847 = get(b_109184, NM(1061), SITE(169990)); ({ const Value t260848[] = {add(a2_109188, Value((num(s2_109186) * 1.6)))}; invoke(t260847, NM(1150), SITE(169991), t260848, uint32_t(1)); }); });
}
 catch (Thrown& t260846) { (void)t260846; 
} }
}
return undefined;
}
// function 159507
Value w18606(const Call& c) { (void)c;     Value e_109242 = c[0]; 
return Value(({ double t261059 = ({ double t261058 = ({ Value t261055 = ({ const Value t261051 = e_109242; ({ const Value t261052[] = {TX(2054), TX(179), TX(14434)}; invoke(t261051, NM(81), SITE(170178), t261052, uint32_t(3)); }); }); (num(t261055) * ({ double t261054 = ({ double t261053 = (num(get(e_109242, NM(4061), SITE(170179))) * 1.6); (t261053 + (num(get(e_109242, NM(426), SITE(170180))) * 1.8)); }); (t261054 + (0.12 * num(get(e_109242, NM(576), SITE(170181))))); })); }); (t261058 * num(({ const Value t261056 = e_109242; ({ const Value t261057[] = {Value(50.0), Value(195.0)}; invoke(t261056, NM(678), SITE(170182), t261057, uint32_t(2)); }); }))); }); (t261059 * double(less(get(e_109242, NM(140), SITE(170183)), Value(1800.0), 0))); }));
}
// function 159515
Value w18614(const Call& c) { (void)c;     Value e_109250 = c[0]; 
return Value(({ double t261136 = (({ Value t261135 = ({ Value t261132 = ({ const Value t261128 = e_109250; ({ const Value t261129[] = {TX(492)}; invoke(t261128, NM(81), SITE(170213), t261129, uint32_t(1)); }); }); add(t261132, ({ const Value t261130 = e_109250; ({ const Value t261131[] = {Value(350.0)}; invoke(t261130, NM(450), SITE(170214), t261131, uint32_t(1)); }); })); }); (num(t261135) * num(({ const Value t261133 = e_109250; ({ const Value t261134[] = {Value(0.0), Value(5.0)}; invoke(t261133, NM(651), SITE(170215), t261134, uint32_t(2)); }); }))); }) * 0.7); (t261136 * double(less(get(e_109250, NM(140), SITE(170216)), Value(1700.0), 0))); }));
}
// function 159591
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_109322 = c[0]; 
return Value((({ Value t261659 = ({ const Value t261658[] = {e_109322, TX(13074), TX(622), TX(14452)}; call(G.at16_5324, undefined, t261658, uint32_t(4)); }); (num(t261659) * num(get(e_109322, NM(607), SITE(170471)))); }) * 0.4));
}
// function 159617
Value w18710(const Call& c) { Globals& G = *now_; (void)c;     Value e_109346 = c[0]; 
return Value((({ Value t261798 = ({ Value t261796 = ({ const Value t261793 = e_109346; ({ const Value t261794[] = {TX(34)}; invoke(t261793, NM(81), SITE(170545), t261794, uint32_t(1)); }); }); add(t261796, ({ const Value t261795[] = {e_109346, TX(13265)}; call(G.at16_5324, undefined, t261795, uint32_t(2)); })); }); (num(t261798) * num(({ Value t261797 = get(e_109346, NM(576), SITE(170546)); add(t261797, Value((0.5 * num(get(e_109346, NM(426), SITE(170547)))))); }))); }) * 0.35));
}
// function 159647
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109372 = c[0]; 
return Value((({ double t262014 = ({ Value t262012 = ({ Value t262010 = ({ const Value t262006 = e_109372; ({ const Value t262007[] = {Value(1800.0)}; invoke(t262006, NM(450), SITE(170638), t262007, uint32_t(1)); }); }); add(t262010, Value((0.5 * num(({ const Value t262008 = e_109372; ({ const Value t262009[] = {TX(492)}; invoke(t262008, NM(81), SITE(170639), t262009, uint32_t(1)); }); }))))); }); (num(t262012) * num(({ const Value t262011[] = {e_109372}; call(G.work_5327, undefined, t262011, uint32_t(1)); }))); }); (t262014 * num(({ const Value t262013[] = {get(e_109372, NM(490), SITE(170640)), Value((-4.0)), Value(3.0)}; call(G.up3_5322, undefined, t262013, uint32_t(3)); }))); }) * 0.5));
}
// function 159720
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109443 = c[0]; 
return Value(({ Value t262456 = ({ const Value t262454[] = {e_109443}; call(G.eve5_5340, undefined, t262454, uint32_t(1)); }); (num(t262456) * num(({ const Value t262455[] = {e_109443}; call(G.dry5_5338, undefined, t262455, uint32_t(1)); }))); }));
}
// function 159825
Value w18854(const Call& c) { (void)c;     Value e_109498 = c[0]; 
return Value((({ double t262721 = ({ double t262718 = ({ double t262715 = ({ double t262714 = (equal(get(e_109498, NM(104), SITE(170968)), TX(56)) ? 1.0 : double(equal(get(e_109498, NM(650), SITE(170967)), TX(622)))); (t262714 * num(({ const Value t262712 = e_109498; ({ const Value t262713[] = {TX(14439), TX(179)}; invoke(t262712, NM(81), SITE(170969), t262713, uint32_t(2)); }); }))); }); (t262715 * double(less(get(e_109498, NM(140), SITE(170970)), Value(2350.0), 0))); }); (t262718 * num(({ const Value t262716 = e_109498; ({ const Value t262717[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t262716, NM(678), SITE(170971), t262717, uint32_t(3)); }); }))); }); (t262721 * num(add(({ const Value t262719 = e_109498; ({ const Value t262720[] = {Value((-6.0)), Value(0.0)}; invoke(t262719, NM(651), SITE(170972), t262720, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 159917
Value w18939(const Call& c) { (void)c;     Value e_109583 = c[0]; 
return Value((({ Value t263285 = ({ Value t263282 = ({ Value t263281 = get(e_109583, NM(607), SITE(171285)); add(t263281, Value((0.5 * num(get(e_109583, NM(426), SITE(171286)))))); }); add(t263282, Value((0.5 * num(get(e_109583, NM(4061), SITE(171287)))))); }); (num(t263285) * num(({ const Value t263283 = e_109583; ({ const Value t263284[] = {TX(14446)}; invoke(t263283, NM(81), SITE(171288), t263284, uint32_t(1)); }); }))); }) * 0.8));
}
// function 159926
Value w18954(const Call& c) { (void)c;     Value e_109598 = c[0]; 
return Value(({ double t263418 = ({ Value t263415 = ({ Value t263412 = get(e_109598, NM(607), SITE(171356)); add(t263412, Value((0.6 * num(get(e_109598, NM(426), SITE(171357)))))); }); (num(t263415) * num(({ const Value t263413 = e_109598; ({ const Value t263414[] = {TX(2100)}; invoke(t263413, NM(81), SITE(171358), t263414, uint32_t(1)); }); }))); }); (t263418 * num(add(Value(0.4), ({ const Value t263416 = e_109598; ({ const Value t263417[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t263416, NM(678), SITE(171359), t263417, uint32_t(3)); }); })))); }));
}
// height 163717
Value f19397(Value X_111339, Value s2_111335, Value H7_111336, Value w_111334) { Globals& G = *now_; 
Value u_111340 = ({ const Value t269353[] = {Value((less(X_111339, s2_111335, 0) ? ((num(s2_111335) - 500.0) - num(X_111339)) : ((num(X_111339) - num(s2_111335)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t269353, uint32_t(3)); });
return (less(u_111340, Value(0.0), 2) ? H7_111336 : ({ const Value t269354[] = {H7_111336, ({ const Value t269355 = w_111334; ({ const Value t269356[] = {X_111339}; invoke(t269355, NM(42), SITE(176637), t269356, uint32_t(1)); }); }), u_111340}; call(G.mix3_265, undefined, t269354, uint32_t(3)); }));
}
Value w19397(const Call& c) { (void)c; const Value s2_111335 = c.fn->held_()[0]; const Value H7_111336 = c.fn->held_()[1]; const Value w_111334 = c.fn->held_()[2]; return Value(f19397(c[0], s2_111335, H7_111336, w_111334)); }
// ask 165036
Value w19545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_112125 = c[0]; 
return (!truthy(get(self, NM(664), SITE(178066))) ? null : (less(get(self, NM(550), SITE(178065)), Value(120.0), 1) ? Value(false) : ({ const Value t270958 = get(self, NM(2454), SITE(178063)); ({ const Value t270959[] = {side8_112125}; invoke(t270958, NM(774), SITE(178064), t270959, uint32_t(1)); }); })));
}
// let 165992
Value w19616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272184 = Value(object()); set(self, NM(2526), t272184, SITE(179276)); t272184; });
return undefined;
}
// constructor 166494
Value w19659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273004 = Value(object()); set(self, NM(2238), t273004, SITE(180033)); t273004; });
(void)({ const double t273005 = 0.0; set(self, NM(2437), Value(t273005), SITE(180034)); t273005; });
(void)({ const bool t273006 = false; set(self, NM(590), Value(t273006), SITE(180035)); t273006; });
(void)({ const double t273007 = 0.0; set(self, NM(126), Value(t273007), SITE(180036)); t273007; });
(void)({ const double t273009 = ({ const double t273008 = 0.0; set(self, NM(4192), Value(t273008), SITE(180037)); t273008; }); set(self, NM(245), Value(t273009), SITE(180038)); t273009; });
(void)({ const Value t273010 = construct(G.Rough_5514, nullptr, uint32_t(0)); set(self, NM(92), t273010, SITE(180039)); t273010; });
(void)({ const double t273011 = 0.0; set(self, NM(1851), Value(t273011), SITE(180040)); t273011; });
(void)({ const Value t273012 = construct(G.Jolt_5535, nullptr, uint32_t(0)); set(self, NM(3179), t273012, SITE(180041)); t273012; });
return self;
}
// X 167629
Value w19761(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_113181 = c.fn->held_()[0]; const double half6_113186 = num(c.fn->held_()[1]); const Value k_113183 = c.fn->held_()[2];  Value m4_113191 = c[0]; 
return add(px3_113181, Value((({ Value t275327 = add(Value(half6_113186), m4_113191); (num(t275327) - num(get(self, NM(1911), SITE(182938)))); }) * num(k_113183))));
}
// crooked 168128
double f19821(Value v_113388) { Globals& G = *now_; 
return ({ double t275608 = (-G.SLANT_5559); Jmax(t275608, Jmin(G.SLANT_5559, num(v_113388))); });
}
// tease 171137
Value w20054(const Call& c) { (void)c;      
return TX(14980);
}
// act 171719
Value w20225(const Call& c) { (void)c;     Value x_114505 = c[0]; Value k_114506 = c[1]; Value D11_114507 = c[2]; 
(void)({ const Value t278548 = TX(2593); set(get(get(x_114505, NM(103), SITE(186157)), NM(2197), SITE(186158)), NM(101), t278548, SITE(186159)); t278548; });
(void)({ const double t278549 = 1.0; set(get(x_114505, NM(116), SITE(186160)), NM(2215), Value(t278549), SITE(186161)); t278549; });
(void)({ const Value t278550 = D11_114507; ({ const Value t278551[] = {get(x_114505, NM(103), SITE(186162))}; invoke(t278550, NM(2729), SITE(186163), t278551, uint32_t(1)); }); });
return undefined;
}
// ask 171808
Value w20247(const Call& c) { (void)c;     Value x_114536 = c[0]; 
return listed({TX(2), (truthy(get(get(x_114536, NM(116), SITE(186225)), NM(845), SITE(186226))) ? listed({listed({TX(14939), TX(15771), TX(15772)}), listed({TX(9), TX(15773), TX(15774)})}) : listed({listed({TX(9), TX(15775), TX(15776)}), listed({TX(14939), TX(15777), TX(15778)})}))});
}
// open8 171957
Value w20301(const Call& c) { (void)c;     Value x_114581 = c[0]; 
return ({ const Value t278606 = listed({TX(3237), TX(2593)}); ({ const Value t278607[] = {({ Value t278609; t278609 = ({ const Value t278610 = get(get(x_114581, NM(103), SITE(186325)), NM(2197), SITE(186326)); if (t278610.none()) goto L278608; get(t278610, NM(101), SITE(186327)); }); L278608: t278609; })}; invoke(t278606, NM(443), SITE(186328), t278607, uint32_t(1)); }); });
}
// ok 172214
Value w20325(const Call& c) { (void)c;     Value q2_114607 = c[0]; 
return Value((less(get(get(q2_114607, NM(997), SITE(186362)), NM(126), SITE(186363)), Value(5.0), 3) && !equal(get(q2_114607, NM(1913), SITE(186364)), TX(2651))));
}
// The 172564
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value i_114664 = c[0]; Value lent2_114665 = c[1]; 
return ({ const Value t278690 = ({ const bool t278688 = !truthy(lent2_114665); !t278688 ? Value(t278688) : ({ const Value t278687[] = {i_114664}; call(G.given_5725, undefined, t278687, uint32_t(1)); }); }); truthy(t278690) ? t278690 : add(TX(3209), ({ const Value t278689[] = {i_114664}; call(G.carName_5724, undefined, t278689, uint32_t(1)); })); });
}
// whoHas 175491
Value w20774(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115456 = c[0]; Value c2_115457 = c[1]; 
return (({ Value t280839 = ({ Value t280837; t280837 = ({ const Value t280838 = get(c2_115457, NM(81), SITE(188065)); if (t280838.none()) goto L280836; element(t280838, 1.0); }); L280836: t280837; }); equal(t280839, get(c2_115457, NM(143), SITE(188066))); }) ? glue({get(({ Value t280835 = G.HANDS_5752; element(t280835, element(get(c2_115457, NM(81), SITE(188063)), 0.0)); }), NM(91), SITE(188064)), TX(16283)}) : TX(16284));
}
// function 175594
Value w20831(const Call& c) { (void)c;     Value x_115584 = c[0]; 
return element(x_115584, 1.0);
}
// function 175625
Value w20860(const Call& c) { (void)c;   const Value c2_115594 = c.fn->held_()[0]; const Value gone2_115598 = c.fn->held_()[1];  Value f3_115635 = c[0]; 
return ({ const Value t281861 = listed({TX(3154), TX(3160)}); ({ const Value t281862[] = {Value(function(w20861, "", 1, {c2_115594, f3_115635, gone2_115598}, 2))}; invoke(t281861, NM(16), SITE(189098), t281862, uint32_t(1)); }); });
}
// order 175663
Value w20882(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115672 = c[0]; Box* i_115673 = box(c[1]); 
if (looseEqual(i_115673->v, null)) {
return made(SHAPE(2892), {TX(16605), TX(16606), TX(16607), listed({TX(3945)}), ({ const Value t281965 = ({ const Value t281963 = ({ const Value t281961 = ({ const Value t281959 = ({ const Value t281957 = global(NM(50), SITE(189196)); ({ const Value t281958[] = {G.CARS6_5718}; invoke(t281957, NM(112), SITE(189197), t281958, uint32_t(1)); }); }); ({ const Value t281960[] = {global(NM(305), SITE(189198))}; invoke(t281959, NM(16), SITE(189199), t281960, uint32_t(1)); }); }); ({ const Value t281962[] = {Value(function(w20883, "", 1, {s2_115672}, 2))}; invoke(t281961, NM(70), SITE(189200), t281962, uint32_t(1)); }); }); ({ const Value t281964[] = {Value(function(w20884, "", 2, {}, 2))}; invoke(t281963, NM(78), SITE(189201), t281964, uint32_t(1)); }); }); ({ const Value t281966[] = {Value(function(w20885, "", 1, {s2_115672}, 2))}; invoke(t281965, NM(16), SITE(189202), t281966, uint32_t(1)); }); })});
}
(void)(i_115673->v = Value(num(i_115673->v)));
Value p_115674 = ({ const Value t281967[] = {s2_115672, i_115673->v}; call(G.newPrice_5799, undefined, t281967, uint32_t(2)); });
return made(SHAPE(2889), {TX(16605), glue({TX(16608), ({ const Value t281968[] = {i_115673->v}; call(G.carName_5724, undefined, t281968, uint32_t(1)); })}), glue({({ const Value t281969[] = {p_115674}; call(G.money_5707, undefined, t281969, uint32_t(1)); }), TX(16609)}), i_115673->v, Value(0.0), listed({TX(16605)}), listed({made(SHAPE(2890), {i_115673->v, TX(2), ({ const Value t281971 = ({ Value t281970 = G.PAINTS_371; element(t281970, i_115673->v); }); ({ const Value t281972[] = {Value(function(w20886, "", 2, {Value(reinterpret_cast<uint64_t>(i_115673), 0), p_115674, s2_115672}, 2))}; invoke(t281971, NM(16), SITE(189203), t281972, uint32_t(1)); }); })})})});
}
// won 176094
Value w20992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_115931 = c[0]; 
Value run9_115932 = get(self, NM(617), SITE(190224));
return (truthy(({ Value t282763; t282763 = ({ const Value t282764 = run9_115932; if (t282764.none()) goto L282762; get(t282764, NM(2196), SITE(190232)); }); L282762: t282763; })) ? ({ const Value t282761[] = {made(SHAPE(916), {get(res_115931, NM(1591), SITE(190225)), get(res_115931, NM(2090), SITE(190226)), get(run9_115932, NM(2291), SITE(190227))}), get(run9_115932, NM(2196), SITE(190228)), made(SHAPE(965), {get(run9_115932, NM(2290), SITE(190229)), get(run9_115932, NM(1134), SITE(190230)), get(run9_115932, NM(211), SITE(190231))})}; call(G.decide_8251, undefined, t282761, uint32_t(3)); }) : null);
}
// function 176126
Value w20997(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_115954 = c.fn->held_()[0];   
return ({ const Value t282854 = get(self, NM(221), SITE(190322)); !truthy(t282854) ? t282854 : ({ const Value t282852 = host5_115954; ({ const Value t282853[] = {TX(1597), made(SHAPE(119), {Value(true)})}; invoke(t282852, NM(2528), SITE(190323), t282853, uint32_t(2)); }); }); });
}
// PLACES 178628
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6131;
}
// function 179231
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116867 = c[0]; 
return ({ const Value t285159[] = {p3_116867, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t285159, uint32_t(3)); });
}
// truth 180674
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value d_117446 = c[0]; 
return made(SHAPE(2964), {TX(17209), listed({({ Obj* t286873 = object(6); copyInto(t286873, d_117446); t286873->put(NM(673), TX(2385)); t286873->put(NM(1136), TX(3335)); t286873->put(NM(488), Value(18.2)); t286873->put(NM(754), Value(0.0)); t286873->put(NM(1103), Value(function(w21651, "play", 1, {d_117446}, 2))); Value{t286873}; }), ({ Value t286878 = made(SHAPE(1048), {({ Obj* t286874 = object(6); copyInto(t286874, d_117446); t286874->put(NM(673), TX(17166)); t286874->put(NM(495), Value(5.0)); t286874->put(NM(1223), Value(1.0)); t286874->put(NM(488), Value(15.0)); t286874->put(NM(1103), G.corner4_8370); Value{t286874}; }), ({ Obj* t286875 = object(5); copyInto(t286875, d_117446); t286875->put(NM(673), TX(17180)); t286875->put(NM(495), Value(19.0)); t286875->put(NM(488), Value(2.0)); t286875->put(NM(1103), G.ditched_8373); Value{t286875}; }), ({ Obj* t286876 = object(5); copyInto(t286876, d_117446); t286876->put(NM(673), TX(3653)); t286876->put(NM(495), Value(19.0)); t286876->put(NM(488), Value(15.0)); t286876->put(NM(1103), G.landed_8371); Value{t286876}; }), ({ Obj* t286877 = object(6); copyInto(t286877, d_117446); t286877->put(NM(673), TX(12309)); t286877->put(NM(495), Value(1.0)); t286877->put(NM(1223), Value(0.0)); t286877->put(NM(488), Value(20.0)); t286877->put(NM(1103), G.caught_8372); Value{t286877}; })}); element(t286878, get(d_117446, NM(152), SITE(193337))); }), ({ Obj* t286879 = object(6); copyInto(t286879, d_117446); t286879->put(NM(673), TX(2385)); t286879->put(NM(1136), TX(3335)); t286879->put(NM(488), Value(18.3)); t286879->put(NM(754), Value(0.0)); t286879->put(NM(1103), Value(function(w21652, "play", 1, {d_117446}, 2))); Value{t286879}; })})});
}
// function 182204
Value w21737(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117672 = c[0]; 
const Value t287228 = c2_117672; needObject(t287228); Value P15_117673 = get(t287228, NM(876), SITE(193569)); Value w_117674 = ({ const Value t287229[] = {TX(3158), get(P15_117673, NM(715), SITE(193570))}; construct(G.Way2_6034, t287229, uint32_t(2)); });
(void)({ const Value t287234 = ({ const Value t287232 = ({ const Value t287230 = w_117674; ({ const Value t287231[] = {Value(1.0)}; invoke(t287230, NM(169), SITE(193571), t287231, uint32_t(1)); }); }); ({ const Value t287233[] = {TX(1382), Value(1.4)}; invoke(t287232, NM(1131), SITE(193572), t287233, uint32_t(2)); }); }); ({ const Value t287235[] = {Value((num(get(P15_117673, NM(61), SITE(193573))) - 0.28))}; invoke(t287234, NM(1127), SITE(193574), t287235, uint32_t(1)); }); });
Value t1_117675 = get(w_117674, NM(174), SITE(193575));
(void)({ const Value t287240 = ({ const Value t287238 = ({ const Value t287236 = w_117674; ({ const Value t287237[] = {Value(1.0)}; invoke(t287236, NM(169), SITE(193576), t287237, uint32_t(1)); }); }); ({ const Value t287239[] = {TX(1209), Value(1.2)}; invoke(t287238, NM(1131), SITE(193577), t287239, uint32_t(2)); }); }); ({ const Value t287241[] = {TX(17236), Value(0.9)}; invoke(t287240, NM(1131), SITE(193578), t287241, uint32_t(2)); }); });
double hit3_117676 = (num(get(w_117674, NM(174), SITE(193579))) - 0.3);
(void)({ const Value t287248 = ({ const Value t287246 = ({ const Value t287244 = ({ const Value t287242 = w_117674; ({ const Value t287243[] = {TX(1209), Value(2.0)}; invoke(t287242, NM(1131), SITE(193580), t287243, uint32_t(2)); }); }); ({ const Value t287245[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t287244, NM(1131), SITE(193581), t287245, uint32_t(3)); }); }); ({ const Value t287247[] = {get(P15_117673, NM(715), SITE(193582))}; invoke(t287246, NM(1127), SITE(193583), t287247, uint32_t(1)); }); }); invoke(t287248, NM(101), SITE(193584), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117674, NM(174), SITE(193585)), listed({listed({Value((num(t1_117675) - 0.6)), TX(3158), TX(17237)}), listed({Value((hit3_117676 + 0.8)), TX(3158), TX(17238)})}), listed({listed({Value(hit3_117676), TX(4246), Value((-3.0)), Value(0.8)}), listed({Value((hit3_117676 + 0.02)), TX(17239), Value(0.0), Value(0.8)})}), Value(function(w21738, "at", 1, {w_117674, Value(hit3_117676)}, 0))});
}
// at 182416
Value w21805(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117868 = c.fn->held_()[0];  Value t_117869 = c[0]; 
return made(SHAPE(2945), {({ const Value t287732 = w_117868; ({ const Value t287733[] = {t_117869}; invoke(t287732, NM(81), SITE(193977), t287733, uint32_t(1)); }); }), made(SHAPE(2996), {Value((0.06 * (1.0 - num(({ const Value t287734[] = {t_117869, Value(2.0), Value(3.0)}; call(G.S40_6278, undefined, t287734, uint32_t(3)); })))))})});
}
// function 183026
Value w21905(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_118079 = c.fn->held_()[0];  Value k_118104 = c[0]; 
return ({ const Value t288389[] = {({ const Value t288390 = get(s2_118079, NM(3976), SITE(194551)); truthy(t288390) ? t288390 : Value(object()); }), k_118104}; call(G.takes_6314, undefined, t288389, uint32_t(2)); });
}
// function 183977
Value w22061(const Call& c) { (void)c;   const Value next3_118562 = c.fn->held_()[0];  Value c3_118573 = c[0]; 
return Value((!truthy(get(c3_118573, NM(2167), SITE(196306))) && !truthy(({ const Value t290141 = get(next3_118562, NM(1508), SITE(196307)); ({ const Value t290142[] = {Value(function(w22062, "", 1, {c3_118573}, 2))}; invoke(t290141, NM(73), SITE(196308), t290142, uint32_t(1)); }); }))));
}
// function 183999
Value w22069(const Call& c) { (void)c;   const Value id_118580 = c.fn->held_()[0];  Value q2_118586 = c[0]; 
return Value(({ Value t290170 = get(q2_118586, NM(80), SITE(196338)); equal(t290170, Value(num(id_118580))); }));
}
// card3 184167
Value w22089(const Call& c) { (void)c;     Value p_118647 = c[0]; Value x_118648 = c[1]; Value y_118649 = c[2]; Value w_118650 = c[3]; Value l_118651 = c[4]; Value t290341 = c[5]; if (t290341.undef()) t290341 = Value(0.0); Value tilt2_118652 = t290341; 
return ({ const Value t290342 = p_118647; ({ const Value t290343[] = {x_118648, y_118649, Value(function(w22090, "", 1, {w_118650, l_118651}, 2)), tilt2_118652}; invoke(t290342, NM(664), SITE(196510), t290343, uint32_t(4)); }); });
}
// sold 184377
Value w22133(const Call& c) { (void)c;     Value d_118749 = c[0]; 
return made(SHAPE(2964), {(equal(get(d_118749, NM(425), SITE(196617)), TX(4879)) ? TX(17372) : TX(17373)), listed({made(SHAPE(3041), {TX(2385), TX(3335), get(d_118749, NM(495), SITE(196618)), get(d_118749, NM(1223), SITE(196619)), get(d_118749, NM(2121), SITE(196620)), get(d_118749, NM(1455), SITE(196621)), Value(14.5), Value(0.0), Value(function(w22134, "play", 1, {d_118749}, 2))})})});
}
// function 185484
Value w22286(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119326 = c.fn->held_()[0]; const double rear2_119329 = num(c.fn->held_()[1]); const Value r4_119330 = c.fn->held_()[2]; const double a2_119328 = num(c.fn->held_()[3]); const Value c2_119325 = c.fn->held_()[4];  Value p2_119332 = c[0]; 
if (truthy(get(w_119326, NM(446), SITE(197514)))) {
(void)({ const Value t291955 = p2_119332; ({ const Value t291956[] = {get(w_119326, NM(477), SITE(197515)), Value(0.0), Value(function(w22287, "", 1, {w_119326}, 2))}; invoke(t291955, NM(664), SITE(197516), t291956, uint32_t(3)); }); });
}
(void)({ const Value t291957 = p2_119332; ({ const Value t291958[] = {Value((rear2_119329 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t291957, NM(239), SITE(197517), t291958, uint32_t(4)); }); });
(void)({ const Value t291959[] = {p2_119332, Value(rear2_119329), Value(0.0), Value(function(w22288, "", 2, {r4_119330, Value(a2_119328), c2_119325, w_119326}, 2))}; call(G.px2_6400, undefined, t291959, uint32_t(4)); });
return undefined;
}
// wall 185926
Value w22344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292527 = self; needObject(t292527); Value L5_119504 = get(t292527, NM(207), SITE(198069)); Value w_119505 = get(t292527, NM(4), SITE(198070)); Value pd_119506 = get(t292527, NM(4182), SITE(198071)); double s2_119507 = ({ double t292528 = (1700.0 / (num(w_119505) * num(pd_119506))); Jmin(t292528, num((truthy(get(self, NM(433), SITE(198073))) ? Value(1.0) : get(L5_119504, NM(2), SITE(198072))))); }); Value c2_119508 = ({ const Value t292529 = self; ({ const Value t292530[] = {Value(((num(w_119505) * num(pd_119506)) * s2_119507)), Value(((num(get(L5_119504, NM(790), SITE(198074))) * num(pd_119506)) * s2_119507))}; invoke(t292529, NM(1618), SITE(198075), t292530, uint32_t(2)); }); }); Value x_119509 = ({ const Value t292531 = c2_119508; ({ const Value t292532[] = {TX(20)}; invoke(t292531, NM(43), SITE(198076), t292532, uint32_t(1)); }); }); Value P15_119510 = get(L5_119504, NM(2939), SITE(198077)); Value R6_119511 = ({ const Value t292533[] = {Value(5.0)}; call(G.rng8_6453, undefined, t292533, uint32_t(1)); }); Value r4_119512 = get(L5_119504, NM(673), SITE(198078));
(void)({ const Value t292534 = x_119509; ({ const Value t292535[] = {Value((num(pd_119506) * s2_119507)), Value((num(pd_119506) * s2_119507))}; invoke(t292534, NM(188), SITE(198079), t292535, uint32_t(2)); }); });
(void)({ const Value t292536 = TX(17606); set(x_119509, NM(27), t292536, SITE(198080)); t292536; });
(void)({ const Value t292537 = x_119509; ({ const Value t292538[] = {Value(0.0), Value(0.0), w_119505, get(L5_119504, NM(790), SITE(198081))}; invoke(t292537, NM(46), SITE(198082), t292538, uint32_t(4)); }); });
{ double a2_119522 = 0.0;
for (; less(Value(a2_119522), w_119505, 0); (void)(a2_119522 = ({ double t292539 = a2_119522; (t292539 + (num(r4_119512) * 0.11)); }))) {
{
(void)({ const Value t292541 = TX(17607); set(x_119509, NM(27), t292541, SITE(198083)); t292541; });
(void)({ const Value t292542 = x_119509; ({ const Value t292543[] = {Value(a2_119522), Value(0.0), Value((num(r4_119512) * 0.05)), get(L5_119504, NM(790), SITE(198084))}; invoke(t292542, NM(46), SITE(198085), t292543, uint32_t(4)); }); });
}
} }
{ double i_119523 = 0.0;
for (; ({ double t292545 = i_119523; (t292545 < ((num(w_119505) * num(get(L5_119504, NM(790), SITE(198086)))) / 900.0)); }); (i_119523 = (i_119523 + 1.0))) {
{
(void)({ const Value t292546 = (less(call(R6_119511, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17608) : TX(17609)); set(x_119509, NM(27), t292546, SITE(198087)); t292546; });
(void)({ const Value t292547 = x_119509; ({ const Value t292548[] = {Value((num(call(R6_119511, undefined, nullptr, uint32_t(0))) * num(w_119505))), Value(({ Value t292549 = call(R6_119511, undefined, nullptr, uint32_t(0)); (num(t292549) * num(get(L5_119504, NM(790), SITE(198088)))); })), Value((2.0 + (5.0 * num(call(R6_119511, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t292547, NM(46), SITE(198089), t292548, uint32_t(4)); }); });
}
} }
double q2_119513 = (num(r4_119512) * 0.1); Value y02_119514 = ({ Value t292551 = ({ Value t292550 = get(P15_119510, NM(8), SITE(198090)); add(t292550, get(P15_119510, NM(140), SITE(198091))); }); add(t292551, Value((num(r4_119512) * 0.07))); });
(void)({ const Value t292552 = TX(17610); set(x_119509, NM(27), t292552, SITE(198092)); t292552; });
(void)({ const Value t292553 = x_119509; ({ const Value t292554[] = {Value(0.0), y02_119514, w_119505, Value((num(get(L5_119504, NM(790), SITE(198093))) - num(y02_119514)))}; invoke(t292553, NM(46), SITE(198094), t292554, uint32_t(4)); }); });
{ Value y2_119524 = y02_119514; double n3_119525 = 0.0;
for (; ({ Value t292556 = y2_119524; less(t292556, get(L5_119504, NM(790), SITE(198095)), 0); }); (void)(y2_119524 = add(y2_119524, Value(q2_119513))), (n3_119525 = (n3_119525 + 1.0))) {
{ double a2_119526 = (-Jmod((num(w_119505) / 2.0), q2_119513));
for (; less(Value(a2_119526), w_119505, 0); (void)(a2_119526 = (a2_119526 + q2_119513))) {
{
(void)({ const Value t292560 = glue({TX(218), (less(call(R6_119511, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17611) : TX(17612)), TX(1), ({ const Value t292558 = Value((0.12 * num(call(R6_119511, undefined, nullptr, uint32_t(0))))); ({ const Value t292559[] = {Value(3.0)}; invoke(t292558, NM(437), SITE(198096), t292559, uint32_t(1)); }); }), TX(22)}); set(x_119509, NM(27), t292560, SITE(198097)); t292560; });
(void)({ const Value t292561 = x_119509; ({ const Value t292562[] = {Value(a2_119526), y2_119524, Value(q2_119513), Value(q2_119513)}; invoke(t292561, NM(46), SITE(198098), t292562, uint32_t(4)); }); });
(void)({ const Value t292563 = TX(17613); set(x_119509, NM(289), t292563, SITE(198099)); t292563; });
(void)({ const double t292564 = 1.0; set(x_119509, NM(290), Value(t292564), SITE(198100)); t292564; });
(void)({ const Value t292565 = x_119509; ({ const Value t292566[] = {Value(a2_119526), y2_119524, Value(q2_119513), Value(q2_119513)}; invoke(t292565, NM(637), SITE(198101), t292566, uint32_t(4)); }); });
if (!truthy(n3_119525)) {
{
(void)({ const Value t292567 = TX(4448); set(x_119509, NM(27), t292567, SITE(198102)); t292567; });
(void)({ const Value t292568 = x_119509; ({ const Value t292569[] = {Value((a2_119526 + 1.0)), y2_119524, Value((q2_119513 - 2.0)), Value((num(r4_119512) * 0.022))}; invoke(t292568, NM(46), SITE(198103), t292569, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_119515 = (num(r4_119512) * 0.062); double g_119516 = (num(r4_119512) * 0.045);
(void)({ const Value t292570 = TX(17116); set(x_119509, NM(27), t292570, SITE(198104)); t292570; });
(void)({ const Value t292571 = x_119509; ({ const Value t292572[] = {Value((((num(get(P15_119510, NM(7), SITE(198105))) - f3_119515) - g_119516) + 3.0)), Value((((num(get(P15_119510, NM(8), SITE(198106))) - f3_119515) - g_119516) + 4.0)), add(get(P15_119510, NM(4), SITE(198107)), Value((2.0 * (f3_119515 + g_119516)))), add(get(P15_119510, NM(140), SITE(198108)), Value((2.0 * (f3_119515 + g_119516))))}; invoke(t292571, NM(46), SITE(198109), t292572, uint32_t(4)); }); });
(void)({ double t292573 = ((num(get(P15_119510, NM(7), SITE(198110))) - f3_119515) - g_119516); double t292574 = ((num(get(P15_119510, NM(8), SITE(198111))) - f3_119515) - g_119516); Value t292575 = add(get(P15_119510, NM(4), SITE(198112)), Value((2.0 * (f3_119515 + g_119516)))); f22345(Value(t292573), Value(t292574), t292575, add(add(add(get(P15_119510, NM(140), SITE(198113)), Value(f3_119515)), Value(g_119516)), Value(g_119516)), TX(17614), x_119509); });
(void)({ double t292576 = (num(get(P15_119510, NM(7), SITE(198114))) - g_119516); double t292577 = (num(get(P15_119510, NM(8), SITE(198115))) - g_119516); Value t292578 = add(get(P15_119510, NM(4), SITE(198116)), Value((2.0 * g_119516))); f22345(Value(t292576), Value(t292577), t292578, add(get(P15_119510, NM(140), SITE(198117)), Value((2.0 * g_119516))), TX(17615), x_119509); });
(void)({ const Value t292579 = TX(17616); set(x_119509, NM(27), t292579, SITE(198118)); t292579; });
(void)({ const Value t292580 = x_119509; ({ const Value t292581[] = {Value((num(get(P15_119510, NM(7), SITE(198119))) - g_119516)), Value((num(get(P15_119510, NM(8), SITE(198120))) - g_119516)), add(get(P15_119510, NM(4), SITE(198121)), Value((2.0 * g_119516))), Value((g_119516 * 0.35))}; invoke(t292580, NM(46), SITE(198122), t292581, uint32_t(4)); }); });
(void)({ Value t292584 = add(({ Value t292582 = get(P15_119510, NM(7), SITE(198123)); add(t292582, get(P15_119510, NM(4), SITE(198124))); }), Value((g_119516 * 0.22))); Value t292585 = ({ Value t292583 = get(P15_119510, NM(8), SITE(198125)); add(t292583, Value((num(get(P15_119510, NM(140), SITE(198126))) * 0.46))); }); f22345(t292584, t292585, Value((g_119516 * 0.5)), Value((num(r4_119512) * 0.05)), TX(17553), x_119509); });
(void)({ const Value t292586 = x_119509; invoke(t292586, NM(119), SITE(198127), nullptr, uint32_t(0)); });
(void)({ const Value t292587 = x_119509; ({ const Value t292588[] = {add(({ Value t292589 = get(P15_119510, NM(7), SITE(198128)); add(t292589, get(P15_119510, NM(4), SITE(198129))); }), Value((g_119516 * 0.3))), ({ Value t292591 = ({ Value t292590 = get(P15_119510, NM(8), SITE(198130)); add(t292590, Value((num(get(P15_119510, NM(140), SITE(198131))) * 0.46))); }); add(t292591, Value((num(r4_119512) * 0.01))); }), Value((g_119516 * 0.34)), Value((num(r4_119512) * 0.13)), Value(2.0)}; invoke(t292587, NM(1626), SITE(198132), t292588, uint32_t(5)); }); });
(void)({ const Value t292592 = TX(432); set(x_119509, NM(27), t292592, SITE(198133)); t292592; });
(void)({ const Value t292593 = x_119509; invoke(t292593, NM(204), SITE(198134), nullptr, uint32_t(0)); });
(void)({ const Value t292594 = x_119509; invoke(t292594, NM(291), SITE(198135), nullptr, uint32_t(0)); });
(void)({ double t292598 = ({ double t292595 = ((num(get(P15_119510, NM(7), SITE(198136))) - f3_119515) - g_119516); (t292595 - (num(r4_119512) * 0.05)); }); Value t292599 = add(({ Value t292596 = get(P15_119510, NM(8), SITE(198137)); add(t292596, get(P15_119510, NM(140), SITE(198138))); }), Value(g_119516)); Value t292600 = ({ Value t292597 = add(get(P15_119510, NM(4), SITE(198139)), Value((2.0 * (f3_119515 + g_119516)))); add(t292597, Value((num(r4_119512) * 0.1))); }); f22345(Value(t292598), t292599, t292600, Value((num(r4_119512) * 0.05)), TX(17617), x_119509); });
(void)({ const Value t292601 = TX(17618); set(x_119509, NM(27), t292601, SITE(198140)); t292601; });
(void)({ const Value t292602 = x_119509; ({ const Value t292603[] = {Value(({ double t292604 = ((num(get(P15_119510, NM(7), SITE(198141))) - f3_119515) - g_119516); (t292604 - (num(r4_119512) * 0.05)); })), ({ Value t292606 = add(({ Value t292605 = get(P15_119510, NM(8), SITE(198142)); add(t292605, get(P15_119510, NM(140), SITE(198143))); }), Value(g_119516)); add(t292606, Value((num(r4_119512) * 0.05))); }), ({ Value t292607 = add(get(P15_119510, NM(4), SITE(198144)), Value((2.0 * (f3_119515 + g_119516)))); add(t292607, Value((num(r4_119512) * 0.1))); }), Value((num(r4_119512) * 0.02))}; invoke(t292602, NM(46), SITE(198145), t292603, uint32_t(4)); }); });
Value m3_119518 = ({ const Value t292608 = self; ({ const Value t292609[] = {Value((num(w_119505) / 4.0)), Value((num(get(L5_119504, NM(790), SITE(198146))) / 4.0))}; invoke(t292608, NM(1618), SITE(198147), t292609, uint32_t(2)); }); }); Value y_119519 = ({ const Value t292610 = m3_119518; ({ const Value t292611[] = {TX(20)}; invoke(t292610, NM(43), SITE(198148), t292611, uint32_t(1)); }); });
(void)({ const Value t292612 = y_119519; ({ const Value t292613[] = {Value(0.25), Value(0.25)}; invoke(t292612, NM(188), SITE(198149), t292613, uint32_t(2)); }); });
(void)({ const Value t292614 = TX(17619); set(y_119519, NM(27), t292614, SITE(198150)); t292614; });
(void)({ const Value t292615 = y_119519; ({ const Value t292616[] = {Value(0.0), Value(0.0), w_119505, get(L5_119504, NM(790), SITE(198151))}; invoke(t292615, NM(46), SITE(198152), t292616, uint32_t(4)); }); });
(void)({ const Value t292617 = TX(742); set(y_119519, NM(517), t292617, SITE(198153)); t292617; });
Value lx2_119520 = get(get(L5_119504, NM(133), SITE(198154)), NM(7), SITE(198155)); double D11_119521 = Jmax(num(w_119505), num(get(L5_119504, NM(790), SITE(198156))));
(void)({ Value t292618 = add(get(L5_119504, NM(790), SITE(198157)), Value((D11_119521 * 0.04))); f2028(y_119519, lx2_119520, t292618, Value((D11_119521 * 0.62)), Value((D11_119521 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t292620 = ({ Value t292619 = get(get(L5_119504, NM(133), SITE(198158)), NM(8), SITE(198159)); add(t292619, get(get(L5_119504, NM(133), SITE(198160)), NM(61), SITE(198161))); }); f2028(y_119519, lx2_119520, t292620, Value((D11_119521 * 0.3)), Value((D11_119521 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t292623 = ({ Value t292621 = get(get(L5_119504, NM(438), SITE(198162)), NM(7), SITE(198163)); add(t292621, Value((num(get(get(L5_119504, NM(438), SITE(198164)), NM(4), SITE(198165))) / 2.0))); }); Value t292624 = ({ Value t292622 = get(get(L5_119504, NM(438), SITE(198166)), NM(8), SITE(198167)); add(t292622, Value((num(get(get(L5_119504, NM(438), SITE(198168)), NM(4), SITE(198169))) * 0.7))); }); double t292625 = (num(get(get(L5_119504, NM(438), SITE(198170)), NM(4), SITE(198171))) * 1.3); double t292626 = (num(get(get(L5_119504, NM(438), SITE(198172)), NM(4), SITE(198173))) * 1.5); f2028(y_119519, t292623, t292624, Value(t292625), Value(t292626), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t292627 = TX(2067); set(x_119509, NM(517), t292627, SITE(198174)); t292627; });
(void)({ const Value t292628 = x_119509; ({ const Value t292629[] = {m3_119518, Value(1.0), Value(1.0), Value((num(get(m3_119518, NM(29), SITE(198175))) - 2.0)), Value((num(get(m3_119518, NM(42), SITE(198176))) - 2.0)), Value(0.0), Value(0.0), w_119505, get(L5_119504, NM(790), SITE(198177))}; invoke(t292628, NM(47), SITE(198178), t292629, uint32_t(9)); }); });
(void)({ const Value t292630 = TX(524); set(x_119509, NM(517), t292630, SITE(198179)); t292630; });
(void)({ const Value t292631 = x_119509; ({ const Value t292632[] = {get(P15_119510, NM(7), SITE(198180)), get(P15_119510, NM(8), SITE(198181)), get(P15_119510, NM(4), SITE(198182)), get(P15_119510, NM(140), SITE(198183))}; invoke(t292631, NM(1927), SITE(198184), t292632, uint32_t(4)); }); });
return made(SHAPE(1033), {c2_119508});
}
// function 186436
Value w22406(const Call& c) { (void)c;   const double w_119856 = num(c.fn->held_()[0]); const double h4_119857 = num(c.fn->held_()[1]); const Value col_119886 = c.fn->held_()[2]; const Value more8_119888 = c.fn->held_()[3];  Value p2_119890 = c[0]; 
(void)({ const Value t293419 = p2_119890; ({ const Value t293420[] = {Value(((-w_119856) / 2.0)), Value(((-h4_119857) / 2.0)), Value(w_119856), Value(h4_119857), col_119886, Value(1.0), Value(0.0), Value(0.001)}; invoke(t293419, NM(61), SITE(198791), t293420, uint32_t(8)); }); });
(void)({ Value t293422; t293422 = ({ const Value t293423 = more8_119888; if (t293423.none()) goto L293421; ({ const Value t293424[] = {p2_119890}; call(t293423, undefined, t293424, uint32_t(1)); }); }); L293421: t293422; });
return undefined;
}
// function 186507
Value w22423(const Call& c) { (void)c;     Value a2_119921 = c[0]; Value q2_119922 = c[1]; 
return add(a2_119921, element(q2_119922, 1.0));
}
// line 186799
Value w22452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_120014 = c[0]; 
return Value(({ double t293794 = G.LINE4_6483; (t293794 - (0.018 * std::sin((num(u_120014) * M_PI)))); }));
}
// live 187727
Value w22576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120560 = c.fn->held_()[0];  Value p_120561 = c[0]; Value t_120562 = c[1]; 
double x_120563 = 5.8; double tail4_120564 = (x_120563 - (num(({ const Value t295137[] = {get(q2_120560, NM(1062), SITE(199826))}; call(G.long3_6530, undefined, t295137, uint32_t(1)); })) / 2.0));
(void)({ const Value t295138[] = {p_120561, get(q2_120560, NM(1062), SITE(199827)), Value(x_120563), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6532, undefined, t295138, uint32_t(5)); });
if ((!truthy(get(({ Value t295139 = G.ART2_708; element(t295139, get(get(q2_120560, NM(1062), SITE(199828)), NM(495), SITE(199829))); }), NM(137), SITE(199830))) || !equal(get(get(q2_120560, NM(1062), SITE(199831)), NM(495), SITE(199832)), Value(35.0)))) {
(void)({ const Value t295140[] = {p_120561, t_120562, Value((tail4_120564 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6535, undefined, t295140, uint32_t(11)); });
}
double a2_120565 = Jmax(0.7, (tail4_120564 - 1.05));
(void)({ const Value t295141[] = {p_120561, t_120562, get(q2_120560, NM(80), SITE(199833)), listed({listed({Value(0.0), Value((a2_120565 - 1.4))}), listed({Value(1.3), Value(a2_120565)}), listed({Value(9.0), Value(a2_120565)})}), made(SHAPE(635), {(less(t_120562, Value(5.4), 0) ? TX(4669) : TX(925))})}; call(G.walk4_6529, undefined, t295141, uint32_t(5)); });
return undefined;
}
// function 187872
Value w22606(const Call& c) { (void)c;     Value p2_120630 = c[0]; 
{ double i_120631 = 0.0;
for (; (i_120631 < 4.0); (i_120631 = (i_120631 + 1.0))) {
(void)({ const Value t295280 = p2_120630; ({ const Value t295281[] = {Value(0.0), Value(0.0), Value(function(w22607, "", 1, {}, 2)), Value((0.5 - (i_120631 * 0.28)))}; invoke(t295280, NM(664), SITE(199892), t295281, uint32_t(4)); }); });
} }
return undefined;
}
// function 188174
Value w22653(const Call& c) { (void)c;     Value p2_120762 = c[0]; 
(void)({ const Value t295625 = p2_120762; ({ const Value t295626[] = {TX(17958), TX(12117), Value(0.0)}; invoke(t295625, NM(550), SITE(200036), t295626, uint32_t(3)); }); });
{ double i_120763 = 0.0;
for (; (i_120763 < 7.0); (i_120763 = (i_120763 + 1.0))) {
(void)({ const Value t295628 = p2_120762; ({ const Value t295629[] = {listed({listed({Value(((-0.13) + (i_120763 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_120763 * 0.043))), Value(0.028)})}), TX(17957), Value(0.009)}; invoke(t295628, NM(117), SITE(200037), t295629, uint32_t(3)); }); });
} }
return undefined;
}
// function 188272
Value w22673(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120800 = c[0]; 
(void)({ const Value t295771 = p2_120800; ({ const Value t295772[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17938), G.INK21_6518, Value(0.01)}; invoke(t295771, NM(61), SITE(200087), t295772, uint32_t(7)); }); });
(void)({ const Value t295773 = p2_120800; ({ const Value t295774[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4420), Value(0.0)}; invoke(t295773, NM(61), SITE(200088), t295774, uint32_t(6)); }); });
return undefined;
}
// function 188627
Value w22733(const Call& c) { Globals& G = *now_; (void)c;   const double W9_120939 = num(c.fn->held_()[0]); const double H7_120940 = num(c.fn->held_()[1]);  Value p3_120957 = c[0]; 
(void)({ const Value t296275 = p3_120957; ({ const Value t296276[] = {TX(18067), Value((W9_120939 / 2.0)), Value((H7_120940 - 0.064)), Value(0.044), TX(18049)}; invoke(t296275, NM(174), SITE(200263), t296276, uint32_t(5)); }); });
(void)({ const Value t296277 = p3_120957; ({ const Value t296278[] = {Value(0.02), Value((H7_120940 - 0.078)), Value((W9_120939 - 0.04)), Value(0.002), TX(17863), Value(0.0)}; invoke(t296277, NM(61), SITE(200264), t296278, uint32_t(6)); }); });
(void)({ const Value t296279 = p3_120957; ({ const Value t296280[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(18068), TX(17863), Value(0.0), Value(0.002)}; invoke(t296279, NM(61), SITE(200265), t296280, uint32_t(8)); }); });
(void)({ const Value t296281 = p3_120957; ({ const Value t296282[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(18069), Value(0.0)}; invoke(t296281, NM(124), SITE(200266), t296282, uint32_t(3)); }); });
(void)({ const Value t296283 = p3_120957; ({ const Value t296284[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(18070), G.INK21_6518, Value(0.0), Value(0.002)}; invoke(t296283, NM(61), SITE(200267), t296284, uint32_t(8)); }); });
(void)({ const Value t296285 = p3_120957; ({ const Value t296286[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17834), G.INK21_6518, Value(0.002)}; invoke(t296285, NM(124), SITE(200268), t296286, uint32_t(4)); }); });
(void)({ const Value t296287 = p3_120957; ({ const Value t296288[] = {TX(18071), Value(0.165), Value(0.1), Value(0.026), TX(18049)}; invoke(t296287, NM(174), SITE(200269), t296288, uint32_t(5)); }); });
(void)({ const Value t296289[] = {p3_120957, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines6_6552, undefined, t296289, uint32_t(5)); });
(void)({ const Value t296290[] = {p3_120957, Value(0.335), Value((H7_120940 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines6_6552, undefined, t296290, uint32_t(5)); });
return undefined;
}
// function 189541
Value w22855(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121385 = c[0]; 
return ({ const Value t297274[] = {p2_121385, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6597, undefined, t297274, uint32_t(4)); });
}
// function 189596
Value w22863(const Call& c) { (void)c;   const Value q3_121404 = c.fn->held_()[0]; const Value t_121403 = c.fn->held_()[1];  Value p2_121405 = c[0]; 
return ({ const Value t297348 = q3_121404; ({ const Value t297349[] = {p2_121405, t_121403, TX(2649), Value(3.05), made(SHAPE(3135), {TX(499), Value((truthy(({ const Value t297350 = q3_121404; ({ const Value t297351[] = {TX(14952)}; invoke(t297350, NM(84), SITE(200855), t297351, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t297348, NM(2190), SITE(200856), t297349, uint32_t(6)); }); });
}
// back 190003
Value w22938(const Call& c) { Globals& G = *now_; (void)c;     Value p_121566 = c[0]; Value w_121567 = c[1]; Value h4_121568 = c[2]; 
(void)({ const Value t297886[] = {p_121566, w_121567, h4_121568, made(SHAPE(3154), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_6610, undefined, t297886, uint32_t(4)); });
(void)({ const Value t297887[] = {p_121566, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_6588, undefined, t297887, uint32_t(4)); });
(void)({ const Value t297888[] = {p_121566, Value(7.3), Value(0.1)}; call(G.eye4_6587, undefined, t297888, uint32_t(3)); });
{ double i_121569 = 0.0;
for (; (i_121569 < 15.0); (i_121569 = (i_121569 + 1.0))) {
{
double a2_121570 = (0.3 + (i_121569 * 0.56)); Value k_121571 = ({ Value t297890 = listed({TX(3636), TX(4734), TX(4729), TX(4728), TX(1168), TX(4644)}); element(t297890, Jmod((i_121569 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS6_6280, k_121571))) {
(void)({ const Value t297891[] = {p_121566, Value(a2_121570), k_121571, made(SHAPE(3162), {Value(0.0), Value(((a2_121570 < 4.0) ? 1.0 : (-1.0))), ({ Value t297892 = listed({TX(500), TX(1396), TX(499)}); element(t297892, Jmod(i_121569, 3.0)); }), Value(i_121569), Value(0.8)}), Value(0.34)}; call(G.man2_6528, undefined, t297891, uint32_t(5)); });
}
}
} }
(void)({ const Value t297893 = p_121566; ({ const Value t297894[] = {Value((-0.1)), Value(0.3), add(w_121567, Value(0.2)), Value(0.08), TX(18354), Value(0.0)}; invoke(t297893, NM(61), SITE(201073), t297894, uint32_t(6)); }); });
return undefined;
}
// live 190066
Value w22950(const Call& c) { Globals& G = *now_; (void)c;     Value p_121592 = c[0]; Value t_121593 = c[1]; Value q3_121594 = c[2]; 
Value a2_121595 = ({ const Value t297964 = q3_121594; ({ const Value t297965[] = {p_121592, t_121593, TX(15695), Value(2.95), made(SHAPE(3166), {TX(1375), TX(497), Value(1.0), (equal(get(q3_121594, NM(1128), SITE(201107)), TX(15728)) ? TX(1140) : Value(0.0)), TX(18240)})}; invoke(t297964, NM(2190), SITE(201108), t297965, uint32_t(5)); }); }); double roll5_121596 = 0.0;
if (!equal(a2_121595, null)) {
{
(void)({ const Value t297966 = p_121592; ({ const Value t297967[] = {listed({listed({add(a2_121595, Value(0.3)), Value(0.95)}), listed({add(a2_121595, Value(0.62)), Value(0.16)})}), TX(1840), Value(0.025)}; invoke(t297966, NM(570), SITE(201109), t297967, uint32_t(3)); }); });
(void)({ const Value t297968 = p_121592; ({ const Value t297969[] = {add(a2_121595, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18361), Value(0.03)}; invoke(t297968, NM(171), SITE(201110), t297969, uint32_t(6)); }); });
{ double i_121597 = 0.0;
for (; (i_121597 < 4.0); (i_121597 = (i_121597 + 1.0))) {
(void)({ const Value t297971 = p_121592; ({ const Value t297972[] = {listed({listed({({ Value t297974 = add(a2_121595, Value(0.64)); add(t297974, Value((num(({ const Value t297973[] = {Value(((i_121597 * 0.785) + roll5_121596))}; call(G.cos11_6577, undefined, t297973, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t297975[] = {Value(((i_121597 * 0.785) + roll5_121596))}; call(G.sin12_6576, undefined, t297975, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t297977 = add(a2_121595, Value(0.64)); (num(t297977) - (num(({ const Value t297976[] = {Value(((i_121597 * 0.785) + roll5_121596))}; call(G.cos11_6577, undefined, t297976, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t297978[] = {Value(((i_121597 * 0.785) + roll5_121596))}; call(G.sin12_6576, undefined, t297978, uint32_t(1)); })) * 0.15)))})}), TX(4470), Value(0.01)}; invoke(t297971, NM(117), SITE(201111), t297972, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297979 = q3_121594; ({ const Value t297980[] = {p_121592, t_121593, TX(2649), Value(1.95), made(SHAPE(635), {TX(499)})}; invoke(t297979, NM(2190), SITE(201112), t297980, uint32_t(5)); }); });
(void)({ const Value t297981 = q3_121594; ({ const Value t297982[] = {p_121592, t_121593, TX(3159), Value(1.25), made(SHAPE(3167), {TX(1121), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t297981, NM(2190), SITE(201113), t297982, uint32_t(5)); }); });
(void)({ const Value t297983 = q3_121594; ({ const Value t297984[] = {p_121592, t_121593, TX(15116), Value(0.6), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t297983, NM(2190), SITE(201114), t297984, uint32_t(5)); }); });
if (truthy(get(get(q3_121594, NM(4445), SITE(201115)), NM(2215), SITE(201116)))) {
(void)({ const Value t297985 = q3_121594; ({ const Value t297986[] = {p_121592, t_121593, TX(2651), Value(4.5), made(SHAPE(3168), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t297985, NM(2190), SITE(201117), t297986, uint32_t(6)); }); });
}
(void)({ const Value t297987 = q3_121594; ({ const Value t297988[] = {p_121592, t_121593, TX(3492), Value(5.0), ({ Obj* t297989 = object(3); t297989->put(NM(370), Value((-1.0))); t297989->put(NM(361), TX(499)); copyInto(t297989, (truthy(get(get(q3_121594, NM(4445), SITE(201118)), NM(2217), SITE(201119))) ? Value(0.0) : made(SHAPE(2076), {Value(2.0), TX(4981)}))); Value{t297989}; })}; invoke(t297987, NM(2190), SITE(201120), t297988, uint32_t(5)); }); });
return undefined;
}
// live 190606
Value w23042(const Call& c) { (void)c;     Value p_121893 = c[0]; Value t_121894 = c[1]; Value q3_121895 = c[2]; 
double a2_121896 = (0.1 + (0.32 * Jmod((num(t_121894) * 0.03), 1.6)));
(void)({ const Value t298756 = p_121893; ({ const Value t298757[] = {listed({listed({Value(a2_121896), Value(0.0)}), listed({Value((a2_121896 + 0.05)), Value(0.0)}), listed({Value((a2_121896 + 0.16)), get(q3_121895, NM(542), SITE(201474))}), listed({Value((a2_121896 + 0.11)), get(q3_121895, NM(542), SITE(201475))})}), TX(677), Value(0.0)}; invoke(t298756, NM(124), SITE(201476), t298757, uint32_t(3)); }); });
return undefined;
}
// function 191338
Value w23189(const Call& c) { (void)c;      
return Value(0.0);
}
// scene 191460
Value w23205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t300052 = listOf(c[0]); Value name_122386 = element(t300052, 1.0); Value t300053 = element(t300052, 2.0); if (t300053.undef()) t300053 = TX(2); Value here3_122387 = t300053; 
(void)({ const Value t300054 = name_122386; set(self, NM(76), t300054, SITE(202331)); t300054; });
(void)({ Value t300058 = get(self, NM(1510), SITE(202336)); ({ const Value t300057 = ({ const Value t300055 = self; ({ const Value t300056[] = {get(self, NM(846), SITE(202332)), name_122386, get(self, NM(147), SITE(202333)), get(self, NM(81), SITE(202334))}; invoke(t300055, NM(425), SITE(202335), t300056, uint32_t(4)); }); }); set(t300058, NM(234), t300057, SITE(202337)); t300057; }); });
(void)({ Value t300060 = get(get(self, NM(1510), SITE(202338)), NM(550), SITE(202339)); ({ const Value t300059 = add(name_122386, Value(chance())); set(t300060, NM(221), t300059, SITE(202340)); t300059; }); });
(void)({ const Value t300061 = get(self, NM(1510), SITE(202341)); ({ const Value t300062[] = {name_122386, here3_122387}; invoke(t300061, NM(1961), SITE(202342), t300062, uint32_t(2)); }); });
return undefined;
}
// live 191845
Value w23278(const Call& c) { Globals& G = *now_; (void)c;     Value p_122651 = c[0]; Value t_122652 = c[1]; 
return ({ const Value t300721 = p_122651; ({ const Value t300722[] = {Value(1.55), Value((0.62 + (0.02 * num(({ const Value t300723[] = {Value((num(t_122652) * 1.1))}; call(G.sin13_6659, undefined, t300723, uint32_t(1)); }))))), Value(function(w23279, "", 1, {t_122652}, 2)), Value((0.008 * num(({ const Value t300724[] = {Value((num(t_122652) * 0.9))}; call(G.sin13_6659, undefined, t300724, uint32_t(1)); }))))}; invoke(t300721, NM(664), SITE(202927), t300722, uint32_t(4)); }); });
}
// function 191993
Value w23310(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122756 = c.fn->held_()[0]; const Value t_122765 = c.fn->held_()[1]; const Value o_122758 = c.fn->held_()[2];  Value p2_122766 = c[0]; 
return ({ const Value t300971 = ({ Value t300970 = G.LAND3_6694; element(t300970, get(q2_122756, NM(104), SITE(203021))); }); ({ const Value t300972[] = {p2_122766, t_122765, o_122758}; invoke(t300971, NM(1015), SITE(203022), t300972, uint32_t(3)); }); });
}
// seen 192648
Value w23431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123031 = c[0]; Value was_123032 = c[1]; Value next3_123033 = c[2]; Value show4_123034 = c[3]; 
Value l_123035 = f6753(a2_123031, was_123032, next3_123033, show4_123034);
for (Walk t301772(l_123035); t301772.next();) { Value f3_123036 = t301772.now();
(void)f6759(get(get(self, NM(3849), SITE(203576)), NM(1637), SITE(203577)), next3_123033, f3_123036);
}
if (truthy(lengthOf(l_123035, SITE(203578)))) {
(void)({ const Value t301773 = l_123035; set(self, NM(113), t301773, SITE(203579)); t301773; });
}
return l_123035;
}
// race 192800
Value w23451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_123065 = f5905(get(self, NM(103), SITE(203816)));
if (!truthy(run9_123065)) {
return undefined;
}
{
Value e_123066 = get(get(self, NM(103), SITE(203817)), NM(2240), SITE(203818)); Value c2_123067 = (equal(get(e_123066, NM(2237), SITE(203825)), TX(3614)) ? get(get(self, NM(103), SITE(203819)), NM(2088), SITE(203820)) : ({ const Value t301981 = get(e_123066, NM(1119), SITE(203821)); truthy(t301981) ? t301981 : ({ const Value t301979 = get(get(self, NM(103), SITE(203822)), NM(1508), SITE(203823)); ({ const Value t301980[] = {Value(function(w23452, "", 1, {e_123066}, 2))}; invoke(t301979, NM(208), SITE(203824), t301980, uint32_t(1)); }); }); }));
(void)({ const Value t301983 = (truthy(c2_123067) ? made(SHAPE(1199), {get(c2_123067, NM(495), SITE(203826)), ({ const Value t301982[] = {c2_123067}; call(G.coatOf2_5797, undefined, t301982, uint32_t(1)); })}) : null); set(self, NM(2494), t301983, SITE(203827)); t301983; });
}
(void)({ const Value t301984 = self; invoke(t301984, NM(2335), SITE(203828), nullptr, uint32_t(0)); });
(void)({ const Value t301985 = listed({TX(3166)}); set(self, NM(81), t301985, SITE(203829)); t301985; });
(void)({ const Value t301986 = get(self, NM(3849), SITE(203830)); ({ const Value t301987[] = {run9_123065, made(SHAPE(3250), {Value(function(w23453, "began", 0, {self}, 2)), Value(function(w23454, "done", 1, {self}, 2))})}; invoke(t301986, NM(680), SITE(203831), t301987, uint32_t(2)); }); });
return undefined;
}
// function 192943
Value w23489(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123154 = c[0]; 
return ({ const Value t302323 = self; ({ const Value t302324[] = {c2_123154}; invoke(t302323, NM(1494), SITE(204236), t302324, uint32_t(1)); }); });
}
// facts 192966
Value w23496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123175 = c[0]; 
return glue({TX(18962), ({ const Value t302366 = ({ const Value t302364 = l_123175; ({ const Value t302365[] = {Value(function(w23497, "", 1, {}, 2))}; invoke(t302364, NM(16), SITE(204275), t302365, uint32_t(1)); }); }); ({ const Value t302367[] = {TX(2)}; invoke(t302366, NM(17), SITE(204276), t302367, uint32_t(1)); }); }), TX(2848)});
}
// function 193105
Value w23565(const Call& c) { Globals& G = *now_; (void)c;     const Value t302888 = listOf(c[0]); Value n3_123333 = element(t302888, 0.0); Value y_123334 = element(t302888, 1.0); 
return glue({TX(19089), (truthy(y_123334) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302889[] = {n3_123333}; call(G.h3_6720, undefined, t302889, uint32_t(1)); }), TX(66)});
}
// function 194835
Value w23812(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6819();
if (equal(get(G.S43_6761, NM(1221), SITE(206302)), TX(52))) {
(void)f6839();
}
return undefined;
}
// function 195238
Value w23860(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_123725 = c.fn->held_()[0];  const Value t304746 = listOf(c[0]); Value v_123732 = element(t304746, 0.0); 
return ({ const Value t304747[] = {v_123732, on14_123725}; call(G.isOn_7001, undefined, t304747, uint32_t(2)); });
}
// labels 195587
Value w24010(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305585 = ({ const Value t305583 = G.shEl_6987; ({ const Value t305584[] = {TX(14811)}; invoke(t305583, NM(2579), SITE(207279), t305584, uint32_t(1)); }); }); ({ const Value t305586[] = {Value(function(w24011, "", 1, {}, 2))}; invoke(t305585, NM(21), SITE(207280), t305586, uint32_t(1)); }); });
}
// car 196047
Value w24042(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6761, NM(495), SITE(207562));
}
// function 196117
Value w24053(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_123987 = c.fn->held_()[0];  Value k_123988 = c[0]; Value v_123989 = c[1]; Value over25_123990 = c[2]; 
return (truthy(({ const Value t305956 = ({ const bool t305955 = equal(k_123988, TX(5200)); !t305955 ? Value(t305955) : get(G.onGrid2_6815, NM(1567), SITE(207579)); }); !truthy(t305956) ? t305956 : Value(!truthy(get(v_123989, NM(2231), SITE(207580)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t305954 = G.shut2_6776; !t305954 ? Value(t305954) : ({ const Value t305953 = ({ const Value t305942 = G.CAR3_7084; ({ const Value t305943[] = {k_123988}; invoke(t305942, NM(84), SITE(207575), t305943, uint32_t(1)); }); }); truthy(t305953) ? t305953 : Value((equal(k_123988, TX(3009)) && ((equal(({ Value t305945; t305945 = ({ const Value t305946 = v_123989; if (t305946.none()) goto L305944; get(t305946, NM(152), SITE(207576)); }); L305944: t305945; }), Value(6.0)) || equal(({ Value t305948; t305948 = ({ const Value t305949 = v_123989; if (t305949.none()) goto L305947; get(t305949, NM(152), SITE(207577)); }); L305947: t305948; }), Value(70.0))) || equal(({ Value t305951; t305951 = ({ const Value t305952 = v_123989; if (t305952.none()) goto L305950; get(t305952, NM(152), SITE(207578)); }); L305950: t305951; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t305941[] = {k_123988, v_123989, over25_123990}; call(send2_123987, undefined, t305941, uint32_t(3)); })));
}
// anim 196119
Value w24054(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6761, NM(233), SITE(207581)), NM(2573), SITE(207582));
}
// pageNow 196590
Value w24154(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306429 = listed({get(call(G.room8_7120, undefined, nullptr, uint32_t(0)), NM(80), SITE(207965)), G.sheet9_6985, (equal(get(G.S43_6761, NM(603), SITE(207972)), TX(5100)) ? listed({get(G.career_7088, NM(81), SITE(207966)), ({ Value t306420; t306420 = ({ const Value t306421 = get(G.career_7088, NM(767), SITE(207967)); if (t306421.none()) goto L306419; get(t306421, NM(220), SITE(207968)); }); L306419: t306420; }), ({ Value t306423; t306423 = ({ const Value t306424 = get(G.career_7088, NM(2236), SITE(207969)); if (t306424.none()) goto L306422; get(t306424, NM(220), SITE(207970)); }); L306422: t306423; }), ({ Value t306426; t306426 = ({ const Value t306428 = ({ const Value t306427[] = {TX(19790)}; call(G.__6734, undefined, t306427, uint32_t(1)); }); if (t306428.none()) goto L306425; get(t306428, NM(109), SITE(207971)); }); L306425: t306426; })}) : TX(2))}); invoke(t306429, NM(17), SITE(207973), nullptr, uint32_t(0)); });
}
// function 196682
Value w24196(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6761, NM(603), SITE(208029)), TX(2385)) ? call(G.nextTab_7075, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6897, undefined, nullptr, uint32_t(0)));
}
// restage 197826
Value w24267(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306919 = equal(get(G.S43_6761, NM(1221), SITE(208430)), TX(52)); !t306919 ? Value(t306919) : f6839(); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)w22, "leafwork.js:28 function"},
{(const void*)f70, "loads.js:42 t"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)f196, "bones.js:53 edge7"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)f424, "trains.js:18 metroAt"},
{(const void*)f431, "shadows.js:17 profile"},
{(const void*)f479, "germanykit.js:7 Y"}, {(const void*)w479, "germanykit.js:7 Y"},
{(const void*)w502, "germanykit.js:31 function"},
{(const void*)w508, "germanykit.js:37 text"},
{(const void*)f557, "germanchurches.js:46 churchAt"},
{(const void*)w612, "window.js:9 function"},
{(const void*)w651, "bends.js:11 raceBends"},
{(const void*)f670, "road.js:55 build9"}, {(const void*)w670, "road.js:55 build9"},
{(const void*)f762, "road.js:42 joints"},
{(const void*)f791, "road.js:192 laneEnds"}, {(const void*)w791, "road.js:192 laneEnds"},
{(const void*)f846, "roadfine.js:49 bust"},
{(const void*)w848, "roadfine.js:62 function"},
{(const void*)f865, "roadcars.js:107 dot4"},
{(const void*)f946, "figure.js:159 area6"}, {(const void*)w946, "figure.js:159 area6"},
{(const void*)w1043, "figure.js:214 plug"},
{(const void*)w1056, "figure.js:215 tyre"},
{(const void*)w1091, "fauna.js:196 function"},
{(const void*)w1177, "stationroom.js:71 r4"},
{(const void*)w1242, "roadstop.js:37 lines"},
{(const void*)f1309, "restplace.js:67 fill"},
{(const void*)w1745, "stationrest.js:74 function"},
{(const void*)g1769, "stationmoonrest.js:31 function"}, {(const void*)w1769, "stationmoonrest.js:31 function"},
{(const void*)g1780, "stationmoonrest.js:37 function"}, {(const void*)w1780, "stationmoonrest.js:37 function"},
{(const void*)g1801, "stationplays.js:23 sniff"}, {(const void*)w1801, "stationplays.js:23 sniff"},
{(const void*)w1829, "stationmoon.js:16 function"},
{(const void*)g1867, "stationmoon.js:31 function"}, {(const void*)w1867, "stationmoon.js:31 function"},
{(const void*)w2044, "shopwrecks.js:31 function"},
{(const void*)f2162, "roadpaint.js:68 rim1"}, {(const void*)w2162, "roadpaint.js:68 rim1"},
{(const void*)f2180, "roadpaint.js:76 wide4"},
{(const void*)w2221, "light.js:56 function"},
{(const void*)f2232, "light.js:119 share9"},
{(const void*)w2242, "light.js:140 function"},
{(const void*)f2251, "lightview.js:26 halo2"},
{(const void*)f2307, "roadview.js:401 side8"},
{(const void*)f2441, "roadview.js:635 shade10"}, {(const void*)w2441, "roadview.js:635 shade10"},
{(const void*)f2484, "roadview.js:744 bays2"},
{(const void*)w2613, "roadview.js:232 function"},
{(const void*)w2635, "roadview.js:320 function"},
{(const void*)f2754, "tow.js:8 joint2"},
{(const void*)f3086, "asiaview.js:114 tint4"},
{(const void*)f3121, "asiaview.js:188 sand"},
{(const void*)f3218, "africaplaces.js:46 f3"},
{(const void*)f3288, "floridaview.js:218 airboat"},
{(const void*)f3333, "floridaplaces.js:78 boards9"},
{(const void*)w3487, "mooncity.js:112 function"},
{(const void*)w3492, "mooncity.js:115 function"},
{(const void*)w3504, "mooncity.js:128 function"},
{(const void*)f3597, "mooncity.js:246 census"},
{(const void*)f3699, "dreamview.js:33 r4"},
{(const void*)f3785, "japankit.js:184 r4"},
{(const void*)f3796, "japantokyo.js:47 seen4"},
{(const void*)w3806, "japantokyo.js:61 function"},
{(const void*)w3829, "japantokyo.js:124 function"},
{(const void*)w3898, "japantokyo.js:217 function"},
{(const void*)f3966, "japansights.js:68 flag2"},
{(const void*)f4005, "japanroad.js:33 trails"},
{(const void*)f4029, "coarse.js:13 h4"},
{(const void*)f4108, "earth.js:41 one11"},
{(const void*)f4190, "earth.js:118 bedOf2"},
{(const void*)w4245, "stand.js:13 function"},
{(const void*)f4313, "shuto.js:5 shuto"},
{(const void*)f4322, "roofs.js:86 fr"},
{(const void*)f4475, "sites.js:335 oo"},
{(const void*)w4488, "sites.js:351 function"},
{(const void*)f4499, "mend.js:17 lines7"},
{(const void*)f4522, "canyon.js:17 round11"},
{(const void*)f4541, "stop.js:17 ground4"},
{(const void*)w4594, "form3.js:69 function"},
{(const void*)w4641, "form3.js:158 function"},
{(const void*)w4679, "form3.js:137 function"},
{(const void*)f4698, "form3.js:177 round14"},
{(const void*)w4755, "houses.js:42 function"},
{(const void*)f4783, "lineup.js:42 bone2"},
{(const void*)f4874, "meet.js:103 paint4"},
{(const void*)w5008, "skin.js:15 function"},
{(const void*)f5022, "skin.js:22 smooth3"},
{(const void*)w5038, "skin.js:34 function"},
{(const void*)w5082, "solid.js:39 function"},
{(const void*)w5138, "solid.js:73 f3"},
{(const void*)f5228, "solid.js:145 V32"}, {(const void*)w5228, "solid.js:145 V32"},
{(const void*)w5239, "solid.js:147 function"},
{(const void*)f5401, "garage.js:4 studio"},
{(const void*)f5528, "fed.js:11 feed"},
{(const void*)f5664, "story.js:529 telling"},
{(const void*)w5716, "careerroad.js:24 function"},
{(const void*)f5822, "career.js:419 weekStart"},
{(const void*)f5896, "career.js:750 simOf"}, {(const void*)w5896, "career.js:750 simOf"},
{(const void*)w5933, "career.js:863 function"},
{(const void*)w5960, "career.js:928 function"},
{(const void*)f6015, "shopyard.js:7 dim15"}, {(const void*)w6015, "shopyard.js:7 dim15"},
{(const void*)f6156, "shopollie.js:64 hang3"},
{(const void*)w6207, "shopollie.js:144 function"},
{(const void*)w6316, "shophome.js:69 function"},
{(const void*)w6391, "shopshed.js:171 at"},
{(const void*)w6398, "shopshed.js:186 fx"},
{(const void*)f6477, "shopshed.js:268 x"},
{(const void*)f6612, "shopacts.js:109 rollbar"}, {(const void*)w6612, "shopacts.js:109 rollbar"},
{(const void*)w6649, "shoplife.js:72 function"},
{(const void*)f6748, "shopbig.js:70 filmOf3"},
{(const void*)w6826, "main.js:104 function"},
{(const void*)w6906, "main.js:796 send"},
{(const void*)w6970, "draw.js:48 constructor"},
{(const void*)w7015, "draw.js:179 slab"},
{(const void*)w7166, "dials2.js:32 bend"},
{(const void*)w7178, "dials2.js:60 back"},
{(const void*)w7331, "dials2.js:449 live"},
{(const void*)w7345, "dials.js:6 clamp2"},
{(const void*)f7369, "dials.js:68 has10"},
{(const void*)w7410, "dials.js:129 toward"},
{(const void*)w7414, "dials.js:136 text"},
{(const void*)w7427, "dials.js:147 bowl"},
{(const void*)w7450, "dials.js:189 back"},
{(const void*)w7521, "dials.js:366 function"},
{(const void*)w7577, "dials.js:427 cell"},
{(const void*)w7637, "dials.js:562 function"},
{(const void*)f7639, "dials.js:567 at19"},
{(const void*)w7673, "clocks.js:23 v"},
{(const void*)w7723, "clocks.js:215 function"},
{(const void*)w7764, "clocks.js:275 function"},
{(const void*)w7781, "clocks.js:309 function"},
{(const void*)w7798, "report.js:12 shell"},
{(const void*)w7909, "motion.js:48 step"},
{(const void*)w7938, "keysigns.js:3 pic"},
{(const void*)w8088, "traffic.js:59 line"},
{(const void*)w8260, "traffic.js:400 face"},
{(const void*)w8262, "traffic.js:402 nose"},
{(const void*)w8284, "traffic.js:431 nose"},
{(const void*)w8373, "traffic.js:593 back"},
{(const void*)w8377, "traffic.js:601 first"},
{(const void*)w8388, "traffic.js:612 front"},
{(const void*)w8417, "traffic.js:654 first"},
{(const void*)w8455, "eight.js:15 function"},
{(const void*)w8494, "eight.js:425 dash"},
{(const void*)w8521, "edgelight.js:3 hole2"},
{(const void*)w8545, "bones.js:5 sub"},
{(const void*)w8548, "bones.js:5 unit2"},
{(const void*)w8589, "dusk.js:22 side2"},
{(const void*)w8622, "carpipes.js:32 round5"},
{(const void*)w8629, "carart.js:1426 function"},
{(const void*)w8662, "carart.js:1494 rubyOf"},
{(const void*)w8684, "carart.js:1505 fingers"},
{(const void*)w8801, "bikes.js:23 tyre2"},
{(const void*)w8825, "bikes.js:357 front"},
{(const void*)w8855, "street.js:89 bonnet"},
{(const void*)w8894, "street.js:445 front"},
{(const void*)w8906, "street.js:542 draw"},
{(const void*)w8907, "icons.js:3 seg"},
{(const void*)w8910, "icons.js:4 hull2"},
{(const void*)w8916, "icons.js:9 shell2"},
{(const void*)w8927, "icons.js:29 lid2"},
{(const void*)w8966, "icons.js:493 bonnet"},
{(const void*)f8967, "icons.js:495 X"},
{(const void*)w8981, "icons.js:651 draw"},
{(const void*)w9024, "cars3.js:223 rear"},
{(const void*)w9044, "cars3.js:405 rear"},
{(const void*)w9060, "cars2.js:122 dash"},
{(const void*)w9084, "cars2.js:336 rear"},
{(const void*)w9167, "hoods.js:73 draw"},
{(const void*)w9172, "hoods.js:80 draw"},
{(const void*)w9174, "hoods.js:82 draw"},
{(const void*)w9236, "room.js:45 gap"},
{(const void*)w9337, "cars2.js:40 function"},
{(const void*)w9421, "form.js:41 fill"},
{(const void*)w9559, "water.js:57 function"},
{(const void*)w9668, "germanydom.js:10 arches"},
{(const void*)w9721, "slabs.js:14 h"},
{(const void*)w9791, "germanystation.js:38 function"},
{(const void*)w10037, "germanyland.js:6 lakes"},
{(const void*)w10079, "germanyland.js:60 has3"},
{(const void*)w10118, "germanyland.js:175 function"},
{(const void*)w10256, "groves.js:16 function"},
{(const void*)w10441, "roadclose.js:16 tail"},
{(const void*)w10519, "roadroom.js:55 dirt"},
{(const void*)w10703, "traffic.js:153 pull"},
{(const void*)w10754, "roadage.js:53 function"},
{(const void*)w10780, "roadage.js:81 function"},
{(const void*)w10878, "figure.js:29 sneeze"},
{(const void*)w10924, "figure.js:76 cuffed"},
{(const void*)w10970, "figure.js:122 fall"},
{(const void*)w10996, "fauna.js:18 still5"},
{(const void*)w11042, "roadbeasts.js:40 veil"},
{(const void*)w11118, "roadyard.js:59 need"},
{(const void*)g11394, "stationplays.js:96 function"}, {(const void*)w11394, "stationplays.js:96 function"},
{(const void*)w11467, "stationlife.js:17 function"},
{(const void*)w11526, "stationlife.js:106 dash"},
{(const void*)w11684, "stationlife.js:264 wheelchair"},
{(const void*)w11725, "africabeasts.js:8 net"},
{(const void*)w11741, "roadherd.js:20 reach"},
{(const void*)w11770, "shopwrecks.js:1 plane"},
{(const void*)w11910, "clouds.js:85 function"},
{(const void*)w12017, "wild.js:30 paint"},
{(const void*)w12038, "wild.js:74 dwarf"},
{(const void*)w12120, "weatherview.js:89 function"},
{(const void*)w12262, "shopwrecks.js:4 lift"},
{(const void*)w12282, "shopwrecks.js:71 function"},
{(const void*)w12316, "outside.js:8 function"},
{(const void*)w12390, "roadpaint.js:14 function"},
{(const void*)w12396, "light.js:10 mixc3"},
{(const void*)w12458, "roadview.js:81 dyke"},
{(const void*)w12504, "roadview.js:159 function"},
{(const void*)w12555, "alpssights.js:55 function"},
{(const void*)f12578, "alpssights.js:92 way4"},
{(const void*)w12705, "alpsregions.js:7 function"},
{(const void*)w12710, "alpsregions.js:28 species"},
{(const void*)w12728, "alpslittles.js:7 stall2"},
{(const void*)w12733, "alpslittles.js:17 lemonstand"},
{(const void*)w12753, "alpslittles.js:49 function"},
{(const void*)w12791, "alps.js:45 function"},
{(const void*)w12827, "nevadaview.js:25 set4"},
{(const void*)w12846, "nevadaview.js:46 sage"},
{(const void*)w12913, "nevadaview.js:257 rider4"},
{(const void*)w12976, "nevadaview.js:351 Y"},
{(const void*)w13035, "nevadaland.js:142 function"},
{(const void*)w13065, "nevadaregions.js:17 species"},
{(const void*)w13329, "nevadalittles.js:100 icecreamvan"},
{(const void*)w13386, "nevadalittles.js:164 farmstand"},
{(const void*)w13400, "nevadalittles.js:181 r"},
{(const void*)w13454, "nevadacity.js:95 function"},
{(const void*)w13485, "nevada.js:47 species"},
{(const void*)f13506, "africaplants.js:17 h4"},
{(const void*)w13537, "africaplants.js:35 function"},
{(const void*)w13543, "africaplants.js:35 fever"},
{(const void*)w13614, "africalittles.js:47 cheetah"},
{(const void*)w13727, "africaview.js:55 function"},
{(const void*)w13825, "africamarket.js:21 function"},
{(const void*)w13845, "africamarket.js:37 fish"},
{(const void*)w13888, "asiaview.js:19 tube6"},
{(const void*)w13946, "asiaview.js:65 function"},
{(const void*)w14017, "asiaview.js:344 scoot"},
{(const void*)w14031, "asiaview.js:366 monks"},
{(const void*)w14049, "asiaview.js:397 basketwomen"},
{(const void*)w14110, "asiaplaces.js:166 function"},
{(const void*)w14125, "asiaplaces.js:183 function"},
{(const void*)f14215, "africaplaces.js:120 X"},
{(const void*)w14228, "africaplaces.js:136 bowl"},
{(const void*)w14320, "africa.js:9 dryDay2"},
{(const void*)w14505, "asia.js:152 function"},
{(const void*)w14536, "floridaview.js:30 seagrape"},
{(const void*)f14553, "floridaview.js:137 col"},
{(const void*)w14573, "floridaview.js:166 function"},
{(const void*)f14795, "floridaplaces.js:209 D11"},
{(const void*)w14843, "floridaplaces.js:251 pace3"},
{(const void*)w14939, "florida.js:46 function"},
{(const void*)w14979, "florida.js:154 function"},
{(const void*)w15039, "moonstamp.js:30 text"},
{(const void*)f15052, "moonstamp.js:58 r4"},
{(const void*)f15061, "moonstamp.js:66 W9"},
{(const void*)w15242, "mooncity.js:242 ground"},
{(const void*)w15288, "moonlockview.js:118 FAKE"},
{(const void*)w15508, "japankit.js:84 noren"},
{(const void*)w15533, "japankit.js:106 treeOf"},
{(const void*)w15610, "japantowns.js:12 function"},
{(const void*)w15856, "japancars.js:6 add9"},
{(const void*)w15876, "japanview.js:24 B8"},
{(const void*)w15890, "japan.js:5 function"},
{(const void*)w16054, "earth.js:51 E_"},
{(const void*)w16057, "earth.js:111 steep2"},
{(const void*)w16080, "roofs.js:6 dim6"},
{(const void*)w16092, "roofs.js:35 paint"},
{(const void*)w16135, "roofs.js:119 stream"},
{(const void*)w16151, "gallery.js:6 roofed"},
{(const void*)w16155, "rails.js:13 line"},
{(const void*)w16237, "sites.js:41 van"},
{(const void*)w16269, "sites.js:81 banyan"},
{(const void*)w16338, "sites.js:178 build"},
{(const void*)w16345, "sites.js:200 up"},
{(const void*)f16551, "moon.js:111 r0"}, {(const void*)w16551, "moon.js:111 r0"},
{(const void*)f16564, "moon.js:115 u"},
{(const void*)f16667, "moon.js:166 P15"},
{(const void*)w16671, "moon.js:167 function"},
{(const void*)w16675, "moon.js:167 function"},
{(const void*)w16933, "scene.js:87 yields"},
{(const void*)w17079, "scene.js:260 yard"},
{(const void*)w17165, "scene.js:360 function"},
{(const void*)w17220, "scene.js:434 throws"},
{(const void*)w17331, "out.js:6 add10"},
{(const void*)w17390, "fleet.js:6 function"},
{(const void*)w17427, "mirror.js:11 get"},
{(const void*)w17561, "sunmap.js:22 use"},
{(const void*)w17562, "sunmap.js:22 function"},
{(const void*)w17698, "view.js:68 function"},
{(const void*)w17707, "view.js:78 function"},
{(const void*)w17767, "view.js:197 moths"},
{(const void*)w17849, "glass.js:88 dot"},
{(const void*)f17854, "glass.js:94 lit8"},
{(const void*)w17883, "scene.js:21 P14"},
{(const void*)w17905, "scene.js:135 bow"},
{(const void*)w17920, "scene.js:150 sweep"},
{(const void*)w17957, "scene.js:290 place"},
{(const void*)w18060, "crash.js:9 rand"},
{(const void*)w18107, "ride.js:6 scaleOf"},
{(const void*)w18159, "strip.js:23 function"},
{(const void*)w18196, "carbook.js:14 len2"},
{(const void*)w18205, "order.js:4 function"},
{(const void*)w18329, "link.js:14 constructor"},
{(const void*)w18345, "link.js:49 before"},
{(const void*)w18351, "link.js:65 after"},
{(const void*)w18353, "wheel.js:7 clamp24"},
{(const void*)w18472, "evening.js:62 function"},
{(const void*)w18494, "crowd.js:28 roar"},
{(const void*)w18535, "crowd.js:211 react"},
{(const void*)w18587, "crowd.js:287 fade"},
{(const void*)w18606, "surroundlife.js:14 function"},
{(const void*)w18614, "surroundlife.js:22 function"},
{(const void*)w18686, "surroundlife.js:97 function"},
{(const void*)w18710, "surroundlife.js:122 function"},
{(const void*)w18736, "surroundlife.js:151 function"},
{(const void*)w18804, "surroundlife.js:209 function"},
{(const void*)w18854, "surround.js:63 function"},
{(const void*)w18939, "surround.js:153 function"},
{(const void*)w18954, "surround.js:163 function"},
{(const void*)f19397, "venue.js:53 height"}, {(const void*)w19397, "venue.js:53 height"},
{(const void*)w19545, "roaddock.js:23 ask"},
{(const void*)w19616, "reins.js:10 let"},
{(const void*)w19659, "roadfeel.js:7 constructor"},
{(const void*)w19761, "tour.js:238 X"},
{(const void*)f19821, "tilt.js:18 crooked"},
{(const void*)w20054, "story.js:61 tease"},
{(const void*)w20225, "story.js:361 act"},
{(const void*)w20247, "story.js:401 ask"},
{(const void*)w20301, "story.js:505 open8"},
{(const void*)w20325, "roadwords.js:33 ok"},
{(const void*)w20351, "career.js:81 The"},
{(const void*)w20774, "career.js:966 whoHas"},
{(const void*)w20831, "career.js:1015 function"},
{(const void*)w20860, "career.js:1028 function"},
{(const void*)w20882, "career.js:1046 order"},
{(const void*)w20992, "careerrun.js:117 won"},
{(const void*)w20997, "careerrun.js:128 function"},
{(const void*)w21365, "shopdrive.js:1 PLACES"},
{(const void*)w21429, "shophome.js:25 function"},
{(const void*)w21650, "shopshed.js:115 truth"},
{(const void*)w21737, "shoplife.js:22 function"},
{(const void*)w21805, "shoplife.js:41 at"},
{(const void*)w21905, "shopsound.js:33 function"},
{(const void*)w22061, "shopview.js:34 function"},
{(const void*)w22069, "shopview.js:40 function"},
{(const void*)w22089, "shopdeal.js:38 card3"},
{(const void*)w22133, "shopdeal.js:107 sold"},
{(const void*)w22286, "firstplaces.js:158 function"},
{(const void*)w22344, "firstevening.js:99 wall"},
{(const void*)w22406, "firstevening.js:186 function"},
{(const void*)w22423, "tin.js:16 function"},
{(const void*)w22452, "tin.js:84 line"},
{(const void*)w22576, "weekcard.js:91 live"},
{(const void*)w22606, "weekcard.js:112 function"},
{(const void*)w22653, "weekcard.js:143 function"},
{(const void*)w22673, "weekcard.js:152 function"},
{(const void*)w22733, "weekcard.js:192 function"},
{(const void*)w22855, "storyart.js:95 function"},
{(const void*)w22863, "storyart.js:100 function"},
{(const void*)w22938, "storyart.js:135 back"},
{(const void*)w22950, "storyart.js:140 live"},
{(const void*)w23042, "storyart.js:190 live"},
{(const void*)w23189, "storyart.js:274 function"},
{(const void*)w23205, "storyview.js:49 scene"},
{(const void*)w23278, "roadcards.js:37 live"},
{(const void*)w23310, "roadcards.js:59 function"},
{(const void*)w23431, "careerview.js:103 seen"},
{(const void*)w23451, "careerview.js:128 race"},
{(const void*)w23489, "careerview.js:168 function"},
{(const void*)w23496, "careerview.js:176 facts"},
{(const void*)w23565, "careerview.js:254 function"},
{(const void*)w23812, "main.js:316 function"},
{(const void*)w23860, "main.js:388 function"},
{(const void*)w24010, "main.js:496 labels"},
{(const void*)w24042, "main.js:543 car"},
{(const void*)w24053, "main.js:551 function"},
{(const void*)w24054, "main.js:552 anim"},
{(const void*)w24154, "main.js:629 pageNow"},
{(const void*)w24196, "main.js:640 function"},
{(const void*)w24267, "main.js:837 restage"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
