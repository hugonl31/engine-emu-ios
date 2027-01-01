#include "game.hpp"
// h4 9644
Value f53(double e_9035, Value seed2_9008, Value id_9009, Box* k_9028) { Globals& G = *now_; 
return ({ const Value t678[] = {seed2_9008, Value((990.0 + e_9035)), id_9009, k_9028->v}; call(G.hash_268, undefined, t678, uint32_t(4)); });
}
// function 11513
Value w105(const Call& c) { (void)c;   const Value q2_9321 = c.fn->held_()[0]; const Value P15_9337 = c.fn->held_()[1];   
return ({ Value t1192; t1192 = ({ const Value t1193 = q2_9321; const Value t1194 = get(t1193, NM(169), SITE(568)); if (t1194.none()) goto L1191; ({ const Value t1195[] = {P15_9337}; call(t1194, t1193, t1195, uint32_t(1)); }); }); L1191: t1192; });
}
// function 11518
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9337 = c.fn->held_()[0]; const Value v_9338 = c.fn->held_()[1]; const Value q2_9321 = c.fn->held_()[2]; const double at19_9342 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9337, Value((num(element(v_9338, 1.0)) * 0.5)), add(element(v_9338, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9321, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9321; ({ const Value t1198[] = {P15_9337}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9338, 0.0), element(v_9338, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9337, Value((at19_9342 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// doors 13466
Value f117(Value P15_9373, double x_9374, double y02_9375, double y12_9376, Value o_9377) { Globals& G = *now_; if (missing(o_9377)) o_9377 = Value(object()); 
(void)({ const Value t1359 = P15_9373; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9374)), Value(y02_9375), Value(x_9374), Value(y12_9376), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9373; ({ const Value t1363[] = {glue({TX(122), Value(y02_9375), TX(127), Value(y12_9376)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9378 = ({ const Value t1364 = get(o_9377, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9379 = 0.0;
for (; less(Value(i_9379), n3_9378, 0); (i_9379 = (i_9379 + 1.0))) {
{
Value y_9380 = ({ const Value t1366[] = {Value((y02_9375 + 14.0)), Value((y12_9376 - 20.0)), Value(({ double t1367 = i_9379; (t1367 / (num(n3_9378) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9373; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9374 - 15.0)), y_9380, Value((x_9374 + 2.0)), add(y_9380, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9373; ({ const Value t1372[] = {glue({TX(89), Value((x_9374 - 15.0)), TX(1), ({ const Value t1373[] = {y_9380}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9374 + 1.0)), TX(1), ({ const Value t1374[] = {y_9380}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9377, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9381 = t1375.now();
{
double X_9382 = ((x_9374 * num(r4_9381)) / 100.0);
(void)({ const Value t1377 = P15_9373; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9382)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9375 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9382)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9376 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9373; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9382 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9375 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9382 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9376 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9373; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9382 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9375 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9382 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9376 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9384 = t1389.now();
(void)({ const Value t1390 = P15_9373; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9382 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9375), Value(y12_9376), t_9384}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9382 + 3.6)), add(({ const Value t1394[] = {Value(y02_9375), Value(y12_9376), t_9384}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9383 = add(Value(y02_9375), ({ const Value t1395 = get(o_9377, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9373; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9382)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9383, TX(69), ({ const Value t1399[] = {Value((X_9382 - (x_9374 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9383) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9373; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9382)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9383) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9382 - (x_9374 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9383) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// function 19249
Value w164(const Call& c) { (void)c;   const double x02_9653 = num(c.fn->held_()[0]); const double s2_9652 = num(c.fn->held_()[1]); const Value high4_9654 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9669 = element(t2220, 0.0); Value y_9670 = element(t2220, 1.0); 
return listed({Value(((num(x_9669) - x02_9653) * s2_9652)), Value(((num(high4_9654) - num(y_9670)) * s2_9652))});
}
// tube2 19757
Value f191(Value S44_9990, double k_9991, double dx_9992, double dy_9993, Value cut3_9994, Value m3_9995) { Globals& G = *now_; if (missing(k_9991)) k_9991 = 1.0; if (missing(dx_9992)) dx_9992 = 0.0; if (missing(dy_9993)) dy_9993 = 0.0; if (missing(cut3_9994)) cut3_9994 = Value(false); if (missing(m3_9995)) m3_9995 = Value(5.0); 
Value p_9996 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_9997 = ({ const Value t2725[] = {S44_9990, m3_9995}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_9998 = (num(lengthOf(q2_9997, SITE(1256))) - 1.0); Value D11_10000 = ({ const Value t2726 = q2_9997; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_9997, Value(e_9998)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10001 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_9997; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_9996, Value(dx_9992), Value(k_9991), D11_10000, Value(T6_10001), Value(dy_9993)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_9996; ({ const Value t2731[] = {add(element(element(q2_9997, e_9998), 0.0), Value(dx_9992)), add(element(element(q2_9997, e_9998), 1.0), Value(dy_9993)), Value((num(element(element(q2_9997, e_9998), 3.0)) * k_9991)), add(element(D11_10000, e_9998), Value(T6_10001)), Value((num(element(D11_10000, e_9998)) - T6_10001)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10009 = e_9998;
for (; (i_10009 >= 0.0); (i_10009 = (i_10009 - 1.0))) {
(void)({ const Value t2733 = p_9996; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_9997, i_10009), 0.0), Value(dx_9992)); add(t2736, Value(({ double t2735 = (num(element(element(q2_9997, i_10009), 3.0)) * k_9991); (t2735 * std::cos((num(element(D11_10000, i_10009)) - T6_10001))); }))); }), ({ Value t2738 = add(element(element(q2_9997, i_10009), 1.0), Value(dy_9993)); add(t2738, Value(({ double t2737 = (num(element(element(q2_9997, i_10009), 3.0)) * k_9991); (t2737 * std::sin((num(element(D11_10000, i_10009)) - T6_10001))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_9994)) {
(void)({ const Value t2739 = p_9996; ({ const Value t2740[] = {add(element(element(q2_9997, 0.0), 0.0), Value(dx_9992)), add(element(element(q2_9997, 0.0), 1.0), Value(dy_9993)), Value((num(element(element(q2_9997, 0.0), 3.0)) * k_9991)), Value((num(element(D11_10000, 0.0)) - T6_10001)), add(element(D11_10000, 0.0), Value(T6_10001)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_9996; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_9996;
}
// ball4 19920
Value f211(Value R6_10131, Value m3_10132, Value E2_10133, Value A4_10134, Value col_10135, Value keep4_10136, Value o_10121, Value M7_10125, Value face7_10120, Value J4_10119, double ca_10123, double sa_10124) { 

{ double e_10144 = 0.0;
for (; ({ double t2904 = e_10144; (t2904 < (num(lengthOf(E2_10133, SITE(1373))) - 1.0)); }); (e_10144 = (e_10144 + 1.0))) {
{ double g_10145 = 0.0;
for (; ({ double t2906 = g_10145; less(Value(t2906), lengthOf(A4_10134, SITE(1374)), 0); }); (g_10145 = (g_10145 + 1.0))) {
{
double mid6_10146 = (num(({ Value t2908 = element(A4_10134, g_10145); add(t2908, ({ const Value t2907 = element(A4_10134, (g_10145 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10147 = ((mid6_10146 > 180.0) ? (mid6_10146 - 360.0) : mid6_10146); double v_10148 = (num(({ Value t2909 = element(E2_10133, e_10144); add(t2909, element(E2_10133, (e_10144 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10136; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10147), Value(v_10148)}; call(keep4_10136, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10149 = ({ double t2912 = e_10144; f212(t2912, g_10145, E2_10133, A4_10134, o_10121, M7_10125, m3_10132, R6_10131, J4_10119, ca_10123, sa_10124); }); Value q2_10150 = ({ double t2913 = (e_10144 + 1.0); f212(t2913, g_10145, E2_10133, A4_10134, o_10121, M7_10125, m3_10132, R6_10131, J4_10119, ca_10123, sa_10124); }); Value r4_10151 = ({ double t2914 = (e_10144 + 1.0); f212(t2914, (g_10145 + 1.0), E2_10133, A4_10134, o_10121, M7_10125, m3_10132, R6_10131, J4_10119, ca_10123, sa_10124); }); Value s2_10152 = ({ double t2915 = e_10144; f212(t2915, (g_10145 + 1.0), E2_10133, A4_10134, o_10121, M7_10125, m3_10132, R6_10131, J4_10119, ca_10123, sa_10124); }); Value k_10153 = ({ const Value t2916[] = {Value(h4_10147), Value(v_10148)}; call(col_10135, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10149, 0.0), element(q2_10150, 0.0), element(r4_10151, 0.0), element(p_10149, 1.0), element(q2_10150, 1.0), element(r4_10151, 1.0), k_10153}; call(face7_10120, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10149, 0.0), element(r4_10151, 0.0), element(s2_10152, 0.0), element(p_10149, 1.0), element(r4_10151, 1.0), element(s2_10152, 1.0), k_10153}; call(face7_10120, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 23898
Value w286(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10664 = c.fn->held_()[0];  Value t_10676 = c[0]; 
Value P15_10677 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10677, t_10676, ax2_10664, undefined);
Value Y_10678 = ({ const Value t3951 = ({ const Value t3950 = get(P15_10677, NM(292), SITE(2041)); invoke(t3950, NM(212), SITE(2042), nullptr, uint32_t(0)); }); ({ const Value t3952[] = {Value(function(w287, "", 1, {}, 2))}; invoke(t3951, NM(16), SITE(2043), t3952, uint32_t(1)); }); });
return made(SHAPE(43), {f283(t_10676, ax2_10664), listed({({ const Value t3953 = global(NM(14), SITE(2044)); ({ Arr* t3954 = array(1); spread(t3954, Y_10678); const Value t3954r = invoke(t3953, NM(134), SITE(2045), t3954->a, uint32_t(t3954->n)); keep(t3954); t3954r; }); }), ({ const Value t3955 = global(NM(14), SITE(2046)); ({ Arr* t3956 = array(1); spread(t3956, Y_10678); const Value t3956r = invoke(t3955, NM(130), SITE(2047), t3956->a, uint32_t(t3956->n)); keep(t3956); t3956r; }); })})});
}
// body3 24471
Value f329(Value o_10724, Value ctx_10719, Value lean6_10778, Value a2_10725, Value d_10726) { 
if (truthy(get(o_10724, NM(434), SITE(2851)))) {
(void)({ const Value t4841 = ctx_10719; ({ const Value t4842[] = {Value(0.0), Value(((-num(get(o_10724, NM(434), SITE(2852)))) * 100.0))}; invoke(t4841, NM(187), SITE(2853), t4842, uint32_t(2)); }); });
}
if (truthy(lean6_10778)) {
{
double c2_10922 = (truthy(get(a2_10725, NM(244), SITE(2855))) ? 0.0 : (num(get(d_10726, NM(435), SITE(2854))) / 2.0)); double h4_10923 = (num(get(element(get(a2_10725, NM(236), SITE(2856)), 0.0), NM(61), SITE(2857))) * 100.0);
(void)({ const Value t4843 = ctx_10719; ({ const Value t4844[] = {Value(c2_10922), Value(h4_10923)}; invoke(t4843, NM(187), SITE(2858), t4844, uint32_t(2)); }); });
(void)({ const Value t4845 = ctx_10719; ({ const Value t4846[] = {lean6_10778}; invoke(t4845, NM(279), SITE(2859), t4846, uint32_t(1)); }); });
(void)({ const Value t4847 = ctx_10719; ({ const Value t4848[] = {Value((-c2_10922)), Value((-h4_10923))}; invoke(t4847, NM(187), SITE(2860), t4848, uint32_t(2)); }); });
}
}
return undefined;
}
// ring7 24779
Value f340(Value a3_11013, Value b_11014, Value ctx_10719) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10719; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10719; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11013, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10719; ({ const Value t5276[] = {b_11014, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10719; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11014, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// done 38442
Value f415() { Globals& G = *now_; 
if (!truthy(G.c_1055)) {
return Value(0.0);
}
if (equal(get(G.c_1055, NM(522), SITE(3902)), Value(true))) {
{
(void)(G.n_1062 = ({ const Value t6253 = global(NM(525), SITE(3903)); ({ const Value t6254[] = {G.c_1055}; invoke(t6253, NM(101), SITE(3904), t6254, uint32_t(1)); }); }));
(void)(G.c_1055 = null);
return G.n_1062;
}
}
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
for (Walk t6255(G.NAMES2_1054); t6255.next();) { Value k_11513 = t6255.now();
(void)eraseAt(G.c_1055, k_11513);
}
(void)(G.c_1055 = null);
return G.n_1062;
}
// closePath 39497
Value w462(const Call& c) { (void)c; Value self = c.self;  Box* cur_11747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11744 = c.fn->held_()[1];   
(void)(cur_11747->v = null);
(void)({ const Value t6620 = get(own9_11744, NM(277), SITE(4148)); ({ const Value t6621[] = {self}; invoke(t6620, NM(516), SITE(4149), t6621, uint32_t(1)); }); });
return undefined;
}
// step5 49161
Value f811(Value s2_14057, Value t_14058, Value at19_13491, Box* find2_13471, Box* sky3_13486, Box* windAt_13489, Box* land2_13432, Box* self2_13497, Box* here3_13470, Box* seed2_13430, Box* of4_13485, Box* day0_13438, Box* journeys9_13440, Box* JOURNEYS_13434, Box* N8_13448, Box* chapters_13442, Box* build9_13466, Box* blend4_13475, Box* REG_13433, Box* EDGE8_13474) { if (missing(t_14058)) t_14058 = Value(12.0); 
Value a2_14059 = f739(s2_14057, t_14058, find2_13471, sky3_13486, windAt_13489, land2_13432, self2_13497, here3_13470, seed2_13430, of4_13485, day0_13438, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466, blend4_13475, REG_13433, EDGE8_13474);
return listed({get(a2_14059, NM(674), SITE(6921)), get(a2_14059, NM(42), SITE(6922)), get(a2_14059, NM(490), SITE(6923)), ({ const Value t11008 = get(a2_14059, NM(767), SITE(6924)); !t11008.none() ? t11008 : get(a2_14059, NM(754), SITE(6925)); }), get(a2_14059, NM(578), SITE(6926))});
}
Value w811(const Call& c) { (void)c; const Value at19_13491 = c.fn->held_()[0]; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13486 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13489 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13497 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13485 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13438 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13475 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f811(c[0], c[1], at19_13491, find2_13471, sky3_13486, windAt_13489, land2_13432, self2_13497, here3_13470, seed2_13430, of4_13485, day0_13438, journeys9_13440, JOURNEYS_13434, N8_13448, chapters_13442, build9_13466, blend4_13475, REG_13433, EDGE8_13474)); }
// line10 50007
Value f858(Value Xa_14462, Value Ha_14463, Value Xb_14464, Value Hb_14465) { 
double g3_14466 = ({ double t11706 = (num(Hb_14465) - num(Ha_14463)); (t11706 / (num(Xb_14464) - num(Xa_14462))); });
return listed({Value(g3_14466), Value(function(w859, "", 1, {Ha_14463, Value(g3_14466), Xa_14462}, 2))});
}
// hammer 57514
Value w1018(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value tint4_15327 = c.fn->held_()[2]; const Value line10_15328 = c.fn->held_()[3]; const Value c2_15324 = c.fn->held_()[4]; const Value w_15325 = c.fn->held_()[5];   
(void)({ Value t14094 = listed({listed({Value((num(x_15335) - 0.02)), Value((num(y_15336) - 0.04))}), listed({add(x_15335, Value(0.16)), add(y_15336, Value(0.2))})}); f964(t14094, 0.03, ({ const Value t14093[] = {TX(850)}; call(tint4_15327, undefined, t14093, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
(void)({ Value t14096 = listed({listed({add(x_15335, Value(0.1)), add(y_15336, Value(0.23))}), listed({add(x_15335, Value(0.22)), add(y_15336, Value(0.14))})}); f964(t14096, 0.07, ({ const Value t14095[] = {TX(520)}; call(tint4_15327, undefined, t14095, uint32_t(1)); }), line10_15328, c2_15324, w_15325); });
return undefined;
}
// natural 60727
Value f1150(Value o_16320, Value dry6_16321) { Globals& G = *now_; 
Value r4_16322 = ({ const Value t17878[] = {element(o_16320, 0.0)}; call(G.lin_1963, undefined, t17878, uint32_t(1)); }); Value g_16323 = ({ const Value t17879[] = {element(o_16320, 1.0)}; call(G.lin_1963, undefined, t17879, uint32_t(1)); }); Value b_16324 = ({ const Value t17880[] = {element(o_16320, 2.0)}; call(G.lin_1963, undefined, t17880, uint32_t(1)); }); double l_16325 = Jcbrt(({ double t17882 = ({ double t17881 = (0.4122214708 * num(r4_16322)); (t17881 + (0.5363325363 * num(g_16323))); }); (t17882 + (0.0514459929 * num(b_16324))); })); double m3_16326 = Jcbrt(({ double t17884 = ({ double t17883 = (0.2119034982 * num(r4_16322)); (t17883 + (0.6806995451 * num(g_16323))); }); (t17884 + (0.1073969566 * num(b_16324))); })); double s2_16327 = Jcbrt(({ double t17886 = ({ double t17885 = (0.0883024619 * num(r4_16322)); (t17885 + (0.2817188376 * num(g_16323))); }); (t17886 + (0.6299787005 * num(b_16324))); }));
double L5_16328 = (((0.2104542553 * l_16325) + (0.793617785 * m3_16326)) - (0.0040720468 * s2_16327)); double A3_16329 = (((1.9779984951 * l_16325) - (2.428592205 * m3_16326)) + (0.4505937099 * s2_16327)); double B14_16330 = (((0.0259040371 * l_16325) + (0.7827717662 * m3_16326)) - (0.808675766 * s2_16327)); double C7_16331 = Jhypot(A3_16329, B14_16330);
if (((L5_16328 < 0.05) || (C7_16331 < 0.004))) {
return o_16320;
}
double h4_16332 = (std::atan2(B14_16330, A3_16329) / G.DEG_1967);
if ((h4_16332 < 0.0)) {
(void)(h4_16332 = (h4_16332 + 360.0));
}
double green5_16333 = ({ Value t17889 = ({ const Value t17887[] = {Value(h4_16332), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17887, uint32_t(3)); }); (num(t17889) * (1.0 - num(({ const Value t17888[] = {Value(h4_16332), Value(152.0), Value(170.0)}; call(G.step_1965, undefined, t17888, uint32_t(3)); })))); }); double wan_16334 = (truthy(dry6_16321) ? ({ Value t17892 = ({ const Value t17890[] = {Value(h4_16332), Value(66.0), Value(78.0)}; call(G.step_1965, undefined, t17890, uint32_t(3)); }); (num(t17892) * (1.0 - num(({ const Value t17891[] = {Value(h4_16332), Value(102.0), Value(112.0)}; call(G.step_1965, undefined, t17891, uint32_t(3)); })))); }) : 0.0);
if (((green5_16333 + wan_16334) < 0.002)) {
return o_16320;
}
double q2_16335 = (C7_16331 / L5_16328); double q22_16336 = ({ double t17895 = (q2_16335 + ((num(({ const Value t17893[] = {Value(q2_16335), Value(0.095), Value(0.42)}; call(G.knee_1966, undefined, t17893, uint32_t(3)); })) - q2_16335) * green5_16333)); (t17895 + ((num(({ const Value t17894[] = {Value(q2_16335), Value(0.075), Value(0.45)}; call(G.knee_1966, undefined, t17894, uint32_t(3)); })) - q2_16335) * wan_16334)); }); double h22_16337 = ((h4_16332 > 124.0) ? ({ double t17897 = h4_16332; (t17897 + (({ double t17896 = (124.0 + ((h4_16332 - 124.0) * 0.35)); (t17896 - h4_16332); }) * green5_16333)); }) : h4_16332); double a2_16338 = ((q22_16336 * L5_16328) * std::cos((h22_16337 * G.DEG_1967))); double e_16339 = ((q22_16336 * L5_16328) * std::sin((h22_16337 * G.DEG_1967)));
double l1_16340 = Jpow(((L5_16328 + (0.3963377774 * a2_16338)) + (0.2158037573 * e_16339)), 3.0); double m1_16341 = Jpow(((L5_16328 - (0.1055613458 * a2_16338)) - (0.0638541728 * e_16339)), 3.0); double s1_16342 = Jpow(((L5_16328 - (0.0894841775 * a2_16338)) - (1.291485548 * e_16339)), 3.0);
return listed({({ const Value t17898[] = {Value((((4.0767416621 * l1_16340) - (3.3077115913 * m1_16341)) + (0.2309699292 * s1_16342)))}; call(G.out2_1964, undefined, t17898, uint32_t(1)); }), ({ const Value t17899[] = {Value(((((-1.2684380046) * l1_16340) + (2.6097574011 * m1_16341)) - (0.3413193965 * s1_16342)))}; call(G.out2_1964, undefined, t17899, uint32_t(1)); }), ({ const Value t17900[] = {Value(((((-0.0041960863) * l1_16340) - (0.7034186147 * m1_16341)) + (1.707614701 * s1_16342)))}; call(G.out2_1964, undefined, t17900, uint32_t(1)); })});
}
// function 60767
Value w1157(const Call& c) { (void)c;     Value q2_16356 = c[0]; Value i_16357 = c[1]; 
return (equal(i_16357, Value(2.0)) ? f1151(q2_16356, false) : q2_16356);
}
// side8 61364
Value f1170(double s3_16482, Value R6_16462, Value D11_16466) { Globals& G = *now_; 
Value e_16483 = Value(0.0);
for (Walk t18213(get(R6_16462, NM(154), SITE(11559))); t18213.next();) { const Value t18214 = listOf(t18213.now()); Value x2_16484 = element(t18214, 0.0); Value w_16485 = element(t18214, 2.0);
if (((s3_16482 < 0.0) ? less(x2_16484, D11_16466, 0) : less(add(x2_16484, w_16485), D11_16466, 1))) {
(void)(e_16483 = ({ const Value t18215[] = {e_16483, Value(((s3_16482 < 0.0) ? (num(D11_16466) - num(x2_16484)) : (num(add(x2_16484, w_16485)) - num(D11_16466))))}; call(G.max7_2048, undefined, t18215, uint32_t(2)); }));
}
}
return e_16483;
}
// P15 62601
Value f1250(Value q2_16963, Value mixc18_16951, Value L5_16952) { Globals& G = *now_; 
Value o_16964 = ({ const Value t19291[] = {({ const Value t19292 = L5_16952; ({ const Value t19293[] = {q2_16963}; invoke(t19292, NM(193), SITE(12252), t19293, uint32_t(1)); }); }), get(L5_16952, NM(104), SITE(12253)), Value(0.12)}; call(mixc18_16951, undefined, t19291, uint32_t(3)); });
return (less(get(L5_16952, NM(65), SITE(12255)), Value(0.01), 1) ? ({ const Value t19294[] = {o_16964, ({ const Value t19295[] = {q2_16963}; call(G.lampOn_2081, undefined, t19295, uint32_t(1)); }), Value((0.42 * num(get(L5_16952, NM(65), SITE(12254)))))}; call(mixc18_16951, undefined, t19294, uint32_t(3)); }) : o_16964);
}
Value w1250(const Call& c) { (void)c; const Value mixc18_16951 = c.fn->held_()[0]; const Value L5_16952 = c.fn->held_()[1]; return Value(f1250(c[0], mixc18_16951, L5_16952)); }
// function 64018
Value w1353(const Call& c) { (void)c;   const Value v_17402 = c.fn->held_()[0]; const Value S44_17401 = c.fn->held_()[1];  Value a2_17404 = c[0]; Value i_17405 = c[1]; 
return ({ const Value t20780 = a2_17404; ({ const Value t20781[] = {({ Value t20782 = add(get(v_17402, NM(7), SITE(13119)), Value(1.0)); add(t20782, Value((num(i_17405) * 0.75))); }), Value(({ Value t20783 = get(v_17402, NM(271), SITE(13120)); (num(t20783) - (equal(get(get(S44_17401, NM(1136), SITE(13121)), NM(83), SITE(13122)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(281), {Value(less(get(a2_17404, NM(152), SITE(13123)), Value(0.8), 0))})}; invoke(t20780, NM(1127), SITE(13124), t20781, uint32_t(3)); }); });
}
// function 64038
static Sleeper g1359(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17410 = c[0]; 
Value o_17411 = ({ const Value t20796 = S44_17410; ({ const Value t20797[] = {TX(1119), ({ const Value t20798 = S44_17410; ({ const Value t20799[] = {TX(13), TX(9)}; invoke(t20798, NM(1128), SITE(13134), t20799, uint32_t(2)); }); })}; invoke(t20796, NM(1129), SITE(13135), t20797, uint32_t(2)); }); }); Value d_17412 = ({ const Value t20800 = S44_17410; ({ const Value t20801[] = {TX(1410), o_17411, made(SHAPE(283), {TX(1132), TX(1411), Value(1.45)})}; invoke(t20800, NM(1130), SITE(13136), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = o_17411; ({ const Value t20803[] = {get(S44_17410, NM(7), SITE(13137)), get(S44_17410, NM(493), SITE(13138))}; invoke(t20802, NM(1127), SITE(13139), t20803, uint32_t(2)); }); })});
(void)({ const Value t20804[] = {S44_17410, d_17412, Value((-14.0))}; call(G.bark_2155, undefined, t20804, uint32_t(3)); });
(void)({ const bool t20805 = true; set(d_17412, NM(1132), Value(t20805), SITE(13140)); t20805; });
(void)({ const bool t20806 = true; set(d_17412, NM(993), Value(t20806), SITE(13141)); t20806; });
Value k_17413 = ({ const Value t20807[] = {S44_17410, listed({TX(1399), TX(1168)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_2133, undefined, t20807, uint32_t(5)); });
(void)(co_await Each{({ const Value t20808 = S44_17410; ({ Arr* t20809 = array(1); spread(t20809, ({ const Value t20810 = k_17413; ({ const Value t20811[] = {Value(function(w1360, "", 2, {d_17412, S44_17410}, 2))}; invoke(t20810, NM(16), SITE(13142), t20811, uint32_t(1)); }); })); const Value t20809r = invoke(t20808, NM(292), SITE(13143), t20809->a, uint32_t(t20809->n)); keep(t20809); t20809r; }); })});
(void)({ const Value t20812 = k_17413; ({ const Value t20813[] = {Value(function(w1361, "", 1, {}, 2))}; invoke(t20812, NM(21), SITE(13144), t20813, uint32_t(1)); }); });
(void)({ const Value t20814 = S44_17410; ({ const Value t20815[] = {TX(1412), Value((-18.0)), element(k_17413, 0.0)}; invoke(t20814, NM(1113), SITE(13145), t20815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20816 = S44_17410; ({ Arr* t20817 = array(1); spread(t20817, ({ const Value t20818 = k_17413; ({ const Value t20819[] = {Value(function(w1362, "", 1, {S44_17410}, 2))}; invoke(t20818, NM(16), SITE(13146), t20819, uint32_t(1)); }); })); const Value t20817r = invoke(t20816, NM(292), SITE(13147), t20817->a, uint32_t(t20817->n)); keep(t20817); t20817r; }); })});
(void)({ const bool t20820 = false; set(d_17412, NM(993), Value(t20820), SITE(13148)); t20820; });
(void)({ const bool t20821 = false; set(d_17412, NM(1132), Value(t20821), SITE(13149)); t20821; });
(void)(co_await Each{({ const Value t20822 = S44_17410; ({ Arr* t20823 = array(1); spread(t20823, ({ const Value t20824 = k_17413; ({ const Value t20825[] = {Value(function(w1363, "", 1, {}, 2))}; invoke(t20824, NM(16), SITE(13150), t20825, uint32_t(1)); }); })); const Value t20823r = invoke(t20822, NM(292), SITE(13151), t20823->a, uint32_t(t20823->n)); keep(t20823); t20823r; }); })});
(void)({ const Value t20826 = S44_17410; ({ const Value t20827[] = {({ const Value t20828 = element(k_17413, 0.0); ({ const Value t20829[] = {Value(1.0)}; invoke(t20828, NM(143), SITE(13152), t20829, uint32_t(1)); }); })}; invoke(t20826, NM(453), SITE(13153), t20827, uint32_t(1)); }); });
(void)({ const Value t20830 = S44_17410; ({ const Value t20831[] = {({ const Value t20832 = element(k_17413, 1.0); ({ const Value t20833[] = {Value(1.0)}; invoke(t20832, NM(143), SITE(13154), t20833, uint32_t(1)); }); })}; invoke(t20830, NM(453), SITE(13155), t20831, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20834 = o_17411; ({ const Value t20835[] = {Value((-1.0))}; invoke(t20834, NM(143), SITE(13156), t20835, uint32_t(1)); }); })});
co_return undefined;
}
Value w1359(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1359(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64169
Value w1387(const Call& c) { (void)c;     Value S44_17464 = c[0]; 
return ({ const Value t21076 = S44_17464; ({ const Value t21077[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21076, NM(1128), SITE(13320), t21077, uint32_t(3)); }); });
}
// function 64481
Value w1436(const Call& c) { (void)c;     Value a2_17564 = c[0]; 
return ({ const Value t21744 = a2_17564; ({ const Value t21745[] = {TX(1375), Value(3.0)}; invoke(t21744, NM(1131), SITE(13791), t21745, uint32_t(2)); }); });
}
// function 64485
static Sleeper g1438(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17566 = c[0]; 
Value a2_17567 = ({ const Value t21748 = S44_17566; ({ const Value t21749[] = {TX(1119), TX(13)}; invoke(t21748, NM(1129), SITE(13793), t21749, uint32_t(2)); }); }); Value T6_17568 = ({ const Value t21750 = S44_17566; ({ const Value t21751[] = {listed({TX(1482)}), listed({TX(1483)}), listed({TX(1484)})}; invoke(t21750, NM(1128), SITE(13794), t21751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21752 = a2_17567; ({ const Value t21753[] = {get(S44_17566, NM(7), SITE(13795)), get(S44_17566, NM(493), SITE(13796))}; invoke(t21752, NM(1127), SITE(13797), t21753, uint32_t(2)); }); })});
Value c2_17569 = ({ const Value t21754 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21755[] = {Value(function(w1439, "", 1, {S44_17566}, 2))}; invoke(t21754, NM(16), SITE(13798), t21755, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21756 = a2_17567; ({ const Value t21757[] = {TX(117), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t21756, NM(1131), SITE(13799), t21757, uint32_t(3)); }); })});
(void)({ const Value t21758 = S44_17566; ({ const Value t21759[] = {TX(1485), Value((-14.0)), element(c2_17569, 1.0)}; invoke(t21758, NM(1113), SITE(13800), t21759, uint32_t(3)); }); });
Value l_17570 = ({ const Value t21760 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t21761[] = {Value(function(w1440, "", 1, {S44_17566, T6_17568}, 2))}; invoke(t21760, NM(16), SITE(13801), t21761, uint32_t(1)); }); });
(void)({ const double t21762 = 1.0; set(element(c2_17569, 2.0), NM(1151), Value(t21762), SITE(13802)); t21762; });
(void)({ const double t21763 = 0.0; set(element(c2_17569, 2.0), NM(145), Value(t21763), SITE(13803)); t21763; });
(void)({ const Value t21764 = element(c2_17569, 2.0); const Value t21766 = get(t21764, NM(7), SITE(13804)); const Value t21767 = add(t21766, Value(0.9)); set(t21764, NM(7), t21767, SITE(13805)); t21767; });
(void)(co_await Each{({ const Value t21768 = S44_17566; ({ Arr* t21769 = array(2); t21769->push(({ const Value t21770 = a2_17567; ({ const Value t21771[] = {TX(1382), Value(1.4)}; invoke(t21770, NM(1131), SITE(13806), t21771, uint32_t(2)); }); })); spread(t21769, ({ const Value t21772 = l_17570; ({ const Value t21773[] = {Value(function(w1441, "", 2, {S44_17566}, 2))}; invoke(t21772, NM(16), SITE(13807), t21773, uint32_t(1)); }); })); const Value t21769r = invoke(t21768, NM(292), SITE(13808), t21769->a, uint32_t(t21769->n)); keep(t21769); t21769r; }); })});
for (Walk t21774(l_17570); t21774.next();) { Value h4_17575 = t21774.now();
{
(void)(co_await Each{({ const Value t21775 = a2_17567; ({ const Value t21776[] = {Value((num(get(h4_17575, NM(7), SITE(13809))) - 0.4)), get(S44_17566, NM(493), SITE(13810)), made(SHAPE(281), {Value(true)})}; invoke(t21775, NM(1127), SITE(13811), t21776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21777 = a2_17567; ({ const Value t21778[] = {TX(117), Value(0.8)}; invoke(t21777, NM(1131), SITE(13812), t21778, uint32_t(2)); }); })});
if (truthy(({ const Value t21779 = S44_17566; ({ const Value t21780[] = {Value(0.6)}; invoke(t21779, NM(124), SITE(13813), t21780, uint32_t(1)); }); }))) {
{
(void)({ const Value t21781 = S44_17566; ({ const Value t21782[] = {TX(1485), Value((-16.0)), h4_17575}; invoke(t21781, NM(1113), SITE(13814), t21782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21783 = h4_17575; ({ const Value t21784[] = {({ Value t21787 = get(h4_17575, NM(7), SITE(13815)); add(t21787, ({ const Value t21785 = S44_17566; ({ const Value t21786[] = {Value((-2.0)), Value(2.0)}; invoke(t21785, NM(126), SITE(13816), t21786, uint32_t(2)); }); })); }), get(h4_17575, NM(493), SITE(13817)), made(SHAPE(270), {Value(3.0)})}; invoke(t21783, NM(1127), SITE(13818), t21784, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21788 = a2_17567; ({ const Value t21789[] = {get(h4_17575, NM(7), SITE(13819)), get(S44_17566, NM(493), SITE(13820)), made(SHAPE(281), {Value(true)})}; invoke(t21788, NM(1127), SITE(13821), t21789, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21790 = a2_17567; ({ const Value t21791[] = {TX(1486), Value(0.8)}; invoke(t21790, NM(1131), SITE(13822), t21791, uint32_t(2)); }); })});
}
}
(void)({ const bool t21792 = true; set(h4_17575, NM(1135), Value(t21792), SITE(13823)); t21792; });
}
}
(void)(co_await Each{({ const Value t21793 = a2_17567; ({ const Value t21794[] = {get(S44_17566, NM(7), SITE(13824)), get(S44_17566, NM(493), SITE(13825))}; invoke(t21793, NM(1127), SITE(13826), t21794, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21795 = a2_17567; ({ const Value t21796[] = {TX(1129), Value(3.0)}; invoke(t21795, NM(1131), SITE(13827), t21796, uint32_t(2)); }); })});
(void)({ const Value t21797 = c2_17569; ({ const Value t21798[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t21797, NM(21), SITE(13828), t21798, uint32_t(1)); }); });
(void)({ const Value t21799 = TX(1384); set(a2_17567, NM(84), t21799, SITE(13829)); t21799; });
(void)({ const Value t21801 = ({ const Value t21800 = TX(1385); set(a2_17567, NM(723), t21800, SITE(13830)); t21800; }); set(a2_17567, NM(361), t21801, SITE(13831)); t21801; });
(void)(co_await Each{({ const Value t21802 = a2_17567; ({ const Value t21803[] = {Value((-1.0)), made(SHAPE(277), {Value(true)})}; invoke(t21802, NM(143), SITE(13832), t21803, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64745
static Sleeper g1485(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17663 = c[0]; 
Value l_17664 = ({ const Value t22314[] = {S44_17663, Value(function(w1486, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2133, undefined, t22314, uint32_t(3)); });
(void)({ const Value t22315 = l_17664; ({ const Value t22316[] = {Value(function(w1487, "", 1, {}, 2))}; invoke(t22315, NM(21), SITE(14202), t22316, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22317 = S44_17663; ({ Arr* t22318 = array(1); spread(t22318, ({ const Value t22319 = l_17664; ({ const Value t22320[] = {Value(function(w1488, "", 2, {S44_17663}, 2))}; invoke(t22319, NM(16), SITE(14203), t22320, uint32_t(1)); }); })); const Value t22318r = invoke(t22317, NM(292), SITE(14204), t22318->a, uint32_t(t22318->n)); keep(t22318); t22318r; }); })});
(void)(co_await Each{({ const Value t22321 = S44_17663; ({ const Value t22322[] = {({ const Value t22323 = element(l_17664, 0.0); ({ const Value t22324[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t22323, NM(1131), SITE(14205), t22324, uint32_t(3)); }); }), ({ const Value t22325 = element(l_17664, 1.0); ({ const Value t22326[] = {TX(1071), Value(5.0), made(SHAPE(181), {TX(1075)})}; invoke(t22325, NM(1131), SITE(14206), t22326, uint32_t(3)); }); }), ({ const Value t22327 = element(l_17664, 2.0); ({ const Value t22328[] = {TX(1242), Value(5.0), made(SHAPE(181), {TX(88)})}; invoke(t22327, NM(1131), SITE(14207), t22328, uint32_t(3)); }); })}; invoke(t22321, NM(292), SITE(14208), t22322, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22329 = element(l_17664, 0.0); ({ const Value t22330[] = {TX(925), Value(2.0)}; invoke(t22329, NM(1131), SITE(14209), t22330, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22331 = S44_17663; ({ const Value t22332[] = {({ const Value t22333 = element(l_17664, 0.0); ({ const Value t22334[] = {TX(925), Value(3.0)}; invoke(t22333, NM(1131), SITE(14210), t22334, uint32_t(2)); }); }), ({ const Value t22335 = element(l_17664, 1.0); ({ const Value t22336[] = {TX(1071), Value(3.0), made(SHAPE(298), {TX(1075), get(element(l_17664, 0.0), NM(370), SITE(14211))})}; invoke(t22335, NM(1131), SITE(14212), t22336, uint32_t(3)); }); }), ({ const Value t22337 = element(l_17664, 2.0); ({ const Value t22338[] = {TX(1237), Value(3.0)}; invoke(t22337, NM(1131), SITE(14213), t22338, uint32_t(2)); }); })}; invoke(t22331, NM(292), SITE(14214), t22332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22339 = S44_17663; ({ Arr* t22340 = array(1); spread(t22340, ({ const Value t22341 = l_17664; ({ const Value t22342[] = {Value(function(w1489, "", 1, {}, 2))}; invoke(t22341, NM(16), SITE(14215), t22342, uint32_t(1)); }); })); const Value t22340r = invoke(t22339, NM(292), SITE(14216), t22340->a, uint32_t(t22340->n)); keep(t22340); t22340r; }); })});
(void)(co_await Each{({ const Value t22343 = S44_17663; ({ Arr* t22344 = array(1); spread(t22344, ({ const Value t22345 = l_17664; ({ const Value t22346[] = {Value(function(w1490, "", 1, {}, 2))}; invoke(t22345, NM(16), SITE(14217), t22346, uint32_t(1)); }); })); const Value t22344r = invoke(t22343, NM(292), SITE(14218), t22344->a, uint32_t(t22344->n)); keep(t22344); t22344r; }); })});
co_return undefined;
}
Value w1485(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1485(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66149
static Sleeper g1657(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18040 = c.fn->held_()[0]; const Value k_18042 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25353 = S44_18040; ({ const Value t25354[] = {Value(1.6)}; invoke(t25353, NM(1069), SITE(16269), t25354, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t25355 = k_18042; ({ const Value t25356[] = {Value(1.0), made(SHAPE(270), {Value(1.2)})}; invoke(t25355, NM(143), SITE(16270), t25356, uint32_t(2)); }); })});
co_return undefined;
}
Value w1657(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1657(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66537
static Sleeper g1703(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18170 = c[0]; 
Value l_18171 = ({ const Value t26096 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26097[] = {Value(function(w1704, "", 2, {S44_18170}, 2))}; invoke(t26096, NM(16), SITE(16704), t26097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26098 = S44_18170; ({ Arr* t26099 = array(1); spread(t26099, ({ const Value t26100 = l_18171; ({ const Value t26101[] = {Value(function(w1705, "", 1, {S44_18170}, 2))}; invoke(t26100, NM(16), SITE(16705), t26101, uint32_t(1)); }); })); const Value t26099r = invoke(t26098, NM(292), SITE(16706), t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; }); })});
for (Walk t26102(listed({TX(1178), TX(1494), TX(1507), ({ const Value t26103 = S44_18170; ({ const Value t26104[] = {TX(1429), TX(963)}; invoke(t26103, NM(1128), SITE(16707), t26104, uint32_t(2)); }); }), TX(1178)})); t26102.next();) { Value p_18176 = t26102.now();
(void)(co_await Each{({ const Value t26105 = S44_18170; ({ Arr* t26106 = array(1); spread(t26106, ({ const Value t26107 = l_18171; ({ const Value t26108[] = {Value(function(w1706, "", 2, {p_18176}, 2))}; invoke(t26107, NM(16), SITE(16708), t26108, uint32_t(1)); }); })); const Value t26106r = invoke(t26105, NM(292), SITE(16709), t26106->a, uint32_t(t26106->n)); keep(t26106); t26106r; }); })});
}
(void)({ const Value t26109 = S44_18170; ({ const Value t26110[] = {TX(1488), Value((-23.0)), element(l_18171, 1.0)}; invoke(t26109, NM(1113), SITE(16710), t26110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26111 = S44_18170; ({ Arr* t26112 = array(1); spread(t26112, ({ const Value t26113 = l_18171; ({ const Value t26114[] = {Value(function(w1707, "", 1, {}, 2))}; invoke(t26113, NM(16), SITE(16711), t26114, uint32_t(1)); }); })); const Value t26112r = invoke(t26111, NM(292), SITE(16712), t26112->a, uint32_t(t26112->n)); keep(t26112); t26112r; }); })});
(void)(co_await Each{({ const Value t26115 = S44_18170; ({ Arr* t26116 = array(1); spread(t26116, ({ const Value t26117 = l_18171; ({ const Value t26118[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t26117, NM(16), SITE(16713), t26118, uint32_t(1)); }); })); const Value t26116r = invoke(t26115, NM(292), SITE(16714), t26116->a, uint32_t(t26116->n)); keep(t26116); t26116r; }); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68772
static Sleeper g1822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18584 = c[0]; 
const Value t28599 = listOf(({ const Value t28598[] = {S44_18584, TX(1119), Value(2.0)}; call(G.group5_2164, undefined, t28598, uint32_t(3)); })); Value a2_18585 = element(t28599, 0.0); Value b_18586 = element(t28599, 1.0);
(void)(co_await Each{({ const Value t28600 = S44_18584; ({ const Value t28601[] = {({ const Value t28602 = a2_18585; ({ const Value t28603[] = {add(get(S44_18584, NM(7), SITE(18326)), Value(0.5)), get(S44_18584, NM(493), SITE(18327)), G.slow3_2163}; invoke(t28602, NM(1127), SITE(18328), t28603, uint32_t(3)); }); }), ({ const Value t28604 = b_18586; ({ const Value t28605[] = {Value((num(get(S44_18584, NM(7), SITE(18329))) - 0.5)), get(S44_18584, NM(493), SITE(18330)), G.slow3_2163}; invoke(t28604, NM(1127), SITE(18331), t28605, uint32_t(3)); }); })}; invoke(t28600, NM(292), SITE(18332), t28601, uint32_t(2)); }); })});
(void)({ const double t28606 = 1.0; set(a2_18585, NM(370), Value(t28606), SITE(18333)); t28606; });
(void)({ const double t28607 = 1.0; set(b_18586, NM(370), Value(t28607), SITE(18334)); t28607; });
(void)(co_await Each{({ const Value t28608 = S44_18584; ({ const Value t28609[] = {({ const Value t28610 = b_18586; ({ const Value t28611[] = {TX(617), ({ const Value t28612 = S44_18584; ({ const Value t28613[] = {Value(6.0), Value(9.0)}; invoke(t28612, NM(126), SITE(18335), t28613, uint32_t(2)); }); }), made(SHAPE(181), {TX(1077)})}; invoke(t28610, NM(1131), SITE(18336), t28611, uint32_t(3)); }); }), ({ const Value t28614 = a2_18585; ({ const Value t28615[] = {TX(499), Value(6.0)}; invoke(t28614, NM(1131), SITE(18337), t28615, uint32_t(2)); }); })}; invoke(t28608, NM(292), SITE(18338), t28609, uint32_t(2)); }); })});
(void)({ const double t28616 = (-1.0); set(a2_18585, NM(370), Value(t28616), SITE(18339)); t28616; });
(void)({ const double t28617 = (-1.0); set(b_18586, NM(370), Value(t28617), SITE(18340)); t28617; });
(void)(co_await Each{({ const Value t28618 = S44_18584; ({ const Value t28619[] = {({ const Value t28620 = a2_18585; ({ const Value t28621[] = {TX(1138), ({ const Value t28622 = S44_18584; ({ const Value t28623[] = {Value(5.0), Value(8.0)}; invoke(t28622, NM(126), SITE(18341), t28623, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t28620, NM(1131), SITE(18342), t28621, uint32_t(3)); }); }), ({ const Value t28624 = b_18586; ({ const Value t28625[] = {TX(286), Value(5.0)}; invoke(t28624, NM(1131), SITE(18343), t28625, uint32_t(2)); }); })}; invoke(t28618, NM(292), SITE(18344), t28619, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28626 = S44_18584; ({ const Value t28627[] = {({ const Value t28628 = a2_18585; ({ const Value t28629[] = {TX(1261), Value(1.6)}; invoke(t28628, NM(1131), SITE(18345), t28629, uint32_t(2)); }); }), ({ const Value t28630 = b_18586; ({ const Value t28631[] = {TX(1261), Value(1.6)}; invoke(t28630, NM(1131), SITE(18346), t28631, uint32_t(2)); }); })}; invoke(t28626, NM(292), SITE(18347), t28627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28632 = S44_18584; ({ const Value t28633[] = {({ const Value t28634 = a2_18585; ({ const Value t28635[] = {G.slow3_2163}; invoke(t28634, NM(715), SITE(18348), t28635, uint32_t(1)); }); }), ({ const Value t28636 = b_18586; ({ const Value t28637[] = {G.slow3_2163}; invoke(t28636, NM(715), SITE(18349), t28637, uint32_t(1)); }); })}; invoke(t28632, NM(292), SITE(18350), t28633, uint32_t(2)); }); })});
co_return undefined;
}
Value w1822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68952
Value w1850(const Call& c) { (void)c;     Value a2_18647 = c[0]; 
return ({ const Value t29073 = ({ 0.0; undefined; }); set(a2_18647, NM(84), t29073, SITE(18639)); t29073; });
}
// weatherOn 76594
Value f2034(Value world_20358, Value here3_20359, Value L5_20360, Value time_20361, Value s2_20362) { Globals& G = *now_; 
Value W9_20363 = get(world_20358, NM(693), SITE(21156));
if ((!truthy(get(world_20358, NM(756), SITE(21157))) || !truthy(({ Value t32693; t32693 = ({ const Value t32694 = W9_20363; if (t32694.none()) goto L32692; get(t32694, NM(1286), SITE(21158)); }); L32692: t32693; })))) {
return null;
}
Value q2_20364 = ({ const Value t32695 = G.views_2393; ({ const Value t32696[] = {world_20358}; invoke(t32695, NM(75), SITE(21159), t32696, uint32_t(1)); }); });
if (!truthy(q2_20364)) {
(void)({ const Value t32697 = G.views_2393; ({ const Value t32698[] = {world_20358, (q2_20364 = ({ const Value t32699[] = {world_20358}; construct(G.View_2396, t32699, uint32_t(1)); }))}; invoke(t32697, NM(76), SITE(21160), t32698, uint32_t(2)); }); });
}
(void)({ const Value t32700 = q2_20364; ({ const Value t32701[] = {here3_20359, L5_20360, time_20361, s2_20362}; invoke(t32700, NM(1285), SITE(21161), t32701, uint32_t(4)); }); });
return q2_20364;
}
// star 78376
Value f2037(Value p_20398, Value s2_20399) { Globals& G = *now_; if (missing(s2_20399)) s2_20399 = Value(object()); 
Value R6_20400 = ({ const Value t32845[] = {Value(17.0)}; call(G.rng_2471, undefined, t32845, uint32_t(1)); }); Value steel_20401 = ({ const Value t32846 = p_20398; ({ const Value t32847[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1859)}), listed({Value(0.4), TX(1860)}), listed({Value(1.0), TX(1861)})}; invoke(t32846, NM(127), SITE(21229), t32847, uint32_t(7)); }); });
{ Box* q2_20402 = box(Value(0.0));
for (bool t32848 = false;; t32848 = true) { if (t32848) { q2_20402 = box(q2_20402->v); (q2_20402->v = Value((num(q2_20402->v) + 1.0)));
 } if (!less(q2_20402->v, Value(9.0), 0)) break;
(void)({ const Value t32849 = p_20398; ({ const Value t32850[] = {Value(0.0), Value(0.0), Value(function(w2038, "", 1, {Value(reinterpret_cast<uint64_t>(q2_20402), 0), steel_20401, s2_20399, R6_20400}, 2)), Value((({ Value t32851 = q2_20402->v; (num(t32851) * num(G.TAU30_2469)); }) / 9.0))}; invoke(t32849, NM(664), SITE(21230), t32850, uint32_t(4)); }); });
} }
(void)({ const Value t32852 = p_20398; ({ const Value t32853[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t32854 = p_20398; ({ const Value t32855[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1862)}), listed({Value(1.0), TX(1859)})}; invoke(t32854, NM(127), SITE(21231), t32855, uint32_t(6)); }); })}; invoke(t32852, NM(171), SITE(21232), t32853, uint32_t(4)); }); });
(void)({ const Value t32856 = p_20398; ({ const Value t32857[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1863), Value(0.013)}; invoke(t32856, NM(171), SITE(21233), t32857, uint32_t(6)); }); });
{ Box* n3_20411 = box(Value(0.0));
for (bool t32858 = false;; t32858 = true) { if (t32858) { n3_20411 = box(n3_20411->v); (n3_20411->v = Value((num(n3_20411->v) + 1.0)));
 } if (!less(n3_20411->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_20411->v), 9.0) > 3.0) || less(n3_20411->v, Value(9.0), 1))) {
(void)({ const Value t32859 = p_20398; ({ const Value t32860[] = {({ const Value t32862 = ({ const Value t32861[] = {Value(0.011)}; call(G.hex4_2477, undefined, t32861, uint32_t(1)); }); ({ const Value t32863[] = {Value(function(w2039, "", 1, {Value(reinterpret_cast<uint64_t>(n3_20411), 0)}, 2))}; invoke(t32862, NM(16), SITE(21234), t32863, uint32_t(1)); }); }), TX(1864), G.INK5_2470, Value(0.002)}; invoke(t32859, NM(124), SITE(21235), t32860, uint32_t(4)); }); });
}
} }
(void)({ const Value t32864[] = {p_20398, ({ const Value t32865 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t32866[] = {Value(function(w2040, "", 1, {}, 2))}; invoke(t32865, NM(16), SITE(21236), t32866, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_2478, undefined, t32864, uint32_t(3)); });
(void)({ const Value t32867 = p_20398; ({ const Value t32868[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t32869 = p_20398; ({ const Value t32870[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1865)}), listed({Value(1.0), TX(1866)})}; invoke(t32869, NM(127), SITE(21237), t32870, uint32_t(6)); }); })}; invoke(t32867, NM(171), SITE(21238), t32868, uint32_t(4)); }); });
{ double n3_20416 = 0.0;
for (; (n3_20416 < 12.0); (n3_20416 = (n3_20416 + 1.0))) {
{
double a2_20417 = ({ Value t32872 = call(R6_20400, undefined, nullptr, uint32_t(0)); (num(t32872) * num(G.TAU30_2469)); });
(void)({ const Value t32873 = p_20398; ({ const Value t32874[] = {listed({listed({Value((std::cos(a2_20417) * 0.165)), Value((std::sin(a2_20417) * 0.165))}), listed({Value((std::cos((a2_20417 + 0.1)) * (0.18 + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_20417 + 0.1)) * (0.18 + (num(call(R6_20400, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1867), Value(0.003)}; invoke(t32873, NM(117), SITE(21239), t32874, uint32_t(3)); }); });
}
} }
(void)({ const Value t32875 = p_20398; ({ const Value t32876[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1868), Value(0.0), Value(0.01)}; invoke(t32875, NM(61), SITE(21240), t32876, uint32_t(7)); }); });
(void)({ const Value t32877 = p_20398; ({ const Value t32878[] = {TX(1869), Value(0.0), TX(1868), Value(0.009)}; invoke(t32877, NM(550), SITE(21241), t32878, uint32_t(4)); }); });
if ((({ Value t32879 = get(p_20398, NM(152), SITE(21242)); (num(t32879) * num(get(G.Pen2_2405, NM(493), SITE(21243)))); }) > 190.0)) {
(void)({ const Value t32880 = p_20398; ({ const Value t32881[] = {TX(1870), Value(0.0), Value((-0.124)), Value(0.04), TX(1871), TX(11), Value(600.0)}; invoke(t32880, NM(174), SITE(21244), t32881, uint32_t(7)); }); });
}
(void)({ const Value t32882 = p_20398; ({ const Value t32883[] = {Value(0.0), Value(0.0), Value(function(w2041, "", 1, {}, 2)), Value((-0.3))}; invoke(t32882, NM(664), SITE(21245), t32883, uint32_t(4)); }); });
if (!equal(get(s2_20399, NM(1391), SITE(21246)), Value(0.0))) {
{
(void)({ const Value t32884 = p_20398; ({ const Value t32885[] = {Value(0.3), Value((-0.42)), Value(function(w2042, "", 1, {}, 2)), Value((-0.35))}; invoke(t32884, NM(664), SITE(21247), t32885, uint32_t(4)); }); });
(void)({ const Value t32886 = p_20398; ({ const Value t32887[] = {Value((-0.235)), Value((-0.5)), Value(function(w2043, "", 1, {}, 2)), Value(0.5)}; invoke(t32886, NM(664), SITE(21248), t32887, uint32_t(4)); }); });
(void)({ const Value t32888 = p_20398; ({ const Value t32889[] = {Value(0.13), Value((-0.6)), Value(function(w2044, "", 1, {}, 2)), Value((-0.3))}; invoke(t32888, NM(664), SITE(21249), t32889, uint32_t(4)); }); });
}
}
return undefined;
}
Value w2037(const Call& c) { (void)c;  return Value(f2037(c[0], c[1])); }
// rim0 79991
double f2161(Value q2_21254) { Globals& G = *now_; 
return ({ double t34451 = (({ Value t34450 = ({ const Value t34449[] = {q2_21254}; call(G.farOf_299, undefined, t34449, uint32_t(1)); }); (num(t34450) - num(get(q2_21254, NM(57), SITE(22187)))); }) - 0.35); (t34451 + (Jmin(0.0, num(get(q2_21254, NM(57), SITE(22188)))) * 0.9)); });
}
Value w2161(const Call& c) { (void)c;  return Value(f2161(c[0])); }
// function 79998
Value w2167(const Call& c) { (void)c;     Value q2_21260 = c[0]; 
return Value(less(get(q2_21260, NM(452), SITE(22192)), Value(0.3), 1));
}
// col 80584
Value f2225(Value x_21669, Value out10_21670, double o_21671, Value SL__21672, Value az_21493, Value angle_21487, double D11_21486) { Globals& G = *now_; if (missing(SL__21672)) SL__21672 = G.SL_2587; 
double da_21673 = ({ double t35298 = std::fabs((num(az_21493) - num(({ const Value t35297[] = {x_21669}; call(angle_21487, undefined, t35297, uint32_t(1)); })))); Jmod(t35298, G.TAU33_2556); });
if ((da_21673 > M_PI)) {
(void)(da_21673 = ({ double t35299 = G.TAU33_2556; (t35299 - da_21673); }));
}
Value i_21674 = ({ const Value t35300[] = {G.VA_2548, Value((da_21673 / D11_21486)), G.W4_2569}; call(G.near4_2568, undefined, t35300, uint32_t(3)); });
{ double v_21675 = 0.0;
for (; ({ double t35302 = v_21675; less(Value(t35302), G.NV_2559, 0); }); (v_21675 = (v_21675 + 1.0))) {
{
double l_21676 = 0.0; double a2_21677 = 0.0; double b_21678 = 0.0;
{ double k_21679 = 0.0;
for (; (k_21679 < 4.0); (k_21679 = (k_21679 + 1.0))) {
{
Value w_21680 = ({ Value t35304 = G.W4_2569; element(t35304, k_21679); });
if (!truthy(w_21680)) {
continue;
}
double j_21681 = (({ double t35306 = (num(add(Value(({ double t35305 = v_21675; (t35305 * num(G.NA_2560)); })), i_21674)) - 1.0); (t35306 + k_21679); }) * 3.0);
(void)(l_21676 = ({ double t35307 = l_21676; (t35307 + (num(w_21680) * num(element(SL__21672, j_21681)))); }));
(void)(a2_21677 = ({ double t35308 = a2_21677; (t35308 + (num(w_21680) * num(element(SL__21672, (j_21681 + 1.0))))); }));
(void)(b_21678 = ({ double t35309 = b_21678; (t35309 + (num(w_21680) * num(element(SL__21672, (j_21681 + 2.0))))); }));
}
} }
(void)({ double t35311 = (o_21671 + (v_21675 * 3.0)); ({ const double t35310 = l_21676; put(out10_21670, Value(t35311), Value(t35310)); t35310; }); });
(void)({ double t35313 = ((o_21671 + (v_21675 * 3.0)) + 1.0); ({ const double t35312 = a2_21677; put(out10_21670, Value(t35313), Value(t35312)); t35312; }); });
(void)({ double t35315 = ((o_21671 + (v_21675 * 3.0)) + 2.0); ({ const double t35314 = b_21678; put(out10_21670, Value(t35315), Value(t35314)); t35314; }); });
}
} }
return undefined;
}
// litAt 82432
Value f2278(Value t_22480, double N8_22481, Box* doy_22066, Value world_22021, Box* now4_22102, Box* RG_22033, Box* near15_22171) { Globals& G = *now_; 
double day17_22482 = std::floor(num(doy_22066->v)); Value m3_22483 = (((equal(({ Value t37600; t37600 = ({ const Value t37601 = get(G.drawRoad_7601, NM(1524), SITE(24084)); if (t37601.none()) goto L37599; get(t37601, NM(500), SITE(24085)); }); L37599: t37600; }), world_22021) && equal(get(get(G.drawRoad_7601, NM(1524), SITE(24086)), NM(576), SITE(24087)), Value(day17_22482))) && less(get(get(get(G.drawRoad_7601, NM(1524), SITE(24088)), NM(292), SITE(24089)), NM(111), SITE(24090)), Value(300.0), 0)) ? get(G.drawRoad_7601, NM(1524), SITE(24081)) : ({ const Value t37598 = made(SHAPE(460), {world_22021, Value(day17_22482), construct(global(NM(679), SITE(24082)), nullptr, uint32_t(0))}); set(G.drawRoad_7601, NM(1524), t37598, SITE(24083)); t37598; }));
Value l_22484 = ({ const Value t37602 = get(m3_22483, NM(292), SITE(24091)); ({ const Value t37603[] = {Value(N8_22481)}; invoke(t37602, NM(75), SITE(24092), t37603, uint32_t(1)); }); });
if (truthy(l_22484)) {
return l_22484;
}
double X_22485 = (N8_22481 * 35.0); Value own__22486 = f2584(({ const Value t37606 = get(element(RG_22033->v, get(({ const Value t37604 = world_22021; ({ const Value t37605[] = {Value(X_22485), Value(12.0)}; invoke(t37604, NM(81), SITE(24093), t37605, uint32_t(2)); }); }), NM(650), SITE(24094))), NM(1525), SITE(24095)); !t37606.none() ? t37606 : get(get(world_22021, NM(104), SITE(24096)), NM(1525), SITE(24097)); }), doy_22066);
(void)(l_22484 = made(SHAPE(461), {Value(X_22485), ({ const Value t37607[] = {get(world_22021, NM(492), SITE(24098)), Value(1400.0), Value(N8_22481)}; call(G.hash_268, undefined, t37607, uint32_t(3)); }), ({ const Value t37608 = near15_22171->v; ({ const Value t37609[] = {Value(function(w2281, "", 1, {Value(X_22485)}, 2))}; invoke(t37608, NM(73), SITE(24099), t37609, uint32_t(1)); }); }), f2616(Value(X_22485), world_22021), f2615(Value(X_22485), world_22021), ({ const Value t37610 = world_22021; ({ const Value t37611[] = {Value(X_22485)}; invoke(t37610, NM(42), SITE(24100), t37611, uint32_t(1)); }); }), Value((({ Value t37616 = ({ const Value t37612 = world_22021; ({ const Value t37613[] = {Value((X_22485 - 12.0))}; invoke(t37612, NM(42), SITE(24101), t37613, uint32_t(1)); }); }); (num(t37616) - num(({ const Value t37614 = world_22021; ({ const Value t37615[] = {Value((X_22485 + 12.0))}; invoke(t37614, NM(42), SITE(24102), t37615, uint32_t(1)); }); }))); }) / 24.0)), ({ const Value t37624 = ({ Value t37618; t37618 = ({ const Value t37619 = get(get(world_22021, NM(104), SITE(24103)), NM(1527), SITE(24104)); if (t37619.none()) goto L37617; ({ const Value t37620[] = {({ const Value t37621 = world_22021; ({ const Value t37622[] = {Value((num(({ Value t37623 = get(t_22480, NM(103), SITE(24105)); add(t37623, get(t_22480, NM(101), SITE(24106))); })) / 2.0))}; invoke(t37621, NM(480), SITE(24107), t37622, uint32_t(1)); }); })}; invoke(t37619, NM(493), SITE(24108), t37620, uint32_t(1)); }); }); L37617: t37618; }); !t37624.none() ? t37624 : Value(60.0); }), Value(({ Value t37627 = ({ const Value t37625[] = {Value(X_22485), add(get(t_22480, NM(103), SITE(24109)), Value(50.0)), add(get(t_22480, NM(103), SITE(24110)), Value(95.0))}; call(G.ease_267, undefined, t37625, uint32_t(3)); }); (num(t37627) * num(({ const Value t37626[] = {Value((num(get(t_22480, NM(101), SITE(24111))) - X_22485)), Value(70.0), Value(115.0)}; call(G.ease_267, undefined, t37626, uint32_t(3)); }))); })), f2279(get(({ const Value t37629 = ({ const Value t37628[] = {world_22021}; call(G.ageOf_1840, undefined, t37628, uint32_t(1)); }); ({ const Value t37630[] = {Value(X_22485)}; invoke(t37629, NM(256), SITE(24112), t37630, uint32_t(1)); }); }), NM(168), SITE(24113))), f2279((truthy(({ const Value t37631 = global(NM(122), SITE(24114)); ({ const Value t37632[] = {own__22486}; invoke(t37631, NM(785), SITE(24115), t37632, uint32_t(1)); }); })) ? own__22486 : listed({Value(138.0), Value(134.0), Value(126.0)}))), Value(NAN), null, null, null}));
(void)({ Value t37637 = l_22484; ({ const Value t37636 = (less(get(l_22484, NM(1494), SITE(24119)), Value(0.01), 1) ? ({ Value t37633 = get(l_22484, NM(60), SITE(24116)); Value t37634 = get(l_22484, NM(129), SITE(24117)); Value t37635 = get(l_22484, NM(1526), SITE(24118)); f925(t37633, t37634, t37635, listed({Value(104.0), Value(100.0), Value(96.0)})); }) : null); set(t37637, NM(621), t37636, SITE(24120)); t37636; }); });
(void)({ const Value t37638 = get(m3_22483, NM(292), SITE(24121)); ({ const Value t37639[] = {Value(N8_22481), l_22484}; invoke(t37638, NM(76), SITE(24122), t37639, uint32_t(2)); }); });
return l_22484;
}
// function 83605
Value w2361(const Call& c) { (void)c;   const Value world_22021 = c.fn->held_()[0]; const Value x12_23106 = c.fn->held_()[1]; const double yj_23109 = num(c.fn->held_()[2]); const double m3_23091 = num(c.fn->held_()[3]); Box* i_23095 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23084 = num(c.fn->held_()[5]); const Value z_23085 = c.fn->held_()[6]; const double X_23096 = num(c.fn->held_()[7]); const bool awake_23104 = truthy(c.fn->held_()[8]); const double on14_23103 = num(c.fn->held_()[9]); const Value r4_23097 = c.fn->held_()[10]; const double p_23098 = num(c.fn->held_()[11]);  Value K2_23116 = c[0]; 
return ({ const Value t38926 = get(world_22021, NM(104), SITE(24742)); ({ const Value t38927[] = {K2_23116, x12_23106, Value((yj_23109 + 1.5)), Value(m3_23091), made(SHAPE(466), {i_23095->v, Value(n3_23084), z_23085, Value(X_23096), Value((awake_23104 ? on14_23103 : 0.0)), Value(less(r4_23097, Value((p_23098 * 0.5)), 0))})}; invoke(t38926, NM(1537), SITE(24743), t38927, uint32_t(5)); }); });
}
// zf 85326
Value f2466(Value X_23946, Value world_22021) { 
return add(f2615(X_23946, world_22021), Value(0.75));
}
// bed3 85544
double f2502(double y_24098, double X_24099, Box* PY_22056, Value world_22021, double TZ2_24071, Value a2_24072, Box* yh_22052, Box* H0_22049, Box* f3_22040, Box* dz_22032) { Globals& G = *now_; 
return f2572(Value(({ double t41791 = ({ double t41789 = ((f2503(Value(X_24099), world_22021, a2_24072) - 7.0) + (y_24098 * 1.15)); (t41789 + (1.9 * num(({ const Value t41788[] = {get(world_22021, NM(492), SITE(26432)), Value(680.0), Value(((X_24099 / 60.0) + (y_24098 * 0.13)))}; call(G.noise_269, undefined, t41788, uint32_t(3)); })))); }); (t41791 + (0.5 * num(({ const Value t41790[] = {get(world_22021, NM(492), SITE(26433)), Value((684.0 + y_24098)), Value((X_24099 / 11.0))}; call(G.noise_269, undefined, t41790, uint32_t(3)); })))); })), Value(TZ2_24071), yh_22052, H0_22049, f3_22040, dz_22032);
}
// curb2 86178
Value f2548(Value rested_22238, Box* X0_22155, Box* X1_22156, Box* near15_22171, Box* f3_22040, Box* dz_22032, Box* smear_22121, Box* PX_22055, Box* PY_22056, Value world_22021, Box* L5_22077, Box* line10_22116, Box* c2_22019, Value box11_22020, Box* glare2_22094, Box* land2_22037, Box* white2_22071, Box* here3_22047, Box* bare6_22068, Box* autumn2_22067, Box* sunEl_22059, Box* doy_22066, Box* rests_22023, Box* airy2_22118, Box* tone3_22120, Box* SOFT11_22080, Box* herd_22248, Box* time_22034, Box* dust2_22249, Box* veh_22290, Box* turn8_22036, Box* blinkOn_22250, Box* folk4_22244, Box* looks_22243, Box* RG_22033, Box* v_22029, Box* s2_22042, Box* frost_22110, Box* LEAFS2_22105, Box* stroll2_22245, Box* carX_22050, Box* yh_22052, Box* H0_22049, Value st6_22022, Box* keep4_22131, Box* big4_22124, Box* sunX_22061, Box* view10_22057, Box* along4_22251, Box* inTunnel_22137, Box* right2_22054, Box* vel_22028, Box* k_22039, Box* bot_22053, Box* pale2_22115, Box* here__22075, Box* sky3_22058, Box* lamps4_22090, Box* lampK_22087, Box* thick_22096, Box* win3_22099, Box* hour_22095, Box* dew_22123, Box* snow2_22069, Box* ra_22072, Box* rb_22073, Box* rt_22074, Box* now4_22102, Box* own9_22027, Box* len3_22038, Box* water5_22136, Box* seaNow_22145, Box* FARS2_22150, Box* motor_22151, Box* across4_22203, Box* dry6_22111, Box* ground8_22113, Box* rock3_22114, Box* ride6_22288, Box* lives_22240, Box* animal_22246, Box* headlamp_22292, Box* clearOf_22178, Box* kit__22127, Box* WX_22078, Box* note2_22125, Box* gone__22035, Box* snowy7_22109, Box* mo_22026, Box* need3_22085, Box* LIT6_22162, Box* facing_22064, Box* w_22024) { Globals& G = *now_; 
for (Walk t42594(({ double t42595 = (num(X0_22155->v) - 20.0); f2431(Value(t42595), add(X1_22156->v, Value(20.0)), Value(1.0), land2_22037, L5_22077, white2_22071, here3_22047, bare6_22068, autumn2_22067, sunEl_22059, doy_22066); })); t42594.next();) { Value q2_24428 = t42594.now();
if (truthy(({ const bool t42597 = ({ Value t42596 = get(q2_24428, NM(442), SITE(26952)); equal(t42596, get(G.BAY_1969, NM(1584), SITE(26953))); }); !t42597 ? Value(t42597) : f2677(get(q2_24428, NM(103), SITE(26954)), near15_22171); }))) {
(void)f2437(({ Obj* t42598 = object(2); copyInto(t42598, q2_24428); t42598->put(NM(493), Value(({ Value t42599 = f2616(get(q2_24428, NM(103), SITE(26955)), world_22021); (num(t42599) - num(get(G.BAY_1969, NM(1584), SITE(26956)))); }))); Value{t42598}; }), rests_22023, f3_22040, dz_22032, PX_22055, PY_22056, world_22021, land2_22037, line10_22116, airy2_22118, tone3_22120, L5_22077, c2_22019, SOFT11_22080, herd_22248, time_22034, here3_22047, dust2_22249, veh_22290, turn8_22036, white2_22071, blinkOn_22250, folk4_22244, looks_22243, RG_22033, v_22029, s2_22042, frost_22110, LEAFS2_22105, stroll2_22245, st6_22022, carX_22050, yh_22052, H0_22049, keep4_22131, big4_22124, sunX_22061, view10_22057, along4_22251, inTunnel_22137, box11_22020, right2_22054, vel_22028, k_22039, bot_22053, X0_22155, X1_22156, pale2_22115, here__22075, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, across4_22203, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, lives_22240, animal_22246, headlamp_22292, near15_22171, clearOf_22178, kit__22127, WX_22078, note2_22125, gone__22035, snowy7_22109, mo_22026, need3_22085, LIT6_22162, facing_22064, w_22024);
}
}
for (Walk t42600(near15_22171->v); t42600.next();) { Value t_24429 = t42600.now();
if ((equal(get(t_24429, NM(83), SITE(26957)), TX(492)) && !truthy(get(t_24429, NM(484), SITE(26958))))) {
{ Box* X_24430 = box(Value((std::ceil((({ Value t42603 = ({ const Value t42602[] = {t_24429, near15_22171->v, Value(20.0)}; call(G.begins_1031, undefined, t42602, uint32_t(3)); }); Jmax(num(t42603), (num(X0_22155->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t42601 = false;; t42601 = true) { if (t42601) { X_24430 = box(X_24430->v); (void)(X_24430->v = add(X_24430->v, Value(70.0)));
 } if (!({ Value t42605 = X_24430->v; less(t42605, Value(({ double t42604 = (num(get(t_24429, NM(101), SITE(26959))) - 20.0); Jmin(t42604, num(add(X1_22156->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t42606 = near15_22171->v; ({ const Value t42607[] = {Value(function(w2549, "", 1, {Value(reinterpret_cast<uint64_t>(X_24430), 0)}, 2))}; invoke(t42606, NM(73), SITE(26960), t42607, uint32_t(1)); }); }))) {
continue;
}
double z_24431 = (num(f2616(X_24430->v, world_22021)) - 1.3); double m3_24432 = (num(f3_22040->v) / num(add(Value(z_24431), dz_22032->v))); double soft9_24433 = ((num(smear_22121->v) * m3_24432) * 0.35); double q2_24434 = (1.0 / (1.0 + (soft9_24433 / 14.0))); Value x_24435 = f2571(X_24430->v, Value(z_24431), carX_22050, s2_22042, f3_22040, dz_22032); double y_24436 = f2572(({ const Value t42608 = world_22021; ({ const Value t42609[] = {X_24430->v}; invoke(t42608, NM(42), SITE(26961), t42609, uint32_t(1)); }); }), Value(z_24431), yh_22052, H0_22049, f3_22040, dz_22032); double top3_24437 = (y_24436 - (8.0 * m3_24432)); Value on14_24438 = ({ const Value t42610[] = {L5_22077->v, ({ const Value t42611[] = {get(world_22021, NM(492), SITE(26962)), Value(1400.0), Value(Jround((num(X_24430->v) / 35.0)))}; call(G.hash_268, undefined, t42611, uint32_t(3)); })}; call(G.street_2593, undefined, t42610, uint32_t(2)); });
(void)({ Value t42615 = c2_22019->v; ({ const Value t42614 = ({ const Value t42612[] = {({ const Value t42613[] = {line10_22116->v, G.WHITE10_2631, Value(0.1)}; call(G.mixc3_2555, undefined, t42613, uint32_t(3)); }), Value((0.85 * q2_24434))}; call(G.css2_2554, undefined, t42612, uint32_t(2)); }); set(t42615, NM(289), t42614, SITE(26963)); t42614; }); });
(void)({ const double t42616 = (Jmax(1.5, (0.13 * m3_24432)) + (soft9_24433 * 0.3)); set(c2_22019->v, NM(290), Value(t42616), SITE(26964)); t42616; });
(void)({ const Value t42617 = c2_22019->v; invoke(t42617, NM(119), SITE(26965), nullptr, uint32_t(0)); });
(void)({ const Value t42618 = c2_22019->v; ({ const Value t42619[] = {x_24435, Value(y_24436)}; invoke(t42618, NM(326), SITE(26966), t42619, uint32_t(2)); }); });
(void)({ const Value t42620 = c2_22019->v; ({ const Value t42621[] = {x_24435, Value((top3_24437 + 1.0))}; invoke(t42620, NM(276), SITE(26967), t42621, uint32_t(2)); }); });
(void)({ const Value t42622 = c2_22019->v; invoke(t42622, NM(291), SITE(26968), nullptr, uint32_t(0)); });
if ((top3_24437 < (num(get(box11_22020, NM(8), SITE(26969))) - 4.0))) {
continue;
}
(void)({ Value t42628 = c2_22019->v; ({ const Value t42627 = ({ const Value t42623[] = {({ const Value t42624[] = {line10_22116->v, ({ const Value t42625[] = {G.WARM11_2630, G.WHITE10_2631, Value(0.35)}; call(G.mixc3_2555, undefined, t42625, uint32_t(3)); }), on14_24438}; call(G.mixc3_2555, undefined, t42624, uint32_t(3)); }), ({ const Value t42626[] = {Value(q2_24434), Value((0.45 + (0.55 * q2_24434))), on14_24438}; call(G.mix3_265, undefined, t42626, uint32_t(3)); })}; call(G.css2_2554, undefined, t42623, uint32_t(2)); }); set(t42628, NM(27), t42627, SITE(26970)); t42627; }); });
(void)({ const Value t42629 = c2_22019->v; ({ const Value t42630[] = {Value(((num(x_24435) - (0.7 * m3_24432)) - (soft9_24433 / 2.0))), Value(top3_24437), Value(((1.4 * m3_24432) + soft9_24433)), Value(2.8)}; invoke(t42629, NM(46), SITE(26971), t42630, uint32_t(4)); }); });
if (less(on14_24438, Value(0.01), 1)) {
(void)({ Value t42632 = f2594(st6_22022, keep4_22131, big4_22124, turn8_22036, sunX_22061, view10_22057, along4_22251, inTunnel_22137, c2_22019, box11_22020, right2_22054, world_22021, land2_22037, s2_22042, v_22029, vel_22028, f3_22040, k_22039, dz_22032, PX_22055, PY_22056, H0_22049, yh_22052, bot_22053, X0_22155, X1_22156, L5_22077, line10_22116, pale2_22115, white2_22071, here3_22047, here__22075, time_22034, sky3_22058, lamps4_22090, lampK_22087, glare2_22094, thick_22096, win3_22099, hour_22095, dew_22123, doy_22066, sunEl_22059, bare6_22068, autumn2_22067, snow2_22069, ra_22072, rb_22073, rt_22074, RG_22033, now4_22102, own9_22027, len3_22038, water5_22136, seaNow_22145, FARS2_22150, motor_22151, tone3_22120, across4_22203, airy2_22118, frost_22110, dry6_22111, ground8_22113, rock3_22114, smear_22121, ride6_22288, veh_22290, folk4_22244, lives_22240, herd_22248, animal_22246, stroll2_22245, looks_22243, dust2_22249, blinkOn_22250, headlamp_22292, near15_22171, clearOf_22178, kit__22127); Value t42633 = G.WARM11_2630; f2251(t42632, x_24435, top3_24437, (7.0 * m3_24432), t42633, (({ double t42631 = (0.6 * num(on14_24438)); (t42631 * (0.12 + (0.88 * num(glare2_22094->v)))); }) * q2_24434)); });
}
}
} }
}
}
return undefined;
}
// span7 86205
Value f2555(double z2_24477, Box* s2_22042, Box* carX_22050, Value box11_22020, Box* dz_22032, Box* f3_22040, Box* right2_22054) { 
return listed({Value(((num(s2_22042->v) - (({ double t43008 = (num(carX_22050->v) - num(get(box11_22020, NM(7), SITE(27183)))); (t43008 * num(add(Value(z2_24477), dz_22032->v))); }) / num(f3_22040->v))) - 1.0)), add(add(s2_22042->v, Value((({ double t43009 = (num(right2_22054->v) - num(carX_22050->v)); (t43009 * num(add(Value(z2_24477), dz_22032->v))); }) / num(f3_22040->v)))), Value(1.0))});
}
// function 82703
Value w2655(const Call& c) { (void)c;   const Value R22_24925 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_24929 = num(c.fn->held_()[4]); const double q2_24930 = num(c.fn->held_()[5]);  Value k2_24942 = c[0]; Value way4_24943 = c[1]; 
return (truthy(f2652(Value((num(k2_24942) - num(way4_24943))), R22_24925, land2_22037, n3_24888, f3_22040, u2_24929, q2_24930)) ? f2654(k2_24942, way4_24943, u2_24929, q2_24930) : Value(1.0));
}
// function 82843
Value w2658(const Call& c) { Globals& G = *now_; (void)c;   const Value z_24889 = c.fn->held_()[0]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24888 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22021 = c.fn->held_()[3];  Value X_24981 = c[0]; 
return (less(z_24889, Value(80.0), 1) ? ({ const Value t43467 = land2_22037->v; ({ const Value t43468[] = {X_24981, ({ Value t43469 = G.Z3_2624; element(t43469, add(n3_24888->v, Value(1.0))); })}; invoke(t43467, NM(81), SITE(27459), t43468, uint32_t(2)); }); }) : ({ const Value t43470[] = {({ const Value t43471 = land2_22037->v; ({ const Value t43472[] = {X_24981, Value(53.0)}; invoke(t43471, NM(81), SITE(27460), t43472, uint32_t(2)); }); }), ({ const Value t43473 = world_22021; ({ const Value t43474[] = {X_24981}; invoke(t43473, NM(42), SITE(27461), t43474, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_265, undefined, t43470, uint32_t(3)); }));
}
// Y 86583
double f2701(Value m3_25247, double base11_25213, Box* lo_25208, double span7_25212, Value h4_25195, Value air_25210) { 
return ((base11_25213 - 2.0) - ({ double t43929 = ((num(m3_25247) - num(lo_25208->v)) / span7_25212); (t43929 * (num(h4_25195) - (truthy(air_25210) ? 29.0 : 45.0))); }));
}
// sash 91228
Value f2813(double a2_25887, double b_25888, double w_25889, double h4_25890, double u_25891, Value P15_25865, Value K2_25864, Value r4_25866, bool all6_25876) { Globals& G = *now_; 
(void)({ const Value t45336 = P15_25865; ({ const Value t45337[] = {Value(a2_25887), Value(b_25888), Value(w_25889), Value(h4_25890), ({ const Value t45338[] = {K2_25864, ({ const Value t45339[] = {Value(u_25891)}; call(r4_25866, undefined, t45339, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45338, uint32_t(2)); })}; invoke(t45336, NM(476), SITE(28729), t45337, uint32_t(5)); }); });
if (all6_25876) {
(void)({ const Value t45340 = P15_25865; ({ const Value t45341[] = {listed({listed({listed({Value((a2_25887 + (w_25889 / 2.0))), Value(b_25888)}), listed({Value((a2_25887 + (w_25889 / 2.0))), Value((b_25888 + h4_25890))})}), listed({listed({Value(a2_25887), Value((b_25888 + (h4_25890 * 0.5)))}), listed({Value((a2_25887 + w_25889)), Value((b_25888 + (h4_25890 * 0.5)))})})}), ({ const Value t45342 = K2_25864; ({ const Value t45343[] = {G.BLACK9_2820, Value(0.3)}; invoke(t45342, NM(555), SITE(28730), t45343, uint32_t(2)); }); }), Value(0.6)}; invoke(t45340, NM(210), SITE(28731), t45341, uint32_t(3)); }); });
}
return undefined;
}
// whitering 91601
Value f2826(Value K2_25979) { Globals& G = *now_; 
const Value t45449 = K2_25979; needObject(t45449); Value c2_25980 = get(t45449, NM(186), SITE(28795)); Value css12_25981 = get(t45449, NM(555), SITE(28796)); Value PX_25982 = get(t45449, NM(592), SITE(28797)); Value PY_25983 = get(t45449, NM(593), SITE(28798)); Value W9_25984 = get(K2_25979, NM(500), SITE(28799)); Value top3_25985 = get(G.LEVEL5_2882, NM(1642), SITE(28800)); double st6_25986 = 6.0; Value up6_25987 = Value(array()); Value low9_25988 = Value(array()); Value mid6_25989 = Value(array());

{ Box* x_25999 = box(Value((num(get(get(K2_25979, NM(476), SITE(28801)), NM(7), SITE(28802))) - 20.0)));
for (bool t45450 = false;; t45450 = true) { if (t45450) { x_25999 = box(x_25999->v); (void)(x_25999->v = add(x_25999->v, Value(st6_25986)));
 } if (!({ Value t45451 = x_25999->v; less(t45451, add(get(K2_25979, NM(595), SITE(28803)), Value(20.0)), 2); })) break;
{
Value z_26000 = Value(300.0);

{ double e_26006 = 0.0;
for (; (e_26006 < 3.0); (e_26006 = (e_26006 + 1.0))) {
(void)(z_26000 = ({ const Value t45453[] = {W9_25984, f2830(z_26000, K2_25979, x_25999, PX_25982)}; call(G.far3_1205, undefined, t45453, uint32_t(2)); }));
} }
Value X_26002 = f2830(z_26000, K2_25979, x_25999, PX_25982); Value on14_26003 = ({ const Value t45454 = W9_25984; ({ const Value t45455[] = {X_26002, Value(function(w2831, "", 1, {}, 2))}; invoke(t45454, NM(267), SITE(28804), t45455, uint32_t(2)); }); }); double h4_26004 = ({ double t45468 = ({ double t45464 = ({ double t45462 = ({ double t45460 = (num(({ const Value t45456 = get(K2_25979, NM(104), SITE(28805)); ({ const Value t45457[] = {X_26002, add(z_26000, Value(90.0))}; invoke(t45456, NM(81), SITE(28806), t45457, uint32_t(2)); }); })) - num(top3_25985)); Jmin(Jmin(10.0, t45460), ((num(({ const Value t45458 = get(K2_25979, NM(104), SITE(28807)); ({ const Value t45459[] = {X_26002, add(z_26000, Value(200.0))}; invoke(t45458, NM(81), SITE(28808), t45459, uint32_t(2)); }); })) - num(top3_25985)) + 3.0)); }); (t45462 * num(({ const Value t45461[] = {on14_26003, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45461, uint32_t(3)); }))); }); (t45464 * num(({ const Value t45463[] = {z_26000, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45463, uint32_t(3)); }))); }); (t45468 * ({ double t45467 = (0.8 + (0.25 * num(({ const Value t45465[] = {get(W9_25984, NM(492), SITE(28809)), Value(1782.0), Value((num(X_26002) / 60.0))}; call(G.noise_269, undefined, t45465, uint32_t(3)); })))); (t45467 + (0.14 * num(({ const Value t45466[] = {get(W9_25984, NM(492), SITE(28810)), Value(1783.0), Value((num(X_26002) / 17.0))}; call(G.noise_269, undefined, t45466, uint32_t(3)); })))); })); });
if ((h4_26004 < 0.4)) {
{
(void)f2827(up6_25987, c2_25980, low9_25988, css12_25981, K2_25979, mid6_25989);
continue;
}
}
(void)({ const Value t45469 = up6_25987; ({ const Value t45470[] = {listed({x_25999->v, ({ const Value t45471[] = {add(top3_25985, Value(h4_26004)), z_26000}; call(PY_25983, undefined, t45471, uint32_t(2)); })})}; invoke(t45469, NM(2), SITE(28811), t45470, uint32_t(1)); }); });
(void)({ const Value t45472 = mid6_25989; ({ const Value t45473[] = {listed({x_25999->v, ({ const Value t45474[] = {add(top3_25985, Value((h4_26004 * 0.5))), z_26000}; call(PY_25983, undefined, t45474, uint32_t(2)); })})}; invoke(t45472, NM(2), SITE(28812), t45473, uint32_t(1)); }); });
(void)({ const Value t45475 = low9_25988; ({ const Value t45476[] = {listed({x_25999->v, ({ const Value t45477[] = {Value((num(top3_25985) - 2.0)), z_26000}; call(PY_25983, undefined, t45477, uint32_t(2)); })})}; invoke(t45475, NM(2), SITE(28813), t45476, uint32_t(1)); }); });
}
} }
(void)f2827(up6_25987, c2_25980, low9_25988, css12_25981, K2_25979, mid6_25989);
return undefined;
}
// piece2 92904
Value f2908(double a3_26524, double b_26525, Value K2_26498, Value D11_26519, double sh4_26520, Value z_26500, double m3_26515, Value sd_26514, Value i0_26501, Value dx_26504, Value on14_26516, Value css12_26509, Value c2_26508, Value x02_26503, Value SP_26505, Value Y_26506, double st6_26517, Value tone3_26513, Value L5_26511, Value n3_26499, Value mixc18_26510) { Globals& G = *now_; 
double X0_26527 = (num(add(i0_26501, Value(a3_26524))) * num(dx_26504)); double X1_26528 = (num(add(i0_26501, Value(b_26525))) * num(dx_26504)); Value w0_26529 = ({ const Value t46528[] = {Value(X0_26527)}; call(on14_26516, undefined, t46528, uint32_t(1)); }); Value w1_26530 = ({ const Value t46529[] = {Value(X1_26528)}; call(on14_26516, undefined, t46529, uint32_t(1)); }); bool whole3_26531 = (less(w0_26529, Value(0.98), 1) && less(w1_26530, Value(0.98), 1));
double hi_26533 = 1000000000.0;
{ double i_26550 = a3_26524;
for (; (i_26550 <= b_26525); (i_26550 = (i_26550 + 1.0))) {
(void)(hi_26533 = ({ double t46531 = hi_26533; Jmin(t46531, num(element(Y_26506, i_26550))); }));
} }
(void)({ const Value t46532 = c2_26508; invoke(t46532, NM(35), SITE(29450), nullptr, uint32_t(0)); });
(void)({ const Value t46533 = c2_26508; invoke(t46533, NM(119), SITE(29451), nullptr, uint32_t(0)); });
(void)({ const Value t46534 = c2_26508; ({ const Value t46535[] = {add(x02_26503, Value((a3_26524 * num(SP_26505)))), element(Y_26506, a3_26524)}; invoke(t46534, NM(326), SITE(29452), t46535, uint32_t(2)); }); });
{ double i_26551 = (a3_26524 + 1.0);
for (; (i_26551 <= b_26525); (i_26551 = (i_26551 + 1.0))) {
(void)({ const Value t46537 = c2_26508; ({ const Value t46538[] = {add(x02_26503, Value((i_26551 * num(SP_26505)))), element(Y_26506, i_26551)}; invoke(t46537, NM(276), SITE(29453), t46538, uint32_t(2)); }); });
} }
(void)({ const Value t46539 = c2_26508; ({ const Value t46540[] = {add(x02_26503, Value((b_26525 * num(SP_26505)))), add(get(K2_26498, NM(591), SITE(29454)), Value(4.0))}; invoke(t46539, NM(276), SITE(29455), t46540, uint32_t(2)); }); });
(void)({ const Value t46541 = c2_26508; ({ const Value t46542[] = {add(x02_26503, Value((a3_26524 * num(SP_26505)))), add(get(K2_26498, NM(591), SITE(29456)), Value(4.0))}; invoke(t46541, NM(276), SITE(29457), t46542, uint32_t(2)); }); });
(void)({ const Value t46543 = c2_26508; invoke(t46543, NM(277), SITE(29458), nullptr, uint32_t(0)); });
(void)({ const Value t46544 = c2_26508; invoke(t46544, NM(121), SITE(29459), nullptr, uint32_t(0)); });
Value edges2_26534 = Value(object()); Value warm16_26536 = listed({Value(array()), Value(array())});
Value at19_26537 = null; Value seen4_26538 = get(K2_26498, NM(591), SITE(29460));
{
double m22_26555 = ({ Value t46545 = get(K2_26498, NM(116), SITE(29461)); (num(t46545) / num(add(Value(53.0), get(K2_26498, NM(587), SITE(29462))))); }); Value x2_26556 = ({ const Value t46546 = K2_26498; ({ const Value t46547[] = {get(K2_26498, NM(103), SITE(29463)), Value(53.0)}; invoke(t46546, NM(592), SITE(29464), t46547, uint32_t(2)); }); });
(void)(seen4_26538 = Value((-1000000000.0)));
{ double e_26557 = 0.0;
for (; (e_26557 <= 6.0); (e_26557 = (e_26557 + 1.0))) {
{
Value X_26558 = ({ Value t46550 = get(K2_26498, NM(103), SITE(29465)); add(t46550, Value(((num(add(x02_26503, Value((num(({ const Value t46549[] = {Value(a3_26524), Value(b_26525), Value((e_26557 / 6.0))}; call(G.mix3_265, undefined, t46549, uint32_t(3)); })) * num(SP_26505))))) - num(x2_26556)) / m22_26555))); });
(void)(seen4_26538 = Value(({ Value t46555 = seen4_26538; Jmax(num(t46555), num(add(({ const Value t46551 = K2_26498; ({ const Value t46552[] = {({ const Value t46553 = get(K2_26498, NM(104), SITE(29466)); ({ const Value t46554[] = {X_26558, Value(53.0)}; invoke(t46553, NM(81), SITE(29467), t46554, uint32_t(2)); }); }), Value(53.0)}; invoke(t46551, NM(593), SITE(29468), t46552, uint32_t(2)); }); }), Value(6.0)))); })));
}
} }
}
{ Box* e_26559 = box(Value(0.0));
for (bool t46556 = false;; t46556 = true) { if (t46556) { e_26559 = box(e_26559->v); (e_26559->v = Value((num(e_26559->v) + 1.0)));
 } if (!({ Value t46557 = e_26559->v; less(t46557, lengthOf(G.LAYERS2_2951, SITE(29469)), 0); })) break;
{
const Value t46559 = listOf(({ Value t46558 = G.LAYERS2_2951; element(t46558, e_26559->v); })); Value h4_26560 = element(t46559, 0.0); Value q2_26561 = element(t46559, 1.0); Value h1_26562 = ({ const Value t46564 = ({ Value t46561; t46561 = ({ const Value t46563 = ({ Value t46562 = G.LAYERS2_2951; element(t46562, add(e_26559->v, Value(1.0))); }); if (t46563.none()) goto L46560; element(t46563, 0.0); }); L46560: t46561; }); !t46564.none() ? t46564 : Value(0.0); }); Value y02_26563 = ({ const Value t46565 = K2_26498; ({ const Value t46566[] = {add(h4_26560, D11_26519), z_26500}; invoke(t46565, NM(593), SITE(29470), t46566, uint32_t(2)); }); }); Value y12_26564 = ({ const Value t46567 = K2_26498; ({ const Value t46568[] = {add(h1_26562, D11_26519), z_26500}; invoke(t46567, NM(593), SITE(29471), t46568, uint32_t(2)); }); });
if ((((less(y12_26564, Value((hi_26533 - 6.0)), 0) && ({ Value t46569 = e_26559->v; less(t46569, Value((num(lengthOf(G.LAYERS2_2951, SITE(29472))) - 1.0)), 0); })) || less(y02_26563, add(get(K2_26498, NM(591), SITE(29473)), Value(6.0)), 1)) || ({ Value t46573 = ({ const Value t46570 = K2_26498; ({ const Value t46571[] = {add(add(h4_26560, D11_26519), Value(sh4_26520)), z_26500}; invoke(t46570, NM(593), SITE(29474), t46571, uint32_t(2)); }); }); less(t46573, add(({ Value t46572 = seen4_26538; add(t46572, Value(((2.0 * m3_26515) * ((num(z_26500) * 0.0014) + 3.0)))); }), Value(6.0)), 1); }))) {
continue;
}
(void)({ const Value t46574 = c2_26508; invoke(t46574, NM(119), SITE(29475), nullptr, uint32_t(0)); });
Value E2_26565 = ({ const Value t46575 = e_26559->v; !truthy(t46575) ? t46575 : f2911(h4_26560, edges2_26534, a3_26524, b_26525, st6_26517, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504); });
{ double i_26568 = a3_26524; double k_26569 = 0.0;
for (; (i_26568 <= (b_26525 + st6_26517)); (void)(i_26568 = (i_26568 + st6_26517)), (k_26569 = (k_26569 + 1.0))) {
(void)({ const Value t46577 = c2_26508; ({ const Value t46578[] = {add(x02_26503, Value((Jmin(i_26568, b_26525) * num(SP_26505)))), (truthy(e_26559->v) ? element(E2_26565, k_26569) : Value((hi_26533 - 4.0)))}; invoke(t46577, NM(276), SITE(29476), t46578, uint32_t(2)); }); });
} }
if ((whole3_26531 || ({ Value t46579 = e_26559->v; equal(t46579, Value((num(lengthOf(G.LAYERS2_2951, SITE(29477))) - 1.0))); }))) {
{
(void)({ const Value t46580 = c2_26508; ({ const Value t46581[] = {add(x02_26503, Value((b_26525 * num(SP_26505)))), add(get(K2_26498, NM(591), SITE(29478)), Value(6.0))}; invoke(t46580, NM(276), SITE(29479), t46581, uint32_t(2)); }); });
(void)({ const Value t46582 = c2_26508; ({ const Value t46583[] = {add(x02_26503, Value((a3_26524 * num(SP_26505)))), add(get(K2_26498, NM(591), SITE(29480)), Value(6.0))}; invoke(t46582, NM(276), SITE(29481), t46583, uint32_t(2)); }); });
}
} else {
{
Value F6_26570 = f2911(h1_26562, edges2_26534, a3_26524, b_26525, st6_26517, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504);
{ Value k_26571 = lengthOf(F6_26570, SITE(29482));
for (; truthy(({ const double t46585 = num(k_26571); k_26571 = Value((t46585 - 1.0)); t46585; })); ) {
(void)({ const Value t46586 = c2_26508; ({ const Value t46587[] = {add(x02_26503, Value((Jmin((a3_26524 + (num(k_26571) * st6_26517)), b_26525) * num(SP_26505)))), add(element(F6_26570, k_26571), Value(0.6))}; invoke(t46586, NM(276), SITE(29483), t46587, uint32_t(2)); }); });
} }
}
}
(void)({ const Value t46588 = c2_26508; invoke(t46588, NM(277), SITE(29484), nullptr, uint32_t(0)); });
(void)({ const Value t46595 = f2910(({ const Value t46589[] = {z_26500, ({ const Value t46590 = K2_26498; ({ const Value t46591[] = {({ const Value t46592 = L5_26511; ({ const Value t46593[] = {q2_26561}; invoke(t46592, NM(193), SITE(29485), t46593, uint32_t(1)); }); }), Value((truthy(element(({ Value t46594 = G.LAYERS2_2951; element(t46594, e_26559->v); }), 2.0)) ? 0.22 : 0.85))}; invoke(t46590, NM(584), SITE(29486), t46591, uint32_t(2)); }); })}; call(tone3_26513, undefined, t46589, uint32_t(2)); }), MISSING, whole3_26531, css12_26509, c2_26508, x02_26503, a3_26524, SP_26505, b_26525, on14_26516, X0_26527, X1_26528); set(c2_26508, NM(27), t46595, SITE(29487)); t46595; });
(void)({ const Value t46596[] = {Value(function(w2912, "", 0, {c2_26508}, 2))}; call(G.row_1084, undefined, t46596, uint32_t(1)); });
double tall2_26566 = ((num(y12_26564) - num(y02_26563)) / m3_26515); Value beds__26567 = ({ const Value t46600 = ({ const Value t46599 = ({ const bool t46598 = less(z_26500, Value(1000.0), 0); !t46598 ? Value(t46598) : element(({ Value t46597 = G.LAYERS2_2951; element(t46597, e_26559->v); }), 2.0); }); !truthy(t46599) ? t46599 : Value(((num(y12_26564) - num(y02_26563)) > 40.0)); }); !truthy(t46600) ? t46600 : Value(less(y02_26563, add(seen4_26538, Value((std::fabs(sh4_26520) * m3_26515))), 0)); });
if (truthy(beds__26567)) {
{
double nb_26572 = Jmin(9.0, Jround((tall2_26566 / (less(z_26500, Value(200.0), 0) ? 3.2 : 6.0)))); double st22_26573 = (st6_26517 * 6.0);
if (!truthy(at19_26537)) {
{
(void)(at19_26537 = Value(array()));
{ double i_26574 = (a3_26524 - Jmod((Jmod(num(add(i0_26501, Value(a3_26524))), st22_26573) + st22_26573), st22_26573));
for (; (i_26574 < (b_26525 + st22_26573)); (void)(i_26574 = (i_26574 + st22_26573))) {
{
Value p_26575 = ({ const Value t46602[] = {Value(i_26574), Value(a3_26524), Value(b_26525)}; call(G.clamp4_264, undefined, t46602, uint32_t(3)); }); double X_26576 = (num(add(i0_26501, p_26575)) * num(dx_26504));
(void)({ const Value t46603 = at19_26537; ({ const Value t46604[] = {listed({add(x02_26503, Value((num(p_26575) * num(SP_26505)))), Value((0.35 * (num(f2909(p_26575, h4_26560, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504)) - num(y02_26563)))), ({ const Value t46605[] = {sd_26514, Value(1776.0), Value((X_26576 / ((num(z_26500) * 0.16) + 12.0)))}; call(G.noise_269, undefined, t46605, uint32_t(3)); }), ({ const Value t46606[] = {sd_26514, Value(1778.0), Value((X_26576 / ((num(z_26500) * 0.05) + 4.0)))}; call(G.noise_269, undefined, t46606, uint32_t(3)); })})}; invoke(t46603, NM(2), SITE(29488), t46604, uint32_t(1)); }); });
}
} }
}
}
{ Box* j_26577 = box(Value(0.0));
for (bool t46607 = false;; t46607 = true) { if (t46607) { j_26577 = box(j_26577->v); (j_26577->v = Value((num(j_26577->v) + 1.0)));
 } if (!less(j_26577->v, Value(nb_26572), 0)) break;
{
double v0_26579 = (num(({ Value t46608 = add(j_26577->v, Value(0.15)); add(t46608, Value((0.6 * num(f2913(0.0, sd_26514, e_26559, j_26577, n3_26499))))); })) / nb_26572); double t0_26580 = ({ double t46609 = ((num(y12_26564) - num(y02_26563)) / nb_26572); (t46609 * (0.14 + (0.5 * Jpow(num(f2913(1.0, sd_26514, e_26559, j_26577, n3_26499)), 1.6)))); }); Value up6_26581 = Value(array()); Value lo_26582 = Value(array());
if ((({ Value t46610 = add(Value((v0_26579 * (num(y12_26564) - num(y02_26563)))), y02_26563); less(t46610, add(seen4_26538, Value((std::fabs(sh4_26520) * m3_26515))), 1); }) || ({ Value t46611 = add(y02_26563, Value(((v0_26579 + 0.3) * (num(y12_26564) - num(y02_26563))))); less(t46611, Value(hi_26533), 0); }))) {
continue;
}
Value y__26583 = ({ const Value t46612[] = {y02_26563, y12_26564, Value(v0_26579)}; call(G.mix3_265, undefined, t46612, uint32_t(3)); }); double q1_26584 = (truthy(double(i32(num(j_26577->v)) & i32(1.0))) ? 0.8 : (-0.8)); double q22_26585 = (Jmod(num(j_26577->v), 3.0) - 1.0);
for (Walk t46613(at19_26537); t46613.next();) { const Value t46614 = listOf(t46613.now()); Value x_26587 = element(t46614, 0.0); Value o_26588 = element(t46614, 1.0); Value u_26589 = element(t46614, 2.0); Value w_26590 = element(t46614, 3.0);
{
Value y_26591 = ({ Value t46616 = add(y__26583, o_26588); add(t46616, Value((1.2 * ({ double t46615 = (q22_26585 * num(w_26590)); (t46615 + (0.4 * num(u_26589))); })))); });
(void)({ const Value t46617 = up6_26581; ({ const Value t46618[] = {listed({x_26587, y_26591})}; invoke(t46617, NM(2), SITE(29489), t46618, uint32_t(1)); }); });
(void)({ const Value t46619 = lo_26582; ({ const Value t46620[] = {listed({x_26587, add(y_26591, Value((t0_26580 * num(({ const Value t46621[] = {Value(({ double t46622 = (0.7 + (q1_26584 * num(u_26589))); (t46622 + ((0.5 * q22_26585) * num(w_26590))); })), Value(0.12), Value(1.3)}; call(G.clamp4_264, undefined, t46621, uint32_t(3)); })))))})}; invoke(t46619, NM(2), SITE(29490), t46620, uint32_t(1)); }); });
}
}
(void)({ const Value t46623 = element(warm16_26536, (less(f2913(2.0, sd_26514, e_26559, j_26577, n3_26499), Value(0.36), 0) ? 1.0 : 0.0)); ({ const Value t46624[] = {listed({up6_26581, lo_26582})}; invoke(t46623, NM(2), SITE(29491), t46624, uint32_t(1)); }); });
}
} }
}
}
if (truthy(({ const Value t46628 = ({ const Value t46627 = ({ const bool t46626 = ((num(y12_26564) - num(y02_26563)) > 7.0); !t46626 ? Value(t46626) : element(({ Value t46625 = G.LAYERS2_2951; element(t46625, e_26559->v); }), 2.0); }); !truthy(t46627) ? t46627 : Value(!truthy(beds__26567)); }); !truthy(t46628) ? t46628 : Value(less(y02_26563, add(seen4_26538, Value((std::fabs(sh4_26520) * m3_26515))), 0)); }))) {
{
(void)({ const Value t46629 = c2_26508; invoke(t46629, NM(119), SITE(29492), nullptr, uint32_t(0)); });
for (Walk t46630(listed({Value(0.36), Value(0.7)})); t46630.next();) { Value v_26592 = t46630.now();
{
bool pen7_26593 = false;
{ double i_26594 = a3_26524;
for (; (i_26594 <= (b_26525 + st6_26517)); (void)(i_26594 = (i_26594 + st6_26517))) {
{
double p_26595 = Jmin(i_26594, b_26525);
if (less(({ const Value t46632[] = {sd_26514, ({ Value t46633 = add(Value(1720.0), e_26559->v); add(t46633, Value((num(v_26592) * 10.0))); }), Value(({ double t46634 = (num(add(i0_26501, Value(p_26595))) * num(dx_26504)); (t46634 / (num(z_26500) * 0.06)); }))}; call(G.noise_269, undefined, t46632, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_26593 = false);
continue;
}
}
Value x_26596 = add(x02_26503, Value((p_26595 * num(SP_26505)))); Value y_26597 = ({ const Value t46635[] = {f2909(Value(p_26595), h4_26560, K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504), y12_26564, v_26592}; call(G.mix3_265, undefined, t46635, uint32_t(3)); });
if (pen7_26593) { (void)({ const Value t46636 = c2_26508; ({ const Value t46637[] = {x_26596, y_26597}; invoke(t46636, NM(276), SITE(29493), t46637, uint32_t(2)); }); });
 } else { (void)({ const Value t46638 = c2_26508; ({ const Value t46639[] = {x_26596, y_26597}; invoke(t46638, NM(326), SITE(29494), t46639, uint32_t(2)); }); });
 }
(void)(pen7_26593 = true);
}
} }
}
}
(void)({ const Value t46647 = ({ Value t46646 = ({ const Value t46640[] = {({ const Value t46641[] = {z_26500, ({ const Value t46642 = L5_26511; ({ const Value t46643[] = {q2_26561}; invoke(t46642, NM(193), SITE(29495), t46643, uint32_t(1)); }); })}; call(tone3_26513, undefined, t46641, uint32_t(2)); }), G.BLACK3_1158, Value(0.34)}; call(mixc18_26510, undefined, t46640, uint32_t(3)); }); f2910(t46646, (0.34 * (1.0 - num(({ const Value t46644 = K2_26498; ({ const Value t46645[] = {z_26500}; invoke(t46644, NM(589), SITE(29496), t46645, uint32_t(1)); }); })))), whole3_26531, css12_26509, c2_26508, x02_26503, a3_26524, SP_26505, b_26525, on14_26516, X0_26527, X1_26528); }); set(c2_26508, NM(289), t46647, SITE(29497)); t46647; });
(void)({ const double t46648 = 0.8; set(c2_26508, NM(290), Value(t46648), SITE(29498)); t46648; });
(void)({ const Value t46649 = c2_26508; invoke(t46649, NM(291), SITE(29499), nullptr, uint32_t(0)); });
}
}
}
} }
for (Walk t46650(({ const Value t46652 = warm16_26536; invoke(t46652, NM(71), SITE(29500), nullptr, uint32_t(0)); })); t46650.next();) { const Value t46651 = listOf(t46650.now()); Value k_26598 = element(t46651, 0.0); Value l_26599 = element(t46651, 1.0);
{
if (!truthy(lengthOf(l_26599, SITE(29501)))) {
continue;
}
(void)({ const Value t46653 = c2_26508; invoke(t46653, NM(119), SITE(29502), nullptr, uint32_t(0)); });
for (Walk t46654(l_26599); t46654.next();) { const Value t46655 = listOf(t46654.now()); Value up6_26600 = element(t46655, 0.0); Value lo_26601 = element(t46655, 1.0);
{
(void)({ const Value t46656 = up6_26600; ({ const Value t46657[] = {Value(function(w2914, "", 2, {c2_26508}, 2))}; invoke(t46656, NM(21), SITE(29503), t46657, uint32_t(1)); }); });
{ double i_26604 = (num(lengthOf(lo_26601, SITE(29504))) - 1.0);
for (; (i_26604 >= 0.0); (i_26604 = (i_26604 - 1.0))) {
(void)({ const Value t46659 = c2_26508; ({ const Value t46660[] = {element(element(lo_26601, i_26604), 0.0), element(element(lo_26601, i_26604), 1.0)}; invoke(t46659, NM(276), SITE(29505), t46660, uint32_t(2)); }); });
} }
(void)({ const Value t46661 = c2_26508; invoke(t46661, NM(277), SITE(29506), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46667 = f2910(({ const Value t46662[] = {z_26500, ({ const Value t46663 = K2_26498; ({ const Value t46664[] = {({ const Value t46665 = L5_26511; ({ const Value t46666[] = {(truthy(k_26598) ? listed({Value(168.0), Value(112.0), Value(80.0)}) : listed({Value(184.0), Value(146.0), Value(104.0)}))}; invoke(t46665, NM(193), SITE(29507), t46666, uint32_t(1)); }); }), Value(0.22)}; invoke(t46663, NM(584), SITE(29508), t46664, uint32_t(2)); }); })}; call(tone3_26513, undefined, t46662, uint32_t(2)); }), 0.5, whole3_26531, css12_26509, c2_26508, x02_26503, a3_26524, SP_26505, b_26525, on14_26516, X0_26527, X1_26528); set(c2_26508, NM(27), t46667, SITE(29509)); t46667; });
(void)({ const Value t46668[] = {Value(function(w2915, "", 0, {c2_26508}, 2))}; call(G.plain2_1087, undefined, t46668, uint32_t(1)); });
}
}
double sun_26539 = 1.0; double day17_26540 = (0.25 + (0.75 * num(get(L5_26511, NM(576), SITE(29510))))); Value airy2_26541 = ({ const Value t46669 = K2_26498; ({ const Value t46670[] = {z_26500}; invoke(t46669, NM(589), SITE(29511), t46670, uint32_t(1)); }); }); double hard_26542 = ({ double t46671 = (1.0 - (0.6 * num(airy2_26541))); (t46671 * (0.35 + (0.65 * num(get(L5_26511, NM(585), SITE(29512)))))); }); Value beds3_26543 = ({ const Value t46672 = G.LAYERS2_2951; ({ const Value t46673[] = {Value(function(w2916, "", 1, {K2_26498, D11_26519, z_26500}, 2))}; invoke(t46672, NM(16), SITE(29513), t46673, uint32_t(1)); }); });
for (Walk t46674(listed({listed({Value(((num(z_26500) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK3_1158, Value(0.62)}), listed({Value(((num(z_26500) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK3_1158, Value(0.42)}), listed({Value(((num(z_26500) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)}), Value(0.5)})})); t46674.next();) { const Value t46675 = listOf(t46674.now()); Value w_26606 = element(t46675, 0.0); Value k_26607 = element(t46675, 1.0); Value al_26608 = element(t46675, 2.0); Value col_26609 = element(t46675, 3.0); Value few2_26610 = element(t46675, 4.0);
{
if (((num(w_26606) * m3_26515) < 3.0)) {
continue;
}

(void)({ const Value t46676 = c2_26508; invoke(t46676, NM(119), SITE(29514), nullptr, uint32_t(0)); });
double p0_26613 = (-1.0);
{ double i_26616 = a3_26524;
for (; (i_26616 <= (b_26525 + 1.0)); (i_26616 = (i_26616 + 1.0))) {
{
bool q2_26617 = ((i_26616 <= b_26525) && (f2918(i_26616, i0_26501, dx_26504, w_26606, sun_26539, k_26607, sd_26514, n3_26499) > 0.16));
if ((q2_26617 && (p0_26613 < 0.0))) {
(void)(p0_26613 = i_26616);
}
if ((q2_26617 || (p0_26613 < 0.0))) {
continue;
}
Value at20_26618 = add(i0_26501, Value(p0_26613)); Value xa_26620 = add(x02_26503, Value((p0_26613 * num(SP_26505)))); Value xb_26621 = add(x02_26503, Value(((i_26616 - 1.0) * num(SP_26505)))); double W9_26622 = (num(xb_26621) - num(xa_26620)); double mid6_26623 = double(i32((({ double t46678 = p0_26613; (t46678 + i_26616); }) - 1.0)) >> (u32(1.0) & 31)); double y02_26624 = (({ Value t46679 = element(Y_26506, p0_26613); Value t46680 = element(Y_26506, (i_26616 - 1.0)); Jmin(Jmin(num(t46679), num(t46680)), num(element(Y_26506, mid6_26623))); }) - 1.0);
(void)(p0_26613 = (-1.0));
if (((W9_26622 < 1.0) || less(f2919(0.0, sd_26514, at20_26618), few2_26610, 1))) {
continue;
}
Value end2_26625 = ({ Value t46682 = element(Y_26506, mid6_26623); add(t46682, Value(({ double t46681 = (((num(z_26500) * 0.05) + 26.0) * m3_26515); (t46681 * (0.35 + (2.6 * Jpow(num(f2919(1.0, sd_26514, at20_26618)), 2.2)))); }))); });
Value u_26626 = xa_26620; Value v_26627 = xb_26621; Value y_26628 = Value(y02_26624);
Value left_26629 = listed({listed({u_26626, Value(y02_26624)})}); Value right2_26630 = listed({listed({v_26627, Value(y02_26624)})});
{ Box* e_26632 = box(Value(1.0));
for (bool t46683 = false;; t46683 = true) { if (t46683) { e_26632 = box(e_26632->v); (e_26632->v = Value((num(e_26632->v) + 1.0)));
 } if (!({ Value t46684 = e_26632->v; less(t46684, lengthOf(beds3_26543, SITE(29515)), 0); })) break;
{
Value to2_26633 = element(beds3_26543, e_26632->v);
if (less(to2_26633, add(y_26628, Value(2.0)), 0)) {
continue;
}
Value cliff_26634 = element(({ Value t46685 = G.LAYERS2_2951; element(t46685, (num(e_26632->v) - 1.0)); }), 2.0);
if (truthy(cliff_26634)) {
{
double part3_26635 = ((less(z_26500, Value(200.0), 0) ? 4.2 : ((num(z_26500) * 0.022) + 8.0)) * m3_26515); Value y12_26636 = y_26628;
{ Box* g_26637 = box(Value(1.0));
for (bool t46686 = false;; t46686 = true) { if (t46686) { g_26637 = box(g_26637->v); (g_26637->v = Value((num(g_26637->v) + 1.0)));
 } if (!less(g_26637->v, Value(7.0), 0)) break;
{
double V5_26639 = ({ Value t46687 = v_26627; (num(t46687) - num(u_26626)); }); Value yy_26640 = add(y12_26636, Value((part3_26635 * num(({ Value t46688 = g_26637->v; add(t46688, Value((0.6 * (num(f2920(0.0, sd_26514, at20_26618, e_26632, g_26637)) - 0.5)))); })))));
if ((less(yy_26640, end2_26625, 1) || less(yy_26640, Value((num(to2_26633) - (part3_26635 * 0.4))), 1))) {
break;
}
double in0_26641 = ((V5_26639 * 0.3) * Jpow(num(f2920(1.0, sd_26514, at20_26618, e_26632, g_26637)), 2.0)); double in1_26642 = ((V5_26639 * 0.34) * Jpow(num(f2920(2.0, sd_26514, at20_26618, e_26632, g_26637)), 2.0)); double aside7_26643 = ((V5_26639 * 0.1) * (num(f2920(3.0, sd_26514, at20_26618, e_26632, g_26637)) - 0.5));
(void)({ const Value t46689 = left_26629; ({ const Value t46690[] = {listed({u_26626, Value((num(yy_26640) - (part3_26635 * 0.18)))})}; invoke(t46689, NM(2), SITE(29516), t46690, uint32_t(1)); }); });
(void)({ const Value t46691 = right2_26630; ({ const Value t46692[] = {listed({v_26627, yy_26640})}; invoke(t46691, NM(2), SITE(29517), t46692, uint32_t(1)); }); });
(void)(u_26626 = add(u_26626, Value((in0_26641 + aside7_26643))));
(void)(v_26627 = Value((num(v_26627) - (in1_26642 - aside7_26643))));
(void)({ const Value t46693 = left_26629; ({ const Value t46694[] = {listed({u_26626, yy_26640})}; invoke(t46693, NM(2), SITE(29518), t46694, uint32_t(1)); }); });
(void)({ const Value t46695 = right2_26630; ({ const Value t46696[] = {listed({v_26627, add(yy_26640, Value((part3_26635 * 0.18)))})}; invoke(t46695, NM(2), SITE(29519), t46696, uint32_t(1)); }); });
}
} }
}
}
if (!truthy(cliff_26634)) {
{
(void)(u_26626 = ({ Value t46700 = u_26626; add(t46700, Value(({ double t46699 = (({ Value t46697 = v_26627; (num(t46697) - num(u_26626)); }) * 0.26); (t46699 * num(({ const Value t46698[] = {sd_26514, Value(1734.0), at20_26618, e_26632->v}; call(G.hash_268, undefined, t46698, uint32_t(4)); }))); }))); }));
(void)(v_26627 = Value(({ Value t46704 = v_26627; (num(t46704) - ({ double t46703 = (({ Value t46701 = v_26627; (num(t46701) - num(u_26626)); }) * 0.3); (t46703 * num(({ const Value t46702[] = {sd_26514, Value(1735.0), at20_26618, e_26632->v}; call(G.hash_268, undefined, t46702, uint32_t(4)); }))); })); })));
}
}
(void)(y_26628 = to2_26633);
(void)({ const Value t46705 = left_26629; ({ const Value t46706[] = {listed({u_26626, y_26628})}; invoke(t46705, NM(2), SITE(29520), t46706, uint32_t(1)); }); });
(void)({ const Value t46707 = right2_26630; ({ const Value t46708[] = {listed({v_26627, y_26628})}; invoke(t46707, NM(2), SITE(29521), t46708, uint32_t(1)); }); });
if (truthy(cliff_26634)) {
{
double g_26645 = ({ double t46711 = (({ Value t46709 = v_26627; (num(t46709) - num(u_26626)); }) * 0.12); (t46711 * (num(({ const Value t46710[] = {sd_26514, Value(1736.0), at20_26618, e_26632->v}; call(G.hash_268, undefined, t46710, uint32_t(4)); })) - 0.3)); });
(void)(u_26626 = add(u_26626, Value(g_26645)));
(void)(v_26627 = add(v_26627, Value(((g_26645 * 0.4) * sun_26539))));
(void)({ const Value t46712 = left_26629; ({ const Value t46713[] = {listed({u_26626, y_26628})}; invoke(t46712, NM(2), SITE(29522), t46713, uint32_t(1)); }); });
(void)({ const Value t46714 = right2_26630; ({ const Value t46715[] = {listed({v_26627, y_26628})}; invoke(t46714, NM(2), SITE(29523), t46715, uint32_t(1)); }); });
}
}
if ((less(y_26628, end2_26625, 1) || (({ Value t46716 = v_26627; (num(t46716) - num(u_26626)); }) < 1.0))) {
break;
}
}
} }
if (less(lengthOf(left_26629, SITE(29524)), Value(2.0), 0)) {
continue;
}
(void)({ const Value t46717 = c2_26508; ({ const Value t46718[] = {element(element(left_26629, 0.0), 0.0), Value(y02_26624)}; invoke(t46717, NM(326), SITE(29525), t46718, uint32_t(2)); }); });
for (Walk t46719(left_26629); t46719.next();) { Value q3_26646 = t46719.now();
(void)({ const Value t46720 = c2_26508; ({ const Value t46721[] = {element(q3_26646, 0.0), element(q3_26646, 1.0)}; invoke(t46720, NM(276), SITE(29526), t46721, uint32_t(2)); }); });
}
(void)({ const Value t46722 = c2_26508; ({ const Value t46723[] = {({ const Value t46724[] = {u_26626, v_26627, Value((0.2 + (0.6 * num(f2919(2.0, sd_26514, at20_26618)))))}; call(G.mix3_265, undefined, t46724, uint32_t(3)); }), ({ Value t46726 = y_26628; add(t46726, Value(Jmin(14.0, (({ Value t46725 = v_26627; (num(t46725) - num(u_26626)); }) * 0.8)))); })}; invoke(t46722, NM(276), SITE(29527), t46723, uint32_t(2)); }); });
{ Value e_26647 = lengthOf(right2_26630, SITE(29528));
for (; truthy(({ const double t46728 = num(e_26647); e_26647 = Value((t46728 - 1.0)); t46728; })); ) {
(void)({ const Value t46729 = c2_26508; ({ const Value t46730[] = {element(element(right2_26630, e_26647), 0.0), element(element(right2_26630, e_26647), 1.0)}; invoke(t46729, NM(276), SITE(29529), t46730, uint32_t(2)); }); });
} }
(void)({ const Value t46731 = c2_26508; invoke(t46731, NM(277), SITE(29530), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t46735 = f2910(col_26609, ({ double t46734 = ({ double t46733 = ({ double t46732 = (num(al_26608) * day17_26540); (t46732 * (less(z_26500, Value(9000.0), 1) ? 0.5 : 1.0)); }); (t46733 * (truthy(k_26607) ? (hard_26542 * num(get(L5_26511, NM(576), SITE(29531)))) : (0.4 + (0.6 * hard_26542)))); }); (t46734 * (1.0 - (0.55 * num(airy2_26541)))); }), whole3_26531, css12_26509, c2_26508, x02_26503, a3_26524, SP_26505, b_26525, on14_26516, X0_26527, X1_26528); set(c2_26508, NM(27), t46735, SITE(29532)); t46735; });
(void)({ const Value t46736 = c2_26508; invoke(t46736, NM(204), SITE(29533), nullptr, uint32_t(0)); });
}
}
if (less(z_26500, Value(5000.0), 0)) {
{
(void)({ const Value t46737 = c2_26508; invoke(t46737, NM(119), SITE(29534), nullptr, uint32_t(0)); });
double G22_26648 = ((num(z_26500) * 0.012) + 3.0);
{ double j_26649 = std::floor((X0_26527 / G22_26648));
for (; (j_26649 < (X1_26528 / G22_26648)); (j_26649 = (j_26649 + 1.0))) {
{
Value r4_26650 = ({ const Value t46739[] = {sd_26514, add(Value(1741.0), n3_26499), Value(j_26649)}; call(G.hash_268, undefined, t46739, uint32_t(3)); });
if (less(r4_26650, Value(0.7), 1)) {
continue;
}
double X_26651 = (num(add(Value(j_26649), r4_26650)) * G22_26648); double i_26652 = Jround(((X_26651 / num(dx_26504)) - num(i0_26501))); Value e_26653 = ({ Value t46741 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t46741, double(i32((num(({ const Value t46740[] = {sd_26514, add(Value(1742.0), n3_26499), Value(j_26649)}; call(G.hash_268, undefined, t46740, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_26652 <= a3_26524) || (i_26652 >= b_26525))) {
continue;
}
double y02_26654 = ({ Value t46742 = element(Y_26506, i_26652); Jmax(num(t46742), num(f2909(Value(i_26652), element(element(G.LAYERS2_2951, e_26653), 0.0), K2_26498, D11_26519, sh4_26520, z_26500, m3_26515, sd_26514, i0_26501, dx_26504))); }); Value y12_26655 = ({ const Value t46743 = K2_26498; ({ const Value t46744[] = {add(element(({ Value t46745 = G.LAYERS2_2951; element(t46745, add(e_26653, Value(1.0))); }), 0.0), D11_26519), z_26500}; invoke(t46743, NM(593), SITE(29535), t46744, uint32_t(2)); }); });
if (((num(y12_26655) - y02_26654) < 5.0)) {
continue;
}
Value x_26656 = add(x02_26503, Value((i_26652 * num(SP_26505))));
(void)({ const Value t46746 = c2_26508; ({ const Value t46747[] = {x_26656, Value((y02_26654 + 1.0))}; invoke(t46746, NM(326), SITE(29536), t46747, uint32_t(2)); }); });
(void)({ const Value t46748 = c2_26508; ({ const Value t46749[] = {add(x_26656, Value(((num(r4_26650) - 0.35) * 3.0))), ({ const Value t46750[] = {Value(y02_26654), y12_26655, Value((0.5 + (0.4 * num(r4_26650))))}; call(G.mix3_265, undefined, t46750, uint32_t(3)); })}; invoke(t46748, NM(276), SITE(29537), t46749, uint32_t(2)); }); });
}
} }
(void)({ const Value t46752 = f2910(({ const Value t46751[] = {get(L5_26511, NM(104), SITE(29538)), G.BLACK3_1158, Value(0.3)}; call(mixc18_26510, undefined, t46751, uint32_t(3)); }), (0.3 * day17_26540), whole3_26531, css12_26509, c2_26508, x02_26503, a3_26524, SP_26505, b_26525, on14_26516, X0_26527, X1_26528); set(c2_26508, NM(289), t46752, SITE(29539)); t46752; });
(void)({ const double t46753 = 0.8; set(c2_26508, NM(290), Value(t46753), SITE(29540)); t46753; });
(void)({ const Value t46754 = c2_26508; invoke(t46754, NM(291), SITE(29541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t46755 = c2_26508; invoke(t46755, NM(40), SITE(29542), nullptr, uint32_t(0)); });
return undefined;
}
// rondavel 97697
Value w2967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26949 = c[0]; Value P15_26950 = c[1]; Value mat5_26951 = c[2]; Value s2_26952 = c[3]; Value t47487 = c[4]; if (t47487.undef()) t47487 = Value(object()); const Value t47488 = t47487; needObject(t47488); Value t47489 = get(t47488, NM(7), SITE(30026)); if (t47489.undef()) t47489 = Value(0.0); Value x_26953 = t47489; Value t47490 = get(t47488, NM(61), SITE(30027)); if (t47490.undef()) t47490 = Value(2.3); Value r4_26954 = t47490; Value t47491 = get(t47488, NM(140), SITE(30028)); if (t47491.undef()) t47491 = Value(1.9); Value h4_26955 = t47491; Value t47492 = get(t47488, NM(621), SITE(30029)); if (t47492.undef()) t47492 = ({ Value t47494 = G.CLAY3_3089; element(t47494, double(i32((num(({ const Value t47493[] = {s2_26952, Value(1.0)}; call(G.hash_268, undefined, t47493, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_26956 = t47492; Value t47495 = get(t47488, NM(1659), SITE(30030)); if (t47495.undef()) t47495 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_26957 = t47495; Value t47496 = get(t47488, NM(66), SITE(30031)); if (t47496.undef()) t47496 = Value(0.0); Value lit8_26958 = t47496; 
Value H7_26960 = add(h4_26955, Value((num(r4_26954) * (0.95 + (0.2 * num(f2968(2.0, s2_26952))))))); double e_26961 = (num(r4_26954) * 1.24); double y_26962 = (num(h4_26955) - 0.16); Value rim4_26963 = Value(array()); Value sun_26964 = ({ const Value t47497 = get(get(K2_26949, NM(207), SITE(30032)), NM(1660), SITE(30033)); truthy(t47497) ? t47497 : Value(1.0); }); Value band7_26965 = f2968(3.0, s2_26952);
(void)({ const Value t47498 = P15_26950; ({ const Value t47499[] = {listed({listed({Value((num(x_26953) - num(r4_26954))), Value(0.0)}), listed({Value((num(x_26953) - num(r4_26954))), h4_26955}), listed({add(x_26953, r4_26954), h4_26955}), listed({add(x_26953, r4_26954), Value(0.0)})}), ({ const Value t47500[] = {wall6_26956}; call(mat5_26951, undefined, t47500, uint32_t(1)); })}; invoke(t47498, NM(562), SITE(30034), t47499, uint32_t(2)); }); });
(void)({ const Value t47501 = P15_26950; ({ const Value t47502[] = {listed({listed({add(x_26953, Value((num(r4_26954) * 0.3))), Value(0.0)}), listed({add(x_26953, Value((num(r4_26954) * 0.3))), h4_26955}), listed({add(x_26953, r4_26954), h4_26955}), listed({add(x_26953, r4_26954), Value(0.0)})}), ({ const Value t47503 = K2_26949; ({ const Value t47504[] = {G.BLACK10_3087, Value(0.13)}; invoke(t47503, NM(555), SITE(30035), t47504, uint32_t(2)); }); }), Value(false)}; invoke(t47501, NM(562), SITE(30036), t47502, uint32_t(3)); }); });
if (truthy(({ const Value t47505[] = {P15_26950}; call(G.all2_3092, undefined, t47505, uint32_t(1)); }))) {
{
if (less(band7_26965, Value(0.3), 0)) {
{
(void)({ const Value t47506 = P15_26950; ({ const Value t47507[] = {Value((num(x_26953) - num(r4_26954))), Value(0.0), Value((num(r4_26954) * 2.0)), Value(0.5), ({ const Value t47508[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_26951, undefined, t47508, uint32_t(1)); }), Value(false)}; invoke(t47506, NM(476), SITE(30037), t47507, uint32_t(6)); }); });
}
} else {
if (less(band7_26965, Value(0.52), 0)) {
{
Value l_26967 = Value(array());
{ double i_26968 = 0.0;
for (; (i_26968 <= 10.0); (i_26968 = (i_26968 + 1.0))) {
(void)({ const Value t47510 = l_26967; ({ const Value t47511[] = {listed({Value(({ double t47513 = (num(x_26953) - num(r4_26954)); (t47513 + (({ double t47512 = (num(r4_26954) * 2.0); (t47512 * i_26968); }) / 10.0)); })), Value((truthy(double(i32(i_26968) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t47510, NM(2), SITE(30038), t47511, uint32_t(1)); }); });
} }
(void)({ const Value t47514 = P15_26950; ({ const Value t47515[] = {listed({l_26967}), ({ const Value t47516[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_26951, undefined, t47516, uint32_t(1)); }), Value(1.4)}; invoke(t47514, NM(210), SITE(30039), t47515, uint32_t(3)); }); });
(void)({ const Value t47517 = P15_26950; ({ const Value t47518[] = {Value((num(x_26953) - num(r4_26954))), Value(0.0), Value((num(r4_26954) * 2.0)), Value(0.4), ({ const Value t47519[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_26951, undefined, t47519, uint32_t(1)); }), Value(false)}; invoke(t47517, NM(476), SITE(30040), t47518, uint32_t(6)); }); });
}
} else {
if (less(band7_26965, Value(0.66), 0)) {
(void)({ const Value t47520 = P15_26950; ({ const Value t47521[] = {Value((num(x_26953) - num(r4_26954))), Value((num(h4_26955) * 0.55)), Value((num(r4_26954) * 2.0)), Value((num(h4_26955) * 0.45)), ({ const Value t47522[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_26951, undefined, t47522, uint32_t(1)); }), Value(false)}; invoke(t47520, NM(476), SITE(30041), t47521, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t47523[] = {K2_26949, P15_26950, Value((num(x_26953) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_26955) - 0.14))), ({ const Value t47524[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_26951, undefined, t47524, uint32_t(1)); }), add(s2_26952, Value(4.0)), lit8_26958, ({ const Value t47525[] = {P15_26950}; call(G.all2_3092, undefined, t47525, uint32_t(1)); })}; call(G.window2_3083, undefined, t47523, uint32_t(10)); });
if (truthy(({ const Value t47526[] = {P15_26950}; call(G.all2_3092, undefined, t47526, uint32_t(1)); }))) {
(void)({ const Value t47527[] = {K2_26949, P15_26950, add(x_26953, Value((num(r4_26954) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t47528[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_26951, undefined, t47528, uint32_t(1)); }), add(s2_26952, Value(4.0)), lit8_26958}; call(G.window2_3083, undefined, t47527, uint32_t(9)); });
}
{ double i_26969 = 0.0;
for (; (i_26969 <= 12.0); (i_26969 = (i_26969 + 1.0))) {
(void)({ const Value t47530 = rim4_26963; ({ const Value t47531[] = {listed({Value(({ Value t47532 = add(x_26953, Value(e_26961)); (num(t47532) - (((2.0 * e_26961) * i_26969) / 12.0)); })), Value(({ double t47534 = (y_26962 - (truthy(double(i32(i_26969) & i32(1.0))) ? 0.16 : 0.0)); (t47534 - (0.1 * num(({ const Value t47533[] = {s2_26952, Value((20.0 + i_26969))}; call(G.hash_268, undefined, t47533, uint32_t(2)); })))); }))})}; invoke(t47530, NM(2), SITE(30042), t47531, uint32_t(1)); }); });
} }
(void)({ const Value t47535 = P15_26950; ({ const Value t47536[] = {({ Arr* t47537 = array(7); t47537->push(listed({Value((num(x_26953) - e_26961)), Value(y_26962)})); t47537->push(listed({Value((num(x_26953) - (e_26961 * 0.52))), Value((y_26962 + ((num(H7_26960) - num(h4_26955)) * 0.52)))})); t47537->push(listed({Value((num(x_26953) - 0.16)), H7_26960})); t47537->push(listed({x_26953, add(H7_26960, Value(0.26))})); t47537->push(listed({add(x_26953, Value(0.16)), H7_26960})); t47537->push(listed({add(x_26953, Value((e_26961 * 0.52))), Value((y_26962 + ((num(H7_26960) - num(h4_26955)) * 0.52)))})); spread(t47537, rim4_26963); Value{t47537}; }), ({ const Value t47538[] = {thatch_26957}; call(mat5_26951, undefined, t47538, uint32_t(1)); })}; invoke(t47535, NM(562), SITE(30043), t47536, uint32_t(2)); }); });
(void)({ const Value t47539 = P15_26950; ({ const Value t47540[] = {listed({listed({add(x_26953, Value((0.1 * num(sun_26964)))), H7_26960}), listed({add(x_26953, Value(0.16)), H7_26960}), listed({add(x_26953, Value((e_26961 * 0.52))), Value((y_26962 + ((num(H7_26960) - num(h4_26955)) * 0.52)))}), listed({add(x_26953, Value(e_26961)), Value(y_26962)}), listed({add(x_26953, Value((e_26961 * 0.3))), Value((y_26962 - 0.1))})}), ({ const Value t47541 = K2_26949; ({ const Value t47542[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47541, NM(555), SITE(30044), t47542, uint32_t(2)); }); }), Value(false)}; invoke(t47539, NM(562), SITE(30045), t47540, uint32_t(3)); }); });
if (truthy(({ const Value t47543[] = {P15_26950}; call(G.all2_3092, undefined, t47543, uint32_t(1)); }))) {
(void)({ const Value t47544 = P15_26950; ({ const Value t47545[] = {({ const Value t47546 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t47547[] = {Value(function(w2969, "", 1, {x_26953, H7_26960, Value(e_26961), Value(y_26962), h4_26955}, 2))}; invoke(t47546, NM(16), SITE(30046), t47547, uint32_t(1)); }); }), ({ const Value t47548 = K2_26949; ({ const Value t47549[] = {G.BLACK10_3087, Value(0.16)}; invoke(t47548, NM(555), SITE(30047), t47549, uint32_t(2)); }); }), Value(0.7)}; invoke(t47544, NM(210), SITE(30048), t47545, uint32_t(3)); }); });
}
return undefined;
}
// function 99887
Value w3040(const Call& c) { (void)c;   const double out10_27493 = num(c.fn->held_()[0]); const Value K2_27480 = c.fn->held_()[1];  Value f3_27507 = c[0]; 
if ((out10_27493 < 0.02)) {
return undefined;
}
const Value t48701 = K2_27480; needObject(t48701); Value c2_27508 = get(t48701, NM(186), SITE(30753)); Value a2_27509 = get(c2_27508, NM(30), SITE(30754));
(void)({ const double t48702 = (num(a2_27509) * out10_27493); set(c2_27508, NM(30), Value(t48702), SITE(30755)); t48702; });
(void)call(f3_27507, undefined, nullptr, uint32_t(0));
(void)({ const Value t48703 = a2_27509; set(c2_27508, NM(30), t48703, SITE(30756)); t48703; });
return undefined;
}
// crop 100623
Value f3073(Value d_27714, Value high4_27715) { if (missing(high4_27715)) high4_27715 = Value(0.0); 
(void)(d_27714 = Value(Jmod((Jmod(num(d_27714), 365.0) + 365.0), 365.0)));
Value l_27716 = (truthy(high4_27715) ? listed({listed({Value(142.0), Value(172.0), TX(496)}), listed({Value(172.0), Value(192.0), TX(50)}), listed({Value(192.0), Value(248.0), TX(57)}), listed({Value(248.0), Value(282.0), TX(2180)})}) : listed({listed({Value(12.0), Value(28.0), TX(496)}), listed({Value(28.0), Value(48.0), TX(50)}), listed({Value(48.0), Value(108.0), TX(57)}), listed({Value(108.0), Value(138.0), TX(2180)}), listed({Value(152.0), Value(166.0), TX(496)}), listed({Value(166.0), Value(186.0), TX(50)}), listed({Value(186.0), Value(246.0), TX(57)}), listed({Value(246.0), Value(278.0), TX(2180)}), listed({Value(318.0), Value(365.0), TX(496)})}));
for (Walk t49103(l_27716); t49103.next();) { const Value t49104 = listOf(t49103.now()); Value a2_27717 = element(t49104, 0.0); Value b_27718 = element(t49104, 1.0); Value k_27719 = element(t49104, 2.0);
if ((less(d_27714, a2_27717, 3) && less(d_27714, b_27718, 0))) {
return listed({k_27719, Value(({ double t49105 = (num(d_27714) - num(a2_27717)); (t49105 / (num(b_27718) - num(a2_27717))); }))});
}
}
return listed({TX(2181), Value(0.5)});
}
Value w3073(const Call& c) { (void)c;  return Value(f3073(c[0], c[1])); }
// R6 105153
Value f3214(Value q2_29012, Value world_29001, Value K2_28988) { 
return (equal(Value(kindOf(get(q2_29012, NM(1701), SITE(32604)))), TX(543)) ? ({ const Value t51941 = q2_29012; ({ const Value t51942[] = {Value(Jmod(num(({ Value t51943 = get(world_29001, NM(629), SITE(32599)); add(t51943, Value((num(get(get(K2_28988, NM(268), SITE(32600)), NM(174), SITE(32601))) / 24.0))); })), 365.0))}; invoke(t51941, NM(1701), SITE(32602), t51942, uint32_t(1)); }); }) : ({ const Value t51944 = get(q2_29012, NM(1701), SITE(32603)); truthy(t51944) ? t51944 : Value(100000.0); }));
}
// function 105499
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29309 = c.fn->held_()[0]; const Value y_29310 = c.fn->held_()[1]; const double m3_29300 = num(c.fn->held_()[2]); const Value ink2_29304 = c.fn->held_()[3];  Value K3_29315 = c[0]; 
return ({ const Value t52533[] = {K3_29315, x_29309, y_29310, Value(m3_29300), ink2_29304}; call(G.pen5_3174, undefined, t52533, uint32_t(5)); });
}
// function 111224
Value w3295(const Call& c) { Globals& G = *now_; (void)c;   const Value o_29771 = c.fn->held_()[0]; const double id_29775 = num(c.fn->held_()[1]); const Value L5_29774 = c.fn->held_()[2]; const Value z_29772 = c.fn->held_()[3]; const Value K2_29770 = c.fn->held_()[4];  Value c2_29793 = c[0]; Value dim15_29794 = c[1]; Value put7_29795 = c[2]; 
if (equal(get(o_29771, NM(152), SITE(33479)), TX(2244))) {
(void)({ const Value t53477[] = {G.SWOOSH_3465, element(listed({listed({Value(150.0), Value(84.0), Value(70.0)}), listed({Value(84.0), Value(120.0), Value(142.0)}), listed({Value(140.0), Value(120.0), Value(84.0)})}), Jmod(id_29775, 3.0)), Value(false)}; call(put7_29795, undefined, t53477, uint32_t(3)); });
} else {
if (equal(get(o_29771, NM(152), SITE(33480)), TX(1162))) {
{
(void)({ const Value t53478[] = {G.CONE_3467, listed({Value(214.0), Value(164.0), Value(104.0)})}; call(put7_29795, undefined, t53478, uint32_t(2)); });
(void)({ const Value t53479 = c2_29793; invoke(t53479, NM(119), SITE(33481), nullptr, uint32_t(0)); });
(void)({ const Value t53480 = c2_29793; ({ const Value t53481[] = {Value(0.86), Value(3.34), Value(0.26), Value(0.0), Value(G.TAU44_3409)}; invoke(t53480, NM(275), SITE(33482), t53481, uint32_t(5)); }); });
(void)({ const Value t53483 = ({ const Value t53482[] = {listed({Value(240.0), Value(214.0), Value(214.0)})}; call(dim15_29794, undefined, t53482, uint32_t(1)); }); set(c2_29793, NM(27), t53483, SITE(33483)); t53483; });
(void)({ const Value t53484 = c2_29793; invoke(t53484, NM(204), SITE(33484), nullptr, uint32_t(0)); });
(void)({ const Value t53485 = c2_29793; invoke(t53485, NM(291), SITE(33485), nullptr, uint32_t(0)); });
(void)({ const Value t53486[] = {G.AWNING_3466, listed({Value(214.0), Value(100.0), Value(110.0)})}; call(put7_29795, undefined, t53486, uint32_t(2)); });
}
}
}
if ((less(get(L5_29774, NM(65), SITE(33486)), Value(0.01), 1) && equal(get(o_29771, NM(152), SITE(33487)), TX(2245)))) {
{
double px3_29796 = ({ double t53487 = (1.6 * num(add(z_29772, get(K2_29770, NM(587), SITE(33488))))); (t53487 / num(get(K2_29770, NM(116), SITE(33489)))); });
(void)({ const Value t53490 = ({ const Value t53488 = K2_29770; ({ const Value t53489[] = {G.WARM18_3411, Value((0.9 * num(get(L5_29774, NM(65), SITE(33490)))))}; invoke(t53488, NM(555), SITE(33491), t53489, uint32_t(2)); }); }); set(c2_29793, NM(27), t53490, SITE(33492)); t53490; });
{ double x_29797 = (-4.0);
for (; (x_29797 <= 4.0); (void)(x_29797 = (x_29797 + 0.8))) {
(void)({ const Value t53492 = c2_29793; ({ const Value t53493[] = {Value(x_29797), Value(2.62), Value(px3_29796), Value(px3_29796)}; invoke(t53492, NM(46), SITE(33493), t53493, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 112100
Value w3349(const Call& c) { (void)c;   const Value w_30281 = c.fn->held_()[0];  Value __30310 = c[0]; Value e_30311 = c[1]; 
return listed({listed({Value(((num(e_30311) * num(w_30281)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30311) * num(w_30281)) / 16.0)), Value(5.0)})});
}
// function 112165
Value w3357(const Call& c) { (void)c;   const Value K2_30365 = c.fn->held_()[0];  Value q2_30368 = c[0]; 
return Value(((equal(get(q2_30368, NM(83), SITE(34103)), TX(492)) && ({ double t54793 = (num(get(q2_30368, NM(103), SITE(34104))) - 700.0); less(Value(t54793), get(K2_30365, NM(103), SITE(34105)), 0); })) && ({ Value t54794 = add(get(q2_30368, NM(101), SITE(34106)), Value(700.0)); less(t54794, get(K2_30365, NM(103), SITE(34107)), 1); })));
}
// function 116689
Value w3412(const Call& c) { (void)c;     Value v2_30803 = c[0]; 
return Value((num(v2_30803) * 0.7));
}
// street4 117210
Value f3455(Value K2_31138, Value Q6_31139) { Globals& G = *now_; 
Value st6_31140 = ({ const Value t56586[] = {K2_31138, Q6_31139}; call(G.lookOf5_3711, undefined, t56586, uint32_t(2)); });
const Value t56587 = K2_31138; needObject(t56587); Value c2_31141 = get(t56587, NM(186), SITE(35332)); Value L5_31142 = get(t56587, NM(207), SITE(35333)); Value time_31143 = get(t56587, NM(502), SITE(35334)); double late3_31144 = ({ double t56590 = (1.0 - (0.7 * (1.0 - num(({ const Value t56588[] = {get(K2_31138, NM(488), SITE(35335)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56588, uint32_t(3)); }))))); (t56590 - (0.5 * num(({ const Value t56589[] = {get(K2_31138, NM(488), SITE(35336)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56589, uint32_t(3)); })))); }); Value busy3_31145 = ({ const Value t56591[] = {Value(late3_31144), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56591, uint32_t(3)); }); Value P15_31146 = Value(function(w3456, "P15", 1, {K2_31138, L5_31142}, 2)); bool rock3_31147 = !!truthy(get(Q6_31139, NM(619), SITE(35337))); Value seen4_31148 = Value(function(w3457, "seen4", 2, {K2_31138, Q6_31139}, 2)); Value cells4_31149 = Value(function(w3458, "cells4", 3, {K2_31138, Q6_31139}, 2)); Value thing2_31150 = Value(function(w3460, "thing2", 7, {seen4_31148, K2_31138, Q6_31139}, 2));
if (((!truthy(get(K2_31138, NM(1720), SITE(35338))) && !truthy(get(K2_31138, NM(1731), SITE(35339)))) && (equal(get(Q6_31139, NM(83), SITE(35340)), TX(601)) || equal(get(Q6_31139, NM(83), SITE(35341)), TX(273))))) {
(void)f3410(K2_31138, Q6_31139, 82.0);
}
if (truthy(({ const Value t56592 = get(st6_31140, NM(1483), SITE(35342)); !truthy(t56592) ? t56592 : Value(!truthy(get(K2_31138, NM(1720), SITE(35343)))); }))) {
{
double z_31175 = 60.0;
(void)f3458(Value(z_31175), Value(15.0), Value(function(w3462, "", 2, {seen4_31148, Value(z_31175), thing2_31150, Value(rock3_31147), Q6_31139, K2_31138, busy3_31145, time_31143}, 2)), K2_31138, Q6_31139);
}
}
if (truthy(get(K2_31138, NM(1731), SITE(35344)))) {
return undefined;
}
(void)f3426(K2_31138, Q6_31139, Value(58.5), f3456(({ const Value t56593 = get(st6_31140, NM(1100), SITE(35345)); truthy(t56593) ? t56593 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31138, L5_31142), MISSING);
if (truthy(get(st6_31140, NM(1732), SITE(35346)))) {
(void)f3426(K2_31138, Q6_31139, Value(53.0), f3456(get(st6_31140, NM(1732), SITE(35347)), K2_31138, L5_31142), MISSING);
}
(void)f3426(K2_31138, Q6_31139, Value(50.5), f3456(get(st6_31140, NM(1733), SITE(35348)), K2_31138, L5_31142), MISSING);
{
double z_31199 = 50.4; const Value t56595 = listOf(({ const Value t56594[] = {K2_31138, Value(z_31199), Value(4.0)}; call(G.span3_3681, undefined, t56594, uint32_t(3)); })); Value x02_31200 = element(t56595, 0.0); Value x12_31201 = element(t56595, 1.0); double a2_31202 = Jmax(num(x02_31200), num(({ const Value t56596 = Q6_31139; ({ const Value t56597[] = {Value(z_31199)}; invoke(t56596, NM(60), SITE(35349), t56597, uint32_t(1)); }); }))); double b_31203 = Jmin(num(x12_31201), num(({ const Value t56598 = Q6_31139; ({ const Value t56599[] = {Value(z_31199)}; invoke(t56598, NM(129), SITE(35350), t56599, uint32_t(1)); }); })));
if ((b_31203 > a2_31202)) {
{
(void)({ const Value t56600 = c2_31141; invoke(t56600, NM(119), SITE(35351), nullptr, uint32_t(0)); });
double J4_31204 = (truthy(get(st6_31140, NM(1734), SITE(35352))) ? 1.6 : 4.0);
{ double X_31205 = (std::ceil((a2_31202 / J4_31204)) * J4_31204);
for (; (X_31205 < b_31203); (void)(X_31205 = (X_31205 + J4_31204))) {
{
(void)({ const Value t56602 = c2_31141; ({ const Value t56603[] = {({ const Value t56604 = K2_31138; ({ const Value t56605[] = {Value(X_31205), Value(50.4)}; invoke(t56604, NM(592), SITE(35353), t56605, uint32_t(2)); }); }), ({ const Value t56606 = K2_31138; ({ const Value t56607[] = {add(({ const Value t56608 = Q6_31139; ({ const Value t56609[] = {Value(X_31205)}; invoke(t56608, NM(640), SITE(35354), t56609, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56606, NM(593), SITE(35355), t56607, uint32_t(2)); }); })}; invoke(t56602, NM(326), SITE(35356), t56603, uint32_t(2)); }); });
(void)({ const Value t56610 = c2_31141; ({ const Value t56611[] = {({ const Value t56612 = K2_31138; ({ const Value t56613[] = {Value(X_31205), Value(38.6)}; invoke(t56612, NM(592), SITE(35357), t56613, uint32_t(2)); }); }), ({ const Value t56614 = K2_31138; ({ const Value t56615[] = {add(({ const Value t56616 = Q6_31139; ({ const Value t56617[] = {Value(X_31205)}; invoke(t56616, NM(640), SITE(35358), t56617, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56614, NM(593), SITE(35359), t56615, uint32_t(2)); }); })}; invoke(t56610, NM(276), SITE(35360), t56611, uint32_t(2)); }); });
}
} }
(void)({ const Value t56623 = ({ const Value t56618 = K2_31138; ({ const Value t56619[] = {({ const Value t56620 = K2_31138; ({ const Value t56621[] = {f3456(get(st6_31140, NM(1733), SITE(35361)), K2_31138, L5_31142), get(L5_31142, NM(49), SITE(35362)), Value(0.4)}; invoke(t56620, NM(556), SITE(35363), t56621, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56622[] = {Value((num(get(K2_31138, NM(645), SITE(35364))) / 1.4))}; call(G.clamp4_264, undefined, t56622, uint32_t(1)); }))))))}; invoke(t56618, NM(555), SITE(35365), t56619, uint32_t(2)); }); }); set(c2_31141, NM(289), t56623, SITE(35366)); t56623; });
(void)({ const double t56624 = 0.8; set(c2_31141, NM(290), Value(t56624), SITE(35367)); t56624; });
(void)({ const Value t56625 = c2_31141; invoke(t56625, NM(291), SITE(35368), nullptr, uint32_t(0)); });
}
}
}
Value row9_31151 = Value(array());
Value at19_31152 = Value(function(w3466, "at19", 2, {row9_31151}, 2)); Value U2_31153 = made(SHAPE(559), {at19_31152, seen4_31148, cells4_31149, thing2_31150, busy3_31145, P15_31146});
if (truthy(get(K2_31138, NM(1720), SITE(35369)))) {
{
if (truthy(get(st6_31140, NM(1736), SITE(35370)))) {
(void)({ const Value t56626 = K2_31138; ({ const Value t56627[] = {TX(2001), made(SHAPE(560), {Value(47.6)})}; invoke(t56626, NM(1720), SITE(35371), t56627, uint32_t(2)); }); });
}
if (truthy(get(st6_31140, NM(1737), SITE(35372)))) {
(void)({ const Value t56628 = K2_31138; ({ const Value t56629[] = {TX(2312), made(SHAPE(560), {Value(46.3)})}; invoke(t56628, NM(1720), SITE(35373), t56629, uint32_t(2)); }); });
}
(void)({ const Value t56630 = K2_31138; ({ const Value t56631[] = {TX(625), st6_31140}; invoke(t56630, NM(1720), SITE(35374), t56631, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31140, NM(1736), SITE(35375)))) {
{
double z_31208 = 47.6; Value a2_31209 = ({ const Value t56632 = Q6_31139; ({ const Value t56633[] = {Value(z_31208)}; invoke(t56632, NM(60), SITE(35376), t56633, uint32_t(1)); }); }); double m3_31210 = ({ Value t56634 = get(K2_31138, NM(116), SITE(35377)); (num(t56634) / num(add(Value(z_31208), get(K2_31138, NM(587), SITE(35378))))); });
(void)({ const Value t56635 = c2_31141; invoke(t56635, NM(119), SITE(35379), nullptr, uint32_t(0)); });
for (Walk t56636(listed({Value((-0.7)), Value(0.7)})); t56636.next();) { Value e_31211 = t56636.now();
{
const Value t56638 = listOf(({ const Value t56637[] = {K2_31138, add(Value(z_31208), e_31211), Value(4.0)}; call(G.span3_3681, undefined, t56637, uint32_t(3)); })); Value x02_31212 = element(t56638, 0.0); Value x12_31213 = element(t56638, 1.0); double p_31214 = Jmax(num(x02_31212), num(a2_31209)); double q2_31215 = Jmin(num(x12_31213), num(({ const Value t56639 = Q6_31139; ({ const Value t56640[] = {Value(z_31208)}; invoke(t56639, NM(129), SITE(35380), t56640, uint32_t(1)); }); })));
if ((q2_31215 > p_31214)) {
{
(void)({ const Value t56641 = c2_31141; ({ const Value t56642[] = {({ const Value t56643 = K2_31138; ({ const Value t56644[] = {Value(p_31214), add(Value(z_31208), e_31211)}; invoke(t56643, NM(592), SITE(35381), t56644, uint32_t(2)); }); }), ({ const Value t56645 = K2_31138; ({ const Value t56646[] = {add(({ const Value t56647 = Q6_31139; ({ const Value t56648[] = {Value(p_31214)}; invoke(t56647, NM(640), SITE(35382), t56648, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31208), e_31211)}; invoke(t56645, NM(593), SITE(35383), t56646, uint32_t(2)); }); })}; invoke(t56641, NM(326), SITE(35384), t56642, uint32_t(2)); }); });
{ double X_31216 = (std::ceil((p_31214 / 20.0)) * 20.0);
for (; (X_31216 < q2_31215); (void)(X_31216 = (X_31216 + 20.0))) {
(void)({ const Value t56650 = c2_31141; ({ const Value t56651[] = {({ const Value t56652 = K2_31138; ({ const Value t56653[] = {Value(X_31216), add(Value(z_31208), e_31211)}; invoke(t56652, NM(592), SITE(35385), t56653, uint32_t(2)); }); }), ({ const Value t56654 = K2_31138; ({ const Value t56655[] = {add(({ const Value t56656 = Q6_31139; ({ const Value t56657[] = {Value(X_31216)}; invoke(t56656, NM(640), SITE(35386), t56657, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31208), e_31211)}; invoke(t56654, NM(593), SITE(35387), t56655, uint32_t(2)); }); })}; invoke(t56650, NM(276), SITE(35388), t56651, uint32_t(2)); }); });
} }
(void)({ const Value t56658 = c2_31141; ({ const Value t56659[] = {({ const Value t56660 = K2_31138; ({ const Value t56661[] = {Value(q2_31215), add(Value(z_31208), e_31211)}; invoke(t56660, NM(592), SITE(35389), t56661, uint32_t(2)); }); }), ({ const Value t56662 = K2_31138; ({ const Value t56663[] = {add(({ const Value t56664 = Q6_31139; ({ const Value t56665[] = {Value(q2_31215)}; invoke(t56664, NM(640), SITE(35390), t56665, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31208), e_31211)}; invoke(t56662, NM(593), SITE(35391), t56663, uint32_t(2)); }); })}; invoke(t56658, NM(276), SITE(35392), t56659, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56668 = ({ const Value t56666 = K2_31138; ({ const Value t56667[] = {f3456(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31138, L5_31142), Value(0.8)}; invoke(t56666, NM(555), SITE(35393), t56667, uint32_t(2)); }); }); set(c2_31141, NM(289), t56668, SITE(35394)); t56668; });
(void)({ const double t56669 = 1.0; set(c2_31141, NM(290), Value(t56669), SITE(35395)); t56669; });
(void)({ const Value t56670 = c2_31141; invoke(t56670, NM(291), SITE(35396), nullptr, uint32_t(0)); });
for (Walk t56671(({ const Value t56673[] = {Q6_31139, Value(z_31208), time_31143}; call(G.tramsAt_3684, undefined, t56673, uint32_t(3)); })); t56671.next();) { const Value t56672 = t56671.now(); needObject(t56672); Value X_31217 = get(t56672, NM(477), SITE(35397)); Value d_31218 = get(t56672, NM(550), SITE(35398)); Value j_31219 = get(t56672, NM(632), SITE(35399));
{
double zz_31220 = (z_31208 + (truthy(j_31219) ? 1.3 : (-1.3)));
(void)f3466(Value(zz_31220), Value(function(w3467, "", 0, {X_31217, d_31218, a2_31209, Q6_31139, Value(z_31208), K2_31138, j_31219, Value(zz_31220), L5_31142, Value(m3_31210)}, 2)), row9_31151);
}
}
}
}
}
(void)f3458(Value(54.0), Value(9.0), Value(function(w3469, "", 2, {st6_31140, seen4_31148, at19_31152, K2_31138, Q6_31139, U2_31153, thing2_31150, busy3_31145, time_31143, c2_31141, row9_31151}, 2)), K2_31138, Q6_31139);
double S44_31154 = (num(get(st6_31140, NM(200), SITE(35400))) * num(busy3_31145));
if (!equal(get(Q6_31139, NM(83), SITE(35401)), TX(1992))) {
(void)f3466(Value(51.0), Value(function(w3479, "", 0, {K2_31138, Q6_31139, Value(S44_31154), st6_31140}, 2)), row9_31151);
}
(void)f3466(Value(45.2), Value(function(w3480, "", 0, {K2_31138, Q6_31139, Value(S44_31154), st6_31140}, 2)), row9_31151);
(void)f3466(Value(41.4), Value(function(w3481, "", 0, {K2_31138, Q6_31139, Value(S44_31154), st6_31140}, 2)), row9_31151);
(void)f3466(Value(39.7), Value(function(w3482, "", 0, {K2_31138, Q6_31139, Value(S44_31154), st6_31140}, 2)), row9_31151);
if (truthy(get(st6_31140, NM(1738), SITE(35402)))) {
(void)f3466(Value(40.4), Value(function(w3483, "", 0, {K2_31138, Q6_31139, st6_31140}, 2)), row9_31151);
}
for (Walk t56674(({ const Value t56680 = ({ Value t56676; t56676 = ({ const Value t56677 = st6_31140; const Value t56678 = get(t56677, NM(147), SITE(35403)); if (t56678.none()) goto L56675; ({ const Value t56679[] = {K2_31138, Q6_31139, U2_31153}; call(t56678, t56677, t56679, uint32_t(3)); }); }); L56675: t56676; }); truthy(t56680) ? t56680 : Value(array()); })); t56674.next();) { Value q2_31245 = t56674.now();
(void)({ const Value t56681 = row9_31151; ({ const Value t56682[] = {q2_31245}; invoke(t56681, NM(2), SITE(35404), t56682, uint32_t(1)); }); });
}
if (truthy(get(st6_31140, NM(1739), SITE(35405)))) {
for (Walk t56683(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56683.next();) { const Value t56684 = listOf(t56683.now()); Value v_31246 = element(t56684, 0.0); Value G22_31247 = element(t56684, 1.0); Value k_31248 = element(t56684, 2.0);
(void)({ double t56685 = (less(v_31246, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31140, NM(1736), SITE(35406))) ? 1.0 : 0.0))); f3466(Value(t56685), Value(function(w3484, "", 0, {K2_31138, Q6_31139, v_31246, st6_31140, G22_31247, busy3_31145, k_31248}, 2)), row9_31151); });
}
}
if (truthy(get(st6_31140, NM(1740), SITE(35407)))) {
{ Box* e_31249 = box(Value(0.0));
for (bool t56686 = false;; t56686 = true) { if (t56686) { e_31249 = box(e_31249->v); (e_31249->v = Value((num(e_31249->v) + 1.0)));
 } if (!({ Value t56687 = e_31249->v; less(t56687, get(st6_31140, NM(1740), SITE(35408)), 0); })) break;
(void)({ double t56688 = (40.0 + (num(e_31249->v) * 0.7)); f3466(Value(t56688), Value(function(w3485, "", 0, {K2_31138, Q6_31139, Value(reinterpret_cast<uint64_t>(e_31249), 0), busy3_31145}, 2)), row9_31151); });
} }
}
if (truthy(({ const Value t56689 = get(st6_31140, NM(1737), SITE(35409)); !truthy(t56689) ? t56689 : Value(!truthy(get(K2_31138, NM(1720), SITE(35410)))); }))) {
(void)f3466(Value(46.3), Value(function(w3487, "", 0, {K2_31138, Q6_31139}, 2)), row9_31151);
}
(void)({ const Value t56690 = row9_31151; ({ const Value t56691[] = {Value(function(w3488, "", 2, {}, 2))}; invoke(t56690, NM(78), SITE(35411), t56691, uint32_t(1)); }); });
for (Walk t56692(row9_31151); t56692.next();) { Value q2_31253 = t56692.now();
(void)({ const Value t56693 = q2_31253; const Value t56694 = element(t56693, Value(1.0)); call(t56694, t56693, nullptr, uint32_t(0)); });
}
return undefined;
}
// P15 117212
Value f3456(Value q2_31155, Value K2_31138, Value L5_31142) { 
return ({ const Value t56695 = K2_31138; ({ const Value t56696[] = {({ const Value t56697 = get(K2_31138, NM(207), SITE(35412)); ({ const Value t56698[] = {q2_31155}; invoke(t56697, NM(193), SITE(35413), t56698, uint32_t(1)); }); }), get(L5_31142, NM(104), SITE(35414)), Value(0.12)}; invoke(t56695, NM(556), SITE(35415), t56696, uint32_t(3)); }); });
}
Value w3456(const Call& c) { (void)c; const Value K2_31138 = c.fn->held_()[0]; const Value L5_31142 = c.fn->held_()[1]; return Value(f3456(c[0], K2_31138, L5_31142)); }
// function 117481
Value w3509(const Call& c) { (void)c;   const Value K2_31317 = c.fn->held_()[0]; const Value Q6_31318 = c.fn->held_()[1];   
return f3520(K2_31317, Q6_31318, 48.0, 1.0, 4.2, 74.0);
}
// pools2 117955
Value f3548(Value K2_31646, Value Q6_31647, double z_31648) { Globals& G = *now_; 
if (truthy(get(K2_31646, NM(1720), SITE(36091)))) {
{
(void)({ const Value t57963 = K2_31646; ({ const Value t57964[] = {TX(2342), made(SHAPE(560), {Value(z_31648)})}; invoke(t57963, NM(1720), SITE(36092), t57964, uint32_t(2)); }); });
return undefined;
}
}
double G22_31649 = 90.0; const Value t57966 = listOf(({ const Value t57965[] = {K2_31646, Value(z_31648), Value(30.0)}; call(G.span3_3681, undefined, t57965, uint32_t(3)); })); Value x02_31650 = element(t57966, 0.0); Value x12_31651 = element(t57966, 1.0);
{ double i_31652 = std::floor((num(x02_31650) / G22_31649));
for (; ({ double t57968 = i_31652; (t57968 <= std::ceil((num(x12_31651) / G22_31649))); }); (i_31652 = (i_31652 + 1.0))) {
{
if (less(({ const Value t57969[] = {get(Q6_31647, NM(492), SITE(36093)), Value(7660.0), Value(i_31652)}; call(G.hash_268, undefined, t57969, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31653 = ((i_31652 + 0.5) * G22_31649); double m3_31654 = ({ Value t57970 = get(K2_31646, NM(116), SITE(36094)); (num(t57970) / num(add(Value(z_31648), get(K2_31646, NM(587), SITE(36095))))); }); Value x_31655 = ({ const Value t57971 = K2_31646; ({ const Value t57972[] = {Value(X_31653), Value(z_31648)}; invoke(t57971, NM(592), SITE(36096), t57972, uint32_t(2)); }); }); Value y_31656 = ({ const Value t57973 = K2_31646; ({ const Value t57974[] = {({ const Value t57975 = Q6_31647; ({ const Value t57976[] = {Value(X_31653)}; invoke(t57975, NM(640), SITE(36097), t57976, uint32_t(1)); }); }), Value(z_31648)}; invoke(t57973, NM(593), SITE(36098), t57974, uint32_t(2)); }); }); double w_31657 = (16.0 + (12.0 * num(({ const Value t57977[] = {get(Q6_31647, NM(492), SITE(36099)), Value(7661.0), Value(i_31652)}; call(G.hash_268, undefined, t57977, uint32_t(3)); }))));
if ((less(Value((X_31653 - w_31657)), ({ const Value t57978 = Q6_31647; ({ const Value t57979[] = {Value(z_31648)}; invoke(t57978, NM(60), SITE(36100), t57979, uint32_t(1)); }); }), 0) || less(Value((X_31653 + w_31657)), ({ const Value t57980 = Q6_31647; ({ const Value t57981[] = {Value(z_31648)}; invoke(t57980, NM(129), SITE(36101), t57981, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31658 = ({ const Value t57983 = ({ Value t57982 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t57982, double(i32(Jmod(i_31652, 3.0)) & i32(3.0))); }); truthy(t57983) ? t57983 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31659 = (0.5 + (0.12 * std::sin(({ double t57984 = (num(get(K2_31646, NM(502), SITE(36102))) * 0.4); (t57984 + i_31652); }))));
(void)({ Value t57990 = get(K2_31646, NM(186), SITE(36105)); ({ const Value t57989 = ({ const Value t57985 = K2_31646; ({ const Value t57986[] = {({ const Value t57987 = K2_31646; ({ const Value t57988[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31658, Value((a2_31659 * 0.6))}; invoke(t57987, NM(556), SITE(36103), t57988, uint32_t(3)); }); })}; invoke(t57985, NM(555), SITE(36104), t57986, uint32_t(1)); }); }); set(t57990, NM(27), t57989, SITE(36106)); t57989; }); });
(void)({ const Value t57991 = get(K2_31646, NM(186), SITE(36107)); invoke(t57991, NM(119), SITE(36108), nullptr, uint32_t(0)); });
(void)({ const Value t57992 = get(K2_31646, NM(186), SITE(36109)); ({ const Value t57993[] = {x_31655, y_31656, Value((w_31657 * m3_31654)), Value(Jmax(1.5, (2.2 * m3_31654))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57992, NM(324), SITE(36110), t57993, uint32_t(7)); }); });
(void)({ const Value t57994 = get(K2_31646, NM(186), SITE(36111)); invoke(t57994, NM(204), SITE(36112), nullptr, uint32_t(0)); });
(void)({ Value t58000 = get(K2_31646, NM(186), SITE(36115)); ({ const Value t57999 = ({ const Value t57995 = K2_31646; ({ const Value t57996[] = {({ const Value t57997 = K2_31646; ({ const Value t57998[] = {col_31658, G.WHITE20_3678, Value(0.4)}; invoke(t57997, NM(556), SITE(36113), t57998, uint32_t(3)); }); }), Value(0.7)}; invoke(t57995, NM(555), SITE(36114), t57996, uint32_t(2)); }); }); set(t58000, NM(289), t57999, SITE(36116)); t57999; }); });
(void)({ const double t58001 = 0.8; set(get(K2_31646, NM(186), SITE(36117)), NM(290), Value(t58001), SITE(36118)); t58001; });
(void)({ const Value t58002 = get(K2_31646, NM(186), SITE(36119)); invoke(t58002, NM(291), SITE(36120), nullptr, uint32_t(0)); });
(void)({ const Value t58003[] = {K2_31646, x_31655, y_31656, Value(((w_31657 * m3_31654) * 1.6)), col_31658, Value((0.3 * a2_31659))}; call(G.glow3_3175, undefined, t58003, uint32_t(6)); });
}
} }
return undefined;
}
// pave 118148
Value f3569(Value K2_31788, Value h4_31789) { Globals& G = *now_; 
const Value t58309 = K2_31788; needObject(t58309); Value c2_31790 = get(t58309, NM(186), SITE(36312)); Value PX_31791 = get(t58309, NM(592), SITE(36313)); Value PY_31792 = get(t58309, NM(593), SITE(36314)); Value world_31793 = get(t58309, NM(500), SITE(36315)); Value bot_31794 = get(t58309, NM(591), SITE(36316)); Value L5_31795 = get(t58309, NM(207), SITE(36317));
if (({ double t58312 = ({ Value t58310 = get(h4_31789, NM(129), SITE(36318)); Jmin(num(t58310), num(get(K2_31788, NM(499), SITE(36319)))); }); (t58312 <= ({ Value t58311 = get(h4_31789, NM(60), SITE(36320)); Jmax(num(t58311), num(get(K2_31788, NM(498), SITE(36321)))); })); })) {
return undefined;
}
if (equal(get(h4_31789, NM(83), SITE(36322)), TX(273))) {
{
(void)({ const Value t58313 = c2_31790; invoke(t58313, NM(35), SITE(36323), nullptr, uint32_t(0)); });
for (Walk t58314(get(K2_31788, NM(450), SITE(36324))); t58314.next();) { Value q2_31796 = t58314.now();
{
if ((((!equal(get(q2_31796, NM(83), SITE(36325)), TX(54)) && !equal(get(q2_31796, NM(83), SITE(36326)), TX(55))) || ({ Value t58315 = get(q2_31796, NM(103), SITE(36327)); less(t58315, get(h4_31789, NM(60), SITE(36328)), 0); })) || ({ Value t58316 = get(q2_31796, NM(103), SITE(36329)); less(t58316, get(h4_31789, NM(129), SITE(36330)), 1); }))) {
continue;
}
double R6_31797 = 222.0; double n3_31798 = 74.0;
if ((({ Value t58317 = add(get(q2_31796, NM(103), SITE(36331)), Value(R6_31797)); less(t58317, get(K2_31788, NM(498), SITE(36332)), 0); }) || ({ double t58318 = (num(get(q2_31796, NM(103), SITE(36333))) - R6_31797); less(Value(t58318), get(K2_31788, NM(499), SITE(36334)), 1); }))) {
continue;
}
(void)({ const Value t58319 = c2_31790; invoke(t58319, NM(119), SITE(36335), nullptr, uint32_t(0)); });
(void)({ const Value t58320 = c2_31790; ({ const Value t58321[] = {Value((num(get(get(K2_31788, NM(476), SITE(36336)), NM(7), SITE(36337))) - 40.0)), Value((num(get(get(K2_31788, NM(476), SITE(36338)), NM(8), SITE(36339))) - 40.0)), Value((({ Value t58322 = get(K2_31788, NM(595), SITE(36340)); (num(t58322) - num(get(get(K2_31788, NM(476), SITE(36341)), NM(7), SITE(36342)))); }) + 80.0)), Value(((num(bot_31794) - num(get(get(K2_31788, NM(476), SITE(36343)), NM(8), SITE(36344)))) + 80.0))}; invoke(t58320, NM(120), SITE(36345), t58321, uint32_t(4)); }); });
(void)({ const Value t58323 = c2_31790; ({ const Value t58324[] = {({ const Value t58325[] = {Value((num(get(q2_31796, NM(103), SITE(36346))) - R6_31797)), Value(28.2)}; call(PX_31791, undefined, t58325, uint32_t(2)); }), ({ const Value t58326[] = {({ const Value t58327 = world_31793; ({ const Value t58328[] = {Value((num(get(q2_31796, NM(103), SITE(36347))) - R6_31797))}; invoke(t58327, NM(42), SITE(36348), t58328, uint32_t(1)); }); }), Value(28.2)}; call(PY_31792, undefined, t58326, uint32_t(2)); })}; invoke(t58323, NM(326), SITE(36349), t58324, uint32_t(2)); }); });
{ double i_31802 = 0.0;
for (; (i_31802 <= n3_31798); (i_31802 = (i_31802 + 1.0))) {
(void)f3570(Value(({ double t58330 = (num(get(q2_31796, NM(103), SITE(36350))) - R6_31797); (t58330 + (((2.0 * R6_31797) * i_31802) / n3_31798)); })), 28.2, c2_31790, PX_31791, PY_31792, world_31793);
} }
{ double i_31803 = n3_31798;
for (; (i_31803 >= 0.0); (i_31803 = (i_31803 - 1.0))) {
{
double d_31804 = ((-R6_31797) + (((2.0 * R6_31797) * i_31803) / n3_31798));
(void)({ Value t58333 = add(get(q2_31796, NM(103), SITE(36351)), Value(d_31804)); f3570(t58333, Jmin(28.2, num(({ const Value t58332[] = {Value(d_31804)}; call(G.tarmac_2010, undefined, t58332, uint32_t(1)); }))), c2_31790, PX_31791, PY_31792, world_31793); });
}
} }
(void)({ const Value t58334 = c2_31790; invoke(t58334, NM(277), SITE(36352), nullptr, uint32_t(0)); });
(void)({ const Value t58335 = c2_31790; ({ const Value t58336[] = {TX(194)}; invoke(t58335, NM(121), SITE(36353), t58336, uint32_t(1)); }); });
}
}
}
}
{
double a2_31805 = ({ Value t58337 = get(h4_31789, NM(60), SITE(36354)); Jmax(num(t58337), num(get(K2_31788, NM(498), SITE(36355)))); }); double b_31806 = ({ Value t58338 = get(h4_31789, NM(129), SITE(36356)); Jmin(num(t58338), num(get(K2_31788, NM(499), SITE(36357)))); });
if ((b_31806 <= a2_31805)) {
return undefined;
}
double zb_31807 = ({ double t58340 = Jmax(4.0, ({ double t58339 = (4.6 * num(get(K2_31788, NM(116), SITE(36358)))); (t58339 / Jmax(1.0, (num(bot_31794) - num(get(K2_31788, NM(856), SITE(36359)))))); })); (t58340 - num(get(K2_31788, NM(587), SITE(36360)))); }); Value col_31808 = ({ Value t58341 = made(SHAPE(577), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t58341, get(h4_31789, NM(83), SITE(36361))); }); double n3_31809 = Jmax(2.0, std::ceil(((b_31806 - a2_31805) / 8.0)));
(void)({ const Value t58342 = c2_31790; invoke(t58342, NM(119), SITE(36362), nullptr, uint32_t(0)); });
{ double i_31811 = 0.0;
for (; (i_31811 <= n3_31809); (i_31811 = (i_31811 + 1.0))) {
{
Value X_31812 = ({ const Value t58344[] = {Value(a2_31805), Value(b_31806), Value((i_31811 / n3_31809))}; call(G.mix3_265, undefined, t58344, uint32_t(3)); });
(void)({ const Value t58345 = c2_31790; ({ const Value t58346[] = {({ const Value t58347[] = {X_31812, Value(28.1)}; call(PX_31791, undefined, t58347, uint32_t(2)); }), ({ const Value t58348[] = {add(({ const Value t58349 = world_31793; ({ const Value t58350[] = {X_31812}; invoke(t58349, NM(42), SITE(36363), t58350, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_31792, undefined, t58348, uint32_t(2)); })}; invoke(t58345, NM(276), SITE(36364), t58346, uint32_t(2)); }); });
}
} }
(void)({ const Value t58351 = c2_31790; ({ const Value t58352[] = {({ const Value t58353[] = {Value(b_31806), Value(zb_31807)}; call(PX_31791, undefined, t58353, uint32_t(2)); }), add(bot_31794, Value(2.0))}; invoke(t58351, NM(276), SITE(36365), t58352, uint32_t(2)); }); });
(void)({ const Value t58354 = c2_31790; ({ const Value t58355[] = {({ const Value t58356[] = {Value(a2_31805), Value(zb_31807)}; call(PX_31791, undefined, t58356, uint32_t(2)); }), add(bot_31794, Value(2.0))}; invoke(t58354, NM(276), SITE(36366), t58355, uint32_t(2)); }); });
(void)({ const Value t58357 = c2_31790; invoke(t58357, NM(277), SITE(36367), nullptr, uint32_t(0)); });
(void)({ const Value t58364 = ({ const Value t58358 = K2_31788; ({ const Value t58359[] = {({ const Value t58360 = K2_31788; ({ const Value t58361[] = {({ const Value t58362 = L5_31795; ({ const Value t58363[] = {col_31808}; invoke(t58362, NM(193), SITE(36368), t58363, uint32_t(1)); }); }), get(L5_31795, NM(104), SITE(36369)), Value(0.12)}; invoke(t58360, NM(556), SITE(36370), t58361, uint32_t(3)); }); })}; invoke(t58358, NM(555), SITE(36371), t58359, uint32_t(1)); }); }); set(c2_31790, NM(27), t58364, SITE(36372)); t58364; });
(void)({ const Value t58365 = c2_31790; invoke(t58365, NM(204), SITE(36373), nullptr, uint32_t(0)); });
(void)({ const Value t58366 = c2_31790; invoke(t58366, NM(35), SITE(36374), nullptr, uint32_t(0)); });
(void)({ const Value t58367 = c2_31790; invoke(t58367, NM(121), SITE(36375), nullptr, uint32_t(0)); });
for (Walk t58368(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t58370 = made(SHAPE(577), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t58370, get(h4_31789, NM(83), SITE(36376))); })})})); t58368.next();) { const Value t58369 = listOf(t58368.now()); Value z0_31813 = element(t58369, 0.0); Value z1_31814 = element(t58369, 1.0); Value q2_31815 = element(t58369, 2.0);
{
if (less(add(z1_31814, get(K2_31788, NM(587), SITE(36377))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t58371 = c2_31790; invoke(t58371, NM(119), SITE(36378), nullptr, uint32_t(0)); });
(void)({ const Value t58372 = c2_31790; ({ const Value t58373[] = {({ const Value t58374[] = {Value(a2_31805), z0_31813}; call(PX_31791, undefined, t58374, uint32_t(2)); }), ({ const Value t58375[] = {({ const Value t58376 = world_31793; ({ const Value t58377[] = {Value(a2_31805)}; invoke(t58376, NM(42), SITE(36379), t58377, uint32_t(1)); }); }), z0_31813}; call(PY_31792, undefined, t58375, uint32_t(2)); })}; invoke(t58372, NM(326), SITE(36380), t58373, uint32_t(2)); }); });
{ double i_31816 = 1.0;
for (; (i_31816 <= n3_31809); (i_31816 = (i_31816 + 1.0))) {
{
Value X_31817 = ({ const Value t58379[] = {Value(a2_31805), Value(b_31806), Value((i_31816 / n3_31809))}; call(G.mix3_265, undefined, t58379, uint32_t(3)); });
(void)({ const Value t58380 = c2_31790; ({ const Value t58381[] = {({ const Value t58382[] = {X_31817, z0_31813}; call(PX_31791, undefined, t58382, uint32_t(2)); }), ({ const Value t58383[] = {({ const Value t58384 = world_31793; ({ const Value t58385[] = {X_31817}; invoke(t58384, NM(42), SITE(36381), t58385, uint32_t(1)); }); }), z0_31813}; call(PY_31792, undefined, t58383, uint32_t(2)); })}; invoke(t58380, NM(276), SITE(36382), t58381, uint32_t(2)); }); });
}
} }
{ double i_31818 = n3_31809;
for (; (i_31818 >= 0.0); (i_31818 = (i_31818 - 1.0))) {
{
Value X_31819 = ({ const Value t58387[] = {Value(a2_31805), Value(b_31806), Value((i_31818 / n3_31809))}; call(G.mix3_265, undefined, t58387, uint32_t(3)); });
(void)({ const Value t58388 = c2_31790; ({ const Value t58389[] = {({ const Value t58390[] = {X_31819, z1_31814}; call(PX_31791, undefined, t58390, uint32_t(2)); }), ({ const Value t58391[] = {({ const Value t58392 = world_31793; ({ const Value t58393[] = {X_31819}; invoke(t58392, NM(42), SITE(36383), t58393, uint32_t(1)); }); }), z1_31814}; call(PY_31792, undefined, t58391, uint32_t(2)); })}; invoke(t58388, NM(276), SITE(36384), t58389, uint32_t(2)); }); });
}
} }
(void)({ const Value t58394 = c2_31790; invoke(t58394, NM(277), SITE(36385), nullptr, uint32_t(0)); });
(void)({ const Value t58401 = ({ const Value t58395 = K2_31788; ({ const Value t58396[] = {({ const Value t58397 = K2_31788; ({ const Value t58398[] = {({ const Value t58399 = L5_31795; ({ const Value t58400[] = {q2_31815}; invoke(t58399, NM(193), SITE(36386), t58400, uint32_t(1)); }); }), get(L5_31795, NM(104), SITE(36387)), Value(0.14)}; invoke(t58397, NM(556), SITE(36388), t58398, uint32_t(3)); }); })}; invoke(t58395, NM(555), SITE(36389), t58396, uint32_t(1)); }); }); set(c2_31790, NM(27), t58401, SITE(36390)); t58401; });
(void)({ const Value t58402 = c2_31790; invoke(t58402, NM(204), SITE(36391), nullptr, uint32_t(0)); });
}
}
double calm2_31810 = (1.0 - num(({ const Value t58403[] = {Value((num(get(K2_31788, NM(645), SITE(36392))) / 1.1))}; call(G.clamp4_264, undefined, t58403, uint32_t(1)); })));
if ((calm2_31810 > 0.04)) {
{
(void)({ const Value t58404 = c2_31790; invoke(t58404, NM(119), SITE(36393), nullptr, uint32_t(0)); });
{ double X_31820 = (std::ceil((a2_31805 / 3.0)) * 3.0);
for (; (X_31820 < b_31806); (void)(X_31820 = (X_31820 + 3.0))) {
{
(void)({ const Value t58406 = c2_31790; ({ const Value t58407[] = {({ const Value t58408[] = {Value(X_31820), Value(28.0)}; call(PX_31791, undefined, t58408, uint32_t(2)); }), ({ const Value t58409[] = {({ const Value t58410 = world_31793; ({ const Value t58411[] = {Value(X_31820)}; invoke(t58410, NM(42), SITE(36394), t58411, uint32_t(1)); }); }), Value(28.0)}; call(PY_31792, undefined, t58409, uint32_t(2)); })}; invoke(t58406, NM(326), SITE(36395), t58407, uint32_t(2)); }); });
(void)({ const Value t58412 = c2_31790; ({ const Value t58413[] = {({ const Value t58414[] = {Value(X_31820), Value(24.7)}; call(PX_31791, undefined, t58414, uint32_t(2)); }), ({ const Value t58415[] = {({ const Value t58416 = world_31793; ({ const Value t58417[] = {Value(X_31820)}; invoke(t58416, NM(42), SITE(36396), t58417, uint32_t(1)); }); }), Value(24.7)}; call(PY_31792, undefined, t58415, uint32_t(2)); })}; invoke(t58412, NM(276), SITE(36397), t58413, uint32_t(2)); }); });
}
} }
(void)({ const Value t58420 = ({ const Value t58418 = K2_31788; ({ const Value t58419[] = {get(K2_31788, NM(49), SITE(36398)), Value((0.2 * calm2_31810))}; invoke(t58418, NM(555), SITE(36399), t58419, uint32_t(2)); }); }); set(c2_31790, NM(289), t58420, SITE(36400)); t58420; });
(void)({ const double t58421 = 0.8; set(c2_31790, NM(290), Value(t58421), SITE(36401)); t58421; });
(void)({ const Value t58422 = c2_31790; invoke(t58422, NM(291), SITE(36402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58423 = c2_31790; invoke(t58423, NM(40), SITE(36403), nullptr, uint32_t(0)); });
}
if (equal(get(h4_31789, NM(83), SITE(36404)), TX(273))) {
(void)({ const Value t58424 = c2_31790; invoke(t58424, NM(40), SITE(36405), nullptr, uint32_t(0)); });
}
return undefined;
}
// G22 119228
Value f3644(Value X2_32394, Value K2_32381) { 
return ({ const Value t59498 = get(K2_32381, NM(500), SITE(37105)); ({ const Value t59499[] = {X2_32394}; invoke(t59498, NM(42), SITE(37106), t59499, uint32_t(1)); }); });
}
// G22 119245
Value f3647(double X_32411, Value K2_32400) { 
return ({ const Value t59549 = get(K2_32400, NM(500), SITE(37131)); ({ const Value t59550[] = {Value(X_32411)}; invoke(t59549, NM(42), SITE(37132), t59550, uint32_t(1)); }); });
}
// dress5 120725
Value f3716(Value K2_32932, Value o_32933, Value z_32934, Value H7_32935) { 
(void)f3680(K2_32932, o_32933, z_32934, H7_32935);
if (!equal(get(o_32933, NM(152), SITE(37820)), TX(2384))) {
return undefined;
}
double id_32936 = Jmod(std::fabs(num(({ const Value t60684 = get(o_32933, NM(80), SITE(37821)); truthy(t60684) ? t60684 : Value(0.0); }))), 97.0);
Value d_32937 = ({ const Value t60685 = get(o_32933, NM(370), SITE(37822)); truthy(t60685) ? t60685 : Value(1.0); }); double m3_32938 = ({ Value t60686 = get(K2_32932, NM(116), SITE(37823)); (num(t60686) / num(add(z_32934, get(K2_32932, NM(587), SITE(37824))))); });
if (!truthy(get(o_32933, NM(172), SITE(37825)))) {
for (Walk t60687(listed({Value((-0.42)), Value(0.4)})); t60687.next();) { Value x_32939 = t60687.now();
{
if ((less(x_32939, Value(0.0), 1) && (Jmod(id_32936, 3.0) == 0.0))) {
continue;
}
Value X_32940 = ({ Value t60688 = get(o_32933, NM(103), SITE(37826)); add(t60688, Value((num(d_32937) * (num(x_32939) - 0.1)))); });
(void)({ Value t60696 = ({ const Value t60689 = K2_32932; ({ const Value t60690[] = {X_32940, z_32934}; invoke(t60689, NM(592), SITE(37827), t60690, uint32_t(2)); }); }); Value t60697 = ({ const Value t60691 = K2_32932; ({ const Value t60692[] = {({ const Value t60693[] = {X_32940}; call(H7_32935, undefined, t60693, uint32_t(1)); }), z_32934}; invoke(t60691, NM(593), SITE(37828), t60692, uint32_t(2)); }); }); f3692(K2_32932, t60696, t60697, m3_32938, made(SHAPE(601), {Value(({ double t60695 = (num(({ const Value t60694 = get(o_32933, NM(80), SITE(37829)); truthy(t60694) ? t60694 : Value(0.0); })) * 3.0); (t60695 + (less(x_32939, Value(0.0), 1) ? 1.0 : 0.0)); })), d_32937, TX(2385), Value(0.5)})); });
}
}
}
(void)f2757(K2_32932, o_32933, z_32934, H7_32935, 0.0, Value(function(w3717, "", 2, {K2_32932, o_32933}, 2)));
return undefined;
}
Value w3716(const Call& c) { (void)c;  return Value(f3716(c[0], c[1], c[2], c[3])); }
// shopfront2 123028
Value f3817(Value K2_33743, Value P15_33744, Value a2_33745, double w_33746, double h4_33747, Value s2_33748, Value X_33749, Value o_33750) { Globals& G = *now_; if (missing(o_33750)) o_33750 = Value(object()); 
const Value t62370 = K2_33743; needObject(t62370); Value L5_33751 = get(t62370, NM(207), SITE(38858)); Value k_33752 = ({ const Value t62372 = get(o_33750, NM(152), SITE(38859)); !t62372.none() ? t62372 : ({ const Value t62371[] = {s2_33748, Value(1.0)}; call(G.hash_268, undefined, t62371, uint32_t(2)); }); }); Value f3_33753 = ({ const Value t62373[] = {K2_33743}; call(G.near6_3171, undefined, t62373, uint32_t(1)); }); bool big4_33754 = less(get(P15_33744, NM(302), SITE(38860)), Value(5.0), 1); Value t_33755 = ({ const Value t62374[] = {K2_33743}; call(G.hourOf_3893, undefined, t62374, uint32_t(1)); }); bool open11_33756 = ((less(t_33755, Value((7.0 + (3.0 * num(({ const Value t62375[] = {s2_33748, Value(2.0)}; call(G.hash_268, undefined, t62375, uint32_t(2)); }))))), 1) && less(t_33755, Value((22.5 + (2.0 * num(({ const Value t62376[] = {s2_33748, Value(3.0)}; call(G.hash_268, undefined, t62376, uint32_t(2)); }))))), 0)) || less(t_33755, Value((1.4 * num(({ const Value t62377[] = {s2_33748, Value(4.0)}; call(G.hash_268, undefined, t62377, uint32_t(2)); })))), 0)); Value warm16_33757 = ({ const Value t62378 = K2_33743; ({ const Value t62379[] = {({ const Value t62380 = K2_33743; ({ const Value t62381[] = {({ const Value t62382 = L5_33751; ({ const Value t62383[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t62382, NM(193), SITE(38861), t62383, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_33756 ? ((0.86 * num(({ const Value t62384[] = {K2_33743}; call(G.eve3_3904, undefined, t62384, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t62380, NM(556), SITE(38862), t62381, uint32_t(3)); }); })}; invoke(t62378, NM(555), SITE(38863), t62379, uint32_t(1)); }); }); Value cool_33758 = ({ const Value t62385 = K2_33743; ({ const Value t62386[] = {({ const Value t62387 = K2_33743; ({ const Value t62388[] = {({ const Value t62389 = L5_33751; ({ const Value t62390[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t62389, NM(193), SITE(38864), t62390, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_33756 ? ((0.9 * num(({ const Value t62391[] = {K2_33743}; call(G.eve3_3904, undefined, t62391, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t62387, NM(556), SITE(38865), t62388, uint32_t(3)); }); })}; invoke(t62385, NM(555), SITE(38866), t62386, uint32_t(1)); }); }); Value q2_33759 = ({ Value t62393 = G.BAND_3891; element(t62393, double(i32((num(({ const Value t62392[] = {s2_33748, Value(5.0)}; call(G.hash_268, undefined, t62392, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_33756 && less(({ const Value t62394[] = {K2_33743}; call(G.eve3_3904, undefined, t62394, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t62395[] = {K2_33743, add(add(X_33749, a2_33745), Value((w_33746 / 2.0))), ({ Value t62396 = G.SHOPLIGHT_3980; element(t62396, (less(k_33752, Value(0.26), 0) ? 0.0 : (less(k_33752, Value(0.46), 0) ? 1.0 : (less(k_33752, Value(0.6), 0) ? 2.0 : (less(k_33752, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3996, undefined, t62395, uint32_t(4)); });
}
if (!open11_33756) {
{
(void)({ const Value t62397 = P15_33744; ({ const Value t62398[] = {a2_33745, Value(0.0), Value(w_33746), Value((h4_33747 - 0.7)), ({ const Value t62399[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_33753, undefined, t62399, uint32_t(1)); })}; invoke(t62397, NM(476), SITE(38867), t62398, uint32_t(5)); }); });
if (big4_33754) {
(void)({ const Value t62400 = P15_33744; ({ const Value t62401[] = {({ const Value t62402 = global(NM(122), SITE(38868)); ({ const Value t62403[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3818, "", 2, {a2_33745, Value(w_33746)}, 2))}; invoke(t62402, NM(123), SITE(38869), t62403, uint32_t(2)); }); }), ({ const Value t62404[] = {K2_33743, Value(0.18)}; call(G.shade9_3912, undefined, t62404, uint32_t(2)); }), Value(0.6)}; invoke(t62400, NM(210), SITE(38870), t62401, uint32_t(3)); }); });
}
(void)({ const Value t62405[] = {K2_33743, P15_33744, a2_33745, Value((h4_33747 - 0.75)), Value(w_33746), Value(0.75), ({ const Value t62406[] = {get(G.WORD_3901, NM(1073), SITE(38871)), s2_33748}; call(G.turnOf2_3956, undefined, t62406, uint32_t(2)); }), q2_33759, made(SHAPE(612), {Value(0.1)})}; call(G.plate5_3910, undefined, t62405, uint32_t(9)); });
return undefined;
}
}
if (less(k_33752, Value(0.3), 0)) {
{
(void)({ const Value t62407 = P15_33744; ({ const Value t62408[] = {a2_33745, Value(0.0), Value(w_33746), Value(h4_33747), ({ const Value t62409[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_33753, undefined, t62409, uint32_t(1)); })}; invoke(t62407, NM(476), SITE(38872), t62408, uint32_t(5)); }); });
(void)({ const Value t62410 = P15_33744; ({ const Value t62411[] = {add(a2_33745, Value(0.3)), Value(0.9), Value((w_33746 * 0.5)), Value(1.35), warm16_33757}; invoke(t62410, NM(476), SITE(38873), t62411, uint32_t(5)); }); });
(void)({ const Value t62412 = P15_33744; ({ const Value t62413[] = {add(a2_33745, Value((w_33746 * 0.6))), Value(0.0), Value((w_33746 * 0.32)), Value(2.15), warm16_33757}; invoke(t62412, NM(476), SITE(38874), t62413, uint32_t(5)); }); });
if (big4_33754) {
(void)({ const Value t62414 = P15_33744; ({ const Value t62415[] = {({ Arr* t62416 = array(1); spread(t62416, ({ const Value t62417 = global(NM(122), SITE(38875)); ({ const Value t62418[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3819, "", 2, {a2_33745, Value(w_33746)}, 2))}; invoke(t62417, NM(123), SITE(38876), t62418, uint32_t(2)); }); })); Value{t62416}; }), ({ const Value t62419[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_33753, undefined, t62419, uint32_t(1)); }), Value(0.8)}; invoke(t62414, NM(210), SITE(38877), t62415, uint32_t(3)); }); });
}
(void)({ const Value t62420[] = {K2_33743, P15_33744, add(a2_33745, Value((w_33746 * 0.55))), Value(2.35), Value((w_33746 * 0.42)), Value(0.78), ({ Value t62421 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t62421, (truthy(double(i32(num(s2_33748)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t62422[] = {listed({TX(2402), TX(2403), TX(2404), TX(2405), TX(2406), TX(2405)}), s2_33748}; call(G.turnOf2_3956, undefined, t62422, uint32_t(2)); })}; call(G.noren_3918, undefined, t62420, uint32_t(8)); });
(void)({ const Value t62423[] = {K2_33743, P15_33744, Value(function(w3820, "", 2, {a2_33745, Value(h4_33747), Value(w_33746), s2_33748}, 2))}; call(G.alive_2608, undefined, t62423, uint32_t(3)); });
(void)({ const Value t62424[] = {K2_33743, P15_33744, Value(function(w3821, "", 2, {a2_33745, Value(w_33746), s2_33748}, 2))}; call(G.alive_2608, undefined, t62424, uint32_t(3)); });
if (less(({ const Value t62425[] = {s2_33748, Value(10.0)}; call(G.hash_268, undefined, t62425, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t62426 = P15_33744; ({ const Value t62427[] = {add(a2_33745, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t62428[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_33753, undefined, t62428, uint32_t(1)); })}; invoke(t62426, NM(476), SITE(38878), t62427, uint32_t(5)); }); });
}
}
} else {
if (less(k_33752, Value(0.46), 0)) {
{
(void)({ const Value t62429 = P15_33744; ({ const Value t62430[] = {a2_33745, Value(0.0), Value(w_33746), Value(h4_33747), cool_33758}; invoke(t62429, NM(476), SITE(38879), t62430, uint32_t(5)); }); });
{ double e_33768 = 0.0;
for (; (e_33768 < (w_33746 / 0.62)); (e_33768 = (e_33768 + 1.0))) {
{ double j_33769 = 0.0;
for (; (j_33769 < 3.0); (j_33769 = (j_33769 + 1.0))) {
(void)({ const Value t62433 = P15_33744; ({ const Value t62434[] = {({ Value t62435 = add(a2_33745, Value(0.1)); add(t62435, Value((e_33768 * 0.62))); }), Value((0.1 + (j_33769 * 0.58))), Value(0.5), Value(0.46), ({ const Value t62436[] = {({ Value t62438 = G.BAND_3891; element(t62438, double(i32((num(({ const Value t62437[] = {s2_33748, Value(e_33768), Value((j_33769 + 20.0))}; call(G.hash_268, undefined, t62437, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33753, undefined, t62436, uint32_t(1)); }), Value(false)}; invoke(t62433, NM(476), SITE(38880), t62434, uint32_t(6)); }); });
} }
} }
(void)({ const Value t62439[] = {K2_33743, P15_33744, a2_33745, Value((h4_33747 - 0.95)), Value(w_33746), Value(0.95), ({ const Value t62440[] = {listed({TX(2407), TX(2408), TX(2409), TX(2410), TX(2401), TX(2411)}), s2_33748}; call(G.turnOf2_3956, undefined, t62440, uint32_t(2)); }), (less(({ const Value t62441[] = {s2_33748, Value(8.0)}; call(G.hash_268, undefined, t62441, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_33759), made(SHAPE(613), {Value(1.0), (less(({ const Value t62442[] = {s2_33748, Value(8.0)}; call(G.hash_268, undefined, t62442, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate5_3910, undefined, t62439, uint32_t(9)); });
}
} else {
if (less(k_33752, Value(0.53), 0)) {
{
(void)({ const Value t62443 = P15_33744; ({ const Value t62444[] = {a2_33745, Value(0.0), Value(w_33746), Value(h4_33747), ({ const Value t62445 = K2_33743; ({ const Value t62446[] = {({ const Value t62447 = K2_33743; ({ const Value t62448[] = {({ const Value t62449 = L5_33751; ({ const Value t62450[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t62449, NM(193), SITE(38881), t62450, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t62451[] = {K2_33743}; call(G.eve3_3904, undefined, t62451, uint32_t(1)); }))))}; invoke(t62447, NM(556), SITE(38882), t62448, uint32_t(3)); }); })}; invoke(t62445, NM(555), SITE(38883), t62446, uint32_t(1)); }); })}; invoke(t62443, NM(476), SITE(38884), t62444, uint32_t(5)); }); });
{ double e_33770 = 0.0;
for (; (e_33770 < 4.0); (e_33770 = (e_33770 + 1.0))) {
{
(void)({ const Value t62453 = P15_33744; ({ const Value t62454[] = {({ Value t62455 = add(a2_33745, Value(0.3)); add(t62455, Value(((e_33770 * (w_33746 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_33746 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t62456 = K2_33743; ({ const Value t62457[] = {({ const Value t62458 = K2_33743; ({ const Value t62459[] = {({ const Value t62460 = L5_33751; ({ const Value t62461[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t62460, NM(193), SITE(38885), t62461, uint32_t(1)); }); }), ({ const Value t62462[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t62463[] = {s2_33748, Value(e_33770), Value(3.0)}; call(G.hash_268, undefined, t62463, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62462, uint32_t(2)); }), Value(((0.85 * num(({ const Value t62464[] = {K2_33743}; call(G.eve3_3904, undefined, t62464, uint32_t(1)); }))) + 0.1))}; invoke(t62458, NM(556), SITE(38886), t62459, uint32_t(3)); }); })}; invoke(t62456, NM(555), SITE(38887), t62457, uint32_t(1)); }); })}; invoke(t62453, NM(476), SITE(38888), t62454, uint32_t(5)); }); });
}
} }
(void)({ const Value t62465[] = {K2_33743, P15_33744, a2_33745, Value((h4_33747 - 1.0)), Value(w_33746), Value(1.0), ({ const Value t62466[] = {listed({TX(2412), TX(2413), TX(2414), TX(2415)}), ({ const Value t62467[] = {s2_33748, Value(7.0)}; call(G.hash_268, undefined, t62467, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62466, uint32_t(2)); }), ({ const Value t62468[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t62469[] = {s2_33748, Value(8.0)}; call(G.hash_268, undefined, t62469, uint32_t(2)); })}; call(G.pickOf3_3959, undefined, t62468, uint32_t(2)); }), made(SHAPE(613), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate5_3910, undefined, t62465, uint32_t(9)); });
(void)({ const Value t62470[] = {K2_33743, P15_33744, ({ const Value t62473 = ({ const Value t62471 = global(NM(122), SITE(38889)); ({ const Value t62472[] = {made(SHAPE(6), {Value(Jmax(3.0, double(i32((w_33746 * 1.4)) | i32(0.0))))}), Value(function(w3822, "", 3, {a2_33745, Value(h4_33747)}, 2))}; invoke(t62471, NM(123), SITE(38890), t62472, uint32_t(2)); }); }); ({ const Value t62474[] = {Value(function(w3823, "", 2, {K2_33743}, 2))}; invoke(t62473, NM(70), SITE(38891), t62474, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_3234, undefined, t62470, uint32_t(6)); });
}
} else {
if (less(k_33752, Value(0.8), 0)) {
{
(void)({ const Value t62475 = P15_33744; ({ const Value t62476[] = {a2_33745, Value(0.0), Value(w_33746), Value(h4_33747), ({ const Value t62477[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_33753, undefined, t62477, uint32_t(1)); })}; invoke(t62475, NM(476), SITE(38892), t62476, uint32_t(5)); }); });
(void)({ const Value t62478 = P15_33744; ({ const Value t62479[] = {add(a2_33745, Value(0.3)), Value(0.25), Value((w_33746 - 0.6)), Value((h4_33747 - 1.3)), warm16_33757}; invoke(t62478, NM(476), SITE(38893), t62479, uint32_t(5)); }); });
if (big4_33754) {
{
(void)({ const Value t62480 = P15_33744; ({ const Value t62481[] = {listed({listed({listed({add(a2_33745, Value((w_33746 * 0.5))), Value(0.25)}), listed({add(a2_33745, Value((w_33746 * 0.5))), Value((h4_33747 - 1.05))})})}), ({ const Value t62482[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_33753, undefined, t62482, uint32_t(1)); }), Value(1.0)}; invoke(t62480, NM(210), SITE(38894), t62481, uint32_t(3)); }); });
Value what_33776 = ({ const Value t62483[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33748}; call(G.turnOf2_3956, undefined, t62483, uint32_t(2)); }); Value wood5_33777 = ({ const Value t62484[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_33753, undefined, t62484, uint32_t(1)); });
if (equal(what_33776, TX(2417))) {
{ double e_33778 = 0.0;
for (; (e_33778 < 3.0); (e_33778 = (e_33778 + 1.0))) {
{
Value x_33779 = add(a2_33745, Value((w_33746 * (0.2 + (0.24 * e_33778)))));
(void)({ const Value t62486 = P15_33744; ({ const Value t62487[] = {x_33779, Value(1.62), Value(0.13), ({ const Value t62488[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_33753, undefined, t62488, uint32_t(1)); }), Value(false)}; invoke(t62486, NM(349), SITE(38895), t62487, uint32_t(5)); }); });
(void)({ const Value t62489 = P15_33744; ({ const Value t62490[] = {listed({listed({Value((num(x_33779) - 0.24)), Value(1.44)}), listed({add(x_33779, Value(0.24)), Value(1.44)}), listed({add(x_33779, Value(0.17)), Value(0.6)}), listed({Value((num(x_33779) - 0.17)), Value(0.6)})}), ({ const Value t62491[] = {({ Value t62493 = G.BAND_3891; element(t62493, double(i32((num(({ const Value t62492[] = {s2_33748, Value(e_33778), Value(9.0)}; call(G.hash_268, undefined, t62492, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_33753, undefined, t62491, uint32_t(1)); }), Value(false)}; invoke(t62489, NM(562), SITE(38896), t62490, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_33776, TX(2418)) || equal(what_33776, TX(2420)))) {
{ double e_33780 = 0.0;
for (; (e_33780 < 3.0); (e_33780 = (e_33780 + 1.0))) {
{
Value x_33781 = add(a2_33745, Value((w_33746 * (0.2 + (0.27 * e_33780)))));
(void)({ const Value t62495 = P15_33744; ({ const Value t62496[] = {Value((num(x_33781) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood5_33777, Value(false)}; invoke(t62495, NM(476), SITE(38897), t62496, uint32_t(6)); }); });
(void)({ const Value t62497 = P15_33744; ({ const Value t62498[] = {Value((num(x_33781) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood5_33777, Value(false)}; invoke(t62497, NM(476), SITE(38898), t62498, uint32_t(6)); }); });
for (Walk t62499(listed({Value((-1.0)), Value(1.0)})); t62499.next();) { Value d_33782 = t62499.now();
if (less(({ const Value t62500[] = {s2_33748, Value(e_33780), add(Value(20.0), d_33782)}; call(G.hash_268, undefined, t62500, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t62501 = P15_33744; ({ const Value t62502[] = {add(x_33781, Value((num(d_33782) * 0.66))), Value(1.5), Value(0.12), ({ const Value t62503[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_33753, undefined, t62503, uint32_t(1)); }), Value(false)}; invoke(t62501, NM(349), SITE(38899), t62502, uint32_t(5)); }); });
(void)({ const Value t62504 = P15_33744; ({ const Value t62505[] = {listed({listed({add(x_33781, Value((num(d_33782) * 0.5))), Value(1.36)}), listed({add(x_33781, Value((num(d_33782) * 0.84))), Value(1.36)}), listed({add(x_33781, Value((num(d_33782) * 0.88))), Value(0.7)}), listed({add(x_33781, Value((num(d_33782) * 0.46))), Value(0.7)})}), ({ const Value t62506[] = {({ const Value t62509 = ({ Value t62508 = G.BAND_3891; element(t62508, double(i32((num(({ const Value t62507[] = {s2_33748, Value(e_33780), add(Value(30.0), d_33782)}; call(G.hash_268, undefined, t62507, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t62510[] = {Value(function(w3824, "", 1, {}, 2))}; invoke(t62509, NM(16), SITE(38900), t62510, uint32_t(1)); }); })}; call(f3_33753, undefined, t62506, uint32_t(1)); }), Value(false)}; invoke(t62504, NM(562), SITE(38901), t62505, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62511 = P15_33744; ({ const Value t62512[] = {Value((num(x_33781) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t62513[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_33753, undefined, t62513, uint32_t(1)); }), Value(false)}; invoke(t62511, NM(476), SITE(38902), t62512, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_33776, TX(2421))) {
{ double j_33784 = 0.0;
for (; (j_33784 < 3.0); (j_33784 = (j_33784 + 1.0))) {
{
(void)({ const Value t62515 = P15_33744; ({ const Value t62516[] = {add(a2_33745, Value(0.5)), Value((0.5 + (j_33784 * 0.55))), Value((w_33746 - 1.0)), Value(0.06), wood5_33777, Value(false)}; invoke(t62515, NM(476), SITE(38903), t62516, uint32_t(6)); }); });
{ double e_33785 = 0.0;
for (; (e_33785 < ((w_33746 - 1.2) / 0.3)); (e_33785 = (e_33785 + 1.0))) {
(void)({ const Value t62518 = P15_33744; ({ const Value t62519[] = {({ Value t62520 = add(a2_33745, Value(0.6)); add(t62520, Value((e_33785 * 0.3))); }), Value((0.56 + (j_33784 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t62521[] = {s2_33748, Value(e_33785), Value(j_33784)}; call(G.hash_268, undefined, t62521, uint32_t(3)); }))))), ({ const Value t62522[] = {({ Value t62524 = G.BAND_3891; element(t62524, double(i32((num(({ const Value t62523[] = {s2_33748, Value(e_33785), Value((j_33784 + 40.0))}; call(G.hash_268, undefined, t62523, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33753, undefined, t62522, uint32_t(1)); }), Value(false)}; invoke(t62518, NM(476), SITE(38904), t62519, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_33776, TX(2419))) {
{ double e_33786 = 0.0;
for (; (e_33786 < 7.0); (e_33786 = (e_33786 + 1.0))) {
{
Value x_33787 = ({ Value t62526 = add(a2_33745, Value(0.8)); add(t62526, Value(((e_33786 * (w_33746 - 1.6)) / 6.0))); }); Value q3_33788 = ({ Value t62528 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t62528, double(i32((num(({ const Value t62527[] = {s2_33748, Value(e_33786), Value(44.0)}; call(G.hash_268, undefined, t62527, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t62529 = P15_33744; ({ const Value t62530[] = {Value((num(x_33787) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t62531[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_33753, undefined, t62531, uint32_t(1)); }), Value(false)}; invoke(t62529, NM(476), SITE(38905), t62530, uint32_t(6)); }); });
(void)({ const Value t62532 = P15_33744; ({ const Value t62533[] = {listed({listed({Value((num(x_33787) - 0.15)), Value(0.7)}), listed({add(x_33787, Value(0.15)), Value(0.7)}), listed({add(x_33787, Value(0.28)), Value(1.15)}), listed({Value((num(x_33787) - 0.28)), Value(1.15)})}), ({ const Value t62534[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_33753, undefined, t62534, uint32_t(1)); }), Value(false)}; invoke(t62532, NM(562), SITE(38906), t62533, uint32_t(3)); }); });
for (Walk t62535(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t62535.next();) { Value d_33789 = t62535.now();
(void)({ const Value t62536 = P15_33744; ({ const Value t62537[] = {add(x_33787, d_33789), Value((1.2 + (0.08 * num(({ const Value t62538[] = {s2_33748, Value(e_33786), Value(((num(d_33789) * 9.0) + 5.0))}; call(G.hash_268, undefined, t62538, uint32_t(3)); }))))), Value(0.1), ({ const Value t62539[] = {q3_33788}; call(f3_33753, undefined, t62539, uint32_t(1)); }), Value(false)}; invoke(t62536, NM(349), SITE(38907), t62537, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_33790 = 0.0;
for (; (j_33790 < 2.0); (j_33790 = (j_33790 + 1.0))) {
{
(void)({ const Value t62541 = P15_33744; ({ const Value t62542[] = {add(a2_33745, Value(0.5)), Value((0.8 + (j_33790 * 0.6))), Value((w_33746 - 1.0)), Value(0.05), ({ const Value t62543[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_33753, undefined, t62543, uint32_t(1)); }), Value(false)}; invoke(t62541, NM(476), SITE(38908), t62542, uint32_t(6)); }); });
{ double e_33791 = 0.0;
for (; (e_33791 < ((w_33746 - 1.4) / 0.62)); (e_33791 = (e_33791 + 1.0))) {
{
(void)({ const Value t62545 = P15_33744; ({ const Value t62546[] = {({ Value t62547 = add(a2_33745, Value(0.7)); add(t62547, Value((e_33791 * 0.62))); }), Value((0.9 + (j_33790 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62548[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33753, undefined, t62548, uint32_t(1)); }), Value(false)}; invoke(t62545, NM(476), SITE(38909), t62546, uint32_t(6)); }); });
(void)({ const Value t62549 = P15_33744; ({ const Value t62550[] = {({ Value t62551 = add(a2_33745, Value(0.9)); add(t62551, Value((e_33791 * 0.62))); }), Value((0.9 + (j_33790 * 0.6))), Value(0.15), Value(0.1), ({ const Value t62552[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_33753, undefined, t62552, uint32_t(1)); }), Value(false)}; invoke(t62549, NM(476), SITE(38910), t62550, uint32_t(6)); }); });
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
(void)({ const Value t62553[] = {K2_33743, P15_33744, add(a2_33745, Value(0.2)), Value((h4_33747 - 0.92)), Value((w_33746 - 0.4)), Value(0.74), ({ const Value t62554[] = {listed({TX(2416), TX(2417), TX(2418), TX(2419), TX(2420), TX(2421)}), s2_33748}; call(G.turnOf2_3956, undefined, t62554, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(614), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate5_3910, undefined, t62553, uint32_t(9)); });
}
} else {
{
(void)({ const Value t62555 = P15_33744; ({ const Value t62556[] = {a2_33745, Value(0.0), Value(w_33746), Value(h4_33747), ({ const Value t62557[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_33753, undefined, t62557, uint32_t(1)); })}; invoke(t62555, NM(476), SITE(38911), t62556, uint32_t(5)); }); });
(void)({ const Value t62558 = P15_33744; ({ const Value t62559[] = {add(a2_33745, Value((w_33746 * 0.56))), Value(0.0), Value((w_33746 * 0.36)), Value(2.4), cool_33758}; invoke(t62558, NM(476), SITE(38912), t62559, uint32_t(5)); }); });
(void)({ const Value t62560 = P15_33744; ({ const Value t62561[] = {add(a2_33745, Value(0.2)), Value(0.7), Value((w_33746 * 0.3)), Value(1.9), ({ const Value t62562[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_33753, undefined, t62562, uint32_t(1)); })}; invoke(t62560, NM(476), SITE(38913), t62561, uint32_t(5)); }); });
if (big4_33754) {
{ double e_33792 = 0.0;
for (; (e_33792 < 5.0); (e_33792 = (e_33792 + 1.0))) {
(void)({ const Value t62564 = P15_33744; ({ const Value t62565[] = {add(a2_33745, Value(0.28)), Value((0.84 + (e_33792 * 0.34))), Value(((w_33746 * 0.3) - 0.16)), Value(0.26), ({ const Value t62566[] = {K2_33743, ({ Value t62568 = G.BAND_3891; element(t62568, double(i32((num(({ const Value t62567[] = {s2_33748, Value(e_33792)}; call(G.hash_268, undefined, t62567, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3906, undefined, t62566, uint32_t(3)); }), Value(false)}; invoke(t62564, NM(476), SITE(38914), t62565, uint32_t(6)); }); });
} }
}
(void)f3825(K2_33743, P15_33744, add(a2_33745, Value((w_33746 * 0.36))), s2_33748, MISSING);
(void)({ const Value t62569[] = {K2_33743, P15_33744, a2_33745, Value((h4_33747 - 0.7)), Value(w_33746), Value(0.7), ({ const Value t62570[] = {get(G.WORD_3901, NM(1762), SITE(38915)), s2_33748}; call(G.turnOf2_3956, undefined, t62570, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(614), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate5_3910, undefined, t62569, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// r4 129132
Value f4044(Value n3_35468, Value e_35469, Value seed2_35454) { Globals& G = *now_; if (missing(e_35469)) e_35469 = Value(0.0); 
return ({ const Value t66847[] = {seed2_35454, n3_35468, e_35469}; call(G.hash_268, undefined, t66847, uint32_t(3)); });
}
// box11 129265
Value f4068(Value a0_35650, Value a1_35651, double b0_35652, double b1_35653, Value H8_35654, Value R7_35655, Value wall7_35656, Value roof7_35657, Value flat12_35658, Value snow2_35597, Box* y02_35626, Value out10_35588, Value L5_35587, Value wood5_35622, Value sc_35586, Value q2_35613, Value v_35624, Value side8_35602, double X_35607) { Globals& G = *now_; 
Value top3_35659 = ({ const Value t67074 = snow2_35597; truthy(t67074) ? t67074 : roof7_35657; }); double m3_35660 = (num(add(a0_35650, a1_35651)) / 2.0); double d_35661 = ((b0_35652 + b1_35653) / 2.0);
{
Value F7_35665 = listed({f4065(a0_35650, Value(b0_35652), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607), f4065(Value(m3_35660), Value(b0_35652), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607), f4065(a1_35651, Value(b0_35652), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607)}); Value B14_35666 = listed({f4065(a0_35650, Value(b1_35653), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607), f4065(Value(m3_35660), Value(b1_35653), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607), f4065(a1_35651, Value(b1_35653), sc_35586, out10_35588, q2_35613, v_35624, side8_35602, X_35607)});
(void)(y02_35626->v = Value(({ double t67080 = (num(({ const Value t67075 = global(NM(14), SITE(41152)); ({ Arr* t67076 = array(1); spread(t67076, F7_35665); const Value t67076r = invoke(t67075, NM(130), SITE(41153), t67076->a, uint32_t(t67076->n)); keep(t67076); t67076r; }); })) - 0.15); Jmax(t67080, ({ Value t67079 = ({ const Value t67077 = global(NM(14), SITE(41154)); ({ Arr* t67078 = array(1); spread(t67078, B14_35666); const Value t67078r = invoke(t67077, NM(130), SITE(41155), t67078->a, uint32_t(t67078->n)); keep(t67078); t67078r; }); }); (num(t67079) - (num(H8_35654) * 0.5)); })); })));
}
Value under13_35662 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f4069(a0_35650, b0_35652, a1_35651, b0_35652, 0.92, wall7_35656, under13_35662, out10_35588, L5_35587, y02_35626, sc_35586, q2_35613, v_35624, side8_35602, X_35607);
(void)f4069(a0_35650, b1_35653, a0_35650, b0_35652, 0.76, wall7_35656, under13_35662, out10_35588, L5_35587, y02_35626, sc_35586, q2_35613, v_35624, side8_35602, X_35607);
(void)f4069(a1_35651, b0_35652, a1_35651, b1_35653, 0.7, wall7_35656, under13_35662, out10_35588, L5_35587, y02_35626, sc_35586, q2_35613, v_35624, side8_35602, X_35607);
(void)f4069(a1_35651, b1_35653, a0_35650, b1_35653, 0.66, wall7_35656, under13_35662, out10_35588, L5_35587, y02_35626, sc_35586, q2_35613, v_35624, side8_35602, X_35607);
(void)({ const Value t67081 = L5_35587; ({ const Value t67082[] = {f4066(a0_35650, b0_35652, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b0_35652, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a0_35650, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4062(wall7_35656, 0.92), Value(3.0)}; invoke(t67081, NM(1749), SITE(41156), t67082, uint32_t(6)); }); });
(void)({ const Value t67083 = L5_35587; ({ const Value t67084[] = {f4066(a0_35650, b1_35653, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a0_35650, b0_35652, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a0_35650, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a0_35650, b1_35653, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4062(wall7_35656, 0.76), Value(3.0)}; invoke(t67083, NM(1749), SITE(41157), t67084, uint32_t(6)); }); });
(void)({ const Value t67085 = L5_35587; ({ const Value t67086[] = {f4066(a1_35651, b0_35652, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b1_35653, Value(0.25), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b1_35653, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4062(wall7_35656, 0.7), Value(3.0)}; invoke(t67085, NM(1749), SITE(41158), t67086, uint32_t(6)); }); });
if (truthy(flat12_35658)) {
{
(void)({ const Value t67087 = L5_35587; ({ const Value t67088[] = {({ double t67089 = (num(a0_35650) - 0.5); f4066(Value(t67089), (b0_35652 - 0.5), Value((num(H8_35654) - 0.1)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67090 = add(a1_35651, Value(0.5)); f4066(t67090, (b0_35652 - 0.5), Value((num(H8_35654) - 0.1)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ double t67091 = (num(a1_35651) - 0.6); f4066(Value(t67091), d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67092 = add(a0_35650, Value(0.6)); f4066(t67092, d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4062(top3_35659, 1.0), Value(3.0)}; invoke(t67087, NM(1749), SITE(41159), t67088, uint32_t(6)); }); });
(void)({ const Value t67093 = L5_35587; ({ const Value t67094[] = {f4066(Value((num(a0_35650) - 0.5)), b1_35653, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), ({ double t67095 = (num(a0_35650) - 0.5); f4066(Value(t67095), (b0_35652 - 0.5), Value((num(H8_35654) - 0.1)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67096 = add(a0_35650, Value(0.6)); f4066(t67096, d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67097 = add(a0_35650, Value(0.6)); f4066(t67097, d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4062(top3_35659, 0.84), Value(3.0)}; invoke(t67093, NM(1749), SITE(41160), t67094, uint32_t(6)); }); });
(void)({ const Value t67098 = L5_35587; ({ const Value t67099[] = {({ Value t67100 = add(a1_35651, Value(0.5)); f4066(t67100, (b0_35652 - 0.5), Value((num(H8_35654) - 0.1)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4066(add(a1_35651, Value(0.5)), b1_35653, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), ({ double t67101 = (num(a1_35651) - 0.6); f4066(Value(t67101), d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ double t67102 = (num(a1_35651) - 0.6); f4066(Value(t67102), d_35661, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4062(top3_35659, 0.8), Value(3.0)}; invoke(t67098, NM(1749), SITE(41161), t67099, uint32_t(6)); }); });
}
} else {
{
Value g_35678 = f4062(({ const Value t67103 = wood5_35622; truthy(t67103) ? t67103 : wall7_35656; }), 0.9);
(void)({ const Value t67104 = L5_35587; ({ const Value t67105[] = {f4066(a0_35650, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, b0_35652, H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(Value(m3_35660), b0_35652, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(Value(m3_35660), b0_35652, add(H8_35654, R7_35655), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), g_35678, Value(3.0)}; invoke(t67104, NM(1749), SITE(41162), t67105, uint32_t(6)); }); });
if (truthy(wood5_35622)) {
(void)({ const Value t67106 = L5_35587; ({ const Value t67107[] = {f4066(a0_35650, (b0_35652 - 0.05), Value((num(H8_35654) * 0.45)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, (b0_35652 - 0.05), Value((num(H8_35654) * 0.45)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a1_35651, (b0_35652 - 0.05), H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(a0_35650, (b0_35652 - 0.05), H8_35654, q2_35613, v_35624, side8_35602, y02_35626, out10_35588), g_35678, Value(3.0)}; invoke(t67106, NM(1749), SITE(41163), t67107, uint32_t(6)); }); });
}
(void)({ const Value t67108 = L5_35587; ({ const Value t67109[] = {({ double t67110 = (num(a0_35650) - 0.6); f4066(Value(t67110), b1_35653, Value((num(H8_35654) - 0.5)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ double t67111 = (num(a0_35650) - 0.6); f4066(Value(t67111), (b0_35652 - 0.7), Value((num(H8_35654) - 0.5)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4066(Value(m3_35660), (b0_35652 - 0.7), add(add(H8_35654, R7_35655), Value(0.2)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(Value(m3_35660), b1_35653, add(add(H8_35654, R7_35655), Value(0.2)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4062(top3_35659, 0.98), Value(3.0)}; invoke(t67108, NM(1749), SITE(41164), t67109, uint32_t(6)); }); });
(void)({ const Value t67112 = L5_35587; ({ const Value t67113[] = {({ Value t67114 = add(a1_35651, Value(0.6)); f4066(t67114, (b0_35652 - 0.7), Value((num(H8_35654) - 0.5)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67115 = add(a1_35651, Value(0.6)); f4066(t67115, b1_35653, Value((num(H8_35654) - 0.5)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), f4066(Value(m3_35660), b1_35653, add(add(H8_35654, R7_35655), Value(0.2)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4066(Value(m3_35660), (b0_35652 - 0.7), add(add(H8_35654, R7_35655), Value(0.2)), q2_35613, v_35624, side8_35602, y02_35626, out10_35588), f4062(top3_35659, 0.86), Value(3.0)}; invoke(t67112, NM(1749), SITE(41165), t67113, uint32_t(6)); }); });
}
}
double N8_35664 = Jmax(1.0, Jround(((num(a1_35651) - num(a0_35650)) / 3.4)));
{ double f3_35679 = 0.0;
for (; ({ double t67117 = f3_35679; (t67117 < (less(H8_35654, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_35679 = (f3_35679 + 1.0))) {
{ double e_35680 = 0.0;
for (; (e_35680 < N8_35664); (e_35680 = (e_35680 + 1.0))) {
{
Value c2_35681 = ({ const Value t67119[] = {a0_35650, a1_35651, Value(((e_35680 + 0.5) / N8_35664))}; call(G.mix3_265, undefined, t67119, uint32_t(3)); });
(void)({ const Value t67120 = L5_35587; ({ const Value t67121[] = {({ double t67122 = (num(c2_35681) - 0.5); f4066(Value(t67122), (b0_35652 - 0.08), Value((1.0 + (f3_35679 * 2.7))), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67123 = add(c2_35681, Value(0.5)); f4066(t67123, (b0_35652 - 0.08), Value((1.0 + (f3_35679 * 2.7))), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ Value t67124 = add(c2_35681, Value(0.5)); f4066(t67124, (b0_35652 - 0.08), Value((2.2 + (f3_35679 * 2.7))), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), ({ double t67125 = (num(c2_35681) - 0.5); f4066(Value(t67125), (b0_35652 - 0.08), Value((2.2 + (f3_35679 * 2.7))), q2_35613, v_35624, side8_35602, y02_35626, out10_35588); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t67120, NM(1749), SITE(41166), t67121, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// r4 130248
Value f4244(Value e_36844, Value sd_36810, Box* i_36827, Box* j_36823, Value side8_36824) { Globals& G = *now_; 
return ({ const Value t69097[] = {sd_36810, add(Value(1740.0), e_36844), ({ double t69098 = (num(i_36827->v) * 64.0); add(Value(t69098), j_36823->v); }), side8_36824}; call(G.hash_268, undefined, t69097, uint32_t(4)); });
}
// function 130295
Value w4257(const Call& c) { (void)c;   const Value sd_36864 = c.fn->held_()[0]; Box* i_36872 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36868 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36871 = c.fn->held_()[3];  Value e_36891 = c[0]; 
return f4251(add(Value(20.0), e_36891), sd_36864, i_36872, j_36868, side8_36871);
}
// function 130645
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37328 = c.fn->held_()[0]; Box* a2_37341 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value list5_37331 = c.fn->held_()[2];  Value d_37348 = c[0]; 
return ({ const Value t69930[] = {w_37328, add(a2_37341->v, Value(5.0)), list5_37331, d_37348}; call(G.deckOn_1809, undefined, t69930, uint32_t(4)); });
}
// mouth 131879
Value f4368(Value sc_37751, Value L5_37752, Value out10_37753, Value t_37754, Value m3_37755, Value dir_37756) { Globals& G = *now_; 
Value w_37757 = get(sc_37751, NM(4), SITE(43571)); Value B14_37758 = ({ const Value t70520[] = {w_37757, t_37754}; call(G.styleOf_4348, undefined, t70520, uint32_t(2)); }); Value C7_37759 = construct(global(NM(679), SITE(43572)), nullptr, uint32_t(0)); Value P15_37761 = f4369(Value(0.0), C7_37759, sc_37751, m3_37755, dir_37756, out10_37753); double sd_37762 = double(i32(Jround(num(m3_37755))) & i32(1023.0)); Value wall6_37763 = ({ const Value t70521 = sc_37751; ({ const Value t70522[] = {get(B14_37758, NM(621), SITE(43573))}; invoke(t70521, NM(219), SITE(43574), t70522, uint32_t(1)); }); }); Value at19_37764 = Value(function(w4370, "at19", 2, {P15_37761, out10_37753, C7_37759, sc_37751, m3_37755, dir_37756}, 2));
Value A3_37768 = f4366(P15_37761, MISSING); double l_37769 = (({ double t70523 = (-num(get(P15_37761, NM(1784), SITE(43575)))); (t70523 - G.WING_4333); }) - 0.9); Value r4_37770 = add(({ Value t70524 = get(P15_37761, NM(1785), SITE(43576)); add(t70524, Value(G.WING_4333)); }), Value(0.9)); double mid6_37771 = (num(add(Value(l_37769), r4_37770)) / 2.0); double wide4_37772 = (num(r4_37770) - l_37769);
double half6_37774 = ((num(({ Value t70525 = get(P15_37761, NM(1784), SITE(43577)); add(t70525, get(P15_37761, NM(1785), SITE(43578))); })) / 2.0) + 1.0); double am_37775 = (num(({ double t70526 = (-num(get(P15_37761, NM(1784), SITE(43579)))); add(Value(t70526), get(P15_37761, NM(1785), SITE(43580))); })) / 2.0); double SPRING_37776 = 2.75; double side__37777 = (half6_37774 + (num(get(B14_37758, NM(1829), SITE(43581))) * 0.5));
double top3_37778 = (G.TOP6_4335 + 0.75); Value rows6_37779 = Value(array());
{ Value y_37804 = Value(0.0);
for (; less(y_37804, Value((top3_37778 - 0.02)), 0); (void)(y_37804 = ({ Value t70527 = y_37804; add(t70527, get(B14_37758, NM(1830), SITE(43582))); }))) {
(void)({ const Value t70529 = rows6_37779; ({ const Value t70530[] = {listed({y_37804, Value(Jmin(top3_37778, num(({ Value t70531 = y_37804; add(t70531, get(B14_37758, NM(1830), SITE(43583))); }))))})}; invoke(t70529, NM(2), SITE(43584), t70530, uint32_t(1)); }); });
} }
if ((less(lengthOf(rows6_37779, SITE(43585)), Value(1.0), 1) && ({ double t70533 = ({ Value t70532 = element(element(rows6_37779, (num(lengthOf(rows6_37779, SITE(43586))) - 1.0)), 1.0); (num(t70532) - num(element(element(rows6_37779, (num(lengthOf(rows6_37779, SITE(43587))) - 1.0)), 0.0))); }); (t70533 < (num(get(B14_37758, NM(1830), SITE(43588))) * 0.4)); }))) {
{
(void)({ const double t70534 = top3_37778; put(element(rows6_37779, (num(lengthOf(rows6_37779, SITE(43589))) - 2.0)), Value(1.0), Value(t70534)); t70534; });
(void)({ const Value t70535 = rows6_37779; invoke(t70535, NM(79), SITE(43590), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70536 = rows6_37779; ({ const Value t70537[] = {listed({Value((-1.2)), Value(0.0)})}; invoke(t70536, NM(1181), SITE(43591), t70537, uint32_t(1)); }); });
(void)({ const Value t70538 = rows6_37779; ({ const Value t70539[] = {Value(function(w4375, "", 2, {B14_37758, at19_37764, wall6_37763, Value(l_37769), r4_37770, Value(am_37775), Value(side__37777), Value(SPRING_37776), Value(sd_37762), L5_37752}, 2))}; invoke(t70538, NM(21), SITE(43592), t70539, uint32_t(1)); }); });
if (truthy(get(B14_37758, NM(869), SITE(43593)))) {
{
double h4_37825 = Jmin((wide4_37772 * 0.3), 5.0);
(void)({ Value t70544 = ({ const Value t70540[] = {Value((mid6_37771 - h4_37825)), Value(top3_37778)}; call(at19_37764, undefined, t70540, uint32_t(2)); }); Value t70545 = ({ const Value t70541[] = {Value((mid6_37771 + h4_37825)), Value(top3_37778)}; call(at19_37764, undefined, t70541, uint32_t(2)); }); Value t70546 = ({ const Value t70542[] = {Value((mid6_37771 + h4_37825)), Value((top3_37778 + 0.7))}; call(at19_37764, undefined, t70542, uint32_t(2)); }); Value t70547 = ({ const Value t70543[] = {Value((mid6_37771 - h4_37825)), Value((top3_37778 + 0.7))}; call(at19_37764, undefined, t70543, uint32_t(2)); }); f4373(t70544, t70545, t70546, t70547, f4372(wall6_37763, Value(90.0), 0.0, 9.0, B14_37758, sd_37762), L5_37752); });
}
}
double N8_37780 = (num(lengthOf(A3_37768, SITE(43594))) - 1.0); double ef_37782 = ((-0.45) - num(get(B14_37758, NM(143), SITE(43595))));
{ double i_37836 = 0.0;
for (; (i_37836 < N8_37780); (i_37836 = (i_37836 + 1.0))) {
{
const Value t70549 = listOf(element(A3_37768, i_37836)); Value x02_37837 = element(t70549, 0.0); Value y02_37838 = element(t70549, 1.0); const Value t70550 = listOf(element(A3_37768, (i_37836 + 1.0))); Value x12_37839 = element(t70550, 0.0); Value y12_37840 = element(t70550, 1.0); double parts5_37841 = (((i_37836 == 0.0) || (i_37836 == (N8_37780 - 1.0))) ? 3.0 : 1.0);
{ double k_37842 = 0.0;
for (; (k_37842 < parts5_37841); (k_37842 = (k_37842 + 1.0))) {
{
double u0_37843 = (k_37842 / parts5_37841); double u1_37844 = ((k_37842 + 1.0) / parts5_37841); Value a2_37845 = listed({({ const Value t70552[] = {x02_37837, x12_37839, Value(u0_37843)}; call(G.mix3_265, undefined, t70552, uint32_t(3)); }), ({ const Value t70553[] = {y02_37838, y12_37840, Value(u0_37843)}; call(G.mix3_265, undefined, t70553, uint32_t(3)); })}); Value b_37846 = listed({({ const Value t70554[] = {x02_37837, x12_37839, Value(u1_37844)}; call(G.mix3_265, undefined, t70554, uint32_t(3)); }), ({ const Value t70555[] = {y02_37838, y12_37840, Value(u1_37844)}; call(G.mix3_265, undefined, t70555, uint32_t(3)); })}); Value oa_37847 = ((parts5_37841 > 1.0) ? listed({({ Value t70557 = element(a2_37845, 0.0); add(t70557, Value(({ double t70556 = (truthy(i_37836) ? 1.0 : (-1.0)); (t70556 * num(get(B14_37758, NM(1829), SITE(43596)))); }))); }), element(a2_37845, 1.0)}) : ({ double t70558 = i_37836; f4378(t70558, get(B14_37758, NM(1829), SITE(43597)), A3_37768, am_37775, half6_37774); })); Value ob_37848 = ((parts5_37841 > 1.0) ? listed({({ Value t70560 = element(b_37846, 0.0); add(t70560, Value(({ double t70559 = (truthy(i_37836) ? 1.0 : (-1.0)); (t70559 * num(get(B14_37758, NM(1829), SITE(43598)))); }))); }), element(b_37846, 1.0)}) : ({ double t70561 = (i_37836 + 1.0); f4378(t70561, get(B14_37758, NM(1829), SITE(43599)), A3_37768, am_37775, half6_37774); })); Value c2_37849 = ({ Value t70565 = ({ const Value t70562 = sc_37751; ({ const Value t70563[] = {get(B14_37758, NM(48), SITE(43600))}; invoke(t70562, NM(219), SITE(43601), t70563, uint32_t(1)); }); }); double t70566 = (60.0 + i_37836); double t70567 = k_37842; f4372(t70565, Value(t70566), t70567, (num(({ Value t70564 = element(a2_37845, 1.0); add(t70564, element(b_37846, 1.0)); })) / 2.0), B14_37758, sd_37762); });
(void)({ Value t70572 = ({ Arr* t70568 = array(2); spread(t70568, a2_37845); t70568->push(Value(ef_37782)); const Value t70568r = call(at19_37764, undefined, t70568->a, uint32_t(t70568->n)); keep(t70568); t70568r; }); Value t70573 = ({ Arr* t70569 = array(2); spread(t70569, b_37846); t70569->push(Value(ef_37782)); const Value t70569r = call(at19_37764, undefined, t70569->a, uint32_t(t70569->n)); keep(t70569); t70569r; }); Value t70574 = ({ Arr* t70570 = array(2); spread(t70570, ob_37848); t70570->push(Value(ef_37782)); const Value t70570r = call(at19_37764, undefined, t70570->a, uint32_t(t70570->n)); keep(t70570); t70570r; }); f4373(t70572, t70573, t70574, ({ Arr* t70571 = array(2); spread(t70571, oa_37847); t70571->push(Value(ef_37782)); const Value t70571r = call(at19_37764, undefined, t70571->a, uint32_t(t70571->n)); keep(t70571); t70571r; }), c2_37849, L5_37752); });
(void)({ Value t70580 = ({ Arr* t70575 = array(2); spread(t70575, oa_37847); t70575->push(Value(ef_37782)); const Value t70575r = call(at19_37764, undefined, t70575->a, uint32_t(t70575->n)); keep(t70575); t70575r; }); Value t70581 = ({ Arr* t70576 = array(2); spread(t70576, ob_37848); t70576->push(Value(ef_37782)); const Value t70576r = call(at19_37764, undefined, t70576->a, uint32_t(t70576->n)); keep(t70576); t70576r; }); Value t70582 = ({ Arr* t70577 = array(1); spread(t70577, ob_37848); const Value t70577r = call(at19_37764, undefined, t70577->a, uint32_t(t70577->n)); keep(t70577); t70577r; }); Value t70583 = ({ Arr* t70578 = array(1); spread(t70578, oa_37847); const Value t70578r = call(at19_37764, undefined, t70578->a, uint32_t(t70578->n)); keep(t70578); t70578r; }); f4373(t70580, t70581, t70582, t70583, ({ const Value t70579[] = {c2_37849, Value(((i_37836 < (N8_37780 / 2.0)) ? 0.92 : 0.74))}; call(G.dim8_4340, undefined, t70579, uint32_t(2)); }), L5_37752); });
(void)({ const Value t70584 = L5_37752; ({ const Value t70585[] = {({ Arr* t70586 = array(2); spread(t70586, a2_37845); t70586->push(Value(ef_37782)); const Value t70586r = call(at19_37764, undefined, t70586->a, uint32_t(t70586->n)); keep(t70586); t70586r; }), ({ Arr* t70587 = array(2); spread(t70587, b_37846); t70587->push(Value(ef_37782)); const Value t70587r = call(at19_37764, undefined, t70587->a, uint32_t(t70587->n)); keep(t70587); t70587r; }), ({ Arr* t70588 = array(2); spread(t70588, b_37846); t70588->push(Value(0.02)); const Value t70588r = call(at19_37764, undefined, t70588->a, uint32_t(t70588->n)); keep(t70588); t70588r; }), ({ Arr* t70589 = array(2); spread(t70589, a2_37845); t70589->push(Value(0.02)); const Value t70589r = call(at19_37764, undefined, t70589->a, uint32_t(t70589->n)); keep(t70589); t70589r; }), ({ const Value t70590[] = {c2_37849, Value((0.55 + (0.1 * double(((i_37836 < 2.0) || (i_37836 > (N8_37780 - 3.0)))))))}; call(G.dim8_4340, undefined, t70590, uint32_t(2)); }), Value(3.0)}; invoke(t70584, NM(1749), SITE(43602), t70585, uint32_t(6)); }); });
}
} }
}
} }
if (truthy(get(B14_37758, NM(221), SITE(43603)))) {
{
double g_37850 = 0.55; double y_37851 = 5.7;
(void)({ Value t70598 = ({ const Value t70591[] = {Value((am_37775 - (g_37850 * 0.8))), Value((y_37851 - 0.12)), Value((ef_37782 - 0.08))}; call(at19_37764, undefined, t70591, uint32_t(3)); }); Value t70599 = ({ const Value t70592[] = {Value((am_37775 + (g_37850 * 0.8))), Value((y_37851 - 0.12)), Value((ef_37782 - 0.08))}; call(at19_37764, undefined, t70592, uint32_t(3)); }); Value t70600 = ({ const Value t70593[] = {Value((am_37775 + (g_37850 * 1.2))), add(add(Value(y_37851), get(B14_37758, NM(1829), SITE(43604))), Value(0.3)), Value((ef_37782 - 0.08))}; call(at19_37764, undefined, t70593, uint32_t(3)); }); Value t70601 = ({ const Value t70594[] = {Value((am_37775 - (g_37850 * 1.2))), add(add(Value(y_37851), get(B14_37758, NM(1829), SITE(43605))), Value(0.3)), Value((ef_37782 - 0.08))}; call(at19_37764, undefined, t70594, uint32_t(3)); }); f4373(t70598, t70599, t70600, t70601, ({ const Value t70595[] = {({ const Value t70596 = sc_37751; ({ const Value t70597[] = {get(B14_37758, NM(48), SITE(43606))}; invoke(t70596, NM(219), SITE(43607), t70597, uint32_t(1)); }); }), Value(1.06)}; call(G.dim8_4340, undefined, t70595, uint32_t(2)); }), L5_37752); });
}
}
if (truthy(get(B14_37758, NM(136), SITE(43608)))) {
{
double y_37852 = 6.55; double g_37853 = Jmin(1.7, (half6_37774 * 0.4));
(void)({ Value t70606 = ({ const Value t70602[] = {Value((am_37775 - g_37853)), Value(y_37852), Value((-0.5))}; call(at19_37764, undefined, t70602, uint32_t(3)); }); Value t70607 = ({ const Value t70603[] = {Value((am_37775 + g_37853)), Value(y_37852), Value((-0.5))}; call(at19_37764, undefined, t70603, uint32_t(3)); }); Value t70608 = ({ const Value t70604[] = {Value((am_37775 + g_37853)), Value((y_37852 + 0.85)), Value((-0.5))}; call(at19_37764, undefined, t70604, uint32_t(3)); }); Value t70609 = ({ const Value t70605[] = {Value((am_37775 - g_37853)), Value((y_37852 + 0.85)), Value((-0.5))}; call(at19_37764, undefined, t70605, uint32_t(3)); }); f4373(t70606, t70607, t70608, t70609, listed({Value(74.0), Value(78.0), Value(80.0)}), L5_37752); });
(void)({ Value t70614 = ({ const Value t70610[] = {Value(((am_37775 - g_37853) + 0.1)), Value((y_37852 + 0.1)), Value((-0.52))}; call(at19_37764, undefined, t70610, uint32_t(3)); }); Value t70615 = ({ const Value t70611[] = {Value(((am_37775 + g_37853) - 0.1)), Value((y_37852 + 0.1)), Value((-0.52))}; call(at19_37764, undefined, t70611, uint32_t(3)); }); Value t70616 = ({ const Value t70612[] = {Value(((am_37775 + g_37853) - 0.1)), Value((y_37852 + 0.75)), Value((-0.52))}; call(at19_37764, undefined, t70612, uint32_t(3)); }); Value t70617 = ({ const Value t70613[] = {Value(((am_37775 - g_37853) + 0.1)), Value((y_37852 + 0.75)), Value((-0.52))}; call(at19_37764, undefined, t70613, uint32_t(3)); }); f4373(t70614, t70615, t70616, t70617, listed({Value(58.0), Value(62.0), Value(66.0)}), L5_37752); });
}
}
Value cap5_37783 = ({ const Value t70618 = sc_37751; ({ const Value t70619[] = {get(B14_37758, NM(440), SITE(43609))}; invoke(t70618, NM(219), SITE(43610), t70619, uint32_t(1)); }); });
if (truthy(get(B14_37758, NM(869), SITE(43611)))) {
{
double h4_37861 = Jmin((wide4_37772 * 0.3), 5.0);
(void)f4379((l_37769 - 0.15), Value((mid6_37771 - h4_37861)), top3_37778, 0.34, cap5_37783, MISSING, MISSING, at19_37764, sc_37751, L5_37752);
(void)f4379((mid6_37771 + h4_37861), add(r4_37770, Value(0.15)), top3_37778, 0.34, cap5_37783, MISSING, MISSING, at19_37764, sc_37751, L5_37752);
(void)f4379(((mid6_37771 - h4_37861) - 0.15), Value(((mid6_37771 + h4_37861) + 0.15)), (top3_37778 + 0.7), 0.34, cap5_37783, MISSING, MISSING, at19_37764, sc_37751, L5_37752);
}
} else {
(void)f4379((l_37769 - 0.15), add(r4_37770, Value(0.15)), top3_37778, 0.36, cap5_37783, MISSING, MISSING, at19_37764, sc_37751, L5_37752);
}
(void)({ Value t70625 = ({ const Value t70620[] = {Value(l_37769), Value((top3_37778 - 0.32)), Value((-0.47))}; call(at19_37764, undefined, t70620, uint32_t(3)); }); Value t70626 = ({ const Value t70621[] = {r4_37770, Value((top3_37778 - 0.32)), Value((-0.47))}; call(at19_37764, undefined, t70621, uint32_t(3)); }); Value t70627 = ({ const Value t70622[] = {r4_37770, Value(top3_37778), Value((-0.47))}; call(at19_37764, undefined, t70622, uint32_t(3)); }); Value t70628 = ({ const Value t70623[] = {Value(l_37769), Value(top3_37778), Value((-0.47))}; call(at19_37764, undefined, t70623, uint32_t(3)); }); f4373(t70625, t70626, t70627, t70628, ({ const Value t70624[] = {wall6_37763, Value(0.72)}; call(G.dim8_4340, undefined, t70624, uint32_t(2)); }), L5_37752); });
for (Walk t70629(listed({listed({Value(l_37769), Value(0.8)}), listed({r4_37770, Value(0.72)})})); t70629.next();) { const Value t70630 = listOf(t70629.now()); Value x_37862 = element(t70630, 0.0); Value k_37863 = element(t70630, 1.0);
(void)({ Value t70636 = ({ const Value t70631[] = {x_37862, Value((-1.2)), Value(0.6)}; call(at19_37764, undefined, t70631, uint32_t(3)); }); Value t70637 = ({ const Value t70632[] = {x_37862, Value((-1.2))}; call(at19_37764, undefined, t70632, uint32_t(2)); }); Value t70638 = ({ const Value t70633[] = {x_37862, Value(top3_37778)}; call(at19_37764, undefined, t70633, uint32_t(2)); }); Value t70639 = ({ const Value t70634[] = {x_37862, Value(top3_37778), Value(0.6)}; call(at19_37764, undefined, t70634, uint32_t(3)); }); f4373(t70636, t70637, t70638, t70639, ({ const Value t70635[] = {wall6_37763, k_37863}; call(G.dim8_4340, undefined, t70635, uint32_t(2)); }), L5_37752); });
}
Value E2_37785 = listed({Value((-0.4)), Value((-2.0)), Value((-4.0)), Value((-6.0)), Value((-8.0)), Value((-10.0)), Value((-13.0)), Value((-16.0)), Value((-G.RUN3_4334))});
for (Walk t70640(listed({Value((-1.0)), Value(1.0)})); t70640.next();) { Value side8_37864 = t70640.now();
{
double shade10_37867 = (less(side8_37864, Value(0.0), 0) ? 0.9 : 0.8);
{ double i_37878 = 0.0;
for (; ({ double t70642 = (i_37878 + 1.0); less(Value(t70642), lengthOf(E2_37785, SITE(43612)), 0); }); (i_37878 = (i_37878 + 1.0))) {
{
Value a2_37879 = f4380(element(E2_37785, i_37878), side8_37864, w_37757, C7_37759, sc_37751, m3_37755, dir_37756, out10_37753); Value b_37880 = f4380(element(E2_37785, (i_37878 + 1.0)), side8_37864, w_37757, C7_37759, sc_37751, m3_37755, dir_37756, out10_37753); double H7_37881 = ({ Value t70643 = get(a2_37879, NM(140), SITE(43613)); Jmax(num(t70643), num(get(b_37880, NM(140), SITE(43614)))); }); double n3_37882 = (less(get(B14_37758, NM(1104), SITE(43615)), Value(2.0), 1) ? 1.0 : 2.0);
{ double k_37883 = 0.0;
for (; (k_37883 < n3_37882); (k_37883 = (k_37883 + 1.0))) {
{
double u_37884 = (k_37883 / n3_37882); double v_37885 = ((k_37883 + 1.0) / n3_37882);
Value y_37887 = Value((-0.6)); double j_37888 = 0.0;
while (less(y_37887, Value(H7_37881), 0)) {
{
Value y12_37894 = (less(y_37887, Value(0.0), 0) ? Value(0.0) : ({ Value t70645 = y_37887; add(t70645, get(B14_37758, NM(1830), SITE(43616))); })); Value ha_37895 = ({ const Value t70646[] = {get(a2_37879, NM(140), SITE(43617)), get(b_37880, NM(140), SITE(43618)), Value(u_37884)}; call(G.mix3_265, undefined, t70646, uint32_t(3)); }); Value hb_37896 = ({ const Value t70647[] = {get(a2_37879, NM(140), SITE(43619)), get(b_37880, NM(140), SITE(43620)), Value(v_37885)}; call(G.mix3_265, undefined, t70647, uint32_t(3)); });
if (less(y_37887, Value(Jmax(num(ha_37895), num(hb_37896))), 0)) {
(void)({ Value t70653 = f4384(u_37884, y_37887, ha_37895, a2_37879, b_37880, side8_37864, out10_37753); Value t70654 = f4384(v_37885, y_37887, hb_37896, a2_37879, b_37880, side8_37864, out10_37753); Value t70655 = f4384(v_37885, y12_37894, hb_37896, a2_37879, b_37880, side8_37864, out10_37753); Value t70656 = f4384(u_37884, y12_37894, ha_37895, a2_37879, b_37880, side8_37864, out10_37753); f4373(t70653, t70654, t70655, t70656, ({ const Value t70648[] = {({ double t70651 = (120.0 + j_37888); double t70652 = ({ double t70650 = ({ double t70649 = (i_37878 * 2.0); (t70649 + k_37883); }); (t70650 + (less(side8_37864, Value(0.0), 1) ? 50.0 : 0.0)); }); f4372(wall6_37763, Value(t70651), t70652, Jmax(0.0, num(y_37887)), B14_37758, sd_37762); }), Value(shade10_37867)}; call(G.dim8_4340, undefined, t70648, uint32_t(2)); }), L5_37752); });
}
(void)(y_37887 = y12_37894);
(j_37888 = (j_37888 + 1.0));
}
}
}
} }
(void)({ Value t70658 = f4381(a2_37879, get(a2_37879, NM(140), SITE(43621)), (-0.1), side8_37864, out10_37753); Value t70659 = f4381(b_37880, get(b_37880, NM(140), SITE(43622)), (-0.1), side8_37864, out10_37753); Value t70660 = f4381(b_37880, add(get(b_37880, NM(140), SITE(43623)), Value(0.2)), (-0.1), side8_37864, out10_37753); Value t70661 = f4381(a2_37879, add(get(a2_37879, NM(140), SITE(43624)), Value(0.2)), (-0.1), side8_37864, out10_37753); f4373(t70658, t70659, t70660, t70661, ({ const Value t70657[] = {cap5_37783, Value((shade10_37867 + 0.06))}; call(G.dim8_4340, undefined, t70657, uint32_t(2)); }), L5_37752); });
(void)({ Value t70665 = f4381(a2_37879, add(get(a2_37879, NM(140), SITE(43625)), Value(0.2)), (-0.1), side8_37864, out10_37753); Value t70666 = f4381(b_37880, add(get(b_37880, NM(140), SITE(43626)), Value(0.2)), (-0.1), side8_37864, out10_37753); Value t70667 = f4381(b_37880, add(get(b_37880, NM(140), SITE(43627)), Value(0.2)), 0.5, side8_37864, out10_37753); Value t70668 = f4381(a2_37879, add(get(a2_37879, NM(140), SITE(43628)), Value(0.2)), 0.5, side8_37864, out10_37753); f4373(t70665, t70666, t70667, t70668, ({ const Value t70662 = sc_37751; ({ const Value t70663[] = {({ const Value t70664[] = {cap5_37783, Value(1.04)}; call(G.dim8_4340, undefined, t70664, uint32_t(2)); })}; invoke(t70662, NM(584), SITE(43629), t70663, uint32_t(1)); }); }), L5_37752); });
(void)({ Value t70670 = f4381(a2_37879, add(get(a2_37879, NM(140), SITE(43630)), Value(0.2)), 0.5, side8_37864, out10_37753); Value t70671 = f4381(b_37880, add(get(b_37880, NM(140), SITE(43631)), Value(0.2)), 0.5, side8_37864, out10_37753); Value t70672 = f4381(b_37880, Value((num(get(b_37880, NM(140), SITE(43632))) - 0.8)), 0.5, side8_37864, out10_37753); Value t70673 = f4381(a2_37879, Value((num(get(a2_37879, NM(140), SITE(43633))) - 0.8)), 0.5, side8_37864, out10_37753); f4373(t70670, t70671, t70672, t70673, ({ const Value t70669[] = {wall6_37763, Value(0.7)}; call(G.dim8_4340, undefined, t70669, uint32_t(2)); }), L5_37752); });
}
} }
Value z_37868 = f4380(Value((-G.RUN3_4334)), side8_37864, w_37757, C7_37759, sc_37751, m3_37755, dir_37756, out10_37753);
(void)({ Value t70675 = f4381(z_37868, Value((-0.6)), (-0.1), side8_37864, out10_37753); Value t70676 = f4381(z_37868, Value((-0.6)), 0.5, side8_37864, out10_37753); Value t70677 = f4381(z_37868, add(get(z_37868, NM(140), SITE(43634)), Value(0.2)), 0.5, side8_37864, out10_37753); Value t70678 = f4381(z_37868, add(get(z_37868, NM(140), SITE(43635)), Value(0.2)), (-0.1), side8_37864, out10_37753); f4373(t70675, t70676, t70677, t70678, ({ const Value t70674[] = {wall6_37763, Value(0.95)}; call(G.dim8_4340, undefined, t70674, uint32_t(2)); }), L5_37752); });
}
}
(void)({ G.clamp4_264; undefined; });
(void)({ G.mixc8_4341; undefined; });
(void)({ G.nearOf_298; undefined; });
(void)({ G.farOf_299; undefined; });
return undefined;
}
// P15 135135
Value f4534(Value q2_39074, double x_39075, Value y_39076, Value at19_39058, Value p_39057) { 
return ({ const Value t72484[] = {q2_39074, Value(x_39075), add(get(p_39057, NM(542), SITE(44413)), y_39076)}; call(at19_39058, undefined, t72484, uint32_t(3)); });
}
// function 137600
Value w4609(const Call& c) { (void)c;     Value a2_39641 = c[0]; Value b_39642 = c[1]; 
return Value((num(a2_39641) - num(b_39642)));
}
// function 137600
Value w4611(const Call& c) { (void)c;     Value q2_39645 = c[0]; 
return get(q2_39645, NM(321), SITE(45576));
}
// z 137758
Value f4657(Value q2_39874, Value b_39865) { 
return listed({element(q2_39874, 0.0), element(q2_39874, 1.0), ({ const Value t74201[] = {element(q2_39874, 1.0)}; call(b_39865, undefined, t74201, uint32_t(1)); })});
}
Value w4657(const Call& c) { (void)c; const Value b_39865 = c.fn->held_()[0]; return Value(f4657(c[0], b_39865)); }
// function 137959
Value w4704(const Call& c) { (void)c;   const Value p_40094 = c.fn->held_()[0];  const Value t74486 = listOf(c[0]); Value q2_40095 = element(t74486, 0.0); Value close3_40096 = element(t74486, 2.0); 
return ({ const Value t74488 = ({ const Value t74487 = close3_40096; !truthy(t74487) ? t74487 : get(q2_40095, NM(1328), SITE(46127)); }); !truthy(t74488) ? t74488 : Value((f4699(p_40094, q2_40095) < 0.7)); });
}
// up6 138334
Value f4747(Value s2_40410, Value lots_40381, Value drawn2_40373, Value ground8_40372, Value off3_40371, Value sg_40375, Value M7_40376, Value cols3_40377, Value sc_40367, Value out10_40369) { 
Value u_40411 = s2_40410;
while (truthy(get(u_40411, NM(176), SITE(46453)))) {
(void)(u_40411 = get(u_40411, NM(176), SITE(46454)));
}
return f4745(Value((num(({ Value t74895 = get(u_40411, NM(321), SITE(46455)); add(t74895, get(u_40411, NM(322), SITE(46456))); })) / 2.0)), lots_40381, drawn2_40373, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369);
}
// col 139553
Value f4847(Value X_40994, Value cache2_40881, Value sc_40874, Value S03_40878, Value out10_40876) { 
Value p_40995 = ({ const Value t76275 = cache2_40881; ({ const Value t76276[] = {X_40994}; invoke(t76275, NM(75), SITE(47350), t76276, uint32_t(1)); }); });
if (!truthy(p_40995)) {
(void)({ const Value t76277 = cache2_40881; ({ const Value t76278[] = {X_40994, (p_40995 = ({ const Value t76279 = sc_40874; ({ const Value t76280[] = {add(S03_40878, X_40994), out10_40876}; invoke(t76279, NM(178), SITE(47351), t76280, uint32_t(2)); }); }))}; invoke(t76277, NM(76), SITE(47352), t76278, uint32_t(2)); }); });
}
return p_40995;
}
// function 139967
Value w4880(const Call& c) { Globals& G = *now_; (void)c;   const double o0_41253 = num(c.fn->held_()[0]); const Value i_41260 = c.fn->held_()[1]; const Value A3_41247 = c.fn->held_()[2]; const Value m3_41249 = c.fn->held_()[3]; const Value e_41252 = c.fn->held_()[4];  const Value t76601 = listOf(c[0]); Value u_41263 = element(t76601, 0.0); Value v_41264 = element(t76601, 1.0); 
return ({ Value t76605 = ({ Value t76603 = ({ Value t76602 = get(G.TOWER3_4398, NM(477), SITE(47601)); add(t76602, get(G.TOWER3_4398, NM(220), SITE(47602))); }); add(t76603, Value((num(u_41263) * num(get(G.TOWER3_4398, NM(61), SITE(47603)))))); }); double t76606 = ((o0_41253 + 0.09) + (0.02 * num(i_41260))); f4877(t76605, t76606, ({ Value t76604 = get(G.TOWER3_4398, NM(8), SITE(47604)); add(t76604, Value((num(v_41264) * num(get(G.TOWER3_4398, NM(61), SITE(47605)))))); }), A3_41247, m3_41249, e_41252); });
}
// low9 140491
double f4945(Value X_41733, Value hh_41725, double H7_41709, Value a0_41721, Value b0_41722) { 
return ((f4942(X_41733, H7_41709, a0_41721, b0_41722) < 5.2) ? (-5.0) : (f4942(X_41733, H7_41709, a0_41721, b0_41722) - 1.6));
}
Value w4945(const Call& c) { (void)c; const Value hh_41725 = c.fn->held_()[0]; const double H7_41709 = num(c.fn->held_()[1]); const Value a0_41721 = c.fn->held_()[2]; const Value b0_41722 = c.fn->held_()[3]; return Value(f4945(c[0], hh_41725, H7_41709, a0_41721, b0_41722)); }
// put_ 144334
Value f5098(double X_42598, double Y_42599, double a3_42600, double b_42601, double wN_42581, Value D11_42587) { Globals& G = *now_; 
double q2_42602 = (((Y_42599 * wN_42581) + X_42598) * 4.0);
(void)({ const Value t79233 = ({ const Value t79232[] = {Value((128.0 + (a3_42600 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79232, uint32_t(3)); }); put(D11_42587, Value(q2_42602), t79233); t79233; });
(void)({ const Value t79235 = ({ const Value t79234[] = {Value((128.0 + (b_42601 * 159.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t79234, uint32_t(3)); }); put(D11_42587, Value((q2_42602 + 1.0)), t79235); t79235; });
return undefined;
}
// function 144445
Value w5117(const Call& c) { (void)c;   const Value u_42752 = c.fn->held_()[0];  Value v_42753 = c[0]; 
return Value((std::fabs((num(v_42753) - num(u_42752))) > 0.003));
}
// function 144485
Value w5125(const Call& c) { (void)c;   const double g_42790 = num(c.fn->held_()[0]);  Value t_42791 = c[0]; 
return Value(((-num(t_42791)) / g_42790));
}
// wide 144630
Value w5171(const Call& c) { (void)c;   const Value X__42724 = c.fn->held_()[0]; const Value skin4_42725 = c.fn->held_()[1]; const Value W9_42698 = c.fn->held_()[2]; const Value E2_42441 = c.fn->held_()[3]; const Value len3_42456 = c.fn->held_()[4];  Value y_42935 = c[0]; 
return f5143(y_42935, ({ const Value t79588 = skin4_42725; ({ const Value t79589[] = {y_42935}; invoke(t79588, NM(148), SITE(49380), t79589, uint32_t(1)); }); }), W9_42698, E2_42441, len3_42456);
}
// function 144777
Value w5203(const Call& c) { (void)c;     Value q2_43171 = c[0]; 
return Value((num(element(q2_43171, 1.0)) * 2.0));
}
// nt 144902
Value f5221(Value t2_43333, Value i_43334, Value s2_43325, double N8_43310) { Globals& G = *now_; 
return ({ const Value t79735[] = {listed({Value((num(s2_43325) * std::cos((((num(t2_43333) / N8_43310) * 2.0) * M_PI)))), Value(std::sin((((num(t2_43333) / N8_43310) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_43334)})}; call(G.norm2_4753, undefined, t79735, uint32_t(1)); });
}
// function 144927
Value w5227(const Call& c) { (void)c;   const Value h5_43383 = c.fn->held_()[0];  Value q2_43385 = c[0]; 
return Value(equal(element(q2_43385, 0.0), h5_43383));
}
// function 145007
Value w5254(const Call& c) { (void)c;   const double dir_43487 = num(c.fn->held_()[0]); const Value V5_42497 = c.fn->held_()[1]; const Value len3_42456 = c.fn->held_()[2]; const Value E2_42441 = c.fn->held_()[3];  Value q2_43488 = c[0]; 
double x02_43489 = (num(({ Value t79847 = element(get(q2_43488, NM(476), SITE(49466)), 0.0); add(t79847, element(get(q2_43488, NM(476), SITE(49467)), 2.0)); })) / 200.0); const Value t79850 = listOf(({ double t79849 = (num(({ Value t79848 = element(get(q2_43488, NM(476), SITE(49468)), 1.0); add(t79848, element(get(q2_43488, NM(476), SITE(49469)), 3.0)); })) / 200.0); f5252(x02_43489, t79849, dir_43487, get(q2_43488, NM(83), SITE(49470)), V5_42497, len3_42456, E2_42441); })); Value x_43490 = element(t79850, 0.0); Value y_43491 = element(t79850, 1.0); Value z_43492 = element(t79850, 2.0);
return made(SHAPE(775), {get(q2_43488, NM(83), SITE(49471)), ((x02_43489 < 0.0) ? Value((-num(x_43490))) : x_43490), y_43491, Value((({ double t79853 = ({ Value t79851 = element(get(q2_43488, NM(476), SITE(49472)), 2.0); (num(t79851) - num(element(get(q2_43488, NM(476), SITE(49473)), 0.0))); }); Jmax(t79853, ({ Value t79852 = element(get(q2_43488, NM(476), SITE(49474)), 3.0); (num(t79852) - num(element(get(q2_43488, NM(476), SITE(49475)), 1.0))); })); }) / 200.0)), z_43492});
}
// h4 146187
Value f5295(double e_43666, Value w_43647, Value side8_43664, Box* i_43660) { Globals& G = *now_; 
return ({ const Value t80101[] = {get(w_43647, NM(492), SITE(49640)), Value(((7900.0 + e_43666) + (less(side8_43664, Value(0.0), 1) ? 40.0 : 0.0))), i_43660->v}; call(G.hash_268, undefined, t80101, uint32_t(3)); });
}
// rainy 148369
Value f5329(Value x_44010, Value R6_44011, Value B14_44012, Value G22_44013) { Globals& G = *now_; 
(void)({ const Value t80818 = ({ const Value t80815[] = {({ const Value t80816 = (truthy(get(B14_44012, NM(664), SITE(50178))) ? listed({Value(120.0), Value(118.0), Value(110.0)}) : get(B14_44012, NM(579), SITE(50177))); ({ const Value t80817[] = {Value(function(w5330, "", 1, {}, 2))}; invoke(t80816, NM(16), SITE(50179), t80817, uint32_t(1)); }); }), Value((0.55 * num(get(R6_44011, NM(1268), SITE(50180)))))}; call(G.css6_4933, undefined, t80815, uint32_t(2)); }); set(x_44010, NM(27), t80818, SITE(50181)); t80818; });
(void)({ const Value t80819 = x_44010; ({ const Value t80820[] = {Value(({ Value t80821 = get(G22_44013, NM(7), SITE(50182)); (num(t80821) - num(get(G22_44013, NM(4), SITE(50183)))); })), Value(({ Value t80822 = get(G22_44013, NM(8), SITE(50184)); (num(t80822) - num(get(G22_44013, NM(4), SITE(50185)))); })), Value((num(get(G22_44013, NM(4), SITE(50186))) * 2.0)), Value((num(get(G22_44013, NM(4), SITE(50187))) * 2.0))}; invoke(t80819, NM(46), SITE(50188), t80820, uint32_t(4)); }); });
Value c2_44014 = f5326(R6_44011, B14_44012);
(void)({ const Value t80823 = x_44010; invoke(t80823, NM(35), SITE(50189), nullptr, uint32_t(0)); });
(void)({ const Value t80824 = x_44010; ({ const Value t80825[] = {get(G22_44013, NM(7), SITE(50190)), get(G22_44013, NM(8), SITE(50191))}; invoke(t80824, NM(187), SITE(50192), t80825, uint32_t(2)); }); });
(void)({ const Value t80826 = x_44010; ({ const Value t80827[] = {Value((less(get(G22_44013, NM(271), SITE(50193)), Value(0.0), 0) ? (-1.0) : 1.0)), Value((-1.0))}; invoke(t80826, NM(188), SITE(50194), t80827, uint32_t(2)); }); });
(void)({ const Value t80828 = x_44010; ({ const Value t80829[] = {c2_44014, Value(((-G.DW_4937) / 2.0)), Value(((-G.DH_4938) / 2.0)), Value(G.DW_4937), Value(G.DH_4938)}; invoke(t80828, NM(47), SITE(50195), t80829, uint32_t(5)); }); });
(void)({ const Value t80830 = x_44010; invoke(t80830, NM(40), SITE(50196), nullptr, uint32_t(0)); });
return undefined;
}
// y 151792
double f5359(double u_44350, double bow4_44343) { 
return ((-bow4_44343) * (1.0 - ((4.0 * u_44350) * u_44350)));
}
// function 155598
Value w5395(const Call& c) { (void)c;     const Value t82039 = listOf(c[0]); Value head6_44549 = element(t82039, 0.0); Value cars7_44550 = element(t82039, 1.0); 
return made(SHAPE(794), {head6_44549, cars7_44550});
}
// untilStop 156276
Value f5422(Value ghost2_44685, Value finish2_44686, Value end2_44687) { 
Value n3_44688 = ({ const Value t82317 = ghost2_44685; ({ const Value t82318[] = {Value(function(w5423, "", 1, {finish2_44686}, 2))}; invoke(t82317, NM(711), SITE(51151), t82318, uint32_t(1)); }); });
if (less(n3_44688, Value(0.0), 0)) {
(void)(n3_44688 = Value((num(lengthOf(ghost2_44685, SITE(51152))) - 1.0)));
}
Value pos_44689 = ({ const Value t82319 = ghost2_44685; ({ const Value t82320[] = {Value(0.0), add(n3_44688, Value(1.0))}; invoke(t82319, NM(74), SITE(51153), t82320, uint32_t(2)); }); });
Value p_44690 = element(pos_44689, n3_44688); double v_44691 = (({ Value t82321 = element(pos_44689, n3_44688); (num(t82321) - num(element(pos_44689, Jmax(0.0, (num(n3_44688) - 1.0))))); }) * 10.0);
double dec_44692 = Jmax(6.9, ({ double t82324 = ({ double t82322 = v_44691; (t82322 * v_44691); }); (t82324 / (2.0 * Jmax(5.0, ({ double t82323 = (num(end2_44687) - 12.0); (t82323 - num(p_44690)); })))); }));
while (((v_44691 > 0.0) && less(lengthOf(pos_44689, SITE(51154)), Value(2400.0), 0))) {
{
(void)(v_44691 = Jmax(0.0, (v_44691 - (dec_44692 * 0.1))));
(void)(p_44690 = ({ Value t82325 = p_44690; add(t82325, Value((v_44691 * 0.1))); }));
(void)({ const Value t82326 = pos_44689; ({ const Value t82327[] = {p_44690}; invoke(t82326, NM(2), SITE(51155), t82327, uint32_t(1)); }); });
}
}
return pos_44689;
}
// function 157372
Value w5445(const Call& c) { (void)c;     Value a2_44927 = c[0]; Value b_44928 = c[1]; 
return Value(({ double t82710 = std::fabs((({ Value t82708 = get(a2_44927, NM(2010), SITE(51476)); (num(t82708) / num(get(f5440(get(a2_44927, NM(495), SITE(51477))), NM(2010), SITE(51478)))); }) - 1.0)); (t82710 - std::fabs((({ Value t82709 = get(b_44928, NM(2010), SITE(51479)); (num(t82709) / num(get(f5440(get(b_44928, NM(495), SITE(51480))), NM(2010), SITE(51481)))); }) - 1.0))); }));
}
// function 170611
Value w5542(const Call& c) { (void)c;   Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45555 = c[0]; 
return Value(!equal(get(element(FAULTS2_45462->v, get(x_45555, NM(116), SITE(52407))), NM(1945), SITE(52408)), TX(178)));
}
// hands2 170601
Value f5607(Value x_45741) { 
return ({ Arr* t84281 = array(3); t84281->push(TX(3154)); t84281->push(TX(3158)); spread(t84281, (truthy(({ const Value t84282 = listed({TX(178), TX(3182)}); ({ const Value t84283[] = {get(x_45741, NM(1945), SITE(53013))}; invoke(t84282, NM(443), SITE(53014), t84283, uint32_t(1)); }); })) ? listed({TX(3159)}) : Value(array()))); Value{t84281}; });
}
// keepOld 170603
Value f5609(Value c2_45743, Box* bodily_45520, Box* OWNED2_45519, Box* FAULTS2_45462) { 
(void)({ const Value t84286 = made(SHAPE(861), {made(SHAPE(862), {get(get(c2_45743, NM(798), SITE(53017)), NM(2054), SITE(53018))}), get(c2_45743, NM(2089), SITE(53019)), ({ const Value t84284 = get(c2_45743, NM(2132), SITE(53020)); ({ const Value t84285[] = {Value(function(w5610, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45520), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0)}, 2))}; invoke(t84284, NM(70), SITE(53021), t84285, uint32_t(1)); }); })}); set(c2_45743, NM(456), t84286, SITE(53022)); t84286; });
for (Walk t84287(OWNED2_45519->v); t84287.next();) { Value f3_45745 = t84287.now();
if (({ Value t84288 = element(c2_45743, f3_45745); !equal(t84288, ({ 0.0; undefined; })); })) {
(void)({ Value t84291 = get(c2_45743, NM(456), SITE(53024)); ({ const Value t84290 = ({ const Value t84289[] = {element(c2_45743, f3_45745)}; call(global(NM(2188), SITE(53023)), undefined, t84289, uint32_t(1)); }); put(t84291, f3_45745, t84290); t84290; }); });
}
}
return undefined;
}
// willing 170880
Value f5646(Value s2_45840, Box* own9_45473, Box* stamp3_45472) { Globals& G = *now_; 
Value d_45841 = get(get(s2_45840, NM(2143), SITE(53275)), NM(2146), SITE(53276)); Value c2_45842 = ({ const Value t84603 = d_45841; !truthy(t84603) ? t84603 : ({ const Value t84602[] = {s2_45840, get(d_45841, NM(80), SITE(53277))}; call(own9_45473->v, undefined, t84602, uint32_t(2)); }); });
return ({ const Value t84614 = ({ const Value t84609 = ({ const Value t84608 = ({ const Value t84607 = ({ const bool t84604 = !!truthy(c2_45842); !t84604 ? Value(t84604) : f5591(s2_45840, c2_45842, stamp3_45472); }); !truthy(t84607) ? t84607 : Value(({ Value t84606 = get(c2_45842, NM(495), SITE(53278)); equal(t84606, get(({ Value t84605 = G.DOOMED_131; element(t84605, get(d_45841, NM(152), SITE(53279))); }), NM(6), SITE(53280))); })); }); !truthy(t84608) ? t84608 : Value(!truthy(get(c2_45842, NM(456), SITE(53281)))); }); !truthy(t84609) ? t84609 : Value(!truthy(get(c2_45842, NM(2174), SITE(53282)))); }); !truthy(t84614) ? t84614 : Value(({ Value t84613 = ({ Value t84611; t84611 = ({ const Value t84612 = get(s2_45840, NM(2175), SITE(53283)); if (t84612.none()) goto L84610; get(t84612, NM(220), SITE(53284)); }); L84610: t84611; }); !equal(t84613, get(c2_45842, NM(80), SITE(53285))); })); });
}
// function 171032
Value w5656(const Call& c) { (void)c;     Value t2_45862 = c[0]; 
return get(t2_45862, NM(91), SITE(53335));
}
// function 172542
Value w5756(const Call& c) { (void)c;     Value d_46211 = c[0]; 
return ({ const Value t85461 = get(d_46211, NM(1431), SITE(54160)); truthy(t85461) ? t85461 : Value(0.3); });
}
// slow5 173084
Value f5809(Value part3_46421, double v_46422, Value c2_46386) { 
(void)({ const double t86194 = ({ double t86193 = Jmin(num(element(c2_46386, part3_46421)), 2.0); Jmax(t86193, (num(element(c2_46386, part3_46421)) - v_46422)); }); put(c2_46386, part3_46421, Value(t86194)); t86194; });
return undefined;
}
// nextRound 174593
Value f5885(Value s2_46675) { Globals& G = *now_; 
Value e_46676 = get(s2_46675, NM(2240), SITE(55535));
if (truthy(({ const Value t87047 = ({ const Value t87046 = get(e_46676, NM(15), SITE(55536)); !truthy(t87046) ? t87046 : Value(!equal(get(e_46676, NM(83), SITE(55537)), TX(3554))); }); !truthy(t87047) ? t87047 : Value(!equal(get(e_46676, NM(83), SITE(55538)), TX(767))); }))) {
{
(void)({ const Value t87048 = f5890(s2_46675, e_46676, (truthy(get(e_46676, NM(2340), SITE(55540))) ? get(e_46676, NM(2333), SITE(55539)) : TX(3154))); set(e_46676, NM(2334), t87048, SITE(55541)); t87048; });
if (truthy(get(e_46676, NM(2340), SITE(55542)))) {
{
Value k2_46678 = ({ const Value t87054 = ({ const Value t87052 = ({ const Value t87049[] = {s2_46675, ({ const Value t87050 = get(e_46676, NM(2334), SITE(55543)); ({ const Value t87051[] = {Value(function(w5886, "", 2, {}, 2))}; invoke(t87050, NM(16), SITE(55544), t87051, uint32_t(1)); }); })}; call(G.shuffle_5715, undefined, t87049, uint32_t(2)); }); ({ const Value t87053[] = {Value(function(w5887, "", 2, {e_46676}, 2))}; invoke(t87052, NM(78), SITE(55545), t87053, uint32_t(1)); }); }); ({ const Value t87055[] = {Value(function(w5888, "", 1, {e_46676}, 2))}; invoke(t87054, NM(70), SITE(55546), t87055, uint32_t(1)); }); }); Value at19_46679 = ({ const Value t87058 = ({ const Value t87056 = k2_46678; ({ const Value t87057[] = {Value(function(w5889, "", 1, {e_46676}, 2))}; invoke(t87056, NM(208), SITE(55547), t87057, uint32_t(1)); }); }); !t87058.none() ? t87058 : element(k2_46678, 0.0); });
(void)({ const Value t87059 = TX(3154); put(get(e_46676, NM(2334), SITE(55548)), at19_46679, t87059); t87059; });
(void)({ const bool t87060 = false; set(e_46676, NM(2340), Value(t87060), SITE(55549)); t87060; });
}
}
}
}
({ const Value t87061 = e_46676; const Value t87063 = get(t87061, NM(15), SITE(55550)); const double t87064 = (num(t87063) + 1.0); set(t87061, NM(15), Value(t87064), SITE(55551)); t87064; });
Value k_46677 = ({ const Value t87065 = get(e_46676, NM(2334), SITE(55552)); ({ const Value t87066[] = {TX(3154)}; invoke(t87065, NM(229), SITE(55553), t87066, uint32_t(1)); }); });
if (!equal(get(e_46676, NM(83), SITE(55554)), TX(3554))) {
(void)({ const Value t87069 = ({ const Value t87068 = ({ Value t87067 = get(e_46676, NM(2334), SITE(55555)); element(t87067, double(i32(num(k_46677)) ^ i32(1.0))); }); !t87068.none() ? t87068 : null; }); set(e_46676, NM(2333), t87069, SITE(55556)); t87069; });
}
(void)({ const Value t87070 = TX(3637); set(e_46676, NM(1912), t87070, SITE(55557)); t87070; });
(void)({ const Value t87071 = TX(2); set(e_46676, NM(1221), t87071, SITE(55558)); t87071; });
(void)({ const Value t87072 = null; set(e_46676, NM(2123), t87072, SITE(55559)); t87072; });
(void)({ const Value t87076 = ({ const Value t87075 = ({ const Value t87074 = ({ const Value t87073 = null; set(e_46676, NM(2059), t87073, SITE(55560)); t87073; }); set(e_46676, NM(2341), t87074, SITE(55561)); t87074; }); set(e_46676, NM(2342), t87075, SITE(55562)); t87075; }); set(e_46676, NM(2343), t87076, SITE(55563)); t87076; });
(void)({ const Value t87077 = (truthy(get(e_46676, NM(2333), SITE(55564))) ? f5893(s2_46675, e_46676, undefined) : null); set(e_46676, NM(2196), t87077, SITE(55565)); t87077; });
(void)({ const Value t87084 = (truthy(({ const Value t87083 = ({ const Value t87082[] = {get(e_46676, NM(2333), SITE(55571))}; call(G.isRival_5825, undefined, t87082, uint32_t(1)); }); !truthy(t87083) ? t87083 : Value(!truthy(get(e_46676, NM(2034), SITE(55572)))); })) ? ({ const Value t87078 = G.TALE_5976; ({ const Value t87079[] = {s2_46675, get(e_46676, NM(2333), SITE(55566)), TX(74), ({ Obj* t87080 = object(2); copyInto(t87080, ({ Value t87081 = get(s2_46675, NM(2166), SITE(55567)); element(t87081, get(e_46676, NM(2333), SITE(55568))); })); t87080->put(NM(1450), get(e_46676, NM(1450), SITE(55569))); Value{t87080}; })}; invoke(t87078, NM(69), SITE(55570), t87079, uint32_t(4)); }); }) : TX(2)); set(e_46676, NM(2260), t87084, SITE(55573)); t87084; });
(void)({ const Value t87085 = TX(2); set(e_46676, NM(2250), t87085, SITE(55574)); t87085; });
return undefined;
}
// without4 175351
Value f5950(Value s2_46947) { Globals& G = *now_; 
Value swap4_46948 = Value(function(w5951, "swap4", 1, {}, 2)); Value e_46949 = get(s2_46947, NM(2240), SITE(56902));
(void)({ const Value t88309 = get(s2_46947, NM(1508), SITE(56903)); ({ const Value t88310[] = {swap4_46948}; invoke(t88309, NM(21), SITE(56904), t88310, uint32_t(1)); }); });
(void)f5951(get(s2_46947, NM(2088), SITE(56905)));
(void)({ const Value t88313 = ({ const Value t88311 = get(s2_46947, NM(1310), SITE(56906)); ({ const Value t88312[] = {Value(function(w5952, "", 1, {}, 2))}; invoke(t88311, NM(70), SITE(56907), t88312, uint32_t(1)); }); }); set(s2_46947, NM(1310), t88313, SITE(56908)); t88313; });
(void)({ const Value t88317 = ({ const Value t88315 = ({ const Value t88314 = get(s2_46947, NM(2275), SITE(56909)); truthy(t88314) ? t88314 : Value(array()); }); ({ const Value t88316[] = {Value(function(w5953, "", 1, {}, 2))}; invoke(t88315, NM(70), SITE(56910), t88316, uint32_t(1)); }); }); set(s2_46947, NM(2275), t88317, SITE(56911)); t88317; });
(void)({ const Value t88321 = ({ const Value t88319 = ({ const Value t88318 = get(s2_46947, NM(695), SITE(56912)); truthy(t88318) ? t88318 : Value(array()); }); ({ const Value t88320[] = {Value(function(w5954, "", 1, {}, 2))}; invoke(t88319, NM(70), SITE(56913), t88320, uint32_t(1)); }); }); set(s2_46947, NM(695), t88321, SITE(56914)); t88321; });
if (!truthy(get(get(s2_46947, NM(2143), SITE(56915)), NM(659), SITE(56916)))) {
{
(void)({ const double t88322 = 1.0; set(get(s2_46947, NM(2143), SITE(56917)), NM(659), Value(t88322), SITE(56918)); t88322; });
for (Walk t88323(listed({TX(3931), TX(3932), TX(3024), TX(3933), TX(3504), TX(1320)})); t88323.next();) { Value k_46955 = t88323.now();
if (truthy(element(s2_46947, k_46955))) {
(void)({ const Value t88325 = ({ const Value t88324[] = {element(s2_46947, k_46955)}; call(G.renamed_5949, undefined, t88324, uint32_t(1)); }); put(s2_46947, k_46955, t88325); t88325; });
}
}
}
}
if (truthy(({ const Value t88332 = ({ const Value t88326 = e_46949; !truthy(t88326) ? t88326 : Value(equal(get(e_46949, NM(83), SITE(56919)), TX(767))); }); !truthy(t88332) ? t88332 : ({ const Value t88331 = ({ const Value t88327 = G.GONE2_5125; ({ const Value t88328[] = {get(e_46949, NM(1119), SITE(56920))}; invoke(t88327, NM(84), SITE(56921), t88328, uint32_t(1)); }); }); truthy(t88331) ? t88331 : ({ const Value t88329 = G.GONE2_5125; ({ const Value t88330[] = {get(e_46949, NM(2034), SITE(56922))}; invoke(t88329, NM(84), SITE(56923), t88330, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88333 = 5.0; set(e_46949, NM(1119), Value(t88333), SITE(56924)); t88333; });
(void)({ const double t88334 = 23.0; set(e_46949, NM(2034), Value(t88334), SITE(56925)); t88334; });
(void)({ const Value t88337 = ({ const Value t88335 = get(e_46949, NM(2334), SITE(56926)); ({ const Value t88336[] = {Value(function(w5955, "", 1, {}, 2))}; invoke(t88335, NM(16), SITE(56927), t88336, uint32_t(1)); }); }); set(e_46949, NM(2334), t88337, SITE(56928)); t88337; });
}
}
(void)({ const Value t88338 = G.TALE_5976; ({ const Value t88339[] = {s2_46947}; invoke(t88338, NM(1285), SITE(56929), t88339, uint32_t(1)); }); });
return f5535(s2_46947);
}
// function 175420
Value w5975(const Call& c) { (void)c;     Value r4_47005 = c[0]; 
return Value(!truthy(get(r4_47005, NM(442), SITE(57142))));
}
// function 176244
Value w6011(const Call& c) { (void)c;     Value __47103 = c[0]; Value k_47104 = c[1]; 
return k_47104;
}
// function 177475
Value w6117(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47504 = c.fn->held_()[0];  Value p2_47513 = c[0]; 
return ({ const Value t89720[] = {p2_47513, made(SHAPE(1005), {get(G22_47504, NM(497), SITE(57918)), Value(1.0)})}; call(G.gearbox_2426, undefined, t89720, uint32_t(2)); });
}
// function 177505
Value w6127(const Call& c) { Globals& G = *now_; (void)c;   const double X_47538 = num(c.fn->held_()[0]); const double fl_47542 = num(c.fn->held_()[1]); const Value t_47544 = c.fn->held_()[2]; const Value y_47548 = c.fn->held_()[3]; const Value f3_47545 = c.fn->held_()[4]; const Value HITS_47543 = c.fn->held_()[5];  Value p_47549 = c[0]; 
Value old3_47550 = ({ const Value t89776[] = {Value((X_47538 + 0.1)), Value(fl_47542), ({ const Value t89777[] = {t_47544, Value(1.15), Value(1.75)}; call(G.S24_6040, undefined, t89777, uint32_t(3)); })}; call(G.mix20_6037, undefined, t89776, uint32_t(3)); });
if (less(t_47544, Value(1.15), 0)) {
(void)({ const Value t89778 = p_47549; ({ const Value t89779[] = {old3_47550, y_47548, Value(function(w6128, "", 1, {}, 2)), Value((less(t_47544, Value(0.75), 1) ? ((-0.08) * num(f3_47545)) : ({ double t89784 = (0.03 * std::sin(((num(t_47544) - 0.16) * 60.0))); (t89784 * num(({ const Value t89780 = global(NM(14), SITE(57949)); ({ Arr* t89781 = array(1); spread(t89781, ({ const Value t89782 = HITS_47543; ({ const Value t89783[] = {Value(function(w6129, "", 1, {t_47544}, 2))}; invoke(t89782, NM(16), SITE(57950), t89783, uint32_t(1)); }); })); const Value t89781r = invoke(t89780, NM(130), SITE(57951), t89781->a, uint32_t(t89781->n)); keep(t89781); t89781r; }); }))); })))}; invoke(t89778, NM(664), SITE(57952), t89779, uint32_t(4)); }); });
} else {
(void)({ const Value t89785 = p_47549; ({ const Value t89786[] = {old3_47550, Value(0.02), Value(function(w6130, "", 1, {}, 2)), Value((-0.08))}; invoke(t89785, NM(664), SITE(57953), t89786, uint32_t(4)); }); });
}
if (less(t_47544, Value(1.7), 1)) {
(void)({ const Value t89787 = p_47549; ({ const Value t89788[] = {Value((X_47538 + 0.1)), y_47548, Value(function(w6131, "", 1, {}, 2))}; invoke(t89787, NM(664), SITE(57954), t89788, uint32_t(3)); }); });
}
return undefined;
}
// function 177954
Value w6171(const Call& c) { (void)c;     Value p3_47709 = c[0]; 
(void)({ const Value t90187 = p3_47709; ({ const Value t90188[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4354), Value(1.0), Value(0.008)}; invoke(t90187, NM(61), SITE(58157), t90188, uint32_t(7)); }); });
(void)({ const Value t90189 = p3_47709; ({ const Value t90190[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t90189, NM(61), SITE(58158), t90190, uint32_t(7)); }); });
(void)({ const Value t90191 = p3_47709; ({ const Value t90192[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4353)}; invoke(t90191, NM(61), SITE(58159), t90192, uint32_t(5)); }); });
return undefined;
}
// at19 179528
Value f6276(Value id_48097, Value P15_48047) { 
return element(get(P15_48047, NM(81), SITE(58793)), id_48097);
}
// view 180989
Value w6431(const Call& c) { (void)c;   const Value P15_48501 = c.fn->held_()[0];  Value t_48509 = c[0]; 
return listed({add(get(P15_48501, NM(186), SITE(59361)), Value(0.3)), Value(1.15), Value(1.3)});
}
// function 181154
Value w6496(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48696 = c[0]; 
(void)({ const Value t92735 = p2_48696; ({ const Value t92736[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4448), G.INK14_6192, Value(0.03)}; invoke(t92735, NM(61), SITE(59602), t92736, uint32_t(7)); }); });
(void)({ const Value t92737 = p2_48696; ({ const Value t92738[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1864)}; invoke(t92737, NM(61), SITE(59603), t92738, uint32_t(5)); }); });
return undefined;
}
// view 181344
Value w6532(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48833 = c.fn->held_()[0]; const double B14_48836 = num(c.fn->held_()[1]);  Value t_48852 = c[0]; 
return listed({({ Value t93004 = get(G22_48833, NM(186), SITE(59799)); add(t93004, Value((less(t_48852, Value(B14_48836), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93006 = ({ const Value t93005[] = {G22_48833}; call(G.close2_6240, undefined, t93005, uint32_t(1)); }); (num(t93006) * (less(t_48852, Value(B14_48836), 0) ? 1.0 : 0.88)); }))});
}
// at 181511
Value w6556(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48971 = c.fn->held_()[0]; const double fl_48976 = num(c.fn->held_()[1]); const Value hy2_48972 = c.fn->held_()[2]; const double R6_48973 = num(c.fn->held_()[3]); const Value c2_48966 = c.fn->held_()[4]; const Value mx_48974 = c.fn->held_()[5]; const Value pose4_48975 = c.fn->held_()[6]; const Value up6_48970 = c.fn->held_()[7]; const Value n3_48968 = c.fn->held_()[8]; const Value w_48969 = c.fn->held_()[9]; const Value G22_48967 = c.fn->held_()[10];  Value t_48977 = c[0]; 
double cal_48978 = ({ Value t93278 = ({ const Value t93276[] = {t_48977, Value(0.7), Value(1.25)}; call(G.S39_6251, undefined, t93276, uint32_t(3)); }); (num(t93278) * (1.0 - num(({ const Value t93277[] = {t_48977, Value(2.9), Value(3.3)}; call(G.S39_6251, undefined, t93277, uint32_t(3)); })))); }); Value old3_48979 = ({ const Value t93279[] = {t_48977, Value(1.4), Value(1.95)}; call(G.S39_6251, undefined, t93279, uint32_t(3)); }); Value put7_48980 = ({ const Value t93280[] = {t_48977, Value(2.1), Value(2.7)}; call(G.S39_6251, undefined, t93280, uint32_t(3)); }); Value ox_48981 = ({ const Value t93281[] = {hx7_48971, Value(fl_48976), old3_48979}; call(G.mix26_6247, undefined, t93281, uint32_t(3)); }); Value oy_48982 = ({ const Value t93282[] = {hy2_48972, Value((0.03 + R6_48973)), Value(Jpow(num(({ const Value t93283[] = {Value(((num(t_48977) - 1.4) / 0.53))}; call(G.clamp51_6248, undefined, t93283, uint32_t(1)); })), 2.0))}; call(G.mix26_6247, undefined, t93282, uint32_t(3)); }); Value m3_48983 = ({ Value t93284 = get(c2_48966, NM(425), SITE(59951)); Value t93285 = listed({listed({Value(0.0), mx_48974, pose4_48975, made(SHAPE(181), {TX(4241)})}), listed({Value(0.7), mx_48974, TX(4243)}), listed({Value(3.35), mx_48974, pose4_48975, made(SHAPE(181), {(equal(get(c2_48966, NM(425), SITE(59952)), TX(3160)) ? TX(3364) : TX(4241))})}), listed({Value(4.4), mx_48974, TX(4243)})}); f6104(t_48977, t93284, t93285, made(SHAPE(272), {Value((-1.0))})); });
if (truthy(({ const bool t93287 = less(t_48977, Value(0.7), 0); t93287 ? Value(t93287) : ({ const Value t93286[] = {t_48977, Value(3.35), Value(4.4)}; call(G.on9_6252, undefined, t93286, uint32_t(3)); }); }))) {
(void)({ Value t93290 = add(hx7_48971, Value(0.1)); f6105(m3_48983, t93290, ({ Value t93289 = add(hy2_48972, Value(0.1)); add(t93289, Value((0.04 * num(({ const Value t93288[] = {(equal(get(c2_48966, NM(425), SITE(59953)), TX(3160)) ? Value(Jmin(num(t_48977), 4.05)) : t_48977), Value((less(t_48977, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6028, undefined, t93288, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_48977, Value(1.3), 0)) {
(void)({ double t93291 = (num(hx7_48971) - 0.02); f6105(m3_48983, Value(t93291), add(add(hy2_48972, Value(0.12)), Value((cal_48978 * 0.1))), undefined); });
} else {
if (less(t_48977, Value(2.05), 0)) {
(void)({ double t93293 = ({ Value t93292 = add(ox_48981, Value((R6_48973 * 0.8))); Jmax(num(t93292), (num(mx_48974) - 0.72)); }); f6105(m3_48983, Value(t93293), Value(Jmax(num(oy_48982), 0.4)), made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_48977, Value(2.75), 0)) {
(void)({ Value t93296 = ({ const Value t93294[] = {Value((num(mx_48974) - 0.3)), add(hx7_48971, Value((R6_48973 * 0.8))), put7_48980}; call(G.mix26_6247, undefined, t93294, uint32_t(3)); }); Value t93297 = ({ const Value t93295[] = {Value(0.55), hy2_48972, put7_48980}; call(G.mix26_6247, undefined, t93295, uint32_t(3)); }); f6105(m3_48983, t93296, t93297, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93298 = add(hx7_48971, Value(R6_48973)); f6105(m3_48983, t93298, add(hy2_48972, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_48970, listed({n3_48968}), ({ Obj* t93299 = object(1); { const Name k_ = nameOf(n3_48968); t93299->put(k_, made(SHAPE(1120), {Value(cal_48978), Value(((less(t_48977, Value(1.4), 0) || less(t_48977, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_48977, Value(2.0), 1))})); } Value{t93299}; })}), up6_48970, up6_48970, listed({m3_48983}), Value(array()), listed({Value(function(w6557, "", 1, {t_48977, old3_48979, Value(fl_48976), Value(R6_48973), ox_48981, oy_48982, mx_48974, hx7_48971, put7_48980, hy2_48972, w_48969, G22_48967, n3_48968, c2_48966}, 2))})});
}
// weeks3 182535
Value f6647(Value room9_49293, Value q2_49294) { Globals& G = *now_; 
Value w_49295 = ({ const Value t93822 = get(q2_49294, NM(2121), SITE(60247)); truthy(t93822) ? t93822 : Value(1.0); }); Value s2_49296 = ({ const Value t93823 = get(q2_49294, NM(1455), SITE(60248)); truthy(t93823) ? t93823 : w_49295; }); Value L5_49297 = ({ const Value t93824[] = {Value(((num(w_49295) - 1.0) / 19.0))}; call(G.clamp52_6274, undefined, t93824, uint32_t(1)); });
if (truthy(element(G.OWN9_6232, room9_49293))) {
return ({ const Value t93830 = ({ Value t93826; t93826 = ({ const Value t93827 = element(G.OWN9_6232, room9_49293); const Value t93828 = get(t93827, NM(2177), SITE(60249)); if (t93828.none()) goto L93825; ({ const Value t93829[] = {q2_49294, s2_49296, L5_49297}; call(t93828, t93827, t93829, uint32_t(3)); }); }); L93825: t93826; }); truthy(t93830) ? t93830 : Value(object()); });
}
if (equal(room9_49293, TX(3158))) {
return made(SHAPE(1150), {Value(Jmod(num(add(({ const Value t93831[] = {w_49295}; call(G.monthOf_5651, undefined, t93831, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_49296), 9.0)), ({ Value t93832 = listed({TX(4145), TX(4839), TX(4840), TX(4841), TX(4842)}); element(t93832, Jmod(num(s2_49296), 5.0)); }), Value((((3.0 - Jmod(num(s2_49296), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_49296), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t93833[] = {Value((num(s2_49296) / 14.0))}; call(G.clamp52_6274, undefined, t93833, uint32_t(1)); })}), ((Jmod(num(s2_49296), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_49296), 6.0) == 3.0) ? TX(3020) : Value(true))), Value((Jmod(num(s2_49296), 6.0) == 4.0)), Value((Jmod(num(s2_49296), 4.0) == 3.0)), ((Jmod(num(s2_49296), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_49296), 40.0) < 6.0) ? made(SHAPE(1151), {Value(0.0), Value(1.0)}) : made(SHAPE(1152), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_49296), 20.0) == 19.0) ? TX(4126) : TX(4843))});
}
return made(SHAPE(1153), {Value((7.0 + std::floor((num(s2_49296) * 1.6)))), ({ const Value t93834[] = {add(Value(0.05), L5_49297)}; call(G.clamp52_6274, undefined, t93834, uint32_t(1)); }), ({ const Value t93835[] = {Value((0.15 + (num(L5_49297) * 0.85)))}; call(G.clamp52_6274, undefined, t93835, uint32_t(1)); })});
}
// function 188949
Value w6779(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_49890 = c.fn->held_()[0]; const Value k_49896 = c.fn->held_()[1]; const Value o_49895 = c.fn->held_()[2]; const double w_49898 = num(c.fn->held_()[3]); const Value p_49889 = c.fn->held_()[4];  Value p2_49908 = c[0]; 
if (equal(kind3_49890, TX(925))) {
{
(void)f6776(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_49898, p_49889, k_49896);
(void)f6776(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_49898, p_49889, k_49896);
(void)({ const Value t95001[] = {p2_49908, k_49896}; call(G.palm5_6569, undefined, t95001, uint32_t(2)); });
(void)f6776(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_49898, p_49889, k_49896);
(void)f6777(Value(0.184), Value(0.028), p_49889);
(void)f6778(0.125, Value(0.031), p_49889);
(void)f6776(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_49898, p_49889, k_49896);
}
} else {
if (equal(kind3_49890, TX(4984))) {
{
(void)({ const Value t95002[] = {p2_49908, k_49896}; call(G.palm5_6569, undefined, t95002, uint32_t(2)); });
for (Walk t95003(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95003.next();) { const Value t95004 = listOf(t95003.now()); Value y_49909 = element(t95004, 0.0); Value l_49910 = element(t95004, 1.0);
{
(void)f6776(listed({listed({Value(0.07), y_49909}), listed({l_49910, add(y_49909, Value(0.002))}), listed({Value((num(l_49910) - 0.02)), Value((num(y_49909) - 0.006))})}), MISSING, w_49898, p_49889, k_49896);
(void)({ double t95005 = (num(l_49910) - 0.022); f6778(t95005, add(y_49909, Value(0.004)), p_49889); });
}
}
(void)f6776(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_49898, p_49889, k_49896);
(void)f6777(Value(0.115), Value(0.053), p_49889);
}
} else {
if (equal(kind3_49890, TX(5016))) {
{
(void)f6776(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_49898, p_49889, k_49896);
(void)f6776(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_49898, p_49889, k_49896);
(void)({ const Value t95006[] = {p2_49908, k_49896}; call(G.palm5_6569, undefined, t95006, uint32_t(2)); });
(void)f6776(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_49898, p_49889, k_49896);
(void)f6777(Value(0.169), Value(0.006), p_49889);
(void)f6778(0.13, Value(0.033), p_49889);
(void)f6776(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_49898, p_49889, k_49896);
(void)f6777(Value(0.16), Value((-0.004)), p_49889);
}
} else {
if (equal(kind3_49890, TX(265))) {
{
(void)({ const Value t95007[] = {p2_49908, k_49896}; call(G.palm5_6569, undefined, t95007, uint32_t(2)); });
for (Walk t95008(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95008.next();) { const Value t95009 = listOf(t95008.now()); Value y_49911 = element(t95009, 0.0); Value u_49912 = element(t95009, 1.0); Value v_49913 = element(t95009, 2.0);
{
(void)f6776(listed({listed({Value(0.07), y_49911}), listed({Value(((num(add(Value(0.07), u_49912)) / 2.0) + 0.01)), Value(((num(add(y_49911, v_49913)) / 2.0) + 0.004))}), listed({u_49912, v_49913})}), MISSING, w_49898, p_49889, k_49896);
(void)f6777(add(u_49912, Value(0.002)), v_49913, p_49889);
}
}
(void)f6776(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_49898, p_49889, k_49896);
}
} else {
{
(void)f6776(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_49898, p_49889, k_49896);
(void)({ const Value t95010[] = {p2_49908, k_49896}; call(G.palm5_6569, undefined, t95010, uint32_t(2)); });
for (Walk t95011(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95011.next();) { const Value t95012 = listOf(t95011.now()); Value y_49914 = element(t95012, 0.0); Value l_49915 = element(t95012, 1.0);
{
(void)f6776(listed({listed({Value(0.07), y_49914}), listed({Value(0.12), Value(((num(y_49914) * 0.9) + 0.002))}), listed({l_49915, Value((num(y_49914) * 0.7))})}), MISSING, w_49898, p_49889, k_49896);
(void)({ Value t95013 = add(l_49915, Value(0.002)); f6777(t95013, Value((num(y_49914) * 0.7)), p_49889); });
(void)f6778(0.118, Value((num(y_49914) * 0.9)), p_49889);
}
}
}
}
}
}
}
if (less(get(o_49895, NM(456), SITE(61191)), Value(0.5), 1)) {
{
for (Walk t95014(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95014.next();) { const Value t95015 = listOf(t95014.now()); Value u_49916 = element(t95015, 0.0); Value v_49917 = element(t95015, 1.0);
(void)({ const Value t95016 = p2_49908; ({ const Value t95017[] = {u_49916, v_49917, Value(0.005), Value(0.004), TX(5017), Value(0.0)}; invoke(t95016, NM(549), SITE(61192), t95017, uint32_t(6)); }); });
}
for (Walk t95018(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95018.next();) { Value v_49918 = t95018.now();
(void)({ const Value t95019 = p2_49908; ({ const Value t95020[] = {listed({listed({Value(0.02), Value((num(v_49918) * 0.7))}), listed({Value(0.066), v_49918})}), TX(5018), Value(0.003)}; invoke(t95019, NM(117), SITE(61193), t95020, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_49895, NM(463), SITE(61194)))) {
{
(void)({ const Value t95021 = p2_49908; ({ const Value t95022[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_49895, NM(463), SITE(61195)), Value(1.0), Value(0.003)}; invoke(t95021, NM(124), SITE(61196), t95022, uint32_t(4)); }); });
(void)({ const Value t95023 = p2_49908; ({ const Value t95024[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5019), Value(0.0)}; invoke(t95023, NM(124), SITE(61197), t95024, uint32_t(3)); }); });
(void)({ const Value t95025 = p2_49908; ({ const Value t95026[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95027 = get(o_49895, NM(2512), SITE(61198)); truthy(t95027) ? t95027 : get(o_49895, NM(463), SITE(61199)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95025, NM(61), SITE(61200), t95026, uint32_t(8)); }); });
for (Walk t95028(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95028.next();) { const Value t95029 = listOf(t95028.now()); Value u_49919 = element(t95029, 0.0); Value v_49920 = element(t95029, 1.0);
(void)({ const Value t95030 = p2_49908; ({ const Value t95031[] = {listed({listed({u_49919, v_49920}), listed({Value((num(u_49919) - 0.03)), Value((num(v_49920) - 0.04))})}), TX(5020), Value(0.003)}; invoke(t95030, NM(117), SITE(61201), t95031, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 194026
Value w6837(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50079 = c.fn->held_()[0]; const Value old3_50092 = c.fn->held_()[1];  const Value t95671 = listOf(c[0]); Value n3_50097 = element(t95671, 0.0); Value k_50098 = c[1]; 
Value s2_50099 = element(get(r4_50079, NM(2549), SITE(61861)), k_50098); Value o_50100 = element(old3_50092, k_50098);
Value d_50101 = (truthy(({ const Value t95673 = s2_50099; !truthy(t95673) ? t95673 : o_50100; })) ? Value(({ Value t95672 = element(s2_50099, 0.0); (num(t95672) - num(element(o_50100, 0.0))); })) : null);
return glue({TX(2854), n3_50097, TX(2969), (truthy(s2_50099) ? ({ const Value t95674[] = {element(s2_50099, 0.0)}; call(G.f2_6801, undefined, t95674, uint32_t(1)); }) : TX(2920)), TX(2974), (truthy(s2_50099) ? ({ const Value t95675 = G.U_21; ({ const Value t95676[] = {element(s2_50099, 1.0), Value(1.0)}; invoke(t95675, NM(296), SITE(61862), t95676, uint32_t(2)); }); }) : TX(2)), TX(2855), (looseEqual(d_50101, null) ? TX(2) : ({ Value t95678 = (less(d_50101, Value(0.0), 1) ? TX(2973) : TX(5095)); add(t95678, ({ const Value t95677[] = {Value(std::fabs(num(d_50101)))}; call(G.f2_6801, undefined, t95677, uint32_t(1)); })); })), TX(2856)});
}
// moved 197654
Value w6916(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97577[] = {(truthy(get(G.pad2_7150, NM(220), SITE(63970))) ? call(G.first3_7135, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_7131, undefined, t97577, uint32_t(1)); });
}
// Clocks 21
Value w6931(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_237;
}
// back 89
Value w6951(const Call& c) { (void)c; Value self = c.self;    Value kind3_50411 = c[0]; Value v_50412 = c[1]; 
const Value t97671 = listOf(element(get(self, NM(806), SITE(64061)), kind3_50411)); Value k_50413 = element(t97671, 0.0); Value t97672 = element(t97671, 2.0); if (t97672.undef()) t97672 = Value(0.0); Value p_50414 = t97672;
return Value(((num(v_50412) - num(p_50414)) / num(k_50413)));
}
// function 958
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50802 = c[0]; Value b_50803 = c[1]; 
return Value(({ Value t98720 = ({ const Value t98716 = G.GROUPED_118; ({ const Value t98717[] = {a2_50802}; invoke(t98716, NM(229), SITE(65010), t98717, uint32_t(1)); }); }); (num(t98720) - num(({ const Value t98718 = G.GROUPED_118; ({ const Value t98719[] = {b_50803}; invoke(t98718, NM(229), SITE(65011), t98719, uint32_t(1)); }); }))); }));
}
// function 971
Value w7072(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50817 = c[0]; Value b_50818 = c[1]; 
return Value(({ Value t98734 = ({ const Value t98730 = self; ({ const Value t98731[] = {a2_50817}; invoke(t98730, NM(81), SITE(65015), t98731, uint32_t(1)); }); }); (num(t98734) - num(({ const Value t98732 = self; ({ const Value t98733[] = {b_50818}; invoke(t98732, NM(81), SITE(65016), t98733, uint32_t(1)); }); }))); }));
}
// function 1227
Value w7107(const Call& c) { (void)c;     Value c2_51023 = c[0]; 
return element(c2_51023, 0.0);
}
// function 1408
Value w7136(const Call& c) { (void)c;   const Value b_51134 = c.fn->held_()[0]; const Value X_51128 = c.fn->held_()[1]; const Value Y_51141 = c.fn->held_()[2]; const Value ys2_51147 = c.fn->held_()[3];  Value r4_51151 = c[0]; Value i_51152 = c[1]; 
return (truthy(i_51152) ? ({ const Value t99460 = b_51134; ({ const Value t99461[] = {({ const Value t99462[] = {r4_51151}; call(X_51128, undefined, t99462, uint32_t(1)); }), ({ const Value t99463[] = {element(ys2_51147, i_51152)}; call(Y_51141, undefined, t99463, uint32_t(1)); })}; invoke(t99460, NM(276), SITE(65733), t99461, uint32_t(2)); }); }) : ({ const Value t99464 = b_51134; ({ const Value t99465[] = {({ const Value t99466[] = {r4_51151}; call(X_51128, undefined, t99466, uint32_t(1)); }), ({ const Value t99467[] = {element(ys2_51147, i_51152)}; call(Y_51141, undefined, t99467, uint32_t(1)); })}; invoke(t99464, NM(326), SITE(65734), t99465, uint32_t(2)); }); }));
}
// function 1743
Value w7177(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51389 = c.fn->held_()[0];  Value f3_51394 = c[0]; Value i_51395 = c[1]; 
return ({ const Value t99913 = p_51389; ({ Arr* t99914 = array(6); spread(t99914, element(get(self, NM(542), SITE(66019)), i_51395)); t99914->push(Value(20.5)); t99914->push(Value((-125.0))); t99914->push(Value(125.0)); t99914->push(f3_51394); t99914->push(TX(5599)); const Value t99914r = invoke(t99913, NM(2738), SITE(66020), t99914->a, uint32_t(t99914->n)); keep(t99914); t99914r; }); });
}
// back 1883
Value w7188(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51212 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51442 = c[0]; Value S44_51443 = c[1]; Value D11_51444 = c[2]; 
Value W9_51445 = TX(5679);
(void)({ const Value t100106 = p_51442; ({ const Value t100107[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(676), TX(5680), Value(1.4)}; invoke(t100106, NM(581), SITE(66130), t100107, uint32_t(5)); }); });
(void)({ const Value t100108 = p_51442; ({ const Value t100109[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4445), TX(5544), Value(1.0)}; invoke(t100108, NM(581), SITE(66131), t100109, uint32_t(5)); }); });
for (Walk t100110(listed({Value((-60.0)), Value(60.0)})); t100110.next();) { Value x_51446 = t100110.now();
(void)({ const Value t100111 = p_51442; ({ const Value t100112[] = {x_51446, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100111, NM(914), SITE(66132), t100112, uint32_t(5)); }); });
}
for (Walk t100113(get(self, NM(477), SITE(66133))); t100113.next();) { Value x_51447 = t100113.now();
(void)({ const Value t100114 = p_51442; ({ const Value t100115[] = {x_51447, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100114, NM(914), SITE(66134), t100115, uint32_t(5)); }); });
}
(void)({ const Value t100116 = p_51442; ({ const Value t100117[] = {S44_51443, Value(56.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51445, W9_51445, W9_51445})})}; invoke(t100116, NM(2733), SITE(66135), t100117, uint32_t(3)); }); });
(void)({ const Value t100118 = p_51442; ({ const Value t100119[] = {S44_51443, get(S44_51443, NM(24), SITE(66136)), get(S44_51443, NM(130), SITE(66137)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100118, NM(1112), SITE(66138), t100119, uint32_t(6)); }); });
(void)({ const Value t100120 = p_51442; ({ const Value t100121[] = {S44_51443, Value(39.0), Value(12.0), W9_51445, made(SHAPE(1311), {DIN3_51212})}; invoke(t100120, NM(2734), SITE(66139), t100121, uint32_t(5)); }); });
(void)({ const Value t100122 = p_51442; ({ const Value t100123[] = {add(TX(5584), get(S44_51443, NM(2735), SITE(66140))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100122, NM(440), SITE(66141), t100123, uint32_t(5)); }); });
(void)({ Value t100124 = f7149(D11_51444, TOP17_51221, bodyOf3_51211); f7160(p_51442, (-60.0), (-14.0), 61.0, t100124, made(SHAPE(1307), {Value(20.0), W9_51445, Value((-128.0)), Value(128.0)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t100125 = p_51442; ({ const Value t100126[] = {get(U2_51210, NM(126), SITE(66142)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100125, NM(440), SITE(66143), t100126, uint32_t(5)); }); });
{ double i_51448 = 0.0;
for (; (i_51448 <= 10.0); (i_51448 = (i_51448 + 1.0))) {
{
Value a2_51449 = ({ const Value t100128[] = {Value((218.0 - (i_51448 * 7.6)))}; call(clk2_51199, undefined, t100128, uint32_t(1)); }); double c2_51450 = std::cos(num(a2_51449)); double s2_51451 = std::sin(num(a2_51449)); double l_51452 = (truthy(Jmod(i_51448, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100129 = p_51442; ({ const Value t100130[] = {W9_51445, Value((truthy(Jmod(i_51448, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51450 * 56.0))), Value(((-14.0) + (s2_51451 * 56.0))), Value((60.0 + (c2_51450 * (56.0 - l_51452)))), Value(((-14.0) + (s2_51451 * (56.0 - l_51452))))}; invoke(t100129, NM(49), SITE(66144), t100130, uint32_t(6)); }); });
}
} }
(void)({ const Value t100131 = p_51442; ({ const Value t100132[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100131, NM(440), SITE(66145), t100132, uint32_t(6)); }); });
for (Walk t100133(({ const Value t100135 = get(self, NM(477), SITE(66146)); invoke(t100135, NM(71), SITE(66147), nullptr, uint32_t(0)); })); t100133.next();) { const Value t100134 = listOf(t100133.now()); Value i_51453 = element(t100134, 0.0); Value x_51454 = element(t100134, 1.0);
{
{ double k_51455 = 0.0;
for (; (k_51455 <= 4.0); (k_51455 = (k_51455 + 1.0))) {
{
Value w_51456 = ({ const Value t100137[] = {Value(((-56.0) + (k_51455 * 28.0)))}; call(clk2_51199, undefined, t100137, uint32_t(1)); }); double c2_51457 = std::cos(num(w_51456)); double s2_51458 = std::sin(num(w_51456)); bool hot3_51459 = (truthy(i_51453) ? (k_51455 == 4.0) : (k_51455 == 0.0));
(void)({ const Value t100138 = p_51442; ({ const Value t100139[] = {(hot3_51459 ? TX(5682) : (truthy(({ const Value t100140 = i_51453; !truthy(t100140) ? t100140 : Value((k_51455 == 0.0)); })) ? TX(5684) : W9_51445)), Value((truthy(Jmod(k_51455, 4.0)) ? 1.2 : 3.0)), add(x_51454, Value((c2_51457 * 20.0))), Value((26.0 + (s2_51458 * 20.0))), add(x_51454, Value((c2_51457 * 14.5))), Value((26.0 + (s2_51458 * 14.5)))}; invoke(t100138, NM(49), SITE(66148), t100139, uint32_t(6)); }); });
}
} }
(void)({ const Value t100141 = p_51442; ({ const Value t100142[] = {(truthy(i_51453) ? TX(5494) : TX(5491)), x_51454, Value(41.0), Value(7.0), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100141, NM(440), SITE(66149), t100142, uint32_t(6)); }); });
}
}
(void)({ const Value t100143 = p_51442; ({ const Value t100144[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100143, NM(476), SITE(66150), t100144, uint32_t(7)); }); });
{ double i_51460 = 0.0;
for (; (i_51460 < 6.0); (i_51460 = (i_51460 + 1.0))) {
(void)({ const Value t100146 = p_51442; ({ const Value t100147[] = {Value((44.0 + (i_51460 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100146, NM(476), SITE(66151), t100147, uint32_t(8)); }); });
} }
(void)({ const Value t100148 = p_51442; ({ const Value t100149[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100148, NM(154), SITE(66152), t100149, uint32_t(7)); }); });
return undefined;
}
// live 2139
Value w7202(const Call& c) { (void)c;   const Value clk2_51199 = c.fn->held_()[0]; const Value clamp64_51201 = c.fn->held_()[1]; const Value water5_51204 = c.fn->held_()[2]; const Value fuel2_51205 = c.fn->held_()[3]; const Value LEAN4_51215 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_51572 = c[0]; Value S44_51573 = c[1]; Value D11_51574 = c[2]; Value v_51575 = c[3]; 
Value t_51576 = get(v_51575, NM(174), SITE(66331)); Value R6_51577 = TX(5767);
(void)({ const Value t100472 = p_51572; ({ const Value t100473[] = {Value(120.0), Value((-17.0)), ({ const Value t100474[] = {Value(((-52.0) + (104.0 * num(({ const Value t100475[] = {({ const Value t100476[] = {t_51576}; call(water5_51204, undefined, t100476, uint32_t(1)); })}; call(clamp64_51201, undefined, t100475, uint32_t(1)); })))))}; call(clk2_51199, undefined, t100474, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51577, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100472, NM(1512), SITE(66332), t100473, uint32_t(9)); }); });
(void)({ const Value t100477 = p_51572; ({ const Value t100478[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100477, NM(349), SITE(66333), t100478, uint32_t(4)); }); });
(void)({ const Value t100479 = p_51572; ({ const Value t100480[] = {Value(120.0), Value(36.0), ({ const Value t100481[] = {Value(((-52.0) + (104.0 * num(({ const Value t100482[] = {t_51576, D11_51574}; call(fuel2_51205, undefined, t100482, uint32_t(2)); })))))}; call(clk2_51199, undefined, t100481, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51577, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100479, NM(1512), SITE(66334), t100480, uint32_t(9)); }); });
(void)({ const Value t100483 = p_51572; ({ const Value t100484[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100483, NM(349), SITE(66335), t100484, uint32_t(4)); }); });
if (truthy(get(v_51575, NM(220), SITE(66336)))) {
{
(void)({ const Value t100485 = p_51572; ({ const Value t100486[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100485, NM(120), SITE(66337), t100486, uint32_t(5)); }); });
(void)({ const Value t100487 = get(p_51572, NM(7), SITE(66338)); invoke(t100487, NM(35), SITE(66339), nullptr, uint32_t(0)); });
(void)({ const Value t100488 = get(p_51572, NM(7), SITE(66340)); ({ const Value t100489[] = {Value((-118.0)), Value(80.5)}; invoke(t100488, NM(187), SITE(66341), t100489, uint32_t(2)); }); });
(void)({ const Value t100490 = get(p_51572, NM(7), SITE(66342)); ({ const Value t100491[] = {Value((-0.16))}; invoke(t100490, NM(279), SITE(66343), t100491, uint32_t(1)); }); });
(void)({ const Value t100492 = p_51572; ({ const Value t100493[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100492, NM(120), SITE(66344), t100493, uint32_t(5)); }); });
(void)({ const Value t100494 = get(p_51572, NM(7), SITE(66345)); invoke(t100494, NM(40), SITE(66346), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100495 = p_51572; ({ const Value t100496[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100497 = get(v_51575, NM(220), SITE(66347)); !truthy(t100497) ? t100497 : Value(!truthy(get(t_51576, NM(2532), SITE(66348)))); }), TX(5590)}; invoke(t100495, NM(133), SITE(66349), t100496, uint32_t(6)); }); });
(void)f7148(p_51572, get(v_51575, NM(1110), SITE(66350)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51217);
(void)({ const Value t100498 = p_51572; ({ const Value t100499[] = {get(v_51575, NM(38), SITE(66351)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100500 = v_51575; ({ const Value t100501[] = {TX(5754), TX(5770)}; invoke(t100500, NM(190), SITE(66352), t100501, uint32_t(2)); }); }), ({ Obj* t100502 = object(2); copyInto(t100502, LEAN4_51215); t100502->put(NM(1960), Value(20.0)); Value{t100502}; })}; invoke(t100498, NM(2732), SITE(66353), t100499, uint32_t(6)); }); });
for (Walk t100503(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100505[] = {Value(((-126.0) + (252.0 * num(f7153(v_51575, f7149(D11_51574, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100505, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100506 = p_51572; ({ const Value t100507[] = {S44_51573, get(v_51575, NM(0), SITE(66354))}; invoke(t100506, NM(1502), SITE(66355), t100507, uint32_t(2)); }); })})})); t100503.next();) { const Value t100504 = listOf(t100503.now()); Value x_51578 = element(t100504, 0.0); Value y_51579 = element(t100504, 1.0); Value w_51580 = element(t100504, 2.0);
{
(void)({ const Value t100508 = p_51572; ({ const Value t100509[] = {x_51578, y_51579, w_51580, TX(5537), Value(51.0), Value(4.0), R6_51577, Value(0.0)}; invoke(t100508, NM(1512), SITE(66356), t100509, uint32_t(8)); }); });
(void)({ const Value t100510 = p_51572; ({ const Value t100511[] = {x_51578, y_51579, Value(9.5), TX(408)}; invoke(t100510, NM(349), SITE(66357), t100511, uint32_t(4)); }); });
(void)({ const Value t100512 = p_51572; ({ const Value t100513[] = {x_51578, y_51579, Value(9.5), Value(1.0), TX(5771)}; invoke(t100512, NM(48), SITE(66358), t100513, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2422
Value w7224(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_51205 = c.fn->held_()[0]; const Value water5_51204 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value clamp64_51201 = c.fn->held_()[3]; const Value SANS3_51213 = c.fn->held_()[4]; const Value SOFT11_51217 = c.fn->held_()[5]; const Value TOP17_51221 = c.fn->held_()[6]; const Value bodyOf3_51211 = c.fn->held_()[7]; const Value U2_51210 = c.fn->held_()[8];  Value p_51727 = c[0]; Value S44_51728 = c[1]; Value D11_51729 = c[2]; Value v_51730 = c[3]; 
Value t_51731 = get(v_51730, NM(174), SITE(66568)); Value N8_51732 = TX(5843); Value hub2_51733 = TX(1913);
(void)({ const Value t100860 = listed({({ const Value t100858[] = {t_51731, D11_51729}; call(fuel2_51205, undefined, t100858, uint32_t(2)); }), ({ const Value t100859[] = {t_51731}; call(water5_51204, undefined, t100859, uint32_t(1)); })}); ({ const Value t100861[] = {Value(function(w7225, "", 2, {p_51727, clk2_51199, clamp64_51201, N8_51732, hub2_51733, self}, 2))}; invoke(t100860, NM(21), SITE(66569), t100861, uint32_t(1)); }); });
(void)({ const Value t100867 = listed({listed({TX(5833), ({ const Value t100862 = get(v_51730, NM(220), SITE(66570)); !truthy(t100862) ? t100862 : Value(!truthy(get(t_51731, NM(2532), SITE(66571)))); })}), listed({TX(5833), ({ const Value t100865 = ({ const Value t100863 = get(v_51730, NM(220), SITE(66572)); !truthy(t100863) ? t100863 : get(t_51731, NM(2532), SITE(66573)); }); !truthy(t100865) ? t100865 : Value(less(({ const Value t100864 = get(t_51731, NM(2695), SITE(66574)); truthy(t100864) ? t100864 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t100866 = get(v_51730, NM(220), SITE(66575)); !truthy(t100866) ? t100866 : Value(!!truthy(get(t_51731, NM(2696), SITE(66576)))); })}), listed({TX(5833), Value(!!truthy(get(t_51731, NM(1512), SITE(66577))))})}); ({ const Value t100868[] = {Value(function(w7226, "", 2, {p_51727}, 2))}; invoke(t100867, NM(21), SITE(66578), t100868, uint32_t(1)); }); });
(void)f7148(p_51727, get(v_51730, NM(1110), SITE(66579)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT11_51217);
(void)({ const Value t100869 = p_51727; ({ const Value t100870[] = {get(v_51730, NM(38), SITE(66580)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t100871 = v_51730; ({ const Value t100872[] = {TX(5836), TX(5844)}; invoke(t100871, NM(190), SITE(66581), t100872, uint32_t(2)); }); }), ({ Obj* t100873 = object(2); copyInto(t100873, SANS3_51213); t100873->put(NM(1960), Value(14.0)); Value{t100873}; })}; invoke(t100869, NM(2732), SITE(66582), t100870, uint32_t(6)); }); });
for (Walk t100874(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t100876[] = {Value(((-128.0) + (256.0 * num(f7153(v_51730, f7149(D11_51729, TOP17_51221, bodyOf3_51211), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t100876, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t100877 = p_51727; ({ const Value t100878[] = {S44_51728, get(v_51730, NM(0), SITE(66583))}; invoke(t100877, NM(1502), SITE(66584), t100878, uint32_t(2)); }); })})})); t100874.next();) { const Value t100875 = listOf(t100874.now()); Value X_51741 = element(t100875, 0.0); Value y_51742 = element(t100875, 1.0); Value L5_51743 = element(t100875, 2.0); Value w_51744 = element(t100875, 3.0);
{
(void)({ const Value t100879 = p_51727; ({ const Value t100880[] = {X_51741, y_51742, w_51744, TX(5566), L5_51743, Value(3.0), N8_51732, Value(0.0)}; invoke(t100879, NM(1512), SITE(66585), t100880, uint32_t(8)); }); });
(void)({ const Value t100881 = p_51727; ({ const Value t100882[] = {X_51741, y_51742, Value(9.0), hub2_51733}; invoke(t100881, NM(349), SITE(66586), t100882, uint32_t(4)); }); });
(void)({ const Value t100883 = p_51727; ({ const Value t100884[] = {X_51741, y_51742, Value(9.0), Value(0.9), TX(5845)}; invoke(t100883, NM(48), SITE(66587), t100884, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2885
Value w7262(const Call& c) { (void)c;     Value r4_52023 = c[0]; 
return Value((std::ceil(((num(r4_52023) * 1.1) / 1000.0)) * 1000.0));
}
// bodyOf 3731
Value w7338(const Call& c) { Globals& G = *now_; (void)c;     Value i_52548 = c[0]; 
return (truthy(({ const bool t102883 = less(i_52548, Value((-10.0)), 0); !t102883 ? Value(t102883) : element(G.ROWS_126, i_52548); })) ? element(element(G.ROWS_126, i_52548), 0.0) : i_52548);
}
// oilP 5008
Value w7432(const Call& c) { (void)c;     Value t_53089 = c[0]; 
return Value((num(({ const Value t103779 = get(t_53089, NM(2695), SITE(68350)); truthy(t103779) ? t103779 : Value(0.0); })) / 8.0));
}
// function 5083
Value w7445(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53125 = c.fn->held_()[0];  Value f3_53130 = c[0]; Value i_53131 = c[1]; 
double x_53132 = (82.0 + (double(i32(num(i_53131)) & i32(1.0)) * 40.0)); double y_53133 = ((-31.0) + (double(i32(num(i_53131)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103895 = p_53125; ({ const Value t103896[] = {Value(x_53132), Value(y_53133), ({ const Value t103897[] = {Value(((-58.0) + (116.0 * num(({ const Value t103898[] = {f3_53130}; call(G.clamp2_136, undefined, t103898, uint32_t(1)); })))))}; call(G.clk_137, undefined, t103897, uint32_t(1)); }), TX(5566), Value(16.0), Value(2.6), TX(6184), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t103895, NM(1512), SITE(68428), t103896, uint32_t(9)); }); });
(void)({ const Value t103899 = p_53125; ({ const Value t103900[] = {Value(x_53132), Value(y_53133), Value(3.4), TX(6189)}; invoke(t103899, NM(349), SITE(68429), t103900, uint32_t(4)); }); });
return undefined;
}
// low 6242
Value w7532(const Call& c) { (void)c; Value self = c.self;    Value p_53611 = c[0]; Value f3_53612 = c[1]; Value c2_53613 = c[2]; 
Value x_53614 = add(({ const Value t105639 = self; ({ const Value t105640[] = {f3_53612}; invoke(t105639, NM(477), SITE(69527), t105640, uint32_t(1)); }); }), Value(8.0)); Value y_53615 = add(({ const Value t105641 = self; ({ const Value t105642[] = {f3_53612}; invoke(t105641, NM(560), SITE(69528), t105642, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105643 = p_53611; ({ const Value t105644[] = {listed({Value((num(x_53614) - 4.0)), add(y_53615, Value(1.6)), add(x_53614, Value(4.2)), Value((num(y_53615) - 3.0)), add(x_53614, Value(2.8)), add(y_53615, Value(3.0)), Value((num(x_53614) - 5.4)), add(y_53615, Value(7.6))})}; invoke(t105643, NM(314), SITE(69529), t105644, uint32_t(1)); }); });
(void)({ const Value t105645 = c2_53613; set(get(p_53611, NM(7), SITE(69530)), NM(27), t105645, SITE(69531)); t105645; });
(void)({ const Value t105646 = get(p_53611, NM(7), SITE(69532)); invoke(t105646, NM(204), SITE(69533), nullptr, uint32_t(0)); });
return undefined;
}
// function 6719
Value w7590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53834 = c.fn->held_()[0]; const Value S44_53835 = c.fn->held_()[1];  Value i_53839 = c[0]; Value f3_53840 = c[1]; 
return ({ const Value t106343 = self; ({ const Value t106344[] = {p_53834, f3_53840, (({ double t106345 = (num(f3_53840) * num(get(S44_53835, NM(130), SITE(69992)))); less(Value(t106345), get(S44_53835, NM(24), SITE(69993)), 3); }) ? TX(6645) : TX(6646))}; invoke(t106343, NM(1726), SITE(69994), t106344, uint32_t(3)); }); });
}
// fits3 7392
double f7651(Value s3_54206, Value x_54196, double room9_54203) { Globals& G = *now_; 
(void)({ const Value t107299 = ({ const Value t107298[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t107298, uint32_t(2)); }); set(x_54196, NM(26), t107299, SITE(70992)); t107299; });
return Jmin(13.0, ((13.0 * room9_54203) / num(get(({ const Value t107300 = x_54196; ({ const Value t107301[] = {s3_54206}; invoke(t107300, NM(28), SITE(70993), t107301, uint32_t(1)); }); }), NM(29), SITE(70994)))));
}
// function 8010
Value w7724(const Call& c) { (void)c;     Value c2_54488 = c[0]; 
return listed({get(c2_54488, NM(152), SITE(71371)), Value(({ Value t107780 = get(c2_54488, NM(7), SITE(71372)); (num(t107780) - num(get(c2_54488, NM(61), SITE(71373)))); })), ({ Value t107781 = get(c2_54488, NM(7), SITE(71374)); add(t107781, get(c2_54488, NM(61), SITE(71375))); })});
}
// paint 8142
Value w7751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54578 = c[0]; const Value t107965 = c[1]; needObject(t107965); Value tone3_54579 = get(t107965, NM(372), SITE(71584)); Value t107966 = get(t107965, NM(524), SITE(71585)); if (t107966.undef()) t107966 = Value(0.0); Value glow4_54580 = t107966; Value t107967 = get(t107965, NM(220), SITE(71586)); if (t107967.undef()) t107967 = Value(1.0); Value on14_54581 = t107967; Value kc_54582 = get(t107965, NM(2775), SITE(71587)); Value k_54583 = get(t107965, NM(152), SITE(71588)); Value hid_54584 = get(t107965, NM(1875), SITE(71589)); 
Value p_54585 = get(self, NM(124), SITE(71590));
(void)({ const Value t107968 = x_54578; set(p_54585, NM(7), t107968, SITE(71591)); t107968; });
(void)({ const Value t107969 = k_54583; set(p_54585, NM(152), t107969, SITE(71592)); t107969; });
(void)({ const Value t107970 = kc_54582; set(p_54585, NM(2775), t107970, SITE(71593)); t107970; });
(void)({ const Value t107971 = self; invoke(t107971, NM(1077), SITE(71594), nullptr, uint32_t(0)); });
Value ink2_54587 = Value(function(w7754, "ink2", 3, {tone3_54579, glow4_54580}, 2));
(void)({ const Value t107972 = Value(array()); set(self, NM(1303), t107972, SITE(71595)); t107972; });
for (Walk t107973(get(self, NM(207), SITE(71596))); t107973.next();) { Value c2_54597 = t107973.now();
{
if (truthy(({ Value t107975; t107975 = ({ const Value t107976 = hid_54584; if (t107976.none()) goto L107974; ({ const Value t107977[] = {c2_54597}; call(t107976, undefined, t107977, uint32_t(1)); }); }); L107974: t107975; }))) {
continue;
}
if (truthy(get(c2_54597, NM(150), SITE(71597)))) {
{
(void)({ const Value t107981 = listed({f7754(({ const Value t107978 = get(c2_54597, NM(442), SITE(71598)); truthy(t107978) ? t107978 : TX(451); }), undefined, undefined, tone3_54579, glow4_54580), ({ Value t107980 = ({ const Value t107979 = get(c2_54597, NM(635), SITE(71599)); truthy(t107979) ? t107979 : TX(451); }); f7754(t107980, get(c2_54597, NM(635), SITE(71600)), undefined, tone3_54579, glow4_54580); })}); set(c2_54597, NM(1280), t107981, SITE(71601)); t107981; });
continue;
}
}
const Value t107982 = c2_54597; needObject(t107982); Value X_54598 = get(t107982, NM(7), SITE(71602)); Value Y_54599 = get(t107982, NM(560), SITE(71603)); Value r4_54600 = get(t107982, NM(61), SITE(71604)); Value I2_54601 = ({ const Value t107984 = ({ Value t107983 = get(c2_54597, NM(190), SITE(71605)); f7754(t107983, get(c2_54597, NM(126), SITE(71606)), undefined, tone3_54579, glow4_54580); }); set(c2_54597, NM(1294), t107984, SITE(71607)); t107984; }); Value N8_54602 = ({ const Value t107985 = get(c2_54597, NM(126), SITE(71608)); truthy(t107985) ? t107985 : (truthy(get(c2_54597, NM(2781), SITE(71610))) ? null : get(c2_54597, NM(190), SITE(71609))); }); Value F6_54603 = get(c2_54597, NM(2781), SITE(71611));
(void)({ const Value t107989 = listed({({ Value t107987 = get(c2_54597, NM(2782), SITE(71612)); f7754(t107987, (truthy(glow4_54580) ? ({ const Value t107986 = get(c2_54597, NM(2783), SITE(71613)); truthy(t107986) ? t107986 : get(c2_54597, NM(2782), SITE(71614)); }) : null), undefined, tone3_54579, glow4_54580); }), f7754((truthy(({ const Value t107988 = get(c2_54597, NM(2781), SITE(71615)); truthy(t107988) ? t107988 : Value(equal(get(c2_54597, NM(2782), SITE(71616)), TX(5773))); })) ? TX(676) : TX(4429)), undefined, undefined, tone3_54579, glow4_54580), I2_54601}); set(c2_54597, NM(1280), t107989, SITE(71617)); t107989; });
Value face7_54604 = Value(function(w7755, "face7", 2, {x_54578, X_54598, Y_54599, r4_54600, ink2_54587, F6_54603, tone3_54579, glow4_54580}, 2));
if (equal(get(c2_54597, NM(152), SITE(71618)), TX(6760))) {
{
if (truthy(get(c2_54597, NM(228), SITE(71619)))) {
(void)({ const Value t107991 = (less(glow4_54580, Value(0.02), 1) ? ({ Value t107990 = element(get(c2_54597, NM(228), SITE(71620)), 0.0); f7754(t107990, element(get(c2_54597, NM(228), SITE(71621)), 1.0), undefined, tone3_54579, glow4_54580); }) : Value(0.0)); set(c2_54597, NM(158), t107991, SITE(71622)); t107991; });
}
if (!equal(get(c2_54597, NM(635), SITE(71623)), Value(0.0))) {
{
(void)({ const Value t107992 = p_54585; ({ const Value t107993[] = {Value((num(X_54598) - (num(get(c2_54597, NM(4), SITE(71624))) / 2.0))), Value((num(Y_54599) - (num(get(c2_54597, NM(140), SITE(71625))) / 2.0))), get(c2_54597, NM(4), SITE(71626)), get(c2_54597, NM(140), SITE(71627)), Value(0.5), (truthy(get(c2_54597, NM(635), SITE(71632))) ? (truthy(on14_54581) ? ({ Value t107995 = get(c2_54597, NM(635), SITE(71628)); f7754(t107995, ({ const Value t107994 = get(c2_54597, NM(2784), SITE(71629)); truthy(t107994) ? t107994 : get(c2_54597, NM(635), SITE(71630)); }), undefined, tone3_54579, glow4_54580); }) : f7754(get(c2_54597, NM(442), SITE(71631)), undefined, undefined, tone3_54579, glow4_54580)) : f7754(TX(6231), undefined, undefined, tone3_54579, glow4_54580))}; invoke(t107992, NM(476), SITE(71633), t107993, uint32_t(6)); }); });
(void)({ Value t107997 = get(p_54585, NM(7), SITE(71634)); ({ const Value t107996 = f7754(TX(6762), undefined, undefined, tone3_54579, glow4_54580); set(t107997, NM(289), t107996, SITE(71635)); t107996; }); });
(void)({ const double t107998 = 0.15; set(get(p_54585, NM(7), SITE(71636)), NM(290), Value(t107998), SITE(71637)); t107998; });
(void)({ const Value t107999 = get(p_54585, NM(7), SITE(71638)); invoke(t107999, NM(291), SITE(71639), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54597, NM(152), SITE(71640)), TX(6761))) {
{
(void)({ const Value t108000 = self; ({ const Value t108001[] = {p_54585, c2_54597, ink2_54587, on14_54581}; invoke(t108000, NM(2757), SITE(71641), t108001, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54597, NM(476), SITE(71642)))) {
{
(void)({ const Value t108002 = p_54585; ({ const Value t108003[] = {Value((num(X_54598) - (num(element(get(c2_54597, NM(476), SITE(71643)), 0.0)) / 2.0))), Value((num(Y_54599) - (num(element(get(c2_54597, NM(476), SITE(71644)), 1.0)) / 2.0))), element(get(c2_54597, NM(476), SITE(71645)), 0.0), element(get(c2_54597, NM(476), SITE(71646)), 1.0), Value(0.5), ({ Value t108007 = element(get(c2_54597, NM(186), SITE(71647)), 1.0); f7754(t108007, ({ Value t108005; t108005 = ({ const Value t108006 = F6_54603; if (t108006.none()) goto L108004; element(t108006, 1.0); }); L108004: t108005; }), undefined, tone3_54579, glow4_54580); })}; invoke(t108002, NM(476), SITE(71648), t108003, uint32_t(6)); }); });
(void)({ const Value t108008 = f7754(TX(5915), undefined, undefined, tone3_54579, glow4_54580); set(x_54578, NM(289), t108008, SITE(71649)); t108008; });
(void)({ const double t108009 = 0.15; set(x_54578, NM(290), Value(t108009), SITE(71650)); t108009; });
(void)({ const Value t108010 = x_54578; invoke(t108010, NM(291), SITE(71651), nullptr, uint32_t(0)); });
(void)({ const Value t108011 = x_54578; invoke(t108011, NM(35), SITE(71652), nullptr, uint32_t(0)); });
(void)({ const Value t108012 = p_54585; ({ const Value t108013[] = {listed({Value((num(X_54598) - (num(element(get(c2_54597, NM(476), SITE(71653)), 0.0)) / 2.0))), Value((num(Y_54599) - (num(element(get(c2_54597, NM(476), SITE(71654)), 1.0)) / 2.0))), add(X_54598, Value((num(element(get(c2_54597, NM(476), SITE(71655)), 0.0)) / 2.0))), Value((num(Y_54599) - (num(element(get(c2_54597, NM(476), SITE(71656)), 1.0)) / 2.0))), add(X_54598, Value((num(element(get(c2_54597, NM(476), SITE(71657)), 0.0)) / 2.0))), add(Y_54599, Value((num(element(get(c2_54597, NM(476), SITE(71658)), 1.0)) / 2.0))), Value((num(X_54598) - (num(element(get(c2_54597, NM(476), SITE(71659)), 0.0)) / 2.0))), add(Y_54599, Value((num(element(get(c2_54597, NM(476), SITE(71660)), 1.0)) / 2.0)))})}; invoke(t108012, NM(314), SITE(71661), t108013, uint32_t(1)); }); });
(void)({ const Value t108014 = x_54578; invoke(t108014, NM(121), SITE(71662), nullptr, uint32_t(0)); });
(void)({ const Value t108015 = self; ({ const Value t108016[] = {p_54585, c2_54597, ink2_54587}; invoke(t108015, NM(188), SITE(71663), t108016, uint32_t(3)); }); });
(void)({ const Value t108017 = x_54578; invoke(t108017, NM(40), SITE(71664), nullptr, uint32_t(0)); });
if (((num(kc_54582) * num(element(get(c2_54597, NM(476), SITE(71665)), 1.0))) > 15.0)) {
(void)({ const Value t108018 = self; ({ const Value t108019[] = {p_54585, c2_54597, ink2_54587}; invoke(t108018, NM(738), SITE(71666), t108019, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54597, NM(294), SITE(71667))) && !truthy(get(c2_54597, NM(1264), SITE(71668))))) {
{
if (equal(get(c2_54597, NM(68), SITE(71669)), TX(116))) {
{
Value g_54608 = ({ const Value t108020 = x_54578; ({ const Value t108021[] = {Value((num(X_54598) - (num(r4_54600) * 0.6))), Value((num(Y_54599) - num(r4_54600))), add(X_54598, Value((num(r4_54600) * 0.6))), add(Y_54599, r4_54600)}; invoke(t108020, NM(301), SITE(71670), t108021, uint32_t(4)); }); });
(void)({ const Value t108022 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108023[] = {Value(function(w7756, "", 1, {g_54608, ink2_54587, tone3_54579, glow4_54580}, 2))}; invoke(t108022, NM(21), SITE(71671), t108023, uint32_t(1)); }); });
(void)({ const Value t108024 = p_54585; ({ const Value t108025[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.12)), g_54608}; invoke(t108024, NM(349), SITE(71672), t108025, uint32_t(4)); }); });
(void)({ const Value t108026 = p_54585; ({ const Value t108027[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.02)), f7754(TX(5544), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108026, NM(349), SITE(71673), t108027, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54597, NM(68), SITE(71674)), TX(128)) || equal(get(c2_54597, NM(68), SITE(71675)), TX(6766)))) {
{
Value g_54611 = ({ const Value t108028 = x_54578; ({ const Value t108029[] = {X_54598, Value((num(Y_54599) - num(r4_54600))), X_54598, add(Y_54599, r4_54600)}; invoke(t108028, NM(301), SITE(71676), t108029, uint32_t(4)); }); });
(void)({ const Value t108030 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108031[] = {Value(function(w7757, "", 1, {g_54611, ink2_54587, tone3_54579, glow4_54580}, 2))}; invoke(t108030, NM(21), SITE(71677), t108031, uint32_t(1)); }); });
(void)({ const Value t108032 = p_54585; ({ const Value t108033[] = {X_54598, Y_54599, Value((num(r4_54600) * (equal(get(c2_54597, NM(68), SITE(71678)), TX(6766)) ? 1.045 : 1.07))), g_54611}; invoke(t108032, NM(349), SITE(71679), t108033, uint32_t(4)); }); });
(void)({ const Value t108034 = p_54585; ({ const Value t108035[] = {X_54598, Y_54599, Value((num(r4_54600) * 0.995)), f7754(TX(5527), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108034, NM(349), SITE(71680), t108035, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54597, NM(68), SITE(71681)), TX(70))) {
{
(void)({ const Value t108036 = p_54585; ({ const Value t108037[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.06)), f7754(TX(5527), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108036, NM(349), SITE(71682), t108037, uint32_t(4)); }); });
(void)({ const Value t108038 = p_54585; ({ const Value t108039[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.045)), Value((num(r4_54600) * 0.025)), f7754(TX(5721), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108038, NM(48), SITE(71683), t108039, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54597, NM(68), SITE(71684)), TX(6769))) {
{
(void)({ const Value t108040 = p_54585; ({ const Value t108041[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.05)), f7754(TX(5527), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108040, NM(349), SITE(71685), t108041, uint32_t(4)); }); });
(void)({ const Value t108042 = p_54585; ({ const Value t108043[] = {X_54598, Y_54599, Value((num(r4_54600) * 1.03)), Value(({ double t108044 = (num(r4_54600) * 0.03); Jmax(t108044, (0.8 / num(kc_54582))); })), f7754(TX(6770), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108042, NM(48), SITE(71686), t108043, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108045 = p_54585; ({ const Value t108046[] = {X_54598, Y_54599, r4_54600, ({ Arr* t108047 = array(1); spread(t108047, get(c2_54597, NM(186), SITE(71687))); const Value t108047r = call(face7_54604, undefined, t108047->a, uint32_t(t108047->n)); keep(t108047); t108047r; })}; invoke(t108045, NM(349), SITE(71688), t108046, uint32_t(4)); }); });
if (equal(get(c2_54597, NM(68), SITE(71689)), TX(965))) {
(void)({ const Value t108048 = p_54585; ({ const Value t108049[] = {X_54598, Y_54599, r4_54600, Value(Jmax(0.14, (0.7 / num(kc_54582)))), f7754(TX(6771), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108048, NM(48), SITE(71690), t108049, uint32_t(5)); }); });
}
if (truthy(get(c2_54597, NM(295), SITE(71691)))) {
{
(void)({ const Value t108050 = x_54578; invoke(t108050, NM(35), SITE(71692), nullptr, uint32_t(0)); });
(void)({ const Value t108051 = x_54578; invoke(t108051, NM(119), SITE(71693), nullptr, uint32_t(0)); });
(void)({ const Value t108052 = x_54578; ({ const Value t108053[] = {X_54598, Y_54599, Value((num(r4_54600) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108052, NM(275), SITE(71694), t108053, uint32_t(5)); }); });
(void)({ const Value t108054 = x_54578; invoke(t108054, NM(121), SITE(71695), nullptr, uint32_t(0)); });
(void)({ const Value t108055 = p_54585; ({ const Value t108056[] = {Value((num(X_54598) - num(r4_54600))), add(Y_54599, Value((num(r4_54600) * 0.25))), Value((2.0 * num(r4_54600))), r4_54600, f7754(get(c2_54597, NM(295), SITE(71696)), undefined, undefined, tone3_54579, glow4_54580)}; invoke(t108055, NM(120), SITE(71697), t108056, uint32_t(5)); }); });
(void)({ const Value t108057 = x_54578; invoke(t108057, NM(40), SITE(71698), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54597, NM(152), SITE(71699)), TX(5441))) {
{
{ double i_54615 = 0.0;
for (; (i_54615 < 12.0); (i_54615 = (i_54615 + 1.0))) {
{
double a2_54616 = (({ double t108059 = i_54615; (t108059 * G.TAU3_187); }) / 12.0); double C7_54617 = std::cos(a2_54616); double s2_54618 = std::sin(a2_54616); double w_54619 = ({ double t108060 = (num(r4_54600) * (truthy(Jmod(i_54615, 3.0)) ? 0.035 : 0.06)); Jmax(t108060, (0.7 / num(kc_54582))); });
(void)({ const Value t108061 = p_54585; ({ const Value t108062[] = {I2_54601, Value(w_54619), add(X_54598, Value(((C7_54617 * num(r4_54600)) * 0.92))), add(Y_54599, Value(((s2_54618 * num(r4_54600)) * 0.92))), add(X_54598, Value(({ double t108063 = (C7_54617 * num(r4_54600)); (t108063 * (truthy(Jmod(i_54615, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54599, Value(({ double t108064 = (s2_54618 * num(r4_54600)); (t108064 * (truthy(Jmod(i_54615, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108061, NM(49), SITE(71700), t108062, uint32_t(6)); }); });
}
} }
double h4_54614 = (5.2 / num(kc_54582));
if ((h4_54614 < (num(r4_54600) * 0.34))) {
for (Walk t108065(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108065.next();) { const Value t108066 = listOf(t108065.now()); Value s2_54620 = element(t108066, 0.0); Value a2_54621 = element(t108066, 1.0);
(void)({ const Value t108067 = self; ({ const Value t108068[] = {p_54585, s2_54620, add(X_54598, Value(({ double t108069 = std::cos(((num(a2_54621) * M_PI) / 180.0)); (t108069 * ((num(r4_54600) * 0.7) - (h4_54614 * 0.55))); }))), add(Y_54599, Value(({ double t108070 = std::sin(((num(a2_54621) * M_PI) / 180.0)); (t108070 * ((num(r4_54600) * 0.7) - (h4_54614 * 0.55))); }))), Value(h4_54614), I2_54601, get(c2_54597, NM(268), SITE(71701))}; invoke(t108067, NM(1900), SITE(71702), t108068, uint32_t(7)); }); });
}
}
(void)({ const Value t108071 = self; ({ const Value t108072[] = {x_54578, c2_54597}; invoke(t108071, NM(718), SITE(71703), t108072, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54597, NM(152), SITE(71704)), TX(1105))) {
continue;
}
if (truthy(get(c2_54597, NM(2176), SITE(71705)))) {
(void)({ const Value t108073 = self; ({ const Value t108074[] = {p_54585, c2_54597, ink2_54587, on14_54581}; invoke(t108073, NM(2291), SITE(71706), t108074, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108075 = self; ({ const Value t108076[] = {p_54585, c2_54597, ink2_54587}; invoke(t108075, NM(188), SITE(71707), t108076, uint32_t(3)); }); });
(void)({ const Value t108077 = self; ({ const Value t108078[] = {p_54585, c2_54597, ink2_54587}; invoke(t108077, NM(738), SITE(71708), t108078, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54597, NM(294), SITE(71709))) && !truthy(get(c2_54597, NM(1264), SITE(71710)))) && !equal(get(c2_54597, NM(68), SITE(71711)), TX(965)))) {
(void)({ const Value t108079 = self; ({ const Value t108080[] = {x_54578, c2_54597}; invoke(t108079, NM(718), SITE(71712), t108080, uint32_t(2)); }); });
}
}
}
return undefined;
}
// rnd 9724
Value w7903(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109566 = G.dice_340; double(i32(t109566) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109567 = G.dice_340; double(i32(t109567) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109568 = G.dice_340; double(i32(t109568) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// clear 10271
Value w7944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110300 = (truthy(get(self, NM(1891), SITE(73587))) ? G.OFF_357 : 0.0); set(self, NM(1221), Value(t110300), SITE(73588)); t110300; });
(void)({ const double t110306 = ({ const double t110305 = ({ const double t110304 = ({ const double t110303 = ({ const double t110302 = ({ const double t110301 = 0.0; set(self, NM(1800), Value(t110301), SITE(73589)); t110301; }); set(self, NM(754), Value(t110302), SITE(73590)); t110302; }); set(self, NM(723), Value(t110303), SITE(73591)); t110303; }); set(self, NM(1127), Value(t110304), SITE(73592)); t110304; }); set(self, NM(174), Value(t110305), SITE(73593)); t110305; }); set(self, NM(81), Value(t110306), SITE(73594)); t110306; });
return undefined;
}
// front 11181
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; 
Value c2_56043 = ({ const Value t111054[] = {Value((-64.0)), Value(34.0), Value(64.0), Value(100.0)}; call(G.bx2_415, undefined, t111054, uint32_t(4)); });
(void)({ const Value t111055 = P15_56042; ({ const Value t111056[] = {c2_56043, G.GREEN__427}; invoke(t111055, NM(116), SITE(73910), t111056, uint32_t(2)); }); });
(void)({ const Value t111057 = P15_56042; ({ const Value t111058[] = {({ const Value t111059[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111059, uint32_t(4)); }), G.GLASS__429}; invoke(t111057, NM(116), SITE(73911), t111058, uint32_t(2)); }); });
(void)({ const Value t111060 = P15_56042; ({ const Value t111061[] = {({ const Value t111062[] = {Value((-64.0)), Value(100.0), Value(64.0), Value(172.0)}; call(G.bx2_415, undefined, t111062, uint32_t(4)); }), Value(100.0), Value(160.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111060, NM(127), SITE(73912), t111061, uint32_t(4)); }); });
(void)({ const Value t111063 = P15_56042; ({ const Value t111064[] = {TX(6927), Value(1.4), TX(70), Value(0.95)}; invoke(t111063, NM(117), SITE(73913), t111064, uint32_t(4)); }); });
(void)({ const Value t111065[] = {P15_56042, Value(74.0), Value(9.0)}; call(G.eye_439, undefined, t111065, uint32_t(3)); });
return undefined;
}
// pp 11317
Value w8067(const Call& c) { (void)c;     Value p_56091 = restArgs(c, 0); 
Box* t_56092 = box(TX(2));
Value n3_56093 = lengthOf(p_56091, SITE(73955));
(void)({ const Value t111216 = p_56091; ({ const Value t111217[] = {Value(function(w8068, "", 2, {p_56091, n3_56093, Value(reinterpret_cast<uint64_t>(t_56092), 0)}, 2))}; invoke(t111216, NM(21), SITE(73956), t111217, uint32_t(1)); }); });
return add(t_56092->v, TX(4007));
}
// sec 11335
Value w8074(const Call& c) { (void)c;     Value p_56130 = restArgs(c, 0); 
Value o_56131 = Value(array());
(void)({ const Value t111256 = p_56130; ({ const Value t111257[] = {Value(function(w8075, "", 2, {p_56130, o_56131}, 2))}; invoke(t111256, NM(21), SITE(73957), t111257, uint32_t(1)); }); });
return o_56131;
}
// one 12080
Value w8134(const Call& c) { (void)c;     Value P15_56281 = c[0]; Value d_56282 = c[1]; Value y02_56283 = c[2]; Value y12_56284 = c[3]; Value t111875 = c[4]; if (t111875.undef()) t111875 = Value(1.4); Value f3_56285 = t111875; 
return f86(P15_56281, d_56282, y02_56283, y12_56284, f3_56285);
}
// nose 12698
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56399 = c[0]; 
Value v_56400 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f115(P15_56399, v_56400, made(SHAPE(11), {Value(0.0), Value(2.4)}));
(void)({ const Value t112612[] = {P15_56399, ({ Arr* t112613 = array(1); spread(t112613, v_56400); const Value t112613r = call(G.pan_447, undefined, t112613->a, uint32_t(t112613->n)); keep(t112613); t112613r; }), Value(function(w8174, "", 0, {P15_56399}, 2))}; call(G.inside3_452, undefined, t112612, uint32_t(3)); });
(void)({ const Value t112614[] = {P15_56399, Value(136.0), Value(112.0)}; call(G.wipe_462, undefined, t112614, uint32_t(3)); });
(void)({ Value t112616 = ({ const Value t112615[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_444, undefined, t112615, uint32_t(4)); }); f97(P15_56399, t112616, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112617 = P15_56399; ({ const Value t112618[] = {({ const Value t112619[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov3_446, undefined, t112619, uint32_t(3)); }), Value(0.8), TX(152), Value(0.7)}; invoke(t112617, NM(128), SITE(74358), t112618, uint32_t(4)); }); });
(void)({ const Value t112620 = P15_56399; ({ const Value t112621[] = {TX(143), ({ const Value t112622[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_444, undefined, t112622, uint32_t(4)); })}; invoke(t112620, NM(133), SITE(74359), t112621, uint32_t(2)); }); });
(void)({ const Value t112623[] = {P15_56399, ({ const Value t112624[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t112624, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole_470, undefined, t112623, uint32_t(4)); });
(void)({ const Value t112625[] = {P15_56399, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_469, undefined, t112625, uint32_t(6)); });
(void)({ const Value t112626[] = {P15_56399, Value(42.0), Value(70.0), TX(120), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump_7233, undefined, t112626, uint32_t(7)); });
(void)({ const Value t112627[] = {P15_56399, Value(57.0), TX(121)}; call(G.plate_7234, undefined, t112627, uint32_t(3)); });
(void)({ const Value t112628 = P15_56399; ({ const Value t112629[] = {({ const Value t112630[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov3_446, undefined, t112630, uint32_t(4)); }), TX(70)}; invoke(t112628, NM(129), SITE(74360), t112629, uint32_t(2)); }); });
(void)f107(P15_56399, 88.0, 57.0, 4.6);
(void)({ const Value t112631 = P15_56399; ({ const Value t112632[] = {({ const Value t112633[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx3_445, undefined, t112633, uint32_t(5)); }), TX(149)}; invoke(t112631, NM(129), SITE(74361), t112632, uint32_t(2)); }); });
return undefined;
}
// nose 13014
Value w8197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56452 = c[0]; 
(void)({ const Value t112960 = P15_56452; ({ const Value t112961[] = {({ const Value t112962[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx3_445, undefined, t112962, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112960, NM(116), SITE(74456), t112961, uint32_t(2)); }); });
(void)({ const Value t112963 = P15_56452; ({ const Value t112964[] = {({ const Value t112965[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx3_445, undefined, t112965, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(120), Value(0.35)}), listed({Value(1.0), TX(120), Value(0.35)})})}; invoke(t112963, NM(127), SITE(74457), t112964, uint32_t(4)); }); });
for (Walk t112966(listed({listed({TX(279), Value(88.0)}), listed({TX(143), Value(64.0)})})); t112966.next();) { const Value t112967 = listOf(t112966.now()); Value k_56455 = element(t112967, 0.0); Value x_56456 = element(t112967, 1.0);
{
(void)({ const Value t112968 = P15_56452; ({ const Value t112969[] = {({ const Value t112970[] = {x_56456, Value(280.0), Value(11.6)}; call(G.ov3_446, undefined, t112970, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112968, NM(129), SITE(74458), t112969, uint32_t(2)); }); });
(void)({ const Value t112971 = P15_56452; ({ const Value t112972[] = {({ const Value t112973[] = {x_56456, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112973, uint32_t(3)); }), (equal(k_56455, TX(279)) ? TX(59) : TX(149))}; invoke(t112971, NM(129), SITE(74459), t112972, uint32_t(2)); }); });
(void)({ const Value t112974 = P15_56452; ({ const Value t112975[] = {({ const Value t112976[] = {x_56456, Value(280.0), Value(9.0)}; call(G.ov3_446, undefined, t112976, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t112974, NM(135), SITE(74460), t112975, uint32_t(4)); }); });
}
}
(void)({ const Value t112977 = P15_56452; ({ const Value t112978[] = {({ const Value t112979[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112979, uint32_t(7)); }), TX(281), Value(0.35)}; invoke(t112977, NM(116), SITE(74461), t112978, uint32_t(3)); }); });
(void)f115(P15_56452, listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}), undefined);
(void)({ const Value t112980 = P15_56452; ({ const Value t112981[] = {TX(7051), Value(3.0), TX(70), Value(1.0)}; invoke(t112980, NM(117), SITE(74462), t112981, uint32_t(4)); }); });
Value m3_56453 = ({ const Value t112982[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_444, undefined, t112982, uint32_t(10)); });
(void)({ const Value t112983 = P15_56452; ({ const Value t112984[] = {m3_56453}; invoke(t112983, NM(116), SITE(74463), t112984, uint32_t(1)); }); });
(void)({ const Value t112985 = P15_56452; ({ const Value t112986[] = {m3_56453, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.35), G.SH_453, Value(0.0)}), listed({Value(0.75), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112985, NM(127), SITE(74464), t112986, uint32_t(4)); }); });
(void)({ const Value t112987 = P15_56452; ({ const Value t112988[] = {m3_56453, Value(0.7), TX(123), Value(0.7)}; invoke(t112987, NM(117), SITE(74465), t112988, uint32_t(4)); }); });
(void)({ const Value t112989 = P15_56452; ({ const Value t112990[] = {TX(7052), Value(0.5), TX(123), Value(0.6)}; invoke(t112989, NM(128), SITE(74466), t112990, uint32_t(4)); }); });
Value g_56454 = ({ const Value t112991[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx3_445, undefined, t112991, uint32_t(5)); });
(void)({ const Value t112992[] = {P15_56452, g_56454, Value(88.0), Value(146.0)}; call(G.hole_470, undefined, t112992, uint32_t(4)); });
(void)({ const Value t112993[] = {P15_56452, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(129), Value(0.7), Value(1.6)}; call(G.slats_469, undefined, t112993, uint32_t(9)); });
(void)({ const Value t112994 = P15_56452; ({ const Value t112995[] = {g_56454, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t112994, NM(117), SITE(74467), t112995, uint32_t(4)); }); });
(void)f96(P15_56452, TX(117), Value(68.0), 114.0, 10.0, TX(119), undefined);
(void)({ const Value t112996 = P15_56452; ({ const Value t112997[] = {TX(143), ({ const Value t112998[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx3_445, undefined, t112998, uint32_t(5)); })}; invoke(t112996, NM(133), SITE(74468), t112997, uint32_t(2)); }); });
(void)({ const Value t112999 = P15_56452; ({ const Value t113000[] = {({ const Value t113001[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113001, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112999, NM(116), SITE(74469), t113000, uint32_t(2)); }); });
(void)({ const Value t113002 = P15_56452; ({ const Value t113003[] = {({ const Value t113004[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx3_445, undefined, t113004, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.8), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t113002, NM(127), SITE(74470), t113003, uint32_t(4)); }); });
(void)({ const Value t113005 = P15_56452; ({ const Value t113006[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t113005, NM(136), SITE(74471), t113006, uint32_t(4)); }); });
(void)({ const Value t113007 = P15_56452; ({ const Value t113008[] = {TX(7053), Value(2.0), TX(119), Value(1.0)}; invoke(t113007, NM(128), SITE(74472), t113008, uint32_t(4)); }); });
(void)({ const Value t113009 = P15_56452; ({ const Value t113010[] = {({ const Value t113011[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov3_446, undefined, t113011, uint32_t(4)); }), TX(119)}; invoke(t113009, NM(129), SITE(74473), t113010, uint32_t(2)); }); });
return undefined;
}
// back 13279
Value w8221(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56493 = c[0]; 
(void)({ const Value t113298[] = {P15_56493, TX(7063)}; call(G.line_468, undefined, t113298, uint32_t(2)); });
(void)({ const Value t113299[] = {P15_56493, listed({listed({Value(60.0), Value(64.0)}), listed({Value(73.0), Value(64.0)}), listed({Value(72.4), Value(96.0)}), listed({Value(61.0), Value(96.0)})}), TX(6948), Value(true), Value(2.4)}; call(G.lam_7230, undefined, t113299, uint32_t(5)); });
(void)({ const Value t113300 = P15_56493; ({ const Value t113301[] = {({ const Value t113302[] = {Value(66.0), Value(20.0), Value(88.0), Value(21.0), Value(3.0)}; call(G.pan_447, undefined, t113302, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113300, NM(116), SITE(74554), t113301, uint32_t(3)); }); });
(void)({ const Value t113303[] = {P15_56493, Value(77.0)}; call(G.keip_516, undefined, t113303, uint32_t(2)); });
(void)({ const Value t113304 = P15_56493; ({ const Value t113305[] = {({ const Value t113306[] = {Value((-10.0)), Value(90.0), Value(10.0), Value(92.0), Value(0.8)}; call(G.bx3_445, undefined, t113306, uint32_t(5)); }), TX(119)}; invoke(t113304, NM(116), SITE(74555), t113305, uint32_t(2)); }); });
(void)({ const Value t113307 = P15_56493; ({ const Value t113308[] = {TX(287), ({ const Value t113309[] = {Value((-8.0)), Value(165.0), Value(8.0), Value(167.0), Value(0.8)}; call(G.bx3_445, undefined, t113309, uint32_t(5)); })}; invoke(t113307, NM(133), SITE(74556), t113308, uint32_t(2)); }); });
(void)({ const Value t113310 = P15_56493; ({ const Value t113311[] = {({ const Value t113312[] = {Value(50.0), Value(34.0), Value(62.0), Value(36.6), Value(1.0)}; call(G.bx3_445, undefined, t113312, uint32_t(5)); }), TX(6947)}; invoke(t113310, NM(129), SITE(74557), t113311, uint32_t(2)); }); });
return undefined;
}
// nose 15461
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56919 = c[0]; 
(void)({ const Value t115650 = P15_56919; ({ const Value t115651[] = {({ const Value t115652[] = {({ const Value t115653[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115653, uint32_t(5)); })}; call(G.shell_450, undefined, t115652, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115650, NM(116), SITE(75360), t115651, uint32_t(3)); }); });
(void)({ const Value t115654 = P15_56919; ({ const Value t115655[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t115654, NM(128), SITE(75361), t115655, uint32_t(4)); }); });
(void)({ const Value t115656[] = {P15_56919, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115656, uint32_t(3)); });
Value f3_56920 = ({ const Value t115657[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115657, uint32_t(6)); });
(void)({ const Value t115658 = P15_56919; ({ const Value t115659[] = {f3_56920, TX(120)}; invoke(t115658, NM(116), SITE(75362), t115659, uint32_t(2)); }); });
(void)({ const Value t115660 = P15_56919; ({ const Value t115661[] = {f3_56920, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115660, NM(127), SITE(75363), t115661, uint32_t(4)); }); });
(void)({ const Value t115662 = P15_56919; ({ const Value t115663[] = {f3_56920, Value(0.6), TX(123), Value(0.7)}; invoke(t115662, NM(117), SITE(75364), t115663, uint32_t(4)); }); });
(void)({ const Value t115664 = P15_56919; ({ const Value t115665[] = {({ const Value t115666[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115666, uint32_t(4)); }), TX(70)}; invoke(t115664, NM(116), SITE(75365), t115665, uint32_t(2)); }); });
(void)({ const Value t115667 = P15_56919; ({ const Value t115668[] = {TX(117), ({ const Value t115669[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115669, uint32_t(5)); })}; invoke(t115667, NM(133), SITE(75366), t115668, uint32_t(2)); }); });
(void)({ const Value t115670 = P15_56919; ({ const Value t115671[] = {TX(143), ({ const Value t115672[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115672, uint32_t(4)); })}; invoke(t115670, NM(133), SITE(75367), t115671, uint32_t(2)); }); });
(void)({ const Value t115673 = P15_56919; ({ const Value t115674[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t115673, NM(117), SITE(75368), t115674, uint32_t(4)); }); });
if (!truthy(get(get(P15_56919, NM(171), SITE(75369)), NM(172), SITE(75370)))) {
{
(void)({ const Value t115675 = P15_56919; ({ const Value t115676[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t115675, NM(128), SITE(75371), t115676, uint32_t(4)); }); });
(void)({ const Value t115677 = P15_56919; ({ const Value t115678[] = {({ const Value t115679[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t115679, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t115677, NM(129), SITE(75372), t115678, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15535
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56927 = c[0]; 
(void)({ const Value t115738 = P15_56927; ({ const Value t115739[] = {({ const Value t115740[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115740, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115738, NM(116), SITE(75388), t115739, uint32_t(3)); }); });
(void)f96(P15_56927, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_56927, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t115741 = P15_56927; ({ const Value t115742[] = {({ const Value t115743[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t115743, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115741, NM(117), SITE(75389), t115742, uint32_t(4)); }); });
(void)({ const Value t115744 = P15_56927; ({ const Value t115745[] = {({ const Value t115746[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t115746, uint32_t(5)); }), TX(119)}; invoke(t115744, NM(116), SITE(75390), t115745, uint32_t(2)); }); });
(void)({ const Value t115747[] = {P15_56927, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7233, undefined, t115747, uint32_t(6)); });
return undefined;
}
// nose 16119
Value w8435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57041 = c[0]; 
(void)({ const Value t116339 = P15_57041; ({ const Value t116340[] = {({ const Value t116341[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116341, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116339, NM(117), SITE(75559), t116340, uint32_t(4)); }); });
(void)({ const Value t116342[] = {P15_57041, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116342, uint32_t(3)); });
(void)({ const Value t116343 = P15_57041; ({ const Value t116344[] = {({ const Value t116345[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116345, uint32_t(4)); }), TX(119)}; invoke(t116343, NM(129), SITE(75560), t116344, uint32_t(2)); }); });
return undefined;
}
// function 16261
Value w8451(const Call& c) { Globals& G = *now_; (void)c;   const Value t_57067 = c.fn->held_()[0];   
Value p_57068 = ({ const Value t116443[] = {t_57067}; call(G.pts_575, undefined, t116443, uint32_t(1)); }); Value q2_57069 = ({ const Value t116447 = ({ const Value t116446 = ({ const Value t116444 = p_57068; ({ const Value t116445[] = {Value(function(w8452, "", 1, {}, 2))}; invoke(t116444, NM(70), SITE(75591), t116445, uint32_t(1)); }); }); invoke(t116446, NM(59), SITE(75592), nullptr, uint32_t(0)); }); ({ const Value t116448[] = {Value(function(w8453, "", 1, {}, 2))}; invoke(t116447, NM(16), SITE(75593), t116448, uint32_t(1)); }); });
return f149(({ Arr* t116449 = array(2); spread(t116449, p_57068); spread(t116449, q2_57069); Value{t116449}; }), Value(true));
}
// round3 16268
Value w8458(const Call& c) { (void)c;     Value P15_57085 = c[0]; Value d_57086 = c[1]; Value w_57087 = c[2]; Value top3_57088 = c[3]; Value t116460 = c[4]; if (t116460.undef()) t116460 = Value(14.0); Value low9_57089 = t116460; Value t116461 = c[5]; if (t116461.undef()) t116461 = Value(62.0); Value belt2_57090 = t116461; 
(void)({ const Value t116462 = P15_57085; ({ const Value t116463[] = {d_57086, low9_57089, belt2_57090, listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116462, NM(127), SITE(75598), t116463, uint32_t(4)); }); });
(void)({ const Value t116464 = P15_57085; ({ const Value t116465[] = {d_57086, Value(((-num(w_57087)) / 2.0)), Value((num(w_57087) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.05), TX(1971), Value(0.42)}), listed({Value(0.16), TX(1971), Value(0.0)}), listed({Value(0.84), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.42)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t116464, NM(131), SITE(75599), t116465, uint32_t(4)); }); });
(void)({ const Value t116466 = P15_57085; ({ const Value t116467[] = {d_57086, belt2_57090, top3_57088, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116466, NM(127), SITE(75600), t116467, uint32_t(4)); }); });
return undefined;
}
// armTo 19693
Value w8551(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57720 = c[0]; Value g_57721 = c[1]; Value pole3_57722 = c[2]; 
Value w_57723 = g_57721; Value r4_57724 = undefined;
{ double i_57725 = 0.0;
for (; (i_57725 < 4.0); (i_57725 = (i_57725 + 1.0))) {
{
(void)(r4_57724 = ({ const Value t121052[] = {sh4_57720, w_57723, get(G.BODY_624, NM(2877), SITE(77201)), get(G.BODY_624, NM(2878), SITE(77202)), pole3_57722}; call(G.two2_632, undefined, t121052, uint32_t(5)); }));
(void)(w_57723 = ({ const Value t121053[] = {g_57721, ({ const Value t121054[] = {({ const Value t121055[] = {g_57721, get(r4_57724, NM(58), SITE(77203))}; call(G.sub_627, undefined, t121055, uint32_t(2)); })}; call(G.unit2_630, undefined, t121054, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1512), SITE(77204)))))}; call(G.add_626, undefined, t121053, uint32_t(3)); }));
}
} }
(void)(r4_57724 = ({ const Value t121056[] = {sh4_57720, w_57723, get(G.BODY_624, NM(2877), SITE(77205)), get(G.BODY_624, NM(2878), SITE(77206)), pole3_57722}; call(G.two2_632, undefined, t121056, uint32_t(5)); }));
return made(SHAPE(1440), {sh4_57720, get(r4_57724, NM(58), SITE(77207)), get(r4_57724, NM(101), SITE(77208)), g_57721, get(r4_57724, NM(214), SITE(77209))});
}
// SHAFT 19723
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value l_57744 = c[0]; 
return listed({({ const Value t121107[] = {({ const Value t121108[] = {get(l_57744, NM(250), SITE(77255)), get(l_57744, NM(262), SITE(77256)), Value(0.56)}; call(G.at2_635, undefined, t121108, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121107, uint32_t(3)); }), ({ const Value t121109[] = {({ const Value t121110[] = {get(l_57744, NM(250), SITE(77257)), get(l_57744, NM(262), SITE(77258)), Value(0.8)}; call(G.at2_635, undefined, t121110, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121109, uint32_t(3)); }), ({ const Value t121111[] = {get(l_57744, NM(262), SITE(77259)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121111, uint32_t(3)); })});
}
// function 26632
Value w8757(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_58431 = c.fn->held_()[0];   
Value b_58432 = ({ const Value t124461[] = {G.U60r_771}; call(G.half_737, undefined, t124461, uint32_t(1)); });
(void)({ const Value t124462[] = {P15_58431, b_58432, Value(169.0), Value(38.0), Value(129.0), Value(88.0)}; call(G.paint_744, undefined, t124462, uint32_t(6)); });
(void)({ const Value t124463[] = {P15_58431, ({ const Value t124464[] = {TX(8658)}; call(G.half_737, undefined, t124464, uint32_t(1)); }), ({ const Value t124465[] = {TX(8659)}; call(G.half_737, undefined, t124465, uint32_t(1)); }), Value(90.0), Value(122.0)}; call(G.pane2_746, undefined, t124463, uint32_t(5)); });
for (Walk t124466(listed({Value(97.0), Value(103.0), Value(109.0), Value(115.0)})); t124466.next();) { Value y_58433 = t124466.now();
(void)({ const Value t124467 = P15_58431; ({ const Value t124468[] = {({ const Value t124469[] = {glue({TX(8485), add(y_58433, Value(0.4)), TX(67), Value((66.0 - ((num(y_58433) - 93.0) * 0.6))), TX(1), y_58433})}; call(G.arch_738, undefined, t124469, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t124467, NM(117), SITE(78547), t124468, uint32_t(4)); }); });
}
(void)({ const Value t124470 = P15_58431; ({ const Value t124471[] = {({ const Value t124472[] = {TX(8660)}; call(G.half_737, undefined, t124472, uint32_t(1)); }), Value(81.0), Value(91.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.28)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124470, NM(127), SITE(78548), t124471, uint32_t(4)); }); });
(void)({ const Value t124473 = P15_58431; ({ const Value t124474[] = {({ const Value t124475[] = {TX(8661)}; call(G.arch_738, undefined, t124475, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124473, NM(117), SITE(78549), t124474, uint32_t(4)); }); });
(void)({ const Value t124476 = P15_58431; ({ const Value t124477[] = {({ const Value t124478[] = {TX(8662)}; call(G.run2_740, undefined, t124478, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t124476, NM(128), SITE(78550), t124477, uint32_t(4)); }); });
(void)({ const Value t124479 = P15_58431; ({ const Value t124480[] = {({ const Value t124481[] = {TX(8663)}; call(G.half_737, undefined, t124481, uint32_t(1)); }), Value(60.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(0.8), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t124479, NM(127), SITE(78551), t124480, uint32_t(4)); }); });
(void)({ const Value t124482 = P15_58431; ({ const Value t124483[] = {({ const Value t124484[] = {TX(8664)}; call(G.shut_739, undefined, t124484, uint32_t(1)); }), TX(70)}; invoke(t124482, NM(129), SITE(78552), t124483, uint32_t(2)); }); });
(void)({ const Value t124485 = P15_58431; ({ const Value t124486[] = {({ const Value t124487[] = {TX(8665)}; call(G.shut_739, undefined, t124487, uint32_t(1)); }), listed({Value(56.0), Value(12.0), Value(15.0)})}; invoke(t124485, NM(129), SITE(78553), t124486, uint32_t(2)); }); });
(void)({ const Value t124488 = P15_58431; ({ const Value t124489[] = {TX(60), ({ const Value t124490[] = {TX(8666)}; call(G.shut_739, undefined, t124490, uint32_t(1)); }), listed({Value(128.0), Value(20.0), Value(24.0)})}; invoke(t124488, NM(133), SITE(78554), t124489, uint32_t(3)); }); });
(void)({ const Value t124491 = P15_58431; ({ const Value t124492[] = {TX(143), ({ const Value t124493[] = {TX(8667)}; call(G.shut_739, undefined, t124493, uint32_t(1)); }), listed({Value(176.0), Value(84.0), Value(34.0)})}; invoke(t124491, NM(133), SITE(78555), t124492, uint32_t(3)); }); });
(void)({ const Value t124494 = P15_58431; ({ const Value t124495[] = {TX(144), ({ const Value t124496[] = {TX(8668)}; call(G.shut_739, undefined, t124496, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t124494, NM(133), SITE(78556), t124495, uint32_t(3)); }); });
for (Walk t124497(listed({Value(68.8), Value(70.2), Value(74.0), Value(75.6)})); t124497.next();) { Value y_58434 = t124497.now();
(void)({ const Value t124498 = P15_58431; ({ const Value t124499[] = {glue({TX(8669), y_58434, TX(8670)}), Value(0.22), TX(70), Value(0.45)}; invoke(t124498, NM(128), SITE(78557), t124499, uint32_t(4)); }); });
}
(void)({ const Value t124500 = P15_58431; ({ const Value t124501[] = {({ const Value t124502[] = {TX(8671)}; call(G.shut_739, undefined, t124502, uint32_t(1)); }), Value(73.0), Value(78.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t124500, NM(135), SITE(78558), t124501, uint32_t(4)); }); });
(void)({ const Value t124503 = P15_58431; ({ const Value t124504[] = {({ const Value t124505[] = {Value(0.0), Value(81.6), Value(1.5)}; call(G.ov4_741, undefined, t124505, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t124503, NM(116), SITE(78559), t124504, uint32_t(3)); }); });
(void)({ const Value t124506 = P15_58431; ({ const Value t124507[] = {({ const Value t124508[] = {TX(8672)}; call(G.arch_738, undefined, t124508, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t124506, NM(117), SITE(78560), t124507, uint32_t(4)); }); });
(void)({ const Value t124509 = P15_58431; ({ const Value t124510[] = {({ const Value t124511[] = {TX(8673)}; call(G.half_737, undefined, t124511, uint32_t(1)); }), Value(57.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t124509, NM(127), SITE(78561), t124510, uint32_t(4)); }); });
(void)({ const Value t124512 = P15_58431; ({ const Value t124513[] = {({ const Value t124514[] = {TX(8674)}; call(G.arch_738, undefined, t124514, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124512, NM(117), SITE(78562), t124513, uint32_t(4)); }); });
(void)({ const Value t124515 = P15_58431; ({ const Value t124516[] = {({ const Value t124517[] = {TX(8675)}; call(G.arch_738, undefined, t124517, uint32_t(1)); }), Value(0.4), TX(123), Value(0.45)}; invoke(t124515, NM(117), SITE(78563), t124516, uint32_t(4)); }); });
return undefined;
}
// draw 28196
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58747 = c[0]; 
(void)({ const Value t126547[] = {P15_58747, ({ const Value t126548[] = {TX(8981)}; call(G.run2_740, undefined, t126548, uint32_t(1)); }), Value(1.2), listed({Value(196.0), Value(202.0), Value(205.0)}), Value(0.5)}; call(G.tube4_756, undefined, t126547, uint32_t(5)); });
(void)({ const Value t126549 = P15_58747; ({ const Value t126550[] = {({ const Value t126551[] = {Value(46.4), Value((-6.8)), Value(1.4)}; call(G.ov4_741, undefined, t126551, uint32_t(3)); }), listed({Value(204.0), Value(209.0), Value(211.0)})}; invoke(t126549, NM(129), SITE(79286), t126550, uint32_t(2)); }); });
(void)({ const Value t126552[] = {P15_58747, TX(8982), Value(2.6), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.2)}; call(G.tube4_756, undefined, t126552, uint32_t(5)); });
(void)({ const Value t126553 = P15_58747; ({ const Value t126554[] = {({ const Value t126555[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126555, uint32_t(5)); }), listed({Value(150.0), Value(155.0), Value(158.0)})}; invoke(t126553, NM(129), SITE(79287), t126554, uint32_t(2)); }); });
(void)({ const Value t126556 = P15_58747; ({ const Value t126557[] = {({ const Value t126558[] = {Value(20.4), Value((-6.6)), Value(4.4), Value(8.0), Value(1.2)}; call(G.box4_742, undefined, t126558, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t126556, NM(128), SITE(79288), t126557, uint32_t(4)); }); });
(void)({ const Value t126559[] = {P15_58747, TX(8983), Value(4.5), TX(70), Value(0.14)}; call(G.tube4_756, undefined, t126559, uint32_t(5)); });
{ double i_58748 = 0.0;
for (; (i_58748 < 8.0); (i_58748 = (i_58748 + 1.0))) {
(void)({ const Value t126561 = P15_58747; ({ const Value t126562[] = {glue({TX(89), Value((28.0 + (i_58748 * 1.9))), TX(1), ({ const Value t126563[] = {Value(((-2.9) - (i_58748 * 0.61)))}; call(G.R2_778, undefined, t126563, uint32_t(1)); }), TX(69), Value((27.0 + (i_58748 * 1.9))), TX(1), ({ const Value t126564[] = {Value(((-6.4) - (i_58748 * 0.61)))}; call(G.R2_778, undefined, t126564, uint32_t(1)); })}), Value(0.25), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}; invoke(t126561, NM(128), SITE(79289), t126562, uint32_t(4)); }); });
} }
return undefined;
}
// pane3 28257
Value w8848(const Call& c) { (void)c;     Value P15_58805 = c[0]; Value frame5_58806 = c[1]; Value glass3_58807 = c[2]; Value y02_58808 = c[3]; Value y12_58809 = c[4]; 
(void)({ const Value t126616 = P15_58805; ({ const Value t126617[] = {frame5_58806, TX(70)}; invoke(t126616, NM(116), SITE(79311), t126617, uint32_t(2)); }); });
(void)({ const Value t126618 = P15_58805; ({ const Value t126619[] = {glass3_58807, y02_58808, y12_58809, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126618, NM(127), SITE(79312), t126619, uint32_t(4)); }); });
return undefined;
}
// front 28841
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58934 = c[0]; 
Value D11_58935 = ({ const Value t127520[] = {G.F21_820}; call(G.sym_803, undefined, t127520, uint32_t(1)); });
(void)({ const Value t127521 = P15_58934; ({ const Value t127522[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t127521, NM(150), SITE(79677), t127522, uint32_t(3)); }); });
(void)({ const Value t127523 = P15_58934; ({ const Value t127524[] = {D11_58935}; invoke(t127523, NM(116), SITE(79678), t127524, uint32_t(1)); }); });
(void)({ const Value t127525[] = {P15_58934, D11_58935, Value(89.6), Value(19.0), Value(144.2)}; call(G.round6_807, undefined, t127525, uint32_t(5)); });
Value W9_58936 = TX(9192);
(void)({ const Value t127526[] = {P15_58934, W9_58936, TX(9193), Value(95.0), Value(136.0)}; call(G.pane3_810, undefined, t127526, uint32_t(5)); });
(void)({ const Value t127527 = P15_58934; ({ const Value t127528[] = {TX(9194), Value(0.9), TX(70), Value(1.0)}; invoke(t127527, NM(117), SITE(79679), t127528, uint32_t(4)); }); });
(void)({ const Value t127529 = P15_58934; ({ const Value t127530[] = {TX(9195), Value(0.9), TX(70), Value(1.0)}; invoke(t127529, NM(117), SITE(79680), t127530, uint32_t(4)); }); });
Value N8_58937 = TX(9196);
(void)({ const Value t127531 = P15_58934; ({ const Value t127532[] = {N8_58937, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.16)})})}; invoke(t127531, NM(127), SITE(79681), t127532, uint32_t(4)); }); });
(void)({ const Value t127533 = P15_58934; ({ const Value t127534[] = {TX(9197), Value(0.5), TX(123), Value(0.85)}; invoke(t127533, NM(128), SITE(79682), t127534, uint32_t(4)); }); });
(void)({ const Value t127535 = P15_58934; ({ const Value t127536[] = {TX(9198), Value(1.6), TX(281), Value(0.28)}; invoke(t127535, NM(128), SITE(79683), t127536, uint32_t(4)); }); });
Value G22_58938 = TX(9199);
(void)({ const Value t127537 = P15_58934; ({ const Value t127538[] = {G22_58938, TX(70)}; invoke(t127537, NM(116), SITE(79684), t127538, uint32_t(2)); }); });
{ double x_58942 = (-36.0);
for (; (x_58942 <= 36.0); (void)(x_58942 = (x_58942 + 4.0))) {
(void)({ const Value t127540 = P15_58934; ({ const Value t127541[] = {glue({TX(89), Value((x_58942 - 2.0)), TX(9200), Value((x_58942 - 2.0)), TX(9201)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127540, NM(117), SITE(79685), t127541, uint32_t(4)); }); });
} }
(void)({ const Value t127542 = P15_58934; ({ const Value t127543[] = {TX(9202), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127542, NM(117), SITE(79686), t127543, uint32_t(4)); }); });
(void)({ const Value t127544 = P15_58934; ({ const Value t127545[] = {G22_58938, Value(0.5), TX(123), Value(0.8)}; invoke(t127544, NM(117), SITE(79687), t127545, uint32_t(4)); }); });
(void)({ const Value t127546 = P15_58934; ({ const Value t127547[] = {({ const Value t127548[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_805, undefined, t127548, uint32_t(3)); }), TX(70)}; invoke(t127546, NM(116), SITE(79688), t127547, uint32_t(2)); }); });
(void)({ const Value t127549 = P15_58934; ({ const Value t127550[] = {({ const Value t127551[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_805, undefined, t127551, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127549, NM(116), SITE(79689), t127550, uint32_t(3)); }); });
(void)({ const Value t127552 = P15_58934; ({ const Value t127553[] = {({ const Value t127554[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_805, undefined, t127554, uint32_t(3)); }), TX(70), Value(0.7)}; invoke(t127552, NM(116), SITE(79690), t127553, uint32_t(3)); }); });
(void)({ const Value t127555 = P15_58934; ({ const Value t127556[] = {({ const Value t127557[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_805, undefined, t127557, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127555, NM(117), SITE(79691), t127556, uint32_t(4)); }); });
Value L5_58939 = TX(9203);
(void)({ const Value t127558 = P15_58934; ({ const Value t127559[] = {L5_58939, TX(70)}; invoke(t127558, NM(129), SITE(79692), t127559, uint32_t(2)); }); });
(void)({ const Value t127560 = P15_58934; ({ const Value t127561[] = {TX(9204), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t127560, NM(129), SITE(79693), t127561, uint32_t(2)); }); });
(void)({ const Value t127562 = P15_58934; ({ const Value t127563[] = {TX(143), TX(9205), TX(149)}; invoke(t127562, NM(133), SITE(79694), t127563, uint32_t(3)); }); });
(void)({ const Value t127564 = P15_58934; ({ const Value t127565[] = {({ const Value t127566[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_805, undefined, t127566, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127564, NM(129), SITE(79695), t127565, uint32_t(2)); }); });
(void)({ const Value t127567 = P15_58934; ({ const Value t127568[] = {TX(117), ({ const Value t127569[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_805, undefined, t127569, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t127567, NM(133), SITE(79696), t127568, uint32_t(3)); }); });
(void)({ const Value t127570 = P15_58934; ({ const Value t127571[] = {({ const Value t127572[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_805, undefined, t127572, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t127570, NM(129), SITE(79697), t127571, uint32_t(2)); }); });
(void)({ const Value t127573 = P15_58934; ({ const Value t127574[] = {({ const Value t127575[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_805, undefined, t127575, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t127573, NM(129), SITE(79698), t127574, uint32_t(2)); }); });
(void)({ const Value t127576 = P15_58934; ({ const Value t127577[] = {TX(7020), TX(9206), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t127576, NM(133), SITE(79699), t127577, uint32_t(3)); }); });
(void)({ const Value t127578 = P15_58934; ({ const Value t127579[] = {TX(9207), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t127578, NM(129), SITE(79700), t127579, uint32_t(2)); }); });
(void)({ const Value t127580 = P15_58934; ({ const Value t127581[] = {TX(9208), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t127580, NM(128), SITE(79701), t127581, uint32_t(4)); }); });
(void)({ const Value t127582 = P15_58934; ({ const Value t127583[] = {L5_58939, Value(0.5), TX(123), Value(0.8)}; invoke(t127582, NM(128), SITE(79702), t127583, uint32_t(4)); }); });
Value M7_58940 = TX(9209);
(void)({ const Value t127584 = P15_58934; ({ const Value t127585[] = {M7_58940, TX(70)}; invoke(t127584, NM(116), SITE(79703), t127585, uint32_t(2)); }); });
{ double r4_58943 = 0.0;
for (; (r4_58943 < 4.0); (r4_58943 = (r4_58943 + 1.0))) {
{ double x_58944 = ((-36.0) + (Jmod(r4_58943, 2.0) * 2.0));
for (; (x_58944 <= 36.0); (void)(x_58944 = (x_58944 + 4.0))) {
if (({ double t127588 = std::fabs(x_58944); (t127588 < (34.0 + (r4_58943 * 1.6))); })) {
(void)({ const Value t127589 = P15_58934; ({ const Value t127590[] = {glue({TX(89), Value((x_58944 - 1.6)), TX(1), Value((30.4 + (r4_58943 * 3.0))), TX(9210)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127589, NM(117), SITE(79704), t127590, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t127591 = P15_58934; ({ const Value t127592[] = {M7_58940, Value(0.5), TX(123), Value(0.7)}; invoke(t127591, NM(117), SITE(79705), t127592, uint32_t(4)); }); });
Value F6_58941 = TX(9211);
(void)({ const Value t127593 = P15_58934; ({ const Value t127594[] = {F6_58941, TX(70)}; invoke(t127593, NM(129), SITE(79706), t127594, uint32_t(2)); }); });
for (Walk t127595(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t127595.next();) { const Value t127596 = listOf(t127595.now()); Value y_58945 = element(t127596, 0.0); Value x_58946 = element(t127596, 1.0); Value q2_58947 = element(t127596, 2.0);
{
(void)({ const Value t127597 = P15_58934; ({ const Value t127598[] = {glue({TX(89), q2_58947, TX(1), add(y_58945, Value(0.6)), TX(9212), add(y_58945, Value(0.4)), TX(9213), Value((num(y_58945) - 0.4)), TX(67), x_58946, TX(1), Value((num(y_58945) - 1.6)), TX(9214), Value((num(y_58945) - 1.6)), TX(9215), Value((num(y_58945) - 1.8)), TX(67), Value((num(q2_58947) - 0.5)), TX(1), Value((num(y_58945) - 1.4)), TX(91)}), TX(119)}; invoke(t127597, NM(129), SITE(79707), t127598, uint32_t(2)); }); });
(void)({ const Value t127599 = P15_58934; ({ const Value t127600[] = {glue({TX(89), Value((num(q2_58947) - 0.2)), TX(1), add(y_58945, Value(0.5)), TX(9212), add(y_58945, Value(0.3)), TX(9213), Value((num(y_58945) - 0.5)), TX(67), x_58946, TX(1), Value((num(y_58945) - 1.6))}), Value(0.5), TX(129), Value(0.8)}; invoke(t127599, NM(128), SITE(79708), t127600, uint32_t(4)); }); });
}
}
(void)({ const Value t127601 = P15_58934; ({ const Value t127602[] = {F6_58941, Value(0.45), TX(123), Value(0.6)}; invoke(t127601, NM(128), SITE(79709), t127602, uint32_t(4)); }); });
(void)({ const Value t127603 = P15_58934; ({ const Value t127604[] = {TX(9216), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127603, NM(127), SITE(79710), t127604, uint32_t(4)); }); });
(void)({ const Value t127605 = P15_58934; ({ const Value t127606[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t127605, NM(136), SITE(79711), t127606, uint32_t(4)); }); });
(void)({ const Value t127607 = P15_58934; ({ const Value t127608[] = {TX(9217), TX(70)}; invoke(t127607, NM(116), SITE(79712), t127608, uint32_t(2)); }); });
(void)({ const Value t127609 = P15_58934; ({ const Value t127610[] = {TX(9218), Value(0.4), TX(123), Value(0.5)}; invoke(t127609, NM(128), SITE(79713), t127610, uint32_t(4)); }); });
(void)({ const Value t127611 = P15_58934; ({ const Value t127612[] = {TX(9219), Value(0.4), TX(123), Value(0.35)}; invoke(t127611, NM(128), SITE(79714), t127612, uint32_t(4)); }); });
return undefined;
}
// draw 29548
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59082 = c[0]; 
(void)({ const Value t128748 = P15_59082; ({ const Value t128749[] = {({ const Value t128750[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_805, undefined, t128750, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128748, NM(117), SITE(80166), t128749, uint32_t(4)); }); });
(void)({ const Value t128751 = P15_59082; ({ const Value t128752[] = {({ const Value t128753[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128753, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t128751, NM(117), SITE(80167), t128752, uint32_t(4)); }); });
Value H7_59083 = TX(9468);
(void)({ const Value t128754 = P15_59082; ({ const Value t128755[] = {H7_59083, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t128754, NM(116), SITE(80168), t128755, uint32_t(2)); }); });
(void)({ const Value t128756 = P15_59082; ({ const Value t128757[] = {H7_59083, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t128756, NM(127), SITE(80169), t128757, uint32_t(4)); }); });
(void)({ const Value t128758 = P15_59082; ({ const Value t128759[] = {H7_59083, Value(0.4), TX(70), Value(0.7)}; invoke(t128758, NM(117), SITE(80170), t128759, uint32_t(4)); }); });
(void)({ const Value t128760 = P15_59082; ({ const Value t128761[] = {({ const Value t128762[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box5_806, undefined, t128762, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t128760, NM(117), SITE(80171), t128761, uint32_t(4)); }); });
(void)({ const Value t128763 = P15_59082; ({ const Value t128764[] = {({ const Value t128765[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_805, undefined, t128765, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t128763, NM(116), SITE(80172), t128764, uint32_t(2)); }); });
return undefined;
}
// function 29622
Value w8903(const Call& c) { (void)c;     const Value t128965 = listOf(c[0]); Value q2_59115 = element(t128965, 0.0); Value a2_59116 = element(t128965, 1.0); 
return listed({q2_59115, (less(a2_59116, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59116)))});
}
// el 29776
Value w8915(const Call& c) { (void)c;     Value x_59185 = c[0]; Value y_59186 = c[1]; Value a2_59187 = c[2]; Value t129128 = c[3]; if (t129128.undef()) t129128 = a2_59187; Value b_59188 = t129128; 
return glue({TX(89), Value((num(x_59185) - num(a2_59187))), TX(1), y_59186, TX(6931), a2_59187, TX(1), b_59188, TX(2757), Value((2.0 * num(a2_59187))), TX(6932), a2_59187, TX(1), b_59188, TX(2757), Value(((-2.0) * num(a2_59187))), TX(6905)});
}
// q2 31693
Value f9006(double d_59700) { 
return glue({TX(89), Value((10.4 - d_59700)), TX(1), Value((65.6 - d_59700)), TX(124), Value((10.4 - d_59700)), TX(1), Value((64.4 - d_59700)), TX(67), Value((11.0 - d_59700)), TX(1), Value((64.0 - d_59700)), TX(67), Value((12.4 - d_59700)), TX(1), Value((64.0 - d_59700)), TX(10175), Value((64.3 - d_59700)), TX(124), Value((77.0 + d_59700)), TX(1), Value((64.4 - d_59700)), TX(67), Value((77.6 + d_59700)), TX(1), Value((65.4 - d_59700)), TX(67), Value((77.8 + d_59700)), TX(10176), Value((77.8 + d_59700)), TX(1), Value((76.8 + d_59700)), TX(67), Value((76.6 + d_59700)), TX(1), Value((77.4 + d_59700)), TX(10177), Value((77.6 + d_59700)), TX(10178), Value((78.0 + d_59700)), TX(124), Value((11.0 - d_59700)), TX(1), Value((78.0 + d_59700)), TX(67), Value((10.4 - d_59700)), TX(1), Value((77.4 + d_59700)), TX(67), Value((10.4 - d_59700)), TX(1), Value((76.4 + d_59700)), TX(91)});
}
// q2 32861
Value f9040(Value p_60012, Value s2_60009) { 
return ({ const Value t134520 = p_60012; ({ const Value t134521[] = {Value(function(w9041, "", 1, {s2_60009}, 2))}; invoke(t134520, NM(16), SITE(82428), t134521, uint32_t(1)); }); });
}
// rear 33531
Value w9062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60171 = c[0]; 
(void)({ const Value t135616 = P15_60171; ({ const Value t135617[] = {({ const Value t135618[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135618, uint32_t(4)); }), TX(70)}; invoke(t135616, NM(116), SITE(82820), t135617, uint32_t(2)); }); });
(void)({ const Value t135619 = P15_60171; ({ const Value t135620[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135619, NM(150), SITE(82821), t135620, uint32_t(3)); }); });
(void)({ const Value t135621 = P15_60171; ({ const Value t135622[] = {({ const Value t135623[] = {G.E55r_896}; call(G.half_737, undefined, t135623, uint32_t(1)); })}; invoke(t135621, NM(116), SITE(82822), t135622, uint32_t(1)); }); });
(void)({ const Value t135624 = P15_60171; ({ const Value t135625[] = {({ const Value t135626[] = {G.E55r_896}; call(G.half_737, undefined, t135626, uint32_t(1)); }), Value(25.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t135624, NM(127), SITE(82823), t135625, uint32_t(4)); }); });
(void)({ const Value t135627[] = {P15_60171, get(get(P15_60171, NM(171), SITE(82824)), NM(328), SITE(82825)), Value(function(w9063, "", 0, {P15_60171}, 2))}; call(G.dress2_747, undefined, t135627, uint32_t(3)); });
(void)({ const Value t135628 = P15_60171; ({ const Value t135629[] = {({ const Value t135630[] = {TX(10801)}; call(G.half_737, undefined, t135630, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135628, NM(116), SITE(82826), t135629, uint32_t(2)); }); });
(void)({ const Value t135631 = P15_60171; ({ const Value t135632[] = {({ const Value t135633[] = {TX(10801)}; call(G.half_737, undefined, t135633, uint32_t(1)); }), Value(56.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t135631, NM(127), SITE(82827), t135632, uint32_t(4)); }); });
(void)({ const Value t135634 = P15_60171; ({ const Value t135635[] = {({ const Value t135636[] = {TX(10802)}; call(G.arch_738, undefined, t135636, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135634, NM(117), SITE(82828), t135635, uint32_t(4)); }); });
Value L5_60172 = ({ const Value t135637[] = {TX(10803)}; call(G.shut_739, undefined, t135637, uint32_t(1)); });
(void)({ const Value t135638 = P15_60171; ({ const Value t135639[] = {L5_60172, listed({Value(52.0), Value(11.0), Value(14.0)})}; invoke(t135638, NM(129), SITE(82829), t135639, uint32_t(2)); }); });
(void)({ const Value t135640 = P15_60171; ({ const Value t135641[] = {TX(60), ({ const Value t135642[] = {TX(10804)}; call(G.shut_739, undefined, t135642, uint32_t(1)); }), listed({Value(134.0), Value(20.0), Value(24.0)})}; invoke(t135640, NM(133), SITE(82830), t135641, uint32_t(3)); }); });
(void)({ const Value t135643 = P15_60171; ({ const Value t135644[] = {TX(279), ({ const Value t135645[] = {TX(10805)}; call(G.shut_739, undefined, t135645, uint32_t(1)); }), listed({Value(122.0), Value(18.0), Value(22.0)})}; invoke(t135643, NM(133), SITE(82831), t135644, uint32_t(3)); }); });
(void)({ const Value t135646 = P15_60171; ({ const Value t135647[] = {TX(144), ({ const Value t135648[] = {TX(10806)}; call(G.shut_739, undefined, t135648, uint32_t(1)); }), listed({Value(172.0), Value(160.0), Value(158.0)})}; invoke(t135646, NM(133), SITE(82832), t135647, uint32_t(3)); }); });
(void)({ const Value t135649 = P15_60171; ({ const Value t135650[] = {TX(143), ({ const Value t135651[] = {TX(10807)}; call(G.shut_739, undefined, t135651, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(34.0)})}; invoke(t135649, NM(133), SITE(82833), t135650, uint32_t(3)); }); });
(void)({ const Value t135652 = P15_60171; ({ const Value t135653[] = {TX(10808), Value(0.4), TX(70), Value(0.7)}; invoke(t135652, NM(128), SITE(82834), t135653, uint32_t(4)); }); });
for (Walk t135654(listed({Value(65.0), Value(66.8), Value(70.8), Value(72.6)})); t135654.next();) { Value y_60174 = t135654.now();
(void)({ const Value t135655 = P15_60171; ({ const Value t135656[] = {glue({TX(10809), y_60174, TX(10810)}), Value(0.22), TX(70), Value(0.4)}; invoke(t135655, NM(128), SITE(82835), t135656, uint32_t(4)); }); });
}
(void)({ const Value t135657 = P15_60171; ({ const Value t135658[] = {L5_60172, Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t135657, NM(135), SITE(82836), t135658, uint32_t(4)); }); });
(void)({ const Value t135659 = P15_60171; ({ const Value t135660[] = {({ const Value t135661[] = {Value(27.6), Value(57.0), Value(1.2), Value(21.0), Value(0.3)}; call(G.box4_742, undefined, t135661, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135659, NM(129), SITE(82837), t135660, uint32_t(3)); }); });
(void)({ const Value t135662 = P15_60171; ({ const Value t135663[] = {({ const Value t135664[] = {Value((-26.0)), Value(59.0), Value(52.0), Value(17.0), Value(1.0)}; call(G.box4_742, undefined, t135664, uint32_t(5)); }), TX(70), Value(0.55)}; invoke(t135662, NM(116), SITE(82838), t135663, uint32_t(3)); }); });
(void)({ const Value t135665 = P15_60171; ({ const Value t135666[] = {Value(0.0), Value(67.4), Value(33.0), Value(16.4)}; invoke(t135665, NM(136), SITE(82839), t135666, uint32_t(4)); }); });
(void)({ const Value t135667 = P15_60171; ({ const Value t135668[] = {({ const Value t135669[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135669, uint32_t(5)); }), TX(70)}; invoke(t135667, NM(129), SITE(82840), t135668, uint32_t(2)); }); });
(void)({ const Value t135670 = P15_60171; ({ const Value t135671[] = {({ const Value t135672[] = {Value(18.4), Value(63.0), Value(5.0), Value(8.6), Value(1.2)}; call(G.box4_742, undefined, t135672, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t135670, NM(128), SITE(82841), t135671, uint32_t(4)); }); });
(void)({ const Value t135673[] = {P15_60171, get(get(P15_60171, NM(171), SITE(82842)), NM(328), SITE(82843)), Value(function(w9064, "", 0, {P15_60171}, 2))}; call(G.dress2_747, undefined, t135673, uint32_t(3)); });
(void)({ const Value t135674 = P15_60171; ({ const Value t135675[] = {({ const Value t135676[] = {TX(10811)}; call(G.arch_738, undefined, t135676, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t135674, NM(117), SITE(82844), t135675, uint32_t(4)); }); });
(void)({ const Value t135677 = P15_60171; ({ const Value t135678[] = {({ const Value t135679[] = {TX(10812)}; call(G.arch_738, undefined, t135679, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t135677, NM(117), SITE(82845), t135678, uint32_t(4)); }); });
(void)({ const Value t135680 = P15_60171; ({ const Value t135681[] = {({ const Value t135682[] = {TX(10813)}; call(G.half_737, undefined, t135682, uint32_t(1)); }), Value(33.0), Value(43.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.86), TX(113), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t135680, NM(127), SITE(82846), t135681, uint32_t(4)); }); });
(void)({ const Value t135683 = P15_60171; ({ const Value t135684[] = {({ const Value t135685[] = {TX(10814)}; call(G.half_737, undefined, t135685, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t135683, NM(116), SITE(82847), t135684, uint32_t(3)); }); });
(void)({ const Value t135686 = P15_60171; ({ const Value t135687[] = {({ const Value t135688[] = {TX(10815)}; call(G.arch_738, undefined, t135688, uint32_t(1)); }), Value(0.4), TX(113), Value(0.3)}; invoke(t135686, NM(117), SITE(82848), t135687, uint32_t(4)); }); });
(void)({ const Value t135689 = P15_60171; ({ const Value t135690[] = {({ const Value t135691[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135691, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t135689, NM(116), SITE(82849), t135690, uint32_t(2)); }); });
(void)({ const Value t135692 = P15_60171; ({ const Value t135693[] = {({ const Value t135694[] = {Value((-56.0)), Value(20.6), Value(34.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t135694, uint32_t(5)); }), Value(20.0), Value(29.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(129), Value(0.3)})})}; invoke(t135692, NM(127), SITE(82850), t135693, uint32_t(4)); }); });
(void)({ const Value t135695 = P15_60171; ({ const Value t135696[] = {Value((-46.0)), Value(26.6), Value(3.2), Value(3.2), Value(false)}; invoke(t135695, NM(153), SITE(82851), t135696, uint32_t(5)); }); });
(void)({ const Value t135697 = P15_60171; ({ const Value t135698[] = {({ const Value t135699[] = {Value(62.6), Value(16.6), Value(13.6), Value(14.0), Value(0.6)}; call(G.box4_742, undefined, t135699, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135697, NM(129), SITE(82852), t135698, uint32_t(2)); }); });
(void)({ const Value t135700 = P15_60171; ({ const Value t135701[] = {({ const Value t135702[] = {TX(10816)}; call(G.run2_740, undefined, t135702, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135700, NM(128), SITE(82853), t135701, uint32_t(4)); }); });
return undefined;
}
// front 33582
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60176 = c[0]; 
(void)({ const Value t135739 = P15_60176; ({ const Value t135740[] = {({ const Value t135741[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135741, uint32_t(4)); }), TX(70)}; invoke(t135739, NM(116), SITE(82865), t135740, uint32_t(2)); }); });
(void)({ const Value t135742 = P15_60176; ({ const Value t135743[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t135742, NM(150), SITE(82866), t135743, uint32_t(3)); }); });
(void)({ const Value t135744 = P15_60176; ({ const Value t135745[] = {({ const Value t135746[] = {G.E55f_897}; call(G.half_737, undefined, t135746, uint32_t(1)); })}; invoke(t135744, NM(116), SITE(82867), t135745, uint32_t(1)); }); });
(void)({ const Value t135747 = P15_60176; ({ const Value t135748[] = {({ const Value t135749[] = {G.E55f_897}; call(G.half_737, undefined, t135749, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t135747, NM(127), SITE(82868), t135748, uint32_t(4)); }); });
(void)({ const Value t135750[] = {P15_60176, get(get(P15_60176, NM(171), SITE(82869)), NM(328), SITE(82870)), Value(function(w9066, "", 0, {P15_60176}, 2))}; call(G.dress2_747, undefined, t135750, uint32_t(3)); });
if (truthy(({ const Value t135751[] = {P15_60176}; call(G.LIT2_752, undefined, t135751, uint32_t(1)); }))) {
{
(void)({ const Value t135752 = P15_60176; ({ const Value t135753[] = {({ const Value t135754[] = {TX(10825)}; call(G.shut_739, undefined, t135754, uint32_t(1)); }), TX(70)}; invoke(t135752, NM(129), SITE(82871), t135753, uint32_t(2)); }); });
(void)({ const Value t135755[] = {P15_60176, get(get(P15_60176, NM(171), SITE(82872)), NM(328), SITE(82873)), Value(function(w9067, "", 0, {P15_60176}, 2))}; call(G.dress2_747, undefined, t135755, uint32_t(3)); });
(void)({ const Value t135756 = P15_60176; ({ const Value t135757[] = {TX(117), ({ const Value t135758[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135758, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135756, NM(133), SITE(82874), t135757, uint32_t(3)); }); });
(void)({ const Value t135759 = P15_60176; ({ const Value t135760[] = {({ const Value t135761[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box4_742, undefined, t135761, uint32_t(5)); }), Value(0.8), TX(129), Value(0.9)}; invoke(t135759, NM(128), SITE(82875), t135760, uint32_t(4)); }); });
}
} else {
(void)({ Value t135763; t135763 = ({ const Value t135764 = get(get(P15_60176, NM(171), SITE(82876)), NM(742), SITE(82877)); if (t135764.none()) goto L135762; ({ const Value t135765[] = {made(SHAPE(1461), {TX(117), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t135764, NM(2), SITE(82878), t135765, uint32_t(1)); }); }); L135762: t135763; });
}
(void)({ const Value t135766 = P15_60176; ({ const Value t135767[] = {({ const Value t135768[] = {TX(10826)}; call(G.half_737, undefined, t135768, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135766, NM(116), SITE(82879), t135767, uint32_t(2)); }); });
for (Walk t135769(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t135769.next();) { Value y_60177 = t135769.now();
(void)({ const Value t135770 = P15_60176; ({ const Value t135771[] = {glue({TX(10827), y_60177, TX(10828)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t135770, NM(117), SITE(82880), t135771, uint32_t(4)); }); });
}
(void)({ const Value t135772[] = {P15_60176, get(get(P15_60176, NM(171), SITE(82881)), NM(328), SITE(82882)), Value(function(w9068, "", 0, {P15_60176}, 2))}; call(G.dress2_747, undefined, t135772, uint32_t(3)); });
(void)({ const Value t135773 = P15_60176; ({ const Value t135774[] = {TX(143), ({ const Value t135775[] = {TX(10829)}; call(G.shut_739, undefined, t135775, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t135773, NM(133), SITE(82883), t135774, uint32_t(3)); }); });
(void)({ const Value t135776 = P15_60176; ({ const Value t135777[] = {({ const Value t135778[] = {TX(10829)}; call(G.shut_739, undefined, t135778, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t135776, NM(135), SITE(82884), t135777, uint32_t(4)); }); });
(void)({ const Value t135779 = P15_60176; ({ const Value t135780[] = {({ const Value t135781[] = {TX(10830)}; call(G.run2_740, undefined, t135781, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t135779, NM(128), SITE(82885), t135780, uint32_t(4)); }); });
(void)({ const Value t135782 = P15_60176; ({ const Value t135783[] = {({ const Value t135784[] = {TX(10831)}; call(G.half_737, undefined, t135784, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(70)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135782, NM(127), SITE(82886), t135783, uint32_t(4)); }); });
(void)({ const Value t135785[] = {P15_60176, get(get(P15_60176, NM(171), SITE(82887)), NM(328), SITE(82888)), Value(function(w9069, "", 0, {P15_60176}, 2))}; call(G.dress2_747, undefined, t135785, uint32_t(3)); });
(void)({ const Value t135786 = P15_60176; ({ const Value t135787[] = {({ const Value t135788[] = {TX(10832)}; call(G.half_737, undefined, t135788, uint32_t(1)); }), TX(70)}; invoke(t135786, NM(116), SITE(82889), t135787, uint32_t(2)); }); });
for (Walk t135789(listed({Value(47.2), Value(49.8), Value(52.4)})); t135789.next();) { Value y_60180 = t135789.now();
(void)({ const Value t135790 = P15_60176; ({ const Value t135791[] = {glue({TX(9137), y_60180, TX(10833)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t135790, NM(117), SITE(82890), t135791, uint32_t(4)); }); });
}
(void)({ const Value t135792 = P15_60176; ({ const Value t135793[] = {TX(143), ({ const Value t135794[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135794, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t135792, NM(133), SITE(82891), t135793, uint32_t(3)); }); });
(void)({ const Value t135795 = P15_60176; ({ const Value t135796[] = {({ const Value t135797[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box4_742, undefined, t135797, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t135795, NM(135), SITE(82892), t135796, uint32_t(4)); }); });
(void)({ const Value t135798 = P15_60176; ({ const Value t135799[] = {({ const Value t135800[] = {TX(10832)}; call(G.half_737, undefined, t135800, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t135798, NM(117), SITE(82893), t135799, uint32_t(4)); }); });
(void)({ const Value t135801 = P15_60176; ({ const Value t135802[] = {({ const Value t135803[] = {TX(10834)}; call(G.half_737, undefined, t135803, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.7), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.24)})})}; invoke(t135801, NM(127), SITE(82894), t135802, uint32_t(4)); }); });
(void)({ const Value t135804 = P15_60176; ({ const Value t135805[] = {({ const Value t135806[] = {TX(10835)}; call(G.half_737, undefined, t135806, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135804, NM(116), SITE(82895), t135805, uint32_t(3)); }); });
for (Walk t135807(listed({Value((-43.0)), Value(43.0)})); t135807.next();) { Value x_60181 = t135807.now();
{
(void)({ const Value t135808 = P15_60176; ({ const Value t135809[] = {({ const Value t135810[] = {Value((num(x_60181) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135810, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t135808, NM(116), SITE(82896), t135809, uint32_t(2)); }); });
(void)({ const Value t135811 = P15_60176; ({ const Value t135812[] = {({ const Value t135813[] = {Value((num(x_60181) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box4_742, undefined, t135813, uint32_t(5)); }), Value(0.4), TX(129), Value(0.5)}; invoke(t135811, NM(117), SITE(82897), t135812, uint32_t(4)); }); });
}
}
(void)({ const Value t135814 = P15_60176; ({ const Value t135815[] = {({ const Value t135816[] = {TX(10836)}; call(G.half_737, undefined, t135816, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135814, NM(127), SITE(82898), t135815, uint32_t(4)); }); });
(void)({ const Value t135817 = P15_60176; ({ const Value t135818[] = {({ const Value t135819[] = {TX(10837)}; call(G.arch_738, undefined, t135819, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135817, NM(117), SITE(82899), t135818, uint32_t(4)); }); });
(void)({ const Value t135820 = P15_60176; ({ const Value t135821[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t135820, NM(136), SITE(82900), t135821, uint32_t(4)); }); });
(void)({ const Value t135822 = P15_60176; ({ const Value t135823[] = {({ const Value t135824[] = {TX(10838)}; call(G.run2_740, undefined, t135824, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135822, NM(128), SITE(82901), t135823, uint32_t(4)); }); });
return undefined;
}
// function 35666
Value w9217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139614 = listOf(c[0]); Value u_61037 = element(t139614, 0.0); Value v_61038 = element(t139614, 1.0); Value c2_61039 = element(t139614, 2.0); 
return listed({Value((num(u_61037) * num(get(self, NM(103), SITE(84062))))), v_61038, c2_61039});
}
// before 36032
Value w9267(const Call& c) { (void)c;     Value D11_61280 = c[0]; Value P15_61281 = c[1]; Value far8_61282 = c[2]; 
if (truthy(far8_61282)) {
return undefined;
}
for (Walk t140217(listed({Value(8.4), Value((-11.4))})); t140217.next();) { Value v_61283 = t140217.now();
{
(void)({ const Value t140218 = P15_61281; ({ const Value t140219[] = {({ const Value t140220 = D11_61280; ({ const Value t140221[] = {listed({listed({Value(58.0), Value((num(v_61283) - 1.0))}), listed({Value(78.0), v_61283})}), Value(false)}; invoke(t140220, NM(124), SITE(84391), t140221, uint32_t(2)); }); }), Value(1.6), TX(70), Value(0.8)}; invoke(t140218, NM(117), SITE(84392), t140219, uint32_t(4)); }); });
(void)({ const Value t140222 = P15_61281; ({ const Value t140223[] = {({ const Value t140224 = D11_61280; ({ const Value t140225[] = {listed({listed({Value(58.0), Value((num(v_61283) - 1.0))}), listed({Value(78.0), v_61283})}), Value(false)}; invoke(t140224, NM(124), SITE(84393), t140225, uint32_t(2)); }); }), Value(1.0), TX(116), Value(1.0)}; invoke(t140222, NM(117), SITE(84394), t140223, uint32_t(4)); }); });
}
}
return undefined;
}
// door 36041
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61284 = c[0]; 
(void)({ const Value t140226 = D11_61284; ({ const Value t140227[] = {TX(11368), TX(120)}; invoke(t140226, NM(116), SITE(84395), t140227, uint32_t(2)); }); });
(void)({ const Value t140228 = D11_61284; ({ const Value t140229[] = {({ const Value t140230 = D11_61284; ({ const Value t140231[] = {Value(0.0), Value(7.0)}; invoke(t140230, NM(1266), SITE(84396), t140231, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t140228, NM(127), SITE(84397), t140229, uint32_t(2)); }); });
(void)({ const Value t140232 = D11_61284; ({ const Value t140233[] = {TX(11369), Value(0.55), TX(70), Value(0.9)}; invoke(t140232, NM(117), SITE(84398), t140233, uint32_t(4)); }); });
(void)({ const Value t140234 = D11_61284; ({ const Value t140235[] = {TX(11370), Value(0.4), TX(70), Value(0.7)}; invoke(t140234, NM(48), SITE(84399), t140235, uint32_t(4)); }); });
(void)({ const Value t140236 = D11_61284; ({ const Value t140237[] = {({ const Value t140238 = D11_61284; ({ const Value t140239[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t140238, NM(15), SITE(84400), t140239, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t140236, NM(116), SITE(84401), t140237, uint32_t(4)); }); });
(void)({ const Value t140240 = D11_61284; ({ const Value t140241[] = {TX(11371), Value(1.6), TX(116), Value(1.0), Value(3.0)}; invoke(t140240, NM(117), SITE(84402), t140241, uint32_t(5)); }); });
(void)({ const Value t140242[] = {D11_61284, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(116)}; call(G.crank_953, undefined, t140242, uint32_t(6)); });
(void)({ const Value t140243 = D11_61284; ({ const Value t140244[] = {TX(11372), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t140243, NM(116), SITE(84403), t140244, uint32_t(4)); }); });
(void)({ const Value t140245 = D11_61284; ({ const Value t140246[] = {TX(11373), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t140245, NM(117), SITE(84404), t140246, uint32_t(5)); }); });
return undefined;
}
// door 36485
Value w9293(const Call& c) { (void)c;     Value D11_61357 = c[0]; 
(void)({ const Value t140749 = D11_61357; ({ const Value t140750[] = {TX(11456), Value(0.5), TX(70), Value(0.75)}; invoke(t140749, NM(117), SITE(84639), t140750, uint32_t(4)); }); });
(void)({ const Value t140751 = D11_61357; ({ const Value t140752[] = {({ const Value t140753 = D11_61357; ({ const Value t140754[] = {Value(10.0), Value(9.0), Value(20.0), Value(13.6), Value(2.0)}; invoke(t140753, NM(476), SITE(84640), t140754, uint32_t(5)); }); }), TX(70)}; invoke(t140751, NM(116), SITE(84641), t140752, uint32_t(2)); }); });
(void)({ const Value t140755 = D11_61357; ({ const Value t140756[] = {TX(11457), listed({listed({Value(0.0), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})}), Value(1.4)}; invoke(t140755, NM(127), SITE(84642), t140756, uint32_t(3)); }); });
(void)({ const Value t140757 = D11_61357; ({ const Value t140758[] = {({ const Value t140759 = D11_61357; ({ const Value t140760[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140759, NM(15), SITE(84643), t140760, uint32_t(3)); }); }), TX(70)}; invoke(t140757, NM(116), SITE(84644), t140758, uint32_t(2)); }); });
(void)({ const Value t140761 = D11_61357; ({ const Value t140762[] = {({ const Value t140763 = D11_61357; ({ const Value t140764[] = {Value(4.4), Value(10.6), Value(1.8)}; invoke(t140763, NM(15), SITE(84645), t140764, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7)}; invoke(t140761, NM(48), SITE(84646), t140762, uint32_t(4)); }); });
(void)({ const Value t140765 = D11_61357; ({ const Value t140766[] = {TX(11458), listed({Value(52.0), Value(55.0), Value(59.0)}), Value(1.0), Value(5.0)}; invoke(t140765, NM(116), SITE(84647), t140766, uint32_t(4)); }); });
(void)({ const Value t140767 = D11_61357; ({ const Value t140768[] = {TX(11458), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.1)})}), Value(5.0)}; invoke(t140767, NM(127), SITE(84648), t140768, uint32_t(3)); }); });
(void)({ const Value t140769 = D11_61357; ({ const Value t140770[] = {TX(11459), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t140769, NM(116), SITE(84649), t140770, uint32_t(4)); }); });
(void)({ const Value t140771 = D11_61357; ({ const Value t140772[] = {TX(11460), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5), Value(3.0)}; invoke(t140771, NM(117), SITE(84650), t140772, uint32_t(5)); }); });
(void)({ const Value t140773 = D11_61357; ({ const Value t140774[] = {({ const Value t140775 = D11_61357; ({ const Value t140776[] = {Value(1.6), Value(34.0), Value(5.4)}; invoke(t140775, NM(15), SITE(84651), t140776, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t140773, NM(116), SITE(84652), t140774, uint32_t(2)); }); });
return undefined;
}
// door 36758
Value w9316(const Call& c) { (void)c;     Value D11_61434 = c[0]; 
(void)({ const Value t141146 = D11_61434; ({ const Value t141147[] = {({ const Value t141148 = D11_61434; ({ const Value t141149[] = {Value(0.0), Value(60.0)}; invoke(t141148, NM(1266), SITE(84829), t141149, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141146, NM(127), SITE(84830), t141147, uint32_t(2)); }); });
Value I2_61435 = TX(11425);
(void)({ const Value t141150 = D11_61434; ({ const Value t141151[] = {I2_61435, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141150, NM(116), SITE(84831), t141151, uint32_t(2)); }); });
(void)({ const Value t141152 = D11_61434; ({ const Value t141153[] = {I2_61435, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141152, NM(127), SITE(84832), t141153, uint32_t(2)); }); });
(void)({ const Value t141154 = D11_61434; ({ const Value t141155[] = {I2_61435, Value(0.5), TX(70), Value(0.8)}; invoke(t141154, NM(48), SITE(84833), t141155, uint32_t(4)); }); });
(void)({ const Value t141156 = D11_61434; ({ const Value t141157[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141156, NM(117), SITE(84834), t141157, uint32_t(4)); }); });
(void)({ const Value t141158 = D11_61434; ({ const Value t141159[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141158, NM(117), SITE(84835), t141159, uint32_t(4)); }); });
(void)({ const Value t141160 = D11_61434; ({ const Value t141161[] = {({ const Value t141162 = D11_61434; ({ const Value t141163[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141162, NM(476), SITE(84836), t141163, uint32_t(5)); }); }), TX(70)}; invoke(t141160, NM(116), SITE(84837), t141161, uint32_t(2)); }); });
(void)({ const Value t141164 = D11_61434; ({ const Value t141165[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141164, NM(117), SITE(84838), t141165, uint32_t(5)); }); });
(void)({ const Value t141166 = D11_61434; ({ const Value t141167[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141166, NM(117), SITE(84839), t141167, uint32_t(5)); }); });
return undefined;
}
// function 37494
Value w9350(const Call& c) { (void)c;   const double s2_61559 = num(c.fn->held_()[0]); const Value edge7_61562 = c.fn->held_()[1]; const Value n3_61560 = c.fn->held_()[2];  Value y_61574 = c[0]; 
return Value((s2_61559 * num(({ const Value t141904[] = {n3_61560, y_61574}; call(edge7_61562, undefined, t141904, uint32_t(2)); }))));
}
// paneOf 37579
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value i_61625 = c[0]; 
Value p_61626 = ({ const Value t141986 = G.kept6_982; ({ const Value t141987[] = {i_61625}; invoke(t141986, NM(75), SITE(85258), t141987, uint32_t(1)); }); });
if (({ Value t141988 = p_61626; equal(t141988, ({ 0.0; undefined; })); })) {
(void)({ const Value t141989 = G.kept6_982; ({ const Value t141990[] = {i_61625, (p_61626 = (truthy(({ const Value t141996 = ({ const Value t141992 = element(G.PANES_978, i_61625); !truthy(t141992) ? t141992 : element(G.SIDES_971, i_61625); }); !truthy(t141996) ? t141996 : ({ Value t141994; t141994 = ({ const Value t141995 = element(G.ENDS_940, i_61625); if (t141995.none()) goto L141993; get(t141995, NM(1573), SITE(85259)); }); L141993: t141994; }); })) ? ({ const Value t141991[] = {i_61625, element(G.PANES_978, i_61625)}; construct(G.Pane_981, t141991, uint32_t(2)); }) : null))}; invoke(t141989, NM(76), SITE(85260), t141990, uint32_t(2)); }); });
}
return p_61626;
}
// function 38570
Value w9454(const Call& c) { (void)c;   const double b_61886 = num(c.fn->held_()[0]); const double a2_61885 = num(c.fn->held_()[1]);  Value q2_61889 = c[0]; 
return Value((less(Value(b_61886), element(q2_61889, 0.0), 1) && less(Value(a2_61885), element(q2_61889, 1.0), 0)));
}
// cairn 44225
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64490 = c[0]; Value q2_64491 = c[1]; Value T6_64492 = c[2]; 
const Value t148936 = K2_64490; needObject(t148936); Value c2_64493 = get(t148936, NM(186), SITE(90085)); const Value t148937 = T6_64492; needObject(t148937); Value x_64494 = get(t148937, NM(7), SITE(90086)); Value y_64495 = get(t148937, NM(8), SITE(90087)); Value m3_64496 = get(t148937, NM(302), SITE(90088));
(void)({ const Value t148938 = T6_64492; ({ const Value t148939[] = {x_64494, y_64495, Value(0.6)}; invoke(t148938, NM(239), SITE(90089), t148939, uint32_t(3)); }); });
(void)({ const Value t148940 = get(T6_64492, NM(190), SITE(90090)); set(c2_64493, NM(289), t148940, SITE(90091)); t148940; });
(void)({ const double t148941 = 0.8; set(c2_64493, NM(290), Value(t148941), SITE(90092)); t148941; });
{ double e_64497 = 0.0;
for (; (e_64497 < 5.0); (e_64497 = (e_64497 + 1.0))) {
{
(void)({ const Value t148945 = ({ const Value t148943 = T6_64492; ({ const Value t148944[] = {listed({Value((124.0 + (e_64497 * 6.0))), Value((122.0 + (e_64497 * 5.0))), Value(118.0)})}; invoke(t148943, NM(204), SITE(90093), t148944, uint32_t(1)); }); }); set(c2_64493, NM(27), t148945, SITE(90094)); t148945; });
(void)({ const Value t148946 = c2_64493; invoke(t148946, NM(119), SITE(90095), nullptr, uint32_t(0)); });
(void)({ const Value t148947 = c2_64493; ({ const Value t148948[] = {add(x_64494, Value((((num(({ const Value t148949 = T6_64492; ({ const Value t148950[] = {Value(e_64497)}; invoke(t148949, NM(61), SITE(90096), t148950, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_64496)))), Value((num(y_64495) - ((0.16 + (e_64497 * 0.27)) * num(m3_64496)))), Value(((0.62 - (e_64497 * 0.1)) * num(m3_64496))), Value((0.16 * num(m3_64496))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148947, NM(324), SITE(90097), t148948, uint32_t(7)); }); });
(void)({ const Value t148951 = c2_64493; invoke(t148951, NM(204), SITE(90098), nullptr, uint32_t(0)); });
(void)({ const Value t148952 = c2_64493; invoke(t148952, NM(291), SITE(90099), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 44505
Value w9948(const Call& c) { (void)c;   const Value name_64580 = c.fn->held_()[0];  Value q2_64582 = c[0]; 
return ({ const Value t149244 = element(q2_64582, 0.0); ({ const Value t149245[] = {({ const Value t149246 = name_64580; truthy(t149246) ? t149246 : TX(2); })}; invoke(t149244, NM(72), SITE(90331), t149245, uint32_t(1)); }); });
}
// lignite 45947
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value X_65397 = c[0]; Value z_65398 = c[1]; Value base11_65399 = c[2]; Value k_65400 = c[3]; Value sd_65401 = c[4]; 
Value P15_65402 = ({ const Value t151666[] = {sd_65401, X_65397}; call(G.pit_1387, undefined, t151666, uint32_t(2)); }); Value R6_65403 = ({ const Value t151667[] = {sd_65401, add(Value(1430.0), k_65400), Value((num(X_65397) / ((num(z_65398) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151667, uint32_t(3)); }); Value q2_65404 = ({ const Value t151668[] = {sd_65401, add(Value(1440.0), k_65400), Value((num(X_65397) / ((num(z_65398) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t151668, uint32_t(3)); }); Value flat12_65405 = ({ Value t151670 = ({ Value t151669 = add(base11_65399, Value((5.0 * num(R6_65403)))); add(t151669, Value((1.6 * num(q2_65404)))); }); add(t151670, Value((less(z_65398, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_65398, Value(62.0), 0)) {
return Value(({ double t151671 = (num(base11_65399) - (2.0 * num(P15_65402))); (t151671 + (0.5 * num(q2_65404))); }));
}
if (less(z_65398, Value(80.0), 0)) {
return Value(({ double t151672 = (num(base11_65399) - (6.0 * num(P15_65402))); (t151672 + (0.5 * num(q2_65404))); }));
}
double d_65406 = (less(z_65398, Value(100.0), 0) ? (-9.0) : (less(z_65398, Value(160.0), 0) ? (-14.0) : (less(z_65398, Value(300.0), 0) ? (-26.0) : (less(z_65398, Value(500.0), 0) ? (-50.0) : (less(z_65398, Value(1000.0), 0) ? (-98.0) : (less(z_65398, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R6_65403))) : (14.0 + (20.0 * num(R6_65403)))))))));
return ({ const Value t151673[] = {flat12_65405, ({ Value t151674 = add(base11_65399, Value(d_65406)); add(t151674, Value((1.4 * num(q2_65404)))); }), P15_65402}; call(G.mix3_265, undefined, t151673, uint32_t(3)); });
}
// near22 46242
Value w10074(const Call& c) { (void)c;     Value K2_65608 = c[0]; Value z_65609 = c[1]; 
const Value t152139 = K2_65608; needObject(t152139); Value css12_65610 = get(t152139, NM(555), SITE(92042)); Value mixc18_65611 = get(t152139, NM(556), SITE(92043)); Value L5_65612 = get(t152139, NM(207), SITE(92044)); double dark5_65613 = (0.5 * (1.0 - num(get(L5_65612, NM(576), SITE(92045))))); Value mat5_65614 = Value(function(w10075, "mat5", 1, {css12_65610, mixc18_65611, K2_65608, z_65609, L5_65612, Value(dark5_65613)}, 2));
(void)({ const Value t152140 = Value(function(w10076, "", 1, {K2_65608, mat5_65614, css12_65610, mixc18_65611, z_65609, L5_65612, Value(dark5_65613)}, 2)); set(mat5_65614, NM(575), t152140, SITE(92046)); t152140; });
return mat5_65614;
}
// fountain 46699
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65746 = c[0]; Value X_65747 = c[1]; Value z_65748 = c[2]; Value h4_65749 = c[3]; 
double m3_65750 = ({ Value t152345 = get(K2_65746, NM(116), SITE(92175)); (num(t152345) / num(add(z_65748, get(K2_65746, NM(587), SITE(92176))))); }); Value P15_65751 = f477(K2_65746, made(SHAPE(88), {({ const Value t152346 = K2_65746; ({ const Value t152347[] = {X_65747, z_65748}; invoke(t152346, NM(592), SITE(92177), t152347, uint32_t(2)); }); }), add(({ const Value t152348 = K2_65746; ({ const Value t152349[] = {({ const Value t152350 = get(K2_65746, NM(500), SITE(92178)); ({ const Value t152351[] = {X_65747}; invoke(t152350, NM(42), SITE(92179), t152351, uint32_t(1)); }); }), z_65748}; invoke(t152348, NM(593), SITE(92180), t152349, uint32_t(2)); }); }), Value(2.0)), Value(m3_65750), ({ const Value t152352[] = {K2_65746}; call(G.near_1192, undefined, t152352, uint32_t(1)); }), get(K2_65746, NM(190), SITE(92181)), Value(function(w10108, "r", 0, {h4_65749}, 2))}), undefined);
(void)({ const Value t152353 = P15_65751; ({ const Value t152354[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152353, NM(476), SITE(92182), t152354, uint32_t(5)); }); });
(void)({ const Value t152355 = P15_65751; ({ const Value t152356[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t152355, NM(570), SITE(92183), t152356, uint32_t(5)); }); });
(void)({ const Value t152357 = P15_65751; ({ const Value t152358[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t152357, NM(476), SITE(92184), t152358, uint32_t(5)); }); });
(void)({ const Value t152359 = P15_65751; ({ const Value t152360[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_65750)))}; invoke(t152359, NM(210), SITE(92185), t152360, uint32_t(3)); }); });
(void)({ const Value t152361 = P15_65751; ({ const Value t152362[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t152361, NM(562), SITE(92186), t152362, uint32_t(2)); }); });
(void)({ const Value t152363 = P15_65751; ({ const Value t152364[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152363, NM(562), SITE(92187), t152364, uint32_t(2)); }); });
(void)({ const Value t152365 = P15_65751; ({ const Value t152366[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t152365, NM(349), SITE(92188), t152366, uint32_t(4)); }); });
if (less(get(get(K2_65746, NM(501), SITE(92189)), NM(490), SITE(92190)), Value(1.0), 1)) {
for (Walk t152367(listed({Value((-1.0)), Value(1.0)})); t152367.next();) { Value d_65752 = t152367.now();
{
(void)({ const Value t152368 = get(P15_65751, NM(186), SITE(92191)); invoke(t152368, NM(119), SITE(92192), nullptr, uint32_t(0)); });
(void)({ const Value t152369 = get(P15_65751, NM(186), SITE(92193)); ({ const Value t152370[] = {({ const Value t152371 = P15_65751; ({ const Value t152372[] = {Value((num(d_65752) * 0.5))}; invoke(t152371, NM(477), SITE(92194), t152372, uint32_t(1)); }); }), ({ const Value t152373 = P15_65751; ({ const Value t152374[] = {Value(3.6)}; invoke(t152373, NM(560), SITE(92195), t152374, uint32_t(1)); }); })}; invoke(t152369, NM(326), SITE(92196), t152370, uint32_t(2)); }); });
(void)({ const Value t152375 = get(P15_65751, NM(186), SITE(92197)); ({ const Value t152376[] = {({ const Value t152377 = P15_65751; ({ const Value t152378[] = {Value((num(d_65752) * 1.7))}; invoke(t152377, NM(477), SITE(92198), t152378, uint32_t(1)); }); }), ({ const Value t152379 = P15_65751; ({ const Value t152380[] = {Value(3.8)}; invoke(t152379, NM(560), SITE(92199), t152380, uint32_t(1)); }); }), ({ const Value t152381 = P15_65751; ({ const Value t152382[] = {Value((num(d_65752) * 2.1))}; invoke(t152381, NM(477), SITE(92200), t152382, uint32_t(1)); }); }), ({ const Value t152383 = P15_65751; ({ const Value t152384[] = {Value(1.1)}; invoke(t152383, NM(560), SITE(92201), t152384, uint32_t(1)); }); })}; invoke(t152375, NM(327), SITE(92202), t152376, uint32_t(4)); }); });
(void)({ Value t152390 = get(P15_65751, NM(186), SITE(92207)); ({ const Value t152389 = ({ const Value t152385 = K2_65746; ({ const Value t152386[] = {({ const Value t152387 = K2_65746; ({ const Value t152388[] = {get(get(K2_65746, NM(207), SITE(92203)), NM(579), SITE(92204)), G.WHITE3_1156, Value(0.5)}; invoke(t152387, NM(556), SITE(92205), t152388, uint32_t(3)); }); }), Value(0.7)}; invoke(t152385, NM(555), SITE(92206), t152386, uint32_t(2)); }); }); set(t152390, NM(289), t152389, SITE(92208)); t152389; }); });
(void)({ const double t152391 = 1.2; set(get(P15_65751, NM(186), SITE(92209)), NM(290), Value(t152391), SITE(92210)); t152391; });
(void)({ const Value t152392 = get(P15_65751, NM(186), SITE(92211)); invoke(t152392, NM(291), SITE(92212), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// allotment 47309
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65901 = c[0]; Value q2_65902 = c[1]; Value T6_65903 = c[2]; 
{ double e_65904 = 0.0;
for (; (e_65904 < 3.0); (e_65904 = (e_65904 + 1.0))) {
{
const Value t152649 = listOf(({ const Value t152646 = T6_65903; ({ const Value t152647[] = {({ Value t152648 = get(q2_65902, NM(103), SITE(92394)); add(t152648, Value(((e_65904 - 1.0) * 9.0))); })}; invoke(t152646, NM(81), SITE(92395), t152647, uint32_t(1)); }); })); Value x_65905 = element(t152649, 0.0); Value y_65906 = element(t152649, 1.0); Value P15_65907 = f477(K2_65901, ({ Obj* t152650 = object(3); copyInto(t152650, T6_65903); t152650->put(NM(7), x_65905); t152650->put(NM(8), y_65906); Value{t152650}; }), undefined); double s2_65908 = ({ double t152651 = (num(get(q2_65902, NM(495), SITE(92396))) * 5.0); (t152651 + e_65904); }); Value sum5_65909 = ({ const Value t152652 = get(K2_65901, NM(1475), SITE(92397)); !t152652.none() ? t152652 : Value((1.0 - num(get(K2_65901, NM(294), SITE(92398))))); });
(void)({ const Value t152653 = P15_65907; ({ const Value t152654[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152656 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152656, double(i32((num(({ const Value t152655[] = {Value(s2_65908), Value(1.0)}; call(G.hash_268, undefined, t152655, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152653, NM(568), SITE(92399), t152654, uint32_t(8)); }); });
(void)({ const Value t152657 = P15_65907; ({ const Value t152658[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65908)}; invoke(t152657, NM(569), SITE(92400), t152658, uint32_t(9)); }); });
(void)({ const Value t152659 = P15_65907; ({ const Value t152660[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152659, NM(476), SITE(92401), t152660, uint32_t(5)); }); });
if (less(sum5_65909, Value(0.4), 1)) {
{
{ double u_65910 = 0.0;
for (; (u_65910 < 5.0); (u_65910 = (u_65910 + 1.0))) {
{
(void)({ const Value t152662 = P15_65907; ({ const Value t152663[] = {listed({listed({listed({Value((2.2 + (u_65910 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65910 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152662, NM(210), SITE(92402), t152663, uint32_t(3)); }); });
(void)({ const Value t152664 = P15_65907; ({ const Value t152665[] = {Value((2.2 + (u_65910 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152664, NM(564), SITE(92403), t152665, uint32_t(6)); }); });
}
} }
(void)({ const Value t152666[] = {P15_65907, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1450, undefined, t152666, uint32_t(5)); });
}
}
(void)({ const Value t152667 = P15_65907; ({ const Value t152668[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152667, NM(476), SITE(92404), t152668, uint32_t(5)); }); });
if (less(({ const Value t152669[] = {Value(s2_65908), Value(2.0)}; call(G.hash_268, undefined, t152669, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152670 = P15_65907; ({ const Value t152671[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65907, NM(190), SITE(92405)), Value(1.0)}; invoke(t152670, NM(210), SITE(92406), t152671, uint32_t(3)); }); });
(void)({ const Value t152672 = P15_65907; ({ const Value t152673[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152674 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152674, double(i32(e_65904) & i32(1.0))); })}; invoke(t152672, NM(562), SITE(92407), t152673, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152677 = ({ const Value t152675[] = {K2_65901}; call(G.out_1443, undefined, t152675, uint32_t(1)); }); !truthy(t152677) ? t152677 : ({ const Value t152676[] = {K2_65901}; call(G.warm3_1444, undefined, t152676, uint32_t(1)); }); }))) {
{
(void)({ const Value t152678[] = {K2_65901, q2_65902, Value((2.9 - 9.0)), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11748)})}; call(G.one5_1445, undefined, t152678, uint32_t(4)); });
(void)({ const Value t152679[] = {K2_65901, q2_65902, Value(6.0), made(SHAPE(1581), {TX(1320), TX(1497)}), Value(1.0)}; call(G.one5_1445, undefined, t152679, uint32_t(5)); });
}
}
return undefined;
}
// fleamarket 47748
Value w10193(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66140 = c[0]; Value q2_66141 = c[1]; Value T6_66142 = c[2]; 
Value P15_66143 = f477(K2_66140, T6_66142, undefined);
{ double e_66144 = 0.0;
for (; (e_66144 < 4.0); (e_66144 = (e_66144 + 1.0))) {
{
double a2_66145 = ((e_66144 - 1.5) * 4.0);
(void)({ const Value t153307[] = {P15_66143, Value((a2_66145 - 1.4)), Value(2.8)}; call(G.table_1449, undefined, t153307, uint32_t(3)); });
{ double u_66146 = 0.0;
for (; (u_66146 < 6.0); (u_66146 = (u_66146 + 1.0))) {
(void)({ const Value t153309 = P15_66143; ({ const Value t153310[] = {Value(((a2_66145 - 1.3) + (u_66146 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t153311[] = {get(q2_66141, NM(495), SITE(92805)), Value(e_66144), Value(u_66146)}; call(G.hash_268, undefined, t153311, uint32_t(3)); }))))), ({ Value t153313 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t153313, double(i32((num(({ const Value t153312[] = {get(q2_66141, NM(495), SITE(92806)), Value(u_66146), Value(e_66144)}; call(G.hash_268, undefined, t153312, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t153309, NM(476), SITE(92807), t153310, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_66144) & i32(1.0)))) {
(void)({ const Value t153314[] = {P15_66143, Value(a2_66145), Value(2.6), Value(1.5), ({ Value t153315 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t153315, double(i32(e_66144) >> (u32(1.0) & 31))); })}; call(G.umbrella_1448, undefined, t153314, uint32_t(5)); });
}
(void)({ const Value t153316 = P15_66143; ({ const Value t153317[] = {listed({listed({listed({Value((a2_66145 + 1.8)), Value(0.0)}), listed({Value((a2_66145 + 1.8)), Value(1.7)}), listed({Value((a2_66145 + 3.0)), Value(1.7)}), listed({Value((a2_66145 + 3.0)), Value(0.0)})})}), get(P15_66143, NM(190), SITE(92808)), Value(0.9)}; invoke(t153316, NM(210), SITE(92809), t153317, uint32_t(3)); }); });
{ double u_66147 = 0.0;
for (; (u_66147 < 4.0); (u_66147 = (u_66147 + 1.0))) {
(void)({ const Value t153319 = P15_66143; ({ const Value t153320[] = {Value(((a2_66145 + 1.9) + (u_66147 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t153321 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t153321, u_66147); }), Value(false)}; invoke(t153319, NM(476), SITE(92810), t153320, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t153322[] = {K2_66140}; call(G.out_1443, undefined, t153322, uint32_t(1)); }))) {
{ double e_66148 = 0.0;
for (; (e_66148 < 7.0); (e_66148 = (e_66148 + 1.0))) {
(void)({ const Value t153324[] = {K2_66140, q2_66141, Value(((-7.0) + (e_66148 * 2.3))), made(SHAPE(276), {Value((truthy(double(i32(e_66148) & i32(1.0))) ? 1.0 : (-1.0))), ((e_66148 == 3.0) ? TX(511) : ({ 0.0; undefined; }))}), Value(e_66148)}; call(G.one5_1445, undefined, t153324, uint32_t(5)); });
} }
}
return undefined;
}
// species 48387
Value w10236(const Call& c) { (void)c;     Value r4_66369 = c[0]; 
return (less(r4_66369, Value(0.85), 0) ? listed({TX(537), Value(9.0), Value(22.0)}) : listed({TX(24), Value(1.0), Value(2.5)}));
}
// clock2 49233
Value w10250(const Call& c) { (void)c;     Value start3_66394 = c[0]; Value rate_66395 = c[1]; Value seconds_66396 = c[2]; 
return add(start3_66394, Value(((num(seconds_66396) * num(rate_66395)) / 3600.0)));
}
// line4 49594
Value w10279(const Call& c) { (void)c;     Value c2_66512 = c[0]; Value p_66513 = c[1]; 
(void)({ const Value t154103 = c2_66512; invoke(t154103, NM(119), SITE(93246), nullptr, uint32_t(0)); });
(void)({ const Value t154104 = p_66513; ({ const Value t154105[] = {Value(function(w10280, "", 2, {c2_66512}, 2))}; invoke(t154104, NM(21), SITE(93247), t154105, uint32_t(1)); }); });
return undefined;
}
// hashOf 49908
Value w10311(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66583 = c[0]; Value b_66584 = c[1]; 
return ({ const Value t154230[] = {Value(double(i32(num(a2_66583)) | i32(0.0))), Value(47.0), b_66584}; call(G.hash_268, undefined, t154230, uint32_t(3)); });
}
// function 49929
Value w10316(const Call& c) { (void)c;     Value i_66594 = c[0]; 
return glue({TX(89), Value(((-10.7) + (num(i_66594) * 1.36))), TX(11804)});
}
// lorry 49989
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66610 = c[0]; 
return listed({G.CAB_1583, element(G.TRAILER_1590, r4_66610)});
}
// beside 51379
Value w10401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66876 = c[0]; Value s2_66877 = c[1]; Value v_66878 = c[2]; Value here3_66879 = c[3]; Value off3_66880 = c[4]; 
Value T6_66881 = get(self, NM(790), SITE(93984)); double me_66882 = Jmax(0.0, num(({ const Value t154978 = T6_66881; ({ const Value t154979[] = {get(T6_66881, NM(143), SITE(93985))}; invoke(t154978, NM(159), SITE(93986), t154979, uint32_t(1)); }); })));
for (Walk t154980(get(T6_66881, NM(117), SITE(93987))); t154980.next();) { Value o2_66888 = t154980.now();
if (truthy(({ const bool t154984 = (((less(get(o2_66888, NM(370), SITE(93988)), Value(0.0), 1) && !truthy(get(o2_66888, NM(822), SITE(93989)))) && !truthy(get(o2_66888, NM(780), SITE(93990)))) && !truthy(get(o2_66888, NM(2957), SITE(93991)))); !t154984 ? Value(t154984) : ({ const Value t154983 = get(o2_66888, NM(845), SITE(93992)); truthy(t154983) ? t154983 : ({ const Value t154982 = ({ const Value t154981 = get(o2_66888, NM(1473), SITE(93993)); !truthy(t154981) ? t154981 : get(get(get(T6_66881, NM(4), SITE(93994)), NM(104), SITE(93995)), NM(735), SITE(93996)); }); !truthy(t154982) ? t154982 : Value(less(v_66878, Value(45.0), 1)); }); }); }))) {
{
double d2_66889 = (num(get(o2_66888, NM(103), SITE(93997))) - num(s2_66877)); bool by3_66890 = ((((std::fabs(d2_66889) < 15.0) && less(v_66878, Value(25.0), 1)) && !truthy(off3_66880)) && (std::fabs((num(get(o2_66888, NM(81), SITE(93998))) - me_66882)) > 0.45));
(void)({ const Value t154988 = (by3_66890 ? add(({ const Value t154985 = get(o2_66888, NM(2040), SITE(93999)); truthy(t154985) ? t154985 : Value(0.0); }), dt_66876) : Value(Jmax(0.0, ({ Value t154987 = ({ const Value t154986 = get(o2_66888, NM(2040), SITE(94000)); truthy(t154986) ? t154986 : Value(0.0); }); (num(t154987) - (num(dt_66876) * 2.0)); })))); set(o2_66888, NM(2040), t154988, SITE(94001)); t154988; });
if (truthy(({ const Value t154996 = ({ const Value t154995 = ({ const Value t154994 = ({ const Value t154993 = ({ const Value t154992 = ({ const Value t154990 = ({ const Value t154989 = get(self, NM(680), SITE(94002)); truthy(t154989) ? t154989 : get(o2_66888, NM(2494), SITE(94003)); }); truthy(t154990) ? t154990 : off3_66880; }); truthy(t154992) ? t154992 : Value(({ Value t154991 = get(T6_66881, NM(502), SITE(94004)); less(t154991, get(self, NM(2335), SITE(94005)), 0); })); }); truthy(t154993) ? t154993 : Value(less(v_66878, Value(25.0), 0)); }); truthy(t154994) ? t154994 : Value((std::fabs(d2_66889) > 35.0)); }); truthy(t154995) ? t154995 : Value((std::fabs((num(get(o2_66888, NM(296), SITE(94006))) - num(v_66878))) > 9.0)); }); truthy(t154996) ? t154996 : get(self, NM(2971), SITE(94007)); }))) {
continue;
}
bool may_66891 = (equal(get(here3_66879, NM(733), SITE(94008)), Value(0.0)) || (!truthy(get(get(get(T6_66881, NM(4), SITE(94009)), NM(104), SITE(94010)), NM(735), SITE(94011))) && equal(get(o2_66888, NM(845), SITE(94012)), TX(11825))));
if (((!may_66891 || !((less(get(self, NM(791), SITE(94013)), Value(0.5), 1) && less(get(o2_66888, NM(1236), SITE(94014)), Value(2.0), 1)) || less(get(o2_66888, NM(2040), SITE(94015)), Value(1.5), 1))) || (less(get(o2_66888, NM(2981), SITE(94016)), Value(100000000.0), 0) && ({ Value t154997 = get(o2_66888, NM(2981), SITE(94017)); less(t154997, Value((num(v_66878) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t155002 = made(SHAPE(1621), {o2_66888, ({ const Value t154998 = self; ({ const Value t154999[] = {Value(2000.0), Value(6000.0)}; invoke(t154998, NM(664), SITE(94018), t154999, uint32_t(2)); }); }), ({ const Value t155000 = self; ({ const Value t155001[] = {Value(6.0), Value(10.0)}; invoke(t155000, NM(664), SITE(94019), t155001, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_66878}); set(self, NM(680), t155002, SITE(94020)); t155002; });
(void)({ const Value t155004 = o2_66888; Value t155003 = get(t155004, NM(1113), SITE(94021)); if (!truthy(t155003)) { t155003 = get(o2_66888, NM(1473), SITE(94023)); set(t155004, NM(1113), t155003, SITE(94022)); } t155003; });
({ const Value t155005 = get(self, NM(1972), SITE(94024)); const Value t155007 = get(t155005, NM(680), SITE(94025)); const double t155008 = (num(t155007) + 1.0); set(t155005, NM(680), Value(t155008), SITE(94026)); t155008; });
}
}
}
Value r4_66883 = get(self, NM(680), SITE(94027));
(void)({ const bool t155009 = !!truthy(r4_66883); set(self, NM(2972), Value(t155009), SITE(94028)); t155009; });
if (!truthy(r4_66883)) {
return undefined;
}
Value o_66884 = get(r4_66883, NM(171), SITE(94029)); double d_66885 = (num(get(o_66884, NM(103), SITE(94030))) - num(s2_66877));
(void)({ const Value t155010 = r4_66883; const Value t155012 = get(t155010, NM(174), SITE(94031)); const Value t155013 = add(t155012, dt_66876); set(t155010, NM(174), t155013, SITE(94032)); t155013; });
(void)({ const Value t155014 = r4_66883; const Value t155016 = get(t155014, NM(12), SITE(94033)); const double t155017 = (num(t155016) - (num(v_66878) * num(dt_66876))); set(t155014, NM(12), Value(t155017), SITE(94034)); t155017; });
(void)({ const Value t155018 = ((std::fabs(d_66885) > 70.0) ? add(get(r4_66883, NM(1571), SITE(94035)), dt_66876) : Value(0.0)); set(r4_66883, NM(1571), t155018, SITE(94036)); t155018; });
(void)({ const double t155019 = Jmax(num(get(r4_66883, NM(296), SITE(94037))), num(v_66878)); set(r4_66883, NM(296), Value(t155019), SITE(94038)); t155019; });
if ((!truthy(get(r4_66883, NM(271), SITE(94039))) && (less(get(T6_66881, NM(1314), SITE(94040)), Value(7.0), 0) || (equal(get(T6_66881, NM(792), SITE(94041)), Value(1.0)) && (me_66882 < 0.5))))) {
(void)({ const double t155021 = ((((d_66885 > (-3.0)) && ({ Value t155020 = get(o_66884, NM(440), SITE(94042)); less(t155020, add(v_66878, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_66883, NM(271), Value(t155021), SITE(94043)); t155021; });
} else {
if (truthy(({ const Value t155023 = ({ const Value t155022 = get(r4_66883, NM(271), SITE(94044)); !truthy(t155022) ? t155022 : Value(less(get(T6_66881, NM(1314), SITE(94045)), Value(9.0), 1)); }); !truthy(t155023) ? t155023 : Value((std::fabs((num(get(T6_66881, NM(792), SITE(94046))) - me_66882)) < 0.1)); }))) {
(void)({ const double t155024 = 0.0; set(r4_66883, NM(271), Value(t155024), SITE(94047)); t155024; });
}
}
Value x_66886 = ({ const Value t155025 = get(r4_66883, NM(271), SITE(94048)); truthy(t155025) ? t155025 : Value(((4.5 * std::sin((num(get(r4_66883, NM(174), SITE(94049))) * 0.42))) + 1.5)); });
(void)({ const Value t155029 = ({ Value t155028 = ({ Value t155027 = ({ const Value t155026[] = {Value((0.11 * (num(x_66886) - d_66885))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t155026, uint32_t(3)); }); add(t155027, Value((0.6 * (num(v_66878) - num(get(o_66884, NM(296), SITE(94050))))))); }); add(t155028, Value((0.5 * num(get(self, NM(791), SITE(94051)))))); }); set(o_66884, NM(2691), t155029, SITE(94052)); t155029; });
(void)({ const bool t155030 = (equal(get(o_66884, NM(776), SITE(94053)), Value(1.0)) && (me_66882 < 0.5)); set(o_66884, NM(1123), Value(t155030), SITE(94054)); t155030; });
if (truthy(({ const bool t155034 = ((!truthy(get(r4_66883, NM(2238), SITE(94055))) && ({ Value t155031 = get(o_66884, NM(2040), SITE(94056)); less(t155031, get(r4_66883, NM(1320), SITE(94057)), 3); })) && !truthy(get(r4_66883, NM(271), SITE(94058)))); !t155034 ? Value(t155034) : ({ const Value t155032 = get(T6_66881, NM(1446), SITE(94059)); ({ const Value t155033[] = {o_66884, Value(3.0), TX(3434)}; invoke(t155032, NM(2943), SITE(94060), t155033, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t155035 = true; set(r4_66883, NM(2238), Value(t155035), SITE(94061)); t155035; });
(void)({ const double t155036 = 0.5; set(o_66884, NM(66), Value(t155036), SITE(94062)); t155036; });
(void)({ const double t155037 = 2.2; set(o_66884, NM(805), Value(t155037), SITE(94063)); t155037; });
({ const Value t155038 = get(self, NM(1972), SITE(94064)); const Value t155040 = get(t155038, NM(432), SITE(94065)); const double t155041 = (num(t155040) + 1.0); set(t155038, NM(432), Value(t155041), SITE(94066)); t155041; });
(void)({ const double t155045 = ({ Value t155044 = get(r4_66883, NM(12), SITE(94067)); Jmin(num(t155044), num(({ const Value t155042 = self; ({ const Value t155043[] = {Value(1200.0), Value(3500.0)}; invoke(t155042, NM(664), SITE(94068), t155043, uint32_t(2)); }); }))); }); set(r4_66883, NM(12), Value(t155045), SITE(94069)); t155045; });
(void)({ const Value t155049 = ({ Value t155048 = get(T6_66881, NM(502), SITE(94070)); add(t155048, ({ const Value t155046 = self; ({ const Value t155047[] = {Value(240.0), Value(540.0)}; invoke(t155046, NM(664), SITE(94071), t155047, uint32_t(2)); }); })); }); set(self, NM(2335), t155049, SITE(94072)); t155049; });
}
}
bool sign4_66887 = (less(get(o_66884, NM(2981), SITE(94073)), Value(100000000.0), 0) && ({ double t155053 = std::sqrt(({ double t155052 = Jpow(num(get(o_66884, NM(2981), SITE(94074))), 2.0); (t155052 + ({ double t155051 = (2.0 * num(get(o_66884, NM(840), SITE(94075)))); (t155051 * Jmax(0.0, ({ Value t155050 = get(o_66884, NM(2982), SITE(94076)); (num(t155050) - num(get(o_66884, NM(103), SITE(94077)))); }))); })); })); less(Value(t155053), add(get(o_66884, NM(296), SITE(94078)), Value(3.0)), 0); }));
if (truthy(({ const Value t155063 = ({ const Value t155060 = ({ const Value t155059 = ({ const Value t155058 = ({ const Value t155057 = ({ const Value t155056 = ({ const bool t155055 = sign4_66887; t155055 ? Value(t155055) : ({ const Value t155054 = get(here3_66879, NM(733), SITE(94079)); !truthy(t155054) ? t155054 : get(get(get(T6_66881, NM(4), SITE(94080)), NM(104), SITE(94081)), NM(735), SITE(94082)); }); }); truthy(t155056) ? t155056 : Value(less(get(r4_66883, NM(12), SITE(94083)), Value(0.0), 0)); }); truthy(t155057) ? t155057 : Value(less(get(r4_66883, NM(1571), SITE(94084)), Value(3.0), 1)); }); truthy(t155058) ? t155058 : Value(less(v_66878, Value(22.0), 0)); }); truthy(t155059) ? t155059 : Value((less(v_66878, Value((num(get(r4_66883, NM(296), SITE(94085))) - 5.0)), 0) && !truthy(get(r4_66883, NM(271), SITE(94086))))); }); truthy(t155060) ? t155060 : off3_66880; }); truthy(t155063) ? t155063 : Value(!truthy(({ const Value t155061 = get(T6_66881, NM(117), SITE(94087)); ({ const Value t155062[] = {o_66884}; invoke(t155061, NM(443), SITE(94088), t155062, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t155064 = ({ 0.0; undefined; }); set(o_66884, NM(2691), t155064, SITE(94089)); t155064; });
(void)({ const bool t155065 = false; set(o_66884, NM(1123), Value(t155065), SITE(94090)); t155065; });
(void)({ const bool t155066 = true; set(o_66884, NM(2494), Value(t155066), SITE(94091)); t155066; });
Value to2_66892 = ((({ double t155067 = (num(get(o_66884, NM(13), SITE(94092))) * 0.95); less(Value(t155067), add(v_66878, Value(7.0)), 1); }) && (d_66885 > (-8.0))) ? add(v_66878, Value(9.0)) : Value((num(v_66878) - 7.0))); double lim9_66893 = (num(get(here3_66879, NM(733), SITE(94093))) / 3.6);
if ((!sign4_66887 && less(get(r4_66883, NM(1571), SITE(94094)), Value(3.0), 2))) {
{
(void)({ const double t155068 = Jmin(num(get(o_66884, NM(440), SITE(94095))), num(to2_66892)); set(o_66884, NM(735), Value(t155068), SITE(94096)); t155068; });
if (truthy(({ const double t155069 = lim9_66893; !truthy(t155069) ? Value(t155069) : Value(equal(get(o_66884, NM(845), SITE(94097)), TX(11825))); }))) {
(void)({ const Value t155071 = ({ const Value t155070[] = {Value((num(to2_66892) / lim9_66893)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t155070, uint32_t(3)); }); set(o_66884, NM(159), t155071, SITE(94098)); t155071; });
}
}
}
(void)({ const double t155072 = 0.0; set(o_66884, NM(1307), Value(t155072), SITE(94099)); t155072; });
(void)({ const Value t155073 = null; set(self, NM(680), t155073, SITE(94100)); t155073; });
(void)({ const bool t155074 = false; set(self, NM(2972), Value(t155074), SITE(94101)); t155074; });
(void)({ const double t155076 = ({ Value t155075 = get(self, NM(2335), SITE(94102)); Jmax(num(t155075), num(add(get(T6_66881, NM(502), SITE(94103)), Value(60.0)))); }); set(self, NM(2335), Value(t155076), SITE(94104)); t155076; });
}
}
return undefined;
}
// function 51529
Value w10415(const Call& c) { (void)c;   const Value s2_66933 = c.fn->held_()[0];  Value o_66960 = c[0]; 
return Value(({ Value t155239 = get(o_66960, NM(103), SITE(94281)); less(t155239, Value((num(s2_66933) - 500.0)), 0); }));
}
// nose 52443
Value w10502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67393 = c[0]; Value dz_67394 = c[1]; 
double d_67395 = (std::fabs(num(dz_67394)) / G.LANE_288); double a2_67396 = ({ double t156372 = ({ Value t156370 = ({ const Value t156369[] = {o_67393, Value(2.0)}; call(G.sway_1706, undefined, t156369, uint32_t(2)); }); (num(t156370) * num(get(self, NM(183), SITE(95507)))); }); (t156372 * num(({ const Value t156371 = self; invoke(t156371, NM(3013), SITE(95508), nullptr, uint32_t(0)); }))); }); Value r4_67397 = ({ const Value t156373 = self; ({ const Value t156374[] = {o_67393}; invoke(t156373, NM(1715), SITE(95509), t156374, uint32_t(1)); }); }); double k_67398 = 0.98;
if (truthy(({ const Value t156378 = ({ const Value t156375[] = {o_67393}; call(G.two5_1527, undefined, t156375, uint32_t(1)); }); !truthy(t156378) ? t156378 : Value(({ Value t156377 = get(o_67393, NM(296), SITE(95510)); less(t156377, ({ const Value t156376[] = {o_67393}; call(G.walk_1533, undefined, t156376, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t156379 = self; ({ const Value t156380[] = {o_67393, Value((std::fabs(num(dz_67394)) * 0.97)), dz_67394, Value(a2_67396)}; invoke(t156379, NM(3014), SITE(95511), t156380, uint32_t(4)); }); });
}
return add(({ Value t156384 = ({ const Value t156381 = self; ({ const Value t156382[] = {o_67393, dz_67394, Value(a2_67396)}; invoke(t156381, NM(1164), SITE(95512), t156382, uint32_t(3)); }); }); add(t156384, Value(((d_67395 < (((k_67398 * num(r4_67397)) * num(r4_67397)) / a2_67396)) ? (2.0 * std::sqrt(((d_67395 * k_67398) / a2_67396))) : ({ double t156383 = (d_67395 / num(r4_67397)); (t156383 + ((k_67398 * num(r4_67397)) / a2_67396)); })))); }), Value(0.04));
}
// others 52481
Value w10509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67430 = c[0]; Value W9_67431 = c[1]; Value but_67432 = c[2]; 
Value T6_67433 = get(self, NM(790), SITE(95541)); Value out10_67434 = Value(array());
for (Walk t156424(get(T6_67433, NM(117), SITE(95542))); t156424.next();) { Value q2_67435 = t156424.now();
{
if ((equal(q2_67435, o_67430) || equal(q2_67435, but_67432))) {
continue;
}
double d_67436 = ({ Value t156425 = get(q2_67435, NM(103), SITE(95543)); (num(t156425) - num(get(o_67430, NM(103), SITE(95544)))); });
if ((std::fabs(d_67436) > (40.0 + (num(({ Value t156426 = get(q2_67435, NM(296), SITE(95545)); add(t156426, get(o_67430, NM(296), SITE(95546))); })) * num(W9_67431))))) {
continue;
}
Value m3_67437 = ({ const Value t156427 = self; ({ const Value t156428[] = {o_67430, q2_67435, W9_67431}; invoke(t156427, NM(482), SITE(95547), t156428, uint32_t(3)); }); });
if (!truthy(m3_67437)) {
continue;
}
if (((({ Value t156429 = get(q2_67435, NM(370), SITE(95548)); equal(t156429, get(o_67430, NM(370), SITE(95549))); }) && !truthy(get(q2_67435, NM(780), SITE(95550)))) && less(element(m3_67437, 0.0), Value(0.0), 1))) {
{
double u_67441 = std::fabs(({ Value t156430 = get(q2_67435, NM(296), SITE(95551)); (num(t156430) - num(get(o_67430, NM(296), SITE(95552)))); }));
if (less(element(m3_67437, 0.0), Value((0.7 + (u_67441 / 9.0))), 1)) {
continue;
}
}
}
Value h4_67438 = ({ const Value t156431[] = {q2_67435}; call(G.halfOf_1700, undefined, t156431, uint32_t(1)); }); Value z0_67439 = ({ const Value t156434 = get(q2_67435, NM(224), SITE(95553)); !t156434.none() ? t156434 : ({ const Value t156432 = get(T6_67433, NM(4), SITE(95554)); ({ const Value t156433[] = {get(q2_67435, NM(103), SITE(95555)), get(q2_67435, NM(81), SITE(95556)), get(q2_67435, NM(370), SITE(95557))}; invoke(t156432, NM(493), SITE(95558), t156433, uint32_t(3)); }); }); }); Value z1_67440 = ({ const Value t156439 = get(q2_67435, NM(224), SITE(95559)); !t156439.none() ? t156439 : (truthy(({ const Value t156438 = get(q2_67435, NM(780), SITE(95565)); truthy(t156438) ? t156438 : Value(({ Value t156437 = get(q2_67435, NM(428), SITE(95566)); equal(t156437, ({ 0.0; undefined; })); })); })) ? z0_67439 : ({ const Value t156435 = get(T6_67433, NM(4), SITE(95560)); ({ const Value t156436[] = {get(q2_67435, NM(103), SITE(95561)), get(q2_67435, NM(428), SITE(95562)), get(q2_67435, NM(370), SITE(95563))}; invoke(t156435, NM(493), SITE(95564), t156436, uint32_t(3)); }); })); });
(void)({ const Value t156440 = out10_67434; ({ const Value t156441[] = {made(SHAPE(1642), {q2_67435, Value((Jmin(num(z0_67439), num(z1_67440)) - num(h4_67438))), add(Value(Jmax(num(z0_67439), num(z1_67440))), h4_67438), element(m3_67437, 0.0), element(m3_67437, 1.0)})}; invoke(t156440, NM(2), SITE(95567), t156441, uint32_t(1)); }); });
}
}
return out10_67434;
}
// function 52568
Value w10516(const Call& c) { (void)c;   const Value o_67491 = c.fn->held_()[0]; const Value back6_67495 = c.fn->held_()[1];  Value e_67496 = c[0]; 
double d_67497 = ({ double t156549 = ({ Value t156547 = get(e_67496, NM(103), SITE(95644)); (num(t156547) - num(get(o_67491, NM(103), SITE(95645)))); }); (t156549 - (num(({ Value t156548 = get(e_67496, NM(85), SITE(95646)); add(t156548, get(o_67491, NM(85), SITE(95647))); })) / 2.0)); });
return Value((((less(get(e_67496, NM(370), SITE(95648)), Value(0.0), 0) && !truthy(get(e_67496, NM(780), SITE(95649)))) && (d_67497 > ({ double t156550 = (-num(get(o_67491, NM(85), SITE(95650)))); (t156550 - num(get(e_67496, NM(85), SITE(95651)))); }))) && (d_67497 < (num(({ Value t156551 = get(o_67491, NM(296), SITE(95652)); add(t156551, Value(Jmax(num(get(e_67496, NM(296), SITE(95653))), 9.0))); })) * num(back6_67495)))));
}
// rail_ 52762
Value w10541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67629 = c[0]; Value v_67630 = c[1]; Value dt_67631 = c[2]; 
Value T6_67632 = get(self, NM(790), SITE(95880)); Value q2_67633 = get(T6_67632, NM(732), SITE(95881));
(void)({ const bool t156825 = false; set(self, NM(3028), Value(t156825), SITE(95882)); t156825; });
if (truthy(({ const Value t156828 = get(self, NM(2062), SITE(95883)); !truthy(t156828) ? t156828 : Value(!({ Value t156827 = get(T6_67632, NM(143), SITE(95884)); less(t156827, Value((num(({ Value t156826 = get(q2_67633, NM(126), SITE(95885)); add(t156826, get(q2_67633, NM(302), SITE(95886))); })) - 0.9)), 1); })); }))) {
(void)({ const bool t156829 = false; set(self, NM(2062), Value(t156829), SITE(95887)); t156829; });
}
if ((((!truthy(get(self, NM(484), SITE(95888))) || less(v_67630, Value(3.0), 0)) || !truthy(q2_67633)) || !({ Value t156831 = get(T6_67632, NM(143), SITE(95889)); less(t156831, Value((num(({ Value t156830 = get(q2_67633, NM(126), SITE(95890)); add(t156830, get(q2_67633, NM(302), SITE(95891))); })) - 1.1)), 1); }))) {
return undefined;
}
double h4_67634 = (num(get(T6_67632, NM(85), SITE(95892))) / 2.0); Value w_67635 = ({ const Value t156832[] = {T6_67632}; call(G.halfOf_1700, undefined, t156832, uint32_t(1)); });
Value top3_67636 = Value(99.0); double at19_67637 = 0.0;
{ double X_67639 = std::floor((num(s2_67629) - h4_67634)); Value e_67640 = ({ Value t156834 = add(s2_67629, Value(h4_67634)); add(t156834, Value(Jmax(2.0, (num(v_67630) * 0.45)))); });
for (; less(Value(X_67639), e_67640, 2); (X_67639 = (X_67639 + 1.0))) {
{
Value B14_67641 = ({ const Value t156835 = self; ({ const Value t156836[] = {Value(X_67639)}; invoke(t156835, NM(1850), SITE(95893), t156836, uint32_t(1)); }); });
if (!truthy(B14_67641)) {
continue;
}
double far8_67642 = (Jmax(0.0, ((X_67639 - num(s2_67629)) - h4_67634)) / num(v_67630)); Value o_67643 = add(({ const Value t156837 = self; ({ const Value t156838[] = {Value(({ double t156840 = ({ double t156839 = ((num(get(B14_67641, NM(493), SITE(95894))) - 0.05) - num(w_67635)); (t156839 - G.OURS_289); }); (t156840 / G.LANE_288); })), ({ const Value t156841 = get(T6_67632, NM(4), SITE(95895)); ({ const Value t156842[] = {Value(X_67639)}; invoke(t156841, NM(497), SITE(95896), t156842, uint32_t(1)); }); })}; invoke(t156837, NM(143), SITE(95897), t156838, uint32_t(2)); }); }), Value((far8_67642 * 1.9)));
if (less(o_67643, top3_67636, 0)) {
{
(void)(top3_67636 = o_67643);
(void)(at19_67637 = far8_67642);
}
}
}
} }
if (!({ Value t156843 = get(T6_67632, NM(143), SITE(95898)); less(t156843, top3_67636, 1); })) {
return undefined;
}
Value was_67638 = get(T6_67632, NM(143), SITE(95899));
(void)({ const Value t156844 = get(T6_67632, NM(502), SITE(95900)); set(self, NM(3025), t156844, SITE(95901)); t156844; });
(void)({ const double t156847 = ({ Value t156846 = top3_67636; Jmax(num(t156846), ({ Value t156845 = get(T6_67632, NM(143), SITE(95902)); (num(t156845) - (1.9 * num(dt_67631))); })); }); set(T6_67632, NM(143), Value(t156847), SITE(95903)); t156847; });
if (less(get(T6_67632, NM(1583), SITE(95904)), Value((-0.1)), 1)) {
(void)({ const double t156848 = 0.0; set(T6_67632, NM(1583), Value(t156848), SITE(95905)); t156848; });
}
(void)({ const bool t156849 = ((at19_67637 < 0.03) && ((num(was_67638) - num(top3_67636)) < 0.3)); set(self, NM(3028), Value(t156849), SITE(95906)); t156849; });
return undefined;
}
// room 54088
Value w10633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68249 = c[0]; 
return ({ double t158762 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(790), SITE(97944)), NM(296), SITE(97945))))))); add(Value(t158762), ({ const Value t158756 = self; ({ const Value t158757[] = {o_68249, ({ const Value t158758[] = {Value(({ Value t158761 = ({ const Value t158759 = self; ({ const Value t158760[] = {o_68249}; invoke(t158759, NM(1320), SITE(97946), t158760, uint32_t(1)); }); }); (num(t158761) - num(get(o_68249, NM(81), SITE(97947)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t158758, uint32_t(3)); })}; invoke(t158756, NM(617), SITE(97948), t158757, uint32_t(2)); }); })); });
}
// column 54285
Value w10654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68298 = c[0]; Value dir_68299 = c[1]; 
Value near15_68300 = Value(function(w10655, "near15", 1, {dir_68299, s2_68298}, 2));
return ({ const Value t158929 = ({ const bool t158925 = ({ double t158922 = std::fabs((num(s2_68298) - num(({ Value t158921 = get(self, NM(1558), SITE(98093)); element(t158921, (less(dir_68299, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t158922 < G.APART2_1753); }); t158925 ? Value(t158925) : ({ const Value t158923 = get(self, NM(117), SITE(98094)); ({ const Value t158924[] = {near15_68300}; invoke(t158923, NM(73), SITE(98095), t158924, uint32_t(1)); }); }); }); truthy(t158929) ? t158929 : ({ const bool t158928 = less(dir_68299, Value(0.0), 1); !t158928 ? Value(t158928) : ({ const Value t158926 = get(get(self, NM(817), SITE(98096)), NM(117), SITE(98097)); ({ const Value t158927[] = {near15_68300}; invoke(t158926, NM(73), SITE(98098), t158927, uint32_t(1)); }); }); }); });
}
// h 56068
Value w10749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_68896 = c[0]; Value i_68897 = c[1]; Value t160974 = c[2]; if (t160974.undef()) t160974 = Value(0.0); Value j_68898 = t160974; 
return ({ const Value t160975[] = {get(self, NM(492), SITE(100627)), add(Value(G.SALT_1818), e_68896), i_68897, j_68898}; call(G.hash_268, undefined, t160975, uint32_t(4)); });
}
// section 56083
Value w10759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68910 = c[0]; 
Value i_68911 = add(({ const Value t160991[] = {Value((num(s2_68910) / G.G7_1819))}; call(G.floor_1820, undefined, t160991, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t160992 = self; ({ const Value t160993[] = {i_68911}; invoke(t160992, NM(101), SITE(100641), t160993, uint32_t(1)); }); }), s2_68910, 1) || less(({ const Value t160994 = self; ({ const Value t160995[] = {Value(1.0), i_68911}; invoke(t160994, NM(140), SITE(100642), t160995, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_68911 = Value((num(i_68911) - 1.0)));
}
return i_68911;
}
// skids 56363
Value w10819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69236 = c[0]; Value S03_69237 = c[1]; Value K2_69238 = c[2]; Value throwN_69239 = c[3]; Value on14_69240 = c[4]; Value line10_69241 = c[5]; Value someLane_69242 = c[6]; 
(void)({ const Value t161608[] = {get(K2_69238, NM(3107), SITE(100896)), Value(10.0), Value(function(w10820, "", 1, {S03_69237, someLane_69242, on14_69240, line10_69241, self}, 2))}; call(throwN_69239, undefined, t161608, uint32_t(3)); });
return undefined;
}
// work 56571
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value t_69461 = c[0]; 
return made(SHAPE(1694), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t162000[] = {Value((num(t_69461) * 4.0))}; call(G.sin3_1842, undefined, t162000, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t162001[] = {Value(((num(t_69461) * 4.0) + 0.5))}; call(G.sin3_1842, undefined, t162001, uint32_t(1)); })))))}), Value(0.3)});
}
// sing 56663
Value w10915(const Call& c) { Globals& G = *now_; (void)c;     Value t_69519 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t162106[] = {Value((num(t_69519) * 1.5))}; call(G.sin3_1842, undefined, t162106, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t162107[] = {Value(((num(t_69519) * 1.5) + 0.9))}; call(G.sin3_1842, undefined, t162107, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t162108[] = {Value((num(t_69519) * 2.0))}; call(G.sin3_1842, undefined, t162108, uint32_t(1)); })))))});
}
// much 60810
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69896 = c[0]; 
return Value(({ Value t162717 = element(q2_69896, 1.0); (num(t162717) * (truthy(({ const Value t162715 = G.LAW_1988; ({ const Value t162716[] = {element(q2_69896, 0.0)}; invoke(t162715, NM(84), SITE(101274), t162716, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// rails 60926
Value w11077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70007 = c[0]; Value b_70008 = c[1]; Value side8_70009 = c[2]; 
Value out10_70010 = Value(array());
{ double i_70011 = std::floor((num(a2_70007) / G.STEP4_1972));
for (; less(Value(({ double t162908 = i_70011; (t162908 * G.STEP4_1972); })), b_70008, 0); (i_70011 = (i_70011 + 1.0))) {
if (truthy(({ const Value t162909 = self; ({ const Value t162910[] = {Value(i_70011), side8_70009}; invoke(t162909, NM(220), SITE(101412), t162910, uint32_t(2)); }); }))) {
{
Value l_70012 = ({ const Value t162911 = out10_70010; ({ const Value t162912[] = {Value((-1.0))}; invoke(t162911, NM(81), SITE(101413), t162912, uint32_t(1)); }); });
if (truthy(({ const Value t162915 = l_70012; !truthy(t162915) ? t162915 : Value(({ Value t162914 = element(l_70012, 1.0); equal(t162914, Value(({ double t162913 = i_70011; (t162913 * G.STEP4_1972); }))); })); }))) {
(void)({ const Value t162916 = l_70012; const Value t162917 = Value(1.0); const Value t162918 = element(t162916, t162917); const Value t162919 = add(t162918, Value(G.STEP4_1972)); put(t162916, t162917, t162919); t162919; });
} else {
(void)({ const Value t162920 = out10_70010; ({ const Value t162921[] = {listed({Value(({ double t162922 = i_70011; (t162922 * G.STEP4_1972); })), Value(({ double t162923 = (i_70011 + 1.0); (t162923 * G.STEP4_1972); }))})}; invoke(t162920, NM(2), SITE(101414), t162921, uint32_t(1)); }); });
}
}
}
} }
return out10_70010;
}
// begin 61521
static Sleeper g11166(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70294 = c[0]; 
Value p_70295 = get(self, NM(124), SITE(102027)); Value N8_70296 = get(S44_70294, NM(219), SITE(102028)); Value k_70297 = ({ const Value t163652 = S44_70294; ({ const Value t163653[] = {({ Obj* t163654 = object(8); copyInto(t163654, ({ const Value t163655 = S44_70294; ({ const Value t163656[] = {({ const Value t163657 = S44_70294; ({ const Value t163658[] = {TX(1363), TX(1342), TX(1119), TX(1161)}; invoke(t163657, NM(1128), SITE(102029), t163658, uint32_t(4)); }); })}; invoke(t163655, NM(425), SITE(102030), t163656, uint32_t(1)); }); })); t163654->put(NM(84), ({ 0.0; undefined; })); t163654->put(NM(297), ({ const Value t163659 = S44_70294; ({ const Value t163660[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163659, NM(1128), SITE(102031), t163660, uint32_t(3)); }); })); t163654->put(NM(286), Value(0.0)); t163654->put(NM(462), Value(0.0)); t163654->put(NM(510), Value(0.0)); t163654->put(NM(891), ({ const Value t163661 = S44_70294; ({ const Value t163662[] = {TX(1158), TX(11885), TX(1678), TX(513)}; invoke(t163661, NM(1128), SITE(102032), t163662, uint32_t(4)); }); })); t163654->put(NM(152), Value(1.0)); Value{t163654}; }), get(p_70295, NM(1076), SITE(102033)), get(G.IN_2056, NM(1081), SITE(102034))}; invoke(t163652, NM(716), SITE(102035), t163653, uint32_t(3)); }); });
(void)({ const bool t163663 = true; set(k_70297, NM(664), Value(t163663), SITE(102036)); t163663; });
(void)({ const double t163664 = (-num(get(p_70295, NM(103), SITE(102037)))); set(k_70297, NM(370), Value(t163664), SITE(102038)); t163664; });
(void)({ const Value t163665 = k_70297; set(self, NM(3120), t163665, SITE(102039)); t163665; });
(void)({ const Value t163666 = S44_70294; ({ const Value t163667[] = {({ const Value t163668 = self; ({ const Value t163669[] = {S44_70294, k_70297}; invoke(t163668, NM(400), SITE(102040), t163669, uint32_t(2)); }); })}; invoke(t163666, NM(453), SITE(102041), t163667, uint32_t(1)); }); });
bool wide4_70298 = (({ Value t163670 = get(get(self, NM(2431), SITE(102042)), NM(129), SITE(102043)); (num(t163670) - num(get(get(self, NM(2431), SITE(102044)), NM(60), SITE(102045)))); }) > 12.5);

{ double i_70303 = 0.0; Value n3_70304 = (f11168(S44_70294) ? ({ const Value t163672 = S44_70294; ({ const Value t163673[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t163672, NM(1128), SITE(102046), t163673, uint32_t(3)); }); }) : (wide4_70298 ? ({ const Value t163674 = S44_70294; ({ const Value t163675[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t163674, NM(1128), SITE(102047), t163675, uint32_t(3)); }); }) : ({ const Value t163676 = S44_70294; ({ const Value t163677[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t163676, NM(1128), SITE(102048), t163677, uint32_t(3)); }); })));
for (; less(Value(i_70303), n3_70304, 0); (i_70303 = (i_70303 + 1.0))) {
(void)({ const Value t163678 = S44_70294; ({ const Value t163679[] = {({ const Value t163680 = self; ({ const Value t163681[] = {S44_70294, Value(true), Value(i_70303)}; invoke(t163680, NM(1119), SITE(102049), t163681, uint32_t(3)); }); })}; invoke(t163678, NM(453), SITE(102050), t163679, uint32_t(1)); }); });
} }
if (wide4_70298) {
(void)({ const Value t163682 = S44_70294; ({ const Value t163683[] = {({ const Value t163684 = self; ({ const Value t163685[] = {S44_70294}; invoke(t163684, NM(1512), SITE(102051), t163685, uint32_t(1)); }); })}; invoke(t163682, NM(453), SITE(102052), t163683, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t163687 = S44_70294; ({ const Value t163688[] = {Value(({ Value t163691 = ({ const Value t163689 = S44_70294; ({ const Value t163690[] = {Value(40.0), Value(120.0)}; invoke(t163689, NM(126), SITE(102053), t163690, uint32_t(2)); }); }); (num(t163691) / std::sqrt(num(get(get(self, NM(1083), SITE(102054)), NM(746), SITE(102055))))); }))}; invoke(t163687, NM(1069), SITE(102056), t163688, uint32_t(1)); }); })});
if (truthy(({ const bool t163694 = (({ Value t163692 = f11169(S44_70294, k_70297); less(t163692, Value(f11167(wide4_70298, S44_70294)), 0); }) && !truthy(get(self, NM(3118), SITE(102057)))); !t163694 ? Value(t163694) : ({ const Value t163693 = get(self, NM(1083), SITE(102058)); invoke(t163693, NM(2335), SITE(102059), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t163695 = S44_70294; ({ const Value t163696[] = {({ const Value t163697 = self; ({ const Value t163698[] = {S44_70294, Value(false)}; invoke(t163697, NM(1119), SITE(102060), t163698, uint32_t(2)); }); })}; invoke(t163695, NM(453), SITE(102061), t163696, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w11166(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11166(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at19 62924
Value f11261(Value q2_70760, Value i_70742) { Globals& G = *now_; 
return ({ const Value t165240[] = {i_70742, q2_70760}; call(G.dockAt_1486, undefined, t165240, uint32_t(2)); });
}
// function 63052
Value w11274(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_70792 = c.fn->held_()[0]; const Value i_70793 = c.fn->held_()[1]; Box* r4_70843 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_70845 = c[0]; 
return ({ const Value t165676 = ({ const Value t165672 = ({ const Value t165671 = ({ const bool t165670 = ((!equal(q3_70845, g_70792) && !truthy(get(q3_70845, NM(1585), SITE(103467)))) && !truthy(get(q3_70845, NM(639), SITE(103468)))); !t165670 ? Value(t165670) : ({ const bool t165669 = less(get(q3_70845, NM(174), SITE(103469)), Value(0.0), 0); t165669 ? Value(t165669) : get(q3_70845, NM(1135), SITE(103470)); }); }); !truthy(t165671) ? t165671 : Value((std::fabs(num(get(q3_70845, NM(296), SITE(103471)))) < 0.1)); }); !truthy(t165672) ? t165672 : Value(!less(get(q3_70845, NM(158), SITE(103472)), Value(0.0), 1)); }); !truthy(t165676) ? t165676 : Value(({ Value t165675 = get(q3_70845, NM(476), SITE(103473)); f1163(t165675, ({ const Value t165673 = self; ({ const Value t165674[] = {g_70792, i_70793, add(r4_70843->v, Value(0.5))}; invoke(t165673, NM(148), SITE(103474), t165674, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 67890
static Sleeper g11377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71152 = c[0]; 
Value o_71153 = ({ const Value t166900 = S44_71152; ({ const Value t166901[] = {TX(1131), ({ const Value t166902 = S44_71152; ({ const Value t166903[] = {TX(13), TX(9)}; invoke(t166902, NM(1128), SITE(104411), t166903, uint32_t(2)); }); })}; invoke(t166900, NM(1129), SITE(104412), t166901, uint32_t(2)); }); }); Value k_71154 = ({ const Value t166904[] = {S44_71152}; call(G.breed_2154, undefined, t166904, uint32_t(1)); }); Value d_71155 = ({ const Value t166905 = S44_71152; ({ const Value t166906[] = {k_71154, o_71153}; invoke(t166905, NM(1130), SITE(104413), t166906, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166907 = o_71153; ({ const Value t166908[] = {Value(({ Value t166909 = get(S44_71152, NM(7), SITE(104414)); (num(t166909) - num(get(o_71153, NM(370), SITE(104415)))); })), get(S44_71152, NM(493), SITE(104416))}; invoke(t166907, NM(1127), SITE(104417), t166908, uint32_t(2)); }); })});
(void)({ const Value t166910 = TX(499); set(o_71153, NM(361), t166910, SITE(104418)); t166910; });
(void)(co_await Each{({ const Value t166911[] = {S44_71152, d_71155, ({ const Value t166912 = S44_71152; ({ const Value t166913[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166912, NM(1128), SITE(104419), t166913, uint32_t(3)); }); })}; call(G.sniff_7499, undefined, t166911, uint32_t(3)); })});
(void)({ const double t166914 = (-num(get(d_71155, NM(370), SITE(104420)))); set(d_71155, NM(370), Value(t166914), SITE(104421)); t166914; });
Value p_71156 = (co_await Each{({ const Value t166915[] = {S44_71152, d_71155, Value((truthy(({ const Value t166916 = G.SMALL3_2153; ({ const Value t166917[] = {k_71154}; invoke(t166916, NM(84), SITE(104422), t166917, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7501, undefined, t166915, uint32_t(3)); })});
(void)({ const Value t166918 = TX(500); set(o_71153, NM(361), t166918, SITE(104423)); t166918; });
if (!truthy((co_await Each{({ const Value t166919[] = {S44_71152, o_71153, p_71156, ({ const Value t166920 = S44_71152; ({ const Value t166921[] = {Value(0.72)}; invoke(t166920, NM(124), SITE(104424), t166921, uint32_t(1)); }); })}; call(G.pickup_7502, undefined, t166919, uint32_t(4)); })}))) {
{
Value w_71157 = ({ const Value t166922 = S44_71152; ({ const Value t166923[] = {({ const Value t166924 = S44_71152; ({ const Value t166925[] = {TX(1118), TX(53), TX(1363)}; invoke(t166924, NM(1128), SITE(104425), t166925, uint32_t(3)); }); }), ({ const Value t166926 = S44_71152; ({ const Value t166927[] = {TX(13), TX(9)}; invoke(t166926, NM(1128), SITE(104426), t166927, uint32_t(2)); }); })}; invoke(t166922, NM(1129), SITE(104427), t166923, uint32_t(2)); }); });
(void)({ const Value t166928 = S44_71152; ({ const Value t166929[] = {({ const Value t166930 = o_71153; invoke(t166930, NM(143), SITE(104428), nullptr, uint32_t(0)); })}; invoke(t166928, NM(453), SITE(104429), t166929, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166931 = w_71157; ({ const Value t166932[] = {add(get(S44_71152, NM(7), SITE(104430)), Value(1.4)), get(S44_71152, NM(493), SITE(104431))}; invoke(t166931, NM(1127), SITE(104432), t166932, uint32_t(2)); }); })});
(void)({ const Value t166933 = w_71157; ({ const Value t166934[] = {o_71153}; invoke(t166933, NM(256), SITE(104433), t166934, uint32_t(1)); }); });
(void)({ const Value t166935 = S44_71152; ({ const Value t166936[] = {TX(1506), Value((-18.0)), w_71157}; invoke(t166935, NM(1113), SITE(104434), t166936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166937 = w_71157; ({ const Value t166938[] = {TX(1379), Value(4.0)}; invoke(t166937, NM(1131), SITE(104435), t166938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166939 = w_71157; ({ const Value t166940[] = {TX(1209), Value(3.0)}; invoke(t166939, NM(1131), SITE(104436), t166940, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166941 = w_71157; invoke(t166941, NM(143), SITE(104437), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t166942 = o_71153; ({ const Value t166943[] = {Value((equal(get(o_71153, NM(123), SITE(104438)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166942, NM(143), SITE(104439), t166943, uint32_t(1)); }); })});
co_return undefined;
}
Value w11377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68254
static Sleeper g11403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71236 = c[0]; 
Value a2_71237 = ({ const Value t167617 = S44_71236; ({ const Value t167618[] = {TX(1131), ({ const Value t167619 = S44_71236; ({ const Value t167620[] = {TX(13), TX(9)}; invoke(t167619, NM(1128), SITE(104921), t167620, uint32_t(2)); }); })}; invoke(t167617, NM(1129), SITE(104922), t167618, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t167621 = a2_71237; ({ const Value t167622[] = {get(S44_71236, NM(7), SITE(104923)), get(S44_71236, NM(493), SITE(104924))}; invoke(t167621, NM(1127), SITE(104925), t167622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167623 = a2_71237; ({ const Value t167624[] = {TX(1568), ({ const Value t167625 = S44_71236; ({ const Value t167626[] = {Value(3.0), Value(5.0)}; invoke(t167625, NM(126), SITE(104926), t167626, uint32_t(2)); }); })}; invoke(t167623, NM(1131), SITE(104927), t167624, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167627 = a2_71237; ({ const Value t167628[] = {TX(1133), Value(1.4)}; invoke(t167627, NM(1131), SITE(104928), t167628, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167629 = a2_71237; ({ const Value t167630[] = {Value((equal(get(a2_71237, NM(123), SITE(104929)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t167629, NM(143), SITE(104930), t167630, uint32_t(1)); }); })});
co_return undefined;
}
Value w11403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68433
Value w11421(const Call& c) { (void)c;   const Value S44_71284 = c.fn->held_()[0]; const Value n3_71288 = c.fn->held_()[1]; const bool walks2_71287 = truthy(c.fn->held_()[2]);  Value b_71296 = c[0]; Value i_71297 = c[1]; 
return ({ const Value t168027 = Value(function(w11422, "", 0, {S44_71284, i_71297, n3_71288, Value(walks2_71287), b_71296}, 0)); call(t168027, undefined, nullptr, uint32_t(0)); });
}
// constructor 71008
Value w11706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72526 = c[0]; 
(void)({ const Value t171165 = w_72526; set(self, NM(4), t171165, SITE(107629)); t171165; });
(void)({ const Value t171166 = Value(array()); set(self, NM(117), t171166, SITE(107630)); t171166; });
(void)({ const double t171167 = 0.0; set(self, NM(126), Value(t171167), SITE(107631)); t171167; });
(void)({ const Value t171168 = Value(array()); set(self, NM(1286), t171168, SITE(107632)); t171168; });
(void)({ const double t171169 = 2.0; set(self, NM(1069), Value(t171169), SITE(107633)); t171169; });
(void)({ const Value t171170 = Value(array()); set(self, NM(1449), t171170, SITE(107634)); t171170; });
return self;
}
// rnd 71016
Value w11707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t171171[] = {get(get(self, NM(4), SITE(107635)), NM(492), SITE(107636)), Value(830.0), Value(({ const Value t171172 = self; const Value t171174 = get(t171172, NM(126), SITE(107637)); const double t171175 = (num(t171174) + 1.0); set(t171172, NM(126), Value(t171175), SITE(107638)); t171175; }))}; call(G.hash_268, undefined, t171171, uint32_t(3)); });
}
// function 75332
Value w11986(const Call& c) { (void)c;     Value q2_73895 = c[0]; 
return Value((equal(get(q2_73895, NM(152), SITE(110134)), Value(0.0)) && !truthy(get(q2_73895, NM(452), SITE(110135)))));
}
// dent 75334
Value w11987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_73896 = c[0]; 
Value h4_73897 = Value(function(w11988, "h4", 1, {i_73896, self}, 2)); Value w_73898 = get(self, NM(500), SITE(110136)); double s2_73899 = ({ double t174589 = ((num(i_73896) * G.CELL9_2355) + 8.0); (t174589 + ({ double t174588 = (G.CELL9_2355 - 16.0); (t174588 * num(({ const Value t174587[] = {Value(2102.0)}; call(h4_73897, undefined, t174587, uint32_t(1)); }))); })); }); Value r4_73900 = ({ const Value t174590[] = {Value(2104.0)}; call(h4_73897, undefined, t174590, uint32_t(1)); }); Value q2_73901 = ({ const Value t174591 = w_73898; ({ const Value t174592[] = {Value(s2_73899)}; invoke(t174591, NM(497), SITE(110137), t174592, uint32_t(1)); }); }); double right2_73902 = ({ double t174594 = G.OURS_289; (t174594 - num(({ const Value t174593[] = {q2_73901}; call(G.nearOf_298, undefined, t174593, uint32_t(1)); }))); }); double left_73903 = ({ double t174596 = G.OURS_289; (t174596 - num(({ const Value t174595[] = {q2_73901}; call(G.farOf_299, undefined, t174595, uint32_t(1)); }))); });
if (truthy(({ const Value t174610 = ({ const Value t174601 = lengthOf(({ const Value t174597 = w_73898; ({ const Value t174598[] = {Value((s2_73899 - 8.0)), Value((s2_73899 + 8.0)), TX(61)}; invoke(t174597, NM(100), SITE(110138), t174598, uint32_t(3)); }); }), SITE(110139)); truthy(t174601) ? t174601 : lengthOf(({ const Value t174599 = w_73898; ({ const Value t174600[] = {Value((s2_73899 - 8.0)), Value((s2_73899 + 8.0)), TX(495)}; invoke(t174599, NM(100), SITE(110140), t174600, uint32_t(3)); }); }), SITE(110141)); }); truthy(t174610) ? t174610 : ({ const Value t174602 = regex(TX(12059), ""); ({ const Value t174603[] = {({ const Value t174609 = ({ Value t174605; t174605 = ({ const Value t174606 = w_73898; const Value t174607 = get(t174606, NM(93), SITE(110142)); if (t174607.none()) goto L174604; ({ const Value t174608[] = {Value(s2_73899)}; call(t174607, t174606, t174608, uint32_t(1)); }); }); L174604: t174605; }); truthy(t174609) ? t174609 : TX(2); })}; invoke(t174602, NM(72), SITE(110143), t174603, uint32_t(1)); }); }); }))) {
return null;
}
double edge7_73904 = (((less(r4_73900, Value(0.5), 1) && less(r4_73900, Value(0.74), 0)) && (right2_73902 < 2.6)) ? 1.0 : (less(r4_73900, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_73905 = (1.15 + (1.35 * Jpow(num(({ const Value t174611[] = {Value(2103.0)}; call(h4_73897, undefined, t174611, uint32_t(1)); })), 0.8))); double W9_73906 = Jmin((truthy(edge7_73904) ? (0.52 + (0.18 * num(({ const Value t174612[] = {Value(2105.0)}; call(h4_73897, undefined, t174612, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t174613[] = {Value(2105.0)}; call(h4_73897, undefined, t174613, uint32_t(1)); }))))), (L5_73905 * 0.5)); double way4_73908 = (less(({ const Value t174614[] = {Value(2107.0)}; call(h4_73897, undefined, t174614, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_73909 = (({ Value t174619 = ({ const Value t174615 = w_73898; ({ const Value t174616[] = {Value((s2_73899 + 4.0))}; invoke(t174615, NM(42), SITE(110144), t174616, uint32_t(1)); }); }); less(t174619, ({ const Value t174617 = w_73898; ({ const Value t174618[] = {Value((s2_73899 - 4.0))}; invoke(t174617, NM(42), SITE(110145), t174618, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_73910 = (less(({ const Value t174620[] = {Value(2108.0)}; call(h4_73897, undefined, t174620, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_73911 = ((way4_73908 * L5_73905) * num(f11989(2109.0, 0.05, 0.2, h4_73897))); double y12_73912 = (y02_73911 - ((way4_73908 * L5_73905) * num(f11989(2110.0, 0.52, 0.68, h4_73897)))); double y2_73913 = (y02_73911 + ((way4_73908 * L5_73905) * num(f11989(2111.0, 0.42, 0.56, h4_73897)))); double side8_73914 = ((edge7_73904 * W9_73906) * 0.55);
Value B14_73915 = listed({Value((side8_73914 + (W9_73906 * num(f11989(2112.0, (-0.12), 0.12, h4_73897))))), Value(y02_73911), Value((W9_73906 * num(f11989(2113.0, 0.74, 0.88, h4_73897)))), Value((L5_73905 * num(f11989(2114.0, 0.36, 0.46, h4_73897)))), Value((truthy(edge7_73904) ? (side8_73914 - ((edge7_73904 * W9_73906) * 0.1)) : ((off3_73910 * W9_73906) * num(f11989(2115.0, 0.3, 0.55, h4_73897))))), Value(y12_73912), Value((W9_73906 * num(f11989(2116.0, 0.42, 0.62, h4_73897)))), Value((L5_73905 * num(f11989(2117.0, 0.22, 0.32, h4_73897)))), Value((truthy(edge7_73904) ? (side8_73914 + ((edge7_73904 * W9_73906) * 0.1)) : (((-off3_73910) * W9_73906) * num(f11989(2118.0, 0.35, 0.62, h4_73897))))), Value(y2_73913), Value((W9_73906 * num(f11989(2119.0, 0.32, 0.5, h4_73897)))), Value((L5_73905 * num(f11989(2120.0, 0.15, 0.25, h4_73897)))), Value((side8_73914 + ((off3_73910 * W9_73906) * num(f11989(2121.0, 0.05, 0.3, h4_73897))))), Value(((end2_73909 * L5_73905) * num(f11989(2122.0, 0.78, 0.92, h4_73897)))), f11989(2123.0, 0.13, 0.19, h4_73897), Value((L5_73905 * num(f11989(2124.0, 0.22, 0.34, h4_73897))))});
double cut3_73916 = (edge7_73904 * W9_73906); double x_73917 = (truthy(edge7_73904) ? ((edge7_73904 > 0.0) ? ((right2_73902 - 0.04) - W9_73906) : ((left_73903 + 0.04) + W9_73906)) : Jmax((left_73903 + (W9_73906 * 1.25)), Jmin((right2_73902 - (W9_73906 * 1.25)), (less(r4_73900, Value(0.27), 0) ? 0.78 : (less(r4_73900, Value(0.5), 0) ? (-0.78) : (less(r4_73900, Value(0.74), 0) ? 0.85 : ({ double t174621 = (-G.LANE_288); (t174621 + (less(r4_73900, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t174622 = listOf(f928(B14_73915)); Value len3_73918 = element(t174622, 0.0); Value wide4_73919 = element(t174622, 1.0);
if (truthy(({ const Value t174625 = ({ const Value t174623 = self; ({ const Value t174624[] = {Value((s2_73899 - num(len3_73918))), add(Value(s2_73899), len3_73918)}; invoke(t174623, NM(3202), SITE(110146), t174624, uint32_t(2)); }); }); ({ const Value t174626[] = {Value(function(w11990, "", 1, {Value(x_73917), wide4_73919}, 2))}; invoke(t174625, NM(73), SITE(110147), t174626, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1853), {i_73896, Value(s2_73899), Value(x_73917), len3_73918, wide4_73919, Value((0.6 + (5.0 * num(({ const Value t174627[] = {Value(2101.0)}; call(h4_73897, undefined, t174627, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t174628[] = {Value(2106.0)}; call(h4_73897, undefined, t174628, uint32_t(1)); })))), Value(cut3_73916), B14_73915, B14_73915, Value((-1.0)), Value(0.0)});
}
// when 75571
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73980 = c[0]; 
return ({ const Value t174786[] = {get(q2_73980, NM(268), SITE(110270)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t174786, uint32_t(3)); });
}
// function 77075
Value w12132(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_74821 = c.fn->held_()[0]; const Value x_74855 = c.fn->held_()[1]; const Value o_74852 = c.fn->held_()[2]; const double m3_74854 = num(c.fn->held_()[3]); const Value PY_74829 = c.fn->held_()[4]; const Value world_74830 = c.fn->held_()[5]; const Value z_74853 = c.fn->held_()[6];   
return ({ const Value t177093 = self; ({ const Value t177094[] = {K2_74821, add(x_74855, Value(((({ Value t177095 = get(o_74852, NM(370), SITE(112169)); (num(t177095) * num(get(o_74852, NM(85), SITE(112170)))); }) * 0.46) * m3_74854))), Value((num(x_74855) - ((({ Value t177096 = get(o_74852, NM(370), SITE(112171)); (num(t177096) * num(get(o_74852, NM(85), SITE(112172)))); }) * 0.46) * m3_74854))), ({ const Value t177097[] = {({ const Value t177098 = world_74830; ({ const Value t177099[] = {get(o_74852, NM(103), SITE(112173))}; invoke(t177098, NM(42), SITE(112174), t177099, uint32_t(1)); }); }), z_74853}; call(PY_74829, undefined, t177097, uint32_t(2)); }), Value(m3_74854)}; invoke(t177093, NM(397), SITE(112175), t177094, uint32_t(5)); }); });
}
// sky_ 77237
Value w12141(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74995 = c[0]; 
const Value t177358 = K2_74995; needObject(t177358); Value box11_74996 = get(t177358, NM(476), SITE(112432)); Value f3_74997 = get(t177358, NM(116), SITE(112433)); Value dz_74998 = get(t177358, NM(587), SITE(112434)); Value PX_74999 = get(t177358, NM(592), SITE(112435)); Value PY_75000 = get(t177358, NM(593), SITE(112436)); Value here3_75001 = get(t177358, NM(501), SITE(112437)); double E2_75002 = 26.0; Value own9_75003 = get(get(K2_74995, NM(268), SITE(112438)), NM(103), SITE(112439)); Value g_75004 = ({ const Value t177359 = get(here3_75001, NM(674), SITE(112440)); truthy(t177359) ? t177359 : Value(0.0); }); Value c0_75005 = ({ const Value t177360[] = {get(K2_74995, NM(103), SITE(112441)), Value(1.0)}; call(PX_74999, undefined, t177360, uint32_t(2)); }); Value o_75009 = made(SHAPE(1867), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1868), {Value(function(w12146, "more", 1, {box11_74996, f3_74997, Value(E2_75002)}, 2)), Value(function(w12147, "at", 6, {f3_74997, dz_74998, o_75009, PX_74999, box11_74996, PY_75000, here3_75001, g_75004, own9_75003, Value(E2_75002), K2_74995, c0_75005, self}, 2))});
}
// begin 80913
Value w12437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76470 = c[0]; Value sig_76471 = c[1]; 
if (!equal(d_76470, get(self, NM(550), SITE(114220)))) {
(void)({ const Value t180288 = self; invoke(t180288, NM(530), SITE(114221), nullptr, uint32_t(0)); });
}
(void)({ const Value t180289 = d_76470; set(self, NM(550), t180289, SITE(114222)); t180289; });
(void)({ const Value t180290 = sig_76471; set(self, NM(2700), t180290, SITE(114223)); t180290; });
({ const Value t180291 = self; const Value t180293 = get(t180291, NM(126), SITE(114224)); const double t180294 = (num(t180293) + 1.0); set(t180291, NM(126), Value(t180294), SITE(114225)); t180294; });
(void)({ const double t180295 = 320000.0; set(self, NM(12), Value(t180295), SITE(114226)); t180295; });
(void)({ const double t180297 = ({ const double t180296 = 0.0; set(self, NM(610), Value(t180296), SITE(114227)); t180296; }); set(self, NM(93), Value(t180297), SITE(114228)); t180297; });
if ((Jmod(num(get(self, NM(126), SITE(114229))), 40.0) == 0.0)) {
{
for (Walk t180298(get(self, NM(302), SITE(114230))); t180298.next();) { const Value t180299 = listOf(t180298.now()); Value k_76472 = element(t180299, 0.0); Value e_76473 = element(t180299, 1.0);
if (({ double t180302 = ({ Value t180300 = get(self, NM(126), SITE(114231)); (num(t180300) - num(get(e_76473, NM(3166), SITE(114232)))); }); (t180302 > (({ Value t180301 = get(self, NM(3246), SITE(114233)); less(t180301, Value((G.MOST9_2611 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t180303 = self; ({ const Value t180304[] = {k_76472, e_76473}; invoke(t180303, NM(1122), SITE(114234), t180304, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2239), SITE(114235)), NM(111), SITE(114236)), Value(4000.0), 1)) {
(void)({ const Value t180305 = get(self, NM(2239), SITE(114237)); invoke(t180305, NM(530), SITE(114238), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// spiky 81686
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value x_76856 = c[0]; Value y_76857 = c[1]; Value r4_76858 = c[2]; Value s2_76859 = c[3]; Value t181113 = c[4]; if (t181113.undef()) t181113 = Value(9.0); Value n3_76860 = t181113; 
Value l_76861 = Value(array());
{ double i_76862 = 0.0;
for (; ({ double t181115 = i_76862; (t181115 < (num(n3_76860) * 2.0)); }); (i_76862 = (i_76862 + 1.0))) {
{
double a2_76863 = ((i_76862 / num(n3_76860)) * M_PI); double q2_76864 = (truthy(double(i32(i_76862) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181116[] = {s2_76859, Value(i_76862)}; call(G.hash_268, undefined, t181116, uint32_t(2)); })))));
(void)({ const Value t181117 = l_76861; ({ const Value t181118[] = {listed({add(x_76856, Value(((std::cos(a2_76863) * num(r4_76858)) * q2_76864))), add(y_76857, Value(((std::sin(a2_76863) * num(r4_76858)) * q2_76864)))})}; invoke(t181117, NM(2), SITE(114783), t181118, uint32_t(1)); }); });
}
} }
return l_76861;
}
// scrub 81708
Value w12492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76880 = c[0]; 
Value l_76881 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_76882 = 0.0;
for (; (i_76882 <= 34.0); (i_76882 = (i_76882 + 1.0))) {
{
double a2_76883 = ({ double t181135 = ((-1.3) + ((2.6 * i_76882) / 34.0)); (t181135 + (0.05 * (num(({ const Value t181134[] = {s2_76880, Value(i_76882), Value(2.0)}; call(G.hash_268, undefined, t181134, uint32_t(3)); })) - 0.5))); }); double r4_76884 = (truthy(double(i32(i_76882) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181136[] = {s2_76880, Value(i_76882)}; call(G.hash_268, undefined, t181136, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181137[] = {s2_76880, Value(i_76882)}; call(G.hash_268, undefined, t181137, uint32_t(2)); })))));
(void)({ const Value t181138 = l_76881; ({ const Value t181139[] = {listed({Value(((std::sin(a2_76883) * r4_76884) * 1.05)), Value(Jmax(0.02, (std::cos(a2_76883) * r4_76884)))})}; invoke(t181138, NM(2), SITE(114792), t181139, uint32_t(1)); }); });
}
} }
(void)({ const Value t181140 = l_76881; ({ const Value t181141[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181140, NM(2), SITE(114793), t181141, uint32_t(1)); }); });
return l_76881;
}
// hex6 87767
Value w12617(const Call& c) { (void)c;     Value s2_77694 = c[0]; 
return ({ const Value t183249 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183250[] = {Value(function(w12618, "", 1, {s2_77694}, 2))}; invoke(t183249, NM(16), SITE(116062), t183250, uint32_t(1)); }); });
}
// bathing 88823
Value w12741(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78198 = c[0]; Value q2_78199 = c[1]; Value T6_78200 = c[2]; 
if ((!less(get(get(K2_78198, NM(501), SITE(116696)), NM(490), SITE(116697)), Value(20.0), 1) || !truthy(({ const Value t184264[] = {K2_78198}; call(G.out4_2789, undefined, t184264, uint32_t(1)); })))) {
return undefined;
}
Value P15_78201 = f477(K2_78198, T6_78200, undefined);
(void)({ const Value t184265 = P15_78201; ({ const Value t184266[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t184265, NM(476), SITE(116698), t184266, uint32_t(5)); }); });
{ double e_78202 = 0.0;
for (; (e_78202 < 4.0); (e_78202 = (e_78202 + 1.0))) {
{
(void)({ const Value t184268 = P15_78201; ({ const Value t184269[] = {Value(((-4.6) + (e_78202 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t184270 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t184270, e_78202); }), Value(false)}; invoke(t184268, NM(476), SITE(116699), t184269, uint32_t(6)); }); });
if (less(({ const Value t184271 = T6_78200; ({ const Value t184272[] = {Value(e_78202)}; invoke(t184271, NM(61), SITE(116700), t184272, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_78203 = (truthy(double(i32(e_78202) & i32(1.0))) ? 1.0 : (-1.0)); double a2_78204 = ((-3.6) + (e_78202 * 2.2)); Value col_78205 = ({ Value t184273 = listed({TX(11742), TX(12462), TX(12463), TX(12464)}); element(t184273, e_78202); });
(void)({ const Value t184274 = K2_78198; ({ const Value t184275[] = {add(get(q2_78199, NM(103), SITE(116701)), Value(a2_78204)), get(q2_78199, NM(493), SITE(116702)), ({ Obj* t184276 = object(6); copyInto(t184276, ({ const Value t184277 = K2_78198; ({ const Value t184278[] = {({ Value t184279 = get(q2_78199, NM(495), SITE(116703)); add(t184279, Value(e_78202)); })}; invoke(t184277, NM(631), SITE(116704), t184278, uint32_t(1)); }); })); t184276->put(NM(361), TX(1320)); t184276->put(NM(460), (truthy(Jmod(e_78202, 3.0)) ? col_78205 : TX(374))); t184276->put(NM(258), TX(374)); t184276->put(NM(284), TX(374)); t184276->put(NM(370), Value(d_78203)); Value{t184276}; })}; invoke(t184274, NM(505), SITE(116705), t184275, uint32_t(3)); }); });
if ((Jmod(e_78202, 3.0) == 0.0)) {
(void)({ const Value t184280 = P15_78201; ({ const Value t184281[] = {Value(Jmin((a2_78204 - (d_78203 * 0.11)), (a2_78204 + (d_78203 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t184282 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t184282, e_78202); }), Value(false)}; invoke(t184280, NM(476), SITE(116706), t184281, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t184283[] = {P15_78201, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2793, undefined, t184283, uint32_t(5)); });
return undefined;
}
// plot 91206
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79380 = c[0]; Value i_79381 = c[1]; 
double b_79382 = std::floor((num(i_79381) / 16.0)); Value l_79383 = f2804(sd_79380, b_79382); Value k_79384 = element(l_79383, (num(i_79381) - (b_79382 * 16.0))); double N8_79385 = (equal(k_79384, Value(0.0)) ? 9.0 : 4.0); Value all6_79386 = lengthOf(({ const Value t187497 = l_79383; ({ const Value t187498[] = {Value(function(w12964, "", 1, {k_79384}, 2))}; invoke(t187497, NM(70), SITE(118699), t187498, uint32_t(1)); }); }), SITE(118700)); Value o_79387 = lengthOf(({ const Value t187501 = ({ const Value t187499 = l_79383; ({ const Value t187500[] = {Value(0.0), Value((num(i_79381) - (b_79382 * 16.0)))}; invoke(t187499, NM(74), SITE(118701), t187500, uint32_t(2)); }); }); ({ const Value t187502[] = {Value(function(w12965, "", 1, {k_79384}, 2))}; invoke(t187501, NM(70), SITE(118702), t187502, uint32_t(1)); }); }), SITE(118703)); double at19_79388 = ((N8_79385 == 9.0) ? Jmod((Jmod(num(add(o_79387, Value((b_79382 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79386, Value(1.0)) ? (1.0 + double(i32(b_79382) & i32(1.0))) : (equal(o_79387, Value((num(all6_79386) - 1.0))) ? 3.0 : Jmod(num(o_79387), 3.0))));
return made(SHAPE(1935), {element(element(G.KIND12_2874, k_79384), 0.0), element(element(G.KIND12_2874, k_79384), 1.0), Value((less(k_79384, Value(2.0), 0) ? 6.0 : ((equal(k_79384, Value(3.0)) || equal(k_79384, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79388 + 0.5) / N8_79385))});
}
// jeffrey 91546
Value w13013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187833[] = {Value(6.0), G.jeffrey_2899}; call(G.set5_2894, undefined, t187833, uint32_t(2)); });
}
// function 94422
Value w13211(const Call& c) { (void)c;   const double a2_80548 = num(c.fn->held_()[0]);  Value __80552 = c[0]; Value k_80553 = c[1]; 
return listed({listed({Value(((a2_80548 + 10.0) + (num(k_80553) * 6.0))), Value(0.0)}), listed({Value(((a2_80548 + 10.0) + (num(k_80553) * 6.0))), Value(10.0)})});
}
// streamliner 94998
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80963 = c[0]; Value q2_80964 = c[1]; Value T6_80965 = c[2]; 
Value P15_80966 = f477(K2_80963, T6_80965, undefined); Value c2_80967 = ({ Value t191177 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191177, Jmod(std::fabs(num(get(q2_80964, NM(495), SITE(120888)))), 3.0)); });
(void)({ const Value t191178 = T6_80965; ({ const Value t191179[] = {get(T6_80965, NM(7), SITE(120889)), get(T6_80965, NM(8), SITE(120890)), Value(4.0)}; invoke(t191178, NM(239), SITE(120891), t191179, uint32_t(3)); }); });
(void)({ const Value t191180 = P15_80966; ({ const Value t191181[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_80967}; invoke(t191180, NM(562), SITE(120892), t191181, uint32_t(2)); }); });
(void)({ const Value t191182 = P15_80966; ({ const Value t191183[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191182, NM(562), SITE(120893), t191183, uint32_t(2)); }); });
(void)({ const Value t191184 = P15_80966; ({ const Value t191185[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191184, NM(562), SITE(120894), t191185, uint32_t(2)); }); });
(void)({ const Value t191186 = P15_80966; ({ const Value t191187[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_80964, NM(495), SITE(120895)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191186, NM(39), SITE(120896), t191187, uint32_t(5)); }); });
for (Walk t191188(listed({Value((-3.2)), Value(2.6)})); t191188.next();) { Value a2_80968 = t191188.now();
(void)({ const Value t191189 = P15_80966; ({ const Value t191190[] = {a2_80968, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191189, NM(349), SITE(120897), t191190, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191191[] = {K2_80963}; call(G.out5_3001, undefined, t191191, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191192[] = {K2_80963, q2_80964, Value((-6.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t191192, uint32_t(4)); });
(void)({ const Value t191193[] = {K2_80963, q2_80964, Value(1.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191193, uint32_t(5)); });
(void)({ const Value t191194[] = {K2_80963, q2_80964, Value(6.6), made(SHAPE(1961), {Value((-1.0)), TX(1074), TX(11992)}), Value(2.0)}; call(G.one7_3004, undefined, t191194, uint32_t(5)); });
return undefined;
}
// function 98230
Value w13635(const Call& c) { (void)c;   const Value T6_82768 = c.fn->held_()[0];  Value o_82773 = c[0]; 
return ({ const Value t195126 = T6_82768; ({ const Value t195127[] = {o_82773}; invoke(t195126, NM(204), SITE(123179), t195127, uint32_t(1)); }); });
}
// function 98328
Value w13649(const Call& c) { (void)c;   const Value K2_82831 = c.fn->held_()[0]; const Value q2_82832 = c.fn->held_()[1];  Value X_82843 = c[0]; 
return ({ const Value t195396 = get(K2_82831, NM(104), SITE(123348)); ({ const Value t195397[] = {X_82843, get(q2_82832, NM(493), SITE(123349))}; invoke(t195396, NM(81), SITE(123350), t195397, uint32_t(2)); }); });
}
// SKIRT 98564
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82975 = c[0]; 
return ({ const Value t195826 = K2_82975; ({ const Value t195827[] = {G.BLACK10_3087, Value(0.22)}; invoke(t195826, NM(555), SITE(123618), t195827, uint32_t(2)); }); });
}
// look2 99681
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value i_83506 = c[0]; 
return ({ const Value t197484[] = {TX(493), i_83506}; call(G.kindOf2_1303, undefined, t197484, uint32_t(2)); });
}
// tuft3 100010
Value w13808(const Call& c) { (void)c;     Value S44_83676 = c[0]; Value x_83677 = c[1]; Value y_83678 = c[2]; 
return ({ const Value t197970 = get(S44_83676, NM(876), SITE(125075)); ({ const Value t197971[] = {listed({listed({Value((num(x_83677) - 0.16)), y_83678}), listed({Value((num(x_83677) - 0.3)), add(y_83678, Value(0.3))}), listed({Value((num(x_83677) - 0.08)), add(y_83678, Value(0.22))}), listed({x_83677, add(y_83678, Value(0.42))}), listed({add(x_83677, Value(0.1)), add(y_83678, Value(0.22))}), listed({add(x_83677, Value(0.3)), add(y_83678, Value(0.3))}), listed({add(x_83677, Value(0.16)), y_83678})}), ({ const Value t197972 = S44_83676; ({ const Value t197973[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t197972, NM(559), SITE(125076), t197973, uint32_t(1)); }); }), Value(false)}; invoke(t197970, NM(562), SITE(125077), t197971, uint32_t(3)); }); });
}
// plastic 100079
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83705 = c[0]; 
const Value t198070 = S44_83705; needObject(t198070); Value P15_83706 = get(t198070, NM(876), SITE(125125)); Value mat5_83707 = get(t198070, NM(559), SITE(125126)); Value r4_83708 = get(t198070, NM(61), SITE(125127));
(void)({ const Value t198071 = S44_83705; ({ const Value t198072[] = {Value(function(w13821, "", 0, {r4_83708, S44_83705, P15_83706, mat5_83707}, 2))}; invoke(t198071, NM(233), SITE(125128), t198072, uint32_t(1)); }); });
(void)({ const Value t198073 = P15_83706; ({ const Value t198074[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S44_83705, NM(53), SITE(125129)), get(S44_83705, NM(407), SITE(125130))}; invoke(t198073, NM(210), SITE(125131), t198074, uint32_t(3)); }); });
(void)({ const Value t198075[] = {S44_83705, Value(0.2)}; call(G.seller_3152, undefined, t198075, uint32_t(2)); });
(void)({ const Value t198076[] = {S44_83705, listed({Value(1.2)})}; call(G.buyers_3153, undefined, t198076, uint32_t(2)); });
return undefined;
}
// function 100144
Value w13830(const Call& c) { (void)c;   const Value K2_83746 = c.fn->held_()[0]; const Value S44_83743 = c.fn->held_()[1]; const Value P15_83744 = c.fn->held_()[2]; const Value mat5_83745 = c.fn->held_()[3];   
(void)({ const Value t198170 = K2_83746; ({ const Value t198171[] = {made(SHAPE(1890), {Value((num(get(S44_83743, NM(477), SITE(125188))) - 0.2)), get(S44_83743, NM(493), SITE(125189)), Value(double(i32(num(get(S44_83743, NM(495), SITE(125190)))) & i32(4095.0))), get(S44_83743, NM(61), SITE(125191))}), TX(1142), made(SHAPE(1544), {Value(4.0), Value(4.4)})}; invoke(t198170, NM(1570), SITE(125192), t198171, uint32_t(3)); }); });
(void)f3045(S44_83743, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198172 = P15_83744; ({ const Value t198173[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198174[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_83745, undefined, t198174, uint32_t(1)); })}; invoke(t198172, NM(562), SITE(125193), t198173, uint32_t(2)); }); });
(void)({ const Value t198175 = P15_83744; ({ const Value t198176[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198177 = K2_83746; ({ const Value t198178[] = {({ const Value t198179 = K2_83746; ({ const Value t198180[] = {get(get(K2_83746, NM(207), SITE(125194)), NM(579), SITE(125195)), get(get(K2_83746, NM(207), SITE(125196)), NM(13), SITE(125197)), Value(0.4)}; invoke(t198179, NM(556), SITE(125198), t198180, uint32_t(3)); }); })}; invoke(t198177, NM(555), SITE(125199), t198178, uint32_t(1)); }); }), Value(false)}; invoke(t198175, NM(476), SITE(125200), t198176, uint32_t(6)); }); });
(void)({ const Value t198181 = K2_83746; ({ const Value t198182[] = {add(get(S44_83743, NM(477), SITE(125201)), Value(3.0)), Value((num(get(S44_83743, NM(493), SITE(125202))) - 0.4)), ({ Obj* t198183 = object(5); copyInto(t198183, ({ const Value t198184 = K2_83746; ({ const Value t198185[] = {Value(double(i32(num(get(S44_83743, NM(495), SITE(125203)))) & i32(1023.0)))}; invoke(t198184, NM(631), SITE(125204), t198185, uint32_t(1)); }); })); t198183->put(NM(84), TX(1389)); t198183->put(NM(370), Value((-1.0))); t198183->put(NM(297), Value(2.0)); t198183->put(NM(469), TX(2172)); Value{t198183}; })}; invoke(t198181, NM(505), SITE(125205), t198182, uint32_t(3)); }); });
return undefined;
}
// function 100455
Value w13867(const Call& c) { (void)c;   const Value K2_83853 = c.fn->held_()[0]; const Value i_83854 = c.fn->held_()[1]; const Value z_83857 = c.fn->held_()[2]; const Value P15_83859 = c.fn->held_()[3]; const Value mat5_83858 = c.fn->held_()[4];   
{ Box* e_83865 = box(Value(0.0));
for (bool t198592 = false;; t198592 = true) { if (t198592) { e_83865 = box(e_83865->v); (e_83865->v = Value((num(e_83865->v) + 1.0)));
 } if (!less(e_83865->v, Value(4.0), 0)) break;
(void)({ const Value t198593 = K2_83853; ({ const Value t198594[] = {made(SHAPE(1890), {Value(({ double t198595 = (num(get(i_83854, NM(103), SITE(125437))) - 17.0); (t198595 + (num(e_83865->v) * 11.0)); })), Value(({ double t198596 = (num(z_83857) - 1.2); (t198596 - (0.5 * double(i32(num(e_83865->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t198597 = get(i_83854, NM(492), SITE(125438)); add(t198597, Value((num(e_83865->v) * 13.0))); }))) & i32(4095.0))), Value(function(w13868, "r", 1, {i_83854, Value(reinterpret_cast<uint64_t>(e_83865), 0)}, 2))}), (equal(e_83865->v, Value(2.0)) ? TX(1685) : TX(1142)), made(SHAPE(1544), {Value(5.0), Value(9.0)})}; invoke(t198593, NM(1570), SITE(125439), t198594, uint32_t(3)); }); });
} }
{ double e_83867 = 0.0;
for (; (e_83867 < 13.0); (e_83867 = (e_83867 + 1.0))) {
{
bool w_83868 = (Jmod(e_83867, 4.0) == 0.0); double u_83869 = ({ double t198599 = (num(get(K2_83853, NM(502), SITE(125440))) * 0.12); (t198599 + (e_83867 * 1.7)); });
(void)({ const Value t198600 = K2_83853; ({ const Value t198601[] = {Value((({ double t198602 = (num(get(i_83854, NM(103), SITE(125441))) - 22.0); (t198602 + (e_83867 * 3.6)); }) + (w_83868 ? (1.5 * std::sin(u_83869)) : 0.0))), Value(({ double t198603 = (num(z_83857) - 2.4); (t198603 - (0.4 * Jmod(e_83867, 3.0))); })), ({ Obj* t198604 = object(7); copyInto(t198604, ({ const Value t198605 = K2_83853; ({ const Value t198606[] = {Value(double(i32(num(({ Value t198607 = get(i_83854, NM(492), SITE(125442)); add(t198607, Value(e_83867)); }))) & i32(1023.0)))}; invoke(t198605, NM(631), SITE(125443), t198606, uint32_t(1)); }); })); t198604->put(NM(370), Value(((std::cos(u_83869) > 0.0) ? 1.0 : (-1.0)))); t198604->put(NM(496), (w_83868 ? Value(((1.5 * std::sin(u_83869)) / 0.23)) : ({ 0.0; undefined; }))); t198604->put(NM(84), ((Jmod(e_83867, 3.0) == 1.0) ? TX(1389) : ({ 0.0; undefined; }))); t198604->put(NM(297), Value((truthy(Jmod(e_83867, 3.0)) ? 2.0 : 0.0))); t198604->put(NM(469), ({ Value t198608 = listed({TX(2172), TX(872), TX(13112)}); element(t198608, Jmod(e_83867, 3.0)); })); t198604->put(NM(361), ((Jmod(e_83867, 5.0) == 2.0) ? TX(498) : TX(500))); Value{t198604}; })}; invoke(t198600, NM(505), SITE(125444), t198601, uint32_t(3)); }); });
}
} }
(void)({ const Value t198609 = P15_83859; ({ const Value t198610[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t198611[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_83858, undefined, t198611, uint32_t(1)); })}; invoke(t198609, NM(562), SITE(125445), t198610, uint32_t(2)); }); });
(void)({ const Value t198612 = P15_83859; ({ const Value t198613[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t198614[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_83858, undefined, t198614, uint32_t(1)); })}; invoke(t198612, NM(562), SITE(125446), t198613, uint32_t(2)); }); });
return undefined;
}
// planters 102573
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85018 = c[0]; Value q2_85019 = c[1]; Value T6_85020 = c[2]; 
Value k_85021 = element(f3073(({ const Value t201570[] = {K2_85018}; call(G.dayOf_3172, undefined, t201570, uint32_t(1)); }), undefined), 0.0); bool gold2_85022 = (equal(k_85021, TX(2180)) || equal(k_85021, TX(2181))); double n3_85023 = (4.0 + double(i32((num(({ const Value t201571 = T6_85020; ({ const Value t201572[] = {Value(1.0)}; invoke(t201571, NM(61), SITE(127242), t201572, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85024 = 0.0;
for (; (j_85024 < n3_85023); (j_85024 = (j_85024 + 1.0))) {
{
Value X_85025 = ({ Value t201577 = ({ Value t201574 = get(q2_85019, NM(103), SITE(127243)); add(t201574, Value(((j_85024 - (n3_85023 / 2.0)) * 2.4))); }); add(t201577, Value((0.5 * num(({ const Value t201575 = T6_85020; ({ const Value t201576[] = {Value((3.0 + j_85024))}; invoke(t201575, NM(61), SITE(127244), t201576, uint32_t(1)); }); }))))); }); bool up6_85026 = (std::sin(({ double t201578 = (num(get(K2_85018, NM(502), SITE(127245))) * 0.21); (t201578 + (j_85024 * 1.9)); })) > 0.82);
(void)({ const Value t201579[] = {K2_85018, X_85025, ({ Value t201580 = get(q2_85019, NM(493), SITE(127246)); add(t201580, Value(double(i32(j_85024) & i32(1.0)))); }), Value(({ double t201581 = (num(get(q2_85019, NM(495), SITE(127247))) * 3.0); (t201581 + j_85024); })), made(SHAPE(1954), {(up6_85026 ? TX(500) : TX(1076)), Value((truthy(Jmod(j_85024, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3227, undefined, t201579, uint32_t(5)); });
const Value t201583 = listOf(({ const Value t201582[] = {K2_85018, add(X_85025, Value(0.9)), get(q2_85019, NM(493), SITE(127248))}; call(G.foot4_3225, undefined, t201582, uint32_t(3)); })); Value x_85027 = element(t201583, 0.0); Value y_85028 = element(t201583, 1.0); Value m3_85029 = element(t201583, 2.0); Value P15_85030 = ({ const Value t201584[] = {K2_85018, x_85027, y_85028, m3_85029, get(T6_85020, NM(190), SITE(127249))}; call(G.pen5_3174, undefined, t201584, uint32_t(5)); });
if ((less(m3_85029, Value(3.0), 1) && (Jmod(j_85024, 2.0) == 0.0))) {
(void)({ const Value t201585 = P15_85030; ({ const Value t201586[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t201587 = T6_85020; ({ const Value t201588[] = {(gold2_85022 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t201587, NM(204), SITE(127250), t201588, uint32_t(1)); }); })}; invoke(t201585, NM(562), SITE(127251), t201586, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fishdry 102804
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85199 = c[0]; Value q2_85200 = c[1]; Value T6_85201 = c[2]; 
Value P15_85202 = ({ const Value t202057[] = {K2_85199, get(T6_85201, NM(7), SITE(127624)), get(T6_85201, NM(8), SITE(127625)), get(T6_85201, NM(302), SITE(127626)), get(T6_85201, NM(190), SITE(127627))}; call(G.pen5_3174, undefined, t202057, uint32_t(5)); }); Value f3_85203 = get(T6_85201, NM(204), SITE(127628));
(void)({ const double t202058 = 0.9; set(get(K2_85199, NM(186), SITE(127629)), NM(290), Value(t202058), SITE(127630)); t202058; });
{ double j_85204 = 0.0;
for (; (j_85204 < 3.0); (j_85204 = (j_85204 + 1.0))) {
{
double a2_85205 = ((-4.0) + (j_85204 * 2.8)); Value l_85206 = Value(array());
(void)({ const Value t202060 = P15_85202; ({ const Value t202061[] = {listed({listed({Value(a2_85205), Value(0.7)}), listed({Value((a2_85205 + 0.3)), Value(1.05)}), listed({Value((a2_85205 + 2.5)), Value(1.05)}), listed({Value((a2_85205 + 2.3)), Value(0.7)})}), ({ const Value t202062[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85203, undefined, t202062, uint32_t(1)); })}; invoke(t202060, NM(562), SITE(127631), t202061, uint32_t(2)); }); });
(void)({ const Value t202063 = P15_85202; ({ const Value t202064[] = {listed({listed({listed({Value((a2_85205 + 0.1)), Value(0.0)}), listed({Value((a2_85205 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85205 + 2.2)), Value(0.0)}), listed({Value((a2_85205 + 2.2)), Value(0.7)})})})}; invoke(t202063, NM(210), SITE(127632), t202064, uint32_t(1)); }); });
{ double e_85207 = 0.0;
for (; (e_85207 < 8.0); (e_85207 = (e_85207 + 1.0))) {
(void)({ const Value t202066 = l_85206; ({ const Value t202067[] = {listed({listed({Value(((a2_85205 + 0.3) + (e_85207 * 0.26))), Value(0.78)}), listed({Value(((a2_85205 + 0.42) + (e_85207 * 0.26))), Value(0.96)})})}; invoke(t202066, NM(2), SITE(127633), t202067, uint32_t(1)); }); });
} }
(void)({ const Value t202068 = P15_85202; ({ const Value t202069[] = {l_85206, ({ const Value t202070[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85203, undefined, t202070, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85201, NM(302), SITE(127634))))))}; invoke(t202068, NM(210), SITE(127635), t202069, uint32_t(3)); }); });
}
} }
(void)({ const Value t202071[] = {K2_85199, add(get(q2_85200, NM(103), SITE(127636)), Value(5.0)), get(q2_85200, NM(493), SITE(127637)), get(q2_85200, NM(495), SITE(127638)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.farmer_3227, undefined, t202071, uint32_t(5)); });
return undefined;
}
// function 104628
Value w14160(const Call& c) { (void)c;   const Value q2_85955 = c.fn->held_()[0]; const Value K2_85954 = c.fn->held_()[1];  Value X_85956 = c[0]; 
return (less(get(q2_85955, NM(493), SITE(128945)), Value(52.0), 0) ? ({ const Value t204284 = get(K2_85954, NM(500), SITE(128940)); ({ const Value t204285[] = {X_85956}; invoke(t204284, NM(42), SITE(128941), t204285, uint32_t(1)); }); }) : ({ const Value t204286 = get(K2_85954, NM(104), SITE(128942)); ({ const Value t204287[] = {X_85956, get(q2_85955, NM(493), SITE(128943))}; invoke(t204286, NM(81), SITE(128944), t204287, uint32_t(2)); }); }));
}
// palmlorry 104866
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86115 = c[0]; Value q2_86116 = c[1]; Value T6_86117 = c[2]; 
Value P15_86118 = ({ const Value t204764[] = {K2_86115, get(T6_86117, NM(7), SITE(129264)), get(T6_86117, NM(8), SITE(129265)), get(T6_86117, NM(302), SITE(129266)), get(T6_86117, NM(190), SITE(129267))}; call(G.pen5_3174, undefined, t204764, uint32_t(5)); }); Value f3_86119 = get(T6_86117, NM(204), SITE(129268));
(void)({ const Value t204765 = K2_86115; ({ const Value t204766[] = {made(SHAPE(2078), {TX(2194), get(q2_86116, NM(495), SITE(129269)), get(q2_86116, NM(103), SITE(129270)), Value(1.0), Value(0.0), Value(8.3), ({ Value t204767 = listed({TX(13121), TX(13132), TX(13134)}); element(t204767, Jmod(double(i32(num(get(q2_86116, NM(495), SITE(129271)))) & i32(255.0)), 3.0)); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_86116, NM(493), SITE(129272)), ({ const Value t204768[] = {K2_86115, q2_86116}; call(G.verge3_3278, undefined, t204768, uint32_t(2)); })}; invoke(t204765, NM(1596), SITE(129273), t204766, uint32_t(3)); }); });

{ double j_86128 = 0.0;
for (; (j_86128 < 2.0); (j_86128 = (j_86128 + 1.0))) {
{ double e_86129 = 0.0;
for (; ({ double t204771 = e_86129; (t204771 < (15.0 - (j_86128 * 3.0))); }); (e_86129 = (e_86129 + 1.0))) {
(void)({ double t204775 = ({ double t204772 = ((-3.9) + (j_86128 * 0.6)); (t204772 + (e_86129 * 0.4)); }); double t204776 = ({ double t204773 = (2.98 + (j_86128 * 0.3)); (t204773 + (0.06 * double(i32(e_86129) & i32(1.0)))); }); f14176(t204775, t204776, ({ double t204774 = e_86129; (t204774 + (j_86128 * 5.0)); }), q2_86116, P15_86118, f3_86119, T6_86117); });
} }
} }
{ double j_86130 = 0.0;
for (; (j_86130 < 2.0); (j_86130 = (j_86130 + 1.0))) {
{ double e_86131 = 0.0;
for (; ({ double t204779 = e_86131; (t204779 < (7.0 - (j_86130 * 2.0))); }); (e_86131 = (e_86131 + 1.0))) {
(void)({ double t204782 = ({ double t204780 = ((-6.7) + (j_86130 * 0.4)); (t204780 + (e_86131 * 0.4)); }); double t204783 = (0.2 + (j_86130 * 0.32)); f14176(t204782, t204783, (({ double t204781 = e_86131; (t204781 + j_86130); }) + 3.0), q2_86116, P15_86118, f3_86119, T6_86117); });
} }
} }
(void)({ const Value t204784 = K2_86115; ({ const Value t204785[] = {Value((num(get(q2_86116, NM(103), SITE(129274))) - 5.0)), Value((num(get(q2_86116, NM(493), SITE(129275))) - 0.3)), ({ Obj* t204786 = object(3); copyInto(t204786, ({ const Value t204787 = K2_86115; ({ const Value t204788[] = {get(q2_86116, NM(495), SITE(129276))}; invoke(t204787, NM(631), SITE(129277), t204788, uint32_t(1)); }); })); t204786->put(NM(361), TX(1413)); t204786->put(NM(370), Value(1.0)); Value{t204786}; })}; invoke(t204784, NM(505), SITE(129278), t204785, uint32_t(3)); }); });
(void)({ const Value t204789 = K2_86115; ({ const Value t204790[] = {Value((num(get(q2_86116, NM(103), SITE(129279))) - 7.4)), Value((num(get(q2_86116, NM(493), SITE(129280))) - 0.3)), ({ Obj* t204791 = object(4); copyInto(t204791, ({ const Value t204792 = K2_86115; ({ const Value t204793[] = {add(get(q2_86116, NM(495), SITE(129281)), Value(1.0))}; invoke(t204792, NM(631), SITE(129282), t204793, uint32_t(1)); }); })); t204791->put(NM(361), TX(1076)); t204791->put(NM(370), Value(1.0)); t204791->put(NM(84), TX(1389)); Value{t204791}; })}; invoke(t204789, NM(505), SITE(129283), t204790, uint32_t(3)); }); });
return undefined;
}
// function 105073
Value w14202(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86267 = c.fn->held_()[0]; const Value high4_86266 = c.fn->held_()[1];  Value X_86268 = c[0]; Value z_86269 = c[1]; Value base11_86270 = c[2]; Value k_86271 = c[3]; Value sd_86272 = c[4]; 
Value shore6_86273 = ({ const Value t205098[] = {sd_86272, X_86268}; call(G.SHORE_3178, undefined, t205098, uint32_t(2)); }); Value n3_86274 = ({ const Value t205099[] = {sd_86272, k_86271, X_86268, z_86269}; call(G.roll2_3297, undefined, t205099, uint32_t(4)); });
if (less(z_86269, shore6_86273, 0)) {
return ({ Value t205104 = ({ const Value t205100[] = {Value((num(base11_86270) - 0.6)), ({ const Value t205101[] = {Value(Jmax(2.2, (num(base11_86270) - 3.4))), Value(0.9), ({ const Value t205102[] = {z_86269, Value(58.0), shore6_86273}; call(G.ease_267, undefined, t205102, uint32_t(3)); })}; call(G.mix3_265, undefined, t205101, uint32_t(3)); }), ({ const Value t205103[] = {z_86269, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205103, uint32_t(3)); })}; call(G.mix3_265, undefined, t205100, uint32_t(3)); }); add(t205104, Value((0.2 * num(n3_86274)))); });
}
double c2_86275 = (less(z_86269, far8_86267, 1) ? (num(({ const Value t205105[] = {sd_86272, add(k_86271, Value(200.0)), Value((num(X_86268) / ((num(z_86269) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205105, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86275 > 0.0) ? ({ double t205108 = ((1.0 - std::exp(((-c2_86275) * 3.0))) * num(add(high4_86266, Value(((num(z_86269) * num(high4_86266)) * 0.0003))))); (t205108 * ({ double t205107 = (0.55 + (0.5 * num(({ const Value t205106[] = {sd_86272, add(k_86271, Value(60.0)), Value((num(X_86268) / ((num(z_86269) * 0.1) + 300.0)))}; call(G.ridge4_3298, undefined, t205106, uint32_t(3)); })))); (t205107 + (0.3 * num(n3_86274))); })); }) : (-8.0)));
}
// squarefire 105913
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86628 = c[0]; Value i_86629 = c[1]; Value T6_86630 = c[2]; 
Value P15_86631 = ({ const Value t206097[] = {K2_86628, i_86629, T6_86630}; call(G.PT2_3291, undefined, t206097, uint32_t(3)); }); const Value t206098 = K2_86628; needObject(t206098); Value L5_86632 = get(t206098, NM(207), SITE(130006)); Value c2_86633 = get(t206098, NM(186), SITE(130007)); Value time_86634 = get(t206098, NM(502), SITE(130008)); double t_86635 = Jmod((Jmod(num(get(get(K2_86628, NM(268), SITE(130009)), NM(174), SITE(130010))), 24.0) + 24.0), 24.0); Value eve6_86636 = ({ Value t206101 = ({ const Value t206099[] = {Value(t_86635), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206099, uint32_t(3)); }); add(t206101, Value(((t_86635 < 6.0) ? (1.0 - num(({ const Value t206100[] = {Value(t_86635), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206100, uint32_t(3)); }))) : 0.0))); });
{ double y_86637 = 1.0;
for (; (y_86637 >= 0.0); (y_86637 = (y_86637 - 1.0))) {
{ double e_86638 = 0.0;
for (; (e_86638 < 7.0); (e_86638 = (e_86638 + 1.0))) {
{
double a2_86639 = ({ double t206104 = ((-23.0) + (e_86638 * 6.6)); (t206104 + (y_86637 * 3.0)); }); double b_86640 = (y_86637 * 1.5);
(void)({ const Value t206105 = P15_86631; ({ const Value t206106[] = {listed({listed({listed({Value(a2_86639), Value(b_86640)}), listed({Value(a2_86639), Value((b_86640 + 2.4))})}), listed({listed({Value((a2_86639 + 5.0)), Value(b_86640)}), listed({Value((a2_86639 + 5.0)), Value((b_86640 + 2.4))})})}), ({ const Value t206107 = T6_86630; ({ const Value t206108[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206107, NM(559), SITE(130011), t206108, uint32_t(1)); }); }), Value(1.0)}; invoke(t206105, NM(210), SITE(130012), t206106, uint32_t(3)); }); });
(void)({ const Value t206109 = P15_86631; ({ const Value t206110[] = {listed({listed({Value((a2_86639 - 0.3)), Value((b_86640 + 2.3))}), listed({Value(a2_86639), Value((b_86640 + 3.0))}), listed({Value((a2_86639 + 5.0)), Value((b_86640 + 3.0))}), listed({Value((a2_86639 + 5.3)), Value((b_86640 + 2.3))})}), ({ const Value t206111 = T6_86630; ({ const Value t206112[] = {({ Value t206114 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206114, Jmod(({ double t206113 = e_86638; (t206113 + y_86637); }), 3.0)); })}; invoke(t206111, NM(559), SITE(130013), t206112, uint32_t(1)); }); })}; invoke(t206109, NM(562), SITE(130014), t206110, uint32_t(2)); }); });
(void)({ const Value t206115 = P15_86631; ({ const Value t206116[] = {Value((a2_86639 + 0.3)), Value(b_86640), Value(4.4), Value(0.9), ({ const Value t206117 = T6_86630; ({ const Value t206118[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206117, NM(559), SITE(130015), t206118, uint32_t(1)); }); })}; invoke(t206115, NM(476), SITE(130016), t206116, uint32_t(5)); }); });
{ double k_86641 = 0.0;
for (; (k_86641 < 7.0); (k_86641 = (k_86641 + 1.0))) {
(void)({ const Value t206120 = P15_86631; ({ const Value t206121[] = {Value(((a2_86639 + 0.6) + (k_86641 * 0.62))), Value((b_86640 + 1.08)), Value(0.2), ({ const Value t206122 = T6_86630; ({ const Value t206123[] = {({ Value t206125 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206125, Jmod(({ double t206124 = e_86638; (t206124 + double(i32(k_86641) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206122, NM(559), SITE(130017), t206123, uint32_t(1)); }); }), Value(false)}; invoke(t206120, NM(349), SITE(130018), t206121, uint32_t(5)); }); });
} }
if (less(get(L5_86632, NM(65), SITE(130019)), Value(0.01), 1)) {
{
(void)({ const Value t206129 = ({ const Value t206126 = K2_86628; ({ const Value t206127[] = {G.WARM17_3286, Value(({ double t206128 = (0.3 * num(eve6_86636)); (t206128 * num(get(L5_86632, NM(65), SITE(130020)))); }))}; invoke(t206126, NM(555), SITE(130021), t206127, uint32_t(2)); }); }); set(c2_86633, NM(27), t206129, SITE(130022)); t206129; });
(void)({ const Value t206130 = c2_86633; ({ const Value t206131[] = {({ const Value t206132 = P15_86631; ({ const Value t206133[] = {Value(a2_86639)}; invoke(t206132, NM(477), SITE(130023), t206133, uint32_t(1)); }); }), ({ const Value t206134 = P15_86631; ({ const Value t206135[] = {Value((b_86640 + 2.3))}; invoke(t206134, NM(560), SITE(130024), t206135, uint32_t(1)); }); }), Value((5.0 * num(get(T6_86630, NM(302), SITE(130025))))), Value((2.3 * num(get(T6_86630, NM(302), SITE(130026)))))}; invoke(t206130, NM(46), SITE(130027), t206131, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_86636, Value(0.05), 1)) {
{ double j_86642 = 0.0;
for (; (j_86642 < 4.0); (j_86642 = (j_86642 + 1.0))) {
{ double e_86643 = 0.0;
for (; (e_86643 < 6.0); (e_86643 = (e_86643 + 1.0))) {
{
Value u_86644 = ({ double t206138 = e_86643; f417(time_86634, 0.13, t206138, Value(6.0), Value((j_86642 * 0.1))); });
(void)({ Value t206148 = ({ const Value t206139 = P15_86631; ({ const Value t206140[] = {Value(({ double t206141 = ((-18.0) + (j_86642 * 12.0)); (t206141 + (3.0 * num(u_86644))); }))}; invoke(t206139, NM(477), SITE(130028), t206140, uint32_t(1)); }); }); Value t206149 = ({ const Value t206142 = P15_86631; ({ const Value t206143[] = {Value((2.6 + (9.0 * num(u_86644))))}; invoke(t206142, NM(560), SITE(130029), t206143, uint32_t(1)); }); }); double t206150 = ({ double t206144 = (0.6 + (2.8 * num(u_86644))); (t206144 * num(get(T6_86630, NM(302), SITE(130030)))); }); Value t206151 = ({ const Value t206145 = K2_86628; ({ const Value t206146[] = {get(L5_86632, NM(579), SITE(130031)), G.WARM17_3286, Value((0.4 * num(get(L5_86632, NM(65), SITE(130032)))))}; invoke(t206145, NM(556), SITE(130033), t206146, uint32_t(3)); }); }); double t206152 = ({ double t206147 = (0.4 * num(eve6_86636)); (t206147 * (1.0 - num(u_86644))); }); f425(c2_86633, t206148, t206149, t206150, t206151, Value(t206152), Value(e_86643)); });
}
} }
} }
}
{ double e_86645 = 0.0;
for (; (e_86645 < 11.0); (e_86645 = (e_86645 + 1.0))) {
(void)({ double t206160 = ({ double t206156 = ({ double t206154 = (num(get(i_86629, NM(103), SITE(130034))) - 24.0); (t206154 + (e_86645 * 4.8)); }); (t206156 + (1.8 * std::sin(({ double t206155 = (num(time_86634) * 0.14); (t206155 + (e_86645 * 2.0)); })))); }); double t206161 = (num(get(i_86629, NM(493), SITE(130035))) - 2.0); Value t206162 = ({ Value t206157 = get(i_86629, NM(492), SITE(130036)); add(t206157, Value(e_86645)); }); double t206163 = ((std::cos(({ double t206158 = (num(time_86634) * 0.14); (t206158 + (e_86645 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3255(K2_86628, Value(t206160), Value(t206161), t206162, Value(t206163), (truthy(Jmod(e_86645, 3.0)) ? Value(({ double t206159 = (num(time_86634) * 2.4); (t206159 + e_86645); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_86632, NM(65), SITE(130037)), Value(0.01), 1)) {
{
(void)({ const Value t206164[] = {K2_86628, P15_86631, ({ const Value t206165 = global(NM(122), SITE(130038)); ({ const Value t206166[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14253, "", 2, {}, 2))}; invoke(t206165, NM(123), SITE(130039), t206166, uint32_t(2)); }); }), G.WARM17_3286, eve6_86636, Value(2.4)}; call(G.lampRow_3234, undefined, t206164, uint32_t(6)); });
(void)({ const Value t206167[] = {K2_86628, ({ const Value t206168 = P15_86631; ({ const Value t206169[] = {Value(0.0)}; invoke(t206168, NM(477), SITE(130040), t206169, uint32_t(1)); }); }), ({ const Value t206170 = P15_86631; ({ const Value t206171[] = {Value(4.0)}; invoke(t206170, NM(560), SITE(130041), t206171, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86630, NM(302), SITE(130042))))), G.WARM17_3286, Value(({ double t206172 = (0.3 * num(eve6_86636)); (t206172 * num(get(L5_86632, NM(65), SITE(130043)))); }))}; call(G.glow3_3175, undefined, t206167, uint32_t(6)); });
}
}
return undefined;
}
// strand 106548
Value w14332(const Call& c) { Globals& G = *now_; (void)c;     Value X_87144 = c[0]; Value z_87145 = c[1]; Value base11_87146 = c[2]; Value k_87147 = c[3]; Value sd_87148 = c[4]; 
return (less(z_87145, Value(45.0), 0) ? base11_87146 : ({ const Value t207499[] = {base11_87146, Value((1.4 + (0.8 * num(({ const Value t207500[] = {sd_87148, k_87147, X_87144, z_87145}; call(G.roll3_3333, undefined, t207500, uint32_t(4)); }))))), Value(Jpow(num(({ const Value t207501[] = {z_87145, Value(45.0), Value(92.0)}; call(G.ease_267, undefined, t207501, uint32_t(3)); })), 0.6))}; call(G.mix3_265, undefined, t207499, uint32_t(3)); }));
}
// isTown 108036
Value w14418(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87329 = c[0]; Value X_87330 = c[1]; Value t207946 = c[2]; if (t207946.undef()) t207946 = Value(45.0); Value e_87331 = t207946; 
return ({ const Value t207947[] = {K2_87329, Value((num(X_87330) - Jmax(0.0, (num(e_87331) - 61.0)))), add(X_87330, Value(Jmax(0.0, (num(e_87331) - 86.0))))}; call(G.homeAt_1029, undefined, t207947, uint32_t(3)); });
}
// reeflight 110078
Value w14578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88056 = c[0]; Value i_88057 = c[1]; Value T6_88058 = c[2]; 
Value P15_88059 = ({ const Value t209578[] = {K2_88056, i_88057, T6_88058}; call(G.float_3423, undefined, t209578, uint32_t(3)); }); Value q2_88060 = ({ const Value t209579 = T6_88058; ({ const Value t209580[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t209579, NM(559), SITE(132018), t209580, uint32_t(1)); }); }); const Value t209581 = K2_88056; needObject(t209581); Value L5_88061 = get(t209581, NM(207), SITE(132019)); Value time_88062 = get(t209581, NM(502), SITE(132020));
(void)({ const Value t209582 = P15_88059; ({ const Value t209583[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_88060, Value(1.1)}; invoke(t209582, NM(210), SITE(132021), t209583, uint32_t(3)); }); });
(void)({ const Value t209584 = P15_88059; ({ const Value t209585[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t209586 = T6_88058; ({ const Value t209587[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t209586, NM(559), SITE(132022), t209587, uint32_t(1)); }); })}; invoke(t209584, NM(476), SITE(132023), t209585, uint32_t(5)); }); });
(void)({ const Value t209588 = P15_88059; ({ const Value t209589[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t209590 = K2_88056; ({ const Value t209591[] = {({ const Value t209592 = K2_88056; ({ const Value t209593[] = {({ const Value t209594 = L5_88061; ({ const Value t209595[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t209594, NM(193), SITE(132024), t209595, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L5_88061, NM(65), SITE(132025)))))}; invoke(t209592, NM(556), SITE(132026), t209593, uint32_t(3)); }); })}; invoke(t209590, NM(555), SITE(132027), t209591, uint32_t(1)); }); })}; invoke(t209588, NM(476), SITE(132028), t209589, uint32_t(5)); }); });
(void)({ const Value t209596 = P15_88059; ({ const Value t209597[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_88060}; invoke(t209596, NM(562), SITE(132029), t209597, uint32_t(2)); }); });
double a2_88063 = Jpow(Jmax(0.0, std::sin(num(({ double t209598 = (num(time_88062) * 0.9); add(Value(t209598), get(i_88057, NM(492), SITE(132030))); })))), 10.0);
(void)({ const Value t209599[] = {K2_88056, ({ const Value t209600 = P15_88059; ({ const Value t209601[] = {Value(0.0)}; invoke(t209600, NM(477), SITE(132031), t209601, uint32_t(1)); }); }), ({ const Value t209602 = P15_88059; ({ const Value t209603[] = {Value(30.0)}; invoke(t209602, NM(560), SITE(132032), t209603, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_88063))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_88063)) * num(get(L5_88061, NM(65), SITE(132033)))))}; call(G.glow3_3175, undefined, t209599, uint32_t(6)); });
return undefined;
}
// g 110338
double f14601(double u_88218) { 
return (std::sin((((u_88218 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// boards 110659
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88424 = c[0]; Value q2_88425 = c[1]; Value T6_88426 = c[2]; 
Value P15_88427 = ({ const Value t210962[] = {K2_88424, T6_88426}; call(G.small6_3422, undefined, t210962, uint32_t(2)); }); const Value t210963 = T6_88426; needObject(t210963); Value r4_88428 = get(t210963, NM(61), SITE(132821));
{ double j_88429 = 0.0;
for (; (j_88429 < 7.0); (j_88429 = (j_88429 + 1.0))) {
{
double a2_88430 = ((-3.0) + (j_88429 * 0.85)); double h4_88431 = (2.0 + (0.7 * num(({ const Value t210965[] = {Value(j_88429)}; call(r4_88428, undefined, t210965, uint32_t(1)); })))); double t_88432 = (0.18 * (num(({ const Value t210966[] = {Value((20.0 + j_88429))}; call(r4_88428, undefined, t210966, uint32_t(1)); })) - 0.3));
(void)({ const Value t210967 = P15_88427; ({ const Value t210968[] = {listed({listed({Value((a2_88430 - 0.16)), Value(0.0)}), listed({Value(((a2_88430 - 0.34) + (t_88432 * 0.5))), Value((h4_88431 * 0.5)), Value((a2_88430 + t_88432)), Value(h4_88431)}), listed({Value(((a2_88430 + 0.34) + (t_88432 * 0.5))), Value((h4_88431 * 0.5)), Value((a2_88430 + 0.16)), Value(0.0)})}), ({ const Value t210969 = T6_88426; ({ const Value t210970[] = {({ Value t210973 = G.SHADE_3417; element(t210973, Jmod(({ double t210972 = j_88429; (t210972 + double(i32((num(({ const Value t210971[] = {Value(9.0)}; call(r4_88428, undefined, t210971, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t210969, NM(204), SITE(132822), t210970, uint32_t(1)); }); })}; invoke(t210967, NM(747), SITE(132823), t210968, uint32_t(2)); }); });
(void)({ const Value t210974 = P15_88427; ({ const Value t210975[] = {listed({listed({listed({Value(a2_88430), Value(0.1)}), listed({Value((a2_88430 + t_88432)), Value((h4_88431 - 0.1))})})}), ({ const Value t210976 = K2_88424; ({ const Value t210977[] = {G.WHITE17_3410, Value(0.55)}; invoke(t210976, NM(555), SITE(132824), t210977, uint32_t(2)); }); }), Value(0.8)}; invoke(t210974, NM(210), SITE(132825), t210975, uint32_t(3)); }); });
}
} }
(void)({ const Value t210978 = P15_88427; ({ const Value t210979[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t210980 = T6_88426; ({ const Value t210981[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t210980, NM(204), SITE(132826), t210981, uint32_t(1)); }); })}; invoke(t210978, NM(476), SITE(132827), t210979, uint32_t(5)); }); });
if (less(get(get(K2_88424, NM(207), SITE(132828)), NM(65), SITE(132829)), Value(0.5), 0)) {
(void)({ const Value t210982[] = {K2_88424, add(get(q2_88425, NM(103), SITE(132830)), Value(4.2)), get(q2_88425, NM(493), SITE(132831)), get(q2_88425, NM(495), SITE(132832)), made(SHAPE(635), {TX(500)})}; call(G.swim_3428, undefined, t210982, uint32_t(5)); });
}
return undefined;
}
// PT3 111555
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88911 = c[0]; Value i_88912 = c[1]; Value T6_88913 = c[2]; Value t212375 = c[3]; if (t212375.undef()) t212375 = Value(1.0); Value dir_88914 = t212375; 
(void)({ const double t212376 = 0.9; set(get(K2_88911, NM(186), SITE(133816)), NM(290), Value(t212376), SITE(133817)); t212376; });
return ({ const Value t212377[] = {K2_88911, get(T6_88913, NM(477), SITE(133818)), add(({ const Value t212378 = K2_88911; ({ const Value t212379[] = {({ const Value t212380 = get(K2_88911, NM(500), SITE(133819)); ({ const Value t212381[] = {get(i_88912, NM(103), SITE(133820))}; invoke(t212380, NM(42), SITE(133821), t212381, uint32_t(1)); }); }), get(i_88912, NM(493), SITE(133822))}; invoke(t212378, NM(593), SITE(133823), t212379, uint32_t(2)); }); }), Value(2.0)), get(T6_88913, NM(302), SITE(133824)), get(T6_88913, NM(49), SITE(133825)), dir_88914}; call(G.pen5_3174, undefined, t212377, uint32_t(6)); });
}
// body 111591
Value w14712(const Call& c) { (void)c;     Value K2_88957 = c[0]; Value P15_88958 = c[1]; Value a2_88959 = c[2]; Value b_88960 = c[3]; Value c1_88961 = c[4]; Value c2_88962 = c[5]; Value t212458 = c[6]; if (t212458.undef()) t212458 = Value(1.0); Value seated3_88963 = t212458; 
(void)({ const Value t212459 = P15_88958; ({ const Value t212460[] = {Value((num(a2_88959) - 0.2)), b_88960, Value(0.4), Value((truthy(seated3_88963) ? 0.58 : 0.8)), c1_88961, Value(false)}; invoke(t212459, NM(476), SITE(133876), t212460, uint32_t(6)); }); });
(void)({ const Value t212461 = P15_88958; ({ const Value t212462[] = {a2_88959, add(b_88960, Value((truthy(seated3_88963) ? 0.74 : 0.98))), Value(0.15), c2_88962, Value(false)}; invoke(t212461, NM(349), SITE(133877), t212462, uint32_t(5)); }); });
return undefined;
}
// function 112476
Value w14759(const Call& c) { (void)c;     Value __89263 = c[0]; Value e_89264 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89264) * 0.09))), Value((0.5 + (num(e_89264) * 0.5)))}), listed({Value((19.7 - (num(e_89264) * 0.09))), Value((0.5 + (num(e_89264) * 0.5)))})});
}
// brickfort 112636
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89353 = c[0]; Value i_89354 = c[1]; Value T6_89355 = c[2]; 
Value P15_89356 = ({ const Value t213586[] = {K2_89353, T6_89355}; call(G.P04_3484, undefined, t213586, uint32_t(2)); }); const Value t213587 = T6_89355; needObject(t213587); Value mat5_89357 = get(t213587, NM(559), SITE(134440)); Value br_89358 = ({ const Value t213588[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_89357, undefined, t213588, uint32_t(1)); }); Value dk_89359 = ({ const Value t213589[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_89357, undefined, t213589, uint32_t(1)); }); Value g_89360 = ({ const Value t213590[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_89357, undefined, t213590, uint32_t(1)); });
(void)({ const Value t213591 = P15_89356; ({ const Value t213592[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_89358}; invoke(t213591, NM(562), SITE(134441), t213592, uint32_t(2)); }); });
(void)({ const Value t213593 = P15_89356; ({ const Value t213594[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_89360}; invoke(t213593, NM(562), SITE(134442), t213594, uint32_t(2)); }); });
{ double e_89362 = 0.0;
for (; (e_89362 < 13.0); (e_89362 = (e_89362 + 1.0))) {
{
double x_89363 = ((-39.0) + (e_89362 * 6.5));
if ((e_89362 == 6.0)) {
continue;
}
(void)({ const Value t213596 = P15_89356; ({ const Value t213597[] = {listed({listed({Value((x_89363 - 1.9)), Value(0.4)}), listed({Value((x_89363 - 1.9)), Value(3.0)}), listed({Value(x_89363), Value(5.4), Value((x_89363 + 1.9)), Value(3.0)}), listed({Value((x_89363 + 1.9)), Value(0.4)})}), dk_89359}; invoke(t213596, NM(747), SITE(134443), t213597, uint32_t(2)); }); });
}
} }
(void)({ const Value t213598 = P15_89356; ({ const Value t213599[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t213600[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89357, undefined, t213600, uint32_t(1)); })}; invoke(t213598, NM(476), SITE(134444), t213599, uint32_t(5)); }); });
(void)({ const Value t213601 = P15_89356; ({ const Value t213602[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_89359}; invoke(t213601, NM(747), SITE(134445), t213602, uint32_t(2)); }); });
(void)({ const Value t213603 = P15_89356; ({ const Value t213604[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t213605[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_89357, undefined, t213605, uint32_t(1)); }), Value(false)}; invoke(t213603, NM(476), SITE(134446), t213604, uint32_t(6)); }); });
(void)({ const Value t213606 = P15_89356; ({ const Value t213607[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t213608[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89357, undefined, t213608, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89356, NM(302), SITE(134447))))))}; invoke(t213606, NM(210), SITE(134448), t213607, uint32_t(3)); }); });
(void)({ const Value t213609 = P15_89356; ({ const Value t213610[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213611[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89357, undefined, t213611, uint32_t(1)); })}; invoke(t213609, NM(476), SITE(134449), t213610, uint32_t(5)); }); });
(void)({ const Value t213612 = P15_89356; ({ const Value t213613[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t213614[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_89357, undefined, t213614, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_89356, NM(302), SITE(134450))))))}; invoke(t213612, NM(210), SITE(134451), t213613, uint32_t(3)); }); });
(void)({ const Value t213615 = P15_89356; ({ const Value t213616[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t213617[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_89357, undefined, t213617, uint32_t(1)); })}; invoke(t213615, NM(476), SITE(134452), t213616, uint32_t(5)); }); });
(void)({ const Value t213618 = P15_89356; ({ const Value t213619[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t213620[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89357, undefined, t213620, uint32_t(1)); }), Value(1.4)}; invoke(t213618, NM(210), SITE(134453), t213619, uint32_t(3)); }); });
double s2_89361 = (0.3 * std::sin((num(get(K2_89353, NM(502), SITE(134454))) * 2.0)));
{ double e_89364 = 0.0;
for (; (e_89364 < 5.0); (e_89364 = (e_89364 + 1.0))) {
(void)({ const Value t213622 = P15_89356; ({ const Value t213623[] = {listed({listed({Value(0.0), Value((18.8 - (e_89364 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_89364 * 0.7)) + s2_89361))}), listed({Value(5.6), Value(((18.8 - (e_89364 * 0.7)) - (s2_89361 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_89364 * 0.7)) - (s2_89361 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_89364 * 0.7)) + s2_89361))}), listed({Value(0.0), Value((18.1 - (e_89364 * 0.7)))})}), ({ const Value t213624[] = {(truthy(double(i32(e_89364) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_89357, undefined, t213624, uint32_t(1)); }), Value(false)}; invoke(t213622, NM(562), SITE(134455), t213623, uint32_t(3)); }); });
} }
(void)({ const Value t213625 = P15_89356; ({ const Value t213626[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t213627[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_89357, undefined, t213627, uint32_t(1)); }), Value(false)}; invoke(t213625, NM(476), SITE(134456), t213626, uint32_t(6)); }); });
return undefined;
}
// function 112896
Value w14797(const Call& c) { (void)c;   const double x12_89554 = num(c.fn->held_()[0]);  Value x_89562 = c[0]; 
return Value(((std::fabs(num(x_89562)) > 190.0) && less(x_89562, Value(x12_89554), 2)));
}
// function 112896
Value w14798(const Call& c) { (void)c;     Value x_89563 = c[0]; 
return listed({listed({x_89563, Value(0.0)}), listed({x_89563, Value(f14795(x_89563))})});
}
// underAt 115323
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value w_90472 = c[0]; Value s2_90473 = c[1]; 
Value t_90474 = get(({ const Value t216633[] = {w_90472, s2_90473}; call(G.chapter_3605, undefined, t216633, uint32_t(2)); }), NM(176), SITE(136195));
return (truthy(({ const Value t216635 = ({ const Value t216634 = t_90474; !truthy(t216634) ? t216634 : Value(less(s2_90473, get(t_90474, NM(103), SITE(136196)), 3)); }); !truthy(t216635) ? t216635 : Value(less(s2_90473, get(t_90474, NM(101), SITE(136197)), 2)); })) ? t_90474 : null);
}
// a 116756
Value w15192(const Call& c) { (void)c;   const Value d_91325 = c.fn->held_()[0];  Value z_91328 = c[0]; 
return Value((({ Value t218412 = get(d_91325, NM(331), SITE(137145)); (num(t218412) - f15191(z_91328, d_91325)); }) + 14.0));
}
// printer 119646
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91728 = c[0]; Value i_91729 = c[1]; Value T6_91730 = c[2]; 
Value P15_91731 = ({ const Value t219227[] = {K2_91728, i_91729, T6_91730}; call(G.begin2_3838, undefined, t219227, uint32_t(3)); }); Value mat5_91732 = ({ const Value t219228[] = {K2_91728, T6_91730}; call(G.matOf_3855, undefined, t219228, uint32_t(2)); }); const Value t219229 = K2_91728; needObject(t219229); Value c2_91733 = get(t219229, NM(186), SITE(137621)); Value time_91734 = get(t219229, NM(502), SITE(137622)); Value L5_91735 = get(t219229, NM(207), SITE(137623)); Value wall6_91736 = ({ const Value t219230[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_91732, undefined, t219230, uint32_t(1)); }); double C7_91737 = 420.0; double u_91738 = (Jmod(num(add(time_91734, Value(Jmod(num(get(i_91729, NM(492), SITE(137624))), C7_91737)))), C7_91737) / C7_91737); double h4_91739 = (Jmin(1.0, (u_91738 * 1.15)) * 6.4);
for (Walk t219231(listed({Value((-34.0)), Value((-18.0))})); t219231.next();) { Value x_91747 = t219231.now();
{
(void)f15313(x_91747, 7.0, 9.0, c2_91733, P15_91731, wall6_91736, mat5_91732);
(void)({ const Value t219232 = P15_91731; ({ const Value t219233[] = {listed({listed({Value((num(x_91747) - 1.3)), Value(0.0)}), listed({Value((num(x_91747) - 1.3)), Value(2.4), x_91747, Value(2.5)}), listed({add(x_91747, Value(1.3)), Value(2.4), add(x_91747, Value(1.3)), Value(0.0)})}), ({ const Value t219234 = K2_91728; ({ const Value t219235[] = {({ const Value t219236 = K2_91728; ({ const Value t219237[] = {({ const Value t219238 = mat5_91732; ({ const Value t219239[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t219238, NM(1750), SITE(137625), t219239, uint32_t(1)); }); }), G.WARM21_3624, Value((0.8 * num(get(L5_91735, NM(65), SITE(137626)))))}; invoke(t219236, NM(556), SITE(137627), t219237, uint32_t(3)); }); })}; invoke(t219234, NM(555), SITE(137628), t219235, uint32_t(1)); }); })}; invoke(t219232, NM(747), SITE(137629), t219233, uint32_t(2)); }); });
if (less(get(L5_91735, NM(65), SITE(137630)), Value(0.02), 1)) {
(void)({ const Value t219240[] = {K2_91728, ({ const Value t219241 = P15_91731; ({ const Value t219242[] = {x_91747}; invoke(t219241, NM(477), SITE(137631), t219242, uint32_t(1)); }); }), ({ const Value t219243 = P15_91731; ({ const Value t219244[] = {Value(1.4)}; invoke(t219243, NM(560), SITE(137632), t219244, uint32_t(1)); }); }), Value((5.0 * num(get(P15_91731, NM(302), SITE(137633))))), G.WARM21_3624, Value((0.5 * num(get(L5_91735, NM(65), SITE(137634)))))}; call(G.glow3_3175, undefined, t219240, uint32_t(6)); });
}
}
}
(void)f15313(Value(6.0), 8.0, h4_91739, c2_91733, P15_91731, wall6_91736, mat5_91732);
double X_91741 = (6.0 + ((7.0 * std::sin((num(time_91734) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_91739 / 7.6), 2.0))))));
(void)({ const Value t219245 = P15_91731; ({ const Value t219246[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t219247[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_91732, undefined, t219247, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P15_91731, NM(302), SITE(137635))))))}; invoke(t219245, NM(210), SITE(137636), t219246, uint32_t(3)); }); });
(void)({ const Value t219248 = P15_91731; ({ const Value t219249[] = {({ const Value t219250 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t219251[] = {Value(function(w15315, "", 1, {}, 2))}; invoke(t219250, NM(16), SITE(137637), t219251, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t219248, NM(210), SITE(137638), t219249, uint32_t(3)); }); });
(void)({ const Value t219252 = P15_91731; ({ const Value t219253[] = {Value((X_91741 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t219254[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_91732, undefined, t219254, uint32_t(1)); })}; invoke(t219252, NM(476), SITE(137639), t219253, uint32_t(5)); }); });
(void)({ const Value t219255 = P15_91731; ({ const Value t219256[] = {listed({listed({listed({Value(X_91741), Value(9.4)}), listed({Value(X_91741), Value((h4_91739 + 0.3))})})}), ({ const Value t219257[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_91732, undefined, t219257, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P15_91731, NM(302), SITE(137640))))))}; invoke(t219255, NM(210), SITE(137641), t219256, uint32_t(3)); }); });
(void)({ const Value t219260 = ({ const Value t219258 = K2_91728; ({ const Value t219259[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t219258, NM(555), SITE(137642), t219259, uint32_t(1)); }); }); set(c2_91733, NM(27), t219260, SITE(137643)); t219260; });
(void)({ const Value t219261 = c2_91733; ({ const Value t219262[] = {Value((num(({ const Value t219263 = P15_91731; ({ const Value t219264[] = {Value(X_91741)}; invoke(t219263, NM(477), SITE(137644), t219264, uint32_t(1)); }); })) - 1.4)), ({ const Value t219265 = P15_91731; ({ const Value t219266[] = {Value((h4_91739 + 0.3))}; invoke(t219265, NM(560), SITE(137645), t219266, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t219261, NM(46), SITE(137646), t219262, uint32_t(4)); }); });
(void)({ const Value t219267[] = {K2_91728, ({ const Value t219268 = P15_91731; ({ const Value t219269[] = {Value(X_91741)}; invoke(t219268, NM(477), SITE(137647), t219269, uint32_t(1)); }); }), ({ const Value t219270 = P15_91731; ({ const Value t219271[] = {Value(h4_91739)}; invoke(t219270, NM(560), SITE(137648), t219271, uint32_t(1)); }); }), Value((2.2 * num(get(P15_91731, NM(302), SITE(137649))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow3_3175, undefined, t219267, uint32_t(6)); });
(void)({ const Value t219272 = P15_91731; ({ const Value t219273[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t219274[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_91732, undefined, t219274, uint32_t(1)); })}; invoke(t219272, NM(747), SITE(137650), t219273, uint32_t(2)); }); });
(void)({ const Value t219275[] = {K2_91728, P15_91731, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_3856, undefined, t219275, uint32_t(6)); });
(void)({ const Value t219276[] = {K2_91728, add(get(i_91729, NM(103), SITE(137651)), Value(21.0)), Value((num(get(i_91729, NM(493), SITE(137652))) - 3.0)), made(SHAPE(2183), {Value((-1.0)), TX(1076), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219276, uint32_t(4)); });
return undefined;
}
// function 120293
Value w15359(const Call& c) { (void)c;   const Value T6_92080 = c.fn->held_()[0];  Value q2_92085 = c[0]; 
return ({ const Value t220459 = T6_92080; ({ const Value t220460[] = {q2_92085}; invoke(t220459, NM(876), SITE(138324), t220460, uint32_t(1)); }); });
}
// glowAt 120303
Value w15360(const Call& c) { (void)c;     Value K2_92086 = c[0]; Value X_92087 = c[1]; Value Y_92088 = c[2]; Value r4_92089 = c[3]; Value q2_92090 = c[4]; Value a2_92091 = c[5]; 
const Value t220461 = K2_92086; needObject(t220461); Value c2_92092 = get(t220461, NM(186), SITE(138325)); Value g_92093 = ({ const Value t220462 = c2_92092; ({ const Value t220463[] = {X_92087, Y_92088, Value(0.0), X_92087, Y_92088, r4_92089}; invoke(t220462, NM(44), SITE(138326), t220463, uint32_t(6)); }); });
(void)({ const Value t220464 = g_92093; ({ const Value t220465[] = {Value(0.0), ({ const Value t220466 = K2_92086; ({ const Value t220467[] = {q2_92090, a2_92091}; invoke(t220466, NM(555), SITE(138327), t220467, uint32_t(2)); }); })}; invoke(t220464, NM(45), SITE(138328), t220465, uint32_t(2)); }); });
(void)({ const Value t220468 = g_92093; ({ const Value t220469[] = {Value(1.0), ({ const Value t220470 = K2_92086; ({ const Value t220471[] = {q2_92090, Value(0.0)}; invoke(t220470, NM(555), SITE(138329), t220471, uint32_t(2)); }); })}; invoke(t220468, NM(45), SITE(138330), t220469, uint32_t(2)); }); });
(void)({ const Value t220472 = g_92093; set(c2_92092, NM(27), t220472, SITE(138331)); t220472; });
(void)({ const Value t220473 = c2_92092; ({ const Value t220474[] = {Value((num(X_92087) - num(r4_92089))), Value((num(Y_92088) - num(r4_92089))), Value((2.0 * num(r4_92089))), Value((2.0 * num(r4_92089)))}; invoke(t220473, NM(46), SITE(138332), t220474, uint32_t(4)); }); });
return undefined;
}
// resting2 120460
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value world_92126 = c[0]; Value i_92127 = c[1]; 
Value o_92128 = ({ const Value t220523[] = {world_92126, get(i_92127, NM(103), SITE(138362))}; call(G.roofOver_3609, undefined, t220523, uint32_t(2)); });
return (equal(o_92128, TX(273)) ? G.GLASS8_3823 : (equal(o_92128, TX(1966)) ? G.ROCK2_3822 : G.OPEN5_3821));
}
// yukata 121764
Value w15476(const Call& c) { (void)c;     Value d_92653 = c[0]; 
return Value((less(d_92653, Value(182.0), 1) && less(d_92653, Value(246.0), 0)));
}
// X 125059
double f15649(double x_93667, double k_93665) { 
return (x_93667 * k_93665);
}
// function 125316
Value w15673(const Call& c) { (void)c;   const Value d_93859 = c.fn->held_()[0];  Value q2_93863 = c[0]; 
return Value((less(d_93859, element(q2_93863, 0.0), 3) && less(d_93859, element(q2_93863, 1.0), 0)));
}
// fieldshrine 126374
Value w15771(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94507 = c[0]; Value q2_94508 = c[1]; Value T6_94509 = c[2]; 
Value P15_94510 = ({ const Value t226090[] = {K2_94507, T6_94509}; call(G.at11_4051, undefined, t226090, uint32_t(2)); }); Value f3_94511 = ({ const Value t226091[] = {K2_94507}; call(G.near6_3171, undefined, t226091, uint32_t(1)); });
(void)({ const Value t226092[] = {K2_94507, P15_94510, Value((-1.6)), Value(8.0), TX(2445), ({ const Value t226093[] = {get(q2_94508, NM(495), SITE(141306)), Value(6.0)}; call(G.mod2_3958, undefined, t226093, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226092, uint32_t(6)); });
(void)({ const Value t226094[] = {K2_94507, P15_94510, Value(2.4), Value(6.0), TX(2388), ({ const Value t226095[] = {add(get(q2_94508, NM(495), SITE(141307)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t226095, uint32_t(2)); })}; call(G.grow2_3945, undefined, t226094, uint32_t(6)); });
(void)({ const Value t226096[] = {K2_94507, P15_94510, Value((-0.6)), Value(2.4), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t226096, uint32_t(6)); });
(void)({ const Value t226097 = P15_94510; ({ const Value t226098[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t226099[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_94511, undefined, t226099, uint32_t(1)); })}; invoke(t226097, NM(476), SITE(141308), t226098, uint32_t(5)); }); });
(void)({ const Value t226100 = P15_94510; ({ const Value t226101[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t226102[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_94511, undefined, t226102, uint32_t(1)); })}; invoke(t226100, NM(476), SITE(141309), t226101, uint32_t(5)); }); });
(void)({ const Value t226103 = P15_94510; ({ const Value t226104[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t226105[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_94511, undefined, t226105, uint32_t(1)); })}; invoke(t226103, NM(562), SITE(141310), t226104, uint32_t(2)); }); });
return undefined;
}
// high3 127532
Value w15896(const Call& c) { Globals& G = *now_; (void)c;     Value X_95215 = c[0]; Value z_95216 = c[1]; Value base11_95217 = c[2]; Value k_95218 = c[3]; Value sd_95219 = c[4]; 
return Value(({ double t227968 = (less(z_95216, Value(52.0), 0) ? (num(base11_95217) - 1.0) : (num(base11_95217) - 14.0)); (t227968 + (less(z_95216, Value(9000.0), 1) ? (260.0 * num(({ const Value t227967[] = {sd_95219, add(k_95218, Value(100.0)), X_95215, Value((num(z_95216) * 0.3))}; call(G.ribs2_4103, undefined, t227967, uint32_t(4)); }))) : 0.0)); }));
}
// species 127660
Value w15912(const Call& c) { (void)c;     Value r4_95299 = c[0]; 
return (less(r4_95299, Value(0.3), 0) ? listed({TX(2387), Value(9.0), Value(17.0)}) : (less(r4_95299, Value(0.5), 0) ? listed({TX(2444), Value(8.0), Value(14.0)}) : (less(r4_95299, Value(0.66), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : (less(r4_95299, Value(0.84), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : listed({TX(2576), Value(7.0), Value(11.0)})))));
}
// curved 128548
Value w15961(const Call& c) { (void)c;     Value q2_95494 = c[0]; Value s2_95495 = c[1]; 
Value L5_95496 = Value(0.0); double x_95497 = (num(s2_95495) - num(get(q2_95494, NM(123), SITE(142706)))); Value a2_95498 = ({ const Value t228543 = get(q2_95494, NM(60), SITE(142707)); truthy(t228543) ? t228543 : Value(0.0); }); Value turn8_95499 = Value(0.0);
Value one11_95500 = Value(function(w15962, "one11", 2, {}, 2));
for (Walk t228544(get(q2_95494, NM(100), SITE(142708))); t228544.next();) { Value c2_95510 = t228544.now();
{
(void)(L5_95496 = ({ Value t228545 = L5_95496; add(t228545, element(c2_95510, 0.0)); }));
(void)(turn8_95499 = ({ Value t228547 = turn8_95499; add(t228547, ({ const Value t228546[] = {c2_95510, element(c2_95510, 0.0)}; call(one11_95500, undefined, t228546, uint32_t(2)); })); }));
}
}
if ((x_95497 < 0.0)) {
return a2_95498;
}
double n3_95501 = std::floor(({ double t228548 = x_95497; (t228548 / num(L5_95496)); }));
(void)(a2_95498 = ({ Value t228549 = a2_95498; add(t228549, Value((n3_95501 * num(turn8_95499)))); }));
(void)(x_95497 = ({ double t228550 = x_95497; (t228550 - (n3_95501 * num(L5_95496))); }));
for (Walk t228551(get(q2_95494, NM(100), SITE(142709))); t228551.next();) { Value c2_95511 = t228551.now();
{
if ((x_95497 <= 0.0)) {
break;
}
(void)(a2_95498 = ({ Value t228554 = a2_95498; add(t228554, ({ const Value t228552[] = {c2_95511, Value(({ double t228553 = x_95497; Jmin(t228553, num(element(c2_95511, 0.0))); }))}; call(one11_95500, undefined, t228552, uint32_t(2)); })); }));
(void)(x_95497 = ({ double t228555 = x_95497; (t228555 - num(element(c2_95511, 0.0))); }));
}
}
return a2_95498;
}
// one11 128550
Value w15962(const Call& c) { (void)c;     const Value t228556 = listOf(c[0]); Value len3_95502 = element(t228556, 0.0); Value r4_95503 = element(t228556, 1.0); Value ramp_95504 = element(t228556, 2.0); Value u_95505 = c[1]; 
if ((!truthy(r4_95503) || less(u_95505, Value(0.0), 2))) {
return Value(0.0);
}
double k_95506 = (1.0 / num(r4_95503)); double b_95508 = (num(len3_95502) - num(ramp_95504));
return Value((k_95506 * (less(u_95505, ramp_95504, 0) ? f15963((num(u_95505) / num(ramp_95504)), ramp_95504) : (less(u_95505, Value(b_95508), 0) ? (num(u_95505) - (num(ramp_95504) / 2.0)) : ({ double t228558 = ({ double t228557 = (b_95508 - (num(ramp_95504) / 2.0)); (t228557 + Jmin((num(u_95505) - b_95508), num(ramp_95504))); }); (t228558 - f15963((Jmin((num(u_95505) - b_95508), num(ramp_95504)) / num(ramp_95504)), ramp_95504)); })))));
}
// pickOf4 130072
Value w16059(const Call& c) { (void)c;     Value l_95869 = c[0]; Value r4_95870 = c[1]; 
return element(({ const Value t229135 = l_95869; ({ const Value t229136[] = {Value(function(w16060, "", 1, {r4_95870}, 2))}; invoke(t229135, NM(208), SITE(143234), t229136, uint32_t(1)); }); }), 0.0);
}
// sheet 133287
Value w16286(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97326 = c[0]; Value d_97327 = c[1]; Value w_97328 = c[2]; Value deep4_97329 = c[3]; Value c2_97330 = c[4]; Value t231398 = c[5]; if (t231398.undef()) t231398 = Value(2.3); Value y_97331 = t231398; 
(void)({ const Value t231399 = self; ({ const Value t231400[] = {add(X_97326, Value((num(w_97328) / 2.0))), d_97327}; invoke(t231399, NM(81), SITE(144427), t231400, uint32_t(2)); }); });
Value h4_97332 = listed({y_97331, add(y_97331, Value((0.25 * num(({ const Value t231401 = self; invoke(t231401, NM(61), SITE(144428), nullptr, uint32_t(0)); }))))), add(y_97331, Value(0.5)), add(y_97331, Value(0.35))}); Value bam_97333 = listed({Value(170.0), Value(142.0), Value(90.0)});
(void)({ const Value t231402 = self; ({ const Value t231403[] = {X_97326, d_97327, Value(0.0), element(h4_97332, 0.0), Value(0.07), bam_97333}; invoke(t231402, NM(725), SITE(144429), t231403, uint32_t(6)); }); });
(void)({ const Value t231404 = self; ({ const Value t231405[] = {add(X_97326, w_97328), d_97327, Value(0.0), element(h4_97332, 1.0), Value(0.07), bam_97333}; invoke(t231404, NM(725), SITE(144430), t231405, uint32_t(6)); }); });
(void)({ const Value t231406 = self; ({ const Value t231407[] = {X_97326, add(d_97327, deep4_97329), Value(0.0), element(h4_97332, 3.0), Value(0.07), bam_97333}; invoke(t231406, NM(725), SITE(144431), t231407, uint32_t(6)); }); });
(void)({ const Value t231408 = self; ({ const Value t231409[] = {add(X_97326, w_97328), add(d_97327, deep4_97329), Value(0.0), element(h4_97332, 2.0), Value(0.07), bam_97333}; invoke(t231408, NM(725), SITE(144432), t231409, uint32_t(6)); }); });
double m3_97334 = (({ Value t231410 = element(h4_97332, 0.0); Jmin(num(t231410), num(element(h4_97332, 1.0))); }) - 0.22);
(void)({ const Value t231411 = self; ({ const Value t231412[] = {listed({listed({Value((num(X_97326) - 0.15)), element(h4_97332, 0.0), Value((num(d_97327) - 0.1))}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value(m3_97334), Value((num(d_97327) - 0.15))}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value((m3_97334 + 0.3)), add(d_97327, deep4_97329)}), listed({Value((num(X_97326) - 0.15)), element(h4_97332, 3.0), add(d_97327, deep4_97329)})}), c2_97330, Value(3.0), Value(1.0)}; invoke(t231411, NM(169), SITE(144433), t231412, uint32_t(4)); }); });
(void)({ const Value t231413 = self; ({ const Value t231414[] = {listed({listed({add(X_97326, Value((num(w_97328) / 2.0))), Value(m3_97334), Value((num(d_97327) - 0.15))}), listed({add(add(X_97326, w_97328), Value(0.15)), element(h4_97332, 1.0), Value((num(d_97327) - 0.1))}), listed({add(add(X_97326, w_97328), Value(0.15)), element(h4_97332, 2.0), add(d_97327, deep4_97329)}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value((m3_97334 + 0.3)), add(d_97327, deep4_97329)})}), ({ const Value t231415[] = {c2_97330, Value(0.92)}; call(G.dim10_4378, undefined, t231415, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231413, NM(169), SITE(144434), t231414, uint32_t(4)); }); });
(void)({ const Value t231416 = self; ({ const Value t231417[] = {listed({listed({Value((num(X_97326) - 0.15)), Value((num(element(h4_97332, 0.0)) - 0.22)), Value((num(d_97327) - 0.1))}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value((m3_97334 - 0.16)), Value((num(d_97327) - 0.15))}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value(m3_97334), Value((num(d_97327) - 0.15))}), listed({Value((num(X_97326) - 0.15)), element(h4_97332, 0.0), Value((num(d_97327) - 0.1))})}), ({ const Value t231418[] = {c2_97330, Value(0.8)}; call(G.dim10_4378, undefined, t231418, uint32_t(2)); })}; invoke(t231416, NM(169), SITE(144435), t231417, uint32_t(2)); }); });
(void)({ const Value t231419 = self; ({ const Value t231420[] = {listed({listed({add(X_97326, Value((num(w_97328) / 2.0))), Value((m3_97334 - 0.16)), Value((num(d_97327) - 0.15))}), listed({add(add(X_97326, w_97328), Value(0.15)), Value((num(element(h4_97332, 1.0)) - 0.2)), Value((num(d_97327) - 0.1))}), listed({add(add(X_97326, w_97328), Value(0.15)), element(h4_97332, 1.0), Value((num(d_97327) - 0.1))}), listed({add(X_97326, Value((num(w_97328) / 2.0))), Value(m3_97334), Value((num(d_97327) - 0.15))})}), ({ const Value t231421[] = {c2_97330, Value(0.76)}; call(G.dim10_4378, undefined, t231421, uint32_t(2)); })}; invoke(t231419, NM(169), SITE(144436), t231420, uint32_t(2)); }); });
return undefined;
}
// function 135042
Value w16397(const Call& c) { (void)c;     Value R6_97956 = c[0]; 
return Value((equal(get(R6_97956, NM(1633), SITE(145369)), TX(2137)) ? 1.0 : 0.0));
}
// function 135856
Value w16461(const Call& c) { (void)c;   Box* l_98239 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_98242 = c[0]; Value e_98243 = c[1]; 
if (equal(what_98242, TX(2302))) {
(void)({ const Value t233763 = get(l_98239->v, NM(308), SITE(145737)); ({ const Value t233764[] = {e_98243}; invoke(t233763, NM(2), SITE(145738), t233764, uint32_t(1)); }); });
} else {
if (equal(what_98242, TX(2001))) {
(void)({ Value t233766 = l_98239->v; ({ const Value t233765 = get(e_98243, NM(493), SITE(145739)); set(t233766, NM(1736), t233765, SITE(145740)); t233765; }); });
}
}
return undefined;
}
// zed 135948
Value w16478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98306 = c[0]; Value f3_98307 = c[1]; Value lat2_98308 = c[2]; 
return Value((less(side8_98306, Value(0.0), 0) ? (30.0 - num(lat2_98308)) : ((num(lat2_98308) - num(get(f3_98307, NM(1788), SITE(145858)))) + 35.6)));
}
// function 136095
Value w16517(const Call& c) { (void)c;     Value f3_98489 = c[0]; 
return add(get(f3_98489, NM(1788), SITE(146044)), Value(0.8));
}
// at19 136385
Value f16584(double i_98890, double j_98891, double nu_98838, Value pts3_98849, double nv_98839, Value d_98822, Value F6_98825, Value pt_98826, Value G22_98837, Value out10_98830) { 
double n3_98892 = ((Jmod(i_98890, nu_98838) * 10.0) + j_98891);
Value p_98893 = ({ const Value t234785 = pts3_98849; ({ const Value t234786[] = {Value(n3_98892)}; invoke(t234785, NM(75), SITE(146302), t234786, uint32_t(1)); }); });
if (!truthy(p_98893)) {
(void)({ const Value t234787 = pts3_98849; ({ const Value t234788[] = {Value(n3_98892), (p_98893 = f16577(Jmod(i_98890, nu_98838), j_98891, nu_98838, nv_98839, d_98822, F6_98825, pt_98826, G22_98837, out10_98830))}; invoke(t234787, NM(76), SITE(146303), t234788, uint32_t(2)); }); });
}
return p_98893;
}
// ground 136486
Value w16604(const Call& c) { (void)c;   const Value g_99023 = c.fn->held_()[0];   
return Value((num(g_99023) - 0.6));
}
// avenue 136572
Value w16648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// puff 138917
Value w16831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99889 = c[0]; Value x_99890 = c[1]; Value y_99891 = c[2]; Value vx_99892 = c[3]; Value vy_99893 = c[4]; Value life_99894 = c[5]; Value t236197 = c[6]; if (t236197.undef()) t236197 = Value(1.0); Value size2_99895 = t236197; 
Value s2_99896 = get(self, NM(846), SITE(147513)); double i_99897 = (num(get(self, NM(2776), SITE(147514))) * 9.0);
(void)({ const double t236199 = ({ Value t236198 = add(get(self, NM(2776), SITE(147515)), Value(1.0)); Jmod(num(t236198), G.NS2_4567); }); set(self, NM(2776), Value(t236199), SITE(147516)); t236199; });
(void)({ const Value t236200 = x_99890; put(s2_99896, Value(i_99897), t236200); t236200; });
(void)({ const Value t236201 = y_99891; put(s2_99896, Value((i_99897 + 1.0)), t236201); t236201; });
(void)({ const Value t236202 = vx_99892; put(s2_99896, Value((i_99897 + 2.0)), t236202); t236202; });
(void)({ const Value t236203 = vy_99893; put(s2_99896, Value((i_99897 + 3.0)), t236203); t236203; });
(void)({ const Value t236204 = life_99894; put(s2_99896, Value((i_99897 + 4.0)), t236204); t236204; });
(void)({ const double t236205 = 0.0; put(s2_99896, Value((i_99897 + 5.0)), Value(t236205)); t236205; });
(void)({ const Value t236206 = type_99889; put(s2_99896, Value((i_99897 + 6.0)), t236206); t236206; });
(void)({ const Value t236207 = size2_99895; put(s2_99896, Value((i_99897 + 7.0)), t236207); t236207; });
(void)({ const double t236209 = ({ Value t236208 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); (num(t236208) * G.TAU58_4558); }); put(s2_99896, Value((i_99897 + 8.0)), Value(t236209)); t236209; });
return undefined;
}
// stalls2 140757
Value w16890(const Call& c) { (void)c;     Value w_100117 = c[0]; Value X_100118 = c[1]; 
Value R6_100119 = ({ const Value t236805 = get(({ const Value t236803 = w_100117; ({ const Value t236804[] = {X_100118}; invoke(t236803, NM(480), SITE(147887), t236804, uint32_t(1)); }); }), NM(329), SITE(147888)); truthy(t236805) ? t236805 : Value(object()); });
return Value((equal(get(get(w_100117, NM(104), SITE(147893)), NM(80), SITE(147894)), TX(493)) ? (truthy(get(R6_100119, NM(1667), SITE(147889))) ? 5.6 : 0.0) : ((equal(get(get(w_100117, NM(104), SITE(147890)), NM(80), SITE(147891)), TX(509)) && !equal(get(R6_100119, NM(256), SITE(147892)), TX(53))) ? 7.3 : 0.0)));
}
// data 140808
Value w16894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236887[] = {get(self, NM(129), SITE(147945)), Value(0.0), Value((num(get(self, NM(126), SITE(147946))) * 28.0))}; construct(global(NM(77), SITE(147947)), t236887, uint32_t(3)); });
}
// f3 141426
Value w16971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_100619 = num(c.fn->held_()[0]); const Value side8_100610 = c.fn->held_()[1]; const Value e_100614 = c.fn->held_()[2]; const Value a2_100617 = c.fn->held_()[3]; const Value b_100618 = c.fn->held_()[4];  Value j_100623 = c[0]; 
return (truthy(v_100619) ? ({ const Value t237885[] = {({ const Value t237886 = self; ({ const Value t237887[] = {j_100623, side8_100610, add(e_100614, a2_100617)}; invoke(t237886, NM(3481), SITE(148745), t237887, uint32_t(3)); }); }), ({ const Value t237888 = self; ({ const Value t237889[] = {j_100623, side8_100610, add(e_100614, b_100618)}; invoke(t237888, NM(3481), SITE(148746), t237889, uint32_t(3)); }); }), Value(v_100619)}; call(G.mix3_265, undefined, t237885, uint32_t(3)); }) : ({ const Value t237890 = self; ({ const Value t237891[] = {j_100623, side8_100610, add(e_100614, a2_100617)}; invoke(t237890, NM(3481), SITE(148747), t237891, uint32_t(3)); }); }));
}
// W9 141747
Value f17026(Value e_100932, Value b_100926, Value a2_100925) { Globals& G = *now_; 
return listed({({ const Value t238643[] = {get(e_100932, NM(103), SITE(149449))}; call(G.toFro3_4719, undefined, t238643, uint32_t(1)); }), Value((equal(e_100932, b_100926) ? (0.5 * num(get(b_100926, NM(996), SITE(149450)))) : (0.5 * num(get(a2_100925, NM(996), SITE(149451))))))});
}
// function 142132
Value w17112(const Call& c) { (void)c;   const Value i_101272 = c.fn->held_()[0]; const Value s2_101273 = c.fn->held_()[1]; const Value f3_101275 = c.fn->held_()[2];  Value o_101277 = c[0]; 
return Value(((!equal(o_101277, i_101272) && less(get(o_101277, NM(103), SITE(150021)), Value(Jmax(num(s2_101273), num(f3_101275))), 0)) && less(get(o_101277, NM(101), SITE(150022)), Value(Jmin(num(s2_101273), num(f3_101275))), 1)));
}
// quad2 142902
Value f17218(Value L5_102022, Value a2_102023, Value b_102024, Value y02_102025, Value y12_102026, double ua_102027, double ub_102028, Value c2_101997) { 
double va_102029 = ({ double t240807 = (num(get(c2_101997, NM(369), SITE(151648))) - num(y02_102025)); (t240807 / ({ Value t240806 = get(c2_101997, NM(369), SITE(151649)); (num(t240806) - num(get(c2_101997, NM(368), SITE(151650)))); })); }); double vb_102030 = ({ double t240809 = (num(get(c2_101997, NM(369), SITE(151651))) - num(y12_102026)); (t240809 / ({ Value t240808 = get(c2_101997, NM(369), SITE(151652)); (num(t240808) - num(get(c2_101997, NM(368), SITE(151653)))); })); });
(void)({ const Value t240810 = L5_102022; ({ const Value t240811[] = {element(a2_102023, 0.0), add(element(a2_102023, 2.0), y02_102025), element(a2_102023, 1.0), Value(ua_102027), Value(va_102029), element(b_102024, 0.0), add(element(b_102024, 2.0), y02_102025), element(b_102024, 1.0), Value(ub_102028), Value(va_102029), element(b_102024, 0.0), add(element(b_102024, 2.0), y12_102026), element(b_102024, 1.0), Value(ub_102028), Value(vb_102030), element(a2_102023, 0.0), add(element(a2_102023, 2.0), y02_102025), element(a2_102023, 1.0), Value(ua_102027), Value(va_102029), element(b_102024, 0.0), add(element(b_102024, 2.0), y12_102026), element(b_102024, 1.0), Value(ub_102028), Value(vb_102030), element(a2_102023, 0.0), add(element(a2_102023, 2.0), y12_102026), element(a2_102023, 1.0), Value(ua_102027), Value(vb_102030)}; invoke(t240810, NM(2), SITE(151654), t240811, uint32_t(30)); }); });
return undefined;
}
// beat 145919
Value w17464(const Call& c) { (void)c;     Value q2_103060 = c[0]; 
return Value(({ double t243254 = (less(get(q2_103060, NM(185), SITE(153926)), Value(260.0), 1) ? 1.0 : (less(get(q2_103060, NM(185), SITE(153925)), Value(110.0), 1) ? 2.0 : (less(get(q2_103060, NM(185), SITE(153924)), Value(45.0), 1) ? 3.0 : 6.0))); (t243254 * (truthy(get(q2_103060, NM(1154), SITE(153928))) ? (less(get(q2_103060, NM(185), SITE(153927)), Value(24.0), 1) ? 2.0 : 4.0) : 1.0)); }));
}
// function 145995
Value w17474(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103109 = c[0]; 
return Value((!truthy(get(q2_103109, NM(174), SITE(154086))) || (!truthy(get(q2_103109, NM(780), SITE(154087))) && ({ Value t243429 = get(q2_103109, NM(1236), SITE(154088)); less(t243429, ({ const Value t243428[] = {q2_103109}; call(G.beat_4806, undefined, t243428, uint32_t(1)); }), 3); }))));
}
// function 147774
Value w17594(const Call& c) { (void)c;   const Value st6_103939 = c.fn->held_()[0]; const Value o_103930 = c.fn->held_()[1]; const Value t_103919 = c.fn->held_()[2]; const Value aside7_103936 = c.fn->held_()[3]; const Value own__103938 = c.fn->held_()[4]; const bool past_103932 = truthy(c.fn->held_()[5]); const Value tail4_103921 = c.fn->held_()[6]; const Value l_103920 = c.fn->held_()[7]; const Value s2_103916 = c.fn->held_()[8]; const Value bad_103937 = c.fn->held_()[9];  Value p_103941 = c[0]; Value n3_103942 = c[1]; 
Value q2_103943 = ({ const Value t245586 = element(st6_103939, n3_103942); truthy(t245586) ? t245586 : element(st6_103939, 0.0); }); Value X_103944 = ({ Value t245588 = get(q2_103943, NM(477), SITE(155895)); add(t245588, Value(({ Value t245587 = get(o_103930, NM(370), SITE(155896)); (num(t245587) * num((truthy(get(o_103930, NM(1510), SITE(155898))) ? Value(0.0) : get(p_103941, NM(58), SITE(155897))))); }))); }); Value at19_103945 = ({ const Value t245589 = t_103919; ({ const Value t245590[] = {X_103944, Value(object())}; invoke(t245589, NM(81), SITE(155899), t245590, uint32_t(2)); }); }); Value lat2_103946 = add(aside7_103936, Value((truthy(n3_103942) ? ({ Value t245591 = get(own__103938, NM(394), SITE(155900)); (num(t245591) * num(get(o_103930, NM(370), SITE(155901)))); }) : 0.0)));
(void)({ const Value t245592 = (past_103932 ? tail4_103921 : l_103920); ({ const Value t245593[] = {made(SHAPE(2407), {o_103930, p_103941, n3_103942, Value((num(X_103944) - num(s2_103916))), ({ Value t245594 = get(at19_103945, NM(7), SITE(155902)); add(t245594, Value((std::cos(num(get(at19_103945, NM(60), SITE(155903)))) * num(lat2_103946)))); }), ({ Value t245596 = get(q2_103943, NM(140), SITE(155904)); add(t245596, Value(({ double t245595 = (num(X_103944) - num(get(q2_103943, NM(477), SITE(155905)))); (t245595 * std::tan(num(get(q2_103943, NM(60), SITE(155906))))); }))); }), ({ Value t245597 = get(at19_103945, NM(493), SITE(155907)); add(t245597, Value((std::sin(num(get(at19_103945, NM(60), SITE(155908)))) * num(lat2_103946)))); }), ({ Value t245604 = ({ Value t245599 = ({ Value t245598 = get(at19_103945, NM(60), SITE(155909)); add(t245598, Value((less(get(o_103930, NM(370), SITE(155910)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t245599, (truthy(n3_103942) ? get(own__103938, NM(848), SITE(155911)) : get(own__103938, NM(847), SITE(155912)))); }); add(t245604, ({ const Value t245603 = ({ Value t245601; t245601 = ({ const Value t245602 = bad_103937; if (t245602.none()) goto L245600; get(t245602, NM(847), SITE(155913)); }); L245600: t245601; }); truthy(t245603) ? t245603 : Value(0.0); })); }), ({ Value t245611 = ({ double t245606 = ({ Value t245605 = get(q2_103943, NM(60), SITE(155914)); (num(t245605) * num(get(o_103930, NM(370), SITE(155915)))); }); add(Value(t245606), (truthy(n3_103942) ? Value(0.0) : get(own__103938, NM(849), SITE(155916)))); }); add(t245611, ({ const Value t245610 = ({ Value t245608; t245608 = ({ const Value t245609 = bad_103937; if (t245609.none()) goto L245607; get(t245609, NM(380), SITE(155917)); }); L245607: t245608; }); truthy(t245610) ? t245610 : Value(0.0); })); }), ({ double t245617 = ({ Value t245612 = get(own__103938, NM(374), SITE(155918)); (num(t245612) * (truthy(n3_103942) ? 0.6 : 1.0)); }); add(Value(t245617), ({ const Value t245616 = ({ Value t245614; t245614 = ({ const Value t245615 = bad_103937; if (t245615.none()) goto L245613; get(t245615, NM(374), SITE(155919)); }); L245613: t245614; }); truthy(t245616) ? t245616 : Value(0.0); })); })})}; invoke(t245592, NM(2), SITE(155920), t245593, uint32_t(1)); }); });
if (truthy(bad_103937)) {
{
Value e_103947 = ({ const Value t245618 = (past_103932 ? tail4_103921 : l_103920); ({ const Value t245619[] = {Value((-1.0))}; invoke(t245618, NM(81), SITE(155921), t245619, uint32_t(1)); }); });
(void)({ const Value t245620 = e_103947; const Value t245622 = get(t245620, NM(8), SITE(155922)); const Value t245623 = add(t245622, get(bad_103937, NM(145), SITE(155923))); set(t245620, NM(8), t245623, SITE(155924)); t245623; });
(void)({ const Value t245626 = ({ const Value t245624 = get(o_103930, NM(1563), SITE(155925)); ({ const Value t245625[] = {p_103941}; invoke(t245624, NM(3612), SITE(155926), t245625, uint32_t(1)); }); }); set(e_103947, NM(3382), t245626, SITE(155927)); t245626; });
}
}
return undefined;
}
// at19 148209
double f17640(Value v_104245, Value R6_104237) { 
return (num(get(R6_104237, NM(103), SITE(156461))) - num(v_104245));
}
// lamps_ 149501
Value w17750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104877 = c[0]; Value s2_104878 = c[1]; Value st6_104879 = c[2]; Value dt_104880 = c[3]; const Value t248163 = c[4]; needObject(t248163); Value me_104881 = get(t248163, NM(1062), SITE(158199)); Value side8_104882 = get(t248163, NM(271), SITE(158200)); Value gr_104883 = get(t248163, NM(1791), SITE(158201)); 
Value e_104884 = get(self, NM(287), SITE(158202)); Value own9_104885 = get(get(self, NM(1186), SITE(158203)), NM(1062), SITE(158204)); Value all6_104886 = get(get(self, NM(1186), SITE(158205)), NM(117), SITE(158206));
const Value t248171 = listOf((truthy(own9_104885) ? f17754(own9_104885, e_104884) : listed({listed({Value(({ Value t248166 = ({ Value t248165 = ({ Value t248164 = get(me_104881, NM(7), SITE(158207)); add(t248164, Value((std::sin(num(get(me_104881, NM(60), SITE(158208)))) * 2.1))); }); add(t248165, Value((std::cos(num(get(me_104881, NM(60), SITE(158209)))) * num(side8_104882)))); }); (num(t248166) - num(element(e_104884, 0.0))); })), Value(({ Value t248167 = add(get(me_104881, NM(8), SITE(158210)), Value(0.66)); (num(t248167) - num(element(e_104884, 1.0))); })), Value(({ double t248170 = ({ double t248169 = ({ Value t248168 = get(me_104881, NM(493), SITE(158211)); (num(t248168) - (std::cos(num(get(me_104881, NM(60), SITE(158212)))) * 2.1)); }); (t248169 + (std::sin(num(get(me_104881, NM(60), SITE(158213)))) * num(side8_104882))); }); (t248170 - num(element(e_104884, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_104881, NM(60), SITE(158214))))), gr_104883, Value((-std::cos(num(get(me_104881, NM(60), SITE(158215))))))})}))); Value at19_104889 = element(t248171, 0.0); Value to2_104890 = element(t248171, 1.0); Value out10_104891 = made(SHAPE(2434), {({ const Value t248172 = at19_104889; ({ const Value t248173[] = {Value(0.0), Value(3.0)}; invoke(t248172, NM(74), SITE(158216), t248173, uint32_t(2)); }); }), to2_104890, listed({get(K2_104877, NM(1428), SITE(158217)), Value(({ Value t248176 = get(K2_104877, NM(1488), SITE(158218)); Jmax(num(t248176), num(({ const Value t248174 = self; ({ const Value t248175[] = {K2_104877, st6_104879, dt_104880, all6_104886}; invoke(t248174, NM(1940), SITE(158219), t248175, uint32_t(4)); }); }))); })), Value(({ double t248183 = (0.9 * num(get(K2_104877, NM(1444), SITE(158220)))); (t248183 * ({ double t248182 = (truthy(({ Value t248178; t248178 = ({ const Value t248179 = get(get(self, NM(4), SITE(158221)), NM(1902), SITE(158222)); if (t248179.none()) goto L248177; get(t248179, NM(93), SITE(158223)); }); L248177: t248178; })) ? 0.5 : 1.0); Jmin(t248182, (1.0 - (0.5 * num(({ const Value t248180[] = {({ const Value t248181 = get(get(K2_104877, NM(501), SITE(158224)), NM(1063), SITE(158225)); truthy(t248181) ? t248181 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t248180, uint32_t(3)); }))))); })); })), element(at19_104889, 3.0)}), Value(0.0), ({ const Value t248185 = self; Value t248184 = get(t248185, NM(3683), SITE(158226)); if (!truthy(t248184)) { t248184 = ({ const Value t248186[] = {Value(16.0)}; construct(global(NM(205), SITE(158228)), t248186, uint32_t(1)); }); set(t248185, NM(3683), t248184, SITE(158227)); } t248184; }), ({ const Value t248188 = self; Value t248187 = get(t248188, NM(2583), SITE(158229)); if (!truthy(t248187)) { t248187 = ({ const Value t248189[] = {Value(16.0)}; construct(global(NM(205), SITE(158231)), t248189, uint32_t(1)); }); set(t248188, NM(2583), t248187, SITE(158230)); } t248187; })});
(void)({ const Value t248191 = listed({get(out10_104891, NM(3678), SITE(158232)), to2_104890, ({ const Value t248190[] = {get(K2_104877, NM(1428), SITE(158233))}; call(G.clamp4_264, undefined, t248190, uint32_t(1)); })}); set(self, NM(3684), t248191, SITE(158234)); t248191; });
Value near15_104892 = Value(array());
for (Walk t248192((truthy(({ Value t248195; t248195 = ({ const Value t248196 = get(get(self, NM(1186), SITE(158237)), NM(394), SITE(158238)); if (t248196.none()) goto L248194; lengthOf(t248196, SITE(158239)); }); L248194: t248195; })) ? ({ Arr* t248193 = array(2); spread(t248193, all6_104886); spread(t248193, get(get(self, NM(1186), SITE(158235)), NM(394), SITE(158236))); Value{t248193}; }) : all6_104886)); t248192.next();) { Value q2_104903 = t248192.now();
if (truthy(({ const Value t248199 = ({ const Value t248198 = ({ const bool t248197 = equal(get(q2_104903, NM(126), SITE(158240)), Value(0.0)); !t248197 ? Value(t248197) : get(q2_104903, NM(171), SITE(158241)); }); !truthy(t248198) ? t248198 : Value(less(get(q2_104903, NM(550), SITE(158242)), Value(260.0), 0)); }); !truthy(t248199) ? t248199 : get(get(self, NM(1186), SITE(158243)), NM(563), SITE(158244)); }))) {
{
Value lit8_104904 = ({ const Value t248200 = get(self, NM(1186), SITE(158245)); ({ const Value t248201[] = {get(q2_104903, NM(171), SITE(158246)), self, K2_104877, get(K2_104877, NM(207), SITE(158247))}; invoke(t248200, NM(563), SITE(158248), t248201, uint32_t(4)); }); });
if ((less(lit8_104904, Value(0.05), 1) || less(get(get(q2_104903, NM(171), SITE(158249)), NM(3609), SITE(158250)), Value(0.02), 1))) {
(void)({ const Value t248202 = near15_104892; ({ const Value t248203[] = {listed({Value(({ double t248204 = std::fabs((num(get(q2_104903, NM(550), SITE(158251))) - 12.0)); (t248204 + (less(get(get(q2_104903, NM(171), SITE(158252)), NM(370), SITE(158253)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_104903, lit8_104904})}; invoke(t248202, NM(2), SITE(158254), t248203, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248205 = near15_104892; ({ const Value t248206[] = {Value(function(w17755, "", 2, {}, 2))}; invoke(t248205, NM(78), SITE(158255), t248206, uint32_t(1)); }); });
double n3_104893 = 0.0;
double go4_104894 = Jmin(1.0, (num(dt_104880) * 4.0));
(void)({ const Value t248207 = near15_104892; ({ const Value t248208[] = {Value(function(w17756, "", 2, {st6_104879, Value(go4_104894)}, 2))}; invoke(t248207, NM(21), SITE(158256), t248208, uint32_t(1)); }); });
(void)({ const Value t248209 = near15_104892; ({ const Value t248210[] = {Value(function(w17757, "", 2, {}, 2))}; invoke(t248209, NM(78), SITE(158257), t248210, uint32_t(1)); }); });
for (Walk t248211(({ const Value t248213 = near15_104892; ({ const Value t248214[] = {Value(0.0), Value(4.0)}; invoke(t248213, NM(74), SITE(158258), t248214, uint32_t(2)); }); })); t248211.next();) { const Value t248212 = listOf(t248211.now()); Value q2_104912 = element(t248212, 1.0);
{
if (less(get(get(q2_104912, NM(171), SITE(158259)), NM(3609), SITE(158260)), Value(0.02), 0)) {
continue;
}
const Value t248215 = listOf(f17754(q2_104912, e_104884)); Value a2_104913 = element(t248215, 0.0); Value t_104914 = element(t248215, 1.0);
(void)({ const Value t248216 = element(out10_104891, TX(14016)); ({ const Value t248217[] = {a2_104913, Value((n3_104893 * 4.0))}; invoke(t248216, NM(76), SITE(158261), t248217, uint32_t(2)); }); });
(void)({ const Value t248218 = element(out10_104891, TX(14017)); ({ const Value t248219[] = {({ Arr* t248220 = array(2); spread(t248220, t_104914); t248220->push(get(get(q2_104912, NM(171), SITE(158262)), NM(3609), SITE(158263))); Value{t248220}; }), Value((n3_104893 * 4.0))}; invoke(t248218, NM(76), SITE(158264), t248219, uint32_t(2)); }); });
(n3_104893 = (n3_104893 + 1.0));
}
}
(void)({ const double t248221 = n3_104893; set(out10_104891, NM(3680), Value(t248221), SITE(158265)); t248221; });
return out10_104891;
}
// seat2 149735
Value w17779(const Call& c) { Globals& G = *now_; (void)c;     Value i_105092 = c[0]; 
Value C7_105093 = ({ Value t248549; t248549 = ({ const Value t248550 = element(G.ENDS_940, i_105092); if (t248550.none()) goto L248548; get(t248550, NM(1573), SITE(158481)); }); L248548: t248549; });
return Value((truthy(({ const bool t248551 = !truthy(C7_105093); t248551 ? Value(t248551) : get(element(G.ENDS_940, i_105092), NM(212), SITE(158484)); })) ? 0.0 : (equal(get(C7_105093, NM(271), SITE(158483)), TX(13)) ? (-0.35) : (equal(get(C7_105093, NM(271), SITE(158482)), TX(9)) ? 0.35 : 0.0))));
}
// m3 151160
Value f17885(Value s2_105814) { 
return (truthy(s2_105814) ? ({ const Value t250161 = ({ const Value t250159 = s2_105814; ({ const Value t250160[] = {TX(67)}; invoke(t250159, NM(20), SITE(159960), t250160, uint32_t(1)); }); }); ({ const Value t250162[] = {Value(function(w17886, "", 1, {}, 2))}; invoke(t250161, NM(16), SITE(159961), t250162, uint32_t(1)); }); }) : null);
}
// P15 154176
Value f18088(double u_107184, double v_107185, double w_107186, Value E12_107187, Value E2_107188, Value E32_107189, double dx_107159, double dy_107160, double dz_107161) { 
return listed({Value(({ double t254336 = ({ double t254335 = (dx_107159 + (num(element(E12_107187, 0.0)) * u_107184)); (t254335 + (num(element(E2_107188, 0.0)) * v_107185)); }); (t254336 + (num(element(E32_107189, 0.0)) * w_107186)); })), Value(({ double t254338 = ({ double t254337 = (dy_107160 + (num(element(E12_107187, 1.0)) * u_107184)); (t254337 + (num(element(E2_107188, 1.0)) * v_107185)); }); (t254338 + (num(element(E32_107189, 1.0)) * w_107186)); })), Value(({ double t254340 = ({ double t254339 = (dz_107161 + (num(element(E12_107187, 2.0)) * u_107184)); (t254339 + (num(element(E2_107188, 2.0)) * v_107185)); }); (t254340 + (num(element(E32_107189, 2.0)) * w_107186)); }))});
}
// function 154518
Value w18114(const Call& c) { (void)c;   const Value now4_107347 = c.fn->held_()[0];  Value t_107348 = c[0]; 
return Value(((num(now4_107347) - num(t_107348)) < 60000.0));
}
// setCar 154800
Value w18151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107512 = c[0]; Value car3_107513 = c[1]; Value track3_107514 = c[2]; 
if (truthy(get(self, NM(3842), SITE(164241)))) {
(void)({ const double t255163 = 0.0; set(get(self, NM(3842), SITE(164242)), NM(126), Value(t255163), SITE(164243)); t255163; });
}
(void)({ const Value t255164 = i_107512; set(self, NM(495), t255164, SITE(164244)); t255164; });
(void)({ const Value t255165 = car3_107513; set(self, NM(1137), t255165, SITE(164245)); t255165; });
(void)({ const Value t255166 = track3_107514; set(self, NM(1556), t255166, SITE(164246)); t255166; });
(void)({ const Value t255168 = ({ const Value t255167[] = {i_107512}; call(G.shape11_5112, undefined, t255167, uint32_t(1)); }); set(self, NM(83), t255168, SITE(164247)); t255168; });
(void)({ const double t255169 = 0.0; set(self, NM(2437), Value(t255169), SITE(164248)); t255169; });
(void)({ const Value t255170 = get(self, NM(2202), SITE(164249)); ({ const Value t255171[] = {i_107512, ({ Obj* t255172 = object(2); copyInto(t255172, car3_107513); t255172->put(NM(1556), track3_107514); Value{t255172}; })}; invoke(t255170, NM(2527), SITE(164250), t255171, uint32_t(2)); }); });
return undefined;
}
// function 155602
Value w18214(const Call& c) { (void)c;     Value c2_107868 = c[0]; 
return get(c2_107868, NM(495), SITE(165573));
}
// dyno 155801
Value w18248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107916 = c[0]; Value t_107917 = c[1]; 
const Value t256639 = get(self, NM(3849), SITE(165724)); needObject(t256639); Value cars6_107918 = get(t256639, NM(1508), SITE(165725)); Value store5_107919 = get(t256639, NM(1637), SITE(165726)); Value s2_107920 = get(element(cars6_107918, i_107916), NM(1266), SITE(165727)); Value key7_107921 = glue({get(t_107917, NM(2054), SITE(165728)), TX(254), get(t_107917, NM(2006), SITE(165729))});
if ((equal(get(t_107917, NM(2054), SITE(165730)), Value(1.0)) && equal(get(t_107917, NM(2006), SITE(165731)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3849), SITE(165732)), NM(3869), SITE(165733)), NM(2537), SITE(165734)), NM(2346), SITE(165735)))) {
(void)({ const Value t256640 = store5_107919; ({ const Value t256641[] = {add(TX(14145), i_107916), null}; invoke(t256640, NM(76), SITE(165736), t256641, uint32_t(2)); }); });
}
(void)({ const Value t256642 = self; invoke(t256642, NM(3870), SITE(165737), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t256644; t256644 = ({ const Value t256647 = ({ const Value t256645 = store5_107919; ({ const Value t256646[] = {add(TX(14145), i_107916), null}; invoke(t256645, NM(75), SITE(165738), t256646, uint32_t(2)); }); }); if (t256647.none()) goto L256643; get(t256647, NM(221), SITE(165739)); }); L256643: t256644; }), key7_107921)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(165740)))) {
{
(void)({ const Value t256650 = ({ const Value t256648[] = {({ const Value t256649[] = {TX(14146), TX(13947)}; construct(global(NM(3559), SITE(165741)), t256649, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3560), SITE(165742)), t256648, uint32_t(2)); }); set(self, NM(4), t256650, SITE(165743)); t256650; });
(void)({ Value t256652 = get(self, NM(4), SITE(165744)); ({ const Value t256651 = Value(function(w18249, "", 1, {store5_107919, cars6_107918, self}, 2)); set(t256652, NM(3561), t256651, SITE(165745)); t256651; }); });
}
}
(void)({ const Value t256653 = key7_107921; set(self, NM(221), t256653, SITE(165746)); t256653; });
(void)({ const Value t256654 = get(self, NM(4), SITE(165747)); ({ const Value t256655[] = {made(SHAPE(2522), {i_107916, key7_107921, t_107917, get(s2_107920, NM(2024), SITE(165748)), get(s2_107920, NM(2005), SITE(165749))})}; invoke(t256654, NM(2805), SITE(165750), t256655, uint32_t(1)); }); });
return undefined;
}
// chain 159262
Value w18576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109144 = get(get(self, NM(140), SITE(169822)), NM(2205), SITE(169823)); Value to2_109145 = (equal(({ Value t260688; t260688 = ({ const Value t260689 = get(get(self, NM(140), SITE(169827)), NM(673), SITE(169828)); if (t260689.none()) goto L260687; get(t260689, NM(4032), SITE(169829)); }); L260687: t260688; }), c2_109144) ? get(get(self, NM(140), SITE(169824)), NM(673), SITE(169825)) : get(c2_109144, NM(4031), SITE(169826)));
if (equal(c2_109144, get(self, NM(2205), SITE(169830)))) {
{
if (!equal(to2_109145, get(self, NM(428), SITE(169831)))) {
{
(void)({ const Value t260690 = get(self, NM(143), SITE(169832)); invoke(t260690, NM(3881), SITE(169833), nullptr, uint32_t(0)); });
(void)({ const Value t260691 = get(self, NM(143), SITE(169834)); ({ const Value t260692[] = {({ const Value t260693 = to2_109145; set(self, NM(428), t260693, SITE(169835)); t260693; })}; invoke(t260691, NM(4033), SITE(169836), t260692, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t260694 = c2_109144; set(self, NM(2205), t260694, SITE(169837)); t260694; });
(void)({ const Value t260695 = to2_109145; set(self, NM(428), t260695, SITE(169838)); t260695; });
(void)({ const Value t260696 = null; set(self, NM(819), t260696, SITE(169839)); t260696; });
(void)({ const Value t260697 = Value(object()); set(self, NM(756), t260697, SITE(169840)); t260697; });
(void)({ const Value t260698 = get(self, NM(1474), SITE(169841)); ({ const Value t260699[] = {Value(function(w18577, "", 1, {}, 2))}; invoke(t260698, NM(21), SITE(169842), t260699, uint32_t(1)); }); });

(void)({ const Value t260700 = f18578(0.0, c2_109144); set(self, NM(143), t260700, SITE(169843)); t260700; });
Value lim__109148 = ({ const Value t260701 = c2_109144; invoke(t260701, NM(4034), SITE(169844), nullptr, uint32_t(0)); });
(void)({ const double t260702 = (-12.0); set(get(lim__109148, NM(4035), SITE(169845)), NM(114), Value(t260702), SITE(169846)); t260702; });
(void)({ const double t260703 = 8.0; set(get(lim__109148, NM(250), SITE(169847)), NM(114), Value(t260703), SITE(169848)); t260703; });
(void)({ const double t260704 = 8.0; set(get(lim__109148, NM(2025), SITE(169849)), NM(114), Value(t260704), SITE(169850)); t260704; });
(void)({ const double t260705 = 0.004; set(get(lim__109148, NM(4036), SITE(169851)), NM(114), Value(t260705), SITE(169852)); t260705; });
(void)({ const double t260706 = 0.22; set(get(lim__109148, NM(4037), SITE(169853)), NM(114), Value(t260706), SITE(169854)); t260706; });
(void)({ const Value t260707 = f18579(TX(14430), 16000.0, c2_109144); set(self, NM(372), t260707, SITE(169855)); t260707; });
Value cut3_109149 = f18579(TX(14431), 110.0, c2_109144);
(void)({ const Value t260708 = f18578(1.0, c2_109144); set(self, NM(450), t260708, SITE(169856)); t260708; });
(void)({ const Value t260709 = get(self, NM(450), SITE(169857)); ({ const Value t260710[] = {cut3_109149}; invoke(t260709, NM(4033), SITE(169858), t260710, uint32_t(1)); }); });
(void)({ const Value t260711 = f18578(1.0, c2_109144); set(self, NM(158), t260711, SITE(169859)); t260711; });
(void)({ const Value t260712 = get(self, NM(158), SITE(169860)); ({ const Value t260713[] = {cut3_109149}; invoke(t260712, NM(4033), SITE(169861), t260713, uint32_t(1)); }); });
(void)({ const Value t260714 = cut3_109149; ({ const Value t260715[] = {get(self, NM(372), SITE(169862))}; invoke(t260714, NM(4033), SITE(169863), t260715, uint32_t(1)); }); });
(void)({ const Value t260716 = get(self, NM(372), SITE(169864)); ({ const Value t260717[] = {lim__109148}; invoke(t260716, NM(4033), SITE(169865), t260717, uint32_t(1)); }); });
(void)({ const Value t260718 = lim__109148; ({ const Value t260719[] = {get(self, NM(143), SITE(169866))}; invoke(t260718, NM(4033), SITE(169867), t260719, uint32_t(1)); }); });
(void)({ const Value t260720 = get(self, NM(143), SITE(169868)); ({ const Value t260721[] = {to2_109145}; invoke(t260720, NM(4033), SITE(169869), t260721, uint32_t(1)); }); });
Value d_109150 = ({ const Value t260722 = c2_109144; ({ const Value t260723[] = {Value(0.3)}; invoke(t260722, NM(4038), SITE(169870), t260723, uint32_t(1)); }); }); Value l_109151 = f18579(TX(14430), 2100.0, c2_109144); Value e_109152 = f18578(0.2, c2_109144);
(void)({ const double t260724 = 0.094; set(get(d_109150, NM(4039), SITE(169871)), NM(114), Value(t260724), SITE(169872)); t260724; });
(void)({ const Value t260725 = get(self, NM(450), SITE(169873)); ({ const Value t260726[] = {d_109150}; invoke(t260725, NM(4033), SITE(169874), t260726, uint32_t(1)); }); });
(void)({ const Value t260727 = d_109150; ({ const Value t260728[] = {l_109151}; invoke(t260727, NM(4033), SITE(169875), t260728, uint32_t(1)); }); });
(void)({ const Value t260729 = l_109151; ({ const Value t260730[] = {e_109152}; invoke(t260729, NM(4033), SITE(169876), t260730, uint32_t(1)); }); });
(void)({ const Value t260731 = e_109152; ({ const Value t260732[] = {cut3_109149}; invoke(t260731, NM(4033), SITE(169877), t260732, uint32_t(1)); }); });
Value fb2_109153 = f18578(0.42, c2_109144);
(void)({ const Value t260733 = l_109151; ({ const Value t260734[] = {fb2_109153}; invoke(t260733, NM(4033), SITE(169878), t260734, uint32_t(1)); }); });
(void)({ const Value t260735 = fb2_109153; ({ const Value t260736[] = {d_109150}; invoke(t260735, NM(4033), SITE(169879), t260736, uint32_t(1)); }); });
(void)({ const Value t260737 = f18578(1.0, c2_109144); set(self, NM(62), t260737, SITE(169880)); t260737; });
(void)({ const Value t260738 = get(self, NM(62), SITE(169881)); ({ const Value t260739[] = {get(self, NM(450), SITE(169882))}; invoke(t260738, NM(4033), SITE(169883), t260739, uint32_t(1)); }); });
Value w_109154 = ({ const Value t260740 = c2_109144; ({ const Value t260741[] = {Value(0.05)}; invoke(t260740, NM(4038), SITE(169884), t260741, uint32_t(1)); }); }); Value a2_109155 = f18578(0.55, c2_109144); Value b_109156 = f18578((-0.55), c2_109144); Value m3_109157 = ({ const Value t260742 = c2_109144; ({ const Value t260743[] = {Value(2.0)}; invoke(t260742, NM(4040), SITE(169885), t260743, uint32_t(1)); }); });
(void)({ const double t260744 = 0.0127; set(get(w_109154, NM(4039), SITE(169886)), NM(114), Value(t260744), SITE(169887)); t260744; });
(void)({ const Value t260745 = get(self, NM(62), SITE(169888)); ({ const Value t260746[] = {w_109154}; invoke(t260745, NM(4033), SITE(169889), t260746, uint32_t(1)); }); });
(void)({ const Value t260747 = w_109154; ({ const Value t260748[] = {a2_109155}; invoke(t260747, NM(4033), SITE(169890), t260748, uint32_t(1)); }); });
(void)({ const Value t260749 = w_109154; ({ const Value t260750[] = {b_109156}; invoke(t260749, NM(4033), SITE(169891), t260750, uint32_t(1)); }); });
(void)({ const Value t260751 = a2_109155; ({ const Value t260752[] = {m3_109157, Value(0.0), Value(0.0)}; invoke(t260751, NM(4033), SITE(169892), t260752, uint32_t(3)); }); });
(void)({ const Value t260753 = b_109156; ({ const Value t260754[] = {m3_109157, Value(0.0), Value(1.0)}; invoke(t260753, NM(4033), SITE(169893), t260754, uint32_t(3)); }); });
(void)({ const Value t260755 = m3_109157; ({ const Value t260756[] = {get(self, NM(450), SITE(169894))}; invoke(t260755, NM(4033), SITE(169895), t260756, uint32_t(1)); }); });
return undefined;
}
// function 159554
Value w18652(const Call& c) { Globals& G = *now_; (void)c;     Value e_109288 = c[0]; 
return Value(({ double t261443 = (equal(get(e_109288, NM(104), SITE(170370)), TX(48)) ? (num(({ const Value t261438[] = {e_109288, TX(14444), TX(14445), TX(11886)}; call(G.at16_5324, undefined, t261438, uint32_t(4)); })) * 0.5) : (num(({ const Value t261439 = e_109288; ({ const Value t261440[] = {TX(628)}; invoke(t261439, NM(81), SITE(170369), t261440, uint32_t(1)); }); })) * 0.5)); (t261443 * num(({ Value t261442 = ({ Value t261441 = get(e_109288, NM(576), SITE(170371)); add(t261441, get(e_109288, NM(426), SITE(170372))); }); add(t261442, Value((0.3 * num(get(e_109288, NM(607), SITE(170373)))))); }))); }));
}
// function 159560
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value e_109292 = c[0]; 
return Value(({ double t261478 = ({ double t261477 = ({ double t261474 = ({ Value t261472 = ({ const Value t261469 = e_109292; ({ const Value t261470[] = {TX(492), TX(2238)}; invoke(t261469, NM(81), SITE(170389), t261470, uint32_t(2)); }); }); (num(t261472) * (truthy(({ const Value t261471[] = {e_109292, TX(2246), TX(494), TX(14448)}; call(G.at16_5324, undefined, t261471, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261474 * num(({ Value t261473 = get(e_109292, NM(607), SITE(170390)); add(t261473, Value((0.5 * num(get(e_109292, NM(426), SITE(170391)))))); }))); }); (t261477 * num(({ const Value t261475 = e_109292; ({ const Value t261476[] = {Value(60.0), Value(270.0)}; invoke(t261475, NM(678), SITE(170392), t261476, uint32_t(2)); }); }))); }); (t261478 * (truthy(get(e_109292, NM(1441), SITE(170393))) ? 1.5 : 0.5)); }));
}
// function 159565
Value w18661(const Call& c) { (void)c;     Value e_109297 = c[0]; 
return Value((({ Value t261509 = ({ const Value t261505 = e_109297; ({ const Value t261506[] = {TX(2238), TX(14446), TX(492)}; invoke(t261505, NM(81), SITE(170404), t261506, uint32_t(3)); }); }); (num(t261509) * num(({ const Value t261507 = e_109297; ({ const Value t261508[] = {Value((-1.0)), Value(4.0)}; invoke(t261507, NM(651), SITE(170405), t261508, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159606
Value w18699(const Call& c) { (void)c;     Value e_109335 = c[0]; 
return Value((({ Value t261739 = ({ Value t261736 = ({ const Value t261732 = e_109335; ({ const Value t261733[] = {TX(628), TX(492)}; invoke(t261732, NM(81), SITE(170513), t261733, uint32_t(2)); }); }); add(t261736, Value((0.5 * num(({ const Value t261734 = e_109335; ({ const Value t261735[] = {Value(500.0)}; invoke(t261734, NM(450), SITE(170514), t261735, uint32_t(1)); }); }))))); }); (num(t261739) * num(({ Value t261738 = ({ Value t261737 = get(e_109335, NM(607), SITE(170515)); add(t261737, get(e_109335, NM(426), SITE(170516))); }); add(t261738, Value((0.1 * num(get(e_109335, NM(576), SITE(170517)))))); }))); }) * 1.1));
}
// function 159926
Value w18953(const Call& c) { Globals& G = *now_; (void)c;     Value e_109597 = c[0]; 
return Value(({ double t263411 = ({ Value t263408 = ({ Value t263406 = get(e_109597, NM(607), SITE(171352)); add(t263406, Value((0.6 * num(get(e_109597, NM(426), SITE(171353)))))); }); (num(t263408) * num(({ const Value t263407[] = {get(e_109597, NM(490), SITE(171354)), Value(11.0), Value(17.0)}; call(G.up4_5344, undefined, t263407, uint32_t(3)); }))); }); (t263411 * num(({ const Value t263409 = e_109597; ({ const Value t263410[] = {TX(24), TX(2100), TX(179), TX(628), TX(492), TX(13078)}; invoke(t263409, NM(81), SITE(171355), t263410, uint32_t(6)); }); }))); }));
}
// function 160335
Value w19024(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109817 = c[0]; 
return ({ const Value t264312 = ({ Value t264309 = G.CHURCH2_5353; element(t264309, get(i_109817, NM(478), SITE(172146))); }); !truthy(t264312) ? t264312 : Value((({ double t264311 = ({ Value t264310 = get(i_109817, NM(103), SITE(172147)); (num(t264310) - num(get(self, NM(1911), SITE(172148)))); }); Jhypot(t264311, num(get(i_109817, NM(493), SITE(172149)))); }) < 2400.0)); });
}
// function 160910
Value w19084(const Call& c) { (void)c;     Value p_110070 = c[0]; 
return Value(!equal(get(p_110070, NM(2328), SITE(173051)), TX(650)));
}
// function 161067
Value w19103(const Call& c) { (void)c;   const Value g_110126 = c.fn->held_()[0]; const Value s2_110125 = c.fn->held_()[1];   
{ try {
(void)({ const Value t265479 = g_110126; invoke(t265479, NM(3881), SITE(173257), nullptr, uint32_t(0)); });
(void)({ const Value t265480 = s2_110125; invoke(t265480, NM(3881), SITE(173258), nullptr, uint32_t(0)); });
}
 catch (Thrown& t265478) { (void)t265478; 
} }
return undefined;
}
// start 161129
Value w19110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110153 = c[0]; 
bool own9_110154 = equal(get(p_110153, NM(2328), SITE(173331)), TX(650));

if (((!own9_110154 && less(get(p_110153, NM(4007), SITE(173332)), Value(2.0), 0)) && ({ Value t265555 = lengthOf(({ const Value t265553 = get(self, NM(1474), SITE(173333)); ({ const Value t265554[] = {Value(function(w19112, "", 1, {p_110153}, 2))}; invoke(t265553, NM(70), SITE(173334), t265554, uint32_t(1)); }); }), SITE(173335)); less(t265555, Value((truthy(f19111(p_110153)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110156 = made(SHAPE(2633), {get(p_110153, NM(152), SITE(173336)), p_110153, get(self, NM(174), SITE(173337)), ({ Value t265558 = get(self, NM(174), SITE(173338)); add(t265558, Value(({ Value t265557 = get(({ Value t265556 = get(self, NM(3976), SITE(173339)); element(t265556, get(p_110153, NM(152), SITE(173340))); }), NM(103), SITE(173341)); (num(t265557) / num(get(p_110153, NM(1715), SITE(173342)))); }))); })});
(void)({ const Value t265559 = get(self, NM(1474), SITE(173343)); ({ const Value t265560[] = {v_110156}; invoke(t265559, NM(2), SITE(173344), t265560, uint32_t(1)); }); });
(void)({ Value t265562; t265562 = ({ const Value t265563 = self; const Value t265564 = get(t265563, NM(2089), SITE(173345)); if (t265564.none()) goto L265561; ({ const Value t265565[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173346)), get(p_110153, NM(152), SITE(173347)), get(p_110153, NM(1114), SITE(173348)), get(p_110153, NM(2328), SITE(173349)), get(p_110153, NM(57), SITE(173350)), get(self, NM(1991), SITE(173351)), get(self, NM(450), SITE(173352)), Value(!!truthy(get(p_110153, NM(81), SITE(173353))))})}; call(t265564, t265563, t265565, uint32_t(1)); }); }); L265561: t265562; });
(void)({ const Value t265566 = self; ({ const Value t265567[] = {v_110156}; invoke(t265566, NM(2345), SITE(173354), t265567, uint32_t(1)); }); });
return v_110156;
}
// idle 162300
Value w19288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_110763 = restArgs(c, 0); 
if (truthy(({ const Value t267469 = ({ const bool t267462 = (!truthy(get(self, NM(2098), SITE(175033))) || !truthy(get(get(self, NM(76), SITE(175034)), NM(2503), SITE(175035)))); t267462 ? Value(t267462) : ({ const Value t267461 = self; invoke(t267461, NM(1132), SITE(175036), nullptr, uint32_t(0)); }); }); truthy(t267469) ? t267469 : Value(({ double t267468 = ({ Value t267464 = ({ const Value t267463 = global(NM(218), SITE(175037)); invoke(t267463, NM(219), SITE(175038), nullptr, uint32_t(0)); }); (num(t267464) - num(get(self, NM(2335), SITE(175039)))); }); (t267468 < ({ double t267467 = (num(({ Value t267465 = G.IDLE4_5388; element(t267465, get(get(self, NM(76), SITE(175040)), NM(2503), SITE(175041))); })) * 1000.0); (t267467 * (0.7 + (num(({ const Value t267466 = self; invoke(t267466, NM(1383), SITE(175042), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t267474 = ({ const Value t267470 = groups_110763; ({ const Value t267471[] = {TX(499)}; invoke(t267470, NM(443), SITE(175043), t267471, uint32_t(1)); }); }); !truthy(t267474) ? t267474 : ({ const Value t267472 = self; ({ const Value t267473[] = {TX(499), Value(0.3)}; invoke(t267472, NM(4153), SITE(175044), t267473, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t267479 = ({ Value t267476; t267476 = get(({ const Value t267477 = get(self, NM(876), SITE(175045)); if (t267477.none()) goto L267475; get(t267477, NM(789), SITE(175046)); }), NM(2305), SITE(175047)); L267475: t267476; }); !truthy(t267479) ? t267479 : Value(less(({ const Value t267478 = self; invoke(t267478, NM(1383), SITE(175048), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_110765 = ({ const Value t267480 = self; ({ const Value t267481[] = {TX(14557)}; invoke(t267480, NM(3563), SITE(175049), t267481, uint32_t(1)); }); });
if (truthy(c2_110765)) {
{
(void)({ const Value t267482 = self; ({ const Value t267483[] = {listed({c2_110765}), Value(false), get(get(self, NM(876), SITE(175050)), NM(80), SITE(175051))}; invoke(t267482, NM(1103), SITE(175052), t267483, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_110764 = ({ const Value t267484 = groups_110763; ({ const Value t267485[] = {Value(function(w19289, "", 1, {self}, 2))}; invoke(t267484, NM(70), SITE(175053), t267485, uint32_t(1)); }); });
if (truthy(lengthOf(g_110764, SITE(175054)))) {
{
Value n3_110767 = ({ const Value t267486 = g_110764; ({ const Value t267487[] = {Value(function(w19290, "", 1, {self}, 2))}; invoke(t267486, NM(16), SITE(175055), t267487, uint32_t(1)); }); });
double r4_110768 = ({ Value t267491 = ({ const Value t267488 = self; invoke(t267488, NM(1383), SITE(175056), nullptr, uint32_t(0)); }); (num(t267491) * num(({ const Value t267489 = n3_110767; ({ const Value t267490[] = {Value(function(w19293, "", 2, {}, 2)), Value(0.0)}; invoke(t267489, NM(132), SITE(175057), t267490, uint32_t(2)); }); }))); }); double j_110769 = 0.0;
while ((({ double t267492 = j_110769; (t267492 < (num(lengthOf(g_110764, SITE(175058))) - 1.0)); }) && ((r4_110768 = ({ double t267493 = r4_110768; (t267493 - num(element(n3_110767, j_110769))); })) > 0.0))) {
(j_110769 = (j_110769 + 1.0));
}
Value k_110770 = element(g_110764, j_110769); Value who3_110771 = ({ const Value t267494 = self; ({ const Value t267495[] = {k_110770}; invoke(t267494, NM(4152), SITE(175059), t267495, uint32_t(1)); }); }); Value c2_110772 = ({ const Value t267496 = self; ({ const Value t267497[] = {who3_110771, k_110770}; invoke(t267496, NM(1128), SITE(175060), t267497, uint32_t(2)); }); });
if (truthy(c2_110772)) {
(void)({ const Value t267498 = self; ({ const Value t267499[] = {listed({c2_110772}), Value(false), who3_110771}; invoke(t267498, NM(1103), SITE(175061), t267499, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t267501 = ({ const Value t267500 = global(NM(218), SITE(175062)); invoke(t267500, NM(219), SITE(175063), nullptr, uint32_t(0)); }); set(self, NM(2335), t267501, SITE(175064)); t267501; });
}
return undefined;
}
// function 164077
Value w19452(const Call& c) { (void)c;   const Value I2_111625 = c.fn->held_()[0]; const Value hz_111619 = c.fn->held_()[1]; const Value L5_111607 = c.fn->held_()[2]; const Value lit8_111610 = c.fn->held_()[3]; const double warm16_111622 = num(c.fn->held_()[4]); const Value cover3_111620 = c.fn->held_()[5]; const Value snow2_111613 = c.fn->held_()[6]; const Value here3_111608 = c.fn->held_()[7];  Value q2_111665 = c[0]; Value k_111666 = c[1]; Value t_111667 = c[2]; 
return f19448(q2_111665, 0.0, k_111666, t_111667, I2_111625, hz_111619, L5_111607, lit8_111610, warm16_111622, cover3_111620, snow2_111613, here3_111608);
}
// skin 164226
Value w19468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111789 = c[0]; Value y12_111790 = c[1]; 
Value K2_111791 = get(self, NM(1195), SITE(177425)); const Value t270289 = K2_111791; needObject(t270289); Value c2_111792 = get(t270289, NM(186), SITE(177426)); Value box11_111793 = get(t270289, NM(476), SITE(177427)); Value right2_111794 = get(t270289, NM(595), SITE(177428)); Value s2_111795 = get(t270289, NM(103), SITE(177429)); Value k_111796 = get(t270289, NM(152), SITE(177430)); Value S44_111797 = get(t270289, NM(1902), SITE(177431)); Value here3_111798 = get(t270289, NM(501), SITE(177432));
if ((!truthy(get(S44_111797, NM(749), SITE(177433))) || less(get(here3_111798, NM(1385), SITE(177434)), Value(0.5), 1))) {
return undefined;
}
Value at19_111799 = listed({({ const Value t270290 = get(self, NM(57), SITE(177435)); !t270290.none() ? t270290 : add(y02_111789, Value(14.0)); }), ({ const Value t270291 = get(self, NM(450), SITE(177436)); !t270291.none() ? t270291 : add(y02_111789, Value(60.0)); })}); double a2_111802 = (num(s2_111795) - (({ Value t270292 = get(box11_111793, NM(4), SITE(177437)); (num(t270292) * num(get(K2_111791, NM(81), SITE(177438)))); }) / num(k_111796))); double b_111803 = (a2_111802 + (num(get(box11_111793, NM(4), SITE(177439))) / num(k_111796))); double n0_111804 = std::floor((a2_111802 / 50.0)); double n12_111805 = std::floor((b_111803 / 50.0)); bool old3_111806 = equal(get(S44_111797, NM(749), SITE(177440)), TX(913)); double thin4_111807 = (1.0 - (num(({ const Value t270293[] = {get(K2_111791, NM(296), SITE(177441)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t270293, uint32_t(3)); })) * (old3_111806 ? 0.3 : 0.6))); Value by3_111808 = construct(global(NM(679), SITE(177442)), nullptr, uint32_t(0));
if (old3_111806) {
{
(void)({ const Value t270298 = ({ const Value t270294[] = {({ const Value t270295[] = {get(self, NM(1420), SITE(177443)), ({ const Value t270296 = self; ({ const Value t270297[] = {get(S44_111797, NM(891), SITE(177444))}; invoke(t270296, NM(3169), SITE(177445), t270297, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2555, undefined, t270295, uint32_t(3)); })}; call(G.css2_2554, undefined, t270294, uint32_t(1)); }); set(c2_111792, NM(27), t270298, SITE(177446)); t270298; });
(void)({ const Value t270299 = c2_111792; ({ const Value t270300[] = {get(box11_111793, NM(7), SITE(177447)), f19470(Value(3.25), at19_111799, y02_111789, y12_111790), get(box11_111793, NM(4), SITE(177448)), Value((num(y12_111790) - num(f19470(Value(3.25), at19_111799, y02_111789, y12_111790))))}; invoke(t270299, NM(46), SITE(177449), t270300, uint32_t(4)); }); });
}
}
{ double n3_111811 = n0_111804;
for (; (n3_111811 <= n12_111805); (n3_111811 = (n3_111811 + 1.0))) {
for (Walk t270302(({ const Value t270303 = self; ({ const Value t270304[] = {Value(n3_111811), S44_111797}; invoke(t270303, NM(539), SITE(177450), t270304, uint32_t(2)); }); })); t270302.next();) { Value q2_111812 = t270302.now();
{
if (truthy(({ const Value t270311 = ({ const Value t270308 = ({ const Value t270307 = ({ const Value t270306 = ({ const Value t270305 = get(q2_111812, NM(186), SITE(177451)); !truthy(t270305) ? t270305 : Value(less(element(element(get(q2_111812, NM(124), SITE(177452)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t270306) ? t270306 : Value(!old3_111806); }); !truthy(t270307) ? t270307 : Value(!truthy(get(S44_111797, NM(565), SITE(177453)))); }); truthy(t270308) ? t270308 : get(q2_111812, NM(1849), SITE(177454)); }); truthy(t270311) ? t270311 : ({ const Value t270310 = ({ const Value t270309 = get(q2_111812, NM(117), SITE(177455)); !truthy(t270309) ? t270309 : Value(old3_111806); }); !truthy(t270310) ? t270310 : Value(((num(get(q2_111812, NM(4), SITE(177456))) * num(k_111796)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t270314 = ({ const Value t270313 = ({ const bool t270312 = old3_111806; !t270312 ? Value(t270312) : get(q2_111812, NM(124), SITE(177457)); }); !truthy(t270313) ? t270313 : get(q2_111812, NM(116), SITE(177458)); }); !truthy(t270314) ? t270314 : Value(!truthy(get(q2_111812, NM(211), SITE(177459)))); }))) {
{
(void)({ const double t270315 = 1.0; set(q2_111812, NM(211), Value(t270315), SITE(177460)); t270315; });
(void)({ const Value t270318 = ({ const Value t270316 = get(q2_111812, NM(116), SITE(177461)); ({ const Value t270317[] = {Value(function(w19471, "", 1, {}, 2))}; invoke(t270316, NM(16), SITE(177462), t270317, uint32_t(1)); }); }); set(q2_111812, NM(116), t270318, SITE(177463)); t270318; });
}
}
Value id_111813 = ({ const Value t270320 = q2_111812; Value t270319 = get(t270320, NM(80), SITE(177464)); if (!truthy(t270319)) { t270319 = ({ Value t270329 = ({ Value t270327 = ({ const Value t270326 = ({ const Value t270324 = ({ const Value t270323 = get(q2_111812, NM(186), SITE(177466)); truthy(t270323) ? t270323 : ({ const Value t270321 = get(q2_111812, NM(116), SITE(177467)); ({ const Value t270322[] = {Value(function(w19472, "", 1, {}, 2))}; invoke(t270321, NM(16), SITE(177468), t270322, uint32_t(1)); }); }); }); ({ const Value t270325[] = {get(global(NM(14), SITE(177469)), NM(15), SITE(177470))}; invoke(t270324, NM(16), SITE(177471), t270325, uint32_t(1)); }); }); invoke(t270326, NM(17), SITE(177472), nullptr, uint32_t(0)); }); add(t270327, Value(!!truthy(get(q2_111812, NM(186), SITE(177473))))); }); add(t270329, ({ const Value t270328 = get(q2_111812, NM(493), SITE(177474)); truthy(t270328) ? t270328 : TX(2); })); }); set(t270320, NM(80), t270319, SITE(177465)); } t270319; });
Value l_111814 = ({ const Value t270330 = by3_111808; ({ const Value t270331[] = {id_111813}; invoke(t270330, NM(75), SITE(177475), t270331, uint32_t(1)); }); });
if (!truthy(l_111814)) {
(void)({ const Value t270332 = by3_111808; ({ const Value t270333[] = {id_111813, (l_111814 = made(SHAPE(2690), {get(q2_111812, NM(116), SITE(177476)), get(q2_111812, NM(186), SITE(177477)), Value(array()), ({ const Value t270334 = get(q2_111812, NM(493), SITE(177478)); truthy(t270334) ? t270334 : Value(0.0); })}))}; invoke(t270332, NM(76), SITE(177479), t270333, uint32_t(2)); }); });
}
(void)({ const Value t270335 = get(l_111814, NM(117), SITE(177480)); ({ const Value t270336[] = {q2_111812}; invoke(t270335, NM(2), SITE(177481), t270336, uint32_t(1)); }); });
}
}
} }
for (Walk t270337((old3_111806 ? ({ const Value t270341 = ({ Arr* t270339 = array(1); spread(t270339, ({ const Value t270340 = by3_111808; invoke(t270340, NM(1411), SITE(177485), nullptr, uint32_t(0)); })); Value{t270339}; }); ({ const Value t270342[] = {Value(function(w19473, "", 2, {}, 2))}; invoke(t270341, NM(78), SITE(177486), t270342, uint32_t(1)); }); }) : ({ const Value t270343 = by3_111808; invoke(t270343, NM(1411), SITE(177487), nullptr, uint32_t(0)); }))); t270337.next();) { const Value t270338 = t270337.now(); needObject(t270338); Value f3_111819 = get(t270338, NM(116), SITE(177482)); Value l_111820 = get(t270338, NM(117), SITE(177483)); Value own9_111821 = get(t270338, NM(186), SITE(177484));
{
(void)({ const Value t270354 = (truthy(own9_111821) ? ({ const Value t270344[] = {({ const Value t270345[] = {get(self, NM(1420), SITE(177488)), ({ const Value t270346[] = {({ const Value t270347 = get(K2_111791, NM(207), SITE(177489)); ({ const Value t270348[] = {own9_111821}; invoke(t270347, NM(193), SITE(177490), t270348, uint32_t(1)); }); }), own9_111821, Value((0.2 * num(get(K2_111791, NM(66), SITE(177491)))))}; call(G.mixc3_2555, undefined, t270346, uint32_t(3)); }), Value(((old3_111806 ? 0.94 : 0.8) * thin4_111807))}; call(G.mixc3_2555, undefined, t270345, uint32_t(3)); })}; call(G.css2_2554, undefined, t270344, uint32_t(1)); }) : ({ const Value t270349[] = {({ const Value t270350[] = {get(self, NM(1420), SITE(177492)), ({ const Value t270351 = get(self, NM(1420), SITE(177493)); ({ const Value t270352[] = {Value(function(w19474, "", 2, {f3_111819}, 2))}; invoke(t270351, NM(16), SITE(177494), t270352, uint32_t(1)); }); }), Value((thin4_111807 * (truthy(({ const Value t270353 = get(element(l_111820, 0.0), NM(124), SITE(177495)); !truthy(t270353) ? t270353 : Value(!old3_111806); })) ? 0.7 : 1.0)))}; call(G.mixc3_2555, undefined, t270350, uint32_t(3)); })}; call(G.css2_2554, undefined, t270349, uint32_t(1)); })); set(c2_111792, NM(27), t270354, SITE(177496)); t270354; });
(void)({ const Value t270355 = c2_111792; invoke(t270355, NM(119), SITE(177497), nullptr, uint32_t(0)); });
for (Walk t270356(l_111820); t270356.next();) { Value q2_111824 = t270356.now();
{
if (truthy(get(q2_111824, NM(124), SITE(177498)))) {
{
if ((less(f19469(element(element(get(q2_111824, NM(124), SITE(177499)), 0.0), 0.0), box11_111793, K2_111791, s2_111795, k_111796), right2_111794, 1) || ({ Value t270357 = f19469(element(element(get(q2_111824, NM(124), SITE(177500)), 2.0), 0.0), box11_111793, K2_111791, s2_111795, k_111796); less(t270357, get(box11_111793, NM(7), SITE(177501)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_111824, NM(124), SITE(177502)), SITE(177503)), Value(4.0))) {
{
const Value t270358 = listOf(get(q2_111824, NM(124), SITE(177504))); Value e_111825 = element(t270358, 0.0); Value g_111826 = element(t270358, 1.0); Value h4_111827 = element(t270358, 2.0); Value u_111828 = element(t270358, 3.0);
(void)({ const Value t270359[] = {c2_111792, f19469(element(e_111825, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(e_111825, 1.0), at19_111799, y02_111789, y12_111790), f19469(element(g_111826, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(g_111826, 1.0), at19_111799, y02_111789, y12_111790), f19469(element(h4_111827, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(h4_111827, 1.0), at19_111799, y02_111789, y12_111790), f19469(element(u_111828, 0.0), box11_111793, K2_111791, s2_111795, k_111796), f19470(element(u_111828, 1.0), at19_111799, y02_111789, y12_111790)}; call(G.four3_5424, undefined, t270359, uint32_t(9)); });
continue;
}
}
(void)({ const Value t270360 = get(q2_111824, NM(124), SITE(177505)); ({ const Value t270361[] = {Value(function(w19475, "", 2, {c2_111792, box11_111793, K2_111791, s2_111795, k_111796, at19_111799, y02_111789, y12_111790}, 2))}; invoke(t270360, NM(21), SITE(177506), t270361, uint32_t(1)); }); });
(void)({ const Value t270362 = c2_111792; invoke(t270362, NM(277), SITE(177507), nullptr, uint32_t(0)); });
}
} else {
{ double i_111831 = 1.0;
for (; ({ double t270364 = i_111831; less(Value(t270364), lengthOf(get(q2_111824, NM(117), SITE(177508)), SITE(177509)), 0); }); (i_111831 = (i_111831 + 1.0))) {
{
Value u_111832 = ({ Value t270365 = get(q2_111824, NM(117), SITE(177510)); element(t270365, (i_111831 - 1.0)); }); Value v_111833 = ({ Value t270366 = get(q2_111824, NM(117), SITE(177511)); element(t270366, i_111831); }); Value x02_111834 = f19469(element(u_111832, 0.0), box11_111793, K2_111791, s2_111795, k_111796); Value x12_111835 = f19469(element(v_111833, 0.0), box11_111793, K2_111791, s2_111795, k_111796);
if ((less(Value(Jmin(num(x02_111834), num(x12_111835))), right2_111794, 1) || less(Value(Jmax(num(x02_111834), num(x12_111835))), get(box11_111793, NM(7), SITE(177512)), 0))) {
continue;
}
bool up6_111836 = ({ double t270369 = std::fabs(({ Value t270367 = element(v_111833, 1.0); (num(t270367) - num(element(u_111832, 1.0))); })); (t270369 > std::fabs(({ Value t270368 = element(v_111833, 0.0); (num(t270368) - num(element(u_111832, 0.0))); }))); }); double w_111837 = (up6_111836 ? (Jmax(1.0, (num(get(q2_111824, NM(4), SITE(177513))) * num(k_111796))) / 2.0) : (Jmax(1.0, ((num(get(q2_111824, NM(4), SITE(177514))) * num(k_111796)) * 0.5)) / 2.0)); Value y2_111838 = (less(element(u_111832, 1.0), Value((-6.9)), 2) ? y02_111789 : f19470(element(u_111832, 1.0), at19_111799, y02_111789, y12_111790)); Value y3_111839 = ((less(element(v_111833, 1.0), Value(3.2), 3) && !old3_111806) ? y12_111790 : f19470(element(v_111833, 1.0), at19_111799, y02_111789, y12_111790));
if (up6_111836) {
(void)({ const Value t270370[] = {c2_111792, Value((num(x02_111834) - w_111837)), y2_111838, add(x02_111834, Value(w_111837)), y2_111838, add(x12_111835, Value(w_111837)), y3_111839, Value((num(x12_111835) - w_111837)), y3_111839}; call(G.four3_5424, undefined, t270370, uint32_t(9)); });
} else {
(void)({ const Value t270371[] = {c2_111792, x02_111834, Value((num(y2_111838) - w_111837)), x12_111835, Value((num(y3_111839) - w_111837)), x12_111835, add(y3_111839, Value(w_111837)), x02_111834, add(y2_111838, Value(w_111837))}; call(G.four3_5424, undefined, t270371, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t270372 = c2_111792; invoke(t270372, NM(204), SITE(177515), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_111797, NM(565), SITE(177516)))) {
{
Value y_111840 = f19470(Value(3.25), at19_111799, y02_111789, y12_111790); double t_111841 = Jmax(2.0, (0.09 * num(k_111796))); Value q2_111842 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t270376 = ({ const Value t270373[] = {({ const Value t270374 = get(K2_111791, NM(207), SITE(177517)); ({ const Value t270375[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t270374, NM(193), SITE(177518), t270375, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270373, uint32_t(1)); }); set(c2_111792, NM(27), t270376, SITE(177519)); t270376; });
(void)({ const Value t270377 = c2_111792; ({ const Value t270378[] = {get(box11_111793, NM(7), SITE(177520)), y_111840, get(box11_111793, NM(4), SITE(177521)), Value((num(y12_111790) - num(y_111840)))}; invoke(t270377, NM(46), SITE(177522), t270378, uint32_t(4)); }); });
(void)({ const Value t270383 = ({ const Value t270379[] = {({ const Value t270380[] = {({ const Value t270381 = get(K2_111791, NM(207), SITE(177523)); ({ const Value t270382[] = {q2_111842}; invoke(t270381, NM(193), SITE(177524), t270382, uint32_t(1)); }); }), q2_111842, Value((0.2 * num(get(K2_111791, NM(66), SITE(177525)))))}; call(G.mixc3_2555, undefined, t270380, uint32_t(3)); })}; call(G.css2_2554, undefined, t270379, uint32_t(1)); }); set(c2_111792, NM(27), t270383, SITE(177526)); t270383; });
(void)({ const Value t270384 = c2_111792; ({ const Value t270385[] = {get(box11_111793, NM(7), SITE(177527)), y_111840, get(box11_111793, NM(4), SITE(177528)), Value(t_111841)}; invoke(t270384, NM(46), SITE(177529), t270385, uint32_t(4)); }); });
(void)({ const Value t270390 = ({ const Value t270386[] = {({ const Value t270387 = get(K2_111791, NM(207), SITE(177530)); ({ const Value t270388[] = {({ const Value t270389[] = {q2_111842, Value(0.55)}; call(G.dim14_5422, undefined, t270389, uint32_t(2)); })}; invoke(t270387, NM(193), SITE(177531), t270388, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270386, uint32_t(1)); }); set(c2_111792, NM(27), t270390, SITE(177532)); t270390; });
(void)({ const Value t270391 = c2_111792; ({ const Value t270392[] = {get(box11_111793, NM(7), SITE(177533)), add(y_111840, Value(t_111841)), get(box11_111793, NM(4), SITE(177534)), Value((t_111841 * 0.7))}; invoke(t270391, NM(46), SITE(177535), t270392, uint32_t(4)); }); });
}
}
return undefined;
}
// yard 165048
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t270970 = get(self, NM(664), SITE(178079)); !truthy(t270970) ? t270970 : ({ const Value t270969[] = {get(self, NM(550), SITE(178080)), get(self, NM(442), SITE(178081))}; call(G.inYard_2004, undefined, t270969, uint32_t(2)); }); });
}
// function 166683
Value w19673(const Call& c) { (void)c;     Value a2_112765 = c[0]; Value b_112766 = c[1]; 
return Value(({ Value t273235 = get(a2_112765, NM(103), SITE(180257)); (num(t273235) - num(get(b_112766, NM(103), SITE(180258)))); }));
}
// fresh 166698
Value w19675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273249 = Value(object()); set(self, NM(400), t273249, SITE(180268)); t273249; });
(void)({ const double t273250 = 0.0; set(self, NM(2591), Value(t273250), SITE(180269)); t273250; });
(void)({ const double t273251 = 1200.0; set(self, NM(1911), Value(t273251), SITE(180270)); t273251; });
(void)({ const Value t273252 = null; set(self, NM(500), t273252, SITE(180271)); t273252; });
(void)({ const Value t273253 = self; ({ const Value t273254[] = {Value(true)}; invoke(t273253, NM(35), SITE(180272), t273254, uint32_t(1)); }); });
return undefined;
}
// function 166828
Value w19686(const Call& c) { (void)c;   const Value w_112790 = c.fn->held_()[0];  Value d_112791 = c[0]; 
return ({ const Value t273444 = w_112790; ({ const Value t273445[] = {d_112791}; invoke(t273444, NM(1331), SITE(180558), t273445, uint32_t(1)); }); });
}
// low 167443
Value w19744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112995 = c[0]; Value w_112996 = c[1]; Value y_112997 = c[2]; Value H7_112998 = c[3]; 
Value B14_112999 = get(get(global(NM(5), SITE(181712)), NM(6), SITE(181713)), NM(18), SITE(181714)); Value on14_113000 = ({ const Value t274368 = ({ const Value t274367 = get(f3_112995, NM(62), SITE(181715)); !truthy(t274367) ? t274367 : Value(equal(get(get(self, NM(76), SITE(181716)), NM(682), SITE(181717)), Value(1.0))); }); !truthy(t274368) ? t274368 : Value(less(get(G.HUD_71, NM(551), SITE(181718)), Value(2.0), 0)); }); double end2_113001 = (truthy(get(f3_112995, NM(137), SITE(181721))) ? (num(get(f3_112995, NM(58), SITE(181719))) - 12.0) : (num(get(f3_112995, NM(117), SITE(181720))) - 22.0)); Value cab3_113002 = ({ const Value t274369 = B14_112999; ({ const Value t274370[] = {TX(5117)}; invoke(t274369, NM(2082), SITE(181722), t274370, uint32_t(1)); }); }); double h4_113003 = (truthy(get(self, NM(1849), SITE(181723))) ? 44.0 : 40.0); double top3_113004 = ((num(y_112997) - (truthy(get(self, NM(2529), SITE(181731))) ? (truthy(({ const Value t274371 = self; ({ const Value t274372[] = {f3_112995}; invoke(t274371, NM(432), SITE(181725), t274372, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181724))) ? 76.0 : 118.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 76.0 : 48.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t274373 = self; ({ const Value t274374[] = {f3_112995}; invoke(t274373, NM(432), SITE(181726), t274374, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t274376 = self; ({ const Value t274377[] = {f3_112995}; invoke(t274376, NM(432), SITE(181730), t274377, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181727))) ? 64.0 : 98.0) : (truthy(({ const Value t274375 = get(f3_112995, NM(137), SITE(181729)); !truthy(t274375) ? t274375 : Value(!truthy(cab3_113002)); })) ? 33.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181728))) && !truthy(cab3_113002)) ? 31.0 : 15.0)))))) - h4_113003);
if (!truthy(get(f3_112995, NM(62), SITE(181732)))) {
{
(void)f2(null, undefined);
return null;
}
}
Value own9_113005 = ({ const Value t274383 = cab3_113002; !truthy(t274383) ? t274383 : Value(!!truthy(({ Value t274379; t274379 = ({ const Value t274380 = get(self, NM(1595), SITE(181733)); if (t274380.none()) goto L274378; ({ const Value t274381[] = {get(f3_112995, NM(117), SITE(181734)), Value((num(y_112997) - 14.0)), Value((num(({ Value t274382 = get(f3_112995, NM(117), SITE(181735)); add(t274382, Value(G.BIG_65)); })) - 4.0)), add(y_112997, Value(18.0))}; invoke(t274380, NM(176), SITE(181736), t274381, uint32_t(4)); }); }); L274378: t274379; }))); }); double over25_113006 = (num(y_112997) - (truthy(get(self, NM(4232), SITE(181745))) ? Jmax(52.0, (truthy(({ const Value t274384 = self; ({ const Value t274385[] = {f3_112995}; invoke(t274384, NM(432), SITE(181737), t274385, uint32_t(1)); }); })) ? 96.0 : 0.0)) : (truthy(get(self, NM(2529), SITE(181744))) ? (truthy(({ const Value t274386 = self; ({ const Value t274387[] = {f3_112995}; invoke(t274386, NM(432), SITE(181739), t274387, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181738))) ? 74.0 : 116.0) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 74.0 : 54.0)) : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 16.0 : (truthy(({ const Value t274389 = self; ({ const Value t274390[] = {f3_112995}; invoke(t274389, NM(432), SITE(181743), t274390, uint32_t(1)); }); })) ? (truthy(get(G.HUD_71, NM(551), SITE(181740))) ? 62.0 : 96.0) : (truthy(({ const Value t274388 = get(f3_112995, NM(137), SITE(181742)); !truthy(t274388) ? t274388 : Value(!truthy(cab3_113002)); })) ? 31.0 : ((!truthy(get(G.HUD_71, NM(551), SITE(181741))) && !truthy(cab3_113002)) ? 29.0 : (truthy(own9_113005) ? 54.0 : 18.0))))))));
double e_113007 = (num(w_112996) - num(get(f3_112995, NM(61), SITE(181746)))); Value l_113008 = (truthy(cab3_113002) ? ({ const Value t274394 = ({ Value t274392; t274392 = ({ const Value t274393 = get(f3_112995, NM(4233), SITE(181747)); if (t274393.none()) goto L274391; get(t274393, NM(12), SITE(181748)); }); L274391: t274392; }); !t274394.none() ? t274394 : get(f3_112995, NM(117), SITE(181749)); }) : get(f3_112995, NM(117), SITE(181750)));
const Value t274398 = listOf((truthy(({ const Value t274397 = cab3_113002; !truthy(t274397) ? t274397 : get(self, NM(1595), SITE(181753)); })) ? ({ const Value t274395 = get(self, NM(1595), SITE(181751)); ({ const Value t274396[] = {made(SHAPE(618), {w_112996, H7_112998})}; invoke(t274395, NM(2358), SITE(181752), t274396, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_113009 = element(t274398, 0.0); Value b_113010 = element(t274398, 1.0); double left_113011 = (Jmin((num(a2_113009) - 12.0), end2_113001) - num(l_113008)); double right2_113012 = (e_113007 - ({ Value t274399 = (truthy(get(f3_112995, NM(137), SITE(181755))) ? get(f3_112995, NM(117), SITE(181754)) : Value((num(w_112996) * 0.66))); Jmax(num(t274399), num(add(b_113010, Value(12.0)))); })); bool R6_113013 = ((left_113011 < 76.0) || ((left_113011 < 130.0) && (right2_113012 > (left_113011 * 1.25))));
Value small11_113014 = ({ const Value t274402 = get(f3_112995, NM(137), SITE(181756)); !truthy(t274402) ? t274402 : ({ const Value t274400 = self; ({ const Value t274401[] = {f3_112995}; invoke(t274400, NM(432), SITE(181757), t274401, uint32_t(1)); }); }); }); Value side8_113015 = (truthy(small11_113014) ? Value((num(w_112996) * 0.715)) : (truthy(get(f3_112995, NM(137), SITE(181759))) ? get(f3_112995, NM(117), SITE(181758)) : Value((num(w_112996) * 0.66)))); Value from4_113016 = side8_113015; Value x_113017 = (truthy(cab3_113002) ? (R6_113013 ? Value(Jmax(num(side8_113015), num(add(b_113010, Value(12.0))))) : l_113008) : from4_113016); double W9_113018 = ((truthy(({ const Value t274403 = cab3_113002; !truthy(t274403) ? t274403 : Value(!R6_113013); })) ? Jmin((num(a2_113009) - 12.0), end2_113001) : e_113007) - num(x_113017));
(void)({ const Value t274419 = (less(get(G.HUD_71, NM(551), SITE(181770)), Value(2.0), 1) ? (truthy(get(f3_112995, NM(137), SITE(181764))) ? ({ const Value t274404 = self; ({ const Value t274405[] = {get(f3_112995, NM(117), SITE(181760)), Value(e_113007), Value((num(H7_112998) - 12.0)), get(f3_112995, NM(58), SITE(181761))}; invoke(t274404, NM(49), SITE(181762), t274405, uint32_t(4)); }); }) : made(SHAPE(2512), {Value((num(w_112996) * 0.25)), Value((num(w_112996) * 0.5)), Value((num(H7_112998) - num(get(f3_112995, NM(1173), SITE(181763)))))})) : ({ const Value t274406 = self; ({ const Value t274407[] = {(truthy(small11_113014) ? side8_113015 : (truthy(({ const Value t274410 = ({ const Value t274408 = self; ({ const Value t274409[] = {f3_112995}; invoke(t274408, NM(432), SITE(181766), t274409, uint32_t(1)); }); }); !truthy(t274410) ? t274410 : Value(less(w_112996, Value(900.0), 0)); })) ? Value((num(w_112996) * (less(w_112996, Value(700.0), 0) ? 0.5 : 0.605))) : get(f3_112995, NM(117), SITE(181765)))), Value((truthy(({ const bool t274414 = (less(w_112996, Value(700.0), 0) && !truthy(small11_113014)); !t274414 ? Value(t274414) : ({ const Value t274413 = cab3_113002; truthy(t274413) ? t274413 : ({ const Value t274411 = self; ({ const Value t274412[] = {f3_112995}; invoke(t274411, NM(432), SITE(181767), t274412, uint32_t(1)); }); }); }); })) ? (e_113007 - 42.0) : e_113007)), Value((truthy(({ const bool t274418 = (less(w_112996, Value(700.0), 0) && !truthy(small11_113014)); !t274418 ? Value(t274418) : ({ const Value t274416 = self; ({ const Value t274417[] = {f3_112995}; invoke(t274416, NM(432), SITE(181768), t274417, uint32_t(1)); }); }); })) ? Jmin((top3_113004 - 2.0), (num(y_112997) - 144.0)) : (truthy(({ const Value t274415 = on14_113000; !truthy(t274415) ? t274415 : Value((!truthy(cab3_113002) || R6_113013)); })) ? (top3_113004 - 2.0) : over25_113006)))}; invoke(t274406, NM(2949), SITE(181769), t274407, uint32_t(3)); }); })); set(self, NM(1044), t274419, SITE(181771)); t274419; });
if (truthy(({ const Value t274426 = ({ const Value t274424 = ({ const bool t274421 = less(get(G.HUD_71, NM(551), SITE(181772)), Value(3.0), 0); !t274421 ? Value(t274421) : ({ const Value t274420 = on14_113000; truthy(t274420) ? t274420 : Value(!truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))); }); }); !truthy(t274424) ? t274424 : ({ const Value t274422 = self; ({ const Value t274423[] = {f3_112995}; invoke(t274422, NM(432), SITE(181773), t274423, uint32_t(1)); }); }); }); !truthy(t274426) ? t274426 : ({ const Value t274425 = get(self, NM(1595), SITE(181774)); truthy(t274425) ? t274425 : get(self, NM(2529), SITE(181775)); }); }))) {
{
double r4_113019 = ((e_113007 - (truthy(get(self, NM(2529), SITE(181777))) ? 166.0 : (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? ({ double t274427 = (num(w_112996) * 0.35); (t274427 - num(get(f3_112995, NM(61), SITE(181776)))); }) : 134.0))) - 14.0); double W22_113020 = (r4_113019 - num(get(f3_112995, NM(117), SITE(181778)))); double y2_113021 = (((num(H7_112998) - num(get(f3_112995, NM(1173), SITE(181779)))) - h4_113003) + 3.0);
if ((W22_113020 >= 150.0)) {
{
double x2_113022 = (truthy(({ const Value t274429 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t274429) ? t274429 : Value(!truthy(get(f3_112995, NM(4233), SITE(181784)))); })) ? (num(get(f3_112995, NM(117), SITE(181780))) - 26.0) : ({ double t274428 = (num(get(f3_112995, NM(117), SITE(181781))) - 26.0); Jmax(t274428, num(add(get(get(f3_112995, NM(4233), SITE(181782)), NM(595), SITE(181783)), Value(3.0)))); })); double e2_113023 = (truthy(({ const Value t274430 = call(G.few_83, undefined, nullptr, uint32_t(0)); !truthy(t274430) ? t274430 : Value(!truthy(get(self, NM(2529), SITE(181785)))); })) ? e_113007 : (r4_113019 + (truthy(call(G.few_83, undefined, nullptr, uint32_t(0))) ? 0.0 : 6.0)));
(void)({ const Value t274431 = made(SHAPE(2511), {Value(x2_113022), Value((e2_113023 - x2_113022)), Value((truthy(on14_113000) ? (y2_113021 - 2.0) : ((num(H7_112998) - num(get(f3_112995, NM(1173), SITE(181786)))) - 2.0))), Value((e2_113023 - x2_113022))}); set(self, NM(1044), t274431, SITE(181787)); t274431; });
(void)({ Value t274432 = get(self, NM(1044), SITE(181788)); f2(t274432, get(get(self, NM(103), SITE(181789)), NM(605), SITE(181790))); });
return (truthy(on14_113000) ? made(SHAPE(2233), {get(f3_112995, NM(117), SITE(181791)), Value(y2_113021), Value(W22_113020), Value(h4_113003)}) : null);
}
}
}
}
(void)({ Value t274433 = get(self, NM(1044), SITE(181792)); f2(t274433, get(get(self, NM(103), SITE(181793)), NM(605), SITE(181794))); });
return (truthy(on14_113000) ? made(SHAPE(2233), {x_113017, Value((truthy(({ const Value t274437 = cab3_113002; !truthy(t274437) ? t274437 : Value(!R6_113013); })) ? (truthy(({ const Value t274436 = get(G.HUD_71, NM(551), SITE(181800)); truthy(t274436) ? t274436 : Value(!truthy(get(f3_112995, NM(4233), SITE(181801)))); })) ? ({ double t274434 = (((num(H7_112998) - num(get(f3_112995, NM(1173), SITE(181795)))) - h4_113003) + 3.0); (t274434 - (truthy(get(f3_112995, NM(260), SITE(181796))) ? 42.0 : 0.0)); }) : ((({ Value t274435 = get(get(f3_112995, NM(4233), SITE(181797)), NM(2081), SITE(181798)); (num(t274435) - (truthy(get(f3_112995, NM(137), SITE(181799))) ? 80.0 : 114.0)); }) - h4_113003) + 4.0)) : top3_113004)), Value(W9_113018), Value(h4_113003)}) : null);
}
// function 167520
Value w19751(const Call& c) { Globals& G = *now_; (void)c;   const Value R_2_113072 = c.fn->held_()[0];  Value k_113078 = c[0]; 
return ({ const Value t274623[] = {k_113078, get(R_2_113072, NM(2019), SITE(182025)), get(get(R_2_113072, NM(273), SITE(182026)), NM(186), SITE(182027)), Value(0.86)}; call(G.carries2_5231, undefined, t274623, uint32_t(4)); });
}
// then 171147
Value w20057(const Call& c) { (void)c;     Value x_114351 = c[0]; Value k_114352 = c[1]; 
return (equal(k_114352, TX(13892)) ? listed({listed({TX(2651), TX(14997), TX(14045)}), listed({TX(2651), TX(14998), TX(14045)}), listed({TX(2), TX(14999)})}) : listed({listed({TX(2), TX(15000)}), listed({TX(2651), TX(15001), TX(15002)}), listed({TX(2651), TX(15003), TX(15004)})}));
}
// none 171169
Value w20065(const Call& c) { (void)c;      
return TX(15035);
}
// tease 171376
Value w20127(const Call& c) { (void)c;      
return TX(15294);
}
// lines 171445
Value w20150(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15383)}), listed({TX(2649), TX(15384), TX(15385)}), listed({TX(2), TX(15386)}), listed({TX(2649), TX(15387), TX(6779)}), listed({TX(2649), TX(15388), TX(6779)}), listed({TX(2649), TX(15389), TX(15390)})});
}
// log 171679
Value w20218(const Call& c) { (void)c;      
return TX(15638);
}
// only 171734
Value w20228(const Call& c) { (void)c;     Value x_114510 = c[0]; 
return Value(!truthy(({ const Value t278556 = listed({TX(3238), TX(3237), TX(2593)}); ({ const Value t278557[] = {get(get(x_114510, NM(116), SITE(186171)), NM(142), SITE(186172))}; invoke(t278556, NM(443), SITE(186173), t278557, uint32_t(1)); }); })));
}
// act 171771
Value w20241(const Call& c) { Globals& G = *now_; (void)c;     Value x_114524 = c[0]; Value k_114525 = c[1]; Value D11_114526 = c[2]; 
if (!truthy(get(get(get(x_114524, NM(103), SITE(186191)), NM(2197), SITE(186192)), NM(101), SITE(186193)))) {
(void)({ const Value t278569 = TX(3239); set(get(get(x_114524, NM(103), SITE(186194)), NM(2197), SITE(186195)), NM(101), t278569, SITE(186196)); t278569; });
}
if (equal(k_114525, TX(15728))) {
{
(void)({ const double t278570 = 0.0; set(get(x_114524, NM(116), SITE(186197)), NM(1898), Value(t278570), SITE(186198)); t278570; });
(void)({ const Value t278571 = D11_114526; ({ const Value t278572[] = {get(x_114524, NM(103), SITE(186199)), TX(14975)}; invoke(t278571, NM(2252), SITE(186200), t278572, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t278573[] = {x_114524}; call(G.moved_5666, undefined, t278573, uint32_t(1)); }))) {
(void)({ const Value t278574 = D11_114526; ({ const Value t278575[] = {get(x_114524, NM(103), SITE(186201))}; invoke(t278574, NM(2729), SITE(186202), t278575, uint32_t(1)); }); });
}
return undefined;
}
// function 171933
Value w20288(const Call& c) { Globals& G = *now_; (void)c;     Value x_114567 = c[0]; 
return ({ const Value t278598[] = {x_114567}; call(G.told2_5664, undefined, t278598, uint32_t(1)); });
}
// function 171941
Value w20294(const Call& c) { (void)c;     Value x_114573 = c[0]; 
return Value((equal(get(get(get(x_114573, NM(103), SITE(186294)), NM(2197), SITE(186295)), NM(101), SITE(186296)), TX(3237)) || equal(get(get(get(x_114573, NM(103), SITE(186297)), NM(2197), SITE(186298)), NM(101), SITE(186299)), TX(2593))));
}
// advert 172964
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114856 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t279042[] = {car3_114856}; call(G.told3_5844, undefined, t279042, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t279043[] = {car3_114856}; call(G.told3_5844, undefined, t279043, uint32_t(1)); })))))});
}
// spell3 172969
Value w20460(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114864 = c[0]; Value car3_114865 = c[1]; Value x_114866 = c[2]; Value t279056 = c[3]; if (t279056.undef()) t279056 = Value(true); Value sum5_114867 = t279056; 
Value w_114868 = ({ const Value t279057[] = {get(x_114866, NM(116), SITE(186628)), get(car3_114865, NM(495), SITE(186629))}; call(G.faultOf_5750, undefined, t279057, uint32_t(2)); });
if (!truthy(get(x_114866, NM(817), SITE(186630)))) {
return (truthy(get(x_114866, NM(2116), SITE(186633))) ? get(w_114868, NM(186), SITE(186631)) : get(w_114868, NM(2309), SITE(186632)));
}
Value p_114869 = ({ const Value t279066 = sum5_114867; !truthy(t279066) ? t279066 : ({ const Value t279058 = global(NM(14), SITE(186634)); ({ Arr* t279059 = array(1); spread(t279059, ({ const Value t279064 = ({ const Value t279062 = ({ const Value t279060 = listed({TX(3159), TX(3160)}); ({ const Value t279061[] = {Value(function(w20461, "", 1, {s2_114864, car3_114865, x_114866}, 2))}; invoke(t279060, NM(16), SITE(186635), t279061, uint32_t(1)); }); }); ({ const Value t279063[] = {Value(function(w20462, "", 1, {}, 2))}; invoke(t279062, NM(70), SITE(186636), t279063, uint32_t(1)); }); }); ({ const Value t279065[] = {Value(function(w20463, "", 1, {}, 2))}; invoke(t279064, NM(16), SITE(186637), t279065, uint32_t(1)); }); })); const Value t279059r = invoke(t279058, NM(134), SITE(186638), t279059->a, uint32_t(t279059->n)); keep(t279059); t279059r; }); }); });
return add(({ Value t279068 = get(w_114868, NM(91), SITE(186639)); add(t279068, (truthy(p_114869) ? glue({TX(2975), ({ const Value t279067[] = {p_114869}; call(G.money_5707, undefined, t279067, uint32_t(1)); })}) : TX(2))); }), TX(2883));
}
// function 173564
Value w20606(const Call& c) { (void)c;   const Value id_115025 = c.fn->held_()[0];  Value x_115031 = c[0]; 
return Value(({ Value t279399 = get(x_115031, NM(80), SITE(186901)); equal(t279399, Value(num(id_115025))); }));
}
// no 174226
Value w20675(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115252 = c[0]; Value k_115253 = c[1]; 
(void)({ const Value t280400[] = {s2_115252}; call(G.free2_5895, undefined, t280400, uint32_t(1)); });
Value g_115254 = ({ Value t280401 = get(s2_115252, NM(2151), SITE(187636)); element(t280401, num(k_115253)); });
(void)({ const Value t280402[] = {g_115254, TX(16178)}; call(G.need2_5894, undefined, t280402, uint32_t(2)); });
(void)({ const Value t280403 = get(s2_115252, NM(2151), SITE(187637)); ({ const Value t280404[] = {Value(num(k_115253)), Value(1.0)}; invoke(t280403, NM(526), SITE(187638), t280404, uint32_t(2)); }); });
if (less(get(({ Value t280405 = get(s2_115252, NM(2166), SITE(187639)); element(t280405, get(g_115254, NM(1913), SITE(187640))); }), NM(2282), SITE(187641)), Value(2.0), 1)) {
(void)({ const Value t280406 = ({ Value t280410 = get(s2_115252, NM(2166), SITE(187642)); element(t280410, get(g_115254, NM(1913), SITE(187643))); }); const Value t280408 = get(t280406, NM(2282), SITE(187644)); const Value t280409 = add(t280408, Value(1.0)); set(t280406, NM(2282), t280409, SITE(187645)); t280409; });
}
return undefined;
}
// ch 175470
Value w20767(const Call& c) { (void)c;     Value label2_115441 = c[0]; Value d_115442 = c[1]; Value t280807 = c[2]; if (t280807.undef()) t280807 = Value(object()); Value x_115443 = t280807; 
return ({ Obj* t280808 = object(7); t280808->put(NM(2169), label2_115441); t280808->put(NM(1131), d_115442); t280808->put(NM(742), TX(2)); t280808->put(NM(743), Value(0.0)); t280808->put(NM(2173), Value(0.0)); t280808->put(NM(442), TX(2)); copyInto(t280808, x_115443); Value{t280808}; });
}
// function 175505
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115460 = c.fn->held_()[0]; const Value refs_115464 = c.fn->held_()[1];  Value x_115478 = c[0]; 
return ({ const Value t280969[] = {get(get(x_115478, NM(806), SITE(188215)), NM(91), SITE(188216)), listed({TX(3932), get(x_115478, NM(152), SITE(188217))}), made(SHAPE(2844), {({ const Value t280971 = glue({get(get(x_115478, NM(806), SITE(188218)), NM(39), SITE(188219)), TX(67), ({ const Value t280970[] = {get(x_115478, NM(806), SITE(188220)), s2_115460}; call(G.paid_5969, undefined, t280970, uint32_t(2)); })}); invoke(t280971, NM(328), SITE(188221), nullptr, uint32_t(0)); }), Value(Jmod(num(({ const Value t280972 = global(NM(14), SITE(188222)); ({ Arr* t280973 = array(1); spread(t280973, ({ Arr* t280974 = array(2); spread(t280974, ({ const Value t280979 = ({ const Value t280977 = ({ const Value t280975 = refs_115464; ({ const Value t280976[] = {Value(function(w20784, "", 1, {s2_115460, x_115478}, 2))}; invoke(t280975, NM(16), SITE(188223), t280976, uint32_t(1)); }); }); ({ const Value t280978[] = {Value(function(w20785, "", 1, {}, 2))}; invoke(t280977, NM(70), SITE(188224), t280978, uint32_t(1)); }); }); ({ const Value t280980[] = {Value(function(w20786, "", 1, {}, 2))}; invoke(t280979, NM(16), SITE(188225), t280980, uint32_t(1)); }); })); t280974->push(Value((truthy(get(get(x_115478, NM(806), SITE(188226)), NM(1119), SITE(188227))) ? 0.0 : 1000000000.0))); Value{t280974}; })); const Value t280973r = invoke(t280972, NM(134), SITE(188228), t280973->a, uint32_t(t280973->n)); keep(t280973); t280973r; }); })), 1000000000.0))})}; call(G.go_5965, undefined, t280969, uint32_t(3)); });
}
// function 175561
Value w20801(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115518 = c.fn->held_()[0];  Value q2_115529 = c[0]; 
return Value(Jpow((num(q2_115529) - ({ Value t281309 = ({ const Value t281308[] = {l_115518}; call(G.sum3_5706, undefined, t281308, uint32_t(1)); }); (num(t281309) / num(lengthOf(l_115518, SITE(188588)))); })), 2.0));
}
// slip 175587
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115565 = c[0]; 
Value p_115566 = get(s2_115565, NM(2207), SITE(188681));
if (truthy(get(p_115566, NM(695), SITE(188682)))) {
return made(SHAPE(2869), {TX(3024), get(p_115566, NM(91), SITE(188683)), ({ const Value t281437 = ({ const Value t281435 = ({ Arr* t281431 = array(2); t281431->push(({ Value t281433; t281433 = ({ const Value t281434 = get(p_115566, NM(2314), SITE(188684)); if (t281434.none()) goto L281432; get(t281434, NM(174), SITE(188685)); }); L281432: t281433; })); spread(t281431, get(p_115566, NM(210), SITE(188686))); Value{t281431}; }); ({ const Value t281436[] = {global(NM(332), SITE(188687))}; invoke(t281435, NM(70), SITE(188688), t281436, uint32_t(1)); }); }); ({ const Value t281438[] = {TX(67)}; invoke(t281437, NM(17), SITE(188689), t281438, uint32_t(1)); }); }), (looseEqual(get(p_115566, NM(2186), SITE(188692)), null) ? null : made(SHAPE(2870), {get(p_115566, NM(2186), SITE(188690)), get(p_115566, NM(2313), SITE(188691))})), ({ Arr* t281439 = array(4); t281439->push(listed({TX(16479), ({ const Value t281440[] = {get(p_115566, NM(57), SITE(188693))}; call(G.kms_5962, undefined, t281440, uint32_t(1)); })})); spread(t281439, (truthy(get(p_115566, NM(267), SITE(188698))) ? listed({listed({TX(16480), ({ const Value t281441[] = {get(p_115566, NM(267), SITE(188694))}; call(G.kms_5962, undefined, t281441, uint32_t(1)); })})}) : (({ Value t281443 = get(p_115566, NM(474), SITE(188696)); less(t281443, add(get(p_115566, NM(57), SITE(188697)), Value(0.5)), 1); }) ? listed({listed({TX(16481), ({ const Value t281442[] = {get(p_115566, NM(474), SITE(188695))}; call(G.kms_5962, undefined, t281442, uint32_t(1)); })})}) : Value(array())))); spread(t281439, ({ const Value t281445 = ({ const Value t281444 = get(p_115566, NM(2239), SITE(188699)); truthy(t281444) ? t281444 : Value(array()); }); ({ const Value t281446[] = {Value(function(w20822, "", 1, {}, 2))}; invoke(t281445, NM(16), SITE(188700), t281446, uint32_t(1)); }); })); spread(t281439, (truthy(({ const Value t281449 = get(p_115566, NM(2149), SITE(188704)); !truthy(t281449) ? t281449 : Value(!looseEqual(get(p_115566, NM(2186), SITE(188705)), null)); })) ? listed({listed({TX(16475), ({ const Value t281447[] = {get(p_115566, NM(2149), SITE(188701))}; call(G.kms_5962, undefined, t281447, uint32_t(1)); })}), listed({TX(16482), (truthy(get(p_115566, NM(441), SITE(188703))) ? add(TX(5095), ({ const Value t281448[] = {get(p_115566, NM(441), SITE(188702))}; call(G.money_5707, undefined, t281448, uint32_t(1)); })) : TX(16483))})}) : Value(array()))); Value{t281439}; }), get(p_115566, NM(1331), SITE(188706)), ({ const Value t281450 = G.ROADDO_5848; ({ const Value t281451[] = {Value(function(w20823, "", 1, {p_115566}, 2))}; invoke(t281450, NM(16), SITE(188707), t281451, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(2), TX(2), listed({({ const Value t281452[] = {(truthy(get(p_115566, NM(2211), SITE(188708))) ? TX(16484) : TX(3341)), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5964, undefined, t281452, uint32_t(3)); })})})})});
}
return made(SHAPE(2871), {TX(3024), (truthy(get(p_115566, NM(2251), SITE(188710))) ? TX(16485) : get(p_115566, NM(91), SITE(188709))), ({ const Value t281456 = ({ const Value t281454 = ({ Arr* t281453 = array(2); t281453->push(get(p_115566, NM(2361), SITE(188711))); spread(t281453, get(p_115566, NM(1883), SITE(188712))); Value{t281453}; }); ({ const Value t281455[] = {global(NM(332), SITE(188713))}; invoke(t281454, NM(70), SITE(188714), t281455, uint32_t(1)); }); }); ({ const Value t281457[] = {TX(67)}; invoke(t281456, NM(17), SITE(188715), t281457, uint32_t(1)); }); }), ({ Arr* t281458 = array(2); spread(t281458, ({ const Value t281460 = ({ const Value t281459 = get(p_115566, NM(2239), SITE(188716)); truthy(t281459) ? t281459 : Value(array()); }); ({ const Value t281461[] = {Value(function(w20824, "", 1, {}, 2))}; invoke(t281460, NM(16), SITE(188717), t281461, uint32_t(1)); }); })); spread(t281458, (less(({ Value t281467; t281467 = ({ const Value t281468 = get(p_115566, NM(2239), SITE(188720)); if (t281468.none()) goto L281466; lengthOf(t281468, SITE(188721)); }); L281466: t281467; }), Value(1.0), 1) ? listed({listed({TX(16486), ({ const Value t281462[] = {({ const Value t281463[] = {({ const Value t281464 = get(p_115566, NM(2239), SITE(188718)); ({ const Value t281465[] = {Value(function(w20825, "", 1, {}, 2))}; invoke(t281464, NM(16), SITE(188719), t281465, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t281463, uint32_t(1)); })}; call(G.plus_5786, undefined, t281462, uint32_t(1)); })})}) : Value(array()))); Value{t281458}; }), get(p_115566, NM(2089), SITE(188722)), listed({made(SHAPE(848), {TX(2), ({ const Value t281474 = ({ Value t281470; t281470 = ({ const Value t281473 = ({ const Value t281471 = get(s2_115565, NM(2278), SITE(188723)); ({ const Value t281472[] = {Value((-1.0))}; invoke(t281471, NM(81), SITE(188724), t281472, uint32_t(1)); }); }); if (t281473.none()) goto L281469; get(t281473, NM(174), SITE(188725)); }); L281469: t281470; }); truthy(t281474) ? t281474 : TX(2); }), listed({({ const Value t281475[] = {TX(3341), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5964, undefined, t281475, uint32_t(3)); })})})})});
}
// off3 176099
Value f20994(Value e_115945, Value d_115946) { 
return (looseEqual(e_115945, null) ? TX(2920) : glue({(less(e_115945, d_115946, 0) ? TX(5095) : TX(2973)), ({ const Value t282828 = Value(std::fabs((num(e_115945) - num(d_115946)))); ({ const Value t282829[] = {Value(3.0)}; invoke(t282828, NM(437), SITE(190294), t282829, uint32_t(1)); }); })}));
}
// lifting 176799
Value w21062(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_6021;
}
// function 177271
Value w21116(const Call& c) { (void)c;     Value p3_116237 = c[0]; 
(void)({ const Value t283574 = p3_116237; ({ const Value t283575[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16805)}; invoke(t283574, NM(61), SITE(191071), t283575, uint32_t(5)); }); });
(void)({ const Value t283576 = p3_116237; ({ const Value t283577[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2926), {TX(4284), TX(308), Value(0.0)})}; invoke(t283576, NM(1137), SITE(191072), t283577, uint32_t(5)); }); });
(void)({ const Value t283578 = p3_116237; ({ const Value t283579[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4218), Value(0.006)}; invoke(t283578, NM(117), SITE(191073), t283579, uint32_t(3)); }); });
(void)({ const Value t283580 = p3_116237; ({ const Value t283581[] = {TX(16806), Value(0.33), Value(0.23), Value(0.05), TX(4218)}; invoke(t283580, NM(174), SITE(191074), t283581, uint32_t(5)); }); });
(void)({ const Value t283582 = p3_116237; ({ const Value t283583[] = {Value(0.02), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283582, NM(171), SITE(191075), t283583, uint32_t(5)); }); });
(void)({ const Value t283584 = p3_116237; ({ const Value t283585[] = {Value(0.4), Value(0.28), Value(0.008), TX(4218), Value(0.0)}; invoke(t283584, NM(171), SITE(191076), t283585, uint32_t(5)); }); });
return undefined;
}
// backs2 177308
Value w21119(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116243 = c[0]; Value b_116244 = c[1]; 
Value l_116245 = Value(array());
{ Value q2_116246 = a2_116243;
for (; less(add(q2_116246, Value(0.3)), b_116244, 2); (void)(q2_116246 = ({ Value t283588 = q2_116246; add(t283588, Value(G.TICK2_6027)); }))) {
(void)({ const Value t283590 = l_116245; ({ const Value t283591[] = {q2_116246}; invoke(t283590, NM(2), SITE(191077), t283591, uint32_t(1)); }); });
} }
return l_116245;
}
// function 177738
Value w21202(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116374 = c.fn->held_()[0]; const Value f3_116376 = c.fn->held_()[1]; const Value d_116377 = c.fn->held_()[2]; const Value s2_116375 = c.fn->held_()[3]; const double ear_116379 = num(c.fn->held_()[4]);  Value p2_116383 = c[0]; 
return ({ const Value t283937[] = {p2_116383, t_116374, f3_116376, d_116377, get(s2_116375, NM(145), SITE(191281)), Value(ear_116379)}; call(G.face6_6083, undefined, t283937, uint32_t(6)); });
}
// cups 177980
Value w21204(const Call& c) { (void)c;     Value p_116391 = c[0]; Value V5_116392 = c[1]; Value P15_116393 = c[2]; Value s2_116394 = c[3]; 
Value n3_116395 = ({ const Value t283956 = get(s2_116394, NM(3447), SITE(191290)); !t283956.none() ? t283956 : Value(2.0); }); Value q2_116396 = ({ const Value t283957 = listed({listed({TX(4254), Value(0.68), Value(0.205)}), listed({TX(4251), Value(0.16), Value((-0.01))}), listed({TX(4249), Value(1.04), Value(0.735)}), listed({TX(4255), Value(0.76), Value(0.65)}), listed({TX(4250), Value(0.3), Value(0.5)})}); ({ const Value t283958[] = {Value(0.0), n3_116395}; invoke(t283957, NM(74), SITE(191291), t283958, uint32_t(2)); }); });
for (Walk t283959(q2_116396); t283959.next();) { const Value t283960 = listOf(t283959.now()); Value id_116397 = element(t283960, 0.0); Value a2_116398 = element(t283960, 1.0); Value b_116399 = element(t283960, 2.0);
{
Value t_116400 = element(get(P15_116393, NM(81), SITE(191292)), id_116397);
if (truthy(t_116400)) {
(void)({ const Value t283961 = p_116391; ({ const Value t283962[] = {({ const Value t283963 = V5_116392; ({ const Value t283964[] = {add(get(t_116400, NM(7), SITE(191293)), a2_116398)}; invoke(t283963, NM(477), SITE(191294), t283964, uint32_t(1)); }); }), Value(({ Value t283966 = get(V5_116392, NM(481), SITE(191295)); (num(t283966) - ({ Value t283965 = add(get(t_116400, NM(8), SITE(191296)), b_116399); (num(t283965) * num(get(V5_116392, NM(152), SITE(191297)))); })); })), Value(function(w21205, "", 1, {q2_116396, id_116397}, 2))}; invoke(t283961, NM(81), SITE(191298), t283962, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 178159
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116479 = c.fn->held_()[0];  Value m3_116480 = c[0]; Value n3_116481 = c[1]; 
Value o_116482 = ({ const Value t284192 = ({ Value t284191 = get(c2_116479, NM(103), SITE(191445)); element(t284191, add(TX(1781), n3_116481)); }); !t284192.none() ? t284192 : Value(1.0); }); double a2_116483 = ({ double t284197 = (0.012 * std::sin(({ double t284193 = (num(get(c2_116479, NM(174), SITE(191446))) * 0.9); (t284193 + (num(n3_116481) * 2.0)); }))); (t284197 + (({ Value t284196 = ({ const Value t284195 = ({ Value t284194 = get(c2_116479, NM(103), SITE(191447)); element(t284194, add(TX(3356), n3_116481)); }); truthy(t284195) ? t284195 : Value(0.0); }); (num(t284196) * std::sin((num(get(c2_116479, NM(174), SITE(191448))) * 5.0))); }) * 0.3)); });
(void)({ const Value t284198 = get(c2_116479, NM(124), SITE(191449)); ({ const Value t284199[] = {({ const Value t284200 = c2_116479; ({ const Value t284201[] = {m3_116480}; invoke(t284200, NM(477), SITE(191450), t284201, uint32_t(1)); }); }), Value(({ Value t284203 = get(get(c2_116479, NM(789), SITE(191451)), NM(481), SITE(191452)); (num(t284203) - ({ double t284202 = (G.HIGH8_6059 - 0.1); (t284202 * num(get(get(c2_116479, NM(789), SITE(191453)), NM(152), SITE(191454)))); })); })), Value(function(w21233, "", 1, {o_116482, Value(a2_116483)}, 2))}; invoke(t284198, NM(81), SITE(191455), t284199, uint32_t(3)); }); });
return undefined;
}
// function 178175
Value w21239(const Call& c) { (void)c;     Value c2_116490 = c[0]; 
return ({ const Value t284222 = c2_116490; ({ const Value t284223[] = {TX(4249), Value(function(w21240, "", 1, {c2_116490}, 2))}; invoke(t284222, NM(2432), SITE(191471), t284223, uint32_t(2)); }); });
}
// answer 178288
Value w21267(const Call& c) { (void)c;     Value shop2_116587 = c[0]; Value id_116588 = c[1]; Value n3_116589 = c[2]; Value S44_116590 = c[3]; 
if ((equal(id_116588, TX(1366)) || equal(id_116588, TX(4259)))) {
{
(void)({ const Value t284416[] = {TX(11931)}; call(S44_116590, undefined, t284416, uint32_t(1)); });
if ((equal(n3_116589, Value(3.0)) && !truthy(get(shop2_116587, NM(2238), SITE(191668))))) {
(void)({ const Value t284417 = shop2_116587; ({ const Value t284418[] = {TX(3159), TX(16927), Value(0.6)}; invoke(t284417, NM(4371), SITE(191669), t284418, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116588, TX(4252))) {
{
(void)({ const Value t284419[] = {TX(4713), Value((-6.0))}; call(S44_116590, undefined, t284419, uint32_t(2)); });
if ((!truthy(get(shop2_116587, NM(2238), SITE(191670))) && equal(n3_116589, Value(1.0)))) {
(void)({ const Value t284420 = shop2_116587; ({ const Value t284421[] = {TX(3159), TX(16928), Value(0.5)}; invoke(t284420, NM(4371), SITE(191671), t284421, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_116588, TX(4256))) {
{
(void)({ const Value t284422[] = {TX(4246), Value((-8.0))}; call(S44_116590, undefined, t284422, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_116588, TX(4257))) {
{
(void)({ const Value t284423[] = {TX(1585), Value((-6.0))}; call(S44_116590, undefined, t284423, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_116588, TX(4255)) || equal(id_116588, TX(4253)))) {
{
(void)({ const Value t284424[] = {TX(16929)}; call(S44_116590, undefined, t284424, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t284425 = id_116588; ({ const Value t284426[] = {TX(1781)}; invoke(t284425, NM(201), SITE(191672), t284426, uint32_t(1)); }); }))) {
{
(void)({ const Value t284427[] = {TX(742)}; call(S44_116590, undefined, t284427, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 178554
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116708 = c[0]; 
const Value t284741 = c2_116708; needObject(t284741); Value P15_116709 = get(t284741, NM(876), SITE(191879)); Value r4_116710 = ({ const Value t284742[] = {TX(3158), Value((num(get(P15_116709, NM(12), SITE(191880))) - 0.5))}; construct(G.Way2_6034, t284742, uint32_t(2)); }); Value h4_116711 = ({ const Value t284743[] = {TX(3159), get(P15_116709, NM(715), SITE(191881))}; construct(G.Way2_6034, t284743, uint32_t(2)); }); Value has10_116712 = made(SHAPE(184), {TX(178), TX(4552)});
(void)({ const Value t284746 = ({ const Value t284744 = r4_116710; ({ const Value t284745[] = {Value((num(get(P15_116709, NM(715), SITE(191882))) - 0.72)), Value(1.0), has10_116712}; invoke(t284744, NM(1127), SITE(191883), t284745, uint32_t(3)); }); }); ({ const Value t284747[] = {Value(1.0)}; invoke(t284746, NM(169), SITE(191884), t284747, uint32_t(1)); }); });
Value t0_116713 = get(r4_116710, NM(174), SITE(191885));
(void)({ const Value t284754 = ({ const Value t284752 = ({ const Value t284750 = ({ const Value t284748 = r4_116710; ({ const Value t284749[] = {TX(1375), Value(3.4), has10_116712}; invoke(t284748, NM(1131), SITE(191886), t284749, uint32_t(3)); }); }); ({ const Value t284751[] = {TX(1237), Value(1.8)}; invoke(t284750, NM(1131), SITE(191887), t284751, uint32_t(2)); }); }); ({ const Value t284753[] = {Value((num(get(P15_116709, NM(12), SITE(191888))) - 0.5)), Value(1.1), made(SHAPE(181), {TX(4247)})}; invoke(t284752, NM(1127), SITE(191889), t284753, uint32_t(3)); }); }); ({ const Value t284755[] = {Value(1.0)}; invoke(t284754, NM(101), SITE(191890), t284755, uint32_t(1)); }); });
(void)({ const Value t284768 = ({ const Value t284766 = ({ const Value t284764 = ({ const Value t284762 = ({ const Value t284760 = ({ const Value t284758 = ({ const Value t284756 = h4_116711; ({ const Value t284757[] = {Value((num(t0_116713) - 0.3))}; invoke(t284756, NM(1142), SITE(191891), t284757, uint32_t(1)); }); }); ({ const Value t284759[] = {Value((-1.0))}; invoke(t284758, NM(169), SITE(191892), t284759, uint32_t(1)); }); }); ({ const Value t284761[] = {TX(1396), Value(3.4)}; invoke(t284760, NM(1131), SITE(191893), t284761, uint32_t(2)); }); }); ({ const Value t284763[] = {TX(1375), Value(2.4), has10_116712}; invoke(t284762, NM(1131), SITE(191894), t284763, uint32_t(3)); }); }); ({ const Value t284765[] = {Value(1.0)}; invoke(t284764, NM(169), SITE(191895), t284765, uint32_t(1)); }); }); ({ const Value t284767[] = {TX(1209), Value(1.4)}; invoke(t284766, NM(1131), SITE(191896), t284767, uint32_t(2)); }); }); invoke(t284768, NM(101), SITE(191897), nullptr, uint32_t(0)); });
return made(SHAPE(2944), {add(({ const Value t284769[] = {r4_116710, h4_116711}; call(G.longest_6035, undefined, t284769, uint32_t(2)); }), Value(0.3)), TX(16946), listed({listed({add(t0_116713, Value(0.3)), TX(3158), TX(16947)}), listed({add(t0_116713, Value(3.6)), TX(3159), TX(16948)})}), Value(array()), Value(function(w21321, "at", 1, {h4_116711, r4_116710}, 2))});
}
// host 178609
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_6148;
}
// state 178614
Value w21356(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6178;
}
// function 180099
Value w21541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117158 = c[0]; 
const Value t286086 = c2_117158; needObject(t286086); Value P15_117159 = get(t286086, NM(876), SITE(192884)); Value w_117160 = ({ const Value t286087[] = {TX(3154), get(P15_117159, NM(715), SITE(192885))}; construct(G.Way2_6034, t286087, uint32_t(2)); });
(void)({ const Value t286098 = ({ const Value t286096 = ({ const Value t286094 = ({ const Value t286092 = ({ const Value t286090 = ({ const Value t286088 = w_117160; ({ const Value t286089[] = {Value(1.0)}; invoke(t286088, NM(169), SITE(192886), t286089, uint32_t(1)); }); }); ({ const Value t286091[] = {TX(1178), Value(3.0)}; invoke(t286090, NM(1131), SITE(192887), t286091, uint32_t(2)); }); }); ({ const Value t286093[] = {TX(1669), Value(3.0)}; invoke(t286092, NM(1131), SITE(192888), t286093, uint32_t(2)); }); }); ({ const Value t286095[] = {TX(1404), Value(1.6)}; invoke(t286094, NM(1131), SITE(192889), t286095, uint32_t(2)); }); }); ({ const Value t286097[] = {TX(1507), Value(2.6)}; invoke(t286096, NM(1131), SITE(192890), t286097, uint32_t(2)); }); }); invoke(t286098, NM(101), SITE(192891), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117160, NM(174), SITE(192892)), Value(array()), Value(array()), Value(function(w21542, "at", 1, {w_117160}, 2))});
}
// on7 180131
Value w21557(const Call& c) { (void)c;     Value t_117176 = c[0]; Value a2_117177 = c[1]; Value b_117178 = c[2]; 
return Value((less(t_117176, a2_117177, 3) && less(t_117176, b_117178, 0)));
}
// onseat 180837
Value w21667(const Call& c) { (void)c;     Value p_117480 = c[0]; Value x_117481 = c[1]; Value y_117482 = c[2]; Value bottle2_117483 = c[3]; 
(void)({ const Value t286922 = p_117480; ({ const Value t286923[] = {Value((num(x_117481) - 0.9)), Value((num(y_117482) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t286922, NM(61), SITE(193371), t286923, uint32_t(6)); }); });
(void)({ const Value t286924 = p_117480; ({ const Value t286925[] = {x_117481, y_117482, Value(function(w21668, "", 1, {bottle2_117483}, 2))}; invoke(t286924, NM(664), SITE(193372), t286925, uint32_t(3)); }); });
return undefined;
}
// baked 180963
Value w21678(const Call& c) { (void)c;     Value p_117518 = c[0]; Value x_117519 = c[1]; Value y_117520 = c[2]; Value t_117521 = c[3]; 
return ({ const Value t287006 = p_117518; ({ const Value t287007[] = {x_117519, y_117520, Value(function(w21679, "", 1, {t_117521}, 2))}; invoke(t287006, NM(664), SITE(193407), t287007, uint32_t(3)); }); });
}
// function 182218
Value w21739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117679 = c[0]; 
const Value t287253 = c2_117679; needObject(t287253); Value P15_117680 = get(t287253, NM(876), SITE(193589)); Value G22_117681 = get(t287253, NM(703), SITE(193590)); double a2_117682 = (({ Value t287254 = get(P15_117680, NM(186), SITE(193591)); (num(t287254) - (num(get(G22_117681, NM(85), SITE(193592))) / 2.0)); }) - 0.15); Value b_117683 = add(({ Value t287255 = get(P15_117680, NM(186), SITE(193593)); add(t287255, Value((num(get(G22_117681, NM(85), SITE(193594))) / 2.0))); }), Value(0.55)); Value w_117684 = ({ const Value t287256[] = {TX(3158), get(P15_117680, NM(715), SITE(193595))}; construct(G.Way2_6034, t287256, uint32_t(2)); });
(void)({ const Value t287261 = ({ const Value t287259 = ({ const Value t287257 = w_117684; ({ const Value t287258[] = {Value((a2_117682 - 0.3))}; invoke(t287257, NM(1127), SITE(193596), t287258, uint32_t(1)); }); }); ({ const Value t287260[] = {Value(1.0)}; invoke(t287259, NM(169), SITE(193597), t287260, uint32_t(1)); }); }); ({ const Value t287262[] = {TX(1235), Value(1.0)}; invoke(t287261, NM(1131), SITE(193598), t287262, uint32_t(2)); }); });
Value t0_117685 = get(w_117684, NM(174), SITE(193599)); double slide4_117686 = Jmax(2.6, ((num(b_117683) - a2_117682) / 1.45)); Value t1_117687 = add(t0_117685, Value(slide4_117686)); Value t2_117688 = add(t1_117687, Value(2.6)); Value t3_117689 = add(t2_117688, Value(slide4_117686));
return made(SHAPE(2977), {({ Value t287263 = add(t3_117689, Value(2.0)); add(t287263, Value((std::fabs(((a2_117682 - 0.3) - num(get(P15_117680, NM(715), SITE(193600))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_117687, Value(0.4)), TX(3158), TX(17240)})}), listed({listed({add(t0_117685, Value(0.1)), TX(4248), Value(0.0), Value(0.35), Value((num(t1_117687) - 0.1))}), listed({add(t2_117688, Value(0.1)), TX(4248), Value(0.0), Value(0.6), Value((num(t3_117689) - 0.1))})}), Value(function(w21740, "at", 1, {t0_117685, w_117684, Value(a2_117682), t2_117688, t1_117687, t3_117689, b_117683, P15_117680}, 0))});
}
// at 182222
Value w21740(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117685 = c.fn->held_()[0]; const Value w_117684 = c.fn->held_()[1]; const double a2_117682 = num(c.fn->held_()[2]); const Value t2_117688 = c.fn->held_()[3]; const Value t1_117687 = c.fn->held_()[4]; const Value t3_117689 = c.fn->held_()[5]; const Value b_117683 = c.fn->held_()[6]; const Value P15_117680 = c.fn->held_()[7];  Value t_117690 = c[0]; 
if (less(t_117690, t0_117685, 0)) {
return made(SHAPE(2942), {({ const Value t287264 = w_117684; ({ const Value t287265[] = {t_117690}; invoke(t287264, NM(81), SITE(193601), t287265, uint32_t(1)); }); }), listed({Value(function(w21741, "", 1, {Value(a2_117682)}, 2))})});
}
Value u_117691 = (less(t_117690, t2_117688, 0) ? ({ const Value t287266[] = {t_117690, t0_117685, t1_117687}; call(G.S40_6278, undefined, t287266, uint32_t(3)); }) : Value((1.0 - num(({ const Value t287267[] = {t_117690, t2_117688, t3_117689}; call(G.S40_6278, undefined, t287267, uint32_t(3)); }))))); Value x_117692 = ({ const Value t287268[] = {Value((a2_117682 - 0.2)), b_117683, u_117691}; call(G.mix27_6275, undefined, t287268, uint32_t(3)); }); bool up6_117693 = less(t_117690, add(t3_117689, Value(0.8)), 1);
if (up6_117693) {
return made(SHAPE(2942), {({ double t287269 = ((num(t_117690) - num(t3_117689)) - 0.8); f6104(Value(t287269), TX(3158), listed({listed({Value(0.0), Value((a2_117682 - 0.3)), TX(500), made(SHAPE(272), {Value((-1.0))})}), listed({Value((std::fabs(((a2_117682 - 0.3) - num(get(P15_117680, NM(715), SITE(193602))))) / 1.15)), get(P15_117680, NM(715), SITE(193603)), TX(500), made(SHAPE(272), {Value(1.0)})})}), undefined); }), listed({Value(function(w21743, "", 1, {Value(a2_117682)}, 2))})});
}
return made(SHAPE(2978), {made(SHAPE(2979), {TX(3158), Value((num(x_117692) - 0.15)), Value(0.0), TX(16807), t_117690, Value((-1.0)), Value(1.0), TX(11937)}), listed({Value(function(w21745, "", 1, {x_117692}, 2))})});
}
// function 182319
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117782 = c[0]; 
const Value t287473 = c2_117782; needObject(t287473); Value P15_117783 = get(t287473, NM(876), SITE(193778)); Value G22_117784 = get(t287473, NM(703), SITE(193779)); Value x_117785 = add(get(P15_117783, NM(186), SITE(193780)), Value(0.7)); Value w_117786 = ({ const Value t287474[] = {TX(3160), get(P15_117783, NM(715), SITE(193781))}; construct(G.Way2_6034, t287474, uint32_t(2)); });
(void)({ const Value t287477 = ({ const Value t287475 = w_117786; ({ const Value t287476[] = {x_117785}; invoke(t287475, NM(1127), SITE(193782), t287476, uint32_t(1)); }); }); ({ const Value t287478[] = {Value((-1.0))}; invoke(t287477, NM(169), SITE(193783), t287478, uint32_t(1)); }); });
Value t0_117787 = get(w_117786, NM(174), SITE(193784));
(void)({ const Value t287485 = ({ const Value t287483 = ({ const Value t287481 = ({ const Value t287479 = w_117786; ({ const Value t287480[] = {TX(1138), Value(3.4), made(SHAPE(184), {TX(1227), TX(794)})}; invoke(t287479, NM(1131), SITE(193785), t287480, uint32_t(3)); }); }); ({ const Value t287482[] = {TX(1209), Value(1.8)}; invoke(t287481, NM(1131), SITE(193786), t287482, uint32_t(2)); }); }); ({ const Value t287484[] = {get(P15_117783, NM(715), SITE(193787))}; invoke(t287483, NM(1127), SITE(193788), t287484, uint32_t(1)); }); }); invoke(t287485, NM(101), SITE(193789), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117786, NM(174), SITE(193790)), listed({listed({add(t0_117787, Value(3.5)), TX(3160), TX(17250)})}), Value(array()), Value(function(w21779, "at", 1, {w_117786, x_117785, G22_117784, t0_117787}, 2))});
}
// function 182505
Value w21829(const Call& c) { (void)c;     Value q2_117947 = c[0]; Value n3_117948 = c[1]; 
return Value((Jmod(num(n3_117948), 3.0) < 2.0));
}
// function 183002
Value w21898(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_118076 = c.fn->held_()[0];  Value k_118093 = c[0]; 
return ({ const Value t288360[] = {I2_118076, k_118093}; call(G.takes_6314, undefined, t288360, uint32_t(2)); });
}
// function 184418
Value w22141(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_118770 = c.fn->held_()[0];  Value p2_118773 = c[0]; 
return ({ const Value t290530[] = {p2_118773, h4_118770}; call(G.lid5_6366, undefined, t290530, uint32_t(2)); });
}
// over 184936
Value w22221(const Call& c) { Globals& G = *now_; (void)c;     Value p_118997 = c[0]; Value c2_118998 = c[1]; 
(void)({ const Value t291101 = p_118997; ({ const Value t291102[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17442), Value(0.0)}; invoke(t291101, NM(61), SITE(197050), t291102, uint32_t(6)); }); });
(void)({ const Value t291103 = p_118997; ({ const Value t291104[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17443), Value(0.04)}; invoke(t291103, NM(117), SITE(197051), t291104, uint32_t(3)); }); });
if (truthy(get(c2_118998, NM(433), SITE(197052)))) {
{
(void)({ const Value t291105 = p_118997; ({ const Value t291106[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17444), Value(0.0)}; invoke(t291105, NM(61), SITE(197053), t291106, uint32_t(6)); }); });
(void)({ const Value t291107 = p_118997; ({ const Value t291108[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17443), Value(0.04)}; invoke(t291107, NM(117), SITE(197054), t291108, uint32_t(3)); }); });
}
}
(void)({ const Value t291109 = p_118997; ({ const Value t291110[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t291109, NM(549), SITE(197055), t291110, uint32_t(6)); }); });
(void)({ const Value t291111 = p_118997; ({ const Value t291112[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM27_6398, Value(0.42)}; invoke(t291111, NM(524), SITE(197056), t291112, uint32_t(5)); }); });
(void)({ const Value t291113 = p_118997; ({ const Value t291114[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM27_6398, Value(0.13), Value(2.2)}; invoke(t291113, NM(524), SITE(197057), t291114, uint32_t(6)); }); });
return undefined;
}
// spots 185225
Value w22251(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119183 = c[0]; 
return ({ const Value t291489 = get(c2_119183, NM(550), SITE(197227)); Value t291488 = get(t291489, NM(1022), SITE(197225)); if (!truthy(t291488)) { t291488 = ({ const Value t291490[] = {get(c2_119183, NM(550), SITE(197228))}; call(G.place7_6429, undefined, t291490, uint32_t(1)); }); set(t291489, NM(1022), t291488, SITE(197226)); } t291488; });
}
// sign 185283
Value w22261(const Call& c) { (void)c;     Value l_119224 = c[0]; 
return Value(((num(({ Value t291614 = get(element(l_119224, 2.0), NM(302), SITE(197304)); add(t291614, get(element(l_119224, 3.0), NM(302), SITE(197305))); })) / 2.0) + 0.1));
}
// way 185475
Value w22282(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119310 = c[0]; 
Value t_119311 = get(c2_119310, NM(174), SITE(197481)); Value A3_119312 = ({ Value t291921 = G.ART2_708; element(t291921, get(get(get(c2_119310, NM(550), SITE(197482)), NM(2175), SITE(197483)), NM(495), SITE(197484))); }); double wb_119313 = ({ Value t291922 = get(element(get(A3_119312, NM(236), SITE(197485)), 1.0), NM(7), SITE(197486)); (num(t291922) - num(get(element(get(A3_119312, NM(236), SITE(197487)), 0.0), NM(7), SITE(197488)))); }); double X1_119314 = ({ Value t291925 = ({ Value t291923 = add(get(G.TRUCK2_6437, NM(270), SITE(197489)), Value(wb_119313)); add(t291923, get(element(get(A3_119312, NM(236), SITE(197490)), 0.0), NM(7), SITE(197491))); }); (num(t291925) - (num(({ Value t291924 = get(A3_119312, NM(394), SITE(197492)); add(t291924, get(A3_119312, NM(166), SITE(197493))); })) / 2.0)); }); double X0_119315 = ((X1_119314 - (num(get(c2_119310, NM(296), SITE(197494))) / 2.0)) - 9.0); Value u_119316 = ({ const Value t291926[] = {Value(({ double t291928 = (num(t_119311) - G.COME_6432); (t291928 / ({ double t291927 = G.STOP2_6433; (t291927 - G.COME_6432); })); }))}; call(G.clamp57_6390, undefined, t291926, uint32_t(1)); }); Value v_119317 = ({ const Value t291929[] = {Value(({ double t291931 = (num(t_119311) - G.GO4_6435); (t291931 / ({ double t291930 = G.OFF4_6436; (t291930 - G.GO4_6435); })); }))}; call(G.clamp57_6390, undefined, t291929, uint32_t(1)); }); Value X_119318 = (less(t_119311, Value(G.GO4_6435), 0) ? ({ const Value t291932[] = {Value(X0_119315), Value(X1_119314), Value((1.0 - Jpow((1.0 - num(u_119316)), 2.3)))}; call(G.mix31_6391, undefined, t291932, uint32_t(3)); }) : Value((X1_119314 + ({ double t291933 = ((num(get(c2_119310, NM(296), SITE(197495))) / 2.0) + 6.0); (t291933 * Jpow(num(v_119317), 2.1)); })))); double lift6_119319 = ((0.34 * (1.0 - num(({ const Value t291934[] = {t_119311, Value((G.STOP2_6433 + 0.35)), Value(G.DOWN2_6434)}; call(G.st3_6393, undefined, t291934, uint32_t(3)); })))) + 0.09); double arm3_119320 = ({ double t291936 = (lift6_119319 * (less(t_119311, Value(G.DOWN2_6434), 0) ? 1.0 : 1.0)); (t291936 + (0.12 * num(({ const Value t291935[] = {t_119311, Value((G.GO4_6435 - 0.5)), Value((G.GO4_6435 + 0.3))}; call(G.st3_6393, undefined, t291935, uint32_t(3)); })))); });
return made(SHAPE(3057), {A3_119312, Value(wb_119313), X_119318, Value(X1_119314), Value(X0_119315), Value(arm3_119320), Value(Jmax(0.0, (lift6_119319 - 0.09))), Value(less(t_119311, Value(G.DOWN2_6434), 1)), Value((less(t_119311, Value(G.COME_6432), 1) && less(t_119311, Value((G.OFF4_6436 + 0.2)), 0)))});
}
// hand3 185591
Value w22306(const Call& c) { (void)c;     Value p_119382 = c[0]; Value s2_119383 = c[1]; Value a2_119384 = c[2]; Value b_119385 = c[3]; Value z_119386 = c[4]; Value col_119387 = c[5]; Value w_119388 = c[6]; 
return ({ const Value t292060 = ({ Arr* t292059 = array(1); spread(t292059, s2_119383); Value{t292059}; }); ({ const Value t292061[] = {Value(function(w22307, "", 2, {p_119382, a2_119384, z_119386, b_119385, col_119387, w_119388}, 2))}; invoke(t292060, NM(21), SITE(197584), t292061, uint32_t(1)); }); });
}
// constructor 185594
Value w22309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119392 = c[0]; Value take3_119393 = c[1]; 
(void)({ const Value t292071 = app_119392; set(self, NM(3849), t292071, SITE(197586)); t292071; });
(void)({ const Value t292072 = take3_119393; set(self, NM(304), t292072, SITE(197587)); t292072; });
(void)({ const double t292073 = 40.0; set(self, NM(790), Value(t292073), SITE(197588)); t292073; });
(void)({ const Value t292074 = null; set(self, NM(220), t292074, SITE(197589)); t292074; });
(void)({ const double t292075 = 0.0; set(self, NM(174), Value(t292075), SITE(197590)); t292075; });
(void)({ const Value t292076 = null; set(self, NM(1286), t292076, SITE(197591)); t292076; });
(void)({ const Value t292077 = Value(object()); set(self, NM(3991), t292077, SITE(197592)); t292077; });
(void)({ const Value t292078 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292078, SITE(197593)); t292078; });
(void)({ const Value t292079 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292079, SITE(197594)); t292079; });
Value b_119394 = ({ const Value t292082 = ({ const Value t292080 = global(NM(5), SITE(197595)); ({ const Value t292081[] = {TX(17402)}; invoke(t292080, NM(41), SITE(197596), t292081, uint32_t(1)); }); }); set(self, NM(476), t292082, SITE(197597)); t292082; });
(void)({ const Value t292083 = TX(17591); set(b_119394, NM(2555), t292083, SITE(197598)); t292083; });
(void)({ const Value t292084 = b_119394; ({ const Value t292085[] = {TX(64), TX(17592)}; invoke(t292084, NM(106), SITE(197599), t292085, uint32_t(2)); }); });
(void)({ const Value t292086 = TX(17593); set(b_119394, NM(108), t292086, SITE(197600)); t292086; });
(void)({ const Value t292089 = ({ const Value t292087 = b_119394; ({ const Value t292088[] = {TX(19)}; invoke(t292087, NM(2575), SITE(197601), t292088, uint32_t(1)); }); }); set(self, NM(186), t292089, SITE(197602)); t292089; });
(void)({ const Value t292092 = ({ const Value t292090 = get(self, NM(186), SITE(197603)); ({ const Value t292091[] = {TX(20), made(SHAPE(2767), {Value(true)})}; invoke(t292090, NM(43), SITE(197604), t292091, uint32_t(2)); }); }); set(self, NM(7), t292092, SITE(197605)); t292092; });
(void)({ const Value t292095 = ({ const Value t292093 = b_119394; ({ const Value t292094[] = {TX(3004)}; invoke(t292093, NM(2575), SITE(197606), t292094, uint32_t(1)); }); }); set(self, NM(2308), t292095, SITE(197607)); t292095; });
(void)({ const Value t292096 = Value(object()); set(self, NM(4420), t292096, SITE(197608)); t292096; });
for (Walk t292097(listed({TX(3345), TX(3343), TX(3344)})); t292097.next();) { Value id_119395 = t292097.now();
{
Value q2_119396 = ({ Value t292101 = get(self, NM(4420), SITE(197611)); ({ const Value t292100 = ({ const Value t292098 = global(NM(5), SITE(197609)); ({ const Value t292099[] = {TX(14143)}; invoke(t292098, NM(41), SITE(197610), t292099, uint32_t(1)); }); }); put(t292101, id_119395, t292100); t292100; }); });
(void)({ const Value t292102 = TX(14143); set(q2_119396, NM(199), t292102, SITE(197612)); t292102; });
(void)({ const Value t292103 = id_119395; set(get(q2_119396, NM(105), SITE(197613)), NM(1285), t292103, SITE(197614)); t292103; });
(void)({ const Value t292104 = q2_119396; ({ const Value t292105[] = {TX(5170), TX(17594)}; invoke(t292104, NM(106), SITE(197615), t292105, uint32_t(2)); }); });
(void)({ const Value t292106 = b_119394; ({ const Value t292107[] = {q2_119396}; invoke(t292106, NM(2554), SITE(197616), t292107, uint32_t(1)); }); });
}
}
(void)({ const Value t292110 = ({ const Value t292108 = global(NM(5), SITE(197617)); ({ const Value t292109[] = {TX(2592)}; invoke(t292108, NM(41), SITE(197618), t292109, uint32_t(1)); }); }); set(self, NM(2323), t292110, SITE(197619)); t292110; });
(void)({ const Value t292111 = get(self, NM(2323), SITE(197620)); ({ const Value t292112[] = {TX(17595), TX(17596)}; invoke(t292111, NM(106), SITE(197621), t292112, uint32_t(2)); }); });
(void)({ const Value t292113 = b_119394; ({ const Value t292114[] = {get(self, NM(2323), SITE(197622))}; invoke(t292113, NM(2554), SITE(197623), t292114, uint32_t(1)); }); });
(void)({ const Value t292115 = b_119394; ({ const Value t292116[] = {TX(4713), Value(function(w22310, "", 1, {self}, 2))}; invoke(t292115, NM(2561), SITE(197624), t292116, uint32_t(2)); }); });
(void)({ Value t292118; t292118 = ({ const Value t292120 = ({ const Value t292119 = get(global(NM(421), SITE(197625)), NM(5), SITE(197626)); if (t292119.none()) goto L292117; get(t292119, NM(4421), SITE(197627)); }); if (t292120.none()) goto L292117; const Value t292121 = get(t292120, NM(2561), SITE(197628)); if (t292121.none()) goto L292117; ({ const Value t292122[] = {TX(17325), Value(function(w22311, "", 0, {self}, 2))}; call(t292121, t292120, t292122, uint32_t(2)); }); }); L292117: t292118; });
return self;
}
// turning 185837
Value w22332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_119440 = get(self, NM(174), SITE(197918));
return ({ const bool t292410 = (equal(get(self, NM(220), SITE(197919)), TX(3345)) && !truthy(get(self, NM(617), SITE(197920)))); !t292410 ? Value(t292410) : ({ const Value t292409 = ({ const Value t292407 = G.TRY2_6416; ({ const Value t292408[] = {Value(function(w22333, "", 1, {t_119440}, 2))}; invoke(t292407, NM(73), SITE(197921), t292408, uint32_t(1)); }); }); truthy(t292409) ? t292409 : Value(less(t_119440, Value(G.START5_6417), 3)); }); });
}
// function 186341
Value w22378(const Call& c) { Globals& G = *now_; (void)c;     Value p_119774 = c[0]; 
(void)({ const Value t293228 = p_119774; ({ const Value t293229[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6444, G.INK18_6445, Value(0.0052)}; invoke(t293228, NM(275), SITE(198704), t293229, uint32_t(7)); }); });
(void)({ const Value t293230 = p_119774; ({ const Value t293231[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6444, TX(2779), Value(0.003)}; invoke(t293230, NM(275), SITE(198705), t293231, uint32_t(7)); }); });
(void)({ const Value t293232 = p_119774; ({ const Value t293233[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12099), Value(0.005)}; invoke(t293232, NM(117), SITE(198706), t293233, uint32_t(3)); }); });
return undefined;
}
// function 186862
Value w22463(const Call& c) { (void)c;   const Value w_120044 = c.fn->held_()[0]; const Value h4_120045 = c.fn->held_()[1];  Value __120049 = c[0]; Value j_120050 = c[1]; 
return listed({Value(({ double t293913 = (num(w_120044) / 2.0); (t293913 - ((num(add(j_120050, Value(1.0))) * num(w_120044)) / 13.0)); })), Value(({ double t293914 = (-num(h4_120045)); (t293914 + (truthy(Jmod(num(j_120050), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 187348
Value w22524(const Call& c) { (void)c;   const Value q2_120323 = c.fn->held_()[0];  Value x_120324 = c[0]; Value k_120325 = c[1]; 
return f931(x_120324, Value(0.0), Value(0.0), k_120325, q2_120323);
}
// live 187905
Value w22614(const Call& c) { Globals& G = *now_; (void)c;     Value p_120651 = c[0]; Value t_120652 = c[1]; 
Value u_120653 = ({ const Value t295302[] = {t_120652, Value(2.6), Value(3.6)}; call(G.st5_6475, undefined, t295302, uint32_t(3)); }); Value v_120654 = ({ const Value t295303[] = {t_120652, Value(4.0), Value(4.8)}; call(G.st5_6475, undefined, t295303, uint32_t(3)); }); Value x_120655 = ({ const Value t295304[] = {Value(3.05), Value(2.35), u_120653}; call(G.mix37_6520, undefined, t295304, uint32_t(3)); });
(void)({ const Value t295305[] = {p_120651, x_120655, TX(17928), made(SHAPE(3099), {t_120652, Value((less(t_120652, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_120652, Value(2.5), 0) ? made(SHAPE(1697), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_120652, Value(5.0), 0) ? made(SHAPE(1697), {listed({({ const Value t295306[] = {Value(0.3), Value(0.46), v_120654}; call(G.mix37_6520, undefined, t295306, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1708), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t295307[] = {Value((num(t_120652) * 5.0))}; call(G.sin10_6523, undefined, t295307, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t295308[] = {Value((num(t_120652) * 2.0))}; call(G.sin10_6523, undefined, t295308, uint32_t(1)); }))))})))})}; call(G.man2_6528, undefined, t295305, uint32_t(4)); });
(void)({ const Value t295309[] = {p_120651, Value(5.0), Value(0.6)}; call(G.bar3_6547, undefined, t295309, uint32_t(3)); });
(void)({ const Value t295310[] = {p_120651, Value(0.75)}; call(G.till_6548, undefined, t295310, uint32_t(2)); });
if (less(t_120652, Value(2.5), 0)) {
(void)({ const Value t295311[] = {p_120651, Value(3.5), Value(1.09), TX(1941)}; call(G.cup3_6538, undefined, t295311, uint32_t(4)); });
} else {
if (less(t_120652, Value(4.8), 0)) {
(void)({ const Value t295312[] = {p_120651, Value((num(x_120655) - num(({ const Value t295313[] = {Value(0.32), Value(0.48), v_120654}; call(G.mix37_6520, undefined, t295313, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_120654))))), TX(1941)}; call(G.cup3_6538, undefined, t295312, uint32_t(4)); });
}
}
Value c2_120656 = (less(t_120652, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t295314(({ Arr* t295315 = array(2); spread(t295315, c2_120656); t295315->push(Value(1.66)); Value{t295315}; })); t295314.next();) { Value a2_120657 = t295314.now();
(void)({ const Value t295316[] = {p_120651, a2_120657, Value(0.99), TX(1941)}; call(G.cup3_6538, undefined, t295316, uint32_t(4)); });
}
for (Walk t295317(({ Arr* t295318 = array(2); spread(t295318, c2_120656); t295318->push(Value(1.66)); Value{t295318}; })); t295317.next();) { Value a2_120658 = t295317.now();
(void)({ const Value t295319[] = {p_120651, t_120652, a2_120658, Value(1.12)}; call(G.steam3_6536, undefined, t295319, uint32_t(4)); });
}
return undefined;
}
// function 187999
Value w22624(const Call& c) { (void)c;   const Value c2_120684 = c.fn->held_()[0];  Value x_120687 = c[0]; Value k_120688 = c[1]; 
return ({ const Value t295444 = x_120687; ({ const Value t295445[] = {c2_120684, Value(((-num(get(c2_120684, NM(29), SITE(199977)))) / 2.0)), Value(({ double t295446 = (-num(get(c2_120684, NM(42), SITE(199978)))); (t295446 + (0.06 * num(k_120688))); }))}; invoke(t295444, NM(47), SITE(199979), t295445, uint32_t(3)); }); });
}
// function 188320
Value w22682(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120811 = c.fn->held_()[0];  Value p2_120819 = c[0]; 
(void)({ const Value t295853 = p2_120819; ({ const Value t295854[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t295853, NM(239), SITE(200114), t295854, uint32_t(3)); }); });
(void)({ const Value t295855 = p2_120819; ({ const Value t295856[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1840), G.INK21_6518, Value(0.03)}; invoke(t295855, NM(61), SITE(200115), t295856, uint32_t(7)); }); });
(void)({ const Value t295857 = p2_120819; ({ const Value t295858[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1839)}; invoke(t295857, NM(61), SITE(200116), t295858, uint32_t(5)); }); });
(void)({ const Value t295859 = p2_120819; ({ const Value t295860[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1839), Value(0.03)}; invoke(t295859, NM(275), SITE(200117), t295860, uint32_t(7)); }); });
(void)({ const Value t295861 = p2_120819; ({ const Value t295862[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_120811, Value(2.3), 1) ? TX(17895) : TX(4377)), Value(0.0)}; invoke(t295861, NM(171), SITE(200118), t295862, uint32_t(5)); }); });
(void)({ const Value t295863 = p2_120819; ({ const Value t295864[] = {TX(17994), Value(0.0), TX(5539), Value(0.03)}; invoke(t295863, NM(550), SITE(200119), t295864, uint32_t(4)); }); });
return undefined;
}
// LOOK9 189026
Value w22762(const Call& c) { Globals& G = *now_; (void)c;     Value who3_121058 = c[0]; 
return ({ const Value t296463 = ({ const Value t296462 = ({ const Value t296461 = ({ const Value t296460 = element(G.OWN10_6579, who3_121058); truthy(t296460) ? t296460 : element(made(SHAPE(3120), {get(G.LOOKS6_6280, NM(4441), SITE(200442)), get(G.LOOKS6_6280, NM(455), SITE(200443)), get(G.LOOKS6_6280, NM(2320), SITE(200444))}), who3_121058); }); truthy(t296461) ? t296461 : element(G.WHO2_6527, who3_121058); }); truthy(t296462) ? t296462 : element(G.LOOKS6_6280, who3_121058); }); truthy(t296463) ? t296463 : get(G.LOOKS6_6280, NM(1119), SITE(200445)); });
}
// ridge9 189036
Value f22765(double n3_121076, double hi_121077, Value c3_121078, double k_121079, Value y_121072, Value w_121071, Value p_121070) { Globals& G = *now_; 
Value l_121080 = listed({listed({Value((-0.2)), Value((num(y_121072) - 0.3))})});
{ double i_121081 = 0.0;
for (; (i_121081 <= n3_121076); (i_121081 = (i_121081 + 1.0))) {
(void)({ const Value t296485 = l_121080; ({ const Value t296486[] = {listed({Value((({ double t296487 = (i_121081 / n3_121076); (t296487 * num(add(w_121071, Value(0.4)))); }) - 0.2)), add(y_121072, Value((hi_121077 * (0.35 + (0.65 * num(({ const Value t296488[] = {Value(k_121079), Value(i_121081)}; call(G.hash_268, undefined, t296488, uint32_t(2)); })))))))})}; invoke(t296485, NM(2), SITE(200450), t296486, uint32_t(1)); }); });
} }
(void)({ const Value t296489 = l_121080; ({ const Value t296490[] = {listed({add(w_121071, Value(0.2)), Value((num(y_121072) - 0.3))})}; invoke(t296489, NM(2), SITE(200451), t296490, uint32_t(1)); }); });
(void)({ const Value t296491 = p_121070; ({ const Value t296492[] = {l_121080, c3_121078, Value(0.0)}; invoke(t296491, NM(124), SITE(200452), t296492, uint32_t(3)); }); });
return undefined;
}
// function 189597
Value w22864(const Call& c) { (void)c;   const Value q3_121404 = c.fn->held_()[0];  Value p2_121406 = c[0]; 
(void)({ const Value t297352 = p2_121406; ({ const Value t297353[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18241)}; invoke(t297352, NM(61), SITE(200857), t297353, uint32_t(5)); }); });
if (!equal(get(q3_121404, NM(1128), SITE(200858)), TX(4246))) {
(void)({ const Value t297354 = p2_121406; ({ const Value t297355[] = {Value(0.5), Value(1.05), Value(function(w22865, "", 1, {}, 2))}; invoke(t297354, NM(664), SITE(200859), t297355, uint32_t(3)); }); });
}
if (equal(get(q3_121404, NM(1128), SITE(200860)), TX(2328))) {
{
(void)({ const Value t297356 = p2_121406; ({ const Value t297357[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(18122)}; invoke(t297356, NM(61), SITE(200861), t297357, uint32_t(5)); }); });
(void)({ const Value t297358 = p2_121406; ({ const Value t297359[] = {TX(18248), Value(0.43), Value(1.49), Value(0.17), TX(4132)}; invoke(t297358, NM(174), SITE(200862), t297359, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t297362 = ({ const Value t297360 = q3_121404; ({ const Value t297361[] = {TX(2298), TX(2328)}; invoke(t297360, NM(4443), SITE(200863), t297361, uint32_t(2)); }); }); !truthy(t297362) ? t297362 : Value(!equal(get(q3_121404, NM(1128), SITE(200864)), TX(2328))); }))) {
(void)({ const Value t297363 = p2_121406; ({ const Value t297364[] = {Value(1.55), Value(1.05), Value(function(w22866, "", 1, {}, 2))}; invoke(t297363, NM(664), SITE(200865), t297364, uint32_t(3)); }); });
}
return undefined;
}
// back 189900
Value w22921(const Call& c) { Globals& G = *now_; (void)c;     Value p_121521 = c[0]; Value w_121522 = c[1]; Value h4_121523 = c[2]; 
(void)({ const Value t297734[] = {p_121521, w_121522, h4_121523, TX(18325), TX(18326)}; call(G.night10_6537, undefined, t297734, uint32_t(5)); });
(void)({ const Value t297735[] = {p_121521, w_121522, Value(0.8), TX(18327), TX(18328)}; call(G.hills4_6582, undefined, t297735, uint32_t(5)); });
for (Walk t297736(listed({listed({Value(0.6), TX(18329)}), listed({Value(1.9), TX(18330)}), listed({Value(6.7), TX(18331)})})); t297736.next();) { const Value t297737 = listOf(t297736.now()); Value a2_121524 = element(t297737, 0.0); Value c2_121525 = element(t297737, 1.0);
{
(void)({ const Value t297738 = p_121521; ({ const Value t297739[] = {Value((num(a2_121524) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_121525}; invoke(t297738, NM(61), SITE(201013), t297739, uint32_t(5)); }); });
(void)({ const Value t297740 = p_121521; ({ const Value t297741[] = {listed({listed({Value((num(a2_121524) - 0.7)), Value(1.4)}), listed({add(a2_121524, Value(0.7)), Value(1.4)}), listed({add(a2_121524, Value(0.5)), Value(1.72)}), listed({Value((num(a2_121524) - 0.5)), Value(1.72)})}), TX(18332)}; invoke(t297740, NM(124), SITE(201014), t297741, uint32_t(2)); }); });
(void)({ const Value t297742 = p_121521; ({ const Value t297743[] = {Value((num(a2_121524) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18295)}; invoke(t297742, NM(61), SITE(201015), t297743, uint32_t(5)); }); });
}
}
for (Walk t297744(listed({Value(2.9), Value(5.7)})); t297744.next();) { Value a2_121526 = t297744.now();
{
(void)({ const Value t297745 = p_121521; ({ const Value t297746[] = {listed({listed({a2_121526, Value(0.4)}), listed({add(a2_121526, Value(0.1)), Value(2.6)})}), TX(4042), Value(0.09)}; invoke(t297745, NM(570), SITE(201016), t297746, uint32_t(3)); }); });
{ double i_121527 = 0.0;
for (; (i_121527 < 7.0); (i_121527 = (i_121527 + 1.0))) {
{
double q2_121528 = ((i_121527 * 0.9) - 0.2);
(void)({ const Value t297748 = p_121521; ({ const Value t297749[] = {glue({TX(89), add(a2_121526, Value(0.1)), TX(18333), ({ Value t297751 = add(a2_121526, Value(0.1)); add(t297751, Value((num(({ const Value t297750[] = {Value(q2_121528)}; call(G.cos11_6577, undefined, t297750, uint32_t(1)); })) * 0.5))); }), TX(67), Value((2.8 + (num(({ const Value t297752[] = {Value(q2_121528)}; call(G.sin12_6576, undefined, t297752, uint32_t(1)); })) * 0.4))), TX(67), ({ Value t297754 = add(a2_121526, Value(0.1)); add(t297754, Value((num(({ const Value t297753[] = {Value(q2_121528)}; call(G.cos11_6577, undefined, t297753, uint32_t(1)); })) * 0.85))); }), TX(67), Value((2.45 + (num(({ const Value t297755[] = {Value(q2_121528)}; call(G.sin12_6576, undefined, t297755, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18334), Value(0.07)}; invoke(t297748, NM(550), SITE(201017), t297749, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t297756 = p_121521; ({ const Value t297757[] = {Value((-0.1)), Value(0.2), add(w_121522, Value(0.2)), Value(0.3), TX(18335), Value(0.0)}; invoke(t297756, NM(61), SITE(201018), t297757, uint32_t(6)); }); });
(void)({ const Value t297758 = p_121521; ({ const Value t297759[] = {Value((-0.1)), Value((-2.0)), add(w_121522, Value(0.2)), Value(2.3), ({ const Value t297760 = p_121521; ({ const Value t297761[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18241)}), listed({Value(1.0), TX(18336)})}; invoke(t297760, NM(127), SITE(201019), t297761, uint32_t(6)); }); }), Value(0.0)}; invoke(t297758, NM(61), SITE(201020), t297759, uint32_t(6)); }); });
(void)({ const Value t297762 = p_121521; ({ const Value t297763[] = {Value((-0.1)), Value(0.02), add(w_121522, Value(0.2)), Value(0.18), TX(18337), Value(0.0)}; invoke(t297762, NM(61), SITE(201021), t297763, uint32_t(6)); }); });
{ double i_121529 = 0.0;
for (; (i_121529 < 60.0); (i_121529 = (i_121529 + 1.0))) {
(void)({ const Value t297765 = p_121521; ({ const Value t297766[] = {Value((num(({ const Value t297767[] = {Value(i_121529), Value(1.0)}; call(G.hash_268, undefined, t297767, uint32_t(2)); })) * num(w_121522))), Value(((-0.02) - (0.45 * num(({ const Value t297768[] = {Value(i_121529), Value(2.0)}; call(G.hash_268, undefined, t297768, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_121529, 2.0)) ? TX(18338) : TX(18339)), Value(0.0)}; invoke(t297765, NM(549), SITE(201022), t297766, uint32_t(6)); }); });
} }
(void)({ const Value t297769 = p_121521; ({ const Value t297770[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297769, NM(570), SITE(201023), t297770, uint32_t(3)); }); });
(void)({ const Value t297771 = p_121521; ({ const Value t297772[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4042), Value(0.05)}; invoke(t297771, NM(570), SITE(201024), t297772, uint32_t(3)); }); });
for (Walk t297773(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t297773.next();) { const Value t297774 = listOf(t297773.now()); Value y_121530 = element(t297774, 0.0); Value x_121531 = element(t297774, 1.0);
(void)({ const Value t297775 = p_121521; ({ const Value t297776[] = {add(Value(4.0), x_121531), y_121530, Value(1.2), Value(0.06), TX(12184)}; invoke(t297775, NM(61), SITE(201025), t297776, uint32_t(5)); }); });
}
(void)({ const Value t297777 = p_121521; ({ const Value t297778[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(12184)}; invoke(t297777, NM(61), SITE(201026), t297778, uint32_t(5)); }); });
(void)({ const Value t297779 = p_121521; ({ const Value t297780[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4905)}; invoke(t297779, NM(124), SITE(201027), t297780, uint32_t(2)); }); });
return undefined;
}
// salt 190132
Value w22956(const Call& c) { (void)c;      
return made(SHAPE(3174), {Value(7.4), Value(0.7), listed({Value(252.0), Value(246.0), Value(236.0)}), listed({listed({Value(1.0), TX(5030), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22957, "back", 3, {}, 2)), Value(function(w22958, "live", 3, {}, 2))});
}
// function 190775
Value w23084(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122021 = c[0]; 
(void)({ const Value t299032 = p3_122021; ({ const Value t299033[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17415), G.INK22_6573, Value(0.003)}; invoke(t299032, NM(124), SITE(201610), t299033, uint32_t(4)); }); });
(void)({ const Value t299034 = p3_122021; ({ const Value t299035[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1864), Value(0.012)}; invoke(t299034, NM(570), SITE(201611), t299035, uint32_t(3)); }); });
return undefined;
}
// function 190858
Value w23104(const Call& c) { Globals& G = *now_; (void)c;     Value p_122078 = c[0]; Value w_122079 = c[1]; Value h4_122080 = c[2]; Value q3_122081 = c[3]; 
(void)({ const Value t299152[] = {p_122078, w_122079, h4_122080, TX(18549)}; call(G.boards11_6629, undefined, t299152, uint32_t(4)); });
(void)({ const Value t299153 = p_122078; ({ const Value t299154[] = {Value(0.42), Value((num(h4_122080) / 2.0)), Value(function(w23105, "", 1, {q3_122081}, 2)), Value((-0.05))}; invoke(t299153, NM(664), SITE(201668), t299154, uint32_t(4)); }); });
return undefined;
}
// function 191661
Value w23250(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122495 = c.fn->held_()[0];  Value w_122504 = c[0]; 
return glue({TX(14161), ({ const Value t300408[] = {element(w_122504, 0.0)}; call(G.clock6_6649, undefined, t300408, uint32_t(1)); }), TX(18684), ({ const Value t300409[] = {({ const Value t300410[] = {element(w_122504, 1.0)}; call(G.ours2_5727, undefined, t300410, uint32_t(1)); })}; call(h4_122495, undefined, t300409, uint32_t(1)); })});
}
// function 192044
Value w23322(const Call& c) { Globals& G = *now_; (void)c;   const Value p_122793 = c.fn->held_()[0]; const double X_122791 = num(c.fn->held_()[1]); const double gap3_122789 = num(c.fn->held_()[2]); const Value t_122794 = c.fn->held_()[3];  Value c2_122800 = c[0]; Value k_122801 = c[1]; 
if (truthy(c2_122800)) {
(void)({ const Value t301033 = p_122793; ({ const Value t301034[] = {Value(({ double t301036 = ((X_122791 - 0.05) - (num(add(k_122801, Value(0.5))) * gap3_122789)); (t301036 - (num(({ const Value t301035[] = {c2_122800}; call(G.long3_6530, undefined, t301035, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23323, "", 1, {c2_122800, k_122801, t_122794}, 2)), Value(0.0), Value(0.94)}; invoke(t301033, NM(664), SITE(203052), t301034, uint32_t(5)); }); });
}
return undefined;
}
// function 192467
Value w23404(const Call& c) { Globals& G = *now_; (void)c;     Value l_122994 = c[0]; 
return ({ const Value t301556 = l_122994; !truthy(t301556) ? t301556 : ({ const Value t301555[] = {l_122994}; call(G.useHorns2_5833, undefined, t301555, uint32_t(1)); }); });
}
// function 193348
Value w23632(const Call& c) { (void)c;     Value t_123460 = c[0]; 
return ({ Obj* t303324 = object(2); copyInto(t303324, t_123460); t303324->put(NM(425), Value(double(equal(get(t_123460, NM(425), SITE(205206)), Value(1.0))))); Value{t303324}; });
}
// unpark 194471
Value w23737(const Call& c) { Globals& G = *now_; (void)c;     Value t_123606 = c[0]; 
if (truthy(({ const Value t304121 = ({ const Value t304120 = ({ const bool t304119 = !truthy(G.handOn_6860); t304119 ? Value(t304119) : G.aided_6812; }); truthy(t304120) ? t304120 : Value(G.pulled_6865); }); truthy(t304121) ? t304121 : Value((!G.handSelf_6863 && less(G.drawn_6882, Value(0.0), 1))); }))) {
return undefined;
}
Value g_123607 = get(t_123606, NM(38), SITE(206013));
if (!truthy(g_123607)) {
(void)(G.heldIn_6880 = Value(0.0));
}
if (!G.handSelf_6863) {
{
if ((((((!equal(get(G.S43_6761, NM(1221), SITE(206014)), TX(52)) && less(get(G.S43_6761, NM(2026), SITE(206015)), Value(0.05), 1)) && !equal(g_123607, Value(0.0))) && less(get(G.S43_6761, NM(2137), SITE(206016)), Value(0.6), 0)) && less(get(t_123606, NM(2532), SITE(206017)), Value(0.0), 1)) && (std::fabs(num(get(t_123606, NM(1991), SITE(206018)))) < 4.0))) {
(void)({ const Value t304122[] = {Value(false)}; call(G.hand6_6864, undefined, t304122, uint32_t(1)); });
}
return undefined;
}
}
double up6_123608 = (num(({ const Value t304126 = ({ Value t304124; t304124 = ({ const Value t304125 = get(G.tour_7079, NM(501), SITE(206019)); if (t304125.none()) goto L304123; element(t304125, 0.0); }); L304123: t304124; }); truthy(t304126) ? t304126 : Value(0.0); })) * Jsign(num(g_123607)));
if (truthy((less(get(G.S43_6761, NM(2026), SITE(206026)), Value(0.05), 1) ? Value(((!equal(g_123607, Value(0.0)) && less(get(G.S43_6761, NM(2137), SITE(206020)), Value(0.6), 0)) && less(get(t_123606, NM(2532), SITE(206021)), Value(0.0), 1))) : ({ const Value t304129 = ({ const bool t304128 = ((((!equal(g_123607, Value(0.0)) && !equal(g_123607, G.heldIn_6880)) && !truthy(get(t_123606, NM(2596), SITE(206022)))) && less(get(G.S43_6761, NM(2137), SITE(206023)), Value(0.6), 0)) && less(get(t_123606, NM(2532), SITE(206024)), Value(0.0), 1)); !t304128 ? Value(t304128) : ({ const Value t304127 = call(G.easy_6932, undefined, nullptr, uint32_t(0)); truthy(t304127) ? t304127 : get(G.S43_6761, NM(1904), SITE(206025)); }); }); !truthy(t304129) ? t304129 : Value((up6_123608 < 0.02)); })))) {
{
(void)(G.handSelf_6863 = false);
(void)({ const Value t304130[] = {Value(false)}; call(G.hand6_6864, undefined, t304130, uint32_t(1)); });
}
}
return undefined;
}
// function 195266
Value w23884(const Call& c) { (void)c;   const Value item_123763 = c.fn->held_()[0]; const Value q2_123759 = c.fn->held_()[1]; const Value k_123758 = c.fn->held_()[2]; const bool many4_123760 = truthy(c.fn->held_()[3]);  Value n3_123774 = c[0]; 
return f23880(f23877(n3_123774, q2_123759), k_123758, many4_123760, q2_123759);
}
// sky 195345
Value w23921(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_123838 = get(G.tour_7079, NM(76), SITE(206865));
return glue({(truthy(({ Value t305079; t305079 = get(({ const Value t305080 = get(G.tour_7079, NM(500), SITE(206866)); if (t305080.none()) goto L305078; get(t305080, NM(104), SITE(206867)); }), NM(1064), SITE(206868)); L305078: t305079; })) ? TX(19443) : TX(2)), (({ Value t305087 = get(q2_123838, NM(693), SITE(206874)); equal(t305087, Value(G.MINE_2340)); }) ? ({ const Value t305081[] = {TX(19444), ({ const Value t305082[] = {TX(19445), TX(19446), get(q2_123838, NM(1063), SITE(206869)), Value(1.0)}; call(G.slide3_7021, undefined, t305082, uint32_t(4)); }), ({ const Value t305083[] = {TX(19447), TX(12042), get(q2_123838, NM(489), SITE(206870)), Value(1.0), TX(19448)}; call(G.slide3_7021, undefined, t305083, uint32_t(5)); }), ({ const Value t305084[] = {TX(19449), TX(19450), get(q2_123838, NM(1246), SITE(206871)), Value(1.0)}; call(G.slide3_7021, undefined, t305084, uint32_t(4)); }), ({ const Value t305085[] = {TX(19451), TX(19452), get(q2_123838, NM(578), SITE(206872)), Value(1.0)}; call(G.slide3_7021, undefined, t305085, uint32_t(4)); }), ({ const Value t305086[] = {TX(19453), TX(14671), get(q2_123838, NM(1278), SITE(206873)), Value(1.0)}; call(G.slide3_7021, undefined, t305086, uint32_t(4)); })}; call(G.group7_7010, undefined, t305081, uint32_t(6)); }) : TX(2)), ({ const Value t305088[] = {TX(19454), ({ const Value t305089[] = {TX(19455), TX(19456), ({ const Value t305090 = G.KINDS__2342; ({ const Value t305091[] = {Value(function(w23922, "", 1, {}, 2))}; invoke(t305090, NM(16), SITE(206875), t305091, uint32_t(1)); }); }), get(q2_123838, NM(602), SITE(206876)), TX(19457)}; call(G.ask_7007, undefined, t305089, uint32_t(5)); }), ({ const Value t305092[] = {TX(19458), TX(19459), G.SEASONS_5549, get(q2_123838, NM(1460), SITE(206877)), TX(19460)}; call(G.ask_7007, undefined, t305092, uint32_t(5)); })}; call(G.group7_7010, undefined, t305088, uint32_t(3)); }), ({ const Value t305093[] = {TX(19461), (looseEqual(get(G.tour_7079, NM(488), SITE(206880)), null) ? TX(2) : ({ const Value t305094[] = {TX(19462), TX(19463), Value(num(({ const Value t305095 = Value(Jmod(num(get(G.tour_7079, NM(488), SITE(206878))), 24.0)); ({ const Value t305096[] = {Value(1.0)}; invoke(t305095, NM(437), SITE(206879), t305096, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_7021, undefined, t305094, uint32_t(4)); })), ({ const Value t305097[] = {TX(19464), TX(19465), G.PACES_5547, get(q2_123838, NM(746), SITE(206881))}; call(G.ask_7007, undefined, t305097, uint32_t(4)); })}; call(G.group7_7010, undefined, t305093, uint32_t(3)); })});
}
// function 195419
Value w23961(const Call& c) { Globals& G = *now_; (void)c;     Value e_123898 = c[0]; 
(void)(G.tagged_7044 = null);
Value b_123899 = ({ Value t305352; t305352 = ({ const Value t305353 = get(e_123898, NM(3868), SITE(207088)); const Value t305354 = get(t305353, NM(2603), SITE(207089)); if (t305354.none()) goto L305351; ({ const Value t305355[] = {TX(19233)}; call(t305354, t305353, t305355, uint32_t(1)); }); }); L305351: t305352; });
(void)call(G.untag_7046, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305356 = b_123899; !truthy(t305356) ? t305356 : Value(!G.passing_6832); }))) {
(void)(G.tagT_7043 = ({ const Value t305357[] = {Value(function(w23962, "", 0, {b_123899, e_123898}, 2)), Value(380.0)}; call(global(NM(223), SITE(207090)), undefined, t305357, uint32_t(2)); }));
}
return undefined;
}
// sound 195473
Value w23975(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305406[] = {made(SHAPE(3283), {({ Obj* t305407 = object(1); copyInto(t305407, G.MIX3_6757); Value{t305407}; }), Value(0.9), ({ Obj* t305408 = object(1); copyInto(t305408, G.TALKS_6760); Value{t305408}; }), Value(0.0)})}; call(G.put6_7052, undefined, t305406, uint32_t(1)); });
(void)({ const Value t305409 = G.pa_6743; ({ const Value t305410[] = {get(G.S43_6761, NM(2503), SITE(207125))}; invoke(t305409, NM(2574), SITE(207126), t305410, uint32_t(1)); }); });
(void)f6820();
return undefined;
}
// function 195514
Value w23992(const Call& c) { Globals& G = *now_; (void)c;     Value k_123926 = c[0]; 
return Value(({ Value t305488 = element(get(G.S43_6761, NM(2503), SITE(207186)), k_123926); equal(t305488, element(G.TALKS_6760, k_123926)); }));
}
// tank 196047
Value w24046(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6761, NM(1137), SITE(207567)), NM(775), SITE(207568)), NM(130), SITE(207569));
}
// function 196388
Value w24114(const Call& c) { (void)c;   const Value id_124050 = c.fn->held_()[0];  Value c2_124053 = c[0]; 
return Value(equal(get(c2_124053, NM(80), SITE(207783)), id_124050));
}
// function 196584
Value w24144(const Call& c) { Globals& G = *now_; (void)c;     Value e_124095 = c[0]; 
return ({ const bool t306390 = !truthy(({ const Value t306388[] = {e_124095}; call(G.still__7137, undefined, t306388, uint32_t(1)); })); !t306390 ? Value(t306390) : ({ const Value t306389[] = {e_124095}; call(G.inSight_7127, undefined, t306389, uint32_t(1)); }); });
}
// function 196653
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6912, undefined, nullptr, uint32_t(0));
}
// nameOf 197799
Value w24252(const Call& c) { Globals& G = *now_; (void)c;     Value i_124218 = c[0]; 
return ({ const Value t306898[] = {element(G.cars5_6739, i_124218)}; call(G.called_5151, undefined, t306898, uint32_t(1)); });
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f53, "roadshape.js:67 h4"},
{(const void*)w105, "traffic.js:56 function"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w286, "carart.js:1458 function"},
{(const void*)f329, "carart.js:1572 body3"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)f415, "form.js:56 done"},
{(const void*)w462, "mould.js:34 closePath"},
{(const void*)f811, "road.js:217 step5"}, {(const void*)w811, "road.js:217 step5"},
{(const void*)f858, "roadcars.js:75 line10"},
{(const void*)w1018, "figure.js:212 hammer"},
{(const void*)f1150, "nature.js:8 natural"},
{(const void*)w1157, "nature.js:22 function"},
{(const void*)f1170, "stationroom.js:11 side8"},
{(const void*)f1250, "roadstop.js:52 P15"}, {(const void*)w1250, "roadstop.js:52 P15"},
{(const void*)w1353, "stationlocal.js:65 function"},
{(const void*)g1359, "stationlocal.js:70 function"}, {(const void*)w1359, "stationlocal.js:70 function"},
{(const void*)w1387, "stationlocal.js:86 n"},
{(const void*)w1436, "stationlocal.js:123 function"},
{(const void*)g1438, "stationlocal.js:124 function"}, {(const void*)w1438, "stationlocal.js:124 function"},
{(const void*)g1485, "stationlocal.js:149 function"}, {(const void*)w1485, "stationlocal.js:149 function"},
{(const void*)g1657, "stationwild.js:63 function"}, {(const void*)w1657, "stationwild.js:63 function"},
{(const void*)g1703, "stationrest.js:58 function"}, {(const void*)w1703, "stationrest.js:58 function"},
{(const void*)g1822, "stationmoon.js:13 function"}, {(const void*)w1822, "stationmoon.js:13 function"},
{(const void*)w1850, "stationmoon.js:25 function"},
{(const void*)f2034, "weatherview.js:24 weatherOn"},
{(const void*)f2037, "shopwrecks.js:14 star"}, {(const void*)w2037, "shopwrecks.js:14 star"},
{(const void*)f2161, "roadpaint.js:68 rim0"}, {(const void*)w2161, "roadpaint.js:68 rim0"},
{(const void*)w2167, "roadpaint.js:70 function"},
{(const void*)f2225, "light.js:105 col"},
{(const void*)f2278, "roadview.js:299 litAt"},
{(const void*)w2361, "roadview.js:497 function"},
{(const void*)f2466, "roadview.js:725 zf"},
{(const void*)f2502, "roadview.js:759 bed3"},
{(const void*)f2548, "roadview.js:869 curb2"},
{(const void*)f2555, "roadview.js:877 span7"},
{(const void*)w2655, "roadview.js:344 function"},
{(const void*)w2658, "roadview.js:362 function"},
{(const void*)f2701, "roadview.js:937 Y"},
{(const void*)f2813, "nevadaview.js:323 sash"},
{(const void*)f2826, "nevadaland.js:44 whitering"},
{(const void*)f2908, "nevadacanyon.js:36 piece2"},
{(const void*)w2967, "africahouses.js:15 rondavel"},
{(const void*)w3040, "stalls.js:30 function"},
{(const void*)f3073, "asiaview.js:28 crop"}, {(const void*)w3073, "asiaview.js:28 crop"},
{(const void*)f3214, "africaplaces.js:41 R6"},
{(const void*)w3247, "africaplaces.js:108 function"},
{(const void*)w3295, "floridaview.js:307 function"},
{(const void*)w3349, "floridaplaces.js:118 function"},
{(const void*)w3357, "floridaplaces.js:133 function"},
{(const void*)w3412, "moontown.js:149 function"},
{(const void*)f3455, "mooncity.js:93 street4"},
{(const void*)f3456, "mooncity.js:95 P15"}, {(const void*)w3456, "mooncity.js:95 P15"},
{(const void*)w3509, "mooncity.js:129 function"},
{(const void*)f3548, "mooncity.js:184 pools2"},
{(const void*)f3569, "mooncity.js:203 pave"},
{(const void*)f3644, "moonlockview.js:67 G22"},
{(const void*)f3647, "moonlockview.js:71 G22"},
{(const void*)f3716, "dreamview.js:76 dress5"}, {(const void*)w3716, "dreamview.js:76 dress5"},
{(const void*)f3817, "japantokyo.js:92 shopfront2"},
{(const void*)f4044, "coarse.js:53 r4"},
{(const void*)f4068, "coarse.js:95 box11"},
{(const void*)f4244, "stand.js:12 r4"},
{(const void*)w4257, "stand.js:32 function"},
{(const void*)w4317, "shuto.js:8 function"},
{(const void*)f4368, "portal.js:32 mouth"},
{(const void*)f4534, "stakes.js:6 P15"},
{(const void*)w4609, "form3.js:102 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4657, "form3.js:119 z"}, {(const void*)w4657, "form3.js:119 z"},
{(const void*)w4704, "form3.js:179 function"},
{(const void*)f4747, "houses.js:35 up6"},
{(const void*)f4847, "meet.js:17 col"},
{(const void*)w4880, "meet.js:111 function"},
{(const void*)f4945, "tokyo.js:34 low9"}, {(const void*)w4945, "tokyo.js:34 low9"},
{(const void*)f5098, "solid.js:50 put_"},
{(const void*)w5117, "solid.js:65 function"},
{(const void*)w5125, "solid.js:69 function"},
{(const void*)w5171, "solid.js:84 wide"},
{(const void*)w5203, "solid.js:117 function"},
{(const void*)f5221, "solid.js:141 nt"},
{(const void*)w5227, "solid.js:145 function"},
{(const void*)w5254, "solid.js:160 function"},
{(const void*)f5295, "moonview.js:39 h4"},
{(const void*)f5329, "rear.js:67 rainy"},
{(const void*)f5359, "scene.js:231 y"},
{(const void*)w5395, "order.js:12 function"},
{(const void*)f5422, "rival.js:22 untilStop"},
{(const void*)w5445, "rivals.js:47 function"},
{(const void*)w5542, "builder.js:25 function"},
{(const void*)f5607, "builder.js:18 hands2"},
{(const void*)f5609, "builder.js:21 keepOld"},
{(const void*)f5646, "builder.js:71 willing"},
{(const void*)w5656, "builder.js:135 function"},
{(const void*)w5756, "career.js:75 function"},
{(const void*)f5809, "career.js:377 slow5"},
{(const void*)f5885, "career.js:731 nextRound"},
{(const void*)f5950, "career.js:902 without4"},
{(const void*)w5975, "career.js:930 function"},
{(const void*)w6011, "shopcal.js:15 function"},
{(const void*)w6117, "shopunder.js:28 function"},
{(const void*)w6127, "shopunder.js:39 function"},
{(const void*)w6171, "shopollie.js:70 function"},
{(const void*)f6276, "shophome.js:53 at19"},
{(const void*)w6431, "shopshed.js:224 view"},
{(const void*)w6496, "shopshed.js:280 function"},
{(const void*)w6532, "shoppaint.js:44 view"},
{(const void*)w6556, "shopacts.js:36 at"},
{(const void*)f6647, "shoplife.js:63 weeks3"},
{(const void*)w6779, "storynear.js:90 function"},
{(const void*)w6837, "main.js:196 function"},
{(const void*)w6916, "main.js:819 moved"},
{(const void*)w6931, "clocks.js:1 Clocks"},
{(const void*)w6951, "units.js:25 back"},
{(const void*)w7066, "draw.js:253 function"},
{(const void*)w7072, "draw.js:254 function"},
{(const void*)w7107, "draw.js:305 function"},
{(const void*)w7136, "draw.js:362 function"},
{(const void*)w7177, "dials2.js:57 function"},
{(const void*)w7188, "dials2.js:82 back"},
{(const void*)w7202, "dials2.js:133 live"},
{(const void*)w7224, "dials2.js:193 live"},
{(const void*)w7262, "dials2.js:293 max"},
{(const void*)w7338, "swaps.js:8 bodyOf"},
{(const void*)w7432, "dials.js:151 oilP"},
{(const void*)w7445, "dials.js:172 function"},
{(const void*)w7532, "dials.js:381 low"},
{(const void*)w7590, "dials.js:443 function"},
{(const void*)f7651, "dials.js:600 fits3"},
{(const void*)w7724, "clocks.js:215 function"},
{(const void*)w7751, "clocks.js:247 paint"},
{(const void*)w7903, "motion.js:35 rnd"},
{(const void*)w7944, "wipers.js:12 clear"},
{(const void*)w8046, "threewheel.js:46 front"},
{(const void*)w8067, "traffic.js:9 pp"},
{(const void*)w8074, "traffic.js:15 sec"},
{(const void*)w8134, "traffic.js:149 one"},
{(const void*)w8173, "traffic.js:237 nose"},
{(const void*)w8197, "traffic.js:275 nose"},
{(const void*)w8221, "traffic.js:308 back"},
{(const void*)w8374, "traffic.js:594 nose"},
{(const void*)w8379, "traffic.js:603 nose"},
{(const void*)w8435, "traffic.js:667 nose"},
{(const void*)w8451, "eight.js:13 function"},
{(const void*)w8458, "eight.js:19 round3"},
{(const void*)w8551, "bones.js:8 armTo"},
{(const void*)w8558, "bones.js:22 SHAFT"},
{(const void*)w8757, "young.js:447 function"},
{(const void*)w8837, "bikes.js:567 draw"},
{(const void*)w8848, "street.js:15 pane3"},
{(const void*)w8870, "street.js:230 front"},
{(const void*)w8897, "street.js:475 draw"},
{(const void*)w8903, "street.js:505 function"},
{(const void*)w8915, "icons.js:7 el"},
{(const void*)f9006, "cars3.js:70 q2"},
{(const void*)f9040, "cars3.js:382 q2"},
{(const void*)w9062, "cars2.js:147 rear"},
{(const void*)w9065, "cars2.js:167 front"},
{(const void*)w9217, "room.js:25 function"},
{(const void*)w9267, "young.js:45 before"},
{(const void*)w9268, "young.js:47 door"},
{(const void*)w9293, "eight.js:57 door"},
{(const void*)w9316, "icons.js:42 door"},
{(const void*)w9350, "blades.js:31 function"},
{(const void*)w9361, "blades.js:55 paneOf"},
{(const void*)w9454, "townside.js:30 function"},
{(const void*)w9937, "alpsview.js:163 cairn"},
{(const void*)w9948, "window.js:6 function"},
{(const void*)w10048, "germanyland.js:20 lignite"},
{(const void*)w10074, "germanyland.js:57 near22"},
{(const void*)w10107, "germanyland.js:162 fountain"},
{(const void*)w10159, "germanylittles.js:20 allotment"},
{(const void*)w10193, "germanylittles.js:87 fleamarket"},
{(const void*)w10236, "europe.js:68 species"},
{(const void*)w10250, "road.js:246 clock2"},
{(const void*)w10279, "roadfine.js:7 line4"},
{(const void*)w10311, "roadcars.js:5 hashOf"},
{(const void*)w10316, "roadcars.js:15 function"},
{(const void*)w10324, "roadcars.js:68 lorry"},
{(const void*)w10401, "roadfast.js:34 beside"},
{(const void*)w10415, "roadfast.js:63 function"},
{(const void*)w10502, "roadroom.js:19 nose"},
{(const void*)w10509, "roadroom.js:29 others"},
{(const void*)w10516, "roadroom.js:49 function"},
{(const void*)w10541, "roadhand.js:30 rail_"},
{(const void*)w10633, "roadpast.js:85 room"},
{(const void*)w10654, "traffic.js:33 column"},
{(const void*)w10749, "roadage.js:51 h"},
{(const void*)w10759, "roadage.js:56 section"},
{(const void*)w10819, "roadage.js:141 skids"},
{(const void*)w10875, "figure.js:26 work"},
{(const void*)w10915, "figure.js:67 sing"},
{(const void*)w11055, "roadside.js:27 much"},
{(const void*)w11077, "roadside.js:64 rails"},
{(const void*)g11166, "stationroom.js:45 begin"}, {(const void*)w11166, "stationroom.js:45 begin"},
{(const void*)f11261, "roadstop.js:134 at19"},
{(const void*)w11274, "roadstop.js:165 function"},
{(const void*)g11377, "stationplays.js:85 function"}, {(const void*)w11377, "stationplays.js:85 function"},
{(const void*)g11403, "stationplays.js:101 function"}, {(const void*)w11403, "stationplays.js:101 function"},
{(const void*)w11421, "stationplays.js:112 function"},
{(const void*)w11706, "roadsky.js:31 constructor"},
{(const void*)w11707, "roadsky.js:32 rnd"},
{(const void*)w11986, "weather.js:196 function"},
{(const void*)w11987, "weather.js:197 dent"},
{(const void*)w12000, "wild.js:8 when"},
{(const void*)w12132, "weatherview.js:117 function"},
{(const void*)w12141, "weatherview.js:151 sky_"},
{(const void*)w12437, "stills.js:16 begin"},
{(const void*)w12489, "roadview.js:147 spiky"},
{(const void*)w12492, "roadview.js:149 scrub"},
{(const void*)w12617, "alpsvillage.js:32 hex6"},
{(const void*)w12741, "alpslittles.js:31 bathing"},
{(const void*)w12963, "nevadaview.js:317 plot"},
{(const void*)w13013, "nevadaland.js:30 jeffrey"},
{(const void*)w13211, "nevadasights.js:123 function"},
{(const void*)w13283, "nevadalittles.js:35 streamliner"},
{(const void*)w13635, "africalittles.js:65 function"},
{(const void*)w13649, "africalittles.js:76 function"},
{(const void*)w13673, "africaview.js:6 SKIRT"},
{(const void*)w13760, "africaview.js:149 look2"},
{(const void*)w13808, "africamarket.js:7 tuft3"},
{(const void*)w13820, "africamarket.js:19 plastic"},
{(const void*)w13830, "africamarket.js:25 function"},
{(const void*)w13867, "africamarket.js:77 function"},
{(const void*)w14034, "asiaview.js:372 planters"},
{(const void*)w14052, "asiaview.js:403 fishdry"},
{(const void*)w14160, "asiaplaces.js:216 function"},
{(const void*)w14175, "asiaplaces.js:241 palmlorry"},
{(const void*)w14202, "africaplaces.js:22 function"},
{(const void*)w14252, "africaplaces.js:162 squarefire"},
{(const void*)w14332, "africa.js:27 strand"},
{(const void*)w14418, "asiabazaar.js:40 isTown"},
{(const void*)w14578, "floridaview.js:173 reeflight"},
{(const void*)f14601, "floridaview.js:198 g"},
{(const void*)w14625, "floridaview.js:229 boards"},
{(const void*)w14702, "floridaplaces.js:7 PT3"},
{(const void*)w14712, "floridaplaces.js:17 body"},
{(const void*)w14759, "floridaplaces.js:167 function"},
{(const void*)w14771, "floridaplaces.js:183 brickfort"},
{(const void*)w14797, "floridaplaces.js:209 function"},
{(const void*)w14798, "floridaplaces.js:209 function"},
{(const void*)w15009, "moonplace.js:26 underAt"},
{(const void*)w15192, "mooncity.js:16 a"},
{(const void*)w15312, "moonsights.js:15 printer"},
{(const void*)w15359, "moonstation.js:72 function"},
{(const void*)w15360, "moonrest.js:7 glowAt"},
{(const void*)w15366, "moonrest.js:46 resting2"},
{(const void*)w15476, "japankit.js:16 yukata"},
{(const void*)f15649, "japanplaces.js:35 X"},
{(const void*)w15673, "japanplaces.js:55 function"},
{(const void*)w15771, "japanlittles.js:72 fieldshrine"},
{(const void*)w15896, "japan.js:13 high3"},
{(const void*)w15912, "japan.js:47 species"},
{(const void*)w15961, "track.js:69 curved"},
{(const void*)w15962, "track.js:69 one11"},
{(const void*)w16059, "gorge.js:28 pickOf4"},
{(const void*)w16286, "sites.js:113 sheet"},
{(const void*)w16397, "canyon.js:13 function"},
{(const void*)w16461, "moon.js:17 function"},
{(const void*)w16478, "moon.js:36 zed"},
{(const void*)w16517, "moon.js:74 function"},
{(const void*)f16584, "moon.js:130 at19"},
{(const void*)w16604, "moon.js:150 ground"},
{(const void*)w16648, "moon.js:160 avenue"},
{(const void*)w16831, "loose.js:42 puff"},
{(const void*)w16890, "scene.js:25 stalls2"},
{(const void*)w16894, "scene.js:34 data"},
{(const void*)w16971, "scene.js:163 f3"},
{(const void*)f17026, "scene.js:212 W9"},
{(const void*)w17112, "scene.js:289 function"},
{(const void*)f17218, "scene.js:427 quad2"},
{(const void*)w17464, "herd.js:6 beat"},
{(const void*)w17474, "herd.js:23 function"},
{(const void*)w17594, "others.js:46 function"},
{(const void*)f17640, "rear.js:40 at19"},
{(const void*)w17750, "view.js:166 lamps_"},
{(const void*)w17779, "cab.js:19 seat2"},
{(const void*)f17885, "scene.js:87 m3"},
{(const void*)f18088, "crash.js:95 P15"},
{(const void*)w18114, "ride.js:18 function"},
{(const void*)w18151, "strip.js:14 setCar"},
{(const void*)w18214, "order.js:15 function"},
{(const void*)w18248, "garage.js:23 dyno"},
{(const void*)w18576, "crowd.js:269 chain"},
{(const void*)w18652, "surroundlife.js:61 function"},
{(const void*)w18656, "surroundlife.js:66 function"},
{(const void*)w18661, "surroundlife.js:71 function"},
{(const void*)w18699, "surroundlife.js:111 function"},
{(const void*)w18953, "surround.js:163 function"},
{(const void*)w19024, "surround.js:252 function"},
{(const void*)w19084, "station.js:98 function"},
{(const void*)w19103, "station.js:133 function"},
{(const void*)w19110, "station.js:144 start"},
{(const void*)w19288, "announcer.js:117 idle"},
{(const void*)w19452, "venue.js:127 function"},
{(const void*)w19468, "venue.js:155 skin"},
{(const void*)w19548, "roaddock.js:28 yard"},
{(const void*)w19673, "tour.js:27 function"},
{(const void*)w19675, "tour.js:31 fresh"},
{(const void*)w19686, "tour.js:51 function"},
{(const void*)w19744, "tour.js:197 low"},
{(const void*)w19751, "tour.js:218 function"},
{(const void*)w20057, "story.js:68 then"},
{(const void*)w20065, "story.js:82 none"},
{(const void*)w20127, "story.js:199 tease"},
{(const void*)w20150, "story.js:241 lines"},
{(const void*)w20218, "story.js:349 log"},
{(const void*)w20228, "story.js:366 only"},
{(const void*)w20241, "story.js:385 act"},
{(const void*)w20288, "story.js:479 function"},
{(const void*)w20294, "story.js:487 function"},
{(const void*)w20454, "career.js:317 advert"},
{(const void*)w20460, "career.js:322 spell3"},
{(const void*)w20606, "career.js:556 function"},
{(const void*)w20675, "career.js:626 no"},
{(const void*)w20767, "career.js:956 ch"},
{(const void*)w20783, "career.js:973 function"},
{(const void*)w20801, "career.js:1001 function"},
{(const void*)w20821, "career.js:1014 slip"},
{(const void*)f20994, "careerrun.js:119 off3"},
{(const void*)w21062, "shopmarta.js:1 lifting"},
{(const void*)w21116, "shopmarta.js:50 function"},
{(const void*)w21119, "shopway.js:11 backs2"},
{(const void*)w21202, "shopollie.js:43 function"},
{(const void*)w21204, "shopollie.js:77 cups"},
{(const void*)w21232, "shopollie.js:103 function"},
{(const void*)w21239, "shopollie.js:106 function"},
{(const void*)w21267, "shopollie.js:126 answer"},
{(const void*)w21320, "shopollie.js:186 function"},
{(const void*)w21351, "shophome.js:1 host"},
{(const void*)w21356, "shophome.js:1 state"},
{(const void*)w21541, "shophome.js:141 function"},
{(const void*)w21557, "shopshed.js:5 on7"},
{(const void*)w21667, "shopshed.js:177 onseat"},
{(const void*)w21678, "shopshed.js:213 baked"},
{(const void*)w21739, "shoplife.js:23 function"},
{(const void*)w21740, "shoplife.js:23 at"},
{(const void*)w21778, "shoplife.js:34 function"},
{(const void*)w21829, "shoplife.js:49 function"},
{(const void*)w21898, "shopsound.js:30 function"},
{(const void*)w22141, "shopbig.js:8 function"},
{(const void*)w22221, "firstplaces.js:37 over"},
{(const void*)w22251, "firstplaces.js:103 spots"},
{(const void*)w22261, "firstplaces.js:117 sign"},
{(const void*)w22282, "firstplaces.js:154 way"},
{(const void*)w22306, "firstevening.js:32 hand3"},
{(const void*)w22309, "firstevening.js:36 constructor"},
{(const void*)w22332, "firstevening.js:77 turning"},
{(const void*)w22378, "firstevening.js:169 function"},
{(const void*)w22463, "tin.js:99 function"},
{(const void*)w22524, "weekcard.js:24 function"},
{(const void*)w22614, "weekcard.js:116 live"},
{(const void*)w22624, "weekcard.js:123 function"},
{(const void*)w22682, "weekcard.js:160 function"},
{(const void*)w22762, "storyart.js:18 LOOK9"},
{(const void*)f22765, "storyart.js:21 ridge9"},
{(const void*)w22864, "storyart.js:100 function"},
{(const void*)w22921, "storyart.js:129 back"},
{(const void*)w22956, "storyart.js:143 salt"},
{(const void*)w23084, "storyart.js:205 function"},
{(const void*)w23104, "storyart.js:212 function"},
{(const void*)w23250, "roadpages.js:42 function"},
{(const void*)w23322, "roadcards.js:71 function"},
{(const void*)w23404, "careerview.js:70 function"},
{(const void*)w23632, "main.js:34 function"},
{(const void*)w23737, "main.js:278 unpark"},
{(const void*)w23884, "main.js:400 function"},
{(const void*)w23921, "main.js:431 sky"},
{(const void*)w23961, "main.js:460 function"},
{(const void*)w23975, "main.js:473 sound"},
{(const void*)w23992, "main.js:477 function"},
{(const void*)w24046, "main.js:543 tank"},
{(const void*)w24114, "main.js:591 function"},
{(const void*)w24144, "main.js:625 function"},
{(const void*)w24180, "main.js:638 function"},
{(const void*)w24252, "main.js:835 nameOf"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
