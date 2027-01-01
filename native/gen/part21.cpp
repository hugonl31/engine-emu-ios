#include "game.hpp"
// uv 10788
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9093 = c.fn->held_()[0]; const Value x02_9095 = c.fn->held_()[1]; const double k_9100 = num(c.fn->held_()[2]); const Value S44_9098 = c.fn->held_()[3]; const Value y02_9096 = c.fn->held_()[4]; const Value TT_9099 = c.fn->held_()[5];  Value n3_9104 = c[0]; Value u_9105 = c[1]; Value v_9106 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9093), n3_9104)); Value x_9107 = element(t824, 0.0); Value y_9108 = element(t824, 1.0); Value w_9109 = element(t824, 2.0); Value h4_9110 = element(t824, 3.0); Value s2_9111 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9095, Value((num(add(x_9107, Value(((num(u_9105) * num(w_9109)) * num(s2_9111))))) * k_9100))), Value(4.0))) / num(S44_9098))), Value((num(add(add(y02_9096, Value((num(add(y_9108, Value((((1.0 - num(v_9106)) * num(h4_9110)) * num(s2_9111))))) * k_9100))), Value(4.0))) / num(TT_9099)))});
}
// doors 13466
Value f117(Value P15_9375, double x_9376, double y02_9377, double y12_9378, Value o_9379) { Globals& G = *now_; if (missing(o_9379)) o_9379 = Value(object()); 
(void)({ const Value t1359 = P15_9375; ({ const Value t1360[] = {({ const Value t1361[] = {Value((-x_9376)), Value(y02_9377), Value(x_9376), Value(y12_9378), Value(1.5)}; call(G.bx3_445, undefined, t1361, uint32_t(5)); }), Value(1.2), TX(119), Value(0.8)}; invoke(t1359, NM(117), SITE(647), t1360, uint32_t(4)); }); });
(void)({ const Value t1362 = P15_9375; ({ const Value t1363[] = {glue({TX(122), Value(y02_9377), TX(127), Value(y12_9378)}), Value(1.6), TX(70), Value(0.85)}; invoke(t1362, NM(117), SITE(648), t1363, uint32_t(4)); }); });
Value n3_9380 = ({ const Value t1364 = get(o_9379, NM(181), SITE(649)); !t1364.none() ? t1364 : Value(4.0); });
{ double i_9381 = 0.0;
for (; less(Value(i_9381), n3_9380, 0); (i_9381 = (i_9381 + 1.0))) {
{
Value y_9382 = ({ const Value t1366[] = {Value((y02_9377 + 14.0)), Value((y12_9378 - 20.0)), Value(({ double t1367 = i_9381; (t1367 / (num(n3_9380) - 1.0)); }))}; call(G.I_443, undefined, t1366, uint32_t(3)); });
(void)({ const Value t1368 = P15_9375; ({ const Value t1369[] = {({ const Value t1370[] = {Value((x_9376 - 15.0)), y_9382, Value((x_9376 + 2.0)), add(y_9382, Value(5.4)), Value(1.0)}; call(G.bx3_445, undefined, t1370, uint32_t(5)); }), TX(128)}; invoke(t1368, NM(129), SITE(650), t1369, uint32_t(2)); }); });
(void)({ const Value t1371 = P15_9375; ({ const Value t1372[] = {glue({TX(89), Value((x_9376 - 15.0)), TX(1), ({ const Value t1373[] = {y_9382}; call(G.N2_442, undefined, t1373, uint32_t(1)); }), TX(69), Value((x_9376 + 1.0)), TX(1), ({ const Value t1374[] = {y_9382}; call(G.N2_442, undefined, t1374, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.6)}; invoke(t1371, NM(128), SITE(651), t1372, uint32_t(4)); }); });
}
} }
for (Walk t1375(({ const Value t1376 = get(o_9379, NM(182), SITE(652)); truthy(t1376) ? t1376 : listed({Value(26.0), Value(66.0)}); })); t1375.next();) { Value r4_9383 = t1375.now();
{
double X_9384 = ((x_9376 * num(r4_9383)) / 100.0);
(void)({ const Value t1377 = P15_9375; ({ const Value t1378[] = {glue({TX(89), ({ const Value t1379[] = {Value(X_9384)}; call(G.N2_442, undefined, t1379, uint32_t(1)); }), TX(1), Value((y02_9377 + 2.0)), TX(69), ({ const Value t1380[] = {Value(X_9384)}; call(G.N2_442, undefined, t1380, uint32_t(1)); }), TX(1), Value((y12_9378 - 2.0))}), Value(2.6), TX(128), Value(1.0)}; invoke(t1377, NM(128), SITE(653), t1378, uint32_t(4)); }); });
(void)({ const Value t1381 = P15_9375; ({ const Value t1382[] = {glue({TX(89), ({ const Value t1383[] = {Value((X_9384 - 0.7))}; call(G.N2_442, undefined, t1383, uint32_t(1)); }), TX(1), Value((y02_9377 + 2.0)), TX(69), ({ const Value t1384[] = {Value((X_9384 - 0.7))}; call(G.N2_442, undefined, t1384, uint32_t(1)); }), TX(1), Value((y12_9378 - 2.0))}), Value(0.7), TX(92), Value(0.4)}; invoke(t1381, NM(128), SITE(654), t1382, uint32_t(4)); }); });
(void)({ const Value t1385 = P15_9375; ({ const Value t1386[] = {glue({TX(89), ({ const Value t1387[] = {Value((X_9384 + 1.4))}; call(G.N2_442, undefined, t1387, uint32_t(1)); }), TX(1), Value((y02_9377 + 2.0)), TX(69), ({ const Value t1388[] = {Value((X_9384 + 1.4))}; call(G.N2_442, undefined, t1388, uint32_t(1)); }), TX(1), Value((y12_9378 - 2.0))}), Value(0.5), TX(70), Value(0.5)}; invoke(t1385, NM(128), SITE(655), t1386, uint32_t(4)); }); });
for (Walk t1389(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t1389.next();) { Value t_9386 = t1389.now();
(void)({ const Value t1390 = P15_9375; ({ const Value t1391[] = {({ const Value t1392[] = {Value((X_9384 - 3.6)), Value((num(({ const Value t1393[] = {Value(y02_9377), Value(y12_9378), t_9386}; call(G.I_443, undefined, t1393, uint32_t(3)); })) - 2.6)), Value((X_9384 + 3.6)), add(({ const Value t1394[] = {Value(y02_9377), Value(y12_9378), t_9386}; call(G.I_443, undefined, t1394, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx3_445, undefined, t1392, uint32_t(5)); }), TX(128)}; invoke(t1390, NM(129), SITE(656), t1391, uint32_t(2)); }); });
}
Value h4_9385 = add(Value(y02_9377), ({ const Value t1395 = get(o_9379, NM(183), SITE(657)); !t1395.none() ? t1395 : Value(34.0); }));
(void)({ const Value t1396 = P15_9375; ({ const Value t1397[] = {glue({TX(89), ({ const Value t1398[] = {Value(X_9384)}; call(G.N2_442, undefined, t1398, uint32_t(1)); }), TX(1), h4_9385, TX(69), ({ const Value t1399[] = {Value((X_9384 - (x_9376 * 0.24)))}; call(G.N2_442, undefined, t1399, uint32_t(1)); }), TX(1), Value((num(h4_9385) - 2.0))}), Value(3.0), TX(128), Value(1.0)}; invoke(t1396, NM(128), SITE(658), t1397, uint32_t(4)); }); });
(void)({ const Value t1400 = P15_9375; ({ const Value t1401[] = {glue({TX(89), ({ const Value t1402[] = {Value(X_9384)}; call(G.N2_442, undefined, t1402, uint32_t(1)); }), TX(1), Value((num(h4_9385) - 1.4)), TX(69), ({ const Value t1403[] = {Value((X_9384 - (x_9376 * 0.24)))}; call(G.N2_442, undefined, t1403, uint32_t(1)); }), TX(1), Value((num(h4_9385) - 3.4))}), Value(0.7), TX(70), Value(0.5)}; invoke(t1400, NM(128), SITE(659), t1401, uint32_t(4)); }); });
}
}
return undefined;
}
// edge7 19800
Value f196(Value p_10019, Value o_10015, Value c2_10012) { 
if (!truthy(get(o_10015, NM(212), SITE(1306)))) {
{
(void)({ const Value t2775 = get(o_10015, NM(49), SITE(1307)); set(c2_10012, NM(289), t2775, SITE(1308)); t2775; });
(void)({ const double t2776 = (num(get(o_10015, NM(4), SITE(1309))) * 2.0); set(c2_10012, NM(290), Value(t2776), SITE(1310)); t2776; });
(void)({ const Value t2777 = c2_10012; ({ const Value t2778[] = {p_10019}; invoke(t2777, NM(291), SITE(1311), t2778, uint32_t(1)); }); });
}
}
return undefined;
}
// shade2 20043
Value f220(Value c2_10171, Value glass3_10172, Value q2_10173, double a2_10174, double k_10175, Value eye5_10176) { Globals& G = *now_; if (missing(a2_10174)) a2_10174 = 1.0; if (missing(k_10175)) k_10175 = 1.0; if (missing(eye5_10176)) eye5_10176 = Value(0.0); 
(void)({ const Value t2932 = c2_10171; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10171; ({ const Value t2934[] = {glass3_10172}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10175 == 1.0)) {
(void)({ const Value t2935 = c2_10171; ({ const Value t2936[] = {Value(k_10175), Value(k_10175)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10176)) {
{
(void)({ const Value t2937 = c2_10171; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10176) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10171; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10171, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10174 == 1.0)) {
(void)({ const Value t2942 = c2_10171; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10174); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10171; ({ const Value t2947[] = {get(q2_10173, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10171, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10171; ({ const Value t2950[] = {get(q2_10173, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10171; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// coat_ 24213
Value f319(Value q2_10865, double w_10866, double al_10867, Value c2_10868, Value P15_10738, Value fill_10741, Value base11_10749, Value ctx_10721, Value o_10726, Value lv_10734, Value d_10728, Value edge7_10754, Value grey2_10760, Value ink2_10740, double u_10747, Value sun_10743, Value lum2_10742, Value topL_10752, Value footL_10753, Value rgb12_10759) { Globals& G = *now_; 
if (!truthy(P15_10738)) {
return f304(q2_10865, fill_10741, Value(w_10866), Value(al_10867), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747);
}
if (!truthy(q2_10865)) {
return undefined;
}
(void)({ const Value t4550 = base11_10749; set(ctx_10721, NM(30), t4550, SITE(2583)); t4550; });
(void)({ const Value t4552 = ({ const Value t4551 = c2_10868; truthy(t4551) ? t4551 : fill_10741; }); set(ctx_10721, NM(27), t4552, SITE(2584)); t4552; });
(void)({ const Value t4553 = ctx_10721; ({ const Value t4554[] = {q2_10865}; invoke(t4553, NM(204), SITE(2585), t4554, uint32_t(1)); }); });
{
Value m3_10869 = ({ const Value t4557 = ({ const Value t4555 = get(o_10726, NM(233), SITE(2586)); !truthy(t4555) ? t4555 : lv_10734; }); !truthy(t4557) ? t4557 : ({ double t4556 = Jmin(3.0, (1500.0 / num(get(d_10728, NM(85), SITE(2587))))); f183(q2_10865, d_10728, t4556, Value(((less(get(d_10728, NM(85), SITE(2588)), Value(800.0), 1) && !truthy(get(d_10728, NM(244), SITE(2589)))) ? 3.0 : 1.0)), 0.8); }); });
if (truthy(m3_10869)) {
(void)f315(m3_10869, 1.0, ctx_10721, base11_10749, o_10726, P15_10738, sun_10743, lum2_10742);
} else {
(void)f314(q2_10865, MISSING, ctx_10721, topL_10752, footL_10753, P15_10738, o_10726, rgb12_10759, lum2_10742, base11_10749);
}
}
(void)f303(Value(w_10866), Value(al_10867), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4560 = (truthy(({ const Value t4559 = c2_10868; !truthy(t4559) ? t4559 : get(d_10728, NM(189), SITE(2590)); })) ? ({ const Value t4558[] = {c2_10868, TX(359), Value(0.62)}; call(G.mix4_712, undefined, t4558, uint32_t(3)); }) : edge7_10754); set(ctx_10721, NM(289), t4560, SITE(2591)); t4560; });
(void)({ const Value t4561 = ctx_10721; ({ const Value t4562[] = {q2_10865}; invoke(t4561, NM(291), SITE(2592), t4562, uint32_t(1)); }); });
return undefined;
}
// edges 37822
Value f382(Value w_11278, Value t_11279) { Globals& G = *now_; 
if (truthy(get(t_11279, NM(479), SITE(3576)))) {
return get(t_11279, NM(479), SITE(3577));
}
Value id_11280 = get(get(w_11278, NM(104), SITE(3578)), NM(80), SITE(3579)); Value c2_11281 = ({ const Value t5902 = w_11278; ({ const Value t5903[] = {Value((num(({ Value t5904 = get(t_11279, NM(103), SITE(3580)); add(t5904, get(t_11279, NM(101), SITE(3581))); })) / 2.0))}; invoke(t5902, NM(480), SITE(3582), t5903, uint32_t(1)); }); });
Value e_11282 = ({ const Value t5905 = element(G.EDGE_1023, id_11280); truthy(t5905) ? t5905 : get(G.EDGE_1023, NM(481), SITE(3583)); });
if ((equal(id_11280, TX(48)) && equal(get(c2_11281, NM(199), SITE(3584)), TX(492)))) {
(void)(e_11282 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_11280, TX(493)) && !truthy(get(get(c2_11281, NM(329), SITE(3585)), NM(256), SITE(3586))))) {
(void)(e_11282 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_11280, TX(47)) && equal(get(c2_11281, NM(199), SITE(3587)), TX(494)))) {
(void)(e_11282 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t5908 = listed({({ Value t5906 = get(t_11279, NM(103), SITE(3588)); add(t5906, element(e_11282, 0.0)); }), Value(({ Value t5907 = get(t_11279, NM(101), SITE(3589)); (num(t5907) - num(element(e_11282, 1.0))); }))}); set(t_11279, NM(479), t5908, SITE(3590)); t5908; });
}
// function 37898
Value w386(const Call& c) { (void)c;     Value p_11316 = c[0]; Value q2_11317 = c[1]; 
return Value(({ const double t5993 = ({ Value t5991 = get(p_11316, NM(477), SITE(3666)); (num(t5991) - num(get(q2_11317, NM(477), SITE(3667)))); }); truthy(t5993) ? t5993 : ({ Value t5992 = get(p_11316, NM(495), SITE(3668)); (num(t5992) - num(get(q2_11317, NM(495), SITE(3669)))); }); }));
}
// function 39271
Value w440(const Call& c) { (void)c;     Value a2_11686 = c[0]; Value b_11687 = c[1]; 
return Value(({ const double t6472 = ({ Value t6470 = element(a2_11686, 0.0); (num(t6470) - num(element(b_11687, 0.0))); }); truthy(t6472) ? t6472 : ({ Value t6471 = element(a2_11686, 1.0); (num(t6471) - num(element(b_11687, 1.0))); }); }));
}
// function 39417
Value w451(const Call& c) { (void)c;     Value q2_11738 = c[0]; Value a2_11739 = c[1]; 
return Value(!!truthy(get(element(a2_11739, 0.0), NM(189), SITE(4101))));
}
// tree 39816
Value w505(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11889 = num(c.fn->held_()[0]); const Value K2_11881 = c.fn->held_()[1]; const Value c2_11884 = c.fn->held_()[2]; const Value X_11895 = c.fn->held_()[3]; const Value Y_11896 = c.fn->held_()[4]; const Value mat5_11894 = c.fn->held_()[5]; const Value col_11900 = c.fn->held_()[6]; const Value mixc18_11886 = c.fn->held_()[7]; const Value ink2_11893 = c.fn->held_()[8]; const Value L5_11887 = c.fn->held_()[9]; const Value css12_11885 = c.fn->held_()[10]; const Value x_11891 = c.fn->held_()[11]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_11890 = c.fn->held_()[13]; const double y_11892 = num(c.fn->held_()[14]);  Value a2_12068 = c[0]; Value b_12069 = c[1]; Value h4_12070 = c[2]; Value t6993 = c[3]; if (t6993.undef()) t6993 = TX(225); Value kind3_12071 = t6993; Value t6994 = c[4]; if (t6994.undef()) t6994 = Value(1.0); Value n3_12072 = t6994; 
Value was_12073 = ({ const Value t6995[] = {Value(true)}; call(G.still3_1149, undefined, t6995, uint32_t(1)); }); Value s2_12074 = ({ const Value t6998 = ({ const bool t6997 = ((num(h4_12070) * m3_11889) > 40.0); !t6997 ? Value(t6997) : ({ Value t6996 = get(K2_11881, NM(580), SITE(4332)); element(t6996, add(kind3_12071, TX(536))); }); }); truthy(t6998) ? t6998 : element(get(K2_11881, NM(580), SITE(4333)), kind3_12071); }); bool leafless_12075 = (less(get(K2_11881, NM(294), SITE(4334)), Value(0.5), 1) && !truthy(({ const Value t6999 = listed({TX(537), TX(538), TX(539), TX(24), TX(540), TX(541), TX(542)}); ({ const Value t7000[] = {kind3_12071}; invoke(t6999, NM(443), SITE(4335), t7000, uint32_t(1)); }); })));
if (leafless_12075) {
{
Value l_12078 = ({ Value t7001 = get(get(K2_11881, NM(580), SITE(4336)), NM(294), SITE(4337)); element(t7001, Jmod(num(n3_12072), 6.0)); });
(void)({ const Value t7002 = c2_11884; invoke(t7002, NM(119), SITE(4338), nullptr, uint32_t(0)); });
for (Walk t7003(l_12078); t7003.next();) { const Value t7004 = listOf(t7003.now()); Value p_12079 = element(t7004, 0.0); Value q2_12080 = element(t7004, 1.0); Value e_12081 = element(t7004, 2.0); Value g_12082 = element(t7004, 3.0); Value deep4_12083 = element(t7004, 4.0);
if ((((num(h4_12070) * m3_11889) > 26.0) || less(deep4_12083, Value(1.0), 1))) {
{
(void)({ const Value t7005 = c2_11884; ({ const Value t7006[] = {f478(add(a2_12068, Value((num(p_12079) * num(h4_12070)))), x_11891, ox_11901, m3_11889, dir_11890), Value(f479(add(b_12069, Value((num(q2_12080) * num(h4_12070)))), y_11892, m3_11889))}; invoke(t7005, NM(326), SITE(4339), t7006, uint32_t(2)); }); });
(void)({ const Value t7007 = c2_11884; ({ const Value t7008[] = {f478(add(a2_12068, Value((num(e_12081) * num(h4_12070)))), x_11891, ox_11901, m3_11889, dir_11890), Value(f479(add(b_12069, Value((num(g_12082) * num(h4_12070)))), y_11892, m3_11889))}; invoke(t7007, NM(276), SITE(4340), t7008, uint32_t(2)); }); });
}
}
}
(void)({ const Value t7010 = ({ const Value t7009[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_11894, undefined, t7009, uint32_t(1)); }); set(c2_11884, NM(289), t7010, SITE(4341)); t7010; });
(void)({ const Value t7012 = ({ const Value t7011[] = {Value(((num(h4_12070) * m3_11889) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_264, undefined, t7011, uint32_t(3)); }); set(c2_11884, NM(290), t7012, SITE(4342)); t7012; });
(void)({ const Value t7013 = c2_11884; invoke(t7013, NM(291), SITE(4343), nullptr, uint32_t(0)); });
(void)({ const Value t7014[] = {was_12073}; call(G.still3_1149, undefined, t7014, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t7015 = c2_11884; invoke(t7015, NM(119), SITE(4344), nullptr, uint32_t(0)); });
(void)({ const Value t7016[] = {c2_11884, f478(a2_12068, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_12069, y_11892, m3_11889)), Value((num(h4_12070) * m3_11889)), element(s2_12074, Jmod(num(n3_12072), num(lengthOf(s2_12074, SITE(4345)))))}; call(G.grown2_1150, undefined, t7016, uint32_t(5)); });
(void)({ const Value t7017 = K2_11881; ({ const Value t7018[] = {c2_11884, element(s2_12074, Jmod(num(n3_12072), num(lengthOf(s2_12074, SITE(4346))))), f478(a2_12068, x_11891, ox_11901, m3_11889, dir_11890), Value(f479(b_12069, y_11892, m3_11889)), Value((num(h4_12070) * m3_11889))}; invoke(t7017, NM(581), SITE(4347), t7018, uint32_t(5)); }); });
(void)({ const Value t7025 = f480(({ const Value t7019 = K2_11881; ({ const Value t7020[] = {({ const Value t7021[] = {((equal(kind3_12071, TX(537)) || equal(kind3_12071, TX(539))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t7022 = element(made(SHAPE(73), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_12071); truthy(t7022) ? t7022 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t7024 = ({ double t7023 = (equal(kind3_12071, TX(541)) ? 0.0 : 1.0); (t7023 * num(get(K2_11881, NM(583), SITE(4348)))); }); (t7024 * ((equal(kind3_12071, TX(537)) || equal(kind3_12071, TX(539))) ? 0.0 : 0.7)); }))}; call(mixc18_11886, undefined, t7021, uint32_t(3)); }), Value(0.45)}; invoke(t7019, NM(584), SITE(4349), t7020, uint32_t(2)); }); }), mat5_11894); set(c2_11884, NM(27), t7025, SITE(4350)); t7025; });
(void)({ const Value t7026 = c2_11884; invoke(t7026, NM(204), SITE(4351), nullptr, uint32_t(0)); });
(void)({ const Value t7027 = ink2_11893; set(c2_11884, NM(289), t7027, SITE(4352)); t7027; });
(void)({ const double t7028 = 0.7; set(c2_11884, NM(290), Value(t7028), SITE(4353)); t7028; });
(void)({ const Value t7029 = c2_11884; invoke(t7029, NM(35), SITE(4354), nullptr, uint32_t(0)); });
(void)({ const Value t7030 = c2_11884; const Value t7032 = get(t7030, NM(30), SITE(4355)); const double t7033 = (num(t7032) * 0.5); set(t7030, NM(30), Value(t7033), SITE(4356)); t7033; });
(void)({ const Value t7034 = c2_11884; invoke(t7034, NM(291), SITE(4357), nullptr, uint32_t(0)); });
(void)({ const Value t7035 = c2_11884; invoke(t7035, NM(40), SITE(4358), nullptr, uint32_t(0)); });
double T7_12076 = (num(h4_12070) * m3_11889); Value w_12077 = ({ const bool t7037 = (T7_12076 > 28.0); !t7037 ? Value(t7037) : ({ const Value t7036[] = {kind3_12071, element(s2_12074, Jmod(num(n3_12072), num(lengthOf(s2_12074, SITE(4359)))))}; call(G.workOf_284, undefined, t7036, uint32_t(2)); }); });
if (truthy(w_12077)) {
{
double A3_12084 = ({ Value t7039 = ({ const Value t7038[] = {Value(((T7_12076 - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t7038, uint32_t(1)); }); (num(t7039) * (0.28 + (0.72 * num(get(L5_11887, NM(576), SITE(4360)))))); }); Value sun_12085 = ({ const Value t7040[] = {Value((0.45 + (0.55 * ({ Value t7042 = get(L5_11887, NM(575), SITE(4361)); Jmax(num(t7042), ({ const double t7041 = (0.7 * num(get(L5_11887, NM(585), SITE(4362)))); truthy(t7041) ? t7041 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t7040, uint32_t(1)); });
(void)({ Value t7043 = get(w_12077, NM(65), SITE(4363)); f506(t7043, G.BLACK3_1158, (0.2 * A3_12084), c2_11884, X_11895, a2_12068, T7_12076, Y_11896, b_12069, css12_11885, x_11891, ox_11901, m3_11889, dir_11890, y_11892); });
(void)({ const Value t7044[] = {({ const Value t7045[] = {({ const Value t7046 = get(L5_11887, NM(271), SITE(4364)); truthy(t7046) ? t7046 : Value(0.0); })}; call(G.sunLean_1152, undefined, t7045, uint32_t(1)); }), Value(function(w507, "", 2, {w_12077, Value(A3_12084), sun_12085, Value(T7_12076), c2_11884, X_11895, a2_12068, Y_11896, b_12069, css12_11885, x_11891, Value(reinterpret_cast<uint64_t>(ox_11901), 0), Value(m3_11889), dir_11890, Value(y_11892)}, 2))}; call(G.halves_1154, undefined, t7044, uint32_t(2)); });
if ((T7_12076 > 62.0)) {
(void)({ Value t7047 = get(w_12077, NM(69), SITE(4365)); f506(t7047, G.BLACK3_1158, (0.4 * A3_12084), c2_11884, X_11895, a2_12068, T7_12076, Y_11896, b_12069, css12_11885, x_11891, ox_11901, m3_11889, dir_11890, y_11892); });
}
}
}
if ((equal(kind3_12071, TX(225)) && (T7_12076 > 34.0))) {
{
(void)({ const Value t7049 = ({ const Value t7048[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_11894, undefined, t7048, uint32_t(1)); }); set(c2_11884, NM(27), t7049, SITE(4366)); t7049; });
(void)({ const Value t7050 = c2_11884; ({ const Value t7051[] = {Value((num(f478(a2_12068, x_11891, ox_11901, m3_11889, dir_11890)) - (0.016 * T7_12076))), Value((f479(b_12069, y_11892, m3_11889) - (0.24 * T7_12076))), Value((0.032 * T7_12076)), Value((0.24 * T7_12076))}; invoke(t7050, NM(46), SITE(4367), t7051, uint32_t(4)); }); });
}
}
(void)({ const Value t7052[] = {was_12073}; call(G.still3_1149, undefined, t7052, uint32_t(1)); });
return undefined;
}
// function 41332
Value w562(const Call& c) { Globals& G = *now_; (void)c;     Value k_12651 = c[0]; 
return Value(!truthy(({ const Value t8130 = G.RHINE_1228; ({ const Value t8131[] = {k_12651}; invoke(t8130, NM(443), SITE(5083), t8131, uint32_t(1)); }); })));
}
// Yb 46323
double f628(Value b_13182, Value y_13154, Value m3_13155) { 
return (num(y_13154) - (num(b_13182) * num(m3_13155)));
}
Value w628(const Call& c) { (void)c; const Value y_13154 = c.fn->held_()[0]; const Value m3_13155 = c.fn->held_()[1]; return Value(f628(c[0], y_13154, m3_13155)); }
// left 48460
double f658(Value F6_13377, Box* side8_13383, double e_13409, double late3_13410) { 
return ({ Value t9893 = get(F6_13377, NM(673), SITE(6140)); (num(t9893) - ({ double t9892 = (num(side8_13383->v) * e_13409); Jmax(t9892, (num(side8_13383->v) * late3_13410)); })); });
}
// function 48793
Value w690(const Call& c) { (void)c;   const Value r4_13503 = c.fn->held_()[0]; const Value L5_13505 = c.fn->held_()[1];  Value __13684 = c[0]; Value i_13685 = c[1]; Value l_13686 = c[2]; 
return Value((({ Value t10530 = ({ Value t10529 = add(i_13685, Value(0.5)); add(t10529, ({ const Value t10527 = r4_13503; ({ const Value t10528[] = {Value((-0.14)), Value(0.14)}; invoke(t10527, NM(664), SITE(6519), t10528, uint32_t(2)); }); })); }); (num(t10530) / num(lengthOf(l_13686, SITE(6520)))); }) * num(L5_13505)));
}
// function 48825
Value w701(const Call& c) { (void)c;   Box* top3_13514 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13711 = c[0]; 
return Value(({ Value t10592 = get(q2_13711, NM(7), SITE(6565)); less(t10592, top3_13514->v, 0); }));
}
// function 48947
Value w725(const Call& c) { (void)c;   const Value L5_13505 = c.fn->held_()[0];  Value x2_13786 = c[0]; 
return Value(less(x2_13786, L5_13505, 0));
}
// even 48583
Value f757(Value q2_13906, Box* REG_13435) { 
return ({ const Value t10793 = f740(q2_13906, TX(492), REG_13435); truthy(t10793) ? t10793 : f740(q2_13906, TX(645), REG_13435); });
}
// function 48600
Value w772(const Call& c) { (void)c;   Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_13930 = c.fn->held_()[1];  Value c2_13931 = c[0]; 
return ({ const Value t10830 = ({ const Value t10829 = get(element(REG_13435->v, get(c2_13931, NM(199), SITE(6762))), NM(721), SITE(6763)); truthy(t10829) ? t10829 : Value(array()); }); ({ const Value t10831[] = {Value(function(w773, "", 1, {key7_13930}, 2))}; invoke(t10830, NM(73), SITE(6764), t10831, uint32_t(1)); }); });
}
// pressure 49111
double f807(Value h4_14047) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_14047)) / 288.15)), 5.25588));
}
// heavens 49211
Value f826(Value year_14102, Value day0_14103, Value t_14104, double lat2_14105, double lon_14106, double zone_14107) { Globals& G = *now_; if (missing(lon_14106)) lon_14106 = 10.0; if (missing(zone_14107)) zone_14107 = 1.0; 
Value day17_14108 = add(day0_14103, Value(std::floor((num(t_14104) / 24.0)))); double hr_14109 = (num(t_14104) - (std::floor((num(t_14104) / 24.0)) * 24.0)); double y_14110 = ({ double t11042 = ((2.0 * G.PI2_1465) / 365.0); (t11042 * ((num(day17_14108) - 1.0) + ((hr_14109 - 12.0) / 24.0))); });
double eq_14111 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_14110))) - (0.032077 * std::sin(y_14110))) - (0.014615 * std::cos((2.0 * y_14110)))) - (0.040849 * std::sin((2.0 * y_14110)))));
double dec_14112 = ((((((0.006918 - (0.399912 * std::cos(y_14110))) + (0.070257 * std::sin(y_14110))) - (0.006758 * std::cos((2.0 * y_14110)))) + (0.000907 * std::sin((2.0 * y_14110)))) - (0.002697 * std::cos((3.0 * y_14110)))) + (0.00148 * std::sin((3.0 * y_14110))));
double ha_14113 = (((((((hr_14109 * 60.0) + eq_14111) + (4.0 * lon_14106)) - (60.0 * zone_14107)) / 4.0) - 180.0) * G.RAD4_1466); Value sun_14114 = ({ const Value t11043[] = {Value(ha_14113), Value(dec_14112), Value(lat2_14105)}; call(G.altaz_1478, undefined, t11043, uint32_t(3)); });
double d_14115 = ((num(add(Value(((num(({ const Value t11044 = global(NM(768), SITE(6952)); ({ const Value t11045[] = {year_14102, Value(0.0), Value(1.0)}; invoke(t11044, NM(769), SITE(6953), t11045, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_14108)) - 1.0) + ((hr_14109 - zone_14107) / 24.0)); double L5_14117 = f827(Value((218.316 + (13.176396 * d_14115)))); double M7_14118 = f827(Value((134.963 + (13.064993 * d_14115)))); double F6_14119 = f827(Value((93.272 + (13.22935 * d_14115)))); double lam2_14120 = (L5_14117 + ((6.289 * G.RAD4_1466) * std::sin(M7_14118))); double bet_14121 = ((5.128 * G.RAD4_1466) * std::sin(F6_14119)); double e_14122 = (23.439 * G.RAD4_1466);
double ra_14123 = std::atan2(((std::sin(lam2_14120) * std::cos(e_14122)) - (std::tan(bet_14121) * std::sin(e_14122))), std::cos(lam2_14120)); double md_14124 = std::asin(((std::sin(bet_14121) * std::cos(e_14122)) + ((std::cos(bet_14121) * std::sin(e_14122)) * std::sin(lam2_14120)))); double lst_14125 = f827(Value(((280.46062 + (360.98564737 * d_14115)) + lon_14106)));
double g_14126 = f827(Value((357.528 + (0.9856003 * d_14115)))); double slon_14127 = ({ double t11047 = ({ double t11046 = f827(Value((280.46 + (0.9856474 * d_14115)))); (t11046 + ((1.915 * G.RAD4_1466) * std::sin(g_14126))); }); (t11047 + ((0.02 * G.RAD4_1466) * std::sin((2.0 * g_14126)))); }); double el2_14128 = std::acos(num(({ const Value t11048[] = {Value((std::cos(bet_14121) * std::cos((lam2_14120 - slon_14127)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t11048, uint32_t(3)); }))); bool wax_14129 = (std::sin((lam2_14120 - slon_14127)) > 0.0);
Value orbit_14130 = Value(function(w828, "orbit", 1, {Value(d_14115)}, 2)); Value E2_14131 = ({ const Value t11049[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_14130, undefined, t11049, uint32_t(1)); });
Value planets_14132 = ({ const Value t11050 = G.PLANETS_1476; ({ const Value t11051[] = {Value(function(w829, "", 1, {orbit_14130, E2_14131, Value(e_14122), Value(lst_14125), Value(lat2_14105)}, 2))}; invoke(t11050, NM(16), SITE(6954), t11051, uint32_t(1)); }); });
return made(SHAPE(126), {sun_14114, ({ Obj* t11052 = object(3); copyInto(t11052, ({ const Value t11053[] = {Value((lst_14125 - ra_14123)), Value(md_14124), Value(lat2_14105)}; call(G.altaz_1478, undefined, t11053, uint32_t(3)); })); t11052->put(NM(66), Value(((1.0 - std::cos(el2_14128)) / 2.0))); t11052->put(NM(772), Value(wax_14129)); Value{t11052}; }), planets_14132, Value(lst_14125), Value(lat2_14105)});
}
// houses 49600
Value f841(Value c2_14300, Value q2_14301, Value T6_14302, Value k_14303) { Globals& G = *now_; 
if (truthy(({ const Value t11329 = ({ const Value t11328 = ({ const Value t11327 = ({ const Value t11326 = get(q2_14301, NM(162), SITE(7179)); truthy(t11326) ? t11326 : get(q2_14301, NM(795), SITE(7180)); }); truthy(t11327) ? t11327 : get(q2_14301, NM(294), SITE(7181)); }); truthy(t11328) ? t11328 : Value(isIn(k_14303, G.RIDER_1570)); }); truthy(t11329) ? t11329 : Value(equal(k_14303, TX(651))); }))) {
return undefined;
}
Value sill3_14304 = ({ const Value t11331 = ({ const Value t11330 = get(q2_14301, NM(796), SITE(7182)); truthy(t11330) ? t11330 : element(G.SILL_1552, k_14303); }); truthy(t11331) ? t11331 : Value(0.0); });
(void)({ const Value t11333 = ({ const Value t11332[] = {TX(451)}; call(T6_14302, undefined, t11332, uint32_t(1)); }); set(c2_14300, NM(27), t11333, SITE(7183)); t11333; });
(void)({ const Value t11334 = c2_14300; invoke(t11334, NM(119), SITE(7184), nullptr, uint32_t(0)); });
for (Walk t11335(get(q2_14301, NM(4), SITE(7185))); t11335.next();) { const Value t11336 = listOf(t11335.now()); Value x_14305 = element(t11336, 0.0); Value r4_14306 = element(t11336, 1.0);
{
Value R6_14307 = add(r4_14306, ({ const Value t11337 = get(q2_14301, NM(797), SITE(7186)); !t11337.none() ? t11337 : Value(0.13); })); Value y_14308 = add(r4_14306, Value(0.03)); double u_14309 = std::asin(num(({ const Value t11338[] = {Value(0.9), Value((num(({ const Value t11339[] = {Value(0.0), Value((num(sill3_14304) - num(y_14308)))}; call(G.max_1536, undefined, t11339, uint32_t(2)); })) / num(R6_14307)))}; call(G.min_1535, undefined, t11338, uint32_t(2)); })));
(void)({ const Value t11340 = c2_14300; ({ const Value t11341[] = {add(x_14305, Value((num(R6_14307) * num(({ const Value t11342[] = {Value(u_14309)}; call(G.cos_1540, undefined, t11342, uint32_t(1)); }))))), add(y_14308, Value((num(R6_14307) * num(({ const Value t11343[] = {Value(u_14309)}; call(G.sin_1539, undefined, t11343, uint32_t(1)); })))))}; invoke(t11340, NM(326), SITE(7187), t11341, uint32_t(2)); }); });
(void)({ const Value t11344 = c2_14300; ({ const Value t11345[] = {x_14305, y_14308, R6_14307, Value(u_14309), Value((M_PI - u_14309))}; invoke(t11344, NM(275), SITE(7188), t11345, uint32_t(5)); }); });
(void)({ const Value t11346 = c2_14300; invoke(t11346, NM(277), SITE(7189), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11347 = sill3_14304; !truthy(t11347) ? t11347 : Value(equal(lengthOf(get(q2_14301, NM(4), SITE(7190)), SITE(7191)), Value(2.0))); }))) {
{
const Value t11348 = listOf(get(q2_14301, NM(4), SITE(7192))); Value a2_14310 = element(t11348, 0.0); Value b_14311 = element(t11348, 1.0);
(void)({ const Value t11349 = c2_14300; ({ const Value t11350[] = {element(a2_14310, 0.0), Value((num(sill3_14304) - 0.06)), Value(({ Value t11351 = element(b_14311, 0.0); (num(t11351) - num(element(a2_14310, 0.0))); })), Value(0.16)}; invoke(t11349, NM(120), SITE(7193), t11350, uint32_t(4)); }); });
}
}
(void)({ const Value t11352 = c2_14300; invoke(t11352, NM(204), SITE(7194), nullptr, uint32_t(0)); });
return undefined;
}
// tubes 49894
Value f851(Value c2_14418, Value l_14419, Value T6_14420, Value paint4_14421, Value w_14422) { Globals& G = *now_; 
(void)({ const Value t11653 = TX(225); set(c2_14418, NM(325), t11653, SITE(7391)); t11653; });
for (Walk t11654(l_14419); t11654.next();) { const Value t11655 = listOf(t11654.now()); Value a2_14423 = element(t11655, 0.0); Value b_14424 = element(t11655, 1.0); Value x_14425 = element(t11655, 2.0); Value y_14426 = element(t11655, 3.0); Value t_14427 = element(t11655, 4.0); Value col_14428 = element(t11655, 5.0);
{
(void)({ const Value t11657 = (truthy(col_14428) ? ({ const Value t11656[] = {col_14428}; call(T6_14420, undefined, t11656, uint32_t(1)); }) : paint4_14421); set(c2_14418, NM(289), t11657, SITE(7392)); t11657; });
(void)({ const Value t11659 = ({ const Value t11658[] = {t_14427, Value((num(w_14422) * 0.9))}; call(G.max_1536, undefined, t11658, uint32_t(2)); }); set(c2_14418, NM(290), t11659, SITE(7393)); t11659; });
(void)({ const Value t11660[] = {c2_14418, listed({listed({a2_14423, b_14424}), listed({x_14425, y_14426})})}; call(G.line4_1550, undefined, t11660, uint32_t(2)); });
(void)({ const Value t11661 = c2_14418; invoke(t11661, NM(291), SITE(7394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 55682
double f915(double k_14966, Value K2_14870, Value row9_14873, double i0_14874, Value j_14956, Value side8_14951, double g_14887) { 
return ({ Value t13017 = get(K2_14870, NM(856), SITE(8515)); (num(t13017) - (({ Value t13016 = ({ const Value t13013 = row9_14873; ({ const Value t13014[] = {({ Value t13015 = add(Value(i0_14874), j_14956); add(t13015, Value((num(side8_14951) * k_14966))); })}; invoke(t13013, NM(81), SITE(8516), t13014, uint32_t(1)); }); }); (num(t13016) - num(get(K2_14870, NM(857), SITE(8517)))); }) * g_14887)); });
}
// function 56873
Value w943(const Call& c) { (void)c;   const Value c2_15161 = c.fn->held_()[0];  Value q2_15245 = c[0]; Value i_15246 = c[1]; 
return ({ const Value t13458 = c2_15161; const Value t13459 = element(t13458, (truthy(i_15246) ? TX(257) : TX(258))); ({ const Value t13460[] = {element(q2_15245, 0.0), element(q2_15245, 1.0)}; call(t13459, t13458, t13460, uint32_t(2)); }); });
}
// nozzle 57452
Value w998(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14031 = listed({listed({Value((num(x_15337) - 0.04)), Value((num(y_15338) - 0.06))}), listed({x_15337, add(y_15338, Value(0.02))}), listed({add(x_15337, Value(0.12)), Value((num(y_15338) - 0.02))})}); f964(t14031, 0.05, ({ const Value t14030[] = {TX(514)}; call(tint4_15329, undefined, t14030, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// wrench 57520
Value w1019(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
return ({ Value t14098 = listed({listed({Value((num(x_15337) - 0.02)), Value((num(y_15338) - 0.03))}), listed({add(x_15337, Value(0.2)), add(y_15338, Value(0.1))})}); f964(t14098, 0.045, ({ const Value t14097[] = {TX(851)}; call(tint4_15329, undefined, t14097, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// plug 57613
Value w1043(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14224 = listed({listed({x_15337, Value((num(y_15338) - 0.02))}), listed({add(x_15337, Value(0.03)), add(y_15338, Value(0.07))})}); f964(t14224, 0.03, ({ const Value t14223[] = {TX(879)}; call(tint4_15329, undefined, t14223, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14226 = listed({listed({add(x_15337, Value(0.03)), add(y_15338, Value(0.07))}), listed({add(x_15337, Value(0.04)), add(y_15338, Value(0.1))})}); f964(t14226, 0.02, ({ const Value t14225[] = {TX(520)}; call(tint4_15329, undefined, t14225, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// pan 57617
Value w1044(const Call& c) { (void)c;   const Value tint4_15329 = c.fn->held_()[0]; const Value area6_15332 = c.fn->held_()[1]; const Value line10_15330 = c.fn->held_()[2]; const Value c2_15326 = c.fn->held_()[3]; const Value w_15327 = c.fn->held_()[4];   
(void)({ Value t14228 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14228, 0.025, ({ const Value t14227[] = {TX(520)}; call(tint4_15329, undefined, t14227, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14230 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f964(t14230, 0.025, ({ const Value t14229[] = {TX(520)}; call(tint4_15329, undefined, t14229, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ const Value t14231[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t14232[] = {TX(880)}; call(tint4_15329, undefined, t14232, uint32_t(1)); })}; call(area6_15332, undefined, t14231, uint32_t(2)); });
return undefined;
}
// limbs 58449
Value f1089(Box* c2_15418, Value nearLegs_15501, Value leg3_15477, Value lc_15508) { 
(void)({ const Value t15252 = c2_15418->v; invoke(t15252, NM(119), SITE(9709), nullptr, uint32_t(0)); });
(void)({ const Value t15253 = nearLegs_15501; ({ const Value t15254[] = {leg3_15477}; invoke(t15253, NM(21), SITE(9710), t15254, uint32_t(1)); }); });
(void)({ const Value t15255 = lc_15508; set(c2_15418->v, NM(27), t15255, SITE(9711)); t15255; });
(void)({ const Value t15256 = c2_15418->v; invoke(t15256, NM(204), SITE(9712), nullptr, uint32_t(0)); });
return undefined;
}
// look 61142
Value f1165(Value o_16427, Value U2_16428, Value mid6_16429, Value things21_16430, Value far8_16431, double back6_16432, Value tightest_16433, Value rec_16434, Value thin4_16435) { Globals& G = *now_; if (missing(far8_16431)) far8_16431 = Value(60.0); if (missing(back6_16432)) back6_16432 = 0.0; if (missing(rec_16434)) rec_16434 = null; if (missing(thin4_16435)) thin4_16435 = Value(false); 
Value q2_16436 = G.probe_2022; Value w_16437 = ({ const Value t18082[] = {o_16427}; call(G.width_2015, undefined, t18082, uint32_t(1)); }); Value me_16438 = made(SHAPE(164), {Value(0.0), Value(0.0), Value((num(get(o_16427, NM(85), SITE(11457))) / 2.0)), Value((num(w_16437) / 2.0)), Value(1.0), Value(0.0)});
Value u0_16440 = ({ const Value t18083 = get(o_16427, NM(125), SITE(11458)); !t18083.none() ? t18083 : get(o_16427, NM(442), SITE(11459)); });
(void)({ const Value t18084 = get(o_16427, NM(103), SITE(11460)); set(q2_16436, NM(103), t18084, SITE(11461)); t18084; });
(void)({ const Value t18085 = u0_16440; set(q2_16436, NM(125), t18085, SITE(11462)); t18085; });
(void)({ const Value t18087 = ({ const Value t18086 = get(o_16427, NM(847), SITE(11463)); truthy(t18086) ? t18086 : Value(0.0); }); set(q2_16436, NM(847), t18087, SITE(11464)); t18087; });
if (truthy(back6_16432)) {
(void)f1164(q2_16436, u0_16440, Value((-back6_16432)), Value(1.0), get(o_16427, NM(85), SITE(11465)), undefined, undefined);
}
Value from4_16441 = get(q2_16436, NM(103), SITE(11466));
(void)f1166(q2_16436, me_16438, mid6_16429);
Value l_16442 = Value(array());
for (Walk t18088(things21_16430); t18088.next();) { Value t_16446 = t18088.now();
{
if ((({ Value t18090 = add(({ Value t18089 = get(get(t_16446, NM(476), SITE(11467)), NM(7), SITE(11468)); add(t18089, get(get(t_16446, NM(476), SITE(11469)), NM(60), SITE(11470))); }), Value(1.0)); less(t18090, Value(((num(from4_16441) - (num(get(o_16427, NM(85), SITE(11471))) / 2.0)) - 0.5)), 0); }) || ({ double t18093 = ({ Value t18091 = get(get(t_16446, NM(476), SITE(11472)), NM(7), SITE(11473)); (num(t18091) - num(get(get(t_16446, NM(476), SITE(11474)), NM(60), SITE(11475)))); }); less(Value(t18093), ({ Value t18092 = add(from4_16441, far8_16431); add(t18092, get(o_16427, NM(85), SITE(11476))); }), 1); }))) {
continue;
}
for (Walk t18094((truthy(get(t_16446, NM(211), SITE(11480))) ? (truthy(({ const bool t18099 = less(({ const Value t18098 = get(o_16427, NM(1068), SITE(11478)); truthy(t18098) ? t18098 : get(o_16427, NM(1069), SITE(11479)); }), Value(7.0), 1); t18099 ? Value(t18099) : thin4_16435; })) ? ({ const Value t18096 = G.SOFT3_2021; ({ const Value t18097[] = {Value(1.0)}; invoke(t18096, NM(74), SITE(11477), t18097, uint32_t(1)); }); }) : G.SOFT3_2021) : (truthy(thin4_16435) ? G.THIN3_2019 : G.HARD2_2020))); t18094.next();) { const Value t18095 = listOf(t18094.now()); Value m3_16447 = element(t18095, 0.0); Value n3_16448 = element(t18095, 1.0);
if (!f1163(me_16438, get(t_16446, NM(476), SITE(11481)), m3_16447, n3_16448)) {
{
(void)({ const Value t18100 = l_16442; ({ const Value t18101[] = {listed({t_16446, m3_16447, n3_16448})}; invoke(t18100, NM(2), SITE(11482), t18101, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_16443 = 0.0; Value done2_16444 = undefined;
if (truthy(rec_16434)) {
(void)({ const Value t18102 = rec_16434; ({ const Value t18103[] = {made(SHAPE(165), {({ Obj* t18104 = object(1); copyInto(t18104, me_16438); Value{t18104}; }), Value(0.0)})}; invoke(t18102, NM(2), SITE(11483), t18103, uint32_t(1)); }); });
}
while (less(Value(gone2_16443), far8_16431, 0)) {
{
double ds_16449 = ((gone2_16443 < 12.0) ? 0.15 : ((gone2_16443 < 20.0) ? 0.4 : 1.0));
(void)({ Value t18107 = ({ const Value t18105[] = {Value(1.5), get(o_16427, NM(296), SITE(11484))}; call(G.max6_1996, undefined, t18105, uint32_t(2)); }); Value t18108 = get(o_16427, NM(85), SITE(11485)); f1164(q2_16436, U2_16428, Value(ds_16449), t18107, t18108, ({ const Value t18106 = get(o_16427, NM(211), SITE(11486)); truthy(t18106) ? t18106 : Value(2.5); }), tightest_16433); });
(void)(gone2_16443 = (gone2_16443 + ds_16449));
(void)f1166(q2_16436, me_16438, mid6_16429);
for (Walk t18109(l_16442); t18109.next();) { const Value t18110 = listOf(t18109.now()); Value t_16450 = element(t18110, 0.0); Value m3_16451 = element(t18110, 1.0); Value n3_16452 = element(t18110, 2.0);
if (f1163(me_16438, get(t_16450, NM(476), SITE(11487)), m3_16451, n3_16452)) {
return made(SHAPE(166), {Value((gone2_16443 - ds_16449)), t_16450, get(q2_16436, NM(125), SITE(11488)), U2_16428, done2_16444, get(q2_16436, NM(103), SITE(11489))});
}
}
if (({ Value t18111 = done2_16444; equal(t18111, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t18115 = rec_16434; !truthy(t18115) ? t18115 : Value(({ double t18114 = gone2_16443; less(Value(t18114), add(get(({ const Value t18112 = rec_16434; ({ const Value t18113[] = {Value((-1.0))}; invoke(t18112, NM(81), SITE(11490), t18113, uint32_t(1)); }); }), NM(81), SITE(11491)), Value(0.7)), 1); })); }))) {
(void)({ const Value t18116 = rec_16434; ({ const Value t18117[] = {made(SHAPE(165), {({ Obj* t18118 = object(1); copyInto(t18118, me_16438); Value{t18118}; }), Value(gone2_16443)})}; invoke(t18116, NM(2), SITE(11492), t18117, uint32_t(1)); }); });
}
if (truthy(({ const Value t18119[] = {Value((num(get(q2_16436, NM(125), SITE(11493))) - num(U2_16428))), get(q2_16436, NM(847), SITE(11494))}; call(G.inLane_2023, undefined, t18119, uint32_t(2)); }))) {
{
(void)(done2_16444 = Value(gone2_16443));
if (truthy(rec_16434)) {
{
(void)({ const Value t18120 = rec_16434; ({ const Value t18121[] = {made(SHAPE(165), {({ Obj* t18122 = object(1); copyInto(t18122, me_16438); Value{t18122}; }), Value(gone2_16443)})}; invoke(t18120, NM(2), SITE(11495), t18121, uint32_t(1)); }); });
(void)({ const Value t18123 = get(q2_16436, NM(103), SITE(11496)); set(rec_16434, NM(101), t18123, SITE(11497)); t18123; });
}
}
}
}
}
}
}
}
return made(SHAPE(166), {far8_16431, null, get(q2_16436, NM(125), SITE(11498)), U2_16428, done2_16444, get(q2_16436, NM(103), SITE(11499))});
}
// P15 63204
Value f1264(Value X2_17036, double h4_17037, Value zz_17038, Value K2_17015, Value i_17016) { 
return listed({({ const Value t19501 = K2_17015; ({ const Value t19502[] = {add(get(i_17016, NM(103), SITE(12401)), X2_17036), zz_17038}; invoke(t19501, NM(592), SITE(12402), t19502, uint32_t(2)); }); }), ({ const Value t19503 = K2_17015; ({ const Value t19504[] = {add(({ const Value t19505 = get(K2_17015, NM(500), SITE(12403)); ({ const Value t19506[] = {add(get(i_17016, NM(103), SITE(12404)), X2_17036)}; invoke(t19505, NM(42), SITE(12405), t19506, uint32_t(1)); }); }), Value(h4_17037)), zz_17038}; invoke(t19503, NM(593), SITE(12406), t19504, uint32_t(2)); }); })});
}
// function 63382
Value w1298(const Call& c) { (void)c;   const Value K2_17097 = c.fn->held_()[0];  Value q2_17165 = c[0]; 
return ({ Value t19782 = get(K2_17097, NM(580), SITE(12580)); element(t19782, element(q2_17165, 0.0)); });
}
// function 63429
Value w1308(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17199 = c.fn->held_()[0]; const Value X_17207 = c.fn->held_()[1]; const double T6_17204 = num(c.fn->held_()[2]); const Value Y_17208 = c.fn->held_()[3];  const Value t19914 = listOf(c[0]); Value a2_17231 = element(t19914, 0.0); Value b_17232 = element(t19914, 1.0); Value e_17233 = element(t19914, 2.0); Value f3_17234 = element(t19914, 3.0); Value deep4_17235 = element(t19914, 4.0); Value j_17236 = c[1]; 
if (less(deep4_17235, Value(2.0), 1)) {
return undefined;
}
{ double v_17237 = 0.0;
for (; (v_17237 < 5.0); (v_17237 = (v_17237 + 1.0))) {
{
double u_17238 = (0.25 + (0.75 * num(({ const Value t19916[] = {j_17236, Value(v_17237), Value(5.0)}; call(G.hash_268, undefined, t19916, uint32_t(3)); })))); double A3_17239 = ({ double t19920 = ({ double t19917 = (num(f3_17234) - num(b_17232)); std::atan2(t19917, (num(e_17233) - num(a2_17231))); }); (t19920 + ({ double t19919 = (truthy(double(i32(v_17237) & i32(1.0))) ? 1.0 : (-1.0)); (t19919 * (0.35 + (0.5 * num(({ const Value t19918[] = {j_17236, Value(v_17237), Value(6.0)}; call(G.hash_268, undefined, t19918, uint32_t(3)); }))))); })); }); double R6_17240 = (0.035 + (0.045 * num(({ const Value t19921[] = {j_17236, Value(v_17237), Value(7.0)}; call(G.hash_268, undefined, t19921, uint32_t(3)); })))); Value p_17241 = add(a2_17231, Value(((num(e_17233) - num(a2_17231)) * u_17238))); Value w2_17242 = add(b_17232, Value(((num(f3_17234) - num(b_17232)) * u_17238)));
(void)({ const Value t19922 = c2_17199; ({ const Value t19923[] = {add(X_17207, Value((num(p_17241) * T6_17204))), Value((num(Y_17208) - (num(w2_17242) * T6_17204)))}; invoke(t19922, NM(326), SITE(12681), t19923, uint32_t(2)); }); });
(void)({ const Value t19924 = c2_17199; ({ const Value t19925[] = {add(X_17207, Value((num(add(p_17241, Value((std::cos(A3_17239) * R6_17240)))) * T6_17204))), Value((num(Y_17208) - (num(add(w2_17242, Value((std::sin(A3_17239) * R6_17240)))) * T6_17204)))}; invoke(t19924, NM(276), SITE(12682), t19925, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 63848
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17340 = c[0]; 
Value o_17341 = ({ const Value t20372 = S44_17340; ({ const Value t20373[] = {({ const Value t20374 = S44_17340; ({ const Value t20375[] = {TX(53), TX(1168), TX(1118)}; invoke(t20374, NM(1128), SITE(12849), t20375, uint32_t(3)); }); }), TX(13)}; invoke(t20372, NM(1129), SITE(12850), t20373, uint32_t(2)); }); }); Value g_17342 = ({ const Value t20376 = S44_17340; ({ const Value t20377[] = {TX(1142), o_17341, made(SHAPE(273), {Value(false)})}; invoke(t20376, NM(1130), SITE(12851), t20377, uint32_t(3)); }); }); Value k_17343 = ({ const Value t20378 = listed({Value(0.0), Value(1.0)}); ({ const Value t20379[] = {Value(function(w1327, "", 1, {S44_17340, o_17341}, 2))}; invoke(t20378, NM(16), SITE(12852), t20379, uint32_t(1)); }); });
(void)({ const bool t20380 = true; set(g_17342, NM(1132), Value(t20380), SITE(12853)); t20380; });
(void)({ const double t20381 = (num(get(o_17341, NM(7), SITE(12854))) - 0.95); set(g_17342, NM(7), Value(t20381), SITE(12855)); t20381; });
(void)({ const Value t20382 = S44_17340; ({ const Value t20383[] = {TX(1142), Value((-18.0)), g_17342}; invoke(t20382, NM(1113), SITE(12856), t20383, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20384 = S44_17340; ({ Arr* t20385 = array(3); t20385->push(({ const Value t20386 = o_17341; ({ const Value t20387[] = {Value((num(get(S44_17340, NM(7), SITE(12857))) - 2.6)), add(get(S44_17340, NM(493), SITE(12858)), Value(0.25)), made(SHAPE(270), {Value(0.8)})}; invoke(t20386, NM(1127), SITE(12859), t20387, uint32_t(3)); }); })); t20385->push(({ const Value t20388 = g_17342; ({ const Value t20389[] = {Value((num(get(S44_17340, NM(7), SITE(12860))) - 0.9)), get(S44_17340, NM(493), SITE(12861)), made(SHAPE(270), {Value(0.8)})}; invoke(t20388, NM(1127), SITE(12862), t20389, uint32_t(3)); }); })); spread(t20385, ({ const Value t20390 = k_17343; ({ const Value t20391[] = {Value(function(w1328, "", 2, {S44_17340}, 2))}; invoke(t20390, NM(16), SITE(12863), t20391, uint32_t(1)); }); })); const Value t20385r = invoke(t20384, NM(292), SITE(12864), t20385->a, uint32_t(t20385->n)); keep(t20385); t20385r; }); })});
(void)({ const double t20392 = 1.0; set(o_17341, NM(370), Value(t20392), SITE(12865)); t20392; });
(void)({ const Value t20393 = TX(1209); set(o_17341, NM(723), t20393, SITE(12866)); t20393; });
(void)({ const Value t20394 = TX(1209); set(o_17341, NM(361), t20394, SITE(12867)); t20394; });
(void)({ const double t20395 = 1.0; set(g_17342, NM(990), Value(t20395), SITE(12868)); t20395; });

(void)(co_await Each{({ const Value t20396 = S44_17340; ({ const Value t20397[] = {({ Value t20398 = element(k_17343, 0.0); f1329(t20398, add(get(S44_17340, NM(7), SITE(12869)), Value(2.4)), S44_17340); }), ({ Value t20399 = element(k_17343, 1.0); f1329(t20399, add(get(S44_17340, NM(7), SITE(12870)), Value(0.9)), S44_17340); }), ({ const Value t20400 = Value(function(w1331, "", 0, {S44_17340, g_17342}, 0)); call(t20400, undefined, nullptr, uint32_t(0)); })}; invoke(t20396, NM(292), SITE(12871), t20397, uint32_t(3)); }); })});
(void)({ const double t20401 = 0.0; set(g_17342, NM(990), Value(t20401), SITE(12872)); t20401; });
(void)(co_await Each{({ const Value t20402 = o_17341; ({ const Value t20403[] = {TX(1183), Value(1.4)}; invoke(t20402, NM(1131), SITE(12873), t20403, uint32_t(2)); }); })});
(void)({ const double t20404 = 0.0; set(o_17341, NM(723), Value(t20404), SITE(12874)); t20404; });
(void)({ const Value t20405 = TX(500); set(o_17341, NM(361), t20405, SITE(12875)); t20405; });
(void)(co_await Each{({ const Value t20406 = S44_17340; ({ Arr* t20407 = array(2); t20407->push(({ const Value t20408 = o_17341; ({ const Value t20409[] = {Value(1.0), made(SHAPE(270), {Value(0.85)})}; invoke(t20408, NM(143), SITE(12876), t20409, uint32_t(2)); }); })); spread(t20407, ({ const Value t20411 = ({ Arr* t20410 = array(2); t20410->push(g_17342); spread(t20410, k_17343); Value{t20410}; }); ({ const Value t20412[] = {Value(function(w1332, "", 2, {S44_17340}, 2))}; invoke(t20411, NM(16), SITE(12877), t20412, uint32_t(1)); }); })); const Value t20407r = invoke(t20406, NM(292), SITE(12878), t20407->a, uint32_t(t20407->n)); keep(t20407); t20407r; }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63970
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17379 = c[0]; 
Value l_17380 = ({ const Value t20658[] = {S44_17379, TX(1398), ({ const Value t20659 = S44_17379; ({ const Value t20660[] = {Value(3.0), Value(4.0)}; invoke(t20659, NM(1128), SITE(13039), t20660, uint32_t(2)); }); })}; call(G.group2_2133, undefined, t20658, uint32_t(3)); });
(void)(co_await Each{({ const Value t20661 = S44_17379; ({ Arr* t20662 = array(1); spread(t20662, ({ const Value t20663 = l_17380; ({ const Value t20664[] = {Value(function(w1344, "", 2, {S44_17379}, 2))}; invoke(t20663, NM(16), SITE(13040), t20664, uint32_t(1)); }); })); const Value t20662r = invoke(t20661, NM(292), SITE(13041), t20662->a, uint32_t(t20662->n)); keep(t20662); t20662r; }); })});
(void)({ const Value t20665 = l_17380; ({ const Value t20666[] = {Value(function(w1345, "", 2, {l_17380}, 2))}; invoke(t20665, NM(21), SITE(13042), t20666, uint32_t(1)); }); });
{ double r4_17385 = 0.0;
for (; (r4_17385 < 4.0); (r4_17385 = (r4_17385 + 1.0))) {
{
(void)(co_await Each{({ const Value t20668 = S44_17379; ({ Arr* t20669 = array(1); spread(t20669, ({ const Value t20670 = l_17380; ({ const Value t20671[] = {Value(function(w1346, "", 1, {S44_17379}, 2))}; invoke(t20670, NM(16), SITE(13043), t20671, uint32_t(1)); }); })); const Value t20669r = invoke(t20668, NM(292), SITE(13044), t20669->a, uint32_t(t20669->n)); keep(t20669); t20669r; }); })});
if (truthy(({ const Value t20672 = S44_17379; ({ const Value t20673[] = {Value(0.5)}; invoke(t20672, NM(124), SITE(13045), t20673, uint32_t(1)); }); }))) {
(void)({ const Value t20674 = S44_17379; ({ const Value t20675[] = {TX(1180), Value((-18.0)), element(l_17380, 0.0)}; invoke(t20674, NM(1113), SITE(13046), t20675, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t20678 = get(S44_17379, NM(1062), SITE(13047)); !truthy(t20678) ? t20678 : ({ const Value t20676 = S44_17379; ({ const Value t20677[] = {Value(0.6)}; invoke(t20676, NM(124), SITE(13048), t20677, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t20679 = element(l_17380, 0.0); ({ const Value t20680[] = {TX(1261), Value(2.0), made(SHAPE(272), {Value((({ Value t20681 = get(get(S44_17379, NM(1062), SITE(13049)), NM(7), SITE(13050)); less(t20681, get(element(l_17380, 0.0), NM(7), SITE(13051)), 0); }) ? (-1.0) : 1.0))})}; invoke(t20679, NM(1131), SITE(13052), t20680, uint32_t(3)); }); })});
}
}
(void)(co_await Each{({ const Value t20682 = S44_17379; ({ Arr* t20683 = array(1); spread(t20683, ({ const Value t20684 = l_17380; ({ const Value t20685[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t20684, NM(16), SITE(13053), t20685, uint32_t(1)); }); })); const Value t20683r = invoke(t20682, NM(292), SITE(13054), t20683->a, uint32_t(t20683->n)); keep(t20683); t20683r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64444
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_17548 = c.fn->held_()[0]; const Value a2_17550 = c.fn->held_()[1];  
while (less(get(t_17548, NM(145), SITE(13742)), Value(0.0), 1)) {
{
(void)({ const Value t21677 = ({ Value t21676 = get(a2_17550, NM(7), SITE(13743)); add(t21676, Value((num(get(a2_17550, NM(370), SITE(13744))) * 0.42))); }); set(t_17548, NM(7), t21677, SITE(13745)); t21677; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64497
Value w1441(const Call& c) { (void)c;   const Value S44_17568 = c.fn->held_()[0];  Value h4_17575 = c[0]; Value i_17576 = c[1]; 
return ({ const Value t21810 = h4_17575; ({ const Value t21811[] = {({ Value t21812 = add(get(S44_17568, NM(7), SITE(13839)), Value(2.0)); add(t21812, Value((num(i_17576) * 1.3))); }), Value((num(get(S44_17568, NM(493), SITE(13840))) - 0.05)), made(SHAPE(270), {Value(2.4)})}; invoke(t21810, NM(1127), SITE(13841), t21811, uint32_t(3)); }); });
}
// function 64999
static Sleeper g1526(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17752 = c.fn->held_()[0]; const Value i_17757 = c.fn->held_()[1]; const Value r4_17756 = c.fn->held_()[2]; const Value v_17755 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22881 = S44_17752; ({ const Value t22882[] = {Value((num(i_17757) * 0.7))}; invoke(t22881, NM(1069), SITE(14554), t22882, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22883 = r4_17756; ({ const Value t22884[] = {Value(({ double t22885 = (num(get(v_17755, NM(7), SITE(14555))) - 0.2); (t22885 - (num(i_17757) * 0.5)); })), get(v_17755, NM(271), SITE(14556)), made(SHAPE(275), {Value(true), Value(1.1)})}; invoke(t22883, NM(1127), SITE(14557), t22884, uint32_t(3)); }); })});
(void)({ const bool t22886 = true; set(r4_17756, NM(1135), Value(t22886), SITE(14558)); t22886; });
co_return undefined;
}
Value w1526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65445
Value w1584(const Call& c) { (void)c;     Value a2_17898 = c[0]; Value i_17899 = c[1]; 
return ({ const Value t24067 = a2_17898; ({ const Value t24068[] = {(truthy(i_17899) ? TX(1396) : TX(499)), Value(2.0), made(SHAPE(272), {Value((truthy(i_17899) ? (-1.0) : 1.0))})}; invoke(t24067, NM(1131), SITE(15331), t24068, uint32_t(3)); }); });
}
// function 65448
static Sleeper g1587(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17883 = c.fn->held_()[0]; const Value i_17902 = c.fn->held_()[1]; const Value a2_17901 = c.fn->held_()[2]; const Value D11_17885 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24071 = S44_17883; ({ const Value t24072[] = {Value((num(i_17902) * 0.5))}; invoke(t24071, NM(1069), SITE(15333), t24072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24073 = a2_17901; ({ const Value t24074[] = {D11_17885, get(G.Z_2151, NM(621), SITE(15334)), made(SHAPE(281), {Value(true)})}; invoke(t24073, NM(1127), SITE(15335), t24074, uint32_t(3)); }); })});
if (truthy(get(get(S44_17883, NM(1083), SITE(15336)), NM(673), SITE(15337)))) {
(void)(co_await Each{({ const Value t24075 = a2_17901; ({ const Value t24076[] = {Value(({ Value t24077 = get(get(get(get(S44_17883, NM(1083), SITE(15338)), NM(673), SITE(15339)), NM(124), SITE(15340)), NM(1075), SITE(15341)); (num(t24077) - ((num(get(get(get(get(S44_17883, NM(1083), SITE(15342)), NM(673), SITE(15343)), NM(124), SITE(15344)), NM(103), SITE(15345))) * num(i_17902)) * 0.8)); })), Value(26.4), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t24075, NM(1127), SITE(15346), t24076, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1587(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1587(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65460
Value w1589(const Call& c) { (void)c;     Value a2_17905 = c[0]; 
return Value(({ const bool t24081 = true; set(a2_17905, NM(1158), Value(t24081), SITE(15354)); t24081; }));
}
// function 65482
Value w1594(const Call& c) { (void)c;     Value a2_17912 = c[0]; 
return ({ const Value t24095 = a2_17912; ({ const Value t24096[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24095, NM(143), SITE(15366), t24096, uint32_t(2)); }); });
}
// leap 66955
static Sleeper g1751(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18314 = c[0]; Value a2_18315 = c[1]; Value x_18316 = c[2]; Value t26960 = c[3]; if (t26960.undef()) t26960 = Value(0.3); Value high4_18317 = t26960; 
double d_18318 = (less(x_18316, get(a2_18315, NM(7), SITE(17280)), 1) ? 1.0 : (-1.0));
(void)({ const double t26961 = d_18318; set(a2_18315, NM(370), Value(t26961), SITE(17281)); t26961; });
while ((((num(x_18316) - num(get(a2_18315, NM(7), SITE(17282)))) * d_18318) > 0.05)) {
{
{ double n3_18323 = 0.0;
for (; truthy(({ const bool t26966 = (n3_18323 < 600.0); !t26966 ? Value(t26966) : ({ const Value t26963 = get(S44_18314, NM(1083), SITE(17283)); ({ const Value t26964[] = {({ Value t26965 = get(a2_18315, NM(7), SITE(17284)); add(t26965, Value((d_18318 * Jmin(1.8, (std::fabs((num(x_18316) - num(get(a2_18315, NM(7), SITE(17285))))) + 0.3))))); }), get(a2_18315, NM(493), SITE(17286)), get(a2_18315, NM(7), SITE(17287)), get(a2_18315, NM(493), SITE(17288))}; invoke(t26963, NM(1147), SITE(17289), t26964, uint32_t(4)); }); }); })); (n3_18323 = (n3_18323 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_18319 = 0.0;
Value x02_18320 = get(a2_18315, NM(7), SITE(17290)); double w_18321 = Jmin(1.5, std::fabs((num(x_18316) - num(x02_18320)))); double T6_18322 = (2.0 * std::sqrt(((2.0 * num(high4_18317)) / 1.62)));
(void)({ const Value t26967 = TX(1404); set(a2_18315, NM(361), t26967, SITE(17291)); t26967; });
while ((t_18319 < 1.0)) {
{
(void)(t_18319 = Jmin(1.0, ({ double t26968 = t_18319; (t26968 + (num((co_await Rest{undefined})) / T6_18322)); })));
(void)({ const Value t26969 = add(x02_18320, Value(((d_18318 * w_18321) * t_18319))); set(a2_18315, NM(7), t26969, SITE(17292)); t26969; });
(void)({ const double t26972 = ({ double t26971 = ({ double t26970 = (4.0 * num(high4_18317)); (t26970 * t_18319); }); (t26971 * (1.0 - t_18319)); }); set(a2_18315, NM(145), Value(t26972), SITE(17293)); t26972; });
}
}
(void)({ const double t26973 = 0.0; set(a2_18315, NM(145), Value(t26973), SITE(17294)); t26973; });
(void)({ const Value t26974 = TX(500); set(a2_18315, NM(361), t26974, SITE(17295)); t26974; });
(void)(co_await Each{({ const Value t26975 = S44_18314; ({ const Value t26976[] = {Value(0.14)}; invoke(t26975, NM(1069), SITE(17296), t26976, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1751(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1751(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67156
static Sleeper g1769(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18388 = c[0]; 
Value a2_18389 = ({ const Value t27413 = S44_18388; ({ const Value t27414[] = {({ const Value t27415 = S44_18388; ({ const Value t27416[] = {TX(1119), TX(1342), TX(1126), TX(1165)}; invoke(t27415, NM(1128), SITE(17567), t27416, uint32_t(4)); }); }), ({ const Value t27417 = S44_18388; ({ const Value t27418[] = {TX(13), TX(9)}; invoke(t27417, NM(1128), SITE(17568), t27418, uint32_t(2)); }); })}; invoke(t27413, NM(1129), SITE(17569), t27414, uint32_t(2)); }); }); Value k_18390 = (truthy(({ const Value t27421 = S44_18388; ({ const Value t27422[] = {Value(0.4)}; invoke(t27421, NM(124), SITE(17571), t27422, uint32_t(1)); }); })) ? ({ const Value t27419 = S44_18388; ({ const Value t27420[] = {TX(1399), TX(13)}; invoke(t27419, NM(1129), SITE(17570), t27420, uint32_t(2)); }); }) : null);
(void)({ const Value t27423 = ({ 0.0; undefined; }); set(a2_18389, NM(84), t27423, SITE(17572)); t27423; });
if (truthy(k_18390)) {
{
(void)({ const Value t27424 = ({ 0.0; undefined; }); set(k_18390, NM(84), t27424, SITE(17573)); t27424; });
(void)({ const Value t27425 = S44_18388; ({ const Value t27426[] = {({ const Value t27427 = k_18390; ({ const Value t27428[] = {add(get(G.WC_2107, NM(129), SITE(17574)), Value(2.2)), Value(23.9), G.slow2_2145}; invoke(t27427, NM(1127), SITE(17575), t27428, uint32_t(3)); }); })}; invoke(t27425, NM(453), SITE(17576), t27426, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27429 = a2_18389; ({ const Value t27430[] = {add(get(G.WC_2107, NM(129), SITE(17577)), Value(1.25)), Value(24.2), G.slow2_2145}; invoke(t27429, NM(1127), SITE(17578), t27430, uint32_t(3)); }); })});
(void)({ const double t27431 = (-1.0); set(a2_18389, NM(370), Value(t27431), SITE(17579)); t27431; });
(void)(co_await Each{({ const Value t27432 = a2_18389; ({ const Value t27433[] = {TX(117), Value(2.0)}; invoke(t27432, NM(1131), SITE(17580), t27433, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27434 = a2_18389; ({ const Value t27435[] = {TX(1375), ({ const Value t27436 = S44_18388; ({ const Value t27437[] = {Value(6.0), Value(10.0)}; invoke(t27436, NM(126), SITE(17581), t27437, uint32_t(2)); }); })}; invoke(t27434, NM(1131), SITE(17582), t27435, uint32_t(2)); }); })});
(void)({ const Value t27438 = S44_18388; ({ const Value t27439[] = {TX(1583), Value((-22.0)), a2_18389}; invoke(t27438, NM(1113), SITE(17583), t27439, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27440 = a2_18389; ({ const Value t27441[] = {TX(1261), Value(1.4)}; invoke(t27440, NM(1131), SITE(17584), t27441, uint32_t(2)); }); })});
if (truthy(k_18390)) {
{
(void)(co_await Each{({ const Value t27442 = k_18390; ({ const Value t27443[] = {add(get(G.WC_2107, NM(129), SITE(17585)), Value(1.6)), Value(24.1), G.slow2_2145}; invoke(t27442, NM(1127), SITE(17586), t27443, uint32_t(3)); }); })});
(void)({ const double t27444 = (-1.0); set(k_18390, NM(370), Value(t27444), SITE(17587)); t27444; });
(void)(co_await Each{({ const Value t27445 = S44_18388; ({ const Value t27446[] = {({ const Value t27447 = a2_18389; ({ const Value t27448[] = {TX(1234), Value(5.0), made(SHAPE(272), {Value(1.0)})}; invoke(t27447, NM(1131), SITE(17588), t27448, uint32_t(3)); }); }), ({ const Value t27449 = k_18390; ({ const Value t27450[] = {TX(499), Value(5.0)}; invoke(t27449, NM(1131), SITE(17589), t27450, uint32_t(2)); }); })}; invoke(t27445, NM(292), SITE(17590), t27446, uint32_t(2)); }); })});
(void)({ const Value t27451 = S44_18388; ({ const Value t27452[] = {TX(1583), Value((-22.0)), k_18390}; invoke(t27451, NM(1113), SITE(17591), t27452, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27453 = k_18390; ({ const Value t27454[] = {TX(1404), Value(1.4)}; invoke(t27453, NM(1131), SITE(17592), t27454, uint32_t(2)); }); })});
(void)({ const Value t27455 = S44_18388; ({ const Value t27456[] = {({ const Value t27457 = k_18390; ({ const Value t27458[] = {Value(1.0), G.slow2_2145}; invoke(t27457, NM(143), SITE(17593), t27458, uint32_t(2)); }); })}; invoke(t27455, NM(453), SITE(17594), t27456, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t27459 = a2_18389; ({ const Value t27460[] = {Value(1.0), G.slow2_2145}; invoke(t27459, NM(143), SITE(17595), t27460, uint32_t(2)); }); })});
co_return undefined;
}
Value w1769(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1769(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68961
Value w1855(const Call& c) { (void)c;     Value a2_18656 = c[0]; Value i_18657 = c[1]; 
return ({ const Value t29083 = a2_18656; ({ const Value t29084[] = {Value((truthy(double(i32(num(i_18657)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29083, NM(143), SITE(18646), t29084, uint32_t(1)); }); });
}
// function 69140
Value w1885(const Call& c) { (void)c;   const Value S44_18731 = c.fn->held_()[0];  Value a2_18733 = c[0]; Value i_18734 = c[1]; 
return ({ const Value t29536 = a2_18733; ({ const Value t29537[] = {Value(({ double t29538 = (num(get(S44_18731, NM(7), SITE(18951))) - 2.0); (t29538 + (num(i_18734) * 1.3)); })), get(S44_18731, NM(493), SITE(18952))}; invoke(t29536, NM(1127), SITE(18953), t29537, uint32_t(2)); }); });
}
// h4 74465
Value f1991(Value q3_19969, Value H7_19870, Value r4_19931, double I2_19950) { Globals& G = *now_; 
return ({ const Value t32188[] = {get(H7_19870, NM(492), SITE(20789)), add(Value((3200.0 + (num(get(r4_19931, NM(1283), SITE(20790))) * 16.0))), q3_19969), Value(I2_19950)}; call(G.hash_268, undefined, t32188, uint32_t(3)); });
}
Value w1991(const Call& c) { (void)c; const Value H7_19870 = c.fn->held_()[0]; const Value r4_19931 = c.fn->held_()[1]; const double I2_19950 = num(c.fn->held_()[2]); return Value(f1991(c[0], H7_19870, r4_19931, I2_19950)); }
// top3 74697
double f2007(Value X_20218, double G22_20201, double zz_20199, Value H7_20180, Value z_20183, Value eye5_20202, Value land2_20196) { Globals& G = *now_; 
double u_20219 = (num(X_20218) / G22_20201); double i_20220 = std::floor(u_20219); double t_20221 = (u_20219 - i_20220); double k2_20222 = ((t_20221 * t_20221) * (3.0 - (2.0 * t_20221)));
return ({ Value t32482 = ({ Value t32479 = add(add(({ const Value t32477[] = {f2006(i_20220, z_20183, H7_20180, land2_20196, G22_20201, zz_20199), f2006((i_20220 + 1.0), z_20183, H7_20180, land2_20196, G22_20201, zz_20199), Value(k2_20222)}; call(G.mix3_265, undefined, t32477, uint32_t(3)); }), Value(34.0)), Value((zz_20199 * 0.008))); add(t32479, Value(((6.0 + (zz_20199 * 0.0012)) * num(({ const Value t32478[] = {get(H7_20180, NM(492), SITE(21020)), Value(3450.0), Value((num(X_20218) / 900.0)), z_20183}; call(G.noise_269, undefined, t32478, uint32_t(4)); }))))); }); Jmin(num(t32482), ({ double t32481 = ((num(eye5_20202) - 5.0) - (zz_20199 * 0.0035)); (t32481 + (400.0 * num(({ const Value t32480[] = {Value(zz_20199), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32480, uint32_t(3)); })))); })); });
}
// pace 75495
Value f2023(Value world_20287, Value kind3_20288, Value t_20289) { Globals& G = *now_; 
if (!equal(kind3_20288, Value(4.0))) {
return ({ const Value t32563 = element(G.RATES_2369, kind3_20288); !t32563.none() ? t32563 : Value(1.0); });
}
double day17_20290 = std::floor((num(t_20289) / 24.0)); double h4_20291 = (num(t_20289) - (day17_20290 * 24.0)); Value m3_20292 = ({ const Value t32564 = G.SUNS_2370; ({ const Value t32565[] = {world_20287}; invoke(t32564, NM(75), SITE(21098), t32565, uint32_t(1)); }); }); const Value t32571 = listOf((equal(({ Value t32569; t32569 = ({ const Value t32570 = m3_20292; if (t32570.none()) goto L32568; get(t32570, NM(576), SITE(21100)); }); L32568: t32569; }), Value(day17_20290)) ? get(m3_20292, NM(117), SITE(21099)) : ({ const Value t32566 = Value(function(w2024, "", 1, {world_20287, Value(day17_20290)}, 2)); ({ const Value t32567[] = {f2018(world_20287, day17_20290, 2.0)}; call(t32566, undefined, t32567, uint32_t(1)); }); }))); Value a2_20293 = element(t32571, 0.0); Value b_20294 = element(t32571, 1.0);
if ((equal(a2_20293, null) || equal(b_20294, null))) {
return Value(72.0);
}
Value night11_20295 = add(Value((24.0 - num(b_20294))), a2_20293);
return Value(((less(Value(h4_20291), b_20294, 1) || less(Value(h4_20291), a2_20293, 0)) ? (num(night11_20295) * 6.0) : 30.0));
}
// drawOut 78757
Value f2055(Value x_20479, Value place9_20480, Value X_20481, Value Y_20482, Value k_20483, Value o_20484) { Globals& G = *now_; if (missing(o_20484)) o_20484 = Value(object()); 
Value q2_20485 = element(G.OUT2_2492, place9_20480);
if (!truthy(q2_20485)) {
return undefined;
}
if (!truthy(G.W3_2494)) {
{
(void)call(G.fetchOut_2496, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_20486 = element(G.ART2_708, place9_20480);
(void)({ const Value t33119 = x_20479; invoke(t33119, NM(35), SITE(21353), nullptr, uint32_t(0)); });
if (less(get(o_20484, NM(370), SITE(21354)), Value(0.0), 0)) {
{
(void)({ const Value t33120 = x_20479; ({ const Value t33121[] = {X_20481, Value(0.0)}; invoke(t33120, NM(187), SITE(21355), t33121, uint32_t(2)); }); });
(void)({ const Value t33122 = x_20479; ({ const Value t33123[] = {Value((-1.0)), Value(1.0)}; invoke(t33122, NM(188), SITE(21356), t33123, uint32_t(2)); }); });
(void)({ const Value t33124 = x_20479; ({ const Value t33125[] = {Value((-num(X_20481))), Value(0.0)}; invoke(t33124, NM(187), SITE(21357), t33125, uint32_t(2)); }); });
}
}
(void)({ const Value t33128 = ({ const Value t33126 = G.W3_2494; ({ const Value t33127[] = {x_20479, k_20483}; invoke(t33126, NM(1393), SITE(21358), t33127, uint32_t(2)); }); }); ({ const Value t33129[] = {X_20481, Y_20482, Value(function(w2056, "", 1, {q2_20485, A3_20486, o_20484}, 2))}; invoke(t33128, NM(81), SITE(21359), t33129, uint32_t(3)); }); });
(void)({ const Value t33130 = x_20479; invoke(t33130, NM(40), SITE(21360), nullptr, uint32_t(0)); });
return undefined;
}
// function 79079
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0]; const Value S44_20690 = c.fn->held_()[1];  Value X_20699 = c[0]; Value t_20700 = c[1]; Value i_20701 = c[2]; 
double r4_20702 = (0.06 + (0.32 * Jpow(num(({ const Value t33581[] = {sd_20562, Value(1042.0), i_20701}; call(G.hash_268, undefined, t33581, uint32_t(3)); })), 3.0)));
(void)({ const Value t33582 = S44_20690; ({ const Value t33583[] = {listed({X_20699, Value((0.3 + ({ double t33585 = (num(t_20700) - 1.0); (t33585 * num(({ const Value t33584[] = {sd_20562, Value(1043.0), i_20701}; call(G.hash_268, undefined, t33584, uint32_t(3)); }))); }))), Value(r4_20702), add(i_20701, Value(7000000.0))})}; invoke(t33582, NM(2), SITE(21565), t33583, uint32_t(1)); }); });
return undefined;
}
// r4 80488
Value f2224(double q3_21644, Value LT_21535, double j0_21637, double i0_21636, Value n3_21635) { Globals& G = *now_; 
return ({ const Value t35296[] = {element(LT_21535, (j0_21637 + q3_21644)), element(LT_21535, (i0_21636 + q3_21644)), n3_21635}; call(G.mix3_265, undefined, t35296, uint32_t(3)); });
}
// mean 80628
Value f2227(double ve_21708) { Globals& G = *now_; 
double l_21709 = 0.0; double a2_21710 = 0.0; double b_21711 = 0.0;
{ double k_21712 = 0.0;
for (; (k_21712 < 9.0); (k_21712 = (k_21712 + 1.0))) {
{
Value p_21713 = f2226((({ double t35325 = Jround(({ double t35324 = ((k_21712 + 0.5) / 9.0); (t35324 * (G.TX_2585 - 1.0)); })); (t35325 * num(G.NV_2559)); }) * 3.0), Value(ve_21708), undefined);
(void)(l_21709 = ({ double t35326 = l_21709; (t35326 + (num(element(p_21713, 0.0)) / 9.0)); }));
(void)(a2_21710 = ({ double t35327 = a2_21710; (t35327 + (num(element(p_21713, 1.0)) / 9.0)); }));
(void)(b_21711 = ({ double t35328 = b_21711; (t35328 + (num(element(p_21713, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_21709), Value(a2_21710), Value(b_21711)});
}
// mistOf 81011
Value f2247(Value K2_21841) { Globals& G = *now_; 
const Value t35519 = K2_21841; needObject(t35519); Value L5_21842 = get(t35519, NM(207), SITE(22601)); Value here3_21843 = get(t35519, NM(501), SITE(22602)); Value world_21844 = get(t35519, NM(500), SITE(22603)); Value st6_21845 = get(t35519, NM(268), SITE(22604)); double die2_21846 = ((num(({ const Value t35520[] = {get(world_21844, NM(492), SITE(22605)), Value(887.0), Value(((num(get(st6_21845, NM(174), SITE(22606))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35520, uint32_t(3)); })) * 0.5) + 0.5); double still13_21847 = (1.0 - num(({ const Value t35521[] = {Value(std::fabs(num(({ const Value t35522 = get(here3_21843, NM(578), SITE(22607)); truthy(t35522) ? t35522 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35521, uint32_t(3)); }))); double dawn_21848 = ({ Value t35525 = ({ const Value t35523[] = {get(L5_21842, NM(605), SITE(22608)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35523, uint32_t(3)); }); (num(t35525) * (1.0 - num(({ const Value t35524[] = {get(L5_21842, NM(605), SITE(22609)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35524, uint32_t(3)); })))); });
return ({ const Value t35526[] = {Value(({ double t35537 = ({ double t35535 = ({ double t35533 = ({ double t35531 = (({ double t35530 = (dawn_21848 * num(({ const Value t35527[] = {Value(0.2), Value(1.0), ({ const Value t35528[] = {Value((-num(get(L5_21842, NM(295), SITE(22610))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35528, uint32_t(3)); })}; call(G.mix3_265, undefined, t35527, uint32_t(3)); }))); (t35530 * (1.0 - (0.7 * num(({ const Value t35529[] = {get(here3_21843, NM(533), SITE(22611)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35529, uint32_t(3)); }))))); }) * still13_21847); (t35531 * (1.0 - num(get(here3_21843, NM(489), SITE(22612))))); }); (t35533 * (1.0 - num(({ const Value t35532 = get(here3_21843, NM(534), SITE(22613)); truthy(t35532) ? t35532 : Value(0.0); })))); }); (t35535 * num(({ const Value t35534[] = {Value((die2_21846 + (0.35 * num(get(here3_21843, NM(754), SITE(22614)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35534, uint32_t(3)); }))); }); (t35537 * (truthy(get(({ Value t35536 = get(K2_21841, NM(646), SITE(22615)); element(t35536, get(here3_21843, NM(650), SITE(22616))); }), NM(744), SITE(22617))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35526, uint32_t(1)); });
}
// halo2 81072
Value f2251(Value K2_21937, Value x_21938, double y_21939, double r4_21940, Value col_21941, double a2_21942) { 
(void)(a2_21942 = ({ double t35637 = a2_21942; (t35637 * num(get(K2_21937, NM(1205), SITE(22710)))); }));
if (((a2_21942 < 0.012) || (r4_21940 < 2.0))) {
return undefined;
}
const Value t35638 = K2_21937; needObject(t35638); Value c2_21943 = get(t35638, NM(186), SITE(22711)); Value css12_21944 = get(t35638, NM(555), SITE(22712)); Value g_21945 = ({ const Value t35639 = c2_21943; ({ const Value t35640[] = {x_21938, Value(y_21939), Value(0.0), x_21938, Value(y_21939), Value(r4_21940)}; invoke(t35639, NM(44), SITE(22713), t35640, uint32_t(6)); }); });
(void)({ const Value t35641 = g_21945; ({ const Value t35642[] = {Value(0.0), ({ const Value t35643[] = {col_21941, Value(a2_21942)}; call(css12_21944, undefined, t35643, uint32_t(2)); })}; invoke(t35641, NM(45), SITE(22714), t35642, uint32_t(2)); }); });
(void)({ const Value t35644 = g_21945; ({ const Value t35645[] = {Value(0.16), ({ const Value t35646[] = {col_21941, Value((a2_21942 * 0.52))}; call(css12_21944, undefined, t35646, uint32_t(2)); })}; invoke(t35644, NM(45), SITE(22715), t35645, uint32_t(2)); }); });
(void)({ const Value t35647 = g_21945; ({ const Value t35648[] = {Value(0.45), ({ const Value t35649[] = {col_21941, Value((a2_21942 * 0.16))}; call(css12_21944, undefined, t35649, uint32_t(2)); })}; invoke(t35647, NM(45), SITE(22716), t35648, uint32_t(2)); }); });
(void)({ const Value t35650 = g_21945; ({ const Value t35651[] = {Value(1.0), ({ const Value t35652[] = {col_21941, Value(0.0)}; call(css12_21944, undefined, t35652, uint32_t(2)); })}; invoke(t35650, NM(45), SITE(22717), t35651, uint32_t(2)); }); });
(void)({ const Value t35653 = g_21945; set(c2_21943, NM(27), t35653, SITE(22718)); t35653; });
(void)({ const Value t35654 = c2_21943; ({ const Value t35655[] = {Value((num(x_21938) - r4_21940)), Value((y_21939 - r4_21940)), Value((r4_21940 * 2.0)), Value((r4_21940 * 2.0))}; invoke(t35654, NM(46), SITE(22719), t35655, uint32_t(4)); }); });
return undefined;
}
// guards 85374
Value f2474(Value world_22023, Box* land2_22039, Box* X0_22157, Box* X1_22158, Value rail4_22269, Box* f3_22042, Box* dz_22034, Box* smear_22123, Box* PX_22057, Box* PY_22058, Box* c2_22021, Box* along4_22253, Box* L5_22079, Box* pale2_22117, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051) { 
Value zf_23969 = Value(function(w2475, "zf", 1, {world_22023}, 2));
for (Walk t41358(({ const Value t41359 = get(land2_22039->v, NM(271), SITE(26193)); ({ const Value t41360[] = {Value((num(X0_22157->v) - 20.0)), add(X1_22158->v, Value(20.0)), Value((-1.0))}; invoke(t41359, NM(293), SITE(26194), t41360, uint32_t(3)); }); })); t41358.next();) { Value g_23972 = t41358.now();
if (truthy(get(g_23972, NM(83), SITE(26195)))) { (void)f2476(g_23972, zf_23969, X0_22157, X1_22158, f3_22042, dz_22034, smear_22123, PX_22057, PY_22058, world_22023, c2_22021, along4_22253, L5_22079, carX_22052, s2_22044, yh_22054, H0_22051);
 } else { (void)({ Value t41361 = get(g_23972, NM(60), SITE(26196)); Value t41362 = get(g_23972, NM(129), SITE(26197)); f2488(t41361, t41362, zf_23969, Value(0.75), Value(1.0), get(g_23972, NM(145), SITE(26198)), X0_22157, X1_22158, f3_22042, dz_22034, c2_22021, along4_22253, PX_22057, PY_22058, world_22023, L5_22079, pale2_22117, smear_22123, carX_22052, s2_22044, yh_22054, H0_22051); });
 }
}
return undefined;
}
// fade 81941
double f2591(Value z_24677, Box* airy2_22120, Box* L5_22079, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
return ({ double t43106 = (f2590(z_24677, st6_22024, here3_22049) * 0.92); (t43106 + ({ double t43105 = ({ double t43104 = (0.2 * num(get(L5_22079->v, NM(576), SITE(27226)))); (t43104 * num(({ const Value t43103[] = {z_24677, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43103, uint32_t(3)); }))); }); (t43105 * (1.0 - f2590(z_24677, st6_22024, here3_22049))); })); });
}
// function 88340
Value w2746(const Call& c) { Globals& G = *now_; (void)c;   const Value world_25441 = c.fn->held_()[0];  Value t_25454 = c[0]; 
return ({ const Value t44376[] = {world_25441, Value((num(({ Value t44377 = get(t_25454, NM(103), SITE(28152)); add(t44377, get(t_25454, NM(101), SITE(28153))); })) / 2.0))}; call(G.lookOf4_2764, undefined, t44376, uint32_t(2)); });
}
// h4 91191
Value f2805(double n3_25832, Value sd_25826, double b_25827) { Globals& G = *now_; 
return ({ const Value t45074[] = {sd_25826, Value(1902.0), Value(((b_25827 * 40.0) + n3_25832))}; call(G.hash_268, undefined, t45074, uint32_t(3)); });
}
// sash 91230
Value f2813(double a2_25889, double b_25890, double w_25891, double h4_25892, double u_25893, Value P15_25867, Value K2_25866, Value r4_25868, bool all6_25878) { Globals& G = *now_; 
(void)({ const Value t45336 = P15_25867; ({ const Value t45337[] = {Value(a2_25889), Value(b_25890), Value(w_25891), Value(h4_25892), ({ const Value t45338[] = {K2_25866, ({ const Value t45339[] = {Value(u_25893)}; call(r4_25868, undefined, t45339, uint32_t(1)); })}; call(G.pane6_2824, undefined, t45338, uint32_t(2)); })}; invoke(t45336, NM(476), SITE(28729), t45337, uint32_t(5)); }); });
if (all6_25878) {
(void)({ const Value t45340 = P15_25867; ({ const Value t45341[] = {listed({listed({listed({Value((a2_25889 + (w_25891 / 2.0))), Value(b_25890)}), listed({Value((a2_25889 + (w_25891 / 2.0))), Value((b_25890 + h4_25892))})}), listed({listed({Value(a2_25889), Value((b_25890 + (h4_25892 * 0.5)))}), listed({Value((a2_25889 + w_25891)), Value((b_25890 + (h4_25892 * 0.5)))})})}), ({ const Value t45342 = K2_25866; ({ const Value t45343[] = {G.BLACK9_2820, Value(0.3)}; invoke(t45342, NM(555), SITE(28730), t45343, uint32_t(2)); }); }), Value(0.6)}; invoke(t45340, NM(210), SITE(28731), t45341, uint32_t(3)); }); });
}
return undefined;
}
// function 96993
Value w2963(const Call& c) { (void)c;   const Value K2_26897 = c.fn->held_()[0];  Value X_26924 = c[0]; 
return listed({Value((num(X_26924) - num(get(K2_26897, NM(103), SITE(30009))))), Value(({ double t47452 = f2961(X_26924, K2_26897); (t47452 + f2959(X_26924, K2_26897)); }))});
}
// function 100434
Value w3065(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0]; const double H7_27683 = num(c.fn->held_()[1]);  Value __27684 = c[0]; Value e_27685 = c[1]; 
return listed({listed({Value((num(w_27646) * (0.04 + (0.185 * num(e_27685))))), Value((H7_27683 + 0.3))}), listed({Value((num(w_27646) * (0.04 + (0.185 * num(e_27685))))), Value((H7_27683 + (truthy(Jmod(num(e_27685), 2.0)) ? 1.9 : 1.6)))})});
}
// function 101321
Value w3108(const Call& c) { (void)c;   const Value z_28035 = c.fn->held_()[0];  Value q2_28062 = c[0]; 
return Value((((!equal(get(q2_28062, NM(83), SITE(31461)), TX(492)) && !equal(get(q2_28062, NM(83), SITE(31462)), TX(1679))) && !equal(get(q2_28062, NM(83), SITE(31463)), TX(369))) && !(equal(get(q2_28062, NM(83), SITE(31464)), TX(616)) && ({ Value t49907 = get(q2_28062, NM(493), SITE(31465)); less(t49907, add(z_28035, Value(20.0)), 1); }))));
}
// ok2 101488
bool f3130(double X_28209, Value K2_28190) { 
return less(({ const Value t50113 = get(K2_28190, NM(500), SITE(31605)); ({ const Value t50114[] = {Value(X_28209), Value(function(w3131, "", 1, {}, 2))}; invoke(t50113, NM(267), SITE(31606), t50114, uint32_t(2)); }); }), Value(0.5), 1);
}
// bad 101514
Value f3134(Value X_28236, Value world_28219) { 
return ({ const Value t50183 = world_28219; ({ const Value t50184[] = {X_28236, Value(function(w3135, "", 1, {}, 2))}; invoke(t50183, NM(267), SITE(31650), t50184, uint32_t(2)); }); });
}
// over13 103573
Value f3177(Value K2_28662, Value n3_28663, Value z_28664, Value i0_28665, Value N8_28666, Value x02_28667, Value dx_28668, Value SP_28669, Value Y_28670) { Globals& G = *now_; 
(void)({ const Value t51131 = G.view5_3244; ({ const Value t51132[] = {K2_28662, n3_28663, z_28664, i0_28665, N8_28666, x02_28667, dx_28668, SP_28669, Y_28670}; invoke(t51131, NM(159), SITE(32191), t51132, uint32_t(9)); }); });
Value A3_28671 = ({ Value t51133 = get(K2_28662, NM(646), SITE(32192)); element(t51133, get(K2_28662, NM(647), SITE(32193))); }); Value B14_28672 = ({ Value t51134 = get(K2_28662, NM(646), SITE(32194)); element(t51134, get(K2_28662, NM(649), SITE(32195))); });
if (truthy(({ const bool t51135 = equal(z_28664, Value(15000.0)); !t51135 ? Value(t51135) : f3178(TX(2196), A3_28671, B14_28672); }))) {
(void)f3153(K2_28662);
}
if (truthy(({ const Value t51136 = element(G.FIELD3_3268, z_28664); !truthy(t51136) ? t51136 : f3178(TX(2197), A3_28671, B14_28672); }))) {
(void)f3159(K2_28662, z_28664, i0_28665, N8_28666, x02_28667, dx_28668, SP_28669, Y_28670);
}
if (truthy(({ const bool t51137 = ((equal(z_28664, Value(150.0)) || equal(z_28664, Value(95.0))) || equal(z_28664, Value(68.0))); !t51137 ? Value(t51137) : f3178(TX(2198), A3_28671, B14_28672); }))) {
(void)f3165(K2_28662, z_28664, i0_28665, N8_28666, x02_28667, dx_28668, SP_28669, Y_28670);
}
if (truthy(({ const bool t51138 = (((equal(z_28664, Value(1800.0)) || equal(z_28664, Value(900.0))) || equal(z_28664, Value(480.0))) || equal(z_28664, Value(260.0))); !t51138 ? Value(t51138) : f3178(TX(1991), A3_28671, B14_28672); }))) {
(void)({ const Value t51139[] = {K2_28662, z_28664, i0_28665, N8_28666, x02_28667, dx_28668, SP_28669, Y_28670}; call(G.skyline3_7705, undefined, t51139, uint32_t(8)); });
}
return undefined;
}
Value w3177(const Call& c) { (void)c;  return Value(f3177(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// shops 105429
Value f3240(double a2_29258, double ww_29259, double n3_29260, Value i_29231, Value P15_29228, Value K2_29227, Value L5_29234, Value mat5_29230) { Globals& G = *now_; 
{ double e_29261 = 0.0;
for (; (e_29261 < n3_29260); (e_29261 = (e_29261 + 1.0))) {
{
double x_29262 = (a2_29258 + ((ww_29259 * e_29261) / n3_29260)); Value q2_29263 = ({ Value t52482 = G.STRONG_3088; element(t52482, Jmod(double(i32(({ double t52481 = (num(i_29231) * 3.0); (t52481 + e_29261); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52483 = P15_29228; ({ const Value t52484[] = {Value((x_29262 + 0.1)), Value(0.0), Value(((ww_29259 / n3_29260) - 0.2)), Value(3.3), ({ const Value t52485 = K2_29227; ({ const Value t52486[] = {({ const Value t52487 = K2_29227; ({ const Value t52488[] = {({ const Value t52489 = L5_29234; ({ const Value t52490[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52489, NM(193), SITE(32845), t52490, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52493 = (0.8 * num(get(L5_29234, NM(65), SITE(32846)))); (t52493 * num(({ const Value t52491 = L5_29234; ({ const Value t52492[] = {Value(0.3), Value(0.6)}; invoke(t52491, NM(154), SITE(32847), t52492, uint32_t(2)); }); }))); }))}; invoke(t52487, NM(556), SITE(32848), t52488, uint32_t(3)); }); })}; invoke(t52485, NM(555), SITE(32849), t52486, uint32_t(1)); }); })}; invoke(t52483, NM(476), SITE(32850), t52484, uint32_t(5)); }); });
(void)({ const Value t52494 = P15_29228; ({ const Value t52495[] = {Value((x_29262 + 0.1)), Value(2.6), Value(((ww_29259 / n3_29260) - 0.2)), Value(0.8), ({ const Value t52496[] = {q2_29263}; call(mat5_29230, undefined, t52496, uint32_t(1)); })}; invoke(t52494, NM(476), SITE(32851), t52495, uint32_t(5)); }); });
if (less(get(P15_29228, NM(302), SITE(32852)), Value(4.0), 1)) {
(void)({ const Value t52497 = P15_29228; ({ const Value t52498[] = {({ Value t52500 = G.FIRMS_3310; element(t52500, Jmod(double(i32(({ double t52499 = (num(i_29231) * 7.0); (t52499 + (e_29261 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29262 + ((ww_29259 / n3_29260) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52501 = K2_29227; ({ const Value t52502[] = {(less(({ Value t52504 = ({ Value t52503 = element(q2_29263, 0.0); add(t52503, element(q2_29263, 1.0)); }); add(t52504, element(q2_29263, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3285), Value(0.95)}; invoke(t52501, NM(555), SITE(32853), t52502, uint32_t(2)); }); })}; invoke(t52497, NM(39), SITE(32854), t52498, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// ok2 109519
bool f3273(double X_29571, Value K2_29547) { Globals& G = *now_; 
return less(({ const Value t53063[] = {K2_29547, Value(X_29571), TX(2237)}; call(G.share5_3445, undefined, t53063, uint32_t(3)); }), Value(0.6), 1);
}
// r4 117094
Value f3451(double i_31118, double sd_31107) { Globals& G = *now_; 
return ({ const Value t56585[] = {Value(sd_31107), Value(80.0), Value(i_31118)}; call(G.hash_268, undefined, t56585, uint32_t(3)); });
}
// function 117408
Value w3496(const Call& c) { (void)c;   const double end2_31287 = num(c.fn->held_()[0]);  Value p_31290 = c[0]; 
return listed({Value((num(element(p_31290, 0.0)) * end2_31287)), element(p_31290, 1.0)});
}
// lining 118101
Value f3563(Value K2_31755, Value t_31756) { Globals& G = *now_; 
const Value t58221 = K2_31755; needObject(t58221); Value c2_31757 = get(t58221, NM(186), SITE(36258)); Value PX_31758 = get(t58221, NM(592), SITE(36259)); Value PY_31759 = get(t58221, NM(593), SITE(36260)); Value world_31760 = get(t58221, NM(500), SITE(36261)); Value X0_31761 = get(t58221, NM(498), SITE(36262)); Value X1_31762 = get(t58221, NM(499), SITE(36263)); Value L5_31763 = get(t58221, NM(207), SITE(36264)); double a2_31764 = Jmax(num(add(get(t_31756, NM(103), SITE(36265)), Value(1.0))), num(X0_31761)); double b_31765 = Jmin((num(get(t_31756, NM(101), SITE(36266))) - 1.0), num(X1_31762));
if ((b_31765 <= a2_31764)) {
return undefined;
}
double z_31766 = 37.0; Value tone3_31767 = ({ Value t58223 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58223, ({ const Value t58222 = get(t_31756, NM(373), SITE(36267)); truthy(t58222) ? t58222 : Value(0.0); })); });
(void)({ const Value t58224 = c2_31757; invoke(t58224, NM(119), SITE(36268), nullptr, uint32_t(0)); });
{ double X_31776 = (std::floor((a2_31764 / 6.0)) * 6.0);
for (; (X_31776 <= b_31765); (void)(X_31776 = (X_31776 + 6.0))) {
{
if ((((X_31776 < a2_31764) || !f3565(X_31776, t_31756)) || !f3565((X_31776 + 6.0), t_31756))) {
continue;
}
Value xa_31777 = ({ const Value t58226[] = {Value(X_31776), Value(z_31766)}; call(PX_31758, undefined, t58226, uint32_t(2)); }); Value xb_31778 = ({ const Value t58227[] = {Value((X_31776 + 6.0)), Value(z_31766)}; call(PX_31758, undefined, t58227, uint32_t(2)); }); Value y02_31779 = ({ const Value t58228[] = {add(f3564(X_31776, world_31760), Value(6.1)), Value(z_31766)}; call(PY_31759, undefined, t58228, uint32_t(2)); }); Value y12_31780 = ({ const Value t58229[] = {f3564(X_31776, world_31760), Value(z_31766)}; call(PY_31759, undefined, t58229, uint32_t(2)); });
(void)({ const Value t58230 = c2_31757; ({ const Value t58231[] = {xa_31777, y02_31779, Value(((num(xb_31778) - num(xa_31777)) + 0.6)), Value((num(y12_31780) - num(y02_31779)))}; invoke(t58230, NM(120), SITE(36269), t58231, uint32_t(4)); }); });
}
} }
(void)({ const Value t58232 = f3567(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31755); set(c2_31757, NM(27), t58232, SITE(36270)); t58232; });
(void)({ const Value t58233 = c2_31757; invoke(t58233, NM(204), SITE(36271), nullptr, uint32_t(0)); });
(void)({ const Value t58234 = c2_31757; invoke(t58234, NM(119), SITE(36272), nullptr, uint32_t(0)); });
for (Walk t58235(listed({Value(1.1), Value(4.6), Value(5.1)})); t58235.next();) { Value h4_31781 = t58235.now();
{ double X_31782 = (std::floor((a2_31764 / 6.0)) * 6.0);
for (; (X_31782 <= b_31765); (void)(X_31782 = (X_31782 + 6.0))) {
if ((((X_31782 >= a2_31764) && f3565(X_31782, t_31756)) && f3565((X_31782 + 6.0), t_31756))) {
{
(void)({ const Value t58237 = c2_31757; ({ const Value t58238[] = {({ const Value t58239[] = {Value(X_31782), Value(z_31766)}; call(PX_31758, undefined, t58239, uint32_t(2)); }), ({ const Value t58240[] = {add(f3564(X_31782, world_31760), h4_31781), Value(z_31766)}; call(PY_31759, undefined, t58240, uint32_t(2)); })}; invoke(t58237, NM(326), SITE(36273), t58238, uint32_t(2)); }); });
(void)({ const Value t58241 = c2_31757; ({ const Value t58242[] = {add(({ const Value t58243[] = {Value((X_31782 + 6.0)), Value(z_31766)}; call(PX_31758, undefined, t58243, uint32_t(2)); }), Value(0.5)), ({ const Value t58244[] = {add(f3564((X_31782 + 6.0), world_31760), h4_31781), Value(z_31766)}; call(PY_31759, undefined, t58244, uint32_t(2)); })}; invoke(t58241, NM(276), SITE(36274), t58242, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58245 = f3567(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31755); set(c2_31757, NM(289), t58245, SITE(36275)); t58245; });
(void)({ const double t58246 = 1.2; set(c2_31757, NM(290), Value(t58246), SITE(36276)); t58246; });
(void)({ const Value t58247 = c2_31757; invoke(t58247, NM(291), SITE(36277), nullptr, uint32_t(0)); });
double calm2_31771 = (1.0 - (0.85 * num(({ const Value t58248[] = {Value((num(get(K2_31755, NM(645), SITE(36278))) / 1.2))}; call(G.clamp4_264, undefined, t58248, uint32_t(1)); }))));
if ((calm2_31771 > 0.1)) {
{
(void)({ const Value t58249 = c2_31757; invoke(t58249, NM(119), SITE(36279), nullptr, uint32_t(0)); });
{ double X_31783 = (std::ceil((a2_31764 / 12.0)) * 12.0);
for (; (X_31783 < b_31765); (void)(X_31783 = (X_31783 + 12.0))) {
{
if (!f3565(X_31783, t_31756)) {
continue;
}
(void)({ const Value t58251 = c2_31757; ({ const Value t58252[] = {({ const Value t58253[] = {Value(X_31783), Value(28.6)}; call(PX_31758, undefined, t58253, uint32_t(2)); }), ({ const Value t58254[] = {add(f3564(X_31783, world_31760), Value(6.2)), Value(28.6)}; call(PY_31759, undefined, t58254, uint32_t(2)); })}; invoke(t58251, NM(326), SITE(36280), t58252, uint32_t(2)); }); });
(void)({ const Value t58255 = c2_31757; ({ const Value t58256[] = {({ const Value t58257[] = {Value(X_31783), Value(z_31766)}; call(PX_31758, undefined, t58257, uint32_t(2)); }), ({ const Value t58258[] = {add(f3564(X_31783, world_31760), Value(6.1)), Value(z_31766)}; call(PY_31759, undefined, t58258, uint32_t(2)); })}; invoke(t58255, NM(276), SITE(36281), t58256, uint32_t(2)); }); });
(void)({ const Value t58259 = c2_31757; ({ const Value t58260[] = {({ const Value t58261[] = {Value(X_31783), Value(z_31766)}; call(PX_31758, undefined, t58261, uint32_t(2)); }), ({ const Value t58262[] = {f3564(X_31783, world_31760), Value(z_31766)}; call(PY_31759, undefined, t58262, uint32_t(2)); })}; invoke(t58259, NM(276), SITE(36282), t58260, uint32_t(2)); }); });
}
} }
(void)({ const Value t58265 = ({ const Value t58263 = K2_31755; ({ const Value t58264[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31771))}; invoke(t58263, NM(555), SITE(36283), t58264, uint32_t(2)); }); }); set(c2_31757, NM(289), t58265, SITE(36284)); t58265; });
(void)({ const double t58266 = 2.6; set(c2_31757, NM(290), Value(t58266), SITE(36285)); t58266; });
(void)({ const Value t58267 = c2_31757; invoke(t58267, NM(291), SITE(36286), nullptr, uint32_t(0)); });
(void)({ const Value t58270 = ({ const Value t58268 = K2_31755; ({ const Value t58269[] = {tone3_31767, Value((0.22 * calm2_31771))}; invoke(t58268, NM(555), SITE(36287), t58269, uint32_t(2)); }); }); set(c2_31757, NM(289), t58270, SITE(36288)); t58270; });
(void)({ const double t58271 = 0.8; set(c2_31757, NM(290), Value(t58271), SITE(36289)); t58271; });
(void)({ const Value t58272 = c2_31757; invoke(t58272, NM(291), SITE(36290), nullptr, uint32_t(0)); });
}
}
{ double X_31784 = (std::ceil((a2_31764 / 96.0)) * 96.0);
for (; (X_31784 < b_31765); (void)(X_31784 = (X_31784 + 96.0))) {
{
if ((!f3565((X_31784 - 4.0), t_31756) || !f3565((X_31784 + 4.0), t_31756))) {
continue;
}
double m3_31785 = ({ Value t58274 = get(K2_31755, NM(116), SITE(36291)); (num(t58274) / num(add(Value(z_31766), get(K2_31755, NM(587), SITE(36292))))); }); Value Q6_31786 = ({ const Value t58275[] = {K2_31755, ({ const Value t58276[] = {Value(X_31784), Value(z_31766)}; call(PX_31758, undefined, t58276, uint32_t(2)); }), ({ const Value t58277[] = {f3564(X_31784, world_31760), Value(z_31766)}; call(PY_31759, undefined, t58277, uint32_t(2)); }), Value(m3_31785), ({ const Value t58278 = K2_31755; ({ const Value t58279[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58278, NM(555), SITE(36293), t58279, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58275, uint32_t(5)); });
(void)({ const Value t58280 = Q6_31786; ({ const Value t58281[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58282 = K2_31755; ({ const Value t58283[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58282, NM(555), SITE(36294), t58283, uint32_t(1)); }); })}; invoke(t58280, NM(476), SITE(36295), t58281, uint32_t(5)); }); });
(void)({ const Value t58284 = Q6_31786; ({ const Value t58285[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58286 = K2_31755; ({ const Value t58287[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58286, NM(555), SITE(36296), t58287, uint32_t(2)); }); })}; invoke(t58284, NM(476), SITE(36297), t58285, uint32_t(5)); }); });
(void)({ const Value t58288[] = {K2_31755, ({ const Value t58289 = Q6_31786; ({ const Value t58290[] = {Value(0.0)}; invoke(t58289, NM(477), SITE(36298), t58290, uint32_t(1)); }); }), ({ const Value t58291 = Q6_31786; ({ const Value t58292[] = {Value(2.4)}; invoke(t58291, NM(560), SITE(36299), t58292, uint32_t(1)); }); }), Value((3.4 * m3_31785)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3175, undefined, t58288, uint32_t(6)); });
(void)({ const Value t58293 = Q6_31786; ({ const Value t58294[] = {({ const Value t58296 = Value((({ double t58295 = X_31784; (t58295 - num(get(t_31756, NM(103), SITE(36300)))); }) / 1000.0)); ({ const Value t58297[] = {Value(1.0)}; invoke(t58296, NM(437), SITE(36301), t58297, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58298 = K2_31755; ({ const Value t58299[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58298, NM(555), SITE(36302), t58299, uint32_t(2)); }); })}; invoke(t58293, NM(39), SITE(36303), t58294, uint32_t(5)); }); });
}
} }
(void)({ L5_31763; undefined; });
return undefined;
}
// slab2 119419
Value f3661(Value K2_32504, Value q2_32505, Value S44_32506, double k_32507) { Globals& G = *now_; 
Value X_32508 = element(get(q2_32505, NM(1710), SITE(37253)), k_32507); Value o_32509 = element(get(S44_32506, NM(171), SITE(37254)), k_32507); const Value t59805 = K2_32504; needObject(t59805); Value c2_32510 = get(t59805, NM(186), SITE(37255)); const Value t59807 = ({ const Value t59806[] = {K2_32504, X_32508}; call(G.quadOf_3775, undefined, t59806, uint32_t(2)); }); needObject(t59807); Value p_32511 = get(t59807, NM(124), SITE(37256)); Value quad2_32512 = get(t59807, NM(1749), SITE(37257)); double s2_32513 = (less(get(K2_32504, NM(103), SITE(37258)), X_32508, 1) ? G.T2_3776 : (-G.T2_3776)); Value inner_32514 = (truthy(get(q2_32505, NM(271), SITE(37260))) ? Value(equal(({ const Value t59808[] = {q2_32505, Value(Jmin((num(get(q2_32505, NM(1711), SITE(37259))) - 1.0), k_32507))}; call(G.role_3759, undefined, t59808, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face7_32515 = (truthy(inner_32514) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_32516 = (G.HALF4_3750 * num(o_32509)); double z1_32517 = (num(G.Z1_3748) - 0.5);
(void)({ const Value t59809 = c2_32510; invoke(t59809, NM(35), SITE(37261), nullptr, uint32_t(0)); });
(void)({ const Value t59810 = c2_32510; invoke(t59810, NM(119), SITE(37262), nullptr, uint32_t(0)); });
(void)({ const Value t59811 = c2_32510; ({ Arr* t59812 = array(1); spread(t59812, ({ const Value t59813[] = {G.Z0_3747, Value(0.0), Value(s2_32513)}; call(p_32511, undefined, t59813, uint32_t(3)); })); const Value t59812r = invoke(t59811, NM(326), SITE(37263), t59812->a, uint32_t(t59812->n)); keep(t59812); t59812r; }); });
(void)({ const Value t59814 = c2_32510; ({ Arr* t59815 = array(1); spread(t59815, ({ const Value t59816[] = {Value(z1_32517), Value(0.0), Value(s2_32513)}; call(p_32511, undefined, t59816, uint32_t(3)); })); const Value t59815r = invoke(t59814, NM(276), SITE(37264), t59815->a, uint32_t(t59815->n)); keep(t59815); t59815r; }); });
(void)({ const Value t59817 = c2_32510; ({ Arr* t59818 = array(1); spread(t59818, ({ const Value t59819[] = {Value(z1_32517), Value(G.H4_3749), Value(s2_32513)}; call(p_32511, undefined, t59819, uint32_t(3)); })); const Value t59818r = invoke(t59817, NM(276), SITE(37265), t59818->a, uint32_t(t59818->n)); keep(t59818); t59818r; }); });
(void)({ const Value t59820 = c2_32510; ({ Arr* t59821 = array(1); spread(t59821, ({ const Value t59822[] = {G.Z0_3747, Value(G.H4_3749), Value(s2_32513)}; call(p_32511, undefined, t59822, uint32_t(3)); })); const Value t59821r = invoke(t59820, NM(276), SITE(37266), t59821->a, uint32_t(t59821->n)); keep(t59821); t59821r; }); });
(void)({ const Value t59823 = c2_32510; invoke(t59823, NM(277), SITE(37267), nullptr, uint32_t(0)); });
(void)({ const Value t59824 = c2_32510; invoke(t59824, NM(121), SITE(37268), nullptr, uint32_t(0)); });
for (Walk t59825(listed({listed({Value((-up6_32516)), Value(0.0)}), listed({Value((G.HALF4_3750 + up6_32516)), Value(1.0)})})); t59825.next();) { const Value t59826 = listOf(t59825.now()); Value y_32518 = element(t59826, 0.0); Value e_32519 = element(t59826, 1.0);
{
(void)({ const Value t59827[] = {G.Z0_3747, Value(z1_32517), y_32518, add(y_32518, Value(G.HALF4_3750)), ({ const Value t59828[] = {K2_32504, face7_32515, Value((0.8 * num(({ const Value t59829[] = {K2_32504}; call(G.soft5_3756, undefined, t59829, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59828, uint32_t(3)); }), Value(s2_32513)}; call(quad2_32512, undefined, t59827, uint32_t(6)); });
(void)({ const Value t59830[] = {G.Z0_3747, Value(z1_32517), (truthy(e_32519) ? y_32518 : Value((num(add(y_32518, Value(G.HALF4_3750))) - 0.16))), (truthy(e_32519) ? add(y_32518, Value(0.16)) : add(y_32518, Value(G.HALF4_3750))), ({ const Value t59831[] = {K2_32504, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59831, uint32_t(3)); }), Value(s2_32513), Value(s2_32513), Value(0.0)}; call(quad2_32512, undefined, t59830, uint32_t(8)); });
Value h4_32520 = (truthy(e_32519) ? add(y_32518, Value(0.3)) : Value((num(add(y_32518, Value(G.HALF4_3750))) - 0.75)));
{ double i_32521 = 0.0;
for (; (i_32521 < 9.0); (i_32521 = (i_32521 + 1.0))) {
{
Value a2_32522 = ({ const Value t59833[] = {G.Z0_3747, Value(z1_32517), Value((i_32521 / 9.0))}; call(G.mix3_265, undefined, t59833, uint32_t(3)); }); Value b_32523 = ({ const Value t59834[] = {G.Z0_3747, Value(z1_32517), Value(((i_32521 + 0.5) / 9.0))}; call(G.mix3_265, undefined, t59834, uint32_t(3)); }); Value g_32524 = ({ const Value t59835[] = {G.Z0_3747, Value(z1_32517), Value(Jmin(1.0, ((i_32521 + 0.75) / 9.0)))}; call(G.mix3_265, undefined, t59835, uint32_t(3)); }); Value d_32525 = ({ const Value t59836[] = {G.Z0_3747, Value(z1_32517), Value(((i_32521 + 0.25) / 9.0))}; call(G.mix3_265, undefined, t59836, uint32_t(3)); });
(void)({ const Value t59837 = c2_32510; invoke(t59837, NM(119), SITE(37269), nullptr, uint32_t(0)); });
(void)({ const Value t59838 = c2_32510; ({ Arr* t59839 = array(1); spread(t59839, ({ const Value t59840[] = {a2_32522, h4_32520, Value(s2_32513)}; call(p_32511, undefined, t59840, uint32_t(3)); })); const Value t59839r = invoke(t59838, NM(326), SITE(37270), t59839->a, uint32_t(t59839->n)); keep(t59839); t59839r; }); });
(void)({ const Value t59841 = c2_32510; ({ Arr* t59842 = array(1); spread(t59842, ({ const Value t59843[] = {b_32523, h4_32520, Value(s2_32513)}; call(p_32511, undefined, t59843, uint32_t(3)); })); const Value t59842r = invoke(t59841, NM(276), SITE(37271), t59842->a, uint32_t(t59842->n)); keep(t59842); t59842r; }); });
(void)({ const Value t59844 = c2_32510; ({ Arr* t59845 = array(1); spread(t59845, ({ const Value t59846[] = {g_32524, add(h4_32520, Value(0.45)), Value(s2_32513)}; call(p_32511, undefined, t59846, uint32_t(3)); })); const Value t59845r = invoke(t59844, NM(276), SITE(37272), t59845->a, uint32_t(t59845->n)); keep(t59845); t59845r; }); });
(void)({ const Value t59847 = c2_32510; ({ Arr* t59848 = array(1); spread(t59848, ({ const Value t59849[] = {d_32525, add(h4_32520, Value(0.45)), Value(s2_32513)}; call(p_32511, undefined, t59849, uint32_t(3)); })); const Value t59848r = invoke(t59847, NM(276), SITE(37273), t59848->a, uint32_t(t59848->n)); keep(t59848); t59848r; }); });
(void)({ const Value t59850 = c2_32510; invoke(t59850, NM(277), SITE(37274), nullptr, uint32_t(0)); });
(void)({ const Value t59853 = ({ const Value t59851[] = {K2_32504, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t59852[] = {K2_32504}; call(G.soft5_3756, undefined, t59852, uint32_t(1)); }))))}; call(G.lit5_3757, undefined, t59851, uint32_t(3)); }); set(c2_32510, NM(27), t59853, SITE(37275)); t59853; });
(void)({ const Value t59854 = c2_32510; invoke(t59854, NM(204), SITE(37276), nullptr, uint32_t(0)); });
}
} }
for (Walk t59855(listed({Value(0.9), Value(1.5), Value(2.1)})); t59855.next();) { Value r4_32526 = t59855.now();
{
Value hh_32527 = (truthy(e_32519) ? add(add(y_32518, r4_32526), Value(0.2)) : Value(((num(add(y_32518, Value(G.HALF4_3750))) - num(r4_32526)) - 0.4)));
(void)({ const Value t59856[] = {G.Z0_3747, Value(z1_32517), hh_32527, add(hh_32527, Value(0.14)), ({ const Value t59857[] = {K2_32504, ({ const Value t59858 = face7_32515; ({ const Value t59859[] = {Value(function(w3662, "", 1, {}, 2))}; invoke(t59858, NM(16), SITE(37277), t59859, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3757, undefined, t59857, uint32_t(3)); }), Value(s2_32513), Value(s2_32513), Value(0.3)}; call(quad2_32512, undefined, t59856, uint32_t(8)); });
}
}
}
}
(void)({ const Value t59861 = ({ const Value t59860[] = {K2_32504, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3757, undefined, t59860, uint32_t(3)); }); set(c2_32510, NM(27), t59861, SITE(37278)); t59861; });
for (Walk t59862(listed({Value(((G.HALF4_3750 + up6_32516) + 0.5)), Value(((G.HALF4_3750 + up6_32516) + 2.2)), Value(((G.HALF4_3750 - up6_32516) - 0.6))})); t59862.next();) { Value y_32529 = t59862.now();
{
const Value t59864 = listOf(({ const Value t59863[] = {Value(z1_32517), y_32529, Value(s2_32513)}; call(p_32511, undefined, t59863, uint32_t(3)); })); Value x_32530 = element(t59864, 0.0); Value yy_32531 = element(t59864, 1.0);
(void)({ const Value t59865 = c2_32510; invoke(t59865, NM(119), SITE(37279), nullptr, uint32_t(0)); });
(void)({ const Value t59866 = c2_32510; ({ const Value t59867[] = {x_32530, yy_32531, Value(Jmax(1.0, ({ double t59868 = (0.16 * num(get(K2_32504, NM(116), SITE(37280)))); (t59868 / num(add(Value(z1_32517), get(K2_32504, NM(587), SITE(37281))))); }))), Value(0.0), Value(7.0)}; invoke(t59866, NM(275), SITE(37282), t59867, uint32_t(5)); }); });
(void)({ const Value t59869 = c2_32510; invoke(t59869, NM(204), SITE(37283), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59870 = c2_32510; invoke(t59870, NM(40), SITE(37284), nullptr, uint32_t(0)); });
return undefined;
}
// tea 122375
Value f3761(Value K2_33247, Value n3_33248, Value z_33249, Value i0_33250, Value N8_33251, Value x02_33252, Value dx_33253, Value SP_33254, Value Y_33255) { Globals& G = *now_; 
const Value t61372 = K2_33247; needObject(t61372); Value c2_33256 = get(t61372, NM(186), SITE(38239)); Value L5_33257 = get(t61372, NM(207), SITE(38240)); Value css12_33258 = get(t61372, NM(555), SITE(38241)); Value mixc18_33259 = get(t61372, NM(556), SITE(38242)); Value world_33260 = get(t61372, NM(500), SITE(38243)); Value land2_33261 = get(t61372, NM(104), SITE(38244)); Value PY_33262 = get(t61372, NM(593), SITE(38245)); Value tone3_33263 = get(t61372, NM(372), SITE(38246)); Value z2_33264 = ({ Value t61373 = G.ROWS5_3890; element(t61373, add(n3_33248, Value(1.0))); }); Value sd_33265 = get(world_33260, NM(492), SITE(38247)); double dx2_33266 = ({ double t61374 = (num(get(K2_33247, NM(1589), SITE(38248))) * num(z2_33264)); (t61374 / num(get(K2_33247, NM(116), SITE(38249)))); }); Value flush2_33267 = ({ const Value t61375[] = {({ const Value t61376[] = {K2_33247}; call(G.dayOf2_3892, undefined, t61376, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3896, undefined, t61375, uint32_t(5)); }); Value H22_33268 = Value(array()); Value ok2_33269 = Value(array()); Value here3_33270 = Value(array());
bool any2_33271 = false;
{ double i_33279 = 0.0;
for (; less(Value(i_33279), N8_33251, 0); (i_33279 = (i_33279 + 1.0))) {
{
double X_33280 = (num(add(i0_33250, Value(i_33279))) * num(dx_33253)); Value x_33281 = add(x02_33252, Value((i_33279 * num(SP_33254)))); Value X2_33282 = ({ Value t61382 = get(K2_33247, NM(103), SITE(38250)); add(t61382, Value(({ double t61381 = ({ double t61380 = (num(x_33281) - num(({ const Value t61378 = K2_33247; ({ const Value t61379[] = {get(K2_33247, NM(103), SITE(38251)), z2_33264}; invoke(t61378, NM(592), SITE(38252), t61379, uint32_t(2)); }); }))); (t61380 * num(add(z2_33264, get(K2_33247, NM(587), SITE(38253))))); }); (t61381 / num(get(K2_33247, NM(116), SITE(38254)))); }))); });
(void)({ double t61387 = i_33279; ({ const Value t61386 = ({ const Value t61383[] = {({ const Value t61384 = land2_33261; ({ const Value t61385[] = {add(n3_33248, Value(1.0)), get(K2_33247, NM(116), SITE(38255)), Value((num(X2_33282) / dx2_33266))}; invoke(t61384, NM(1492), SITE(38256), t61385, uint32_t(3)); }); }), z2_33264}; call(PY_33262, undefined, t61383, uint32_t(2)); }); put(H22_33268, Value(t61387), t61386); t61386; }); });
Value a2_33283 = ({ const Value t61388 = world_33260; ({ const Value t61389[] = {Value(X_33280), Value(function(w3762, "", 1, {}, 2))}; invoke(t61388, NM(267), SITE(38257), t61389, uint32_t(2)); }); });
(void)({ double t61394 = i_33279; ({ const Value t61393 = (less(a2_33283, Value(0.5), 1) ? ({ const Value t61390[] = {({ Value t61392 = ({ const Value t61391[] = {sd_33265, add(Value(3500.0), n3_33248), Value((X_33280 / (90.0 + (num(z_33249) * 0.5))))}; call(G.noise_269, undefined, t61391, uint32_t(3)); }); add(t61392, Value((num(a2_33283) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_267, undefined, t61390, uint32_t(3)); }) : Value(0.0)); put(here3_33270, Value(t61394), t61393); t61393; }); });
(void)({ double t61397 = i_33279; ({ const Value t61396 = (({ Value t61395 = element(H22_33268, i_33279); less(t61395, add(element(Y_33255, i_33279), Value(2.5)), 1); }) ? element(here3_33270, i_33279) : Value(0.0)); put(ok2_33269, Value(t61397), t61396); t61396; }); });
if (less(element(ok2_33269, i_33279), Value(0.0), 1)) {
(void)(any2_33271 = true);
}
}
} }
if (!any2_33271) {
return undefined;
}
Value col_33273 = ({ const Value t61398[] = {z_33249, ({ const Value t61399 = K2_33247; ({ const Value t61400[] = {({ const Value t61401 = L5_33257; ({ const Value t61402[] = {({ const Value t61403[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_33267)))}; call(G.rgb9_3899, undefined, t61403, uint32_t(3)); })}; invoke(t61401, NM(193), SITE(38258), t61402, uint32_t(1)); }); }), Value(1.0)}; invoke(t61399, NM(584), SITE(38259), t61400, uint32_t(2)); }); })}; call(tone3_33263, undefined, t61398, uint32_t(2)); }); Value dk_33274 = ({ const Value t61404[] = {({ const Value t61405[] = {({ const Value t61406[] = {z_33249, ({ const Value t61407 = L5_33257; ({ const Value t61408[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t61407, NM(193), SITE(38260), t61408, uint32_t(1)); }); })}; call(tone3_33263, undefined, t61406, uint32_t(2)); }), get(L5_33257, NM(104), SITE(38261)), Value(0.2)}; call(mixc18_33259, undefined, t61405, uint32_t(3)); })}; call(css12_33258, undefined, t61404, uint32_t(1)); }); Value top3_33275 = ({ const Value t61409[] = {({ const Value t61410[] = {col_33273, ({ const Value t61411 = L5_33257; ({ const Value t61412[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t61411, NM(66), SITE(38262), t61412, uint32_t(1)); }); }), Value((0.28 * num(get(L5_33257, NM(576), SITE(38263)))))}; call(mixc18_33259, undefined, t61410, uint32_t(3)); })}; call(css12_33258, undefined, t61409, uint32_t(1)); });

(void)f3763(Value(function(w3765, "", 1, {N8_33251, c2_33256, x02_33252, SP_33254, Y_33255, H22_33268, css12_33258, col_33273, here3_33270}, 2)), N8_33251, ok2_33269);
Value G22_33277 = ({ const Value t61413[] = {Value(Jround((({ double t61414 = (less(z2_33264, Value(60.0), 0) ? 9.0 : 7.0); (t61414 * ((num(z_33249) / num(z2_33264)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_264, undefined, t61413, uint32_t(3)); });
for (Walk t61415(listed({listed({Value(0.0), dk_33274, Value(1.0)}), listed({Value((-0.32)), top3_33275, Value(0.55)})})); t61415.next();) { const Value t61416 = listOf(t61415.now()); Value o_33302 = element(t61416, 0.0); Value st6_33303 = element(t61416, 1.0); Value w_33304 = element(t61416, 2.0);
{
(void)({ const Value t61417 = c2_33256; invoke(t61417, NM(119), SITE(38264), nullptr, uint32_t(0)); });
(void)f3763(Value(function(w3767, "", 1, {G22_33277, o_33302, H22_33268, Y_33255, c2_33256, x02_33252, SP_33254, sd_33265, n3_33248, i0_33250, dx_33253, z_33249, here3_33270}, 2)), N8_33251, ok2_33269);
(void)({ const Value t61418 = st6_33303; set(c2_33256, NM(289), t61418, SITE(38265)); t61418; });
(void)({ const double t61419 = (truthy(o_33302) ? 0.5 : 0.75); set(c2_33256, NM(30), Value(t61419), SITE(38266)); t61419; });
(void)({ const double t61423 = (num(({ const Value t61420[] = {Value((({ double t61422 = ({ double t61421 = (truthy(o_33302) ? 0.34 : 0.5); (t61421 * num(get(K2_33247, NM(116), SITE(38267)))); }); (t61422 / num(add(z2_33264, get(K2_33247, NM(587), SITE(38268))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_264, undefined, t61420, uint32_t(3)); })) * num(w_33304)); set(c2_33256, NM(290), Value(t61423), SITE(38269)); t61423; });
(void)({ const Value t61424 = c2_33256; invoke(t61424, NM(291), SITE(38270), nullptr, uint32_t(0)); });
(void)({ const double t61425 = 1.0; set(c2_33256, NM(30), Value(t61425), SITE(38271)); t61425; });
}
}
if (less(z_33249, Value(480.0), 2)) {
{
double m3_33315 = ({ Value t61426 = get(K2_33247, NM(116), SITE(38272)); (num(t61426) / num(add(z_33249, get(K2_33247, NM(587), SITE(38273))))); }); double Q6_33316 = 46.0;
{ double j_33317 = std::floor(((num(i0_33250) * num(dx_33253)) / Q6_33316));
for (; ({ double t61428 = j_33317; (t61428 <= (((num(add(i0_33250, N8_33251)) * num(dx_33253)) / Q6_33316) + 1.0)); }); (j_33317 = (j_33317 + 1.0))) {
{
double X_33318 = (({ double t61430 = j_33317; (t61430 + (0.6 * num(({ const Value t61429[] = {sd_33265, add(Value(3520.0), n3_33248), Value(j_33317)}; call(G.hash_268, undefined, t61429, uint32_t(3)); })))); }) * Q6_33316); double i_33319 = (Jround((X_33318 / num(dx_33253))) - num(i0_33250));
if ((((i_33319 < 1.0) || (i_33319 >= (num(N8_33251) - 1.0))) || less(element(ok2_33269, i_33319), Value(0.5), 0))) {
continue;
}
Value P15_33320 = ({ const Value t61431[] = {K2_33247, add(x02_33252, Value((i_33319 * num(SP_33254)))), add(element(Y_33255, i_33319), Value(2.0)), Value((m3_33315 * num(({ const Value t61432[] = {Value(((({ Value t61433 = element(H22_33268, i_33319); (num(t61433) - num(element(Y_33255, i_33319))); }) - 2.5) / 3.0))}; call(G.clamp4_264, undefined, t61432, uint32_t(1)); })))), ({ const Value t61434[] = {get(K2_33247, NM(49), SITE(38274)), Value(0.5)}; call(css12_33258, undefined, t61434, uint32_t(2)); })}; call(G.pen6_3895, undefined, t61431, uint32_t(5)); }); Value q2_33321 = ({ const Value t61435[] = {({ const Value t61436[] = {z_33249, ({ const Value t61437 = L5_33257; ({ const Value t61438[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t61437, NM(193), SITE(38275), t61438, uint32_t(1)); }); })}; call(tone3_33263, undefined, t61436, uint32_t(2)); })}; call(css12_33258, undefined, t61435, uint32_t(1)); }); Value a2_33322 = ({ const Value t61439 = K2_33247; ({ const Value t61440[] = {add(add(add(TX(1289), Value(j_33317)), TX(115)), n3_33248), Value((1.4 * (less(get(get(K2_33247, NM(501), SITE(38276)), NM(490), SITE(38277)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t61439, NM(639), SITE(38278), t61440, uint32_t(2)); }); });
(void)({ const Value t61441 = P15_33320; ({ const Value t61442[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_33321, Value(Jmax(1.0, (0.16 * m3_33315)))}; invoke(t61441, NM(210), SITE(38279), t61442, uint32_t(3)); }); });
if ((m3_33315 > 1.2)) {
(void)({ const Value t61443 = P15_33320; ({ const Value t61444[] = {({ const Value t61445 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t61446[] = {Value(function(w3768, "", 1, {a2_33322}, 2))}; invoke(t61445, NM(16), SITE(38280), t61446, uint32_t(1)); }); }), q2_33321, Value(Jmax(0.8, (0.1 * m3_33315)))}; invoke(t61443, NM(210), SITE(38281), t61444, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 122656
Value w3791(const Call& c) { (void)c;   const double mid6_33509 = num(c.fn->held_()[0]); const Value B14_33500 = c.fn->held_()[1]; const double G22_33481 = num(c.fn->held_()[2]);  Value q2_33512 = c[0]; 
return Value(({ double t61856 = std::fabs((mid6_33509 - num(get(q2_33512, NM(103), SITE(38518))))); (t61856 < (((num(({ const Value t61855 = ({ Value t61853; t61853 = element(({ const Value t61854 = element(B14_33500, get(q2_33512, NM(478), SITE(38519))); if (t61854.none()) goto L61852; get(t61854, NM(111), SITE(38520)); }), 0.0); L61852: t61853; }); truthy(t61855) ? t61855 : Value(14.0); })) / 2.0) + (G22_33481 / 2.0)) + 0.5)); }));
}
// function 123803
Value w3907(const Call& c) { (void)c;   const Value q2_34338 = c.fn->held_()[0];  Value e_34339 = c[0]; 
return ({ const Value t63951 = q2_34338; ({ const Value t63952[] = {e_34339}; invoke(t63951, NM(443), SITE(39549), t63952, uint32_t(1)); }); });
}
// function 124474
Value w3959(const Call& c) { (void)c;   const double a2_34704 = num(c.fn->held_()[0]); const double w_34699 = num(c.fn->held_()[1]);  Value __34708 = c[0]; Value k_34709 = c[1]; 
return listed({listed({Value((a2_34704 + 0.2)), Value((0.4 + (num(k_34709) * 0.4)))}), listed({Value(((a2_34704 + w_34699) - 0.2)), Value((0.4 + (num(k_34709) * 0.4)))})});
}
// prime 129593
Value f4106(Value sc_35955, Value LG_35956, Value col_35957, Value side8_35958, Value o_35959) { Globals& G = *now_; 
Value humid_35960 = ({ Value t67486 = made(SHAPE(662), {listed({Value(2.0), Value(3.0), listed({Value(79.0), Value(107.0), Value(62.0)})}), listed({Value(2.2), Value(3.2), listed({Value(91.0), Value(122.0), Value(69.0)})})}); element(t67486, get(get(get(sc_35955, NM(4), SITE(41383)), NM(104), SITE(41384)), NM(80), SITE(41385))); }); Value w_35961 = get(sc_35955, NM(4), SITE(41386)); Value M7_35962 = ({ const Value t67487 = get(o_35959, NM(1416), SITE(41387)); truthy(t67487) ? t67487 : get(sc_35955, NM(606), SITE(41388)); }); Value dryness_35963 = (truthy(M7_35962) ? null : ({ const Value t67488[] = {get(get(w_35961, NM(104), SITE(41389)), NM(80), SITE(41390)), ({ const Value t67489 = get(sc_35955, NM(614), SITE(41391)); !t67489.none() ? t67489 : Value(200.0); })}; call(G.thirst_1512, undefined, t67488, uint32_t(2)); })); Value N8_35964 = lengthOf(LG_35956, SITE(41392)); Value sd_35965 = get(w_35961, NM(492), SITE(41393)); Value span7_35966 = (truthy(({ const Value t67496 = ({ const Value t67495 = ({ const Value t67494 = humid_35960; !truthy(t67494) ? t67494 : Value(equal(get(get(w_35961, NM(104), SITE(41398)), NM(80), SITE(41399)), TX(560))); }); !truthy(t67495) ? t67495 : get(o_35959, NM(1792), SITE(41400)); }); !truthy(t67496) ? t67496 : Value(!truthy(M7_35962)); })) ? ({ const Value t67492 = ({ const Value t67490 = w_35961; ({ const Value t67491[] = {Value((num(get(element(LG_35956, 0.0), NM(103), SITE(41394))) - 150.0)), add(get(element(LG_35956, (num(N8_35964) - 1.0)), NM(103), SITE(41395)), Value(150.0)), TX(495)}; invoke(t67490, NM(100), SITE(41396), t67491, uint32_t(3)); }); }); ({ const Value t67493[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t67492, NM(208), SITE(41397), t67493, uint32_t(1)); }); }) : null); double bed3_35967 = (truthy(span7_35966) ? ({ Value t67500 = ({ const Value t67497 = w_35961; ({ const Value t67498[] = {Value((num(({ Value t67499 = get(span7_35966, NM(103), SITE(41401)); add(t67499, get(span7_35966, NM(101), SITE(41402))); })) / 2.0))}; invoke(t67497, NM(42), SITE(41403), t67498, uint32_t(1)); }); }); (num(t67500) - num(get(span7_35966, NM(718), SITE(41404)))); }) : 0.0);
{ double i_35969 = 0.0;
for (; less(Value(i_35969), N8_35964, 0); (i_35969 = (i_35969 + 1.0))) {
{
Value l_35970 = element(col_35957, i_35969); Value p_35971 = element(LG_35956, i_35969); Value X_35972 = get(p_35971, NM(103), SITE(41405)); Value bridge2_35973 = ({ const Value t67502[] = {w_35961, X_35972}; call(G.at12_4188, undefined, t67502, uint32_t(2)); }); bool seam_35974 = ((i_35969 == 0.0) || ({ double t67503 = i_35969; (t67503 == (num(N8_35964) - 1.0)); })); Value chir2_35975 = (truthy(({ const Value t67505 = humid_35960; !truthy(t67505) ? t67505 : Value(!truthy(M7_35962)); })) ? ({ const Value t67504[] = {sc_35955, X_35972}; call(G.pines_4197, undefined, t67504, uint32_t(2)); }) : Value(0.0)); Value fan__35976 = (truthy(M7_35962) ? null : ({ const Value t67506[] = {sc_35955, p_35971, Value(40.0)}; call(G.fanOf_4203, undefined, t67506, uint32_t(3)); }));
double ia_35977 = (i_35969 - 1.0); double ib_35978 = (i_35969 + 1.0);
if (!truthy(i_35969)) {
while ((({ double t67507 = ib_35978; (t67507 < (num(N8_35964) - 1.0)); }) && ({ Value t67508 = get(element(LG_35956, ib_35978), NM(103), SITE(41406)); less(t67508, Value((num(add(X_35972, get(o_35959, NM(681), SITE(41407)))) - 0.01)), 0); }))) {
(ib_35978 = (ib_35978 + 1.0));
}
} else {
if (({ double t67509 = i_35969; (t67509 == (num(N8_35964) - 1.0)); })) {
while (((ia_35977 > 0.0) && ({ Value t67510 = get(element(LG_35956, ia_35977), NM(103), SITE(41408)); less(t67510, Value(((num(X_35972) - num(get(o_35959, NM(681), SITE(41409)))) + 0.01)), 1); }))) {
(ia_35977 = (ia_35977 - 1.0));
}
} else {
{
while (((ia_35977 > 0.0) && ((num(X_35972) - num(get(element(LG_35956, ia_35977), NM(103), SITE(41410)))) < 1.9))) {
(ia_35977 = (ia_35977 - 1.0));
}
while ((({ double t67511 = ib_35978; (t67511 < (num(N8_35964) - 1.0)); }) && ((num(get(element(LG_35956, ib_35978), NM(103), SITE(41411))) - num(X_35972)) < 1.9))) {
(ib_35978 = (ib_35978 + 1.0));
}
}
}
}
{ Box* j_35979 = box(Value(0.0));
for (bool t67512 = false;; t67512 = true) { if (t67512) { j_35979 = box(j_35979->v); (j_35979->v = Value((num(j_35979->v) + 1.0)));
 } if (!({ Value t67513 = j_35979->v; less(t67513, lengthOf(l_35970, SITE(41412)), 0); })) break;
{
Value e_35980 = element(l_35970, j_35979->v); Value under13_35981 = ({ const Value t67515 = ({ const bool t67514 = !truthy(M7_35962); !t67514 ? Value(t67514) : get(p_35971, NM(1793), SITE(41413)); }); !truthy(t67515) ? t67515 : Value(less(get(e_35980, NM(550), SITE(41414)), Value(17.0), 0)); }); Value z_35982 = (truthy(under13_35981) ? Value(55.0) : get(e_35980, NM(493), SITE(41415))); Value h4_35983 = get(e_35980, NM(140), SITE(41416)); double j0_35984 = (truthy(j_35979->v) ? (num(j_35979->v) - 1.0) : 0.0); double j1_35985 = ({ double t67516 = (num(lengthOf(l_35970, SITE(41417))) - 1.0); Jmin(t67516, num(add(j_35979->v, Value(1.0)))); }); double up__35986 = (({ Value t67520 = j_35979->v; less(t67520, Value((num(lengthOf(l_35970, SITE(41422))) - 3.0)), 0); }) ? ({ double t67519 = ({ Value t67517 = get(element(l_35970, j1_35985), NM(140), SITE(41418)); (num(t67517) - num(get(element(l_35970, j0_35984), NM(140), SITE(41419)))); }); (t67519 / Jmax(1.0, ({ Value t67518 = get(element(l_35970, j1_35985), NM(550), SITE(41420)); (num(t67518) - num(get(element(l_35970, j0_35984), NM(550), SITE(41421)))); }))); }) : 0.0);
Value a2_35987 = (truthy(i_35969) ? get(({ Value t67521 = element(col_35957, ia_35977); element(t67521, j_35979->v); }), NM(140), SITE(41423)) : (truthy(get(o_35959, NM(1291), SITE(41425))) ? ({ const Value t67523 = ({ Value t67522 = get(o_35959, NM(1291), SITE(41424)); element(t67522, j_35979->v); }); !t67523.none() ? t67523 : h4_35983; }) : h4_35983)); Value b_35988 = (({ double t67527 = i_35969; (t67527 < (num(N8_35964) - 1.0)); }) ? get(({ Value t67524 = element(col_35957, ib_35978); element(t67524, j_35979->v); }), NM(140), SITE(41426)) : (truthy(get(o_35959, NM(1441), SITE(41428))) ? ({ const Value t67526 = ({ Value t67525 = get(o_35959, NM(1441), SITE(41427)); element(t67525, j_35979->v); }); !t67526.none() ? t67526 : h4_35983; }) : h4_35983)); Value sa_35989 = (truthy(i_35969) ? get(element(LG_35956, ia_35977), NM(103), SITE(41429)) : (truthy(get(o_35959, NM(1291), SITE(41431))) ? Value((num(X_35972) - num(get(o_35959, NM(681), SITE(41430))))) : X_35972)); Value sb_35990 = (({ double t67528 = i_35969; (t67528 < (num(N8_35964) - 1.0)); }) ? get(element(LG_35956, ib_35978), NM(103), SITE(41432)) : (truthy(get(o_35959, NM(1441), SITE(41434))) ? add(X_35972, get(o_35959, NM(681), SITE(41433))) : X_35972));
if (truthy(get(e_35980, NM(1264), SITE(41435)))) {
(void)(a2_35987 = (b_35988 = h4_35983));
}
if ((({ Value t67529 = sb_35990; (num(t67529) - num(sa_35989)); }) < 1.0)) {
{
(void)(sa_35989 = X_35972);
(void)(sb_35990 = add(X_35972, Value(1.0)));
(void)(a2_35987 = (b_35988 = h4_35983));
}
}
double on14_35991 = ({ double t67538 = ({ double t67532 = ({ Value t67530 = b_35988; (num(t67530) - num(a2_35987)); }); (t67532 / Jmax(({ Value t67531 = sb_35990; (num(t67531) - num(sa_35989)); }), 6.0)); }); (t67538 / num((truthy(({ const bool t67537 = less(get(e_35980, NM(550), SITE(41440)), Value(420.0), 1); !t67537 ? Value(t67537) : fan__35976; })) ? ({ const Value t67533[] = {Value(1.0), ({ const Value t67534[] = {sc_35955, p_35971, Value((num(side8_35958) * num(({ Value t67535 = (less(side8_35958, Value(0.0), 0) ? get(p_35971, NM(1784), SITE(41436)) : get(p_35971, NM(1785), SITE(41437))); add(t67535, get(e_35980, NM(550), SITE(41438))); })))), Value(40.0), fan__35976}; call(G.fanned_4207, undefined, t67534, uint32_t(5)); }), ({ const Value t67536[] = {get(e_35980, NM(550), SITE(41439)), Value(420.0), Value(620.0)}; call(G.ease_267, undefined, t67536, uint32_t(3)); })}; call(G.mix3_265, undefined, t67533, uint32_t(3)); }) : Value(1.0)))); }); double up6_35992 = up__35986; Value steep3_35993 = Value(0.0); Value bulge_35994 = Value(0.0);
double net5_35997 = ({ double t67550 = ({ double t67541 = ({ Value t67539 = a2_35987; f4108(t67539, h4_35983, Value((num(X_35972) - num(sa_35989)))); }); double t67542 = ({ Value t67540 = b_35988; f4108(t67540, h4_35983, Value((num(sb_35990) - num(X_35972)))); }); double t67543 = (truthy(humid_35960) ? f4109((i_35969 - 1.0), N8_35964, LG_35956, X_35972, col_35957, j_35979, h4_35983) : 0.0); Jmax(Jmax(Jmax(t67541, t67542), t67543), (truthy(humid_35960) ? f4109((i_35969 + 1.0), N8_35964, LG_35956, X_35972, col_35957, j_35979, h4_35983) : 0.0)); }); Jhypot(t67550, (({ Value t67549 = j_35979->v; less(t67549, Value((num(lengthOf(l_35970, SITE(41447))) - 3.0)), 0); }) ? ({ double t67548 = (truthy(j_35979->v) ? ({ Value t67545 = get(element(l_35970, j0_35984), NM(140), SITE(41441)); f4108(t67545, h4_35983, Value(({ Value t67544 = get(element(l_35970, j_35979->v), NM(550), SITE(41442)); (num(t67544) - num(get(element(l_35970, j0_35984), NM(550), SITE(41443)))); }))); }) : 0.0); Jmax(t67548, ({ Value t67547 = get(element(l_35970, j1_35985), NM(140), SITE(41444)); f4108(t67547, h4_35983, Value(({ Value t67546 = get(element(l_35970, j1_35985), NM(550), SITE(41445)); (num(t67546) - num(get(element(l_35970, j_35979->v), NM(550), SITE(41446)))); }))); })); }) : 0.0)); });
if (truthy(({ const Value t67554 = ({ const Value t67552 = ({ const Value t67551 = get(o_35959, NM(1792), SITE(41448)); !truthy(t67551) ? t67551 : Value(!truthy(get(p_35971, NM(1793), SITE(41449)))); }); !truthy(t67552) ? t67552 : Value(less(get(e_35980, NM(550), SITE(41450)), Value(420.0), 0)); }); !truthy(t67554) ? t67554 : Value((({ double t67553 = std::fabs(up6_35992); Jmax(t67553, std::fabs(on14_35991)); }) > 0.3)); }))) {
{
double s2_36020 = 3.0; double d2_36021 = (2.5 + (num(get(e_35980, NM(550), SITE(41451))) * 0.04)); double n3_36022 = Jmax(({ Value t67555 = sb_35990; (num(t67555) - num(sa_35989)); }), 6.0); double u_36023 = ({ const double t67557 = std::fabs(({ Value t67556 = get(element(l_35970, j1_35985), NM(493), SITE(41452)); (num(t67556) - num(get(element(l_35970, j0_35984), NM(493), SITE(41453)))); })); truthy(t67557) ? t67557 : 1.0; }); Value V0_36024 = get(e_35980, NM(296), SITE(41454)); Value G22_36025 = get(e_35980, NM(1058), SITE(41455)); Value xa_36026 = (truthy(G22_36025) ? element(G22_36025, 1.0) : f4110(Value((num(X_35972) - s2_36020)), z_35982, sc_35955, side8_35958)); Value xb_36027 = (truthy(G22_36025) ? element(G22_36025, 2.0) : f4110(add(X_35972, Value(s2_36020)), z_35982, sc_35955, side8_35958)); Value za_36028 = (truthy(G22_36025) ? element(G22_36025, 3.0) : f4110(X_35972, Value((num(z_35982) - d2_36021)), sc_35955, side8_35958)); Value zb_36029 = (truthy(G22_36025) ? element(G22_36025, 4.0) : f4110(X_35972, add(z_35982, Value(d2_36021)), sc_35955, side8_35958));
(void)(on14_35991 = ({ double t67562 = on14_35991; (t67562 + ({ double t67561 = (({ Value t67560 = (seam_35974 ? f4110(sb_35990, z_35982, sc_35955, side8_35958) : get(({ Value t67558 = element(col_35957, ib_35978); element(t67558, j_35979->v); }), NM(296), SITE(41456))); (num(t67560) - num((seam_35974 ? f4110(sa_35989, z_35982, sc_35955, side8_35958) : get(({ Value t67559 = element(col_35957, ia_35977); element(t67559, j_35979->v); }), NM(296), SITE(41457))))); }) / n3_36022); (t67561 - ((num(xb_36027) - num(xa_36026)) / (2.0 * s2_36020))); })); }));
if ((j1_35985 < (num(lengthOf(l_35970, SITE(41458))) - 3.0))) {
(void)(up6_35992 = ({ double t67565 = up6_35992; (t67565 + ({ double t67564 = (({ Value t67563 = get(element(l_35970, j1_35985), NM(296), SITE(41459)); (num(t67563) - num(get(element(l_35970, j0_35984), NM(296), SITE(41460)))); }) / u_36023); (t67564 - ((num(zb_36029) - num(za_36028)) / (2.0 * d2_36021))); })); }));
}
(void)(bulge_35994 = ({ const Value t67566[] = {Value((7.0 * ({ double t67569 = (({ Value t67567 = add(xa_36026, xb_36027); (num(t67567) - (2.0 * num(V0_36024))); }) / (s2_36020 * s2_36020)); (t67569 + (({ Value t67568 = add(za_36028, zb_36029); (num(t67568) - (2.0 * num(V0_36024))); }) / (d2_36021 * d2_36021))); }))), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t67566, uint32_t(3)); }));
(void)(steep3_35993 = Value(({ double t67570 = up6_35992; Jhypot(t67570, on14_35991); })));
(void)(steep3_35993 = ({ const Value t67571[] = {steep3_35993, Value(net5_35997), (truthy(({ const double t67573 = i_35969; !truthy(t67573) ? Value(t67573) : Value(({ double t67572 = i_35969; (t67572 < (num(N8_35964) - 1.0)); })); })) ? G.FINE3_4196 : Value(0.0))}; call(G.mix3_265, undefined, t67571, uint32_t(3)); }));
(void)(on14_35991 = ({ double t67574 = on14_35991; (t67574 / (1.0 + (0.5 * std::fabs(on14_35991)))); }));
(void)(up6_35992 = ({ double t67575 = up6_35992; (t67575 / (1.0 + (0.5 * std::fabs(up6_35992)))); }));
}
}
if (truthy(M7_35962)) {
{
Value q2_36032 = ({ const Value t67576[] = {Value(1.0), Value(0.35), ({ const Value t67577[] = {get(e_35980, NM(550), SITE(41461)), Value(60.0), Value(320.0)}; call(G.ease_267, undefined, t67577, uint32_t(3)); })}; call(G.mix3_265, undefined, t67576, uint32_t(3)); });
(void)(on14_35991 = (on14_35991 * num(q2_36032)));
(void)(steep3_35993 = Value((num(steep3_35993) * num(q2_36032))));
}
}
Value C7_35998 = ({ const Value t67578 = sc_35955; ({ const Value t67579[] = {X_35972, z_35982, h4_35983, side8_35958}; invoke(t67578, NM(1787), SITE(41462), t67579, uint32_t(4)); }); }); double deep4_35999 = (truthy(({ const Value t67581 = ({ const Value t67580 = get(p_35971, NM(1793), SITE(41464)); truthy(t67580) ? t67580 : Value(less(get(e_35980, NM(550), SITE(41465)), Value(12.0), 1)); }); truthy(t67581) ? t67581 : Value(((num(get(p_35971, NM(542), SITE(41466))) - num(h4_35983)) < 1.2)); })) ? 0.0 : Jmax(0.0, ((num(get(p_35971, NM(542), SITE(41463))) - num(h4_35983)) - 1.2))); double sh4_36000 = ({ Value t67587 = ({ const Value t67582[] = {side8_35958, Value(up6_35992), Value(on14_35991), get(C7_35998, NM(159), SITE(41467))}; call(G.light3_4193, undefined, t67582, uint32_t(4)); }); (num(t67587) * (truthy(deep4_35999) ? (1.0 - ({ double t67586 = ({ double t67585 = (0.34 * num(({ const Value t67583[] = {Value(deep4_35999), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t67583, uint32_t(3)); }))); (t67585 * (1.0 - num(({ const Value t67584[] = {get(e_35980, NM(550), SITE(41468)), Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t67584, uint32_t(3)); })))); }); (t67586 * (truthy(bridge2_35973) ? 1.0 : 0.4)); })) : 1.0)); }); Value slope2_36001 = ({ const Value t67591 = steep3_35993; truthy(t67591) ? t67591 : (less(get(e_35980, NM(550), SITE(41469)), Value(420.0), 1) ? Value(({ double t67588 = up6_35992; Jhypot(t67588, on14_35991); })) : ({ const Value t67589[] = {Value(({ double t67590 = up6_35992; Jhypot(t67590, on14_35991); })), Value(net5_35997), G.FINE3_4196}; call(G.mix3_265, undefined, t67589, uint32_t(3)); })); }); double vale_36002 = (truthy(({ const Value t67609 = ({ const Value t67608 = ({ const Value t67607 = ({ const Value t67606 = ({ const Value t67605 = humid_35960; !truthy(t67605) ? t67605 : Value(!truthy(M7_35962)); }); !truthy(t67606) ? t67606 : Value(!truthy(get(C7_35998, NM(586), SITE(41476)))); }); !truthy(t67607) ? t67607 : Value(!truthy(get(p_35971, NM(1793), SITE(41477)))); }); !truthy(t67608) ? t67608 : Value(less(get(e_35980, NM(550), SITE(41478)), Value(3.0), 1)); }); !truthy(t67609) ? t67609 : Value(equal(get(e_35980, NM(754), SITE(41479)), null)); })) ? ({ double t67602 = (truthy(({ const Value t67595 = get(o_35959, NM(1792), SITE(41471)); !truthy(t67595) ? t67595 : Value(less(get(e_35980, NM(296), SITE(41472)), Value(2.0), 1)); })) ? ({ Value t67594 = ({ const Value t67592[] = {get(e_35980, NM(296), SITE(41470)), Value(2.0), Value(7.0)}; call(G.ease_267, undefined, t67592, uint32_t(3)); }); (num(t67594) * num(({ const Value t67593[] = {slope2_36001, Value(0.16), Value(0.36)}; call(G.ease_267, undefined, t67593, uint32_t(3)); }))); }) : 0.0); double t67603 = ({ Value t67598 = ({ const Value t67596[] = {get(e_35980, NM(550), SITE(41473)), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t67596, uint32_t(3)); }); (num(t67598) * num(({ const Value t67597[] = {slope2_36001, Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t67597, uint32_t(3)); }))); }); double t67604 = ({ Value t67601 = ({ const Value t67599[] = {get(e_35980, NM(550), SITE(41474)), Value(8.0), Value(26.0)}; call(G.ease_267, undefined, t67599, uint32_t(3)); }); (num(t67601) * num(({ const Value t67600[] = {slope2_36001, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t67600, uint32_t(3)); }))); }); Jmax(Jmax(Jmax(t67602, t67603), t67604), f4036(sc_35955, X_35972, z_35982, get(e_35980, NM(550), SITE(41475)), slope2_36001)); }) : 0.0); double trees4_36003 = ({ double t67624 = ({ double t67616 = ({ double t67613 = Jmax(num(({ const Value t67610 = get(e_35980, NM(334), SITE(41480)); truthy(t67610) ? t67610 : Value(0.0); })), (vale_36002 * 0.96)); (t67613 * (1.0 - num((truthy(humid_35960) ? ({ const Value t67611[] = {slope2_36001, element(humid_35960, 0.0), element(humid_35960, 1.0)}; call(G.ease_267, undefined, t67611, uint32_t(3)); }) : ({ const Value t67612[] = {slope2_36001, Value(0.72), Value(0.95)}; call(G.ease_267, undefined, t67612, uint32_t(3)); }))))); }); (t67616 * (1.0 - (num(chir2_35975) * (1.0 - num(({ const Value t67614[] = {Value(0.62), Value(0.12), ({ const Value t67615[] = {slope2_36001, Value(0.6), Value(1.25)}; call(G.ease_267, undefined, t67615, uint32_t(3)); })}; call(G.mix3_265, undefined, t67614, uint32_t(3)); })))))); }); (t67624 * (1.0 - ({ const double t67623 = (truthy(({ const Value t67622 = span7_35966; !truthy(t67622) ? t67622 : Value(less(get(e_35980, NM(296), SITE(41481)), Value(2.0), 1)); })) ? ({ Value t67621 = ({ const Value t67617[] = {slope2_36001, Value(0.42), Value(0.7)}; call(G.ease_267, undefined, t67617, uint32_t(3)); }); (num(t67621) * (1.0 - num(({ const Value t67618[] = {Value(({ double t67620 = (num(h4_35983) - bed3_35967); (t67620 + (2.4 * num(({ const Value t67619[] = {sd_35965, Value(80.0), Value((num(X_35972) / 11.0)), Value((num(z_35982) / 13.0))}; call(G.noise2_270, undefined, t67619, uint32_t(4)); })))); })), Value(2.6), Value(5.4)}; call(G.ease_267, undefined, t67618, uint32_t(3)); })))); }) : 0.0); set(e_35980, NM(1794), Value(t67623), SITE(41482)); t67623; }))); }); double bare__36004 = (truthy(({ const Value t67640 = ({ const Value t67639 = ({ const Value t67638 = fan__35976; !truthy(t67638) ? t67638 : get(get(w_35961, NM(104), SITE(41488)), NM(854), SITE(41489)); }); !truthy(t67639) ? t67639 : Value(less(get(e_35980, NM(550), SITE(41490)), Value(420.0), 1)); }); !truthy(t67640) ? t67640 : Value((trees4_36003 > 0.01)); })) ? (trees4_36003 * num(({ const Value t67625[] = {Value(({ double t67637 = ({ double t67631 = ({ double t67628 = ({ Value t67626 = a2_35987; f4108(t67626, h4_35983, Value((num(X_35972) - num(sa_35989)))); }); Jmax(t67628, ({ Value t67627 = b_35988; f4108(t67627, h4_35983, Value((num(sb_35990) - num(X_35972)))); })); }); (t67631 / num(({ const Value t67629[] = {sc_35955, p_35971, Value((num(side8_35958) * num(({ Value t67630 = (less(side8_35958, Value(0.0), 0) ? get(p_35971, NM(1784), SITE(41483)) : get(p_35971, NM(1785), SITE(41484))); add(t67630, get(e_35980, NM(550), SITE(41485))); })))), Value(40.0), fan__35976}; call(G.spread2_4206, undefined, t67629, uint32_t(5)); }))); }); Jhypot(t67637, ({ double t67636 = ({ Value t67633 = get(element(l_35970, j0_35984), NM(140), SITE(41486)); f4108(t67633, h4_35983, ({ const Value t67632[] = {element(l_35970, j0_35984), e_35980}; call(G.far__4205, undefined, t67632, uint32_t(2)); })); }); Jmax(t67636, ({ Value t67635 = get(element(l_35970, j1_35985), NM(140), SITE(41487)); f4108(t67635, h4_35983, ({ const Value t67634[] = {element(l_35970, j1_35985), e_35980}; call(G.far__4205, undefined, t67634, uint32_t(2)); })); })); })); })), element(G.BARE3_4204, 0.0), element(G.BARE3_4204, 1.0)}; call(G.ease_267, undefined, t67625, uint32_t(3)); }))) : 0.0); double wo2_36005 = (trees4_36003 - bare__36004);
Value dry6_36006 = ({ const Value t67641 = get(get(C7_35998, NM(329), SITE(41491)), NM(1633), SITE(41492)); truthy(t67641) ? t67641 : get(get(C7_35998, NM(329), SITE(41493)), NM(744), SITE(41494)); }); Value tilt2_36007 = ({ const Value t67642[] = {Value((truthy(humid_35960) ? ({ double t67644 = (num(slope2_36001) - (num(element(humid_35960, 0.0)) * 0.85)); (t67644 / ({ Value t67643 = element(humid_35960, 1.0); (num(t67643) - num(element(humid_35960, 0.0))); })); }) : (truthy(dry6_36006) ? ((num(slope2_36001) - 0.47) / 0.26) : ((num(slope2_36001) - 0.577) / 0.323))))}; call(G.clamp4_264, undefined, t67642, uint32_t(1)); });
double r4_36008 = ({ double t67653 = (num(((less(get(e_35980, NM(550), SITE(41495)), Value(420.0), 1) && !truthy(humid_35960)) ? ({ const Value t67645[] = {slope2_36001, Value(0.5), Value(0.9)}; call(G.ease_267, undefined, t67645, uint32_t(3)); }) : ({ const Value t67646[] = {add(tilt2_36007, Value(({ Value t67647 = bulge_35994; (num(t67647) * (1.0 - std::fabs(((2.0 * num(tilt2_36007)) - 1.0)))); }))), Value(0.08), Value(0.92)}; call(G.ease_267, undefined, t67646, uint32_t(3)); }))) * (1.0 - (0.85 * wo2_36005))); (t67653 * (truthy(({ const Value t67652 = ({ const Value t67651 = get(o_35959, NM(1792), SITE(41496)); !truthy(t67651) ? t67651 : Value(!truthy(M7_35962)); }); !truthy(t67652) ? t67652 : Value(!truthy(dry6_36006)); })) ? (1.0 - ({ double t67650 = (0.62 * num(({ const Value t67648[] = {Value((-num(bulge_35994))), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t67648, uint32_t(3)); }))); (t67650 * (1.0 - num(({ const Value t67649[] = {slope2_36001, Value(1.15), Value(1.7)}; call(G.ease_267, undefined, t67649, uint32_t(3)); })))); })) : 1.0)); }); double fan2_36009 = 0.0;
(void)(r4_36008 = (1.0 - ((1.0 - r4_36008) * (1.0 - bare__36004))));
Value foot8_36010 = (truthy(({ const Value t67657 = ({ const Value t67656 = ({ const Value t67655 = get(o_35959, NM(1792), SITE(41498)); !truthy(t67655) ? t67655 : Value(!truthy(M7_35962)); }); !truthy(t67656) ? t67656 : Value(less(get(e_35980, NM(296), SITE(41499)), Value(9.0), 1)); }); !truthy(t67657) ? t67657 : Value(less(slope2_36001, Value(0.95), 0)); })) ? ({ const Value t67654 = get(e_35980, NM(1795), SITE(41497)); truthy(t67654) ? t67654 : Value(0.0); }) : Value(0.0));
if (less(foot8_36010, Value(0.02), 1)) {
{
(void)(fan2_36009 = (num(foot8_36010) * num(({ const Value t67658[] = {slope2_36001, Value(0.36), Value(0.54)}; call(G.ease_267, undefined, t67658, uint32_t(3)); }))));
(void)(r4_36008 = ({ double t67659 = r4_36008; Jmax(t67659, fan2_36009); }));
}
}
if (truthy(({ const Value t67663 = ({ const Value t67662 = ({ const Value t67661 = ({ const Value t67660 = humid_35960; !truthy(t67660) ? t67660 : Value(!truthy(M7_35962)); }); !truthy(t67661) ? t67661 : Value(!truthy(get(C7_35998, NM(586), SITE(41500)))); }); !truthy(t67662) ? t67662 : Value(!truthy(get(p_35971, NM(1793), SITE(41501)))); }); !truthy(t67663) ? t67663 : Value(equal(get(e_35980, NM(754), SITE(41502)), null)); }))) {
{
Value crop3_36033 = ({ const Value t67664[] = {({ Value t67666 = ({ const Value t67665[] = {sd_35965, Value(81.0), Value((num(X_35972) / 17.0)), Value((num(z_35982) / 13.0))}; call(G.noise2_270, undefined, t67665, uint32_t(4)); }); add(t67666, Value((1.1 * num(bulge_35994)))); }), Value(0.16), Value(0.42)}; call(G.ease_267, undefined, t67664, uint32_t(3)); });
(void)(r4_36008 = ({ Value t67672 = ({ const Value t67667 = get(e_35980, NM(1794), SITE(41503)); truthy(t67667) ? t67667 : Value(0.0); }); Jmax(num(t67672), (num(crop3_36033) * ({ double t67671 = r4_36008; Jmax(t67671, ({ Value t67670 = ({ const Value t67668[] = {slope2_36001, Value(1.0), Value(1.4)}; call(G.ease_267, undefined, t67668, uint32_t(3)); }); (num(t67670) * (1.0 - num(({ const Value t67669[] = {Value(wo2_36005), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t67669, uint32_t(3)); })))); })); }))); }));
}
}
if (truthy(({ const Value t67675 = ({ const Value t67674 = ({ const Value t67673 = get(o_35959, NM(1792), SITE(41504)); !truthy(t67673) ? t67673 : Value(less(get(e_35980, NM(296), SITE(41505)), Value(1.0), 1)); }); !truthy(t67674) ? t67674 : Value(less(get(e_35980, NM(550), SITE(41506)), Value(420.0), 0)); }); !truthy(t67675) ? t67675 : Value(equal(get(get(get(sc_35955, NM(4), SITE(41507)), NM(104), SITE(41508)), NM(80), SITE(41509)), TX(48))); }))) {
{
(void)(fan2_36009 = ({ Value t67678 = ({ const Value t67676[] = {slope2_36001, Value(0.44), Value(0.64)}; call(G.ease_267, undefined, t67676, uint32_t(3)); }); (num(t67678) * (1.0 - num(({ const Value t67677[] = {slope2_36001, Value(0.92), Value(1.2)}; call(G.ease_267, undefined, t67677, uint32_t(3)); })))); }));
(void)(r4_36008 = ({ double t67679 = r4_36008; Jmax(t67679, fan2_36009); }));
}
}
if (((equal(get(get(C7_35998, NM(329), SITE(41510)), NM(1633), SITE(41511)), TX(2137)) && !truthy(M7_35962)) && less(get(e_35980, NM(550), SITE(41512)), Value(20.0), 1))) {
(void)(r4_36008 = ({ double t67681 = r4_36008; Jmax(t67681, (0.96 * num(({ const Value t67680[] = {Value((num(get(p_35971, NM(542), SITE(41513))) - num(h4_35983))), Value(12.0), Value(60.0)}; call(G.ease_267, undefined, t67680, uint32_t(3)); })))); }));
}
double wild3_36011 = (truthy(({ const Value t67687 = ({ const Value t67686 = ({ const Value t67685 = get(o_35959, NM(1792), SITE(41515)); !truthy(t67685) ? t67685 : Value(!truthy(M7_35962)); }); !truthy(t67686) ? t67686 : Value(less(get(e_35980, NM(296), SITE(41516)), Value(14.0), 1)); }); !truthy(t67687) ? t67687 : Value(equal(get(get(get(sc_35955, NM(4), SITE(41517)), NM(104), SITE(41518)), NM(80), SITE(41519)), TX(56))); })) ? ({ Value t67684 = ({ const Value t67682[] = {get(e_35980, NM(296), SITE(41514)), Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t67682, uint32_t(3)); }); (num(t67684) * (1.0 - num(({ const Value t67683[] = {slope2_36001, Value(0.74), Value(0.95)}; call(G.ease_267, undefined, t67683, uint32_t(3)); })))); }) : 0.0);
Value RK_36012 = ({ const Value t67688[] = {sc_35955, C7_35998}; call(G.bedOf_4195, undefined, t67688, uint32_t(2)); }); double sand3_36013 = (truthy(({ const Value t67693 = ({ const Value t67692 = get(o_35959, NM(1792), SITE(41521)); !truthy(t67692) ? t67692 : Value(!truthy(M7_35962)); }); !truthy(t67693) ? t67693 : Value(equal(get(get(get(sc_35955, NM(4), SITE(41522)), NM(104), SITE(41523)), NM(80), SITE(41524)), TX(48))); })) ? ({ Value t67691 = ({ const Value t67689[] = {get(e_35980, NM(296), SITE(41520)), Value(4.0), Value(8.0)}; call(G.ease_267, undefined, t67689, uint32_t(3)); }); (num(t67691) * (1.0 - num(({ const Value t67690[] = {slope2_36001, Value(0.12), Value(0.34)}; call(G.ease_267, undefined, t67690, uint32_t(3)); })))); }) : 0.0);
Value K2_36014 = ({ const Value t67733 = made(SHAPE(663), {({ const Value t67694 = get(e_35980, NM(296), SITE(41525)); truthy(t67694) ? t67694 : Value(0.0); }), ((sand3_36013 > 0.0) ? ({ const Value t67695[] = {get(C7_35998, NM(186), SITE(41526)), (less(({ const Value t67696[] = {Value(({ Value t67697 = element(get(C7_35998, NM(186), SITE(41527)), 0.0); (num(t67697) / Jmax(1.0, num(element(get(C7_35998, NM(186), SITE(41528)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t67696, uint32_t(3)); }), Value(0.5), 1) ? listed({Value(206.0), Value(160.0), Value(120.0)}) : listed({Value(194.0), Value(164.0), Value(127.0)})), Value((sand3_36013 * (0.86 + (0.14 * num(({ const Value t67698[] = {sd_35965, Value(78.0), Value((num(X_35972) / 19.0)), Value((num(z_35982) / 23.0))}; call(G.noise2_270, undefined, t67698, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67695, uint32_t(3)); }) : ((wild3_36011 > 0.0) ? ({ const Value t67699[] = {get(C7_35998, NM(186), SITE(41529)), ({ const Value t67700 = sc_35955; ({ const Value t67701[] = {({ const Value t67702[] = {listed({Value(90.0), Value(92.0), Value(62.0)}), listed({Value(66.0), Value(73.0), Value(48.0)}), ({ const Value t67703[] = {add(({ const Value t67704[] = {sd_35965, Value(77.0), Value((num(X_35972) / 33.0)), Value((num(z_35982) / 41.0))}; call(G.noise2_270, undefined, t67704, uint32_t(4)); }), slope2_36001), Value((-0.3)), Value(0.5)}; call(G.ease_267, undefined, t67703, uint32_t(3)); })}; call(G.mixc7_4190, undefined, t67702, uint32_t(3)); })}; invoke(t67700, NM(584), SITE(41530), t67701, uint32_t(1)); }); }), Value((wild3_36011 * (0.93 + (0.07 * num(({ const Value t67705[] = {sd_35965, Value(78.0), Value((num(X_35972) / 19.0)), Value((num(z_35982) / 23.0))}; call(G.noise2_270, undefined, t67705, uint32_t(4)); }))))))}; call(G.mixc7_4190, undefined, t67699, uint32_t(3)); }) : get(C7_35998, NM(186), SITE(41531)))), Value((truthy(({ const Value t67712 = ({ const Value t67711 = ({ const Value t67710 = ({ const Value t67709 = ({ const Value t67708 = humid_35960; !truthy(t67708) ? t67708 : Value(!truthy(M7_35962)); }); !truthy(t67709) ? t67709 : Value(!truthy(get(C7_35998, NM(586), SITE(41532)))); }); !truthy(t67710) ? t67710 : Value(!truthy(get(p_35971, NM(1793), SITE(41533)))); }); !truthy(t67711) ? t67711 : Value(equal(get(e_35980, NM(754), SITE(41534)), null)); }); !truthy(t67712) ? t67712 : Value(less(get(e_35980, NM(550), SITE(41535)), Value(5.0), 1)); })) ? (0.85 * num(({ const Value t67706[] = {add(slope2_36001, Value((0.3 * num(({ const Value t67707[] = {sd_35965, Value(82.0), Value((num(X_35972) / 9.0)), Value((num(z_35982) / 11.0))}; call(G.noise2_270, undefined, t67707, uint32_t(4)); }))))), Value(0.5), Value(1.15)}; call(G.ease_267, undefined, t67706, uint32_t(3)); }))) : 0.0)), Value(sh4_36000), slope2_36001, Value(((deep4_35999 > 0.0) && less(get(e_35980, NM(550), SITE(41536)), Value(1.1), 0))), Value((num(side8_35958) * num(({ Value t67713 = (less(side8_35958, Value(0.0), 0) ? get(p_35971, NM(1784), SITE(41537)) : get(p_35971, NM(1785), SITE(41538))); add(t67713, get(e_35980, NM(550), SITE(41539))); })))), (truthy(({ const Value t67732 = humid_35960; !truthy(t67732) ? t67732 : Value(!truthy(M7_35962)); })) ? ({ const Value t67714[] = {({ const Value t67715[] = {({ const Value t67716 = get(C7_35998, NM(619), SITE(41540)); truthy(t67716) ? t67716 : G.STONE4_4192; }), listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc7_4190, undefined, t67715, uint32_t(3)); }), Value((1.0 - (0.16 * num(({ const Value t67717 = get(e_35980, NM(1794), SITE(41541)); truthy(t67717) ? t67717 : Value(0.0); })))))}; call(G.dim5_4191, undefined, t67714, uint32_t(2)); }) : (truthy(M7_35962) ? ({ const Value t67718 = get(C7_35998, NM(619), SITE(41542)); truthy(t67718) ? t67718 : G.STONE4_4192; }) : ((fan2_36009 > 0.02) ? ({ const Value t67719[] = {({ const Value t67720[] = {RK_36012}; call(G.warm12_4194, undefined, t67720, uint32_t(1)); }), (equal(get(get(get(sc_35955, NM(4), SITE(41550)), NM(104), SITE(41551)), NM(80), SITE(41552)), TX(48)) ? ({ const Value t67721[] = {({ const Value t67722[] = {RK_36012, get(C7_35998, NM(186), SITE(41543)), Value(0.35)}; call(G.mixc7_4190, undefined, t67722, uint32_t(3)); }), Value(1.02)}; call(G.dim5_4191, undefined, t67721, uint32_t(2)); }) : (equal(get(get(get(sc_35955, NM(4), SITE(41547)), NM(104), SITE(41548)), NM(80), SITE(41549)), TX(56)) ? ({ const Value t67723[] = {({ const Value t67724[] = {({ const Value t67725 = get(C7_35998, NM(619), SITE(41544)); truthy(t67725) ? t67725 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67724, uint32_t(1)); }), ({ const Value t67726 = sc_35955; ({ const Value t67727[] = {listed({Value(172.0), Value(168.0), Value(154.0)})}; invoke(t67726, NM(219), SITE(41545), t67727, uint32_t(1)); }); }), Value(0.75)}; call(G.mixc7_4190, undefined, t67723, uint32_t(3)); }) : ({ const Value t67728[] = {({ const Value t67729[] = {({ const Value t67730 = get(C7_35998, NM(619), SITE(41546)); truthy(t67730) ? t67730 : G.STONE4_4192; })}; call(G.warm12_4194, undefined, t67729, uint32_t(1)); }), Value(1.12)}; call(G.dim5_4191, undefined, t67728, uint32_t(2)); }))), Value(fan2_36009)}; call(G.mixc7_4190, undefined, t67719, uint32_t(3)); }) : ({ const Value t67731[] = {RK_36012}; call(G.warm12_4194, undefined, t67731, uint32_t(1)); })))), Value(r4_36008), Value(fan2_36009), Value(wo2_36005), null, get(C7_35998, NM(586), SITE(41553)), (truthy(get(C7_35998, NM(586), SITE(41556))) ? get(get(C7_35998, NM(586), SITE(41554)), NM(80), SITE(41555)) : Value(0.0)), C7_35998, Value(0.0)}); set(e_35980, NM(1195), t67733, SITE(41557)); t67733; });
if (truthy(({ const bool t67735 = (wo2_36005 > 0.01); t67735 ? Value(t67735) : ({ const Value t67734 = humid_35960; !truthy(t67734) ? t67734 : get(o_35959, NM(1792), SITE(41558)); }); }))) {
(void)({ const Value t67750 = ({ const Value t67736[] = {((vale_36002 > 0.01) ? ({ const Value t67737[] = {({ const Value t67738 = sc_35955; ({ const Value t67739[] = {X_35972, z_35982, side8_35958}; invoke(t67738, NM(1534), SITE(41559), t67739, uint32_t(3)); }); }), ({ const Value t67740 = sc_35955; ({ const Value t67741[] = {element(humid_35960, 2.0)}; invoke(t67740, NM(219), SITE(41560), t67741, uint32_t(1)); }); }), Value((0.6 * vale_36002))}; call(G.mixc7_4190, undefined, t67737, uint32_t(3)); }) : ({ const Value t67742 = sc_35955; ({ const Value t67743[] = {X_35972, z_35982, side8_35958}; invoke(t67742, NM(1534), SITE(41561), t67743, uint32_t(3)); }); })), Value(({ double t67749 = ({ double t67747 = (0.92 + (0.16 * num(({ const Value t67744[] = {sd_35965, Value(79.0), Value((num(X_35972) / 37.0)), Value((num(z_35982) / 41.0))}; call(G.noise2_270, undefined, t67744, uint32_t(4)); })))); (t67747 * (1.0 - ((0.15 * vale_36002) * num(({ const Value t67745[] = {({ const Value t67746 = get(e_35980, NM(296), SITE(41562)); truthy(t67746) ? t67746 : Value(0.0); }), Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t67745, uint32_t(3)); }))))); }); (t67749 * (1.0 - ((0.24 * vale_36002) * (1.0 - num(({ const Value t67748[] = {get(e_35980, NM(550), SITE(41563)), Value(45.0), Value(90.0)}; call(G.ease_267, undefined, t67748, uint32_t(3)); })))))); }))}; call(G.dim5_4191, undefined, t67736, uint32_t(2)); }); set(K2_36014, NM(1067), t67750, SITE(41564)); t67750; });
}
if (truthy(({ const Value t67756 = ({ const Value t67755 = ({ const Value t67752 = ({ const Value t67751 = dryness_35963; !truthy(t67751) ? t67751 : Value(equal(get(e_35980, NM(754), SITE(41565)), null)); }); !truthy(t67752) ? t67752 : Value(!truthy(under13_35981)); }); !truthy(t67755) ? t67755 : Value(!truthy(({ const Value t67754 = get(C7_35998, NM(586), SITE(41566)); !truthy(t67754) ? t67754 : ({ const Value t67753 = get(get(C7_35998, NM(586), SITE(41567)), NM(855), SITE(41568)); truthy(t67753) ? t67753 : get(get(C7_35998, NM(586), SITE(41569)), NM(754), SITE(41570)); }); }))); }); !truthy(t67756) ? t67756 : Value(!truthy(get(C7_35998, NM(159), SITE(41571)))); }))) {
{
Value green5_36034 = ({ const Value t67757[] = {Value(({ Value t67759 = element(get(K2_36014, NM(186), SITE(41572)), 1.0); (num(t67759) - ({ Value t67758 = element(get(K2_36014, NM(186), SITE(41573)), 0.0); Jmax(num(t67758), num(element(get(K2_36014, NM(186), SITE(41574)), 2.0))); })); })), Value((-14.0)), Value(2.0)}; call(G.ease_267, undefined, t67757, uint32_t(3)); });
if (less(green5_36034, Value(0.0), 1)) {
(void)({ const Value t67763 = ({ const Value t67760[] = {get(K2_36014, NM(186), SITE(41575)), Value(({ double t67762 = (num(green5_36034) * (truthy(get(C7_35998, NM(586), SITE(41576))) ? 0.55 : 1.0)); (t67762 * ({ Value t67761 = j_35979->v; f4105(sc_35955, dryness_35963, l_35970, num(t67761), p_35971, side8_35958, up__35986, on14_35991); })); }))}; call(G.tinged_1516, undefined, t67760, uint32_t(2)); }); set(K2_36014, NM(186), t67763, SITE(41577)); t67763; });
}
}
}
if (((less(chir2_35975, Value(0.0), 1) && !truthy(get(C7_35998, NM(586), SITE(41578)))) && equal(get(e_35980, NM(754), SITE(41579)), null))) {
(void)({ const Value t67764[] = {sc_35955, K2_36014, chir2_35975}; call(G.needles_4201, undefined, t67764, uint32_t(3)); });
}
if (truthy(get(e_35980, NM(433), SITE(41580)))) {
(void)({ const Value t67765 = K2_36014; set(get(e_35980, NM(433), SITE(41581)), NM(1195), t67765, SITE(41582)); t67765; });
}
if (truthy(get(o_35959, NM(1797), SITE(41583)))) {
(void)({ const double t67768 = (truthy(({ const Value t67766 = o_35959; ({ const Value t67767[] = {X_35972, z_35982, get(e_35980, NM(550), SITE(41584))}; invoke(t67766, NM(1797), SITE(41585), t67767, uint32_t(3)); }); })) ? 1.0 : 0.0); set(K2_36014, NM(1733), Value(t67768), SITE(41586)); t67768; });
}
}
} }
}
} }
if (truthy(get(o_35959, NM(1792), SITE(41587)))) {
{
Value now4_36035 = Value(array()); Value lit8_36036 = Value(array());
{ double i_36042 = 0.0;
for (; less(Value(i_36042), N8_35964, 0); (i_36042 = (i_36042 + 1.0))) {
{
(void)({ const Value t67770 = now4_36035; ({ const Value t67771[] = {({ const Value t67772 = element(col_35957, i_36042); ({ const Value t67773[] = {Value(function(w4111, "", 1, {}, 2))}; invoke(t67772, NM(16), SITE(41588), t67773, uint32_t(1)); }); })}; invoke(t67770, NM(2), SITE(41589), t67771, uint32_t(1)); }); });
(void)({ const Value t67774 = lit8_36036; ({ const Value t67775[] = {({ const Value t67776 = element(col_35957, i_36042); ({ const Value t67777[] = {Value(function(w4112, "", 1, {}, 2))}; invoke(t67776, NM(16), SITE(41590), t67777, uint32_t(1)); }); })}; invoke(t67774, NM(2), SITE(41591), t67775, uint32_t(1)); }); });
}
} }

Value trees4_36039 = (truthy(humid_35960) ? f4114(({ const Value t67778 = col_35957; ({ const Value t67779[] = {Value(function(w4117, "", 1, {}, 2))}; invoke(t67778, NM(16), SITE(41592), t67779, uint32_t(1)); }); }), N8_35964) : null); Value bare6_36040 = (truthy(humid_35960) ? f4114(({ const Value t67780 = col_35957; ({ const Value t67781[] = {Value(function(w4119, "", 1, {}, 2))}; invoke(t67780, NM(16), SITE(41593), t67781, uint32_t(1)); }); }), N8_35964) : null); Value twice_36041 = (truthy(humid_35960) ? f4114(f4114(now4_36035, N8_35964), N8_35964) : null);
{ double i_36061 = (truthy(element(get(o_35959, NM(424), SITE(41594)), 0.0)) ? 1.0 : 0.0);
for (; ({ double t67783 = i_36061; less(Value(t67783), (truthy(element(get(o_35959, NM(424), SITE(41595)), 1.0)) ? Value((num(N8_35964) - 1.0)) : N8_35964), 0); }); (i_36061 = (i_36061 + 1.0))) {
{ double j_36062 = 4.0;
for (; ({ double t67785 = j_36062; (t67785 < (num(lengthOf(element(col_35957, i_36061), SITE(41596))) - 4.0)); }); (j_36062 = (j_36062 + 1.0))) {
{
Value q2_36063 = element(now4_36035, i_36061); double v_36064 = ({ double t67786 = i_36061; f4113(now4_36035, Value(t67786), Value(j_36062), N8_35964); }); Value K2_36065 = get(({ Value t67787 = element(col_35957, i_36061); element(t67787, j_36062); }), NM(1195), SITE(41597));
if (less(get(K2_36065, NM(700), SITE(41598)), Value(0.3), 1)) {
(void)({ const Value t67792 = ({ const Value t67788[] = {get(K2_36065, NM(259), SITE(41599)), Value((1.0 + ({ double t67790 = (({ double t67789 = i_36061; f4113(lit8_36036, Value(t67789), Value(j_36062), N8_35964); }) - 1.0); (t67790 * (truthy(M7_35962) ? 1.0 : 0.65)); }))), ({ const Value t67791[] = {get(K2_36065, NM(700), SITE(41600)), Value(0.3), Value(0.6)}; call(G.ease_267, undefined, t67791, uint32_t(3)); })}; call(G.mix3_265, undefined, t67788, uint32_t(3)); }); set(K2_36065, NM(259), t67792, SITE(41601)); t67792; });
}
(void)({ const Value t67796 = (truthy(humid_35960) ? ({ Value t67793 = element(twice_36041, i_36061); element(t67793, j_36062); }) : Value(Jmax(v_36064, ({ double t67795 = (0.8 * num(element(q2_36063, j_36062))); (t67795 * num(({ const Value t67794[] = {get(K2_36065, NM(700), SITE(41602)), Value(0.85), Value(1.1)}; call(G.ease_267, undefined, t67794, uint32_t(3)); }))); })))); set(K2_36065, NM(61), t67796, SITE(41603)); t67796; });
if (truthy(humid_35960)) {
{
(void)({ const double t67799 = Jmin(1.0, ({ double t67798 = ({ double t67797 = i_36061; f4113(trees4_36039, Value(t67797), Value(j_36062), N8_35964); }); (t67798 * (1.0 - (0.8 * num(get(K2_36065, NM(61), SITE(41604)))))); })); set(K2_36065, NM(334), Value(t67799), SITE(41605)); t67799; });
(void)({ const Value t67802 = ({ const Value t67800[] = {get(K2_36065, NM(1405), SITE(41606)), Value(({ double t67801 = i_36061; f4113(bare6_36040, Value(t67801), Value(j_36062), N8_35964); })), Value(0.85)}; call(G.mix3_265, undefined, t67800, uint32_t(3)); }); set(K2_36065, NM(1405), t67802, SITE(41607)); t67802; });
}
}
}
} }
} }
}
}
{ double i_36066 = 1.0;
for (; ({ double t67804 = i_36066; (t67804 < (num(N8_35964) - 2.0)); }); (i_36066 = (i_36066 + 1.0))) {
if ((({ Value t67805 = get(element(LG_35956, (i_36066 + 1.0)), NM(103), SITE(41608)); (num(t67805) - num(get(element(LG_35956, i_36066), NM(103), SITE(41609)))); }) < 0.1)) {
{ double j_36067 = 0.0;
for (; ({ double t67807 = j_36067; less(Value(t67807), lengthOf(element(col_35957, i_36066), SITE(41610)), 0); }); (j_36067 = (j_36067 + 1.0))) {
{
Value a2_36068 = ({ Value t67808 = element(col_35957, i_36066); element(t67808, j_36067); }); Value b_36069 = ({ Value t67809 = element(col_35957, (i_36066 + 1.0)); element(t67809, j_36067); });
if ((std::fabs(({ Value t67810 = get(a2_36068, NM(140), SITE(41611)); (num(t67810) - num(get(b_36069, NM(140), SITE(41612)))); })) < 1.6)) {
(void)({ Value t67815 = get(a2_36068, NM(1195), SITE(41619)); ({ const double t67814 = ({ Value t67813 = get(b_36069, NM(1195), SITE(41617)); ({ const double t67812 = (0.5 * num(({ Value t67811 = get(get(a2_36068, NM(1195), SITE(41613)), NM(259), SITE(41614)); add(t67811, get(get(b_36069, NM(1195), SITE(41615)), NM(259), SITE(41616))); }))); set(t67813, NM(259), Value(t67812), SITE(41618)); t67812; }); }); set(t67815, NM(259), Value(t67814), SITE(41620)); t67814; }); });
}
}
} }
}
} }
return undefined;
}
// function 129843
Value w4170(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36200 = c.fn->held_()[0];  Value e_36208 = c[0]; 
return ({ const Value t68082[] = {sc_36200, get(e_36208, NM(1195), SITE(41938))}; call(G.R__4209, undefined, t68082, uint32_t(2)); });
}
// function 130505
Value w4293(const Call& c) { (void)c;   const Value X_37159 = c.fn->held_()[0];  Value q2_37170 = c[0]; 
return Value((std::fabs((num(X_37159) - num(get(q2_37170, NM(103), SITE(42982))))) < 170.0));
}
// frost 131397
Value f4354(Value c2_37675, Value sc_37647) { 
return ({ const Value t70461 = sc_37647; ({ const Value t70462[] = {c2_37675, Value(0.9)}; invoke(t70461, NM(584), SITE(43537), t70462, uint32_t(2)); }); });
}
// function 135085
Value w4525(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_38952 = c.fn->held_()[0]; const Value sd_38947 = c.fn->held_()[1]; const Value sc_38940 = c.fn->held_()[2]; const Value w_38946 = c.fn->held_()[3]; const Value at19_38945 = c.fn->held_()[4];  Value p_38956 = c[0]; 
Value X_38957 = ({ Value t72365 = get(p_38956, NM(103), SITE(44352)); add(t72365, Value((less(side8_38952, Value(0.0), 1) ? G.OTHER3_4423 : 0.0))); }); double own9_38958 = std::fabs(num(({ const Value t72366[] = {p_38956, Value((num(side8_38952) * G.OUT3_4422))}; call(G.bow2_4151, undefined, t72366, uint32_t(2)); }))); Value wide4_38959 = (truthy(get(p_38956, NM(1855), SITE(44358))) ? ({ const Value t72367[] = {Value(((1.6 * num(({ const Value t72368 = get(p_38956, NM(1855), SITE(44353)); ({ const Value t72369[] = {get(p_38956, NM(1856), SITE(44354)), Value((num(side8_38952) * own9_38958))}; invoke(t72368, NM(1857), SITE(44355), t72369, uint32_t(2)); }); }))) - 0.3)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72367, uint32_t(3)); }) : ({ const Value t72370[] = {Value((1.25 - ((1.25 * own9_38958) * num((less(side8_38952, Value(0.0), 0) ? get(p_38956, NM(1858), SITE(44356)) : get(p_38956, NM(1495), SITE(44357))))))), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t72370, uint32_t(3)); })); Value e_38960 = ({ const Value t72371[] = {Value(G.OUT3_4422), Value(f4524(X_38957, sd_38947)), wide4_38959}; call(G.mix3_265, undefined, t72371, uint32_t(3)); }); double n3_38961 = (0.5 + ((f4519(sd_38947, X_38957) - 0.5) * num(wide4_38959))); Value v__38962 = ({ const Value t72372[] = {p_38956, Value((num(side8_38952) * own9_38958))}; call(G.aside_4148, undefined, t72372, uint32_t(2)); }); Value x_38963 = ({ Value t72374 = ({ Value t72373 = get(p_38956, NM(7), SITE(44359)); add(t72373, element(v__38962, 0.0)); }); add(t72374, get(sc_38940, NM(1859), SITE(44360))); }); Value z_38964 = ({ Value t72376 = ({ Value t72375 = get(p_38956, NM(493), SITE(44361)); add(t72375, element(v__38962, 1.0)); }); add(t72376, get(sc_38940, NM(1860), SITE(44362))); }); Value q__38965 = f4522(sc_38940, x_38963, z_38964, get(p_38956, NM(103), SITE(44363)), own9_38958); double here3_38966 = ({ Value t72380 = ({ const Value t72377[] = {get(q__38965, NM(60), SITE(44364)), Value(0.4), Value(0.6)}; call(G.ease_267, undefined, t72377, uint32_t(3)); }); (num(t72380) * (1.0 - num(({ const Value t72378[] = {({ const Value t72379[] = {w_38946, get(p_38956, NM(103), SITE(44365)), side8_38952}; call(G.plateauAt_1490, undefined, t72379, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t72378, uint32_t(3)); })))); }); double away3_38967 = (3400.0 * (1.0 - here3_38966)); Value free4_38968 = get(q__38965, NM(61), SITE(44366)); Value H7_38969 = get(q__38965, NM(140), SITE(44367)); double k_38970 = ((0.3 * num(get(q__38965, NM(302), SITE(44368)))) / 1150.0); double cap5_38971 = ({ double t72385 = (num(wide4_38959) * num(wide4_38959)); (t72385 * ({ double t72384 = (60.0 * num(({ const Value t72381[] = {({ const Value t72382[] = {sd_38947, Value(2004.0), Value((num(X_38957) / 900.0))}; call(G.noise_269, undefined, t72382, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t72381, uint32_t(3)); }))); (t72384 + (10.0 * num(({ const Value t72383[] = {sd_38947, Value(2005.0), Value((num(X_38957) / 170.0))}; call(G.noise_269, undefined, t72383, uint32_t(3)); })))); })); });
double up6_38972 = ({ double t72390 = (num(free4_38968) * num(({ const Value t72386[] = {Value(here3_38966), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t72386, uint32_t(3)); }))); (t72390 * num(((away3_38967 > 1.0) ? ({ const Value t72387[] = {get(({ Value t72388 = add(x_38963, Value(((num(get(p_38956, NM(186), SITE(44369))) * num(side8_38952)) * away3_38967))); Value t72389 = add(z_38964, Value(((num(get(p_38956, NM(126), SITE(44370))) * num(side8_38952)) * away3_38967))); f4522(sc_38940, t72388, t72389, get(p_38956, NM(103), SITE(44371)), own9_38958); }), NM(302), SITE(44372)), Value(500.0), Value(900.0)}; call(G.ease_267, undefined, t72387, uint32_t(3)); }) : Value(1.0)))); });
double q2_38973 = (({ double t72394 = ((({ double t72391 = f4524(add(X_38957, Value(25.0)), sd_38947); (t72391 - f4524(Value((num(X_38957) - 25.0)), sd_38947)); }) * 0.6) * num(wide4_38959)); (t72394 - ({ double t72393 = (190.0 * num(wide4_38959)); (t72393 * ({ double t72392 = f4519(sd_38947, add(X_38957, Value(25.0))); (t72392 - f4519(sd_38947, Value((num(X_38957) - 25.0)))); })); })); }) * num(side8_38952)); double lit8_38974 = ((0.86 + ((0.3 * q2_38973) / (std::fabs(q2_38973) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_38961))))); Value more8_38975 = add(({ const Value t72395[] = {Value(((num(e_38960) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t72395, uint32_t(3)); }), Value((0.3 * (1.0 - here3_38966))));
return made(SHAPE(690), {Value(up6_38972), ({ const Value t72396 = G.BEDS_4429; ({ const Value t72397[] = {Value(function(w4526, "", 2, {Value(cap5_38971), wide4_38959, sd_38947, X_38957, e_38960, Value(n3_38961), sc_38940, at19_38945, p_38956, side8_38952, H7_38969, Value(k_38970), Value(up6_38972), Value(away3_38967), Value(lit8_38974), more8_38975}, 2))}; invoke(t72396, NM(16), SITE(44373), t72397, uint32_t(1)); }); })});
}
// function 137608
Value w4611(const Call& c) { (void)c;     Value q2_39647 = c[0]; 
return get(q2_39647, NM(321), SITE(45576));
}
// bb 137657
double f4624(Value y_39718, Box* B14_39689, Box* D11_39690, Value o_39704, Value r5_39698, Value rise_39705, Value rear2_39707) { Globals& G = *now_; 
return ({ Value t74058 = add(add(B14_39689->v, D11_39690->v), o_39704); (num(t74058) - (num(({ const Value t74057[] = {Value(((num(y_39718) - num(get(r5_39698, NM(368), SITE(45789)))) / num(rise_39705)))}; call(G.clamp4_264, undefined, t74057, uint32_t(1)); })) * num(rear2_39707))); });
}
Value w4624(const Call& c) { (void)c; Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39704 = c.fn->held_()[2]; const Value r5_39698 = c.fn->held_()[3]; const Value rise_39705 = c.fn->held_()[4]; const Value rear2_39707 = c.fn->held_()[5]; return Value(f4624(c[0], B14_39689, D11_39690, o_39704, r5_39698, rise_39705, rear2_39707)); }
// H7 138312
Value f4744(Value x_40397, double b_40398, Value ground8_40374, Value off3_40373, Value sg_40377, Value M7_40378, Value cols3_40379, Value sc_40369, Value out10_40371) { 
Value p_40399 = f4742(x_40397, cols3_40379, sc_40369, M7_40378, sg_40377, out10_40371);
return ({ const Value t74875[] = {p_40399, ({ Value t74877 = ({ const Value t74876[] = {p_40399}; call(off3_40373, undefined, t74876, uint32_t(1)); }); add(t74877, Value((num(sg_40377) * b_40398))); }), Value((num(M7_40378) - (num(sg_40377) * num(x_40397))))}; call(ground8_40374, undefined, t74875, uint32_t(3)); });
}
// e 138483
Value f4774(Value x_40575, Value g_40558, Value P15_40532, Value mid6_40555) { 
return listed({({ Value t75108 = element(g_40558, 0.0); add(t75108, Value(({ Value t75107 = element(get(P15_40532, NM(1880), SITE(46689)), 0.0); (num(t75107) * (num(x_40575) - num(mid6_40555))); }))); }), ({ Value t75110 = element(g_40558, 2.0); add(t75110, Value(({ Value t75109 = element(get(P15_40532, NM(1880), SITE(46690)), 1.0); (num(t75109) * (num(x_40575) - num(mid6_40555))); }))); })});
}
// y 138540
Value f4776(Value i_40592, Value Y_40578, double s2_40582) { 
return add(Y_40578, Value((s2_40582 * num(add(i_40592, Value(0.65))))));
}
// function 139232
Value w4803(const Call& c) { (void)c;     Value a2_40784 = c[0]; Value b_40785 = c[1]; 
return Value(({ const double t75664 = ({ Value t75662 = get(b_40785, NM(550), SITE(47075)); (num(t75662) - num(get(a2_40784, NM(550), SITE(47076)))); }); truthy(t75664) ? t75664 : ({ Value t75663 = get(a2_40784, NM(495), SITE(47077)); (num(t75663) - num(get(b_40785, NM(495), SITE(47078)))); }); }));
}
// function 139644
Value w4833(const Call& c) { Globals& G = *now_; (void)c;     Value f3_40926 = c[0]; 
return Value(({ Value t76201 = element(element(get(f3_40926, NM(124), SITE(47318)), 0.0), 0.0); less(t76201, Value(G.STALL_4396), 0); }));
}
// function 139665
Value w4838(const Call& c) { (void)c;   const Value seats3_40896 = c.fn->held_()[0]; const double a2_40881 = num(c.fn->held_()[1]); const Value b_40882 = c.fn->held_()[2]; const Value s2_40920 = c.fn->held_()[3]; const Value S44_40894 = c.fn->held_()[4]; const Value low9_40924 = c.fn->held_()[5]; const Value sc_40876 = c.fn->held_()[6]; const Value S03_40880 = c.fn->held_()[7]; const Value cache2_40883 = c.fn->held_()[8]; const Value out10_40878 = c.fn->held_()[9];  const Value t76215 = listOf(c[0]); Value X_40939 = element(t76215, 0.0); Value d_40940 = element(t76215, 1.0); Value y_40941 = element(t76215, 2.0); Value who3_40942 = element(t76215, 3.0); Value die2_40943 = element(t76215, 4.0); Value h4_40944 = element(t76215, 5.0); Value sit2_40945 = element(t76215, 6.0); 
if (f4850(X_40939, a2_40881, b_40882)) {
(void)({ const Value t76216 = seats3_40896; ({ const Value t76217[] = {listed({({ Value t76219 = f4834(d_40940, s2_40920); f4848(X_40939, t76219, ({ Value t76218 = (truthy(sit2_40945) ? Value((num(y_40941) - 0.46)) : y_40941); add(t76218, f4835((less(d_40940, Value(13.0), 0) ? listed({Value(0.0), Value(0.0)}) : listed({Value((Jround((num(X_40939) / 8.0)) * 8.0)), Value((Jround((num(d_40940) / 4.0)) * 4.0))})), S44_40894, low9_40924, a2_40881, b_40882, sc_40876, s2_40920, S03_40880, cache2_40883, out10_40878)); }), out10_40878, cache2_40883, sc_40876, S03_40880); }), who3_40942, die2_40943, h4_40944})}; invoke(t76216, NM(2), SITE(47325), t76217, uint32_t(1)); }); });
}
return undefined;
}
// draw 140469
Value w4939(const Call& c) { (void)c;     Value K2_41701 = c[0]; 
return f3879(K2_41701, Value(true));
}
// function 144003
Value w5043(const Call& c) { (void)c;     Value v_42307 = c[0]; 
return Value((equal(v_42307, null) ? 0.0 : 1.0));
}
// function 144079
Value w5060(const Call& c) { (void)c;     Value a2_42380 = c[0]; Value c2_42381 = c[1]; 
return ({ double t78104 = (num(a2_42380) * 7.0); add(Value(t78104), ({ const Value t78102 = c2_42381; ({ const Value t78103[] = {Value(0.0)}; invoke(t78102, NM(513), SITE(48547), t78103, uint32_t(1)); }); })); });
}
// slim4 144470
Value f5123(double x_42774, Value y_42775, Value z_42776, Value E2_42459) { Globals& G = *now_; 
Value g_42777 = get(E2_42459, NM(1941), SITE(49227));
if ((!truthy(g_42777) || less(z_42776, element(({ const Value t79287 = get(g_42777, NM(81), SITE(49228)); ({ const Value t79288[] = {Value((-1.0))}; invoke(t79287, NM(81), SITE(49229), t79288, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_42774);
}
double f3_42778 = ({ Value t79293 = ({ const Value t79289[] = {g_42777, y_42775}; call(G.round12_4748, undefined, t79289, uint32_t(2)); }); (num(t79293) * num(({ const Value t79290[] = {Value(((num(element(({ const Value t79291 = get(g_42777, NM(81), SITE(49230)); ({ const Value t79292[] = {Value((-1.0))}; invoke(t79291, NM(81), SITE(49231), t79292, uint32_t(1)); }); }), 0.0)) - num(z_42776)) / 14.0))}; call(G.clamp4_264, undefined, t79290, uint32_t(1)); }))); });
return (truthy(f3_42778) ? ({ const Value t79294[] = {Value(x_42774), Value(Jmin(x_42774, num(({ const Value t79295[] = {get(g_42777, NM(81), SITE(49232)), z_42776}; call(G.line6_4752, undefined, t79295, uint32_t(2)); })))), Value(f3_42778)}; call(G.mix3_265, undefined, t79294, uint32_t(3)); }) : Value(x_42774));
}
// first4 144635
Value f5169(double s2_42936, Value Y_42922, Value len3_42474, Value back0_42728, Value base11_42719, Value O2_42715, Box* topH_42511, Value E2_42459, Box* hem_42725, Value roof6_42720, Value bay4_42721) { 
Value l_42937 = ({ const Value t79582 = Y_42922; ({ const Value t79583[] = {Value(function(w5170, "", 0, {}, 2))}; invoke(t79582, NM(16), SITE(49369), t79583, uint32_t(1)); }); }); double m4_42938 = std::ceil(((num(len3_42474) - num(back0_42728)) * 2.0));
Value left_42939 = lengthOf(l_42937, SITE(49370));
{ double i_42940 = 0.0;
for (; truthy(({ const bool t79585 = (i_42940 < m4_42938); !t79585 ? Value(t79585) : left_42939; })); (i_42940 = (i_42940 + 1.0))) {
{
Value z_42941 = add(back0_42728, Value((((s2_42936 > 0.0) ? i_42940 : ((m4_42938 - 1.0) - i_42940)) / 2.0))); const Value t79586 = listOf(f5124(z_42941, O2_42715, len3_42474, topH_42511, base11_42719, E2_42459, hem_42725, roof6_42720, bay4_42721)); Value t_42942 = element(t79586, 0.0); Value b_42943 = element(t79586, 1.0);
{ double j_42944 = Jmax(0.0, std::ceil(((num(b_42943) - 1.0) - num(base11_42719))));
for (; (({ double t79588 = j_42944; less(Value(t79588), lengthOf(l_42937, SITE(49371)), 0); }) && less(element(Y_42922, j_42944), t_42942, 2)); (j_42944 = (j_42944 + 1.0))) {
if (equal(element(l_42937, j_42944), null)) {
{
(void)({ double t79592 = j_42944; ({ const Value t79591 = ({ const Value t79589 = O2_42715; ({ const Value t79590[] = {element(Y_42922, j_42944), z_42941, Value(s2_42936)}; invoke(t79589, NM(1188), SITE(49372), t79590, uint32_t(3)); }); }); put(l_42937, Value(t79592), t79591); t79591; }); });
(left_42939 = Value((num(left_42939) - 1.0)));
}
}
} }
}
} }
return l_42937;
}
// function 144877
Value w5211(const Call& c) { (void)c;   const Value a2_43258 = c.fn->held_()[0];  Value v_43264 = c[0]; Value i_43265 = c[1]; 
return Value((num(v_43264) - num(element(a2_43258, i_43265))));
}
// quad2 144905
Value f5221(Value l2_43321, Value uv_43322, double k_43323, Value m4_43324, Value out__42751, Value put7_42516, Value V5_42515, Value len3_42474) { 
for (Walk t79746((truthy(({ const Value t79747[] = {element(l2_43321, 0.0), element(l2_43321, 1.0), element(l2_43321, 2.0), element(m4_43324, 0.0)}; call(out__42751, undefined, t79747, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79746.next();) { Value i_43325 = t79746.now();
(void)({ Value t79748 = element(l2_43321, i_43325); Value t79749 = (truthy(uv_43322) ? element(uv_43322, i_43325) : listed({Value(0.0), Value(0.0)})); f5112(t79748, t79749, Value(k_43323), Value(0.0), element(m4_43324, i_43325), V5_42515, len3_42474); });
}
return undefined;
}
// wheel6 144969
Value w5241(const Call& c) { Globals& G = *now_; (void)c;   const Value at__43392 = c.fn->held_()[0]; const Value V32_43393 = c.fn->held_()[1]; const Value N36_43394 = c.fn->held_()[2]; const Value put7_42516 = c.fn->held_()[3]; const Value names6_43388 = c.fn->held_()[4]; const Value c2_42481 = c.fn->held_()[5]; const double S44_42468 = num(c.fn->held_()[6]); const double TT_42470 = num(c.fn->held_()[7]); const Value V5_42515 = c.fn->held_()[8]; const Value len3_42474 = c.fn->held_()[9];  Value a2_43436 = restArgs(c, 0); 
return ({ Arr* t79806 = array(2); spread(t79806, a2_43436); t79806->push(f5234(Value(object()), Value(0.0), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474)); const Value t79806r = call(G.wheelMesh_7281, undefined, t79806->a, uint32_t(t79806->n)); keep(t79806); t79806r; });
}
// function 145037
Value w5263(const Call& c) { (void)c;     Value v_43520 = c[0]; 
return Value((num(v_43520) / 255.0));
}
// blow3 148492
Value f5341(Value d_44094, Box* at19_44049, Value R6_44036, double F6_44044, Value X_44047, Value G22_44043, Value x_44034, Value Y_44048, double hand7_44039, double off3_44046, double h4_44045) { 
{ for (; (({ Value t81065 = at19_44049->v; less(t81065, lengthOf(get(R6_44036, NM(899), SITE(50370)), SITE(50371)), 0); }) && less(get(({ Value t81066 = get(R6_44036, NM(899), SITE(50372)); element(t81066, at19_44049->v); }), NM(550), SITE(50373)), d_44094, 1)); (at19_44049->v = Value((num(at19_44049->v) + 1.0)))) {
{
Value q2_44095 = ({ Value t81067 = get(R6_44036, NM(899), SITE(50374)); element(t81067, at19_44049->v); }); double k_44096 = (F6_44044 / num(get(q2_44095, NM(550), SITE(50375)))); double r4_44097 = ((num(get(q2_44095, NM(61), SITE(50376))) * 1.25) * k_44096); Value cx_44098 = ({ Value t81068 = get(q2_44095, NM(7), SITE(50377)); f5336(t81068, get(q2_44095, NM(550), SITE(50378)), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046); });
if ((({ Value t81070 = add(cx_44098, Value(r4_44097)); less(t81070, Value(({ Value t81069 = get(G22_44043, NM(7), SITE(50379)); (num(t81069) - (num(get(G22_44043, NM(4), SITE(50380))) * 1.4)); })), 0); }) || ({ double t81072 = (num(cx_44098) - r4_44097); less(Value(t81072), ({ Value t81071 = get(G22_44043, NM(7), SITE(50381)); add(t81071, Value((num(get(G22_44043, NM(4), SITE(50382))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81073 = x_44034; invoke(t81073, NM(35), SITE(50383), nullptr, uint32_t(0)); });
(void)({ const Value t81074 = x_44034; ({ const Value t81075[] = {Value(0.05), Value(0.05)}; invoke(t81074, NM(188), SITE(50384), t81075, uint32_t(2)); }); });
(void)({ double t81077 = (num(cx_44098) * 20.0); double t81078 = (num(({ Value t81076 = f5337(get(q2_44095, NM(550), SITE(50385)), G22_44043, F6_44044, R6_44036, h4_44045); add(t81076, Value((num(get(q2_44095, NM(140), SITE(50386))) * k_44096))); })) * 20.0); Value t81079 = get(q2_44095, NM(186), SITE(50387)); Value t81080 = get(q2_44095, NM(60), SITE(50388)); f425(x_44034, Value(t81077), Value(t81078), (r4_44097 * 20.0), t81079, t81080, get(q2_44095, NM(126), SITE(50389))); });
(void)({ const Value t81081 = x_44034; invoke(t81081, NM(40), SITE(50390), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 170598
Value w5540(const Call& c) { (void)c;     Value l_45464 = c[0]; 
return get(l_45464, NM(1137), SITE(52332));
}
// target 170643
Value f5600(Value k_45736, Value keep4_45737) { Globals& G = *now_; 
return (truthy(keep4_45737) ? get(element(G.KITS_130, k_45736), NM(1308), SITE(52971)) : get(element(G.KITS_130, k_45736), NM(1136), SITE(52972)));
}
// function 172300
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46098 = c.fn->held_()[0]; const Value stamp3_46041 = c.fn->held_()[1]; const Value RIVALS2_46040 = c.fn->held_()[2]; const Value c2_46099 = c.fn->held_()[3]; const Value v_46101 = c.fn->held_()[4]; const Value CARS7_46039 = c.fn->held_()[5];  Value id_46103 = c[0]; 
return ({ const Value t85046 = ({ const Value t85044 = ({ const Value t85041 = ({ const Value t85039 = ({ const Value t85032 = element(G.MEET_5687, id_46103); !truthy(t85032) ? t85032 : Value(({ Value t85031 = get(element(get(s2_46098, NM(2166), SITE(53714)), id_46103), NM(143), SITE(53715)); less(t85031, ({ const Value t85030[] = {s2_46098}; call(stamp3_46041, undefined, t85030, uint32_t(1)); }), 2); })); }); !truthy(t85039) ? t85039 : Value(!truthy(({ const Value t85038 = ({ const bool t85037 = equal(id_46103, TX(3234)); !t85037 ? Value(t85037) : ({ Value t85034; t85034 = ({ const Value t85036 = ({ const Value t85035 = get(s2_46098, NM(2197), SITE(53716)); if (t85035.none()) goto L85033; get(t85035, NM(116), SITE(53717)); }); if (t85036.none()) goto L85033; get(t85036, NM(2195), SITE(53718)); }); L85033: t85034; }); }); !truthy(t85038) ? t85038 : Value(!equal(get(get(get(s2_46098, NM(2197), SITE(53719)), NM(116), SITE(53720)), NM(2195), SITE(53721)), TX(3232))); }))); }); !truthy(t85041) ? t85041 : Value(({ bool t85040 = f5712(get(element(RIVALS2_46040, id_46103), NM(495), SITE(53722)), CARS7_46039); (t85040 == f5712(get(c2_46099, NM(495), SITE(53723)), CARS7_46039)); })); }); !truthy(t85044) ? t85044 : Value(({ bool t85043 = equal(get(element(RIVALS2_46040, id_46103), NM(495), SITE(53724)), Value(15.0)); (t85043 == equal(({ const Value t85042[] = {get(c2_46099, NM(495), SITE(53725))}; call(G.bodyOf_127, undefined, t85042, uint32_t(1)); }), Value(15.0))); })); }); !truthy(t85046) ? t85046 : Value((std::fabs(((num(({ Value t85045 = G.SPEED3_5689; element(t85045, get(element(RIVALS2_46040, id_46103), NM(495), SITE(53726))); })) / num(v_46101)) - 1.0)) < 0.09)); });
}
// read7 172308
Value f5724(Value s2_46112, Value stamp3_46041) { 
Value b_46113 = f5722(s2_46112, TX(3294), undefined);
if (truthy(b_46113)) {
(void)({ Value t85071 = get(get(s2_46112, NM(2075), SITE(53741)), NM(2236), SITE(53742)); Value t85072 = get(b_46113, NM(152), SITE(53743)); ({ const Value t85070 = ({ const Value t85069[] = {s2_46112}; call(stamp3_46041, undefined, t85069, uint32_t(1)); }); put(t85071, t85072, t85070); t85070; }); });
}
return undefined;
}
// function 173172
Value w5814(const Call& c) { (void)c;   const Value did_46406 = c.fn->held_()[0];  Value w_46445 = c[0]; 
return ({ const Value t86214 = did_46406; ({ const Value t86215[] = {w_46445}; invoke(t86214, NM(443), SITE(54757), t86215, uint32_t(1)); }); });
}
// function 173306
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46484 = c.fn->held_()[0];  Value i_46490 = c[0]; 
return Value(less(get(element(G.CARS6_5720, i_46490), NM(2163), SITE(54882)), t_46484, 2));
}
// function 175480
Value w5987(const Call& c) { (void)c;     Value c2_47031 = c[0]; 
return Value(!truthy(({ const Value t88610 = get(c2_47031, NM(442), SITE(57156)); !truthy(t88610) ? t88610 : ({ const Value t88608 = regex(TX(3972), ""); ({ const Value t88609[] = {get(c2_47031, NM(442), SITE(57157))}; invoke(t88608, NM(72), SITE(57158), t88609, uint32_t(1)); }); }); })));
}
// function 175506
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47045 = c.fn->held_()[0];  Value c2_47049 = c[0]; 
return ({ const Value t88669[] = {s2_47045, c2_47049}; call(G.ready6_5821, undefined, t88669, uint32_t(2)); });
}
// under13 176231
Value f6012(Value p2_47086, double x02_47080, double W9_47078, double g_47089, Value A3_47076, double S44_47077) { 
return ({ const Value t88905 = p2_47086; ({ const Value t88906[] = {Value((x02_47080 + (W9_47078 / 2.0))), Value(g_47089), Value(((num(lengthOf(A3_47076, SITE(57388))) * S44_47077) * 0.52)), Value(0.008), TX(4078), Value(0.0)}; invoke(t88905, NM(549), SITE(57389), t88906, uint32_t(6)); }); });
}
// yard2 176390
Value f6016(Value p_47143, Value w_47144, Value h4_47145, Value s2_47146, Value t_47147, Value where_47148) { Globals& G = *now_; 
Value d_47149 = ({ const Value t88917[] = {({ const Value t88918 = get(s2_47146, NM(488), SITE(57401)); !t88918.none() ? t88918 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t88917, uint32_t(1)); }); Value dusk5_47150 = ({ const Value t88919[] = {Value((1.0 - (std::fabs((num(d_47149) - 0.45)) * 2.6)))}; call(G.clamp8_2398, undefined, t88919, uint32_t(1)); }); Value wet7_47151 = ({ const Value t88920 = get(s2_47146, NM(754), SITE(57402)); truthy(t88920) ? t88920 : Value(0.0); }); double grey2_47152 = (truthy(wet7_47151) ? 0.7 : 0.0); Value up6_47153 = ({ const Value t88921[] = {({ const Value t88922[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_47149}; call(G.mixc15_5993, undefined, t88922, uint32_t(3)); }), ({ const Value t88923 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t88924[] = {Value(function(w6017, "", 1, {d_47149}, 2))}; invoke(t88923, NM(16), SITE(57403), t88924, uint32_t(1)); }); }), Value(grey2_47152)}; call(G.mixc15_5993, undefined, t88921, uint32_t(3)); }); Value lo_47154 = ({ const Value t88925[] = {({ const Value t88926[] = {({ const Value t88927[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_47149}; call(G.mixc15_5993, undefined, t88927, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk5_47150) * (1.0 - grey2_47152)))}; call(G.mixc15_5993, undefined, t88926, uint32_t(3)); }), ({ const Value t88928 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t88929[] = {Value(function(w6018, "", 1, {d_47149}, 2))}; invoke(t88928, NM(16), SITE(57404), t88929, uint32_t(1)); }); }), Value(grey2_47152)}; call(G.mixc15_5993, undefined, t88925, uint32_t(3)); }); Value dim15_47155 = Value(function(w6019, "dim15", 1, {d_47149}, 2)); double g_47156 = (num(h4_47145) * 0.16);
(void)({ const Value t88930 = p_47143; ({ const Value t88931[] = {Value(0.0), Value(0.0), w_47144, h4_47145, Value(function(w6021, "", 1, {w_47144, h4_47145, lo_47154, up6_47153, d_47149, wet7_47151, t_47147, where_47148, Value(g_47156), dim15_47155, s2_47146}, 2))}; invoke(t88930, NM(121), SITE(57405), t88931, uint32_t(5)); }); });
Value bars7_47157 = (equal(where_47148, TX(3122)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_47183 = 1.0;
for (; ({ double t88933 = n3_47183; less(Value(t88933), element(bars7_47157, 0.0), 0); }); (n3_47183 = (n3_47183 + 1.0))) {
(void)({ const Value t88934 = p_47143; ({ const Value t88935[] = {Value((({ double t88936 = (num(w_47144) * n3_47183); (t88936 / num(element(bars7_47157, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_47145, TX(4079), Value(0.0)}; invoke(t88934, NM(61), SITE(57406), t88935, uint32_t(6)); }); });
} }
{ double n3_47184 = 1.0;
for (; ({ double t88938 = n3_47184; less(Value(t88938), element(bars7_47157, 1.0), 0); }); (n3_47184 = (n3_47184 + 1.0))) {
(void)({ const Value t88939 = p_47143; ({ const Value t88940[] = {Value(0.0), Value((({ double t88941 = (num(h4_47145) * n3_47184); (t88941 / num(element(bars7_47157, 1.0))); }) - 0.012)), w_47144, Value(0.024), TX(4079), Value(0.0)}; invoke(t88939, NM(61), SITE(57407), t88940, uint32_t(6)); }); });
} }
if (equal(where_47148, TX(3122))) {
{
(void)({ const Value t88942 = p_47143; ({ const Value t88943[] = {listed({listed({Value((num(w_47144) * 0.76)), Value((num(h4_47145) * 0.98))}), listed({Value((num(w_47144) * 0.84)), Value((num(h4_47145) * 0.8))}), listed({Value((num(w_47144) * 0.81)), Value((num(h4_47145) * 0.72))}), listed({Value((num(w_47144) * 0.93)), Value((num(h4_47145) * 0.53))})}), TX(4080), Value(0.006)}; invoke(t88942, NM(117), SITE(57408), t88943, uint32_t(3)); }); });
(void)({ const Value t88944 = p_47143; ({ const Value t88945[] = {listed({listed({Value((num(w_47144) * 0.84)), Value((num(h4_47145) * 0.8))}), listed({Value((num(w_47144) * 0.95)), Value((num(h4_47145) * 0.84))})}), TX(4081), Value(0.005)}; invoke(t88944, NM(117), SITE(57409), t88945, uint32_t(3)); }); });
(void)({ const Value t88946 = p_47143; ({ const Value t88947[] = {Value((num(w_47144) * 0.85)), Value((num(h4_47145) * 0.74)), Value(function(w6022, "", 1, {}, 2)), Value(0.5)}; invoke(t88946, NM(664), SITE(57410), t88947, uint32_t(4)); }); });
}
}
(void)({ const Value t88948 = p_47143; ({ const Value t88949[] = {listed({listed({Value((0.06 * num(w_47144))), Value((num(h4_47145) * 0.95))}), listed({Value((0.2 * num(w_47144))), Value((num(h4_47145) * 0.55))})}), TX(4082), Value(0.04)}; invoke(t88948, NM(117), SITE(57411), t88949, uint32_t(3)); }); });
return undefined;
}
// function 176607
Value w6050(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47290 = c[0]; 
return ({ const Value t89229 = p2_47290; ({ const Value t89230[] = {Value(0.26), Value(0.06), G.jacket_2449, Value(0.0), Value(0.88)}; invoke(t89229, NM(664), SITE(57575), t89230, uint32_t(5)); }); });
}
// still9 177805
Value f6148(Value x_47627, Value V5_47628, Value P15_47629, Value s2_47630) { Globals& G = *now_; 
const Value t89885 = V5_47628; needObject(t89885); Value k_47631 = get(t89885, NM(152), SITE(57998)); Value X_47632 = get(t89885, NM(477), SITE(57999)); Value g_47633 = get(t89885, NM(8), SITE(58000)); Value w_47634 = get(t89885, NM(4), SITE(58001)); Value h4_47635 = get(t89885, NM(140), SITE(58002)); Value B14_47636 = get(V5_47628, NM(481), SITE(58003)); Value p_47637 = ({ const Value t89886[] = {x_47627, k_47631}; construct(G.Pen2_2405, t89886, uint32_t(2)); }); Value R6_47638 = ({ const Value t89887[] = {Value(29.0)}; call(G.rng3_6068, undefined, t89887, uint32_t(1)); }); double top3_47639 = (num(B14_47636) - (G.HIGH8_6061 * num(k_47631))); double y02_47640 = Jmax(0.0, top3_47639);
Value G22_47641 = undefined;
{ double a2_47646 = ((-0.2) * num(k_47631));
for (; less(Value(a2_47646), w_47634, 0); ) {
{
double b_47647 = ((0.11 + (num(call(R6_47638, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_47631)); Value u_47648 = call(R6_47638, undefined, nullptr, uint32_t(0));
(void)({ const Value t89889 = glue({TX(470), Value(double(i32((88.0 + (num(u_47648) * 26.0))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (num(u_47648) * 19.0))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (num(u_47648) * 13.0))) | i32(0.0))), TX(22)}); set(x_47627, NM(27), t89889, SITE(58004)); t89889; });
(void)({ const Value t89890 = x_47627; ({ const Value t89891[] = {Value(a2_47646), Value(y02_47640), Value(b_47647), Value((num(B14_47636) - y02_47640))}; invoke(t89890, NM(46), SITE(58005), t89891, uint32_t(4)); }); });
(void)({ const Value t89892 = TX(4263); set(x_47627, NM(27), t89892, SITE(58006)); t89892; });
(void)({ const Value t89893 = x_47627; ({ const Value t89894[] = {Value(({ double t89895 = (a2_47646 + b_47647); (t89895 - Jmax(1.0, (0.008 * num(k_47631)))); })), Value(y02_47640), Value(Jmax(1.0, (0.008 * num(k_47631)))), Value((num(B14_47636) - y02_47640))}; invoke(t89893, NM(46), SITE(58007), t89894, uint32_t(4)); }); });
{ double n3_47649 = 0.0;
for (; (n3_47649 < 3.0); (n3_47649 = (n3_47649 + 1.0))) {
{
double q3_47650 = (y02_47640 + ({ Value t89897 = call(R6_47638, undefined, nullptr, uint32_t(0)); (num(t89897) * (num(B14_47636) - y02_47640)); }));
(void)({ const Value t89898 = TX(4264); set(x_47627, NM(27), t89898, SITE(58008)); t89898; });
(void)({ const Value t89899 = x_47627; invoke(t89899, NM(119), SITE(58009), nullptr, uint32_t(0)); });
(void)({ const Value t89900 = x_47627; ({ const Value t89901[] = {Value(({ double t89902 = a2_47646; (t89902 + (b_47647 * (0.3 + (0.4 * num(call(R6_47638, undefined, nullptr, uint32_t(0))))))); })), Value(q3_47650), Value((0.012 * num(k_47631))), Value((0.02 * num(k_47631))), Value(0.0), Value(0.0), G.TAU73_6052}; invoke(t89900, NM(324), SITE(58010), t89901, uint32_t(7)); }); });
(void)({ const Value t89903 = x_47627; invoke(t89903, NM(204), SITE(58011), nullptr, uint32_t(0)); });
}
} }
(void)(a2_47646 = (a2_47646 + b_47647));
}
} }
(void)(G22_47641 = ({ const Value t89904 = x_47627; ({ const Value t89905[] = {Value(0.0), Value(y02_47640), Value(0.0), B14_47636}; invoke(t89904, NM(301), SITE(58012), t89905, uint32_t(4)); }); }));
(void)({ const Value t89906 = G22_47641; ({ const Value t89907[] = {Value(0.0), TX(4265)}; invoke(t89906, NM(45), SITE(58013), t89907, uint32_t(2)); }); });
(void)({ const Value t89908 = G22_47641; ({ const Value t89909[] = {Value(0.4), TX(4266)}; invoke(t89908, NM(45), SITE(58014), t89909, uint32_t(2)); }); });
(void)({ const Value t89910 = G22_47641; ({ const Value t89911[] = {Value(1.0), TX(4267)}; invoke(t89910, NM(45), SITE(58015), t89911, uint32_t(2)); }); });
(void)({ const Value t89912 = G22_47641; set(x_47627, NM(27), t89912, SITE(58016)); t89912; });
(void)({ const Value t89913 = x_47627; ({ const Value t89914[] = {Value(0.0), Value(y02_47640), w_47634, Value((num(B14_47636) - y02_47640))}; invoke(t89913, NM(46), SITE(58017), t89914, uint32_t(4)); }); });
(void)({ const Value t89915 = p_47637; ({ const Value t89916[] = {Value(0.0), B14_47636, Value(function(w6149, "", 1, {w_47634, k_47631}, 2))}; invoke(t89915, NM(81), SITE(58018), t89916, uint32_t(3)); }); });
if ((top3_47639 > 0.0)) {
{
(void)({ const Value t89917 = TX(4268); set(x_47627, NM(27), t89917, SITE(58019)); t89917; });
(void)({ const Value t89918 = x_47627; ({ const Value t89919[] = {Value(0.0), Value(0.0), w_47634, Value(top3_47639)}; invoke(t89918, NM(46), SITE(58020), t89919, uint32_t(4)); }); });
(void)({ const Value t89920 = p_47637; ({ const Value t89921[] = {Value(0.0), Value(top3_47639), Value(function(w6150, "", 1, {w_47634, k_47631, Value(top3_47639), X_47632, P15_47629}, 2))}; invoke(t89920, NM(81), SITE(58021), t89921, uint32_t(3)); }); });
if ((top3_47639 > (0.55 * num(k_47631)))) {
(void)({ const Value t89922 = p_47637; ({ const Value t89923[] = {({ const Value t89924[] = {Value((num(get(P15_47629, NM(186), SITE(58022))) - 1.9))}; call(X_47632, undefined, t89924, uint32_t(1)); }), Value((top3_47639 - (0.15 * num(k_47631)))), Value(function(w6151, "", 1, {}, 2))}; invoke(t89922, NM(81), SITE(58023), t89923, uint32_t(3)); }); });
}
}
}
(void)({ const Value t89925 = p_47637; ({ const Value t89926[] = {Value(0.0), Value(top3_47639), Value(function(w6152, "", 1, {w_47634, k_47631, X_47632, P15_47629}, 2))}; invoke(t89925, NM(81), SITE(58024), t89926, uint32_t(3)); }); });
(void)({ const Value t89927 = p_47637; ({ const Value t89928[] = {Value(0.0), Value((num(g_47633) - (G.BEAM2_6066 * num(k_47631)))), Value(function(w6153, "", 1, {w_47634, k_47631, X_47632, P15_47629}, 2))}; invoke(t89927, NM(81), SITE(58025), t89928, uint32_t(3)); }); });
(void)(G22_47641 = ({ const Value t89929 = x_47627; ({ const Value t89930[] = {Value(0.0), B14_47636, Value(0.0), g_47633}; invoke(t89929, NM(301), SITE(58026), t89930, uint32_t(4)); }); }));
(void)({ const Value t89931 = G22_47641; ({ const Value t89932[] = {Value(0.0), TX(4269)}; invoke(t89931, NM(45), SITE(58027), t89932, uint32_t(2)); }); });
(void)({ const Value t89933 = G22_47641; ({ const Value t89934[] = {Value(1.0), TX(4270)}; invoke(t89933, NM(45), SITE(58028), t89934, uint32_t(2)); }); });
(void)({ const Value t89935 = G22_47641; set(x_47627, NM(27), t89935, SITE(58029)); t89935; });
(void)({ const Value t89936 = x_47627; ({ const Value t89937[] = {Value(0.0), B14_47636, w_47634, Value((num(g_47633) - num(B14_47636)))}; invoke(t89936, NM(46), SITE(58030), t89937, uint32_t(4)); }); });
{ double r4_47663 = 0.0;
for (; (r4_47663 < 4.0); (r4_47663 = (r4_47663 + 1.0))) {
{ double a2_47664 = 0.0;
for (; less(Value(a2_47664), w_47634, 0); (void)(a2_47664 = ({ double t89939 = a2_47664; (t89939 + (0.16 * num(k_47631))); }))) {
{
(void)({ const Value t89941 = glue({TX(218), (less(call(R6_47638, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4271) : TX(4272)), TX(1), Value((0.08 + (num(call(R6_47638, undefined, nullptr, uint32_t(0))) * 0.12))), TX(22)}); set(x_47627, NM(27), t89941, SITE(58031)); t89941; });
(void)({ const Value t89942 = x_47627; ({ const Value t89943[] = {Value((({ double t89944 = a2_47664; (t89944 + (truthy(double(i32(r4_47663) & i32(1.0))) ? (0.08 * num(k_47631)) : 0.0)); }) + 0.5)), add(add(B14_47636, Value((({ double t89945 = r4_47663; (t89945 * (num(g_47633) - num(B14_47636))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_47631)) - 1.0)), Value((((num(g_47633) - num(B14_47636)) / 4.0) - 1.0))}; invoke(t89942, NM(46), SITE(58032), t89943, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t89946 = TX(4273); set(x_47627, NM(27), t89946, SITE(58033)); t89946; });
for (Walk t89947(listed({listed({add(get(P15_47629, NM(186), SITE(58034)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P15_47629, NM(186), SITE(58035))) - 0.9)), Value(0.18)})})); t89947.next();) { const Value t89948 = listOf(t89947.now()); Value a2_47665 = element(t89948, 0.0); Value r4_47666 = element(t89948, 1.0);
{
(void)({ const Value t89949 = x_47627; invoke(t89949, NM(119), SITE(58036), nullptr, uint32_t(0)); });
(void)({ const Value t89950 = x_47627; ({ const Value t89951[] = {({ const Value t89952[] = {a2_47665}; call(X_47632, undefined, t89952, uint32_t(1)); }), Value((num(g_47633) - (0.17 * num(k_47631)))), Value((num(r4_47666) * num(k_47631))), Value((0.05 * num(k_47631))), Value(0.0), Value(0.0), G.TAU73_6052}; invoke(t89950, NM(324), SITE(58037), t89951, uint32_t(7)); }); });
(void)({ const Value t89953 = x_47627; invoke(t89953, NM(204), SITE(58038), nullptr, uint32_t(0)); });
}
}
(void)(G22_47641 = ({ const Value t89954 = x_47627; ({ const Value t89955[] = {Value(0.0), g_47633, Value(0.0), h4_47635}; invoke(t89954, NM(301), SITE(58039), t89955, uint32_t(4)); }); }));
(void)({ const Value t89956 = G22_47641; ({ const Value t89957[] = {Value(0.0), TX(4274)}; invoke(t89956, NM(45), SITE(58040), t89957, uint32_t(2)); }); });
(void)({ const Value t89958 = G22_47641; ({ const Value t89959[] = {Value(1.0), TX(4275)}; invoke(t89958, NM(45), SITE(58041), t89959, uint32_t(2)); }); });
(void)({ const Value t89960 = G22_47641; set(x_47627, NM(27), t89960, SITE(58042)); t89960; });
(void)({ const Value t89961 = x_47627; ({ const Value t89962[] = {Value(0.0), g_47633, w_47634, Value((num(h4_47635) - num(g_47633)))}; invoke(t89961, NM(46), SITE(58043), t89962, uint32_t(4)); }); });
{ double n3_47667 = double(i32(((num(w_47634) * (num(h4_47635) - num(g_47633))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t89964 = n3_47667; n3_47667 = (t89964 - 1.0); t89964; })); ) {
{
(void)({ const Value t89966 = ({ Value t89965 = listed({TX(4170), TX(4171), TX(4172)}); element(t89965, Jmod(n3_47667, 3.0)); }); set(x_47627, NM(27), t89966, SITE(58044)); t89966; });
double r4_47668 = (0.6 + (num(call(R6_47638, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89967 = x_47627; ({ const Value t89968[] = {Value((num(call(R6_47638, undefined, nullptr, uint32_t(0))) * num(w_47634))), ({ Value t89970 = add(g_47633, Value((0.12 * num(k_47631)))); add(t89970, Value(({ Value t89969 = call(R6_47638, undefined, nullptr, uint32_t(0)); (num(t89969) * (num(h4_47635) - num(g_47633))); }))); }), Value((r4_47668 * 1.7)), Value(r4_47668)}; invoke(t89967, NM(46), SITE(58045), t89968, uint32_t(4)); }); });
}
} }
{ double a2_47669 = 0.0;
for (; less(Value(a2_47669), w_47634, 0); (void)(a2_47669 = ({ double t89971 = a2_47669; (t89971 + (0.085 * num(k_47631))); }))) {
{
Value u_47670 = call(R6_47638, undefined, nullptr, uint32_t(0));
(void)({ const Value t89973 = glue({TX(470), Value(double(i32((104.0 + (num(u_47670) * 30.0))) | i32(0.0))), TX(1), Value(double(i32((76.0 + (num(u_47670) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(u_47670) * 14.0))) | i32(0.0))), TX(22)}); set(x_47627, NM(27), t89973, SITE(58046)); t89973; });
(void)({ const Value t89974 = x_47627; ({ const Value t89975[] = {Value((a2_47669 + 0.5)), g_47633, Value(((0.085 * num(k_47631)) - 1.0)), Value((0.11 * num(k_47631)))}; invoke(t89974, NM(46), SITE(58047), t89975, uint32_t(4)); }); });
}
} }
(void)({ const Value t89976 = TX(4276); set(x_47627, NM(27), t89976, SITE(58048)); t89976; });
(void)({ const Value t89977 = x_47627; ({ const Value t89978[] = {Value(0.0), g_47633, w_47634, Value(1.0)}; invoke(t89977, NM(46), SITE(58049), t89978, uint32_t(4)); }); });

(void)({ Value t89979 = add(get(P15_47629, NM(61), SITE(58050)), Value(1.0)); f6154(t89979, 0.36, Value(function(w6156, "", 1, {}, 2)), 0.2, MISSING, p_47637, X_47632, g_47633, k_47631); });
(void)({ double t89980 = (num(get(P15_47629, NM(117), SITE(58051))) - 1.1); f6154(Value(t89980), 0.4, Value(function(w6158, "", 1, {}, 2)), 0.2, 1.2, p_47637, X_47632, g_47633, k_47631); });
(void)({ const Value t89981[] = {p_47637, V5_47628, P15_47629, s2_47630}; call(G.burrow_6091, undefined, t89981, uint32_t(4)); });

(void)f6160(TX(4251), Value(function(w6161, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4252), Value(function(w6162, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4253), Value(function(w6164, "", 1, {s2_47630}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4254), Value(function(w6165, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4255), Value(function(w6167, "", 1, {s2_47630}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(1071), Value(function(w6168, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4250), Value(function(w6170, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4260), Value(function(w6173, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
Value q2_47645 = f6159(TX(4256), P15_47629);
(void)({ const Value t89982 = p_47637; ({ const Value t89983[] = {({ const Value t89984[] = {add(get(q2_47645, NM(7), SITE(58052)), Value(0.21))}; call(X_47632, undefined, t89984, uint32_t(1)); }), B14_47636, Value(function(w6176, "", 1, {}, 2))}; invoke(t89982, NM(81), SITE(58053), t89983, uint32_t(3)); }); });
(void)f6160(TX(4258), Value(function(w6177, "", 1, {s2_47630}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4259), Value(function(w6178, "", 1, {s2_47630}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4262), Value(function(w6179, "", 1, {}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
(void)f6160(TX(4261), Value(function(w6180, "", 1, {s2_47630}, 2)), p_47637, X_47632, B14_47636, k_47631, P15_47629);
if (truthy(({ const Value t89985 = get(s2_47630, NM(294), SITE(58054)); !truthy(t89985) ? t89985 : f6159(TX(4258), P15_47629); }))) {
(void)({ const Value t89986 = p_47637; ({ const Value t89987[] = {({ const Value t89988[] = {add(get(f6159(TX(4258), P15_47629), NM(7), SITE(58055)), Value(1.06))}; call(X_47632, undefined, t89988, uint32_t(1)); }), Value((num(B14_47636) - (0.03 * num(k_47631)))), Value(function(w6181, "", 1, {}, 2))}; invoke(t89986, NM(81), SITE(58056), t89987, uint32_t(3)); }); });
}
if (!truthy(get(P15_47629, NM(882), SITE(58057)))) {
(void)({ const Value t89989[] = {p_47637, V5_47628, P15_47629, s2_47630}; call(G.parked_6092, undefined, t89989, uint32_t(4)); });
}
(void)({ const Value t89990[] = {p_47637, V5_47628, P15_47629, s2_47630}; call(G.cups_6090, undefined, t89990, uint32_t(4)); });
return undefined;
}
Value w6148(const Call& c) { (void)c;  return Value(f6148(c[0], c[1], c[2], c[3])); }
// at19 177909
Value f6159(Value id_47685, Value P15_47629) { 
return element(get(P15_47629, NM(81), SITE(58085)), id_47685);
}
// function 178141
Value w6189(const Call& c) { (void)c;   const Value p2_47752 = c.fn->held_()[0]; const double h4_47739 = num(c.fn->held_()[1]); const Value t_47741 = c.fn->held_()[2]; const Value d_47742 = c.fn->held_()[3];  const Value t90316 = listOf(c[0]); Value a2_47758 = element(t90316, 0.0); Value c2_47759 = element(t90316, 1.0); Value n3_47760 = c[1]; 
return ({ const Value t90317 = p2_47752; ({ const Value t90318[] = {a2_47758, Value((h4_47739 * 0.47)), Value(function(w6190, "", 1, {n3_47760, c2_47759, d_47742}, 2)), Value((std::sin(num(add(Value((num(t_47741) * 1.3)), n3_47760))) * 0.1))}; invoke(t90317, NM(664), SITE(58202), t90318, uint32_t(4)); }); });
}
// cooks 181020
Value f6423(Value c2_48490, Value d_48491) { Globals& G = *now_; 
const Value t92392 = c2_48490; needObject(t92392); Value P15_48492 = get(t92392, NM(876), SITE(59344)); Value G22_48493 = get(t92392, NM(703), SITE(59345)); Value X_48494 = add(get(G22_48493, NM(166), SITE(59346)), Value(0.95)); double dies_48495 = 6.6; double len3_48496 = 15.6; double mid6_48497 = ((num(add(add(get(G22_48493, NM(394), SITE(59347)), X_48494), Value(1.0))) / 2.0) + 0.15); Value pitch_48499 = get(({ const Value t92393[] = {d_48491}; call(G.low7_6217, undefined, t92393, uint32_t(1)); }), NM(380), SITE(59348));
return made(SHAPE(1050), {Value(len3_48496), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48495), Value(function(w6425, "view", 1, {G22_48493, Value(mid6_48497)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(7.4), TX(3070), TX(4703)})}), listed({listed({Value(dies_48495), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4713), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4713), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48496)})}), Value(function(w6426, "at", 1, {Value(dies_48495), X_48494, G22_48493, d_48491, pitch_48499, Value(len3_48496)}, 0))});
}
Value w6423(const Call& c) { (void)c;  return Value(f6423(c[0], c[1])); }
// at 181022
Value w6426(const Call& c) { Globals& G = *now_; (void)c;   const double dies_48495 = num(c.fn->held_()[0]); const Value X_48494 = c.fn->held_()[1]; const Value G22_48493 = c.fn->held_()[2]; const Value d_48491 = c.fn->held_()[3]; const Value pitch_48499 = c.fn->held_()[4]; const double len3_48496 = num(c.fn->held_()[5]);  Value t_48502 = c[0]; 
Value run9_48503 = ({ const Value t92400[] = {t_48502, Value(0.6), Value(dies_48495)}; call(G.on7_6196, undefined, t92400, uint32_t(3)); }); Value bad_48504 = ({ const Value t92401[] = {t_48502, Value((dies_48495 - 1.6)), Value(dies_48495)}; call(G.on7_6196, undefined, t92401, uint32_t(3)); }); double hop2_48505 = Jmax(0.0, (1.0 - (std::fabs((num(t_48502) - dies_48495)) * 7.0))); double j_48506 = (truthy(run9_48503) ? ({ double t92402 = (truthy(bad_48504) ? 0.016 : 0.007); (t92402 * std::sin((num(t_48502) * (truthy(bad_48504) ? 47.0 : 83.0)))); }) : 0.0); Value y_48507 = ({ Value t92403 = listed({listed({Value(0.0), X_48494, TX(1209)}), listed({Value(3.4), X_48494, TX(4714)}), listed({Value((dies_48495 + 0.4)), X_48494, TX(500)}), listed({Value(10.6), Value((num(X_48494) - 0.3)), TX(4391)}), listed({Value(12.0), Value((num(X_48494) - 0.3)), TX(1122)}), listed({Value(14.4), Value((num(X_48494) - 0.3)), TX(1375)})}); f6108(t_48502, TX(3154), t92403, made(SHAPE(272), {Value((-1.0))})); }); Value z_48508 = ({ Value t92404 = listed({listed({Value(0.0), add(X_48494, Value(0.85)), TX(1236)}), listed({Value(3.4), add(X_48494, Value(0.85)), TX(1261)}), listed({Value((dies_48495 - 0.5)), add(X_48494, Value(0.85)), TX(500)}), listed({Value((dies_48495 + 0.4)), add(X_48494, Value(0.85)), TX(1382)}), listed({Value(11.4), add(X_48494, Value(0.85)), TX(1442)})}); f6108(t_48502, TX(3070), t92404, made(SHAPE(272), {Value((-1.0))})); });
if (equal(get(y_48507, NM(361), SITE(59350)), TX(4714))) {
{
(void)({ const Value t92405 = TX(500); set(y_48507, NM(361), t92405, SITE(59351)); t92405; });
(void)({ const Value t92406 = made(SHAPE(1063), {Value(((-0.18) + (0.05 * std::sin((num(t_48502) * 9.0)))))}); set(y_48507, NM(876), t92406, SITE(59352)); t92406; });
}
}
if (truthy(({ const Value t92407[] = {t_48502, Value(10.7), Value(12.0)}; call(G.on7_6196, undefined, t92407, uint32_t(3)); }))) {
(void)({ double t92410 = (num(get(G22_48493, NM(166), SITE(59353))) - 0.02); f6109(y_48507, Value(t92410), ({ const Value t92408[] = {Value(0.3), Value(1.1), ({ const Value t92409[] = {t_48502, Value(11.3), Value(12.0)}; call(G.S37_6195, undefined, t92409, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92408, uint32_t(3)); }), undefined); });
}
return made(SHAPE(1065), {({ Obj* t92411 = object(4); copyInto(t92411, ({ const Value t92412[] = {d_48491}; call(G.low7_6217, undefined, t92412, uint32_t(1)); })); t92411->put(NM(98), run9_48503); t92411->put(NM(2437), Value(j_48506)); t92411->put(NM(380), Value((num(pitch_48499) - (0.02 * hop2_48505)))); Value{t92411}; }), listed({z_48508, y_48507}), listed({({ const Value t92413[] = {d_48491, G22_48493, Value((num(pitch_48499) - (0.02 * hop2_48505))), Value(0.0), Value(j_48506), made(SHAPE(1066), {Value(f6424(t_48502, dies_48495))})}; call(G.ghost_6220, undefined, t92413, uint32_t(6)); })}), ({ const Value t92416 = ({ const Value t92414 = listed({Value(9.2), Value(9.9)}); ({ const Value t92415[] = {Value(function(w6427, "", 1, {t_48502}, 2))}; invoke(t92414, NM(70), SITE(59354), t92415, uint32_t(1)); }); }); ({ const Value t92417[] = {Value(function(w6428, "", 1, {G22_48493}, 2))}; invoke(t92416, NM(16), SITE(59355), t92417, uint32_t(1)); }); }), made(SHAPE(1053), {Value(({ Value t92420 = ({ const Value t92418[] = {t_48502, Value(1.6), Value(3.0)}; call(G.S37_6195, undefined, t92418, uint32_t(3)); }); (num(t92420) * (1.0 - num(({ const Value t92419[] = {t_48502, Value(12.0), Value(13.5)}; call(G.S37_6195, undefined, t92419, uint32_t(3)); })))); }))}), Value(function(w6431, "fx", 2, {t_48502, Value(dies_48495), G22_48493, d_48491, Value(len3_48496)}, 2)), listed({Value(function(w6432, "", 1, {t_48502, X_48494}, 2))})});
}
// ditched 181182
Value f6491(Value c2_48685) { 
const Value t92716 = c2_48685; needObject(t92716); Value P15_48686 = get(t92716, NM(876), SITE(59578)); Value G22_48687 = get(t92716, NM(703), SITE(59579)); Value X_48688 = get(P15_48686, NM(7), SITE(59580)); double len3_48689 = 13.0;

return made(SHAPE(1041), {Value(len3_48689), listed({Value(6.8)}), Value(function(w6493, "view", 1, {P15_48686}, 2)), listed({listed({Value(2.6), TX(3051), TX(4731)}), listed({Value(8.6), TX(3636), TX(4732)})}), listed({listed({Value(0.1), TX(4726), Value(0.0), Value(0.5), Value(len3_48689)}), listed({Value(1.0), TX(4733), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4727), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2059), Value(0.0), Value(0.2), Value(len3_48689)})}), Value(function(w6494, "at", 1, {P15_48686, X_48688}, 0))});
}
Value w6491(const Call& c) { (void)c;  return Value(f6491(c[0])); }
// function 181205
Value w6499(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48696 = c.fn->held_()[0]; const Value up6_48702 = c.fn->held_()[1]; const double s2_48698 = num(c.fn->held_()[2]);  Value p2_48713 = c[0]; 
return ({ const Value t92753[] = {p2_48713, t_48696, up6_48702, Value((s2_48698 > 3.7))}; call(G.loader_6209, undefined, t92753, uint32_t(4)); });
}
// mostly 181215
Value f6502(Value c2_48719, Value d_48720) { 
const Value t92759 = c2_48719; needObject(t92759); Value P15_48721 = get(t92759, NM(876), SITE(59607)); Value G22_48722 = get(t92759, NM(703), SITE(59608)); bool v_48723 = !equal(get(d_48720, NM(152), SITE(59609)), TX(766)); Value X_48724 = add(get(P15_48721, NM(61), SITE(59610)), Value(0.15)); double len3_48725 = 11.2;
return made(SHAPE(1041), {Value(len3_48725), (v_48723 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6503, "view", 1, {Value(v_48723), X_48724}, 2)), ({ Arr* t92760 = array(3); t92760->push(listed({Value(0.4), TX(3051), TX(4744)})); spread(t92760, (v_48723 ? listed({listed({Value(4.5), TX(3051), TX(4745)})}) : Value(array()))); t92760->push(listed({Value((v_48723 ? 8.0 : 5.0)), TX(3070), TX(4746)})); Value{t92760}; }), listed({listed({Value(3.6), TX(1405), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1405), Value(2.0), Value(0.6)})}), Value(function(w6504, "at", 1, {X_48724, Value(v_48723), d_48720, G22_48722}, 0))});
}
// on52 181519
Value f6550(double n4_48962, bool one11_48941) { Globals& G = *now_; 
return (one11_48941 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93239[] = {({ Value t93241 = G.STAR2_6258; element(t93241, double(i32(num(({ const Value t93240[] = {Value(n4_48962), Value(0.0), Value(4.0)}; call(G.clamp51_6250, undefined, t93240, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6257, undefined, t93239, uint32_t(1)); }));
}
// function 181604
Value w6574(const Call& c) { (void)c;   const Value c2_49008 = c.fn->held_()[0];  Value p2_49035 = c[0]; 
(void)({ const Value t93378 = p2_49035; ({ const Value t93379[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_49008, NM(425), SITE(59987)), TX(3160)) ? TX(1864) : TX(4147))}; invoke(t93378, NM(124), SITE(59988), t93379, uint32_t(2)); }); });
(void)({ const Value t93380 = p2_49035; ({ const Value t93381[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(2710)}; invoke(t93380, NM(61), SITE(59989), t93381, uint32_t(5)); }); });
(void)({ const Value t93382 = p2_49035; ({ const Value t93383[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(4165), Value(0.0)}; invoke(t93382, NM(61), SITE(59990), t93383, uint32_t(6)); }); });
(void)({ const Value t93384 = p2_49035; ({ const Value t93385[] = {TX(4146), Value(0.005), Value((-0.115)), Value(0.055), TX(4309)}; invoke(t93384, NM(174), SITE(59991), t93385, uint32_t(5)); }); });
return undefined;
}
// function 184440
Value w6710(const Call& c) { (void)c;   const Value c2_49602 = c.fn->held_()[0];  Value q2_49603 = c[0]; 
return Value(({ Value t94414 = get(q2_49603, NM(80), SITE(60698)); equal(t94414, get(c2_49602, NM(80), SITE(60699))); }));
}
// hand4 188999
Value f6779(Value p_49907, Value kind3_49908, Value a2_49909, Value b_49910, Value rot_49911, double s2_49912, Value o_49913) { if (missing(o_49913)) o_49913 = Value(object()); 
Value k_49914 = ({ const Value t95010 = get(o_49913, NM(284), SITE(61188)); truthy(t95010) ? t95010 : TX(4449); }); Value dir_49915 = ({ const Value t95011 = get(o_49913, NM(370), SITE(61189)); truthy(t95011) ? t95011 : Value(1.0); }); double w_49916 = 0.0225;
(void)({ const Value t95012 = p_49907; ({ const Value t95013[] = {a2_49909, b_49910, Value(function(w6783, "", 1, {kind3_49908, k_49914, o_49913, Value(w_49916), p_49907}, 2)), rot_49911, Value((s2_49912 * num(dir_49915))), Value(s2_49912)}; invoke(t95012, NM(664), SITE(61190), t95013, uint32_t(6)); }); });
return undefined;
}
// keepBest 193687
bool f6831(Value t_50054) { Globals& G = *now_; if (missing(t_50054)) t_50054 = get(G.host4_6744, NM(219), SITE(61621)); 
Value r4_50055 = get(G.S43_6763, NM(617), SITE(61622));
if (truthy(({ const Value t95453 = ({ const Value t95452 = ({ const Value t95451 = ({ const Value t95450 = ({ const Value t95449 = get(G.S43_6763, NM(680), SITE(61623)); truthy(t95449) ? t95449 : Value(!truthy(r4_50055)); }); truthy(t95450) ? t95450 : Value(looseEqual(get(r4_50055, NM(2090), SITE(61624)), null)); }); truthy(t95451) ? t95451 : get(r4_50055, NM(754), SITE(61625)); }); truthy(t95452) ? t95452 : get(r4_50055, NM(1308), SITE(61626)); }); truthy(t95453) ? t95453 : Value(less(get(t_50054, NM(1910), SITE(61627)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t95454 = true; set(r4_50055, NM(1308), Value(t95454), SITE(61628)); t95454; });
Value b_50056 = ({ const Value t95455 = G.store4_5146; ({ const Value t95456[] = {get(r4_50055, NM(221), SITE(61629)), null}; invoke(t95455, NM(75), SITE(61630), t95456, uint32_t(2)); }); });
if (truthy(({ const Value t95458 = b_50056; !truthy(t95458) ? t95458 : Value(({ Value t95457 = get(b_50056, NM(2090), SITE(61631)); less(t95457, get(r4_50055, NM(2090), SITE(61632)), 2); })); }))) {
return false;
}
(void)({ const Value t95459 = G.store4_5146; ({ const Value t95460[] = {get(r4_50055, NM(221), SITE(61633)), made(SHAPE(1216), {get(r4_50055, NM(2090), SITE(61634)), get(r4_50055, NM(2022), SITE(61635)), get(t_50054, NM(1591), SITE(61636)), get(r4_50055, NM(2549), SITE(61637)), get(r4_50055, NM(1189), SITE(61638)), get(r4_50055, NM(0), SITE(61639)), get(r4_50055, NM(2026), SITE(61640))})}; invoke(t95459, NM(76), SITE(61641), t95460, uint32_t(2)); }); });
return true;
}
// function 194078
Value w6841(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_50097 = c.fn->held_()[0]; const Value old3_50110 = c.fn->held_()[1];  const Value t95690 = listOf(c[0]); Value n3_50115 = element(t95690, 0.0); Value k_50116 = c[1]; 
Value s2_50117 = element(get(r4_50097, NM(2549), SITE(61864)), k_50116); Value o_50118 = element(old3_50110, k_50116);
Value d_50119 = (truthy(({ const Value t95692 = s2_50117; !truthy(t95692) ? t95692 : o_50118; })) ? Value(({ Value t95691 = element(s2_50117, 0.0); (num(t95691) - num(element(o_50118, 0.0))); })) : null);
return glue({TX(2854), n3_50115, TX(2969), (truthy(s2_50117) ? ({ const Value t95693[] = {element(s2_50117, 0.0)}; call(G.f2_6803, undefined, t95693, uint32_t(1)); }) : TX(2920)), TX(2974), (truthy(s2_50117) ? ({ const Value t95694 = G.U_21; ({ const Value t95695[] = {element(s2_50117, 1.0), Value(1.0)}; invoke(t95694, NM(296), SITE(61865), t95695, uint32_t(2)); }); }) : TX(2)), TX(2855), (looseEqual(d_50119, null) ? TX(2) : ({ Value t95697 = (less(d_50119, Value(0.0), 1) ? TX(2973) : TX(5095)); add(t95697, ({ const Value t95696[] = {Value(std::fabs(num(d_50119)))}; call(G.f2_6803, undefined, t95696, uint32_t(1)); })); })), TX(2856)});
}
// heatStep 196377
Value f6887(Value t_50239, double dt_50240) { Globals& G = *now_; 
Value h4_50241 = get(G.tour_7080, NM(2529), SITE(62610));
if (!truthy(h4_50241)) {
return undefined;
}
(void)({ const Value t96398 = h4_50241; const Value t96400 = get(t96398, NM(502), SITE(62611)); const Value t96401 = add(t96400, Value(dt_50240)); set(t96398, NM(502), t96401, SITE(62612)); t96401; });
if (!truthy(get(h4_50241, NM(1290), SITE(62613)))) {
{
(void)({ Value t96403 = G.tour_7080; ({ const Value t96402 = get(get(h4_50241, NM(1136), SITE(62614)), NM(103), SITE(62615)); set(t96403, NM(1911), t96402, SITE(62616)); t96402; }); });
if ((less(get(h4_50241, NM(502), SITE(62617)), Value(0.1), 1) && (std::fabs(num(({ const Value t96404 = get(t_50239, NM(1519), SITE(62618)); !t96404.none() ? t96404 : Value((num(get(t_50239, NM(1991), SITE(62619))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96405 = true; set(h4_50241, NM(1290), Value(t96405), SITE(62620)); t96405; });
}
}
}
(void)({ const Value t96406 = get(G.tour_7080, NM(1911), SITE(62621)); set(h4_50241, NM(81), t96406, SITE(62622)); t96406; });
(void)f6886(h4_50241, t_50239);
if (truthy(get(h4_50241, NM(2597), SITE(62623)))) {
(void)({ Value t96408 = get(h4_50241, NM(2597), SITE(62628)); ({ const Value t96407 = made(SHAPE(1237), {get(t_50239, NM(0), SITE(62624)), get(t_50239, NM(38), SITE(62625)), get(t_50239, NM(803), SITE(62626)), get(t_50239, NM(392), SITE(62627))}); set(t96408, NM(1891), t96407, SITE(62629)); t96407; }); });
}
if (!truthy(get(h4_50241, NM(2598), SITE(62630)))) {
(void)({ const Value t96409 = h4_50241; ({ const Value t96410[] = {Value(dt_50240), made(SHAPE(1238), {get(G.tour_7080, NM(1911), SITE(62631)), get(get(h4_50241, NM(1136), SITE(62632)), NM(8), SITE(62633)), Value(0.0), ({ const Value t96411 = get(t_50239, NM(1519), SITE(62634)); !t96411.none() ? t96411 : Value((num(get(t_50239, NM(1991), SITE(62635))) / 3.6)); }), Value(0.0)})}; invoke(t96409, NM(681), SITE(62636), t96410, uint32_t(2)); }); });
}
Value m3_50242 = ({ const Value t96412 = get(G.news_7104, NM(219), SITE(62637)); ({ const Value t96413[] = {h4_50241, get(h4_50241, NM(502), SITE(62638))}; invoke(t96412, NM(681), SITE(62639), t96413, uint32_t(2)); }); });
if (truthy(m3_50242)) {
(void)({ const Value t96414[] = {element(m3_50242, 0.0), element(m3_50242, 1.0), element(m3_50242, 2.0)}; call(G.say4_8458, undefined, t96414, uint32_t(3)); });
}
if ((!equal(get(get(h4_50241, NM(219), SITE(62640)), NM(1912), SITE(62641)), TX(2895)) || !truthy(get(get(h4_50241, NM(219), SITE(62642)), NM(2072), SITE(62643))))) {
return undefined;
}
(void)({ const Value t96416 = h4_50241; Value t96415 = get(t96416, NM(2599), SITE(62644)); if (t96415.none()) { t96415 = get(h4_50241, NM(502), SITE(62646)); set(t96416, NM(2599), t96415, SITE(62645)); } t96415; });
double wait_50243 = (truthy(get(get(h4_50241, NM(219), SITE(62647)), NM(143), SITE(62648))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50241, NM(610), SITE(62649))) && (({ Value t96417 = get(h4_50241, NM(502), SITE(62650)); (num(t96417) - num(get(h4_50241, NM(2599), SITE(62651)))); }) > 1.0))) {
{
(void)({ const bool t96418 = true; set(h4_50241, NM(610), Value(t96418), SITE(62652)); t96418; });
(void)f6889();
(void)f6837(false, undefined);
}
}
if (truthy(({ const Value t96421 = ({ const Value t96419 = get(h4_50241, NM(610), SITE(62653)); !truthy(t96419) ? t96419 : Value(!truthy(get(h4_50241, NM(2600), SITE(62654)))); }); !truthy(t96421) ? t96421 : Value((({ Value t96420 = get(h4_50241, NM(502), SITE(62655)); (num(t96420) - num(get(h4_50241, NM(2599), SITE(62656)))); }) > wait_50243)); }))) {
{
(void)({ const bool t96422 = true; set(h4_50241, NM(2600), Value(t96422), SITE(62657)); t96422; });
(void)f6837(true, undefined);
}
}
if (truthy(({ const Value t96424 = get(h4_50241, NM(610), SITE(62658)); !truthy(t96424) ? t96424 : Value(({ Value t96423 = get(h4_50241, NM(1303), SITE(62659)); !equal(t96423, get(get(h4_50241, NM(219), SITE(62660)), NM(2072), SITE(62661))); })); }))) {
(void)f6889();
}
return undefined;
}
// function 562
Value w7002(const Call& c) { (void)c;     const Value t98189 = listOf(c[0]); Value n3_50578 = element(t98189, 0.0); Value l_50579 = element(t98189, 1.0); 
return ({ Arr* t98190 = array(2); t98190->push(made(SHAPE(1115), {n3_50578})); spread(t98190, ({ const Value t98191 = l_50579; ({ const Value t98192[] = {Value(function(w7003, "", 1, {}, 2))}; invoke(t98191, NM(16), SITE(64563), t98192, uint32_t(1)); }); })); Value{t98190}; });
}
// bigSpeed 765
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value x_50682 = c[0]; Value t_50683 = c[1]; Value l_50684 = c[2]; Value y_50685 = c[3]; Value small11_50686 = c[4]; Value gear_50687 = c[5]; 
Value X_50688 = l_50684;
if (truthy(gear_50687)) {
{
(void)({ Value t98407 = (equal(get(t_50683, NM(38), SITE(64768)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50683, NM(38), SITE(64767))) ? TX(18) : get(t_50683, NM(38), SITE(64766)))); Value t98408 = add(X_50688, Value(7.0)); Value t98409 = ({ const Value t98406[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98406, uint32_t(2)); }); f4(x_50682, t98407, t98408, y_50685, t98409, get(G.C_30, NM(211), SITE(64769)), TX(11)); });
(void)(X_50688 = add(X_50688, Value(21.0)));
}
}
(void)({ const Value t98411 = ({ const Value t98410[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98410, uint32_t(2)); }); set(x_50682, NM(26), t98411, SITE(64770)); t98411; });
Value W9_50689 = get(({ const Value t98412 = x_50682; ({ const Value t98413[] = {TX(5442)}; invoke(t98412, NM(28), SITE(64771), t98413, uint32_t(1)); }); }), NM(29), SITE(64772));
(void)({ const Value t98414 = TX(9); set(x_50682, NM(31), t98414, SITE(64773)); t98414; });
(void)({ const Value t98415 = get(G.C_30, NM(39), SITE(64774)); set(x_50682, NM(27), t98415, SITE(64775)); t98415; });
(void)({ const Value t98416 = x_50682; ({ const Value t98417[] = {Value(toStr(Value(Jround(({ double t98419 = std::fabs(num(({ const Value t98418 = get(t_50683, NM(1991), SITE(64776)); truthy(t98418) ? t98418 : Value(0.0); }))); (t98419 * num(get(G.U_21, NM(152), SITE(64777)))); }))))), add(X_50688, W9_50689), y_50685}; invoke(t98416, NM(33), SITE(64778), t98417, uint32_t(3)); }); });
(void)({ const Value t98420 = TX(13); set(x_50682, NM(31), t98420, SITE(64779)); t98420; });
(void)({ const Value t98422 = ({ const Value t98421[] = {Value((truthy(small11_50686) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98421, uint32_t(2)); }); set(x_50682, NM(26), t98422, SITE(64780)); t98422; });
(void)({ const Value t98423 = get(G.C_30, NM(211), SITE(64781)); set(x_50682, NM(27), t98423, SITE(64782)); t98423; });
(void)({ const Value t98424 = x_50682; ({ const Value t98425[] = {get(G.U_21, NM(126), SITE(64783)), add(add(X_50688, W9_50689), Value(4.0)), y_50685}; invoke(t98424, NM(33), SITE(64784), t98425, uint32_t(3)); }); });
return ({ Value t98428 = add(add(X_50688, W9_50689), Value(4.0)); add(t98428, get(({ const Value t98426 = x_50682; ({ const Value t98427[] = {get(G.U_21, NM(126), SITE(64785))}; invoke(t98426, NM(28), SITE(64786), t98427, uint32_t(1)); }); }), NM(29), SITE(64787))); });
}
// function 1107
Value w7096(const Call& c) { (void)c;     Value c2_50943 = c[0]; 
return element(c2_50943, 0.0);
}
// live 2139
Value w7206(const Call& c) { (void)c;   const Value clk2_51216 = c.fn->held_()[0]; const Value clamp64_51218 = c.fn->held_()[1]; const Value water5_51221 = c.fn->held_()[2]; const Value fuel2_51222 = c.fn->held_()[3]; const Value LEAN4_51232 = c.fn->held_()[4]; const Value SOFT11_51234 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value U2_51227 = c.fn->held_()[8];  Value p_51589 = c[0]; Value S44_51590 = c[1]; Value D11_51591 = c[2]; Value v_51592 = c[3]; 
Value t_51593 = get(v_51592, NM(174), SITE(66326)); Value R6_51594 = TX(5767);
(void)({ const Value t100483 = p_51589; ({ const Value t100484[] = {Value(120.0), Value((-17.0)), ({ const Value t100485[] = {Value(((-52.0) + (104.0 * num(({ const Value t100486[] = {({ const Value t100487[] = {t_51593}; call(water5_51221, undefined, t100487, uint32_t(1)); })}; call(clamp64_51218, undefined, t100486, uint32_t(1)); })))))}; call(clk2_51216, undefined, t100485, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51594, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100483, NM(1512), SITE(66327), t100484, uint32_t(9)); }); });
(void)({ const Value t100488 = p_51589; ({ const Value t100489[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5754)}; invoke(t100488, NM(349), SITE(66328), t100489, uint32_t(4)); }); });
(void)({ const Value t100490 = p_51589; ({ const Value t100491[] = {Value(120.0), Value(36.0), ({ const Value t100492[] = {Value(((-52.0) + (104.0 * num(({ const Value t100493[] = {t_51593, D11_51591}; call(fuel2_51222, undefined, t100493, uint32_t(2)); })))))}; call(clk2_51216, undefined, t100492, uint32_t(1)); }), TX(1389), Value(25.0), Value(2.0), R6_51594, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t100490, NM(1512), SITE(66329), t100491, uint32_t(9)); }); });
(void)({ const Value t100494 = p_51589; ({ const Value t100495[] = {Value(120.0), Value(36.0), Value(4.6), TX(5754)}; invoke(t100494, NM(349), SITE(66330), t100495, uint32_t(4)); }); });
if (truthy(get(v_51592, NM(220), SITE(66331)))) {
{
(void)({ const Value t100496 = p_51589; ({ const Value t100497[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5768)}; invoke(t100496, NM(120), SITE(66332), t100497, uint32_t(5)); }); });
(void)({ const Value t100498 = get(p_51589, NM(7), SITE(66333)); invoke(t100498, NM(35), SITE(66334), nullptr, uint32_t(0)); });
(void)({ const Value t100499 = get(p_51589, NM(7), SITE(66335)); ({ const Value t100500[] = {Value((-118.0)), Value(80.5)}; invoke(t100499, NM(187), SITE(66336), t100500, uint32_t(2)); }); });
(void)({ const Value t100501 = get(p_51589, NM(7), SITE(66337)); ({ const Value t100502[] = {Value((-0.16))}; invoke(t100501, NM(279), SITE(66338), t100502, uint32_t(1)); }); });
(void)({ const Value t100503 = p_51589; ({ const Value t100504[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5769)}; invoke(t100503, NM(120), SITE(66339), t100504, uint32_t(5)); }); });
(void)({ const Value t100505 = get(p_51589, NM(7), SITE(66340)); invoke(t100505, NM(40), SITE(66341), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100506 = p_51589; ({ const Value t100507[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5589), ({ const Value t100508 = get(v_51592, NM(220), SITE(66342)); !truthy(t100508) ? t100508 : Value(!truthy(get(t_51593, NM(2532), SITE(66343)))); }), TX(5590)}; invoke(t100506, NM(133), SITE(66344), t100507, uint32_t(6)); }); });
(void)f7152(p_51589, get(v_51592, NM(1110), SITE(66345)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5515), TX(5522), SOFT11_51234);
(void)({ const Value t100509 = p_51589; ({ const Value t100510[] = {get(v_51592, NM(38), SITE(66346)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t100511 = v_51592; ({ const Value t100512[] = {TX(5754), TX(5770)}; invoke(t100511, NM(190), SITE(66347), t100512, uint32_t(2)); }); }), ({ Obj* t100513 = object(2); copyInto(t100513, LEAN4_51232); t100513->put(NM(1960), Value(20.0)); Value{t100513}; })}; invoke(t100509, NM(2732), SITE(66348), t100510, uint32_t(6)); }); });
for (Walk t100514(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t100516[] = {Value(((-126.0) + (252.0 * num(f7157(v_51592, f7153(D11_51591, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t100516, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t100517 = p_51589; ({ const Value t100518[] = {S44_51590, get(v_51592, NM(0), SITE(66349))}; invoke(t100517, NM(1502), SITE(66350), t100518, uint32_t(2)); }); })})})); t100514.next();) { const Value t100515 = listOf(t100514.now()); Value x_51595 = element(t100515, 0.0); Value y_51596 = element(t100515, 1.0); Value w_51597 = element(t100515, 2.0);
{
(void)({ const Value t100519 = p_51589; ({ const Value t100520[] = {x_51595, y_51596, w_51597, TX(5537), Value(51.0), Value(4.0), R6_51594, Value(0.0)}; invoke(t100519, NM(1512), SITE(66351), t100520, uint32_t(8)); }); });
(void)({ const Value t100521 = p_51589; ({ const Value t100522[] = {x_51595, y_51596, Value(9.5), TX(408)}; invoke(t100521, NM(349), SITE(66352), t100522, uint32_t(4)); }); });
(void)({ const Value t100523 = p_51589; ({ const Value t100524[] = {x_51595, y_51596, Value(9.5), Value(1.0), TX(5771)}; invoke(t100523, NM(48), SITE(66353), t100524, uint32_t(5)); }); });
}
}
return undefined;
}
// engineOf 3732
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value i_52566 = c[0]; 
return (truthy(({ const bool t102895 = less(i_52566, Value((-10.0)), 0); !t102895 ? Value(t102895) : element(G.ROWS_126, i_52566); })) ? element(element(G.ROWS_126, i_52566), 1.0) : i_52566);
}
// lamp 4878
Value w7406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52983 = c[0]; Value py2_52984 = c[1]; Value r4_52985 = c[2]; Value c2_52986 = c[3]; Value on14_52987 = c[4]; Value t103591 = c[5]; if (t103591.undef()) t103591 = TX(6159); Box* rim4_52988 = box(t103591); 
Value off3_52989 = (truthy(get(self, NM(607), SITE(68217))) ? TX(6160) : TX(5645));
if (truthy(get(self, NM(607), SITE(68218)))) {
(void)(rim4_52988->v = TX(5519));
}
if (truthy(({ const Value t103592 = on14_52987; !truthy(t103592) ? t103592 : get(self, NM(484), SITE(68219)); }))) {
(void)({ const Value t103593 = get(self, NM(484), SITE(68220)); ({ const Value t103594[] = {Value(function(w7407, "", 0, {px3_52983, py2_52984, r4_52985, c2_52986, on14_52987, Value(reinterpret_cast<uint64_t>(rim4_52988), 0), self}, 2))}; invoke(t103593, NM(2), SITE(68221), t103594, uint32_t(1)); }); });
}
if (truthy(on14_52987)) {
{
(void)({ const double t103595 = 0.22; set(get(self, NM(7), SITE(68222)), NM(30), Value(t103595), SITE(68223)); t103595; });
(void)({ const Value t103596 = self; ({ const Value t103597[] = {px3_52983, py2_52984, Value((num(r4_52985) * 2.0)), c2_52986}; invoke(t103596, NM(349), SITE(68224), t103597, uint32_t(4)); }); });
(void)({ const double t103598 = 1.0; set(get(self, NM(7), SITE(68225)), NM(30), Value(t103598), SITE(68226)); t103598; });
}
}
(void)({ const Value t103599 = self; ({ const Value t103600[] = {px3_52983, py2_52984, Value((num(r4_52985) * 1.18)), rim4_52988->v}; invoke(t103599, NM(349), SITE(68227), t103600, uint32_t(4)); }); });
(void)({ const Value t103601 = self; ({ const Value t103602[] = {px3_52983, py2_52984, r4_52985, (truthy(on14_52987) ? c2_52986 : off3_52989)}; invoke(t103601, NM(349), SITE(68228), t103602, uint32_t(4)); }); });
if (truthy(on14_52987)) {
(void)({ const Value t103603 = self; ({ const Value t103604[] = {Value((num(px3_52983) - (num(r4_52985) * 0.25))), Value((num(py2_52984) - (num(r4_52985) * 0.3))), Value((num(r4_52985) * 0.3)), TX(4808)}; invoke(t103603, NM(349), SITE(68229), t103604, uint32_t(4)); }); });
}
return undefined;
}
// pos 5627
Value w7485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53341 = c[0]; Value r4_53342 = c[1]; 
Value f3_53343 = ({ const Value t104755[] = {Value((num(r4_53342) / num(get(S44_53341, NM(130), SITE(68954)))))}; call(G.clamp2_136, undefined, t104755, uint32_t(1)); });
return listed({({ const Value t104756 = self; ({ const Value t104757[] = {f3_53343}; invoke(t104756, NM(477), SITE(68955), t104757, uint32_t(1)); }); }), ({ Value t104761 = add(({ const Value t104758 = self; ({ const Value t104759[] = {f3_53343}; invoke(t104758, NM(13), SITE(68956), t104759, uint32_t(1)); }); }), Value(12.0)); add(t104761, Value((9.0 * num(({ const Value t104760[] = {Value((num(f3_53343) * 3.0))}; call(G.clamp2_136, undefined, t104760, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// function 6253
Value w7539(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53639 = c.fn->held_()[0]; const Value S44_53637 = c.fn->held_()[1]; const Value p_53636 = c.fn->held_()[2];  Value i_53641 = c[0]; Value f3_53642 = c[1]; 
if (truthy(({ const Value t105674 = v_53639; ({ const Value t105675[] = {Value((num(f3_53642) * num(get(S44_53637, NM(130), SITE(69544)))))}; invoke(t105674, NM(66), SITE(69545), t105675, uint32_t(1)); }); }))) {
(void)({ const Value t105676 = self; ({ const Value t105677[] = {p_53636, f3_53642, (({ double t105678 = (num(f3_53642) * num(get(S44_53637, NM(130), SITE(69546)))); less(Value(t105678), get(S44_53637, NM(24), SITE(69547)), 3); }) ? TX(6226) : TX(6281))}; invoke(t105676, NM(1726), SITE(69548), t105677, uint32_t(3)); }); });
}
return undefined;
}
// state 7388
Value w7654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54213 = c[0]; Value t_54214 = c[1]; Value L5_54215 = c[2]; Value left_54216 = c[3]; 
bool slides_54217 = (std::fabs(num(get(t_54214, NM(2207), SITE(70948)))) > 0.3); double turns_54218 = std::fabs(num(get(t_54214, NM(2774), SITE(70949))));
Value s2_54219 = (!truthy(get(t_54214, NM(449), SITE(70973))) ? null : (truthy(get(t_54214, NM(2618), SITE(70972))) ? listed({TX(6699), get(G.C_30, NM(32), SITE(70950))}) : (!truthy(get(t_54214, NM(2532), SITE(70971))) ? listed({TX(6700), get(G.C_30, NM(32), SITE(70951))}) : (truthy(get(t_54214, NM(2245), SITE(70970))) ? listed({TX(6701), get(G.C_30, NM(24), SITE(70952))}) : (truthy(get(t_54214, NM(2139), SITE(70969))) ? listed({TX(6702), get(G.C_30, NM(24), SITE(70953))}) : (truthy(get(t_54214, NM(1799), SITE(70968))) ? listed({TX(6703), get(G.C_30, NM(32), SITE(70954))}) : (truthy(get(t_54214, NM(2552), SITE(70967))) ? listed({TX(6704), TX(6705)}) : (truthy(get(t_54214, NM(2006), SITE(70966))) ? listed({TX(6706), get(G.C_30, NM(24), SITE(70955))}) : (((slides_54217 && (turns_54218 > 6.0)) && (turns_54218 > std::fabs(num(get(t_54214, NM(1991), SITE(70965)))))) ? listed({TX(6707), get(G.C_30, NM(32), SITE(70956))}) : (((slides_54217 && (std::fabs(num(get(t_54214, NM(1991), SITE(70963)))) > 5.0)) && (turns_54218 < std::fabs(num(get(t_54214, NM(1991), SITE(70964)))))) ? listed({TX(6708), get(G.C_30, NM(32), SITE(70957))}) : (truthy(get(t_54214, NM(2761), SITE(70962))) ? listed({TX(6709), get(G.C_30, NM(211), SITE(70958))}) : (((less(get(t_54214, NM(1512), SITE(70960)), Value(0.05), 1) && less(get(t_54214, NM(1991), SITE(70961)), Value(3.0), 1)) && !truthy(left_54216)) ? listed({TX(6710), get(G.C_30, NM(24), SITE(70959))}) : null))))))))))));
if (!truthy(s2_54219)) {
return undefined;
}
double room9_54220 = (({ Value t107297 = get(self, NM(2702), SITE(70974)); (num(t107297) - num(get(self, NM(1419), SITE(70975)))); }) - 12.0);
double q2_54222 = f7655(element(s2_54219, 0.0), x_54213, room9_54220);
if ((q2_54222 < 9.9)) {
{
Value k_54224 = ({ Value t107298 = G.SHORT2_179; element(t107298, element(s2_54219, 0.0)); });
if ((!truthy(k_54224) || ((q2_54222 = f7655(k_54224, x_54213, room9_54220)) < 9.9))) {
return undefined;
}
(void)({ const Value t107299 = k_54224; put(s2_54219, Value(0.0), t107299); t107299; });
}
}
(void)({ const Value t107301 = ({ const Value t107300[] = {Value(q2_54222), Value(600.0)}; call(G.F_31, undefined, t107300, uint32_t(2)); }); set(x_54213, NM(26), t107301, SITE(70976)); t107301; });
(void)({ const Value t107302 = (truthy(left_54216) ? TX(13) : TX(11)); set(x_54213, NM(31), t107302, SITE(70977)); t107302; });
(void)({ const Value t107303 = TX(2629); set(x_54213, NM(1896), t107303, SITE(70978)); t107303; });
(void)({ const Value t107305 = ((({ Value t107304 = element(s2_54219, 1.0); equal(t107304, get(G.C_30, NM(24), SITE(70979))); }) && less(get(x_54213, NM(25), SITE(70980)), Value(0.0), 1)) ? G.BLUSH_56 : element(s2_54219, 1.0)); set(x_54213, NM(27), t107305, SITE(70981)); t107305; });
(void)({ const Value t107306[] = {x_54213, element(s2_54219, 0.0), (truthy(left_54216) ? add(get(self, NM(1419), SITE(70982)), Value(6.0)) : Value((num(({ Value t107307 = get(self, NM(1419), SITE(70983)); add(t107307, get(self, NM(2702), SITE(70984))); })) / 2.0))), Value((num(get(L5_54215, NM(2081), SITE(70985))) - 3.0)), Value(2.0)}; call(G.ink_55, undefined, t107306, uint32_t(5)); });
(void)({ const Value t107308 = TX(13); set(x_54213, NM(31), t107308, SITE(70986)); t107308; });
return undefined;
}
// on 7932
Value w7715(const Call& c) { Globals& G = *now_; (void)c;     Value p_54472 = c[0]; Value v_54473 = c[1]; Value t_54474 = c[2]; Value c2_54475 = c[3]; 
Value I2_54476 = TX(6754); Value x_54477 = get(p_54472, NM(7), SITE(71300));
if (truthy(get(c2_54475, NM(158), SITE(71301)))) {
{
(void)({ const Value t107712 = x_54477; invoke(t107712, NM(119), SITE(71302), nullptr, uint32_t(0)); });
(void)({ const Value t107713 = x_54477; ({ const Value t107714[] = {Value((-7.7)), Value(3.6)}; invoke(t107713, NM(326), SITE(71303), t107714, uint32_t(2)); }); });
(void)({ const Value t107715 = x_54477; ({ const Value t107716[] = {Value((-7.7)), Value((-0.4))}; invoke(t107715, NM(276), SITE(71304), t107716, uint32_t(2)); }); });
(void)({ const Value t107717 = x_54477; ({ const Value t107718[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t107717, NM(327), SITE(71305), t107718, uint32_t(4)); }); });
(void)({ const Value t107719 = x_54477; ({ const Value t107720[] = {Value(5.1), Value((-3.2))}; invoke(t107719, NM(276), SITE(71306), t107720, uint32_t(2)); }); });
(void)({ const Value t107721 = x_54477; ({ const Value t107722[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t107721, NM(327), SITE(71307), t107722, uint32_t(4)); }); });
(void)({ const Value t107723 = x_54477; ({ const Value t107724[] = {Value(7.7), Value(3.6)}; invoke(t107723, NM(276), SITE(71308), t107724, uint32_t(2)); }); });
(void)({ const Value t107725 = x_54477; invoke(t107725, NM(277), SITE(71309), nullptr, uint32_t(0)); });
(void)({ const Value t107726 = get(c2_54475, NM(158), SITE(71310)); set(x_54477, NM(27), t107726, SITE(71311)); t107726; });
(void)({ const Value t107727 = x_54477; invoke(t107727, NM(204), SITE(71312), nullptr, uint32_t(0)); });
}
}
Value f3_54478 = ({ const Value t107728[] = {Value(((({ Value t107729 = get(v_54473, NM(0), SITE(71313)); (num(t107729) / num(get(v_54473, NM(24), SITE(71314)))); }) - 0.72) / 0.26))}; call(G.clamp3_188, undefined, t107728, uint32_t(1)); });
{ double i_54479 = 0.0;
for (; (i_54479 < 9.0); (i_54479 = (i_54479 + 1.0))) {
{
double a2_54480 = (M_PI * (0.12 + (0.095 * i_54479)));
if (({ double t107731 = (num(f3_54478) * 9.0); (t107731 > i_54479); })) {
(void)({ const Value t107732 = p_54472; ({ const Value t107733[] = {Value(((-std::cos(a2_54480)) * 9.0)), Value((1.6 - (std::sin(a2_54480) * 7.6))), Value(0.46), ((i_54479 < 4.0) ? TX(6757) : ((i_54479 < 7.0) ? TX(6758) : TX(5833)))}; invoke(t107732, NM(349), SITE(71315), t107733, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t107734[] = {p_54472, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t107735 = get(v_54473, NM(0), SITE(71316)); (num(t107735) / num(get(v_54473, NM(130), SITE(71317)))); })), I2_54476, TX(6759)}; call(G.bar_214, undefined, t107734, uint32_t(8)); });
(void)({ const Value t107736 = p_54472; ({ const Value t107737[] = {get(v_54473, NM(38), SITE(71318)), Value(0.0), Value(1.0), Value(2.9), I2_54476}; invoke(t107736, NM(2665), SITE(71319), t107737, uint32_t(5)); }); });
(void)({ const Value t107738 = p_54472; ({ const Value t107739[] = {({ const Value t107740 = G.U_21; ({ const Value t107741[] = {TX(5299), get(v_54473, NM(1592), SITE(71320))}; invoke(t107740, NM(2665), SITE(71321), t107741, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_54476}; invoke(t107738, NM(2665), SITE(71322), t107739, uint32_t(5)); }); });
(void)({ const Value t107742 = p_54472; ({ const Value t107743[] = {TX(5495), Value((-4.9)), Value(2.4), Value(0.8), I2_54476}; invoke(t107742, NM(2777), SITE(71323), t107743, uint32_t(5)); }); });
(void)({ const Value t107744 = p_54472; ({ const Value t107745[] = {({ const Value t107746 = G.U_21; ({ const Value t107747[] = {TX(5299), get(v_54473, NM(2533), SITE(71324))}; invoke(t107746, NM(2665), SITE(71325), t107747, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_54476}; invoke(t107744, NM(2665), SITE(71326), t107745, uint32_t(5)); }); });
(void)({ const Value t107748 = p_54472; ({ const Value t107749[] = {TX(4146), Value(4.9), Value(2.4), Value(0.8), I2_54476}; invoke(t107748, NM(2777), SITE(71327), t107749, uint32_t(5)); }); });
return undefined;
}
// function 8954
Value w7855(const Call& c) { (void)c;     Value a2_55024 = c[0]; const Value t109244 = listOf(c[1]); Value v_55025 = element(t109244, 1.0); Value g_55026 = element(t109244, 2.0); 
return add(a2_55024, Value((num(v_55025) * num(g_55026))));
}
// function 10210
Value w7944(const Call& c) { Globals& G = *now_; (void)c;     const Value t110286 = listOf(c[0]); Value m3_55601 = element(t110286, 0.0); Value d_55602 = element(t110286, 1.0); 
return listed({add(TX(6836), m3_55601), ({ const Value t110287[] = {Value(34.0), glue({TX(6837), d_55602, TX(3001)})}; call(G.pic_352, undefined, t110287, uint32_t(2)); })});
}
// lid 11940
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56273 = c[0]; 
(void)({ const Value t111748[] = {P15_56273, G.WAGON_475, ({ const Value t111749 = get(get(P15_56273, NM(171), SITE(74098)), NM(813), SITE(74099)); truthy(t111749) ? t111749 : TX(707); })}; call(G.livery_478, undefined, t111748, uint32_t(3)); });
return undefined;
}
// nose 12594
Value w8171(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56405 = c[0]; 
Value f3_56406 = ({ const Value t112475[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_444, undefined, t112475, uint32_t(6)); });
(void)({ const Value t112476 = P15_56405; ({ const Value t112477[] = {f3_56406}; invoke(t112476, NM(116), SITE(74311), t112477, uint32_t(1)); }); });
(void)({ const Value t112478 = P15_56405; ({ const Value t112479[] = {f3_56406, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.94), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112478, NM(127), SITE(74312), t112479, uint32_t(4)); }); });
(void)({ const Value t112480 = P15_56405; ({ const Value t112481[] = {f3_56406, Value(0.7), TX(123), Value(0.7)}; invoke(t112480, NM(117), SITE(74313), t112481, uint32_t(4)); }); });
(void)({ const Value t112482 = P15_56405; ({ const Value t112483[] = {({ const Value t112484[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112484, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t112482, NM(127), SITE(74314), t112483, uint32_t(4)); }); });
(void)({ const Value t112485 = P15_56405; ({ const Value t112486[] = {({ const Value t112487[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_447, undefined, t112487, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112485, NM(117), SITE(74315), t112486, uint32_t(4)); }); });
(void)f115(P15_56405, listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}), undefined);
(void)({ const Value t112488 = P15_56405; ({ const Value t112489[] = {TX(7019), Value(1.4), TX(70), Value(0.9)}; invoke(t112488, NM(117), SITE(74316), t112489, uint32_t(4)); }); });
Value g_56407 = ({ const Value t112490[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx3_445, undefined, t112490, uint32_t(5)); });
(void)({ const Value t112491[] = {P15_56405, g_56407, Value(72.0), Value(108.0)}; call(G.hole_470, undefined, t112491, uint32_t(4)); });
(void)({ const Value t112492[] = {P15_56405, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(129), Value(0.8), Value(1.5)}; call(G.slats_469, undefined, t112492, uint32_t(9)); });
(void)({ const Value t112493 = P15_56405; ({ const Value t112494[] = {g_56407, Value(1.2), TX(119), Value(0.9)}; invoke(t112493, NM(117), SITE(74317), t112494, uint32_t(4)); }); });
(void)f96(P15_56405, TX(117), Value(57.0), 92.0, 9.4, TX(119), undefined);
(void)({ const Value t112495[] = {P15_56405, Value(77.0), Value(4.0), listed({listed({TX(143), Value(99.0)})})}; call(G.discs_507, undefined, t112495, uint32_t(4)); });
(void)({ const Value t112496 = P15_56405; ({ const Value t112497[] = {TX(7020), ({ const Value t112498[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov3_446, undefined, t112498, uint32_t(3)); })}; invoke(t112496, NM(133), SITE(74318), t112497, uint32_t(2)); }); });
(void)({ const Value t112499 = P15_56405; ({ const Value t112500[] = {({ const Value t112501[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112501, uint32_t(5)); }), TX(119)}; invoke(t112499, NM(116), SITE(74319), t112500, uint32_t(2)); }); });
(void)({ const Value t112502 = P15_56405; ({ const Value t112503[] = {({ const Value t112504[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx3_445, undefined, t112504, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t112502, NM(127), SITE(74320), t112503, uint32_t(4)); }); });
(void)({ const Value t112505 = P15_56405; ({ const Value t112506[] = {TX(7021), Value(3.2), TX(119), Value(1.0)}; invoke(t112505, NM(117), SITE(74321), t112506, uint32_t(4)); }); });
(void)({ const Value t112507 = P15_56405; ({ const Value t112508[] = {({ const Value t112509[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t112509, uint32_t(5)); }), TX(128), Value(0.7)}; invoke(t112507, NM(116), SITE(74322), t112508, uint32_t(3)); }); });
(void)({ const Value t112510 = P15_56405; ({ const Value t112511[] = {TX(7022), Value(3.0), TX(129), Value(0.7)}; invoke(t112510, NM(117), SITE(74323), t112511, uint32_t(4)); }); });
(void)({ const Value t112512[] = {P15_56405, Value(75.0), TX(121)}; call(G.plate_7235, undefined, t112512, uint32_t(3)); });
(void)({ const Value t112513 = P15_56405; ({ const Value t112514[] = {({ const Value t112515[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx3_445, undefined, t112515, uint32_t(5)); }), TX(119)}; invoke(t112513, NM(116), SITE(74324), t112514, uint32_t(2)); }); });
(void)({ const Value t112516 = P15_56405; ({ const Value t112517[] = {({ const Value t112518[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t112518, uint32_t(5)); }), TX(119)}; invoke(t112516, NM(116), SITE(74325), t112517, uint32_t(2)); }); });
(void)({ const Value t112519[] = {P15_56405, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(119)}; call(G.ears_461, undefined, t112519, uint32_t(6)); });
(void)({ const Value t112520 = P15_56405; ({ const Value t112521[] = {({ const Value t112522[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx3_445, undefined, t112522, uint32_t(5)); }), TX(119)}; invoke(t112520, NM(129), SITE(74326), t112521, uint32_t(2)); }); });
(void)({ const Value t112523 = P15_56405; ({ const Value t112524[] = {({ const Value t112525[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx3_445, undefined, t112525, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t112523, NM(129), SITE(74327), t112524, uint32_t(3)); }); });
return undefined;
}
// function 12648
Value w8174(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56409 = c.fn->held_()[0];   
return ({ const Value t112589 = P15_56409; ({ const Value t112590[] = {({ const Value t112591[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx3_445, undefined, t112591, uint32_t(4)); }), TX(70), Value(0.34)}; invoke(t112589, NM(116), SITE(74344), t112590, uint32_t(3)); }); });
}
// lid 12678
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; 
(void)({ const Value t112592 = P15_56413; ({ const Value t112593[] = {({ const Value t112594[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_444, undefined, t112594, uint32_t(5)); }), TX(165), Value(0.85)}; invoke(t112592, NM(116), SITE(74345), t112593, uint32_t(3)); }); });
return undefined;
}
// back 13344
Value w8229(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56514 = c[0]; 
(void)({ const Value t113357[] = {P15_56514, ({ const Value t113358[] = {G.KTRU_519}; call(G.shell_450, undefined, t113358, uint32_t(1)); }), Value(function(w8230, "", 0, {P15_56514}, 2))}; call(G.inside3_452, undefined, t113357, uint32_t(3)); });
(void)({ const Value t113359[] = {P15_56514, ({ const Value t113360[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_447, undefined, t113360, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one_488, undefined, t113359, uint32_t(5)); });
(void)({ const Value t113361 = P15_56514; ({ const Value t113362[] = {TX(7067), Value(2.6), TX(119), Value(1.0)}; invoke(t113361, NM(117), SITE(74560), t113362, uint32_t(4)); }); });
for (Walk t113363(listed({Value(20.0), Value(40.0)})); t113363.next();) { Value x_56516 = t113363.now();
(void)({ const Value t113364 = P15_56514; ({ const Value t113365[] = {glue({TX(89), x_56516, TX(6966), x_56516, TX(7068)}), Value(1.8), TX(119), Value(1.0)}; invoke(t113364, NM(128), SITE(74561), t113365, uint32_t(4)); }); });
}
Value g_56515 = ({ const Value t113366[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_445, undefined, t113366, uint32_t(5)); });
(void)({ const Value t113367 = P15_56514; ({ const Value t113368[] = {g_56515}; invoke(t113367, NM(116), SITE(74562), t113368, uint32_t(1)); }); });
(void)({ const Value t113369 = P15_56514; ({ const Value t113370[] = {g_56515, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.5), G.SH_453, Value(0.06)}), listed({Value(0.92), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113369, NM(127), SITE(74563), t113370, uint32_t(4)); }); });
(void)({ const Value t113371 = P15_56514; ({ const Value t113372[] = {g_56515, Value(0.7), TX(123), Value(0.8)}; invoke(t113371, NM(117), SITE(74564), t113372, uint32_t(4)); }); });
for (Walk t113373(listed({Value(70.0), Value(79.0), Value(88.0)})); t113373.next();) { Value y_56517 = t113373.now();
(void)({ const Value t113374 = P15_56514; ({ const Value t113375[] = {glue({TX(7041), y_56517, TX(7042), y_56517}), Value(0.7), TX(123), Value(0.5)}; invoke(t113374, NM(117), SITE(74565), t113375, uint32_t(4)); }); });
}
(void)({ const Value t113376 = P15_56514; ({ const Value t113377[] = {({ const Value t113378[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113378, uint32_t(5)); }), TX(119)}; invoke(t113376, NM(129), SITE(74566), t113377, uint32_t(2)); }); });
for (Walk t113379(listed({Value(30.0)})); t113379.next();) { Value x_56518 = t113379.now();
(void)({ const Value t113380 = P15_56514; ({ const Value t113381[] = {({ const Value t113382[] = {Value((num(x_56518) - 3.0)), Value(58.0), add(x_56518, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_445, undefined, t113382, uint32_t(5)); }), TX(119)}; invoke(t113380, NM(129), SITE(74567), t113381, uint32_t(2)); }); });
}
(void)({ const Value t113383 = P15_56514; ({ const Value t113384[] = {({ const Value t113385[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113385, uint32_t(5)); }), TX(119)}; invoke(t113383, NM(116), SITE(74568), t113384, uint32_t(2)); }); });
(void)({ const Value t113386 = P15_56514; ({ const Value t113387[] = {({ const Value t113388[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_445, undefined, t113388, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t113386, NM(127), SITE(74569), t113387, uint32_t(4)); }); });
(void)({ const Value t113389[] = {P15_56514, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(7069), Value(false), Value(1.0), TX(119)}; call(G.lam_7231, undefined, t113389, uint32_t(6)); });
(void)({ const Value t113390[] = {P15_56514, Value(47.0)}; call(G.keip_516, undefined, t113390, uint32_t(2)); });
(void)({ const Value t113391[] = {P15_56514, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe_460, undefined, t113391, uint32_t(4)); });
return undefined;
}
// first 14818
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56790 = c[0]; Value back6_56791 = c[1]; 
(void)({ const Value t114792 = P15_56790; ({ const Value t114793[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t114792, NM(150), SITE(74997), t114793, uint32_t(3)); }); });
(void)({ const Value t114794 = P15_56790; ({ const Value t114795[] = {({ const Value t114796[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t114796, uint32_t(5)); }), TX(152)}; invoke(t114794, NM(129), SITE(74998), t114795, uint32_t(2)); }); });
(void)({ const Value t114797 = P15_56790; ({ const Value t114798[] = {({ const Value t114799[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114799, uint32_t(5)); }), TX(152)}; invoke(t114797, NM(129), SITE(74999), t114798, uint32_t(2)); }); });
(void)({ const Value t114800 = P15_56790; ({ const Value t114801[] = {({ const Value t114802[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114802, uint32_t(5)); }), TX(152)}; invoke(t114800, NM(116), SITE(75000), t114801, uint32_t(2)); }); });
(void)({ const Value t114803 = P15_56790; ({ const Value t114804[] = {({ const Value t114805[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx3_445, undefined, t114805, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114803, NM(127), SITE(75001), t114804, uint32_t(4)); }); });
(void)({ const Value t114806 = P15_56790; ({ const Value t114807[] = {({ const Value t114808[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_444, undefined, t114808, uint32_t(4)); }), TX(129)}; invoke(t114806, NM(129), SITE(75002), t114807, uint32_t(2)); }); });
(void)({ const Value t114809 = P15_56790; ({ const Value t114810[] = {({ const Value t114811[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx3_445, undefined, t114811, uint32_t(4)); }), TX(152)}; invoke(t114809, NM(129), SITE(75003), t114810, uint32_t(2)); }); });
(void)({ const Value t114812 = P15_56790; ({ const Value t114813[] = {TX(7153), Value(0.9), TX(70), Value(0.4)}; invoke(t114812, NM(128), SITE(75004), t114813, uint32_t(4)); }); });
Value t_56792 = ({ const Value t114814[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan_447, undefined, t114814, uint32_t(7)); });
(void)({ const Value t114815 = P15_56790; ({ const Value t114816[] = {t_56792, TX(113)}; invoke(t114815, NM(116), SITE(75005), t114816, uint32_t(2)); }); });
(void)({ const Value t114817 = P15_56790; ({ const Value t114818[] = {t_56792, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t114817, NM(127), SITE(75006), t114818, uint32_t(4)); }); });
(void)({ const Value t114819 = P15_56790; ({ const Value t114820[] = {t_56792, Value(0.5), TX(123), Value(0.6)}; invoke(t114819, NM(117), SITE(75007), t114820, uint32_t(4)); }); });
Value c2_56793 = ({ const Value t114821[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_444, undefined, t114821, uint32_t(4)); });
(void)({ const Value t114822 = P15_56790; ({ const Value t114823[] = {c2_56793, TX(113)}; invoke(t114822, NM(116), SITE(75008), t114823, uint32_t(2)); }); });
(void)({ const Value t114824 = P15_56790; ({ const Value t114825[] = {c2_56793, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114824, NM(127), SITE(75009), t114825, uint32_t(4)); }); });
(void)({ const Value t114826 = P15_56790; ({ const Value t114827[] = {c2_56793, Value(0.5), TX(123), Value(0.6)}; invoke(t114826, NM(117), SITE(75010), t114827, uint32_t(4)); }); });
(void)({ const Value t114828 = P15_56790; ({ const Value t114829[] = {({ const Value t114830[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114830, uint32_t(5)); }), G.SKY_455, Value(0.85)}; invoke(t114828, NM(116), SITE(75011), t114829, uint32_t(3)); }); });
(void)({ const Value t114831 = P15_56790; ({ const Value t114832[] = {({ const Value t114833[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan_447, undefined, t114833, uint32_t(5)); }), Value(1.2), TX(119), Value(0.9)}; invoke(t114831, NM(117), SITE(75012), t114832, uint32_t(4)); }); });
if (truthy(back6_56791)) {
{
(void)({ const Value t114834 = P15_56790; ({ const Value t114835[] = {({ const Value t114836[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114836, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t114834, NM(116), SITE(75013), t114835, uint32_t(2)); }); });
(void)({ const Value t114837 = P15_56790; ({ const Value t114838[] = {({ const Value t114839[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx3_445, undefined, t114839, uint32_t(5)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t114837, NM(117), SITE(75014), t114838, uint32_t(4)); }); });
}
}
for (Walk t114840(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t114840.next();) { Value x_56794 = t114840.now();
(void)({ const Value t114841 = P15_56790; ({ const Value t114842[] = {glue({TX(89), x_56794, TX(7154), Value((num(x_56794) * 1.3)), TX(7155)}), Value(2.0), TX(119), Value(1.0)}; invoke(t114841, NM(117), SITE(75015), t114842, uint32_t(4)); }); });
}
return undefined;
}
// rear 15214
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56881 = c[0]; 
if (truthy(get(get(P15_56881, NM(171), SITE(75232)), NM(172), SITE(75233)))) {
{
Value q2_56887 = ({ const Value t115357[] = {listed({Value((-19.0)), Value(60.0), Value(4.0)}), listed({Value(19.0), Value(60.0), Value(4.0)}), listed({Value(16.0), Value(96.0), Value(7.0)}), listed({Value((-16.0)), Value(96.0), Value(7.0)})}; call(G.pp_444, undefined, t115357, uint32_t(4)); });
(void)({ const Value t115358 = P15_56881; ({ const Value t115359[] = {q2_56887, TX(120)}; invoke(t115358, NM(116), SITE(75234), t115359, uint32_t(2)); }); });
(void)({ const Value t115360 = P15_56881; ({ const Value t115361[] = {q2_56887, Value(60.0), Value(96.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115360, NM(127), SITE(75235), t115361, uint32_t(4)); }); });
(void)({ const Value t115362 = P15_56881; ({ const Value t115363[] = {q2_56887, Value(0.5), TX(123), Value(0.7)}; invoke(t115362, NM(117), SITE(75236), t115363, uint32_t(4)); }); });
}
}
(void)({ const Value t115364[] = {P15_56881, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_557, undefined, t115364, uint32_t(4)); });
(void)({ const Value t115365[] = {P15_56881, Value(31.4), Value(113.0)}; call(G.mirrorglass_558, undefined, t115365, uint32_t(3)); });
(void)({ const Value t115366[] = {P15_56881, Value(22.0), Value(12.0)}; call(G.tyre_546, undefined, t115366, uint32_t(3)); });
const Value t115368 = ({ const Value t115367[] = {P15_56881}; call(G.clad_554, undefined, t115367, uint32_t(1)); }); needObject(t115368); Value sk_56882 = get(t115368, NM(2876), SITE(75237)); Value jac_56883 = get(t115368, NM(406), SITE(75238)); Value legs_56884 = get(t115368, NM(407), SITE(75239)); Value helm_56885 = get(t115368, NM(281), SITE(75240));
(void)({ const Value t115369[] = {P15_56881, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_56882, Value(7.4), sk_56882}; call(G.arm_550, undefined, t115369, uint32_t(7)); });
(void)({ const Value t115370[] = {P15_56881, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), legs_56884, Value(13.0)}; call(G.leg_549, undefined, t115370, uint32_t(6)); });
(void)({ const Value t115371[] = {P15_56881, Value(74.0), Value(132.0), Value(17.0), Value(21.0), jac_56883}; call(G.trunk_551, undefined, t115371, uint32_t(6)); });
if (!truthy(get(get(P15_56881, NM(171), SITE(75241)), NM(172), SITE(75242)))) {
(void)({ const Value t115372 = P15_56881; ({ const Value t115373[] = {TX(7197), Value(10.4), jac_56883, Value(1.0)}; invoke(t115372, NM(128), SITE(75243), t115373, uint32_t(4)); }); });
}
(void)({ const Value t115374 = P15_56881; ({ const Value t115375[] = {({ const Value t115376[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov3_446, undefined, t115376, uint32_t(3)); }), TX(128)}; invoke(t115374, NM(116), SITE(75244), t115375, uint32_t(2)); }); });
(void)({ const Value t115377 = P15_56881; ({ const Value t115378[] = {({ const Value t115379[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov3_446, undefined, t115379, uint32_t(3)); }), TX(70)}; invoke(t115377, NM(116), SITE(75245), t115378, uint32_t(2)); }); });
Value b_56886 = ({ const Value t115380[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_444, undefined, t115380, uint32_t(6)); });
(void)({ const Value t115381 = P15_56881; ({ const Value t115382[] = {b_56886, TX(120)}; invoke(t115381, NM(116), SITE(75246), t115382, uint32_t(2)); }); });
(void)({ const Value t115383 = P15_56881; ({ const Value t115384[] = {b_56886, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.04)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115383, NM(127), SITE(75247), t115384, uint32_t(4)); }); });
(void)({ const Value t115385 = P15_56881; ({ const Value t115386[] = {b_56886, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_453, Value(0.3)}), listed({Value(0.25), G.SH_453, Value(0.0)}), listed({Value(0.75), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.3)})})}; invoke(t115385, NM(131), SITE(75248), t115386, uint32_t(4)); }); });
(void)({ const Value t115387 = P15_56881; ({ const Value t115388[] = {b_56886, Value(0.6), TX(123), Value(0.7)}; invoke(t115387, NM(117), SITE(75249), t115388, uint32_t(4)); }); });
(void)({ const Value t115389 = P15_56881; ({ const Value t115390[] = {({ const Value t115391[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_444, undefined, t115391, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t115389, NM(116), SITE(75250), t115390, uint32_t(2)); }); });
(void)({ const Value t115392 = P15_56881; ({ const Value t115393[] = {TX(7198), Value(1.8), TX(116), Value(1.0)}; invoke(t115392, NM(128), SITE(75251), t115393, uint32_t(4)); }); });
(void)({ const Value t115394 = P15_56881; ({ const Value t115395[] = {TX(60), ({ const Value t115396[] = {listed({Value(0.0), Value(59.0), Value(0.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value(0.0), Value(67.0), Value(0.0)})}; call(G.pp_444, undefined, t115396, uint32_t(4)); })}; invoke(t115394, NM(133), SITE(75252), t115395, uint32_t(2)); }); });
(void)({ const Value t115397 = P15_56881; ({ const Value t115398[] = {TX(143), ({ const Value t115399[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov3_446, undefined, t115399, uint32_t(4)); })}; invoke(t115397, NM(133), SITE(75253), t115398, uint32_t(2)); }); });
(void)({ const Value t115400 = P15_56881; ({ const Value t115401[] = {({ const Value t115402[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_444, undefined, t115402, uint32_t(4)); }), TX(119)}; invoke(t115400, NM(116), SITE(75254), t115401, uint32_t(2)); }); });
(void)({ const Value t115403 = P15_56881; ({ const Value t115404[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t115403, NM(136), SITE(75255), t115404, uint32_t(4)); }); });
(void)({ const Value t115405[] = {P15_56881, Value(145.0), Value(0.0), sk_56882, helm_56885}; call(G.head_555, undefined, t115405, uint32_t(5)); });
(void)f78(P15_56881, get(get(P15_56881, NM(171), SITE(75256)), NM(1950), SITE(75257)), TX(104));
return undefined;
}
// nose 15643
Value w8395(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56960 = c[0]; 
(void)({ Value t115854 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f115(P15_56960, t115854, made(SHAPE(11), {Value(0.0), Value(2.4)})); });
(void)({ const Value t115855 = P15_56960; ({ const Value t115856[] = {({ const Value t115857[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_444, undefined, t115857, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t115855, NM(135), SITE(75411), t115856, uint32_t(4)); }); });
(void)({ const Value t115858[] = {P15_56960, TX(117), ({ const Value t115859[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_444, undefined, t115859, uint32_t(4)); })}; call(G.strip_564, undefined, t115858, uint32_t(3)); });
(void)({ const Value t115860[] = {P15_56960, TX(143), ({ const Value t115861[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx3_445, undefined, t115861, uint32_t(5)); })}; call(G.strip_564, undefined, t115860, uint32_t(3)); });
(void)({ const Value t115862 = P15_56960; ({ const Value t115863[] = {({ const Value t115864[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t115864, uint32_t(5)); }), TX(165)}; invoke(t115862, NM(116), SITE(75412), t115863, uint32_t(2)); }); });
return undefined;
}
// back 15866
Value w8414(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57013 = c[0]; 
(void)({ const Value t116071[] = {P15_57013, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_569, undefined, t116071, uint32_t(5)); });
(void)({ const Value t116072 = P15_57013; ({ const Value t116073[] = {TX(7236), Value(1.6), TX(281), Value(0.9)}; invoke(t116072, NM(117), SITE(75477), t116073, uint32_t(4)); }); });
(void)({ const Value t116074[] = {P15_57013, ({ const Value t116075[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t116075, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one_488, undefined, t116074, uint32_t(5)); });
(void)({ const Value t116076 = P15_57013; ({ const Value t116077[] = {({ const Value t116078[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx3_445, undefined, t116078, uint32_t(5)); }), Value(0.8), TX(123), Value(0.7)}; invoke(t116076, NM(117), SITE(75478), t116077, uint32_t(4)); }); });
(void)({ const Value t116079[] = {P15_57013, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents_508, undefined, t116079, uint32_t(6)); });
(void)({ const Value t116080[] = {P15_57013, TX(60), ({ const Value t116081[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx3_445, undefined, t116081, uint32_t(5)); })}; call(G.strip_564, undefined, t116080, uint32_t(3)); });
(void)({ const Value t116082[] = {P15_57013, TX(143), ({ const Value t116083[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx3_445, undefined, t116083, uint32_t(5)); })}; call(G.strip_564, undefined, t116082, uint32_t(3)); });
(void)({ const Value t116084 = P15_57013; ({ const Value t116085[] = {TX(287), ({ const Value t116086[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx3_445, undefined, t116086, uint32_t(5)); })}; invoke(t116084, NM(133), SITE(75479), t116085, uint32_t(2)); }); });
(void)({ const Value t116087[] = {P15_57013, Value(66.0), Value(100.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7234, undefined, t116087, uint32_t(6)); });
(void)({ const Value t116088 = P15_57013; ({ const Value t116089[] = {TX(144), ({ const Value t116090[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx3_445, undefined, t116090, uint32_t(5)); })}; invoke(t116088, NM(133), SITE(75480), t116089, uint32_t(2)); }); });
(void)({ const Value t116091 = P15_57013; ({ const Value t116092[] = {({ const Value t116093[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx3_445, undefined, t116093, uint32_t(4)); }), TX(119)}; invoke(t116091, NM(129), SITE(75481), t116092, uint32_t(2)); }); });
return undefined;
}
// first 16174
Value w8444(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57067 = c[0]; 
(void)({ const Value t116395[] = {P15_57067, Value(108.0), Value(108.0)}; call(G.deck_529, undefined, t116395, uint32_t(3)); });
(void)({ const Value t116396[] = {P15_57067, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_570, undefined, t116396, uint32_t(4)); });
return undefined;
}
// function 23380
Value w8629(const Call& c) { (void)c;   const Value q2_57932 = c.fn->held_()[0];  Value b_57939 = c[0]; Value i_57940 = c[1]; 
return Value(({ const double t121525 = Jpow(({ double t121524 = ({ Value t121522 = get(b_57939, NM(7), SITE(77481)); (num(t121522) - num(get(element(q2_57932, i_57940), NM(7), SITE(77482)))); }); Jhypot(t121524, ({ Value t121523 = get(b_57939, NM(8), SITE(77483)); (num(t121523) - num(get(element(q2_57932, i_57940), NM(8), SITE(77484)))); })); }), 0.7); truthy(t121525) ? t121525 : 0.000001; }));
}
// function 24004
Value w8664(const Call& c) { (void)c;   const Value c2_58055 = c.fn->held_()[0];  Value n3_58056 = c[0]; 
return ({ const Value t121720[] = {({ const Value t121721 = c2_58055; ({ const Value t121722[] = {n3_58056, add(n3_58056, Value(2.0))}; invoke(t121721, NM(74), SITE(77624), t121722, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77623)), undefined, t121720, uint32_t(2)); });
}
// dress2 25462
Value w8716(const Call& c) { (void)c;     Value P15_58208 = c[0]; Value col_58209 = c[1]; Value f3_58210 = c[2]; 
if (!truthy(col_58209)) {
return call(f3_58210, undefined, nullptr, uint32_t(0));
}
Value k_58211 = get(P15_58208, NM(152), SITE(77724));
(void)({ const Value t121997 = ({ Obj* t121996 = object(6); copyInto(t121996, k_58211); t121996->put(NM(6), col_58209); t121996->put(NM(64), f8717(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_58209)); t121996->put(NM(65), f8717(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_58209)); t121996->put(NM(189), f8717(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_58209)); t121996->put(NM(190), f8717(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_58209)); Value{t121996}; }); set(P15_58208, NM(152), t121997, SITE(77725)); t121997; });
(void)call(f3_58210, undefined, nullptr, uint32_t(0));
(void)({ const Value t121998 = k_58211; set(P15_58208, NM(152), t121998, SITE(77726)); t121998; });
return undefined;
}
// dash 27207
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58547 = c[0]; 
(void)({ const Value t125601 = P15_58547; ({ const Value t125602[] = {({ const Value t125603[] = {TX(8851)}; call(G.run2_740, undefined, t125603, uint32_t(1)); }), Value(2.0), TX(70), Value(1.0)}; invoke(t125601, NM(128), SITE(78920), t125602, uint32_t(4)); }); });
Value m3_58548 = ({ const Value t125604[] = {TX(8852)}; call(G.shut_739, undefined, t125604, uint32_t(1)); });
(void)({ const Value t125605 = P15_58547; ({ const Value t125606[] = {m3_58548, TX(70)}; invoke(t125605, NM(129), SITE(78921), t125606, uint32_t(2)); }); });
(void)({ const Value t125607 = P15_58547; ({ const Value t125608[] = {({ const Value t125609[] = {TX(8853)}; call(G.shut_739, undefined, t125609, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), Value(1.0)}; invoke(t125607, NM(148), SITE(78922), t125608, uint32_t(4)); }); });
(void)({ const Value t125610 = P15_58547; ({ const Value t125611[] = {({ const Value t125612[] = {TX(8854)}; call(G.shut_739, undefined, t125612, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125610, NM(129), SITE(78923), t125611, uint32_t(2)); }); });
Value w_58549 = ({ const Value t125613[] = {TX(8855)}; call(G.shut_739, undefined, t125613, uint32_t(1)); });
(void)({ const Value t125614 = P15_58547; ({ const Value t125615[] = {w_58549}; invoke(t125614, NM(129), SITE(78924), t125615, uint32_t(1)); }); });
(void)({ const Value t125616 = P15_58547; ({ const Value t125617[] = {w_58549, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(1971), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125616, NM(135), SITE(78925), t125617, uint32_t(4)); }); });
(void)({ const Value t125618 = P15_58547; ({ const Value t125619[] = {w_58549, Value(0.45), TX(123), Value(0.7)}; invoke(t125618, NM(128), SITE(78926), t125619, uint32_t(4)); }); });
Value h4_58550 = ({ const Value t125620[] = {TX(8856)}; call(G.half_737, undefined, t125620, uint32_t(1)); });
(void)({ const Value t125621 = P15_58547; ({ const Value t125622[] = {h4_58550, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125621, NM(116), SITE(78927), t125622, uint32_t(2)); }); });
(void)({ const Value t125623 = P15_58547; ({ const Value t125624[] = {h4_58550, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t125623, NM(127), SITE(78928), t125624, uint32_t(4)); }); });
(void)({ const Value t125625 = P15_58547; ({ const Value t125626[] = {h4_58550, Value(0.4), TX(70), Value(0.8)}; invoke(t125625, NM(117), SITE(78929), t125626, uint32_t(4)); }); });
(void)({ const Value t125627 = P15_58547; ({ const Value t125628[] = {({ const Value t125629[] = {TX(8857)}; call(G.half_737, undefined, t125629, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t125627, NM(116), SITE(78930), t125628, uint32_t(2)); }); });
for (Walk t125630(listed({listed({Value(14.6), Value((-21.0)), TX(152)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(149)}), listed({Value((-15.6)), Value((-25.0)), TX(149)})})); t125630.next();) { const Value t125631 = listOf(t125630.now()); Value x_58553 = element(t125631, 0.0); Value y2_58554 = element(t125631, 1.0); Value q2_58555 = element(t125631, 2.0);
(void)({ const Value t125632 = P15_58547; ({ const Value t125633[] = {({ const Value t125634[] = {x_58553, y2_58554, Value(0.8)}; call(G.ov4_741, undefined, t125634, uint32_t(3)); }), q2_58555, Value(0.75)}; invoke(t125632, NM(116), SITE(78931), t125633, uint32_t(3)); }); });
}
(void)({ const Value t125635 = P15_58547; ({ const Value t125636[] = {({ const Value t125637[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box4_742, undefined, t125637, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t125635, NM(116), SITE(78932), t125636, uint32_t(2)); }); });
Value y_58551 = ({ const Value t125638[] = {TX(8858)}; call(G.half_737, undefined, t125638, uint32_t(1)); });
(void)({ const Value t125639 = P15_58547; ({ const Value t125640[] = {y_58551, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t125639, NM(116), SITE(78933), t125640, uint32_t(2)); }); });
(void)({ const Value t125641 = P15_58547; ({ const Value t125642[] = {y_58551, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125641, NM(127), SITE(78934), t125642, uint32_t(4)); }); });
(void)({ const Value t125643 = P15_58547; ({ const Value t125644[] = {y_58551, Value(0.45), TX(70), Value(0.8)}; invoke(t125643, NM(117), SITE(78935), t125644, uint32_t(4)); }); });
(void)({ const Value t125645 = P15_58547; ({ const Value t125646[] = {({ const Value t125647[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125647, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t125645, NM(129), SITE(78936), t125646, uint32_t(2)); }); });
(void)({ const Value t125648 = P15_58547; ({ const Value t125649[] = {({ const Value t125650[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov4_741, undefined, t125650, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125648, NM(135), SITE(78937), t125649, uint32_t(4)); }); });
(void)({ const Value t125651 = P15_58547; ({ const Value t125652[] = {({ const Value t125653[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov4_741, undefined, t125653, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t125651, NM(129), SITE(78938), t125652, uint32_t(2)); }); });
(void)({ const Value t125654 = P15_58547; ({ const Value t125655[] = {({ const Value t125656[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov4_741, undefined, t125656, uint32_t(3)); }), TX(128)}; invoke(t125654, NM(116), SITE(78939), t125655, uint32_t(2)); }); });
(void)({ const Value t125657 = P15_58547; ({ const Value t125658[] = {({ const Value t125659[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov4_741, undefined, t125659, uint32_t(3)); }), TX(70)}; invoke(t125657, NM(116), SITE(78940), t125658, uint32_t(2)); }); });
Value t_58552 = ({ const Value t125660[] = {TX(8859)}; call(G.half_737, undefined, t125660, uint32_t(1)); });
(void)({ const Value t125661 = P15_58547; ({ const Value t125662[] = {t_58552}; invoke(t125661, NM(116), SITE(78941), t125662, uint32_t(1)); }); });
(void)({ const Value t125663 = P15_58547; ({ const Value t125664[] = {t_58552, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t125663, NM(127), SITE(78942), t125664, uint32_t(4)); }); });
(void)({ const Value t125665 = P15_58547; ({ const Value t125666[] = {t_58552, Value(0.45), TX(123), Value(0.7)}; invoke(t125665, NM(117), SITE(78943), t125666, uint32_t(4)); }); });
return undefined;
}
// hex 27352
Value w8794(const Call& c) { (void)c;     Value s2_58578 = c[0]; 
return ({ const Value t125833 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t125834[] = {Value(function(w8795, "", 1, {s2_58578}, 2))}; invoke(t125833, NM(16), SITE(79002), t125834, uint32_t(1)); }); });
}
// dash 29364
Value w8894(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59061 = c[0]; 
(void)({ const Value t128435 = P15_59061; ({ const Value t128436[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128435, NM(117), SITE(80028), t128436, uint32_t(4)); }); });
(void)({ const Value t128437 = P15_59061; ({ const Value t128438[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128437, NM(117), SITE(80029), t128438, uint32_t(4)); }); });
(void)({ const Value t128439 = P15_59061; ({ const Value t128440[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128439, NM(117), SITE(80030), t128440, uint32_t(4)); }); });
(void)({ const Value t128441 = P15_59061; ({ const Value t128442[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128441, NM(116), SITE(80031), t128442, uint32_t(2)); }); });
(void)({ const Value t128443 = P15_59061; ({ const Value t128444[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128443, NM(127), SITE(80032), t128444, uint32_t(4)); }); });
(void)({ const Value t128445 = P15_59061; ({ const Value t128446[] = {({ const Value t128447[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128447, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128445, NM(116), SITE(80033), t128446, uint32_t(2)); }); });
(void)({ const Value t128448 = P15_59061; ({ const Value t128449[] = {({ const Value t128450[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128450, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128448, NM(117), SITE(80034), t128449, uint32_t(4)); }); });
(void)({ const Value t128451[] = {P15_59061, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128451, uint32_t(5)); });
(void)({ const Value t128452 = P15_59061; ({ const Value t128453[] = {({ const Value t128454[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128454, uint32_t(5)); }), TX(70)}; invoke(t128452, NM(116), SITE(80035), t128453, uint32_t(2)); }); });
(void)({ const Value t128455 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128456[] = {Value(function(w8895, "", 2, {P15_59061}, 2))}; invoke(t128455, NM(21), SITE(80036), t128456, uint32_t(1)); }); });
(void)({ const Value t128457 = P15_59061; ({ const Value t128458[] = {({ const Value t128459[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128459, uint32_t(5)); }), TX(70)}; invoke(t128457, NM(116), SITE(80037), t128458, uint32_t(2)); }); });
(void)({ const Value t128460 = P15_59061; ({ const Value t128461[] = {({ const Value t128462[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128462, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128460, NM(116), SITE(80038), t128461, uint32_t(2)); }); });
for (Walk t128463(listed({Value(37.8), Value(56.2)})); t128463.next();) { Value x_59066 = t128463.now();
(void)({ const Value t128464 = P15_59061; ({ const Value t128465[] = {({ const Value t128466[] = {x_59066, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128466, uint32_t(3)); }), TX(152)}; invoke(t128464, NM(116), SITE(80039), t128465, uint32_t(2)); }); });
}
Value H7_59062 = TX(9391);
(void)({ const Value t128467 = P15_59061; ({ const Value t128468[] = {H7_59062, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128467, NM(116), SITE(80040), t128468, uint32_t(2)); }); });
(void)({ const Value t128469 = P15_59061; ({ const Value t128470[] = {H7_59062, Value(0.5), TX(70), Value(0.8)}; invoke(t128469, NM(117), SITE(80041), t128470, uint32_t(4)); }); });
(void)({ const Value t128471 = P15_59061; ({ const Value t128472[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128471, NM(116), SITE(80042), t128472, uint32_t(2)); }); });
(void)({ const Value t128473 = P15_59061; ({ const Value t128474[] = {TX(9393)}; invoke(t128473, NM(116), SITE(80043), t128474, uint32_t(1)); }); });
(void)({ const Value t128475 = P15_59061; ({ const Value t128476[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128475, NM(116), SITE(80044), t128476, uint32_t(3)); }); });
(void)({ const Value t128477 = P15_59061; ({ const Value t128478[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128477, NM(117), SITE(80045), t128478, uint32_t(4)); }); });
(void)({ const Value t128479[] = {P15_59061, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128479, uint32_t(5)); });
return undefined;
}
// rear 29413
Value w8897(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59070 = c[0]; 
Value D11_59071 = ({ const Value t128511[] = {G.B11_827}; call(G.sym_803, undefined, t128511, uint32_t(1)); });
(void)({ const Value t128512 = P15_59070; ({ const Value t128513[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t128512, NM(150), SITE(80057), t128513, uint32_t(3)); }); });
(void)({ const Value t128514[] = {P15_59070, Value(124.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t128514, uint32_t(4)); });
(void)({ const Value t128515 = P15_59070; ({ const Value t128516[] = {Value(53.4), Value(30.6), Value(5.0)}; invoke(t128515, NM(153), SITE(80058), t128516, uint32_t(3)); }); });
(void)({ const Value t128517 = P15_59070; ({ const Value t128518[] = {D11_59071}; invoke(t128517, NM(116), SITE(80059), t128518, uint32_t(1)); }); });
(void)({ const Value t128519[] = {P15_59070, D11_59071, Value(84.5), Value(26.0), Value(126.8)}; call(G.round6_807, undefined, t128519, uint32_t(5)); });
(void)({ const Value t128520[] = {P15_59070, D11_59071, Value(52.0), Value(57.0), Value(60.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t128520, uint32_t(7)); });
(void)({ const Value t128521[] = {P15_59070, D11_59071, Value(30.0), Value(38.0), Value(46.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t128521, uint32_t(7)); });
Value W9_59072 = TX(9408);
(void)({ const Value t128522[] = {P15_59070, W9_59072, TX(9409), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane3_810, undefined, t128522, uint32_t(6)); });
(void)({ const Value t128523 = P15_59070; ({ const Value t128524[] = {W9_59072, Value(0.5), TX(123), Value(0.7)}; invoke(t128523, NM(117), SITE(80060), t128524, uint32_t(4)); }); });
(void)({ const Value t128525 = P15_59070; ({ const Value t128526[] = {({ const Value t128527[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_805, undefined, t128527, uint32_t(4)); }), TX(70)}; invoke(t128525, NM(116), SITE(80061), t128526, uint32_t(2)); }); });
(void)({ const Value t128528 = P15_59070; ({ const Value t128529[] = {TX(9410), Value(1.2), TX(70), Value(1.0)}; invoke(t128528, NM(117), SITE(80062), t128529, uint32_t(4)); }); });
(void)({ const Value t128530 = P15_59070; ({ const Value t128531[] = {TX(9411), Value(0.8), TX(70), Value(1.0)}; invoke(t128530, NM(117), SITE(80063), t128531, uint32_t(4)); }); });
(void)({ const Value t128532 = P15_59070; ({ const Value t128533[] = {TX(9412), Value(0.5), TX(281), Value(0.5)}; invoke(t128532, NM(128), SITE(80064), t128533, uint32_t(4)); }); });
(void)({ const Value t128534 = P15_59070; ({ const Value t128535[] = {TX(9413), Value(0.5), TX(123), Value(0.8)}; invoke(t128534, NM(128), SITE(80065), t128535, uint32_t(4)); }); });
(void)({ const Value t128536 = P15_59070; ({ const Value t128537[] = {TX(9414), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(0.8), TX(113), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128536, NM(135), SITE(80066), t128537, uint32_t(4)); }); });
(void)({ const Value t128538 = P15_59070; ({ const Value t128539[] = {({ const Value t128540[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box5_806, undefined, t128540, uint32_t(5)); }), TX(70)}; invoke(t128538, NM(116), SITE(80067), t128539, uint32_t(2)); }); });
(void)({ const Value t128541 = P15_59070; ({ const Value t128542[] = {TX(287), ({ const Value t128543[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box5_806, undefined, t128543, uint32_t(5)); })}; invoke(t128541, NM(133), SITE(80068), t128542, uint32_t(2)); }); });
(void)({ const Value t128544 = P15_59070; ({ const Value t128545[] = {({ const Value t128546[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_805, undefined, t128546, uint32_t(3)); }), TX(70)}; invoke(t128544, NM(116), SITE(80069), t128545, uint32_t(2)); }); });
(void)({ const Value t128547 = P15_59070; ({ const Value t128548[] = {({ const Value t128549[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_805, undefined, t128549, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t128547, NM(116), SITE(80070), t128548, uint32_t(3)); }); });
Value T6_59073 = ({ const Value t128550[] = {TX(9415)}; call(G.sym_803, undefined, t128550, uint32_t(1)); });
(void)({ const Value t128551 = P15_59070; ({ const Value t128552[] = {T6_59073, TX(70)}; invoke(t128551, NM(116), SITE(80071), t128552, uint32_t(2)); }); });
(void)({ const Value t128553 = P15_59070; ({ const Value t128554[] = {T6_59073, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(129), Value(0.1)}), listed({Value(0.8), TX(129), Value(0.12)}), listed({Value(1.0), TX(129), Value(0.5)})})}; invoke(t128553, NM(127), SITE(80072), t128554, uint32_t(4)); }); });
(void)({ const Value t128555 = P15_59070; ({ const Value t128556[] = {T6_59073, Value(0.5), TX(123), Value(0.8)}; invoke(t128555, NM(117), SITE(80073), t128556, uint32_t(4)); }); });
(void)({ const Value t128557 = P15_59070; ({ const Value t128558[] = {({ const Value t128559[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128559, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t128557, NM(116), SITE(80074), t128558, uint32_t(2)); }); });
(void)({ const Value t128560 = P15_59070; ({ const Value t128561[] = {({ const Value t128562[] = {Value(0.0), Value(69.6), Value(35.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t128562, uint32_t(5)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t128560, NM(117), SITE(80075), t128561, uint32_t(4)); }); });
(void)({ const Value t128563 = P15_59070; ({ const Value t128564[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t128563, NM(136), SITE(80076), t128564, uint32_t(4)); }); });
(void)({ const Value t128565 = P15_59070; ({ const Value t128566[] = {TX(60), TX(9416), listed({Value(214.0), Value(26.0), Value(38.0)})}; invoke(t128565, NM(133), SITE(80077), t128566, uint32_t(3)); }); });
(void)({ const Value t128567 = P15_59070; ({ const Value t128568[] = {TX(143), TX(9417), listed({Value(206.0), Value(112.0), Value(28.0)})}; invoke(t128567, NM(133), SITE(80078), t128568, uint32_t(3)); }); });
(void)({ const Value t128569 = P15_59070; ({ const Value t128570[] = {TX(144), TX(9418), listed({Value(206.0), Value(204.0), Value(198.0)})}; invoke(t128569, NM(133), SITE(80079), t128570, uint32_t(3)); }); });
(void)({ const Value t128571 = P15_59070; ({ const Value t128572[] = {TX(9419), Value(61.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t128571, NM(135), SITE(80080), t128572, uint32_t(4)); }); });
{ double x_59075 = 37.6;
for (; (x_59075 < 60.0); (void)(x_59075 = (x_59075 + 2.4))) {
(void)({ const Value t128574 = P15_59070; ({ const Value t128575[] = {glue({TX(89), Value(x_59075), TX(9420)}), Value(0.2), TX(123), Value(0.24)}; invoke(t128574, NM(128), SITE(80081), t128575, uint32_t(4)); }); });
} }
(void)({ const Value t128576 = P15_59070; ({ const Value t128577[] = {TX(9421), Value(0.45), TX(123), Value(0.55)}; invoke(t128576, NM(117), SITE(80082), t128577, uint32_t(4)); }); });
Value S44_59074 = TX(9422);
(void)({ const Value t128578 = P15_59070; ({ const Value t128579[] = {S44_59074, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(0.8), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t128578, NM(127), SITE(80083), t128579, uint32_t(4)); }); });
(void)({ const Value t128580 = P15_59070; ({ const Value t128581[] = {TX(9423), Value(0.5), TX(123), Value(0.5)}; invoke(t128580, NM(117), SITE(80084), t128581, uint32_t(4)); }); });
(void)({ const Value t128582 = P15_59070; ({ const Value t128583[] = {TX(9424), Value(0.5), TX(123), Value(0.5)}; invoke(t128582, NM(117), SITE(80085), t128583, uint32_t(4)); }); });
(void)({ const Value t128584 = P15_59070; ({ const Value t128585[] = {S44_59074, Value(0.4), TX(123), Value(0.6)}; invoke(t128584, NM(117), SITE(80086), t128585, uint32_t(4)); }); });
return undefined;
}
// dash 30734
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59442 = c[0]; 
(void)({ const Value t130849[] = {P15_59442, TX(9865), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t130849, uint32_t(6)); });
Value p_59443 = TX(9866);
(void)({ const Value t130850 = P15_59442; ({ const Value t130851[] = {p_59443, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t130850, NM(116), SITE(80968), t130851, uint32_t(2)); }); });
(void)({ const Value t130852 = P15_59442; ({ const Value t130853[] = {p_59443, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t130852, NM(127), SITE(80969), t130853, uint32_t(4)); }); });
(void)({ const Value t130854 = P15_59442; ({ const Value t130855[] = {p_59443, Value(0.7), TX(70), Value(0.9)}; invoke(t130854, NM(117), SITE(80970), t130855, uint32_t(4)); }); });
(void)({ const Value t130856 = P15_59442; ({ const Value t130857[] = {({ const Value t130858[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t130858, uint32_t(3)); }), TX(70)}; invoke(t130856, NM(116), SITE(80971), t130857, uint32_t(2)); }); });
{ double i_59444 = 0.0;
for (; (i_59444 < 4.0); (i_59444 = (i_59444 + 1.0))) {
{
(void)({ const Value t130860 = P15_59442; ({ const Value t130861[] = {({ const Value t130862[] = {Value((18.6 + (i_59444 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t130862, uint32_t(5)); }), TX(70)}; invoke(t130860, NM(116), SITE(80972), t130861, uint32_t(2)); }); });
(void)({ const Value t130863 = P15_59442; ({ const Value t130864[] = {({ const Value t130865[] = {Value((19.2 + (i_59444 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t130865, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t130863, NM(116), SITE(80973), t130864, uint32_t(2)); }); });
}
} }
(void)({ const Value t130866 = P15_59442; ({ const Value t130867[] = {TX(9867), Value(0.5), TX(70), Value(0.8)}; invoke(t130866, NM(117), SITE(80974), t130867, uint32_t(4)); }); });
(void)({ const Value t130868 = P15_59442; ({ const Value t130869[] = {TX(9868), Value(0.5), TX(70), Value(0.8)}; invoke(t130868, NM(117), SITE(80975), t130869, uint32_t(4)); }); });
(void)({ const Value t130870 = P15_59442; ({ const Value t130871[] = {TX(9869), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t130870, NM(127), SITE(80976), t130871, uint32_t(4)); }); });
(void)({ const Value t130872[] = {P15_59442, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t130872, uint32_t(5)); });
return undefined;
}
// front 31224
Value w8982(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59564 = c[0]; 
(void)({ const Value t131658 = P15_59564; ({ const Value t131659[] = {Value(79.0), Value(32.4), Value(25.6)}; invoke(t131658, NM(150), SITE(81287), t131659, uint32_t(3)); }); });
(void)({ const Value t131660 = P15_59564; ({ const Value t131661[] = {TX(10022), TX(70)}; invoke(t131660, NM(116), SITE(81288), t131661, uint32_t(2)); }); });
Value w_59565 = TX(10023);
(void)({ const Value t131662 = P15_59564; ({ const Value t131663[] = {w_59565, TX(120)}; invoke(t131662, NM(129), SITE(81289), t131663, uint32_t(2)); }); });
(void)({ const Value t131664[] = {P15_59564, w_59565, Value(56.0), Value(88.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.1)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t131664, uint32_t(5)); });
(void)({ const Value t131665 = P15_59564; ({ const Value t131666[] = {w_59565, Value(0.45), TX(123), Value(0.6)}; invoke(t131665, NM(128), SITE(81290), t131666, uint32_t(4)); }); });
Value O2_59566 = ({ const Value t131667[] = {listed({listed({Value(70.0), Value(14.0), Value(1.0)}), listed({Value(90.0), Value(15.4), Value(1.0)}), listed({Value(91.4), Value(24.0)}), listed({Value(92.4), Value(40.0)}), listed({Value(92.2), Value(54.0)}), listed({Value(90.0), Value(66.0)}), listed({Value(85.0), Value(74.0)}), listed({Value(78.6), Value(77.4)}), listed({Value(71.6), Value(78.4), Value(1.0)}), listed({Value(66.0), Value(87.0)}), listed({Value(59.0), Value(99.0)}), listed({Value(53.0), Value(108.6)}), listed({Value(49.0), Value(111.8)}), listed({Value(40.0), Value(113.4)}), listed({Value(14.0), Value(114.8)}), listed({Value(0.0), Value(115.0)})})}; call(G.hull2_835, undefined, t131667, uint32_t(1)); });
(void)({ const Value t131668[] = {P15_59564, O2_59566, Value(92.5), Value(115.0), made(SHAPE(1470), {Value(0.45), Value(0.25)})}; call(G.shell2_839, undefined, t131668, uint32_t(5)); });
(void)({ const Value t131669 = P15_59564; ({ const Value t131670[] = {O2_59566, Value(28.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.25), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.5)}), listed({Value(0.8), TX(113), Value(0.7)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t131669, NM(127), SITE(81291), t131670, uint32_t(4)); }); });
(void)({ const Value t131671[] = {P15_59564, ({ const Value t131672[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(37.6), Value(68.4)}), listed({Value(58.0), Value(71.4)}), listed({Value(68.6), Value(78.6), Value(1.0)}), listed({Value(61.0), Value(91.4)}), listed({Value(53.0), Value(103.0)}), listed({Value(48.6), Value(107.4)}), listed({Value(42.0), Value(109.0)}), listed({Value(20.0), Value(110.8)}), listed({Value(0.0), Value(111.2)})})}; call(G.hull2_835, undefined, t131672, uint32_t(1)); }), ({ const Value t131673[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(40.0), Value(71.6)}), listed({Value(58.0), Value(74.4)}), listed({Value(65.4), Value(79.8)}), listed({Value(58.8), Value(91.0)}), listed({Value(51.4), Value(101.6)}), listed({Value(47.0), Value(105.6)}), listed({Value(40.0), Value(107.4)}), listed({Value(20.0), Value(109.2)}), listed({Value(0.0), Value(109.6)})})}; call(G.hull2_835, undefined, t131673, uint32_t(1)); }), Value(71.0), Value(110.0)}; call(G.pane4_840, undefined, t131671, uint32_t(5)); });
(void)({ const Value t131674 = P15_59564; ({ const Value t131675[] = {({ const Value t131676[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(11.4), Value(111.2), Value(1.0)}), listed({Value(11.6), Value(114.6)}), listed({Value(9.0), Value(116.2)}), listed({Value(0.0), Value(116.4)})})}; call(G.hull2_835, undefined, t131676, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131674, NM(116), SITE(81292), t131675, uint32_t(2)); }); });
(void)({ const Value t131677 = P15_59564; ({ const Value t131678[] = {({ const Value t131679[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131679, uint32_t(1)); }), TX(120)}; invoke(t131677, NM(116), SITE(81293), t131678, uint32_t(2)); }); });
(void)({ const Value t131680 = P15_59564; ({ const Value t131681[] = {({ const Value t131682[] = {listed({listed({Value(0.0), Value(111.2)}), listed({Value(12.0), Value(111.0), Value(1.0)}), listed({Value(12.0), Value(114.2), Value(1.0)}), listed({Value(0.0), Value(114.0)})})}; call(G.hull2_835, undefined, t131682, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t131680, NM(117), SITE(81294), t131681, uint32_t(4)); }); });
(void)({ const Value t131683 = P15_59564; ({ const Value t131684[] = {TX(10024), TX(70)}; invoke(t131683, NM(116), SITE(81295), t131684, uint32_t(2)); }); });
(void)({ const Value t131685 = P15_59564; ({ const Value t131686[] = {TX(10025), Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t131685, NM(117), SITE(81296), t131686, uint32_t(4)); }); });
(void)({ const Value t131687 = P15_59564; ({ const Value t131688[] = {TX(10026), Value(0.45), TX(123), Value(0.7)}; invoke(t131687, NM(117), SITE(81297), t131688, uint32_t(4)); }); });
(void)({ const Value t131689 = P15_59564; ({ const Value t131690[] = {TX(10027), Value(0.5), TX(281), Value(0.3)}; invoke(t131689, NM(128), SITE(81298), t131690, uint32_t(4)); }); });
Value L5_59567 = TX(10028);
(void)({ const Value t131691 = P15_59564; ({ const Value t131692[] = {L5_59567, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t131691, NM(129), SITE(81299), t131692, uint32_t(2)); }); });
(void)({ const Value t131693 = P15_59564; ({ const Value t131694[] = {L5_59567, Value(47.0), Value(73.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(84.0), Value(92.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.6)})})}; invoke(t131693, NM(135), SITE(81300), t131694, uint32_t(4)); }); });
(void)({ const Value t131695 = P15_59564; ({ const Value t131696[] = {TX(10029), Value(1.3), TX(70), Value(0.9)}; invoke(t131695, NM(128), SITE(81301), t131696, uint32_t(4)); }); });
(void)({ const Value t131697 = P15_59564; ({ const Value t131698[] = {({ const Value t131699[] = {Value(77.6), Value(61.6), Value(5.6)}; call(G.el_838, undefined, t131699, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131697, NM(129), SITE(81302), t131698, uint32_t(2)); }); });
(void)({ const Value t131700 = P15_59564; ({ const Value t131701[] = {TX(117), ({ const Value t131702[] = {Value(77.6), Value(61.6), Value(4.4)}; call(G.el_838, undefined, t131702, uint32_t(3)); }), listed({Value(196.0), Value(206.0), Value(210.0)})}; invoke(t131700, NM(133), SITE(81303), t131701, uint32_t(3)); }); });
(void)({ const Value t131703 = P15_59564; ({ const Value t131704[] = {({ const Value t131705[] = {Value(66.8), Value(59.4), Value(4.5)}; call(G.el_838, undefined, t131705, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131703, NM(129), SITE(81304), t131704, uint32_t(2)); }); });
(void)({ const Value t131706 = P15_59564; ({ const Value t131707[] = {({ const Value t131708[] = {Value(64.2), Value(56.8), Value(5.2), Value(5.2), Value(1.4)}; call(G.rr_837, undefined, t131708, uint32_t(5)); }), listed({Value(176.0), Value(184.0), Value(186.0)})}; invoke(t131706, NM(129), SITE(81305), t131707, uint32_t(2)); }); });
for (Walk t131709(listed({Value(65.6), Value(68.0)})); t131709.next();) { Value x_59570 = t131709.now();
for (Walk t131710(listed({Value(58.0), Value(60.8)})); t131710.next();) { Value y_59571 = t131710.now();
(void)({ const Value t131711 = P15_59564; ({ const Value t131712[] = {({ const Value t131713[] = {x_59570, y_59571, Value(0.8)}; call(G.el_838, undefined, t131713, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)})}; invoke(t131711, NM(129), SITE(81306), t131712, uint32_t(2)); }); });
}
}
if (!truthy(({ const Value t131714[] = {P15_59564, TX(117)}; call(G.on_841, undefined, t131714, uint32_t(2)); }))) {
{
(void)({ const Value t131715 = P15_59564; ({ const Value t131716[] = {({ const Value t131717[] = {Value(77.6), Value(61.6), Value(2.4)}; call(G.el_838, undefined, t131717, uint32_t(3)); }), listed({Value(110.0), Value(120.0), Value(126.0)}), Value(0.8)}; invoke(t131715, NM(129), SITE(81307), t131716, uint32_t(3)); }); });
(void)({ const Value t131718 = P15_59564; ({ const Value t131719[] = {({ const Value t131720[] = {Value(76.6), Value(63.0), Value(1.0)}; call(G.el_838, undefined, t131720, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t131718, NM(129), SITE(81308), t131719, uint32_t(3)); }); });
}
}
(void)({ const Value t131721 = P15_59564; ({ const Value t131722[] = {TX(7020), ({ const Value t131723[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value(120.0), Value(240.0)}; call(G.arc_852, undefined, t131723, uint32_t(6)); })}; invoke(t131721, NM(133), SITE(81309), t131722, uint32_t(2)); }); });
(void)({ const Value t131724 = P15_59564; ({ const Value t131725[] = {TX(7020), ({ const Value t131726[] = {Value(77.6), Value(61.6), Value(4.9), Value(5.7), Value((-60.0)), Value(60.0)}; call(G.arc_852, undefined, t131726, uint32_t(6)); })}; invoke(t131724, NM(133), SITE(81310), t131725, uint32_t(2)); }); });
(void)({ const Value t131727 = P15_59564; ({ const Value t131728[] = {TX(143), ({ const Value t131729[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value(125.0), Value(235.0)}; call(G.arc_852, undefined, t131729, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131727, NM(133), SITE(81311), t131728, uint32_t(3)); }); });
(void)({ const Value t131730 = P15_59564; ({ const Value t131731[] = {TX(143), ({ const Value t131732[] = {Value(66.8), Value(59.4), Value(4.0), Value(4.8), Value((-55.0)), Value(55.0)}; call(G.arc_852, undefined, t131732, uint32_t(6)); }), listed({Value(200.0), Value(196.0), Value(184.0)})}; invoke(t131730, NM(133), SITE(81312), t131731, uint32_t(3)); }); });
(void)({ const Value t131733 = P15_59564; ({ const Value t131734[] = {TX(10030), TX(92), Value(0.2)}; invoke(t131733, NM(129), SITE(81313), t131734, uint32_t(3)); }); });
(void)({ const Value t131735 = P15_59564; ({ const Value t131736[] = {L5_59567, Value(0.45), TX(70), Value(0.8)}; invoke(t131735, NM(128), SITE(81314), t131736, uint32_t(4)); }); });
(void)({ const Value t131737 = P15_59564; ({ const Value t131738[] = {TX(10031), TX(281), Value(0.7)}; invoke(t131737, NM(129), SITE(81315), t131738, uint32_t(3)); }); });
Value m3_59568 = TX(10032);
(void)({ const Value t131739 = P15_59564; ({ const Value t131740[] = {m3_59568, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t131739, NM(116), SITE(81316), t131740, uint32_t(2)); }); });
(void)({ const Value t131741 = P15_59564; ({ const Value t131742[] = {m3_59568, Value(14.0), Value(29.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t131741, NM(127), SITE(81317), t131742, uint32_t(4)); }); });
Value d_59569 = TX(10033);
(void)({ const Value t131743 = P15_59564; ({ const Value t131744[] = {d_59569, TX(70)}; invoke(t131743, NM(129), SITE(81318), t131744, uint32_t(2)); }); });
{ double x_59572 = 46.0;
for (; (x_59572 < 74.0); (void)(x_59572 = (x_59572 + 1.3))) {
(void)({ const Value t131746 = P15_59564; ({ const Value t131747[] = {glue({TX(89), Value(x_59572), TX(10034), Value(x_59572), TX(10035)}), Value(0.28), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t131746, NM(128), SITE(81319), t131747, uint32_t(4)); }); });
} }
(void)({ const Value t131748 = P15_59564; ({ const Value t131749[] = {TX(10036), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t131748, NM(128), SITE(81320), t131749, uint32_t(4)); }); });
(void)({ const Value t131750 = P15_59564; ({ const Value t131751[] = {m3_59568, Value(0.5), TX(123), Value(0.8)}; invoke(t131750, NM(117), SITE(81321), t131751, uint32_t(4)); }); });
(void)({ const Value t131752 = P15_59564; ({ const Value t131753[] = {TX(10037), TX(281), Value(0.5)}; invoke(t131752, NM(129), SITE(81322), t131753, uint32_t(3)); }); });
(void)({ const Value t131754 = P15_59564; ({ const Value t131755[] = {TX(10038), Value(0.4), TX(123), Value(0.7)}; invoke(t131754, NM(128), SITE(81323), t131755, uint32_t(4)); }); });
return undefined;
}
// draw 31312
Value w8985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59580 = c[0]; 
Value s2_59581 = TX(10050);
(void)({ const Value t131822 = P15_59580; ({ const Value t131823[] = {s2_59581, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t131822, NM(129), SITE(81350), t131823, uint32_t(2)); }); });
(void)({ const Value t131824 = P15_59580; ({ const Value t131825[] = {s2_59581, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t131824, NM(135), SITE(81351), t131825, uint32_t(4)); }); });
(void)({ const Value t131826 = P15_59580; ({ const Value t131827[] = {s2_59581, Value(0.35), TX(70), Value(0.8)}; invoke(t131826, NM(128), SITE(81352), t131827, uint32_t(4)); }); });
(void)({ const Value t131828 = P15_59580; ({ const Value t131829[] = {({ const Value t131830[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131830, uint32_t(5)); }), TX(70)}; invoke(t131828, NM(129), SITE(81353), t131829, uint32_t(2)); }); });
(void)({ const Value t131831 = P15_59580; ({ const Value t131832[] = {({ const Value t131833[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_837, undefined, t131833, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t131831, NM(128), SITE(81354), t131832, uint32_t(4)); }); });
(void)({ const Value t131834 = P15_59580; ({ const Value t131835[] = {TX(10051), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t131834, NM(116), SITE(81355), t131835, uint32_t(2)); }); });
(void)({ const Value t131836 = P15_59580; ({ const Value t131837[] = {TX(10052), TX(70)}; invoke(t131836, NM(116), SITE(81356), t131837, uint32_t(2)); }); });
Value r4_59582 = TX(10053);
(void)({ const Value t131838 = P15_59580; ({ const Value t131839[] = {r4_59582, Value(3.5), TX(70), Value(1.0)}; invoke(t131838, NM(117), SITE(81357), t131839, uint32_t(4)); }); });
(void)({ const Value t131840 = P15_59580; ({ const Value t131841[] = {r4_59582, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t131840, NM(117), SITE(81358), t131841, uint32_t(4)); }); });
(void)({ const Value t131842 = P15_59580; ({ const Value t131843[] = {TX(10054), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t131842, NM(117), SITE(81359), t131843, uint32_t(4)); }); });
(void)({ const Value t131844 = P15_59580; ({ const Value t131845[] = {({ const Value t131846[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_838, undefined, t131846, uint32_t(3)); }), TX(70)}; invoke(t131844, NM(116), SITE(81360), t131845, uint32_t(2)); }); });
(void)({ const Value t131847 = P15_59580; ({ const Value t131848[] = {({ const Value t131849[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131849, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t131847, NM(116), SITE(81361), t131848, uint32_t(2)); }); });
(void)({ const Value t131850 = P15_59580; ({ const Value t131851[] = {({ const Value t131852[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_838, undefined, t131852, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t131850, NM(127), SITE(81362), t131851, uint32_t(4)); }); });
(void)({ const Value t131853 = P15_59580; ({ const Value t131854[] = {({ const Value t131855[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131855, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t131853, NM(116), SITE(81363), t131854, uint32_t(2)); }); });
(void)({ const Value t131856 = P15_59580; ({ const Value t131857[] = {({ const Value t131858[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_838, undefined, t131858, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131856, NM(117), SITE(81364), t131857, uint32_t(4)); }); });
return undefined;
}
// function 33139
Value w9054(const Call& c) { (void)c;   const Value s2_60112 = c.fn->held_()[0];  const Value t134944 = listOf(c[0]); Value x_60116 = element(t134944, 0.0); Value y_60117 = element(t134944, 1.0); 
return glue({Value((num(s2_60112) * num(x_60116))), TX(1), y_60117});
}
// rear 34462
Value w9110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60398 = c[0]; 
Value T6_60399 = ({ const Value t137506[] = {P15_60398}; call(G.top_909, undefined, t137506, uint32_t(1)); });
(void)({ const Value t137507 = P15_60398; ({ const Value t137508[] = {({ const Value t137509[] = {TX(11122)}; call(G.half_737, undefined, t137509, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137507, NM(116), SITE(83463), t137508, uint32_t(2)); }); });
(void)({ const Value t137510 = P15_60398; ({ const Value t137511[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137510, NM(150), SITE(83464), t137511, uint32_t(3)); }); });
for (Walk t137512(listed({Value(1.0), Value((-1.0))})); t137512.next();) { Value s2_60405 = t137512.now();
{
Value d_60406 = ({ const Value t137513[] = {glue({Value((num(s2_60405) * 13.0)), TX(11123), Value((num(s2_60405) * 26.0)), TX(11124), Value((num(s2_60405) * 58.0)), TX(11125), Value((num(s2_60405) * 60.0)), TX(11126), Value((num(s2_60405) * 56.0)), TX(11127)})}; call(G.shut_739, undefined, t137513, uint32_t(1)); });
(void)({ const Value t137514 = P15_60398; ({ const Value t137515[] = {d_60406, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137514, NM(127), SITE(83465), t137515, uint32_t(4)); }); });
}
}
(void)({ const Value t137516 = P15_60398; ({ const Value t137517[] = {TX(11128), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137516, NM(128), SITE(83466), t137517, uint32_t(4)); }); });
(void)({ const Value t137518 = P15_60398; ({ const Value t137519[] = {TX(11129), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137518, NM(128), SITE(83467), t137519, uint32_t(4)); }); });
(void)({ const Value t137520 = P15_60398; ({ const Value t137521[] = {TX(11130), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137520, NM(128), SITE(83468), t137521, uint32_t(4)); }); });
(void)({ const Value t137522 = P15_60398; ({ const Value t137523[] = {TX(11131), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137522, NM(128), SITE(83469), t137523, uint32_t(4)); }); });
(void)({ const Value t137524 = P15_60398; ({ const Value t137525[] = {TX(11132), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137524, NM(128), SITE(83470), t137525, uint32_t(4)); }); });
Value G22_60400 = ({ const Value t137526[] = {TX(11133)}; call(G.half_737, undefined, t137526, uint32_t(1)); });
(void)({ const Value t137527 = P15_60398; ({ const Value t137528[] = {G22_60400, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137527, NM(116), SITE(83471), t137528, uint32_t(2)); }); });
(void)({ const Value t137529 = P15_60398; ({ const Value t137530[] = {G22_60400, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137529, NM(127), SITE(83472), t137530, uint32_t(4)); }); });
(void)({ const Value t137531 = P15_60398; ({ const Value t137532[] = {G22_60400, Value(0.5), TX(70), Value(0.8)}; invoke(t137531, NM(117), SITE(83473), t137532, uint32_t(4)); }); });
(void)({ const Value t137533 = P15_60398; ({ const Value t137534[] = {({ const Value t137535[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137535, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137533, NM(116), SITE(83474), t137534, uint32_t(2)); }); });
(void)({ const Value t137536 = P15_60398; ({ const Value t137537[] = {({ const Value t137538[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137538, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137536, NM(131), SITE(83475), t137537, uint32_t(4)); }); });
Value Q6_60401 = ({ const Value t137539[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137539, uint32_t(5)); });
(void)({ const Value t137540 = P15_60398; ({ const Value t137541[] = {Q6_60401, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137540, NM(116), SITE(83476), t137541, uint32_t(2)); }); });
(void)({ const Value t137542 = P15_60398; ({ const Value t137543[] = {Q6_60401, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137542, NM(127), SITE(83477), t137543, uint32_t(4)); }); });
(void)({ const Value t137544 = P15_60398; ({ const Value t137545[] = {({ const Value t137546[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137546, uint32_t(3)); }), TX(70)}; invoke(t137544, NM(116), SITE(83478), t137545, uint32_t(2)); }); });
(void)({ const Value t137547 = P15_60398; ({ const Value t137548[] = {TX(1798), ({ const Value t137549[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137549, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137547, NM(133), SITE(83479), t137548, uint32_t(3)); }); });
(void)({ const Value t137550 = P15_60398; ({ const Value t137551[] = {({ const Value t137552[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137552, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137550, NM(117), SITE(83480), t137551, uint32_t(4)); }); });
Value C7_60402 = ({ const Value t137553[] = {TX(11134)}; call(G.shut_739, undefined, t137553, uint32_t(1)); });
(void)({ const Value t137554 = P15_60398; ({ const Value t137555[] = {C7_60402, TX(120)}; invoke(t137554, NM(129), SITE(83481), t137555, uint32_t(2)); }); });
(void)({ const Value t137556 = P15_60398; ({ const Value t137557[] = {C7_60402, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137556, NM(135), SITE(83482), t137557, uint32_t(4)); }); });
(void)({ const Value t137558 = P15_60398; ({ const Value t137559[] = {({ const Value t137560[] = {TX(11135)}; call(G.run2_740, undefined, t137560, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137558, NM(128), SITE(83483), t137559, uint32_t(4)); }); });
(void)({ const Value t137561 = P15_60398; ({ const Value t137562[] = {({ const Value t137563[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137563, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137561, NM(129), SITE(83484), t137562, uint32_t(2)); }); });
(void)({ const Value t137564 = P15_60398; ({ const Value t137565[] = {TX(143), ({ const Value t137566[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137566, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137564, NM(133), SITE(83485), t137565, uint32_t(3)); }); });
(void)({ const Value t137567 = P15_60398; ({ const Value t137568[] = {TX(60), ({ const Value t137569[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137569, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137567, NM(133), SITE(83486), t137568, uint32_t(3)); }); });
(void)({ const Value t137570 = P15_60398; ({ const Value t137571[] = {TX(11136), Value(0.3), TX(70), Value(0.6)}; invoke(t137570, NM(128), SITE(83487), t137571, uint32_t(4)); }); });
(void)({ const Value t137572 = P15_60398; ({ const Value t137573[] = {({ const Value t137574[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137574, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137572, NM(135), SITE(83488), t137573, uint32_t(4)); }); });
Value D11_60403 = ({ const Value t137575[] = {TX(11137)}; call(G.half_737, undefined, t137575, uint32_t(1)); });
(void)({ const Value t137576 = P15_60398; ({ const Value t137577[] = {D11_60403, T6_60399}; invoke(t137576, NM(116), SITE(83489), t137577, uint32_t(2)); }); });
(void)({ const Value t137578 = P15_60398; ({ const Value t137579[] = {D11_60403, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137578, NM(127), SITE(83490), t137579, uint32_t(4)); }); });
(void)({ const Value t137580 = P15_60398; ({ const Value t137581[] = {({ const Value t137582[] = {TX(11138)}; call(G.half_737, undefined, t137582, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137580, NM(131), SITE(83491), t137581, uint32_t(4)); }); });
Value N8_60404 = ({ const Value t137583[] = {TX(11139)}; call(G.half_737, undefined, t137583, uint32_t(1)); });
(void)({ const Value t137584 = P15_60398; ({ const Value t137585[] = {N8_60404, TX(120)}; invoke(t137584, NM(116), SITE(83492), t137585, uint32_t(2)); }); });
(void)({ const Value t137586 = P15_60398; ({ const Value t137587[] = {N8_60404, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137586, NM(127), SITE(83493), t137587, uint32_t(4)); }); });
(void)({ const Value t137588 = P15_60398; ({ const Value t137589[] = {TX(11140), Value(0.3), TX(70), Value(0.4)}; invoke(t137588, NM(117), SITE(83494), t137589, uint32_t(4)); }); });
if (!truthy(get(get(P15_60398, NM(171), SITE(83495)), NM(1185), SITE(83496)))) {
{
(void)({ const Value t137590 = P15_60398; ({ const Value t137591[] = {TX(11141), T6_60399}; invoke(t137590, NM(129), SITE(83497), t137591, uint32_t(2)); }); });
(void)({ const Value t137592 = P15_60398; ({ const Value t137593[] = {TX(11141), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137592, NM(135), SITE(83498), t137593, uint32_t(4)); }); });
(void)({ const Value t137594 = P15_60398; ({ const Value t137595[] = {TX(11142), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137594, NM(128), SITE(83499), t137595, uint32_t(3)); }); });
Value W9_60407 = TX(11143);
(void)({ const Value t137596 = P15_60398; ({ const Value t137597[] = {W9_60407, TX(120)}; invoke(t137596, NM(116), SITE(83500), t137597, uint32_t(2)); }); });
(void)({ const Value t137598 = P15_60398; ({ const Value t137599[] = {W9_60407, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137598, NM(127), SITE(83501), t137599, uint32_t(4)); }); });
(void)({ const Value t137600 = P15_60398; ({ const Value t137601[] = {W9_60407, Value(0.4), TX(123), Value(0.7)}; invoke(t137600, NM(117), SITE(83502), t137601, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 34863
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60499 = c[0]; 
Value B14_60500 = ({ const Value t138203[] = {G.E44_915}; call(G.half_737, undefined, t138203, uint32_t(1)); });
(void)({ const Value t138204 = P15_60499; ({ const Value t138205[] = {B14_60500, TX(120)}; invoke(t138204, NM(116), SITE(83715), t138205, uint32_t(2)); }); });
(void)({ const Value t138206 = P15_60499; ({ const Value t138207[] = {B14_60500, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.12)}), listed({Value(0.8), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138206, NM(127), SITE(83716), t138207, uint32_t(4)); }); });
(void)({ const Value t138208 = P15_60499; ({ const Value t138209[] = {({ const Value t138210[] = {TX(11269)}; call(G.run2_740, undefined, t138210, uint32_t(1)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t138208, NM(128), SITE(83717), t138209, uint32_t(4)); }); });
if (!truthy(get(get(P15_60499, NM(171), SITE(83718)), NM(172), SITE(83719)))) {
{
(void)({ const Value t138211 = P15_60499; ({ const Value t138212[] = {({ const Value t138213[] = {TX(11270)}; call(G.half_737, undefined, t138213, uint32_t(1)); }), ({ const Value t138214[] = {P15_60499}; call(G.CLOTH_920, undefined, t138214, uint32_t(1)); })}; invoke(t138211, NM(116), SITE(83720), t138212, uint32_t(2)); }); });
(void)({ const Value t138215 = P15_60499; ({ const Value t138216[] = {({ const Value t138217[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138217, uint32_t(4)); }), G.HELM2_919}; invoke(t138215, NM(116), SITE(83721), t138216, uint32_t(2)); }); });
(void)({ const Value t138218 = P15_60499; ({ const Value t138219[] = {({ const Value t138220[] = {Value(0.0), Value(70.0), Value(12.4), Value(13.0)}; call(G.ov4_741, undefined, t138220, uint32_t(4)); }), Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138218, NM(127), SITE(83722), t138219, uint32_t(4)); }); });
}
}
(void)({ const Value t138221 = P15_60499; ({ const Value t138222[] = {({ const Value t138223[] = {TX(11271)}; call(G.half_737, undefined, t138223, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t138221, NM(116), SITE(83723), t138222, uint32_t(2)); }); });
if (!truthy(get(get(P15_60499, NM(171), SITE(83724)), NM(1185), SITE(83725)))) {
{
(void)({ const Value t138224 = P15_60499; ({ const Value t138225[] = {({ const Value t138226[] = {TX(11272)}; call(G.run2_740, undefined, t138226, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138224, NM(117), SITE(83726), t138225, uint32_t(4)); }); });
(void)({ const Value t138227 = P15_60499; ({ const Value t138228[] = {({ const Value t138229[] = {TX(11273)}; call(G.run2_740, undefined, t138229, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138227, NM(117), SITE(83727), t138228, uint32_t(4)); }); });
}
}
(void)({ const Value t138230 = P15_60499; ({ const Value t138231[] = {({ const Value t138232[] = {TX(11274)}; call(G.half_737, undefined, t138232, uint32_t(1)); }), listed({Value(23.0), Value(25.0), Value(27.0)})}; invoke(t138230, NM(116), SITE(83728), t138231, uint32_t(2)); }); });
for (Walk t138233(listed({Value(1.0), Value((-1.0))})); t138233.next();) { Value s2_60503 = t138233.now();
{
Value c2_60504 = ({ const Value t138234[] = {glue({Value((num(s2_60503) * 13.0)), TX(11275), Value((num(s2_60503) * 25.4)), TX(11276), Value((num(s2_60503) * 30.6)), TX(11275), Value((num(s2_60503) * 18.6)), TX(11277)})}; call(G.shut_739, undefined, t138234, uint32_t(1)); });
(void)({ const Value t138235 = P15_60499; ({ const Value t138236[] = {c2_60504, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138235, NM(116), SITE(83729), t138236, uint32_t(2)); }); });
(void)({ const Value t138237 = P15_60499; ({ const Value t138238[] = {c2_60504, Value(38.0), Value(54.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138237, NM(127), SITE(83730), t138238, uint32_t(4)); }); });
(void)({ const Value t138239 = P15_60499; ({ const Value t138240[] = {c2_60504, Value(0.4), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.7)}; invoke(t138239, NM(117), SITE(83731), t138240, uint32_t(4)); }); });
for (Walk t138241(listed({listed({Value(16.0), Value(47.0)}), listed({Value(25.0), Value(41.6)}), listed({Value(28.6), Value(45.4)}), listed({Value(19.4), Value(51.6)})})); t138241.next();) { const Value t138242 = listOf(t138241.now()); Value x_60505 = element(t138242, 0.0); Value y_60506 = element(t138242, 1.0);
(void)({ const Value t138243 = P15_60499; ({ const Value t138244[] = {({ const Value t138245[] = {Value((num(s2_60503) * num(x_60505))), y_60506, Value(0.7)}; call(G.ov4_741, undefined, t138245, uint32_t(3)); }), listed({Value(130.0), Value(137.0), Value(141.0)})}; invoke(t138243, NM(116), SITE(83732), t138244, uint32_t(2)); }); });
}
(void)({ const Value t138246 = P15_60499; ({ const Value t138247[] = {({ const Value t138248[] = {Value((num(s2_60503) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138248, uint32_t(4)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t138246, NM(116), SITE(83733), t138247, uint32_t(2)); }); });
(void)({ const Value t138249 = P15_60499; ({ const Value t138250[] = {({ const Value t138251[] = {Value((num(s2_60503) * 7.6)), Value(62.0), Value(4.2), Value(3.4)}; call(G.ov4_741, undefined, t138251, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t138249, NM(116), SITE(83734), t138250, uint32_t(2)); }); });
(void)({ const Value t138252 = P15_60499; ({ const Value t138253[] = {({ const Value t138254[] = {Value((num(s2_60503) * 7.6)), Value(62.0), Value(5.2), Value(4.4)}; call(G.ov4_741, undefined, t138254, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t138252, NM(117), SITE(83735), t138253, uint32_t(4)); }); });
(void)({ const Value t138255 = P15_60499; ({ const Value t138256[] = {({ const Value t138257[] = {Value(((num(s2_60503) * 7.6) - 3.4)), Value(52.0), Value(6.8), Value(7.4)}; call(G.box4_742, undefined, t138257, uint32_t(4)); }), Value(52.0), Value(59.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), listed({Value(160.0), Value(167.0), Value(171.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.9)})})}; invoke(t138255, NM(127), SITE(83736), t138256, uint32_t(4)); }); });
}
}
for (Walk t138258(listed({Value(1.0), Value((-1.0))})); t138258.next();) { Value s2_60507 = t138258.now();
{
(void)({ const Value t138259 = P15_60499; ({ const Value t138260[] = {glue({TX(89), Value((num(s2_60507) * 34.0)), TX(11278), Value((num(s2_60507) * 43.0)), TX(11279)}), Value(6.4), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0)}; invoke(t138259, NM(128), SITE(83737), t138260, uint32_t(4)); }); });
{ double i_60508 = 0.0;
for (; (i_60508 < 7.0); (i_60508 = (i_60508 + 1.0))) {
(void)({ const Value t138262 = P15_60499; ({ const Value t138263[] = {glue({TX(89), Value((num(s2_60507) * (31.4 + (i_60508 * 1.35)))), TX(1), Value((47.4 - (i_60508 * 3.9))), TX(69), Value((num(s2_60507) * (39.0 + (i_60508 * 1.35)))), TX(1), Value((49.0 - (i_60508 * 3.9)))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t138262, NM(128), SITE(83738), t138263, uint32_t(4)); }); });
} }
(void)({ const Value t138264[] = {P15_60499, Value((num(s2_60507) * 12.0)), Value(54.0), Value((num(s2_60507) * 60.0)), Value(52.0), Value(2.0)}; call(G.rod2_917, undefined, t138264, uint32_t(6)); });
(void)({ const Value t138265[] = {P15_60499, Value((num(s2_60507) * 15.0)), Value(33.0), Value((num(s2_60507) * 62.0)), Value(34.4), Value(4.4)}; call(G.rod2_917, undefined, t138265, uint32_t(6)); });
(void)({ const Value t138266 = P15_60499; ({ const Value t138267[] = {({ const Value t138268[] = {Value((num(s2_60507) * 20.0)), Value(33.2), Value(4.4)}; call(G.ov4_741, undefined, t138268, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138266, NM(129), SITE(83739), t138267, uint32_t(2)); }); });
(void)({ const Value t138269 = P15_60499; ({ const Value t138270[] = {({ const Value t138271[] = {Value((num(s2_60507) * 52.0)), Value(34.2), Value(4.0)}; call(G.ov4_741, undefined, t138271, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t138269, NM(129), SITE(83740), t138270, uint32_t(2)); }); });
(void)({ const Value t138272[] = {P15_60499, Value((num(s2_60507) * 12.0)), Value(17.0), Value((num(s2_60507) * 60.0)), Value(16.0), Value(1.9)}; call(G.rod2_917, undefined, t138272, uint32_t(6)); });
(void)({ const Value t138273[] = {P15_60499, Value((num(s2_60507) * 14.0)), Value(24.0), Value((num(s2_60507) * 60.0)), Value(17.4), Value(1.5)}; call(G.rod2_917, undefined, t138273, uint32_t(6)); });
(void)({ const Value t138274[] = {P15_60499, Value((num(s2_60507) * 57.0)), Value(53.0), Value((num(s2_60507) * 60.0)), Value(34.0), Value(1.4)}; call(G.rod2_917, undefined, t138274, uint32_t(6)); });
}
}
Value G22_60501 = ({ const Value t138275[] = {TX(11280)}; call(G.half_737, undefined, t138275, uint32_t(1)); });
(void)({ const Value t138276 = P15_60499; ({ const Value t138277[] = {G22_60501, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t138276, NM(116), SITE(83741), t138277, uint32_t(2)); }); });
(void)({ const Value t138278 = P15_60499; ({ const Value t138279[] = {G22_60501, Value(17.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138278, NM(127), SITE(83742), t138279, uint32_t(4)); }); });
(void)({ const Value t138280 = P15_60499; ({ const Value t138281[] = {G22_60501, Value((-14.6)), Value(14.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.45)})})}; invoke(t138280, NM(131), SITE(83743), t138281, uint32_t(4)); }); });
(void)({ const Value t138282 = P15_60499; ({ const Value t138283[] = {G22_60501, Value(0.5), TX(70), Value(0.8)}; invoke(t138282, NM(117), SITE(83744), t138283, uint32_t(4)); }); });
for (Walk t138284(listed({Value((-9.0)), Value((-4.6)), Value(4.6), Value(9.0)})); t138284.next();) { Value x_60509 = t138284.now();
(void)({ const Value t138285 = P15_60499; ({ const Value t138286[] = {glue({TX(89), x_60509, TX(11281)}), Value(0.7), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t138285, NM(128), SITE(83745), t138286, uint32_t(4)); }); });
}
for (Walk t138287(listed({Value(23.6), Value(31.0), Value(38.6)})); t138287.next();) { Value y_60510 = t138287.now();
(void)({ const Value t138288 = P15_60499; ({ const Value t138289[] = {glue({TX(11282), y_60510, TX(11283)}), Value(0.6), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t138288, NM(128), SITE(83746), t138289, uint32_t(4)); }); });
}
for (Walk t138290(listed({listed({Value((-12.0)), Value(21.0)}), listed({Value(12.0), Value(21.0)}), listed({Value((-12.6)), Value(40.0)}), listed({Value(12.6), Value(40.0)}), listed({Value((-6.8)), Value(45.6)}), listed({Value(6.8), Value(45.6)})})); t138290.next();) { const Value t138291 = listOf(t138290.now()); Value x_60511 = element(t138291, 0.0); Value y_60512 = element(t138291, 1.0);
(void)({ const Value t138292 = P15_60499; ({ const Value t138293[] = {({ const Value t138294[] = {x_60511, y_60512, Value(0.9)}; call(G.ov4_741, undefined, t138294, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138292, NM(116), SITE(83747), t138293, uint32_t(2)); }); });
}
Value C7_60502 = ({ const Value t138295[] = {Value((-5.4)), Value(12.0), Value(10.8), Value(13.0), Value(2.0)}; call(G.box4_742, undefined, t138295, uint32_t(5)); });
(void)({ const Value t138296 = P15_60499; ({ const Value t138297[] = {C7_60502, listed({Value(214.0), Value(212.0), Value(198.0)})}; invoke(t138296, NM(116), SITE(83748), t138297, uint32_t(2)); }); });
(void)({ const Value t138298 = P15_60499; ({ const Value t138299[] = {C7_60502, Value(12.0), Value(25.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)})})}; invoke(t138298, NM(127), SITE(83749), t138299, uint32_t(4)); }); });
(void)({ const Value t138300 = P15_60499; ({ const Value t138301[] = {C7_60502, Value(0.4), TX(70), Value(0.6)}; invoke(t138300, NM(117), SITE(83750), t138301, uint32_t(4)); }); });
(void)({ const Value t138302 = P15_60499; ({ const Value t138303[] = {TX(11284), Value(1.0), TX(70), Value(0.85)}; invoke(t138302, NM(128), SITE(83751), t138303, uint32_t(4)); }); });
(void)({ const Value t138304 = P15_60499; ({ const Value t138305[] = {({ const Value t138306[] = {TX(11285)}; call(G.run2_740, undefined, t138306, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138304, NM(117), SITE(83752), t138305, uint32_t(4)); }); });
(void)({ const Value t138307 = P15_60499; ({ const Value t138308[] = {({ const Value t138309[] = {TX(11286)}; call(G.run2_740, undefined, t138309, uint32_t(1)); }), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138307, NM(117), SITE(83753), t138308, uint32_t(4)); }); });
(void)({ const Value t138310 = P15_60499; ({ const Value t138311[] = {({ const Value t138312[] = {Value(0.0), Value(32.6), Value(4.1)}; call(G.ov4_741, undefined, t138312, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t138310, NM(116), SITE(83754), t138311, uint32_t(2)); }); });
(void)({ const Value t138313 = P15_60499; ({ const Value t138314[] = {TX(287), ({ const Value t138315[] = {Value(0.0), Value(32.6), Value(3.3)}; call(G.ov4_741, undefined, t138315, uint32_t(3)); }), listed({Value(176.0), Value(26.0), Value(28.0)})}; invoke(t138313, NM(133), SITE(83755), t138314, uint32_t(3)); }); });
if (!truthy(get(get(P15_60499, NM(171), SITE(83756)), NM(1185), SITE(83757)))) {
for (Walk t138316(listed({Value(1.0), Value((-1.0))})); t138316.next();) { Value s2_60513 = t138316.now();
{
(void)({ const Value t138317 = P15_60499; ({ const Value t138318[] = {glue({TX(89), Value((num(s2_60513) * 14.0)), TX(11287), Value((num(s2_60513) * 24.0)), TX(11288)}), Value(5.6), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138317, NM(128), SITE(83758), t138318, uint32_t(4)); }); });
(void)({ const Value t138319 = P15_60499; ({ const Value t138320[] = {glue({TX(89), Value((num(s2_60513) * 13.4)), TX(11289), Value((num(s2_60513) * 23.0)), TX(11288)}), Value(1.4), TX(92), Value(0.5)}; invoke(t138319, NM(128), SITE(83759), t138320, uint32_t(4)); }); });
}
}
}
(void)({ const Value t138321 = P15_60499; ({ const Value t138322[] = {Value(24.0), Value(36.8), Value(4.6)}; invoke(t138321, NM(153), SITE(83760), t138322, uint32_t(3)); }); });
(void)({ const Value t138323 = P15_60499; ({ const Value t138324[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138323, NM(150), SITE(83761), t138324, uint32_t(3)); }); });
(void)({ const Value t138325 = P15_60499; ({ const Value t138326[] = {({ const Value t138327[] = {Value(60.0), Value(0.0), Value(32.0), Value(70.0), Value(5.0)}; call(G.box4_742, undefined, t138327, uint32_t(5)); }), Value(0.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138325, NM(135), SITE(83762), t138326, uint32_t(4)); }); });
{ double y_60514 = 5.0;
for (; (y_60514 < 68.0); (void)(y_60514 = (y_60514 + 4.2))) {
for (Walk t138329(listed({Value(66.0), Value(74.4), Value(82.8)})); t138329.next();) { Value x_60515 = t138329.now();
(void)({ const Value t138330 = P15_60499; ({ const Value t138331[] = {glue({TX(89), x_60515, TX(1), Value(y_60514), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138330, NM(128), SITE(83763), t138331, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35543
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60952 = c[0]; Value L5_60953 = c[1]; Value X_60954 = c[2]; 
const Value t139456 = listOf(({ const Value t139455[] = {P15_60952, L5_60953, X_60954, made(SHAPE(1477), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap_926, undefined, t139455, uint32_t(4)); })); Value x_60955 = element(t139456, 0.0); Value y_60956 = element(t139456, 1.0);
(void)({ const Value t139457[] = {P15_60952, ({ const Value t139458[] = {Value((num(x_60955) * 0.66)), Value(0.0), Value((num(x_60955) * 0.34)), Value((num(y_60956) - 6.0)), Value(6.0)}; call(G.between_937, undefined, t139458, uint32_t(5)); }), Value(0.0), y_60956, Value(0.1)}; call(G.raise_929, undefined, t139457, uint32_t(5)); });
(void)({ const Value t139459[] = {P15_60952, ({ const Value t139460[] = {Value((num(x_60955) * 0.66)), Value(0.0), Value((num(x_60955) * 0.34)), Value((num(y_60956) - 6.0)), Value(6.0)}; call(G.two3_935, undefined, t139460, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_928, undefined, t139459, uint32_t(4)); });
Value q2_60957 = ({ const Value t139461[] = {Value((num(L5_60953) - 26.0))}; call(X_60954, undefined, t139461, uint32_t(1)); });
(void)({ const Value t139462[] = {P15_60952, Value((num(({ const Value t139463[] = {Value(4.0)}; call(X_60954, undefined, t139463, uint32_t(1)); })) * 0.86)), Value((num(q2_60957) * 0.76)), Value(0.0), add(L5_60953, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139462, uint32_t(8)); });
(void)({ const Value t139464[] = {P15_60952, Value((num(q2_60957) * 0.54)), Value((num(q2_60957) * 0.88)), Value((num(L5_60953) - 36.0)), Value((num(L5_60953) - 15.0))}; call(G.lid3_933, undefined, t139464, uint32_t(5)); });
return undefined;
}
// function 37831
Value w9401(const Call& c) { (void)c;   const Value K2_61725 = c.fn->held_()[0]; const Value X_61726 = c.fn->held_()[1]; const Value X2_61727 = c.fn->held_()[2];  Value t_61728 = c[0]; 
if (truthy(({ const bool t142123 = !equal(get(t_61728, NM(83), SITE(85343)), TX(492)); t142123 ? Value(t142123) : get(t_61728, NM(484), SITE(85344)); }))) {
return Value(false);
}
const Value t142124 = listOf(f382(get(K2_61725, NM(500), SITE(85345)), t_61728)); Value a2_61729 = element(t142124, 0.0); Value b_61730 = element(t142124, 1.0);
return Value((less(X_61726, a2_61729, 1) && less(X2_61727, b_61730, 0)));
}
// less 38212
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61764 = c[0]; 
return Value((G.up_1082 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142181 = (2.0 * num(W9_61764)); (t142181 / num(get(G.S9_1060, NM(62), SITE(85394)))); }))))));
}
// function 38759
Value w9488(const Call& c) { (void)c;     Value p_62074 = c[0]; 
return Value(equal(get(p_62074, NM(83), SITE(85741)), TX(11598)));
}
// second3 42123
Value w9735(const Call& c) { (void)c;     Value i_63416 = c[0]; Value l_63417 = c[1]; 
return ({ const Value t145719 = ({ const bool t145715 = (Jmod(num(({ const Value t145714 = get(i_63416, NM(741), SITE(87844)); !t145714.none() ? t145714 : ({ const Value t145713 = get(i_63416, NM(492), SITE(87845)); truthy(t145713) ? t145713 : Value(0.0); }); })), 2.0) == 0.0); t145715 ? Value(t145715) : get(i_63416, NM(177), SITE(87846)); }); !truthy(t145719) ? t145719 : element(({ const Value t145718 = ({ const Value t145716 = l_63417; ({ const Value t145717[] = {Value(function(w9736, "", 1, {i_63416}, 2))}; invoke(t145716, NM(208), SITE(87847), t145717, uint32_t(1)); }); }); truthy(t145718) ? t145718 : listed({TX(2)}); }), 0.0); });
}
// alphut 42950
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63867 = c[0]; Value i_63868 = c[1]; Value T6_63869 = c[2]; 
Value w_63870 = ({ const Value t146899[] = {K2_63867, get(T6_63869, NM(477), SITE(88569)), add(get(T6_63869, NM(8), SITE(88570)), Value(1.0)), get(T6_63869, NM(302), SITE(88571)), get(i_63868, NM(492), SITE(88572)), get(T6_63869, NM(559), SITE(88573)), Value(less(({ const Value t146900 = T6_63869; ({ const Value t146901[] = {Value(1.0)}; invoke(t146900, NM(61), SITE(88574), t146901, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146899, uint32_t(7)); });
if (less(({ const Value t146902 = T6_63869; ({ const Value t146903[] = {Value(2.0)}; invoke(t146902, NM(61), SITE(88575), t146903, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t146904[] = {K2_63867, ({ Value t146906 = get(T6_63869, NM(477), SITE(88576)); add(t146906, Value(({ Value t146905 = add(w_63870, Value(5.0)); (num(t146905) * num(get(T6_63869, NM(302), SITE(88577)))); }))); }), add(get(T6_63869, NM(8), SITE(88578)), Value(1.0)), Value((num(get(T6_63869, NM(302), SITE(88579))) * 0.8)), add(get(i_63868, NM(492), SITE(88580)), Value(3.0)), get(T6_63869, NM(559), SITE(88581)), Value(less(({ const Value t146907 = T6_63869; ({ const Value t146908[] = {Value(1.0)}; invoke(t146907, NM(61), SITE(88582), t146908, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_1350, undefined, t146904, uint32_t(7)); });
}
if (less(({ const Value t146909 = T6_63869; ({ const Value t146910[] = {Value(3.0)}; invoke(t146909, NM(61), SITE(88583), t146910, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t146911[] = {K2_63867, ({ Value t146913 = get(T6_63869, NM(477), SITE(88584)); add(t146913, Value(({ double t146912 = (num(w_63870) * 0.7); (t146912 * num(get(T6_63869, NM(302), SITE(88585)))); }))); }), Value(({ Value t146914 = get(T6_63869, NM(8), SITE(88586)); (num(t146914) - (4.6 * num(get(T6_63869, NM(302), SITE(88587))))); })), get(T6_63869, NM(302), SITE(88588)), ({ const Value t146915 = T6_63869; ({ const Value t146916[] = {Value(4.0)}; invoke(t146915, NM(61), SITE(88589), t146916, uint32_t(1)); }); })}; call(G.smoke_1349, undefined, t146911, uint32_t(5)); });
}
if ((less(({ const Value t146917 = T6_63869; ({ const Value t146918[] = {Value(5.0)}; invoke(t146917, NM(61), SITE(88590), t146918, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T6_63869, NM(302), SITE(88591)), Value(0.8), 1))) {
(void)({ double t146920 = ({ Value t146919 = get(T6_63869, NM(477), SITE(88592)); (num(t146919) - (2.5 * num(get(T6_63869, NM(302), SITE(88593))))); }); Value t146921 = get(T6_63869, NM(8), SITE(88594)); Value t146922 = get(T6_63869, NM(302), SITE(88595)); f582(K2_63867, Value(t146920), t146921, t146922, 6.0, get(i_63868, NM(492), SITE(88596))); });
}
return undefined;
}
// photo 44252
Value w9943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64524 = c[0]; Value q2_64525 = c[1]; 
(void)({ const Value t148982 = K2_64524; ({ const Value t148983[] = {get(q2_64525, NM(103), SITE(90106)), get(q2_64525, NM(493), SITE(90107)), ({ Obj* t148984 = object(4); copyInto(t148984, ({ const Value t148985 = K2_64524; ({ const Value t148986[] = {get(q2_64525, NM(495), SITE(90108))}; invoke(t148985, NM(631), SITE(90109), t148986, uint32_t(1)); }); })); t148984->put(NM(84), TX(1075)); t148984->put(NM(370), Value(1.0)); t148984->put(NM(297), Value(1.0)); Value{t148984}; })}; invoke(t148982, NM(505), SITE(90110), t148983, uint32_t(3)); }); });
(void)({ const Value t148987 = K2_64524; ({ const Value t148988[] = {add(get(q2_64525, NM(103), SITE(90111)), Value(3.2)), get(q2_64525, NM(493), SITE(90112)), ({ Obj* t148989 = object(3); copyInto(t148989, ({ const Value t148990 = K2_64524; ({ const Value t148991[] = {add(get(q2_64525, NM(495), SITE(90113)), Value(1.0))}; invoke(t148990, NM(631), SITE(90114), t148991, uint32_t(1)); }); })); t148989->put(NM(361), TX(1413)); t148989->put(NM(370), Value((-1.0))); Value{t148989}; })}; invoke(t148987, NM(505), SITE(90115), t148988, uint32_t(3)); }); });
(void)({ const Value t148992 = K2_64524; ({ const Value t148993[] = {add(get(q2_64525, NM(103), SITE(90116)), Value(4.0)), get(q2_64525, NM(493), SITE(90117)), ({ const Value t148994[] = {K2_64524, add(get(q2_64525, NM(495), SITE(90118)), Value(2.0)), made(SHAPE(272), {Value((-1.0))})}; call(G.kid_1356, undefined, t148994, uint32_t(3)); })}; invoke(t148992, NM(505), SITE(90119), t148993, uint32_t(3)); }); });
(void)({ const Value t148995 = K2_64524; ({ const Value t148996[] = {made(SHAPE(520), {({ Value t148997 = listed({TX(757), TX(187), TX(1738), TX(11711)}); element(t148997, Jmod(std::fabs(num(get(q2_64525, NM(495), SITE(90120)))), 4.0)); }), Value((num(get(q2_64525, NM(103), SITE(90121))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(11727), Value(0.0), Value(1.0), Value(true)}), get(q2_64525, NM(493), SITE(90122)), get(get(K2_64524, NM(500), SITE(90123)), NM(42), SITE(90124))}; invoke(t148995, NM(1596), SITE(90125), t148996, uint32_t(3)); }); });
return undefined;
}
// quay 46247
Value w10081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65635 = c[0]; Value l_65636 = c[1]; Value T6_65637 = c[2]; 
Value P15_65638 = f477(K2_65635, made(SHAPE(88), {get(element(l_65636, 0.0), NM(7), SITE(92049)), get(element(l_65636, 0.0), NM(8), SITE(92050)), get(T6_65637, NM(302), SITE(92051)), ({ const Value t152164[] = {K2_65635, get(T6_65637, NM(493), SITE(92052))}; call(G.near22_1401, undefined, t152164, uint32_t(2)); }), get(T6_65637, NM(190), SITE(92053)), get(T6_65637, NM(61), SITE(92054))}), undefined);
double a2_65639 = ({ get(element(l_65636, 0.0), NM(7), SITE(92055)); (0.0); }); double w_65640 = ({ double t152168 = ({ Value t152167 = get(({ const Value t152165 = l_65636; ({ const Value t152166[] = {Value((-1.0))}; invoke(t152165, NM(81), SITE(92056), t152166, uint32_t(1)); }); }), NM(7), SITE(92057)); (num(t152167) - num(get(element(l_65636, 0.0), NM(7), SITE(92058)))); }); (t152168 / num(get(T6_65637, NM(302), SITE(92059)))); });
(void)({ a2_65639; undefined; });
(void)({ const Value t152169 = P15_65638; ({ const Value t152170[] = {({ Arr* t152171 = array(3); t152171->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65640), Value(1.0)})})); t152171->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65640), Value(0.55)})})); spread(t152171, ({ const Value t152172 = l_65636; ({ const Value t152173[] = {Value(function(w10082, "", 1, {l_65636, T6_65637}, 2))}; invoke(t152172, NM(16), SITE(92060), t152173, uint32_t(1)); }); })); Value{t152171}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t152169, NM(210), SITE(92061), t152170, uint32_t(3)); }); });
for (Walk t152174(l_65636); t152174.next();) { Value p_65642 = t152174.now();
if ((Jmod(num(get(p_65642, NM(495), SITE(92062))), 6.0) == 2.0)) {
{
double u_65643 = ({ double t152176 = ({ Value t152175 = get(p_65642, NM(7), SITE(92063)); (num(t152175) - num(get(element(l_65636, 0.0), NM(7), SITE(92064)))); }); (t152176 / num(get(T6_65637, NM(302), SITE(92065)))); });
(void)({ const Value t152177 = P15_65638; ({ const Value t152178[] = {listed({listed({listed({Value(u_65643), Value(0.0)}), listed({Value(u_65643), Value(6.0)})}), listed({listed({Value(u_65643), Value(6.0)}), listed({Value((u_65643 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t152177, NM(210), SITE(92066), t152178, uint32_t(3)); }); });
(void)({ const Value t152179 = P15_65638; ({ const Value t152180[] = {Value((u_65643 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t152179, NM(476), SITE(92067), t152180, uint32_t(5)); }); });
(void)({ const Value t152181 = P15_65638; ({ const Value t152182[] = {Value((u_65643 + 1.3)), Value(5.9), Value(2.6), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t152181, NM(133), SITE(92068), t152182, uint32_t(6)); }); });
(void)({ const Value t152183 = P15_65638; ({ const Value t152184[] = {Value((u_65643 + 1.3)), Value(5.9), Value(3.0), G.WARM4_1157, Value(0.26), Value(0.4)}; invoke(t152183, NM(572), SITE(92069), t152184, uint32_t(6)); }); });
}
}
}
return undefined;
}
// panes2 46293
Value w10097(const Call& c) { (void)c;     Value c2_65695 = c[0]; Value walls2_65696 = c[1]; Value X_65697 = c[2]; Value Y_65698 = c[3]; Value m3_65699 = c[4]; Value dim15_65700 = c[5]; Value t152271 = c[6]; if (t152271.undef()) t152271 = Value(true); Value barns_65701 = t152271; 
Value pane10_65702 = Value(array()); Value gate3_65703 = Value(array());
(void)({ const Value t152272 = walls2_65696; ({ const Value t152273[] = {Value(function(w10098, "", 2, {barns_65701, gate3_65703, pane10_65702}, 2))}; invoke(t152272, NM(21), SITE(92121), t152273, uint32_t(1)); }); });
for (Walk t152274(listed({listed({pane10_65702, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65703, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t152274.next();) { const Value t152275 = listOf(t152274.now()); Value l_65715 = element(t152275, 0.0); Value q2_65716 = element(t152275, 1.0);
{
(void)({ const Value t152276 = c2_65695; invoke(t152276, NM(119), SITE(92122), nullptr, uint32_t(0)); });
for (Walk t152277(l_65715); t152277.next();) { const Value t152278 = listOf(t152277.now()); Value a2_65717 = element(t152278, 0.0); Value b_65718 = element(t152278, 1.0); Value w_65719 = element(t152278, 2.0); Value H7_65720 = element(t152278, 3.0);
(void)({ const Value t152279 = c2_65695; ({ const Value t152280[] = {({ const Value t152281[] = {a2_65717}; call(X_65697, undefined, t152281, uint32_t(1)); }), ({ const Value t152282[] = {add(b_65718, H7_65720)}; call(Y_65698, undefined, t152282, uint32_t(1)); }), Value((num(w_65719) * num(m3_65699))), Value((num(H7_65720) * num(m3_65699)))}; invoke(t152279, NM(120), SITE(92123), t152280, uint32_t(4)); }); });
}
(void)({ const Value t152284 = ({ const Value t152283[] = {q2_65716}; call(dim15_65700, undefined, t152283, uint32_t(1)); }); set(c2_65695, NM(27), t152284, SITE(92124)); t152284; });
(void)({ const Value t152285 = c2_65695; invoke(t152285, NM(204), SITE(92125), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snackstand 47677
Value w10192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66125 = c[0]; Value q2_66126 = c[1]; Value T6_66127 = c[2]; 
Value P15_66128 = f477(K2_66125, T6_66127, undefined);
(void)({ const Value t153208 = T6_66127; ({ const Value t153209[] = {get(T6_66127, NM(7), SITE(92721)), get(T6_66127, NM(8), SITE(92722)), Value(2.6)}; invoke(t153208, NM(239), SITE(92723), t153209, uint32_t(3)); }); });
(void)({ const Value t153210 = P15_66128; ({ const Value t153211[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t153214 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t153214, double(i32((num(({ const Value t153212 = T6_66127; ({ const Value t153213[] = {Value(1.0)}; invoke(t153212, NM(61), SITE(92724), t153213, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153210, NM(476), SITE(92725), t153211, uint32_t(5)); }); });
(void)({ const Value t153215 = P15_66128; ({ const Value t153216[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t153217 = K2_66125; ({ const Value t153218[] = {({ const Value t153219 = K2_66125; ({ const Value t153220[] = {({ const Value t153221 = get(K2_66125, NM(207), SITE(92726)); ({ const Value t153222[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t153221, NM(193), SITE(92727), t153222, uint32_t(1)); }); }), G.WARM4_1157, Value((0.85 * num(({ const Value t153223 = get(K2_66125, NM(207), SITE(92728)); ({ const Value t153224[] = {({ const Value t153225 = T6_66127; ({ const Value t153226[] = {Value(2.0)}; invoke(t153225, NM(61), SITE(92729), t153226, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t153223, NM(220), SITE(92730), t153224, uint32_t(4)); }); }))))}; invoke(t153219, NM(556), SITE(92731), t153220, uint32_t(3)); }); })}; invoke(t153217, NM(555), SITE(92732), t153218, uint32_t(1)); }); })}; invoke(t153215, NM(476), SITE(92733), t153216, uint32_t(5)); }); });
(void)({ const Value t153227[] = {P15_66128, K2_66125, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_66126, NM(495), SITE(92734))}; call(G.inside4_1451, undefined, t153227, uint32_t(7)); });
(void)({ const Value t153228 = P15_66128; ({ const Value t153229[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t153228, NM(476), SITE(92735), t153229, uint32_t(5)); }); });
(void)({ const Value t153230 = P15_66128; ({ const Value t153231[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t153230, NM(476), SITE(92736), t153231, uint32_t(5)); }); });
(void)({ const Value t153232 = P15_66128; ({ const Value t153233[] = {TX(11770), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t153232, NM(39), SITE(92737), t153233, uint32_t(5)); }); });
(void)({ const Value t153234 = P15_66128; ({ const Value t153235[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P15_66128, NM(190), SITE(92738)), Value(1.4)}; invoke(t153234, NM(210), SITE(92739), t153235, uint32_t(3)); }); });
(void)({ const Value t153236 = P15_66128; ({ const Value t153237[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t153236, NM(573), SITE(92740), t153237, uint32_t(7)); }); });
for (Walk t153238(listed({Value(3.4), Value(5.0)})); t153238.next();) { Value a2_66129 = t153238.now();
{
(void)({ const Value t153239 = P15_66128; ({ const Value t153240[] = {listed({listed({listed({a2_66129, Value(0.0)}), listed({a2_66129, Value(1.05)})})}), get(P15_66128, NM(190), SITE(92741)), Value(1.1)}; invoke(t153239, NM(210), SITE(92742), t153240, uint32_t(3)); }); });
(void)({ const Value t153241 = P15_66128; ({ const Value t153242[] = {a2_66129, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t153241, NM(564), SITE(92743), t153242, uint32_t(5)); }); });
}
}
if ((less(get(get(K2_66125, NM(207), SITE(92744)), NM(630), SITE(92745)), Value((-12.0)), 1) && less(get(get(K2_66125, NM(501), SITE(92746)), NM(489), SITE(92747)), Value(0.4), 0))) {
{ double e_66130 = 0.0;
for (; (e_66130 < 5.0); (e_66130 = (e_66130 + 1.0))) {
(void)({ const Value t153244[] = {K2_66125, q2_66126, ({ Value t153245 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t153245, e_66130); }), made(SHAPE(276), {Value((((e_66130 == 0.0) || (e_66130 > 2.0)) ? 1.0 : (-1.0))), ((e_66130 < 3.0) ? TX(1074) : ({ 0.0; undefined; }))}), Value(e_66130)}; call(G.one5_1445, undefined, t153244, uint32_t(5)); });
} }
}
return undefined;
}
// function 48093
Value w10232(const Call& c) { (void)c;   const Value h4_66366 = c.fn->held_()[0];  Value s2_66367 = c[0]; 
Value m3_66368 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66369 = (4.0 + double(i32((num(({ const Value t153942[] = {s2_66367, Value(1.0)}; call(h4_66366, undefined, t153942, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66370 = 0.0;
for (; (i_66370 < n3_66369); (i_66370 = (i_66370 + 1.0))) {
{
double y_66371 = (0.56 + ((0.38 * i_66370) / (n3_66369 - 1.0))); double w_66372 = ({ double t153945 = (0.25 - ((0.15 * i_66370) / n3_66369)); (t153945 * (0.75 + (0.5 * num(({ const Value t153944[] = {s2_66367, Value(i_66370), Value(2.0)}; call(h4_66366, undefined, t153944, uint32_t(3)); }))))); }); double x_66373 = ({ double t153947 = ((num(({ const Value t153946[] = {s2_66367, Value(i_66370), Value(3.0)}; call(h4_66366, undefined, t153946, uint32_t(3)); })) - 0.5) * 0.2); (t153947 * (1.0 - (i_66370 / n3_66369))); }); Value l_66374 = Value(array());
{ double e_66375 = 0.0;
for (; (e_66375 < 14.0); (e_66375 = (e_66375 + 1.0))) {
{
double a2_66376 = (((e_66375 / 14.0) * M_PI) * 2.0); double r4_66377 = (0.82 + (0.3 * num(({ const Value t153949[] = {s2_66367, Value(({ double t153950 = (i_66370 * 20.0); (t153950 + e_66375); }))}; call(h4_66366, undefined, t153949, uint32_t(2)); }))));
(void)({ const Value t153951 = l_66374; ({ const Value t153952[] = {listed({Value((x_66373 + ((std::cos(a2_66376) * w_66372) * r4_66377))), Value((y_66371 + (((std::sin(a2_66376) * 0.09) * r4_66377) * ((std::sin(a2_66376) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153951, NM(2), SITE(93176), t153952, uint32_t(1)); }); });
}
} }
(void)({ const Value t153953 = m3_66368; ({ const Value t153954[] = {l_66374}; invoke(t153953, NM(2), SITE(93177), t153954, uint32_t(1)); }); });
}
} }
return ({ const Value t153955 = global(NM(50), SITE(93178)); ({ const Value t153956[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66368})}; invoke(t153955, NM(55), SITE(93179), t153956, uint32_t(2)); }); });
}
// line4 49594
Value w10283(const Call& c) { (void)c;     Value c2_66529 = c[0]; Value p_66530 = c[1]; 
(void)({ const Value t154114 = c2_66529; invoke(t154114, NM(119), SITE(93241), nullptr, uint32_t(0)); });
(void)({ const Value t154115 = p_66530; ({ const Value t154116[] = {Value(function(w10284, "", 2, {c2_66529}, 2))}; invoke(t154115, NM(21), SITE(93242), t154116, uint32_t(1)); }); });
return undefined;
}
// seated 49853
Value w10311(const Call& c) { Globals& G = *now_; (void)c;     Value k_66585 = c[0]; Value t154209 = c[1]; if (t154209.undef()) t154209 = Value(0.0); Value turn8_66586 = t154209; 
Value q2_66587 = ({ const Value t154210[] = {k_66585, turn8_66586}; call(G.posed_1573, undefined, t154210, uint32_t(2)); });
(void)({ const Value t154212 = q2_66587; Value t154211 = get(t154212, NM(207), SITE(93288)); if (!truthy(t154211)) { t154211 = ({ const Value t154213[] = {get(q2_66587, NM(800), SITE(93290)), made(SHAPE(1608), {get(element(G.RIDER_1570, k_66585), NM(294), SITE(93291)), Value(1.0)})}; call(G.lines_646, undefined, t154213, uint32_t(2)); }); set(t154212, NM(207), t154211, SITE(93289)); } t154211; });
return q2_66587;
}
// function 51852
Value w10460(const Call& c) { (void)c;     Value i_67176 = c[0]; 
return Value((((equal(get(i_67176, NM(83), SITE(94847)), TX(54)) || equal(get(i_67176, NM(83), SITE(94848)), TX(55))) || equal(get(i_67176, NM(83), SITE(94849)), TX(369))) || equal(get(i_67176, NM(83), SITE(94850)), TX(495))));
}
// near15 51893
double f10463(Value o_67206, Value M7_67179) { 
return (num(({ Value t155856 = get(o_67206, NM(85), SITE(94915)); add(t155856, get(M7_67179, NM(85), SITE(94916))); })) / 2.0);
}
// steady 53360
Value w10589(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67944 = c[0]; 
return Value(((less(get(o_67944, NM(370), SITE(96743)), Value(0.0), 1) && !!truthy(get(o_67944, NM(834), SITE(96744)))) && less(get(o_67944, NM(81), SITE(96745)), Value(0.45), 0)));
}
// ask 53969
Value w10625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68210 = c[0]; 
Value T6_68211 = get(self, NM(790), SITE(97748)); Value E2_68212 = add(({ Value t158629 = ({ Value t158628 = get(T6_68211, NM(103), SITE(97749)); add(t158628, Value((num(get(T6_68211, NM(85), SITE(97750))) / 2.0))); }); add(t158629, get(o_68210, NM(85), SITE(97751))); }), Value(8.0));
if (truthy(({ const Value t158634 = get(o_68210, NM(2415), SITE(97752)); !truthy(t158634) ? t158634 : Value(({ Value t158633 = get(T6_68211, NM(502), SITE(97753)); less(t158633, add(({ Value t158631; t158631 = ({ const Value t158632 = get(get(o_68210, NM(2415), SITE(97754)), NM(3047), SITE(97755)); if (t158632.none()) goto L158630; get(t158632, NM(1081), SITE(97756)); }); L158630: t158631; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68213 = null;
for (Walk t158635(get(T6_68211, NM(117), SITE(97757))); t158635.next();) { Value q2_68214 = t158635.now();
if ((((((((less(get(q2_68214, NM(370), SITE(97758)), Value(0.0), 0) && !truthy(get(q2_68214, NM(780), SITE(97759)))) && !truthy(get(q2_68214, NM(822), SITE(97760)))) && ({ Value t158636 = get(q2_68214, NM(2987), SITE(97761)); equal(t158636, ({ 0.0; undefined; })); })) && ({ Value t158637 = get(o_68210, NM(3058), SITE(97762)); less(t158637, Value((less(get(q2_68214, NM(296), SITE(97763)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t158640 = (({ Value t158638 = get(q2_68214, NM(103), SITE(97764)); (num(t158638) - (num(get(q2_68214, NM(85), SITE(97765))) / 2.0)); }) - num(E2_68212)); (t158640 > ((({ Value t158639 = get(q2_68214, NM(296), SITE(97766)); (num(t158639) * num(get(q2_68214, NM(296), SITE(97767)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68214, NM(103), SITE(97768))) - num(E2_68212)) < 160.0)) && (!truthy(x_68213) || ({ Value t158641 = get(q2_68214, NM(103), SITE(97769)); less(t158641, get(x_68213, NM(103), SITE(97770)), 0); })))) {
(void)(x_68213 = q2_68214);
}
}
if (truthy(({ const bool t158642 = !truthy(x_68213); t158642 ? Value(t158642) : lengthOf(get(T6_68211, NM(3065), SITE(97771)), SITE(97772)); }))) {
return undefined;
}
(void)({ const Value t158643 = x_68213; set(o_68210, NM(2415), t158643, SITE(97773)); t158643; });
(void)({ Value t158646 = x_68213; ({ const Value t158645 = made(SHAPE(1661), {E2_68212, ({ Value t158644 = add(get(T6_68211, NM(502), SITE(97774)), Value(16.0)); add(t158644, Value((num(get(x_68213, NM(296), SITE(97775))) * 0.5))); }), o_68210}); set(t158646, NM(3047), t158645, SITE(97776)); t158645; }); });
(void)({ const double t158647 = 0.8; set(x_68213, NM(66), Value(t158647), SITE(97777)); t158647; });
return undefined;
}
// room 54088
Value w10637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68266 = c[0]; 
return ({ double t158773 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(790), SITE(97939)), NM(296), SITE(97940))))))); add(Value(t158773), ({ const Value t158767 = self; ({ const Value t158768[] = {o_68266, ({ const Value t158769[] = {Value(({ Value t158772 = ({ const Value t158770 = self; ({ const Value t158771[] = {o_68266}; invoke(t158770, NM(1320), SITE(97941), t158771, uint32_t(1)); }); }); (num(t158772) - num(get(o_68266, NM(81), SITE(97942)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t158769, uint32_t(3)); })}; invoke(t158767, NM(617), SITE(97943), t158768, uint32_t(2)); }); })); });
}
// function 55410
Value w10720(const Call& c) { (void)c;   const Value o_68764 = c.fn->held_()[0];  Value x_68790 = c[0]; 
return Value(((((less(get(x_68790, NM(370), SITE(100342)), Value(0.0), 1) && !truthy(get(x_68790, NM(780), SITE(100343)))) && less(get(x_68790, NM(81), SITE(100344)), Value(0.4), 1)) && (({ Value t160717 = get(o_68764, NM(103), SITE(100345)); (num(t160717) - num(get(x_68790, NM(103), SITE(100346)))); }) > (-8.0))) && ({ double t160720 = ({ Value t160718 = get(o_68764, NM(103), SITE(100347)); (num(t160718) - num(get(x_68790, NM(103), SITE(100348)))); }); (t160720 < (60.0 + (num(({ Value t160719 = get(o_68764, NM(296), SITE(100349)); add(t160719, get(x_68790, NM(296), SITE(100350))); })) * 5.0))); })));
}
// function 56152
Value w10781(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0]; const Value u_69015 = c.fn->held_()[1];   
return Value((num(add(o_69008, u_69015)) - 0.2));
}
// function 56152
Value w10782(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0]; const Value u_69015 = c.fn->held_()[1];   
return add(add(o_69008, u_69015), Value(0.2));
}
// function 57888
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value __69718 = c[0]; Value i_69719 = c[1]; 
double x_69720 = ((-0.8) + (1.45 * num(({ const Value t162420[] = {Value(5.0), i_69719}; call(G.hash_268, undefined, t162420, uint32_t(2)); })))); double y_69721 = (0.42 + (0.58 * num(({ const Value t162421[] = {Value(6.0), i_69719}; call(G.hash_268, undefined, t162421, uint32_t(2)); })))); double r4_69722 = (0.016 + (0.05 * Jpow(num(({ const Value t162422[] = {Value(7.0), i_69719}; call(G.hash_268, undefined, t162422, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_69720 - r4_69722)), TX(67), Value(y_69721), TX(72), Value(r4_69722), TX(67), Value(r4_69722), TX(2757), Value((2.0 * r4_69722)), TX(11857), Value(r4_69722), TX(67), Value(r4_69722), TX(2757), Value(((-2.0) * r4_69722)), TX(11858)});
}
// fork 61084
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value d_70137 = c[0]; 
return ({ const Value t163210[] = {Value(28.1), Value((31.75 - ({ Value t163212 = ({ const Value t163211[] = {d_70137}; call(G.slip_1485, undefined, t163211, uint32_t(1)); }); (num(t163212) * num(get(G.YARD_2000, NM(794), SITE(101615)))); })))}; call(G.min6_1995, undefined, t163210, uint32_t(2)); });
}
// bait 62184
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70531 = c[0]; Value i_70532 = c[1]; Value B14_70533 = c[2]; Value T6_70534 = c[3]; 
Value P15_70535 = get(T6_70534, NM(876), SITE(102446)); Value wall6_70536 = ({ Value t164436 = listed({listed({Value(132.0), Value(162.0), Value(144.0)}), listed({Value(206.0), Value(190.0), Value(150.0)}), listed({Value(150.0), Value(180.0), Value(186.0)})}); element(t164436, Jmod(num(get(i_70532, NM(492), SITE(102447))), 3.0)); }); Value tin_70537 = listed({Value(190.0), Value(196.0), Value(194.0)}); Value white2_70538 = listed({Value(240.0), Value(238.0), Value(226.0)});
(void)({ const Value t164437 = B14_70533; ({ const Value t164438[] = {Value(5.0), Value(0.0), Value(4.8), Value(2.9), ({ const Value t164439[] = {({ const Value t164440 = wall6_70536; ({ const Value t164441[] = {Value(function(w11208, "", 1, {}, 2))}; invoke(t164440, NM(16), SITE(102448), t164441, uint32_t(1)); }); })}; call(P15_70535, undefined, t164439, uint32_t(1)); })}; invoke(t164437, NM(120), SITE(102449), t164438, uint32_t(5)); }); });
(void)({ const Value t164442 = B14_70533; ({ const Value t164443[] = {listed({listed({Value(5.0), Value(3.7)}), listed({Value(5.0), Value(2.8)}), listed({Value(10.3), Value(2.4)}), listed({Value(10.3), Value(2.8)})}), ({ const Value t164444[] = {listed({Value(164.0), Value(150.0), Value(134.0)})}; call(P15_70535, undefined, t164444, uint32_t(1)); })}; invoke(t164442, NM(581), SITE(102450), t164443, uint32_t(2)); }); });
(void)({ const Value t164445 = B14_70533; ({ const Value t164446[] = {Value(6.2), Value(0.0), Value(1.4), Value(2.0), ({ const Value t164447[] = {listed({Value(112.0), Value(96.0), Value(78.0)})}; call(P15_70535, undefined, t164447, uint32_t(1)); })}; invoke(t164445, NM(120), SITE(102451), t164446, uint32_t(5)); }); });
(void)({ const Value t164448 = B14_70533; ({ const Value t164449[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(3.6), ({ const Value t164450[] = {wall6_70536}; call(P15_70535, undefined, t164450, uint32_t(1)); })}; invoke(t164448, NM(120), SITE(102452), t164449, uint32_t(5)); }); });
if (less(get(B14_70533, NM(302), SITE(102453)), Value(6.0), 1)) {
(void)({ const Value t164451 = B14_70533; ({ const Value t164452[] = {({ const Value t164453[] = {Value((-5.0)), Value(5.0), listed({Value(0.55), Value(0.9), Value(1.25), Value(1.6), Value(1.95), Value(2.3), Value(2.65)})}; call(G.rows3_2067, undefined, t164453, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t164451, NM(210), SITE(102454), t164452, uint32_t(3)); }); });
}
(void)({ const Value t164454 = B14_70533; ({ const Value t164455[] = {listed({listed({Value((-5.7)), Value(3.3)}), listed({Value(0.0), Value(7.2)}), listed({Value(5.7), Value(3.3)})}), ({ const Value t164456[] = {wall6_70536}; call(P15_70535, undefined, t164456, uint32_t(1)); })}; invoke(t164454, NM(581), SITE(102455), t164455, uint32_t(2)); }); });
(void)({ const Value t164457 = B14_70533; ({ const Value t164458[] = {listed({listed({Value((-6.3)), Value(3.1)}), listed({Value(0.0), Value(7.6)}), listed({Value(6.3), Value(3.1)}), listed({Value(5.75), Value(3.1)}), listed({Value(0.0), Value(7.15)}), listed({Value((-5.75)), Value(3.1)})}), ({ const Value t164459[] = {tin_70537}; call(P15_70535, undefined, t164459, uint32_t(1)); })}; invoke(t164457, NM(581), SITE(102456), t164458, uint32_t(2)); }); });
(void)({ const Value t164460 = T6_70534; ({ const Value t164461[] = {B14_70533}; invoke(t164460, NM(673), SITE(102457), t164461, uint32_t(1)); }); });
(void)({ const Value t164462 = B14_70533; ({ const Value t164463[] = {listed({listed({Value((-5.7)), Value(2.7)}), listed({Value((-5.3)), Value(3.3)}), listed({Value(5.3), Value(3.3)}), listed({Value(5.7), Value(2.7)})}), ({ const Value t164464[] = {tin_70537}; call(P15_70535, undefined, t164464, uint32_t(1)); })}; invoke(t164462, NM(581), SITE(102458), t164463, uint32_t(2)); }); });
(void)({ const Value t164465 = B14_70533; ({ const Value t164466[] = {Value((-5.5)), Value(2.62), Value(11.0), Value(0.12), ({ const Value t164467[] = {listed({Value(191.0), Value(213.0), Value(211.0)})}; call(P15_70535, undefined, t164467, uint32_t(1)); }), Value(false)}; invoke(t164465, NM(120), SITE(102459), t164466, uint32_t(6)); }); });
for (Walk t164468(listed({Value((-5.2)), Value((-1.6)), Value(1.6), Value(5.05)})); t164468.next();) { Value x_70540 = t164468.now();
(void)({ const Value t164469 = B14_70533; ({ const Value t164470[] = {x_70540, Value(0.0), Value(0.16), Value(2.7), ({ const Value t164471[] = {white2_70538}; call(P15_70535, undefined, t164471, uint32_t(1)); })}; invoke(t164469, NM(120), SITE(102460), t164470, uint32_t(5)); }); });
}
(void)({ const Value t164472 = B14_70533; ({ const Value t164473[] = {Value((-5.4)), Value(0.0), Value(10.8), Value(0.26), ({ const Value t164474[] = {listed({Value(168.0), Value(148.0), Value(118.0)})}; call(P15_70535, undefined, t164474, uint32_t(1)); })}; invoke(t164472, NM(120), SITE(102461), t164473, uint32_t(5)); }); });
(void)({ const Value t164475 = B14_70533; ({ const Value t164476[] = {listed({listed({Value((-3.1)), Value(4.55)}), listed({Value((-2.2)), Value(5.15)}), listed({Value((-0.6)), Value(5.4)}), listed({Value(1.1), Value(5.2)}), listed({Value(2.1), Value(4.75)}), listed({Value(3.0), Value(5.25)}), listed({Value(3.0), Value(3.85)}), listed({Value(2.1), Value(4.35)}), listed({Value(1.1), Value(3.9)}), listed({Value((-0.6)), Value(3.7)}), listed({Value((-2.2)), Value(3.95)})}), ({ const Value t164477[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70535, undefined, t164477, uint32_t(1)); })}; invoke(t164475, NM(581), SITE(102462), t164476, uint32_t(2)); }); });
(void)({ const Value t164478 = B14_70533; ({ const Value t164479[] = {Value((-2.35)), Value(4.7), Value(0.11), ({ const Value t164480[] = {white2_70538}; call(P15_70535, undefined, t164480, uint32_t(1)); })}; invoke(t164478, NM(349), SITE(102463), t164479, uint32_t(4)); }); });
(void)({ const Value t164481[] = {K2_70531, B14_70533, T6_70534, TX(11905), Value((-0.1)), Value(4.3), Value(0.66), white2_70538}; call(G.say2_2066, undefined, t164481, uint32_t(8)); });
(void)({ const Value t164482 = B14_70533; ({ const Value t164483[] = {Value((-7.1)), Value(0.0), Value(1.5), Value(1.6), ({ const Value t164484[] = {listed({Value(222.0), Value(230.0), Value(232.0)})}; call(P15_70535, undefined, t164484, uint32_t(1)); })}; invoke(t164482, NM(120), SITE(102464), t164483, uint32_t(5)); }); });
(void)({ const Value t164485 = B14_70533; ({ const Value t164486[] = {TX(11893), Value((-6.35)), Value(0.8), Value(0.55), ({ const Value t164487 = K2_70531; ({ const Value t164488[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164487, NM(555), SITE(102465), t164488, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t164485, NM(39), SITE(102466), t164486, uint32_t(7)); }); });
{ double e_70541 = 0.0;
for (; (e_70541 < 5.0); (e_70541 = (e_70541 + 1.0))) {
{
double x_70542 = ({ double t164490 = (10.1 + (Jmod(e_70541, 3.0) * 0.92)); (t164490 + ((e_70541 > 2.0) ? 0.4 : 0.0)); }); double y_70543 = ((e_70541 > 2.0) ? 0.62 : 0.0);
(void)({ const Value t164491 = B14_70533; ({ const Value t164492[] = {Value(x_70542), Value(y_70543), Value(0.86), Value(0.6), ({ const Value t164493[] = {listed({Value(196.0), Value(160.0), Value(92.0)})}; call(P15_70535, undefined, t164493, uint32_t(1)); })}; invoke(t164491, NM(120), SITE(102467), t164492, uint32_t(5)); }); });
(void)({ const Value t164494 = B14_70533; ({ const Value t164495[] = {listed({listed({listed({Value(x_70542), Value(y_70543)}), listed({Value((x_70542 + 0.86)), Value((y_70543 + 0.6))})}), listed({listed({Value((x_70542 + 0.86)), Value(y_70543)}), listed({Value(x_70542), Value((y_70543 + 0.6))})})}), Value(0.8), Value(0.7)}; invoke(t164494, NM(210), SITE(102468), t164495, uint32_t(3)); }); });
}
} }
if (!truthy(get(T6_70534, NM(682), SITE(102469)))) {
{
for (Walk t164496(listed({listed({Value((-4.0)), Value(1.0)}), listed({Value(2.5), Value((-1.0))})})); t164496.next();) { const Value t164497 = listOf(t164496.now()); Value x_70544 = element(t164497, 0.0); Value d_70545 = element(t164497, 1.0);
{
double a2_70546 = (0.07 * std::sin(num(add(Value((num(get(K2_70531, NM(502), SITE(102470))) * 1.3)), x_70544))));
(void)({ const Value t164498 = B14_70533; ({ const Value t164499[] = {listed({listed({f11209((-0.1), 0.04, x_70544, d_70545, a2_70546), f11209(0.35, 0.0, x_70544, d_70545, a2_70546), f11209(0.8, 0.06, x_70544, d_70545, a2_70546)}), listed({f11209(0.05, 0.02, x_70544, d_70545, a2_70546), f11209(0.0, 0.5, x_70544, d_70545, a2_70546), f11209((-0.22), 1.25, x_70544, d_70545, a2_70546)}), listed({f11209(0.6, 0.02, x_70544, d_70545, a2_70546), f11209(0.6, 0.46, x_70544, d_70545, a2_70546), f11209(0.0, 0.46, x_70544, d_70545, a2_70546)}), listed({f11209(0.62, 0.7, x_70544, d_70545, a2_70546), f11209((-0.05), 0.7, x_70544, d_70545, a2_70546)})}), Value(Jmax(1.2, (0.07 * num(get(B14_70533, NM(302), SITE(102471)))))), Value(1.0), white2_70538}; invoke(t164498, NM(210), SITE(102472), t164499, uint32_t(4)); }); });
}
}
(void)({ const Value t164500 = B14_70533; ({ const Value t164501[] = {listed({listed({Value((-14.6)), Value(1.25)}), listed({Value((-14.2)), Value(0.62)}), listed({Value((-9.6)), Value(0.62)}), listed({Value((-8.6)), Value(1.35)})}), ({ const Value t164502[] = {white2_70538}; call(P15_70535, undefined, t164502, uint32_t(1)); })}; invoke(t164500, NM(581), SITE(102473), t164501, uint32_t(2)); }); });
(void)({ const Value t164503 = B14_70533; ({ const Value t164504[] = {listed({listed({Value((-14.5)), Value(1.05)}), listed({Value((-14.4)), Value(0.9)}), listed({Value((-9.1)), Value(0.9)}), listed({Value((-8.85)), Value(1.1)})}), ({ const Value t164505[] = {listed({Value(206.0), Value(104.0), Value(88.0)})}; call(P15_70535, undefined, t164505, uint32_t(1)); }), Value(false)}; invoke(t164503, NM(581), SITE(102474), t164504, uint32_t(3)); }); });
(void)({ const Value t164506 = B14_70533; ({ const Value t164507[] = {Value((-12.6)), Value(1.3), Value(1.3), Value(0.62), ({ const Value t164508[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(P15_70535, undefined, t164508, uint32_t(1)); })}; invoke(t164506, NM(120), SITE(102475), t164507, uint32_t(5)); }); });
(void)({ const Value t164509 = B14_70533; ({ const Value t164510[] = {Value((-14.9)), Value(0.9), Value(0.42), Value(0.9), ({ const Value t164511[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(P15_70535, undefined, t164511, uint32_t(1)); })}; invoke(t164509, NM(120), SITE(102476), t164510, uint32_t(5)); }); });
(void)({ const Value t164512 = B14_70533; ({ const Value t164513[] = {Value((-11.6)), Value(0.3), Value(0.3), ({ const Value t164514[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70535, undefined, t164514, uint32_t(1)); })}; invoke(t164512, NM(349), SITE(102477), t164513, uint32_t(4)); }); });
(void)({ const Value t164515 = B14_70533; ({ const Value t164516[] = {listed({listed({listed({Value((-14.2)), Value(0.5)}), listed({Value((-8.2)), Value(0.5)}), listed({Value((-7.7)), Value(0.3)})})}), Value(1.8), Value(1.0), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t164515, NM(210), SITE(102478), t164516, uint32_t(4)); }); });
}
}
return undefined;
}
// mix32 63320
Value w11298(const Call& c) { (void)c;     Value a2_70924 = c[0]; Value b_70925 = c[1]; Value u_70926 = c[2]; 
return ({ const Value t165802 = a2_70924; ({ const Value t165803[] = {Value(function(w11299, "", 2, {b_70925, u_70926}, 2))}; invoke(t165802, NM(16), SITE(103593), t165803, uint32_t(1)); }); });
}
// function 63694
static Sleeper g11321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71007 = c.fn->held_()[0]; const double i_71018 = num(c.fn->held_()[1]); const Value o_71006 = c.fn->held_()[2]; const Value h4_71011 = c.fn->held_()[3];  
Value b_71019 = ({ const Value t166191 = S44_71007; ({ const Value t166192[] = {TX(1131), ({ const Value t166193 = S44_71007; ({ const Value t166194[] = {TX(13), TX(9)}; invoke(t166193, NM(1128), SITE(103884), t166194, uint32_t(2)); }); })}; invoke(t166191, NM(1129), SITE(103885), t166192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166195 = b_71019; ({ const Value t166196[] = {add(add(get(S44_71007, NM(7), SITE(103886)), Value(1.5)), Value((Jmod(i_71018, 4.0) * 0.75))), get(S44_71007, NM(493), SITE(103887))}; invoke(t166195, NM(1127), SITE(103888), t166196, uint32_t(2)); }); })});
(void)({ const double t166197 = (-1.0); set(b_71019, NM(370), Value(t166197), SITE(103889)); t166197; });
Value how_71020 = ({ const Value t166198 = S44_71007; ({ const Value t166199[] = {TX(1428), TX(1427), TX(1184), TX(499), TX(1430), TX(1071), TX(1429)}; invoke(t166198, NM(1128), SITE(103890), t166199, uint32_t(7)); }); });
if (truthy(({ const bool t166200 = equal(how_71020, TX(1184)); !t166200 ? Value(t166200) : get(o_71006, NM(1124), SITE(103891)); }))) {
(void)({ const Value t166201 = S44_71007; ({ const Value t166202[] = {TX(1180), Value((-26.0)), b_71019}; invoke(t166201, NM(1113), SITE(103892), t166202, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166203 = b_71019; ({ const Value t166204[] = {how_71020, ({ const Value t166205 = S44_71007; ({ const Value t166206[] = {Value(6.0), Value(18.0)}; invoke(t166205, NM(126), SITE(103893), t166206, uint32_t(2)); }); }), made(SHAPE(181), {(equal(how_71020, TX(1071)) ? TX(498) : ({ 0.0; undefined; }))})}; invoke(t166203, NM(1131), SITE(103894), t166204, uint32_t(3)); }); })});
if (truthy(({ const Value t166207 = S44_71007; ({ const Value t166208[] = {Value(0.6)}; invoke(t166207, NM(124), SITE(103895), t166208, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t166209 = b_71019; ({ const Value t166210[] = {add(get(h4_71011, NM(7), SITE(103896)), Value(0.5)), get(S44_71007, NM(493), SITE(103897))}; invoke(t166209, NM(1127), SITE(103898), t166210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166211 = b_71019; ({ const Value t166212[] = {TX(1234), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t166211, NM(1131), SITE(103899), t166212, uint32_t(3)); }); })});
(void)({ const Value t166213 = S44_71007; ({ const Value t166214[] = {TX(1405), Value((-22.0)), h4_71011}; invoke(t166213, NM(1113), SITE(103900), t166214, uint32_t(3)); }); });
({ const Value t166215 = h4_71011; const Value t166217 = get(t166215, NM(3130), SITE(103901)); const double t166218 = (num(t166217) + 1.0); set(t166215, NM(3130), Value(t166218), SITE(103902)); t166218; });
}
}
if (truthy(({ const Value t166219 = S44_71007; ({ const Value t166220[] = {Value(0.4)}; invoke(t166219, NM(124), SITE(103903), t166220, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t166221 = b_71019; ({ const Value t166222[] = {TX(1261), Value(1.3)}; invoke(t166221, NM(1131), SITE(103904), t166222, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t166223 = b_71019; invoke(t166223, NM(143), SITE(103905), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68132
static Sleeper g11397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71228 = c[0]; 
Value a2_71229 = ({ const Value t167377 = S44_71228; ({ const Value t167378[] = {TX(1399), TX(13)}; invoke(t167377, NM(1129), SITE(104749), t167378, uint32_t(2)); }); }); Value b_71230 = ({ const Value t167379 = S44_71228; ({ const Value t167380[] = {TX(1168), TX(13)}; invoke(t167379, NM(1129), SITE(104750), t167380, uint32_t(2)); }); });
(void)({ const Value t167381 = b_71230; const Value t167383 = get(t167381, NM(7), SITE(104751)); const double t167384 = (num(t167383) - 1.0); set(t167381, NM(7), Value(t167384), SITE(104752)); t167384; });
Value m3_71231 = ({ const Value t167385 = S44_71228; ({ const Value t167386[] = {({ const Value t167387 = S44_71228; ({ const Value t167388[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167387, NM(1128), SITE(104753), t167388, uint32_t(3)); }); }), TX(13)}; invoke(t167385, NM(1129), SITE(104754), t167386, uint32_t(2)); }); });
(void)({ const Value t167389 = m3_71231; const Value t167391 = get(t167389, NM(7), SITE(104755)); const double t167392 = (num(t167391) - 2.4); set(t167389, NM(7), Value(t167392), SITE(104756)); t167392; });
(void)({ const Value t167393 = S44_71228; ({ const Value t167394[] = {({ const Value t167395 = m3_71231; ({ const Value t167396[] = {Value((num(get(S44_71228, NM(7), SITE(104757))) - 2.0)), get(S44_71228, NM(493), SITE(104758))}; invoke(t167395, NM(1127), SITE(104759), t167396, uint32_t(2)); }); })}; invoke(t167393, NM(453), SITE(104760), t167394, uint32_t(1)); }); });
{ double i_71232 = 0.0;
for (; (i_71232 < 6.0); (i_71232 = (i_71232 + 1.0))) {
{
Value x_71233 = ({ Value t167400 = get(S44_71228, NM(7), SITE(104761)); add(t167400, ({ const Value t167398 = S44_71228; ({ const Value t167399[] = {Value((-3.0)), Value(3.0)}; invoke(t167398, NM(126), SITE(104762), t167399, uint32_t(2)); }); })); });
if (truthy(({ const Value t167401 = S44_71228; ({ const Value t167402[] = {Value(0.35)}; invoke(t167401, NM(124), SITE(104763), t167402, uint32_t(1)); }); }))) {
(void)({ const Value t167403 = S44_71228; ({ const Value t167404[] = {TX(1412), Value((-18.0)), a2_71229}; invoke(t167403, NM(1113), SITE(104764), t167404, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167405 = S44_71228; ({ const Value t167406[] = {({ const Value t167407 = a2_71229; ({ const Value t167408[] = {x_71233, get(S44_71228, NM(493), SITE(104765)), made(SHAPE(281), {Value(true)})}; invoke(t167407, NM(1127), SITE(104766), t167408, uint32_t(3)); }); }), ({ const Value t167409 = b_71230; ({ const Value t167410[] = {add(x_71233, Value((truthy(double(i32(i_71232) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71228, NM(493), SITE(104767)), made(SHAPE(281), {Value(true)})}; invoke(t167409, NM(1127), SITE(104768), t167410, uint32_t(3)); }); })}; invoke(t167405, NM(292), SITE(104769), t167406, uint32_t(2)); }); })});
if (truthy(({ const Value t167411 = S44_71228; ({ const Value t167412[] = {Value(0.12)}; invoke(t167411, NM(124), SITE(104770), t167412, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167413 = a2_71229; ({ const Value t167414[] = {TX(1459), Value(1.6)}; invoke(t167413, NM(1131), SITE(104771), t167414, uint32_t(2)); }); })});
(void)({ const Value t167415 = S44_71228; ({ const Value t167416[] = {TX(1674), Value((-18.0)), a2_71229}; invoke(t167415, NM(1113), SITE(104772), t167416, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167417 = S44_71228; ({ const Value t167418[] = {({ const Value t167419 = m3_71231; ({ const Value t167420[] = {Value((num(get(a2_71229, NM(7), SITE(104773))) - 0.5)), get(S44_71228, NM(493), SITE(104774)), made(SHAPE(281), {Value(true)})}; invoke(t167419, NM(1127), SITE(104775), t167420, uint32_t(3)); }); }), ({ const Value t167421 = a2_71229; ({ const Value t167422[] = {TX(1570), Value(2.0)}; invoke(t167421, NM(1131), SITE(104776), t167422, uint32_t(2)); }); })}; invoke(t167417, NM(292), SITE(104777), t167418, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167423 = S44_71228; ({ const Value t167424[] = {({ const Value t167425 = m3_71231; ({ const Value t167426[] = {TX(1569), Value(4.0)}; invoke(t167425, NM(1131), SITE(104778), t167426, uint32_t(2)); }); }), ({ const Value t167427 = a2_71229; ({ const Value t167428[] = {TX(1570), Value(3.5)}; invoke(t167427, NM(1131), SITE(104779), t167428, uint32_t(2)); }); })}; invoke(t167423, NM(292), SITE(104780), t167424, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t167429 = m3_71231; ({ const Value t167430[] = {a2_71229}; invoke(t167429, NM(256), SITE(104781), t167430, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167431 = m3_71231; ({ const Value t167432[] = {TX(1413), Value(2.0)}; invoke(t167431, NM(1131), SITE(104782), t167432, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167433 = S44_71228; ({ const Value t167434[] = {({ const Value t167435 = m3_71231; ({ const Value t167436[] = {Value(1.0)}; invoke(t167435, NM(143), SITE(104783), t167436, uint32_t(1)); }); }), ({ const Value t167437 = a2_71229; ({ const Value t167438[] = {Value(1.0)}; invoke(t167437, NM(143), SITE(104784), t167438, uint32_t(1)); }); }), ({ const Value t167439 = b_71230; ({ const Value t167440[] = {Value(1.0)}; invoke(t167439, NM(143), SITE(104785), t167440, uint32_t(1)); }); })}; invoke(t167433, NM(292), SITE(104786), t167434, uint32_t(3)); }); })});
co_return undefined;
}
Value w11397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 69431
static Sleeper g11474(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_71445 = c[0]; Value z_71446 = c[1]; Value t168716 = c[2]; if (t168716.undef()) t168716 = Value(object()); Value o_71447 = t168716; 
if (({ Value t168717 = z_71446; equal(t168717, ({ 0.0; undefined; })); })) {
{
(void)(z_71446 = get(self, NM(493), SITE(105685)));
if (truthy(({ const Value t168719 = get(self, NM(664), SITE(105686)); !truthy(t168719) ? t168719 : Value(({ Value t168718 = get(o_71447, NM(664), SITE(105687)); equal(t168718, ({ 0.0; undefined; })); })); }))) {
(void)(o_71447 = ({ Obj* t168720 = object(2); copyInto(t168720, o_71447); t168720->put(NM(664), Value(true)); Value{t168720}; }));
}
}
}
double v_71448 = ({ Value t168724 = ({ const Value t168722 = get(o_71447, NM(1110), SITE(105688)); truthy(t168722) ? t168722 : (truthy(get(o_71447, NM(617), SITE(105690))) ? Value(3.6) : ({ const Value t168721 = get(self, NM(1154), SITE(105689)); truthy(t168721) ? t168721 : Value(1.25); })); }); (num(t168724) * (truthy(({ const Value t168723 = get(self, NM(152), SITE(105691)); !truthy(t168723) ? t168723 : Value(less(get(self, NM(152), SITE(105692)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_71447, NM(400), SITE(105693)))) {
(void)({ const bool t168725 = true; set(self, NM(400), Value(t168725), SITE(105694)); t168725; });
}
Value mine7_71449 = ({ const Value t168726 = Value(object()); set(self, NM(2993), t168726, SITE(105695)); t168726; });
(void)({ const Value t168727 = listed({x_71445, z_71446}); set(self, NM(792), t168727, SITE(105696)); t168727; });
Value L5_71450 = get(get(self, NM(846), SITE(105697)), NM(1083), SITE(105698));
if (((({ Value t168728 = get(self, NM(474), SITE(105699)); equal(t168728, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(664), SITE(105700)))) && !truthy(get(self, NM(1143), SITE(105701))))) {
{
if ((({ Value t168729 = get(self, NM(7), SITE(105702)); less(t168729, Value((num(element(get(L5_71450, NM(603), SITE(105703)), 0.0)) - 0.5)), 0); }) || ({ Value t168730 = get(self, NM(7), SITE(105704)); less(t168730, add(element(get(L5_71450, NM(603), SITE(105705)), 1.0), Value(0.5)), 1); }))) {
{ double n3_71453 = 0.0;
for (; truthy(({ const bool t168736 = (n3_71453 < 12.0); !t168736 ? Value(t168736) : ({ const Value t168735 = ({ const Value t168732 = get(get(self, NM(846), SITE(105706)), NM(117), SITE(105707)); ({ const Value t168733[] = {Value(function(w11475, "", 1, {self}, 2))}; invoke(t168732, NM(73), SITE(105708), t168733, uint32_t(1)); }); }); truthy(t168735) ? t168735 : ({ const Value t168734[] = {L5_71450, self, get(self, NM(7), SITE(105709)), get(self, NM(493), SITE(105710)), made(SHAPE(1771), {Value(false)})}; call(G.touch_7519, undefined, t168734, uint32_t(5)); }); }); })); (n3_71453 = (n3_71453 + 1.0))) {
(void)({ const Value t168737 = self; const Value t168739 = get(t168737, NM(7), SITE(105711)); const Value t168740 = add(t168739, Value(((({ Value t168741 = get(self, NM(7), SITE(105712)); less(t168741, element(get(L5_71450, NM(603), SITE(105713)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t168737, NM(7), t168740, SITE(105714)); t168740; });
} }
}
}
}
Value W9_71451 = ({ const Value t168742 = L5_71450; ({ const Value t168743[] = {get(self, NM(7), SITE(105715)), get(self, NM(493), SITE(105716)), x_71445, z_71446, self, get(o_71447, NM(664), SITE(105717))}; invoke(t168742, NM(474), SITE(105718), t168743, uint32_t(6)); }); }); double last4_71452 = (num(lengthOf(W9_71451, SITE(105719))) - 1.0);
{ double n3_71455 = 0.0;
for (; (n3_71455 <= last4_71452); (n3_71455 = (n3_71455 + 1.0))) {
{
const Value t168745 = listOf(element(W9_71451, n3_71455)); Value X_71456 = element(t168745, 0.0); Value Y_71457 = element(t168745, 1.0); Value into2_71458 = element(t168745, 2.0); bool seen4_71459 = false; Value best2_71460 = Value(1000000000.0); Value slow5_71461 = Value(0.0); double free4_71462 = 0.0; double tries_71463 = 0.0;
if (truthy(({ const bool t168747 = ({ bool t168746 = !!truthy(into2_71458); !(t168746 == !!truthy(get(self, NM(664), SITE(105720)))); }); !t168747 ? Value(t168747) : get(get(self, NM(1083), SITE(105721)), NM(1126), SITE(105722)); }))) {
{
(void)(co_await Each{({ const Value t168748 = self; ({ const Value t168749[] = {Value(!!truthy(into2_71458))}; invoke(t168748, NM(2018), SITE(105723), t168749, uint32_t(1)); }); })});
if (!equal(get(self, NM(2993), SITE(105724)), mine7_71449)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2993), SITE(105725)), mine7_71449)) {
co_return undefined;
}
double dx_71464 = ({ Value t168751 = X_71456; (num(t168751) - num(get(self, NM(7), SITE(105726)))); }); double dz_71465 = ({ Value t168752 = Y_71457; (num(t168752) - num(get(self, NM(493), SITE(105727)))); }); Value d_71466 = ({ const Value t168753[] = {Value(dx_71464), Value(dz_71465)}; call(G.hypot5_2191, undefined, t168753, uint32_t(2)); });
if ((((((((n3_71455 == last4_71452) && !truthy(into2_71458)) && !truthy(get(self, NM(664), SITE(105728)))) && !seen4_71459) && less(d_71466, Value(1.6), 0)) && !truthy(get(o_71447, NM(3133), SITE(105729)))) && !equal(get(self, NM(83), SITE(105730)), TX(1083)))) {
{
(void)(seen4_71459 = true);
(void)({ const Value t168754 = ({ Value t168756 = X_71456; f1905(L5_71450, self, t168756, Y_71457, undefined); }); const Value t168755 = listOf(t168754); X_71456 = element(t168755, 0.0); Y_71457 = element(t168755, 1.0); t168754; });
continue;
}
}
if (less(d_71466, Value((((((n3_71455 < last4_71452) && !truthy(into2_71458)) && !truthy(get(self, NM(664), SITE(105731)))) && !truthy(element(element(W9_71451, (n3_71455 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t168757 = !!truthy(into2_71458); set(self, NM(664), Value(t168757), SITE(105732)); t168757; });
break;
}
}
Value dt_71467 = (co_await Rest{undefined}); Value q2_71468 = ({ const Value t168758[] = {d_71466, Value((v_71448 * num(dt_71467)))}; call(G.min9_2188, undefined, t168758, uint32_t(2)); });
if (less(get(self, NM(2958), SITE(105733)), Value(0.0), 1)) {
{
(void)({ const Value t168759 = self; const Value t168761 = get(t168759, NM(2958), SITE(105734)); const double t168762 = (num(t168761) - num(dt_71467)); set(t168759, NM(2958), Value(t168762), SITE(105735)); t168762; });
continue;
}
}
Value ux_71469 = Value((dx_71464 / num(d_71466))); Value uz_71470 = Value((dz_71465 / num(d_71466)));
if ((!truthy(get(self, NM(664), SITE(105736))) && !truthy(into2_71458))) {
{
if (less(d_71466, Value((num(best2_71460) - 0.25)), 0)) {
{
(void)(best2_71460 = d_71466);
(void)(slow5_71461 = Value(0.0));
}
} else {
(void)(slow5_71461 = add(slow5_71461, dt_71467));
}
if (less(slow5_71461, Value(11.0), 1)) {
{
(void)(free4_71462 = 1.6);
(void)(slow5_71461 = Value(0.0));
(tries_71463 = (tries_71463 + 1.0));
}
}
(void)(free4_71462 = ({ double t168763 = free4_71462; (t168763 - (num(dt_71467) * v_71448)); }));
Value to2_71471 = (truthy(get(L5_71450, NM(687), SITE(105737))) ? listed({ux_71469, uz_71470}) : ((free4_71462 > 0.0) ? ({ const Value t168766 = ({ const bool t168765 = (tries_71463 < 3.0); !t168765 ? Value(t168765) : ({ const Value t168764[] = {L5_71450, self, X_71456, Y_71457, made(SHAPE(119), {Value(v_71448)}), made(SHAPE(1772), {Value(true)})}; call(G.ahead_7521, undefined, t168764, uint32_t(6)); }); }); truthy(t168766) ? t168766 : listed({ux_71469, uz_71470}); }) : ({ const Value t168767[] = {L5_71450, self, X_71456, Y_71457, made(SHAPE(119), {Value(v_71448)}), made(SHAPE(1773), {Value((less(slow5_71461, Value(9.0), 1) ? 0.3 : (less(slow5_71461, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_7521, undefined, t168767, uint32_t(6)); })));
if (!truthy(to2_71471)) {
{
(void)({ const Value t168768 = self; invoke(t168768, NM(780), SITE(105738), nullptr, uint32_t(0)); });
(void)({ const Value t168769 = null; set(self, NM(1190), t168769, SITE(105739)); t168769; });
continue;
}
}
(void)({ const Value t168770 = to2_71471; const Value t168771 = listOf(t168770); ux_71469 = element(t168771, 0.0); uz_71470 = element(t168771, 1.0); t168770; });
Value nx_71472 = ({ Value t168773 = get(self, NM(7), SITE(105740)); add(t168773, Value(({ Value t168772 = ux_71469; (num(t168772) * num(add(q2_71468, Value(0.15)))); }))); }); Value nz_71473 = ({ Value t168775 = get(self, NM(493), SITE(105741)); add(t168775, Value(({ Value t168774 = uz_71470; (num(t168774) * num(add(q2_71468, Value(0.15)))); }))); }); Value g_71474 = ({ const Value t168785 = ({ const Value t168776 = L5_71450; ({ const Value t168777[] = {nx_71472, nz_71473, get(self, NM(7), SITE(105742)), get(self, NM(493), SITE(105743))}; invoke(t168776, NM(1147), SITE(105744), t168777, uint32_t(4)); }); }); truthy(t168785) ? t168785 : ({ const bool t168784 = (!truthy(({ const Value t168778 = L5_71450; ({ const Value t168779[] = {x_71445, z_71446}; invoke(t168778, NM(1188), SITE(105745), t168779, uint32_t(2)); }); })) && !truthy(({ const Value t168780 = L5_71450; ({ const Value t168781[] = {get(self, NM(7), SITE(105746)), get(self, NM(493), SITE(105747))}; invoke(t168780, NM(1188), SITE(105748), t168781, uint32_t(2)); }); }))); !t168784 ? Value(t168784) : ({ const Value t168782 = L5_71450; ({ const Value t168783[] = {nx_71472, nz_71473}; invoke(t168782, NM(1188), SITE(105749), t168783, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t168791 = g_71474; !truthy(t168791) ? t168791 : Value(({ Value t168790 = ({ const Value t168787 = add(({ const Value t168786 = get(self, NM(1567), SITE(105750)); truthy(t168786) ? t168786 : Value(0.0); }), dt_71467); set(self, NM(1567), t168787, SITE(105751)); t168787; }); less(t168790, Value((truthy(({ const Value t168789 = get(g_71474, NM(85), SITE(105752)); !truthy(t168789) ? t168789 : ({ const Value t168788 = get(g_71474, NM(1135), SITE(105753)); truthy(t168788) ? t168788 : Value(less(get(g_71474, NM(174), SITE(105754)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t168792 = self; invoke(t168792, NM(780), SITE(105755), nullptr, uint32_t(0)); });
(void)(slow5_71461 = Value(0.0));
if (truthy(({ const bool t168797 = less(get(g_71474, NM(296), SITE(105756)), Value(0.1), 1); t168797 ? Value(t168797) : ({ const Value t168796 = ({ const Value t168794 = get(g_71474, NM(85), SITE(105757)); !truthy(t168794) ? t168794 : ({ const Value t168793 = get(g_71474, NM(1135), SITE(105758)); truthy(t168793) ? t168793 : Value(less(get(g_71474, NM(174), SITE(105759)), Value(0.0), 0)); }); }); !truthy(t168796) ? t168796 : Value(less(({ const Value t168795 = get(self, NM(1756), SITE(105760)); truthy(t168795) ? t168795 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t168799 = add(({ const Value t168798 = get(self, NM(1756), SITE(105761)); truthy(t168798) ? t168798 : Value(0.0); }), Value(1.0)); set(self, NM(1756), t168799, SITE(105762)); t168799; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t168800 = self; ({ const Value t168801[] = {x_71445, z_71446, o_71447}; invoke(t168800, NM(1127), SITE(105763), t168801, uint32_t(3)); }); })});
(void)({ const double t168802 = 0.0; set(self, NM(1756), Value(t168802), SITE(105764)); t168802; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t168806 = ({ const Value t168803[] = {Value(0.0), Value(({ Value t168805 = ({ const Value t168804 = get(self, NM(1567), SITE(105765)); truthy(t168804) ? t168804 : Value(0.0); }); (num(t168805) - (num(dt_71467) * 0.5)); }))}; call(G.max9_2189, undefined, t168803, uint32_t(2)); }); set(self, NM(1567), t168806, SITE(105766)); t168806; });
(void)({ const Value t168807 = self; const Value t168809 = get(t168807, NM(7), SITE(105767)); const Value t168810 = add(t168809, Value((num(ux_71469) * num(q2_71468)))); set(t168807, NM(7), t168810, SITE(105768)); t168810; });
(void)({ const Value t168811 = self; const Value t168813 = get(t168811, NM(493), SITE(105769)); const Value t168814 = add(t168813, Value((num(uz_71470) * num(q2_71468)))); set(t168811, NM(493), t168814, SITE(105770)); t168814; });
if ((less(({ const Value t168815[] = {ux_71469}; call(G.abs8_2190, undefined, t168815, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t168816[] = {Value(dx_71464)}; call(G.abs8_2190, undefined, t168816, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t168817 = (less(ux_71469, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(370), Value(t168817), SITE(105771)); t168817; });
}
(void)({ const Value t168818 = listed({Value((num(ux_71469) * v_71448)), Value((num(uz_71470) * v_71448))}); set(self, NM(1190), t168818, SITE(105772)); t168818; });
(void)({ const Value t168819 = self; ({ const Value t168820[] = {q2_71468, Value(v_71448)}; invoke(t168819, NM(1877), SITE(105773), t168820, uint32_t(2)); }); });
if (truthy(({ Value t168822; t168822 = ({ const Value t168823 = o_71447; const Value t168824 = get(t168823, NM(1150), SITE(105774)); if (t168824.none()) goto L168821; call(t168824, t168823, nullptr, uint32_t(0)); }); L168821: t168822; }))) {
{
(void)({ const Value t168825 = self; invoke(t168825, NM(780), SITE(105775), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t168826 = self; invoke(t168826, NM(780), SITE(105776), nullptr, uint32_t(0)); });
(void)({ const bool t168827 = false; set(self, NM(400), Value(t168827), SITE(105777)); t168827; });
co_return undefined;
}
Value w11474(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11474(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 69905
Value w11529(const Call& c) { (void)c; Value self = c.self;  const Value g_71620 = c.fn->held_()[0]; const Value L5_71621 = c.fn->held_()[1];   
(void)({ const bool t169351 = false; set(g_71620, NM(761), Value(t169351), SITE(106220)); t169351; });
(void)({ const Value t169352 = get(g_71620, NM(174), SITE(106221)); set(g_71620, NM(101), t169352, SITE(106222)); t169352; });
(void)({ const Value t169353 = L5_71621; ({ const Value t169354[] = {TX(5030), Value((-16.0)), self, Value(0.8)}; invoke(t169353, NM(1113), SITE(106223), t169354, uint32_t(4)); }); });
return undefined;
}
// function 70029
Value w11542(const Call& c) { (void)c;     Value a2_71683 = c[0]; 
return Value(((((!truthy(get(a2_71683, NM(1143), SITE(106402))) && !truthy(get(a2_71683, NM(664), SITE(106403)))) && !truthy(get(a2_71683, NM(1158), SITE(106404)))) && !truthy(get(a2_71683, NM(1135), SITE(106405)))) && less(get(a2_71683, NM(493), SITE(106406)), Value(24.0), 0)));
}
// function 70391
Value w11608(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71896 = c.fn->held_()[0]; const Value P15_71898 = c.fn->held_()[1]; const Value z_71897 = c.fn->held_()[2];  Value g_71899 = c[0]; 
return ({ const bool t170190 = less(get(g_71899, NM(174), SITE(107082)), Value(0.0), 3); !t170190 ? Value(t170190) : ({ const Value t170188[] = {g_71899, add(x_71896, P15_71898), z_71897, Value(((num(({ const Value t170189[] = {g_71899}; call(G.width_2015, undefined, t170189, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_2206, undefined, t170188, uint32_t(5)); }); });
}
// function 70474
Value w11628(const Call& c) { (void)c;   const Value K2_71958 = c.fn->held_()[0]; const Value P15_71960 = c.fn->held_()[1]; const Value a2_71969 = c.fn->held_()[2];   
return f1921(K2_71958, P15_71960, a2_71969);
}
// packet 70608
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72037 = c[0]; Value a2_72038 = c[1]; Value x_72039 = c[2]; Value y_72040 = c[3]; Value m3_72041 = c[4]; Value t_72042 = c[5]; Value line10_72043 = c[6]; 
Value P15_72044 = ({ const Value t170495[] = {K2_72037, a2_72038, x_72039, y_72040, m3_72041, line10_72043}; call(G.pen2_2212, undefined, t170495, uint32_t(6)); });
(void)({ const Value t170496 = P15_72044; ({ const Value t170497[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t170498[] = {({ const Value t170499 = get(a2_72038, NM(512), SITE(107300)); truthy(t170499) ? t170499 : TX(1722); })}; call(t_72042, undefined, t170498, uint32_t(1)); })}; invoke(t170496, NM(476), SITE(107301), t170497, uint32_t(5)); }); });
(void)({ const Value t170500 = P15_72044; ({ const Value t170501[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t170502[] = {TX(798)}; call(t_72042, undefined, t170502, uint32_t(1)); }), Value(false)}; invoke(t170500, NM(476), SITE(107302), t170501, uint32_t(6)); }); });
(void)({ const Value t170503 = P15_72044; ({ const Value t170504[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t170505[] = {TX(798)}; call(t_72042, undefined, t170505, uint32_t(1)); }), Value(0.014)}; invoke(t170503, NM(49), SITE(107303), t170504, uint32_t(3)); }); });
return undefined;
}
// ridge 72559
Value w11775(const Call& c) { Globals& G = *now_; (void)c;      
return G.ridge2_2487;
}
// hoist 72599
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2431;
}
// len 73085
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73119 = c[0]; Value seed2_73120 = c[1]; Value ph_73121 = c[2]; 
Value r4_73122 = ({ const Value t172608[] = {seed2_73120, Value(16.0)}; call(G.dice3_2270, undefined, t172608, uint32_t(2)); }); Value s2_73123 = ({ const Value t172609[] = {seed2_73120, Value(3.0)}; call(G.hash_268, undefined, t172609, uint32_t(2)); }); Value tilt2_73124 = ({ const Value t172610[] = {Value((-0.07)), Value(0.07)}; call(r4_73122, undefined, t172610, uint32_t(2)); }); Value lay5_73125 = ({ const Value t172611[] = {Value(5.0), Value(8.0)}; call(r4_73122, undefined, t172611, uint32_t(2)); }); bool cap5_73126 = less(call(r4_73122, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_73127 = (num(W9_73119) * num(({ const Value t172612[] = {Value(0.46), Value(0.54)}; call(r4_73122, undefined, t172612, uint32_t(2)); }))); double rx_73128 = (num(W9_73119) * num(({ const Value t172613[] = {Value(0.38), Value(0.43)}; call(r4_73122, undefined, t172613, uint32_t(2)); }))); Value hi_73129 = ({ const Value t172614[] = {Value(0.24), Value(0.32)}; call(r4_73122, undefined, t172614, uint32_t(2)); }); Value lo_73130 = ({ const Value t172615[] = {Value(0.13), Value(0.2)}; call(r4_73122, undefined, t172615, uint32_t(2)); }); double off3_73131 = (num(({ const Value t172616[] = {Value((-0.1)), Value(0.1)}; call(r4_73122, undefined, t172616, uint32_t(2)); })) * num(W9_73119));
return Value(function(w11872, "", 2, {s2_73123, ph_73121, Value(cx_73127), Value(rx_73128), tilt2_73124, hi_73129, lo_73130, lay5_73125, Value(cap5_73126), Value(off3_73131)}, 2));
}
// function 73266
Value w11896(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73397 = c.fn->held_()[0]; const Value s1_73398 = c.fn->held_()[1]; const Value ph_73396 = c.fn->held_()[2];  Value U2_73399 = c[0]; Value Z7_73400 = c[1]; Value lod_73401 = c[2]; 
Value m3_73402 = ({ const Value t172912[] = {add(Value((num(U2_73399) * 0.034)), s0_73397), ({ Value t172913 = add(Value((num(Z7_73400) * 0.05)), s1_73398); add(t172913, Value((num(ph_73396) * 0.004))); })}; call(G.fb_2264, undefined, t172912, uint32_t(2)); }); Value n3_73403 = ({ const Value t172914[] = {({ Value t172915 = add(Value((num(U2_73399) * 0.1)), s1_73398); add(t172915, Value((0.1 * num(m3_73402)))); }), Value((num(Z7_73400) * 0.15))}; call(G.fb_2264, undefined, t172914, uint32_t(2)); }); Value f3_73404 = ({ const Value t172916[] = {Value(({ double t172917 = (num(U2_73399) * 0.27); (t172917 + (0.1 * num(n3_73403))); })), add(Value((num(Z7_73400) * 0.4)), s0_73397)}; call(G.fb_2264, undefined, t172916, uint32_t(2)); });
(void)(G.A_2266 = ({ const Value t172918[] = {Value((0.95 + (0.25 * num(m3_73402))))}; call(G.clamp4_264, undefined, t172918, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = ({ const Value t172919[] = {Value(({ double t172921 = (0.52 + (0.75 * num(m3_73402))); (t172921 + (({ double t172920 = (0.42 * num(n3_73403)); (t172920 + (0.26 * num(f3_73404))); }) * num(lod_73401))); }))}; call(G.clamp4_264, undefined, t172919, uint32_t(1)); }));
return undefined;
}
// function 73814
Value w11916(const Call& c) { (void)c;     const Value t173066 = listOf(c[0]); Value z_73516 = element(t173066, 0.0); Value gap3_73517 = element(t173066, 1.0); Value far8_73518 = element(t173066, 2.0); Value i_73519 = c[1]; 
return made(SHAPE(1835), {TX(1802), z_73516, gap3_73517, (truthy(far8_73518) ? listed({Value(5200.0), Value(10500.0)}) : listed({Value(1900.0), Value(5200.0)})), Value((truthy(far8_73518) ? 0.16 : 0.27)), listed({Value(800.0), Value(1120.0)}), Value((truthy(far8_73518) ? 1.0 : 0.86)), Value(0.0), Value(0.93), i_73519});
}
// onto 74129
Value w11938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73635 = c[0]; 
return (less(get(q2_73635, NM(456), SITE(108937)), Value(0.0), 1) ? Value((G.FORMS3_2331 + 1.0)) : (({ Value t173422 = get(q2_73635, NM(655), SITE(108936)); less(t173422, Value(G.FORMS3_2331), 0); }) ? Value(({ double t173421 = G.FORMS3_2331; Jmin(t173421, ({ Value t173420 = add(get(q2_73635, NM(655), SITE(108933)), Value(1.0)); Jmax(num(t173420), std::ceil(num(get(q2_73635, NM(428), SITE(108934))))); })); })) : get(q2_73635, NM(655), SITE(108935))));
}
// function 74953
Value w11968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t173901 = listOf(c[0]); Value k_73769 = element(t173901, 0.0); Value w_73770 = element(t173901, 1.0); 
return listed({k_73769, Value((num(w_73770) * num(({ const Value t173902 = self; ({ const Value t173903[] = {k_73769}; invoke(t173902, NM(3006), SITE(109479), t173903, uint32_t(1)); }); }))))});
}
// low9 75100
Value w11981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G22_73819 = num(c.fn->held_()[0]);  Value j_73823 = c[0]; 
Value v_73824 = ({ const Value t174190 = get(self, NM(3189), SITE(109714)); ({ const Value t174191[] = {j_73823}; invoke(t174190, NM(75), SITE(109715), t174191, uint32_t(1)); }); });
if (({ Value t174192 = v_73824; equal(t174192, ({ 0.0; undefined; })); })) {
{
(void)(v_73824 = Value(1000000000.0));
{ double q2_73825 = (-3000.0);
for (; (q2_73825 <= 3000.0); (void)(q2_73825 = (q2_73825 + 150.0))) {
(void)(v_73824 = Value(({ Value t174197 = v_73824; Jmin(num(t174197), num(({ const Value t174194 = get(self, NM(500), SITE(109716)); ({ const Value t174195[] = {Value(({ double t174196 = (num(j_73823) * G22_73819); (t174196 + q2_73825); }))}; invoke(t174194, NM(42), SITE(109717), t174195, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(3189), SITE(109718)), NM(111), SITE(109719)), Value(300.0), 1)) {
(void)({ const Value t174198 = get(self, NM(3189), SITE(109720)); invoke(t174198, NM(530), SITE(109721), nullptr, uint32_t(0)); });
}
(void)({ const Value t174199 = get(self, NM(3189), SITE(109722)); ({ const Value t174200[] = {j_73823, v_73824}; invoke(t174199, NM(76), SITE(109723), t174200, uint32_t(2)); }); });
}
}
return v_73824;
}
// wiper 76337
Value w12073(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74301 = c[0]; Value g_74302 = c[1]; Value m3_74303 = c[2]; Value u_74304 = c[3]; Value t175959 = c[4]; if (t175959.undef()) t175959 = Value(1.0); Value a2_74305 = t175959; 
if (less(a2_74305, Value(0.02), 0)) {
return undefined;
}
const Value t175960 = K2_74301; needObject(t175960); Value c2_74306 = get(t175960, NM(186), SITE(111154)); Value was_74307 = get(c2_74306, NM(30), SITE(111155)); double k_74308 = (0.22 + (0.6 * num(u_74304))); double x02_74309 = (num(add(element(g_74302, 0.0), Value(0.03))) * num(m3_74303)); double y02_74310 = ((-num(add(element(g_74302, 1.0), Value(0.02)))) * num(m3_74303)); double x12_74311 = ({ double t175962 = (num(({ const Value t175961[] = {element(g_74302, 0.0), element(g_74302, 2.0), Value(k_74308)}; call(G.mix3_265, undefined, t175961, uint32_t(3)); })) * num(m3_74303)); (t175962 + (0.05 * num(m3_74303))); }); double y12_74312 = ({ double t175964 = ((-num(({ const Value t175963[] = {element(g_74302, 1.0), element(g_74302, 3.0), Value(k_74308)}; call(G.mix3_265, undefined, t175963, uint32_t(3)); }))) * num(m3_74303)); (t175964 - (0.05 * num(m3_74303))); });
(void)({ const double t175965 = (num(was_74307) * num(a2_74305)); set(c2_74306, NM(30), Value(t175965), SITE(111156)); t175965; });
(void)({ const Value t175968 = ({ const Value t175966 = K2_74301; ({ const Value t175967[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t175966, NM(555), SITE(111157), t175967, uint32_t(2)); }); }); set(c2_74306, NM(289), t175968, SITE(111158)); t175968; });
(void)({ const double t175969 = Jmax(1.5, (0.07 * num(m3_74303))); set(c2_74306, NM(290), Value(t175969), SITE(111159)); t175969; });
(void)({ const Value t175970 = TX(225); set(c2_74306, NM(325), t175970, SITE(111160)); t175970; });
(void)({ const Value t175971 = c2_74306; invoke(t175971, NM(119), SITE(111161), nullptr, uint32_t(0)); });
(void)({ const Value t175972 = c2_74306; ({ const Value t175973[] = {Value(x02_74309), Value(y02_74310)}; invoke(t175972, NM(326), SITE(111162), t175973, uint32_t(2)); }); });
(void)({ const Value t175974 = c2_74306; ({ const Value t175975[] = {Value(x12_74311), Value(y12_74312)}; invoke(t175974, NM(276), SITE(111163), t175975, uint32_t(2)); }); });
(void)({ const Value t175976 = c2_74306; invoke(t175976, NM(291), SITE(111164), nullptr, uint32_t(0)); });
(void)({ const Value t175977 = get(K2_74301, NM(190), SITE(111165)); set(c2_74306, NM(289), t175977, SITE(111166)); t175977; });
(void)({ const double t175978 = 0.7; set(c2_74306, NM(290), Value(t175978), SITE(111167)); t175978; });
(void)({ const Value t175979 = c2_74306; invoke(t175979, NM(291), SITE(111168), nullptr, uint32_t(0)); });
(void)({ const Value t175980 = was_74307; set(c2_74306, NM(30), t175980, SITE(111169)); t175980; });
return undefined;
}
// ducks 76419
Value w12082(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74353 = c[0]; Value q2_74354 = c[1]; 
if (less(({ const Value t176087[] = {get(get(self, NM(4), SITE(111287)), NM(492), SITE(111288)), Value(1350.0), Value(Jround(num(get(q2_74354, NM(103), SITE(111289)))))}; call(G.hash_268, undefined, t176087, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t176088 = K2_74353; needObject(t176088); Value c2_74355 = get(t176088, NM(186), SITE(111290)); Value time_74356 = get(t176088, NM(502), SITE(111291)); double z_74357 = 33.4; double m3_74358 = ({ Value t176089 = get(K2_74353, NM(116), SITE(111292)); (num(t176089) / num(add(Value(z_74357), get(K2_74353, NM(587), SITE(111293))))); }); double W9_74359 = ({ Value t176090 = get(q2_74354, NM(428), SITE(111294)); (num(t176090) - num(get(q2_74354, NM(123), SITE(111295)))); }); double A3_74360 = ({ Value t176093 = ({ const Value t176091[] = {Value(W9_74359), Value(14.0), Value(24.0)}; call(G.ease_267, undefined, t176091, uint32_t(3)); }); (num(t176093) * num(({ const Value t176092[] = {get(get(get(get(self, NM(4), SITE(111296)), NM(693), SITE(111297)), NM(640), SITE(111298)), NM(567), SITE(111299)), Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t176092, uint32_t(3)); }))); });
if ((A3_74360 < 0.02)) {
return undefined;
}
Value was_74361 = get(c2_74355, NM(30), SITE(111300));
(void)({ const double t176094 = (num(was_74361) * A3_74360); set(c2_74355, NM(30), Value(t176094), SITE(111301)); t176094; });
double T6_74362 = (W9_74359 / 0.55); double u_74363 = Jmod(num(({ double t176096 = (num(time_74356) / T6_74362); add(Value(t176096), ({ const Value t176095[] = {Value(double(i32(num(get(q2_74354, NM(103), SITE(111302)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t176095, uint32_t(2)); })); })), 2.0); double dir_74364 = ((u_74363 < 1.0) ? 1.0 : (-1.0)); Value X_74365 = add(add(get(q2_74354, NM(123), SITE(111303)), Value(5.0)), Value(((W9_74359 - 10.0) * ((u_74363 < 1.0) ? u_74363 : (2.0 - u_74363)))));
(void)({ const Value t176097 = get(K2_74353, NM(190), SITE(111304)); set(c2_74355, NM(289), t176097, SITE(111305)); t176097; });
(void)({ const Value t176099 = ({ const Value t176098 = TX(225); set(c2_74355, NM(325), t176098, SITE(111306)); t176098; }); set(c2_74355, NM(303), t176099, SITE(111307)); t176099; });
{ double i_74366 = 0.0;
for (; (i_74366 < 6.0); (i_74366 = (i_74366 + 1.0))) {
{
double k_74367 = (truthy(i_74366) ? 0.5 : 1.0); Value x_74368 = ({ const Value t176101 = K2_74353; ({ const Value t176102[] = {Value((num(X_74365) - (dir_74364 * (truthy(i_74366) ? (0.7 + (i_74366 * 0.62)) : 0.0)))), Value(z_74357)}; invoke(t176101, NM(592), SITE(111308), t176102, uint32_t(2)); }); }); Value y_74369 = ({ Value t176106 = ({ const Value t176103 = K2_74353; ({ const Value t176104[] = {get(q2_74354, NM(13), SITE(111309)), Value(z_74357)}; invoke(t176103, NM(593), SITE(111310), t176104, uint32_t(2)); }); }); add(t176106, Value((0.5 * std::sin(({ double t176105 = (num(time_74356) * 2.4); (t176105 + i_74366); }))))); });
if ((less(x_74368, Value((num(get(get(K2_74353, NM(476), SITE(111311)), NM(7), SITE(111312))) - 10.0)), 0) || less(x_74368, add(get(K2_74353, NM(595), SITE(111313)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t176107 = c2_74355; invoke(t176107, NM(35), SITE(111314), nullptr, uint32_t(0)); });
(void)({ const Value t176108 = c2_74355; ({ const Value t176109[] = {x_74368, y_74369}; invoke(t176108, NM(187), SITE(111315), t176109, uint32_t(2)); }); });
(void)({ const Value t176110 = c2_74355; ({ const Value t176111[] = {Value((((dir_74364 * m3_74358) * k_74367) * 1.35)), Value((((-m3_74358) * k_74367) * 1.35))}; invoke(t176110, NM(188), SITE(111316), t176111, uint32_t(2)); }); });
(void)({ const double t176112 = ((0.7 / m3_74358) / k_74367); set(c2_74355, NM(290), Value(t176112), SITE(111317)); t176112; });
(void)({ const Value t176115 = ({ const Value t176113 = self; ({ const Value t176114[] = {K2_74353, Value(z_74357), (truthy(i_74366) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t176113, NM(193), SITE(111318), t176114, uint32_t(3)); }); }); set(c2_74355, NM(27), t176115, SITE(111319)); t176115; });
(void)({ const Value t176116 = c2_74355; invoke(t176116, NM(119), SITE(111320), nullptr, uint32_t(0)); });
(void)({ const Value t176117 = c2_74355; ({ const Value t176118[] = {Value((-0.32)), Value(0.16)}; invoke(t176117, NM(326), SITE(111321), t176118, uint32_t(2)); }); });
(void)({ const Value t176119 = c2_74355; ({ const Value t176120[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t176119, NM(327), SITE(111322), t176120, uint32_t(4)); }); });
(void)({ const Value t176121 = c2_74355; ({ const Value t176122[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t176121, NM(327), SITE(111323), t176122, uint32_t(4)); }); });
(void)({ const Value t176123 = c2_74355; ({ const Value t176124[] = {Value(0.2), Value(0.3)}; invoke(t176123, NM(276), SITE(111324), t176124, uint32_t(2)); }); });
(void)({ const Value t176125 = c2_74355; ({ const Value t176126[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t176125, NM(327), SITE(111325), t176126, uint32_t(4)); }); });
(void)({ const Value t176127 = c2_74355; ({ const Value t176128[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t176127, NM(327), SITE(111326), t176128, uint32_t(4)); }); });
(void)({ const Value t176129 = c2_74355; ({ const Value t176130[] = {Value(0.06), Value(0.2)}; invoke(t176129, NM(276), SITE(111327), t176130, uint32_t(2)); }); });
(void)({ const Value t176131 = c2_74355; ({ const Value t176132[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t176131, NM(327), SITE(111328), t176132, uint32_t(4)); }); });
(void)({ const Value t176133 = c2_74355; invoke(t176133, NM(277), SITE(111329), nullptr, uint32_t(0)); });
(void)({ const Value t176134 = c2_74355; invoke(t176134, NM(204), SITE(111330), nullptr, uint32_t(0)); });
(void)({ const Value t176135 = c2_74355; invoke(t176135, NM(291), SITE(111331), nullptr, uint32_t(0)); });
(void)({ const Value t176138 = ({ const Value t176136 = self; ({ const Value t176137[] = {K2_74353, Value(z_74357), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t176136, NM(193), SITE(111332), t176137, uint32_t(3)); }); }); set(c2_74355, NM(27), t176138, SITE(111333)); t176138; });
(void)({ const Value t176139 = c2_74355; invoke(t176139, NM(119), SITE(111334), nullptr, uint32_t(0)); });
(void)({ const Value t176140 = c2_74355; ({ const Value t176141[] = {Value(0.23), Value(0.42)}; invoke(t176140, NM(326), SITE(111335), t176141, uint32_t(2)); }); });
(void)({ const Value t176142 = c2_74355; ({ const Value t176143[] = {Value(0.37), Value(0.38)}; invoke(t176142, NM(276), SITE(111336), t176143, uint32_t(2)); }); });
(void)({ const Value t176144 = c2_74355; ({ const Value t176145[] = {Value(0.23), Value(0.36)}; invoke(t176144, NM(276), SITE(111337), t176145, uint32_t(2)); }); });
(void)({ const Value t176146 = c2_74355; invoke(t176146, NM(204), SITE(111338), nullptr, uint32_t(0)); });
(void)({ const Value t176147 = c2_74355; invoke(t176147, NM(40), SITE(111339), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176148 = was_74361; set(c2_74355, NM(30), t176148, SITE(111340)); t176148; });
return undefined;
}
// sign 77105
Value w12140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74898 = c[0]; Value X_74899 = c[1]; 
const Value t177148 = K2_74898; needObject(t177148); Value c2_74900 = get(t177148, NM(186), SITE(112204)); Value css12_74901 = get(t177148, NM(555), SITE(112205)); Value PX_74902 = get(t177148, NM(592), SITE(112206)); Value PY_74903 = get(t177148, NM(593), SITE(112207)); Value world_74904 = get(t177148, NM(500), SITE(112208)); Value f3_74905 = get(t177148, NM(116), SITE(112209)); Value dz_74906 = get(t177148, NM(587), SITE(112210)); Value L5_74907 = get(t177148, NM(207), SITE(112211)); Value WHITE36_74908 = get(t177148, NM(1225), SITE(112212)); Value BLACK23_74909 = get(t177148, NM(1226), SITE(112213)); double z_74910 = 26.6; double m3_74911 = (num(f3_74905) / num(add(Value(z_74910), dz_74906))); Value x_74912 = ({ const Value t177149[] = {X_74899, Value(z_74910)}; call(PX_74902, undefined, t177149, uint32_t(2)); }); Value y_74913 = ({ const Value t177150[] = {({ const Value t177151 = world_74904; ({ const Value t177152[] = {X_74899}; invoke(t177151, NM(42), SITE(112214), t177152, uint32_t(1)); }); }), Value(z_74910)}; call(PY_74903, undefined, t177150, uint32_t(2)); });
if ((less(x_74912, Value((num(get(get(K2_74898, NM(476), SITE(112215)), NM(7), SITE(112216))) - 30.0)), 0) || less(x_74912, add(get(K2_74898, NM(595), SITE(112217)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177154 = ({ const Value t177153[] = {get(K2_74898, NM(49), SITE(112218)), Value(0.9)}; call(css12_74901, undefined, t177153, uint32_t(2)); }); set(c2_74900, NM(289), t177154, SITE(112219)); t177154; });
(void)({ const double t177155 = 1.5; set(c2_74900, NM(290), Value(t177155), SITE(112220)); t177155; });
(void)({ const Value t177156 = c2_74900; invoke(t177156, NM(119), SITE(112221), nullptr, uint32_t(0)); });
(void)({ const Value t177157 = c2_74900; ({ const Value t177158[] = {x_74912, y_74913}; invoke(t177157, NM(326), SITE(112222), t177158, uint32_t(2)); }); });
(void)({ const Value t177159 = c2_74900; ({ const Value t177160[] = {x_74912, Value((num(y_74913) - (1.3 * m3_74911)))}; invoke(t177159, NM(276), SITE(112223), t177160, uint32_t(2)); }); });
(void)({ const Value t177161 = c2_74900; invoke(t177161, NM(291), SITE(112224), nullptr, uint32_t(0)); });
double r4_74914 = (0.62 * m3_74911); double Y_74915 = (num(y_74913) - (1.75 * m3_74911)); double lum2_74916 = (0.45 + (0.55 * ({ Value t177162 = get(L5_74907, NM(576), SITE(112225)); Jmax(num(t177162), (truthy(get(K2_74898, NM(197), SITE(112226))) ? 0.7 : 0.0)); })));
(void)({ const Value t177163 = TX(225); set(c2_74900, NM(303), t177163, SITE(112227)); t177163; });
(void)({ const Value t177164 = c2_74900; invoke(t177164, NM(119), SITE(112228), nullptr, uint32_t(0)); });
{ double i_74917 = 0.0;
for (; (i_74917 < 3.0); (i_74917 = (i_74917 + 1.0))) {
{
double a2_74918 = (((-M_PI) / 2.0) + (({ double t177166 = i_74917; (t177166 * G.TAU28_2389); }) / 3.0));
(void)({ const Value t177167 = c2_74900; const Value t177168 = element(t177167, (truthy(i_74917) ? TX(257) : TX(258))); ({ const Value t177169[] = {add(x_74912, Value((std::cos(a2_74918) * r4_74914))), Value((Y_74915 + (std::sin(a2_74918) * r4_74914)))}; call(t177168, t177167, t177169, uint32_t(2)); }); });
}
} }
(void)({ const Value t177170 = c2_74900; invoke(t177170, NM(277), SITE(112229), nullptr, uint32_t(0)); });
(void)({ const Value t177172 = ({ const Value t177171[] = {listed({Value((238.0 * lum2_74916)), Value((238.0 * lum2_74916)), Value((232.0 * lum2_74916))})}; call(css12_74901, undefined, t177171, uint32_t(1)); }); set(c2_74900, NM(27), t177172, SITE(112230)); t177172; });
(void)({ const Value t177173 = c2_74900; invoke(t177173, NM(204), SITE(112231), nullptr, uint32_t(0)); });
(void)({ const Value t177175 = ({ const Value t177174[] = {listed({Value((206.0 * lum2_74916)), Value((44.0 * lum2_74916)), Value((38.0 * lum2_74916))})}; call(css12_74901, undefined, t177174, uint32_t(1)); }); set(c2_74900, NM(289), t177175, SITE(112232)); t177175; });
(void)({ const double t177176 = (0.15 * m3_74911); set(c2_74900, NM(290), Value(t177176), SITE(112233)); t177176; });
(void)({ const Value t177177 = c2_74900; invoke(t177177, NM(291), SITE(112234), nullptr, uint32_t(0)); });
(void)({ const Value t177179 = ({ const Value t177178[] = {BLACK23_74909, Value(0.9)}; call(css12_74901, undefined, t177178, uint32_t(2)); }); set(c2_74900, NM(289), t177179, SITE(112235)); t177179; });
(void)({ const double t177180 = Jmax(1.0, (0.07 * m3_74911)); set(c2_74900, NM(290), Value(t177180), SITE(112236)); t177180; });
(void)({ const Value t177181 = c2_74900; invoke(t177181, NM(119), SITE(112237), nullptr, uint32_t(0)); });
for (Walk t177182(listed({Value(0.02), Value(0.2)})); t177182.next();) { Value e_74919 = t177182.now();
{
(void)({ const Value t177183 = c2_74900; ({ const Value t177184[] = {Value((num(x_74912) - (r4_74914 * 0.42))), Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177183, NM(326), SITE(112238), t177184, uint32_t(2)); }); });
(void)({ const Value t177185 = c2_74900; ({ const Value t177186[] = {Value((num(x_74912) - (r4_74914 * 0.2))), Value((Y_74915 + (r4_74914 * (num(e_74919) - 0.14)))), x_74912, Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177185, NM(327), SITE(112239), t177186, uint32_t(4)); }); });
(void)({ const Value t177187 = c2_74900; ({ const Value t177188[] = {add(x_74912, Value((r4_74914 * 0.2))), Value((Y_74915 + (r4_74914 * num(add(e_74919, Value(0.14)))))), add(x_74912, Value((r4_74914 * 0.42))), Value((Y_74915 + (r4_74914 * num(e_74919))))}; invoke(t177187, NM(327), SITE(112240), t177188, uint32_t(4)); }); });
}
}
(void)({ const Value t177189 = c2_74900; invoke(t177189, NM(291), SITE(112241), nullptr, uint32_t(0)); });
return undefined;
}
// function 78878
Value w12338(const Call& c) { (void)c;     Value l_75944 = c[0]; 
return Value(less(lengthOf(l_75944, SITE(113580)), Value(4.0), 1));
}
// css2 80290
Value w12399(const Call& c) { (void)c;     Value c2_76335 = c[0]; Value t180013 = c[1]; if (t180013.undef()) t180013 = Value(1.0); Value a2_76336 = t180013; 
return glue({TX(218), Value(double(i32(num(element(c2_76335, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76335, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_76335, 2.0))) | i32(0.0))), TX(1), (less(a2_76336, Value(0.004), 0) ? Value(0.0) : ({ const Value t180014 = a2_76336; ({ const Value t180015[] = {Value(3.0)}; invoke(t180014, NM(437), SITE(114117), t180015, uint32_t(1)); }); })), TX(22)});
}
// wake3 86797
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77036 = c[0]; Value P15_77037 = c[1]; Value a2_77038 = c[2]; Value len3_77039 = c[3]; 
return ({ const Value t181456 = P15_77037; ({ const Value t181457[] = {listed({listed({listed({a2_77038, Value(0.1)}), listed({Value((num(a2_77038) - num(len3_77039))), Value((-0.2))})}), listed({listed({Value((num(a2_77038) - (num(len3_77039) * 0.1))), Value((-0.35))}), listed({Value((num(a2_77038) - (num(len3_77039) * 0.8))), Value((-0.6))})})}), ({ const Value t181458 = K2_77036; ({ const Value t181459[] = {({ const Value t181460 = K2_77036; ({ const Value t181461[] = {get(get(K2_77036, NM(207), SITE(114956)), NM(49), SITE(114957)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_77036, NM(207), SITE(114958)), NM(576), SITE(114959)))))}; invoke(t181460, NM(556), SITE(114960), t181461, uint32_t(3)); }); }), Value(0.4)}; invoke(t181458, NM(555), SITE(114961), t181459, uint32_t(2)); }); }), Value(0.9)}; invoke(t181456, NM(210), SITE(114962), t181457, uint32_t(3)); }); });
}
// casa 86843
Value w12535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77095 = c[0]; Value a2_77096 = c[1]; Value b_77097 = c[2]; Value w_77098 = c[3]; Value f3_77099 = c[4]; Value s2_77100 = c[5]; Value t181541 = c[6]; if (t181541.undef()) t181541 = Value(object()); Value o_77101 = t181541; 
double h4_77102 = ((num(f3_77099) * 3.0) + 0.8); Value q2_77103 = ({ Value t181543 = G.SKIN4_2694; element(t181543, double(i32((num(({ const Value t181542[] = {s2_77100, Value(1.0)}; call(G.hash_268, undefined, t181542, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t181544 = P15_77095; ({ const Value t181545[] = {a2_77096, b_77097, w_77098, Value(h4_77102), q2_77103}; invoke(t181544, NM(476), SITE(115003), t181545, uint32_t(5)); }); });
(void)({ const Value t181546 = P15_77095; ({ const Value t181547[] = {listed({listed({Value((num(a2_77096) - 0.6)), Value((num(add(b_77097, Value(h4_77102))) - 0.1))}), listed({add(a2_77096, Value(1.6)), add(add(b_77097, Value(h4_77102)), Value(1.7))}), listed({Value((num(add(a2_77096, w_77098)) - 1.6)), add(add(b_77097, Value(h4_77102)), Value(1.7))}), listed({add(add(a2_77096, w_77098), Value(0.6)), Value((num(add(b_77097, Value(h4_77102))) - 0.1))})}), ({ const Value t181548 = P15_77095; ({ const Value t181549[] = {G.TERRA_2695}; invoke(t181548, NM(565), SITE(115004), t181549, uint32_t(1)); }); })}; invoke(t181546, NM(562), SITE(115005), t181547, uint32_t(2)); }); });
double n3_77104 = Jmax(2.0, Jround((num(w_77098) / 3.0))); double d_77105 = (num(w_77098) / n3_77104);
if (less(get(P15_77095, NM(302), SITE(115006)), Value(1.6), 1)) {
{
Value sh4_77106 = ({ Value t181551 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t181551, double(i32((num(({ const Value t181550[] = {s2_77100, Value(2.0)}; call(G.hash_268, undefined, t181550, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_77107 = 0.0;
for (; (e_77107 < n3_77104); (e_77107 = (e_77107 + 1.0))) {
{ double g_77108 = 0.0;
for (; less(Value(g_77108), f3_77099, 0); (g_77108 = (g_77108 + 1.0))) {
(void)({ const Value t181554 = P15_77095; ({ const Value t181555[] = {Value((num(add(a2_77096, Value((d_77105 * (e_77107 + 0.5))))) - 1.0)), add(add(b_77097, Value((g_77108 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh4_77106, Value(false)}; invoke(t181554, NM(476), SITE(115007), t181555, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t181556 = P15_77095; ({ const Value t181557[] = {Value((num(add(a2_77096, Value((d_77105 * 0.5)))) - 0.5)), add(b_77097, Value(1.0)), Value(n3_77104), f3_77099, Value(d_77105), Value(3.0), Value(1.0), Value(1.6), s2_77100}; invoke(t181556, NM(569), SITE(115008), t181557, uint32_t(9)); }); });
if (truthy(get(o_77101, NM(275), SITE(115009)))) {
{ double e_77109 = 0.0;
for (; (e_77109 < n3_77104); (e_77109 = (e_77109 + 1.0))) {
{
Value x_77110 = add(a2_77096, Value((d_77105 * (e_77109 + 0.5))));
(void)({ const Value t181559 = P15_77095; ({ const Value t181560[] = {listed({listed({Value((num(x_77110) - 0.9)), b_77097}), listed({Value((num(x_77110) - 0.9)), add(b_77097, Value(1.8))}), listed({x_77110, add(b_77097, Value(2.6))}), listed({add(x_77110, Value(0.9)), add(b_77097, Value(1.8))}), listed({add(x_77110, Value(0.9)), b_77097})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t181559, NM(562), SITE(115010), t181560, uint32_t(3)); }); });
}
} }
}
return Value(h4_77102);
}
// summitcross 89028
Value w12765(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78331 = c[0]; Value q2_78332 = c[1]; Value T6_78333 = c[2]; 
Value P15_78334 = f477(K2_78331, T6_78333, undefined);
(void)({ const Value t184548 = P15_78334; ({ const Value t184549[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t184548, NM(562), SITE(116849), t184549, uint32_t(2)); }); });
(void)({ const Value t184550 = P15_78334; ({ const Value t184551[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184550, NM(476), SITE(116850), t184551, uint32_t(5)); }); });
(void)({ const Value t184552 = P15_78334; ({ const Value t184553[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t184552, NM(476), SITE(116851), t184553, uint32_t(5)); }); });
(void)({ const Value t184554 = P15_78334; ({ const Value t184555[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t184554, NM(476), SITE(116852), t184555, uint32_t(5)); }); });
if (truthy(({ const Value t184556[] = {K2_78331}; call(G.out4_2789, undefined, t184556, uint32_t(1)); }))) {
{
(void)({ const Value t184557[] = {K2_78331, q2_78332, Value((-2.3)), made(SHAPE(1532), {TX(1320), TX(2171), Value(1.0), TX(511)})}; call(G.one6_2792, undefined, t184557, uint32_t(4)); });
(void)({ const Value t184558[] = {K2_78331, q2_78332, Value(2.6), made(SHAPE(1912), {Value((-1.0)), TX(1413), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184558, uint32_t(5)); });
}
}
return undefined;
}
// glow2 89653
Value w12826(const Call& c) { (void)c;     Value K2_78555 = c[0]; Value x_78556 = c[1]; Value y_78557 = c[2]; Value r4_78558 = c[3]; Value col_78559 = c[4]; Value a2_78560 = c[5]; 
if (less(a2_78560, Value(0.02), 0)) {
return undefined;
}
const Value t185051 = K2_78555; needObject(t185051); Value c2_78561 = get(t185051, NM(186), SITE(117166)); Value g_78562 = ({ const Value t185052 = c2_78561; ({ const Value t185053[] = {x_78556, y_78557, Value(0.0), x_78556, y_78557, r4_78558}; invoke(t185052, NM(44), SITE(117167), t185053, uint32_t(6)); }); });
(void)({ const Value t185054 = g_78562; ({ const Value t185055[] = {Value(0.0), ({ const Value t185056 = K2_78555; ({ const Value t185057[] = {col_78559, a2_78560}; invoke(t185056, NM(555), SITE(117168), t185057, uint32_t(2)); }); })}; invoke(t185054, NM(45), SITE(117169), t185055, uint32_t(2)); }); });
(void)({ const Value t185058 = g_78562; ({ const Value t185059[] = {Value(0.4), ({ const Value t185060 = K2_78555; ({ const Value t185061[] = {col_78559, Value((num(a2_78560) * 0.34))}; invoke(t185060, NM(555), SITE(117170), t185061, uint32_t(2)); }); })}; invoke(t185058, NM(45), SITE(117171), t185059, uint32_t(2)); }); });
(void)({ const Value t185062 = g_78562; ({ const Value t185063[] = {Value(1.0), ({ const Value t185064 = K2_78555; ({ const Value t185065[] = {col_78559, Value(0.0)}; invoke(t185064, NM(555), SITE(117172), t185065, uint32_t(2)); }); })}; invoke(t185062, NM(45), SITE(117173), t185063, uint32_t(2)); }); });
(void)({ const Value t185066 = g_78562; set(c2_78561, NM(27), t185066, SITE(117174)); t185066; });
(void)({ const Value t185067 = c2_78561; ({ const Value t185068[] = {Value((num(x_78556) - num(r4_78558))), Value((num(y_78557) - num(r4_78558))), Value((num(r4_78558) * 2.0)), Value((num(r4_78558) * 2.0))}; invoke(t185067, NM(46), SITE(117175), t185068, uint32_t(4)); }); });
return undefined;
}
// pinnacle 90745
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79041 = c[0]; Value i_79042 = c[1]; Value T6_79043 = c[2]; 
double w_79044 = (200.0 * num(get(T6_79043, NM(302), SITE(117960)))); double h4_79045 = (105.0 * num(get(T6_79043, NM(302), SITE(117961))));
(void)({ Value t186504 = get(T6_79043, NM(477), SITE(117962)); Value t186505 = add(get(T6_79043, NM(8), SITE(117963)), Value((h4_79045 * 0.22))); f2761(K2_79041, t186504, t186505, (w_79044 * 1.7), (h4_79045 * 1.25), made(SHAPE(1929), {get(i_79042, NM(492), SITE(117964)), Value((h4_79045 * 0.9)), (less(({ const Value t186500 = T6_79043; ({ const Value t186501[] = {Value(1.0)}; invoke(t186500, NM(61), SITE(117965), t186501, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2083) : TX(1995)), get(i_79042, NM(493), SITE(117966)), ({ const Value t186502[] = {K2_79041}; call(G.sunSide_1153, undefined, t186502, uint32_t(1)); }), Value((num(({ const Value t186503[] = {K2_79041}; call(G.dusk2_2854, undefined, t186503, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// cowboy 90836
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79105 = c[0]; Value s2_79106 = c[1]; 
return ({ Obj* t186706 = object(3); copyInto(t186706, ({ const Value t186707 = K2_79105; ({ const Value t186708[] = {s2_79106}; invoke(t186707, NM(631), SITE(118130), t186708, uint32_t(1)); }); })); t186706->put(NM(297), Value(2.0)); t186706->put(NM(469), ({ Value t186709 = G.HATS2_2865; element(t186709, Jmod(num(s2_79106), 4.0)); })); Value{t186706}; });
}
// Y 91400
Value w12980(const Call& c) { (void)c;   const Value P15_79433 = c.fn->held_()[0];  Value b_79443 = c[0]; 
return ({ const Value t187638 = P15_79433; ({ const Value t187639[] = {add(b_79443, Value(0.2))}; invoke(t187638, NM(560), SITE(118783), t187639, uint32_t(1)); }); });
}
// utah 91530
Value w13011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79597 = c[0]; 
Value l_79598 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79599 = 0.0;
for (; (e_79599 <= 16.0); (e_79599 = (e_79599 + 1.0))) {
{
double a2_79600 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79599 / 16.0)))); double r4_79601 = (0.8 + (0.3 * num(({ const Value t187837[] = {s2_79597, Value(e_79599)}; call(G.hash_268, undefined, t187837, uint32_t(2)); }))));
(void)({ const Value t187838 = l_79598; ({ const Value t187839[] = {listed({Value(((std::cos(a2_79600) * 0.42) * r4_79601)), Value((0.52 + ((std::sin(a2_79600) * 0.48) * r4_79601)))})}; invoke(t187838, NM(2), SITE(118851), t187839, uint32_t(1)); }); });
}
} }
(void)({ const Value t187840 = l_79598; ({ const Value t187841[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t187840, NM(2), SITE(118852), t187841, uint32_t(2)); }); });
return l_79598;
}
// function 91892
Value w13028(const Call& c) { Globals& G = *now_; (void)c;   const Value l_79642 = c.fn->held_()[0]; const Value q2_79643 = c.fn->held_()[1]; const Value w_79644 = c.fn->held_()[2];  Value K3_79646 = c[0]; Value P16_79647 = c[1]; 
return ({ const Value t187931[] = {K3_79646, P16_79647, l_79642, ({ const Value t187932[] = {K3_79646, q2_79643}; call(G.hue2_2912, undefined, t187932, uint32_t(2)); }), w_79644}; call(G.lightLine_2913, undefined, t187931, uint32_t(5)); });
}
// function 92105
Value w13041(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1];  Value K4_79709 = c[0]; Value P16_79710 = c[1]; 
return ({ const Value t188040 = P16_79710; ({ const Value t188041[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t188042[] = {K4_79709, Value((double(i32(num(({ Value t188043 = get(p_79706, NM(495), SITE(118962)); add(t188043, get(T6_79705, NM(127), SITE(118963))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2912, undefined, t188042, uint32_t(3)); }), Value(0.16)}; invoke(t188040, NM(572), SITE(118964), t188041, uint32_t(5)); }); });
}
// signName 92130
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value n3_79740 = c[0]; 
(void)(n3_79740 = Value(Jmod((Jmod(num(n3_79740), 144.0) + 144.0), 144.0)));
return ({ Value t188085 = add(({ Value t188082 = G.FIRST2_2926; element(t188082, Jmod(num(n3_79740), 12.0)); }), TX(67)); add(t188085, ({ Value t188084 = G.SECOND_2927; element(t188084, Jmod(({ double t188083 = (num(n3_79740) * 5.0); (t188083 + double(i32((num(n3_79740) / 12.0)) | i32(0.0))); }), 12.0)); })); });
}
// floorOf2 93363
Value w13108(const Call& c) { (void)c;     Value K2_79885 = c[0]; Value X_79886 = c[1]; Value z_79887 = c[2]; 
double h4_79888 = (-1000000000.0);
{ double e_79889 = (-3.0);
for (; (e_79889 <= 3.0); (e_79889 = (e_79889 + 1.0))) {
(void)(h4_79888 = ({ double t188259 = h4_79888; Jmax(t188259, num(({ const Value t188257 = get(K2_79885, NM(104), SITE(119097)); ({ const Value t188258[] = {add(X_79886, Value((e_79889 * 60.0))), z_79887}; invoke(t188257, NM(81), SITE(119098), t188258, uint32_t(2)); }); }))); }));
} }
return Value(h4_79888);
}
// function 94768
Value w13250(const Call& c) { (void)c;   const double a2_80792 = num(c.fn->held_()[0]); const Value h4_80794 = c.fn->held_()[1]; const double w_80793 = num(c.fn->held_()[2]);  Value __80795 = c[0]; Value k_80796 = c[1]; 
return listed({listed({Value(a2_80792), Value(((num(k_80796) * num(h4_80794)) / 6.0))}), listed({Value((a2_80792 + w_80793)), Value(((num(k_80796) * num(h4_80794)) / 6.0))})});
}
// stargazers 95048
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81001 = c[0]; Value q2_81002 = c[1]; Value T6_81003 = c[2]; 
Value P15_81004 = f477(K2_81001, T6_81003, undefined);
if ((less(get(get(K2_81001, NM(501), SITE(120941)), NM(489), SITE(120942)), Value(0.1), 1) || less(get(get(K2_81001, NM(207), SITE(120943)), NM(630), SITE(120944)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191256(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191256.next();) { const Value t191257 = listOf(t191256.now()); Value a2_81005 = element(t191257, 0.0); Value d_81006 = element(t191257, 1.0);
{
(void)({ const Value t191258 = P15_81004; ({ const Value t191259[] = {listed({listed({listed({Value((num(a2_81005) - 0.5)), Value(0.0)}), listed({a2_81005, Value(1.1)}), listed({add(a2_81005, Value(0.5)), Value(0.0)})}), listed({listed({a2_81005, Value(1.1)}), listed({a2_81005, Value(0.1)})})}), get(P15_81004, NM(190), SITE(120945)), Value(1.0)}; invoke(t191258, NM(210), SITE(120946), t191259, uint32_t(3)); }); });
(void)({ const Value t191260 = P15_81004; ({ const Value t191261[] = {Value((num(a2_81005) - (0.5 * num(d_81006)))), Value(0.95), add(a2_81005, Value((0.7 * num(d_81006)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191260, NM(563), SITE(120947), t191261, uint32_t(6)); }); });
(void)({ const Value t191262[] = {K2_81001, q2_81002, Value((num(a2_81005) - (1.1 * num(d_81006)))), made(SHAPE(1962), {d_81006, TX(1076), Value(3.0)}), Value((less(a2_81005, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3004, undefined, t191262, uint32_t(5)); });
}
}
(void)({ const Value t191263 = P15_81004; ({ const Value t191264[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191263, NM(133), SITE(120948), t191264, uint32_t(5)); }); });
(void)({ const Value t191265[] = {K2_81001, q2_81002, Value(0.4), made(SHAPE(1947), {TX(1320), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3004, undefined, t191265, uint32_t(5)); });
(void)({ const Value t191266[] = {K2_81001, q2_81002, Value(7.6), TX(187), Value(4.8), ({ Value t191267 = G.PAINT2_3008; element(t191267, Jmod(std::fabs(num(get(q2_81002, NM(495), SITE(120949)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191266, uint32_t(7)); });
return undefined;
}
// blowntire 96097
Value w13409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81652 = c[0]; Value q2_81653 = c[1]; Value T6_81654 = c[2]; 
Value P15_81655 = f477(K2_81652, T6_81654, undefined);
(void)({ const Value t192890[] = {K2_81652, q2_81653, Value(0.0), TX(139), Value(4.6), ({ Value t192891 = G.PAINT2_3008; element(t192891, Jmod(std::fabs(num(get(q2_81653, NM(495), SITE(121947)))), 7.0)); })}; call(G.lying2_3009, undefined, t192890, uint32_t(6)); });
(void)({ const Value t192892 = P15_81655; ({ const Value t192893[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192892, NM(349), SITE(121948), t192893, uint32_t(4)); }); });
(void)({ const Value t192894 = P15_81655; ({ const Value t192895[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t192894, NM(210), SITE(121949), t192895, uint32_t(3)); }); });
(void)({ const Value t192896[] = {K2_81652, q2_81653, Value((-2.6)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192896, uint32_t(4)); });
(void)({ const Value t192897[] = {K2_81652, q2_81653, Value(5.2), made(SHAPE(56), {TX(498), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192897, uint32_t(5)); });
return undefined;
}
// function 100479
Value w13876(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83895 = c.fn->held_()[0]; const Value mat5_83894 = c.fn->held_()[1]; const Value K2_83890 = c.fn->held_()[2]; const Value i_83891 = c.fn->held_()[3]; const Value z_83893 = c.fn->held_()[4];   
{ double e_83898 = 0.0;
for (; (e_83898 < 4.0); (e_83898 = (e_83898 + 1.0))) {
{
double x_83899 = ((-3.6) + (e_83898 * 1.1));
(void)({ const Value t198674 = P15_83895; ({ const Value t198675[] = {listed({listed({Value((x_83899 - 0.7)), Value(0.0)}), listed({Value((x_83899 - 0.5)), Value(0.8)}), listed({Value(x_83899), Value(1.1)}), listed({Value((x_83899 + 0.5)), Value(0.8)}), listed({Value((x_83899 + 0.7)), Value(0.0)})}), ({ const Value t198676[] = {listed({Value((112.0 + (8.0 * e_83898))), Value(146.0), Value(70.0)})}; call(mat5_83894, undefined, t198676, uint32_t(1)); })}; invoke(t198674, NM(562), SITE(125478), t198675, uint32_t(2)); }); });
}
} }
{ double e_83900 = 0.0;
for (; (e_83900 < 7.0); (e_83900 = (e_83900 + 1.0))) {
{
double u_83901 = Jmod(({ double t198680 = (num(get(K2_83890, NM(502), SITE(125479))) * 0.05); (t198680 + (({ double t198679 = e_83900; (t198679 + (0.7 * num(({ const Value t198678[] = {get(i_83891, NM(492), SITE(125480)), Value(e_83900), Value(41.0)}; call(G.hash_268, undefined, t198678, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back6_83902 = (u_83901 > 0.5); double x_83903 = ((-14.0) + (15.0 * (back6_83902 ? (2.0 - (2.0 * u_83901)) : (2.0 * u_83901))));
(void)({ const Value t198681 = K2_83890; ({ const Value t198682[] = {add(get(i_83891, NM(103), SITE(125481)), Value(x_83903)), Value(({ double t198683 = (num(z_83893) - 1.8); (t198683 - (0.3 * double(i32(e_83900) & i32(1.0)))); })), ({ Obj* t198684 = object(3); copyInto(t198684, ({ const Value t198685 = K2_83890; ({ const Value t198686[] = {Value(double(i32(num(({ Value t198687 = get(i_83891, NM(492), SITE(125482)); add(t198687, Value(e_83900)); }))) & i32(1023.0)))}; invoke(t198685, NM(631), SITE(125483), t198686, uint32_t(1)); }); })); t198684->put(NM(370), Value((back6_83902 ? (-1.0) : 1.0))); t198684->put(NM(496), Value(({ double t198688 = (num(get(K2_83890, NM(502), SITE(125484))) * 5.0); (t198688 + e_83900); }))); Value{t198684}; })}; invoke(t198681, NM(505), SITE(125485), t198682, uint32_t(3)); }); });
if (!back6_83902) {
(void)({ const Value t198689 = P15_83895; ({ const Value t198690[] = {listed({listed({Value((x_83903 - 0.36)), Value(1.7)}), listed({Value((x_83903 - 0.3)), Value(2.1)}), listed({Value((x_83903 + 0.3)), Value(2.1)}), listed({Value((x_83903 + 0.36)), Value(1.7)})}), ({ const Value t198691[] = {(truthy(double(i32(e_83900) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_83894, undefined, t198691, uint32_t(1)); })}; invoke(t198689, NM(562), SITE(125486), t198690, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// ohi 100892
Value w13944(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199224[] = {Value(5.0), ({ const Value t199225[] = {G.ohi_3202}; call(G.mid3_3204, undefined, t199225, uint32_t(1)); })}; call(G.set7_3181, undefined, t199224, uint32_t(2)); });
}
// ash 103318
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value X_85378 = c[0]; Value z_85379 = c[1]; Value base11_85380 = c[2]; Value k_85381 = c[3]; Value sd_85382 = c[4]; 
double n3_85383 = ({ double t202519 = (num(({ const Value t202517[] = {sd_85382, k_85381, Value((num(X_85378) / ((num(z_85379) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t202517, uint32_t(3)); })) * 0.6); (t202519 + (num(({ const Value t202518[] = {sd_85382, add(k_85381, Value(40.0)), Value((num(X_85378) / ((num(z_85379) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t202518, uint32_t(3)); })) * 0.3)); }); double off3_85384 = Jmax(0.0, (num(z_85379) - 60.0)); Value farm2_85385 = ({ const Value t202520[] = {({ const Value t202521[] = {sd_85382, Value(611.0), Value((num(X_85378) / 4200.0))}; call(G.noise_269, undefined, t202521, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t202520, uint32_t(3)); }); double r4_85386 = (1.05 - Jhypot(num(({ const Value t202522[] = {sd_85382, add(k_85381, Value(100.0)), Value((num(X_85378) / ((num(z_85379) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t202522, uint32_t(3)); })), 0.2));
double h4_85387 = ({ double t202524 = (num(base11_85380) - (less(z_85379, Value(60.0), 0) ? 0.5 : 1.0)); (t202524 + (less(z_85379, Value(60.0), 0) ? 0.0 : ({ double t202523 = (((num(farm2_85385) * Jmin(off3_85384, 1500.0)) * 0.15) * ((0.5 + (r4_85386 * r4_85386)) + (0.5 * n3_85383))); (t202523 + ((((1.0 - num(farm2_85385)) * Jmin(off3_85384, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85383)))); }))); });
if (less(z_85379, Value(2500.0), 1)) {
{
(void)(h4_85387 = ({ double t202525 = h4_85387; (t202525 + ((((less(z_85379, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85386) * r4_85386) * (0.5 + (0.5 * n3_85383)))); }));
for (Walk t202526(({ const Value t202528[] = {sd_85382, X_85378}; call(G.cones_3262, undefined, t202528, uint32_t(2)); })); t202526.next();) { const Value t202527 = listOf(t202526.now()); Value cx_85388 = element(t202527, 0.0); Value H7_85389 = element(t202527, 1.0);
(void)(h4_85387 = ({ double t202531 = h4_85387; Jmax(t202531, num(add(base11_85380, ({ const Value t202529[] = {Value(({ double t202530 = (num(X_85378) - num(cx_85388)); Jhypot(t202530, (num(z_85379) - G.PEAK2_3261)); })), H7_85389, Value(n3_85383)}; call(G.coneAt_3263, undefined, t202529, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85387);
}
// hallgate 104119
Value w14115(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85578 = c[0]; Value i_85579 = c[1]; Value T6_85580 = c[2]; 
Value P15_85581 = ({ const Value t203107[] = {K2_85578, i_85579, T6_85580}; call(G.PT_3256, undefined, t203107, uint32_t(3)); }); const Value t203108 = T6_85580; needObject(t203108); Value r4_85582 = get(t203108, NM(61), SITE(128259)); Value wall6_85583 = ({ const Value t203109 = T6_85580; ({ const Value t203110[] = {({ Value t203112 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t203112, double(i32((num(({ const Value t203111[] = {Value(1.0)}; call(r4_85582, undefined, t203111, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203109, NM(559), SITE(128260), t203110, uint32_t(1)); }); }); Value green5_85584 = ({ const Value t203113 = T6_85580; ({ const Value t203114[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t203113, NM(559), SITE(128261), t203114, uint32_t(1)); }); }); Value pale2_85585 = ({ const Value t203115 = T6_85580; ({ const Value t203116[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t203115, NM(559), SITE(128262), t203116, uint32_t(1)); }); }); Value dk_85586 = ({ const Value t203117 = K2_85578; ({ const Value t203118[] = {({ const Value t203119 = K2_85578; ({ const Value t203120[] = {({ const Value t203121 = get(K2_85578, NM(207), SITE(128263)); ({ const Value t203122[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t203121, NM(193), SITE(128264), t203122, uint32_t(1)); }); }), G.WARM16_3251, Value((0.5 * num(get(get(K2_85578, NM(207), SITE(128265)), NM(65), SITE(128266)))))}; invoke(t203119, NM(556), SITE(128267), t203120, uint32_t(3)); }); })}; invoke(t203117, NM(555), SITE(128268), t203118, uint32_t(1)); }); });
(void)({ const Value t203123 = P15_85581; ({ const Value t203124[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t203125 = T6_85580; ({ const Value t203126[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203125, NM(559), SITE(128269), t203126, uint32_t(1)); }); })}; invoke(t203123, NM(476), SITE(128270), t203124, uint32_t(5)); }); });
(void)({ const Value t203127 = P15_85581; ({ const Value t203128[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall6_85583}; invoke(t203127, NM(476), SITE(128271), t203128, uint32_t(5)); }); });
(void)({ const Value t203129 = P15_85581; ({ const Value t203130[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall6_85583}; invoke(t203129, NM(476), SITE(128272), t203130, uint32_t(5)); }); });
for (Walk t203131(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t203131.next();) { const Value t203132 = listOf(t203131.now()); Value a2_85588 = element(t203132, 0.0); Value w_85589 = element(t203132, 1.0); Value h4_85590 = element(t203132, 2.0);
{
(void)({ const Value t203133 = P15_85581; ({ const Value t203134[] = {listed({listed({Value((num(a2_85588) - num(w_85589))), Value(0.5)}), listed({Value((num(a2_85588) - num(w_85589))), Value((num(h4_85590) - 0.8))}), listed({Value((num(a2_85588) - num(w_85589))), h4_85590, a2_85588, add(h4_85590, Value(0.1))}), listed({add(a2_85588, w_85589), h4_85590, add(a2_85588, w_85589), Value((num(h4_85590) - 0.8))}), listed({add(a2_85588, w_85589), Value(0.5)})}), dk_85586}; invoke(t203133, NM(747), SITE(128273), t203134, uint32_t(2)); }); });
(void)({ const Value t203135 = P15_85581; ({ const Value t203136[] = {listed({listed({Value(((num(a2_85588) - num(w_85589)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_85588) - num(w_85589)) - 0.3)), Value((num(h4_85590) - 0.7))}), listed({Value(((num(a2_85588) - num(w_85589)) - 0.2)), add(h4_85590, Value(0.5)), a2_85588, add(h4_85590, Value(0.6))}), listed({add(add(a2_85588, w_85589), Value(0.2)), add(h4_85590, Value(0.5)), add(add(a2_85588, w_85589), Value(0.3)), Value((num(h4_85590) - 0.7))}), listed({add(add(a2_85588, w_85589), Value(0.3)), Value(0.5)})}), null, pale2_85585}; invoke(t203135, NM(747), SITE(128274), t203136, uint32_t(3)); }); });
}
}

(void)f14116((-7.6), 4.6, 5.3, 1.5, P15_85581, green5_85584, T6_85580);
(void)f14116(7.6, 4.6, 5.3, 1.5, P15_85581, green5_85584, T6_85580);
(void)f14116(0.0, 6.2, 7.5, 2.0, P15_85581, green5_85584, T6_85580);
(void)({ const Value t203137 = P15_85581; ({ const Value t203138[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t203139 = T6_85580; ({ const Value t203140[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t203139, NM(559), SITE(128275), t203140, uint32_t(1)); }); })}; invoke(t203137, NM(476), SITE(128276), t203138, uint32_t(5)); }); });
(void)({ const Value t203141 = P15_85581; ({ const Value t203142[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t203143 = T6_85580; ({ const Value t203144[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t203143, NM(559), SITE(128277), t203144, uint32_t(1)); }); }), Value(false)}; invoke(t203141, NM(476), SITE(128278), t203142, uint32_t(6)); }); });
for (Walk t203145(listed({Value((-3.4)), Value(3.4)})); t203145.next();) { Value a2_85596 = t203145.now();
(void)({ const Value t203146[] = {K2_85578, P15_85581, a2_85596, Value(3.6), get(G.NEON3_3169, NM(24), SITE(128279)), Value(0.5)}; call(G.silk_3272, undefined, t203146, uint32_t(6)); });
}
for (Walk t203147(listed({Value((-1.0)), Value(1.0)})); t203147.next();) { Value d_85597 = t203147.now();
{
(void)({ const Value t203148 = P15_85581; ({ const Value t203149[] = {({ const Value t203150[] = {add(get(i_85579, NM(492), SITE(128280)), d_85597), Value((num(d_85597) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_3187, undefined, t203150, uint32_t(7)); }), ({ const Value t203151 = T6_85580; ({ const Value t203152[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t203151, NM(559), SITE(128281), t203152, uint32_t(1)); }); })}; invoke(t203148, NM(562), SITE(128282), t203149, uint32_t(2)); }); });
(void)({ const Value t203153 = P15_85581; ({ const Value t203154[] = {listed({listed({listed({Value((num(d_85597) * 14.4)), Value(0.0)}), listed({Value((num(d_85597) * 14.4)), Value(1.4)})})}), ({ const Value t203155 = T6_85580; ({ const Value t203156[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t203155, NM(559), SITE(128283), t203156, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T6_85580, NM(302), SITE(128284))))))}; invoke(t203153, NM(210), SITE(128285), t203154, uint32_t(3)); }); });
}
}
return undefined;
}
// flats 105098
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value X_86323 = c[0]; Value z_86324 = c[1]; Value base11_86325 = c[2]; Value k_86326 = c[3]; Value sd_86327 = c[4]; 
Value n3_86328 = ({ const Value t205169[] = {sd_86327, k_86326, X_86323, z_86324}; call(G.roll2_3297, undefined, t205169, uint32_t(4)); }); double off3_86329 = Jmax(0.0, (num(z_86324) - 45.0));
return ({ Value t205174 = add(base11_86325, Value(((num(({ const Value t205170[] = {Value(off3_86329), Value(10.0), Value(200.0)}; call(G.ease_267, undefined, t205170, uint32_t(3)); })) * 1.1) * num(n3_86328)))); add(t205174, Value((less(z_86324, Value(5000.0), 1) ? ({ double t205173 = (less(z_86324, Value(20000.0), 1) ? 190.0 : 80.0); (t205173 * num(({ const Value t205171[] = {({ const Value t205172[] = {sd_86327, add(k_86326, Value(160.0)), Value((num(X_86323) / 16000.0))}; call(G.noise_269, undefined, t205172, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_267, undefined, t205171, uint32_t(3)); }))); }) : 0.0))); });
}
// function 105673
Value w14231(const Call& c) { (void)c;   const Value a2_86457 = c.fn->held_()[0]; const double d_86463 = num(c.fn->held_()[1]);  Value __86464 = c[0]; Value e_86465 = c[1]; 
return listed({add(a2_86457, Value((d_86463 * f14229(((num(e_86465) * 100.0) / 12.0))))), Value(((num(e_86465) * 100.0) / 12.0))});
}
// function 105752
Value w14239(const Call& c) { (void)c;     Value __86523 = c[0]; Value e_86524 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_86524) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_86524) * 8.0))), Value(2.6)})});
}
// day11 106500
Value w14322(const Call& c) { (void)c;     Value e_87082 = c[0]; 
return Value(less(get(e_87082, NM(65), SITE(130848)), Value(0.6), 0));
}
// function 108128
Value w14432(const Call& c) { (void)c;     Value e_87386 = c[0]; 
return Value(!equal(e_87386, TX(13218)));
}
// seagrape 109331
Value w14540(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208704[] = {Value(5.0), ({ const Value t208705[] = {G.seagrape_3434}; call(G.mid3_3204, undefined, t208705, uint32_t(1)); })}; call(G.set7_3181, undefined, t208704, uint32_t(2)); });
}
// add5 109342
Value w14544(const Call& c) { Globals& G = *now_; (void)c;     Value name_87754 = c[0]; Value q2_87755 = c[1]; Value can5_87756 = c[2]; 
for (Walk t208709(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t208709.next();) { Value k_87757 = t208709.now();
if (equal(Value(kindOf(element(q2_87755, k_87757))), TX(523))) {
(void)({ const Value t208711 = ({ const Value t208710[] = {element(q2_87755, k_87757)}; call(G.P27_3413, undefined, t208710, uint32_t(1)); }); put(q2_87755, k_87757, t208711); t208711; });
}
}
(void)({ const Value t208713 = G.CARS_1592; const Value t208714 = name_87754; Value t208712 = element(t208713, t208714); if (!truthy(t208712)) { t208712 = q2_87755; put(t208713, t208714, t208712); } t208712; });
(void)({ const Value t208716 = G.CAN_1626; const Value t208717 = name_87754; Value t208715 = element(t208716, t208717); if (!truthy(t208715)) { t208715 = can5_87756; put(t208716, t208717, t208715); } t208715; });
return undefined;
}
// share5 109377
Value w14548(const Call& c) { (void)c;     Value K2_87765 = c[0]; Value X_87766 = c[1]; Value k_87767 = c[2]; 
return ({ const Value t208727 = get(K2_87765, NM(500), SITE(131507)); ({ const Value t208728[] = {X_87766, Value(function(w14549, "", 1, {k_87767}, 2))}; invoke(t208727, NM(267), SITE(131508), t208728, uint32_t(2)); }); });
}
// watertank 110318
Value w14602(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88214 = c[0]; Value i_88215 = c[1]; Value T6_88216 = c[2]; 
Value P15_88217 = ({ const Value t210258[] = {K2_88214, i_88215, T6_88216}; call(G.begin_3421, undefined, t210258, uint32_t(3)); }); Value q2_88218 = ({ const Value t210259 = T6_88216; ({ const Value t210260[] = {(truthy(double(i32(num(get(i_88215, NM(492), SITE(132408)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t210259, NM(559), SITE(132409), t210260, uint32_t(1)); }); }); const Value t210261 = K2_88214; needObject(t210261); Value c2_88219 = get(t210261, NM(186), SITE(132410));
(void)({ const Value t210262 = P15_88217; ({ const Value t210263[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t210264 = T6_88216; ({ const Value t210265[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210264, NM(559), SITE(132411), t210265, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P15_88217, NM(302), SITE(132412))))))}; invoke(t210262, NM(210), SITE(132413), t210263, uint32_t(3)); }); });
(void)({ const Value t210266 = P15_88217; ({ const Value t210267[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_88218}; invoke(t210266, NM(747), SITE(132414), t210267, uint32_t(2)); }); });
(void)({ const Value t210268 = P15_88217; ({ const Value t210269[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P15_88217, NM(190), SITE(132415)), Value(1.1)}; invoke(t210268, NM(210), SITE(132416), t210269, uint32_t(3)); }); });
(void)({ const Value t210270 = P15_88217; ({ const Value t210271[] = {({ const Value t210274 = ({ const Value t210273 = get(i_88215, NM(91), SITE(132417)); truthy(t210273) ? t210273 : ({ Value t210272 = listed({TX(13367), TX(13368), TX(13369)}); element(t210272, Jmod(num(get(i_88215, NM(492), SITE(132418))), 3.0)); }); }); invoke(t210274, NM(1689), SITE(132419), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t210275 = K2_88214; ({ const Value t210276[] = {({ const Value t210277 = K2_88214; ({ const Value t210278[] = {({ const Value t210279 = get(K2_88214, NM(207), SITE(132420)); ({ const Value t210280[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t210279, NM(193), SITE(132421), t210280, uint32_t(1)); }); }), get(get(K2_88214, NM(207), SITE(132422)), NM(104), SITE(132423)), Value(0.1)}; invoke(t210277, NM(556), SITE(132424), t210278, uint32_t(3)); }); })}; invoke(t210275, NM(555), SITE(132425), t210276, uint32_t(1)); }); })}; invoke(t210270, NM(39), SITE(132426), t210271, uint32_t(5)); }); });
if ((Jmod(num(get(i_88215, NM(492), SITE(132427))), 5.0) < 2.0)) {
{
(void)({ const Value t210281 = P15_88217; ({ const Value t210282[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t210283 = T6_88216; ({ const Value t210284[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t210283, NM(559), SITE(132428), t210284, uint32_t(1)); }); })}; invoke(t210281, NM(349), SITE(132429), t210282, uint32_t(4)); }); });
}
}
(void)({ const Value t210285[] = {K2_88214, P15_88217, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88214, NM(502), SITE(132430))) * 1.9)))))}; call(G.lampRow_3234, undefined, t210285, uint32_t(5)); });
(void)({ c2_88219; undefined; });
return undefined;
}
// dunes2 111632
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value X_89014 = c[0]; Value z_89015 = c[1]; Value base11_89016 = c[2]; Value k_89017 = c[3]; Value sd_89018 = c[4]; Value w_89019 = c[5]; Value land2_89020 = c[6]; 
(void)({ const Value t212533 = land2_89020; ({ const Value t212534[] = {X_89014, Value(1000000000.0), Value(0.0)}; invoke(t212533, NM(622), SITE(133901), t212534, uint32_t(3)); }); });
Value shore6_89021 = ({ const Value t212535[] = {land2_89020, X_89014, add(({ const Value t212536[] = {sd_89018, X_89014}; call(G.SHORE_3178, undefined, t212536, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212535, uint32_t(4)); }); Value n3_89022 = ({ const Value t212537[] = {sd_89018, k_89017, X_89014, z_89015}; call(G.roll4_3495, undefined, t212537, uint32_t(4)); });
if (less(z_89015, shore6_89021, 0)) {
{
double top3_89023 = ({ double t212547 = ({ double t212545 = (({ Value t212540 = ({ const Value t212538[] = {z_89015, Value(58.0), Value(68.0)}; call(G.ease_267, undefined, t212538, uint32_t(3)); }); (num(t212540) * (1.0 - num(({ const Value t212539[] = {z_89015, Value(76.0), Value(92.0)}; call(G.ease_267, undefined, t212539, uint32_t(3)); })))); }) * 3.4); (t212545 * num(({ const Value t212541[] = {({ Value t212544 = ({ const Value t212542[] = {sd_89018, Value(1625.0), Value((num(X_89014) / 95.0))}; call(G.noise_269, undefined, t212542, uint32_t(3)); }); add(t212544, Value((0.4 * num(({ const Value t212543[] = {sd_89018, Value(1626.0), Value((num(X_89014) / 31.0))}; call(G.noise_269, undefined, t212543, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_267, undefined, t212541, uint32_t(3)); }))); }); (t212547 * (1.0 - (0.97 * num(({ const Value t212546[] = {w_89019, X_89014}; call(G.low5_3501, undefined, t212546, uint32_t(2)); }))))); });
return ({ Value t212552 = add(({ const Value t212548[] = {Value((num(base11_89016) - 0.5)), ({ const Value t212549[] = {Value(Jmax(2.2, (num(base11_89016) - 3.2))), Value(0.9), ({ const Value t212550[] = {z_89015, Value(66.0), shore6_89021}; call(G.ease_267, undefined, t212550, uint32_t(3)); })}; call(G.mix3_265, undefined, t212549, uint32_t(3)); }), ({ const Value t212551[] = {z_89015, Value(40.0), Value(58.0)}; call(G.ease_267, undefined, t212551, uint32_t(3)); })}; call(G.mix3_265, undefined, t212548, uint32_t(3)); }), Value(top3_89023)); add(t212552, Value((0.2 * num(n3_89022)))); });
}
}
return Value(((less(z_89015, Value(5000.0), 1) && less(({ const Value t212553[] = {sd_89018, add(k_89017, Value(200.0)), Value((num(X_89014) / 3400.0))}; call(G.noise_269, undefined, t212553, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_89015))) : (-8.0)));
}
// f3 112463
Value f14762(Value q2_89275, bool s2_89276, Value mat5_89271) { 
return listed({({ const Value t213278[] = {q2_89275}; call(mat5_89271, undefined, t213278, uint32_t(1)); }), Value(s2_89276)});
}
// function 112912
Value w14807(const Call& c) { (void)c;     Value x_89596 = c[0]; 
return listed({x_89596, Value((f14799(x_89596) + 6.0))});
}
// function 113787
Value w14894(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90179 = c.fn->held_()[0]; const Value w_90180 = c.fn->held_()[1];  Value q2_90181 = c[0]; 
return ({ const Value t216125 = ({ const bool t216122 = equal(get(q2_90181, NM(83), SITE(135798)), TX(616)); !t216122 ? Value(t216122) : ({ Value t216121 = G.ROOM8_3544; element(t216121, get(q2_90181, NM(478), SITE(135799))); }); }); !truthy(t216125) ? t216125 : Value(({ double t216124 = std::fabs((num(X_90179) - num(get(q2_90181, NM(103), SITE(135800))))); less(Value(t216124), add(({ Value t216123 = G.ROOM8_3544; element(t216123, get(q2_90181, NM(478), SITE(135801))); }), w_90180), 0); })); });
}
// function 113992
Value w14916(const Call& c) { (void)c;     Value x_90270 = c[0]; 
return listed({listed({x_90270, Value(31.6)}), listed({x_90270, Value(32.5)})});
}
// function 114270
Value w14942(const Call& c) { Globals& G = *now_; (void)c;     Value e_90334 = c[0]; 
return ({ const Value t216443 = ({ const Value t216442[] = {e_90334}; call(G.day15_3559, undefined, t216442, uint32_t(1)); }); !truthy(t216443) ? t216443 : Value(less(get(get(e_90334, NM(501), SITE(135988)), NM(490), SITE(135989)), Value(14.0), 1)); });
}
// species 114626
Value w14964(const Call& c) { (void)c;     Value r4_90356 = c[0]; 
return (less(r4_90356, Value(0.5), 0) ? listed({TX(2241), Value(9.0), Value(14.0)}) : (less(r4_90356, Value(0.84), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : listed({TX(2240), Value(9.0), Value(13.0)})));
}
// function 114628
Value w14965(const Call& c) { (void)c;     Value e_90357 = c[0]; 
return Value(less(get(e_90357, NM(65), SITE(136014)), Value(0.9), 0));
}
// function 115286
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90461 = c[0]; Value k_90462 = c[1]; 
return add(q2_90461, get(element(G.HALL_3601, k_90462), NM(87), SITE(136144)));
}
// levelled 115370
Value w15026(const Call& c) { Globals& G = *now_; (void)c;     Value w_90540 = c[0]; Value X_90541 = c[1]; Value z_90542 = c[2]; 
double q2_90543 = 0.0;
for (Walk t216726(listed({X_90541, Value((num(X_90541) - 1200.0)), add(X_90541, Value(1200.0))})); t216726.next();) { Value s2_90544 = t216726.now();
{
Value d_90545 = get(({ const Value t216727[] = {w_90540, s2_90544}; call(G.chapter_3605, undefined, t216727, uint32_t(2)); }), NM(1060), SITE(136246));
if (truthy(d_90545)) {
(void)(q2_90543 = ({ double t216730 = q2_90543; Jmax(t216730, (1.0 - num(({ const Value t216728[] = {Value(({ double t216729 = (num(X_90541) - num(get(d_90545, NM(331), SITE(136247)))); Jhypot(t216729, (num(z_90542) - num(get(d_90545, NM(1745), SITE(136248))))); })), add(get(d_90545, NM(329), SITE(136249)), Value(10.0)), add(get(d_90545, NM(329), SITE(136250)), Value(260.0))}; call(G.ease_267, undefined, t216728, uint32_t(3)); })))); }));
}
}
}
return Value(q2_90543);
}
// step2 115545
Value w15046(const Call& c) { (void)c;     Value q2_90651 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_90651)) / std::log(1.22)) - 0.02))));
}
// function 115622
Value w15051(const Call& c) { (void)c;   const double s2_90665 = num(c.fn->held_()[0]);  Value p_90668 = c[0]; 
return ((s2_90665 < 0.0) ? ({ const Value t216964 = p_90668; ({ const Value t216965[] = {Value(function(w15052, "", 2, {}, 2))}; invoke(t216964, NM(16), SITE(136385), t216965, uint32_t(1)); }); }) : p_90668);
}
// drum 115647
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90687 = c[0]; Value w_90688 = c[1]; Value h4_90689 = c[2]; Value sd_90690 = c[3]; 
Value st6_90692 = ({ Value t216976 = G.METAL2_3632; element(t216976, Jmod(num(sd_90690), 3.0)); });
(void)({ const Value t216977 = B14_90687; ({ const Value t216978[] = {listed({listed({Value(((-num(w_90688)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_90688)) / 2.0)), Value((num(h4_90689) - 6.0))}), listed({Value(((-num(w_90688)) * 0.4)), h4_90689, Value(0.0), h4_90689}), listed({Value((num(w_90688) * 0.4)), h4_90689, Value((num(w_90688) / 2.0)), Value((num(h4_90689) - 6.0))}), listed({Value((num(w_90688) / 2.0)), Value(0.0)})}), st6_90692}; invoke(t216977, NM(562), SITE(136389), t216978, uint32_t(2)); }); });
(void)({ const Value t216979 = B14_90687; ({ const Value t216980[] = {Value((((-num(w_90688)) / 2.0) + 0.8)), Value(((num(w_90688) / 2.0) - 0.8)), Value(6.0), Value((num(h4_90689) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_90690, Value(0.66), (less(f15056(4.0, sd_90690), Value(0.3), 0) ? G.TEAL_3627 : G.WARM21_3624)}; invoke(t216979, NM(1730), SITE(136390), t216980, uint32_t(11)); }); });
(void)({ const Value t216981 = B14_90687; ({ const Value t216982[] = {Value(((-num(w_90688)) / 2.0)), Value(0.0), w_90688, Value((num(h4_90689) - 3.0)), Value(0.42)}; invoke(t216981, NM(15), SITE(136391), t216982, uint32_t(5)); }); });
{ double y_90694 = (18.0 + (14.0 * num(f15056(1.0, sd_90690))));
for (; ({ double t216985 = y_90694; (t216985 < (num(h4_90689) - 10.0)); }); (void)(y_90694 = ({ double t216983 = y_90694; (t216983 + (22.0 + (22.0 * num(f15056(double(i32(y_90694) | i32(0.0)), sd_90690))))); }))) {
{
double W9_90695 = (num(w_90688) * (1.24 + (0.3 * num(f15056(double(i32((y_90694 + 3.0)) | i32(0.0)), sd_90690)))));
(void)({ const Value t216986 = B14_90687; ({ const Value t216987[] = {listed({listed({Value(((-W9_90695) / 2.0)), Value(y_90694)}), listed({Value(((-W9_90695) * 0.4)), Value((y_90694 + 3.2))}), listed({Value((W9_90695 * 0.4)), Value((y_90694 + 3.2))}), listed({Value((W9_90695 / 2.0)), Value(y_90694)}), listed({Value((W9_90695 * 0.44)), Value((y_90694 - 1.6))}), listed({Value(((-W9_90695) * 0.44)), Value((y_90694 - 1.6))})}), element(G.STONE3_3631, 2.0)}; invoke(t216986, NM(562), SITE(136392), t216987, uint32_t(2)); }); });
(void)({ const Value t216988 = B14_90687; ({ const Value t216989[] = {Value(((-W9_90695) * 0.42)), Value((y_90694 + 0.7)), Value((W9_90695 * 0.84)), Value(1.3), ({ const Value t216990 = B14_90687; ({ const Value t216991[] = {G.WARM21_3624, Value(0.95), Value(0.3)}; invoke(t216990, NM(220), SITE(136393), t216991, uint32_t(3)); }); }), Value(0.0)}; invoke(t216988, NM(476), SITE(136394), t216989, uint32_t(6)); }); });
if (less(f15056(double(i32(y_90694) | i32(0.0)), sd_90690), Value(0.6), 0)) {
(void)({ const Value t216992 = B14_90687; ({ const Value t216993[] = {Value(((-W9_90695) * 0.4)), Value((y_90694 + 3.1)), Value((W9_90695 * 0.8)), Value(1.7), add(sd_90690, Value(double(i32(y_90694) | i32(0.0))))}; invoke(t216992, NM(97), SITE(136395), t216993, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216994 = B14_90687; ({ const Value t216995[] = {listed({listed({Value(0.0), h4_90689}), listed({Value(0.0), add(h4_90689, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t216994, NM(49), SITE(136396), t216995, uint32_t(3)); }); });
return undefined;
}
// crates 115817
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90808 = c[0]; Value w_90809 = c[1]; Value h4_90810 = c[2]; Value sd_90811 = c[3]; 
double W9_90812 = 6.1; double H7_90813 = 2.6;
{ double x_90814 = ((-num(w_90809)) / 2.0); double i_90815 = 0.0;
for (; ({ double t217221 = x_90814; (t217221 < ((num(w_90809) / 2.0) - W9_90812)); }); (void)(x_90814 = (x_90814 + (W9_90812 + 0.3))), (i_90815 = (i_90815 + 1.0))) {
{
double n3_90816 = (1.0 + std::floor(((num(({ const Value t217222[] = {sd_90811, Value(i_90815)}; call(G.hash_268, undefined, t217222, uint32_t(2)); })) * num(h4_90810)) / H7_90813)));
{ double j_90817 = 0.0;
for (; (j_90817 < n3_90816); (j_90817 = (j_90817 + 1.0))) {
{
Value q2_90818 = ({ Value t217225 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217225, double(i32((num(({ const Value t217224[] = {sd_90811, Value(i_90815), Value(j_90817)}; call(G.hash_268, undefined, t217224, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217226 = B14_90808; ({ const Value t217227[] = {Value(x_90814), Value((j_90817 * H7_90813)), Value(W9_90812), Value((H7_90813 - 0.1)), q2_90818}; invoke(t217226, NM(476), SITE(136489), t217227, uint32_t(5)); }); });
{ double e_90819 = 1.0;
for (; (e_90819 < 5.0); (e_90819 = (e_90819 + 1.0))) {
(void)({ const Value t217229 = B14_90808; ({ const Value t217230[] = {listed({listed({Value(({ double t217231 = x_90814; (t217231 + ((e_90819 * W9_90812) / 5.0)); })), Value(((j_90817 * H7_90813) + 0.3))}), listed({Value(({ double t217232 = x_90814; (t217232 + ((e_90819 * W9_90812) / 5.0)); })), Value((((j_90817 * H7_90813) + H7_90813) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217229, NM(49), SITE(136490), t217230, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// look 117433
Value w15216(const Call& c) { (void)c;     Value id_91408 = c[0]; 
return (truthy(Jmod(num(id_91408), 9.0)) ? f3439(id_91408) : ({ Obj* t218579 = object(6); copyInto(t218579, f3439(id_91408)); t218579->put(NM(152), Value(1.0)); t218579->put(NM(890), TX(1777)); t218579->put(NM(297), Value(4.0)); t218579->put(NM(469), TX(12896)); t218579->put(NM(508), Value(0.0)); Value{t218579}; }));
}
// sum2 119098
Value w15283(const Call& c) { (void)c;     Value q2_91628 = c[0]; 
return Value(Jmod(Jround(num(get(q2_91628, NM(60), SITE(137500)))), 1000.0));
}
// function 119202
Value w15287(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91632 = c.fn->held_()[0]; const Value K2_91631 = c.fn->held_()[1];   
Value s2_91633 = add(get(q2_91632, NM(129), SITE(137506)), Value(40.0));
{ double i_91634 = 0.0;
for (; (i_91634 < 1500.0); (i_91634 = (i_91634 + 1.0)), (void)(s2_91633 = add(s2_91633, Value(100.0)))) {
if (truthy(({ const Value t219048[] = {get(K2_91631, NM(500), SITE(137507)), s2_91633}; call(G.roofOver_3609, undefined, t219048, uint32_t(2)); }))) {
return add(add(TX(13639), Value(Jmax(1.0, Jround((({ Value t219049 = s2_91633; (num(t219049) - num(get(q2_91632, NM(129), SITE(137508)))); }) / 1000.0))))), TX(13640));
}
} }
return TX(2);
}
// crash 119740
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91813 = c[0]; Value i_91814 = c[1]; Value T6_91815 = c[2]; 
const Value t219454 = K2_91813; needObject(t219454); Value c2_91816 = get(t219454, NM(186), SITE(137750)); Value L5_91817 = get(t219454, NM(207), SITE(137751)); Value time_91818 = get(t219454, NM(502), SITE(137752)); Value P15_91819 = ({ const Value t219455[] = {K2_91813, i_91814, T6_91815}; call(G.begin2_3838, undefined, t219455, uint32_t(3)); }); Value mat5_91820 = ({ const Value t219456[] = {K2_91813, T6_91815}; call(G.matOf_3855, undefined, t219456, uint32_t(2)); }); Value n3_91821 = get(L5_91817, NM(65), SITE(137753)); double d_91822 = (truthy(double(i32(num(get(i_91814, NM(492), SITE(137754)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_91824 = ({ const Value t219457 = K2_91813; ({ const Value t219458[] = {get(i_91814, NM(493), SITE(137755)), get(K2_91813, NM(640), SITE(137756))}; invoke(t219457, NM(372), SITE(137757), t219458, uint32_t(2)); }); }); Value low9_91825 = ({ const Value t219459 = K2_91813; ({ const Value t219460[] = {({ const Value t219461 = K2_91813; ({ const Value t219462[] = {dust2_91824, G.BLACK19_3786, Value(0.42)}; invoke(t219461, NM(556), SITE(137758), t219462, uint32_t(3)); }); })}; invoke(t219459, NM(555), SITE(137759), t219460, uint32_t(1)); }); }); Value high4_91826 = ({ const Value t219463 = K2_91813; ({ const Value t219464[] = {({ const Value t219465 = K2_91813; ({ const Value t219466[] = {dust2_91824, G.WHITE22_3785, Value(0.12)}; invoke(t219465, NM(556), SITE(137760), t219466, uint32_t(3)); }); })}; invoke(t219463, NM(555), SITE(137761), t219464, uint32_t(1)); }); });
(void)({ const double t219467 = 0.9; set(c2_91816, NM(290), Value(t219467), SITE(137762)); t219467; });
(void)({ const Value t219468 = P15_91819; ({ const Value t219469[] = {listed({listed({Value(f15324((-150.0), d_91822)), Value(0.0)}), listed({Value(f15324((-96.0), d_91822)), Value(1.4), Value(f15324((-46.0), d_91822)), Value(8.0)}), listed({Value(f15324((-34.0), d_91822)), Value(4.0), Value(f15324((-30.0), d_91822)), Value(0.0)})}), high4_91826}; invoke(t219468, NM(747), SITE(137763), t219469, uint32_t(2)); }); });
(void)({ const Value t219470 = P15_91819; ({ const Value t219471[] = {listed({listed({Value(f15324((-138.0), d_91822)), Value(0.1)}), listed({Value(f15324((-90.0), d_91822)), Value(1.2), Value(f15324((-44.0), d_91822)), Value(5.4)}), listed({Value(f15324((-36.0), d_91822)), Value(2.0), Value(f15324((-32.0), d_91822)), Value(0.1)})}), low9_91825, Value(false)}; invoke(t219470, NM(747), SITE(137764), t219471, uint32_t(3)); }); });
(void)({ const Value t219472 = c2_91816; invoke(t219472, NM(35), SITE(137765), nullptr, uint32_t(0)); });
(void)({ const Value t219473 = c2_91816; invoke(t219473, NM(119), SITE(137766), nullptr, uint32_t(0)); });
(void)({ const Value t219474 = c2_91816; ({ const Value t219475[] = {({ const Value t219476 = P15_91819; ({ const Value t219477[] = {Value((-90.0))}; invoke(t219476, NM(477), SITE(137767), t219477, uint32_t(1)); }); }), ({ const Value t219478 = P15_91819; ({ const Value t219479[] = {Value(70.0)}; invoke(t219478, NM(560), SITE(137768), t219479, uint32_t(1)); }); }), Value((180.0 * num(get(P15_91819, NM(302), SITE(137769))))), Value((70.0 * num(get(P15_91819, NM(302), SITE(137770)))))}; invoke(t219474, NM(120), SITE(137771), t219475, uint32_t(4)); }); });
(void)({ const Value t219480 = c2_91816; invoke(t219480, NM(121), SITE(137772), nullptr, uint32_t(0)); });
(void)({ const Value t219481 = c2_91816; ({ const Value t219482[] = {({ const Value t219483 = P15_91819; ({ const Value t219484[] = {Value(f15324(4.0, d_91822))}; invoke(t219483, NM(477), SITE(137773), t219484, uint32_t(1)); }); }), ({ const Value t219485 = P15_91819; ({ const Value t219486[] = {Value(6.0)}; invoke(t219485, NM(560), SITE(137774), t219486, uint32_t(1)); }); })}; invoke(t219481, NM(187), SITE(137775), t219482, uint32_t(2)); }); });
(void)({ const Value t219487 = c2_91816; ({ const Value t219488[] = {Value(((-0.34) * d_91822))}; invoke(t219487, NM(279), SITE(137776), t219488, uint32_t(1)); }); });
double R6_91827 = (42.0 * num(get(P15_91819, NM(302), SITE(137777)))); Value g_91828 = ({ const Value t219489 = c2_91816; ({ const Value t219490[] = {Value(0.0), Value(((-R6_91827) * 0.32)), Value(0.0), Value((R6_91827 * 0.24))}; invoke(t219489, NM(301), SITE(137778), t219490, uint32_t(4)); }); });
(void)({ const Value t219491 = g_91828; ({ const Value t219492[] = {Value(0.0), ({ const Value t219493 = K2_91813; ({ const Value t219494[] = {({ const Value t219495 = K2_91813; ({ const Value t219496[] = {({ const Value t219497 = mat5_91820; ({ const Value t219498[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t219497, NM(1750), SITE(137779), t219498, uint32_t(1)); }); }), G.WHITE22_3785, Value((0.25 * num(get(L5_91817, NM(576), SITE(137780)))))}; invoke(t219495, NM(556), SITE(137781), t219496, uint32_t(3)); }); })}; invoke(t219493, NM(555), SITE(137782), t219494, uint32_t(1)); }); })}; invoke(t219491, NM(45), SITE(137783), t219492, uint32_t(2)); }); });
(void)({ const Value t219499 = g_91828; ({ const Value t219500[] = {Value(0.55), ({ const Value t219501 = K2_91813; ({ const Value t219502[] = {({ const Value t219503 = mat5_91820; ({ const Value t219504[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t219503, NM(1750), SITE(137784), t219504, uint32_t(1)); }); })}; invoke(t219501, NM(555), SITE(137785), t219502, uint32_t(1)); }); })}; invoke(t219499, NM(45), SITE(137786), t219500, uint32_t(2)); }); });
(void)({ const Value t219505 = g_91828; ({ const Value t219506[] = {Value(0.62), ({ const Value t219507 = K2_91813; ({ const Value t219508[] = {({ const Value t219509 = mat5_91820; ({ const Value t219510[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t219509, NM(1750), SITE(137787), t219510, uint32_t(1)); }); })}; invoke(t219507, NM(555), SITE(137788), t219508, uint32_t(1)); }); })}; invoke(t219505, NM(45), SITE(137789), t219506, uint32_t(2)); }); });
(void)({ const Value t219511 = g_91828; ({ const Value t219512[] = {Value(1.0), ({ const Value t219513 = K2_91813; ({ const Value t219514[] = {({ const Value t219515 = mat5_91820; ({ const Value t219516[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t219515, NM(1750), SITE(137790), t219516, uint32_t(1)); }); })}; invoke(t219513, NM(555), SITE(137791), t219514, uint32_t(1)); }); })}; invoke(t219511, NM(45), SITE(137792), t219512, uint32_t(2)); }); });
(void)({ const Value t219517 = c2_91816; invoke(t219517, NM(119), SITE(137793), nullptr, uint32_t(0)); });
(void)({ const Value t219518 = c2_91816; ({ const Value t219519[] = {Value((-R6_91827)), Value(0.0)}; invoke(t219518, NM(326), SITE(137794), t219519, uint32_t(2)); }); });
(void)({ const Value t219520 = c2_91816; ({ const Value t219521[] = {Value(((-R6_91827) * 0.7)), Value(((-R6_91827) * 0.13)), Value(((-R6_91827) * 0.5)), Value(((-R6_91827) * 0.2)), Value(((-R6_91827) * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219520, NM(338), SITE(137795), t219521, uint32_t(6)); }); });
(void)({ const Value t219522 = c2_91816; ({ const Value t219523[] = {Value(((-R6_91827) * 0.22)), Value(((-R6_91827) * 0.38)), Value((R6_91827 * 0.22)), Value(((-R6_91827) * 0.38)), Value((R6_91827 * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219522, NM(338), SITE(137796), t219523, uint32_t(6)); }); });
(void)({ const Value t219524 = c2_91816; ({ const Value t219525[] = {Value((R6_91827 * 0.5)), Value(((-R6_91827) * 0.2)), Value((R6_91827 * 0.7)), Value(((-R6_91827) * 0.13)), Value(R6_91827), Value(0.0)}; invoke(t219524, NM(338), SITE(137797), t219525, uint32_t(6)); }); });
(void)({ const Value t219526 = c2_91816; ({ const Value t219527[] = {Value((R6_91827 * 0.6)), Value((R6_91827 * 0.15)), Value((R6_91827 * 0.3)), Value((R6_91827 * 0.2)), Value(0.0), Value((R6_91827 * 0.2))}; invoke(t219526, NM(338), SITE(137798), t219527, uint32_t(6)); }); });
(void)({ const Value t219528 = c2_91816; ({ const Value t219529[] = {Value(((-R6_91827) * 0.3)), Value((R6_91827 * 0.2)), Value(((-R6_91827) * 0.6)), Value((R6_91827 * 0.15)), Value((-R6_91827)), Value(0.0)}; invoke(t219528, NM(338), SITE(137799), t219529, uint32_t(6)); }); });
(void)({ const Value t219530 = c2_91816; invoke(t219530, NM(277), SITE(137800), nullptr, uint32_t(0)); });
(void)({ const Value t219531 = g_91828; set(c2_91816, NM(27), t219531, SITE(137801)); t219531; });
(void)({ const Value t219532 = c2_91816; invoke(t219532, NM(204), SITE(137802), nullptr, uint32_t(0)); });
(void)({ const Value t219535 = ({ const Value t219533 = K2_91813; ({ const Value t219534[] = {get(K2_91813, NM(49), SITE(137803)), Value(0.85)}; invoke(t219533, NM(555), SITE(137804), t219534, uint32_t(2)); }); }); set(c2_91816, NM(289), t219535, SITE(137805)); t219535; });
(void)({ const Value t219536 = c2_91816; invoke(t219536, NM(291), SITE(137806), nullptr, uint32_t(0)); });
(void)({ const Value t219537 = c2_91816; invoke(t219537, NM(119), SITE(137807), nullptr, uint32_t(0)); });
(void)({ const Value t219538 = c2_91816; ({ const Value t219539[] = {Value(((-R6_91827) * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219538, NM(326), SITE(137808), t219539, uint32_t(2)); }); });
(void)({ const Value t219540 = c2_91816; ({ const Value t219541[] = {Value(0.0), Value(((-R6_91827) * 0.15)), Value((R6_91827 * 0.3)), Value(((-R6_91827) * 0.22))}; invoke(t219540, NM(327), SITE(137809), t219541, uint32_t(4)); }); });
(void)({ const Value t219542 = c2_91816; ({ const Value t219543[] = {Value((-R6_91827)), Value(0.0)}; invoke(t219542, NM(326), SITE(137810), t219543, uint32_t(2)); }); });
(void)({ const Value t219544 = c2_91816; ({ const Value t219545[] = {Value(0.0), Value((R6_91827 * 0.1)), Value(R6_91827), Value(0.0)}; invoke(t219544, NM(327), SITE(137811), t219545, uint32_t(4)); }); });
{ double e_91832 = 0.0;
for (; (e_91832 < 9.0); (e_91832 = (e_91832 + 1.0))) {
{
double u_91833 = ((e_91832 - 4.0) / 4.6);
(void)({ const Value t219547 = c2_91816; ({ const Value t219548[] = {Value(((R6_91827 * u_91833) * 0.34)), Value((((-R6_91827) * 0.19) + ((R6_91827 * 0.04) * (1.0 - (u_91833 * u_91833)))))}; invoke(t219547, NM(326), SITE(137812), t219548, uint32_t(2)); }); });
(void)({ const Value t219549 = c2_91816; ({ const Value t219550[] = {Value(((R6_91827 * u_91833) * 0.86)), Value(((R6_91827 * 0.03) * (1.0 - (u_91833 * u_91833))))}; invoke(t219549, NM(276), SITE(137813), t219550, uint32_t(2)); }); });
}
} }
(void)({ const double t219551 = 0.7; set(c2_91816, NM(290), Value(t219551), SITE(137814)); t219551; });
(void)({ const Value t219556 = ({ const Value t219552 = K2_91813; ({ const Value t219553[] = {({ const Value t219554 = K2_91813; ({ const Value t219555[] = {get(K2_91813, NM(49), SITE(137815)), G.BLACK19_3786, Value(0.3)}; invoke(t219554, NM(556), SITE(137816), t219555, uint32_t(3)); }); }), Value(0.5)}; invoke(t219552, NM(555), SITE(137817), t219553, uint32_t(2)); }); }); set(c2_91816, NM(289), t219556, SITE(137818)); t219556; });
(void)({ const Value t219557 = c2_91816; invoke(t219557, NM(291), SITE(137819), nullptr, uint32_t(0)); });
(void)({ const Value t219558 = c2_91816; invoke(t219558, NM(119), SITE(137820), nullptr, uint32_t(0)); });
(void)({ const Value t219559 = c2_91816; ({ const Value t219560[] = {Value((R6_91827 * 0.34)), Value(((-R6_91827) * 0.12))}; invoke(t219559, NM(326), SITE(137821), t219560, uint32_t(2)); }); });
(void)({ const Value t219561 = c2_91816; ({ const Value t219562[] = {Value((R6_91827 * 0.5)), Value(((-R6_91827) * 0.15))}; invoke(t219561, NM(276), SITE(137822), t219562, uint32_t(2)); }); });
(void)({ const Value t219563 = c2_91816; ({ const Value t219564[] = {Value((R6_91827 * 0.58)), Value(((-R6_91827) * 0.05))}; invoke(t219563, NM(276), SITE(137823), t219564, uint32_t(2)); }); });
(void)({ const Value t219565 = c2_91816; ({ const Value t219566[] = {Value((R6_91827 * 0.47)), Value(((-R6_91827) * 0.01))}; invoke(t219565, NM(276), SITE(137824), t219566, uint32_t(2)); }); });
(void)({ const Value t219567 = c2_91816; ({ const Value t219568[] = {Value((R6_91827 * 0.4)), Value(((-R6_91827) * 0.05))}; invoke(t219567, NM(276), SITE(137825), t219568, uint32_t(2)); }); });
(void)({ const Value t219569 = c2_91816; invoke(t219569, NM(277), SITE(137826), nullptr, uint32_t(0)); });
(void)({ const Value t219572 = ({ const Value t219570 = K2_91813; ({ const Value t219571[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t219570, NM(555), SITE(137827), t219571, uint32_t(1)); }); }); set(c2_91816, NM(27), t219572, SITE(137828)); t219572; });
(void)({ const Value t219573 = c2_91816; invoke(t219573, NM(204), SITE(137829), nullptr, uint32_t(0)); });
double a2_91829 = (0.3 + ({ double t219574 = (0.22 * std::sin((num(time_91818) * 0.31))); (t219574 * std::sin((num(time_91818) * 0.083))); }));
{ double e_91834 = 0.0;
for (; (e_91834 < 7.0); (e_91834 = (e_91834 + 1.0))) {
{
double u_91835 = ((e_91834 - 3.0) / 3.4); Value q2_91836 = ({ const Value t219576[] = {Value((a2_91829 + (0.6 * ((std::sin(({ double t219577 = (num(time_91818) * 0.5); (t219577 - e_91834); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t219576, uint32_t(1)); });
(void)({ const Value t219580 = ({ const Value t219578 = K2_91813; ({ const Value t219579[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_91836}; invoke(t219578, NM(555), SITE(137830), t219579, uint32_t(2)); }); }); set(c2_91816, NM(27), t219580, SITE(137831)); t219580; });
(void)({ const Value t219581 = c2_91816; ({ const Value t219582[] = {Value((((R6_91827 * u_91835) * 0.8) - 1.2)), Value((((R6_91827 * 0.035) * (1.0 - (u_91835 * u_91835))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t219581, NM(46), SITE(137832), t219582, uint32_t(4)); }); });
if (less(n3_91821, Value(0.1), 1)) {
(void)({ const Value t219583[] = {K2_91813, Value(((R6_91827 * u_91835) * 0.8)), Value((R6_91827 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_91836)) * num(n3_91821)))}; call(G.glow3_3175, undefined, t219583, uint32_t(6)); });
}
}
} }
(void)({ const Value t219584 = c2_91816; invoke(t219584, NM(40), SITE(137833), nullptr, uint32_t(0)); });
(void)({ const Value t219585 = P15_91819; ({ const Value t219586[] = {listed({listed({Value(f15324((-52.0), d_91822)), Value(0.0)}), listed({Value(f15324((-34.0), d_91822)), Value(11.0), Value(f15324((-8.0), d_91822)), Value(5.6)}), listed({Value(f15324(12.0, d_91822)), Value(2.2), Value(f15324(34.0, d_91822)), Value(7.4)}), listed({Value(f15324(52.0, d_91822)), Value(9.0), Value(f15324(70.0, d_91822)), Value(0.0)})}), ({ const Value t219587 = K2_91813; ({ const Value t219588[] = {dust2_91824}; invoke(t219587, NM(555), SITE(137834), t219588, uint32_t(1)); }); }), Value(false)}; invoke(t219585, NM(747), SITE(137835), t219586, uint32_t(3)); }); });
(void)({ const Value t219589 = P15_91819; ({ const Value t219590[] = {listed({listed({Value(f15324((-52.0), d_91822)), Value(0.0)}), listed({Value(f15324((-34.0), d_91822)), Value(11.0), Value(f15324((-8.0), d_91822)), Value(5.6)}), listed({Value(f15324(12.0, d_91822)), Value(2.2), Value(f15324(34.0, d_91822)), Value(7.4)}), listed({Value(f15324(52.0, d_91822)), Value(9.0), Value(f15324(70.0, d_91822)), Value(0.0)})}), null}; invoke(t219589, NM(747), SITE(137836), t219590, uint32_t(2)); }); });
Value posts3_91830 = Value(array());
{ double e_91837 = (-6.0);
for (; (e_91837 <= 6.0); (e_91837 = (e_91837 + 1.0))) {
(void)({ const Value t219592 = posts3_91830; ({ const Value t219593[] = {listed({listed({Value((e_91837 * 13.0)), Value(0.0)}), listed({Value((e_91837 * 13.0)), Value(1.7)})})}; invoke(t219592, NM(2), SITE(137837), t219593, uint32_t(1)); }); });
} }
(void)({ const Value t219594 = P15_91819; ({ const Value t219595[] = {posts3_91830, ({ const Value t219596[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_91820, undefined, t219596, uint32_t(1)); }), Value(1.4)}; invoke(t219594, NM(210), SITE(137838), t219595, uint32_t(3)); }); });
(void)({ const Value t219597 = P15_91819; ({ const Value t219598[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t219599[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_91820, undefined, t219599, uint32_t(1)); }), Value(0.9)}; invoke(t219597, NM(210), SITE(137839), t219598, uint32_t(3)); }); });
for (Walk t219600(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t219600.next();) { Value X_91838 = t219600.now();
{
(void)({ const Value t219601 = P15_91819; ({ const Value t219602[] = {listed({listed({listed({X_91838, Value(0.0)}), listed({X_91838, Value(10.0)})})}), null, Value(1.1)}; invoke(t219601, NM(210), SITE(137840), t219602, uint32_t(3)); }); });
(void)({ const Value t219603 = P15_91819; ({ const Value t219604[] = {Value((num(X_91838) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t219605[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_91820, undefined, t219605, uint32_t(1)); })}; invoke(t219603, NM(476), SITE(137841), t219604, uint32_t(5)); }); });
if (less(n3_91821, Value(0.02), 1)) {
{
(void)({ const Value t219606[] = {K2_91813, ({ const Value t219607 = P15_91819; ({ const Value t219608[] = {X_91838}; invoke(t219607, NM(477), SITE(137842), t219608, uint32_t(1)); }); }), ({ const Value t219609 = P15_91819; ({ const Value t219610[] = {Value(10.0)}; invoke(t219609, NM(560), SITE(137843), t219610, uint32_t(1)); }); }), Value((13.0 * num(get(P15_91819, NM(302), SITE(137844))))), G.COOL2_3625, Value((0.8 * num(n3_91821)))}; call(G.glow3_3175, undefined, t219606, uint32_t(6)); });
(void)({ const Value t219613 = ({ const Value t219611 = K2_91813; ({ const Value t219612[] = {G.COOL2_3625, Value((0.1 * num(n3_91821)))}; invoke(t219611, NM(555), SITE(137845), t219612, uint32_t(2)); }); }); set(c2_91816, NM(27), t219613, SITE(137846)); t219613; });
(void)({ const Value t219614 = c2_91816; invoke(t219614, NM(119), SITE(137847), nullptr, uint32_t(0)); });
(void)({ const Value t219615 = c2_91816; ({ const Value t219616[] = {({ const Value t219617 = P15_91819; ({ const Value t219618[] = {X_91838}; invoke(t219617, NM(477), SITE(137848), t219618, uint32_t(1)); }); }), ({ const Value t219619 = P15_91819; ({ const Value t219620[] = {Value(10.0)}; invoke(t219619, NM(560), SITE(137849), t219620, uint32_t(1)); }); })}; invoke(t219615, NM(326), SITE(137850), t219616, uint32_t(2)); }); });
(void)({ const Value t219621 = c2_91816; ({ const Value t219622[] = {({ const Value t219623 = P15_91819; ({ const Value t219624[] = {Value(((num(X_91838) * 0.4) - 18.0))}; invoke(t219623, NM(477), SITE(137851), t219624, uint32_t(1)); }); }), ({ const Value t219625 = P15_91819; ({ const Value t219626[] = {Value(0.0)}; invoke(t219625, NM(560), SITE(137852), t219626, uint32_t(1)); }); })}; invoke(t219621, NM(276), SITE(137853), t219622, uint32_t(2)); }); });
(void)({ const Value t219627 = c2_91816; ({ const Value t219628[] = {({ const Value t219629 = P15_91819; ({ const Value t219630[] = {Value(((num(X_91838) * 0.4) + 16.0))}; invoke(t219629, NM(477), SITE(137854), t219630, uint32_t(1)); }); }), ({ const Value t219631 = P15_91819; ({ const Value t219632[] = {Value(0.0)}; invoke(t219631, NM(560), SITE(137855), t219632, uint32_t(1)); }); })}; invoke(t219627, NM(276), SITE(137856), t219628, uint32_t(2)); }); });
(void)({ const Value t219633 = c2_91816; invoke(t219633, NM(204), SITE(137857), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t219634 = P15_91819; ({ const Value t219635[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t219636[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_91820, undefined, t219636, uint32_t(1)); })}; invoke(t219634, NM(747), SITE(137858), t219635, uint32_t(2)); }); });
(void)({ const Value t219637 = P15_91819; ({ const Value t219638[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t219639 = K2_91813; ({ const Value t219640[] = {({ const Value t219641 = K2_91813; ({ const Value t219642[] = {({ const Value t219643 = mat5_91820; ({ const Value t219644[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t219643, NM(1750), SITE(137859), t219644, uint32_t(1)); }); }), G.WARM21_3624, Value((0.9 * num(n3_91821)))}; invoke(t219641, NM(556), SITE(137860), t219642, uint32_t(3)); }); })}; invoke(t219639, NM(555), SITE(137861), t219640, uint32_t(1)); }); })}; invoke(t219637, NM(476), SITE(137862), t219638, uint32_t(5)); }); });
for (Walk t219645(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2384)})})); t219645.next();) { const Value t219646 = listOf(t219645.now()); Value X_91839 = element(t219646, 0.0); Value k_91840 = element(t219646, 1.0);
(void)({ const Value t219647 = K2_91813; ({ const Value t219648[] = {made(SHAPE(563), {k_91840, add(Value(Jmod(num(get(i_91814, NM(492), SITE(137863))), 90.0)), X_91839), add(get(i_91814, NM(103), SITE(137864)), X_91839), Value((less(X_91839, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_91814, NM(493), SITE(137865))) - 6.0)), Value(function(w15325, "", 1, {K2_91813, i_91814}, 2))}; invoke(t219647, NM(1596), SITE(137866), t219648, uint32_t(3)); }); });
}
{ double e_91842 = 0.0;
for (; (e_91842 < 6.0); (e_91842 = (e_91842 + 1.0))) {
(void)({ const Value t219650[] = {K2_91813, Value(({ double t219653 = ({ double t219651 = (num(get(i_91814, NM(103), SITE(137867))) - 22.0); (t219651 + (e_91842 * 9.4)); }); (t219653 + (1.5 * std::sin(({ double t219652 = (num(time_91818) * 0.1); (t219652 + e_91842); })))); })), Value((num(get(i_91814, NM(493), SITE(137868))) - 9.0)), made(SHAPE(2183), {Value((truthy(double(i32(e_91842) & i32(1.0))) ? (-1.0) : 1.0)), ((e_91842 == 2.0) ? TX(1076) : ({ 0.0; undefined; })), element(G.HUE2_3847, 2.0)})}; call(G.standing2_3787, undefined, t219650, uint32_t(4)); });
} }
return undefined;
}
// function 120810
Value w15391(const Call& c) { (void)c;   const Value K2_92196 = c.fn->held_()[0];  Value q2_92200 = c[0]; 
return ({ const Value t220612 = K2_92196; ({ const Value t220613[] = {({ const Value t220614 = get(K2_92196, NM(207), SITE(138430)); ({ const Value t220615[] = {q2_92200}; invoke(t220614, NM(193), SITE(138431), t220615, uint32_t(1)); }); }), get(get(K2_92196, NM(207), SITE(138432)), NM(104), SITE(138433)), Value((0.3 * num(get(get(K2_92196, NM(207), SITE(138434)), NM(65), SITE(138435)))))}; invoke(t220612, NM(556), SITE(138436), t220613, uint32_t(3)); }); });
}
// bouldertrack 121291
Value w15434(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92522 = c[0]; Value q2_92523 = c[1]; Value T6_92524 = c[2]; 
const Value t221500 = K2_92522; needObject(t221500); Value c2_92525 = get(t221500, NM(186), SITE(138983)); Value z_92526 = get(q2_92523, NM(493), SITE(138984));
(void)({ const Value t221501 = c2_92525; invoke(t221501, NM(119), SITE(138985), nullptr, uint32_t(0)); });
{ double e_92527 = 0.0;
for (; (e_92527 <= 15.0); (e_92527 = (e_92527 + 1.0))) {
{
double u_92528 = (e_92527 / 15.0); double X_92529 = (num(get(q2_92523, NM(103), SITE(138986))) - (26.0 * u_92528)); Value zz_92530 = add(z_92526, Value((50.0 * Jpow(u_92528, 1.3)))); Value x_92531 = ({ const Value t221503 = K2_92522; ({ const Value t221504[] = {Value(X_92529), zz_92530}; invoke(t221503, NM(592), SITE(138987), t221504, uint32_t(2)); }); }); Value y_92532 = ({ const Value t221505 = K2_92522; ({ const Value t221506[] = {({ const Value t221507 = get(K2_92522, NM(104), SITE(138988)); ({ const Value t221508[] = {Value(X_92529), zz_92530}; invoke(t221507, NM(81), SITE(138989), t221508, uint32_t(2)); }); }), zz_92530}; invoke(t221505, NM(593), SITE(138990), t221506, uint32_t(2)); }); });
(void)({ const Value t221509 = c2_92525; const Value t221510 = element(t221509, (truthy(e_92527) ? TX(257) : TX(258))); ({ const Value t221511[] = {x_92531, add(y_92532, Value(double(i32(e_92527) & i32(1.0))))}; call(t221510, t221509, t221511, uint32_t(2)); }); });
}
} }
(void)({ const Value t221514 = ({ const Value t221512 = K2_92522; ({ const Value t221513[] = {G.BLACK20_3829, Value((0.34 + (0.2 * num(get(get(K2_92522, NM(207), SITE(138991)), NM(576), SITE(138992))))))}; invoke(t221512, NM(555), SITE(138993), t221513, uint32_t(2)); }); }); set(c2_92525, NM(289), t221514, SITE(138994)); t221514; });
(void)({ const double t221515 = Jmax(1.4, (0.5 * num(get(T6_92524, NM(302), SITE(138995))))); set(c2_92525, NM(290), Value(t221515), SITE(138996)); t221515; });
(void)({ Value t221517; t221517 = ({ const Value t221518 = c2_92525; const Value t221519 = get(t221518, NM(445), SITE(138997)); if (t221519.none()) goto L221516; ({ const Value t221520[] = {listed({Value(3.0), Value(1.6)})}; call(t221519, t221518, t221520, uint32_t(1)); }); }); L221516: t221517; });
(void)({ const Value t221521 = c2_92525; invoke(t221521, NM(291), SITE(138998), nullptr, uint32_t(0)); });
(void)({ Value t221523; t221523 = ({ const Value t221524 = c2_92525; const Value t221525 = get(t221524, NM(445), SITE(138999)); if (t221525.none()) goto L221522; ({ const Value t221526[] = {Value(array())}; call(t221525, t221524, t221526, uint32_t(1)); }); }); L221522: t221523; });
(void)({ const Value t221527 = T6_92524; ({ const Value t221528[] = {get(T6_92524, NM(7), SITE(139000)), get(T6_92524, NM(8), SITE(139001)), Value(2.6)}; invoke(t221527, NM(239), SITE(139002), t221528, uint32_t(3)); }); });
(void)({ Value t221534 = get(T6_92524, NM(7), SITE(139003)); double t221535 = ({ Value t221529 = get(T6_92524, NM(8), SITE(139004)); (num(t221529) - (1.7 * num(get(T6_92524, NM(302), SITE(139005))))); }); double t221536 = (2.2 * num(get(T6_92524, NM(302), SITE(139006)))); Value t221537 = get(q2_92523, NM(495), SITE(139007)); Value t221538 = ({ const Value t221530 = K2_92522; ({ const Value t221531[] = {({ const Value t221532 = get(K2_92522, NM(207), SITE(139008)); ({ const Value t221533[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t221532, NM(193), SITE(139009), t221533, uint32_t(1)); }); }), get(get(K2_92522, NM(207), SITE(139010)), NM(104), SITE(139011)), Value(0.2)}; invoke(t221530, NM(556), SITE(139012), t221531, uint32_t(3)); }); }); f3727(K2_92522, t221534, t221535, t221536, t221537, 0.0, t221538, get(T6_92524, NM(190), SITE(139013))); });
return undefined;
}
// signOn 122646
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93123 = c[0]; 
Value t_93124 = ({ const Value t222582[] = {K2_93123}; call(G.hourOf_3893, undefined, t222582, uint32_t(1)); });
return Value(((less(t_93124, Value(5.0), 1) && less(t_93124, Value(15.5), 0)) ? 0.35 : ((less(t_93124, Value(2.0), 0) || less(t_93124, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// rail 123319
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93281 = c[0]; Value P15_93282 = c[1]; Value r4_93283 = c[2]; Value i_93284 = c[3]; Value G22_93285 = c[4]; Value X_93286 = c[5]; 
double n3_93287 = ((std::fabs(num(i_93284)) * 4.0) + 9.0);
if (less(({ const Value t222782[] = {Value(1.0)}; call(r4_93283, undefined, t222782, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t222783[] = {K2_93281, P15_93282, Value(0.0), G22_93285, Value(n3_93287), X_93286, Value((7.0 + double(i32((num(({ const Value t222784[] = {Value(2.0)}; call(r4_93283, undefined, t222784, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3984, undefined, t222783, uint32_t(8)); });
} else {
(void)({ const Value t222785[] = {K2_93281, X_93286, G22_93285, Value(function(w15587, "", 0, {K2_93281, P15_93282, G22_93285, Value(n3_93287), X_93286, r4_93283}, 2)), Value(function(w15588, "", 0, {K2_93281, P15_93282, G22_93285, Value(n3_93287), X_93286, r4_93283}, 2))}; call(G.pair2_3986, undefined, t222785, uint32_t(5)); });
}
return undefined;
}
// function 123899
Value w15614(const Call& c) { (void)c;   const Value x_93377 = c.fn->held_()[0]; const Value w_93378 = c.fn->held_()[1]; const double W9_93387 = num(c.fn->held_()[2]); const Value b_93379 = c.fn->held_()[3]; const Value h4_93380 = c.fn->held_()[4];  Value __93393 = c[0]; Value e_93394 = c[1]; 
return listed({listed({Value(({ double t222935 = (num(x_93377) - (num(w_93378) / 2.0)); (t222935 + (num(e_93394) * W9_93387)); })), b_93379}), listed({Value(({ double t222936 = (num(x_93377) - (num(w_93378) / 2.0)); (t222936 + (num(e_93394) * W9_93387)); })), add(b_93379, h4_93380)})});
}
// function 124173
Value w15624(const Call& c) { (void)c;   const Value K2_93443 = c.fn->held_()[0]; const Value z_93445 = c.fn->held_()[1];  Value x_93451 = c[0]; 
return ({ const Value t223047 = get(K2_93443, NM(104), SITE(139700)); ({ const Value t223048[] = {x_93451, z_93445}; invoke(t223047, NM(81), SITE(139701), t223048, uint32_t(2)); }); });
}
// flanks2 131099
Value w16144(const Call& c) { Globals& G = *now_; (void)c;     Value land2_96402 = c[0]; Value i_96403 = c[1]; Value mid6_96404 = c[2]; Value front7_96405 = c[3]; 
Value l_96406 = Value(array());
(void)({ Value t229853; t229853 = ({ const Value t229854 = G.ENDS2_4289; const Value t229855 = element(t229854, ({ const Value t229856[] = {land2_96402, i_96403}; call(G.kindOf2_1303, undefined, t229856, uint32_t(2)); })); if (t229855.none()) goto L229852; ({ const Value t229857[] = {l_96406, i_96403}; call(t229855, t229854, t229857, uint32_t(2)); }); }); L229852: t229853; });
return (truthy(lengthOf(l_96406, SITE(143563))) ? ({ const Value t229858 = l_96406; ({ const Value t229859[] = {Value(function(w16145, "", 1, {mid6_96404, i_96403, front7_96405}, 2))}; invoke(t229858, NM(16), SITE(143562), t229859, uint32_t(1)); }); }) : null);
}
// near10 131823
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value w_96795 = c[0]; Value X_96796 = c[1]; 
if (truthy(({ const Value t230357 = get(w_96795, NM(482), SITE(143897)); truthy(t230357) ? t230357 : get(get(w_96795, NM(104), SITE(143898)), NM(1064), SITE(143899)); }))) {
return G.NONE6_4338;
}
Value m3_96797 = ({ const Value t230358 = G.M5_4339; ({ const Value t230359[] = {w_96795}; invoke(t230358, NM(75), SITE(143900), t230359, uint32_t(1)); }); });
if (!truthy(m3_96797)) {
(void)({ const Value t230360 = G.M5_4339; ({ const Value t230361[] = {w_96795, (m3_96797 = construct(global(NM(679), SITE(143901)), nullptr, uint32_t(0)))}; invoke(t230360, NM(76), SITE(143902), t230361, uint32_t(2)); }); });
}
double k_96798 = std::floor((num(X_96796) / G.CELL13_4337));
Value l_96799 = ({ const Value t230362 = m3_96797; ({ const Value t230363[] = {Value(k_96798)}; invoke(t230362, NM(75), SITE(143903), t230363, uint32_t(1)); }); });
if (!truthy(l_96799)) {
{
if (less(get(m3_96797, NM(111), SITE(143904)), Value(400.0), 1)) {
(void)({ const Value t230364 = m3_96797; invoke(t230364, NM(530), SITE(143905), nullptr, uint32_t(0)); });
}
(void)({ const Value t230365 = m3_96797; ({ const Value t230366[] = {Value(k_96798), (l_96799 = ({ const Value t230367 = w_96795; ({ const Value t230368[] = {Value((({ double t230369 = (k_96798 * G.CELL13_4337); (t230369 - G.REACH8_4336); }) - 2.0)), Value((({ double t230370 = ((k_96798 + 1.0) * G.CELL13_4337); (t230370 + G.REACH8_4336); }) + 2.0)), TX(61)}; invoke(t230367, NM(100), SITE(143906), t230368, uint32_t(3)); }); }))}; invoke(t230365, NM(76), SITE(143907), t230366, uint32_t(2)); }); });
}
}
return l_96799;
}
// h4 134019
Value w16357(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_97758 = c.fn->held_()[0]; const Value s2_97757 = c.fn->held_()[1];  Value e_97775 = restArgs(c, 0); 
return ({ Arr* t232781 = array(4); t232781->push(Value(88.0)); t232781->push(n3_97758); t232781->push(add(s2_97757, Value(2.0))); spread(t232781, e_97775); const Value t232781r = call(G.hash_268, undefined, t232781->a, uint32_t(t232781->n)); keep(t232781); t232781r; });
}
// up 134255
Value w16375(const Call& c) { (void)c;      
return TX(3246);
}
// plant 135671
Value w16441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98091 = c[0]; Value name_98092 = c[1]; Value pick7_98093 = c[2]; 
Value G22_98094 = element(get(K2_98091, NM(580), SITE(145509)), name_98092);
if (!truthy(G22_98094)) {
return null;
}
return ({ const Value t233471 = ({ const Value t233467 = self; ({ const Value t233468[] = {add(TX(2592), name_98092), pick7_98093, Value(function(w16442, "", 1, {G22_98094, pick7_98093, K2_98091, name_98092, self}, 2))}; invoke(t233467, NM(1726), SITE(145510), t233468, uint32_t(3)); }); }); !truthy(t233471) ? t233471 : ({ const Value t233469 = self; ({ const Value t233470[] = {name_98092, pick7_98093}; invoke(t233469, NM(2344), SITE(145511), t233470, uint32_t(2)); }); }); });
}
// front 136493
Value w16608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99038 = c[0]; Value i_99039 = c[1]; Value out10_99040 = c[2]; Value paint4_99041 = c[3]; 
Value Q6_99042 = ({ const Value t234926[] = {get(get(self, NM(268), SITE(146375)), NM(4), SITE(146376)), get(i_99039, NM(806), SITE(146377)), get(i_99039, NM(271), SITE(146378))}; call(G.place32_3723, undefined, t234926, uint32_t(3)); }); Value sum5_99043 = (({ Value t234928 = get(get(i_99039, NM(806), SITE(146385)), NM(60), SITE(146386)); !equal(t234928, ({ 0.0; undefined; })); }) ? ({ Value t234927 = get(get(i_99039, NM(806), SITE(146379)), NM(60), SITE(146380)); add(t234927, get(get(i_99039, NM(806), SITE(146381)), NM(129), SITE(146382))); }) : Value((2.0 * num(get(get(i_99039, NM(806), SITE(146383)), NM(331), SITE(146384)))))); Value X2_99044 = add((less(get(i_99039, NM(271), SITE(146389)), Value(0.0), 0) ? get(i_99039, NM(477), SITE(146387)) : Value(((num(sum5_99043) - num(get(i_99039, NM(477), SITE(146388)))) - 50.0))), Value(25.0)); Value g_99045 = ({ const Value t234929 = get(get(self, NM(268), SITE(146390)), NM(4), SITE(146391)); ({ const Value t234930[] = {({ const Value t234931 = Q6_99042; ({ const Value t234932[] = {X2_99044}; invoke(t234931, NM(103), SITE(146392), t234932, uint32_t(1)); }); })}; invoke(t234929, NM(42), SITE(146393), t234930, uint32_t(1)); }); }); Value flat12_99046 = ({ const Value t234933 = global(NM(50), SITE(146394)); ({ const Value t234934[] = {({ const Value t234935 = global(NM(50), SITE(146395)); ({ const Value t234936[] = {Q6_99042}; invoke(t234935, NM(1608), SITE(146396), t234936, uint32_t(1)); }); }), made(SHAPE(2288), {Value(function(w16609, "ground", 0, {g_99045}, 2))})}; invoke(t234933, NM(55), SITE(146397), t234934, uint32_t(2)); }); });
(void)({ const Value t234938 = ({ const Value t234937[] = {made(SHAPE(2289), {X2_99044, Value(60.0), add(g_99045, Value(0.2)), Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_99039, NM(1985), SITE(146398)))), Value(25.2)}), Value(function(w16610, "", 1, {g_99045, flat12_99046, X2_99044, self}, 2))}; call(paint4_99041, undefined, t234937, uint32_t(2)); }); set(i_99039, NM(1820), t234938, SITE(146399)); t234938; });
if (!truthy(get(i_99039, NM(1820), SITE(146400)))) {
return undefined;
}
Value T6_99047 = ({ const Value t234945 = ({ Value t234940; t234940 = ({ const Value t234941 = get(get(i_99039, NM(1820), SITE(146401)), NM(621), SITE(146402)); if (t234941.none()) goto L234939; get(t234941, NM(688), SITE(146403)); }); L234939: t234940; }); truthy(t234945) ? t234945 : ({ Value t234943; t234943 = ({ const Value t234944 = get(i_99039, NM(1985), SITE(146404)); if (t234944.none()) goto L234942; get(t234944, NM(688), SITE(146405)); }); L234942: t234943; }); });
if (truthy(({ const Value t234950 = ({ const Value t234946 = T6_99047; !truthy(t234946) ? t234946 : Value(!truthy(lengthOf(get(T6_99047, NM(162), SITE(146406)), SITE(146407)))); }); !truthy(t234950) ? t234950 : Value((({ Value t234949 = lengthOf(({ const Value t234947 = get(T6_99047, NM(140), SITE(146408)); ({ const Value t234948[] = {Value(function(w16612, "", 1, {}, 2))}; invoke(t234947, NM(70), SITE(146409), t234948, uint32_t(1)); }); }), SITE(146410)); (num(t234949) * num(get(T6_99047, NM(681), SITE(146411)))); }) < 3.0)); }))) {
{
(void)({ const Value t234951 = get(i_99039, NM(1820), SITE(146412)); invoke(t234951, NM(735), SITE(146413), nullptr, uint32_t(0)); });
(void)({ const Value t234952 = null; set(i_99039, NM(1820), t234952, SITE(146414)); t234952; });
(void)({ const bool t234953 = true; set(i_99039, NM(1890), Value(t234953), SITE(146415)); t234953; });
return undefined;
}
}
(void)({ const Value t234954 = get(self, NM(65), SITE(146416)); set(i_99039, NM(126), t234954, SITE(146417)); t234954; });
(void)({ Value t234956 = get(i_99039, NM(1820), SITE(146418)); ({ const Value t234955 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t234956, NM(66), t234955, SITE(146419)); t234955; }); });
if (truthy(get(get(i_99039, NM(1820), SITE(146420)), NM(621), SITE(146421)))) {
(void)({ const Value t234957 = get(get(i_99039, NM(1820), SITE(146422)), NM(621), SITE(146423)); set(i_99039, NM(1985), t234957, SITE(146424)); t234957; });
}
(void)({ Value t234959 = get(i_99039, NM(1820), SITE(146426)); ({ const Value t234958 = get(i_99039, NM(1985), SITE(146425)); set(t234959, NM(621), t234958, SITE(146427)); t234958; }); });
(void)({ const Value t234960 = sc_99038; ({ const Value t234961[] = {i_99039, out10_99040}; invoke(t234960, NM(1494), SITE(146428), t234961, uint32_t(2)); }); });
return undefined;
}
// molten 136557
Value w16640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99156 = c[0]; Value h4_99157 = c[1]; Value Q6_99158 = c[2]; Value l_99159 = c[3]; const Value t235093 = c[4]; needObject(t235093); Value z_99160 = get(t235093, NM(493), SITE(146511)); 
const Value t235094 = k_99156; needObject(t235094); Value F6_99161 = get(t235094, NM(586), SITE(146512)); Value pt_99162 = get(t235094, NM(3429), SITE(146513)); Value band7_99163 = get(t235094, NM(417), SITE(146514)); Value o_99164 = Value(function(w16641, "o", 1, {Q6_99158, z_99160, self}, 2)); Value m3_99165 = ({ const Value t235095 = l_99159; ({ const Value t235096[] = {Value(function(w16642, "", 1, {h4_99157}, 2))}; invoke(t235095, NM(70), SITE(146515), t235096, uint32_t(1)); }); });
if (less(lengthOf(m3_99165, SITE(146516)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235097[] = {m3_99165, Value(function(w16643, "", 1, {o_99164}, 2)), Value(0.1), Value(function(w16644, "", 1, {o_99164}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99163, undefined, t235097, uint32_t(7)); });
(void)({ const Value t235098[] = {m3_99165, Value(function(w16645, "", 1, {o_99164}, 2)), Value(0.16), Value(function(w16646, "", 1, {o_99164}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99163, undefined, t235098, uint32_t(7)); });
for (Walk t235099(listed({Value((-3.6)), Value(3.6)})); t235099.next();) { Value e_99172 = t235099.now();
{
(void)({ const Value t235100[] = {m3_99165, Value(function(w16647, "", 1, {o_99164, e_99172}, 2)), Value((-0.3)), Value(function(w16648, "", 1, {o_99164, e_99172}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3434), SITE(146517))}; call(band7_99163, undefined, t235100, uint32_t(7)); });
(void)({ const Value t235101[] = {m3_99165, Value(function(w16649, "", 1, {o_99164, e_99172}, 2)), Value(0.9), Value(function(w16650, "", 1, {o_99164, e_99172}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3434), SITE(146518))}; call(band7_99163, undefined, t235101, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(146519)))) {
{ double i_99177 = 0.0;
for (; ({ double t235103 = (i_99177 + 1.0); less(Value(t235103), lengthOf(m3_99165, SITE(146520)), 0); }); (i_99177 = (i_99177 + 1.0))) {
{
Value f3_99178 = ({ const Value t235104[] = {element(m3_99165, i_99177)}; call(F6_99161, undefined, t235104, uint32_t(1)); }); Value g_99179 = ({ const Value t235105[] = {element(m3_99165, (i_99177 + 1.0))}; call(F6_99161, undefined, t235105, uint32_t(1)); });
(void)({ const Value t235106 = self; ({ const Value t235107[] = {({ const Value t235108[] = {f3_99178, ({ const Value t235109[] = {f3_99178}; call(o_99164, undefined, t235109, uint32_t(1)); }), Value(0.0)}; call(pt_99162, undefined, t235108, uint32_t(3)); }), ({ const Value t235110[] = {g_99179, ({ const Value t235111[] = {g_99179}; call(o_99164, undefined, t235111, uint32_t(1)); }), Value(0.0)}; call(pt_99162, undefined, t235110, uint32_t(3)); }), ({ const Value t235112[] = {g_99179, ({ const Value t235113[] = {g_99179}; call(o_99164, undefined, t235113, uint32_t(1)); }), Value(26.0)}; call(pt_99162, undefined, t235112, uint32_t(3)); }), ({ const Value t235114[] = {f3_99178, ({ const Value t235115[] = {f3_99178}; call(o_99164, undefined, t235115, uint32_t(1)); }), Value(26.0)}; call(pt_99162, undefined, t235114, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235106, NM(1052), SITE(146521), t235107, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// wallAt 138841
Value w16831(const Call& c) { (void)c;     Value c2_99895 = c[0]; Value u_99896 = c[1]; 
return Value(({ Value t236183 = ({ Value t236181 = get(c2_99895, NM(127), SITE(147464)); add(t236181, Value((0.28 * Jmin(1.0, (num(u_99896) / Jmax(0.02, num(get(c2_99895, NM(790), SITE(147465))))))))); }); Jmax(Jmax(num(t236183), (({ Value t236182 = get(c2_99895, NM(557), SITE(147466)); (num(t236182) - num(get(c2_99895, NM(116), SITE(147467)))); }) + 0.08)), 0.0); }));
}
// function 140560
Value w16882(const Call& c) { (void)c;   const Value X_100115 = c.fn->held_()[0];  Value K2_100116 = c[0]; 
return f3814(K2_100116, X_100115, 880.0);
}
// F6 141467
Value f16980(Value c2_100679, double l_100680, double r__100681, double e_100682, double k_100674, double i_100671, Value n3_100672) { 
return made(SHAPE(654), {({ const Value t237981 = c2_100679; ({ const Value t237982[] = {Value(function(w16981, "", 1, {Value(k_100674)}, 2))}; invoke(t237981, NM(16), SITE(148784), t237982, uint32_t(1)); }); }), Value(0.8), Value(l_100680), Value(r__100681), Value(((num(add(Value((((i_100671 + 90000.0) * 64.0) + 40.0)), n3_100672)) * 2.0) + e_100682))});
}
// cuts 141494
Value w16986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100701 = c[0]; 
if (equal(({ const Value t238011 = self; ({ const Value t238012[] = {k_100701}; invoke(t238011, NM(2672), SITE(148822), t238012, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4717;
}
Value M7_100702 = ({ const Value t238014 = self; Value t238013 = get(t238014, NM(3485), SITE(148823)); if (!truthy(t238013)) { t238013 = construct(global(NM(679), SITE(148825)), nullptr, uint32_t(0)); set(t238014, NM(3485), t238013, SITE(148824)); } t238013; });
Value l_100703 = ({ const Value t238015 = M7_100702; ({ const Value t238016[] = {k_100701}; invoke(t238015, NM(75), SITE(148826), t238016, uint32_t(1)); }); });
if (!truthy(l_100703)) {
{
(void)(l_100703 = Value(array()));
{ double j_100704 = 0.0;
for (; (j_100704 < 10.0); (j_100704 = (j_100704 + 1.0))) {
{
double c2_100705 = 0.0;
{ double e_100707 = (-5.0);
for (; (e_100707 <= 15.0); (void)(e_100707 = (e_100707 + 5.0))) {
(void)(c2_100705 = ({ double t238023 = c2_100705; Jmax(t238023, std::fabs(num(get(({ const Value t238019 = get(self, NM(174), SITE(148827)); ({ const Value t238020[] = {Value(({ double t238022 = ({ double t238021 = (num(k_100701) * G.PIECE_4679); (t238021 + (j_100704 * 10.0)); }); (t238022 + e_100707); })), G.PT4_4716}; invoke(t238019, NM(81), SITE(148828), t238020, uint32_t(2)); }); }), NM(152), SITE(148829))))); }));
} }
Value n3_100706 = ({ const Value t238024[] = {Value(c2_100705)}; call(G.manyOf_4718, undefined, t238024, uint32_t(1)); });
{ double i_100708 = 0.0;
for (; less(Value(i_100708), n3_100706, 0); (i_100708 = (i_100708 + 1.0))) {
(void)({ const Value t238026 = l_100703; ({ const Value t238027[] = {Value(({ double t238028 = (j_100704 * 10.0); (t238028 + ((i_100708 * 10.0) / num(n3_100706))); }))}; invoke(t238026, NM(2), SITE(148830), t238027, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238029 = l_100703; ({ const Value t238030[] = {Value(G.PIECE_4679)}; invoke(t238029, NM(2), SITE(148831), t238030, uint32_t(1)); }); });
if (less(get(M7_100702, NM(111), SITE(148832)), Value(400.0), 1)) {
(void)({ const Value t238031 = M7_100702; invoke(t238031, NM(530), SITE(148833), nullptr, uint32_t(0)); });
}
(void)({ const Value t238032 = M7_100702; ({ const Value t238033[] = {k_100701, l_100703}; invoke(t238032, NM(76), SITE(148834), t238033, uint32_t(2)); }); });
}
}
return l_100703;
}
// function 141517
Value w16990(const Call& c) { (void)c;     Value i_100754 = c[0]; 
return Value((equal(get(i_100754, NM(83), SITE(149245)), TX(492)) && !truthy(get(i_100754, NM(484), SITE(149246)))));
}
// function 141792
Value w17039(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_100715 = c.fn->held_()[0];  Value X2_100977 = c[0]; 
return ({ const Value t238677 = self; ({ const Value t238678[] = {(equal(get(get(w_100715, NM(104), SITE(149468)), NM(80), SITE(149469)), TX(56)) ? ({ const Value t238679[] = {({ const Value t238680 = self; ({ const Value t238681[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t238680, NM(219), SITE(149463), t238681, uint32_t(1)); }); }), get(({ const Value t238682 = self; ({ const Value t238683[] = {X2_100977, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238682, NM(1787), SITE(149464), t238683, uint32_t(4)); }); }), NM(186), SITE(149465)), Value(0.2)}; call(G.mixc12_4698, undefined, t238679, uint32_t(3)); }) : ({ const Value t238684[] = {get(({ const Value t238685 = self; ({ const Value t238686[] = {X2_100977, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t238685, NM(1787), SITE(149466), t238686, uint32_t(4)); }); }), NM(186), SITE(149467)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc12_4698, undefined, t238684, uint32_t(3)); })), Value(0.9)}; invoke(t238677, NM(584), SITE(149470), t238678, uint32_t(2)); }); });
}
// function 141819
Value w17055(const Call& c) { (void)c;   const Value X2_100996 = c.fn->held_()[0]; const Value r4_100997 = c.fn->held_()[1];  Value q2_101001 = c[0]; 
return Value(({ double t238715 = std::fabs((num(X2_100996) - num(get(q2_101001, NM(103), SITE(149505))))); less(Value(t238715), add(Value(60.0), r4_100997), 0); }));
}
// U2 142020
Value f17087(Value q2_101144, Box* h4_101130) { 
return listed({element(q2_101144, 0.0), ({ Value t238974 = element(q2_101144, 1.0); add(t238974, h4_101130->v); }), element(q2_101144, 2.0)});
}
// Q6 142173
Value f17124(Value X_101326, double off3_101327, Value h4_101328, Value C7_101280, Value at19_101272, Value o_101313, Value side8_101292, Box* gb_101308, Value g_101306, Box* ga_101307, Value to2_101309) { 
Value p_101329 = ({ const Value t239409[] = {X_101326}; call(C7_101280, undefined, t239409, uint32_t(1)); }); Value u_101330 = f17121(X_101326, gb_101308, g_101306, ga_101307);
return ({ const Value t239410[] = {p_101329, ({ Value t239412 = ({ const Value t239411[] = {p_101329}; call(o_101313, undefined, t239411, uint32_t(1)); }); add(t239412, Value((num(side8_101292) * off3_101327))); }), Value(({ Value t239414 = ({ Value t239413 = get(p_101329, NM(542), SITE(150071)); add(t239413, Value((num(add(h4_101328, Value(f17123(X_101326, g_101306, to2_101309)))) * num(u_101330)))); }); (num(t239414) - (less(u_101330, Value(0.999), 0) ? (0.3 * (1.0 - num(u_101330))) : 0.0)); }))}; call(at19_101272, undefined, t239410, uint32_t(3)); });
}
// function 142559
Value w17182(const Call& c) { (void)c;      
return Value(0.0);
}
// legs 142850
Value w17206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_101903 = c[0]; Value ax2_101904 = c[1]; Value az_101905 = c[2]; Value ua_101906 = c[3]; Value bx4_101907 = c[4]; Value bz_101908 = c[5]; Value ub_101909 = c[6]; Value y_101910 = c[7]; Value y02_101911 = c[8]; Value down5_101912 = c[9]; Value c2_101913 = c[10]; 
double h4_101914 = ({ Value t240641 = get(c2_101913, NM(369), SITE(151486)); (num(t240641) - num(get(c2_101913, NM(368), SITE(151487)))); }); double v_101915 = Jmin(0.995, (({ Value t240642 = get(c2_101913, NM(369), SITE(151488)); (num(t240642) - num((less(get(c2_101913, NM(368), SITE(151491)), Value(0.04), 1) ? add(get(c2_101913, NM(368), SITE(151489)), Value(0.16)) : Value((Jmax(num(get(c2_101913, NM(368), SITE(151490))), 0.0) + 0.06))))); }) / h4_101914)); double k_101916 = Jmax(num(y02_101911), num(y_101910)); Value g_101917 = add(y_101910, down5_101912);
(void)({ const Value t240643 = V5_101903; ({ const Value t240644[] = {ax2_101904, g_101917, az_101905, ua_101906, Value(v_101915), bx4_101907, g_101917, bz_101908, ub_101909, Value(v_101915), bx4_101907, Value(k_101916), bz_101908, ub_101909, Value((v_101915 - 0.002)), ax2_101904, g_101917, az_101905, ua_101906, Value(v_101915), bx4_101907, Value(k_101916), bz_101908, ub_101909, Value((v_101915 - 0.002)), ax2_101904, Value(k_101916), az_101905, ua_101906, Value((v_101915 - 0.002))}; invoke(t240643, NM(2), SITE(151492), t240644, uint32_t(30)); }); });
return undefined;
}
// wheel 143779
Value w17315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102570 = c[0]; Value r4_102571 = c[1]; Value w_102572 = c[2]; 
double a2_102573 = (num(x_102570) - (num(w_102572) / 2.0)); Value b_102574 = add(x_102570, Value((num(w_102572) / 2.0))); double q2_102575 = Jmin(4.0, (num(w_102572) * 0.16)); Value d_102576 = glue({TX(89), Value(a2_102573), TX(1), Value(q2_102575), TX(90), Value(a2_102573), TX(484), Value((a2_102573 + q2_102575)), TX(6916), Value((num(b_102574) - q2_102575)), TX(6904), b_102574, TX(484), b_102574, TX(1), Value(q2_102575), TX(69), b_102574, TX(1), Value(((2.0 * num(r4_102571)) - q2_102575)), TX(90), b_102574, TX(1), Value((2.0 * num(r4_102571))), TX(67), Value((num(b_102574) - q2_102575)), TX(1), Value((2.0 * num(r4_102571))), TX(69), Value((a2_102573 + q2_102575)), TX(1), Value((2.0 * num(r4_102571))), TX(90), Value(a2_102573), TX(1), Value((2.0 * num(r4_102571))), TX(67), Value(a2_102573), TX(1), Value(((2.0 * num(r4_102571)) - q2_102575)), TX(91)});
(void)({ const Value t242169 = self; ({ const Value t242170[] = {d_102576, TX(154)}; invoke(t242169, NM(129), SITE(152990), t242170, uint32_t(2)); }); });
{ double i_102577 = 1.0;
for (; (i_102577 < 5.0); (i_102577 = (i_102577 + 1.0))) {
(void)({ const Value t242172 = self; ({ const Value t242173[] = {glue({TX(89), ({ const Value t242174[] = {Value(a2_102573), b_102574, Value((i_102577 / 5.0))}; call(G.mix11_4739, undefined, t242174, uint32_t(3)); }), TX(13928), ({ const Value t242175[] = {Value(a2_102573), b_102574, Value((i_102577 / 5.0))}; call(G.mix11_4739, undefined, t242175, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102571)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242172, NM(128), SITE(152991), t242173, uint32_t(4)); }); });
} }
return undefined;
}
// KEEP 145932
Value w17465(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP7_5102);
}
// function 146031
Value w17482(const Call& c) { (void)c;     Value a2_103140 = c[0]; Value b_103141 = c[1]; 
return Value(({ Value t243490 = (truthy(get(b_103141, NM(174), SITE(154131))) ? Value(({ Value t243488 = get(b_103141, NM(1236), SITE(154128)); (num(t243488) * Jmin(400.0, num(add(get(b_103141, NM(185), SITE(154129)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_103141, NM(185), SITE(154130)))); (num(t243490) - num((truthy(get(a2_103140, NM(174), SITE(154135))) ? Value(({ Value t243489 = get(a2_103140, NM(1236), SITE(154132)); (num(t243489) * Jmin(400.0, num(add(get(a2_103140, NM(185), SITE(154133)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_103140, NM(185), SITE(154134)))))); }));
}
// draw 147976
Value w17624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104110 = c[0]; Value K2_104111 = c[1]; Value L5_104112 = c[2]; const Value t245898 = c[3]; needObject(t245898); Value E2_104113 = get(t245898, NM(704), SITE(156216)); Value V5_104114 = get(t245898, NM(789), SITE(156217)); Value wind_104115 = get(t245898, NM(578), SITE(156218)); Value dt_104116 = get(t245898, NM(2637), SITE(156219)); Value px3_104117 = get(t245898, NM(185), SITE(156220)); Value fw_104118 = get(t245898, NM(1822), SITE(156221)); Value y02_104119 = get(t245898, NM(368), SITE(156222)); Value grade_104120 = get(t245898, NM(674), SITE(156223)); Value eaves_104121 = get(t245898, NM(3618), SITE(156224)); Value glass3_104122 = get(t245898, NM(228), SITE(156225)); 
Value h4_104123 = get(K2_104111, NM(501), SITE(156226)); Value gl_104124 = get(self, NM(522), SITE(156227)); Value l_104125 = Value(array()); double r4_104126 = ({ Value t245899 = get(h4_104123, NM(489), SITE(156228)); (num(t245899) * (1.0 - num(get(h4_104123, NM(1102), SITE(156229))))); }); double q2_104127 = ({ Value t245900 = get(h4_104123, NM(489), SITE(156230)); (num(t245900) * num(get(h4_104123, NM(1102), SITE(156231)))); }); Value WHITE36_104128 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky3_104129 = ({ const Value t245901 = K2_104111; ({ const Value t245902[] = {get(L5_104112, NM(579), SITE(156232)), WHITE36_104128, Value((0.08 + (0.27 * num(get(L5_104112, NM(576), SITE(156233))))))}; invoke(t245901, NM(556), SITE(156234), t245902, uint32_t(3)); }); }); double day17_104130 = (0.35 + (0.65 * num(get(L5_104112, NM(576), SITE(156235)))));
if (truthy(({ const Value t245903 = get(K2_104111, NM(503), SITE(156236)); truthy(t245903) ? t245903 : get(h4_104123, NM(565), SITE(156237)); }))) {
return Value(0.0);
}
(void)({ const Value t245906 = ({ const Value t245904[] = {({ Value t245905 = get(self, NM(802), SITE(156238)); add(t245905, Value(((less(dt_104116, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_104116)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_264, undefined, t245904, uint32_t(3)); }); set(self, NM(802), t245906, SITE(156239)); t245906; });
if ((r4_104126 > 0.015)) {
{
Value c2_104134 = ({ const Value t245907 = K2_104111; ({ const Value t245908[] = {sky3_104129, WHITE36_104128, Value((0.05 + (0.25 * num(get(L5_104112, NM(576), SITE(156240))))))}; invoke(t245907, NM(556), SITE(156241), t245908, uint32_t(3)); }); }); double g2_104135 = (truthy(glass3_104122) ? 0.5 : 1.0);
(void)({ const Value t245909 = l_104125; ({ const Value t245910[] = {listed({TX(13980), Value((0.12 + (0.7 * r4_104126))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_104134, Value(((0.62 * g2_104135) * g2_104135))}), listed({TX(2563), Value((0.15 + (0.85 * r4_104126))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_104134, Value((0.5 * g2_104135))}), listed({TX(13981), Value((0.1 + (0.7 * r4_104126))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_104134, Value((0.34 * (0.5 + (0.5 * g2_104135))))})}; invoke(t245909, NM(2), SITE(156242), t245910, uint32_t(3)); }); });
}
}
if ((q2_104127 > 0.02)) {
{
Value c2_104136 = ({ const Value t245915 = ({ const Value t245911 = K2_104111; ({ const Value t245912[] = {({ const Value t245913 = K2_104111; ({ const Value t245914[] = {get(L5_104112, NM(579), SITE(156243)), WHITE36_104128, Value((0.12 + (0.43 * num(get(L5_104112, NM(576), SITE(156244))))))}; invoke(t245913, NM(556), SITE(156245), t245914, uint32_t(3)); }); }), WHITE36_104128, Value((0.08 + (0.67 * num(get(L5_104112, NM(576), SITE(156246))))))}; invoke(t245911, NM(556), SITE(156247), t245912, uint32_t(3)); }); }); ({ const Value t245916[] = {Value(function(w17625, "", 1, {Value(day17_104130)}, 2))}; invoke(t245915, NM(16), SITE(156248), t245916, uint32_t(1)); }); }); Value st6_104137 = ({ const Value t245917 = get(h4_104123, NM(1278), SITE(156249)); truthy(t245917) ? t245917 : Value(0.0); }); double f3_104138 = (1.15 + (1.1 * num(st6_104137)));
(void)({ const Value t245918 = l_104125; ({ const Value t245919[] = {listed({TX(13982), Value((0.08 + (0.5 * q2_104127))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_104138), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_104136, Value(0.92), Value(0.5)}), listed({TX(13983), Value((0.2 + (0.8 * q2_104127))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_104138 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_104136, Value(0.9), Value(0.4)}), listed({TX(13984), Value((0.2 + (0.8 * q2_104127))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_104138 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_104136, Value(0.75), Value(0.3)})}; invoke(t245918, NM(2), SITE(156250), t245919, uint32_t(3)); }); });
}
}
if (less(get(h4_104123, NM(1368), SITE(156251)), Value(0.03), 1)) {
{
Value c2_104140 = ({ const Value t245922 = ({ const Value t245920 = K2_104111; ({ const Value t245921[] = {get(L5_104112, NM(49), SITE(156252)), WHITE36_104128, Value(0.75)}; invoke(t245920, NM(556), SITE(156253), t245921, uint32_t(3)); }); }); ({ const Value t245923[] = {Value(function(w17626, "", 1, {Value(day17_104130)}, 2))}; invoke(t245922, NM(16), SITE(156254), t245923, uint32_t(1)); }); });
(void)({ const Value t245924 = l_104125; ({ const Value t245925[] = {listed({TX(13985), Value((0.05 + (0.16 * num(get(h4_104123, NM(1368), SITE(156255)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_104140, Value(0.95)}), listed({TX(13986), Value((0.1 + (0.4 * num(get(h4_104123, NM(1368), SITE(156256)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_104140, Value(0.85)})}; invoke(t245924, NM(2), SITE(156257), t245925, uint32_t(2)); }); });
}
}
if (less(get(h4_104123, NM(534), SITE(156258)), Value(0.06), 1)) {
{
Value c2_104142 = ({ const Value t245926 = L5_104112; ({ const Value t245927[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t245926, NM(193), SITE(156259), t245927, uint32_t(1)); }); });
Value own9_104143 = listed({Value(0.81), Value(0.64), Value(0.44)});
(void)({ const Value t245928 = l_104125; ({ const Value t245929[] = {listed({TX(13987), Value((0.1 + (0.5 * num(get(h4_104123, NM(534), SITE(156260)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_104142, Value(0.55), Value(0.5), Value(0.0), null, own9_104143}), listed({TX(13988), Value((0.2 + (0.7 * num(get(h4_104123, NM(534), SITE(156261)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_104142, Value(0.4), Value(0.6), Value(0.0), null, own9_104143})}; invoke(t245928, NM(2), SITE(156262), t245929, uint32_t(2)); }); });
}
}
for (Walk t245930(({ Value t245931 = get(get(K2_104111, NM(500), SITE(156263)), NM(693), SITE(156264)); f2025(K2_104111, t245931, get(K2_104111, NM(103), SITE(156265))); })); t245930.next();) { Value q3_104144 = t245930.now();
(void)({ const Value t245932 = get(q3_104144, NM(1388), SITE(156266)); ({ const Value t245933[] = {Value(function(w17627, "", 2, {l_104125, q3_104144, L5_104112}, 2))}; invoke(t245932, NM(21), SITE(156267), t245933, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_104125, SITE(156268)))) {
return Value(0.0);
}
Value g_104131 = get(gl_104124, NM(127), SITE(156269));
double n3_104132 = 0.0;
(void)({ const Value t245934 = gl_104124; ({ const Value t245935[] = {TX(13944), made(SHAPE(2409), {px3_104117, Value((1.0 - num(({ const Value t245936[] = {get(L5_104112, NM(65), SITE(156270)), Value(0.15), Value(0.6)}; call(G.ease_267, undefined, t245936, uint32_t(3)); })))), element(eaves_104121, 0.0), element(eaves_104121, 1.0)})}; invoke(t245934, NM(839), SITE(156271), t245935, uint32_t(2)); }); });
(void)({ const Value t245937 = g_104131; ({ const Value t245938[] = {Value(false)}; invoke(t245937, NM(1827), SITE(156272), t245938, uint32_t(1)); }); });
for (Walk t245939(l_104125); t245939.next();) { const Value t245940 = listOf(t245939.now()); Value id_104148 = element(t245940, 0.0); Value share9_104149 = element(t245940, 1.0); Value box11_104150 = element(t245940, 2.0); Value fall3_104151 = element(t245940, 3.0); Value take3_104152 = element(t245940, 4.0); Value size2_104153 = element(t245940, 5.0); Value expo_104154 = element(t245940, 6.0); Value col_104155 = element(t245940, 7.0); Value a2_104156 = element(t245940, 8.0); Value t245941 = element(t245940, 9.0); if (t245941.undef()) t245941 = Value(0.0); Value wander2_104157 = t245941; Value t245942 = element(t245940, 10.0); if (t245942.undef()) t245942 = Value(0.0); Value leaf4_104158 = t245942; Value t245943 = element(t245940, 11.0); if (t245943.undef()) t245943 = null; Value puff3_104159 = t245943; Value t245944 = element(t245940, 12.0); if (t245944.undef()) t245944 = null; Value own9_104160 = t245944;
{
Value w_104161 = ({ const Value t245946 = get(self, NM(474), SITE(156273)); const Value t245947 = id_104148; Value t245945 = element(t245946, t245947); if (!truthy(t245945)) { t245945 = made(SHAPE(2410), {Value(0.0), Value(0.0), Value(0.0)}); put(t245946, t245947, t245945); } t245945; }); Value v_104162 = listed({Value((num(element(wind_104115, 0.0)) * num(take3_104152))), Value((-num(fall3_104151))), Value((num(element(wind_104115, 2.0)) * num(take3_104152)))});
(void)({ const Value t245950 = ({ const Value t245948[] = {({ Value t245949 = get(w_104161, NM(7), SITE(156274)); add(t245949, Value((num(element(v_104162, 0.0)) * num(dt_104116)))); }), element(box11_104150, 0.0)}; call(G.mod3_4909, undefined, t245948, uint32_t(2)); }); set(w_104161, NM(7), t245950, SITE(156275)); t245950; });
(void)({ const Value t245953 = ({ const Value t245951[] = {({ Value t245952 = get(w_104161, NM(8), SITE(156276)); add(t245952, Value((num(element(v_104162, 1.0)) * num(dt_104116)))); }), element(box11_104150, 1.0)}; call(G.mod3_4909, undefined, t245951, uint32_t(2)); }); set(w_104161, NM(8), t245953, SITE(156277)); t245953; });
(void)({ const Value t245956 = ({ const Value t245954[] = {({ Value t245955 = get(w_104161, NM(493), SITE(156278)); add(t245955, Value((num(element(v_104162, 2.0)) * num(dt_104116)))); }), element(box11_104150, 2.0)}; call(G.mod3_4909, undefined, t245954, uint32_t(2)); }); set(w_104161, NM(493), t245956, SITE(156279)); t245956; });
double m3_104163 = (truthy(puff3_104159) ? Jmax(1.0, Jround(({ double t245957 = (num(share9_104149) * G.MOST17_4910); (t245957 * num(get(self, NM(802), SITE(156280)))); }))) : Jround(({ double t245960 = ({ Value t245959 = ({ const Value t245958[] = {share9_104149}; call(G.clamp4_264, undefined, t245958, uint32_t(1)); }); (num(t245959) * G.MOST17_4910); }); (t245960 * num(get(self, NM(802), SITE(156281)))); })));
if (((m3_104163 < 4.0) && !truthy(puff3_104159))) {
continue;
}
(void)(n3_104132 = (n3_104132 + m3_104163));
double ahead3_104164 = 0.36; Value C7_104165 = listed({Value((({ Value t245961 = element(fw_104118, 0.0); (num(t245961) * num(element(box11_104150, 0.0))); }) * ahead3_104164)), Value((num(element(box11_104150, 1.0)) * 0.22)), Value((({ Value t245962 = element(fw_104118, 2.0); (num(t245962) * num(element(box11_104150, 2.0))); }) * ahead3_104164))});
(void)({ const Value t245963 = gl_104124; ({ const Value t245964[] = {TX(178), box11_104150}; invoke(t245963, NM(76), SITE(156282), t245964, uint32_t(2)); }); });
(void)({ const Value t245965 = gl_104124; ({ const Value t245966[] = {TX(5200), listed({({ const Value t245967[] = {Value(({ Value t245968 = get(w_104161, NM(7), SITE(156283)); (num(t245968) - num(element(E2_104113, 0.0))); })), element(box11_104150, 0.0)}; call(G.mod3_4909, undefined, t245967, uint32_t(2)); }), ({ const Value t245969[] = {Value(({ Value t245970 = get(w_104161, NM(8), SITE(156284)); (num(t245970) - num(element(E2_104113, 1.0))); })), element(box11_104150, 1.0)}; call(G.mod3_4909, undefined, t245969, uint32_t(2)); }), ({ const Value t245971[] = {Value(({ Value t245972 = get(w_104161, NM(493), SITE(156285)); (num(t245972) - num(element(E2_104113, 2.0))); })), element(box11_104150, 2.0)}; call(G.mod3_4909, undefined, t245971, uint32_t(2)); })})}; invoke(t245965, NM(76), SITE(156286), t245966, uint32_t(2)); }); });
(void)({ const Value t245973 = gl_104124; ({ const Value t245974[] = {TX(287), C7_104165}; invoke(t245973, NM(76), SITE(156287), t245974, uint32_t(2)); }); });
(void)({ const Value t245975 = gl_104124; ({ const Value t245976[] = {TX(13989), listed({Value((({ Value t245977 = element(v_104162, 0.0); (num(t245977) - num(element(V5_104114, 0.0))); }) * num(expo_104154))), Value((({ Value t245978 = element(v_104162, 1.0); (num(t245978) - num(element(V5_104114, 1.0))); }) * num(expo_104154))), Value((({ Value t245979 = element(v_104162, 2.0); (num(t245979) - num(element(V5_104114, 2.0))); }) * num(expo_104154)))})}; invoke(t245975, NM(76), SITE(156288), t245976, uint32_t(2)); }); });
(void)({ const Value t245980 = gl_104124; ({ const Value t245981[] = {TX(13990), listed({Value((num(element(col_104155, 0.0)) / 255.0)), Value((num(element(col_104155, 1.0)) / 255.0)), Value((num(element(col_104155, 2.0)) / 255.0)), a2_104156})}; invoke(t245980, NM(76), SITE(156289), t245981, uint32_t(2)); }); });
(void)({ const Value t245982 = gl_104124; ({ const Value t245983[] = {TX(13991), ({ const Value t245984 = own9_104160; truthy(t245984) ? t245984 : G.PALE4_4911; })}; invoke(t245982, NM(76), SITE(156290), t245983, uint32_t(2)); }); });
(void)({ const Value t245985 = gl_104124; ({ const Value t245986[] = {TX(13956), listed({size2_104153, wander2_104157, (truthy(puff3_104159) ? add(leaf4_104158, Value(4.0)) : leaf4_104158), Value((truthy(({ const bool t245987 = equal(element(id_104148, 0.0), TX(75)); t245987 ? Value(t245987) : leaf4_104158; })) ? 0.0 : 1.0))})}; invoke(t245985, NM(76), SITE(156291), t245986, uint32_t(2)); }); });
if (truthy(puff3_104159)) {
{
(void)({ const Value t245988 = gl_104124; ({ const Value t245989[] = {TX(1968), listed({Value((num(element(fw_104118, 0.0)) * num(grade_104120))), y02_104119, Value((num(element(fw_104118, 2.0)) * num(grade_104120)))})}; invoke(t245988, NM(76), SITE(156292), t245989, uint32_t(2)); }); });
(void)({ const Value t245990 = gl_104124; ({ const Value t245991[] = {TX(924), (truthy(get(puff3_104159, NM(780), SITE(156296))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_104159, NM(87), SITE(156293))}) : listed({get(puff3_104159, NM(319), SITE(156294)), get(puff3_104159, NM(320), SITE(156295)), Value(0.0), Value(1.0)}))}; invoke(t245990, NM(76), SITE(156297), t245991, uint32_t(2)); }); });
}
}
(void)({ const Value t245992 = gl_104124; ({ const Value t245993[] = {get(self, NM(1889), SITE(156298)), Value(0.0), Value((m3_104163 * 6.0))}; invoke(t245992, NM(451), SITE(156299), t245993, uint32_t(3)); }); });
}
}
Value hit3_104133 = ((r4_104126 > 0.05) ? ({ const Value t245994[] = {Value((r4_104126 * 1.1))}; call(G.clamp4_264, undefined, t245994, uint32_t(1)); }) : (less(get(h4_104123, NM(1368), SITE(156301)), Value(0.05), 1) ? get(h4_104123, NM(1368), SITE(156300)) : Value(0.0)));
if (truthy(hit3_104133)) {
{
bool hail_104166 = (r4_104126 <= 0.05); Value box11_104167 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_104168 = Jround(({ double t245995 = (num(hit3_104133) * 1500.0); (t245995 * num(get(self, NM(802), SITE(156302)))); })); Value c2_104169 = ({ const Value t245996 = K2_104111; ({ const Value t245997[] = {sky3_104129, WHITE36_104128, Value((0.03 + (0.45 * num(get(L5_104112, NM(576), SITE(156303))))))}; invoke(t245996, NM(556), SITE(156304), t245997, uint32_t(3)); }); });
(void)({ const Value t245998 = gl_104124; ({ const Value t245999[] = {TX(178), box11_104167}; invoke(t245998, NM(76), SITE(156305), t245999, uint32_t(2)); }); });
(void)({ const Value t246000 = gl_104124; ({ const Value t246001[] = {TX(5200), listed({({ const Value t246002[] = {Value((-num(element(E2_104113, 0.0)))), Value(26.0)}; call(G.mod3_4909, undefined, t246002, uint32_t(2)); }), Value(0.0), ({ const Value t246003[] = {Value((-num(element(E2_104113, 2.0)))), Value(26.0)}; call(G.mod3_4909, undefined, t246003, uint32_t(2)); })})}; invoke(t246000, NM(76), SITE(156306), t246001, uint32_t(2)); }); });
(void)({ const Value t246004 = gl_104124; ({ const Value t246005[] = {TX(287), listed({Value((num(element(fw_104118, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_104118, 2.0)) * 11.0))})}; invoke(t246004, NM(76), SITE(156307), t246005, uint32_t(2)); }); });
(void)({ const Value t246006 = gl_104124; ({ const Value t246007[] = {TX(13989), listed({Value((num(element(fw_104118, 0.0)) * num(grade_104120))), y02_104119, Value((num(element(fw_104118, 2.0)) * num(grade_104120)))})}; invoke(t246006, NM(76), SITE(156308), t246007, uint32_t(2)); }); });
(void)({ const Value t246008 = gl_104124; ({ const Value t246009[] = {TX(13990), listed({Value((num(element(c2_104169, 0.0)) / 255.0)), Value((num(element(c2_104169, 1.0)) / 255.0)), Value((num(element(c2_104169, 2.0)) / 255.0)), Value((hail_104166 ? 0.9 : 0.5))})}; invoke(t246008, NM(76), SITE(156309), t246009, uint32_t(2)); }); });
(void)({ const Value t246010 = gl_104124; ({ const Value t246011[] = {TX(13991), G.PALE4_4911}; invoke(t246010, NM(76), SITE(156310), t246011, uint32_t(2)); }); });
(void)({ const Value t246012 = gl_104124; ({ const Value t246013[] = {TX(13956), listed({Value((hail_104166 ? 0.012 : 0.03)), Value(0.0), Value((hail_104166 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t246012, NM(76), SITE(156311), t246013, uint32_t(2)); }); });
(void)({ const Value t246014 = gl_104124; ({ const Value t246015[] = {get(self, NM(1889), SITE(156312)), Value(0.0), Value((m3_104168 * 6.0))}; invoke(t246014, NM(451), SITE(156313), t246015, uint32_t(3)); }); });
}
}
(void)({ const Value t246016 = g_104131; ({ const Value t246017[] = {Value(true)}; invoke(t246016, NM(1827), SITE(156314), t246017, uint32_t(1)); }); });
(void)({ G.mix3_265; undefined; });
return Value(n3_104132);
}
// draw 148097
Value w17635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104216 = c[0]; 
Value g_104217 = get(gl_104216, NM(127), SITE(156359));
if (!truthy(get(self, NM(126), SITE(156360)))) {
return undefined;
}
(void)({ const Value t246091 = g_104217; ({ const Value t246092[] = {Value(false)}; invoke(t246091, NM(1827), SITE(156361), t246092, uint32_t(1)); }); });
(void)({ const Value t246093 = gl_104216; ({ const Value t246094[] = {TX(2575)}; invoke(t246093, NM(839), SITE(156362), t246094, uint32_t(1)); }); });
(void)({ const Value t246095 = g_104217; ({ const Value t246096[] = {element(get(get(get(get(gl_104216, NM(124), SITE(156363)), NM(211), SITE(156364)), NM(125), SITE(156365)), NM(81), SITE(156366)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t246095, NM(1828), SITE(156367), t246096, uint32_t(4)); }); });
(void)({ const Value t246097 = gl_104216; ({ const Value t246098[] = {TX(2576), Value(1.0)}; invoke(t246097, NM(76), SITE(156368), t246098, uint32_t(2)); }); });
(void)({ const Value t246099 = gl_104216; ({ const Value t246100[] = {TX(2575), get(self, NM(60), SITE(156369)), get(self, NM(126), SITE(156370))}; invoke(t246099, NM(1015), SITE(156371), t246100, uint32_t(3)); }); });
(void)({ const Value t246101 = gl_104216; ({ const Value t246102[] = {TX(2576), Value(0.0)}; invoke(t246101, NM(76), SITE(156372), t246102, uint32_t(2)); }); });
(void)({ const Value t246103 = g_104217; ({ const Value t246104[] = {Value(true)}; invoke(t246103, NM(1827), SITE(156373), t246104, uint32_t(1)); }); });
return undefined;
}
// stamp 148661
Value w17667(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K2_104337 = c[0]; 
(void)({ const Value t246432 = ({ const Value t246431[] = {get(self, NM(4), SITE(156627))}; call(G.heavenOf_2335, undefined, t246431, uint32_t(1)); }); ({ const Value t246433[] = {K2_104337}; invoke(t246432, NM(1285), SITE(156628), t246433, uint32_t(1)); }); });
return K2_104337;
}
// of4 148670
Value f17669(Value R6_104345, Value K2_104338) { 
Value g_104346 = ({ Value t246440; t246440 = ({ const Value t246441 = R6_104345; if (t246441.none()) goto L246439; get(t246441, NM(640), SITE(156635)); }); L246439: t246440; });
return ({ const Value t246443 = (equal(Value(kindOf(g_104346)), TX(543)) ? ({ const Value t246442[] = {get(K2_104338, NM(614), SITE(156636))}; call(g_104346, undefined, t246442, uint32_t(1)); }) : g_104346); truthy(t246443) ? t246443 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// bars 149391
Value w17748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_104778 = c[0]; Value g_104779 = c[1]; Value s2_104780 = c[2]; Value me_104781 = c[3]; Value hd_104782 = c[4]; Value cock_104783 = c[5]; Value off3_104784 = c[6]; 
if ((!truthy(hd_104782) && !truthy(cock_104783))) {
return undefined;
}
double R6_104785 = (num(get(get(get(self, NM(4), SITE(158052)), NM(1902), SITE(158053)), NM(565), SITE(158054))) - 0.2); Value e_104786 = get(self, NM(287), SITE(158055)); double cx_104787 = std::cos(num(get(me_104781, NM(60), SITE(158056)))); double sx_104788 = std::sin(num(get(me_104781, NM(60), SITE(158057)))); Value m3_104789 = get(get(self, NM(4), SITE(158058)), NM(482), SITE(158059)); double X0_104790 = (num(s2_104780) - num(get(m3_104789, NM(103), SITE(158060)))); Value c2_104791 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t247962 = 0.0; set(self, NM(3627), Value(t247962), SITE(158061)); t247962; });
Value put7_104792 = Value(function(w17749, "put7", 5, {e_104786, Value(sx_104788), Value(cx_104787), c2_104791, self}, 2));
{ double q2_104798 = ((std::ceil(((X0_104790 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_104799 = 0.0;
for (; (n3_104799 < 6.0); (void)(q2_104798 = (q2_104798 + 4.0)), (n3_104799 = (n3_104799 + 1.0))) {
{
double D11_104800 = ({ double t247964 = (q2_104798 - X0_104790); (t247964 + (truthy(hd_104782) ? (-num(get(hd_104782, NM(493), SITE(158062)))) : 0.0)); });
if ((((D11_104800 <= 0.0) || ({ double t247965 = q2_104798; less(Value(t247965), add(get(m3_104789, NM(101), SITE(158063)), Value(12.0)), 1); })) || (q2_104798 < (-70.0)))) {
continue;
}
if (truthy(hd_104782)) {
{
double E2_104801 = 0.34; double u_104802 = (E2_104801 / ((E2_104801 + R6_104785) - (({ Value t247966 = element(e_104786, 1.0); (num(t247966) - num(get(me_104781, NM(8), SITE(158064)))); }) - E2_104801))); double z_104803 = (D11_104800 * u_104802); double a2_104804 = ({ Value t247969 = ({ const Value t247967[] = {Value(z_104803), Value(0.5), Value(0.56)}; call(G.ease_267, undefined, t247967, uint32_t(3)); }); (num(t247969) * (1.0 - num(({ const Value t247968[] = {Value(z_104803), Value(0.92), Value(1.05)}; call(G.ease_267, undefined, t247968, uint32_t(3)); })))); });
if ((a2_104804 > 0.01)) {
{ double i_104805 = (-4.0);
for (; (i_104805 <= 4.0); (i_104805 = (i_104805 + 1.0))) {
(void)({ const Value t247971[] = {Value(z_104803), Value(({ double t247972 = (((-num(off3_104784)) * u_104802) * 1.5); (t247972 + (i_104805 * 0.042)); })), Value(((num(element(e_104786, 1.0)) - E2_104801) + 0.02)), Value(0.09), Value((a2_104804 * 0.75))}; call(put7_104792, undefined, t247971, uint32_t(5)); });
} }
}
}
} else {
if ((D11_104800 < 7.0)) {
{
double p_104806 = (1.0 - (D11_104800 / 7.0)); double a2_104807 = ({ double t247975 = (0.12 * num(({ const Value t247973[] = {Value(p_104806), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t247973, uint32_t(3)); }))); (t247975 * (1.0 - num(({ const Value t247974[] = {Value(p_104806), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t247974, uint32_t(3)); })))); });
{ double i_104808 = (-5.0);
for (; (i_104808 <= 5.0); (i_104808 = (i_104808 + 1.0))) {
(void)({ const Value t247977 = self; ({ const Value t247978[] = {listed({({ Value t247979 = add(element(e_104786, 0.0), Value((sx_104788 * 0.8))); add(t247979, Value(((cx_104787 * i_104808) * 0.15))); }), Value(((num(element(e_104786, 1.0)) - 0.1) + (0.42 * p_104806))), Value(({ double t247980 = (num(element(e_104786, 2.0)) - (cx_104787 * 0.8)); (t247980 + ((sx_104788 * i_104808) * 0.15)); }))}), Value(0.24), c2_104791, Value((a2_104807 * 0.8))}; invoke(t247977, NM(1044), SITE(158065), t247978, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3627), SITE(158066)))) {
return undefined;
}
(void)({ const Value t247981 = g_104779; ({ const Value t247982[] = {get(g_104779, NM(3532), SITE(158067))}; invoke(t247981, NM(1983), SITE(158068), t247982, uint32_t(1)); }); });
(void)({ const Value t247983 = g_104779; ({ const Value t247984[] = {Value(false)}; invoke(t247983, NM(1827), SITE(158069), t247984, uint32_t(1)); }); });
(void)({ const Value t247985 = g_104779; ({ const Value t247986[] = {get(g_104779, NM(3544), SITE(158070)), get(g_104779, NM(3582), SITE(158071))}; invoke(t247985, NM(3583), SITE(158072), t247986, uint32_t(2)); }); });
(void)({ const Value t247987 = gl_104778; ({ const Value t247988[] = {TX(13958)}; invoke(t247987, NM(839), SITE(158073), t247988, uint32_t(1)); }); });
(void)({ const Value t247989 = g_104779; ({ const Value t247990[] = {element(get(get(get(get(gl_104778, NM(124), SITE(158074)), NM(524), SITE(158075)), NM(125), SITE(158076)), NM(81), SITE(158077)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t247989, NM(1828), SITE(158078), t247990, uint32_t(4)); }); });
(void)({ const Value t247991 = gl_104778; ({ const Value t247992[] = {TX(13958), get(self, NM(3623), SITE(158079)), get(self, NM(3627), SITE(158080))}; invoke(t247991, NM(1015), SITE(158081), t247992, uint32_t(3)); }); });
(void)({ const Value t247993 = g_104779; ({ const Value t247994[] = {Value(true)}; invoke(t247993, NM(1827), SITE(158082), t247994, uint32_t(1)); }); });
(void)({ const Value t247995 = g_104779; ({ const Value t247996[] = {get(g_104779, NM(3532), SITE(158083))}; invoke(t247995, NM(1826), SITE(158084), t247996, uint32_t(1)); }); });
(void)({ const Value t247997 = g_104779; ({ const Value t247998[] = {get(g_104779, NM(3544), SITE(158085)), get(g_104779, NM(3545), SITE(158086))}; invoke(t247997, NM(3583), SITE(158087), t247998, uint32_t(2)); }); });
return undefined;
}
// lights 149824
Value w17800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105146 = c[0]; Value L5_105147 = c[1]; Value a2_105148 = restArgs(c, 2); 
(void)({ const Value t248643 = a2_105148; set(self, NM(146), t248643, SITE(158553)); t248643; });
return undefined;
}
// body 152567
Value w18005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106309 = c[0]; Value dt_106310 = c[1]; Value v_106311 = c[2]; Value w_106312 = c[3]; 
Value p_106313 = get(self, NM(2039), SITE(161112)); Value c2_106314 = get(self, NM(186), SITE(161113)); Value q2_106315 = (truthy(get(self, NM(2195), SITE(161115))) ? Value(0.0) : ({ const Value t251820[] = {({ const Value t251821 = get(t_106309, NM(127), SITE(161114)); truthy(t251821) ? t251821 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_5015, undefined, t251820, uint32_t(3)); })); double W9_106316 = ({ double t251822 = G.TAU63_5010; (t251822 * num(get(c2_106314, NM(2690), SITE(161116)))); }); double n3_106317 = Jmax(1.0, std::ceil((num(dt_106310) / 0.008))); double h4_106318 = (num(dt_106310) / n3_106317); double want_106319 = ({ double t251824 = ({ double t251823 = (num(q2_106315) * num(get(c2_106314, NM(2061), SITE(161117)))); (t251823 * G.D6_5011); }); (t251824 * ((equal(get(self, NM(83), SITE(161118)), TX(772)) && less(q2_106315, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_106320 = ({ const Value t251825 = get(c2_106314, NM(129), SITE(161119)); truthy(t251825) ? t251825 : Value((equal(get(self, NM(83), SITE(161121)), TX(13906)) ? (num(get(self, NM(435), SITE(161120))) * 0.36) : 0.0)); }); Value hc_106321 = ({ const Value t251826 = get(c2_106314, NM(3795), SITE(161122)); truthy(t251826) ? t251826 : Value(0.62); });
{ double i_106325 = 0.0;
for (; (i_106325 < n3_106317); (i_106325 = (i_106325 + 1.0))) {
{
(void)({ const Value t251828 = p_106313; const Value t251830 = get(t251828, NM(3763), SITE(161123)); const Value t251831 = add(t251830, Value((({ double t251832 = (((want_106319 - num(get(p_106313, NM(380), SITE(161124)))) * W9_106316) * W9_106316); (t251832 - (((2.0 * 0.3) * W9_106316) * num(get(p_106313, NM(3763), SITE(161125))))); }) * h4_106318))); set(t251828, NM(3763), t251831, SITE(161126)); t251831; });
(void)({ const Value t251833 = p_106313; const Value t251835 = get(t251833, NM(380), SITE(161127)); const Value t251836 = add(t251835, Value((num(get(p_106313, NM(3763), SITE(161128))) * h4_106318))); set(t251833, NM(380), t251836, SITE(161129)); t251836; });
(void)({ const Value t251837 = p_106313; const Value t251839 = get(t251837, NM(3762), SITE(161130)); const Value t251840 = add(t251839, Value((({ double t251841 = ((((-num(get(p_106313, NM(3737), SITE(161131)))) * W9_106316) * W9_106316) * 1.2); (t251841 - (((2.0 * 0.3) * W9_106316) * num(get(p_106313, NM(3762), SITE(161132))))); }) * h4_106318))); set(t251837, NM(3762), t251840, SITE(161133)); t251840; });
(void)({ const Value t251844 = ({ const Value t251842[] = {({ Value t251843 = get(p_106313, NM(3737), SITE(161134)); add(t251843, Value((num(get(p_106313, NM(3762), SITE(161135))) * h4_106318))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_5015, undefined, t251842, uint32_t(3)); }); set(p_106313, NM(3737), t251844, SITE(161136)); t251844; });
if (truthy(({ const Value t251845 = b_106320; !truthy(t251845) ? t251845 : Value(!truthy(get(self, NM(2195), SITE(161137)))); }))) {
{
Value a2_106326 = get(p_106313, NM(376), SITE(161138)); double r22_106327 = (({ double t251846 = (num(b_106320) * num(b_106320)); (t251846 + (num(hc_106321) * num(hc_106321))); }) + 0.2); double up6_106328 = ({ double t251849 = (num(q2_106315) * ({ double t251847 = (num(hc_106321) * std::cos(num(a2_106326))); (t251847 + (num(b_106320) * std::sin(num(a2_106326)))); })); (t251849 - ({ double t251848 = (num(b_106320) * std::cos(num(a2_106326))); (t251848 - (num(hc_106321) * std::sin(num(a2_106326)))); })); });
(void)({ const Value t251850 = p_106313; const Value t251852 = get(t251850, NM(3761), SITE(161139)); const Value t251853 = add(t251852, Value((({ double t251855 = ({ double t251854 = ((G.G16_5012 * up6_106328) / r22_106327); (t251854 - (less(a2_106326, Value(0.1), 1) ? ((num(a2_106326) - 0.1) * 55.0) : 0.0)); }); (t251855 - (num(get(p_106313, NM(3761), SITE(161140))) * 5.0)); }) * h4_106318))); set(t251850, NM(3761), t251853, SITE(161141)); t251853; });
(void)({ const Value t251856 = add(a2_106326, Value((num(get(p_106313, NM(3761), SITE(161142))) * h4_106318))); set(p_106313, NM(376), t251856, SITE(161143)); t251856; });
if (less(get(p_106313, NM(376), SITE(161144)), Value(0.0), 0)) {
{
if (less(get(p_106313, NM(3761), SITE(161145)), Value((-0.3)), 0)) {
(void)({ const Value t251857 = p_106313; const Value t251859 = get(t251857, NM(3762), SITE(161146)); const double t251860 = (num(t251859) - 0.1); set(t251857, NM(3762), Value(t251860), SITE(161147)); t251860; });
}
(void)({ const double t251861 = 0.0; set(p_106313, NM(376), Value(t251861), SITE(161148)); t251861; });
(void)({ const double t251862 = 0.0; set(p_106313, NM(3761), Value(t251862), SITE(161149)); t251862; });
}
}
}
} else {
(void)({ const double t251864 = ({ const double t251863 = 0.0; set(p_106313, NM(3761), Value(t251863), SITE(161150)); t251863; }); set(p_106313, NM(376), Value(t251864), SITE(161151)); t251864; });
}
}
} }
bool run9_106322 = (less(get(t_106309, NM(2532), SITE(161152)), Value(0.0), 1) && less(get(t_106309, NM(2000), SITE(161153)), Value(0.0), 1)); bool crank8_106323 = (!run9_106322 && less(get(t_106309, NM(2618), SITE(161154)), Value(0.0), 1));
(void)({ const double t251871 = (equal(get(self, NM(83), SITE(161157)), TX(772)) ? 0.0 : (({ double t251870 = ({ double t251868 = ({ Value t251867 = ({ const Value t251865[] = {Value((((num(w_106312) - num(v_106311)) / 9.0) - 0.15))}; call(G.clamp19_5015, undefined, t251865, uint32_t(1)); }); (num(t251867) * num(({ const Value t251866[] = {Value((1.0 - (num(v_106311) / 25.0)))}; call(G.clamp19_5015, undefined, t251866, uint32_t(1)); }))); }); (t251868 * (less(get(t_106309, NM(38), SITE(161155)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t251870 * std::sin((({ Value t251869 = get(self, NM(502), SITE(161156)); (num(t251869) * G.TAU63_5010); }) * 11.5))); }) * 0.022)); set(p_106313, NM(1038), Value(t251871), SITE(161158)); t251871; });
Value idle5_106324 = (run9_106322 ? ({ const Value t251872[] = {Value((1.35 - ({ Value t251875 = ({ const Value t251873 = get(t_106309, NM(0), SITE(161159)); truthy(t251873) ? t251873 : Value(0.0); }); (num(t251875) / (num(({ const Value t251874 = get(get(self, NM(3741), SITE(161160)), NM(2024), SITE(161161)); truthy(t251874) ? t251874 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_5015, undefined, t251872, uint32_t(1)); }) : Value((crank8_106323 ? 0.8 : 0.0)));
(void)({ const double t251881 = ({ double t251880 = ((num(idle5_106324) * num(get(c2_106314, NM(2437), SITE(161162)))) * 0.01); (t251880 * std::sin(({ double t251879 = ({ Value t251876 = get(self, NM(502), SITE(161163)); (num(t251876) * G.TAU63_5010); }); (t251879 * Jmin(13.0, ({ double t251878 = (crank8_106323 ? 4.0 : (num(({ const Value t251877 = get(t_106309, NM(0), SITE(161164)); truthy(t251877) ? t251877 : Value(0.0); })) / 60.0)); (t251878 * num(get(c2_106314, NM(3732), SITE(161165)))); }))); }))); }); set(p_106313, NM(2437), Value(t251881), SITE(161166)); t251881; });
(void)({ const Value t251882 = p_106313; const Value t251884 = get(t251882, NM(3738), SITE(161167)); const Value t251885 = add(t251884, Value(({ double t251888 = ({ Value t251887 = (truthy(get(self, NM(2245), SITE(161171))) ? ({ const Value t251886[] = {get(self, NM(495), SITE(161168)), get(get(self, NM(2245), SITE(161169)), NM(81), SITE(161170))}; call(G.flatDrop_5078, undefined, t251886, uint32_t(2)); }) : Value(0.0)); (num(t251887) - num(get(p_106313, NM(3738), SITE(161172)))); }); (t251888 * Jmin(1.0, (num(dt_106310) * 14.0))); }))); set(t251882, NM(3738), t251885, SITE(161173)); t251885; });
return undefined;
}
// truck 153618
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106838 = c[0]; Value v_106839 = c[1]; 
Value r4_106840 = get(self, NM(2255), SITE(162598));
if (!truthy(r4_106840)) {
return undefined;
}
Value k_106841 = get(v_106839, NM(152), SITE(162599)); Value y_106842 = get(v_106839, NM(8), SITE(162600)); Value X_106843 = ({ const Value t253413 = v_106839; ({ const Value t253414[] = {get(r4_106840, NM(7), SITE(162601))}; invoke(t253413, NM(477), SITE(162602), t253414, uint32_t(1)); }); });
if ((less(X_106843, Value((-20.0)), 0) || ({ double t253415 = (num(X_106843) - (7.0 * num(k_106841))); less(Value(t253415), get(v_106839, NM(4), SITE(162603)), 1); }))) {
return undefined;
}

Value Tn_106846 = ({ const Value t253416 = get(self, NM(372), SITE(162604)); truthy(t253416) ? t253416 : Value(function(w18060, "", 1, {}, 2)); });
(void)({ const Value t253418 = ({ const Value t253417 = get(self, NM(2769), SITE(162605)); truthy(t253417) ? t253417 : G.EDGE6_5053; }); set(x_106838, NM(289), t253418, SITE(162606)); t253418; });
(void)({ const Value t253420 = ({ const Value t253419[] = {TX(14065)}; call(Tn_106846, undefined, t253419, uint32_t(1)); }); set(x_106838, NM(27), t253420, SITE(162607)); t253420; });
(void)({ const double t253421 = 1.2; set(x_106838, NM(290), Value(t253421), SITE(162608)); t253421; });
(void)({ const Value t253422 = x_106838; invoke(t253422, NM(119), SITE(162609), nullptr, uint32_t(0)); });
{ double i_106851 = 0.0;
for (; ({ double t253424 = i_106851; less(Value(t253424), lengthOf(G.TRUCK_5081, SITE(162610)), 0); }); (void)(i_106851 = (i_106851 + 2.0))) {
(void)({ const Value t253425 = x_106838; ({ const Value t253426[] = {Value(f18058(({ Value t253427 = G.TRUCK_5081; element(t253427, i_106851); }), X_106843, k_106841)), Value(f18059(({ Value t253428 = G.TRUCK_5081; element(t253428, (i_106851 + 1.0)); }), y_106842, k_106841))}; invoke(t253425, NM(276), SITE(162611), t253426, uint32_t(2)); }); });
} }
(void)({ const Value t253429 = x_106838; invoke(t253429, NM(277), SITE(162612), nullptr, uint32_t(0)); });
(void)({ const Value t253430 = x_106838; invoke(t253430, NM(204), SITE(162613), nullptr, uint32_t(0)); });
(void)({ const Value t253431 = x_106838; invoke(t253431, NM(291), SITE(162614), nullptr, uint32_t(0)); });
(void)({ const Value t253432 = x_106838; invoke(t253432, NM(119), SITE(162615), nullptr, uint32_t(0)); });
(void)({ const Value t253433 = x_106838; ({ const Value t253434[] = {Value(f18058(Value(3.75), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253433, NM(326), SITE(162616), t253434, uint32_t(2)); }); });
(void)({ const Value t253435 = x_106838; ({ const Value t253436[] = {Value(f18058(Value(4.6), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253435, NM(276), SITE(162617), t253436, uint32_t(2)); }); });
(void)({ const Value t253437 = x_106838; ({ const Value t253438[] = {Value(f18058(Value(5.02), X_106843, k_106841)), Value(f18059(Value(1.45), y_106842, k_106841))}; invoke(t253437, NM(276), SITE(162618), t253438, uint32_t(2)); }); });
(void)({ const Value t253439 = x_106838; ({ const Value t253440[] = {Value(f18058(Value(3.75), X_106843, k_106841)), Value(f18059(Value(1.45), y_106842, k_106841))}; invoke(t253439, NM(276), SITE(162619), t253440, uint32_t(2)); }); });
(void)({ const Value t253441 = x_106838; invoke(t253441, NM(277), SITE(162620), nullptr, uint32_t(0)); });
(void)({ const Value t253443 = ({ const Value t253442[] = {TX(14066)}; call(Tn_106846, undefined, t253442, uint32_t(1)); }); set(x_106838, NM(27), t253443, SITE(162621)); t253443; });
(void)({ const Value t253444 = x_106838; invoke(t253444, NM(204), SITE(162622), nullptr, uint32_t(0)); });
(void)({ const Value t253445 = x_106838; invoke(t253445, NM(291), SITE(162623), nullptr, uint32_t(0)); });
(void)({ const Value t253447 = ({ const Value t253446[] = {TX(2928)}; call(Tn_106846, undefined, t253446, uint32_t(1)); }); set(x_106838, NM(289), t253447, SITE(162624)); t253447; });
(void)({ const double t253448 = 1.6; set(x_106838, NM(290), Value(t253448), SITE(162625)); t253448; });
(void)({ const Value t253449 = x_106838; invoke(t253449, NM(119), SITE(162626), nullptr, uint32_t(0)); });
(void)({ const Value t253450 = x_106838; ({ const Value t253451[] = {Value(f18058(Value(2.3), X_106843, k_106841)), Value(f18059(Value(1.0), y_106842, k_106841))}; invoke(t253450, NM(326), SITE(162627), t253451, uint32_t(2)); }); });
(void)({ const Value t253452 = x_106838; ({ const Value t253453[] = {Value(f18058(Value(0.15), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253452, NM(276), SITE(162628), t253453, uint32_t(2)); }); });
(void)({ const Value t253454 = x_106838; ({ const Value t253455[] = {Value(f18058(Value(1.2), X_106843, k_106841)), Value(f18059(Value(1.0), y_106842, k_106841))}; invoke(t253454, NM(276), SITE(162629), t253455, uint32_t(2)); }); });
(void)({ const Value t253456 = x_106838; ({ const Value t253457[] = {Value(f18058(Value(0.15), X_106843, k_106841)), Value(f18059(Value(2.1), y_106842, k_106841))}; invoke(t253456, NM(326), SITE(162630), t253457, uint32_t(2)); }); });
(void)({ const Value t253458 = x_106838; ({ const Value t253459[] = {Value(f18058(({ const Value t253460[] = {Value(0.15), Value((-0.5)), get(r4_106840, NM(3804), SITE(162631))}; call(G.mix12_5016, undefined, t253460, uint32_t(3)); }), X_106843, k_106841)), Value(f18059(({ const Value t253461[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r4_106840, NM(145), SITE(162632)))))), get(r4_106840, NM(3804), SITE(162633))}; call(G.mix12_5016, undefined, t253461, uint32_t(3)); }), y_106842, k_106841))}; invoke(t253458, NM(276), SITE(162634), t253459, uint32_t(2)); }); });
(void)({ const Value t253462 = x_106838; invoke(t253462, NM(291), SITE(162635), nullptr, uint32_t(0)); });
for (Walk t253463(listed({Value(1.25), Value(5.1)})); t253463.next();) { Value q2_106852 = t253463.now();
{
double a2_106853 = f18058(q2_106852, X_106843, k_106841); double b_106854 = f18059(Value(0.42), y_106842, k_106841); double R6_106855 = (0.42 * num(k_106841));
(void)({ const double t253464 = 1.1; set(x_106838, NM(290), Value(t253464), SITE(162636)); t253464; });
(void)({ const Value t253466 = ({ const Value t253465 = get(self, NM(2769), SITE(162637)); truthy(t253465) ? t253465 : G.EDGE6_5053; }); set(x_106838, NM(289), t253466, SITE(162638)); t253466; });
for (Walk t253467(listed({listed({Value(1.0), TX(446)}), listed({Value(0.6), TX(2781)}), listed({Value(0.46), TX(14067)}), listed({Value(0.2), TX(12156)})})); t253467.next();) { const Value t253468 = listOf(t253467.now()); Value m3_106856 = element(t253468, 0.0); Value c2_106857 = element(t253468, 1.0);
{
(void)({ const Value t253470 = ({ const Value t253469[] = {c2_106857}; call(Tn_106846, undefined, t253469, uint32_t(1)); }); set(x_106838, NM(27), t253470, SITE(162639)); t253470; });
(void)({ const Value t253471 = x_106838; invoke(t253471, NM(119), SITE(162640), nullptr, uint32_t(0)); });
(void)({ const Value t253472 = x_106838; ({ const Value t253473[] = {Value(a2_106853), Value(b_106854), Value((R6_106855 * num(m3_106856))), Value(0.0), Value(G.TAU63_5010)}; invoke(t253472, NM(275), SITE(162641), t253473, uint32_t(5)); }); });
(void)({ const Value t253474 = x_106838; invoke(t253474, NM(204), SITE(162642), nullptr, uint32_t(0)); });
if (less(m3_106856, Value(0.5), 1)) {
(void)({ const Value t253475 = x_106838; invoke(t253475, NM(291), SITE(162643), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t253477 = ({ const Value t253476[] = {TX(446)}; call(Tn_106846, undefined, t253476, uint32_t(1)); }); set(x_106838, NM(27), t253477, SITE(162644)); t253477; });
{ double n3_106858 = 0.0;
for (; (n3_106858 < 6.0); (n3_106858 = (n3_106858 + 1.0))) {
{
Value u_106859 = ({ Value t253480 = get(r4_106840, NM(4), SITE(162645)); add(t253480, Value((({ double t253479 = n3_106858; (t253479 * G.TAU63_5010); }) / 6.0))); });
(void)({ const Value t253481 = x_106838; invoke(t253481, NM(119), SITE(162646), nullptr, uint32_t(0)); });
(void)({ const Value t253482 = x_106838; ({ const Value t253483[] = {Value((a2_106853 + ((std::cos(num(u_106859)) * R6_106855) * 0.36))), Value((b_106854 + ((std::sin(num(u_106859)) * R6_106855) * 0.36))), Value((R6_106855 * 0.075)), Value(0.0), Value(G.TAU63_5010)}; invoke(t253482, NM(275), SITE(162647), t253483, uint32_t(5)); }); });
(void)({ const Value t253484 = x_106838; invoke(t253484, NM(204), SITE(162648), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_106847 = std::sin((num(get(self, NM(502), SITE(162649))) * 9.0));
(void)({ const Value t253485 = ((s2_106847 > 0.0) ? get(G.C_30, NM(32), SITE(162650)) : TX(14068)); set(x_106838, NM(27), t253485, SITE(162651)); t253485; });
(void)({ const Value t253486 = x_106838; ({ const Value t253487[] = {Value(f18058(Value(4.2), X_106843, k_106841)), Value(f18059(Value(2.38), y_106842, k_106841)), Value((0.3 * num(k_106841))), Value((0.12 * num(k_106841)))}; invoke(t253486, NM(46), SITE(162652), t253487, uint32_t(4)); }); });
if ((s2_106847 > 0.4)) {
{
(void)({ const Value t253488 = get(G.C_30, NM(32), SITE(162653)); set(x_106838, NM(289), t253488, SITE(162654)); t253488; });
(void)({ const double t253489 = 0.5; set(x_106838, NM(30), Value(t253489), SITE(162655)); t253489; });
(void)({ const double t253490 = 1.0; set(x_106838, NM(290), Value(t253490), SITE(162656)); t253490; });
(void)({ const Value t253491 = x_106838; invoke(t253491, NM(119), SITE(162657), nullptr, uint32_t(0)); });
{ double d_106860 = (-1.0);
for (; (d_106860 < 2.0); (void)(d_106860 = (d_106860 + 2.0))) {
{
(void)({ const Value t253493 = x_106838; ({ const Value t253494[] = {Value(({ double t253495 = f18058(Value(4.05), X_106843, k_106841); (t253495 + ((d_106860 * 0.4) * num(k_106841))); })), Value(f18059(Value(2.45), y_106842, k_106841))}; invoke(t253493, NM(326), SITE(162658), t253494, uint32_t(2)); }); });
(void)({ const Value t253496 = x_106838; ({ const Value t253497[] = {Value(({ double t253498 = f18058(Value(4.05), X_106843, k_106841); (t253498 + ((d_106860 * 0.8) * num(k_106841))); })), Value(f18059(Value(2.6), y_106842, k_106841))}; invoke(t253496, NM(276), SITE(162659), t253497, uint32_t(2)); }); });
}
} }
(void)({ const Value t253499 = x_106838; invoke(t253499, NM(291), SITE(162660), nullptr, uint32_t(0)); });
(void)({ const double t253500 = 1.0; set(x_106838, NM(30), Value(t253500), SITE(162661)); t253500; });
}
}
return undefined;
}
// thrown 154139
Value w18090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_107132 = c[0]; Value e_107133 = c[1]; Value X_107134 = c[2]; 
Value a2_107135 = ({ Value t254226; t254226 = ({ const Value t254227 = get(self, NM(767), SITE(163327)); if (t254227.none()) goto L254225; get(t254227, NM(1778), SITE(163328)); }); L254225: t254226; }); Value s2_107136 = ({ Value t254229; t254229 = ({ const Value t254230 = a2_107135; if (t254230.none()) goto L254228; get(t254230, NM(103), SITE(163329)); }); L254228: t254229; });
if ((!truthy(s2_107136) || !equal(get(self, NM(83), SITE(163330)), TX(2787)))) {
return o_107132;
}
Value n3_107137 = ({ const Value t254231[] = {Value((num(get(self, NM(174), SITE(163331))) / 0.08))}; call(G.clamp20_5088, undefined, t254231, uint32_t(1)); }); Value lean6_107138 = element(s2_107136, 1.0); Value y_107139 = add(({ Value t254233 = element(s2_107136, 0.0); add(t254233, ({ const Value t254232 = get(a2_107135, NM(8), SITE(163332)); truthy(t254232) ? t254232 : Value(0.0); })); }), Value((std::cos(num(lean6_107138)) * 0.62))); double x_107140 = ((({ Value t254235 = get(a2_107135, NM(7), SITE(163333)); Jmin(num(t254235), num(({ const Value t254234 = self; invoke(t254234, NM(1150), SITE(163334), nullptr, uint32_t(0)); }))); }) - num(X_107134)) + (std::sin(num(lean6_107138)) * 0.3));
(void)({ const Value t254237 = ({ const Value t254236[] = {get(o_107132, NM(116), SITE(163335)), Value((x_107140 - num(element(e_107133, 2.0)))), n3_107137}; call(G.mix13_5089, undefined, t254236, uint32_t(3)); }); set(o_107132, NM(116), t254237, SITE(163336)); t254237; });
(void)({ const Value t254239 = ({ const Value t254238[] = {get(o_107132, NM(125), SITE(163337)), Value((Jmax(0.35, num(y_107139)) - num(element(e_107133, 1.0)))), n3_107137}; call(G.mix13_5089, undefined, t254238, uint32_t(3)); }); set(o_107132, NM(125), t254239, SITE(163338)); t254239; });
(void)({ const Value t254240 = o_107132; const Value t254242 = get(t254240, NM(61), SITE(163339)); const double t254243 = (num(t254242) * (1.0 - num(n3_107137))); set(t254240, NM(61), Value(t254243), SITE(163340)); t254243; });
(void)({ const double t254246 = (num(({ const Value t254244[] = {Value(({ double t254245 = ((-(num(lean6_107138) - 0.2)) * 0.6); (t254245 - (Jmax(0.0, num(element(s2_107136, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_5088, undefined, t254244, uint32_t(3)); })) * num(n3_107137)); set(o_107132, NM(380), Value(t254246), SITE(163341)); t254246; });
(void)({ const double t254249 = ({ double t254248 = (num(element(get(self, NM(492), SITE(163342)), 2.0)) * 0.22); (t254248 * num(({ const Value t254247[] = {Value((num(get(self, NM(174), SITE(163343))) / 0.5))}; call(G.ease11_5090, undefined, t254247, uint32_t(1)); }))); }); set(o_107132, NM(374), Value(t254249), SITE(163344)); t254249; });
(void)({ const double t254252 = ({ double t254251 = (num(element(get(self, NM(492), SITE(163345)), 1.0)) * 0.18); (t254251 * num(({ const Value t254250[] = {Value((num(get(self, NM(174), SITE(163346))) / 0.6))}; call(G.ease11_5090, undefined, t254250, uint32_t(1)); }))); }); set(o_107132, NM(847), Value(t254252), SITE(163347)); t254252; });
(void)({ const Value t254253 = n3_107137; set(o_107132, NM(1135), t254253, SITE(163348)); t254253; });
return o_107132;
}
// X 155383
double f18197(Value m3_107830, double P15_107823, Value FIN_107818, Value end2_107817, double W9_107824) { Globals& G = *now_; 
return (P15_107823 + ((less(m3_107830, FIN_107818, 2) ? (num(({ const Value t256361[] = {Value((num(m3_107830) / num(FIN_107818)))}; call(G.clamp22_5111, undefined, t256361, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t256362[] = {Value(({ double t256363 = (num(m3_107830) - num(FIN_107818)); (t256363 / (num(end2_107817) - num(FIN_107818))); }))}; call(G.clamp22_5111, undefined, t256362, uint32_t(1)); })) * 0.2))) * W9_107824));
}
// hear 155448
Value w18202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107859 = c[0]; Value bulb2_107860 = c[1]; 
Value Z7_107861 = (truthy(get(f3_107859, NM(62), SITE(165483))) ? null : get(self, NM(2514), SITE(165482))); Value cab3_107862 = ({ const Value t256400 = get(get(global(NM(5), SITE(165484)), NM(6), SITE(165485)), NM(18), SITE(165486)); ({ const Value t256401[] = {TX(5117)}; invoke(t256400, NM(2082), SITE(165487), t256401, uint32_t(1)); }); }); double y_107863 = (truthy(Z7_107861) ? Jround(num(({ Value t256405 = ({ Value t256402 = get(f3_107859, NM(8), SITE(165488)); add(t256402, element(Z7_107861, 1.0)); }); add(t256405, Value((truthy(cab3_107862) ? (-49.0) : (truthy(({ const Value t256404 = get(f3_107859, NM(260), SITE(165489)); !truthy(t256404) ? t256404 : ({ const Value t256403 = get(self, NM(1849), SITE(165490)); truthy(t256403) ? t256403 : Value(!truthy(get(f3_107859, NM(159), SITE(165491)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r4_107864 = (truthy(Z7_107861) ? Jround((num(({ Value t256406 = get(f3_107859, NM(7), SITE(165492)); add(t256406, element(Z7_107861, 0.0)); })) - 12.0)) : 0.0); Value at19_107865 = add(add(add(Value(y_107863), TX(254)), Value(r4_107864)), cab3_107862);
if ((!equal(get(self, NM(3857), SITE(165493)), at19_107865) || !truthy(call(G.speaks_5110, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t256407 = 0.0; set(self, NM(176), Value(t256407), SITE(165494)); t256407; });
}
(void)({ const Value t256408 = at19_107865; set(self, NM(3857), t256408, SITE(165495)); t256408; });
double low9_107866 = 0.0;
if (truthy(({ const Value t256410 = ({ const Value t256409 = Z7_107861; !truthy(t256409) ? t256409 : bulb2_107860; }); !truthy(t256410) ? t256410 : call(G.speaks_5110, undefined, nullptr, uint32_t(0)); }))) {
{
double H7_107871 = 50.0; Value t_107872 = ({ const Value t256411 = get(self, NM(176), SITE(165496)); truthy(t256411) ? t256411 : Value(y_107863); }); Value end2_107873 = (truthy(cab3_107862) ? ({ const Value t256412 = get(self, NM(1595), SITE(165497)); ({ const Value t256413[] = {Value(0.0), Value(r4_107864)}; invoke(t256412, NM(1959), SITE(165498), t256413, uint32_t(2)); }); }) : (truthy(get(f3_107859, NM(159), SITE(165501))) ? ({ Value t256414 = get(f3_107859, NM(8), SITE(165499)); add(t256414, get(f3_107859, NM(159), SITE(165500))); }) : Value(1000000000.0)));
if ((less(t_107872, add(({ Value t256415 = get(f3_107859, NM(8), SITE(165502)); add(t256415, element(bulb2_107860, 1.0)); }), Value(3.0)), 0) && ({ Value t256417 = add(t_107872, Value(H7_107871)); less(t256417, Value((num(({ Value t256416 = get(f3_107859, NM(8), SITE(165503)); add(t256416, element(bulb2_107860, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_107866 = ({ double t256421 = Jround(num(add(({ Value t256418 = get(f3_107859, NM(8), SITE(165504)); add(t256418, element(bulb2_107860, 1.0)); }), Value(6.0)))); Jmax(t256421, (truthy(cab3_107862) ? Jround(num(({ Value t256420 = ({ Value t256419 = get(f3_107859, NM(8), SITE(165505)); add(t256419, element(Z7_107861, 1.0)); }); add(t256420, Value((truthy(get(f3_107859, NM(260), SITE(165506))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t256423 = low9_107866; !truthy(t256423) ? Value(t256423) : Value(({ double t256422 = (low9_107866 + H7_107871); (t256422 > (num(end2_107873) - 4.0)); })); }))) {
(void)(low9_107866 = 0.0);
}
}
}
if (truthy(low9_107866)) {
(void)({ const double t256424 = low9_107866; set(self, NM(176), Value(t256424), SITE(165507)); t256424; });
}
Value high4_107867 = ({ const bool t256430 = ((!truthy(get(f3_107859, NM(62), SITE(165508))) && !truthy(cab3_107862)) && !truthy(get(G.HUD_71, NM(551), SITE(165509)))); !t256430 ? Value(t256430) : ({ const bool t256429 = !truthy(get(self, NM(1849), SITE(165510))); t256429 ? Value(t256429) : ({ const Value t256428 = Z7_107861; !truthy(t256428) ? t256428 : Value(({ Value t256427 = add(({ const Value t256425 = get(self, NM(176), SITE(165511)); truthy(t256425) ? t256425 : Value(y_107863); }), Value(50.0)); less(t256427, Value((num(({ Value t256426 = get(f3_107859, NM(8), SITE(165512)); add(t256426, get(get(self, NM(103), SITE(165513)), NM(140), SITE(165514))); })) - 38.0)), 1); })); }); }); }); Value now4_107868 = add(({ Value t256432 = add(at19_107865, TX(254)); add(t256432, ({ const Value t256431 = get(self, NM(176), SITE(165515)); truthy(t256431) ? t256431 : Value(0.0); })); }), high4_107867);
if (equal(get(self, NM(3858), SITE(165516)), now4_107868)) {
return undefined;
}
(void)({ const Value t256433 = now4_107868; set(self, NM(3858), t256433, SITE(165517)); t256433; });
Value s2_107869 = get(({ const Value t256434 = global(NM(5), SITE(165518)); ({ const Value t256435[] = {TX(14087)}; invoke(t256434, NM(2575), SITE(165519), t256435, uint32_t(1)); }); }), NM(22), SITE(165520)); Value whole3_107870 = ({ const Value t256438 = high4_107867; truthy(t256438) ? t256438 : ({ const Value t256437 = ({ const Value t256436 = Z7_107861; !truthy(t256436) ? t256436 : cab3_107862; }); !truthy(t256437) ? t256437 : Value(!truthy(get(self, NM(176), SITE(165521)))); }); });
(void)({ const Value t256442 = (truthy(high4_107867) ? add(Value(Jround((({ Value t256440 = ({ Value t256439 = get(f3_107859, NM(8), SITE(165522)); add(t256439, get(f3_107859, NM(13), SITE(165523))); }); (num(t256440) - num(get(f3_107859, NM(1494), SITE(165524)))); }) - 1.0))), TX(8)) : (truthy(Z7_107861) ? add(({ const Value t256441 = get(self, NM(176), SITE(165525)); truthy(t256441) ? t256441 : Value(y_107863); }), TX(8)) : TX(2))); set(s2_107869, NM(13), t256442, SITE(165526)); t256442; });
(void)({ const Value t256444 = (truthy(({ const Value t256443 = Z7_107861; !truthy(t256443) ? t256443 : Value(!truthy(whole3_107870)); })) ? add(Value(Jround(((r4_107864 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_107869, NM(12), t256444, SITE(165527)); t256444; });
(void)({ const Value t256445 = (truthy(whole3_107870) ? TX(14115) : (truthy(Z7_107861) ? add(Value((r4_107864 - 12.0)), TX(8)) : TX(2))); set(s2_107869, NM(3859), t256445, SITE(165528)); t256445; });
(void)({ const Value t256448 = (truthy(({ const Value t256447 = Z7_107861; !truthy(t256447) ? t256447 : whole3_107870; })) ? (truthy(({ const Value t256446 = high4_107867; !truthy(t256446) ? t256446 : Value(less(global(NM(10), SITE(165529)), Value(680.0), 2)); })) ? TX(14116) : TX(14117)) : TX(2)); set(s2_107869, NM(3860), t256448, SITE(165530)); t256448; });
return undefined;
}
// asked4 156393
Value w18327(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108157 = call(G.friend_5177, undefined, nullptr, uint32_t(0));
return ({ const bool t257308 = (!!truthy(n3_108157) && !G.coming_5175); !t257308 ? Value(t257308) : ({ const Value t257307 = n3_108157; invoke(t257307, NM(1756), SITE(166387), nullptr, uint32_t(0)); }); });
}
// leave 156900
Value w18358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(450), SITE(166720)))) {
return undefined;
}
(void)({ const Value t257659 = self; ({ const Value t257660[] = {get(G.SAY4_5203, NM(3905), SITE(166721))}; invoke(t257659, NM(1173), SITE(166722), t257660, uint32_t(1)); }); });
(void)({ const bool t257661 = false; set(self, NM(450), Value(t257661), SITE(166723)); t257661; });
return undefined;
}
// away 157916
Value w18433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167831)), NM(3934), SITE(167832));
}
// clear 157933
Value w18438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258872 = ({ const bool t258871 = false; set(self, NM(1892), Value(t258871), SITE(167841)); t258871; }); set(self, NM(1891), Value(t258872), SITE(167842)); t258872; });
(void)({ const Value t258873 = null; set(self, NM(2597), t258873, SITE(167843)); t258873; });
(void)({ const double t258874 = 0.0; set(self, NM(80), Value(t258874), SITE(167844)); t258874; });
(void)({ const Value t258875 = null; set(self, NM(142), t258875, SITE(167845)); t258875; });
(void)({ const Value t258876 = listed({Value(0.0), Value(0.0)}); set(self, NM(2425), t258876, SITE(167846)); t258876; });
(void)({ const bool t258877 = true; set(self, NM(3935), Value(t258877), SITE(167847)); t258877; });
(void)({ const Value t258878 = TX(2); set(self, NM(2238), t258878, SITE(167848)); t258878; });
(void)({ const Value t258879 = TX(2); set(self, NM(653), t258879, SITE(167849)); t258879; });
(void)({ const Value t258880 = TX(2); set(self, NM(91), t258880, SITE(167850)); t258880; });
return undefined;
}
// function 159297
Value w18583(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_109182 = num(c.fn->held_()[0]); const Value g_109180 = c.fn->held_()[1]; const Value S44_109181 = c.fn->held_()[2];  Value c3_109185 = c[0]; 
return Value((((less(get(c3_109185, NM(110), SITE(169846)), Value(top3_109182), 2) && (!truthy(element(element(G.KIND14_5310, g_109180), 3.0)) || (({ Value t260754 = get(c3_109185, NM(111), SITE(169847)); less(t260754, add(S44_109181, Value(1.0)), 2); }) && ({ Value t260755 = get(c3_109185, NM(111), SITE(169848)); less(t260755, Value((num(S44_109181) - 1.0)), 3); })))) && ({ double t260759 = ({ Value t260758 = get(self, NM(617), SITE(169849)); (num(t260758) - num(({ const Value t260757 = ({ Value t260756 = get(self, NM(3167), SITE(169850)); element(t260756, get(c3_109185, NM(80), SITE(169851))); }); !t260757.none() ? t260757 : Value((-99.0)); }))); }); (t260759 > G.AGAIN2_5317); })) && !truthy(({ const Value t260761 = ({ const Value t260760 = element(get(self, NM(1512), SITE(169852)), g_109180); truthy(t260760) ? t260760 : Value(array()); }); ({ const Value t260762[] = {get(c3_109185, NM(80), SITE(169853))}; invoke(t260761, NM(443), SITE(169854), t260762, uint32_t(1)); }); }))));
}
// loop 159436
static Sleeper g18598(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109231 = c[0]; 
Value L5_109232 = ({ const Value t260929 = get(get(self, NM(1625), SITE(170031)), NM(819), SITE(170032)); ({ const Value t260930[] = {Value(function(w18599, "", 1, {kind3_109231, self}, 2))}; invoke(t260929, NM(70), SITE(170033), t260930, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109232, SITE(170034)))) {
co_return null;
}
Value m3_109233 = element(L5_109232, double(i32(({ Value t260932 = ({ const Value t260931 = self; invoke(t260931, NM(1383), SITE(170035), nullptr, uint32_t(0)); }); (num(t260932) * num(lengthOf(L5_109232, SITE(170036)))); })) | i32(0.0))); Value b_109234 = made(SHAPE(2580), {kind3_109231, get(m3_109233, NM(80), SITE(170037)), Value(true)});
if (!truthy(element(G.LAYER_5320, kind3_109231))) {
(void)({ const Value t260933 = get(m3_109233, NM(80), SITE(170038)); set(self, NM(4057), t260933, SITE(170039)); t260933; });
}
(void)({ const Value t260936 = ({ const Value t260934 = self; ({ const Value t260935[] = {get(m3_109233, NM(80), SITE(170040))}; invoke(t260934, NM(4048), SITE(170041), t260935, uint32_t(1)); }); }); ({ const Value t260937[] = {Value(function(w18600, "", 1, {b_109234, m3_109233, self}, 2))}; invoke(t260936, NM(1332), SITE(170042), t260937, uint32_t(1)); }); });
co_return b_109234;
}
Value w18598(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18598(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159613
Value w18669(const Call& c) { Globals& G = *now_; (void)c;     Value e_109337 = c[0]; 
return Value((({ double t261579 = ({ double t261576 = ({ Value t261573 = ({ const Value t261570 = e_109337; ({ const Value t261571[] = {TX(2238), TX(492), TX(14446)}; invoke(t261570, NM(81), SITE(170438), t261571, uint32_t(3)); }); }); (num(t261573) * (truthy(({ const Value t261572[] = {e_109337, TX(2246), TX(14448), TX(494)}; call(G.at16_5326, undefined, t261572, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t261576 * num(({ const Value t261574 = e_109337; ({ const Value t261575[] = {Value((-3.0)), Value(2.0)}; invoke(t261574, NM(651), SITE(170439), t261575, uint32_t(2)); }); }))); }); (t261579 * (0.5 + (0.5 * num(({ const Value t261577 = e_109337; ({ const Value t261578[] = {Value(40.0), Value(230.0)}; invoke(t261577, NM(678), SITE(170440), t261578, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 159636
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109359 = c[0]; 
return Value((({ Value t261712 = ({ Value t261709 = ({ const Value t261707[] = {e_109359, TX(622), TX(492), TX(11591), TX(14455), TX(14456)}; call(G.at16_5326, undefined, t261707, uint32_t(6)); }); add(t261709, Value((0.4 * num(({ const Value t261708[] = {e_109359, TX(14453), TX(11671)}; call(G.at16_5326, undefined, t261708, uint32_t(3)); }))))); }); (num(t261712) * num(({ const Value t261710 = e_109359; ({ const Value t261711[] = {Value((-1.0)), Value(4.0)}; invoke(t261710, NM(651), SITE(170500), t261711, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159654
Value w18707(const Call& c) { (void)c;     Value e_109375 = c[0]; 
return Value((({ Value t261804 = ({ const Value t261800 = e_109375; ({ const Value t261801[] = {TX(3653), TX(34), TX(628)}; invoke(t261800, NM(81), SITE(170548), t261801, uint32_t(3)); }); }); (num(t261804) * num(({ const Value t261802 = e_109375; ({ const Value t261803[] = {Value((-3.0)), Value(2.0)}; invoke(t261802, NM(651), SITE(170549), t261803, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159747
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109462 = c[0]; 
return Value((({ double t262448 = ({ Value t262447 = ({ const Value t262445 = get(e_109462, NM(1743), SITE(170842)); truthy(t262445) ? t262445 : ({ const Value t262444[] = {e_109462, TX(2213), TX(11665)}; call(G.at16_5326, undefined, t262444, uint32_t(3)); }); }); (num(t262447) * num(({ const Value t262446[] = {get(e_109462, NM(578), SITE(170843)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262446, uint32_t(3)); }))); }); (t262448 * double(less(get(e_109462, NM(490), SITE(170844)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159747
Value w18795(const Call& c) { Globals& G = *now_; (void)c;     Value e_109463 = c[0]; 
return Value(({ double t262462 = ({ double t262460 = ({ double t262457 = ({ Value t262452 = ({ const Value t262449[] = {e_109463, TX(1946), TX(11731)}; call(G.at16_5326, undefined, t262449, uint32_t(3)); }); (num(t262452) * num(({ const Value t262450 = e_109463; ({ const Value t262451[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t262450, NM(678), SITE(170845), t262451, uint32_t(3)); }); }))); }); (t262457 + ({ Value t262456 = ({ const Value t262453[] = {e_109463, TX(14438)}; call(G.at16_5326, undefined, t262453, uint32_t(2)); }); (num(t262456) * num(({ const Value t262454 = e_109463; ({ const Value t262455[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t262454, NM(678), SITE(170846), t262455, uint32_t(3)); }); }))); })); }); (t262460 * num(({ const Value t262458 = e_109463; ({ const Value t262459[] = {Value(18.0), Value(28.0)}; invoke(t262458, NM(651), SITE(170847), t262459, uint32_t(2)); }); }))); }); (t262462 * num(({ const Value t262461[] = {get(e_109463, NM(490), SITE(170848)), Value(13.0), Value(17.0)}; call(G.up3_5324, undefined, t262461, uint32_t(3)); }))); }));
}
// function 159909
Value w18895(const Call& c) { (void)c;     Value e_109571 = c[0]; 
return Value((({ Value t263020 = ({ const Value t263016 = e_109571; ({ const Value t263017[] = {TX(13078), TX(179)}; invoke(t263016, NM(81), SITE(171128), t263017, uint32_t(2)); }); }); (num(t263020) * num(({ const Value t263018 = e_109571; ({ const Value t263019[] = {Value((-1.0)), Value(4.0)}; invoke(t263018, NM(651), SITE(171129), t263019, uint32_t(2)); }); }))); }) * 1.4));
}
// do 160367
Value w19032(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(549), SITE(172147)))) {
return undefined;
}
(void)({ const Value t264337 = self; ({ const Value t264338[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t264337, NM(1160), SITE(172148), t264338, uint32_t(3)); }); });
(void)({ const Value t264339 = self; ({ const Value t264340[] = {Value(1.5), Value(0.4)}; invoke(t264339, NM(1729), SITE(172149), t264340, uint32_t(2)); }); });
return undefined;
}
// function 160573
Value w19054(const Call& c) { (void)c;     Value a2_109949 = c[0]; Value b_109950 = c[1]; 
return Value(({ double t264719 = ({ Value t264717 = element(b_109950, 2.0); (num(t264717) * Jpow(10.0, (num(element(b_109950, 1.0)) / 20.0))); }); (t264719 - ({ Value t264718 = element(a2_109949, 2.0); (num(t264718) * Jpow(10.0, (num(element(a2_109949, 1.0)) / 20.0))); })); }));
}
// C7 160926
Value w19093(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110108 = c[0]; Value w_110109 = c[1]; Value t265343 = c[2]; if (t265343.undef()) t265343 = Value((-9.0)); Value d_110110 = t265343; Value t265344 = c[3]; if (t265344.undef()) t265344 = Value(object()); Value o_110111 = t265344; 
return ({ const Value t265345 = self; ({ const Value t265346[] = {k_110108, w_110109, d_110110, ({ Obj* t265347 = object(3); t265347->put(NM(2328), TX(650)); t265347->put(NM(971), Value((-0.15))); copyInto(t265347, o_110111); Value{t265347}; })}; invoke(t265345, NM(4023), SITE(173089), t265346, uint32_t(4)); }); });
}
// airs 161637
Value w19163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110392 = c[0]; 
Box* r4_110393 = box(Value(271.0));

Value out10_110398 = Value(function(w19168, "out10", 1, {self}, 2));
Value air_110399 = f19165(7.0, Value(function(w19169, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110393), 0)}, 2)), c2_110392); Value dry6_110400 = f19165(11.3, Value(function(w19170, "", 2, {c2_110392, Value(reinterpret_cast<uint64_t>(r4_110393), 0)}, 2)), c2_110392);
Value hi_110401 = f19166(TX(14431), 260.0, c2_110392); Value lo_110402 = f19166(TX(14430), 1150.0, c2_110392); Value split4_110403 = ({ const Value t266339 = c2_110392; ({ const Value t266340[] = {Value(2.0)}; invoke(t266339, NM(4147), SITE(174075), t266340, uint32_t(1)); }); }); Value join2_110404 = ({ const Value t266341 = c2_110392; ({ const Value t266342[] = {Value(2.0)}; invoke(t266341, NM(4043), SITE(174076), t266342, uint32_t(1)); }); }); Value l_110405 = f19167(c2_110392); Value R6_110406 = f19167(c2_110392);
(void)({ const Value t266343 = air_110399; ({ const Value t266344[] = {hi_110401}; invoke(t266343, NM(4036), SITE(174077), t266344, uint32_t(1)); }); });
(void)({ const Value t266345 = hi_110401; ({ const Value t266346[] = {lo_110402}; invoke(t266345, NM(4036), SITE(174078), t266346, uint32_t(1)); }); });
(void)({ const Value t266347 = lo_110402; ({ const Value t266348[] = {split4_110403}; invoke(t266347, NM(4036), SITE(174079), t266348, uint32_t(1)); }); });
(void)({ const Value t266349 = split4_110403; ({ const Value t266350[] = {l_110405, Value(0.0)}; invoke(t266349, NM(4036), SITE(174080), t266350, uint32_t(2)); }); });
(void)({ const Value t266351 = split4_110403; ({ const Value t266352[] = {R6_110406, Value(1.0)}; invoke(t266351, NM(4036), SITE(174081), t266352, uint32_t(2)); }); });
(void)({ const Value t266353 = l_110405; ({ const Value t266354[] = {join2_110404, Value(0.0), Value(0.0)}; invoke(t266353, NM(4036), SITE(174082), t266354, uint32_t(3)); }); });
(void)({ const Value t266355 = R6_110406; ({ const Value t266356[] = {join2_110404, Value(0.0), Value(1.0)}; invoke(t266355, NM(4036), SITE(174083), t266356, uint32_t(3)); }); });
(void)({ const Value t266357 = join2_110404; ({ const Value t266358[] = {get(self, NM(2380), SITE(174084))}; invoke(t266357, NM(4036), SITE(174085), t266358, uint32_t(1)); }); });
Value deep4_110407 = f19166(TX(14431), 42.0, c2_110392); Value deeper_110408 = f19166(TX(14430), 150.0, c2_110392); Value low9_110409 = ({ const Value t266359[] = {f19167(c2_110392)}; call(out10_110398, undefined, t266359, uint32_t(1)); });
(void)({ const Value t266360 = air_110399; ({ const Value t266361[] = {deep4_110407}; invoke(t266360, NM(4036), SITE(174086), t266361, uint32_t(1)); }); });
(void)({ const Value t266362 = deep4_110407; ({ const Value t266363[] = {deeper_110408}; invoke(t266362, NM(4036), SITE(174087), t266363, uint32_t(1)); }); });
(void)({ const Value t266364 = deeper_110408; ({ const Value t266365[] = {low9_110409}; invoke(t266364, NM(4036), SITE(174088), t266365, uint32_t(1)); }); });
Value top3_110410 = f19166(TX(14431), 1900.0, c2_110392); Value soft9_110411 = f19166(TX(14430), 6200.0, c2_110392); Value g_110412 = ({ const Value t266366[] = {f19167(c2_110392)}; call(out10_110398, undefined, t266366, uint32_t(1)); });
(void)({ const Value t266367 = dry6_110400; ({ const Value t266368[] = {top3_110410}; invoke(t266367, NM(4036), SITE(174089), t266368, uint32_t(1)); }); });
(void)({ const Value t266369 = top3_110410; ({ const Value t266370[] = {soft9_110411}; invoke(t266369, NM(4036), SITE(174090), t266370, uint32_t(1)); }); });
(void)({ const Value t266371 = soft9_110411; ({ const Value t266372[] = {g_110412}; invoke(t266371, NM(4036), SITE(174091), t266372, uint32_t(1)); }); });
return made(SHAPE(2642), {c2_110392, hi_110401, lo_110402, l_110405, R6_110406, low9_110409, g_110412});
}
// function 162229
Value w19254(const Call& c) { (void)c;     Value c2_110711 = c[0]; 
return get(c2_110711, NM(110), SITE(174858));
}
// function 162231
Value w19256(const Call& c) { (void)c;   const Value lim9_110692 = c.fn->held_()[0];  Value w2_110713 = c[0]; 
return Value(less(w2_110713, add(lim9_110692, Value(0.001)), 2));
}
// pane 163524
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_111289 = c[0]; Value t_111290 = c[1]; 
const Value t269027 = listOf(get(self, NM(621), SITE(176298))); Value X_111291 = element(t269027, 0.0); Value Y_111292 = element(t269027, 1.0); Value W9_111293 = element(t269027, 2.0); Value H7_111294 = element(t269027, 3.0); Value d_111295 = get(get(self, NM(103), SITE(176299)), NM(550), SITE(176300)); double x02_111296 = Jmax(0.0, std::floor(((num(X_111291) - 6.0) * num(d_111295)))); double y02_111297 = Jmax(0.0, std::floor(((num(Y_111292) - 6.0) * num(d_111295)))); double w_111298 = ({ double t269028 = (num(get(get(self, NM(1961), SITE(176301)), NM(29), SITE(176302))) - x02_111296); Jmin(t269028, std::ceil((num(add(W9_111293, Value(12.0))) * num(d_111295)))); }); double h4_111299 = ({ double t269029 = (num(get(get(self, NM(1961), SITE(176303)), NM(42), SITE(176304))) - y02_111297); Jmin(t269029, std::ceil((num(add(H7_111294, Value(12.0))) * num(d_111295)))); });
Value c2_111300 = get(self, NM(228), SITE(176305));
if ((!truthy(c2_111300) || ({ Value t269030 = get(c2_111300, NM(267), SITE(176306)); !equal(t269030, get(self, NM(1961), SITE(176307))); }))) {
{
(void)(c2_111300 = ({ const Value t269033 = ({ const Value t269031 = global(NM(5), SITE(176308)); ({ const Value t269032[] = {TX(19)}; invoke(t269031, NM(41), SITE(176309), t269032, uint32_t(1)); }); }); set(self, NM(228), t269033, SITE(176310)); t269033; }));
(void)({ Value t269035 = c2_111300; ({ const Value t269034 = get(self, NM(1961), SITE(176311)); set(t269035, NM(267), t269034, SITE(176312)); t269034; }); });
(void)({ const double t269036 = w_111298; set(c2_111300, NM(29), Value(t269036), SITE(176313)); t269036; });
(void)({ const double t269037 = h4_111299; set(c2_111300, NM(42), Value(t269037), SITE(176314)); t269037; });
(void)({ const Value t269040 = ({ const Value t269038 = c2_111300; ({ const Value t269039[] = {TX(20)}; invoke(t269038, NM(43), SITE(176315), t269039, uint32_t(1)); }); }); ({ const Value t269041[] = {get(self, NM(1961), SITE(176316)), Value(x02_111296), Value(y02_111297), Value(w_111298), Value(h4_111299), Value(0.0), Value(0.0), Value(w_111298), Value(h4_111299)}; invoke(t269040, NM(47), SITE(176317), t269041, uint32_t(9)); }); });
}
}
Value g_111301 = ({ const Value t269042 = c2_111300; ({ const Value t269043[] = {TX(20)}; invoke(t269042, NM(43), SITE(176318), t269043, uint32_t(1)); }); });
(void)({ const Value t269044 = g_111301; ({ const Value t269045[] = {d_111295, Value(0.0), Value(0.0), d_111295, Value((-x02_111296)), Value((-y02_111297))}; invoke(t269044, NM(118), SITE(176319), t269045, uint32_t(6)); }); });
(void)({ const Value t269046 = self; ({ const Value t269047[] = {g_111301, t_111290, X_111291, Y_111292, W9_111293, H7_111294}; invoke(t269046, NM(2170), SITE(176320), t269047, uint32_t(6)); }); });
(void)({ const Value t269050 = ({ const Value t269048 = F6_111289; ({ const Value t269049[] = {get(self, NM(1961), SITE(176321)), c2_111300, Value(x02_111296), Value(y02_111297)}; invoke(t269048, NM(895), SITE(176322), t269049, uint32_t(4)); }); }); set(self, NM(1520), t269050, SITE(176323)); t269050; });
return undefined;
}
// wideOf2 164678
Value w19532(const Call& c) { Globals& G = *now_; (void)c;     Value x_112084 = c[0]; Value q2_112085 = c[1]; Value fz_112086 = c[2]; Value nz_112087 = c[3]; Value short2_112088 = c[4]; 
(void)({ const Value t270803 = ({ const Value t270802[] = {nz_112087, Value(500.0)}; call(G.F_31, undefined, t270802, uint32_t(2)); }); set(x_112084, NM(26), t270803, SITE(177812)); t270803; });
Value a2_112089 = (truthy(({ const Value t270811 = short2_112088; !truthy(t270811) ? t270811 : get(q2_112085, NM(302), SITE(177823)); })) ? get(({ const Value t270804 = x_112084; ({ const Value t270805[] = {get(q2_112085, NM(302), SITE(177813))}; invoke(t270804, NM(28), SITE(177814), t270805, uint32_t(1)); }); }), NM(29), SITE(177815)) : Value(({ Value t270810 = get(({ const Value t270806 = x_112084; ({ const Value t270807[] = {get(q2_112085, NM(126), SITE(177816))}; invoke(t270806, NM(28), SITE(177817), t270807, uint32_t(1)); }); }), NM(29), SITE(177818)); Jmax(num(t270810), num((truthy(get(q2_112085, NM(529), SITE(177822))) ? get(({ const Value t270808 = x_112084; ({ const Value t270809[] = {get(q2_112085, NM(529), SITE(177819))}; invoke(t270808, NM(28), SITE(177820), t270809, uint32_t(1)); }); }), NM(29), SITE(177821)) : Value(0.0)))); })));
(void)({ const Value t270813 = ({ const Value t270812[] = {fz_112086, Value(600.0)}; call(G.F_31, undefined, t270812, uint32_t(2)); }); set(x_112084, NM(26), t270813, SITE(177824)); t270813; });
Value b_112090 = get(({ const Value t270814 = x_112084; ({ const Value t270815[] = {get(q2_112085, NM(4), SITE(177825))}; invoke(t270814, NM(28), SITE(177826), t270815, uint32_t(1)); }); }), NM(29), SITE(177827));
(void)({ const Value t270817 = ({ const Value t270816[] = {Value((num(nz_112087) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t270816, uint32_t(2)); }); set(x_112084, NM(26), t270817, SITE(177828)); t270817; });
return listed({Value(Jmax(num(a2_112089), num(add(b_112090, Value((truthy(get(q2_112085, NM(125), SITE(177836))) ? (3.0 + ({ Value t270822 = get(({ const Value t270818 = x_112084; ({ const Value t270819[] = {get(q2_112085, NM(125), SITE(177829))}; invoke(t270818, NM(28), SITE(177830), t270819, uint32_t(1)); }); }), NM(29), SITE(177831)); Jmax(num(t270822), num((truthy(get(q2_112085, NM(997), SITE(177835))) ? get(({ const Value t270820 = x_112084; ({ const Value t270821[] = {get(q2_112085, NM(997), SITE(177832))}; invoke(t270820, NM(28), SITE(177833), t270821, uint32_t(1)); }); }), NM(29), SITE(177834)) : Value(0.0)))); })) : 0.0)))))), b_112090});
}
// constructor 165065
Value w19554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_112166 = c[0]; 
(void)({ const Value t271018 = world_112166; set(self, NM(4), t271018, SITE(178082)); t271018; });
(void)({ const double t271019 = 0.0; set(self, NM(442), Value(t271019), SITE(178083)); t271019; });
(void)({ const double t271020 = 0.0; set(self, NM(481), Value(t271020), SITE(178084)); t271020; });
(void)({ const double t271021 = 0.0; set(self, NM(125), Value(t271021), SITE(178085)); t271021; });
(void)({ const double t271022 = 0.0; set(self, NM(851), Value(t271022), SITE(178086)); t271022; });
(void)({ const double t271023 = 0.0; set(self, NM(1405), Value(t271023), SITE(178087)); t271023; });
(void)({ const Value t271024 = construct(G.Aside_2033, nullptr, uint32_t(0)); set(self, NM(2454), t271024, SITE(178088)); t271024; });
(void)({ const bool t271025 = false; set(self, NM(664), Value(t271025), SITE(178089)); t271025; });
(void)({ const bool t271026 = false; set(self, NM(1283), Value(t271026), SITE(178090)); t271026; });
(void)({ const bool t271027 = false; set(self, NM(639), Value(t271027), SITE(178091)); t271027; });
(void)({ const bool t271028 = false; set(self, NM(1305), Value(t271028), SITE(178092)); t271028; });
(void)({ const bool t271029 = false; set(self, NM(3159), Value(t271029), SITE(178093)); t271029; });
(void)({ const double t271032 = ({ const double t271031 = ({ const double t271030 = 0.0; set(self, NM(2236), Value(t271030), SITE(178094)); t271030; }); set(self, NM(550), Value(t271031), SITE(178095)); t271031; }); set(self, NM(174), Value(t271032), SITE(178096)); t271032; });
(void)({ const double t271033 = (-1000000000.0); set(self, NM(58), Value(t271033), SITE(178097)); t271033; });
(void)({ const Value t271034 = null; set(self, NM(1286), t271034, SITE(178098)); t271034; });
(void)({ const Value t271035 = null; set(self, NM(81), t271035, SITE(178099)); t271035; });
(void)({ const double t271036 = 0.0; set(self, NM(1500), Value(t271036), SITE(178100)); t271036; });
(void)({ const Value t271037 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t271037, SITE(178101)); t271037; });
return self;
}
// rare 166814
Value w19690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_112826 = ({ const Value t273415 = ({ Value t273412; t273412 = ({ const Value t273413 = get(self, NM(3851), SITE(180428)); const Value t273414 = get(t273413, NM(2431), SITE(180429)); if (t273414.none()) goto L273411; call(t273414, t273413, nullptr, uint32_t(0)); }); L273411: t273412; }); truthy(t273415) ? t273415 : Value(object()); });
return Value((less(({ const Value t273416 = get(c2_112826, NM(678), SITE(180430)); truthy(t273416) ? t273416 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t273417 = get(c2_112826, NM(2002), SITE(180431)); truthy(t273417) ? t273417 : Value(0.0); }), Value(380.0), 1)));
}
// q2 167359
Value f19742(Value text2_112995, Value cls_112996, Value first4_112997, bool rest5_112990, Value n3_112987) { if (missing(first4_112997)) first4_112997 = Value(true); 
return ({ const Value t274269 = global(NM(50), SITE(181474)); ({ const Value t274270[] = {listed({text2_112995, glue({cls_112996, TX(14707), ((rest5_112990 && !equal(({ Value t274272; t274272 = ({ const Value t274273 = n3_112987; if (t274273.none()) goto L274271; get(t274273, NM(152), SITE(181475)); }); L274271: t274272; }), TX(305))) ? TX(14708) : TX(2))})}), made(SHAPE(2755), {first4_112997})}; invoke(t274269, NM(55), SITE(181476), t274270, uint32_t(2)); }); });
}
// rumble 169269
Value w19948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_113923 = c[0]; Value t276978 = c[1]; if (t276978.undef()) t276978 = Value(0.7); Value strong_113924 = t276978; Value t276979 = c[2]; if (t276979.undef()) t276979 = Value(0.5); Value weak2_113925 = t276979; 
if (!truthy(get(self, NM(220), SITE(184319)))) {
return undefined;
}
Value p_113926 = ({ const Value t276980 = self; invoke(t276980, NM(208), SITE(184320), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t276983; t276983 = ({ const Value t276988 = ({ const Value t276985 = ({ const Value t276984 = p_113926; if (t276984.none()) goto L276982; get(t276984, NM(4284), SITE(184321)); }); if (t276985.none()) goto L276982; const Value t276986 = get(t276985, NM(4285), SITE(184322)); if (t276986.none()) goto L276982; ({ const Value t276987[] = {TX(14905), made(SHAPE(2775), {Value(Jmin(1500.0, num(ms_113923))), strong_113924, weak2_113925})}; call(t276986, t276985, t276987, uint32_t(2)); }); }); if (t276988.none()) goto L276982; const Value t276989 = get(t276988, NM(2816), SITE(184323)); if (t276989.none()) goto L276982; ({ const Value t276990[] = {Value(function(w19949, "", 0, {}, 2))}; call(t276989, t276988, t276990, uint32_t(1)); }); }); L276982: t276983; });
}
 catch (Thrown& t276981) { (void)t276981; 
} }
return undefined;
}
// near15 170488
Value f20027(Value b_114328, Value g_114329, bool ahead3_114330, Value m3_114321) { 
if (truthy(({ const bool t278440 = !truthy(b_114328); t278440 ? Value(t278440) : get(b_114328, NM(143), SITE(185907)); }))) {
return null;
}
(void)({ const Value t278441 = get(b_114328, NM(91), SITE(185908)); set(g_114329, NM(91), t278441, SITE(185909)); t278441; });
(void)({ const double t278443 = std::fabs(({ Value t278442 = get(b_114328, NM(103), SITE(185910)); (num(t278442) - num(get(m3_114321, NM(103), SITE(185911)))); })); set(g_114329, NM(302), Value(t278443), SITE(185912)); t278443; });
(void)({ const double t278446 = ((!equal(get(b_114328, NM(502), SITE(185918)), null) && !equal(get(m3_114321, NM(502), SITE(185919)), null)) ? std::fabs(({ Value t278444 = get(b_114328, NM(502), SITE(185913)); (num(t278444) - num(get(m3_114321, NM(502), SITE(185914)))); })) : ({ Value t278445 = get(g_114329, NM(302), SITE(185915)); (num(t278445) / Jmax(5.0, num((ahead3_114330 ? get(m3_114321, NM(296), SITE(185916)) : get(b_114328, NM(296), SITE(185917)))))); })); set(g_114329, NM(359), Value(t278446), SITE(185920)); t278446; });
return g_114329;
}
// partsOf2 170634
Value w20041(const Call& c) { Globals& G = *now_; (void)c;     Value k_114368 = c[0]; 
return ({ const Value t278500 = get(element(G.KITS_130, k_114368), NM(869), SITE(185996)); ({ const Value t278501[] = {Value(function(w20042, "", 2, {}, 2)), Value(0.0)}; invoke(t278500, NM(132), SITE(185997), t278501, uint32_t(2)); }); });
}
// then 171146
Value w20055(const Call& c) { (void)c;     Value x_114381 = c[0]; Value k_114382 = c[1]; 
return (equal(k_114382, TX(9)) ? listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14943)})}) : listed({listed({TX(248), TX(14942)}), listed({TX(2), TX(14944)})}));
}
// then 171368
Value w20121(const Call& c) { (void)c;     Value x_114442 = c[0]; Value k_114443 = c[1]; 
return (equal(k_114443, TX(272)) ? listed({listed({TX(2), TX(15199)})}) : listed({listed({TX(2), TX(15200)})}));
}
// between5 172514
Value w20353(const Call& c) { (void)c;     Value s2_114676 = c[0]; Value a2_114677 = c[1]; Value b_114678 = c[2]; 
return add(a2_114677, Value(({ double t278734 = (num(b_114678) - num(a2_114677)); (t278734 * f5755(s2_114676)); })));
}
// function 173435
Value w20521(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114988 = c.fn->held_()[0];  Value c3_114990 = c[0]; 
return ({ const Value t279287 = ({ const Value t279286[] = {s2_114988, c3_114990}; call(G.fit2_5888, undefined, t279286, uint32_t(2)); }); !truthy(t279287) ? t279287 : Value((f5771(c3_114990) > 1200.0)); });
}
// text 173441
Value w20529(const Call& c) { (void)c;      
return TX(15960);
}
// title 173443
Value w20534(const Call& c) { (void)c;      
return TX(15963);
}
// price 174382
Value w20703(const Call& c) { (void)c;      
return Value(400.0);
}
// mixJob 174385
Value w20709(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115342 = c[0]; Value c2_115343 = c[1]; Value who3_115344 = c[2]; 
return made(SHAPE(2830), {(equal(who3_115344, TX(3154)) ? Value(0.0) : ({ const Value t280598[] = {Value((1.6 * num(get(element(G.HANDS_5754, who3_115344), NM(1715), SITE(187787)))))}; call(G.round52_5710, undefined, t280598, uint32_t(1)); })), (equal(who3_115344, TX(3154)) ? (truthy(({ Value t280601; t280601 = ({ const Value t280602 = c2_115343; if (t280602.none()) goto L280600; get(t280602, NM(2050), SITE(187789)); }); L280600: t280601; })) ? Value(0.03) : ({ const Value t280599[] = {Value((0.4 * (1.0 - (num(get(s2_115342, NM(260), SITE(187788))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp40_5705, undefined, t280599, uint32_t(3)); })) : Value((equal(who3_115344, TX(3160)) ? 0.01 : 0.2)))});
}
// weekText 174400
Value w20715(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115357 = c[0]; 
return ({ const Value t280619 = ({ const Value t280618[] = {s2_115357}; call(G.weekSum_5908, undefined, t280618, uint32_t(1)); }); ({ const Value t280620[] = {Value(function(w20716, "", 1, {s2_115357}, 2))}; invoke(t280619, NM(16), SITE(187813), t280620, uint32_t(1)); }); });
}
// southern 175319
Value w20755(const Call& c) { (void)c;     Value s2_115438 = c[0]; 
return made(SHAPE(2837), {Value(Jpow(({ Value t280777 = add(get(get(s2_115438, NM(2089), SITE(187945)), NM(2220), SITE(187946)), Value(2.0)); (num(t280777) / num(add(get(get(s2_115438, NM(2089), SITE(187947)), NM(1168), SITE(187948)), Value(5.0)))); }), 1.5)), ({ Value t280779 = listed({Value(900.0), Value(1500.0), Value(2300.0)}); element(t280779, ({ const Value t280778 = get(get(s2_115438, NM(2143), SITE(187949)), NM(2351), SITE(187950)); truthy(t280778) ? t280778 : Value(0.0); })); })});
}
// function 176768
Value w21043(const Call& c) { (void)c;   const Value c2_116044 = c.fn->held_()[0];  Value p_116045 = c[0]; 
return ({ const Value t283033 = p_116045; ({ const Value t283034[] = {Value(0.19), Value(0.19), Value(function(w21044, "", 1, {c2_116044}, 2))}; invoke(t283033, NM(664), SITE(190473), t283034, uint32_t(3)); }); });
}
// function 176824
Value w21066(const Call& c) { (void)c;   const Value c2_116082 = c.fn->held_()[0];  Value p_116088 = c[0]; 
double f3_116089 = std::fabs(std::sin((num(get(c2_116082, NM(174), SITE(190592))) * 31.0)));
(void)({ const Value t283122 = p_116088; ({ const Value t283123[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_116089) + 0.003)), TX(4348), Value(0.0)}; invoke(t283122, NM(549), SITE(190593), t283123, uint32_t(6)); }); });
(void)({ const Value t283124 = p_116088; ({ const Value t283125[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_116089) + 0.003)), TX(4348), Value(0.0)}; invoke(t283124, NM(549), SITE(190594), t283125, uint32_t(6)); }); });
(void)({ const Value t283126 = p_116088; ({ const Value t283127[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16774), Value(0.0)}; invoke(t283126, NM(61), SITE(190595), t283127, uint32_t(6)); }); });
return undefined;
}
// host 177441
Value w21164(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_6060;
}
// mixc16 178127
Value w21233(const Call& c) { (void)c;     Value a2_116494 = c[0]; Value b_116495 = c[1]; Value u_116496 = c[2]; 
return ({ const Value t284189 = a2_116494; ({ const Value t284190[] = {Value(function(w21234, "", 2, {b_116495, u_116496}, 2))}; invoke(t284189, NM(16), SITE(191414), t284190, uint32_t(1)); }); });
}
// things 178689
Value w21386(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_6139;
}
// rng5 179213
Value w21430(const Call& c) { (void)c;     Box* s2_116896 = box(c[0]); 
return Value(function(w21431, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116896), 0)}, 2));
}
// function 179267
Value w21440(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116906 = c.fn->held_()[0]; const Value s2_116907 = c.fn->held_()[1];  Value p2_116909 = c[0]; 
(void)({ const Value t285195 = p2_116909; ({ const Value t285196[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t285197 = p2_116909; ({ const Value t285198[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(2715)}), listed({Value(0.3), TX(16982)}), listed({Value(1.0), TX(5809)})}; invoke(t285197, NM(127), SITE(192264), t285198, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285195, NM(61), SITE(192265), t285196, uint32_t(7)); }); });
(void)({ const Value t285199 = p2_116909; ({ const Value t285200[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16983), TX(16984), Value(0.01)}; invoke(t285199, NM(61), SITE(192266), t285200, uint32_t(7)); }); });
(void)({ const Value t285201 = p2_116909; ({ const Value t285202[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16985), TX(4460), Value(0.008)}; invoke(t285201, NM(61), SITE(192267), t285202, uint32_t(7)); }); });
(void)({ const Value t285203 = p2_116909; ({ const Value t285204[] = {Value(0.49), Value(0.765), Value(0.033), TX(16985)}; invoke(t285203, NM(171), SITE(192268), t285204, uint32_t(4)); }); });
(void)({ const Value t285205 = p2_116909; ({ const Value t285206[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_116906) * (truthy(get(s2_116907, NM(1717), SITE(192269))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_116906) * (truthy(get(s2_116907, NM(1717), SITE(192270))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_6145, Value(0.008)}; invoke(t285205, NM(117), SITE(192271), t285206, uint32_t(3)); }); });
(void)({ const Value t285207 = p2_116909; ({ const Value t285208[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_116907, NM(1717), SITE(192272))) ? TX(12228) : TX(16986)), Value(0.0)}; invoke(t285207, NM(171), SITE(192273), t285208, uint32_t(5)); }); });
(void)({ const Value t285209 = p2_116909; ({ const Value t285210[] = {Value(0.3), Value(0.38), Value(0.22), TX(1864)}; invoke(t285209, NM(171), SITE(192274), t285210, uint32_t(4)); }); });
(void)({ const Value t285211 = p2_116909; ({ const Value t285212[] = {Value(0.3), Value(0.38), Value(0.175), TX(16987)}; invoke(t285211, NM(171), SITE(192275), t285212, uint32_t(4)); }); });
(void)({ const Value t285213 = get(p2_116909, NM(7), SITE(192276)); invoke(t285213, NM(35), SITE(192277), nullptr, uint32_t(0)); });
(void)({ const Value t285214 = get(p2_116909, NM(7), SITE(192278)); invoke(t285214, NM(119), SITE(192279), nullptr, uint32_t(0)); });
(void)({ const Value t285215 = get(p2_116909, NM(7), SITE(192280)); ({ const Value t285216[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU75_6141}; invoke(t285215, NM(275), SITE(192281), t285216, uint32_t(5)); }); });
(void)({ const Value t285217 = get(p2_116909, NM(7), SITE(192282)); invoke(t285217, NM(121), SITE(192283), nullptr, uint32_t(0)); });
if (truthy(get(s2_116907, NM(1717), SITE(192284)))) {
(void)({ const Value t285218 = p2_116909; ({ const Value t285219[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_116906) * 5.0))))), TX(16988), Value(0.0)}; invoke(t285218, NM(61), SITE(192285), t285219, uint32_t(6)); }); });
}
double a2_116910 = (truthy(get(s2_116907, NM(1717), SITE(192286))) ? (num(t_116906) * 5.4) : 0.6);
for (Walk t285220(listed({listed({Value(0.0), TX(4142)}), listed({Value(1.0), TX(4526)}), listed({Value(2.0), TX(4578)}), listed({Value(3.0), TX(4524)})})); t285220.next();) { const Value t285221 = listOf(t285220.now()); Value n3_116911 = element(t285221, 0.0); Value c2_116912 = element(t285221, 1.0);
(void)({ const Value t285222 = p2_116909; ({ const Value t285223[] = {Value((0.3 + (0.1 * std::cos((a2_116910 + (num(n3_116911) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_116910 + (num(n3_116911) * 1.6)))))), Value(0.07), Value(0.045), c2_116912, Value(0.0)}; invoke(t285222, NM(549), SITE(192287), t285223, uint32_t(6)); }); });
}
if (truthy(get(s2_116907, NM(2397), SITE(192288)))) {
(void)({ const Value t285224 = p2_116909; ({ const Value t285225[] = {Value((0.3 + (0.1 * std::cos((a2_116910 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_116910 + 3.0))))), Value(function(w21441, "", 1, {}, 2)), Value(a2_116910)}; invoke(t285224, NM(664), SITE(192289), t285225, uint32_t(4)); }); });
}
(void)({ const Value t285226 = get(p2_116909, NM(7), SITE(192290)); invoke(t285226, NM(40), SITE(192291), nullptr, uint32_t(0)); });
(void)({ const Value t285227 = p2_116909; ({ const Value t285228[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1910), Value(0.016)}; invoke(t285227, NM(275), SITE(192292), t285228, uint32_t(7)); }); });
(void)({ const Value t285229 = p2_116909; ({ const Value t285230[] = {TX(16989), Value(0.3), Value(0.06), Value(0.035), TX(4431)}; invoke(t285229, NM(174), SITE(192293), t285230, uint32_t(5)); }); });
return undefined;
}
// at 182249
Value w21746(const Call& c) { (void)c;   const Value w_117711 = c.fn->held_()[0]; const double way4_117710 = num(c.fn->held_()[1]); const Value t1_117712 = c.fn->held_()[2]; const Value P15_117709 = c.fn->held_()[3]; const Value c2_117708 = c.fn->held_()[4];  Value t_117713 = c[0]; 
Value m3_117714 = ({ const Value t287287 = w_117711; ({ const Value t287288[] = {t_117713}; invoke(t287287, NM(81), SITE(193594), t287288, uint32_t(1)); }); }); bool got_117715 = ((way4_117710 == 0.0) ? less(t_117713, add(t1_117712, Value(4.4)), 1) : ((way4_117710 == 1.0) ? less(t_117713, ({ Value t287290 = add(t1_117712, Value(5.4)); add(t287290, Value((({ Value t287289 = add(get(P15_117709, NM(61), SITE(193595)), Value(0.52)); (num(t287289) - num(get(P15_117709, NM(715), SITE(193596)))); }) / 1.15))); }), 1) : less(t_117713, ({ Value t287292 = add(t1_117712, Value(4.0)); add(t287292, Value((({ double t287291 = (num(get(P15_117709, NM(186), SITE(193597))) - 0.4); (t287291 - num(get(P15_117709, NM(715), SITE(193598)))); }) / 1.15))); }), 1)));
if (got_117715) {
(void)({ const Value t287293 = TX(1579); set(m3_117714, NM(84), t287293, SITE(193599)); t287293; });
}
return made(SHAPE(2933), {m3_117714, ({ Obj* t287294 = object(3); t287294->put(NM(4353), Value(((way4_117710 == 1.0) && less(t_117713, Value(5.0), 1)))); t287294->put(NM(4355), Value((((way4_117710 == 1.0) && less(t_117713, add(t1_117712, Value(5.0)), 1)) && less(t_117713, add(t1_117712, Value(12.0)), 0)))); copyInto(t287294, (((way4_117710 == 1.0) && !got_117715) ? made(SHAPE(994), {TX(966)}) : Value(0.0))); Value{t287294}; }), (((way4_117710 == 2.0) && !got_117715) ? listed({Value(function(w21747, "", 1, {P15_117709, c2_117708}, 2))}) : Value(array()))});
}
// function 182601
Value w21867(const Call& c) { (void)c;   Box* s2_118015 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_118015->v = Value(Jmod((num(s2_118015->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// echoOf 182671
Value w21870(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_118022 = c[0]; 
return (truthy(element(G.ROOMS4_6297, kind3_118022)) ? kind3_118022 : ({ const Value t288010 = element(G.SAME2_6295, kind3_118022); truthy(t288010) ? t288010 : TX(3122); }));
}
// function 183185
Value w21930(const Call& c) { (void)c;   const Value v_118202 = c.fn->held_()[0]; const Value s2_118207 = c.fn->held_()[1]; const Value g_118205 = c.fn->held_()[2]; const Value p_118206 = c.fn->held_()[3];   
(void)({ const bool t288639 = true; set(v_118202, NM(1135), Value(t288639), SITE(194739)); t288639; });
for (Walk t288640(listed({s2_118207, g_118205, p_118206})); t288640.next();) { Value q2_118213 = t288640.now();
{ try {
(void)({ Value t288643; t288643 = ({ const Value t288644 = q2_118213; if (t288644.none()) goto L288642; invoke(t288644, NM(3883), SITE(194740), nullptr, uint32_t(0)); }); L288642: t288643; });
}
 catch (Thrown& t288641) { (void)t288641; 
} }
}
return undefined;
}
// function 183285
Value w21936(const Call& c) { (void)c;      
return Value(0.22);
}
// tread 184211
Value w22100(const Call& c) { (void)c;     Value p_118685 = c[0]; Value q2_118686 = c[1]; Value m3_118687 = c[2]; 
Value r4_118688 = get(q2_118686, NM(61), SITE(196539)); double h4_118689 = (1.0 - num(get(m3_118687, NM(900), SITE(196540))));
{ double a2_118690 = 0.2;
for (; (a2_118690 < (M_PI - 0.1)); (void)(a2_118690 = (a2_118690 + 0.11))) {
if ((h4_118689 > 0.08)) {
{
double c2_118691 = std::cos(a2_118690); double s2_118692 = (-std::sin(a2_118690));
(void)({ const Value t290407 = p_118685; ({ const Value t290408[] = {listed({listed({({ Value t290409 = get(q2_118686, NM(7), SITE(196541)); add(t290409, Value((c2_118691 * (num(r4_118688) - 0.006)))); }), add(r4_118688, Value((s2_118692 * (num(r4_118688) - 0.006))))}), listed({({ Value t290410 = get(q2_118686, NM(7), SITE(196542)); add(t290410, Value((c2_118691 * ((num(r4_118688) - 0.012) - (0.024 * h4_118689))))); }), add(r4_118688, Value((s2_118692 * ((num(r4_118688) - 0.012) - (0.024 * h4_118689)))))})}), TX(5595), Value(0.008)}; invoke(t290407, NM(117), SITE(196543), t290408, uint32_t(3)); }); });
}
}
} }
if ((h4_118689 < 0.5)) {
(void)({ const Value t290411 = p_118685; ({ const Value t290412[] = {get(q2_118686, NM(7), SITE(196544)), r4_118688, Value((num(r4_118688) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(17346), Value(0.009)}; invoke(t290411, NM(275), SITE(196545), t290412, uint32_t(7)); }); });
}
return undefined;
}
// function 184293
Value w22124(const Call& c) { (void)c;   const Value t_118735 = c.fn->held_()[0]; const Value kick_118736 = c.fn->held_()[1];  Value p2_118755 = c[0]; 
double s2_118756 = (0.03 * std::sin((num(t_118735) * 2.4)));
(void)({ const Value t290515 = p2_118755; ({ const Value t290516[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290515, NM(171), SITE(196617), t290516, uint32_t(6)); }); });
(void)({ const Value t290517 = p2_118755; ({ const Value t290518[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t290517, NM(171), SITE(196618), t290518, uint32_t(6)); }); });
(void)({ const Value t290519 = p2_118755; ({ const Value t290520[] = {Value(s2_118756), Value(0.3), Value(function(w22125, "", 1, {t_118735, kick_118736}, 2))}; invoke(t290519, NM(664), SITE(196619), t290520, uint32_t(3)); }); });
return undefined;
}
// title 184648
Value w22176(const Call& c) { Globals& G = *now_; (void)c;     Value d_118880 = c[0]; 
return made(SHAPE(2964), {glue({get(d_118880, NM(2295), SITE(196763)), TX(17400), get(d_118880, NM(678), SITE(196764))}), listed({({ const Value t290724[] = {d_118880, made(SHAPE(3044), {TX(3335), Value(17.7), Value(0.0), Value(function(w22177, "play", 1, {d_118880}, 2))})}; call(G.at17_6379, undefined, t290724, uint32_t(2)); })})});
}
// function 185270
Value w22262(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_119224 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119225 = c[0]; 
Value A3_119226 = ({ Value t291555 = G.ART2_708; element(t291555, get(q2_119225, NM(495), SITE(197257))); }); double x_119227 = ({ Value t291556 = a2_119224->v; (num(t291556) - num(get(A3_119226, NM(394), SITE(197258)))); }); Value m3_119228 = ({ Value t291557 = a2_119224->v; add(t291557, Value((num(lengthOf(A3_119226, SITE(197259))) / 2.0))); });
(void)(a2_119224->v = ({ Value t291558 = a2_119224->v; add(t291558, add(lengthOf(A3_119226, SITE(197260)), Value(1.05))); }));
return ({ Obj* t291559 = object(4); copyInto(t291559, q2_119225); t291559->put(NM(7), Value(x_119227)); t291559->put(NM(302), m3_119228); t291559->put(NM(1502), A3_119226); Value{t291559}; });
}
// quiet 185780
Value w22334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t292302; t292302 = ({ const Value t292303 = get(get(self, NM(3851), SITE(197784)), NM(1113), SITE(197785)); if (t292303.none()) goto L292301; invoke(t292303, NM(4401), SITE(197786), nullptr, uint32_t(0)); }); L292301: t292302; });
if (truthy(get(self, NM(2134), SITE(197787)))) {
{
(void)({ const Value t292304 = null; set(self, NM(2134), t292304, SITE(197788)); t292304; });
(void)({ Value t292306; t292306 = ({ const Value t292307 = get(get(self, NM(3851), SITE(197789)), NM(1139), SITE(197790)); if (t292307.none()) goto L292305; invoke(t292307, NM(1049), SITE(197791), nullptr, uint32_t(0)); }); L292305: t292306; });
}
}
return undefined;
}
// reach 186768
Value w22455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120028 = c[0]; Value a2_120029 = c[1]; 
const Value t293717 = listOf(({ const Value t293716 = ({ Value t293715 = G.SLEEVE_6489; element(t293715, get(a2_120029, NM(425), SITE(199009))); }); truthy(t293716) ? t293716 : G.YOU_6490; })); Value cloth4_120030 = element(t293717, 0.0); Value cuff2_120031 = element(t293717, 1.0); Value skin4_120032 = (equal(get(a2_120029, NM(425), SITE(199010)), TX(3880)) ? TX(8177) : TX(4449)); bool oil3_120033 = equal(cloth4_120030, TX(17714));
if (equal(get(a2_120029, NM(761), SITE(199011)), TX(511))) {
(void)({ const Value t293718 = self; ({ const Value t293719[] = {p_120028, Value((num(get(a2_120029, NM(7), SITE(199012))) - 0.03)), Value((num(get(a2_120029, NM(8), SITE(199013))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t293718, NM(510), SITE(199014), t293719, uint32_t(5)); }); });
}
if (equal(get(a2_120029, NM(761), SITE(199015)), TX(2211))) {
(void)({ const Value t293720 = self; ({ const Value t293721[] = {p_120028, Value((num(get(a2_120029, NM(7), SITE(199016))) - 0.03)), Value((num(get(a2_120029, NM(8), SITE(199017))) - 0.06))}; invoke(t293720, NM(1147), SITE(199018), t293721, uint32_t(3)); }); });
}
if (equal(get(a2_120029, NM(761), SITE(199019)), TX(4926))) {
{
(void)({ const Value t293722 = p_120028; ({ const Value t293723[] = {Value((num(get(a2_120029, NM(7), SITE(199020))) - 0.004)), Value((num(get(a2_120029, NM(8), SITE(199021))) - 0.008)), Value(0.0125), TX(4587)}; invoke(t293722, NM(171), SITE(199022), t293723, uint32_t(4)); }); });
(void)({ const Value t293724 = p_120028; ({ const Value t293725[] = {Value((num(get(a2_120029, NM(7), SITE(199023))) - 0.004)), Value((num(get(a2_120029, NM(8), SITE(199024))) - 0.008)), Value(0.0085), Value(0.0), TX(17725), Value(0.0014)}; invoke(t293724, NM(171), SITE(199025), t293725, uint32_t(6)); }); });
}
}
(void)({ const Value t293726 = p_120028; ({ const Value t293727[] = {get(a2_120029, NM(7), SITE(199026)), get(a2_120029, NM(8), SITE(199027)), Value(function(w22456, "", 1, {skin4_120032, Value(oil3_120033), cloth4_120030, cuff2_120031, a2_120029}, 2)), Value(0.3)}; invoke(t293726, NM(664), SITE(199028), t293727, uint32_t(4)); }); });
return undefined;
}
// function 186895
Value w22470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_120072 = c.fn->held_()[0]; const Value t_120073 = c.fn->held_()[1];  Value p2_120075 = c[0]; 
(void)({ const Value t293932 = self; ({ const Value t293933[] = {p2_120075}; invoke(t293932, NM(3933), SITE(199182), t293933, uint32_t(1)); }); });
Value v_120076 = element(({ const Value t293934[] = {get(P15_120072, NM(777), SITE(199183)), t_120073}; call(G.last2_6493, undefined, t293934, uint32_t(2)); }), 1.0);
(void)({ const Value t293935 = self; ({ const Value t293936[] = {p2_120075, ({ const Value t293937[] = {v_120076}; call(G.heapOf_6491, undefined, t293937, uint32_t(1)); })}; invoke(t293935, NM(1669), SITE(199184), t293936, uint32_t(2)); }); });
(void)({ const Value t293938 = self; ({ const Value t293939[] = {p2_120075, ({ const Value t293940[] = {v_120076}; call(G.heapOf_6491, undefined, t293940, uint32_t(1)); }), ({ const Value t293941 = self; invoke(t293941, NM(270), SITE(199185), nullptr, uint32_t(0)); })}; invoke(t293938, NM(1898), SITE(199186), t293939, uint32_t(3)); }); });
if (truthy(({ const Value t293942 = get(P15_120072, NM(2501), SITE(199187)); !truthy(t293942) ? t293942 : Value(!truthy(get(self, NM(780), SITE(199188)))); }))) {
(void)({ const Value t293943 = self; ({ const Value t293944[] = {p2_120075}; invoke(t293943, NM(2501), SITE(199189), t293944, uint32_t(1)); }); });
}
return undefined;
}
// tin 186953
Value w22482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120122 = c[0]; Value q2_120123 = c[1]; Value arm3_120124 = c[2]; 
Value L5_120125 = ({ const Value t294040 = get(get(self, NM(876), SITE(199243)), NM(278), SITE(199244)); ({ const Value t294041[] = {Value(function(w22483, "", 1, {self}, 2))}; invoke(t294040, NM(70), SITE(199245), t294041, uint32_t(1)); }); }); Value e_120126 = ({ const Value t294042 = L5_120125; ({ const Value t294043[] = {Value((-1.0))}; invoke(t294042, NM(81), SITE(199246), t294043, uint32_t(1)); }); }); double u_120127 = ({ Value t294044 = get(self, NM(174), SITE(199247)); (num(t294044) - num(element(e_120126, 0.0))); }); Value from4_120128 = (less(lengthOf(L5_120125, SITE(199249)), Value(1.0), 1) ? element(({ const Value t294045 = L5_120125; ({ const Value t294046[] = {Value((-2.0))}; invoke(t294045, NM(81), SITE(199248), t294046, uint32_t(1)); }); }), 1.0) : element(e_120126, 1.0)); Value f3_120129 = ({ const Value t294047[] = {Value((u_120127 / 0.42))}; call(G.clamp59_6474, undefined, t294047, uint32_t(1)); }); Value tip2_120130 = (equal(from4_120128, element(e_120126, 1.0)) ? element(e_120126, 1.0) : Value((truthy(element(e_120126, 1.0)) ? (less(f3_120129, Value(1.0), 0) ? (num(f3_120129) * num(f3_120129)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_120127 - 0.42)))) * std::fabs(std::sin(((u_120127 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t294048[] = {f3_120129}; call(G.ease29_6476, undefined, t294048, uint32_t(1)); })))))); double W9_120131 = 0.08; double H7_120132 = G.TOP15_6483; double r4_120133 = 0.013;
(void)({ const Value t294049 = p_120122; ({ const Value t294050[] = {Value(G.TIN6_6482), Value(0.0), Value(function(w22484, "", 1, {tip2_120130}, 2))}; invoke(t294049, NM(664), SITE(199250), t294050, uint32_t(3)); }); });
(void)({ const Value t294051 = p_120122; ({ const Value t294052[] = {Value(({ double t294053 = G.TIN6_6482; (t294053 + (W9_120131 * num(tip2_120130))); })), Value((({ double t294054 = (W9_120131 * num(tip2_120130)); (t294054 * std::sin(((num(tip2_120130) * M_PI) / 2.0))); }) * 0.02)), Value(function(w22485, "", 1, {Value(W9_120131), tip2_120130, Value(H7_120132), Value(r4_120133), q2_120123, arm3_120124, self}, 2))}; invoke(t294051, NM(664), SITE(199251), t294052, uint32_t(3)); }); });
if (truthy(arm3_120124)) {
{
(void)({ const Value t294055 = self; ({ const Value t294056[] = {p_120122, arm3_120124}; invoke(t294055, NM(183), SITE(199252), t294056, uint32_t(2)); }); });
(void)({ const Value t294057 = self; ({ const Value t294058[] = {p_120122, arm3_120124}; invoke(t294057, NM(214), SITE(199253), t294058, uint32_t(2)); }); });
}
}
return undefined;
}
// before 188129
Value w22651(const Call& c) { (void)c;     Value q2_120767 = c[0]; 
return made(SHAPE(3083), {Value(10.2), Value(9.0), listed({TX(3335), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4704), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4709), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(11917), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22652, "live", 2, {q2_120767}, 2))});
}
// function 188159
Value w22656(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120779 = c[0]; 
(void)({ const Value t295623[] = {p3_120779, made(SHAPE(1033), {TX(17949)})}; call(G.drum_2444, undefined, t295623, uint32_t(2)); });
(void)({ const Value t295624 = p3_120779; ({ const Value t295625[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17950), G.INK21_6520, Value(0.01)}; invoke(t295624, NM(61), SITE(200046), t295625, uint32_t(7)); }); });
(void)({ const Value t295626 = p3_120779; ({ const Value t295627[] = {TX(17951), TX(12075), G.INK21_6520, Value(0.008)}; invoke(t295626, NM(550), SITE(200047), t295627, uint32_t(4)); }); });
(void)({ const Value t295628 = p3_120779; ({ const Value t295629[] = {Value(0.255), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295628, NM(171), SITE(200048), t295629, uint32_t(5)); }); });
(void)({ const Value t295630 = p3_120779; ({ const Value t295631[] = {Value(0.325), Value(0.465), Value(0.011), TX(17894), Value(0.0)}; invoke(t295630, NM(171), SITE(200049), t295631, uint32_t(5)); }); });
(void)({ const Value t295632 = p3_120779; ({ const Value t295633[] = {Value(0.29), Value(0.37), Value(0.014), TX(1913), Value(0.0)}; invoke(t295632, NM(171), SITE(200050), t295633, uint32_t(5)); }); });
return undefined;
}
// doomtruth 188603
Value w22730(const Call& c) { (void)c;     Value q2_120970 = c[0]; 
return made(SHAPE(3083), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14494), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4721), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4713), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4713), Value((-4.0)), Value(0.4)})}), Value(function(w22731, "live", 2, {q2_120970}, 2))});
}
// lamp 188764
Value w22761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121045 = c[0]; Value more8_121046 = c[1]; 
Value E2_121047 = get(self, NM(704), SITE(200414)); Value y_121048 = ({ const Value t296444 = l_121045; ({ const Value t296445[] = {TX(20)}; invoke(t296444, NM(43), SITE(200415), t296445, uint32_t(1)); }); }); Value M7_121049 = get(self, NM(1416), SITE(200416));
(void)({ const Value t296446 = TX(524); set(y_121048, NM(517), t296446, SITE(200417)); t296446; });
(void)({ const Value t296447 = glue({TX(470), get(E2_121047, NM(1243), SITE(200418)), TX(22)}); set(y_121048, NM(27), t296447, SITE(200419)); t296447; });
(void)({ const Value t296448 = y_121048; ({ const Value t296449[] = {Value(0.0), Value(0.0), get(l_121045, NM(29), SITE(200420)), get(l_121045, NM(42), SITE(200421))}; invoke(t296448, NM(46), SITE(200422), t296449, uint32_t(4)); }); });
(void)({ const Value t296450 = TX(742); set(y_121048, NM(517), t296450, SITE(200423)); t296450; });
for (Walk t296451(({ Arr* t296453 = array(2); spread(t296453, ({ const Value t296454 = get(E2_121047, NM(197), SITE(200424)); truthy(t296454) ? t296454 : Value(array()); })); spread(t296453, more8_121046); Value{t296453}; })); t296451.next();) { const Value t296452 = listOf(t296451.now()); Value a2_121050 = element(t296452, 0.0); Value b_121051 = element(t296452, 1.0); Value r4_121052 = element(t296452, 2.0); Value q2_121053 = element(t296452, 3.0); Value c2_121054 = element(t296452, 4.0); Value al_121055 = element(t296452, 5.0);
(void)({ double t296456 = (num(a2_121050) * num(M7_121049)); double t296457 = ({ Value t296455 = get(self, NM(368), SITE(200425)); (num(t296455) - (num(b_121051) * num(M7_121049))); }); double t296458 = (num(r4_121052) * num(M7_121049)); f2028(y_121048, Value(t296456), Value(t296457), Value(t296458), Value((num(q2_121053) * num(M7_121049))), c2_121054, al_121055); });
}
return undefined;
}
// kitchen 189489
Value w22847(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_6605, undefined, nullptr, uint32_t(0));
}
// tower 189683
Value w22885(const Call& c) { (void)c;      
return made(SHAPE(3139), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4897), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(5030), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w22886, "back", 3, {}, 2)), Value(function(w22887, "live", 3, {}, 2)), Value(function(w22888, "over", 1, {}, 2))});
}
// live 189702
Value w22887(const Call& c) { (void)c;     Value p_121471 = c[0]; Value t_121472 = c[1]; Value q2_121473 = c[2]; 
(void)({ const Value t297483 = q2_121473; ({ const Value t297484[] = {p_121471, t_121472, TX(2649), Value(2.35), made(SHAPE(635), {TX(499)})}; invoke(t297483, NM(2190), SITE(200919), t297484, uint32_t(5)); }); });
(void)({ const Value t297485 = q2_121473; ({ const Value t297486[] = {p_121471, t_121472, TX(3234), Value(3.05), (equal(get(q2_121473, NM(1128), SITE(200920)), TX(3058)) ? made(SHAPE(3140), {Value((-1.0)), TX(499), Value(1.0), TX(1139)}) : made(SHAPE(3141), {Value((-1.0)), TX(1236), TX(1139), TX(1236), Value(1.0)}))}; invoke(t297485, NM(2190), SITE(200921), t297486, uint32_t(5)); }); });
(void)({ const Value t297487 = q2_121473; ({ const Value t297488[] = {p_121471, t_121472, TX(14952), Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297487, NM(2190), SITE(200922), t297488, uint32_t(5)); }); });
return undefined;
}
// back 190087
Value w22954(const Call& c) { Globals& G = *now_; (void)c;     Value p_121624 = c[0]; Value w_121625 = c[1]; Value h4_121626 = c[2]; 
(void)({ const Value t298007[] = {p_121624, w_121625, h4_121626, made(SHAPE(1198), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(0.7), Value(0.2), TX(5039)})}; call(G.strip3_6612, undefined, t298007, uint32_t(4)); });
(void)({ const Value t298008 = p_121624; ({ const Value t298009[] = {Value((-0.1)), Value(0.36), add(w_121625, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t298008, NM(61), SITE(201132), t298009, uint32_t(6)); }); });
(void)({ const Value t298010 = p_121624; ({ const Value t298011[] = {Value((-0.1)), Value((-0.2)), add(w_121625, Value(0.2)), Value(0.07), TX(18357), Value(0.0)}; invoke(t298010, NM(61), SITE(201133), t298011, uint32_t(6)); }); });
(void)({ const Value t298012[] = {p_121624, TX(18358), Value(2.0), Value((-0.43)), Value(0.15), TX(18357)}; call(G.hand5_6619, undefined, t298012, uint32_t(6)); });
return undefined;
}
// over 190231
Value w22975(const Call& c) { Globals& G = *now_; (void)c;     Value p_121682 = c[0]; Value t_121683 = c[1]; 
(void)({ const Value t298199 = p_121682; ({ const Value t298200[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298199, NM(524), SITE(201216), t298200, uint32_t(5)); }); });
(void)({ const Value t298201 = p_121682; ({ const Value t298202[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t298203[] = {Value((num(t_121683) * 2.0))}; call(G.sin12_6578, undefined, t298203, uint32_t(1)); })))))}; invoke(t298201, NM(524), SITE(201217), t298202, uint32_t(5)); }); });
return undefined;
}
// function 190803
Value w23089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122046 = c[0]; 
return ({ const Value t299053[] = {p2_122046, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(424), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6595, undefined, t299053, uint32_t(5)); });
}
// teonear 190897
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122111 = c[0]; 
return ({ const Value t299204[] = {Value(1.7), Value(0.0), Value(function(w23111, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4709), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18341), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23112, "live", 3, {}, 2)), Value(function(w23114, "over", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299204, uint32_t(4)); });
}
// function 191030
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122191 = c[0]; 
(void)({ const Value t299416[] = {p3_122191, TX(18572), Value(0.03), Value(0.055), Value(0.019), TX(17828)}; call(G.hand5_6619, undefined, t299416, uint32_t(6)); });
(void)({ const Value t299417[] = {p3_122191, TX(18573), Value(0.03), Value(0.026), Value(0.021), TX(17828)}; call(G.hand5_6619, undefined, t299417, uint32_t(6)); });
return undefined;
}
// function 191335
Value w23195(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value E2_122365 = c.fn->held_()[0]; const Value W9_122368 = c.fn->held_()[1]; const double h4_122372 = num(c.fn->held_()[2]);  Value p2_122375 = c[0]; 
return ({ const Value t299869 = E2_122365; ({ const Value t299870[] = {p2_122375, W9_122368, Value(h4_122372), self}; invoke(t299869, NM(158), SITE(202098), t299870, uint32_t(4)); }); });
}
// NAME3 191416
Value w23202(const Call& c) { Globals& G = *now_; (void)c;     Value id_122398 = c[0]; 
return ({ const Value t299944 = element(G.PEOPLE_5662, id_122398); truthy(t299944) ? t299944 : id_122398; });
}
// field 191676
Value w23243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_122483 = c[0]; 
Value e_122484 = get(s2_122483, NM(2240), SITE(202568)); Value car3_122485 = ({ const Value t300309 = get(s2_122483, NM(1508), SITE(202569)); ({ const Value t300310[] = {Value(function(w23244, "", 1, {e_122484}, 2))}; invoke(t300309, NM(208), SITE(202570), t300310, uint32_t(1)); }); }); Value key7_122486 = ({ const Value t300311 = listed({get(s2_122483, NM(492), SITE(202571)), get(e_122484, NM(492), SITE(202572)), get(e_122484, NM(80), SITE(202573)), get(car3_122485, NM(80), SITE(202574)), get(s2_122483, NM(702), SITE(202575))}); invoke(t300311, NM(17), SITE(202576), nullptr, uint32_t(0)); });
if (equal(({ Value t300313; t300313 = ({ const Value t300314 = get(self, NM(219), SITE(202577)); if (t300314.none()) goto L300312; get(t300314, NM(221), SITE(202578)); }); L300312: t300313; }), key7_122486)) {
return get(self, NM(219), SITE(202579));
}
Value q2_122487 = ({ const Value t300315 = self; ({ const Value t300316[] = {get(e_122484, NM(80), SITE(202580))}; invoke(t300315, NM(1830), SITE(202581), t300316, uint32_t(1)); }); }); Value me_122488 = ({ const Value t300317 = self; ({ const Value t300318[] = {car3_122485}; invoke(t300317, NM(1062), SITE(202582), t300318, uint32_t(1)); }); }); Value picks_122489 = ({ Value t300320 = get(q2_122487, NM(1556), SITE(202583)); Value t300321 = get(s2_122483, NM(702), SITE(202584)); f6796(me_122488, t300320, e_122484, t300321, ({ const Value t300319 = self; invoke(t300319, NM(4454), SITE(202585), nullptr, uint32_t(0)); })); });
Box* n3_122490 = box(Value(0.0));
Value mine7_122491 = ({ const Value t300328 = ({ const Value t300322[] = {get(me_122488, NM(495), SITE(202586)), (truthy(({ const Value t300325 = regex(TX(6775), ""); ({ const Value t300326[] = {Value(toStr(({ const Value t300327[] = {car3_122485}; call(G.coatOf2_5799, undefined, t300327, uint32_t(1)); })))}; invoke(t300325, NM(72), SITE(202587), t300326, uint32_t(1)); }); })) ? Value(num(({ const Value t300323[] = {car3_122485}; call(G.coatOf2_5799, undefined, t300323, uint32_t(1)); }))) : ({ const Value t300324[] = {car3_122485}; call(G.coatOf2_5799, undefined, t300324, uint32_t(1)); }))}; call(G.paintOf_378, undefined, t300322, uint32_t(2)); }); truthy(t300328) ? t300328 : made(SHAPE(1033), {TX(18645)}); }); Value l_122492 = ({ Value t300331 = ({ const Value t300329 = picks_122489; ({ const Value t300330[] = {Value(function(w23245, "", 1, {}, 2))}; invoke(t300329, NM(16), SITE(202588), t300330, uint32_t(1)); }); }); f5534(t300331, mine7_122491, Value(function(w23246, "", 0, {e_122484, Value(reinterpret_cast<uint64_t>(n3_122490), 0)}, 2)), undefined); });
(void)({ const Value t300332 = picks_122489; ({ const Value t300333[] = {Value(function(w23247, "", 2, {l_122492}, 2))}; invoke(t300332, NM(21), SITE(202589), t300333, uint32_t(1)); }); });
return ({ const Value t300335 = made(SHAPE(3218), {key7_122486, me_122488, picks_122489, l_122492, ({ const Value t300334[] = {me_122488, get(q2_122487, NM(1556), SITE(202590))}; call(G.timeFor_6646, undefined, t300334, uint32_t(2)); })}); set(self, NM(219), t300335, SITE(202591)); t300335; });
}
// function 191722
Value w23266(const Call& c) { (void)c;   const Value f3_122558 = c.fn->held_()[0];  Value p_122560 = c[0]; Value k_122561 = c[1]; 
return made(SHAPE(3225), {get(p_122560, NM(495), SITE(202777)), element(get(f3_122558, NM(984), SITE(202778)), k_122561), ({ const Value t300516 = get(p_122560, NM(80), SITE(202779)); truthy(t300516) ? t300516 : TX(2); })});
}
// live 192044
Value w23321(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122802 = c.fn->held_()[0]; const Value z_122805 = c.fn->held_()[1]; const Value o_122804 = c.fn->held_()[2];  Value p_122810 = c[0]; Value t_122811 = c[1]; 
if (truthy(get(({ Value t301036 = G.LAND3_6696; element(t301036, get(q2_122802, NM(104), SITE(203053))); }), NM(1015), SITE(203054)))) {
(void)({ const Value t301037 = p_122810; ({ const Value t301038[] = {Value(0.0), Value(({ double t301039 = G.FAR16_6664; (t301039 - (G.FAR16_6664 * num(z_122805))); })), Value(function(w23322, "", 1, {q2_122802, t_122811, o_122804}, 2)), Value(0.0), z_122805}; invoke(t301037, NM(664), SITE(203055), t301038, uint32_t(5)); }); });
}
(void)({ const Value t301040 = o_122804; ({ const Value t301041[] = {p_122810, t_122811}; invoke(t301040, NM(1015), SITE(203056), t301041, uint32_t(2)); }); });
return undefined;
}
// at18 192049
Value w23323(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122813 = c[0]; Value W9_122814 = c[1]; Value o_122815 = c[2]; 
return ({ Obj* t301045 = object(7); t301045->put(NM(4), W9_122814); t301045->put(NM(433), Value(0.5)); t301045->put(NM(1243), element(G.AMB_6686, 5.0)); t301045->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_122814) * 0.72)), Value(1.4), Value((num(W9_122814) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t301045->put(NM(101), Value(7.0)); copyInto(t301045, o_122815); t301045->put(NM(158), Value(function(w23324, "back", 3, {o_122815}, 2))); Value{t301045}; });
}
// done 192828
Value w23458(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_123099 = c.fn->held_()[0]; const Value extra2_123103 = c.fn->held_()[1];  Value r4_123106 = c[0]; 
Value was_123107 = get(self, NM(103), SITE(203821));
(void)({ const Value t302027 = ({ const Value t302025[] = {get(self, NM(103), SITE(203822)), TX(4763), get(c2_123099, NM(695), SITE(203823)), ({ Obj* t302026 = object(2); copyInto(t302026, r4_123106); copyInto(t302026, extra2_123103); Value{t302026}; })}; call(G.act2_8275, undefined, t302025, uint32_t(4)); }); set(self, NM(103), t302027, SITE(203824)); t302027; });
(void)({ const Value t302028 = self; ({ const Value t302029[] = {was_123107}; invoke(t302028, NM(2343), SITE(203825), t302029, uint32_t(1)); }); });
(void)({ const Value t302030 = self; ({ const Value t302031[] = {TX(4763), was_123107, get(self, NM(103), SITE(203826))}; invoke(t302030, NM(446), SITE(203827), t302031, uint32_t(3)); }); });
(void)({ const Value t302032 = self; invoke(t302032, NM(35), SITE(203828), nullptr, uint32_t(0)); });
return undefined;
}
// function 192961
Value w23479(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123137 = c.fn->held_()[0];  Value w_123152 = c[0]; 
return ({ const Value t302255 = ({ const Value t302253 = element(element(get(({ Value t302252 = G.KITS_130; element(t302252, get(e_123137, NM(391), SITE(204141))); }), NM(2116), SITE(204142)), w_123152), 0.0); ({ const Value t302254[] = {TX(3082)}; invoke(t302253, NM(20), SITE(204143), t302254, uint32_t(1)); }); }); ({ const Value t302256[] = {Value(function(w23480, "", 1, {e_123137}, 2))}; invoke(t302255, NM(597), SITE(204144), t302256, uint32_t(1)); }); });
}
// function 193101
Value w23554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_123303 = c.fn->held_()[0];   
return ({ const Value t302809 = ({ const Value t302807 = l_123303; ({ const Value t302808[] = {Value(function(w23555, "", 1, {self}, 2))}; invoke(t302807, NM(16), SITE(204668), t302808, uint32_t(1)); }); }); ({ const Value t302810[] = {TX(2)}; invoke(t302809, NM(17), SITE(204669), t302810, uint32_t(1)); }); });
}
// lockWords 193793
Value w23688(const Call& c) { Globals& G = *now_; (void)c;     Value t_123560 = c[0]; 
Value now4_123561 = ({ const Value t303594 = global(NM(218), SITE(205471)); invoke(t303594, NM(219), SITE(205472), nullptr, uint32_t(0)); });
if (less(get(t_123560, NM(1844), SITE(205473)), Value(80.0), 1)) {
(void)({ const bool t303595 = false; set(G.locked_6804, NM(212), Value(t303595), SITE(205474)); t303595; });
}
if (!(((((less(get(t_123560, NM(1184), SITE(205475)), Value(0.4), 1) && !truthy(get(t_123560, NM(1799), SITE(205476)))) && less(get(G.S43_6763, NM(392), SITE(205477)), Value(0.3), 1)) && (std::fabs(num(get(t_123560, NM(1991), SITE(205478)))) > 25.0)) && less(get(t_123560, NM(1844), SITE(205479)), Value(99.5), 0)) && !less(get(t_123560, NM(2245), SITE(205480)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t303596 = now4_123561; set(G.locked_6804, NM(220), t303596, SITE(205481)); t303596; });
if ((less(get(t_123560, NM(1844), SITE(205482)), Value(50.0), 0) && !truthy(get(G.locked_6804, NM(212), SITE(205483))))) {
{
(void)({ const bool t303597 = true; set(G.locked_6804, NM(212), Value(t303597), SITE(205484)); t303597; });
(void)({ const Value t303598 = now4_123561; set(G.locked_6804, NM(2238), t303598, SITE(205485)); t303598; });
(void)({ const Value t303599[] = {TX(19170), TX(3030), Value(3000.0)}; call(G.say4_8458, undefined, t303599, uint32_t(3)); });
}
} else {
if (((num(now4_123561) - num(get(G.locked_6804, NM(2238), SITE(205486)))) > 15000.0)) {
{
(void)({ const Value t303600 = now4_123561; set(G.locked_6804, NM(2238), t303600, SITE(205487)); t303600; });
(void)({ const Value t303601[] = {TX(19171), TX(5301), Value(1600.0)}; call(G.say4_8458, undefined, t303601, uint32_t(3)); });
}
}
}
return undefined;
}
// function 194327
Value w23724(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_123629 = G.maybe_6838;
(void)call(G.stays_6845, undefined, nullptr, uint32_t(0));
(void)(G.late2_6839 = m3_123629);
return undefined;
}
// live2 194456
Value w23738(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S43_6763, NM(2537), SITE(206002)), NM(1015), SITE(206003))));
}
// unfold 195302
Value w23876(const Call& c) { Globals& G = *now_; (void)c;     Value k_123787 = c[0]; Value name_123788 = c[1]; 
return glue({TX(19313), name_123788, TX(19312), ({ const Value t304830[] = {TX(18638), k_123787, TX(2), name_123788}; call(G.hit2_7009, undefined, t304830, uint32_t(4)); }), TX(2848)});
}
// race 195380
Value w23917(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S43_6763, NM(680), SITE(206817)))) {
return glue({TX(19413), ({ const Value t305064 = G.U_21; ({ const Value t305065[] = {TX(2638), get(({ const Value t305066[] = {get(G.S43_6763, NM(495), SITE(206818))}; call(G.track2_6768, undefined, t305066, uint32_t(1)); }), NM(2023), SITE(206819))}; invoke(t305064, NM(103), SITE(206820), t305065, uint32_t(2)); }); }), TX(14169)});
}
Value tr_123860 = ({ const Value t305067[] = {get(G.S43_6763, NM(495), SITE(206821))}; call(G.track2_6768, undefined, t305067, uint32_t(1)); }); Value b_123861 = ({ const Value t305068[] = {get(G.S43_6763, NM(495), SITE(206822))}; call(G.best_6794, undefined, t305068, uint32_t(1)); }); Value bk_123862 = ({ Value t305069 = G.SKILL2_6797; element(t305069, get(G.S43_6763, NM(2553), SITE(206823))); });

Value against_123864 = ({ const Value t305070[] = {TX(3076), TX(19414), ({ Arr* t305071 = array(4); spread(t305071, (truthy(b_123861) ? listed({listed({TX(3003), TX(5055)})}) : Value(array()))); t305071->push(listed({TX(19415), TX(5056)})); t305071->push(listed({TX(3560), TX(19416)})); spread(t305071, ({ const Value t305072 = G.evening2_6999; invoke(t305072, NM(2168), SITE(206824), nullptr, uint32_t(0)); })); Value{t305071}; }), ({ const Value t305073 = get(G.evening2_6999, NM(2526), SITE(206825)); truthy(t305073) ? t305073 : ((equal(get(G.S43_6763, NM(1913), SITE(206827)), TX(3003)) && !truthy(b_123861)) ? TX(19415) : get(G.S43_6763, NM(1913), SITE(206826))); })}; call(G.ask_7010, undefined, t305070, uint32_t(4)); });
if (truthy(get(G.evening2_6999, NM(2526), SITE(206828)))) {
return ({ const Value t305074 = G.evening2_6999; ({ const Value t305075[] = {against_123864}; invoke(t305074, NM(2125), SITE(206829), t305075, uint32_t(1)); }); });
}
return glue({({ const Value t305076[] = {({ const Value t305077[] = {TX(14349), call(G.placeRow_7024, undefined, nullptr, uint32_t(0)), ({ const Value t305078[] = {TX(14355)}; call(G.distance_7020, undefined, t305078, uint32_t(1)); }), against_123864, ((equal(get(G.S43_6763, NM(1913), SITE(206831)), TX(19415)) || (equal(get(G.S43_6763, NM(1913), SITE(206832)), TX(3003)) && !truthy(b_123861))) ? ({ const Value t305079[] = {TX(19290), TX(19417), listed({TX(19418), TX(19419), TX(19420)}), get(G.S43_6763, NM(2553), SITE(206830))}; call(G.ask_7010, undefined, t305079, uint32_t(4)); }) : TX(2))}; call(G.group7_7013, undefined, t305077, uint32_t(5)); }), ({ const Value t305080[] = {TX(19421), ({ const Value t305081[] = {TX(3654), TX(14358), listed({TX(14352), TX(14353)}), get(G.S43_6763, NM(1894), SITE(206833)), (truthy(get(G.S43_6763, NM(1894), SITE(206834))) ? TX(19422) : TX(19423))}; call(G.ask_7010, undefined, t305081, uint32_t(5)); }), ({ const Value t305082[] = {TX(19424), TX(19425), element(f23918(TX(965)), 2.0), get(get(G.S43_6763, NM(2537), SITE(206835)), NM(49), SITE(206836)), element(f23918(TX(965)), 4.0)}; call(G.ask_7010, undefined, t305082, uint32_t(5)); }), ({ const Value t305083[] = {TX(19426), TX(19427), element(f23918(TX(15435)), 2.0), get(get(G.S43_6763, NM(2537), SITE(206837)), NM(1574), SITE(206838)), TX(19428)}; call(G.ask_7010, undefined, t305083, uint32_t(5)); })}; call(G.group7_7013, undefined, t305080, uint32_t(4)); })}; call(G.cols2_7014, undefined, t305076, uint32_t(2)); }), TX(19429), (truthy(get(get(G.S43_6763, NM(2537), SITE(206848)), NM(710), SITE(206849))) ? ({ const Value t305084[] = {TX(54), TX(14181), get(get(get(G.S43_6763, NM(1137), SITE(206839)), NM(2346), SITE(206840)), NM(710), SITE(206841)), get(get(get(G.S43_6763, NM(1137), SITE(206842)), NM(775), SITE(206843)), NM(130), SITE(206844)), glue({TX(19430), ({ const Value t305085 = G.U_21; ({ const Value t305086[] = {TX(5326), get(tr_123860, NM(1431), SITE(206845)), Value((less(get(tr_123860, NM(1431), SITE(206846)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t305085, NM(103), SITE(206847), t305086, uint32_t(3)); }); }), TX(19431)})}; call(G.slide3_7023, undefined, t305084, uint32_t(5)); }) : TX(2)), TX(19432), ({ const Value t305087 = Value((num(get(tr_123860, NM(2021), SITE(206850))) / num(bk_123862))); ({ const Value t305088[] = {Value(2.0)}; invoke(t305087, NM(437), SITE(206851), t305088, uint32_t(1)); }); }), TX(14201), ({ const Value t305089 = G.U_21; ({ const Value t305090[] = {Value((num(get(tr_123860, NM(2022), SITE(206852))) * num(bk_123862)))}; invoke(t305089, NM(296), SITE(206853), t305090, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206854)), TX(14202), ({ const Value t305091[] = {get(G.S43_6763, NM(702), SITE(206855)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.levelName_4797, undefined, t305091, uint32_t(2)); }), TX(2855), (truthy(b_123861) ? glue({({ const Value t305092 = get(b_123861, NM(2090), SITE(206856)); ({ const Value t305093[] = {Value(2.0)}; invoke(t305092, NM(437), SITE(206857), t305093, uint32_t(1)); }); }), TX(14201), ({ const Value t305094 = G.U_21; ({ const Value t305095[] = {get(b_123861, NM(2022), SITE(206858))}; invoke(t305094, NM(296), SITE(206859), t305095, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(206860))}) : TX(14168)), TX(2856), (truthy(({ const Value t305102 = lengthOf(({ const Value t305101[] = {get(G.S43_6763, NM(495), SITE(206864))}; call(G.oldBest_6795, undefined, t305101, uint32_t(1)); }), SITE(206865)); !truthy(t305102) ? t305102 : Value(less(global(NM(10), SITE(206866)), Value(800.0), 1)); })) ? glue({TX(14203), ({ const Value t305099 = ({ const Value t305097 = ({ const Value t305096[] = {get(G.S43_6763, NM(495), SITE(206861))}; call(G.oldBest_6795, undefined, t305096, uint32_t(1)); }); ({ const Value t305098[] = {Value(function(w23920, "", 1, {}, 2))}; invoke(t305097, NM(16), SITE(206862), t305098, uint32_t(1)); }); }); ({ const Value t305100[] = {TX(2834)}; invoke(t305099, NM(17), SITE(206863), t305100, uint32_t(1)); }); }), TX(14204)}) : TX(2)), (less(global(NM(10), SITE(206869)), Value(800.0), 1) ? glue({TX(14205), ({ const Value t305103 = G.U_21; ({ const Value t305104[] = {TX(2638), get(tr_123860, NM(2023), SITE(206867))}; invoke(t305103, NM(103), SITE(206868), t305104, uint32_t(2)); }); }), TX(2856)}) : TX(2)), TX(2951)});
}
// padPage 195428
Value w23948(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_123904 = ({ const Value t305260 = G.store4_5146; ({ const Value t305261[] = {TX(31), Value(object())}; invoke(t305260, NM(75), SITE(207015), t305261, uint32_t(2)); }); }); Value w_123905 = ({ const Value t305263 = G.chosen_7027; !truthy(t305263) ? t305263 : ({ const Value t305262[] = {G.chosen_7027}; call(G.doing_7029, undefined, t305262, uint32_t(1)); }); });
return glue({({ const Value t305264[] = {TX(19378), glue({TX(14334), (truthy(get(G.pad2_7151, NM(220), SITE(207017))) ? (truthy(get(G.pad2_7151, NM(2667), SITE(207016))) ? TX(19615) : TX(19616)) : TX(19617)), TX(2964), ({ const Value t305265[] = {TX(19618), TX(19619), G.STEER_5592, ({ const Value t305266 = get(c2_123904, NM(2613), SITE(207018)); truthy(t305266) ? t305266 : Value(0.0); }), TX(19620)}; call(G.ask_7010, undefined, t305265, uint32_t(5)); }), ({ const Value t305267[] = {TX(19621), TX(19622), G.PEDALS_5593, ({ const Value t305268 = get(c2_123904, NM(2612), SITE(207019)); truthy(t305268) ? t305268 : Value(0.0); }), glue({TX(19623)})}; call(G.ask_7010, undefined, t305267, uint32_t(5)); }), ({ const Value t305269[] = {TX(19624), TX(19625), listed({listed({TX(307), TX(19626)}), listed({TX(19627), TX(19628)}), listed({TX(19629), TX(19630)})}), (equal(get(G.pad2_7151, NM(659), SITE(207021)), TX(19631)) ? TX(307) : get(G.pad2_7151, NM(659), SITE(207020)))}; call(G.ask_7010, undefined, t305269, uint32_t(4)); }), ({ const Value t305270[] = {TX(19632), TX(19633), listed({TX(19634), TX(19635), TX(19636)}), get(G.pad2_7151, NM(747), SITE(207022)), TX(19637)}; call(G.ask_7010, undefined, t305270, uint32_t(5)); })})}; call(G.group7_7013, undefined, t305264, uint32_t(2)); }), (equal(call(G.feet3_7051, undefined, nullptr, uint32_t(0)), Value(2.0)) ? TX(19638) : TX(2)), TX(19429), (truthy(({ const Value t305318 = get(G.pad2_7151, NM(220), SITE(207051)); truthy(t305318) ? t305318 : ({ const Value t305316 = G.more7_6996; ({ const Value t305317[] = {TX(31)}; invoke(t305316, NM(84), SITE(207052), t305317, uint32_t(1)); }); }); })) ? glue({TX(19639), ({ const Value t305271[] = {TX(13)}; call(G.padRow_7031, undefined, t305271, uint32_t(1)); }), TX(19640), G.PADPIC_7032, ({ const Value t305274 = ({ const Value t305272 = get(G.PLACES6_5590, NM(12), SITE(207023)); ({ const Value t305273[] = {Value(function(w23949, "", 2, {}, 2))}; invoke(t305272, NM(16), SITE(207024), t305273, uint32_t(1)); }); }); ({ const Value t305275[] = {TX(2)}; invoke(t305274, NM(17), SITE(207025), t305275, uint32_t(1)); }); }), ({ const Value t305278 = ({ const Value t305276 = get(G.PLACES6_5590, NM(595), SITE(207026)); ({ const Value t305277[] = {Value(function(w23950, "", 2, {}, 2))}; invoke(t305276, NM(16), SITE(207027), t305277, uint32_t(1)); }); }); ({ const Value t305279[] = {TX(2)}; invoke(t305278, NM(17), SITE(207028), t305279, uint32_t(1)); }); }), TX(19641), ({ const Value t305280[] = {TX(9)}; call(G.padRow_7031, undefined, t305280, uint32_t(1)); }), TX(19642), ({ const Value t305283 = ({ const Value t305281 = listed({listed({TX(14902), Value(0.0)}), listed({TX(14903), Value(2.0)})}); ({ const Value t305282[] = {Value(function(w23951, "", 1, {}, 2))}; invoke(t305281, NM(16), SITE(207029), t305282, uint32_t(1)); }); }); ({ const Value t305284[] = {TX(2)}; invoke(t305283, NM(17), SITE(207030), t305284, uint32_t(1)); }); }), TX(5088), (truthy(G.chosen_7027) ? glue({TX(19643), ({ const Value t305285 = G.pad2_7151; ({ const Value t305286[] = {G.chosen_7027}; invoke(t305285, NM(91), SITE(207031), t305286, uint32_t(1)); }); }), TX(2953), ({ const Value t305289 = ({ const Value t305287 = w_123905; ({ const Value t305288[] = {TX(2834)}; invoke(t305287, NM(17), SITE(207032), t305288, uint32_t(1)); }); }); truthy(t305289) ? t305289 : TX(3936); }), TX(19644), ({ const Value t305292 = ({ const Value t305290 = G.ACTIONS_5585; ({ const Value t305291[] = {Value(function(w23955, "", 1, {}, 2))}; invoke(t305290, NM(16), SITE(207033), t305291, uint32_t(1)); }); }); ({ const Value t305293[] = {TX(2)}; invoke(t305292, NM(17), SITE(207034), t305293, uint32_t(1)); }); }), TX(19645), (truthy(lengthOf(w_123905, SITE(207035))) ? TX(2) : TX(2612)), TX(19646)}) : TX(2)), TX(19647), ({ const Value t305296 = ({ const Value t305294 = G.ACTIONS_5585; ({ const Value t305295[] = {Value(function(w23956, "", 1, {}, 2))}; invoke(t305294, NM(16), SITE(207036), t305295, uint32_t(1)); }); }); ({ const Value t305297[] = {TX(2)}; invoke(t305296, NM(17), SITE(207037), t305297, uint32_t(1)); }); }), TX(2848), (truthy(lengthOf(({ const Value t305298 = global(NM(50), SITE(207038)); ({ const Value t305299[] = {({ const Value t305300 = get(c2_123904, NM(16), SITE(207039)); truthy(t305300) ? t305300 : Value(object()); })}; invoke(t305298, NM(112), SITE(207040), t305299, uint32_t(1)); }); }), SITE(207041))) ? TX(19648) : TX(2)), TX(2963), ({ const Value t305301 = G.pad2_7151; ({ const Value t305302[] = {element(({ const Value t305303[] = {get(get(G.pad2_7151, NM(16), SITE(207042)), NM(2611), SITE(207043))}; call(G.codes_5586, undefined, t305303, uint32_t(1)); }), 0.0)}; invoke(t305301, NM(91), SITE(207044), t305302, uint32_t(1)); }); }), TX(19649), ({ const Value t305304 = G.pad2_7151; ({ const Value t305305[] = {add(TX(74), ({ const Value t305306 = G.pad2_7151; invoke(t305306, NM(2161), SITE(207045), nullptr, uint32_t(0)); }))}; invoke(t305304, NM(91), SITE(207046), t305305, uint32_t(1)); }); }), TX(19650), ({ const Value t305307 = G.pad2_7151; ({ const Value t305308[] = {add(TX(74), ({ const Value t305309 = G.pad2_7151; invoke(t305309, NM(1283), SITE(207047), nullptr, uint32_t(0)); }))}; invoke(t305307, NM(91), SITE(207048), t305308, uint32_t(1)); }); }), TX(19651), ({ const Value t305310 = G.pad2_7151; ({ const Value t305311[] = {TX(19652)}; invoke(t305310, NM(91), SITE(207049), t305311, uint32_t(1)); }); }), TX(3817), ({ const Value t305312 = G.pad2_7151; ({ const Value t305313[] = {TX(19653)}; invoke(t305312, NM(91), SITE(207050), t305313, uint32_t(1)); }); }), TX(19654)}) : ({ const Value t305314[] = {TX(2), ({ const Value t305315[] = {TX(31), TX(19655)}; call(G.unfold_7012, undefined, t305315, uint32_t(2)); })}; call(G.group7_7013, undefined, t305314, uint32_t(2)); })), TX(19429), (truthy(get(({ const Value t305324[] = {TX(19682)}; call(global(NM(4499), SITE(207057)), undefined, t305324, uint32_t(1)); }), NM(2568), SITE(207058))) ? glue({TX(19656), ({ const Value t305322 = ({ const Value t305320 = ({ Arr* t305319 = array(22); t305319->push(listed({TX(19657), TX(5282)})); t305319->push(listed({TX(19658), TX(19659)})); t305319->push(listed({TX(19660), TX(19661)})); t305319->push(listed({TX(19662), TX(19663)})); t305319->push(listed({TX(1387), TX(5161)})); t305319->push(listed({TX(1826), TX(19239)})); t305319->push(listed({TX(2089), TX(16533)})); t305319->push(listed({TX(473), TX(19664)})); t305319->push(listed({TX(13823), TX(19665)})); t305319->push(listed({TX(1825), TX(19248)})); t305319->push(listed({TX(19666), TX(19667)})); t305319->push(listed({TX(2091), TX(5269)})); t305319->push(listed({TX(393), TX(19668)})); t305319->push(listed({TX(304), TX(5274)})); t305319->push(listed({TX(17), TX(19669)})); t305319->push(listed({TX(89), TX(19670)})); t305319->push(listed({TX(13822), TX(19671)})); t305319->push(listed({TX(19672), TX(19673)})); t305319->push(listed({TX(11862), TX(19674)})); t305319->push(listed({TX(19675), TX(19676)})); spread(t305319, (truthy(get(G.tour_7080, NM(1849), SITE(207053))) ? listed({listed({TX(19677), TX(19678)})}) : listed({listed({TX(19679), TX(19680)})}))); spread(t305319, (truthy(get(G.tour_7080, NM(2529), SITE(207054))) ? Value(array()) : listed({listed({TX(6773), TX(19681)})}))); Value{t305319}; }); ({ const Value t305321[] = {Value(function(w23957, "", 1, {}, 2))}; invoke(t305320, NM(16), SITE(207055), t305321, uint32_t(1)); }); }); ({ const Value t305323[] = {TX(2)}; invoke(t305322, NM(17), SITE(207056), t305323, uint32_t(1)); }); }), TX(2951)}) : TX(2))});
}
// function 195559
Value w23995(const Call& c) { Globals& G = *now_; (void)c;     Value k_123958 = c[0]; 
return Value(({ Value t305530 = element(get(G.S43_6763, NM(2566), SITE(207221)), k_123958); equal(t305530, element(G.CONTROLS_6761, k_123958)); }));
}
// function 195721
Value w24014(const Call& c) { Globals& G = *now_; (void)c;     Value code_123982 = c[0]; 
Value m3_123983 = ({ Obj* t305897 = object(1); copyInto(t305897, get(G.pad2_7151, NM(16), SITE(207499))); Value{t305897}; }); Value other2_123984 = ({ const Value t305900 = ({ const Value t305898 = global(NM(50), SITE(207500)); ({ const Value t305899[] = {m3_123983}; invoke(t305898, NM(112), SITE(207501), t305899, uint32_t(1)); }); }); ({ const Value t305901[] = {Value(function(w24015, "", 1, {m3_123983, code_123982}, 2))}; invoke(t305900, NM(208), SITE(207502), t305901, uint32_t(1)); }); });
if (truthy(other2_123984)) {
(void)({ const Value t305908 = ({ const Value t305907 = ({ Arr* t305902 = array(2); spread(t305902, ({ const Value t305904 = ({ const Value t305903[] = {element(m3_123983, other2_123984)}; call(G.codes_5586, undefined, t305903, uint32_t(1)); }); ({ const Value t305905[] = {Value(function(w24016, "", 1, {code_123982}, 2))}; invoke(t305904, NM(70), SITE(207503), t305905, uint32_t(1)); }); })); spread(t305902, ({ const Value t305906[] = {element(m3_123983, G.asking_7026)}; call(G.codes_5586, undefined, t305906, uint32_t(1)); })); Value{t305902}; }); invoke(t305907, NM(17), SITE(207504), nullptr, uint32_t(0)); }); put(m3_123983, other2_123984, t305908); t305908; });
}
(void)({ const Value t305909 = code_123982; put(m3_123983, G.asking_7026, t305909); t305909; });
(void)(G.asking_7026 = null);
(void)({ const Value t305910[] = {made(SHAPE(3287), {m3_123983})}; call(G.padPut_7053, undefined, t305910, uint32_t(1)); });
if (equal(G.sheet9_6988, TX(19376))) {
(void)f6862(G.sheet9_6988, Value(true));
}
return undefined;
}
// anim 196183
Value w24075(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S43_6763, NM(233), SITE(207640)), NM(2573), SITE(207641));
}
// function 196616
Value w24145(const Call& c) { (void)c;     Value e_124126 = c[0]; 
return ({ const Value t306430 = e_124126; ({ const Value t306431[] = {TX(19778)}; invoke(t306430, NM(2568), SITE(207962), t306431, uint32_t(1)); }); });
}
// function 196687
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6905, undefined, nullptr, uint32_t(0));
}
// function 196713
Value w24194(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6763, NM(603), SITE(208037)), TX(2385)) ? call(G.nextTab_7076, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6899, undefined, nullptr, uint32_t(0)));
}
// back 196782
Value w24209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7124) {
{
if (truthy(({ const Value t306661[] = {G.focusOn_7123}; call(G.typing_7126, undefined, t306661, uint32_t(1)); }))) {
(void)({ Value t306663 = G.focusOn_7123; ({ const Value t306662 = G.gripWas_7125; set(t306663, NM(114), t306662, SITE(208083)); t306662; }); });
}
return f6893();
}
}
if (truthy(G.hello_6984)) {
return ({ const Value t306664 = G.hello_6984; ({ const Value t306665[] = {Value((-1.0))}; invoke(t306664, NM(639), SITE(208084), t306665, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6763, NM(2547), SITE(208085))) && !truthy(G.sheet9_6988))) {
return undefined;
}
if (truthy(G.openK_6993)) {
{
Value k_124165 = G.openK_6993;
(void)(G.openK_6993 = TX(2));
(void)f6862(G.sheet9_6988, Value(true));
return ({ const Value t306666[] = {({ const Value t306668 = ({ const Value t306667[] = {k_124165}; call(G.lineOf_7137, undefined, t306667, uint32_t(1)); }); truthy(t306668) ? t306668 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); })}; call(G.point_7132, undefined, t306666, uint32_t(1)); });
}
}
if (truthy(({ const Value t306671 = G.sheet9_6988; !truthy(t306671) ? t306671 : Value(!truthy(({ const Value t306669 = listed({TX(5092), TX(3502), TX(3248), TX(3026)}); ({ const Value t306670[] = {G.sheet9_6988}; invoke(t306669, NM(443), SITE(208086), t306670, uint32_t(1)); }); }))); }))) {
{
Value k_124166 = G.sheet9_6988;
(void)f6862(TX(5092), Value(true));
return ({ const Value t306672[] = {({ const Value t306674 = ({ const Value t306673[] = {k_124166}; call(G.lineOf_7137, undefined, t306673, uint32_t(1)); }); truthy(t306674) ? t306674 : call(G.first3_7136, undefined, nullptr, uint32_t(0)); })}; call(G.point_7132, undefined, t306672, uint32_t(1)); });
}
}
if (truthy(G.sheet9_6988)) {
return ({ const Value t306675 = self; invoke(t306675, NM(1139), SITE(208087), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7119, undefined, nullptr, uint32_t(0)))) {
(void)f6837(false, undefined);
} else {
if (truthy(call(G.ended_6811, undefined, nullptr, uint32_t(0)))) {
return ({ f6837(true, Value(true)); (({ const Value t306676[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306676, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6763, NM(603), SITE(208088)), TX(5100))) {
{
if (truthy(({ const Value t306677 = G.career_7089; invoke(t306677, NM(158), SITE(208089), nullptr, uint32_t(0)); }))) {
(void)({ const Value t306678[] = {call(G.first3_7136, undefined, nullptr, uint32_t(0))}; call(G.point_7132, undefined, t306678, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6763, NM(603), SITE(208090)), TX(637))) {
{
Value q2_124167 = G.came_7078;
if (!truthy(q2_124167)) {
return undefined;
}
if (!truthy(get(q2_124167, NM(603), SITE(208091)))) {
return f6922();
}
(void)f6870(get(q2_124167, NM(603), SITE(208092)), undefined);
if (equal(get(q2_124167, NM(603), SITE(208093)), TX(2385))) {
(void)(G.came_7078 = ({ const Value t306679 = get(q2_124167, NM(145), SITE(208094)); truthy(t306679) ? t306679 : null; }));
}
if (truthy(get(q2_124167, NM(680), SITE(208095)))) {
(void)f6862(TX(3026), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7144, undefined, nullptr, uint32_t(0));
return undefined;
}
// myName 197826
Value w24253(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.drivers_5148, NM(219), SITE(208413)), NM(91), SITE(208414));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w67, "loads.js:39 uv"},
{(const void*)f117, "traffic.js:331 doors"},
{(const void*)f196, "bones.js:53 edge7"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)f319, "carart.js:1540 coat_"},
{(const void*)f382, "built.js:16 edges"},
{(const void*)w386, "townfolk.js:25 function"},
{(const void*)w440, "shadows.js:40 function"},
{(const void*)w451, "mould.js:25 function"},
{(const void*)w505, "germanykit.js:34 tree"},
{(const void*)w562, "germanchurches.js:49 function"},
{(const void*)f628, "germanyland.js:84 Yb"}, {(const void*)w628, "germanyland.js:84 Yb"},
{(const void*)f658, "bends.js:15 left"},
{(const void*)w690, "road.js:124 function"},
{(const void*)w701, "road.js:134 function"},
{(const void*)w725, "road.js:161 function"},
{(const void*)f757, "road.js:36 even"},
{(const void*)w772, "road.js:49 function"},
{(const void*)f807, "road.js:205 pressure"},
{(const void*)f826, "road.js:231 heavens"},
{(const void*)f841, "roadfine.js:13 houses"},
{(const void*)f851, "roadfine.js:89 tubes"},
{(const void*)f915, "massif.js:35 at19"},
{(const void*)w943, "figure.js:157 function"},
{(const void*)w998, "figure.js:211 nozzle"},
{(const void*)w1019, "figure.js:212 wrench"},
{(const void*)w1043, "figure.js:214 plug"},
{(const void*)w1044, "figure.js:215 pan"},
{(const void*)f1089, "fauna.js:196 limbs"},
{(const void*)f1165, "roadyard.js:52 look"},
{(const void*)f1264, "roadstop.js:197 P15"},
{(const void*)w1298, "restplace.js:52 function"},
{(const void*)w1308, "restplace.js:66 function"},
{(const void*)g1326, "stationlocal.js:53 function"}, {(const void*)w1326, "stationlocal.js:53 function"},
{(const void*)g1343, "stationlocal.js:61 function"}, {(const void*)w1343, "stationlocal.js:61 function"},
{(const void*)g1426, "stationlocal.js:114 function"}, {(const void*)w1426, "stationlocal.js:114 function"},
{(const void*)w1441, "stationlocal.js:124 function"},
{(const void*)g1526, "stationwild.js:12 function"}, {(const void*)w1526, "stationwild.js:12 function"},
{(const void*)w1584, "stationwild.js:39 function"},
{(const void*)g1587, "stationwild.js:39 function"}, {(const void*)w1587, "stationwild.js:39 function"},
{(const void*)w1589, "stationwild.js:39 function"},
{(const void*)w1594, "stationwild.js:41 function"},
{(const void*)g1751, "stationmoonrest.js:11 leap"}, {(const void*)w1751, "stationmoonrest.js:11 leap"},
{(const void*)g1769, "stationmoonrest.js:31 function"}, {(const void*)w1769, "stationmoonrest.js:31 function"},
{(const void*)w1855, "stationmoon.js:25 function"},
{(const void*)w1885, "stationmoon.js:35 function"},
{(const void*)f1991, "clouds.js:237 h4"}, {(const void*)w1991, "clouds.js:237 h4"},
{(const void*)f2007, "clouds.js:318 top3"},
{(const void*)f2023, "weather.js:262 pace"},
{(const void*)f2055, "outside.js:15 drawOut"},
{(const void*)w2087, "roadcut.js:39 function"},
{(const void*)f2224, "light.js:86 r4"},
{(const void*)f2227, "light.js:109 mean"},
{(const void*)f2247, "lightview.js:8 mistOf"},
{(const void*)f2251, "lightview.js:26 halo2"},
{(const void*)f2474, "roadview.js:731 guards"},
{(const void*)f2591, "roadview.js:208 fade"},
{(const void*)w2746, "alpsland.js:78 function"},
{(const void*)f2805, "nevadaview.js:314 h4"},
{(const void*)f2813, "nevadaview.js:323 sash"},
{(const void*)w2963, "nevadacity.js:161 function"},
{(const void*)w3065, "africamarket.js:67 function"},
{(const void*)w3108, "asiaview.js:169 function"},
{(const void*)f3130, "asiaview.js:197 ok2"},
{(const void*)f3134, "asiaview.js:202 bad"},
{(const void*)f3177, "asiaplaces.js:75 over13"}, {(const void*)w3177, "asiaplaces.js:75 over13"},
{(const void*)f3240, "africaplaces.js:97 shops"},
{(const void*)f3273, "floridaview.js:90 ok2"},
{(const void*)f3451, "mooncity.js:79 r4"},
{(const void*)w3496, "mooncity.js:117 function"},
{(const void*)f3563, "mooncity.js:199 lining"},
{(const void*)f3661, "moonlockview.js:99 slab2"},
{(const void*)f3761, "japankit.js:152 tea"},
{(const void*)w3791, "japantokyo.js:15 function"},
{(const void*)w3907, "japantokyo.js:233 function"},
{(const void*)w3959, "japansights.js:56 function"},
{(const void*)f4106, "earth.js:38 prime"},
{(const void*)w4170, "earth.js:90 function"},
{(const void*)w4293, "sown.js:49 function"},
{(const void*)f4354, "gallery.js:15 frost"},
{(const void*)w4525, "canyon.js:24 function"},
{(const void*)w4611, "form3.js:102 function"},
{(const void*)f4624, "form3.js:144 bb"}, {(const void*)w4624, "form3.js:144 bb"},
{(const void*)f4744, "houses.js:32 H7"},
{(const void*)f4774, "houses.js:58 e"},
{(const void*)f4776, "lineup.js:11 y"},
{(const void*)w4803, "storypeople.js:35 function"},
{(const void*)w4833, "meet.js:41 function"},
{(const void*)w4838, "meet.js:43 function"},
{(const void*)w4939, "tokyo.js:26 draw"},
{(const void*)w5043, "skin.js:35 function"},
{(const void*)w5060, "solid.js:12 function"},
{(const void*)f5123, "solid.js:66 slim4"},
{(const void*)f5169, "solid.js:82 first4"},
{(const void*)w5211, "solid.js:134 function"},
{(const void*)f5221, "solid.js:137 quad2"},
{(const void*)w5241, "solid.js:147 wheel6"},
{(const void*)w5263, "solid.js:163 function"},
{(const void*)f5341, "rear.js:80 blow3"},
{(const void*)w5540, "retuned.js:39 function"},
{(const void*)f5600, "builder.js:15 target"},
{(const void*)w5720, "careerroad.js:24 function"},
{(const void*)f5724, "careerroad.js:27 read7"},
{(const void*)w5814, "career.js:384 function"},
{(const void*)w5828, "career.js:423 function"},
{(const void*)w5987, "career.js:935 function"},
{(const void*)w5997, "career.js:947 function"},
{(const void*)f6012, "shopcal.js:10 under13"},
{(const void*)f6016, "shopyard.js:6 yard2"},
{(const void*)w6050, "shoprudy.js:35 function"},
{(const void*)f6148, "shopollie.js:49 still9"}, {(const void*)w6148, "shopollie.js:49 still9"},
{(const void*)f6159, "shopollie.js:64 at19"},
{(const void*)w6189, "shopollie.js:92 function"},
{(const void*)f6423, "shopshed.js:214 cooks"}, {(const void*)w6423, "shopshed.js:214 cooks"},
{(const void*)w6426, "shopshed.js:216 at"},
{(const void*)f6491, "shopshed.js:275 ditched"}, {(const void*)w6491, "shopshed.js:275 ditched"},
{(const void*)w6499, "shopshed.js:280 function"},
{(const void*)f6502, "shopshed.js:283 mostly"},
{(const void*)f6550, "shopacts.js:20 on52"},
{(const void*)w6574, "shopacts.js:48 function"},
{(const void*)w6710, "shopdeal.js:115 function"},
{(const void*)f6779, "storynear.js:88 hand4"},
{(const void*)f6831, "main.js:110 keepBest"},
{(const void*)w6841, "main.js:196 function"},
{(const void*)f6887, "main.js:577 heatStep"},
{(const void*)w7002, "draw.js:124 function"},
{(const void*)w7037, "draw.js:203 bigSpeed"},
{(const void*)w7096, "draw.js:290 function"},
{(const void*)w7206, "dials2.js:133 live"},
{(const void*)w7343, "swaps.js:8 engineOf"},
{(const void*)w7406, "dials.js:122 lamp"},
{(const void*)w7485, "dials.js:276 pos"},
{(const void*)w7539, "dials.js:383 function"},
{(const void*)w7654, "dials.js:597 state"},
{(const void*)w7715, "clocks.js:184 on"},
{(const void*)w7855, "ready.js:21 function"},
{(const void*)w7944, "keysigns.js:8 function"},
{(const void*)w8122, "traffic.js:129 lid"},
{(const void*)w8171, "traffic.js:228 nose"},
{(const void*)w8174, "traffic.js:232 function"},
{(const void*)w8175, "traffic.js:235 lid"},
{(const void*)w8229, "traffic.js:316 back"},
{(const void*)w8341, "traffic.js:515 first"},
{(const void*)w8365, "traffic.js:563 rear"},
{(const void*)w8395, "traffic.js:617 nose"},
{(const void*)w8414, "traffic.js:646 back"},
{(const void*)w8444, "traffic.js:672 first"},
{(const void*)w8629, "carart.js:1325 function"},
{(const void*)w8664, "carart.js:1486 function"},
{(const void*)w8716, "young.js:22 dress2"},
{(const void*)w8784, "young.js:628 dash"},
{(const void*)w8794, "bikes.js:8 hex"},
{(const void*)w8894, "street.js:410 dash"},
{(const void*)w8897, "street.js:431 rear"},
{(const void*)w8965, "icons.js:431 dash"},
{(const void*)w8982, "icons.js:614 front"},
{(const void*)w8985, "icons.js:651 draw"},
{(const void*)w9054, "cars3.js:459 function"},
{(const void*)w9110, "groupc.js:18 rear"},
{(const void*)w9120, "groupc.js:149 rear"},
{(const void*)w9197, "hoods.js:101 draw"},
{(const void*)w9401, "built.js:21 function"},
{(const void*)w9415, "form.js:21 less"},
{(const void*)w9488, "townside.js:72 function"},
{(const void*)w9735, "pumproofs.js:23 second3"},
{(const void*)w9849, "alpsview.js:40 alphut"},
{(const void*)w9943, "alpsview.js:165 photo"},
{(const void*)w10081, "germanyland.js:59 quay"},
{(const void*)w10097, "germanyland.js:77 panes2"},
{(const void*)w10192, "germanylittles.js:76 snackstand"},
{(const void*)w10232, "europe.js:24 function"},
{(const void*)w10283, "roadfine.js:7 line4"},
{(const void*)w10311, "roadfine.js:75 seated"},
{(const void*)w10460, "roadclose.js:55 function"},
{(const void*)f10463, "roadclose.js:62 near15"},
{(const void*)w10589, "roadhand.js:140 steady"},
{(const void*)w10625, "roadpast.js:56 ask"},
{(const void*)w10637, "roadpast.js:85 room"},
{(const void*)w10720, "traffic.js:248 function"},
{(const void*)w10781, "roadage.js:81 function"},
{(const void*)w10782, "roadage.js:81 function"},
{(const void*)w11011, "fauna.js:118 function"},
{(const void*)w11107, "roadyard.js:13 fork"},
{(const void*)w11207, "stationkinds.js:97 bait"},
{(const void*)w11298, "restplace.js:33 mix32"},
{(const void*)g11321, "stationlocal.js:26 function"}, {(const void*)w11321, "stationlocal.js:26 function"},
{(const void*)g11397, "stationplays.js:95 function"}, {(const void*)w11397, "stationplays.js:95 function"},
{(const void*)g11474, "stationlife.js:28 go"}, {(const void*)w11474, "stationlife.js:28 go"},
{(const void*)w11529, "stationlife.js:106 leave"},
{(const void*)w11542, "stationlife.js:125 function"},
{(const void*)w11608, "stationlife.js:205 function"},
{(const void*)w11628, "stationlife.js:225 function"},
{(const void*)w11648, "stationlife.js:253 packet"},
{(const void*)w11775, "shopwrecks.js:1 ridge"},
{(const void*)w11810, "shopthings.js:1 hoist"},
{(const void*)w11871, "cloudpaint.js:144 len"},
{(const void*)w11896, "cloudpaint.js:192 function"},
{(const void*)w11916, "clouds.js:92 function"},
{(const void*)w11938, "clouds.js:171 onto"},
{(const void*)w11968, "weather.js:88 function"},
{(const void*)w11981, "weather.js:132 low9"},
{(const void*)w12073, "wild.js:130 wiper"},
{(const void*)w12082, "wild.js:141 ducks"},
{(const void*)w12140, "weatherview.js:123 sign"},
{(const void*)w12338, "cropforms.js:9 function"},
{(const void*)w12399, "light.js:10 css2"},
{(const void*)w12528, "alpssights.js:8 wake3"},
{(const void*)w12535, "alpssights.js:21 casa"},
{(const void*)w12765, "alpslittles.js:62 summitcross"},
{(const void*)w12826, "nevadaview.js:18 glow2"},
{(const void*)w12907, "nevadaview.js:237 pinnacle"},
{(const void*)w12916, "nevadaview.js:255 cowboy"},
{(const void*)w12980, "nevadaview.js:351 Y"},
{(const void*)w13011, "nevadaland.js:29 utah"},
{(const void*)w13028, "nevadaland.js:101 function"},
{(const void*)w13041, "nevadaland.js:142 function"},
{(const void*)w13050, "nevadaland.js:150 signName"},
{(const void*)w13108, "lap.js:18 floorOf2"},
{(const void*)w13250, "nevadasights.js:159 function"},
{(const void*)w13291, "nevadalittles.js:42 stargazers"},
{(const void*)w13409, "nevadalittles.js:190 blowntire"},
{(const void*)w13876, "africamarket.js:83 function"},
{(const void*)w13944, "asiaview.js:65 ohi"},
{(const void*)w14092, "asiaplaces.js:23 ash"},
{(const void*)w14115, "asiaplaces.js:168 hallgate"},
{(const void*)w14212, "africaplaces.js:28 flats"},
{(const void*)w14231, "africaplaces.js:134 function"},
{(const void*)w14239, "africaplaces.js:142 function"},
{(const void*)w14322, "africa.js:9 day11"},
{(const void*)w14432, "asiabazaar.js:53 function"},
{(const void*)w14540, "floridaview.js:30 seagrape"},
{(const void*)w14544, "floridaview.js:45 add5"},
{(const void*)w14548, "floridaview.js:62 share5"},
{(const void*)w14602, "floridaview.js:196 watertank"},
{(const void*)w14723, "floridaplaces.js:30 dunes2"},
{(const void*)f14762, "floridaplaces.js:167 f3"},
{(const void*)w14807, "floridaplaces.js:209 function"},
{(const void*)w14894, "floridacity.js:9 function"},
{(const void*)w14916, "floridacity.js:53 function"},
{(const void*)w14942, "florida.js:46 function"},
{(const void*)w14964, "florida.js:83 species"},
{(const void*)w14965, "florida.js:84 function"},
{(const void*)w15006, "moonplace.js:12 function"},
{(const void*)w15026, "moonplace.js:46 levelled"},
{(const void*)w15046, "moonstamp.js:35 step2"},
{(const void*)w15051, "moonstamp.js:54 function"},
{(const void*)w15055, "moonstamp.js:58 drum"},
{(const void*)w15074, "moonstamp.js:76 crates"},
{(const void*)w15216, "mooncity.js:123 look"},
{(const void*)w15283, "moonlockview.js:35 sum2"},
{(const void*)w15287, "moonlockview.js:62 function"},
{(const void*)w15323, "moonsights.js:24 crash"},
{(const void*)w15391, "dreamview.js:95 function"},
{(const void*)w15434, "dreamview.js:159 bouldertrack"},
{(const void*)w15556, "japantokyo.js:7 signOn"},
{(const void*)w15586, "japantokyo.js:154 rail"},
{(const void*)w15614, "japantowns.js:12 function"},
{(const void*)w15624, "japansights.js:9 function"},
{(const void*)w16144, "roofs.js:127 flanks2"},
{(const void*)w16208, "portal.js:7 near10"},
{(const void*)w16357, "sites.js:214 h4"},
{(const void*)w16375, "sites.js:251 up"},
{(const void*)w16441, "close.js:19 plant"},
{(const void*)w16608, "moon.js:150 front"},
{(const void*)w16640, "moon.js:158 molten"},
{(const void*)w16831, "loose.js:27 wallAt"},
{(const void*)w16882, "skyline.js:10 function"},
{(const void*)f16980, "scene.js:177 F6"},
{(const void*)w16986, "scene.js:186 cuts"},
{(const void*)w16990, "scene.js:190 function"},
{(const void*)w17039, "scene.js:222 function"},
{(const void*)w17055, "scene.js:232 function"},
{(const void*)f17087, "scene.js:269 U2"},
{(const void*)f17124, "scene.js:296 Q6"},
{(const void*)w17182, "scene.js:373 function"},
{(const void*)w17206, "scene.js:410 legs"},
{(const void*)w17315, "pen.js:48 wheel"},
{(const void*)w17465, "ride.js:1 KEEP"},
{(const void*)w17482, "herd.js:28 function"},
{(const void*)w17624, "fall.js:10 draw"},
{(const void*)w17635, "fall.js:40 draw"},
{(const void*)w17667, "view.js:9 stamp"},
{(const void*)f17669, "view.js:11 of4"},
{(const void*)w17748, "view.js:125 bars"},
{(const void*)w17800, "cab.js:26 lights"},
{(const void*)w18005, "scene.js:428 body"},
{(const void*)w18057, "scene.js:643 truck"},
{(const void*)w18090, "crash.js:78 thrown"},
{(const void*)f18197, "strip.js:99 X"},
{(const void*)w18202, "strip.js:113 hear"},
{(const void*)w18327, "together.js:17 asked4"},
{(const void*)w18358, "link.js:59 leave"},
{(const void*)w18433, "eveningroad.js:5 away"},
{(const void*)w18438, "eveningroad.js:9 clear"},
{(const void*)w18583, "crowd.js:264 function"},
{(const void*)g18598, "crowd.js:288 loop"}, {(const void*)w18598, "crowd.js:288 loop"},
{(const void*)w18669, "surroundlife.js:69 function"},
{(const void*)w18691, "surroundlife.js:92 function"},
{(const void*)w18707, "surroundlife.js:109 function"},
{(const void*)w18794, "surroundlife.js:199 function"},
{(const void*)w18795, "surroundlife.js:199 function"},
{(const void*)w18895, "surround.js:96 function"},
{(const void*)w19032, "surround.js:247 do"},
{(const void*)w19054, "surround.js:288 function"},
{(const void*)w19093, "station.js:93 C7"},
{(const void*)w19163, "station.js:224 airs"},
{(const void*)w19254, "announcer.js:79 function"},
{(const void*)w19256, "announcer.js:82 function"},
{(const void*)w19380, "stage.js:167 pane"},
{(const void*)w19532, "board.js:58 wideOf2"},
{(const void*)w19554, "roaddock.js:21 constructor"},
{(const void*)w19690, "tour.js:37 rare"},
{(const void*)f19742, "tour.js:150 q2"},
{(const void*)w19948, "pad.js:82 rumble"},
{(const void*)f20027, "heat.js:89 near15"},
{(const void*)w20041, "builder.js:10 partsOf2"},
{(const void*)w20055, "story.js:38 then"},
{(const void*)w20121, "story.js:161 then"},
{(const void*)w20353, "career.js:21 between5"},
{(const void*)w20521, "career.js:484 function"},
{(const void*)w20529, "career.js:488 text"},
{(const void*)w20534, "career.js:490 title"},
{(const void*)w20703, "career.js:643 price"},
{(const void*)w20709, "career.js:645 mixJob"},
{(const void*)w20715, "career.js:652 weekText"},
{(const void*)w20755, "career.js:889 southern"},
{(const void*)w21043, "shoprudy.js:65 function"},
{(const void*)w21066, "shoprudy.js:73 function"},
{(const void*)w21164, "shopollie.js:1 host"},
{(const void*)w21233, "shopollie.js:87 mixc16"},
{(const void*)w21386, "shopdrive.js:1 things"},
{(const void*)w21430, "shophome.js:5 rng5"},
{(const void*)w21440, "shophome.js:25 function"},
{(const void*)w21746, "shoplife.js:21 at"},
{(const void*)w21867, "shoplife.js:70 function"},
{(const void*)w21870, "shopvoice.js:28 echoOf"},
{(const void*)w21930, "shopsound.js:51 function"},
{(const void*)w21936, "shopsound.js:66 function"},
{(const void*)w22100, "shopdeal.js:34 tread"},
{(const void*)w22124, "shopdeal.js:55 function"},
{(const void*)w22176, "shopbig.js:67 title"},
{(const void*)w22262, "firstplaces.js:101 function"},
{(const void*)w22334, "firstevening.js:54 quiet"},
{(const void*)w22455, "tin.js:60 reach"},
{(const void*)w22470, "tin.js:92 function"},
{(const void*)w22482, "tin.js:107 tin"},
{(const void*)w22651, "weekcard.js:132 before"},
{(const void*)w22656, "weekcard.js:135 function"},
{(const void*)w22730, "weekcard.js:185 doomtruth"},
{(const void*)w22761, "weekcard.js:212 lamp"},
{(const void*)w22847, "storyart.js:90 kitchen"},
{(const void*)w22885, "storyart.js:103 tower"},
{(const void*)w22887, "storyart.js:105 live"},
{(const void*)w22954, "storyart.js:137 back"},
{(const void*)w22975, "storyart.js:144 over"},
{(const void*)w23089, "storyart.js:203 function"},
{(const void*)w23110, "storyart.js:210 teonear"},
{(const void*)w23135, "storyart.js:217 function"},
{(const void*)w23195, "storyart.js:264 function"},
{(const void*)w23202, "storyview.js:24 NAME3"},
{(const void*)w23243, "roadpages.js:27 field"},
{(const void*)w23266, "roadpages.js:48 function"},
{(const void*)w23321, "roadcards.js:59 live"},
{(const void*)w23323, "roadcards.js:61 at18"},
{(const void*)w23458, "careerview.js:123 done"},
{(const void*)w23479, "careerview.js:147 function"},
{(const void*)w23554, "careerview.js:216 function"},
{(const void*)w23688, "main.js:131 lockWords"},
{(const void*)w23724, "main.js:242 function"},
{(const void*)w23738, "main.js:270 live2"},
{(const void*)w23876, "main.js:392 unfold"},
{(const void*)w23917, "main.js:424 race"},
{(const void*)w23948, "main.js:445 padPage"},
{(const void*)w23995, "main.js:473 function"},
{(const void*)w24014, "main.js:496 function"},
{(const void*)w24075, "main.js:552 anim"},
{(const void*)w24145, "main.js:620 function"},
{(const void*)w24183, "main.js:633 function"},
{(const void*)w24194, "main.js:635 function"},
{(const void*)w24209, "main.js:642 back"},
{(const void*)w24253, "main.js:830 myName"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
