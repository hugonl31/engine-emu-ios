#include "game.hpp"
// num 440
Value f4(Value x_8522, Value text2_8523, Value right2_8524, Value y_8525, Value font_8526, Value color_8527, Value align_8528) { Globals& G = *now_; if (missing(align_8528)) align_8528 = TX(9); 
if ((({ Value t43 = color_8527; equal(t43, get(G.C_30, NM(24), SITE(40))); }) && less(get(x_8522, NM(25), SITE(41)), Value(0.0), 1))) {
(void)(color_8527 = G.BLUSH_56);
}
(void)({ const Value t44 = font_8526; set(x_8522, NM(26), t44, SITE(42)); t44; });
(void)({ const Value t45 = color_8527; set(x_8522, NM(27), t45, SITE(43)); t45; });
Value w_8529 = get(({ const Value t46 = x_8522; ({ const Value t47[] = {TX(10)}; invoke(t46, NM(28), SITE(44), t47, uint32_t(1)); }); }), NM(29), SITE(45));
(void)(text2_8523 = Value(toStr(text2_8523)));

Value total2_8531 = Value(0.0);
for (Walk t48(text2_8523); t48.next();) { Value c2_8536 = t48.now();
(void)(total2_8531 = ({ Value t49 = total2_8531; add(t49, f5(c2_8536, w_8529, x_8522)); }));
}
Value p0_8532 = (equal(align_8528, TX(9)) ? Value((num(right2_8524) - num(total2_8531))) : (equal(align_8528, TX(11)) ? Value((num(right2_8524) - (num(total2_8531) / 2.0))) : right2_8524)); Value more8_8533 = ({ const Value t50[] = {x_8522}; call(G.firm_54, undefined, t50, uint32_t(1)); }); Value a2_8534 = get(x_8522, NM(30), SITE(46));
(void)({ const Value t51 = TX(11); set(x_8522, NM(31), t51, SITE(47)); t51; });
{ double i_8537 = 0.0;
for (; ({ double t55 = i_8537; (t55 < (less(more8_8533, Value(0.0), 1) ? (((({ Value t53 = color_8527; equal(t53, G.BLUSH_56); }) || ({ Value t54 = color_8527; equal(t54, get(G.C_30, NM(32), SITE(48))); })) || equal(color_8527, TX(12))) ? 7.0 : 2.0) : 1.0)); }); (i_8537 = (i_8537 + 1.0))) {
{
if (truthy(i_8537)) {
(void)({ const double t56 = (num(a2_8534) * num(more8_8533)); set(x_8522, NM(30), Value(t56), SITE(49)); t56; });
}
Value p_8538 = p0_8532;
for (Walk t57(text2_8523); t57.next();) { Value c2_8539 = t57.now();
{
Value k_8540 = f5(c2_8539, w_8529, x_8522);
(void)({ const Value t58 = x_8522; ({ const Value t59[] = {c2_8539, ({ Value t60 = p_8538; add(t60, Value((num(k_8540) / 2.0))); }), y_8525}; invoke(t58, NM(33), SITE(50), t59, uint32_t(3)); }); });
(void)(p_8538 = add(p_8538, k_8540));
}
}
}
} }
if (less(more8_8533, Value(0.0), 1)) {
(void)({ const Value t61 = a2_8534; set(x_8522, NM(30), t61, SITE(51)); t61; });
}
(void)({ const Value t62 = TX(13); set(x_8522, NM(31), t62, SITE(52)); t62; });
return total2_8531;
}
// stem2 9149
bool f15(Value l_8654, Value sh4_8636, Value all6_8640, Value name_8635, Value kind3_8638) { Globals& G = *now_; 
return (equal(l_8654, get(sh4_8636, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8636, NM(51), SITE(198))) && less(lengthOf(all6_8640, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8654})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8635}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8638, TX(33))));
}
// wall6 20152
Value f223(double dx_10200, double dy_10201, Value f3_10202, double v_10203, Value c2_10175, Value A3_10177, Value q2_10176) { if (missing(v_10203)) v_10203 = 1.0; 
(void)({ const Value t3053 = c2_10175; invoke(t3053, NM(35), SITE(1468), nullptr, uint32_t(0)); });
(void)({ const double t3054 = (num(A3_10177) * v_10203); set(c2_10175, NM(30), Value(t3054), SITE(1469)); t3054; });
(void)({ const Value t3055 = c2_10175; ({ const Value t3056[] = {Value(dx_10200), Value(dy_10201)}; invoke(t3055, NM(187), SITE(1470), t3056, uint32_t(2)); }); });
(void)({ const Value t3057 = f3_10202; set(c2_10175, NM(27), t3057, SITE(1471)); t3057; });
(void)({ const Value t3058 = c2_10175; ({ const Value t3059[] = {get(q2_10176, NM(171), SITE(1472)), TX(194)}; invoke(t3058, NM(204), SITE(1473), t3059, uint32_t(2)); }); });
(void)({ const Value t3060 = c2_10175; invoke(t3060, NM(40), SITE(1474), nullptr, uint32_t(0)); });
return undefined;
}
// seam 24239
Value f321(Value q2_10873, double w_10874, double al_10875, Value lit8_10754, Value lum2_10740, Value ctx_10719, Value o_10724, double u_10745, Value base11_10747, Value topL_10750, Value footL_10751, Value fill_10739, Value d_10726) { 
if ((!truthy(q2_10873) || !truthy(lengthOf(lit8_10754, SITE(2598))))) {
return undefined;
}
(void)({ const Value t4573 = (less(lum2_10740, Value(0.1), 0) ? TX(365) : TX(370)); set(ctx_10719, NM(289), t4573, SITE(2599)); t4573; });
(void)f303(Value(w_10874), Value((al_10875 * 0.85)), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4574 = ctx_10719; ({ const Value t4575[] = {q2_10873}; invoke(t4574, NM(291), SITE(2600), t4575, uint32_t(1)); }); });
if (!truthy(({ const Value t4576 = get(o_10724, NM(233), SITE(2601)); !truthy(t4576) ? t4576 : Value((w_10874 > 1.3)); }))) {
(void)f320(q2_10873, (w_10874 * 0.8), (al_10875 * 0.38), 0.0, lit8_10754, ctx_10719, u_10745, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726, base11_10747);
}
return undefined;
}
// townPieces 37952
Value f392(Value K2_11375) { 
const Value t6025 = K2_11375; needObject(t6025); Value X0_11376 = get(t6025, NM(498), SITE(3689)); Value X1_11377 = get(t6025, NM(499), SITE(3690)); Value w_11378 = get(t6025, NM(500), SITE(3691)); Value here3_11379 = get(t6025, NM(501), SITE(3692)); Value q2_11380 = made(SHAPE(60), {get(get(K2_11375, NM(268), SITE(3693)), NM(174), SITE(3694)), ({ const Value t6026 = get(here3_11379, NM(489), SITE(3695)); truthy(t6026) ? t6026 : Value(0.0); }), get(here3_11379, NM(490), SITE(3696))});
return (truthy(get(K2_11375, NM(503), SITE(3700))) ? Value(array()) : ({ const Value t6029 = ({ double t6027 = (num(X0_11376) - 2.0); Value t6028 = add(X1_11377, Value(2.0)); f384(w_11378, Value(t6027), t6028, get(get(K2_11375, NM(268), SITE(3697)), NM(502), SITE(3698)), q2_11380); }); ({ const Value t6030[] = {Value(function(w393, "", 1, {K2_11375, w_11378, q2_11380}, 2))}; invoke(t6029, NM(16), SITE(3699), t6030, uint32_t(1)); }); }));
}
// function 39417
Value w451(const Call& c) { (void)c;     Value q2_11736 = c[0]; Value a2_11737 = c[1]; 
return Value(!!truthy(get(element(a2_11737, 0.0), NM(189), SITE(4101))));
}
// go4 39435
Value f454(Value c2_11760, Value x_11761, Value y_11762, Value r4_11763, Box* cur_11747, Box* subs_11746, Box* M7_11745) { Globals& G = *now_; 
if (!truthy(cur_11747->v)) {
{
(void)({ const Value t6555 = subs_11746->v; ({ const Value t6556[] = {(cur_11747->v = Value(array()))}; invoke(t6555, NM(2), SITE(4114), t6556, uint32_t(1)); }); });
}
}
if (truthy(r4_11763)) {
(void)({ const double t6557 = 1.0; set(cur_11747->v, NM(15), Value(t6557), SITE(4115)); t6557; });
}
if (({ Value t6558 = lengthOf(cur_11747->v, SITE(4116)); less(t6558, Value(G.MOST3_1139), 0); })) {
(void)({ const Value t6559 = cur_11747->v; ({ const Value t6560[] = {f453(c2_11760, x_11761, y_11762, M7_11745)}; invoke(t6559, NM(2), SITE(4117), t6560, uint32_t(1)); }); });
} else {
(void)({ const double t6561 = 1.0; set(cur_11747->v, NM(551), Value(t6561), SITE(4118)); t6561; });
}
return undefined;
}
// X 42801
Value f591(double a2_12883, Value x_12860, Value m3_12862) { 
return add(x_12860, Value((a2_12883 * num(m3_12862))));
}
// function 46544
Value w642(const Call& c) { (void)c;     Value v_13299 = c[0]; 
return Value((num(v_13299) * 0.9));
}
// near15 48481
Value f659(double a2_13415, double b_13416, Value d_13370) { 
return ({ const Value t9894 = d_13370; ({ const Value t9895[] = {Value(a2_13415), Value(b_13416)}; invoke(t9894, NM(664), SITE(6141), t9895, uint32_t(2)); }); });
}
// sweep 48484
Value w661(const Call& c) { (void)c;   const Value F6_13375 = c.fn->held_()[0]; const Value d_13370 = c.fn->held_()[1]; Box* side8_13381 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13379 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13378 = num(c.fn->held_()[4]); Box* over25_13382 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13376 = c.fn->held_()[6]; Box* psi_13380 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13371 = c.fn->held_()[8]; const Value turn8_13372 = c.fn->held_()[9]; const Value calm2_13377 = c.fn->held_()[10];   
(void)({ double t9900 = ({ Value t9899 = f659(0.72, 1.0, d_13370); (num(t9899) * num(get(F6_13375, NM(320), SITE(6143)))); }); f657(t9900, f659(0.42, 0.8, d_13370), 0.0, F6_13375, side8_13381, d_13370, x_13379, stop2_13378, over25_13382, arcs_13376, psi_13380, L5_13371, turn8_13372, calm2_13377); });
(void)f660(get(F6_13375, NM(359), SITE(6144)), d_13370, x_13379);
return undefined;
}
// blend4 49008
Value f786(Value s2_13957, Box* find2_13471, Box* EDGE8_13474, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
Value c2_13958 = f783(s2_13957, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); double a2_13959 = (num(s2_13957) - num(get(c2_13958, NM(486), SITE(6789)))); double b_13960 = (num(get(c2_13958, NM(101), SITE(6790))) - num(s2_13957)); double E2_13961 = Jmin(num(EDGE8_13474->v), ((a2_13959 + b_13960) / 2.0));
if ((a2_13959 < E2_13961)) {
return listed({get(c2_13958, NM(199), SITE(6791)), get(f754(c2_13958, journeys9_13440, JOURNEYS_13434, seed2_13430), NM(199), SITE(6792)), Value((0.5 - (0.5 * num(({ const Value t10866[] = {Value((a2_13959 / E2_13961))}; call(G.S2_266, undefined, t10866, uint32_t(1)); })))))});
}
if ((b_13960 < E2_13961)) {
return listed({get(c2_13958, NM(199), SITE(6793)), get(f753(c2_13958, journeys9_13440, JOURNEYS_13434, seed2_13430), NM(199), SITE(6794)), Value((0.5 - (0.5 * num(({ const Value t10867[] = {Value((b_13960 / E2_13961))}; call(G.S2_266, undefined, t10867, uint32_t(1)); })))))});
}
return listed({get(c2_13958, NM(199), SITE(6795)), get(c2_13958, NM(199), SITE(6796)), Value(0.0)});
}
Value w786(const Call& c) { (void)c; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f786(c[0], find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// end0 49017
Value f788(Value c2_13964, Box* land2_13432, Box* REG_13433, Box* seed2_13430) { Globals& G = *now_; 
return ({ const Value t10872 = c2_13964; Value t10871 = get(t10872, NM(762), SITE(6803)); if (!truthy(t10871)) { t10871 = ({ const Value t10873[] = {land2_13432->v, element(REG_13433->v, get(c2_13964, NM(199), SITE(6805))), f787(c2_13964, REG_13433, seed2_13430)}; call(G.usual_307, undefined, t10873, uint32_t(3)); }); set(t10872, NM(762), t10871, SITE(6804)); } t10871; });
}
// orbit 49219
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const double d_14113 = num(c.fn->held_()[0]);  const Value t11055 = listOf(c[0]); Value l0_14132 = element(t11055, 0.0); Value n3_14133 = element(t11055, 1.0); Value a2_14134 = element(t11055, 2.0); Value k_14135 = element(t11055, 3.0); Value w_14136 = element(t11055, 4.0); Value i_14137 = element(t11055, 5.0); Value N8_14138 = element(t11055, 6.0); 
double M_2_14139 = f827(Value((num(add(l0_14132, Value((num(n3_14133) * d_14113)))) - num(w_14136)))); double v_14140 = ({ double t11057 = ({ double t11056 = f827(add(l0_14132, Value((num(n3_14133) * d_14113)))); (t11056 + ((2.0 * num(k_14135)) * std::sin(M_2_14139))); }); (t11057 + (((1.25 * num(k_14135)) * num(k_14135)) * std::sin((2.0 * M_2_14139)))); }); double r4_14141 = ({ double t11058 = (num(a2_14134) * (1.0 - (num(k_14135) * num(k_14135)))); (t11058 / (1.0 + (num(k_14135) * std::cos((v_14140 - (num(w_14136) * G.RAD4_1466)))))); });
return listed({Value((r4_14141 * std::cos(v_14140))), Value((r4_14141 * std::sin(v_14140))), Value(({ double t11059 = (r4_14141 * std::sin((num(i_14137) * G.RAD4_1466))); (t11059 * std::sin((v_14140 - (num(N8_14138) * G.RAD4_1466)))); })), Value(r4_14141)});
}
// rag 57437
Value w996(const Call& c) { (void)c;   const Value area6_15330 = c.fn->held_()[0]; const Value x_15335 = c.fn->held_()[1]; const Value y_15336 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value o_15333 = c.fn->held_()[4];   
return ({ const Value t14011[] = {listed({listed({Value((num(x_15335) - 0.02)), add(y_15336, Value(0.06))}), listed({add(x_15335, Value(0.1)), add(y_15336, Value(0.04))}), listed({add(x_15335, Value(0.08)), Value((num(y_15336) - 0.1))}), listed({Value((num(x_15335) - 0.03)), Value((num(y_15336) - 0.08))})}), ({ const Value t14012[] = {({ const Value t14013 = get(o_15333, NM(512), SITE(9118)); truthy(t14013) ? t14013 : TX(830); })}; call(tint4_15327, undefined, t14012, uint32_t(1)); })}; call(area6_15330, undefined, t14011, uint32_t(2)); });
}
// go4 59720
Value f1122(double off3_16039, double S44_16040, double up6_16041, Value going2_16010, Value f3_16027, double ph_16009) { Globals& G = *now_; 
if (!truthy(going2_16010)) {
return listed({Value((truthy(f3_16027) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16042 = Jmod((ph_16009 + off3_16039), 1.0); double d_16043 = 0.62;
if ((p_16042 < d_16043)) {
return listed({Value((S44_16040 * (1.0 - ((2.0 * p_16042) / d_16043)))), Value(0.0)});
}
double u_16044 = ((p_16042 - d_16043) / (1.0 - d_16043)); double v_16045 = ((u_16044 * u_16044) * (3.0 - (2.0 * u_16044)));
return listed({Value((S44_16040 * ((-1.0) + (2.0 * v_16045)))), Value((up6_16041 * Jpow(num(({ const Value t16917[] = {Value((u_16044 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t16917, uint32_t(1)); })), 1.2)))});
}
// s2 60042
Value f1133(double off3_16128, double S44_16129, bool go4_16103, double f3_16119, double ph_16104) { Globals& G = *now_; 
if (!go4_16103) {
return listed({Value((truthy(f3_16119) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16130 = Jmod((ph_16104 + off3_16128), 1.0);
return ((p_16130 < 0.62) ? listed({Value((S44_16129 * (1.0 - ((2.0 * p_16130) / 0.62)))), Value(0.0)}) : listed({Value((S44_16129 * ((-1.0) + ((2.0 * (p_16130 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17275[] = {Value((((p_16130 - 0.62) / 0.38) * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17275, uint32_t(1)); }))))}));
}
// q2 60296
Value f1143(double u_16232, double v_16233, double X_16227, Value dx_16223, double L5_16222, double nx_16225, double w_16229, double Y_16228, Value dy_16224, Value ny_16226) { 
return listed({Value(((X_16227 + ((num(dx_16223) * L5_16222) * u_16232)) + ((nx_16225 * w_16229) * v_16233))), Value(({ double t17562 = (Y_16228 + ((num(dy_16224) * L5_16222) * u_16232)); (t17562 + ((num(ny_16226) * w_16229) * v_16233)); }))});
}
// poly 62534
Value w1240(const Call& c) { (void)c; Value self = c.self;  const Value c2_16871 = c.fn->held_()[0]; const Value css12_16873 = c.fn->held_()[1]; const Value ink2_16869 = c.fn->held_()[2];  Value p_16896 = c[0]; Value fill_16897 = c[1]; Value t19157 = c[2]; if (t19157.undef()) t19157 = Value(true); Value stroke_16898 = t19157; Value t19158 = c[3]; if (t19158.undef()) t19158 = Value(1.0); Value al_16899 = t19158; 
(void)({ const Value t19159 = c2_16871; invoke(t19159, NM(119), SITE(12160), nullptr, uint32_t(0)); });
(void)({ const Value t19160 = p_16896; ({ const Value t19161[] = {Value(function(w1241, "", 2, {c2_16871, self}, 2))}; invoke(t19160, NM(21), SITE(12161), t19161, uint32_t(1)); }); });
(void)({ const Value t19162 = c2_16871; invoke(t19162, NM(277), SITE(12162), nullptr, uint32_t(0)); });
if (truthy(fill_16897)) {
{
(void)({ const Value t19164 = ({ const Value t19163[] = {fill_16897, al_16899}; call(css12_16873, undefined, t19163, uint32_t(2)); }); set(c2_16871, NM(27), t19164, SITE(12163)); t19164; });
(void)({ const Value t19165 = c2_16871; invoke(t19165, NM(204), SITE(12164), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16898)) {
{
(void)({ const Value t19166 = ink2_16869; set(c2_16871, NM(289), t19166, SITE(12165)); t19166; });
(void)({ const double t19167 = 1.0; set(c2_16871, NM(290), Value(t19167), SITE(12166)); t19167; });
(void)({ const Value t19168 = c2_16871; invoke(t19168, NM(291), SITE(12167), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 64062
Value w1368(const Call& c) { (void)c;     Value a2_17425 = c[0]; 
return ({ const Value t20880 = a2_17425; ({ const Value t20881[] = {TX(1178), Value(3.3)}; invoke(t20880, NM(1131), SITE(13182), t20881, uint32_t(2)); }); });
}
// function 64082
Value w1372(const Call& c) { (void)c;     Value S44_17432 = c[0]; 
return ({ Obj* t20916 = object(5); copyInto(t20916, ({ const Value t20917 = S44_17432; ({ const Value t20918[] = {TX(1119)}; invoke(t20917, NM(425), SITE(13205), t20918, uint32_t(1)); }); })); t20916->put(NM(297), Value(2.0)); t20916->put(NM(469), TX(1418)); t20916->put(NM(462), Value(1.0)); t20916->put(NM(890), TX(776)); Value{t20916}; });
}
// stop 64455
Value w1427(const Call& c) { (void)c;   const Value S44_17544 = c.fn->held_()[0];   
return Value(less(get(S44_17544, NM(174), SITE(13746)), Value(200.0), 1));
}
// function 64572
Value w1456(const Call& c) { (void)c;   const Value S44_17598 = c.fn->held_()[0]; const Value s2_17599 = c.fn->held_()[1];  Value c2_17603 = c[0]; Value i_17604 = c[1]; 
return ({ const Value t21961 = c2_17603; ({ const Value t21962[] = {Value(({ Value t21963 = get(S44_17598, NM(7), SITE(13940)); (num(t21963) - ((num(s2_17599) * num(i_17604)) * 0.3)); })), get(c2_17603, NM(493), SITE(13941)), made(SHAPE(270), {Value(0.6)})}; invoke(t21961, NM(1127), SITE(13942), t21962, uint32_t(3)); }); });
}
// function 65904
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17990 = c.fn->held_()[0]; const Value S44_17986 = c.fn->held_()[1]; const Value i_17991 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24899 = a2_17990; ({ const Value t24900[] = {({ Value t24901 = add(get(S44_17986, NM(7), SITE(15934)), Value(4.0)); add(t24901, Value((num(i_17991) * 0.8))); }), get(G.Z_2151, NM(496), SITE(15935))}; invoke(t24899, NM(1127), SITE(15936), t24900, uint32_t(2)); }); })});
(void)({ const double t24902 = (-1.0); set(a2_17990, NM(370), Value(t24902), SITE(15937)); t24902; });
(void)(co_await Each{({ const Value t24903 = a2_17990; ({ const Value t24904[] = {({ const Value t24905 = S44_17986; ({ const Value t24906[] = {TX(1071), TX(1382), TX(925)}; invoke(t24905, NM(1128), SITE(15938), t24906, uint32_t(3)); }); }), Value(12.0), made(SHAPE(181), {(truthy(({ const Value t24907 = S44_17986; ({ const Value t24908[] = {Value(0.5)}; invoke(t24907, NM(124), SITE(15939), t24908, uint32_t(1)); }); })) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t24903, NM(1131), SITE(15940), t24904, uint32_t(3)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65929
static Sleeper g1632(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17993 = c[0]; 
Value D11_17994 = ({ const Value t24920[] = {S44_17993}; call(G.door_2135, undefined, t24920, uint32_t(1)); }); Value g_17995 = ({ const Value t24921 = S44_17993; ({ const Value t24922[] = {TX(1450), null, made(SHAPE(289), {Value((num(element(get(S44_17993, NM(603), SITE(15951)), 0.0)) - 3.0)), get(G.Z_2151, NM(496), SITE(15952)), Value(1.15), Value(3.0)})}; invoke(t24921, NM(1130), SITE(15953), t24922, uint32_t(3)); }); });
(void)({ const double t24923 = 1.0; set(g_17995, NM(370), Value(t24923), SITE(15954)); t24923; });
(void)({ const Value t24924 = S44_17993; ({ const Value t24925[] = {({ const Value t24926 = g_17995; ({ const Value t24927[] = {Value((num(D11_17994) - 2.2)), get(G.Z_2151, NM(496), SITE(15955)), made(SHAPE(270), {Value(0.8)})}; invoke(t24926, NM(1127), SITE(15956), t24927, uint32_t(3)); }); })}; invoke(t24924, NM(453), SITE(15957), t24925, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24928 = S44_17993; ({ const Value t24929[] = {Value(6.0)}; invoke(t24928, NM(1069), SITE(15958), t24929, uint32_t(1)); }); })});
Value a2_17996 = ({ const Value t24930 = S44_17993; ({ const Value t24931[] = {TX(1131), TX(78)}; invoke(t24930, NM(1129), SITE(15959), t24931, uint32_t(2)); }); });
(void)({ const Value t24932 = TX(1074); set(a2_17996, NM(84), t24932, SITE(15960)); t24932; });
(void)(co_await Each{({ const Value t24933 = a2_17996; ({ const Value t24934[] = {D11_17994, get(G.Z_2151, NM(496), SITE(15961))}; invoke(t24933, NM(1127), SITE(15962), t24934, uint32_t(2)); }); })});
(void)({ const double t24935 = (-1.0); set(a2_17996, NM(370), Value(t24935), SITE(15963)); t24935; });
(void)(co_await Each{({ const Value t24936 = a2_17996; ({ const Value t24937[] = {TX(1121), Value(4.0), made(SHAPE(181), {TX(1074)})}; invoke(t24936, NM(1131), SITE(15964), t24937, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24938 = S44_17993; ({ const Value t24939[] = {Value(function(w1633, "", 0, {g_17995}, 2)), Value(40.0)}; invoke(t24938, NM(1142), SITE(15965), t24939, uint32_t(2)); }); })});
(void)({ const Value t24940 = S44_17993; ({ const Value t24941[] = {TX(1450), Value((-8.0)), g_17995}; invoke(t24940, NM(1113), SITE(15966), t24941, uint32_t(3)); }); });
(void)({ const Value t24942 = ({ 0.0; undefined; }); set(a2_17996, NM(84), t24942, SITE(15967)); t24942; });
(void)({ const Value t24943 = S44_17993; ({ const Value t24944[] = {TX(1440), Value((-8.0)), a2_17996}; invoke(t24943, NM(1113), SITE(15968), t24944, uint32_t(3)); }); });
(void)({ const Value t24945 = TX(1404); set(a2_17996, NM(361), t24945, SITE(15969)); t24945; });
(void)(co_await Each{({ const Value t24946 = S44_17993; ({ const Value t24947[] = {Value(0.8)}; invoke(t24946, NM(1069), SITE(15970), t24947, uint32_t(1)); }); })});
if (truthy(get(get(S44_17993, NM(1083), SITE(15971)), NM(673), SITE(15972)))) {
(void)({ const Value t24948 = S44_17993; ({ const Value t24949[] = {({ const Value t24950 = Value(function(w1634, "", 0, {a2_17996, D11_17994}, 0)); call(t24950, undefined, nullptr, uint32_t(0)); })}; invoke(t24948, NM(453), SITE(15973), t24949, uint32_t(1)); }); });
} else {
(void)({ const bool t24951 = true; set(a2_17996, NM(1158), Value(t24951), SITE(15974)); t24951; });
}
(void)({ const Value t24952 = S44_17993; ({ const Value t24953[] = {TX(1589), Value((-12.0)), a2_17996}; invoke(t24952, NM(1113), SITE(15975), t24953, uint32_t(3)); }); });
Value l_17997 = listed({({ const Value t24954 = S44_17993; ({ const Value t24955[] = {TX(1131), TX(9)}; invoke(t24954, NM(1129), SITE(15976), t24955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24956 = element(l_17997, 0.0); ({ const Value t24957[] = {add(D11_17994, Value(4.0)), get(G.Z_2151, NM(496), SITE(15977))}; invoke(t24956, NM(1127), SITE(15978), t24957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24958 = element(l_17997, 0.0); ({ const Value t24959[] = {TX(1071), Value(4.0), made(SHAPE(298), {TX(498), Value((-1.0))})}; invoke(t24958, NM(1131), SITE(15979), t24959, uint32_t(3)); }); })});
Value w_17998 = ({ const Value t24960 = S44_17993; ({ const Value t24961[] = {({ Obj* t24962 = object(6); copyInto(t24962, ({ const Value t24963 = S44_17993; ({ const Value t24964[] = {TX(1119)}; invoke(t24963, NM(425), SITE(15980), t24964, uint32_t(1)); }); })); t24962->put(NM(460), TX(1606)); t24962->put(NM(258), TX(1607)); t24962->put(NM(297), Value(2.0)); t24962->put(NM(469), TX(1607)); t24962->put(NM(506), Value(1.0)); Value{t24962}; }), TX(13)}; invoke(t24960, NM(1129), SITE(15981), t24961, uint32_t(2)); }); });
(void)({ const Value t24965 = TX(82); set(w_17998, NM(84), t24965, SITE(15982)); t24965; });
(void)(co_await Each{({ const Value t24966 = w_17998; ({ const Value t24967[] = {Value((num(get(g_17995, NM(7), SITE(15983))) - 2.4)), get(G.Z_2151, NM(496), SITE(15984))}; invoke(t24966, NM(1127), SITE(15985), t24967, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24968 = w_17998; ({ const Value t24969[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24968, NM(1131), SITE(15986), t24969, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24970 = w_17998; ({ const Value t24971[] = {TX(1383), Value(4.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24970, NM(1131), SITE(15987), t24971, uint32_t(3)); }); })});
(void)({ const Value t24972 = S44_17993; ({ const Value t24973[] = {TX(1598), Value((-12.0)), g_17995}; invoke(t24972, NM(1113), SITE(15988), t24973, uint32_t(3)); }); });
(void)({ const double t24974 = (-1.0); set(g_17995, NM(370), Value(t24974), SITE(15989)); t24974; });
(void)(co_await Each{({ const Value t24975 = S44_17993; ({ const Value t24976[] = {({ const Value t24977 = w_17998; ({ const Value t24978[] = {Value((num(element(get(S44_17993, NM(603), SITE(15990)), 0.0)) - 4.0)), get(G.Z_2151, NM(496), SITE(15991)), made(SHAPE(270), {Value(0.9)})}; invoke(t24977, NM(1127), SITE(15992), t24978, uint32_t(3)); }); }), ({ const Value t24979 = Value(function(w1635, "", 0, {S44_17993, g_17995}, 0)); call(t24979, undefined, nullptr, uint32_t(0)); })}; invoke(t24975, NM(292), SITE(15993), t24976, uint32_t(2)); }); })});
(void)({ const bool t24981 = ({ const bool t24980 = true; set(w_17998, NM(1135), Value(t24980), SITE(15994)); t24980; }); set(g_17995, NM(1135), Value(t24981), SITE(15995)); t24981; });
(void)({ const bool t24982 = false; set(a2_17996, NM(1158), Value(t24982), SITE(15996)); t24982; });
(void)({ const double t24983 = 0.0; set(a2_17996, NM(723), Value(t24983), SITE(15997)); t24983; });
(void)(co_await Each{({ const Value t24984 = a2_17996; ({ const Value t24985[] = {add(D11_17994, Value(0.6)), get(G.Z_2151, NM(496), SITE(15998))}; invoke(t24984, NM(1127), SITE(15999), t24985, uint32_t(2)); }); })});
(void)({ const Value t24986 = S44_17993; ({ const Value t24987[] = {TX(1419), Value((-14.0)), a2_17996}; invoke(t24986, NM(1113), SITE(16000), t24987, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24988 = S44_17993; ({ const Value t24989[] = {({ const Value t24990 = a2_17996; ({ const Value t24991[] = {TX(1428), Value(3.0)}; invoke(t24990, NM(1131), SITE(16001), t24991, uint32_t(2)); }); }), ({ const Value t24992 = element(l_17997, 0.0); ({ const Value t24993[] = {TX(1261), Value(2.0)}; invoke(t24992, NM(1131), SITE(16002), t24993, uint32_t(2)); }); })}; invoke(t24988, NM(292), SITE(16003), t24989, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24994 = S44_17993; ({ const Value t24995[] = {({ const Value t24996 = a2_17996; ({ const Value t24997[] = {Value(1.0)}; invoke(t24996, NM(143), SITE(16004), t24997, uint32_t(1)); }); }), ({ const Value t24998 = element(l_17997, 0.0); ({ const Value t24999[] = {Value(1.0)}; invoke(t24998, NM(143), SITE(16005), t24999, uint32_t(1)); }); })}; invoke(t24994, NM(292), SITE(16006), t24995, uint32_t(2)); }); })});
co_return undefined;
}
Value w1632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66088
Value w1647(const Call& c) { (void)c;     Value m3_18030 = c[0]; 
(void)({ const double t25251 = 0.0; set(m3_18030, NM(145), Value(t25251), SITE(16196)); t25251; });
(void)({ const double t25252 = 0.0; set(m3_18030, NM(990), Value(t25252), SITE(16197)); t25252; });
(void)({ const Value t25253 = TX(1491); set(m3_18030, NM(1152), t25253, SITE(16198)); t25253; });
return undefined;
}
// function 66407
static Sleeper g1683(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18122 = c[0]; 
Value a2_18123 = ({ const Value t25781 = S44_18122; ({ const Value t25782[] = {TX(1135), TX(9)}; invoke(t25781, NM(1129), SITE(16507), t25782, uint32_t(2)); }); });
(void)({ const Value t25783 = TX(1074); set(a2_18123, NM(84), t25783, SITE(16508)); t25783; });
(void)(co_await Each{({ const Value t25784 = a2_18123; ({ const Value t25785[] = {get(S44_18122, NM(7), SITE(16509)), Value(23.8)}; invoke(t25784, NM(1127), SITE(16510), t25785, uint32_t(2)); }); })});
Value c2_18124 = ({ const Value t25786 = S44_18122; ({ const Value t25787[] = {TX(1460), get(a2_18123, NM(7), SITE(16511)), Value(23.84)}; invoke(t25786, NM(411), SITE(16512), t25787, uint32_t(3)); }); }); Value s2_18125 = ({ const Value t25788 = S44_18122; ({ const Value t25789[] = {TX(1497), add(get(a2_18123, NM(7), SITE(16513)), Value(0.75)), Value(23.8), made(SHAPE(279), {TX(520)})}; invoke(t25788, NM(411), SITE(16514), t25789, uint32_t(4)); }); }); Value b_18126 = ({ const Value t25790 = S44_18122; ({ const Value t25791[] = {TX(1279), add(get(a2_18123, NM(7), SITE(16515)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25790, NM(411), SITE(16516), t25791, uint32_t(4)); }); });
(void)({ const double t25792 = 1.0; set(a2_18123, NM(370), Value(t25792), SITE(16517)); t25792; });
(void)({ const Value t25793 = TX(1320); set(a2_18123, NM(723), t25793, SITE(16518)); t25793; });
(void)({ const Value t25794 = S44_18122; ({ const Value t25795[] = {({ const Value t25796 = Value(function(w1684, "", 0, {S44_18122}, 0)); call(t25796, undefined, nullptr, uint32_t(0)); })}; invoke(t25794, NM(453), SITE(16519), t25795, uint32_t(1)); }); });
{ double i_18127 = 0.0;
for (; ({ double t25800 = i_18127; less(Value(t25800), ({ const Value t25798 = S44_18122; ({ const Value t25799[] = {Value(4.0), Value(6.0)}; invoke(t25798, NM(1128), SITE(16520), t25799, uint32_t(2)); }); }), 0); }); (i_18127 = (i_18127 + 1.0))) {
(void)(co_await Each{({ const Value t25801 = a2_18123; ({ const Value t25802[] = {({ const Value t25803 = S44_18122; ({ const Value t25804[] = {TX(1463), TX(1619), TX(1320), TX(1465)}; invoke(t25803, NM(1128), SITE(16521), t25804, uint32_t(4)); }); }), ({ const Value t25805 = S44_18122; ({ const Value t25806[] = {Value(5.0), Value(11.0)}; invoke(t25805, NM(126), SITE(16522), t25806, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t25807 = S44_18122; ({ const Value t25808[] = {TX(1074), ({ 0.0; undefined; })}; invoke(t25807, NM(1128), SITE(16523), t25808, uint32_t(2)); }); })})}; invoke(t25801, NM(1131), SITE(16524), t25802, uint32_t(3)); }); })});
} }
(void)({ const double t25809 = 0.0; set(a2_18123, NM(723), Value(t25809), SITE(16525)); t25809; });
(void)(co_await Each{({ const Value t25810 = a2_18123; ({ const Value t25811[] = {TX(1507), Value(2.4)}; invoke(t25810, NM(1131), SITE(16526), t25811, uint32_t(2)); }); })});
(void)({ const bool t25814 = ({ const bool t25813 = ({ const bool t25812 = true; set(b_18126, NM(1135), Value(t25812), SITE(16527)); t25812; }); set(s2_18125, NM(1135), Value(t25813), SITE(16528)); t25813; }); set(c2_18124, NM(1135), Value(t25814), SITE(16529)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_18123; ({ const Value t25816[] = {Value(1.0)}; invoke(t25815, NM(143), SITE(16530), t25816, uint32_t(1)); }); })});
co_return undefined;
}
Value w1683(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1683(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67276
Value w1791(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18433 = c.fn->held_()[0];  Value a2_18435 = c[0]; Value i_18436 = c[1]; 
return ({ const Value t27782 = a2_18435; ({ const Value t27783[] = {Value(({ double t27784 = (num(get(S44_18433, NM(7), SITE(17783))) - 1.5); (t27784 + (num(i_18436) * 1.5)); })), get(S44_18433, NM(493), SITE(17784)), G.slow2_2145}; invoke(t27782, NM(1127), SITE(17785), t27783, uint32_t(3)); }); });
}
// function 69146
Value w1890(const Call& c) { (void)c;     Value a2_18738 = c[0]; 
return ({ const Value t29549 = a2_18738; ({ const Value t29550[] = {Value(0.0)}; invoke(t29549, NM(143), SITE(18959), t29550, uint32_t(1)); }); });
}
// function 69246
Value w1900(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_18784 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_18786 = c.fn->held_()[1];  Value a2_18790 = c[0]; Value b_18791 = c[1]; 
return (({ Value t29633 = ({ Value t29629 = ({ const Value t29627[] = {Value((num(b_18791) - num(x2_18784->v)))}; call(G.abs7_2170, undefined, t29627, uint32_t(1)); }); add(t29629, Value((num(({ const Value t29628[] = {Value((num(b_18791) - num(X_18786)))}; call(G.abs7_2170, undefined, t29628, uint32_t(1)); })) * 0.5))); }); less(t29633, ({ Value t29632 = ({ const Value t29630[] = {Value((num(a2_18790) - num(x2_18784->v)))}; call(G.abs7_2170, undefined, t29630, uint32_t(1)); }); add(t29632, Value((num(({ const Value t29631[] = {Value((num(a2_18790) - num(X_18786)))}; call(G.abs7_2170, undefined, t29631, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_18791 : a2_18790);
}
// function 71965
Value w1941(const Call& c) { (void)c;   const Value C7_18987 = c.fn->held_()[0]; const Value c2_18978 = c.fn->held_()[1]; const Value q2_18984 = c.fn->held_()[2];   
(void)({ const Value t30348 = get(C7_18987, NM(116), SITE(19683)); set(c2_18978, NM(27), t30348, SITE(19684)); t30348; });
(void)({ const Value t30349 = c2_18978; ({ const Value t30350[] = {get(q2_18984, NM(129), SITE(19685))}; invoke(t30349, NM(204), SITE(19686), t30350, uint32_t(1)); }); });
return undefined;
}
// lit8 72434
Value f1951(Value col2_19169, double a2_19170, Value css12_19145, double g_19140, Value mixc18_19146, Value L5_19147, double thin4_19152) { Globals& G = *now_; 
return ({ const Value t30662[] = {((g_19140 > 0.02) ? ({ const Value t30663[] = {({ const Value t30664 = L5_19147; ({ const Value t30665[] = {col2_19169}; invoke(t30664, NM(193), SITE(20029), t30665, uint32_t(1)); }); }), ({ const Value t30666[] = {col2_19169, G.LAMP2_2249, Value(0.35)}; call(mixc18_19146, undefined, t30666, uint32_t(3)); }), Value(Jmin(1.0, g_19140))}; call(mixc18_19146, undefined, t30663, uint32_t(3)); }) : ({ const Value t30667 = L5_19147; ({ const Value t30668[] = {col2_19169}; invoke(t30667, NM(193), SITE(20030), t30668, uint32_t(1)); }); })), Value((a2_19170 * thin4_19152))}; call(css12_19145, undefined, t30662, uint32_t(2)); });
}
// liveAt 75449
Value f2013(Value place9_20240, Value done2_20241, Value get_20242, Value now4_20243) { Globals& G = *now_; if (missing(now4_20243)) now4_20243 = ({ const Value t32499 = global(NM(768), SITE(21039)); invoke(t32499, NM(219), SITE(21040), nullptr, uint32_t(0)); }); 
Value q2_20244 = ({ const Value t32500 = G.asked2_2366; ({ const Value t32501[] = {get(place9_20240, NM(91), SITE(21041))}; invoke(t32500, NM(75), SITE(21042), t32501, uint32_t(1)); }); });
if ((!truthy(q2_20244) || ({ double t32502 = (num(now4_20243) - num(get(q2_20244, NM(81), SITE(21043)))); (t32502 >= G.EVERY4_2349); }))) {
(void)({ const Value t32503 = G.asked2_2366; ({ const Value t32504[] = {get(place9_20240, NM(91), SITE(21044)), (q2_20244 = made(SHAPE(394), {now4_20243, ({ const Value t32505[] = {place9_20240, get_20242}; call(G.fetchLive_7554, undefined, t32505, uint32_t(2)); })}))}; invoke(t32503, NM(76), SITE(21045), t32504, uint32_t(2)); }); });
}
(void)({ const Value t32506 = get(q2_20244, NM(1331), SITE(21046)); ({ const Value t32507[] = {done2_20241}; invoke(t32506, NM(1332), SITE(21047), t32507, uint32_t(1)); }); });
return undefined;
}
// function 75491
Value w2022(const Call& c) { (void)c;     Value d_20284 = c[0]; 
return ({ Value t32562 = ({ const Value t32560 = d_20284; invoke(t32560, NM(1381), SITE(21096), nullptr, uint32_t(0)); }); add(t32562, Value((num(({ const Value t32561 = d_20284; invoke(t32561, NM(1382), SITE(21097), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 79297
Value w2108(const Call& c) { (void)c;   const Value o_20769 = c.fn->held_()[0]; const Value c2_20770 = c.fn->held_()[1];  Value p_20903 = c[0]; Value x_20904 = c[1]; Value y_20905 = c[2]; Value k_20906 = c[3]; 
if ((equal(get(p_20903, NM(152), SITE(21715)), TX(85)) || equal(get(p_20903, NM(152), SITE(21716)), TX(86)))) {
(void)f2107(p_20903, x_20904, y_20905, k_20906, false, o_20769, c2_20770);
}
return undefined;
}
// slabs 79831
Value f2136(Value K2_21056, Value R6_21057, Value a2_21058, Value b_21059, Value calm2_21060, Value near15_21061, Value far8_21062) { Globals& G = *now_; 
const Value t34110 = K2_21056; needObject(t34110); Value c2_21063 = get(t34110, NM(186), SITE(21987)); Value PX_21064 = get(t34110, NM(592), SITE(21988)); Value PY_21065 = get(t34110, NM(593), SITE(21989)); Value world_21066 = get(t34110, NM(500), SITE(21990)); Value css12_21067 = get(t34110, NM(555), SITE(21991)); Value BLACK23_21068 = get(t34110, NM(1226), SITE(21992)); Value H7_21069 = get(world_21066, NM(42), SITE(21993)); Value Q6_21070 = ({ const Value t34111 = world_21066; ({ const Value t34112[] = {Value((num(add(a2_21058, b_21059)) / 2.0))}; invoke(t34111, NM(497), SITE(21994), t34112, uint32_t(1)); }); });
(void)({ const Value t34113 = c2_21063; invoke(t34113, NM(119), SITE(21995), nullptr, uint32_t(0)); });
{ double l_21071 = 1.0;
for (; ({ double t34115 = l_21071; less(Value(t34115), add(get(Q6_21070, NM(126), SITE(21996)), Value(0.5)), 0); }); (l_21071 = (l_21071 + 1.0))) {
(void)({ const Value t34116[] = {K2_21056, R6_21057, Value(({ double t34118 = G.OURS_289; (t34118 + ({ double t34117 = G.LANE_288; (t34117 * (l_21071 - 0.5)); })); })), Value(function(w2137, "", 1, {R6_21057, a2_21058, b_21059}, 2))}; call(G.path2_2536, undefined, t34116, uint32_t(4)); });
} }
(void)({ const Value t34120 = ({ const Value t34119[] = {BLACK23_21068, Value(0.28)}; call(css12_21067, undefined, t34119, uint32_t(2)); }); set(c2_21063, NM(289), t34120, SITE(21997)); t34120; });
(void)({ const double t34121 = 0.8; set(c2_21063, NM(290), Value(t34121), SITE(21998)); t34121; });
(void)({ const Value t34122 = c2_21063; invoke(t34122, NM(291), SITE(21999), nullptr, uint32_t(0)); });
if (less(calm2_21060, Value(0.03), 1)) {
{
(void)({ const Value t34123 = c2_21063; invoke(t34123, NM(119), SITE(22000), nullptr, uint32_t(0)); });
{ double X_21074 = (std::ceil((num(a2_21058) / 5.0)) * 5.0);
for (; less(Value(X_21074), b_21059, 2); (void)(X_21074 = (X_21074 + 5.0))) {
{
Value n3_21075 = ({ const Value t34125[] = {Value(X_21074)}; call(near15_21061, undefined, t34125, uint32_t(1)); }); Value e_21076 = ({ const Value t34126[] = {Value(X_21074)}; call(far8_21062, undefined, t34126, uint32_t(1)); }); Value y_21077 = ({ const Value t34127[] = {Value(X_21074)}; call(H7_21069, undefined, t34127, uint32_t(1)); });
(void)({ const Value t34128 = c2_21063; ({ const Value t34129[] = {({ const Value t34130[] = {Value(X_21074), n3_21075}; call(PX_21064, undefined, t34130, uint32_t(2)); }), ({ const Value t34131[] = {y_21077, n3_21075}; call(PY_21065, undefined, t34131, uint32_t(2)); })}; invoke(t34128, NM(326), SITE(22001), t34129, uint32_t(2)); }); });
(void)({ const Value t34132 = c2_21063; ({ const Value t34133[] = {({ const Value t34134[] = {Value(X_21074), e_21076}; call(PX_21064, undefined, t34134, uint32_t(2)); }), ({ const Value t34135[] = {y_21077, e_21076}; call(PY_21065, undefined, t34135, uint32_t(2)); })}; invoke(t34132, NM(276), SITE(22002), t34133, uint32_t(2)); }); });
}
} }
(void)({ const Value t34137 = ({ const Value t34136[] = {BLACK23_21068, Value((0.52 * num(calm2_21060)))}; call(css12_21067, undefined, t34136, uint32_t(2)); }); set(c2_21063, NM(289), t34137, SITE(22003)); t34137; });
(void)({ const double t34138 = 1.15; set(c2_21063, NM(290), Value(t34138), SITE(22004)); t34138; });
(void)({ const Value t34139 = c2_21063; invoke(t34139, NM(291), SITE(22005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 79913
Value f2151(Value X_21191, Value Q6_21158, Value X0_21160, Value dX_21162, Value M7_21159) { Globals& G = *now_; 
return ({ const Value t34371 = element(Q6_21158, ({ const Value t34370[] = {Value(Jround(((num(X_21191) - num(X0_21160)) / num(dX_21162)))), Value(0.0), M7_21159}; call(G.clamp11_2535, undefined, t34370, uint32_t(3)); })); truthy(t34371) ? t34371 : element(Q6_21158, 0.0); });
}
Value w2151(const Call& c) { (void)c; const Value Q6_21158 = c.fn->held_()[0]; const Value X0_21160 = c.fn->held_()[1]; const Value dX_21162 = c.fn->held_()[2]; const Value M7_21159 = c.fn->held_()[3]; return Value(f2151(c[0], Q6_21158, X0_21160, dX_21162, M7_21159)); }
// function 80029
Value w2189(const Call& c) { (void)c;     Value q2_21298 = c[0]; 
return Value((f2182(q2_21298) && f2180(q2_21298)));
}
// top3 82216
Value f2266(double up6_22346, double sh4_22347, Box* c2_22019, Value P16_22330, double Y2_22325, double nn_22329, double q2_22327, Value world_22021, Box* i_22321) { 
(void)({ const Value t37282 = c2_22019->v; ({ const Value t37283[] = {add(element(P16_22330, 0.0), Value(sh4_22347)), Value(Y2_22325)}; invoke(t37282, NM(326), SITE(23904), t37283, uint32_t(2)); }); });
double y02_22348 = Y2_22325;
{ double j_22349 = 1.0;
for (; (j_22349 <= nn_22329); (j_22349 = (j_22349 + 1.0))) {
{
double u_22350 = ((j_22349 - 0.5) / nn_22329); double env_22351 = Jpow(std::sin((M_PI * u_22350)), 0.7); double hj_22352 = (((q2_22327 * env_22351) * (0.5 + (1.15 * num(f2265((30.0 + j_22349), world_22021, i_22321))))) * up6_22346); double y12_22353 = ((j_22349 == nn_22329) ? Y2_22325 : (Y2_22325 - ({ double t37285 = ((q2_22327 * up6_22346) * Jpow(std::sin(((M_PI * j_22349) / nn_22329)), 0.8)); (t37285 * (0.28 + (0.4 * num(f2265((50.0 + j_22349), world_22021, i_22321))))); }))); Value a3_22354 = add(element(P16_22330, (j_22349 - 1.0)), Value(sh4_22347)); Value b1_22355 = add(element(P16_22330, j_22349), Value(sh4_22347)); double yt_22356 = (Jmin(y02_22348, y12_22353) - (hj_22352 * 0.62));
(void)({ const Value t37286 = c2_22019->v; ({ const Value t37287[] = {Value((num(a3_22354) - ((num(b1_22355) - num(a3_22354)) * 0.06))), Value(yt_22356), add(b1_22355, Value(((num(b1_22355) - num(a3_22354)) * 0.06))), Value(yt_22356), b1_22355, Value(y12_22353)}; invoke(t37286, NM(338), SITE(23905), t37287, uint32_t(6)); }); });
(void)(y02_22348 = y12_22353);
}
} }
return undefined;
}
// function 83370
Value w2332(const Call& c) { Globals& G = *now_; (void)c;   const double q0_22901 = num(c.fn->held_()[0]); const double w2_22902 = num(c.fn->held_()[1]); Box* e_22916 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tall2_22904 = num(c.fn->held_()[3]); const Value world_22021 = c.fn->held_()[4]; const Value zz_22900 = c.fn->held_()[5];  Value k2_22918 = c[0]; Value i_22919 = c[1]; 
double X_22920 = (num(add(Value(q0_22901), i_22919)) * w2_22902);
return Value((less(k2_22918, Value(0.0), 1) ? ({ double t38507 = ((num(k2_22918) * (truthy(e_22916->v) ? 0.66 : 1.0)) * tall2_22904); (t38507 * Jmax(0.0, ({ double t38506 = (2.1 + (1.5 * num(({ const Value t38504[] = {get(world_22021, NM(492), SITE(24547)), add(Value(780.0), e_22916->v), add(Value((X_22920 / 11.0)), zz_22900)}; call(G.noise_269, undefined, t38504, uint32_t(3)); })))); (t38506 + (0.9 * num(({ const Value t38505[] = {get(world_22021, NM(492), SITE(24548)), add(Value(782.0), e_22916->v), add(Value((X_22920 / 2.7)), zz_22900)}; call(G.noise_269, undefined, t38505, uint32_t(3)); })))); }))); }) : 0.0));
}
// see3 84057
Value f2397(Value T7_23382) { Globals& G = *now_; 
return ({ const Value t39636[] = {Value(((num(T7_23382) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39636, uint32_t(1)); });
}
// function 84713
Value w2433(const Call& c) { (void)c;     Value q2_23685 = c[0]; Value r4_23686 = c[1]; 
return add(q2_23685, element(r4_23686, 1.0));
}
// dim15 86001
Value f2531(Value q2_24359, double kin6_24343, Box* tone3_22120, Value z_24339, Box* L5_22077, Value o_24338, double lit__24344, Box* ground8_22113, Box* airy2_22118, Value st6_22022, Box* here3_22047) { Globals& G = *now_; 
Value p_24360 = f2619(({ const Value t42434[] = {({ const Value t42435[] = {Value(kin6_24343), ({ Value t42439 = (less(z_24339, Value(52.0), 1) ? z_24339 : Value(0.0)); f2592(t42439, ({ const Value t42436 = L5_22077->v; ({ const Value t42437[] = {({ const Value t42438[] = {q2_24359}; call(G.hex5_2553, undefined, t42438, uint32_t(1)); })}; invoke(t42436, NM(193), SITE(26878), t42437, uint32_t(1)); }); }), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047); }), ({ const Value t42440[] = {q2_24359}; call(G.hex5_2553, undefined, t42440, uint32_t(1)); })}; call(G.den_351, undefined, t42435, uint32_t(3)); }), G.BLACK8_2634, Value((less(z_24339, Value(52.0), 1) ? 0.15 : (truthy(get(o_24338, NM(1581), SITE(26879))) ? 0.1 : 0.24)))}; call(G.mixc3_2555, undefined, t42434, uint32_t(3)); }), q2_24359, lit__24344);
return (truthy(({ const Value t42445 = get(o_24338, NM(524), SITE(26882)); !truthy(t42445) ? t42445 : Value(less(get(L5_22077->v, NM(65), SITE(26883)), Value(0.01), 1)); })) ? ({ const Value t42441[] = {p_24360, ({ const Value t42442[] = {({ const Value t42443[] = {q2_24359}; call(G.hex5_2553, undefined, t42443, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2081, undefined, t42442, uint32_t(2)); }), Value(({ double t42444 = (0.75 * num(get(o_24338, NM(524), SITE(26880)))); (t42444 * num(get(L5_22077->v, NM(65), SITE(26881)))); }))}; call(G.mixc3_2555, undefined, t42441, uint32_t(3)); }) : p_24360);
}
// function 86354
Value w2561(const Call& c) { Globals& G = *now_; (void)c;   Box* j_24565 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double G22_24462 = num(c.fn->held_()[1]);  Value i_24572 = c[0]; 
return Value(({ double t43025 = std::fabs(({ double t43024 = (num(add(j_24565->v, Value(0.5))) * G22_24462); (t43024 - num(get(i_24572, NM(103), SITE(27190)))); })); less(Value(t43025), add(get(G.STOP_1480, NM(123), SITE(27191)), Value(G22_24462)), 0); }));
}
// flood2 86469
Value f2689(Value X_25123, Value z_25124, Value dir_25125, double E2_25126, Value reach9_25127, Value hi_25128, double gap3_25129, Box* dz_22032, Box* f3_22040, Box* PX_22055, Box* PY_22056, Value world_22021, Box* right2_22054, Value box11_22020, Value pools5_22306, Box* c2_22019, Box* yh_22052, Box* white2_22071, Box* L5_22077, Box* carX_22050, Box* RG_22033, Box* here3_22047, Value edge7_22255, Value A3_22160, Value back6_22256, Value N__22161, Box* bot_22053, Box* s2_22042, Box* H0_22049, Box* ra_22072, Box* rt_22074, Box* rb_22073, double M7_22157, Box* X0_22155, double dX_22154, Value P15_22158) { Globals& G = *now_; if (missing(hi_25128)) hi_25128 = Value(0.0); if (missing(gap3_25129)) gap3_25129 = 0.55; 
Value Z7_25130 = add(z_25124, dz_22032->v); double m3_25131 = (num(f3_22040->v) / num(Z7_25130)); Value x_25132 = f2571(X_25123, z_25124, carX_22050, s2_22042, f3_22040, dz_22032); double y_25133 = f2572(({ const Value t43564 = world_22021; ({ const Value t43565[] = {X_25123}; invoke(t43564, NM(42), SITE(27498), t43565, uint32_t(1)); }); }), z_25124, yh_22052, H0_22049, f3_22040, dz_22032);
if (((E2_25126 < 0.02) || (less(dir_25125, Value(0.0), 1) ? (less(x_25132, right2_22054->v, 1) || less(x_25132, Value(({ Value t43566 = get(box11_22020, NM(7), SITE(27499)); (num(t43566) - ((num(reach9_25127) * m3_25131) * 1.2)); })), 0)) : (less(x_25132, get(box11_22020, NM(7), SITE(27500)), 0) || less(x_25132, add(right2_22054->v, Value(((num(reach9_25127) * m3_25131) * 1.2))), 1))))) {
return undefined;
}
Value mid6_25134 = add(X_25123, Value(((num(dir_25125) * num(reach9_25127)) * 0.3))); Value had_25135 = ({ const Value t43567 = pools5_22306; ({ const Value t43568[] = {Value(function(w2690, "", 2, {mid6_25134, reach9_25127}, 2)), Value(0.0)}; invoke(t43567, NM(132), SITE(27501), t43568, uint32_t(2)); }); });
(void)({ const Value t43569 = pools5_22306; ({ const Value t43570[] = {listed({mid6_25134, reach9_25127, Value(E2_25126)})}; invoke(t43569, NM(2), SITE(27502), t43570, uint32_t(1)); }); });
Value dodge_25136 = call(G.dodges_2687, undefined, nullptr, uint32_t(0)); double top3_25137 = 5.0; double steps3_25138 = (truthy(({ const Value t43571 = dodge_25136; !truthy(t43571) ? t43571 : Value(!equal(get(c2_22019->v, NM(522), SITE(27503)), Value(true))); })) ? 0.0 : 3.0); Value near__25139 = f2616(X_25123, world_22021); double tall2_25140 = Jmax(0.8, ((y_25133 - num(yh_22052->v)) / m3_25131)); Value T7_25141 = ({ const Value t43572[] = {made(SHAPE(497), {Z7_25130, Value(tall2_25140), f3_22040->v, dir_25125, hi_25128, reach9_25127, Value(gap3_25129), listed({Value((num((less(near__25139, Value(90.0), 0) ? near__25139 : Value((num(z_25124) - 2.0)))) - num(z_25124))), Value((num(f2615(X_25123, world_22021)) - num(z_25124)))}), Value(((less(f2576(TX(1799), RG_22033, ra_22072, rt_22074, rb_22073), Value(0.4), 1) || less(white2_22071->v, Value(0.4), 1)) ? 0.72 : 0.9)), Value(steps3_25138), get(L5_22077->v, NM(863), SITE(27504)), Value(top3_25137)})}; call(G.patch2_7425, undefined, t43572, uint32_t(1)); });
if (!truthy(T7_25141)) {
return undefined;
}
Value k2_25142 = ({ const Value t43573[] = {Value(((E2_25126 / num(add(Value(1.0), had_25135))) / top3_25137))}; call(G.clamp4_264, undefined, t43573, uint32_t(1)); }); double up6_25143 = (({ double t43578 = f2572(({ const Value t43574 = world_22021; ({ const Value t43575[] = {add(X_25123, Value((num(dir_25125) * 25.0)))}; invoke(t43574, NM(42), SITE(27505), t43575, uint32_t(1)); }); }), z_25124, yh_22052, H0_22049, f3_22040, dz_22032); (t43578 - f2572(({ const Value t43576 = world_22021; ({ const Value t43577[] = {X_25123}; invoke(t43576, NM(42), SITE(27506), t43577, uint32_t(1)); }); }), z_25124, yh_22052, H0_22049, f3_22040, dz_22032)); }) / (25.0 * m3_25131)); double lean6_25144 = ((num(x_25132) - num(carX_22050->v)) / (tall2_25140 * m3_25131));

(void)({ const Value t43579 = c2_22019->v; invoke(t43579, NM(35), SITE(27507), nullptr, uint32_t(0)); });
if (truthy(get(element(RG_22033->v, get(here3_22047->v, NM(650), SITE(27508))), NM(64), SITE(27509)))) {
{
(void)({ const Value t43580 = c2_22019->v; invoke(t43580, NM(119), SITE(27510), nullptr, uint32_t(0)); });
(void)f2661(A3_22160, undefined, M7_22157, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, c2_22019, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)f2662(N__22161, undefined, M7_22157, c2_22019, PX_22055, X0_22155, dX_22154, PY_22056, P15_22158, carX_22050, s2_22042, f3_22040, dz_22032, yh_22052, H0_22049);
(void)({ const Value t43581 = c2_22019->v; invoke(t43581, NM(121), SITE(27511), nullptr, uint32_t(0)); });
}
}
if (equal(get(c2_22019->v, NM(522), SITE(27512)), Value(true))) {
{
(void)({ const Value t43582 = TX(2065); set(c2_22019->v, NM(517), t43582, SITE(27513)); t43582; });
(void)({ Value t43584 = c2_22019->v; ({ const double t43583 = ((Jpow((1.0 + (num(k2_25142) * top3_25137)), (1.0 / steps3_25138)) - 1.0) / (Jpow((1.0 + top3_25137), (1.0 / steps3_25138)) - 1.0)); set(t43584, NM(30), Value(t43583), SITE(27514)); t43583; }); });
(void)f2691(c2_22019->v, dir_25125, up6_25143, lean6_25144, x_25132, y_25133);
{ double i_25162 = 0.0;
for (; (i_25162 < steps3_25138); (i_25162 = (i_25162 + 1.0))) {
(void)({ const Value t43586 = c2_22019->v; ({ const Value t43587[] = {get(T7_25141, NM(872), SITE(27515)), get(T7_25141, NM(321), SITE(27516)), get(T7_25141, NM(368), SITE(27517)), Value(({ Value t43588 = get(T7_25141, NM(322), SITE(27518)); (num(t43588) - num(get(T7_25141, NM(321), SITE(27519)))); })), Value(({ Value t43589 = get(T7_25141, NM(369), SITE(27520)); (num(t43589) - num(get(T7_25141, NM(368), SITE(27521)))); }))}; invoke(t43586, NM(47), SITE(27522), t43587, uint32_t(5)); }); });
} }
(void)({ const Value t43590 = c2_22019->v; invoke(t43590, NM(40), SITE(27523), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(dodge_25136)) {
{
(void)({ const Value t43591 = TX(2066); set(c2_22019->v, NM(517), t43591, SITE(27524)); t43591; });
(void)({ const Value t43592 = k2_25142; set(c2_22019->v, NM(30), t43592, SITE(27525)); t43592; });
(void)f2691(c2_22019->v, dir_25125, up6_25143, lean6_25144, x_25132, y_25133);
(void)({ const Value t43593 = c2_22019->v; ({ const Value t43594[] = {get(T7_25141, NM(872), SITE(27526)), get(T7_25141, NM(321), SITE(27527)), get(T7_25141, NM(368), SITE(27528)), Value(({ Value t43595 = get(T7_25141, NM(322), SITE(27529)); (num(t43595) - num(get(T7_25141, NM(321), SITE(27530)))); })), Value(({ Value t43596 = get(T7_25141, NM(369), SITE(27531)); (num(t43596) - num(get(T7_25141, NM(368), SITE(27532)))); }))}; invoke(t43593, NM(47), SITE(27533), t43594, uint32_t(5)); }); });
(void)({ const Value t43597 = c2_22019->v; invoke(t43597, NM(40), SITE(27534), nullptr, uint32_t(0)); });
return undefined;
}
}
if ((!truthy(get(c2_22019->v, NM(1618), SITE(27535))) || !truthy(get(c2_22019->v, NM(548), SITE(27536))))) {
{
(void)({ const Value t43598 = c2_22019->v; invoke(t43598, NM(40), SITE(27537), nullptr, uint32_t(0)); });
return undefined;
}
}
Value M_2_25146 = ({ const Value t43599 = c2_22019->v; invoke(t43599, NM(548), SITE(27538), nullptr, uint32_t(0)); }); Value xs_25147 = ({ const Value t43600 = listed({get(T7_25141, NM(321), SITE(27539)), get(T7_25141, NM(322), SITE(27540))}); ({ const Value t43601[] = {Value(function(w2692, "", 1, {T7_25141, x_25132, dir_25125, Value(lean6_25144)}, 2))}; invoke(t43600, NM(206), SITE(27541), t43601, uint32_t(1)); }); }); Value ys_25148 = ({ const Value t43602 = listed({get(T7_25141, NM(321), SITE(27542)), get(T7_25141, NM(322), SITE(27543))}); ({ const Value t43603[] = {Value(function(w2694, "", 1, {T7_25141, Value(y_25133), Value(up6_25143)}, 2))}; invoke(t43602, NM(206), SITE(27544), t43603, uint32_t(1)); }); }); double x02_25149 = std::floor(num(({ double t43608 = ({ Value t43607 = get(M_2_25146, NM(60), SITE(27545)); (num(t43607) * ({ Value t43606 = get(box11_22020, NM(7), SITE(27546)); Jmax(num(t43606), num(({ const Value t43604 = global(NM(14), SITE(27547)); ({ Arr* t43605 = array(1); spread(t43605, xs_25147); const Value t43605r = invoke(t43604, NM(134), SITE(27548), t43605->a, uint32_t(t43605->n)); keep(t43605); t43605r; }); }))); })); }); add(Value(t43608), get(M_2_25146, NM(549), SITE(27549))); }))); double x2_25150 = std::ceil(num(({ double t43612 = ({ Value t43611 = get(M_2_25146, NM(60), SITE(27550)); (num(t43611) * Jmin(num(right2_22054->v), num(({ const Value t43609 = global(NM(14), SITE(27551)); ({ Arr* t43610 = array(1); spread(t43610, xs_25147); const Value t43610r = invoke(t43609, NM(130), SITE(27552), t43610->a, uint32_t(t43610->n)); keep(t43610); t43610r; }); })))); }); add(Value(t43612), get(M_2_25146, NM(549), SITE(27553))); }))); double y02_25151 = std::floor(num(({ double t43617 = ({ Value t43616 = get(M_2_25146, NM(550), SITE(27554)); (num(t43616) * ({ Value t43615 = get(box11_22020, NM(8), SITE(27555)); Jmax(num(t43615), num(({ const Value t43613 = global(NM(14), SITE(27556)); ({ Arr* t43614 = array(1); spread(t43614, ys_25148); const Value t43614r = invoke(t43613, NM(134), SITE(27557), t43614->a, uint32_t(t43614->n)); keep(t43614); t43614r; }); }))); })); }); add(Value(t43617), get(M_2_25146, NM(116), SITE(27558))); }))); double y2_25152 = std::ceil(num(({ double t43621 = ({ Value t43620 = get(M_2_25146, NM(550), SITE(27559)); (num(t43620) * Jmin(num(bot_22053->v), num(({ const Value t43618 = global(NM(14), SITE(27560)); ({ Arr* t43619 = array(1); spread(t43619, ys_25148); const Value t43619r = invoke(t43618, NM(130), SITE(27561), t43619->a, uint32_t(t43619->n)); keep(t43619); t43619r; }); })))); }); add(Value(t43621), get(M_2_25146, NM(116), SITE(27562))); }))); double w0_25153 = (x2_25150 - x02_25149); double h0_25154 = (y2_25152 - y02_25151);
if (((w0_25153 < 2.0) || (h0_25154 < 2.0))) {
{
(void)({ const Value t43622 = c2_22019->v; invoke(t43622, NM(40), SITE(27563), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43623 = G.pool__2685; if (t43623.none()) { t43623 = ({ const Value t43624 = global(NM(5), SITE(27564)); ({ const Value t43625[] = {TX(19)}; invoke(t43624, NM(41), SITE(27565), t43625, uint32_t(1)); }); }); G.pool__2685 = t43623; } t43623; });
if ((less(get(G.pool__2685, NM(29), SITE(27566)), Value(w0_25153), 0) || less(get(G.pool__2685, NM(42), SITE(27567)), Value(h0_25154), 0))) {
{
(void)({ Value t43627 = G.pool__2685; ({ const double t43626 = Jmax(num(get(G.pool__2685, NM(29), SITE(27568))), w0_25153); set(t43627, NM(29), Value(t43626), SITE(27569)); t43626; }); });
(void)({ Value t43629 = G.pool__2685; ({ const double t43628 = Jmax(num(get(G.pool__2685, NM(42), SITE(27570))), h0_25154); set(t43629, NM(42), Value(t43628), SITE(27571)); t43628; }); });
}
}
Value p_25155 = ({ const Value t43630 = G.pool__2685; ({ const Value t43631[] = {TX(20)}; invoke(t43630, NM(43), SITE(27572), t43631, uint32_t(1)); }); });
(void)({ const Value t43632 = c2_22019->v; ({ const Value t43633[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43632, NM(118), SITE(27573), t43633, uint32_t(6)); }); });
(void)({ const Value t43634 = TX(742); set(c2_22019->v, NM(517), t43634, SITE(27574)); t43634; });
double part__25156 = ((Jpow((1.0 + (num(k2_25142) * top3_25137)), (1.0 / steps3_25138)) - 1.0) / (Jpow((1.0 + top3_25137), (1.0 / steps3_25138)) - 1.0));
{ double i_25167 = 0.0;
for (; (i_25167 < steps3_25138); (i_25167 = (i_25167 + 1.0))) {
{
(void)({ const Value t43636 = p_25155; ({ const Value t43637[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t43636, NM(118), SITE(27575), t43637, uint32_t(6)); }); });
(void)({ const Value t43638 = TX(524); set(p_25155, NM(517), t43638, SITE(27576)); t43638; });
(void)({ const Value t43639 = p_25155; ({ const Value t43640[] = {get(c2_22019->v, NM(1618), SITE(27577)), Value(x02_25149), Value(y02_25151), Value(w0_25153), Value(h0_25154), Value(0.0), Value(0.0), Value(w0_25153), Value(h0_25154)}; invoke(t43639, NM(47), SITE(27578), t43640, uint32_t(9)); }); });
(void)({ const Value t43641 = TX(2067); set(p_25155, NM(517), t43641, SITE(27579)); t43641; });
(void)({ const Value t43642 = p_25155; ({ const Value t43643[] = {get(M_2_25146, NM(60), SITE(27580)), get(M_2_25146, NM(129), SITE(27581)), get(M_2_25146, NM(186), SITE(27582)), get(M_2_25146, NM(550), SITE(27583)), Value((num(get(M_2_25146, NM(549), SITE(27584))) - x02_25149)), Value((num(get(M_2_25146, NM(116), SITE(27585))) - y02_25151))}; invoke(t43642, NM(118), SITE(27586), t43643, uint32_t(6)); }); });
(void)f2691(p_25155, dir_25125, up6_25143, lean6_25144, x_25132, y_25133);
(void)({ const Value t43644 = p_25155; ({ const Value t43645[] = {get(T7_25141, NM(872), SITE(27587)), get(T7_25141, NM(321), SITE(27588)), get(T7_25141, NM(368), SITE(27589)), Value(({ Value t43646 = get(T7_25141, NM(322), SITE(27590)); (num(t43646) - num(get(T7_25141, NM(321), SITE(27591)))); })), Value(({ Value t43647 = get(T7_25141, NM(369), SITE(27592)); (num(t43647) - num(get(T7_25141, NM(368), SITE(27593)))); }))}; invoke(t43644, NM(47), SITE(27594), t43645, uint32_t(5)); }); });
(void)({ const Value t43648 = TX(2068); set(p_25155, NM(517), t43648, SITE(27595)); t43648; });
(void)({ const Value t43649 = TX(200); set(p_25155, NM(27), t43649, SITE(27596)); t43649; });
(void)({ const Value t43650 = p_25155; ({ const Value t43651[] = {add(get(T7_25141, NM(321), SITE(27597)), Value(2.0)), add(get(T7_25141, NM(368), SITE(27598)), Value(2.0)), Value((({ Value t43652 = get(T7_25141, NM(322), SITE(27599)); (num(t43652) - num(get(T7_25141, NM(321), SITE(27600)))); }) - 4.0)), Value((({ Value t43653 = get(T7_25141, NM(369), SITE(27601)); (num(t43653) - num(get(T7_25141, NM(368), SITE(27602)))); }) - 4.0))}; invoke(t43650, NM(46), SITE(27603), t43651, uint32_t(4)); }); });
(void)({ const double t43654 = part__25156; set(c2_22019->v, NM(30), Value(t43654), SITE(27604)); t43654; });
(void)({ const Value t43655 = c2_22019->v; ({ const Value t43656[] = {G.pool__2685, Value(0.0), Value(0.0), Value(w0_25153), Value(h0_25154), Value(x02_25149), Value(y02_25151), Value(w0_25153), Value(h0_25154)}; invoke(t43655, NM(47), SITE(27605), t43656, uint32_t(9)); }); });
}
} }
(void)({ const Value t43657 = c2_22019->v; invoke(t43657, NM(40), SITE(27606), nullptr, uint32_t(0)); });
return undefined;
}
// function 86616
Value w2706(const Call& c) { (void)c;     Value p_25263 = c[0]; Value q2_25264 = c[1]; 
return Value(({ Value t43937 = get(p_25263, NM(103), SITE(27851)); (num(t43937) - num(get(q2_25264, NM(103), SITE(27852)))); }));
}
// r 88331
Value w2742(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25432 = c.fn->held_()[0]; const Value q2_25434 = c.fn->held_()[1];  Value n3_25437 = c[0]; 
return ({ const Value t44289[] = {get(get(K2_25432, NM(500), SITE(28089)), NM(492), SITE(28090)), add(Value(1750.0), n3_25437), ({ const Value t44290 = get(q2_25434, NM(127), SITE(28091)); truthy(t44290) ? t44290 : Value(0.0); })}; call(G.hash_268, undefined, t44289, uint32_t(3)); });
}
// function 90188
Value w2802(const Call& c) { (void)c;   const Value c2_25766 = c.fn->held_()[0];  Value p_25791 = c[0]; Value i_25792 = c[1]; 
return ({ const Value t44993 = c2_25766; const Value t44994 = element(t44993, (truthy(i_25792) ? TX(257) : TX(258))); ({ const Value t44995[] = {element(p_25791, 0.0), element(p_25791, 1.0)}; call(t44994, t44993, t44995, uint32_t(2)); }); });
}
// function 91665
Value w2837(const Call& c) { (void)c;   const Value c2_26054 = c.fn->held_()[0]; const Value x02_26049 = c.fn->held_()[1]; const Value SP_26051 = c.fn->held_()[2]; const Value Y_26052 = c.fn->held_()[3]; const Value K2_26046 = c.fn->held_()[4]; const Value css12_26055 = c.fn->held_()[5]; const Value L5_26056 = c.fn->held_()[6]; const Value z_26053 = c.fn->held_()[7]; const double wet__26057 = num(c.fn->held_()[8]);  Value a2_26060 = c[0]; Value b_26061 = c[1]; 
(void)({ const Value t45579 = c2_26054; invoke(t45579, NM(119), SITE(28885), nullptr, uint32_t(0)); });
{ Value i_26062 = a2_26060;
for (; less(i_26062, b_26061, 2); (i_26062 = Value((num(i_26062) + 1.0)))) {
(void)({ const Value t45581 = c2_26054; ({ const Value t45582[] = {add(x02_26049, Value((num(i_26062) * num(SP_26051)))), element(Y_26052, i_26062)}; invoke(t45581, NM(276), SITE(28886), t45582, uint32_t(2)); }); });
} }
(void)({ const Value t45583 = c2_26054; ({ const Value t45584[] = {add(x02_26049, Value((num(b_26061) * num(SP_26051)))), get(K2_26046, NM(591), SITE(28887))}; invoke(t45583, NM(276), SITE(28888), t45584, uint32_t(2)); }); });
(void)({ const Value t45585 = c2_26054; ({ const Value t45586[] = {add(x02_26049, Value((num(a2_26060) * num(SP_26051)))), get(K2_26046, NM(591), SITE(28889))}; invoke(t45585, NM(276), SITE(28890), t45586, uint32_t(2)); }); });
(void)({ const Value t45587 = c2_26054; invoke(t45587, NM(277), SITE(28891), nullptr, uint32_t(0)); });
(void)({ const Value t45591 = ({ const Value t45588[] = {({ const Value t45589 = K2_26046; ({ const Value t45590[] = {get(L5_26056, NM(579), SITE(28892)), get(L5_26056, NM(13), SITE(28893)), Value((less(z_26053, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t45589, NM(556), SITE(28894), t45590, uint32_t(3)); }); }), Value((0.55 * wet__26057))}; call(css12_26055, undefined, t45588, uint32_t(2)); }); set(c2_26054, NM(27), t45591, SITE(28895)); t45591; });
(void)({ const Value t45592 = c2_26054; invoke(t45592, NM(204), SITE(28896), nullptr, uint32_t(0)); });
return undefined;
}
// side8 93008
double f2918(double i_26615, Value i0_26501, Value dx_26504, Value w_26606, double sun_26539, Value k_26607, Value sd_26514, Value n3_26499) { 
return ({ double t46793 = (({ Value t46792 = f2917(({ double t46790 = (num(add(i0_26501, Value(i_26615))) * num(dx_26504)); (t46790 + (num(w_26606) * 0.2)); }), sd_26514, n3_26499, w_26606); (num(t46792) - num(f2917(({ double t46791 = (num(add(i0_26501, Value(i_26615))) * num(dx_26504)); (t46791 - (num(w_26606) * 0.2)); }), sd_26514, n3_26499, w_26606))); }) * sun_26539); (t46793 * (truthy(k_26607) ? 1.0 : (-1.0))); });
}
// bottom 93086
Value f2922(Value K2_26662, Value z_26663, Value i0_26664, Value N8_26665, Value x02_26666, Value dx_26667) { Globals& G = *now_; 
if ((!equal(z_26663, Value(15000.0)) || !(equal(get(({ Value t46805 = get(K2_26662, NM(646), SITE(29553)); element(t46805, get(K2_26662, NM(647), SITE(29554))); }), NM(1633), SITE(29555)), TX(2137)) || equal(get(({ Value t46806 = get(K2_26662, NM(646), SITE(29556)); element(t46806, get(K2_26662, NM(649), SITE(29557))); }), NM(1633), SITE(29558)), TX(2137))))) {
return undefined;
}
const Value t46807 = K2_26662; needObject(t46807); Value c2_26668 = get(t46807, NM(186), SITE(29559)); Value css12_26669 = get(t46807, NM(555), SITE(29560)); Value L5_26670 = get(t46807, NM(207), SITE(29561)); Value on14_26671 = ({ const Value t46808[] = {K2_26662, TX(1972)}; call(G.share4_2959, undefined, t46808, uint32_t(2)); }); Value al_26672 = ({ const Value t46809[] = {get(K2_26662, NM(103), SITE(29562))}; call(on14_26671, undefined, t46809, uint32_t(1)); });
if (less(al_26672, Value(0.02), 0)) {
return undefined;
}
Value y02_26673 = ({ const Value t46810 = K2_26662; ({ const Value t46811[] = {Value(1700.0), z_26663}; invoke(t46810, NM(593), SITE(29563), t46811, uint32_t(2)); }); }); Value y12_26674 = ({ const Value t46812 = K2_26662; ({ const Value t46813[] = {Value(G.RIVER_2950), z_26663}; invoke(t46812, NM(593), SITE(29564), t46813, uint32_t(2)); }); }); Value g_26675 = ({ const Value t46814 = c2_26668; ({ const Value t46815[] = {Value(0.0), y02_26673, Value(0.0), y12_26674}; invoke(t46814, NM(301), SITE(29565), t46815, uint32_t(4)); }); });
(void)({ const Value t46816 = g_26675; ({ const Value t46817[] = {Value(0.0), ({ const Value t46818[] = {get(L5_26670, NM(579), SITE(29566)), Value(0.0)}; call(css12_26669, undefined, t46818, uint32_t(2)); })}; invoke(t46816, NM(45), SITE(29567), t46817, uint32_t(2)); }); });
(void)({ const Value t46819 = g_26675; ({ const Value t46820[] = {Value(1.0), ({ const Value t46821[] = {({ const Value t46822 = K2_26662; ({ const Value t46823[] = {get(L5_26670, NM(579), SITE(29568)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26670, NM(576), SITE(29569)))))}; invoke(t46822, NM(556), SITE(29570), t46823, uint32_t(3)); }); }), Value((0.34 * num(al_26672)))}; call(css12_26669, undefined, t46821, uint32_t(2)); })}; invoke(t46819, NM(45), SITE(29571), t46820, uint32_t(2)); }); });
(void)({ const Value t46824 = g_26675; set(c2_26668, NM(27), t46824, SITE(29572)); t46824; });
(void)({ const Value t46825 = c2_26668; ({ const Value t46826[] = {get(get(K2_26662, NM(476), SITE(29573)), NM(7), SITE(29574)), y02_26673, Value(({ Value t46827 = get(K2_26662, NM(595), SITE(29575)); (num(t46827) - num(get(get(K2_26662, NM(476), SITE(29576)), NM(7), SITE(29577)))); })), Value((num(get(K2_26662, NM(591), SITE(29578))) - num(y02_26673)))}; invoke(t46825, NM(46), SITE(29579), t46826, uint32_t(4)); }); });
double m3_26676 = ({ Value t46828 = get(K2_26662, NM(116), SITE(29580)); (num(t46828) / num(add(z_26663, get(K2_26662, NM(587), SITE(29581))))); }); Value sd_26677 = get(get(K2_26662, NM(500), SITE(29582)), NM(492), SITE(29583)); double G22_26678 = 900.0;
(void)({ const Value t46829 = c2_26668; invoke(t46829, NM(119), SITE(29584), nullptr, uint32_t(0)); });
{ Box* j_26679 = box(Value((std::floor(((num(i0_26664) * num(dx_26667)) / G22_26678)) - 1.0)));
for (bool t46830 = false;; t46830 = true) { if (t46830) { j_26679 = box(j_26679->v); (j_26679->v = Value((num(j_26679->v) + 1.0)));
 } if (!({ Value t46831 = j_26679->v; less(t46831, Value((((num(add(i0_26664, N8_26665)) * num(dx_26667)) / G22_26678) + 1.0)), 2); })) break;
{

if (less(f2923(0.0, sd_26677, j_26679), Value(0.42), 1)) {
continue;
}
double X_26681 = (num(({ Value t46832 = j_26679->v; add(t46832, f2923(1.0, sd_26677, j_26679)); })) * G22_26678); Value x_26682 = ({ const Value t46833 = K2_26662; ({ const Value t46834[] = {Value(X_26681), z_26663}; invoke(t46833, NM(592), SITE(29585), t46834, uint32_t(2)); }); }); double w_26683 = ((200.0 + (500.0 * num(f2923(2.0, sd_26677, j_26679)))) * m3_26676); Value y_26684 = ({ const Value t46835 = K2_26662; ({ const Value t46836[] = {Value(({ double t46837 = (G.RIVER_2950 - 40.0); (t46837 + (90.0 * num(f2923(3.0, sd_26677, j_26679)))); })), z_26663}; invoke(t46835, NM(593), SITE(29586), t46836, uint32_t(2)); }); });
(void)({ const Value t46838 = c2_26668; ({ const Value t46839[] = {Value((num(x_26682) - (w_26683 / 2.0))), y_26684}; invoke(t46838, NM(326), SITE(29587), t46839, uint32_t(2)); }); });
(void)({ const Value t46840 = c2_26668; ({ const Value t46841[] = {x_26682, Value((num(y_26684) - 1.3)), add(x_26682, Value((w_26683 / 2.0))), add(y_26684, Value(0.4))}; invoke(t46840, NM(327), SITE(29588), t46841, uint32_t(4)); }); });
(void)({ const Value t46842 = c2_26668; ({ const Value t46843[] = {x_26682, add(y_26684, Value(1.0)), Value((num(x_26682) - (w_26683 / 2.0))), y_26684}; invoke(t46842, NM(327), SITE(29589), t46843, uint32_t(4)); }); });
}
} }
(void)({ const Value t46847 = ({ const Value t46844[] = {({ const Value t46845 = K2_26662; ({ const Value t46846[] = {get(L5_26670, NM(579), SITE(29590)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26670, NM(576), SITE(29591)))))}; invoke(t46845, NM(556), SITE(29592), t46846, uint32_t(3)); }); }), Value((0.6 * num(al_26672)))}; call(css12_26669, undefined, t46844, uint32_t(2)); }); set(c2_26668, NM(27), t46847, SITE(29593)); t46847; });
(void)({ const Value t46848 = c2_26668; invoke(t46848, NM(204), SITE(29594), nullptr, uint32_t(0)); });
return undefined;
}
// function 96813
Value w2938(const Call& c) { (void)c;   const double h4_26782 = num(c.fn->held_()[0]); const Value C7_26780 = c.fn->held_()[1];  Value K4_26788 = c[0]; Value P16_26789 = c[1]; 
return f2941(K4_26788, P16_26789, 13.0, h4_26782, C7_26780);
}
// function 96958
Value w2949(const Call& c) { (void)c;   const double W9_26867 = num(c.fn->held_()[0]); const double H7_26869 = num(c.fn->held_()[1]); const Value r4_26865 = c.fn->held_()[2]; Box* g_26864 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_26842 = c.fn->held_()[4]; const Value sd_26845 = c.fn->held_()[5];  Value K3_26875 = c[0]; Value P15_26876 = c[1]; 
return ({ Value t47348 = ({ Value t47347 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t47347, double(i32((num(f2947(Value(4.0), sd_26845, zr_26842, g_26864)) * 5.0)) | i32(0.0))); }); f2859(K3_26875, P15_26876, Value(W9_26867), Value(H7_26869), t47348, double(i32(num(add(Value((num(g_26864->v) * 7.0)), zr_26842))) & i32(1023.0)), undefined); });
}
// function 96987
Value w2958(const Call& c) { (void)c;   const Value X_26916 = c.fn->held_()[0];  Value q3_26917 = c[0]; 
return Value(((equal(get(q3_26917, NM(83), SITE(29999)), TX(616)) && less(get(q3_26917, NM(493), SITE(30000)), Value(100.0), 0)) && (std::fabs((num(get(q3_26917, NM(103), SITE(30001))) - num(X_26916))) < 50.0)));
}
// y 99608
Value f3032(Value X_27438, Value z_27439, Value PY_27425, Value world_27426) { 
return ({ const Value t48604[] = {({ const Value t48605 = world_27426; ({ const Value t48606[] = {X_27438}; invoke(t48605, NM(42), SITE(30701), t48606, uint32_t(1)); }); }), z_27439}; call(PY_27425, undefined, t48604, uint32_t(2)); });
}
// karst 101086
Value f3091(Value K2_27835, Value n3_27836, Value z_27837, Value i0_27838, Value N8_27839, Value x02_27840, Value dx_27841, Value SP_27842, Value Y_27843, bool isles2_27844, Value stacks2_27845) { Globals& G = *now_; 
const Value t49352 = listOf((truthy(stacks2_27845) ? element(G.STACKS_3212, z_27837) : element(G.KARST_3210, z_27837))); Value G22_27846 = element(t49352, 0.0); Value p_27847 = element(t49352, 1.0); Value lo_27848 = element(t49352, 2.0); Value hi_27849 = element(t49352, 3.0); Value sd_27850 = get(get(K2_27835, NM(500), SITE(31153)), NM(492), SITE(31154)); double m3_27851 = ({ Value t49353 = get(K2_27835, NM(116), SITE(31155)); (num(t49353) / num(add(z_27837, get(K2_27835, NM(587), SITE(31156))))); }); Value sun_27852 = ({ const Value t49354[] = {K2_27835}; call(G.sunSide_1153, undefined, t49354, uint32_t(1)); }); Value l_27853 = Value(array());
{ Box* i_27854 = box(Value((std::floor(((num(i0_27838) * num(dx_27841)) / num(G22_27846))) - 1.0)));
for (bool t49355 = false;; t49355 = true) { if (t49355) { i_27854 = box(i_27854->v); (i_27854->v = Value((num(i_27854->v) + 1.0)));
 } if (!({ Value t49356 = i_27854->v; less(t49356, Value((std::ceil(((num(add(i0_27838, N8_27839)) * num(dx_27841)) / num(G22_27846))) + 1.0)), 2); })) break;
{
Value r4_27855 = Value(function(w3092, "r4", 1, {sd_27850, n3_27836, Value(reinterpret_cast<uint64_t>(i_27854), 0)}, 2)); double X_27856 = (num(({ Value t49357 = add(i_27854->v, Value(0.1)); add(t49357, Value((0.8 * num(f3092(Value(1.0), sd_27850, n3_27836, i_27854))))); })) * num(G22_27846)); Value a2_27857 = ({ const Value t49358 = get(K2_27835, NM(500), SITE(31157)); ({ const Value t49359[] = {Value(X_27856), Value(function(w3093, "", 1, {stacks2_27845, Value(isles2_27844)}, 2))}; invoke(t49358, NM(267), SITE(31158), t49359, uint32_t(2)); }); });
if (((less(f3092(Value(0.0), sd_27850, n3_27836, i_27854), p_27847, 1) || less(a2_27857, Value((truthy(stacks2_27845) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_27845) ? less(({ const Value t49360[] = {sd_27850, Value(1911.0), add(Value((X_27856 / 2100.0)), z_27837)}; call(G.noise_269, undefined, t49360, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t49361[] = {sd_27850, Value(X_27856), (isles2_27844 ? Value(0.62) : a2_27857)}; call(G.towering_3211, undefined, t49361, uint32_t(3)); }))))) {
continue;
}
double h4_27858 = ((num(({ const Value t49362[] = {lo_27848, hi_27849, Value(Jpow(num(f3092(Value(3.0), sd_27850, n3_27836, i_27854)), 1.5))}; call(G.mix3_265, undefined, t49362, uint32_t(3)); })) * m3_27851) * (isles2_27844 ? 0.8 : 1.0)); Value x_27859 = ({ const Value t49363 = K2_27835; ({ const Value t49364[] = {Value(X_27856), z_27837}; invoke(t49363, NM(592), SITE(31159), t49364, uint32_t(2)); }); }); Value y_27860 = (isles2_27844 ? add(({ const Value t49365 = K2_27835; ({ const Value t49366[] = {Value(0.0), z_27837}; invoke(t49365, NM(593), SITE(31160), t49366, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_27843, ({ const Value t49367[] = {Value(Jround(((num(x_27859) - num(x02_27840)) / num(SP_27842)))), Value(0.0), Value((num(N8_27839) - 1.0))}; call(G.clamp4_264, undefined, t49367, uint32_t(3)); })), Value(1.6)));
if ((less(x_27859, Value((num(get(get(K2_27835, NM(476), SITE(31161)), NM(7), SITE(31162))) - (h4_27858 * 1.5))), 0) || less(x_27859, add(get(K2_27835, NM(595), SITE(31163)), Value((h4_27858 * 1.5))), 1))) {
continue;
}
(void)({ const Value t49368 = l_27853; ({ const Value t49369[] = {listed({x_27859, y_27860, Value(h4_27858), i_27854->v, r4_27855})}; invoke(t49368, NM(2), SITE(31164), t49369, uint32_t(1)); }); });
if (less(f3092(Value(6.0), sd_27850, n3_27836, i_27854), Value(0.5), 0)) {
(void)({ const Value t49370 = l_27853; ({ const Value t49371[] = {listed({add(x_27859, Value(({ double t49372 = (h4_27858 * (less(f3092(Value(7.0), sd_27850, n3_27836, i_27854), Value(0.5), 0) ? (-1.0) : 1.0)); (t49372 * (0.5 + (0.3 * num(f3092(Value(8.0), sd_27850, n3_27836, i_27854))))); }))), y_27860, Value((h4_27858 * (0.42 + (0.3 * num(f3092(Value(9.0), sd_27850, n3_27836, i_27854)))))), add(i_27854->v, Value(5000.0)), r4_27855})}; invoke(t49370, NM(2), SITE(31165), t49371, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49373 = l_27853; ({ const Value t49374[] = {Value(function(w3094, "", 2, {}, 2))}; invoke(t49373, NM(78), SITE(31166), t49374, uint32_t(1)); }); });
for (Walk t49375(l_27853); t49375.next();) { const Value t49376 = listOf(t49375.now()); Value x_27865 = element(t49376, 0.0); Value y_27866 = element(t49376, 1.0); Value h4_27867 = element(t49376, 2.0); Value i_27868 = element(t49376, 3.0); Value r4_27869 = element(t49376, 4.0);
{
(void)({ double t49379 = (num(h4_27867) * num(({ const Value t49377[] = {Value(0.55), Value(1.25), ({ const Value t49378[] = {i_27868, Value(4.0)}; call(G.hash_268, undefined, t49378, uint32_t(2)); })}; call(G.mix3_265, undefined, t49377, uint32_t(3)); }))); f3084(K2_27835, x_27865, y_27866, t49379, h4_27867, made(SHAPE(529), {add(Value((num(i_27868) * 31.0)), n3_27836), z_27837, sun_27852, Value(isles2_27844)})); });
if (isles2_27844) {
{
(void)({ Value t49385 = get(K2_27835, NM(186), SITE(31173)); ({ const Value t49384 = ({ const Value t49380 = K2_27835; ({ const Value t49381[] = {({ const Value t49382 = K2_27835; ({ const Value t49383[] = {get(get(K2_27835, NM(207), SITE(31167)), NM(49), SITE(31168)), G.WHITE14_3164, Value((0.5 * num(get(get(K2_27835, NM(207), SITE(31169)), NM(576), SITE(31170)))))}; invoke(t49382, NM(556), SITE(31171), t49383, uint32_t(3)); }); }), Value(0.35)}; invoke(t49380, NM(555), SITE(31172), t49381, uint32_t(2)); }); }); set(t49385, NM(27), t49384, SITE(31174)); t49384; }); });
(void)({ const Value t49386 = get(K2_27835, NM(186), SITE(31175)); ({ const Value t49387[] = {Value((num(x_27865) - (num(h4_27867) * 0.5))), y_27866, h4_27867, Value(0.9)}; invoke(t49386, NM(46), SITE(31176), t49387, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 101407
Value w3120(const Call& c) { (void)c;     Value q2_28139 = c[0]; 
return ({ const Value t49962 = get(q2_28139, NM(1682), SITE(31514)); truthy(t49962) ? t49962 : Value(0.0); });
}
// tar 101509
Value f3133(Value K2_28212) { Globals& G = *now_; 
const Value t50120 = K2_28212; needObject(t50120); Value c2_28213 = get(t50120, NM(186), SITE(31609)); Value L5_28214 = get(t50120, NM(207), SITE(31610)); Value css12_28215 = get(t50120, NM(555), SITE(31611)); Value mixc18_28216 = get(t50120, NM(556), SITE(31612)); Value world_28217 = get(t50120, NM(500), SITE(31613)); Value PX_28218 = get(t50120, NM(592), SITE(31614)); Value PY_28219 = get(t50120, NM(593), SITE(31615)); Value X0_28220 = get(t50120, NM(498), SITE(31616)); Value X1_28221 = get(t50120, NM(499), SITE(31617)); Value FARS2_28222 = get(t50120, NM(1593), SITE(31618)); Value f3_28223 = get(t50120, NM(116), SITE(31619)); Value dz_28224 = get(t50120, NM(587), SITE(31620)); Value here3_28225 = get(t50120, NM(501), SITE(31621)); Value sd_28226 = get(world_28217, NM(492), SITE(31622));
if (truthy(get(here3_28225, NM(720), SITE(31623)))) {
return undefined;
}
Value b0_28228 = f3134(get(K2_28212, NM(103), SITE(31624)), world_28217);
if (less(b0_28228, Value(0.05), 0)) {
return undefined;
}
Value fast_28229 = ({ const Value t50121[] = {Value((num(get(K2_28212, NM(645), SITE(31625))) / 1.3))}; call(G.clamp4_264, undefined, t50121, uint32_t(1)); }); double calm2_28230 = (1.0 - (0.8 * num(fast_28229))); double sm_28231 = (num(get(K2_28212, NM(645), SITE(31626))) * 0.45); Value wet7_28233 = get(here3_28225, NM(754), SITE(31627));
if (less(b0_28228, Value(0.25), 1)) {
for (Walk t50122(listed({listed({add(FARS2_28222, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t50122.next();) { const Value t50123 = listOf(t50122.now()); Value z_28237 = element(t50123, 0.0); Value dir_28238 = element(t50123, 1.0); Value w_28239 = element(t50123, 2.0);
{
if (less(FARS2_28222, Value(40.0), 1)) {
break;
}
Value a2_28240 = Value(array()); double n0_28241 = std::floor((num(X0_28220) / 1.1)); double n12_28242 = std::ceil((num(X1_28221) / 1.1));
(void)({ const Value t50124 = c2_28213; invoke(t50124, NM(119), SITE(31628), nullptr, uint32_t(0)); });
{ double i_28243 = n0_28241;
for (; (i_28243 <= n12_28242); (i_28243 = (i_28243 + 1.0))) {
{
double X_28244 = (i_28243 * 1.1); double q2_28245 = (Jmax(0.0, ({ double t50129 = (num(w_28239) * num(f3134(Value(X_28244), world_28217))); (t50129 * ({ double t50128 = ((1.1 * num(({ const Value t50126[] = {sd_28226, Value(1320.0), Value(((X_28244 / 6.0) + (num(dir_28238) * 40.0)))}; call(G.noise_269, undefined, t50126, uint32_t(3)); }))) + 0.5); (t50128 + ((0.7 * num(({ const Value t50127[] = {sd_28226, Value(1321.0), Value((X_28244 / 1.7))}; call(G.noise_269, undefined, t50127, uint32_t(3)); }))) * calm2_28230)); })); })) * 1.7); double zz_28246 = (num(z_28237) - (num(dir_28238) * q2_28245));
(void)({ const Value t50130 = c2_28213; const Value t50131 = element(t50130, ((i_28243 > n0_28241) ? TX(257) : TX(258))); ({ const Value t50132[] = {({ const Value t50133[] = {Value(X_28244), Value(zz_28246)}; call(PX_28218, undefined, t50133, uint32_t(2)); }), ({ const Value t50134[] = {f3136(Value(X_28244), world_28217), Value(zz_28246)}; call(PY_28219, undefined, t50134, uint32_t(2)); })}; call(t50131, t50130, t50132, uint32_t(2)); }); });
(void)({ const Value t50135 = a2_28240; ({ const Value t50136[] = {Value(X_28244)}; invoke(t50135, NM(2), SITE(31629), t50136, uint32_t(1)); }); });
}
} }
for (Walk t50137(({ const Value t50138 = a2_28240; invoke(t50138, NM(59), SITE(31630), nullptr, uint32_t(0)); })); t50137.next();) { Value X_28247 = t50137.now();
(void)({ const Value t50139 = c2_28213; ({ const Value t50140[] = {({ const Value t50141[] = {X_28247, add(z_28237, Value((num(dir_28238) * 0.5)))}; call(PX_28218, undefined, t50141, uint32_t(2)); }), ({ const Value t50142[] = {f3136(X_28247, world_28217), add(z_28237, Value((num(dir_28238) * 0.5)))}; call(PY_28219, undefined, t50142, uint32_t(2)); })}; invoke(t50139, NM(276), SITE(31631), t50140, uint32_t(2)); }); });
}
(void)({ const Value t50143 = c2_28213; invoke(t50143, NM(277), SITE(31632), nullptr, uint32_t(0)); });
(void)({ const Value t50151 = ({ const Value t50144[] = {({ const Value t50145[] = {({ const Value t50146 = K2_28212; ({ const Value t50147[] = {({ const Value t50148 = L5_28214; ({ const Value t50149[] = {({ const Value t50150[] = {G.RUST3_3217, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet7_28233)))}; call(mixc18_28216, undefined, t50150, uint32_t(3)); })}; invoke(t50148, NM(193), SITE(31633), t50149, uint32_t(1)); }); })}; invoke(t50146, NM(584), SITE(31634), t50147, uint32_t(1)); }); }), get(K2_28212, NM(640), SITE(31635)), Value(0.25)}; call(mixc18_28216, undefined, t50145, uint32_t(3)); })}; call(css12_28215, undefined, t50144, uint32_t(1)); }); set(c2_28213, NM(27), t50151, SITE(31636)); t50151; });
(void)({ const Value t50152 = c2_28213; invoke(t50152, NM(204), SITE(31637), nullptr, uint32_t(0)); });
if ((calm2_28230 > 0.4)) {
{
(void)({ const Value t50154 = ({ const Value t50153[] = {G.BLACK12_3166, Value((0.3 * calm2_28230))}; call(css12_28215, undefined, t50153, uint32_t(2)); }); set(c2_28213, NM(289), t50154, SITE(31638)); t50154; });
(void)({ const double t50155 = 0.7; set(c2_28213, NM(290), Value(t50155), SITE(31639)); t50155; });
(void)({ const Value t50156 = c2_28213; invoke(t50156, NM(291), SITE(31640), nullptr, uint32_t(0)); });
}
}
}
}
}
if (((less(b0_28228, Value(0.5), 1) && (calm2_28230 > 0.35)) && less(FARS2_28222, Value(40.0), 0))) {
{
(void)({ const Value t50157 = c2_28213; invoke(t50157, NM(119), SITE(31641), nullptr, uint32_t(0)); });
{ double i_28248 = std::floor((num(X0_28220) / 1.3));
for (; ({ double t50159 = i_28248; (t50159 < (num(X1_28221) / 1.3)); }); (i_28248 = (i_28248 + 1.0))) {
{
if (({ Value t50161 = ({ const Value t50160[] = {sd_28226, Value(1350.0), Value(i_28248)}; call(G.hash_268, undefined, t50160, uint32_t(3)); }); less(t50161, Value((num(f3134(Value((i_28248 * 1.3)), world_28217)) * 0.5)), 1); })) {
continue;
}
double X_28249 = (num(({ double t50163 = i_28248; add(Value(t50163), ({ const Value t50162[] = {sd_28226, Value(1351.0), Value(i_28248)}; call(G.hash_268, undefined, t50162, uint32_t(3)); })); })) * 1.3); double z_28250 = ({ double t50165 = (num(FARS2_28222) - 0.1); (t50165 - (0.7 * num(({ const Value t50164[] = {sd_28226, Value(1352.0), Value(i_28248)}; call(G.hash_268, undefined, t50164, uint32_t(3)); })))); }); double m3_28251 = (num(f3_28223) / num(add(Value(z_28250), dz_28224))); Value x_28252 = ({ const Value t50166[] = {Value(X_28249), Value(z_28250)}; call(PX_28218, undefined, t50166, uint32_t(2)); }); Value y_28253 = ({ const Value t50167[] = {f3136(Value(X_28249), world_28217), Value(z_28250)}; call(PY_28219, undefined, t50167, uint32_t(2)); }); double t_28254 = ((0.12 + (0.4 * num(({ const Value t50168[] = {sd_28226, Value(1353.0), Value(i_28248)}; call(G.hash_268, undefined, t50168, uint32_t(3)); })))) * m3_28251);
{ double e_28255 = (-2.0);
for (; (e_28255 < 3.0); (e_28255 = (e_28255 + 1.0))) {
{
(void)({ const Value t50170 = c2_28213; ({ const Value t50171[] = {x_28252, y_28253}; invoke(t50170, NM(326), SITE(31642), t50171, uint32_t(2)); }); });
(void)({ const Value t50172 = c2_28213; ({ const Value t50173[] = {add(x_28252, Value((e_28255 * 1.2))), Value((num(y_28253) - (t_28254 * 0.7))), ({ Value t50175 = add(x_28252, Value((e_28255 * 2.4))); add(t50175, Value((std::sin(({ double t50174 = (num(get(K2_28212, NM(502), SITE(31643))) * 1.4); (t50174 + i_28248); })) * 0.5))); }), Value((num(y_28253) - (t_28254 * (1.0 - (0.1 * std::fabs(e_28255))))))}; invoke(t50172, NM(327), SITE(31644), t50173, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50180 = ({ const Value t50176[] = {({ const Value t50177[] = {({ const Value t50178 = L5_28214; ({ const Value t50179[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t50178, NM(193), SITE(31645), t50179, uint32_t(1)); }); }), get(L5_28214, NM(104), SITE(31646)), Value(0.1)}; call(mixc18_28216, undefined, t50177, uint32_t(3)); }), Value((0.9 * calm2_28230))}; call(css12_28215, undefined, t50176, uint32_t(2)); }); set(c2_28213, NM(289), t50180, SITE(31647)); t50180; });
(void)({ const double t50181 = 1.0; set(c2_28213, NM(290), Value(t50181), SITE(31648)); t50181; });
(void)({ const Value t50182 = c2_28213; invoke(t50182, NM(291), SITE(31649), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3133(const Call& c) { (void)c;  return Value(f3133(c[0])); }
// function 103837
Value w3195(const Call& c) { (void)c;     Value __28849 = c[0]; Value e_28850 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28850) * 3.3))}), listed({Value(20.0), Value((num(e_28850) * 3.3))})});
}
// function 105468
Value w3242(const Call& c) { (void)c;   const double a2_29274 = num(c.fn->held_()[0]);  Value __29276 = c[0]; Value k_29277 = c[1]; 
return listed({listed({Value(((a2_29274 + 0.3) + (num(k_29277) * 0.4))), Value(0.2)}), listed({Value(((a2_29274 + 0.3) + (num(k_29277) * 0.4))), Value(2.6)})});
}
// function 105493
Value w3245(const Call& c) { (void)c;   const double X_29306 = num(c.fn->held_()[0]); const double G22_29284 = num(c.fn->held_()[1]); const Value rooms2_29287 = c.fn->held_()[2];  Value q2_29312 = c[0]; 
return Value(((equal(get(q2_29312, NM(83), SITE(32875)), TX(616)) && less(get(q2_29312, NM(493), SITE(32876)), Value(90.0), 0)) && ({ double t52528 = std::fabs(((X_29306 + (G22_29284 / 2.0)) - num(get(q2_29312, NM(103), SITE(32877))))); less(Value(t52528), add(({ const Value t52527 = element(rooms2_29287, get(q2_29312, NM(478), SITE(32878))); truthy(t52527) ? t52527 : Value(11.0); }), Value((G22_29284 / 2.0))), 0); })));
}
// function 105511
Value w3250(const Call& c) { (void)c;   const Value r4_29318 = c.fn->held_()[0];  Value a2_29328 = c[0]; 
return (equal(a2_29328, Value(1.0)) ? Value(0.5) : ({ const Value t52589[] = {a2_29328}; call(r4_29318, undefined, t52589, uint32_t(1)); }));
}
// r4 109430
Value f3266(double e_29488, Value world_29467, Value n3_29452, Box* i_29479) { Globals& G = *now_; 
return ({ const Value t52948[] = {get(world_29467, NM(492), SITE(33110)), Value(((1660.0 + e_29488) + (num(n3_29452) * 9.0))), i_29479->v}; call(G.hash_268, undefined, t52948, uint32_t(3)); });
}
// tree3 110540
Value f3284(Value K2_29739, Value P15_29740, Value a2_29741, Value h4_29742, Value s2_29743, Value col_29744, Value kind3_29745) { Globals& G = *now_; if (missing(kind3_29745)) kind3_29745 = TX(2239); 
Value g_29746 = element(({ const Value t53343 = G.TREES_3455; const Value t53344 = kind3_29745; Value t53342 = element(t53343, t53344); if (!truthy(t53342)) { t53342 = ({ const Value t53345 = G.shapes6_3439; const Value t53346 = element(t53345, kind3_29745); call(t53346, t53345, nullptr, uint32_t(0)); }); put(t53343, t53344, t53342); } t53342; }), Jmod(std::fabs(num(s2_29743)), 4.0)); Value l_29747 = ({ const Value t53348 = ({ const bool t53347 = ((num(get(P15_29740, NM(302), SITE(33396))) * num(h4_29742)) < 62.0); !t53347 ? Value(t53347) : get(g_29746, NM(58), SITE(33397)); }); truthy(t53348) ? t53348 : g_29746; }); const Value t53349 = K2_29739; needObject(t53349); Value c2_29748 = get(t53349, NM(186), SITE(33398));
(void)({ const Value t53350 = c2_29748; invoke(t53350, NM(119), SITE(33399), nullptr, uint32_t(0)); });
for (Walk t53351(get(l_29747, NM(51), SITE(33400))); t53351.next();) { Value q2_29749 = t53351.now();
(void)({ const Value t53352 = q2_29749; ({ const Value t53353[] = {Value(function(w3285, "", 2, {c2_29748, P15_29740, a2_29741, h4_29742}, 2))}; invoke(t53352, NM(21), SITE(33401), t53353, uint32_t(1)); }); });
}
(void)({ const Value t53354 = col_29744; set(c2_29748, NM(27), t53354, SITE(33402)); t53354; });
(void)({ const Value t53355 = c2_29748; invoke(t53355, NM(204), SITE(33403), nullptr, uint32_t(0)); });
if (truthy(get(g_29746, NM(52), SITE(33404)))) {
{
(void)({ const Value t53356 = c2_29748; invoke(t53356, NM(119), SITE(33405), nullptr, uint32_t(0)); });
(void)({ const Value t53357 = get(g_29746, NM(52), SITE(33406)); ({ const Value t53358[] = {Value(function(w3286, "", 2, {c2_29748, P15_29740, a2_29741, h4_29742}, 2))}; invoke(t53357, NM(21), SITE(33407), t53358, uint32_t(1)); }); });
(void)({ const Value t53365 = ({ const Value t53359 = K2_29739; ({ const Value t53360[] = {({ const Value t53361 = K2_29739; ({ const Value t53362[] = {({ const Value t53363 = get(K2_29739, NM(207), SITE(33408)); ({ const Value t53364[] = {(equal(kind3_29745, TX(2240)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53363, NM(193), SITE(33409), t53364, uint32_t(1)); }); }), get(get(K2_29739, NM(207), SITE(33410)), NM(104), SITE(33411)), Value(0.14)}; invoke(t53361, NM(556), SITE(33412), t53362, uint32_t(3)); }); })}; invoke(t53359, NM(555), SITE(33413), t53360, uint32_t(1)); }); }); set(c2_29748, NM(27), t53365, SITE(33414)); t53365; });
(void)({ const Value t53366 = c2_29748; invoke(t53366, NM(204), SITE(33415), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29740, NM(302), SITE(33416))) * num(h4_29742)) > 40.0) && !equal(kind3_29745, TX(2241)))) {
{
(void)({ const Value t53367 = c2_29748; invoke(t53367, NM(119), SITE(33417), nullptr, uint32_t(0)); });
for (Walk t53368(get(l_29747, NM(51), SITE(33418))); t53368.next();) { Value q2_29756 = t53368.now();
(void)({ const Value t53369 = q2_29756; ({ const Value t53370[] = {Value(function(w3287, "", 2, {c2_29748, P15_29740, a2_29741, h4_29742}, 2))}; invoke(t53369, NM(21), SITE(33419), t53370, uint32_t(1)); }); });
}
(void)({ const Value t53373 = ({ const Value t53371 = K2_29739; ({ const Value t53372[] = {get(K2_29739, NM(49), SITE(33420)), Value(0.28)}; invoke(t53371, NM(555), SITE(33421), t53372, uint32_t(2)); }); }); set(c2_29748, NM(289), t53373, SITE(33422)); t53373; });
(void)({ const double t53374 = 0.8; set(c2_29748, NM(290), Value(t53374), SITE(33423)); t53374; });
(void)({ const Value t53375 = c2_29748; invoke(t53375, NM(291), SITE(33424), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// cane 111799
Value f3327(Value K2_30064, Value n3_30065, Value z_30066, Value i0_30067, Value N8_30068, Value x02_30069, Value dx_30070, Value SP_30071, Value Y_30072) { Globals& G = *now_; 
const Value t54021 = K2_30064; needObject(t54021); Value c2_30073 = get(t54021, NM(186), SITE(33783)); Value css12_30074 = get(t54021, NM(555), SITE(33784)); Value mixc18_30075 = get(t54021, NM(556), SITE(33785)); Value L5_30076 = get(t54021, NM(207), SITE(33786)); Value world_30077 = get(t54021, NM(500), SITE(33787)); Value tone3_30078 = get(t54021, NM(372), SITE(33788)); Value f3_30079 = get(t54021, NM(116), SITE(33789)); Value dz_30080 = get(t54021, NM(587), SITE(33790)); double m3_30081 = (num(f3_30079) / num(add(z_30066, dz_30080))); Value F6_30082 = element(G.CANE_3516, z_30066); Value sd_30083 = get(world_30077, NM(492), SITE(33791)); Value ripe_30084 = ({ const Value t54022[] = {K2_30064}; call(G.season2_3488, undefined, t54022, uint32_t(1)); }); double wind_30085 = (std::sin((num(get(K2_30064, NM(502), SITE(33792))) * 0.8)) * 0.12);

Value green5_30088 = ({ const Value t54023[] = {z_30066, ({ const Value t54024 = L5_30076; ({ const Value t54025[] = {({ const Value t54026[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30084) * 0.4))}; call(mixc18_30075, undefined, t54026, uint32_t(3)); })}; invoke(t54024, NM(193), SITE(33793), t54025, uint32_t(1)); }); })}; call(tone3_30078, undefined, t54023, uint32_t(2)); }); Value soil_30089 = ({ const Value t54027[] = {z_30066, ({ const Value t54028 = L5_30076; ({ const Value t54029[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54028, NM(193), SITE(33794), t54029, uint32_t(1)); }); })}; call(tone3_30078, undefined, t54027, uint32_t(2)); }); Value run9_30090 = Value(array());
Box* l_30091 = box(Value(array())); Box* what_30092 = box(Value(0.0));

{ double i_30097 = 0.0;
for (; less(Value(i_30097), N8_30068, 0); (i_30097 = (i_30097 + 1.0))) {
{
double X_30098 = (num(add(i0_30067, Value(i_30097))) * num(dx_30070)); double u_30099 = ({ double t54031 = (X_30098 / num(F6_30082)); (t54031 - std::floor((X_30098 / num(F6_30082)))); }); Value on14_30100 = ({ const Value t54039 = ({ const bool t54036 = ((less(({ const Value t54032[] = {K2_30064, Value(X_30098), TX(2250)}; call(G.share6_3514, undefined, t54032, uint32_t(3)); }), Value(0.55), 1) && (u_30099 > 0.05)) && (u_30099 < 0.95)); !t54036 ? Value(t54036) : ({ const bool t54035 = less(z_30066, Value(130.0), 1); t54035 ? Value(t54035) : ({ const Value t54033 = K2_30064; ({ const Value t54034[] = {Value(X_30098), Value(26.0)}; invoke(t54033, NM(598), SITE(33795), t54034, uint32_t(2)); }); }); }); }); !truthy(t54039) ? t54039 : Value(less(({ const Value t54037 = get(K2_30064, NM(104), SITE(33796)); ({ const Value t54038[] = {Value(X_30098), z_30066}; invoke(t54037, NM(599), SITE(33797), t54038, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30101 = (truthy(on14_30100) ? f3329(X_30098, sd_30083, F6_30082, n3_30065) : (-1.0)); double w_30102 = ((h4_30101 < 0.0) ? 0.0 : ((h4_30101 == 0.0) ? 1.0 : ((h4_30101 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30102), what_30092->v)) {
{
(void)f3330(l_30091, run9_30090, what_30092);
(void)(what_30092->v = Value(w_30102));
}
}
if (truthy(w_30102)) {
(void)({ const Value t54040 = l_30091->v; ({ const Value t54041[] = {listed({add(x02_30069, Value((i_30097 * num(SP_30071)))), element(Y_30072, i_30097), Value(h4_30101), add(i0_30067, Value(i_30097))})}; invoke(t54040, NM(2), SITE(33798), t54041, uint32_t(1)); }); });
}
}
} }
(void)f3330(l_30091, run9_30090, what_30092);
for (Walk t54042(run9_30090); t54042.next();) { const Value t54043 = listOf(t54042.now()); Value w_30103 = element(t54043, 0.0); Value q2_30104 = element(t54043, 1.0);
{
(void)({ const Value t54044 = c2_30073; invoke(t54044, NM(119), SITE(33799), nullptr, uint32_t(0)); });
if (equal(w_30103, Value(1.0))) {
{
double d_30105 = Jmax(1.4, (({ Value t54049 = ({ const Value t54045 = K2_30064; ({ const Value t54046[] = {Value(0.0), Value((num(z_30066) * 0.84))}; invoke(t54045, NM(593), SITE(33800), t54046, uint32_t(2)); }); }); (num(t54049) - num(({ const Value t54047 = K2_30064; ({ const Value t54048[] = {Value(0.0), z_30066}; invoke(t54047, NM(593), SITE(33801), t54048, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54050 = c2_30073; ({ const Value t54051[] = {element(element(q2_30104, 0.0), 0.0), element(element(q2_30104, 0.0), 1.0)}; invoke(t54050, NM(326), SITE(33802), t54051, uint32_t(2)); }); });
for (Walk t54052(q2_30104); t54052.next();) { Value p_30106 = t54052.now();
(void)({ const Value t54053 = c2_30073; ({ const Value t54054[] = {element(p_30106, 0.0), element(p_30106, 1.0)}; invoke(t54053, NM(276), SITE(33803), t54054, uint32_t(2)); }); });
}
for (Walk t54055(({ const Value t54057 = ({ const Value t54056 = q2_30104; invoke(t54056, NM(74), SITE(33804), nullptr, uint32_t(0)); }); invoke(t54057, NM(59), SITE(33805), nullptr, uint32_t(0)); })); t54055.next();) { Value p_30107 = t54055.now();
(void)({ const Value t54058 = c2_30073; ({ const Value t54059[] = {element(p_30107, 0.0), add(element(p_30107, 1.0), Value(d_30105))}; invoke(t54058, NM(276), SITE(33806), t54059, uint32_t(2)); }); });
}
(void)({ const Value t54060 = c2_30073; invoke(t54060, NM(277), SITE(33807), nullptr, uint32_t(0)); });
(void)({ const Value t54062 = ({ const Value t54061[] = {soil_30089, Value(0.9)}; call(css12_30074, undefined, t54061, uint32_t(2)); }); set(c2_30073, NM(27), t54062, SITE(33808)); t54062; });
(void)({ const Value t54063[] = {Value(function(w3331, "", 0, {c2_30073}, 2))}; call(G.plain2_1087, undefined, t54063, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54064 = c2_30073; ({ const Value t54065[] = {element(element(q2_30104, 0.0), 0.0), add(element(element(q2_30104, 0.0), 1.0), Value(2.0))}; invoke(t54064, NM(326), SITE(33809), t54065, uint32_t(2)); }); });
for (Walk t54066(q2_30104); t54066.next();) { Value p_30108 = t54066.now();
{
Value j_30109 = ({ const Value t54067[] = {element(p_30108, 3.0), n3_30065}; call(G.hash_268, undefined, t54067, uint32_t(2)); }); double k_30110 = (equal(w_30103, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54068 = c2_30073; ({ const Value t54069[] = {Value((({ Value t54070 = element(p_30108, 0.0); (num(t54070) - (num(SP_30071) * 0.3)); }) + ((wind_30085 * m3_30081) * k_30110))), Value(({ Value t54072 = element(p_30108, 1.0); (num(t54072) - (num(({ Value t54071 = element(p_30108, 2.0); add(t54071, Value((k_30110 * ((0.7 * num(j_30109)) - 0.2)))); })) * m3_30081)); }))}; invoke(t54068, NM(276), SITE(33810), t54069, uint32_t(2)); }); });
(void)({ const Value t54073 = c2_30073; ({ const Value t54074[] = {({ Value t54075 = element(p_30108, 0.0); add(t54075, Value((num(SP_30071) * 0.2))); }), Value(({ Value t54077 = element(p_30108, 1.0); (num(t54077) - (({ Value t54076 = element(p_30108, 2.0); (num(t54076) - (k_30110 * (0.2 + (0.3 * num(j_30109))))); }) * m3_30081)); }))}; invoke(t54073, NM(276), SITE(33811), t54074, uint32_t(2)); }); });
}
}
(void)({ const Value t54078 = c2_30073; ({ const Value t54079[] = {element(({ const Value t54080 = q2_30104; ({ const Value t54081[] = {Value((-1.0))}; invoke(t54080, NM(81), SITE(33812), t54081, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54082 = q2_30104; ({ const Value t54083[] = {Value((-1.0))}; invoke(t54082, NM(81), SITE(33813), t54083, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54078, NM(276), SITE(33814), t54079, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_30073; invoke(t54084, NM(277), SITE(33815), nullptr, uint32_t(0)); });
(void)({ const Value t54089 = ({ const Value t54085[] = {(equal(w_30103, Value(3.0)) ? green5_30088 : ({ const Value t54086[] = {z_30066, ({ const Value t54087 = L5_30076; ({ const Value t54088[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54087, NM(193), SITE(33816), t54088, uint32_t(1)); }); })}; call(tone3_30078, undefined, t54086, uint32_t(2)); }))}; call(css12_30074, undefined, t54085, uint32_t(1)); }); set(c2_30073, NM(27), t54089, SITE(33817)); t54089; });
(void)({ const Value t54090[] = {Value(function(w3332, "", 0, {c2_30073}, 2))}; call(G.row_1084, undefined, t54090, uint32_t(1)); });
if (less(z_30066, Value(300.0), 0)) {
{
(void)({ const Value t54092 = ({ const Value t54091[] = {get(K2_30064, NM(49), SITE(33818)), Value(0.3)}; call(css12_30074, undefined, t54091, uint32_t(2)); }); set(c2_30073, NM(289), t54092, SITE(33819)); t54092; });
(void)({ const double t54093 = 0.7; set(c2_30073, NM(290), Value(t54093), SITE(33820)); t54093; });
(void)({ const Value t54094 = c2_30073; invoke(t54094, NM(291), SITE(33821), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30103, Value(3.0)) && less(z_30066, Value(300.0), 0))) {
{
(void)({ const Value t54095 = c2_30073; invoke(t54095, NM(119), SITE(33822), nullptr, uint32_t(0)); });
for (Walk t54096(q2_30104); t54096.next();) { Value p_30111 = t54096.now();
{ double e_30112 = 0.0;
for (; ({ double t54098 = e_30112; (t54098 < (less(z_30066, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30112 = (e_30112 + 1.0))) {
{
Value x_30113 = ({ Value t54100 = element(p_30111, 0.0); add(t54100, Value((num(SP_30071) * num(({ const Value t54099[] = {element(p_30111, 3.0), Value(e_30112), Value(7.0)}; call(G.hash_268, undefined, t54099, uint32_t(3)); }))))); }); double t_30114 = (({ double t54102 = (0.5 + (0.45 * num(({ const Value t54101[] = {element(p_30111, 3.0), Value(e_30112), Value(8.0)}; call(G.hash_268, undefined, t54101, uint32_t(3)); })))); (t54102 * num(element(p_30111, 2.0))); }) * m3_30081);
(void)({ const Value t54103 = c2_30073; ({ const Value t54104[] = {x_30113, add(element(p_30111, 1.0), Value(1.0))}; invoke(t54103, NM(326), SITE(33823), t54104, uint32_t(2)); }); });
(void)({ const Value t54105 = c2_30073; ({ const Value t54106[] = {add(x_30113, Value(((wind_30085 * m3_30081) * 0.4))), Value((num(element(p_30111, 1.0)) - t_30114))}; invoke(t54105, NM(276), SITE(33824), t54106, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54109 = ({ const Value t54107[] = {({ const Value t54108[] = {green5_30088, G.BLACK16_3478, Value(0.3)}; call(mixc18_30075, undefined, t54108, uint32_t(3)); }), Value(0.5)}; call(css12_30074, undefined, t54107, uint32_t(2)); }); set(c2_30073, NM(289), t54109, SITE(33825)); t54109; });
(void)({ const double t54110 = 0.8; set(c2_30073, NM(290), Value(t54110), SITE(33826)); t54110; });
(void)({ const Value t54111 = c2_30073; invoke(t54111, NM(291), SITE(33827), nullptr, uint32_t(0)); });
if (less(ripe_30084, Value(0.4), 1)) {
{
(void)({ const Value t54112 = c2_30073; invoke(t54112, NM(119), SITE(33828), nullptr, uint32_t(0)); });
for (Walk t54113(q2_30104); t54113.next();) { Value p_30115 = t54113.now();
if (less(({ const Value t54114[] = {element(p_30115, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54114, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30116 = ({ Value t54115 = element(p_30115, 1.0); (num(t54115) - (num(add(element(p_30115, 2.0), Value(0.5))) * m3_30081)); });
(void)({ const Value t54116 = c2_30073; ({ const Value t54117[] = {element(p_30115, 0.0), Value((y_30116 + (0.6 * m3_30081)))}; invoke(t54116, NM(326), SITE(33829), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30073; ({ const Value t54119[] = {add(add(element(p_30115, 0.0), Value((wind_30085 * m3_30081))), Value((0.3 * m3_30081))), Value((y_30116 - (0.3 * m3_30081)))}; invoke(t54118, NM(276), SITE(33830), t54119, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54124 = ({ const Value t54120[] = {({ const Value t54121[] = {z_30066, ({ const Value t54122 = L5_30076; ({ const Value t54123[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54122, NM(193), SITE(33831), t54123, uint32_t(1)); }); })}; call(tone3_30078, undefined, t54121, uint32_t(2)); }), Value((0.75 * num(ripe_30084)))}; call(css12_30074, undefined, t54120, uint32_t(2)); }); set(c2_30073, NM(289), t54124, SITE(33832)); t54124; });
(void)({ const double t54125 = Jmax(0.9, (0.2 * m3_30081)); set(c2_30073, NM(290), Value(t54125), SITE(33833)); t54125; });
(void)({ const Value t54126 = c2_30073; invoke(t54126, NM(291), SITE(33834), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// design 116772
Value f3413(Value Q6_30804, Value z_30805, double j_30806, Value o_30807) { Globals& G = *now_; 
Value kind3_30809 = ({ const Value t55894 = get(o_30807, NM(83), SITE(34863)); truthy(t55894) ? t55894 : ({ const Value t55890[] = {({ const Value t55893 = ({ Value t55892 = G.MIXES_3690; element(t55892, ({ const Value t55891 = get(o_30807, NM(829), SITE(34864)); truthy(t55891) ? t55891 : get(Q6_30804, NM(83), SITE(34865)); })); }); truthy(t55893) ? t55893 : get(G.MIXES_3690, NM(661), SITE(34866)); }), f3414(1.0, Q6_30804, z_30805, j_30806)}; call(G.choose_3691, undefined, t55890, uint32_t(2)); }); }); const Value t55895 = listOf(element(G.WIDE8_3692, kind3_30809)); Value a2_30810 = element(t55895, 0.0); Value b_30811 = element(t55895, 1.0);
return made(SHAPE(549), {kind3_30809, Value(Jround(num(({ const Value t55896[] = {a2_30810, b_30811, f3414(2.0, Q6_30804, z_30805, j_30806)}; call(G.mix3_265, undefined, t55896, uint32_t(3)); })))), Value(Jround(num(({ Arr* t55897 = array(2); spread(t55897, get(o_30807, NM(227), SITE(34867))); t55897->push(Value(({ Value t55899 = f3414(3.0, Q6_30804, z_30805, j_30806); Jpow(num(t55899), num(({ const Value t55898 = get(o_30807, NM(1724), SITE(34868)); truthy(t55898) ? t55898 : Value(1.2); }))); }))); const Value t55897r = call(G.mix3_265, undefined, t55897->a, uint32_t(t55897->n)); keep(t55897); t55897r; })))), Value(std::floor((num(f3414(4.0, Q6_30804, z_30805, j_30806)) * 997.0)))});
}
// gems 117740
Value f3531(double z_31503, double cell3_31504, double a2_31505, double b_31506, double share9_31507, Value K2_31457, Value Q6_31458) { 
return f3417(K2_31457, Q6_31458, Value(z_31503), made(SHAPE(573), {TX(2295), Value(cell3_31504), Value(share9_31507), listed({Value(a2_31505), Value(b_31506)}), Value(8.0)}));
}
// overDome 118306
Value f3581(Value K2_31905, Value n3_31906, Value z_31907, Value z2_31908) { Globals& G = *now_; 
Value list5_31909 = ({ const Value t58582[] = {get(K2_31905, NM(500), SITE(36496)), Value((num(get(K2_31905, NM(103), SITE(36497))) - 3200.0)), add(get(K2_31905, NM(103), SITE(36498)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58582, uint32_t(3)); });
if (!truthy(lengthOf(list5_31909, SITE(36499)))) {
return undefined;
}
const Value t58583 = K2_31905; needObject(t58583); Value L5_31910 = get(t58583, NM(207), SITE(36500)); Value P15_31911 = Value(function(w3582, "P15", 1, {K2_31905, L5_31910}, 2));
for (Walk t58584(list5_31909); t58584.next();) { Value d_31913 = t58584.now();
{
Value Q6_31914 = ({ const Value t58585[] = {get(K2_31905, NM(500), SITE(36501)), d_31913}; call(G.domePlace_3689, undefined, t58585, uint32_t(2)); }); const Value t58588 = listOf(({ const Value t58586[] = {K2_31905, Value(Jmin(num(z_31907), num(({ Value t58587 = get(d_31913, NM(1745), SITE(36502)); add(t58587, get(d_31913, NM(329), SITE(36503))); })))), Value(0.0)}; call(G.span3_3681, undefined, t58586, uint32_t(3)); })); Value x02_31915 = element(t58588, 0.0); Value x12_31916 = element(t58588, 1.0);
if ((({ Value t58590 = ({ Value t58589 = get(d_31913, NM(331), SITE(36504)); add(t58589, get(d_31913, NM(329), SITE(36505))); }); less(t58590, Value((num(x02_31915) - 200.0)), 0); }) || ({ double t58592 = ({ Value t58591 = get(d_31913, NM(331), SITE(36506)); (num(t58591) - num(get(d_31913, NM(329), SITE(36507)))); }); less(Value(t58592), add(x12_31916, Value(200.0)), 1); }))) {
continue;
}
Value far8_31917 = ({ Value t58593 = get(d_31913, NM(1745), SITE(36508)); add(t58593, get(d_31913, NM(329), SITE(36509))); });
if ((less(z_31907, far8_31917, 1) && less(z2_31908, far8_31917, 2))) {
(void)f3571(K2_31905, Q6_31914, TX(272));
}
(void)f3580(K2_31905, Q6_31914, far8_31917, z_31907, z2_31908, P15_31911);
}
}
return undefined;
}
// woods3 122472
Value f3770(Value K2_33329, Value n3_33330, Value z_33331, Value i0_33332, Value N8_33333, Value x02_33334, Value dx_33335, Value SP_33336, Value Y_33337) { Globals& G = *now_; 
const Value t61517 = K2_33329; needObject(t61517); Value c2_33338 = get(t61517, NM(186), SITE(38309)); Value L5_33339 = get(t61517, NM(207), SITE(38310)); Value css12_33340 = get(t61517, NM(555), SITE(38311)); Value mixc18_33341 = get(t61517, NM(556), SITE(38312)); Value world_33342 = get(t61517, NM(500), SITE(38313)); Value land2_33343 = get(t61517, NM(104), SITE(38314)); Value PY_33344 = get(t61517, NM(593), SITE(38315)); Value tone3_33345 = get(t61517, NM(372), SITE(38316)); Value G22_33346 = element(G.CROWN_3951, z_33331); double m3_33347 = ({ Value t61518 = get(K2_33329, NM(116), SITE(38317)); (num(t61518) / num(add(z_33331, get(K2_33329, NM(587), SITE(38318))))); }); Value sd_33348 = get(world_33342, NM(492), SITE(38319)); Value R6_33349 = element(get(land2_33343, NM(855), SITE(38320)), n3_33330); double a2_33350 = (std::floor(((num(i0_33332) * num(dx_33335)) / num(G22_33346))) - 13.0); double b_33351 = (std::ceil(((num(add(i0_33332, N8_33333)) * num(dx_33335)) / num(G22_33346))) + 13.0); Value W_2_33352 = construct(global(NM(679), SITE(38321)), nullptr, uint32_t(0)); Value fall3_33355 = ({ const Value t61519[] = {K2_33329}; call(G.seasonHue_3952, undefined, t61519, uint32_t(1)); }); Value top3_33356 = Value(array()); Value kind3_33357 = Value(array()); Value all6_33358 = Value(array()); Value TH2_33359 = Value(array()); Value low9_33360 = (truthy(({ const Value t61523 = get(({ Value t61521 = get(K2_33329, NM(646), SITE(38322)); element(t61521, get(K2_33329, NM(647), SITE(38323))); }), NM(724), SITE(38324)); truthy(t61523) ? t61523 : get(({ Value t61522 = get(K2_33329, NM(646), SITE(38325)); element(t61522, get(K2_33329, NM(649), SITE(38326))); }), NM(724), SITE(38327)); })) ? ({ const Value t61520[] = {Value(0.6), z_33331}; call(PY_33344, undefined, t61520, uint32_t(2)); }) : Value(1000000000.0)); Value B14_33361 = get(get(world_33342, NM(104), SITE(38328)), NM(1183), SITE(38329)); Value room9_33362 = ({ const Value t61528 = ({ const Value t61526 = ({ const Value t61524 = get(K2_33329, NM(450), SITE(38330)); ({ const Value t61525[] = {Value(function(w3775, "", 1, {z_33331, world_33342}, 2))}; invoke(t61524, NM(70), SITE(38331), t61525, uint32_t(1)); }); }); ({ const Value t61527[] = {Value(function(w3776, "", 1, {B14_33361, z_33331}, 2))}; invoke(t61526, NM(16), SITE(38332), t61527, uint32_t(1)); }); }); ({ const Value t61529[] = {({ const Value t61532 = ({ const Value t61530 = get(K2_33329, NM(450), SITE(38333)); ({ const Value t61531[] = {Value(function(w3777, "", 1, {}, 2))}; invoke(t61530, NM(70), SITE(38334), t61531, uint32_t(1)); }); }); ({ const Value t61533[] = {Value(function(w3778, "", 1, {z_33331}, 2))}; invoke(t61532, NM(16), SITE(38335), t61533, uint32_t(1)); }); })}; invoke(t61528, NM(358), SITE(38336), t61529, uint32_t(1)); }); });
bool any2_33363 = false; double left_33364 = 16.0;
{ double i_33386 = a2_33350;
for (; (i_33386 <= b_33351); (i_33386 = (i_33386 + 1.0))) {
{
double X_33387 = (i_33386 * num(G22_33346)); Value H7_33388 = f3773(((X_33387 / num(dx_33335)) - num(i0_33332)), R6_33349, land2_33343, n3_33330, K2_33329, i0_33332); double k0_33389 = std::floor((X_33387 / 160.0)); double up6_33390 = (num(H7_33388) - num(({ const Value t61535 = world_33342; ({ const Value t61536[] = {Value(X_33387)}; invoke(t61535, NM(42), SITE(38337), t61536, uint32_t(1)); }); }))); Value D11_33391 = f3769(world_33342, n3_33330, i_33386, X_33387); Value g_33392 = get(D11_33391, NM(127), SITE(38338)); Value p_33393 = ({ const Value t61537[] = {f3771(k0_33389, W_2_33352, world_33342), f3771((k0_33389 + 1.0), W_2_33352, world_33342), Value(((X_33387 / 160.0) - k0_33389))}; call(G.mix3_265, undefined, t61537, uint32_t(3)); });
(void)({ double t61542 = (i_33386 - a2_33350); ({ const double t61541 = (less(p_33393, Value(0.05), 0) ? 0.0 : ({ Value t61540 = ({ const Value t61538[] = {Value((up6_33390 + (7.0 * num(g_33392)))), Value(3.5), Value(9.0)}; call(G.ease_267, undefined, t61538, uint32_t(3)); }); (num(t61540) * num(({ const Value t61539[] = {add(p_33393, Value((num(g_33392) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_267, undefined, t61539, uint32_t(3)); }))); })); put(top3_33356, Value(t61542), Value(t61541)); t61541; }); });
for (Walk t61543(room9_33362); t61543.next();) { const Value t61544 = listOf(t61543.now()); Value S44_33394 = element(t61544, 0.0); Value W9_33395 = element(t61544, 1.0);
{
double e_33396 = (std::fabs((X_33387 - num(S44_33394))) - num(W9_33395));
if ((e_33396 < 14.0)) {
(void)({ const Value t61545 = top3_33356; const Value t61546 = Value((i_33386 - a2_33350)); const Value t61547 = element(t61545, t61546); const double t61548 = (num(t61547) * num(({ const Value t61549[] = {Value((e_33396 / 14.0))}; call(G.clamp4_264, undefined, t61549, uint32_t(1)); }))); put(t61545, t61546, Value(t61548)); t61548; });
}
}
}
(void)({ double t61551 = (i_33386 - a2_33350); ({ const Value t61550 = get(D11_33391, NM(83), SITE(38339)); put(kind3_33357, Value(t61551), t61550); t61550; }); });
(void)({ const Value t61552 = D11_33391; put(all6_33358, Value((i_33386 - a2_33350)), t61552); t61552; });
if (less(element(top3_33356, (i_33386 - a2_33350)), Value(0.1), 1)) {
(void)(any2_33363 = true);
}
}
} }
if (!any2_33363) {
return undefined;
}
Value z2_33365 = element(made(SHAPE(606), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_33331); double dx2_33366 = ({ double t61553 = (5.0 * num(z2_33365)); (t61553 / num(get(K2_33329, NM(116), SITE(38340)))); }); Value n22_33367 = add(n3_33330, Value(1.0)); Value R22_33368 = element(get(land2_33343, NM(855), SITE(38341)), n22_33367); Value p0_33369 = ({ const Value t61554 = K2_33329; ({ const Value t61555[] = {get(K2_33329, NM(103), SITE(38342)), z2_33365}; invoke(t61554, NM(592), SITE(38343), t61555, uint32_t(2)); }); }); double bands_33372 = (less(z_33331, Value(1000.0), 1) ? 6.0 : (less(z_33331, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_33373 = listed({({ const Value t61556[] = {z_33331, ({ const Value t61557 = K2_33329; ({ const Value t61558[] = {({ const Value t61559 = L5_33339; ({ const Value t61560[] = {listed({Value(56.0), Value(75.0), Value(48.0)})}; invoke(t61559, NM(193), SITE(38344), t61560, uint32_t(1)); }); }), Value(0.8)}; invoke(t61557, NM(584), SITE(38345), t61558, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61556, uint32_t(2)); }), ({ const Value t61561[] = {z_33331, ({ const Value t61562 = K2_33329; ({ const Value t61563[] = {({ const Value t61564 = L5_33339; ({ const Value t61565[] = {listed({Value(66.0), Value(86.0), Value(55.0)})}; invoke(t61564, NM(193), SITE(38346), t61565, uint32_t(1)); }); }), Value(0.8)}; invoke(t61562, NM(584), SITE(38347), t61563, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61561, uint32_t(2)); }), ({ const Value t61566[] = {z_33331, ({ const Value t61567 = K2_33329; ({ const Value t61568[] = {({ const Value t61569 = L5_33339; ({ const Value t61570[] = {element(fall3_33355, 0.0)}; invoke(t61569, NM(193), SITE(38348), t61570, uint32_t(1)); }); }), Value(0.9)}; invoke(t61567, NM(584), SITE(38349), t61568, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61566, uint32_t(2)); }), ({ const Value t61571[] = {z_33331, ({ const Value t61572 = K2_33329; ({ const Value t61573[] = {({ const Value t61574 = L5_33339; ({ const Value t61575[] = {element(fall3_33355, 1.0)}; invoke(t61574, NM(193), SITE(38350), t61575, uint32_t(1)); }); }), Value(0.9)}; invoke(t61572, NM(584), SITE(38351), t61573, uint32_t(2)); }); })}; call(tone3_33345, undefined, t61571, uint32_t(2)); })});
(void)({ const Value t61576 = c2_33338; invoke(t61576, NM(35), SITE(38352), nullptr, uint32_t(0)); });
(void)({ const double t61577 = 0.7; set(c2_33338, NM(290), Value(t61577), SITE(38353)); t61577; });

{ Box* q2_33405 = box(Value(0.0));
for (bool t61578 = false;; t61578 = true) { if (t61578) { q2_33405 = box(q2_33405->v); (q2_33405->v = Value((num(q2_33405->v) + 1.0)));
 } if (!less(q2_33405->v, Value(bands_33372), 0)) break;
{
Value sets2_33406 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_33407 = box(Value(a2_33350));
for (bool t61579 = false;; t61579 = true) { if (t61579) { i_33407 = box(i_33407->v); (i_33407->v = Value((num(i_33407->v) + 1.0)));
 } if (!less(i_33407->v, Value(b_33351), 2)) break;
{
Value t_33408 = ({ Value t61580 = i_33407->v; f3781(num(t61580), num(q2_33405->v), a2_33350, b_33351, TH2_33359, all6_33358, sd_33348, n3_33330, top3_33356); });
if (less(t_33408, Value(0.1), 0)) {
continue;
}
Value H_3_33409 = get(element(all6_33358, (num(i_33407->v) - a2_33350)), NM(140), SITE(38354)); double X_33411 = (num(({ Value t61582 = ({ Value t61581 = i_33407->v; add(t61581, Value((0.5 * double(i32(num(q2_33405->v)) & i32(1.0))))); }); add(t61582, Value((0.5 * (num(f3782(0.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409)) - 0.5)))); })) * num(G22_33346)); double u_33412 = ((X_33411 / num(dx_33335)) - num(i0_33332)); double j_33413 = std::floor(u_33412); Value y_33414 = ({ Value t61587 = (((j_33413 >= 0.0) && (j_33413 < (num(N8_33333) - 1.0))) ? ({ const Value t61583[] = {element(Y_33337, j_33413), element(Y_33337, (j_33413 + 1.0)), Value((u_33412 - j_33413))}; call(G.mix3_265, undefined, t61583, uint32_t(3)); }) : ({ const Value t61584[] = {f3773(u_33412, R6_33349, land2_33343, n3_33330, K2_33329, i0_33332), z_33331}; call(PY_33344, undefined, t61584, uint32_t(2)); })); add(t61587, Value(({ double t61586 = (({ double t61585 = (num(q2_33405->v) * num(G22_33346)); (t61585 * (0.8 + (0.28 * num(q2_33405->v)))); }) * m3_33347); (t61586 * (1.0 + (0.35 * (num(f3782(5.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409)) - 0.5)))); }))); }); bool leafy_33415 = less(({ Value t61588 = element(kind3_33357, (num(i_33407->v) - a2_33350)); add(t61588, Value((0.5 * (num(f3782(7.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409)) - 0.5)))); }), Value((-0.05)), 2); double T6_33416 = ({ double t61589 = (((!leafy_33415 ? (12.0 + (9.0 * num(f3782(1.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409)))) : (8.0 + (5.0 * num(f3782(1.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409))))) * m3_33347) * num(t_33408)); (t61589 * (0.86 + (0.05 * num(q2_33405->v)))); });
if (truthy(({ const Value t61600 = ({ const Value t61596 = ({ const Value t61593 = ({ const bool t61592 = ({ double t61590 = (num(y_33414) - T6_33416); less(Value(t61590), get(K2_33329, NM(591), SITE(38355)), 1); }); t61592 ? Value(t61592) : ({ const Value t61591 = q2_33405->v; !truthy(t61591) ? t61591 : Value(less(t_33408, Value(0.75), 0)); }); }); truthy(t61593) ? t61593 : Value(less(y_33414, low9_33360, 1)); }); truthy(t61596) ? t61596 : ({ const Value t61595 = q2_33405->v; !truthy(t61595) ? t61595 : Value(({ double t61594 = (num(y_33414) - T6_33416); less(Value(t61594), f3780(X_33411, PY_33344, R22_33368, land2_33343, n22_33367, K2_33329, dx2_33366, z2_33365, z_33331, p0_33369), 1); })); }); }); truthy(t61600) ? t61600 : Value((less(q2_33405->v, Value(3.0), 1) && less(y_33414, ({ const Value t61597[] = {add(({ const Value t61598 = world_33342; ({ const Value t61599[] = {Value(X_33411)}; invoke(t61598, NM(42), SITE(38356), t61599, uint32_t(1)); }); }), Value(2.0)), z_33331}; call(PY_33344, undefined, t61597, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_33417 = (!leafy_33415 ? (less(f3782(2.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3782(2.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t61601 = element(sets2_33406, k_33417); ({ const Value t61602[] = {({ const Value t61603 = K2_33329; ({ const Value t61604[] = {Value(X_33411), z_33331}; invoke(t61603, NM(592), SITE(38357), t61604, uint32_t(2)); }); }), y_33414, Value(T6_33416), f3782(3.0, sd_33348, n3_33330, i_33407, q2_33405, H_3_33409), Value((((less(add(q2_33405->v, Value(1.0)), Value(bands_33372), 0) && less(add(y_33414, Value(((num(G22_33346) * (0.8 + (0.28 * num(q2_33405->v)))) * m3_33347))), low9_33360, 0)) && (({ Value t61608 = ({ double t61605 = (num(i_33407->v) - 1.0); f3781(t61605, num(add(q2_33405->v, Value(1.0))), a2_33350, b_33351, TH2_33359, all6_33358, sd_33348, n3_33330, top3_33356); }); Value t61609 = ({ Value t61606 = i_33407->v; f3781(num(t61606), num(add(q2_33405->v, Value(1.0))), a2_33350, b_33351, TH2_33359, all6_33358, sd_33348, n3_33330, top3_33356); }); Jmin(Jmin(num(t61608), num(t61609)), num(({ Value t61607 = add(i_33407->v, Value(1.0)); f3781(num(t61607), num(add(q2_33405->v, Value(1.0))), a2_33350, b_33351, TH2_33359, all6_33358, sd_33348, n3_33330, top3_33356); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_33358, (num(i_33407->v) - a2_33350)), NM(143), SITE(38358))}; invoke(t61601, NM(2), SITE(38359), t61602, uint32_t(6)); }); });
}
} }
{ double k_33419 = 0.0;
for (; (k_33419 < 4.0); (k_33419 = (k_33419 + 1.0))) {
{
Value l_33420 = element(sets2_33406, k_33419);
if (!truthy(lengthOf(l_33420, SITE(38360)))) {
continue;
}
Value S44_33421 = ({ const bool t61614 = less(z_33331, Value(480.0), 2); !t61614 ? Value(t61614) : ({ Value t61612; t61612 = ({ const Value t61613 = G.POOL3_3938; if (t61613.none()) goto L61611; element(t61613, ((k_33419 < 2.0) ? TX(2387) : TX(2388))); }); L61611: t61612; }); }); double low__33422 = (truthy(S44_33421) ? 0.74 : 1.0);
(void)({ const Value t61615 = c2_33338; invoke(t61615, NM(119), SITE(38361), nullptr, uint32_t(0)); });
{ double e_33423 = 0.0;
for (; ({ double t61617 = e_33423; less(Value(t61617), lengthOf(l_33420, SITE(38362)), 0); }); (void)(e_33423 = (e_33423 + 6.0))) {
{
Value x_33424 = element(l_33420, e_33423); Value y_33425 = element(l_33420, (e_33423 + 1.0)); double T6_33426 = (num(element(l_33420, (e_33423 + 2.0))) * low__33422); Value r4_33427 = element(l_33420, (e_33423 + 3.0)); Value foot8_33428 = element(l_33420, (e_33423 + 4.0)); double u_33429 = Jmax(0.35, (T6_33426 * 0.035)); double W9_33430 = ({ double t61619 = ({ double t61618 = (num(G22_33346) * m3_33347); (t61618 * ((k_33419 < 2.0) ? 0.56 : 0.78)); }); (t61619 * (0.9 + (0.3 * num(r4_33427)))); }); double F6_33431 = Jmin(num(low9_33360), num(add(y_33425, Value(((1.1 * num(G22_33346)) * m3_33347)))));
Value O2_33432 = null;
if (truthy(({ const bool t61620 = equal(get(c2_33338, NM(522), SITE(38363)), Value(true)); !t61620 ? Value(t61620) : get(G.KEPT_1128, NM(220), SITE(38364)); }))) {
{
Value out10_33433 = element(l_33420, (e_33423 + 5.0)); Value was_33434 = element(out10_33433, q2_33405->v);
if (truthy(({ const Value t61626 = ({ const Value t61625 = ({ const Value t61624 = ({ const Value t61623 = ({ const Value t61621 = was_33434; !truthy(t61621) ? t61621 : Value(equal(get(was_33434, NM(302), SITE(38365)), Value(m3_33347))); }); !truthy(t61623) ? t61623 : Value(({ Value t61622 = get(was_33434, NM(152), SITE(38366)); equal(t61622, Value(k_33419)); })); }); !truthy(t61624) ? t61624 : Value(equal(get(was_33434, NM(191), SITE(38367)), foot8_33428)); }); !truthy(t61625) ? t61625 : Value((std::fabs((num(get(was_33434, NM(790), SITE(38368))) - T6_33426)) < 0.02)); }); !truthy(t61626) ? t61626 : Value((std::fabs(num(add(Value((num(get(was_33434, NM(586), SITE(38369))) - F6_33431)), y_33425))) < 0.02)); }))) {
{
if (truthy(({ const Value t61629 = get(was_33434, NM(542), SITE(38370)); !truthy(t61629) ? t61629 : ({ const Value t61627 = c2_33338; ({ const Value t61628[] = {get(was_33434, NM(542), SITE(38371)), x_33424, y_33425}; invoke(t61627, NM(1756), SITE(38372), t61628, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_33432 = was_33434);
}
} else {
(void)({ Value t61631 = q2_33405->v; ({ const Value t61630 = made(SHAPE(607), {Value(m3_33347), Value(k_33419), foot8_33428, Value(T6_33426), Value((F6_33431 - num(y_33425))), null}); put(out10_33433, t61631, t61630); t61630; }); });
}
}
}
if ((k_33419 < 2.0)) {
{
if (truthy(foot8_33428)) {
{
(void)({ const Value t61632 = c2_33338; ({ const Value t61633[] = {Value((num(x_33424) - u_33429)), y_33425}; invoke(t61632, NM(326), SITE(38373), t61633, uint32_t(2)); }); });
(void)({ const Value t61634 = c2_33338; ({ const Value t61635[] = {Value((num(x_33424) - u_33429)), Value((num(y_33425) - (T6_33426 * 0.1)))}; invoke(t61634, NM(276), SITE(38374), t61635, uint32_t(2)); }); });
(void)({ const Value t61636 = c2_33338; ({ const Value t61637[] = {Value((num(x_33424) - (W9_33430 * 0.55))), Value((num(y_33425) - (T6_33426 * 0.07)))}; invoke(t61636, NM(276), SITE(38375), t61637, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61638 = c2_33338; ({ const Value t61639[] = {Value((num(x_33424) - W9_33430)), Value(F6_33431)}; invoke(t61638, NM(326), SITE(38376), t61639, uint32_t(2)); }); });
}
(void)({ const Value t61640 = c2_33338; ({ const Value t61641[] = {Value((num(x_33424) - (W9_33430 * 0.96))), Value((num(y_33425) - (T6_33426 * (truthy(foot8_33428) ? 0.13 : 0.3))))}; invoke(t61640, NM(276), SITE(38377), t61641, uint32_t(2)); }); });
(void)({ const Value t61642 = c2_33338; ({ const Value t61643[] = {Value((num(x_33424) - (W9_33430 * 0.5))), Value((num(y_33425) - (T6_33426 * 0.74)))}; invoke(t61642, NM(276), SITE(38378), t61643, uint32_t(2)); }); });
(void)({ const Value t61644 = c2_33338; ({ const Value t61645[] = {add(x_33424, Value(((W9_33430 * 0.1) * (num(r4_33427) - 0.5)))), Value((num(y_33425) - T6_33426))}; invoke(t61644, NM(276), SITE(38379), t61645, uint32_t(2)); }); });
(void)({ const Value t61646 = c2_33338; ({ const Value t61647[] = {add(x_33424, Value((W9_33430 * 0.52))), Value((num(y_33425) - (T6_33426 * 0.7)))}; invoke(t61646, NM(276), SITE(38380), t61647, uint32_t(2)); }); });
(void)({ const Value t61648 = c2_33338; ({ const Value t61649[] = {add(x_33424, Value(W9_33430)), Value((num(y_33425) - (T6_33426 * (truthy(foot8_33428) ? 0.11 : 0.26))))}; invoke(t61648, NM(276), SITE(38381), t61649, uint32_t(2)); }); });
if (truthy(foot8_33428)) {
{
(void)({ const Value t61650 = c2_33338; ({ const Value t61651[] = {add(x_33424, Value((W9_33430 * 0.5))), Value((num(y_33425) - (T6_33426 * 0.06)))}; invoke(t61650, NM(276), SITE(38382), t61651, uint32_t(2)); }); });
(void)({ const Value t61652 = c2_33338; ({ const Value t61653[] = {add(x_33424, Value(u_33429)), Value((num(y_33425) - (T6_33426 * 0.1)))}; invoke(t61652, NM(276), SITE(38383), t61653, uint32_t(2)); }); });
(void)({ const Value t61654 = c2_33338; ({ const Value t61655[] = {add(x_33424, Value(u_33429)), y_33425}; invoke(t61654, NM(276), SITE(38384), t61655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61656 = c2_33338; ({ const Value t61657[] = {add(x_33424, Value(W9_33430)), Value(F6_33431)}; invoke(t61656, NM(276), SITE(38385), t61657, uint32_t(2)); }); });
}
}
} else {
{
double o_33435 = (((num(r4_33427) - 0.5) * W9_33430) * 0.7); double H7_33436 = (T6_33426 * (0.86 + (0.3 * num(r4_33427))));
if (truthy(foot8_33428)) {
{
(void)({ const Value t61658 = c2_33338; ({ const Value t61659[] = {Value((num(x_33424) - u_33429)), y_33425}; invoke(t61658, NM(326), SITE(38386), t61659, uint32_t(2)); }); });
(void)({ const Value t61660 = c2_33338; ({ const Value t61661[] = {Value((num(x_33424) - u_33429)), Value((num(y_33425) - (T6_33426 * 0.16)))}; invoke(t61660, NM(276), SITE(38387), t61661, uint32_t(2)); }); });
(void)({ const Value t61662 = c2_33338; ({ const Value t61663[] = {Value((num(x_33424) - (W9_33430 * 0.95))), Value((num(y_33425) - (T6_33426 * 0.06))), Value((num(x_33424) - (W9_33430 * 1.02))), Value((num(y_33425) - (H7_33436 * 0.3)))}; invoke(t61662, NM(327), SITE(38388), t61663, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t61664 = c2_33338; ({ const Value t61665[] = {Value((num(x_33424) - (W9_33430 * 0.6))), Value(F6_33431)}; invoke(t61664, NM(326), SITE(38389), t61665, uint32_t(2)); }); });
(void)({ const Value t61666 = c2_33338; ({ const Value t61667[] = {Value((num(x_33424) - (W9_33430 * 1.12))), add(y_33425, Value((T6_33426 * 0.1))), Value((num(x_33424) - (W9_33430 * 1.02))), Value((num(y_33425) - (H7_33436 * 0.22)))}; invoke(t61666, NM(327), SITE(38390), t61667, uint32_t(4)); }); });
}
}
(void)({ const Value t61668 = c2_33338; ({ const Value t61669[] = {Value((num(x_33424) - (W9_33430 * 1.04))), Value((num(y_33425) - (H7_33436 * 0.56))), Value(((num(x_33424) - (W9_33430 * 0.62)) + (o_33435 * 0.4))), Value((num(y_33425) - (H7_33436 * 0.6)))}; invoke(t61668, NM(327), SITE(38391), t61669, uint32_t(4)); }); });
(void)({ const Value t61670 = c2_33338; ({ const Value t61671[] = {Value(((num(x_33424) - (W9_33430 * 0.6)) + o_33435)), Value((num(y_33425) - (H7_33436 * 0.96))), Value(((num(x_33424) - (W9_33430 * 0.12)) + o_33435)), Value((num(y_33425) - (H7_33436 * 0.98)))}; invoke(t61670, NM(327), SITE(38392), t61671, uint32_t(4)); }); });
(void)({ const Value t61672 = c2_33338; ({ const Value t61673[] = {add(add(x_33424, Value((W9_33430 * 0.38))), Value(o_33435)), Value((num(y_33425) - (H7_33436 * 1.02))), add(add(x_33424, Value((W9_33430 * 0.48))), Value((o_33435 * 0.5))), Value((num(y_33425) - (H7_33436 * 0.7)))}; invoke(t61672, NM(327), SITE(38393), t61673, uint32_t(4)); }); });
(void)({ const Value t61674 = c2_33338; ({ const Value t61675[] = {add(x_33424, Value((W9_33430 * 0.98))), Value((num(y_33425) - (H7_33436 * 0.68))), add(x_33424, Value((W9_33430 * 1.02))), Value((num(y_33425) - (H7_33436 * 0.26)))}; invoke(t61674, NM(327), SITE(38394), t61675, uint32_t(4)); }); });
if (truthy(foot8_33428)) {
{
(void)({ const Value t61676 = c2_33338; ({ const Value t61677[] = {add(x_33424, Value((W9_33430 * 0.95))), Value((num(y_33425) - (T6_33426 * 0.05))), add(x_33424, Value(u_33429)), Value((num(y_33425) - (T6_33426 * 0.16)))}; invoke(t61676, NM(327), SITE(38395), t61677, uint32_t(4)); }); });
(void)({ const Value t61678 = c2_33338; ({ const Value t61679[] = {add(x_33424, Value(u_33429)), y_33425}; invoke(t61678, NM(276), SITE(38396), t61679, uint32_t(2)); }); });
}
} else {
(void)({ const Value t61680 = c2_33338; ({ const Value t61681[] = {add(x_33424, Value((W9_33430 * 1.1))), add(y_33425, Value((T6_33426 * 0.08))), add(x_33424, Value((W9_33430 * 0.62))), Value(F6_33431)}; invoke(t61680, NM(327), SITE(38397), t61681, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t61682 = O2_33432; !truthy(t61682) ? t61682 : Value((left_33364 > 0.0)); }))) {
{
(left_33364 = (left_33364 - 1.0));
(void)({ Value t61686 = O2_33432; ({ const Value t61685 = ({ const Value t61683 = c2_33338; ({ const Value t61684[] = {x_33424, y_33425}; invoke(t61683, NM(400), SITE(38398), t61684, uint32_t(2)); }); }); set(t61686, NM(542), t61685, SITE(38399)); t61685; }); });
}
}
}
} }
(void)({ const Value t61690 = ({ const Value t61687[] = {({ const Value t61688[] = {element(base11_33373, k_33419), G.BLACK21_3887, Value((truthy(S44_33421) ? 0.34 : (0.05 + (0.055 * Jmod(({ double t61689 = (num(q2_33405->v) * 2.0); (t61689 + k_33419); }), 3.0)))))}; call(mixc18_33341, undefined, t61688, uint32_t(3)); })}; call(css12_33340, undefined, t61687, uint32_t(1)); }); set(c2_33338, NM(27), t61690, SITE(38400)); t61690; });
(void)({ const Value t61691 = c2_33338; invoke(t61691, NM(204), SITE(38401), nullptr, uint32_t(0)); });
if (truthy(S44_33421)) {
{
Value col_33437 = ({ const Value t61692[] = {element(base11_33373, k_33419), G.BLACK21_3887, Value((0.04 * Jmod(({ double t61693 = (num(q2_33405->v) * 2.0); (t61693 + k_33419); }), 3.0)))}; call(mixc18_33341, undefined, t61692, uint32_t(3)); }); bool lit8_33438 = (less(z_33331, Value(300.0), 0) && less(get(L5_33339, NM(575), SITE(38402)), Value(0.1), 1));
if (lit8_33438) {
{
(void)({ const Value t61699 = ({ const Value t61694[] = {({ const Value t61695[] = {col_33437, ({ const Value t61696 = L5_33339; ({ const Value t61697[] = {({ const Value t61698[] = {listed({Value(78.0), Value(112.0), Value(62.0)}), listed({Value(104.0), Value(138.0), Value(72.0)}), Value(((k_33419 > 1.0) ? 1.0 : 0.0))}; call(mixc18_33341, undefined, t61698, uint32_t(3)); })}; invoke(t61696, NM(66), SITE(38403), t61697, uint32_t(1)); }); }), Value((0.45 * Jmin(1.0, (num(get(L5_33339, NM(575), SITE(38404))) * 1.5))))}; call(mixc18_33341, undefined, t61695, uint32_t(3)); })}; call(css12_33340, undefined, t61694, uint32_t(1)); }); set(c2_33338, NM(27), t61699, SITE(38405)); t61699; });
(void)f3783((0.016 * num(get(L5_33339, NM(271), SITE(38406)))), 0.012, c2_33338, l_33420, S44_33421, K2_33329, z_33331);
}
}
(void)({ const Value t61701 = ({ const Value t61700[] = {col_33437}; call(css12_33340, undefined, t61700, uint32_t(1)); }); set(c2_33338, NM(27), t61701, SITE(38407)); t61701; });
(void)f3783(0.0, 0.0, c2_33338, l_33420, S44_33421, K2_33329, z_33331);
}
}
if (((!truthy(S44_33421) && less(z_33331, Value(120.0), 0)) && less(get(L5_33339, NM(576), SITE(38408)), Value(0.3), 1))) {
{
(void)({ const Value t61704 = ({ const Value t61702[] = {({ const Value t61703[] = {element(base11_33373, k_33419), G.BLACK21_3887, Value(0.3)}; call(mixc18_33341, undefined, t61703, uint32_t(3)); }), Value(0.5)}; call(css12_33340, undefined, t61702, uint32_t(2)); }); set(c2_33338, NM(289), t61704, SITE(38409)); t61704; });
(void)({ const Value t61705 = c2_33338; invoke(t61705, NM(291), SITE(38410), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t61706 = c2_33338; invoke(t61706, NM(40), SITE(38411), nullptr, uint32_t(0)); });
return undefined;
}
// function 122603
Value w3786(const Call& c) { (void)c;     Value q2_33475 = c[0]; 
return ({ const Value t61811 = get(q2_33475, NM(1682), SITE(38484)); truthy(t61811) ? t61811 : Value(0.0); });
}
// at19 123714
Value f3896(Value X_34266, Value z_34267, Value h5_34268, Value PX_34239, Value PY_34240, Value world_34241) { 
return listed({({ const Value t63822[] = {X_34266, z_34267}; call(PX_34239, undefined, t63822, uint32_t(2)); }), ({ const Value t63823[] = {add(f3895(X_34266, world_34241), h5_34268), z_34267}; call(PY_34240, undefined, t63823, uint32_t(2)); })});
}
// rail4 129377
Value f4080(double k_35746, double y02_35747, double y12_35748, Value col_35749, Value L5_35702, Value R6_35712, Value p_35732, Value q2_35733, Value side8_35740, Value at__35704) { 
return ({ const Value t67243 = L5_35702; ({ const Value t67244[] = {f4075(p_35732, ({ const Value t67245 = f4078(k_35746, side8_35740); ({ const Value t67246[] = {p_35732}; call(t67245, undefined, t67246, uint32_t(1)); }); }), Value(y02_35747), at__35704), f4075(q2_35733, ({ const Value t67247 = f4078(k_35746, side8_35740); ({ const Value t67248[] = {q2_35733}; call(t67247, undefined, t67248, uint32_t(1)); }); }), Value(y02_35747), at__35704), f4075(q2_35733, ({ const Value t67249 = f4078(k_35746, side8_35740); ({ const Value t67250[] = {q2_35733}; call(t67249, undefined, t67250, uint32_t(1)); }); }), Value(y12_35748), at__35704), f4075(p_35732, ({ const Value t67251 = f4078(k_35746, side8_35740); ({ const Value t67252[] = {p_35732}; call(t67251, undefined, t67252, uint32_t(1)); }); }), Value(y12_35748), at__35704), col_35749, Value(3.0)}; invoke(t67243, NM(1749), SITE(41216), t67244, uint32_t(6)); }); });
}
// function 129718
Value w4125(const Call& c) { (void)c;     Value e_36105 = c[0]; 
return get(e_36105, NM(1195), SITE(41674));
}
// beds2 129833
Value f4168(Value sc_36198, Value L5_36199, Value l_36200, Value o_36201, Value W9_36202, Value own9_36203) { Globals& G = *now_; 
Value Q6_36204 = (truthy(get(sc_36198, NM(606), SITE(41928))) ? null : ({ const Value t68075[] = {sc_36198, get(element(l_36200, 0.0), NM(103), SITE(41927))}; call(G.steep2_4220, undefined, t68075, uint32_t(2)); }));
(void)({ double t68078 = (truthy(({ const Value t68076 = Q6_36204; !truthy(t68076) ? t68076 : Value(equal(get(Q6_36204, NM(152), SITE(41936)), Value(21.0))); })) ? (truthy(get(Q6_36204, NM(1185), SITE(41935))) ? (equal(get(get(get(sc_36198, NM(4), SITE(41929)), NM(104), SITE(41930)), NM(80), SITE(41931)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36198, NM(4), SITE(41932)), NM(104), SITE(41933)), NM(80), SITE(41934)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68079 = ({ const Value t68077 = own9_36203; truthy(t68077) ? t68077 : Value(function(w4169, "", 1, {sc_36198}, 2)); }); Value t68080 = Value(function(w4170, "", 1, {sc_36198}, 2)); f4121(L5_36199, l_36200, t68078, t68079, W9_36202, t68080, Value(function(w4171, "", 1, {}, 2))); });
return undefined;
}
// face5 129893
Value f4187(Value sc_36255, Value L5_36256, Value a2_36257, Value b_36258, Value c2_36259, Value d_36260, Value cut3_36261, Value o_36262, Value rough_36263, Value afar2_36264) { Globals& G = *now_; if (missing(rough_36263)) rough_36263 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_36264)) afar2_36264 = Value(false); 
Value Q6_36265 = f4186(sc_36255, cut3_36261); Value sd_36266 = get(get(sc_36255, NM(4), SITE(42040)), NM(492), SITE(42041)); double len3_36267 = ({ Value t68149 = get(b_36258, NM(103), SITE(42042)); (num(t68149) - num(get(a2_36257, NM(103), SITE(42043)))); }); Value id_36268 = get(get(get(sc_36255, NM(4), SITE(42044)), NM(104), SITE(42045)), NM(80), SITE(42046)); Value base11_36269 = ({ const Value t68150 = sc_36255; ({ const Value t68151[] = {({ const Value t68153 = ({ const Value t68152[] = {id_36268, get(cut3_36261, NM(83), SITE(42047))}; call(G.soilOf2_2518, undefined, t68152, uint32_t(2)); }); truthy(t68153) ? t68153 : get(get(a2_36257, NM(1195), SITE(42048)), NM(619), SITE(42049)); })}; invoke(t68150, NM(219), SITE(42050), t68151, uint32_t(1)); }); }); double n3_36270 = Jmax(1.0, Jround((len3_36267 / (truthy(afar2_36264) ? 3.4 : 1.15)))); double high4_36271 = ({ double t68156 = ({ Value t68154 = get(d_36260, NM(140), SITE(42051)); (num(t68154) - num(get(a2_36257, NM(140), SITE(42052)))); }); Jmax(t68156, ({ Value t68155 = get(c2_36259, NM(140), SITE(42053)); (num(t68155) - num(get(b_36258, NM(140), SITE(42054)))); })); }); double mAll_36273 = f4188(high4_36271, afar2_36264); double mid6_36274 = (num(({ Value t68157 = get(cut3_36261, NM(60), SITE(42055)); add(t68157, get(cut3_36261, NM(129), SITE(42056))); })) / 2.0); Value G22_36275 = Value(array());
Value body3_36277 = ({ const Value t68158 = sc_36255; ({ const Value t68159[] = {base11_36269, Value(0.32)}; invoke(t68158, NM(584), SITE(42057), t68159, uint32_t(2)); }); }); Value pale2_36278 = ({ const Value t68160 = sc_36255; ({ const Value t68161[] = {({ const Value t68162[] = {base11_36269, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc7_4190, undefined, t68162, uint32_t(3)); }), Value(0.5)}; invoke(t68160, NM(584), SITE(42058), t68161, uint32_t(2)); }); }); Value dark5_36279 = ({ const Value t68163[] = {({ const Value t68164 = sc_36255; ({ const Value t68165[] = {base11_36269, Value(0.2)}; invoke(t68164, NM(584), SITE(42059), t68165, uint32_t(2)); }); }), Value(0.62)}; call(G.dim5_4191, undefined, t68163, uint32_t(2)); });


{ double i_36306 = (-1.0);
for (; (i_36306 <= (n3_36270 + 1.0)); (i_36306 = (i_36306 + 1.0))) {
{
bool whole3_36307 = ((i_36306 <= 0.0) || (i_36306 >= n3_36270)); Value X_36308 = ({ Value t68170 = get(a2_36257, NM(103), SITE(42060)); add(t68170, Value(((len3_36267 * ({ double t68169 = i_36306; (t68169 + (whole3_36307 ? 0.0 : (0.62 * (num(({ const Value t68167[] = {sd_36266, Value(995.0), Value(({ double t68168 = Jround((num(get(a2_36257, NM(103), SITE(42061))) * 2.0)); (t68168 + i_36306); }))}; call(G.hash_268, undefined, t68167, uint32_t(3)); })) - 0.5)))); })) / n3_36270))); }); double u_36309 = ((num(X_36308) - num(get(a2_36257, NM(103), SITE(42062)))) / len3_36267); Value F6_36310 = ({ const Value t68171[] = {get(a2_36257, NM(124), SITE(42063)), get(b_36258, NM(124), SITE(42064)), Value(u_36309)}; call(G.lerp32_4221, undefined, t68171, uint32_t(3)); }); Value K2_36311 = ({ const Value t68172[] = {get(d_36260, NM(124), SITE(42065)), get(c2_36259, NM(124), SITE(42066)), Value(u_36309)}; call(G.lerp32_4221, undefined, t68172, uint32_t(3)); }); double H7_36312 = ({ Value t68173 = element(K2_36311, 1.0); (num(t68173) - num(element(F6_36310, 1.0))); }); double ox_36313 = (({ Value t68174 = element(K2_36311, 0.0); (num(t68174) - num(element(F6_36310, 0.0))); }) / 2.5); double oz_36314 = (({ Value t68175 = element(K2_36311, 2.0); (num(t68175) - num(element(F6_36310, 2.0))); }) / 2.5); Value big4_36315 = ({ const Value t68176[] = {Value((H7_36312 / 3.5))}; call(G.clamp4_264, undefined, t68176, uint32_t(1)); }); double lip_36316 = (equal(get(Q6_36265, NM(152), SITE(42067)), Value(23.0)) ? 0.0 : ({ double t68178 = (num(big4_36315) * Jmin(1.7, (H7_36312 * 0.24))); (t68178 * num(({ Value t68177 = f4191(985.0, (num(X_36308) / 8.5), sd_36266); add(t68177, Value((0.7 * num(f4191(986.0, (num(X_36308) / 2.6), sd_36266))))); }))); })); double rib_36317 = Jpow((1.0 - std::fabs(num(f4191(987.0, (num(X_36308) / num(get(Q6_36265, NM(96), SITE(42068)))), sd_36266)))), 2.0); double rib2_36318 = std::fabs(num(f4191(988.0, (num(X_36308) / (num(get(Q6_36265, NM(96), SITE(42069))) * 0.32)), sd_36266))); double rub3_36319 = ({ double t68183 = ({ double t68181 = (num(get(Q6_36265, NM(191), SITE(42070))) * num(big4_36315)); (t68181 * num(({ const Value t68179[] = {Value(({ double t68180 = (0.2 + (1.2 * num(f4191(989.0, (num(X_36308) / 6.2), sd_36266)))); (t68180 + (0.6 * num(f4191(992.0, (num(X_36308) / 2.1), sd_36266)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_264, undefined, t68179, uint32_t(3)); }))); }); (t68183 * (0.6 + (0.55 * num(({ const Value t68182[] = {sd_36266, Value(997.0), Value(Jround((num(X_36308) * 4.0)))}; call(G.hash_268, undefined, t68182, uint32_t(3)); }))))); }); Value l_36320 = Value(array()); double T03_36321 = Jmax(1.0, (H7_36312 / num(get(Q6_36265, NM(819), SITE(42071))))); Value end2_36322 = ((i_36306 <= 0.0) ? element(rough_36263, 0.0) : ((i_36306 >= n3_36270) ? element(rough_36263, 1.0) : Value(1.0))); double m3_36323 = (!truthy(end2_36322) ? 1.0 : (whole3_36307 ? f4188(H7_36312, afar2_36264) : mAll_36273));
(void)({ const Value t68184 = G22_36275; ({ const Value t68185[] = {l_36320}; invoke(t68184, NM(2), SITE(42072), t68185, uint32_t(1)); }); });
if (!truthy(end2_36322)) {
{
for (Walk t68186(listed({Value(0.0), Value(1.0)})); t68186.next();) { Value e_36324 = t68186.now();
(void)({ const Value t68187 = l_36320; ({ const Value t68188[] = {made(SHAPE(664), {(truthy(e_36324) ? K2_36311 : F6_36310), X_36308, Value((num(e_36324) * H7_36312)), Value(f4190(X_36308, (num(e_36324) * H7_36312), mid6_36274, Q6_36265, cut3_36261, sd_36266)), Value(0.5), Value(0.0), Value(H7_36312), null, Value(0.0), null, e_36324})}; invoke(t68187, NM(2), SITE(42073), t68188, uint32_t(1)); }); });
}
continue;
}
}
{ double e_36325 = 0.0;
for (; (e_36325 <= m3_36323); (e_36325 = (e_36325 + 1.0))) {
{
double v_36326 = (e_36325 / m3_36323); double y_36327 = ((e_36325 == m3_36323) ? H7_36312 : Jmax(0.0, (((H7_36312 * 0.985) + lip_36316) * (v_36326 + (((whole3_36307 || !truthy(e_36325)) || (e_36325 >= (m3_36323 - 1.0))) ? 0.0 : ((0.62 / m3_36323) * (num(({ const Value t68190[] = {sd_36266, Value(993.0), Value(Jround((num(X_36308) * 4.0))), Value(e_36325)}; call(G.hash_268, undefined, t68190, uint32_t(4)); })) - 0.5))))))); double bed3_36328 = f4190(X_36308, y_36327, mid6_36274, Q6_36265, cut3_36261, sd_36266); double k_36329 = std::floor(bed3_36328); Value t_36330 = ({ const Value t68191[] = {get(cut3_36261, NM(495), SITE(42074)), Value(k_36329), Value(2.0)}; call(G.hash_268, undefined, t68191, uint32_t(3)); }); Value block8_36331 = ({ const Value t68192[] = {Value(((num(get(cut3_36261, NM(495), SITE(42075))) * 31.0) + k_36329)), Value(std::floor(({ Value t68194 = add(X_36308, Value((3.0 * num(({ const Value t68193[] = {get(cut3_36261, NM(495), SITE(42076)), Value(k_36329), Value(9.0)}; call(G.hash_268, undefined, t68193, uint32_t(3)); }))))); (num(t68194) / ((num(get(Q6_36265, NM(819), SITE(42077))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_268, undefined, t68192, uint32_t(3)); }); Value stair_36332 = (equal(get(Q6_36265, NM(152), SITE(42078)), Value(21.0)) ? ({ const Value t68195[] = {Value(v_36326), ({ const Value t68196[] = {Value((((k_36329 + 0.5) + (0.5 * num(t_36330))) / T03_36321))}; call(G.clamp4_264, undefined, t68196, uint32_t(1)); }), Value(0.75)}; call(G.mix3_265, undefined, t68195, uint32_t(3)); }) : Value(v_36326));
Value back6_36333 = Value(({ double t68201 = (0.12 + (num(get(Q6_36265, NM(245), SITE(42079))) * num(stair_36332))); (t68201 + (num(big4_36315) * ({ double t68200 = ({ double t68197 = ((num(get(Q6_36265, NM(339), SITE(42080))) * (1.0 - rib_36317)) * (0.45 + (0.4 * v_36326))); (t68197 + ((0.35 * num(get(Q6_36265, NM(339), SITE(42081)))) * rib2_36318)); }); (t68200 + ({ Value t68199 = get(Q6_36265, NM(143), SITE(42082)); (num(t68199) * (({ double t68198 = (0.55 * num(block8_36331)); (t68198 + (0.45 * num(t_36330))); }) - 0.3)); })); }))); }));
if ((e_36325 == 0.0)) {
(void)(back6_36333 = Value(((-0.12) - (0.75 * rub3_36319))));
} else {
if ((y_36327 < rub3_36319)) {
(void)(back6_36333 = Value(({ Value t68203 = back6_36333; Jmin(num(t68203), (((-0.05) - (0.75 * (rub3_36319 - y_36327))) + (0.32 * (num(({ const Value t68202[] = {sd_36266, Value(998.0), Value(Jround((num(X_36308) * 4.0))), Value(e_36325)}; call(G.hash_268, undefined, t68202, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_36333 = ((e_36325 == m3_36323) ? Value(2.5) : ({ const Value t68204[] = {back6_36333, Value((-0.8)), Value(2.3)}; call(G.clamp4_264, undefined, t68204, uint32_t(3)); })));
if ((e_36325 == (m3_36323 - 1.0))) {
(void)(back6_36333 = ({ const Value t68205[] = {back6_36333, Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t68205, uint32_t(3)); }));
}
(void)({ const Value t68206 = l_36320; ({ const Value t68207[] = {made(SHAPE(664), {listed({({ Value t68208 = element(F6_36310, 0.0); add(t68208, Value((ox_36313 * num(back6_36333)))); }), Value(({ Value t68209 = add(element(F6_36310, 1.0), Value(y_36327)); (num(t68209) - ((e_36325 == 0.0) ? 0.08 : 0.0)); })), ({ Value t68210 = element(F6_36310, 2.0); add(t68210, Value((oz_36314 * num(back6_36333)))); })}), X_36308, Value(y_36327), Value(bed3_36328), t_36330, Value(((y_36327 < (rub3_36319 * 1.05)) ? 1.0 : 0.0)), Value(H7_36312), null, Value(0.0), null, Value(v_36326)})}; invoke(t68206, NM(2), SITE(42083), t68207, uint32_t(1)); }); });
}
} }
}
} }
double ax2_36282 = ({ Value t68211 = element(get(b_36258, NM(124), SITE(42084)), 0.0); (num(t68211) - num(element(get(a2_36257, NM(124), SITE(42085)), 0.0))); }); double az_36283 = ({ Value t68212 = element(get(b_36258, NM(124), SITE(42086)), 2.0); (num(t68212) - num(element(get(a2_36257, NM(124), SITE(42087)), 2.0))); }); double al_36284 = ({ const double t68213 = Jhypot(ax2_36282, az_36283); truthy(t68213) ? t68213 : 1.0; }); double dx_36285 = (ax2_36282 / al_36284); double dz_36286 = (az_36283 / al_36284); double ux_36287 = ({ Value t68214 = element(get(d_36260, NM(124), SITE(42088)), 0.0); (num(t68214) - num(element(get(a2_36257, NM(124), SITE(42089)), 0.0))); }); double uz_36288 = ({ Value t68215 = element(get(d_36260, NM(124), SITE(42090)), 2.0); (num(t68215) - num(element(get(a2_36257, NM(124), SITE(42091)), 2.0))); }); double ul_36289 = ({ const double t68216 = Jhypot(ux_36287, uz_36288); truthy(t68216) ? t68216 : 1.0; }); double bx4_36290 = (ux_36287 / ul_36289); double bz_36291 = (uz_36288 / ul_36289);

{ double i_36336 = 1.0;
for (; ({ double t68218 = i_36336; (t68218 < (num(lengthOf(G22_36275, SITE(42092))) - 1.0)); }); (i_36336 = (i_36336 + 1.0))) {
{ double e_36337 = 0.0; double m3_36338 = (num(lengthOf(element(G22_36275, i_36336), SITE(42093))) - 1.0);
for (; (e_36337 <= m3_36338); (e_36337 = (e_36337 + 1.0))) {
{
Value q2_36339 = ({ Value t68220 = element(G22_36275, i_36336); element(t68220, e_36337); }); Value l_36340 = ({ Value t68221 = element(G22_36275, (i_36336 - 1.0)); f4192(t68221, (e_36337 / m3_36338)); }); Value r4_36341 = ({ Value t68222 = element(G22_36275, (i_36336 + 1.0)); f4192(t68222, (e_36337 / m3_36338)); }); Value up6_36342 = get(({ Value t68223 = element(G22_36275, i_36336); element(t68223, Jmin(m3_36338, (e_36337 + 1.0))); }), NM(124), SITE(42094)); Value lo_36343 = get(({ Value t68224 = element(G22_36275, i_36336); element(t68224, Jmax(0.0, (e_36337 - 1.0))); }), NM(124), SITE(42095)); double lean6_36346 = ({ double t68227 = ({ double t68225 = f4193(up6_36342, bx4_36290, bz_36291); (t68225 - f4193(lo_36343, bx4_36290, bz_36291)); }); (t68227 / Jmax(0.15, ({ Value t68226 = element(up6_36342, 1.0); (num(t68226) - num(element(lo_36343, 1.0))); }))); }); double deep4_36347 = ({ double t68231 = (({ double t68230 = ({ double t68229 = ({ double t68228 = f4193(l_36340, bx4_36290, bz_36291); (t68228 + f4193(r4_36341, bx4_36290, bz_36291)); }); (t68229 + f4193(up6_36342, bx4_36290, bz_36291)); }); (t68230 + f4193(lo_36343, bx4_36290, bz_36291)); }) / 4.0); (t68231 - f4193(get(q2_36339, NM(124), SITE(42096)), bx4_36290, bz_36291)); });
double k_36348 = ({ double t68238 = ({ double t68234 = (1.0 + (0.34 * num(({ const Value t68232[] = {Value(deep4_36347), Value((-0.6)), Value(0.5)}; call(G.clamp4_264, undefined, t68232, uint32_t(3)); })))); (t68234 * (1.0 + (({ Value t68233 = get(Q6_36265, NM(372), SITE(42097)); (num(t68233) * (num(get(q2_36339, NM(174), SITE(42098))) - 0.5)); }) * 2.0))); }); (t68238 * num(({ const Value t68235[] = {Value(0.86), Value(1.04), ({ const Value t68236[] = {get(q2_36339, NM(8), SITE(42099)), Value(0.0), ({ const Value t68237[] = {Value((num(get(q2_36339, NM(542), SITE(42100))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_264, undefined, t68237, uint32_t(3)); })}; call(G.ease_267, undefined, t68236, uint32_t(3)); })}; call(G.mix3_265, undefined, t68235, uint32_t(3)); }))); });
if (truthy(get(q2_36339, NM(191), SITE(42101)))) {
{
Value h5_36351 = ({ const Value t68239[] = {sd_36266, Value(999.0), Value(Jround((num(get(q2_36339, NM(477), SITE(42102))) * 4.0))), Value(e_36337)}; call(G.hash_268, undefined, t68239, uint32_t(4)); });
(void)({ const Value t68242 = ({ const Value t68240[] = {({ const Value t68241[] = {body3_36277, pale2_36278, Value((0.7 * num(h5_36351)))}; call(G.mixc7_4190, undefined, t68241, uint32_t(3)); }), Value((k_36348 * (0.8 + (0.22 * num(h5_36351)))))}; call(G.dim5_4191, undefined, t68240, uint32_t(2)); }); set(q2_36339, NM(186), t68242, SITE(42103)); t68242; });
(void)({ const Value t68246 = ((less(h5_36351, Value(0.45), 0) && less(get(Q6_36265, NM(97), SITE(42106)), Value(0.2), 1)) ? ({ const Value t68243[] = {f4189(({ const Value t68244[] = {Value((({ Value t68245 = get(q2_36339, NM(477), SITE(42104)); (num(t68245) - num(get(a2_36257, NM(103), SITE(42105)))); }) / len3_36267))}; call(G.clamp4_264, undefined, t68244, uint32_t(1)); }), sc_36255, d_36260, c2_36259), Value(k_36348)}; call(G.dim5_4191, undefined, t68243, uint32_t(2)); }) : dark5_36279); set(q2_36339, NM(1801), t68246, SITE(42107)); t68246; });
(void)({ const double t68247 = (less(h5_36351, Value(0.45), 0) ? 0.36 : 0.2); set(q2_36339, NM(103), Value(t68247), SITE(42108)); t68247; });
}
} else {
{
(void)({ const Value t68250 = ({ const Value t68248[] = {({ const Value t68249[] = {body3_36277, pale2_36278, Value((0.5 * num(get(q2_36339, NM(174), SITE(42109)))))}; call(G.mixc7_4190, undefined, t68249, uint32_t(3)); }), Value(k_36348)}; call(G.dim5_4191, undefined, t68248, uint32_t(2)); }); set(q2_36339, NM(186), t68250, SITE(42110)); t68250; });
Value flat12_36352 = ({ const Value t68251[] = {Value(((lean6_36346 - 0.45) * 1.1))}; call(G.clamp4_264, undefined, t68251, uint32_t(1)); }); Value g_36353 = ((e_36337 >= (m3_36338 - 1.0)) ? Value(((e_36337 == m3_36338) ? 1.0 : 0.55)) : ({ const Value t68252[] = {Value(({ double t68255 = ({ Value t68253 = get(Q6_36265, NM(97), SITE(42111)); (num(t68253) * num(add(flat12_36352, Value((0.35 * num(get(q2_36339, NM(296), SITE(42112)))))))); }); (t68255 * (0.4 + (1.6 * num(({ const Value t68254[] = {sd_36266, Value(994.0), Value((num(get(q2_36339, NM(477), SITE(42113))) / 5.0)), Value((num(get(q2_36339, NM(8), SITE(42114))) / 3.0))}; call(G.noise2_270, undefined, t68254, uint32_t(4)); }))))); }))}; call(G.clamp4_264, undefined, t68252, uint32_t(1)); }));
(void)({ const Value t68256 = g_36353; set(q2_36339, NM(103), t68256, SITE(42115)); t68256; });
(void)({ const Value t68261 = (less(g_36353, Value(0.0), 1) ? ({ const Value t68257[] = {f4189(({ const Value t68258[] = {Value((({ Value t68259 = get(q2_36339, NM(477), SITE(42116)); (num(t68259) - num(get(a2_36257, NM(103), SITE(42117)))); }) / len3_36267))}; call(G.clamp4_264, undefined, t68258, uint32_t(1)); }), sc_36255, d_36260, c2_36259), ({ const Value t68260[] = {Value(k_36348), Value(0.8), Value(1.08)}; call(G.clamp4_264, undefined, t68260, uint32_t(3)); })}; call(G.dim5_4191, undefined, t68257, uint32_t(2)); }) : dark5_36279); set(q2_36339, NM(1801), t68261, SITE(42118)); t68261; });
}
}
}
} }
} }

Value S44_36294 = get(Q6_36265, NM(152), SITE(42119));
{ double i_36369 = 1.0;
for (; ({ double t68263 = i_36369; (t68263 < (num(lengthOf(G22_36275, SITE(42120))) - 2.0)); }); (i_36369 = (i_36369 + 1.0))) {
{
Value A3_36370 = element(G22_36275, i_36369); Value B14_36371 = element(G22_36275, (i_36369 + 1.0)); double ma_36372 = (num(lengthOf(A3_36370, SITE(42121))) - 2.0); double mb_36373 = (num(lengthOf(B14_36371, SITE(42122))) - 2.0);
if ((ma_36372 == mb_36373)) {
{
{ double e_36374 = 0.0;
for (; (e_36374 < ma_36372); (e_36374 = (e_36374 + 1.0))) {
{
Value p_36375 = element(A3_36370, e_36374); Value q2_36376 = element(B14_36371, e_36374); Value r4_36377 = element(B14_36371, (e_36374 + 1.0)); Value t_36378 = element(A3_36370, (e_36374 + 1.0));
if (less(({ const Value t68265[] = {sd_36266, Value(996.0), Value(Jround((num(get(p_36375, NM(477), SITE(42123))) * 4.0))), Value(e_36374)}; call(G.hash_268, undefined, t68265, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4196(t_36378, p_36375, q2_36376, L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286);
(void)f4196(t_36378, q2_36376, r4_36377, L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286);
}
} else {
{
(void)f4196(p_36375, q2_36376, r4_36377, L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286);
(void)f4196(p_36375, r4_36377, t_36378, L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286);
}
}
}
} }
}
} else {
{ double x_36379 = 0.0; double y_36380 = 0.0;
for (; ((x_36379 < ma_36372) || (y_36380 < mb_36373)); ) {
if (((y_36380 >= mb_36373) || ((x_36379 < ma_36372) && ({ double t68267 = ((x_36379 + 1.0) / ma_36372); (t68267 <= ((y_36380 + 1.0) / mb_36373)); })))) {
{
(void)({ Value t68268 = element(A3_36370, (x_36379 + 1.0)); Value t68269 = element(A3_36370, x_36379); f4196(t68268, t68269, element(B14_36371, y_36380), L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286); });
(x_36379 = (x_36379 + 1.0));
}
} else {
{
(void)({ Value t68270 = element(B14_36371, (y_36380 + 1.0)); Value t68271 = element(A3_36370, x_36379); f4196(t68270, t68271, element(B14_36371, y_36380), L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286); });
(y_36380 = (y_36380 + 1.0));
}
}
} }
}
}
} }
Value D11_36296 = ({ Value t68272 = element(G22_36275, 1.0); element(t68272, (num(lengthOf(element(G22_36275, 1.0), SITE(42124))) - 1.0)); }); Value C7_36297 = ({ Value t68273 = element(G22_36275, (num(lengthOf(G22_36275, SITE(42125))) - 2.0)); element(t68273, (num(lengthOf(element(G22_36275, (num(lengthOf(G22_36275, SITE(42126))) - 2.0)), SITE(42127))) - 1.0)); }); Value top3_36298 = ({ const Value t68276 = ({ const Value t68274 = G22_36275; ({ const Value t68275[] = {Value(1.0), Value((-1.0))}; invoke(t68274, NM(74), SITE(42128), t68275, uint32_t(2)); }); }); ({ const Value t68277[] = {Value(function(w4197, "", 1, {}, 2))}; invoke(t68276, NM(16), SITE(42129), t68277, uint32_t(1)); }); }); double h4_36299 = double(i32(num(lengthOf(top3_36298, SITE(42130)))) >> (u32(1.0) & 31));
{ double i_36382 = 0.0;
for (; ({ double t68279 = (i_36382 + 1.0); less(Value(t68279), lengthOf(top3_36298, SITE(42131)), 0); }); (i_36382 = (i_36382 + 1.0))) {
(void)({ Value t68280 = ((i_36382 < h4_36299) ? D11_36296 : C7_36297); Value t68281 = element(top3_36298, i_36382); f4196(t68280, t68281, element(top3_36298, (i_36382 + 1.0)), L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286); });
} }
(void)f4196(D11_36296, element(top3_36298, h4_36299), C7_36297, L5_36256, S44_36294, o_36262, bx4_36290, bz_36291, Q6_36265, dx_36285, dz_36286);
return undefined;
}
// function 134555
Value w4450(const Call& c) { Globals& G = *now_; (void)c;   Box* i_38475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_38473 = num(c.fn->held_()[1]);  Value k_38476 = restArgs(c, 0); 
return ({ Arr* t71763 = array(3); t71763->push(i_38475->v); t71763->push(Value((640.0 + e_38473))); spread(t71763, k_38476); const Value t71763r = call(G.hash_268, undefined, t71763->a, uint32_t(t71763->n)); keep(t71763); t71763r; });
}
// function 134766
Value w4486(const Call& c) { (void)c;   const Value out10_38458 = c.fn->held_()[0]; const Value L5_38459 = c.fn->held_()[1]; const Value R6_38460 = c.fn->held_()[2];  Value i_38705 = c[0]; Value X_38706 = c[1]; Value h4_38707 = c[2]; 
if (less(({ const Value t72012[] = {Value(0.0)}; call(h4_38707, undefined, t72012, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72013 = out10_38458; ({ const Value t72014[] = {made(SHAPE(684), {listed({listed({X_38706, add(L5_38459, Value(0.5))}), listed({add(X_38706, Value(1.0)), Value((-2.0))}), listed({add(X_38706, Value(0.4)), R6_38460})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72013, NM(2), SITE(44179), t72014, uint32_t(1)); }); });
}
return undefined;
}
// line10 134918
Value f4510(Value p_38836, Value wide4_38837, Value f3_38838, Value shut3_38839, double step5_38745, double S03_38740, Value S110_38741, Value V5_38744, Value P15_38738, Value at19_38739) { Globals& G = *now_; 
Value l_38840 = Value(array());
for (Walk t72235(({ const Value t72237 = p_38836; invoke(t72237, NM(71), SITE(44291), nullptr, uint32_t(0)); })); t72235.next();) { const Value t72236 = listOf(t72235.now()); Value i_38845 = element(t72236, 0.0); Value q2_38846 = element(t72236, 1.0);
{
if (truthy(i_38845)) {
{
Value r4_38847 = element(p_38836, (num(i_38845) - 1.0)); double d_38848 = ({ Value t72238 = element(q2_38846, 0.0); (num(t72238) - num(element(r4_38847, 0.0))); }); Value n3_38849 = ({ const Value t72239[] = {Value(1.0), ({ const Value t72240[] = {Value((std::fabs(d_38848) / step5_38745))}; call(G.ceil_4408, undefined, t72240, uint32_t(1)); }), Value(((std::fabs(({ Value t72241 = element(q2_38846, 1.0); (num(t72241) - num(element(r4_38847, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4406, undefined, t72239, uint32_t(3)); });
{ double k_38850 = 1.0;
for (; less(Value(k_38850), n3_38849, 0); (k_38850 = (k_38850 + 1.0))) {
(void)({ const Value t72243 = l_38840; ({ const Value t72244[] = {listed({({ Value t72245 = element(r4_38847, 0.0); add(t72245, Value(((d_38848 * k_38850) / num(n3_38849)))); }), ({ Value t72248 = element(r4_38847, 1.0); add(t72248, Value((({ double t72247 = ({ Value t72246 = element(q2_38846, 1.0); (num(t72246) - num(element(r4_38847, 1.0))); }); (t72247 * k_38850); }) / num(n3_38849)))); })})}; invoke(t72243, NM(2), SITE(44292), t72244, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72249 = l_38840; ({ const Value t72250[] = {q2_38846}; invoke(t72249, NM(2), SITE(44293), t72250, uint32_t(1)); }); });
}
}
if (truthy(shut3_38839)) {
(void)({ const Value t72251 = l_38840; ({ const Value t72252[] = {element(l_38840, 0.0)}; invoke(t72251, NM(2), SITE(44294), t72252, uint32_t(1)); }); });
}
Value c2_38841 = f4497(f3_38838, undefined); Value N8_38842 = lengthOf(l_38840, SITE(44295)); Value X_38843 = ({ const Value t72253 = l_38840; ({ const Value t72254[] = {Value(function(w4511, "", 1, {Value(S03_38740), S110_38741, P15_38738, Value(step5_38745), at19_38739}, 2))}; invoke(t72253, NM(16), SITE(44296), t72254, uint32_t(1)); }); });
{ Box* i_38859 = box(Value(1.0));
for (bool t72255 = false;; t72255 = true) { if (t72255) { i_38859 = box(i_38859->v); (i_38859->v = Value((num(i_38859->v) + 1.0)));
 } if (!less(i_38859->v, N8_38842, 0)) break;
{
Value a2_38860 = element(X_38843, (num(i_38859->v) - 1.0)); Value b_38861 = element(X_38843, i_38859->v); Value n3_38862 = ({ double t72256 = (num(i_38859->v) - 1.0); f4512(t72256, num(i_38859->v), X_38843); });
if (!truthy(n3_38862)) {
continue;
}
Value p2_38864 = f4513((num(i_38859->v) - 1.0), N8_38842, i_38859, n3_38862, X_38843); Value q2_38865 = f4513(num(i_38859->v), N8_38842, i_38859, n3_38862, X_38843); double h4_38866 = (num(wide4_38837) / 2.0);
for (Walk t72257(listed({listed({a2_38860, p2_38864, Value((-1.0))}), listed({a2_38860, p2_38864, Value(1.0)}), listed({b_38861, q2_38865, Value(1.0)}), listed({a2_38860, p2_38864, Value((-1.0))}), listed({b_38861, q2_38865, Value(1.0)}), listed({b_38861, q2_38865, Value((-1.0))})})); t72257.next();) { const Value t72258 = listOf(t72257.now()); Value v_38872 = element(t72258, 0.0); Value m3_38873 = element(t72258, 1.0); Value e_38874 = element(t72258, 2.0);
(void)({ double t72259 = (num(element(m3_38873, 0.0)) * num(e_38874)); double t72260 = (num(element(m3_38873, 1.0)) * num(e_38874)); f4496(v_38872, t72259, t72260, (h4_38866 * (less(e_38874, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38841, V5_38744); });
}
}
} }
return undefined;
}
// function 135093
Value w4529(const Call& c) { Globals& G = *now_; (void)c;     Value v_38996 = c[0]; Value n3_38997 = c[1]; 
return ({ const Value t72419[] = {v_38996, element(G.AIR7_4428, n3_38997), Value(0.06)}; call(G.mix3_265, undefined, t72419, uint32_t(3)); });
}
// near15 135237
Value f4542(Value s2_39166, Value sc_39147, Value out10_39151) { 
Value p_39167 = ({ const Value t72697 = sc_39147; ({ const Value t72698[] = {s2_39166, out10_39151}; invoke(t72697, NM(178), SITE(44544), t72698, uint32_t(2)); }); });
return get(p_39167, NM(1788), SITE(44545));
}
// function 137250
Value w4579(const Call& c) { (void)c;     Value s2_39509 = c[0]; 
return get(s2_39509, NM(176), SITE(45170));
}
// apart3 137378
Value f4585(Value l_39558) { 
Value box11_39559 = ({ const Value t73593 = l_39558; ({ const Value t73594[] = {Value(function(w4586, "", 1, {}, 2))}; invoke(t73593, NM(16), SITE(45335), t73594, uint32_t(1)); }); }); double G22_39561 = 0.05;
Value by3_39563 = ({ const Value t73599 = ({ const Value t73597 = ({ const Value t73595 = l_39558; ({ const Value t73596[] = {Value(function(w4590, "", 2, {}, 2))}; invoke(t73595, NM(16), SITE(45336), t73596, uint32_t(1)); }); }); ({ const Value t73598[] = {Value(function(w4591, "", 1, {l_39558}, 2))}; invoke(t73597, NM(70), SITE(45337), t73598, uint32_t(1)); }); }); ({ const Value t73600[] = {Value(function(w4592, "", 2, {l_39558}, 2))}; invoke(t73599, NM(78), SITE(45338), t73600, uint32_t(1)); }); });
(void)({ const Value t73601 = by3_39563; ({ const Value t73602[] = {Value(function(w4593, "", 2, {l_39558, by3_39563, Value(G22_39561), box11_39559}, 2))}; invoke(t73601, NM(21), SITE(45339), t73602, uint32_t(1)); }); });
return undefined;
}
// function 138071
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40169 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40170 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40125 = c.fn->held_()[2]; const double q2_40137 = num(c.fn->held_()[3]); const double k_40131 = num(c.fn->held_()[4]);  Value s2_40203 = c[0]; 
return Value(less(({ const Value t74661[] = {get(s2_40203, NM(321), SITE(46246)), get(s2_40203, NM(322), SITE(46247)), f4712(x02_40169->v, card5_40125, q2_40137, k_40131), f4712(x12_40170->v, card5_40125, q2_40137, k_40131)}; call(G.cross4_4505, undefined, t74661, uint32_t(4)); }), Value(0.0), 1));
}
// function 138206
Value w4723(const Call& c) { (void)c;     Value s2_40251 = c[0]; 
return Value(!truthy(get(s2_40251, NM(176), SITE(46298))));
}
// P15 140067
Value f4891(Value o_41334, Value g_41335, Value w_41332) { 
return listed({({ Value t76776 = element(o_41334, 0.0); add(t76776, Value((num(element(w_41332, 0.0)) * num(g_41335)))); }), element(o_41334, 1.0), ({ Value t76777 = element(o_41334, 2.0); add(t76777, Value((num(element(w_41332, 2.0)) * num(g_41335)))); })});
}
// at19 143796
Value f4998(Value l_42060, Value y_42061, Value base11_42047, double N8_42051) { Globals& G = *now_; 
Value i_42062 = ({ const Value t77663[] = {Value((num(y_42061) - num(base11_42047))), Value(0.0), Value((N8_42051 - 1.0))}; call(G.clamp4_264, undefined, t77663, uint32_t(3)); }); double a2_42063 = std::floor(num(i_42062));
return ({ const Value t77664[] = {element(l_42060, a2_42063), element(l_42060, Jmin((N8_42051 - 1.0), (a2_42063 + 1.0))), Value((num(i_42062) - a2_42063))}; call(G.mix3_265, undefined, t77664, uint32_t(3)); });
}
// top3 144282
Value f5089(double m4_42549, Value Ol_42464, Value len3_42456) { Globals& G = *now_; 
return element(({ const Value t79184 = Ol_42464; ({ const Value t79185[] = {({ const Value t79186[] = {Value((num(len3_42456) - m4_42549)), Value(1.0), Value((num(len3_42456) - 1.0))}; call(G.clamp4_264, undefined, t79186, uint32_t(3)); })}; invoke(t79184, NM(81), SITE(49183), t79185, uint32_t(1)); }); }), 0.0);
}
// f3 144506
Value w5136(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// leaf4 144772
Value f5201(Value z_43155, double x02_43156, double x12_43157, double y02_43158, Value y12_43159, Value r4_43160, Value put7_42498, double tw_42460, double kE_42462, double S44_42450, double sideY_42459, double th2_42461, double TT_42452, Value V5_42497, Value len3_42456) { 
Value q2_43161 = listed({listed({Value(x02_43156), Value(y02_43158), z_43155}), listed({Value(x12_43157), Value(y02_43158), z_43155}), listed({Value(x12_43157), y12_43159, z_43155}), listed({Value(x02_43156), y12_43159, z_43155})});
for (Walk t79693(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79693.next();) { Value i_43162 = t79693.now();
(void)({ Value t79695 = element(q2_43161, i_43162); Value t79696 = ({ Value t79694 = (truthy(r4_43160) ? Value((-num(element(element(q2_43161, i_43162), 0.0)))) : element(element(q2_43161, i_43162), 0.0)); f5107(t79694, element(element(q2_43161, i_43162), 1.0), r4_43160, tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); }); double t79697 = (truthy(r4_43160) ? 2.0 : 1.0); f5108(t79695, t79696, Value(0.25), Value(t79697), listed({Value(0.0), Value(0.0), Value((truthy(r4_43160) ? 1.0 : (-1.0)))}), V5_42497, len3_42456); });
}
return undefined;
}
// top 144985
Value w5251(const Call& c) { (void)c;   const Value Ol_42464 = c.fn->held_()[0]; const double h4_42455 = num(c.fn->held_()[1]); const Value len3_42456 = c.fn->held_()[2];  Value z_43465 = c[0]; 
return (truthy(Ol_42464) ? f5092(z_43465, Ol_42464, len3_42456) : Value(h4_42455));
}
// function 145015
Value w5258(const Call& c) { (void)c;     Value v_43501 = c[0]; 
return Value((num(v_43501) / 255.0));
}
// at19 145241
Value f5263(double u_43516, double v_43517, double S44_43513, double C7_43514) { 
return glue({({ const Value t79935 = Value(((30.0 + (S44_43513 * u_43516)) + (C7_43514 * v_43517))); ({ const Value t79936[] = {Value(1.0)}; invoke(t79935, NM(437), SITE(49511), t79936, uint32_t(1)); }); }), TX(1), ({ const Value t79937 = Value((((-13.0) + (C7_43514 * u_43516)) - (S44_43513 * v_43517))); ({ const Value t79938[] = {Value(1.0)}; invoke(t79937, NM(437), SITE(49512), t79938, uint32_t(1)); }); })});
}
// at19 155578
Value f5386(Value v_44531) { Globals& G = *now_; 
return (truthy(v_44531) ? glue({TX(2860), ({ const Value t81999[] = {v_44531}; call(G.th_5120, undefined, t81999, uint32_t(1)); }), TX(2828)}) : TX(2));
}
// part2 156528
Value f5436(Value a2_44813, Value b_44814, double ds_44815, double dy_44816, double ox_44817, double oy_44818, double hs_44819, Value hw_44820, Value S44_44821) { if (missing(S44_44821)) S44_44821 = Value(f5432(a2_44813, b_44814, ds_44815, dy_44816, ox_44817, oy_44818, hs_44819, hw_44820)); 
double wa_44822 = (truthy(get(a2_44813, NM(1062), SITE(51296))) ? 0.0 : (truthy(get(b_44814, NM(1062), SITE(51295))) ? 1.0 : (truthy(({ const Value t82504 = get(a2_44813, NM(2038), SITE(51293)); !truthy(t82504) ? t82504 : Value(!truthy(get(b_44814, NM(2038), SITE(51294)))); })) ? 0.0 : (truthy(({ const Value t82503 = get(b_44814, NM(2038), SITE(51291)); !truthy(t82503) ? t82503 : Value(!truthy(get(a2_44813, NM(2038), SITE(51292)))); })) ? 1.0 : ({ Value t82502 = get(b_44814, NM(2010), SITE(51288)); (num(t82502) / num(({ Value t82501 = get(a2_44813, NM(2010), SITE(51289)); add(t82501, get(b_44814, NM(2010), SITE(51290))); }))); }))))); double e_44823 = 0.004;
if (truthy(({ const Value t82507 = ({ const Value t82505 = get(a2_44813, NM(1062), SITE(51297)); !truthy(t82505) ? t82505 : get(b_44814, NM(1606), SITE(51298)); }); truthy(t82507) ? t82507 : ({ const Value t82506 = get(b_44814, NM(1062), SITE(51299)); !truthy(t82506) ? t82506 : get(a2_44813, NM(1606), SITE(51300)); }); }))) {
(void)({ Value t82508 = (truthy(get(a2_44813, NM(1062), SITE(51301))) ? a2_44813 : b_44814); f5437(t82508, (truthy(get(a2_44813, NM(1062), SITE(51302))) ? b_44814 : a2_44813), ox_44817, oy_44818, S44_44821); });
}
if (truthy(S44_44821)) {
{
double d_44824 = ((ds_44815 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82509 = a2_44813; const Value t82511 = get(t82509, NM(103), SITE(51303)); const double t82512 = (num(t82511) - ((d_44824 * (ox_44817 + e_44823)) * wa_44822)); set(t82509, NM(103), Value(t82512), SITE(51304)); t82512; });
(void)({ const Value t82513 = b_44814; const Value t82515 = get(t82513, NM(103), SITE(51305)); const Value t82516 = add(t82515, Value(((d_44824 * (ox_44817 + e_44823)) * (1.0 - wa_44822)))); set(t82513, NM(103), t82516, SITE(51306)); t82516; });
}
} else {
{
double d_44825 = ((dy_44816 >= 0.0) ? 1.0 : (-1.0)); Value free4_44826 = (truthy(get(a2_44813, NM(1062), SITE(51308))) ? b_44814 : (truthy(get(b_44814, NM(1062), SITE(51307))) ? a2_44813 : null)); double D11_44827 = (equal(free4_44826, a2_44813) ? (-d_44825) : d_44825); Value stuck_44828 = ({ const Value t82519 = free4_44826; !truthy(t82519) ? t82519 : Value((((D11_44827 > 0.0) ? ({ Value t82517 = get(free4_44826, NM(2045), SITE(51309)); (num(t82517) - num(get(free4_44826, NM(8), SITE(51310)))); }) : ({ Value t82518 = get(free4_44826, NM(8), SITE(51311)); (num(t82518) - num(get(free4_44826, NM(2046), SITE(51312)))); })) < (oy_44818 + e_44823))); });
if (truthy(stuck_44828)) {
{
Value m3_44829 = (truthy(get(a2_44813, NM(1062), SITE(51313))) ? a2_44813 : b_44814); double x_44830 = (((D11_44827 > 0.0) ? (-1.0) : 1.0) * (oy_44818 + e_44823));
(void)({ const Value t82520 = m3_44829; const Value t82522 = get(t82520, NM(8), SITE(51314)); const Value t82523 = add(t82522, Value(x_44830)); set(t82520, NM(8), t82523, SITE(51315)); t82523; });
(void)({ const Value t82525 = add(({ const Value t82524 = get(m3_44829, NM(2047), SITE(51316)); truthy(t82524) ? t82524 : Value(0.0); }), Value(x_44830)); set(m3_44829, NM(2047), t82525, SITE(51317)); t82525; });
}
} else {
{
(void)({ const Value t82526 = a2_44813; const Value t82528 = get(t82526, NM(8), SITE(51318)); const double t82529 = (num(t82528) - ((d_44825 * (oy_44818 + e_44823)) * wa_44822)); set(t82526, NM(8), Value(t82529), SITE(51319)); t82529; });
(void)({ const Value t82530 = b_44814; const Value t82532 = get(t82530, NM(8), SITE(51320)); const Value t82533 = add(t82532, Value(((d_44825 * (oy_44818 + e_44823)) * (1.0 - wa_44822)))); set(t82530, NM(8), t82533, SITE(51321)); t82533; });
}
}
}
}
return undefined;
}
// function 161752
Value w5455(const Call& c) { (void)c;   Box* n3_44987 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_44990 = c[0]; 
return Value((((((num(n3_44987->v) - num(g2_44990)) == 0.0) || ((num(n3_44987->v) - num(g2_44990)) == 3.0)) || ((num(n3_44987->v) - num(g2_44990)) == 4.0)) || ((num(n3_44987->v) - num(g2_44990)) > 5.0)));
}
// function 161761
Value w5460(const Call& c) { (void)c;   const Value said2_44974 = c.fn->held_()[0];  Value b_45000 = c[0]; Value i_45001 = c[1]; 
return ({ Arr* t82789 = array(2); spread(t82789, b_45000); t82789->push(made(SHAPE(807), {element(said2_44974, i_45001), Value(true)})); Value{t82789}; });
}
// lights3 164792
Value f5500(Value x_45232, double cx_45233, double y_45234, Value now4_45235, double k_45236) { Globals& G = *now_; if (missing(k_45236)) k_45236 = 1.0; 
bool on14_45237 = (!truthy(get(now4_45235, NM(1567), SITE(51919))) && (equal(get(now4_45235, NM(1912), SITE(51920)), TX(2396)) || equal(get(now4_45235, NM(1912), SITE(51921)), TX(644)))); bool go4_45238 = (((k_45236 > 0.8) && equal(get(now4_45235, NM(1912), SITE(51922)), TX(2896))) && less(get(now4_45235, NM(174), SITE(51923)), Value(1.5), 0));
if ((!on14_45237 && !go4_45238)) {
return null;
}
double s2_45239 = (38.0 * k_45236); double r4_45240 = (14.5 * k_45236); double W9_45241 = ((G.LAMPS7_5429 * s2_45239) + (14.0 * k_45236)); double H7_45242 = (s2_45239 + (8.0 * k_45236)); double l_45243 = (cx_45233 - (W9_45241 / 2.0));
(void)({ const Value t83235 = x_45232; invoke(t83235, NM(35), SITE(51924), nullptr, uint32_t(0)); });
(void)({ const Value t83236 = TX(534); set(x_45232, NM(37), t83236, SITE(51925)); t83236; });
(void)({ const double t83237 = 0.0; set(x_45232, NM(25), Value(t83237), SITE(51926)); t83237; });
(void)({ const Value t83239 = (go4_45238 ? ({ const Value t83238[] = {Value(((1.5 - num(get(now4_45235, NM(174), SITE(51927)))) / 0.5))}; call(G.clamp27_5426, undefined, t83238, uint32_t(1)); }) : Value(1.0)); set(x_45232, NM(30), t83239, SITE(51928)); t83239; });
(void)({ const Value t83240 = TX(2619); set(x_45232, NM(27), t83240, SITE(51929)); t83240; });
(void)({ const Value t83241 = TX(2620); set(x_45232, NM(289), t83241, SITE(51930)); t83241; });
(void)({ const double t83242 = 1.0; set(x_45232, NM(290), Value(t83242), SITE(51931)); t83242; });
(void)({ const Value t83243 = x_45232; invoke(t83243, NM(119), SITE(51932), nullptr, uint32_t(0)); });
(void)({ const Value t83244 = x_45232; ({ const Value t83245[] = {Value((l_45243 + 0.5)), Value((y_45234 + 0.5)), Value((W9_45241 - 1.0)), Value((H7_45242 - 1.0)), Value(9.0)}; invoke(t83244, NM(1626), SITE(51933), t83245, uint32_t(5)); }); });
(void)({ const Value t83246 = x_45232; invoke(t83246, NM(204), SITE(51934), nullptr, uint32_t(0)); });
(void)({ const Value t83247 = x_45232; invoke(t83247, NM(291), SITE(51935), nullptr, uint32_t(0)); });
{ double i_45244 = 0.0;
for (; ({ double t83249 = i_45244; (t83249 < G.LAMPS7_5429); }); (i_45244 = (i_45244 + 1.0))) {
{
double X_45245 = ((l_45243 + (7.0 * k_45236)) + ((i_45244 + 0.5) * s2_45239)); double Y_45246 = (y_45234 + (H7_45242 / 2.0)); bool lit8_45247 = (!go4_45238 && ({ double t83251 = i_45244; less(Value(t83251), ({ const Value t83250 = get(now4_45235, NM(197), SITE(51936)); truthy(t83250) ? t83250 : Value(0.0); }), 0); }));
if (lit8_45247) {
{
Value g_45248 = ({ const Value t83252 = x_45232; ({ const Value t83253[] = {Value(X_45245), Value(Y_45246), Value(0.0), Value(X_45245), Value(Y_45246), Value((r4_45240 * 1.7))}; invoke(t83252, NM(44), SITE(51937), t83253, uint32_t(6)); }); });
(void)({ const Value t83254 = g_45248; ({ const Value t83255[] = {Value(0.0), TX(2929)}; invoke(t83254, NM(45), SITE(51938), t83255, uint32_t(2)); }); });
(void)({ const Value t83256 = g_45248; ({ const Value t83257[] = {Value(1.0), TX(2930)}; invoke(t83256, NM(45), SITE(51939), t83257, uint32_t(2)); }); });
(void)({ const Value t83258 = g_45248; set(x_45232, NM(27), t83258, SITE(51940)); t83258; });
(void)({ const Value t83259 = x_45232; invoke(t83259, NM(119), SITE(51941), nullptr, uint32_t(0)); });
(void)({ const Value t83260 = x_45232; ({ const Value t83261[] = {Value(X_45245), Value(Y_45246), Value((r4_45240 * 1.7)), Value(0.0), Value(G.TAU68_5427)}; invoke(t83260, NM(275), SITE(51942), t83261, uint32_t(5)); }); });
(void)({ const Value t83262 = x_45232; invoke(t83262, NM(204), SITE(51943), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83263 = x_45232; invoke(t83263, NM(119), SITE(51944), nullptr, uint32_t(0)); });
(void)({ const Value t83264 = x_45232; ({ const Value t83265[] = {Value(X_45245), Value(Y_45246), Value(r4_45240), Value(0.0), Value(G.TAU68_5427)}; invoke(t83264, NM(275), SITE(51945), t83265, uint32_t(5)); }); });
(void)({ const Value t83266 = (lit8_45247 ? TX(2931) : TX(688)); set(x_45232, NM(27), t83266, SITE(51946)); t83266; });
(void)({ const Value t83267 = x_45232; invoke(t83267, NM(204), SITE(51947), nullptr, uint32_t(0)); });
(void)({ const Value t83268 = (lit8_45247 ? TX(2932) : TX(2632)); set(x_45232, NM(289), t83268, SITE(51948)); t83268; });
(void)({ const double t83269 = (lit8_45247 ? 0.8 : 1.1); set(x_45232, NM(290), Value(t83269), SITE(51949)); t83269; });
(void)({ const Value t83270 = x_45232; invoke(t83270, NM(291), SITE(51950), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83271 = x_45232; invoke(t83271, NM(40), SITE(51951), nullptr, uint32_t(0)); });
return listed({Value(l_45243), Value(y_45234), Value((l_45243 + W9_45241)), Value((y_45234 + H7_45242))});
}
// put7 170586
Value f5589(Value s2_45705, Value k_45706, Value x_45707) { 
(void)({ Value t84222 = ({ const Value t84220 = s2_45705; Value t84219 = get(t84220, NM(364), SITE(52947)); if (!truthy(t84219)) { t84219 = Value(object()); set(t84220, NM(364), t84219, SITE(52948)); } t84219; }); ({ const Value t84221 = ({ Arr* t84217 = array(2); spread(t84217, ({ const Value t84218 = element(get(s2_45705, NM(364), SITE(52946)), k_45706); truthy(t84218) ? t84218 : Value(array()); })); t84217->push(x_45707); Value{t84217}; }); put(t84222, k_45706, t84221); t84221; }); });
return undefined;
}
// begin 170714
Value w5621(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* ready7_45474 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45459 = c.fn->held_()[6]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45520 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45519 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45778 = c[0]; Value id_45779 = c[1]; Value eid_45780 = c[2]; 
(void)({ const Value t84385[] = {s2_45778}; call(free4_45498, undefined, t84385, uint32_t(1)); });
Value c2_45781 = ({ const Value t84386[] = {s2_45778, id_45779}; call(own9_45473->v, undefined, t84386, uint32_t(2)); }); Value e_45782 = ({ const Value t84387 = f5587(s2_45778); ({ const Value t84388[] = {Value(function(w5622, "", 1, {eid_45780}, 2))}; invoke(t84387, NM(208), SITE(53098), t84388, uint32_t(1)); }); });
(void)({ const Value t84389[] = {e_45782, TX(3198)}; call(need3_45469, undefined, t84389, uint32_t(2)); });
(void)f5613(s2_45778, c2_45781, get(e_45782, NM(152), SITE(53099)), need3_45469, stamp3_45472);
(void)({ const Value t84390[] = {({ const Value t84394 = ({ const Value t84393 = ({ const Value t84392 = ({ const Value t84391[] = {s2_45778, c2_45781}; call(ready7_45474->v, undefined, t84391, uint32_t(2)); }); truthy(t84392) ? t84392 : Value(less(get(c2_45781, NM(2000), SITE(53100)), Value(0.0), 2)); }); truthy(t84393) ? t84393 : Value(less(get(c2_45781, NM(2007), SITE(53101)), Value(0.0), 2)); }); truthy(t84394) ? t84394 : Value(less(get(c2_45781, NM(2137), SITE(53102)), Value(0.0), 2)); }), TX(3085)}; call(need3_45469, undefined, t84390, uint32_t(2)); });
(void)({ const Value t84395[] = {Value(!truthy(get(c2_45781, NM(2174), SITE(53103)))), TX(3098)}; call(need3_45469, undefined, t84395, uint32_t(2)); });
(void)({ const Value t84396[] = {Value(({ Value t84400 = ({ Value t84398; t84398 = ({ const Value t84399 = get(s2_45778, NM(2175), SITE(53104)); if (t84399.none()) goto L84397; get(t84399, NM(220), SITE(53105)); }); L84397: t84398; }); !equal(t84400, get(c2_45781, NM(80), SITE(53106))); })), TX(3115)}; call(need3_45469, undefined, t84396, uint32_t(2)); });
(void)({ const Value t84401[] = {Value(!truthy(get(c2_45781, NM(288), SITE(53107)))), TX(3131)}; call(need3_45469, undefined, t84401, uint32_t(2)); });
(void)({ const Value t84402[] = {Value(less(get(s2_45778, NM(2173), SITE(53108)), Value(0.0), 1)), TX(3199)}; call(need3_45469, undefined, t84402, uint32_t(2)); });
Value again4_45783 = ({ Value t84404; t84404 = ({ const Value t84405 = get(e_45782, NM(391), SITE(53109)); if (t84405.none()) goto L84403; get(t84405, NM(292), SITE(53110)); }); L84403: t84404; });
if (truthy(again4_45783)) {
(void)({ const Value t84406[] = {s2_45778, Value(G.GASKETS_5656)}; call(cash3_45467->v, undefined, t84406, uint32_t(2)); });
}
(void)({ Value t84410 = get(s2_45778, NM(364), SITE(53112)); ({ const Value t84409 = ({ const Value t84407 = f5587(s2_45778); ({ const Value t84408[] = {Value(function(w5623, "", 1, {e_45782}, 2))}; invoke(t84407, NM(70), SITE(53111), t84408, uint32_t(1)); }); }); set(t84410, NM(2184), t84409, SITE(53113)); t84409; }); });
(void)f5611(s2_45778, c2_45781, e_45782, bodily_45520, OWNED2_45519, FAULTS2_45462);
if (truthy(get(e_45782, NM(391), SITE(53114)))) {
{
(void)({ Value t84414 = get(c2_45781, NM(717), SITE(53118)); ({ const Value t84413 = ({ const Value t84411 = get(get(e_45782, NM(391), SITE(53115)), NM(1072), SITE(53116)); ({ const Value t84412[] = {Value(function(w5624, "", 1, {}, 2))}; invoke(t84411, NM(70), SITE(53117), t84412, uint32_t(1)); }); }); set(t84414, NM(1072), t84413, SITE(53119)); t84413; }); });
if (truthy(again4_45783)) {
{
(void)({ const Value t84415[] = {s2_45778, Value((-G.GASKETS_5656)), TX(3193)}; call(pay3_45466->v, undefined, t84415, uint32_t(3)); });
(void)({ Value t84422 = get(c2_45781, NM(717), SITE(53124)); ({ const Value t84421 = ({ const Value t84419 = ({ const Value t84417 = get(({ Value t84416 = G.KITS_130; element(t84416, get(e_45782, NM(152), SITE(53120))); }), NM(869), SITE(53121)); ({ const Value t84418[] = {Value(function(w5625, "", 1, {}, 2))}; invoke(t84417, NM(16), SITE(53122), t84418, uint32_t(1)); }); }); ({ const Value t84420[] = {Value(function(w5626, "", 1, {}, 2))}; invoke(t84419, NM(70), SITE(53123), t84420, uint32_t(1)); }); }); set(t84422, NM(1072), t84421, SITE(53125)); t84421; }); });
}
}
}
}
(void)({ const Value t84423 = made(SHAPE(867), {TX(3019), (truthy(again4_45783) ? TX(3026) : TX(3020)), Value((truthy(again4_45783) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45781, NM(2133), t84423, SITE(53126)); t84423; });
(void)({ const Value t84424 = get(K2_45459, NM(2190), SITE(53127)); ({ const Value t84425[] = {s2_45778, id_45779}; invoke(t84424, NM(2191), SITE(53128), t84425, uint32_t(2)); }); });
return undefined;
}
// function 170726
Value w5623(const Call& c) { (void)c;   const Value e_45782 = c.fn->held_()[0];  Value x_45785 = c[0]; 
return Value(!equal(x_45785, e_45782));
}
// short 172177
Value w5698(const Call& c) { (void)c;     Value s2_46014 = c[0]; 
return Value(!truthy(({ Value t84949; t84949 = ({ const Value t84950 = get(s2_46014, NM(2197), SITE(53641)); if (t84950.none()) goto L84948; get(t84950, NM(49), SITE(53642)); }); L84948: t84949; })));
}
// may 172237
Value f5709(Value s2_46065, Value c2_46066, Value D11_46020, Value stamp3_46023, Value ready7_46033) { Globals& G = *now_; 
return (!truthy(c2_46066) ? TX(3284) : (!truthy(({ const Value t84983 = D11_46020; ({ const Value t84984[] = {get(c2_46066, NM(495), SITE(53689))}; invoke(t84983, NM(2232), SITE(53690), t84984, uint32_t(1)); }); })) ? TX(3285) : (!truthy(({ Value t84982 = G.SPEED3_5687; element(t84982, ({ const Value t84981[] = {get(c2_46066, NM(495), SITE(53688))}; call(G.bodyOf_127, undefined, t84981, uint32_t(1)); })); })) ? TX(3286) : (({ Value t84980 = get(c2_46066, NM(143), SITE(53687)); less(t84980, ({ const Value t84979[] = {s2_46065}; call(stamp3_46023, undefined, t84979, uint32_t(1)); }), 1); }) ? TX(3140) : (truthy(get(c2_46066, NM(2133), SITE(53686))) ? TX(3287) : (truthy(get(c2_46066, NM(2146), SITE(53685))) ? TX(3288) : (less(get(c2_46066, NM(1620), SITE(53684)), Value(800.0), 0) ? TX(3289) : (!truthy(({ const Value t84978[] = {s2_46065, c2_46066}; call(ready7_46033, undefined, t84978, uint32_t(2)); })) ? TX(3219) : (((less(get(c2_46066, NM(2000), SITE(53681)), Value(16.0), 0) || less(get(c2_46066, NM(2007), SITE(53682)), Value(16.0), 0)) || less(get(c2_46066, NM(2137), SITE(53683)), Value(10.0), 0)) ? TX(3290) : (less(get(get(c2_46066, NM(1844), SITE(53679)), NM(12), SITE(53680)), Value(12.0), 2) ? TX(3291) : TX(2)))))))))));
}
Value w5709(const Call& c) { (void)c; const Value D11_46020 = c.fn->held_()[0]; const Value stamp3_46023 = c.fn->held_()[1]; const Value ready7_46033 = c.fn->held_()[2]; return Value(f5709(c[0], c[1], D11_46020, stamp3_46023, ready7_46033)); }
// function 172274
Value w5723(const Call& c) { Globals& G = *now_; (void)c;     Value l2_46109 = c[0]; 
return ({ const Value t85076 = G.COURSES_5282; ({ const Value t85077[] = {Value(function(w5724, "", 1, {l2_46109}, 2))}; invoke(t85076, NM(73), SITE(53770), t85077, uint32_t(1)); }); });
}
// home 172389
Value w5736(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46025 = c.fn->held_()[0]; const Value money2_46029 = c.fn->held_()[1];  Value s2_46167 = c[0]; 
Value e_46168 = get(s2_46167, NM(2240), SITE(53971));
if (equal(get(e_46168, NM(1912), SITE(53972)), TX(2396))) {
{
(void)({ const Value t85285[] = {s2_46167, glue({TX(3321), get(e_46168, NM(91), SITE(53973)), TX(3322), ({ const Value t85286[] = {get(e_46168, NM(2234), SITE(53974))}; call(money2_46029, undefined, t85286, uint32_t(1)); }), TX(3323), get(({ Value t85287 = G.CIRCLES_5684; element(t85287, get(e_46168, NM(104), SITE(53975))); }), NM(91), SITE(53976)), TX(2883)})}; call(note2_46025, undefined, t85285, uint32_t(2)); });
(void)({ const Value t85288 = null; set(get(s2_46167, NM(2075), SITE(53977)), NM(219), t85288, SITE(53978)); t85288; });
}
}
(void)({ const Value t85289 = null; set(s2_46167, NM(2240), t85289, SITE(53979)); t85289; });
return undefined;
}
// pace4 172794
double f5768(Value car3_46266, Value dist_46267, Value extra2_46268) { Globals& G = *now_; if (missing(dist_46267)) dist_46267 = Value(2.0); if (missing(extra2_46268)) extra2_46268 = Value(object()); 
Value t_46269 = ({ Value t85627 = G.T5_5723; element(t85627, get(car3_46266, NM(495), SITE(54285))); });
if (!truthy(t_46269)) {
return 0.0;
}
Value c2_46270 = ({ Value t85628 = G.CARS6_5718; element(t85628, get(car3_46266, NM(495), SITE(54286))); }); Value own9_46271 = ({ Value t85633 = G.TYRES2_5737; element(t85633, ({ const Value t85632 = ({ Value t85630; t85630 = ({ const Value t85631 = c2_46270; if (t85631.none()) goto L85629; get(t85631, NM(484), SITE(54287)); }); L85629: t85630; }); truthy(t85632) ? t85632 : TX(3357); })); }); Value ty_46272 = ({ Value t85642 = G.TYRES2_5737; element(t85642, ({ const Value t85641 = ({ const Value t85640 = ({ Value t85635; t85635 = ({ const Value t85636 = get(car3_46266, NM(1844), SITE(54288)); if (t85636.none()) goto L85634; get(t85636, NM(83), SITE(54289)); }); L85634: t85635; }); truthy(t85640) ? t85640 : ({ Value t85638; t85638 = ({ const Value t85639 = c2_46270; if (t85639.none()) goto L85637; get(t85639, NM(484), SITE(54290)); }); L85637: t85638; }); }); truthy(t85641) ? t85641 : TX(3357); })); }); Value left_46273 = ({ const Value t85646 = ({ Value t85644; t85644 = ({ const Value t85645 = get(car3_46266, NM(1844), SITE(54291)); if (t85645.none()) goto L85643; get(t85645, NM(12), SITE(54292)); }); L85643: t85644; }); !t85646.none() ? t85646 : Value(100.0); });
double k_46274 = ({ Value t85647 = get(ty_46272, NM(2090), SITE(54293)); (num(t85647) / num(get(own9_46271, NM(2090), SITE(54294)))); });
(void)(k_46274 = ({ double t85650 = k_46274; (t85650 * ({ double t85649 = (1.0 + (0.02 * (1.0 - (num(({ const Value t85648 = get(car3_46266, NM(2000), SITE(54295)); !t85648.none() ? t85648 : Value(100.0); })) / 100.0)))); (t85649 + (less(left_46273, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t85651(({ const Value t85652 = get(car3_46266, NM(2132), SITE(54296)); truthy(t85652) ? t85652 : Value(array()); })); t85651.next();) { Value x_46277 = t85651.now();
(void)(k_46274 = ({ double t85656 = k_46274; (t85656 * ({ Value t85655 = get(({ Value t85653 = G.FAULTS_5740; element(t85653, get(x_46277, NM(116), SITE(54297))); }), NM(746), SITE(54298)); Jpow(num(t85655), num(({ const Value t85654 = get(x_46277, NM(127), SITE(54299)); !t85654.none() ? t85654 : Value(1.0); }))); })); }));
}
(void)(k_46274 = ({ double t85659 = k_46274; (t85659 * (1.0 - ({ double t85658 = G.TRIM2_5842; (t85658 * num(({ const Value t85657 = get(car3_46266, NM(328), SITE(54300)); truthy(t85657) ? t85657 : Value(0.0); }))); }))); }));
Value nos_46275 = ({ const Value t85664 = ({ const Value t85663 = get(extra2_46268, NM(2289), SITE(54301)); !t85663.none() ? t85663 : ({ Value t85661; t85661 = ({ const Value t85662 = get(car3_46266, NM(76), SITE(54302)); if (t85662.none()) goto L85660; get(t85662, NM(2289), SITE(54303)); }); L85660: t85661; }); }); !t85664.none() ? t85664 : Value(0.0); }); Value boost_46276 = ({ const Value t85669 = ({ const Value t85668 = get(extra2_46268, NM(2054), SITE(54304)); !t85668.none() ? t85668 : ({ Value t85666; t85666 = ({ const Value t85667 = get(car3_46266, NM(76), SITE(54305)); if (t85667.none()) goto L85665; get(t85667, NM(2054), SITE(54306)); }); L85665: t85666; }); }); !t85669.none() ? t85669 : Value(1.0); });
(void)(k_46274 = ({ double t85670 = k_46274; (t85670 * Jpow((1.0 + (0.62 * num(nos_46275))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46269, NM(2058), SITE(54307)), TX(1326))) {
(void)(k_46274 = (k_46274 * Jpow(num(boost_46276), (-0.13))));
}
if (truthy(({ const Value t85672 = ({ const Value t85671 = get(car3_46266, NM(2140), SITE(54308)); !truthy(t85671) ? t85671 : Value(!equal(get(car3_46266, NM(2140), SITE(54309)), Value(1.0))); }); !truthy(t85672) ? t85672 : c2_46270; }))) {
(void)(k_46274 = ({ double t85675 = k_46274; (t85675 * (1.0 + ({ Value t85674 = (({ Value t85673 = get(car3_46266, NM(2140), SITE(54312)); equal(t85673, get(c2_46270, NM(2140), SITE(54313))); }) ? Value((-num(get(c2_46270, NM(870), SITE(54310))))) : add(get(c2_46270, NM(870), SITE(54311)), Value(0.06))); (num(t85674) / num(element(get(t_46269, NM(2021), SITE(54314)), 2.0))); }))); }));
}
(void)(k_46274 = ({ double t85681 = k_46274; (t85681 * ({ Value t85680 = ({ const Value t85676[] = {car3_46266}; call(G.mixPace_5802, undefined, t85676, uint32_t(1)); }); (num(t85680) * (truthy(({ Value t85678; t85678 = ({ const Value t85679 = get(car3_46266, NM(798), SITE(54315)); if (t85679.none()) goto L85677; get(t85679, NM(62), SITE(54316)); }); L85677: t85678; })) ? 0.994 : 1.0)); })); }));
return ({ Value t85682 = element(get(t_46269, NM(2021), SITE(54317)), dist_46267); (num(t85682) * k_46274); });
}
// out8 173066
Value f5804(Value s2_46381, Value id_46382, Value trip4_46383) { Globals& G = *now_; 
Value j_46384 = (!looseEqual(get(trip4_46383, NM(2133), SITE(54542)), null) ? ({ const Value t85955 = get(s2_46381, NM(695), SITE(54540)); ({ const Value t85956[] = {Value(function(w5805, "", 1, {trip4_46383}, 2))}; invoke(t85955, NM(208), SITE(54541), t85956, uint32_t(1)); }); }) : null); bool theirs2_46385 = equal(({ Value t85958; t85958 = ({ const Value t85959 = j_46384; if (t85959.none()) goto L85957; get(t85959, NM(152), SITE(54543)); }); L85957: t85958; }), TX(2743)); Value c2_46386 = (theirs2_46385 ? get(j_46384, NM(1137), SITE(54544)) : ({ const Value t85960[] = {s2_46381, id_46382}; call(G.own8_5822, undefined, t85960, uint32_t(2)); })); double far8_46387 = Jmax(0.0, ({ const double t85961 = num(get(trip4_46383, NM(1620), SITE(54545))); truthy(t85961) ? t85961 : 0.0; }));
(void)({ const Value t85962[] = {({ const Value t85965 = c2_46386; !truthy(t85965) ? t85965 : ({ const bool t85964 = theirs2_46385; t85964 ? Value(t85964) : ({ const Value t85963[] = {s2_46381, c2_46386}; call(G.ready6_5819, undefined, t85963, uint32_t(2)); }); }); }), TX(3421)}; call(G.need2_5894, undefined, t85962, uint32_t(2)); });
Value did_46388 = ({ const Value t85968 = ({ const Value t85966 = G.ROADDO_5848; ({ const Value t85967[] = {Value(function(w5806, "", 1, {}, 2))}; invoke(t85966, NM(16), SITE(54546), t85967, uint32_t(1)); }); }); ({ const Value t85969[] = {Value(function(w5807, "", 1, {trip4_46383}, 2))}; invoke(t85968, NM(70), SITE(54547), t85969, uint32_t(1)); }); }); Value at19_46389 = ({ const Value t85974 = get(trip4_46383, NM(1571), SITE(54548)); !truthy(t85974) ? t85974 : ({ Value t85971; t85971 = ({ const Value t85973 = ({ Value t85972 = G.LAND2_5852; element(t85972, get(trip4_46383, NM(1571), SITE(54549))); }); if (t85973.none()) goto L85970; get(t85973, NM(1571), SITE(54550)); }); L85970: t85971; }); }); Value land2_46390 = ({ const Value t85975[] = {(truthy(at19_46389) ? get(trip4_46383, NM(1571), SITE(54551)) : get(trip4_46383, NM(104), SITE(54552)))}; call(G.landOf3_5854, undefined, t85975, uint32_t(1)); }); Value price2_46391 = ({ const Value t85976[] = {s2_46381, land2_46390}; call(G.fuelPrice_5855, undefined, t85976, uint32_t(2)); }); bool there2_46392 = (!!truthy(at19_46389) && (far8_46387 >= 6.0)); Value done2_46393 = ({ const Value t85977 = j_46384; !truthy(t85977) ? t85977 : Value(less(Value(far8_46387), get(j_46384, NM(1620), SITE(54553)), 3)); }); bool short2_46394 = (far8_46387 < 2.0); Value feel0_46395 = ({ const Value t85978 = get(c2_46386, NM(2186), SITE(54554)); truthy(t85978) ? t85978 : Value(0.0); }); Value start3_46396 = f5896(s2_46381, c2_46386); double w0_46397 = f5767(c2_46386); Value odo0_46398 = ({ const Value t85979 = get(c2_46386, NM(2149), SITE(54555)); truthy(t85979) ? t85979 : Value(0.0); });
if (!short2_46394) {
{
(void)({ const Value t85980[] = {Value(less(get(s2_46381, NM(2173), SITE(54556)), Value(0.0), 1)), TX(3199)}; call(G.need2_5894, undefined, t85980, uint32_t(2)); });
(void)({ const Value t85981[] = {s2_46381}; call(G.evening_5896, undefined, t85981, uint32_t(1)); });
}
}
double pump_46399 = (Jmax(0.0, ({ const double t85982 = num(get(trip4_46383, NM(2306), SITE(54557))); truthy(t85982) ? t85982 : 0.0; })) * num(price2_46391)); double rate_46400 = (num(({ const Value t85983[] = {(((far8_46387 > 1.0) && less(get(trip4_46383, NM(2248), SITE(54560)), Value(0.0), 1)) ? Value(((num(get(trip4_46383, NM(2248), SITE(54558))) / far8_46387) * 100.0)) : ({ const Value t85984[] = {get(c2_46386, NM(495), SITE(54559))}; call(G.thirst2_5856, undefined, t85984, uint32_t(1)); })), Value((0.8 * num(({ const Value t85985[] = {get(c2_46386, NM(495), SITE(54561))}; call(G.thirst2_5856, undefined, t85985, uint32_t(1)); })))), Value((1.5 * num(({ const Value t85986[] = {get(c2_46386, NM(495), SITE(54562))}; call(G.thirst2_5856, undefined, t85986, uint32_t(1)); }))))}; call(G.clamp40_5703, undefined, t85983, uint32_t(3)); })) / 100.0);
Value way4_46401 = (short2_46394 ? Value(far8_46387) : (there2_46392 ? Value((num(get(at19_46389, NM(1620), SITE(54563))) * 2.0)) : (truthy(done2_46393) ? get(j_46384, NM(2297), SITE(54564)) : ({ const Value t85987[] = {Value(far8_46387)}; call(G.wayOf_5859, undefined, t85987, uint32_t(1)); })))); double rest5_46402 = Jmax(0.0, (num(way4_46401) - far8_46387)); double bill_46403 = 0.0;
if (!truthy(({ const bool t85988 = theirs2_46385; !t85988 ? Value(t85988) : done2_46393; }))) {
{
double room9_46417 = Jmax(0.0, (num(get(s2_46381, NM(2106), SITE(54565))) - pump_46399)); double cost_46418 = ((rest5_46402 * rate_46400) * num(price2_46391));
if ((cost_46418 > room9_46417)) {
(void)(rest5_46402 = std::floor((room9_46417 / (rate_46400 * num(price2_46391)))));
}
(void)(way4_46401 = Value((far8_46387 + rest5_46402)));
(void)(bill_46403 = Jround((pump_46399 + ((rest5_46402 * rate_46400) * num(price2_46391)))));
if (truthy(bill_46403)) {
(void)f5763(s2_46381, Value((-bill_46403)), TX(54));
}
}
}
if ((!looseEqual(get(trip4_46383, NM(775), SITE(54566)), null) && !theirs2_46385)) {
(void)({ const double t85990 = Jmax(0.0, num(({ const Value t85989[] = {Value(num(get(trip4_46383, NM(775), SITE(54567))))}; call(G.r2_5704, undefined, t85989, uint32_t(1)); }))); set(c2_46386, NM(710), Value(t85990), SITE(54568)); t85990; });
}
double k_46405 = ({ double t85993 = ({ Value t85991 = way4_46401; (num(t85991) / G.EVENINGKM_5857); }); (t85993 * num(({ Value t85992 = G.LEVELWEAR_5758; element(t85992, get(s2_46381, NM(702), SITE(54569))); }))); });
(void)f5809(TX(1563), ({ double t86000 = ({ double t85998 = ({ double t85996 = ((0.16 * k_46405) * num(({ const Value t85994[] = {c2_46386, TX(3027)}; call(G.wearOf_5790, undefined, t85994, uint32_t(2)); }))); (t85996 * num(({ const Value t85995[] = {c2_46386}; call(G.mixWear_5803, undefined, t85995, uint32_t(1)); }))); }); (t85998 * num(({ const Value t85997 = get(c2_46386, NM(2138), SITE(54570)); truthy(t85997) ? t85997 : Value(1.0); }))); }); (t86000 * num(({ const Value t85999[] = {c2_46386}; call(G.spare3_5843, undefined, t85999, uint32_t(1)); }))); }), c2_46386);
(void)f5809(TX(3005), ({ double t86003 = ((0.12 * k_46405) * num(({ const Value t86001[] = {c2_46386, TX(178)}; call(G.wearOf_5790, undefined, t86001, uint32_t(2)); }))); (t86003 * num(({ const Value t86002[] = {c2_46386}; call(G.spare3_5843, undefined, t86002, uint32_t(1)); }))); }), c2_46386);
(void)f5809(TX(3006), (0.2 * k_46405), c2_46386);
if (truthy(get(({ Value t86004 = G.CARS6_5718; element(t86004, get(c2_46386, NM(495), SITE(54571))); }), NM(2136), SITE(54572)))) {
(void)f5809(TX(2875), (0.15 * k_46405), c2_46386);
}
(void)({ const double t86006 = Jmax(0.0, ({ Value t86005 = get(c2_46386, NM(2000), SITE(54573)); (num(t86005) - f5808(TX(1563), get(trip4_46383, NM(2000), SITE(54574)), start3_46396)); })); set(c2_46386, NM(2000), Value(t86006), SITE(54575)); t86006; });
(void)({ const double t86008 = Jmax(0.0, ({ Value t86007 = get(c2_46386, NM(2007), SITE(54576)); (num(t86007) - f5808(TX(3005), get(trip4_46383, NM(2007), SITE(54577)), start3_46396)); })); set(c2_46386, NM(2007), Value(t86008), SITE(54578)); t86008; });
if (truthy(({ const Value t86010 = get(trip4_46383, NM(2139), SITE(54579)); !truthy(t86010) ? t86010 : get(({ Value t86009 = G.CARS6_5718; element(t86009, get(c2_46386, NM(495), SITE(54580))); }), NM(2136), SITE(54581)); }))) {
(void)({ const double t86011 = 0.0; set(c2_46386, NM(2139), Value(t86011), SITE(54582)); t86011; });
}
(void)({ Value t86018 = get(c2_46386, NM(1844), SITE(54591)); ({ const double t86017 = (truthy(get(trip4_46383, NM(2245), SITE(54590))) ? 0.0 : ({ double t86016 = Jmin(num(get(get(c2_46386, NM(1844), SITE(54583)), NM(12), SITE(54584))), 1.0); Jmax(t86016, ({ double t86015 = ({ Value t86014 = get(get(c2_46386, NM(1844), SITE(54585)), NM(12), SITE(54586)); (num(t86014) - (({ Value t86013 = way4_46401; (num(t86013) / num(({ Value t86012 = G.TYREKM2_5860; element(t86012, get(get(c2_46386, NM(1844), SITE(54587)), NM(83), SITE(54588))); }))); }) * 100.0)); }); (t86015 - (f5808(TX(3302), get(trip4_46383, NM(1844), SITE(54589)), start3_46396) * 0.5)); })); })); set(t86018, NM(12), Value(t86017), SITE(54592)); t86017; }); });
if (!looseEqual(get(c2_46386, NM(2149), SITE(54593)), null)) {
(void)({ const double t86020 = Jround(num(({ Value t86019 = get(c2_46386, NM(2149), SITE(54594)); add(t86019, way4_46401); }))); set(c2_46386, NM(2149), Value(t86020), SITE(54595)); t86020; });
}
Value fell_46407 = (truthy(({ const Value t86024 = ({ const bool t86023 = !theirs2_46385; !t86023 ? Value(t86023) : get(c2_46386, NM(2146), SITE(54597)); }); !truthy(t86024) ? t86024 : Value((((far8_46387 > 0.05) || less(get(c2_46386, NM(2000), SITE(54598)), Value(0.0), 2)) || less(get(c2_46386, NM(2007), SITE(54599)), Value(0.0), 2))); })) ? ({ const Value t86021 = G.W8_5973; ({ const Value t86022[] = {s2_46381, c2_46386, TX(3062)}; invoke(t86021, NM(2124), SITE(54596), t86022, uint32_t(3)); }); }) : TX(2)); Value broke_46408 = (truthy(fell_46407) ? ({ const Value t86027 = get(({ Value t86025 = G.DOOMED_131; element(t86025, get(c2_46386, NM(2146), SITE(54600))); }), NM(1945), SITE(54601)); truthy(t86027) ? t86027 : get(({ Value t86026 = G.DOOMED_131; element(t86026, get(c2_46386, NM(2146), SITE(54602))); }), NM(225), SITE(54603)); }) : (less(get(c2_46386, NM(2000), SITE(54605)), Value(0.0), 2) ? TX(1563) : (less(get(c2_46386, NM(2007), SITE(54604)), Value(0.0), 2) ? TX(3005) : TX(2)))); Value lines7_46409 = Value(array()); double q2_46410 = (1.0 - std::exp(((-far8_46387) / 5.0)));
if (!short2_46394) {
{
(void)({ const Value t86028[] = {c2_46386, Value((((0.16 * q2_46410) * (0.4 + (0.1 * num(lengthOf(did_46388, SITE(54606)))))) * (there2_46392 ? 1.5 : 1.0)))}; call(G.learn_5840, undefined, t86028, uint32_t(2)); });
if (!theirs2_46385) {
(void)f5784(s2_46381, c2_46386, Value(({ double t86029 = (1.5 * num(way4_46401)); (t86029 / G.EVENINGKM_5857); })));
}
}
}
if ((less(get(c2_46386, NM(1620), SITE(54607)), Value(800.0), 0) && !short2_46394)) {
{
double hard_46423 = ({ const double t86030 = num(get(trip4_46383, NM(203), SITE(54608))); truthy(t86030) ? t86030 : 0.0; });
(void)({ const Value t86031 = c2_46386; const Value t86033 = get(t86031, NM(1620), SITE(54609)); const Value t86034 = add(t86033, Value(({ Value t86036 = way4_46401; (num(t86036) * num(({ const Value t86035[] = {Value((1.0 - (hard_46423 * 1.5)))}; call(G.clamp40_5703, undefined, t86035, uint32_t(1)); }))); }))); set(t86031, NM(1620), t86034, SITE(54610)); t86034; });
if ((hard_46423 > 0.5)) {
{
(void)({ const double t86037 = Jmax(5.0, (num(get(c2_46386, NM(2000), SITE(54611))) - 6.0)); set(c2_46386, NM(2000), Value(t86037), SITE(54612)); t86037; });
(void)({ const Value t86038 = lines7_46409; ({ const Value t86039[] = {TX(3422)}; invoke(t86038, NM(2), SITE(54613), t86039, uint32_t(1)); }); });
}
} else {
if (((hard_46423 < 0.12) && less(lengthOf(did_46388, SITE(54614)), Value(2.0), 1))) {
(void)({ const Value t86041 = add(({ const Value t86040 = get(c2_46386, NM(211), SITE(54615)); truthy(t86040) ? t86040 : Value(0.0); }), Value(1.0)); set(c2_46386, NM(211), t86041, SITE(54616)); t86041; });
}
}
if (less(get(c2_46386, NM(1620), SITE(54617)), Value(800.0), 3)) {
{
(void)({ const double t86042 = 9999.0; set(c2_46386, NM(1620), Value(t86042), SITE(54618)); t86042; });
if (less(get(c2_46386, NM(211), SITE(54619)), Value(1.0), 1)) {
{
(void)({ const double t86044 = Jmin(num(({ const Value t86043 = get(c2_46386, NM(2138), SITE(54620)); truthy(t86043) ? t86043 : Value(1.0); })), 0.9); set(c2_46386, NM(2138), Value(t86044), SITE(54621)); t86044; });
(void)({ const Value t86045 = lines7_46409; ({ const Value t86046[] = {TX(3423)}; invoke(t86045, NM(2), SITE(54622), t86046, uint32_t(1)); }); });
}
} else {
(void)({ const Value t86047 = lines7_46409; ({ const Value t86048[] = {TX(3424)}; invoke(t86047, NM(2), SITE(54623), t86048, uint32_t(1)); }); });
}
(void)({ const double t86049 = 0.0; set(c2_46386, NM(211), Value(t86049), SITE(54624)); t86049; });
}
} else {
(void)({ const Value t86050 = lines7_46409; ({ const Value t86051[] = {glue({Value(Jround((800.0 - num(get(c2_46386, NM(1620), SITE(54625)))))), TX(3425)})}; invoke(t86050, NM(2), SITE(54626), t86051, uint32_t(1)); }); });
}
}
}
Value news2_46411 = Value(array());
if ((!theirs2_46385 && !short2_46394)) {
for (Walk t86052(get(c2_46386, NM(2132), SITE(54627))); t86052.next();) { Value x_46424 = t86052.now();
{
if (truthy(({ const Value t86054 = get(x_46424, NM(817), SITE(54628)); truthy(t86054) ? t86054 : Value(!truthy(({ const Value t86053[] = {c2_46386, x_46424}; call(G.plain11_5849, undefined, t86053, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_46425 = ({ const Value t86056 = get(({ Value t86055 = G.FAULTS_5740; element(t86055, get(x_46424, NM(116), SITE(54629))); }), NM(1117), SITE(54630)); ({ const Value t86057[] = {Value(function(w5810, "", 1, {did_46388}, 2))}; invoke(t86056, NM(73), SITE(54631), t86057, uint32_t(1)); }); }); Value was_46426 = get(x_46424, NM(2116), SITE(54632));
if (truthy(shown3_46425)) {
{
(void)({ const bool t86058 = true; set(x_46424, NM(2116), Value(t86058), SITE(54633)); t86058; });
(void)({ const Value t86062 = ({ const Value t86059[] = {({ Value t86061 = ({ const Value t86060 = get(x_46424, NM(126), SITE(54634)); truthy(t86060) ? t86060 : Value(0.0); }); add(t86061, Value((less(get(c2_46386, NM(2186), SITE(54636)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_46386, NM(2186), SITE(54635)))) / 100.0)) * Jmin(1.0, (q2_46410 * 1.3)))))); })}; call(G.r2_5704, undefined, t86059, uint32_t(1)); }); set(x_46424, NM(126), t86062, SITE(54637)); t86062; });
if (less(get(x_46424, NM(126), SITE(54638)), Value(1.0), 3)) {
{
(void)({ const bool t86063 = true; set(x_46424, NM(817), Value(t86063), SITE(54639)); t86063; });
(void)({ const Value t86064 = news2_46411; ({ const Value t86065[] = {made(SHAPE(926), {({ const Value t86066[] = {s2_46381, c2_46386, x_46424}; call(G.spell3_5851, undefined, t86066, uint32_t(3)); }), Value(1.0)})}; invoke(t86064, NM(2), SITE(54640), t86065, uint32_t(1)); }); });
}
} else {
if (!truthy(was_46426)) {
(void)({ const Value t86067 = news2_46411; ({ const Value t86068[] = {made(SHAPE(927), {get(({ const Value t86069[] = {get(x_46424, NM(116), SITE(54641)), get(c2_46386, NM(495), SITE(54642))}; call(G.faultOf_5750, undefined, t86069, uint32_t(2)); }), NM(186), SITE(54643))})}; invoke(t86067, NM(2), SITE(54644), t86068, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_46426) && !truthy(get(x_46424, NM(2308), SITE(54645)))) && less(get(c2_46386, NM(2186), SITE(54646)), Value(20.0), 3))) {
{
(void)({ const bool t86070 = true; set(x_46424, NM(2308), Value(t86070), SITE(54647)); t86070; });
(void)({ const Value t86071 = news2_46411; ({ const Value t86072[] = {made(SHAPE(927), {get(({ const Value t86073[] = {get(x_46424, NM(116), SITE(54648)), get(c2_46386, NM(495), SITE(54649))}; call(G.faultOf_5750, undefined, t86073, uint32_t(2)); }), NM(2309), SITE(54650))})}; invoke(t86071, NM(2), SITE(54651), t86072, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t86078 = ({ const bool t86076 = ((((!theirs2_46385 && !truthy(broke_46408)) && less(get(c2_46386, NM(1620), SITE(54652)), Value(800.0), 3)) && less(get(c2_46386, NM(2186), SITE(54653)), Value(20.0), 3)) && (far8_46387 >= 5.0)); !t86076 ? Value(t86076) : ({ const Value t86074 = did_46388; ({ const Value t86075[] = {TX(3426)}; invoke(t86074, NM(443), SITE(54654), t86075, uint32_t(1)); }); }); }); !truthy(t86078) ? t86078 : Value(less(({ const Value t86077 = get(c2_46386, NM(328), SITE(54655)); truthy(t86077) ? t86077 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t86080 = add(({ const Value t86079 = get(c2_46386, NM(328), SITE(54656)); truthy(t86079) ? t86079 : Value(0.0); }), Value(1.0)); set(c2_46386, NM(328), t86080, SITE(54657)); t86080; });
(void)({ const Value t86081 = lines7_46409; ({ const Value t86082[] = {glue({TX(3427), ({ const Value t86083[] = {Value(({ Value t86085 = element(get(({ Value t86084 = G.T5_5723; element(t86084, get(c2_46386, NM(495), SITE(54658))); }), NM(2021), SITE(54659)), 2.0); (num(t86085) * G.TRIM2_5842); })), Value(2.0)}; call(G.sec5_5709, undefined, t86083, uint32_t(2)); }), TX(2837), (less(get(c2_46386, NM(328), SITE(54660)), Value(2.0), 1) ? TX(3428) : TX(2883))})}; invoke(t86081, NM(2), SITE(54661), t86082, uint32_t(1)); }); });
}
}
Value deed_46412 = null;
if ((there2_46392 && !truthy(broke_46408))) {
{
(void)({ Value t86088 = get(s2_46381, NM(2143), SITE(54664)); ({ const Value t86087 = made(SHAPE(928), {({ const Value t86086[] = {s2_46381}; call(G.stamp2_5821, undefined, t86086, uint32_t(1)); }), get(trip4_46383, NM(1571), SITE(54662)), get(c2_46386, NM(80), SITE(54663))}); set(t86088, NM(2310), t86087, SITE(54665)); t86087; }); });
(void)(deed_46412 = made(SHAPE(929), {Value(true), glue({TX(3429), get(at19_46389, NM(91), SITE(54666)), TX(3430)})}));
(void)({ const Value t86089[] = {s2_46381, glue({({ const Value t86090[] = {get(c2_46386, NM(495), SITE(54667)), TX(3431), TX(3432)}; call(G.by2_5735, undefined, t86090, uint32_t(3)); }), TX(67), ({ const Value t86091[] = {get(c2_46386, NM(495), SITE(54668))}; call(G.the_5728, undefined, t86091, uint32_t(1)); }), TX(3103), get(at19_46389, NM(91), SITE(54669)), TX(2834), get(at19_46389, NM(1620), SITE(54670)), TX(3433), (equal(get(({ Value t86092 = G.CARS6_5718; element(t86092, get(c2_46386, NM(495), SITE(54671))); }), NM(83), SITE(54672)), TX(772)) ? TX(3434) : TX(1293)), TX(3435)})}; call(G.note_5784, undefined, t86089, uint32_t(2)); });
}
} else {
if (truthy(at19_46389)) {
(void)(deed_46412 = made(SHAPE(929), {Value(false), TX(3436)}));
}
}
if (truthy(j_46384)) {
{
(void)({ const Value t86095 = ({ const Value t86093 = get(s2_46381, NM(695), SITE(54673)); ({ const Value t86094[] = {Value(function(w5811, "", 1, {j_46384}, 2))}; invoke(t86093, NM(70), SITE(54674), t86094, uint32_t(1)); }); }); set(s2_46381, NM(695), t86095, SITE(54675)); t86095; });
if (truthy(({ const Value t86096 = done2_46393; !truthy(t86096) ? t86096 : Value(!truthy(broke_46408)); }))) {
{
double hurt_46429 = f5808(TX(1563), get(trip4_46383, NM(2000), SITE(54676)), start3_46396); double lost2_46430 = ((theirs2_46385 && (hurt_46429 > 5.0)) ? Jround(({ Value t86098 = get(c2_46386, NM(2271), SITE(54677)); Jmin(num(t86098), (((hurt_46429 / 100.0) * num(get(({ Value t86097 = G.CARS6_5718; element(t86097, get(c2_46386, NM(495), SITE(54678))); }), NM(2134), SITE(54679)))) * 0.5)); })) : 0.0);
(void)f5763(s2_46381, get(j_46384, NM(1075), SITE(54680)), TX(3437));
(void)({ const Value t86099[] = {s2_46381, Value(0.6)}; call(G.known3_5788, undefined, t86099, uint32_t(2)); });
(void)({ const Value t86101 = add(({ const Value t86100 = get(s2_46381, NM(2311), SITE(54681)); truthy(t86100) ? t86100 : Value(0.0); }), Value(1.0)); set(s2_46381, NM(2311), t86101, SITE(54682)); t86101; });
if (equal(get(s2_46381, NM(2311), SITE(54683)), Value(1.0))) {
(void)({ const Value t86102 = lines7_46409; ({ const Value t86103[] = {TX(3438)}; invoke(t86102, NM(2), SITE(54684), t86103, uint32_t(1)); }); });
}
if (equal(get(s2_46381, NM(2311), SITE(54685)), Value(4.0))) {
(void)({ const Value t86104 = lines7_46409; ({ const Value t86105[] = {TX(3439)}; invoke(t86104, NM(2), SITE(54686), t86105, uint32_t(1)); }); });
}
if ((lost2_46430 > 20.0)) {
{
(void)f5763(s2_46381, Value((-lost2_46430)), TX(3303));
(void)({ const Value t86106 = lines7_46409; ({ const Value t86107[] = {glue({TX(3440), ({ const Value t86108[] = {Value(lost2_46430)}; call(G.money_5707, undefined, t86108, uint32_t(1)); }), TX(2883)})}; invoke(t86106, NM(2), SITE(54687), t86107, uint32_t(1)); }); });
}
}
if (truthy(get(j_46384, NM(1913), SITE(54688)))) {
{
Value m3_46431 = ({ Value t86109 = get(s2_46381, NM(2166), SITE(54689)); element(t86109, get(j_46384, NM(1913), SITE(54690))); });
(void)({ const double t86110 = Jmax(0.0, (num(get(m3_46431, NM(2282), SITE(54691))) - 1.0)); set(m3_46431, NM(2282), Value(t86110), SITE(54692)); t86110; });
if (truthy(({ const Value t86111[] = {s2_46381, Value(0.25)}; call(G.hit_5714, undefined, t86111, uint32_t(2)); }))) {
{
(void)({ const bool t86112 = true; set(m3_46431, NM(2285), Value(t86112), SITE(54693)); t86112; });
(void)({ const Value t86113 = lines7_46409; ({ const Value t86114[] = {glue({get(({ Value t86115 = G.RIVALS_5771; element(t86115, get(j_46384, NM(1913), SITE(54694))); }), NM(126), SITE(54695)), TX(3441)})}; invoke(t86113, NM(2), SITE(54696), t86114, uint32_t(1)); }); });
}
}
}
}
(void)(deed_46412 = made(SHAPE(929), {Value(true), glue({TX(3442), ({ const Value t86116[] = {get(j_46384, NM(1075), SITE(54697))}; call(G.money_5707, undefined, t86116, uint32_t(1)); }), TX(2883)})}));
(void)({ const Value t86117[] = {s2_46381, (theirs2_46385 ? ({ const Value t86118[] = {s2_46381, TX(3443), listed({glue({TX(3444), ({ const Value t86119[] = {get(c2_46386, NM(495), SITE(54698))}; call(G.a_5736, undefined, t86119, uint32_t(1)); }), TX(3445), ({ const Value t86120[] = {get(j_46384, NM(1075), SITE(54699))}; call(G.money_5707, undefined, t86120, uint32_t(1)); }), TX(3446)}), glue({get(j_46384, NM(425), SITE(54700)), TX(3447), ({ const Value t86121[] = {get(c2_46386, NM(495), SITE(54701))}; call(G.a_5736, undefined, t86121, uint32_t(1)); }), TX(3448), get(j_46384, NM(2297), SITE(54702)), TX(3449), ({ const Value t86122[] = {get(j_46384, NM(1075), SITE(54703))}; call(G.money_5707, undefined, t86122, uint32_t(1)); }), TX(3450)}), glue({TX(3451), ({ const Value t86123[] = {get(c2_46386, NM(495), SITE(54704))}; call(G.a_5736, undefined, t86123, uint32_t(1)); }), TX(3452), ({ const Value t86124[] = {get(j_46384, NM(1075), SITE(54705))}; call(G.money_5707, undefined, t86124, uint32_t(1)); }), TX(3453)})})}; call(G.say3_5716, undefined, t86118, uint32_t(3)); }) : ({ const Value t86125[] = {s2_46381, TX(3454), listed({glue({TX(3455), get(j_46384, NM(478), SITE(54706)), TX(3448), get(({ Value t86126 = G.RIVALS_5771; element(t86126, get(j_46384, NM(1913), SITE(54707))); }), NM(126), SITE(54708)), TX(3038), ({ const Value t86127[] = {get(j_46384, NM(1075), SITE(54709))}; call(G.money_5707, undefined, t86127, uint32_t(1)); }), TX(3456)}), glue({({ const Value t86128[] = {get(j_46384, NM(478), SITE(54710))}; call(G.cap3_5781, undefined, t86128, uint32_t(1)); }), TX(67), ({ const Value t86131 = ({ Value t86130 = made(SHAPE(930), {TX(3457), TX(3458)}); element(t86130, ({ const Value t86129[] = {get(c2_46386, NM(495), SITE(54711))}; call(G.kindOf8_5731, undefined, t86129, uint32_t(1)); })); }); truthy(t86131) ? t86131 : TX(3459); }), TX(2834), get(j_46384, NM(2297), SITE(54712)), TX(3449), ({ const Value t86132[] = {get(j_46384, NM(1075), SITE(54713))}; call(G.money_5707, undefined, t86132, uint32_t(1)); }), TX(3460), get(({ Value t86133 = G.RIVALS_5771; element(t86133, get(j_46384, NM(1913), SITE(54714))); }), NM(126), SITE(54715)), TX(2883)})})}; call(G.say3_5716, undefined, t86125, uint32_t(3)); })), TX(3061)}; call(G.note_5784, undefined, t86117, uint32_t(3)); });
}
} else {
{
(void)({ const Value t86134[] = {s2_46381, Value((-1.5))}; call(G.known3_5788, undefined, t86134, uint32_t(2)); });
(void)({ const double t86136 = Jmax(0.0, (num(({ const Value t86135 = get(s2_46381, NM(2311), SITE(54716)); truthy(t86135) ? t86135 : Value(0.0); })) - 3.0)); set(s2_46381, NM(2311), Value(t86136), SITE(54717)); t86136; });
(void)(deed_46412 = made(SHAPE(929), {Value(false), glue({(theirs2_46385 ? TX(3461) : glue({get(({ Value t86137 = G.RIVALS_5771; element(t86137, get(j_46384, NM(1913), SITE(54718))); }), NM(126), SITE(54719)), TX(3462)})), TX(3463)})}));
if (truthy(({ const bool t86138 = theirs2_46385; !t86138 ? Value(t86138) : broke_46408; }))) {
{
double b_46432 = Jround(num(get(c2_46386, NM(2271), SITE(54720))));
(void)f5763(s2_46381, Value((-b_46432)), TX(3303));
(void)({ const Value t86139 = lines7_46409; ({ const Value t86140[] = {glue({TX(3209), broke_46408, TX(3464), ({ const Value t86141[] = {Value(b_46432)}; call(G.money_5707, undefined, t86141, uint32_t(1)); }), TX(3465)})}; invoke(t86139, NM(2), SITE(54721), t86140, uint32_t(1)); }); });
}
}
(void)({ const Value t86142[] = {s2_46381, (theirs2_46385 ? glue({TX(3466), ({ const Value t86143[] = {get(c2_46386, NM(495), SITE(54722))}; call(G.a_5736, undefined, t86143, uint32_t(1)); }), TX(3467)}) : glue({get(({ Value t86144 = G.RIVALS_5771; element(t86144, get(j_46384, NM(1913), SITE(54723))); }), NM(126), SITE(54724)), TX(3468), get(j_46384, NM(478), SITE(54725)), TX(2883)})), TX(3030)}; call(G.note_5784, undefined, t86142, uint32_t(3)); });
}
}
}
}
if ((!theirs2_46385 && !short2_46394)) {
{
Value t_46433 = ({ const Value t86145 = G.W8_5973; ({ const Value t86146[] = {s2_46381, c2_46386}; invoke(t86145, NM(446), SITE(54726), t86146, uint32_t(2)); }); });
if (truthy(t_46433)) {
(void)({ const Value t86147 = lines7_46409; ({ const Value t86148[] = {t_46433}; invoke(t86147, NM(2), SITE(54727), t86148, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86149 = broke_46408; !truthy(t86149) ? t86149 : Value(!theirs2_46385); }))) {
{
(void)f5763(s2_46381, Value((-G.TOW3_5767)), TX(3303));
(void)({ const Value t86150 = lines7_46409; ({ const Value t86151[] = {glue({({ const Value t86152 = fell_46407; truthy(t86152) ? t86152 : glue({TX(3209), broke_46408, TX(3469)}); }), TX(3470), ({ const Value t86153[] = {Value(G.TOW3_5767)}; call(G.money_5707, undefined, t86153, uint32_t(1)); }), TX(2883)})}; invoke(t86150, NM(2), SITE(54728), t86151, uint32_t(1)); }); });
if (!truthy(fell_46407)) {
(void)({ const Value t86154[] = {s2_46381, glue({TX(3209), broke_46408, TX(2937), ({ const Value t86155[] = {get(c2_46386, NM(495), SITE(54729))}; call(G.the_5728, undefined, t86155, uint32_t(1)); }), TX(3471), ({ const Value t86156[] = {Value(G.TOW3_5767)}; call(G.money_5707, undefined, t86156, uint32_t(1)); }), TX(3472)}), TX(3030)}; call(G.note_5784, undefined, t86154, uint32_t(3)); });
}
}
}
bool dog3_46413 = less(get(get(s2_46381, NM(2143), SITE(54730)), NM(2312), SITE(54731)), Value(0.0), 1);
if ((((!truthy(j_46384) && !truthy(broke_46408)) && !short2_46394) && !truthy(at19_46389))) {
{
Value named_46434 = ({ const Value t86157 = news2_46411; ({ const Value t86158[] = {Value(function(w5812, "", 1, {}, 2))}; invoke(t86157, NM(208), SITE(54732), t86158, uint32_t(1)); }); });
if (truthy(named_46434)) {
(void)({ const Value t86159[] = {s2_46381, glue({({ const Value t86160[] = {get(c2_46386, NM(495), SITE(54733)), TX(3431), TX(3432)}; call(G.by2_5735, undefined, t86160, uint32_t(3)); }), TX(67), Value(Jround(num(way4_46401))), TX(3473), get(named_46434, NM(174), SITE(54734))}), TX(3061)}; call(G.note_5784, undefined, t86159, uint32_t(3)); });
} else {
if (truthy(({ const Value t86161[] = {s2_46381, Value(0.4)}; call(G.hit_5714, undefined, t86161, uint32_t(2)); }))) {
(void)({ const Value t86162[] = {s2_46381, ({ const Value t86163[] = {s2_46381, TX(3062), ({ Arr* t86164 = array(4); t86164->push(glue({TX(3474), ({ const Value t86165[] = {get(c2_46386, NM(495), SITE(54735))}; call(G.the_5728, undefined, t86165, uint32_t(1)); }), TX(3475), Value(Jround(num(way4_46401))), TX(3476)})); t86164->push(glue({Value(Jround(num(way4_46401))), TX(3477)})); t86164->push(glue({TX(3478), ({ const Value t86166[] = {get(c2_46386, NM(495), SITE(54736))}; call(G.The_5729, undefined, t86166, uint32_t(1)); }), TX(3479), ({ const Value t86167[] = {get(c2_46386, NM(495), SITE(54737)), TX(3480), TX(3481)}; call(G.by2_5735, undefined, t86167, uint32_t(3)); }), TX(2883)})); spread(t86164, ((dog3_46413 && !truthy(({ const Value t86168[] = {get(c2_46386, NM(495), SITE(54738))}; call(G.bikey_5732, undefined, t86168, uint32_t(1)); }))) ? listed({TX(3482), TX(3483)}) : Value(array()))); Value{t86164}; })}; call(G.say3_5716, undefined, t86163, uint32_t(3)); })}; call(G.note_5784, undefined, t86162, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t86170 = (((!short2_46394 && !truthy(broke_46408)) && !truthy(get(s2_46381, NM(244), SITE(54739)))) && less(get(trip4_46383, NM(2306), SITE(54740)), Value(1.0), 1)); !t86170 ? Value(t86170) : ({ const Value t86169[] = {s2_46381, Value(0.5)}; call(G.hit_5714, undefined, t86169, uint32_t(2)); }); }))) {
(void)f5792(s2_46381, c2_46386);
}
if ((((short2_46394 && !truthy(broke_46408)) && !truthy(bill_46403)) && !truthy(j_46384))) {
return undefined;
}
(void)({ const Value t86188 = made(SHAPE(931), {Value(1.0), get(c2_46386, NM(495), SITE(54741)), (truthy(({ const Value t86172 = j_46384; !truthy(t86172) ? t86172 : Value(!truthy(({ const Value t86171 = done2_46393; !truthy(t86171) ? t86171 : Value(!truthy(broke_46408)); }))); })) ? TX(3484) : (theirs2_46385 ? TX(3485) : (there2_46392 ? TX(3486) : TX(3487)))), ({ const Value t86173[] = {get(s2_46381, NM(2239), SITE(54742))}; call(G.added_5785, undefined, t86173, uint32_t(1)); }), ({ const Value t86174[] = {Value(far8_46387)}; call(G.r2_5704, undefined, t86174, uint32_t(1)); }), Value(Jround(num(way4_46401))), (truthy(({ const Value t86176 = j_46384; !truthy(t86176) ? t86176 : Value(!truthy(({ const Value t86175 = done2_46393; !truthy(t86175) ? t86175 : Value(!truthy(broke_46408)); }))); })) ? get(j_46384, NM(2297), SITE(54743)) : Value(0.0)), did_46388, feel0_46395, (theirs2_46385 ? null : get(c2_46386, NM(2186), SITE(54744))), news2_46411, lines7_46409, deed_46412, ({ const Value t86177 = get(c2_46386, NM(2149), SITE(54745)); truthy(t86177) ? t86177 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_46397 - f5767(c2_46386))))), Value((({ Value t86180 = ({ const Value t86178[] = {c2_46386}; call(G.feelAt_5839, undefined, t86178, uint32_t(1)); }); less(t86180, ({ const Value t86179[] = {made(SHAPE(932), {feel0_46395})}; call(G.feelAt_5839, undefined, t86179, uint32_t(1)); }), 1); }) && !theirs2_46385)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t86182; t86182 = ({ const Value t86187 = ({ Value t86186 = G.SITS4_5887; element(t86186, ({ Value t86184; t86184 = ({ const Value t86185 = get(s2_46381, NM(244), SITE(54746)); if (t86185.none()) goto L86183; get(t86185, NM(152), SITE(54747)); }); L86183: t86184; })); }); if (t86187.none()) goto L86181; get(t86187, NM(695), SITE(54748)); }); L86181: t86182; }), Value(1.0)))}); set(s2_46381, NM(2207), t86188, SITE(54749)); t86188; });
return undefined;
}
// function 175249
Value w5940(const Call& c) { (void)c;     Value p_46922 = c[0]; 
return Value((less(get(p_46922, NM(2381), SITE(56816)), Value(2.0), 1) || less(get(p_46922, NM(1136), SITE(56817)), Value(4.0), 0)));
}
// function 175417
Value w5970(const Call& c) { (void)c;     Value x_46994 = c[0]; Value y_46995 = c[1]; 
return Value(({ Value t88579 = ({ const Value t88575 = regex(TX(3970), ""); ({ const Value t88576[] = {x_46994}; invoke(t88575, NM(72), SITE(57127), t88576, uint32_t(1)); }); }); (num(t88579) - num(({ const Value t88577 = regex(TX(3970), ""); ({ const Value t88578[] = {y_46995}; invoke(t88577, NM(72), SITE(57128), t88578, uint32_t(1)); }); }))); }));
}
// function 175425
Value w5978(const Call& c) { (void)c;     Value x_47008 = c[0]; 
return element(x_47008, 1.0);
}
// at19 176524
Value f6030(Value id_47247, Value P15_47211) { 
return element(get(P15_47211, NM(81), SITE(57544)), id_47247);
}
// down3 177435
Value f6107(Value c2_47480, Value what_47481) { Globals& G = *now_; 
const Value t89666 = c2_47480; needObject(t89666); Value G22_47482 = get(t89666, NM(703), SITE(57891)); Value up6_47483 = ({ const Value t89667[] = {G22_47482}; call(G.heightFor_6045, undefined, t89667, uint32_t(1)); }); Value X_47484 = ({ const Value t89668[] = {get(G22_47482, NM(476), SITE(57892)), Value((num(get(G22_47482, NM(186), SITE(57893))) - 1.1)), add(get(G22_47482, NM(186), SITE(57894)), Value(1.1))}; call(G.clamp45_6038, undefined, t89668, uint32_t(3)); }); double d_47485 = (({ Value t89669 = get(G22_47482, NM(476), SITE(57895)); less(t89669, get(G22_47482, NM(186), SITE(57896)), 1); }) ? (-1.0) : 1.0); double y02_47486 = (num(add(up6_47483, get(G22_47482, NM(796), SITE(57897)))) - 0.03); double y12_47487 = 0.19; Value x_47488 = add(X_47484, Value((d_47485 * 0.66))); bool clu_47489 = equal(what_47481, TX(3006)); double s2_47490 = (equal(what_47481, TX(3005)) ? 1.0 : 0.0);
return made(SHAPE(1003), {what_47481, listed({add(X_47484, Value((d_47485 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t89670 = get(c2_47480, NM(1473), SITE(57898)); truthy(t89670) ? t89670 : get(c2_47480, NM(425), SITE(57899)); }), what_47481})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.92), TX(4242), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(650)}), listed({Value(3.8), TX(650)}), listed({Value(4.22), TX(4241)})}), Value(function(w6108, "at", 1, {Value(y02_47486), Value(y12_47487), c2_47480, x_47488, Value(d_47485), X_47484, up6_47483, G22_47482, Value(clu_47489)}, 0))});
}
// function 177521
Value w6134(const Call& c) { (void)c;   const Value x_47576 = c.fn->held_()[0]; const Value y_47574 = c.fn->held_()[1]; const bool old3_47573 = truthy(c.fn->held_()[2]); const Value i1_47559 = c.fn->held_()[3]; const Value i2_47560 = c.fn->held_()[4];  Value p_47580 = c[0]; 
(void)({ const Value t89826 = p_47580; ({ const Value t89827[] = {x_47576, Value(0.0), Value(function(w6135, "", 1, {y_47574}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t89826, NM(664), SITE(57973), t89827, uint32_t(6)); }); });
(void)({ const Value t89828 = p_47580; ({ const Value t89829[] = {x_47576, y_47574, Value(function(w6136, "", 1, {Value(old3_47573), i1_47559, i2_47560}, 2))}; invoke(t89828, NM(664), SITE(57974), t89829, uint32_t(3)); }); });
return undefined;
}
// function 178683
Value w6220(const Call& c) { (void)c;     Value q3_47884 = c[0]; 
return listed({get(q3_47884, NM(80), SITE(58344)), q3_47884});
}
// function 179678
Value w6313(const Call& c) { (void)c;   const Value s2_48048 = c.fn->held_()[0];  Value p2_48155 = c[0]; 
(void)({ const Value t91623 = p2_48155; ({ const Value t91624[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t91623, NM(239), SITE(58904), t91624, uint32_t(3)); }); });
(void)({ const Value t91627 = listed({listed({TX(4606), Value(0.0), Value(0.0)}), listed({TX(4607), Value(0.02), Value(0.28)}), listed({({ Value t91626 = listed({TX(4608), TX(4609), TX(4610), TX(4611)}); element(t91626, Jmod(num(({ const Value t91625 = get(s2_48048, NM(2448), SITE(58905)); truthy(t91625) ? t91625 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t91628[] = {Value(function(w6314, "", 1, {p2_48155}, 2))}; invoke(t91627, NM(21), SITE(58906), t91628, uint32_t(1)); }); });
return undefined;
}
// function 180977
Value w6426(const Call& c) { (void)c;     Value p2_48494 = c[0]; 
for (Walk t92405(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92405.next();) { Value a2_48495 = t92405.now();
(void)({ const Value t92406 = p2_48494; ({ const Value t92407[] = {listed({listed({Value((std::sin(num(a2_48495)) * 0.1)), Value((std::cos(num(a2_48495)) * 0.1))}), listed({Value((std::sin(num(a2_48495)) * 0.19)), Value((std::cos(num(a2_48495)) * 0.19))})}), TX(1877), Value(0.016)}; invoke(t92406, NM(117), SITE(59355), t92407, uint32_t(3)); }); });
}
return undefined;
}
// function 181087
Value w6471(const Call& c) { (void)c;     Value p3_48629 = c[0]; 
return ({ const Value t92620 = p3_48629; ({ const Value t92621[] = {Value(0.0), Value(0.28), Value(function(w6472, "", 1, {}, 2))}; invoke(t92620, NM(664), SITE(59521), t92621, uint32_t(3)); }); });
}
// view 181136
Value w6489(const Call& c) { (void)c;   const Value P15_48668 = c.fn->held_()[0];  Value t_48677 = c[0]; 
return (less(t_48677, Value(6.8), 0) ? listed({Value((num(get(P15_48668, NM(186), SITE(59579))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P15_48668, NM(186), SITE(59580))) - 0.1)), Value(1.25), Value(1.42)}));
}
// room6 181380
Value w6538(const Call& c) { Globals& G = *now_; (void)c;     Value x_48877 = c[0]; Value V5_48878 = c[1]; Value X_48879 = c[2]; Value w_48880 = c[3]; Value h4_48881 = c[4]; const Value t93068 = c[5]; needObject(t93068); Value G22_48882 = get(t93068, NM(703), SITE(59835)); Value high4_48883 = get(t93068, NM(227), SITE(59836)); Value wx_48884 = get(t93068, NM(2462), SITE(59837)); Value host5_48885 = get(t93068, NM(2415), SITE(59838)); Value t_48886 = get(t93068, NM(174), SITE(59839)); Value L5_48887 = get(t93068, NM(256), SITE(59840)); 
Value k_48888 = get(V5_48878, NM(152), SITE(59841)); Value y_48889 = get(V5_48878, NM(8), SITE(59842)); Value p_48890 = ({ const Value t93069[] = {x_48877, k_48888}; construct(G.Pen2_2405, t93069, uint32_t(2)); }); double l_48891 = (((-num(get(V5_48878, NM(331), SITE(59843)))) / num(k_48888)) - 0.1); double r4_48892 = ((l_48891 + (num(w_48880) / num(k_48888))) + 0.2); double W9_48893 = (r4_48892 - l_48891);
(void)({ const Value t93070 = TX(825); set(x_48877, NM(27), t93070, SITE(59844)); t93070; });
(void)({ const Value t93071 = x_48877; ({ const Value t93072[] = {Value(0.0), Value(0.0), w_48880, h4_48881}; invoke(t93071, NM(46), SITE(59845), t93072, uint32_t(4)); }); });
(void)({ const Value t93073 = p_48890; ({ const Value t93074[] = {({ const Value t93075[] = {Value(0.0)}; call(X_48879, undefined, t93075, uint32_t(1)); }), y_48889, Value(function(w6539, "", 1, {Value(l_48891), Value(W9_48893), high4_48883, Value(r4_48892), V5_48878, G22_48882, k_48888, wx_48884}, 2))}; invoke(t93073, NM(81), SITE(59846), t93074, uint32_t(3)); }); });
(void)({ const Value t93076 = x_48877; invoke(t93076, NM(35), SITE(59847), nullptr, uint32_t(0)); });
(void)({ const Value t93077 = x_48877; invoke(t93077, NM(119), SITE(59848), nullptr, uint32_t(0)); });
(void)({ const Value t93078 = x_48877; ({ const Value t93079[] = {({ const Value t93080[] = {wx_48884}; call(X_48879, undefined, t93080, uint32_t(1)); }), Value((num(y_48889) - (1.94 * num(k_48888)))), Value((0.8 * num(k_48888))), Value((0.82 * num(k_48888)))}; invoke(t93078, NM(120), SITE(59849), t93079, uint32_t(4)); }); });
(void)({ const Value t93081 = x_48877; invoke(t93081, NM(121), SITE(59850), nullptr, uint32_t(0)); });
if (truthy(L5_48887)) {
(void)({ Value t93084 = ({ const Value t93082[] = {get(host5_48885, NM(7), SITE(59851))}; call(X_48879, undefined, t93082, uint32_t(1)); }); f931(x_48877, t93084, y_48889, k_48888, ({ Obj* t93083 = object(6); copyInto(t93083, L5_48887); copyInto(t93083, host5_48885); t93083->put(NM(7), ({ 0.0; undefined; })); t93083->put(NM(256), ({ 0.0; undefined; })); t93083->put(NM(502), t_48886); t93083->put(NM(174), t_48886); Value{t93083}; })); });
}
(void)({ const Value t93085 = TX(4786); set(x_48877, NM(27), t93085, SITE(59852)); t93085; });
(void)({ const Value t93086 = x_48877; invoke(t93086, NM(119), SITE(59853), nullptr, uint32_t(0)); });
(void)({ const Value t93087 = x_48877; ({ const Value t93088[] = {({ const Value t93089[] = {add(wx_48884, Value(0.1))}; call(X_48879, undefined, t93089, uint32_t(1)); }), Value((num(y_48889) - (1.12 * num(k_48888))))}; invoke(t93087, NM(326), SITE(59854), t93088, uint32_t(2)); }); });
(void)({ const Value t93090 = x_48877; ({ const Value t93091[] = {({ const Value t93092[] = {add(wx_48884, Value(0.42))}; call(X_48879, undefined, t93092, uint32_t(1)); }), Value((num(y_48889) - (1.94 * num(k_48888))))}; invoke(t93090, NM(276), SITE(59855), t93091, uint32_t(2)); }); });
(void)({ const Value t93093 = x_48877; ({ const Value t93094[] = {({ const Value t93095[] = {add(wx_48884, Value(0.6))}; call(X_48879, undefined, t93095, uint32_t(1)); }), Value((num(y_48889) - (1.94 * num(k_48888))))}; invoke(t93093, NM(276), SITE(59856), t93094, uint32_t(2)); }); });
(void)({ const Value t93096 = x_48877; ({ const Value t93097[] = {({ const Value t93098[] = {add(wx_48884, Value(0.28))}; call(X_48879, undefined, t93098, uint32_t(1)); }), Value((num(y_48889) - (1.12 * num(k_48888))))}; invoke(t93096, NM(276), SITE(59857), t93097, uint32_t(2)); }); });
(void)({ const Value t93099 = x_48877; invoke(t93099, NM(204), SITE(59858), nullptr, uint32_t(0)); });
(void)({ const Value t93100 = x_48877; invoke(t93100, NM(40), SITE(59859), nullptr, uint32_t(0)); });
(void)({ const Value t93101 = p_48890; ({ const Value t93102[] = {({ const Value t93103[] = {Value(0.0)}; call(X_48879, undefined, t93103, uint32_t(1)); }), y_48889, Value(function(w6541, "", 1, {wx_48884, h4_48881, y_48889, k_48888, Value(l_48891), Value(W9_48893), Value(r4_48892), t_48886}, 2))}; invoke(t93101, NM(81), SITE(59860), t93102, uint32_t(3)); }); });
return undefined;
}
// worn3 184121
Value f6665(Value p_49416, Value G22_49417, Value m3_49418, Value t_49419) { Globals& G = *now_; 
Value L5_49420 = get(G22_49417, NM(1067), SITE(60357)); Value A3_49421 = ({ Value t94013 = G.ART2_708; element(t94013, get(G22_49417, NM(495), SITE(60358))); }); Value gl_49422 = get(A3_49421, NM(228), SITE(60359)); double low9_49423 = num((truthy(({ const Value t94024 = gl_49422; !truthy(t94024) ? t94024 : L5_49420; })) ? ({ const Value t94014 = global(NM(14), SITE(60360)); ({ Arr* t94015 = array(1); spread(t94015, ({ const Value t94022 = ({ const Value t94020 = ({ const Value t94018 = (truthy(({ const Value t94016 = global(NM(122), SITE(60361)); ({ const Value t94017[] = {gl_49422}; invoke(t94016, NM(785), SITE(60362), t94017, uint32_t(1)); }); })) ? gl_49422 : listed({gl_49422})); ({ const Value t94019[] = {Value(function(w6666, "", 1, {}, 2))}; invoke(t94018, NM(206), SITE(60363), t94019, uint32_t(1)); }); }); ({ const Value t94021[] = {Value(function(w6668, "", 1, {L5_49420}, 2))}; invoke(t94020, NM(70), SITE(60364), t94021, uint32_t(1)); }); }); ({ const Value t94023[] = {Value(function(w6669, "", 1, {}, 2))}; invoke(t94022, NM(16), SITE(60365), t94023, uint32_t(1)); }); })); const Value t94015r = invoke(t94014, NM(134), SITE(60366), t94015->a, uint32_t(t94015->n)); keep(t94015); t94015r; }); }) : Value(0.0)));
if (truthy(({ const Value t94030 = ({ const Value t94029 = ({ const Value t94028 = get(m3_49418, NM(390), SITE(60367)); !truthy(t94028) ? t94028 : ({ Value t94026; t94026 = ({ const Value t94027 = L5_49420; if (t94027.none()) goto L94025; get(t94027, NM(117), SITE(60368)); }); L94025: t94026; }); }); !truthy(t94029) ? t94029 : get(L5_49420, NM(61), SITE(60369)); }); !truthy(t94030) ? t94030 : get(G22_49417, NM(1137), SITE(60370)); }))) {
{
double y12_49428 = Jmin((low9_49423 - 0.03), (num(get(G22_49417, NM(227), SITE(60371))) * 0.66)); double y02_49430 = num(add(({ const Value t94031 = global(NM(14), SITE(60372)); ({ Arr* t94032 = array(1); spread(t94032, ({ const Value t94033 = listed({get(L5_49420, NM(117), SITE(60373)), get(L5_49420, NM(61), SITE(60374))}); ({ const Value t94034[] = {Value(function(w6672, "", 1, {}, 2))}; invoke(t94033, NM(16), SITE(60375), t94034, uint32_t(1)); }); })); const Value t94032r = invoke(t94031, NM(130), SITE(60376), t94032->a, uint32_t(t94032->n)); keep(t94032); t94032r; }); }), Value(0.015))); double N8_49431 = 8.0; Value a2_49432 = Value(array()); Value b_49433 = Value(array());
{ double n3_49442 = 0.0;
for (; (n3_49442 <= N8_49431); (n3_49442 = (n3_49442 + 1.0))) {
{
Value y_49443 = ({ const Value t94036[] = {Value(y02_49430), Value(y12_49428), Value((n3_49442 / N8_49431))}; call(G.mix29_6334, undefined, t94036, uint32_t(3)); });
(void)({ const Value t94037 = a2_49432; ({ const Value t94038[] = {listed({add(f6670(get(L5_49420, NM(117), SITE(60377)), y_49443), Value(0.012)), y_49443})}; invoke(t94037, NM(2), SITE(60378), t94038, uint32_t(1)); }); });
(void)({ const Value t94039 = b_49433; ({ const Value t94040[] = {listed({Value((num(f6670(get(L5_49420, NM(61), SITE(60379)), y_49443)) - 0.012)), y_49443})}; invoke(t94039, NM(1181), SITE(60380), t94040, uint32_t(1)); }); });
}
} }
(void)({ const Value t94041 = p_49416; ({ const Value t94042[] = {({ Arr* t94043 = array(2); spread(t94043, a2_49432); spread(t94043, b_49433); Value{t94043}; }), glue({TX(4851), Value((0.045 + (0.075 * num(get(m3_49418, NM(390), SITE(60381)))))), TX(22)}), Value(0.0)}; invoke(t94041, NM(124), SITE(60382), t94042, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t94044 = get(m3_49418, NM(2487), SITE(60383)); !truthy(t94044) ? t94044 : get(G22_49417, NM(1137), SITE(60384)); }))) {
(void)f6661(p_49416, G22_49417, get(m3_49418, NM(2487), SITE(60385)));
}
if (truthy(({ const Value t94045 = get(m3_49418, NM(1504), SITE(60386)); !truthy(t94045) ? t94045 : get(G22_49417, NM(1137), SITE(60387)); }))) {
{
Value a2_49444 = add(({ Value t94046 = get(get(G22_49417, NM(158), SITE(60388)), NM(7), SITE(60389)); add(t94046, get(get(G22_49417, NM(158), SITE(60390)), NM(61), SITE(60391))); }), Value(0.1)); double b_49445 = (({ Value t94047 = get(get(G22_49417, NM(149), SITE(60392)), NM(7), SITE(60393)); (num(t94047) - num(get(get(G22_49417, NM(149), SITE(60394)), NM(61), SITE(60395)))); }) - 0.1); Value y_49446 = get(G22_49417, NM(796), SITE(60396));
(void)({ const Value t94048 = p_49416; ({ const Value t94049[] = {a2_49444, Value((num(y_49446) - 0.045)), Value((b_49445 - num(a2_49444))), Value(0.05), TX(4852), Value(0.0)}; invoke(t94048, NM(61), SITE(60397), t94049, uint32_t(6)); }); });
(void)({ const Value t94050 = p_49416; ({ const Value t94051[] = {listed({listed({add(a2_49444, Value(0.06)), Value((num(y_49446) - 0.008))}), listed({Value((b_49445 - 0.1)), Value((num(y_49446) - 0.008))})}), TX(4853), Value(0.008)}; invoke(t94050, NM(117), SITE(60398), t94051, uint32_t(3)); }); });
{ double n3_49447 = 0.0;
for (; (n3_49447 < 6.0); (n3_49447 = (n3_49447 + 1.0))) {
{
Value x_49448 = ({ const Value t94053[] = {add(a2_49444, Value(0.1)), Value((b_49445 - 0.1)), Value((n3_49447 / 5.0))}; call(G.mix29_6334, undefined, t94053, uint32_t(3)); }); double d_49449 = (0.018 + (Jmod((n3_49447 * 7.0), 5.0) * 0.008));
(void)({ const Value t94054 = p_49416; ({ const Value t94055[] = {listed({listed({x_49448, Value((num(y_49446) - 0.04))}), listed({x_49448, Value(((num(y_49446) - 0.045) - d_49449))})}), TX(4852), Value(0.013)}; invoke(t94054, NM(117), SITE(60399), t94055, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t94056 = get(m3_49418, NM(1592), SITE(60400)); !truthy(t94056) ? t94056 : Value(!equal(get(G22_49417, NM(83), SITE(60401)), TX(772))); }))) {
{
(void)({ const Value t94057 = p_49416; ({ const Value t94058[] = {glue({TX(89), Value((num(get(G22_49417, NM(166), SITE(60402))) - 0.44)), TX(67), add(get(G22_49417, NM(796), SITE(60403)), Value(0.12)), TX(393), Value((num(get(G22_49417, NM(166), SITE(60404))) - 0.42)), TX(67), get(G22_49417, NM(796), SITE(60405)), TX(67), Value((num(get(G22_49417, NM(166), SITE(60406))) - 0.45)), TX(67), Value((num(get(G22_49417, NM(796), SITE(60407))) - 0.06)), TX(473), Value((num(get(G22_49417, NM(166), SITE(60408))) - 0.4)), TX(67), Value((num(get(G22_49417, NM(796), SITE(60409))) - 0.06)), TX(393), Value((num(get(G22_49417, NM(166), SITE(60410))) - 0.39)), TX(67), get(G22_49417, NM(796), SITE(60411)), TX(67), Value((num(get(G22_49417, NM(166), SITE(60412))) - 0.41)), TX(67), add(get(G22_49417, NM(796), SITE(60413)), Value(0.12)), TX(4007)}), TX(4854), Value(0.0)}; invoke(t94057, NM(550), SITE(60414), t94058, uint32_t(3)); }); });
double f3_49450 = Jmod((num(t_49419) * 0.23), 1.0);
if ((f3_49450 < 0.3)) {
(void)({ const Value t94059 = p_49416; ({ const Value t94060[] = {Value((num(get(G22_49417, NM(166), SITE(60415))) - 0.42)), ({ const Value t94061[] = {Value((num(get(G22_49417, NM(796), SITE(60416))) - 0.07)), Value(0.02), Value(Jpow((f3_49450 / 0.3), 2.0))}; call(G.mix29_6334, undefined, t94061, uint32_t(3)); }), Value(0.008), TX(4855), Value(0.0)}; invoke(t94059, NM(171), SITE(60417), t94060, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_49418, NM(2488), SITE(60418)))) {
{
Value e_49451 = ({ const Value t94062[] = {G22_49417}; call(G.pipe5_6340, undefined, t94062, uint32_t(1)); });
(void)({ const Value t94063 = p_49416; ({ const Value t94064[] = {Value((num(get(e_49451, NM(7), SITE(60419))) - 0.02)), get(e_49451, NM(8), SITE(60420)), Value(0.018), Value(0.034), TX(4856), Value(0.0)}; invoke(t94063, NM(549), SITE(60421), t94064, uint32_t(6)); }); });
(void)({ const Value t94065 = p_49416; ({ const Value t94066[] = {glue({TX(89), Value((num(get(e_49451, NM(7), SITE(60422))) - 0.02)), TX(67), add(get(e_49451, NM(8), SITE(60423)), Value(0.03)), TX(393), add(get(e_49451, NM(7), SITE(60424)), Value(0.16)), TX(67), add(get(e_49451, NM(8), SITE(60425)), Value(0.16)), TX(67), add(get(e_49451, NM(7), SITE(60426)), Value(0.3)), TX(67), add(get(e_49451, NM(8), SITE(60427)), Value(0.06)), TX(473), add(get(e_49451, NM(7), SITE(60428)), Value(0.3)), TX(67), Value((num(get(e_49451, NM(8), SITE(60429))) - 0.02)), TX(4007)}), TX(4857), Value(0.0)}; invoke(t94065, NM(550), SITE(60430), t94066, uint32_t(3)); }); });
(void)({ const Value t94067 = p_49416; ({ const Value t94068[] = {listed({listed({Value((num(get(e_49451, NM(7), SITE(60431))) - 0.02)), Value((num(get(e_49451, NM(8), SITE(60432))) - 0.034))}), listed({Value((num(get(e_49451, NM(7), SITE(60433))) - 0.025)), Value((num(get(e_49451, NM(8), SITE(60434))) - 0.058))})}), TX(4858), Value(0.012)}; invoke(t94067, NM(117), SITE(60435), t94068, uint32_t(3)); }); });
(void)({ const Value t94069 = p_49416; ({ const Value t94070[] = {Value((num(get(e_49451, NM(7), SITE(60436))) - 0.012)), add(get(e_49451, NM(8), SITE(60437)), Value(0.008)), Value(0.007), TX(4859), Value(0.0)}; invoke(t94069, NM(171), SITE(60438), t94070, uint32_t(5)); }); });
}
}
return undefined;
}
// hand4 188947
Value f6775(Value p_49889, Value kind3_49890, Value a2_49891, Value b_49892, Value rot_49893, double s2_49894, Value o_49895) { if (missing(o_49895)) o_49895 = Value(object()); 
Value k_49896 = ({ const Value t94991 = get(o_49895, NM(284), SITE(61185)); truthy(t94991) ? t94991 : TX(4449); }); Value dir_49897 = ({ const Value t94992 = get(o_49895, NM(370), SITE(61186)); truthy(t94992) ? t94992 : Value(1.0); }); double w_49898 = 0.0225;
(void)({ const Value t94993 = p_49889; ({ const Value t94994[] = {a2_49891, b_49892, Value(function(w6779, "", 1, {kind3_49890, k_49896, o_49895, Value(w_49898), p_49889}, 2)), rot_49893, Value((s2_49894 * num(dir_49897))), Value(s2_49894)}; invoke(t94993, NM(664), SITE(61187), t94994, uint32_t(6)); }); });
return undefined;
}
// nail 188948
Value f6777(Value x_49904, Value y_49905, Value p_49889) { 
return ({ const Value t94997 = p_49889; ({ const Value t94998[] = {x_49904, y_49905, Value(0.0062), Value(0.005), TX(5014), Value(0.0)}; invoke(t94997, NM(549), SITE(61189), t94998, uint32_t(6)); }); });
}
// fuelOn 196054
Value f6867() { Globals& G = *now_; 
if ((less(get(get(G.host4_6742, NM(219), SITE(62401)), NM(2585), SITE(62402)), Value(0.0), 2) && less(get(get(G.host4_6742, NM(219), SITE(62403)), NM(1991), SITE(62404)), Value(2.0), 0))) {
return ({ const Value t96201 = G.host4_6742; ({ const Value t96202[] = {TX(54), made(SHAPE(1226), {Value(Jmin(10.0, num(get(get(get(G.S43_6761, NM(1137), SITE(62405)), NM(775), SITE(62406)), NM(130), SITE(62407)))))})}; invoke(t96201, NM(2528), SITE(62408), t96202, uint32_t(2)); }); });
}
(void)({ Value t96205 = G.tour_7079; ({ const bool t96204 = ({ const bool t96203 = true; set(G.tour_7079, NM(2586), Value(t96203), SITE(62409)); t96203; }); set(t96205, NM(774), Value(t96204), SITE(62410)); t96204; }); });
(void)({ const Value t96206[] = {Value(15.0)}; call(G.buzz_6800, undefined, t96206, uint32_t(1)); });
if (less(get(G.HUD_71, NM(551), SITE(62411)), Value(2.0), 1)) {
{
(void)({ const Value t96207 = get(G.body2_6735, NM(18), SITE(62412)); ({ const Value t96208[] = {TX(3231)}; invoke(t96207, NM(307), SITE(62413), t96208, uint32_t(1)); }); });
(void)({ const Value t96209[] = {G.tellT_7081}; call(global(NM(1327), SITE(62414)), undefined, t96209, uint32_t(1)); });
(void)(G.tellT_7081 = ({ const Value t96210[] = {Value(function(w6868, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62415)), undefined, t96210, uint32_t(2)); }));
}
}
return undefined;
}
// dynoGrid 114
Value w6953(const Call& c) { (void)c;     Value idle5_50420 = c[0]; Value redline_50421 = c[1]; Value t97685 = c[2]; if (t97685.undef()) t97685 = Value(1.0); Value limiter_50422 = t97685; Value t97686 = c[3]; if (t97686.undef()) t97686 = Value(22.0); Value n3_50423 = t97686; 
double a2_50424 = ({ double t97687 = (num(idle5_50420) * 1.3); Jmax(t97687, (num(redline_50421) * 0.2)); }); double b_50425 = (num(redline_50421) * Jmax(1.0, Jmin(num(limiter_50422), 1.2)));
return ({ const Value t97688 = global(NM(122), SITE(64064)); ({ const Value t97689[] = {made(SHAPE(6), {n3_50423}), Value(function(w6954, "", 2, {Value(a2_50424), Value(b_50425), n3_50423}, 2))}; invoke(t97688, NM(123), SITE(64065), t97689, uint32_t(2)); }); });
}
// function 464
Value w6980(const Call& c) { (void)c;   const Value d_50498 = c.fn->held_()[0];  Value k_50499 = c[0]; 
return ({ const Value t98036 = get(d_50498, NM(0), SITE(64450)); ({ const Value t98037[] = {Value(function(w6981, "", 3, {k_50499, d_50498}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t98036, NM(132), SITE(64451), t98037, uint32_t(2)); }); });
}
// flanks 912
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value w_50780 = c[0]; 
return (truthy(get(G.HUD_71, NM(551), SITE(64926))) ? listed({Value(0.0), Value(0.0)}) : listed({({ const Value t98617[] = {w_50780}; call(G.flank_109, undefined, t98617, uint32_t(1)); }), (truthy(({ const Value t98619 = get(G.low_68, NM(2568), SITE(64925)); !truthy(t98619) ? t98619 : Value(!truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t98618[] = {w_50780}; call(G.flank_109, undefined, t98618, uint32_t(1)); }))}));
}
// function 3507
Value w7322(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value p_52427 = c.fn->held_()[2]; const Value N8_52432 = c.fn->held_()[3];  Value f3_52435 = c[0]; Value i_52436 = c[1]; 
const Value t102569 = listOf(element(get(self, NM(1253), SITE(67559)), i_52436)); Value X_52437 = element(t102569, 0.0); Value y_52438 = element(t102569, 1.0); Value d_52439 = element(t102569, 2.0); Value w_52440 = ({ const Value t102570[] = {Value((num(d_52439) * (134.0 - (88.0 * num(({ const Value t102571[] = {f3_52435, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t102571, uint32_t(3)); }))))))}; call(clk2_51199, undefined, t102570, uint32_t(1)); }); double c2_52441 = std::cos(num(w_52440)); double s2_52442 = std::sin(num(w_52440));
(void)({ const Value t102572 = p_52427; ({ const Value t102573[] = {N8_52432, Value(1.9), add(X_52437, Value((c2_52441 * 17.0))), add(y_52438, Value((s2_52442 * 17.0))), add(X_52437, Value((c2_52441 * 31.5))), add(y_52438, Value((s2_52442 * 31.5)))}; invoke(t102572, NM(49), SITE(67560), t102573, uint32_t(6)); }); });
return undefined;
}
// pos 6248
Value w7533(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53616 = c[0]; Value r4_53617 = c[1]; 
Value f3_53618 = ({ const Value t105647[] = {Value((num(r4_53617) / num(get(S44_53616, NM(130), SITE(69534)))))}; call(G.clamp2_136, undefined, t105647, uint32_t(1)); });
return listed({add(({ const Value t105648 = self; ({ const Value t105649[] = {f3_53618}; invoke(t105648, NM(477), SITE(69535), t105649, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t105650 = self; ({ const Value t105651[] = {f3_53618}; invoke(t105650, NM(560), SITE(69536), t105651, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// pos 6670
Value w7587(const Call& c) { (void)c; Value self = c.self;    Value S44_53818 = c[0]; Value r4_53819 = c[1]; Value now4_53820 = c[2]; 
const Value t106263 = listOf(({ const Value t106261 = self; ({ const Value t106262[] = {S44_53818, r4_53819, now4_53820}; invoke(t106261, NM(560), SITE(69940), t106262, uint32_t(3)); }); })); Value a2_53821 = element(t106263, 0.0); Value y_53822 = element(t106263, 1.0);
return ((std::fabs(num(a2_53821)) > 1.3) ? null : listed({Value(6.0), y_53822, Value(1.0), Value(0.0)}));
}
// live 6674
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53823 = c[0]; Value S44_53824 = c[1]; Value D11_53825 = c[2]; Value v_53826 = c[3]; 
Value x_53827 = get(p_53823, NM(7), SITE(69941));
(void)({ const Value t106264 = x_53827; invoke(t106264, NM(35), SITE(69942), nullptr, uint32_t(0)); });
(void)({ const Value t106265 = x_53827; invoke(t106265, NM(119), SITE(69943), nullptr, uint32_t(0)); });
(void)({ const Value t106266 = x_53827; ({ const Value t106267[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t106266, NM(120), SITE(69944), t106267, uint32_t(4)); }); });
(void)({ const Value t106268 = x_53827; invoke(t106268, NM(121), SITE(69945), nullptr, uint32_t(0)); });
(void)({ const Value t106269 = p_53823; ({ const Value t106270[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t106271 = p_53823; ({ const Value t106272[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6636), TX(5866), TX(6637), TX(5866), TX(6636)}; invoke(t106271, NM(335), SITE(69946), t106272, uint32_t(9)); }); })}; invoke(t106269, NM(120), SITE(69947), t106270, uint32_t(5)); }); });
{ double q2_53828 = 0.0;
for (; ({ double t106275 = q2_53828; less(Value(t106275), add(get(S44_53824, NM(130), SITE(69949)), Value(1.0)), 2); }); (void)(q2_53828 = ({ double t106273 = q2_53828; (t106273 + (num(get(S44_53824, NM(2755), SITE(69948))) / 5.0)); }))) {
{
const Value t106278 = listOf(({ const Value t106276 = self; ({ const Value t106277[] = {S44_53824, Value(q2_53828), get(v_53826, NM(0), SITE(69950))}; invoke(t106276, NM(560), SITE(69951), t106277, uint32_t(3)); }); })); Value a2_53829 = element(t106278, 0.0); Value y_53830 = element(t106278, 1.0);
if ((std::fabs(num(a2_53829)) > 1.4)) {
continue;
}
double c2_53831 = std::cos(num(a2_53829)); bool b_53832 = (Jmod(Jround(({ double t106279 = q2_53828; (t106279 / (num(get(S44_53824, NM(2755), SITE(69952))) / 5.0)); })), 5.0) == 0.0); bool red_53833 = ({ double t106280 = q2_53828; (t106280 >= (num(get(S44_53824, NM(24), SITE(69953))) - 1.0)); });
(void)({ const double t106281 = (0.25 + (0.75 * c2_53831)); set(x_53827, NM(30), Value(t106281), SITE(69954)); t106281; });
(void)({ const Value t106282 = p_53823; ({ const Value t106283[] = {Value((-83.0)), Value((num(y_53830) - (1.4 * c2_53831))), Value((b_53832 ? 22.0 : 11.0)), Value((2.8 * c2_53831)), (red_53833 ? TX(5856) : TX(6634))}; invoke(t106282, NM(120), SITE(69955), t106283, uint32_t(5)); }); });
if ((b_53832 && (((c2_53831 * 34.0) * num(get(p_53823, NM(152), SITE(69956)))) > 9.0))) {
{
(void)({ const Value t106284 = x_53827; invoke(t106284, NM(35), SITE(69957), nullptr, uint32_t(0)); });
(void)({ const Value t106285 = x_53827; ({ const Value t106286[] = {Value((-16.0)), y_53830}; invoke(t106285, NM(187), SITE(69958), t106286, uint32_t(2)); }); });
(void)({ const Value t106287 = x_53827; ({ const Value t106288[] = {Value(1.0), Value(c2_53831)}; invoke(t106287, NM(188), SITE(69959), t106288, uint32_t(2)); }); });
(void)({ const Value t106289 = p_53823; ({ const Value t106290[] = {Value(({ double t106291 = q2_53828; (t106291 / num(get(S44_53824, NM(2735), SITE(69960)))); })), Value(0.0), Value(0.0), Value(34.0), (red_53833 ? TX(6635) : TX(6634)), ({ Obj* t106292 = object(2); copyInto(t106292, G.SANS_166); t106292->put(NM(1960), Value(46.0)); Value{t106292}; })}; invoke(t106289, NM(2732), SITE(69961), t106290, uint32_t(6)); }); });
(void)({ const Value t106293 = x_53827; invoke(t106293, NM(40), SITE(69962), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t106294 = 1.0; set(x_53827, NM(30), Value(t106294), SITE(69963)); t106294; });
(void)({ const Value t106295 = x_53827; invoke(t106295, NM(40), SITE(69964), nullptr, uint32_t(0)); });
(void)({ const Value t106296 = p_53823; ({ const Value t106297[] = {TX(5745), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t106296, NM(49), SITE(69965), t106297, uint32_t(6)); }); });
(void)({ const Value t106298 = p_53823; ({ const Value t106299[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5745)}; invoke(t106298, NM(581), SITE(69966), t106299, uint32_t(3)); }); });
(void)({ const Value t106300 = p_53823; ({ const Value t106301[] = {get(v_53826, NM(38), SITE(69967)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t106302 = v_53826; ({ const Value t106303[] = {TX(6634), TX(6633)}; invoke(t106302, NM(190), SITE(69968), t106303, uint32_t(2)); }); }), ({ Obj* t106304 = object(2); copyInto(t106304, G.SANS_166); t106304->put(NM(1960), Value(40.0)); Value{t106304}; })}; invoke(t106300, NM(2732), SITE(69969), t106301, uint32_t(6)); }); });
(void)({ const Value t106305 = p_53823; ({ const Value t106306[] = {get(v_53826, NM(1110), SITE(69970)), Value(73.0), Value((-2.0)), Value(20.0), TX(6634), ({ Obj* t106307 = object(2); copyInto(t106307, G.SANS_166); t106307->put(NM(1960), Value(52.0)); Value{t106307}; })}; invoke(t106305, NM(2732), SITE(69971), t106306, uint32_t(6)); }); });
(void)({ const Value t106308 = p_53823; ({ const Value t106309[] = {get(v_53826, NM(2740), SITE(69972)), Value(73.0), Value(18.0), Value(8.6), TX(6149), made(SHAPE(1299), {Value(50.0)})}; invoke(t106308, NM(39), SITE(69973), t106309, uint32_t(6)); }); });
return undefined;
}
// back 6755
Value w7597(const Call& c) { (void)c;     Value p_53858 = c[0]; Value S44_53859 = c[1]; Value D11_53860 = c[2]; 
(void)({ const Value t106373 = p_53858; ({ const Value t106374[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6653), TX(6654), Value(21.0)}; invoke(t106373, NM(53), SITE(70016), t106374, uint32_t(8)); }); });
(void)({ const Value t106375 = p_53858; ({ const Value t106376[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6655), Value(1.2)}; invoke(t106375, NM(476), SITE(70017), t106376, uint32_t(8)); }); });
for (Walk t106377(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t106377.next();) { const Value t106378 = listOf(t106377.now()); Value l_53863 = element(t106378, 0.0); Value w_53864 = element(t106378, 1.0);
{
(void)({ const Value t106379 = p_53858; ({ const Value t106380[] = {l_53863, Value((-72.0)), w_53864, Value(144.0), Value(9.0), TX(6656), TX(6657), Value(1.4)}; invoke(t106379, NM(476), SITE(70018), t106380, uint32_t(8)); }); });
(void)({ const Value t106381 = p_53858; ({ const Value t106382[] = {add(l_53863, Value(5.0)), Value((-67.0)), Value((num(w_53864) - 10.0)), Value(134.0), Value(14.0), ({ const Value t106383 = p_53858; ({ const Value t106384[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6658), TX(6659), TX(6658)}; invoke(t106383, NM(335), SITE(70019), t106384, uint32_t(7)); }); }), TX(6660)}; invoke(t106381, NM(476), SITE(70020), t106382, uint32_t(7)); }); });
(void)({ const Value t106385 = get(p_53858, NM(7), SITE(70021)); invoke(t106385, NM(35), SITE(70022), nullptr, uint32_t(0)); });
(void)({ const Value t106386 = get(p_53858, NM(7), SITE(70023)); invoke(t106386, NM(121), SITE(70024), nullptr, uint32_t(0)); });
(void)({ const double t106387 = 0.35; set(get(p_53858, NM(7), SITE(70025)), NM(30), Value(t106387), SITE(70026)); t106387; });
{ double y_53865 = (-66.0);
for (; (y_53865 < 67.0); (void)(y_53865 = (y_53865 + 2.4))) {
(void)({ const Value t106389 = p_53858; ({ const Value t106390[] = {l_53863, Value(y_53865), w_53864, Value(0.8), TX(15)}; invoke(t106389, NM(120), SITE(70027), t106390, uint32_t(5)); }); });
} }
(void)({ const Value t106391 = get(p_53858, NM(7), SITE(70028)); invoke(t106391, NM(40), SITE(70029), nullptr, uint32_t(0)); });
}
}
double n3_53861 = ({ Value t106392 = get(S44_53859, NM(130), SITE(70030)); (num(t106392) / num(get(S44_53859, NM(2755), SITE(70031)))); }); double e_53862 = ((((108.0 / n3_53861) * num(get(p_53858, NM(152), SITE(70032)))) < 9.6) ? 2.0 : 1.0);
{ double i_53866 = 0.0;
for (; (i_53866 <= n3_53861); (void)(i_53866 = (i_53866 + e_53862))) {
(void)({ const Value t106394 = p_53858; ({ const Value t106395[] = {Value(toStr(Value(({ double t106397 = ({ double t106396 = i_53866; (t106396 * num(get(S44_53859, NM(2755), SITE(70033)))); }); (t106397 / num(get(S44_53859, NM(2735), SITE(70034)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_53866) / n3_53861))), Value(8.4), (({ double t106399 = ({ double t106398 = i_53866; (t106398 * num(get(S44_53859, NM(2755), SITE(70035)))); }); less(Value(t106399), get(S44_53859, NM(24), SITE(70036)), 3); }) ? TX(6661) : TX(6662)), made(SHAPE(1373), {TX(5979), Value(700.0), TX(9)})}; invoke(t106394, NM(39), SITE(70037), t106395, uint32_t(6)); }); });
} }
(void)({ const Value t106400 = TX(6663); set(get(p_53858, NM(7), SITE(70038)), NM(289), t106400, SITE(70039)); t106400; });
(void)({ const double t106401 = 1.0; set(get(p_53858, NM(7), SITE(70040)), NM(290), Value(t106401), SITE(70041)); t106401; });
(void)({ const Value t106402 = get(p_53858, NM(7), SITE(70042)); ({ const Value t106403[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t106402, NM(637), SITE(70043), t106403, uint32_t(4)); }); });
(void)({ const Value t106404 = p_53858; ({ const Value t106405[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t106406 = get(S44_53859, NM(24), SITE(70044)); (num(t106406) / num(get(S44_53859, NM(130), SITE(70045)))); })))), TX(6661)}; invoke(t106404, NM(120), SITE(70046), t106405, uint32_t(5)); }); });
return undefined;
}
// pos 6831
Value w7604(const Call& c) { (void)c; Value self = c.self;    Value S44_53894 = c[0]; Value r4_53895 = c[1]; Value now4_53896 = c[2]; 
const Value t106506 = listOf(({ const Value t106504 = self; ({ const Value t106505[] = {S44_53894, r4_53895, now4_53896}; invoke(t106504, NM(876), SITE(70114), t106505, uint32_t(3)); }); })); Value a2_53897 = element(t106506, 0.0); Value x_53898 = element(t106506, 1.0);
return ((std::fabs(num(a2_53897)) > 0.95) ? null : listed({x_53898, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// S2 9033
Value w7864(const Call& c) { (void)c;     Value t_55064 = c[0]; 
return Value(({ double t109355 = (num(t_55064) * num(t_55064)); (t109355 * (3.0 - (2.0 * num(t_55064)))); }));
}
// place 9697
Value w7901(const Call& c) { (void)c;     Value g_55200 = c[0]; 
double a2_55201 = (num(g_55200) * num(g_55200));
return Value((((0.21 * Jsign(num(g_55200))) * a2_55201) / (a2_55201 + 1.35)));
}
// function 10693
Value w7995(const Call& c) { (void)c;   const double k_55825 = num(c.fn->held_()[0]);  Value v_55826 = c[0]; 
return Value((num(v_55826) * k_55825));
}
// end 10738
Value w8002(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55849 = c[0]; Value w_55850 = c[1]; Value h4_55851 = c[2]; 
(void)({ const Value t110780 = P15_55849; ({ const Value t110781[] = {({ const Value t110782[] = {Value((-4.0)), Value((-4.0)), add(w_55850, Value(4.0)), add(h4_55851, Value(4.0))}; call(G.bx_400, undefined, t110782, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t110780, NM(116), SITE(73825), t110781, uint32_t(2)); }); });
Value d_55852 = ({ const Value t110783[] = {Value((num(w_55850) / 2.0)), Value((num(h4_55851) * 0.45)), Value(14.5), Value(17.5)}; call(G.ov_401, undefined, t110783, uint32_t(4)); });
(void)({ const Value t110784 = P15_55849; ({ const Value t110785[] = {d_55852, G.HOG_408}; invoke(t110784, NM(116), SITE(73826), t110785, uint32_t(2)); }); });
(void)({ const Value t110786 = P15_55849; ({ const Value t110787[] = {d_55852, Value(6.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t110786, NM(127), SITE(73827), t110787, uint32_t(4)); }); });
(void)({ const Value t110788 = P15_55849; ({ const Value t110789[] = {glue({TX(89), Value((num(w_55850) / 2.0)), TX(6912), Value((num(w_55850) / 2.0)), TX(6913)}), Value(1.6), TX(70), Value(0.4)}; invoke(t110788, NM(117), SITE(73828), t110789, uint32_t(4)); }); });
(void)({ const Value t110790 = P15_55849; ({ const Value t110791[] = {glue({TX(89), Value((num(w_55850) / 2.0)), TX(6914)}), Value(1.8), listed({Value(176.0), Value(108.0), Value(102.0)}), Value(1.0)}; invoke(t110790, NM(117), SITE(73829), t110791, uint32_t(4)); }); });
{ double e_55853 = 1.0;
for (; (e_55853 < 4.0); (e_55853 = (e_55853 + 1.0))) {
(void)({ const Value t110793 = P15_55849; ({ const Value t110794[] = {glue({TX(89), Value(((num(w_55850) * e_55853) / 4.0)), TX(6915), Value(((num(w_55850) * e_55853) / 4.0)), TX(1), add(h4_55851, Value(2.0))}), Value(1.6), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110793, NM(117), SITE(73830), t110794, uint32_t(4)); }); });
} }
(void)({ const Value t110795 = P15_55849; ({ const Value t110796[] = {glue({TX(122), Value((num(h4_55851) * 0.5)), TX(69), w_55850, TX(1), Value((num(h4_55851) * 0.5))}), Value(1.6), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110795, NM(117), SITE(73831), t110796, uint32_t(4)); }); });
(void)({ const Value t110797 = P15_55849; ({ const Value t110798[] = {({ const Value t110799[] = {Value((num(w_55850) / 2.0)), Value((num(h4_55851) / 2.0)), Value(((num(w_55850) / 2.0) - 1.6)), Value(((num(h4_55851) / 2.0) - 1.6))}; call(G.ov_401, undefined, t110799, uint32_t(4)); }), Value(3.4), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110797, NM(117), SITE(73832), t110798, uint32_t(4)); }); });
return undefined;
}
// back 11638
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56210 = c[0]; 
Value d_56211 = ({ const Value t111444[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111444, uint32_t(7)); });
(void)({ const Value t111445 = P15_56210; ({ const Value t111446[] = {d_56211, Value(0.6), TX(123), Value(0.8)}; invoke(t111445, NM(117), SITE(74019), t111446, uint32_t(4)); }); });
for (Walk t111447(listed({Value(80.0), Value(84.0), Value(88.0)})); t111447.next();) { Value y_56212 = t111447.now();
for (Walk t111448(listed({Value(6.0), Value(13.5), Value(21.0)})); t111448.next();) { Value x_56213 = t111448.now();
(void)({ const Value t111449 = P15_56210; ({ const Value t111450[] = {({ const Value t111451[] = {Value((num(x_56213) - 2.8)), y_56212, add(x_56213, Value(2.8)), add(y_56212, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111451, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111449, NM(129), SITE(74020), t111450, uint32_t(3)); }); });
}
}
(void)({ const Value t111452 = P15_56210; ({ const Value t111453[] = {({ const Value t111454[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111454, uint32_t(5)); }), TX(116)}; invoke(t111452, NM(116), SITE(74021), t111453, uint32_t(2)); }); });
(void)({ const Value t111455[] = {P15_56210, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7230, undefined, t111455, uint32_t(6)); });
(void)({ const Value t111456 = P15_56210; ({ const Value t111457[] = {({ const Value t111458[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111458, uint32_t(5)); }), TX(116)}; invoke(t111456, NM(129), SITE(74022), t111457, uint32_t(2)); }); });
return undefined;
}
// nose 11679
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56216 = c[0]; 
(void)f97(P15_56216, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111495 = P15_56216; ({ const Value t111496[] = {({ const Value t111497[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111497, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111495, NM(128), SITE(74035), t111496, uint32_t(4)); }); });
(void)({ const Value t111498 = P15_56216; ({ const Value t111499[] = {TX(143), TX(6950)}; invoke(t111498, NM(133), SITE(74036), t111499, uint32_t(2)); }); });
Value d_56217 = ({ const Value t111500[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111500, uint32_t(7)); });
(void)({ const Value t111501[] = {P15_56216, d_56217, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111501, uint32_t(4)); });
(void)({ const Value t111502[] = {P15_56216, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111502, uint32_t(6)); });
(void)({ const Value t111503[] = {P15_56216, ({ const Value t111504[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111504, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111503, uint32_t(4)); });
(void)({ const Value t111505 = P15_56216; ({ const Value t111506[] = {({ const Value t111507[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111507, uint32_t(4)); }), TX(70)}; invoke(t111505, NM(129), SITE(74037), t111506, uint32_t(2)); }); });
(void)f107(P15_56216, 66.0, 32.0, 3.5);
return undefined;
}
// nose 12056
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56273 = c[0]; 
(void)({ Value t111845 = ({ const Value t111844[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_444, undefined, t111844, uint32_t(4)); }); f97(P15_56273, t111845, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t111846 = P15_56273; ({ const Value t111847[] = {({ const Value t111848[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov3_446, undefined, t111848, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111846, NM(128), SITE(74143), t111847, uint32_t(4)); }); });
(void)({ const Value t111849 = P15_56273; ({ const Value t111850[] = {TX(143), ({ const Value t111851[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_444, undefined, t111851, uint32_t(4)); })}; invoke(t111849, NM(133), SITE(74144), t111850, uint32_t(2)); }); });
Value d_56274 = ({ const Value t111852[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111852, uint32_t(7)); });
(void)({ const Value t111853[] = {P15_56273, d_56274, Value(58.0), Value(72.0)}; call(G.hole_470, undefined, t111853, uint32_t(4)); });
(void)({ const Value t111854[] = {P15_56273, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(152), Value(0.6)}; call(G.slats_469, undefined, t111854, uint32_t(8)); });
(void)({ const Value t111855 = P15_56273; ({ const Value t111856[] = {d_56274, Value(1.2), TX(116), Value(0.8)}; invoke(t111855, NM(117), SITE(74145), t111856, uint32_t(4)); }); });
(void)({ const Value t111857[] = {P15_56273, ({ const Value t111858[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t111858, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole_470, undefined, t111857, uint32_t(4)); });
if (equal(({ const Value t111859 = get(get(P15_56273, NM(171), SITE(74146)), NM(813), SITE(74147)); truthy(t111859) ? t111859 : TX(718); }), TX(718))) {
{
(void)({ const Value t111860 = P15_56273; ({ const Value t111861[] = {({ const Value t111862[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111862, uint32_t(3)); }), G.RDD_481}; invoke(t111860, NM(129), SITE(74148), t111861, uint32_t(2)); }); });
(void)({ const Value t111863 = P15_56273; ({ const Value t111864[] = {({ const Value t111865[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov3_446, undefined, t111865, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t111863, NM(128), SITE(74149), t111864, uint32_t(4)); }); });
}
}
return undefined;
}
// lid 12518
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56376 = c[0]; 
(void)({ const Value t112347 = P15_56376; ({ const Value t112348[] = {({ const Value t112349[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112349, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112347, NM(116), SITE(74283), t112348, uint32_t(3)); }); });
return undefined;
}
// lid 13052
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56457 = c[0]; 
(void)({ const Value t113012 = P15_56457; ({ const Value t113013[] = {({ const Value t113014[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113014, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113012, NM(116), SITE(74474), t113013, uint32_t(3)); }); });
(void)({ const Value t113015 = P15_56457; ({ const Value t113016[] = {({ const Value t113017[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113017, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113015, NM(116), SITE(74475), t113016, uint32_t(3)); }); });
return undefined;
}
// back 13215
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; 
(void)({ const Value t113220[] = {P15_56483, ({ const Value t113221[] = {G.TROL_514}; call(G.shell_450, undefined, t113221, uint32_t(1)); }), Value(function(w8217, "", 0, {P15_56483}, 2))}; call(G.inside3_452, undefined, t113220, uint32_t(3)); });
for (Walk t113222(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113222.next();) { Value x_56484 = t113222.now();
(void)({ const Value t113223[] = {P15_56483, ({ const Value t113224[] = {Value((num(x_56484) - 32.0)), Value(146.0), add(x_56484, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx3_445, undefined, t113224, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one_488, undefined, t113223, uint32_t(5)); });
}
for (Walk t113225(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t113225.next();) { Value x_56485 = t113225.now();
(void)({ const Value t113226 = P15_56483; ({ const Value t113227[] = {({ const Value t113228[] = {Value((num(x_56485) - 34.6)), Value(143.4), add(x_56485, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx3_445, undefined, t113228, uint32_t(5)); }), Value(1.6), TX(165), Value(0.8)}; invoke(t113226, NM(117), SITE(74532), t113227, uint32_t(4)); }); });
}
for (Walk t113229(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t113229.next();) { Value x_56486 = t113229.now();
(void)({ const Value t113230 = P15_56483; ({ const Value t113231[] = {({ const Value t113232[] = {Value((num(x_56486) - 16.0)), Value(52.0), add(x_56486, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx3_445, undefined, t113232, uint32_t(5)); }), Value(0.9), TX(165), Value(0.6)}; invoke(t113230, NM(117), SITE(74533), t113231, uint32_t(4)); }); });
}
(void)f96(P15_56483, TX(60), Value(100.0), 122.0, 6.4, TX(116), undefined);
(void)f96(P15_56483, TX(143), Value(84.0), 122.0, 5.0, TX(116), undefined);
(void)({ const Value t113233 = P15_56483; ({ const Value t113234[] = {TX(144), ({ const Value t113235[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov3_446, undefined, t113235, uint32_t(3)); })}; invoke(t113233, NM(133), SITE(74534), t113234, uint32_t(2)); }); });
(void)({ const Value t113236 = P15_56483; ({ const Value t113237[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t113236, NM(136), SITE(74535), t113237, uint32_t(4)); }); });
(void)({ const Value t113238 = P15_56483; ({ const Value t113239[] = {({ const Value t113240[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx3_445, undefined, t113240, uint32_t(5)); }), TX(119)}; invoke(t113238, NM(116), SITE(74536), t113239, uint32_t(2)); }); });
(void)({ const Value t113241 = P15_56483; ({ const Value t113242[] = {TX(287), ({ const Value t113243[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx3_445, undefined, t113243, uint32_t(5)); })}; invoke(t113241, NM(133), SITE(74537), t113242, uint32_t(2)); }); });
return undefined;
}
// keip 13253
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56490 = c[0]; Value y_56491 = c[1]; Value t113296 = c[2]; if (t113296.undef()) t113296 = Value(0.0); Value x_56492 = t113296; 
return ({ const Value t113297[] = {P15_56490, y_56491, TX(126), x_56492, G.KEI_464}; call(G.plate_7234, undefined, t113297, uint32_t(5)); });
}
// tape 13508
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56514 = c[0]; Value x_56515 = c[1]; Value y02_56516 = c[2]; Value y12_56517 = c[3]; 
{ Value y_56518 = y02_56516;
for (; ({ Value t113470 = y_56518; less(t113470, Value((num(y12_56517) - 14.0)), 0); }); (void)(y_56518 = add(y_56518, Value(24.0)))) {
(void)({ const Value t113471 = P15_56514; ({ const Value t113472[] = {({ const Value t113473[] = {Value((num(x_56515) - 2.0)), y_56518, add(x_56515, Value(2.0)), add(y_56518, Value(16.0))}; call(G.bx3_445, undefined, t113473, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113471, NM(129), SITE(74596), t113472, uint32_t(3)); }); });
} }
{ double q2_56519 = 6.0;
for (; ({ double t113475 = q2_56519; (t113475 < (num(x_56515) - 10.0)); }); (void)(q2_56519 = (q2_56519 + 24.0))) {
(void)({ const Value t113476 = P15_56514; ({ const Value t113477[] = {({ const Value t113478[] = {Value(q2_56519), Value((num(y12_56517) - 4.0)), Value((q2_56519 + 16.0)), y12_56517}; call(G.bx3_445, undefined, t113478, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t113476, NM(129), SITE(74597), t113477, uint32_t(3)); }); });
} }
return undefined;
}
// back 13666
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56559 = c[0]; 
(void)f125(P15_56559, MISSING);
(void)({ const Value t113644 = P15_56559; ({ const Value t113645[] = {({ const Value t113646[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113646, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113644, NM(116), SITE(74646), t113645, uint32_t(2)); }); });
(void)({ const Value t113647 = P15_56559; ({ const Value t113648[] = {({ const Value t113649[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113649, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113647, NM(116), SITE(74647), t113648, uint32_t(2)); }); });
(void)({ const Value t113650 = P15_56559; ({ const Value t113651[] = {({ const Value t113652[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113652, uint32_t(5)); }), TX(129)}; invoke(t113650, NM(129), SITE(74648), t113651, uint32_t(2)); }); });
(void)f118(P15_56559, 132.0, undefined);
(void)({ const Value t113653[] = {P15_56559, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113653, uint32_t(3)); });
return undefined;
}
// back 13958
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56596 = c[0]; 
Value g_56597 = ({ const Value t113817[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t113817, uint32_t(4)); });
(void)({ const Value t113818 = P15_56596; ({ const Value t113819[] = {g_56597, Value(1.4), TX(123), Value(0.85)}; invoke(t113818, NM(117), SITE(74699), t113819, uint32_t(4)); }); });
(void)({ const Value t113820 = P15_56596; ({ const Value t113821[] = {g_56597, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t113820, NM(127), SITE(74700), t113821, uint32_t(4)); }); });
for (Walk t113822(listed({Value(0.0), Value(58.0)})); t113822.next();) { Value x_56598 = t113822.now();
{
(void)({ const Value t113823 = P15_56596; ({ const Value t113824[] = {({ const Value t113825[] = {Value((num(x_56598) - (truthy(x_56598) ? 4.0 : 0.0))), Value(120.0), add(x_56598, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t113825, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113823, NM(129), SITE(74701), t113824, uint32_t(3)); }); });
(void)({ const Value t113826 = P15_56596; ({ const Value t113827[] = {glue({TX(89), add(x_56598, Value(4.0)), TX(7095), add(x_56598, Value(4.0)), TX(7096)}), Value(0.7), TX(70), Value(0.5)}; invoke(t113826, NM(128), SITE(74702), t113827, uint32_t(4)); }); });
}
}
for (Walk t113828(listed({Value(158.0), Value(214.0)})); t113828.next();) { Value y_56599 = t113828.now();
{
(void)({ const Value t113829 = P15_56596; ({ const Value t113830[] = {({ const Value t113831[] = {Value((-114.0)), y_56599, Value(114.0), add(y_56599, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t113831, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t113829, NM(116), SITE(74703), t113830, uint32_t(3)); }); });
(void)({ const Value t113832 = P15_56596; ({ const Value t113833[] = {glue({TX(7097), y_56599, TX(7098), y_56599}), Value(0.8), TX(70), Value(0.45)}; invoke(t113832, NM(117), SITE(74704), t113833, uint32_t(4)); }); });
(void)({ const Value t113834 = P15_56596; ({ const Value t113835[] = {glue({TX(7097), add(y_56599, Value(7.0)), TX(7098), add(y_56599, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t113834, NM(117), SITE(74705), t113835, uint32_t(4)); }); });
}
}
(void)({ const Value t113836 = P15_56596; ({ const Value t113837[] = {({ const Value t113838[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t113838, uint32_t(3)); }), TX(128)}; invoke(t113836, NM(129), SITE(74706), t113837, uint32_t(2)); }); });
(void)({ const Value t113839 = P15_56596; ({ const Value t113840[] = {({ const Value t113841[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t113841, uint32_t(3)); }), TX(70)}; invoke(t113839, NM(129), SITE(74707), t113840, uint32_t(2)); }); });
(void)({ const Value t113842 = P15_56596; ({ const Value t113843[] = {({ const Value t113844[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t113844, uint32_t(5)); }), TX(128)}; invoke(t113842, NM(129), SITE(74708), t113843, uint32_t(2)); }); });
(void)({ const Value t113845 = P15_56596; ({ const Value t113846[] = {({ const Value t113847[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t113847, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t113845, NM(127), SITE(74709), t113846, uint32_t(4)); }); });
(void)f131(P15_56596, 104.0, undefined);
return undefined;
}
// face 15555
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56929 = c[0]; 
(void)({ const Value t115751 = P15_56929; ({ const Value t115752[] = {({ const Value t115753[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx3_445, undefined, t115753, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115751, NM(116), SITE(75392), t115752, uint32_t(3)); }); });
return undefined;
}
// first 15902
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56999 = c[0]; 
(void)({ const Value t116099[] = {P15_56999, Value(0.0), Value(217.0)}; call(G.beacon_568, undefined, t116099, uint32_t(3)); });
return undefined;
}
// draw 18124
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57539 = c[0]; 
(void)({ const Value t120289 = P15_57539; ({ const Value t120290[] = {({ const Value t120291[] = {TX(8043)}; call(G.s_576, undefined, t120291, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120289, NM(116), SITE(76932), t120290, uint32_t(2)); }); });
(void)({ const Value t120292 = P15_57539; ({ const Value t120293[] = {({ const Value t120294[] = {TX(8043)}; call(G.s_576, undefined, t120294, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120292, NM(127), SITE(76933), t120293, uint32_t(4)); }); });
(void)({ const Value t120295 = P15_57539; ({ const Value t120296[] = {({ const Value t120297[] = {TX(8044)}; call(G.s_576, undefined, t120297, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120295, NM(117), SITE(76934), t120296, uint32_t(4)); }); });
(void)({ const Value t120298 = P15_57539; ({ const Value t120299[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120298, NM(128), SITE(76935), t120299, uint32_t(4)); }); });
(void)({ const Value t120300 = P15_57539; ({ const Value t120301[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120300, NM(117), SITE(76936), t120301, uint32_t(4)); }); });
(void)({ const Value t120302 = P15_57539; ({ const Value t120303[] = {({ const Value t120304[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120304, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120302, NM(116), SITE(76937), t120303, uint32_t(2)); }); });
(void)({ const Value t120305 = P15_57539; ({ const Value t120306[] = {({ const Value t120307[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120307, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120305, NM(117), SITE(76938), t120306, uint32_t(4)); }); });
(void)({ const Value t120308 = P15_57539; ({ const Value t120309[] = {({ const Value t120310[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120310, uint32_t(3)); }), TX(70)}; invoke(t120308, NM(116), SITE(76939), t120309, uint32_t(2)); }); });
(void)({ const Value t120311 = P15_57539; ({ const Value t120312[] = {({ const Value t120313[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120313, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120311, NM(127), SITE(76940), t120312, uint32_t(4)); }); });
{ double q2_57541 = 0.0;
for (; (q2_57541 < 6.0); (q2_57541 = (q2_57541 + 1.0))) {
{
double a2_57542 = ((((q2_57541 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120315 = P15_57539; ({ const Value t120316[] = {({ const Value t120317[] = {Value((std::cos(a2_57542) * 4.5)), Value((std::sin(a2_57542) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120317, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120315, NM(116), SITE(76941), t120316, uint32_t(3)); }); });
}
} }
Value R6_57540 = ({ const Value t120318[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120318, uint32_t(3)); });
(void)({ const Value t120319 = P15_57539; ({ const Value t120320[] = {R6_57540, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120319, NM(117), SITE(76942), t120320, uint32_t(4)); }); });
(void)({ const Value t120321 = P15_57539; ({ const Value t120322[] = {({ const Value t120323[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120323, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120321, NM(117), SITE(76943), t120322, uint32_t(4)); }); });
(void)({ const Value t120324 = P15_57539; ({ const Value t120325[] = {({ const Value t120326[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120326, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120324, NM(117), SITE(76944), t120325, uint32_t(4)); }); });
return undefined;
}
// clamp5 19337
Value w8537(const Call& c) { (void)c;     Value v_57665 = c[0]; Value t120961 = c[1]; if (t120961.undef()) t120961 = Value(0.0); Value a2_57666 = t120961; Value t120962 = c[2]; if (t120962.undef()) t120962 = Value(1.0); Value b_57667 = t120962; 
return (less(v_57665, a2_57666, 0) ? a2_57666 : (less(v_57665, b_57667, 1) ? b_57667 : v_57665));
}
// sitting 19995
Value w8582(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57809 = c[0]; 
return f185(({ const Value t121231[] = {S44_57809}; call(G.seatOf_655, undefined, t121231, uint32_t(1)); }));
}
// stalks 25488
Value w8718(const Call& c) { (void)c;     Value P15_58227 = c[0]; Value y_58228 = c[1]; Value t122042 = c[2]; if (t122042.undef()) t122042 = Value(24.0); Value l_58229 = t122042; Value t122043 = c[3]; if (t122043.undef()) t122043 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_58230 = t122043; 
(void)({ const Value t122044 = P15_58227; ({ const Value t122045[] = {glue({TX(8181), y_58228, TX(69), Value((-num(l_58229))), TX(1), add(y_58228, Value(2.6))}), Value(1.7), col_58230, Value(1.0)}; invoke(t122044, NM(117), SITE(77744), t122045, uint32_t(4)); }); });
(void)({ const Value t122046 = P15_58227; ({ const Value t122047[] = {glue({TX(8182), y_58228, TX(69), l_58229, TX(1), add(y_58228, Value(2.6))}), Value(1.7), col_58230, Value(1.0)}; invoke(t122046, NM(117), SITE(77745), t122047, uint32_t(4)); }); });
return undefined;
}
// rear 25535
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58245 = c[0]; 
(void)({ const Value t122070 = P15_58245; ({ const Value t122071[] = {({ const Value t122072[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box4_742, undefined, t122072, uint32_t(4)); }), TX(70)}; invoke(t122070, NM(116), SITE(77762), t122071, uint32_t(2)); }); });
(void)({ const Value t122073 = P15_58245; ({ const Value t122074[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t122073, NM(150), SITE(77763), t122074, uint32_t(3)); }); });
(void)({ const Value t122075[] = {P15_58245, ({ const Value t122076[] = {G.E41r_757}; call(G.half_737, undefined, t122076, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint_744, undefined, t122075, uint32_t(6)); });
(void)({ const Value t122077 = P15_58245; ({ const Value t122078[] = {({ const Value t122079[] = {TX(8184)}; call(G.run2_740, undefined, t122079, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122077, NM(128), SITE(77764), t122078, uint32_t(4)); }); });
(void)({ const Value t122080 = P15_58245; ({ const Value t122081[] = {({ const Value t122082[] = {TX(8185)}; call(G.half_737, undefined, t122082, uint32_t(1)); }), TX(70)}; invoke(t122080, NM(116), SITE(77765), t122081, uint32_t(2)); }); });
(void)({ const Value t122083 = P15_58245; ({ const Value t122084[] = {({ const Value t122085[] = {TX(8186)}; call(G.half_737, undefined, t122085, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(273)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t122083, NM(127), SITE(77766), t122084, uint32_t(4)); }); });
Value S44_58246 = ({ const Value t122086[] = {TX(8187)}; call(G.half_737, undefined, t122086, uint32_t(1)); });
(void)({ const Value t122087 = P15_58245; ({ const Value t122088[] = {({ const Value t122089[] = {TX(8188)}; call(G.half_737, undefined, t122089, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t122087, NM(116), SITE(77767), t122088, uint32_t(3)); }); });
(void)({ const Value t122090 = P15_58245; ({ const Value t122091[] = {S44_58246}; invoke(t122090, NM(116), SITE(77768), t122091, uint32_t(1)); }); });
(void)({ const Value t122092 = P15_58245; ({ const Value t122093[] = {S44_58246, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1971), Value(0.62)}), listed({Value(0.3), TX(281), Value(0.3)}), listed({Value(0.55), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122092, NM(127), SITE(77769), t122093, uint32_t(4)); }); });
(void)({ const Value t122094 = P15_58245; ({ const Value t122095[] = {({ const Value t122096[] = {TX(8189)}; call(G.arch_738, undefined, t122096, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t122094, NM(117), SITE(77770), t122095, uint32_t(4)); }); });
(void)({ const Value t122097 = P15_58245; ({ const Value t122098[] = {({ const Value t122099[] = {TX(8190)}; call(G.run2_740, undefined, t122099, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t122097, NM(128), SITE(77771), t122098, uint32_t(4)); }); });
(void)({ const Value t122100 = P15_58245; ({ const Value t122101[] = {({ const Value t122102[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t122102, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t122100, NM(116), SITE(77772), t122101, uint32_t(3)); }); });
(void)({ const Value t122103 = P15_58245; ({ const Value t122104[] = {TX(287), ({ const Value t122105[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box4_742, undefined, t122105, uint32_t(5)); }), TX(6947)}; invoke(t122103, NM(133), SITE(77773), t122104, uint32_t(3)); }); });
(void)({ const Value t122106 = P15_58245; ({ const Value t122107[] = {({ const Value t122108[] = {TX(8191)}; call(G.half_737, undefined, t122108, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.02)})})}; invoke(t122106, NM(127), SITE(77774), t122107, uint32_t(4)); }); });
(void)({ const Value t122109 = P15_58245; ({ const Value t122110[] = {({ const Value t122111[] = {TX(8192)}; call(G.arch_738, undefined, t122111, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122109, NM(117), SITE(77775), t122110, uint32_t(4)); }); });
(void)({ const Value t122112 = P15_58245; ({ const Value t122113[] = {({ const Value t122114[] = {TX(8193)}; call(G.run2_740, undefined, t122114, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122112, NM(128), SITE(77776), t122113, uint32_t(4)); }); });
(void)({ const Value t122115 = P15_58245; ({ const Value t122116[] = {({ const Value t122117[] = {TX(8194)}; call(G.run2_740, undefined, t122117, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t122115, NM(128), SITE(77777), t122116, uint32_t(4)); }); });
Value H7_58247 = ({ const Value t122118[] = {TX(8195)}; call(G.half_737, undefined, t122118, uint32_t(1)); });
(void)({ const Value t122119 = P15_58245; ({ const Value t122120[] = {H7_58247, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t122119, NM(127), SITE(77778), t122120, uint32_t(4)); }); });
(void)({ const Value t122121 = P15_58245; ({ const Value t122122[] = {H7_58247, Value(0.35), TX(123), Value(0.35)}; invoke(t122121, NM(117), SITE(77779), t122122, uint32_t(4)); }); });
(void)({ const Value t122123 = P15_58245; ({ const Value t122124[] = {({ const Value t122125[] = {TX(8196)}; call(G.arch_738, undefined, t122125, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122123, NM(117), SITE(77780), t122124, uint32_t(4)); }); });
(void)({ const Value t122126 = P15_58245; ({ const Value t122127[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t122126, NM(136), SITE(77781), t122127, uint32_t(4)); }); });
Value G22_58248 = ({ const Value t122128[] = {TX(8197)}; call(G.half_737, undefined, t122128, uint32_t(1)); });
(void)({ const Value t122129 = P15_58245; ({ const Value t122130[] = {G22_58248}; invoke(t122129, NM(116), SITE(77782), t122130, uint32_t(1)); }); });
(void)({ const Value t122131 = P15_58245; ({ const Value t122132[] = {G22_58248, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.5), TX(113), Value(0.25)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t122131, NM(127), SITE(77783), t122132, uint32_t(4)); }); });
(void)({ const Value t122133 = P15_58245; ({ const Value t122134[] = {({ const Value t122135[] = {TX(8198)}; call(G.arch_738, undefined, t122135, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t122133, NM(117), SITE(77784), t122134, uint32_t(4)); }); });
Value L5_58249 = TX(8199);
(void)({ const Value t122136 = P15_58245; ({ const Value t122137[] = {({ const Value t122138[] = {TX(8200)}; call(G.shut_739, undefined, t122138, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122136, NM(129), SITE(77785), t122137, uint32_t(2)); }); });
(void)({ const Value t122139 = P15_58245; ({ const Value t122140[] = {({ const Value t122141[] = {L5_58249}; call(G.shut_739, undefined, t122141, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t122139, NM(129), SITE(77786), t122140, uint32_t(2)); }); });
(void)({ const Value t122142 = P15_58245; ({ const Value t122143[] = {({ const Value t122144[] = {L5_58249}; call(G.shut_739, undefined, t122144, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t122142, NM(135), SITE(77787), t122143, uint32_t(4)); }); });
for (Walk t122145(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t122145.next();) { Value y_58252 = t122145.now();
(void)({ const Value t122146 = P15_58245; ({ const Value t122147[] = {glue({TX(8201), y_58252, TX(8202)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t122146, NM(128), SITE(77788), t122147, uint32_t(4)); }); });
}
(void)({ const Value t122148 = P15_58245; ({ const Value t122149[] = {TX(60), ({ const Value t122150[] = {TX(8203)}; call(G.shut_739, undefined, t122150, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t122148, NM(133), SITE(77789), t122149, uint32_t(3)); }); });
(void)({ const Value t122151 = P15_58245; ({ const Value t122152[] = {TX(143), ({ const Value t122153[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122153, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t122151, NM(133), SITE(77790), t122152, uint32_t(3)); }); });
(void)({ const Value t122154 = P15_58245; ({ const Value t122155[] = {({ const Value t122156[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov4_741, undefined, t122156, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t122154, NM(128), SITE(77791), t122155, uint32_t(4)); }); });
(void)({ const Value t122157 = P15_58245; ({ const Value t122158[] = {({ const Value t122159[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov4_741, undefined, t122159, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t122157, NM(128), SITE(77792), t122158, uint32_t(4)); }); });
(void)({ const Value t122160 = P15_58245; ({ const Value t122161[] = {({ const Value t122162[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov4_741, undefined, t122162, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t122160, NM(128), SITE(77793), t122161, uint32_t(4)); }); });
(void)({ const Value t122163 = P15_58245; ({ const Value t122164[] = {({ const Value t122165[] = {TX(8204)}; call(G.shut_739, undefined, t122165, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t122163, NM(129), SITE(77794), t122164, uint32_t(2)); }); });
(void)({ const Value t122166 = P15_58245; ({ const Value t122167[] = {({ const Value t122168[] = {L5_58249}; call(G.shut_739, undefined, t122168, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t122166, NM(135), SITE(77795), t122167, uint32_t(4)); }); });
(void)({ const Value t122169 = P15_58245; ({ const Value t122170[] = {({ const Value t122171[] = {TX(8205)}; call(G.run2_740, undefined, t122171, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t122169, NM(128), SITE(77796), t122170, uint32_t(4)); }); });
(void)({ const Value t122172 = P15_58245; ({ const Value t122173[] = {({ const Value t122174[] = {TX(8206)}; call(G.half_737, undefined, t122174, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t122172, NM(127), SITE(77797), t122173, uint32_t(4)); }); });
(void)({ const Value t122175 = P15_58245; ({ const Value t122176[] = {({ const Value t122177[] = {TX(8207)}; call(G.half_737, undefined, t122177, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.36)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t122175, NM(127), SITE(77798), t122176, uint32_t(4)); }); });
(void)({ const Value t122178 = P15_58245; ({ const Value t122179[] = {({ const Value t122180[] = {TX(8208)}; call(G.shut_739, undefined, t122180, uint32_t(1)); }), TX(70)}; invoke(t122178, NM(129), SITE(77799), t122179, uint32_t(2)); }); });
(void)({ const Value t122181 = P15_58245; ({ const Value t122182[] = {({ const Value t122183[] = {TX(8208)}; call(G.shut_739, undefined, t122183, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122181, NM(135), SITE(77800), t122182, uint32_t(4)); }); });
(void)({ const Value t122184 = P15_58245; ({ const Value t122185[] = {({ const Value t122186[] = {TX(8209)}; call(G.run2_740, undefined, t122186, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t122184, NM(128), SITE(77801), t122185, uint32_t(4)); }); });
Value D11_58250 = ({ const Value t122187[] = {TX(8210)}; call(G.half_737, undefined, t122187, uint32_t(1)); });
(void)({ const Value t122188 = P15_58245; ({ const Value t122189[] = {D11_58250, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t122188, NM(116), SITE(77802), t122189, uint32_t(2)); }); });
(void)({ const Value t122190 = P15_58245; ({ const Value t122191[] = {D11_58250, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t122190, NM(127), SITE(77803), t122191, uint32_t(4)); }); });
(void)({ const Value t122192 = P15_58245; ({ const Value t122193[] = {({ const Value t122194[] = {TX(8211)}; call(G.arch_738, undefined, t122194, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t122192, NM(117), SITE(77804), t122193, uint32_t(4)); }); });
(void)({ const Value t122195 = P15_58245; ({ const Value t122196[] = {({ const Value t122197[] = {TX(8212)}; call(G.half_737, undefined, t122197, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t122195, NM(116), SITE(77805), t122196, uint32_t(2)); }); });
(void)({ const Value t122198 = P15_58245; ({ const Value t122199[] = {({ const Value t122200[] = {TX(8213)}; call(G.arch_738, undefined, t122200, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t122198, NM(117), SITE(77806), t122199, uint32_t(4)); }); });
(void)({ const Value t122201 = P15_58245; ({ const Value t122202[] = {({ const Value t122203[] = {TX(8214)}; call(G.half_737, undefined, t122203, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t122201, NM(127), SITE(77807), t122202, uint32_t(4)); }); });
Value T6_58251 = ({ const Value t122204[] = {TX(8215)}; call(G.half_737, undefined, t122204, uint32_t(1)); });
(void)({ const Value t122205 = P15_58245; ({ const Value t122206[] = {T6_58251, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t122205, NM(116), SITE(77808), t122206, uint32_t(2)); }); });
(void)({ const Value t122207 = P15_58245; ({ const Value t122208[] = {T6_58251, Value(0.4), TX(70), Value(0.8)}; invoke(t122207, NM(117), SITE(77809), t122208, uint32_t(4)); }); });
(void)({ const Value t122209 = P15_58245; ({ const Value t122210[] = {({ const Value t122211[] = {TX(8216)}; call(G.half_737, undefined, t122211, uint32_t(1)); }), TX(70)}; invoke(t122209, NM(116), SITE(77810), t122210, uint32_t(2)); }); });
{ double y_58253 = 20.0;
for (; (y_58253 < 31.0); (void)(y_58253 = (y_58253 + 1.5))) {
(void)({ const Value t122213 = P15_58245; ({ const Value t122214[] = {glue({TX(89), ({ const Value t122215[] = {Value(((-16.4) - ((y_58253 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122215, uint32_t(1)); }), TX(1), Value(y_58253), TX(7341), ({ const Value t122216[] = {Value((16.4 + ((y_58253 - 20.0) * 0.3)))}; call(G.R_733, undefined, t122216, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t122213, NM(117), SITE(77811), t122214, uint32_t(4)); }); });
} }
{ double x_58254 = (-15.0);
for (; (x_58254 <= 15.0); (void)(x_58254 = (x_58254 + 1.9))) {
(void)({ const Value t122218 = P15_58245; ({ const Value t122219[] = {glue({TX(89), Value(x_58254), TX(8217)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t122218, NM(117), SITE(77812), t122219, uint32_t(4)); }); });
} }
(void)({ const Value t122220 = P15_58245; ({ const Value t122221[] = {({ const Value t122222[] = {TX(8218)}; call(G.shut_739, undefined, t122222, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t122220, NM(129), SITE(77813), t122221, uint32_t(2)); }); });
for (Walk t122223(listed({Value((-1.0)), Value(1.0)})); t122223.next();) { Value s2_58255 = t122223.now();
{
(void)({ const Value t122224 = P15_58245; ({ const Value t122225[] = {({ const Value t122226[] = {Value((num(s2_58255) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov4_741, undefined, t122226, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t122224, NM(116), SITE(77814), t122225, uint32_t(3)); }); });
(void)({ const Value t122227 = P15_58245; ({ const Value t122228[] = {Value((num(s2_58255) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t122227, NM(153), SITE(77815), t122228, uint32_t(5)); }); });
(void)({ const Value t122229 = P15_58245; ({ const Value t122230[] = {({ const Value t122231[] = {Value((num(s2_58255) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov4_741, undefined, t122231, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t122229, NM(117), SITE(77816), t122230, uint32_t(4)); }); });
}
}
(void)({ const Value t122232 = P15_58245; ({ const Value t122233[] = {({ const Value t122234[] = {TX(8219)}; call(G.run2_740, undefined, t122234, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122232, NM(128), SITE(77817), t122233, uint32_t(4)); }); });
return undefined;
}
// dash 28900
Value w8872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58949 = c[0]; 
(void)({ const Value t127619 = P15_58949; ({ const Value t127620[] = {TX(9223), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t127619, NM(116), SITE(79718), t127620, uint32_t(2)); }); });
(void)({ const Value t127621 = P15_58949; ({ const Value t127622[] = {TX(9224), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t127621, NM(127), SITE(79719), t127622, uint32_t(4)); }); });
(void)({ const Value t127623 = P15_58949; ({ const Value t127624[] = {TX(9225), TX(70)}; invoke(t127623, NM(116), SITE(79720), t127624, uint32_t(2)); }); });
(void)({ const Value t127625 = P15_58949; ({ const Value t127626[] = {TX(9226), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t127625, NM(117), SITE(79721), t127626, uint32_t(4)); }); });
(void)({ const Value t127627[] = {P15_58949, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(152)}; call(G.slats2_832, undefined, t127627, uint32_t(7)); });
(void)({ const Value t127628 = P15_58949; ({ const Value t127629[] = {({ const Value t127630[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box5_806, undefined, t127630, uint32_t(5)); }), TX(70)}; invoke(t127628, NM(116), SITE(79722), t127629, uint32_t(2)); }); });
(void)({ const Value t127631 = P15_58949; ({ const Value t127632[] = {({ const Value t127633[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127633, uint32_t(3)); }), TX(119)}; invoke(t127631, NM(116), SITE(79723), t127632, uint32_t(2)); }); });
(void)({ const Value t127634 = P15_58949; ({ const Value t127635[] = {({ const Value t127636[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_805, undefined, t127636, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127634, NM(117), SITE(79724), t127635, uint32_t(4)); }); });
(void)({ const Value t127637 = P15_58949; ({ const Value t127638[] = {TX(9227), Value(0.7), TX(152), Value(0.9)}; invoke(t127637, NM(117), SITE(79725), t127638, uint32_t(4)); }); });
(void)({ const Value t127639 = P15_58949; ({ const Value t127640[] = {TX(9228), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t127639, NM(116), SITE(79726), t127640, uint32_t(2)); }); });
(void)({ const Value t127641[] = {P15_58949, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127641, uint32_t(7)); });
(void)({ const Value t127642[] = {P15_58949, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127642, uint32_t(7)); });
(void)({ const Value t127643 = P15_58949; ({ const Value t127644[] = {TX(9229), TX(59)}; invoke(t127643, NM(116), SITE(79727), t127644, uint32_t(2)); }); });
(void)({ const Value t127645 = P15_58949; ({ const Value t127646[] = {({ const Value t127647[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box5_806, undefined, t127647, uint32_t(5)); }), TX(70)}; invoke(t127645, NM(116), SITE(79728), t127646, uint32_t(2)); }); });
(void)({ const Value t127648 = P15_58949; ({ const Value t127649[] = {({ const Value t127650[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box5_806, undefined, t127650, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t127648, NM(127), SITE(79729), t127649, uint32_t(4)); }); });
for (Walk t127651(listed({Value(28.6), Value(51.4)})); t127651.next();) { Value x_58950 = t127651.now();
(void)({ const Value t127652 = P15_58949; ({ const Value t127653[] = {({ const Value t127654[] = {x_58950, Value((-40.0)), Value(1.3)}; call(G.ell_805, undefined, t127654, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t127652, NM(116), SITE(79730), t127653, uint32_t(3)); }); });
}
for (Walk t127655(listed({Value(30.6), Value(40.0), Value(49.4)})); t127655.next();) { Value x_58951 = t127655.now();
{
(void)({ const Value t127656 = P15_58949; ({ const Value t127657[] = {({ const Value t127658[] = {x_58951, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127658, uint32_t(3)); }), TX(70)}; invoke(t127656, NM(116), SITE(79731), t127657, uint32_t(2)); }); });
(void)({ const Value t127659 = P15_58949; ({ const Value t127660[] = {({ const Value t127661[] = {x_58951, Value((-47.4)), Value(2.8)}; call(G.ell_805, undefined, t127661, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t127659, NM(117), SITE(79732), t127660, uint32_t(4)); }); });
}
}
(void)({ const Value t127662 = P15_58949; ({ const Value t127663[] = {TX(9230), TX(70)}; invoke(t127662, NM(116), SITE(79733), t127663, uint32_t(2)); }); });
(void)({ const Value t127664 = P15_58949; ({ const Value t127665[] = {TX(9231), Value(0.6), TX(152), Value(0.7)}; invoke(t127664, NM(117), SITE(79734), t127665, uint32_t(4)); }); });
(void)({ const Value t127666[] = {P15_58949, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(152)}; call(G.slats2_832, undefined, t127666, uint32_t(7)); });
(void)({ const Value t127667 = P15_58949; ({ const Value t127668[] = {TX(9232), Value(0.35), TX(70), Value(0.7)}; invoke(t127667, NM(117), SITE(79735), t127668, uint32_t(4)); }); });
(void)({ const Value t127669[] = {P15_58949, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror_811, undefined, t127669, uint32_t(5)); });
return undefined;
}
// rr 29775
Value w8914(const Call& c) { (void)c;     Value x_59180 = c[0]; Value y_59181 = c[1]; Value w_59182 = c[2]; Value h4_59183 = c[3]; Value t129127 = c[4]; if (t129127.undef()) t129127 = Value(1.0); Value r4_59184 = t129127; 
return glue({TX(89), add(x_59180, r4_59184), TX(1), y_59181, TX(69), Value((num(add(x_59180, w_59182)) - num(r4_59184))), TX(1), y_59181, TX(90), add(x_59180, w_59182), TX(1), y_59181, TX(67), add(x_59180, w_59182), TX(1), add(y_59181, r4_59184), TX(69), add(x_59180, w_59182), TX(1), Value((num(add(y_59181, h4_59183)) - num(r4_59184))), TX(90), add(x_59180, w_59182), TX(1), add(y_59181, h4_59183), TX(67), Value((num(add(x_59180, w_59182)) - num(r4_59184))), TX(1), add(y_59181, h4_59183), TX(69), add(x_59180, r4_59184), TX(1), add(y_59181, h4_59183), TX(90), x_59180, TX(1), add(y_59181, h4_59183), TX(67), x_59180, TX(1), Value((num(add(y_59181, h4_59183)) - num(r4_59184))), TX(69), x_59180, TX(1), add(y_59181, r4_59184), TX(90), x_59180, TX(1), y_59181, TX(67), add(x_59180, r4_59184), TX(1), y_59181, TX(91)});
}
// draw 34830
Value w9115(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60475 = c[0]; 
Value c2_60476 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t138158[] = {P15_60475, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_60476}; call(G.spoke2_749, undefined, t138158, uint32_t(5)); });
(void)({ const Value t138159[] = {P15_60475, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_60476}; call(G.spoke2_749, undefined, t138159, uint32_t(5)); });
(void)({ const Value t138160[] = {P15_60475, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_60476}; call(G.spoke2_749, undefined, t138160, uint32_t(5)); });
for (Walk t138161(listed({TX(11263), TX(11264), TX(11200)})); t138161.next();) { Value s2_60477 = t138161.now();
(void)({ const Value t138162 = P15_60475; ({ const Value t138163[] = {s2_60477, Value(0.5), TX(92), Value(0.1)}; invoke(t138162, NM(117), SITE(83710), t138163, uint32_t(4)); }); });
}
(void)({ const Value t138164[] = {P15_60475, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim_748, undefined, t138164, uint32_t(4)); });
for (Walk t138165(listed({Value(1.0), Value((-1.0))})); t138165.next();) { Value s2_60478 = t138165.now();
{
Value q2_60479 = glue({TX(89), Value((num(s2_60478) * 8.2)), TX(11265), Value((num(s2_60478) * 12.8)), TX(11266), Value((num(s2_60478) * 13.0)), TX(11267), Value((num(s2_60478) * 8.4)), TX(10664)});
(void)({ const Value t138166 = P15_60475; ({ const Value t138167[] = {q2_60479, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t138166, NM(116), SITE(83711), t138167, uint32_t(2)); }); });
(void)({ const Value t138168 = P15_60475; ({ const Value t138169[] = {glue({TX(89), Value((num(s2_60478) * 9.2)), TX(11268), Value((num(s2_60478) * 12.0)), TX(9407)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t138168, NM(117), SITE(83712), t138169, uint32_t(4)); }); });
}
}
(void)({ const Value t138170 = P15_60475; ({ const Value t138171[] = {({ const Value t138172[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138172, uint32_t(3)); }), c2_60476}; invoke(t138170, NM(116), SITE(83713), t138171, uint32_t(2)); }); });
(void)({ const Value t138173 = P15_60475; ({ const Value t138174[] = {({ const Value t138175[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov4_741, undefined, t138175, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t138173, NM(117), SITE(83714), t138174, uint32_t(4)); }); });
{ double i_60480 = 0.0;
for (; (i_60480 < 6.0); (i_60480 = (i_60480 + 1.0))) {
{
double t_60481 = (((i_60480 * M_PI) / 3.0) + 0.52);
(void)({ const Value t138177 = P15_60475; ({ const Value t138178[] = {({ const Value t138179[] = {Value((std::cos(t_60481) * 4.2)), Value((std::sin(t_60481) * 4.2)), Value(0.5)}; call(G.ov4_741, undefined, t138179, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t138177, NM(116), SITE(83715), t138178, uint32_t(2)); }); });
}
} }
(void)({ const Value t138180 = P15_60475; ({ const Value t138181[] = {({ const Value t138182[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138182, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t138180, NM(127), SITE(83716), t138181, uint32_t(4)); }); });
(void)({ const Value t138183 = P15_60475; ({ const Value t138184[] = {({ const Value t138185[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov4_741, undefined, t138185, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t138183, NM(117), SITE(83717), t138184, uint32_t(4)); }); });
(void)({ const Value t138186 = P15_60475; ({ const Value t138187[] = {({ const Value t138188[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138188, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t138186, NM(116), SITE(83718), t138187, uint32_t(2)); }); });
(void)({ const Value t138189 = P15_60475; ({ const Value t138190[] = {({ const Value t138191[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov4_741, undefined, t138191, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t138189, NM(116), SITE(83719), t138190, uint32_t(2)); }); });
return undefined;
}
// draw 35174
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60675 = c[0]; Value L5_60676 = c[1]; Value X_60677 = c[2]; 
const Value t138814 = listOf(({ const Value t138813[] = {P15_60675, L5_60676, X_60677, made(SHAPE(1477), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap_926, undefined, t138813, uint32_t(4)); })); Value x_60678 = element(t138814, 0.0); Value y_60679 = element(t138814, 1.0);
(void)({ const Value t138815[] = {P15_60675, ({ const Value t138816[] = {Value((num(x_60678) * 0.72)), Value(0.0), Value((num(x_60678) * 0.22)), y_60679}; call(G.between_937, undefined, t138816, uint32_t(4)); }), Value(0.0), y_60679, Value(0.04)}; call(G.raise_929, undefined, t138815, uint32_t(5)); });
(void)({ const Value t138817[] = {P15_60675, glue({TX(89), ({ const Value t138818[] = {Value((num(x_60678) * 0.72))}; call(G.N3_922, undefined, t138818, uint32_t(1)); }), TX(6916), ({ const Value t138819[] = {Value((num(x_60678) * 0.52))}; call(G.N3_922, undefined, t138819, uint32_t(1)); }), TX(1), ({ const Value t138820[] = {Value((num(y_60679) * 0.4))}; call(G.N3_922, undefined, t138820, uint32_t(1)); }), TX(69), ({ const Value t138821[] = {Value((num(x_60678) * 0.22))}; call(G.N3_922, undefined, t138821, uint32_t(1)); }), TX(1), ({ const Value t138822[] = {y_60679}; call(G.N3_922, undefined, t138822, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_928, undefined, t138817, uint32_t(4)); });
(void)({ const Value t138823[] = {P15_60675, Value((num(x_60678) * 1.95)), Value((num(x_60678) * 1.8)), Value(0.0), add(L5_60676, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t138823, uint32_t(8)); });
(void)({ const Value t138824[] = {P15_60675, glue({TX(89), ({ const Value t138825[] = {Value((num(x_60678) * 1.62))}; call(G.N3_922, undefined, t138825, uint32_t(1)); }), TX(6916), ({ const Value t138826[] = {Value((num(x_60678) * 1.32))}; call(G.N3_922, undefined, t138826, uint32_t(1)); }), TX(1), ({ const Value t138827[] = {y_60679}; call(G.N3_922, undefined, t138827, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_928, undefined, t138824, uint32_t(4)); });
return undefined;
}
// draw 35419
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60837 = c[0]; Value L5_60838 = c[1]; Value X_60839 = c[2]; 
const Value t139188 = listOf(({ const Value t139187[] = {P15_60837, L5_60838, X_60839, made(SHAPE(1477), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139187, uint32_t(4)); })); Value x_60840 = element(t139188, 0.0); Value y_60841 = element(t139188, 1.0);
(void)({ const Value t139189[] = {P15_60837, ({ const Value t139190[] = {Value((num(x_60840) * 1.1)), Value(0.0), Value((num(x_60840) * 0.92)), y_60841, Value(3.0)}; call(G.between_937, undefined, t139190, uint32_t(5)); }), Value(0.0), y_60841, Value(0.07)}; call(G.raise_929, undefined, t139189, uint32_t(5)); });
(void)({ const Value t139191[] = {P15_60837, ({ const Value t139192[] = {Value((num(x_60840) * 1.4)), Value(0.0), Value((num(x_60840) * 1.34)), y_60841, Value(5.0)}; call(G.two3_935, undefined, t139192, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139191, uint32_t(4)); });
(void)({ const Value t139193[] = {P15_60837, Value((num(x_60840) * 1.42)), Value((num(x_60840) * 1.4)), Value(0.0), add(L5_60838, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1473), {Value(5.0)})}; call(G.wing2_924, undefined, t139193, uint32_t(8)); });
Value w_60842 = ({ const Value t139194[] = {Value((num(L5_60838) * 0.4))}; call(X_60839, undefined, t139194, uint32_t(1)); }); double a2_60843 = (num(w_60842) * 0.185); double b_60844 = (num(w_60842) * 0.12); double c2_60845 = (num(L5_60838) * 0.22); double d_60846 = (num(L5_60838) * 0.7);
(void)({ const Value t139195[] = {P15_60837, Value(a2_60843), Value(b_60844), Value(c2_60845), Value(d_60846), Value((-3.4)), Value(2.4), made(SHAPE(1486), {Value(2.0), Value((num(L5_60838) * 0.36))})}; call(G.swell_923, undefined, t139195, uint32_t(8)); });
(void)({ const Value t139196 = P15_60837; ({ const Value t139197[] = {glue({TX(89), ({ const Value t139198[] = {Value(((-num(w_60842)) * 0.42))}; call(G.N3_922, undefined, t139198, uint32_t(1)); }), TX(11327), ({ const Value t139199[] = {Value(((-num(w_60842)) * 0.39))}; call(G.N3_922, undefined, t139199, uint32_t(1)); }), TX(1), ({ const Value t139200[] = {Value((num(L5_60838) * 0.07))}; call(G.N3_922, undefined, t139200, uint32_t(1)); }), TX(125), ({ const Value t139201[] = {Value((num(L5_60838) * 0.13))}; call(G.N3_922, undefined, t139201, uint32_t(1)); }), TX(67), ({ const Value t139202[] = {Value((num(w_60842) * 0.39))}; call(G.N3_922, undefined, t139202, uint32_t(1)); }), TX(1), ({ const Value t139203[] = {Value((num(L5_60838) * 0.07))}; call(G.N3_922, undefined, t139203, uint32_t(1)); }), TX(69), ({ const Value t139204[] = {Value((num(w_60842) * 0.42))}; call(G.N3_922, undefined, t139204, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139196, NM(116), SITE(83978), t139197, uint32_t(3)); }); });
Value D11_60847 = glue({TX(89), ({ const Value t139205[] = {Value((-a2_60843))}; call(G.N3_922, undefined, t139205, uint32_t(1)); }), TX(1), ({ const Value t139206[] = {Value(c2_60845)}; call(G.N3_922, undefined, t139206, uint32_t(1)); }), TX(69), ({ const Value t139207[] = {Value((-b_60844))}; call(G.N3_922, undefined, t139207, uint32_t(1)); }), TX(1), ({ const Value t139208[] = {Value(d_60846)}; call(G.N3_922, undefined, t139208, uint32_t(1)); }), TX(69), ({ const Value t139209[] = {Value(b_60844)}; call(G.N3_922, undefined, t139209, uint32_t(1)); }), TX(1), ({ const Value t139210[] = {Value(d_60846)}; call(G.N3_922, undefined, t139210, uint32_t(1)); }), TX(69), ({ const Value t139211[] = {Value(a2_60843)}; call(G.N3_922, undefined, t139211, uint32_t(1)); }), TX(1), ({ const Value t139212[] = {Value(c2_60845)}; call(G.N3_922, undefined, t139212, uint32_t(1)); }), TX(91)});
(void)({ const Value t139213 = P15_60837; ({ const Value t139214[] = {D11_60847, Value(c2_60845), Value(d_60846), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139213, NM(127), SITE(83979), t139214, uint32_t(4)); }); });
(void)({ const Value t139215 = P15_60837; ({ const Value t139216[] = {D11_60847, Value(0.5), TX(70), Value(0.5)}; invoke(t139215, NM(117), SITE(83980), t139216, uint32_t(4)); }); });
(void)({ const Value t139217[] = {P15_60837, glue({TX(89), ({ const Value t139218[] = {Value((a2_60843 + 0.8))}; call(G.N3_922, undefined, t139218, uint32_t(1)); }), TX(1), ({ const Value t139219[] = {Value(c2_60845)}; call(G.N3_922, undefined, t139219, uint32_t(1)); }), TX(69), ({ const Value t139220[] = {Value((b_60844 + 0.8))}; call(G.N3_922, undefined, t139220, uint32_t(1)); }), TX(1), ({ const Value t139221[] = {Value(d_60846)}; call(G.N3_922, undefined, t139221, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139217, uint32_t(4)); });
return undefined;
}
// draw 35588
Value w9200(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60971 = c[0]; Value L5_60972 = c[1]; Value X_60973 = c[2]; 
const Value t139498 = listOf(({ const Value t139497[] = {P15_60971, L5_60972, X_60973, made(SHAPE(1477), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap_926, undefined, t139497, uint32_t(4)); })); Value x_60974 = element(t139498, 0.0); Value y_60975 = element(t139498, 1.0);
if (truthy(get(get(P15_60971, NM(171), SITE(84012)), NM(655), SITE(84013)))) {
(void)({ const Value t139499[] = {P15_60971, Value(0.0), Value(0.0), Value(0.0), add(L5_60972, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_924, undefined, t139499, uint32_t(7)); });
} else {
(void)({ const Value t139500 = P15_60971; ({ const Value t139501[] = {glue({TX(11325), ({ const Value t139502[] = {add(y_60975, Value(4.0))}; call(G.N3_922, undefined, t139502, uint32_t(1)); })}), Value(2.4), TX(92), Value(0.22)}; invoke(t139500, NM(117), SITE(84014), t139501, uint32_t(4)); }); });
}
(void)({ const Value t139503[] = {P15_60971, ({ const Value t139504[] = {Value((num(x_60974) * 0.86)), Value(0.0), Value((num(x_60974) * 0.84)), Value((num(y_60975) - 14.0))}; call(G.two3_935, undefined, t139504, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_928, undefined, t139503, uint32_t(4)); });
return undefined;
}
// mirror 35803
Value w9251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_61208 = c[0]; 
const Value t139911 = self; needObject(t139911); Value P15_61209 = get(t139911, NM(876), SITE(84231)); Value O2_61210 = get(t139911, NM(2886), SITE(84232)); Value s2_61211 = get(t139911, NM(103), SITE(84233)); const Value t139912 = listOf(get(q2_61208, NM(81), SITE(84234))); Value u_61212 = element(t139912, 0.0); Value v_61213 = element(t139912, 1.0); const Value t139913 = listOf(get(q2_61208, NM(111), SITE(84235))); Value w_61214 = element(t139913, 0.0); Value h4_61215 = element(t139913, 1.0); Value col_61216 = ({ const Value t139914 = get(q2_61208, NM(178), SITE(84236)); truthy(t139914) ? t139914 : TX(120); }); Value k_61217 = ({ const Value t139915 = get(q2_61208, NM(68), SITE(84237)); truthy(t139915) ? t139915 : Value(0.86); }); double e_61218 = (({ double t139916 = (1.0 - num(k_61217)); (t139916 * num(add(w_61214, h4_61215))); }) / 4.0); Value a2_61219 = ({ Value t139919 = ({ const Value t139917 = get(q2_61208, NM(655), SITE(84238)); truthy(t139917) ? t139917 : TX(178); }); f365(t139919, w_61214, h4_61215, ({ const Value t139918 = get(q2_61208, NM(639), SITE(84239)); truthy(t139918) ? t139918 : Value(0.0); })); }); Value S44_61220 = Value(function(w9252, "S44", 1, {a2_61219, u_61212, v_61213, self}, 2));
if (truthy(get(q2_61208, NM(191), SITE(84240)))) {
{
Value t_61232 = ({ const Value t139920[] = {get(q2_61208, NM(191), SITE(84241))}; call(G.list2_948, undefined, t139920, uint32_t(1)); }); double low9_61233 = num(add(({ const Value t139921 = global(NM(14), SITE(84242)); ({ Arr* t139922 = array(1); spread(t139922, ({ const Value t139923 = t_61232; ({ const Value t139924[] = {Value(function(w9254, "", 1, {}, 2))}; invoke(t139923, NM(16), SITE(84243), t139924, uint32_t(1)); }); })); const Value t139922r = invoke(t139921, NM(134), SITE(84244), t139922->a, uint32_t(t139922->n)); keep(t139922); t139922r; }); }), Value(2.3))); Value us_61234 = ({ const Value t139927 = ({ const Value t139925 = t_61232; ({ const Value t139926[] = {Value(function(w9255, "", 1, {Value(low9_61233)}, 2))}; invoke(t139925, NM(70), SITE(84245), t139926, uint32_t(1)); }); }); ({ const Value t139928[] = {Value(function(w9256, "", 1, {}, 2))}; invoke(t139927, NM(16), SITE(84246), t139928, uint32_t(1)); }); }); double b0_61235 = num(({ const Value t139929 = global(NM(14), SITE(84247)); ({ Arr* t139930 = array(1); spread(t139930, us_61234); const Value t139930r = invoke(t139929, NM(134), SITE(84248), t139930->a, uint32_t(t139930->n)); keep(t139930); t139930r; }); })); double b1_61236 = num(({ const Value t139931 = global(NM(14), SITE(84249)); ({ Arr* t139932 = array(1); spread(t139932, us_61234); const Value t139932r = invoke(t139931, NM(130), SITE(84250), t139932->a, uint32_t(t139932->n)); keep(t139932); t139932r; }); })); double n3_61237 = ((b1_61236 - b0_61235) * 0.36); Value m3_61238 = add(u_61212, Value((num(({ const Value t139933[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t139935 = ({ double t139934 = (b0_61235 - num(u_61212)); (t139934 + (num(w_61214) * 0.7)); }); (t139935 / (num(w_61214) * 0.7)); }))))}; call(G.mix5_947, undefined, t139933, uint32_t(3)); })) * num(w_61214)))); double y_61239 = (num(v_61213) - (num(h4_61215) * 0.2)); Value g_61240 = ({ const Value t139936 = self; ({ const Value t139937[] = {Value(((b0_61235 + b1_61236) / 2.0))}; invoke(t139936, NM(13), SITE(84251), t139937, uint32_t(1)); }); });
Value sink_61241 = Value(function(w9257, "sink", 1, {self}, 2)); Value f3_61242 = ({ const Value t139938 = self; ({ const Value t139939[] = {listed({listed({Value(b0_61235), ({ const Value t139940[] = {Value(b0_61235)}; call(sink_61241, undefined, t139940, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_61238) - n3_61237)), Value(y_61239), Value(true)}), listed({add(m3_61238, Value(n3_61237)), Value(y_61239), Value(true)}), listed({Value(b1_61236), ({ const Value t139941[] = {Value(b1_61236)}; call(sink_61241, undefined, t139941, uint32_t(1)); }), Value(true)})})}; invoke(t139938, NM(124), SITE(84252), t139939, uint32_t(1)); }); });
(void)({ const Value t139942 = O2_61210; ({ const Value t139943[] = {f3_61242, ({ const Value t139944 = get(q2_61208, NM(270), SITE(84253)); truthy(t139944) ? t139944 : col_61216; })}; invoke(t139942, NM(116), SITE(84254), t139943, uint32_t(2)); }); });
(void)({ const Value t139945 = O2_61210; ({ const Value t139946[] = {f3_61242, Value((num(g_61240) - 1.0)), Value(y_61239), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t139945, NM(127), SITE(84255), t139946, uint32_t(4)); }); });
(void)({ const Value t139947 = O2_61210; ({ const Value t139948[] = {f3_61242, Value(0.35), TX(70), Value(0.7)}; invoke(t139947, NM(117), SITE(84256), t139948, uint32_t(4)); }); });
}
}
Value shell5_61221 = ({ const Value t139949[] = {Value(0.0)}; call(S44_61220, undefined, t139949, uint32_t(1)); });
(void)({ const Value t139950 = O2_61210; ({ const Value t139951[] = {shell5_61221, col_61216}; invoke(t139950, NM(116), SITE(84257), t139951, uint32_t(2)); }); });
(void)({ const Value t139952 = O2_61210; ({ const Value t139953[] = {shell5_61221, Value((num(v_61213) - (num(h4_61215) / 2.0))), add(v_61213, Value((num(h4_61215) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.55), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t139952, NM(127), SITE(84258), t139953, uint32_t(4)); }); });
(void)({ const Value t139954 = O2_61210; ({ const Value t139955[] = {shell5_61221, Value(0.35), TX(70), Value(0.8)}; invoke(t139954, NM(117), SITE(84259), t139955, uint32_t(4)); }); });
Value glass3_61222 = ({ const Value t139956[] = {Value(e_61218)}; call(S44_61220, undefined, t139956, uint32_t(1)); }); double lo_61223 = ((num(v_61213) - (num(h4_61215) / 2.0)) + e_61218); double hi_61224 = (num(add(v_61213, Value((num(h4_61215) / 2.0)))) - e_61218);
(void)({ const Value t139957 = O2_61210; ({ const Value t139958[] = {({ const Value t139959[] = {Value((e_61218 - 0.4))}; call(S44_61220, undefined, t139959, uint32_t(1)); }), TX(70)}; invoke(t139957, NM(116), SITE(84260), t139958, uint32_t(2)); }); });
(void)({ const Value t139960 = O2_61210; ({ const Value t139961[] = {glass3_61222, Value(lo_61223), Value(hi_61224)}; invoke(t139960, NM(148), SITE(84261), t139961, uint32_t(3)); }); });
Value B14_61225 = get(get(O2_61210, NM(171), SITE(84262)), NM(1499), SITE(84263)); Value flank4_61226 = ({ const Value t139962 = self; ({ const Value t139963[] = {listed({listed({Value((num(u_61212) - (num(w_61214) * 0.6))), Value((lo_61223 - 1.0)), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.6))), add(v_61213, Value((num(h4_61215) * 0.6))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.46))), add(v_61213, Value((num(h4_61215) * 0.6))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.3))), Value((num(v_61213) - (num(h4_61215) * 0.04))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.24))), Value((lo_61223 - 1.0)), Value(true)})})}; invoke(t139962, NM(124), SITE(84264), t139963, uint32_t(1)); }); });
(void)({ Value t139965; t139965 = ({ const Value t139966 = get(get(O2_61210, NM(171), SITE(84265)), NM(2505), SITE(84266)); if (t139966.none()) goto L139964; ({ const Value t139967[] = {made(SHAPE(1501), {glass3_61222, flank4_61226, Value((num(add(u_61212, Value((num(w_61214) * 0.1)))) * num(s2_61211))), Value((num(v_61213) - (num(h4_61215) * 0.04))), w_61214, s2_61211})}; invoke(t139966, NM(2), SITE(84267), t139967, uint32_t(1)); }); }); L139964: t139965; });
Value c2_61227 = get(O2_61210, NM(186), SITE(84268));
(void)({ const Value t139968 = c2_61227; invoke(t139968, NM(35), SITE(84269), nullptr, uint32_t(0)); });
(void)({ const Value t139969 = c2_61227; ({ const Value t139970[] = {({ const Value t139971[] = {glass3_61222}; construct(global(NM(274), SITE(84270)), t139971, uint32_t(1)); })}; invoke(t139969, NM(121), SITE(84271), t139970, uint32_t(1)); }); });
Value way4_61228 = ({ const Value t139972 = self; ({ const Value t139973[] = {listed({listed({add(u_61212, Value((num(w_61214) * 0.02))), Value((lo_61223 - 1.0)), Value(true)}), listed({add(u_61212, Value((num(w_61214) * 0.17))), Value((num(v_61213) - (num(h4_61215) * 0.03))), Value(true)}), listed({add(u_61212, Value((num(w_61214) * 0.21))), Value((num(v_61213) - (num(h4_61215) * 0.03))), Value(true)}), listed({add(u_61212, Value((num(w_61214) * 0.6))), Value((lo_61223 - 1.0)), Value(true)})})}; invoke(t139972, NM(124), SITE(84272), t139973, uint32_t(1)); }); });
if (truthy(({ Value t139975; t139975 = ({ const Value t139976 = B14_61225; if (t139976.none()) goto L139974; get(t139976, NM(1015), SITE(84273)); }); L139974: t139975; }))) {
{
}
} else {
if (truthy(({ const Value t139977 = B14_61225; !truthy(t139977) ? t139977 : Value(!truthy(get(B14_61225, NM(664), SITE(84274)))); }))) {
{
(void)({ const Value t139980 = glue({TX(470), ({ const Value t139978 = get(B14_61225, NM(695), SITE(84275)); ({ const Value t139979[] = {Value(function(w9258, "", 1, {}, 2))}; invoke(t139978, NM(16), SITE(84276), t139979, uint32_t(1)); }); }), TX(22)}); set(c2_61227, NM(27), t139980, SITE(84277)); t139980; });
(void)({ const Value t139981 = c2_61227; ({ const Value t139982[] = {({ const Value t139983[] = {way4_61228}; construct(global(NM(274), SITE(84278)), t139983, uint32_t(1)); })}; invoke(t139981, NM(204), SITE(84279), t139982, uint32_t(1)); }); });
}
} else {
(void)({ const Value t139984 = O2_61210; ({ const Value t139985[] = {way4_61228, listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t139984, NM(116), SITE(84280), t139985, uint32_t(3)); }); });
}
}
if (truthy(({ Value t139987; t139987 = ({ const Value t139988 = B14_61225; if (t139988.none()) goto L139986; get(t139988, NM(664), SITE(84281)); }); L139986: t139987; }))) {
for (Walk t139989(listed({listed({Value(0.12), Value(0.008)}), listed({Value(0.24), Value(0.014)}), listed({Value(0.44), Value(0.024)}), listed({Value(0.76), Value(0.04)})})); t139989.next();) { const Value t139990 = listOf(t139989.now()); Value t_61248 = element(t139990, 0.0); Value r4_61249 = element(t139990, 1.0);
{
Value x_61250 = add(u_61212, Value((num(w_61214) * (0.19 + (0.13 * num(t_61248)))))); Value y_61251 = add(v_61213, Value((num(h4_61215) * (0.02 + (0.5 * num(t_61248)))))); double a3_61252 = ((num(w_61214) * num(r4_61249)) * 1.5); double b_61253 = ((num(w_61214) * num(r4_61249)) * 0.6);
(void)({ const Value t139991 = O2_61210; ({ const Value t139992[] = {({ const Value t139993 = self; ({ const Value t139994[] = {listed({listed({Value((num(x_61250) - a3_61252)), Value((num(y_61251) - b_61253)), Value(true)}), listed({add(x_61250, Value(a3_61252)), Value((num(y_61251) - b_61253)), Value(true)}), listed({add(x_61250, Value(a3_61252)), add(y_61251, Value(b_61253)), Value(true)}), listed({Value((num(x_61250) - a3_61252)), add(y_61251, Value(b_61253)), Value(true)})})}; invoke(t139993, NM(124), SITE(84282), t139994, uint32_t(1)); }); }), listed({Value(420.0), Value(400.0), Value(330.0)})}; invoke(t139991, NM(116), SITE(84283), t139992, uint32_t(2)); }); });
}
}
}
(void)({ const Value t139995 = O2_61210; ({ const Value t139996[] = {({ const Value t139997 = self; ({ const Value t139998[] = {listed({listed({Value((num(u_61212) - (num(w_61214) * 0.6))), Value((lo_61223 - 1.0)), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.6))), add(v_61213, Value((num(h4_61215) * 0.24))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.3))), Value((num(v_61213) - (num(h4_61215) * 0.04))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.24))), Value((lo_61223 - 1.0)), Value(true)})})}; invoke(t139997, NM(124), SITE(84284), t139998, uint32_t(1)); }); }), ({ const Value t139999 = get(q2_61208, NM(2889), SITE(84285)); truthy(t139999) ? t139999 : TX(120); })}; invoke(t139995, NM(116), SITE(84286), t139996, uint32_t(2)); }); });
(void)({ const Value t140000 = O2_61210; ({ const Value t140001[] = {({ const Value t140002 = self; ({ const Value t140003[] = {listed({listed({Value((num(u_61212) - (num(w_61214) * 0.6))), add(v_61213, Value((num(h4_61215) * 0.24))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.6))), add(v_61213, Value((num(h4_61215) * 0.6))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.46))), add(v_61213, Value((num(h4_61215) * 0.6))), Value(true)}), listed({Value((num(u_61212) - (num(w_61214) * 0.3))), Value((num(v_61213) - (num(h4_61215) * 0.04))), Value(true)})})}; invoke(t140002, NM(124), SITE(84287), t140003, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t140000, NM(116), SITE(84288), t140001, uint32_t(2)); }); });
(void)({ const Value t140004 = c2_61227; invoke(t140004, NM(40), SITE(84289), nullptr, uint32_t(0)); });
(void)({ P15_61209; undefined; });
(void)({ s2_61211; undefined; });
return undefined;
}
// door 36641
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61414 = c[0]; 
(void)({ const Value t141006 = D11_61414; ({ const Value t141007[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t141006, NM(117), SITE(84763), t141007, uint32_t(4)); }); });
Value I2_61415 = TX(11477);
(void)({ const Value t141008 = D11_61414; ({ const Value t141009[] = {I2_61415, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t141008, NM(116), SITE(84764), t141009, uint32_t(2)); }); });
(void)({ const Value t141010 = D11_61414; ({ const Value t141011[] = {I2_61415, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t141010, NM(127), SITE(84765), t141011, uint32_t(2)); }); });
(void)({ const Value t141012 = D11_61414; ({ const Value t141013[] = {I2_61415, Value(0.4), TX(70), Value(0.7)}; invoke(t141012, NM(48), SITE(84766), t141013, uint32_t(4)); }); });
(void)({ const Value t141014 = D11_61414; ({ const Value t141015[] = {({ const Value t141016 = D11_61414; ({ const Value t141017[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t141016, NM(476), SITE(84767), t141017, uint32_t(5)); }); }), TX(70)}; invoke(t141014, NM(116), SITE(84768), t141015, uint32_t(2)); }); });
(void)({ const Value t141018 = D11_61414; ({ const Value t141019[] = {({ const Value t141020 = D11_61414; ({ const Value t141021[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t141020, NM(476), SITE(84769), t141021, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.3)}; invoke(t141018, NM(116), SITE(84770), t141019, uint32_t(4)); }); });
(void)({ const Value t141022 = D11_61414; ({ const Value t141023[] = {TX(11478), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t141022, NM(116), SITE(84771), t141023, uint32_t(4)); }); });
(void)({ const Value t141024 = D11_61414; ({ const Value t141025[] = {TX(11479), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t141024, NM(117), SITE(84772), t141025, uint32_t(5)); }); });
for (Walk t141026(listed({Value(13.0), Value(17.0)})); t141026.next();) { Value b_61416 = t141026.now();
(void)({ const Value t141027 = D11_61414; ({ const Value t141028[] = {({ const Value t141029 = D11_61414; ({ const Value t141030[] = {b_61416, Value(19.8), add(b_61416, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t141029, NM(476), SITE(84773), t141030, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t141027, NM(116), SITE(84774), t141028, uint32_t(4)); }); });
}
(void)({ const Value t141031[] = {D11_61414, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_962, undefined, t141031, uint32_t(4)); });
return undefined;
}
// own2 37668
Value w9387(const Call& c) { Globals& G = *now_; (void)c;     Value t_61674 = c[0]; 
return Value(!equal(({ const Value t142053[] = {t_61674}; call(G.script_1002, undefined, t142053, uint32_t(1)); }), TX(2)));
}
// h4 38509
Value f9440(double e_61830, Value n3_61820, Value kind3_61817) { Globals& G = *now_; 
return ({ const Value t142278[] = {Value((1462.0 + e_61830)), n3_61820, lengthOf(kind3_61817, SITE(85494))}; call(G.hash_268, undefined, t142278, uint32_t(3)); });
}
// function 39349
Value w9535(const Call& c) { (void)c;   const Value f3_62289 = c.fn->held_()[0];  Value i_62291 = c[0]; 
return ({ const Value t143040[] = {({ const Value t143041 = f3_62289; ({ const Value t143042[] = {i_62291, add(i_62291, Value(2.0))}; invoke(t143041, NM(74), SITE(86054), t143042, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(86053)), undefined, t143040, uint32_t(2)); });
}
// bandsOf 42146
Value w9743(const Call& c) { Globals& G = *now_; (void)c;     Value w_63414 = c[0]; Value s2_63415 = c[1]; 
return ({ const Value t145756 = ({ Value t145755 = G.BANDS_1309; element(t145755, ({ const Value t145754[] = {w_63414, s2_63415}; call(G.peopleAt_991, undefined, t145754, uint32_t(2)); })); }); truthy(t145756) ? t145756 : get(G.BANDS_1309, NM(2918), SITE(87877)); });
}
// function 42344
Value w9789(const Call& c) { (void)c;   const Value box11_63580 = c.fn->held_()[0]; const Value W9_63581 = c.fn->held_()[1];  const Value t146193 = listOf(c[0]); Value x_63591 = element(t146193, 0.0); Value o_63592 = element(t146193, 1.0); 
Value b_63593 = ({ const Value t146194[] = {add(o_63592, Value(6.4))}; call(box11_63580, undefined, t146194, uint32_t(1)); }); Value y_63594 = ({ const Value t146195 = W9_63581; ({ const Value t146196[] = {o_63592}; invoke(t146195, NM(140), SITE(88160), t146196, uint32_t(1)); }); });
return listed({({ const Value t146197 = b_63593; ({ const Value t146198[] = {x_63591}; invoke(t146197, NM(477), SITE(88161), t146198, uint32_t(1)); }); }), ({ const Value t146199 = b_63593; ({ const Value t146200[] = {y_63594}; invoke(t146199, NM(560), SITE(88162), t146200, uint32_t(1)); }); }), ({ const Value t146201 = b_63593; ({ const Value t146202[] = {add(y_63594, get(W9_63581, NM(174), SITE(88163)))}; invoke(t146201, NM(560), SITE(88164), t146202, uint32_t(1)); }); }), ({ const Value t146203 = b_63593; ({ const Value t146204[] = {add(y_63594, Value(0.09))}; invoke(t146203, NM(560), SITE(88165), t146204, uint32_t(1)); }); }), ({ const Value t146205 = b_63593; ({ const Value t146206[] = {add(y_63594, Value(0.19))}; invoke(t146205, NM(560), SITE(88166), t146206, uint32_t(1)); }); })});
}
// stags 43579
Value w9905(const Call& c) { (void)c;     Value K2_64204 = c[0]; Value q2_64205 = c[1]; 
(void)({ const Value t147802 = K2_64204; ({ const Value t147803[] = {q2_64205, TX(2025), made(SHAPE(1544), {Value(5.0), Value(13.0)})}; invoke(t147802, NM(1570), SITE(89206), t147803, uint32_t(3)); }); });
return undefined;
}
// function 43712
Value w9911(const Call& c) { (void)c;   const Value T6_64255 = c.fn->held_()[0];  Value a2_64257 = c[0]; 
return ({ const Value t147989 = T6_64255; ({ const Value t147990[] = {a2_64257}; invoke(t147989, NM(204), SITE(89364), t147990, uint32_t(1)); }); });
}
// function 45464
Value w10005(const Call& c) { (void)c;   const double n3_65093 = num(c.fn->held_()[0]);  Value e_65101 = c[0]; 
return listed({listed({Value(((((-n3_65093) * 3.8) - 1.0) - (num(e_65101) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_65093) * 3.8) - 1.0) - (num(e_65101) * 3.4))), Value(1.2)})});
}
// houseboats 45504
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65121 = c[0]; Value i_65122 = c[1]; Value T6_65123 = c[2]; 
Value R6_65124 = ({ const Value t150812[] = {K2_65121}; call(G.river2_1370, undefined, t150812, uint32_t(1)); });
if (!truthy(R6_65124)) {
return undefined;
}
Value y_65125 = ({ const Value t150813 = K2_65121; ({ const Value t150814[] = {get(R6_65124, NM(702), SITE(91258)), get(i_65122, NM(493), SITE(91259))}; invoke(t150813, NM(593), SITE(91260), t150814, uint32_t(2)); }); }); double n3_65126 = 4.0;
{ double e_65128 = 0.0;
for (; (e_65128 < n3_65126); (e_65128 = (e_65128 + 1.0))) {
{
Value P16_65129 = ({ Value t150817 = ({ Obj* t150816 = object(2); copyInto(t150816, T6_65123); t150816->put(NM(8), y_65125); Value{t150816}; }); f477(K2_65121, t150817, made(SHAPE(1568), {Value(((e_65128 - (n3_65126 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_65130 = ({ Value t150819 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t150819, Jmod(num(({ double t150818 = e_65128; add(Value(t150818), get(i_65122, NM(492), SITE(91261))); })), 4.0)); }); double b_65131 = (0.08 * std::sin(({ double t150820 = (num(get(K2_65121, NM(502), SITE(91262))) * 0.7); (t150820 + (e_65128 * 2.0)); })));
(void)({ const Value t150821 = P16_65129; ({ const Value t150822[] = {Value((-6.0)), Value(b_65131), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t150821, NM(476), SITE(91263), t150822, uint32_t(5)); }); });
(void)({ const Value t150823 = P16_65129; ({ const Value t150824[] = {Value((-4.6)), Value((0.8 + b_65131)), Value(8.6), Value(2.5), q2_65130}; invoke(t150823, NM(476), SITE(91264), t150824, uint32_t(5)); }); });
(void)({ const Value t150825 = P16_65129; ({ const Value t150826[] = {Value((-5.0)), Value((3.3 + b_65131)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t150825, NM(476), SITE(91265), t150826, uint32_t(5)); }); });
(void)({ const Value t150827 = P16_65129; ({ const Value t150828[] = {Value((-4.0)), Value((1.4 + b_65131)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t150829 = get(i_65122, NM(492), SITE(91266)); add(t150829, Value(e_65128)); })}; invoke(t150827, NM(569), SITE(91267), t150828, uint32_t(9)); }); });
(void)({ const Value t150830 = P16_65129; ({ const Value t150831[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_65131))}), listed({Value(4.2), Value((1.8 + b_65131))}), listed({Value(6.2), Value((1.8 + b_65131))}), listed({Value(6.2), Value((0.8 + b_65131))})})}), get(P16_65129, NM(190), SITE(91268)), Value(0.7)}; invoke(t150830, NM(210), SITE(91269), t150831, uint32_t(3)); }); });
if (((less(({ const Value t150832 = T6_65123; ({ const Value t150833[] = {Value(3.0), Value(e_65128)}; invoke(t150832, NM(61), SITE(91270), t150833, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K2_65121, NM(501), SITE(91271)), NM(490), SITE(91272)), Value(12.0), 1)) && less(get(get(K2_65121, NM(207), SITE(91273)), NM(630), SITE(91274)), Value((-3.0)), 1))) {
{
(void)({ const Value t150834 = P16_65129; ({ const Value t150835[] = {Value((-1.0)), Value((3.6 + b_65131)), Value(0.6), Value(1.5), ({ Value t150836 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t150836, double(i32(e_65128) & i32(1.0))); }), Value(false)}; invoke(t150834, NM(476), SITE(91275), t150835, uint32_t(6)); }); });
(void)({ const Value t150837 = P16_65129; ({ const Value t150838[] = {Value((-0.7)), Value((5.4 + b_65131)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t150837, NM(349), SITE(91276), t150838, uint32_t(5)); }); });
}
}
(void)({ const Value t150839[] = {K2_65121, P16_65129, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror3_1168, undefined, t150839, uint32_t(5)); });
}
} }
Value P15_65127 = f477(K2_65121, ({ Obj* t150840 = object(2); copyInto(t150840, T6_65123); t150840->put(NM(8), y_65125); Value{t150840}; }), undefined);
(void)({ const Value t150841 = P15_65127; ({ const Value t150842[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t150841, NM(476), SITE(91277), t150842, uint32_t(5)); }); });
return undefined;
}
// spa 45545
Value w10010(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65144 = c[0]; Value i_65145 = c[1]; Value T6_65146 = c[2]; 
double n3_65147 = 4.0;
{
Value G22_65148 = f477(K2_65144, T6_65146, undefined);
(void)({ const Value t150885 = G22_65148; ({ const Value t150886[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t150887 = K2_65144; ({ const Value t150888[] = {get(K2_65144, NM(640), SITE(91303))}; invoke(t150887, NM(555), SITE(91304), t150888, uint32_t(1)); }); })}; invoke(t150885, NM(562), SITE(91305), t150886, uint32_t(2)); }); });
(void)({ const Value t150889 = G22_65148; ({ const Value t150890[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t150889, NM(210), SITE(91306), t150890, uint32_t(3)); }); });
}
{ double e_65149 = 0.0;
for (; (e_65149 < n3_65147); (e_65149 = (e_65149 + 1.0))) {
{
Value P15_65150 = f477(K2_65144, T6_65146, made(SHAPE(1559), {Value(((e_65149 - (n3_65147 / 2.0)) * 19.0)), Value(1.0)})); Value s2_65151 = ({ Value t150892 = get(i_65145, NM(492), SITE(91307)); add(t150892, Value((e_65149 * 11.0))); }); double h4_65152 = (truthy(Jmod(e_65149, 2.0)) ? 9.6 : 12.6); double w_65153 = 15.4; double f3_65154 = (truthy(Jmod(e_65149, 2.0)) ? 3.0 : 4.0); Value wall6_65155 = ({ Value t150894 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t150894, double(i32((num(({ const Value t150893[] = {s2_65151, Value(1.0)}; call(G.hash_268, undefined, t150893, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_65156 = ({ Value t150896 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t150896, double(i32((num(({ const Value t150895[] = {s2_65151, Value(2.0)}; call(G.hash_268, undefined, t150895, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t150897 = P15_65150; ({ const Value t150898[] = {Value(0.0), Value((-0.3)), Value(w_65153), Value(h4_65152), Value(4.0), wall6_65155, ro_65156, Value(3.0)}; invoke(t150897, NM(282), SITE(91308), t150898, uint32_t(8)); }); });
(void)({ const Value t150899 = P15_65150; ({ const Value t150900[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_65154), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_65151}; invoke(t150899, NM(569), SITE(91309), t150900, uint32_t(9)); }); });
double a2_65157 = 4.2; Value l_65158 = Value(array());
(void)({ const Value t150901 = P15_65150; ({ const Value t150902[] = {Value(a2_65157), Value(0.0), Value(7.0), Value(h4_65152), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t150901, NM(476), SITE(91310), t150902, uint32_t(5)); }); });
{ double q2_65159 = 0.0;
for (; (q2_65159 < f3_65154); (q2_65159 = (q2_65159 + 1.0))) {
{
(void)({ const Value t150904 = P15_65150; ({ const Value t150905[] = {Value((a2_65157 + 0.6)), Value((0.9 + (q2_65159 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_65151, Value(q2_65159))}; invoke(t150904, NM(569), SITE(91311), t150905, uint32_t(9)); }); });
(void)({ const Value t150906 = l_65158; ({ const Value t150907[] = {listed({listed({Value(a2_65157), Value((0.6 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 7.0)), Value((0.6 + (q2_65159 * 3.0)))})}), listed({listed({Value(a2_65157), Value((2.9 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 1.1)), Value((2.4 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 2.2)), Value((2.9 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 3.4)), Value((2.4 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 4.6)), Value((2.9 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 5.8)), Value((2.4 + (q2_65159 * 3.0)))}), listed({Value((a2_65157 + 7.0)), Value((2.9 + (q2_65159 * 3.0)))})})}; invoke(t150906, NM(2), SITE(91312), t150907, uint32_t(2)); }); });
}
} }
if (less(get(T6_65146, NM(302), SITE(91313)), Value(1.4), 1)) {
(void)({ const Value t150908 = P15_65150; ({ const Value t150909[] = {l_65158, ({ const Value t150910 = K2_65144; ({ const Value t150911[] = {({ const Value t150912 = K2_65144; ({ const Value t150913[] = {({ const Value t150914 = get(K2_65144, NM(207), SITE(91314)); ({ const Value t150915[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t150914, NM(193), SITE(91315), t150915, uint32_t(1)); }); }), get(get(K2_65144, NM(207), SITE(91316)), NM(104), SITE(91317)), Value(0.3)}; invoke(t150912, NM(556), SITE(91318), t150913, uint32_t(3)); }); })}; invoke(t150910, NM(555), SITE(91319), t150911, uint32_t(1)); }); }), Value(0.8)}; invoke(t150908, NM(210), SITE(91320), t150909, uint32_t(3)); }); });
}
if (less(({ const Value t150916[] = {s2_65151, Value(3.0)}; call(G.hash_268, undefined, t150916, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t150917 = P15_65150; ({ const Value t150918[] = {Value((w_65153 - 3.8)), Value(0.0), Value(4.0), Value((h4_65152 + 2.0)), wall6_65155}; invoke(t150917, NM(570), SITE(91321), t150918, uint32_t(5)); }); });
(void)({ const Value t150919 = P15_65150; ({ const Value t150920[] = {listed({listed({Value((w_65153 - 4.4)), Value((h4_65152 + 2.0))}), listed({Value((w_65153 - 1.8)), Value((h4_65152 + 8.0))}), listed({Value((w_65153 + 0.8)), Value((h4_65152 + 2.0))})}), ({ const Value t150921 = P15_65150; ({ const Value t150922[] = {ro_65156}; invoke(t150921, NM(565), SITE(91322), t150922, uint32_t(1)); }); })}; invoke(t150919, NM(562), SITE(91323), t150920, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150923 = P15_65150; ({ const Value t150924[] = {Value((a2_65157 - 0.4)), Value((h4_65152 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_65156, Value(0.4)}; invoke(t150923, NM(568), SITE(91324), t150924, uint32_t(8)); }); });
}
if (less(get(T6_65146, NM(302), SITE(91325)), Value(1.8), 1)) {
(void)({ const Value t150925 = P15_65150; ({ const Value t150926[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t150925, NM(562), SITE(91326), t150926, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 45750
Value w10023(const Call& c) { (void)c;     Value p_65252 = c[0]; Value q2_65253 = c[1]; 
return Value(({ Value t151258 = element(q2_65253, 1.0); (num(t151258) - num(element(p_65252, 1.0))); }));
}
// function 45826
Value w10030(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65294 = c[0]; Value i_65295 = c[1]; Value T6_65296 = c[2]; 
Value P15_65297 = f477(K2_65294, T6_65296, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151431 = T6_65296; ({ const Value t151432[] = {Value(1.0)}; invoke(t151431, NM(61), SITE(91642), t151432, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65298 = (less(({ const Value t151433 = T6_65296; ({ const Value t151434[] = {Value(2.0)}; invoke(t151433, NM(61), SITE(91643), t151434, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1159 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151435(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151437 = T6_65296; ({ const Value t151438[] = {Value(3.0)}; invoke(t151437, NM(61), SITE(91644), t151438, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151439 = T6_65296; ({ const Value t151440[] = {Value(4.0)}; invoke(t151439, NM(61), SITE(91645), t151440, uint32_t(1)); }); }))))), Value(5.6)})})); t151435.next();) { const Value t151436 = listOf(t151435.now()); Value a2_65299 = element(t151436, 0.0); Value h4_65300 = element(t151436, 1.0); Value w_65301 = element(t151436, 2.0);
{
(void)({ const Value t151441 = P15_65297; ({ const Value t151442[] = {Value((num(a2_65299) - (num(w_65301) / 2.0))), Value(0.0), w_65301, h4_65300, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65301) * 0.62))}; invoke(t151441, NM(570), SITE(91646), t151442, uint32_t(6)); }); });
(void)({ const Value t151443 = P15_65297; ({ const Value t151444[] = {Value((num(a2_65299) - (num(w_65301) * 0.33))), Value((num(h4_65300) - 3.0)), Value((num(w_65301) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151443, NM(476), SITE(91647), t151444, uint32_t(6)); }); });
(void)({ const Value t151445 = P15_65297; ({ const Value t151446[] = {a2_65299, add(h4_65300, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151445, NM(133), SITE(91648), t151446, uint32_t(6)); }); });
}
}
(void)({ const Value t151447 = P15_65297; ({ const Value t151448[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151449 = T6_65296; ({ const Value t151450[] = {Value(4.0)}; invoke(t151449, NM(61), SITE(91649), t151450, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151447, NM(573), SITE(91650), t151448, uint32_t(7)); }); });
for (Walk t151451(listed({Value(30.0), Value(38.0)})); t151451.next();) { Value a2_65302 = t151451.now();
{
(void)({ const Value t151452 = P15_65297; ({ const Value t151453[] = {a2_65302, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151452, NM(570), SITE(91651), t151453, uint32_t(5)); }); });
(void)({ const Value t151454 = P15_65297; ({ const Value t151455[] = {add(a2_65302, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151454, NM(564), SITE(91652), t151455, uint32_t(5)); }); });
}
}
{ double e_65303 = 0.0;
for (; (e_65303 < 6.0); (e_65303 = (e_65303 + 1.0))) {
{
double a2_65304 = ((-62.0) + (e_65303 * 11.4));
(void)({ const Value t151457 = P15_65297; ({ const Value t151458[] = {listed({listed({Value(a2_65304), Value(9.6)}), listed({Value(a2_65304), Value(15.0)}), listed({Value((a2_65304 + 11.4)), Value(9.6)})}), ({ const Value t151459 = P15_65297; ({ const Value t151460[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151459, NM(565), SITE(91653), t151460, uint32_t(1)); }); })}; invoke(t151457, NM(562), SITE(91654), t151458, uint32_t(2)); }); });
(void)({ const Value t151461 = P15_65297; ({ const Value t151462[] = {Value((a2_65304 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151461, NM(476), SITE(91655), t151462, uint32_t(6)); }); });
}
} }
(void)({ const Value t151463 = P15_65297; ({ const Value t151464[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65298}; invoke(t151463, NM(476), SITE(91656), t151464, uint32_t(5)); }); });
(void)({ const Value t151465 = P15_65297; ({ const Value t151466[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65295, NM(492), SITE(91657)), made(SHAPE(1526), {Value(0.95)})}; invoke(t151465, NM(569), SITE(91658), t151466, uint32_t(10)); }); });
(void)({ const Value t151467 = P15_65297; ({ const Value t151468[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151467, NM(476), SITE(91659), t151468, uint32_t(5)); }); });
(void)({ const Value t151469 = P15_65297; ({ const Value t151470[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65298}; invoke(t151469, NM(476), SITE(91660), t151470, uint32_t(5)); }); });
(void)({ const Value t151471 = P15_65297; ({ const Value t151472[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151471, NM(476), SITE(91661), t151472, uint32_t(5)); }); });
(void)({ const Value t151473 = P15_65297; ({ const Value t151474[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65295, NM(492), SITE(91662)), Value(2.0))}; invoke(t151473, NM(569), SITE(91663), t151474, uint32_t(9)); }); });
(void)({ const Value t151475 = P15_65297; ({ const Value t151476[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65296, NM(302), SITE(91664))))))}; invoke(t151475, NM(210), SITE(91665), t151476, uint32_t(3)); }); });
(void)({ const Value t151477 = P15_65297; ({ const Value t151478[] = {({ const Value t151479 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151480[] = {Value(function(w10031, "", 1, {}, 2))}; invoke(t151479, NM(16), SITE(91666), t151480, uint32_t(1)); }); }), get(P15_65297, NM(190), SITE(91667)), Value(0.6)}; invoke(t151477, NM(210), SITE(91668), t151478, uint32_t(3)); }); });
for (Walk t151481(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151481.next();) { Value a2_65306 = t151481.now();
(void)({ const Value t151482 = P15_65297; ({ const Value t151483[] = {a2_65306, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151482, NM(133), SITE(91669), t151483, uint32_t(5)); }); });
}
return undefined;
}
// rhine 45899
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65342 = c[0]; Value X_65343 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t151596[] = {sd_65342, Value(1425.0), Value((num(X_65343) / 2400.0))}; call(G.noise_269, undefined, t151596, uint32_t(3)); })))));
}
// shed 46192
Value w10067(const Call& c) { (void)c;     Value P15_65571 = c[0]; Value r4_65572 = c[1]; Value s2_65573 = c[2]; 
double w_65574 = (60.0 + (50.0 * num(({ const Value t152060[] = {Value(2.0)}; call(r4_65572, undefined, t152060, uint32_t(1)); })))); Value q2_65575 = ({ Value t152062 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t152062, double(i32((num(({ const Value t152061[] = {Value(3.0)}; call(r4_65572, undefined, t152061, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t152063 = P15_65571; ({ const Value t152064[] = {Value(((-w_65574) / 2.0)), Value((-1.0)), Value(w_65574), Value(10.0), Value(2.4), q2_65575, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t152063, NM(282), SITE(91986), t152064, uint32_t(8)); }); });
(void)({ const Value t152065 = P15_65571; ({ const Value t152066[] = {Value((((-w_65574) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65574 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65573, made(SHAPE(1569), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t152065, NM(569), SITE(91987), t152066, uint32_t(10)); }); });
if (less(({ const Value t152067[] = {Value(4.0)}; call(r4_65572, undefined, t152067, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152068 = P15_65571; ({ const Value t152069[] = {Value(((w_65574 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t152068, NM(570), SITE(91988), t152069, uint32_t(6)); }); });
}
return undefined;
}
// on14 46270
double f10088(Value X_65656, Value sd_65639, Value K2_65630) { Globals& G = *now_; 
return ({ Value t152250 = ({ const Value t152247[] = {sd_65639, X_65656}; call(G.pit_1387, undefined, t152247, uint32_t(2)); }); (num(t152250) * num(({ const Value t152248 = get(K2_65630, NM(500), SITE(92120)); ({ const Value t152249[] = {X_65656, Value(function(w10089, "", 1, {}, 2))}; invoke(t152248, NM(267), SITE(92121), t152249, uint32_t(2)); }); }))); });
}
Value w10088(const Call& c) { (void)c; const Value sd_65639 = c.fn->held_()[0]; const Value K2_65630 = c.fn->held_()[1]; return Value(f10088(c[0], sd_65639, K2_65630)); }
// inside4 47273
Value w10155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65875 = c[0]; Value K2_65876 = c[1]; Value a2_65877 = c[2]; Value b_65878 = c[3]; Value w_65879 = c[4]; Value h4_65880 = c[5]; Value i_65881 = c[6]; 

{ double r4_65885 = 0.0;
for (; (r4_65885 < 2.0); (r4_65885 = (r4_65885 + 1.0))) {
{
Value y_65886 = add(b_65878, Value((num(h4_65880) * (0.38 + (0.32 * r4_65885)))));
(void)({ const Value t152575 = P15_65875; ({ const Value t152576[] = {add(a2_65877, Value(0.1)), y_65886, Value((num(w_65879) - 0.2)), Value(0.05), f10156(listed({Value(104.0), Value(92.0), Value(80.0)}), K2_65876), Value(false)}; invoke(t152575, NM(476), SITE(92358), t152576, uint32_t(6)); }); });
{ double e_65887 = 0.0;
for (; ({ double t152578 = e_65887; (t152578 < ((num(w_65879) / 0.26) - 1.0)); }); (e_65887 = (e_65887 + 1.0))) {
if (less(({ const Value t152579[] = {i_65881, Value(r4_65885), Value(e_65887)}; call(G.hash_268, undefined, t152579, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ const Value t152580 = P15_65875; ({ const Value t152581[] = {({ Value t152582 = add(a2_65877, Value(0.16)); add(t152582, Value((e_65887 * 0.26))); }), add(y_65886, Value(0.05)), Value((0.1 + (0.08 * num(({ const Value t152583[] = {i_65881, Value(e_65887), Value((r4_65885 + 3.0))}; call(G.hash_268, undefined, t152583, uint32_t(3)); }))))), Value((num(h4_65880) * (0.1 + (0.12 * num(({ const Value t152584[] = {i_65881, Value(e_65887), Value((r4_65885 + 5.0))}; call(G.hash_268, undefined, t152584, uint32_t(3)); })))))), f10156(({ Value t152586 = listed({listed({Value(150.0), Value(70.0), Value(58.0)}), listed({Value(86.0), Value(118.0), Value(84.0)}), listed({Value(190.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(110.0), Value(140.0)})}); element(t152586, double(i32((num(({ const Value t152585[] = {i_65881, Value(e_65887), Value((r4_65885 + 7.0))}; call(G.hash_268, undefined, t152585, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), K2_65876), Value(false)}; invoke(t152580, NM(476), SITE(92359), t152581, uint32_t(6)); }); });
}
} }
}
} }
Value X_65883 = add(a2_65877, Value((num(w_65879) * (0.3 + (0.4 * num(({ const Value t152587[] = {i_65881, Value(9.0)}; call(G.hash_268, undefined, t152587, uint32_t(2)); })))))));
(void)({ const Value t152588 = P15_65875; ({ const Value t152589[] = {listed({listed({Value((num(X_65883) - 0.27)), b_65878}), listed({Value((num(X_65883) - 0.24)), add(b_65878, Value((num(h4_65880) * 0.42)))}), listed({Value((num(X_65883) - 0.08)), add(b_65878, Value((num(h4_65880) * 0.52)))}), listed({add(X_65883, Value(0.08)), add(b_65878, Value((num(h4_65880) * 0.52)))}), listed({add(X_65883, Value(0.24)), add(b_65878, Value((num(h4_65880) * 0.42)))}), listed({add(X_65883, Value(0.27)), b_65878})}), f10156(listed({Value(214.0), Value(210.0), Value(200.0)}), K2_65876), Value(false)}; invoke(t152588, NM(562), SITE(92360), t152589, uint32_t(3)); }); });
(void)({ const Value t152590 = P15_65875; ({ const Value t152591[] = {X_65883, add(add(b_65878, Value((num(h4_65880) * 0.52))), Value(0.13)), Value(0.13), f10156(listed({Value(176.0), Value(134.0), Value(110.0)}), K2_65876), Value(false)}; invoke(t152590, NM(349), SITE(92361), t152591, uint32_t(5)); }); });
return undefined;
}
// adcolumn 47695
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66114 = c[0]; Value q2_66115 = c[1]; Value T6_66116 = c[2]; 
Value P15_66117 = f477(K2_66114, T6_66116, undefined);
(void)({ const Value t153235 = T6_66116; ({ const Value t153236[] = {get(T6_66116, NM(7), SITE(92753)), get(T6_66116, NM(8), SITE(92754)), Value(1.0)}; invoke(t153235, NM(239), SITE(92755), t153236, uint32_t(3)); }); });
(void)({ const Value t153237 = P15_66117; ({ const Value t153238[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t153237, NM(570), SITE(92756), t153238, uint32_t(5)); }); });
{ double e_66118 = 0.0;
for (; (e_66118 < 5.0); (e_66118 = (e_66118 + 1.0))) {
(void)({ const Value t153240 = P15_66117; ({ const Value t153241[] = {Value(((-0.62) + (Jmod(e_66118, 2.0) * 0.6))), Value((0.35 + (double(i32(e_66118) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t153243 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t153243, Jmod(double(i32(num(({ double t153242 = e_66118; add(Value(t153242), get(q2_66115, NM(495), SITE(92757))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t153240, NM(476), SITE(92758), t153241, uint32_t(6)); }); });
} }
(void)({ const Value t153244 = P15_66117; ({ const Value t153245[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t153244, NM(562), SITE(92759), t153245, uint32_t(2)); }); });
if (truthy(({ const Value t153246[] = {K2_66114}; call(G.out_1443, undefined, t153246, uint32_t(1)); }))) {
(void)({ const Value t153247 = K2_66114; ({ const Value t153248[] = {({ Obj* t153249 = object(2); copyInto(t153249, q2_66115); t153249->put(NM(103), add(get(q2_66115, NM(103), SITE(92760)), Value(3.0))); Value{t153249}; }), Value(26.0), Value(1.2), ({ const Value t153250 = K2_66114; ({ const Value t153251[] = {get(q2_66115, NM(495), SITE(92761))}; invoke(t153250, NM(631), SITE(92762), t153251, uint32_t(1)); }); }), TX(966), null}; invoke(t153247, NM(1598), SITE(92763), t153248, uint32_t(6)); }); });
}
return undefined;
}
// function 49781
Value w10299(const Call& c) { Globals& G = *now_; (void)c;     const Value t154172 = listOf(c[0]); Value x_66546 = element(t154172, 0.0); Value z_66547 = element(t154172, 1.0); Value n3_66548 = element(t154172, 2.0); 
return listed({({ const Value t154173[] = {get(({ const Value t154174[] = {Value(0.0), Value(double(i32(num(n3_66548)) & i32(1.0)))}; call(G.sits_1557, undefined, t154174, uint32_t(2)); }), NM(800), SITE(93286)), x_66546, Value(1.6)}; call(G.placed2_1558, undefined, t154173, uint32_t(3)); }), z_66547, n3_66548});
}
// constructor 50637
Value w10349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_66678 = c[0]; 
(void)({ const Value t154423 = traffic_66678; set(self, NM(790), t154423, SITE(93410)); t154423; });
(void)({ const Value t154424 = get(get(traffic_66678, NM(790), SITE(93411)), NM(2943), SITE(93412)); set(self, NM(1253), t154424, SITE(93413)); t154424; });
(void)({ const Value t154425 = TX(2); set(self, NM(1286), t154425, SITE(93414)); t154425; });
(void)({ const double t154426 = 0.0; set(self, NM(2335), Value(t154426), SITE(93415)); t154426; });
(void)({ const double t154427 = 0.0; set(self, NM(2247), Value(t154427), SITE(93416)); t154427; });
(void)({ const double t154428 = 0.0; set(self, NM(2414), Value(t154428), SITE(93417)); t154428; });
(void)({ const double t154429 = 0.0; set(self, NM(761), Value(t154429), SITE(93418)); t154429; });
(void)({ const Value t154430 = Value(array()); set(self, NM(2162), t154430, SITE(93419)); t154430; });
(void)({ const Value t154431 = Value(object()); set(self, NM(1972), t154431, SITE(93420)); t154431; });
(void)({ const Value t154434 = ({ const Value t154433 = ({ const Value t154432 = null; set(self, NM(2944), t154432, SITE(93421)); t154432; }); set(self, NM(2945), t154433, SITE(93422)); t154433; }); set(self, NM(2946), t154434, SITE(93423)); t154434; });
return self;
}
// function 52015
Value w10469(const Call& c) { (void)c;   const Value w_67224 = c.fn->held_()[0]; const Value T6_67223 = c.fn->held_()[1];  Value s2_67225 = c[0]; 
Value i_67226 = element(({ const Value t155934 = w_67224; ({ const Value t155935[] = {Value((num(s2_67225) - 150.0)), add(s2_67225, Value(150.0)), TX(644)}; invoke(t155934, NM(100), SITE(95037), t155935, uint32_t(3)); }); }), 0.0);
return (truthy(i_67226) ? ({ const Value t155939 = ({ Value t155938 = made(SHAPE(1635), {Value(0.0), Value(1.0)}); element(t155938, element(({ Value t155937 = ({ const Value t155936 = get(T6_67223, NM(502), SITE(95038)); truthy(t155936) ? t155936 : Value(0.0); }); f58(i_67226, t155937, get(w_67224, NM(104), SITE(95039))); }), 0.0)); }); !t155939.none() ? t155939 : Value(2.0); }) : Value(0.0));
}
// partsOf 52160
Value w10477(const Call& c) { Globals& G = *now_; (void)c;     Value o_67263 = c[0]; 
if (truthy(get(o_67263, NM(1510), SITE(95164)))) {
return null;
}
Value id_67264 = ({ Value t156064 = get(o_67263, NM(152), SITE(95165)); add(t156064, ({ const Value t156063 = get(o_67263, NM(148), SITE(95166)); truthy(t156063) ? t156063 : TX(2); })); });
Value p_67265 = ({ const Value t156065 = G.kinds3_1687; ({ const Value t156066[] = {id_67264}; invoke(t156065, NM(75), SITE(95167), t156066, uint32_t(1)); }); });
if (!truthy(p_67265)) {
(void)({ const Value t156067 = G.kinds3_1687; ({ const Value t156068[] = {id_67264, (p_67265 = ({ const Value t156070 = get(({ Value t156069 = get(o_67263, NM(152), SITE(95168)); f852(t156069, get(o_67263, NM(148), SITE(95169))); }), NM(798), SITE(95170)); ({ const Value t156071[] = {Value(function(w10478, "", 3, {}, 2))}; invoke(t156070, NM(16), SITE(95171), t156071, uint32_t(1)); }); }))}; invoke(t156067, NM(76), SITE(95172), t156068, uint32_t(2)); }); });
}
return p_67265;
}
// function 52622
Value w10524(const Call& c) { (void)c;   const Value z0_67545 = c.fn->held_()[0]; const Value to2_67548 = c.fn->held_()[1]; const Value h4_67544 = c.fn->held_()[2];  Value e_67551 = c[0]; 
return Value((({ Value t156649 = get(e_67551, NM(129), SITE(95731)); less(t156649, Value((Jmin(num(z0_67545), num(to2_67548)) - num(h4_67544))), 1); }) && ({ Value t156650 = get(e_67551, NM(60), SITE(95732)); less(t156650, add(Value(Jmax(num(z0_67545), num(to2_67548))), h4_67544), 0); })));
}
// ask 52913
Value w10556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67702 = c[0]; 
Value T6_67703 = get(self, NM(790), SITE(96039)); Value s2_67704 = get(T6_67703, NM(103), SITE(96040)); Value v_67705 = get(T6_67703, NM(296), SITE(96041));
if (truthy(({ const Value t156975 = ({ const bool t156974 = less(side8_67702, Value(0.0), 1); !t156974 ? Value(t156974) : get(self, NM(3009), SITE(96042)); }); !truthy(t156975) ? t156975 : Value(!equal(get(self, NM(152), SITE(96043)), null)); }))) {
{
(void)({ const bool t156976 = false; set(self, NM(3009), Value(t156976), SITE(96044)); t156976; });
(void)({ const double t156979 = (num(({ const Value t156977 = self; ({ const Value t156978[] = {s2_67704, v_67705}; invoke(t156977, NM(1892), SITE(96045), t156978, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t156979), SITE(96046)); t156979; });
return Value(true);
}
}
if (less(side8_67702, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96047)), null)) {
{
bool ok2_67706 = less(get(self, NM(117), SITE(96048)), Value(0.0), 1);
(void)({ const double t156980 = Jmax(0.0, (num(get(self, NM(117), SITE(96049))) - 1.0)); set(self, NM(117), Value(t156980), SITE(96050)); t156980; });
return Value(ok2_67706);
}
}
if (less(get(self, NM(152), SITE(96051)), Value(0.0), 1)) {
{
({ const Value t156981 = self; const Value t156983 = get(t156981, NM(152), SITE(96052)); const double t156984 = (num(t156983) - 1.0); set(t156981, NM(152), Value(t156984), SITE(96053)); t156984; });
return Value(true);
}
}
if (truthy(get(self, NM(656), SITE(96054)))) {
return Value(false);
}
(void)({ const Value t156985 = null; set(self, NM(152), t156985, SITE(96055)); t156985; });
(void)({ const double t156986 = Jmax(0.0, (num(get(self, NM(126), SITE(96056))) - 1.0)); set(self, NM(117), Value(t156986), SITE(96057)); t156986; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96058)), null)) {
{
if (({ Value t156989 = add(get(self, NM(152), SITE(96059)), Value(1.0)); less(t156989, ({ const Value t156987 = self; ({ const Value t156988[] = {s2_67704, v_67705}; invoke(t156987, NM(1892), SITE(96060), t156988, uint32_t(2)); }); }), 3); })) {
{
if (truthy(({ const Value t156990 = get(self, NM(3009), SITE(96061)); truthy(t156990) ? t156990 : get(self, NM(656), SITE(96062)); }))) {
return Value(false);
}
(void)({ const Value t156993 = ({ const Value t156991 = self; ({ const Value t156992[] = {s2_67704, v_67705}; invoke(t156991, NM(640), SITE(96063), t156992, uint32_t(2)); }); }); set(self, NM(62), t156993, SITE(96064)); t156993; });
if (({ Value t156994 = get(self, NM(62), SITE(96065)); less(t156994, Value((G.SLIM_1712 + 0.08)), 0); })) {
{
(void)({ const Value t156995 = get(T6_67703, NM(502), SITE(96066)); set(self, NM(2697), t156995, SITE(96067)); t156995; });
return Value(false);
}
}
(void)({ const bool t156996 = true; set(self, NM(3009), Value(t156996), SITE(96068)); t156996; });
({ const Value t156997 = get(self, NM(1972), SITE(96069)); const Value t156999 = get(t156997, NM(3023), SITE(96070)); const double t157000 = (num(t156999) + 1.0); set(t156997, NM(3023), Value(t157000), SITE(96071)); t157000; });
return Value(true);
}
}
({ const Value t157001 = self; const Value t157003 = get(t157001, NM(152), SITE(96072)); const double t157004 = (num(t157003) + 1.0); set(t157001, NM(152), Value(t157004), SITE(96073)); t157004; });
return Value(true);
}
}
if (({ Value t157005 = get(self, NM(117), SITE(96074)); less(t157005, Value((num(get(self, NM(126), SITE(96075))) - 1.0)), 0); })) {
{
({ const Value t157006 = self; const Value t157008 = get(t157006, NM(117), SITE(96076)); const double t157009 = (num(t157008) + 1.0); set(t157006, NM(117), Value(t157009), SITE(96077)); t157009; });
return Value(true);
}
}
if (!equal(({ const Value t157010 = self; ({ const Value t157011[] = {s2_67704, ({ const Value t157012 = self; ({ const Value t157013[] = {v_67705, Value(1.35)}; invoke(t157012, NM(682), SITE(96078), t157013, uint32_t(2)); }); })}; invoke(t157010, NM(763), SITE(96079), t157011, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t157014 = get(T6_67703, NM(502), SITE(96080)); set(self, NM(1283), t157014, SITE(96081)); t157014; });
return Value(false);
}
}
(void)({ const double t157015 = 0.0; set(self, NM(152), Value(t157015), SITE(96082)); t157015; });
return Value(true);
}
// plan 53029
Value w10559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67724 = get(self, NM(790), SITE(96202)); Value q2_67725 = get(T6_67724, NM(732), SITE(96203)); Value a2_67726 = get(self, NM(1556), SITE(96204)); Value fast_67727 = get(T6_67724, NM(1155), SITE(96205)); double home2_67728 = (num(({ Value t157106 = get(q2_67725, NM(126), SITE(96206)); add(t157106, get(q2_67725, NM(302), SITE(96207))); })) - 1.0); Value hard_67729 = ({ const Value t157107 = fast_67727; truthy(t157107) ? t157107 : Value(!equal(get(self, NM(2967), SITE(96208)), null)); }); double top3_67730 = ({ double t157108 = (truthy(hard_67729) ? 1.55 : 0.95); Jmin(t157108, (std::fabs(num(get(T6_67724, NM(296), SITE(96209)))) * 0.11)); }); double acc_67731 = (truthy(hard_67729) ? 2.6 : 1.05);
Value x_67732 = get(T6_67724, NM(143), SITE(96210)); Value u_67733 = get(T6_67724, NM(1583), SITE(96211));
{ double i_67734 = 0.0;
for (; ({ double t157110 = i_67734; (t157110 <= G.SEE_1710); }); (i_67734 = (i_67734 + 1.0))) {
{
(void)({ double t157114 = i_67734; ({ const Value t157113 = ({ const Value t157111 = self; ({ const Value t157112[] = {x_67732, q2_67725}; invoke(t157111, NM(8), SITE(96212), t157112, uint32_t(2)); }); }); put(a2_67726, Value(t157114), t157113); t157113; }); });
{ double j_67735 = 0.0;
for (; (j_67735 < 2.0); (j_67735 = (j_67735 + 1.0))) {
{
double d_67736 = ({ Value t157118 = ((!equal(get(self, NM(2967), SITE(96214)), null) && ({ double t157117 = ({ double t157116 = i_67734; (t157116 * G.STEP2_1709); }); less(Value(t157117), get(self, NM(2967), SITE(96215)), 3); })) ? Value(home2_67728) : get(self, NM(2993), SITE(96213))); (num(t157118) - num(x_67732)); }); Value w_67737 = ({ const Value t157119[] = {Value((Jsign(d_67736) * Jmin((4.5 * std::fabs(d_67736)), std::sqrt(((1.7 * acc_67731) * std::fabs(d_67736)))))), Value((-top3_67730)), Value(top3_67730)}; call(G.clamp4_264, undefined, t157119, uint32_t(3)); });
double b_67738 = (({ double t157120 = (((std::fabs(num(w_67737)) < std::fabs(num(u_67733))) || ((num(w_67737) * num(u_67733)) < 0.0)) ? Jmax(acc_67731, 2.2) : acc_67731); (t157120 * G.STEP2_1709); }) / 2.0);
(void)(u_67733 = ({ Value t157122 = u_67733; add(t157122, ({ const Value t157121[] = {Value((num(w_67737) - num(u_67733))), Value((-b_67738)), Value(b_67738)}; call(G.clamp4_264, undefined, t157121, uint32_t(3)); })); }));
(void)(x_67732 = ({ Value t157124 = x_67732; add(t157124, Value((({ Value t157123 = u_67733; (num(t157123) * G.STEP2_1709); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// fieldwork 54129
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value id_68260 = c[0]; Value now4_68261 = c[1]; 
Value l_68262 = element(G.FIELDS2_1747, id_68260); double q2_68263 = (truthy(({ const Value t158770 = l_68262; !truthy(t158770) ? t158770 : ({ const Value t158768 = l_68262; ({ const Value t158769[] = {Value(function(w10639, "", 1, {now4_68261}, 2))}; invoke(t158768, NM(73), SITE(97949), t158769, uint32_t(1)); }); }); })) ? 1.0 : 0.3); Value h4_68264 = ({ const Value t158771 = get(now4_68261, NM(488), SITE(97950)); !t158771.none() ? t158771 : Value(12.0); });
return Value(({ double t158776 = ({ double t158774 = (q2_68263 * num(({ const Value t158772[] = {Value((1.6 - (3.0 * num(({ const Value t158773 = get(now4_68261, NM(65), SITE(97951)); truthy(t158773) ? t158773 : Value(0.0); })))))}; call(G.clamp4_264, undefined, t158772, uint32_t(1)); }))); (t158774 * ((less(h4_68264, Value(5.0), 0) || less(h4_68264, Value(21.5), 1)) ? 0.0 : 1.0)); }); (t158776 * (less(({ const Value t158775 = get(now4_68261, NM(754), SITE(97952)); truthy(t158775) ? t158775 : Value(0.0); }), Value(0.3), 1) ? 0.3 : 1.0)); }));
}
// lead 54786
Value w10701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68542 = null;
double me_68543 = Jmax(0.0, num(({ const Value t159695 = self; ({ const Value t159696[] = {get(self, NM(143), SITE(99019))}; invoke(t159695, NM(159), SITE(99020), t159696, uint32_t(1)); }); }))); double to2_68544 = Jmax(0.0, num(({ const Value t159697 = self; ({ const Value t159698[] = {({ const Value t159699 = get(self, NM(792), SITE(99021)); !t159699.none() ? t159699 : get(self, NM(143), SITE(99022)); })}; invoke(t159697, NM(159), SITE(99023), t159698, uint32_t(1)); }); })));
for (Walk t159700(get(self, NM(117), SITE(99024))); t159700.next();) { Value o_68545 = t159700.now();
if (((((less(get(o_68545, NM(370), SITE(99025)), Value(0.0), 1) && !truthy(get(o_68545, NM(780), SITE(99026)))) && ({ Value t159701 = get(o_68545, NM(103), SITE(99027)); less(t159701, get(self, NM(103), SITE(99028)), 1); })) && (({ Value t159702 = get(o_68545, NM(103), SITE(99029)); (num(t159702) - num(get(self, NM(103), SITE(99030)))); }) < 90.0)) && !truthy(({ const Value t159703 = get(get(self, NM(15), SITE(99031)), NM(425), SITE(99032)); !truthy(t159703) ? t159703 : Value(equal(get(o_68545, NM(152), SITE(99033)), TX(2164))); })))) {
{
Value y_68546 = get(o_68545, NM(81), SITE(99034)); double w_68547 = ({ double t159707 = (num(({ const Value t159704 = self; ({ const Value t159705[] = {o_68545}; invoke(t159704, NM(1439), SITE(99035), t159705, uint32_t(1)); }); })) - 0.04); (t159707 + (truthy(({ const Value t159706 = get(get(self, NM(15), SITE(99036)), NM(1764), SITE(99037)); !truthy(t159706) ? t159706 : Value(equal(get(o_68545, NM(152), SITE(99038)), TX(2164))); })) ? 0.25 : 0.0)); }); bool away3_68548 = ((std::fabs((to2_68544 - me_68543)) > 0.5) && (std::fabs((num(y_68546) - to2_68544)) > w_68547));
if ((away3_68548 || (((std::fabs((num(y_68546) - me_68543)) > w_68547) && (std::fabs((num(y_68546) - to2_68544)) > w_68547)) && !(((({ Value t159708 = get(o_68545, NM(428), SITE(99039)); !equal(t159708, ({ 0.0; undefined; })); }) && ({ Value t159709 = get(o_68545, NM(2987), SITE(99040)); equal(t159709, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_68545, NM(428), SITE(99041))) - me_68543)) < w_68547)) && (std::fabs((num(y_68546) - me_68543)) < (w_68547 + 0.35)))))) {
continue;
}
double d_68549 = ({ double t159712 = ({ Value t159710 = get(o_68545, NM(103), SITE(99042)); (num(t159710) - num(get(self, NM(103), SITE(99043)))); }); (t159712 - (num(({ Value t159711 = get(o_68545, NM(85), SITE(99044)); add(t159711, get(self, NM(85), SITE(99045))); })) / 2.0)); });
if (((d_68549 > (-1.0)) && (!truthy(r4_68542) || less(Value(d_68549), get(r4_68542, NM(550), SITE(99046)), 0)))) {
(void)(r4_68542 = made(SHAPE(1667), {Value(d_68549), get(o_68545, NM(296), SITE(99047)), o_68545}));
}
}
}
}
return r4_68542;
}
// deckOn 55983
Value w10735(const Call& c) { Globals& G = *now_; (void)c;     Value w_68864 = c[0]; Value X_68865 = c[1]; Value list5_68866 = c[2]; Value t160906 = c[3]; if (t160906.undef()) t160906 = Value(1.0); Value side8_68867 = t160906; 
return ({ const Value t160924 = ({ const Value t160921 = ({ const Value t160915 = ({ const Value t160908 = ({ const Value t160907[] = {get(w_68864, NM(104), SITE(100570))}; call(G.decks_1807, undefined, t160907, uint32_t(1)); }); !truthy(t160908) ? t160908 : Value(!truthy(get(w_68864, NM(482), SITE(100571)))); }); !truthy(t160915) ? t160915 : Value(!!truthy(({ Value t160910; t160910 = ({ const Value t160914 = ({ Value t160913 = get(get(w_68864, NM(104), SITE(100572)), NM(675), SITE(100573)); element(t160913, get(({ const Value t160911 = w_68864; ({ const Value t160912[] = {X_68865}; invoke(t160911, NM(81), SITE(100574), t160912, uint32_t(1)); }); }), NM(650), SITE(100575))); }); if (t160914.none()) goto L160909; get(t160914, NM(1244), SITE(100576)); }); L160909: t160910; }))); }); !truthy(t160921) ? t160921 : Value(!truthy(({ const Value t160919 = ({ const Value t160918 = list5_68866; truthy(t160918) ? t160918 : ({ const Value t160916 = w_68864; ({ const Value t160917[] = {Value((num(X_68865) - 240.0)), add(X_68865, Value(240.0))}; invoke(t160916, NM(100), SITE(100577), t160917, uint32_t(2)); }); }); }); ({ const Value t160920[] = {Value(function(w10736, "", 1, {side8_68867, X_68865}, 2))}; invoke(t160919, NM(73), SITE(100578), t160920, uint32_t(1)); }); }))); }); !truthy(t160924) ? t160924 : Value(!less(({ const Value t160922 = w_68864; ({ const Value t160923[] = {X_68865}; invoke(t160922, NM(685), SITE(100579), t160923, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 56076
Value w10755(const Call& c) { (void)c;     Value i_68906 = c[0]; 
return Value(equal(get(i_68906, NM(83), SITE(100635)), TX(62)));
}
// looks 56112
Value w10765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68939 = c[0]; Value b_68940 = c[1]; Value t161055 = c[2]; if (t161055.undef()) t161055 = Value(1.0); Value side8_68941 = t161055; 
Value out10_68942 = Value(array());
{ Value n3_68943 = ({ const Value t161057[] = {Value((num(a2_68939) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161057, uint32_t(1)); });
for (; less(Value(({ Value t161058 = n3_68943; (num(t161058) * G.STEP3_1814); })), b_68940, 0); (n3_68943 = Value((num(n3_68943) + 1.0)))) {
{
Value k_68944 = ({ const Value t161059 = self; ({ const Value t161060[] = {Value((({ Value t161061 = n3_68943; (num(t161061) * G.STEP3_1814); }) + 1.0)), side8_68941}; invoke(t161059, NM(256), SITE(100681), t161060, uint32_t(2)); }); }); Value q2_68945 = ({ const Value t161062 = out10_68942; ({ const Value t161063[] = {Value((-1.0))}; invoke(t161062, NM(81), SITE(100682), t161063, uint32_t(1)); }); });
if (truthy(({ const Value t161065 = q2_68945; !truthy(t161065) ? t161065 : Value(({ Value t161064 = get(get(q2_68945, NM(152), SITE(100683)), NM(221), SITE(100684)); equal(t161064, get(k_68944, NM(221), SITE(100685))); })); }))) {
(void)({ const Value t161069 = ({ const Value t161066[] = {b_68940, Value(({ double t161068 = ({ Value t161067 = n3_68943; (num(t161067) * G.STEP3_1814); }); (t161068 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161066, uint32_t(2)); }); set(q2_68945, NM(129), t161069, SITE(100686)); t161069; });
} else {
(void)({ const Value t161070 = out10_68942; ({ const Value t161071[] = {made(SHAPE(1677), {({ const Value t161072[] = {a2_68939, Value(({ Value t161073 = n3_68943; (num(t161073) * G.STEP3_1814); }))}; call(G.max2_1823, undefined, t161072, uint32_t(2)); }), ({ const Value t161074[] = {b_68940, Value(({ double t161076 = ({ Value t161075 = n3_68943; (num(t161075) * G.STEP3_1814); }); (t161076 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t161074, uint32_t(2)); }), k_68944})}; invoke(t161070, NM(2), SITE(100687), t161071, uint32_t(1)); }); });
}
}
} }
return out10_68942;
}
// someLane 56199
double f10794(Value X_69065, Value u_69066, Value w_69004) { Globals& G = *now_; 
const Value t161349 = listOf(f10793(X_69065, w_69004)); Value n3_69067 = element(t161349, 0.0); Value m3_69068 = element(t161349, 1.0); Value q2_69069 = element(t161349, 2.0); double k_69070 = ((num(u_69066) * num(({ Value t161350 = add(n3_69067, m3_69068); add(t161350, Value((0.7 * num(n3_69067)))); }))) - 0.7);
return (((k_69070 < 0.0) || (k_69070 < 1.0)) ? 0.0 : (less(Value(k_69070), n3_69067, 0) ? ({ double t161352 = G.LANE_288; (t161352 * num(({ const Value t161351[] = {Value(k_69070)}; call(G.floor_1820, undefined, t161351, uint32_t(1)); }))); }) : ({ double t161358 = ({ Value t161354 = ({ const Value t161353[] = {q2_69069}; call(G.base_295, undefined, t161353, uint32_t(1)); }); (num(t161354) - G.OURS_289); }); (t161358 + ({ double t161357 = G.LANE_288; (t161357 * num(({ const Value t161355[] = {Value((num(m3_69068) - 1.0)), ({ const Value t161356[] = {Value((k_69070 - num(n3_69067)))}; call(G.floor_1820, undefined, t161356, uint32_t(1)); })}; call(G.min2_1822, undefined, t161355, uint32_t(2)); }))); })); })));
}
Value w10794(const Call& c) { (void)c; const Value w_69004 = c.fn->held_()[0]; return Value(f10794(c[0], c[1], w_69004)); }
// mid2 56542
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69440 = c[0]; Value b_69441 = c[1]; Value u_69442 = c[2]; 
return listed({({ const Value t161958[] = {element(a2_69440, 0.0), element(b_69441, 0.0), u_69442}; call(G.mix6_1851, undefined, t161958, uint32_t(3)); }), ({ const Value t161959[] = {element(a2_69440, 1.0), element(b_69441, 1.0), u_69442}; call(G.mix6_1851, undefined, t161959, uint32_t(3)); })});
}
// pour 56631
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value t_69499 = c[0]; 
Value a2_69500 = ({ const Value t162055[] = {t_69499, Value(0.0), Value(0.7)}; call(G.ease3_1852, undefined, t162055, uint32_t(3)); });
return made(SHAPE(1694), {Value(0.06), ({ const Value t162056[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_69500}; call(G.mid2_1854, undefined, t162056, uint32_t(3)); }), ({ const Value t162057[] = {G.E_1856, listed({Value(0.16), Value(0.16)}), a2_69500}; call(G.mid2_1854, undefined, t162057, uint32_t(3)); }), Value(0.16)});
}
// aim 56677
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value t_69529 = c[0]; 
return made(SHAPE(1716), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t162122[] = {Value((num(t_69529) * 3.0))}; call(G.sin3_1842, undefined, t162122, uint32_t(1)); }))))});
}
// function 60898
Value w11071(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side8_69952 = c.fn->held_()[0]; const Value n3_69951 = c.fn->held_()[1]; const double m3_69953 = num(c.fn->held_()[2]);  Value q2_69968 = c[0]; Value i_69969 = c[1]; 
return ({ const Value t162851 = q2_69968; !truthy(t162851) ? t162851 : Value(!truthy(({ const Value t162849 = self; ({ const Value t162850[] = {Value(f11067(i_69969, n3_69951, m3_69953)), side8_69952}; invoke(t162849, NM(656), SITE(101382), t162850, uint32_t(2)); }); }))); });
}
// lat 61085
Value w11106(const Call& c) { Globals& G = *now_; (void)c;     Value d_70121 = c[0]; Value u_70122 = c[1]; 
return Value(({ double t163201 = ({ Value t163197 = ({ const Value t163195[] = {d_70121}; call(G.slip_1485, undefined, t163195, uint32_t(1)); }); (num(t163197) * num(({ const Value t163196[] = {u_70122, get(G.STOP_1480, NM(442), SITE(101617))}; call(G.min6_1995, undefined, t163196, uint32_t(2)); }))); }); (t163201 + ({ Value t163200 = ({ const Value t163198[] = {Value(0.0), Value((num(u_70122) - num(get(G.STOP_1480, NM(442), SITE(101618)))))}; call(G.max6_1996, undefined, t163198, uint32_t(2)); }); (num(t163200) * num(({ const Value t163199[] = {d_70121}; call(G.beside2_2007, undefined, t163199, uint32_t(1)); }))); })); }));
}
// box8 61109
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value x_70133 = c[0]; Value y_70134 = c[1]; Value len3_70135 = c[2]; Value wid_70136 = c[3]; Value t163228 = c[4]; if (t163228.undef()) t163228 = Value(0.0); Value yaw_70137 = t163228; 
return made(SHAPE(164), {x_70133, y_70134, Value((num(len3_70135) / 2.0)), Value((num(wid_70136) / 2.0)), ({ const Value t163229[] = {yaw_70137}; call(G.cos5_1994, undefined, t163229, uint32_t(1)); }), ({ const Value t163230[] = {yaw_70137}; call(G.sin6_1993, undefined, t163230, uint32_t(1)); })});
}
// drum 62147
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70488 = c[0]; Value i_70489 = c[1]; Value B14_70490 = c[2]; Value T6_70491 = c[3]; 
Value P15_70492 = get(T6_70491, NM(876), SITE(102412)); bool burma_70493 = equal(({ const Value t164348[] = {get(K2_70488, NM(500), SITE(102413)), get(i_70489, NM(103), SITE(102414)), TX(4112)}; call(G.wordAt_998, undefined, t164348, uint32_t(3)); }), TX(11904)); Value wood5_70494 = (burma_70493 ? listed({Value(104.0), Value(78.0), Value(60.0)}) : listed({Value(142.0), Value(116.0), Value(86.0)})); Value leaf4_70495 = listed({Value(166.0), Value(140.0), Value(98.0)});
(void)({ const Value t164349 = B14_70490; ({ const Value t164350[] = {Value((-6.9)), Value(0.0), Value(11.8), Value(2.9), ({ const Value t164351[] = {wood5_70494}; call(P15_70492, undefined, t164351, uint32_t(1)); })}; invoke(t164349, NM(120), SITE(102415), t164350, uint32_t(5)); }); });
if (less(get(B14_70490, NM(302), SITE(102416)), Value(6.0), 1)) {
(void)({ const Value t164352 = B14_70490; ({ const Value t164353[] = {({ const Value t164354[] = {Value(0.0), Value(2.9), Value((-6.6)), Value(4.8), Value(0.5)}; call(G.cols_2068, undefined, t164354, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t164352, NM(210), SITE(102417), t164353, uint32_t(3)); }); });
}
(void)({ const Value t164355 = B14_70490; ({ const Value t164356[] = {listed({listed({Value((-8.2)), Value(2.4)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(4.0), Value(5.4)}), listed({Value(6.2), Value(2.4)})}), ({ const Value t164357[] = {leaf4_70495}; call(P15_70492, undefined, t164357, uint32_t(1)); })}; invoke(t164355, NM(581), SITE(102418), t164356, uint32_t(2)); }); });
if (less(get(B14_70490, NM(302), SITE(102419)), Value(5.0), 1)) {
(void)({ const Value t164358 = B14_70490; ({ const Value t164359[] = {({ Arr* t164360 = array(4); t164360->push(listed({listed({Value((-7.6)), Value(3.2)}), listed({Value(5.6), Value(3.2)})})); t164360->push(listed({listed({Value((-7.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})})); t164360->push(listed({listed({Value((-6.5)), Value(4.7)}), listed({Value(4.5), Value(4.7)})})); spread(t164360, ({ const Value t164361 = global(NM(122), SITE(102420)); ({ const Value t164362[] = {made(SHAPE(6), {Value(26.0)}), Value(function(w11199, "", 2, {}, 2))}; invoke(t164361, NM(123), SITE(102421), t164362, uint32_t(2)); }); })); Value{t164360}; }), Value(0.7), Value(0.32)}; invoke(t164358, NM(210), SITE(102422), t164359, uint32_t(3)); }); });
}
(void)({ const Value t164363 = B14_70490; ({ const Value t164364[] = {listed({listed({Value((-2.6)), Value(3.0)}), listed({Value((-2.4)), Value(4.3)}), listed({Value(0.4), Value(4.3)}), listed({Value(0.5), Value(3.0)})}), ({ const Value t164365[] = {listed({Value(150.0), Value(110.0), Value(86.0)})}; call(P15_70492, undefined, t164365, uint32_t(1)); }), Value(false)}; invoke(t164363, NM(581), SITE(102423), t164364, uint32_t(3)); }); });
(void)({ const Value t164366 = B14_70490; ({ const Value t164367[] = {Value((-6.3)), Value(5.3), Value(10.6), Value(0.3), ({ const Value t164368[] = {listed({Value(128.0), Value(104.0), Value(72.0)})}; call(P15_70492, undefined, t164368, uint32_t(1)); })}; invoke(t164366, NM(120), SITE(102424), t164367, uint32_t(5)); }); });
(void)({ const Value t164369 = T6_70491; ({ const Value t164370[] = {B14_70490}; invoke(t164369, NM(673), SITE(102425), t164370, uint32_t(1)); }); });
(void)({ const Value t164371 = B14_70490; ({ const Value t164372[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(0.8), ({ const Value t164373[] = {({ const Value t164374 = wood5_70494; ({ const Value t164375[] = {Value(function(w11200, "", 1, {}, 2))}; invoke(t164374, NM(16), SITE(102426), t164375, uint32_t(1)); }); })}; call(P15_70492, undefined, t164373, uint32_t(1)); })}; invoke(t164371, NM(120), SITE(102427), t164372, uint32_t(5)); }); });
(void)({ const Value t164376 = B14_70490; ({ const Value t164377[] = {Value(0.6), Value(0.0), Value(3.8), Value(0.8), ({ const Value t164378[] = {({ const Value t164379 = wood5_70494; ({ const Value t164380[] = {Value(function(w11201, "", 1, {}, 2))}; invoke(t164379, NM(16), SITE(102428), t164380, uint32_t(1)); }); })}; call(P15_70492, undefined, t164378, uint32_t(1)); })}; invoke(t164376, NM(120), SITE(102429), t164377, uint32_t(5)); }); });
(void)({ const Value t164381 = listed({listed({Value(196.0), Value(62.0), Value(50.0)}), listed({Value(226.0), Value(174.0), Value(60.0)}), listed({Value(96.0), Value(140.0), Value(84.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})}); ({ const Value t164382[] = {Value(function(w11202, "", 2, {B14_70490, P15_70492}, 2))}; invoke(t164381, NM(21), SITE(102430), t164382, uint32_t(1)); }); });
{ double e_70505 = 0.0;
for (; (e_70505 < 4.0); (e_70505 = (e_70505 + 1.0))) {
(void)({ const Value t164384 = B14_70490; ({ const Value t164385[] = {listed({listed({Value((5.1 + (e_70505 * 0.5))), Value(0.0)}), listed({Value((5.0 + (e_70505 * 0.5))), Value(0.5)}), listed({Value((5.2 + (e_70505 * 0.5))), Value(0.62)}), listed({Value((5.5 + (e_70505 * 0.5))), Value(0.5)}), listed({Value((5.52 + (e_70505 * 0.5))), Value(0.0)})}), ({ const Value t164386[] = {(truthy(double(i32(e_70505) & i32(1.0))) ? listed({Value(214.0), Value(202.0), Value(172.0)}) : listed({Value(196.0), Value(180.0), Value(146.0)}))}; call(P15_70492, undefined, t164386, uint32_t(1)); })}; invoke(t164384, NM(581), SITE(102431), t164385, uint32_t(2)); }); });
} }
(void)({ const Value t164387 = B14_70490; ({ const Value t164388[] = {listed({listed({listed({Value((-6.7)), Value(2.4)}), listed({Value((-6.7)), Value(0.0)})}), listed({listed({Value(4.7), Value(2.4)}), listed({Value(4.7), Value(0.0)})})}), Value(Jmax(1.5, (0.16 * num(get(B14_70490, NM(302), SITE(102432)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164387, NM(210), SITE(102433), t164388, uint32_t(4)); }); });
if (!truthy(get(T6_70491, NM(682), SITE(102434)))) {
{
double s2_70506 = (0.16 * std::sin((num(get(K2_70488, NM(502), SITE(102435))) * 0.9)));
(void)({ const Value t164389 = B14_70490; ({ const Value t164390[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(7.6), Value(2.3)})}), listed({listed({Value(11.0), Value(0.0)}), listed({Value(11.0), Value(2.2)})})}), Value(Jmax(1.6, (0.16 * num(get(B14_70490, NM(302), SITE(102436)))))), Value(1.0), listed({Value(104.0), Value(78.0), Value(58.0)})}; invoke(t164389, NM(210), SITE(102437), t164390, uint32_t(4)); }); });
(void)({ const Value t164391 = B14_70490; ({ const Value t164392[] = {listed({listed({Value(7.6), Value(1.8)}), listed({Value(8.4), Value((0.8 + (s2_70506 * 0.3)))}), listed({Value(9.3), Value(0.56)}), listed({Value(10.2), Value((0.8 - (s2_70506 * 0.3)))}), listed({Value(11.0), Value(1.8)}), listed({Value(10.2), Value(0.98)}), listed({Value(9.3), Value(0.76)}), listed({Value(8.4), Value(0.98)})}), ({ const Value t164393[] = {listed({Value(86.0), Value(122.0), Value(130.0)})}; call(P15_70492, undefined, t164393, uint32_t(1)); })}; invoke(t164391, NM(581), SITE(102438), t164392, uint32_t(2)); }); });
(void)({ const Value t164394 = B14_70490; ({ const Value t164395[] = {listed({listed({Value(8.5), Value(0.82)}), listed({Value(8.9), Value(0.98)}), listed({Value(9.8), Value(0.96)}), listed({Value(10.1), Value(0.82)}), listed({Value(9.3), Value(0.62)})}), ({ const Value t164396[] = {listed({Value(196.0), Value(172.0), Value(122.0)})}; call(P15_70492, undefined, t164396, uint32_t(1)); })}; invoke(t164394, NM(581), SITE(102439), t164395, uint32_t(2)); }); });
(void)({ const Value t164397 = B14_70490; ({ const Value t164398[] = {Value(8.5), Value(1.02), Value(0.16), ({ const Value t164399[] = {listed({Value(150.0), Value(108.0), Value(80.0)})}; call(P15_70492, undefined, t164399, uint32_t(1)); })}; invoke(t164397, NM(349), SITE(102440), t164398, uint32_t(4)); }); });
for (Walk t164400(listed({listed({Value(12.6), Value(4.2)}), listed({Value((-9.6)), Value(3.6)})})); t164400.next();) { const Value t164401 = listOf(t164400.now()); Value x_70507 = element(t164401, 0.0); Value h4_70508 = element(t164401, 1.0);
{
(void)({ const Value t164402 = B14_70490; ({ const Value t164403[] = {Value((num(x_70507) - 0.12)), Value(0.0), Value(0.24), Value((num(h4_70508) * 0.5)), ({ const Value t164404[] = {listed({Value(128.0), Value(136.0), Value(88.0)})}; call(P15_70492, undefined, t164404, uint32_t(1)); })}; invoke(t164402, NM(120), SITE(102441), t164403, uint32_t(5)); }); });
{ double e_70509 = 0.0;
for (; (e_70509 < 7.0); (e_70509 = (e_70509 + 1.0))) {
{
double a2_70510 = ({ double t164407 = ((-1.25) + (e_70509 * 0.42)); (t164407 + (0.03 * std::sin(num(({ Value t164406 = get(K2_70488, NM(502), SITE(102442)); add(t164406, Value(e_70509)); }))))); }); double l_70511 = (num(h4_70508) * 0.58);
(void)({ const Value t164408 = B14_70490; ({ const Value t164409[] = {listed({listed({x_70507, Value((num(h4_70508) * 0.48))}), listed({Value((num(add(x_70507, Value(((std::sin(a2_70510) * l_70511) * 0.5)))) - (0.26 * std::cos(a2_70510)))), Value(((num(h4_70508) * 0.48) + ((std::cos(a2_70510) * l_70511) * 0.5)))}), listed({add(x_70507, Value((std::sin(a2_70510) * l_70511))), Value(((num(h4_70508) * 0.48) + ((std::cos(a2_70510) * l_70511) * 0.74)))}), listed({add(add(x_70507, Value(((std::sin(a2_70510) * l_70511) * 0.5))), Value((0.26 * std::cos(a2_70510)))), Value(((num(h4_70508) * 0.48) + ((std::cos(a2_70510) * l_70511) * 0.5)))})}), ({ const Value t164410[] = {(truthy(double(i32(e_70509) & i32(1.0))) ? listed({Value(108.0), Value(142.0), Value(76.0)}) : listed({Value(92.0), Value(126.0), Value(68.0)}))}; call(P15_70492, undefined, t164410, uint32_t(1)); })}; invoke(t164408, NM(581), SITE(102443), t164409, uint32_t(2)); }); });
}
} }
}
}
}
}
return undefined;
}
// front2 62706
Value w11230(const Call& c) { Globals& G = *now_; (void)c;     Value B14_70643 = c[0]; Value T6_70644 = c[1]; Value L5_70645 = c[2]; 
for (Walk t164795(L5_70645); t164795.next();) { const Value t164796 = listOf(t164795.now()); Value k_70646 = element(t164796, 0.0); Value x_70647 = element(t164796, 1.0);
{
if (equal(k_70646, TX(1810))) {
{
(void)({ const Value t164797 = B14_70643; ({ const Value t164798[] = {x_70647, Value(0.0), Value(1.3), Value(1.9), ({ const Value t164799 = T6_70644; ({ const Value t164800[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t164799, NM(876), SITE(102626), t164800, uint32_t(1)); }); })}; invoke(t164797, NM(120), SITE(102627), t164798, uint32_t(5)); }); });
(void)({ const Value t164801 = B14_70643; ({ const Value t164802[] = {add(x_70647, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t164803 = T6_70644; ({ const Value t164804[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t164803, NM(876), SITE(102628), t164804, uint32_t(1)); }); }), Value(false)}; invoke(t164801, NM(120), SITE(102629), t164802, uint32_t(6)); }); });
(void)({ const Value t164805 = B14_70643; ({ const Value t164806[] = {TX(11893), add(x_70647, Value(0.65)), Value(1.48), Value(0.3), TX(11907), Value(700.0), TX(11)}; invoke(t164805, NM(39), SITE(102630), t164806, uint32_t(7)); }); });
}
} else {
if (equal(k_70646, TX(5115))) {
{
(void)({ const Value t164807 = B14_70643; ({ const Value t164808[] = {x_70647, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t164807, NM(120), SITE(102631), t164808, uint32_t(5)); }); });
{ double e_70648 = 0.0;
for (; (e_70648 < 2.0); (e_70648 = (e_70648 + 1.0))) {
{ double q2_70649 = 0.0;
for (; (q2_70649 < 4.0); (q2_70649 = (q2_70649 + 1.0))) {
(void)({ const Value t164811 = B14_70643; ({ const Value t164812[] = {({ Value t164813 = add(x_70647, Value(0.08)); add(t164813, Value((q2_70649 * 0.35))); }), Value((0.06 + (e_70648 * 0.58))), Value(0.28), Value(0.46), ({ const Value t164814 = T6_70644; ({ const Value t164815[] = {(truthy(e_70648) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t164814, NM(876), SITE(102632), t164815, uint32_t(1)); }); }), Value(false)}; invoke(t164811, NM(120), SITE(102633), t164812, uint32_t(6)); }); });
} }
} }
(void)({ const Value t164816 = B14_70643; ({ const Value t164817[] = {listed({listed({listed({x_70647, Value(0.6)}), listed({add(x_70647, Value(1.5)), Value(0.6)})})})}; invoke(t164816, NM(210), SITE(102634), t164817, uint32_t(1)); }); });
}
} else {
if (equal(k_70646, TX(1090))) {
{
(void)({ const Value t164818 = B14_70643; ({ const Value t164819[] = {x_70647, Value(0.0), Value(0.8), Value(1.25), ({ const Value t164820 = T6_70644; ({ const Value t164821[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t164820, NM(876), SITE(102635), t164821, uint32_t(1)); }); })}; invoke(t164818, NM(120), SITE(102636), t164819, uint32_t(5)); }); });
{ double e_70650 = 0.0;
for (; (e_70650 < 3.0); (e_70650 = (e_70650 + 1.0))) {
(void)({ const Value t164823 = B14_70643; ({ const Value t164824[] = {add(x_70647, Value(0.08)), Value((0.18 + (e_70650 * 0.36))), Value(0.64), Value(0.28), ({ const Value t164825 = T6_70644; ({ const Value t164826[] = {(truthy(double(i32(e_70650) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t164825, NM(876), SITE(102637), t164826, uint32_t(1)); }); }), Value(false)}; invoke(t164823, NM(120), SITE(102638), t164824, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_70646, TX(11908))) {
{
(void)({ const Value t164827 = B14_70643; ({ const Value t164828[] = {x_70647, Value(0.0), Value(0.6), Value(0.38), ({ const Value t164829 = T6_70644; ({ const Value t164830[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t164829, NM(876), SITE(102639), t164830, uint32_t(1)); }); })}; invoke(t164827, NM(120), SITE(102640), t164828, uint32_t(5)); }); });
{ double q2_70651 = 0.0;
for (; (q2_70651 < 5.0); (q2_70651 = (q2_70651 + 1.0))) {
(void)({ const Value t164832 = B14_70643; ({ const Value t164833[] = {({ Value t164834 = add(x_70647, Value(0.05)); add(t164834, Value((q2_70651 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_70651) & i32(1.0))))), Value(0.1), ({ const Value t164835 = T6_70644; ({ const Value t164836[] = {(truthy(Jmod(q2_70651, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t164837 = T6_70644; ({ const Value t164838[] = {Value(80.0)}; invoke(t164837, NM(61), SITE(102641), t164838, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t164835, NM(876), SITE(102642), t164836, uint32_t(1)); }); })}; invoke(t164832, NM(349), SITE(102643), t164833, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_70646, TX(1734))) {
{
(void)({ const Value t164839 = B14_70643; ({ const Value t164840[] = {x_70647, Value(0.0), Value(0.42), Value(0.85), ({ const Value t164841 = T6_70644; ({ const Value t164842[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t164841, NM(876), SITE(102644), t164842, uint32_t(1)); }); })}; invoke(t164839, NM(120), SITE(102645), t164840, uint32_t(5)); }); });
(void)({ const Value t164843 = B14_70643; ({ const Value t164844[] = {Value((num(x_70647) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t164845 = T6_70644; ({ const Value t164846[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t164845, NM(876), SITE(102646), t164846, uint32_t(1)); }); })}; invoke(t164843, NM(120), SITE(102647), t164844, uint32_t(5)); }); });
}
} else {
if (equal(k_70646, TX(11909))) {
{
(void)({ const Value t164847 = B14_70643; ({ const Value t164848[] = {x_70647, Value(0.0), Value(0.95), Value(1.85), ({ const Value t164849 = T6_70644; ({ const Value t164850[] = {get(T6_70644, NM(1079), SITE(102648))}; invoke(t164849, NM(876), SITE(102649), t164850, uint32_t(1)); }); })}; invoke(t164847, NM(120), SITE(102650), t164848, uint32_t(5)); }); });
(void)({ const Value t164851 = B14_70643; ({ const Value t164852[] = {add(x_70647, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t164853 = T6_70644; ({ const Value t164854[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t164853, NM(876), SITE(102651), t164854, uint32_t(1)); }); }), Value(false)}; invoke(t164851, NM(120), SITE(102652), t164852, uint32_t(6)); }); });
{ double e_70652 = 0.0;
for (; (e_70652 < 3.0); (e_70652 = (e_70652 + 1.0))) {
{ double q2_70653 = 0.0;
for (; (q2_70653 < 3.0); (q2_70653 = (q2_70653 + 1.0))) {
(void)({ const Value t164857 = B14_70643; ({ const Value t164858[] = {({ Value t164859 = add(x_70647, Value(0.14)); add(t164859, Value((q2_70653 * 0.17))); }), Value((0.64 + (e_70652 * 0.33))), Value(0.11), Value(0.22), ({ const Value t164860 = T6_70644; ({ const Value t164861[] = {({ Value t164863 = G.GOODS2_2084; element(t164863, Jmod(({ double t164862 = (e_70652 * 3.0); (t164862 + q2_70653); }), 7.0)); })}; invoke(t164860, NM(876), SITE(102653), t164861, uint32_t(1)); }); }), Value(false)}; invoke(t164857, NM(120), SITE(102654), t164858, uint32_t(6)); }); });
} }
} }
}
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
// wheel2 67383
Value w11361(const Call& c) { (void)c;     Value S44_71106 = c[0]; Value a2_71107 = c[1]; Value b_71108 = c[2]; 
Value q2_71109 = made(SHAPE(612), {Value(true)});
(void)({ const double t166591 = 1.0; set(b_71108, NM(1177), Value(t166591), SITE(104182)); t166591; });
(void)({ const Value t166592 = S44_71106; ({ const Value t166593[] = {({ const Value t166594 = Value(function(w11362, "", 0, {q2_71109, a2_71107, b_71108}, 0)); call(t166594, undefined, nullptr, uint32_t(0)); })}; invoke(t166592, NM(453), SITE(104183), t166593, uint32_t(1)); }); });
return q2_71109;
}
// view 69710
Value w11489(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105991)), NM(603), SITE(105992));
}
// dog 72587
Value w11796(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_2455;
}
// add11 74934
Value f11963(Value k_73748, double w_73749, Value l_73744) { 
return ({ const Value t173879 = l_73744; ({ const Value t173880[] = {listed({k_73748, Value(w_73749)})}; invoke(t173879, NM(2), SITE(109477), t173880, uint32_t(1)); }); });
}
// P15 75664
Value w12022(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74040 = c.fn->held_()[0]; const Value e_74041 = c.fn->held_()[1];  Value col_74051 = c[0]; 
return ({ const Value t174985 = self; ({ const Value t174986[] = {K2_74040, get(e_74041, NM(493), SITE(110475)), col_74051}; invoke(t174985, NM(193), SITE(110476), t174986, uint32_t(3)); }); });
}
// hub 77731
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value p_75464 = c[0]; Value t178016 = c[1]; if (t178016.undef()) t178016 = Value(object()); Value s2_75465 = t178016; 
if (truthy(get(s2_75465, NM(346), SITE(112909)))) {
{
(void)({ const Value t178017 = p_75464; ({ const Value t178018[] = {Value(0.0), Value(0.0), Value(0.02), TX(12078), Value(0.8)}; invoke(t178017, NM(171), SITE(112910), t178018, uint32_t(5)); }); });
(void)({ const Value t178019 = p_75464; ({ const Value t178020[] = {Value(0.0), Value(0.0), Value(0.008), TX(652), Value(0.0)}; invoke(t178019, NM(171), SITE(112911), t178020, uint32_t(5)); }); });
(void)({ const Value t178021[] = {p_75464, Value(0.105), Value(0.1)}; call(G.caliper_2415, undefined, t178021, uint32_t(3)); });
return undefined;
}
}
Value R6_75466 = ({ const Value t178022 = get(s2_75465, NM(61), SITE(112912)); truthy(t178022) ? t178022 : Value(0.14); });
if (truthy(get(s2_75465, NM(209), SITE(112913)))) {
{
(void)({ const Value t178023 = p_75464; ({ const Value t178024[] = {Value(0.0), Value(0.0), get(s2_75465, NM(209), SITE(112914)), TX(404), Value(0.0)}; invoke(t178023, NM(171), SITE(112915), t178024, uint32_t(5)); }); });
(void)({ const Value t178025 = get(p_75464, NM(7), SITE(112916)); invoke(t178025, NM(35), SITE(112917), nullptr, uint32_t(0)); });
(void)({ const Value t178026 = get(p_75464, NM(7), SITE(112918)); invoke(t178026, NM(119), SITE(112919), nullptr, uint32_t(0)); });
(void)({ const Value t178027 = get(p_75464, NM(7), SITE(112920)); ({ const Value t178028[] = {Value(0.0), Value(0.0), get(s2_75465, NM(209), SITE(112921)), Value(0.0), Value(G.TAU29_2397)}; invoke(t178027, NM(275), SITE(112922), t178028, uint32_t(5)); }); });
(void)({ const Value t178029 = get(p_75464, NM(7), SITE(112923)); invoke(t178029, NM(121), SITE(112924), nullptr, uint32_t(0)); });
(void)({ const Value t178030 = p_75464; ({ const Value t178031[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75465, NM(209), SITE(112925))) * 1.05))})}), TX(12079), Value(0.045)}; invoke(t178030, NM(570), SITE(112926), t178031, uint32_t(3)); }); });
{ double n3_75467 = 0.0;
for (; (n3_75467 < 5.0); (n3_75467 = (n3_75467 + 1.0))) {
(void)({ const Value t178033 = p_75464; ({ const Value t178034[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75467 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75467 * 0.042)))})}), TX(4147), Value(0.017)}; invoke(t178033, NM(117), SITE(112927), t178034, uint32_t(3)); }); });
} }
(void)({ const Value t178035 = p_75464; ({ const Value t178036[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2716), Value(0.035)}; invoke(t178035, NM(570), SITE(112928), t178036, uint32_t(3)); }); });
(void)({ const Value t178037 = get(p_75464, NM(7), SITE(112929)); invoke(t178037, NM(40), SITE(112930), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178038 = p_75464; ({ const Value t178039[] = {Value(0.0), Value(0.0), Value(0.075), TX(1840)}; invoke(t178038, NM(171), SITE(112931), t178039, uint32_t(4)); }); });
if (!equal(get(s2_75465, NM(349), SITE(112932)), Value(0.0))) {
(void)({ const Value t178040 = p_75464; ({ const Value t178041[] = {Value(0.0), ({ const Value t178042 = get(s2_75465, NM(1571), SITE(112933)); truthy(t178042) ? t178042 : Value(0.0); }), Value(function(w12188, "", 1, {s2_75465, R6_75466}, 2))}; invoke(t178040, NM(664), SITE(112934), t178041, uint32_t(3)); }); });
}
(void)({ const Value t178043 = p_75464; ({ const Value t178044[] = {Value(0.0), Value(0.0), Value(0.034), TX(2716)}; invoke(t178043, NM(171), SITE(112935), t178044, uint32_t(4)); }); });
{ double n3_75471 = 0.0;
for (; (n3_75471 < 5.0); (n3_75471 = (n3_75471 + 1.0))) {
(void)({ const Value t178046 = p_75464; ({ const Value t178047[] = {Value((std::cos(((({ double t178048 = n3_75471; (t178048 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178049 = n3_75471; (t178049 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12078), Value(0.6)}; invoke(t178046, NM(171), SITE(112936), t178047, uint32_t(5)); }); });
} }
if (!equal(get(s2_75465, NM(438), SITE(112937)), null)) {
{
Value u_75472 = ({ const Value t178050 = get(s2_75465, NM(438), SITE(112938)); truthy(t178050) ? t178050 : Value(0.0); }); Value a2_75473 = ({ const Value t178051[] = {Value(0.0), Value(1.05), u_75472}; call(G.mix7_2399, undefined, t178051, uint32_t(3)); });
(void)({ const Value t178052 = p_75464; ({ const Value t178053[] = {Value(({ double t178054 = (((-std::cos(0.35)) * num(R6_75466)) * 0.78); (t178054 - (num(u_75472) * 0.02)); })), Value(({ double t178055 = ((std::sin(0.35) * num(R6_75466)) * 0.78); (t178055 + (num(u_75472) * 0.17)); })), Value(function(w12190, "", 1, {s2_75465}, 2)), add(Value(0.35), a2_75473)}; invoke(t178052, NM(664), SITE(112939), t178053, uint32_t(4)); }); });
if (less(u_75472, Value(0.5), 1)) {
(void)({ const Value t178056 = p_75464; ({ const Value t178057[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75466)) * 0.78)), Value(((num(R6_75466) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178058 = get(s2_75465, NM(209), SITE(112940)); truthy(t178058) ? t178058 : Value(0.34); })) * 0.96))})}), TX(12078), Value(0.009)}; invoke(t178056, NM(117), SITE(112941), t178057, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 77980
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75531 = c.fn->held_()[0];  Value p2_75533 = c[0]; 
(void)({ const Value t178262 = p2_75533; ({ const Value t178263[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178264 = p2_75533; ({ const Value t178265[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12109)}), listed({Value(0.6), TX(12110)}), listed({Value(1.0), TX(12111)})}; invoke(t178264, NM(127), SITE(113041), t178265, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178262, NM(61), SITE(113042), t178263, uint32_t(7)); }); });
(void)({ const Value t178266 = p2_75533; ({ const Value t178267[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5932)}; invoke(t178266, NM(61), SITE(113043), t178267, uint32_t(5)); }); });
(void)({ const Value t178268 = p2_75533; ({ const Value t178269[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1840), Value(1.0), Value(0.02)}; invoke(t178268, NM(61), SITE(113044), t178269, uint32_t(7)); }); });
{ double n3_75534 = 0.0;
for (; (n3_75534 < 5.0); (n3_75534 = (n3_75534 + 1.0))) {
(void)({ const Value t178271 = p2_75533; ({ const Value t178272[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75534 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75534 * 0.024)))})}), G.BLACK6_2411, Value(0.007)}; invoke(t178271, NM(117), SITE(113045), t178272, uint32_t(3)); }); });
} }
(void)({ const Value t178273 = p2_75533; ({ const Value t178274[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1829), Value(1.0), Value(0.02)}; invoke(t178273, NM(61), SITE(113046), t178274, uint32_t(7)); }); });
(void)({ const Value t178275 = p2_75533; ({ const Value t178276[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1833), Value(1.0), Value(0.05)}; invoke(t178275, NM(61), SITE(113047), t178276, uint32_t(7)); }); });
(void)({ const Value t178277 = p2_75533; ({ const Value t178278[] = {Value(0.47), Value(0.56), Value(0.13), TX(1832)}; invoke(t178277, NM(171), SITE(113048), t178278, uint32_t(4)); }); });
(void)({ const Value t178279 = p2_75533; ({ const Value t178280[] = {Value(0.47), Value(0.56), Value(0.1), TX(12077), Value(0.0)}; invoke(t178279, NM(171), SITE(113049), t178280, uint32_t(5)); }); });
(void)({ const Value t178281 = p2_75533; ({ const Value t178282[] = {Value(0.47), Value(0.56), Value(function(w12207, "", 1, {}, 2)), Value((truthy(get(s2_75531, NM(220), SITE(113051))) ? (num(get(s2_75531, NM(174), SITE(113050))) * 41.0) : 0.4))}; invoke(t178281, NM(664), SITE(113052), t178282, uint32_t(4)); }); });
(void)({ const Value t178283 = p2_75533; ({ const Value t178284[] = {Value(0.95), Value(0.5), Value(0.045), TX(794)}; invoke(t178283, NM(171), SITE(113053), t178284, uint32_t(4)); }); });
(void)({ const Value t178285 = p2_75533; ({ const Value t178286[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t178287 = get(s2_75531, NM(146), SITE(113054)); !t178287.none() ? t178287 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t178288 = get(s2_75531, NM(146), SITE(113055)); !t178288.none() ? t178288 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2412, Value(0.008)}; invoke(t178285, NM(117), SITE(113056), t178286, uint32_t(3)); }); });
return undefined;
}
// function 78155
Value w12224(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75598 = c[0]; 
{ double n3_75599 = 0.0;
for (; (n3_75599 < 4.0); (n3_75599 = (n3_75599 + 1.0))) {
(void)({ const Value t178559 = p2_75598; ({ const Value t178560[] = {Value(0.0), Value(0.0), Value(function(w12225, "", 1, {}, 2)), Value((({ double t178561 = n3_75599; (t178561 * G.TAU29_2397); }) / 4.0))}; invoke(t178559, NM(664), SITE(113202), t178560, uint32_t(4)); }); });
} }
return undefined;
}
// basket 78213
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value p_75640 = c[0]; Value t178661 = c[1]; if (t178661.undef()) t178661 = Value(object()); Value s2_75641 = t178661; 
(void)({ const Value t178662 = p_75640; ({ const Value t178663[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t178662, NM(239), SITE(113253), t178663, uint32_t(3)); }); });
(void)({ const Value t178664 = p_75640; ({ const Value t178665[] = {TX(12182), ({ const Value t178666 = p_75640; ({ const Value t178667[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.16), listed({Value(0.0), TX(12183)}), listed({Value(1.0), TX(12184)})}; invoke(t178666, NM(127), SITE(113254), t178667, uint32_t(6)); }); })}; invoke(t178664, NM(550), SITE(113255), t178665, uint32_t(2)); }); });
{ double n3_75642 = 0.0;
for (; (n3_75642 < 9.0); (n3_75642 = (n3_75642 + 1.0))) {
(void)({ const Value t178669 = p_75640; ({ const Value t178670[] = {listed({listed({Value((0.06 + (n3_75642 * 0.078))), Value(0.01)}), listed({Value((0.09 + (n3_75642 * 0.078))), Value(0.15)})}), TX(12185), Value(0.01)}; invoke(t178669, NM(117), SITE(113256), t178670, uint32_t(3)); }); });
} }
(void)({ const Value t178671 = p_75640; ({ const Value t178672[] = {TX(12186), TX(12187), Value(0.0)}; invoke(t178671, NM(550), SITE(113257), t178672, uint32_t(3)); }); });
if (truthy(get(s2_75641, NM(476), SITE(113258)))) {
{
(void)({ const Value t178673 = p_75640; ({ const Value t178674[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.62)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178673, NM(117), SITE(113259), t178674, uint32_t(3)); }); });
(void)({ const Value t178675 = p_75640; ({ const Value t178676[] = {Value(0.68), Value(0.66), Value(function(w12237, "", 1, {}, 2)), Value((M_PI / 4.0))}; invoke(t178675, NM(664), SITE(113260), t178676, uint32_t(4)); }); });
(void)({ const Value t178677 = p_75640; ({ const Value t178678[] = {TX(12188), Value(0.68), Value(0.665), Value(0.085), TX(12189)}; invoke(t178677, NM(174), SITE(113261), t178678, uint32_t(5)); }); });
(void)({ const Value t178679 = p_75640; ({ const Value t178680[] = {TX(4162), Value(0.68), Value(0.575), Value(0.085), TX(12189)}; invoke(t178679, NM(174), SITE(113262), t178680, uint32_t(5)); }); });
}
}
if (truthy(get(s2_75641, NM(653), SITE(113263)))) {
{
(void)({ const Value t178681 = p_75640; ({ const Value t178682[] = {listed({listed({Value(0.68), Value(0.1)}), listed({Value(0.68), Value(0.52)})}), G.WOOD3_2408, Value(0.025)}; invoke(t178681, NM(117), SITE(113264), t178682, uint32_t(3)); }); });
(void)({ const Value t178683 = p_75640; ({ const Value t178684[] = {Value(0.5), Value(0.5), Value(0.33), Value(0.24), TX(12129)}; invoke(t178683, NM(61), SITE(113265), t178684, uint32_t(5)); }); });
(void)({ const Value t178685 = p_75640; ({ const Value t178686[] = {element(get(s2_75641, NM(653), SITE(113266)), 0.0), Value(0.665), Value(0.63), Value(0.055), TX(3995)}; invoke(t178685, NM(174), SITE(113267), t178686, uint32_t(5)); }); });
(void)({ const Value t178687 = p_75640; ({ const Value t178688[] = {element(get(s2_75641, NM(653), SITE(113268)), 1.0), Value(0.665), Value(0.54), Value(0.055), TX(4309)}; invoke(t178687, NM(174), SITE(113269), t178688, uint32_t(5)); }); });
}
}
return undefined;
}
// function 79576
Value w12372(const Call& c) { (void)c;     Value v_76177 = c[0]; Value i_76178 = c[1]; 
return Value(Jmin(255.0, (num(v_76177) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76178)))));
}
// speck 80828
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76434 = c[0]; 
Value p_76435 = ({ const Value t180184 = G.specks_2600; ({ const Value t180185[] = {c2_76434}; invoke(t180184, NM(75), SITE(114145), t180185, uint32_t(1)); }); });
if (({ Value t180186 = p_76435; equal(t180186, ({ 0.0; undefined; })); })) {
{
const Value t180187 = f1972(Value(128.0), Value(128.0), undefined, undefined); needObject(t180187); Value can5_76436 = get(t180187, NM(907), SITE(114146)); Value g_76437 = get(t180187, NM(127), SITE(114147)); Value d_76438 = ({ Value t180189; t180189 = ({ const Value t180190 = g_76437; const Value t180191 = get(t180190, NM(871), SITE(114148)); if (t180191.none()) goto L180188; ({ const Value t180192[] = {Value(128.0), Value(128.0)}; call(t180191, t180190, t180192, uint32_t(2)); }); }); L180188: t180189; });
if (truthy(d_76438)) {
{
{ double i_76439 = 0.0;
for (; (i_76439 < 16384.0); (i_76439 = (i_76439 + 1.0))) {
{
double v_76440 = ({ double t180197 = (num(({ Value t180194 = G.GRAIN_271; element(t180194, double(i32((i_76439 * 5.0)) & i32(8191.0))); })) * 128.0); (t180197 + (num(({ Value t180196 = G.GRAIN_271; element(t180196, double(i32(({ double t180195 = (i_76439 * 3.0); (t180195 + (double(i32(i_76439) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76441 = (i_76439 * 4.0);
(void)({ const double t180198 = v_76440; put(get(d_76438, NM(235), SITE(114149)), Value(o_76441), Value(t180198)); t180198; });
(void)({ const double t180199 = v_76440; put(get(d_76438, NM(235), SITE(114150)), Value((o_76441 + 1.0)), Value(t180199)); t180199; });
(void)({ const double t180200 = v_76440; put(get(d_76438, NM(235), SITE(114151)), Value((o_76441 + 2.0)), Value(t180200)); t180200; });
(void)({ const double t180201 = 255.0; put(get(d_76438, NM(235), SITE(114152)), Value((o_76441 + 3.0)), Value(t180201)); t180201; });
}
} }
(void)({ const Value t180202 = g_76437; ({ const Value t180203[] = {d_76438, Value(0.0), Value(0.0)}; invoke(t180202, NM(243), SITE(114153), t180203, uint32_t(3)); }); });
}
}
(void)(p_76435 = ({ const Value t180210 = ({ const Value t180209 = d_76438; !truthy(t180209) ? t180209 : ({ Value t180205; t180205 = ({ const Value t180206 = c2_76434; const Value t180207 = get(t180206, NM(3245), SITE(114154)); if (t180207.none()) goto L180204; ({ const Value t180208[] = {can5_76436, TX(12328)}; call(t180207, t180206, t180208, uint32_t(2)); }); }); L180204: t180205; }); }); truthy(t180210) ? t180210 : null; }));
(void)({ const Value t180211 = G.specks_2600; ({ const Value t180212[] = {c2_76434, p_76435}; invoke(t180211, NM(76), SITE(114155), t180212, uint32_t(2)); }); });
}
}
return p_76435;
}
// seen4 81519
bool f12472(Value q2_76739, Value tall3_76740, Value tan_76735) { 
double top3_76741 = (-9.0);
{ double p_76742 = 50.0;
for (; ({ double t180938 = p_76742; (t180938 < (num(q2_76739) - 1.0)); }); (void)(p_76742 = (p_76742 * 1.05))) {
(void)(top3_76741 = ({ double t180940 = top3_76741; Jmax(t180940, num(({ const Value t180939[] = {Value(p_76742)}; call(tan_76735, undefined, t180939, uint32_t(1)); }))); }));
} }
return ({ Value t180943 = ({ const Value t180941[] = {q2_76739}; call(tan_76735, undefined, t180941, uint32_t(1)); }); less(t180943, Value(({ double t180942 = top3_76741; (t180942 - ((0.06 * num(tall3_76740)) / num(q2_76739))); })), 3); });
}
// function 87724
Value w12612(const Call& c) { (void)c;     Value a2_77679 = c[0]; 
return listed({listed({a2_77679, Value((-2.9))}), listed({add(a2_77679, Value(0.04)), Value((-1.75))})});
}
// hill2 88047
Value f12650(Value b_77833, Value base11_77823, Value V5_77817, Value z_77822, Value soft9_77820, Value low9_77818, Value more8_77819, double R6_77828) { Globals& G = *now_; 
return ({ Value t183649 = ({ const Value t183646[] = {Value((num(base11_77823) - 1.5)), add(V5_77817, Value(3.0)), ({ const Value t183647[] = {b_77833, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t183647, uint32_t(3)); })}; call(G.mix3_265, undefined, t183646, uint32_t(3)); }); add(t183649, Value(({ double t183648 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_77822) - Jmax(70.0, num(b_77833))) - 20.0))) / num(soft9_77820)))); (t183648 * num(add(low9_77818, Value((num(more8_77819) * R6_77828))))); }))); });
}
// r4 88285
Value f12684(Value n3_78014, Value o_78003) { Globals& G = *now_; 
return ({ const Value t183989[] = {get(o_78003, NM(492), SITE(116497)), n3_78014}; call(G.hash_268, undefined, t183989, uint32_t(2)); });
}
Value w12684(const Call& c) { (void)c; const Value o_78003 = c.fn->held_()[0]; return Value(f12684(c[0], o_78003)); }
// crystals 89012
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78305 = c[0]; Value q2_78306 = c[1]; Value T6_78307 = c[2]; 
Value P15_78308 = f477(K2_78305, T6_78307, undefined);
(void)({ const Value t184519[] = {P15_78308, Value((-1.4)), Value(2.8)}; call(G.table4_2794, undefined, t184519, uint32_t(3)); });
{ double e_78309 = 0.0;
for (; (e_78309 < 7.0); (e_78309 = (e_78309 + 1.0))) {
{
double a2_78310 = ((-1.2) + (e_78309 * 0.38)); double h4_78311 = (0.16 + (0.22 * num(({ const Value t184521[] = {get(q2_78306, NM(495), SITE(116846)), Value(e_78309)}; call(G.hash_268, undefined, t184521, uint32_t(2)); }))));
(void)({ const Value t184522 = P15_78308; ({ const Value t184523[] = {listed({listed({Value((a2_78310 - 0.09)), Value(0.8)}), listed({Value((a2_78310 - 0.06)), Value((0.8 + (h4_78311 * 0.7)))}), listed({Value(a2_78310), Value((0.8 + h4_78311))}), listed({Value((a2_78310 + 0.08)), Value((0.8 + (h4_78311 * 0.66)))}), listed({Value((a2_78310 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_78309, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t184522, NM(562), SITE(116847), t184523, uint32_t(2)); }); });
}
} }
(void)({ const Value t184524[] = {P15_78308, TX(12483), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_2798, undefined, t184524, uint32_t(7)); });
if (truthy(({ const Value t184525[] = {K2_78305}; call(G.out4_2789, undefined, t184525, uint32_t(1)); }))) {
{
(void)({ const Value t184526[] = {K2_78305, q2_78306, Value((-2.3)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11713)})}; call(G.one6_2792, undefined, t184526, uint32_t(4)); });
(void)({ const Value t184527[] = {K2_78305, q2_78306, Value(2.4), made(SHAPE(272), {Value((-1.0))}), Value(1.0)}; call(G.one6_2792, undefined, t184527, uint32_t(5)); });
}
}
return undefined;
}
// firs 89171
Value w12782(const Call& c) { (void)c;     Value r4_78413 = c[0]; Value d_78414 = c[1]; Value H7_78415 = c[2]; 
return (less(H7_78415, Value(1650.0), 1) ? (less(r4_78413, Value(0.42), 0) ? listed({TX(1982), Value(9.0), Value(18.0)}) : (less(r4_78413, Value(0.6), 0) ? listed({TX(537), Value(7.0), Value(14.0)}) : (less(r4_78413, Value(0.8), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(2.6)})))) : (less(r4_78413, Value(0.6), 0) ? listed({TX(537), Value(12.0), Value(26.0)}) : (less(r4_78413, Value(0.8), 0) ? listed({TX(1982), Value(12.0), Value(24.0)}) : (less(r4_78413, Value(0.87), 0) ? listed({TX(225), Value(8.0), Value(15.0)}) : (less(r4_78413, Value(0.92), 0) ? listed({TX(24), Value(1.2), Value(3.0)}) : listed({TX(542), Value(0.8), Value(2.4)}))))));
}
// function 89553
Value w12805(const Call& c) { (void)c;   const Value dx_78481 = c.fn->held_()[0];  Value __78482 = c[0]; Value k_78483 = c[1]; Value a2_78484 = c[2]; 
Value n3_78485 = ({ const Value t184951 = ({ const Value t184950 = ({ const Value t184948 = a2_78484; ({ const Value t184949[] = {regex(TX(7215), "g")}; invoke(t184948, NM(309), SITE(117112), t184949, uint32_t(1)); }); }); truthy(t184950) ? t184950 : Value(array()); }); ({ const Value t184952[] = {global(NM(305), SITE(117113))}; invoke(t184951, NM(16), SITE(117114), t184952, uint32_t(1)); }); });
(void)({ const Value t184953 = n3_78485; ({ const Value t184954[] = {Value(function(w12806, "", 2, {k_78483, dx_78481, n3_78485}, 2))}; invoke(t184953, NM(21), SITE(117115), t184954, uint32_t(1)); }); });
return add(k_78483, ({ const Value t184955 = n3_78485; ({ const Value t184956[] = {TX(67)}; invoke(t184955, NM(17), SITE(117116), t184956, uint32_t(1)); }); }));
}
// function 89661
Value w12824(const Call& c) { (void)c;   const Value P15_78545 = c.fn->held_()[0];  const Value t185072 = listOf(c[0]); Value x_78553 = element(t185072, 0.0); Value y_78554 = element(t185072, 1.0); 
return listed({({ const Value t185073 = P15_78545; ({ const Value t185074[] = {x_78553}; invoke(t185073, NM(477), SITE(117190), t185074, uint32_t(1)); }); }), ({ const Value t185075 = P15_78545; ({ const Value t185076[] = {y_78554}; invoke(t185075, NM(560), SITE(117191), t185076, uint32_t(1)); }); })});
}
// straight2 90832
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79083 = c[0]; Value q2_79084 = c[1]; Value T6_79085 = c[2]; 
return ({ const Value t186685[] = {K2_79083, get(T6_79085, NM(7), SITE(118125)), get(T6_79085, NM(8), SITE(118126)), get(T6_79085, NM(302), SITE(118127)), get(T6_79085, NM(190), SITE(118128))}; call(G.pen4_2825, undefined, t186685, uint32_t(5)); });
}
// d 90850
Value f12916(Value q2_79118, Value K2_79105, Value L5_79111) { 
return ({ const Value t186764 = K2_79105; ({ const Value t186765[] = {({ const Value t186766 = K2_79105; ({ const Value t186767[] = {({ const Value t186768 = L5_79111; ({ const Value t186769[] = {({ const Value t186770 = K2_79105; ({ const Value t186771[] = {q2_79118}; invoke(t186770, NM(1594), SITE(118191), t186771, uint32_t(1)); }); })}; invoke(t186768, NM(193), SITE(118192), t186769, uint32_t(1)); }); }), get(L5_79111, NM(104), SITE(118193)), Value((0.2 * num(get(L5_79111, NM(65), SITE(118194)))))}; invoke(t186766, NM(556), SITE(118195), t186767, uint32_t(3)); }); })}; invoke(t186764, NM(555), SITE(118196), t186765, uint32_t(1)); }); });
}
// function 95712
Value w13361(const Call& c) { (void)c;     const Value t192214 = listOf(c[0]); Value a2_81380 = element(t192214, 0.0); Value b_81381 = element(t192214, 1.0); 
return listed({Value(({ double t192215 = (num(a2_81380) * 0.95); (t192215 - (num(b_81381) * 0.3)); })), Value(({ double t192216 = (4.8 + (num(b_81381) * 0.95)); (t192216 + (num(a2_81380) * 0.3)); }))});
}
// gum 97527
Value w13509(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82257 = c[0]; 
Value L5_82259 = Value(array()); Value W9_82260 = listed({({ const Value t194283[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3055, undefined, t194283, uint32_t(6)); }), ({ const Value t194284[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3055, undefined, t194284, uint32_t(6)); })});
{ double i_82262 = 0.0;
for (; (i_82262 < 7.0); (i_82262 = (i_82262 + 1.0))) {
{
double y_82263 = (0.42 + (i_82262 * 0.08)); double d_82264 = (truthy(double(i32(i_82262) & i32(1.0))) ? 1.0 : (-1.0)); double x_82265 = ({ double t194286 = (d_82264 * (0.1 + (0.1 * num(f13510(i_82262, s2_82257))))); (t194286 * (1.0 - (i_82262 * 0.06))); });
(void)({ const Value t194287 = W9_82260; ({ const Value t194288[] = {({ const Value t194289[] = {Value(0.02), Value((y_82263 - 0.08)), Value(x_82265), Value(y_82263), Value(0.009), Value(0.004)}; call(G.stick2_3055, undefined, t194289, uint32_t(6)); })}; invoke(t194287, NM(2), SITE(122756), t194288, uint32_t(1)); }); });
(void)({ const Value t194290 = L5_82259; ({ const Value t194291[] = {({ const Value t194292[] = {Value(({ double t194293 = (num(s2_82257) * 5.0); (t194293 + i_82262); })), Value(x_82265), Value((y_82263 + 0.03)), Value((0.11 + (0.05 * num(f13510((20.0 + i_82262), s2_82257))))), Value((0.07 + (0.03 * num(f13510((30.0 + i_82262), s2_82257))))), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194292, uint32_t(7)); })}; invoke(t194290, NM(2), SITE(122757), t194291, uint32_t(1)); }); });
}
} }
(void)({ const Value t194294 = L5_82259; ({ const Value t194295[] = {({ const Value t194296[] = {Value(((num(s2_82257) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194296, uint32_t(7)); })}; invoke(t194294, NM(2), SITE(122758), t194295, uint32_t(1)); }); });
return ({ const Value t194297[] = {({ const Value t194298[] = {L5_82259, W9_82260}; call(G.many2_3054, undefined, t194298, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194297, uint32_t(2)); });
}
// donkeycart 98234
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82775 = c[0]; Value q2_82776 = c[1]; Value T6_82777 = c[2]; 
double v_82778 = 1.5; double far8_82779 = 110.0; double u_82780 = Jmod(num(({ double t195132 = ((num(get(K2_82775, NM(502), SITE(123181))) * v_82778) / far8_82779); add(Value(t195132), ({ const Value t195130 = T6_82777; ({ const Value t195131[] = {Value(1.0)}; invoke(t195130, NM(61), SITE(123182), t195131, uint32_t(1)); }); })); })), 2.0); double dir_82781 = ((u_82780 < 1.0) ? 1.0 : (-1.0)); double a2_82782 = (((u_82780 < 1.0) ? u_82780 : (2.0 - u_82780)) * far8_82779); double X_82783 = (num(add(get(q2_82776, NM(103), SITE(123183)), Value(a2_82782))) - (far8_82779 / 2.0)); Value P15_82784 = ({ const Value t195133[] = {K2_82775, Value(X_82783), get(q2_82776, NM(493), SITE(123184)), get(T6_82777, NM(190), SITE(123185)), Value(dir_82781)}; call(G.spot_3091, undefined, t195133, uint32_t(5)); }); Value wood5_82785 = ({ const Value t195134 = T6_82777; ({ const Value t195135[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t195134, NM(204), SITE(123186), t195135, uint32_t(1)); }); });
(void)({ const Value t195136 = T6_82777; ({ const Value t195137[] = {({ const Value t195138 = P15_82784; ({ const Value t195139[] = {Value(0.0)}; invoke(t195138, NM(477), SITE(123187), t195139, uint32_t(1)); }); }), ({ const Value t195140 = P15_82784; ({ const Value t195141[] = {Value(0.0)}; invoke(t195140, NM(560), SITE(123188), t195141, uint32_t(1)); }); }), Value(1.6)}; invoke(t195136, NM(239), SITE(123189), t195137, uint32_t(3)); }); });
(void)({ const Value t195142 = K2_82775; ({ const Value t195143[] = {TX(13054), Value((X_82783 + (dir_82781 * 2.7))), add(get(q2_82776, NM(493), SITE(123190)), Value(0.5)), made(SHAPE(2044), {Value(dir_82781), Value((a2_82782 + 0.6)), Value((num(get(K2_82775, NM(502), SITE(123191))) * 2.0))})}; invoke(t195142, NM(1152), SITE(123192), t195143, uint32_t(4)); }); });
(void)({ const Value t195144 = P15_82784; ({ const Value t195145[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood5_82785, Value(Jmax(1.4, (0.08 * num(get(P15_82784, NM(302), SITE(123193))))))}; invoke(t195144, NM(210), SITE(123194), t195145, uint32_t(3)); }); });
(void)({ const Value t195146 = P15_82784; ({ const Value t195147[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood5_82785}; invoke(t195146, NM(562), SITE(123195), t195147, uint32_t(2)); }); });
(void)({ const Value t195148 = P15_82784; ({ const Value t195149[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t195150 = K2_82775; ({ const Value t195151[] = {G.BLACK10_3087, Value(0.25)}; invoke(t195150, NM(555), SITE(123196), t195151, uint32_t(2)); }); }), Value(0.7)}; invoke(t195148, NM(210), SITE(123197), t195149, uint32_t(3)); }); });
if (less(({ const Value t195152 = T6_82777; ({ const Value t195153[] = {Value(2.0)}; invoke(t195152, NM(61), SITE(123198), t195153, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_82787 = 0.0;
for (; (e_82787 < 3.0); (e_82787 = (e_82787 + 1.0))) {
(void)({ const Value t195155 = P15_82784; ({ const Value t195156[] = {listed({listed({Value(((-1.4) + (e_82787 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_82787 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_82787 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_82787 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_82787 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_82787 * 0.5))), Value(1.12)})}), ({ const Value t195157 = T6_82777; ({ const Value t195158[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t195157, NM(204), SITE(123199), t195158, uint32_t(1)); }); })}; invoke(t195155, NM(562), SITE(123200), t195156, uint32_t(2)); }); });
} }
} else {
{ double e_82788 = 0.0;
for (; (e_82788 < 5.0); (e_82788 = (e_82788 + 1.0))) {
(void)({ const Value t195160 = P15_82784; ({ const Value t195161[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_82788 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_82788 * 0.08)))})})}), ({ const Value t195162 = T6_82777; ({ const Value t195163[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t195162, NM(204), SITE(123201), t195163, uint32_t(1)); }); }), Value(1.6)}; invoke(t195160, NM(210), SITE(123202), t195161, uint32_t(3)); }); });
} }
}
Value S44_82786 = ({ const Value t195164[] = {K2_82775, Value((X_82783 + (dir_82781 * 0.7))), get(q2_82776, NM(493), SITE(123203)), get(T6_82777, NM(190), SITE(123204)), Value(dir_82781), ({ const Value t195165 = P15_82784; ({ const Value t195166[] = {Value(0.72)}; invoke(t195165, NM(560), SITE(123205), t195166, uint32_t(1)); }); })}; call(G.spot_3091, undefined, t195164, uint32_t(6)); });
(void)({ const Value t195167 = K2_82775; ({ const Value t195168[] = {get(K2_82775, NM(186), SITE(123206)), ({ const Value t195169 = S44_82786; ({ const Value t195170[] = {Value(0.0)}; invoke(t195169, NM(477), SITE(123207), t195170, uint32_t(1)); }); }), ({ const Value t195171 = S44_82786; ({ const Value t195172[] = {Value(0.0)}; invoke(t195171, NM(560), SITE(123208), t195172, uint32_t(1)); }); }), get(S44_82786, NM(302), SITE(123209)), ({ Obj* t195173 = object(5); copyInto(t195173, ({ const Value t195174 = K2_82775; ({ const Value t195175[] = {get(q2_82776, NM(495), SITE(123210))}; invoke(t195174, NM(631), SITE(123211), t195175, uint32_t(1)); }); })); t195173->put(NM(370), Value(dir_82781)); t195173->put(NM(49), get(T6_82777, NM(190), SITE(123212))); t195173->put(NM(502), get(K2_82775, NM(502), SITE(123213))); t195173->put(NM(361), TX(1320)); Value{t195173}; })}; invoke(t195167, NM(1606), SITE(123214), t195168, uint32_t(5)); }); });
(void)({ const Value t195176 = P15_82784; ({ const Value t195177[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t195178 = T6_82777; ({ const Value t195179[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t195178, NM(204), SITE(123215), t195179, uint32_t(1)); }); }), Value(true)}; invoke(t195176, NM(349), SITE(123216), t195177, uint32_t(5)); }); });
(void)({ const Value t195180 = P15_82784; ({ const Value t195181[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t195182 = T6_82777; ({ const Value t195183[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t195182, NM(204), SITE(123217), t195183, uint32_t(1)); }); })}; invoke(t195180, NM(349), SITE(123218), t195181, uint32_t(4)); }); });
(void)({ const Value t195184 = K2_82775; ({ const Value t195185[] = {TX(13054), Value((X_82783 + (dir_82781 * 2.6))), Value((num(get(q2_82776, NM(493), SITE(123219))) - 0.5)), made(SHAPE(2045), {Value(dir_82781), Value(a2_82782), Value((num(get(K2_82775, NM(502), SITE(123220))) * 2.2)), made(SHAPE(1371), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t195184, NM(1152), SITE(123221), t195185, uint32_t(4)); }); });
if (less(({ const Value t195186 = T6_82777; ({ const Value t195187[] = {Value(3.0)}; invoke(t195186, NM(61), SITE(123222), t195187, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t195188 = K2_82775; ({ const Value t195189[] = {TX(966), Value((X_82783 - (dir_82781 * 3.0))), get(q2_82776, NM(493), SITE(123223)), made(SHAPE(481), {Value(dir_82781), Value((a2_82782 / 0.3)), TX(13055), Value((num(get(K2_82775, NM(502), SITE(123224))) * 5.0))})}; invoke(t195188, NM(1152), SITE(123225), t195189, uint32_t(4)); }); });
}
return undefined;
}
// function 98338
Value w13651(const Call& c) { (void)c;   const Value K2_82844 = c.fn->held_()[0]; const Value q2_82845 = c.fn->held_()[1];   
(void)({ const Value t195412 = K2_82844; ({ const Value t195413[] = {add(get(q2_82845, NM(103), SITE(123357)), Value(2.8)), get(q2_82845, NM(493), SITE(123358)), ({ Obj* t195414 = object(4); copyInto(t195414, ({ const Value t195415 = K2_82844; ({ const Value t195416[] = {get(q2_82845, NM(495), SITE(123359))}; invoke(t195415, NM(631), SITE(123360), t195416, uint32_t(1)); }); })); t195414->put(NM(361), TX(1320)); t195414->put(NM(801), TX(1384)); t195414->put(NM(370), Value((-1.0))); Value{t195414}; })}; invoke(t195412, NM(505), SITE(123361), t195413, uint32_t(3)); }); });
return undefined;
}
// weddingtaxi 98346
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82854 = c[0]; Value q2_82855 = c[1]; Value T6_82856 = c[2]; 
Value P15_82857 = ({ const Value t195431[] = {K2_82854, q2_82855, T6_82856}; call(G.straight3_3097, undefined, t195431, uint32_t(3)); });
(void)({ const Value t195432[] = {K2_82854, q2_82855, made(SHAPE(2049), {TX(1504), get(q2_82855, NM(103), SITE(123371)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3111, undefined, t195432, uint32_t(3)); });
{ double e_82858 = 0.0;
for (; (e_82858 < 9.0); (e_82858 = (e_82858 + 1.0))) {
(void)({ const Value t195434 = P15_82857; ({ const Value t195435[] = {Value(((-2.2) + (e_82858 * 0.55))), Value((2.22 + (0.12 * double(i32(e_82858) & i32(1.0))))), Value(0.13), ({ const Value t195436 = T6_82856; ({ const Value t195437[] = {({ Value t195438 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t195438, Jmod(e_82858, 3.0)); })}; invoke(t195436, NM(204), SITE(123372), t195437, uint32_t(1)); }); }), Value(true)}; invoke(t195434, NM(349), SITE(123373), t195435, uint32_t(5)); }); });
} }
{ double j_82859 = 0.0;
for (; (j_82859 < 7.0); (j_82859 = (j_82859 + 1.0))) {
{
Value X_82860 = ({ Value t195440 = add(get(q2_82855, NM(103), SITE(123374)), Value(3.4)); add(t195440, Value((j_82859 * 0.9))); }); double t_82861 = ({ double t195441 = (num(get(K2_82854, NM(502), SITE(123375))) * 4.4); (t195441 + j_82859); });
if (truthy(double(i32(j_82859) & i32(1.0)))) { (void)({ const Value t195442 = K2_82854; ({ const Value t195443[] = {X_82860, get(q2_82855, NM(493), SITE(123376)), ({ Obj* t195444 = object(4); copyInto(t195444, ({ const Value t195445 = K2_82854; ({ const Value t195446[] = {({ Value t195447 = get(q2_82855, NM(495), SITE(123377)); add(t195447, Value(j_82859)); })}; invoke(t195445, NM(631), SITE(123378), t195446, uint32_t(1)); }); })); t195444->put(NM(361), TX(1413)); t195444->put(NM(496), ({ 0.0; undefined; })); t195444->put(NM(370), Value(((std::sin((t_82861 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t195444}; })}; invoke(t195442, NM(505), SITE(123379), t195443, uint32_t(3)); }); });
 } else { (void)({ Value t195449 = get(q2_82855, NM(493), SITE(123380)); Value t195450 = ({ Value t195448 = get(q2_82855, NM(495), SITE(123381)); add(t195448, Value(j_82859)); }); f2984(K2_82854, X_82860, t195449, t195450, made(SHAPE(1548), {Value(t_82861), Value((truthy(Jmod(j_82859, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// function 98726
Value w13698(const Call& c) { (void)c;   const Value T6_83108 = c.fn->held_()[0]; const Value K2_83106 = c.fn->held_()[1]; const Value i_83107 = c.fn->held_()[2];  const Value t196167 = listOf(c[0]); Value k_83114 = element(t196167, 0.0); Value x_83115 = element(t196167, 1.0); Value d_83116 = element(t196167, 2.0); Value j_83117 = c[1]; 
if (less(({ const Value t196168 = T6_83108; ({ const Value t196169[] = {add(Value(20.0), j_83117)}; invoke(t196168, NM(61), SITE(123856), t196169, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t196170 = K2_83106; ({ const Value t196171[] = {k_83114, add(get(i_83107, NM(103), SITE(123857)), x_83115), ({ Value t196172 = get(i_83107, NM(493), SITE(123858)); add(t196172, Value((equal(k_83114, TX(1791)) ? 5.0 : (Jmod(num(j_83117), 3.0) * 1.4)))); }), made(SHAPE(2053), {d_83116, Value(((std::sin(({ double t196173 = (num(get(K2_83106, NM(502), SITE(123859))) * 0.16); (t196173 + (num(j_83117) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K2_83106, NM(502), SITE(123860)), j_83117), Value((equal(k_83114, TX(1791)) ? 1.0 : 0.4))})}; invoke(t196170, NM(1152), SITE(123861), t196171, uint32_t(4)); }); });
}
return undefined;
}
// function 98878
Value w13717(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83198 = c.fn->held_()[0]; const double x_83202 = num(c.fn->held_()[1]); const double R6_83203 = num(c.fn->held_()[2]); const Value K2_83195 = c.fn->held_()[3];   
return ({ const Value t196519 = P15_83198; ({ const Value t196520[] = {listed({listed({Value((x_83202 - (R6_83203 * 0.1))), Value((R6_83203 * 0.8))}), listed({Value((x_83202 - (R6_83203 * 0.05))), Value((R6_83203 * 1.69))}), listed({Value((x_83202 + (R6_83203 * 0.15))), Value((R6_83203 * 1.68))}), listed({Value((x_83202 + (R6_83203 * 0.1))), Value((R6_83203 * 0.8))})}), ({ const Value t196521 = K2_83195; ({ const Value t196522[] = {G.BLACK10_3087, Value(0.9)}; invoke(t196521, NM(555), SITE(124099), t196522, uint32_t(2)); }); }), Value(false)}; invoke(t196519, NM(562), SITE(124100), t196520, uint32_t(3)); }); });
}
// function 99015
Value w13732(const Call& c) { (void)c;   const Value K2_83277 = c.fn->held_()[0]; const Value i_83278 = c.fn->held_()[1];   
{ double j_83292 = 0.0;
for (; (j_83292 < 15.0); (j_83292 = (j_83292 + 1.0))) {
{
double u_83293 = ({ double t196822 = (num(get(K2_83277, NM(502), SITE(124335))) * 0.05); (t196822 + (j_83292 * 1.3)); }); bool w_83294 = (Jmod(j_83292, 3.0) == 0.0); double X_83295 = (({ double t196823 = (num(get(i_83278, NM(103), SITE(124336))) - 19.0); (t196823 + (j_83292 * 2.6)); }) + (w_83294 ? (2.6 * std::sin(u_83293)) : 0.0));
(void)({ const Value t196824 = K2_83277; ({ const Value t196825[] = {Value(X_83295), Value(({ double t196826 = (num(get(i_83278, NM(493), SITE(124337))) - 1.2); (t196826 - (0.4 * Jmod(j_83292, 3.0))); })), ({ Obj* t196827 = object(6); copyInto(t196827, ({ const Value t196828 = K2_83277; ({ const Value t196829[] = {Value(Jmod(num(({ Value t196830 = get(i_83278, NM(492), SITE(124338)); add(t196830, Value(j_83292)); })), 97.0))}; invoke(t196828, NM(631), SITE(124339), t196829, uint32_t(1)); }); })); t196827->put(NM(370), Value(((std::cos(u_83293) > 0.0) ? 1.0 : (-1.0)))); t196827->put(NM(496), (w_83294 ? Value(((2.6 * std::sin(u_83293)) / 0.23)) : ({ 0.0; undefined; }))); t196827->put(NM(152), Value(((Jmod(j_83292, 6.0) == 5.0) ? 0.66 : 1.0))); t196827->put(NM(297), Value(((Jmod(j_83292, 4.0) == 1.0) ? 2.0 : 0.0))); t196827->put(NM(469), TX(2172)); Value{t196827}; })}; invoke(t196824, NM(505), SITE(124340), t196825, uint32_t(3)); }); });
}
} }
return undefined;
}
// tomatoes 100013
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83679 = c[0]; 
const Value t197974 = S44_83679; needObject(t197974); Value P15_83680 = get(t197974, NM(876), SITE(125078)); Value mat5_83681 = get(t197974, NM(559), SITE(125079));
if (less(({ const Value t197975 = S44_83679; ({ const Value t197976[] = {Value(1.0)}; invoke(t197975, NM(61), SITE(125080), t197976, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197977[] = {S44_83679, Value(0.0), Value(3.8), Value(2.05), ({ const Value t197978 = S44_83679; ({ const Value t197979[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197978, NM(1128), SITE(125081), t197979, uint32_t(2)); }); })}; call(G.tarp_7674, undefined, t197977, uint32_t(5)); });
} else {
(void)({ const Value t197980[] = {S44_83679, Value(0.1), ({ const Value t197981 = S44_83679; ({ const Value t197982[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197981, NM(1128), SITE(125082), t197982, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7675, undefined, t197980, uint32_t(4)); });
}
(void)({ const Value t197983[] = {S44_83679, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3143, undefined, t197983, uint32_t(4)); });
(void)({ const Value t197984 = S44_83679; ({ const Value t197985[] = {Value(function(w13810, "", 0, {S44_83679}, 2))}; invoke(t197984, NM(233), SITE(125083), t197985, uint32_t(1)); }); });
(void)({ const Value t197986[] = {S44_83679, Value(0.3)}; call(G.seller_3152, undefined, t197986, uint32_t(2)); });
(void)({ const Value t197987[] = {S44_83679, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3153, undefined, t197987, uint32_t(2)); });
(void)({ const Value t197988 = S44_83679; ({ const Value t197989[] = {Value(0.0), Value(1.9)}; invoke(t197988, NM(1664), SITE(125084), t197989, uint32_t(2)); }); });
return undefined;
}
// function 100283
Value w13850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83805 = c.fn->held_()[0]; const Value P15_83806 = c.fn->held_()[1]; const Value mat5_83807 = c.fn->held_()[2];   
{ double e_83808 = 0.0;
for (; (e_83808 < 7.0); (e_83808 = (e_83808 + 1.0))) {
{
double x_83809 = ((-1.5) + (e_83808 * 0.5)); Value q2_83810 = ({ Value t198408 = G.SPICE_3150; element(t198408, Jmod(double(i32(num(({ double t198407 = e_83808; add(Value(t198407), get(S44_83805, NM(495), SITE(125328))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t198409 = P15_83806; ({ const Value t198410[] = {listed({listed({Value((x_83809 - 0.22)), Value(0.62)}), listed({Value(x_83809), Value(1.12)}), listed({Value((x_83809 + 0.22)), Value(0.62)})}), ({ const Value t198411[] = {q2_83810}; call(mat5_83807, undefined, t198411, uint32_t(1)); })}; invoke(t198409, NM(562), SITE(125329), t198410, uint32_t(2)); }); });
(void)({ const Value t198412 = P15_83806; ({ const Value t198413[] = {listed({listed({Value((x_83809 - 0.24)), Value(0.6)}), listed({Value((x_83809 - 0.24)), Value(0.72)}), listed({Value((x_83809 + 0.24)), Value(0.72)}), listed({Value((x_83809 + 0.24)), Value(0.6)})}), ({ const Value t198414[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_83807, undefined, t198414, uint32_t(1)); }), Value(false)}; invoke(t198412, NM(562), SITE(125330), t198413, uint32_t(3)); }); });
}
} }
{ double e_83811 = 0.0;
for (; (e_83811 < 4.0); (e_83811 = (e_83811 + 1.0))) {
(void)({ double t198418 = ((-1.4) + (e_83811 * 0.9)); f3048(S44_83805, t198418, ({ Value t198417 = G.SPICE_3150; element(t198417, Jmod(double(i32(num(({ double t198416 = (e_83811 * 2.0); add(Value(t198416), get(S44_83805, NM(495), SITE(125331))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 100383
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value l_83845 = c.fn->held_()[0];  Value K2_83846 = c[0]; Value q2_83847 = c[1]; Value T6_83848 = c[2]; 
double n3_83849 = (1.0 + double(i32(({ Value t198547 = ({ const Value t198545 = T6_83848; ({ const Value t198546[] = {Value(1.0)}; invoke(t198545, NM(61), SITE(125405), t198546, uint32_t(1)); }); }); (num(t198547) * (less(lengthOf(l_83845, SITE(125406)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_83850 = double(i32(({ Value t198550 = ({ const Value t198548 = T6_83848; ({ const Value t198549[] = {Value(2.0)}; invoke(t198548, NM(61), SITE(125407), t198549, uint32_t(1)); }); }); (num(t198550) * num(lengthOf(l_83845, SITE(125408)))); })) | i32(0.0));
{ double e_83851 = 0.0;
for (; (e_83851 < n3_83849); (e_83851 = (e_83851 + 1.0))) {
(void)({ const Value t198552 = G.draw3_3155; const Value t198553 = element(t198552, element(l_83845, ({ double t198554 = (k_83850 + e_83851); Jmod(t198554, num(lengthOf(l_83845, SITE(125409)))); }))); ({ const Value t198555[] = {({ Value t198558 = ({ Value t198556 = get(q2_83847, NM(103), SITE(125410)); add(t198556, Value(((e_83851 - ((n3_83849 - 1.0) / 2.0)) * 5.6))); }); Value t198559 = get(q2_83847, NM(493), SITE(125411)); double t198560 = double(i32(({ double t198557 = (num(get(q2_83847, NM(495), SITE(125412))) * 5.0); (t198557 + (e_83851 * 3.0)); })) & i32(65535.0)); f3035(K2_83846, t198558, t198559, t198560, made(SHAPE(2074), {Value((-1.0))})); })}; call(t198553, t198552, t198555, uint32_t(1)); }); });
} }
return undefined;
}
// bank4 101571
Value w13957(const Call& c) { (void)c;     Value q2_84262 = c[0]; Value land2_84263 = c[1]; 
return (less(get(q2_84262, NM(493), SITE(125773)), Value(60.0), 0) ? get(q2_84262, NM(493), SITE(125769)) : (less(({ const Value t199311 = land2_84263; ({ const Value t199312[] = {get(q2_84262, NM(103), SITE(125771)), Value(95.0)}; invoke(t199311, NM(81), SITE(125772), t199312, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_84262, NM(493), SITE(125770))));
}
// graves 101812
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84460 = c[0]; Value i_84461 = c[1]; Value T6_84462 = c[2]; 
const Value t199774 = T6_84462; needObject(t199774); Value r4_84463 = get(t199774, NM(61), SITE(126064)); Value P15_84464 = ({ const Value t199775[] = {K2_84460, get(T6_84462, NM(477), SITE(126065)), add(get(T6_84462, NM(8), SITE(126066)), Value(1.0)), get(T6_84462, NM(302), SITE(126067)), get(T6_84462, NM(49), SITE(126068))}; call(G.pen5_3174, undefined, t199775, uint32_t(5)); });
(void)({ const double t199776 = 0.9; set(get(K2_84460, NM(186), SITE(126069)), NM(290), Value(t199776), SITE(126070)); t199776; });
{ double j_84465 = 0.0;
for (; (j_84465 < 9.0); (j_84465 = (j_84465 + 1.0))) {
{
Value a2_84466 = ({ double t199779 = ((j_84465 - 4.5) * 3.0); add(Value(t199779), ({ const Value t199778[] = {Value(j_84465)}; call(r4_84463, undefined, t199778, uint32_t(1)); })); }); double h4_84467 = (1.0 + (0.9 * num(({ const Value t199780[] = {Value((10.0 + j_84465))}; call(r4_84463, undefined, t199780, uint32_t(1)); })))); Value q2_84468 = ({ const Value t199781 = T6_84462; ({ const Value t199782[] = {({ Value t199784 = G.WASH_3222; element(t199784, double(i32((num(({ const Value t199783[] = {Value((20.0 + j_84465))}; call(r4_84463, undefined, t199783, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t199781, NM(559), SITE(126071), t199782, uint32_t(1)); }); });
(void)({ const Value t199785 = P15_84464; ({ const Value t199786[] = {a2_84466, Value(0.0), Value(1.8), Value(0.5), ({ const Value t199787 = T6_84462; ({ const Value t199788[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t199787, NM(559), SITE(126072), t199788, uint32_t(1)); }); })}; invoke(t199785, NM(476), SITE(126073), t199786, uint32_t(5)); }); });
(void)({ const Value t199789 = P15_84464; ({ const Value t199790[] = {add(a2_84466, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84467), q2_84468}; invoke(t199789, NM(476), SITE(126074), t199790, uint32_t(5)); }); });
(void)({ const Value t199791 = P15_84464; ({ const Value t199792[] = {listed({listed({a2_84466, Value((0.5 + h4_84467))}), listed({add(a2_84466, Value(0.3)), Value((0.6 + h4_84467)), add(a2_84466, Value(0.8)), Value((1.1 + h4_84467))}), listed({add(a2_84466, Value(1.4)), Value((0.6 + h4_84467)), add(a2_84466, Value(1.8)), Value((0.5 + h4_84467))})}), ({ const Value t199793 = T6_84462; ({ const Value t199794[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t199793, NM(559), SITE(126075), t199794, uint32_t(1)); }); })}; invoke(t199791, NM(747), SITE(126076), t199792, uint32_t(2)); }); });
}
} }
return undefined;
}
// tinhouses 101952
Value w13986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84544 = c[0]; Value i_84545 = c[1]; Value T6_84546 = c[2]; 
const Value t200113 = T6_84546; needObject(t200113); Value r4_84547 = get(t200113, NM(61), SITE(126266)); Value sea_84548 = get(({ Value t200116 = get(K2_84544, NM(646), SITE(126267)); element(t200116, get(({ const Value t200114 = get(K2_84544, NM(500), SITE(126268)); ({ const Value t200115[] = {get(i_84545, NM(103), SITE(126269)), Value(12.0)}; invoke(t200114, NM(81), SITE(126270), t200115, uint32_t(2)); }); }), NM(650), SITE(126271))); }), NM(724), SITE(126272)); Value lev_84549 = (less(({ Value t200118; t200118 = ({ const Value t200122 = get(({ Value t200121 = get(K2_84544, NM(646), SITE(126273)); element(t200121, get(({ const Value t200119 = get(K2_84544, NM(500), SITE(126274)); ({ const Value t200120[] = {get(i_84545, NM(103), SITE(126275)), Value(12.0)}; invoke(t200119, NM(81), SITE(126276), t200120, uint32_t(2)); }); }), NM(650), SITE(126277))); }), NM(701), SITE(126278)); if (t200122.none()) goto L200117; get(t200122, NM(702), SITE(126279)); }); L200117: t200118; }), Value(1.0), 1) ? Value(3.0) : null); Value B14_84550 = (truthy(({ const Value t200124 = lev_84549; !truthy(t200124) ? t200124 : Value(less(get(i_84545, NM(493), SITE(126283)), Value(150.0), 1)); })) ? Value((num(({ const Value t200123[] = {get(K2_84544, NM(500), SITE(126280)), get(i_84545, NM(103), SITE(126281))}; call(G.far3_1205, undefined, t200123, uint32_t(2)); })) - 5.0)) : get(i_84545, NM(493), SITE(126282))); Value y_84551 = (!equal(B14_84550, get(i_84545, NM(493), SITE(126286))) ? ({ const Value t200125 = K2_84544; ({ const Value t200126[] = {lev_84549, B14_84550}; invoke(t200125, NM(593), SITE(126284), t200126, uint32_t(2)); }); }) : get(T6_84546, NM(8), SITE(126285))); Value P15_84552 = ({ const Value t200127[] = {K2_84544, (!equal(B14_84550, get(i_84545, NM(493), SITE(126290))) ? ({ const Value t200128 = K2_84544; ({ const Value t200129[] = {get(i_84545, NM(103), SITE(126287)), B14_84550}; invoke(t200128, NM(592), SITE(126288), t200129, uint32_t(2)); }); }) : get(T6_84546, NM(477), SITE(126289))), y_84551, Value(({ Value t200130 = get(K2_84544, NM(116), SITE(126291)); (num(t200130) / num(add(B14_84550, get(K2_84544, NM(587), SITE(126292))))); })), get(T6_84546, NM(49), SITE(126293))}; call(G.pen5_3174, undefined, t200127, uint32_t(5)); }); double n3_84553 = (5.0 + double(i32((num(({ const Value t200131[] = {Value(1.0)}; call(r4_84547, undefined, t200131, uint32_t(1)); })) * 3.0)) | i32(0.0))); const Value t200132 = K2_84544; needObject(t200132); Value c2_84554 = get(t200132, NM(186), SITE(126294));
(void)({ const double t200133 = 0.9; set(c2_84554, NM(290), Value(t200133), SITE(126295)); t200133; });
double a2_84555 = ((-n3_84553) * 4.6);
(void)({ const Value t200134[] = {K2_84544, P15_84552, Value((a2_84555 - 3.0)), Value(12.0), Value(4.0), ({ const Value t200135 = T6_84546; ({ const Value t200136[] = {listed({Value(85.0), Value(102.0), Value(64.0)})}; invoke(t200135, NM(559), SITE(126296), t200136, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200134, uint32_t(6)); });
(void)({ const Value t200137[] = {K2_84544, P15_84552, Value((a2_84555 + (n3_84553 * 5.0))), Value(14.0), Value(6.0), ({ const Value t200138 = T6_84546; ({ const Value t200139[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t200138, NM(559), SITE(126297), t200139, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200137, uint32_t(6)); });
{ Box* j_84556 = box(Value(0.0));
for (bool t200140 = false;; t200140 = true) { if (t200140) { j_84556 = box(j_84556->v); (j_84556->v = Value((num(j_84556->v) + 1.0)));
 } if (!less(j_84556->v, Value(n3_84553), 0)) break;
{
double w_84557 = (5.4 + (2.6 * num(({ const Value t200141[] = {add(Value(10.0), j_84556->v)}; call(r4_84547, undefined, t200141, uint32_t(1)); })))); double up6_84558 = (2.5 + (0.5 * num(({ const Value t200142[] = {add(Value(16.0), j_84556->v)}; call(r4_84547, undefined, t200142, uint32_t(1)); }))));
if (less(({ const Value t200143[] = {add(Value(80.0), j_84556->v)}; call(r4_84547, undefined, t200143, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t200144[] = {K2_84544, P15_84552, Value((a2_84555 + (w_84557 * 0.5))), Value((11.0 + (4.0 * num(({ const Value t200145[] = {add(Value(84.0), j_84556->v)}; call(r4_84547, undefined, t200145, uint32_t(1)); }))))), add(Value(2.0), j_84556->v), ({ const Value t200146 = T6_84546; ({ const Value t200147[] = {listed({Value(83.0), Value(100.0), Value(62.0)})}; invoke(t200146, NM(559), SITE(126298), t200147, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t200144, uint32_t(6)); });
}
(void)({ double t200150 = a2_84555; Value t200151 = ({ const Value t200148 = Value(function(w13987, "", 1, {Value(reinterpret_cast<uint64_t>(j_84556), 0)}, 2)); ({ const Value t200149[] = {r4_84547}; call(t200148, undefined, t200149, uint32_t(1)); }); }); Value t200152 = get(T6_84546, NM(559), SITE(126299)); f3137(K2_84544, P15_84552, t200150, w_84557, up6_84558, t200151, 30.0, t200152, made(SHAPE(636), {Value(0.6)})); });
if (truthy(({ const Value t200154 = lev_84549; !truthy(t200154) ? t200154 : Value(less(({ const Value t200153[] = {add(Value(60.0), j_84556->v)}; call(r4_84547, undefined, t200153, uint32_t(1)); }), Value(0.5), 0)); }))) {
(void)({ const Value t200155[] = {K2_84544, P15_84552, Value((a2_84555 + (w_84557 * 0.5))), Value(4.4), ({ const Value t200156 = T6_84546; ({ const Value t200157[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t200156, NM(559), SITE(126300), t200157, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t200155, uint32_t(5)); });
}
(void)(a2_84555 = ({ double t200159 = a2_84555; (t200159 + ((w_84557 + 1.0) + (1.6 * num(({ const Value t200158[] = {add(Value(70.0), j_84556->v)}; call(r4_84547, undefined, t200158, uint32_t(1)); }))))); }));
}
} }
if (truthy(lev_84549)) {
(void)({ const Value t200160[] = {K2_84544, ({ const Value t200161 = P15_84552; ({ const Value t200162[] = {Value((((-n3_84553) * 4.6) + (n3_84553 * 4.0)))}; invoke(t200161, NM(477), SITE(126301), t200162, uint32_t(1)); }); }), add(y_84551, Value(1.0)), Value(((n3_84553 * 8.4) * num(get(P15_84552, NM(302), SITE(126302))))), Value((2.0 * num(get(P15_84552, NM(302), SITE(126303))))), Value(0.22)}; call(G.mirrorOf_3231, undefined, t200160, uint32_t(6)); });
}
if (less(get(get(K2_84544, NM(207), SITE(126304)), NM(65), SITE(126305)), Value(0.01), 1)) {
{
Value l_84562 = Value(array());
{ double j_84563 = 0.0;
for (; (j_84563 < n3_84553); (j_84563 = (j_84563 + 1.0))) {
(void)({ const Value t200164 = l_84562; ({ const Value t200165[] = {listed({Value(((((-n3_84553) * 4.6) + 3.0) + (j_84563 * 8.0))), Value(4.2)})}; invoke(t200164, NM(2), SITE(126306), t200165, uint32_t(1)); }); });
} }
(void)({ const Value t200166[] = {K2_84544, P15_84552, l_84562, G.KEROSENE_3219, Value(0.9), Value(2.6)}; call(G.lampRow_3234, undefined, t200166, uint32_t(6)); });
(void)({ const Value t200169 = ({ const Value t200167 = K2_84544; ({ const Value t200168[] = {G.KEROSENE_3219, Value((0.2 * num(get(get(K2_84544, NM(207), SITE(126307)), NM(65), SITE(126308)))))}; invoke(t200167, NM(555), SITE(126309), t200168, uint32_t(2)); }); }); set(c2_84554, NM(27), t200169, SITE(126310)); t200169; });
for (Walk t200170(l_84562); t200170.next();) { const Value t200171 = listOf(t200170.now()); Value x_84564 = element(t200171, 0.0);
(void)({ const Value t200172 = c2_84554; ({ const Value t200173[] = {Value((num(({ const Value t200174 = P15_84552; ({ const Value t200175[] = {x_84564}; invoke(t200174, NM(477), SITE(126311), t200175, uint32_t(1)); }); })) - 0.6)), add(y_84551, Value(2.0)), Value(1.2), Value(7.0)}; invoke(t200172, NM(46), SITE(126312), t200173, uint32_t(4)); }); });
}
}
}
(void)({ sea_84548; undefined; });
return undefined;
}
// squid 102132
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84688 = c[0]; Value i_84689 = c[1]; Value T6_84690 = c[2]; 
const Value t200573 = K2_84688; needObject(t200573); Value c2_84691 = get(t200573, NM(186), SITE(126577)); Value css12_84692 = get(t200573, NM(555), SITE(126578)); Value L5_84693 = get(t200573, NM(207), SITE(126579)); const Value t200574 = T6_84690; needObject(t200574); Value r4_84694 = get(t200574, NM(61), SITE(126580)); Value y_84695 = ({ const Value t200575 = K2_84688; ({ const Value t200576[] = {Value(0.0), get(i_84689, NM(493), SITE(126581))}; invoke(t200575, NM(593), SITE(126582), t200576, uint32_t(2)); }); }); double n3_84696 = 6.0;
{ double j_84697 = 0.0;
for (; (j_84697 < n3_84696); (j_84697 = (j_84697 + 1.0))) {
{
Value x_84698 = ({ Value t200581 = get(T6_84690, NM(477), SITE(126583)); add(t200581, Value(({ double t200580 = ({ double t200579 = ((j_84697 - (n3_84696 / 2.0)) * 240.0); (t200579 + (160.0 * num(({ const Value t200578[] = {Value(j_84697)}; call(r4_84694, undefined, t200578, uint32_t(1)); })))); }); (t200580 * num(get(T6_84690, NM(302), SITE(126584)))); }))); });
if (less(get(L5_84693, NM(65), SITE(126585)), Value(0.9), 0)) {
{
(void)({ const Value t200584 = ({ const Value t200582 = T6_84690; ({ const Value t200583[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t200582, NM(559), SITE(126586), t200583, uint32_t(1)); }); }); set(c2_84691, NM(27), t200584, SITE(126587)); t200584; });
(void)({ const Value t200585 = c2_84691; ({ const Value t200586[] = {Value((num(x_84698) - 2.4)), Value((num(y_84695) - 1.6)), Value(4.8), Value(1.8)}; invoke(t200585, NM(46), SITE(126588), t200586, uint32_t(4)); }); });
(void)({ const Value t200587 = c2_84691; ({ const Value t200588[] = {Value((num(x_84698) - 1.0)), Value((num(y_84695) - 3.4)), Value(1.0), Value(2.0)}; invoke(t200587, NM(46), SITE(126589), t200588, uint32_t(4)); }); });
}
}
if (less(get(L5_84693, NM(65), SITE(126590)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t200589[] = {K2_84688, x_84698, Value((num(y_84695) - 2.0)), Value(30.0), (less(({ const Value t200590[] = {Value((10.0 + j_84697))}; call(r4_84694, undefined, t200590, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_84693, NM(65), SITE(126591)))))}; call(G.glow3_3175, undefined, t200589, uint32_t(6)); });
(void)({ const Value t200592 = ({ const Value t200591[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_84693, NM(65), SITE(126592))}; call(css12_84692, undefined, t200591, uint32_t(2)); }); set(c2_84691, NM(27), t200592, SITE(126593)); t200592; });
(void)({ const Value t200593 = c2_84691; ({ const Value t200594[] = {Value((num(x_84698) - 1.8)), Value((num(y_84695) - 2.4)), Value(3.6), Value(1.8)}; invoke(t200593, NM(46), SITE(126594), t200594, uint32_t(4)); }); });
(void)({ const Value t200596 = ({ const Value t200595[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_84693, NM(65), SITE(126595)))))}; call(css12_84692, undefined, t200595, uint32_t(2)); }); set(c2_84691, NM(27), t200596, SITE(126596)); t200596; });
(void)({ const Value t200597 = c2_84691; ({ const Value t200598[] = {Value((num(x_84698) - 0.8)), add(y_84695, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t200597, NM(46), SITE(126597), t200598, uint32_t(4)); }); });
}
} }
return undefined;
}
// top3 102820
double f14054(double a2_85214) { 
double u_85215 = ((a2_85214 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_85215) * (1.0 - u_85215)));
}
// function 103924
Value w14096(const Call& c) { (void)c;   const Value K2_85428 = c.fn->held_()[0];  Value q2_85431 = c[0]; 
return Value(((equal(get(q2_85431, NM(83), SITE(127959)), TX(492)) && ({ double t202594 = (num(get(q2_85431, NM(103), SITE(127960))) - 700.0); less(Value(t202594), get(K2_85428, NM(103), SITE(127961)), 0); })) && ({ Value t202595 = add(get(q2_85431, NM(101), SITE(127962)), Value(700.0)); less(t202595, get(K2_85428, NM(103), SITE(127963)), 1); })));
}
// function 105808
Value w14242(const Call& c) { (void)c;   const Value K2_86532 = c.fn->held_()[0]; const Value i_86533 = c.fn->held_()[1];  Value X_86544 = c[0]; 
return ({ const Value t205842 = get(K2_86532, NM(104), SITE(129878)); ({ const Value t205843[] = {X_86544, get(i_86533, NM(493), SITE(129879))}; invoke(t205842, NM(81), SITE(129880), t205843, uint32_t(2)); }); });
}
// herders 106277
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86884 = c[0]; Value q2_86885 = c[1]; Value T6_86886 = c[2]; 
double dir_86887 = (less(({ const Value t206944 = T6_86886; ({ const Value t206945[] = {Value(1.0)}; invoke(t206944, NM(61), SITE(130528), t206945, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t206947 = listOf(({ const Value t206946[] = {K2_86884, T6_86886, Value(0.8), Value(36.0)}; call(G.pace2_3318, undefined, t206946, uint32_t(4)); })); Value u_86888 = element(t206947, 0.0); Value a2_86889 = element(t206947, 1.0); double n3_86890 = (5.0 + double(i32((num(({ const Value t206948 = T6_86886; ({ const Value t206949[] = {Value(2.0)}; invoke(t206948, NM(61), SITE(130529), t206949, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t206950[] = {K2_86884, a2_86889, Value(function(w14290, "", 0, {Value(n3_86890), K2_86884, q2_86885, Value(dir_86887), u_86888}, 2))}; call(G.faded_3319, undefined, t206950, uint32_t(3)); });
return undefined;
}
// function 108126
Value w14428(const Call& c) { (void)c;     Value e_87367 = c[0]; 
return Value(!equal(e_87367, TX(13218)));
}
// ridge5 108302
Value w14460(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87493 = c[0]; Value k_87494 = c[1]; Value X_87495 = c[2]; Value a2_87496 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t208348[] = {sd_87493, k_87494, Value((num(X_87495) / num(a2_87496)))}; call(G.noise_269, undefined, t208348, uint32_t(3)); })), 0.16)));
}
// species 108566
Value w14487(const Call& c) { (void)c;     Value r4_87573 = c[0]; 
return (less(r4_87573, Value(0.3), 0) ? listed({TX(2564), Value(6.0), Value(12.0)}) : (less(r4_87573, Value(0.5), 0) ? listed({TX(1490), Value(2.4), Value(4.4)}) : (less(r4_87573, Value(0.9), 0) ? listed({TX(34), Value(7.0), Value(14.0)}) : listed({TX(13314), Value(1.0), Value(2.0)}))));
}
// float 109186
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87618 = c[0]; Value i_87619 = c[1]; Value T6_87620 = c[2]; Value t208493 = c[3]; if (t208493.undef()) t208493 = get(i_87619, NM(493), SITE(131419)); Value z_87621 = t208493; Value t208494 = c[4]; if (t208494.undef()) t208494 = get(T6_87620, NM(477), SITE(131420)); Value x_87622 = t208494; 
(void)({ const double t208495 = 0.9; set(get(K2_87618, NM(186), SITE(131421)), NM(290), Value(t208495), SITE(131422)); t208495; });
return ({ const Value t208496[] = {K2_87618, x_87622, ({ const Value t208497 = K2_87618; ({ const Value t208498[] = {Value(0.0), z_87621}; invoke(t208497, NM(593), SITE(131423), t208498, uint32_t(2)); }); }), Value(({ Value t208499 = get(K2_87618, NM(116), SITE(131424)); (num(t208499) / num(add(z_87621, get(K2_87618, NM(587), SITE(131425))))); })), get(T6_87620, NM(49), SITE(131426))}; call(G.pen5_3174, undefined, t208496, uint32_t(5)); });
}
// buoyqueue 111154
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88846 = c[0]; Value q2_88847 = c[1]; Value T6_88848 = c[2]; 
Value P15_88849 = ({ const Value t212140[] = {K2_88846, T6_88848}; call(G.small6_3422, undefined, t212140, uint32_t(2)); }); Value f3_88850 = get(T6_88848, NM(204), SITE(133645));
(void)({ const Value t212141 = P15_88849; ({ const Value t212142[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t212143[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_88850, undefined, t212143, uint32_t(1)); })}; invoke(t212141, NM(747), SITE(133646), t212142, uint32_t(2)); }); });
(void)({ const Value t212144 = P15_88849; ({ const Value t212145[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t212146[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88850, undefined, t212146, uint32_t(1)); }), Value(false)}; invoke(t212144, NM(476), SITE(133647), t212145, uint32_t(6)); }); });
(void)({ const Value t212147 = P15_88849; ({ const Value t212148[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t212149[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_88850, undefined, t212149, uint32_t(1)); }), Value(false)}; invoke(t212147, NM(476), SITE(133648), t212148, uint32_t(6)); }); });
(void)({ const Value t212150 = P15_88849; ({ const Value t212151[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t212152[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_88850, undefined, t212152, uint32_t(1)); }), Value(false)}; invoke(t212150, NM(476), SITE(133649), t212151, uint32_t(6)); }); });
(void)({ const Value t212153 = P15_88849; ({ const Value t212154[] = {TX(13446), Value(0.0), Value(1.7), Value(0.32), ({ const Value t212155 = K2_88846; ({ const Value t212156[] = {G.BLACK15_3412}; invoke(t212155, NM(555), SITE(133650), t212156, uint32_t(1)); }); })}; invoke(t212153, NM(39), SITE(133651), t212154, uint32_t(5)); }); });
(void)({ const Value t212157 = P15_88849; ({ const Value t212158[] = {TX(13447), Value(0.0), Value(1.24), Value(0.36), ({ const Value t212159 = K2_88846; ({ const Value t212160[] = {G.BLACK15_3412}; invoke(t212159, NM(555), SITE(133652), t212160, uint32_t(1)); }); })}; invoke(t212157, NM(39), SITE(133653), t212158, uint32_t(5)); }); });
{ double j_88851 = 0.0;
for (; (j_88851 < 7.0); (j_88851 = (j_88851 + 1.0))) {
(void)({ const Value t212162 = K2_88846; ({ const Value t212163[] = {({ Value t212164 = add(get(q2_88847, NM(103), SITE(133654)), Value(2.6)); add(t212164, Value((j_88851 * 0.95))); }), add(get(q2_88847, NM(493), SITE(133655)), Value(0.3)), ({ Obj* t212165 = object(5); copyInto(t212165, ({ const Value t212166 = K2_88846; ({ const Value t212167[] = {({ Value t212168 = get(q2_88847, NM(495), SITE(133656)); add(t212168, Value((j_88851 * 5.0))); })}; invoke(t212166, NM(631), SITE(133657), t212167, uint32_t(1)); }); })); t212165->put(NM(152), Value(((j_88851 == 3.0) ? 0.66 : 1.0))); t212165->put(NM(370), Value((-1.0))); t212165->put(NM(361), ((j_88851 == 5.0) ? TX(498) : TX(500))); t212165->put(NM(84), ((j_88851 == 0.0) ? TX(1075) : TX(2))); Value{t212165}; })}; invoke(t212162, NM(505), SITE(133658), t212163, uint32_t(3)); }); });
} }
(void)({ const Value t212169 = K2_88846; ({ const Value t212170[] = {Value((num(get(q2_88847, NM(103), SITE(133659))) - 2.1)), get(q2_88847, NM(493), SITE(133660)), ({ Obj* t212171 = object(3); copyInto(t212171, ({ const Value t212172 = K2_88846; ({ const Value t212173[] = {add(get(q2_88847, NM(495), SITE(133661)), Value(60.0))}; invoke(t212172, NM(631), SITE(133662), t212173, uint32_t(1)); }); })); t212171->put(NM(361), TX(1413)); t212171->put(NM(502), Value((num(get(K2_88846, NM(502), SITE(133663))) * 0.4))); Value{t212171}; })}; invoke(t212169, NM(505), SITE(133664), t212170, uint32_t(3)); }); });
return undefined;
}
// function 111390
Value w14691(const Call& c) { (void)c;   const Value g_88871 = c.fn->held_()[0];   
return call(g_88871, undefined, nullptr, uint32_t(0));
}
// function 113022
Value w14809(const Call& c) { (void)c;     Value __89651 = c[0]; Value e_89652 = c[1]; 
return listed({Value(((-66.0) + (num(e_89652) * 15.0))), Value((8.0 + (double(i32(num(e_89652)) & i32(1.0)) * 6.0)))});
}
// keys2 114064
Value w14924(const Call& c) { Globals& G = *now_; (void)c;     Value X_90281 = c[0]; Value z_90282 = c[1]; Value base11_90283 = c[2]; Value k_90284 = c[3]; Value sd_90285 = c[4]; Value w_90286 = c[5]; Value land2_90287 = c[6]; 
Value d_90288 = ({ const Value t216397 = land2_90287; ({ const Value t216398[] = {X_90281, z_90282}; invoke(t216397, NM(599), SITE(135975), t216398, uint32_t(2)); }); }); Value n3_90289 = ({ const Value t216399[] = {sd_90285, k_90284, X_90281, Value(((num(z_90282) * 0.42) + 230.0)), Value(((num(z_90282) * 0.15) + 70.0)), Value(((num(z_90282) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216399, uint32_t(6)); });
(void)({ const Value t216400 = land2_90287; ({ const Value t216401[] = {X_90281, Value(1000000000.0), Value(0.0)}; invoke(t216400, NM(622), SITE(135976), t216401, uint32_t(3)); }); });
Value end2_90290 = ({ const Value t216402[] = {land2_90287, X_90281, Value((50.0 + (60.0 * num(({ const Value t216403[] = {({ const Value t216404[] = {sd_90285, Value(1620.0), Value((num(X_90281) / 620.0))}; call(G.noise_269, undefined, t216404, uint32_t(3)); }), Value((-0.3)), Value(0.25)}; call(G.ease_267, undefined, t216403, uint32_t(3)); }))))), Value(14.0)}; call(G.ends2_3497, undefined, t216402, uint32_t(4)); });
if (less(z_90282, end2_90290, 0)) {
{
Value h4_90291 = ({ Value t216407 = ({ const Value t216405[] = {Value((num(base11_90283) - 0.5)), Value(Jmax(1.1, (num(base11_90283) - 3.4))), ({ const Value t216406[] = {z_90282, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t216406, uint32_t(3)); })}; call(G.mix3_265, undefined, t216405, uint32_t(3)); }); add(t216407, Value((0.15 * num(n3_90289)))); });
return (less(d_90288, Value(0.0), 1) ? Value(Jmin(num(h4_90291), (num(base11_90283) - num(d_90288)))) : h4_90291);
}
}
return Value(((less(z_90282, Value(200.0), 1) && less(({ const Value t216408[] = {sd_90285, k_90284, X_90281, z_90282, Value(0.34)}; call(G.key_3565, undefined, t216408, uint32_t(5)); }), Value(0.0), 1)) ? 0.9 : (-8.0)));
}
// snow 114103
Value w14930(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 114545
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value e_90332 = c[0]; 
return ({ const Value t216436 = ({ const Value t216435 = ({ const Value t216434[] = {e_90332}; call(G.night6_3560, undefined, t216434, uint32_t(1)); }); !truthy(t216435) ? t216435 : Value(less(get(e_90332, NM(614), SITE(136006)), Value(70.0), 1)); }); !truthy(t216436) ? t216436 : Value(less(get(e_90332, NM(614), SITE(136007)), Value(170.0), 0)); });
}
// old 115958
Value w15091(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90917 = c[0]; Value w_90918 = c[1]; Value h4_90919 = c[2]; Value sd_90920 = c[3]; Value n3_90921 = c[4]; 
for (Walk t217415(listed({Value(0.0), Value(1.0)})); t217415.next();) { Value s2_90922 = t217415.now();
{
double W9_90924 = 7.0; double x_90925 = ((-7.1) + (num(s2_90922) * 7.15)); double H7_90926 = ({ double t217416 = (num(h4_90919) - 2.6); (t217416 - (num(f15092(1.0, sd_90920, s2_90922)) * 1.4)); }); Value wall6_90927 = ({ Value t217417 = G.PLASTER3_3654; element(t217417, std::floor((6.0 * num(f15092(2.0, sd_90920, s2_90922))))); }); Value roof6_90928 = ({ Value t217418 = G.ROOFS4_3655; element(t217418, std::floor((4.0 * num(f15092(3.0, sd_90920, s2_90922))))); }); bool timber2_90929 = less(f15092(4.0, sd_90920, s2_90922), Value(0.45), 0);
if (less(f15092(5.0, sd_90920, s2_90922), Value(0.55), 0)) {
(void)({ const Value t217419[] = {B14_90917, listed({listed({Value((x_90925 - 0.2)), Value(H7_90926)}), listed({Value((x_90925 + (W9_90924 / 2.0))), Value((H7_90926 + 3.6))}), listed({Value(((x_90925 + W9_90924) + 0.2)), Value(H7_90926)})}), roof6_90928}; call(G.tiles2_3653, undefined, t217419, uint32_t(3)); });
} else {
{
(void)({ const Value t217420 = B14_90917; ({ const Value t217421[] = {listed({listed({Value(x_90925), Value(H7_90926)}), listed({Value(x_90925), Value((H7_90926 + 1.0))}), listed({Value((x_90925 + 1.1)), Value((H7_90926 + 1.0))}), listed({Value((x_90925 + 1.1)), Value((H7_90926 + 2.0))}), listed({Value((x_90925 + 2.2)), Value((H7_90926 + 2.0))}), listed({Value((x_90925 + 2.2)), Value((H7_90926 + 3.0))}), listed({Value(((x_90925 + W9_90924) - 2.2)), Value((H7_90926 + 3.0))}), listed({Value(((x_90925 + W9_90924) - 2.2)), Value((H7_90926 + 2.0))}), listed({Value(((x_90925 + W9_90924) - 1.1)), Value((H7_90926 + 2.0))}), listed({Value(((x_90925 + W9_90924) - 1.1)), Value((H7_90926 + 1.0))}), listed({Value((x_90925 + W9_90924)), Value((H7_90926 + 1.0))}), listed({Value((x_90925 + W9_90924)), Value(H7_90926)})}), wall6_90927}; invoke(t217420, NM(562), SITE(136574), t217421, uint32_t(2)); }); });
}
}
(void)({ const Value t217422 = B14_90917; ({ const Value t217423[] = {Value(x_90925), Value(0.0), Value(W9_90924), Value(H7_90926), wall6_90927}; invoke(t217422, NM(476), SITE(136575), t217423, uint32_t(5)); }); });
(void)({ const Value t217424[] = {B14_90917, Value(((x_90925 + (W9_90924 / 2.0)) - 0.55)), Value((H7_90926 + 0.6)), Value(1.1), Value(1.2), G.WARM21_3624, Value(less(f15092(6.0, sd_90920, s2_90922), Value(0.5), 0))}; call(G.win2_3651, undefined, t217424, uint32_t(7)); });
double f3_90930 = Jmax(1.0, Jround(((H7_90926 - 3.6) / 2.9))); double hh_90931 = ((H7_90926 - 3.6) / f3_90930);
{ double i_90933 = 0.0;
for (; (i_90933 < f3_90930); (i_90933 = (i_90933 + 1.0))) {
{ double e_90934 = 0.0;
for (; (e_90934 < 3.0); (e_90934 = (e_90934 + 1.0))) {
{
double X_90935 = ((x_90925 + 0.75) + (e_90934 * 2.1)); double Y_90936 = (4.3 + (i_90933 * hh_90931));
(void)({ const Value t217427[] = {B14_90917, Value(X_90935), Value(Y_90936), Value(1.25), Value(1.5), G.WARM21_3624, Value(less(f15092(({ double t217428 = (20.0 + (i_90933 * 3.0)); (t217428 + e_90934); }), sd_90920, s2_90922), Value(0.62), 0))}; call(G.win2_3651, undefined, t217427, uint32_t(7)); });
if (!timber2_90929) {
for (Walk t217429(listed({Value((-0.55)), Value(1.32)})); t217429.next();) { Value q2_90937 = t217429.now();
(void)({ const Value t217430 = B14_90917; ({ const Value t217431[] = {add(Value(X_90935), q2_90937), Value((Y_90936 - 0.05)), Value(0.42), Value(1.6), ({ Value t217432 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t217432, std::floor((3.0 * num(f15092(7.0, sd_90920, s2_90922))))); }), Value(0.4)}; invoke(t217430, NM(476), SITE(136576), t217431, uint32_t(6)); }); });
}
}
if (less(f15092(({ double t217433 = (40.0 + (i_90933 * 3.0)); (t217433 + e_90934); }), sd_90920, s2_90922), Value(0.4), 0)) {
(void)({ const Value t217434 = B14_90917; ({ const Value t217435[] = {Value((X_90935 - 0.1)), Value((Y_90936 - 0.4)), Value(1.5), Value(0.45), add(sd_90920, Value(e_90934)), Value(1.3)}; invoke(t217434, NM(97), SITE(136577), t217435, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_90929) {
{
{ double i_90938 = 0.0;
for (; (i_90938 <= f3_90930); (i_90938 = (i_90938 + 1.0))) {
(void)({ const Value t217437 = B14_90917; ({ const Value t217438[] = {Value(x_90925), Value(((3.6 + (i_90938 * hh_90931)) - 0.1)), Value(W9_90924), Value(0.22), G.TIMBER_3656, Value(0.3)}; invoke(t217437, NM(476), SITE(136578), t217438, uint32_t(6)); }); });
} }
{ double e_90939 = 0.0;
for (; (e_90939 < 4.0); (e_90939 = (e_90939 + 1.0))) {
(void)({ const Value t217440 = B14_90917; ({ const Value t217441[] = {Value((x_90925 + (e_90939 * 2.27))), Value(3.6), Value(0.2), Value((H7_90926 - 3.6)), G.TIMBER_3656, Value(0.3)}; invoke(t217440, NM(476), SITE(136579), t217441, uint32_t(6)); }); });
} }
(void)({ const Value t217442 = B14_90917; ({ const Value t217443[] = {listed({listed({Value((x_90925 + 0.2)), Value(3.7)}), listed({Value((x_90925 + 2.0)), Value((3.6 + hh_90931))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217442, NM(49), SITE(136580), t217443, uint32_t(3)); }); });
(void)({ const Value t217444 = B14_90917; ({ const Value t217445[] = {listed({listed({Value(((x_90925 + W9_90924) - 0.2)), Value(3.7)}), listed({Value(((x_90925 + W9_90924) - 2.0)), Value((3.6 + hh_90931))})}), G.TIMBER_3656, Value(0.18)}; invoke(t217444, NM(49), SITE(136581), t217445, uint32_t(3)); }); });
}
}
if (less(f15092(8.0, sd_90920, s2_90922), Value(0.5), 0)) {
{
(void)({ const Value t217446 = B14_90917; ({ const Value t217447[] = {Value(x_90925), Value(0.0), Value(W9_90924), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t217446, NM(476), SITE(136582), t217447, uint32_t(6)); }); });
{ double e_90940 = 0.0;
for (; (e_90940 < 3.0); (e_90940 = (e_90940 + 1.0))) {
{
double X_90941 = ((x_90925 + 0.5) + (e_90940 * 2.15));
(void)({ const Value t217449 = B14_90917; ({ const Value t217450[] = {listed({listed({Value(X_90941), Value(0.0)}), listed({Value(X_90941), Value(2.0)}), listed({Value(X_90941), Value(3.1), Value((X_90941 + 0.85)), Value(3.1)}), listed({Value((X_90941 + 1.7)), Value(3.1), Value((X_90941 + 1.7)), Value(2.0)}), listed({Value((X_90941 + 1.7)), Value(0.0)})}), ({ const Value t217451 = B14_90917; ({ const Value t217452[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t217451, NM(220), SITE(136583), t217452, uint32_t(3)); }); }), Value(0.6)}; invoke(t217449, NM(562), SITE(136584), t217450, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t217453 = B14_90917; ({ const Value t217454[] = {Value((x_90925 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t217455 = B14_90917; ({ const Value t217456[] = {G.WARM21_3624, Value(0.95), Value(0.45)}; invoke(t217455, NM(220), SITE(136585), t217456, uint32_t(3)); }); }), Value(0.7)}; invoke(t217453, NM(476), SITE(136586), t217454, uint32_t(6)); }); });
{ double e_90942 = 0.0;
for (; (e_90942 < 7.0); (e_90942 = (e_90942 + 1.0))) {
(void)({ const Value t217458 = B14_90917; ({ const Value t217459[] = {Value(((x_90925 + 0.7) + (e_90942 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f15092((60.0 + e_90942), sd_90920, s2_90922))))), ({ const Value t217460[] = {B14_90917, ({ Value t217461 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t217461, Jmod(e_90942, 4.0)); })}; call(G.dim3_3650, undefined, t217460, uint32_t(2)); }), Value(0.0)}; invoke(t217458, NM(476), SITE(136587), t217459, uint32_t(6)); }); });
} }
(void)({ const Value t217462[] = {B14_90917, Value((x_90925 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_3656}; call(G.door2_3652, undefined, t217462, uint32_t(5)); });
(void)({ const Value t217463 = B14_90917; ({ const Value t217464[] = {listed({listed({Value((x_90925 + 0.3)), Value(3.1)}), listed({Value((x_90925 + 0.1)), Value(2.6)}), listed({Value((x_90925 + 4.7)), Value(2.6)}), listed({Value((x_90925 + 4.5)), Value(3.1)})}), ({ Value t217465 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t217465, std::floor((3.0 * num(f15092(9.0, sd_90920, s2_90922))))); })}; invoke(t217463, NM(562), SITE(136588), t217464, uint32_t(2)); }); });
(void)({ const Value t217466 = B14_90917; ({ const Value t217467[] = {({ const Value t217468[] = {G.OLD2_3658, add(Value((num(n3_90921) * 2.0)), s2_90922)}; call(G.nameAt_3657, undefined, t217468, uint32_t(2)); }), Value((x_90925 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B14_90917, NM(126), SITE(136589))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t217466, NM(39), SITE(136590), t217467, uint32_t(5)); }); });
}
}
(void)({ const Value t217469 = B14_90917; ({ const Value t217470[] = {listed({listed({Value((x_90925 + 6.7)), Value(3.0)}), listed({Value((x_90925 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t217469, NM(49), SITE(136591), t217470, uint32_t(3)); }); });
(void)({ const Value t217471 = B14_90917; ({ const Value t217472[] = {Value((x_90925 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t217473 = B14_90917; ({ const Value t217474[] = {G.WARM21_3624, Value(1.0), Value(0.7)}; invoke(t217473, NM(220), SITE(136592), t217474, uint32_t(3)); }); }), Value(0.5)}; invoke(t217471, NM(476), SITE(136593), t217472, uint32_t(6)); }); });
if (truthy(get(B14_90917, NM(126), SITE(136594)))) {
(void)({ const Value t217475 = B14_90917; ({ const Value t217476[] = {Value((x_90925 + 6.7)), Value(2.7), Value(2.0), G.WARM21_3624, Value(0.5)}; invoke(t217475, NM(524), SITE(136595), t217476, uint32_t(5)); }); });
}
}
}
return undefined;
}
// sport 116065
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90988 = c[0]; Value w_90989 = c[1]; Value h4_90990 = c[2]; Value sd_90991 = c[3]; Value n3_90992 = c[4]; 
double t_90993 = Jmod((Jmod(num(n3_90992), 5.0) + 5.0), 5.0); double H7_90994 = Jmin(num(h4_90990), 10.0); Value st6_90995 = ({ Value t217592 = G.STONE3_3631; element(t217592, Jmod(num(sd_90991), 5.0)); }); double u_90996 = Jmod((Jmod(std::floor((num(n3_90992) / 5.0)), 3.0) + 3.0), 3.0); Value col_90997 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_90993 + (u_90996 * (truthy(t_90993) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t217593 = B14_90988; ({ const Value t217594[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H7_90994), st6_90995}; invoke(t217593, NM(476), SITE(136637), t217594, uint32_t(5)); }); });
(void)({ const Value t217595 = B14_90988; ({ const Value t217596[] = {listed({listed({Value((-7.2)), Value(H7_90994)}), listed({Value((-7.2)), Value((H7_90994 + 0.8))}), listed({Value(0.0), Value((H7_90994 + 2.0)), Value(7.2), Value((H7_90994 + 0.8))}), listed({Value(7.2), Value(H7_90994)})}), col_90997}; invoke(t217595, NM(562), SITE(136638), t217596, uint32_t(2)); }); });
(void)({ const Value t217597 = B14_90988; ({ const Value t217598[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H7_90994 - 2.2)), ({ const Value t217599 = B14_90988; ({ const Value t217600[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t217599, NM(220), SITE(136639), t217600, uint32_t(3)); }); }), Value(0.7)}; invoke(t217597, NM(476), SITE(136640), t217598, uint32_t(6)); }); });
Value F6_90998 = (truthy(get(B14_90988, NM(126), SITE(136641))) ? ({ const Value t217601[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_3649, undefined, t217601, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_90993 == 0.0)) {
{
(void)({ const Value t217602 = B14_90988; ({ const Value t217603[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t217604[] = {B14_90988, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim3_3650, undefined, t217604, uint32_t(3)); }), Value(0.4)}; invoke(t217602, NM(476), SITE(136642), t217603, uint32_t(6)); }); });
for (Walk t217605(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t217605.next();) { Value x_91003 = t217605.now();
{
(void)({ const Value t217606 = B14_90988; ({ const Value t217607[] = {x_91003, Value(2.0), Value(0.15), F6_90998}; invoke(t217606, NM(349), SITE(136643), t217607, uint32_t(4)); }); });
(void)({ const Value t217608 = B14_90988; ({ const Value t217609[] = {listed({listed({Value((num(x_91003) - 0.2)), Value(1.95)}), listed({Value((num(x_91003) - 0.7)), Value(2.3)})}), F6_90998, Value(0.1)}; invoke(t217608, NM(49), SITE(136644), t217609, uint32_t(3)); }); });
}
}
(void)({ const Value t217610 = B14_90988; ({ const Value t217611[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t217610, NM(49), SITE(136645), t217611, uint32_t(3)); }); });
(void)({ const Value t217612 = B14_90988; ({ const Value t217613[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE19_3644}; invoke(t217612, NM(476), SITE(136646), t217613, uint32_t(5)); }); });
(void)f15099(Value(4.4), Value(4.75), 1.0, B14_90988, F6_90998);
}
} else {
if ((t_90993 == 1.0)) {
{
{ double i_91004 = 0.0;
for (; (i_91004 < 40.0); (i_91004 = (i_91004 + 1.0))) {
(void)({ const Value t217615 = B14_90988; ({ const Value t217616[] = {Value(((-6.2) + (12.4 * num(({ const Value t217617[] = {sd_90991, Value(i_91004)}; call(G.hash_268, undefined, t217617, uint32_t(2)); }))))), Value((1.0 + ((H7_90994 - 3.0) * num(({ const Value t217618[] = {sd_90991, Value(i_91004), Value(2.0)}; call(G.hash_268, undefined, t217618, uint32_t(3)); }))))), Value(0.12), ({ Value t217619 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t217619, double(i32(i_91004) & i32(3.0))); })}; invoke(t217615, NM(349), SITE(136647), t217616, uint32_t(4)); }); });
} }
for (Walk t217620(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t217620.next();) { const Value t217621 = listOf(t217620.now()); Value x_91005 = element(t217621, 0.0); Value y_91006 = element(t217621, 1.0);
{
(void)f15099(x_91005, y_91006, 1.0, B14_90988, F6_90998);
(void)({ const Value t217622 = B14_90988; ({ const Value t217623[] = {listed({listed({x_91005, add(y_91006, Value(1.2))}), listed({add(x_91005, Value(0.1)), Value((H7_90994 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t217622, NM(49), SITE(136648), t217623, uint32_t(3)); }); });
}
}
}
} else {
if ((t_90993 == 2.0)) {
{
for (Walk t217624(listed({Value((-5.6)), Value(4.0)})); t217624.next();) { Value x_91007 = t217624.now();
{
(void)({ const Value t217625 = B14_90988; ({ const Value t217626[] = {listed({listed({x_91007, Value(0.8)}), listed({x_91007, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t217625, NM(49), SITE(136649), t217626, uint32_t(3)); }); });
(void)({ const Value t217627 = B14_90988; ({ const Value t217628[] = {add(x_91007, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE19_3644, Value(0.5)}; invoke(t217627, NM(476), SITE(136650), t217628, uint32_t(6)); }); });
}
}
(void)f15099(Value((-2.8)), Value(2.6), 1.0, B14_90988, F6_90998);
(void)f15099(Value((-0.4)), Value(0.8), MISSING, B14_90988, F6_90998);
(void)f15099(Value(2.0), Value(1.4), 1.0, B14_90988, F6_90998);
(void)({ const Value t217629 = B14_90988; ({ const Value t217630[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t217629, NM(349), SITE(136651), t217630, uint32_t(4)); }); });
}
} else {
if ((t_90993 == 3.0)) {
{
for (Walk t217631(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t217631.next();) { Value x_91008 = t217631.now();
{
(void)f15099(x_91008, Value(0.8), 1.0, B14_90988, F6_90998);
(void)({ const Value t217632 = B14_90988; ({ const Value t217633[] = {listed({listed({Value((num(x_91008) - 0.5)), Value(0.85)}), listed({add(x_91008, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t217632, NM(49), SITE(136652), t217633, uint32_t(3)); }); });
(void)({ const Value t217634 = B14_90988; ({ const Value t217635[] = {listed({listed({add(x_91008, Value(0.9)), Value(1.0)}), listed({add(x_91008, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t217634, NM(49), SITE(136653), t217635, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t217636 = B14_90988; ({ const Value t217637[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t217636, NM(49), SITE(136654), t217637, uint32_t(3)); }); });
for (Walk t217638(listed({Value((-3.0)), Value(3.2)})); t217638.next();) { Value x_91009 = t217638.now();
(void)f15099(x_91009, Value(0.8), 1.0, B14_90988, F6_90998);
}
(void)({ const Value t217639 = B14_90988; ({ const Value t217640[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t217639, NM(49), SITE(136655), t217640, uint32_t(3)); }); });
}
}
}
}
}
{ double x_91010 = (-6.6);
for (; (x_91010 < 6.8); (void)(x_91010 = (x_91010 + 2.2))) {
(void)({ const Value t217642 = B14_90988; ({ const Value t217643[] = {listed({listed({Value(x_91010), Value(0.8)}), listed({Value(x_91010), Value((H7_90994 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t217642, NM(49), SITE(136656), t217643, uint32_t(3)); }); });
} }
(void)({ const Value t217644 = B14_90988; ({ const Value t217645[] = {Value((-3.4)), Value((H7_90994 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B14_90988, NM(126), SITE(136658))) ? ({ const Value t217646[] = {({ const Value t217647 = col_90997; ({ const Value t217648[] = {Value(function(w15100, "", 1, {}, 2))}; invoke(t217647, NM(16), SITE(136657), t217648, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217646, uint32_t(1)); }) : col_90997), Value(0.4)}; invoke(t217644, NM(476), SITE(136659), t217645, uint32_t(6)); }); });
(void)({ const Value t217649 = B14_90988; ({ const Value t217650[] = {element(element(G.HALLS2_3660, u_90996), t_90993), Value(0.0), Value((H7_90994 - 1.05)), Value(0.66), G.WHITE19_3644}; invoke(t217649, NM(39), SITE(136660), t217650, uint32_t(5)); }); });
(void)({ const Value t217651[] = {B14_90988, Value(5.3), Value(1.3), Value(2.3), col_90997}; call(G.door2_3652, undefined, t217651, uint32_t(5)); });
return undefined;
}
// function 116610
Value w15171(const Call& c) { (void)c;     Value a2_91268 = c[0]; Value e_91269 = c[1]; 
return add(a2_91268, element(e_91269, 1.0));
}
// may 116752
Value w15188(const Call& c) { (void)c;   const Value h4_91314 = c.fn->held_()[0]; const Value w_91313 = c.fn->held_()[1];  Value X_91322 = c[0]; Value z_91323 = c[1]; 
return Value((f3395(h4_91314, X_91322, z_91323, get(w_91313, NM(492), SITE(137138))) - 10.0));
}
// ground 118379
Value w15236(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91438 = c.fn->held_()[0]; const Value s2_91444 = c.fn->held_()[1]; const Value q2_91439 = c.fn->held_()[2]; const Value sum5_91443 = c.fn->held_()[3];  Value X_91450 = c[0]; 
return Value((num(({ const Value t218634 = w_91438; ({ const Value t218635[] = {({ const Value t218636[] = {Value(f15235(X_91450, sum5_91443)), get(q2_91439, NM(60), SITE(137317)), get(q2_91439, NM(129), SITE(137318))}; call(G.clamp4_264, undefined, t218636, uint32_t(3)); })}; invoke(t218634, NM(42), SITE(137319), t218635, uint32_t(1)); }); })) - 0.3));
}
// deepdish 120870
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92207 = c[0]; Value i_92208 = c[1]; Value T6_92209 = c[2]; 
Value P15_92210 = ({ const Value t220662[] = {K2_92207, i_92208, T6_92209}; call(G.begin2_3838, undefined, t220662, uint32_t(3)); }); Value mat5_92211 = ({ const Value t220663[] = {K2_92207, T6_92209}; call(G.matOf_3855, undefined, t220663, uint32_t(2)); }); double R6_92212 = 95.0; const Value t220664 = K2_92207; needObject(t220664); Value c2_92213 = get(t220664, NM(186), SITE(138475)); Value L5_92214 = get(t220664, NM(207), SITE(138476));
(void)({ const Value t220665 = c2_92213; invoke(t220665, NM(119), SITE(138477), nullptr, uint32_t(0)); });
(void)({ const Value t220666 = c2_92213; ({ const Value t220667[] = {({ const Value t220668 = P15_92210; ({ const Value t220669[] = {Value(0.0)}; invoke(t220668, NM(477), SITE(138478), t220669, uint32_t(1)); }); }), ({ const Value t220670 = P15_92210; ({ const Value t220671[] = {Value(6.0)}; invoke(t220670, NM(560), SITE(138479), t220671, uint32_t(1)); }); }), Value(((R6_92212 * 1.12) * num(get(P15_92210, NM(302), SITE(138480))))), Value((14.0 * num(get(P15_92210, NM(302), SITE(138481))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220666, NM(324), SITE(138482), t220667, uint32_t(7)); }); });
(void)({ const Value t220673 = ({ const Value t220672[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92211, undefined, t220672, uint32_t(1)); }); set(c2_92213, NM(27), t220673, SITE(138483)); t220673; });
(void)({ const Value t220674 = c2_92213; invoke(t220674, NM(204), SITE(138484), nullptr, uint32_t(0)); });
(void)({ const Value t220675 = c2_92213; invoke(t220675, NM(291), SITE(138485), nullptr, uint32_t(0)); });
(void)({ const Value t220676 = c2_92213; invoke(t220676, NM(119), SITE(138486), nullptr, uint32_t(0)); });
(void)({ const Value t220677 = c2_92213; ({ const Value t220678[] = {({ const Value t220679 = P15_92210; ({ const Value t220680[] = {Value(0.0)}; invoke(t220679, NM(477), SITE(138487), t220680, uint32_t(1)); }); }), ({ const Value t220681 = P15_92210; ({ const Value t220682[] = {Value(7.0)}; invoke(t220681, NM(560), SITE(138488), t220682, uint32_t(1)); }); }), Value((R6_92212 * num(get(P15_92210, NM(302), SITE(138489))))), Value((10.5 * num(get(P15_92210, NM(302), SITE(138490))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220677, NM(324), SITE(138491), t220678, uint32_t(7)); }); });
(void)({ const Value t220684 = ({ const Value t220683[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92211, undefined, t220683, uint32_t(1)); }); set(c2_92213, NM(27), t220684, SITE(138492)); t220684; });
(void)({ const Value t220685 = c2_92213; invoke(t220685, NM(204), SITE(138493), nullptr, uint32_t(0)); });
(void)({ const Value t220686 = c2_92213; invoke(t220686, NM(291), SITE(138494), nullptr, uint32_t(0)); });
(void)({ const Value t220687 = c2_92213; invoke(t220687, NM(35), SITE(138495), nullptr, uint32_t(0)); });
(void)({ const Value t220688 = c2_92213; invoke(t220688, NM(121), SITE(138496), nullptr, uint32_t(0)); });
(void)({ const Value t220689 = c2_92213; const Value t220691 = get(t220689, NM(30), SITE(138497)); const double t220692 = (num(t220691) * 0.5); set(t220689, NM(30), Value(t220692), SITE(138498)); t220692; });
{ double e_92215 = 1.0;
for (; (e_92215 < 6.0); (e_92215 = (e_92215 + 1.0))) {
{
(void)({ const Value t220694 = c2_92213; invoke(t220694, NM(119), SITE(138499), nullptr, uint32_t(0)); });
(void)({ const Value t220695 = c2_92213; ({ const Value t220696[] = {({ const Value t220697 = P15_92210; ({ const Value t220698[] = {Value(0.0)}; invoke(t220697, NM(477), SITE(138500), t220698, uint32_t(1)); }); }), ({ const Value t220699 = P15_92210; ({ const Value t220700[] = {Value((7.0 - (e_92215 * 1.1)))}; invoke(t220699, NM(560), SITE(138501), t220700, uint32_t(1)); }); }), Value(({ double t220701 = (R6_92212 * num(get(P15_92210, NM(302), SITE(138502)))); (t220701 * (1.0 - (e_92215 * 0.17))); })), Value(({ double t220702 = (10.5 * num(get(P15_92210, NM(302), SITE(138503)))); (t220702 * (1.0 - (e_92215 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220695, NM(324), SITE(138504), t220696, uint32_t(7)); }); });
(void)({ const Value t220703 = c2_92213; invoke(t220703, NM(291), SITE(138505), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220704 = P15_92210; ({ const Value t220705[] = {({ const Value t220706 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t220707[] = {Value(function(w15393, "", 1, {Value(R6_92212)}, 2))}; invoke(t220706, NM(16), SITE(138506), t220707, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t220704, NM(210), SITE(138507), t220705, uint32_t(3)); }); });
(void)({ const Value t220708 = c2_92213; invoke(t220708, NM(40), SITE(138508), nullptr, uint32_t(0)); });
for (Walk t220709(listed({Value(((-R6_92212) * 1.1)), Value((R6_92212 * 1.1)), Value(14.0)})); t220709.next();) { Value x_92217 = t220709.now();
(void)({ const Value t220710 = P15_92210; ({ const Value t220711[] = {f3724(P15_92210, x_92217, 3.0, 1.2, Value((equal(x_92217, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t220710, NM(210), SITE(138509), t220711, uint32_t(3)); }); });
}
(void)({ const Value t220712 = P15_92210; ({ const Value t220713[] = {listed({listed({listed({Value(((-R6_92212) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92212 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t220712, NM(210), SITE(138510), t220713, uint32_t(3)); }); });
(void)({ const Value t220714 = P15_92210; ({ const Value t220715[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t220716[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92211, undefined, t220716, uint32_t(1)); })}; invoke(t220714, NM(562), SITE(138511), t220715, uint32_t(2)); }); });
for (Walk t220717(listed({Value(((-R6_92212) * 1.1)), Value(14.0), Value((R6_92212 * 1.1))})); t220717.next();) { Value x_92218 = t220717.now();
(void)({ const Value t220718[] = {K2_92207, P15_92210, x_92218, Value((equal(x_92218, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92218}; call(G.blinker_3856, undefined, t220718, uint32_t(7)); });
}
(void)({ L5_92214; undefined; });
return undefined;
}
// function 121429
Value w15440(const Call& c) { (void)c;     const Value t221612 = listOf(c[0]); Value k_92547 = element(t221612, 0.0); Value g_92548 = element(t221612, 1.0); 
return listed({k_92547, Value(function(w15441, "", 1, {g_92548}, 2))});
}
// matsu 121989
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92879 = c[0]; 
double b_92880 = ((num(({ const Value t222162[] = {s2_92879, Value(1.0)}; call(G.hash_268, undefined, t222162, uint32_t(2)); })) - 0.5) * 0.5); Value m3_92882 = Value(array()); Value bark2_92883 = Value(array());
{ double i_92887 = 0.0;
for (; (i_92887 <= 8.0); (i_92887 = (i_92887 + 1.0))) {
(void)({ const Value t222164 = bark2_92883; ({ const Value t222165[] = {listed({Value(({ double t222166 = f15514(((i_92887 / 8.0) * 0.86), b_92880, s2_92879); (t222166 - (0.03 * (1.0 - (i_92887 / 11.0)))); })), Value(((i_92887 / 8.0) * 0.86))})}; invoke(t222164, NM(2), SITE(139322), t222165, uint32_t(1)); }); });
} }
{ double i_92888 = 8.0;
for (; (i_92888 >= 0.0); (i_92888 = (i_92888 - 1.0))) {
(void)({ const Value t222168 = bark2_92883; ({ const Value t222169[] = {listed({Value(({ double t222170 = f15514(((i_92888 / 8.0) * 0.86), b_92880, s2_92879); (t222170 + (0.03 * (1.0 - (i_92888 / 11.0)))); })), Value(((i_92888 / 8.0) * 0.86))})}; invoke(t222168, NM(2), SITE(139323), t222169, uint32_t(1)); }); });
} }
(void)({ const Value t222171 = m3_92882; ({ const Value t222172[] = {bark2_92883}; invoke(t222171, NM(2), SITE(139324), t222172, uint32_t(1)); }); });
double n3_92884 = 6.0;
{ double i_92889 = 0.0;
for (; (i_92889 < n3_92884); (i_92889 = (i_92889 + 1.0))) {
{
double u_92890 = (0.4 + ((0.56 * i_92889) / (n3_92884 - 1.0))); double d_92891 = (truthy(double(i32(i_92889) & i32(1.0))) ? 1.0 : (-1.0)); double w_92892 = ((0.27 * (1.15 - u_92890)) + 0.1); double x_92893 = ({ double t222174 = f15514((u_92890 * 0.86), b_92880, s2_92879); (t222174 + (((d_92891 * w_92892) * 0.72) * ((i_92889 == (n3_92884 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t222175 = m3_92882; ({ const Value t222176[] = {({ const Value t222177[] = {Value(f15514((u_92890 * 0.8), b_92880, s2_92879)), Value((u_92890 * 0.8)), Value(x_92893), Value((u_92890 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_3184, undefined, t222177, uint32_t(6)); }), ({ const Value t222178[] = {Value(({ double t222179 = (num(s2_92879) * 11.0); (t222179 + i_92889); })), Value(x_92893), Value((u_92890 * 0.97)), Value(w_92892), Value((0.05 + (0.016 * num(({ const Value t222180[] = {s2_92879, Value(i_92889)}; call(G.hash_268, undefined, t222180, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_3187, undefined, t222178, uint32_t(7)); }), ({ const Value t222181[] = {Value(({ double t222182 = (num(s2_92879) * 5.0); (t222182 + i_92889); })), Value((x_92893 + ((d_92891 * w_92892) * 0.2))), Value(((u_92890 * 0.97) + 0.035)), Value((w_92892 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_3187, undefined, t222181, uint32_t(7)); })}; invoke(t222175, NM(2), SITE(139325), t222176, uint32_t(3)); }); });
}
} }
Value g_92885 = ({ const Value t222183[] = {m3_92882}; call(G.many3_3183, undefined, t222183, uint32_t(1)); });
(void)({ const Value t222184 = bark2_92883; set(g_92885, NM(52), t222184, SITE(139326)); t222184; });
(void)({ const double t222185 = 20.0; set(g_92885, NM(56), Value(t222185), SITE(139327)); t222185; });
(void)({ const Value t222186 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f15514(0.3, b_92880, s2_92879) - 0.02)), Value(0.3)}), listed({Value((f15514(0.4, b_92880, s2_92879) - 0.34)), Value(0.42)}), listed({Value((f15514(0.6, b_92880, s2_92879) - 0.1)), Value(0.56)}), listed({Value((f15514(0.6, b_92880, s2_92879) - 0.26)), Value(0.68)}), listed({Value((f15514(0.8, b_92880, s2_92879) - 0.2)), Value(0.88)}), listed({Value(f15514(0.86, b_92880, s2_92879)), Value(1.0)}), listed({Value((f15514(0.8, b_92880, s2_92879) + 0.22)), Value(0.86)}), listed({Value((f15514(0.7, b_92880, s2_92879) + 0.06)), Value(0.72)}), listed({Value((f15514(0.6, b_92880, s2_92879) + 0.32)), Value(0.6)}), listed({Value((f15514(0.4, b_92880, s2_92879) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_92885, NM(57), t222186, SITE(139328)); t222186; });
return g_92885;
}
// onFloor 126018
Value w15725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94247 = c[0]; Value X_94248 = c[1]; Value z_94249 = c[2]; Value o_94250 = c[3]; 
Value x_94251 = ({ const Value t225333 = K2_94247; ({ const Value t225334[] = {X_94248, z_94249}; invoke(t225333, NM(592), SITE(140885), t225334, uint32_t(2)); }); }); double m3_94252 = ({ Value t225335 = get(K2_94247, NM(116), SITE(140886)); (num(t225335) / num(add(z_94249, get(K2_94247, NM(587), SITE(140887))))); }); Value y_94253 = ({ const Value t225336 = K2_94247; ({ const Value t225337[] = {(less(z_94249, Value(52.0), 0) ? ({ const Value t225338 = get(K2_94247, NM(500), SITE(140888)); ({ const Value t225339[] = {X_94248}; invoke(t225338, NM(42), SITE(140889), t225339, uint32_t(1)); }); }) : ({ const Value t225340 = get(K2_94247, NM(104), SITE(140890)); ({ const Value t225341[] = {X_94248, z_94249}; invoke(t225340, NM(81), SITE(140891), t225341, uint32_t(2)); }); })), z_94249}; invoke(t225336, NM(593), SITE(140892), t225337, uint32_t(2)); }); }); Value f3_94254 = ({ const Value t225342[] = {K2_94247}; call(G.near6_3171, undefined, t225342, uint32_t(1)); });
if ((less(x_94251, Value((num(get(get(K2_94247, NM(476), SITE(140893)), NM(7), SITE(140894))) - 30.0)), 0) || less(x_94251, add(get(K2_94247, NM(595), SITE(140895)), Value(30.0)), 1))) {
return undefined;
}
const Value t225343 = K2_94247; needObject(t225343); Value c2_94256 = get(t225343, NM(186), SITE(140896));
(void)({ const Value t225344 = c2_94256; invoke(t225344, NM(35), SITE(140897), nullptr, uint32_t(0)); });
(void)f931(c2_94256, x_94251, y_94253, Value(m3_94252), ({ Obj* t225345 = object(4); copyInto(t225345, o_94250); t225345->put(NM(502), get(K2_94247, NM(502), SITE(140898))); t225345->put(NM(168), Value(function(w15728, "tint", 1, {f3_94254}, 2))); t225345->put(NM(49), ({ const Value t225346 = K2_94247; ({ const Value t225347[] = {get(K2_94247, NM(49), SITE(140899)), Value(0.7)}; invoke(t225346, NM(555), SITE(140900), t225347, uint32_t(2)); }); })); Value{t225345}; }));
(void)({ const Value t225348 = c2_94256; invoke(t225348, NM(40), SITE(140901), nullptr, uint32_t(0)); });
return undefined;
}
// deckbox 126884
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94894 = c[0]; Value q2_94895 = c[1]; Value T6_94896 = c[2]; 
Value P15_94897 = ({ const Value t227237[] = {K2_94894, T6_94896}; call(G.at11_4051, undefined, t227237, uint32_t(2)); }); Value f3_94898 = ({ const Value t227238[] = {K2_94894}; call(G.near6_3171, undefined, t227238, uint32_t(1)); }); Value k_94899 = ({ const Value t227239[] = {get(q2_94895, NM(495), SITE(141992)), Value(3.0)}; call(G.mod2_3958, undefined, t227239, uint32_t(2)); });
if (equal(k_94899, Value(0.0))) {
{
(void)({ const Value t227240 = P15_94897; ({ const Value t227241[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t227242[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94898, undefined, t227242, uint32_t(1)); })}; invoke(t227240, NM(476), SITE(141993), t227241, uint32_t(5)); }); });
(void)({ const Value t227243 = P15_94897; ({ const Value t227244[] = {TX(13799), Value(0.0), Value(0.36), Value(0.5), ({ const Value t227245[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_94898, undefined, t227245, uint32_t(1)); })}; invoke(t227243, NM(39), SITE(141994), t227244, uint32_t(5)); }); });
(void)({ const Value t227246 = P15_94897; ({ const Value t227247[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t227248 = K2_94894; ({ const Value t227249[] = {({ const Value t227250 = K2_94894; ({ const Value t227251[] = {({ const Value t227252 = get(K2_94894, NM(207), SITE(141995)); ({ const Value t227253[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t227252, NM(193), SITE(141996), t227253, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t227254[] = {K2_94894}; call(G.eve3_3904, undefined, t227254, uint32_t(1)); })}; invoke(t227250, NM(556), SITE(141997), t227251, uint32_t(3)); }); })}; invoke(t227248, NM(555), SITE(141998), t227249, uint32_t(1)); }); })}; invoke(t227246, NM(476), SITE(141999), t227247, uint32_t(5)); }); });
(void)({ const Value t227255 = P15_94897; ({ const Value t227256[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t227257[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_94898, undefined, t227257, uint32_t(1)); }), Value(false)}; invoke(t227255, NM(562), SITE(142000), t227256, uint32_t(3)); }); });
}
} else {
if (equal(k_94899, Value(1.0))) {
{
(void)({ const Value t227258 = P15_94897; ({ const Value t227259[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t227260[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_94898, undefined, t227260, uint32_t(1)); })}; invoke(t227258, NM(476), SITE(142001), t227259, uint32_t(5)); }); });
(void)({ const Value t227261 = P15_94897; ({ const Value t227262[] = {TX(13800), Value(0.0), Value(1.3), Value(0.34), ({ const Value t227263[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_94898, undefined, t227263, uint32_t(1)); })}; invoke(t227261, NM(39), SITE(142002), t227262, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t227264[] = {K2_94894, P15_94897, Value(0.0), Value(3.2)}; call(G.mast3_4060, undefined, t227264, uint32_t(4)); });
(void)({ const Value t227265[] = {K2_94894, P15_94897, Value(0.0), Value(3.0), ({ const Value t227266[] = {K2_94894, get(q2_94895, NM(103), SITE(142003))}; call(G.limitOf_4063, undefined, t227266, uint32_t(2)); }), Value(0.46)}; call(G.ring3_4059, undefined, t227265, uint32_t(6)); });
}
}
}
return undefined;
}
// function 127309
Value w15874(const Call& c) { (void)c;   const Value K2_95153 = c.fn->held_()[0]; const Value n3_95154 = c.fn->held_()[1]; const Value z_95155 = c.fn->held_()[2]; const Value i0_95156 = c.fn->held_()[3]; const Value N8_95157 = c.fn->held_()[4]; const Value x02_95158 = c.fn->held_()[5]; const Value dx_95159 = c.fn->held_()[6]; const Value SP_95160 = c.fn->held_()[7]; const Value Y_95161 = c.fn->held_()[8];   
return f3770(K2_95153, n3_95154, z_95155, i0_95156, N8_95157, x02_95158, dx_95159, SP_95160, Y_95161);
}
// function 128717
Value w15992(const Call& c) { (void)c;   Box* text2_95578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_95634 = truthy(c.fn->held_()[1]); const Value own9_95633 = c.fn->held_()[2]; const Value n3_95636 = c.fn->held_()[3]; const Value out10_95574 = c.fn->held_()[4];  Value t3_95637 = c[0]; Value x_95638 = c[1]; Value y_95639 = c[2]; Value a2_95640 = restArgs(c, 3); 
(void)(text2_95578->v = Value(true));
if (!left_95634) {
{
(void)({ const Value t228742 = element(own9_95633, n3_95636); ({ Arr* t228743 = array(5); t228743->push(out10_95574); t228743->push(t3_95637); t228743->push(x_95638); t228743->push(y_95639); spread(t228743, a2_95640); const Value t228743r = invoke(t228742, NM(516), SITE(142878), t228743->a, uint32_t(t228743->n)); keep(t228743); t228743r; }); });
return undefined;
}
}
Value M7_95641 = ({ const Value t228744 = out10_95574; invoke(t228744, NM(548), SITE(142879), nullptr, uint32_t(0)); }); double wide4_95642 = ({ Value t228748 = get(({ const Value t228745 = out10_95574; ({ const Value t228746[] = {t3_95637}; invoke(t228745, NM(28), SITE(142880), t228746, uint32_t(1)); }); }), NM(29), SITE(142881)); Jmin(num(t228748), num(({ const Value t228747 = element(a2_95640, 0.0); !t228747.none() ? t228747 : Value(1000000000.0); }))); }); Value al_95643 = get(out10_95574, NM(31), SITE(142882)); Value cx_95644 = add(x_95638, Value((equal(al_95643, TX(11)) ? 0.0 : ((equal(al_95643, TX(9)) || equal(al_95643, TX(83))) ? ((-wide4_95642) / 2.0) : (wide4_95642 / 2.0))))); Value X_95645 = ({ double t228750 = ({ double t228749 = (num(get(M7_95641, NM(60), SITE(142883))) * num(cx_95644)); (t228749 + (num(get(M7_95641, NM(186), SITE(142884))) * num(y_95639))); }); add(Value(t228750), get(M7_95641, NM(549), SITE(142885))); });
(void)({ const Value t228751 = out10_95574; ({ const Value t228752[] = {Value((-num(get(M7_95641, NM(60), SITE(142886))))), get(M7_95641, NM(129), SITE(142887)), Value((-num(get(M7_95641, NM(186), SITE(142888))))), get(M7_95641, NM(550), SITE(142889)), Value(({ double t228753 = (2.0 * num(X_95645)); (t228753 - num(get(M7_95641, NM(549), SITE(142890)))); })), get(M7_95641, NM(116), SITE(142891))}; invoke(t228751, NM(118), SITE(142892), t228752, uint32_t(6)); }); });
(void)({ const Value t228754 = element(own9_95633, n3_95636); ({ Arr* t228755 = array(5); t228755->push(out10_95574); t228755->push(t3_95637); t228755->push(x_95638); t228755->push(y_95639); spread(t228755, a2_95640); const Value t228755r = invoke(t228754, NM(516), SITE(142893), t228755->a, uint32_t(t228755->n)); keep(t228755); t228755r; }); });
(void)({ const Value t228756 = out10_95574; ({ const Value t228757[] = {M7_95641}; invoke(t228756, NM(118), SITE(142894), t228757, uint32_t(1)); }); });
return undefined;
}
// sizeOf 128840
Value w16003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95685 = c[0]; 
Value S44_95686 = get(self, NM(3384), SITE(142969)); double most2_95687 = (truthy(({ const Value t228839 = G.SMALL6_4155; ({ const Value t228840[] = {name_95685}; invoke(t228839, NM(84), SITE(142970), t228840, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_95688 = ({ const Value t228842 = self; Value t228841 = get(t228842, NM(3385), SITE(142971)); if (!truthy(t228841)) { t228841 = construct(global(NM(679), SITE(142973)), nullptr, uint32_t(0)); set(t228842, NM(3385), t228841, SITE(142972)); } t228841; });
if (!truthy(S44_95686)) {
return Value(most2_95687);
}
Value v_95689 = ({ const Value t228843 = T6_95688; ({ const Value t228844[] = {name_95685}; invoke(t228843, NM(75), SITE(142974), t228844, uint32_t(1)); }); });
if (({ Value t228845 = v_95689; equal(t228845, ({ 0.0; undefined; })); })) {
{
Box* w_95690 = box(Value(0.1)); Box* h4_95691 = box(Value(1.0));

(void)f16004(element(S44_95686, name_95685), w_95690, h4_95691);
(void)f16004(element(S44_95686, add(name_95685, TX(536))), w_95690, h4_95691);
(void)({ const Value t228846 = T6_95688; ({ const Value t228847[] = {name_95685, (v_95689 = Value(({ double t228848 = (0.455 / num(w_95690->v)); Jmin(Jmin(most2_95687, t228848), (0.955 / num(h4_95691->v))); })))}; invoke(t228846, NM(76), SITE(142975), t228847, uint32_t(2)); }); });
}
}
return v_95689;
}
// HOME4 129231
Value w16031(const Call& c) { (void)c;     Value z_95777 = c[0]; Value i_95778 = c[1]; 
return Value((((num(i_95778) * 30.0) * num(z_95777)) / 600.0));
}
// function 134271
Value w16374(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_97829 = c.fn->held_()[0]; const Value K2_97821 = c.fn->held_()[1]; const Value wallc_97825 = c.fn->held_()[2];  Value x_97838 = c[0]; Value i_97839 = c[1]; Value h4_97840 = c[2]; 
if (less(x_97838, end2_97829, 1)) {
return undefined;
}
for (Walk t233010(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t233010.next();) { const Value t233011 = listOf(t233010.now()); Value d0_97841 = element(t233011, 0.0); Value d1_97842 = element(t233011, 1.0);
{
Value y_97843 = get(get(K2_97821, NM(1902), SITE(145208)), NM(565), SITE(145209));
(void)({ const Value t233012 = K2_97821; ({ const Value t233013[] = {x_97838, add(x_97838, Value(8.0)), d0_97841, d1_97842, y_97843, y_97843, ({ const Value t233014[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim10_4378, undefined, t233014, uint32_t(2)); })}; invoke(t233012, NM(700), SITE(145210), t233013, uint32_t(7)); }); });
(void)({ const Value t233015 = K2_97821; ({ const Value t233016[] = {Value((num(x_97838) - 0.2)), add(x_97838, Value(0.2)), d0_97841, d1_97842, Value((num(y_97843) - 0.3)), Value((num(y_97843) - 0.3)), ({ const Value t233017[] = {wallc_97825, Value(0.5)}; call(G.dim10_4378, undefined, t233017, uint32_t(2)); })}; invoke(t233015, NM(700), SITE(145211), t233016, uint32_t(7)); }); });
}
}
(void)({ const Value t233018 = K2_97821; ({ const Value t233019[] = {Value((num(x_97838) - 0.2)), add(x_97838, Value(0.2)), Value((num(get(get(K2_97821, NM(1902), SITE(145212)), NM(565), SITE(145213))) - 0.3)), get(get(K2_97821, NM(1902), SITE(145214)), NM(565), SITE(145215)), Value(0.0), ({ const Value t233020[] = {wallc_97825, Value(0.8)}; call(G.dim10_4378, undefined, t233020, uint32_t(2)); })}; invoke(t233018, NM(621), SITE(145216), t233019, uint32_t(6)); }); });
for (Walk t233021(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t233021.next();) { const Value t233022 = listOf(t233021.now()); Value d_97844 = element(t233022, 0.0); Value long4_97845 = element(t233022, 1.0);
{
bool on14_97846 = less(({ const Value t233023[] = {d_97844}; call(h4_97840, undefined, t233023, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t233024 = K2_97821; ({ const Value t233025[] = {Value((num(add(x_97838, Value(4.0))) - num(long4_97845))), add(add(x_97838, Value(4.0)), long4_97845), d_97844, add(d_97844, Value(0.16)), Value((num(get(get(K2_97821, NM(1902), SITE(145217)), NM(565), SITE(145218))) - 0.2)), Value((num(get(get(K2_97821, NM(1902), SITE(145219)), NM(565), SITE(145220))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t233024, NM(476), SITE(145221), t233025, uint32_t(7)); }); });
(void)({ const Value t233026 = K2_97821; ({ const Value t233027[] = {Value((num(add(x_97838, Value(4.0))) - num(long4_97845))), add(add(x_97838, Value(4.0)), long4_97845), d_97844, add(d_97844, Value(0.16)), Value((num(get(get(K2_97821, NM(1902), SITE(145222)), NM(565), SITE(145223))) - 0.21)), Value((num(get(get(K2_97821, NM(1902), SITE(145224)), NM(565), SITE(145225))) - 0.21)), (on14_97846 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97846 ? 2.0 : 3.0))}; invoke(t233026, NM(700), SITE(145226), t233027, uint32_t(8)); }); });
(void)({ const Value t233028 = K2_97821; ({ const Value t233029[] = {Value((num(add(x_97838, Value(4.0))) - num(long4_97845))), add(add(x_97838, Value(4.0)), long4_97845), Value((num(get(get(K2_97821, NM(1902), SITE(145227)), NM(565), SITE(145228))) - 0.2)), Value((num(get(get(K2_97821, NM(1902), SITE(145229)), NM(565), SITE(145230))) - 0.12)), Value((num(d_97844) - 0.01)), (on14_97846 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on14_97846 ? 2.0 : 3.0))}; invoke(t233028, NM(621), SITE(145231), t233029, uint32_t(7)); }); });
if ((on14_97846 && (Jmod(num(i_97839), 2.0) == 0.0))) {
(void)({ const Value t233030 = get(K2_97821, NM(197), SITE(145232)); ({ const Value t233031[] = {made(SHAPE(2269), {add(x_97838, Value(4.0)), d_97844, Value((num(get(get(K2_97821, NM(1902), SITE(145233)), NM(565), SITE(145234))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(697), {Value(1.0)})})}; invoke(t233030, NM(2), SITE(145235), t233031, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t233032[] = {Value(3.0)}; call(h4_97840, undefined, t233032, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t233033 = get(K2_97821, NM(197), SITE(145236)); ({ const Value t233034[] = {made(SHAPE(2270), {add(x_97838, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_97821, NM(1902), SITE(145237)), NM(565), SITE(145238))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2271), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t233033, NM(2), SITE(145239), t233034, uint32_t(1)); }); });
}
return undefined;
}
// function 136257
Value w16549(const Call& c) { (void)c;   const Value hits2_98702 = c.fn->held_()[0];  Value what_98703 = c[0]; Value e_98704 = c[1]; 
if ((!equal(what_98703, TX(2296)) && !equal(what_98703, TX(625)))) {
(void)({ const Value t234509 = hits2_98702; ({ const Value t234510[] = {listed({what_98703, e_98704})}; invoke(t234509, NM(2), SITE(146163), t234510, uint32_t(1)); }); });
}
return undefined;
}
// dome 136364
Value w16569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98821 = c[0]; Value d_98822 = c[1]; 
const Value t234677 = k_98821; needObject(t234677); Value sc_98823 = get(t234677, NM(1245), SITE(146228)); Value L5_98824 = get(t234677, NM(207), SITE(146229)); Value F6_98825 = get(t234677, NM(586), SITE(146230)); Value pt_98826 = get(t234677, NM(3428), SITE(146231)); Value band7_98827 = get(t234677, NM(417), SITE(146232)); Value line10_98828 = get(t234677, NM(49), SITE(146233)); Value fine2_98829 = get(t234677, NM(285), SITE(146234)); Value out10_98830 = get(t234677, NM(143), SITE(146235)); Value S03_98831 = get(t234677, NM(3429), SITE(146236)); Value S110_98832 = get(t234677, NM(3430), SITE(146237)); Value M7_98833 = get(t234677, NM(1416), SITE(146238)); Value w_98834 = get(self, NM(4), SITE(146239)); double a2_98835 = Jmax(num(S03_98831), (({ Value t234678 = get(d_98822, NM(331), SITE(146240)); (num(t234678) - num(get(d_98822, NM(329), SITE(146241)))); }) + 1.0)); double b_98836 = Jmin(num(S110_98832), (num(({ Value t234679 = get(d_98822, NM(331), SITE(146242)); add(t234679, get(d_98822, NM(329), SITE(146243))); })) - 1.0)); Value G22_98837 = ({ const Value t234680 = w_98834; ({ const Value t234681[] = {get(d_98822, NM(331), SITE(146244))}; invoke(t234680, NM(42), SITE(146245), t234681, uint32_t(1)); }); }); double nu_98838 = 40.0; double nv_98839 = 7.0; Value stops2_98840 = ({ const Value t234682 = get(out10_98830, NM(100), SITE(146246)); ({ const Value t234683[] = {Value(function(w16570, "", 1, {}, 2))}; invoke(t234682, NM(70), SITE(146247), t234683, uint32_t(1)); }); }); Value stopNear_98841 = Value(function(w16571, "stopNear", 1, {stops2_98840}, 2));
if ((b_98836 > a2_98835)) {
{
Value l_98855 = ({ const Value t234684[] = {Value(a2_98835), Value(b_98836), Value((truthy(fine2_98829) ? 10.0 : 40.0)), ({ const Value t234685 = get(M7_98833, NM(3332), SITE(146248)); ({ const Value t234686[] = {Value(function(w16573, "", 1, {}, 2))}; invoke(t234685, NM(206), SITE(146249), t234686, uint32_t(1)); }); })}; call(line10_98828, undefined, t234684, uint32_t(4)); }); Value Z7_98857 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows6_98858 = ({ const Value t234689 = ({ const Value t234687 = Z7_98857; ({ const Value t234688[] = {Value(function(w16575, "", 2, {}, 2))}; invoke(t234687, NM(16), SITE(146250), t234688, uint32_t(1)); }); }); invoke(t234689, NM(59), SITE(146251), nullptr, uint32_t(0)); });
(void)({ const Value t234690 = rows6_98858; ({ const Value t234691[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t234690, NM(2), SITE(146252), t234691, uint32_t(1)); }); });
(void)({ const Value t234692 = self; ({ const Value t234693[] = {k_98821, l_98855, ({ const Value t234694[] = {made(SHAPE(1940), {w_98834}), ({ const Value t234695[] = {w_98834, d_98822, Value((-1.0))}; call(G.place32_3723, undefined, t234695, uint32_t(3)); })}; call(G.lookAt_3725, undefined, t234694, uint32_t(2)); }), rows6_98858, Value(2600.0), Value(0.0), stopNear_98841, Value(function(w16576, "", 3, {d_98822}, 2))}; invoke(t234692, NM(640), SITE(146253), t234693, uint32_t(8)); }); });
double p_98859 = Jmax(a2_98835, num(get(d_98822, NM(103), SITE(146254)))); double q2_98860 = Jmin(b_98836, num(get(d_98822, NM(101), SITE(146255))));
if ((q2_98860 > p_98859)) {
(void)({ const Value t234696 = self; ({ const Value t234697[] = {k_98821, d_98822, Value(p_98859), Value(q2_98860), Value(0.0), stopNear_98841}; invoke(t234696, NM(1816), SITE(146256), t234697, uint32_t(6)); }); });
}
(void)({ const Value t234698 = self; ({ const Value t234699[] = {k_98821, d_98822, l_98855, Value(a2_98835), Value(b_98836), Value(3.0)}; invoke(t234698, NM(484), SITE(146257), t234699, uint32_t(6)); }); });
}
}
Value C7_98843 = ({ const Value t234700[] = {({ const Value t234701[] = {get(d_98822, NM(331), SITE(146258))}; call(F6_98825, undefined, t234701, uint32_t(1)); }), Value((30.0 - num(get(d_98822, NM(1745), SITE(146259))))), Value(0.0)}; call(pt_98826, undefined, t234700, uint32_t(3)); }); Value pts3_98849 = construct(global(NM(679), SITE(146260)), nullptr, uint32_t(0));

{ double i_98906 = 0.0;
for (; (i_98906 < nu_98838); (i_98906 = (i_98906 + 1.0))) {
{
double u_98907 = ((((i_98906 + 0.5) / nu_98838) * M_PI) * 2.0);
if ((!f16583(({ Value t234703 = get(d_98822, NM(331), SITE(146261)); add(t234703, Value((num(get(d_98822, NM(329), SITE(146262))) * std::cos(u_98907)))); }), S03_98831, S110_98832) && ({ double t234705 = std::fabs(({ Value t234704 = get(d_98822, NM(331), SITE(146263)); (num(t234704) - (num(add(S03_98831, S110_98832)) / 2.0)); })); less(Value(t234705), add(get(d_98822, NM(329), SITE(146264)), Value(500.0)), 1); }))) {
continue;
}
{ double j_98908 = 0.0;
for (; (j_98908 < nv_98839); (j_98908 = (j_98908 + 1.0))) {
{
Value p_98909 = ({ double t234707 = i_98906; f16584(t234707, j_98908, nu_98838, pts3_98849, nv_98839, d_98822, F6_98825, pt_98826, G22_98837, out10_98830); }); Value q2_98910 = ({ double t234708 = (i_98906 + 1.0); f16584(t234708, j_98908, nu_98838, pts3_98849, nv_98839, d_98822, F6_98825, pt_98826, G22_98837, out10_98830); }); Value r4_98911 = ({ double t234709 = (i_98906 + 1.0); f16584(t234709, (j_98908 + 1.0), nu_98838, pts3_98849, nv_98839, d_98822, F6_98825, pt_98826, G22_98837, out10_98830); }); Value g_98912 = ({ double t234710 = i_98906; f16584(t234710, (j_98908 + 1.0), nu_98838, pts3_98849, nv_98839, d_98822, F6_98825, pt_98826, G22_98837, out10_98830); }); double X_98913 = (num(({ Value t234713 = ({ Value t234712 = ({ Value t234711 = element(p_98909, 3.0); add(t234711, element(q2_98910, 3.0)); }); add(t234712, element(r4_98911, 3.0)); }); add(t234713, element(g_98912, 3.0)); })) / 4.0);
if (!f16583(Value(X_98913), S03_98831, S110_98832)) {
continue;
}
bool main_98914 = !truthy(Jmod(i_98906, 4.0)); Value st6_98915 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_98916 = ({ const Value t234714[] = {get(d_98822, NM(492), SITE(146265)), Value(i_98906), Value(j_98908)}; call(G.hash_268, undefined, t234714, uint32_t(3)); });
if (truthy(({ const bool t234715 = main_98914; t234715 ? Value(t234715) : fine2_98829; }))) {
(void)f16585(p_98909, g_98912, (main_98914 ? (truthy(fine2_98829) ? 2.4 : 3.4) : 1.1), st6_98915, C7_98843, d_98822, L5_98824);
}
bool cut3_98918 = (((j_98908 == 0.0) && (({ Value t234716 = element(p_98909, 4.0); Jmin(num(t234716), num(element(q2_98910, 4.0))); }) < 4.6)) && (({ Value t234717 = element(p_98909, 4.0); Jmax(num(t234717), num(element(q2_98910, 4.0))); }) > (-9.6))); Value ts_98919 = (cut3_98918 ? ({ const Value t234720 = ({ const Value t234718 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t234719[] = {Value(function(w16588, "", 1, {p_98909, q2_98910}, 2))}; invoke(t234718, NM(16), SITE(146266), t234719, uint32_t(1)); }); }); ({ const Value t234721[] = {Value(function(w16589, "", 2, {}, 2))}; invoke(t234720, NM(78), SITE(146267), t234721, uint32_t(1)); }); }) : null); Value runs5_98920 = (cut3_98918 ? ({ const Value t234722 = listed({listed({Value(0.0), element(ts_98919, 0.0)}), listed({element(ts_98919, 1.0), Value(1.0)})}); ({ const Value t234723[] = {Value(function(w16590, "", 1, {}, 2))}; invoke(t234722, NM(70), SITE(146268), t234723, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t234725 = ({ const bool t234724 = (j_98908 == 0.0); t234724 ? Value(t234724) : fine2_98829; }); truthy(t234725) ? t234725 : Value((Jmod(j_98908, 2.0) == 0.0)); }))) {
for (Walk t234726(runs5_98920); t234726.next();) { const Value t234727 = listOf(t234726.now()); Value t0_98928 = element(t234727, 0.0); Value t1_98929 = element(t234727, 1.0);
(void)({ Value t234728 = f16587(p_98909, q2_98910, t0_98928); Value t234729 = f16587(p_98909, q2_98910, t1_98929); f16585(t234728, t234729, ((j_98908 == 0.0) ? 3.0 : (truthy(fine2_98829) ? 1.1 : 1.8)), st6_98915, C7_98843, d_98822, L5_98824); });
}
}
if (truthy(get(self, NM(211), SITE(146269)))) {
{
Value c2_98930 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_98931 = (0.035 + ((0.075 * num(die2_98916)) * num(die2_98916)));
if (!cut3_98918) {
(void)({ const Value t234730 = self; ({ const Value t234731[] = {p_98909, q2_98910, r4_98911, g_98912, c2_98930, Value(al_98931)}; invoke(t234730, NM(1052), SITE(146270), t234731, uint32_t(6)); }); });
} else {
{
for (Walk t234732(runs5_98920); t234732.next();) { const Value t234733 = listOf(t234732.now()); Value t02_98939 = element(t234733, 0.0); Value t12_98940 = element(t234733, 1.0);
(void)({ const Value t234734 = self; ({ const Value t234735[] = {f16587(p_98909, q2_98910, t02_98939), f16587(p_98909, q2_98910, t12_98940), f16587(g_98912, r4_98911, t12_98940), f16587(g_98912, r4_98911, t02_98939), c2_98930, Value(al_98931)}; invoke(t234734, NM(1052), SITE(146271), t234735, uint32_t(6)); }); });
}
const Value t234736 = listOf(ts_98919); Value t0_98932 = element(t234736, 0.0); Value t1_98933 = element(t234736, 1.0); Value A3_98934 = f16587(p_98909, q2_98910, t0_98932); Value B14_98935 = f16587(p_98909, q2_98910, t1_98933); Value C22_98936 = f16587(g_98912, r4_98911, t1_98933); Value D22_98937 = f16587(g_98912, r4_98911, t0_98932); double h4_98938 = (9.9 / Jmax(10.0, ({ Value t234737 = element(D22_98937, 1.0); (num(t234737) - num(element(A3_98934, 1.0))); })));
(void)({ const Value t234738 = self; ({ const Value t234739[] = {f16587(A3_98934, D22_98937, Value(h4_98938)), f16587(B14_98935, C22_98936, Value(h4_98938)), C22_98936, D22_98937, c2_98930, Value(al_98931)}; invoke(t234738, NM(1052), SITE(146272), t234739, uint32_t(6)); }); });
}
}
}
}
if ((main_98914 && (j_98908 < nv_98839))) {
(void)({ const Value t234740 = get(out10_98830, NM(197), SITE(146273)); ({ const Value t234741[] = {made(SHAPE(2286), {({ const Value t234742 = g_98912; ({ const Value t234743[] = {Value(0.0), Value(3.0)}; invoke(t234742, NM(74), SITE(146274), t234743, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t234744 = (i_98906 * 9.0); (t234744 + j_98908); }))})}; invoke(t234740, NM(2), SITE(146275), t234741, uint32_t(1)); }); });
}
if ((j_98908 == 0.0)) {
for (Walk t234745(runs5_98920); t234745.next();) { const Value t234746 = listOf(t234745.now()); Value t0_98941 = element(t234746, 0.0); Value t1_98942 = element(t234746, 1.0);
{
Value p__98943 = p_98909; Value q__98944 = q2_98910;
{
Value p2_98945 = f16587(p__98943, q__98944, t0_98941); Value q3_98946 = f16587(p__98943, q__98944, t1_98942);

(void)({ const Value t234747 = L5_98824; ({ const Value t234748[] = {f16591(p2_98945), f16591(q3_98946), f16592(q3_98946), f16592(p2_98945), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t234747, NM(1749), SITE(146276), t234748, uint32_t(6)); }); });
Value o_98949 = f16582(p2_98945, f16580(f16578(p2_98945, C7_98843)), 6.0); Value e_98950 = f16582(q3_98946, f16580(f16578(q3_98946, C7_98843)), 6.0);
(void)({ const Value t234749 = L5_98824; ({ const Value t234750[] = {f16592(p2_98945), f16592(q3_98946), listed({element(e_98950, 0.0), Value((num(element(e_98950, 1.0)) - 3.0)), element(e_98950, 2.0)}), listed({element(o_98949, 0.0), Value((num(element(o_98949, 1.0)) - 3.0)), element(o_98949, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t234749, NM(1749), SITE(146277), t234750, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// lanterns 136574
Value w16649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// lit32 137293
Value w16745(const Call& c) { (void)c;     Value L5_99677 = c[0]; Value r4_99678 = c[1]; 
double n3_99679 = 0.0;
for (Walk t235813(L5_99677); t235813.next();) { Value q2_99680 = t235813.now();
if (((((((((!equal(q2_99680, r4_99678) && ({ Value t235814 = get(q2_99680, NM(321), SITE(147180)); less(t235814, get(r4_99678, NM(321), SITE(147181)), 1); })) && ({ Value t235815 = get(q2_99680, NM(322), SITE(147182)); less(t235815, get(r4_99678, NM(322), SITE(147183)), 0); })) && ({ Value t235816 = get(q2_99680, NM(368), SITE(147184)); less(t235816, add(get(r4_99678, NM(368), SITE(147185)), Value(0.3)), 1); })) && ({ Value t235817 = get(q2_99680, NM(369), SITE(147186)); less(t235817, get(r4_99678, NM(369), SITE(147187)), 0); })) && less(get(q2_99680, NM(4), SITE(147188)), Value(0.5), 1)) && less(get(q2_99680, NM(4), SITE(147189)), Value(3.0), 0)) && less(get(q2_99680, NM(140), SITE(147190)), Value(0.7), 1)) && less(get(q2_99680, NM(140), SITE(147191)), Value(3.0), 0))) {
(n3_99679 = (n3_99679 + 1.0));
}
}
return Value(n3_99679);
}
// one9 139260
Value w16839(const Call& c) { (void)c;     Value k_99976 = c[0]; Value wait_99977 = c[1]; Value v_99978 = c[2]; Value t236468 = c[3]; if (t236468.undef()) t236468 = Value(object()); Value o_99979 = t236468; 
return ({ Obj* t236469 = object(4); t236469->put(NM(152), k_99976); t236469->put(NM(1069), wait_99977); t236469->put(NM(296), v_99978); copyInto(t236469, o_99979); Value{t236469}; });
}
// function 139364
Value w16848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100006 = c.fn->held_()[0]; const Value l_100004 = c.fn->held_()[1];  Value q2_100011 = c[0]; Value i_100012 = c[1]; 
Value m3_100013 = ({ const Value t236624 = self; ({ const Value t236625[] = {q2_100011}; invoke(t236624, NM(159), SITE(147743), t236625, uint32_t(1)); }); }); bool moves_100014 = (less(m3_100013, Value(0.0), 1) && less(m3_100013, Value(G.WAY4_4595), 0));
double u_100015 = (1.0 - ({ Value t236629 = ({ const Value t236626[] = {m3_100013, Value(0.2), Value((G.OUT4_4589 - 0.5))}; call(G.ease_267, undefined, t236626, uint32_t(3)); }); (num(t236629) * (1.0 - num(({ const Value t236627[] = {m3_100013, Value((({ double t236628 = G.WAY4_4595; (t236628 - G.OUT4_4589); }) + 0.5)), Value((G.WAY4_4595 - 0.2))}; call(G.ease_267, undefined, t236627, uint32_t(3)); })))); })); Value sd_100016 = (less(m3_100013, Value((G.WAY4_4595 / 2.0)), 0) ? get(A3_100006, NM(123), SITE(147744)) : Value((-num(get(A3_100006, NM(123), SITE(147745)))))); Value so_100017 = (less(sd_100016, Value(0.0), 1) ? ({ double t236630 = G.ER_4587; add(Value(t236630), element(get(q2_100011, NM(103), SITE(147746)), 1.0)); }) : Value(({ double t236631 = G.EL_4586; (t236631 - num(element(get(q2_100011, NM(103), SITE(147747)), 1.0))); })));
(void)({ const Value t236632 = l_100004; ({ const Value t236633[] = {({ Obj* t236634 = object(8); copyInto(t236634, q2_100011); t236634->put(NM(80), ({ const Value t236635 = get(q2_100011, NM(80), SITE(147748)); !t236635.none() ? t236635 : i_100012; })); t236634->put(NM(477), ({ const Value t236636[] = {Value(({ double t236640 = ({ Value t236639 = ({ Value t236638 = get(self, NM(81), SITE(147749)); add(t236638, ({ const Value t236637 = get(q2_100011, NM(557), SITE(147750)); truthy(t236637) ? t236637 : Value(0.0); })); }); (num(t236639) - (num(i_100012) * 0.5)); }); (t236640 + (num(m3_100013) * 0.06)); })), ({ Value t236641 = get(self, NM(81), SITE(147751)); add(t236641, element(get(q2_100011, NM(103), SITE(147752)), 0.0)); }), Value(u_100015)}; call(G.mix3_265, undefined, t236636, uint32_t(3)); })); t236634->put(NM(171), ({ const Value t236642[] = {({ const Value t236643 = self; ({ const Value t236644[] = {q2_100011}; invoke(t236643, NM(2222), SITE(147753), t236644, uint32_t(1)); }); }), so_100017, Value(u_100015)}; call(G.mix3_265, undefined, t236642, uint32_t(3)); })); t236634->put(NM(1127), Value((-num(get(A3_100006, NM(123), SITE(147754)))))); t236634->put(NM(496), (moves_100014 ? Value((({ double t236646 = (num(m3_100013) * 2.0); (t236646 / num(({ const Value t236645[] = {get(q2_100011, NM(152), SITE(147755))}; call(G.stride_4596, undefined, t236645, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t236634->put(NM(617), Value((({ Value t236647 = get(q2_100011, NM(296), SITE(147756)); (num(t236647) * (1.0 + (0.35 * num(get(A3_100006, NM(1224), SITE(147757)))))); }) > 2.4))); t236634->put(NM(96), get(q2_100011, NM(3454), SITE(147758))); Value{t236634}; })}; invoke(t236632, NM(2), SITE(147759), t236633, uint32_t(1)); }); });
return undefined;
}
// free 140332
Value w16860(const Call& c) { (void)c;      
return undefined;
}
// g 141008
double f16924(Value v_100238) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_100238)) * 1.7)), 0.8));
}
// function 141185
Value w16946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100392 = c.fn->held_()[0]; const Value D11_100393 = c.fn->held_()[1]; const Value k_100387 = c.fn->held_()[2]; const double n3_100394 = num(c.fn->held_()[3]);  Value s2_100400 = c[0]; Value i_100401 = c[1]; 
return made(SHAPE(2312), {s2_100400, out10_100392, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100393, (equal(D11_100393, G.DALED_4696) ? ({ const Value t237479 = self; ({ const Value t237480[] = {s2_100400, k_100387}; invoke(t237479, NM(1990), SITE(148425), t237480, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100393, G.DALED_4696) && ((!truthy(i_100401) && !truthy(({ const Value t237481 = self; ({ const Value t237482[] = {Value((num(k_100387) - 1.0))}; invoke(t237481, NM(1792), SITE(148426), t237482, uint32_t(1)); }); }))) || (equal(i_100401, Value(n3_100394)) && !truthy(({ const Value t237483 = self; ({ const Value t237484[] = {add(k_100387, Value(1.0))}; invoke(t237483, NM(1792), SITE(148427), t237484, uint32_t(1)); }); }))))))});
}
// line10 141503
Value w16993(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_100694 = c.fn->held_()[0]; const Value w_100693 = c.fn->held_()[1]; const Value ox_100697 = c.fn->held_()[2]; const Value oy_100698 = c.fn->held_()[3]; const Value oz_100699 = c.fn->held_()[4]; const Value stops2_100712 = c.fn->held_()[5]; const Value tun_100709 = c.fn->held_()[6];  Value s2_100740 = c[0]; 
Value p_100741 = ({ const Value t238453 = T6_100694; ({ const Value t238454[] = {s2_100740, Value(object())}; invoke(t238453, NM(81), SITE(149251), t238454, uint32_t(2)); }); }); Value q2_100742 = ({ const Value t238455 = w_100693; ({ const Value t238456[] = {s2_100740}; invoke(t238455, NM(497), SITE(149252), t238456, uint32_t(1)); }); });
return ({ Obj* t238457 = object(13); t238457->put(NM(103), s2_100740); copyInto(t238457, ({ const Value t238458 = T6_100694; ({ const Value t238459[] = {s2_100740, Value(object())}; invoke(t238458, NM(1188), SITE(149253), t238459, uint32_t(2)); }); })); t238457->put(NM(7), Value((num(get(p_100741, NM(7), SITE(149254))) - num(ox_100697)))); t238457->put(NM(8), Value((num(get(p_100741, NM(8), SITE(149255))) - num(oy_100698)))); t238457->put(NM(493), Value((num(get(p_100741, NM(493), SITE(149256))) - num(oz_100699)))); t238457->put(NM(186), Value(std::cos(num(get(p_100741, NM(60), SITE(149257)))))); t238457->put(NM(126), Value(std::sin(num(get(p_100741, NM(60), SITE(149258)))))); t238457->put(NM(542), get(p_100741, NM(8), SITE(149259))); t238457->put(NM(806), q2_100742); t238457->put(NM(1784), Value((num(({ const Value t238460[] = {q2_100742}; call(G.farOf_299, undefined, t238460, uint32_t(1)); })) - 30.0))); t238457->put(NM(1785), ({ double t238465 = (30.0 - num(({ const Value t238461[] = {q2_100742}; call(G.nearOf_298, undefined, t238461, uint32_t(1)); }))); add(Value(t238465), (truthy(f16991(s2_100740, stops2_100712)) ? ({ const Value t238462 = self; ({ const Value t238463[] = {f16991(s2_100740, stops2_100712), s2_100740, Value((30.0 - num(({ const Value t238464[] = {q2_100742}; call(G.nearOf_298, undefined, t238464, uint32_t(1)); }))))}; invoke(t238462, NM(1525), SITE(149260), t238463, uint32_t(3)); }); }) : Value(0.0))); })); t238457->put(NM(1788), Value((30.0 - num(({ const Value t238466[] = {q2_100742}; call(G.nearOf_298, undefined, t238466, uint32_t(1)); }))))); t238457->put(NM(1793), f16987(s2_100740, tun_100709)); Value{t238457}; });
}
// yardOf 141614
Value f17004(Value X2_100824, Value z_100825, Value fine2_100691, Value side8_100759, Value stops2_100712, Value town2_100711) { 
return ({ const Value t238609 = ({ const Value t238606 = ({ const Value t238602 = fine2_100691; !truthy(t238602) ? t238602 : Value(less(z_100825, Value(62.0), 0)); }); !truthy(t238606) ? t238606 : Value(!truthy(({ const bool t238605 = less(side8_100759, Value(0.0), 1); !t238605 ? Value(t238605) : ({ const Value t238603 = stops2_100712; ({ const Value t238604[] = {Value(function(w17005, "", 1, {X2_100824}, 2))}; invoke(t238603, NM(73), SITE(149406), t238604, uint32_t(1)); }); }); }))); }); !truthy(t238609) ? t238609 : ({ const Value t238607 = town2_100711; ({ const Value t238608[] = {Value(function(w17006, "", 1, {X2_100824}, 2))}; invoke(t238607, NM(73), SITE(149407), t238608, uint32_t(1)); }); }); });
}
Value w17004(const Call& c) { (void)c; const Value fine2_100691 = c.fn->held_()[0]; const Value side8_100759 = c.fn->held_()[1]; const Value stops2_100712 = c.fn->held_()[2]; const Value town2_100711 = c.fn->held_()[3]; return Value(f17004(c[0], c[1], fine2_100691, side8_100759, stops2_100712, town2_100711)); }
// free4 141803
bool f17046(Value X2_100974, Value r4_100975, Value tun_100709, Value bri_100710, Value town2_100711, Value stops2_100712) { 
return (((!truthy(({ const Value t238677 = tun_100709; ({ const Value t238678[] = {Value(function(w17047, "", 1, {X2_100974, r4_100975}, 2))}; invoke(t238677, NM(73), SITE(149487), t238678, uint32_t(1)); }); })) && !truthy(({ const Value t238679 = bri_100710; ({ const Value t238680[] = {Value(function(w17048, "", 1, {X2_100974, r4_100975}, 2))}; invoke(t238679, NM(73), SITE(149488), t238680, uint32_t(1)); }); }))) && !truthy(({ const Value t238681 = town2_100711; ({ const Value t238682[] = {Value(function(w17049, "", 1, {X2_100974, r4_100975}, 2))}; invoke(t238681, NM(73), SITE(149489), t238682, uint32_t(1)); }); }))) && !truthy(({ const Value t238683 = stops2_100712; ({ const Value t238684[] = {Value(function(w17050, "", 1, {X2_100974, r4_100975}, 2))}; invoke(t238683, NM(73), SITE(149490), t238684, uint32_t(1)); }); })));
}
Value w17046(const Call& c) { (void)c; const Value tun_100709 = c.fn->held_()[0]; const Value bri_100710 = c.fn->held_()[1]; const Value town2_100711 = c.fn->held_()[2]; const Value stops2_100712 = c.fn->held_()[3]; return Value(f17046(c[0], c[1], tun_100709, bri_100710, town2_100711, stops2_100712)); }
// g 142050
Value f17092(Value q3_101200, double j2_101201, Value m3_101165) { Globals& G = *now_; 
double e_101202 = (M_PI * num(({ const Value t239171[] = {Value(((j2_101201 - 1.0) / (num(lengthOf(m3_101165, SITE(149870))) - 3.0)))}; call(G.clamp4_264, undefined, t239171, uint32_t(1)); })));
return listed({Value((num(element(q3_101200, 0.0)) - (0.6 * std::cos(e_101202)))), add(element(q3_101200, 1.0), Value((0.6 * std::sin(e_101202))))});
}
// function 142118
Value w17106(const Call& c) { (void)c;   const double k_101257 = num(c.fn->held_()[0]);  Value v_101258 = c[0]; 
return Value((num(v_101258) * k_101257));
}
// function 142240
Value w17134(const Call& c) { (void)c;   const Value X_101408 = c.fn->held_()[0];  Value q3_101432 = c[0]; 
return Value((less(X_101408, Value((num(get(q3_101432, NM(103), SITE(150213))) - 14.0)), 1) && less(X_101408, add(get(q3_101432, NM(101), SITE(150214)), Value(14.0)), 0)));
}
// paint4 142508
Value f17174(Value at19_101704, Value draw5_101705, Value st6_101695, Value i_101686, Value opt_101693, Value f3_101690, Value old3_101692) { 
Value t_101706 = get(st6_101695, NM(502), SITE(151205));
(void)({ const Value t240417 = ({ const Value t240416 = i_101686; Value t240415 = get(t240416, NM(1117), SITE(151206)); if (t240415.none()) { t240415 = t_101706; set(t240416, NM(1117), t240415, SITE(151207)); } t240415; }); set(st6_101695, NM(502), t240417, SITE(151208)); t240417; });
Value c2_101707 = undefined;
{ Finally fin_240418([&] {
(void)({ const Value t240419 = t_101706; set(st6_101695, NM(502), t240419, SITE(151209)); t240419; });
});
{
(void)(c2_101707 = ({ const Value t240420 = st6_101695; ({ const Value t240421[] = {({ Obj* t240422 = object(5); copyInto(t240422, at19_101704); copyInto(t240422, opt_101693); t240422->put(NM(152), Value((num(get(at19_101704, NM(152), SITE(151210))) * num(f3_101690)))); t240422->put(NM(3), Value(f17173(get(at19_101704, NM(3), SITE(151211)), f3_101690))); t240422->put(NM(226), ({ const Value t240423 = get(at19_101704, NM(226), SITE(151212)); !truthy(t240423) ? t240423 : Value(f17173(get(at19_101704, NM(226), SITE(151213)), f3_101690)); })); Value{t240422}; }), draw5_101705}; invoke(t240420, NM(193), SITE(151214), t240421, uint32_t(2)); }); }));
}
}
if (truthy(c2_101707)) {
{
(void)({ const Value t240424 = get(c2_101707, NM(476), SITE(151215)); set(i_101686, NM(476), t240424, SITE(151216)); t240424; });
(void)({ Value t240426 = c2_101707; ({ const Value t240425 = get(st6_101695, NM(66), SITE(151217)); set(t240426, NM(66), t240425, SITE(151218)); t240425; }); });
}
} else {
(void)({ const bool t240427 = true; set(i_101686, NM(1890), Value(t240427), SITE(151219)); t240427; });
}
if (truthy(old3_101692)) {
(void)({ const Value t240428 = old3_101692; invoke(t240428, NM(735), SITE(151220), nullptr, uint32_t(0)); });
}
return c2_101707;
}
Value w17174(const Call& c) { (void)c; const Value st6_101695 = c.fn->held_()[0]; const Value i_101686 = c.fn->held_()[1]; const Value opt_101693 = c.fn->held_()[2]; const Value f3_101690 = c.fn->held_()[3]; const Value old3_101692 = c.fn->held_()[4]; return Value(f17174(c[0], c[1], st6_101695, i_101686, opt_101693, f3_101690, old3_101692)); }
// function 142607
Value w17187(const Call& c) { (void)c;     Value p2_101748 = c[0]; 
return get(p2_101748, NM(542), SITE(151251));
}
// function 145038
Value w17330(const Call& c) { (void)c;   const double cr_102611 = num(c.fn->held_()[0]); const Value x02_102614 = c.fn->held_()[1]; const double sr_102612 = num(c.fn->held_()[2]);  Value v_102620 = c[0]; Value i_102621 = c[1]; 
return Value(({ double t242218 = (num(v_102620) * cr_102611); (t242218 - (num(element(x02_102614, i_102621)) * sr_102612)); }));
}
// left 147349
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103831 = c[0]; 
return Value((1.0 - num(({ const Value t245096[] = {Value(((({ Value t245098 = get(self, NM(502), SITE(155449)); (num(t245098) - num(({ Value t245097 = get(self, NM(876), SITE(155450)); element(t245097, ((num(i_103831) * G.RP_4852) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4854, undefined, t245096, uint32_t(1)); }))));
}
// function 147823
Value w17601(const Call& c) { (void)c;     Value q2_103985 = c[0]; 
return Value((equal(element(q2_103985, 0.0), TX(2052)) && !truthy(get(element(q2_103985, 3.0), NM(296), SITE(155987)))));
}
// glassOf 148194
Value w17636(const Call& c) { (void)c;     Value G22_104226 = c[0]; 
Value p_104227 = ({ const Value t246129[] = {({ const Value t246130 = get(G22_104226, NM(550), SITE(156398)); truthy(t246130) ? t246130 : get(G22_104226, NM(267), SITE(156399)); })}; construct(global(NM(274), SITE(156400)), t246129, uint32_t(1)); });
if (truthy(get(G22_104226, NM(550), SITE(156401)))) {
return p_104227;
}
Value m3_104228 = construct(global(NM(274), SITE(156402)), nullptr, uint32_t(0));
(void)({ const Value t246131 = m3_104228; ({ const Value t246132[] = {p_104227, ({ const Value t246133[] = {listed({Value((-1.0)), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})}; construct(global(NM(3620), SITE(156403)), t246133, uint32_t(1)); })}; invoke(t246131, NM(379), SITE(156404), t246132, uint32_t(2)); }); });
return m3_104228;
}
// function 148554
Value w17646(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4940;
}
// ease9 150950
Value w17869(const Call& c) { Globals& G = *now_; (void)c;     Value x_105687 = c[0]; Value a2_105688 = c[1]; Value b_105689 = c[2]; 
(void)(x_105687 = ({ const Value t249969[] = {Value(({ double t249970 = (num(x_105687) - num(a2_105688)); (t249970 / (num(b_105689) - num(a2_105688))); }))}; call(G.clamp18_4999, undefined, t249969, uint32_t(1)); }));
return Value(({ double t249972 = ({ Value t249971 = x_105687; (num(t249971) * num(x_105687)); }); (t249972 * (3.0 - (2.0 * num(x_105687)))); }));
}
// ease10 151087
Value w17882(const Call& c) { (void)c;     Value x_105796 = c[0]; 
return Value((less(x_105796, Value(0.0), 2) ? 0.0 : (less(x_105796, Value(1.0), 3) ? 1.0 : ({ double t250134 = (num(x_105796) * num(x_105796)); (t250134 * (3.0 - (2.0 * num(x_105796)))); }))));
}
// pick 152065
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106046 = c[0]; Value list5_106047 = c[1]; 
Value old3_106048 = ({ const Value t250811 = element(get(self, NM(1286), SITE(160391)), name_106046); truthy(t250811) ? t250811 : ({ Value t250810 = get(self, NM(1286), SITE(160392)); ({ const Value t250809 = Value(array()); put(t250810, name_106046, t250809); t250809; }); }); });
Value w_106049 = Value(0.0);
for (Walk t250812(list5_106047); t250812.next();) { Value q2_106051 = t250812.now();
if (!truthy(({ const Value t250813 = old3_106048; ({ const Value t250814[] = {element(q2_106051, 1.0)}; invoke(t250813, NM(443), SITE(160393), t250814, uint32_t(1)); }); }))) {
(void)(w_106049 = ({ Value t250815 = w_106049; add(t250815, element(q2_106051, 0.0)); }));
}
}
if (!truthy(w_106049)) {
{
(void)({ const double t250816 = 0.0; set(old3_106048, NM(82), Value(t250816), SITE(160394)); t250816; });
return ({ const Value t250817 = self; ({ const Value t250818[] = {name_106046, list5_106047}; invoke(t250817, NM(1128), SITE(160395), t250818, uint32_t(2)); }); });
}
}
double r4_106050 = ({ Value t250819 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t250819) * num(w_106049)); });
for (Walk t250820(list5_106047); t250820.next();) { Value q2_106052 = t250820.now();
if (((less(element(q2_106052, 0.0), Value(0.0), 1) && !truthy(({ const Value t250821 = old3_106048; ({ const Value t250822[] = {element(q2_106052, 1.0)}; invoke(t250821, NM(443), SITE(160396), t250822, uint32_t(1)); }); }))) && ((r4_106050 = ({ double t250823 = r4_106050; (t250823 - num(element(q2_106052, 0.0))); })) <= 0.0))) {
{
(void)({ const Value t250824 = old3_106048; ({ const Value t250825[] = {element(q2_106052, 1.0)}; invoke(t250824, NM(2), SITE(160397), t250825, uint32_t(1)); }); });
if (({ Value t250826 = lengthOf(old3_106048, SITE(160398)); less(t250826, Value(Jmin(2.0, (num(lengthOf(list5_106047, SITE(160399))) - 1.0))), 1); })) {
(void)({ const Value t250827 = old3_106048; invoke(t250827, NM(224), SITE(160400), nullptr, uint32_t(0)); });
}
return element(q2_106052, 1.0);
}
}
}
return element(element(list5_106047, 0.0), 1.0);
}
// pre 155626
Value w18218(const Call& c) { (void)c;     Value id_107874 = c[0]; 
return (truthy(id_107874) ? glue({TX(14126), id_107874, TX(2883)}) : TX(14127));
}
// function 155628
Value w18221(const Call& c) { Globals& G = *now_; (void)c;   const Value id_107877 = c.fn->held_()[0];  Value k_107878 = c[0]; 
return ({ const Value t256492[] = {id_107877, k_107878}; call(G.mine3_5140, undefined, t256492, uint32_t(2)); });
}
// clean2 155704
Value w18240(const Call& c) { Globals& G = *now_; (void)c;     Value v_107905 = c[0]; 
return ({ const Value t256610 = ({ const Value t256608 = ({ const Value t256607 = ({ const Value t256605 = ({ const Value t256603 = Value(toStr(({ const Value t256602 = v_107905; !t256602.none() ? t256602 : TX(2); }))); ({ const Value t256604[] = {regex(TX(14134), "g"), TX(67)}; invoke(t256603, NM(1654), SITE(165684), t256604, uint32_t(2)); }); }); ({ const Value t256606[] = {regex(TX(244), "g"), TX(67)}; invoke(t256605, NM(1654), SITE(165685), t256606, uint32_t(2)); }); }); invoke(t256607, NM(328), SITE(165686), nullptr, uint32_t(0)); }); ({ const Value t256609[] = {Value(0.0), Value(G.LONG9_5147)}; invoke(t256608, NM(74), SITE(165687), t256609, uint32_t(2)); }); }); invoke(t256610, NM(328), SITE(165688), nullptr, uint32_t(0)); });
}
// soft01 157405
Value w18390(const Call& c) { Globals& G = *now_; (void)c;     Value x_108414 = c[0]; 
(void)(x_108414 = ({ const Value t258180[] = {x_108414}; call(G.clamp4_264, undefined, t258180, uint32_t(1)); }));
return Value(({ double t258182 = ({ Value t258181 = x_108414; (num(t258181) * num(x_108414)); }); (t258182 * (3.0 - (2.0 * num(x_108414)))); }));
}
// cast 157872
Value w18425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_108693 = c[0]; Value l_108694 = c[1]; 
(void)({ const Value t258784 = get(self, NM(126), SITE(167796)); ({ const Value t258785[] = {s2_108693, l_108694}; invoke(t258784, NM(234), SITE(167797), t258785, uint32_t(2)); }); });
return undefined;
}
// drop 159177
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109104 = c[0]; Value t260547 = c[1]; if (t260547.undef()) t260547 = Value(0.4); Value s2_109105 = t260547; 
(void)({ const double t260549 = ({ Value t260548 = get(v_109104, NM(428), SITE(169686)); Jmin(num(t260548), num(add(get(self, NM(174), SITE(169687)), s2_109105))); }); set(v_109104, NM(428), Value(t260549), SITE(169688)); t260549; });
(void)({ const Value t260554 = ({ Arr* t260550 = array(2); spread(t260550, ({ const Value t260552 = ({ const Value t260551 = get(self, NM(1167), SITE(169689)); truthy(t260551) ? t260551 : Value(array()); }); ({ const Value t260553[] = {Value(function(w18561, "", 1, {v_109104, self}, 2))}; invoke(t260552, NM(70), SITE(169690), t260553, uint32_t(1)); }); })); t260550->push(v_109104); Value{t260550}; }); set(self, NM(1167), t260554, SITE(169691)); t260554; });
(void)({ Value t260556; t260556 = ({ const Value t260557 = self; const Value t260558 = get(t260557, NM(2089), SITE(169692)); if (t260558.none()) goto L260555; ({ const Value t260559[] = {made(SHAPE(2578), {get(self, NM(174), SITE(169693)), get(v_109104, NM(80), SITE(169694)), s2_109105})}; call(t260558, t260557, t260559, uint32_t(1)); }); }); L260555: t260556; });
Value g_109106 = get(v_109104, NM(870), SITE(169695));
if (truthy(g_109106)) {
{
Value c2_109109 = get(self, NM(2205), SITE(169696)); Value a2_109110 = get(c2_109109, NM(4023), SITE(169697));
{ try {
(void)({ const Value t260561 = get(g_109106, NM(870), SITE(169698)); ({ const Value t260562[] = {a2_109110}; invoke(t260561, NM(4024), SITE(169699), t260562, uint32_t(1)); }); });
(void)({ const Value t260563 = get(g_109106, NM(870), SITE(169700)); ({ const Value t260564[] = {Value(0.0), a2_109110, Value((num(s2_109105) / 4.0))}; invoke(t260563, NM(4025), SITE(169701), t260564, uint32_t(3)); }); });
(void)({ const Value t260565 = get(v_109104, NM(1061), SITE(169702)); ({ const Value t260566[] = {add(a2_109110, Value((num(s2_109105) * 1.2)))}; invoke(t260565, NM(1150), SITE(169703), t260566, uint32_t(1)); }); });
}
 catch (Thrown& t260560) { (void)t260560; 
} }
}
} else {
(void)({ const bool t260567 = true; set(v_109104, NM(2360), Value(t260567), SITE(169704)); t260567; });
}
Value i_109107 = ({ const Value t260568 = get(self, NM(1474), SITE(169705)); ({ const Value t260569[] = {v_109104}; invoke(t260568, NM(229), SITE(169706), t260569, uint32_t(1)); }); });
if (less(i_109107, Value(0.0), 3)) {
(void)({ const Value t260570 = get(self, NM(1474), SITE(169707)); ({ const Value t260571[] = {i_109107, Value(1.0)}; invoke(t260570, NM(526), SITE(169708), t260571, uint32_t(2)); }); });
}
return undefined;
}
// function 159196
Value w18563(const Call& c) { (void)c;   const Value below5_109111 = c.fn->held_()[0];  Value p_109115 = c[0]; 
return ({ const bool t260582 = less(get(p_109115, NM(4007), SITE(169720)), below5_109111, 1); t260582 ? Value(t260582) : get(p_109115, NM(3996), SITE(169721)); });
}
// function 159531
Value w18630(const Call& c) { Globals& G = *now_; (void)c;     Value e_109266 = c[0]; 
return Value((({ double t261275 = ({ Value t261272 = ({ const Value t261270[] = {e_109266, TX(1946), TX(6779), TX(11735)}; call(G.at16_5324, undefined, t261270, uint32_t(4)); }); (num(t261272) * num(({ Value t261271 = get(e_109266, NM(607), SITE(170286)); add(t261271, Value((0.8 * num(get(e_109266, NM(426), SITE(170287)))))); }))); }); (t261275 * num(add(Value(0.25), ({ const Value t261273 = e_109266; ({ const Value t261274[] = {Value(35.0), Value(130.0)}; invoke(t261273, NM(678), SITE(170288), t261274, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159576
Value w18671(const Call& c) { (void)c;     Value e_109307 = c[0]; 
return Value((({ double t261577 = ({ double t261574 = ({ Value t261571 = ({ const Value t261567 = e_109307; ({ const Value t261568[] = {TX(24), TX(13078), TX(179), TX(628), TX(2100)}; invoke(t261567, NM(81), SITE(170432), t261568, uint32_t(5)); }); }); (num(t261571) * (truthy(({ const Value t261569 = e_109307; ({ const Value t261570[] = {TX(646)}; invoke(t261569, NM(81), SITE(170433), t261570, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261574 * num(({ const Value t261572 = e_109307; ({ const Value t261573[] = {Value((-1.0)), Value(4.0)}; invoke(t261572, NM(651), SITE(170434), t261573, uint32_t(2)); }); }))); }); (t261577 * num(add(Value(0.35), ({ const Value t261575 = e_109307; ({ const Value t261576[] = {Value(205.0), Value(335.0)}; invoke(t261575, NM(678), SITE(170435), t261576, uint32_t(2)); }); })))); }) * 0.8));
}
// function 159607
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value e_109336 = c[0]; 
return Value((({ Value t261746 = ({ Value t261743 = ({ const Value t261740[] = {e_109336, TX(13265)}; call(G.at16_5324, undefined, t261740, uint32_t(2)); }); add(t261743, Value((0.7 * num(({ const Value t261741 = e_109336; ({ const Value t261742[] = {TX(34)}; invoke(t261741, NM(81), SITE(170518), t261742, uint32_t(1)); }); }))))); }); (num(t261746) * num(({ const Value t261744 = e_109336; ({ const Value t261745[] = {Value(0.0), Value(6.0)}; invoke(t261744, NM(651), SITE(170519), t261745, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159612
Value w18705(const Call& c) { Globals& G = *now_; (void)c;     Value e_109341 = c[0]; 
return Value((({ Value t261772 = ({ const Value t261769[] = {e_109341, TX(13265), TX(14460), TX(12671), TX(600), TX(14461), TX(11741)}; call(G.at16_5324, undefined, t261769, uint32_t(7)); }); (num(t261772) * num(({ const Value t261770 = e_109341; ({ const Value t261771[] = {Value((-1.0)), Value(4.0)}; invoke(t261770, NM(651), SITE(170532), t261771, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159684
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value e_109408 = c[0]; 
return Value(({ double t262331 = ({ Value t262328 = ({ const Value t262325 = e_109408; ({ const Value t262326[] = {TX(628), TX(3653)}; invoke(t262325, NM(81), SITE(170775), t262326, uint32_t(2)); }); }); (num(t262328) * num(({ const Value t262327[] = {e_109408, Value(18.6), Value(21.0)}; call(G.hours_5325, undefined, t262327, uint32_t(3)); }))); }); (t262331 * num(({ const Value t262329 = e_109408; ({ const Value t262330[] = {Value(186.0), Value(236.0)}; invoke(t262329, NM(678), SITE(170776), t262330, uint32_t(2)); }); }))); }));
}
// function 159862
Value w18888(const Call& c) { (void)c;     Value e_109532 = c[0]; 
return Value((({ Value t262956 = ({ const Value t262954 = e_109532; ({ const Value t262955[] = {TX(24), TX(492), TX(179), TX(2100)}; invoke(t262954, NM(81), SITE(171096), t262955, uint32_t(4)); }); }); (num(t262956) * num(get(e_109532, NM(607), SITE(171097)))); }) * 1.0));
}
// spread 160465
Value w19038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_109883 = get(self, NM(549), SITE(172329)); Value S44_109884 = ({ const Value t264509 = construct(global(NM(306), SITE(172330)), nullptr, uint32_t(0)); set(self, NM(446), t264509, SITE(172331)); t264509; }); Value wind_109885 = ({ const Value t264510[] = {get(e_109883, NM(578), SITE(172332)), Value(1.8), Value(5.0)}; call(G.up4_5344, undefined, t264510, uint32_t(3)); });
for (Walk t264511(get(self, NM(4064), SITE(172333))); t264511.next();) { const Value t264512 = listOf(t264511.now()); Value id_109888 = element(t264512, 0.0);
if (truthy(({ const Value t264513 = regex(TX(14500), ""); ({ const Value t264514[] = {id_109888}; invoke(t264513, NM(72), SITE(172334), t264514, uint32_t(1)); }); }))) {
(void)({ const Value t264515 = S44_109884; ({ const Value t264516[] = {id_109888}; invoke(t264515, NM(307), SITE(172335), t264516, uint32_t(1)); }); });
}
}
for (Walk t264517(get(self, NM(721), SITE(172336))); t264517.next();) { Value i_109889 = t264517.now();
{
double d_109890 = ({ double t264519 = ({ Value t264518 = get(i_109889, NM(103), SITE(172337)); (num(t264518) - num(get(self, NM(1911), SITE(172338)))); }); Jhypot(t264519, num(get(i_109889, NM(493), SITE(172339)))); }); Value id_109891 = ({ Value t264520 = get(i_109889, NM(478), SITE(172340)); add(t264520, Value(double(i32(num(get(i_109889, NM(103), SITE(172341)))) | i32(0.0)))); });
if ((d_109890 > 3200.0)) {
continue;
}
{ const Value t264521 = get(i_109889, NM(478), SITE(172342)); int t264522 = -1; if (t264522 < 0 && equal(t264521, TX(1986))) t264522 = 0; if (t264522 < 0 && equal(t264521, TX(12329))) t264522 = 1; if (t264522 < 0 && equal(t264521, TX(14501))) t264522 = 2; if (t264522 < 0 && equal(t264521, TX(14502))) t264522 = 3; if (t264522 < 0 && equal(t264521, TX(14503))) t264522 = 4; if (t264522 < 0 && equal(t264521, TX(13496))) t264522 = 5; if (t264522 < 0 && equal(t264521, TX(14504))) t264522 = 6; if (t264522 < 0 && equal(t264521, TX(14505))) t264522 = 7; if (t264522 < 0 && equal(t264521, TX(11667))) t264522 = 8; if (t264522 < 0 && equal(t264521, TX(14506))) t264522 = 9; if (t264522 < 0 && equal(t264521, TX(12762))) t264522 = 10; if (t264522 < 0 && equal(t264521, TX(14507))) t264522 = 11; if (t264522 < 0 && equal(t264521, TX(12640))) t264522 = 12; if (t264522 < 0 && equal(t264521, TX(14508))) t264522 = 13; if (t264522 < 0 && equal(t264521, TX(632))) t264522 = 14; if (t264522 < 0 && equal(t264521, TX(633))) t264522 = 15; if (t264522 < 0 && equal(t264521, TX(14509))) t264522 = 16; if (t264522 < 0 && equal(t264521, TX(12700))) t264522 = 17; if (t264522 < 0 && equal(t264521, TX(14510))) t264522 = 18; switch (t264522) {
case 0: {
(void)({ const Value t264523 = self; ({ const Value t264524[] = {id_109891, TX(1997), get(i_109889, NM(103), SITE(172343)), get(i_109889, NM(493), SITE(172344)), Value(97.0), Value((num(wind_109885) * double(less(get(e_109883, NM(490), SITE(172345)), Value((-20.0)), 1)))), made(SHAPE(2604), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t264525[] = {get(i_109889, NM(492), SITE(172346)), Value(50.0)}; call(G.hash_268, undefined, t264525, uint32_t(2)); })))))})}; invoke(t264523, NM(4094), SITE(172347), t264524, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t264526 = self; ({ const Value t264527[] = {id_109891, TX(12329), get(i_109889, NM(103), SITE(172348)), get(i_109889, NM(493), SITE(172349)), Value(101.0), Value((less(get(e_109883, NM(490), SITE(172350)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t264526, NM(4094), SITE(172351), t264527, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t264528 = self; ({ const Value t264529[] = {id_109891, TX(4091), get(i_109889, NM(103), SITE(172352)), get(i_109889, NM(493), SITE(172353)), Value(82.0), Value(({ Value t264531 = ({ Value t264530 = get(e_109883, NM(426), SITE(172354)); add(t264530, get(e_109883, NM(607), SITE(172355))); }); (num(t264531) * double((less(get(e_109883, NM(488), SITE(172356)), Value(4.0), 1) || less(get(e_109883, NM(488), SITE(172357)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264528, NM(4094), SITE(172358), t264529, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t264532 = self; ({ const Value t264533[] = {id_109891, TX(2108), get(i_109889, NM(103), SITE(172359)), get(i_109889, NM(493), SITE(172360)), Value(78.0), get(e_109883, NM(607), SITE(172361)), made(SHAPE(303), {Value(5.0)})}; invoke(t264532, NM(4094), SITE(172362), t264533, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t264534 = self; ({ const Value t264535[] = {id_109891, TX(2108), get(i_109889, NM(103), SITE(172363)), get(i_109889, NM(493), SITE(172364)), Value(78.0), get(e_109883, NM(607), SITE(172365)), made(SHAPE(303), {Value(5.0)})}; invoke(t264534, NM(4094), SITE(172366), t264535, uint32_t(7)); }); });
if (!equal(get(i_109889, NM(478), SITE(172367)), TX(14504))) {
(void)({ const Value t264536 = self; ({ const Value t264537[] = {add(id_109891, TX(246)), TX(4091), add(get(i_109889, NM(103), SITE(172368)), Value(14.0)), get(i_109889, NM(493), SITE(172369)), Value(80.0), Value(({ Value t264539 = ({ Value t264538 = get(e_109883, NM(607), SITE(172370)); add(t264538, get(e_109883, NM(426), SITE(172371))); }); (num(t264539) * double((less(get(e_109883, NM(488), SITE(172372)), Value(4.0), 1) || less(get(e_109883, NM(488), SITE(172373)), Value(1.0), 0)))); })), made(SHAPE(303), {Value(2.0)})}; invoke(t264536, NM(4094), SITE(172374), t264537, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t264540 = self; ({ const Value t264541[] = {id_109891, TX(4091), get(i_109889, NM(103), SITE(172375)), get(i_109889, NM(493), SITE(172376)), Value(80.0), ({ const Value t264542[] = {({ Value t264545 = ({ Value t264543 = get(e_109883, NM(426), SITE(172377)); add(t264543, Value((num(get(e_109883, NM(576), SITE(172378))) * 0.8))); }); add(t264545, Value(({ Value t264544 = get(e_109883, NM(607), SITE(172379)); (num(t264544) * double(less(get(e_109883, NM(488), SITE(172380)), Value(18.0), 1))); }))); })}; call(G.lim4_5343, undefined, t264542, uint32_t(1)); }), made(SHAPE(303), {Value(2.0)})}; invoke(t264540, NM(4094), SITE(172381), t264541, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t264546 = self; ({ const Value t264547[] = {id_109891, TX(4709), get(i_109889, NM(103), SITE(172382)), get(i_109889, NM(493), SITE(172383)), Value(84.0), Value((num(wind_109885) * (0.4 + (0.6 * num(({ const Value t264548 = e_109883; ({ const Value t264549[] = {Value(9.0)}; invoke(t264548, NM(96), SITE(172384), t264549, uint32_t(1)); }); })))))), made(SHAPE(2605), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t264550[] = {get(i_109889, NM(492), SITE(172385)), Value(51.0)}; call(G.hash_268, undefined, t264550, uint32_t(2)); })))))})}; invoke(t264546, NM(4094), SITE(172386), t264547, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t264551 = self; ({ const Value t264552[] = {id_109891, TX(14511), get(i_109889, NM(103), SITE(172387)), get(i_109889, NM(493), SITE(172388)), Value(88.0), ({ const Value t264553[] = {get(e_109883, NM(578), SITE(172389)), Value(2.5), Value(6.0)}; call(G.up4_5344, undefined, t264553, uint32_t(3)); }), made(SHAPE(2606), {Value(8.0), Value(60.0)})}; invoke(t264551, NM(4094), SITE(172390), t264552, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t264554 = self; ({ const Value t264555[] = {id_109891, TX(14510), get(i_109889, NM(103), SITE(172391)), get(i_109889, NM(493), SITE(172392)), Value(98.0), Value(1.0), made(SHAPE(324), {Value(80.0)})}; invoke(t264554, NM(4094), SITE(172393), t264555, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t264556 = G.SEEN9_5342; element(t264556, get(i_109889, NM(478), SITE(172394))); }))) {
for (Walk t264557(({ Value t264559 = G.SEEN9_5342; element(t264559, get(i_109889, NM(478), SITE(172395))); })); t264557.next();) { const Value t264558 = listOf(t264557.now()); Value k_109892 = element(t264558, 0.0); Value L5_109893 = element(t264558, 1.0); Value on14_109894 = element(t264558, 2.0); Value more8_109895 = element(t264558, 3.0);
(void)({ const Value t264560 = self; ({ const Value t264561[] = {add(add(TX(14512), k_109892), id_109891), k_109892, get(i_109889, NM(103), SITE(172396)), get(i_109889, NM(493), SITE(172397)), L5_109893, ({ const Value t264562[] = {({ const Value t264563[] = {e_109883}; call(on14_109894, undefined, t264563, uint32_t(1)); })}; call(G.lim4_5343, undefined, t264562, uint32_t(1)); }), ({ Obj* t264564 = object(3); t264564->put(NM(140), Value(3.0)); t264564->put(NM(13), Value(33.0)); copyInto(t264564, more8_109895); Value{t264564}; })}; invoke(t264560, NM(4094), SITE(172398), t264561, uint32_t(7)); }); });
}
}
}
}
Value see3_109886 = ({ const Value t264569 = ({ const Value t264567 = ({ Arr* t264565 = array(1); spread(t264565, ({ const Value t264566 = get(self, NM(4064), SITE(172399)); invoke(t264566, NM(1411), SITE(172400), nullptr, uint32_t(0)); })); Value{t264565}; }); ({ const Value t264568[] = {Value(function(w19039, "", 1, {}, 2))}; invoke(t264567, NM(70), SITE(172401), t264568, uint32_t(1)); }); }); ({ const Value t264570[] = {Value(function(w19040, "", 2, {}, 2))}; invoke(t264569, NM(78), SITE(172402), t264570, uint32_t(1)); }); }); Value kinds4_109887 = construct(global(NM(306), SITE(172403)), nullptr, uint32_t(0));
for (Walk t264571(see3_109886); t264571.next();) { Value d_109899 = t264571.now();
{
if (truthy(({ const bool t264574 = less(get(kinds4_109887, NM(111), SITE(172404)), Value(1.0), 1); t264574 ? Value(t264574) : ({ const Value t264572 = kinds4_109887; ({ const Value t264573[] = {get(d_109899, NM(152), SITE(172405))}; invoke(t264572, NM(84), SITE(172406), t264573, uint32_t(1)); }); }); }))) {
(void)({ const Value t264575 = S44_109884; ({ const Value t264576[] = {get(d_109899, NM(80), SITE(172407))}; invoke(t264575, NM(115), SITE(172408), t264576, uint32_t(1)); }); });
} else {
(void)({ const Value t264577 = kinds4_109887; ({ const Value t264578[] = {get(d_109899, NM(152), SITE(172409))}; invoke(t264577, NM(307), SITE(172410), t264578, uint32_t(1)); }); });
}
}
}
for (Walk t264579(({ const Value t264580 = get(self, NM(719), SITE(172411)); truthy(t264580) ? t264580 : Value(array()); })); t264579.next();) { Value i_109900 = t264579.now();
if ((equal(get(e_109883, NM(104), SITE(172412)), TX(49)) || equal(get(e_109883, NM(104), SITE(172413)), TX(56)))) {
(void)({ const Value t264581 = self; ({ const Value t264582[] = {add(TX(556), Value(double(i32(num(get(i_109900, NM(103), SITE(172414)))) | i32(0.0)))), TX(556), ({ const Value t264583[] = {get(self, NM(1911), SITE(172415)), get(i_109900, NM(103), SITE(172416)), get(i_109900, NM(101), SITE(172417))}; call(G.lim4_5343, undefined, t264583, uint32_t(3)); }), add(Value(30.0), ({ const Value t264584 = get(i_109900, NM(718), SITE(172418)); truthy(t264584) ? t264584 : Value(12.0); })), Value(84.0), Value((truthy(get(e_109883, NM(4072), SITE(172419))) ? 0.5 : 1.0))}; invoke(t264581, NM(4094), SITE(172420), t264582, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t264587 = ({ const Value t264585 = get(e_109883, NM(4070), SITE(172421)); ({ const Value t264586[] = {TX(496)}; invoke(t264585, NM(84), SITE(172422), t264586, uint32_t(1)); }); }); !truthy(t264587) ? t264587 : Value(equal(get(e_109883, NM(104), SITE(172423)), TX(56))); }))) {
(void)({ const Value t264588 = self; ({ const Value t264589[] = {TX(556), TX(556), ({ const Value t264591 = self; Value t264590 = get(t264591, NM(3063), SITE(172424)); if (t264590.none()) { t264590 = get(self, NM(1911), SITE(172426)); set(t264591, NM(3063), t264590, SITE(172425)); } t264590; }), Value(60.0), Value(86.0), Value((truthy(get(e_109883, NM(4072), SITE(172427))) ? 0.5 : 1.0))}; invoke(t264588, NM(4094), SITE(172428), t264589, uint32_t(6)); }); });
}
if (truthy(({ const bool t264595 = (equal(get(e_109883, NM(650), SITE(172429)), TX(600)) && equal(get(e_109883, NM(104), SITE(172430)), TX(49))); t264595 ? Value(t264595) : ({ const bool t264594 = equal(get(e_109883, NM(104), SITE(172431)), TX(47)); !t264594 ? Value(t264594) : ({ const Value t264592 = e_109883; ({ const Value t264593[] = {TX(646)}; invoke(t264592, NM(81), SITE(172432), t264593, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t264596 = self; ({ const Value t264597[] = {TX(14513), TX(14511), Value(((Jround((num(get(self, NM(1911), SITE(172433))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t264600 = ({ const Value t264598[] = {get(e_109883, NM(578), SITE(172434)), Value(3.0), Value(7.0)}; call(G.up4_5344, undefined, t264598, uint32_t(3)); }); (num(t264600) * double(less(({ const Value t264599[] = {Value(Jround((num(get(self, NM(1911), SITE(172435))) / 900.0))), Value(7.0)}; call(G.hash_268, undefined, t264599, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2606), {Value(8.0), Value(50.0)})}; invoke(t264596, NM(4094), SITE(172436), t264597, uint32_t(7)); }); });
}
for (Walk t264601(({ Arr* t264602 = array(1); spread(t264602, ({ const Value t264603 = get(self, NM(4064), SITE(172437)); invoke(t264603, NM(112), SITE(172438), nullptr, uint32_t(0)); })); Value{t264602}; })); t264601.next();) { Value id_109901 = t264601.now();
if (!truthy(({ const Value t264604 = S44_109884; ({ const Value t264605[] = {id_109901}; invoke(t264604, NM(84), SITE(172439), t264605, uint32_t(1)); }); }))) {
(void)({ const Value t264606 = get(self, NM(4064), SITE(172440)); ({ const Value t264607[] = {id_109901}; invoke(t264606, NM(115), SITE(172441), t264607, uint32_t(1)); }); });
}
}
(void)({ const Value t264622 = ({ const Value t264620 = ({ const Value t264618 = ({ const Value t264616 = ({ const Value t264614 = ({ const Value t264612 = ({ const Value t264610 = ({ const Value t264609 = ({ Value t264608 = G.CARPET_5351; element(t264608, get(e_109883, NM(104), SITE(172442))); }); truthy(t264609) ? t264609 : Value(array()); }); ({ const Value t264611[] = {Value(function(w19041, "", 1, {self}, 2))}; invoke(t264610, NM(70), SITE(172443), t264611, uint32_t(1)); }); }); ({ const Value t264613[] = {Value(function(w19042, "", 1, {e_109883}, 2))}; invoke(t264612, NM(16), SITE(172444), t264613, uint32_t(1)); }); }); ({ const Value t264615[] = {Value(function(w19043, "", 1, {}, 2))}; invoke(t264614, NM(70), SITE(172445), t264615, uint32_t(1)); }); }); ({ const Value t264617[] = {Value(function(w19044, "", 2, {}, 2))}; invoke(t264616, NM(78), SITE(172446), t264617, uint32_t(1)); }); }); ({ const Value t264619[] = {Value(0.0), Value(2.0)}; invoke(t264618, NM(74), SITE(172447), t264619, uint32_t(2)); }); }); ({ const Value t264621[] = {Value(function(w19045, "", 1, {}, 2))}; invoke(t264620, NM(16), SITE(172448), t264621, uint32_t(1)); }); }); set(self, NM(4065), t264622, SITE(172449)); t264622; });
return undefined;
}
// cue 160662
Value w19060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109952 = c[0]; Value dB_109953 = c[1]; Value radio3_109954 = c[2]; 
return ({ const Value t264780 = self; ({ const Value t264781[] = {k_109952, Value(0.0), dB_109953, made(SHAPE(2614), {radio3_109954, Value(1.0)})}; invoke(t264780, NM(4020), SITE(172621), t264781, uint32_t(4)); }); });
}
// busy 162197
Value w19254(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t267198 = ({ const Value t267197 = global(NM(218), SITE(174831)); invoke(t267197, NM(219), SITE(174832), nullptr, uint32_t(0)); }); less(t267198, get(self, NM(1142), SITE(174833)), 0); }));
}
// function 162447
Value w19307(const Call& c) { (void)c;   const Value d_110809 = c.fn->held_()[0];  Value n3_110810 = c[0]; Value q2_110811 = c[1]; 
return Value((((num(n3_110810) * num(element(get(d_110809, NM(0), SITE(175144)), q2_110811))) * M_PI) / 30000.0));
}
// function 164245
Value w19473(const Call& c) { (void)c;     Value p_111817 = c[0]; Value q2_111818 = c[1]; 
return Value(({ Value t270402 = get(p_111817, NM(493), SITE(177539)); (num(t270402) - num(get(q2_111818, NM(493), SITE(177540)))); }));
}
// yo 164318
Value f19484(double o_111883, Value far8_111863, double y02_111859, Value near15_111862) { 
return ((o_111883 < (-3.7)) ? add(far8_111863, Value((((o_111883 + 3.7) * (num(far8_111863) - y02_111859)) / 3.25))) : add(near15_111862, Value(((o_111883 * (num(near15_111862) - num(far8_111863))) / 3.7))));
}
// sweep 164560
Value w19518(const Call& c) { Globals& G = *now_; (void)c;     Value x_112018 = c[0]; Value q2_112019 = c[1]; Value X_112020 = c[2]; Value y_112021 = c[3]; Value z_112022 = c[4]; Value grey2_112023 = c[5]; Value t270692 = c[6]; if (t270692.undef()) t270692 = Value(1.0); Value draw5_112024 = t270692; 
double u_112025 = (num(z_112022) * 0.62); double a2_112027 = (num(z_112022) * 1.12); double gap3_112028 = Jmax(6.0, (num(z_112022) * 0.28)); Value n3_112029 = f19519(get(q2_112019, NM(4), SITE(177747)), z_112022, 600.0, x_112018); Value nu_112030 = f19519((truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? TX(2921) : TX(762)), Value(u_112025), 500.0, x_112018); Value n22_112031 = (truthy(get(q2_112019, NM(760), SITE(177748))) ? f19519(TX(2914), z_112022, 600.0, x_112018) : Value(0.0)); Value W9_112032 = ({ Value t270694 = add(add(add(Value((a2_112027 + gap3_112028)), n3_112029), Value(3.0)), nu_112030); add(t270694, (truthy(get(q2_112019, NM(760), SITE(177750))) ? ({ Value t270693 = add(add(Value((num(z_112022) * 0.5)), n22_112031), Value(3.0)); add(t270693, f19519(get(q2_112019, NM(2064), SITE(177749)), Value(u_112025), 500.0, x_112018)); }) : Value(0.0))); });
if (!truthy(draw5_112024)) {
return W9_112032;
}
Value c2_112033 = ({ const Value t270695 = get(q2_112019, NM(186), SITE(177751)); truthy(t270695) ? t270695 : get(G.C_30, NM(39), SITE(177752)); }); Value g_112034 = ({ const Value t270696 = get(q2_112019, NM(186), SITE(177753)); truthy(t270696) ? t270696 : grey2_112023; });
if (!truthy(get(q2_112019, NM(271), SITE(177754)))) {
{
(void)({ Value t270698 = get(q2_112019, NM(174), SITE(177755)); Value t270699 = ({ const Value t270697[] = {Value((num(z_112022) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t270697, uint32_t(2)); }); f4(x_112018, t270698, X_112020, y_112021, t270699, get(G.C_30, NM(39), SITE(177756)), TX(13)); });
(void)({ const Value t270700[] = {x_112018, get(q2_112019, NM(125), SITE(177757)), add(add(X_112020, ({ Value t270701 = get(q2_112019, NM(174), SITE(177758)); f19519(t270701, Value((num(z_112022) * 0.8)), 600.0, x_112018); })), Value(3.0)), y_112021, Value(u_112025), grey2_112023}; call(G.label_60, undefined, t270700, uint32_t(6)); });
return W9_112032;
}
}
(void)({ const Value t270702[] = {x_112018, X_112020, add(y_112021, Value(1.0)), Value(a2_112027), get(q2_112019, NM(271), SITE(177759)), get(q2_112019, NM(2061), SITE(177760)), c2_112033}; call(G.turn6_5445, undefined, t270702, uint32_t(7)); });
Value p_112035 = add(add(X_112020, Value(a2_112027)), Value(gap3_112028));
if (truthy(get(q2_112019, NM(125), SITE(177761)))) {
{
(void)({ Value t270704 = get(q2_112019, NM(174), SITE(177762)); Value t270705 = add(p_112035, n3_112029); f4(x_112018, t270704, t270705, y_112021, ({ const Value t270703[] = {z_112022, Value(600.0)}; call(G.F_31, undefined, t270703, uint32_t(2)); }), c2_112033, undefined); });
(void)({ const Value t270706[] = {x_112018, get(q2_112019, NM(125), SITE(177763)), add(add(p_112035, n3_112029), Value(3.0)), y_112021, Value(u_112025), g_112034}; call(G.label_60, undefined, t270706, uint32_t(6)); });
}
} else {
(void)({ Value t270708 = get(q2_112019, NM(174), SITE(177764)); Value t270709 = p_112035; f4(x_112018, t270708, t270709, y_112021, ({ const Value t270707[] = {z_112022, Value(600.0)}; call(G.F_31, undefined, t270707, uint32_t(2)); }), c2_112033, TX(13)); });
}
if (truthy(get(q2_112019, NM(2063), SITE(177765)))) {
{
(void)(p_112035 = ({ Value t270711 = p_112035; add(t270711, ({ Value t270710 = add(add(n3_112029, Value(3.0)), nu_112030); add(t270710, Value((num(z_112022) * 0.5))); })); }));
(void)({ Value t270713 = get(q2_112019, NM(2063), SITE(177766)); Value t270714 = add(p_112035, n22_112031); f4(x_112018, t270713, t270714, y_112021, ({ const Value t270712[] = {z_112022, Value(600.0)}; call(G.F_31, undefined, t270712, uint32_t(2)); }), c2_112033, undefined); });
(void)({ const Value t270715[] = {x_112018, get(q2_112019, NM(2064), SITE(177767)), add(add(p_112035, n22_112031), Value(3.0)), y_112021, Value(u_112025), g_112034}; call(G.label_60, undefined, t270715, uint32_t(6)); });
}
}
return W9_112032;
}
// function 166686
Value w19674(const Call& c) { (void)c;   const Value door5_112759 = c.fn->held_()[0]; const Value q2_112768 = c.fn->held_()[1];  Value a2_112770 = c[0]; Value i_112771 = c[1]; 
return add(a2_112770, Value((equal(i_112771, door5_112759) ? 0.0 : (truthy(({ const Value t273248 = ({ const Value t273245 = ({ const Value t273242 = regex(TX(14679), ""); ({ const Value t273243[] = {get(i_112771, NM(83), SITE(180263))}; invoke(t273242, NM(72), SITE(180264), t273243, uint32_t(1)); }); }); !truthy(t273245) ? t273245 : Value(({ Value t273244 = get(i_112771, NM(103), SITE(180265)); less(t273244, add(q2_112768, Value(60.0)), 0); })); }); !truthy(t273248) ? t273248 : Value(({ Value t273247 = ({ const Value t273246 = get(i_112771, NM(101), SITE(180266)); !t273246.none() ? t273246 : get(i_112771, NM(103), SITE(180267)); }); less(t273247, Value((num(q2_112768) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t273241 = ({ const Value t273239 = ({ const Value t273236 = regex(TX(14678), ""); ({ const Value t273237[] = {get(i_112771, NM(83), SITE(180259))}; invoke(t273236, NM(72), SITE(180260), t273237, uint32_t(1)); }); }); !truthy(t273239) ? t273239 : Value(({ Value t273238 = get(i_112771, NM(103), SITE(180261)); less(t273238, Value((num(q2_112768) - 80.0)), 1); })); }); !truthy(t273241) ? t273241 : Value(({ Value t273240 = get(i_112771, NM(103), SITE(180262)); less(t273240, add(q2_112768, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// put 166718
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_112775 = c[0]; Value v_112776 = c[1]; 
if (truthy(({ const bool t273272 = equal(k_112775, TX(14680)); !t273272 ? Value(t273272) : get(self, NM(500), SITE(180298)); }))) {
{
Value a2_112777 = ({ const Value t273274 = ({ Value t273273 = G.SHARE3_5542; element(t273273, get(get(self, NM(76), SITE(180299)), NM(827), SITE(180300))); }); !t273274.none() ? t273274 : Value(0.85); }); Value b_112778 = ({ const Value t273275 = element(G.SHARE3_5542, v_112776); !t273275.none() ? t273275 : Value(0.85); });
if (less(b_112778, a2_112777, 0)) {
(void)({ const Value t273277 = get(({ const Value t273276[] = {get(self, NM(500), SITE(180301))}; call(G.liveOf_2669, undefined, t273276, uint32_t(1)); }), NM(827), SITE(180302)); ({ const Value t273278[] = {Value((num(b_112778) / num(a2_112777)))}; invoke(t273277, NM(162), SITE(180303), t273278, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t273279 = (equal(k_112775, TX(1968)) && !equal(v_112776, get(get(self, NM(76), SITE(180304)), NM(104), SITE(180305)))); !t273279 ? Value(t273279) : get(self, NM(500), SITE(180306)); }))) {
(void)({ const Value t273280 = self; ({ const Value t273281[] = {Value(true)}; invoke(t273280, NM(35), SITE(180307), t273281, uint32_t(1)); }); });
}
(void)({ const Value t273282 = v_112776; put(get(self, NM(76), SITE(180308)), k_112775, t273282); t273282; });
if (truthy(({ const Value t273285 = get(self, NM(715), SITE(180309)); !truthy(t273285) ? t273285 : Value(!truthy(({ const Value t273283 = listed({TX(1968), TX(14309), TX(14675), TX(14676)}); ({ const Value t273284[] = {k_112775}; invoke(t273283, NM(443), SITE(180310), t273284, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273286 = v_112776; put(get(get(self, NM(715), SITE(180311)), NM(76), SITE(180312)), k_112775, t273286); t273286; });
}
(void)({ const Value t273287 = get(get(self, NM(3849), SITE(180313)), NM(1637), SITE(180314)); ({ const Value t273288[] = {TX(14673), get(self, NM(76), SITE(180315))}; invoke(t273287, NM(76), SITE(180316), t273288, uint32_t(2)); }); });
if (isIn(k_112775, G.TOUR_5541)) {
(void)({ const Value t273289 = null; set(self, NM(158), t273289, SITE(180317)); t273289; });
}
if (equal(k_112775, TX(14309))) {
{
Value go4_112779 = ({ const Value t273295 = ({ const Value t273294 = ({ const Value t273293 = get(self, NM(1849), SITE(180318)); !truthy(t273293) ? t273293 : ({ Value t273291; t273291 = ({ const Value t273292 = get(self, NM(1595), SITE(180319)); if (t273292.none()) goto L273290; get(t273292, NM(1502), SITE(180320)); }); L273290: t273291; }); }); !truthy(t273294) ? t273294 : get(self, NM(500), SITE(180321)); }); !truthy(t273295) ? t273295 : Value(!looseEqual(get(self, NM(488), SITE(180322)), null)); });
(void)({ const Value t273296 = null; set(self, NM(1222), t273296, SITE(180323)); t273296; });
if (truthy(go4_112779)) {
{
Value h4_112780 = get(self, NM(488), SITE(180324));
(void)({ const Value t273301 = made(SHAPE(2728), {Value(Jmod((Jmod(num(h4_112780), 24.0) + 24.0), 24.0)), ({ Value t273300 = ({ const Value t273297 = self; invoke(t273297, NM(1139), SITE(180325), nullptr, uint32_t(0)); }); add(t273300, Value((num(({ const Value t273299 = add(({ const Value t273298 = get(self, NM(4196), SITE(180326)); truthy(t273298) ? t273298 : Value(0.0); }), Value(1.0)); set(self, NM(4196), t273299, SITE(180327)); t273299; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1222), t273301, SITE(180328)); t273301; });
}
} else {
(void)({ const Value t273302 = null; set(self, NM(488), t273302, SITE(180329)); t273302; });
}
}
}
if (equal(k_112775, TX(14675))) {
{
(void)({ Value t273304; t273304 = ({ const Value t273305 = get(self, NM(2462), SITE(180330)); if (t273305.none()) goto L273303; ({ const Value t273306[] = {v_112776}; invoke(t273305, NM(716), SITE(180331), t273306, uint32_t(1)); }); }); L273303: t273304; });
(void)({ const Value t273307 = self; invoke(t273307, NM(1331), SITE(180332), nullptr, uint32_t(0)); });
if ((equal(v_112776, Value(G.LIVE2_2338)) && !truthy(get(get(self, NM(76), SITE(180333)), NM(488), SITE(180334))))) {
(void)({ const Value t273308 = null; set(self, NM(488), t273308, SITE(180335)); t273308; });
}
}
}
if (isIn(k_112775, G.OWN4_2341)) {
(void)({ Value t273310; t273310 = ({ const Value t273311 = get(self, NM(2462), SITE(180336)); if (t273311.none()) goto L273309; ({ const Value t273312[] = {get(self, NM(76), SITE(180337))}; invoke(t273311, NM(1891), SITE(180338), t273312, uint32_t(1)); }); }); L273309: t273310; });
}
if (equal(k_112775, TX(14676))) {
{
(void)({ const Value t273313 = ({ 0.0; undefined; }); set(self, NM(1115), t273313, SITE(180339)); t273313; });
(void)({ const Value t273314 = null; set(self, NM(500), t273314, SITE(180340)); t273314; });
}
}
if (equal(k_112775, TX(1968))) {
{
if (!truthy(element(G.LANDS2_4129, v_112776))) {
(void)({ const double t273315 = 0.0; set(get(self, NM(76), SITE(180341)), NM(104), Value(t273315), SITE(180342)); t273315; });
}
(void)({ const Value t273318 = ({ const Value t273317 = ({ Value t273316 = get(self, NM(1308), SITE(180343)); element(t273316, get(self, NM(80), SITE(180344))); }); truthy(t273317) ? t273317 : Value(object()); }); set(self, NM(400), t273318, SITE(180345)); t273318; });
(void)({ const Value t273320 = ({ const Value t273319 = get(get(self, NM(400), SITE(180346)), NM(103), SITE(180347)); !t273319.none() ? t273319 : Value(1200.0); }); set(self, NM(1911), t273320, SITE(180348)); t273320; });
(void)({ const Value t273322 = ({ const Value t273321 = get(get(self, NM(400), SITE(180349)), NM(2591), SITE(180350)); !t273321.none() ? t273321 : Value(0.0); }); set(self, NM(2591), t273322, SITE(180351)); t273322; });
(void)({ const Value t273323 = null; set(self, NM(500), t273323, SITE(180352)); t273323; });
(void)({ const Value t273324 = null; set(self, NM(488), t273324, SITE(180353)); t273324; });
(void)({ const Value t273325 = null; set(self, NM(1222), t273325, SITE(180354)); t273325; });
(void)({ const Value t273326 = self; ({ const Value t273327[] = {Value(true)}; invoke(t273326, NM(35), SITE(180355), t273327, uint32_t(1)); }); });
}
}
return undefined;
}
// constructor 168167
Value w19822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113389 = c[0]; 
Value b_113390 = ({ const Value t275610 = (instanceOf(bytes_113389, global(NM(77), SITE(183146))) ? bytes_113389 : ({ const Value t275609[] = {bytes_113389}; construct(global(NM(77), SITE(183145)), t275609, uint32_t(1)); })); set(self, NM(129), t275610, SITE(183147)); t275610; }); Value Q6_113392 = Value(array()); Value dc_113393 = Value(array()); Value ac_113394 = Value(array());
(void)({ const double t275612 = ({ const double t275611 = 0.0; set(self, NM(140), Value(t275611), SITE(183148)); t275611; }); set(self, NM(4), Value(t275612), SITE(183149)); t275612; });
(void)({ const Value t275613 = Value(array()); set(self, NM(1945), t275613, SITE(183150)); t275613; });
(void)({ const double t275614 = 0.0; set(self, NM(1494), Value(t275614), SITE(183151)); t275614; });
(void)({ const double t275615 = 0.0; set(self, NM(49), Value(t275615), SITE(183152)); t275615; });
double p_113395 = 2.0; bool there2_113396 = false;
if (!(f19823(0.0, b_113390) == 65496.0)) {
throw Thrown{({ const Value t275616[] = {TX(14768)}; construct(global(NM(1611), SITE(183153)), t275616, uint32_t(1)); })};
}
while (!there2_113396) {
{
if ((({ double t275617 = (p_113395 + 4.0); less(Value(t275617), lengthOf(b_113390, SITE(183154)), 1); }) || !equal(element(b_113390, p_113395), Value(255.0)))) {
throw Thrown{({ const Value t275618[] = {TX(14769)}; construct(global(NM(1611), SITE(183155)), t275618, uint32_t(1)); })};
}
Value m3_113401 = element(b_113390, (p_113395 + 1.0)); double end2_113402 = ({ double t275619 = (p_113395 + 2.0); (t275619 + f19823((p_113395 + 2.0), b_113390)); });
Box* i_113403 = box(Value((p_113395 + 4.0)));
if (equal(m3_113401, Value(219.0))) {
while (less(i_113403->v, Value(end2_113402), 0)) {
{
double wide4_113404 = double(i32(num(element(b_113390, i_113403->v))) >> (u32(4.0) & 31)); double id_113405 = double(i32(num(element(b_113390, i_113403->v))) & i32(15.0)); Value t_113406 = ({ const Value t275620[] = {Value(64.0)}; construct(global(NM(205), SITE(183156)), t275620, uint32_t(1)); });
(i_113403->v = Value((num(i_113403->v) + 1.0)));
{ double k_113407 = 0.0;
for (; (k_113407 < 64.0); (k_113407 = (k_113407 + 1.0))) {
{
Value z_113408 = ({ Value t275622 = G.ZIG_5561; element(t275622, k_113407); }); Value v_113409 = (truthy(wide4_113404) ? Value(f19823(num(i_113403->v), b_113390)) : element(b_113390, i_113403->v));
(void)(i_113403->v = add(i_113403->v, Value((truthy(wide4_113404) ? 2.0 : 1.0))));
(void)({ const double t275626 = (({ double t275625 = (num(v_113409) * num(({ Value t275623 = G.AAN_5562; element(t275623, double(i32(num(z_113408)) >> (u32(3.0) & 31))); }))); (t275625 * num(({ Value t275624 = G.AAN_5562; element(t275624, double(i32(num(z_113408)) & i32(7.0))); }))); }) / 8.0); put(t_113406, z_113408, Value(t275626)); t275626; });
}
} }
(void)({ const Value t275627 = t_113406; put(Q6_113392, Value(id_113405), t275627); t275627; });
}
}
} else {
if (equal(m3_113401, Value(196.0))) {
while (less(i_113403->v, Value(end2_113402), 0)) {
{
double kind3_113410 = double(i32(num(element(b_113390, i_113403->v))) >> (u32(4.0) & 31)); double id_113411 = double(i32(num(element(b_113390, i_113403->v))) & i32(15.0)); Value counts_113412 = Value(array()); Value vals_113413 = Value(array());
(i_113403->v = Value((num(i_113403->v) + 1.0)));
Value n3_113414 = Value(0.0);
{ double k_113415 = 0.0;
for (; (k_113415 < 16.0); (k_113415 = (k_113415 + 1.0))) {
{
(void)({ const Value t275629 = counts_113412; ({ const Value t275630[] = {element(b_113390, i_113403->v)}; invoke(t275629, NM(2), SITE(183157), t275630, uint32_t(1)); }); });
(void)(n3_113414 = ({ Value t275631 = n3_113414; add(t275631, element(b_113390, i_113403->v)); }));
(i_113403->v = Value((num(i_113403->v) + 1.0)));
}
} }
{ double k_113416 = 0.0;
for (; ({ double t275633 = k_113416; less(Value(t275633), n3_113414, 0); }); (k_113416 = (k_113416 + 1.0))) {
{
(void)({ const Value t275634 = vals_113413; ({ const Value t275635[] = {element(b_113390, i_113403->v)}; invoke(t275634, NM(2), SITE(183158), t275635, uint32_t(1)); }); });
(i_113403->v = Value((num(i_113403->v) + 1.0)));
}
} }
(void)({ const Value t275636 = f5523(counts_113412, vals_113413); put((truthy(kind3_113410) ? ac_113394 : dc_113393), Value(id_113411), t275636); t275636; });
}
}
} else {
if ((equal(m3_113401, Value(192.0)) || equal(m3_113401, Value(193.0)))) {
{
(void)({ const double t275637 = f19823(num(add(i_113403->v, Value(1.0))), b_113390); set(self, NM(140), Value(t275637), SITE(183159)); t275637; });
(void)({ const double t275638 = f19823(num(add(i_113403->v, Value(3.0))), b_113390); set(self, NM(4), Value(t275638), SITE(183160)); t275638; });
{ double k_113417 = 0.0;
for (; ({ double t275640 = k_113417; less(Value(t275640), element(b_113390, add(i_113403->v, Value(5.0))), 0); }); (k_113417 = (k_113417 + 1.0))) {
{
double a2_113418 = num(({ Value t275641 = add(i_113403->v, Value(6.0)); add(t275641, Value((k_113417 * 3.0))); }));
(void)({ const Value t275642 = get(self, NM(1945), SITE(183161)); ({ const Value t275643[] = {made(SHAPE(2766), {element(b_113390, a2_113418), Value(double(i32(num(element(b_113390, (a2_113418 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113390, (a2_113418 + 1.0)))) & i32(15.0))), element(Q6_113392, element(b_113390, (a2_113418 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t275642, NM(2), SITE(183162), t275643, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_113401, Value(221.0))) {
{
if (truthy(f19823(num(i_113403->v), b_113390))) {
throw Thrown{({ const Value t275644[] = {TX(14770)}; construct(global(NM(1611), SITE(183163)), t275644, uint32_t(1)); })};
}
}
} else {
if (equal(m3_113401, Value(218.0))) {
{
{ Box* k_113419 = box(Value(0.0));
for (bool t275645 = false;; t275645 = true) { if (t275645) { k_113419 = box(k_113419->v); (k_113419->v = Value((num(k_113419->v) + 1.0)));
 } if (!({ Value t275646 = k_113419->v; less(t275646, element(b_113390, i_113403->v), 0); })) break;
{
Value c3_113420 = ({ const Value t275647 = get(self, NM(1945), SITE(183164)); ({ const Value t275648[] = {Value(function(w19824, "", 1, {b_113390, Value(reinterpret_cast<uint64_t>(i_113403), 0), Value(reinterpret_cast<uint64_t>(k_113419), 0)}, 2))}; invoke(t275647, NM(208), SITE(183165), t275648, uint32_t(1)); }); }); Value t_113421 = element(b_113390, ({ Value t275649 = add(i_113403->v, Value(2.0)); add(t275649, Value((num(k_113419->v) * 2.0))); }));
(void)({ const Value t275650 = element(dc_113393, double(i32(num(t_113421)) >> (u32(4.0) & 31))); set(c3_113420, NM(4253), t275650, SITE(183166)); t275650; });
(void)({ const Value t275651 = element(ac_113394, double(i32(num(t_113421)) & i32(15.0))); set(c3_113420, NM(3154), t275651, SITE(183167)); t275651; });
}
} }
(void)(there2_113396 = true);
}
} else {
if ((less(m3_113401, Value(193.0), 1) && less(m3_113401, Value(208.0), 0))) {
throw Thrown{({ const Value t275652[] = {TX(14771)}; construct(global(NM(1611), SITE(183168)), t275652, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_113395 = end2_113402);
}
}
(void)({ const double t275653 = p_113395; set(self, NM(124), Value(t275653), SITE(183169)); t275653; });
(void)({ const double t275654 = 0.0; set(self, NM(3241), Value(t275654), SITE(183170)); t275654; });
(void)({ const double t275655 = 0.0; set(self, NM(126), Value(t275655), SITE(183171)); t275655; });
Value c2_113397 = get(self, NM(1945), SITE(183172)); double H7_113398 = num(({ const Value t275660 = ({ const Value t275656 = global(NM(14), SITE(183173)); ({ Arr* t275657 = array(1); spread(t275657, ({ const Value t275658 = c2_113397; ({ const Value t275659[] = {Value(function(w19825, "", 1, {}, 2))}; invoke(t275658, NM(16), SITE(183174), t275659, uint32_t(1)); }); })); const Value t275657r = invoke(t275656, NM(130), SITE(183175), t275657->a, uint32_t(t275657->n)); keep(t275657); t275657r; }); }); set(self, NM(542), t275660, SITE(183176)); t275660; })); double V5_113399 = num(({ const Value t275665 = ({ const Value t275661 = global(NM(14), SITE(183177)); ({ Arr* t275662 = array(1); spread(t275662, ({ const Value t275663 = c2_113397; ({ const Value t275664[] = {Value(function(w19826, "", 1, {}, 2))}; invoke(t275663, NM(16), SITE(183178), t275664, uint32_t(1)); }); })); const Value t275662r = invoke(t275661, NM(130), SITE(183179), t275662->a, uint32_t(t275662->n)); keep(t275662); t275662r; }); }); set(self, NM(789), t275665, SITE(183180)); t275665; }));
if (((!truthy(get(self, NM(4), SITE(183181))) || !truthy(get(self, NM(140), SITE(183182)))) || (!equal(lengthOf(c2_113397, SITE(183183)), Value(3.0)) && !equal(lengthOf(c2_113397, SITE(183184)), Value(1.0))))) {
throw Thrown{({ const Value t275666[] = {TX(14772)}; construct(global(NM(1611), SITE(183185)), t275666, uint32_t(1)); })};
}
(void)({ const double t275667 = std::ceil((num(get(self, NM(4), SITE(183186))) / (8.0 * H7_113398))); set(self, NM(497), Value(t275667), SITE(183187)); t275667; });
(void)({ const double t275668 = std::ceil((num(get(self, NM(140), SITE(183188))) / (8.0 * V5_113399))); set(self, NM(993), Value(t275668), SITE(183189)); t275668; });
for (Walk t275669(c2_113397); t275669.next();) { Value q2_113425 = t275669.now();
{
(void)({ const double t275671 = (({ Value t275670 = get(self, NM(497), SITE(183190)); (num(t275670) * num(get(q2_113425, NM(140), SITE(183191)))); }) * 8.0); set(q2_113425, NM(1203), Value(t275671), SITE(183192)); t275671; });
(void)({ const Value t275675 = ({ const Value t275672[] = {Value((({ double t275674 = ({ Value t275673 = get(q2_113425, NM(1203), SITE(183193)); (num(t275673) * num(get(self, NM(993), SITE(183194)))); }); (t275674 * num(get(q2_113425, NM(296), SITE(183195)))); }) * 8.0))}; construct(global(NM(77), SITE(183196)), t275672, uint32_t(1)); }); set(q2_113425, NM(185), t275675, SITE(183197)); t275675; });
}
}
(void)({ const Value t275678 = ({ const Value t275676[] = {Value((({ Value t275677 = get(self, NM(4), SITE(183198)); (num(t275677) * num(get(self, NM(140), SITE(183199)))); }) * 4.0))}; construct(global(NM(241), SITE(183200)), t275676, uint32_t(1)); }); set(self, NM(235), t275678, SITE(183201)); t275678; });
(void)({ const Value t275680 = ({ const Value t275679[] = {Value(64.0)}; construct(global(NM(205), SITE(183202)), t275679, uint32_t(1)); }); set(self, NM(1147), t275680, SITE(183203)); t275680; });
(void)({ const Value t275682 = ({ const Value t275681[] = {get(self, NM(4), SITE(183204))}; construct(global(NM(1403), SITE(183205)), t275681, uint32_t(1)); }); set(self, NM(1272), t275682, SITE(183206)); t275682; });
(void)({ const Value t275684 = ({ const Value t275683[] = {get(self, NM(4), SITE(183207))}; construct(global(NM(1403), SITE(183208)), t275683, uint32_t(1)); }); set(self, NM(1761), t275684, SITE(183209)); t275684; });
return self;
}
// band7 168732
Value f19886(double a2_113677, double b_113678, Value col_113679, Value x_113639, Value ZS_113661, double vx_113646, double eye5_113658, double bend4_113654, double K2_113656, double hy2_113647, double high4_113652) { 
(void)({ const Value t276365 = col_113679; set(x_113639, NM(27), t276365, SITE(183838)); t276365; });
(void)({ const Value t276366 = x_113639; invoke(t276366, NM(119), SITE(183839), nullptr, uint32_t(0)); });
{ double i_113680 = 0.0;
for (; ({ double t276368 = i_113680; less(Value(t276368), lengthOf(ZS_113661, SITE(183840)), 0); }); (i_113680 = (i_113680 + 1.0))) {
if (truthy(i_113680)) { (void)({ const Value t276369 = x_113639; ({ const Value t276370[] = {Value(f19884(a2_113677, element(ZS_113661, i_113680), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(element(ZS_113661, i_113680), hy2_113647, high4_113652, K2_113656))}; invoke(t276369, NM(276), SITE(183841), t276370, uint32_t(2)); }); });
 } else { (void)({ const Value t276371 = x_113639; ({ const Value t276372[] = {Value(f19884(a2_113677, element(ZS_113661, i_113680), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(element(ZS_113661, i_113680), hy2_113647, high4_113652, K2_113656))}; invoke(t276371, NM(326), SITE(183842), t276372, uint32_t(2)); }); });
 }
} }
{ double i_113681 = (num(lengthOf(ZS_113661, SITE(183843))) - 1.0);
for (; (i_113681 >= 0.0); (i_113681 = (i_113681 - 1.0))) {
(void)({ const Value t276374 = x_113639; ({ const Value t276375[] = {Value(f19884(b_113678, element(ZS_113661, i_113681), vx_113646, eye5_113658, bend4_113654, K2_113656)), Value(f19885(element(ZS_113661, i_113681), hy2_113647, high4_113652, K2_113656))}; invoke(t276374, NM(276), SITE(183844), t276375, uint32_t(2)); }); });
} }
(void)({ const Value t276376 = x_113639; invoke(t276376, NM(204), SITE(183845), nullptr, uint32_t(0)); });
return undefined;
}
// function 169083
Value w19924(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_113827 = c.fn->held_()[0]; const Value p_113825 = c.fn->held_()[1];  Value q2_113834 = c[0]; 
return (truthy(({ const Value t276804 = get(get(self, NM(3575), SITE(184174)), NM(220), SITE(184175)); ({ const Value t276805[] = {q2_113834}; invoke(t276804, NM(84), SITE(184176), t276805, uint32_t(1)); }); })) ? ({ Value t276800 = get(self, NM(4264), SITE(184171)); element(t276800, ({ const Value t276798 = q2_113834; ({ const Value t276799[] = {Value(1.0)}; invoke(t276798, NM(74), SITE(184172), t276799, uint32_t(1)); }); })); }) : Value((f19922(q2_113834, p_113825) && ({ Value t276803 = ({ const Value t276801 = self; ({ const Value t276802[] = {p_113825, q2_113834}; invoke(t276801, NM(1750), SITE(184173), t276802, uint32_t(2)); }); }); less(t276803, Value(G.ON2_5595), 1); }))));
}
// function 170070
Value w19988(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114144 = c.fn->held_()[0];  Value p2_114159 = c[0]; 
return ({ const Value t277919[] = {p2_114159, X_114144}; construct(G.Fed_5627, t277919, uint32_t(2)); });
}
// bump 170196
Value w20006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_114199 = c[0]; 
Value m3_114200 = get(self, NM(1062), SITE(185449));
if (truthy(({ const Value t278007 = ({ const Value t278006 = get(m3_114200, NM(143), SITE(185450)); truthy(t278006) ? t278006 : Value(!equal(get(get(self, NM(219), SITE(185451)), NM(1912), SITE(185452)), TX(2896))); }); truthy(t278007) ? t278007 : Value(less(Value(std::fabs(num(dv3_114199))), get(self, NM(735), SITE(185453)), 0)); }))) {
return undefined;
}
if (({ Value t278008 = G.WALL6_5195; f5430(m3_114200, t278008, Value(std::fabs(num(dv3_114199))), get(self, NM(3877), SITE(185454))); })) {
({ const Value t278009 = get(self, NM(1070), SITE(185455)); const Value t278011 = get(t278009, NM(126), SITE(185456)); const double t278012 = (num(t278011) + 1.0); set(t278009, NM(126), Value(t278012), SITE(185457)); t278012; });
}
return undefined;
}
// tease 171278
Value w20099(const Call& c) { (void)c;      
return TX(15147);
}
// log 171320
Value w20111(const Call& c) { (void)c;      
return TX(15201);
}
// only 171418
Value w20140(const Call& c) { Globals& G = *now_; (void)c;     Value x_114427 = c[0]; 
return ({ const Value t278485 = ({ const Value t278484[] = {x_114427}; call(G.know_5667, undefined, t278484, uint32_t(1)); }); !truthy(t278485) ? t278485 : Value(equal(get(get(x_114427, NM(550), SITE(186068)), NM(4302), SITE(186069)), TX(2651))); });
}
// ask 171561
Value w20190(const Call& c) { Globals& G = *now_; (void)c;     Value x_114466 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278516[] = {x_114466}; call(G.know_5667, undefined, t278516, uint32_t(1)); })) ? listed({TX(3231), TX(15502), glue({({ const Value t278515[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278515, uint32_t(1)); }), TX(2883)})}) : listed({TX(15503), TX(15504), TX(15505)})), listed({TX(2650), TX(15506), TX(15507)})})});
}
// function 171934
Value w20289(const Call& c) { (void)c;     Value x_114568 = c[0]; 
return Value(equal(get(get(x_114568, NM(116), SITE(186286)), NM(2195), SITE(186287)), TX(3233)));
}
// shiftPay 172847
Value w20423(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114804 = c[0]; 
return Value(({ double t278944 = G.SHIFT_5766; (t278944 + (5.0 * Jround((num(get(s2_114804, NM(91), SITE(186557))) * 0.3)))); }));
}
// wayOf 173005
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value km_114879 = c[0]; 
return Value(Jmax(num(km_114879), ({ double t279114 = G.EVENINGKM_5857; Jmin(t279114, (num(km_114879) * G.STAND3_5858)); })));
}
// wet5 173214
Value w20474(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114890 = c[0]; 
return ({ const bool t279136 = equal(get(q2_114890, NM(152), SITE(186673)), TX(772)); t279136 ? Value(t279136) : ({ const Value t279134 = G.OPEN6_5869; ({ const Value t279135[] = {get(q2_114890, NM(495), SITE(186674))}; invoke(t279134, NM(443), SITE(186675), t279135, uint32_t(1)); }); }); });
}
// function 173216
Value w20475(const Call& c) { (void)c;     Value q2_114891 = c[0]; 
return Value((!equal(get(q2_114891, NM(152), SITE(186676)), TX(772)) && !equal(get(q2_114891, NM(152), SITE(186677)), TX(3355))));
}
// function 173402
Value w20552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114970 = c.fn->held_()[0];  Value c2_114971 = c[0]; 
return ({ const Value t279260[] = {s2_114970, c2_114971}; call(G.fit2_5886, undefined, t279260, uint32_t(2)); });
}
// tyrePrice 174331
Value w20695(const Call& c) { Globals& G = *now_; (void)c;     Value i_115291 = c[0]; Value k_115292 = c[1]; Value wide4_115293 = c[2]; 
return ({ const Value t280512[] = {Value(({ double t280516 = ({ double t280515 = ({ Value t280513 = get(element(G.CARS6_5718, i_115291), NM(979), SITE(187745)); (num(t280513) * num(get(element(G.TYRES2_5737, k_115292), NM(743), SITE(187746)))); }); (t280515 / num(get(({ Value t280514 = G.TYRES2_5737; element(t280514, get(element(G.CARS6_5718, i_115291), NM(484), SITE(187747))); }), NM(743), SITE(187748)))); }); (t280516 * (truthy(wide4_115293) ? 1.2 : 1.0)); }))}; call(G.round52_5708, undefined, t280512, uint32_t(1)); });
}
// function 175661
Value w20880(const Call& c) { (void)c;   const Value c2_115662 = c.fn->held_()[0]; const Value now4_115663 = c.fn->held_()[1]; const Value s2_115660 = c.fn->held_()[2];  const Value t281954 = listOf(c[0]); Value k_115669 = element(t281954, 0.0); Value p_115670 = element(t281954, 1.0); 
return ({ Value t281955 = add(TX(4767), k_115669); f20878(t281955, get(p_115670, NM(126), SITE(189193)), c2_115662, now4_115663, s2_115660); });
}
// table 175681
Value w20898(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115701 = c[0]; 
return made(SHAPE(2898), {TX(1109), TX(3962), TX(16667), G.SCREENS_5967, ({ const Value t282106 = ({ const Value t282104 = global(NM(50), SITE(189375)); ({ const Value t282105[] = {G.CLASSES_5754}; invoke(t282104, NM(112), SITE(189376), t282105, uint32_t(1)); }); }); ({ const Value t282107[] = {Value(function(w20899, "", 1, {s2_115701}, 2))}; invoke(t282106, NM(16), SITE(189377), t282107, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(16668), (truthy(lengthOf(get(s2_115701, NM(2279), SITE(189381)), SITE(189382))) ? add(({ const Value t282110 = ({ const Value t282108 = get(s2_115701, NM(2279), SITE(189378)); ({ const Value t282109[] = {Value(function(w20901, "", 1, {}, 2))}; invoke(t282108, NM(16), SITE(189379), t282109, uint32_t(1)); }); }); ({ const Value t282111[] = {TX(3038)}; invoke(t282110, NM(17), SITE(189380), t282111, uint32_t(1)); }); }), TX(2883)) : TX(16669)), Value(array())}), made(SHAPE(848), {TX(16670), ({ const Value t282118 = ({ const Value t282116 = ({ const Value t282114 = ({ const Value t282112 = global(NM(50), SITE(189383)); ({ const Value t282113[] = {get(s2_115701, NM(1215), SITE(189384))}; invoke(t282112, NM(71), SITE(189385), t282113, uint32_t(1)); }); }); ({ const Value t282115[] = {Value(function(w20902, "", 1, {}, 2))}; invoke(t282114, NM(16), SITE(189386), t282115, uint32_t(1)); }); }); ({ const Value t282117[] = {TX(3038)}; invoke(t282116, NM(17), SITE(189387), t282117, uint32_t(1)); }); }); truthy(t282118) ? t282118 : TX(16669); }), Value(array())})})});
}
// ctx 175742
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115756 = c[0]; 
return ({ const Value t282228 = G.TALE_5976; ({ const Value t282229[] = {s2_115756}; invoke(t282228, NM(2205), SITE(189487), t282229, uint32_t(1)); }); });
}
// set8 176040
Value f20982(double k_115891, Value v_115892, Value host5_115888) { 
return ({ const Value t282701 = host5_115888; ({ const Value t282702[] = {TX(3009), made(SHAPE(1209), {Value(k_115891), v_115892})}; invoke(t282701, NM(2528), SITE(190105), t282702, uint32_t(2)); }); });
}
// still 176801
Value w21064(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8324;
}
// on4 177410
Value w21169(const Call& c) { (void)c;     Value t_116283 = c[0]; Value a2_116284 = c[1]; Value b_116285 = c[2]; 
return Value((less(t_116283, a2_116284, 3) && less(t_116283, b_116285, 0)));
}
// function 177730
Value w21201(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116374 = c.fn->held_()[0]; const Value f3_116376 = c.fn->held_()[1]; const Value d_116377 = c.fn->held_()[2]; const double ear_116379 = num(c.fn->held_()[3]);  Value p2_116380 = c[0]; 
return ({ const Value t283936[] = {p2_116380, t_116374, f3_116376, d_116377, Value(1.0), Value(ear_116379)}; call(G.face6_6083, undefined, t283936, uint32_t(6)); });
}
// function 178146
Value w21227(const Call& c) { (void)c;     Value c2_116468 = c[0]; 
return ({ const Value t284158 = c2_116468; ({ const Value t284159[] = {TX(4252), Value(function(w21228, "", 1, {c2_116468}, 2))}; invoke(t284158, NM(2432), SITE(191421), t284159, uint32_t(2)); }); });
}
// block6 178244
Value w21257(const Call& c) { Globals& G = *now_; (void)c;     Value p_116532 = c[0]; Value c2_116533 = c[1]; Value x_116534 = c[2]; Value hook_116535 = c[3]; Value t284318 = c[4]; if (t284318.undef()) t284318 = Value(0.0); Value a2_116536 = t284318; Value t284319 = c[5]; if (t284319.undef()) t284319 = Value(0.0); Value t_116537 = t284319; Value t284320 = c[6]; if (t284320.undef()) t284320 = Value(0.0); Value pull2_116538 = t284320; Value t284321 = c[7]; if (t284321.undef()) t284321 = Value(1.0); Value side8_116539 = t284321; 
return ({ const Value t284322 = p_116532; ({ const Value t284323[] = {({ const Value t284324 = c2_116533; ({ const Value t284325[] = {x_116534}; invoke(t284324, NM(477), SITE(191578), t284325, uint32_t(1)); }); }), Value(({ Value t284327 = get(get(c2_116533, NM(789), SITE(191579)), NM(8), SITE(191580)); (num(t284327) - ({ double t284326 = G.BEAM2_6064; (t284326 * num(get(get(c2_116533, NM(789), SITE(191581)), NM(152), SITE(191582)))); })); })), Value(function(w21258, "", 1, {hook_116535, a2_116536, t_116537, pull2_116538, side8_116539}, 2))}; invoke(t284322, NM(81), SITE(191583), t284323, uint32_t(3)); }); });
}
// raised 178353
Value w21268(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116591 = c[0]; 
return ({ Obj* t284428 = object(5); copyInto(t284428, G22_116591); t284428->put(NM(2406), ({ Value t284429 = get(G22_116591, NM(2406), SITE(191673)); add(t284429, Value(G.DECK3_6063)); })); t284428->put(NM(227), ({ Value t284430 = get(G22_116591, NM(227), SITE(191674)); add(t284430, Value(G.DECK3_6063)); })); t284428->put(NM(796), ({ Value t284431 = get(G22_116591, NM(796), SITE(191675)); add(t284431, Value(G.DECK3_6063)); })); t284428->put(NM(149), get(G22_116591, NM(149), SITE(191676))); Value{t284428}; });
}
// LIVE 178598
Value w21340(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_6176;
}
// machine 179212
Value w21427(const Call& c) { (void)c;     Value p_116859 = c[0]; Value t_116860 = c[1]; Value t285117 = c[2]; if (t285117.undef()) t285117 = Value(object()); Value s2_116861 = t285117; 
double j_116862 = (truthy(get(s2_116861, NM(1717), SITE(192224))) ? (std::sin((num(t_116860) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t285118 = p_116859; ({ const Value t285119[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t285118, NM(239), SITE(192225), t285119, uint32_t(3)); }); });
(void)({ const Value t285120 = p_116859; ({ const Value t285121[] = {add(({ const Value t285122 = get(s2_116861, NM(4373), SITE(192226)); truthy(t285122) ? t285122 : Value(0.0); }), Value(j_116862)), Value(0.0), Value(function(w21428, "", 1, {t_116860, s2_116861}, 2))}; invoke(t285120, NM(664), SITE(192227), t285121, uint32_t(3)); }); });
return undefined;
}
// function 180762
Value w21658(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117453 = c.fn->held_()[0]; const Value o_117458 = c.fn->held_()[1]; const Value dx_117456 = c.fn->held_()[2]; const Value G22_117454 = c.fn->held_()[3]; const Value pitch_117455 = c.fn->held_()[4]; const Value j_117457 = c.fn->held_()[5];  Value p_117459 = c[0]; 
if (truthy(({ const Value t286888 = ({ Value t286886 = G.outside2_2484; element(t286886, get(d_117453, NM(152), SITE(193343))); }); !truthy(t286888) ? t286888 : Value(!truthy(({ const Value t286887 = get(o_117458, NM(1135), SITE(193344)); !truthy(t286887) ? t286887 : Value(equal(get(d_117453, NM(152), SITE(193345)), TX(4699))); }))); }))) {
(void)({ const Value t286889 = p_117459; ({ const Value t286890[] = {dx_117456, Value(0.0), Value(function(w21659, "", 1, {d_117453, G22_117454, pitch_117455, j_117457, o_117458}, 2))}; invoke(t286889, NM(664), SITE(193346), t286890, uint32_t(3)); }); });
}
if (equal(get(d_117453, NM(152), SITE(193347)), TX(766))) {
(void)({ const Value t286891 = p_117459; ({ const Value t286892[] = {dx_117456, get(get(G22_117454, NM(158), SITE(193348)), NM(61), SITE(193349)), Value(function(w21660, "", 1, {G22_117454, j_117457}, 2)), pitch_117455}; invoke(t286891, NM(664), SITE(193350), t286892, uint32_t(4)); }); });
}
return undefined;
}
// backseat 180864
Value w21671(const Call& c) { (void)c;     Value p_117488 = c[0]; Value x_117489 = c[1]; Value y_117490 = c[2]; 
(void)({ const Value t286963 = p_117488; ({ const Value t286964[] = {Value((num(x_117489) - 0.9)), Value((num(y_117490) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286963, NM(61), SITE(193391), t286964, uint32_t(6)); }); });
(void)({ const Value t286965 = p_117488; ({ const Value t286966[] = {x_117489, y_117490, Value(function(w21672, "", 1, {}, 2))}; invoke(t286965, NM(664), SITE(193392), t286966, uint32_t(3)); }); });
return undefined;
}
// whoFor 181860
Value w21717(const Call& c) { (void)c;     Value a2_117632 = c[0]; 
Value w_117633 = ({ Value t287149 = made(SHAPE(2971), {element(a2_117632, 3.0), element(a2_117632, 2.0), element(a2_117632, 3.0), element(a2_117632, 3.0)}); element(t287149, element(a2_117632, 0.0)); });
return (equal(w_117633, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_117633);
}
// function 182289
Value w21767(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117753 = c[0]; 
const Value t287406 = c2_117753; needObject(t287406); Value P15_117754 = get(t287406, NM(876), SITE(193724)); Value G22_117755 = get(t287406, NM(703), SITE(193725)); double d_117756 = (truthy(get(G22_117755, NM(148), SITE(193726))) ? (-1.0) : 1.0); double x_117757 = (truthy(get(G22_117755, NM(148), SITE(193731))) ? ({ double t287407 = (num(get(G22_117755, NM(2134), SITE(193727))) - 0.55); Jmax(t287407, num(get(P15_117754, NM(715), SITE(193728)))); }) : ({ double t287408 = (num(get(G22_117755, NM(166), SITE(193729))) - 0.15); Jmin(t287408, num(add(get(G22_117755, NM(2134), SITE(193730)), Value(0.62)))); })); Value w_117758 = ({ const Value t287409[] = {TX(3158), get(P15_117754, NM(715), SITE(193732))}; construct(G.Way2_6034, t287409, uint32_t(2)); });
(void)({ const Value t287412 = ({ const Value t287410 = w_117758; ({ const Value t287411[] = {Value(x_117757)}; invoke(t287410, NM(1127), SITE(193733), t287411, uint32_t(1)); }); }); ({ const Value t287413[] = {Value((-d_117756))}; invoke(t287412, NM(169), SITE(193734), t287413, uint32_t(1)); }); });
Value t0_117759 = get(w_117758, NM(174), SITE(193735));
(void)({ const Value t287422 = ({ const Value t287420 = ({ const Value t287418 = ({ const Value t287416 = ({ const Value t287414 = w_117758; ({ const Value t287415[] = {TX(1563), Value(2.6), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.62)})})}; invoke(t287414, NM(1131), SITE(193736), t287415, uint32_t(3)); }); }); ({ const Value t287417[] = {TX(1382), Value(1.8), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.1)})})}; invoke(t287416, NM(1131), SITE(193737), t287417, uint32_t(3)); }); }); ({ const Value t287419[] = {TX(1442), Value(1.8)}; invoke(t287418, NM(1131), SITE(193738), t287419, uint32_t(2)); }); }); ({ const Value t287421[] = {get(P15_117754, NM(715), SITE(193739))}; invoke(t287420, NM(1127), SITE(193740), t287421, uint32_t(1)); }); }); invoke(t287422, NM(101), SITE(193741), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117758, NM(174), SITE(193742)), listed({listed({add(t0_117759, Value(2.9)), TX(3158), TX(17245)})}), listed({listed({add(t0_117759, Value(2.7)), TX(4246), Value(0.0), Value(0.6)})}), Value(function(w21768, "at", 1, {w_117758, t0_117759}, 2))});
}
// at 182345
Value w21782(const Call& c) { (void)c;   const Value w_117795 = c.fn->held_()[0]; const Value k_117798 = c.fn->held_()[1]; const Value t0_117799 = c.fn->held_()[2]; const double a2_117796 = num(c.fn->held_()[3]); const Value P15_117794 = c.fn->held_()[4]; const Value h4_117797 = c.fn->held_()[5];  Value t_117801 = c[0]; 
Value m3_117802 = ({ const Value t287531 = w_117795; ({ const Value t287532[] = {t_117801}; invoke(t287531, NM(81), SITE(193829), t287532, uint32_t(1)); }); }); Value q2_117803 = ({ const Value t287533 = k_117798; ({ const Value t287534[] = {t_117801}; invoke(t287533, NM(81), SITE(193830), t287534, uint32_t(1)); }); }); Value front7_117804 = (truthy(m3_117802) ? (less(t_117801, t0_117799, 0) ? get(m3_117802, NM(7), SITE(193831)) : Value(a2_117796)) : Value(a2_117796)); Value gone2_117805 = (truthy(({ const Value t287536 = q2_117803; !truthy(t287536) ? t287536 : Value(less(t_117801, Value(({ Value t287535 = get(k_117798, NM(174), SITE(193834)); (num(t287535) - (((a2_117796 - num(get(P15_117794, NM(12), SITE(193835)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_117803, NM(7), SITE(193832)) : Value((less(t_117801, Value((num(get(k_117798, NM(174), SITE(193833))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2990), {({ const Value t287537 = h4_117797; ({ const Value t287538[] = {t_117801}; invoke(t287537, NM(81), SITE(193836), t287538, uint32_t(1)); }); }), listed({({ const Value t287540 = m3_117802; !truthy(t287540) ? t287540 : ({ Obj* t287539 = object(4); copyInto(t287539, m3_117802); t287539->put(NM(84), TX(1074)); t287539->put(NM(512), TX(4165)); t287539->put(NM(400), Value(1.0)); Value{t287539}; }); }), q2_117803}), ({ const Value t287543 = ({ const Value t287541 = global(NM(122), SITE(193837)); ({ const Value t287542[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21783, "", 2, {P15_117794}, 2))}; invoke(t287541, NM(123), SITE(193838), t287542, uint32_t(2)); }); }); ({ const Value t287544[] = {Value(function(w21784, "", 1, {front7_117804, gone2_117805}, 2))}; invoke(t287543, NM(70), SITE(193839), t287544, uint32_t(1)); }); })});
}
// lim7 182576
Value w21857(const Call& c) { (void)c;     Value v_117973 = c[0]; Value a2_117974 = c[1]; Value b_117975 = c[2]; 
return Value(Jmax(num(a2_117974), Jmin(num(b_117975), num(v_117973))));
}
// function 183701
Value w22001(const Call& c) { (void)c;   const Value G22_118355 = c.fn->held_()[0]; const double up6_118363 = num(c.fn->held_()[1]);  Value p2_118407 = c[0]; 
for (Walk t289709(get(G22_118355, NM(1850), SITE(195856))); t289709.next();) { Value m3_118408 = t289709.now();
(void)({ const Value t289710 = p2_118407; ({ const Value t289711[] = {m3_118408, Value(0.0), Value(function(w22002, "", 1, {Value(up6_118363), G22_118355}, 2))}; invoke(t289710, NM(664), SITE(195857), t289711, uint32_t(3)); }); });
}
return undefined;
}
// function 183906
Value w22037(const Call& c) { (void)c;     Value f3_118529 = c[0]; 
return Value(equal(get(f3_118529, NM(116), SITE(196117)), TX(3543)));
}
// won 184595
Value w22163(const Call& c) { Globals& G = *now_; (void)c;     Value d_118833 = c[0]; 
return made(SHAPE(2964), {({ Value t290639 = made(SHAPE(3045), {(truthy(get(d_118833, NM(1764), SITE(196723))) ? TX(17395) : TX(17396)), glue({({ const Value t290638 = get(d_118833, NM(2295), SITE(196724)); truthy(t290638) ? t290638 : TX(17397); }), TX(17398)}), TX(17399)}); element(t290639, get(d_118833, NM(83), SITE(196725))); }), (equal(get(d_118833, NM(83), SITE(196726)), TX(3551)) ? listed({({ const Value t290640[] = {d_118833, made(SHAPE(3044), {TX(3637), ({ const Value t290641[] = {d_118833, Value(0.1), Value(15.0)}; call(G.late_6376, undefined, t290641, uint32_t(3)); }), Value(0.0), ({ const Value t290642[] = {d_118833, G.clock5_8424}; call(G.raced2_6374, undefined, t290642, uint32_t(2)); })})}; call(G.at17_6377, undefined, t290640, uint32_t(2)); }), ({ const Value t290643[] = {d_118833, made(SHAPE(3044), {TX(3637), ({ const Value t290644[] = {d_118833, Value(0.5), Value(15.6)}; call(G.late_6376, undefined, t290644, uint32_t(3)); }), Value(0.0), ({ const Value t290645[] = {d_118833, G.book_8425}; call(G.raced2_6374, undefined, t290645, uint32_t(2)); })})}; call(G.at17_6377, undefined, t290643, uint32_t(2)); })}) : listed({({ const Value t290646[] = {d_118833, made(SHAPE(3044), {TX(3637), ({ const Value t290647[] = {d_118833, Value(0.1), Value(18.4)}; call(G.late_6376, undefined, t290647, uint32_t(3)); }), Value(0.0), ({ const Value t290648[] = {d_118833, G.home_8422}; call(G.raced2_6374, undefined, t290648, uint32_t(2)); })})}; call(G.at17_6377, undefined, t290646, uint32_t(2)); }), ({ const Value t290649[] = {d_118833, made(SHAPE(3044), {TX(3637), ({ const Value t290650[] = {d_118833, Value(0.4), Value(18.6)}; call(G.late_6376, undefined, t290650, uint32_t(3)); }), Value(0.0), ({ const Value t290651[] = {d_118833, G.cup2_8423}; call(G.raced2_6374, undefined, t290651, uint32_t(2)); })})}; call(G.at17_6377, undefined, t290649, uint32_t(2)); })}))});
}
// function 184712
Value w22180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_118863 = c.fn->held_()[0];  Value id_118870 = c[0]; 
(void)({ Value t290780 = get(self, NM(2323), SITE(196840)); ({ const Value t290779 = ({ const Value t290778 = ({ Value t290776; t290776 = ({ const Value t290777 = element(G.BY_6272, id_118870); if (t290777.none()) goto L290775; element(t290777, 3.0); }); L290775: t290776; }); truthy(t290778) ? t290778 : TX(2); }); set(t290780, NM(109), t290779, SITE(196841)); t290779; }); });
(void)({ Value t290782; t290782 = ({ const Value t290783 = app_118863; const Value t290784 = get(t290783, NM(2503), SITE(196842)); if (t290784.none()) goto L290781; ({ const Value t290785[] = {get(self, NM(767), SITE(196843)), id_118870}; call(t290784, t290783, t290785, uint32_t(2)); }); }); L290781: t290782; });
return undefined;
}
// rng7 184825
Value w22198(const Call& c) { (void)c;     Box* s2_118898 = box(c[0]); 
return Value(function(w22199, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118898), 0)}, 2));
}
// function 185271
Value w22258(const Call& c) { (void)c;   const Value p_119199 = c.fn->held_()[0];  Value a2_119219 = c[0]; 
(void)({ const Value t291602 = p_119199; ({ const Value t291603[] = {Value((num(a2_119219) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17515)}; invoke(t291602, NM(61), SITE(197296), t291603, uint32_t(5)); }); });
(void)({ const Value t291604 = p_119199; ({ const Value t291605[] = {listed({listed({a2_119219, Value(0.3)}), listed({a2_119219, Value(4.7)})}), TX(17516), Value(0.1)}; invoke(t291604, NM(570), SITE(197297), t291605, uint32_t(3)); }); });
(void)({ const Value t291606 = p_119199; ({ const Value t291607[] = {listed({listed({Value((num(a2_119219) - 0.62)), Value(4.74)}), listed({add(a2_119219, Value(0.62)), Value(4.74)})}), TX(17516), Value(0.07)}; invoke(t291606, NM(570), SITE(197298), t291607, uint32_t(3)); }); });
for (Walk t291608(listed({Value((-1.0)), Value(1.0)})); t291608.next();) { Value s2_119220 = t291608.now();
(void)({ const Value t291609 = p_119199; ({ const Value t291610[] = {listed({listed({add(a2_119219, Value((num(s2_119220) * 0.42))), Value(4.7)}), listed({add(a2_119219, Value((num(s2_119220) * 0.95))), Value(4.62)}), listed({add(a2_119219, Value((num(s2_119220) * 0.95))), Value(4.84)}), listed({add(a2_119219, Value((num(s2_119220) * 0.42))), Value(4.86)})}), TX(1882)}; invoke(t291609, NM(124), SITE(197299), t291610, uint32_t(2)); }); });
}
return undefined;
}
// over 185295
Value w22267(const Call& c) { Globals& G = *now_; (void)c;     Value p_119236 = c[0]; Value c2_119237 = c[1]; 
Value l_119238 = ({ const Value t291632 = G.lot3_6430; ({ const Value t291633[] = {c2_119237}; invoke(t291632, NM(1022), SITE(197315), t291633, uint32_t(1)); }); }); Value G22_119239 = ({ const Value t291634 = G.lot3_6430; ({ const Value t291635[] = {c2_119237}; invoke(t291634, NM(66), SITE(197316), t291635, uint32_t(1)); }); }); Value X_119240 = ({ const Value t291636 = G.lot3_6430; ({ const Value t291637[] = {l_119238}; invoke(t291636, NM(653), SITE(197317), t291637, uint32_t(1)); }); }); Value T6_119241 = get(c2_119237, NM(790), SITE(197318));
(void)({ const Value t291640 = ({ const Value t291638 = G.lot3_6430; ({ const Value t291639[] = {l_119238}; invoke(t291638, NM(1088), SITE(197319), t291639, uint32_t(1)); }); }); ({ const Value t291641[] = {Value(function(w22268, "", 2, {c2_119237, p_119236}, 2))}; invoke(t291640, NM(21), SITE(197320), t291641, uint32_t(1)); }); });

(void)({ const Value t291642 = p_119236; ({ const Value t291643[] = {TX(17517), X_119240, Value(3.24), Value(0.43), f22270(listed({Value(255.0), Value(226.0), Value(150.0)}), G22_119239)}; invoke(t291642, NM(174), SITE(197321), t291643, uint32_t(5)); }); });
(void)({ const Value t291644 = p_119236; ({ const Value t291645[] = {TX(17518), X_119240, Value(2.86), Value(0.2), f22270(listed({Value(255.0), Value(240.0), Value(214.0)}), G22_119239), TX(11), Value(600.0)}; invoke(t291644, NM(174), SITE(197322), t291645, uint32_t(7)); }); });
if (less(G22_119239, Value(0.01), 1)) {
{
{ double i_119256 = 0.0;
for (; (i_119256 < 15.0); (i_119256 = (i_119256 + 1.0))) {
for (Walk t291647(listed({Value(2.67), Value(3.67)})); t291647.next();) { Value y_119257 = t291647.now();
(void)({ const Value t291648 = p_119236; ({ const Value t291649[] = {Value(({ double t291650 = (num(X_119240) - 1.62); (t291650 + (i_119256 * 0.2315)); })), y_119257, Value(0.034), f22270(listed({Value(255.0), Value(232.0), Value(170.0)}), G22_119239), Value(0.0)}; invoke(t291648, NM(171), SITE(197323), t291649, uint32_t(5)); }); });
}
} }
(void)({ const Value t291651 = p_119236; ({ const Value t291652[] = {X_119240, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G22_119239))), Value(1.3)}; invoke(t291651, NM(524), SITE(197324), t291652, uint32_t(6)); }); });
}
}
Value P15_119243 = ({ const Value t291653 = G.lot3_6430; ({ const Value t291654[] = {l_119238}; invoke(t291653, NM(1088), SITE(197325), t291654, uint32_t(1)); }); }); Value cols3_119244 = listed({TX(4382), TX(17519), TX(17520), TX(17521)});
{ double n3_119258 = 0.0;
for (; ({ double t291656 = (n3_119258 + 1.0); less(Value(t291656), lengthOf(P15_119243, SITE(197326)), 0); }); (n3_119258 = (n3_119258 + 1.0))) {
{ double i_119259 = 1.0;
for (; (i_119259 < 14.0); (i_119259 = (i_119259 + 1.0))) {
{
double u_119260 = (i_119259 / 14.0); Value a2_119261 = ({ const Value t291658[] = {element(P15_119243, n3_119258), element(P15_119243, (n3_119258 + 1.0)), Value(u_119260)}; call(G.mix31_6391, undefined, t291658, uint32_t(3)); }); double y_119262 = (4.5 - (((0.62 * 4.0) * u_119260) * (1.0 - u_119260))); double o_119263 = ((({ double t291663 = (num(({ const Value t291659 = G.lot3_6430; ({ const Value t291660[] = {c2_119237, Value(n3_119258)}; invoke(t291659, NM(220), SITE(197327), t291660, uint32_t(2)); }); })) * (1.0 - u_119260)); Jmax(t291663, (num(({ const Value t291661 = G.lot3_6430; ({ const Value t291662[] = {c2_119237, Value((n3_119258 + 1.0))}; invoke(t291661, NM(220), SITE(197328), t291662, uint32_t(2)); }); })) * u_119260)); }) * 0.75) + 0.13); double w2_119264 = ({ double t291667 = (0.05 * std::sin(({ double t291665 = ({ double t291664 = (num(T6_119241) * 2.1); (t291664 + (i_119259 * 1.7)); }); (t291665 + n3_119258); }))); (t291667 + (0.03 * std::sin(({ double t291666 = (num(T6_119241) * 3.7); (t291666 + i_119259); })))); });
(void)({ Value t291672 = get(p_119236, NM(7), SITE(197330)); ({ const Value t291671 = ({ const Value t291669 = element(cols3_119244, Jmod(({ double t291668 = i_119259; (t291668 + n3_119258); }), 4.0)); ({ const Value t291670[] = {regex(TX(11789), "g"), Value(function(w22272, "", 1, {Value(o_119263)}, 2))}; invoke(t291669, NM(1654), SITE(197329), t291670, uint32_t(2)); }); }); set(t291672, NM(27), t291671, SITE(197331)); t291671; }); });
(void)({ const Value t291673 = get(p_119236, NM(7), SITE(197332)); invoke(t291673, NM(119), SITE(197333), nullptr, uint32_t(0)); });
(void)({ const Value t291674 = get(p_119236, NM(7), SITE(197334)); ({ const Value t291675[] = {Value((num(a2_119261) - 0.09)), Value(y_119262)}; invoke(t291674, NM(326), SITE(197335), t291675, uint32_t(2)); }); });
(void)({ const Value t291676 = get(p_119236, NM(7), SITE(197336)); ({ const Value t291677[] = {add(a2_119261, Value(0.09)), Value((y_119262 - 0.01))}; invoke(t291676, NM(276), SITE(197337), t291677, uint32_t(2)); }); });
(void)({ const Value t291678 = get(p_119236, NM(7), SITE(197338)); ({ const Value t291679[] = {add(a2_119261, Value(w2_119264)), Value((y_119262 - 0.26))}; invoke(t291678, NM(276), SITE(197339), t291679, uint32_t(2)); }); });
(void)({ const Value t291680 = get(p_119236, NM(7), SITE(197340)); invoke(t291680, NM(277), SITE(197341), nullptr, uint32_t(0)); });
(void)({ const Value t291681 = get(p_119236, NM(7), SITE(197342)); invoke(t291681, NM(204), SITE(197343), nullptr, uint32_t(0)); });
}
} }
} }
double H7_119245 = (num(get(element(l_119238, 3.0), NM(302), SITE(197344))) - 3.2); Value w_119246 = ({ const Value t291682[] = {get(c2_119237, NM(174), SITE(197345)), Value(0.5), Value(0.7)}; call(G.st3_6393, undefined, t291682, uint32_t(3)); });
if (truthy(w_119246)) {
{
(void)({ const Value t291683 = p_119236; ({ const Value t291684[] = {w_119246, Value(function(w22273, "", 1, {Value(H7_119245)}, 2))}; invoke(t291683, NM(1191), SITE(197346), t291684, uint32_t(2)); }); });
}
}
(void)({ const Value t291685 = l_119238; ({ const Value t291686[] = {Value(function(w22274, "", 2, {c2_119237, p_119236}, 2))}; invoke(t291685, NM(21), SITE(197347), t291686, uint32_t(1)); }); });
return undefined;
}
// function 185297
Value w22268(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119237 = c.fn->held_()[0]; const Value p_119236 = c.fn->held_()[1];  Value a2_119247 = c[0]; Value n3_119248 = c[1]; 
Value o_119249 = ({ const Value t291687 = G.lot3_6430; ({ const Value t291688[] = {c2_119237, n3_119248}; invoke(t291687, NM(220), SITE(197348), t291688, uint32_t(2)); }); });
for (Walk t291689(listed({Value((-1.0)), Value(1.0)})); t291689.next();) { Value s2_119250 = t291689.now();
{
(void)({ const Value t291690 = p_119236; ({ const Value t291691[] = {listed({listed({add(a2_119247, Value((num(s2_119250) * 0.44))), Value(4.69)}), listed({add(a2_119247, Value((num(s2_119250) * 0.93))), Value(4.61)}), listed({add(a2_119247, Value((num(s2_119250) * 0.92))), Value(4.57)}), listed({add(a2_119247, Value((num(s2_119250) * 0.46))), Value(4.64)})}), (less(o_119249, Value(0.3), 1) ? TX(17522) : TX(1840)), Value(0.0)}; invoke(t291690, NM(124), SITE(197349), t291691, uint32_t(3)); }); });
if (less(o_119249, Value(0.01), 1)) {
(void)({ const Value t291692 = p_119236; ({ const Value t291693[] = {add(a2_119247, Value((num(s2_119250) * 0.7))), Value(4.55), Value(1.1), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(o_119249)))}; invoke(t291692, NM(524), SITE(197350), t291693, uint32_t(5)); }); });
}
}
}
if (less(o_119249, Value(0.01), 1)) {
{
(void)({ const Value t291694 = p_119236; ({ const Value t291695[] = {a2_119247, Value(3.1), Value(2.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.1 * num(o_119249))), Value(2.3)}; invoke(t291694, NM(524), SITE(197351), t291695, uint32_t(6)); }); });
(void)({ const Value t291696 = p_119236; ({ const Value t291697[] = {Value((0.35 * num(o_119249))), Value(function(w22269, "", 1, {a2_119247}, 2))}; invoke(t291696, NM(1191), SITE(197352), t291697, uint32_t(2)); }); });
}
}
return undefined;
}
// prepare 185912
Value w22340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_119488 = c[0]; 
for (Walk t292499((truthy(all6_119488) ? listed({TX(1531), TX(1109), get(get(self, NM(446), SITE(198043)), NM(1136), SITE(198044))}) : listed({TX(1531), TX(1109), TX(17590), TX(3345), TX(3343), TX(3344)}))); t292499.next();) { Value k_119489 = t292499.now();
if (!truthy(element(get(self, NM(4428), SITE(198045)), k_119489))) {
{
(void)({ const Value t292500 = self; ({ const Value t292501[] = {k_119489}; invoke(t292500, NM(4435), SITE(198046), t292501, uint32_t(1)); }); });
if (!truthy(all6_119488)) {
return undefined;
}
}
}
}
return undefined;
}
// draw 186055
Value w22348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t292729 = self; needObject(t292729); Value x_119563 = get(t292729, NM(7), SITE(198255)); Value w_119564 = get(t292729, NM(4), SITE(198256)); Value h4_119565 = get(t292729, NM(140), SITE(198257)); Value L5_119566 = get(t292729, NM(207), SITE(198258)); Value pd_119567 = get(t292729, NM(4182), SITE(198259)); Value C7_119568 = get(self, NM(1456), SITE(198260)); Value P15_119569 = get(L5_119566, NM(2939), SITE(198261)); Value V5_119570 = made(SHAPE(2233), {({ double t292731 = ({ Value t292730 = get(P15_119569, NM(7), SITE(198262)); (num(t292730) * num(get(C7_119568, NM(103), SITE(198263)))); }); add(Value(t292731), get(C7_119568, NM(7), SITE(198264))); }), ({ double t292733 = ({ Value t292732 = get(P15_119569, NM(8), SITE(198265)); (num(t292732) * num(get(C7_119568, NM(103), SITE(198266)))); }); add(Value(t292733), get(C7_119568, NM(8), SITE(198267))); }), Value(({ Value t292734 = get(P15_119569, NM(4), SITE(198268)); (num(t292734) * num(get(C7_119568, NM(103), SITE(198269)))); })), Value(({ Value t292735 = get(P15_119569, NM(140), SITE(198270)); (num(t292735) * num(get(C7_119568, NM(103), SITE(198271)))); }))});
(void)({ const Value t292736 = x_119563; ({ const Value t292737[] = {pd_119567, Value(0.0), Value(0.0), pd_119567, Value(0.0), Value(0.0)}; invoke(t292736, NM(118), SITE(198272), t292737, uint32_t(6)); }); });
(void)({ const double t292738 = 1.0; set(x_119563, NM(30), Value(t292738), SITE(198273)); t292738; });
(void)({ const Value t292739 = TX(524); set(x_119563, NM(517), t292739, SITE(198274)); t292739; });
(void)({ const Value t292740 = TX(17630); set(x_119563, NM(27), t292740, SITE(198275)); t292740; });
(void)({ const Value t292741 = x_119563; ({ const Value t292742[] = {Value(0.0), Value(0.0), w_119564, h4_119565}; invoke(t292741, NM(46), SITE(198276), t292742, uint32_t(4)); }); });
(void)({ const Value t292743 = V5_119570; set(self, NM(789), t292743, SITE(198277)); t292743; });
(void)({ const Value t292744 = x_119563; invoke(t292744, NM(35), SITE(198278), nullptr, uint32_t(0)); });
(void)({ const Value t292745 = x_119563; invoke(t292745, NM(119), SITE(198279), nullptr, uint32_t(0)); });
(void)({ const Value t292746 = x_119563; ({ const Value t292747[] = {Value(0.0), Value(0.0), w_119564, get(L5_119566, NM(790), SITE(198280))}; invoke(t292746, NM(120), SITE(198281), t292747, uint32_t(4)); }); });
(void)({ const Value t292748 = x_119563; invoke(t292748, NM(121), SITE(198282), nullptr, uint32_t(0)); });
(void)({ const Value t292749 = x_119563; invoke(t292749, NM(119), SITE(198283), nullptr, uint32_t(0)); });
(void)({ const Value t292750 = x_119563; ({ const Value t292751[] = {get(V5_119570, NM(7), SITE(198284)), get(V5_119570, NM(8), SITE(198285)), get(V5_119570, NM(4), SITE(198286)), get(V5_119570, NM(140), SITE(198287))}; invoke(t292750, NM(120), SITE(198288), t292751, uint32_t(4)); }); });
(void)({ const Value t292752 = x_119563; invoke(t292752, NM(121), SITE(198289), nullptr, uint32_t(0)); });
Value s2_119571 = get(self, NM(446), SITE(198290));
if (truthy(({ const bool t292753 = less(get(s2_119571, NM(829), SITE(198291)), Value(0.5), 0); !t292753 ? Value(t292753) : get(s2_119571, NM(456), SITE(198292)); }))) {
(void)({ const Value t292754 = self; ({ const Value t292755[] = {get(s2_119571, NM(456), SITE(198293)), V5_119570, ({ const Value t292756 = get(s2_119571, NM(4430), SITE(198294)); !t292756.none() ? t292756 : Value(0.0); })}; invoke(t292754, NM(1394), SITE(198295), t292755, uint32_t(3)); }); });
} else {
(void)({ const Value t292757 = self; ({ const Value t292758[] = {get(s2_119571, NM(1136), SITE(198296)), V5_119570, (({ Value t292759 = get(s2_119571, NM(1136), SITE(198298)); equal(t292759, get(self, NM(220), SITE(198299))); }) ? get(self, NM(174), SITE(198297)) : Value(0.0))}; invoke(t292757, NM(1394), SITE(198300), t292758, uint32_t(3)); }); });
}
if (less(get(s2_119571, NM(829), SITE(198301)), Value(1.0), 0)) {
(void)({ const Value t292760 = self; ({ const Value t292761[] = {get(s2_119571, NM(829), SITE(198302)), V5_119570}; invoke(t292760, NM(1052), SITE(198303), t292761, uint32_t(2)); }); });
}
(void)({ const Value t292762 = self; ({ const Value t292763[] = {V5_119570}; invoke(t292762, NM(228), SITE(198304), t292763, uint32_t(1)); }); });
(void)({ const Value t292764 = x_119563; invoke(t292764, NM(40), SITE(198305), nullptr, uint32_t(0)); });
(void)({ const Value t292765 = x_119563; invoke(t292765, NM(35), SITE(198306), nullptr, uint32_t(0)); });
(void)({ const Value t292766 = x_119563; invoke(t292766, NM(119), SITE(198307), nullptr, uint32_t(0)); });
(void)({ const Value t292767 = x_119563; ({ const Value t292768[] = {Value(0.0), Value(0.0), w_119564, get(L5_119566, NM(790), SITE(198308))}; invoke(t292767, NM(120), SITE(198309), t292768, uint32_t(4)); }); });
(void)({ const Value t292769 = x_119563; invoke(t292769, NM(121), SITE(198310), nullptr, uint32_t(0)); });
(void)({ const Value t292770 = x_119563; ({ const Value t292771[] = {get(C7_119568, NM(7), SITE(198311)), get(C7_119568, NM(8), SITE(198312))}; invoke(t292770, NM(187), SITE(198313), t292771, uint32_t(2)); }); });
(void)({ const Value t292772 = x_119563; ({ const Value t292773[] = {get(C7_119568, NM(103), SITE(198314)), get(C7_119568, NM(103), SITE(198315))}; invoke(t292772, NM(188), SITE(198316), t292773, uint32_t(2)); }); });
(void)({ const Value t292774 = x_119563; ({ const Value t292775[] = {get(({ const Value t292776 = self; ({ const Value t292777[] = {TX(1531)}; invoke(t292776, NM(4435), SITE(198317), t292777, uint32_t(1)); }); }), NM(186), SITE(198318)), Value(0.0), Value(0.0), w_119564, get(L5_119566, NM(790), SITE(198319))}; invoke(t292774, NM(47), SITE(198320), t292775, uint32_t(5)); }); });
(void)({ const Value t292778 = self; invoke(t292778, NM(3420), SITE(198321), nullptr, uint32_t(0)); });
(void)({ const Value t292779 = self; invoke(t292779, NM(2212), SITE(198322), nullptr, uint32_t(0)); });
(void)({ const Value t292780 = self; invoke(t292780, NM(4436), SITE(198323), nullptr, uint32_t(0)); });
(void)({ const Value t292781 = x_119563; invoke(t292781, NM(40), SITE(198324), nullptr, uint32_t(0)); });
(void)({ const Value t292782 = x_119563; ({ const Value t292783[] = {get(({ const Value t292784 = self; ({ const Value t292785[] = {TX(1109)}; invoke(t292784, NM(4435), SITE(198325), t292785, uint32_t(1)); }); }), NM(186), SITE(198326)), Value(0.0), Value((num(get(L5_119566, NM(790), SITE(198327))) - 2.0)), w_119564, Value(((num(h4_119565) - num(get(L5_119566, NM(790), SITE(198328)))) + 2.0))}; invoke(t292782, NM(47), SITE(198329), t292783, uint32_t(5)); }); });
(void)({ const Value t292786 = self; invoke(t292786, NM(2396), SITE(198330), nullptr, uint32_t(0)); });
(void)({ const Value t292787 = self; invoke(t292787, NM(1477), SITE(198331), nullptr, uint32_t(0)); });
(void)({ const Value t292788 = self; invoke(t292788, NM(133), SITE(198332), nullptr, uint32_t(0)); });
return undefined;
}
// paper 186433
Value w22403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on14_119852 = equal(get(self, NM(220), SITE(198769)), TX(3344)); Value t_119853 = (on14_119852 ? get(self, NM(174), SITE(198770)) : Value(0.0)); Value u_119854 = (!looseEqual(get(self, NM(1427), SITE(198772)), null) ? ({ const Value t293386[] = {get(self, NM(1427), SITE(198771)), Value(0.05), Value(0.95)}; call(G.st4_6449, undefined, t293386, uint32_t(3)); }) : Value(0.0)); Value k_119855 = get(get(self, NM(207), SITE(198773)), NM(152), SITE(198774)); double w_119856 = 0.15; double h4_119857 = 0.196;
(void)({ const Value t293387 = self; ({ const Value t293388[] = {Value(2.0), Value(0.0), Value((-0.006)), Value(0.1), Value(0.125), Value(0.5)}; invoke(t293387, NM(4437), SITE(198775), t293388, uint32_t(6)); }); });
Value sheet10_119858 = Value(function(w22404, "sheet10", 4, {Value(w_119856), Value(h4_119857), self}, 2));
(void)({ const Value t293389[] = {Value(0.05), TX(17703), Value(0.0)}; call(sheet10_119858, undefined, t293389, uint32_t(3)); });
(void)({ const Value t293390[] = {Value((-0.035)), TX(17704), Value(0.002), Value(function(w22407, "", 1, {Value(w_119856), Value(h4_119857), u_119854, self}, 2))}; call(sheet10_119858, undefined, t293390, uint32_t(4)); });
double c2_119859 = std::cos((-0.035)); double s2_119860 = std::sin((-0.035)); Value q2_119861 = ({ const Value t293391 = get(self, NM(190), SITE(198776)); truthy(t293391) ? t293391 : listed({Value(0.0), Value(0.0)}); }); Value px3_119862 = add(element(q2_119861, 0.0), Value(0.004)); double py2_119863 = ((num(element(q2_119861, 1.0)) - (h4_119857 / 2.0)) + 0.03); double over25_119864 = (!looseEqual(get(self, NM(1427), SITE(198777)), null) ? 0.003 : 0.014); Value tip2_119865 = listed({Value((((num(px3_119862) * c2_119859) - (py2_119863 * s2_119860)) - 0.012)), Value(((num(px3_119862) * s2_119860) + (py2_119863 * c2_119859))), Value(over25_119864)}); Value end2_119866 = listed({add(element(tip2_119865, 0.0), Value(0.055)), add(element(tip2_119865, 1.0), Value(0.03)), Value((0.115 + over25_119864))}); Value up6_119867 = (on14_119852 ? ({ const Value t293392[] = {t_119853, Value(0.15), Value(0.55)}; call(G.st4_6449, undefined, t293392, uint32_t(3)); }) : Value(0.0)); Value A3_119868 = listed({Value(0.082), Value((-0.075)), Value(0.005)}); Value B14_119869 = listed({Value(0.098), Value(0.06), Value(0.005)}); Value a2_119871 = f22409(A3_119868, tip2_119865, up6_119867); Value b_119872 = f22409(B14_119869, end2_119866, up6_119867); Value P15_119873 = Value(function(w22411, "P15", 1, {self}, 2)); Value x_119874 = get(self, NM(7), SITE(198778)); const Value t293394 = listOf(({ const Value t293393[] = {a2_119871}; call(P15_119873, undefined, t293393, uint32_t(1)); })); Value x02_119875 = element(t293394, 0.0); Value y02_119876 = element(t293394, 1.0); const Value t293396 = listOf(({ const Value t293395[] = {b_119872}; call(P15_119873, undefined, t293395, uint32_t(1)); })); Value x12_119877 = element(t293396, 0.0); Value y12_119878 = element(t293396, 1.0); const Value t293398 = listOf(({ const Value t293397[] = {listed({element(a2_119871, 0.0), element(a2_119871, 1.0), Value(0.0)})}; call(P15_119873, undefined, t293397, uint32_t(1)); })); Value g0_119879 = element(t293398, 0.0); Value h0_119880 = element(t293398, 1.0); const Value t293402 = listOf(({ const Value t293399[] = {listed({({ Value t293400 = add(element(b_119872, 0.0), Value(0.012)); add(t293400, Value((0.02 * num(up6_119867)))); }), Value(({ Value t293401 = element(b_119872, 1.0); (num(t293401) - (0.02 * num(up6_119867))); })), Value(0.0)})}; call(P15_119873, undefined, t293399, uint32_t(1)); })); Value g1_119881 = element(t293402, 0.0); Value h1_119882 = element(t293402, 1.0);
(void)({ const Value t293403 = TX(225); set(x_119874, NM(325), t293403, SITE(198779)); t293403; });
(void)({ const Value t293404 = TX(17705); set(x_119874, NM(289), t293404, SITE(198780)); t293404; });
(void)({ const double t293405 = (0.009 * num(k_119855)); set(x_119874, NM(290), Value(t293405), SITE(198781)); t293405; });
(void)({ const Value t293406 = x_119874; invoke(t293406, NM(119), SITE(198782), nullptr, uint32_t(0)); });
(void)({ const Value t293407 = x_119874; ({ const Value t293408[] = {add(g0_119879, Value(1.0)), add(h0_119880, Value(1.0))}; invoke(t293407, NM(326), SITE(198783), t293408, uint32_t(2)); }); });
(void)({ const Value t293409 = x_119874; ({ const Value t293410[] = {add(g1_119881, Value(1.0)), add(h1_119882, Value(1.0))}; invoke(t293409, NM(276), SITE(198784), t293410, uint32_t(2)); }); });
(void)({ const Value t293411 = x_119874; invoke(t293411, NM(291), SITE(198785), nullptr, uint32_t(0)); });

(void)({ const Value t293412 = TX(241); set(x_119874, NM(325), t293412, SITE(198786)); t293412; });
(void)f22413(0.0, 0.12, 0.0065, G.INK18_6445, x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)f22413(0.02, 0.12, 0.004, TX(4161), x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)({ const Value t293413 = TX(225); set(x_119874, NM(325), t293413, SITE(198787)); t293413; });
(void)f22413(0.13, 0.97, 0.0135, G.INK18_6445, x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)f22413(0.13, 0.97, 0.0105, TX(17706), x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)f22413(0.16, 0.94, 0.003, TX(17707), x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)({ const Value t293414 = TX(241); set(x_119874, NM(325), t293414, SITE(198788)); t293414; });
(void)f22413(0.5, 0.54, 0.0125, TX(4161), x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
(void)f22413(0.58, 0.92, 0.003, TX(4161), x_119874, k_119855, x02_119875, x12_119877, y02_119876, y12_119878);
return undefined;
}
// function 187124
Value w22498(const Call& c) { (void)c;   const Value z_120176 = c.fn->held_()[0];  Value o2_120184 = c[0]; 
return ({ Value t294274 = ({ Value t294273 = element(z_120176, o2_120184); add(t294273, element(z_120176, add(o2_120184, Value(1.0)))); }); add(t294274, element(z_120176, add(o2_120184, Value(2.0)))); });
}
// tarmac2 187392
Value w22537(const Call& c) { Globals& G = *now_; (void)c;     Value p_120398 = c[0]; Value w_120399 = c[1]; Value t294644 = c[2]; if (t294644.undef()) t294644 = TX(17815); Value c2_120400 = t294644; Value t294645 = c[3]; if (t294645.undef()) t294645 = Value(G.BACK8_6522); Value y_120401 = t294645; 
(void)({ const Value t294646 = p_120398; ({ const Value t294647[] = {Value((-0.1)), Value((-2.0)), add(w_120399, Value(0.2)), add(Value(2.0), y_120401), ({ const Value t294648 = p_120398; ({ const Value t294649[] = {Value(0.0), y_120401, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17816)}), listed({Value(1.0), c2_120400})}; invoke(t294648, NM(127), SITE(199637), t294649, uint32_t(6)); }); }), Value(0.0)}; invoke(t294646, NM(61), SITE(199638), t294647, uint32_t(6)); }); });
{ double i_120402 = 0.0;
for (; ({ double t294651 = i_120402; (t294651 < (num(w_120399) * 26.0)); }); (i_120402 = (i_120402 + 1.0))) {
(void)({ const Value t294652 = p_120398; ({ const Value t294653[] = {Value((num(({ const Value t294654[] = {Value(3.0), Value(i_120402)}; call(G.hash_268, undefined, t294654, uint32_t(2)); })) * num(w_120399))), Value((num(y_120401) - ({ Value t294656 = ({ const Value t294655[] = {Value(4.0), Value(i_120402)}; call(G.hash_268, undefined, t294655, uint32_t(2)); }); (num(t294656) * num(add(y_120401, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_120402, 2.0)) ? TX(17817) : TX(17818)), Value(0.0)}; invoke(t294652, NM(61), SITE(199639), t294653, uint32_t(6)); }); });
} }
return undefined;
}
// over 187611
Value w22561(const Call& c) { Globals& G = *now_; (void)c;   const double V5_120506 = num(c.fn->held_()[0]);  Value p_120527 = c[0]; Value t_120528 = c[1]; 
double g_120529 = (0.35 + (0.65 * num(({ const Value t295019[] = {Value((0.5 + (0.5 * num(({ const Value t295020[] = {Value(((num(t_120528) * 6.2) - 1.2))}; call(G.sin10_6523, undefined, t295020, uint32_t(1)); }))))), Value(1.0), ({ const Value t295021[] = {t_120528, Value(8.0), Value(8.55)}; call(G.st5_6475, undefined, t295021, uint32_t(3)); })}; call(G.mix37_6520, undefined, t295019, uint32_t(3)); }))));
(void)({ const Value t295022 = p_120527; ({ const Value t295023[] = {Value((V5_120506 + 0.03)), Value(1.21), Value(0.055), glue({TX(17891), Value(g_120529), TX(22)}), Value(0.0)}; invoke(t295022, NM(171), SITE(199787), t295023, uint32_t(5)); }); });
(void)({ const Value t295024 = p_120527; ({ const Value t295025[] = {Value((V5_120506 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_120529))}; invoke(t295024, NM(524), SITE(199788), t295025, uint32_t(5)); }); });
(void)({ const Value t295026 = p_120527; ({ const Value t295027[] = {Value(V5_120506), Value(0.74), Value(0.07), Value(0.36), TX(17892), Value(0.0)}; invoke(t295026, NM(61), SITE(199789), t295027, uint32_t(6)); }); });
(void)({ const Value t295028 = p_120527; ({ const Value t295029[] = {Value(V5_120506), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t295028, NM(524), SITE(199790), t295029, uint32_t(5)); }); });
for (Walk t295030(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t295030.next();) { const Value t295031 = listOf(t295030.now()); Value a2_120530 = element(t295031, 0.0); Value b_120531 = element(t295031, 1.0);
{
double u_120532 = ((num(t_120528) - num(a2_120530)) / 1.5);
if (((u_120532 > 0.0) && (u_120532 < 1.0))) {
{
Value x_120533 = (less(b_120531, Value(0.0), 1) ? ({ const Value t295032[] = {Value((-3.0)), Value(14.0), Value(u_120532)}; call(G.mix37_6520, undefined, t295032, uint32_t(3)); }) : ({ const Value t295033[] = {Value(14.0), Value((-3.0)), Value(u_120532)}; call(G.mix37_6520, undefined, t295033, uint32_t(3)); }));
double z_120534 = (1.0 - num(({ const Value t295034[] = {Value((((num(add(x_120533, Value((num(b_120531) * 2.2)))) - V5_120506) + 0.7) / 0.6))}; call(G.clamp61_6519, undefined, t295034, uint32_t(1)); })));
(void)({ const Value t295035 = p_120527; ({ const Value t295036[] = {add(x_120533, Value((num(b_120531) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_120534)), Value(1.0)}; invoke(t295035, NM(524), SITE(199791), t295036, uint32_t(6)); }); });
(void)({ const Value t295037 = p_120527; ({ const Value t295038[] = {add(x_120533, Value((num(b_120531) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_120534))}; invoke(t295037, NM(524), SITE(199792), t295038, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 187842
Value w22600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120605 = c.fn->held_()[0];  Value p2_120615 = c[0]; 
return ({ const Value t295263[] = {p2_120615, Value(2.2), TX(1088), made(SHAPE(1200), {t_120605, TX(497)})}; call(G.man2_6528, undefined, t295263, uint32_t(4)); });
}
// function 188435
Value w22700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120879 = c[0]; 
(void)({ const Value t296026 = p2_120879; ({ const Value t296027[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(18026), G.INK21_6518, Value(0.01)}; invoke(t296026, NM(61), SITE(200166), t296027, uint32_t(7)); }); });
(void)({ const Value t296028 = p2_120879; ({ const Value t296029[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4470), G.INK21_6518, Value(0.008)}; invoke(t296028, NM(61), SITE(200167), t296029, uint32_t(7)); }); });
return undefined;
}
// cloud 189052
Value w22767(const Call& c) { Globals& G = *now_; (void)c;     Value p_121089 = c[0]; Value a2_121090 = c[1]; Value b_121091 = c[2]; Value s2_121092 = c[3]; Value t296503 = c[4]; if (t296503.undef()) t296503 = Value(0.5); Value al_121093 = t296503; 
Value x_121094 = get(p_121089, NM(7), SITE(200455));
(void)({ const Value t296504 = glue({TX(18107), Value((num(al_121093) * 0.7)), TX(22)}); set(x_121094, NM(27), t296504, SITE(200456)); t296504; });
(void)({ const Value t296505 = x_121094; invoke(t296505, NM(119), SITE(200457), nullptr, uint32_t(0)); });
{ double i_121095 = 0.0;
for (; (i_121095 < 6.0); (i_121095 = (i_121095 + 1.0))) {
{
Value u_121096 = add(a2_121090, Value((((i_121095 - 2.5) * 0.26) * num(s2_121092)))); Value v_121097 = add(b_121091, Value(({ double t296508 = (0.05 * num(s2_121092)); (t296508 * num(({ const Value t296507[] = {Value((i_121095 * 2.1))}; call(G.sin12_6576, undefined, t296507, uint32_t(1)); }))); }))); double r4_121098 = ((0.2 + (0.1 * num(({ const Value t296509[] = {Value(((i_121095 + 0.5) * 0.52))}; call(G.sin12_6576, undefined, t296509, uint32_t(1)); })))) * num(s2_121092));
(void)({ const Value t296510 = x_121094; ({ const Value t296511[] = {add(u_121096, Value(r4_121098)), v_121097}; invoke(t296510, NM(326), SITE(200458), t296511, uint32_t(2)); }); });
(void)({ const Value t296512 = x_121094; ({ const Value t296513[] = {u_121096, v_121097, Value(r4_121098), Value((r4_121098 * 0.48)), Value(0.0), Value(0.0), G.TAU88_6572}; invoke(t296512, NM(324), SITE(200459), t296513, uint32_t(7)); }); });
}
} }
(void)({ const Value t296514 = x_121094; invoke(t296514, NM(204), SITE(200460), nullptr, uint32_t(0)); });
return undefined;
}
// hand7 189114
Value f22779(double q2_121153, double l_121154, double w_121155, Value c2_121156, Value p_121142, Value a2_121143, Value r4_121145, Value b_121144) { Globals& G = *now_; if (missing(c2_121156)) c2_121156 = TX(17897); 
return ({ const Value t296622 = p_121142; ({ const Value t296623[] = {listed({listed({Value((num(a2_121143) - ((num(({ const Value t296624[] = {Value(q2_121153)}; call(G.sin12_6576, undefined, t296624, uint32_t(1)); })) * num(r4_121145)) * 0.1))), Value((num(b_121144) - ((num(({ const Value t296625[] = {Value(q2_121153)}; call(G.cos11_6577, undefined, t296625, uint32_t(1)); })) * num(r4_121145)) * 0.1)))}), listed({add(a2_121143, Value(((num(({ const Value t296626[] = {Value(q2_121153)}; call(G.sin12_6576, undefined, t296626, uint32_t(1)); })) * num(r4_121145)) * l_121154))), add(b_121144, Value(((num(({ const Value t296627[] = {Value(q2_121153)}; call(G.cos11_6577, undefined, t296627, uint32_t(1)); })) * num(r4_121145)) * l_121154)))})}), c2_121156, Value(w_121155)}; invoke(t296622, NM(117), SITE(200508), t296623, uint32_t(3)); }); });
}
// hand5 189422
Value w22832(const Call& c) { (void)c;     Value p_121330 = c[0]; Value s2_121331 = c[1]; Value a2_121332 = c[2]; Value b_121333 = c[3]; Value size2_121334 = c[4]; Value t297071 = c[5]; if (t297071.undef()) t297071 = TX(18194); Value c2_121335 = t297071; Value t297072 = c[6]; if (t297072.undef()) t297072 = Value(0.0); Value rot_121336 = t297072; 
return ({ const Value t297073 = p_121330; ({ const Value t297074[] = {a2_121332, b_121333, Value(function(w22833, "", 1, {size2_121334, c2_121335, s2_121331}, 2)), rot_121336}; invoke(t297073, NM(664), SITE(200741), t297074, uint32_t(4)); }); });
}
// function 190481
Value w23022(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121817 = c[0]; 
(void)({ const Value t298511 = p2_121817; ({ const Value t298512[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18452), G.INK22_6573, Value(0.002), Value(0.0015)}; invoke(t298511, NM(61), SITE(201366), t298512, uint32_t(8)); }); });
(void)({ const Value t298513 = p2_121817; ({ const Value t298514[] = {TX(18453), Value(0.0), Value(0.092), Value(0.02), TX(4132)}; invoke(t298513, NM(174), SITE(201367), t298514, uint32_t(5)); }); });
(void)({ const Value t298515 = p2_121817; ({ const Value t298516[] = {TX(4461), Value(0.0), Value(0.068), Value(0.014), TX(17732)}; invoke(t298515, NM(174), SITE(201368), t298516, uint32_t(5)); }); });
(void)({ const Value t298517 = p2_121817; ({ const Value t298518[] = {TX(18258), Value(0.0), Value(0.015), Value(0.056), TX(5700)}; invoke(t298517, NM(174), SITE(201369), t298518, uint32_t(5)); }); });
(void)({ const Value t298519 = p2_121817; ({ const Value t298520[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298519, NM(117), SITE(201370), t298520, uint32_t(3)); }); });
(void)({ const Value t298521 = p2_121817; ({ const Value t298522[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298521, NM(117), SITE(201371), t298522, uint32_t(3)); }); });
(void)({ const Value t298523 = p2_121817; ({ const Value t298524[] = {TX(18454), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298523, NM(174), SITE(201372), t298524, uint32_t(7)); }); });
(void)({ const Value t298525 = p2_121817; ({ const Value t298526[] = {TX(18454), Value(0.07), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298525, NM(174), SITE(201373), t298526, uint32_t(7)); }); });
(void)({ const Value t298527[] = {p2_121817, TX(18455), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18194), Value(0.05)}; call(G.hand5_6617, undefined, t298527, uint32_t(7)); });
(void)({ const Value t298528[] = {p2_121817, TX(18213), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17732)}; call(G.hand5_6617, undefined, t298528, uint32_t(6)); });
return undefined;
}
// all 191478
Value w23207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122389 = 0.0;
(void)({ const bool t300074 = true; set(self, NM(845), Value(t300074), SITE(202358)); t300074; });
while (truthy(({ const Value t300076 = lengthOf(get(self, NM(210), SITE(202359)), SITE(202360)); !truthy(t300076) ? t300076 : Value((({ const double t300075 = n3_122389; n3_122389 = (t300075 + 1.0); t300075; }) < 60.0)); }))) {
{
Value told5_122390 = get(self, NM(2236), SITE(202361));
(void)({ const Value t300077 = self; invoke(t300077, NM(113), SITE(202362), nullptr, uint32_t(0)); });
if (!equal(told5_122390, get(self, NM(2236), SITE(202363)))) {
break;
}
}
}
(void)({ const bool t300078 = false; set(self, NM(845), Value(t300078), SITE(202364)); t300078; });
(void)({ Value t300080; t300080 = ({ const Value t300081 = get(get(self, NM(3849), SITE(202365)), NM(2385), SITE(202366)); if (t300081.none()) goto L300079; invoke(t300081, NM(1150), SITE(202367), nullptr, uint32_t(0)); }); L300079: t300080; });
return undefined;
}
// function 191685
Value w23262(const Call& c) { (void)c;     Value b_122543 = c[0]; 
return (equal(b_122543, TX(1563)) ? TX(1563) : TX(3005));
}
// function 192129
Value w23339(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122846 = c[0]; 
return ({ const Value t301123[] = {p3_122846, made(SHAPE(1033), {TX(18765)})}; call(G.mug_2441, undefined, t301123, uint32_t(2)); });
}
// j 192173
double f23349(double a2_122873, double k_122874, Value t_122868) { Globals& G = *now_; if (missing(k_122874)) k_122874 = 1.0; 
return ((0.008 * k_122874) * num(({ const Value t301178[] = {Value(((num(t_122868) * 9.0) + a2_122873))}; call(G.sin13_6659, undefined, t301178, uint32_t(1)); })));
}
// done 192499
Value w23412(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123003 = c[0]; Value k_123004 = c[1]; 
{ try {
(void)({ const Value t301579 = ({ const Value t301578[] = {get(self, NM(103), SITE(203370)), TX(11962), id_123003, k_123004}; call(G.act2_8273, undefined, t301578, uint32_t(4)); }); set(self, NM(103), t301579, SITE(203371)); t301579; });
(void)({ const Value t301580 = self; invoke(t301580, NM(35), SITE(203372), nullptr, uint32_t(0)); });
}
 catch (Thrown& t301577) { (void)t301577; Value e_123005 = t301577.v;
(void)({ const Value t301581 = get(e_123005, NM(2817), SITE(203373)); set(self, NM(1634), t301581, SITE(203374)); t301581; });
} }
return undefined;
}
// function 193039
Value w23540(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123258 = c.fn->held_()[0];  Value c2_123263 = c[0]; 
return glue({TX(19009), get(c2_123263, NM(2291), SITE(204626)), TX(5155), ((std::fabs((num(get(c2_123263, NM(2291), SITE(204627))) - num(q2_123258))) < 0.005) ? TX(2612) : TX(2)), TX(5097), ({ const Value t302730[] = {element(({ const Value t302731 = get(c2_123263, NM(2169), SITE(204628)); ({ const Value t302732[] = {TX(1)}; invoke(t302731, NM(20), SITE(204629), t302732, uint32_t(1)); }); }), 0.0)}; call(G.h3_6720, undefined, t302730, uint32_t(1)); }), TX(14161), ({ const Value t302733 = get(c2_123263, NM(2291), SITE(204630)); ({ const Value t302734[] = {Value(2.0)}; invoke(t302733, NM(437), SITE(204631), t302734, uint32_t(1)); }); }), TX(19010)});
}
// justUp 193973
Value w23684(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!truthy(get(({ const Value t303755[] = {TX(5065)}; call(G.__6734, undefined, t303755, uint32_t(1)); }), NM(1158), SITE(205621))) && (({ Value t303757 = ({ const Value t303756 = global(NM(218), SITE(205622)); invoke(t303756, NM(219), SITE(205623), nullptr, uint32_t(0)); }); (num(t303757) - num(G.cardAt_6807)); }) < 700.0)));
}
// function 194132
Value w23697(const Call& c) { (void)c;     Value p_123555 = c[0]; 
return ({ const Value t303897 = p_123555; invoke(t303897, NM(11), SITE(205749), nullptr, uint32_t(0)); });
}
// function 194325
Value w23715(const Call& c) { Globals& G = *now_; (void)c;     Value e_123589 = c[0]; 
if (truthy(({ const Value t304022 = G.owed_6838; !truthy(t304022) ? t304022 : ({ const Value t304020 = G.owed_6838; ({ const Value t304021[] = {get(e_123589, NM(3868), SITE(205885))}; invoke(t304020, NM(2082), SITE(205886), t304021, uint32_t(1)); }); }); }))) {
(void)(G.owed_6838 = null);
} else {
if (truthy(({ const Value t304028 = ({ const Value t304025 = G.given2_6839; !truthy(t304025) ? t304025 : ({ const Value t304023 = G.given2_6839; ({ const Value t304024[] = {get(e_123589, NM(3868), SITE(205887))}; invoke(t304023, NM(2082), SITE(205888), t304024, uint32_t(1)); }); }); }); !truthy(t304028) ? t304028 : Value((({ Value t304027 = ({ const Value t304026 = global(NM(218), SITE(205889)); invoke(t304026, NM(219), SITE(205890), nullptr, uint32_t(0)); }); (num(t304027) - num(G.givenAt_6840)); }) < 500.0)); }))) {
{
(void)(G.given2_6839 = null);
(void)({ const Value t304029 = e_123589; invoke(t304029, NM(2563), SITE(205891), nullptr, uint32_t(0)); });
(void)({ const Value t304030 = e_123589; invoke(t304030, NM(3890), SITE(205892), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t304039 = ({ const Value t304033 = get(G.eaten_6835, NM(111), SITE(205893)); !truthy(t304033) ? t304033 : ({ const Value t304031 = get(e_123589, NM(3868), SITE(205894)); ({ const Value t304032[] = {TX(19233)}; invoke(t304031, NM(2603), SITE(205895), t304032, uint32_t(1)); }); }); }); !truthy(t304039) ? t304039 : (({ Value t304038 = get(e_123589, NM(2564), SITE(205900)); equal(t304038, ({ 0.0; undefined; })); }) ? Value((({ Value t304035 = ({ const Value t304034 = global(NM(218), SITE(205896)); invoke(t304034, NM(219), SITE(205897), nullptr, uint32_t(0)); }); (num(t304035) - num(G.upAt_6841)); }) < 400.0)) : ({ const Value t304036 = G.eaten_6835; ({ const Value t304037[] = {get(e_123589, NM(2564), SITE(205898))}; invoke(t304036, NM(84), SITE(205899), t304037, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t304040 = G.eaten_6835; invoke(t304040, NM(530), SITE(205901), nullptr, uint32_t(0)); });
(void)({ const Value t304041 = e_123589; invoke(t304041, NM(2563), SITE(205902), nullptr, uint32_t(0)); });
(void)({ const Value t304042 = e_123589; invoke(t304042, NM(3890), SITE(205903), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stands4 194422
Value w23729(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S43_6761, NM(1221), SITE(205973)), TX(3062)) && !G.shut2_6776) && (std::fabs(num(({ const Value t304091 = get(get(G.host4_6742, NM(219), SITE(205974)), NM(1991), SITE(205975)); truthy(t304091) ? t304091 : Value(0.0); }))) < 1.0)));
}
// nudge 194546
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value k_123620 = c[0]; Value s2_123621 = c[1]; Value a2_123622 = c[2]; 
if (truthy(({ const Value t304193 = ({ const Value t304191 = ({ const Value t304190 = ({ const Value t304189 = element(G.nudged_6893, k_123620); truthy(t304189) ? t304189 : Value(!truthy(get(G.S43_6761, NM(2547), SITE(206049)))); }); truthy(t304190) ? t304190 : call(G.away2_7076, undefined, nullptr, uint32_t(0)); }); truthy(t304191) ? t304191 : G.sheet9_6985; }); truthy(t304193) ? t304193 : Value(less(({ const Value t304192 = get(get(G.host4_6742, NM(219), SITE(206050)), NM(1912), SITE(206051)); truthy(t304192) ? t304192 : Value(0.0); }), Value(0.0), 1)); }))) {
return undefined;
}
(void)({ const double t304194 = 1.0; put(G.nudged_6893, k_123620, Value(t304194)); t304194; });
Value c2_123623 = element(({ const Value t304195[] = {element(get(G.pad2_7150, NM(16), SITE(206052)), a2_123622)}; call(G.codes_5584, undefined, t304195, uint32_t(1)); }), 0.0); Value n3_123624 = (truthy(get(G.pad2_7150, NM(220), SITE(206055))) ? ({ Value t304200 = (truthy(({ const Value t304196 = regex(TX(19246), ""); ({ const Value t304197[] = {c2_123623}; invoke(t304196, NM(72), SITE(206053), t304197, uint32_t(1)); }); })) ? TX(19245) : TX(2)); add(t304200, ({ const Value t304198 = G.pad2_7150; ({ const Value t304199[] = {c2_123623}; invoke(t304198, NM(91), SITE(206054), t304199, uint32_t(1)); }); })); }) : TX(2));
(void)({ const Value t304201[] = {(truthy(n3_123624) ? (equal(a2_123622, TX(5255)) ? glue({n3_123624, TX(2953), s2_123621}) : glue({s2_123621, TX(2953), n3_123624})) : s2_123621), TX(2), Value(4200.0)}; call(G.say4_8456, undefined, t304201, uint32_t(3)); });
return undefined;
}
// weak 194701
Value w23771(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t304338 = get(({ Value t304336 = G.cars5_6739; element(t304336, get(G.S43_6761, NM(495), SITE(206189))); }), NM(2002), SITE(206190)); (num(t304338) / num(get(get(({ Value t304337 = G.cars5_6739; element(t304337, get(G.S43_6761, NM(495), SITE(206191))); }), NM(1266), SITE(206192)), NM(2518), SITE(206193)))); }) < 0.04) || (equal(get(G.S43_6761, NM(1221), SITE(206194)), TX(52)) && less(({ Value t304340; t304340 = get(({ const Value t304341 = G.place8_6764; if (t304341.none()) goto L304339; get(t304341, NM(640), SITE(206195)); }), NM(176), SITE(206196)); L304339: t304340; }), Value(2.0), 3))));
}
// function 195256
Value w23870(const Call& c) { (void)c;   const Value on14_123751 = c.fn->held_()[0];  Value q2_123752 = c[0]; 
return ({ const Value t304774 = ({ const Value t304770 = global(NM(122), SITE(206577)); ({ const Value t304771[] = {q2_123752}; invoke(t304770, NM(785), SITE(206578), t304771, uint32_t(1)); }); }); !truthy(t304774) ? t304774 : ({ const Value t304772 = element(q2_123752, 1.0); ({ const Value t304773[] = {Value(function(w23871, "", 1, {on14_123751}, 2))}; invoke(t304772, NM(73), SITE(206579), t304773, uint32_t(1)); }); }); });
}
// function 196685
Value w24200(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306518 = ({ const Value t306516 = ({ const Value t306513[] = {Value((-1.0))}; call(G.across3_7146, undefined, t306513, uint32_t(1)); }); truthy(t306516) ? t306516 : ({ const Value t306515 = call(G.still12_7145, undefined, nullptr, uint32_t(0)); !truthy(t306515) ? t306515 : ({ const Value t306514[] = {Value((-1.0))}; call(G.turn7_7147, undefined, t306514, uint32_t(1)); }); }); }); truthy(t306518) ? t306518 : ({ const bool t306517 = !equal(get(G.S43_6761, NM(1221), SITE(208032)), TX(52)); !t306517 ? Value(t306517) : call(G.cycBox_6966, undefined, nullptr, uint32_t(0)); }); });
}
// back 196751
Value w24211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6808, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7123) {
{
if (truthy(({ const Value t306628[] = {G.focusOn_7122}; call(G.typing_7125, undefined, t306628, uint32_t(1)); }))) {
(void)({ Value t306630 = G.focusOn_7122; ({ const Value t306629 = G.gripWas_7124; set(t306630, NM(114), t306629, SITE(208075)); t306629; }); });
}
return f6889();
}
}
if (truthy(G.hello_6982)) {
return ({ const Value t306631 = G.hello_6982; ({ const Value t306632[] = {Value((-1.0))}; invoke(t306631, NM(639), SITE(208076), t306632, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6761, NM(2547), SITE(208077))) && !truthy(G.sheet9_6985))) {
return undefined;
}
if (truthy(G.openK_6990)) {
{
Value k_124137 = G.openK_6990;
(void)(G.openK_6990 = TX(2));
(void)f6858(G.sheet9_6985, Value(true));
return ({ const Value t306633[] = {({ const Value t306635 = ({ const Value t306634[] = {k_124137}; call(G.lineOf_7136, undefined, t306634, uint32_t(1)); }); truthy(t306635) ? t306635 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); })}; call(G.point_7131, undefined, t306633, uint32_t(1)); });
}
}
if (truthy(({ const Value t306638 = G.sheet9_6985; !truthy(t306638) ? t306638 : Value(!truthy(({ const Value t306636 = listed({TX(5092), TX(3502), TX(3248), TX(3026)}); ({ const Value t306637[] = {G.sheet9_6985}; invoke(t306636, NM(443), SITE(208078), t306637, uint32_t(1)); }); }))); }))) {
{
Value k_124138 = G.sheet9_6985;
(void)f6858(TX(5092), Value(true));
return ({ const Value t306639[] = {({ const Value t306641 = ({ const Value t306640[] = {k_124138}; call(G.lineOf_7136, undefined, t306640, uint32_t(1)); }); truthy(t306641) ? t306641 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); })}; call(G.point_7131, undefined, t306639, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6985)) {
return ({ const Value t306642 = self; invoke(t306642, NM(1139), SITE(208079), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7118, undefined, nullptr, uint32_t(0)))) {
(void)f6833(false, undefined);
} else {
if (truthy(call(G.ended_6809, undefined, nullptr, uint32_t(0)))) {
return ({ f6833(true, Value(true)); (({ const Value t306643[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306643, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6761, NM(603), SITE(208080)), TX(5100))) {
{
if (truthy(({ const Value t306644 = G.career_7088; invoke(t306644, NM(158), SITE(208081), nullptr, uint32_t(0)); }))) {
(void)({ const Value t306645[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306645, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6761, NM(603), SITE(208082)), TX(637))) {
{
Value q2_124139 = G.came_7077;
if (!truthy(q2_124139)) {
return undefined;
}
if (!truthy(get(q2_124139, NM(603), SITE(208083)))) {
return f6918();
}
(void)f6866(get(q2_124139, NM(603), SITE(208084)), undefined);
if (equal(get(q2_124139, NM(603), SITE(208085)), TX(2385))) {
(void)(G.came_7077 = ({ const Value t306646 = get(q2_124139, NM(145), SITE(208086)); truthy(t306646) ? t306646 : null; }));
}
if (truthy(get(q2_124139, NM(680), SITE(208087)))) {
(void)f6858(TX(3026), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7143, undefined, nullptr, uint32_t(0));
return undefined;
}
// page 196796
Value w24213(const Call& c) { Globals& G = *now_; (void)c;     Value d_124140 = c[0]; 
if (truthy(G.hello_6982)) {
return ({ const Value t306651 = G.hello_6982; ({ const Value t306652[] = {d_124140}; invoke(t306651, NM(639), SITE(208091), t306652, uint32_t(1)); }); });
}
if (!truthy(get(G.S43_6761, NM(2547), SITE(208092)))) {
return undefined;
}
if (equal(G.sheet9_6985, TX(3502))) {
return undefined;
}
if (truthy(({ const Value t306654 = ({ const Value t306653 = G.sheet9_6985; !truthy(t306653) ? t306653 : Value(!equal(G.sheet9_6985, TX(3248))); }); !truthy(t306654) ? t306654 : Value(!equal(G.sheet9_6985, TX(3026))); }))) {
{
(void)(G.openK_6990 = TX(2));
Value k_124141 = ({ const Value t306655 = G.PAGES3_6988; ({ const Value t306656[] = {Value(function(w24214, "", 1, {}, 2))}; invoke(t306655, NM(16), SITE(208093), t306656, uint32_t(1)); }); });
(void)f6858(element(k_124141, ({ Value t306660 = ({ Value t306659 = add(({ const Value t306657 = k_124141; ({ const Value t306658[] = {G.sheet9_6985}; invoke(t306657, NM(229), SITE(208094), t306658, uint32_t(1)); }); }), d_124140); add(t306659, lengthOf(k_124141, SITE(208095))); }); Jmod(num(t306660), num(lengthOf(k_124141, SITE(208096)))); })), Value(true));
(void)({ const Value t306661[] = {call(G.first3_7135, undefined, nullptr, uint32_t(0))}; call(G.point_7131, undefined, t306661, uint32_t(1)); });
}
} else {
if (!equal(G.sheet9_6985, TX(3248))) {
{
Value v_124143 = ({ const Value t306665 = ({ Arr* t306662 = array(1); spread(t306662, ({ const Value t306663 = global(NM(5), SITE(208097)); ({ const Value t306664[] = {TX(19750)}; invoke(t306663, NM(2579), SITE(208098), t306664, uint32_t(1)); }); })); Value{t306662}; }); ({ const Value t306666[] = {Value(function(w24215, "", 1, {}, 2))}; invoke(t306665, NM(16), SITE(208099), t306666, uint32_t(1)); }); }); Value at19_124144 = (equal(G.sheet9_6985, TX(3026)) ? TX(3355) : call(G.lit7_7114, undefined, nullptr, uint32_t(0)));
(void)(G.tabbed_7078 = equal(G.sheet9_6985, TX(3026)));
if (truthy(G.sheet9_6985)) {
(void)f6858(G.sheet9_6985, undefined);
}
Value to__124145 = element(v_124143, ({ Value t306670 = ({ Value t306669 = add(({ const Value t306667 = v_124143; ({ const Value t306668[] = {at19_124144}; invoke(t306667, NM(229), SITE(208100), t306668, uint32_t(1)); }); }), d_124140); add(t306669, lengthOf(v_124143, SITE(208101))); }); Jmod(num(t306670), num(lengthOf(v_124143, SITE(208102)))); }));
if ((({ Value t306671 = to__124145; equal(t306671, get(G.S43_6761, NM(603), SITE(208103))); }) && !truthy(get(G.tour_7079, NM(2529), SITE(208104))))) {
(void)(to__124145 = element(v_124143, ({ Value t306675 = ({ Value t306674 = add(({ const Value t306672 = v_124143; ({ const Value t306673[] = {to__124145}; invoke(t306672, NM(229), SITE(208105), t306673, uint32_t(1)); }); }), d_124140); add(t306674, lengthOf(v_124143, SITE(208106))); }); Jmod(num(t306675), num(lengthOf(v_124143, SITE(208107)))); })));
}
(void)({ const Value t306676[] = {to__124145}; call(G.toward2_7113, undefined, t306676, uint32_t(1)); });
(void)(G.tabbed_7078 = false);
(void)call(G.settle4_7143, undefined, nullptr, uint32_t(0));
}
}
}
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f4, "draw.js:79 num"},
{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)f223, "carvents.js:51 wall6"},
{(const void*)f321, "carart.js:1544 seam"},
{(const void*)f392, "townfolk.js:46 townPieces"},
{(const void*)w451, "mould.js:25 function"},
{(const void*)f454, "mould.js:30 go4"},
{(const void*)f591, "alpsview.js:27 X"},
{(const void*)w642, "germanyland.js:130 function"},
{(const void*)f659, "bends.js:18 near15"},
{(const void*)w661, "bends.js:19 sweep"},
{(const void*)f786, "road.js:181 blend4"}, {(const void*)w786, "road.js:181 blend4"},
{(const void*)f788, "road.js:183 end0"},
{(const void*)w828, "road.js:240 orbit"},
{(const void*)w996, "figure.js:210 rag"},
{(const void*)f1122, "wildkin.js:38 go4"},
{(const void*)f1133, "wildkin.js:96 s2"},
{(const void*)f1143, "wildkin.js:132 q2"},
{(const void*)w1240, "roadstop.js:36 poly"},
{(const void*)w1368, "stationlocal.js:71 function"},
{(const void*)w1372, "stationlocal.js:74 function"},
{(const void*)w1427, "stationlocal.js:114 stop"},
{(const void*)w1456, "stationlocal.js:128 function"},
{(const void*)g1627, "stationwild.js:56 function"}, {(const void*)w1627, "stationwild.js:56 function"},
{(const void*)g1632, "stationwild.js:57 function"}, {(const void*)w1632, "stationwild.js:57 function"},
{(const void*)w1647, "stationwild.js:61 function"},
{(const void*)g1683, "stationrest.js:49 function"}, {(const void*)w1683, "stationrest.js:49 function"},
{(const void*)w1791, "stationmoonrest.js:41 function"},
{(const void*)w1890, "stationmoon.js:35 function"},
{(const void*)w1900, "stationway.js:29 function"},
{(const void*)w1941, "africabeasts.js:107 function"},
{(const void*)f1951, "roadposts.js:10 lit8"},
{(const void*)f2013, "weather.js:240 liveAt"},
{(const void*)w2022, "weather.js:259 function"},
{(const void*)w2108, "groundwork.js:25 function"},
{(const void*)f2136, "roadpaint.js:42 slabs"},
{(const void*)f2151, "roadpaint.js:59 at19"}, {(const void*)w2151, "roadpaint.js:59 at19"},
{(const void*)w2189, "roadpaint.js:80 function"},
{(const void*)f2266, "roadview.js:254 top3"},
{(const void*)w2332, "roadview.js:456 function"},
{(const void*)f2397, "roadview.js:569 see3"},
{(const void*)w2433, "roadview.js:626 function"},
{(const void*)f2531, "roadview.js:827 dim15"},
{(const void*)w2561, "roadview.js:891 function"},
{(const void*)f2689, "roadview.js:904 flood2"},
{(const void*)w2706, "roadview.js:945 function"},
{(const void*)w2742, "alpsland.js:76 r"},
{(const void*)w2802, "nevadaview.js:138 function"},
{(const void*)w2837, "nevadaland.js:54 function"},
{(const void*)f2918, "nevadacanyon.js:47 side8"},
{(const void*)f2922, "nevadacanyon.js:57 bottom"},
{(const void*)w2938, "nevadacity.js:132 function"},
{(const void*)w2949, "nevadacity.js:154 function"},
{(const void*)w2958, "nevadacity.js:160 function"},
{(const void*)f3032, "africaview.js:143 y"},
{(const void*)f3091, "asiaview.js:126 karst"},
{(const void*)w3120, "asiaview.js:182 function"},
{(const void*)f3133, "asiaview.js:201 tar"}, {(const void*)w3133, "asiaview.js:201 tar"},
{(const void*)w3195, "asiaplaces.js:123 function"},
{(const void*)w3242, "africaplaces.js:101 function"},
{(const void*)w3245, "africaplaces.js:108 function"},
{(const void*)w3250, "africaplaces.js:113 function"},
{(const void*)f3266, "floridaview.js:77 r4"},
{(const void*)f3284, "floridaview.js:216 tree3"},
{(const void*)f3327, "floridaplaces.js:69 cane"},
{(const void*)f3413, "mooncity.js:26 design"},
{(const void*)f3531, "mooncity.js:164 gems"},
{(const void*)f3581, "mooncity.js:223 overDome"},
{(const void*)f3770, "japankit.js:169 woods3"},
{(const void*)w3786, "japankit.js:184 function"},
{(const void*)f3896, "japantokyo.js:217 at19"},
{(const void*)f4080, "bridges.js:19 rail4"},
{(const void*)w4125, "earth.js:65 function"},
{(const void*)f4168, "earth.js:90 beds2"},
{(const void*)f4187, "earth.js:114 face5"},
{(const void*)w4450, "sites.js:312 function"},
{(const void*)w4486, "sites.js:348 function"},
{(const void*)f4510, "mend.js:22 line10"},
{(const void*)w4529, "canyon.js:30 function"},
{(const void*)f4542, "stop.js:18 near15"},
{(const void*)w4579, "form3.js:39 function"},
{(const void*)f4585, "form3.js:67 apart3"},
{(const void*)w4714, "form3.js:202 function"},
{(const void*)w4723, "houses.js:13 function"},
{(const void*)f4891, "meet.js:128 P15"},
{(const void*)f4998, "skin.js:10 at19"},
{(const void*)f5089, "solid.js:44 top3"},
{(const void*)w5136, "solid.js:73 f3"},
{(const void*)f5201, "solid.js:116 leaf4"},
{(const void*)w5251, "solid.js:157 top"},
{(const void*)w5258, "solid.js:163 function"},
{(const void*)f5263, "out.js:76 at19"},
{(const void*)f5386, "carbook.js:18 at19"},
{(const void*)f5436, "body.js:47 part2"},
{(const void*)w5455, "radio.js:23 function"},
{(const void*)w5460, "radio.js:25 function"},
{(const void*)f5500, "board.js:89 lights3"},
{(const void*)f5589, "builder.js:14 put7"},
{(const void*)w5621, "builder.js:45 begin"},
{(const void*)w5623, "builder.js:46 function"},
{(const void*)w5698, "story.js:588 short"},
{(const void*)f5709, "careerroad.js:20 may"}, {(const void*)w5709, "careerroad.js:20 may"},
{(const void*)w5723, "careerroad.js:32 function"},
{(const void*)w5736, "careerroad.js:62 home"},
{(const void*)f5768, "career.js:225 pace4"},
{(const void*)f5804, "career.js:369 out8"},
{(const void*)w5940, "career.js:882 function"},
{(const void*)w5970, "career.js:929 function"},
{(const void*)w5978, "career.js:932 function"},
{(const void*)f6030, "shoprudy.js:30 at19"},
{(const void*)f6107, "shopunder.js:15 down3"},
{(const void*)w6134, "shopunder.js:47 function"},
{(const void*)w6220, "shopdrive.js:23 function"},
{(const void*)w6313, "shophome.js:68 function"},
{(const void*)w6426, "shopshed.js:219 function"},
{(const void*)w6471, "shopshed.js:263 function"},
{(const void*)w6489, "shopshed.js:277 view"},
{(const void*)w6538, "shoppaint.js:56 room6"},
{(const void*)f6665, "shopdeal.js:25 worn3"},
{(const void*)f6775, "storynear.js:88 hand4"},
{(const void*)f6777, "storynear.js:89 nail"},
{(const void*)f6867, "main.js:544 fuelOn"},
{(const void*)w6953, "tune.js:18 dynoGrid"},
{(const void*)w6980, "draw.js:91 function"},
{(const void*)w7055, "draw.js:239 flanks"},
{(const void*)w7322, "dials2.js:426 function"},
{(const void*)w7533, "dials.js:382 pos"},
{(const void*)w7587, "dials.js:438 pos"},
{(const void*)w7588, "dials.js:439 live"},
{(const void*)w7597, "dials.js:448 back"},
{(const void*)w7604, "dials.js:458 pos"},
{(const void*)w7864, "noise.js:2 S2"},
{(const void*)w7901, "motion.js:27 place"},
{(const void*)w7995, "loads.js:24 function"},
{(const void*)w8002, "loads.js:29 end"},
{(const void*)w8097, "traffic.js:83 back"},
{(const void*)w8100, "traffic.js:88 nose"},
{(const void*)w8131, "traffic.js:143 nose"},
{(const void*)w8162, "traffic.js:221 lid"},
{(const void*)w8198, "traffic.js:278 lid"},
{(const void*)w8216, "traffic.js:294 back"},
{(const void*)w8220, "traffic.js:299 keip"},
{(const void*)w8233, "traffic.js:342 tape"},
{(const void*)w8251, "traffic.js:367 back"},
{(const void*)w8268, "traffic.js:410 back"},
{(const void*)w8381, "traffic.js:606 face"},
{(const void*)w8412, "traffic.js:650 first"},
{(const void*)w8514, "eight.js:650 draw"},
{(const void*)w8537, "bodylight.js:5 clamp5"},
{(const void*)w8582, "dusk.js:18 sitting"},
{(const void*)w8718, "young.js:28 stalks"},
{(const void*)w8723, "young.js:52 rear"},
{(const void*)w8872, "street.js:247 dash"},
{(const void*)w8914, "icons.js:6 rr"},
{(const void*)w9115, "groupc.js:139 draw"},
{(const void*)w9145, "hoods.js:39 draw"},
{(const void*)w9175, "hoods.js:83 draw"},
{(const void*)w9200, "hoods.js:110 draw"},
{(const void*)w9251, "room.js:64 mirror"},
{(const void*)w9309, "icons.js:10 door"},
{(const void*)w9387, "peoples.js:50 own2"},
{(const void*)f9440, "townside.js:18 h4"},
{(const void*)w9535, "mould.js:8 function"},
{(const void*)w9743, "pumproofs.js:33 bandsOf"},
{(const void*)w9789, "germanystation.js:37 function"},
{(const void*)w9905, "alpsview.js:131 stags"},
{(const void*)w9911, "alpsview.js:137 function"},
{(const void*)w10005, "germanysights.js:112 function"},
{(const void*)w10008, "germanysights.js:118 houseboats"},
{(const void*)w10010, "germanysights.js:123 spa"},
{(const void*)w10023, "germanysights.js:150 function"},
{(const void*)w10030, "germanysights.js:169 function"},
{(const void*)w10039, "germanyland.js:6 rhine"},
{(const void*)w10067, "germanyland.js:48 shed"},
{(const void*)f10088, "germanyland.js:70 on14"}, {(const void*)w10088, "germanyland.js:70 on14"},
{(const void*)w10155, "germanylittles.js:12 inside4"},
{(const void*)w10189, "germanylittles.js:78 adcolumn"},
{(const void*)w10299, "roadfine.js:48 function"},
{(const void*)w10349, "roadhorn.js:15 constructor"},
{(const void*)w10469, "roadclose.js:91 function"},
{(const void*)w10477, "roadsolid.js:17 partsOf"},
{(const void*)w10524, "roadroom.js:63 function"},
{(const void*)w10556, "roadhand.js:56 ask"},
{(const void*)w10559, "roadhand.js:70 plan"},
{(const void*)w10638, "roadcount.js:31 fieldwork"},
{(const void*)w10701, "traffic.js:148 lead"},
{(const void*)w10735, "roadlamps.js:13 deckOn"},
{(const void*)w10755, "roadage.js:53 function"},
{(const void*)w10765, "roadage.js:67 looks"},
{(const void*)f10794, "roadage.js:92 someLane"}, {(const void*)w10794, "roadage.js:92 someLane"},
{(const void*)w10859, "figure.js:6 mid2"},
{(const void*)w10901, "figure.js:53 pour"},
{(const void*)w10923, "figure.js:75 aim"},
{(const void*)w11071, "roadside.js:52 function"},
{(const void*)w11106, "roadyard.js:20 lat"},
{(const void*)w11114, "roadyard.js:35 box8"},
{(const void*)w11198, "stationkinds.js:87 drum"},
{(const void*)w11230, "roadstop.js:80 front2"},
{(const void*)w11361, "stationplays.js:20 wheel2"},
{(const void*)w11489, "stationlife.js:72 view"},
{(const void*)w11796, "shopthings.js:1 dog"},
{(const void*)f11963, "weather.js:87 add11"},
{(const void*)w12022, "wild.js:47 P15"},
{(const void*)w12187, "shopthings.js:51 hub"},
{(const void*)w12206, "shopthings.js:95 function"},
{(const void*)w12224, "shopthings.js:114 function"},
{(const void*)w12236, "shopthings.js:121 basket"},
{(const void*)w12372, "roaddust.js:78 function"},
{(const void*)w12425, "light.js:183 speck"},
{(const void*)f12472, "roadview.js:118 seen4"},
{(const void*)w12612, "alpsvillage.js:26 function"},
{(const void*)f12650, "alpsland.js:14 hill2"},
{(const void*)f12684, "alpsland.js:70 r4"}, {(const void*)w12684, "alpsland.js:70 r4"},
{(const void*)w12760, "alpslittles.js:60 crystals"},
{(const void*)w12782, "alps.js:15 firs"},
{(const void*)w12805, "tow.js:6 function"},
{(const void*)w12824, "nevadaview.js:20 function"},
{(const void*)w12911, "nevadaview.js:254 straight2"},
{(const void*)f12916, "nevadaview.js:260 d"},
{(const void*)w13361, "nevadalittles.js:134 function"},
{(const void*)w13509, "africaplants.js:19 gum"},
{(const void*)w13637, "africalittles.js:67 donkeycart"},
{(const void*)w13651, "africalittles.js:77 function"},
{(const void*)w13653, "africalittles.js:79 weddingtaxi"},
{(const void*)w13698, "africaview.js:30 function"},
{(const void*)w13717, "africaview.js:45 function"},
{(const void*)w13732, "africaview.js:58 function"},
{(const void*)w13809, "africamarket.js:10 tomatoes"},
{(const void*)w13850, "africamarket.js:40 function"},
{(const void*)w13864, "africamarket.js:58 function"},
{(const void*)w13957, "asiaview.js:218 bank4"},
{(const void*)w13979, "asiaview.js:272 graves"},
{(const void*)w13986, "asiaview.js:292 tinhouses"},
{(const void*)w13999, "asiaview.js:322 squid"},
{(const void*)f14054, "asiaview.js:404 top3"},
{(const void*)w14096, "asiaplaces.js:140 function"},
{(const void*)w14242, "africaplaces.js:148 function"},
{(const void*)w14289, "africaplaces.js:207 herders"},
{(const void*)w14428, "asiabazaar.js:53 function"},
{(const void*)w14460, "asia.js:7 ridge5"},
{(const void*)w14487, "asia.js:59 species"},
{(const void*)w14511, "floridaview.js:12 float"},
{(const void*)w14686, "floridaview.js:295 buoyqueue"},
{(const void*)w14691, "floridaview.js:349 function"},
{(const void*)w14809, "floridaplaces.js:218 function"},
{(const void*)w14924, "florida.js:13 keys2"},
{(const void*)w14930, "florida.js:26 snow"},
{(const void*)w14955, "florida.js:76 function"},
{(const void*)w15091, "moontown.js:30 old"},
{(const void*)w15098, "moontown.js:43 sport"},
{(const void*)w15171, "moontown.js:135 function"},
{(const void*)w15188, "mooncity.js:15 may"},
{(const void*)w15236, "mooncity.js:241 ground"},
{(const void*)w15392, "dreamview.js:107 deepdish"},
{(const void*)w15440, "dreamview.js:192 function"},
{(const void*)w15513, "japankit.js:91 matsu"},
{(const void*)w15725, "japanlittles.js:18 onFloor"},
{(const void*)w15827, "japanlittles.js:127 deckbox"},
{(const void*)w15874, "japanview.js:9 function"},
{(const void*)w15992, "stamps.js:30 function"},
{(const void*)w16003, "stamps.js:48 sizeOf"},
{(const void*)w16031, "coarse.js:84 HOME4"},
{(const void*)w16374, "sites.js:256 function"},
{(const void*)w16549, "moon.js:108 function"},
{(const void*)w16569, "moon.js:125 dome"},
{(const void*)w16649, "moon.js:160 lanterns"},
{(const void*)w16745, "form3.js:44 lit32"},
{(const void*)w16839, "cast.js:7 one9"},
{(const void*)w16848, "cast.js:34 function"},
{(const void*)w16860, "lines.js:14 free"},
{(const void*)f16924, "scene.js:70 g"},
{(const void*)w16946, "scene.js:112 function"},
{(const void*)w16993, "scene.js:187 line10"},
{(const void*)f17004, "scene.js:199 yardOf"}, {(const void*)w17004, "scene.js:199 yardOf"},
{(const void*)f17046, "scene.js:227 free4"}, {(const void*)w17046, "scene.js:227 free4"},
{(const void*)f17092, "scene.js:273 g"},
{(const void*)w17106, "scene.js:287 function"},
{(const void*)w17134, "scene.js:307 function"},
{(const void*)f17174, "scene.js:366 paint4"}, {(const void*)w17174, "scene.js:366 paint4"},
{(const void*)w17187, "scene.js:376 function"},
{(const void*)w17330, "solid.js:168 function"},
{(const void*)w17573, "rubber.js:23 left"},
{(const void*)w17601, "others.js:55 function"},
{(const void*)w17636, "rear.js:34 glassOf"},
{(const void*)w17646, "hall.js:9 function"},
{(const void*)w17869, "heat.js:3 ease9"},
{(const void*)w17882, "scene.js:15 ease10"},
{(const void*)w17958, "scene.js:291 pick"},
{(const void*)w18218, "profile.js:4 pre"},
{(const void*)w18221, "profile.js:5 function"},
{(const void*)w18240, "names.js:4 clean2"},
{(const void*)w18390, "rivals.js:57 soft01"},
{(const void*)w18425, "eveningroad.js:5 cast"},
{(const void*)w18560, "crowd.js:249 drop"},
{(const void*)w18563, "crowd.js:250 function"},
{(const void*)w18630, "surroundlife.js:38 function"},
{(const void*)w18671, "surroundlife.js:82 function"},
{(const void*)w18700, "surroundlife.js:112 function"},
{(const void*)w18705, "surroundlife.js:117 function"},
{(const void*)w18772, "surroundlife.js:188 function"},
{(const void*)w18888, "surround.js:99 function"},
{(const void*)w19038, "surround.js:279 spread"},
{(const void*)w19060, "station.js:37 cue"},
{(const void*)w19254, "announcer.js:86 busy"},
{(const void*)w19307, "stage.js:24 function"},
{(const void*)w19473, "venue.js:158 function"},
{(const void*)f19484, "venue.js:166 yo"},
{(const void*)w19518, "board.js:43 sweep"},
{(const void*)w19674, "tour.js:28 function"},
{(const void*)w19678, "tour.js:35 put"},
{(const void*)w19822, "jpg.js:12 constructor"},
{(const void*)f19886, "hello.js:77 band7"},
{(const void*)w19924, "pad.js:56 function"},
{(const void*)w19988, "heat.js:34 function"},
{(const void*)w20006, "heat.js:57 bump"},
{(const void*)w20099, "story.js:140 tease"},
{(const void*)w20111, "story.js:163 log"},
{(const void*)w20140, "story.js:228 only"},
{(const void*)w20190, "story.js:304 ask"},
{(const void*)w20289, "story.js:480 function"},
{(const void*)w20423, "career.js:250 shiftPay"},
{(const void*)w20467, "career.js:346 wayOf"},
{(const void*)w20474, "career.js:406 wet5"},
{(const void*)w20475, "career.js:408 function"},
{(const void*)w20552, "career.js:498 function"},
{(const void*)w20695, "career.js:644 tyrePrice"},
{(const void*)w20880, "career.js:1044 function"},
{(const void*)w20898, "career.js:1055 table"},
{(const void*)w20931, "career.js:1075 ctx"},
{(const void*)f20982, "careerrun.js:99 set8"},
{(const void*)w21064, "shopmarta.js:1 still"},
{(const void*)w21169, "shopunder.js:4 on4"},
{(const void*)w21201, "shopollie.js:42 function"},
{(const void*)w21227, "shopollie.js:102 function"},
{(const void*)w21257, "shopollie.js:115 block6"},
{(const void*)w21268, "shopollie.js:136 raised"},
{(const void*)w21340, "shophome.js:1 LIVE"},
{(const void*)w21427, "shophome.js:25 machine"},
{(const void*)w21658, "shopshed.js:154 function"},
{(const void*)w21671, "shopshed.js:178 backseat"},
{(const void*)w21717, "shopacts.js:185 whoFor"},
{(const void*)w21767, "shoplife.js:30 function"},
{(const void*)w21782, "shoplife.js:35 at"},
{(const void*)w21857, "shopvoice.js:6 lim7"},
{(const void*)w22001, "shop.js:92 function"},
{(const void*)w22037, "shopview.js:13 function"},
{(const void*)w22163, "shopbig.js:66 won"},
{(const void*)w22180, "shopfilm.js:37 function"},
{(const void*)w22198, "firstplaces.js:7 rng7"},
{(const void*)w22258, "firstplaces.js:113 function"},
{(const void*)w22267, "firstplaces.js:120 over"},
{(const void*)w22268, "firstplaces.js:121 function"},
{(const void*)w22340, "firstevening.js:94 prepare"},
{(const void*)w22348, "firstevening.js:119 draw"},
{(const void*)w22403, "firstevening.js:185 paper"},
{(const void*)w22498, "lastweek.js:54 function"},
{(const void*)w22537, "weekcard.js:34 tarmac2"},
{(const void*)w22561, "weekcard.js:73 over"},
{(const void*)w22600, "weekcard.js:108 function"},
{(const void*)w22700, "weekcard.js:175 function"},
{(const void*)w22767, "storyart.js:23 cloud"},
{(const void*)f22779, "storyart.js:34 hand7"},
{(const void*)w22832, "storyart.js:85 hand5"},
{(const void*)w23022, "storyart.js:184 function"},
{(const void*)w23207, "storyview.js:54 all"},
{(const void*)w23262, "roadpages.js:57 function"},
{(const void*)w23339, "roadcards.js:81 function"},
{(const void*)f23349, "roadcards.js:87 j"},
{(const void*)w23412, "careerview.js:72 done"},
{(const void*)w23540, "careerview.js:214 function"},
{(const void*)w23684, "main.js:179 justUp"},
{(const void*)w23697, "main.js:221 function"},
{(const void*)w23715, "main.js:252 function"},
{(const void*)w23729, "main.js:273 stands4"},
{(const void*)w23750, "main.js:284 nudge"},
{(const void*)w23771, "main.js:302 weak"},
{(const void*)w23870, "main.js:397 function"},
{(const void*)w24200, "main.js:640 function"},
{(const void*)w24211, "main.js:647 back"},
{(const void*)w24213, "main.js:649 page"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
