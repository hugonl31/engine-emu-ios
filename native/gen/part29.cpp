#include "game.hpp"
// quad2 10792
Value f68(Value n3_9113, Value l_9114, Value nn_9115, double how_9116, double m3_9117, Value put7_9095, Value uv_9102) { if (missing(how_9116)) how_9116 = 0.0; if (missing(m3_9117)) m3_9117 = 0.0; 
Value U2_9118 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9119 = t825.now();
(void)({ const Value t826[] = {element(l_9114, i_9119), ({ Arr* t827 = array(2); t827->push(n3_9113); spread(t827, element(U2_9118, i_9119)); const Value t827r = call(uv_9102, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9116), Value(m3_9117), (truthy(lengthOf(element(nn_9115, 0.0), SITE(400))) ? element(nn_9115, (less(i_9119, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9115)}; call(put7_9095, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// car 11466
Value f100(Value q2_9324) { Globals& G = *now_; 
Value s2_9325 = get(q2_9324, NM(103), SITE(480)); Value h4_9326 = element(element(s2_9325, (num(lengthOf(s2_9325, SITE(481))) - 1.0)), 1.0); double w_9327 = num(({ const Value t1042 = global(NM(14), SITE(482)); ({ Arr* t1043 = array(1); spread(t1043, ({ const Value t1044 = s2_9325; ({ const Value t1045[] = {Value(function(w101, "", 1, {}, 2))}; invoke(t1044, NM(16), SITE(483), t1045, uint32_t(1)); }); })); const Value t1043r = invoke(t1042, NM(130), SITE(484), t1043->a, uint32_t(t1043->n)); keep(t1043); t1043r; }); })); Value low9_9328 = element(element(s2_9325, 0.0), 1.0); Value open11_9329 = get(q2_9324, NM(137), SITE(485)); Value W9_9330 = ({ const Value t1046 = get(q2_9324, NM(4), SITE(486)); truthy(t1046) ? t1046 : Value(Jround((2.0 * w_9327))); }); Value near15_9331 = ({ Value t1048 = get(q2_9324, NM(138), SITE(487)); add(t1048, ({ const Value t1047 = get(q2_9324, NM(139), SITE(488)); !t1047.none() ? t1047 : Value(7.0); })); });
return ({ Obj* t1049 = object(11); t1049->put(NM(4), ({ const Value t1050[] = {W9_9330}; call(G.N2_442, undefined, t1050, uint32_t(1)); })); t1049->put(NM(140), ({ const Value t1051 = get(q2_9324, NM(140), SITE(489)); truthy(t1051) ? t1051 : h4_9326; })); t1049->put(NM(138), get(q2_9324, NM(138), SITE(490))); t1049->put(NM(141), s2_9325); t1049->put(NM(142), ({ const Value t1052 = get(q2_9324, NM(142), SITE(491)); truthy(t1052) ? t1052 : G.CAR_465; })); t1049->put(NM(143), ({ const Value t1053[] = {({ const Value t1058 = get(q2_9324, NM(143), SITE(492)); truthy(t1058) ? t1058 : add(Value(w_9327), ({ const Value t1057 = ({ Value t1055; t1055 = ({ const Value t1056 = get(q2_9324, NM(144), SITE(493)); if (t1056.none()) goto L1054; element(t1056, 0.0); }); L1054: t1055; }); !t1057.none() ? t1057 : Value(14.0); })); })}; call(G.N2_442, undefined, t1053, uint32_t(1)); })); copyInto(t1049, (truthy(get(q2_9324, NM(145), SITE(494))) ? made(SHAPE(8), {Value(true)}) : Value(object()))); copyInto(t1049, (truthy(get(q2_9324, NM(146), SITE(496))) ? made(SHAPE(9), {get(q2_9324, NM(146), SITE(495))}) : Value(object()))); copyInto(t1049, ({ const Value t1059 = get(q2_9324, NM(147), SITE(497)); truthy(t1059) ? t1059 : Value(object()); })); t1049->put(NM(148), Value(function(w102, "rear", 1, {q2_9324, low9_9328, Value(w_9327), near15_9331, s2_9325}, 0))); t1049->put(NM(149), Value(function(w104, "front", 1, {q2_9324, low9_9328, s2_9325, open11_9329, Value(w_9327), near15_9331}, 0))); Value{t1049}; });
}
// meet2 23559
double f256(Value P15_10465, Value Q6_10466, Value U2_10467, Value V5_10468) { 
double ux_10469 = ({ Value t3526 = element(Q6_10466, 0.0); (num(t3526) - num(element(P15_10465, 0.0))); }); double uy_10470 = ({ Value t3527 = element(Q6_10466, 1.0); (num(t3527) - num(element(P15_10465, 1.0))); }); double vx_10471 = ({ Value t3528 = element(V5_10468, 0.0); (num(t3528) - num(element(U2_10467, 0.0))); }); double vy_10472 = ({ Value t3529 = element(V5_10468, 1.0); (num(t3529) - num(element(U2_10467, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10467, 0.0); (num(t3530) - num(element(P15_10465, 0.0))); }) * vy_10472); (t3532 - (({ Value t3531 = element(U2_10467, 1.0); (num(t3531) - num(element(P15_10465, 1.0))); }) * vx_10471)); }) / ((ux_10469 * vy_10472) - (uy_10470 * vx_10471)));
}
// ring7 24779
Value f340(Value a3_11016, Value b_11017, Value ctx_10722) { Globals& G = *now_; 
(void)({ const Value t5272 = ctx_10722; invoke(t5272, NM(119), SITE(3137), nullptr, uint32_t(0)); });
(void)({ const Value t5273 = ctx_10722; ({ const Value t5274[] = {Value(0.0), Value(0.0), a3_11016, Value(0.0), Value(G.TAU6_678)}; invoke(t5273, NM(275), SITE(3138), t5274, uint32_t(5)); }); });
(void)({ const Value t5275 = ctx_10722; ({ const Value t5276[] = {b_11017, Value(0.0)}; invoke(t5275, NM(326), SITE(3139), t5276, uint32_t(2)); }); });
(void)({ const Value t5277 = ctx_10722; ({ const Value t5278[] = {Value(0.0), Value(0.0), b_11017, Value(0.0), Value(G.TAU6_678)}; invoke(t5277, NM(275), SITE(3140), t5278, uint32_t(5)); }); });
return undefined;
}
// function 24792
Value w344(const Call& c) { (void)c;   const Value A3_11023 = c.fn->held_()[0]; const Value B14_11024 = c.fn->held_()[1]; const Value base11_10750 = c.fn->held_()[2]; const Value ctx_10722 = c.fn->held_()[3]; const Value line10_11012 = c.fn->held_()[4]; const Value tone3_10740 = c.fn->held_()[5]; const double u_10748 = num(c.fn->held_()[6]);   
(void)f340(A3_11023, B14_11024, ctx_10722);
(void)({ const Value t5341 = base11_10750; set(ctx_10722, NM(30), t5341, SITE(3179)); t5341; });
(void)({ const Value t5342 = f341(listed({TX(426), TX(427), TX(428), TX(429)}), A3_11023, ctx_10722, tone3_10740); set(ctx_10722, NM(27), t5342, SITE(3180)); t5342; });
(void)({ const Value t5343 = ctx_10722; ({ const Value t5344[] = {TX(194)}; invoke(t5343, NM(204), SITE(3181), t5344, uint32_t(1)); }); });
(void)f303(Value(0.6), Value(0.8), u_10748, ctx_10722, base11_10750);
(void)({ const Value t5345 = line10_11012; set(ctx_10722, NM(289), t5345, SITE(3182)); t5345; });
(void)({ const Value t5346 = ctx_10722; invoke(t5346, NM(291), SITE(3183), nullptr, uint32_t(0)); });
return undefined;
}
// of4 37709
Value f378(Value l_11260, double n3_11261, Value r4_11248) { 
return element(l_11260, double(i32(({ Value t5888 = ({ const Value t5887[] = {Value(n3_11261)}; call(r4_11248, undefined, t5887, uint32_t(1)); }); (num(t5888) * num(lengthOf(l_11260, SITE(3561)))); })) | i32(0.0)));
}
// function 37924
Value w389(const Call& c) { (void)c;   const double x02_11346 = num(c.fn->held_()[0]); const double x12_11347 = num(c.fn->held_()[1]);  Value t_11365 = c[0]; 
return Value(((x02_11346 > (num(get(t_11365, NM(60), SITE(3684))) - 4.0)) && less(Value(x12_11347), add(get(t_11365, NM(129), SITE(3685)), Value(4.0)), 0)));
}
// function 37970
Value w399(const Call& c) { (void)c;   const double X_11394 = num(c.fn->held_()[0]);  Value q2_11404 = c[0]; 
return Value((std::fabs((num(get(q2_11404, NM(103), SITE(3732))) - X_11394)) < 200.0));
}
// function 38100
Value w410(const Call& c) { (void)c;   const Value c2_11420 = c.fn->held_()[0];  const Value t6179 = listOf(c[0]); Value x_11482 = element(t6179, 0.0); Value y_11483 = element(t6179, 1.0); Value i_11484 = c[1]; 
return (truthy(i_11484) ? ({ const Value t6180 = c2_11420; ({ const Value t6181[] = {x_11482, y_11483}; invoke(t6180, NM(276), SITE(3842), t6181, uint32_t(2)); }); }) : ({ const Value t6182 = c2_11420; ({ const Value t6183[] = {x_11482, y_11483}; invoke(t6182, NM(326), SITE(3843), t6183, uint32_t(2)); }); }));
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
for (Walk t6255(G.NAMES2_1054); t6255.next();) { Value k_11516 = t6255.now();
(void)eraseAt(G.c_1055, k_11516);
}
(void)(G.c_1055 = null);
return G.n_1062;
}
// shine 39788
Value w503(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11888 = c.fn->held_()[0]; const Value c2_11885 = c.fn->held_()[1]; const Value X_11896 = c.fn->held_()[2]; const Value Y_11897 = c.fn->held_()[3]; const double m3_11890 = num(c.fn->held_()[4]); const Value css12_11886 = c.fn->held_()[5]; const Value x_11892 = c.fn->held_()[6]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11891 = c.fn->held_()[8]; const double y_11893 = num(c.fn->held_()[9]);  Value a2_12047 = c[0]; Value b_12048 = c[1]; Value R6_12049 = c[2]; Value t6943 = c[3]; if (t6943.undef()) t6943 = G.WARM4_1157; Value q2_12050 = t6943; Value t6944 = c[4]; if (t6944.undef()) t6944 = Value(0.3); Value al_12051 = t6944; Value t6945 = c[5]; if (t6945.undef()) t6945 = Value(0.4); Value p_12052 = t6945; 
double v_12053 = (num(({ const Value t6946 = L5_11888; ({ const Value t6947[] = {p_12052, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6946, NM(220), SITE(4314), t6947, uint32_t(4)); }); })) * num(al_12051));
if ((v_12053 < 0.01)) {
return undefined;
}
Value g_12054 = ({ const Value t6948 = c2_11885; ({ const Value t6949[] = {f478(a2_12047, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_12048, y_11893, m3_11890)), Value(0.0), f478(a2_12047, x_11892, ox_11902, m3_11890, dir_11891), Value(f479(b_12048, y_11893, m3_11890)), Value((num(R6_12049) * m3_11890))}; invoke(t6948, NM(44), SITE(4315), t6949, uint32_t(6)); }); });
(void)({ const Value t6950 = g_12054; ({ const Value t6951[] = {Value(0.0), ({ const Value t6952[] = {q2_12050, Value(v_12053)}; call(css12_11886, undefined, t6952, uint32_t(2)); })}; invoke(t6950, NM(45), SITE(4316), t6951, uint32_t(2)); }); });
(void)({ const Value t6953 = g_12054; ({ const Value t6954[] = {Value(1.0), ({ const Value t6955[] = {q2_12050, Value(0.0)}; call(css12_11886, undefined, t6955, uint32_t(2)); })}; invoke(t6953, NM(45), SITE(4317), t6954, uint32_t(2)); }); });
(void)({ const Value t6956 = g_12054; set(c2_11885, NM(27), t6956, SITE(4318)); t6956; });
double lo_12055 = (less(b_12048, Value(0.0), 3) ? Jmin(1.0, (num(add(b_12048, Value(0.4))) / num(R6_12049))) : 1.0);
if ((lo_12055 > 0.98)) {
{
(void)({ const Value t6957 = c2_11885; ({ const Value t6958[] = {Value(({ Value t6959 = f478(a2_12047, x_11892, ox_11902, m3_11890, dir_11891); (num(t6959) - (num(R6_12049) * m3_11890)); })), Value(({ double t6960 = f479(b_12048, y_11893, m3_11890); (t6960 - (num(R6_12049) * m3_11890)); })), Value(((2.0 * num(R6_12049)) * m3_11890)), Value(((2.0 * num(R6_12049)) * m3_11890))}; invoke(t6957, NM(46), SITE(4319), t6958, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6961 = c2_11885; ({ const Value t6962[] = {Value(({ Value t6963 = f478(a2_12047, x_11892, ox_11902, m3_11890, dir_11891); (num(t6963) - (num(R6_12049) * m3_11890)); })), Value(({ double t6964 = f479(b_12048, y_11893, m3_11890); (t6964 - (num(R6_12049) * m3_11890)); })), Value(((2.0 * num(R6_12049)) * m3_11890)), Value((num(R6_12049) * m3_11890))}; invoke(t6961, NM(46), SITE(4320), t6962, uint32_t(4)); }); });
(void)({ const Value t6965 = c2_11885; invoke(t6965, NM(35), SITE(4321), nullptr, uint32_t(0)); });
(void)({ const Value t6966 = c2_11885; ({ const Value t6967[] = {Value(0.0), Value(f479(b_12048, y_11893, m3_11890))}; invoke(t6966, NM(187), SITE(4322), t6967, uint32_t(2)); }); });
(void)({ const Value t6968 = c2_11885; ({ const Value t6969[] = {Value(1.0), Value(lo_12055)}; invoke(t6968, NM(188), SITE(4323), t6969, uint32_t(2)); }); });
(void)({ const Value t6970 = c2_11885; ({ const Value t6971[] = {Value(0.0), Value((-f479(b_12048, y_11893, m3_11890)))}; invoke(t6970, NM(187), SITE(4324), t6971, uint32_t(2)); }); });
(void)({ const Value t6972 = c2_11885; ({ const Value t6973[] = {Value(({ Value t6974 = f478(a2_12047, x_11892, ox_11902, m3_11890, dir_11891); (num(t6974) - (num(R6_12049) * m3_11890)); })), Value(f479(b_12048, y_11893, m3_11890)), Value(((2.0 * num(R6_12049)) * m3_11890)), Value((num(R6_12049) * m3_11890))}; invoke(t6972, NM(46), SITE(4325), t6973, uint32_t(4)); }); });
(void)({ const Value t6975 = c2_11885; invoke(t6975, NM(40), SITE(4326), nullptr, uint32_t(0)); });
return undefined;
}
// put7 48788
Value f689(Value kind4_13681, Value x2_13682, Value o_13683, Value c2_13502, Value items_13545) { if (missing(o_13683)) o_13683 = Value(object()); 
Value it_13684 = ({ Obj* t10524 = object(4); t10524->put(NM(83), kind4_13681); t10524->put(NM(103), add(get(c2_13502, NM(486), SITE(6517)), x2_13682)); t10524->put(NM(7), x2_13682); copyInto(t10524, o_13683); Value{t10524}; });
(void)({ const Value t10525 = items_13545; ({ const Value t10526[] = {it_13684}; invoke(t10525, NM(2), SITE(6518), t10526, uint32_t(1)); }); });
return it_13684;
}
Value w689(const Call& c) { (void)c; const Value c2_13502 = c.fn->held_()[0]; const Value items_13545 = c.fn->held_()[1]; return Value(f689(c[0], c[1], c[2], c2_13502, items_13545)); }
// near15 48573
Value f752(Value id_13888, Box* N8_13451, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433) { 
double j_13889 = std::floor((num(id_13888) / num(N8_13451->v))); double i_13890 = (num(id_13888) - (j_13889 * num(N8_13451->v))); Value l_13891 = f746(Value(j_13889), journeys9_13443, JOURNEYS_13437, seed2_13433);
return (((i_13890 < 0.0) || less(Value(i_13890), lengthOf(l_13891, SITE(6712)), 3)) ? null : element(l_13891, i_13890));
}
// sea 48584
Value f758(Value q2_13908, Box* REG_13436) { 
return f740(q2_13908, TX(646), REG_13436);
}
// room9 48590
double f764(Value c2_13919, Box* REG_13436) { 
Value R6_13920 = element(REG_13436->v, get(c2_13919, NM(199), SITE(6751)));
return (truthy(get(R6_13920, NM(699), SITE(6756))) ? 1000000000.0 : ({ double t10818 = ((num((truthy(get(R6_13920, NM(366), SITE(6754))) ? Value(Jmin(num(get(R6_13920, NM(130), SITE(6752))), 4.5)) : get(R6_13920, NM(130), SITE(6753)))) / 100.0) * 0.7); (t10818 * Jmax(200.0, (num(get(c2_13919, NM(207), SITE(6755))) - 1300.0))); }));
}
// sky 49201
Value w825(const Call& c) { (void)c;   const Value year_13442 = c.fn->held_()[0]; Box* day0_13441 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_13440 = num(c.fn->held_()[2]);  Value t_14102 = c[0]; 
return f826(year_13442, day0_13441->v, t_14102, lat2_13440, MISSING, MISSING);
}
// all6 55593
Value f910(Value c2_14881, Value Y_14879, double N8_14876, Value bot_14880, Value x02_14877, double SP_14878) { 
(void)({ const Value t12910 = c2_14881; invoke(t12910, NM(119), SITE(8467), nullptr, uint32_t(0)); });
(void)({ const Value t12911 = c2_14881; ({ const Value t12912[] = {f908(0.0, x02_14877, SP_14878), element(Y_14879, 0.0)}; invoke(t12911, NM(326), SITE(8468), t12912, uint32_t(2)); }); });
{ double i_14918 = 1.0;
for (; (i_14918 < N8_14876); (i_14918 = (i_14918 + 1.0))) {
(void)({ const Value t12914 = c2_14881; ({ const Value t12915[] = {f908(i_14918, x02_14877, SP_14878), element(Y_14879, i_14918)}; invoke(t12914, NM(276), SITE(8469), t12915, uint32_t(2)); }); });
} }
(void)({ const Value t12916 = c2_14881; ({ const Value t12917[] = {f908(N8_14876, x02_14877, SP_14878), bot_14880}; invoke(t12916, NM(276), SITE(8470), t12917, uint32_t(2)); }); });
(void)({ const Value t12918 = c2_14881; ({ const Value t12919[] = {f908(0.0, x02_14877, SP_14878), bot_14880}; invoke(t12918, NM(276), SITE(8471), t12919, uint32_t(2)); }); });
(void)({ const Value t12920 = c2_14881; invoke(t12920, NM(277), SITE(8472), nullptr, uint32_t(0)); });
return undefined;
}
// cane 57479
Value w1009(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value line10_15331 = c.fn->held_()[3]; const Value c2_15327 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5];   
(void)({ Value t14061 = listed({listed({Value((num(x_15338) - 0.04)), add(y_15339, Value(0.03))}), listed({add(x_15338, Value(0.03)), add(y_15339, Value(0.04))}), listed({add(x_15338, Value(0.07)), Value(0.02)})}); f964(t14061, 0.028, ({ const Value t14060[] = {TX(840)}; call(tint4_15330, undefined, t14060, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
return undefined;
}
// bigball 57483
Value w1011(const Call& c) { (void)c;   const Value disc2_15334 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value it_15340 = c.fn->held_()[3];   
return ({ const Value t14065[] = {add(x_15338, Value(0.1)), add(y_15339, Value(0.02)), Value(0.2), it_15340}; call(disc2_15334, undefined, t14065, uint32_t(4)); });
}
// function 57956
Value w1063(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15475 = c.fn->held_()[0]; const Value elb_15476 = c.fn->held_()[1]; const Value q2_15425 = c.fn->held_()[2]; const Value leap3_15460 = c.fn->held_()[3]; const bool step5_15433 = truthy(c.fn->held_()[4]); const double ph_15459 = num(c.fn->held_()[5]); const Value OFF7_15462 = c.fn->held_()[6]; const Value o_15424 = c.fn->held_()[7]; const Value duty_15463 = c.fn->held_()[8]; const double down5_15465 = num(c.fn->held_()[9]); const bool fine2_15434 = truthy(c.fn->held_()[10]); const Value id_15431 = c.fn->held_()[11]; const double rise_15467 = num(c.fn->held_()[12]); const Value sit2_15468 = c.fn->held_()[13]; const Value itch_15451 = c.fn->held_()[14]; const Value T6_15432 = c.fn->held_()[15];  Value i_15517 = c[0]; 
bool hind_15518 = less(i_15517, Value(2.0), 0); bool far8_15519 = !truthy(double(i32(num(i_15517)) & i32(1.0)));
Value top3_15520 = (hind_15518 ? hip_15475 : elb_15476);
Value rest5_15521 = (hind_15518 ? get(q2_15425, NM(246), SITE(9372)) : get(q2_15425, NM(249), SITE(9373))); Value H7_15522 = element(rest5_15521, 1.0); Value X0_15523 = add(add(element(rest5_15521, 0.0), Value((hind_15518 ? (-0.05) : 0.01))), Value((far8_15519 ? (hind_15518 ? 0.07 : (-0.06)) : 0.0))); Value w_15524 = (hind_15518 ? get(q2_15425, NM(996), SITE(9374)) : get(q2_15425, NM(577), SITE(9375)));
Value fx2_15525 = X0_15523; Value fy2_15526 = Value(0.0);
if (truthy(leap3_15460)) {
{
double e_15533 = (far8_15519 ? 0.06 : 0.0);
if (hind_15518) {
{
(void)(fx2_15525 = ({ Value t14697 = fx2_15525; add(t14697, Value((num(({ const Value t14696[] = {Value((-0.36)), Value(0.16), leap3_15460}; call(G.mix3_265, undefined, t14696, uint32_t(3)); })) - e_15533))); }));
(void)(fy2_15526 = Value((num(({ const Value t14698[] = {Value(0.04), Value(0.3), leap3_15460}; call(G.mix3_265, undefined, t14698, uint32_t(3)); })) * num(H7_15522))));
}
} else {
{
(void)(fx2_15525 = ({ Value t14700 = fx2_15525; add(t14700, add(({ const Value t14699[] = {Value(0.02), Value(0.26), leap3_15460}; call(G.mix3_265, undefined, t14699, uint32_t(3)); }), Value(e_15533))); }));
(void)(fy2_15526 = Value((num(({ const Value t14701[] = {Value(0.42), Value(0.06), leap3_15460}; call(G.mix3_265, undefined, t14701, uint32_t(3)); })) * num(H7_15522))));
}
}
}
} else {
if (step5_15433) {
{
Value f3_15534 = ({ const Value t14702[] = {add(Value(ph_15459), element(OFF7_15462, i_15517)), ({ const Value t14703[] = {q2_15425, get(o_15424, NM(617), SITE(9376)), duty_15463}; call(G.reach__1899, undefined, t14703, uint32_t(3)); }), duty_15463, Value(((hind_15518 ? 0.1 : 0.13) * (truthy(get(o_15424, NM(617), SITE(9377))) ? 1.7 : 1.0)))}; call(G.foot__1902, undefined, t14702, uint32_t(4)); });
(void)(fx2_15525 = ({ Value t14704 = fx2_15525; add(t14704, element(f3_15534, 0.0)); }));
(void)(fy2_15526 = ({ Value t14705 = fy2_15526; add(t14705, element(f3_15534, 1.0)); }));
(void)(top3_15520 = listed({({ Value t14706 = element(top3_15520, 0.0); add(t14706, Value((num(element(f3_15534, 0.0)) * (hind_15518 ? 0.12 : 0.3)))); }), element(top3_15520, 1.0)}));
}
} else {
if ((!truthy(down5_15465) && fine2_15434)) {
(void)(fx2_15525 = ({ Value t14708 = fx2_15525; add(t14708, Value(((num(({ const Value t14707[] = {id_15431, add(Value(60.0), i_15517)}; call(G.hash_268, undefined, t14707, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t14709 = !hind_15518; !t14709 ? Value(t14709) : Value(rise_15467); }))) {
{
(void)(fy2_15526 = add(fy2_15526, Value(rise_15467)));
(void)(fx2_15525 = add(fx2_15525, Value(0.06)));
}
}
if (truthy(({ const Value t14710 = get(o_15424, NM(991), SITE(9378)); !truthy(t14710) ? t14710 : Value(hind_15518); }))) {
(void)(fx2_15525 = ({ Value t14711 = fx2_15525; add(t14711, Value((0.16 * num(get(o_15424, NM(991), SITE(9379)))))); }));
}
if (truthy(({ const Value t14712 = sit2_15468; !truthy(t14712) ? t14712 : Value(hind_15518); }))) {
{
Value hk_15535 = listed({add(add(element(top3_15520, 0.0), Value(0.06)), Value((far8_15519 ? 0.07 : 0.0))), Value((num(element(w_15524, 2.0)) * 1.3))}); Value kn2_15536 = listed({add(({ Value t14713 = element(top3_15520, 0.0); add(t14713, Value((0.36 * num(H7_15522)))); }), Value((far8_15519 ? 0.06 : 0.0))), ({ Value t14714 = element(top3_15520, 1.0); add(t14714, Value((0.28 * num(H7_15522)))); })});
return made(SHAPE(162), {Value(far8_15519), Value(hind_15518), listed({top3_15520, kn2_15536, hk_15535, listed({({ Value t14715 = element(hk_15535, 0.0); add(t14715, Value((0.14 * num(H7_15522)))); }), element(w_15524, 2.0)}), listed({({ Value t14716 = element(hk_15535, 0.0); add(t14716, Value((0.34 * num(H7_15522)))); }), Value((num(element(w_15524, 3.0)) * 0.8))})}), listed({Value((num(element(w_15524, 0.0)) * 1.15)), Value((num(element(w_15524, 1.0)) * 1.7)), Value((num(element(w_15524, 2.0)) * 1.2)), element(w_15524, 2.0), element(w_15524, 3.0)})});
}
}
if (truthy(down5_15465)) {
{
if (hind_15518) {
{
Value hk_15538 = listed({Value((num(add(element(get(q2_15425, NM(246), SITE(9380)), 0.0), Value(0.02))) - (far8_15519 ? (-0.08) : 0.0))), add(element(w_15524, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15519), Value(hind_15518), listed({top3_15520, ({ const Value t14717[] = {element(top3_15520, 0.0), element(top3_15520, 1.0), element(hk_15538, 0.0), element(hk_15538, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1896, undefined, t14717, uint32_t(7)); }), hk_15538, listed({({ Value t14718 = element(hk_15538, 0.0); add(t14718, Value((num(H7_15522) * 0.36))); }), element(w_15524, 2.0)}), listed({({ Value t14719 = element(hk_15538, 0.0); add(t14719, Value((num(H7_15522) * 0.42))); }), Value((num(element(w_15524, 3.0)) * 0.8))})}), listed({Value((num(element(w_15524, 0.0)) * 1.1)), Value((num(element(w_15524, 1.0)) * 1.2)), element(w_15524, 2.0), element(w_15524, 2.0), element(w_15524, 3.0)})});
}
}
Value kn2_15537 = listed({add(({ Value t14720 = element(get(q2_15425, NM(249), SITE(9381)), 0.0); add(t14720, Value((num(H7_15522) * 0.34))); }), Value((far8_15519 ? 0.1 : 0.0))), add(element(w_15524, 2.0), Value(0.01))});
return made(SHAPE(162), {Value(far8_15519), Value(hind_15518), listed({top3_15520, listed({({ const Value t14721[] = {element(top3_15520, 0.0), element(kn2_15537, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t14721, uint32_t(3)); }), ({ const Value t14722[] = {element(top3_15520, 1.0), element(kn2_15537, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t14722, uint32_t(3)); })}), kn2_15537, listed({Value(({ Value t14723 = element(kn2_15537, 0.0); (num(t14723) - (num(H7_15522) * 0.3)); })), Value((num(element(w_15524, 2.0)) * 0.9))}), listed({Value(({ Value t14724 = element(kn2_15537, 0.0); (num(t14724) - (num(H7_15522) * 0.36)); })), Value((num(element(w_15524, 3.0)) * 0.7))})}), listed({element(w_15524, 0.0), element(w_15524, 1.0), Value((num(element(w_15524, 1.0)) * 0.9)), element(w_15524, 2.0), element(w_15524, 3.0)})});
}
}
double turn8_15527 = 0.0;
if (truthy(({ const Value t14725 = get(o_15424, NM(882), SITE(9382)); !truthy(t14725) ? t14725 : Value(equal(i_15517, Value(1.0))); }))) {
{
(void)(fx2_15525 = Value(({ Value t14726 = element(get(q2_15425, NM(246), SITE(9383)), 0.0); (num(t14726) - (0.62 * num(H7_15522))); })));
(void)(fy2_15526 = Value((num(H7_15522) * 0.78)));
(void)(turn8_15527 = 1.35);
}
}
if (truthy(({ const Value t14727 = itch_15451; !truthy(t14727) ? t14727 : Value(equal(i_15517, Value(1.0))); }))) {
{
(void)(fx2_15525 = ({ const Value t14728[] = {fx2_15525, add(element(get(q2_15425, NM(249), SITE(9384)), 0.0), Value(0.12)), itch_15451}; call(G.mix3_265, undefined, t14728, uint32_t(3)); }));
(void)(fy2_15526 = ({ const Value t14729[] = {fy2_15526, Value((0.86 + (0.05 * num(({ const Value t14730[] = {Value((num(T6_15432) * 40.0))}; call(G.sin4_1864, undefined, t14730, uint32_t(1)); }))))), itch_15451}; call(G.mix3_265, undefined, t14729, uint32_t(3)); }));
(void)(turn8_15527 = ((-1.2) * num(itch_15451)));
}
}
double pn_15528 = (truthy(get(q2_15425, NM(995), SITE(9385))) ? 0.085 : 0.075); double up6_15529 = ({ Value t14732 = fy2_15526; (num(t14732) - (truthy(({ const double t14731 = rise_15467; !truthy(t14731) ? Value(t14731) : Value(!hind_15518); })) ? rise_15467 : 0.0)); });
if (hind_15518) {
{
Value lean6_15539 = ({ Value t14734 = add(({ const Value t14733[] = {Value(((num(X0_15523) - num(fx2_15525)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t14733, uint32_t(3)); }), Value((up6_15529 * 1.6))); add(t14734, Value(turn8_15527)); }); double Mt_15540 = (num(H7_15522) * (truthy(get(q2_15425, NM(995), SITE(9386))) ? 0.3 : 0.33)); Value ft2_15541 = listed({Value(((num(fx2_15525) - 0.02) - (0.25 * up6_15529))), add(fy2_15526, Value(pn_15528))}); Value hk_15542 = listed({Value(({ Value t14737 = ({ Value t14736 = element(ft2_15541, 0.0); add(t14736, Value((num(({ const Value t14735[] = {lean6_15539}; call(G.sin4_1864, undefined, t14735, uint32_t(1)); })) * Mt_15540))); }); (num(t14737) - (truthy(get(q2_15425, NM(995), SITE(9387))) ? 0.045 : 0.02)); })), ({ Value t14739 = element(ft2_15541, 1.0); add(t14739, Value((num(({ const Value t14738[] = {lean6_15539}; call(G.cos3_1865, undefined, t14738, uint32_t(1)); })) * Mt_15540))); })}); Value d2_15543 = ({ const Value t14740[] = {Value(((num(element(get(q2_15425, NM(246), SITE(9388)), 0.0)) - num(X0_15523)) + 0.02)), Value(((num(H7_15522) - pn_15528) - Mt_15540))}; call(G.hypot3_1871, undefined, t14740, uint32_t(2)); }); double la_15544 = (num(d2_15543) * 0.56); double lb_15545 = (num(d2_15543) * 0.54);
return made(SHAPE(162), {Value(far8_15519), Value(hind_15518), listed({top3_15520, ({ const Value t14741[] = {element(top3_15520, 0.0), element(top3_15520, 1.0), element(hk_15542, 0.0), element(hk_15542, 1.0), Value(la_15544), Value(lb_15545), Value(1.0)}; call(G.bend_1896, undefined, t14741, uint32_t(7)); }), hk_15542, ft2_15541, listed({({ Value t14742 = fx2_15525; add(t14742, Value((truthy(get(q2_15425, NM(995), SITE(9389))) ? 0.03 : 0.012))); }), add(fy2_15526, Value(0.02))})}), listed({element(w_15524, 0.0), Value((num(element(w_15524, 1.0)) * 1.45)), Value((num(element(w_15524, 1.0)) * 0.8)), element(w_15524, 2.0), element(w_15524, 3.0)})});
}
}
Value ft_15530 = listed({Value(((num(fx2_15525) - 0.012) - (0.5 * up6_15529))), add(fy2_15526, Value(pn_15528))}); double d_15531 = (num(H7_15522) - pn_15528); Value kn_15532 = ({ const Value t14743[] = {element(top3_15520, 0.0), element(top3_15520, 1.0), element(ft_15530, 0.0), element(ft_15530, 1.0), Value((d_15531 * 0.52)), Value((d_15531 * 0.492)), Value(1.0)}; call(G.bend_1896, undefined, t14743, uint32_t(7)); });
return made(SHAPE(162), {Value(far8_15519), Value(hind_15518), listed({top3_15520, listed({({ const Value t14744[] = {element(top3_15520, 0.0), element(kn_15532, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t14744, uint32_t(3)); }), ({ const Value t14745[] = {element(top3_15520, 1.0), element(kn_15532, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t14745, uint32_t(3)); })}), kn_15532, ft_15530, listed({({ Value t14746 = fx2_15525; add(t14746, Value((truthy(get(q2_15425, NM(995), SITE(9390))) ? 0.03 : 0.012))); }), add(fy2_15526, Value(0.02))})}), listed({element(w_15524, 0.0), Value((num(element(w_15524, 1.0)) * 1.12)), Value((num(element(w_15524, 1.0)) * 0.88)), element(w_15524, 2.0), element(w_15524, 3.0)})});
}
// at19 58566
Value f1094(double t_15713, Value crest3_15488) { 
double u_15714 = (1.0 - t_15713);
return listed({Value(({ double t15345 = ({ double t15344 = ((u_15714 * u_15714) * num(element(crest3_15488, 0.0))); (t15344 + (((2.0 * u_15714) * t_15713) * num(element(crest3_15488, 2.0)))); }); (t15345 + ((t_15713 * t_15713) * num(element(crest3_15488, 4.0)))); })), Value(({ double t15347 = ({ double t15346 = ((u_15714 * u_15714) * num(element(crest3_15488, 1.0))); (t15346 + (((2.0 * u_15714) * t_15713) * num(element(crest3_15488, 3.0)))); }); (t15347 + ((t_15713 * t_15713) * num(element(crest3_15488, 5.0)))); }))});
}
// tint4 59117
Value f1103(Value v_15870, Value o_15784) { 
return (truthy(get(o_15784, NM(168), SITE(10443))) ? ({ const Value t16300 = o_15784; ({ const Value t16301[] = {v_15870}; invoke(t16300, NM(168), SITE(10442), t16301, uint32_t(1)); }); }) : v_15870);
}
// function 60766
Value w1156(const Call& c) { (void)c;     Value q2_16358 = c[0]; 
return (less(lengthOf(q2_16358, SITE(11362)), Value(4.0), 1) ? ({ Arr* t17920 = array(3); spread(t17920, ({ const Value t17921 = q2_16358; ({ const Value t17922[] = {Value(0.0), Value(4.0)}; invoke(t17921, NM(74), SITE(11360), t17922, uint32_t(2)); }); })); t17920->push(f1151(element(q2_16358, 4.0), true)); spread(t17920, ({ const Value t17923 = q2_16358; ({ const Value t17924[] = {Value(5.0)}; invoke(t17923, NM(74), SITE(11361), t17924, uint32_t(1)); }); })); Value{t17920}; }) : q2_16358);
}
// function 61676
Value w1184(const Call& c) { (void)c;     Value v_16574 = c[0]; 
return Value((num(v_16574) * 0.8));
}
// function 64218
Value w1397(const Call& c) { (void)c;     Value b_17486 = c[0]; 
return ({ const Value t21208 = b_17486; ({ const Value t21209[] = {Value(1.0)}; invoke(t21208, NM(143), SITE(13403), t21209, uint32_t(1)); }); });
}
// function 64633
static Sleeper g1467(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17630 = c.fn->held_()[0]; const Value S44_17624 = c.fn->held_()[1];  
(void)({ const double t22090 = 1.0; set(d_17630, NM(990), Value(t22090), SITE(14035)); t22090; });
(void)(co_await Each{({ const Value t22091 = S44_17624; ({ const Value t22092[] = {({ const Value t22093 = S44_17624; ({ const Value t22094[] = {Value(3.0), Value(5.0)}; invoke(t22093, NM(126), SITE(14036), t22094, uint32_t(2)); }); })}; invoke(t22091, NM(1069), SITE(14037), t22092, uint32_t(1)); }); })});
(void)({ const double t22095 = 0.0; set(d_17630, NM(990), Value(t22095), SITE(14038)); t22095; });
co_return undefined;
}
Value w1467(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1467(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64677
Value w1475(const Call& c) { (void)c;     Value a2_17646 = c[0]; 
return ({ const Value t22184 = a2_17646; ({ const Value t22185[] = {TX(1179), Value(2.0)}; invoke(t22184, NM(1131), SITE(14101), t22185, uint32_t(2)); }); });
}
// function 65446
Value w1586(const Call& c) { (void)c;   const Value S44_17884 = c.fn->held_()[0]; const Value D11_17886 = c.fn->held_()[1];  Value a2_17902 = c[0]; Value i_17903 = c[1]; 
return ({ const Value t24070 = Value(function(w1587, "", 0, {S44_17884, i_17903, a2_17902, D11_17886}, 0)); call(t24070, undefined, nullptr, uint32_t(0)); });
}
// function 66538
Value w1704(const Call& c) { (void)c;   const Value S44_18173 = c.fn->held_()[0];  Value dx_18175 = c[0]; Value i_18176 = c[1]; 
Value a2_18177 = ({ const Value t26119 = S44_18173; ({ const Value t26120[] = {({ const Value t26121 = S44_18173; ({ const Value t26122[] = {TX(53), TX(1118), TX(1118)}; invoke(t26121, NM(1128), SITE(16715), t26122, uint32_t(3)); }); }), TX(13)}; invoke(t26119, NM(1129), SITE(16716), t26120, uint32_t(2)); }); });
(void)({ const Value t26123 = a2_18177; const Value t26125 = get(t26123, NM(7), SITE(16717)); const double t26126 = (num(t26125) - (num(i_18176) * 0.8)); set(t26123, NM(7), Value(t26126), SITE(16718)); t26126; });
(void)({ const Value t26127 = add(get(S44_18173, NM(7), SITE(16719)), dx_18175); set(a2_18177, NM(428), t26127, SITE(16720)); t26127; });
return a2_18177;
}
// moon 68770
Value f1818(Value P15_18570) { Globals& G = *now_; 
Value MO_18571 = listed({TX(191)});
(void)({ Value t28571 = made(SHAPE(348), {TX(501), Value(3.0)}); f1819(TX(1747), 0.0, t28571, Value(function(w1822, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28572 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1819(TX(1748), 0.0, t28572, Value(function(w1823, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28573 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(6.0)}); f1819(TX(1749), 0.0, t28573, Value(function(w1824, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28574 = made(SHAPE(348), {listed({TX(1125), TX(1116), TX(501)}), Value(5.0)}); f1819(TX(1750), 0.0, t28574, Value(function(w1825, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28575 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(7.0)}); f1819(TX(1751), 0.0, t28575, Value(function(w1831, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28576 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1819(TX(1752), 2.0, t28576, Value(function(w1836, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28577 = made(SHAPE(348), {listed({TX(1125), TX(501)}), Value(4.0)}); f1819(TX(1753), 1.0, t28577, Value(function(w1837, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28578 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1819(TX(1754), 2.0, t28578, Value(function(w1840, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28579 = made(SHAPE(362), {listed({TX(1125), TX(501)}), Value(6.0), TX(1718)}); f1819(TX(1755), 3.0, t28579, Value(function(w1845, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28580 = made(SHAPE(363), {TX(1116), Value(1.0), TX(1718), Value(true)}); f1819(TX(1756), 3.0, t28580, Value(function(w1848, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28581 = made(SHAPE(348), {listed({TX(1116), TX(1125)}), Value(5.0)}); f1820(TX(1757), 0.0, t28581, Value(function(w1849, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28582 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(3.4)}); f1820(TX(1758), 0.0, t28582, Value(function(w1856, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28583 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(3.0)}); f1821(TX(1759), 0.0, t28583, Value(function(w1857, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28584 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1821(TX(1760), 0.0, t28584, Value(function(w1858, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28585 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1761), 1.0, t28585, Value(function(w1859, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28586 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(6.0)}); f1820(TX(1762), 1.0, t28586, Value(function(w1860, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28587 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(6.0)}); f1820(TX(1763), 1.0, t28587, Value(function(w1867, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28588 = made(SHAPE(348), {listed({TX(1125), TX(1116)}), Value(5.0)}); f1820(TX(1764), 1.0, t28588, Value(function(w1874, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28589 = made(SHAPE(362), {TX(501), Value(6.0), TX(1718)}); f1820(TX(1765), 2.0, t28589, Value(function(w1875, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28590 = made(SHAPE(348), {listed({TX(501), TX(1125)}), Value(4.0)}); f1820(TX(1766), 2.0, t28590, Value(function(w1881, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ Value t28591 = made(SHAPE(362), {listed({TX(501), TX(1125)}), Value(6.0), TX(1718)}); f1820(TX(1767), 3.0, t28591, Value(function(w1884, "", 1, {}, 0)), P15_18570, MO_18571); });
(void)({ G.idle_7506; undefined; });
return undefined;
}
// function 68824
static Sleeper g1825(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18600 = c[0]; 
Value l_18601 = ({ const Value t28733[] = {S44_18600, listed({TX(1119), TX(1342), TX(1399), TX(53)}), Value(4.0)}; call(G.group5_2164, undefined, t28733, uint32_t(3)); }); Value c2_18602 = element(l_18601, 0.0);
(void)(co_await Each{({ const Value t28734 = S44_18600; ({ Arr* t28735 = array(1); spread(t28735, ({ const Value t28736 = l_18601; ({ const Value t28737[] = {Value(function(w1826, "", 2, {S44_18600}, 2))}; invoke(t28736, NM(16), SITE(18421), t28737, uint32_t(1)); }); })); const Value t28735r = invoke(t28734, NM(292), SITE(18422), t28735->a, uint32_t(t28735->n)); keep(t28735); t28735r; }); })});
(void)({ const double t28738 = 1.0; set(c2_18602, NM(370), Value(t28738), SITE(18423)); t28738; });
(void)({ const Value t28741 = ({ const Value t28739 = l_18601; ({ const Value t28740[] = {Value(1.0)}; invoke(t28739, NM(74), SITE(18424), t28740, uint32_t(1)); }); }); ({ const Value t28742[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t28741, NM(21), SITE(18425), t28742, uint32_t(1)); }); });
{ double i_18606 = 0.0;
for (; (i_18606 < 3.0); (i_18606 = (i_18606 + 1.0))) {
(void)(co_await Each{({ const Value t28744 = S44_18600; ({ Arr* t28745 = array(2); t28745->push(({ const Value t28746 = c2_18602; ({ const Value t28747[] = {TX(1071), Value(2.6), made(SHAPE(181), {TX(1075)})}; invoke(t28746, NM(1131), SITE(18426), t28747, uint32_t(3)); }); })); spread(t28745, ({ const Value t28750 = ({ const Value t28748 = l_18601; ({ const Value t28749[] = {Value(1.0)}; invoke(t28748, NM(74), SITE(18427), t28749, uint32_t(1)); }); }); ({ const Value t28751[] = {Value(function(w1828, "", 1, {S44_18600}, 2))}; invoke(t28750, NM(16), SITE(18428), t28751, uint32_t(1)); }); })); const Value t28745r = invoke(t28744, NM(292), SITE(18429), t28745->a, uint32_t(t28745->n)); keep(t28745); t28745r; }); })});
} }
(void)(co_await Each{({ const Value t28752 = S44_18600; ({ Arr* t28753 = array(2); t28753->push(({ const Value t28754 = c2_18602; ({ const Value t28755[] = {TX(925), Value(2.4)}; invoke(t28754, NM(1131), SITE(18430), t28755, uint32_t(2)); }); })); spread(t28753, ({ const Value t28758 = ({ const Value t28756 = l_18601; ({ const Value t28757[] = {Value(1.0)}; invoke(t28756, NM(74), SITE(18431), t28757, uint32_t(1)); }); }); ({ const Value t28759[] = {Value(function(w1829, "", 1, {}, 2))}; invoke(t28758, NM(16), SITE(18432), t28759, uint32_t(1)); }); })); const Value t28753r = invoke(t28752, NM(292), SITE(18433), t28753->a, uint32_t(t28753->n)); keep(t28753); t28753r; }); })});
(void)(co_await Each{({ const Value t28760 = S44_18600; ({ Arr* t28761 = array(1); spread(t28761, ({ const Value t28762 = l_18601; ({ const Value t28763[] = {Value(function(w1830, "", 1, {}, 2))}; invoke(t28762, NM(16), SITE(18434), t28763, uint32_t(1)); }); })); const Value t28761r = invoke(t28760, NM(292), SITE(18435), t28761->a, uint32_t(t28761->n)); keep(t28761); t28761r; }); })});
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// spot7 74402
Value f1984(Value r4_19901, double gen_19902, Value stay_19877, Value STILL2_19880, Value da_19879, Value dz_19864, Value H7_19871) { Globals& G = *now_; if (missing(gen_19902)) gen_19902 = 0.0; 
if (truthy(({ const bool t32038 = !truthy(stay_19877); t32038 ? Value(t32038) : get(r4_19901, NM(1264), SITE(20632)); }))) {
{
(void)({ const Value t32039 = get(r4_19901, NM(493), SITE(20633)); set(STILL2_19880, NM(867), t32039, SITE(20634)); t32039; });
(void)({ const double t32041 = (num(da_19879) * num(add(({ const Value t32040 = get(r4_19901, NM(493), SITE(20635)); truthy(t32040) ? t32040 : Value(0.0); }), dz_19864))); set(STILL2_19880, NM(171), Value(t32041), SITE(20636)); t32041; });
return STILL2_19880;
}
}
double span7_19903 = (num(get(r4_19901, NM(493), SITE(20637))) * 0.5); Value u_19904 = ({ Value t32048 = ({ double t32045 = ({ double t32043 = (num(({ Value t32042 = get(stay_19877, NM(474), SITE(20638)); add(t32042, element(get(H7_19871, NM(1300), SITE(20639)), 2.0)); })) / span7_19903); (t32043 + (num(get(r4_19901, NM(1283), SITE(20640))) * 0.618)); }); add(Value(t32045), ({ const Value t32044[] = {get(H7_19871, NM(492), SITE(20641)), Value(3150.0)}; call(G.hash_268, undefined, t32044, uint32_t(2)); })); }); add(t32048, ({ const Value t32047 = ({ Value t32046 = get(H7_19871, NM(1304), SITE(20642)); element(t32046, get(r4_19901, NM(1283), SITE(20643))); }); truthy(t32047) ? t32047 : Value(0.0); })); }); double n3_19905 = (std::floor(num(u_19904)) + gen_19902); double p_19906 = (num(u_19904) - n3_19905); double Z7_19907 = (num(get(r4_19901, NM(493), SITE(20644))) * (1.25 - (0.5 * p_19906))); double key7_19908 = ((num(get(r4_19901, NM(1283), SITE(20645))) * 4.0) + double(i32(n3_19905) & i32(3.0)));
Value q2_19909 = ({ const Value t32049 = get(stay_19877, NM(855), SITE(20646)); ({ const Value t32050[] = {Value(key7_19908)}; invoke(t32049, NM(75), SITE(20647), t32050, uint32_t(1)); }); });
if ((!truthy(q2_19909) || !equal(get(q2_19909, NM(126), SITE(20648)), Value(n3_19905)))) {
(void)({ const Value t32051 = get(stay_19877, NM(855), SITE(20649)); ({ const Value t32052[] = {Value(key7_19908), (q2_19909 = made(SHAPE(386), {Value(n3_19905), Value(Z7_19907), Value(0.0), Value(span7_19903)}))}; invoke(t32051, NM(76), SITE(20650), t32052, uint32_t(2)); }); });
}
if (!equal(get(q2_19909, NM(867), SITE(20651)), Value(Z7_19907))) {
{
(void)({ const Value t32053 = q2_19909; const Value t32055 = get(t32053, NM(1305), SITE(20652)); const Value t32056 = add(t32055, Value((num(da_19879) * (num(get(q2_19909, NM(867), SITE(20653))) - Z7_19907)))); set(t32053, NM(1305), t32056, SITE(20654)); t32056; });
(void)({ const double t32057 = Z7_19907; set(q2_19909, NM(867), Value(t32057), SITE(20655)); t32057; });
}
}
(void)({ Value t32060 = q2_19909; ({ const Value t32059 = ({ Value t32058 = get(q2_19909, NM(1305), SITE(20656)); add(t32058, Value((num(da_19879) * num(add(Value(Z7_19907), dz_19864))))); }); set(t32060, NM(171), t32059, SITE(20657)); t32059; }); });
(void)({ const double t32061 = p_19906; set(q2_19909, NM(124), Value(t32061), SITE(20658)); t32061; });
return q2_19909;
}
// go4 80101
Value f2205(Value b_21345, Box* a2_21343, Value R6_21148, Value zw_21314, Value at19_21174, Value Q6_21161, Value X0_21163, Value dX_21165, Value M7_21162) { Globals& G = *now_; 
if ((!equal(a2_21343->v, null) && ((num(b_21345) - num(a2_21343->v)) > 2.0))) {
{ double k2_21346 = std::floor((num(a2_21343->v) / 24.0));
for (; less(Value((k2_21346 * 24.0)), b_21345, 0); (k2_21346 = (k2_21346 + 1.0))) {
(void)({ const Value t34526 = R6_21148; ({ const Value t34527[] = {Value(({ Value t34528 = a2_21343->v; Jmax(num(t34528), (k2_21346 * 24.0)); })), Value(Jmin(num(b_21345), ((k2_21346 * 24.0) + 24.2))), Value(f2204(f2151(({ const Value t34529[] = {Value(((k2_21346 * 24.0) + 12.0)), a2_21343->v, b_21345}; call(G.clamp11_2535, undefined, t34529, uint32_t(3)); }), Q6_21161, X0_21163, dX_21165, M7_21162))), Value(0.78), Value(1.0)}; invoke(t34526, NM(763), SITE(22231), t34527, uint32_t(5)); }); });
} }
}
(void)(a2_21343->v = null);
return undefined;
}
// function 83692
Value w2367(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38997 = c2_22022->v; invoke(t38997, NM(204), SITE(24787), nullptr, uint32_t(0)); });
}
// lift6 85521
Value f2497(Value X_24094, Value world_22024) { 
return ({ const Value t41776 = world_22024; ({ const Value t41777[] = {X_24094}; invoke(t41776, NM(42), SITE(26430), t41777, uint32_t(1)); }); });
}
// slab4 85612
Value f2506(Value X0__24133, Value X1__24134, double h0_24135, Value h1_24136, Value col_24137, double al_24138, Box* PX_22058, double TZ2_24074, Box* smear_22124, Box* k_22042, Box* PY_22059, Box* c2_22022, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Value world_22024, Box* yh_22055, Box* H0_22052) { Globals& G = *now_; 
double x02_24139 = ({ Value t41809 = f2571(X0__24133, Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); (num(t41809) - ((num(smear_22124->v) * num(k_22042->v)) * 0.35)); }); Value x12_24140 = ({ Value t41810 = f2571(X1__24134, Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); add(t41810, Value(((num(smear_22124->v) * num(k_22042->v)) * 0.35))); }); double y_24141 = f2572(f2504(Value((num(add(X0__24133, X1__24134)) / 2.0)), world_22024), Value(TZ2_24074), yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ Value t41815 = c2_22022->v; ({ const Value t41814 = ({ const Value t41811[] = {col_24137, Value(({ double t41813 = (al_24138 * ({ Value t41812 = f2571(X1__24134, Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035); (num(t41812) - num(f2571(X0__24133, Value(TZ2_24074), carX_22053, s2_22045, f3_22043, dz_22035))); })); (t41813 / Jpow(Jmax(0.01, (num(x12_24140) - x02_24139)), 1.0)); }))}; call(G.css2_2554, undefined, t41811, uint32_t(2)); }); set(t41815, NM(27), t41814, SITE(26442)); t41814; }); });
(void)({ const Value t41816 = c2_22022->v; ({ const Value t41817[] = {Value(x02_24139), Value((y_24141 - (num(h1_24136) * num(k_22042->v)))), Value((num(x12_24140) - x02_24139)), Value(((num(h1_24136) - h0_24135) * num(k_22042->v)))}; invoke(t41816, NM(46), SITE(26443), t41817, uint32_t(4)); }); });
return undefined;
}
// H7 86355
double f2562(Value X_24576, Value world_22024) { 
return (num(({ const Value t43026 = world_22024; ({ const Value t43027[] = {X_24576}; invoke(t43026, NM(42), SITE(27192), t43027, uint32_t(1)); }); })) - 0.12);
}
// nearAt 82421
Value f2616(Value X_24804, Value world_22024) { Globals& G = *now_; 
return ({ const Value t43322[] = {({ const Value t43323 = world_22024; ({ const Value t43324[] = {X_24804}; invoke(t43323, NM(497), SITE(27344), t43324, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t43322, uint32_t(1)); });
}
// lamped 82490
Value f2619(Value p_24812, Value q2_24813, double k2_24814) { Globals& G = *now_; 
return (truthy(k2_24814) ? ({ const Value t43339[] = {p_24812, ({ const Value t43340[] = {({ const Value t43341[] = {q2_24813}; call(G.hex5_2553, undefined, t43341, uint32_t(1)); }), Value(0.95)}; call(G.lampOn_2081, undefined, t43340, uint32_t(2)); }), Value((0.7 * k2_24814))}; call(G.mixc3_2555, undefined, t43339, uint32_t(3)); }) : p_24812);
}
// edge7 86583
Value f2702(Value p_25251, Value x_25195, Value w_25197) { Globals& G = *now_; 
return ({ const Value t43930[] = {Value((({ double t43931 = (num(p_25251) - num(x_25195)); Jmin(t43931, (num(add(x_25195, w_25197)) - num(p_25251))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43930, uint32_t(3)); });
}
// function 86717
Value w2719(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25306 = c.fn->held_()[0]; const double half6_25309 = num(c.fn->held_()[1]); const Value air_25213 = c.fn->held_()[2];  Value m3_25310 = c[0]; Value o_25311 = c[1]; 
return Value(Jmin(num(m3_25310), num(({ const Value t43969[] = {Value(({ double t43971 = ((({ double t43970 = std::fabs((num(element(o_25311, 0.0)) - num(p_25306))); (t43970 - num(element(o_25311, 1.0))); }) - half6_25309) - 5.0); (t43971 / (truthy(air_25213) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t43969, uint32_t(1)); }))));
}
// all6 90172
Value f2799(double d_25787, Value c2_25769, Value top3_25779, Value low9_25780) { if (missing(d_25787)) d_25787 = 0.0; 
(void)({ const Value t44980 = c2_25769; invoke(t44980, NM(119), SITE(28554), nullptr, uint32_t(0)); });
(void)({ const Value t44981 = top3_25779; ({ const Value t44982[] = {Value(function(w2800, "", 2, {c2_25769, Value(d_25787)}, 2))}; invoke(t44981, NM(21), SITE(28555), t44982, uint32_t(1)); }); });
{ double i_25790 = (num(lengthOf(low9_25780, SITE(28556))) - 1.0);
for (; (i_25790 >= 0.0); (i_25790 = (i_25790 - 1.0))) {
(void)({ const Value t44984 = c2_25769; ({ const Value t44985[] = {element(element(low9_25780, i_25790), 0.0), element(element(low9_25780, i_25790), 1.0)}; invoke(t44984, NM(276), SITE(28557), t44985, uint32_t(2)); }); });
} }
(void)({ const Value t44986 = c2_25769; invoke(t44986, NM(277), SITE(28558), nullptr, uint32_t(0)); });
return undefined;
}
// r4 92303
Value f2906(Value n3_26500, Value sd_26488, Box* i_26494) { Globals& G = *now_; 
return ({ const Value t46519[] = {sd_26488, add(Value(1895.0), n3_26500), i_26494->v}; call(G.hash_268, undefined, t46519, uint32_t(3)); });
}
Value w2906(const Call& c) { (void)c; const Value sd_26488 = c.fn->held_()[0]; Box* i_26494 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2906(c[0], sd_26488, i_26494)); }
// function 94842
Value w2928(const Call& c) { (void)c;   const Value x_26720 = c.fn->held_()[0]; const double d_26722 = num(c.fn->held_()[1]); const double y_26721 = num(c.fn->held_()[2]);  const Value t46952 = listOf(c[0]); Value a2_26727 = element(t46952, 0.0); Value b_26728 = element(t46952, 1.0); 
return listed({add(x_26720, Value((num(a2_26727) * d_26722))), add(Value(y_26721), b_26728)});
}
// function 96830
Value w2940(const Call& c) { Globals& G = *now_; (void)c;   const Value X_26774 = c.fn->held_()[0]; const Value r4_26772 = c.fn->held_()[1];  Value K4_26799 = c[0]; 
return ({ const Value t47182[] = {K4_26799, made(SHAPE(515), {X_26774}), Value(58.4), ({ Arr* t47183 = array(2); t47183->push(listed({Value((3.0 + (5.0 * num(({ const Value t47184[] = {Value(10.0)}; call(r4_26772, undefined, t47184, uint32_t(1)); }))))), TX(139), ({ Value t47186 = listed({TX(2155), TX(2156), TX(2157)}); element(t47186, double(i32((num(({ const Value t47185[] = {Value(11.0)}; call(r4_26772, undefined, t47185, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t47183, (less(({ const Value t47190[] = {Value(12.0)}; call(r4_26772, undefined, t47190, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t47187[] = {Value(13.0)}; call(r4_26772, undefined, t47187, uint32_t(1)); }))))), TX(1735), ({ Value t47189 = listed({TX(2158), TX(2159), TX(2160)}); element(t47189, double(i32((num(({ const Value t47188[] = {Value(14.0)}; call(r4_26772, undefined, t47188, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t47183}; })}; call(G.cars3_3024, undefined, t47182, uint32_t(4)); });
}
// part3 99518
Value f3023(double a2_27354, double b_27355, Value N8_27300, Value T_2_27338) { Globals& G = *now_; 
return (((b_27355 < 0.0) || less(Value(b_27355), N8_27300, 3)) ? Value(0.0) : ({ const Value t48457[] = {Value(({ double t48460 = (num(f3021(a2_27354, T_2_27338)) - 0.84); (t48460 / ({ const double t48459 = ({ Value t48458 = f3021(a2_27354, T_2_27338); (num(t48458) - num(f3021(b_27355, T_2_27338))); }); truthy(t48459) ? t48459 : 1.0; })); }))}; call(G.clamp4_264, undefined, t48457, uint32_t(1)); }));
}
// function 103019
Value w3148(const Call& c) { (void)c;   const double X_28369 = num(c.fn->held_()[0]); const Value wide4_28367 = c.fn->held_()[1];  Value q2_28373 = c[0]; 
return Value(((equal(get(q2_28373, NM(83), SITE(31812)), TX(616)) && less(get(q2_28373, NM(493), SITE(31813)), Value(90.0), 0)) && ({ double t50479 = std::fabs(((X_28369 + 2.6) - num(get(q2_28373, NM(103), SITE(31814))))); less(Value(t50479), ({ const Value t50478 = element(wide4_28367, get(q2_28373, NM(478), SITE(31815))); truthy(t50478) ? t50478 : Value(9.0); }), 0); })));
}
// pick7 105383
double f3234(Value u_29219, Value i_29205) { 
return ({ double t52307 = (double(i32((num(u_29219) * 2.0)) | i32(0.0)) * 2.0); (t52307 + double(i32(num(i_29205)) & i32(1.0))); });
}
// clayhouse 105503
Value f3248(Value K2_29319, Value P15_29320, Value r4_29321, Value mat5_29322, Value i_29323, Value W9_29324, Value X_29325) { Globals& G = *now_; 
if (less(({ const Value t52534[] = {Value(1.0)}; call(r4_29321, undefined, t52534, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52539 = (less(({ const Value t52535[] = {Value(2.0)}; call(r4_29321, undefined, t52535, uint32_t(1)); }), Value(0.5), 0) ? TX(2228) : TX(2176)); Value t52540 = add(X_29325, Value(4.0)); double t52541 = (6.0 + (2.0 * num(({ const Value t52536[] = {Value(3.0)}; call(r4_29321, undefined, t52536, uint32_t(1)); })))); double t52542 = double(i32(num(i_29323)) & i32(15.0)); Value t52543 = ({ 0.0; undefined; }); f2980(K2_29319, t52539, t52540, Value(61.0), Value(t52541), Value(t52542), mat5_29322, t52543, ({ const Value t52537 = P15_29320; ({ const Value t52538[] = {Value(0.0)}; invoke(t52537, NM(560), SITE(32883), t52538, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29326 = (less(({ const Value t52546[] = {Value(4.0)}; call(r4_29321, undefined, t52546, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29324, Value(0.03)) : Value(({ double t52545 = (num(W9_29324) - 0.6); (t52545 - (1.4 * num(({ const Value t52544[] = {Value(4.0)}; call(r4_29321, undefined, t52544, uint32_t(1)); })))); }))); Value h4_29327 = (truthy(({ const double t52550 = double(i32(num(i_29323)) & i32(1.0)); !truthy(t52550) ? Value(t52550) : Value(less(({ const Value t52549[] = {Value(5.0)}; call(r4_29321, undefined, t52549, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52547[] = {Value(6.0)}; call(r4_29321, undefined, t52547, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52548[] = {Value(6.0)}; call(r4_29321, undefined, t52548, uint32_t(1)); })))))); Value Q6_29328 = ({ Obj* t52551 = object(3); copyInto(t52551, P15_29320); t52551->put(NM(477), Value(function(w3249, "X", 1, {P15_29320, w_29326}, 2))); t52551->put(NM(560), get(P15_29320, NM(560), SITE(32884))); Value{t52551}; });
(void)({ Q6_29328; undefined; });
if (less(({ const Value t52552[] = {Value(7.0)}; call(r4_29321, undefined, t52552, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3055(K2_29319, P15_29320, Value(function(w3250, "", 1, {r4_29321}, 2)), mat5_29322, i_29323, w_29326, X_29325, TX(2229));
return undefined;
}
}
Value q2_29329 = ({ const Value t52553[] = {K2_29319, ({ const Value t52554 = P15_29320; ({ const Value t52555[] = {Value((num(w_29326) / 2.0))}; invoke(t52554, NM(477), SITE(32885), t52555, uint32_t(1)); }); }), ({ const Value t52556 = P15_29320; ({ const Value t52557[] = {Value(0.0)}; invoke(t52556, NM(560), SITE(32886), t52557, uint32_t(1)); }); }), get(P15_29320, NM(302), SITE(32887)), get(P15_29320, NM(190), SITE(32888))}; call(G.pen5_3174, undefined, t52553, uint32_t(5)); });
(void)({ Value t52560 = ({ Value t52559 = G.MUD_3307; element(t52559, double(i32((num(({ const Value t52558[] = {Value(20.0)}; call(r4_29321, undefined, t52558, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3227(K2_29319, q2_29329, mat5_29322, r4_29321, w_29326, h4_29327, t52560, less(get(P15_29320, NM(302), SITE(32889)), Value(3.0), 1)); });
if (less(h4_29327, Value(6.0), 1)) {
{
{ double e_29332 = 0.0;
for (; (e_29332 < 4.0); (e_29332 = (e_29332 + 1.0))) {
{
(void)({ const Value t52562 = q2_29329; ({ const Value t52563[] = {listed({listed({Value(({ double t52565 = (((-num(w_29326)) / 2.0) + 0.5); (t52565 + (({ double t52564 = e_29332; (t52564 * (num(w_29326) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52567 = (((-num(w_29326)) / 2.0) + 0.6); (t52567 + (({ double t52566 = e_29332; (t52566 * (num(w_29326) - 1.4)); }) / 3.0)); })), add(h4_29327, Value(0.9))}), listed({Value(({ double t52569 = (((-num(w_29326)) / 2.0) + 0.9); (t52569 + (({ double t52568 = e_29332; (t52568 * (num(w_29326) - 1.4)); }) / 3.0)); })), add(h4_29327, Value(1.2))}), listed({Value(({ double t52571 = (((-num(w_29326)) / 2.0) + 1.0); (t52571 + (({ double t52570 = e_29332; (t52570 * (num(w_29326) - 1.4)); }) / 3.0)); })), add(h4_29327, Value(0.9))}), listed({Value(({ double t52573 = (((-num(w_29326)) / 2.0) + 1.1); (t52573 + (({ double t52572 = e_29332; (t52572 * (num(w_29326) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52574[] = {({ const Value t52577 = ({ Value t52576 = G.MUD_3307; element(t52576, double(i32((num(({ const Value t52575[] = {Value(20.0)}; call(r4_29321, undefined, t52575, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52578[] = {Value(function(w3251, "", 1, {}, 2))}; invoke(t52577, NM(16), SITE(32890), t52578, uint32_t(1)); }); })}; call(mat5_29322, undefined, t52574, uint32_t(1)); }), Value(less(get(P15_29320, NM(302), SITE(32891)), Value(3.0), 1))}; invoke(t52562, NM(562), SITE(32892), t52563, uint32_t(3)); }); });
{ double k_29334 = 0.0;
for (; (k_29334 < 2.0); (k_29334 = (k_29334 + 1.0))) {
(void)({ const Value t52580 = q2_29329; ({ const Value t52581[] = {listed({listed({listed({Value(({ double t52583 = (((-num(w_29326)) / 2.0) + 0.5); (t52583 + (({ double t52582 = e_29332; (t52582 * (num(w_29326) - 1.4)); }) / 3.0)); })), Value((num(h4_29327) * (0.5 + (0.3 * k_29334))))}), listed({Value(({ double t52585 = (((-num(w_29326)) / 2.0) + 1.5); (t52585 + (({ double t52584 = e_29332; (t52584 * (num(w_29326) - 1.4)); }) / 3.0)); })), Value((num(h4_29327) * (0.5 + (0.3 * k_29334))))})})}), ({ const Value t52586[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29322, undefined, t52586, uint32_t(1)); }), Value(1.3)}; invoke(t52580, NM(210), SITE(32893), t52581, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3248(const Call& c) { (void)c;  return Value(f3248(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111347
Value w3312(const Call& c) { (void)c;   const double a2_29921 = num(c.fn->held_()[0]); const double w_29922 = num(c.fn->held_()[1]);  Value __29932 = c[0]; Value e_29933 = c[1]; 
return listed({listed({Value(a2_29921), Value((1.2 + (num(e_29933) * 0.6)))}), listed({Value((a2_29921 + w_29922)), Value((1.2 + (num(e_29933) * 0.6)))})});
}
// function 111363
Value w3313(const Call& c) { (void)c;   const double a2_29921 = num(c.fn->held_()[0]); const double w_29922 = num(c.fn->held_()[1]);  Value __29938 = c[0]; Value e_29939 = c[1]; 
return Value(((a2_29921 - 0.5) + ((num(e_29939) * (w_29922 + 1.0)) / 4.0)));
}
// function 113898
Value w3366(const Call& c) { (void)c;     Value __30467 = c[0]; Value e_30468 = c[1]; 
return listed({listed({Value((6.0 + (num(e_30468) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_30468) * 4.0))), Value(5.1)})});
}
// fly2 114949
Value w3367(const Call& c) { Globals& G = *now_; (void)c;     Value world_30475 = c[0]; Value who3_30476 = c[1]; Value X_30477 = c[2]; Value v_30478 = c[3]; Value t_30479 = c[4]; const Value t55124 = c[5]; needObject(t55124); Value t55125 = get(t55124, NM(3), SITE(34279)); if (t55125.undef()) t55125 = Value(90.0); Value most2_30480 = t55125; Value t55126 = get(t55124, NM(551), SITE(34280)); if (t55126.undef()) t55126 = Value(function(w3368, "much2", 0, {}, 2)); Value much2_30481 = t55126; Value t55127 = get(t55124, NM(158), SITE(34281)); if (t55127.undef()) t55127 = Value(40.0); Value back6_30482 = t55127; Value r4_30483 = get(t55124, NM(61), SITE(34282)); 
Value all6_30484 = ({ const Value t55128 = G.flights_3575; ({ const Value t55129[] = {world_30475}; invoke(t55128, NM(75), SITE(34283), t55129, uint32_t(1)); }); });
if (!truthy(all6_30484)) {
(void)({ const Value t55130 = G.flights_3575; ({ const Value t55131[] = {world_30475, (all6_30484 = construct(global(NM(679), SITE(34284)), nullptr, uint32_t(0)))}; invoke(t55130, NM(76), SITE(34285), t55131, uint32_t(2)); }); });
}
if (less(get(all6_30484, NM(111), SITE(34286)), Value(60.0), 1)) {
{
for (Walk t55132(all6_30484); t55132.next();) { const Value t55133 = listOf(t55132.now()); Value k_30488 = element(t55133, 0.0); Value q2_30489 = element(t55133, 1.0);
if ((std::fabs((num(t_30479) - num(get(q2_30489, NM(174), SITE(34287))))) > 4.0)) {
(void)({ const Value t55134 = all6_30484; ({ const Value t55135[] = {k_30488}; invoke(t55134, NM(115), SITE(34288), t55135, uint32_t(1)); }); });
}
}
}
}
Value f3_30485 = ({ const Value t55136 = all6_30484; ({ const Value t55137[] = {who3_30476}; invoke(t55136, NM(75), SITE(34289), t55137, uint32_t(1)); }); });
double dt_30486 = (truthy(f3_30485) ? (num(t_30479) - num(get(f3_30485, NM(174), SITE(34290)))) : 0.0); double run9_30487 = (truthy(f3_30485) ? (num(X_30477) - num(get(f3_30485, NM(477), SITE(34291)))) : 0.0);
if ((((!truthy(f3_30485) || (dt_30486 < 0.0)) || (dt_30486 > 0.5)) || (std::fabs(run9_30487) > (40.0 + std::fabs(num(v_30478)))))) {
{
(void)({ const Value t55138 = all6_30484; ({ const Value t55139[] = {who3_30476, (f3_30485 = ({ const Value t55140[] = {X_30477, t_30479}; call(G.fresh_3576, undefined, t55140, uint32_t(2)); }))}; invoke(t55138, NM(76), SITE(34292), t55139, uint32_t(2)); }); });
return get(f3_30485, NM(117), SITE(34293));
}
}
if ((dt_30486 > 0.0)) {
{
if ((std::fabs(num(v_30478)) > 3.0)) {
{
double s2_30490 = ({ const double t55141 = Jsign(run9_30487); truthy(t55141) ? t55141 : 1.0; }); double n0_30491 = std::floor(({ double t55142 = (num(get(f3_30485, NM(477), SITE(34294))) * s2_30490); (t55142 / G.STEP8_3578); })); double n12_30492 = std::floor(({ double t55143 = (num(X_30477) * s2_30490); (t55143 / G.STEP8_3578); })); double first4_30493 = Jmax((n0_30491 + 1.0), (n12_30492 - num(most2_30480)));
{ double i_30494 = first4_30493;
for (; (i_30494 <= n12_30492); (i_30494 = (i_30494 + 1.0))) {
{
double at19_30495 = (({ double t55145 = i_30494; (t55145 * G.STEP8_3578); }) * s2_30490); double u_30496 = Jmin(1.0, Jmax(0.0, ({ double t55147 = (at19_30495 - num(get(f3_30485, NM(477), SITE(34295)))); (t55147 / ({ const double t55146 = run9_30487; truthy(t55146) ? t55146 : 1.0; })); }))); double id_30497 = ({ const Value t55148 = f3_30485; const double t55150 = num(get(t55148, NM(126), SITE(34296))); const double t55151 = (t55150 + 1.0); set(t55148, NM(126), Value(t55151), SITE(34297)); t55150; });
if (({ Value t55154 = ({ const Value t55152[] = {Value(id_30497), Value(1.0)}; call(r4_30483, undefined, t55152, uint32_t(2)); }); less(t55154, ({ const Value t55153[] = {Value(at19_30495)}; call(much2_30481, undefined, t55153, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30498 = (0.04 + (0.32 * Jpow(num(({ const Value t55155[] = {Value(id_30497), Value(2.0)}; call(r4_30483, undefined, t55155, uint32_t(2)); })), 2.0))); double k_30499 = (std::fabs(num(v_30478)) * (0.45 + (0.55 * num(({ const Value t55156[] = {Value(id_30497), Value(3.0)}; call(r4_30483, undefined, t55156, uint32_t(2)); })))));
(void)({ const Value t55157 = get(f3_30485, NM(117), SITE(34298)); ({ const Value t55158[] = {made(SHAPE(540), {Value(at19_30495), add(get(f3_30485, NM(174), SITE(34299)), Value((u_30496 * dt_30486))), Value(((s2_30490 * k_30499) * (1.0 - std::cos(a2_30498)))), Value((k_30499 * std::sin(a2_30498))), ({ const Value t55159[] = {Value(id_30497), Value(4.0)}; call(r4_30483, undefined, t55159, uint32_t(2)); }), Value(id_30497)})}; invoke(t55157, NM(2), SITE(34300), t55158, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55160 = X_30477; set(f3_30485, NM(477), t55160, SITE(34301)); t55160; });
(void)({ const Value t55161 = t_30479; set(f3_30485, NM(174), t55161, SITE(34302)); t55161; });
(void)({ Value t55165 = f3_30485; ({ const Value t55164 = ({ const Value t55162 = get(f3_30485, NM(117), SITE(34303)); ({ const Value t55163[] = {Value(function(w3369, "", 1, {t_30479, X_30477, back6_30482}, 2))}; invoke(t55162, NM(70), SITE(34304), t55163, uint32_t(1)); }); }); set(t55165, NM(117), t55164, SITE(34305)); t55164; }); });
if (less(lengthOf(get(f3_30485, NM(117), SITE(34306)), SITE(34307)), most2_30480, 1)) {
(void)({ const Value t55166 = get(f3_30485, NM(117), SITE(34308)); ({ const Value t55167[] = {Value(0.0), Value((num(lengthOf(get(f3_30485, NM(117), SITE(34309)), SITE(34310))) - num(most2_30480)))}; invoke(t55166, NM(526), SITE(34311), t55167, uint32_t(2)); }); });
}
}
}
return get(f3_30485, NM(117), SITE(34312));
}
// function 115172
Value w3387(const Call& c) { (void)c;   Box* S44_30533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30617 = c[0]; Value __30618 = c[1]; Value k_30619 = c[2]; 
return add(a2_30617, Value((f3385(k_30619, S44_30533) ? 1.0 : 0.0)));
}
// function 115174
Value w3388(const Call& c) { (void)c;   const Value q2_30532 = c.fn->held_()[0]; Box* k_30621 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30622 = c[0]; 
return Value(({ double t55594 = ({ double t55591 = ({ double t55590 = ({ Value t55589 = ({ Value t55588 = get(q2_30532, NM(1710), SITE(34647)); element(t55588, k_30621->v); }); (num(t55589) - num(get(o_30622, NM(103), SITE(34648)))); }); (t55590 * num(get(o_30622, NM(370), SITE(34649)))); }); (t55591 - (num(get(o_30622, NM(85), SITE(34650))) / 2.0)); }); (t55594 < ({ double t55593 = (14.0 + (num(get(o_30622, NM(296), SITE(34651))) * 2.0)); (t55593 + (({ Value t55592 = get(o_30622, NM(296), SITE(34652)); (num(t55592) * num(get(o_30622, NM(296), SITE(34653)))); }) / 3.0)); })); }));
}
// function 115177
Value w3390(const Call& c) { (void)c;   const Value q2_30532 = c.fn->held_()[0]; Box* k_30625 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_30626 = c[0]; 
double x_30627 = ({ double t55600 = ({ double t55599 = ({ Value t55598 = ({ Value t55597 = get(q2_30532, NM(1710), SITE(34654)); element(t55597, k_30625->v); }); (num(t55598) - num(get(o_30626, NM(103), SITE(34655)))); }); (t55599 * num(get(o_30626, NM(370), SITE(34656)))); }); (t55600 - (num(get(o_30626, NM(85), SITE(34657))) / 2.0)); });
return Value(((x_30627 < (10.0 + (({ Value t55601 = get(o_30626, NM(296), SITE(34658)); (num(t55601) * num(get(o_30626, NM(296), SITE(34659)))); }) / 5.0))) && (x_30627 > ((-num(get(o_30626, NM(85), SITE(34660)))) - 2.0))));
}
// r4 117023
Value f3440(double i_31047, Value id_31041) { Globals& G = *now_; 
return ({ const Value t56397[] = {id_31041, Value((7300.0 + i_31047))}; call(G.hash_268, undefined, t56397, uint32_t(2)); });
}
// drill 117522
Value f3514(Value K2_31363, Value Q6_31364, Value U2_31365, Value X_31366, Value i_31367) { Globals& G = *now_; 
if (truthy(get(K2_31363, NM(1720), SITE(35655)))) {
return ({ const Value t57155[] = {K2_31363, Q6_31364, TX(2328), G.drill_7807, X_31366, Value(55.0), i_31367, Value(24.0), Value(9.0)}; call(G.still6_3714, undefined, t57155, uint32_t(9)); });
}
double z_31368 = 55.0; const Value t57157 = listOf(({ const Value t57156[] = {K2_31363, Q6_31364, U2_31365, X_31366, Value(z_31368)}; call(G.spot3_3715, undefined, t57156, uint32_t(5)); })); Value P15_31369 = element(t57157, 0.0); Value m3_31370 = element(t57157, 1.0); Value t_31371 = element(t57157, 2.0); const Value t57158 = K2_31363; needObject(t57158); Value c2_31372 = get(t57158, NM(186), SITE(35656)); Value time_31373 = get(t57158, NM(502), SITE(35657));
(void)({ const Value t57159 = P15_31369; ({ const Value t57160[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t57161[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_31371, undefined, t57161, uint32_t(1)); })}; invoke(t57159, NM(747), SITE(35658), t57160, uint32_t(2)); }); });
(void)({ const Value t57162 = P15_31369; ({ const Value t57163[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t57162, NM(210), SITE(35659), t57163, uint32_t(1)); }); });
(void)({ const Value t57164 = P15_31369; ({ const Value t57165[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t57166[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31371, undefined, t57166, uint32_t(1)); }), Value(true)}; invoke(t57164, NM(476), SITE(35660), t57165, uint32_t(6)); }); });
for (Walk t57167(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t57167.next();) { Value x_31377 = t57167.now();
(void)({ const Value t57168 = P15_31369; ({ const Value t57169[] = {x_31377, Value(0.42), Value(0.4), ({ const Value t57170[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31371, undefined, t57170, uint32_t(1)); }), Value(true)}; invoke(t57168, NM(349), SITE(35661), t57169, uint32_t(5)); }); });
}
(void)({ const Value t57171 = P15_31369; ({ const Value t57172[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t57173[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31371, undefined, t57173, uint32_t(1)); }), Value(true)}; invoke(t57171, NM(476), SITE(35662), t57172, uint32_t(6)); }); });
(void)({ const Value t57174 = P15_31369; ({ const Value t57175[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t57176 = K2_31363; ({ const Value t57177[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57176, NM(555), SITE(35663), t57177, uint32_t(2)); }); }), Value(true)}; invoke(t57174, NM(476), SITE(35664), t57175, uint32_t(6)); }); });
(void)({ const Value t57178 = P15_31369; ({ const Value t57179[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t57180[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31371, undefined, t57180, uint32_t(1)); }), Value(true)}; invoke(t57178, NM(476), SITE(35665), t57179, uint32_t(6)); }); });
double u_31374 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_31373) * 0.5)), i_31367))))); double tip2_31375 = (1.7 + (0.5 * u_31374)); double y_31376 = 2.3;
(void)({ const Value t57181 = P15_31369; ({ const Value t57182[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_31376)})})}), ({ const Value t57183[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_31371, undefined, t57183, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_31370))))}; invoke(t57181, NM(210), SITE(35666), t57182, uint32_t(3)); }); });
(void)({ const Value t57184 = P15_31369; ({ const Value t57185[] = {Value((-1.6)), Value((y_31376 - 0.16)), Value(1.9), Value(0.34), ({ const Value t57186[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_31371, undefined, t57186, uint32_t(1)); }), Value(true)}; invoke(t57184, NM(476), SITE(35667), t57185, uint32_t(6)); }); });
(void)({ const Value t57187 = P15_31369; ({ const Value t57188[] = {listed({listed({listed({Value(0.2), Value(y_31376)}), listed({Value(tip2_31375), Value(y_31376)})})}), ({ const Value t57189[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_31371, undefined, t57189, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_31370))))}; invoke(t57187, NM(210), SITE(35668), t57188, uint32_t(3)); }); });
(void)({ const double t57190 = 1.0; set(c2_31372, NM(290), Value(t57190), SITE(35669)); t57190; });
{ double e_31378 = 0.0;
for (; (e_31378 < 5.0); (e_31378 = (e_31378 + 1.0))) {
{
double a2_31379 = Jmod(({ double t57192 = (e_31378 / 5.0); (t57192 + (num(time_31373) * 2.0)); }), 1.0);
(void)({ const Value t57193 = P15_31369; ({ const Value t57194[] = {listed({listed({listed({Value((0.3 + (a2_31379 * (tip2_31375 - 0.3)))), Value((y_31376 - 0.1))}), listed({Value((0.4 + (a2_31379 * (tip2_31375 - 0.3)))), Value((y_31376 + 0.1))})})}), ({ const Value t57195[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_31371, undefined, t57195, uint32_t(1)); }), Value(1.0)}; invoke(t57193, NM(210), SITE(35670), t57194, uint32_t(3)); }); });
}
} }
(void)({ const Value t57196[] = {K2_31363, P15_31369, Value((tip2_31375 + 0.3)), Value((y_31376 - 0.6)), Value(1.5), m3_31370, i_31367, Value(6.0)}; call(G.dusty_3716, undefined, t57196, uint32_t(8)); });
(void)f3513(K2_31363, P15_31369, tip2_31375, y_31376, m3_31370, i_31367, 9.0);
(void)({ double t57200 = (num(X_31366) - 5.4); f3442(K2_31363, Value(t57200), Value((z_31368 - 0.1)), ({ Obj* t57197 = object(4); copyInto(t57197, ({ const Value t57198 = get(G.LOOKS3_3712, NM(1742), SITE(35671)); ({ const Value t57199[] = {Value(((num(i_31367) * 13.0) + 5.0))}; invoke(t57198, NM(256), SITE(35672), t57199, uint32_t(1)); }); })); t57197->put(NM(361), TX(1385)); t57197->put(NM(370), Value(1.0)); t57197->put(NM(80), Value(double(i32(num(i_31367)) & i32(31.0)))); Value{t57197}; }), MISSING); });
return undefined;
}
Value w3514(const Call& c) { (void)c;  return Value(f3514(c[0], c[1], c[2], c[3], c[4])); }
// flood 117561
Value f3516(Value K2_31397, Value Q6_31398, Value U2_31399, Value X_31400, Value r4_31401) { Globals& G = *now_; 
if (truthy(get(K2_31397, NM(1720), SITE(35687)))) {
return ({ const Value t57254[] = {K2_31397, Q6_31398, TX(2330), G.flood_7809, X_31400, Value(57.6), Value((less(r4_31401, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still6_3714, undefined, t57254, uint32_t(9)); });
}
const Value t57256 = listOf(({ const Value t57255[] = {K2_31397, Q6_31398, U2_31399, X_31400, Value(57.6)}; call(G.spot3_3715, undefined, t57255, uint32_t(5)); })); Value P15_31402 = element(t57256, 0.0); Value m3_31403 = element(t57256, 1.0); Value t_31404 = element(t57256, 2.0); const Value t57257 = K2_31397; needObject(t57257); Value c2_31405 = get(t57257, NM(186), SITE(35688)); Value time_31406 = get(t57257, NM(502), SITE(35689)); double d_31407 = (less(r4_31401, Value(0.5), 0) ? 1.0 : (-1.0)); double y_31408 = 11.0;
(void)({ const Value t57258 = P15_31402; ({ const Value t57259[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_31408)})})}), ({ const Value t57260[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_31404, undefined, t57260, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_31403))))}; invoke(t57258, NM(210), SITE(35690), t57259, uint32_t(3)); }); });
(void)({ const Value t57261 = P15_31402; ({ const Value t57262[] = {Value((-1.1)), Value((y_31408 - 0.1)), Value(2.2), Value(0.7), ({ const Value t57263[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_31404, undefined, t57263, uint32_t(1)); }), Value(true)}; invoke(t57261, NM(476), SITE(35691), t57262, uint32_t(6)); }); });
Value g_31409 = ({ const Value t57264 = c2_31405; ({ const Value t57265[] = {({ const Value t57266 = P15_31402; ({ const Value t57267[] = {Value(0.0)}; invoke(t57266, NM(477), SITE(35692), t57267, uint32_t(1)); }); }), ({ const Value t57268 = P15_31402; ({ const Value t57269[] = {Value(y_31408)}; invoke(t57268, NM(560), SITE(35693), t57269, uint32_t(1)); }); }), ({ const Value t57270 = P15_31402; ({ const Value t57271[] = {Value((d_31407 * 8.0))}; invoke(t57270, NM(477), SITE(35694), t57271, uint32_t(1)); }); }), ({ const Value t57272 = P15_31402; ({ const Value t57273[] = {Value(0.0)}; invoke(t57272, NM(560), SITE(35695), t57273, uint32_t(1)); }); })}; invoke(t57264, NM(301), SITE(35696), t57265, uint32_t(4)); }); });
(void)({ const Value t57274 = g_31409; ({ const Value t57275[] = {Value(0.0), ({ const Value t57276 = K2_31397; ({ const Value t57277[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t57276, NM(555), SITE(35697), t57277, uint32_t(2)); }); })}; invoke(t57274, NM(45), SITE(35698), t57275, uint32_t(2)); }); });
(void)({ const Value t57278 = g_31409; ({ const Value t57279[] = {Value(1.0), ({ const Value t57280 = K2_31397; ({ const Value t57281[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t57280, NM(555), SITE(35699), t57281, uint32_t(2)); }); })}; invoke(t57278, NM(45), SITE(35700), t57279, uint32_t(2)); }); });
(void)({ const Value t57282 = g_31409; set(c2_31405, NM(27), t57282, SITE(35701)); t57282; });
(void)({ const Value t57283 = c2_31405; invoke(t57283, NM(119), SITE(35702), nullptr, uint32_t(0)); });
(void)({ const Value t57284 = c2_31405; ({ const Value t57285[] = {({ const Value t57286 = P15_31402; ({ const Value t57287[] = {Value((-0.9))}; invoke(t57286, NM(477), SITE(35703), t57287, uint32_t(1)); }); }), ({ const Value t57288 = P15_31402; ({ const Value t57289[] = {Value(y_31408)}; invoke(t57288, NM(560), SITE(35704), t57289, uint32_t(1)); }); })}; invoke(t57284, NM(326), SITE(35705), t57285, uint32_t(2)); }); });
(void)({ const Value t57290 = c2_31405; ({ const Value t57291[] = {({ const Value t57292 = P15_31402; ({ const Value t57293[] = {Value(0.9)}; invoke(t57292, NM(477), SITE(35706), t57293, uint32_t(1)); }); }), ({ const Value t57294 = P15_31402; ({ const Value t57295[] = {Value(y_31408)}; invoke(t57294, NM(560), SITE(35707), t57295, uint32_t(1)); }); })}; invoke(t57290, NM(276), SITE(35708), t57291, uint32_t(2)); }); });
(void)({ const Value t57296 = c2_31405; ({ const Value t57297[] = {({ const Value t57298 = P15_31402; ({ const Value t57299[] = {Value(((d_31407 * 8.0) + 5.0))}; invoke(t57298, NM(477), SITE(35709), t57299, uint32_t(1)); }); }), ({ const Value t57300 = P15_31402; ({ const Value t57301[] = {Value(0.0)}; invoke(t57300, NM(560), SITE(35710), t57301, uint32_t(1)); }); })}; invoke(t57296, NM(276), SITE(35711), t57297, uint32_t(2)); }); });
(void)({ const Value t57302 = c2_31405; ({ const Value t57303[] = {({ const Value t57304 = P15_31402; ({ const Value t57305[] = {Value(((d_31407 * 8.0) - 5.0))}; invoke(t57304, NM(477), SITE(35712), t57305, uint32_t(1)); }); }), ({ const Value t57306 = P15_31402; ({ const Value t57307[] = {Value(0.0)}; invoke(t57306, NM(560), SITE(35713), t57307, uint32_t(1)); }); })}; invoke(t57302, NM(276), SITE(35714), t57303, uint32_t(2)); }); });
(void)({ const Value t57308 = c2_31405; invoke(t57308, NM(204), SITE(35715), nullptr, uint32_t(0)); });
(void)({ const Value t57309 = TX(2331); set(c2_31405, NM(27), t57309, SITE(35716)); t57309; });
for (Walk t57310(listed({Value((-0.7)), Value(0.1)})); t57310.next();) { Value x_31410 = t57310.now();
(void)({ const Value t57311 = c2_31405; ({ const Value t57312[] = {({ const Value t57313 = P15_31402; ({ const Value t57314[] = {x_31410}; invoke(t57313, NM(477), SITE(35717), t57314, uint32_t(1)); }); }), ({ const Value t57315 = P15_31402; ({ const Value t57316[] = {Value((y_31408 + 0.4))}; invoke(t57315, NM(560), SITE(35718), t57316, uint32_t(1)); }); }), Value((0.6 * num(m3_31403))), Value((0.32 * num(m3_31403)))}; invoke(t57311, NM(46), SITE(35719), t57312, uint32_t(4)); }); });
}
(void)({ const Value t57317[] = {K2_31397, ({ const Value t57318 = P15_31402; ({ const Value t57319[] = {Value(0.0)}; invoke(t57318, NM(477), SITE(35720), t57319, uint32_t(1)); }); }), ({ const Value t57320 = P15_31402; ({ const Value t57321[] = {Value((y_31408 + 0.2))}; invoke(t57320, NM(560), SITE(35721), t57321, uint32_t(1)); }); }), Value((3.4 * num(m3_31403))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_3175, undefined, t57317, uint32_t(6)); });
(void)({ const Value t57324 = ({ const Value t57322 = K2_31397; ({ const Value t57323[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t57322, NM(555), SITE(35722), t57323, uint32_t(2)); }); }); set(c2_31405, NM(27), t57324, SITE(35723)); t57324; });
{ double i_31411 = 0.0;
for (; (i_31411 < 16.0); (i_31411 = (i_31411 + 1.0))) {
{
const Value t57326 = listOf(f418(time_31406, Value(0.03), Value(i_31411), Value(19.0))); Value u_31412 = element(t57326, 0.0); Value r5_31413 = element(t57326, 1.0); double Y_31414 = (y_31408 * (1.0 - num(u_31412))); double w_31415 = (1.0 + ((1.0 - (Y_31414 / y_31408)) * 5.0));
(void)({ const Value t57327 = c2_31405; ({ const Value t57328[] = {({ const Value t57329 = P15_31402; ({ const Value t57330[] = {Value(({ double t57332 = ((d_31407 * 8.0) * num(u_31412)); (t57332 + (((num(({ const Value t57331[] = {Value(1.0)}; call(r5_31413, undefined, t57331, uint32_t(1)); })) - 0.5) * 1.6) * w_31415)); }))}; invoke(t57329, NM(477), SITE(35724), t57330, uint32_t(1)); }); }), ({ const Value t57333 = P15_31402; ({ const Value t57334[] = {Value(Y_31414)}; invoke(t57333, NM(560), SITE(35725), t57334, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t57327, NM(46), SITE(35726), t57328, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3516(const Call& c) { (void)c;  return Value(f3516(c[0], c[1], c[2], c[3], c[4])); }
// one11 118341
double f3587(double e_31947, double n3_31948, Value Q6_31935) { Globals& G = *now_; 
return double(i32((num(({ const Value t58666[] = {get(Q6_31935, NM(492), SITE(36579)), Value(7801.0), Value(e_31947)}; call(G.hash_268, undefined, t58666, uint32_t(3)); })) * n3_31948)) | i32(0.0));
}
// function 120660
Value w3710(const Call& c) { (void)c;     Value R7_32896 = c[0]; 
return Value((!truthy(get(R7_32896, NM(487), SITE(37775))) ? 1.0 : 0.0));
}
// ground8 129479
Value f4093(Value t_35878, Value sc_35830, Value X_35860, Value z_35859, Value side8_35856) { 
Value c2_35879 = get(({ const Value t67392 = sc_35830; ({ const Value t67393[] = {X_35860, z_35859, get(t_35878, NM(140), SITE(41312)), side8_35856}; invoke(t67392, NM(1787), SITE(41313), t67393, uint32_t(4)); }); }), NM(186), SITE(41314));
return ({ const Value t67394 = sc_35830; ({ const Value t67395[] = {listed({Value((num(element(c2_35879, 0.0)) * 0.96)), Value((num(element(c2_35879, 1.0)) * 0.96)), Value((num(element(c2_35879, 2.0)) * 0.96))})}; invoke(t67394, NM(584), SITE(41315), t67395, uint32_t(1)); }); });
}
// W9 129485
Value f4098(double e_35889, Value X_35860, Value z_35859) { 
return listed({Value((Jmod(num(X_35860), 4000.0) + e_35889)), z_35859});
}
// function 132030
Value w4394(const Call& c) { (void)c;     Value p_37962 = c[0]; Value q2_37963 = c[1]; 
return Value((num(p_37962) - num(q2_37963)));
}
// limb4 132376
Value f4428(Value p_38311, double w_38312, Value col_38313, Value L5_38283) { 
return ({ const Value t71469 = L5_38283; ({ const Value t71470[] = {listed({Value(0.0), p_38311, Value(w_38312), col_38313})}; invoke(t71469, NM(2), SITE(44011), t71470, uint32_t(1)); }); });
}
// plate6 134634
Value f4469(Value X_38580, Value l_38581, Value o_38582, Value w_38583, Value out10_38461) { 
Value c2_38584 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71891 = listed({listed({Value((num(X_38580) - 0.12)), Value((num(o_38582) - 0.1))}), listed({add(add(X_38580, l_38581), Value(0.1)), Value((num(o_38582) - 0.08))}), listed({add(add(X_38580, l_38581), Value(0.08)), add(add(o_38582, w_38583), Value(0.1))}), listed({Value((num(X_38580) - 0.1)), add(add(o_38582, w_38583), Value(0.08))})}); f4459(t71891, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38461); });
(void)f4459(listed({listed({X_38580, o_38582}), listed({add(X_38580, l_38581), add(o_38582, Value(0.05))}), listed({Value((num(add(X_38580, l_38581)) - 0.05)), add(o_38582, w_38583)}), listed({add(X_38580, Value(0.04)), Value((num(add(o_38582, w_38583)) - 0.04))})}), c2_38584, 4.0, undefined, out10_38461);
(void)({ Value t71892 = listed({add(X_38580, Value((num(l_38581) * 0.48))), o_38582}); Value t71893 = listed({add(X_38580, Value((num(l_38581) * 0.5))), add(o_38582, w_38583)}); f4460(t71892, t71893, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38461); });
(void)({ Value t71894 = listed({add(X_38580, Value((num(l_38581) * 0.5))), add(o_38582, Value((num(w_38583) * 0.4)))}); Value t71895 = listed({add(X_38580, Value((num(l_38581) * 0.8))), add(o_38582, Value((num(w_38583) * 0.62)))}); f4460(t71894, t71895, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38461); });
(void)({ Value t71896 = listed({add(X_38580, Value((num(l_38581) * 0.8))), add(o_38582, Value((num(w_38583) * 0.62)))}); Value t71897 = listed({add(X_38580, l_38581), add(o_38582, Value((num(w_38583) * 0.55)))}); f4460(t71896, t71897, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38461); });
(void)({ Value t71898 = listed({listed({add(X_38580, Value((num(l_38581) * 0.1))), add(o_38582, Value((num(w_38583) * 0.2)))}), listed({add(X_38580, Value((num(l_38581) * 0.34))), add(o_38582, Value((num(w_38583) * 0.16)))}), listed({add(X_38580, Value((num(l_38581) * 0.3))), add(o_38582, Value((num(w_38583) * 0.6)))}), listed({add(X_38580, Value((num(l_38581) * 0.14))), add(o_38582, Value((num(w_38583) * 0.5)))})}); f4459(t71898, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38461); });
return undefined;
}
// function 134778
Value w4487(const Call& c) { (void)c;   const Value L5_38462 = c.fn->held_()[0]; const Value R6_38463 = c.fn->held_()[1]; const Value out10_38461 = c.fn->held_()[2];  Value i_38712 = c[0]; Value X_38713 = c[1]; Value h4_38714 = c[2]; 
Value o_38715 = ({ Value t72016 = listed({add(L5_38462, Value(0.2)), Value((-2.2)), Value((num(R6_38463) - 1.2))}); element(t72016, double(i32((num(({ const Value t72015[] = {Value(0.0)}; call(h4_38714, undefined, t72015, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_38716 = listed({X_38713, o_38715});
{ double k_38717 = 0.0;
for (; (k_38717 < 3.0); (k_38717 = (k_38717 + 1.0))) {
{
Value t_38718 = listed({({ Value t72019 = add(element(p_38716, 0.0), Value(1.0)); add(t72019, Value((1.4 * num(({ const Value t72018[] = {Value(1.0), Value(k_38717)}; call(h4_38714, undefined, t72018, uint32_t(2)); }))))); }), add(o_38715, Value((1.3 * num(({ const Value t72020[] = {Value(2.0), Value(k_38717)}; call(h4_38714, undefined, t72020, uint32_t(2)); })))))});
(void)({ const Value t72021 = out10_38461; ({ const Value t72022[] = {made(SHAPE(684), {listed({p_38716, t_38718}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t72021, NM(2), SITE(44180), t72022, uint32_t(1)); }); });
(void)(p_38716 = t_38718);
}
} }
if (less(({ const Value t72023[] = {Value(4.0)}; call(h4_38714, undefined, t72023, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t72027 = add(L5_38462, Value((9.0 * num(({ const Value t72024[] = {Value(5.0)}; call(h4_38714, undefined, t72024, uint32_t(1)); }))))); double t72028 = (2.0 + (2.0 * num(({ const Value t72025[] = {Value(6.0)}; call(h4_38714, undefined, t72025, uint32_t(1)); })))); double t72029 = (0.6 + (0.5 * num(({ const Value t72026[] = {Value(7.0)}; call(h4_38714, undefined, t72026, uint32_t(1)); })))); f4448(X_38713, t72027, t72028, t72029, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_38461); });
}
return undefined;
}
// function 134871
Value w4505(const Call& c) { (void)c;   const Value r4_38794 = c.fn->held_()[0]; const Value q2_38793 = c.fn->held_()[1];  Value x_38798 = c[0]; Value y_38799 = c[1]; 
return Value(({ double t72200 = (num(x_38798) - num(y_38799)); (t72200 * Jsign(({ Value t72199 = element(r4_38794, 1.0); (num(t72199) - num(element(q2_38793, 1.0))); }))); }));
}
// function 135487
Value w4562(const Call& c) { (void)c;   const Value top3_39402 = c.fn->held_()[0];   
return Value((num(top3_39402) - 0.01));
}
// function 137197
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39488 = c.fn->held_()[0];  Value s3_39499 = c[0]; 
return Value(((((((!truthy(get(s3_39499, NM(565), SITE(45127))) && ({ Value t73435 = get(s3_39499, NM(13), SITE(45128)); less(t73435, Value((0.3 * num(get(s3_39499, NM(433), SITE(45129))))), 0); })) && ({ Value t73437 = ({ const Value t73436[] = {get(s3_39499, NM(321), SITE(45130)), get(s3_39499, NM(322), SITE(45131)), get(q2_39488, NM(321), SITE(45132)), get(q2_39488, NM(322), SITE(45133))}; call(G.cross4_4505, undefined, t73436, uint32_t(4)); }); less(t73437, Value((0.92 * num(get(s3_39499, NM(4), SITE(45134))))), 1); })) && ({ Value t73438 = get(q2_39488, NM(369), SITE(45135)); less(t73438, Value((num(get(s3_39499, NM(369), SITE(45136))) - 0.2)), 1); })) && ({ Value t73439 = get(q2_39488, NM(369), SITE(45137)); less(t73439, add(get(s3_39499, NM(369), SITE(45138)), Value(1.6)), 0); })) && ({ Value t73440 = get(q2_39488, NM(321), SITE(45139)); less(t73440, Value((num(get(s3_39499, NM(321), SITE(45140))) - 2.5)), 1); })) && ({ Value t73441 = get(q2_39488, NM(322), SITE(45141)); less(t73441, add(get(s3_39499, NM(322), SITE(45142)), Value(2.5)), 0); })));
}
// atCut 137648
Value f4620(Value a2_39674, Value b_39675, Value cut3_39661, Value c0_39662, Value c1_39663) { Globals& G = *now_; 
return ({ const Value t73983 = cut3_39661; !truthy(t73983) ? t73983 : Value((((!truthy(element(cut3_39661, 2.0)) && less(({ const Value t73979[] = {Value((num(element(a2_39674, 0.0)) - num(c0_39662)))}; call(G.abs10_4496, undefined, t73979, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73980[] = {Value((num(element(b_39675, 0.0)) - num(c0_39662)))}; call(G.abs10_4496, undefined, t73980, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_39661, 3.0)) && less(({ const Value t73981[] = {Value((num(element(a2_39674, 0.0)) - num(c1_39663)))}; call(G.abs10_4496, undefined, t73981, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t73982[] = {Value((num(element(b_39675, 0.0)) - num(c1_39663)))}; call(G.abs10_4496, undefined, t73982, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 137713
Value w4641(const Call& c) { (void)c;     Value v_39811 = c[0]; 
return element(v_39811, 1.0);
}
// at_ 137713
double f4646(Value y2_39820, Value p_39796, Value q2_39797) { Globals& G = *now_; 
Value g_39821 = ({ const Value t74154[] = {p_39796, ({ const Value t74155[] = {y2_39820, add(get(q2_39797, NM(368), SITE(45845)), Value(0.02)), Value((num(get(q2_39797, NM(369), SITE(45846))) - 0.02))}; call(G.clamp4_264, undefined, t74155, uint32_t(3)); })}; call(G.span5_4498, undefined, t74154, uint32_t(2)); });
return (truthy(g_39821) ? (({ Value t74156 = element(g_39821, 1.0); (num(t74156) - num(element(g_39821, 0.0))); }) / 2.0) : 0.0);
}
// hid 137848
Value f4675(double b_39982, double h4_39983, Value f3_39656, Value x_39969) { 
return ({ Value t74284; t74284 = ({ const Value t74285 = get(f3_39656, NM(225), SITE(45928)); if (t74285.none()) goto L74283; ({ const Value t74286[] = {Value(function(w4676, "", 1, {x_39969, Value(b_39982), Value(h4_39983)}, 2))}; invoke(t74285, NM(73), SITE(45929), t74286, uint32_t(1)); }); }); L74283: t74284; });
}
// b0 137937
Value f4694(Value q2_40070) { 
return (truthy(get(q2_40070, NM(302), SITE(46070))) ? get(get(q2_40070, NM(302), SITE(46066)), NM(129), SITE(46067)) : get(get(q2_40070, NM(103), SITE(46068)), NM(129), SITE(46069)));
}
// settle 138227
Value f4726(Value sc_40264, Value i_40265, Value out10_40266, Value p_40267, Value what_40268, Value swim2_40269) { Globals& G = *now_; 
Value f3_40270 = get(i_40265, NM(655), SITE(46303)); Value c2_40271 = get(i_40265, NM(1820), SITE(46304)); Value sg_40272 = get(i_40265, NM(271), SITE(46305)); Value q2_40273 = get(i_40265, NM(806), SITE(46306)); Value H7_40274 = ({ const Value t74717[] = {what_40268}; call(G.hintOf_4538, undefined, t74717, uint32_t(1)); }); Value edge7_40275 = (less(sg_40272, Value(0.0), 0) ? get(p_40267, NM(1784), SITE(46307)) : get(p_40267, NM(1785), SITE(46308)));
(void)f4722(f3_40270);
double wide4_40276 = ({ double t74718 = (-num(get(f3_40270, NM(321), SITE(46309)))); Jmax(t74718, num(get(f3_40270, NM(322), SITE(46310)))); }); Value z0_40277 = (less(sg_40272, Value(0.0), 0) ? add(Value(30.0), get(p_40267, NM(1784), SITE(46311))) : Value(35.6));
Value off3_40278 = Value(Jmax(2.5, (num(get(q2_40273, NM(493), SITE(46312))) - num(z0_40277))));
double room9_40279 = Jmax(4.0, (num(off3_40278) - 3.0));
Box* phi_40280 = box(({ const Value t74719 = get(H7_40274, NM(639), SITE(46313)); !t74719.none() ? t74719 : Value(0.62); }));
if (((wide4_40276 * std::sin(num(phi_40280->v))) > room9_40279)) {
(void)(phi_40280->v = Value(std::asin(num(({ const Value t74720[] = {Value((room9_40279 / wide4_40276))}; call(G.clamp4_264, undefined, t74720, uint32_t(1)); })))));
}
if (less(sg_40272, Value(0.0), 0)) {
for (Walk t74721(({ const Value t74726 = ({ Value t74723; t74723 = ({ const Value t74724 = get(sc_40264, NM(342), SITE(46314)); if (t74724.none()) goto L74722; ({ const Value t74725[] = {Value((num(get(i_40265, NM(477), SITE(46315))) - 60.0)), add(get(i_40265, NM(477), SITE(46316)), Value(60.0))}; invoke(t74724, NM(450), SITE(46317), t74725, uint32_t(2)); }); }); L74722: t74723; }); truthy(t74726) ? t74726 : Value(array()); })); t74721.next();) { Value l_40304 = t74721.now();
{
bool back6_40305 = ({ Value t74727 = get(l_40304, NM(493), SITE(46318)); less(t74727, get(q2_40273, NM(493), SITE(46319)), 1); }); double gap3_40306 = (({ double t74729 = std::fabs(({ Value t74728 = get(l_40304, NM(493), SITE(46320)); (num(t74728) - num(get(q2_40273, NM(493), SITE(46321)))); })); (t74729 - num(get(l_40304, NM(62), SITE(46322)))); }) - 2.0);
while ((less(phi_40280->v, Value(0.05), 1) && less(({ const Value t74730 = global(NM(14), SITE(46323)); ({ Arr* t74731 = array(1); spread(t74731, ({ const Value t74732 = get(f3_40270, NM(117), SITE(46324)); ({ const Value t74733[] = {Value(function(w4727, "", 1, {Value(reinterpret_cast<uint64_t>(phi_40280), 0), Value(back6_40305)}, 2))}; invoke(t74732, NM(16), SITE(46325), t74733, uint32_t(1)); }); })); const Value t74731r = invoke(t74730, NM(130), SITE(46326), t74731->a, uint32_t(t74731->n)); keep(t74731); t74731r; }); }), Value(gap3_40306), 1))) {
(void)(phi_40280->v = Value((num(phi_40280->v) * 0.7)));
}
if ((back6_40305 && less(phi_40280->v, Value(0.05), 2))) {
{
Value o_40308 = add(({ double t74734 = (num(get(l_40304, NM(493), SITE(46327))) - num(z0_40277)); add(Value(t74734), get(l_40304, NM(62), SITE(46328))); }), Value(3.0)); Value h4_40309 = ({ const Value t74735 = sc_40264; ({ const Value t74736[] = {get(i_40265, NM(477), SITE(46329)), add(({ Value t74737 = get(l_40304, NM(493), SITE(46330)); add(t74737, get(l_40304, NM(62), SITE(46331))); }), Value(14.0))}; invoke(t74735, NM(12), SITE(46332), t74736, uint32_t(2)); }); });
if (equal(({ const Value t74738 = sc_40264; ({ const Value t74739[] = {get(i_40265, NM(477), SITE(46333)), add(({ Value t74740 = get(l_40304, NM(493), SITE(46334)); add(t74740, get(l_40304, NM(62), SITE(46335))); }), Value(14.0)), h4_40309}; invoke(t74738, NM(1592), SITE(46336), t74739, uint32_t(3)); }); }), null)) {
(void)(off3_40278 = o_40308);
} else {
{
Value k_40310 = ({ const Value t74741[] = {Value((gap3_40306 / num(({ const Value t74742 = global(NM(14), SITE(46337)); ({ Arr* t74743 = array(1); spread(t74743, ({ const Value t74744 = get(f3_40270, NM(117), SITE(46338)); ({ const Value t74745[] = {Value(function(w4728, "", 1, {}, 2))}; invoke(t74744, NM(16), SITE(46339), t74745, uint32_t(1)); }); })); const Value t74743r = invoke(t74742, NM(130), SITE(46340), t74743->a, uint32_t(t74743->n)); keep(t74743); t74743r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t74741, uint32_t(3)); });
if (!truthy(get(f3_40270, NM(999), SITE(46341)))) {
for (Walk t74746(get(f3_40270, NM(117), SITE(46342))); t74746.next();) { Value s2_40312 = t74746.now();
{
(void)({ const Value t74747 = s2_40312; const Value t74749 = get(t74747, NM(129), SITE(46343)); const double t74750 = (num(t74749) * num(k_40310)); set(t74747, NM(129), Value(t74750), SITE(46344)); t74750; });
(void)({ const Value t74751 = s2_40312; const Value t74753 = get(t74751, NM(1074), SITE(46345)); const double t74754 = (num(t74753) * num(k_40310)); set(t74751, NM(1074), Value(t74754), SITE(46346)); t74754; });
}
}
}
(void)({ const bool t74755 = true; set(f3_40270, NM(999), Value(t74755), SITE(46347)); t74755; });
}
}
}
}
}
}
}
double cs2_40281 = std::cos(num(phi_40280->v)); double sn_40282 = std::sin(num(phi_40280->v));
double near15_40285 = (-1000000000.0);
for (Walk t74756(get(f3_40270, NM(117), SITE(46348))); t74756.next();) { Value s2_40317 = t74756.now();
for (Walk t74757(listed({get(s2_40317, NM(321), SITE(46349)), get(s2_40317, NM(322), SITE(46350))})); t74757.next();) { Value x_40318 = t74757.now();
for (Walk t74758(listed({get(s2_40317, NM(129), SITE(46351)), ({ Value t74759 = get(s2_40317, NM(129), SITE(46352)); add(t74759, get(s2_40317, NM(1074), SITE(46353))); })})); t74758.next();) { Value b_40319 = t74758.now();
(void)(near15_40285 = ({ double t74761 = near15_40285; Jmax(t74761, ({ double t74760 = (-num(sg_40272)); (t74760 * f4730(x_40318, b_40319, sn_40282, sg_40272, cs2_40281)); })); }));
}
}
}
for (Walk t74762(get(f3_40270, NM(1530), SITE(46354))); t74762.next();) { Value l_40320 = t74762.now();
for (Walk t74763(listed({element(l_40320, 0.0), element(l_40320, 2.0)})); t74763.next();) { Value x_40321 = t74763.now();
(void)(near15_40285 = ({ double t74765 = near15_40285; Jmax(t74765, ({ double t74764 = (-num(sg_40272)); (t74764 * f4730(x_40321, element(l_40320, 4.0), sn_40282, sg_40272, cs2_40281)); })); }));
}
}
double free4_40286 = 2.8;
{ double x_40322 = (-24.0);
for (; (x_40322 <= 24.0); (void)(x_40322 = (x_40322 + 8.0))) {
(void)(free4_40286 = ({ double t74778 = free4_40286; double t74779 = (truthy(({ Value t74768; t74768 = ({ const Value t74769 = get(sc_40264, NM(271), SITE(46355)); if (t74769.none()) goto L74767; ({ const Value t74770[] = {({ Value t74771 = get(i_40265, NM(477), SITE(46356)); add(t74771, Value(x_40322)); }), sg_40272}; invoke(t74769, NM(763), SITE(46357), t74770, uint32_t(2)); }); }); L74767: t74768; })) ? 4.2 : 0.0); Jmax(Jmax(t74778, t74779), num(add(({ const Value t74777 = ({ Value t74773; t74773 = ({ const Value t74774 = get(sc_40264, NM(271), SITE(46358)); if (t74774.none()) goto L74772; ({ const Value t74775[] = {({ Value t74776 = get(i_40265, NM(477), SITE(46359)); add(t74776, Value(x_40322)); }), sg_40272}; invoke(t74774, NM(1500), SITE(46360), t74775, uint32_t(2)); }); }); L74772: t74773; }); truthy(t74777) ? t74777 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_40287 = (num(sg_40272) * num(add(edge7_40275, Value(({ Value t74781 = off3_40278; Jmax(num(t74781), ({ double t74780 = near15_40285; (t74780 + free4_40286); })); }))))); Value l0_40288 = ({ const Value t74782[] = {p_40267, Value(lat2_40287)}; call(G.lay3_4147, undefined, t74782, uint32_t(2)); }); Value X_40289 = ({ Value t74783 = get(p_40267, NM(7), SITE(46361)); add(t74783, element(l0_40288, 0.0)); }); Value Z7_40290 = ({ Value t74784 = get(p_40267, NM(493), SITE(46362)); add(t74784, element(l0_40288, 1.0)); }); Value fx2_40291 = get(p_40267, NM(126), SITE(46363)); double fz_40292 = (-num(get(p_40267, NM(186), SITE(46364)))); Value rx_40293 = get(p_40267, NM(186), SITE(46365)); Value rz_40294 = get(p_40267, NM(126), SITE(46366));
Value ex_40295 = listed({Value(({ double t74785 = ((less(sg_40272, Value(0.0), 0) ? cs2_40281 : (-cs2_40281)) * num(fx2_40291)); (t74785 + (sn_40282 * num(rx_40293))); })), Value(({ double t74786 = ((less(sg_40272, Value(0.0), 0) ? cs2_40281 : (-cs2_40281)) * fz_40292); (t74786 + (sn_40282 * num(rz_40294))); }))}); Value eb_40296 = listed({Value(({ double t74787 = ((less(sg_40272, Value(0.0), 0) ? (-cs2_40281) : cs2_40281) * num(rx_40293)); (t74787 + (sn_40282 * num(fx2_40291))); })), Value((((less(sg_40272, Value(0.0), 0) ? (-cs2_40281) : cs2_40281) * num(rz_40294)) + (sn_40282 * fz_40292)))});
Value lots_40298 = construct(global(NM(679), SITE(46367)), nullptr, uint32_t(0));
for (Walk t74788(get(f3_40270, NM(117), SITE(46368))); t74788.next();) { Value s2_40325 = t74788.now();
if (!truthy(get(s2_40325, NM(176), SITE(46369)))) {
{
Value e_40326 = ({ const Value t74789 = lots_40298; ({ const Value t74790[] = {get(s2_40325, NM(1310), SITE(46370))}; invoke(t74789, NM(75), SITE(46371), t74790, uint32_t(1)); }); });
if (!truthy(e_40326)) {
(void)({ const Value t74791 = lots_40298; ({ const Value t74792[] = {get(s2_40325, NM(1310), SITE(46372)), (e_40326 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t74791, NM(76), SITE(46373), t74792, uint32_t(2)); }); });
}
for (Walk t74793(listed({Value(0.0), Value(0.5), Value(1.0)})); t74793.next();) { Value u_40327 = t74793.now();
for (Walk t74794(listed({Value(0.0), Value(0.5), Value(1.0)})); t74794.next();) { Value v_40328 = t74794.now();
{
Value h4_40329 = ({ Value t74797 = ({ const Value t74795[] = {get(s2_40325, NM(321), SITE(46374)), get(s2_40325, NM(322), SITE(46375)), u_40327}; call(G.mix3_265, undefined, t74795, uint32_t(3)); }); f4731(t74797, ({ Value t74796 = get(s2_40325, NM(129), SITE(46376)); add(t74796, Value((num(get(s2_40325, NM(1074), SITE(46377))) * num(v_40328)))); }), swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282); });
(void)({ Value t74799 = e_40326; ({ const double t74798 = Jmin(num(element(e_40326, 0.0)), num(h4_40329)); put(t74799, Value(0.0), Value(t74798)); t74798; }); });
(void)({ Value t74801 = e_40326; ({ const double t74800 = Jmax(num(element(e_40326, 1.0)), num(h4_40329)); put(t74801, Value(1.0), Value(t74800)); t74800; }); });
}
}
}
}
}
}
for (Walk t74802(({ const Value t74803 = lots_40298; invoke(t74803, NM(1411), SITE(46378), nullptr, uint32_t(0)); })); t74802.next();) { Value e_40330 = t74802.now();
{
(void)({ const double t74806 = ({ Value t74805 = element(e_40330, 1.0); (num(t74805) - Jmin(0.6, (({ Value t74804 = element(e_40330, 1.0); (num(t74804) - num(element(e_40330, 0.0))); }) * 0.3))); }); put(e_40330, Value(2.0), Value(t74806)); t74806; });
}
}

Value sa_40301 = f4733(4.0, 0.0, swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282); Value sb_40302 = f4733(0.0, 4.0, swim2_40269, sc_40264, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, i_40265, sg_40272, cs2_40281, sn_40282); Value lean6_40303 = listed({Value(({ double t74807 = (num(element(ex_40295, 0.0)) * num(sa_40301)); (t74807 + (num(element(eb_40296, 0.0)) * num(sb_40302))); })), Value(({ double t74808 = (num(element(ex_40295, 1.0)) * num(sa_40301)); (t74808 + (num(element(eb_40296, 1.0)) * num(sb_40302))); }))});
return made(SHAPE(707), {Value(std::fabs(lat2_40287)), Value(near15_40285), phi_40280->v, Value(lat2_40287), ex_40295, eb_40296, lean6_40303, listed({rx_40293, rz_40294}), Value(function(w4734, "body", 1, {lots_40298, out10_40266, ex_40295, eb_40296, H7_40274, swim2_40269, sc_40264, X_40289, Z7_40290, i_40265, sg_40272, Value(cs2_40281), Value(sn_40282)}, 2)), Value(function(w4736, "sheet", 3, {f3_40270, lots_40298, out10_40266, X_40289, ex_40295, eb_40296, Z7_40290, swim2_40269, sc_40264, i_40265, sg_40272, Value(cs2_40281), Value(sn_40282)}, 2))});
}
// w 139202
Value f4800(double a2_40765, double b_40766, double y02_40767, double y12_40768, Value c2_40769, double z_40770, Value K2_40759, Value X_40760, Value e_40762) { if (missing(z_40770)) z_40770 = 0.0; 
return ({ const Value t75616 = K2_40759; ({ const Value t75617[] = {add(X_40760, Value(a2_40765)), add(X_40760, Value(b_40766)), Value(y02_40767), Value(y12_40768), Value((num(e_40762) - z_40770)), c2_40769}; invoke(t75616, NM(621), SITE(47036), t75617, uint32_t(6)); }); });
}
// foot8 139647
Value f4835(Value g_40929, Value S44_40895, Value low9_40925, double a2_40882, Value b_40883, Value sc_40877, Value s2_40921, Value S03_40881, Value cache2_40884, Value out10_40879) { Globals& G = *now_; 
if (truthy(({ const bool t76202 = less(element(g_40929, 1.0), Value(13.0), 0); t76202 ? Value(t76202) : get(S44_40895, NM(565), SITE(47319)); }))) {
return Value(0.0);
}
Value k_40930 = ({ double t76203 = (num(element(g_40929, 0.0)) * 100.0); add(Value(t76203), element(g_40929, 1.0)); });
Value v_40931 = ({ const Value t76204 = low9_40925; ({ const Value t76205[] = {k_40930}; invoke(t76204, NM(75), SITE(47320), t76205, uint32_t(1)); }); });
if (({ Value t76206 = v_40931; equal(t76206, ({ 0.0; undefined; })); })) {
{
Value X_40932 = ({ const Value t76207[] = {element(g_40929, 0.0), Value(a2_40882), Value((num(b_40883) - 0.01))}; call(G.clamp4_264, undefined, t76207, uint32_t(3)); }); Value p_40933 = f4847(X_40932, cache2_40884, sc_40877, S03_40881, out10_40879);
(void)({ const Value t76208 = low9_40925; ({ const Value t76209[] = {k_40930, (v_40931 = Value(({ Value t76212 = ({ const Value t76210 = sc_40877; ({ const Value t76211[] = {p_40933, s2_40921, Value(std::fabs(num(f4834(element(g_40929, 1.0), s2_40921)))), add(S03_40881, X_40932)}; invoke(t76210, NM(1264), SITE(47321), t76211, uint32_t(4)); }); }); (num(t76212) - num(get(p_40933, NM(542), SITE(47322)))); })))}; invoke(t76208, NM(76), SITE(47323), t76209, uint32_t(2)); }); });
}
}
return v_40931;
}
// function 144612
Value w5162(const Call& c) { (void)c;   const Value skin4_42744 = c.fn->held_()[0];  Value p_42917 = c[0]; 
return Value(({ Value t79567 = element(p_42917, 2.0); (num(t79567) - num(({ const Value t79565 = skin4_42744; ({ const Value t79566[] = {element(p_42917, 1.0)}; invoke(t79565, NM(148), SITE(49365), t79566, uint32_t(1)); }); }))); }));
}
// Q6 144764
Value f5202(Value q2_43129, double k_43130, Value n4_43131, Value put7_42517, Value V5_42516, Value len3_42475) { 
for (Walk t79705(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79705.next();) { Value i_43132 = t79705.now();
(void)({ Value t79706 = element(q2_43129, i_43132); f5112(t79706, listed({Value(0.0), Value(0.0)}), Value(k_43130), Value(0.0), n4_43131, V5_42516, len3_42475); });
}
return undefined;
}
// function 148225
Value w5324(const Call& c) { (void)c;     Value n4_43975 = c[0]; 
return Value((num(n4_43975) * 0.5));
}
// fork2 150778
Value f5342(Value x_44117, Value box11_44118, Value q2_44119) { Globals& G = *now_; 
Value B14_44120 = ({ Value t81082 = G.BIKES3_4996; element(t81082, get(q2_44119, NM(1137), SITE(50391))); });
if (!truthy(B14_44120)) {
return undefined;
}
const Value t81083 = q2_44119; needObject(t81083); Value f3_44121 = get(t81083, NM(116), SITE(50392)); Value hy2_44122 = get(t81083, NM(852), SITE(50393)); Value cx_44123 = ({ Value t81084 = get(box11_44118, NM(7), SITE(50394)); add(t81084, Value((num(get(box11_44118, NM(4), SITE(50395))) / 2.0))); }); double turn8_44124 = (num(({ const Value t81085[] = {({ const Value t81086 = get(q2_44119, NM(639), SITE(50396)); truthy(t81086) ? t81086 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4995, undefined, t81085, uint32_t(3)); })) * 0.12); Value P15_44125 = Value(function(w5343, "P15", 3, {B14_44120, Value(turn8_44124), cx_44123, f3_44121, box11_44118, hy2_44122}, 2));


(void)({ const Value t81087 = x_44117; invoke(t81087, NM(35), SITE(50397), nullptr, uint32_t(0)); });
(void)({ const Value t81089 = ({ const Value t81088 = get(q2_44119, NM(375), SITE(50398)); !t81088.none() ? t81088 : Value(1.0); }); set(x_44117, NM(30), t81089, SITE(50399)); t81089; });
(void)({ const Value t81090 = x_44117; invoke(t81090, NM(119), SITE(50400), nullptr, uint32_t(0)); });
(void)({ const Value t81091 = x_44117; ({ const Value t81092[] = {get(box11_44118, NM(7), SITE(50401)), get(box11_44118, NM(8), SITE(50402)), get(box11_44118, NM(4), SITE(50403)), get(box11_44118, NM(140), SITE(50404))}; invoke(t81091, NM(120), SITE(50405), t81092, uint32_t(4)); }); });
(void)({ const Value t81093 = x_44117; invoke(t81093, NM(121), SITE(50406), nullptr, uint32_t(0)); });
(void)({ const Value t81094 = TX(225); set(x_44117, NM(303), t81094, SITE(50407)); t81094; });
double crown3_44130 = 90.0; double best2_44131 = 1000000000.0;
{ double a2_44160 = 40.0;
for (; (a2_44160 < 110.0); (void)(a2_44160 = (a2_44160 + 2.0))) {
{
const Value t81097 = listOf(({ Value t81096 = get(B14_44120, NM(61), SITE(50408)); f5348(t81096, a2_44160, B14_44120); })); Value h4_44161 = element(t81097, 0.0); Value z_44162 = element(t81097, 1.0); double y_44163 = ((num(get(B14_44120, NM(145), SITE(50409))) - num(h4_44161)) / num(z_44162));
if ((y_44163 < best2_44131)) {
{
(void)(best2_44131 = y_44163);
(void)(crown3_44130 = a2_44160);
}
}
}
} }
(void)({ Value t81098 = get(B14_44120, NM(61), SITE(50410)); Value t81099 = get(B14_44120, NM(4), SITE(50411)); double t81100 = crown3_44130; f5349(t81098, t81099, t81100, 178.0, f5344(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_44119), MISSING, MISSING, x_44117, P15_44125, B14_44120); });
(void)({ Value t81101 = get(B14_44120, NM(61), SITE(50412)); Value t81102 = get(B14_44120, NM(4), SITE(50413)); double t81103 = crown3_44130; Value t81104 = f5344(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44119); f5349(t81101, t81102, t81103, 178.0, t81104, 1.0, (num(get(B14_44120, NM(4), SITE(50414))) * 0.62), x_44117, P15_44125, B14_44120); });
(void)({ Value t81105 = get(B14_44120, NM(61), SITE(50415)); Value t81106 = get(B14_44120, NM(4), SITE(50416)); double t81107 = crown3_44130; Value t81108 = f5344(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_44119); f5349(t81105, t81106, t81107, 178.0, t81108, (-1.0), (num(get(B14_44120, NM(4), SITE(50417))) * 0.62), x_44117, P15_44125, B14_44120); });
{
double gap3_44164 = (truthy(get(B14_44120, NM(1988), SITE(50418))) ? 0.062 : 0.04); Value sharp_44165 = ({ const Value t81109[] = {Value((1.25 - (std::fabs(num(get(q2_44119, NM(296), SITE(50419)))) / 7.0)))}; call(G.clamp17_4995, undefined, t81109, uint32_t(1)); }); double step5_44166 = (((gap3_44164 / num(get(B14_44120, NM(61), SITE(50420)))) * 180.0) / M_PI); double o_44167 = Jmod(((({ double t81110 = Jmod(num(get(q2_44119, NM(103), SITE(50421))), (gap3_44164 * 10000.0)); (t81110 / num(get(B14_44120, NM(61), SITE(50422)))); }) * 180.0) / M_PI), step5_44166);
if (less(sharp_44165, Value(0.02), 1)) {
{
(void)({ const Value t81112 = ({ Value t81111 = (truthy(get(B14_44120, NM(1988), SITE(50423))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5344(t81111, (0.85 * num(sharp_44165)), q2_44119); }); set(x_44117, NM(289), t81112, SITE(50424)); t81112; });
{ double a2_44168 = ((crown3_44130 + step5_44166) - Jmod((Jmod(o_44167, step5_44166) + step5_44166), step5_44166));
for (; (a2_44168 < 176.0); (void)(a2_44168 = (a2_44168 + step5_44166))) {
{
double w_44169 = (num(get(B14_44120, NM(4), SITE(50425))) * 0.9); double c2_44170 = (num(get(B14_44120, NM(4), SITE(50426))) * 0.16); const Value t81115 = listOf(({ Value t81114 = get(B14_44120, NM(61), SITE(50427)); f5348(t81114, a2_44168, B14_44120); })); Value h4_44171 = element(t81115, 0.0); Value z_44172 = element(t81115, 1.0); const Value t81117 = listOf(({ Value t81116 = get(B14_44120, NM(61), SITE(50428)); f5348(t81116, (a2_44168 - (step5_44166 * 0.8)), B14_44120); })); Value h22_44173 = element(t81117, 0.0); Value z2_44174 = element(t81117, 1.0);
(void)({ const double t81118 = Jmax(1.0, (((truthy(get(B14_44120, NM(1988), SITE(50429))) ? 0.02 : 0.008) / num(z_44172)) * num(f3_44121))); set(x_44117, NM(290), Value(t81118), SITE(50430)); t81118; });
(void)({ const Value t81119 = x_44117; invoke(t81119, NM(119), SITE(50431), nullptr, uint32_t(0)); });
for (Walk t81120(listed({Value((-1.0)), Value(1.0)})); t81120.next();) { Value e_44175 = t81120.now();
{
(void)({ const Value t81121 = x_44117; ({ Arr* t81122 = array(1); spread(t81122, ({ const Value t81123[] = {Value((num(e_44175) * w_44169)), h4_44171, z_44172}; call(P15_44125, undefined, t81123, uint32_t(3)); })); const Value t81122r = invoke(t81121, NM(326), SITE(50432), t81122->a, uint32_t(t81122->n)); keep(t81122); t81122r; }); });
(void)({ const Value t81124 = x_44117; ({ Arr* t81125 = array(1); spread(t81125, ({ const Value t81126[] = {Value((num(e_44175) * c2_44170)), h22_44173, z2_44174}; call(P15_44125, undefined, t81126, uint32_t(3)); })); const Value t81125r = invoke(t81124, NM(276), SITE(50433), t81125->a, uint32_t(t81125->n)); keep(t81125); t81125r; }); });
}
}
(void)({ const Value t81127 = x_44117; invoke(t81127, NM(291), SITE(50434), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t81128 = get(B14_44120, NM(61), SITE(50435)); double t81129 = (num(get(B14_44120, NM(4), SITE(50436))) * 0.12); double t81130 = crown3_44130; f5349(t81128, Value(t81129), t81130, 178.0, f5344(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_44119), MISSING, MISSING, x_44117, P15_44125, B14_44120); });
}
if (truthy(get(q2_44119, NM(64), SITE(50437)))) {
{
Value w_44176 = (truthy(get(B14_44120, NM(706), SITE(50440))) ? element(get(B14_44120, NM(706), SITE(50438)), 2.0) : get(B14_44120, NM(4), SITE(50439))); const Value t81131 = listOf(f5348(get(B14_44120, NM(61), SITE(50441)), 176.0, B14_44120)); Value h4_44177 = element(t81131, 0.0); Value z_44178 = element(t81131, 1.0); Value l_44179 = ({ const Value t81132[] = {Value((-num(w_44176))), h4_44177, z_44178}; call(P15_44125, undefined, t81132, uint32_t(3)); }); Value r4_44180 = ({ const Value t81133[] = {w_44176, h4_44177, z_44178}; call(P15_44125, undefined, t81133, uint32_t(3)); }); Value y12_44181 = ({ Value t81134 = get(box11_44118, NM(8), SITE(50442)); add(t81134, get(box11_44118, NM(140), SITE(50443))); }); double y02_44182 = (({ Value t81135 = element(l_44179, 1.0); Jmin(num(t81135), num(element(r4_44180, 1.0))); }) - 14.0); double m3_44183 = (({ Value t81136 = element(r4_44180, 0.0); (num(t81136) - num(element(l_44179, 0.0))); }) * 0.22); Value g_44184 = ({ const Value t81137 = x_44117; ({ const Value t81138[] = {Value(0.0), Value(y02_44182), Value(0.0), Value((y02_44182 + 120.0))}; invoke(t81137, NM(301), SITE(50444), t81138, uint32_t(4)); }); });
(void)({ const Value t81139 = g_44184; ({ const Value t81140[] = {Value(0.0), f5344(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_44119)}; invoke(t81139, NM(45), SITE(50445), t81140, uint32_t(2)); }); });
(void)({ const Value t81141 = g_44184; ({ const Value t81142[] = {Value(1.0), f5344(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_44119)}; invoke(t81141, NM(45), SITE(50446), t81142, uint32_t(2)); }); });
(void)({ const Value t81143 = x_44117; invoke(t81143, NM(119), SITE(50447), nullptr, uint32_t(0)); });
(void)({ const Value t81144 = x_44117; ({ const Value t81145[] = {element(l_44179, 0.0), Value(y02_44182)}; invoke(t81144, NM(326), SITE(50448), t81145, uint32_t(2)); }); });
(void)({ const Value t81146 = x_44117; ({ const Value t81147[] = {element(r4_44180, 0.0), Value(y02_44182)}; invoke(t81146, NM(276), SITE(50449), t81147, uint32_t(2)); }); });
(void)({ const Value t81148 = x_44117; ({ const Value t81149[] = {add(element(r4_44180, 0.0), Value(m3_44183)), y12_44181}; invoke(t81148, NM(276), SITE(50450), t81149, uint32_t(2)); }); });
(void)({ const Value t81150 = x_44117; ({ const Value t81151[] = {Value((num(element(l_44179, 0.0)) - m3_44183)), y12_44181}; invoke(t81150, NM(276), SITE(50451), t81151, uint32_t(2)); }); });
(void)({ const Value t81152 = x_44117; invoke(t81152, NM(277), SITE(50452), nullptr, uint32_t(0)); });
(void)({ const Value t81153 = g_44184; set(x_44117, NM(27), t81153, SITE(50453)); t81153; });
(void)({ const Value t81154 = x_44117; invoke(t81154, NM(204), SITE(50454), nullptr, uint32_t(0)); });
}
}
Value body3_44132 = get(q2_44119, NM(6), SITE(50455));
if (truthy(get(B14_44120, NM(1988), SITE(50456)))) {
{
Value L5_44185 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_44188 = f5350((-1.0), L5_44185, P15_44125); Value ri_44189 = ({ const Value t81155 = f5350(1.0, L5_44185, P15_44125); invoke(t81155, NM(59), SITE(50457), nullptr, uint32_t(0)); }); Value n0_44190 = ({ const Value t81156[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_44125, undefined, t81156, uint32_t(3)); }); Value n12_44191 = ({ const Value t81157[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_44125, undefined, t81157, uint32_t(3)); });
(void)({ const Value t81158 = x_44117; invoke(t81158, NM(119), SITE(50458), nullptr, uint32_t(0)); });
(void)({ const Value t81159 = x_44117; ({ Arr* t81160 = array(1); spread(t81160, element(le_44188, 0.0)); const Value t81160r = invoke(t81159, NM(326), SITE(50459), t81160->a, uint32_t(t81160->n)); keep(t81160); t81160r; }); });
(void)f5352(le_44188, x_44117);
(void)({ const Value t81161 = x_44117; ({ Arr* t81162 = array(3); spread(t81162, n0_44190); spread(t81162, n12_44191); spread(t81162, element(ri_44189, 0.0)); const Value t81162r = invoke(t81161, NM(338), SITE(50460), t81162->a, uint32_t(t81162->n)); keep(t81162); t81162r; }); });
(void)f5352(ri_44189, x_44117);
(void)({ const Value t81163 = x_44117; invoke(t81163, NM(277), SITE(50461), nullptr, uint32_t(0)); });
Value y02_44192 = element(({ const Value t81164[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_44125, undefined, t81164, uint32_t(3)); }), 1.0); Value y12_44193 = element(({ const Value t81165[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_44125, undefined, t81165, uint32_t(3)); }), 1.0); Value g_44194 = ({ const Value t81166 = x_44117; ({ const Value t81167[] = {Value(0.0), y02_44192, Value(0.0), y12_44193}; invoke(t81166, NM(301), SITE(50462), t81167, uint32_t(4)); }); });
(void)({ const Value t81168 = g_44194; ({ const Value t81169[] = {Value(0.0), f5344(f5346(body3_44132, Value(1.06)), MISSING, q2_44119)}; invoke(t81168, NM(45), SITE(50463), t81169, uint32_t(2)); }); });
(void)({ const Value t81170 = g_44194; ({ const Value t81171[] = {Value(0.5), f5344(f5346(body3_44132, Value(0.92)), MISSING, q2_44119)}; invoke(t81170, NM(45), SITE(50464), t81171, uint32_t(2)); }); });
(void)({ const Value t81172 = g_44194; ({ const Value t81173[] = {Value(1.0), f5344(f5346(body3_44132, Value(0.7)), MISSING, q2_44119)}; invoke(t81172, NM(45), SITE(50465), t81173, uint32_t(2)); }); });
(void)({ const Value t81174 = g_44194; set(x_44117, NM(27), t81174, SITE(50466)); t81174; });
(void)({ const Value t81175 = x_44117; invoke(t81175, NM(204), SITE(50467), nullptr, uint32_t(0)); });
(void)({ const Value t81176 = f5344(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44119); set(x_44117, NM(289), t81176, SITE(50468)); t81176; });
(void)({ const double t81177 = 1.2; set(x_44117, NM(290), Value(t81177), SITE(50469)); t81177; });
(void)({ const Value t81178 = x_44117; invoke(t81178, NM(291), SITE(50470), nullptr, uint32_t(0)); });
(void)({ const Value t81179 = f5344(f5346(body3_44132, Value(0.55)), 0.8, q2_44119); set(x_44117, NM(289), t81179, SITE(50471)); t81179; });
(void)({ const double t81180 = 1.0; set(x_44117, NM(290), Value(t81180), SITE(50472)); t81180; });
for (Walk t81181(listed({Value((-1.0)), Value(1.0)})); t81181.next();) { Value e_44201 = t81181.now();
{
(void)({ const Value t81182 = x_44117; invoke(t81182, NM(119), SITE(50473), nullptr, uint32_t(0)); });
for (Walk t81183(L5_44185); t81183.next();) { const Value t81184 = listOf(t81183.now()); Value z_44202 = element(t81184, 0.0); Value w_44203 = element(t81184, 1.0); Value h4_44204 = element(t81184, 2.0);
(void)({ const Value t81185 = x_44117; ({ Arr* t81186 = array(1); spread(t81186, ({ const Value t81187[] = {Value(((num(e_44201) * num(w_44203)) * 0.5)), h4_44204, z_44202}; call(P15_44125, undefined, t81187, uint32_t(3)); })); const Value t81186r = invoke(t81185, NM(276), SITE(50474), t81186->a, uint32_t(t81186->n)); keep(t81186); t81186r; }); });
}
(void)({ const Value t81188 = x_44117; invoke(t81188, NM(291), SITE(50475), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t81189 = listOf(get(B14_44120, NM(706), SITE(50476))); Value a1_44205 = element(t81189, 1.0); Value w_44206 = element(t81189, 2.0); Value up6_44207 = element(t81189, 3.0); Value r4_44208 = add(get(B14_44120, NM(61), SITE(50477)), up6_44207); Value base11_44209 = ({ const Value t81193 = get(B14_44120, NM(484), SITE(50478)); truthy(t81193) ? t81193 : (truthy(({ const Value t81192 = get(B14_44120, NM(572), SITE(50480)); !truthy(t81192) ? t81192 : Value(less(({ Value t81191 = ({ Value t81190 = element(body3_44132, 0.0); add(t81190, element(body3_44132, 1.0)); }); add(t81191, element(body3_44132, 2.0)); }), Value(60.0), 0)); })) ? get(B14_44120, NM(572), SITE(50479)) : body3_44132); });
double a0_44210 = 90.0; double m3_44211 = 1000000000.0;
{ double a2_44219 = 40.0;
for (; (a2_44219 < 120.0); (void)(a2_44219 = (a2_44219 + 1.0))) {
{
const Value t81195 = listOf(f5348(r4_44208, a2_44219, B14_44120)); Value h4_44220 = element(t81195, 0.0); Value z_44221 = element(t81195, 1.0); double y_44222 = ((num(get(B14_44120, NM(145), SITE(50481))) - num(h4_44220)) / num(z_44221));
if ((y_44222 < m3_44211)) {
{
(void)(m3_44211 = y_44222);
(void)(a0_44210 = a2_44219);
}
}
}
} }
Value L5_44212 = Value(array()); Value R6_44213 = Value(array());
{ double a2_44223 = a0_44210;
for (; less(Value(a2_44223), a1_44205, 2); (void)(a2_44223 = (a2_44223 + 3.0))) {
{
const Value t81197 = listOf(f5348(r4_44208, a2_44223, B14_44120)); Value h4_44224 = element(t81197, 0.0); Value z_44225 = element(t81197, 1.0);
(void)({ const Value t81198 = L5_44212; ({ const Value t81199[] = {({ const Value t81200[] = {Value((-num(w_44206))), Value((num(h4_44224) - 0.022)), z_44225}; call(P15_44125, undefined, t81200, uint32_t(3)); })}; invoke(t81198, NM(2), SITE(50482), t81199, uint32_t(1)); }); });
(void)({ const Value t81201 = R6_44213; ({ const Value t81202[] = {({ const Value t81203[] = {w_44206, Value((num(h4_44224) - 0.022)), z_44225}; call(P15_44125, undefined, t81203, uint32_t(3)); })}; invoke(t81201, NM(2), SITE(50483), t81202, uint32_t(1)); }); });
}
} }
double wide4_44214 = (num(element(element(R6_44213, double(i32(num(lengthOf(R6_44213, SITE(50484)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_44123)); Value g_44215 = ({ const Value t81204 = x_44117; ({ const Value t81205[] = {Value((num(cx_44123) - wide4_44214)), Value(0.0), add(cx_44123, Value(wide4_44214)), Value(0.0)}; invoke(t81204, NM(301), SITE(50485), t81205, uint32_t(4)); }); });
for (Walk t81206(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t81206.next();) { const Value t81207 = listOf(t81206.now()); Value t_44226 = element(t81207, 0.0); Value k_44227 = element(t81207, 1.0);
(void)({ const Value t81208 = g_44215; ({ const Value t81209[] = {t_44226, f5344(f5346(base11_44209, k_44227), MISSING, q2_44119)}; invoke(t81208, NM(45), SITE(50486), t81209, uint32_t(2)); }); });
}
Value tip2_44216 = ({ Arr* t81210 = array(2); t81210->push(Value(0.0)); spread(t81210, f5348(r4_44208, a0_44210, B14_44120)); const Value t81210r = call(P15_44125, undefined, t81210->a, uint32_t(t81210->n)); keep(t81210); t81210r; }); Value e_44217 = element(R6_44213, 0.0);
(void)({ const Value t81211 = x_44117; invoke(t81211, NM(119), SITE(50487), nullptr, uint32_t(0)); });
(void)({ const Value t81212 = x_44117; ({ Arr* t81213 = array(1); spread(t81213, element(L5_44212, (num(lengthOf(L5_44212, SITE(50488))) - 1.0))); const Value t81213r = invoke(t81212, NM(326), SITE(50489), t81213->a, uint32_t(t81213->n)); keep(t81213); t81213r; }); });
{ double n3_44228 = (num(lengthOf(L5_44212, SITE(50490))) - 1.0);
for (; (n3_44228 >= 0.0); (n3_44228 = (n3_44228 - 1.0))) {
(void)({ const Value t81215 = x_44117; ({ Arr* t81216 = array(1); spread(t81216, element(L5_44212, n3_44228)); const Value t81216r = invoke(t81215, NM(276), SITE(50491), t81216->a, uint32_t(t81216->n)); keep(t81216); t81216r; }); });
} }
(void)({ const Value t81217 = x_44117; ({ Arr* t81218 = array(5); t81218->push(({ Value t81220 = element(element(L5_44212, 0.0), 0.0); add(t81220, Value((({ Value t81219 = element(tip2_44216, 0.0); (num(t81219) - num(element(element(L5_44212, 0.0), 0.0))); }) * 0.1))); })); t81218->push(({ Value t81222 = element(tip2_44216, 1.0); add(t81222, Value((({ Value t81221 = element(e_44217, 1.0); (num(t81221) - num(element(tip2_44216, 1.0))); }) * 0.25))); })); t81218->push(Value(({ Value t81224 = element(tip2_44216, 0.0); (num(t81224) - (({ Value t81223 = element(e_44217, 0.0); (num(t81223) - num(element(tip2_44216, 0.0))); }) * 0.55)); }))); t81218->push(element(tip2_44216, 1.0)); spread(t81218, tip2_44216); const Value t81218r = invoke(t81217, NM(338), SITE(50492), t81218->a, uint32_t(t81218->n)); keep(t81218); t81218r; }); });
(void)({ const Value t81225 = x_44117; ({ Arr* t81226 = array(5); t81226->push(({ Value t81228 = element(tip2_44216, 0.0); add(t81228, Value((({ Value t81227 = element(e_44217, 0.0); (num(t81227) - num(element(tip2_44216, 0.0))); }) * 0.55))); })); t81226->push(element(tip2_44216, 1.0)); t81226->push(Value(({ Value t81230 = element(e_44217, 0.0); (num(t81230) - (({ Value t81229 = element(e_44217, 0.0); (num(t81229) - num(element(tip2_44216, 0.0))); }) * 0.1)); }))); t81226->push(({ Value t81232 = element(tip2_44216, 1.0); add(t81232, Value((({ Value t81231 = element(e_44217, 1.0); (num(t81231) - num(element(tip2_44216, 1.0))); }) * 0.25))); })); spread(t81226, e_44217); const Value t81226r = invoke(t81225, NM(338), SITE(50493), t81226->a, uint32_t(t81226->n)); keep(t81226); t81226r; }); });
for (Walk t81233(R6_44213); t81233.next();) { Value q3_44229 = t81233.now();
(void)({ const Value t81234 = x_44117; ({ Arr* t81235 = array(1); spread(t81235, q3_44229); const Value t81235r = invoke(t81234, NM(276), SITE(50494), t81235->a, uint32_t(t81235->n)); keep(t81235); t81235r; }); });
}
(void)({ const Value t81236 = x_44117; invoke(t81236, NM(277), SITE(50495), nullptr, uint32_t(0)); });
(void)({ const Value t81237 = g_44215; set(x_44117, NM(27), t81237, SITE(50496)); t81237; });
(void)({ const Value t81238 = x_44117; invoke(t81238, NM(204), SITE(50497), nullptr, uint32_t(0)); });
(void)({ const Value t81239 = f5344(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_44119); set(x_44117, NM(289), t81239, SITE(50498)); t81239; });
(void)({ const double t81240 = 1.2; set(x_44117, NM(290), Value(t81240), SITE(50499)); t81240; });
(void)({ const Value t81241 = x_44117; invoke(t81241, NM(291), SITE(50500), nullptr, uint32_t(0)); });
Value sh4_44218 = ({ const Value t81242 = x_44117; ({ const Value t81243[] = {Value(0.0), element(tip2_44216, 1.0), Value(0.0), ({ Value t81246 = element(tip2_44216, 1.0); add(t81246, Value((({ Value t81245 = ({ Value t81244 = get(box11_44118, NM(8), SITE(50501)); add(t81244, get(box11_44118, NM(140), SITE(50502))); }); (num(t81245) - num(element(tip2_44216, 1.0))); }) * 0.6))); })}; invoke(t81242, NM(301), SITE(50503), t81243, uint32_t(4)); }); });
(void)({ const Value t81247 = sh4_44218; ({ const Value t81248[] = {Value(0.0), TX(2770)}; invoke(t81247, NM(45), SITE(50504), t81248, uint32_t(2)); }); });
(void)({ const Value t81249 = sh4_44218; ({ const Value t81250[] = {Value(0.35), TX(2771)}; invoke(t81249, NM(45), SITE(50505), t81250, uint32_t(2)); }); });
(void)({ const Value t81251 = sh4_44218; ({ const Value t81252[] = {Value(1.0), TX(2772)}; invoke(t81251, NM(45), SITE(50506), t81252, uint32_t(2)); }); });
(void)({ const Value t81253 = sh4_44218; set(x_44117, NM(27), t81253, SITE(50507)); t81253; });
(void)({ const Value t81254 = x_44117; invoke(t81254, NM(204), SITE(50508), nullptr, uint32_t(0)); });
(void)({ const Value t81255 = f5344(f5346(base11_44209, Value(0.45)), 0.7, q2_44119); set(x_44117, NM(289), t81255, SITE(50509)); t81255; });
(void)({ const double t81256 = 1.0; set(x_44117, NM(290), Value(t81256), SITE(50510)); t81256; });
for (Walk t81257(listed({Value((-1.0)), Value(1.0)})); t81257.next();) { Value s2_44230 = t81257.now();
{
(void)({ const Value t81258 = x_44117; invoke(t81258, NM(119), SITE(50511), nullptr, uint32_t(0)); });
{ double a2_44231 = (a0_44210 + 3.0);
for (; less(Value(a2_44231), a1_44205, 2); (void)(a2_44231 = (a2_44231 + 3.0))) {
{
const Value t81260 = listOf(f5348(r4_44208, a2_44231, B14_44120)); Value h4_44232 = element(t81260, 0.0); Value z_44233 = element(t81260, 1.0);
(void)({ const Value t81261 = x_44117; ({ Arr* t81262 = array(1); spread(t81262, ({ const Value t81263[] = {Value(((num(s2_44230) * num(w_44206)) * 0.86)), Value((num(h4_44232) - 0.014)), z_44233}; call(P15_44125, undefined, t81263, uint32_t(3)); })); const Value t81262r = invoke(t81261, NM(276), SITE(50512), t81262->a, uint32_t(t81262->n)); keep(t81262); t81262r; }); });
}
} }
(void)({ const Value t81264 = x_44117; invoke(t81264, NM(291), SITE(50513), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t81265 = x_44117; invoke(t81265, NM(40), SITE(50514), nullptr, uint32_t(0)); });
return undefined;
}
// function 154411
Value w5373(const Call& c) { (void)c;   const Value x_44404 = c.fn->held_()[0]; const Value P15_44419 = c.fn->held_()[1];  Value p_44438 = c[0]; Value n3_44439 = c[1]; 
return ({ const Value t81769 = x_44404; const Value t81770 = element(t81769, (truthy(n3_44439) ? TX(257) : TX(258))); ({ Arr* t81771 = array(1); spread(t81771, ({ Arr* t81772 = array(1); spread(t81772, p_44438); const Value t81772r = call(P15_44419, undefined, t81772->a, uint32_t(t81772->n)); keep(t81772); t81772r; })); const Value t81771r = call(t81770, t81769, t81771->a, uint32_t(t81771->n)); keep(t81771); t81771r; }); });
}
// function 155642
Value w5395(const Call& c) { (void)c;     Value a2_44560 = c[0]; Value b_44561 = c[1]; 
return Value(({ Value t82054 = get(b_44561, NM(2002), SITE(50996)); (num(t82054) - num(get(a2_44560, NM(2002), SITE(50997)))); }));
}
// wide4 155769
Value f5406(double cx_44595, double cy_44596, double rx_44597, double ry_44598, Value list5_44599, Value x_44578) { 
(void)({ const Value t82112 = x_44578; invoke(t82112, NM(35), SITE(51047), nullptr, uint32_t(0)); });
(void)({ const Value t82113 = x_44578; ({ const Value t82114[] = {Value(cx_44595), Value(cy_44596)}; invoke(t82113, NM(187), SITE(51048), t82114, uint32_t(2)); }); });
(void)({ const Value t82115 = x_44578; ({ const Value t82116[] = {Value(1.0), Value((ry_44598 / rx_44597))}; invoke(t82115, NM(188), SITE(51049), t82116, uint32_t(2)); }); });
Value g2_44600 = ({ const Value t82117 = x_44578; ({ const Value t82118[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_44597)}; invoke(t82117, NM(44), SITE(51050), t82118, uint32_t(6)); }); });
for (Walk t82119(list5_44599); t82119.next();) { const Value t82120 = listOf(t82119.now()); Value t_44601 = element(t82120, 0.0); Value c3_44602 = element(t82120, 1.0);
(void)({ const Value t82121 = g2_44600; ({ const Value t82122[] = {t_44601, c3_44602}; invoke(t82121, NM(45), SITE(51051), t82122, uint32_t(2)); }); });
}
(void)({ const Value t82123 = g2_44600; set(x_44578, NM(27), t82123, SITE(51052)); t82123; });
(void)({ const Value t82124 = x_44578; ({ const Value t82125[] = {Value((-rx_44597)), Value((-rx_44597)), Value((2.0 * rx_44597)), Value((2.0 * rx_44597))}; invoke(t82124, NM(46), SITE(51053), t82125, uint32_t(4)); }); });
(void)({ const Value t82126 = x_44578; invoke(t82126, NM(40), SITE(51054), nullptr, uint32_t(0)); });
return undefined;
}
// function 156284
Value w5423(const Call& c) { (void)c;   const Value g_44674 = c.fn->held_()[0];  Value v_44688 = c[0]; Value i_44689 = c[1]; 
return Value((num(element(g_44674, i_44689)) - num(v_44688)));
}
// order3 161783
Value f5455(Value songs_44986, Value rnd5_44988) { Globals& G = *now_; 
Value left_44994 = ({ const Value t82771[] = {songs_44986, rnd5_44988}; call(G.mix14_5381, undefined, t82771, uint32_t(2)); }); Value out10_44995 = Value(array());
while (truthy(lengthOf(left_44994, SITE(51510)))) {
{
Value n3_44996 = Value(object()); Value was_44997 = ({ const Value t82772 = out10_44995; ({ const Value t82773[] = {Value((-1.0))}; invoke(t82772, NM(81), SITE(51511), t82773, uint32_t(1)); }); });
for (Walk t82774(left_44994); t82774.next();) { Value q3_45001 = t82774.now();
(void)({ Value t82777 = get(q3_45001, NM(22), SITE(51513)); ({ const Value t82776 = add(({ const Value t82775 = element(n3_44996, get(q3_45001, NM(22), SITE(51512))); truthy(t82775) ? t82775 : Value(0.0); }), Value(1.0)); put(n3_44996, t82777, t82776); t82776; }); });
}
Value must_44998 = ({ const Value t82778 = left_44994; ({ const Value t82779[] = {Value(function(w5456, "", 1, {n3_44996, left_44994}, 2))}; invoke(t82778, NM(70), SITE(51514), t82779, uint32_t(1)); }); }); Value free4_44999 = ({ const Value t82780 = (truthy(lengthOf(must_44998, SITE(51515))) ? must_44998 : left_44994); ({ const Value t82781[] = {Value(function(w5457, "", 1, {was_44997}, 2))}; invoke(t82780, NM(70), SITE(51516), t82781, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_44999, SITE(51517)))) {
return null;
}
Value q2_45000 = ({ const Value t82784 = ({ const Value t82782 = free4_44999; ({ const Value t82783[] = {Value(function(w5458, "", 1, {was_44997}, 2))}; invoke(t82782, NM(208), SITE(51518), t82783, uint32_t(1)); }); }); !t82784.none() ? t82784 : element(free4_44999, 0.0); });
(void)({ const Value t82785 = out10_44995; ({ const Value t82786[] = {element(({ const Value t82787 = left_44994; ({ const Value t82788[] = {({ const Value t82789 = left_44994; ({ const Value t82790[] = {q2_45000}; invoke(t82789, NM(229), SITE(51519), t82790, uint32_t(1)); }); }), Value(1.0)}; invoke(t82787, NM(526), SITE(51520), t82788, uint32_t(2)); }); }), 0.0)}; invoke(t82785, NM(2), SITE(51521), t82786, uint32_t(1)); }); });
}
}
return ((({ Value t82793 = get(element(out10_44995, 0.0), NM(22), SITE(51522)); equal(t82793, get(({ const Value t82791 = out10_44995; ({ const Value t82792[] = {Value((-1.0))}; invoke(t82791, NM(81), SITE(51523), t82792, uint32_t(1)); }); }), NM(22), SITE(51524))); }) && less(lengthOf(out10_44995, SITE(51525)), Value(1.0), 1)) ? null : out10_44995);
}
// cost 170650
Value f5609(Value x_45757, Value who3_45758, Box* round53_45512, Box* HANDS3_45480) { Globals& G = *now_; 
return ({ const Value t84294 = ({ const Value t84290[] = {({ Value t84293 = get(x_45757, NM(743), SITE(53007)); add(t84293, Value((equal(who3_45758, TX(3154)) ? 0.0 : ({ double t84292 = ({ Value t84291 = get(x_45757, NM(2173), SITE(53008)); (num(t84291) * G.HOURS3_5659); }); (t84292 * num(get(element(HANDS3_45480->v, who3_45758), NM(1715), SITE(53009)))); })))); })}; call(round53_45512->v, undefined, t84290, uint32_t(1)); }); truthy(t84294) ? t84294 : Value(0.0); });
}
// function 172591
Value w5759(const Call& c) { (void)c;     Value d_46229 = c[0]; 
return get(d_46229, NM(2022), SITE(54162));
}
// function 172735
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46257 = c.fn->held_()[0]; Box* n3_46254 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46252 = c.fn->held_()[2]; const Value l_46253 = c.fn->held_()[3]; const Value s2_46251 = c.fn->held_()[4];  Value __46258 = c[0]; Value k_46259 = c[1]; 
Value w_46260 = get(element(G.CLASSES_5756, c2_46257), NM(425), SITE(54190)); double m3_46261 = ({ const double t85518 = num(n3_46254->v); n3_46254->v = Value((t85518 + 1.0)); t85518; });
return made(SHAPE(912), {glue({element(f3_46252, Jmod(m3_46261, 30.0)), TX(67), element(l_46253, Jmod((m3_46261 + (11.0 * std::floor((m3_46261 / 30.0)))), 30.0))}), ({ Value t85519 = element(G.LOCALCARS_5778, c2_46257); element(t85519, Jmod(num(k_46259), num(lengthOf(element(G.LOCALCARS_5778, c2_46257), SITE(54191))))); }), ({ const Value t85520[] = {Value(({ Value t85522 = get(w_46260, NM(1591), SITE(54192)); (num(t85522) * num(({ const Value t85521[] = {s2_46251, Value(0.6), Value(1.5)}; call(G.between5_5715, undefined, t85521, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85520, uint32_t(1)); }), ({ const Value t85523[] = {Value(({ Value t85525 = get(w_46260, NM(2286), SITE(54193)); (num(t85525) * num(({ const Value t85524[] = {s2_46251, Value(0.8), Value(1.3)}; call(G.between5_5715, undefined, t85524, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85523, uint32_t(1)); }), ({ const Value t85526[] = {Value(({ Value t85528 = get(w_46260, NM(540), SITE(54194)); (num(t85528) * num(({ const Value t85527[] = {s2_46251, Value(0.75), Value(1.4)}; call(G.between5_5715, undefined, t85527, uint32_t(3)); }))); }))}; call(G.r3_5707, undefined, t85526, uint32_t(1)); }), ({ const Value t85529[] = {({ const Value t85530[] = {s2_46251, Value(0.99), Value(1.04)}; call(G.between5_5715, undefined, t85530, uint32_t(3)); })}; call(G.r3_5707, undefined, t85529, uint32_t(1)); }), Value(0.01)});
}
// function 173082
Value w5799(const Call& c) { (void)c;   const Value id2_46392 = c.fn->held_()[0];  Value g_46393 = c[0]; 
return Value(equal(get(g_46393, NM(1913), SITE(54508)), id2_46392));
}
// work 175319
Value w5947(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46946 = c.fn->held_()[0];   
(void)f5767(s2_46946, Value(G.WINTERPAY_5770), TX(3915));
(void)({ const Value t88276[] = {s2_46946, ({ const Value t88277[] = {s2_46946, TX(3916), listed({TX(3917), TX(3918), glue({TX(3919), (truthy(lengthOf(get(s2_46946, NM(1508), SITE(56873)), SITE(56874))) ? glue({TX(3209), ({ const Value t88278[] = {get(element(get(s2_46946, NM(1508), SITE(56871)), 0.0), NM(495), SITE(56872))}; call(G.ride5_5735, undefined, t88278, uint32_t(1)); })}) : TX(3920)), TX(3921)})})}; call(G.say3_5718, undefined, t88277, uint32_t(3)); })}; call(G.note_5786, undefined, t88276, uint32_t(2)); });
return undefined;
}
// function 175411
Value w5957(const Call& c) { Globals& G = *now_; (void)c;     Value h4_46972 = c[0]; 
return Value(!truthy(({ const Value t88367 = G.GONE2_5127; ({ const Value t88368[] = {get(h4_46972, NM(495), SITE(56941))}; invoke(t88367, NM(84), SITE(56942), t88368, uint32_t(1)); }); })));
}
// function 175466
Value w5974(const Call& c) { (void)c;     Value x_47013 = c[0]; Value y_47014 = c[1]; 
return Value(({ Value t88598 = ({ const Value t88594 = regex(TX(3970), ""); ({ const Value t88595[] = {x_47013}; invoke(t88594, NM(72), SITE(57130), t88595, uint32_t(1)); }); }); (num(t88598) - num(({ const Value t88596 = regex(TX(3970), ""); ({ const Value t88597[] = {y_47014}; invoke(t88596, NM(72), SITE(57131), t88597, uint32_t(1)); }); }))); }));
}
// function 176639
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p3_47308 = c[0]; 
return ({ const Value t89279[] = {p3_47308, ({ Obj* t89280 = object(3); t89280->put(NM(2403), Value(1.0)); t89280->put(NM(186), TX(4165)); copyInto(t89280, get(s2_47231, NM(2396), SITE(57599))); Value{t89280}; })}; call(G.mug_2441, undefined, t89279, uint32_t(2)); });
}
// function 178388
Value w6203(const Call& c) { (void)c;     Value p3_47806 = c[0]; 
for (Walk t90387(listed({Value((-0.03)), Value(0.03)})); t90387.next();) { Value a2_47807 = t90387.now();
(void)({ const Value t90388 = p3_47806; ({ const Value t90389[] = {a2_47807, Value(0.018), Value(0.024), TX(4387), TX(4319), Value(0.006)}; invoke(t90388, NM(171), SITE(58264), t90389, uint32_t(6)); }); });
}
(void)({ const Value t90390 = p3_47806; ({ const Value t90391[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4319), Value(0.006)}; invoke(t90390, NM(117), SITE(58265), t90391, uint32_t(3)); }); });
return undefined;
}
// plan7 178705
Value f6222(Value i_47886, Value wide4_47887, Value G22_47888, Value q2_47889) { Globals& G = *now_; if (missing(wide4_47887)) wide4_47887 = Value(0.0); if (missing(q2_47889)) q2_47889 = Value(object()); 
Value A3_47890 = element(G.ART2_708, i_47886); double c2_47891 = (num(({ Value t90543 = get(A3_47890, NM(394), SITE(58331)); add(t90543, get(A3_47890, NM(166), SITE(58332))); })) / 2.0); double h4_47892 = ({ double t90544 = G.HALF7_6129; Jmax(t90544, (num(lengthOf(A3_47890, SITE(58333))) / 2.0)); }); double l_47893 = ((c2_47891 - h4_47892) - 0.22); double r4_47894 = ((c2_47891 + h4_47892) + 0.2); Value W9_47895 = Value(array()); Value D11_47897 = ({ Value t90546 = G.PLACES7_6133; element(t90546, ({ const Value t90545 = get(q2_47889, NM(1136), SITE(58334)); truthy(t90545) ? t90545 : TX(3335); })); });
if (equal(get(D11_47897, NM(83), SITE(58335)), TX(1107))) {
{
(void)f6223(TX(4395), (c2_47891 - 1.05), 1.42, TX(1531), made(SHAPE(286), {listed({Value(1.25), Value(1.0)})}), W9_47895);
(void)f6223(TX(4396), (c2_47891 + 0.62), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.86), Value(2.02)})}), W9_47895);
(void)f6223(TX(4397), (c2_47891 + 1.62), 1.1, TX(1531), made(SHAPE(286), {listed({Value(0.36), Value(0.46)})}), W9_47895);
(void)f6223(TX(1960), (c2_47891 + 0.34), 1.75, TX(1531), made(SHAPE(286), {listed({Value(0.2), Value(0.16)})}), W9_47895);
(void)f6223(TX(4398), (c2_47891 + 0.97), 2.2, TX(1531), made(SHAPE(286), {listed({Value(0.18), Value(0.28)})}), W9_47895);
(void)f6223(TX(1734), (l_47893 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.56), Value(1.07)})}), W9_47895);
(void)f6223(TX(4399), (r4_47894 + 0.02), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.24), Value(0.5)})}), W9_47895);
}
}
if (equal(get(D11_47897, NM(83), SITE(58336)), TX(4400))) {
{
(void)f6223(TX(4401), (c2_47891 - 1.5), 0.02, TX(1531), made(SHAPE(286), {listed({Value(2.7), Value(2.7)})}), W9_47895);
(void)f6223(TX(4402), (c2_47891 + 1.45), 1.9, TX(1531), made(SHAPE(286), {listed({Value(0.16), Value(0.16)})}), W9_47895);
(void)f6223(TX(2017), (r4_47894 - 0.05), 0.0, TX(2604), made(SHAPE(286), {listed({Value(1.15), Value(1.35)})}), W9_47895);
(void)f6223(TX(4403), (l_47893 - 0.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.36), Value(0.72)})}), W9_47895);
}
}
if (equal(get(D11_47897, NM(83), SITE(58337)), TX(2161))) {
{
(void)f6223(TX(1960), (c2_47891 - 0.1), 2.12, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.22)})}), W9_47895);
(void)f6223(TX(2347), (l_47893 - 0.34), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.16), Value(0.95)})}), W9_47895);
(void)f6223(TX(4404), (r4_47894 + 0.15), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.78), Value(1.0)})}), W9_47895);
}
}
if (equal(get(D11_47897, NM(83), SITE(58338)), TX(3637))) {
{
(void)f6223(TX(4405), (r4_47894 - 0.35), 0.02, TX(2604), made(SHAPE(286), {listed({Value(2.2), Value(2.5)})}), W9_47895);
(void)f6223(TX(4406), (r4_47894 + 0.1), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.52), Value(0.4)})}), W9_47895);
(void)f6223(TX(1108), (l_47893 - 1.0), 0.02, TX(1531), made(SHAPE(286), {listed({Value(0.8), Value(1.3)})}), W9_47895);
}
}
return made(SHAPE(1032), {W9_47895, ({ const Value t90547 = global(NM(50), SITE(58339)); ({ const Value t90548[] = {({ const Value t90549 = W9_47895; ({ const Value t90550[] = {Value(function(w6224, "", 1, {}, 2))}; invoke(t90549, NM(16), SITE(58340), t90550, uint32_t(1)); }); })}; invoke(t90547, NM(1380), SITE(58341), t90548, uint32_t(1)); }); }), Value(l_47893), Value(r4_47894), Value(c2_47891), Value(1.0), ({ const Value t90551 = get(q2_47889, NM(1136), SITE(58342)); truthy(t90551) ? t90551 : TX(3335); }), Value((l_47893 - 0.72)), Value((l_47893 - 0.06)), (equal(get(D11_47897, NM(83), SITE(58343)), TX(1107)) ? listed({Value((c2_47891 - 2.35)), Value((c2_47891 + 2.45))}) : listed({Value((c2_47891 - 1.9)), Value((c2_47891 + 2.25))})), Value(Jmax((r4_47894 + 0.5), (c2_47891 + 2.95)))});
}
Value w6222(const Call& c) { (void)c;  return Value(f6222(c[0], c[1], c[2], c[3])); }
// function 178910
Value w6253(const Call& c) { Globals& G = *now_; (void)c;     Value p3_48007 = c[0]; 
return ({ const Value t90962[] = {p3_48007}; call(G.silencer_2429, undefined, t90962, uint32_t(1)); });
}
// function 179963
Value w6331(const Call& c) { (void)c;   const Value p2_48209 = c.fn->held_()[0];  const Value t91728 = listOf(c[0]); Value y_48210 = element(t91728, 0.0); Value q2_48211 = element(t91728, 1.0); 
(void)({ const Value t91729 = p2_48209; ({ const Value t91730[] = {listed({listed({Value(0.0), y_48210}), listed({Value(0.07), y_48210})}), TX(4550), Value(0.006)}; invoke(t91729, NM(117), SITE(58973), t91730, uint32_t(3)); }); });
(void)({ const Value t91731 = p2_48209; ({ const Value t91732[] = {q2_48211, Value(0.09), Value((num(y_48210) - 0.012)), Value(0.034), TX(4550), TX(13)}; invoke(t91731, NM(174), SITE(58974), t91732, uint32_t(6)); }); });
return undefined;
}
// at 180995
Value w6420(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48481 = c.fn->held_()[0]; const bool v_48480 = truthy(c.fn->held_()[1]); const Value d_48477 = c.fn->held_()[2]; const Value G22_48479 = c.fn->held_()[3];  Value t_48485 = c[0]; 
Value y_48486 = ({ Value t92381 = listed({listed({Value(0.0), X_48481, TX(500)}), listed({Value(1.4), X_48481, (v_48480 ? TX(1563) : TX(1382))}), listed({Value(4.6), X_48481, TX(1442)})}); f6108(t_48485, TX(3154), t92381, made(SHAPE(272), {Value((-1.0))})); }); Value m3_48487 = ({ Value t92382 = listed({listed({Value(0.0), add(X_48481, Value(0.85)), TX(1396)})}); f6108(t_48485, TX(3160), t92382, made(SHAPE(272), {Value((-1.0))})); });
(void)({ const Value t92383 = made(SHAPE(1063), {Value(((less(t_48485, Value(3.0), 1) && less(t_48485, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_48485) * 4.0)))) : 0.0))}); set(m3_48487, NM(876), t92383, SITE(59338)); t92383; });
if ((equal(get(d_48477, NM(152), SITE(59339)), TX(2747)) || equal(get(d_48477, NM(152), SITE(59340)), TX(4699)))) {
return ({ Obj* t92384 = object(4); t92384->put(NM(2415), null); t92384->put(NM(2413), listed({m3_48487, y_48486})); copyInto(t92384, ({ const Value t92385[] = {d_48477, G22_48479, t_48485, Value(equal(get(d_48477, NM(152), SITE(59341)), TX(4699)))}; call(G.dead_6223, undefined, t92385, uint32_t(4)); })); t92384->put(NM(1171), Value(function(w6421, "fx", 2, {d_48477, G22_48479, t_48485}, 2))); Value{t92384}; });
}
return made(SHAPE(1064), {null, listed({m3_48487, y_48486}), ({ Obj* t92386 = object(4); t92386->put(NM(164), Value((v_48480 ? 1.0 : 0.0))); t92386->put(NM(294), Value(!v_48480)); copyInto(t92386, (v_48480 ? Value(object()) : ({ const Value t92387[] = {d_48477}; call(G.lying4_6218, undefined, t92387, uint32_t(1)); }))); t92386->put(NM(2437), Value((v_48480 ? 0.0 : (0.012 * std::sin((num(t_48485) * 34.0)))))); Value{t92386}; }), listed({({ const Value t92388[] = {d_48477, G22_48479, Value(G.CHIN_6216)}; call(G.ghost_6220, undefined, t92388, uint32_t(3)); })}), listed({Value(function(w6422, "", 1, {Value(v_48480), G22_48479, t_48485}, 2))})});
}
// view 181098
Value w6458(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48596 = c.fn->held_()[0];  Value t_48605 = c[0]; 
return listed({({ const Value t92558[] = {add(get(P15_48596, NM(186), SITE(59455)), Value(0.6)), Value((num(get(P15_48596, NM(186), SITE(59456))) - 0.1)), ({ const Value t92559[] = {t_48605, Value(1.0), Value(3.0)}; call(G.S37_6195, undefined, t92559, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92558, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// ribbon 181249
Value f6508(Value c2_48736, Value d_48737) { Globals& G = *now_; 
const Value t92798 = c2_48736; needObject(t92798); Value P15_48738 = get(t92798, NM(876), SITE(59627)); Value G22_48739 = get(t92798, NM(703), SITE(59628)); Value v_48740 = ({ const Value t92799[] = {d_48737}; call(G.kin4_6199, undefined, t92799, uint32_t(1)); }); Value who3_48741 = (truthy(v_48740) ? TX(3070) : TX(3051)); Value m3_48742 = f6385(G22_48739); Value X_48743 = add(get(G22_48739, NM(166), SITE(59629)), Value(0.45)); double c1_48744 = 4.6; double c22_48745 = 8.2; double len3_48746 = (truthy(v_48740) ? 16.0 : 14.6); Value z_48747 = ({ const Value t92800[] = {who3_48741, add(X_48743, Value(0.7))}; construct(G.Way2_6036, t92800, uint32_t(2)); }); Value y_48748 = ({ const Value t92801[] = {TX(3154), add(X_48743, Value(0.02))}; construct(G.Way2_6036, t92801, uint32_t(2)); });
(void)({ const Value t92814 = ({ const Value t92812 = ({ const Value t92810 = ({ const Value t92808 = ({ const Value t92806 = ({ const Value t92804 = ({ const Value t92802 = z_48747; ({ const Value t92803[] = {Value(1.0)}; invoke(t92802, NM(169), SITE(59630), t92803, uint32_t(1)); }); }); ({ const Value t92805[] = {TX(500), Value(2.4)}; invoke(t92804, NM(1131), SITE(59631), t92805, uint32_t(2)); }); }); ({ const Value t92807[] = {Value((-1.0))}; invoke(t92806, NM(169), SITE(59632), t92807, uint32_t(1)); }); }); ({ const Value t92809[] = {TX(497), Value(2.4)}; invoke(t92808, NM(1131), SITE(59633), t92809, uint32_t(2)); }); }); ({ const Value t92811[] = {TX(500), Value(3.4)}; invoke(t92810, NM(1131), SITE(59634), t92811, uint32_t(2)); }); }); ({ const Value t92813[] = {TX(497), Value(40.0)}; invoke(t92812, NM(1131), SITE(59635), t92813, uint32_t(2)); }); }); invoke(t92814, NM(101), SITE(59636), nullptr, uint32_t(0)); });
(void)({ const Value t92827 = ({ const Value t92825 = ({ const Value t92823 = ({ const Value t92821 = ({ const Value t92819 = ({ const Value t92817 = ({ const Value t92815 = y_48748; ({ const Value t92816[] = {Value(1.0)}; invoke(t92815, NM(169), SITE(59637), t92816, uint32_t(1)); }); }); ({ const Value t92818[] = {TX(1396), Value(2.4)}; invoke(t92817, NM(1131), SITE(59638), t92818, uint32_t(2)); }); }); ({ const Value t92820[] = {Value((-1.0))}; invoke(t92819, NM(169), SITE(59639), t92820, uint32_t(1)); }); }); ({ const Value t92822[] = {TX(500), Value(3.0)}; invoke(t92821, NM(1131), SITE(59640), t92822, uint32_t(2)); }); }); ({ const Value t92824[] = {TX(1209), Value(5.0)}; invoke(t92823, NM(1131), SITE(59641), t92824, uint32_t(2)); }); }); ({ const Value t92826[] = {TX(1442), Value(40.0)}; invoke(t92825, NM(1131), SITE(59642), t92826, uint32_t(2)); }); }); invoke(t92827, NM(101), SITE(59643), nullptr, uint32_t(0)); });
return made(SHAPE(1050), {Value(len3_48746), listed({Value(c1_48744), Value(c22_48745)}), (truthy(v_48740) ? listed({Value(9.2)}) : null), Value((len3_48746 - 0.3)), Value(function(w6509, "view", 1, {Value(c1_48744), Value(c22_48745), v_48740, m3_48742, G22_48739, P15_48738}, 2)), (truthy(v_48740) ? listed({listed({Value(0.8), TX(3070), TX(4751)}), listed({Value(5.0), TX(3070), TX(4752)}), listed({Value(11.0), TX(3070), TX(4753)})}) : ({ Arr* t92828 = array(2); spread(t92828, (equal(get(d_48737, NM(152), SITE(59644)), TX(766)) ? listed({listed({Value(0.8), TX(3051), TX(4754)})}) : Value(array()))); t92828->push(listed({Value(9.0), TX(3051), TX(4755)})); Value{t92828}; })), listed({listed({Value(0.1), TX(4704), Value(0.0), Value(0.5), Value((truthy(v_48740) ? 8.7 : len3_48746))})}), Value(function(w6510, "at", 1, {v_48740, z_48747, y_48748, d_48737, Value(c22_48745), G22_48739, m3_48742, X_48743}, 0))});
}
// view 181393
Value w6536(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48852 = c.fn->held_()[0]; const double B14_48855 = num(c.fn->held_()[1]);  Value t_48871 = c[0]; 
return listed({({ Value t93023 = get(G22_48852, NM(186), SITE(59802)); add(t93023, Value((less(t_48871, Value(B14_48855), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t93025 = ({ const Value t93024[] = {G22_48852}; call(G.close2_6242, undefined, t93024, uint32_t(1)); }); (num(t93025) * (less(t_48871, Value(B14_48855), 0) ? 1.0 : 0.88)); }))});
}
// function 181514
Value w6547(const Call& c) { Globals& G = *now_; (void)c;     Value n4_48948 = c[0]; 
return listed({Value((0.02 + (num(n4_48948) * G.NUT_6255))), TX(4802)});
}
// function 181701
Value w6599(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49120 = c.fn->held_()[0]; const Value hx7_49127 = c.fn->held_()[1]; const Value hy2_49126 = c.fn->held_()[2];  Value p_49128 = c[0]; 
if (truthy(({ const Value t93524[] = {t_49120, Value(0.75), Value(3.12)}; call(G.on9_6254, undefined, t93524, uint32_t(3)); }))) {
(void)({ const Value t93525 = p_49128; ({ const Value t93526[] = {Value((num(hx7_49127) - 0.02)), Value((num(hy2_49126) - 0.05)), Value(function(w6600, "", 1, {t_49120}, 2)), Value((less(t_49120, Value(2.1), 0) ? ({ double t93528 = (0.14 * std::sin((num(t_49120) * 16.0))); (t93528 * num(({ const Value t93527[] = {t_49120, Value(1.2), Value(1.4)}; call(G.S39_6253, undefined, t93527, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t93529[] = {t_49120, Value(2.05), Value(2.3)}; call(G.on9_6254, undefined, t93529, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_49120) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t93525, NM(664), SITE(60064), t93526, uint32_t(6)); }); });
}
return undefined;
}
// look4 181820
Value f6626(Value c2_49218) { Globals& G = *now_; 
const Value t93681 = c2_49218; needObject(t93681); Value G22_49219 = get(t93681, NM(703), SITE(60152)); Value d_49220 = ({ const Value t93682[] = {G22_49219}; call(G.side7_6260, undefined, t93682, uint32_t(1)); }); double mx_49221 = ({ Value t93684 = ({ const Value t93683[] = {G22_49219}; call(G.lean5_6261, undefined, t93683, uint32_t(1)); }); (num(t93684) - (num(d_49220) * 0.05)); }); bool mix_2_49222 = equal(get(c2_49218, NM(1390), SITE(60153)), TX(2557));
return made(SHAPE(1003), {TX(625), listed({Value((mx_49221 - (num(d_49220) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_49218, NM(425), SITE(60154)), (mix_2_49222 ? TX(2557) : TX(2582))})}), listed({listed({Value(0.06), TX(4816)}), listed({Value(3.63), TX(4811)})}), Value(function(w6627, "at", 1, {c2_49218, Value(mix_2_49222), Value(mx_49221), d_49220, G22_49219}, 0))});
}
Value w6626(const Call& c) { (void)c;  return Value(f6626(c[0])); }
// function 181891
Value w6644(const Call& c) { (void)c;     Value q2_49294 = c[0]; 
return Value(less(element(q2_49294, 0.0), Value(4.0), 0));
}
// at 184331
Value w6683(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49509 = c.fn->held_()[0]; const Value a2_49501 = c.fn->held_()[1]; const double say6_49502 = num(c.fn->held_()[2]); const Value d_49497 = c.fn->held_()[3]; const bool shut3_49503 = truthy(c.fn->held_()[4]); const Value in__49508 = c.fn->held_()[5]; const Value q2_49500 = c.fn->held_()[6]; const Value c2_49496 = c.fn->held_()[7]; const Value G22_49499 = c.fn->held_()[8]; const Value s2_49507 = c.fn->held_()[9]; const Value P15_49498 = c.fn->held_()[10];  Value t_49510 = c[0]; 
Value m3_49511 = ({ const Value t94199[] = {t_49510, TX(3154), listed({listed({Value(0.0), a2_49501, TX(1379)}), listed({Value(2.3), a2_49501, TX(500)}), listed({Value((say6_49502 + 0.8)), a2_49501, (equal(get(d_49497, NM(101), SITE(60529)), TX(4867)) ? TX(1261) : (equal(get(d_49497, NM(101), SITE(60528)), TX(3488)) ? TX(1442) : TX(1382)))}), listed({Value((say6_49502 + 2.8)), a2_49501, (shut3_49503 ? TX(1237) : TX(1209))})}), made(SHAPE(272), {Value(((less(t_49510, Value(1.0), 0) || (shut3_49503 && less(t_49510, in__49508, 1))) ? (-1.0) : 1.0))})}; call(y_49509, undefined, t94199, uint32_t(4)); }); Value o_49512 = ({ const Value t94200[] = {q2_49500, c2_49496, t_49510, Value(99.0)}; call(G.props_6348, undefined, t94200, uint32_t(4)); }); Value z_49513 = ({ const Value t94201[] = {G22_49499, get(d_49497, NM(302), SITE(60530)), t_49510}; call(G.see2_6353, undefined, t94201, uint32_t(3)); }); Value r4_49514 = ({ const Value t94202 = s2_49507; ({ const Value t94203[] = {t_49510}; invoke(t94202, NM(81), SITE(60531), t94203, uint32_t(1)); }); });
if (truthy(({ const Value t94204 = r4_49514; !truthy(t94204) ? t94204 : Value(less(t_49510, Value((num(in__49508) - 0.8)), 1)); }))) {
(void)({ const double t94205 = 1.0; set(r4_49514, NM(493), Value(t94205), SITE(60532)); t94205; });
}
if ((less(t_49510, Value(1.1), 0) && !shut3_49503)) {
(void)({ double t94207 = (num(get(G22_49499, NM(166), SITE(60533))) - 0.1); f6109(m3_49511, Value(t94207), ({ const Value t94206 = get(G22_49499, NM(2406), SITE(60534)); truthy(t94206) ? t94206 : Value(0.8); }), undefined); });
}
double w_49515 = (shut3_49503 ? (less(t_49510, add(in__49508, Value(0.3)), 0) ? 1.0 : ({ double t94210 = (1.0 - num(({ const Value t94208[] = {t_49510, add(in__49508, Value(0.3)), add(in__49508, Value(2.0))}; call(G.S41_6339, undefined, t94208, uint32_t(3)); }))); Jmax(t94210, (0.16 * num(({ const Value t94209[] = {t_49510, add(in__49508, Value(2.6)), add(in__49508, Value(3.0))}; call(G.S41_6339, undefined, t94209, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1162), {Value(object()), ({ Arr* t94211 = array(3); spread(t94211, get(o_49512, NM(2413), SITE(60535))); spread(t94211, (truthy(r4_49514) ? listed({r4_49514}) : Value(array()))); t94211->push(m3_49511); Value{t94211}; }), made(SHAPE(1163), {Value(w_49515)}), ({ Arr* t94212 = array(2); spread(t94212, (shut3_49503 ? listed({Value(function(w6684, "", 1, {P15_49498, Value(w_49515)}, 2))}) : Value(array()))); spread(t94212, (shut3_49503 ? Value(array()) : get(o_49512, NM(158), SITE(60536)))); Value{t94212}; }), get(z_49513, NM(433), SITE(60537)), ({ Arr* t94213 = array(3); spread(t94213, get(z_49513, NM(159), SITE(60538))); spread(t94213, get(o_49512, NM(149), SITE(60539))); spread(t94213, ((shut3_49503 && less(t_49510, add(in__49508, Value(3.0)), 1)) ? listed({Value(function(w6686, "", 1, {P15_49498, t_49510, in__49508, d_49497}, 2))}) : Value(array()))); Value{t94213}; })});
}
// function 184585
Value w6748(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49730 = c.fn->held_()[0]; const double B14_49726 = num(c.fn->held_()[1]); const Value d_49719 = c.fn->held_()[2];  Value p2_49749 = c[0]; 
(void)({ const Value t94565 = p2_49749; ({ const Value t94566[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t94565, NM(239), SITE(60800), t94566, uint32_t(3)); }); });
(void)({ const Value t94567 = p2_49749; ({ const Value t94568[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4916), G.INK16_6364, Value(0.012)}; invoke(t94567, NM(61), SITE(60801), t94568, uint32_t(7)); }); });
for (Walk t94569(listed({Value(0.12), Value(0.26), Value(0.4)})); t94569.next();) { Value y_49750 = t94569.now();
(void)({ const Value t94570 = p2_49749; ({ const Value t94571[] = {listed({listed({Value((-0.24)), y_49750}), listed({Value(0.24), y_49750})}), TX(4917), Value(0.012)}; invoke(t94570, NM(117), SITE(60802), t94571, uint32_t(3)); }); });
}
(void)({ const Value t94572 = p2_49749; ({ const Value t94573[] = {TX(4918), Value(0.0), Value(0.3), Value(0.07), TX(4919)}; invoke(t94572, NM(174), SITE(60803), t94573, uint32_t(5)); }); });
(void)({ const Value t94574 = p2_49749; ({ const Value t94575[] = {Value(0.0), Value(0.5), Value(function(w6749, "", 1, {t_49730, Value(B14_49726), d_49719}, 2))}; invoke(t94574, NM(664), SITE(60804), t94575, uint32_t(3)); }); });
if (less(t_49730, Value(B14_49726), 1)) {
(void)({ const Value t94576 = p2_49749; ({ const Value t94577[] = {Value(0.02), Value(0.0), Value(function(w6750, "", 1, {t_49730}, 2))}; invoke(t94576, NM(664), SITE(60805), t94577, uint32_t(3)); }); });
}
return undefined;
}
// function 184843
Value w6758(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49779 = c.fn->held_()[0]; const Value s2_49780 = c.fn->held_()[1]; const Value n3_49781 = c.fn->held_()[2]; const Value show4_49782 = c.fn->held_()[3];   
return ({ Value t94680 = G.coatOf2_5799; Value t94681 = G.CLASSES_5756; f6752(a2_49779, s2_49780, n3_49781, t94680, t94681, show4_49782, G.homeOf_6156); });
}
// nail 188997
Value f6781(Value x_49923, Value y_49924, Value p_49908) { 
return ({ const Value t95016 = p_49908; ({ const Value t95017[] = {x_49923, y_49924, Value(0.0062), Value(0.005), TX(5014), Value(0.0)}; invoke(t95016, NM(549), SITE(61192), t95017, uint32_t(6)); }); });
}
// function 195161
Value w6856(const Call& c) { Globals& G = *now_; (void)c;     Value k_50176 = c[0]; 
return listed({k_50176, element(get(G.S43_6763, NM(2537), SITE(62119)), k_50176)});
}
// contains 10
Value w6927(const Call& c) { (void)c;      
return Value(false);
}
// raced 752
Value w7034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50671 = c[0]; Value t_50672 = c[1]; Value calm2_50673 = c[2]; Value all__50674 = c[3]; 
Value id_50675 = ({ Value t98382 = ({ Value t98379 = ({ Value t98376 = get(G.U_21, NM(1221), SITE(64753)); add(t98376, get(G.U_21, NM(126), SITE(64754))); }); add(t98379, ({ const Value t98377 = G.U_21; ({ const Value t98378[] = {TX(5299)}; invoke(t98377, NM(91), SITE(64755), t98378, uint32_t(1)); }); })); }); add(t98382, ({ const Value t98380 = G.U_21; ({ const Value t98381[] = {TX(2823)}; invoke(t98380, NM(91), SITE(64756), t98381, uint32_t(1)); }); })); });
if ((!equal(({ Value t98384; t98384 = ({ const Value t98385 = G.ran_93; if (t98385.none()) goto L98383; get(t98385, NM(1137), SITE(64757)); }); L98383: t98384; }), car3_50671) || !equal(get(G.ran_93, NM(80), SITE(64758)), id_50675))) {
{
Value all6_50679 = ({ const Value t98386[] = {car3_50671}; call(G.byKey_89, undefined, t98386, uint32_t(1)); });
(void)(G.ran_93 = made(SHAPE(1262), {car3_50671, id_50675, ({ const Value t98389 = ({ const Value t98387 = G.RUN_91; ({ const Value t98388[] = {Value(0.0), Value(4.0)}; invoke(t98387, NM(74), SITE(64759), t98388, uint32_t(2)); }); }); ({ const Value t98390[] = {Value(function(w7035, "", 1, {all6_50679}, 2))}; invoke(t98389, NM(16), SITE(64760), t98390, uint32_t(1)); }); })}));
}
}
Value dry6_50676 = ({ const Value t98391[] = {t_50672, car3_50671}; call(G.thirsty_92, undefined, t98391, uint32_t(2)); }); double n3_50677 = (equal(get(G.HUD_71, NM(551), SITE(64762)), Value(0.0)) ? 4.0 : (truthy(({ const bool t98392 = equal(get(G.HUD_71, NM(551), SITE(64761)), Value(1.0)); t98392 ? Value(t98392) : all__50674; })) ? 2.0 : 0.0)); Value shot2_50678 = ({ const Value t98395 = ({ const Value t98394 = ({ const Value t98393 = get(G.HUD_71, NM(2289), SITE(64763)); !truthy(t98393) ? t98393 : Value(less(get(G.HUD_71, NM(551), SITE(64764)), Value(0.0), 1)); }); !truthy(t98394) ? t98394 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64765)))); }); !truthy(t98395) ? t98395 : Value(!truthy(all__50674)); });
return ({ Arr* t98396 = array(3); spread(t98396, ({ const Value t98399 = ({ const Value t98397 = get(G.ran_93, NM(207), SITE(64766)); ({ const Value t98398[] = {Value(0.0), Value(n3_50677)}; invoke(t98397, NM(74), SITE(64767), t98398, uint32_t(2)); }); }); ({ const Value t98400[] = {Value(function(w7036, "", 2, {shot2_50678, t_50672, calm2_50673}, 2))}; invoke(t98399, NM(16), SITE(64768), t98400, uint32_t(1)); }); })); spread(t98396, (truthy(({ const Value t98402 = shot2_50678; !truthy(t98402) ? t98402 : Value(!truthy(n3_50677)); })) ? listed({({ const Value t98401[] = {t_50672}; call(G.nitrous_84, undefined, t98401, uint32_t(1)); })}) : Value(array()))); spread(t98396, (truthy(({ const Value t98407 = ({ const bool t98406 = (n3_50677 == 4.0); t98406 ? Value(t98406) : dry6_50676; }); truthy(t98407) ? t98407 : get(G.HUD_71, NM(147), SITE(64773)); })) ? listed({listed({TX(5198), ({ const Value t98403[] = {get(t_50672, NM(2585), SITE(64769))}; call(G.litres_90, undefined, t98403, uint32_t(1)); }), ({ const Value t98404 = G.U_21; ({ const Value t98405[] = {TX(5326)}; invoke(t98404, NM(91), SITE(64770), t98405, uint32_t(1)); }); }), (truthy(dry6_50676) ? get(G.C_30, NM(32), SITE(64771)) : get(G.C_30, NM(39), SITE(64772))), TX(2901)})}) : Value(array()))); Value{t98396}; });
}
// footing 797
Value w7042(const Call& c) { Globals& G = *now_; (void)c;     Value x_50707 = c[0]; Value t_50708 = c[1]; Value l_50709 = c[2]; Value e_50710 = c[3]; Value y_50711 = c[4]; Value says_50712 = c[5]; Value L5_50713 = c[6]; Value sign4_50714 = c[7]; Value over25_50715 = c[8]; Value us_50716 = c[9]; Value bare6_50717 = c[10]; Value t98452 = c[11]; if (t98452.undef()) t98452 = Value(19.0); Value fz_50718 = t98452; 
Value grey2_50719 = G.NAME_98;
(void)({ const Value t98453 = TX(5443); set(x_50707, NM(37), t98453, SITE(64807)); t98453; });
(void)({ const double t98454 = 5.0; set(x_50707, NM(25), Value(t98454), SITE(64808)); t98454; });
Box* X_50720 = box(l_50709);
if (!truthy(get(says_50712, NM(38), SITE(64809)))) {
{
(void)({ Value t98456 = (equal(get(t_50708, NM(38), SITE(64812)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50708, NM(38), SITE(64811))) ? TX(18) : get(t_50708, NM(38), SITE(64810)))); Value t98457 = add(X_50720->v, Value(9.0)); Value t98458 = ({ const Value t98455[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98455, uint32_t(2)); }); f4(x_50707, t98456, t98457, y_50711, t98458, (truthy(get(t_50708, NM(2596), SITE(64814))) ? get(G.C_30, NM(32), SITE(64813)) : grey2_50719), TX(11)); });
(void)(X_50720->v = add(X_50720->v, Value(30.0)));
}
}
if (!truthy(get(says_50712, NM(1110), SITE(64815)))) {
{
(void)({ const Value t98460 = ({ const Value t98459[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98459, uint32_t(2)); }); set(x_50707, NM(26), t98460, SITE(64816)); t98460; });
Value n3_50721 = get(({ const Value t98461 = x_50707; ({ const Value t98462[] = {TX(5444)}; invoke(t98461, NM(28), SITE(64817), t98462, uint32_t(1)); }); }), NM(29), SITE(64818));
(void)({ double t98466 = Jround(({ double t98464 = std::fabs(num(({ const Value t98463 = get(t_50708, NM(1991), SITE(64819)); truthy(t98463) ? t98463 : Value(0.0); }))); (t98464 * num(get(G.U_21, NM(152), SITE(64820)))); })); Value t98467 = add(X_50720->v, n3_50721); Value t98468 = ({ const Value t98465[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98465, uint32_t(2)); }); f4(x_50707, Value(t98466), t98467, y_50711, t98468, (truthy(over25_50715) ? get(G.C_30, NM(32), SITE(64821)) : get(G.C_30, NM(39), SITE(64822))), undefined); });
(void)({ const Value t98469[] = {x_50707, get(G.U_21, NM(126), SITE(64823)), add(add(X_50720->v, n3_50721), Value(4.0)), y_50711, Value(12.0), grey2_50719}; call(G.label_60, undefined, t98469, uint32_t(6)); });
(void)(X_50720->v = ({ Value t98470 = X_50720->v; add(t98470, add(n3_50721, Value(42.0))); }));
}
}
if (!truthy(bare6_50717)) {
{
if (truthy(sign4_50714)) {
{
(void)({ const Value t98471[] = {x_50707, add(X_50720->v, Value(15.0)), Value((num(y_50711) - 11.0)), Value(15.0), sign4_50714, us_50716, over25_50715}; call(G.roundel_103, undefined, t98471, uint32_t(7)); });
(void)(X_50720->v = add(X_50720->v, Value(42.0)));
}
}
if (truthy(({ const Value t98474 = ({ const Value t98473 = ({ const Value t98472 = get(G.HUD_71, NM(2289), SITE(64824)); !truthy(t98472) ? t98472 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64825)))); }); !truthy(t98473) ? t98473 : Value(!truthy(get(G.EYE_113, NM(680), SITE(64826)))); }); !truthy(t98474) ? t98474 : Value(less(lengthOf(L5_50713, SITE(64827)), Value(2.0), 1)); }))) {
(void)({ const Value t98476 = ({ const Value t98475[] = {element(L5_50713, 2.0), t_50708}; call(G.swap_85, undefined, t98475, uint32_t(2)); }); put(L5_50713, Value(2.0), t98476); t98476; });
}
Value W9_50722 = ({ const Value t98477 = L5_50713; ({ const Value t98478[] = {Value(function(w7043, "", 1, {x_50707, fz_50718}, 2))}; invoke(t98477, NM(16), SITE(64828), t98478, uint32_t(1)); }); });
while ((less(lengthOf(W9_50722, SITE(64829)), Value(1.0), 1) && ({ Value t98479 = f7044(W9_50722); less(t98479, Value((num(e_50710) - num(X_50720->v))), 1); }))) {
{
(void)({ const Value t98480 = W9_50722; invoke(t98480, NM(79), SITE(64830), nullptr, uint32_t(0)); });
(void)({ const Value t98481 = L5_50713; invoke(t98481, NM(79), SITE(64831), nullptr, uint32_t(0)); });
}
}
double gap3_50724 = (less(lengthOf(W9_50722, SITE(64834)), Value(1.0), 1) ? Jmin(30.0, ({ double t98485 = ({ double t98484 = (num(e_50710) - num(X_50720->v)); (t98484 - num(({ const Value t98482 = W9_50722; ({ const Value t98483[] = {Value(function(w7046, "", 2, {}, 2)), Value(0.0)}; invoke(t98482, NM(132), SITE(64832), t98483, uint32_t(2)); }); }))); }); (t98485 / (num(lengthOf(W9_50722, SITE(64833))) - 1.0)); })) : 0.0);
(void)({ const Value t98486 = L5_50713; ({ const Value t98487[] = {Value(function(w7047, "", 2, {x_50707, Value(reinterpret_cast<uint64_t>(X_50720), 0), y_50711, fz_50718, grey2_50719, W9_50722, Value(gap3_50724)}, 2))}; invoke(t98486, NM(21), SITE(64835), t98487, uint32_t(1)); }); });
}
}
(void)({ const Value t98488 = TX(534); set(x_50707, NM(37), t98488, SITE(64836)); t98488; });
(void)({ const double t98489 = 0.0; set(x_50707, NM(25), Value(t98489), SITE(64837)); t98489; });
return undefined;
}
// function 996
Value w7084(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_50862 = c.fn->held_()[0];  Value k_50880 = c[0]; 
Value c2_50881 = f7082(k_50880, Q6_50862);
return listed({get(c2_50881, NM(126), SITE(65225)), get(c2_50881, NM(174), SITE(65226)), get(c2_50881, NM(125), SITE(65227)), ({ const Value t98890 = get(c2_50881, NM(186), SITE(65228)); truthy(t98890) ? t98890 : get(G.C_30, NM(39), SITE(65229)); }), get(c2_50881, NM(4), SITE(65230))});
}
// wear 1158
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50989 = restArgs(c, 0); 
(void)({ Arr* t99035 = array(1); spread(t99035, a2_50989); const Value t99035r = call(G.wear_112, undefined, t99035->a, uint32_t(t99035->n)); keep(t99035); t99035r; });
return undefined;
}
// function 1376
Value w7133(const Call& c) { (void)c;     Value d_51140 = c[0]; 
return get(d_51140, NM(1), SITE(65663));
}
// function 1428
Value w7143(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_51178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_51147 = c.fn->held_()[1]; const double y02_51179 = num(c.fn->held_()[2]); const double H7_51146 = num(c.fn->held_()[3]); Box* on14_51180 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_51142 = c.fn->held_()[5];  Value q2_51181 = c[0]; Value n3_51182 = c[1]; 
if (!less(n3_51182, Value(3.0), 1)) {
return undefined;
}
Value v_51183 = (truthy(k_51178->v) ? Value(({ double t99489 = ((num(q2_51181) * 30000.0) / M_PI); (t99489 / (num(n3_51182) * 100.0)); })) : q2_51181); Value p_51184 = listed({({ const Value t99490[] = {Value((num(n3_51182) * 100.0))}; call(X_51147, undefined, t99490, uint32_t(1)); }), Value((y02_51179 - (num(({ const Value t99491[] = {Value((num(v_51183) / num(({ Value t99492 = get(self, NM(13), SITE(65742)); element(t99492, k_51178->v); }))))}; call(G.clamp_34, undefined, t99491, uint32_t(1)); })) * (H7_51146 - 20.0))))});
if (truthy(on14_51180->v)) { (void)({ const Value t99493 = x_51142; ({ Arr* t99494 = array(1); spread(t99494, p_51184); const Value t99494r = invoke(t99493, NM(276), SITE(65743), t99494->a, uint32_t(t99494->n)); keep(t99494); t99494r; }); });
 } else { (void)({ const Value t99495 = x_51142; ({ Arr* t99496 = array(1); spread(t99496, p_51184); const Value t99496r = invoke(t99495, NM(326), SITE(65744), t99496->a, uint32_t(t99496->n)); keep(t99496); t99496r; }); });
 }
(void)(on14_51180->v = Value(true));
return undefined;
}
// function 1647
Value w7174(const Call& c) { (void)c;   const Value p_51360 = c.fn->held_()[0]; const Value clamp64_51220 = c.fn->held_()[1];  const Value t99790 = listOf(c[0]); Value n3_51373 = element(t99790, 0.0); Value s2_51374 = element(t99790, 1.0); Value f3_51375 = element(t99790, 2.0); Value c2_51376 = element(t99790, 3.0); Value i_51377 = c[1]; 
double y_51378 = ((-53.0) + (num(i_51377) * 21.5));
(void)({ const Value t99791 = p_51360; ({ const Value t99792[] = {n3_51373, Value(60.0), Value(y_51378), Value(8.0), TX(5573), made(SHAPE(1304), {TX(13), Value(40.0), Value(1.0)})}; invoke(t99791, NM(39), SITE(65944), t99792, uint32_t(6)); }); });
(void)({ const Value t99793 = p_51360; ({ const Value t99794[] = {s2_51374, Value(138.0), Value(y_51378), Value(9.6), TX(5571), made(SHAPE(1305), {TX(9), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t99793, NM(39), SITE(65945), t99794, uint32_t(6)); }); });
(void)({ const Value t99795 = p_51360; ({ const Value t99796[] = {Value(60.0), Value((y_51378 + 6.0)), Value(78.0), Value(6.0), TX(5572)}; invoke(t99795, NM(120), SITE(65946), t99796, uint32_t(5)); }); });
(void)({ const Value t99797 = p_51360; ({ const Value t99798[] = {Value(60.0), Value((y_51378 + 6.0)), Value((78.0 * num(({ const Value t99799[] = {f3_51375}; call(clamp64_51220, undefined, t99799, uint32_t(1)); })))), Value(6.0), c2_51376}; invoke(t99797, NM(120), SITE(65947), t99798, uint32_t(5)); }); });
return undefined;
}
// back 1721
Value w7178(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51235 = c.fn->held_()[0];  Value p_51401 = c[0]; Value S44_51402 = c[1]; 
(void)({ const Value t99873 = p_51401; ({ const Value t99874[] = {row({-145.0, 20.0, -132.0, -66.0, -70.0, -100.0, 124.0, -92.0, 145.0, -60.0, 145.0, 88.0, 132.0, 98.0, -130.0, 98.0, -145.0, 84.0}), row({30.0, 40.0, 40.0, 16.0, 16.0, 12.0, 12.0, 16.0, 16.0}), TX(5594), TX(5595), Value(1.3)}; invoke(t99873, NM(581), SITE(65990), t99874, uint32_t(5)); }); });
(void)({ const Value t99875 = p_51401; ({ const Value t99876[] = {Value((-145.0)), Value((-100.0)), Value(290.0), Value(200.0), TX(5596)}; invoke(t99875, NM(2742), SITE(65991), t99876, uint32_t(5)); }); });
(void)({ const Value t99877 = p_51401; ({ const Value t99878[] = {Value((-40.0)), Value(0.0), Value(97.0), TX(5551)}; invoke(t99877, NM(349), SITE(65992), t99878, uint32_t(4)); }); });
(void)({ const Value t99879 = p_51401; ({ const Value t99880[] = {Value((-40.0)), Value(0.0), Value(95.5), Value(3.0), ({ const Value t99881 = p_51401; ({ const Value t99882[] = {Value((-40.0)), Value(0.0), Value(95.0)}; invoke(t99881, NM(312), SITE(65993), t99882, uint32_t(3)); }); })}; invoke(t99879, NM(48), SITE(65994), t99880, uint32_t(5)); }); });
(void)({ const Value t99883 = p_51401; ({ const Value t99884[] = {Value((-40.0)), Value(0.0), Value(91.0), TX(5597), TX(5598)}; invoke(t99883, NM(914), SITE(65995), t99884, uint32_t(5)); }); });
(void)({ const Value t99885 = p_51401; ({ const Value t99886[] = {S44_51402, Value(88.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5599), TX(5599), TX(5600)}), TX(5601)})}; invoke(t99885, NM(2733), SITE(65996), t99886, uint32_t(3)); }); });
(void)({ const Value t99887 = p_51401; ({ const Value t99888[] = {S44_51402, Value(63.0), Value(14.5), TX(5599), made(SHAPE(1296), {ITAL_51235, TX(5531)})}; invoke(t99887, NM(2734), SITE(65997), t99888, uint32_t(5)); }); });
(void)({ const Value t99889 = p_51401; ({ const Value t99890[] = {add(TX(5602), get(S44_51402, NM(2735), SITE(65998))), Value((-40.0)), Value((-32.0)), Value(8.0), TX(5603)}; invoke(t99889, NM(440), SITE(65999), t99890, uint32_t(5)); }); });
(void)({ const Value t99891 = p_51401; ({ const Value t99892[] = {Value((-73.0)), Value(44.0), Value(66.0), Value(28.0), Value(3.0), TX(5604), TX(5605)}; invoke(t99891, NM(154), SITE(66000), t99892, uint32_t(7)); }); });
Value names6_51403 = listed({TX(5606), TX(5607), TX(5608), TX(5609), TX(5610)});
(void)({ const Value t99893 = get(self, NM(542), SITE(66001)); ({ const Value t99894[] = {Value(function(w7179, "", 2, {p_51401, names6_51403}, 2))}; invoke(t99893, NM(21), SITE(66002), t99894, uint32_t(1)); }); });
{ double i_51407 = 0.0;
for (; (i_51407 < 3.0); (i_51407 = (i_51407 + 1.0))) {
{
(void)({ const Value t99896 = p_51401; ({ const Value t99897[] = {Value((84.0 + (i_51407 * 17.0))), Value(84.0), Value(4.6), ({ const Value t99898 = p_51401; ({ const Value t99899[] = {Value((84.0 + (i_51407 * 17.0))), Value(84.0), Value(5.0)}; invoke(t99898, NM(1847), SITE(66003), t99899, uint32_t(3)); }); })}; invoke(t99896, NM(349), SITE(66004), t99897, uint32_t(4)); }); });
(void)({ const Value t99900 = p_51401; ({ const Value t99901[] = {TX(415), Value(2.4), Value((84.0 + (i_51407 * 17.0))), Value(84.0), Value((84.0 + (i_51407 * 17.0))), Value(77.0)}; invoke(t99900, NM(49), SITE(66005), t99901, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 3391
Value w7313(const Call& c) { (void)c;   const Value clk2_51218 = c.fn->held_()[0]; const Value p_52349 = c.fn->held_()[1]; const Value W9_52352 = c.fn->held_()[2]; const Value dim15_52354 = c.fn->held_()[3];  const Value t102391 = listOf(c[0]); Value X_52364 = element(t102391, 0.0); Value y_52365 = element(t102391, 1.0); Value i_52366 = c[1]; 
{ double k_52367 = 0.0;
for (; (k_52367 <= 4.0); (k_52367 = (k_52367 + 1.0))) {
{
Value w_52368 = ({ const Value t102393[] = {Value(((-52.0) + (k_52367 * 26.0)))}; call(clk2_51218, undefined, t102393, uint32_t(1)); }); double c2_52369 = std::cos(num(w_52368)); double s2_52370 = std::sin(num(w_52368));
(void)({ const Value t102394 = p_52349; ({ const Value t102395[] = {((truthy(i_52366) ? (k_52367 == 0.0) : (k_52367 == 4.0)) ? TX(6081) : W9_52352), Value((truthy(Jmod(k_52367, 2.0)) ? 1.0 : 2.0)), add(X_52364, Value((c2_52369 * 24.0))), add(add(y_52365, Value(5.0)), Value((s2_52370 * 24.0))), add(X_52364, Value((c2_52369 * 18.5))), add(add(y_52365, Value(5.0)), Value((s2_52370 * 18.5)))}; invoke(t102394, NM(49), SITE(67442), t102395, uint32_t(6)); }); });
}
} }
(void)({ const Value t102396 = p_52349; ({ const Value t102397[] = {(truthy(i_52366) ? TX(5491) : TX(5494)), X_52364, add(y_52365, Value(17.0)), Value(6.0), dim15_52354}; invoke(t102396, NM(440), SITE(67443), t102397, uint32_t(5)); }); });
return undefined;
}
// amp 4392
Value w7357(const Call& c) { (void)c;     Value p_52620 = c[0]; Value x_52621 = c[1]; Value y_52622 = c[2]; Value h4_52623 = c[3]; Value c2_52624 = c[4]; Value w_52625 = c[5]; 
double q2_52626 = (num(h4_52623) / 2.0);
(void)({ const Value t102971 = p_52620; ({ const Value t102972[] = {c2_52624, w_52625, Value((num(x_52621) - (q2_52626 * 0.62))), add(y_52622, Value((q2_52626 * 0.85))), x_52621, Value((num(y_52622) - (q2_52626 * 0.85))), add(x_52621, Value((q2_52626 * 0.62))), add(y_52622, Value((q2_52626 * 0.85)))}; invoke(t102971, NM(49), SITE(67789), t102972, uint32_t(8)); }); });
(void)({ const Value t102973 = p_52620; ({ const Value t102974[] = {c2_52624, w_52625, Value((num(x_52621) - (q2_52626 * 0.38))), add(y_52622, Value((q2_52626 * 0.2))), add(x_52621, Value((q2_52626 * 0.38))), add(y_52622, Value((q2_52626 * 0.2)))}; invoke(t102973, NM(49), SITE(67790), t102974, uint32_t(6)); }); });
return undefined;
}
// seg 4509
Value w7369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52712 = box(c[0]); Value px3_52713 = c[1]; Value py2_52714 = c[2]; Value h4_52715 = c[3]; Value on14_52716 = c[4]; Value ghost2_52717 = c[5]; Value t103120 = c[6]; if (t103120.undef()) t103120 = Value(object()); Value o_52718 = t103120; 
if (truthy(({ const Value t103121 = get(self, NM(2335), SITE(67888)); !truthy(t103121) ? t103121 : Value(equal(s2_52712->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(774), SITE(67889)))) {
(void)({ const Value t103122 = self; ({ const Value t103123[] = {s2_52712->v, px3_52713, py2_52714}; invoke(t103122, NM(2183), SITE(67890), t103123, uint32_t(3)); }); });
}
if (truthy(({ const Value t103125 = get(self, NM(484), SITE(67891)); !truthy(t103125) ? t103125 : ({ const Value t103124[] = {on14_52716}; call(G.bright_150, undefined, t103124, uint32_t(1)); }); }))) {
(void)({ const Value t103126 = get(self, NM(484), SITE(67892)); ({ const Value t103127[] = {Value(function(w7370, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52712), 0), px3_52713, py2_52714, h4_52715, on14_52716, o_52718, self}, 2))}; invoke(t103126, NM(2), SITE(67893), t103127, uint32_t(1)); }); });
}
Value x_52719 = get(self, NM(7), SITE(67894)); Value n3_52720 = ({ const Value t103128 = get(o_52718, NM(1735), SITE(67895)); truthy(t103128) ? t103128 : Value(0.0); }); Value sl_52721 = ({ const Value t103129 = get(o_52718, NM(2710), SITE(67896)); !t103129.none() ? t103129 : Value(0.1); });
(void)(s2_52712->v = Value(toStr(s2_52712->v)));
if (truthy(n3_52720)) {
(void)(s2_52712->v = ({ const Value t103130 = s2_52712->v; ({ const Value t103131[] = {n3_52720, TX(67)}; invoke(t103130, NM(1194), SITE(67897), t103131, uint32_t(2)); }); }));
}
double w_52722 = (num(h4_52715) * num(({ const Value t103132 = get(o_52718, NM(4), SITE(67898)); truthy(t103132) ? t103132 : Value(0.54); }))); double g_52723 = (num(h4_52715) * 0.2); double th2_52724 = (num(h4_52715) * num(({ const Value t103133 = get(o_52718, NM(174), SITE(67899)); truthy(t103133) ? t103133 : Value(0.13); }))); double W9_52725 = ((num(lengthOf(s2_52712->v, SITE(67900))) * (w_52722 + g_52723)) - g_52723); double sx_52726 = (truthy(get(o_52718, NM(1960), SITE(67902))) ? Jmin(1.0, ({ Value t103134 = get(o_52718, NM(1960), SITE(67901)); (num(t103134) / (W9_52725 + (num(h4_52715) * num(sl_52721)))); })) : 1.0); Value al_52727 = ({ const Value t103135 = get(o_52718, NM(265), SITE(67903)); truthy(t103135) ? t103135 : Value(0.0); });
(void)({ const Value t103136 = x_52719; invoke(t103136, NM(35), SITE(67904), nullptr, uint32_t(0)); });
(void)({ const Value t103137 = x_52719; ({ const Value t103138[] = {px3_52713, py2_52714}; invoke(t103137, NM(187), SITE(67905), t103138, uint32_t(2)); }); });
(void)({ const Value t103139 = x_52719; ({ const Value t103140[] = {Value(sx_52726), Value(1.0)}; invoke(t103139, NM(188), SITE(67906), t103140, uint32_t(2)); }); });
(void)({ const Value t103141 = x_52719; ({ const Value t103142[] = {Value(1.0), Value(0.0), Value((-num(sl_52721))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103141, NM(1528), SITE(67907), t103142, uint32_t(6)); }); });
double p0_52728 = (truthy(al_52727) ? (less(al_52727, Value(0.0), 1) ? (-W9_52725) : 0.0) : ((-W9_52725) / 2.0));
(void)({ const Value t103143 = TX(241); set(x_52719, NM(325), t103143, SITE(67908)); t103143; });
(void)({ const double t103144 = th2_52724; set(x_52719, NM(290), Value(t103144), SITE(67909)); t103144; });
for (Walk t103145(listed({Value(0.0), Value(1.0)})); t103145.next();) { Value lit8_52729 = t103145.now();
{
Value col_52730 = (truthy(lit8_52729) ? on14_52716 : ghost2_52717);
if (!truthy(col_52730)) {
continue;
}
(void)({ const Value t103146 = col_52730; set(x_52719, NM(289), t103146, SITE(67910)); t103146; });
(void)({ const Value t103147 = x_52719; invoke(t103147, NM(119), SITE(67911), nullptr, uint32_t(0)); });
double p_52731 = p0_52728;
for (Walk t103148(s2_52712->v); t103148.next();) { Value ch2_52732 = t103148.now();
{
Value m3_52733 = ({ const Value t103149 = element(G.SEG_142, ch2_52732); !t103149.none() ? t103149 : Value(0.0); }); double t_52734 = (((-num(h4_52715)) / 2.0) + (th2_52724 / 2.0)); double b_52735 = ((num(h4_52715) / 2.0) - (th2_52724 / 2.0)); double l_52736 = (p_52731 + (th2_52724 / 2.0)); double r4_52737 = ((p_52731 + w_52722) - (th2_52724 / 2.0)); double e_52738 = (th2_52724 * 0.58); Value z_52739 = listed({listed({Value(l_52736), Value(t_52734), Value(r4_52737), Value(t_52734)}), listed({Value(r4_52737), Value(t_52734), Value(r4_52737), Value(0.0)}), listed({Value(r4_52737), Value(0.0), Value(r4_52737), Value(b_52735)}), listed({Value(l_52736), Value(b_52735), Value(r4_52737), Value(b_52735)}), listed({Value(l_52736), Value(0.0), Value(l_52736), Value(b_52735)}), listed({Value(l_52736), Value(t_52734), Value(l_52736), Value(0.0)}), listed({Value(l_52736), Value(0.0), Value(r4_52737), Value(0.0)})});
{ double i_52740 = 0.0;
for (; (i_52740 < 7.0); (i_52740 = (i_52740 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_52733)) >> (u32(i_52740) & 31))) & i32(1.0))), lit8_52729)) {
{
const Value t103151 = listOf(element(z_52739, i_52740)); Value ax2_52741 = element(t103151, 0.0); Value ay2_52742 = element(t103151, 1.0); Value bx4_52743 = element(t103151, 2.0); Value by3_52744 = element(t103151, 3.0); double dx_52745 = (equal(ax2_52741, bx4_52743) ? 0.0 : e_52738); double dy_52746 = (equal(ay2_52742, by3_52744) ? 0.0 : e_52738);
(void)({ const Value t103152 = x_52719; ({ const Value t103153[] = {add(ax2_52741, Value(dx_52745)), add(ay2_52742, Value(dy_52746))}; invoke(t103152, NM(326), SITE(67912), t103153, uint32_t(2)); }); });
(void)({ const Value t103154 = x_52719; ({ const Value t103155[] = {Value((num(bx4_52743) - dx_52745)), Value((num(by3_52744) - dy_52746))}; invoke(t103154, NM(276), SITE(67913), t103155, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t103156 = lit8_52729; !truthy(t103156) ? t103156 : Value(equal(ch2_52732, TX(17))); }))) {
{
(void)({ const Value t103157 = x_52719; ({ const Value t103158[] = {Value(((l_52736 + r4_52737) / 2.0)), Value((e_52738 * 0.6))}; invoke(t103157, NM(326), SITE(67914), t103158, uint32_t(2)); }); });
(void)({ const Value t103159 = x_52719; ({ const Value t103160[] = {Value((r4_52737 - (th2_52724 * 0.1))), Value((b_52735 + (th2_52724 / 2.0)))}; invoke(t103159, NM(276), SITE(67915), t103160, uint32_t(2)); }); });
}
}
(void)(p_52731 = (p_52731 + (w_52722 + g_52723)));
}
}
(void)({ const Value t103161 = x_52719; invoke(t103161, NM(291), SITE(67916), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_52718, NM(2753), SITE(67917)))) {
(void)({ Value t103163; t103163 = ({ const Value t103164 = _Pen_52634->v; const Value t103165 = get(t103164, NM(742), SITE(67918)); if (t103165.none()) goto L103162; ({ const Value t103166[] = {x_52719, ({ const Value t103167 = s2_52712->v; invoke(t103167, NM(328), SITE(67919), nullptr, uint32_t(0)); }), Value((p0_52728 + (({ Value t103169 = lengthOf(s2_52712->v, SITE(67920)); (num(t103169) - num(lengthOf(({ const Value t103168 = s2_52712->v; invoke(t103168, NM(2754), SITE(67921), nullptr, uint32_t(0)); }), SITE(67922)))); }) * (w_52722 + g_52723)))), Value(((-num(h4_52715)) / 2.0)), Value(((num(lengthOf(({ const Value t103170 = s2_52712->v; invoke(t103170, NM(328), SITE(67923), nullptr, uint32_t(0)); }), SITE(67924))) * (w_52722 + g_52723)) - g_52723)), h4_52715}; call(t103165, t103164, t103166, uint32_t(6)); }); }); L103162: t103163; });
}
(void)({ const Value t103171 = x_52719; invoke(t103171, NM(40), SITE(67925), nullptr, uint32_t(0)); });
return undefined;
}
// live 5227
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value p_53192 = c[0]; Value S44_53193 = c[1]; Value D11_53194 = c[2]; Value v_53195 = c[3]; 
Value t_53196 = get(v_53195, NM(174), SITE(68563));
(void)({ const Value t104124 = p_53192; ({ const Value t104125[] = {get(v_53195, NM(38), SITE(68564)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t104126 = v_53195; ({ const Value t104127[] = {TX(6237), TX(6240)}; invoke(t104126, NM(190), SITE(68565), t104127, uint32_t(2)); }); }), ({ Obj* t104128 = object(2); copyInto(t104128, G.SQUARE_169); t104128->put(NM(1960), Value(29.0)); Value{t104128}; })}; invoke(t104124, NM(2732), SITE(68566), t104125, uint32_t(6)); }); });
(void)({ const Value t104129 = p_53192; ({ const Value t104130[] = {Value(0.0), Value(0.0), ({ const Value t104131 = p_53192; ({ const Value t104132[] = {S44_53193, get(v_53195, NM(0), SITE(68567))}; invoke(t104131, NM(1502), SITE(68568), t104132, uint32_t(2)); }); }), TX(5537), Value(81.0), Value(6.4), TX(309), Value(20.0)}; invoke(t104129, NM(1512), SITE(68569), t104130, uint32_t(8)); }); });
(void)({ const Value t104133 = p_53192; ({ const Value t104134[] = {Value(0.0), Value(0.0), Value(13.0), TX(5527)}; invoke(t104133, NM(349), SITE(68570), t104134, uint32_t(4)); }); });
(void)({ const Value t104135 = p_53192; ({ const Value t104136[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5656)}; invoke(t104135, NM(48), SITE(68571), t104136, uint32_t(5)); }); });
(void)({ const Value t104137[] = {p_53192, get(v_53195, NM(1110), SITE(68572)), Value(118.0), Value(2.0), Value(24.0), TX(6241), Value(28.0)}; call(G.num2_173, undefined, t104137, uint32_t(7)); });
(void)({ const Value t104138 = p_53192; ({ const Value t104139[] = {get(v_53195, NM(2740), SITE(68573)), Value(118.0), Value(19.0), Value(8.0), TX(6239)}; invoke(t104138, NM(39), SITE(68574), t104139, uint32_t(5)); }); });
for (Walk t104140(listed({listed({Value((-18.0)), ({ const Value t104142[] = {t_53196}; call(G.oilT_155, undefined, t104142, uint32_t(1)); }), Value(less(get(t_53196, NM(2533), SITE(68575)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t104143[] = {t_53196}; call(G.water_156, undefined, t104143, uint32_t(1)); }), Value(less(get(t_53196, NM(2694), SITE(68576)), Value(108.0), 1))})})); t104140.next();) { const Value t104141 = listOf(t104140.now()); Value y_53197 = element(t104141, 0.0); Value f3_53198 = element(t104141, 1.0); Value hot3_53199 = element(t104141, 2.0);
{ double i_53200 = 0.0;
for (; (i_53200 < 7.0); (i_53200 = (i_53200 + 1.0))) {
(void)({ const Value t104145 = p_53192; ({ const Value t104146[] = {Value(((-133.0) + (i_53200 * 4.6))), Value((num(y_53197) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_53200 / 7.0)), f3_53198, 0) ? (truthy(hot3_53199) ? TX(5497) : TX(6242)) : TX(6243))}; invoke(t104145, NM(120), SITE(68577), t104146, uint32_t(5)); }); });
} }
}
return undefined;
}
// k 5304
Value f7468(double cx_53230, double cy_53231, double r4_53232, double a0_53233, double a1_53234, double n3_53235, Value red_53236, Value p_53227) { Globals& G = *now_; 
(void)({ const Value t104267 = p_53227; ({ const Value t104268[] = {Value(cx_53230), Value(cy_53231), Value(r4_53232), TX(5517)}; invoke(t104267, NM(349), SITE(68663), t104268, uint32_t(4)); }); });
(void)({ const Value t104269 = p_53227; ({ const Value t104270[] = {Value(cx_53230), Value(cy_53231), Value((r4_53232 - 0.8)), Value(1.2), TX(5883)}; invoke(t104269, NM(48), SITE(68664), t104270, uint32_t(5)); }); });
(void)({ const Value t104271 = p_53227; ({ const Value t104272[] = {Value(cx_53230), Value(cy_53231), Value((r4_53232 - 3.4)), TX(5806), TX(5699)}; invoke(t104271, NM(914), SITE(68665), t104272, uint32_t(5)); }); });
{ double i_53237 = 0.0;
for (; (i_53237 <= n3_53235); (i_53237 = (i_53237 + 1.0))) {
{
Value a2_53238 = ({ const Value t104274[] = {({ const Value t104275[] = {Value(a0_53233), Value(a1_53234), Value((i_53237 / n3_53235))}; call(G.mix_138, undefined, t104275, uint32_t(3)); })}; call(G.clk_137, undefined, t104274, uint32_t(1)); }); double c2_53239 = std::cos(num(a2_53238)); double q2_53240 = std::sin(num(a2_53238)); double l_53241 = (truthy(Jmod(i_53237, 2.0)) ? 5.0 : 8.0);
(void)({ const Value t104276 = p_53227; ({ const Value t104277[] = {(truthy(({ const Value t104278 = red_53236; !truthy(t104278) ? t104278 : Value((i_53237 >= (n3_53235 - 1.0))); })) ? TX(5646) : TX(6268)), Value((truthy(Jmod(i_53237, 2.0)) ? 1.3 : 2.4)), Value((cx_53230 + (c2_53239 * (r4_53232 - 5.0)))), Value((cy_53231 + (q2_53240 * (r4_53232 - 5.0)))), Value((cx_53230 + (c2_53239 * ((r4_53232 - 5.0) - l_53241)))), Value((cy_53231 + (q2_53240 * ((r4_53232 - 5.0) - l_53241))))}; invoke(t104276, NM(49), SITE(68666), t104277, uint32_t(6)); }); });
}
} }
return undefined;
}
// rowOf 6207
Value w7529(const Call& c) { (void)c;     Value n3_53609 = c[0]; Value f3_53610 = c[1]; 
{ double i_53611 = 0.0;
for (; less(Value(i_53611), n3_53609, 0); (i_53611 = (i_53611 + 1.0))) {
(void)({ const Value t105621[] = {Value(i_53611), Value(((i_53611 + 0.5) / num(n3_53609)))}; call(f3_53610, undefined, t105621, uint32_t(2)); });
} }
return undefined;
}
// function 7235
Value w7641(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_54121 = c.fn->held_()[0]; const Value c2_54126 = c.fn->held_()[1]; const Value s2_54124 = c.fn->held_()[2]; const Value face7_54123 = c.fn->held_()[3]; const Value D11_54118 = c.fn->held_()[4]; const Value S44_54119 = c.fn->held_()[5];  Value k_54127 = c[0]; 
(void)({ const Value t107104 = add(({ const Value t107103 = n3_54121; truthy(t107103) ? t107103 : TX(6691); }), TX(6692)); set(c2_54126, NM(37), t107104, SITE(70734)); t107104; });
(void)({ const double t107106 = ({ double t107105 = Jmax(2.0, (5.0 * num(k_54127))); (t107105 * num(get(s2_54124, NM(550), SITE(70735)))); }); set(c2_54126, NM(25), Value(t107106), SITE(70736)); t107106; });
Value p_54128 = ({ const Value t107107[] = {c2_54126, k_54127, n3_54121, face7_54123}; construct(G.Glow_153, t107107, uint32_t(4)); });
(void)({ const Value t107108 = get(self, NM(219), SITE(70737)); set(p_54128, NM(382), t107108, SITE(70738)); t107108; });
(void)({ const Value t107109 = get(self, NM(2584), SITE(70739)); set(p_54128, NM(2335), t107109, SITE(70740)); t107109; });
(void)({ const Value t107110 = get(D11_54118, NM(158), SITE(70741)); ({ const Value t107111[] = {D11_54118, p_54128, S44_54119, self}; invoke(t107110, NM(516), SITE(70742), t107111, uint32_t(4)); }); });
return undefined;
}
// w 8302
double f7775(Value q2_54714, Value r4_54687, Value kc_54690) { 
return ({ double t108349 = (num(r4_54687) * num(q2_54714)); Jmax(t108349, (0.75 / num(kc_54690))); });
}
// function 8803
Value w7831(const Call& c) { (void)c;     Value v_54968 = c[0]; 
return Value(less(v_54968, Value(21.5), 1));
}
// bx2 11015
Value w8023(const Call& c) { (void)c;     Value x02_55944 = c[0]; Value y02_55945 = c[1]; Value x12_55946 = c[2]; Value y12_55947 = c[3]; 
return glue({TX(89), x02_55944, TX(1), y02_55945, TX(69), x12_55946, TX(1), y02_55945, TX(69), x12_55946, TX(1), y12_55947, TX(69), x02_55944, TX(1), y12_55947, TX(91)});
}
// nose 11646
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56233 = c[0]; 
(void)({ const Value t111478 = P15_56233; ({ const Value t111479[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111478, NM(135), SITE(74026), t111479, uint32_t(4)); }); });
(void)({ const Value t111480 = P15_56233; ({ const Value t111481[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111480, NM(128), SITE(74027), t111481, uint32_t(4)); }); });
(void)({ const Value t111482 = P15_56233; ({ const Value t111483[] = {({ const Value t111484[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111484, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111482, NM(117), SITE(74028), t111483, uint32_t(4)); }); });
(void)({ const Value t111485 = P15_56233; ({ const Value t111486[] = {({ const Value t111487[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111487, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111485, NM(116), SITE(74029), t111486, uint32_t(3)); }); });
(void)({ const Value t111488 = P15_56233; ({ const Value t111489[] = {({ const Value t111490[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111490, uint32_t(5)); }), TX(116)}; invoke(t111488, NM(116), SITE(74030), t111489, uint32_t(2)); }); });
(void)f96(P15_56233, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111491 = P15_56233; ({ const Value t111492[] = {TX(143), ({ const Value t111493[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111493, uint32_t(4)); })}; invoke(t111491, NM(133), SITE(74031), t111492, uint32_t(2)); }); });
(void)({ const Value t111494 = P15_56233; ({ const Value t111495[] = {({ const Value t111496[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111496, uint32_t(5)); }), TX(116)}; invoke(t111494, NM(129), SITE(74032), t111495, uint32_t(2)); }); });
return undefined;
}
// back 11783
Value w8111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56245 = c[0]; 
(void)({ const Value t111601 = P15_56245; ({ const Value t111602[] = {TX(6955), Value(0.5), TX(123), Value(0.7)}; invoke(t111601, NM(117), SITE(74061), t111602, uint32_t(4)); }); });
(void)({ const Value t111603[] = {P15_56245, TX(6956)}; call(G.line_468, undefined, t111603, uint32_t(2)); });
(void)({ const Value t111604 = P15_56245; ({ const Value t111605[] = {({ const Value t111606[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan_447, undefined, t111606, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111604, NM(116), SITE(74062), t111605, uint32_t(3)); }); });
(void)({ const Value t111607 = P15_56245; ({ const Value t111608[] = {({ const Value t111609[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx3_445, undefined, t111609, uint32_t(4)); }), TX(119), Value(0.6)}; invoke(t111607, NM(116), SITE(74063), t111608, uint32_t(3)); }); });
(void)({ const Value t111610[] = {P15_56245, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(6957), Value(false), Value(2.4)}; call(G.lam_7232, undefined, t111610, uint32_t(5)); });
(void)({ const Value t111611 = P15_56245; ({ const Value t111612[] = {TX(287), ({ const Value t111613[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx3_445, undefined, t111613, uint32_t(5)); })}; invoke(t111611, NM(133), SITE(74064), t111612, uint32_t(2)); }); });
(void)({ const Value t111614 = P15_56245; ({ const Value t111615[] = {({ const Value t111616[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx3_445, undefined, t111616, uint32_t(5)); }), TX(6947)}; invoke(t111614, NM(129), SITE(74065), t111615, uint32_t(2)); }); });
return undefined;
}
// lid 12045
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56290 = c[0]; 
(void)({ const Value t111848[] = {P15_56290, G.PATOKA_485, ({ const Value t111849 = get(get(P15_56290, NM(171), SITE(74140)), NM(813), SITE(74141)); truthy(t111849) ? t111849 : TX(718); })}; call(G.livery_478, undefined, t111848, uint32_t(3)); });
(void)({ const Value t111850 = P15_56290; ({ const Value t111851[] = {({ const Value t111852[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111852, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t111850, NM(127), SITE(74142), t111851, uint32_t(4)); }); });
return undefined;
}
// back 12049
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56291 = c[0]; 
(void)({ const Value t111853 = P15_56291; ({ const Value t111854[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t111853, NM(117), SITE(74143), t111854, uint32_t(4)); }); });
(void)({ const Value t111855[] = {P15_56291, TX(6984)}; call(G.line_468, undefined, t111855, uint32_t(2)); });
(void)({ const Value t111856 = P15_56291; ({ const Value t111857[] = {({ const Value t111858[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t111858, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t111856, NM(117), SITE(74144), t111857, uint32_t(4)); }); });
(void)({ const Value t111859[] = {P15_56291, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7232, undefined, t111859, uint32_t(5)); });
(void)({ const Value t111860 = P15_56291; ({ const Value t111861[] = {TX(287), ({ const Value t111862[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t111862, uint32_t(5)); })}; invoke(t111860, NM(133), SITE(74145), t111861, uint32_t(2)); }); });
return undefined;
}
// back 12350
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56357 = c[0]; 
(void)({ const Value t112163[] = {P15_56357, ({ const Value t112164[] = {Value((-52.0)), Value(178.0), Value(52.0), Value(226.0), Value(9.0)}; call(G.bx3_445, undefined, t112164, uint32_t(5)); }), Value(178.0), Value(226.0), Value(3.0)}; call(G.one_488, undefined, t112163, uint32_t(5)); });
(void)({ const Value t112165 = P15_56357; ({ const Value t112166[] = {({ const Value t112167[] = {Value((-52.0)), Value(211.0), Value(52.0), Value(226.0), Value(7.0)}; call(G.bx3_445, undefined, t112167, uint32_t(5)); }), listed({Value(190.0), Value(184.0), Value(168.0)}), Value(0.22)}; invoke(t112165, NM(116), SITE(74234), t112166, uint32_t(3)); }); });
(void)({ const Value t112168 = P15_56357; ({ const Value t112169[] = {({ const Value t112170[] = {Value((-104.0)), Value(74.0), Value(104.0), Value(266.0), Value(8.0)}; call(G.bx3_445, undefined, t112170, uint32_t(5)); }), Value(0.6), TX(129), Value(0.4)}; invoke(t112168, NM(117), SITE(74235), t112169, uint32_t(4)); }); });
(void)({ const Value t112171 = P15_56357; ({ const Value t112172[] = {({ const Value t112173[] = {Value((-10.0)), Value(160.0), Value(10.0), Value(164.0), Value(1.4)}; call(G.bx3_445, undefined, t112173, uint32_t(5)); }), TX(119), Value(0.7)}; invoke(t112171, NM(116), SITE(74236), t112172, uint32_t(3)); }); });
Value L5_56358 = listed({listed({Value(96.0), Value(78.0)}), listed({Value(112.0), Value(78.0)}), listed({Value(112.0), Value(128.0)}), listed({Value(100.0), Value(134.0)})});
(void)({ const Value t112174[] = {P15_56357, L5_56358, TX(6994), Value(true), Value(4.0), TX(119)}; call(G.lam_7232, undefined, t112174, uint32_t(6)); });
(void)({ const Value t112175[] = {P15_56357, Value(46.0), Value(74.0), TX(92), Value(114.0), Value(102.0), Value(1.0)}; call(G.bump_7235, undefined, t112175, uint32_t(7)); });
(void)({ const Value t112176[] = {P15_56357, Value(61.0), TX(121)}; call(G.plate_7236, undefined, t112176, uint32_t(3)); });
(void)({ const Value t112177 = P15_56357; ({ const Value t112178[] = {({ const Value t112179[] = {Value(66.0), Value(52.0), Value(84.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112179, uint32_t(5)); }), TX(6947)}; invoke(t112177, NM(129), SITE(74237), t112178, uint32_t(2)); }); });
(void)({ const Value t112180 = P15_56357; ({ const Value t112181[] = {TX(287), ({ const Value t112182[] = {Value((-14.0)), Value(262.0), Value(14.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t112182, uint32_t(5)); })}; invoke(t112180, NM(133), SITE(74238), t112181, uint32_t(2)); }); });
(void)({ const Value t112183[] = {P15_56357, Value((-64.0)), Value(45.0), Value(3.0)}; call(G.pipe_460, undefined, t112183, uint32_t(4)); });
return undefined;
}
// first 13155
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56490 = c[0]; 
(void)({ const Value t113164 = P15_56490; ({ const Value t113165[] = {({ const Value t113166[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113166, uint32_t(5)); }), TX(152)}; invoke(t113164, NM(116), SITE(74514), t113165, uint32_t(2)); }); });
(void)({ const Value t113167 = P15_56490; ({ const Value t113168[] = {({ const Value t113169[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113169, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113167, NM(127), SITE(74515), t113168, uint32_t(4)); }); });
return undefined;
}
// back 14395
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56708 = c[0]; 
(void)({ const Value t114276 = P15_56708; ({ const Value t114277[] = {({ const Value t114278[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx3_445, undefined, t114278, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114276, NM(117), SITE(74848), t114277, uint32_t(4)); }); });
(void)({ const Value t114279[] = {P15_56708, ({ const Value t114280[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx3_445, undefined, t114280, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one_488, undefined, t114279, uint32_t(5)); });
for (Walk t114281(listed({Value(60.0)})); t114281.next();) { Value x_56709 = t114281.now();
(void)({ const Value t114282 = P15_56708; ({ const Value t114283[] = {glue({TX(89), x_56709, TX(7085), x_56709, TX(7124)}), Value(0.8), TX(123), Value(0.4)}; invoke(t114282, NM(128), SITE(74849), t114283, uint32_t(4)); }); });
}
(void)({ const Value t114284[] = {P15_56708}; call(G.bare_537, undefined, t114284, uint32_t(1)); });
(void)({ const Value t114285[] = {P15_56708, Value(92.0), Value(390.0)}; call(G.tops_524, undefined, t114285, uint32_t(3)); });
(void)({ const Value t114286 = P15_56708; ({ const Value t114287[] = {TX(7087), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t114286, NM(117), SITE(74850), t114287, uint32_t(4)); }); });
return undefined;
}
// function 14923
Value w8346(const Call& c) { (void)c;   const Value draw5_56806 = c.fn->held_()[0];  Value P15_56807 = c[0]; 
Value o_56808 = get(P15_56807, NM(171), SITE(75046));
(void)({ const Value t114915 = ({ Obj* t114914 = object(2); copyInto(t114914, o_56808); t114914->put(NM(172), Value(true)); Value{t114914}; }); set(P15_56807, NM(171), t114915, SITE(75047)); t114915; });
(void)({ const Value t114916[] = {P15_56807}; call(draw5_56806, undefined, t114916, uint32_t(1)); });
(void)({ const Value t114917 = o_56808; set(P15_56807, NM(171), t114917, SITE(75048)); t114917; });
return undefined;
}
// nose 15879
Value w8415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57016 = c[0]; 
(void)({ const Value t116102[] = {P15_57016, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_569, undefined, t116102, uint32_t(5)); });
(void)({ Value t116103 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f115(P15_57016, t116103, made(SHAPE(11), {Value(0.0), Value(3.6)})); });
Value d_57017 = ({ const Value t116104[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_447, undefined, t116104, uint32_t(5)); });
(void)({ const Value t116105 = P15_57016; ({ const Value t116106[] = {d_57017, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t116105, NM(116), SITE(75490), t116106, uint32_t(2)); }); });
(void)({ const Value t116107[] = {P15_57016, TX(117), ({ const Value t116108[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_445, undefined, t116108, uint32_t(5)); })}; call(G.strip_564, undefined, t116107, uint32_t(3)); });
(void)({ const Value t116109[] = {P15_57016, TX(143), ({ const Value t116110[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_445, undefined, t116110, uint32_t(5)); })}; call(G.strip_564, undefined, t116109, uint32_t(3)); });
(void)({ const Value t116111[] = {P15_57016, Value(66.0), Value(96.0), TX(129), Value(125.0), Value(118.0)}; call(G.bump_7235, undefined, t116111, uint32_t(6)); });
(void)({ const Value t116112 = P15_57016; ({ const Value t116113[] = {({ const Value t116114[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_445, undefined, t116114, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t116112, NM(116), SITE(75491), t116113, uint32_t(3)); }); });
(void)({ const Value t116115 = P15_57016; ({ const Value t116116[] = {({ const Value t116117[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_445, undefined, t116117, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t116115, NM(116), SITE(75492), t116116, uint32_t(3)); }); });
return undefined;
}
// fine 19748
Value w8567(const Call& c) { (void)c;     Value S44_57776 = c[0]; Value m3_57777 = c[1]; 
Value q2_57778 = Value(array()); Value n3_57779 = lengthOf(S44_57776, SITE(77272));
{ double i_57782 = 0.0;
for (; ({ double t121142 = i_57782; (t121142 < (num(n3_57779) - 1.0)); }); (i_57782 = (i_57782 + 1.0))) {
{ double k_57783 = 0.0;
for (; less(Value(k_57783), m3_57777, 0); (k_57783 = (k_57783 + 1.0))) {
{
double t_57784 = (k_57783 / num(m3_57777)); Value a2_57785 = f8568((i_57782 - 1.0), S44_57776, n3_57779); Value b_57786 = f8568(i_57782, S44_57776, n3_57779); Value c2_57787 = f8568((i_57782 + 1.0), S44_57776, n3_57779); Value d_57788 = f8568((i_57782 + 2.0), S44_57776, n3_57779);
(void)({ const Value t121144 = q2_57778; ({ const Value t121145[] = {({ const Value t121146 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121147[] = {Value(function(w8569, "", 1, {b_57786, c2_57787, a2_57785, Value(t_57784), d_57788}, 2))}; invoke(t121146, NM(16), SITE(77273), t121147, uint32_t(1)); }); })}; invoke(t121144, NM(2), SITE(77274), t121145, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121148 = q2_57778; ({ const Value t121149[] = {element(S44_57776, (num(n3_57779) - 1.0))}; invoke(t121148, NM(2), SITE(77275), t121149, uint32_t(1)); }); });
return q2_57778;
}
// function 23960
Value w8650(const Call& c) { Globals& G = *now_; (void)c;     Value d_58029 = c[0]; Value i_58030 = c[1]; 
return made(SHAPE(1452), {i_58030, Value((num(get(d_58029, NM(85), SITE(77540))) / 100.0)), Value((num(get(d_58029, NM(227), SITE(77541))) / 100.0)), Value((num(get(d_58029, NM(435), SITE(77542))) / 100.0)), Value((num(element(get(d_58029, NM(225), SITE(77543)), 0.0)) / 100.0)), Value((num(element(get(d_58029, NM(225), SITE(77544)), 1.0)) / 100.0)), ({ const Value t121642 = get(d_58029, NM(236), SITE(77545)); ({ const Value t121643[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t121642, NM(16), SITE(77546), t121643, uint32_t(1)); }); }), ({ const Value t121644 = get(d_58029, NM(313), SITE(77547)); ({ const Value t121645[] = {Value(function(w8652, "", 1, {}, 2))}; invoke(t121644, NM(16), SITE(77548), t121645, uint32_t(1)); }); }), made(SHAPE(33), {Value((num(element(get(d_58029, NM(133), SITE(77549)), 0.0)) / 100.0)), Value((num(element(get(d_58029, NM(133), SITE(77550)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58029, NM(148), SITE(77551)), 0.0)) / 100.0)), Value((num(element(get(d_58029, NM(148), SITE(77552)), 1.0)) / 100.0))}), made(SHAPE(33), {Value((num(element(get(d_58029, NM(1929), SITE(77553)), 0.0)) / 100.0)), Value((num(element(get(d_58029, NM(1929), SITE(77554)), 1.0)) / 100.0))}), (truthy(get(d_58029, NM(411), SITE(77559))) ? made(SHAPE(1453), {Value((num(element(get(d_58029, NM(411), SITE(77555)), 0.0)) / 100.0)), Value((num(element(get(d_58029, NM(411), SITE(77556)), 1.0)) / 100.0)), Value((num(element(get(d_58029, NM(411), SITE(77557)), 2.0)) / 100.0)), element(get(d_58029, NM(411), SITE(77558)), 3.0)}) : null), ({ const Value t121646 = get(d_58029, NM(244), SITE(77560)); truthy(t121646) ? t121646 : Value(0.0); }), Value((truthy(get(d_58029, NM(244), SITE(77567))) ? (({ double t121650 = ({ Value t121647 = element(get(d_58029, NM(225), SITE(77561)), 1.0); (num(t121647) * std::cos(num(get(d_58029, NM(244), SITE(77562))))); }); (t121650 - ({ double t121649 = ({ Value t121648 = element(get(d_58029, NM(411), SITE(77563)), 1.0); (num(t121648) - num(element(element(get(d_58029, NM(236), SITE(77564)), 0.0), 1.0))); }); (t121649 * std::sin(num(get(d_58029, NM(244), SITE(77565))))); })); }) / 100.0) : (num(element(get(d_58029, NM(225), SITE(77566)), 1.0)) / 100.0))), Value((num(({ const Value t121651 = global(NM(14), SITE(77568)); ({ Arr* t121652 = array(2); t121652->push(element(get(d_58029, NM(225), SITE(77569)), 0.0)); spread(t121652, (truthy(get(d_58029, NM(244), SITE(77573))) ? ({ const Value t121656 = ({ Arr* t121653 = array(1); spread(t121653, ({ const Value t121654 = get(d_58029, NM(143), SITE(77570)); ({ const Value t121655[] = {regex(TX(4860), "g")}; invoke(t121654, NM(2489), SITE(77571), t121655, uint32_t(1)); }); })); Value{t121653}; }); ({ const Value t121657[] = {Value(function(w8653, "", 1, {d_58029}, 2))}; invoke(t121656, NM(16), SITE(77572), t121657, uint32_t(1)); }); }) : Value(array()))); const Value t121652r = invoke(t121651, NM(134), SITE(77574), t121652->a, uint32_t(t121652->n)); keep(t121652); t121652r; }); })) / 100.0)), Value(!!truthy(get(d_58029, NM(310), SITE(77575)))), (truthy(get(d_58029, NM(311), SITE(77578))) ? f185(({ Obj* t121658 = object(2); copyInto(t121658, get(d_58029, NM(311), SITE(77576))); t121658->put(NM(256), Value((num(({ const Value t121659 = element(get(d_58029, NM(310), SITE(77577)), 2.0); truthy(t121659) ? t121659 : Value(0.0); })) * (-57.3)))); Value{t121658}; })) : null), G.HELM_700, (truthy(get(d_58029, NM(310), SITE(77580))) ? ({ const Value t121660 = get(d_58029, NM(297), SITE(77579)); truthy(t121660) ? t121660 : G.HELM_700; }) : null), Value(!!truthy(get(d_58029, NM(311), SITE(77581)))), Value(equal(({ Value t121662; t121662 = ({ const Value t121663 = get(d_58029, NM(310), SITE(77582)); if (t121663.none()) goto L121661; element(t121663, 3.0); }); L121661: t121662; }), TX(8171))), Value(equal(({ Value t121665; t121665 = ({ const Value t121666 = get(d_58029, NM(310), SITE(77583)); if (t121666.none()) goto L121664; element(t121666, 3.0); }); L121664: t121665; }), TX(265))), Value(!!truthy(get(d_58029, NM(378), SITE(77584)))), (truthy(get(d_58029, NM(362), SITE(77586))) ? f185(get(d_58029, NM(362), SITE(77585))) : null), (truthy(get(d_58029, NM(378), SITE(77587))) ? ({ const Value t121667[] = {d_58029}; call(G.headOf_707, undefined, t121667, uint32_t(1)); }) : null), Value(({ double t121669 = (num(get(d_58029, NM(227), SITE(77588))) / 100.0); Jmax(t121669, num((truthy(get(d_58029, NM(310), SITE(77589))) ? add(element(({ const Value t121668[] = {d_58029}; call(G.headOf_707, undefined, t121668, uint32_t(1)); }), 1.0), Value(0.15)) : Value(0.0)))); })), (truthy(get(d_58029, NM(310), SITE(77590))) ? ({ const Value t121670[] = {d_58029}; call(G.headOf_707, undefined, t121670, uint32_t(1)); }) : null), get(d_58029, NM(228), SITE(77591)), made(SHAPE(33), {Value((num(element(element(G.SEAT_686, i_58030), 0.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58030), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT_686, i_58030), 2.0), null) ? null : made(SHAPE(1454), {Value((num(element(element(G.SEAT_686, i_58030), 2.0)) / 100.0)), Value((num(element(element(G.SEAT_686, i_58030), 3.0)) / 100.0))}))});
}
// front 25822
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58316 = c[0]; 
(void)({ const Value t122753 = P15_58316; ({ const Value t122754[] = {({ const Value t122755[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t122755, uint32_t(4)); }), TX(70)}; invoke(t122753, NM(116), SITE(77985), t122754, uint32_t(2)); }); });
(void)({ const Value t122756 = P15_58316; ({ const Value t122757[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t122756, NM(150), SITE(77986), t122757, uint32_t(3)); }); });
(void)({ const Value t122758[] = {P15_58316, ({ const Value t122759[] = {G.E53f_760}; call(G.half_737, undefined, t122759, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t122758, uint32_t(6)); });
(void)({ const Value t122760[] = {P15_58316, ({ const Value t122761[] = {TX(8318)}; call(G.half_737, undefined, t122761, uint32_t(1)); }), ({ const Value t122762[] = {TX(8319)}; call(G.half_737, undefined, t122762, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t122760, uint32_t(5)); });
(void)({ const Value t122763 = P15_58316; ({ const Value t122764[] = {({ const Value t122765[] = {TX(8320)}; call(G.run2_740, undefined, t122765, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122763, NM(117), SITE(77987), t122764, uint32_t(4)); }); });
(void)({ const Value t122766 = P15_58316; ({ const Value t122767[] = {({ const Value t122768[] = {TX(8321)}; call(G.run2_740, undefined, t122768, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t122766, NM(117), SITE(77988), t122767, uint32_t(4)); }); });
(void)({ const Value t122769 = P15_58316; ({ const Value t122770[] = {({ const Value t122771[] = {TX(8322)}; call(G.half_737, undefined, t122771, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t122769, NM(127), SITE(77989), t122770, uint32_t(4)); }); });
(void)({ const Value t122772 = P15_58316; ({ const Value t122773[] = {({ const Value t122774[] = {TX(8323)}; call(G.run2_740, undefined, t122774, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t122772, NM(128), SITE(77990), t122773, uint32_t(4)); }); });
(void)({ const Value t122775 = P15_58316; ({ const Value t122776[] = {({ const Value t122777[] = {TX(8324)}; call(G.half_737, undefined, t122777, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t122775, NM(127), SITE(77991), t122776, uint32_t(4)); }); });
(void)({ const Value t122778 = P15_58316; ({ const Value t122779[] = {({ const Value t122780[] = {TX(8325)}; call(G.run2_740, undefined, t122780, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t122778, NM(128), SITE(77992), t122779, uint32_t(4)); }); });
(void)({ const Value t122781 = P15_58316; ({ const Value t122782[] = {({ const Value t122783[] = {TX(8326)}; call(G.run2_740, undefined, t122783, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t122781, NM(128), SITE(77993), t122782, uint32_t(4)); }); });
for (Walk t122784(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t122784.next();) { const Value t122785 = listOf(t122784.now()); Value y_58321 = element(t122785, 0.0); Value w_58322 = element(t122785, 1.0);
{
(void)({ const Value t122786 = P15_58316; ({ const Value t122787[] = {glue({TX(89), Value((-num(w_58322))), TX(1), y_58321, TX(7341), w_58322}), Value(0.6), TX(70), Value(0.85)}; invoke(t122786, NM(117), SITE(77994), t122787, uint32_t(4)); }); });
(void)({ const Value t122788 = P15_58316; ({ const Value t122789[] = {glue({TX(89), Value((-num(w_58322))), TX(1), Value((num(y_58321) - 0.45)), TX(7341), w_58322}), Value(0.25), TX(113), Value(0.7)}; invoke(t122788, NM(117), SITE(77995), t122789, uint32_t(4)); }); });
}
}
for (Walk t122790(listed({Value(79.6), Value(80.8), Value(81.9)})); t122790.next();) { Value y_58323 = t122790.now();
(void)({ const Value t122791 = P15_58316; ({ const Value t122792[] = {glue({TX(8327), y_58323, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t122791, NM(128), SITE(77996), t122792, uint32_t(4)); }); });
}
Value F6_58317 = ({ const Value t122793[] = {TX(8329)}; call(G.half_737, undefined, t122793, uint32_t(1)); });
(void)({ const Value t122794 = P15_58316; ({ const Value t122795[] = {F6_58317, TX(70)}; invoke(t122794, NM(116), SITE(77997), t122795, uint32_t(2)); }); });
(void)({ const Value t122796 = P15_58316; ({ const Value t122797[] = {F6_58317, Value(0.4), TX(123), Value(0.8)}; invoke(t122796, NM(117), SITE(77998), t122797, uint32_t(4)); }); });
(void)({ const Value t122798 = P15_58316; ({ const Value t122799[] = {({ const Value t122800[] = {TX(8330)}; call(G.half_737, undefined, t122800, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t122798, NM(127), SITE(77999), t122799, uint32_t(4)); }); });
for (Walk t122801(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t122801.next();) { const Value t122802 = listOf(t122801.now()); Value x_58324 = element(t122802, 0.0); Value k_58325 = element(t122802, 1.0);
{
(void)({ const Value t122803 = P15_58316; ({ const Value t122804[] = {({ const Value t122805[] = {x_58324, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t122805, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t122803, NM(129), SITE(78000), t122804, uint32_t(2)); }); });
(void)({ const Value t122806 = P15_58316; ({ const Value t122807[] = {({ const Value t122808[] = {x_58324, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t122808, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t122806, NM(129), SITE(78001), t122807, uint32_t(2)); }); });
if (equal(k_58325, TX(117))) { (void)({ const Value t122809 = P15_58316; ({ const Value t122810[] = {TX(117), ({ const Value t122811[] = {x_58324, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122811, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t122809, NM(133), SITE(78002), t122810, uint32_t(3)); }); });
 } else { (void)({ const Value t122812 = P15_58316; ({ const Value t122813[] = {({ const Value t122814[] = {x_58324, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122814, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t122812, NM(129), SITE(78003), t122813, uint32_t(2)); }); });
 }
(void)({ const Value t122815 = P15_58316; ({ const Value t122816[] = {({ const Value t122817[] = {x_58324, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t122817, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t122815, NM(135), SITE(78004), t122816, uint32_t(4)); }); });
if (equal(k_58325, TX(117))) {
{
(void)({ const Value t122818 = P15_58316; ({ const Value t122819[] = {({ const Value t122820[] = {x_58324, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122820, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t122818, NM(129), SITE(78005), t122819, uint32_t(3)); }); });
(void)({ const Value t122821 = P15_58316; ({ const Value t122822[] = {({ const Value t122823[] = {x_58324, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t122823, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t122821, NM(128), SITE(78006), t122822, uint32_t(4)); }); });
(void)({ const Value t122824 = P15_58316; ({ const Value t122825[] = {({ const Value t122826[] = {Value((num(x_58324) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t122826, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t122824, NM(129), SITE(78007), t122825, uint32_t(3)); }); });
}
} else {
for (Walk t122827(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t122827.next();) { Value q2_58326 = t122827.now();
(void)({ const Value t122828 = P15_58316; ({ const Value t122829[] = {glue({TX(89), ({ const Value t122830[] = {add(x_58324, q2_58326)}; call(G.R_733, undefined, t122830, uint32_t(1)); }), TX(1), ({ const Value t122831[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58326) * num(q2_58326))))))}; call(G.R_733, undefined, t122831, uint32_t(1)); }), TX(7684), ({ const Value t122832[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58326) * num(q2_58326))))))}; call(G.R_733, undefined, t122832, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t122828, NM(128), SITE(78008), t122829, uint32_t(4)); }); });
}
}
(void)({ const Value t122833 = P15_58316; ({ const Value t122834[] = {({ const Value t122835[] = {x_58324, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t122835, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t122833, NM(128), SITE(78009), t122834, uint32_t(4)); }); });
}
}
Value G22_58318 = ({ const Value t122836[] = {TX(8331)}; call(G.half_737, undefined, t122836, uint32_t(1)); });
(void)({ const Value t122837 = P15_58316; ({ const Value t122838[] = {G22_58318, TX(116)}; invoke(t122837, NM(116), SITE(78010), t122838, uint32_t(2)); }); });
(void)({ const Value t122839 = P15_58316; ({ const Value t122840[] = {G22_58318, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t122839, NM(127), SITE(78011), t122840, uint32_t(4)); }); });
(void)({ const Value t122841 = P15_58316; ({ const Value t122842[] = {G22_58318, Value(0.4), TX(70), Value(0.8)}; invoke(t122841, NM(117), SITE(78012), t122842, uint32_t(4)); }); });
Value I2_58319 = ({ const Value t122843[] = {TX(8332)}; call(G.shut_739, undefined, t122843, uint32_t(1)); });
(void)({ const Value t122844 = P15_58316; ({ const Value t122845[] = {I2_58319, TX(70)}; invoke(t122844, NM(129), SITE(78013), t122845, uint32_t(2)); }); });
{ double x_58327 = 4.4;
for (; (x_58327 < 41.0); (void)(x_58327 = (x_58327 + 1.9))) {
(void)({ const Value t122847 = P15_58316; ({ const Value t122848[] = {glue({TX(89), ({ const Value t122849[] = {Value(x_58327)}; call(G.R_733, undefined, t122849, uint32_t(1)); }), TX(8333), Value(((x_58327 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t122847, NM(128), SITE(78014), t122848, uint32_t(4)); }); });
} }
(void)({ const Value t122850 = P15_58316; ({ const Value t122851[] = {I2_58319, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t122850, NM(128), SITE(78015), t122851, uint32_t(4)); }); });
(void)({ const Value t122852 = P15_58316; ({ const Value t122853[] = {({ const Value t122854[] = {TX(8334)}; call(G.half_737, undefined, t122854, uint32_t(1)); }), TX(152)}; invoke(t122852, NM(116), SITE(78016), t122853, uint32_t(2)); }); });
(void)({ const Value t122855 = P15_58316; ({ const Value t122856[] = {({ const Value t122857[] = {TX(8335)}; call(G.half_737, undefined, t122857, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t122855, NM(116), SITE(78017), t122856, uint32_t(2)); }); });
Value B14_58320 = ({ const Value t122858[] = {TX(8336)}; call(G.half_737, undefined, t122858, uint32_t(1)); });
(void)({ const Value t122859 = P15_58316; ({ const Value t122860[] = {B14_58320}; invoke(t122859, NM(116), SITE(78018), t122860, uint32_t(1)); }); });
(void)({ const Value t122861 = P15_58316; ({ const Value t122862[] = {B14_58320, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t122861, NM(127), SITE(78019), t122862, uint32_t(4)); }); });
(void)({ const Value t122863 = P15_58316; ({ const Value t122864[] = {({ const Value t122865[] = {TX(8337)}; call(G.arch_738, undefined, t122865, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t122863, NM(117), SITE(78020), t122864, uint32_t(4)); }); });
(void)({ const Value t122866 = P15_58316; ({ const Value t122867[] = {({ const Value t122868[] = {TX(8338)}; call(G.run2_740, undefined, t122868, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t122866, NM(128), SITE(78021), t122867, uint32_t(4)); }); });
(void)({ const Value t122869 = P15_58316; ({ const Value t122870[] = {({ const Value t122871[] = {TX(8339)}; call(G.run2_740, undefined, t122871, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122869, NM(128), SITE(78022), t122870, uint32_t(4)); }); });
(void)({ const Value t122872 = P15_58316; ({ const Value t122873[] = {({ const Value t122874[] = {TX(8340)}; call(G.half_737, undefined, t122874, uint32_t(1)); }), TX(70)}; invoke(t122872, NM(116), SITE(78023), t122873, uint32_t(2)); }); });
(void)({ const Value t122875 = P15_58316; ({ const Value t122876[] = {({ const Value t122877[] = {TX(8341)}; call(G.shut_739, undefined, t122877, uint32_t(1)); }), TX(70)}; invoke(t122875, NM(129), SITE(78024), t122876, uint32_t(2)); }); });
{ double x_58328 = 45.0;
for (; (x_58328 < 63.0); (void)(x_58328 = (x_58328 + 1.6))) {
(void)({ const Value t122879 = P15_58316; ({ const Value t122880[] = {glue({TX(89), ({ const Value t122881[] = {Value(x_58328)}; call(G.R_733, undefined, t122881, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122879, NM(128), SITE(78025), t122880, uint32_t(4)); }); });
} }
for (Walk t122882(listed({Value(44.4), Value(46.0), Value(47.6)})); t122882.next();) { Value y_58329 = t122882.now();
(void)({ const Value t122883 = P15_58316; ({ const Value t122884[] = {glue({TX(8343), y_58329, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t122883, NM(128), SITE(78026), t122884, uint32_t(4)); }); });
}
(void)({ const Value t122885 = P15_58316; ({ const Value t122886[] = {({ const Value t122887[] = {TX(8340)}; call(G.half_737, undefined, t122887, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t122885, NM(117), SITE(78027), t122886, uint32_t(4)); }); });
(void)({ const Value t122888 = P15_58316; ({ const Value t122889[] = {TX(143), ({ const Value t122890[] = {TX(8345)}; call(G.shut_739, undefined, t122890, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t122888, NM(133), SITE(78028), t122889, uint32_t(3)); }); });
for (Walk t122891(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t122891.next();) { Value x_58330 = t122891.now();
(void)({ const Value t122892 = P15_58316; ({ const Value t122893[] = {glue({TX(89), x_58330, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t122892, NM(128), SITE(78029), t122893, uint32_t(4)); }); });
}
(void)({ const Value t122894 = P15_58316; ({ const Value t122895[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t122894, NM(136), SITE(78030), t122895, uint32_t(4)); }); });
(void)({ const Value t122896 = P15_58316; ({ const Value t122897[] = {({ const Value t122898[] = {TX(8347)}; call(G.half_737, undefined, t122898, uint32_t(1)); }), TX(70)}; invoke(t122896, NM(116), SITE(78031), t122897, uint32_t(2)); }); });
for (Walk t122899(listed({Value(29.4), Value(32.6)})); t122899.next();) { Value y_58331 = t122899.now();
{
(void)({ const Value t122900 = P15_58316; ({ const Value t122901[] = {glue({TX(8348), y_58331, TX(8349)}), Value(1.1), TX(281)}; invoke(t122900, NM(117), SITE(78032), t122901, uint32_t(3)); }); });
(void)({ const Value t122902 = P15_58316; ({ const Value t122903[] = {glue({TX(8348), add(y_58331, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t122902, NM(117), SITE(78033), t122903, uint32_t(4)); }); });
}
}
for (Walk t122904(listed({Value(9.6), Value(28.8)})); t122904.next();) { Value x_58332 = t122904.now();
(void)({ const Value t122905 = P15_58316; ({ const Value t122906[] = {glue({TX(89), x_58332, TX(8350)}), Value(1.1), TX(281)}; invoke(t122905, NM(128), SITE(78034), t122906, uint32_t(3)); }); });
}
(void)({ const Value t122907 = P15_58316; ({ const Value t122908[] = {({ const Value t122909[] = {TX(8351)}; call(G.shut_739, undefined, t122909, uint32_t(1)); }), TX(70)}; invoke(t122907, NM(129), SITE(78035), t122908, uint32_t(2)); }); });
(void)({ const Value t122910 = P15_58316; ({ const Value t122911[] = {({ const Value t122912[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122912, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t122910, NM(129), SITE(78036), t122911, uint32_t(2)); }); });
(void)({ const Value t122913 = P15_58316; ({ const Value t122914[] = {({ const Value t122915[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122915, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t122913, NM(128), SITE(78037), t122914, uint32_t(4)); }); });
(void)({ const Value t122916 = P15_58316; ({ const Value t122917[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t122916, NM(128), SITE(78038), t122917, uint32_t(4)); }); });
(void)({ const Value t122918 = P15_58316; ({ const Value t122919[] = {({ const Value t122920[] = {TX(8353)}; call(G.run2_740, undefined, t122920, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t122918, NM(128), SITE(78039), t122919, uint32_t(4)); }); });
(void)({ const Value t122921 = P15_58316; ({ const Value t122922[] = {({ const Value t122923[] = {TX(8354)}; call(G.run2_740, undefined, t122923, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t122921, NM(128), SITE(78040), t122922, uint32_t(4)); }); });
(void)({ const Value t122924 = P15_58316; ({ const Value t122925[] = {({ const Value t122926[] = {TX(8355)}; call(G.shut_739, undefined, t122926, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t122924, NM(135), SITE(78041), t122925, uint32_t(4)); }); });
return undefined;
}
// function 27543
Value w8816(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58684 = c.fn->held_()[0];  Value tube8_58685 = c[0]; Value wheel6_58686 = c[1]; Value x02_58687 = c[2]; Value pic4_58688 = c[3]; Value trim2_58689 = c[4]; 
for (Walk t126068(({ const Value t126069[] = {i_58684}; call(G.bodies_799, undefined, t126069, uint32_t(1)); })); t126068.next();) { Value q2_58690 = t126068.now();
{
if (truthy(get(q2_58690, NM(133), SITE(79125)))) {
{
const Value t126070 = listOf(get(q2_58690, NM(133), SITE(79126))); Value a2_58693 = element(t126070, 0.0); Value b_58694 = element(t126070, 1.0); const Value t126071 = listOf(get(q2_58690, NM(81), SITE(79127))); Value y_58695 = element(t126071, 0.0); Value z_58696 = element(t126071, 1.0); Value r4_58697 = get(q2_58690, NM(61), SITE(79128));
for (Walk t126072((truthy(z_58696) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t126072.next();) { Value m3_58698 = t126072.now();
{
double Z7_58699 = (num(z_58696) * num(m3_58698));
(void)({ const Value t126073[] = {listed({listed({a2_58693, y_58695, Value(Z7_58699), Value((num(r4_58697) * 0.55)), Value((num(r4_58697) * 0.55))}), listed({add(a2_58693, Value(((num(b_58694) - num(a2_58693)) * 0.3))), y_58695, Value(Z7_58699), Value((num(r4_58697) * 0.88)), Value((num(r4_58697) * 0.88))}), listed({b_58694, y_58695, Value(Z7_58699), r4_58697, r4_58697})}), get(q2_58690, NM(186), SITE(79129)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58685, undefined, t126073, uint32_t(5)); });
(void)({ const Value t126074[] = {({ const Value t126075 = global(NM(122), SITE(79130)); ({ const Value t126076[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8817, "", 2, {b_58694, y_58695, r4_58697, Value(Z7_58699)}, 2))}; invoke(t126075, NM(123), SITE(79131), t126076, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58688, undefined, t126074, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58692 = (equal(get(q2_58690, NM(186), SITE(79133)), TX(165)) ? trim2_58689 : get(q2_58690, NM(186), SITE(79132)));
if (truthy(get(q2_58690, NM(844), SITE(79134)))) {
{
(void)({ const Value t126077[] = {({ Arr* t126078 = array(2); spread(t126078, ({ const Value t126082 = ({ const Value t126081 = ({ const Value t126079 = get(q2_58690, NM(117), SITE(79135)); ({ const Value t126080[] = {Value((truthy(element(element(get(q2_58690, NM(117), SITE(79136)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t126079, NM(74), SITE(79137), t126080, uint32_t(1)); }); }); invoke(t126081, NM(59), SITE(79138), nullptr, uint32_t(0)); }); ({ const Value t126083[] = {Value(function(w8819, "", 1, {q2_58690}, 2))}; invoke(t126082, NM(16), SITE(79139), t126083, uint32_t(1)); }); })); spread(t126078, ({ const Value t126084 = get(q2_58690, NM(117), SITE(79140)); ({ const Value t126085[] = {Value(function(w8820, "", 1, {q2_58690}, 2))}; invoke(t126084, NM(16), SITE(79141), t126085, uint32_t(1)); }); })); Value{t126078}; }), c2_58692, Value(6.0)}; call(tube8_58685, undefined, t126077, uint32_t(3)); });
continue;
}
}
for (Walk t126086(listed({Value(1.0), Value((-1.0))})); t126086.next();) { Value m3_58706 = t126086.now();
if (truthy(get(q2_58690, NM(228), SITE(79142)))) {
{
const Value t126087 = listOf(get(q2_58690, NM(228), SITE(79143))); Value x_58707 = element(t126087, 0.0); Value y_58708 = element(t126087, 1.0); Value z_58709 = element(t126087, 2.0); const Value t126088 = listOf(get(q2_58690, NM(61), SITE(79144))); Value w_58710 = element(t126088, 0.0); Value h4_58711 = element(t126088, 1.0);
(void)({ const Value t126089[] = {listed({listed({add(x_58707, Value(2.6)), y_58708, Value((num(z_58709) * num(m3_58706))), Value((num(h4_58711) * 0.6)), Value((num(w_58710) * 0.6))}), listed({x_58707, y_58708, Value((num(z_58709) * num(m3_58706))), h4_58711, w_58710})}), get(q2_58690, NM(186), SITE(79145)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58685, undefined, t126089, uint32_t(5)); });
(void)({ const Value t126090[] = {listed({listed({Value((num(x_58707) - 0.1)), y_58708, Value((num(z_58709) * num(m3_58706))), Value((num(h4_58711) * 0.86)), Value((num(w_58710) * 0.88))}), listed({Value((num(x_58707) - 0.5)), y_58708, Value((num(z_58709) * num(m3_58706))), Value((num(h4_58711) * 0.84)), Value((num(w_58710) * 0.86))})}), TX(8895), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58685, undefined, t126090, uint32_t(5)); });
}
} else {
(void)({ const Value t126091[] = {({ const Value t126092 = get(q2_58690, NM(117), SITE(79146)); ({ const Value t126093[] = {Value(function(w8821, "", 1, {m3_58706, q2_58690}, 2))}; invoke(t126092, NM(16), SITE(79147), t126093, uint32_t(1)); }); }), c2_58692, Value(6.0)}; call(tube8_58685, undefined, t126091, uint32_t(3)); });
}
}
}
}
return undefined;
}
// rear 27572
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58713 = c[0]; 
(void)({ const Value t126094[] = {P15_58713, glue({TX(8896)})}; call(G.draw_786, undefined, t126094, uint32_t(2)); });
(void)({ const Value t126095 = P15_58713; ({ const Value t126096[] = {G.wing_794, TX(128)}; invoke(t126095, NM(129), SITE(79150), t126096, uint32_t(2)); }); });
(void)({ const Value t126097 = P15_58713; ({ const Value t126098[] = {G.wing_794, Value(97.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126097, NM(135), SITE(79151), t126098, uint32_t(4)); }); });
(void)({ const Value t126099[] = {P15_58713, glue({TX(8897)})}; call(G.draw_786, undefined, t126099, uint32_t(2)); });
(void)({ const Value t126100[] = {P15_58713, Value((-13.7)), Value(22.4), Value(48.4)}; call(G.chain_792, undefined, t126100, uint32_t(4)); });
(void)({ const Value t126101[] = {P15_58713, Value(32.0), Value(19.5)}; call(G.tyre2_788, undefined, t126101, uint32_t(3)); });
(void)({ const Value t126102[] = {P15_58713, glue({TX(8898)})}; call(G.draw_786, undefined, t126102, uint32_t(2)); });
(void)({ const Value t126103 = P15_58713; ({ const Value t126104[] = {Value(0.0), Value(69.0), Value(18.0), Value(12.6)}; invoke(t126103, NM(136), SITE(79152), t126104, uint32_t(4)); }); });
return undefined;
}
// rear 30468
Value w8956(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59383 = c[0]; 
(void)({ const Value t130379 = P15_59383; ({ const Value t130380[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t130379, NM(150), SITE(80789), t130380, uint32_t(3)); }); });
(void)({ const Value t130381 = P15_59383; ({ const Value t130382[] = {TX(9759), TX(70)}; invoke(t130381, NM(116), SITE(80790), t130382, uint32_t(2)); }); });
(void)({ const Value t130383[] = {P15_59383, ({ const Value t130384[] = {G.S28_857}; call(G.hull2_835, undefined, t130384, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1471), {Value(0.13), Value(0.3)})}; call(G.shell2_839, undefined, t130383, uint32_t(5)); });
(void)({ const Value t130385 = P15_59383; ({ const Value t130386[] = {({ const Value t130387[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130387, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.35), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130385, NM(127), SITE(80791), t130386, uint32_t(4)); }); });
(void)({ const Value t130388 = P15_59383; ({ const Value t130389[] = {({ const Value t130390[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull2_835, undefined, t130390, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t130388, NM(117), SITE(80792), t130389, uint32_t(4)); }); });
(void)({ const Value t130391[] = {P15_59383, ({ const Value t130392[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull2_835, undefined, t130392, uint32_t(1)); }), ({ const Value t130393[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull2_835, undefined, t130393, uint32_t(1)); }), Value(85.0), Value(118.0)}; call(G.pane4_840, undefined, t130391, uint32_t(5)); });
(void)({ const Value t130394 = P15_59383; ({ const Value t130395[] = {TX(9760), Value(0.55), TX(123), Value(0.8)}; invoke(t130394, NM(128), SITE(80793), t130395, uint32_t(4)); }); });
(void)({ const Value t130396 = P15_59383; ({ const Value t130397[] = {TX(9761), TX(70)}; invoke(t130396, NM(129), SITE(80794), t130397, uint32_t(2)); }); });
(void)({ const Value t130398 = P15_59383; ({ const Value t130399[] = {TX(9762), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t130398, NM(128), SITE(80795), t130399, uint32_t(4)); }); });
(void)({ const Value t130400 = P15_59383; ({ const Value t130401[] = {({ const Value t130402[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_838, undefined, t130402, uint32_t(3)); }), TX(70)}; invoke(t130400, NM(116), SITE(80796), t130401, uint32_t(2)); }); });
(void)({ const Value t130403 = P15_59383; ({ const Value t130404[] = {TX(9763), Value(1.1), TX(70), Value(1.0)}; invoke(t130403, NM(117), SITE(80797), t130404, uint32_t(4)); }); });
(void)({ const Value t130405 = P15_59383; ({ const Value t130406[] = {TX(9764), Value(0.7), TX(70), Value(1.0)}; invoke(t130405, NM(117), SITE(80798), t130406, uint32_t(4)); }); });
(void)({ const Value t130407 = P15_59383; ({ const Value t130408[] = {TX(9765), Value(0.9), TX(70), Value(1.0)}; invoke(t130407, NM(117), SITE(80799), t130408, uint32_t(4)); }); });
(void)({ const Value t130409 = P15_59383; ({ const Value t130410[] = {TX(9766), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t130409, NM(117), SITE(80800), t130410, uint32_t(4)); }); });
Value v_59384 = TX(9767);
(void)({ const Value t130411 = P15_59383; ({ const Value t130412[] = {v_59384, TX(70)}; invoke(t130411, NM(129), SITE(80801), t130412, uint32_t(2)); }); });
{ double y_59385 = 63.4;
for (; (y_59385 < 79.0); (void)(y_59385 = (y_59385 + 2.0))) {
(void)({ const Value t130414 = P15_59383; ({ const Value t130415[] = {glue({TX(9768), Value(y_59385), TX(69), Value(((y_59385 > 76.0) ? 78.4 : ((y_59385 > 73.0) ? 80.4 : 81.8))), TX(1), Value(y_59385)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t130414, NM(128), SITE(80802), t130415, uint32_t(4)); }); });
} }
(void)({ const Value t130416 = P15_59383; ({ const Value t130417[] = {v_59384, Value(0.6), TX(123), Value(0.8)}; invoke(t130416, NM(128), SITE(80803), t130417, uint32_t(4)); }); });
(void)({ const Value t130418 = P15_59383; ({ const Value t130419[] = {TX(9769), TX(70)}; invoke(t130418, NM(129), SITE(80804), t130419, uint32_t(2)); }); });
(void)({ const Value t130420 = P15_59383; ({ const Value t130421[] = {TX(143), TX(9770)}; invoke(t130420, NM(133), SITE(80805), t130421, uint32_t(2)); }); });
(void)({ const Value t130422 = P15_59383; ({ const Value t130423[] = {TX(60), TX(9771)}; invoke(t130422, NM(133), SITE(80806), t130423, uint32_t(2)); }); });
{ double y_59386 = 62.4;
for (; (y_59386 < 81.0); (void)(y_59386 = (y_59386 + 1.8))) {
(void)({ const Value t130425 = P15_59383; ({ const Value t130426[] = {glue({TX(9772), Value(y_59386), TX(69), Value(((y_59386 > 72.0) ? 71.4 : 73.0)), TX(1), Value(y_59386)}), Value(0.22), TX(70), Value(0.32)}; invoke(t130425, NM(128), SITE(80807), t130426, uint32_t(4)); }); });
} }
(void)({ const Value t130427 = P15_59383; ({ const Value t130428[] = {TX(9773), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t130427, NM(135), SITE(80808), t130428, uint32_t(4)); }); });
(void)({ const Value t130429 = P15_59383; ({ const Value t130430[] = {TX(9774), TX(281), Value(0.55)}; invoke(t130429, NM(116), SITE(80809), t130430, uint32_t(3)); }); });
(void)({ const Value t130431 = P15_59383; ({ const Value t130432[] = {TX(9774), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130431, NM(127), SITE(80810), t130432, uint32_t(4)); }); });
(void)({ const Value t130433 = P15_59383; ({ const Value t130434[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t130433, NM(136), SITE(80811), t130434, uint32_t(4)); }); });
(void)({ const Value t130435 = P15_59383; ({ const Value t130436[] = {({ const Value t130437[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130437, uint32_t(5)); }), TX(1971)}; invoke(t130435, NM(129), SITE(80812), t130436, uint32_t(2)); }); });
(void)({ const Value t130438 = P15_59383; ({ const Value t130439[] = {({ const Value t130440[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_837, undefined, t130440, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130438, NM(135), SITE(80813), t130439, uint32_t(4)); }); });
(void)({ const Value t130441 = P15_59383; ({ const Value t130442[] = {({ const Value t130443[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_837, undefined, t130443, uint32_t(5)); }), TX(70)}; invoke(t130441, NM(129), SITE(80814), t130442, uint32_t(2)); }); });
(void)({ const Value t130444 = P15_59383; ({ const Value t130445[] = {TX(144), ({ const Value t130446[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_837, undefined, t130446, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t130444, NM(133), SITE(80815), t130445, uint32_t(3)); }); });
(void)({ const Value t130447 = P15_59383; ({ const Value t130448[] = {TX(9775), Value(0.3), TX(70), Value(0.4)}; invoke(t130447, NM(128), SITE(80816), t130448, uint32_t(4)); }); });
(void)({ const Value t130449 = P15_59383; ({ const Value t130450[] = {TX(9776), Value(0.4), TX(123), Value(0.4)}; invoke(t130449, NM(117), SITE(80817), t130450, uint32_t(4)); }); });
(void)({ const Value t130451 = P15_59383; ({ const Value t130452[] = {({ const Value t130453[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_838, undefined, t130453, uint32_t(3)); }), TX(70)}; invoke(t130451, NM(116), SITE(80818), t130452, uint32_t(2)); }); });
(void)({ const Value t130454 = P15_59383; ({ const Value t130455[] = {({ const Value t130456[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_838, undefined, t130456, uint32_t(3)); }), TX(152)}; invoke(t130454, NM(116), SITE(80819), t130455, uint32_t(2)); }); });
(void)({ const Value t130457 = P15_59383; ({ const Value t130458[] = {TX(9777), TX(1971), Value(0.8)}; invoke(t130457, NM(116), SITE(80820), t130458, uint32_t(3)); }); });
(void)({ const Value t130459 = P15_59383; ({ const Value t130460[] = {TX(9778), Value(0.8), TX(123), Value(0.9)}; invoke(t130459, NM(117), SITE(80821), t130460, uint32_t(4)); }); });
(void)({ const Value t130461 = P15_59383; ({ const Value t130462[] = {({ const Value t130463[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull2_835, undefined, t130463, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130461, NM(127), SITE(80822), t130462, uint32_t(4)); }); });
(void)({ const Value t130464 = P15_59383; ({ const Value t130465[] = {TX(9779), Value(0.5), TX(123), Value(0.7)}; invoke(t130464, NM(117), SITE(80823), t130465, uint32_t(4)); }); });
(void)({ const Value t130466 = P15_59383; ({ const Value t130467[] = {({ const Value t130468[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull2_835, undefined, t130468, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1971), Value(0.2)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t130466, NM(127), SITE(80824), t130467, uint32_t(4)); }); });
(void)({ const Value t130469 = P15_59383; ({ const Value t130470[] = {({ const Value t130471[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t130471, uint32_t(5)); }), TX(1971)}; invoke(t130469, NM(129), SITE(80825), t130470, uint32_t(2)); }); });
(void)({ const Value t130472 = P15_59383; ({ const Value t130473[] = {({ const Value t130474[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_837, undefined, t130474, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t130472, NM(129), SITE(80826), t130473, uint32_t(2)); }); });
(void)({ const Value t130475 = P15_59383; ({ const Value t130476[] = {TX(9780), TX(70)}; invoke(t130475, NM(116), SITE(80827), t130476, uint32_t(2)); }); });
(void)({ const Value t130477 = P15_59383; ({ const Value t130478[] = {TX(9781), Value(0.5), TX(123), Value(0.8)}; invoke(t130477, NM(117), SITE(80828), t130478, uint32_t(4)); }); });
(void)({ const Value t130479 = P15_59383; ({ const Value t130480[] = {TX(9782), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t130479, NM(116), SITE(80829), t130480, uint32_t(2)); }); });
{ double x_59387 = (-20.0);
for (; (x_59387 < 46.0); (void)(x_59387 = (x_59387 + 11.0))) {
for (Walk t130482(listed({Value(20.0), Value(22.0), Value(24.0)})); t130482.next();) { Value y_59388 = t130482.now();
(void)({ const Value t130483 = P15_59383; ({ const Value t130484[] = {glue({TX(89), Value(x_59387), TX(1), y_59388, TX(9783)}), TX(70)}; invoke(t130483, NM(116), SITE(80830), t130484, uint32_t(2)); }); });
}
} }
(void)({ const Value t130485 = P15_59383; ({ const Value t130486[] = {({ const Value t130487[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_837, undefined, t130487, uint32_t(5)); }), TX(70)}; invoke(t130485, NM(116), SITE(80831), t130486, uint32_t(2)); }); });
(void)({ const Value t130488 = P15_59383; ({ const Value t130489[] = {({ const Value t130490[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_837, undefined, t130490, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130488, NM(116), SITE(80832), t130489, uint32_t(2)); }); });
(void)({ const Value t130491 = P15_59383; ({ const Value t130492[] = {Value((-36.0)), Value(24.0), Value(3.7), Value(3.7), Value(false)}; invoke(t130491, NM(153), SITE(80833), t130492, uint32_t(5)); }); });
(void)({ const Value t130493 = P15_59383; ({ const Value t130494[] = {({ const Value t130495[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_838, undefined, t130495, uint32_t(3)); }), Value(0.7), TX(152), Value(0.8)}; invoke(t130493, NM(117), SITE(80834), t130494, uint32_t(4)); }); });
return undefined;
}
// draw 33507
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60185 = c[0]; 
Value c2_60186 = listed({Value(48.0), Value(51.0), Value(54.0)}); Value e_60187 = listed({Value(30.0), Value(32.0), Value(34.0)});
(void)({ const Value t135618[] = {P15_60185, Value(4.0), Value(25.0)}; call(G.stalks_751, undefined, t135618, uint32_t(3)); });
for (Walk t135619(listed({Value((-1.0)), Value(1.0)})); t135619.next();) { Value k_60189 = t135619.now();
{
(void)({ const Value t135620[] = {P15_60185, listed({listed({Value((num(k_60189) * 4.0)), Value(0.4)}), listed({Value((num(k_60189) * 18.0)), Value(1.6)})}), Value(5.0), Value(3.6), c2_60186}; call(G.spoke2_749, undefined, t135620, uint32_t(5)); });
(void)({ const Value t135621[] = {P15_60185, listed({listed({Value((num(k_60189) * 3.0)), Value((-3.0))}), listed({Value((num(k_60189) * 11.4)), Value((-14.6))})}), Value(5.0), Value(3.6), c2_60186}; call(G.spoke2_749, undefined, t135621, uint32_t(5)); });
(void)({ const Value t135622 = P15_60185; ({ const Value t135623[] = {glue({TX(89), Value((num(k_60189) * 7.0)), TX(10797), Value((num(k_60189) * 17.0)), TX(10798)}), Value(0.8), e_60187, Value(0.9)}; invoke(t135622, NM(117), SITE(82818), t135623, uint32_t(4)); }); });
(void)({ const Value t135624 = P15_60185; ({ const Value t135625[] = {glue({TX(89), Value((num(k_60189) * 5.6)), TX(10799), Value((num(k_60189) * 10.4)), TX(10800)}), Value(0.8), e_60187, Value(0.9)}; invoke(t135624, NM(117), SITE(82819), t135625, uint32_t(4)); }); });
}
}
(void)({ const Value t135626[] = {P15_60185, Value(19.4), Value(2.5), c2_60186}; call(G.rim_748, undefined, t135626, uint32_t(4)); });
Value h4_60188 = ({ const Value t135627[] = {Value(0.0), Value((-0.6)), Value(6.8)}; call(G.ov4_741, undefined, t135627, uint32_t(3)); });
(void)({ const Value t135628 = P15_60185; ({ const Value t135629[] = {h4_60188, Value((-8.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t135628, NM(127), SITE(82820), t135629, uint32_t(4)); }); });
(void)({ const Value t135630 = P15_60185; ({ const Value t135631[] = {h4_60188, Value(0.4), TX(70), Value(0.8)}; invoke(t135630, NM(117), SITE(82821), t135631, uint32_t(4)); }); });
(void)({ const Value t135632 = P15_60185; ({ const Value t135633[] = {({ const Value t135634[] = {Value(0.0), Value((-0.6)), Value(4.4)}; call(G.ov4_741, undefined, t135634, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5)}; invoke(t135632, NM(117), SITE(82822), t135633, uint32_t(4)); }); });
return undefined;
}
// bonnet 34182
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60321 = c[0]; 
Value d_60322 = ({ const Value t136979[] = {TX(11043)}; call(G.shut_739, undefined, t136979, uint32_t(1)); });
(void)({ const Value t136980 = P15_60321; ({ const Value t136981[] = {d_60322}; invoke(t136980, NM(116), SITE(83280), t136981, uint32_t(1)); }); });
(void)({ const Value t136982 = P15_60321; ({ const Value t136983[] = {d_60322, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136982, NM(127), SITE(83281), t136983, uint32_t(4)); }); });
(void)({ const Value t136984 = P15_60321; ({ const Value t136985[] = {({ const Value t136986[] = {TX(11044)}; call(G.run2_740, undefined, t136986, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136984, NM(117), SITE(83282), t136985, uint32_t(4)); }); });
(void)({ const Value t136987 = P15_60321; ({ const Value t136988[] = {({ const Value t136989[] = {TX(11045)}; call(G.run2_740, undefined, t136989, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136987, NM(117), SITE(83283), t136988, uint32_t(4)); }); });
return undefined;
}
// swell 35058
Value w9126(const Call& c) { (void)c;     Value P15_60553 = c[0]; Value x02_60554 = c[1]; Value x12_60555 = c[2]; Value y02_60556 = c[3]; Value y12_60557 = c[4]; Value h4_60558 = c[5]; Value t138564 = c[6]; if (t138564.undef()) t138564 = Value(8.0); Value s2_60559 = t138564; Value t138565 = c[7]; if (t138565.undef()) t138565 = Value(object()); Value o_60560 = t138565; 
(void)({ Value t138567; t138567 = ({ const Value t138568 = get(get(P15_60553, NM(171), SITE(83850)), NM(655), SITE(83851)); if (t138568.none()) goto L138566; ({ const Value t138569[] = {({ Obj* t138570 = object(7); t138570->put(NM(321), x02_60554); t138570->put(NM(322), x12_60555); t138570->put(NM(368), y02_60556); t138570->put(NM(369), y12_60557); t138570->put(NM(140), h4_60558); t138570->put(NM(103), s2_60559); copyInto(t138570, o_60560); Value{t138570}; })}; invoke(t138568, NM(2), SITE(83852), t138569, uint32_t(1)); }); }); L138566: t138567; });
return undefined;
}
// at3 37478
Value w9351(const Call& c) { (void)c;     Value H7_61566 = c[0]; Value u_61567 = c[1]; Value w_61568 = c[2]; 
double d_61569 = (({ double t141869 = (num(element(H7_61566, 6.0)) * num(u_61567)); (t141869 + (num(element(H7_61566, 7.0)) * num(w_61568))); }) + 1.0);
return listed({Value((num(({ double t141871 = ({ double t141870 = (num(element(H7_61566, 0.0)) * num(u_61567)); (t141870 + (num(element(H7_61566, 1.0)) * num(w_61568))); }); add(Value(t141871), element(H7_61566, 2.0)); })) / d_61569)), Value((num(({ double t141873 = ({ double t141872 = (num(element(H7_61566, 3.0)) * num(u_61567)); (t141872 + (num(element(H7_61566, 4.0)) * num(w_61568))); }); add(Value(t141873), element(H7_61566, 5.0)); })) / d_61569))});
}
// peopleAt 37608
Value w9369(const Call& c) { Globals& G = *now_; (void)c;     Value w_61655 = c[0]; Value X_61656 = c[1]; 
return ({ const Value t142029[] = {get(get(w_61655, NM(104), SITE(85269)), NM(80), SITE(85270)), ({ const Value t142030[] = {w_61655, X_61656}; call(G.typeAt_990, undefined, t142030, uint32_t(2)); })}; call(G.peopleOf_986, undefined, t142029, uint32_t(2)); });
}
// ec 37615
Value w9379(const Call& c) { Globals& G = *now_; (void)c;     Value p_61669 = c[0]; 
return ({ const Value t142049[] = {Value((Jround((num(p_61669) * 168.6)) * 10.0)), TX(1)}; call(G.dots_994, undefined, t142049, uint32_t(2)); });
}
// ch 37615
Value w9384(const Call& c) { (void)c;     Value p_61674 = c[0]; 
return ({ const Value t142057 = Value((num(p_61674) * 1.1)); ({ const Value t142058[] = {Value(2.0)}; invoke(t142057, NM(437), SITE(85282), t142058, uint32_t(1)); }); });
}
// rotate 38337
Value w9432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61809 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142242 = get(G.P_1053, NM(279), SITE(85441)); ({ const Value t142243[] = {self, a2_61809}; invoke(t142242, NM(516), SITE(85442), t142243, uint32_t(2)); }); });
return undefined;
}
// edge 38653
Value w9470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61970 = c[0]; 
return ({ const Value t142541 = self; ({ const Value t142542[] = {get(get(self, NM(81), SITE(85641)), NM(529), SITE(85642)), X_61970}; invoke(t142541, NM(2910), SITE(85643), t142542, uint32_t(2)); }); });
}
// edge7 38833
Value w9495(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62173 = c[0]; 
return ({ const Value t142858 = self; ({ const Value t142859[] = {X_62173}; invoke(t142858, NM(452), SITE(85929), t142859, uint32_t(1)); }); });
}
// schnucken 41048
Value w9633(const Call& c) { (void)c;     Value K2_62867 = c[0]; Value q2_62868 = c[1]; Value T6_62869 = c[2]; 
(void)({ const Value t144287 = K2_62867; ({ const Value t144288[] = {q2_62868, TX(1685), made(SHAPE(1522), {Value((11.0 + double(i32((num(({ const Value t144289 = T6_62869; ({ const Value t144290[] = {Value(2.0)}; invoke(t144289, NM(61), SITE(86962), t144290, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(11603), TX(11604)}), listed({TX(11605), TX(11606)}), listed({TX(11607), TX(11604)})})})}; invoke(t144287, NM(1570), SITE(86963), t144288, uint32_t(3)); }); });
if (less(get(get(K2_62867, NM(207), SITE(86964)), NM(630), SITE(86965)), Value((-3.0)), 1)) {
{
Value X_62870 = ({ Value t144293 = add(get(T6_62869, NM(477), SITE(86966)), Value(21.0)); add(t144293, Value((4.0 * num(({ const Value t144291 = T6_62869; ({ const Value t144292[] = {Value(3.0)}; invoke(t144291, NM(61), SITE(86967), t144292, uint32_t(1)); }); }))))); });
(void)({ const Value t144294 = K2_62867; ({ const Value t144295[] = {X_62870, get(T6_62869, NM(493), SITE(86968)), made(SHAPE(1523), {TX(11608), TX(11609), TX(1190), TX(374), Value(2.0), TX(11610), TX(1389), TX(500), Value((-1.0))})}; invoke(t144294, NM(505), SITE(86969), t144295, uint32_t(3)); }); });
(void)({ const Value t144296 = K2_62867; ({ const Value t144297[] = {TX(966), Value(({ double t144299 = (num(X_62870) - 3.0); (t144299 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t144298 = (num(get(K2_62867, NM(502), SITE(86970))) * 0.07); add(Value(t144298), get(q2_62868, NM(495), SITE(86971))); }))))))); })), get(T6_62869, NM(493), SITE(86972)), made(SHAPE(1524), {TX(11611), Value((num(get(K2_62867, NM(502), SITE(86973))) * 3.0))})}; invoke(t144296, NM(1152), SITE(86974), t144297, uint32_t(4)); }); });
}
}
return undefined;
}
// kindAt 41342
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63016 = c[0]; Value z_63017 = c[1]; Value g_63018 = c[2]; Value G22_63019 = c[3]; 
Value type_63020 = get(({ const Value t144735 = get(K2_63016, NM(500), SITE(87174)); ({ const Value t144736[] = {Value((num(add(g_63018, Value(0.5))) * num(G22_63019)))}; invoke(t144735, NM(480), SITE(87175), t144736, uint32_t(1)); }); }), NM(199), SITE(87176)); Value p_63021 = element(G.PLACES_1232, type_63020);
return (truthy(({ const Value t144741 = p_63021; !truthy(t144741) ? t144741 : ({ const Value t144739 = element(p_63021, 0.0); ({ const Value t144740[] = {z_63017}; invoke(t144739, NM(443), SITE(87178), t144740, uint32_t(1)); }); }); })) ? ({ Value t144737 = get(K2_63016, NM(500), SITE(87177)); Value t144738 = element(p_63021, 0.0); f557(t144737, type_63020, t144738, element(p_63021, 1.0), z_63017, g_63018, G22_63019); }) : null);
}
// h 42057
Value w9724(const Call& c) { (void)c;     Value o_63396 = c[0]; 
return Value((4.0 + ((16.8 - num(o_63396)) * 0.05)));
}
// ownColour 42106
Value w9730(const Call& c) { Globals& G = *now_; (void)c;     Value k_63410 = c[0]; Value i_63411 = c[1]; 
return (equal(k_63410, TX(563)) ? ({ Value t145713 = G.STRIPES_1286; element(t145713, Jmod(num(({ const Value t145712 = get(i_63411, NM(492), SITE(87840)); truthy(t145712) ? t145712 : Value(0.0); })), 3.0)); }) : (equal(k_63410, TX(554)) ? G.BARN_1284 : (equal(k_63410, TX(562)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63410, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63410, TX(2606)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63410, TX(11663)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63410, TX(176)) ? (truthy(double(i32(num(get(i_63411, NM(492), SITE(87841)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// plane 42254
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63533 = c[0]; Value i_63534 = c[1]; Value B14_63535 = c[2]; Value T6_63536 = c[3]; Value box11_63537 = c[4]; 
const Value t145981 = K2_63533; needObject(t145981); Value L5_63538 = get(t145981, NM(207), SITE(88001)); Value c2_63539 = get(t145981, NM(186), SITE(88002)); Value W9_63540 = G.PLANE_1305; Value F6_63541 = ({ const Value t145982[] = {Value(22.0)}; call(box11_63537, undefined, t145982, uint32_t(1)); }); Value P15_63542 = get(T6_63536, NM(876), SITE(88003)); Value ochre_63543 = G.PLASTER_1323; Value white2_63544 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145983(listed({Value((-1.0)), Value(1.0)})); t145983.next();) { Value e_63545 = t145983.now();
{
(void)({ const Value t145984 = c2_63539; invoke(t145984, NM(119), SITE(88004), nullptr, uint32_t(0)); });
(void)({ const Value t145985 = c2_63539; ({ const Value t145986[] = {({ const Value t145987 = B14_63535; ({ const Value t145988[] = {Value(0.0)}; invoke(t145987, NM(477), SITE(88005), t145988, uint32_t(1)); }); }), ({ const Value t145989 = B14_63535; ({ const Value t145990[] = {get(W9_63540, NM(176), SITE(88006))}; invoke(t145989, NM(560), SITE(88007), t145990, uint32_t(1)); }); })}; invoke(t145985, NM(326), SITE(88008), t145986, uint32_t(2)); }); });
(void)({ const Value t145991 = c2_63539; ({ const Value t145992[] = {({ const Value t145993 = B14_63535; ({ const Value t145994[] = {Value((num(e_63545) * num(get(W9_63540, NM(390), SITE(88009)))))}; invoke(t145993, NM(477), SITE(88010), t145994, uint32_t(1)); }); }), ({ const Value t145995 = B14_63535; ({ const Value t145996[] = {get(W9_63540, NM(176), SITE(88011))}; invoke(t145995, NM(560), SITE(88012), t145996, uint32_t(1)); }); })}; invoke(t145991, NM(276), SITE(88013), t145992, uint32_t(2)); }); });
(void)({ const Value t145997 = c2_63539; ({ const Value t145998[] = {({ const Value t145999 = F6_63541; ({ const Value t146000[] = {Value((num(e_63545) * num(get(W9_63540, NM(390), SITE(88014)))))}; invoke(t145999, NM(477), SITE(88015), t146000, uint32_t(1)); }); }), ({ const Value t146001 = F6_63541; ({ const Value t146002[] = {get(W9_63540, NM(176), SITE(88016))}; invoke(t146001, NM(560), SITE(88017), t146002, uint32_t(1)); }); })}; invoke(t145997, NM(276), SITE(88018), t145998, uint32_t(2)); }); });
(void)({ const Value t146003 = c2_63539; ({ const Value t146004[] = {({ const Value t146005 = F6_63541; ({ const Value t146006[] = {Value(0.0)}; invoke(t146005, NM(477), SITE(88019), t146006, uint32_t(1)); }); }), ({ const Value t146007 = F6_63541; ({ const Value t146008[] = {get(W9_63540, NM(176), SITE(88020))}; invoke(t146007, NM(560), SITE(88021), t146008, uint32_t(1)); }); })}; invoke(t146003, NM(276), SITE(88022), t146004, uint32_t(2)); }); });
(void)({ const Value t146009 = c2_63539; invoke(t146009, NM(277), SITE(88023), nullptr, uint32_t(0)); });
(void)({ const Value t146015 = ({ const Value t146010 = K2_63533; ({ const Value t146011[] = {({ const Value t146012 = K2_63533; ({ const Value t146013[] = {({ const Value t146014[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63542, undefined, t146014, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63538, NM(65), SITE(88024)))))}; invoke(t146012, NM(556), SITE(88025), t146013, uint32_t(3)); }); })}; invoke(t146010, NM(555), SITE(88026), t146011, uint32_t(1)); }); }); set(c2_63539, NM(27), t146015, SITE(88027)); t146015; });
(void)({ const Value t146016 = c2_63539; invoke(t146016, NM(204), SITE(88028), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t146017 = B14_63535; ({ const Value t146018[] = {listed({listed({Value((-num(get(W9_63540, NM(390), SITE(88029))))), get(W9_63540, NM(176), SITE(88030))}), listed({Value((-num(get(W9_63540, NM(390), SITE(88031))))), ({ Value t146019 = get(W9_63540, NM(176), SITE(88032)); add(t146019, get(W9_63540, NM(278), SITE(88033))); })}), listed({Value((-num(get(W9_63540, NM(6), SITE(88034))))), ({ Value t146020 = get(W9_63540, NM(176), SITE(88035)); add(t146020, get(W9_63540, NM(1819), SITE(88036))); })}), listed({get(W9_63540, NM(6), SITE(88037)), ({ Value t146021 = get(W9_63540, NM(176), SITE(88038)); add(t146021, get(W9_63540, NM(1819), SITE(88039))); })}), listed({get(W9_63540, NM(390), SITE(88040)), ({ Value t146022 = get(W9_63540, NM(176), SITE(88041)); add(t146022, get(W9_63540, NM(278), SITE(88042))); })}), listed({get(W9_63540, NM(390), SITE(88043)), get(W9_63540, NM(176), SITE(88044))})}), ({ const Value t146023[] = {ochre_63543}; call(P15_63542, undefined, t146023, uint32_t(1)); })}; invoke(t146017, NM(581), SITE(88045), t146018, uint32_t(2)); }); });
(void)({ const Value t146024 = B14_63535; ({ const Value t146025[] = {listed({listed({listed({Value(((-num(get(W9_63540, NM(390), SITE(88046)))) + 0.3)), add(get(W9_63540, NM(176), SITE(88047)), Value(0.12))}), listed({Value((num(get(W9_63540, NM(390), SITE(88048))) - 0.3)), add(get(W9_63540, NM(176), SITE(88049)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63540, NM(176), SITE(88050)), Value(0.4))}), listed({Value(9.0), add(get(W9_63540, NM(176), SITE(88051)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t146026[] = {white2_63544}; call(P15_63542, undefined, t146026, uint32_t(1)); })}; invoke(t146024, NM(210), SITE(88052), t146025, uint32_t(4)); }); });
if (less(get(L5_63538, NM(65), SITE(88053)), Value(0.01), 1)) {
{
(void)({ const Value t146029 = ({ const Value t146027 = K2_63533; ({ const Value t146028[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63538, NM(65), SITE(88054))))))}; invoke(t146027, NM(555), SITE(88055), t146028, uint32_t(2)); }); }); set(c2_63539, NM(27), t146029, SITE(88056)); t146029; });
{ double e_63546 = (-12.0);
for (; (e_63546 <= 12.0); (void)(e_63546 = (e_63546 + 4.0))) {
(void)({ const Value t146031 = c2_63539; ({ const Value t146032[] = {({ const Value t146033 = B14_63535; ({ const Value t146034[] = {Value(e_63546)}; invoke(t146033, NM(477), SITE(88057), t146034, uint32_t(1)); }); }), ({ const Value t146035 = B14_63535; ({ const Value t146036[] = {Value((num(get(W9_63540, NM(176), SITE(88058))) - 0.06))}; invoke(t146035, NM(560), SITE(88059), t146036, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63535, NM(302), SITE(88060))))), Value(1.6)}; invoke(t146031, NM(46), SITE(88061), t146032, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// lorrymast 42534
Value w9823(const Call& c) { (void)c;     Value K2_63739 = c[0]; Value i_63740 = c[1]; Value T6_63741 = c[2]; 
if (!truthy(get(K2_63739, NM(780), SITE(88402)))) {
{
const Value t146649 = K2_63739; needObject(t146649); Value c2_63748 = get(t146649, NM(186), SITE(88403)); double a2_63749 = (num(get(i_63740, NM(103), SITE(88404))) - 25.0); Value b_63750 = add(get(i_63740, NM(103), SITE(88405)), Value(42.0)); Value l_63751 = ({ const Value t146650 = global(NM(122), SITE(88406)); ({ const Value t146651[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9824, "", 2, {Value(a2_63749), b_63750}, 2))}; invoke(t146650, NM(123), SITE(88407), t146651, uint32_t(2)); }); });
(void)({ const Value t146652 = c2_63748; invoke(t146652, NM(119), SITE(88408), nullptr, uint32_t(0)); });
(void)({ const Value t146653 = l_63751; ({ const Value t146654[] = {Value(function(w9826, "", 2, {c2_63748, K2_63739}, 2))}; invoke(t146653, NM(21), SITE(88409), t146654, uint32_t(1)); }); });
for (Walk t146655(({ const Value t146656 = l_63751; invoke(t146656, NM(59), SITE(88410), nullptr, uint32_t(0)); })); t146655.next();) { Value X_63760 = t146655.now();
(void)({ const Value t146657 = c2_63748; ({ Arr* t146658 = array(1); spread(t146658, f9825(X_63760, 68.2, 0.0, K2_63739)); const Value t146658r = invoke(t146657, NM(276), SITE(88411), t146658->a, uint32_t(t146658->n)); keep(t146658); t146658r; }); });
}
(void)({ const Value t146659 = c2_63748; invoke(t146659, NM(277), SITE(88412), nullptr, uint32_t(0)); });
(void)({ const Value t146664 = ({ const Value t146660 = K2_63739; ({ const Value t146661[] = {({ const Value t146662 = get(K2_63739, NM(207), SITE(88413)); ({ const Value t146663[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146662, NM(193), SITE(88414), t146663, uint32_t(1)); }); })}; invoke(t146660, NM(555), SITE(88415), t146661, uint32_t(1)); }); }); set(c2_63748, NM(27), t146664, SITE(88416)); t146664; });
(void)({ const Value t146665 = c2_63748; invoke(t146665, NM(204), SITE(88417), nullptr, uint32_t(0)); });
}
}
Value P15_63742 = f477(K2_63739, T6_63741, undefined); const Value t146666 = K2_63739; needObject(t146666); Value L5_63743 = get(t146666, NM(207), SITE(88418)); Value loud_63744 = (truthy(double(i32(num(get(i_63740, NM(492), SITE(88419)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146667 = P15_63742; ({ const Value t146668[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146667, NM(476), SITE(88420), t146668, uint32_t(5)); }); });
(void)({ const Value t146669 = P15_63742; ({ const Value t146670[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146669, NM(476), SITE(88421), t146670, uint32_t(5)); }); });
(void)({ const Value t146671 = P15_63742; ({ const Value t146672[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63744, Value(false)}; invoke(t146671, NM(476), SITE(88422), t146672, uint32_t(6)); }); });
for (Walk t146673(listed({Value(3.35), Value(6.35)})); t146673.next();) { Value y_63762 = t146673.now();
(void)({ const Value t146674 = P15_63742; ({ const Value t146675[] = {Value((-21.0)), y_63762, Value(13.0), Value(0.4), loud_63744, Value(false)}; invoke(t146674, NM(476), SITE(88423), t146675, uint32_t(6)); }); });
}
for (Walk t146676(listed({Value((-18.6)), Value((-10.4))})); t146676.next();) { Value x_63763 = t146676.now();
(void)({ const Value t146677 = P15_63742; ({ const Value t146678[] = {x_63763, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146677, NM(476), SITE(88424), t146678, uint32_t(6)); }); });
}
(void)({ const Value t146679 = P15_63742; ({ const Value t146680[] = {TX(11678), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146681 = loud_63744; ({ const Value t146682[] = {Value(function(w9828, "", 1, {L5_63743}, 2))}; invoke(t146681, NM(16), SITE(88425), t146682, uint32_t(1)); }); })}; invoke(t146679, NM(39), SITE(88426), t146680, uint32_t(5)); }); });
(void)({ const Value t146683 = P15_63742; ({ const Value t146684[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146683, NM(476), SITE(88427), t146684, uint32_t(5)); }); });
(void)({ const Value t146685 = P15_63742; ({ const Value t146686[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63744, Value(false)}; invoke(t146685, NM(476), SITE(88428), t146686, uint32_t(6)); }); });
{ double y_63765 = 0.0;
for (; (y_63765 < 3.0); (y_63765 = (y_63765 + 1.0))) {
{
(void)({ const Value t146688 = P15_63742; ({ const Value t146689[] = {Value((-20.0)), Value((1.3 + (y_63765 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146690 = get(i_63740, NM(492), SITE(88429)); add(t146690, Value(y_63765)); })}; invoke(t146688, NM(569), SITE(88430), t146689, uint32_t(9)); }); });
if (less(get(P15_63742, NM(302), SITE(88431)), Value(3.0), 1)) {
{ double e_63766 = 0.0;
for (; (e_63766 < 6.0); (e_63766 = (e_63766 + 1.0))) {
{
double c2_63767 = Jmod(num(({ double t146693 = ({ double t146692 = (e_63766 * 5.0); (t146692 + (y_63765 * 3.0)); }); add(Value(t146693), get(i_63740, NM(492), SITE(88432))); })), 4.0);
if (truthy(({ const double t146694 = c2_63767; !truthy(t146694) ? Value(t146694) : Value(!((!truthy(y_63765) && (e_63766 > 1.0)) && (e_63766 < 5.0))); }))) {
(void)({ const Value t146695 = P15_63742; ({ const Value t146696[] = {Value((((-20.0) + (2.0 * e_63766)) + ((c2_63767 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63765 * 3.0))), Value(((c2_63767 == 3.0) ? 1.1 : 0.4)), Value(((c2_63767 == 3.0) ? 0.5 : 1.4)), f9827((truthy(double(i32(c2_63767) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63739, L5_63743), Value(false)}; invoke(t146695, NM(476), SITE(88433), t146696, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146697(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146697.next();) { Value x_63768 = t146697.now();
(void)({ const Value t146698 = P15_63742; ({ const Value t146699[] = {x_63768, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146698, NM(476), SITE(88434), t146699, uint32_t(5)); }); });
}

(void)f9829(30.2, 4.8, loud_63744, P15_63742, K2_63739, L5_63743);
(void)f9829(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63742, K2_63739, L5_63743);
(void)f9829(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63742, K2_63739, L5_63743);
(void)f9829(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63742, K2_63739, L5_63743);
(void)({ const Value t146700 = P15_63742; ({ const Value t146701[] = {TX(549), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146700, NM(39), SITE(88435), t146701, uint32_t(5)); }); });
(void)({ const Value t146702 = P15_63742; ({ const Value t146703[] = {TX(11679), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146702, NM(39), SITE(88436), t146703, uint32_t(5)); }); });
(void)({ const Value t146704 = P15_63742; ({ const Value t146705[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146704, NM(133), SITE(88437), t146705, uint32_t(6)); }); });
Value w_63747 = f9827(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63739, L5_63743);
(void)({ const Value t146706 = P15_63742; ({ const Value t146707[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63747, Value(false)}; invoke(t146706, NM(476), SITE(88438), t146707, uint32_t(6)); }); });
for (Walk t146708(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146708.next();) { Value x_63772 = t146708.now();
(void)({ const Value t146709 = P15_63742; ({ const Value t146710[] = {x_63772, Value(24.9), Value(0.16), Value(0.9), w_63747, Value(false)}; invoke(t146709, NM(476), SITE(88439), t146710, uint32_t(6)); }); });
}
(void)({ const Value t146711 = P15_63742; ({ const Value t146712[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63747, Value(false)}; invoke(t146711, NM(476), SITE(88440), t146712, uint32_t(6)); }); });
(void)({ const Value t146713 = P15_63742; ({ const Value t146714[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63747, Value(false)}; invoke(t146713, NM(349), SITE(88441), t146714, uint32_t(5)); }); });
(void)({ const Value t146715 = P15_63742; ({ const Value t146716[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63747, Value(false)}; invoke(t146715, NM(476), SITE(88442), t146716, uint32_t(6)); }); });
(void)({ const Value t146717 = P15_63742; ({ const Value t146718[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63747, Value(false)}; invoke(t146717, NM(476), SITE(88443), t146718, uint32_t(6)); }); });
(void)({ const Value t146719 = P15_63742; ({ const Value t146720[] = {Value(1.15), Value(25.05), Value(0.24), w_63747, Value(false)}; invoke(t146719, NM(349), SITE(88444), t146720, uint32_t(5)); }); });
(void)({ const Value t146721 = P15_63742; ({ const Value t146722[] = {TX(2382), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146721, NM(39), SITE(88445), t146722, uint32_t(5)); }); });
return undefined;
}
// css_ 43447
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64210 = c[0]; Value a2_64211 = c[1]; 
return ({ const Value t147804 = K2_64210; ({ const Value t147805[] = {({ const Value t147806[] = {K2_64210, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_64211) * num(({ const Value t147807 = get(K2_64210, NM(207), SITE(89199)); ({ const Value t147808[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147807, NM(220), SITE(89200), t147808, uint32_t(4)); }); }))))}; call(G.lamp2_1347, undefined, t147806, uint32_t(3)); })}; invoke(t147804, NM(555), SITE(89201), t147805, uint32_t(1)); }); });
}
// cooling 44776
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64719 = c[0]; Value i_64720 = c[1]; Value T6_64721 = c[2]; 
Value P15_64722 = f477(K2_64719, T6_64721, made(SHAPE(272), {Value((less(({ const Value t149519 = T6_64721; ({ const Value t149520[] = {Value(1.0)}; invoke(t149519, NM(61), SITE(90489), t149520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_64723 = (2.0 + double(i32((num(({ const Value t149521 = T6_64721; ({ const Value t149522[] = {Value(2.0)}; invoke(t149521, NM(61), SITE(90490), t149522, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t149523 = P15_64722; ({ const Value t149524[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t149523, NM(476), SITE(90491), t149524, uint32_t(5)); }); });
(void)({ const Value t149525 = P15_64722; ({ const Value t149526[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t149525, NM(566), SITE(90492), t149526, uint32_t(5)); }); });
(void)({ const Value t149527 = P15_64722; ({ const Value t149528[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t149527, NM(476), SITE(90493), t149528, uint32_t(5)); }); });
(void)({ const Value t149529 = P15_64722; ({ const Value t149530[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_64720, NM(492), SITE(90494)), made(SHAPE(1526), {Value(0.4)})}; invoke(t149529, NM(569), SITE(90495), t149530, uint32_t(10)); }); });
(void)({ const Value t149531[] = {P15_64722, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_1372, undefined, t149531, uint32_t(4)); });
{ double e_64724 = 0.0;
for (; (e_64724 < n3_64723); (e_64724 = (e_64724 + 1.0))) {
(void)({ const Value t149533[] = {P15_64722, Value(((-46.0) - (e_64724 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t149534 = T6_64721; ({ const Value t149535[] = {Value(3.0)}; invoke(t149534, NM(61), SITE(90496), t149535, uint32_t(1)); }); }))))), ({ Value t149536 = get(i_64720, NM(492), SITE(90497)); add(t149536, Value(e_64724)); }), Value(0.5)}; call(G.cooling_1371, undefined, t149533, uint32_t(6)); });
} }
(void)({ const Value t149537 = P15_64722; ({ const Value t149538[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t149537, NM(563), SITE(90498), t149538, uint32_t(6)); }); });
(void)({ const Value t149539 = P15_64722; ({ const Value t149540[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t149539, NM(562), SITE(90499), t149540, uint32_t(2)); }); });
return undefined;
}
// oldskyline 45165
Value w9990(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64926 = c[0]; Value i_64927 = c[1]; Value T6_64928 = c[2]; 
Value g_64929 = ({ const Value t150169 = K2_64926; ({ const Value t150170[] = {Value(0.5), get(T6_64928, NM(302), SITE(90879))}; invoke(t150169, NM(34), SITE(90880), t150170, uint32_t(2)); }); }); Value P15_64930 = f477(K2_64926, T6_64928, made(SHAPE(963), {g_64929})); Value sand3_64931 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_64932 = (less(get(K2_64926, NM(613), SITE(90881)), Value(0.4), 1) ? null : G.TILE_1161);
for (Walk t150171(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t150171.next();) { const Value t150172 = listOf(t150171.now()); Value h0_64933 = element(t150172, 0.0); Value k_64934 = element(t150172, 1.0);
{ double e_64935 = 0.0;
for (; (e_64935 < 26.0); (e_64935 = (e_64935 + 1.0))) {
{
double a2_64936 = ({ double t150176 = ((e_64935 - 13.0) * 13.0); (t150176 + (6.0 * num(({ const Value t150174 = T6_64928; ({ const Value t150175[] = {add(Value(1.0), k_64934), Value(e_64935)}; invoke(t150174, NM(61), SITE(90882), t150175, uint32_t(2)); }); })))); }); double w_64937 = (9.0 + (5.0 * num(({ const Value t150177 = T6_64928; ({ const Value t150178[] = {add(Value(2.0), k_64934), Value(e_64935)}; invoke(t150177, NM(61), SITE(90883), t150178, uint32_t(2)); }); })))); double h4_64938 = (8.0 + (5.0 * num(({ const Value t150179 = T6_64928; ({ const Value t150180[] = {add(Value(3.0), k_64934), Value(e_64935)}; invoke(t150179, NM(61), SITE(90884), t150180, uint32_t(2)); }); }))));
(void)({ const Value t150181 = P15_64930; ({ const Value t150182[] = {Value(a2_64936), Value((-2.0)), Value(w_64937), add(Value(h4_64938), h0_64933), ({ Value t150185 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t150185, double(i32((num(({ const Value t150183 = T6_64928; ({ const Value t150184[] = {add(Value(4.0), k_64934), Value(e_64935)}; invoke(t150183, NM(61), SITE(90885), t150184, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t150181, NM(476), SITE(90886), t150182, uint32_t(5)); }); });
(void)({ const Value t150186 = P15_64930; ({ const Value t150187[] = {listed({listed({Value((a2_64936 - 0.5)), Value((num(add(Value(h4_64938), h0_64933)) - 2.0))}), listed({Value((a2_64936 + (w_64937 / 2.0))), add(add(Value(h4_64938), h0_64933), Value(6.0))}), listed({Value(((a2_64936 + w_64937) + 0.5)), Value((num(add(Value(h4_64938), h0_64933)) - 2.0))})}), ({ const Value t150188 = P15_64930; ({ const Value t150189[] = {({ const Value t150190 = q2_64932; truthy(t150190) ? t150190 : G.TILE_1161; })}; invoke(t150188, NM(565), SITE(90887), t150189, uint32_t(1)); }); })}; invoke(t150186, NM(562), SITE(90888), t150187, uint32_t(2)); }); });
if (((num(get(T6_64928, NM(302), SITE(90889))) * num(g_64929)) > 0.4)) {
(void)({ const Value t150191 = P15_64930; ({ const Value t150192[] = {Value((a2_64936 + 1.6)), add(h0_64933, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t150193 = get(i_64927, NM(492), SITE(90890)); add(t150193, Value(e_64935)); }), k_64934), made(SHAPE(1526), {Value(0.8)})}; invoke(t150191, NM(569), SITE(90891), t150192, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t150194 = P15_64930; ({ const Value t150195[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K2_64926, NM(613), SITE(90893)), Value(0.4), 1) ? get(T6_64928, NM(1405), SITE(90892)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t150194, NM(562), SITE(90894), t150195, uint32_t(2)); }); });
(void)({ const Value t150196 = P15_64930; ({ const Value t150197[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_64931}; invoke(t150196, NM(476), SITE(90895), t150197, uint32_t(5)); }); });
(void)({ const Value t150198 = P15_64930; ({ const Value t150199[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t150200 = P15_64930; ({ const Value t150201[] = {G.TILE_1161}; invoke(t150200, NM(565), SITE(90896), t150201, uint32_t(1)); }); })}; invoke(t150198, NM(562), SITE(90897), t150199, uint32_t(2)); }); });
(void)({ const Value t150202 = P15_64930; ({ const Value t150203[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_64931}; invoke(t150202, NM(570), SITE(90898), t150203, uint32_t(5)); }); });
(void)({ const Value t150204 = P15_64930; ({ const Value t150205[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t150206 = P15_64930; ({ const Value t150207[] = {G.TILE_1161}; invoke(t150206, NM(565), SITE(90899), t150207, uint32_t(1)); }); })}; invoke(t150204, NM(562), SITE(90900), t150205, uint32_t(2)); }); });
(void)({ const Value t150208 = P15_64930; ({ const Value t150209[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_64927, NM(492), SITE(90901)), Value(7.0))}; invoke(t150208, NM(569), SITE(90902), t150209, uint32_t(9)); }); });
for (Walk t150210(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t150210.next();) { const Value t150211 = listOf(t150210.now()); Value a2_64939 = element(t150211, 0.0); Value h4_64940 = element(t150211, 1.0);
{
(void)({ const Value t150212 = P15_64930; ({ const Value t150213[] = {add(a2_64939, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_64931}; invoke(t150212, NM(476), SITE(90903), t150213, uint32_t(5)); }); });
(void)({ const Value t150214 = P15_64930; ({ const Value t150215[] = {listed({listed({add(a2_64939, Value(12.0)), Value(23.0)}), listed({add(a2_64939, Value(15.0)), Value(40.0)}), listed({add(a2_64939, Value(46.0)), Value(40.0)}), listed({add(a2_64939, Value(47.0)), Value(23.0)})}), ({ const Value t150216 = P15_64930; ({ const Value t150217[] = {G.TILE_1161}; invoke(t150216, NM(565), SITE(90904), t150217, uint32_t(1)); }); })}; invoke(t150214, NM(562), SITE(90905), t150215, uint32_t(2)); }); });
for (Walk t150218((less(a2_64939, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t150218.next();) { Value d_64941 = t150218.now();
{
(void)({ const Value t150219 = P15_64930; ({ const Value t150220[] = {add(a2_64939, d_64941), Value(0.0), Value(8.4), Value((num(h4_64940) * 0.62)), sand3_64931}; invoke(t150219, NM(476), SITE(90906), t150220, uint32_t(5)); }); });
(void)({ const Value t150221 = P15_64930; ({ const Value t150222[] = {listed({listed({Value((num(add(a2_64939, d_64941)) - 0.4)), Value((num(h4_64940) * 0.62))}), listed({add(add(a2_64939, d_64941), Value(4.2)), h4_64940}), listed({add(add(a2_64939, d_64941), Value(8.8)), Value((num(h4_64940) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t150221, NM(562), SITE(90907), t150222, uint32_t(2)); }); });
}
}
(void)({ const Value t150223 = P15_64930; ({ const Value t150224[] = {listed({listed({a2_64939, Value(0.0)}), listed({a2_64939, Value((num(h4_64940) * 0.62))}), listed({add(a2_64939, Value((less(a2_64939, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_64940) * 0.62))}), listed({add(a2_64939, Value((less(a2_64939, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t150223, NM(567), SITE(90908), t150224, uint32_t(3)); }); });
}
}
(void)({ const Value t150225 = P15_64930; ({ const Value t150226[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t150225, NM(567), SITE(90909), t150226, uint32_t(3)); }); });
(void)({ const Value t150227 = P15_64930; ({ const Value t150228[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t150227, NM(476), SITE(90910), t150228, uint32_t(5)); }); });
{ double e_64942 = 0.0;
for (; (e_64942 < 5.0); (e_64942 = (e_64942 + 1.0))) {
{
double a2_64943 = ((-160.0) + (e_64942 * 78.0));
(void)({ const Value t150230 = P15_64930; ({ const Value t150231[] = {Value(a2_64943), Value((-4.0)), Value(11.0), Value(22.0), sand3_64931}; invoke(t150230, NM(570), SITE(90911), t150231, uint32_t(5)); }); });
(void)({ const Value t150232 = P15_64930; ({ const Value t150233[] = {listed({listed({Value((a2_64943 - 1.0)), Value(18.0)}), listed({Value((a2_64943 + 5.5)), Value(28.0)}), listed({Value((a2_64943 + 12.0)), Value(18.0)})}), ({ const Value t150234 = P15_64930; ({ const Value t150235[] = {G.TILE_1161}; invoke(t150234, NM(565), SITE(90912), t150235, uint32_t(1)); }); })}; invoke(t150232, NM(562), SITE(90913), t150233, uint32_t(2)); }); });
}
} }
return undefined;
}
// thirst 49398
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value id_66475 = c[0]; Value doy_66476 = c[1]; 
Value l_66477 = element(G.LEVEL3_1511, id_66475);
if (!truthy(l_66477)) {
return null;
}
double i_66478 = 0.0;
while ((({ double t154066 = i_66478; (t154066 < (num(lengthOf(l_66477, SITE(93226))) - 2.0)); }) && less(doy_66476, element(element(l_66477, (i_66478 + 1.0)), 0.0), 3))) {
(i_66478 = (i_66478 + 1.0));
}
Value a2_66479 = element(l_66477, i_66478); Value b_66480 = element(l_66477, (i_66478 + 1.0)); double t_66481 = Jmin(1.0, Jmax(0.0, ({ double t154068 = (num(doy_66476) - num(element(a2_66479, 0.0))); (t154068 / ({ Value t154067 = element(b_66480, 0.0); (num(t154067) - num(element(a2_66479, 0.0))); })); })));
return listed({({ const Value t154069[] = {element(a2_66479, 1.0), element(b_66480, 1.0), Value(t_66481)}; call(G.mix3_265, undefined, t154069, uint32_t(3)); }), ({ const Value t154070[] = {element(a2_66479, 2.0), element(b_66480, 2.0), Value(t_66481)}; call(G.mix3_265, undefined, t154070, uint32_t(3)); })});
}
// quick 50662
Value w10357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_66701 = c[0]; 
return ((equal(how_66701, Value(G.LONG2_1620)) && !truthy(({ Value t154468 = get(get(self, NM(1253), SITE(93448)), NM(2075), SITE(93449)); element(t154468, G.LONG2_1620); }))) ? Value((less(({ const Value t154467 = self; invoke(t154467, NM(1383), SITE(93447), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_1621 : G.SHORT4_1619)) : how_66701);
}
// cop 51252
Value w10388(const Call& c) { (void)c;     Value T6_66830 = c[0]; Value t154812 = c[1]; if (t154812.undef()) t154812 = get(get(T6_66830, NM(2961), SITE(93816)), NM(256), SITE(93817)); Value look7_66831 = t154812; 
return made(SHAPE(1617), {element(element(get(get(T6_66830, NM(2961), SITE(93818)), NM(1508), SITE(93819)), 0.0), 0.0), look7_66831, get(get(T6_66830, NM(2961), SITE(93820)), NM(98), SITE(93821)), Value(true), ({ const Value t154813 = element(made(SHAPE(1618), {TX(11818), TX(11819), TX(717), TX(11820), TX(11820), TX(11821), TX(11820), TX(11821), TX(11822), TX(717), TX(11823), TX(11821)}), look7_66831); truthy(t154813) ? t154813 : TX(11824); })});
}
// function 51361
Value w10404(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_66879 = c.fn->held_()[0]; const Value e_66878 = c.fn->held_()[1]; const Value S44_66877 = c.fn->held_()[2]; const Value name_66881 = c.fn->held_()[3]; Box* over25_66885 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_66886 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap5_66880 = num(c.fn->held_()[6]); const double wild3_66887 = num(c.fn->held_()[7]); const Value moto2_66884 = c.fn->held_()[8]; const bool law_66882 = truthy(c.fn->held_()[9]);  Value o2_66894 = c[0]; 
(void)({ const Value t154989 = self; ({ const Value t154990[] = {o2_66894, k0_66879, e_66878, S44_66877}; invoke(t154989, NM(1566), SITE(93980), t154990, uint32_t(4)); }); });
(void)({ const Value t154991 = name_66881; set(o2_66894, NM(845), t154991, SITE(93981)); t154991; });
(void)({ const Value t154992 = over25_66885->v; set(o2_66894, NM(159), t154992, SITE(93982)); t154992; });
(void)({ const Value t154993 = free4_66886->v; set(o2_66894, NM(735), t154993, SITE(93983)); t154993; });
(void)({ const double t154994 = cap5_66880; set(o2_66894, NM(440), Value(t154994), SITE(93984)); t154994; });
(void)({ const double t154995 = wild3_66887; set(o2_66894, NM(110), Value(t154995), SITE(93985)); t154995; });
(void)({ const bool t154996 = (!truthy(moto2_66884) && !law_66882); set(o2_66894, NM(2976), Value(t154996), SITE(93986)); t154996; });
return undefined;
}
// hear 51578
Value w10424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67004 = c[0]; 
Value T6_67005 = get(self, NM(790), SITE(94351)); Value t_67006 = get(T6_67005, NM(502), SITE(94352));
if ((less(t_67006, get(self, NM(2116), SITE(94353)), 3) && ((num(t_67006) - num(get(self, NM(2116), SITE(94354)))) < 0.095))) {
return undefined;
}
(void)({ const Value t155321 = t_67006; set(self, NM(2116), t155321, SITE(94355)); t155321; });
Value L5_67007 = get(T6_67005, NM(117), SITE(94356)); Value S44_67008 = get(self, NM(2968), SITE(94357)); Value gone2_67010 = Value(array());
for (Walk t155322(S44_67008); t155322.next();) { const Value t155323 = listOf(t155322.now()); Value o_67014 = element(t155323, 0.0); Value id_67015 = element(t155323, 1.0);
if (truthy(({ const Value t155330 = ({ const Value t155327 = ({ const bool t155326 = !truthy(({ const Value t155324 = L5_67007; ({ const Value t155325[] = {o_67014}; invoke(t155324, NM(443), SITE(94358), t155325, uint32_t(1)); }); })); t155326 ? Value(t155326) : get(o_67014, NM(780), SITE(94359)); }); truthy(t155327) ? t155327 : Value(!truthy(get(o_67014, NM(1113), SITE(94360)))); }); truthy(t155330) ? t155330 : Value(({ double t155329 = std::fabs(({ Value t155328 = get(o_67014, NM(103), SITE(94361)); (num(t155328) - num(get(T6_67005, NM(103), SITE(94362)))); })); (t155329 > (f10425(o_67014) * 1.06)); })); }))) {
{
(void)({ const Value t155331 = S44_67008; ({ const Value t155332[] = {o_67014}; invoke(t155331, NM(115), SITE(94363), t155332, uint32_t(1)); }); });
(void)({ const Value t155333 = gone2_67010; ({ const Value t155334[] = {id_67015}; invoke(t155333, NM(2), SITE(94364), t155334, uint32_t(1)); }); });
}
}
}
Value want_67011 = ({ const Value t155337 = ({ const Value t155335 = L5_67007; ({ const Value t155336[] = {Value(function(w10426, "", 1, {S44_67008, T6_67005}, 2))}; invoke(t155335, NM(70), SITE(94365), t155336, uint32_t(1)); }); }); ({ const Value t155338[] = {Value(function(w10427, "", 2, {T6_67005}, 2))}; invoke(t155337, NM(78), SITE(94366), t155338, uint32_t(1)); }); });
for (Walk t155339(want_67011); t155339.next();) { Value o_67019 = t155339.now();
{
Value used_67020 = ({ const Value t155340[] = {({ Arr* t155341 = array(3); spread(t155341, ({ const Value t155342 = S44_67008; invoke(t155342, NM(1411), SITE(94367), nullptr, uint32_t(0)); })); spread(t155341, gone2_67010); spread(t155341, ({ const Value t155343 = get(self, NM(1167), SITE(94368)); ({ const Value t155344[] = {Value(function(w10428, "", 1, {}, 2))}; invoke(t155343, NM(16), SITE(94369), t155344, uint32_t(1)); }); })); Value{t155341}; })}; construct(global(NM(306), SITE(94370)), t155340, uint32_t(1)); });
Value id_67021 = ({ const Value t155345 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t155346[] = {Value(function(w10429, "", 1, {used_67020}, 2))}; invoke(t155345, NM(208), SITE(94371), t155346, uint32_t(1)); }); });
if (truthy(({ const bool t155347 = !truthy(id_67021); !t155347 ? Value(t155347) : get(o_67019, NM(822), SITE(94372)); }))) {
{
Value b_67024 = element(({ const Value t155352 = ({ const Value t155350 = ({ Arr* t155348 = array(1); spread(t155348, ({ const Value t155349 = S44_67008; invoke(t155349, NM(112), SITE(94373), nullptr, uint32_t(0)); })); Value{t155348}; }); ({ const Value t155351[] = {Value(function(w10430, "", 1, {}, 2))}; invoke(t155350, NM(70), SITE(94374), t155351, uint32_t(1)); }); }); ({ const Value t155353[] = {Value(function(w10431, "", 2, {T6_67005}, 2))}; invoke(t155352, NM(78), SITE(94375), t155353, uint32_t(1)); }); }), 0.0);
if (truthy(b_67024)) {
{
(void)({ const Value t155354 = gone2_67010; ({ const Value t155355[] = {({ const Value t155356 = S44_67008; ({ const Value t155357[] = {b_67024}; invoke(t155356, NM(75), SITE(94376), t155357, uint32_t(1)); }); })}; invoke(t155354, NM(2), SITE(94377), t155355, uint32_t(1)); }); });
(void)({ const Value t155358 = S44_67008; ({ const Value t155359[] = {b_67024}; invoke(t155358, NM(115), SITE(94378), t155359, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_67021)) {
(void)({ const Value t155360 = S44_67008; ({ const Value t155361[] = {o_67019, id_67021}; invoke(t155360, NM(76), SITE(94379), t155361, uint32_t(2)); }); });
}
}
}
(void)({ const Value t155364 = ({ const Value t155362 = get(self, NM(1167), SITE(94380)); ({ const Value t155363[] = {Value(function(w10432, "", 1, {}, 2))}; invoke(t155362, NM(70), SITE(94381), t155363, uint32_t(1)); }); }); set(self, NM(1167), t155364, SITE(94382)); t155364; });
for (Walk t155365(gone2_67010); t155365.next();) { Value id_67029 = t155365.now();
(void)({ const Value t155366 = get(self, NM(1167), SITE(94383)); ({ const Value t155367[] = {made(SHAPE(1625), {id_67029, Value(3.0)})}; invoke(t155366, NM(2), SITE(94384), t155367, uint32_t(1)); }); });
}
Value out10_67012 = Value(array());
for (Walk t155368(S44_67008); t155368.next();) { const Value t155369 = listOf(t155368.now()); Value o_67030 = element(t155369, 0.0); Value id_67031 = element(t155369, 1.0);
{
double full_67032 = ({ Value t155370 = get(o_67030, NM(835), SITE(94385)); (num(t155370) / Jmax(5.0, num(get(o_67030, NM(296), SITE(94386))))); }); Value pull2_67033 = ({ Value t155373 = ({ const Value t155371 = get(o_67030, NM(60), SITE(94387)); truthy(t155371) ? t155371 : Value(0.0); }); add(t155373, Value((full_67032 * Jpow(({ Value t155372 = get(o_67030, NM(296), SITE(94388)); (num(t155372) / num(get(o_67030, NM(13), SITE(94389)))); }), 3.0)))); });
(void)({ const Value t155374 = out10_67012; ({ const Value t155375[] = {made(SHAPE(1626), {id_67031, get(o_67030, NM(1113), SITE(94390)), Value(({ Value t155376 = get(o_67030, NM(103), SITE(94391)); (num(t155376) - num(get(T6_67005, NM(103), SITE(94392)))); })), ({ const Value t155377 = get(T6_67005, NM(1446), SITE(94393)); ({ const Value t155378[] = {o_67030}; invoke(t155377, NM(271), SITE(94394), t155378, uint32_t(1)); }); }), Value(({ Value t155379 = get(o_67030, NM(296), SITE(94395)); (num(t155379) * num(get(o_67030, NM(370), SITE(94396)))); })), (truthy(get(o_67030, NM(822), SITE(94397))) ? Value(1.0) : ({ const Value t155380[] = {Value((num(pull2_67033) / full_67032)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t155380, uint32_t(3)); }))})}; invoke(t155374, NM(2), SITE(94398), t155375, uint32_t(1)); }); });
}
}
for (Walk t155381(get(self, NM(1167), SITE(94399))); t155381.next();) { Value q2_67034 = t155381.now();
(void)({ const Value t155382 = out10_67012; ({ const Value t155383[] = {made(SHAPE(1626), {get(q2_67034, NM(80), SITE(94400)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t155382, NM(2), SITE(94401), t155383, uint32_t(1)); }); });
}
(void)({ const Value t155384 = self; ({ const Value t155385[] = {out10_67012, t_67006}; invoke(t155384, NM(723), SITE(94402), t155385, uint32_t(2)); }); });
(void)({ const Value t155386 = out10_67012; set(T6_67005, NM(450), t155386, SITE(94403)); t155386; });
(void)({ st6_67004; undefined; });
return undefined;
}
// rnd 51665
Value w10441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t155480 = get(self, NM(790), SITE(94489)); invoke(t155480, NM(1383), SITE(94490), nullptr, uint32_t(0)); });
}
// turn 52266
Value w10490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67315 = c[0]; 
Value T6_67316 = get(self, NM(790), SITE(95244));
for (Walk t156147(get(T6_67316, NM(117), SITE(95245))); t156147.next();) { Value o_67317 = t156147.now();
if ((!truthy(get(o_67317, NM(780), SITE(95246))) && (std::fabs(({ Value t156148 = get(o_67317, NM(103), SITE(95247)); (num(t156148) - num(get(T6_67316, NM(103), SITE(95248)))); })) < 190.0))) {
{
(void)f895(T6_67316, o_67317, dt_67315);
(void)({ Value t156150 = get(o_67317, NM(665), SITE(95250)); ({ const Value t156149 = get(T6_67316, NM(502), SITE(95249)); set(t156150, NM(81), t156149, SITE(95251)); t156149; }); });
}
}
}
(void)({ Value t156154 = ({ const Value t156152 = T6_67316; Value t156151 = get(t156152, NM(665), SITE(95252)); if (!truthy(t156151)) { t156151 = Value(object()); set(t156152, NM(665), t156151, SITE(95253)); } t156151; }); Value t156155 = get(T6_67316, NM(103), SITE(95254)); Value t156156 = get(({ const Value t156153[] = {T6_67316}; call(G.mine2_1689, undefined, t156153, uint32_t(1)); }), NM(8), SITE(95255)); f894(t156154, t156155, t156156, Value(1.0), (0.28 * num(get(T6_67316, NM(85), SITE(95256)))), dt_67315, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// at5 54116
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value l_68273 = c[0]; Value h4_68274 = c[1]; 
double i_68275 = Jmod(std::floor(num(h4_68274)), 24.0); double f3_68276 = (num(h4_68274) - std::floor(num(h4_68274)));
return ({ const Value t158785[] = {element(l_68273, i_68275), element(l_68273, Jmod((i_68275 + 1.0), 24.0)), Value(f3_68276)}; call(G.mix3_265, undefined, t158785, uint32_t(3)); });
}
// sit 56605
Value w10892(const Call& c) { Globals& G = *now_; (void)c;     Value t_69501 = c[0]; 
return made(SHAPE(1704), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t162053[] = {Value((num(t_69501) * 0.5))}; call(G.sin3_1842, undefined, t162053, uint32_t(1)); }))))});
}
// macaque 60363
Value w11032(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69834 = c[0]; Value x_69835 = c[1]; Value y_69836 = c[2]; Value m3_69837 = c[3]; Value o_69838 = c[4]; 
return f1121(c2_69834, x_69835, y_69836, m3_69837, o_69838, get(G.KINDS4_1934, NM(3112), SITE(101192)), 0.0);
}
// function 60892
Value w11074(const Call& c) { (void)c;   const double r4_69982 = num(c.fn->held_()[0]); const Value v2_69981 = c.fn->held_()[1]; const bool on14_69983 = truthy(c.fn->held_()[2]);  Value __69984 = c[0]; Value i_69985 = c[1]; 
{ double e_69986 = (-r4_69982);
for (; (e_69986 <= r4_69982); (e_69986 = (e_69986 + 1.0))) {
if (equal(({ const Value t162867 = element(v2_69981, add(i_69985, Value(e_69986))); !t162867.none() ? t162867 : element(v2_69981, i_69985); }), Value(on14_69983))) {
return Value(on14_69983);
}
} }
return Value(!on14_69983);
}
// DRESS 61339
Value w11140(const Call& c) { (void)c;     Value q__70238 = c[0]; 
return Value(!!truthy(({ const Value t163428 = ({ const Value t163427 = ({ const Value t163426 = q__70238; !truthy(t163426) ? t163426 : get(q__70238, NM(140), SITE(101794)); }); !truthy(t163427) ? t163427 : get(q__70238, NM(124), SITE(101795)); }); !truthy(t163428) ? t163428 : Value(less(get(q__70238, NM(227), SITE(101796)), Value(1.1), 0)); })));
}
// spot 61423
Value w11161(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_70279 = c[0]; 
Value p_70280 = get(self, NM(124), SITE(101887)); Value l_70281 = ({ const Value t163524 = ({ const Value t163522 = get(p_70280, NM(1077), SITE(101888)); ({ const Value t163523[] = {Value(function(w11162, "", 1, {}, 2))}; invoke(t163522, NM(70), SITE(101889), t163523, uint32_t(1)); }); }); ({ const Value t163525[] = {Value(function(w11163, "", 1, {}, 2))}; invoke(t163524, NM(16), SITE(101890), t163525, uint32_t(1)); }); });
if (truthy(get(p_70280, NM(703), SITE(101891)))) {
{ Value x_70285 = add(element(get(p_70280, NM(703), SITE(101892)), 0.0), Value(0.3));
for (; ({ Value t163527 = x_70285; less(t163527, element(get(p_70280, NM(703), SITE(101893)), 1.0), 0); }); (void)(x_70285 = add(x_70285, Value(0.9)))) {
(void)({ const Value t163528 = l_70281; ({ const Value t163529[] = {made(SHAPE(274), {x_70285, get(G.IN_2056, NM(149), SITE(101894)), TX(596)}), made(SHAPE(274), {x_70285, get(G.IN_2056, NM(158), SITE(101895)), TX(596)})}; invoke(t163528, NM(2), SITE(101896), t163529, uint32_t(2)); }); });
} }
}
Value f3_70282 = ({ const Value t163530 = l_70281; ({ const Value t163531[] = {Value(function(w11164, "", 1, {self}, 2))}; invoke(t163530, NM(70), SITE(101897), t163531, uint32_t(1)); }); });
return ({ const Value t163532 = S44_70279; ({ const Value t163533[] = {(truthy(lengthOf(f3_70282, SITE(101898))) ? f3_70282 : l_70281)}; invoke(t163532, NM(1128), SITE(101899), t163533, uint32_t(1)); }); });
}
// guest 61604
static Sleeper g11180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70339 = c[0]; Value there2_70340 = c[1]; Value t163827 = c[2]; if (t163827.undef()) t163827 = Value(0.0); Value i_70341 = t163827; 
Value p_70342 = get(self, NM(124), SITE(102155));
Value a2_70343 = undefined;
if (truthy(there2_70340)) {
{
(void)(a2_70343 = ({ const Value t163828 = S44_70339; ({ const Value t163829[] = {({ const Value t163830 = S44_70339; ({ const Value t163831[] = {TX(1131)}; invoke(t163830, NM(425), SITE(102156), t163831, uint32_t(1)); }); }), ({ Value t163832 = get(p_70342, NM(1074), SITE(102157)); add(t163832, Value((truthy(double(i32(num(i_70341)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_2056, NM(149), SITE(102158))}; invoke(t163828, NM(716), SITE(102159), t163829, uint32_t(3)); }); }));
(void)({ const bool t163833 = true; set(a2_70343, NM(664), Value(t163833), SITE(102160)); t163833; });
if (equal(get(a2_70343, NM(84), SITE(102161)), TX(2561))) {
(void)({ Value t163835 = a2_70343; ({ const Value t163834 = ({ 0.0; undefined; }); set(t163835, NM(84), t163834, SITE(102162)); t163834; }); });
}
if (truthy(({ const Value t163842 = ({ const bool t163839 = !looseEqual(get(p_70342, NM(790), SITE(102163)), null); !t163839 ? Value(t163839) : ({ const bool t163838 = equal(i_70341, Value(0.0)); t163838 ? Value(t163838) : ({ const Value t163836 = S44_70339; ({ const Value t163837[] = {Value(0.35)}; invoke(t163836, NM(124), SITE(102164), t163837, uint32_t(1)); }); }); }); }); !truthy(t163842) ? t163842 : ({ const Value t163840 = get(self, NM(1165), SITE(102165)); ({ const Value t163841[] = {null}; invoke(t163840, NM(443), SITE(102166), t163841, uint32_t(1)); }); }); }))) {
{
(void)({ Value t163845 = a2_70343; ({ const Value t163844 = ({ Value t163843 = get(p_70342, NM(790), SITE(102167)); add(t163843, Value((truthy(element(get(self, NM(1165), SITE(102168)), 0.0)) ? 0.62 : (-0.62)))); }); set(t163845, NM(7), t163844, SITE(102169)); t163844; }); });
(void)({ Value t163847 = a2_70343; ({ const Value t163846 = add(get(G.IN_2056, NM(149), SITE(102170)), Value(0.3)); set(t163847, NM(493), t163846, SITE(102171)); t163846; }); });
(void)(co_await Each{({ const Value t163848 = self; ({ const Value t163849[] = {a2_70343, ({ const Value t163850 = S44_70339; ({ const Value t163851[] = {Value(20.0), Value(80.0)}; invoke(t163850, NM(126), SITE(102172), t163851, uint32_t(2)); }); })}; invoke(t163848, NM(244), SITE(102173), t163849, uint32_t(2)); }); })});
}
} else {
{
Value q2_70344 = ({ const Value t163852 = self; ({ const Value t163853[] = {S44_70339}; invoke(t163852, NM(1044), SITE(102174), t163853, uint32_t(1)); }); });
(void)({ Value t163855 = a2_70343; ({ const Value t163854 = get(q2_70344, NM(7), SITE(102175)); set(t163855, NM(7), t163854, SITE(102176)); t163854; }); });
(void)({ Value t163857 = a2_70343; ({ const Value t163856 = get(q2_70344, NM(493), SITE(102177)); set(t163857, NM(493), t163856, SITE(102178)); t163856; }); });
(void)(co_await Each{({ const Value t163858 = a2_70343; ({ const Value t163859[] = {({ const Value t163860 = S44_70339; ({ const Value t163861[] = {TX(117), TX(1442), TX(1209)}; invoke(t163860, NM(1128), SITE(102179), t163861, uint32_t(3)); }); }), ({ const Value t163862 = S44_70339; ({ const Value t163863[] = {Value(1.0), Value(5.0)}; invoke(t163862, NM(126), SITE(102180), t163863, uint32_t(2)); }); })}; invoke(t163858, NM(1131), SITE(102181), t163859, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_70343 = ({ const Value t163864 = S44_70339; ({ const Value t163865[] = {TX(1131), ({ const Value t163866 = S44_70339; ({ const Value t163867[] = {TX(13), TX(9)}; invoke(t163866, NM(1128), SITE(102182), t163867, uint32_t(2)); }); }), Value(23.7)}; invoke(t163864, NM(1129), SITE(102183), t163865, uint32_t(3)); }); }));
}
if (!truthy(there2_70340)) {
{
(void)(co_await Each{({ const Value t163868 = a2_70343; ({ const Value t163869[] = {get(p_70342, NM(1074), SITE(102184)), Value(24.2)}; invoke(t163868, NM(1127), SITE(102185), t163869, uint32_t(2)); }); })});
(void)({ const Value t163870 = S44_70339; ({ const Value t163871[] = {TX(1589), Value((-20.0)), a2_70343}; invoke(t163870, NM(1113), SITE(102186), t163871, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t163872 = self; ({ const Value t163873[] = {a2_70343, ({ const Value t163874 = S44_70339; ({ const Value t163875[] = {Value(9.0), Value(38.0)}; invoke(t163874, NM(126), SITE(102187), t163875, uint32_t(2)); }); })}; invoke(t163872, NM(2588), SITE(102188), t163873, uint32_t(2)); }); })});
if (truthy(({ const bool t163878 = !truthy(there2_70340); !t163878 ? Value(t163878) : ({ const Value t163876 = S44_70339; ({ const Value t163877[] = {Value(0.6)}; invoke(t163876, NM(124), SITE(102189), t163877, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t163879 = self; ({ const Value t163880[] = {a2_70343, ({ const Value t163881 = S44_70339; ({ const Value t163882[] = {Value(40.0), Value(150.0)}; invoke(t163881, NM(126), SITE(102190), t163882, uint32_t(2)); }); })}; invoke(t163879, NM(244), SITE(102191), t163880, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t163883 = a2_70343; ({ const Value t163884[] = {get(p_70342, NM(1074), SITE(102192)), Value(24.2)}; invoke(t163883, NM(1127), SITE(102193), t163884, uint32_t(2)); }); })});
(void)({ const Value t163885 = S44_70339; ({ const Value t163886[] = {TX(1589), Value((-22.0)), a2_70343}; invoke(t163885, NM(1113), SITE(102194), t163886, uint32_t(3)); }); });
if (truthy(({ const Value t163887 = S44_70339; ({ const Value t163888[] = {Value(0.25)}; invoke(t163887, NM(124), SITE(102195), t163888, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t163889 = a2_70343; ({ const Value t163890[] = {({ const Value t163891 = S44_70339; ({ const Value t163892[] = {TX(1121), TX(498), TX(1122), TX(1178)}; invoke(t163891, NM(1128), SITE(102196), t163892, uint32_t(4)); }); }), ({ const Value t163893 = S44_70339; ({ const Value t163894[] = {Value(3.0), Value(9.0)}; invoke(t163893, NM(126), SITE(102197), t163894, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t163895 = S44_70339; ({ const Value t163896[] = {TX(1074), TX(498), TX(1123)}; invoke(t163895, NM(1128), SITE(102198), t163896, uint32_t(3)); }); })})}; invoke(t163889, NM(1131), SITE(102199), t163890, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t163897 = a2_70343; ({ const Value t163898[] = {Value(0.0), made(SHAPE(560), {Value(23.7)})}; invoke(t163897, NM(143), SITE(102200), t163898, uint32_t(2)); }); })});
co_return undefined;
}
Value w11180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// truck 66328
Value w11356(const Call& c) { (void)c;     Value S44_71102 = c[0]; 
return ({ const Value t166572 = get(get(get(S44_71102, NM(1083), SITE(104149)), NM(1516), SITE(104150)), NM(117), SITE(104151)); ({ const Value t166573[] = {Value(function(w11357, "", 1, {S44_71102}, 2))}; invoke(t166572, NM(208), SITE(104152), t166573, uint32_t(1)); }); });
}
// function 67890
static Sleeper g11381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71171 = c[0]; 
Value o_71172 = ({ const Value t166919 = S44_71171; ({ const Value t166920[] = {TX(1131), ({ const Value t166921 = S44_71171; ({ const Value t166922[] = {TX(13), TX(9)}; invoke(t166921, NM(1128), SITE(104414), t166922, uint32_t(2)); }); })}; invoke(t166919, NM(1129), SITE(104415), t166920, uint32_t(2)); }); }); Value k_71173 = ({ const Value t166923[] = {S44_71171}; call(G.breed_2154, undefined, t166923, uint32_t(1)); }); Value d_71174 = ({ const Value t166924 = S44_71171; ({ const Value t166925[] = {k_71173, o_71172}; invoke(t166924, NM(1130), SITE(104416), t166925, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166926 = o_71172; ({ const Value t166927[] = {Value(({ Value t166928 = get(S44_71171, NM(7), SITE(104417)); (num(t166928) - num(get(o_71172, NM(370), SITE(104418)))); })), get(S44_71171, NM(493), SITE(104419))}; invoke(t166926, NM(1127), SITE(104420), t166927, uint32_t(2)); }); })});
(void)({ const Value t166929 = TX(499); set(o_71172, NM(361), t166929, SITE(104421)); t166929; });
(void)(co_await Each{({ const Value t166930[] = {S44_71171, d_71174, ({ const Value t166931 = S44_71171; ({ const Value t166932[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166931, NM(1128), SITE(104422), t166932, uint32_t(3)); }); })}; call(G.sniff_7501, undefined, t166930, uint32_t(3)); })});
(void)({ const double t166933 = (-num(get(d_71174, NM(370), SITE(104423)))); set(d_71174, NM(370), Value(t166933), SITE(104424)); t166933; });
Value p_71175 = (co_await Each{({ const Value t166934[] = {S44_71171, d_71174, Value((truthy(({ const Value t166935 = G.SMALL3_2153; ({ const Value t166936[] = {k_71173}; invoke(t166935, NM(84), SITE(104425), t166936, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7503, undefined, t166934, uint32_t(3)); })});
(void)({ const Value t166937 = TX(500); set(o_71172, NM(361), t166937, SITE(104426)); t166937; });
if (!truthy((co_await Each{({ const Value t166938[] = {S44_71171, o_71172, p_71175, ({ const Value t166939 = S44_71171; ({ const Value t166940[] = {Value(0.72)}; invoke(t166939, NM(124), SITE(104427), t166940, uint32_t(1)); }); })}; call(G.pickup_7504, undefined, t166938, uint32_t(4)); })}))) {
{
Value w_71176 = ({ const Value t166941 = S44_71171; ({ const Value t166942[] = {({ const Value t166943 = S44_71171; ({ const Value t166944[] = {TX(1118), TX(53), TX(1363)}; invoke(t166943, NM(1128), SITE(104428), t166944, uint32_t(3)); }); }), ({ const Value t166945 = S44_71171; ({ const Value t166946[] = {TX(13), TX(9)}; invoke(t166945, NM(1128), SITE(104429), t166946, uint32_t(2)); }); })}; invoke(t166941, NM(1129), SITE(104430), t166942, uint32_t(2)); }); });
(void)({ const Value t166947 = S44_71171; ({ const Value t166948[] = {({ const Value t166949 = o_71172; invoke(t166949, NM(143), SITE(104431), nullptr, uint32_t(0)); })}; invoke(t166947, NM(453), SITE(104432), t166948, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166950 = w_71176; ({ const Value t166951[] = {add(get(S44_71171, NM(7), SITE(104433)), Value(1.4)), get(S44_71171, NM(493), SITE(104434))}; invoke(t166950, NM(1127), SITE(104435), t166951, uint32_t(2)); }); })});
(void)({ const Value t166952 = w_71176; ({ const Value t166953[] = {o_71172}; invoke(t166952, NM(256), SITE(104436), t166953, uint32_t(1)); }); });
(void)({ const Value t166954 = S44_71171; ({ const Value t166955[] = {TX(1506), Value((-18.0)), w_71176}; invoke(t166954, NM(1113), SITE(104437), t166955, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166956 = w_71176; ({ const Value t166957[] = {TX(1379), Value(4.0)}; invoke(t166956, NM(1131), SITE(104438), t166957, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166958 = w_71176; ({ const Value t166959[] = {TX(1209), Value(3.0)}; invoke(t166958, NM(1131), SITE(104439), t166959, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166960 = w_71176; invoke(t166960, NM(143), SITE(104440), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t166961 = o_71172; ({ const Value t166962[] = {Value((equal(get(o_71172, NM(123), SITE(104441)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166961, NM(143), SITE(104442), t166962, uint32_t(1)); }); })});
co_return undefined;
}
Value w11381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68448
Value w11429(const Call& c) { (void)c;   const Value S44_71303 = c.fn->held_()[0];  Value g_71320 = c[0]; 
return ({ const Value t168074 = S44_71303; ({ const Value t168075[] = {g_71320}; invoke(t168074, NM(453), SITE(105222), t168075, uint32_t(1)); }); });
}
// put 69786
Value w11503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_71570 = c[0]; Value t169197 = c[1]; if (t169197.undef()) t169197 = get(self, NM(7), SITE(106092)); Value x_71571 = t169197; Value t169198 = c[2]; if (t169198.undef()) t169198 = get(self, NM(493), SITE(106093)); Value z_71572 = t169198; 
Value a2_71573 = ({ const Value t169199[] = {self, (equal(Value(kindOf(o_71570)), TX(523)) ? ({ const Value t169200 = self; ({ const Value t169201[] = {o_71570}; invoke(t169200, NM(425), SITE(106094), t169201, uint32_t(1)); }); }) : o_71570), x_71571, z_71572}; construct(G.Actor_2203, t169199, uint32_t(4)); });
(void)({ const Value t169202 = get(self, NM(117), SITE(106095)); ({ const Value t169203[] = {a2_71573}; invoke(t169202, NM(2), SITE(106096), t169203, uint32_t(1)); }); });
return a2_71573;
}
// function 70575
Value w11644(const Call& c) { (void)c;   const Value c2_71988 = c.fn->held_()[0]; const Value X_71990 = c.fn->held_()[1]; const Value Y_71991 = c.fn->held_()[2]; const Value x_71984 = c.fn->held_()[3]; const Value m3_71986 = c.fn->held_()[4]; const Value d_71989 = c.fn->held_()[5]; const Value y_71985 = c.fn->held_()[6];  const Value t170463 = listOf(c[0]); Value u_72014 = element(t170463, 0.0); Value v_72015 = element(t170463, 1.0); Value i_72016 = c[1]; 
return ({ const Value t170464 = c2_71988; const Value t170465 = element(t170464, (truthy(i_72016) ? TX(257) : TX(258))); ({ const Value t170466[] = {f11637(u_72014, x_71984, m3_71986, d_71989), Value(f11638(v_72015, y_71985, m3_71986))}; call(t170465, t170464, t170466, uint32_t(2)); }); });
}
// buildOf 73828
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73532 = c[0]; Value i_73533 = c[1]; 
double n3_73534 = std::floor((num(i_73533) / 4.0)); Value l_73535 = ({ const Value t173074[] = {seed2_73532, Value(n3_73534)}; call(G.four_2317, undefined, t173074, uint32_t(2)); });
if (({ Value t173076 = element(({ const Value t173075[] = {seed2_73532, Value((n3_73534 - 1.0))}; call(G.four_2317, undefined, t173075, uint32_t(2)); }), 3.0); equal(t173076, element(l_73535, 0.0)); })) {
{
Value q2_73536 = element(l_73535, 0.0);
(void)({ const Value t173077 = element(l_73535, 1.0); put(l_73535, Value(0.0), t173077); t173077; });
(void)({ const Value t173078 = q2_73536; put(l_73535, Value(1.0), t173078); t173078; });
}
}
return element(l_73535, (num(i_73533) - (n3_73534 * 4.0)));
}
// ask 74102
Value w11936(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73626 = c[0]; Value seen4_73627 = c[1]; Value light5_73628 = c[2]; Value order3_73629 = c[3]; 
(void)({ const Value t173393 = get(self, NM(126), SITE(108900)); set(q2_73626, NM(3166), t173393, SITE(108901)); t173393; });
(void)({ const Value t173394 = light5_73628; set(q2_73626, NM(189), t173394, SITE(108902)); t173394; });
(void)({ const Value t173396 = ({ const Value t173395 = get(light5_73628, NM(428), SITE(108903)); !t173395.none() ? t173395 : Value(G.FORMS3_2331); }); set(q2_73626, NM(428), t173396, SITE(108904)); t173396; });
(void)({ const Value t173398 = ({ const Value t173397 = get(light5_73628, NM(456), SITE(108905)); truthy(t173397) ? t173397 : Value(0.0); }); set(q2_73626, NM(456), t173398, SITE(108906)); t173398; });
(void)({ const Value t173399 = seen4_73627; set(q2_73626, NM(1320), t173399, SITE(108907)); t173399; });
if (!truthy(get(q2_73626, NM(60), SITE(108908)))) {
{
double v_73632 = ((num(seen4_73627) * num(({ const Value t173400 = order3_73629; !t173400.none() ? t173400 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2133), SITE(108909))) && less(Value(v_73632), get(self, NM(2526), SITE(108910)), 1))) {
{
(void)({ const double t173401 = v_73632; set(self, NM(2526), Value(t173401), SITE(108911)); t173401; });
(void)({ const Value t173402 = q2_73626; set(self, NM(3158), t173402, SITE(108912)); t173402; });
}
}
return null;
}
}
double wait_73630 = ({ Value t173403 = get(self, NM(126), SITE(108913)); (num(t173403) - num(get(q2_73626, NM(81), SITE(108914)))); }); Value due2_73631 = (truthy(({ const Value t173410 = get(q2_73626, NM(907), SITE(108923)); !truthy(t173410) ? t173410 : Value(!truthy(get(q2_73626, NM(1390), SITE(108924)))); })) ? Value(({ double t173409 = (({ Value t173404 = get(q2_73626, NM(126), SITE(108915)); !equal(t173404, get(get(light5_73628, NM(207), SITE(108916)), NM(126), SITE(108917))); }) ? (wait_73630 / 14.0) : 0.0); (t173409 + ({ double t173408 = ({ double t173407 = ({ Value t173405 = get(self, NM(502), SITE(108918)); (num(t173405) - num(get(q2_73626, NM(3167), SITE(108919)))); }); (t173407 / (({ Value t173406 = get(q2_73626, NM(3165), SITE(108920)); !equal(t173406, get(q2_73626, NM(655), SITE(108921))); }) ? 1.1 : 2.2)); }); (t173408 * (truthy(get(q2_73626, NM(129), SITE(108922))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_73627));
if (((less(due2_73631, Value(1.0), 1) && less(due2_73631, get(self, NM(1236), SITE(108925)), 1)) && !equal(({ Value t173412; t173412 = ({ const Value t173413 = get(self, NM(3157), SITE(108926)); if (t173413.none()) goto L173411; get(t173413, NM(806), SITE(108927)); }); L173411: t173412; }), q2_73626))) {
{
(void)({ const Value t173414 = due2_73631; set(self, NM(1236), t173414, SITE(108928)); t173414; });
(void)({ const Value t173415 = q2_73626; set(self, NM(456), t173415, SITE(108929)); t173415; });
}
}
return (truthy(({ const Value t173416 = get(q2_73626, NM(907), SITE(108930)); !truthy(t173416) ? t173416 : Value(!truthy(get(q2_73626, NM(1390), SITE(108931)))); })) ? q2_73626 : null);
}
// relight 74160
static Sleeper g11941(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t173462(({ Arr* t173463 = array(1); spread(t173463, ({ const Value t173464 = get(self, NM(663), SITE(108990)); invoke(t173464, NM(1411), SITE(108991), nullptr, uint32_t(0)); })); Value{t173463}; })); t173462.next();) { Value q2_73640 = t173462.now();
{
if ((((!truthy(get(q2_73640, NM(60), SITE(108992))) || !truthy(get(q2_73640, NM(907), SITE(108993)))) || ({ Value t173465 = get(q2_73640, NM(3166), SITE(108994)); !equal(t173465, get(self, NM(126), SITE(108995))); })) || !truthy(get(q2_73640, NM(189), SITE(108996))))) {
continue;
}
(void)({ const Value t173466 = made(SHAPE(1843), {q2_73640, Value(0.0)}); set(self, NM(3157), t173466, SITE(108997)); t173466; });
(void)({ const Value t173467 = self; ({ const Value t173468[] = {q2_73640}; invoke(t173467, NM(190), SITE(108998), t173468, uint32_t(1)); }); });
Value h4_73641 = get(self, NM(1869), SITE(108999)); Value now4_73642 = ({ Arr* t173469 = array(6); spread(t173469, ({ const Value t173470 = get(self, NM(3160), SITE(109000)); ({ const Value t173471[] = {Value(function(w11942, "", 2, {}, 2))}; invoke(t173470, NM(70), SITE(109001), t173471, uint32_t(1)); }); })); t173469->push(Value((90.0 * num(get(h4_73641, NM(1240), SITE(109002)))))); t173469->push(Value((90.0 * num(get(h4_73641, NM(1241), SITE(109003)))))); t173469->push(Value((90.0 * num(get(h4_73641, NM(1242), SITE(109004)))))); t173469->push(Value((200.0 * num(get(h4_73641, NM(870), SITE(109005)))))); t173469->push(Value((200.0 * num(get(h4_73641, NM(1243), SITE(109006)))))); Value{t173469}; });
Value u_73643 = ({ const Value t173472 = self; ({ const Value t173473[] = {q2_73640, Value(true)}; invoke(t173472, NM(654), SITE(109007), t173473, uint32_t(2)); }); });
if (truthy(({ const Value t173479 = ({ const Value t173476 = ({ const Value t173475 = get(q2_73640, NM(3168), SITE(109008)); !truthy(t173475) ? t173475 : Value(({ Value t173474 = get(get(q2_73640, NM(3168), SITE(109009)), NM(267), SITE(109010)); equal(t173474, get(q2_73640, NM(60), SITE(109011))); })); }); !truthy(t173476) ? t173476 : Value((std::fabs((num(u_73643) - num(get(q2_73640, NM(125), SITE(109012))))) < 0.02)); }); !truthy(t173479) ? t173479 : ({ const Value t173477 = now4_73642; ({ const Value t173478[] = {Value(function(w11943, "", 2, {q2_73640}, 2))}; invoke(t173477, NM(597), SITE(109013), t173478, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t173480 = null; set(self, NM(3157), t173480, SITE(109014)); t173480; });
continue;
}
}
(void)({ const Value t173481 = now4_73642; set(q2_73640, NM(3168), t173481, SITE(109015)); t173481; });
(void)({ const Value t173482 = get(q2_73640, NM(60), SITE(109016)); set(now4_73642, NM(267), t173482, SITE(109017)); t173482; });
Value img_73644 = ({ const Value t173483 = self; ({ const Value t173484[] = {q2_73640}; invoke(t173483, NM(931), SITE(109018), t173484, uint32_t(1)); }); });
if (truthy(img_73644)) {
{
(void)({ const Value t173485[] = {get(q2_73640, NM(60), SITE(109019)), get(q2_73640, NM(129), SITE(109020)), u_73643, get(img_73644, NM(235), SITE(109021)), get(self, NM(3160), SITE(109022)), get(self, NM(1869), SITE(109023)), Value(0.0), Value(({ Value t173486 = get(q2_73640, NM(863), SITE(109024)); (num(t173486) * num(get(q2_73640, NM(1252), SITE(109025)))); }))}; call(G.tint3_7541, undefined, t173485, uint32_t(8)); });
(void)({ const Value t173487 = self; ({ const Value t173488[] = {q2_73640, made(SHAPE(1844), {q2_73640, img_73644, get(get(self, NM(3157), SITE(109026)), NM(126), SITE(109027)), u_73643})}; invoke(t173487, NM(233), SITE(109028), t173488, uint32_t(2)); }); });
}
}
(void)({ const Value t173489 = null; set(self, NM(3157), t173489, SITE(109029)); t173489; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11941(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11941(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74855
Value w11956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_73737 = c[0]; Value s2_73738 = c[1]; Value t_73739 = c[2]; 
return ({ const Value t173825 = self; ({ const Value t173826[] = {o_73737, s2_73738, t_73739}; invoke(t173825, NM(756), SITE(109409), t173826, uint32_t(3)); }); });
}
// line 74977
Value w11975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t173951 = get(self, NM(3174), SITE(109523)); equal(t173951, Value(G.LIVE2_2338)); })) {
return (truthy(get(self, NM(1015), SITE(109530))) ? glue({get(get(self, NM(1136), SITE(109524)), NM(91), SITE(109525)), TX(12044), Value(Jround(num(get(get(self, NM(1015), SITE(109526)), NM(490), SITE(109527))))), TX(12045), G.CREDIT_2348}) : glue({TX(12046), get(get(self, NM(1136), SITE(109528)), NM(91), SITE(109529)), TX(12047), G.CREDIT_2348}));
}
Value n3_73785 = get(self, NM(219), SITE(109531)); Value T6_73786 = ({ const Value t173955 = ({ Value t173953; t173953 = ({ const Value t173954 = get(self, NM(1286), SITE(109532)); if (t173954.none()) goto L173952; get(t173954, NM(490), SITE(109533)); }); L173952: t173953; }); !t173955.none() ? t173955 : Value(10.0); });
if ((((equal(n3_73785, TX(12048)) || equal(n3_73785, TX(12039))) || equal(n3_73785, TX(12034))) && less(get(self, NM(766), SITE(109534)), Value(14.0), 1))) {
return TX(12049);
}
if ((equal(n3_73785, TX(12040)) && !truthy(get(self, NM(744), SITE(109535))))) {
return TX(12050);
}
return (({ Value t173956 = get(self, NM(3174), SITE(109537)); equal(t173956, Value(G.RANDOM_2339)); }) ? get(self, NM(91), SITE(109536)) : TX(2));
}
// fronts 76787
Value w12115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74589 = c[0]; 
const Value t176577 = K2_74589; needObject(t176577); Value c2_74590 = get(t176577, NM(186), SITE(111715)); Value box11_74591 = get(t176577, NM(476), SITE(111716)); Value right2_74592 = get(t176577, NM(595), SITE(111717)); Value f3_74593 = get(t176577, NM(116), SITE(111718)); Value s2_74594 = get(t176577, NM(103), SITE(111719)); Value st6_74595 = get(t176577, NM(268), SITE(111720)); Value css12_74596 = get(t176577, NM(555), SITE(111721)); Value mixc18_74597 = get(t176577, NM(556), SITE(111722)); Value L5_74598 = get(t176577, NM(207), SITE(111723)); Value yh_74599 = get(t176577, NM(856), SITE(111724)); Value here3_74600 = get(t176577, NM(501), SITE(111725)); double z_74601 = 9000.0; double clear2_74602 = std::exp(((-6000.0) / num(get(here3_74600, NM(531), SITE(111726)))));
if ((clear2_74602 < 0.04)) {
return undefined;
}
double dX_74603 = 300.0; double W9_74604 = ((dX_74603 * num(f3_74593)) / z_74601); Value dark5_74605 = ({ const Value t176578[] = {({ const Value t176579[] = {get(L5_74598, NM(13), SITE(111727)), get(L5_74598, NM(104), SITE(111728)), Value(0.55)}; call(mixc18_74597, undefined, t176579, uint32_t(3)); }), get(L5_74598, NM(579), SITE(111729)), Value(0.1)}; call(mixc18_74597, undefined, t176578, uint32_t(3)); }); Value low9_74606 = ({ const Value t176580[] = {get(L5_74598, NM(579), SITE(111730)), get(L5_74598, NM(104), SITE(111731)), Value(0.4)}; call(mixc18_74597, undefined, t176580, uint32_t(3)); }); Value own9_74607 = get(here3_74600, NM(489), SITE(111732)); double top3_74608 = ({ Value t176581 = get(box11_74591, NM(8), SITE(111733)); Jmax(num(t176581), (num(yh_74599) - 210.0)); });
bool any2_74609 = false;
Value l_74610 = Value(array()); Value c0_74611 = ({ const Value t176582 = K2_74589; ({ const Value t176583[] = {s2_74594, Value(1000000000.0)}; invoke(t176582, NM(592), SITE(111734), t176583, uint32_t(2)); }); }); double i0_74612 = std::floor((num(add(s2_74594, Value(((((num(get(box11_74591, NM(7), SITE(111735))) - 60.0) - num(c0_74611)) * z_74601) / num(f3_74593))))) / dX_74603)); double many4_74613 = (std::ceil((((num(right2_74592) - num(get(box11_74591, NM(7), SITE(111736)))) + 120.0) / W9_74604)) + 1.0);
{ double j_74621 = 0.0;
for (; (j_74621 < many4_74613); (j_74621 = (j_74621 + 1.0))) {
{
double X_74622 = ((i0_74612 + j_74621) * dX_74603); Value x_74623 = add(c0_74611, Value((((X_74622 - num(s2_74594)) * num(f3_74593)) / z_74601))); double u_74624 = (X_74622 / 400.0); double i_74625 = std::floor(u_74624); Value a2_74626 = ({ const Value t176585 = self; ({ const Value t176586[] = {Value((i_74625 * 400.0)), get(st6_74595, NM(174), SITE(111737))}; invoke(t176585, NM(3227), SITE(111738), t176586, uint32_t(2)); }); }); Value b_74627 = ({ const Value t176587 = self; ({ const Value t176588[] = {Value(((i_74625 * 400.0) + 400.0)), get(st6_74595, NM(174), SITE(111739))}; invoke(t176587, NM(3227), SITE(111740), t176588, uint32_t(2)); }); }); double q3_74628 = (u_74624 - i_74625); Value r4_74629 = ({ const Value t176589[] = {element(a2_74626, 0.0), element(b_74627, 0.0), Value(q3_74628)}; call(G.mix3_265, undefined, t176589, uint32_t(3)); }); double v_74630 = ({ double t176591 = (num(({ const Value t176590[] = {r4_74629, Value(0.06), Value(0.75)}; call(G.ease_267, undefined, t176590, uint32_t(3)); })) * clear2_74602); (t176591 * (1.0 - (0.6 * num(own9_74607)))); });
if ((v_74630 > 0.02)) {
(void)(any2_74609 = true);
}
(void)({ const Value t176592 = l_74610; ({ const Value t176593[] = {x_74623, Value((v_74630 * (0.72 + (0.28 * num(({ const Value t176594[] = {Value(7.0), Value(3.0), Value((X_74622 / 800.0))}; call(G.noise_269, undefined, t176594, uint32_t(3)); }))))))}; invoke(t176592, NM(2), SITE(111741), t176593, uint32_t(2)); }); });
}
} }
if (!any2_74609) {
return undefined;
}
if (!G.DOM9_2390) {
return undefined;
}
double n3_74614 = (num(lengthOf(l_74610, SITE(111742))) / 2.0); double H7_74615 = 48.0; Value q2_74616 = ({ const Value t176596 = self; Value t176595 = get(t176596, NM(3228), SITE(111743)); if (!truthy(t176595)) { t176595 = ({ const Value t176597 = global(NM(5), SITE(111745)); ({ const Value t176598[] = {TX(19)}; invoke(t176597, NM(41), SITE(111746), t176598, uint32_t(1)); }); }); set(t176596, NM(3228), t176595, SITE(111744)); } t176595; });
if ((!equal(get(q2_74616, NM(29), SITE(111747)), Value(n3_74614)) || !equal(get(q2_74616, NM(42), SITE(111748)), Value(H7_74615)))) {
{
(void)({ const double t176599 = n3_74614; set(q2_74616, NM(29), Value(t176599), SITE(111749)); t176599; });
(void)({ const double t176600 = H7_74615; set(q2_74616, NM(42), Value(t176600), SITE(111750)); t176600; });
}
}
Value d_74617 = ({ const Value t176601 = q2_74616; ({ const Value t176602[] = {TX(20)}; invoke(t176601, NM(43), SITE(111751), t176602, uint32_t(1)); }); }); Value e_74618 = ({ const Value t176603 = d_74617; ({ const Value t176604[] = {Value(0.0), Value(0.0), Value(0.0), Value(H7_74615)}; invoke(t176603, NM(301), SITE(111752), t176604, uint32_t(4)); }); });
(void)({ const Value t176605 = d_74617; ({ const Value t176606[] = {Value(0.0), Value(0.0), Value(n3_74614), Value(H7_74615)}; invoke(t176605, NM(1927), SITE(111753), t176606, uint32_t(4)); }); });
Value hang3_74619 = ({ const Value t176607[] = {Value(({ double t176608 = ((top3_74608 + 20.0) - num(get(box11_74591, NM(8), SITE(111754)))); (t176608 / (num(yh_74599) - num(get(box11_74591, NM(8), SITE(111755))))); })), Value(0.0), Value(0.4)}; call(G.clamp4_264, undefined, t176607, uint32_t(3)); });
(void)({ const Value t176609 = e_74618; ({ const Value t176610[] = {Value(0.0), ({ const Value t176611[] = {dark5_74605, Value(0.0)}; call(css12_74596, undefined, t176611, uint32_t(2)); })}; invoke(t176609, NM(45), SITE(111756), t176610, uint32_t(2)); }); });
(void)({ const Value t176612 = e_74618; ({ const Value t176613[] = {hang3_74619, ({ const Value t176614[] = {dark5_74605, Value(0.0)}; call(css12_74596, undefined, t176614, uint32_t(2)); })}; invoke(t176612, NM(45), SITE(111757), t176613, uint32_t(2)); }); });
(void)({ const Value t176615 = e_74618; ({ const Value t176616[] = {add(hang3_74619, Value(0.3)), ({ const Value t176617[] = {dark5_74605, Value(0.5)}; call(css12_74596, undefined, t176617, uint32_t(2)); })}; invoke(t176615, NM(45), SITE(111758), t176616, uint32_t(2)); }); });
(void)({ const Value t176618 = e_74618; ({ const Value t176619[] = {Value(0.84), ({ const Value t176620[] = {dark5_74605, Value(0.62)}; call(css12_74596, undefined, t176620, uint32_t(2)); })}; invoke(t176618, NM(45), SITE(111759), t176619, uint32_t(2)); }); });
(void)({ const Value t176621 = e_74618; ({ const Value t176622[] = {Value(1.0), ({ const Value t176623[] = {low9_74606, Value(0.5)}; call(css12_74596, undefined, t176623, uint32_t(2)); })}; invoke(t176621, NM(45), SITE(111760), t176622, uint32_t(2)); }); });
(void)({ const Value t176624 = e_74618; set(d_74617, NM(27), t176624, SITE(111761)); t176624; });
{ double i_74631 = 0.0;
for (; (i_74631 < n3_74614); (i_74631 = (i_74631 + 1.0))) {
if (less(element(l_74610, ((i_74631 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t176626 = Jmin(1.0, num(element(l_74610, ((i_74631 * 2.0) + 1.0)))); set(d_74617, NM(30), Value(t176626), SITE(111762)); t176626; });
(void)({ const Value t176627 = d_74617; ({ const Value t176628[] = {Value(i_74631), Value(0.0), Value(1.0), Value(H7_74615)}; invoke(t176627, NM(46), SITE(111763), t176628, uint32_t(4)); }); });
}
}
} }
(void)({ const double t176629 = 1.0; set(d_74617, NM(30), Value(t176629), SITE(111764)); t176629; });
(void)({ const Value t176630 = c2_74590; invoke(t176630, NM(35), SITE(111765), nullptr, uint32_t(0)); });
Value lean6_74620 = ({ const Value t176631[] = {Value(((-num(get(here3_74600, NM(578), SITE(111766)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp4_264, undefined, t176631, uint32_t(3)); });
(void)({ const Value t176632 = c2_74590; ({ const Value t176633[] = {Value(1.0), Value(0.0), Value((-num(lean6_74620))), Value(1.0), Value((num(lean6_74620) * num(yh_74599))), Value(0.0)}; invoke(t176632, NM(1528), SITE(111767), t176633, uint32_t(6)); }); });
(void)({ const Value t176634 = c2_74590; ({ const Value t176635[] = {q2_74616, element(l_74610, 0.0), get(box11_74591, NM(8), SITE(111768)), Value((n3_74614 * W9_74604)), Value((num(yh_74599) - num(get(box11_74591, NM(8), SITE(111769)))))}; invoke(t176634, NM(47), SITE(111770), t176635, uint32_t(5)); }); });
(void)({ const Value t176636 = c2_74590; invoke(t176636, NM(40), SITE(111771), nullptr, uint32_t(0)); });
return undefined;
}
// function 77063
Value w12135(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_74848 = c.fn->held_()[0]; const Value world_74849 = c.fn->held_()[1]; const Value o_74860 = c.fn->held_()[2]; const Value z_74861 = c.fn->held_()[3]; const Value time_74852 = c.fn->held_()[4]; const Value c2_74842 = c.fn->held_()[5]; const Value x_74863 = c.fn->held_()[6]; const double m3_74862 = num(c.fn->held_()[7]); const double big4_74864 = num(c.fn->held_()[8]); const Value cloud3_74858 = c.fn->held_()[9]; const double a2_74865 = num(c.fn->held_()[10]);   
Value y_74866 = ({ const Value t177095[] = {({ const Value t177096 = world_74849; ({ const Value t177097[] = {get(o_74860, NM(103), SITE(112168))}; invoke(t177096, NM(42), SITE(112169), t177097, uint32_t(1)); }); }), z_74861}; call(PY_74848, undefined, t177095, uint32_t(2)); });
{ double j_74867 = 0.0;
for (; (j_74867 < 4.0); (j_74867 = (j_74867 + 1.0))) {
{
Value go4_74868 = ({ double t177102 = ({ double t177100 = (num(time_74852) * 2.0); (t177100 * (0.8 + (0.4 * num(({ const Value t177099[] = {Value(j_74867), Value(91.0)}; call(G.hash_268, undefined, t177099, uint32_t(2)); }))))); }); add(Value(t177102), ({ const Value t177101[] = {Value(j_74867), Value(92.0)}; call(G.hash_268, undefined, t177101, uint32_t(2)); })); }); Value u_74869 = ({ const Value t177103[] = {go4_74868}; call(G.frac2_2387, undefined, t177103, uint32_t(1)); }); Value w_74870 = ({ const Value t177104[] = {Value(j_74867), Value(93.0), Value(std::floor(num(go4_74868)))}; call(G.hash_268, undefined, t177104, uint32_t(3)); });
(void)({ double t177108 = (num(x_74863) - (({ Value t177105 = get(o_74860, NM(370), SITE(112170)); (num(t177105) * (0.6 + ((num(u_74869) * num(get(o_74860, NM(296), SITE(112171)))) * 0.16))); }) * m3_74862)); double t177109 = (num(y_74866) - ((({ double t177106 = (0.15 + (0.2 * num(w_74870))); (t177106 + ((0.4 + (0.6 * num(w_74870))) * num(u_74869))); }) * m3_74862) * big4_74864)); double t177110 = ((({ double t177107 = (0.55 + (0.5 * num(w_74870))); (t177107 + (num(add(Value(1.2), w_74870)) * num(u_74869))); }) * m3_74862) * big4_74864); double t177111 = (((0.5 + (0.8 * num(u_74869))) * m3_74862) * big4_74864); f2028(c2_74842, Value(t177108), Value(t177109), Value(t177110), Value(t177111), cloud3_74858, Value(((0.42 * (1.0 - num(u_74869))) * a2_74865))); });
}
} }
return undefined;
}
// function 77591
Value w12170(const Call& c) { (void)c;   const Value x_75376 = c.fn->held_()[0];  Value p_75377 = c[0]; Value i_75378 = c[1]; 
return (truthy(i_75378) ? ({ const Value t177898 = x_75376; ({ const Value t177899[] = {element(p_75377, 0.0), element(p_75377, 1.0)}; invoke(t177898, NM(276), SITE(112819), t177899, uint32_t(2)); }); }) : ({ const Value t177900 = x_75376; ({ const Value t177901[] = {element(p_75377, 0.0), element(p_75377, 1.0)}; invoke(t177900, NM(326), SITE(112820), t177901, uint32_t(2)); }); }));
}
// chain2 77955
Value w12207(const Call& c) { Globals& G = *now_; (void)c;     Value p_75537 = c[0]; Value a2_75538 = c[1]; Value b_75539 = c[2]; Value load_75540 = c[3]; 
double n3_75541 = Jmax(2.0, Jround((({ double t178246 = ({ Value t178244 = element(b_75539, 0.0); (num(t178244) - num(element(a2_75538, 0.0))); }); Jhypot(t178246, ({ Value t178245 = element(b_75539, 1.0); (num(t178245) - num(element(a2_75538, 1.0))); })); }) / 0.045)));
{ double i_75542 = 0.0;
for (; (i_75542 < n3_75541); (i_75542 = (i_75542 + 1.0))) {
{
double u_75543 = ((i_75542 + 0.5) / n3_75541); Value X_75544 = ({ const Value t178248[] = {element(a2_75538, 0.0), element(b_75539, 0.0), Value(u_75543)}; call(G.mix7_2399, undefined, t178248, uint32_t(3)); }); Value Y_75545 = ({ const Value t178249[] = {element(a2_75538, 1.0), element(b_75539, 1.0), Value(u_75543)}; call(G.mix7_2399, undefined, t178249, uint32_t(3)); });
(void)({ const Value t178250 = p_75537; ({ const Value t178251[] = {X_75544, Y_75545, Value(0.016), Value(0.0), (truthy(double(i32(i_75542) & i32(1.0))) ? TX(1840) : TX(4612)), Value(0.007)}; invoke(t178250, NM(171), SITE(113028), t178251, uint32_t(6)); }); });
}
} }
return undefined;
}
// plan 78566
Value w12295(const Call& c) { (void)c;     Value i_75792 = c[0]; Value wide4_75793 = c[1]; Value G22_75794 = c[2]; 
return made(SHAPE(1872), {Value(array()), Value(object()), get(G22_75794, NM(186), SITE(113448)), Value((num(get(G22_75794, NM(186), SITE(113449))) - 2.3)), add(get(G22_75794, NM(186), SITE(113450)), Value(2.3)), add(get(G22_75794, NM(186), SITE(113451)), Value(2.6)), add(get(G22_75794, NM(186), SITE(113452)), Value(0.5))});
}
// ease6 79329
Value w12353(const Call& c) { Globals& G = *now_; (void)c;     Value x_75990 = c[0]; Value a2_75991 = c[1]; Value b_75992 = c[2]; 
(void)(x_75990 = ({ const Value t179350[] = {Value(({ double t179351 = (num(x_75990) - num(a2_75991)); (t179351 / (num(b_75992) - num(a2_75991))); }))}; call(G.clamp10_2523, undefined, t179350, uint32_t(1)); }));
return Value(({ double t179353 = ({ Value t179352 = x_75990; (num(t179352) * num(x_75990)); }); (t179353 * (3.0 - (2.0 * num(x_75990)))); }));
}
// rgb7 80313
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76353 = c[0]; Value a2_76354 = c[1]; Value b_76355 = c[2]; 
double l_76356 = Jpow(num(({ Value t180029 = add(L5_76353, Value((0.3963377774 * num(a2_76354)))); add(t180029, Value((0.2158037573 * num(b_76355)))); })), 3.0); double m3_76357 = Jpow(({ double t180030 = (num(L5_76353) - (0.1055613458 * num(a2_76354))); (t180030 - (0.0638541728 * num(b_76355))); }), 3.0); double s2_76358 = Jpow(({ double t180031 = (num(L5_76353) - (0.0894841775 * num(a2_76354))); (t180031 - (1.291485548 * num(b_76355))); }), 3.0);
return listed({({ const Value t180032[] = {Value((((4.0767416621 * l_76356) - (3.3077115913 * m3_76357)) + (0.2309699292 * s2_76358)))}; call(G.s8_2564, undefined, t180032, uint32_t(1)); }), ({ const Value t180033[] = {Value(((((-1.2684380046) * l_76356) + (2.6097574011 * m3_76357)) - (0.3413193965 * s2_76358)))}; call(G.s8_2564, undefined, t180033, uint32_t(1)); }), ({ const Value t180034[] = {Value(((((-0.0041960863) * l_76356) - (0.7034186147 * m3_76357)) + (1.707614701 * s2_76358)))}; call(G.s8_2564, undefined, t180034, uint32_t(1)); })});
}
// dyke 81381
Value w12462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76656 = c[0]; 
return ({ const Value t180690[] = {({ const Value t180691[] = {get(get(self, NM(4), SITE(114484)), NM(492), SITE(114485)), Value(625.0), Value((num(X_76656) / 2100.0))}; call(G.noise_269, undefined, t180691, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t180690, uint32_t(3)); });
}
// deepAt 81542
Value w12477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76764 = c[0]; Value z_76765 = c[1]; Value side8_76766 = c[2]; Value f3_76767 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(114692)), NM(104), SITE(114693)), NM(64), SITE(114694)))) {
return call(f3_76767, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t180963 = true; set(self, NM(483), Value(t180963), SITE(114695)); t180963; });
Value h4_76768 = call(f3_76767, undefined, nullptr, uint32_t(0));
(void)({ const bool t180964 = false; set(self, NM(483), Value(t180964), SITE(114696)); t180964; });
return Value((num(h4_76768) - num(({ const Value t180965 = self; ({ const Value t180966[] = {X_76764, z_76765, side8_76766}; invoke(t180965, NM(599), SITE(114697), t180966, uint32_t(3)); }); }))));
}
// spread 81880
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77000 = c[0]; Value i_77001 = c[1]; Value k_77002 = c[2]; 
Value a2_77003 = ({ Value t181379 = ({ double t181377 = (num(i_77001) * 0.6180339887); add(Value(t181377), ({ const Value t181376[] = {seed2_77000, Value(966.0), k_77002}; call(G.hash_268, undefined, t181376, uint32_t(3)); })); }); add(t181379, Value((0.07 * (num(({ const Value t181378[] = {seed2_77000, Value(967.0), i_77001}; call(G.hash_268, undefined, t181378, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77003) - std::floor(num(a2_77003))));
}
// LANDS 86769
Value w12524(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS2_4129;
}
// cypress 86796
Value w12529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77040 = c[0]; Value a2_77041 = c[1]; Value b_77042 = c[2]; Value h4_77043 = c[3]; Value t181461 = c[4]; if (t181461.undef()) t181461 = Value(0.0); Value n3_77044 = t181461; 
double w_77045 = (num(h4_77043) * (0.085 + (0.02 * double(i32(num(n3_77044)) & i32(1.0))))); double N8_77046 = (((num(h4_77043) * num(get(P15_77040, NM(302), SITE(114965)))) > 40.0) ? 14.0 : 6.0); Value L__77048 = Value(array()); Value R_2_77049 = Value(array());
{ double e_77051 = 0.0;
for (; (e_77051 <= N8_77046); (e_77051 = (e_77051 + 1.0))) {
{
double u_77052 = (e_77051 / N8_77046);
(void)({ const Value t181463 = L__77048; ({ const Value t181464[] = {listed({Value((num(a2_77041) - f12530(u_77052, w_77045, n3_77044))), add(b_77042, Value((num(h4_77043) * u_77052)))})}; invoke(t181463, NM(2), SITE(114966), t181464, uint32_t(1)); }); });
(void)({ const Value t181465 = R_2_77049; ({ const Value t181466[] = {listed({add(a2_77041, Value((f12530(u_77052, w_77045, n3_77044) * 0.97))), add(b_77042, Value((num(h4_77043) * u_77052)))})}; invoke(t181465, NM(1181), SITE(114967), t181466, uint32_t(1)); }); });
}
} }
(void)({ const Value t181467 = P15_77040; ({ const Value t181468[] = {Value((num(a2_77041) - 0.16)), Value((num(b_77042) - 0.2)), Value(0.32), Value((num(h4_77043) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t181467, NM(476), SITE(114968), t181468, uint32_t(6)); }); });
(void)({ const Value t181469 = P15_77040; ({ const Value t181470[] = {({ Arr* t181471 = array(2); spread(t181471, L__77048); spread(t181471, R_2_77049); Value{t181471}; }), ({ const Value t181472 = get(P15_77040, NM(1195), SITE(114969)); ({ const Value t181473[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t181472, NM(584), SITE(114970), t181473, uint32_t(2)); }); })}; invoke(t181469, NM(562), SITE(114971), t181470, uint32_t(2)); }); });
(void)({ const Value t181474 = P15_77040; ({ const Value t181475[] = {({ Arr* t181476 = array(3); t181476->push(listed({add(a2_77041, Value((w_77045 * 0.1))), add(b_77042, Value((num(h4_77043) * 0.97)))})); spread(t181476, R_2_77049); t181476->push(listed({add(a2_77041, Value((w_77045 * 0.1))), b_77042})); Value{t181476}; }), Value(0.16)}; invoke(t181474, NM(215), SITE(114972), t181475, uint32_t(2)); }); });
if (truthy(({ const Value t181477 = get(P15_77040, NM(561), SITE(114973)); !truthy(t181477) ? t181477 : Value(((num(h4_77043) * num(get(P15_77040, NM(302), SITE(114974)))) > 20.0)); }))) {
{ double e_77053 = 0.0;
for (; (e_77053 < 6.0); (e_77053 = (e_77053 + 1.0))) {
{
double u_77054 = ({ double t181480 = (0.28 + (0.125 * e_77053)); (t181480 + (0.05 * num(({ const Value t181479[] = {n3_77044, Value(e_77053), Value(7.0)}; call(G.hash_268, undefined, t181479, uint32_t(3)); })))); }); double q2_77055 = f12530(u_77054, w_77045, n3_77044); double d_77056 = (less(({ const Value t181481[] = {n3_77044, Value(e_77053), Value(8.0)}; call(G.hash_268, undefined, t181481, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t181482 = P15_77040; ({ const Value t181483[] = {listed({listed({Value((num(a2_77041) - (q2_77055 * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 - 0.035))))}), listed({Value((num(a2_77041) - ((q2_77055 * 0.7) * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 + 0.02))))}), listed({add(a2_77041, Value(((q2_77055 * 0.5) * d_77056))), add(b_77042, Value((num(h4_77043) * (u_77054 + 0.035))))}), listed({add(a2_77041, Value(((q2_77055 * 0.1) * d_77056))), add(b_77042, Value((num(h4_77043) * u_77054)))})}), get(P15_77040, NM(561), SITE(114975)), Value(false)}; invoke(t181482, NM(562), SITE(114976), t181483, uint32_t(3)); }); });
}
} }
}
if ((N8_77046 > 6.0)) {
{
Value l_77057 = Value(array()); Value d_77058 = Value(array());
{ double e_77059 = 0.0;
for (; (e_77059 < 26.0); (e_77059 = (e_77059 + 1.0))) {
{
double u_77060 = (0.05 + ((0.84 * num(({ double t181486 = e_77059; add(Value(t181486), ({ const Value t181485[] = {n3_77044, Value(e_77059), Value(6.0)}; call(G.hash_268, undefined, t181485, uint32_t(3)); })); }))) / 26.0)); Value x_77061 = add(a2_77041, Value(({ double t181488 = (f12530(u_77060, w_77045, n3_77044) * 1.5); (t181488 * (num(({ const Value t181487[] = {n3_77044, Value(e_77059), Value(7.0)}; call(G.hash_268, undefined, t181487, uint32_t(3)); })) - 0.5)); }))); double s2_77062 = (w_77045 * (0.16 + (0.14 * num(({ const Value t181489[] = {n3_77044, Value(e_77059), Value(8.0)}; call(G.hash_268, undefined, t181489, uint32_t(3)); })))));
(void)({ const Value t181490 = (truthy(double(i32(e_77059) & i32(1.0))) ? l_77057 : d_77058); ({ const Value t181491[] = {listed({listed({Value((num(x_77061) - s2_77062)), add(b_77042, Value((num(h4_77043) * u_77060)))}), listed({x_77061, add(add(b_77042, Value((num(h4_77043) * u_77060))), Value((s2_77062 * 1.1)))}), listed({add(x_77061, Value(s2_77062)), Value((num(add(b_77042, Value((num(h4_77043) * u_77060)))) - (s2_77062 * 0.2)))})})}; invoke(t181490, NM(2), SITE(114977), t181491, uint32_t(1)); }); });
}
} }
(void)({ const Value t181492 = P15_77040; ({ const Value t181493[] = {d_77058, ({ const Value t181494 = get(P15_77040, NM(1195), SITE(114978)); ({ const Value t181495[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t181494, NM(555), SITE(114979), t181495, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77040, NM(302), SITE(114980))))))}; invoke(t181492, NM(210), SITE(114981), t181493, uint32_t(3)); }); });
(void)({ const Value t181496 = P15_77040; ({ const Value t181497[] = {l_77057, ({ const Value t181498 = get(P15_77040, NM(1195), SITE(114982)); ({ const Value t181499[] = {({ const Value t181500 = get(get(P15_77040, NM(1195), SITE(114983)), NM(207), SITE(114984)); ({ const Value t181501[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t181500, NM(193), SITE(114985), t181501, uint32_t(1)); }); }), Value(0.4)}; invoke(t181498, NM(555), SITE(114986), t181499, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P15_77040, NM(302), SITE(114987))))))}; invoke(t181496, NM(210), SITE(114988), t181497, uint32_t(3)); }); });
}
}
return undefined;
}
// kit2 86840
Value w12534(const Call& c) { (void)c;     Value K2_77092 = c[0]; Value T6_77093 = c[1]; Value o_77094 = c[2]; 
return ({ const Value t181538 = global(NM(50), SITE(115003)); ({ const Value t181539[] = {f477(K2_77092, T6_77093, o_77094), made(SHAPE(507), {K2_77092})}; invoke(t181538, NM(55), SITE(115004), t181539, uint32_t(2)); }); });
}
// function 86877
Value w12538(const Call& c) { (void)c;     const Value t181639 = listOf(c[0]); Value x_77137 = element(t181639, 0.0); Value y_77138 = element(t181639, 1.0); 
return listed({x_77137, y_77138});
}
// scree 86897
Value w12539(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77145 = c[0]; Value P15_77146 = c[1]; Value w_77147 = c[2]; Value h4_77148 = c[3]; Value s2_77149 = c[4]; Value t181640 = c[5]; if (t181640.undef()) t181640 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_77150 = t181640; 
Value l_77151 = listed({listed({Value((((-num(w_77147)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_77147)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_77147))), Value((-8.0))})});
{ double e_77152 = 0.0;
for (; (e_77152 <= 16.0); (e_77152 = (e_77152 + 1.0))) {
{
double u_77153 = (e_77152 / 16.0);
(void)({ const Value t181642 = l_77151; ({ const Value t181643[] = {listed({Value(({ double t181644 = (-num(w_77147)); (t181644 + ((2.0 * num(w_77147)) * u_77153)); })), Value(({ double t181646 = (num(h4_77148) * Jpow(std::sin((M_PI * u_77153)), 0.7)); (t181646 * (0.7 + (0.5 * num(({ const Value t181645[] = {s2_77149, Value((70.0 + e_77152))}; call(G.hash_268, undefined, t181645, uint32_t(2)); }))))); }))})}; invoke(t181642, NM(2), SITE(115046), t181643, uint32_t(1)); }); });
}
} }
(void)({ const Value t181647 = l_77151; ({ const Value t181648[] = {listed({w_77147, Value((-8.0))}), listed({add(w_77147, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_77147) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t181647, NM(2), SITE(115047), t181648, uint32_t(3)); }); });
(void)({ const Value t181649 = P15_77146; ({ const Value t181650[] = {l_77151, ({ const Value t181651 = K2_77145; ({ const Value t181652[] = {col_77150, Value(0.7)}; invoke(t181651, NM(584), SITE(115048), t181652, uint32_t(2)); }); }), Value(false)}; invoke(t181649, NM(562), SITE(115049), t181650, uint32_t(3)); }); });
return undefined;
}
// malga 87200
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77319 = c[0]; Value i_77320 = c[1]; Value T6_77321 = c[2]; 
Value P15_77322 = f477(K2_77319, T6_77321, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t182177 = T6_77321; ({ const Value t182178[] = {Value(1.0)}; invoke(t182177, NM(61), SITE(115361), t182178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77323 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182179 = P15_77322; ({ const Value t182180[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2696, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182179, NM(282), SITE(115362), t182180, uint32_t(9)); }); });
(void)({ const Value t182181 = P15_77322; ({ const Value t182182[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77323, Value(false)}; invoke(t182181, NM(476), SITE(115363), t182182, uint32_t(6)); }); });
(void)({ const Value t182183 = P15_77322; ({ const Value t182184[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77320, NM(492), SITE(115364))}; invoke(t182183, NM(569), SITE(115365), t182184, uint32_t(9)); }); });
(void)({ const Value t182185 = P15_77322; ({ const Value t182186[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182185, NM(282), SITE(115366), t182186, uint32_t(9)); }); });
(void)({ const Value t182187 = P15_77322; ({ const Value t182188[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77323}; invoke(t182187, NM(476), SITE(115367), t182188, uint32_t(5)); }); });
(void)({ const Value t182189 = P15_77322; ({ const Value t182190[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77320, NM(492), SITE(115368)), Value(1.0))}; invoke(t182189, NM(569), SITE(115369), t182190, uint32_t(9)); }); });
(void)({ const Value t182191 = P15_77322; ({ const Value t182192[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77320, NM(492), SITE(115370)), Value(2.0))}; invoke(t182191, NM(569), SITE(115371), t182192, uint32_t(9)); }); });
(void)({ const Value t182193 = P15_77322; ({ const Value t182194[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182193, NM(476), SITE(115372), t182194, uint32_t(5)); }); });
(void)({ const Value t182195 = P15_77322; ({ const Value t182196[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182195, NM(476), SITE(115373), t182196, uint32_t(5)); }); });
(void)({ const Value t182197 = P15_77322; ({ const Value t182198[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182197, NM(573), SITE(115374), t182198, uint32_t(7)); }); });
(void)({ const Value t182199 = P15_77322; ({ const Value t182200[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77322, NM(190), SITE(115375)), Value(0.9)}; invoke(t182199, NM(210), SITE(115376), t182200, uint32_t(3)); }); });
(void)({ const Value t182201 = P15_77322; ({ const Value t182202[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182201, NM(562), SITE(115377), t182202, uint32_t(3)); }); });
{ double e_77324 = 0.0;
for (; (e_77324 < 4.0); (e_77324 = (e_77324 + 1.0))) {
(void)({ const Value t182204 = P15_77322; ({ const Value t182205[] = {Value(((-5.0) + (e_77324 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182204, NM(476), SITE(115378), t182205, uint32_t(6)); }); });
} }
if (less(get(K2_77319, NM(613), SITE(115379)), Value(0.3), 0)) {
(void)({ Value t182207; t182207 = ({ const Value t182208 = K2_77319; const Value t182209 = get(t182208, NM(1570), SITE(115380)); if (t182209.none()) goto L182206; ({ const Value t182210[] = {made(SHAPE(1890), {get(i_77320, NM(103), SITE(115381)), get(i_77320, NM(493), SITE(115382)), Value(double(i32(num(get(i_77320, NM(492), SITE(115383)))) & i32(4095.0))), get(T6_77321, NM(61), SITE(115384))}), TX(11685), made(SHAPE(1115), {Value(5.0)})}; call(t182209, t182208, t182210, uint32_t(3)); }); }); L182206: t182207; });
}
return undefined;
}
// function 87306
Value w12569(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77396 = c.fn->held_()[0]; const Value i_77391 = c.fn->held_()[1]; const Value ups_77395 = c.fn->held_()[2];  const Value t182444 = listOf(c[0]); Value a2_77398 = element(t182444, 0.0); Value b_77399 = element(t182444, 1.0); Value e_77400 = c[1]; 
(void)({ const Value t182445 = hill2_77396; ({ const Value t182446[] = {listed({a2_77398, add(b_77399, Value((6.0 * (num(({ const Value t182447[] = {get(i_77391, NM(492), SITE(115522)), add(Value(30.0), e_77400)}; call(G.hash_268, undefined, t182447, uint32_t(2)); })) - 0.5))))})}; invoke(t182445, NM(2), SITE(115523), t182446, uint32_t(1)); }); });
Value n3_77401 = element(ups_77395, add(e_77400, Value(1.0)));
if (truthy(n3_77401)) {
for (Walk t182448(listed({Value(0.33), Value(0.67)})); t182448.next();) { Value u_77402 = t182448.now();
(void)({ const Value t182449 = hill2_77396; ({ const Value t182450[] = {listed({({ const Value t182451[] = {a2_77398, element(n3_77401, 0.0), u_77402}; call(G.mix3_265, undefined, t182451, uint32_t(3)); }), ({ Value t182455 = ({ const Value t182452[] = {b_77399, element(n3_77401, 1.0), u_77402}; call(G.mix3_265, undefined, t182452, uint32_t(3)); }); add(t182455, Value(({ double t182454 = (less(e_77400, Value(3.0), 1) ? 16.0 : 5.0); (t182454 * (num(({ const Value t182453[] = {get(i_77391, NM(492), SITE(115524)), add(Value(50.0), e_77400), Value(double(i32((num(u_77402) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t182453, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t182449, NM(2), SITE(115525), t182450, uint32_t(1)); }); });
}
}
return undefined;
}
// dorfkirche 87967
Value w12638(const Call& c) { (void)c;     Value K2_77794 = c[0]; Value i_77795 = c[1]; Value T6_77796 = c[2]; 
Value m3_77797 = get(T6_77796, NM(302), SITE(116238));
(void)({ double t183568 = ({ Value t183567 = get(T6_77796, NM(477), SITE(116239)); (num(t183567) - (9.0 * num(m3_77797))); }); Value t183569 = get(T6_77796, NM(8), SITE(116240)); f589(K2_77794, Value(t183568), t183569, m3_77797, made(SHAPE(1563), {get(i_77795, NM(492), SITE(116241)), Value((Jmod(num(get(i_77795, NM(492), SITE(116242))), 3.0) > 0.0)), get(T6_77796, NM(559), SITE(116243)), get(T6_77796, NM(49), SITE(116244))})); });
return undefined;
}
// strip2 88107
Value w12665(const Call& c) { (void)c;     Value K2_77913 = c[0]; Value l_77914 = c[1]; Value T6_77915 = c[2]; 
const Value t183729 = K2_77913; needObject(t183729); Value c2_77916 = get(t183729, NM(186), SITE(116331)); double h4_77917 = (1.9 * num(get(T6_77915, NM(302), SITE(116332)))); double full_77918 = (1.0 - (0.8 * num(get(K2_77913, NM(294), SITE(116333)))));
(void)({ const Value t183730 = c2_77916; invoke(t183730, NM(119), SITE(116334), nullptr, uint32_t(0)); });
(void)({ const Value t183731 = l_77914; ({ const Value t183732[] = {Value(function(w12666, "", 2, {c2_77916, Value(h4_77917), Value(full_77918)}, 2))}; invoke(t183731, NM(21), SITE(116335), t183732, uint32_t(1)); }); });
for (Walk t183733(({ const Value t183735 = ({ const Value t183734 = l_77914; invoke(t183734, NM(74), SITE(116336), nullptr, uint32_t(0)); }); invoke(t183735, NM(59), SITE(116337), nullptr, uint32_t(0)); })); t183733.next();) { Value p_77921 = t183733.now();
(void)({ const Value t183736 = c2_77916; ({ const Value t183737[] = {get(p_77921, NM(7), SITE(116338)), Value((num(get(p_77921, NM(8), SITE(116339))) - (0.25 * h4_77917)))}; invoke(t183736, NM(276), SITE(116340), t183737, uint32_t(2)); }); });
}
(void)({ const Value t183738 = c2_77916; invoke(t183738, NM(277), SITE(116341), nullptr, uint32_t(0)); });
(void)({ const Value t183751 = ({ const Value t183739 = K2_77913; ({ const Value t183740[] = {({ const Value t183741 = K2_77913; ({ const Value t183742[] = {get(T6_77915, NM(493), SITE(116342)), ({ const Value t183743 = K2_77913; ({ const Value t183744[] = {({ const Value t183745 = get(K2_77913, NM(207), SITE(116343)); ({ const Value t183746[] = {({ const Value t183747 = K2_77913; ({ const Value t183748[] = {({ Value t183750 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t183750, ({ double t183749 = Jmod(num(get(T6_77915, NM(127), SITE(116344))), 3.0); (t183749 + ((Jmod(num(get(T6_77915, NM(127), SITE(116345))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_77913, NM(583), SITE(116346))}; invoke(t183747, NM(556), SITE(116347), t183748, uint32_t(3)); }); })}; invoke(t183745, NM(193), SITE(116348), t183746, uint32_t(1)); }); }), Value(0.5)}; invoke(t183743, NM(584), SITE(116349), t183744, uint32_t(2)); }); })}; invoke(t183741, NM(372), SITE(116350), t183742, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_77918)))}; invoke(t183739, NM(555), SITE(116351), t183740, uint32_t(2)); }); }); set(c2_77916, NM(27), t183751, SITE(116352)); t183751; });
(void)({ const Value t183752 = c2_77916; invoke(t183752, NM(204), SITE(116353), nullptr, uint32_t(0)); });
(void)({ const Value t183753 = c2_77916; invoke(t183753, NM(119), SITE(116354), nullptr, uint32_t(0)); });
for (Walk t183754(l_77914); t183754.next();) { Value p_77922 = t183754.now();
{
(void)({ const Value t183755 = c2_77916; ({ const Value t183756[] = {get(p_77922, NM(7), SITE(116355)), get(p_77922, NM(8), SITE(116356))}; invoke(t183755, NM(326), SITE(116357), t183756, uint32_t(2)); }); });
(void)({ const Value t183757 = c2_77916; ({ const Value t183758[] = {get(p_77922, NM(7), SITE(116358)), Value((num(get(p_77922, NM(8), SITE(116359))) - h4_77917))}; invoke(t183757, NM(276), SITE(116360), t183758, uint32_t(2)); }); });
}
}
(void)({ const Value t183761 = ({ const Value t183759 = T6_77915; ({ const Value t183760[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t183759, NM(204), SITE(116361), t183760, uint32_t(1)); }); }); set(c2_77916, NM(289), t183761, SITE(116362)); t183761; });
(void)({ const double t183762 = 0.7; set(c2_77916, NM(290), Value(t183762), SITE(116363)); t183762; });
(void)({ const Value t183763 = c2_77916; invoke(t183763, NM(291), SITE(116364), nullptr, uint32_t(0)); });
return undefined;
}
// heartsOf2 88324
Value w12693(const Call& c) { Globals& G = *now_; (void)c;     Value world_78057 = c[0]; Value t_78058 = c[1]; 
if (({ Value t184026 = get(t_78058, NM(2926), SITE(116512)); equal(t184026, ({ 0.0; undefined; })); })) {
(void)({ const Value t184028 = ({ const Value t184027[] = {world_78057, t_78058}; call(G.middle_2767, undefined, t184027, uint32_t(2)); }); set(t_78058, NM(2926), t184028, SITE(116513)); t184028; });
}
return (truthy(get(t_78058, NM(2926), SITE(116515))) ? listed({get(t_78058, NM(2926), SITE(116514))}) : Value(array()));
}
// gelato 88741
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78169 = c[0]; Value q2_78170 = c[1]; Value T6_78171 = c[2]; 
if ((!truthy(({ const Value t184171[] = {K2_78169}; call(G.warm6_2790, undefined, t184171, uint32_t(1)); })) || less(get(get(K2_78169, NM(501), SITE(116642)), NM(489), SITE(116643)), Value(0.3), 1))) {
return undefined;
}
Value P15_78172 = f477(K2_78169, T6_78171, undefined);
(void)({ const Value t184172[] = {P15_78172, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2795, undefined, t184172, uint32_t(6)); });
for (Walk t184173(listed({Value((-0.8)), Value(0.8)})); t184173.next();) { Value a2_78173 = t184173.now();
(void)({ const Value t184174 = P15_78172; ({ const Value t184175[] = {a2_78173, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t184174, NM(349), SITE(116644), t184175, uint32_t(4)); }); });
}
(void)({ const Value t184176[] = {P15_78172, TX(12457), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2798, undefined, t184176, uint32_t(6)); });
if (truthy(({ const Value t184177[] = {K2_78169}; call(G.out4_2789, undefined, t184177, uint32_t(1)); }))) {
{
(void)({ const Value t184178[] = {K2_78169, q2_78170, Value((-2.0)), made(SHAPE(1903), {Value(1.0), TX(2285)})}; call(G.one6_2792, undefined, t184178, uint32_t(4)); });
{ double e_78174 = 0.0;
for (; (e_78174 < 4.0); (e_78174 = (e_78174 + 1.0))) {
(void)({ const Value t184180 = K2_78169; ({ const Value t184181[] = {({ Value t184182 = add(get(q2_78170, NM(103), SITE(116645)), Value(2.2)); add(t184182, Value((e_78174 * 0.95))); }), get(q2_78170, NM(493), SITE(116646)), (truthy(double(i32(e_78174) & i32(1.0))) ? ({ const Value t184183[] = {K2_78169, ({ Value t184184 = get(q2_78170, NM(495), SITE(116647)); add(t184184, Value(e_78174)); }), made(SHAPE(272), {Value((-1.0))})}; call(G.kids_1166, undefined, t184183, uint32_t(3)); }) : ({ Obj* t184185 = object(3); copyInto(t184185, ({ const Value t184186 = K2_78169; ({ const Value t184187[] = {({ Value t184188 = get(q2_78170, NM(495), SITE(116648)); add(t184188, Value(e_78174)); })}; invoke(t184186, NM(631), SITE(116649), t184187, uint32_t(1)); }); })); t184185->put(NM(370), Value((-1.0))); t184185->put(NM(84), ((e_78174 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); Value{t184185}; }))}; invoke(t184180, NM(505), SITE(116650), t184181, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 88896
Value w12751(const Call& c) { (void)c;   const Value K2_78249 = c.fn->held_()[0]; const Value q2_78250 = c.fn->held_()[1];  Value X_78255 = c[0]; 
return ({ const Value t184392 = get(K2_78249, NM(104), SITE(116761)); ({ const Value t184393[] = {X_78255, get(q2_78250, NM(493), SITE(116762))}; invoke(t184392, NM(81), SITE(116763), t184393, uint32_t(2)); }); });
}
// cheesefire 88901
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78256 = c[0]; Value q2_78257 = c[1]; Value T6_78258 = c[2]; 
Value P15_78259 = f477(K2_78256, T6_78258, undefined);
(void)({ const Value t184394 = P15_78259; ({ const Value t184395[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t184394, NM(210), SITE(116764), t184395, uint32_t(3)); }); });
(void)({ const Value t184396 = P15_78259; ({ const Value t184397[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t184396, NM(562), SITE(116765), t184397, uint32_t(2)); }); });
(void)({ const Value t184398 = P15_78259; ({ const Value t184399[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t184398, NM(476), SITE(116766), t184399, uint32_t(5)); }); });
(void)({ const Value t184400 = P15_78259; ({ const Value t184401[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t184400, NM(572), SITE(116767), t184401, uint32_t(6)); }); });
for (Walk t184402(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t184402.next();) { const Value t184403 = listOf(t184402.now()); Value w_78260 = element(t184403, 0.0); Value h4_78261 = element(t184403, 1.0); Value q3_78262 = element(t184403, 2.0);
{
double f3_78263 = (0.08 * std::sin(({ double t184404 = (num(get(K2_78256, NM(502), SITE(116768))) * 9.0); (t184404 + (num(w_78260) * 20.0)); })));
(void)({ const Value t184405 = P15_78259; ({ const Value t184406[] = {listed({listed({Value((-num(w_78260))), Value(0.06)}), listed({Value(((-num(w_78260)) * 0.8)), Value((num(h4_78261) * 0.55))}), listed({Value(((-num(w_78260)) * 0.35)), Value((num(h4_78261) * 0.4))}), listed({Value(f3_78263), h4_78261}), listed({Value((num(w_78260) * 0.4)), Value((num(h4_78261) * 0.45))}), listed({Value((num(w_78260) * 0.85)), Value(((num(h4_78261) * 0.7) + f3_78263))}), listed({w_78260, Value(0.06)})}), ({ const Value t184407 = K2_78256; ({ const Value t184408[] = {q3_78262, Value(0.9)}; invoke(t184407, NM(555), SITE(116769), t184408, uint32_t(2)); }); }), Value(false)}; invoke(t184405, NM(562), SITE(116770), t184406, uint32_t(3)); }); });
}
}
(void)({ const Value t184409 = P15_78259; ({ const Value t184410[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t184409, NM(573), SITE(116771), t184410, uint32_t(7)); }); });
(void)({ const Value t184411 = P15_78259; ({ const Value t184412[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t184411, NM(476), SITE(116772), t184412, uint32_t(5)); }); });
(void)({ const Value t184413 = P15_78259; ({ const Value t184414[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78259, NM(190), SITE(116773)), Value(1.0)}; invoke(t184413, NM(210), SITE(116774), t184414, uint32_t(3)); }); });
{ double e_78264 = 0.0;
for (; (e_78264 < 3.0); (e_78264 = (e_78264 + 1.0))) {
{ double u_78265 = 0.0;
for (; (u_78265 < 2.0); (u_78265 = (u_78265 + 1.0))) {
(void)({ const Value t184417 = P15_78259; ({ const Value t184418[] = {Value((2.1 + (e_78264 * 0.82))), Value((0.84 + (u_78265 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t184417, NM(476), SITE(116775), t184418, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t184419[] = {K2_78256}; call(G.out4_2789, undefined, t184419, uint32_t(1)); }))) {
{
(void)({ const Value t184420[] = {K2_78256, q2_78257, Value(1.3), made(SHAPE(1906), {TX(1076), Value((-1.0)), TX(1389)})}; call(G.one6_2792, undefined, t184420, uint32_t(4)); });
(void)({ const Value t184421[] = {K2_78256, q2_78257, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184421, uint32_t(5)); });
(void)({ const Value t184422 = K2_78256; ({ const Value t184423[] = {add(get(q2_78257, NM(103), SITE(116776)), Value(6.3)), get(q2_78257, NM(493), SITE(116777)), ({ const Value t184424[] = {K2_78256, get(q2_78257, NM(495), SITE(116778))}; call(G.kids_1166, undefined, t184424, uint32_t(2)); })}; invoke(t184422, NM(505), SITE(116779), t184423, uint32_t(3)); }); });
}
}
return undefined;
}
// near5 89596
Value w12815(const Call& c) { (void)c;     Value K2_78512 = c[0]; 
return Value(function(w12816, "", 1, {K2_78512}, 2));
}
// function 89596
Value w12816(const Call& c) { (void)c;   const Value K2_78512 = c.fn->held_()[0];  Value q2_78513 = c[0]; 
return ({ const Value t184988 = K2_78512; ({ const Value t184989[] = {({ const Value t184990 = K2_78512; ({ const Value t184991[] = {({ const Value t184992 = get(K2_78512, NM(207), SITE(117125)); ({ const Value t184993[] = {q2_78513}; invoke(t184992, NM(193), SITE(117126), t184993, uint32_t(1)); }); }), get(get(K2_78512, NM(207), SITE(117127)), NM(104), SITE(117128)), Value(0.14)}; invoke(t184990, NM(556), SITE(117129), t184991, uint32_t(3)); }); })}; invoke(t184988, NM(555), SITE(117130), t184989, uint32_t(1)); }); });
}
// function 89841
Value w12862(const Call& c) { (void)c;   const Value a2_78727 = c.fn->held_()[0]; const Value b_78728 = c.fn->held_()[1]; const Value n3_78729 = c.fn->held_()[2]; const Value y02_78730 = c.fn->held_()[3]; const Value y12_78731 = c.fn->held_()[4];  Value __78732 = c[0]; Value i_78733 = c[1]; 
return glue({TX(89), ({ const Value t185309 = add(a2_78727, Value(({ double t185308 = ({ double t185307 = (num(b_78728) - num(a2_78727)); (t185307 * num(add(i_78733, Value(1.0)))); }); (t185308 / num(add(n3_78729, Value(1.0)))); }))); ({ const Value t185310[] = {Value(2.0)}; invoke(t185309, NM(437), SITE(117262), t185310, uint32_t(1)); }); }), TX(67), y02_78730, TX(1826), y12_78731});
}
// mesa2 91459
Value w12994(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79506 = c[0]; Value X_79507 = c[1]; Value z_79508 = c[2]; 
return ({ const Value t187753[] = {({ Value t187756 = ({ const Value t187754[] = {sd_79506, Value((1760.0 + double(i32((num(z_79508) / 700.0)) | i32(0.0)))), Value((num(X_79507) / ((num(z_79508) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t187754, uint32_t(3)); }); add(t187756, Value((0.1 * num(({ const Value t187755[] = {sd_79506, Value(1761.0), Value((num(X_79507) / ((num(z_79508) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t187755, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t187753, uint32_t(3)); });
}
// share3 91495
Value w13000(const Call& c) { (void)c;     Value K2_79552 = c[0]; Value k_79553 = c[1]; 
return Value(function(w13001, "", 1, {K2_79552, k_79553}, 2));
}
// warm8 92323
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value e_79758 = c[0]; 
return ({ const Value t188118 = ({ const Value t188117[] = {e_79758}; call(G.dry_2939, undefined, t188117, uint32_t(1)); }); !truthy(t188118) ? t188118 : Value(less(get(get(e_79758, NM(501), SITE(119035)), NM(490), SITE(119036)), Value(14.0), 1)); });
}
// function 94660
Value w13238(const Call& c) { (void)c;   const Value K2_80712 = c.fn->held_()[0]; const Value i_80713 = c.fn->held_()[1];  Value X_80720 = c[0]; 
return ({ const Value t190571 = get(K2_80712, NM(104), SITE(120464)); ({ const Value t190572[] = {X_80720, Value((num(get(i_80713, NM(493), SITE(120465))) - 1.0))}; invoke(t190571, NM(81), SITE(120466), t190572, uint32_t(2)); }); });
}
// r 96042
Value w13404(const Call& c) { (void)c;   const Value d_81627 = c.fn->held_()[0];   
return Value((less(d_81627, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 96378
Value w13438(const Call& c) { (void)c;     Value u_81844 = c[0]; 
return listed({Value((-num(f13434((58.0 + (num(u_81844) * 92.0)))))), Value((58.0 + (num(u_81844) * 92.0)))});
}
// species 97354
Value w13491(const Call& c) { (void)c;     Value r4_82142 = c[0]; 
return (less(r4_82142, Value(0.6), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82142, Value(0.82), 0) ? listed({TX(2567), Value(2.0), Value(4.6)}) : listed({TX(12633), Value(0.8), Value(1.8)})));
}
// bare3 97650
Value w13532(const Call& c) { (void)c;     Value l_82413 = c[0]; 
(void)({ const bool t194442 = true; set(l_82413, NM(294), Value(t194442), SITE(122785)); t194442; });
return l_82413;
}
// people 97864
Value w13569(const Call& c) { Globals& G = *now_; (void)c;     Value c2_82474 = c[0]; Value a2_82475 = c[1]; Value b_82476 = c[2]; Value y_82477 = c[3]; 
double n3_82478 = Jmax(3.0, Jround(((num(b_82476) - num(a2_82475)) / 0.42)));
{ double i_82479 = 0.0;
for (; (i_82479 < n3_82478); (i_82479 = (i_82479 + 1.0))) {
{
Value x_82480 = ({ Value t194544 = add(a2_82475, Value(0.2)); add(t194544, Value((({ double t194543 = ((num(b_82476) - num(a2_82475)) - 0.4); (t194543 * i_82479); }) / (n3_82478 - 1.0)))); }); Value h4_82481 = ({ Value t194546 = add(y_82477, Value(0.42)); add(t194546, Value((0.09 * num(({ const Value t194545[] = {Value(i_82479), Value(77.0)}; call(G.hash_268, undefined, t194545, uint32_t(2)); }))))); });
(void)({ const Value t194547 = c2_82474; ({ const Value t194548[] = {Value((num(x_82480) - 0.17)), y_82477}; invoke(t194547, NM(326), SITE(122823), t194548, uint32_t(2)); }); });
(void)({ const Value t194549 = c2_82474; ({ const Value t194550[] = {Value((num(x_82480) - 0.16)), Value((num(h4_82481) - 0.06))}; invoke(t194549, NM(276), SITE(122824), t194550, uint32_t(2)); }); });
(void)({ const Value t194551 = c2_82474; ({ const Value t194552[] = {Value((num(x_82480) - 0.14)), h4_82481, x_82480, h4_82481}; invoke(t194551, NM(327), SITE(122825), t194552, uint32_t(4)); }); });
(void)({ const Value t194553 = c2_82474; ({ const Value t194554[] = {add(x_82480, Value(0.15)), h4_82481, add(x_82480, Value(0.17)), Value((num(h4_82481) - 0.06))}; invoke(t194553, NM(327), SITE(122826), t194554, uint32_t(4)); }); });
(void)({ const Value t194555 = c2_82474; ({ const Value t194556[] = {add(x_82480, Value(0.18)), y_82477}; invoke(t194555, NM(276), SITE(122827), t194556, uint32_t(2)); }); });
(void)({ const Value t194557 = c2_82474; invoke(t194557, NM(277), SITE(122828), nullptr, uint32_t(0)); });
(void)({ const Value t194558 = c2_82474; ({ const Value t194559[] = {add(x_82480, Value(0.11)), add(h4_82481, Value(0.14))}; invoke(t194558, NM(326), SITE(122829), t194559, uint32_t(2)); }); });
(void)({ const Value t194560 = c2_82474; ({ const Value t194561[] = {x_82480, add(h4_82481, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU39_3084)}; invoke(t194560, NM(275), SITE(122830), t194561, uint32_t(5)); }); });
}
} }
return Value(true);
}
// can2 97961
Value w13578(const Call& c) { (void)c;     Value P15_82522 = c[0]; Value col_82523 = c[1]; Value up6_82524 = c[2]; 
return ({ const Value t194625 = P15_82522; ({ const Value t194626[] = {listed({listed({Value((-0.15)), up6_82524}), listed({Value((-0.15)), add(up6_82524, Value(0.36))}), listed({Value((-0.05)), add(up6_82524, Value(0.42))}), listed({Value(0.13), add(up6_82524, Value(0.42))}), listed({Value(0.16), add(up6_82524, Value(0.34))}), listed({Value(0.16), up6_82524})}), col_82523}; invoke(t194625, NM(562), SITE(122862), t194626, uint32_t(2)); }); });
}
// function 98190
Value w13634(const Call& c) { (void)c;     Value y_82763 = c[0]; 
return listed({listed({Value((-1.5)), y_82763}), listed({Value(0.1), add(y_82763, Value(0.03))})});
}
// photo 98444
Value w13668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82936 = c[0]; Value q2_82937 = c[1]; Value T6_82938 = c[2]; 
(void)({ const Value t195709[] = {K2_82936, q2_82937, made(SHAPE(2043), {({ Value t195712 = listed({TX(186), TX(2169), TX(1504), TX(139)}); element(t195712, double(i32((num(({ const Value t195710 = T6_82938; ({ const Value t195711[] = {Value(1.0)}; invoke(t195710, NM(61), SITE(123541), t195711, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_82937, NM(103), SITE(123542))) - 5.0)), Value(5.0), ({ Value t195715 = listed({TX(7213), TX(2170), TX(13062)}); element(t195715, double(i32((num(({ const Value t195713 = T6_82938; ({ const Value t195714[] = {Value(2.0)}; invoke(t195713, NM(61), SITE(123543), t195714, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_3111, undefined, t195709, uint32_t(3)); });
{ double j_82939 = 0.0;
for (; ({ double t195719 = j_82939; (t195719 < (2.0 + double(i32((num(({ const Value t195717 = T6_82938; ({ const Value t195718[] = {Value(3.0)}; invoke(t195717, NM(61), SITE(123544), t195718, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_82939 = (j_82939 + 1.0))) {
(void)({ const Value t195720 = K2_82936; ({ const Value t195721[] = {({ Value t195722 = get(q2_82937, NM(103), SITE(123545)); add(t195722, Value((j_82939 * 1.4))); }), ({ Value t195723 = get(q2_82937, NM(493), SITE(123546)); add(t195723, Value((0.3 * j_82939))); }), ({ Obj* t195724 = object(6); copyInto(t195724, ({ const Value t195725 = K2_82936; ({ const Value t195726[] = {({ Value t195727 = get(q2_82937, NM(495), SITE(123547)); add(t195727, Value(j_82939)); })}; invoke(t195725, NM(631), SITE(123548), t195726, uint32_t(1)); }); })); t195724->put(NM(297), Value((less(({ const Value t195728 = T6_82938; ({ const Value t195729[] = {Value((6.0 + j_82939))}; invoke(t195728, NM(61), SITE(123549), t195729, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t195724->put(NM(469), TX(2172)); t195724->put(NM(361), ((j_82939 == 1.0) ? TX(1413) : TX(500))); t195724->put(NM(84), (truthy(j_82939) ? ({ 0.0; undefined; }) : TX(1075))); t195724->put(NM(370), Value((truthy(j_82939) ? (-1.0) : 1.0))); Value{t195724}; })}; invoke(t195720, NM(505), SITE(123550), t195721, uint32_t(3)); }); });
} }
return undefined;
}
// function 99079
Value w13741(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83337 = c.fn->held_()[0]; const Value T6_83339 = c.fn->held_()[1]; const double W9_83345 = num(c.fn->held_()[2]); const Value m3_83344 = c.fn->held_()[3]; const Value PY_83342 = c.fn->held_()[4]; const Value i_83338 = c.fn->held_()[5];   
{ double j_83355 = 0.0;
for (; (j_83355 < 7.0); (j_83355 = (j_83355 + 1.0))) {
{
double a2_83356 = ((-0.6) + (j_83355 * 0.2));
Value P15_83357 = ({ const Value t196968[] = {K2_83337, ({ Value t196969 = get(T6_83339, NM(477), SITE(124444)); add(t196969, Value(((a2_83356 * W9_83345) * num(m3_83344)))); }), Value(({ Value t196975 = ({ const Value t196970[] = {({ const Value t196971 = get(K2_83337, NM(104), SITE(124445)); ({ const Value t196972[] = {add(get(i_83338, NM(103), SITE(124446)), Value((a2_83356 * W9_83345))), get(i_83338, NM(493), SITE(124447))}; invoke(t196971, NM(81), SITE(124448), t196972, uint32_t(2)); }); }), get(i_83338, NM(493), SITE(124449))}; call(PY_83342, undefined, t196970, uint32_t(2)); }); (num(t196975) - (((13.0 * (1.0 - (a2_83356 * a2_83356))) * (0.35 + (0.4 * num(({ const Value t196973 = T6_83339; ({ const Value t196974[] = {Value(j_83355)}; invoke(t196973, NM(61), SITE(124450), t196974, uint32_t(1)); }); }))))) * num(m3_83344))); })), Value(Jmax(num(m3_83344), 2.0)), get(T6_83339, NM(49), SITE(124451))}; call(G.pen4_2825, undefined, t196968, uint32_t(5)); });
(void)({ const Value t196976 = P15_83357; ({ const Value t196977[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t196978 = T6_83339; ({ const Value t196979[] = {({ Value t196981 = G.STRONG_3088; element(t196981, Jmod(num(({ double t196980 = (j_83355 * 2.0); add(Value(t196980), get(i_83338, NM(492), SITE(124452))); })), 9.0)); })}; invoke(t196978, NM(559), SITE(124453), t196979, uint32_t(1)); }); }), Value(false)}; invoke(t196976, NM(476), SITE(124454), t196977, uint32_t(6)); }); });
(void)({ const Value t196982 = P15_83357; ({ const Value t196983[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t196984 = T6_83339; ({ const Value t196985[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t196984, NM(559), SITE(124455), t196985, uint32_t(1)); }); })}; invoke(t196982, NM(349), SITE(124456), t196983, uint32_t(4)); }); });
(void)({ const Value t196986 = P15_83357; ({ const Value t196987[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t196988 = T6_83339; ({ const Value t196989[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t196988, NM(559), SITE(124457), t196989, uint32_t(1)); }); }), Value(false)}; invoke(t196986, NM(476), SITE(124458), t196987, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 99845
Value w13790(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value n3_83635 = c.fn->held_()[1]; const Value X_83636 = c.fn->held_()[2]; const Value z_83637 = c.fn->held_()[3]; const Value o_83638 = c.fn->held_()[4];   
return ({ const Value t197866 = K2_83613; ({ const Value t197867[] = {n3_83635, X_83636, z_83637, o_83638}; invoke(t197866, NM(1152), SITE(125012), t197867, uint32_t(4)); }); });
}
// P26 100511
Value w13877(const Call& c) { (void)c;     Value t_83904 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_83904 : ({ const Value t198691[] = {t_83904}; construct(global(NM(274), SITE(125489)), t198691, uint32_t(1)); }));
}
// areca 100890
Value w13933(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199204[] = {Value(4.0), ({ const Value t199205[] = {G.areca_3190}; call(G.mid3_3204, undefined, t199205, uint32_t(1)); })}; call(G.set7_3181, undefined, t199204, uint32_t(2)); });
}
// rear 102350
Value w14019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_84863 = c[0]; Value k_84864 = c[1]; Value f3_84865 = c[2]; 
Value h4_84866 = ({ Value t201079 = G.BIKES_3237; element(t201079, Jmod(num(k_84864), 7.0)); }); Value q2_84867 = ({ const Value t201080 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t201081[] = {Value(function(w14020, "", 1, {h4_84866}, 2))}; invoke(t201080, NM(16), SITE(126893), t201081, uint32_t(1)); }); }); double g_84868 = ((Jmod((num(k_84864) * 7.0), 5.0) - 2.0) * 0.01);
(void)({ const Value t201082 = P15_84863; ({ const Value t201083[] = {Value((-0.055)), Value(0.0), Value(0.11), Value(0.56), ({ const Value t201084[] = {listed({Value(38.0), Value(38.0), Value(40.0)})}; call(f3_84865, undefined, t201084, uint32_t(1)); })}; invoke(t201082, NM(476), SITE(126894), t201083, uint32_t(5)); }); });
(void)({ const Value t201085 = P15_84863; ({ const Value t201086[] = {listed({listed({listed({Value(((-0.3) + g_84868)), Value(1.03)}), listed({Value((0.32 + g_84868)), Value(1.03)})}), listed({listed({Value((-0.24)), Value(1.03)}), listed({Value((-0.3)), Value(1.24)})}), listed({listed({Value(0.24), Value(1.03)}), listed({Value(0.3), Value(1.24)})}), listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(0.0)})})}), ({ const Value t201087[] = {listed({Value(58.0), Value(58.0), Value(62.0)})}; call(f3_84865, undefined, t201087, uint32_t(1)); }), Value(Jmax(1.1, (0.05 * num(get(P15_84863, NM(302), SITE(126895))))))}; invoke(t201085, NM(210), SITE(126896), t201086, uint32_t(3)); }); });
for (Walk t201088(listed({Value((-1.0)), Value(1.0)})); t201088.next();) { Value d_84870 = t201088.now();
(void)({ const Value t201089 = P15_84863; ({ const Value t201090[] = {Value(((num(d_84870) * 0.3) - 0.07)), Value(1.2), Value(0.14), Value(0.1), ({ const Value t201091[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(f3_84865, undefined, t201091, uint32_t(1)); })}; invoke(t201089, NM(476), SITE(126897), t201090, uint32_t(5)); }); });
}
(void)({ const Value t201092 = P15_84863; ({ const Value t201093[] = {listed({listed({Value((-0.12)), Value(0.92)}), listed({Value((-0.1)), Value(1.12)}), listed({Value(0.1), Value(1.12)}), listed({Value(0.12), Value(0.92)})}), ({ const Value t201094[] = {q2_84867}; call(f3_84865, undefined, t201094, uint32_t(1)); })}; invoke(t201092, NM(562), SITE(126898), t201093, uint32_t(2)); }); });
(void)({ const Value t201095 = P15_84863; ({ const Value t201096[] = {listed({listed({Value((-0.13)), Value(0.42)}), listed({Value((-0.17)), Value(0.7)}), listed({Value((-0.13)), Value(0.8)}), listed({Value(0.13), Value(0.8)}), listed({Value(0.17), Value(0.7)}), listed({Value(0.13), Value(0.42)})}), ({ const Value t201097[] = {q2_84867}; call(f3_84865, undefined, t201097, uint32_t(1)); })}; invoke(t201095, NM(562), SITE(126899), t201096, uint32_t(2)); }); });
(void)({ const Value t201098 = P15_84863; ({ const Value t201099[] = {listed({listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.11)), Value(0.86)}), listed({Value(0.11), Value(0.86)}), listed({Value(0.13), Value(0.78)})}), ({ const Value t201100[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; call(f3_84865, undefined, t201100, uint32_t(1)); })}; invoke(t201098, NM(562), SITE(126900), t201099, uint32_t(2)); }); });
(void)({ const Value t201101 = P15_84863; ({ const Value t201102[] = {Value((-0.07)), Value(0.62), Value(0.14), Value(0.08), ({ const Value t201103[] = {listed({Value(176.0), Value(48.0), Value(44.0)})}; call(f3_84865, undefined, t201103, uint32_t(1)); }), Value(false)}; invoke(t201101, NM(476), SITE(126901), t201102, uint32_t(6)); }); });
(void)({ const Value t201104 = P15_84863; ({ const Value t201105[] = {Value((-0.095)), Value(0.4), Value(0.19), Value(0.15), ({ const Value t201106[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; call(f3_84865, undefined, t201106, uint32_t(1)); })}; invoke(t201104, NM(476), SITE(126902), t201105, uint32_t(5)); }); });
(void)({ const Value t201107 = P15_84863; ({ const Value t201108[] = {Value(0.09), Value(0.22), Value(0.09), Value(0.16), ({ const Value t201109[] = {listed({Value(120.0), Value(122.0), Value(126.0)})}; call(f3_84865, undefined, t201109, uint32_t(1)); })}; invoke(t201107, NM(476), SITE(126903), t201108, uint32_t(5)); }); });
return undefined;
}
// stall 102365
Value w14023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84877 = c[0]; Value q2_84878 = c[1]; Value T6_84879 = c[2]; 
const Value t201119 = T6_84879; needObject(t201119); Value r4_84880 = get(t201119, NM(61), SITE(126911)); Value m3_84881 = get(t201119, NM(302), SITE(126912)); Value P15_84882 = ({ const Value t201120[] = {K2_84877, get(T6_84879, NM(7), SITE(126913)), get(T6_84879, NM(8), SITE(126914)), m3_84881, get(T6_84879, NM(190), SITE(126915))}; call(G.pen5_3174, undefined, t201120, uint32_t(5)); }); Value f3_84883 = get(T6_84879, NM(204), SITE(126916)); const Value t201121 = K2_84877; needObject(t201121); Value L5_84884 = get(t201121, NM(207), SITE(126917)); Value blue2_84885 = (less(({ const Value t201122[] = {Value(1.0)}; call(r4_84880, undefined, t201122, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t201123 = T6_84879; ({ const Value t201124[] = {get(T6_84879, NM(7), SITE(126918)), get(T6_84879, NM(8), SITE(126919)), Value(2.0)}; invoke(t201123, NM(239), SITE(126920), t201124, uint32_t(3)); }); });
(void)({ const double t201125 = 0.9; set(get(K2_84877, NM(186), SITE(126921)), NM(290), Value(t201125), SITE(126922)); t201125; });
(void)({ const Value t201126 = P15_84882; ({ const Value t201127[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t201128[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_84883, undefined, t201128, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_84881))))}; invoke(t201126, NM(210), SITE(126923), t201127, uint32_t(3)); }); });
(void)({ const Value t201129[] = {K2_84877, P15_84882, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t201130[] = {blue2_84885}; call(f3_84883, undefined, t201130, uint32_t(1)); })}; call(G.tarp2_3238, undefined, t201129, uint32_t(6)); });
(void)({ const Value t201131 = K2_84877; ({ const Value t201132[] = {add(get(q2_84878, NM(103), SITE(126924)), Value(0.4)), add(get(q2_84878, NM(493), SITE(126925)), Value(0.4)), ({ Obj* t201133 = object(3); copyInto(t201133, ({ const Value t201134 = K2_84877; ({ const Value t201135[] = {get(q2_84878, NM(495), SITE(126926))}; invoke(t201134, NM(631), SITE(126927), t201135, uint32_t(1)); }); })); t201133->put(NM(361), TX(500)); t201133->put(NM(370), Value((-1.0))); Value{t201133}; })}; invoke(t201131, NM(505), SITE(126928), t201132, uint32_t(3)); }); });
if (equal(({ const Value t201136[] = {get(K2_84877, NM(500), SITE(126929)), get(q2_84878, NM(103), SITE(126930))}; call(G.peopleAt_991, undefined, t201136, uint32_t(2)); }), TX(1273))) {
(void)({ const Value t201137[] = {K2_84877, ({ const Value t201138 = K2_84877; ({ const Value t201139[] = {add(get(q2_84878, NM(103), SITE(126931)), Value(0.4)), add(get(q2_84878, NM(493), SITE(126932)), Value(0.4))}; invoke(t201138, NM(592), SITE(126933), t201139, uint32_t(2)); }); }), get(T6_84879, NM(8), SITE(126934)), m3_84881, Value(1.74), Value(0.27)}; call(G.cone4_3223, undefined, t201137, uint32_t(6)); });
}
(void)({ const Value t201140 = P15_84882; ({ const Value t201141[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t201142[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_84883, undefined, t201142, uint32_t(1)); })}; invoke(t201140, NM(476), SITE(126935), t201141, uint32_t(5)); }); });
{ double j_84886 = 0.0;
for (; (j_84886 < 4.0); (j_84886 = (j_84886 + 1.0))) {
for (Walk t201144(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t201144.next();) { const Value t201145 = listOf(t201144.now()); Value a2_84887 = element(t201145, 0.0); Value b_84888 = element(t201145, 1.0);
(void)({ const Value t201146 = P15_84882; ({ const Value t201147[] = {add(Value(((-1.55) + (j_84886 * 0.8))), a2_84887), add(Value(0.84), b_84888), Value(0.1), ({ const Value t201148[] = {({ Value t201150 = G.FRUIT3_3236; element(t201150, Jmod(num(({ double t201149 = j_84886; add(Value(t201149), get(q2_84878, NM(495), SITE(126936))); })), 5.0)); })}; call(f3_84883, undefined, t201148, uint32_t(1)); }), Value(less(m3_84881, Value(14.0), 1))}; invoke(t201146, NM(349), SITE(126937), t201147, uint32_t(5)); }); });
}
} }
if (less(({ const Value t201151[] = {Value(2.0)}; call(r4_84880, undefined, t201151, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84889 = 0.0;
for (; (e_84889 < 5.0); (e_84889 = (e_84889 + 1.0))) {
(void)({ const Value t201153 = P15_84882; ({ const Value t201154[] = {Value(((-2.7) + (e_84889 * 0.2))), Value((0.16 + (double(i32(e_84889) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t201155[] = {listed({Value(126.0), Value(148.0), Value(95.0)})}; call(f3_84883, undefined, t201155, uint32_t(1)); }), Value(less(m3_84881, Value(14.0), 1))}; invoke(t201153, NM(349), SITE(126938), t201154, uint32_t(5)); }); });
} }
}
if (less(get(L5_84884, NM(65), SITE(126939)), Value(0.01), 1)) {
(void)({ const Value t201156[] = {K2_84877, P15_84882, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM15_3165, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t201156, uint32_t(6)); });
}
if (less(({ const Value t201157[] = {Value(3.0)}; call(r4_84880, undefined, t201157, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201158[] = {K2_84877, add(get(q2_84878, NM(103), SITE(126940)), Value(3.6)), get(q2_84878, NM(493), SITE(126941)), get(q2_84878, NM(495), SITE(126942))}; call(G.scoot_3241, undefined, t201158, uint32_t(4)); });
}
return undefined;
}
// at19 104469
Value f14151(double a2_85873, Value z_85874, Value K2_85847, Value X_85855, Value H7_85858) { 
return listed({({ const Value t204019 = K2_85847; ({ const Value t204020[] = {add(X_85855, Value(a2_85873)), z_85874}; invoke(t204019, NM(592), SITE(128789), t204020, uint32_t(2)); }); }), add(({ const Value t204021 = K2_85847; ({ const Value t204022[] = {H7_85858, z_85874}; invoke(t204021, NM(593), SITE(128790), t204022, uint32_t(2)); }); }), Value(1.0))});
}
// clouds 108325
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value X_87548 = c[0]; Value z_87549 = c[1]; Value base11_87550 = c[2]; Value k_87551 = c[3]; Value sd_87552 = c[4]; 
Value n3_87553 = ({ const Value t208403[] = {sd_87552, k_87551, X_87548, Value(((num(z_87549) * 0.42) + 230.0)), Value(((num(z_87549) * 0.15) + 70.0)), Value(((num(z_87549) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208403, uint32_t(6)); }); double off3_87554 = Jmax(0.0, (num(z_87549) - 38.0)); Value open11_87555 = ({ const Value t208404[] = {z_87549, Value(function(w14471, "", 1, {sd_87552, X_87548}, 2))}; call(G.softly_3395, undefined, t208404, uint32_t(2)); }); Value r4_87556 = ({ const Value t208405[] = {sd_87552, add(k_87551, Value(100.0)), X_87548, Value(((num(z_87549) * 0.28) + 700.0))}; call(G.ridge5_3390, undefined, t208405, uint32_t(4)); });
if (less(z_87549, Value(60.0), 0)) {
return Value((num(base11_87550) - ((off3_87554 * 0.5) * num(open11_87555))));
}
Value hill2_87557 = ({ Value t208406 = add(base11_87550, Value(((Jmin(off3_87554, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_87553)))))); add(t208406, Value((Jmax(0.0, (num(z_87549) - 2200.0)) * 0.02))); }); double cape2_87558 = (num(({ const Value t208407[] = {sd_87552, add(k_87551, Value(200.0)), Value((num(X_87548) / ((num(z_87549) * 0.5) + 800.0)))}; call(G.noise_269, undefined, t208407, uint32_t(3)); })) - 0.06); Value out10_87559 = (less(z_87549, Value(2000.0), 0) ? Value(({ Value t208409 = ({ const Value t208408[] = {Value(20.0), z_87549}; call(G.deep2_3394, undefined, t208408, uint32_t(2)); }); Jmax(num(t208409), (num(base11_87550) - (off3_87554 * (0.62 + (0.35 * num(n3_87553)))))); })) : ((cape2_87558 > 0.0) ? Value(({ double t208410 = ((1.0 - std::exp(((-cape2_87558) * 4.2))) * (less(z_87549, Value(20000.0), 1) ? 900.0 : 620.0)); (t208410 * (0.55 + (0.6 * num(r4_87556)))); })) : ({ const Value t208411[] = {Value(25.0), z_87549}; call(G.deep2_3394, undefined, t208411, uint32_t(2)); })));
return ({ const Value t208412[] = {hill2_87557, out10_87559, open11_87555}; call(G.mix3_265, undefined, t208412, uint32_t(3)); });
}
// mm 108357
Value w14479(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// liveoak 109329
Value w14537(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208697[] = {Value(5.0), ({ const Value t208698[] = {G.liveoak_3431}; call(G.mid3_3204, undefined, t208698, uint32_t(1)); })}; call(G.set7_3181, undefined, t208697, uint32_t(2)); });
}
// raceboats 109868
Value w14565(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87896 = c[0]; Value i_87897 = c[1]; Value T6_87898 = c[2]; 
const Value t209078 = K2_87896; needObject(t209078); Value c2_87899 = get(t209078, NM(186), SITE(131710)); Value css12_87900 = get(t209078, NM(555), SITE(131711)); Value L5_87901 = get(t209078, NM(207), SITE(131712)); Value time_87902 = get(t209078, NM(502), SITE(131713)); Value t0_87903 = add(time_87902, Value((num(({ const Value t209079 = T6_87898; ({ const Value t209080[] = {Value(1.0)}; invoke(t209079, NM(61), SITE(131714), t209080, uint32_t(1)); }); })) * 120.0)));
{ double j_87904 = 0.0;
for (; (j_87904 < 3.0); (j_87904 = (j_87904 + 1.0))) {
{
const Value t209085 = listOf(({ const Value t209082[] = {Value(({ double t209084 = (num(t0_87903) - j_87904); (t209084 - (0.4 * std::sin(({ double t209083 = (num(time_87902) * 0.21); (t209083 + (j_87904 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2972, undefined, t209082, uint32_t(4)); })); Value u_87905 = element(t209085, 0.0); Value off3_87906 = element(t209085, 1.0); Value h4_87907 = element(t209085, 2.0); Value z_87908 = add(Value(({ Value t209086 = get(i_87897, NM(493), SITE(131715)); (num(t209086) * (1.0 - (0.1 * j_87904))); })), off3_87906); double m3_87909 = ({ Value t209087 = get(K2_87896, NM(116), SITE(131716)); (num(t209087) / num(add(z_87908, get(K2_87896, NM(587), SITE(131717))))); }); Value X_87910 = add(get(i_87897, NM(103), SITE(131718)), u_87905); Value x_87911 = ({ const Value t209088 = K2_87896; ({ const Value t209089[] = {X_87910, z_87908}; invoke(t209088, NM(592), SITE(131719), t209089, uint32_t(2)); }); }); double hop2_87912 = (0.5 * std::fabs(std::sin(({ double t209090 = (num(time_87902) * 2.1); (t209090 + (j_87904 * 1.7)); })))); Value P15_87913 = ({ const Value t209091[] = {K2_87896, x_87911, Value((num(({ const Value t209092 = K2_87896; ({ const Value t209093[] = {Value(0.0), z_87908}; invoke(t209092, NM(593), SITE(131720), t209093, uint32_t(2)); }); })) - (hop2_87912 * m3_87909))), Value((m3_87909 * 1.5)), get(T6_87898, NM(49), SITE(131721)), ({ const Value t209094[] = {h4_87907, Value(0.26)}; call(G.broad_2974, undefined, t209094, uint32_t(2)); })}; call(G.pen5_3174, undefined, t209091, uint32_t(6)); });
if ((less(x_87911, Value((num(get(get(K2_87896, NM(476), SITE(131722)), NM(7), SITE(131723))) - 160.0)), 0) || less(x_87911, add(get(K2_87896, NM(595), SITE(131724)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t209095 = 0.8; set(c2_87899, NM(290), Value(t209095), SITE(131725)); t209095; });
Value g_87914 = ({ const Value t209096 = c2_87899; ({ const Value t209097[] = {({ const Value t209098 = P15_87913; ({ const Value t209099[] = {Value((-5.0))}; invoke(t209098, NM(477), SITE(131726), t209099, uint32_t(1)); }); }), Value(0.0), ({ const Value t209100 = P15_87913; ({ const Value t209101[] = {Value((-70.0))}; invoke(t209100, NM(477), SITE(131727), t209101, uint32_t(1)); }); }), Value(0.0)}; invoke(t209096, NM(301), SITE(131728), t209097, uint32_t(4)); }); });
(void)({ const Value t209102 = g_87914; ({ const Value t209103[] = {Value(0.0), ({ const Value t209104[] = {({ const Value t209105 = K2_87896; ({ const Value t209106[] = {get(L5_87901, NM(49), SITE(131729)), G.WHITE17_3410, Value((0.85 * num(get(L5_87901, NM(576), SITE(131730)))))}; invoke(t209105, NM(556), SITE(131731), t209106, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L5_87901, NM(576), SITE(131732))))))}; call(css12_87900, undefined, t209104, uint32_t(2)); })}; invoke(t209102, NM(45), SITE(131733), t209103, uint32_t(2)); }); });
(void)({ const Value t209107 = g_87914; ({ const Value t209108[] = {Value(1.0), ({ const Value t209109[] = {get(L5_87901, NM(49), SITE(131734)), Value(0.0)}; call(css12_87900, undefined, t209109, uint32_t(2)); })}; invoke(t209107, NM(45), SITE(131735), t209108, uint32_t(2)); }); });
(void)({ const Value t209110 = g_87914; set(c2_87899, NM(27), t209110, SITE(131736)); t209110; });
(void)({ const Value t209111 = c2_87899; invoke(t209111, NM(119), SITE(131737), nullptr, uint32_t(0)); });
(void)({ const Value t209112 = c2_87899; ({ const Value t209113[] = {({ const Value t209114 = P15_87913; ({ const Value t209115[] = {Value((-3.0))}; invoke(t209114, NM(477), SITE(131738), t209115, uint32_t(1)); }); }), ({ const Value t209116 = P15_87913; ({ const Value t209117[] = {Value((-0.4))}; invoke(t209116, NM(560), SITE(131739), t209117, uint32_t(1)); }); })}; invoke(t209112, NM(326), SITE(131740), t209113, uint32_t(2)); }); });
(void)({ const Value t209118 = c2_87899; ({ const Value t209119[] = {({ const Value t209120 = P15_87913; ({ const Value t209121[] = {Value((-12.0))}; invoke(t209120, NM(477), SITE(131741), t209121, uint32_t(1)); }); }), ({ const Value t209122 = P15_87913; ({ const Value t209123[] = {Value(4.4)}; invoke(t209122, NM(560), SITE(131742), t209123, uint32_t(1)); }); }), ({ const Value t209124 = P15_87913; ({ const Value t209125[] = {Value((-26.0))}; invoke(t209124, NM(477), SITE(131743), t209125, uint32_t(1)); }); }), ({ const Value t209126 = P15_87913; ({ const Value t209127[] = {Value(1.6)}; invoke(t209126, NM(560), SITE(131744), t209127, uint32_t(1)); }); })}; invoke(t209118, NM(327), SITE(131745), t209119, uint32_t(4)); }); });
(void)({ const Value t209128 = c2_87899; ({ const Value t209129[] = {({ const Value t209130 = P15_87913; ({ const Value t209131[] = {Value((-70.0))}; invoke(t209130, NM(477), SITE(131746), t209131, uint32_t(1)); }); }), ({ const Value t209132 = P15_87913; ({ const Value t209133[] = {Value(0.2)}; invoke(t209132, NM(560), SITE(131747), t209133, uint32_t(1)); }); })}; invoke(t209128, NM(276), SITE(131748), t209129, uint32_t(2)); }); });
(void)({ const Value t209134 = c2_87899; ({ const Value t209135[] = {({ const Value t209136 = P15_87913; ({ const Value t209137[] = {Value((-70.0))}; invoke(t209136, NM(477), SITE(131749), t209137, uint32_t(1)); }); }), ({ const Value t209138 = P15_87913; ({ const Value t209139[] = {Value((-0.5))}; invoke(t209138, NM(560), SITE(131750), t209139, uint32_t(1)); }); })}; invoke(t209134, NM(276), SITE(131751), t209135, uint32_t(2)); }); });
(void)({ const Value t209140 = c2_87899; invoke(t209140, NM(277), SITE(131752), nullptr, uint32_t(0)); });
(void)({ const Value t209141 = c2_87899; invoke(t209141, NM(204), SITE(131753), nullptr, uint32_t(0)); });
(void)({ const Value t209142 = P15_87913; ({ const Value t209143[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t209144 = T6_87898; ({ const Value t209145[] = {({ Value t209146 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t209146, j_87904); })}; invoke(t209144, NM(559), SITE(131754), t209145, uint32_t(1)); }); })}; invoke(t209142, NM(747), SITE(131755), t209143, uint32_t(2)); }); });
(void)({ const Value t209147 = P15_87913; ({ const Value t209148[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t209149 = T6_87898; ({ const Value t209150[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t209149, NM(559), SITE(131756), t209150, uint32_t(1)); }); })}; invoke(t209147, NM(562), SITE(131757), t209148, uint32_t(2)); }); });
(void)({ const Value t209151 = P15_87913; ({ const Value t209152[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t209153[] = {G.WHITE17_3410, Value(0.7)}; call(css12_87900, undefined, t209153, uint32_t(2)); }), Value(1.0)}; invoke(t209151, NM(210), SITE(131758), t209152, uint32_t(3)); }); });
if (less(get(L5_87901, NM(65), SITE(131759)), Value(0.1), 1)) {
(void)({ const Value t209154[] = {K2_87896, P15_87913, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE17_3410}; call(G.lampRow_3234, undefined, t209154, uint32_t(4)); });
}
}
} }
(void)({ const double t209155 = 1.0; set(c2_87899, NM(30), Value(t209155), SITE(131760)); t209155; });
return undefined;
}
// armadillo 111088
Value w14682(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88806 = c[0]; Value q2_88807 = c[1]; Value T6_88808 = c[2]; 
const Value t211993 = listOf(({ const Value t211989[] = {({ Value t211992 = get(K2_88806, NM(502), SITE(133526)); add(t211992, Value((num(({ const Value t211990 = T6_88808; ({ const Value t211991[] = {Value(2.0)}; invoke(t211990, NM(61), SITE(133527), t211991, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_3453, undefined, t211989, uint32_t(3)); })); Value at19_88809 = element(t211993, 0.0); Value dir_88810 = element(t211993, 1.0); Value P15_88811 = ({ const Value t211994[] = {K2_88806, ({ Value t211995 = get(T6_88808, NM(7), SITE(133528)); add(t211995, Value((num(at19_88809) * num(get(T6_88808, NM(302), SITE(133529)))))); }), get(T6_88808, NM(8), SITE(133530)), get(T6_88808, NM(302), SITE(133531)), get(T6_88808, NM(190), SITE(133532)), dir_88810}; call(G.pen5_3174, undefined, t211994, uint32_t(6)); });
Value g_88812 = ({ const Value t211996 = T6_88808; ({ const Value t211997[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t211996, NM(204), SITE(133533), t211997, uint32_t(1)); }); }); double s2_88813 = (0.05 * std::sin((num(get(K2_88806, NM(502), SITE(133534))) * 7.0)));
for (Walk t211998(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t211998.next();) { const Value t211999 = listOf(t211998.now()); Value a2_88814 = element(t211999, 0.0); Value e_88815 = element(t211999, 1.0);
(void)({ const Value t212000 = P15_88811; ({ const Value t212001[] = {listed({listed({listed({a2_88814, Value(0.12)}), listed({add(a2_88814, Value((s2_88813 * num(e_88815)))), Value(0.01)})})}), g_88812, Value(Jmax(1.2, (0.05 * num(get(T6_88808, NM(302), SITE(133535))))))}; invoke(t212000, NM(210), SITE(133536), t212001, uint32_t(3)); }); });
}
(void)({ const Value t212002 = P15_88811; ({ const Value t212003[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_88812, Value(Jmax(1.0, (0.035 * num(get(T6_88808, NM(302), SITE(133537))))))}; invoke(t212002, NM(210), SITE(133538), t212003, uint32_t(3)); }); });
(void)({ const Value t212004 = P15_88811; ({ const Value t212005[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_88812}; invoke(t212004, NM(562), SITE(133539), t212005, uint32_t(2)); }); });
(void)({ const Value t212006 = P15_88811; ({ const Value t212007[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_88812}; invoke(t212006, NM(747), SITE(133540), t212007, uint32_t(2)); }); });
(void)({ const Value t212008 = P15_88811; ({ const Value t212009[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t212010 = K2_88806; ({ const Value t212011[] = {G.BLACK15_3412, Value(0.4)}; invoke(t212010, NM(555), SITE(133541), t212011, uint32_t(2)); }); }), Value(0.8)}; invoke(t212008, NM(210), SITE(133542), t212009, uint32_t(3)); }); });
return undefined;
}
// function 112898
Value w14805(const Call& c) { (void)c;     const Value t214288 = listOf(c[0]); Value x_89587 = element(t214288, 0.0); Value y_89588 = element(t214288, 1.0); 
return listed({x_89587, Value((num(y_89588) - 3.0))});
}
// tubers 113395
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89930 = c[0]; Value q2_89931 = c[1]; Value T6_89932 = c[2]; 
Value f3_89933 = get(T6_89932, NM(204), SITE(135413)); const Value t215432 = listOf(({ const Value t215431[] = {K2_89930, T6_89932, Value(0.5), Value(30.0)}; call(G.pace3_3527, undefined, t215431, uint32_t(4)); })); Value u_89934 = element(t215432, 0.0); Value a2_89935 = element(t215432, 1.0);
(void)({ const Value t215433[] = {K2_89930, a2_89935, Value(function(w14854, "", 0, {q2_89931, u_89934, K2_89930, T6_89932, f3_89933}, 2))}; call(G.faded2_3528, undefined, t215433, uint32_t(3)); });
return undefined;
}
// x 113429
double f14857(double u_89961, double a2_89955, double d_89958) { 
return (a2_89955 + (u_89961 * d_89958));
}
// function 113490
Value w14864(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90016 = num(c.fn->held_()[0]); const double r4_90013 = num(c.fn->held_()[1]); const double h4_90014 = num(c.fn->held_()[2]); const double d_90005 = num(c.fn->held_()[3]);  Value __90018 = c[0]; Value e_90019 = c[1]; 
double a2_90020 = ({ double t215664 = (num(e_90019) / 18.0); (t215664 * G.TAU45_3475); });
return listed({Value(f14863((cx_90016 + (std::cos(a2_90020) * r4_90013)), d_90005)), Value((h4_90014 + ((std::sin(a2_90020) * r4_90013) * 0.4)))});
}
// function 113589
Value w14874(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90074 = c.fn->held_()[0]; const Value q2_90075 = c.fn->held_()[1]; const double dir_90077 = num(c.fn->held_()[2]); const Value u_90078 = c.fn->held_()[3]; const Value T6_90076 = c.fn->held_()[4];   
{ double e_90084 = 0.0;
for (; (e_90084 < 6.0); (e_90084 = (e_90084 + 1.0))) {
(void)({ const Value t215873 = K2_90074; ({ const Value t215874[] = {({ Value t215876 = get(q2_90075, NM(103), SITE(135664)); add(t215876, Value((dir_90077 * ({ double t215875 = (num(u_90078) - (truthy(e_90084) ? 1.6 : 0.0)); (t215875 - (e_90084 * 0.8)); })))); }), ({ Value t215877 = get(q2_90075, NM(493), SITE(135665)); add(t215877, Value((Jmod(e_90084, 3.0) * 0.4))); }), ({ Obj* t215878 = object(4); copyInto(t215878, ({ const Value t215879 = K2_90074; ({ const Value t215880[] = {({ Value t215881 = get(q2_90075, NM(495), SITE(135666)); add(t215881, Value(e_90084)); })}; invoke(t215879, NM(631), SITE(135667), t215880, uint32_t(1)); }); })); t215878->put(NM(370), Value(dir_90077)); t215878->put(NM(496), Value(({ double t215882 = (num(u_90078) * 4.0); (t215882 + e_90084); }))); copyInto(t215878, (truthy(e_90084) ? Value(object()) : made(SHAPE(248), {TX(13487), TX(13487)}))); Value{t215878}; })}; invoke(t215873, NM(505), SITE(135668), t215874, uint32_t(3)); }); });
} }
const Value t215885 = listOf(({ const Value t215883[] = {K2_90074, ({ Value t215884 = get(q2_90075, NM(103), SITE(135669)); add(t215884, Value((dir_90077 * num(add(u_90078, Value(0.5)))))); }), get(q2_90075, NM(493), SITE(135670))}; call(G.foot4_3225, undefined, t215883, uint32_t(3)); })); Value x_90080 = element(t215885, 0.0); Value y_90081 = element(t215885, 1.0); Value m3_90082 = element(t215885, 2.0); Value P15_90083 = ({ const Value t215886[] = {K2_90074, x_90080, y_90081, m3_90082, get(T6_90076, NM(190), SITE(135671)), Value(dir_90077)}; call(G.pen5_3174, undefined, t215886, uint32_t(6)); });
(void)({ const Value t215887 = P15_90083; ({ const Value t215888[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t215889 = K2_90074; ({ const Value t215890[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t215889, NM(555), SITE(135672), t215890, uint32_t(1)); }); })}; invoke(t215887, NM(476), SITE(135673), t215888, uint32_t(5)); }); });
(void)({ const Value t215891 = P15_90083; ({ const Value t215892[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t215893 = T6_90076; ({ const Value t215894[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t215893, NM(204), SITE(135674), t215894, uint32_t(1)); }); }), Value(1.0)}; invoke(t215891, NM(210), SITE(135675), t215892, uint32_t(3)); }); });
(void)({ const Value t215895[] = {K2_90074, ({ const Value t215896 = P15_90083; ({ const Value t215897[] = {Value(0.0)}; invoke(t215896, NM(477), SITE(135676), t215897, uint32_t(1)); }); }), ({ const Value t215898 = P15_90083; ({ const Value t215899[] = {Value(0.83)}; invoke(t215898, NM(560), SITE(135677), t215899, uint32_t(1)); }); }), Value((6.0 * num(m3_90082))), G.WARM19_3477, Value(0.6)}; call(G.glow3_3175, undefined, t215895, uint32_t(6)); });
return undefined;
}
// park4 113779
bool f14889(Value q2_90171, Value sd_90167) { Globals& G = *now_; 
return less(({ const Value t216109[] = {sd_90167, Value(2700.0), q2_90171}; call(G.hash_268, undefined, t216109, uint32_t(3)); }), Value(0.74), 1);
}
// nameAt 115919
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value l_90908 = c[0]; Value n3_90909 = c[1]; 
double b_90910 = std::floor((num(n3_90909) / 22.0)); double p_90911 = (num(n3_90909) - (b_90910 * 22.0)); double u_90912 = ((p_90911 < 11.0) ? 0.0 : 1.0); double at19_90913 = (1.0 + std::floor((10.0 * num(({ const Value t217390[] = {Value(7910.0), Value(b_90910), Value(u_90912)}; call(G.hash_268, undefined, t217390, uint32_t(3)); }))))); double off3_90914 = std::floor((11.0 * num(({ const Value t217391[] = {Value(7911.0), Value(b_90910), Value(u_90912)}; call(G.hash_268, undefined, t217391, uint32_t(3)); }))));
return element(l_90908, ((u_90912 * 11.0) + Jmod((((p_90911 - (u_90912 * 11.0)) * at19_90913) + off3_90914), 11.0)));
}
// hives 116143
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91045 = c[0]; 
for (Walk t217710(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t217710.next();) { const Value t217711 = listOf(t217710.now()); Value x_91046 = element(t217711, 0.0); Value q2_91047 = element(t217711, 1.0);
{
for (Walk t217712(listed({Value((-0.3)), Value(0.3)})); t217712.next();) { Value e_91048 = t217712.now();
(void)({ const Value t217713 = B14_91045; ({ const Value t217714[] = {Value((num(add(x_91046, e_91048)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_3664}; invoke(t217713, NM(476), SITE(136680), t217714, uint32_t(5)); }); });
}
{ double i_91049 = 0.0;
for (; (i_91049 < 3.0); (i_91049 = (i_91049 + 1.0))) {
(void)({ const Value t217716 = B14_91045; ({ const Value t217717[] = {Value((num(x_91046) - 0.42)), Value((0.3 + (i_91049 * 0.32))), Value(0.84), Value(0.3), q2_91047}; invoke(t217716, NM(476), SITE(136681), t217717, uint32_t(5)); }); });
} }
(void)({ const Value t217718 = B14_91045; ({ const Value t217719[] = {Value((num(x_91046) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t217718, NM(476), SITE(136682), t217719, uint32_t(5)); }); });
(void)({ const Value t217720 = B14_91045; ({ const Value t217721[] = {Value((num(x_91046) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t217720, NM(476), SITE(136683), t217721, uint32_t(6)); }); });
}
}
return undefined;
}
// function 116209
Value w15122(const Call& c) { (void)c;     Value p_91078 = c[0]; Value i_91079 = c[1]; 
return (equal(i_91079, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91078);
}
// clock 116213
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91080 = c[0]; Value w_91081 = c[1]; Value h4_91082 = c[2]; 
(void)({ const Value t217818 = B14_91080; ({ const Value t217819[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91082, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t217818, NM(476), SITE(136723), t217819, uint32_t(5)); }); });
(void)({ const Value t217820 = B14_91080; ({ const Value t217821[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217820, NM(476), SITE(136724), t217821, uint32_t(5)); }); });
(void)({ const Value t217822 = B14_91080; ({ const Value t217823[] = {Value((-1.8)), h4_91082, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t217822, NM(476), SITE(136725), t217823, uint32_t(5)); }); });
(void)({ const Value t217824[] = {B14_91080, listed({listed({Value((-1.9)), add(h4_91082, Value(0.5))}), listed({Value(0.0), add(h4_91082, Value(5.0))}), listed({Value(1.9), add(h4_91082, Value(0.5))})}), element(G.ROOFS4_3655, 0.0)}; call(G.tiles2_3653, undefined, t217824, uint32_t(3)); });
(void)({ const Value t217825 = B14_91080; ({ const Value t217826[] = {listed({listed({Value(0.0), add(h4_91082, Value(5.0))}), listed({Value(0.0), add(h4_91082, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t217825, NM(49), SITE(136726), t217826, uint32_t(3)); }); });
(void)({ const Value t217827 = B14_91080; ({ const Value t217828[] = {Value(0.0), add(h4_91082, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t217827, NM(349), SITE(136727), t217828, uint32_t(4)); }); });
(void)({ const Value t217829 = B14_91080; ({ const Value t217830[] = {Value(0.0), Value((num(h4_91082) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t217829, NM(349), SITE(136728), t217830, uint32_t(4)); }); });
(void)({ const Value t217831 = B14_91080; ({ const Value t217832[] = {Value(0.0), Value((num(h4_91082) - 1.8)), Value(1.0), ({ const Value t217833 = B14_91080; ({ const Value t217834[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t217833, NM(220), SITE(136729), t217834, uint32_t(3)); }); })}; invoke(t217831, NM(349), SITE(136730), t217832, uint32_t(4)); }); });
{ double i_91083 = 0.0;
for (; (i_91083 < 12.0); (i_91083 = (i_91083 + 1.0))) {
{
double a2_91084 = ({ double t217836 = (i_91083 / 12.0); (t217836 * G.TAU48_3642); });
(void)({ const Value t217837 = B14_91080; ({ const Value t217838[] = {listed({listed({Value((std::cos(a2_91084) * 0.78)), Value(((num(h4_91082) - 1.8) + (std::sin(a2_91084) * 0.78)))}), listed({Value((std::cos(a2_91084) * 0.92)), Value(((num(h4_91082) - 1.8) + (std::sin(a2_91084) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t217837, NM(49), SITE(136731), t217838, uint32_t(3)); }); });
}
} }
{ double y_91085 = 2.4;
for (; ({ double t217840 = y_91085; (t217840 < (num(h4_91082) - 4.0)); }); (void)(y_91085 = (y_91085 + 3.0))) {
(void)({ const Value t217841[] = {B14_91080, Value((-0.45)), Value(y_91085), Value(0.9), Value(1.4), G.WARM21_3624, Value(1.0), Value(0.0)}; call(G.win2_3651, undefined, t217841, uint32_t(8)); });
} }
(void)({ const Value t217842 = B14_91080; ({ const Value t217843[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t217842, NM(562), SITE(136732), t217843, uint32_t(3)); }); });
return undefined;
}
// statue 116229
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91086 = c[0]; 
(void)({ const Value t217844 = B14_91086; ({ const Value t217845[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3631, 2.0)}; invoke(t217844, NM(476), SITE(136733), t217845, uint32_t(5)); }); });
(void)({ const Value t217846 = B14_91086; ({ const Value t217847[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3631, 1.0)}; invoke(t217846, NM(476), SITE(136734), t217847, uint32_t(5)); }); });
(void)({ const Value t217848 = B14_91086; ({ const Value t217849[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t217848, NM(562), SITE(136735), t217849, uint32_t(2)); }); });
(void)({ const Value t217850 = B14_91086; ({ const Value t217851[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t217850, NM(39), SITE(136736), t217851, uint32_t(5)); }); });
return undefined;
}
// lawn 116406
Value w15150(const Call& c) { (void)c;     Value E2_91189 = c[0]; 
if (less(get(E2_91189, NM(1132), SITE(136908)), Value(0.25), 0)) {
return undefined;
}
Value p_91190 = listed({TX(1079), TX(1381), TX(1668), TX(1079), TX(13604)});
{ double k_91191 = 0.0;
for (; (k_91191 < 4.0); (k_91191 = (k_91191 + 1.0))) {
if (less(({ const Value t218113 = E2_91189; ({ const Value t218114[] = {Value((5.0 + k_91191))}; invoke(t218113, NM(61), SITE(136909), t218114, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218115 = E2_91189; ({ const Value t218116[] = {Value((1.0 + k_91191)), Value(((-2.4) + (k_91191 * 1.5))), made(SHAPE(2155), {element(p_91190, Jmod((({ double t218117 = k_91191; (t218117 + Jmod(num(get(E2_91189, NM(495), SITE(136910))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91191) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218115, NM(425), SITE(136911), t218116, uint32_t(3)); }); });
}
} }
return undefined;
}
// shed 116529
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91255 = c[0]; 
(void)({ const Value t218267 = E2_91255; ({ const Value t218268[] = {TX(4761), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_91255, NM(495), SITE(137029)))), 3.0))}; invoke(t218267, NM(716), SITE(137030), t218268, uint32_t(6)); }); });
if (less(get(E2_91255, NM(1132), SITE(137031)), Value(0.3), 1)) {
{
(void)({ const Value t218269 = get(E2_91255, NM(876), SITE(137032)); ({ const Value t218270[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218271 = E2_91255; ({ const Value t218272[] = {G.POST2_3664}; invoke(t218271, NM(178), SITE(137033), t218272, uint32_t(1)); }); }), Value(true)}; invoke(t218269, NM(476), SITE(137034), t218270, uint32_t(6)); }); });
(void)({ const Value t218273 = E2_91255; ({ const Value t218274[] = {Value(1.0), Value(2.7), made(SHAPE(2167), {TX(1320), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t218273, NM(425), SITE(137035), t218274, uint32_t(3)); }); });
}
}
return undefined;
}
// place32 118373
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value w_91457 = c[0]; Value q2_91458 = c[1]; Value side8_91459 = c[2]; 
return ({ const Value t218637[] = {w_91457, ({ Value t218639 = (less(side8_91459, Value(0.0), 1) ? TX(17) : TX(473)); add(t218639, Value(Jround(num(({ const Value t218638 = get(q2_91458, NM(60), SITE(137301)); !t218638.none() ? t218638 : get(q2_91458, NM(103), SITE(137302)); }))))); }), Value(function(w15237, "", 0, {q2_91458, w_91457, side8_91459}, 2))}; call(G.remember_3687, undefined, t218637, uint32_t(3)); });
}
// bon 121765
Value w15481(const Call& c) { (void)c;     Value d_92673 = c[0]; 
return Value((less(d_92673, Value(222.0), 1) && less(d_92673, Value(230.0), 0)));
}
// season3 122122
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_93021 = c[0]; Value d_93022 = c[1]; 
double k_93023 = Jround((num(d_93022) * 2.0));
if ((!equal(get(G.season3_3944, NM(152), SITE(139359)), Value(k_93023)) || !equal(get(G.season3_3944, NM(117), SITE(139360)), leaf4_93021))) {
{
(void)({ const double t222346 = k_93023; set(G.season3_3944, NM(152), Value(t222346), SITE(139361)); t222346; });
(void)({ const Value t222347 = leaf4_93021; set(G.season3_3944, NM(117), t222347, SITE(139362)); t222347; });
Value l2_93025 = ({ Value t222350 = G.season3_3944; ({ const Value t222349 = ({ Obj* t222348 = object(1); copyInto(t222348, leaf4_93021); Value{t222348}; }); set(t222350, NM(296), t222349, SITE(139363)); t222349; }); }); Value spring2_93027 = ({ const Value t222351[] = {d_93022, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_3896, undefined, t222351, uint32_t(5)); });
for (Walk t222352(listed({TX(2477), TX(2444), TX(2431), TX(2538), TX(2388), TX(1820)})); t222352.next();) { Value n3_93031 = t222352.now();
(void)({ Value t222353 = listed({Value(152.0), Value(173.0), Value(108.0)}); f15539(n3_93031, t222353, Value((0.5 * num(spring2_93027))), l2_93025); });
}
(void)({ Value t222355 = listed({Value(155.0), Value(159.0), Value(98.0)}); f15539(TX(2576), t222355, Value((0.4 * num(({ const Value t222354[] = {d_93022, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_3896, undefined, t222354, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222357 = listed({Value(150.0), Value(159.0), Value(98.0)}); f15539(TX(2445), t222357, Value((0.45 * num(({ const Value t222356[] = {d_93022, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_3896, undefined, t222356, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222359 = listed({Value(186.0), Value(96.0), Value(60.0)}); f15539(TX(1820), t222359, Value((0.8 * num(({ const Value t222358[] = {d_93022, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_3896, undefined, t222358, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222362 = listed({Value(252.0), Value(208.0), Value(219.0)}); f15539(TX(1820), t222362, ({ const Value t222360 = G.WHEN_3897; ({ const Value t222361[] = {d_93022}; invoke(t222360, NM(3350), SITE(139364), t222361, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222365 = listed({Value(204.0), Value(62.0), Value(38.0)}); f15539(TX(2477), t222365, Value((0.94 * num(({ const Value t222363 = G.WHEN_3897; ({ const Value t222364[] = {d_93022}; invoke(t222363, NM(3351), SITE(139365), t222364, uint32_t(1)); }); })))), l2_93025); });
(void)({ Value t222368 = listed({Value(186.0), Value(112.0), Value(56.0)}); f15539(TX(2444), t222368, ({ const Value t222366 = G.WHEN_3897; ({ const Value t222367[] = {d_93022}; invoke(t222366, NM(53), SITE(139366), t222367, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222371 = listed({Value(180.0), Value(122.0), Value(58.0)}); f15539(TX(2388), t222371, Value((0.9 * num(({ const Value t222369 = G.WHEN_3897; ({ const Value t222370[] = {d_93022}; invoke(t222369, NM(53), SITE(139367), t222370, uint32_t(1)); }); })))), l2_93025); });
(void)({ Value t222374 = listed({Value(230.0), Value(186.0), Value(52.0)}); f15539(TX(2431), t222374, ({ const Value t222372 = G.WHEN_3897; ({ const Value t222373[] = {d_93022}; invoke(t222372, NM(3352), SITE(139368), t222373, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222376 = listed({Value(196.0), Value(104.0), Value(50.0)}); f15539(TX(2538), t222376, Value((0.8 * num(({ const Value t222375[] = {d_93022, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_3896, undefined, t222375, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222379 = listed({Value(212.0), Value(196.0), Value(154.0)}); f15539(TX(13660), t222379, ({ const Value t222377 = G.WHEN_3897; ({ const Value t222378[] = {d_93022}; invoke(t222377, NM(3353), SITE(139369), t222378, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222382 = listed({Value(176.0), Value(158.0), Value(112.0)}); f15539(TX(13660), t222382, ({ const Value t222380 = G.WHEN_3897; ({ const Value t222381[] = {d_93022}; invoke(t222380, NM(294), SITE(139370), t222381, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222384 = listed({Value(144.0), Value(168.0), Value(102.0)}); f15539(TX(29), t222384, Value((0.8 * num(({ const Value t222383[] = {d_93022, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_3896, undefined, t222383, uint32_t(5)); })))), l2_93025); });
(void)({ Value t222387 = listed({Value(206.0), Value(44.0), Value(40.0)}); f15539(TX(13661), t222387, ({ const Value t222385 = G.WHEN_3897; ({ const Value t222386[] = {d_93022}; invoke(t222385, NM(3354), SITE(139371), t222386, uint32_t(1)); }); }), l2_93025); });
(void)({ Value t222390 = listed({Value(112.0), Value(128.0), Value(190.0)}); f15539(TX(13662), t222390, Value((0.8 * num(({ const Value t222388 = G.WHEN_3897; ({ const Value t222389[] = {d_93022}; invoke(t222388, NM(3355), SITE(139372), t222389, uint32_t(1)); }); })))), l2_93025); });
for (Keys t222391(G.HELD_3937); t222391.next();) { Value n3_93032 = t222391.now();
{
bool off3_93033 = (equal(n3_93032, TX(1820)) ? (less(d_93022, Value(80.0), 0) || less(d_93022, Value(344.0), 1)) : (equal(n3_93032, TX(2477)) ? (less(d_93022, Value(90.0), 0) || less(d_93022, Value(353.0), 1)) : (equal(n3_93032, TX(2431)) ? (less(d_93022, Value(96.0), 0) || less(d_93022, Value(346.0), 1)) : (less(d_93022, Value(94.0), 0) || less(d_93022, Value(341.0), 1)))));
if (off3_93033) {
(void)({ const Value t222392 = G.BARE2_3943; put(l2_93025, n3_93032, t222392); t222392; });
}
}
}
}
}
Value l_93024 = get(G.season3_3944, NM(296), SITE(139373));
if (truthy(G.POOL3_3938)) {
for (Keys t222393(G.HELD_3937); t222393.next();) { Value n3_93034 = t222393.now();
(void)({ Value t222397 = G.POOL3_3938; ({ const Value t222396 = ({ Value t222395 = element(G.HELD_3937, n3_93034); element(t222395, (({ Value t222394 = element(l_93024, n3_93034); equal(t222394, G.BARE2_3943); }) ? 1.0 : 0.0)); }); put(t222397, n3_93034, t222396); t222396; }); });
}
}
return l_93024;
}
// flank2 122665
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93139 = c[0]; Value P15_93140 = c[1]; Value o_93141 = restArgs(c, 2); 
return ({ const Value t222595[] = {K2_93139, P15_93140, Value(function(w15562, "", 2, {o_93141}, 2))}; call(G.under5_2609, undefined, t222595, uint32_t(3)); });
}
// pole2 124184
Value w15628(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93474 = c[0]; Value P15_93475 = c[1]; Value a2_93476 = c[2]; Value h4_93477 = c[3]; Value w_93478 = c[4]; Value hh_93479 = c[5]; Value t_93480 = c[6]; Value q2_93481 = c[7]; Value t223066 = c[8]; if (t223066.undef()) t223066 = Value(object()); Value o_93482 = t223066; 
Value f3_93483 = ({ const Value t223067[] = {K2_93474}; call(G.near6_3171, undefined, t223067, uint32_t(1)); });
(void)({ const Value t223068 = P15_93475; ({ const Value t223069[] = {listed({listed({listed({a2_93476, Value(0.0)}), listed({a2_93476, h4_93477})})}), ({ const Value t223070[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93483, undefined, t223070, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93475, NM(302), SITE(139712))))))}; invoke(t223068, NM(210), SITE(139713), t223069, uint32_t(3)); }); });
(void)({ const Value t223071[] = {K2_93474, P15_93475, Value((num(a2_93476) - (num(w_93478) / 2.0))), h4_93477, w_93478, hh_93479, t_93480, q2_93481, o_93482}; call(G.plate5_3910, undefined, t223071, uint32_t(9)); });
return undefined;
}
// function 124935
Value w15640(const Call& c) { (void)c;   const Value k_93585 = c.fn->held_()[0];  Value q2_93587 = c[0]; Value e_93588 = c[1]; 
return Value(((num(q2_93587) - ((num(k_93585) * (num(e_93588) - 15.0)) * 100.0)) - 2.0));
}
// footbath 125596
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94069 = c[0]; Value i_94070 = c[1]; Value T6_94071 = c[2]; 
Value P15_94072 = ({ const Value t224895[] = {K2_94069, T6_94071}; call(G.at10_4012, undefined, t224895, uint32_t(2)); }); Value f3_94073 = ({ const Value t224896[] = {K2_94069}; call(G.near6_3171, undefined, t224896, uint32_t(1)); }); Value s2_94074 = get(i_94070, NM(492), SITE(140658));
(void)({ const Value t224897 = P15_94072; ({ const Value t224898[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t224899[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94073, undefined, t224899, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94072, NM(302), SITE(140659))))))}; invoke(t224897, NM(210), SITE(140660), t224898, uint32_t(3)); }); });
(void)({ const Value t224900 = P15_94072; ({ const Value t224901[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t224902[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94073, undefined, t224902, uint32_t(1)); })}; invoke(t224900, NM(476), SITE(140661), t224901, uint32_t(5)); }); });
(void)({ const Value t224903 = P15_94072; ({ const Value t224904[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t224905 = K2_94069; ({ const Value t224906[] = {({ const Value t224907 = K2_94069; ({ const Value t224908[] = {get(get(K2_94069, NM(207), SITE(140662)), NM(579), SITE(140663)), ({ const Value t224909 = get(K2_94069, NM(207), SITE(140664)); ({ const Value t224910[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t224909, NM(193), SITE(140665), t224910, uint32_t(1)); }); }), Value(0.5)}; invoke(t224907, NM(556), SITE(140666), t224908, uint32_t(3)); }); })}; invoke(t224905, NM(555), SITE(140667), t224906, uint32_t(1)); }); }), Value(false)}; invoke(t224903, NM(476), SITE(140668), t224904, uint32_t(6)); }); });
(void)({ const Value t224911[] = {K2_94069, P15_94072, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t224912[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94073, undefined, t224912, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t224911, uint32_t(8)); });
(void)({ const Value t224913[] = {K2_94069, P15_94072, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(614), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3910, undefined, t224913, uint32_t(9)); });
Value t_94075 = ({ const Value t224914[] = {K2_94069}; call(G.hourOf_3893, undefined, t224914, uint32_t(1)); });
if ((less(t_94075, Value(7.0), 1) && less(t_94075, Value(22.0), 0))) {
{
{ double e_94076 = 0.0;
for (; (e_94076 < 4.0); (e_94076 = (e_94076 + 1.0))) {
if (less(({ const Value t224916 = T6_94071; ({ const Value t224917[] = {Value(e_94076)}; invoke(t224916, NM(61), SITE(140669), t224917, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t224918 = K2_94069; ({ const Value t224919[] = {Value(({ double t224920 = (num(get(i_94070, NM(103), SITE(140670))) - 2.8); (t224920 + (e_94076 * 1.8)); })), Value((num(get(i_94070, NM(493), SITE(140671))) - 0.2)), ({ Obj* t224921 = object(4); copyInto(t224921, ({ const Value t224922 = K2_94069; ({ const Value t224923[] = {add(s2_94074, Value(e_94076))}; invoke(t224922, NM(631), SITE(140672), t224923, uint32_t(1)); }); })); t224921->put(NM(361), TX(1320)); t224921->put(NM(370), Value((truthy(double(i32(e_94076) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t224921, (truthy(double(i32(e_94076) & i32(1.0))) ? made(SHAPE(248), {TX(13723), TX(13723)}) : Value(object()))); Value{t224921}; })}; invoke(t224918, NM(505), SITE(140673), t224919, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t224924[] = {K2_94069, P15_94072, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94074}; call(G.steam_3953, undefined, t224924, uint32_t(8)); });
(void)({ const Value t224925[] = {K2_94069, P15_94072, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2467), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t224925, uint32_t(9)); });
return undefined;
}
// alp 127583
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value X_95301 = c[0]; Value z_95302 = c[1]; Value base11_95303 = c[2]; Value k_95304 = c[3]; Value sd_95305 = c[4]; 
Value n3_95306 = ({ const Value t228065[] = {sd_95305, k_95304, X_95301, Value(((num(z_95302) * 0.42) + 230.0)), Value(((num(z_95302) * 0.15) + 70.0)), Value(((num(z_95302) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228065, uint32_t(6)); }); double off3_95307 = Jmax(0.0, (num(z_95302) - 38.0)); Value open11_95308 = ({ const Value t228066[] = {z_95302, Value(function(w15912, "", 1, {sd_95305, X_95301}, 2))}; call(G.softly2_4116, undefined, t228066, uint32_t(2)); }); Value r4_95309 = ({ const Value t228067[] = {sd_95305, add(k_95304, Value(100.0)), X_95301, Value(((num(z_95302) * 0.24) + 420.0))}; call(G.ribs2_4103, undefined, t228067, uint32_t(4)); });
if (less(z_95302, Value(60.0), 0)) {
return Value((num(base11_95303) - ((off3_95307 * 0.3) * num(open11_95308))));
}
Value hill2_95310 = add(base11_95303, Value(((Jmin(off3_95307, 1000.0) * 0.5) * ({ double t228068 = (0.45 + (0.8 * num(r4_95309))); (t228068 + (0.3 * num(n3_95306))); })))); double out10_95311 = (less(z_95302, Value(1500.0), 0) ? (num(base11_95303) - (Jmin((off3_95307 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95306))))) : ({ double t228071 = ({ double t228070 = ({ double t228069 = (num(base11_95303) - 260.0); (t228069 + (640.0 * num(r4_95309))); }); (t228070 + (less(z_95302, Value(5000.0), 1) ? (260.0 * num(r4_95309)) : 0.0)); }); (t228071 + (less(z_95302, Value(12000.0), 1) ? (500.0 * num(r4_95309)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228072[] = {hill2_95310, Value(out10_95311), open11_95308}; call(G.mix3_265, undefined, t228072, uint32_t(3)); }))));
}
// true 128292
Value w15940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95359 = c[0]; 
if (truthy(get(get(self, NM(4), SITE(142432)), NM(3373), SITE(142433)))) {
return ({ const Value t228144[] = {get(get(self, NM(4), SITE(142434)), NM(3373), SITE(142435)), s2_95359}; call(G.curved_4150, undefined, t228144, uint32_t(2)); });
}
if (({ Value t228145 = get(get(self, NM(4), SITE(142436)), NM(707), SITE(142437)); !equal(t228145, ({ 0.0; undefined; })); })) {
return get(get(self, NM(4), SITE(142438)), NM(707), SITE(142439));
}
Value c2_95360 = ({ const Value t228146 = get(self, NM(4), SITE(142440)); ({ const Value t228147[] = {s2_95359}; invoke(t228146, NM(480), SITE(142441), t228147, uint32_t(1)); }); });
return element(({ const Value t228148 = c2_95360; ({ const Value t228149[] = {Value((num(s2_95359) - num(get(c2_95360, NM(486), SITE(142442)))))}; invoke(t228148, NM(708), SITE(142443), t228149, uint32_t(1)); }); }), 1.0);
}
// function 128709
Value w15993(const Call& c) { (void)c;   const double q2_95648 = num(c.fn->held_()[0]);  Value n3_95649 = c[0]; 
return Value(less(n3_95649, Value(q2_95648), 3));
}
// pick 128763
Value w15998(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_95593 = c.fn->held_()[0]; const double TW_95588 = num(c.fn->held_()[1]); const double TH2_95589 = num(c.fn->held_()[2]); const double X0_95604 = num(c.fn->held_()[3]); const double sx_95606 = num(c.fn->held_()[4]); const double Y1_95605 = num(c.fn->held_()[5]); const double sy_95607 = num(c.fn->held_()[6]); Box* tone3_95573 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_95666 = c[0]; Value y_95667 = c[1]; 
Value d_95668 = get(({ const Value t228783 = self; Value t228782 = get(t228783, NM(1041), SITE(142902)); if (!truthy(t228782)) { t228782 = ({ const Value t228784 = out10_95593; ({ const Value t228785[] = {Value(0.0), Value(0.0), Value(TW_95588), Value(TH2_95589)}; invoke(t228784, NM(242), SITE(142904), t228785, uint32_t(4)); }); }); set(t228783, NM(1041), t228782, SITE(142903)); } t228782; }), NM(235), SITE(142905)); Value x02_95669 = ({ const Value t228786[] = {Value((Jround(((num(x_95666) - X0_95604) * sx_95606)) - 1.0)), Value(0.0), Value((TW_95588 - 3.0))}; call(G.clamp4_264, undefined, t228786, uint32_t(3)); }); Value y02_95670 = ({ const Value t228787[] = {Value((Jround(((Y1_95605 - num(y_95667)) * sy_95607)) - 1.0)), Value(0.0), Value((TH2_95589 - 3.0))}; call(G.clamp4_264, undefined, t228787, uint32_t(3)); });
Value a2_95671 = Value(0.0); double r4_95672 = 0.0; double g_95673 = 0.0; double b_95674 = 0.0;
{ double e_95675 = 0.0;
for (; (e_95675 < 9.0); (e_95675 = (e_95675 + 1.0))) {
{
double i_95676 = (num(({ Value t228789 = add(Value((num(add(y02_95670, Value(double(i32((e_95675 / 3.0)) | i32(0.0))))) * TW_95588)), x02_95669); add(t228789, Value(Jmod(e_95675, 3.0))); })) * 4.0); Value k2_95677 = element(d_95668, (i_95676 + 3.0));
(void)(a2_95671 = add(a2_95671, k2_95677));
(void)(r4_95672 = ({ double t228790 = r4_95672; (t228790 + (num(element(d_95668, i_95676)) * num(k2_95677))); }));
(void)(g_95673 = ({ double t228791 = g_95673; (t228791 + (num(element(d_95668, (i_95676 + 1.0))) * num(k2_95677))); }));
(void)(b_95674 = ({ double t228792 = b_95674; (t228792 + (num(element(d_95668, (i_95676 + 2.0))) * num(k2_95677))); }));
}
} }
return (truthy(a2_95671) ? listed({Value(({ double t228793 = r4_95672; (t228793 / num(a2_95671)); })), Value(({ double t228794 = g_95673; (t228794 / num(a2_95671)); })), Value(({ double t228795 = b_95674; (t228795 / num(a2_95671)); }))}) : get(tone3_95573->v, NM(1104), SITE(142906)));
}
// beneath 130709
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value L5_95979 = c[0]; Value n3_95980 = c[1]; Value lamps4_95981 = c[2]; Value mid6_95982 = c[3]; 
if (!truthy(lengthOf(lamps4_95981, SITE(143279)))) {
return undefined;
}
double low9_95983 = 1000000000.0;
Value mx_95984 = element(mid6_95982, 0.0); Value mz_95985 = element(mid6_95982, 2.0);
for (Walk t229230(lamps4_95981); t229230.next();) { Value q2_95987 = t229230.now();
(void)(low9_95983 = ({ double t229231 = low9_95983; Jmin(t229231, num(element(get(q2_95987, NM(124), SITE(143280)), 1.0))); }));
}
Value F6_95986 = get(L5_95979, NM(116), SITE(143281));
{ for (; ({ Value t229233 = add(n3_95980, Value(2.0)); less(t229233, get(L5_95979, NM(126), SITE(143282)), 0); }); (void)(n3_95980 = add(n3_95980, Value(3.0)))) {
{
double a2_95988 = (num(n3_95980) * 7.0); double b_95989 = (a2_95988 + 7.0); double c2_95990 = (b_95989 + 7.0);
if (((!equal(({ Value t229234 = get(L5_95979, NM(125), SITE(143283)); element(t229234, ((num(n3_95980) * 28.0) + 15.0)); }), Value(3.0)) || ({ double t229237 = ({ Value t229235 = element(F6_95986, (a2_95988 + 1.0)); Value t229236 = element(F6_95986, (b_95989 + 1.0)); Jmin(Jmin(num(t229235), num(t229236)), num(element(F6_95986, (c2_95990 + 1.0)))); }); (t229237 > (low9_95983 - 0.4)); })) || ({ double t229243 = ({ double t229241 = ({ double t229238 = (num(element(F6_95986, a2_95988)) - num(mx_95984)); Jhypot(t229238, (num(element(F6_95986, (a2_95988 + 2.0))) - num(mz_95985))); }); double t229242 = ({ double t229239 = (num(element(F6_95986, b_95989)) - num(mx_95984)); Jhypot(t229239, (num(element(F6_95986, (b_95989 + 2.0))) - num(mz_95985))); }); Jmax(Jmax(t229241, t229242), ({ double t229240 = (num(element(F6_95986, c2_95990)) - num(mx_95984)); Jhypot(t229240, (num(element(F6_95986, (c2_95990 + 2.0))) - num(mz_95985))); })); }); (t229243 > G.REACH5_4281); }))) {
continue;
}
double ux_95991 = ({ Value t229244 = element(F6_95986, b_95989); (num(t229244) - num(element(F6_95986, a2_95988))); }); double uy_95992 = ({ Value t229245 = element(F6_95986, (b_95989 + 1.0)); (num(t229245) - num(element(F6_95986, (a2_95988 + 1.0)))); }); double uz_95993 = ({ Value t229246 = element(F6_95986, (b_95989 + 2.0)); (num(t229246) - num(element(F6_95986, (a2_95988 + 2.0)))); }); double vx_95994 = ({ Value t229247 = element(F6_95986, c2_95990); (num(t229247) - num(element(F6_95986, a2_95988))); }); double vy_95995 = ({ Value t229248 = element(F6_95986, (c2_95990 + 1.0)); (num(t229248) - num(element(F6_95986, (a2_95988 + 1.0)))); }); double vz_95996 = ({ Value t229249 = element(F6_95986, (c2_95990 + 2.0)); (num(t229249) - num(element(F6_95986, (a2_95988 + 2.0)))); }); double x_95997 = ((uy_95992 * vz_95996) - (uz_95993 * vy_95995)); double y_95998 = ((uz_95993 * vx_95994) - (ux_95991 * vz_95996)); double z_95999 = ((ux_95991 * vy_95995) - (uy_95992 * vx_95994)); double l_96000 = ({ const double t229250 = Jhypot({x_95997, y_95998, z_95999}); truthy(t229250) ? t229250 : 1.0; }); double far8_96001 = (((((ux_95991 * ux_95991) + (uz_95993 * uz_95993)) > 64.0) || (((vx_95994 * vx_95994) + (vz_95996 * vz_95996)) > 64.0)) ? 0.45 : 0.0);
{ double e_96002 = 0.0;
for (; (e_96002 < 3.0); (e_96002 = (e_96002 + 1.0))) {
{
double i_96003 = (a2_95988 + (e_96002 * 7.0));
double g_96004 = 0.0;
Value px3_96005 = ({ Value t229252 = element(F6_95986, i_96003); add(t229252, Value(((num(mx_95984) - num(element(F6_95986, i_96003))) * far8_96001))); }); Value pz_96006 = ({ Value t229253 = element(F6_95986, (i_96003 + 2.0)); add(t229253, Value(((num(mz_95985) - num(element(F6_95986, (i_96003 + 2.0)))) * far8_96001))); });
for (Walk t229254(lamps4_95981); t229254.next();) { Value q2_96007 = t229254.now();
{
double dx_96008 = (num(element(get(q2_96007, NM(124), SITE(143284)), 0.0)) - num(px3_96005)); double dy_96009 = Jmax(0.3, ({ Value t229255 = element(get(q2_96007, NM(124), SITE(143285)), 1.0); (num(t229255) - num(element(F6_95986, (i_96003 + 1.0)))); })); double dz_96010 = (num(element(get(q2_96007, NM(124), SITE(143286)), 2.0)) - num(pz_96006)); double r4_96011 = (((dx_96008 * dx_96008) + (dy_96009 * dy_96009)) + (dz_96010 * dz_96010));
(void)(g_96004 = (g_96004 + ((Jmax(0.0, ((((dx_96008 * x_95997) + (dy_96009 * y_95998)) + (dz_96010 * z_95999)) / l_96000)) * dy_96009) / (r4_96011 * r4_96011))));
}
}
(void)({ Value t229258 = get(L5_95979, NM(125), SITE(143287)); double t229259 = ((num(({ Value t229256 = n3_95980; add(t229256, Value(e_96002)); })) * 28.0) + 15.0); ({ const double t229257 = G.LITE_4280; put(t229258, Value(t229259), Value(t229257)); t229257; }); });
(void)({ const double t229263 = ({ double t229262 = G.TOP4_4279; Jmin(t229262, ({ double t229261 = G.BACK3_4277; (t229261 + (({ double t229260 = G.POWER2_4278; (t229260 * g_96004); }) * (truthy(far8_96001) ? 0.5 : 1.0))); })); }); put(F6_95986, Value((i_96003 + 4.0)), Value(t229263)); t229263; });
(void)({ const double t229264 = 0.0; put(F6_95986, Value((i_96003 + 5.0)), Value(t229264)); t229264; });
}
} }
}
} }
return undefined;
}
// function 131594
Value w16185(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96608 = c.fn->held_()[0]; const Value t_96609 = c.fn->held_()[1];  Value v_96610 = c[0]; Value i_96611 = c[1]; 
return ({ const Value t230180[] = {v_96610, element(b_96608, i_96611), t_96609}; call(G.mix3_265, undefined, t230180, uint32_t(3)); });
}
// mobile 132908
Value w16257(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97053 = c[0]; Value d_97054 = c[1]; 
(void)({ const Value t230821 = self; ({ const Value t230822[] = {X_97053, d_97054}; invoke(t230821, NM(81), SITE(144170), t230822, uint32_t(2)); }); });
(void)({ const Value t230823 = self; ({ const Value t230824[] = {Value((num(X_97053) - 1.0)), add(X_97053, Value(1.0)), Value((num(d_97054) - 0.5)), add(d_97054, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_4379, NM(1840), SITE(144171))}; invoke(t230823, NM(476), SITE(144172), t230824, uint32_t(7)); }); });
(void)({ const Value t230825 = self; ({ const Value t230826[] = {listed({X_97053}), Value((num(d_97054) - 0.53)), Value(0.32)}; invoke(t230825, NM(1555), SITE(144173), t230826, uint32_t(3)); }); });
(void)({ const Value t230827 = self; ({ const Value t230828[] = {Value((num(X_97053) - 0.06)), add(X_97053, Value(0.06)), Value((num(d_97054) - 0.06)), add(d_97054, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_4379, NM(1847), SITE(144174))}; invoke(t230827, NM(476), SITE(144175), t230828, uint32_t(7)); }); });
for (Walk t230829(listed({Value(7.1), Value(7.7)})); t230829.next();) { Value y_97055 = t230829.now();
(void)({ const Value t230830 = self; ({ const Value t230831[] = {Value((num(X_97053) - 0.75)), add(X_97053, Value(0.75)), Value((num(d_97054) - 0.3)), Value((num(d_97054) - 0.08)), y_97055, add(y_97055, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230830, NM(476), SITE(144176), t230831, uint32_t(7)); }); });
}
(void)({ const Value t230832 = self; ({ const Value t230833[] = {X_97053, Value((num(d_97054) - 0.4)), Value(7.7), made(SHAPE(2252), {Value(4.0), ({ const Value t230834 = get(get(self, NM(1902), SITE(144177)), NM(1444), SITE(144178)); truthy(t230834) ? t230834 : Value(0.8); }), Value(3.4)})}; invoke(t230832, NM(133), SITE(144179), t230833, uint32_t(4)); }); });
return undefined;
}
// function 136109
Value w16530(const Call& c) { (void)c;     Value f3_98519 = c[0]; 
return add(get(f3_98519, NM(1788), SITE(146060)), Value(1.36));
}
// o 136442
Value f16599(Value z0_98993, Value clip2_98982, Value side8_98986, Value k_98975) { 
return Value(function(w16600, "", 1, {clip2_98982, side8_98986, z0_98993, k_98975}, 2));
}
Value w16599(const Call& c) { (void)c; const Value clip2_98982 = c.fn->held_()[0]; const Value side8_98986 = c.fn->held_()[1]; const Value k_98975 = c.fn->held_()[2]; return Value(f16599(c[0], clip2_98982, side8_98986, k_98975)); }
// hips 137639
Value w16774(const Call& c) { (void)c;     Value r4_99794 = c[0]; Value right2_99795 = c[1]; 
return Value(({ Value t236030 = (truthy(right2_99795) ? get(r4_99794, NM(1864), SITE(147355)) : get(r4_99794, NM(538), SITE(147356))); less(t236030, Value(Jmin((0.34 * num(get(r4_99794, NM(140), SITE(147357)))), 1.7)), 1); }));
}
// function 138183
Value w16786(const Call& c) { (void)c;     Value s2_99830 = c[0]; 
return Value(!f16785(s2_99830));
}
// florida 140546
Value w16873(const Call& c) { (void)c;     Value R6_100098 = c[0]; 
return (truthy(get(R6_100098, NM(1695), SITE(147852))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 141162
Value w16944(const Call& c) { (void)c;     Value t_100397 = c[0]; 
return listed({Value((num(get(t_100397, NM(103), SITE(148367))) - 56.0)), Value((num(get(t_100397, NM(103), SITE(148368))) - 40.0)), Value((num(get(t_100397, NM(103), SITE(148369))) - 26.0)), Value((num(get(t_100397, NM(103), SITE(148370))) - 16.0)), Value((num(get(t_100397, NM(103), SITE(148371))) - 9.0)), Value((num(get(t_100397, NM(103), SITE(148372))) - 4.0)), Value((num(get(t_100397, NM(103), SITE(148373))) - 0.01)), add(get(t_100397, NM(103), SITE(148374)), Value(0.01)), Value((num(get(t_100397, NM(101), SITE(148375))) - 0.01)), add(get(t_100397, NM(101), SITE(148376)), Value(0.01)), add(get(t_100397, NM(101), SITE(148377)), Value(4.0)), add(get(t_100397, NM(101), SITE(148378)), Value(9.0)), add(get(t_100397, NM(101), SITE(148379)), Value(16.0)), add(get(t_100397, NM(101), SITE(148380)), Value(26.0)), add(get(t_100397, NM(101), SITE(148381)), Value(40.0)), add(get(t_100397, NM(101), SITE(148382)), Value(56.0))});
}
// at19 141529
Value f17000(Value p_100770, Value o_100771, Value h4_100772, Value oy_100720) { Globals& G = *now_; 
Value v_100773 = ({ const Value t238497[] = {p_100770, o_100771}; call(G.lay3_4147, undefined, t238497, uint32_t(2)); });
return listed({({ Value t238498 = get(p_100770, NM(7), SITE(149273)); add(t238498, element(v_100773, 0.0)); }), Value((num(h4_100772) - num(oy_100720))), ({ Value t238499 = get(p_100770, NM(493), SITE(149274)); add(t238499, element(v_100773, 1.0)); })});
}
Value w17000(const Call& c) { (void)c; const Value oy_100720 = c.fn->held_()[0]; return Value(f17000(c[0], c[1], c[2], oy_100720)); }
// o 142163
Value w17122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_101309 = c.fn->held_()[0]; const Value side8_101292 = c.fn->held_()[1];  Value p_101320 = c[0]; 
double u_101321 = 0.0;
for (Walk t239392(to2_101309); t239392.next();) { Value i_101322 = t239392.now();
(void)(u_101321 = ({ double t239398 = u_101321; Jmax(t239398, (1.0 - num(({ const Value t239393[] = {Value((({ Value t239397 = get(p_101320, NM(103), SITE(150059)); less(t239397, get(i_101322, NM(103), SITE(150060)), 0); }) ? ({ Value t239394 = get(i_101322, NM(103), SITE(150053)); (num(t239394) - num(get(p_101320, NM(103), SITE(150054)))); }) : (({ Value t239396 = get(p_101320, NM(103), SITE(150057)); less(t239396, get(i_101322, NM(101), SITE(150058)), 1); }) ? ({ Value t239395 = get(p_101320, NM(103), SITE(150055)); (num(t239395) - num(get(i_101322, NM(101), SITE(150056)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t239393, uint32_t(3)); })))); }));
}
return Value((num(side8_101292) * num(({ Value t239405 = (less(side8_101292, Value(0.0), 0) ? get(p_101320, NM(1784), SITE(150061)) : get(p_101320, NM(1788), SITE(150062))); add(t239405, ({ const Value t239399[] = {({ const Value t239400[] = {({ const Value t239402 = p_101320; Value t239401 = get(t239402, NM(806), SITE(150063)); if (!truthy(t239401)) { t239401 = ({ const Value t239403 = get(self, NM(4), SITE(150065)); ({ const Value t239404[] = {get(p_101320, NM(103), SITE(150066))}; invoke(t239403, NM(497), SITE(150067), t239404, uint32_t(1)); }); }); set(t239402, NM(806), t239401, SITE(150064)); } t239401; }), side8_101292}; call(G.railOff_1980, undefined, t239400, uint32_t(2)); }), Value(0.24), Value(u_101321)}; call(G.mix3_265, undefined, t239399, uint32_t(3)); })); }))));
}
// market 142977
Value w17227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102109 = c[0]; Value out10_102110 = c[1]; 
Value c2_102111 = get(i_102109, NM(1820), SITE(151715)); Value V5_102112 = Value(array()); Value S44_102113 = Value(array()); Value G22_102114 = get(i_102109, NM(703), SITE(151716)); double A3_102115 = 0.86; double ca_102116 = std::cos(A3_102115); double sa_102117 = std::sin(A3_102115); Value X2_102118 = get(i_102109, NM(1937), SITE(151717)); double low9_102120 = Jmax(0.0, num(get(c2_102111, NM(368), SITE(151718)))); double v0_102121 = (less(get(c2_102111, NM(368), SITE(151722)), Value(0.0), 0) ? ({ Value t240914 = get(c2_102111, NM(369), SITE(151719)); (num(t240914) / ({ Value t240913 = get(c2_102111, NM(369), SITE(151720)); (num(t240913) - num(get(c2_102111, NM(368), SITE(151721)))); })); }) : 1.0); Value g_102122 = ({ const Value t240915[] = {Value((({ Value t240920 = ({ const Value t240916 = get(self, NM(4), SITE(151723)); ({ const Value t240917[] = {add(get(i_102109, NM(477), SITE(151724)), Value(31.0))}; invoke(t240916, NM(42), SITE(151725), t240917, uint32_t(1)); }); }); (num(t240920) - num(({ const Value t240918 = get(self, NM(4), SITE(151726)); ({ const Value t240919[] = {add(get(i_102109, NM(477), SITE(151727)), Value(19.0))}; invoke(t240918, NM(42), SITE(151728), t240919, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_264, undefined, t240915, uint32_t(3)); });
{ double n3_102124 = std::ceil(((num(X2_102118) / num(G22_102114)) - 0.5));
for (; ({ double t240922 = ((n3_102124 + 0.5) * num(G22_102114)); less(Value(t240922), add(X2_102118, Value(50.0)), 0); }); (n3_102124 = (n3_102124 + 1.0))) {
{
double m3_102125 = ((((n3_102124 + 0.5) * num(G22_102114)) - num(X2_102118)) - 25.0); double X_102126 = ({ Value t240923 = add(get(i_102109, NM(477), SITE(151729)), Value(25.0)); (num(t240923) - (num(get(i_102109, NM(271), SITE(151730))) * m3_102125)); }); Value p_102127 = ({ const Value t240924 = self; ({ const Value t240925[] = {Value(X_102126), out10_102110}; invoke(t240924, NM(178), SITE(151731), t240925, uint32_t(2)); }); }); Value o_102128 = (less(get(i_102109, NM(271), SITE(151734)), Value(0.0), 0) ? Value(((-num(get(p_102127, NM(1784), SITE(151732)))) - 6.4)) : add(get(p_102127, NM(1785), SITE(151733)), Value(6.4))); double rise_102129 = ({ Value t240930 = ({ const Value t240926 = get(self, NM(4), SITE(151735)); ({ const Value t240927[] = {add(add(X2_102118, Value(25.0)), Value(m3_102125))}; invoke(t240926, NM(42), SITE(151736), t240927, uint32_t(1)); }); }); (num(t240930) - num(({ const Value t240928 = get(self, NM(4), SITE(151737)); ({ const Value t240929[] = {add(X2_102118, Value(25.0))}; invoke(t240928, NM(42), SITE(151738), t240929, uint32_t(1)); }); }))); }); Value down5_102130 = listed({Value(0.0), Value(0.0)}); Value at19_102131 = Value(function(w17229, "at19", 2, {Value(X_102126), i_102109, Value(ca_102116), out10_102110, o_102128, Value(sa_102117), p_102127, down5_102130, Value(rise_102129), self}, 2)); Value a2_102132 = ({ const Value t240931[] = {Value(((-num(G22_102114)) / 2.0)), Value(0.0)}; call(at19_102131, undefined, t240931, uint32_t(2)); }); Value b_102133 = ({ const Value t240932[] = {Value((num(G22_102114) / 2.0)), Value(1.0)}; call(at19_102131, undefined, t240932, uint32_t(2)); }); Value ua_102134 = f17228(((m3_102125 - (num(G22_102114) / 2.0)) + 0.05), c2_102111); Value ub_102135 = f17228(((m3_102125 + (num(G22_102114) / 2.0)) - 0.05), c2_102111); Value lean6_102136 = listed({Value((num(get(p_102127, NM(126), SITE(151739))) * num(g_102122))), Value(((-num(get(p_102127, NM(186), SITE(151740)))) * num(g_102122)))});
for (Walk t240933(listed({listed({a2_102132, ua_102134, get(c2_102111, NM(368), SITE(151741)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(368), SITE(151742)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(369), SITE(151743)), Value(0.0)}), listed({a2_102132, ua_102134, get(c2_102111, NM(368), SITE(151744)), Value(1.0)}), listed({b_102133, ub_102135, get(c2_102111, NM(369), SITE(151745)), Value(0.0)}), listed({a2_102132, ua_102134, get(c2_102111, NM(369), SITE(151746)), Value(0.0)})})); t240933.next();) { const Value t240934 = listOf(t240933.now()); Value q2_102142 = element(t240934, 0.0); Value e_102143 = element(t240934, 1.0); Value y_102144 = element(t240934, 2.0); Value v_102145 = element(t240934, 3.0);
(void)({ const Value t240935 = V5_102112; ({ const Value t240936[] = {element(q2_102142, 0.0), add(element(q2_102142, 1.0), y_102144), element(q2_102142, 2.0), e_102143, v_102145}; invoke(t240935, NM(2), SITE(151747), t240936, uint32_t(5)); }); });
}
for (Walk t240937(listed({listed({a2_102132, ua_102134, Value(1.0)}), listed({b_102133, ub_102135, Value(1.0)}), listed({b_102133, ub_102135, Value(0.0)}), listed({a2_102132, ua_102134, Value(1.0)}), listed({b_102133, ub_102135, Value(0.0)}), listed({a2_102132, ua_102134, Value(0.0)})})); t240937.next();) { const Value t240938 = listOf(t240937.now()); Value q2_102146 = element(t240938, 0.0); Value e_102147 = element(t240938, 1.0); Value v_102148 = element(t240938, 2.0);
(void)({ const Value t240939 = S44_102113; ({ Arr* t240940 = array(6); spread(t240940, q2_102146); t240940->push(e_102147); t240940->push(Value((truthy(v_102148) ? v0_102121 : 0.0))); t240940->push(Value(0.0)); t240940->push((truthy(v_102148) ? Value(low9_102120) : get(c2_102111, NM(369), SITE(151748)))); spread(t240940, lean6_102136); const Value t240940r = invoke(t240939, NM(2), SITE(151749), t240940->a, uint32_t(t240940->n)); keep(t240940); t240940r; }); });
}
double w_102137 = ({ Value t240941 = element(down5_102130, 0.0); Jmin(num(t240941), num(element(down5_102130, 1.0))); });
if ((w_102137 < (-0.04))) {
(void)({ const Value t240942 = self; ({ const Value t240943[] = {V5_102112, element(a2_102132, 0.0), element(a2_102132, 2.0), ua_102134, element(b_102133, 0.0), element(b_102133, 2.0), ub_102135, Value(((num(({ Value t240944 = element(a2_102132, 1.0); add(t240944, element(b_102133, 1.0)); })) / 2.0) + rise_102129)), ({ double t240946 = (num(({ Value t240945 = element(a2_102132, 1.0); add(t240945, element(b_102133, 1.0)); })) / 2.0); add(Value(t240946), get(c2_102111, NM(368), SITE(151750))); }), Value((w_102137 - 0.2)), c2_102111}; invoke(t240942, NM(258), SITE(151751), t240943, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V5_102112, SITE(151752)))) {
{
(void)({ const Value t240950 = ({ const Value t240947 = get(self, NM(522), SITE(151753)); ({ const Value t240948[] = {TX(2617), ({ const Value t240949[] = {V5_102112}; construct(global(NM(205), SITE(151754)), t240949, uint32_t(1)); })}; invoke(t240947, NM(1889), SITE(151755), t240948, uint32_t(2)); }); }); set(i_102109, NM(302), t240950, SITE(151756)); t240950; });
(void)({ const Value t240954 = ({ const Value t240951 = get(self, NM(522), SITE(151757)); ({ const Value t240952[] = {TX(198), ({ const Value t240953[] = {S44_102113}; construct(global(NM(205), SITE(151758)), t240953, uint32_t(1)); })}; invoke(t240951, NM(1889), SITE(151759), t240952, uint32_t(2)); }); }); set(i_102109, NM(234), t240954, SITE(151760)); t240954; });
}
}
return undefined;
}
// up6 143577
double f17280(Value e_102437) { 
return ({ double t241898 = ({ Value t241897 = get(e_102437, NM(856), SITE(152786)); (num(t241897) - num(get(e_102437, NM(13), SITE(152787)))); }); (t241898 / num(get(e_102437, NM(3520), SITE(152788)))); });
}
// nums2 143616
Value w17284(const Call& c) { (void)c;     Value d_102453 = c[0]; 
return ({ const Value t241916 = ({ const Value t241915 = ({ const Value t241913 = d_102453; ({ const Value t241914[] = {regex(TX(7215), "g")}; invoke(t241913, NM(309), SITE(152799), t241914, uint32_t(1)); }); }); truthy(t241915) ? t241915 : Value(array()); }); ({ const Value t241917[] = {global(NM(305), SITE(152800))}; invoke(t241916, NM(16), SITE(152801), t241917, uint32_t(1)); }); });
}
// lamp 143719
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102541 = c[0]; Value d_102542 = c[1]; Value t242083 = c[2]; if (t242083.undef()) t242083 = (equal(kind3_102541, TX(143)) ? TX(149) : (truthy(({ const Value t242084 = regex(TX(13927), ""); ({ const Value t242085[] = {kind3_102541}; invoke(t242084, NM(72), SITE(152928), t242085, uint32_t(1)); }); })) ? TX(59) : TX(118))); Value col_102543 = t242083; 
Value p_102544 = ({ Value t242087 = ({ const Value t242086[] = {d_102542}; call(G.path3_4737, undefined, t242086, uint32_t(1)); }); element(t242087, (equal(kind3_102541, TX(287)) ? 0.0 : 1.0)); }); Value raw_102545 = (equal(Value(kindOf(col_102543)), TX(523)) ? element(get(self, NM(152), SITE(152929)), col_102543) : col_102543); Value glass3_102546 = ({ const Value t242088[] = {raw_102545, get(get(self, NM(152), SITE(152930)), NM(6), SITE(152931)), Value(1.0)}; call(G.ruby_390, undefined, t242088, uint32_t(3)); }); bool red_102547 = !equal(glass3_102546, raw_102545); Value on14_102548 = (equal(get(get(self, NM(171), SITE(152934)), NM(66), SITE(152935)), TX(8183)) ? Value(1.0) : ({ const Value t242092 = ({ Value t242090; t242090 = ({ const Value t242091 = get(get(self, NM(171), SITE(152932)), NM(66), SITE(152933)); if (t242091.none()) goto L242089; element(t242091, (equal(kind3_102541, TX(60)) ? TX(279) : (equal(kind3_102541, TX(287)) ? TX(5217) : (equal(kind3_102541, TX(7020)) ? TX(117) : kind3_102541)))); }); L242089: t242090; }); truthy(t242092) ? t242092 : Value(0.0); }));
(void)({ const bool t242093 = true; set(self, NM(524), Value(t242093), SITE(152936)); t242093; });
(void)({ const Value t242094 = self; ({ const Value t242095[] = {p_102544, glass3_102546, Value(1.0)}; invoke(t242094, NM(3548), SITE(152937), t242095, uint32_t(3)); }); });
if (red_102547) {
(void)({ const Value t242096 = self; ({ const Value t242097[] = {p_102544, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t242096, NM(49), SITE(152938), t242097, uint32_t(4)); }); });
} else {
(void)({ const Value t242098 = self; ({ const Value t242099[] = {p_102544, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t242098, NM(49), SITE(152939), t242099, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(171), SITE(152940)), NM(742), SITE(152941)))) {
{
Value n3_102549 = ({ const Value t242100[] = {d_102542}; call(G.nums2_4738, undefined, t242100, uint32_t(1)); }); Value x_102550 = ({ const Value t242101 = n3_102549; ({ const Value t242102[] = {Value(function(w17310, "", 2, {}, 2))}; invoke(t242101, NM(70), SITE(152942), t242102, uint32_t(1)); }); }); Value y_102551 = ({ const Value t242103 = n3_102549; ({ const Value t242104[] = {Value(function(w17311, "", 2, {}, 2))}; invoke(t242103, NM(70), SITE(152943), t242104, uint32_t(1)); }); });
(void)({ const Value t242105 = get(get(self, NM(171), SITE(152944)), NM(742), SITE(152945)); ({ const Value t242106[] = {made(SHAPE(1461), {kind3_102541, ({ const Value t242117 = ({ const Value t242107 = self; ({ const Value t242108[] = {d_102542}; invoke(t242107, NM(476), SITE(152946), t242108, uint32_t(1)); }); }); truthy(t242117) ? t242117 : listed({({ const Value t242109 = global(NM(14), SITE(152947)); ({ Arr* t242110 = array(1); spread(t242110, x_102550); const Value t242110r = invoke(t242109, NM(134), SITE(152948), t242110->a, uint32_t(t242110->n)); keep(t242110); t242110r; }); }), ({ const Value t242111 = global(NM(14), SITE(152949)); ({ Arr* t242112 = array(1); spread(t242112, y_102551); const Value t242112r = invoke(t242111, NM(134), SITE(152950), t242112->a, uint32_t(t242112->n)); keep(t242112); t242112r; }); }), ({ const Value t242113 = global(NM(14), SITE(152951)); ({ Arr* t242114 = array(1); spread(t242114, x_102550); const Value t242114r = invoke(t242113, NM(130), SITE(152952), t242114->a, uint32_t(t242114->n)); keep(t242114); t242114r; }); }), ({ const Value t242115 = global(NM(14), SITE(152953)); ({ Arr* t242116 = array(1); spread(t242116, y_102551); const Value t242116r = invoke(t242115, NM(130), SITE(152954), t242116->a, uint32_t(t242116->n)); keep(t242116); t242116r; }); })}); })})}; invoke(t242105, NM(2), SITE(152955), t242106, uint32_t(1)); }); });
}
}
if (less(on14_102548, Value(0.01), 1)) {
{
(void)({ const Value t242118 = self; ({ const Value t242119[] = {p_102544, element(G.GLOW2_4743, kind3_102541), on14_102548}; invoke(t242118, NM(3548), SITE(152956), t242119, uint32_t(3)); }); });
(void)({ const Value t242120 = self; ({ const Value t242121[] = {p_102544, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_102541, TX(279)) || (equal(kind3_102541, TX(60)) && !truthy(({ Value t242123; t242123 = ({ const Value t242124 = get(get(self, NM(171), SITE(152957)), NM(66), SITE(152958)); if (t242124.none()) goto L242122; get(t242124, NM(392), SITE(152959)); }); L242122: t242123; })))) ? 0.04 : 0.12) * num(on14_102548)))}; invoke(t242120, NM(3548), SITE(152960), t242121, uint32_t(3)); }); });
}
}
(void)({ const bool t242125 = false; set(self, NM(524), Value(t242125), SITE(152961)); t242125; });
return undefined;
}
// tunnel 146275
Value w17513(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103333 = c[0]; 
Value w_103334 = get(self, NM(4), SITE(154376));
for (Walk t243787(listed({s2_103333, add(s2_103333, Value(700.0)), add(s2_103333, Value(1800.0)), add(s2_103333, Value(3200.0))})); t243787.next();) { Value q2_103335 = t243787.now();
{
Value t_103336 = get(({ const Value t243788 = w_103334; ({ const Value t243789[] = {q2_103335}; invoke(t243788, NM(480), SITE(154377), t243789, uint32_t(1)); }); }), NM(176), SITE(154378));
if (truthy(({ const Value t243793 = ({ const Value t243791 = t_103336; !truthy(t243791) ? t243791 : Value(({ Value t243790 = get(t_103336, NM(101), SITE(154379)); less(t243790, Value((num(s2_103333) - 60.0)), 1); })); }); !truthy(t243793) ? t243793 : Value(({ Value t243792 = get(t_103336, NM(103), SITE(154380)); less(t243792, add(s2_103333, Value(6400.0)), 0); })); }))) {
return t_103336;
}
}
}
return null;
}
// THROW 146920
Value w17562(const Call& c) { (void)c;     Value attr_103756 = c[0]; Value body3_103757 = c[1]; Value cut3_103758 = c[2]; 
return listed({glue({TX(13960), attr_103756, TX(13966), body3_103757, TX(13967)}), glue({TX(13968), cut3_103758, TX(13969)})});
}
// shows2 147686
Value w17592(const Call& c) { (void)c;     Value q2_103899 = c[0]; Value A3_103900 = c[1]; 
Value o_103901 = get(q2_103899, NM(171), SITE(155540)); Value e_103902 = get(A3_103900, NM(287), SITE(155541)); Value a2_103903 = get(q2_103899, NM(60), SITE(155542)); double back6_103904 = ({ double t245237 = (({ Value t245235 = element(e_103902, 0.0); (num(t245235) - num(get(q2_103899, NM(7), SITE(155543)))); }) * (-std::sin(num(a2_103903)))); (t245237 + (({ Value t245236 = element(e_103902, 2.0); (num(t245236) - num(get(q2_103899, NM(493), SITE(155544)))); }) * std::cos(num(a2_103903)))); });
return Value(((back6_103904 > (((-num(get(get(q2_103899, NM(124), SITE(155545)), NM(85), SITE(155546)))) / 2.0) - 0.5)) && (!truthy(o_103901) || ({ Value t245245 = get(q2_103899, NM(126), SITE(155547)); equal(t245245, Value((num(({ const Value t245244 = ({ Value t245239; t245239 = ({ const Value t245243 = ({ const Value t245242 = ({ const Value t245240 = get(get(A3_103900, NM(173), SITE(155548)), NM(1508), SITE(155549)); ({ const Value t245241[] = {element(get(o_103901, NM(3605), SITE(155550)), 0.0)}; invoke(t245240, NM(75), SITE(155551), t245241, uint32_t(1)); }); }); if (t245242.none()) goto L245238; get(t245242, NM(798), SITE(155552)); }); if (t245243.none()) goto L245238; lengthOf(t245243, SITE(155553)); }); L245238: t245239; }); truthy(t245244) ? t245244 : Value(1.0); })) - 1.0))); }))));
}
// function 151209
Value w17898(const Call& c) { (void)c;   const double belt2_105855 = num(c.fn->held_()[0]);  Value p_105860 = c[0]; 
return Value(less(element(p_105860, 1.0), Value(belt2_105855), 0));
}
// tone3 154769
Value f18152(Value v_107520, Value r4_107505, double kin5_107508) { 
Value a2_107521 = ({ const Value t255210 = get(r4_107505, NM(189), SITE(164265)); ({ const Value t255211[] = {v_107520}; invoke(t255210, NM(193), SITE(164266), t255211, uint32_t(1)); }); });
return ((kin5_107508 > 0.0) ? ({ const Value t255212 = a2_107521; ({ const Value t255213[] = {Value(function(w18153, "", 2, {v_107520, Value(kin5_107508)}, 2))}; invoke(t255212, NM(16), SITE(164267), t255213, uint32_t(1)); }); }) : a2_107521);
}
Value w18152(const Call& c) { (void)c; const Value r4_107505 = c.fn->held_()[0]; const double kin5_107508 = num(c.fn->held_()[1]); return Value(f18152(c[0], r4_107505, kin5_107508)); }
// function 155634
Value w18211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107897 = c[0]; 
return Value(!truthy(({ const Value t256519 = G.GONE2_5127; ({ const Value t256520[] = {get(c2_107897, NM(495), SITE(165599))}; invoke(t256519, NM(84), SITE(165600), t256520, uint32_t(1)); }); })));
}
// at14 156236
Value w18312(const Call& c) { (void)c;     Value g_108115 = c[0]; Value d_108116 = c[1]; 
Value k_108117 = ({ const Value t257246 = g_108115; ({ const Value t257247[] = {Value(function(w18313, "", 1, {d_108116}, 2))}; invoke(t257246, NM(711), SITE(166343), t257247, uint32_t(1)); }); });
return (less(k_108117, Value(1.0), 0) ? null : Value((num(k_108117) - ({ double t257249 = (num(element(g_108115, k_108117)) - num(d_108116)); (t257249 / Jmax(0.000001, ({ Value t257248 = element(g_108115, k_108117); (num(t257248) - num(element(g_108115, (num(k_108117) - 1.0)))); }))); }))));
}
// start 158188
Value w18470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108808 = call(G.net3_5176, undefined, nullptr, uint32_t(0));
(void)({ const Value t259170 = ({ const Value t259169 = ({ const Value t259168 = TX(2); set(self, NM(2319), t259168, SITE(168181)); t259168; }); set(self, NM(3943), t259169, SITE(168182)); t259169; }); set(self, NM(2818), t259170, SITE(168183)); t259170; });
(void)({ const Value t259172 = ({ const Value t259171 = get(self, NM(60), SITE(168184)); invoke(t259171, NM(3946), SITE(168185), nullptr, uint32_t(0)); }); set(self, NM(91), t259172, SITE(168186)); t259172; });
if (!truthy(({ const Value t259173 = n3_108808; ({ const Value t259174[] = {get(self, NM(91), SITE(168187)), Value(equal(get(self, NM(2526), SITE(168188)), TX(14299)))}; invoke(t259173, NM(137), SITE(168189), t259174, uint32_t(2)); }); }))) {
{
(void)({ const Value t259175 = TX(14301); set(self, NM(2818), t259175, SITE(168190)); t259175; });
return undefined;
}
}
if (equal(get(self, NM(2526), SITE(168191)), TX(14299))) {
(void)({ const Value t259176 = n3_108808; invoke(t259176, NM(2415), SITE(168192), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259177 = n3_108808; invoke(t259177, NM(3947), SITE(168193), nullptr, uint32_t(0)); });
(void)({ const Value t259178 = n3_108808; ({ const Value t259179[] = {Value(true)}; invoke(t259178, NM(2179), SITE(168194), t259179, uint32_t(1)); }); });
}
}
return undefined;
}
// deal 159289
Value w18582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109179 = c[0]; 
if (truthy(({ const Value t260726 = ({ const bool t260723 = ((!truthy(({ const Value t260720 = self; invoke(t260720, NM(4029), SITE(169830), nullptr, uint32_t(0)); })) || !truthy(({ const Value t260721 = self; invoke(t260721, NM(501), SITE(169831), nullptr, uint32_t(0)); }))) || ({ Value t260722 = get(self, NM(2861), SITE(169832)); equal(t260722, Value(G.RUN5_5304)); })); t260723 ? Value(t260723) : get(self, NM(4031), SITE(169833)); }); truthy(t260726) ? t260726 : Value(less(({ const Value t260725 = add(({ const Value t260724 = get(self, NM(4032), SITE(169834)); truthy(t260724) ? t260724 : Value(0.0); }), dt_109179); set(self, NM(4032), t260725, SITE(169835)); t260725; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t260727 = 0.0; set(self, NM(4032), Value(t260727), SITE(169836)); t260727; });
Value need3_109180 = Value(object());
for (Walk t260728(G.HAND4_5315); t260728.next();) { Value g_109181 = t260728.now();
{
(void)({ const Value t260730 = add(({ const Value t260729 = element(need3_109180, g_109181); truthy(t260729) ? t260729 : Value(0.0); }), Value(1.0)); put(need3_109180, g_109181, t260730); t260730; });
if (((({ Value t260731 = get(self, NM(110), SITE(169837)); less(t260731, element(element(G.KIND14_5310, g_109181), 2.0), 0); }) || !truthy(element(get(self, NM(1625), SITE(169838)), g_109181))) || ({ Value t260733 = lengthOf(({ const Value t260732 = element(get(self, NM(1512), SITE(169839)), g_109181); truthy(t260732) ? t260732 : Value(array()); }), SITE(169840)); less(t260733, element(need3_109180, g_109181), 3); }))) {
continue;
}
Value S44_109182 = get(self, NM(3980), SITE(169841)); double top3_109183 = (0.36 + (0.7 * num(get(self, NM(110), SITE(169842))))); Value L5_109184 = ({ const Value t260734 = element(get(self, NM(1625), SITE(169843)), g_109181); ({ const Value t260735[] = {Value(function(w18583, "", 1, {Value(top3_109183), g_109181, S44_109182, self}, 2))}; invoke(t260734, NM(70), SITE(169844), t260735, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109184, SITE(169845)))) {
continue;
}
Value c2_109185 = element(L5_109184, double(i32(({ Value t260737 = ({ const Value t260736 = self; invoke(t260736, NM(1383), SITE(169846), nullptr, uint32_t(0)); }); (num(t260737) * num(lengthOf(L5_109184, SITE(169847)))); })) | i32(0.0)));
(void)({ const Value t260741 = ({ const Value t260739 = get(self, NM(1512), SITE(169848)); const Value t260740 = g_109181; Value t260738 = element(t260739, t260740); if (!truthy(t260738)) { t260738 = Value(array()); put(t260739, t260740, t260738); } t260738; }); ({ const Value t260742[] = {get(c2_109185, NM(80), SITE(169849))}; invoke(t260741, NM(2), SITE(169850), t260742, uint32_t(1)); }); });
(void)({ const bool t260743 = true; set(self, NM(4031), Value(t260743), SITE(169851)); t260743; });
(void)({ const Value t260746 = ({ const Value t260744 = self; ({ const Value t260745[] = {get(c2_109185, NM(80), SITE(169852))}; invoke(t260744, NM(1321), SITE(169853), t260745, uint32_t(1)); }); }); ({ const Value t260747[] = {Value(function(w18584, "", 0, {self}, 2))}; invoke(t260746, NM(1332), SITE(169854), t260747, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// at16 159545
Value w18608(const Call& c) { (void)c;     Value e_109271 = c[0]; Value r4_109272 = restArgs(c, 1); 
return Value((truthy(({ const Value t261089 = r4_109272; ({ const Value t261090[] = {get(e_109271, NM(650), SITE(170205))}; invoke(t261089, NM(443), SITE(170206), t261090, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 159603
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value e_109331 = c[0]; 
return Value(({ double t261517 = (equal(get(e_109331, NM(104), SITE(170418)), TX(48)) ? (num(({ const Value t261512[] = {e_109331, TX(14444), TX(14445), TX(11886)}; call(G.at16_5326, undefined, t261512, uint32_t(4)); })) * 0.5) : (num(({ const Value t261513 = e_109331; ({ const Value t261514[] = {TX(628)}; invoke(t261513, NM(81), SITE(170417), t261514, uint32_t(1)); }); })) * 0.5)); (t261517 * num(({ Value t261516 = ({ Value t261515 = get(e_109331, NM(576), SITE(170419)); add(t261515, get(e_109331, NM(426), SITE(170420))); }); add(t261516, Value((0.3 * num(get(e_109331, NM(607), SITE(170421)))))); }))); }));
}
// function 159747
Value w18797(const Call& c) { Globals& G = *now_; (void)c;     Value e_109466 = c[0]; 
return Value(({ double t262479 = ({ double t262476 = ({ Value t262474 = ({ const Value t262471[] = {e_109466, TX(2074), TX(12381)}; call(G.at16_5326, undefined, t262471, uint32_t(3)); }); (num(t262474) * num(({ const Value t262472 = e_109466; ({ const Value t262473[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t262472, NM(678), SITE(170864), t262473, uint32_t(3)); }); }))); }); (t262476 * num(({ const Value t262475[] = {get(e_109466, NM(490), SITE(170865)), Value(23.0), Value(27.0)}; call(G.up3_5324, undefined, t262475, uint32_t(3)); }))); }); (t262479 * num(({ const Value t262477 = e_109466; ({ const Value t262478[] = {Value(16.0), Value(28.0)}; invoke(t262477, NM(651), SITE(170866), t262478, uint32_t(2)); }); }))); }));
}
// function 159783
Value w18822(const Call& c) { (void)c;     Value e_109494 = c[0]; 
return Value(1.0);
}
// function 159968
Value w18951(const Call& c) { (void)c;     Value e_109628 = c[0]; 
return Value(({ double t263377 = ({ double t263375 = ({ Value t263372 = ({ Value t263369 = ({ Value t263367 = get(e_109628, NM(607), SITE(171341)); add(t263367, Value((0.5 * num(get(e_109628, NM(426), SITE(171342)))))); }); add(t263369, Value((truthy(({ const Value t263368 = get(e_109628, NM(1441), SITE(171344)); truthy(t263368) ? t263368 : Value(less(get(e_109628, NM(489), SITE(171345)), Value(0.1), 1)); })) ? (0.5 * num(get(e_109628, NM(576), SITE(171343)))) : 0.0))); }); (num(t263372) * num(({ const Value t263370 = e_109628; ({ const Value t263371[] = {TX(14446), TX(2238)}; invoke(t263370, NM(81), SITE(171346), t263371, uint32_t(2)); }); }))); }); (t263375 * num(({ const Value t263373 = e_109628; ({ const Value t263374[] = {Value(80.0), Value(265.0)}; invoke(t263373, NM(678), SITE(171347), t263374, uint32_t(2)); }); }))); }); (t263377 * (truthy(({ const Value t263376 = get(e_109628, NM(1441), SITE(171348)); truthy(t263376) ? t263376 : Value(less(get(e_109628, NM(489), SITE(171349)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 160265
Value w19015(const Call& c) { (void)c;   const Value r4_109775 = c.fn->held_()[0];  Value k2_109790 = c[0]; 
return Value((!truthy(get(r4_109775, NM(425), SITE(172045))) || ({ Value t264211 = ({ const Value t264209 = k2_109790; ({ const Value t264210[] = {regex(TX(14487), ""), TX(2)}; invoke(t264209, NM(1654), SITE(172046), t264210, uint32_t(2)); }); }); equal(t264211, get(r4_109775, NM(425), SITE(172047))); })));
}
// function 160572
Value w19053(const Call& c) { (void)c;     Value q2_109949 = c[0]; 
return Value(less(element(q2_109949, 2.0), Value(0.03), 1));
}
// function 160572
Value w19054(const Call& c) { (void)c;     Value a2_109950 = c[0]; Value b_109951 = c[1]; 
return Value(({ double t264713 = ({ Value t264711 = element(b_109951, 2.0); (num(t264711) * Jpow(10.0, (num(element(b_109951, 1.0)) / 20.0))); }); (t264713 - ({ Value t264712 = element(a2_109950, 2.0); (num(t264712) * Jpow(10.0, (num(element(a2_109950, 1.0)) / 20.0))); })); }));
}
// set 160714
Value w19072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264858 = c[0]; if (t264858.undef()) t264858 = Value(object()); const Value t264859 = t264858; needObject(t264859); Value music_109999 = get(t264859, NM(2541), SITE(172670)); Value world_110000 = get(t264859, NM(500), SITE(172671)); Value mic_110001 = get(t264859, NM(956), SITE(172672)); Value volume_110002 = get(t264859, NM(2539), SITE(172673)); 
if (!looseEqual(music_109999, null)) {
(void)({ const Value t264861 = ({ const Value t264860[] = {Value(num(music_109999)), Value(0.0), Value(2.0)}; call(G.lim5_5358, undefined, t264860, uint32_t(3)); }); set(self, NM(2541), t264861, SITE(172674)); t264861; });
}
if (!looseEqual(world_110000, null)) {
(void)({ const Value t264863 = ({ const Value t264862[] = {Value(num(world_110000)), Value(0.0), Value(1.6)}; call(G.lim5_5358, undefined, t264862, uint32_t(3)); }); set(self, NM(500), t264863, SITE(172675)); t264863; });
}
if (!looseEqual(volume_110002, null)) {
(void)({ const Value t264865 = ({ const Value t264864[] = {Value(num(volume_110002)), Value(0.0), Value(1.6)}; call(G.lim5_5358, undefined, t264864, uint32_t(3)); }); set(self, NM(2539), t264865, SITE(172676)); t264865; });
}
if (!looseEqual(mic_110001, null)) {
(void)({ const double t264866 = double(i32(num(mic_110001)) | i32(0.0)); set(self, NM(956), Value(t264866), SITE(172677)); t264866; });
}
if (!truthy(get(self, NM(2541), SITE(172678)))) {
(void)({ const Value t264867 = self; ({ const Value t264868[] = {Value(0.2)}; invoke(t264867, NM(4106), SITE(172679), t264868, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(500), SITE(172680)))) {
{
for (Walk t264869(({ Arr* t264870 = array(1); spread(t264870, get(self, NM(1474), SITE(172681))); Value{t264870}; })); t264869.next();) { Value v_110003 = t264869.now();
(void)({ const Value t264871 = self; ({ const Value t264872[] = {v_110003, Value(0.15)}; invoke(t264871, NM(1122), SITE(172682), t264872, uint32_t(2)); }); });
}
(void)({ const Value t264873 = Value(array()); set(self, NM(142), t264873, SITE(172683)); t264873; });
}
}
return undefined;
}
// scene 160758
Value w19077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264912 = c[0]; if (t264912.undef()) t264912 = Value(object()); const Value t264913 = t264912; needObject(t264913); Value land2_110013 = get(t264913, NM(104), SITE(172721)); Value t264914 = get(t264913, NM(450), SITE(172722)); if (t264914.undef()) t264914 = Value(0.0); Value near15_110014 = t264914; Value t264915 = get(t264913, NM(777), SITE(172723)); if (t264915.undef()) t264915 = TX(305); Value state4_110015 = t264915; Value t264916 = get(t264913, NM(4107), SITE(172724)); if (t264916.undef()) t264916 = Value(false); Value filling_110016 = t264916; Value t264917 = get(t264913, NM(778), SITE(172725)); if (t264917.undef()) t264917 = Value(0.0); Value litres2_110017 = t264917; Value t264918 = get(t264913, NM(1991), SITE(172726)); if (t264918.undef()) t264918 = Value(0.0); Value kmh_110018 = t264918; Value t264919 = get(t264913, NM(489), SITE(172727)); if (t264919.undef()) t264919 = null; Value rain2_110019 = t264919; Value t264920 = get(t264913, NM(65), SITE(172728)); if (t264920.undef()) t264920 = Value(0.0); Value dark5_110020 = t264920; Value t264921 = get(t264913, NM(490), SITE(172729)); if (t264921.undef()) t264921 = Value(15.0); Value temp_110021 = t264921; Value t264922 = get(t264913, NM(724), SITE(172730)); if (t264922.undef()) t264922 = Value(false); Value sea_110022 = t264922; Value t264923 = get(t264913, NM(1516), SITE(172731)); if (t264923.undef()) t264923 = null; Value guests2_110023 = t264923; Value t264924 = get(t264913, NM(720), SITE(172732)); if (t264924.undef()) t264924 = Value(false); Value tunnel_110024 = t264924; Value t264925 = get(t264913, NM(442), SITE(172733)); if (t264925.undef()) t264925 = Value(false); Value off3_110025 = t264925; Value t264926 = get(t264913, NM(500), SITE(172734)); if (t264926.undef()) t264926 = null; Value world_110026 = t264926; Value t264927 = get(t264913, NM(1911), SITE(172735)); if (t264927.undef()) t264927 = null; Value pos_110027 = t264927; Value t264928 = get(t264913, NM(488), SITE(172736)); if (t264928.undef()) t264928 = null; Value hour_110028 = t264928; Value t264929 = get(t264913, NM(576), SITE(172737)); if (t264929.undef()) t264929 = null; Value day17_110029 = t264929; Value t264930 = get(t264913, NM(756), SITE(172738)); if (t264930.undef()) t264930 = null; Value air_110030 = t264930; Value t264931 = get(t264913, NM(502), SITE(172739)); if (t264931.undef()) t264931 = null; Value time_110031 = t264931; Value t264932 = get(t264913, NM(1012), SITE(172740)); if (t264932.undef()) t264932 = Value(false); Value horn3_110032 = t264932; Value t264933 = get(t264913, NM(2633), SITE(172741)); if (t264933.undef()) t264933 = null; Value vehicles_110033 = t264933; Value t264934 = c[1]; if (t264934.undef()) t264934 = null; Value dt_110034 = t264934; 
if (truthy(off3_110025)) {
{
if (!truthy(get(self, NM(442), SITE(172742)))) {
{
(void)({ const Value t264935 = self; invoke(t264935, NM(2584), SITE(172743), nullptr, uint32_t(0)); });
(void)({ const double t264936 = 0.0; set(self, NM(450), Value(t264936), SITE(172744)); t264936; });
}
}
(void)({ const bool t264937 = true; set(self, NM(442), Value(t264937), SITE(172745)); t264937; });
return undefined;
}
}
(void)({ const bool t264938 = false; set(self, NM(442), Value(t264938), SITE(172746)); t264938; });
double wall6_110035 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t264939 = global(NM(218), SITE(172747)); invoke(t264939, NM(219), SITE(172748), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110034, null)) {
{
(void)(dt_110034 = Value((equal(get(self, NM(1286), SITE(172750)), null) ? 0.0 : (wall6_110035 - num(get(self, NM(1286), SITE(172749)))))));
(void)({ const double t264940 = wall6_110035; set(self, NM(1286), Value(t264940), SITE(172751)); t264940; });
}
}
if (less(dt_110034, Value(1.5), 1)) {
(void)({ const Value t264941 = self; invoke(t264941, NM(2584), SITE(172752), nullptr, uint32_t(0)); });
}
(void)(dt_110034 = ({ const Value t264942[] = {dt_110034, Value(0.0), Value(0.25)}; call(G.lim5_5358, undefined, t264942, uint32_t(3)); }));
(void)({ const Value t264943 = self; const Value t264945 = get(t264943, NM(174), SITE(172753)); const Value t264946 = add(t264945, dt_110034); set(t264943, NM(174), t264946, SITE(172754)); t264946; });
if (((!truthy(get(self, NM(104), SITE(172755))) || (!looseEqual(land2_110013, null) && ({ Value t264948 = ({ const Value t264947[] = {land2_110013}; call(G.landOf2_5365, undefined, t264947, uint32_t(1)); }); !equal(t264948, get(self, NM(104), SITE(172756))); }))) || (!truthy(get(self, NM(2098), SITE(172757))) && !truthy(get(self, NM(2178), SITE(172758)))))) {
(void)({ const Value t264949 = self; ({ const Value t264950[] = {({ const Value t264951 = land2_110013; !t264951.none() ? t264951 : get(self, NM(104), SITE(172759)); })}; invoke(t264949, NM(818), SITE(172760), t264950, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2098), SITE(172761)))) {
return undefined;
}
(void)({ const double t264953 = std::fabs(num(({ const Value t264952 = kmh_110018; truthy(t264952) ? t264952 : Value(0.0); }))); set(self, NM(1991), Value(t264953), SITE(172762)); t264953; });
(void)({ const Value t264956 = ({ const Value t264954[] = {Value(({ const double t264955 = num(near15_110014); truthy(t264955) ? t264955 : 0.0; }))}; call(G.lim5_5358, undefined, t264954, uint32_t(1)); }); set(self, NM(450), t264956, SITE(172763)); t264956; });
if (!looseEqual(rain2_110019, null)) {
{
(void)({ const Value t264958 = ({ const Value t264957[] = {Value(num(rain2_110019))}; call(G.lim5_5358, undefined, t264957, uint32_t(1)); }); set(self, NM(489), t264958, SITE(172764)); t264958; });
(void)({ const Value t264959 = get(self, NM(174), SITE(172765)); set(self, NM(3227), t264959, SITE(172766)); t264959; });
}
} else {
if ((({ Value t264960 = get(self, NM(174), SITE(172767)); (num(t264960) - num(get(self, NM(3227), SITE(172768)))); }) > 2.0)) {
(void)({ const double t264961 = 0.0; set(self, NM(489), Value(t264961), SITE(172769)); t264961; });
}
}
(void)({ const bool t264966 = !!truthy(({ Value t264963; t264963 = ({ const Value t264965 = ({ const Value t264964 = world_110026; if (t264964.none()) goto L264962; get(t264964, NM(693), SITE(172770)); }); if (t264965.none()) goto L264962; get(t264965, NM(3189), SITE(172771)); }); L264962: t264963; })); set(self, NM(1892), Value(t264966), SITE(172772)); t264966; });
{ Value i_110040 = lengthOf(get(self, NM(1474), SITE(172773)), SITE(172774));
for (; truthy(({ const double t264968 = num(i_110040); i_110040 = Value((t264968 - 1.0)); t264968; })); ) {
if (({ Value t264970 = get(({ Value t264969 = get(self, NM(1474), SITE(172775)); element(t264969, i_110040); }), NM(428), SITE(172776)); less(t264970, get(self, NM(174), SITE(172777)), 2); })) {
(void)({ const Value t264971 = get(self, NM(1474), SITE(172778)); ({ const Value t264972[] = {i_110040, Value(1.0)}; invoke(t264971, NM(526), SITE(172779), t264972, uint32_t(2)); }); });
}
} }
Value room9_110036 = (equal(get(self, NM(104), SITE(172782)), TX(452)) ? ({ const Value t264980 = ({ Value t264974; t264974 = ({ const Value t264976 = ({ const Value t264975 = world_110026; if (t264975.none()) goto L264973; get(t264975, NM(104), SITE(172780)); }); if (t264976.none()) goto L264973; const Value t264977 = get(t264976, NM(2076), SITE(172781)); if (t264977.none()) goto L264973; ({ const Value t264978[] = {world_110026, ({ const Value t264979 = pos_110027; !t264979.none() ? t264979 : Value(0.0); })}; call(t264977, t264976, t264978, uint32_t(2)); }); }); L264973: t264974; }); truthy(t264980) ? t264980 : TX(2); }) : null);
(void)({ const bool t264981 = equal(room9_110036, TX(2)); set(self, NM(1126), Value(t264981), SITE(172783)); t264981; });
(void)({ const Value t264986 = (equal(room9_110036, TX(2)) ? Value(0.0) : (equal(room9_110036, TX(1101)) ? ({ const Value t264982[] = {({ const Value t264983 = get(world_110026, NM(104), SITE(172784)); ({ const Value t264984[] = {world_110026, ({ const Value t264985 = pos_110027; !t264985.none() ? t264985 : Value(0.0); })}; invoke(t264983, NM(2078), SITE(172785), t264984, uint32_t(2)); }); })}; call(G.lim5_5358, undefined, t264982, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t264986, SITE(172786)); t264986; });
if (equal(room9_110036, TX(1101))) {
for (Walk t264987(({ const Value t264988 = get(world_110026, NM(104), SITE(172787)); ({ const Value t264989[] = {world_110026, ({ const Value t264990 = pos_110027; !t264990.none() ? t264990 : Value(0.0); })}; invoke(t264988, NM(4108), SITE(172788), t264989, uint32_t(2)); }); })); t264987.next();) { Value l_110041 = t264987.now();
{
Value all6_110042 = ({ const Value t264991 = self; ({ const Value t264992[] = {get(l_110041, NM(152), SITE(172789))}; invoke(t264991, NM(1115), SITE(172790), t264992, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110042, SITE(172791)))) {
(void)({ const Value t264993 = self; ({ const Value t264994[] = {element(all6_110042, double(i32(({ Value t264996 = ({ const Value t264995 = self; invoke(t264995, NM(1383), SITE(172792), nullptr, uint32_t(0)); }); (num(t264996) * num(lengthOf(all6_110042, SITE(172793)))); })) | i32(0.0))), ({ const Value t264997 = get(l_110041, NM(1069), SITE(172794)); truthy(t264997) ? t264997 : Value(0.0); }), get(l_110041, NM(1114), SITE(172795)), made(SHAPE(2616), {get(l_110041, NM(971), SITE(172796)), get(l_110041, NM(1715), SITE(172797)), Value(0.2), Value(2.0)})}; invoke(t264993, NM(4022), SITE(172798), t264994, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t264998 = room9_110036; !truthy(t264998) ? t264998 : Value(!equal(room9_110036, TX(1101))); }))) {
(void)(tunnel_110024 = Value(false));
}
(void)({ const Value t264999 = self; ({ const Value t265000[] = {state4_110015, filling_110016, Value(({ const double t265001 = num(litres2_110017); truthy(t265001) ? t265001 : 0.0; }))}; invoke(t264999, NM(804), SITE(172799), t265000, uint32_t(3)); }); });
(void)({ const Value t265002 = self; ({ const Value t265003[] = {guests2_110023, state4_110015}; invoke(t265002, NM(1516), SITE(172800), t265003, uint32_t(2)); }); });
(void)({ const Value t265004 = self; ({ const Value t265005[] = {state4_110015}; invoke(t265004, NM(2346), SITE(172801), t265005, uint32_t(1)); }); });
Value q2_110037 = ({ const Value t265009 = ({ Value t265007; t265007 = ({ const Value t265008 = get(self, NM(140), SITE(172802)); if (t265008.none()) goto L265006; get(t265008, NM(219), SITE(172803)); }); L265006: t265007; }); truthy(t265009) ? t265009 : Value(object()); }); bool run9_110038 = (less(get(q2_110037, NM(2532), SITE(172804)), Value(0.0), 1) || equal(get(q2_110037, NM(2532), SITE(172805)), Value(true))); double loud_110039 = (run9_110038 ? ({ Value t265016 = ({ const Value t265010[] = {Value(((({ Value t265013 = ({ const Value t265011 = get(q2_110037, NM(0), SITE(172806)); truthy(t265011) ? t265011 : Value(0.0); }); (num(t265013) / num(({ const Value t265012 = get(q2_110037, NM(2005), SITE(172807)); truthy(t265012) ? t265012 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5358, undefined, t265010, uint32_t(1)); }); (num(t265016) * (0.35 + (0.65 * num(({ const Value t265014[] = {({ const Value t265015 = get(q2_110037, NM(2862), SITE(172808)); truthy(t265015) ? t265015 : Value(0.0); })}; call(G.lim5_5358, undefined, t265014, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t265022 = ({ double t265021 = ({ double t265018 = Jpow(num(({ const Value t265017[] = {Value((1.0 - (num(get(self, NM(1991), SITE(172809))) / 62.0)))}; call(G.lim5_5358, undefined, t265017, uint32_t(1)); })), 1.25); (t265018 * (truthy(tunnel_110024) ? 0.0 : 1.0)); }); (t265021 * (1.0 - ({ double t265020 = (0.55 * num(({ const Value t265019[] = {Value((num(get(self, NM(450), SITE(172810))) * 1.2))}; call(G.lim5_5358, undefined, t265019, uint32_t(1)); }))); (t265020 * (truthy(get(self, NM(219), SITE(172811))) ? 1.0 : 0.3)); }))); }); set(self, NM(1063), Value(t265022), SITE(172812)); t265022; });
(void)({ const Value t265023 = get(self, NM(4105), SITE(172813)); ({ const Value t265024[] = {made(SHAPE(2617), {get(self, NM(104), SITE(172814)), world_110026, ({ const Value t265025 = pos_110027; !t265025.none() ? t265025 : ({ 0.0; undefined; }); }), ({ const Value t265026 = hour_110028; !t265026.none() ? t265026 : Value((less(dark5_110020, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t265031 = ({ const Value t265030 = day17_110029; !t265030.none() ? t265030 : ({ Value t265028; t265028 = ({ const Value t265029 = world_110026; if (t265029.none()) goto L265027; get(t265029, NM(629), SITE(172815)); }); L265027: t265028; }); }); !t265031.none() ? t265031 : Value(150.0); }), ({ Value t265033; t265033 = ({ const Value t265034 = world_110026; if (t265034.none()) goto L265032; get(t265034, NM(678), SITE(172816)); }); L265032: t265033; }), dark5_110020, temp_110021, get(self, NM(489), SITE(172817)), ({ const Value t265036 = air_110030; truthy(t265036) ? t265036 : made(SHAPE(2618), {temp_110021, get(self, NM(489), SITE(172818)), tunnel_110024, (truthy(sea_110022) ? ({ Value t265035 = made(SHAPE(2619), {TX(600), TX(2215), TX(600), TX(600), TX(600)}); element(t265035, get(self, NM(104), SITE(172819))); }) : ({ 0.0; undefined; }))}); }), time_110031, get(self, NM(1991), SITE(172820)), Value(loud_110039), Value(run9_110038), horn3_110032, get(self, NM(450), SITE(172821)), Value(!!truthy(({ Value t265038; t265038 = ({ const Value t265039 = vehicles_110033; if (t265039.none()) goto L265037; ({ const Value t265040[] = {Value(function(w19078, "", 1, {}, 2))}; invoke(t265039, NM(73), SITE(172822), t265040, uint32_t(1)); }); }); L265037: t265038; })))}), dt_110034}; invoke(t265023, NM(681), SITE(172823), t265024, uint32_t(2)); }); });
{ Value i_110044 = lengthOf(get(self, NM(142), SITE(172824)), SITE(172825));
for (; truthy(({ const double t265042 = num(i_110044); i_110044 = Value((t265042 - 1.0)); t265042; })); ) {
if (({ Value t265044 = get(({ Value t265043 = get(self, NM(142), SITE(172826)); element(t265043, i_110044); }), NM(2967), SITE(172827)); less(t265044, get(self, NM(174), SITE(172828)), 2); })) {
(void)({ const Value t265045 = self; ({ const Value t265046[] = {element(({ const Value t265047 = get(self, NM(142), SITE(172829)); ({ const Value t265048[] = {i_110044, Value(1.0)}; invoke(t265047, NM(526), SITE(172830), t265048, uint32_t(2)); }); }), 0.0)}; invoke(t265045, NM(1139), SITE(172831), t265046, uint32_t(1)); }); });
}
} }
(void)({ const Value t265049 = self; ({ const Value t265050[] = {dt_110034}; invoke(t265049, NM(829), SITE(172832), t265050, uint32_t(1)); }); });
return undefined;
}
// start 161178
Value w19120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110196 = c[0]; 
bool own9_110197 = equal(get(p_110196, NM(2328), SITE(173379)), TX(650));

if (((!own9_110197 && less(get(p_110196, NM(4009), SITE(173380)), Value(2.0), 0)) && ({ Value t265629 = lengthOf(({ const Value t265627 = get(self, NM(1474), SITE(173381)); ({ const Value t265628[] = {Value(function(w19122, "", 1, {p_110196}, 2))}; invoke(t265627, NM(70), SITE(173382), t265628, uint32_t(1)); }); }), SITE(173383)); less(t265629, Value((truthy(f19121(p_110196)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110199 = made(SHAPE(2633), {get(p_110196, NM(152), SITE(173384)), p_110196, get(self, NM(174), SITE(173385)), ({ Value t265632 = get(self, NM(174), SITE(173386)); add(t265632, Value(({ Value t265631 = get(({ Value t265630 = get(self, NM(3978), SITE(173387)); element(t265630, get(p_110196, NM(152), SITE(173388))); }), NM(103), SITE(173389)); (num(t265631) / num(get(p_110196, NM(1715), SITE(173390)))); }))); })});
(void)({ const Value t265633 = get(self, NM(1474), SITE(173391)); ({ const Value t265634[] = {v_110199}; invoke(t265633, NM(2), SITE(173392), t265634, uint32_t(1)); }); });
(void)({ Value t265636; t265636 = ({ const Value t265637 = self; const Value t265638 = get(t265637, NM(2089), SITE(173393)); if (t265638.none()) goto L265635; ({ const Value t265639[] = {made(SHAPE(2634), {get(self, NM(174), SITE(173394)), get(p_110196, NM(152), SITE(173395)), get(p_110196, NM(1114), SITE(173396)), get(p_110196, NM(2328), SITE(173397)), get(p_110196, NM(57), SITE(173398)), get(self, NM(1991), SITE(173399)), get(self, NM(450), SITE(173400)), Value(!!truthy(get(p_110196, NM(81), SITE(173401))))})}; call(t265638, t265637, t265639, uint32_t(1)); }); }); L265635: t265636; });
(void)({ const Value t265640 = self; ({ const Value t265641[] = {v_110199}; invoke(t265640, NM(2345), SITE(173402), t265641, uint32_t(1)); }); });
return v_110199;
}
// function 161526
Value w19152(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110346 = c[0]; 
return Value(({ Value t266191 = get(element(get(self, NM(4102), SITE(173971)), q2_110346), NM(104), SITE(173972)); equal(t266191, get(self, NM(104), SITE(173973))); }));
}
// function 161608
Value w19157(const Call& c) { (void)c;   const Value t_110366 = c.fn->held_()[0];  Value s2_110367 = c[0]; 
return ({ const Value t266276 = s2_110367; ({ const Value t266277[] = {t_110366}; invoke(t266276, NM(1150), SITE(174043), t266277, uint32_t(1)); }); });
}
// function 161846
Value w19186(const Call& c) { (void)c;   const Value r4_110485 = c.fn->held_()[0];  Value k_110492 = c[0]; 
return element(r4_110485, k_110492);
}
// step 163639
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111342 = c[0]; Value t269197 = c[1]; if (t269197.undef()) t269197 = Value(object()); const Value t269198 = t269197; needObject(t269198); Value t269199 = get(t269198, NM(1266), SITE(176475)); if (t269199.undef()) t269199 = Value(true); Value strip6_111343 = t269199; Value t269200 = get(t269198, NM(680), SITE(176476)); if (t269200.undef()) t269200 = Value(false); Value race2_111344 = t269200; Value t269201 = get(t269198, NM(2528), SITE(176477)); if (t269201.undef()) t269201 = null; Value send2_111345 = t269201; Value t269202 = get(t269198, NM(1911), SITE(176478)); if (t269202.undef()) t269202 = Value(0.0); Value pos_111346 = t269202; Value t269203 = get(t269198, NM(296), SITE(176479)); if (t269203.undef()) t269203 = Value(0.0); Value v_111347 = t269203; 
(void)({ const Value t269204 = strip6_111343; set(self, NM(1266), t269204, SITE(176480)); t269204; });
(void)({ const Value t269205 = pos_111346; set(self, NM(81), t269205, SITE(176481)); t269205; });
(void)({ const Value t269206 = v_111347; set(self, NM(1110), t269206, SITE(176482)); t269206; });
Value T6_111348 = get(self, NM(3845), SITE(176483));
(void)({ const Value t269207 = T6_111348; invoke(t269207, NM(137), SITE(176484), nullptr, uint32_t(0)); });
Value w_111349 = get(T6_111348, NM(500), SITE(176485));
(void)({ const Value t269208 = self; const Value t269210 = get(t269208, NM(502), SITE(176486)); const Value t269211 = add(t269210, dt_111342); set(t269208, NM(502), t269211, SITE(176487)); t269211; });
(void)({ const Value t269212 = dt_111342; set(self, NM(1307), t269212, SITE(176488)); t269212; });
Value rate_111350 = ({ Value t269213 = get(get(T6_111348, NM(76), SITE(176489)), NM(746), SITE(176490)); f2023(w_111349, t269213, get(T6_111348, NM(488), SITE(176491))); });
(void)({ const Value t269215 = ({ const Value t269214[] = {get(T6_111348, NM(488), SITE(176492)), rate_111350, dt_111342}; call(G.clock2_1479, undefined, t269214, uint32_t(3)); }); set(T6_111348, NM(488), t269215, SITE(176493)); t269215; });
if ((!equal(get(self, NM(500), SITE(176494)), w_111349) || (std::fabs(({ Value t269216 = get(self, NM(123), SITE(176495)); (num(t269216) - num(get(T6_111348, NM(1911), SITE(176496)))); })) > 500.0))) {
{
(void)({ const Value t269217 = w_111349; set(self, NM(500), t269217, SITE(176497)); t269217; });
(void)({ const Value t269218 = get(T6_111348, NM(1911), SITE(176498)); set(self, NM(123), t269218, SITE(176499)); t269218; });
(void)({ const Value t269221 = ({ const Value t269219 = self; ({ const Value t269220[] = {w_111349, get(T6_111348, NM(1911), SITE(176500))}; invoke(t269219, NM(2910), SITE(176501), t269220, uint32_t(2)); }); }); set(self, NM(103), t269221, SITE(176502)); t269221; });
(void)({ const Value t269224 = ({ const Value t269222 = self; ({ const Value t269223[] = {w_111349}; invoke(t269222, NM(137), SITE(176503), t269223, uint32_t(1)); }); }); set(self, NM(212), t269224, SITE(176504)); t269224; });
(void)({ const Value t269226 = ({ const Value t269225[] = {get(self, NM(212), SITE(176505))}; construct(G.View_2396, t269225, uint32_t(1)); }); set(self, NM(603), t269226, SITE(176506)); t269226; });
(void)({ const Value t269229 = ({ const Value t269227[] = {({ const Value t269228[] = {w_111349}; call(G.siteOf_4402, undefined, t269228, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(176507)))))}; construct(G.Cast_4594, t269227, uint32_t(2)); }); set(self, NM(234), t269229, SITE(176508)); t269229; });
}
}
Value o_111351 = ({ const Value t269230 = get(T6_111348, NM(2462), SITE(176509)); ({ const Value t269231[] = {dt_111342, made(SHAPE(2674), {get(self, NM(103), SITE(176510)), Value(0.0), get(T6_111348, NM(488), SITE(176511)), rate_111350})}; invoke(t269230, NM(681), SITE(176512), t269231, uint32_t(2)); }); });
(void)({ const Value t269236 = ({ const bool t269235 = !truthy(get(self, NM(2356), SITE(176513))); !t269235 ? Value(t269235) : ({ const bool t269234 = !!truthy(race2_111344); t269234 ? Value(t269234) : ({ const Value t269232 = G.FAIR_5418; ({ const Value t269233[] = {get(get(T6_111348, NM(2462), SITE(176514)), NM(3174), SITE(176515))}; invoke(t269232, NM(443), SITE(176516), t269233, uint32_t(1)); }); }); }); }); set(self, NM(1259), t269236, SITE(176517)); t269236; });
Value h4_111352 = ({ const Value t269238 = ({ Obj* t269237 = object(4); copyInto(t269237, o_111351); t269237->put(NM(42), Value(0.0)); t269237->put(NM(674), Value(0.0)); t269237->put(NM(720), null); Value{t269237}; }); set(self, NM(501), t269238, SITE(176518)); t269238; });
if (truthy(get(self, NM(1259), SITE(176519)))) {
{
(void)({ const double t269253 = ({ const double t269252 = ({ const double t269251 = ({ const double t269250 = ({ const double t269249 = ({ const double t269248 = ({ const double t269247 = ({ const double t269246 = ({ const double t269245 = ({ const double t269244 = ({ const double t269243 = ({ const double t269242 = ({ const double t269241 = ({ const double t269240 = ({ const double t269239 = 0.0; set(h4_111352, NM(433), Value(t269239), SITE(176520)); t269239; }); set(h4_111352, NM(899), Value(t269240), SITE(176521)); t269240; }); set(h4_111352, NM(3171), Value(t269241), SITE(176522)); t269241; }); set(h4_111352, NM(1385), Value(t269242), SITE(176523)); t269242; }); set(h4_111352, NM(567), Value(t269243), SITE(176524)); t269243; }); set(h4_111352, NM(1817), Value(t269244), SITE(176525)); t269244; }); set(h4_111352, NM(767), Value(t269245), SITE(176526)); t269245; }); set(h4_111352, NM(754), Value(t269246), SITE(176527)); t269246; }); set(h4_111352, NM(2017), Value(t269247), SITE(176528)); t269247; }); set(h4_111352, NM(1278), Value(t269248), SITE(176529)); t269248; }); set(h4_111352, NM(1458), Value(t269249), SITE(176530)); t269249; }); set(h4_111352, NM(1262), Value(t269250), SITE(176531)); t269250; }); set(h4_111352, NM(534), Value(t269251), SITE(176532)); t269251; }); set(h4_111352, NM(1368), Value(t269252), SITE(176533)); t269252; }); set(h4_111352, NM(489), Value(t269253), SITE(176534)); t269253; });
(void)({ const double t269254 = Jmin(num(get(h4_111352, NM(1246), SITE(176535))), 0.25); set(h4_111352, NM(1246), Value(t269254), SITE(176536)); t269254; });
(void)({ const double t269256 = Jmin(num(({ const Value t269255 = get(h4_111352, NM(1277), SITE(176537)); truthy(t269255) ? t269255 : Value(0.0); })), 0.25); set(h4_111352, NM(1277), Value(t269256), SITE(176538)); t269256; });
(void)({ const Value t269258 = ({ const Value t269257[] = {get(h4_111352, NM(578), SITE(176539)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269257, uint32_t(3)); }); set(h4_111352, NM(578), t269258, SITE(176540)); t269258; });
(void)({ const double t269259 = 0.0; set(h4_111352, NM(271), Value(t269259), SITE(176541)); t269259; });
(void)({ const double t269260 = Jmin(num(get(h4_111352, NM(600), SITE(176542))), 4.0); set(h4_111352, NM(600), Value(t269260), SITE(176543)); t269260; });
(void)({ const double t269261 = 0.0; set(h4_111352, NM(1369), Value(t269261), SITE(176544)); t269261; });
(void)({ const double t269262 = Jmax(num(get(h4_111352, NM(531), SITE(176545))), 2500.0); set(h4_111352, NM(531), Value(t269262), SITE(176546)); t269262; });
}
}
if (truthy(get(self, NM(2356), SITE(176547)))) {
{
(void)({ const double t269263 = Jmin(Jmax(num(get(h4_111352, NM(489), SITE(176548))), 0.16), 0.3); set(h4_111352, NM(489), Value(t269263), SITE(176549)); t269263; });
(void)({ const double t269276 = ({ const double t269275 = ({ const double t269274 = ({ const double t269273 = ({ const double t269272 = ({ const double t269271 = ({ const double t269270 = ({ const double t269269 = ({ const double t269268 = ({ const double t269267 = ({ const double t269266 = ({ const double t269265 = ({ const double t269264 = 0.0; set(h4_111352, NM(1817), Value(t269264), SITE(176550)); t269264; }); set(h4_111352, NM(1369), Value(t269265), SITE(176551)); t269265; }); set(h4_111352, NM(271), Value(t269266), SITE(176552)); t269266; }); set(h4_111352, NM(433), Value(t269267), SITE(176553)); t269267; }); set(h4_111352, NM(3171), Value(t269268), SITE(176554)); t269268; }); set(h4_111352, NM(1385), Value(t269269), SITE(176555)); t269269; }); set(h4_111352, NM(567), Value(t269270), SITE(176556)); t269270; }); set(h4_111352, NM(1278), Value(t269271), SITE(176557)); t269271; }); set(h4_111352, NM(1458), Value(t269272), SITE(176558)); t269272; }); set(h4_111352, NM(1262), Value(t269273), SITE(176559)); t269273; }); set(h4_111352, NM(534), Value(t269274), SITE(176560)); t269274; }); set(h4_111352, NM(1368), Value(t269275), SITE(176561)); t269275; }); set(h4_111352, NM(1102), Value(t269276), SITE(176562)); t269276; });
(void)({ const double t269278 = ({ const double t269277 = G.FILM_5160; set(h4_111352, NM(767), Value(t269277), SITE(176563)); t269277; }); set(h4_111352, NM(2017), Value(t269278), SITE(176564)); t269278; });
(void)({ const double t269279 = 0.85; set(h4_111352, NM(754), Value(t269279), SITE(176565)); t269279; });
(void)({ const Value t269281 = ({ const Value t269280[] = {get(h4_111352, NM(578), SITE(176566)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t269280, uint32_t(3)); }); set(h4_111352, NM(578), t269281, SITE(176567)); t269281; });
(void)({ const double t269282 = Jmin(num(get(h4_111352, NM(600), SITE(176568))), 4.0); set(h4_111352, NM(600), Value(t269282), SITE(176569)); t269282; });
(void)({ const double t269283 = Jmax(num(get(h4_111352, NM(531), SITE(176570))), 2500.0); set(h4_111352, NM(531), Value(t269283), SITE(176571)); t269283; });
}
}
if (truthy(({ const Value t269284 = strip6_111343; !truthy(t269284) ? t269284 : get(self, NM(4167), SITE(176572)); }))) {
{
(void)({ const bool t269285 = true; set(self, NM(1259), Value(t269285), SITE(176573)); t269285; });
for (Walk t269286(listed({TX(12054), TX(14615), TX(12055), TX(1952), TX(1965), TX(14616), TX(14617), TX(1276), TX(14618), TX(4924), TX(2765), TX(2330), TX(14619), TX(1810), TX(1821), TX(117), TX(1798), TX(14620), TX(3245), TX(79), TX(14621), TX(14622), TX(14623), TX(14624), TX(1668), TX(1950), TX(52)})); t269286.next();) { Value k_111354 = t269286.now();
if (truthy(element(h4_111352, k_111354))) {
(void)({ const double t269287 = 0.0; put(h4_111352, k_111354, Value(t269287)); t269287; });
}
}
(void)({ const double t269288 = 17.0; set(h4_111352, NM(490), Value(t269288), SITE(176574)); t269288; });
(void)({ const double t269289 = 900.0; set(h4_111352, NM(531), Value(t269289), SITE(176575)); t269289; });
(void)({ const double t269290 = 0.1; set(h4_111352, NM(641), Value(t269290), SITE(176576)); t269290; });
(void)({ const double t269291 = 1.0; set(h4_111352, NM(533), Value(t269291), SITE(176577)); t269291; });
(void)({ const double t269292 = 1.0; set(h4_111352, NM(565), Value(t269292), SITE(176578)); t269292; });
}
}
double aim3_111353 = ({ Value t269303 = ({ const Value t269293[] = {Value(({ double t269300 = ({ double t269298 = ({ double t269297 = ({ double t269296 = (1.0 - (0.75 * num(({ const Value t269294[] = {get(h4_111352, NM(489), SITE(176579)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t269294, uint32_t(3)); })))); (t269296 - (0.5 * num(({ const Value t269295[] = {get(h4_111352, NM(1278), SITE(176580)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t269295, uint32_t(3)); })))); }); (t269297 - (0.4 * num(get(h4_111352, NM(1368), SITE(176581))))); }); (t269298 - (0.5 * num(get(h4_111352, NM(534), SITE(176582))))); }); (t269300 - (0.35 * num(({ const Value t269299[] = {Value((-num(get(h4_111352, NM(490), SITE(176583))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t269299, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t269293, uint32_t(1)); }); (num(t269303) * num(({ const Value t269301[] = {Value(1.0), Value(0.8), ({ const Value t269302[] = {get(h4_111352, NM(1246), SITE(176584)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t269302, uint32_t(3)); })}; call(G.mix3_265, undefined, t269301, uint32_t(3)); }))); });
(void)({ const Value t269304 = self; const Value t269306 = get(t269304, NM(3121), SITE(176585)); const Value t269307 = add(t269306, Value(({ double t269308 = (Jmax(0.05, aim3_111353) - num(get(self, NM(3121), SITE(176586)))); (t269308 * (1.0 - std::exp(((-num(dt_111342)) / 20.0)))); }))); set(t269304, NM(3121), t269307, SITE(176587)); t269307; });
if (truthy(({ const Value t269313 = send2_111345; !truthy(t269313) ? t269313 : Value((Jmod(({ const Value t269309 = self; const double t269311 = num(get(t269309, NM(126), SITE(176588))); const double t269312 = (t269311 + 1.0); set(t269309, NM(126), Value(t269312), SITE(176589)); t269311; }), 10.0) == 0.0)); }))) {
(void)({ const Value t269314 = self; ({ const Value t269315[] = {send2_111345, strip6_111343}; invoke(t269314, NM(2343), SITE(176590), t269315, uint32_t(2)); }); });
}
return h4_111352;
}
// esc2 164965
Value w19542(const Call& c) { (void)c;     Value s2_112134 = c[0]; 
return ({ const Value t270944 = Value(toStr(s2_112134)); ({ const Value t270945[] = {regex(TX(14135), "g"), Value(function(w19543, "", 1, {}, 2))}; invoke(t270944, NM(1654), SITE(178002), t270945, uint32_t(2)); }); });
}
// step 165836
Value w19610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_112465 = c[0]; Value st6_112466 = c[1]; 
Value T6_112467 = get(self, NM(790), SITE(179085)); Value w_112468 = get(T6_112467, NM(4), SITE(179086)); Value N8_112469 = get(H7_112465, NM(219), SITE(179087)); Value dt_112470 = ({ const Value t272013[] = {Value(({ Value t272015 = get(st6_112466, NM(502), SITE(179088)); (num(t272015) - num(({ const Value t272014 = get(T6_112467, NM(502), SITE(179089)); !t272014.none() ? t272014 : get(st6_112466, NM(502), SITE(179090)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t272013, uint32_t(3)); }); Value l_112471 = get(self, NM(117), SITE(179091));
(void)({ const Value t272016 = get(st6_112466, NM(502), SITE(179092)); set(T6_112467, NM(502), t272016, SITE(179093)); t272016; });
(void)({ const Value t272017 = get(st6_112466, NM(103), SITE(179094)); set(T6_112467, NM(103), t272017, SITE(179095)); t272017; });
(void)({ const Value t272019 = ({ const Value t272018 = get(st6_112466, NM(296), SITE(179096)); set(T6_112467, NM(429), t272018, SITE(179097)); t272018; }); set(T6_112467, NM(296), t272019, SITE(179098)); t272019; });
(void)({ const Value t272021 = ({ const Value t272020 = get(st6_112466, NM(702), SITE(179099)); !t272020.none() ? t272020 : Value(0.0); }); set(T6_112467, NM(702), t272021, SITE(179100)); t272021; });
(void)({ const Value t272023 = ({ const Value t272022 = get(st6_112466, NM(85), SITE(179101)); truthy(t272022) ? t272022 : Value(4.6); }); set(T6_112467, NM(85), t272023, SITE(179102)); t272023; });
(void)({ const Value t272024 = get(st6_112466, NM(83), SITE(179103)); set(T6_112467, NM(83), t272024, SITE(179104)); t272024; });
(void)({ const bool t272025 = equal(get(st6_112466, NM(83), SITE(179105)), Value(15.0)); set(T6_112467, NM(834), Value(t272025), SITE(179106)); t272025; });
(void)({ const bool t272026 = !!truthy(get(st6_112466, NM(442), SITE(179107))); set(T6_112467, NM(3081), Value(t272026), SITE(179108)); t272026; });
(void)({ const double t272028 = Jmax(0.0, num(({ const Value t272027 = get(st6_112466, NM(224), SITE(179109)); truthy(t272027) ? t272027 : Value(0.0); }))); set(T6_112467, NM(224), Value(t272028), SITE(179110)); t272028; });
(void)({ const Value t272029 = dt_112470; set(T6_112467, NM(3010), t272029, SITE(179111)); t272029; });
(void)({ const Value t272030 = Value(array()); set(T6_112467, NM(2985), t272030, SITE(179112)); t272030; });
Value q2_112472 = ({ const Value t272033 = ({ const Value t272031 = w_112468; ({ const Value t272032[] = {get(st6_112466, NM(103), SITE(179113))}; invoke(t272031, NM(497), SITE(179114), t272032, uint32_t(1)); }); }); set(T6_112467, NM(732), t272033, SITE(179115)); t272033; });
(void)({ const Value t272035 = ({ const Value t272034[] = {q2_112472, Value(1.0)}; call(G.lanesOf_300, undefined, t272034, uint32_t(2)); }); set(T6_112467, NM(1509), t272035, SITE(179116)); t272035; });
(void)({ const bool t272036 = true; set(get(T6_112467, NM(1512), SITE(179117)), NM(220), Value(t272036), SITE(179118)); t272036; });
(void)({ const Value t272037 = null; set(get(T6_112467, NM(1512), SITE(179119)), NM(152), t272037, SITE(179120)); t272037; });
if (!equal(get(T6_112467, NM(117), SITE(179121)), l_112471)) {
(void)({ const Value t272038 = l_112471; set(T6_112467, NM(117), t272038, SITE(179122)); t272038; });
}
(void)({ const double t272039 = 0.0; set(l_112471, NM(82), Value(t272039), SITE(179123)); t272039; });
for (Walk t272040(get(N8_112469, NM(827), SITE(179124))); t272040.next();) { Value o_112473 = t272040.now();
{
(void)({ const double t272042 = ({ Value t272041 = get(o_112473, NM(8), SITE(179125)); (num(t272041) / G.LANE_288); }); set(o_112473, NM(81), Value(t272042), SITE(179126)); t272042; });
(void)({ const Value t272045 = ({ Value t272044 = ({ const Value t272043 = get(o_112473, NM(374), SITE(179127)); truthy(t272043) ? t272043 : Value(0.0); }); add(t272044, Value((num(get(o_112473, NM(296), SITE(179128))) * num(dt_112470)))); }); set(o_112473, NM(374), t272045, SITE(179129)); t272045; });
(void)({ const Value t272046 = l_112471; ({ const Value t272047[] = {o_112473}; invoke(t272046, NM(2), SITE(179130), t272047, uint32_t(1)); }); });
}
}
{ double i_112474 = 0.0; double n3_112475 = 0.0;
for (; ({ double t272049 = i_112474; less(Value(t272049), lengthOf(get(N8_112469, NM(1558), SITE(179131)), SITE(179132)), 0); }); (i_112474 = (i_112474 + 1.0))) {
{
Value f3_112476 = ({ Value t272050 = get(N8_112469, NM(1558), SITE(179133)); element(t272050, i_112474); });
if (truthy(get(f3_112476, NM(1062), SITE(179134)))) {
continue;
}
Value o_112477 = ({ const Value t272052 = get(self, NM(1508), SITE(179135)); const Value t272053 = Value(n3_112475); Value t272051 = element(t272052, t272053); if (!truthy(t272051)) { t272051 = ({ const Value t272054 = self; ({ const Value t272055[] = {f3_112476, Value(n3_112475)}; invoke(t272054, NM(1913), SITE(179136), t272055, uint32_t(2)); }); }); put(t272052, t272053, t272051); } t272051; });
(n3_112475 = (n3_112475 + 1.0));
(void)({ const Value t272060 = (less(dt_112470, Value(0.0), 1) ? ({ Value t272059 = get(o_112477, NM(60), SITE(179137)); add(t272059, Value(({ double t272058 = ({ double t272057 = (({ Value t272056 = get(f3_112476, NM(296), SITE(179138)); (num(t272056) - num(get(o_112477, NM(296), SITE(179139)))); }) / num(dt_112470)); (t272057 - num(get(o_112477, NM(60), SITE(179140)))); }); (t272058 * Jmin(1.0, (num(dt_112470) * 8.0))); }))); }) : get(o_112477, NM(60), SITE(179141))); set(o_112477, NM(60), t272060, SITE(179142)); t272060; });
(void)({ const Value t272061 = get(f3_112476, NM(103), SITE(179143)); set(o_112477, NM(103), t272061, SITE(179144)); t272061; });
(void)({ const Value t272062 = get(f3_112476, NM(296), SITE(179145)); set(o_112477, NM(296), t272062, SITE(179146)); t272062; });
(void)({ const double t272064 = ({ Value t272063 = get(f3_112476, NM(8), SITE(179147)); (num(t272063) / G.LANE_288); }); set(o_112477, NM(81), Value(t272064), SITE(179148)); t272064; });
(void)({ const Value t272066 = ({ const Value t272065 = get(f3_112476, NM(392), SITE(179149)); truthy(t272065) ? t272065 : Value(0.0); }); set(o_112477, NM(392), t272066, SITE(179150)); t272066; });
(void)({ const Value t272067 = o_112477; const Value t272069 = get(t272067, NM(374), SITE(179151)); const Value t272070 = add(t272069, Value((num(get(f3_112476, NM(296), SITE(179152))) * num(dt_112470)))); set(t272067, NM(374), t272070, SITE(179153)); t272070; });
(void)({ const Value t272071 = get(f3_112476, NM(2033), SITE(179154)); set(o_112477, NM(2033), t272071, SITE(179155)); t272071; });
(void)({ const Value t272072 = get(f3_112476, NM(143), SITE(179156)); set(o_112477, NM(2360), t272072, SITE(179157)); t272072; });
(void)({ const Value t272073 = l_112471; ({ const Value t272074[] = {o_112477}; invoke(t272073, NM(2), SITE(179158), t272074, uint32_t(1)); }); });
}
} }
{
Value z_112478 = add(Value(30.0), ({ const Value t272075[] = {q2_112472, get(T6_112467, NM(143), SITE(179159))}; call(G.oursAt_297, undefined, t272075, uint32_t(2)); })); double edge7_112479 = (({ double t272080 = (num(({ const Value t272076 = T6_112467; ({ const Value t272077[] = {q2_112472}; invoke(t272076, NM(2991), SITE(179160), t272077, uint32_t(1)); }); })) - num(z_112478)); Jmax(t272080, (num(z_112478) - num(({ const Value t272078 = T6_112467; ({ const Value t272079[] = {q2_112472}; invoke(t272078, NM(2992), SITE(179161), t272079, uint32_t(1)); }); })))); }) + 0.85);
(void)({ Value t272084 = get(T6_112467, NM(1049), SITE(179164)); ({ const Value t272083 = (truthy(({ const bool t272082 = (std::fabs(num(get(st6_112466, NM(296), SITE(179162)))) < 2.0); t272082 ? Value(t272082) : get(st6_112466, NM(442), SITE(179163)); })) ? Value(0.0) : ({ const Value t272081[] = {Value(edge7_112479), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t272081, uint32_t(3)); })); set(t272084, NM(1407), t272083, SITE(179165)); t272083; }); });
}
(void)({ const Value t272085 = get(T6_112467, NM(845), SITE(179166)); ({ const Value t272086[] = {st6_112466}; invoke(t272085, NM(2183), SITE(179167), t272086, uint32_t(1)); }); });
return T6_112467;
}
// step 165899
Value w19613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112484 = c[0]; const Value t272095 = c[1]; needObject(t272095); Value heat_112485 = get(t272095, NM(2529), SITE(179175)); Value s2_112486 = get(t272095, NM(103), SITE(179176)); Value y_112487 = get(t272095, NM(8), SITE(179177)); Value still13_112488 = get(t272095, NM(780), SITE(179178)); 
if (less(({ const Value t272096 = self; const Value t272098 = get(t272096, NM(174), SITE(179179)); const Value t272099 = add(t272098, dt_112484); set(t272096, NM(174), t272099, SITE(179180)); t272099; }), Value(0.03), 0)) {
return undefined;
}
(void)({ const double t272100 = (less(get(self, NM(174), SITE(179182)), Value(0.06), 1) ? 0.0 : (num(get(self, NM(174), SITE(179181))) - 0.03)); set(self, NM(174), Value(t272100), SITE(179183)); t272100; });
double n3_112489 = 0.0;
for (Walk t272101(get(get(heat_112485, NM(219), SITE(179184)), NM(1558), SITE(179185))); t272101.next();) { Value f3_112490 = t272101.now();
{
if (truthy(get(f3_112490, NM(1062), SITE(179186)))) {
continue;
}
if (({ double t272102 = n3_112489; (t272102 >= G.MOST21_5500); })) {
break;
}
double x_112491 = (num(get(f3_112490, NM(103), SITE(179187))) - num(s2_112486)); bool yes_112492 = (((!truthy(still13_112488) && !truthy(get(f3_112490, NM(143), SITE(179188)))) && less(get(f3_112490, NM(0), SITE(179189)), Value(0.0), 1)) && (std::fabs(x_112491) < G.FAR13_5501));
(void)({ const Value t272103 = self; ({ const Value t272104[] = {Value(n3_112489), Value(yes_112492), (yes_112492 ? made(SHAPE(1626), {Value(({ double t272105 = G.ID_5499; (t272105 + n3_112489); })), add(get(f3_112490, NM(495), SITE(179190)), Value(1000.0)), Value(x_112491), Value((num(get(f3_112490, NM(8), SITE(179191))) - num(y_112487))), get(f3_112490, NM(296), SITE(179192)), Value(({ double t272108 = Jround(num(get(f3_112490, NM(0), SITE(179193)))); (t272108 + (0.9 * num(({ const Value t272106[] = {({ const Value t272107 = get(f3_112490, NM(2026), SITE(179194)); truthy(t272107) ? t272107 : Value(0.0); })}; call(G.clamp4_264, undefined, t272106, uint32_t(1)); })))); }))}) : null)}; invoke(t272103, NM(844), SITE(179195), t272104, uint32_t(3)); }); });
(n3_112489 = (n3_112489 + 1.0));
}
}
{ for (; ({ double t272110 = n3_112489; (t272110 < G.MOST21_5500); }); (n3_112489 = (n3_112489 + 1.0))) {
(void)({ const Value t272111 = self; ({ const Value t272112[] = {Value(n3_112489), Value(false)}; invoke(t272111, NM(844), SITE(179196), t272112, uint32_t(2)); }); });
} }
return undefined;
}
// take 166069
Value w19632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112550 = c[0]; 
if (equal(get(self, NM(790), SITE(179341)), T6_112550)) {
return undefined;
}
(void)({ const Value t272272 = self; invoke(t272272, NM(1140), SITE(179342), nullptr, uint32_t(0)); });
(void)({ const Value t272273 = T6_112550; set(self, NM(790), t272273, SITE(179343)); t272273; });
(void)({ const Value t272274 = Value(function(w19633, "", 0, {T6_112550}, 2)); set(T6_112550, NM(2526), t272274, SITE(179344)); t272274; });
(void)({ const Value t272276 = ({ const Value t272275[] = {T6_112550}; construct(G.Cast2_5498, t272275, uint32_t(1)); }); set(self, NM(234), t272276, SITE(179345)); t272276; });
(void)({ const Value t272277 = Value(function(w19634, "", 1, {T6_112550, self}, 2)); set(T6_112550, NM(681), t272277, SITE(179346)); t272277; });
(void)({ const Value t272278 = self; invoke(t272278, NM(716), SITE(179347), nullptr, uint32_t(0)); });
return undefined;
}
// room 166141
Value w19640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112563 = c[0]; Value v_112564 = c[1]; Value q2_112565 = c[2]; Value T6_112566 = c[3]; Value h4_112567 = c[4]; 
Value C7_112568 = ({ Value t272344; t272344 = ({ const Value t272345 = get(get(self, NM(3845), SITE(179435)), NM(2529), SITE(179436)); if (t272345.none()) goto L272343; get(t272345, NM(1830), SITE(179437)); }); L272343: t272344; }); Value y_112569 = get(get(self, NM(150), SITE(179438)), NM(8), SITE(179439)); double half6_112570 = ({ double t272347 = ({ double t272346 = G.LANE_288; (t272346 * (num(get(q2_112565, NM(126), SITE(179440))) - 1.0)); }); (t272347 + G.HALF_290); }); bool shut3_112571 = less(get(q2_112565, NM(763), SITE(179441)), Value(0.02), 1); bool apart4_112572 = (!shut3_112571 && less(get(q2_112565, NM(1422), SITE(179442)), Value(1.0), 1));
Value r4_112573 = add(Value((-({ double t272349 = G.OURS_289; (t272349 - num(({ const Value t272348[] = {q2_112565}; call(G.nearOf_298, undefined, t272348, uint32_t(1)); }))); }))), h4_112567); double l_112574 = (({ Value t272351 = ({ const Value t272350[] = {q2_112565}; call(G.farOf_299, undefined, t272350, uint32_t(1)); }); (num(t272351) - G.OURS_289); }) - num(h4_112567));
if (shut3_112571) {
(void)(l_112574 = (half6_112570 - num(h4_112567)));
} else {
if (apart4_112572) {
{
if (less(y_112569, Value((half6_112570 + (num(get(q2_112565, NM(1422), SITE(179443))) / 2.0))), 0)) {
(void)(l_112574 = ((half6_112570 - num(h4_112567)) + 0.2));
} else {
(void)(r4_112573 = Value((num(add(add(Value(half6_112570), get(q2_112565, NM(1422), SITE(179444))), h4_112567)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t272355 = ({ Value t272353; t272353 = ({ const Value t272354 = C7_112568; if (t272354.none()) goto L272352; get(t272354, NM(81), SITE(179445)); }); L272352: t272353; }); !truthy(t272355) ? t272355 : Value(!apart4_112572); }))) {
{
Value m3_112579 = get(({ const Value t272356 = C7_112568; ({ const Value t272357[] = {s2_112563}; invoke(t272356, NM(81), SITE(179446), t272357, uint32_t(1)); }); }), NM(673), SITE(179447));
if (truthy(m3_112579)) {
{
(void)(r4_112573 = add(Value((-num(element(m3_112579, 0.0)))), h4_112567));
(void)(l_112574 = ({ double t272358 = l_112574; Jmax(t272358, (num(element(m3_112579, 1.0)) - num(h4_112567))); }));
}
}
}
}
Value w_112575 = ({ const Value t272359 = T6_112566; ({ const Value t272360[] = {s2_112563, v_112564, q2_112565}; invoke(t272359, NM(1985), SITE(179448), t272360, uint32_t(3)); }); });
double wr_112576 = (2.4 * num(({ const Value t272361 = T6_112566; ({ const Value t272362[] = {s2_112563, v_112564}; invoke(t272361, NM(640), SITE(179449), t272362, uint32_t(2)); }); }))); Value wl_112577 = Value((shut3_112571 ? ((half6_112570 - num(h4_112567)) - 0.08) : ({ double t272366 = l_112574; Jmax(t272366, ({ double t272365 = G.LANE_288; (t272365 * num(({ const Value t272363 = get(T6_112566, NM(1512), SITE(179450)); ({ const Value t272364[] = {s2_112563, v_112564}; invoke(t272363, NM(640), SITE(179451), t272364, uint32_t(2)); }); }))); })); })));
Value ends4_112578 = listed({Value(false), Value(shut3_112571)});
if (((!shut3_112571 && !equal(({ const Value t272367 = get(T6_112566, NM(1512), SITE(179452)); ({ const Value t272368[] = {s2_112563, Value((4.0 * std::fabs(num(v_112564))))}; invoke(t272367, NM(763), SITE(179453), t272368, uint32_t(2)); }); }), null)) && ({ double t272369 = ((half6_112570 - num(h4_112567)) - 0.08); less(Value(t272369), wl_112577, 2); }))) {
{
(void)(wl_112577 = Value(((half6_112570 - num(h4_112567)) - 0.08)));
(void)({ const bool t272370 = true; put(ends4_112578, Value(1.0), Value(t272370)); t272370; });
}
}
if (truthy(w_112575)) {
{
double a2_112580 = (2.4 * num(element(w_112575, 0.0))); Value b_112581 = ({ const Value t272371[] = {q2_112565, element(w_112575, 1.0)}; call(G.oursAt_297, undefined, t272371, uint32_t(2)); });
if ((a2_112580 >= wr_112576)) {
{
(void)(wr_112576 = a2_112580);
(void)({ const bool t272372 = true; put(ends4_112578, Value(0.0), Value(t272372)); t272372; });
}
}
if (less(b_112581, wl_112577, 2)) {
{
(void)(wl_112577 = b_112581);
(void)({ const bool t272373 = true; put(ends4_112578, Value(1.0), Value(t272373)); t272373; });
}
}
}
}
{
Value b_112582 = ({ const Value t272374 = self; ({ const Value t272375[] = {s2_112563, Value(1.0), T6_112566}; invoke(t272374, NM(1147), SITE(179454), t272375, uint32_t(3)); }); }); Value c2_112583 = ({ const Value t272376 = self; ({ const Value t272377[] = {s2_112563, Value((-1.0)), T6_112566}; invoke(t272376, NM(1147), SITE(179455), t272377, uint32_t(3)); }); });
if (truthy(b_112582)) {
{
double a2_112584 = ({ Value t272378 = r4_112573; (num(t272378) - num(get(b_112582, NM(8), SITE(179456)))); });
if ((wr_112576 <= (a2_112584 + 0.6))) {
{
(void)(wr_112576 = Jmax(wr_112576, a2_112584));
(void)({ const bool t272379 = true; put(ends4_112578, Value(0.0), Value(t272379)); t272379; });
}
}
}
}
if (truthy(({ const Value t272381 = ({ const Value t272380 = c2_112583; !truthy(t272380) ? t272380 : Value(!shut3_112571); }); !truthy(t272381) ? t272381 : Value(!apart4_112572); }))) {
{
Value a2_112585 = ({ double t272384 = (({ Value t272383 = ({ const Value t272382[] = {q2_112565}; call(G.farOf_299, undefined, t272382, uint32_t(1)); }); (num(t272383) - G.OURS_289); }) - num(h4_112567)); add(Value(t272384), get(c2_112583, NM(8), SITE(179457))); });
if (({ Value t272385 = wl_112577; less(t272385, Value((num(a2_112585) - 0.6)), 3); })) {
{
(void)(wl_112577 = Value(Jmin(num(wl_112577), num(a2_112585))));
(void)({ const bool t272386 = true; put(ends4_112578, Value(1.0), Value(t272386)); t272386; });
}
}
}
}
}
(void)(wr_112576 = ({ double t272387 = wr_112576; Jmin(Jmin(t272387, 0.0), num(add(r4_112573, Value(0.3)))); }));
return made(SHAPE(2711), {listed({r4_112573, Value(l_112574)}), listed({Value(wr_112576), wl_112577}), ends4_112578});
}
// constructor 166377
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272832 = self; invoke(t272832, NM(1390), SITE(179880), nullptr, uint32_t(0)); });
return self;
}
// today 166677
Value w19677(const Call& c) { (void)c;      
Value d_112790 = construct(global(NM(768), SITE(180218)), nullptr, uint32_t(0));
return Value(Jround(((num(d_112790) - num(({ const Value t273226[] = {({ const Value t273227 = d_112790; invoke(t273227, NM(4197), SITE(180219), nullptr, uint32_t(0)); }), Value(0.0), Value(0.0)}; construct(global(NM(768), SITE(180220)), t273226, uint32_t(3)); }))) / 86400000.0)));
}
// see 166964
Value w19705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112851 = c[0]; 
(void)({ const bool t273579 = false; set(self, NM(1764), Value(t273579), SITE(180693)); t273579; });
if (truthy(on14_112851)) {
(void)({ const Value t273580 = TX(2); set(self, NM(2592), t273580, SITE(180694)); t273580; });
}
(void)({ const Value t273581 = self; ({ const Value t273582[] = {TX(3926), Value((truthy(on14_112851) ? 1.0 : 0.0))}; invoke(t273581, NM(716), SITE(180695), t273582, uint32_t(2)); }); });
if (!truthy(on14_112851)) {
(void)({ Value t273584; t273584 = ({ const Value t273585 = get(self, NM(1595), SITE(180696)); if (t273585.none()) goto L273583; ({ const Value t273586[] = {Value(0.0)}; invoke(t273585, NM(723), SITE(180697), t273586, uint32_t(1)); }); }); L273583: t273584; });
}
return undefined;
}
// step 167163
Value w19733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112918 = c[0]; Value dt_112919 = c[1]; 
(void)({ const Value t273836 = self; invoke(t273836, NM(818), SITE(180953), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273840 = ({ const bool t273837 = !truthy(get(self, NM(1849), SITE(180954))); !t273837 ? Value(t273837) : get(self, NM(1595), SITE(180955)); }); !truthy(t273840) ? t273840 : Value(!truthy(({ const Value t273838 = get(self, NM(1595), SITE(180956)); ({ const Value t273839[] = {dt_112919}; invoke(t273838, NM(723), SITE(180957), t273839, uint32_t(1)); }); }))); }))) {
(void)({ const Value t273841 = self; invoke(t273841, NM(2581), SITE(180958), nullptr, uint32_t(0)); });
}
(void)({ const Value t273842 = self; invoke(t273842, NM(137), SITE(180959), nullptr, uint32_t(0)); });
if (truthy(({ const Value t273844 = get(self, NM(659), SITE(180960)); !truthy(t273844) ? t273844 : Value(({ Value t273843 = get(self, NM(2236), SITE(180961)); !equal(t273843, get(self, NM(80), SITE(180962))); })); }))) {
{
(void)({ const Value t273845 = get(self, NM(80), SITE(180963)); set(self, NM(2236), t273845, SITE(180964)); t273845; });
Value n3_112937 = get(self, NM(659), SITE(180965));
(void)({ const Value t273846[] = {({ const Value t273852 = ({ const Value t273851 = element(n3_112937, ({ Value t273848; t273848 = ({ const Value t273850 = get(({ Value t273849 = G.LANDS2_4129; element(t273849, get(get(self, NM(76), SITE(180966)), NM(104), SITE(180967))); }), NM(827), SITE(180968)); if (t273850.none()) goto L273847; get(t273850, NM(828), SITE(180969)); }); L273847: t273848; })); truthy(t273851) ? t273851 : element(n3_112937, get(self, NM(80), SITE(180970))); }); truthy(t273852) ? t273852 : get(n3_112937, NM(799), SITE(180971)); })}; call(G.useHorns_1611, undefined, t273846, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2583), SITE(180972)), null)) {
(void)f2010();
}
Value q2_112920 = ({ const Value t273856 = ({ const Value t273853[] = {Value(({ Value t273855 = get(t_112918, NM(174), SITE(180973)); (num(t273855) - num(({ const Value t273854 = get(self, NM(2583), SITE(180974)); !t273854.none() ? t273854 : get(t_112918, NM(174), SITE(180975)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp35_5555, undefined, t273853, uint32_t(3)); }); truthy(t273856) ? t273856 : Value(0.0); });
(void)({ const Value t273859 = (truthy(({ const Value t273857 = global(NM(305), SITE(180978)); ({ const Value t273858[] = {get(t_112918, NM(174), SITE(180979))}; invoke(t273857, NM(1335), SITE(180980), t273858, uint32_t(1)); }); })) ? get(t_112918, NM(174), SITE(180976)) : get(self, NM(2583), SITE(180977))); set(self, NM(2583), t273859, SITE(180981)); t273859; });
(void)({ const Value t273860 = self; const Value t273862 = get(t273860, NM(502), SITE(180982)); const Value t273863 = add(t273862, ({ const Value t273866 = ({ const Value t273865 = self; Value t273864 = get(t273865, NM(1039), SITE(180983)); if (!truthy(t273864)) { t273864 = construct(G.Beat2_5485, nullptr, uint32_t(0)); set(t273865, NM(1039), t273864, SITE(180984)); } t273864; }); ({ const Value t273867[] = {dt_112919, q2_112920}; invoke(t273866, NM(681), SITE(180985), t273867, uint32_t(2)); }); })); set(t273860, NM(502), t273863, SITE(180986)); t273863; });
Value a2_112921 = get(self, NM(1911), SITE(180987)); Value v_112922 = ({ const Value t273869 = ({ const Value t273868 = get(t_112918, NM(1519), SITE(180988)); !t273868.none() ? t273868 : Value((num(get(t_112918, NM(1991), SITE(180989))) / 3.6)); }); truthy(t273869) ? t273869 : Value(0.0); }); Value i_112923 = ({ const Value t273870 = get(self, NM(3851), SITE(180990)); invoke(t273870, NM(1137), SITE(180991), nullptr, uint32_t(0)); });
(void)({ const Value t273871 = self; ({ const Value t273872[] = {v_112922, dt_112919}; invoke(t273871, NM(2230), SITE(180992), t273872, uint32_t(2)); }); });
(void)({ const Value t273873 = self; const Value t273875 = get(t273873, NM(1911), SITE(180993)); const Value t273876 = add(t273875, ({ const Value t273877 = self; ({ const Value t273878[] = {v_112922, q2_112920}; invoke(t273877, NM(214), SITE(180994), t273878, uint32_t(2)); }); })); set(t273873, NM(1911), t273876, SITE(180995)); t273876; });
(void)({ const Value t273879 = self; const Value t273881 = get(t273879, NM(2591), SITE(180996)); const Value t273882 = add(t273881, Value((std::fabs(num(v_112922)) * num(q2_112920)))); set(t273879, NM(2591), t273882, SITE(180997)); t273882; });
if (truthy(get(self, NM(2529), SITE(180998)))) {
(void)({ const Value t273886 = ({ const Value t273884 = self; Value t273883 = get(t273884, NM(4202), SITE(180999)); if (!truthy(t273883)) { t273883 = ({ const Value t273885[] = {self}; construct(G.Reins_5510, t273885, uint32_t(1)); }); set(t273884, NM(4202), t273883, SITE(181000)); } t273883; }); ({ const Value t273887[] = {t_112918, q2_112920, v_112922}; invoke(t273886, NM(681), SITE(181001), t273887, uint32_t(3)); }); });
} else {
if (truthy(({ Value t273889; t273889 = ({ const Value t273890 = get(self, NM(4202), SITE(181002)); if (t273890.none()) goto L273888; get(t273890, NM(790), SITE(181003)); }); L273888: t273889; }))) {
(void)({ const Value t273891 = get(self, NM(4202), SITE(181004)); invoke(t273891, NM(1122), SITE(181005), nullptr, uint32_t(0)); });
}
}
if (!equal(get(self, NM(610), SITE(181006)), i_112923)) {
{
(void)({ const Value t273892 = i_112923; set(self, NM(610), t273892, SITE(181007)); t273892; });
(void)({ const Value t273893 = ({ 0.0; undefined; }); set(self, NM(1511), t273893, SITE(181008)); t273893; });
(void)({ const Value t273894 = get(self, NM(2202), SITE(181009)); ({ const Value t273895[] = {i_112923, ({ Obj* t273896 = object(2); copyInto(t273896, ({ const Value t273897 = get(self, NM(3851), SITE(181010)); invoke(t273897, NM(2431), SITE(181011), nullptr, uint32_t(0)); })); t273896->put(NM(1556), null); Value{t273896}; })}; invoke(t273894, NM(2527), SITE(181012), t273895, uint32_t(2)); }); });
}
}
{
Value T6_112938 = ({ const Value t273899 = get(self, NM(500), SITE(181013)); !truthy(t273899) ? t273899 : get(({ const Value t273898[] = {get(self, NM(500), SITE(181014))}; call(G.liveOf_2669, undefined, t273898, uint32_t(1)); }), NM(827), SITE(181015)); }); Value d_112939 = ({ const Value t273903 = ({ Value t273901; t273901 = ({ const Value t273902 = get(self, NM(1098), SITE(181016)); if (t273902.none()) goto L273900; get(t273902, NM(442), SITE(181017)); }); L273900: t273901; }); truthy(t273903) ? t273903 : Value(0.0); }); Value e_112940 = ({ const Value t273904[] = {Value(((num(d_112939) - 0.5) / 6.5))}; call(G.clamp35_5555, undefined, t273904, uint32_t(1)); });
(void)({ Value t273912 = get(self, NM(2202), SITE(181022)); ({ const double t273911 = (truthy(T6_112938) ? (({ double t273910 = G.OURS_289; (t273910 + ({ Value t273909 = ({ const Value t273905[] = {({ const Value t273906 = get(self, NM(500), SITE(181018)); ({ const Value t273907[] = {get(self, NM(1911), SITE(181019))}; invoke(t273906, NM(497), SITE(181020), t273907, uint32_t(1)); }); }), get(T6_112938, NM(143), SITE(181021))}; call(G.oursAt_297, undefined, t273905, uint32_t(2)); }); (num(t273909) * (1.0 - ({ double t273908 = (num(e_112940) * num(e_112940)); (t273908 * (3.0 - (2.0 * num(e_112940)))); }))); })); }) - num(d_112939)) : G.OURS_289); set(t273912, NM(493), Value(t273911), SITE(181023)); t273911; }); });
Value S44_112941 = get(self, NM(2202), SITE(181024));
(void)({ const double t273914 = ({ double t273913 = G.OURS_289; (t273913 - num(get(S44_112941, NM(493), SITE(181025)))); }); set(S44_112941, NM(271), Value(t273914), SITE(181026)); t273914; });
(void)({ const double t273915 = (num(lengthOf(element(G.ART2_708, i_112923), SITE(181027))) / 2.0); set(S44_112941, NM(295), Value(t273915), SITE(181028)); t273915; });
(void)({ const Value t273920 = (truthy(({ const Value t273919 = get(self, NM(1849), SITE(181033)); !truthy(t273919) ? t273919 : ({ Value t273917; t273917 = ({ const Value t273918 = get(self, NM(1595), SITE(181034)); if (t273918.none()) goto L273916; get(t273918, NM(1502), SITE(181035)); }); L273916: t273917; }); })) ? get(get(get(get(self, NM(1595), SITE(181029)), NM(1502), SITE(181030)), NM(1186), SITE(181031)), NM(639), SITE(181032)) : Value(0.0)); set(S44_112941, NM(639), t273920, SITE(181036)); t273920; });
(void)({ const Value t273923 = ({ const Value t273921 = self; ({ const Value t273922[] = {get(S44_112941, NM(271), SITE(181037))}; invoke(t273921, NM(4207), SITE(181038), t273922, uint32_t(1)); }); }); set(S44_112941, NM(1504), t273923, SITE(181039)); t273923; });
{
Value R6_112942 = ({ Value t273925; t273925 = ({ const Value t273926 = T6_112938; if (t273926.none()) goto L273924; get(t273926, NM(92), SITE(181040)); }); L273924: t273925; });
(void)({ const double t273929 = (truthy(({ const Value t273928 = ({ const Value t273927 = R6_112942; !truthy(t273927) ? t273927 : Value(!truthy(d_112939)); }); !truthy(t273928) ? t273928 : Value(less(get(R6_112942, NM(143), SITE(181042)), Value(1.4), 1)); })) ? (0.5 * Jmin(1.0, num(get(R6_112942, NM(1530), SITE(181041))))) : 0.0); set(S44_112941, NM(3795), Value(t273929), SITE(181043)); t273929; });
}
}
(void)({ const Value t273930 = get(self, NM(2202), SITE(181044)); ({ const Value t273931[] = {t_112918, dt_112919, get(self, NM(1911), SITE(181045))}; invoke(t273930, NM(681), SITE(181046), t273931, uint32_t(3)); }); });
(void)({ const Value t273932 = self; ({ const Value t273933[] = {t_112918, dt_112919, i_112923}; invoke(t273932, NM(4208), SITE(181047), t273933, uint32_t(3)); }); });
(void)({ const Value t273934 = self; const Value t273936 = get(t273934, NM(150), SITE(181048)); const Value t273937 = add(t273936, Value(((num(({ const Value t273938 = get(t_112918, NM(2774), SITE(181049)); truthy(t273938) ? t273938 : get(t_112918, NM(1991), SITE(181050)); })) / 3.6) * num(q2_112920)))); set(t273934, NM(150), t273937, SITE(181051)); t273937; });
Value rate_112924 = ({ Value t273939 = get(self, NM(500), SITE(181052)); Value t273940 = get(get(self, NM(76), SITE(181053)), NM(746), SITE(181054)); f2023(t273939, t273940, get(self, NM(488), SITE(181055))); });
(void)({ const Value t273942 = ({ const Value t273941[] = {get(self, NM(488), SITE(181056)), rate_112924, dt_112919}; call(G.clock2_1479, undefined, t273941, uint32_t(3)); }); set(self, NM(488), t273942, SITE(181057)); t273942; });
(void)({ const Value t273943 = self; ({ const Value t273944[] = {dt_112919}; invoke(t273943, NM(4209), SITE(181058), t273944, uint32_t(1)); }); });
(void)({ const Value t273945 = get(self, NM(2462), SITE(181059)); ({ const Value t273946[] = {dt_112919, made(SHAPE(1229), {get(self, NM(1911), SITE(181060)), v_112922, get(self, NM(488), SITE(181061)), rate_112924, get(get(self, NM(2202), SITE(181062)), NM(271), SITE(181063))})}; invoke(t273945, NM(681), SITE(181064), t273946, uint32_t(2)); }); });
Value tank3_112925 = ({ const Value t273947 = get(self, NM(3851), SITE(181065)); invoke(t273947, NM(775), SITE(181066), nullptr, uint32_t(0)); }); double left_112926 = (num(tank3_112925) - num(get(t_112918, NM(2585), SITE(181067)))); double space2_112927 = Jmax(0.0, Jmin(left_112926, ({ Value t273950 = ({ const Value t273948 = (less(get(self, NM(2254), SITE(181069)), Value(0.0), 1) ? get(self, NM(1464), SITE(181068)) : Value(left_112926)); set(self, NM(1464), t273948, SITE(181070)); t273948; }); (num(t273950) - num(({ const Value t273949 = get(self, NM(2254), SITE(181071)); truthy(t273949) ? t273949 : Value(0.0); }))); })));
if ((left_112926 > 0.6)) {
(void)({ const bool t273951 = false; set(self, NM(4210), Value(t273951), SITE(181072)); t273951; });
} else {
if (((space2_112927 < 0.05) || !less(get(self, NM(1267), SITE(181073)), Value(0.0), 1))) {
(void)({ const bool t273952 = true; set(self, NM(4210), Value(t273952), SITE(181074)); t273952; });
}
}
Value low9_112928 = ({ const bool t273955 = !truthy(get(self, NM(2529), SITE(181075))); !t273955 ? Value(t273955) : ({ const Value t273953 = self; ({ const Value t273954[] = {t_112918, v_112922, i_112923}; invoke(t273953, NM(628), SITE(181076), t273954, uint32_t(3)); }); }); });
if (truthy(low9_112928)) {
(void)({ const bool t273956 = true; set(self, NM(2586), Value(t273956), SITE(181077)); t273956; });
}
if (truthy(get(self, NM(2529), SITE(181078)))) {
(void)({ const bool t273958 = ({ const bool t273957 = false; set(self, NM(2586), Value(t273957), SITE(181079)); t273957; }); set(self, NM(774), Value(t273958), SITE(181080)); t273958; });
}
Value D11_112929 = get(self, NM(1098), SITE(181081)); Value booked_112930 = get(D11_112929, NM(639), SITE(181082)); Value inside13_112931 = get(D11_112929, NM(664), SITE(181083)); Value missed_112932 = get(D11_112929, NM(3158), SITE(181084)); Value pressed2_112933 = ({ const Value t273960 = ({ const Value t273959 = get(self, NM(774), SITE(181085)); truthy(t273959) ? t273959 : get(self, NM(2586), SITE(181086)); }); !truthy(t273960) ? t273960 : Value(!truthy(get(D11_112929, NM(1305), SITE(181087)))); }); Value f3_112934 = ({ const Value t273978 = ({ const Value t273961 = D11_112929; ({ const Value t273962[] = {made(SHAPE(2742), {Value((0.95 * ({ double t273967 = (1.0 - (0.32 * num(({ const Value t273963[] = {({ const Value t273964 = get(self, NM(4211), SITE(181088)); truthy(t273964) ? t273964 : Value(0.0); })}; call(G.clamp35_5555, undefined, t273963, uint32_t(1)); })))); (t273967 - (0.5 * num(({ const Value t273965[] = {({ const Value t273966 = get(self, NM(4212), SITE(181089)); truthy(t273966) ? t273966 : Value(0.0); })}; call(G.clamp35_5555, undefined, t273965, uint32_t(1)); })))); }))), get(self, NM(1911), SITE(181090)), v_112922, q2_112920, ({ const Value t273968 = get(self, NM(774), SITE(181091)); truthy(t273968) ? t273968 : get(self, NM(2586), SITE(181092)); }), ({ const Value t273969 = get(t_112918, NM(1512), SITE(181093)); !t273969.none() ? t273969 : Value(1.0); }), Value((truthy(get(self, NM(4210), SITE(181094))) ? 0.0 : space2_112927)), tank3_112925, Value((truthy(({ Value t273971; t273971 = ({ const Value t273973 = get(({ const Value t273972 = get(self, NM(3851), SITE(181095)); invoke(t273972, NM(4192), SITE(181096), nullptr, uint32_t(0)); }), NM(2537), SITE(181097)); if (t273973.none()) goto L273970; get(t273973, NM(1098), SITE(181098)); }); L273970: t273971; })) ? 1.0 : 0.0)), Value(less(get(t_112918, NM(2616), SITE(181099)), Value(30.0), 0)), lengthOf(element(G.ART2_708, i_112923), SITE(181100)), ({ const Value t273975 = get(({ const Value t273974[] = {get(self, NM(500), SITE(181101))}; call(G.liveOf_2669, undefined, t273974, uint32_t(1)); }), NM(1516), SITE(181102)); invoke(t273975, NM(1186), SITE(181103), nullptr, uint32_t(0)); }), (truthy(get(get(D11_112929, NM(2454), SITE(181107)), NM(2178), SITE(181108))) ? ({ const Value t273977 = get(({ const Value t273976[] = {get(self, NM(500), SITE(181104))}; call(G.liveOf_2669, undefined, t273976, uint32_t(1)); }), NM(1516), SITE(181105)); invoke(t273977, NM(3122), SITE(181106), nullptr, uint32_t(0)); }) : Value(array()))})}; invoke(t273961, NM(681), SITE(181109), t273962, uint32_t(1)); }); }); set(self, NM(710), t273978, SITE(181110)); t273978; });
(void)({ a2_112921; undefined; });
(void)({ const Value t273979 = tank3_112925; set(self, NM(775), t273979, SITE(181111)); t273979; });
(void)({ const double t273981 = (less(get(f3_112934, NM(778), SITE(181113)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t273980 = get(self, NM(1267), SITE(181112)); truthy(t273980) ? t273980 : Value(0.0); })) - num(dt_112919)))); set(self, NM(1267), Value(t273981), SITE(181114)); t273981; });
(void)({ const bool t273982 = false; set(self, NM(2586), Value(t273982), SITE(181115)); t273982; });
{
Value lit8_112943 = ({ const Value t273985 = ({ const Value t273984 = ({ const Value t273983 = get(self, NM(4213), SITE(181116)); !truthy(t273983) ? t273983 : Value((std::fabs(num(v_112922)) > 0.3)); }); !truthy(t273984) ? t273984 : Value(!less(get(t_112918, NM(449), SITE(181117)), Value(0.0), 2)); }); !truthy(t273985) ? t273985 : Value((Jmod(num(get(self, NM(502), SITE(181118))), 0.76) < 0.38)); });
if (!equal(lit8_112943, Value(!!truthy(get(self, NM(4214), SITE(181119)))))) {
{
(void)({ const Value t273986 = lit8_112943; set(self, NM(4214), t273986, SITE(181120)); t273986; });
(void)({ const Value t273987 = get(self, NM(3851), SITE(181121)); ({ const Value t273988[] = {TX(3009), made(SHAPE(1209), {Value(122.0), Value((truthy(lit8_112943) ? 1.0 : 0.0))})}; invoke(t273987, NM(2528), SITE(181122), t273988, uint32_t(2)); }); });
}
}
}
{
Value g_112944 = ({ const Value t273989 = get(self, NM(3851), SITE(181123)); invoke(t273989, NM(4192), SITE(181124), nullptr, uint32_t(0)); }); Value lead_112945 = ({ const Value t273990[] = {D11_112929, get(({ const Value t273991[] = {get(self, NM(500), SITE(181125))}; call(G.liveOf_2669, undefined, t273991, uint32_t(1)); }), NM(827), SITE(181126)), v_112922}; call(G.keepRight_5464, undefined, t273990, uint32_t(3)); }); Value a__112946 = ({ const Value t273994 = ({ const Value t273993 = self; Value t273992 = get(t273993, NM(4215), SITE(181127)); if (!truthy(t273992)) { t273992 = construct(G.Aid_5480, nullptr, uint32_t(0)); set(t273993, NM(4215), t273992, SITE(181128)); } t273992; }); ({ const Value t273995[] = {(truthy(({ const bool t273998 = (!truthy(get(self, NM(143), SITE(181145))) && !truthy(get(self, NM(2529), SITE(181146)))); !t273998 ? Value(t273998) : ({ const Value t273997[] = {get(g_112944, NM(2537), SITE(181147))}; call(G.helps_5486, undefined, t273997, uint32_t(1)); }); })) ? made(SHAPE(2743), {v_112922, q2_112920, D11_112929, lead_112945, Value(less(get(g_112944, NM(702), SITE(181129)), Value(1.0), 1)), get(g_112944, NM(2026), SITE(181130)), get(g_112944, NM(392), SITE(181131)), get(get(g_112944, NM(2537), SITE(181132)), NM(476), SITE(181133)), Value(less(get(get(g_112944, NM(2537), SITE(181134)), NM(1839), SITE(181135)), Value(0.0), 1)), get(t_112918, NM(38), SITE(181136)), get(t_112918, NM(0), SITE(181137)), get(({ const Value t273996 = get(self, NM(3851), SITE(181138)); invoke(t273996, NM(2431), SITE(181139), nullptr, uint32_t(0)); }), NM(2024), SITE(181140)), get(t_112918, NM(2005), SITE(181141)), get(t_112918, NM(2596), SITE(181142)), get(t_112918, NM(2610), SITE(181143)), get(t_112918, NM(803), SITE(181144))}) : made(SHAPE(2744), {made(SHAPE(2745), {null})}))}; invoke(t273994, NM(681), SITE(181148), t273995, uint32_t(1)); }); });
Value a3_112947 = a__112946;
Value T6_112948 = get(({ const Value t273999[] = {get(self, NM(500), SITE(181149))}; call(G.liveOf_2669, undefined, t273999, uint32_t(1)); }), NM(827), SITE(181150));
(void)({ const bool t274000 = false; set(T6_112948, NM(3001), Value(t274000), SITE(181151)); t274000; });
if (truthy(get(self, NM(2529), SITE(181152)))) {
{
(void)(a3_112947 = get(get(self, NM(4202), SITE(181153)), NM(1574), SITE(181154)));
(void)({ Value t274002; t274002 = ({ const Value t274003 = get(self, NM(2643), SITE(181155)); if (t274003.none()) goto L274001; invoke(t274003, NM(530), SITE(181156), nullptr, uint32_t(0)); }); L274001: t274002; });
(void)({ const double t274004 = 0.0; set(self, NM(4216), Value(t274004), SITE(181157)); t274004; });
(void)({ const bool t274005 = false; set(T6_112948, NM(2203), Value(t274005), SITE(181158)); t274005; });
(void)({ const double t274006 = 0.0; set(T6_112948, NM(3036), Value(t274006), SITE(181159)); t274006; });
}
} else {
if (truthy(({ const Value t274011 = ({ const Value t274010 = ({ const Value t274009 = ({ const bool t274008 = !truthy(a3_112947); !t274008 ? Value(t274008) : ({ const Value t274007[] = {get(g_112944, NM(2537), SITE(181160))}; call(G.helps_5486, undefined, t274007, uint32_t(1)); }); }); !truthy(t274009) ? t274009 : Value(!truthy(get(self, NM(143), SITE(181161)))); }); !truthy(t274010) ? t274010 : Value(!truthy(get(D11_112929, NM(639), SITE(181162)))); }); !truthy(t274011) ? t274011 : Value(!truthy(get(D11_112929, NM(664), SITE(181163)))); }))) {
{
Value E2_112949 = (truthy(({ const bool t274016 = less(v_112922, Value(0.5), 1); t274016 ? Value(t274016) : ({ Value t274014; t274014 = ({ const Value t274015 = get(self, NM(4218), SITE(181166)); if (t274015.none()) goto L274013; get(t274015, NM(220), SITE(181167)); }); L274013: t274014; }); })) ? ({ const Value t274012 = get(T6_112948, NM(1512), SITE(181164)); invoke(t274012, NM(4217), SITE(181165), nullptr, uint32_t(0)); }) : null); Value e_112950 = ({ const Value t274019 = ({ const Value t274018 = self; Value t274017 = get(t274018, NM(4218), SITE(181168)); if (!truthy(t274017)) { t274017 = construct(G.Ease_5481, nullptr, uint32_t(0)); set(t274018, NM(4218), t274017, SITE(181169)); } t274017; }); ({ const Value t274020[] = {made(SHAPE(2746), {v_112922, q2_112920, (truthy(({ const bool t274024 = less(v_112922, Value(0.5), 1); t274024 ? Value(t274024) : get(get(self, NM(4218), SITE(181172)), NM(220), SITE(181173)); })) ? ({ const Value t274021[] = {E2_112949, ({ const Value t274022 = T6_112948; ({ const Value t274023[] = {get(self, NM(1911), SITE(181170))}; invoke(t274022, NM(4217), SITE(181171), t274023, uint32_t(1)); }); })}; call(G.ahead2_5482, undefined, t274021, uint32_t(2)); }) : null), (truthy(E2_112949) ? Value(0.0) : get(g_112944, NM(2026), SITE(181174))), (truthy(E2_112949) ? Value(0.0) : get(g_112944, NM(392), SITE(181175))), (truthy(E2_112949) ? Value(0.0) : get(t_112918, NM(2610), SITE(181176))), get(get(g_112944, NM(2537), SITE(181177)), NM(476), SITE(181178)), get(t_112918, NM(38), SITE(181179)), get(t_112918, NM(0), SITE(181180)), get(({ const Value t274025 = get(self, NM(3851), SITE(181181)); invoke(t274025, NM(2431), SITE(181182), nullptr, uint32_t(0)); }), NM(2024), SITE(181183)), get(t_112918, NM(2005), SITE(181184)), get(t_112918, NM(2596), SITE(181185))})}; invoke(t274019, NM(681), SITE(181186), t274020, uint32_t(1)); }); });
(void)({ const bool t274026 = !!truthy(e_112950); set(T6_112948, NM(3001), Value(t274026), SITE(181187)); t274026; });
(void)(a3_112947 = e_112950);
Value F6_112951 = ({ const Value t274028 = self; Value t274027 = get(t274028, NM(2643), SITE(181188)); if (!truthy(t274027)) { t274027 = construct(G.Follow_5484, nullptr, uint32_t(0)); set(t274028, NM(2643), t274027, SITE(181189)); } t274027; });
if (truthy(({ const bool t274029 = !truthy(a3_112947); !t274029 ? Value(t274029) : get(D11_112929, NM(664), SITE(181190)); }))) {
{
(void)(a3_112947 = (truthy(({ const Value t274030 = get(F6_112951, NM(220), SITE(181191)); !truthy(t274030) ? t274030 : Value(less(get(F6_112951, NM(1308), SITE(181192)), Value(0.0), 1)); })) ? made(SHAPE(2701), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})}) : null));
(void)({ const Value t274031 = F6_112951; invoke(t274031, NM(530), SITE(181193), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(a3_112947)) {
(void)(a3_112947 = ({ const Value t274032 = F6_112951; ({ const Value t274033[] = {made(SHAPE(2747), {v_112922, q2_112920, (truthy(({ const bool t274038 = less(v_112922, Value(0.5), 1); t274038 ? Value(t274038) : ({ const Value t274037 = get(F6_112951, NM(220), SITE(181198)); !truthy(t274037) ? t274037 : Value(less(get(F6_112951, NM(1308), SITE(181199)), Value(0.0), 1)); }); })) ? ({ const Value t274034[] = {(less(v_112922, Value(23.0), 0) ? ({ const Value t274035 = T6_112948; invoke(t274035, NM(1134), SITE(181194), nullptr, uint32_t(0)); }) : null), ((less(get(t_112918, NM(2610), SITE(181196)), Value(0.0), 1) || less(get(F6_112951, NM(1308), SITE(181197)), Value(0.0), 1)) ? ({ const Value t274036 = T6_112948; invoke(t274036, NM(1219), SITE(181195), nullptr, uint32_t(0)); }) : null)}; call(G.ahead2_5482, undefined, t274034, uint32_t(2)); }) : null), get(g_112944, NM(2026), SITE(181200)), get(g_112944, NM(392), SITE(181201)), get(t_112918, NM(2610), SITE(181202)), get(t_112918, NM(803), SITE(181203)), get(t_112918, NM(392), SITE(181204)), ({ Value t274040; t274040 = ({ const Value t274041 = get(self, NM(3851), SITE(181205)); const Value t274042 = get(t274041, NM(1764), SITE(181206)); if (t274042.none()) goto L274039; call(t274042, t274041, nullptr, uint32_t(0)); }); L274039: t274040; })})}; invoke(t274032, NM(681), SITE(181207), t274033, uint32_t(1)); }); }));
} else {
(void)({ const Value t274043 = F6_112951; invoke(t274043, NM(723), SITE(181208), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t274044 = get(F6_112951, NM(1513), SITE(181209)); set(self, NM(4216), t274044, SITE(181210)); t274044; });
(void)({ const Value t274045 = get(F6_112951, NM(220), SITE(181211)); set(T6_112948, NM(2203), t274045, SITE(181212)); t274045; });
(void)({ const Value t274048 = ({ const Value t274047 = ({ const Value t274046 = get(t_112918, NM(2610), SITE(181213)); truthy(t274046) ? t274046 : get(F6_112951, NM(1308), SITE(181214)); }); truthy(t274047) ? t274047 : Value(0.0); }); set(T6_112948, NM(3036), t274048, SITE(181215)); t274048; });
}
} else {
{
(void)({ Value t274050; t274050 = ({ const Value t274051 = get(self, NM(2643), SITE(181216)); if (t274051.none()) goto L274049; invoke(t274051, NM(530), SITE(181217), nullptr, uint32_t(0)); }); L274049: t274050; });
(void)({ const double t274052 = 0.0; set(self, NM(4216), Value(t274052), SITE(181218)); t274052; });
(void)({ const bool t274053 = false; set(T6_112948, NM(2203), Value(t274053), SITE(181219)); t274053; });
(void)({ const Value t274055 = ({ const Value t274054 = get(t_112918, NM(2610), SITE(181220)); truthy(t274054) ? t274054 : Value(0.0); }); set(T6_112948, NM(3036), t274055, SITE(181221)); t274055; });
}
}
}
(void)({ const Value t274056 = a3_112947; set(self, NM(4219), t274056, SITE(181222)); t274056; });
(void)({ Value t274058; t274058 = ({ const Value t274059 = get(self, NM(3851), SITE(181223)); const Value t274060 = get(t274059, NM(4219), SITE(181224)); if (t274060.none()) goto L274057; ({ const Value t274061[] = {a3_112947}; call(t274060, t274059, t274061, uint32_t(1)); }); }); L274057: t274058; });
}
(void)({ const Value t274062 = self; ({ const Value t274063[] = {t_112918, v_112922, made(SHAPE(2748), {booked_112930, missed_112932, inside13_112931, pressed2_112933, low9_112928})}; invoke(t274062, NM(474), SITE(181225), t274063, uint32_t(3)); }); });
if (less(get(f3_112934, NM(778), SITE(181226)), Value(0.0), 1)) {
{
if (!less(get(self, NM(2254), SITE(181227)), Value(0.0), 1)) {
(void)({ const Value t274064 = get(t_112918, NM(2585), SITE(181228)); set(self, NM(3005), t274064, SITE(181229)); t274064; });
}
(void)({ const Value t274065 = self; const Value t274067 = get(t274065, NM(2254), SITE(181230)); const Value t274068 = add(t274067, get(f3_112934, NM(778), SITE(181231))); set(t274065, NM(2254), t274068, SITE(181232)); t274068; });
(void)({ const Value t274071 = ({ Value t274070 = ({ const Value t274069 = get(self, NM(4221), SITE(181233)); truthy(t274069) ? t274069 : Value(0.0); }); add(t274070, get(f3_112934, NM(778), SITE(181234))); }); set(self, NM(4221), t274071, SITE(181235)); t274071; });
if (less(get(self, NM(4221), SITE(181236)), Value(0.15), 1)) {
{
(void)({ const Value t274072 = get(self, NM(3851), SITE(181237)); ({ const Value t274073[] = {TX(54), made(SHAPE(1226), {get(self, NM(4221), SITE(181238))})}; invoke(t274072, NM(2528), SITE(181239), t274073, uint32_t(2)); }); });
(void)({ const double t274074 = 0.0; set(self, NM(4221), Value(t274074), SITE(181240)); t274074; });
}
}
}
} else {
{
if (less(get(self, NM(4221), SITE(181241)), Value(0.0), 1)) {
{
(void)({ const Value t274075 = get(self, NM(3851), SITE(181242)); ({ const Value t274076[] = {TX(54), made(SHAPE(1226), {get(self, NM(4221), SITE(181243))})}; invoke(t274075, NM(2528), SITE(181244), t274076, uint32_t(2)); }); });
(void)({ const double t274077 = 0.0; set(self, NM(4221), Value(t274077), SITE(181245)); t274077; });
}
}
if (((std::fabs(num(v_112922)) > 1.0) || !truthy(({ const Value t274078 = regex(TX(14684), ""); ({ const Value t274079[] = {get(f3_112934, NM(777), SITE(181246))}; invoke(t274078, NM(72), SITE(181247), t274079, uint32_t(1)); }); })))) {
(void)({ const double t274080 = 0.0; set(self, NM(2254), Value(t274080), SITE(181248)); t274080; });
}
}
}
double see3_112935 = (less(v_112922, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_112934, NM(777), SITE(181249)), TX(55)) || equal(get(f3_112934, NM(777), SITE(181250)), TX(530))) || equal(get(f3_112934, NM(777), SITE(181251)), TX(1104))) || equal(get(f3_112934, NM(777), SITE(181252)), TX(1103))) ? 0.44 : 0.34));
(void)({ const Value t274081 = self; const Value t274083 = get(t274081, NM(81), SITE(181253)); const Value t274084 = add(t274083, Value(({ double t274085 = (see3_112935 - num(get(self, NM(81), SITE(181254)))); (t274085 * (1.0 - std::exp(((-num(dt_112919)) * 1.1)))); }))); set(t274081, NM(81), t274084, SITE(181255)); t274084; });
{
Value A3_112952 = element(G.ART2_708, i_112923); Value w_112953 = ({ const Value t274086 = get(get(self, NM(103), SITE(181256)), NM(4), SITE(181257)); truthy(t274086) ? t274086 : Value(440.0); });
(void)({ const Value t274087 = dt_112919; set(self, NM(4222), t274087, SITE(181258)); t274087; });
(void)({ const Value t274088 = get(self, NM(1452), SITE(181259)); ({ const Value t274089[] = {t_112918, dt_112919, made(SHAPE(2749), {get(self, NM(81), SITE(181260)), Value(Jmin(0.25, ((num(lengthOf(A3_112952, SITE(181261))) * 7.0) / num(w_112953)))), Value((Jmin(0.3, ((num(lengthOf(A3_112952, SITE(181262))) * 7.0) / num(w_112953))) + 0.04)), get(element(get(A3_112952, NM(236), SITE(181263)), 0.0), NM(61), SITE(181264)), get(self, NM(92), SITE(181265)), get(self, NM(590), SITE(181266)), ({ Value t274091; t274091 = ({ const Value t274092 = get(self, NM(2186), SITE(181267)); if (t274092.none()) goto L274090; get(t274092, NM(2437), SITE(181268)); }); L274090: t274091; })})}; invoke(t274088, NM(681), SITE(181269), t274089, uint32_t(3)); }); });
(void)({ Value t274104 = get(self, NM(2202), SITE(181276)); ({ const Value t274103 = ({ Value t274102 = ({ const Value t274096 = ({ Value t274094; t274094 = ({ const Value t274095 = get(self, NM(2186), SITE(181270)); if (t274095.none()) goto L274093; get(t274095, NM(245), SITE(181271)); }); L274093: t274094; }); truthy(t274096) ? t274096 : Value(0.0); }); add(t274102, ({ const Value t274101 = ({ Value t274098; t274098 = ({ const Value t274100 = get(get(({ const Value t274099[] = {get(self, NM(500), SITE(181272))}; call(G.liveOf_2669, undefined, t274099, uint32_t(1)); }), NM(827), SITE(181273)), NM(92), SITE(181274)); if (t274100.none()) goto L274097; get(t274100, NM(882), SITE(181275)); }); L274097: t274098; }); truthy(t274101) ? t274101 : Value(0.0); })); }); set(t274104, NM(3804), t274103, SITE(181277)); t274103; }); });
(void)({ Value t274109 = get(self, NM(2202), SITE(181280)); ({ const Value t274108 = ({ Value t274106; t274106 = ({ const Value t274107 = get(self, NM(2186), SITE(181278)); if (t274107.none()) goto L274105; get(t274107, NM(3179), SITE(181279)); }); L274105: t274106; }); set(t274109, NM(3179), t274108, SITE(181281)); t274108; }); });
}
Value live3_112936 = ({ const Value t274110[] = {get(self, NM(500), SITE(181282))}; call(G.liveOf_2669, undefined, t274110, uint32_t(1)); });
if (({ Value t274111 = get(get(live3_112936, NM(1083), SITE(181283)), NM(3150), SITE(181284)); !equal(t274111, get(self, NM(4223), SITE(181285))); })) {
{
(void)({ Value t274115 = get(live3_112936, NM(1083), SITE(181289)); ({ const Value t274114 = ({ const Value t274112 = get(get(self, NM(3851), SITE(181286)), NM(1637), SITE(181287)); ({ const Value t274113[] = {TX(14530), Value(object())}; invoke(t274112, NM(75), SITE(181288), t274113, uint32_t(2)); }); }); set(t274115, NM(2116), t274114, SITE(181290)); t274114; }); });
(void)({ Value t274119 = get(live3_112936, NM(1083), SITE(181293)); ({ const Value t274118 = ({ const Value t274117 = self; Value t274116 = get(t274117, NM(4223), SITE(181291)); if (!truthy(t274116)) { t274116 = Value(function(w19734, "", 1, {self}, 2)); set(t274117, NM(4223), t274116, SITE(181292)); } t274116; }); set(t274119, NM(3150), t274118, SITE(181294)); t274118; }); });
}
}
(void)({ const Value t274120 = get(live3_112936, NM(1083), SITE(181295)); set(self, NM(1083), t274120, SITE(181296)); t274120; });
{
Value k_112955 = get(get(get(live3_112936, NM(827), SITE(181297)), NM(1185), SITE(181298)), NM(1851), SITE(181299));
if (({ Value t274121 = k_112955; equal(t274121, get(self, NM(3943), SITE(181300))); })) {
(void)(k_112955 = null);
} else {
(void)({ const Value t274122 = k_112955; set(self, NM(3943), t274122, SITE(181301)); t274122; });
}
if (truthy(get(get(live3_112936, NM(1516), SITE(181302)), NM(1851), SITE(181303)))) {
{
(void)(k_112955 = get(get(live3_112936, NM(1516), SITE(181304)), NM(1851), SITE(181305)));
(void)({ const Value t274123 = null; set(get(live3_112936, NM(1516), SITE(181306)), NM(1851), t274123, SITE(181307)); t274123; });
}
}
if (truthy(k_112955)) {
{
(void)({ const Value t274124 = get(self, NM(3851), SITE(181308)); ({ const Value t274125[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ Value t274126 = get(k_112955, NM(271), SITE(181309)); (num(t274126) * (3.0 + (8.0 * num(get(k_112955, NM(203), SITE(181310)))))); }))})}; invoke(t274124, NM(2528), SITE(181311), t274125, uint32_t(2)); }); });
(void)({ const Value t274127 = get(self, NM(1452), SITE(181312)); ({ const Value t274128[] = {Value((1.0 + (2.2 * num(get(k_112955, NM(203), SITE(181313))))))}; invoke(t274127, NM(1070), SITE(181314), t274128, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(181315)))) {
(void)({ Value t274130 = get(self, NM(2186), SITE(181317)); ({ const Value t274129 = get(k_112955, NM(203), SITE(181316)); set(t274130, NM(1851), t274129, SITE(181318)); t274129; }); });
}
}
}
}
for (Walk t274131(listed({get(get(live3_112936, NM(827), SITE(181319)), NM(1449), SITE(181320)), get(get(live3_112936, NM(756), SITE(181321)), NM(1449), SITE(181322)), get(live3_112936, NM(1449), SITE(181323))})); t274131.next();) { Value l_112956 = t274131.now();
while (truthy(lengthOf(l_112956, SITE(181324)))) {
(void)({ const Value t274132 = get(self, NM(1449), SITE(181325)); ({ const Value t274133[] = {({ const Value t274134 = l_112956; invoke(t274134, NM(224), SITE(181326), nullptr, uint32_t(0)); })}; invoke(t274132, NM(2), SITE(181327), t274133, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1449), SITE(181328)), SITE(181329)), Value(40.0), 1)) {
(void)({ const Value t274135 = get(self, NM(1449), SITE(181330)); invoke(t274135, NM(224), SITE(181331), nullptr, uint32_t(0)); });
}
(void)({ const Value t274136 = get(get(live3_112936, NM(827), SITE(181332)), NM(450), SITE(181333)); set(self, NM(450), t274136, SITE(181334)); t274136; });
if ((Jmod(({ const Value t274137 = self; const double t274139 = num(get(t274137, NM(126), SITE(181335))); const double t274140 = (t274139 + 1.0); set(t274137, NM(126), Value(t274140), SITE(181336)); t274139; }), 3.0) == 0.0)) {
{
Value c2_112957 = ({ const Value t274143 = ({ const Value t274141 = get(self, NM(500), SITE(181337)); ({ const Value t274142[] = {get(self, NM(1911), SITE(181338)), get(self, NM(488), SITE(181339))}; invoke(t274141, NM(681), SITE(181340), t274142, uint32_t(2)); }); }); set(self, NM(501), t274143, SITE(181341)); t274143; });
(void)({ const Value t274144 = get(self, NM(3851), SITE(181342)); ({ const Value t274145[] = {TX(3062), made(SHAPE(2750), {element(c2_112957, 0.0), element(c2_112957, 1.0), element(c2_112957, 2.0), element(c2_112957, 3.0), element(c2_112957, 4.0)})}; invoke(t274144, NM(2528), SITE(181343), t274145, uint32_t(2)); }); });
{
Value e_112958 = ({ Value t274146 = get(self, NM(500), SITE(181344)); f5523(t274146, get(self, NM(1911), SITE(181345))); }); Value o_112959 = ({ const Value t274148 = self; Value t274147 = get(t274148, NM(541), SITE(181346)); if (!truthy(t274147)) { t274147 = Value(array()); set(t274148, NM(541), t274147, SITE(181347)); } t274147; });
if (truthy(({ const bool t274151 = (Jmod(num(get(self, NM(126), SITE(181348))), 60.0) == 1.0); t274151 ? Value(t274151) : ({ const Value t274149 = e_112958; ({ const Value t274150[] = {Value(function(w19735, "", 2, {o_112959}, 2))}; invoke(t274149, NM(73), SITE(181349), t274150, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t274152 = e_112958; set(self, NM(541), t274152, SITE(181350)); t274152; });
(void)({ const Value t274153 = get(self, NM(3851), SITE(181351)); ({ const Value t274154[] = {TX(5352), made(SHAPE(1245), {element(e_112958, 0.0), element(e_112958, 1.0), element(e_112958, 2.0), element(e_112958, 3.0)})}; invoke(t274153, NM(2528), SITE(181352), t274154, uint32_t(2)); }); });
}
}
if (truthy(element(e_112958, 4.0))) {
(void)({ const Value t274155 = get(self, NM(3851), SITE(181353)); ({ const Value t274156[] = {TX(3009), made(SHAPE(1209), {Value(126.0), Value(({ Value t274160 = element(e_112958, 4.0); (num(t274160) - ({ Value t274159 = ({ double t274158 = ({ Value t274157 = get(self, NM(1911), SITE(181354)); Jmod(num(t274157), num(element(e_112958, 4.0))); }); add(Value(t274158), element(e_112958, 4.0)); }); Jmod(num(t274159), num(element(e_112958, 4.0))); })); }))})}; invoke(t274155, NM(2528), SITE(181355), t274156, uint32_t(2)); }); });
}
}
if ((Jmod(num(get(self, NM(126), SITE(181356))), 600.0) == 1.0)) {
(void)({ const Value t274161 = self; invoke(t274161, NM(1331), SITE(181357), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(126), SITE(181358))), 6.0) == 1.0)) {
(void)({ const Value t274162 = get(self, NM(2462), SITE(181359)); ({ const Value t274163[] = {Value(function(w19736, "", 2, {self}, 2)), made(SHAPE(2751), {Value((truthy(({ const Value t274164 = regex(TX(14685), ""); ({ const Value t274165[] = {get(f3_112934, NM(777), SITE(181360))}; invoke(t274164, NM(72), SITE(181361), t274165, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t274166 = get(self, NM(3851), SITE(181362)); invoke(t274166, NM(4192), SITE(181363), nullptr, uint32_t(0)); }), NM(702), SITE(181364)), Value(0.0)))})}; invoke(t274162, NM(2343), SITE(181365), t274163, uint32_t(2)); }); });
}
(void)({ const Value t274167 = self; invoke(t274167, NM(35), SITE(181366), nullptr, uint32_t(0)); });
return undefined;
}
// wave 168354
Value w19841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B14_113495 = c[0]; Value o_113496 = c[1]; Value d_113497 = c[2]; 
Value a2_113498 = element(B14_113495, o_113496); Value b_113499 = element(B14_113495, add(o_113496, Value((2.0 * num(d_113497))))); Value c2_113500 = element(B14_113495, add(o_113496, Value((4.0 * num(d_113497))))); Value e_113501 = element(B14_113495, add(o_113496, Value((6.0 * num(d_113497))))); Value f3_113502 = add(a2_113498, c2_113500); double g_113503 = (num(a2_113498) - num(c2_113500)); Value h4_113504 = add(b_113499, e_113501); double i_113505 = (((num(b_113499) - num(e_113501)) * 1.414213562) - num(h4_113504)); Value t0_113506 = add(f3_113502, h4_113504); double t3_113507 = (num(f3_113502) - num(h4_113504)); double t1_113508 = (g_113503 + i_113505); double t2_113509 = (g_113503 - i_113505);
Value p_113510 = element(B14_113495, add(o_113496, d_113497)); Value q2_113511 = element(B14_113495, add(o_113496, Value((3.0 * num(d_113497))))); Value r4_113512 = element(B14_113495, add(o_113496, Value((5.0 * num(d_113497))))); Value s2_113513 = element(B14_113495, add(o_113496, Value((7.0 * num(d_113497))))); Value z13_113514 = add(r4_113512, q2_113511); double z10_113515 = (num(r4_113512) - num(q2_113511)); Value z11_113516 = add(p_113510, s2_113513); double z12_113517 = (num(p_113510) - num(s2_113513)); Value t7_113518 = add(z11_113516, z13_113514); double z5_113519 = ((z10_113515 + z12_113517) * 1.847759065); double t6_113520 = ((z5_113519 - (z10_113515 * 2.61312593)) - num(t7_113518)); double t5_113521 = (((num(z11_113516) - num(z13_113514)) * 1.414213562) - t6_113520); double t4_113522 = ((z5_113519 - (z12_113517 * 1.0823922)) - t5_113521);
(void)({ const Value t275843 = add(t0_113506, t7_113518); put(B14_113495, o_113496, t275843); t275843; });
(void)({ Value t275845 = add(o_113496, Value((7.0 * num(d_113497)))); ({ const double t275844 = (num(t0_113506) - num(t7_113518)); put(B14_113495, t275845, Value(t275844)); t275844; }); });
(void)({ const double t275846 = (t1_113508 + t6_113520); put(B14_113495, add(o_113496, d_113497), Value(t275846)); t275846; });
(void)({ const double t275847 = (t1_113508 - t6_113520); put(B14_113495, add(o_113496, Value((6.0 * num(d_113497)))), Value(t275847)); t275847; });
(void)({ const double t275848 = (t2_113509 + t5_113521); put(B14_113495, add(o_113496, Value((2.0 * num(d_113497)))), Value(t275848)); t275848; });
(void)({ const double t275849 = (t2_113509 - t5_113521); put(B14_113495, add(o_113496, Value((5.0 * num(d_113497)))), Value(t275849)); t275849; });
(void)({ const double t275850 = (t3_113507 + t4_113522); put(B14_113495, add(o_113496, Value((3.0 * num(d_113497)))), Value(t275850)); t275850; });
(void)({ const double t275851 = (t3_113507 - t4_113522); put(B14_113495, add(o_113496, Value((4.0 * num(d_113497)))), Value(t275851)); t275851; });
return undefined;
}
// draw 168749
Value w19893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn8_113680 = c[0]; 
Value c2_113681 = get(self, NM(186), SITE(183797)); Value x_113682 = get(self, NM(1393), SITE(183798)); Value w_113683 = get(c2_113681, NM(3841), SITE(183799)); Value h4_113684 = get(c2_113681, NM(3882), SITE(183800)); double d_113685 = Jmin(2.5, num(({ const Value t276341 = global(NM(422), SITE(183801)); truthy(t276341) ? t276341 : Value(1.0); })));
if ((!truthy(w_113683) || !truthy(h4_113684))) {
return undefined;
}
double W9_113686 = Jround((num(w_113683) * d_113685)); double H7_113687 = Jround((num(h4_113684) * d_113685));
if ((!equal(get(c2_113681, NM(29), SITE(183802)), Value(W9_113686)) || !equal(get(c2_113681, NM(42), SITE(183803)), Value(H7_113687)))) {
{
(void)({ const double t276342 = W9_113686; set(c2_113681, NM(29), Value(t276342), SITE(183804)); t276342; });
(void)({ const double t276343 = H7_113687; set(c2_113681, NM(42), Value(t276343), SITE(183805)); t276343; });
(void)({ const Value t276344 = null; set(self, NM(127), t276344, SITE(183806)); t276344; });
}
}
bool flat12_113688 = less(w_113683, h4_113684, 1); double vx_113689 = (flat12_113688 ? (num(w_113683) * 0.33) : (num(w_113683) / 2.0)); double hy2_113690 = (flat12_113688 ? (num(h4_113684) * 0.47) : (num(h4_113684) * 0.585)); double foot8_113691 = (flat12_113688 ? (num(h4_113684) * 0.84) : (num(h4_113684) * 0.925)); double cw_113692 = (flat12_113688 ? Jmin(150.0, (num(h4_113684) * 0.33)) : ({ double t276345 = (num(w_113683) * 0.31); Jmin(t276345, (num(h4_113684) * 0.27)); })); double F6_113693 = 420.0; double Z7_113694 = 6.0; double high4_113695 = (((foot8_113691 - hy2_113690) * 1.9) / cw_113692); Value S44_113696 = get(self, NM(474), SITE(183807)); double bend4_113697 = ({ double t276346 = (0.0011 * std::sin((num(S44_113696) / 310.0))); (t276346 + (0.0007 * std::sin(((num(S44_113696) / 117.0) + 1.0)))); });
(void)({ const Value t276347 = x_113682; ({ const Value t276348[] = {Value(d_113685), Value(0.0), Value(0.0), Value(d_113685), Value(0.0), Value(0.0)}; invoke(t276347, NM(118), SITE(183808), t276348, uint32_t(6)); }); });
if (!truthy(get(self, NM(127), SITE(183809)))) {
(void)({ const Value t276351 = ({ const Value t276349 = self; ({ const Value t276350[] = {x_113682, w_113683, h4_113684, Value(hy2_113690), Value(vx_113689)}; invoke(t276349, NM(4264), SITE(183810), t276350, uint32_t(5)); }); }); set(self, NM(127), t276351, SITE(183811)); t276351; });
}
Value g_113698 = get(self, NM(127), SITE(183812)); double K2_113699 = ((cw_113692 / 1.9) * Z7_113694); double me_113700 = ((num(get(self, NM(7), SITE(183813))) - 1.0) * 3.6); double eye5_113701 = (me_113700 * 0.6);
(void)({ const Value t276352 = get(g_113698, NM(602), SITE(183814)); set(x_113682, NM(27), t276352, SITE(183815)); t276352; });
(void)({ const Value t276353 = x_113682; ({ const Value t276354[] = {Value(0.0), Value(0.0), w_113683, Value((hy2_113690 + 1.0))}; invoke(t276353, NM(46), SITE(183816), t276354, uint32_t(4)); }); });
(void)({ const Value t276355 = get(g_113698, NM(575), SITE(183817)); set(x_113682, NM(27), t276355, SITE(183818)); t276355; });
(void)({ const Value t276356 = x_113682; ({ const Value t276357[] = {Value(0.0), Value(0.0), w_113683, Value((hy2_113690 + 1.0))}; invoke(t276356, NM(46), SITE(183819), t276357, uint32_t(4)); }); });
(void)({ const Value t276358 = self; const Value t276360 = get(t276358, NM(152), SITE(183820)); const Value t276361 = add(t276360, Value((((bend4_113697 * 33.0) * num(get(self, NM(2637), SITE(183821)))) * 420.0))); set(t276358, NM(152), t276361, SITE(183822)); t276361; });
{ double r4_113714 = 0.0;
for (; (r4_113714 < 3.0); (r4_113714 = (r4_113714 + 1.0))) {
{
double a2_113715 = (num(({ Value t276363 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t276363, r4_113714); })) * (flat12_113688 ? 1.1 : 1.0)); double off3_113716 = ({ double t276368 = ({ double t276366 = ({ Value t276365 = get(self, NM(152), SITE(183823)); (num(t276365) * num(({ Value t276364 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t276364, r4_113714); }))); }); (t276366 + (r4_113714 * 400.0)); }); (t276368 + (eye5_113701 * num(({ Value t276367 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t276367, r4_113714); })))); });
(void)({ const Value t276370 = ({ Value t276369 = get(g_113698, NM(1461), SITE(183824)); element(t276369, r4_113714); }); set(x_113682, NM(27), t276370, SITE(183825)); t276370; });
(void)({ const Value t276371 = x_113682; invoke(t276371, NM(119), SITE(183826), nullptr, uint32_t(0)); });
(void)({ const Value t276372 = x_113682; ({ const Value t276373[] = {Value(0.0), Value((hy2_113690 + 1.0))}; invoke(t276372, NM(326), SITE(183827), t276373, uint32_t(2)); }); });
{ double i_113717 = 0.0;
for (; (i_113717 <= 44.0); (i_113717 = (i_113717 + 1.0))) {
{
double p_113718 = ((i_113717 * num(w_113683)) / 44.0); double u_113719 = ((p_113718 + off3_113716) / num(({ Value t276375 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t276375, r4_113714); })));
(void)({ const Value t276376 = x_113682; ({ const Value t276377[] = {Value(p_113718), Value((hy2_113690 - (a2_113715 * ({ double t276378 = ((0.55 + (0.3 * std::sin(u_113719))) + (0.22 * std::sin(((u_113719 * 2.3) + r4_113714)))); (t276378 + (0.12 * std::fabs(std::sin(((u_113719 * 4.1) + (2.0 * r4_113714)))))); }))))}; invoke(t276376, NM(276), SITE(183828), t276377, uint32_t(2)); }); });
}
} }
(void)({ const Value t276379 = x_113682; ({ const Value t276380[] = {w_113683, Value((hy2_113690 + 1.0))}; invoke(t276379, NM(276), SITE(183829), t276380, uint32_t(2)); }); });
(void)({ const Value t276381 = x_113682; invoke(t276381, NM(204), SITE(183830), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276382 = get(g_113698, NM(104), SITE(183831)); set(x_113682, NM(27), t276382, SITE(183832)); t276382; });
(void)({ const Value t276383 = x_113682; ({ const Value t276384[] = {Value(0.0), Value(hy2_113690), w_113683, Value((num(h4_113684) - hy2_113690))}; invoke(t276383, NM(46), SITE(183833), t276384, uint32_t(4)); }); });
Value ZS_113704 = get(self, NM(4265), SITE(183834));

(void)f19897((-60.0), (-6.6), 9.0, 18.0, get(g_113698, NM(1407), SITE(183835)), MISSING, MISSING, x_113682, S44_113696, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19897(6.6, 60.0, 9.0, 18.0, get(g_113698, NM(1407), SITE(183836)), MISSING, MISSING, x_113682, S44_113696, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19896((-6.6), 6.6, get(g_113698, NM(899), SITE(183837)), x_113682, ZS_113704, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19896((-6.0), 6.0, get(g_113698, NM(695), SITE(183838)), x_113682, ZS_113704, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19897((-5.4), 5.4, 11.0, 37.0, TX(14851), MISSING, MISSING, x_113682, S44_113696, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19896((-5.55), (-5.38), get(g_113698, NM(49), SITE(183839)), x_113682, ZS_113704, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19896(5.38, 5.55, get(g_113698, NM(49), SITE(183840)), x_113682, ZS_113704, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19897((-1.88), (-1.72), 4.0, 12.0, get(g_113698, NM(49), SITE(183841)), MISSING, MISSING, x_113682, S44_113696, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
(void)f19897(1.72, 1.88, 4.0, 12.0, get(g_113698, NM(49), SITE(183842)), MISSING, MISSING, x_113682, S44_113696, vx_113689, eye5_113701, bend4_113697, K2_113699, hy2_113690, high4_113695);
for (Walk t276385(listed({Value((-1.0)), Value(1.0)})); t276385.next();) { Value s2_113735 = t276385.now();
{

{ double i_113744 = std::floor((num(add(S44_113696, Value(230.0))) / 13.0));
for (; ({ double t276387 = (i_113744 * 13.0); less(Value(t276387), add(S44_113696, Value(3.0)), 1); }); (i_113744 = (i_113744 - 1.0))) {
{
double z_113745 = ((i_113744 * 13.0) - num(S44_113696)); double j_113746 = Jmod(({ double t276388 = (i_113744 * 37.0); (t276388 + (less(s2_113735, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_113747 = (num(s2_113735) * (10.5 + (j_113746 * 1.15))); double u_113748 = (K2_113699 / z_113745); Value a2_113749 = ({ const Value t276389[] = {Value(((230.0 - z_113745) / 70.0))}; call(G.clamp36_5568, undefined, t276389, uint32_t(1)); }); double tall2_113750 = (5.0 + (Jmod(j_113746, 5.0) * 1.1)); double q2_113751 = f19894(o_113747, Value(z_113745), vx_113689, eye5_113701, bend4_113697, K2_113699); double y2_113752 = f19895(Value(z_113745), hy2_113690, high4_113695, K2_113699);
if (((q2_113751 < ((-tall2_113750) * u_113748)) || less(Value(q2_113751), add(w_113683, Value((tall2_113750 * u_113748))), 1))) {
continue;
}
(void)({ const Value t276390 = a2_113749; set(x_113682, NM(30), t276390, SITE(183843)); t276390; });
(void)({ const Value t276391 = element(get(g_113698, NM(574), SITE(183844)), Jmod(j_113746, 3.0)); set(x_113682, NM(27), t276391, SITE(183845)); t276391; });
(void)({ const Value t276392 = x_113682; invoke(t276392, NM(119), SITE(183846), nullptr, uint32_t(0)); });
{ double k2_113753 = 0.0;
for (; (k2_113753 < 3.0); (k2_113753 = (k2_113753 + 1.0))) {
{
double b_113754 = (y2_113752 - ((tall2_113750 * u_113748) * (0.14 + (k2_113753 * 0.25)))); double e_113755 = ((tall2_113750 * u_113748) * (0.24 - (k2_113753 * 0.055)));
(void)({ const Value t276394 = x_113682; ({ const Value t276395[] = {Value((q2_113751 - e_113755)), Value(b_113754)}; invoke(t276394, NM(326), SITE(183847), t276395, uint32_t(2)); }); });
(void)({ const Value t276396 = x_113682; ({ const Value t276397[] = {Value(q2_113751), Value((b_113754 - ((tall2_113750 * u_113748) * 0.42)))}; invoke(t276396, NM(276), SITE(183848), t276397, uint32_t(2)); }); });
(void)({ const Value t276398 = x_113682; ({ const Value t276399[] = {Value((q2_113751 + e_113755)), Value(b_113754)}; invoke(t276398, NM(276), SITE(183849), t276399, uint32_t(2)); }); });
}
} }
(void)({ const Value t276400 = x_113682; invoke(t276400, NM(204), SITE(183850), nullptr, uint32_t(0)); });
(void)({ const Value t276401 = x_113682; ({ const Value t276402[] = {Value((q2_113751 - (0.12 * u_113748))), Value((y2_113752 - ((tall2_113750 * u_113748) * 0.16))), Value((0.24 * u_113748)), Value(((tall2_113750 * u_113748) * 0.17))}; invoke(t276401, NM(46), SITE(183851), t276402, uint32_t(4)); }); });
}
} }
(void)({ const double t276403 = 1.0; set(x_113682, NM(30), Value(t276403), SITE(183852)); t276403; });
(void)({ const Value t276404 = TX(14852); set(x_113682, NM(27), t276404, SITE(183853)); t276404; });
(void)({ const Value t276405 = x_113682; invoke(t276405, NM(119), SITE(183854), nullptr, uint32_t(0)); });
{ double i_113756 = std::ceil((num(add(S44_113696, Value(2.0))) / 4.0));
for (; (((i_113756 * 4.0) - num(S44_113696)) < 90.0); (i_113756 = (i_113756 + 1.0))) {
{
double z_113757 = ((i_113756 * 4.0) - num(S44_113696)); double u_113758 = (K2_113699 / z_113757);
(void)({ const Value t276407 = x_113682; ({ const Value t276408[] = {Value((f19894((num(s2_113735) * 7.18), Value(z_113757), vx_113689, eye5_113701, bend4_113697, K2_113699) - (0.05 * u_113758))), Value((f19895(Value(z_113757), hy2_113690, high4_113695, K2_113699) - (0.7 * u_113758))), Value((0.1 * u_113758)), Value((0.7 * u_113758))}; invoke(t276407, NM(120), SITE(183855), t276408, uint32_t(4)); }); });
}
} }
(void)({ const Value t276409 = x_113682; invoke(t276409, NM(204), SITE(183856), nullptr, uint32_t(0)); });
(void)f19898(0.45, 0.78, TX(14853), x_113682, ZS_113704, K2_113699, s2_113735, hy2_113690, high4_113695, vx_113689, eye5_113701, bend4_113697);
(void)f19898(0.7, 0.78, TX(1835), x_113682, ZS_113704, K2_113699, s2_113735, hy2_113690, high4_113695, vx_113689, eye5_113701, bend4_113697);
(void)({ const Value t276410 = TX(14854); set(x_113682, NM(27), t276410, SITE(183857)); t276410; });
(void)({ const Value t276411 = x_113682; invoke(t276411, NM(119), SITE(183858), nullptr, uint32_t(0)); });
{ double i_113759 = std::ceil((num(add(S44_113696, Value(4.0))) / 25.0));
for (; (((i_113759 * 25.0) - num(S44_113696)) < 170.0); (i_113759 = (i_113759 + 1.0))) {
{
double z_113760 = ((i_113759 * 25.0) - num(S44_113696)); double u_113761 = (K2_113699 / z_113760); double r4_113762 = Jmax(0.7, (0.07 * u_113761));
(void)({ const Value t276413 = x_113682; ({ const Value t276414[] = {Value((f19894((num(s2_113735) * 6.9), Value(z_113760), vx_113689, eye5_113701, bend4_113697, K2_113699) - r4_113762)), Value(((f19895(Value(z_113760), hy2_113690, high4_113695, K2_113699) - (0.95 * u_113761)) - r4_113762)), Value((2.0 * r4_113762)), Value((2.0 * r4_113762))}; invoke(t276413, NM(120), SITE(183859), t276414, uint32_t(4)); }); });
}
} }
(void)({ const Value t276415 = x_113682; invoke(t276415, NM(204), SITE(183860), nullptr, uint32_t(0)); });
}
}
double cx_113707 = f19894(me_113700, Value(Z7_113694), vx_113689, eye5_113701, bend4_113697, K2_113699); Value k_113708 = get(self, NM(1137), SITE(183861)); double y_113709 = f19895(Value(Z7_113694), hy2_113690, high4_113695, K2_113699); Value lean6_113710 = ({ const Value t276416[] = {Value((num(get(self, NM(847), SITE(183862))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp36_5568, undefined, t276416, uint32_t(3)); });
(void)({ const Value t276417 = x_113682; invoke(t276417, NM(35), SITE(183863), nullptr, uint32_t(0)); });
(void)({ const Value t276418 = x_113682; ({ const Value t276419[] = {Value(cx_113707), Value(y_113709)}; invoke(t276418, NM(187), SITE(183864), t276419, uint32_t(2)); }); });
if (truthy(k_113708)) {
{
(void)({ const Value t276420 = x_113682; ({ const Value t276421[] = {Value(1.0), Value((num(lean6_113710) * 0.35)), Value(((-num(lean6_113710)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276420, NM(1528), SITE(183865), t276421, uint32_t(6)); }); });
double u_113763 = (cw_113692 / num(get(k_113708, NM(62), SITE(183866))));
(void)({ const Value t276422 = x_113682; ({ const Value t276423[] = {get(k_113708, NM(186), SITE(183867)), Value(((-num(get(k_113708, NM(58), SITE(183868)))) * u_113763)), Value(((-num(get(k_113708, NM(433), SITE(183869)))) * u_113763)), Value((num(get(k_113708, NM(4), SITE(183870))) * u_113763)), Value((num(get(k_113708, NM(140), SITE(183871))) * u_113763))}; invoke(t276422, NM(47), SITE(183872), t276423, uint32_t(5)); }); });
(void)({ const Value t276424 = TX(742); set(x_113682, NM(517), t276424, SITE(183873)); t276424; });
for (Walk t276425(listed({Value((-1.0)), Value(1.0)})); t276425.next();) { Value q2_113764 = t276425.now();
{
(void)({ const Value t276426 = get(g_113698, NM(133), SITE(183874)); set(x_113682, NM(27), t276426, SITE(183875)); t276426; });
(void)({ const Value t276427 = x_113682; invoke(t276427, NM(35), SITE(183876), nullptr, uint32_t(0)); });
(void)({ const Value t276428 = x_113682; ({ const Value t276429[] = {Value(((num(q2_113764) * cw_113692) * 0.345)), Value(((-cw_113692) * 0.41))}; invoke(t276428, NM(187), SITE(183877), t276429, uint32_t(2)); }); });
(void)({ const Value t276430 = x_113682; ({ const Value t276431[] = {Value(((-cw_113692) * 0.2)), Value(((-cw_113692) * 0.2)), Value((cw_113692 * 0.4)), Value((cw_113692 * 0.4))}; invoke(t276430, NM(46), SITE(183878), t276431, uint32_t(4)); }); });
(void)({ const Value t276432 = x_113682; invoke(t276432, NM(40), SITE(183879), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t276433 = x_113682; invoke(t276433, NM(40), SITE(183880), nullptr, uint32_t(0)); });
if (truthy(get(g_113698, NM(101), SITE(183881)))) {
{
(void)({ const Value t276434 = get(g_113698, NM(101), SITE(183882)); set(x_113682, NM(27), t276434, SITE(183883)); t276434; });
(void)({ const Value t276435 = x_113682; ({ const Value t276436[] = {Value(0.0), Value((num(h4_113684) * 0.9)), w_113683, Value(((num(h4_113684) * 0.1) + 1.0))}; invoke(t276435, NM(46), SITE(183884), t276436, uint32_t(4)); }); });
}
}
(void)({ const Value t276437 = self; ({ const Value t276438[] = {x_113682, Value((flat12_113688 ? vx_113689 : (num(w_113683) / 2.0))), Value((flat12_113688 ? (hy2_113690 * 0.56) : ((hy2_113690 - Jmin(86.0, (hy2_113690 * 0.235))) - 12.0))), Value((flat12_113688 ? Jmin(74.0, (hy2_113690 * 0.34)) : Jmin(86.0, (hy2_113690 * 0.235)))), turn8_113680, Value(flat12_113688)}; invoke(t276437, NM(2567), SITE(183885), t276438, uint32_t(6)); }); });
return undefined;
}
// letGo 169233
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276921(listed({TX(5115), TX(5217), TX(4927), TX(3006)})); t276921.next();) { Value n3_113907 = t276921.now();
if (truthy(element(get(self, NM(296), SITE(184273)), n3_113907))) {
{
(void)({ const double t276922 = 0.0; put(get(self, NM(296), SITE(184274)), n3_113907, Value(t276922)); t276922; });
(void)({ const Value t276923 = get(self, NM(140), SITE(184275)); ({ const Value t276924[] = {n3_113907, Value(0.0)}; invoke(t276923, NM(803), SITE(184276), t276924, uint32_t(2)); }); });
}
}
}
for (Keys t276925(get(self, NM(1305), SITE(184277))); t276925.next();) { Value a2_113908 = t276925.now();
if (truthy(element(get(self, NM(1305), SITE(184278)), a2_113908))) {
(void)({ Value t276927; t276927 = ({ const Value t276928 = element(get(get(self, NM(140), SITE(184279)), NM(2190), SITE(184280)), a2_113908); if (t276928.none()) goto L276926; const Value t276929 = get(t276928, NM(145), SITE(184281)); if (t276929.none()) goto L276926; call(t276929, t276928, nullptr, uint32_t(0)); }); L276926: t276927; });
}
}
(void)({ const Value t276930 = Value(object()); set(self, NM(1305), t276930, SITE(184282)); t276930; });
return undefined;
}
// step 169383
Value w19958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113955 = c[0]; Value dt_113956 = c[1]; Value t277081 = c[2]; if (t277081.undef()) t277081 = Value(object()); const Value t277082 = t277081; needObject(t277082); Value t277083 = get(t277082, NM(220), SITE(184414)); if (t277083.undef()) t277083 = Value(true); Value on14_113957 = t277083; Value t277084 = get(t277082, NM(695), SITE(184415)); if (t277084.undef()) t277084 = null; Value road7_113958 = t277084; 
(void)({ const Value t277085 = self; const Value t277087 = get(t277085, NM(790), SITE(184416)); const Value t277088 = add(t277087, dt_113956); set(t277085, NM(790), t277088, SITE(184417)); t277088; });
if ((!truthy(get(get(self, NM(969), SITE(184418)), NM(220), SITE(184419))) || !truthy(get(self, NM(449), SITE(184420))))) {
{
(void)({ const Value t277089 = null; set(self, NM(38), t277089, SITE(184421)); t277089; });
return ({ const Value t277090 = self; ({ const Value t277091[] = {Value(0.0), Value(0.0)}; invoke(t277090, NM(2528), SITE(184422), t277091, uint32_t(2)); }); });
}
}
Value s2_113959 = Value(0.0); Value w_113960 = Value(0.0);
if (truthy(({ const Value t277092 = on14_113957; !truthy(t277092) ? t277092 : t_113955; }))) {
{
double g_113961 = Jround(num(({ const Value t277093 = get(t_113955, NM(38), SITE(184423)); truthy(t277093) ? t277093 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(184424)), null) && !equal(Value(g_113961), get(self, NM(38), SITE(184425)))) && !(g_113961 == 0.0)) && less(get(t_113955, NM(2532), SITE(184426)), Value(0.0), 1))) {
{
double hard_113964 = ({ Value t277100 = ({ const Value t277094[] = {Value(({ Value t277097 = ({ const Value t277095 = get(t_113955, NM(0), SITE(184427)); truthy(t277095) ? t277095 : Value(0.0); }); (num(t277097) / num(({ const Value t277096 = get(t_113955, NM(2005), SITE(184428)); truthy(t277096) ? t277096 : Value(7000.0); }))); }))}; call(G.clamp38_5600, undefined, t277094, uint32_t(1)); }); (num(t277100) * (0.4 + (0.6 * num(({ const Value t277098[] = {({ const Value t277099 = get(t_113955, NM(803), SITE(184429)); truthy(t277099) ? t277099 : Value(0.0); })}; call(G.clamp38_5600, undefined, t277098, uint32_t(1)); }))))); });
(void)({ const Value t277101 = self; ({ const Value t277102[] = {Value((55.0 + (40.0 * hard_113964))), Value((0.22 + (0.5 * hard_113964))), Value((0.15 + (0.3 * hard_113964)))}; invoke(t277101, NM(1070), SITE(184430), t277102, uint32_t(3)); }); });
}
}
(void)({ const double t277103 = g_113961; set(self, NM(38), Value(t277103), SITE(184431)); t277103; });
bool go4_113962 = (equal(get(t_113955, NM(1912), SITE(184432)), Value(2.0)) && !equal(get(self, NM(1912), SITE(184433)), Value(2.0)));
(void)({ const Value t277104 = get(t_113955, NM(1912), SITE(184434)); set(self, NM(1912), t277104, SITE(184435)); t277104; });
if (go4_113962) {
(void)({ const Value t277105 = self; ({ const Value t277106[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t277105, NM(1070), SITE(184436), t277106, uint32_t(3)); }); });
}
(void)({ const Value t277107 = ({ const Value t277109 = self; ({ const Value t277110[] = {t_113955, dt_113956, road7_113958}; invoke(t277109, NM(4290), SITE(184437), t277110, uint32_t(3)); }); }); const Value t277108 = listOf(t277107); s2_113959 = element(t277108, 0.0); w_113960 = element(t277108, 1.0); t277107; });
(void)({ const Value t277113 = (less(({ Value t277112 = s2_113959; add(t277112, w_113960); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(184438)), dt_113956) : Value(Jmax(0.0, ({ Value t277111 = get(self, NM(282), SITE(184439)); (num(t277111) - (num(dt_113956) * 2.0)); })))); set(self, NM(282), t277113, SITE(184440)); t277113; });
double k_113963 = (1.0 - (0.45 * num(({ const Value t277114[] = {Value(((num(get(self, NM(282), SITE(184441))) - 1.5) / 3.0))}; call(G.clamp38_5600, undefined, t277114, uint32_t(1)); }))));
(void)(s2_113959 = Value((num(s2_113959) * k_113963)));
(void)(w_113960 = Value((num(w_113960) * k_113963)));
}
} else {
(void)({ const Value t277115 = null; set(self, NM(38), t277115, SITE(184442)); t277115; });
}
(void)({ const Value t277118 = ({ const Value t277116 = get(self, NM(1984), SITE(184443)); ({ const Value t277117[] = {Value(function(w19959, "", 1, {self}, 2))}; invoke(t277116, NM(70), SITE(184444), t277117, uint32_t(1)); }); }); set(self, NM(1984), t277118, SITE(184445)); t277118; });
for (Walk t277119(get(self, NM(1984), SITE(184446))); t277119.next();) { Value h4_113966 = t277119.now();
if (({ Value t277120 = get(h4_113966, NM(60), SITE(184447)); less(t277120, get(self, NM(790), SITE(184448)), 2); })) {
{
(void)(s2_113959 = Value(({ Value t277121 = s2_113959; Jmax(num(t277121), num(get(h4_113966, NM(103), SITE(184449)))); })));
(void)(w_113960 = Value(({ Value t277122 = w_113960; Jmax(num(t277122), num(get(h4_113966, NM(4), SITE(184450)))); })));
}
}
}
(void)({ const Value t277123 = self; ({ const Value t277124[] = {({ const Value t277125[] = {Value(({ Value t277126 = s2_113959; (num(t277126) * num(get(self, NM(449), SITE(184451)))); }))}; call(G.clamp38_5600, undefined, t277125, uint32_t(1)); }), ({ const Value t277127[] = {Value(({ Value t277128 = w_113960; (num(t277128) * num(get(self, NM(449), SITE(184452)))); }))}; call(G.clamp38_5600, undefined, t277127, uint32_t(1)); })}; invoke(t277123, NM(2528), SITE(184453), t277124, uint32_t(2)); }); });
return undefined;
}
// near13 169863
Value w19979(const Call& c) { (void)c;     Value dt_114127 = c[0]; Value t_114128 = c[1]; 
return Value((1.0 - std::exp(((-num(dt_114127)) / num(t_114128)))));
}
// wake 170218
Value w20013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114234 = c[0]; 
Value X_114235 = get(self, NM(1556), SITE(185445)); Value n3_114236 = ({ const Value t278048[] = {made(SHAPE(2792), {get(b_114234, NM(495), SITE(185446)), get(b_114234, NM(2010), SITE(185447)), get(b_114234, NM(449), SITE(185448)), get(b_114234, NM(425), SITE(185449))}), X_114235, get(self, NM(702), SITE(185450)), get(self, NM(61), SITE(185451))}; construct(G.Rival_5278, t278048, uint32_t(4)); });
for (Walk t278049(listed({TX(3058), TX(295), TX(6148), TX(1811), TX(14910), TX(14911), TX(14912), TX(14913), TX(2916), TX(3020), TX(14914), TX(5441), TX(1396), TX(80), TX(5063), TX(3275), TX(40), TX(14915), TX(13891), TX(14916)})); t278049.next();) { Value k_114240 = t278049.now();
(void)({ const Value t278050 = element(b_114234, k_114240); put(n3_114236, k_114240, t278050); t278050; });
}
if (!truthy(get(self, NM(1127), SITE(185452)))) {
(void)({ const double t278051 = 0.0; set(n3_114236, NM(296), Value(t278051), SITE(185453)); t278051; });
}
(void)({ const Value t278052 = get(n3_114236, NM(8), SITE(185454)); set(n3_114236, NM(792), t278052, SITE(185455)); t278052; });
(void)({ const double t278053 = (truthy(get(self, NM(1127), SITE(185456))) ? 9.0 : 0.0); set(n3_114236, NM(2517), Value(t278053), SITE(185457)); t278053; });
(void)({ Value t278055 = get(n3_114236, NM(302), SITE(185459)); ({ const Value t278054 = get(n3_114236, NM(296), SITE(185458)); set(t278055, NM(296), t278054, SITE(185460)); t278054; }); });
(void)({ Value t278058 = get(n3_114236, NM(302), SITE(185464)); ({ const Value t278057 = ({ const Value t278056[] = {get(b_114234, NM(38), SITE(185461)), Value(1.0), get(get(n3_114236, NM(806), SITE(185462)), NM(2052), SITE(185463))}; call(G.clamp4_264, undefined, t278056, uint32_t(3)); }); set(t278058, NM(38), t278057, SITE(185465)); t278057; }); });
(void)({ Value t278061 = get(n3_114236, NM(302), SITE(185469)); ({ const double t278060 = ({ Value t278059 = get(b_114234, NM(0), SITE(185466)); Jmin(num(t278059), num(get(get(n3_114236, NM(806), SITE(185467)), NM(24), SITE(185468)))); }); set(t278061, NM(0), Value(t278060), SITE(185470)); t278060; }); });
(void)({ const Value t278062 = get(b_114234, NM(1606), SITE(185471)); set(n3_114236, NM(12), t278062, SITE(185472)); t278062; });
for (Walk t278063(listed({get(self, NM(3902), SITE(185473)), get(self, NM(2166), SITE(185474)), get(self, NM(3731), SITE(185475)), get(self, NM(292), SITE(185476))})); t278063.next();) { Value l_114241 = t278063.now();
(void)f20014(l_114241, b_114234, n3_114236);
}
if (truthy(get(b_114234, NM(1606), SITE(185477)))) {
{
(void)({ const Value t278064 = get(self, NM(2166), SITE(185478)); ({ const Value t278065[] = {n3_114236}; invoke(t278064, NM(2), SITE(185479), t278065, uint32_t(1)); }); });
(void)({ const Value t278066 = get(self, NM(200), SITE(185480)); ({ const Value t278067[] = {({ const Value t278068 = get(self, NM(200), SITE(185481)); ({ const Value t278069[] = {b_114234}; invoke(t278068, NM(229), SITE(185482), t278069, uint32_t(1)); }); }), Value(1.0)}; invoke(t278066, NM(526), SITE(185483), t278067, uint32_t(2)); }); });
}
} else {
(void)({ const Value t278070 = get(self, NM(3913), SITE(185484)); ({ const Value t278071[] = {({ const Value t278072 = get(self, NM(3913), SITE(185485)); ({ const Value t278073[] = {b_114234}; invoke(t278072, NM(229), SITE(185486), t278073, uint32_t(1)); }); }), Value(1.0)}; invoke(t278070, NM(526), SITE(185487), t278071, uint32_t(2)); }); });
}
return n3_114236;
}
// result 170528
Value w20027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114338 = get(self, NM(219), SITE(185945)); Value X_114339 = get(self, NM(1556), SITE(185946)); Value m3_114340 = get(self, NM(1062), SITE(185947)); bool over25_114341 = ({ Value t278462 = get(W9_114338, NM(174), SITE(185948)); less(t278462, ({ Value t278461 = ({ const Value t278460 = ({ const Value t278459 = get(m3_114340, NM(502), SITE(185949)); !t278459.none() ? t278459 : get(m3_114340, NM(3752), SITE(185950)); }); !t278460.none() ? t278460 : Value(0.0); }); add(t278461, Value((truthy(get(self, NM(2597), SITE(185951))) ? 600.0 : 40.0))); }), 1); });
Box* final_114342 = box(Value(true));
Value rows6_114343 = ({ const Value t278463 = get(self, NM(3902), SITE(185952)); ({ const Value t278464[] = {Value(function(w20028, "", 1, {X_114339, Value(over25_114341), Value(reinterpret_cast<uint64_t>(final_114342), 0), W9_114338, self}, 2))}; invoke(t278463, NM(16), SITE(185953), t278464, uint32_t(1)); }); });
(void)({ const Value t278465 = rows6_114343; ({ const Value t278466[] = {Value(function(w20029, "", 2, {}, 2))}; invoke(t278465, NM(78), SITE(185954), t278466, uint32_t(1)); }); });
(void)({ const Value t278467 = rows6_114343; ({ const Value t278468[] = {Value(function(w20030, "", 2, {rows6_114343}, 2))}; invoke(t278467, NM(21), SITE(185955), t278468, uint32_t(1)); }); });
Value q2_114344 = ({ const Value t278469 = rows6_114343; ({ const Value t278470[] = {Value(function(w20031, "", 1, {}, 2))}; invoke(t278469, NM(208), SITE(185956), t278470, uint32_t(1)); }); });
return made(SHAPE(2793), {get(q2_114344, NM(1136), SITE(185957)), lengthOf(rows6_114343, SITE(185958)), get(q2_114344, NM(143), SITE(185959)), get(q2_114344, NM(502), SITE(185960)), get(q2_114344, NM(359), SITE(185961)), get(q2_114344, NM(13), SITE(185962)), get(q2_114344, NM(2033), SITE(185963)), get(get(self, NM(1070), SITE(185964)), NM(126), SITE(185965)), get(W9_114338, NM(2253), SITE(185966)), final_114342->v, rows6_114343});
}
// only 171222
Value w20076(const Call& c) { (void)c;     Value x_114403 = c[0]; 
return Value(!truthy(get(get(x_114403, NM(103), SITE(186046)), NM(2270), SITE(186047))));
}
// with 171325
Value w20108(const Call& c) { (void)c;      
return made(SHAPE(2796), {TX(15146)});
}
// title 173448
Value w20551(const Call& c) { (void)c;      
return TX(15978);
}
// function 173452
Value w20565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115015 = c.fn->held_()[0];  Value c2_115016 = c[0]; 
return ({ const Value t279338 = ({ const Value t279337[] = {s2_115015, c2_115016}; call(G.fit2_5888, undefined, t279337, uint32_t(2)); }); !truthy(t279338) ? t279338 : Value(!truthy(get(c2_115016, NM(2138), SITE(186840)))); });
}
// ok 173454
Value w20571(const Call& c) { (void)c;     Value s2_115018 = c[0]; 
return ({ const Value t279339 = get(s2_115018, NM(1508), SITE(186844)); ({ const Value t279340[] = {Value(function(w20572, "", 1, {s2_115018}, 2))}; invoke(t279339, NM(73), SITE(186845), t279340, uint32_t(1)); }); });
}
// ok 173463
Value w20597(const Call& c) { (void)c;      
return Value(true);
}
// weekText 174397
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115354 = c[0]; 
return ({ const Value t280621 = ({ const Value t280620[] = {s2_115354}; call(G.weekSum_5908, undefined, t280620, uint32_t(1)); }); ({ const Value t280622[] = {Value(function(w20714, "", 1, {s2_115354}, 2))}; invoke(t280621, NM(16), SITE(187825), t280622, uint32_t(1)); }); });
}
// function 175713
Value w20893(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115715 = c.fn->held_()[0];  Value k_115718 = c[0]; 
return ({ const Value t282050 = ({ const Value t282047[] = {k_115718}; call(G.forNew_5802, undefined, t282047, uint32_t(1)); }); !truthy(t282050) ? t282050 : Value(({ Value t282049 = get(element(G.CARS6_5720, k_115718), NM(2163), SITE(189252)); less(t282049, ({ const Value t282048[] = {s2_115715}; call(G.tier_5879, undefined, t282048, uint32_t(1)); }), 2); })); });
}
// market 175718
Value w20897(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115724 = c[0]; Value id_115725 = c[1]; 
Value l_115726 = ({ const Value t282060 = get(s2_115724, NM(1310), SITE(189261)); ({ const Value t282061[] = {Value(function(w20898, "", 1, {id_115725}, 2))}; invoke(t282060, NM(208), SITE(189262), t282061, uint32_t(1)); }); });
if (!truthy(l_115726)) {
return made(SHAPE(2894), {TX(3945), TX(3957), ({ Value t282063 = listed({TX(16613), TX(16614), TX(16615), TX(16616)}); element(t282063, ({ const Value t282062[] = {s2_115724}; call(G.tier_5879, undefined, t282062, uint32_t(1)); })); }), G.SCREENS_5969, ({ Arr* t282064 = array(3); spread(t282064, ({ const Value t282068 = ({ const Value t282066 = ({ Arr* t282065 = array(1); spread(t282065, get(s2_115724, NM(1310), SITE(189263))); Value{t282065}; }); ({ const Value t282067[] = {Value(function(w20899, "", 2, {}, 2))}; invoke(t282066, NM(78), SITE(189264), t282067, uint32_t(1)); }); }); ({ const Value t282069[] = {Value(function(w20900, "", 1, {s2_115724}, 2))}; invoke(t282068, NM(16), SITE(189265), t282069, uint32_t(1)); }); })); t282064->push(made(SHAPE(845), {TX(2), listed({made(SHAPE(2877), {TX(16606), listed({TX(16605)}), TX(16617)})})})); t282064->push(made(SHAPE(873), {Value(1.0), TX(16618), (truthy(({ const Value t282075 = lengthOf(get(s2_115724, NM(2275), SITE(189270)), SITE(189271)); !truthy(t282075) ? t282075 : Value(!truthy(get(s2_115724, NM(2088), SITE(189272)))); })) ? glue({TX(16530), ({ const Value t282070[] = {({ const Value t282071 = global(NM(14), SITE(189266)); ({ Arr* t282072 = array(1); spread(t282072, ({ const Value t282073 = get(s2_115724, NM(2275), SITE(189267)); ({ const Value t282074[] = {Value(function(w20901, "", 1, {}, 2))}; invoke(t282073, NM(16), SITE(189268), t282074, uint32_t(1)); }); })); const Value t282072r = invoke(t282071, NM(134), SITE(189269), t282072->a, uint32_t(t282072->n)); keep(t282072); t282072r; }); })}; call(G.money_5709, undefined, t282070, uint32_t(1)); })}) : TX(2)), (truthy(get(s2_115724, NM(2088), SITE(189275))) ? glue({TX(16619), ({ const Value t282076[] = {get(get(s2_115724, NM(2088), SITE(189273)), NM(495), SITE(189274))}; call(G.a_5738, undefined, t282076, uint32_t(1)); }), TX(16620)}) : TX(16621)), (truthy(({ const Value t282079 = get(s2_115724, NM(2088), SITE(189278)); truthy(t282079) ? t282079 : get(s2_115724, NM(2270), SITE(189279)); })) ? Value(array()) : ({ const Value t282077 = get(s2_115724, NM(2275), SITE(189276)); ({ const Value t282078[] = {Value(function(w20902, "", 2, {s2_115724}, 2))}; invoke(t282077, NM(206), SITE(189277), t282078, uint32_t(1)); }); }))})); Value{t282064}; })});
}
Value c2_115727 = get(l_115726, NM(1137), SITE(189280)); Value clues_115728 = ({ const Value t282080 = get(l_115726, NM(2116), SITE(189281)); ({ const Value t282081[] = {Value(function(w20903, "", 1, {c2_115727}, 2))}; invoke(t282080, NM(16), SITE(189282), t282081, uint32_t(1)); }); }); Value k_115729 = get(l_115726, NM(2316), SITE(189283));
return made(SHAPE(2895), {TX(3945), glue({({ const Value t282082[] = {get(c2_115727, NM(495), SITE(189284))}; call(G.carName_5726, undefined, t282082, uint32_t(1)); }), TX(2834), get(({ Value t282083 = G.CARS6_5720; element(t282083, get(c2_115727, NM(495), SITE(189285))); }), NM(678), SITE(189286))}), glue({get(l_115726, NM(123), SITE(189287)), TX(67), (truthy(get(l_115726, NM(1305), SITE(189289))) ? glue({TX(16622), ({ const Value t282084[] = {get(l_115726, NM(1305), SITE(189288))}; call(G.money_5709, undefined, t282084, uint32_t(1)); }), TX(2883)}) : TX(2))}), get(c2_115727, NM(495), SITE(189290)), ({ const Value t282085[] = {c2_115727}; call(G.coatOf2_5799, undefined, t282085, uint32_t(1)); }), get(l_115726, NM(80), SITE(189291)), (truthy(get(l_115726, NM(4328), SITE(189292))) ? TX(2) : TX(16623)), listed({listed({TX(16624), ({ const Value t282086[] = {get(l_115726, NM(774), SITE(189293))}; call(G.money_5709, undefined, t282086, uint32_t(1)); })}), listed({TX(16625), glue({({ const Value t282087[] = {get(({ Value t282088 = G.CARS6_5720; element(t282088, get(c2_115727, NM(495), SITE(189294))); }), NM(2247), SITE(189295))}; call(G.money_5709, undefined, t282087, uint32_t(1)); }), TX(3103), ({ const Value t282089[] = {get(({ Value t282090 = G.CARS6_5720; element(t282090, get(c2_115727, NM(495), SITE(189296))); }), NM(2246), SITE(189297))}; call(G.money_5709, undefined, t282089, uint32_t(1)); })})}), listed({TX(2846), glue({({ const Value t282091[] = {get(c2_115727, NM(495), SITE(189298)), get(get(c2_115727, NM(1844), SITE(189299)), NM(83), SITE(189300))}; call(G.tyreName_5740, undefined, t282091, uint32_t(2)); }), TX(2834), get(get(c2_115727, NM(1844), SITE(189301)), NM(12), SITE(189302)), TX(5113)})}), listed({TX(3964), ({ const Value t282092[] = {get(s2_115724, NM(2106), SITE(189303))}; call(G.money_5709, undefined, t282092, uint32_t(1)); })})}), f5900(s2_115724, c2_115727), listed({TX(3945)}), listed({made(SHAPE(848), {TX(16626), ({ const Value t282111 = ({ Arr* t282093 = array(3); spread(t282093, (truthy(({ const Value t282094 = get(l_115726, NM(4328), SITE(189307)); truthy(t282094) ? t282094 : get(l_115726, NM(2315), SITE(189308)); })) ? (truthy(lengthOf(clues_115728, SITE(189305))) ? clues_115728 : listed({(truthy(get(l_115726, NM(2315), SITE(189304))) ? TX(16514) : TX(16627))})) : (truthy(get(l_115726, NM(3884), SITE(189306))) ? Value(array()) : listed({TX(16628)})))); spread(t282093, (truthy(get(l_115726, NM(3884), SITE(189316))) ? listed({(truthy(lengthOf(get(l_115726, NM(3884), SITE(189314)), SITE(189315))) ? ({ const Value t282099 = ({ const Value t282097 = ({ const Value t282095 = get(l_115726, NM(3884), SITE(189309)); ({ const Value t282096[] = {Value(function(w20904, "", 1, {c2_115727}, 2))}; invoke(t282095, NM(16), SITE(189310), t282096, uint32_t(1)); }); }); ({ const Value t282098[] = {global(NM(332), SITE(189311))}; invoke(t282097, NM(70), SITE(189312), t282098, uint32_t(1)); }); }); ({ const Value t282100[] = {TX(67)}; invoke(t282099, NM(17), SITE(189313), t282100, uint32_t(1)); }); }) : TX(16629))}) : Value(array()))); spread(t282093, (truthy(k_115729) ? listed({glue({get(({ Value t282101 = G.HANDS_5754; element(t282101, get(k_115729, NM(425), SITE(189317))); }), NM(91), SITE(189318)), TX(16630), ({ const Value t282102[] = {get(k_115729, NM(2000), SITE(189319))}; call(G.cond_5965, undefined, t282102, uint32_t(1)); }), TX(16631), ({ const Value t282103[] = {get(k_115729, NM(2007), SITE(189320))}; call(G.cond_5965, undefined, t282103, uint32_t(1)); }), TX(16632), ({ const Value t282104[] = {get(k_115729, NM(2137), SITE(189321))}; call(G.cond_5965, undefined, t282104, uint32_t(1)); }), TX(3038), (truthy(({ const Value t282110 = lengthOf(get(k_115729, NM(4329), SITE(189327)), SITE(189328)); truthy(t282110) ? t282110 : get(l_115726, NM(1189), SITE(189329)); })) ? add(({ const Value t282108 = ({ const Value t282106 = ({ Arr* t282105 = array(2); spread(t282105, get(k_115729, NM(4329), SITE(189322))); spread(t282105, (truthy(get(l_115726, NM(1189), SITE(189324))) ? listed({get(l_115726, NM(1189), SITE(189323))}) : Value(array()))); Value{t282105}; }); ({ const Value t282107[] = {Value(function(w20905, "", 1, {c2_115727}, 2))}; invoke(t282106, NM(16), SITE(189325), t282107, uint32_t(1)); }); }); ({ const Value t282109[] = {TX(3038)}; invoke(t282108, NM(17), SITE(189326), t282109, uint32_t(1)); }); }), TX(2883)) : TX(16633))})}) : Value(array()))); Value{t282093}; }); ({ const Value t282112[] = {TX(67)}; invoke(t282111, NM(17), SITE(189330), t282112, uint32_t(1)); }); }), listed({({ const Value t282113[] = {TX(16634), listed({TX(16635), get(l_115726, NM(80), SITE(189331))}), made(SHAPE(858), {TX(16623), (truthy(get(l_115726, NM(4328), SITE(189332))) ? TX(16636) : TX(2))})}; call(G.ch_5966, undefined, t282113, uint32_t(3)); }), ({ const Value t282114[] = {TX(16637), listed({TX(16638), get(l_115726, NM(80), SITE(189333))}), made(SHAPE(854), {Value(1.0), TX(16639), (truthy(get(l_115726, NM(2315), SITE(189334))) ? TX(16006) : TX(2))})}; call(G.ch_5966, undefined, t282114, uint32_t(3)); }), ({ const Value t282115[] = {TX(16640), listed({TX(14043), get(l_115726, NM(80), SITE(189335)), TX(3158)}), made(SHAPE(853), {Value(50.0), TX(16641), (truthy(k_115729) ? TX(16007) : TX(2))})}; call(G.ch_5966, undefined, t282115, uint32_t(3)); }), ({ const Value t282116[] = {TX(16642), listed({TX(14043), get(l_115726, NM(80), SITE(189336)), TX(3160)}), made(SHAPE(853), {Value(140.0), TX(16522), (truthy(k_115729) ? TX(16007) : TX(2))})}; call(G.ch_5966, undefined, t282116, uint32_t(3)); })})}), made(SHAPE(848), {TX(16643), ({ const Value t282117[] = {s2_115724, c2_115727}; call(G.toRace_5826, undefined, t282117, uint32_t(2)); }), Value(array())}), made(SHAPE(845), {TX(16644), ({ Arr* t282118 = array(3); t282118->push(({ const Value t282119[] = {TX(16645), listed({TX(4888), get(l_115726, NM(80), SITE(189337))}), made(SHAPE(858), {TX(16646), (truthy(get(l_115726, NM(2317), SITE(189338))) ? TX(16008) : TX(2))})}; call(G.ch_5966, undefined, t282119, uint32_t(3)); })); t282118->push(({ const Value t282120[] = {TX(16647), listed({TX(4890), get(l_115726, NM(80), SITE(189339))}), made(SHAPE(2896), {get(l_115726, NM(774), SITE(189340)), Value(true), (less(lengthOf(get(s2_115724, NM(1508), SITE(189341)), SITE(189342)), Value(4.0), 3) ? TX(16648) : TX(2))})}; call(G.ch_5966, undefined, t282120, uint32_t(3)); })); spread(t282118, (less(get(l_115726, NM(774), SITE(189353)), Value(12000.0), 3) ? listed({({ const Value t282121[] = {TX(16649), listed({TX(4891), get(l_115726, NM(80), SITE(189343))}), made(SHAPE(853), {({ const Value t282122[] = {Value((num(get(l_115726, NM(774), SITE(189344))) * 0.35))}; call(G.round52_5710, undefined, t282122, uint32_t(1)); }), glue({TX(16650), ({ const Value t282123[] = {Value((({ Value t282125 = get(l_115726, NM(774), SITE(189345)); (num(t282125) - num(({ const Value t282124[] = {Value((num(get(l_115726, NM(774), SITE(189346))) * 0.35))}; call(G.round52_5710, undefined, t282124, uint32_t(1)); }))); }) * 0.006))}; call(G.money_5709, undefined, t282123, uint32_t(1)); }), TX(16651)}), (less(get(s2_115724, NM(91), SITE(189352)), Value(40.0), 0) ? TX(16652) : (truthy(get(s2_115724, NM(2175), SITE(189351))) ? TX(16653) : (({ Value t282127 = get(get(s2_115724, NM(2143), SITE(189349)), NM(4330), SITE(189350)); less(t282127, ({ const Value t282126[] = {s2_115724}; call(G.stamp2_5823, undefined, t282126, uint32_t(1)); }), 1); }) ? TX(16097) : (less(lengthOf(get(s2_115724, NM(1508), SITE(189347)), SITE(189348)), Value(4.0), 3) ? TX(16648) : TX(2)))))})}; call(G.ch_5966, undefined, t282121, uint32_t(3)); })}) : Value(array()))); Value{t282118}; })})})});
}
// function 175733
Value w20913(const Call& c) { Globals& G = *now_; (void)c;     Value v_115753 = c[0]; 
return ({ const Value t282208[] = {v_115753, Value(3.0)}; call(G.sec5_5711, undefined, t282208, uint32_t(2)); });
}
// plan 176212
Value w21018(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8319;
}
// function 176776
Value w21049(const Call& c) { (void)c;   const Value c2_116051 = c.fn->held_()[0];  Value p_116052 = c[0]; 
(void)({ const Value t283056 = p_116052; ({ const Value t283057[] = {Value(0.041), Value(0.0), Value(function(w21050, "", 1, {}, 2))}; invoke(t283056, NM(664), SITE(190511), t283057, uint32_t(3)); }); });
{ double n3_116054 = 0.0;
for (; (n3_116054 < 3.0); (n3_116054 = (n3_116054 + 1.0))) {
{
Value f3_116055 = ({ Value t283059 = get(c2_116051, NM(174), SITE(190512)); f417(t283059, 0.32, n3_116054, Value(3.0), undefined); });
(void)({ const Value t283060 = p_116052; ({ const Value t283061[] = {Value((0.041 + (0.025 * std::sin(({ double t283063 = ({ double t283062 = (num(get(c2_116051, NM(174), SITE(190513))) * 1.6); (t283062 + (n3_116054 * 2.0)); }); (t283063 + (num(f3_116055) * 3.0)); }))))), Value((0.11 + (num(f3_116055) * 0.34))), Value((0.025 + (num(f3_116055) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_116055) * M_PI))))}; invoke(t283060, NM(524), SITE(190514), t283061, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 177248
Value w21105(const Call& c) { (void)c;     Value c2_116240 = c[0]; 
return ({ const Value t283552 = c2_116240; ({ const Value t283553[] = {TX(4091), Value(function(w21106, "", 1, {c2_116240}, 2))}; invoke(t283552, NM(2432), SITE(190990), t283553, uint32_t(2)); }); });
}
// function 177277
Value w21114(const Call& c) { (void)c;   const Value c2_116250 = c.fn->held_()[0];  Value p_116251 = c[0]; 
return ({ const Value t283600 = p_116251; ({ const Value t283601[] = {Value(0.17), Value(0.0), Value(function(w21115, "", 1, {c2_116250}, 2))}; invoke(t283600, NM(664), SITE(191049), t283601, uint32_t(3)); }); });
}
// function 177467
Value w21183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116340 = c[0]; 
(void)({ const Value t283737 = p2_116340; ({ const Value t283738[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t283737, NM(239), SITE(191192), t283738, uint32_t(3)); }); });
(void)({ const Value t283739[] = {p2_116340}; call(G.creeper_2420, undefined, t283739, uint32_t(1)); });
return undefined;
}
// function 178177
Value w21236(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116500 = c[0]; 
Value d_116501 = ({ const Value t284198[] = {({ const Value t284199 = get(get(c2_116500, NM(103), SITE(191430)), NM(488), SITE(191431)); !t284199.none() ? t284199 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t284198, uint32_t(1)); });
if (truthy(({ const bool t284200 = less(d_116501, Value(0.5), 0); t284200 ? Value(t284200) : get(get(c2_116500, NM(103), SITE(191432)), NM(754), SITE(191433)); }))) {
return undefined;
}
Value x_116502 = get(c2_116500, NM(7), SITE(191434)); Value w_116503 = get(get(get(c2_116500, NM(876), SITE(191435)), NM(81), SITE(191436)), NM(4362), SITE(191437)); Value a2_116504 = ({ const Value t284201 = c2_116500; ({ const Value t284202[] = {add(get(w_116503, NM(7), SITE(191438)), Value(0.1))}; invoke(t284201, NM(477), SITE(191439), t284202, uint32_t(1)); }); }); Value b_116505 = ({ const Value t284203 = c2_116500; ({ const Value t284204[] = {({ Value t284205 = get(w_116503, NM(7), SITE(191440)); add(t284205, get(w_116503, NM(4), SITE(191441))); })}; invoke(t284203, NM(477), SITE(191442), t284204, uint32_t(1)); }); }); double Y_116506 = ({ Value t284208 = get(get(c2_116500, NM(789), SITE(191443)), NM(481), SITE(191444)); (num(t284208) - ({ Value t284207 = ({ Value t284206 = get(w_116503, NM(8), SITE(191445)); add(t284206, get(w_116503, NM(140), SITE(191446))); }); (num(t284207) * num(get(get(c2_116500, NM(789), SITE(191447)), NM(152), SITE(191448)))); })); }); Value k_116507 = get(get(c2_116500, NM(789), SITE(191449)), NM(152), SITE(191450));
(void)({ const Value t284209 = glue({TX(16902), Value((0.12 * num(d_116501))), TX(22)}); set(x_116502, NM(27), t284209, SITE(191451)); t284209; });
(void)({ const Value t284210 = x_116502; invoke(t284210, NM(119), SITE(191452), nullptr, uint32_t(0)); });
(void)({ const Value t284211 = x_116502; ({ const Value t284212[] = {a2_116504, Value(Y_116506)}; invoke(t284211, NM(326), SITE(191453), t284212, uint32_t(2)); }); });
(void)({ const Value t284213 = x_116502; ({ const Value t284214[] = {b_116505, Value(Y_116506)}; invoke(t284213, NM(276), SITE(191454), t284214, uint32_t(2)); }); });
(void)({ const Value t284215 = x_116502; ({ const Value t284216[] = {add(b_116505, Value((1.7 * num(k_116507)))), get(get(c2_116500, NM(789), SITE(191455)), NM(8), SITE(191456))}; invoke(t284215, NM(276), SITE(191457), t284216, uint32_t(2)); }); });
(void)({ const Value t284217 = x_116502; ({ const Value t284218[] = {add(a2_116504, Value((1.2 * num(k_116507)))), get(get(c2_116500, NM(789), SITE(191458)), NM(8), SITE(191459))}; invoke(t284217, NM(276), SITE(191460), t284218, uint32_t(2)); }); });
(void)({ const Value t284219 = x_116502; invoke(t284219, NM(277), SITE(191461), nullptr, uint32_t(0)); });
(void)({ const Value t284220 = x_116502; invoke(t284220, NM(204), SITE(191462), nullptr, uint32_t(0)); });
{ double n3_116508 = 0.0;
for (; (n3_116508 < 18.0); (n3_116508 = (n3_116508 + 1.0))) {
{
const Value t284223 = listOf(({ Value t284222 = get(c2_116500, NM(174), SITE(191463)); f418(t284222, Value(0.02), Value(n3_116508), Value(11.0)); })); Value u_116509 = element(t284223, 0.0); Value r4_116510 = element(t284223, 1.0);
(void)({ const Value t284224 = glue({TX(16764), Value((0.6 * std::sin((num(u_116509) * M_PI)))), TX(22)}); set(x_116502, NM(27), t284224, SITE(191464)); t284224; });
(void)({ const Value t284225 = x_116502; ({ const Value t284226[] = {({ Value t284230 = ({ const Value t284227[] = {a2_116504, add(b_116505, Value((1.3 * num(k_116507)))), ({ const Value t284228[] = {Value(1.0)}; call(r4_116510, undefined, t284228, uint32_t(1)); })}; call(G.mix21_6054, undefined, t284227, uint32_t(3)); }); add(t284230, Value(((std::sin(({ double t284229 = (num(get(c2_116500, NM(174), SITE(191465))) * 0.3); (t284229 + n3_116508); })) * 0.06) * num(k_116507)))); }), ({ const Value t284231[] = {Value(Y_116506), get(get(c2_116500, NM(789), SITE(191466)), NM(8), SITE(191467)), u_116509}; call(G.mix21_6054, undefined, t284231, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t284225, NM(46), SITE(191468), t284226, uint32_t(4)); }); });
}
} }
return undefined;
}
// state 178325
Value w21274(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116613 = c[0]; Value s2_116614 = c[1]; Value r4_116615 = c[2]; Value touch3_116616 = c[3]; Value n3_116617 = c[4]; 
Value cold3_116618 = ({ const Value t284440 = ({ const Value t284439 = ({ const Value t284438 = get(get(shop2_116613, NM(806), SITE(191657)), NM(1184), SITE(191658)); truthy(t284438) ? t284438 : get(get(shop2_116613, NM(296), SITE(191659)), NM(1877), SITE(191660)); }); truthy(t284439) ? t284439 : get(get(shop2_116613, NM(703), SITE(191661)), NM(461), SITE(191662)); }); truthy(t284440) ? t284440 : Value(!truthy(get(get(shop2_116613, NM(703), SITE(191663)), NM(1137), SITE(191664)))); }); Value G22_116619 = get(shop2_116613, NM(703), SITE(191665)); Value run9_116620 = get(shop2_116613, NM(617), SITE(191666)); double x_116621 = (truthy(get(G22_116619, NM(148), SITE(191671))) ? ({ Value t284441 = get(G22_116619, NM(2134), SITE(191667)); Jmax(num(t284441), num(add(get(G22_116619, NM(394), SITE(191668)), Value(0.3)))); }) : ({ Value t284442 = add(get(G22_116619, NM(2134), SITE(191669)), Value(0.1)); Jmin(num(t284442), (num(get(G22_116619, NM(166), SITE(191670))) - 0.35)); })); Value lid6_116622 = ({ const bool t284444 = (!truthy(cold3_116618) && !truthy(get(get(shop2_116613, NM(806), SITE(191672)), NM(137), SITE(191673)))); !t284444 ? Value(t284444) : ({ const Value t284443[] = {shop2_116613, Value(x_116621)}; call(G.lidAt_6101, undefined, t284443, uint32_t(2)); }); });
if (truthy(({ const Value t284445 = run9_116620; !truthy(t284445) ? t284445 : Value(!truthy(get(get(shop2_116613, NM(296), SITE(191674)), NM(1877), SITE(191675)))); }))) {
(void)({ const double t284446 = 1.0; set(get(shop2_116613, NM(296), SITE(191676)), NM(1877), Value(t284446), SITE(191677)); t284446; });
}
if ((equal(({ Value t284448; t284448 = ({ const Value t284449 = run9_116620; if (t284449.none()) goto L284447; get(t284449, NM(80), SITE(191678)); }); L284447: t284448; }), TX(3019)) && ({ Value t284450 = get(run9_116620, NM(125), SITE(191679)); less(t284450, Value((num(get(run9_116620, NM(85), SITE(191680))) - 0.5)), 1); }))) {
(void)({ const double t284451 = 0.0; set(get(shop2_116613, NM(296), SITE(191681)), NM(1877), Value(t284451), SITE(191682)); t284451; });
}
return made(SHAPE(2930), {(equal(r4_116615, TX(16921)) ? TX(4259) : (truthy(({ const Value t284452 = lid6_116622; !truthy(t284452) ? t284452 : Value(!truthy(run9_116620)); })) ? TX(1562) : TX(4259))), ({ const Value t284454 = lid6_116622; !truthy(t284454) ? t284454 : ({ Arr* t284453 = array(2); t284453->push(Value(x_116621)); spread(t284453, lid6_116622); Value{t284453}; }); }), Value((less(({ const Value t284455[] = {TX(4259)}; call(touch3_116616, undefined, t284455, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t284456[] = {TX(1366)}; call(touch3_116616, undefined, t284456, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t284457[] = {TX(4257)}; call(touch3_116616, undefined, t284457, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t284458[] = {TX(4249)}; call(touch3_116616, undefined, t284458, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t284459[] = {TX(16922)}; call(n3_116617, undefined, t284459, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t284460[] = {TX(16923)}; call(n3_116617, undefined, t284460, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t284461[] = {TX(16922)}; call(touch3_116616, undefined, t284461, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t284462[] = {TX(16923)}; call(touch3_116616, undefined, t284462, uint32_t(1)); })) / 4.0)))), Value((equal(r4_116615, TX(9)) || (less(({ const Value t284463[] = {TX(4252)}; call(touch3_116616, undefined, t284463, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t284464[] = {TX(4252)}; call(n3_116617, undefined, t284464, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_116615, TX(1949))), (equal(r4_116615, TX(558)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_116615, TX(12349))), Value(equal(r4_116615, TX(16921))), Value(equal(r4_116615, TX(16924))), Value(less(({ const Value t284465[] = {TX(16925)}; call(touch3_116616, undefined, t284465, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_116615, TX(16924))), Value(equal(r4_116615, TX(4213))), Value(equal(r4_116615, TX(16926))), Value(equal(r4_116615, TX(3294))), Value(0.0)});
}
// function 178582
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116733 = c[0]; 
const Value t284746 = c2_116733; needObject(t284746); Value P15_116734 = get(t284746, NM(876), SITE(191886)); Value w_116735 = ({ const Value t284747[] = {TX(3159), get(P15_116734, NM(715), SITE(191887))}; construct(G.Way2_6036, t284747, uint32_t(2)); });
(void)({ const Value t284756 = ({ const Value t284754 = ({ const Value t284752 = ({ const Value t284750 = ({ const Value t284748 = w_116735; ({ const Value t284749[] = {Value(1.0)}; invoke(t284748, NM(169), SITE(191888), t284749, uint32_t(1)); }); }); ({ const Value t284751[] = {TX(500), Value(3.4), made(SHAPE(2940), {made(SHAPE(1697), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4247)})}; invoke(t284750, NM(1131), SITE(191889), t284751, uint32_t(3)); }); }); ({ const Value t284753[] = {TX(4669), Value(2.4), made(SHAPE(1039), {made(SHAPE(2941), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t284752, NM(1131), SITE(191890), t284753, uint32_t(3)); }); }); ({ const Value t284755[] = {TX(1261), Value(1.6)}; invoke(t284754, NM(1131), SITE(191891), t284755, uint32_t(2)); }); }); invoke(t284756, NM(101), SITE(191892), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116735, NM(174), SITE(191893)), listed({listed({Value(4.0), TX(3159), TX(16941)})}), ({ const Value t284757 = G.RING_6114; ({ const Value t284758[] = {Value(function(w21323, "", 1, {}, 2))}; invoke(t284757, NM(16), SITE(191894), t284758, uint32_t(1)); }); }), Value(function(w21324, "at", 1, {w_116735, P15_116734}, 2))});
}
// fits2 179216
Value w21430(const Call& c) { (void)c;     Value G22_116894 = c[0]; 
return Value(!equal(get(G22_116894, NM(83), SITE(192249)), TX(766)));
}
// function 180062
Value w21522(const Call& c) { (void)c;   const Value m3_117127 = c.fn->held_()[0];  Value p_117128 = c[0]; 
return ({ const Value t285906 = p_117128; ({ const Value t285907[] = {get(m3_117127, NM(7), SITE(192762)), Value(1.42), Value(function(w21523, "", 1, {}, 2)), Value((-0.05))}; invoke(t285906, NM(664), SITE(192763), t285907, uint32_t(4)); }); });
}
// function 180088
Value w21531(const Call& c) { (void)c;     Value p2_117149 = c[0]; 
return ({ const Value t285976 = p2_117149; ({ const Value t285977[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4484), Value(0.012)}; invoke(t285976, NM(275), SITE(192811), t285977, uint32_t(7)); }); });
}
// at 180138
Value w21548(const Call& c) { (void)c;   const Value h4_117191 = c.fn->held_()[0]; const Value g_117190 = c.fn->held_()[1];  Value t_117193 = c[0]; 
return made(SHAPE(2943), {({ const Value t286123 = h4_117191; ({ const Value t286124[] = {t_117193}; invoke(t286123, NM(81), SITE(192911), t286124, uint32_t(1)); }); }), listed({({ const Value t286125 = g_117190; ({ const Value t286126[] = {t_117193}; invoke(t286125, NM(81), SITE(192912), t286126, uint32_t(1)); }); })})});
}
// function 180163
Value w21558(const Call& c) { (void)c;      
return Value(1.0);
}
// function 180313
Value w21579(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117248 = c.fn->held_()[0]; const double L5_117247 = num(c.fn->held_()[1]); const Value R6_117245 = c.fn->held_()[2]; const bool truck3_117250 = truthy(c.fn->held_()[3]); const Value day17_117249 = c.fn->held_()[4]; const Value shop2_117238 = c.fn->held_()[5];  Value p2_117253 = c[0]; 
double W9_117254 = (num(E2_117248) - L5_117247);
{ double a2_117255 = 0.0; double n3_117256 = 0.0;
for (; (a2_117255 < W9_117254); (n3_117256 = (n3_117256 + 1.0))) {
{
double b_117257 = (0.15 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117250 && (a2_117255 > 0.3)) && (a2_117255 < 1.95))) {
(void)({ const Value t286272 = p2_117253; ({ const Value t286273[] = {Value(a2_117255), Value(0.0), Value(Jmin((b_117257 - 0.008), (W9_117254 - a2_117255))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286272, NM(61), SITE(192997), t286273, uint32_t(6)); }); });
} else {
if ((a2_117255 < 1.95)) {
(void)({ const Value t286274 = p2_117253; ({ const Value t286275[] = {Value(a2_117255), Value(2.32), Value(Jmin(b_117257, (1.95 - a2_117255))), Value(0.4), TX(12117), Value(0.0)}; invoke(t286274, NM(61), SITE(192998), t286275, uint32_t(6)); }); });
}
}
{ double e_117258 = 0.0;
for (; (e_117258 < 3.0); (e_117258 = (e_117258 + 1.0))) {
if (!((truck3_117250 && (a2_117255 > 0.3)) && (a2_117255 < 1.95))) {
(void)({ const Value t286277 = p2_117253; ({ const Value t286278[] = {listed({listed({Value(({ double t286279 = a2_117255; (t286279 + (b_117257 * num(call(R6_117245, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t286280 = a2_117255; (t286280 + (b_117257 * num(call(R6_117245, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17116), Value(0.006)}; invoke(t286277, NM(117), SITE(192999), t286278, uint32_t(3)); }); });
}
} }
(void)(a2_117255 = (a2_117255 + b_117257));
}
} }
for (Walk t286281(listed({Value(0.55), Value(1.95)})); t286281.next();) { Value y_117259 = t286281.now();
(void)({ const Value t286282 = p2_117253; ({ const Value t286283[] = {Value((truck3_117250 ? 1.95 : 0.0)), y_117259, Value((truck3_117250 ? (W9_117254 - 1.95) : W9_117254)), Value(0.07), TX(17117), Value(0.0)}; invoke(t286282, NM(61), SITE(193000), t286283, uint32_t(6)); }); });
}
(void)({ const Value t286284 = p2_117253; ({ const Value t286285[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117254 + 0.35)), Value(2.6)}), listed({Value((W9_117254 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17118), Value(0.0)}; invoke(t286284, NM(124), SITE(193001), t286285, uint32_t(3)); }); });
{ double a2_117260 = (-0.3);
for (; (a2_117260 < (W9_117254 + 0.3)); (void)(a2_117260 = (a2_117260 + 0.09))) {
(void)({ const Value t286287 = p2_117253; ({ const Value t286288[] = {listed({listed({Value(a2_117260), Value(2.6)}), listed({({ const Value t286289[] = {Value(a2_117260), Value((W9_117254 / 2.0)), Value(0.06)}; call(G.mix24_6190, undefined, t286289, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_117260, 0.18) < 0.09) ? TX(17119) : TX(4078)), Value(0.02)}; invoke(t286287, NM(117), SITE(193002), t286288, uint32_t(3)); }); });
} }
(void)({ const Value t286290 = p2_117253; ({ const Value t286291[] = {Value((-0.35)), Value(2.55), Value((W9_117254 + 0.7)), Value(0.1), TX(12117)}; invoke(t286290, NM(61), SITE(193003), t286291, uint32_t(5)); }); });
(void)({ const Value t286292 = p2_117253; ({ const Value t286293[] = {Value(0.0), Value(3.5), Value(W9_117254), Value(3.0), TX(17109), Value(0.0)}; invoke(t286292, NM(61), SITE(193004), t286293, uint32_t(6)); }); });
if (truck3_117250) {
{
(void)({ const Value t286294 = p2_117253; ({ const Value t286295[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286294, NM(61), SITE(193005), t286295, uint32_t(5)); }); });
(void)({ const Value t286296 = p2_117253; ({ const Value t286297[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12117)}; invoke(t286296, NM(61), SITE(193006), t286297, uint32_t(5)); }); });
(void)({ const Value t286298 = p2_117253; ({ const Value t286299[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117249, Value(0.5), 1) ? TX(17120) : TX(17121)), Value(0.0)}; invoke(t286298, NM(61), SITE(193007), t286299, uint32_t(6)); }); });
{ double n3_117261 = 0.0;
for (; (n3_117261 < 40.0); (n3_117261 = (n3_117261 + 1.0))) {
{
double a2_117262 = (0.3 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t286301 = p2_117253; ({ const Value t286302[] = {listed({listed({Value(a2_117262), Value(0.4)}), listed({Value((a2_117262 + (0.05 * (num(call(R6_117245, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117249, Value(0.5), 1) ? TX(17122) : TX(17123)), Value(0.012)}; invoke(t286301, NM(117), SITE(193008), t286302, uint32_t(3)); }); });
}
} }
(void)({ const Value t286303 = p2_117253; ({ const Value t286304[] = {Value(1.2), Value(0.5), Value(function(w21580, "", 1, {day17_117249}, 2))}; invoke(t286303, NM(664), SITE(193009), t286304, uint32_t(3)); }); });
for (Walk t286305(listed({Value(0.62), Value(1.5)})); t286305.next();) { Value y_117264 = t286305.now();
for (Walk t286306(listed({Value(0.24)})); t286306.next();) { Value a2_117265 = t286306.now();
(void)({ const Value t286307 = p2_117253; ({ const Value t286308[] = {Value((num(a2_117265) - 0.02)), y_117264, Value(0.05), Value(0.12), TX(1829), Value(0.0)}; invoke(t286307, NM(61), SITE(193010), t286308, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t286309 = p2_117253; ({ const Value t286310[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4294), G.INK14_6194, Value(0.02)}; invoke(t286309, NM(61), SITE(193011), t286310, uint32_t(7)); }); });
{ double a2_117266 = 0.24;
for (; (a2_117266 < 1.7); (void)(a2_117266 = (a2_117266 + 0.24))) {
(void)({ const Value t286312 = p2_117253; ({ const Value t286313[] = {Value(a2_117266), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117245, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t286312, NM(61), SITE(193012), t286313, uint32_t(6)); }); });
} }
(void)({ const Value t286314 = p2_117253; ({ const Value t286315[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4129), Value(0.1)}; invoke(t286314, NM(117), SITE(193013), t286315, uint32_t(3)); }); });
for (Walk t286316(listed({Value(0.35), Value(1.85)})); t286316.next();) { Value y_117267 = t286316.now();
(void)({ const Value t286317 = p2_117253; ({ const Value t286318[] = {Value(0.24), y_117267, Value(1.46), Value(0.1), TX(4129), Value(0.0)}; invoke(t286317, NM(61), SITE(193014), t286318, uint32_t(6)); }); });
}
(void)({ const Value t286319 = p2_117253; ({ const Value t286320[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1829)}; invoke(t286319, NM(61), SITE(193015), t286320, uint32_t(5)); }); });
}
}
(void)({ const Value t286321 = p2_117253; ({ const Value t286322[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12118)}; invoke(t286321, NM(61), SITE(193016), t286322, uint32_t(5)); }); });
{ Box* n3_117268 = box(Value(0.0));
for (bool t286323 = false;; t286323 = true) { if (t286323) { n3_117268 = box(n3_117268->v); (n3_117268->v = Value((num(n3_117268->v) + 1.0)));
 } if (!less(n3_117268->v, Value(7.0), 0)) break;
(void)({ const Value t286324 = p2_117253; ({ const Value t286325[] = {Value((2.36 + (num(n3_117268->v) * 0.235))), Value(1.66), Value(function(w21581, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117268), 0)}, 2))}; invoke(t286324, NM(664), SITE(193017), t286325, uint32_t(3)); }); });
} }
{ Box* n3_117270 = box(Value(0.0));
for (bool t286326 = false;; t286326 = true) { if (t286326) { n3_117270 = box(n3_117270->v); (n3_117270->v = Value((num(n3_117270->v) + 1.0)));
 } if (!less(n3_117270->v, Value(5.0), 0)) break;
(void)({ const Value t286327 = p2_117253; ({ const Value t286328[] = {Value((2.34 + (num(n3_117270->v) * 0.24))), Value(1.28), Value(function(w21582, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117270), 0)}, 2))}; invoke(t286327, NM(664), SITE(193018), t286328, uint32_t(3)); }); });
} }
(void)({ const Value t286329 = p2_117253; ({ const Value t286330[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12118)}; invoke(t286329, NM(61), SITE(193019), t286330, uint32_t(5)); }); });
if ((({ Value t286331 = get(p2_117253, NM(152), SITE(193020)); (num(t286331) * num(get(G.Pen2_2405, NM(493), SITE(193021)))); }) > 90.0)) {
(void)({ const Value t286332 = p2_117253; ({ const Value t286333[] = {TX(17124), Value(2.95), Value(1.19), Value(0.05), TX(4666)}; invoke(t286332, NM(174), SITE(193022), t286333, uint32_t(5)); }); });
}
(void)({ const Value t286334 = p2_117253; ({ const Value t286335[] = {Value(4.35), Value(2.08), Value(function(w21583, "", 1, {shop2_117238, Value(truck3_117250)}, 2))}; invoke(t286334, NM(664), SITE(193023), t286335, uint32_t(3)); }); });
(void)({ const Value t286336 = p2_117253; ({ const Value t286337[] = {Value(4.2), Value(0.3), Value(function(w21584, "", 1, {}, 2))}; invoke(t286336, NM(664), SITE(193024), t286337, uint32_t(3)); }); });
return undefined;
}
// at 182287
Value w21761(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117751 = c.fn->held_()[0]; const Value x02_117749 = c.fn->held_()[1]; const Value x12_117750 = c.fn->held_()[2];  Value t_117752 = c[0]; 
bool back6_117753 = less(t_117752, Value((num(get(w_117751, NM(174), SITE(193680))) - 3.4)), 1); Value u_117754 = (back6_117753 ? Value((1.0 - num(({ const Value t287377[] = {Value((((num(t_117752) - num(get(w_117751, NM(174), SITE(193681)))) + 3.4) / 1.2))}; call(G.clamp52_6276, undefined, t287377, uint32_t(1)); })))) : ({ const Value t287378[] = {Value(((num(t_117752) - 0.8) / 1.2))}; call(G.clamp52_6276, undefined, t287378, uint32_t(1)); })); Value x_117755 = ({ const Value t287379[] = {add(x02_117749, Value(0.2)), x12_117750, u_117754}; call(G.mix27_6277, undefined, t287379, uint32_t(3)); }); bool sit2_117756 = (!back6_117753 && less(t_117752, Value(2.0), 1));
return made(SHAPE(2980), {({ const Value t287380 = w_117751; ({ const Value t287381[] = {t_117752}; invoke(t287380, NM(81), SITE(193682), t287381, uint32_t(1)); }); }), made(SHAPE(2981), {Value(1.0)}), listed({Value(function(w21762, "", 1, {x_117755, t_117752, Value(sit2_117756), u_117754, Value(back6_117753)}, 2))})});
}
// settle 183531
Value w21970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_118312 = ({ const Value t289184 = get(self, NM(428), SITE(195320)); truthy(t289184) ? t289184 : made(SHAPE(3009), {Value(1.0), Value(({ const double t289182 = (num(get(get(self, NM(1456), SITE(195321)), NM(4), SITE(195322))) / 2.0); truthy(t289182) ? t289182 : 0.0; })), Value(({ const double t289183 = (num(get(get(self, NM(1456), SITE(195323)), NM(140), SITE(195324))) / 2.0); truthy(t289183) ? t289183 : 0.0; }))}); });
if (truthy(get(get(self, NM(1456), SITE(195325)), NM(4), SITE(195326)))) {
(void)({ const Value t289185 = global(NM(50), SITE(195327)); ({ const Value t289186[] = {get(self, NM(1456), SITE(195328)), made(SHAPE(3015), {get(g_118312, NM(493), SITE(195329)), get(g_118312, NM(7), SITE(195330)), get(g_118312, NM(8), SITE(195331)), Value(true)})}; invoke(t289185, NM(55), SITE(195332), t289186, uint32_t(2)); }); });
}
return undefined;
}
// see 183601
Value w21987(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118343 = c[0]; Value t289317 = c[1]; if (t289317.undef()) t289317 = Value(7.0); Value s2_118344 = t289317; 
Value V5_118345 = get(self, NM(789), SITE(195463)); Value z_118346 = ({ const Value t289318[] = {Value(({ double t289321 = ({ double t289319 = (num(get(V5_118345, NM(4), SITE(195464))) * 0.5); (t289319 / num(get(q2_118343, NM(4), SITE(195465)))); }); Jmin(t289321, ({ double t289320 = (num(get(V5_118345, NM(140), SITE(195466))) * 0.56); (t289320 / num(get(q2_118343, NM(140), SITE(195467)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp53_6318, undefined, t289318, uint32_t(3)); });
(void)({ const Value t289328 = made(SHAPE(3018), {get(q2_118343, NM(80), SITE(195468)), z_118346, ({ const Value t289322[] = {({ Value t289323 = get(q2_118343, NM(7), SITE(195469)); add(t289323, Value((num(get(q2_118343, NM(4), SITE(195470))) / 2.0))); }), Value(((num(get(V5_118345, NM(4), SITE(195471))) / 2.0) / num(z_118346))), Value(({ Value t289324 = get(V5_118345, NM(4), SITE(195472)); (num(t289324) - ((num(get(V5_118345, NM(4), SITE(195473))) / 2.0) / num(z_118346))); }))}; call(G.clamp53_6318, undefined, t289322, uint32_t(3)); }), ({ const Value t289325[] = {({ Value t289326 = get(q2_118343, NM(8), SITE(195474)); add(t289326, Value((num(get(q2_118343, NM(140), SITE(195475))) / 2.0))); }), Value(((num(get(V5_118345, NM(140), SITE(195476))) / 2.0) / num(z_118346))), Value(({ Value t289327 = get(V5_118345, NM(140), SITE(195477)); (num(t289327) - ((num(get(V5_118345, NM(140), SITE(195478))) / 2.0) / num(z_118346))); }))}; call(G.clamp53_6318, undefined, t289325, uint32_t(3)); }), s2_118344}); set(self, NM(428), t289328, SITE(195479)); t289328; });
(void)({ const double t289331 = ({ Value t289330 = ({ Value t289329 = get(q2_118343, NM(7), SITE(195480)); add(t289329, Value((num(get(q2_118343, NM(4), SITE(195481))) / 2.0))); }); (num(t289330) / num(get(V5_118345, NM(4), SITE(195482)))); }); set(self, NM(4409), Value(t289331), SITE(195483)); t289331; });
(void)({ const Value t289332 = self; ({ const Value t289333[] = {get(q2_118343, NM(80), SITE(195484))}; invoke(t289332, NM(2122), SITE(195485), t289333, uint32_t(1)); }); });
return get(q2_118343, NM(80), SITE(195486));
}
// draw 183660
Value w21998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118381 = ({ Value t289480; t289480 = ({ const Value t289481 = get(self, NM(103), SITE(195640)); if (t289481.none()) goto L289479; invoke(t289481, NM(1285), SITE(195641), nullptr, uint32_t(0)); }); L289479: t289480; });
if ((!truthy(x_118381) || !truthy(get(self, NM(673), SITE(195642))))) {
return undefined;
}
(void)({ const Value t289482 = self; ({ const Value t289483[] = {x_118381, get(get(self, NM(103), SITE(195643)), NM(4), SITE(195644)), get(get(self, NM(103), SITE(195645)), NM(140), SITE(195646)), get(get(self, NM(103), SITE(195647)), NM(550), SITE(195648))}; invoke(t289482, NM(193), SITE(195649), t289483, uint32_t(4)); }); });
return undefined;
}
// layer 183695
Value f22002(Value n3_118423, Value a2_118402, Value live3_118412, Value run9_118391, bool marta_118401, Value c2_118413) { 
if (!truthy(get(a2_118402, NM(2202), SITE(195894)))) {
{
for (Keys t289763(live3_118412); t289763.next();) { Value id_118424 = t289763.now();
if ((equal(element(element(live3_118412, id_118424), 0.0), n3_118423) && !truthy(({ const Value t289765 = ({ const Value t289764 = run9_118391; !truthy(t289764) ? t289764 : Value(marta_118401); }); !truthy(t289765) ? t289765 : Value(equal(id_118424, TX(17309))); })))) {
(void)({ const Value t289766 = element(live3_118412, id_118424); const Value t289767 = element(t289766, Value(1.0)); ({ const Value t289768[] = {c2_118413}; call(t289767, t289766, t289768, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// card3 184216
Value w22099(const Call& c) { (void)c;     Value p_118690 = c[0]; Value x_118691 = c[1]; Value y_118692 = c[2]; Value w_118693 = c[3]; Value l_118694 = c[4]; Value t290415 = c[5]; if (t290415.undef()) t290415 = Value(0.0); Value tilt2_118695 = t290415; 
return ({ const Value t290416 = p_118690; ({ const Value t290417[] = {x_118691, y_118692, Value(function(w22100, "", 1, {w_118693, l_118694}, 2)), tilt2_118695}; invoke(t290416, NM(664), SITE(196558), t290417, uint32_t(4)); }); });
}
// function 185616
Value w22311(const Call& c) { Globals& G = *now_; (void)c;   Box* was_119410 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* left_119412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_119404 = c.fn->held_()[2]; const Value len3_119411 = c.fn->held_()[3]; Box* tip2_119413 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value q2_119416 = c[0]; Value i_119417 = c[1]; 
if (!truthy(q2_119416)) {
{
(void)(was_119410->v = null);
return undefined;
}
}
if (truthy(({ const bool t292116 = less(left_119412->v, Value(0.0), 2); !t292116 ? Value(t292116) : i_119417; }))) {
return undefined;
}
if (!truthy(was_119410->v)) {
(void)({ const Value t292117 = get(p_119404, NM(7), SITE(197626)); ({ Arr* t292118 = array(1); spread(t292118, q2_119416); const Value t292118r = invoke(t292117, NM(326), SITE(197627), t292118->a, uint32_t(t292118->n)); keep(t292118); t292118r; }); });
} else {
{
double v_119418 = Jmin(1.0, ({ Value t292120 = left_119412->v; (num(t292120) / num(({ const Value t292119 = element(len3_119411, i_119417); truthy(t292119) ? t292119 : Value(1e-9); }))); })); Value e_119419 = listed({({ const Value t292121[] = {element(was_119410->v, 0.0), element(q2_119416, 0.0), Value(v_119418)}; call(G.mix34_6449, undefined, t292121, uint32_t(3)); }), ({ const Value t292122[] = {element(was_119410->v, 1.0), element(q2_119416, 1.0), Value(v_119418)}; call(G.mix34_6449, undefined, t292122, uint32_t(3)); })});
(void)({ const Value t292123 = get(p_119404, NM(7), SITE(197628)); ({ Arr* t292124 = array(1); spread(t292124, e_119419); const Value t292124r = invoke(t292123, NM(276), SITE(197629), t292124->a, uint32_t(t292124->n)); keep(t292124); t292124r; }); });
(void)(left_119412->v = Value(({ Value t292125 = left_119412->v; (num(t292125) - num(element(len3_119411, i_119417))); })));
(void)(tip2_119413->v = e_119419);
}
}
(void)(was_119410->v = q2_119416);
return undefined;
}
// still 185681
Value w22322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t292208 = ({ Value t292205; t292205 = ({ const Value t292206 = get(self, NM(3851), SITE(197685)); const Value t292207 = get(t292206, NM(2573), SITE(197686)); if (t292207.none()) goto L292204; call(t292207, t292206, nullptr, uint32_t(0)); }); L292204: t292205; }); !t292208.none() ? t292208 : Value(2.0); })));
}
// count 186810
Value w22458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_120039 = c[0]; 
Value v_120040 = (truthy(get(self, NM(1132), SITE(199087))) ? element(({ const Value t293792[] = {get(get(self, NM(876), SITE(199082)), NM(2336), SITE(199083)), get(self, NM(174), SITE(199084))}; call(G.last2_6493, undefined, t293792, uint32_t(2)); }), 1.0) : get(get(self, NM(550), SITE(199085)), NM(219), SITE(199086)));
if (truthy(({ const Value t293794 = ({ const Value t293793 = fresh5_120039; truthy(t293793) ? t293793 : Value(!equal(v_120040, get(self, NM(2236), SITE(199088)))); }); truthy(t293794) ? t293794 : Value(!truthy(get(self, NM(1132), SITE(199089)))); }))) {
(void)({ Value t293796; t293796 = ({ const Value t293797 = get(self, NM(3851), SITE(199090)); const Value t293798 = get(t293797, NM(1972), SITE(199091)); if (t293798.none()) goto L293795; ({ const Value t293799[] = {({ const Value t293800 = v_120040; set(self, NM(2236), t293800, SITE(199092)); t293800; })}; call(t293798, t293797, t293799, uint32_t(1)); }); }); L293795: t293796; });
}
return undefined;
}
// burst 187278
Value w22520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120309 = c[0]; Value u_120310 = c[1]; const Value t294521 = listOf(c[2]); Value at19_120311 = element(t294521, 0.0); Value a2_120312 = element(t294521, 1.0); Value b_120313 = element(t294521, 2.0); Value r4_120314 = element(t294521, 3.0); Value col_120315 = element(t294521, 4.0); 
double n3_120316 = 38.0; Value c2_120317 = glue({TX(470), col_120315, TX(22)});
if (less(u_120310, Value(0.5), 0)) {
(void)({ const Value t294522 = p_120309; ({ const Value t294523[] = {a2_120312, b_120313, Value(({ double t294524 = (num(r4_120314) * 0.7); (t294524 * num(add(Value(0.4), u_120310))); })), col_120315, Value((0.5 * (1.0 - (num(u_120310) / 0.5))))}; invoke(t294522, NM(524), SITE(199560), t294523, uint32_t(5)); }); });
}
{ double i_120318 = 0.0;
for (; (i_120318 < n3_120316); (i_120318 = (i_120318 + 1.0))) {
{
double e_120319 = ({ double t294528 = ({ double t294526 = (i_120318 / n3_120316); (t294526 * num(G.TAU86_6497)); }); (t294528 + (num(({ const Value t294527[] = {Value(double(i32((num(at19_120311) * 10.0)) | i32(0.0))), Value(i_120318)}; call(G.hash_268, undefined, t294527, uint32_t(2)); })) * 0.2)); }); double v_120320 = (num(r4_120314) * (0.62 + (0.42 * num(({ const Value t294529[] = {Value(51.0), Value(i_120318), Value(double(i32((num(at19_120311) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294529, uint32_t(3)); }))))); double life_120321 = (1.35 + (0.7 * num(({ const Value t294530[] = {Value(52.0), Value(i_120318)}; call(G.hash_268, undefined, t294530, uint32_t(2)); })))); double q2_120322 = (num(u_120310) / life_120321);
if ((q2_120322 >= 1.0)) {
continue;
}

(void)({ const Value t294531 = p_120309; ({ const Value t294532[] = {Value(Jpow((1.0 - q2_120322), 0.8)), Value(function(w22522, "", 1, {u_120310, c2_120317, a2_120312, Value(e_120319), Value(v_120320), b_120313}, 2))}; invoke(t294531, NM(1191), SITE(199561), t294532, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 187628
Value w22569(const Call& c) { Globals& G = *now_; (void)c;   const double C7_120550 = num(c.fn->held_()[0]); const Value q2_120546 = c.fn->held_()[1];  Value p2_120565 = c[0]; 
(void)({ const Value t295071 = p2_120565; ({ const Value t295072[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1840)}; invoke(t295071, NM(61), SITE(199825), t295072, uint32_t(5)); }); });
{ double a2_120566 = (-2.2);
for (; (a2_120566 < 2.2); (void)(a2_120566 = (a2_120566 + 0.5))) {
(void)({ const Value t295074 = p2_120565; ({ const Value t295075[] = {Value(a2_120566), Value(0.19), Value(0.3), Value(0.04), ((a2_120566 > 1.6) ? TX(17888) : TX(945)), Value(0.0)}; invoke(t295074, NM(61), SITE(199826), t295075, uint32_t(6)); }); });
} }
(void)({ const Value t295076 = p2_120565; ({ const Value t295077[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12075)}; invoke(t295076, NM(124), SITE(199827), t295077, uint32_t(2)); }); });
(void)({ const Value t295078 = p2_120565; ({ const Value t295079[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1829)}; invoke(t295078, NM(61), SITE(199828), t295079, uint32_t(5)); }); });
if (truthy(C7_120550)) {
(void)({ const Value t295080[] = {p2_120565, get(q2_120546, NM(2960), SITE(199829)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6534, undefined, t295080, uint32_t(6)); });
} else {
{
for (Walk t295081(listed({Value((-2.3)), Value(2.28)})); t295081.next();) { Value a2_120567 = t295081.now();
(void)({ const Value t295082 = p2_120565; ({ const Value t295083[] = {a2_120567, Value(0.28), Value(0.05), Value(0.5), TX(1840)}; invoke(t295082, NM(61), SITE(199830), t295083, uint32_t(5)); }); });
}
}
}
return undefined;
}
// live 188148
Value w22652(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120769 = c.fn->held_()[0];  Value p_120770 = c[0]; Value t_120771 = c[1]; 
(void)({ const Value t295601[] = {p_120770, get(q2_120769, NM(1062), SITE(200052)), Value(7.0)}; call(G.auto_6534, undefined, t295601, uint32_t(3)); });
Value u_120772 = ({ const Value t295602[] = {Value((num(t_120771) / 3.0))}; call(G.clamp61_6521, undefined, t295602, uint32_t(1)); }); Value x_120773 = ({ const Value t295603[] = {Value((-1.1)), Value(2.1), u_120772}; call(G.mix37_6522, undefined, t295603, uint32_t(3)); }); double tilt2_120774 = (less(t_120771, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t295604[] = {t_120771, Value(3.0), Value(3.25)}; call(G.st5_6477, undefined, t295604, uint32_t(3)); })))));
(void)({ const Value t295605[] = {p_120770, Value((num(x_120773) - 0.72)), TX(17948), ({ Obj* t295606 = object(3); t295606->put(NM(174), t_120771); t295606->put(NM(370), Value(1.0)); copyInto(t295606, (less(t_120771, Value(3.0), 0) ? made(SHAPE(3102), {Value((num(x_120773) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_120771, Value(5.8), 0) ? made(SHAPE(1039), {made(SHAPE(1708), {listed({Value((0.46 + ({ double t295608 = (0.05 * num(({ const Value t295607[] = {Value((num(t_120771) * 9.0))}; call(G.sin10_6525, undefined, t295607, uint32_t(1)); }))); (t295608 * (less(t_120771, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t295610 = (0.1 * num(({ const Value t295609[] = {Value((num(t_120771) * 6.0))}; call(G.sin10_6525, undefined, t295609, uint32_t(1)); }))); (t295610 * (less(t_120771, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1039), {made(SHAPE(1697), {listed({({ const Value t295611[] = {Value(0.4), Value(0.46), ({ const Value t295612[] = {t_120771, Value(5.8), Value(6.3)}; call(G.st5_6477, undefined, t295612, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295611, uint32_t(3)); }), ({ const Value t295613[] = {Value((-0.4)), Value(0.0), ({ const Value t295614[] = {t_120771, Value(5.8), Value(6.3)}; call(G.st5_6477, undefined, t295614, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295613, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t295606}; })}; call(G.man2_6530, undefined, t295605, uint32_t(4)); });
(void)({ const Value t295615 = p_120770; ({ const Value t295616[] = {x_120773, Value(0.02), Value(function(w22653, "", 1, {}, 2)), Value(tilt2_120774)}; invoke(t295615, NM(664), SITE(200053), t295616, uint32_t(4)); }); });
return undefined;
}
// shows3 188712
Value w22747(const Call& c) { Globals& G = *now_; (void)c;     Value k_121009 = c[0]; 
return Value((equal(k_121009, TX(3039)) || !!truthy(element(G.SHOW2_6556, k_121009))));
}
// function 189271
Value w22807(const Call& c) { Globals& G = *now_; (void)c;     Value __121287 = c[0]; Value i_121288 = c[1]; 
return listed({Value(({ double t296895 = (3.05 + (0.012 * num(({ const Value t296894[] = {Value((num(i_121288) * 1.7))}; call(G.sin12_6578, undefined, t296894, uint32_t(1)); })))); (t296895 - (0.2 * Jpow((num(i_121288) / 60.0), 2.0))); })), Value((1.25 - (num(i_121288) * 0.021)))});
}
// function 189978
Value w22933(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121576 = c.fn->held_()[0]; const Value go4_121578 = c.fn->held_()[1];  Value x_121580 = c[0]; Value k_121581 = c[1]; 
return ({ double t297872 = (num(k_121581) * 0.92); f1061(x_121580, TX(1559), Value(0.0), Value(0.0), Value(t297872), ({ Obj* t297870 = object(5); t297870->put(NM(502), t_121576); t297870->put(NM(370), Value((-1.0))); t297870->put(NM(168), Value(function(w22934, "tint", 1, {}, 2))); t297870->put(NM(80), Value(5.0)); copyInto(t297870, ((less(go4_121578, Value(0.0), 1) && less(go4_121578, Value(9.0), 0)) ? made(SHAPE(2671), {Value((num(go4_121578) * 2.6))}) : made(SHAPE(3158), {Value((0.4 * num(({ const Value t297871[] = {t_121576, Value(2.0), Value(3.0)}; call(G.st5_6477, undefined, t297871, uint32_t(3)); }))))}))); Value{t297870}; })); });
}
// FAR15 190360
Value w22988(const Call& c) { Globals& G = *now_; (void)c;     Value p_121718 = c[0]; Value w_121719 = c[1]; Value h4_121720 = c[2]; Value t298292 = c[3]; if (t298292.undef()) t298292 = Value(object()); Value o_121721 = t298292; 
double y_121722 = (num(h4_121720) * num(({ const Value t298293 = get(o_121721, NM(8), SITE(201271)); !t298293.none() ? t298293 : Value(0.4); }))); Value k_121723 = ({ const Value t298294 = get(o_121721, NM(152), SITE(201272)); truthy(t298294) ? t298294 : Value(0.36); });
(void)({ Arr* t298295 = array(4); t298295->push(p_121718); t298295->push(w_121719); t298295->push(h4_121720); spread(t298295, ({ const Value t298296 = get(o_121721, NM(602), SITE(201273)); truthy(t298296) ? t298296 : listed({TX(18176), TX(18177)}); })); const Value t298295r = call(G.night10_6539, undefined, t298295->a, uint32_t(t298295->n)); keep(t298295); t298295r; });
if (truthy(get(o_121721, NM(2513), SITE(201274)))) {
(void)({ const Value t298297[] = {p_121718, w_121719, h4_121720, Value((y_121722 + 0.3)), get(o_121721, NM(2513), SITE(201275))}; call(G.stars_6587, undefined, t298297, uint32_t(5)); });
}
if (truthy(get(o_121721, NM(575), SITE(201276)))) {
(void)({ const Value t298298 = p_121718; ({ const Value t298299[] = {Value((num(element(get(o_121721, NM(575), SITE(201277)), 0.0)) * num(w_121719))), add(Value(y_121722), element(get(o_121721, NM(575), SITE(201278)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t298298, NM(524), SITE(201279), t298299, uint32_t(5)); }); });
}
(void)({ const Value t298300 = p_121718; ({ const Value t298301[] = {Value(0.0), Value(y_121722), Value(function(w22989, "", 1, {w_121719, k_121723, o_121721}, 2)), Value(0.0), k_121723}; invoke(t298300, NM(664), SITE(201280), t298301, uint32_t(5)); }); });
(void)({ const Value t298302 = p_121718; ({ const Value t298303[] = {Value((-0.1)), Value((-0.2)), add(w_121719, Value(0.2)), Value((y_121722 + 0.22)), ({ const Value t298304 = get(o_121721, NM(57), SITE(201281)); truthy(t298304) ? t298304 : TX(17838); }), Value(0.0)}; invoke(t298302, NM(61), SITE(201282), t298303, uint32_t(6)); }); });
if (!equal(get(o_121721, NM(695), SITE(201283)), Value(0.0))) {
{
(void)({ const Value t298305 = p_121718; ({ const Value t298306[] = {listed({listed({Value((-0.1)), Value((y_121722 - 0.05))}), listed({add(w_121719, Value(0.1)), Value((y_121722 - 0.02))}), listed({add(w_121719, Value(0.1)), Value((y_121722 - 0.2))}), listed({Value((-0.1)), Value((y_121722 - 0.3))})}), ({ const Value t298307 = get(o_121721, NM(695), SITE(201284)); truthy(t298307) ? t298307 : TX(18178); }), Value(0.0)}; invoke(t298305, NM(124), SITE(201285), t298306, uint32_t(3)); }); });
(void)({ const Value t298308 = p_121718; ({ const Value t298309[] = {listed({listed({Value((-0.1)), Value((y_121722 - 0.05))}), listed({add(w_121719, Value(0.1)), Value((y_121722 - 0.02))})}), TX(18179), Value(0.008)}; invoke(t298308, NM(117), SITE(201286), t298309, uint32_t(3)); }); });
}
}
return undefined;
}
// bikedown 190709
Value w23066(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121979 = c[0]; 
return ({ const Value t298920[] = {Value(1.9), Value(0.1), Value(function(w23067, "", 4, {}, 2)), made(SHAPE(3187), {listed({Value(76.0), Value(84.0), Value(110.0)}), listed({listed({Value(1.2), Value(0.35), Value(1.1), Value(0.6), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(0.2), TX(4246), Value((-8.0)), Value(0.5)}), listed({Value(1.2), TX(4713), Value((-14.0)), Value(0.5)}), listed({Value(1.7), TX(4713), Value((-16.0)), Value(0.5)}), listed({Value(2.3), TX(4713), Value((-18.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-21.0)), Value(0.5)})}), Value(function(w23069, "live", 3, {}, 2)), Value(function(w23071, "over", 2, {}, 2))})}; call(G.FLAT3_6618, undefined, t298920, uint32_t(4)); });
}
// busy 191222
Value w23177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(550), SITE(201931))) && !truthy(get(self, NM(1820), SITE(201932)))) && !truthy(get(self, NM(780), SITE(201933)))) && less(get(self, NM(2024), SITE(201934)), Value(45.0), 0)));
}
// function 191356
Value w23197(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_122379 = c.fn->held_()[0]; const Value t_122381 = c.fn->held_()[1];  Value p2_122386 = c[0]; 
return ({ const Value t299896 = E2_122379; ({ const Value t299897[] = {p2_122386, t_122381, self}; invoke(t299896, NM(159), SITE(202138), t299897, uint32_t(3)); }); });
}
// function 191646
Value w23235(const Call& c) { (void)c;     const Value t300275 = listOf(c[0]); Value a2_122466 = element(t300275, 0.0); Value b_122467 = element(t300275, 1.0); 
return glue({({ const Value t300276 = a2_122466; ({ const Value t300277[] = {Value(1.0)}; invoke(t300276, NM(437), SITE(202545), t300277, uint32_t(1)); }); }), TX(1), ({ const Value t300278 = b_122467; ({ const Value t300279[] = {Value(1.0)}; invoke(t300278, NM(437), SITE(202546), t300279, uint32_t(1)); }); })});
}
// live 192305
Value w23367(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122935 = c.fn->held_()[0]; const Value l_122936 = c.fn->held_()[1]; const Value q2_122934 = c.fn->held_()[2];  Value p_122938 = c[0]; Value t_122939 = c[1]; 
(void)({ const Value t301344[] = {p_122938, Value((num(W9_122935) - 1.5)), Value(1.35), Value(less(t_122939, Value(0.5), 1))}; call(G.timeboard_6712, undefined, t301344, uint32_t(4)); });
Value a2_122940 = ({ const Value t301345[] = {Value(((-num(l_122936)) * 0.6)), Value((num(W9_122935) * 0.46)), Value((1.0 - Jpow((1.0 - num(({ const Value t301346[] = {Value((num(t_122939) / 4.0))}; call(G.clamp63_6659, undefined, t301346, uint32_t(1)); }))), 2.0)))}; call(G.mix39_6660, undefined, t301345, uint32_t(3)); });
(void)({ const Value t301347[] = {p_122938, get(q2_122934, NM(1062), SITE(203200)), a2_122940, Value(1.0), made(SHAPE(3239), {Value(true), Value((num(a2_122940) * 3.0)), Value(1.0)})}; call(G.auto_6534, undefined, t301347, uint32_t(5)); });
(void)({ const Value t301348[] = {p_122938, Value((num(W9_122935) - 0.9)), TX(3159), made(SHAPE(3091), {t_122939, Value((-1.0)), (less(t_122939, Value(3.4), 0) ? TX(499) : TX(1261))})}; call(G.man2_6530, undefined, t301348, uint32_t(4)); });
return undefined;
}
// bars6 192508
Value w23410(const Call& c) { (void)c;     Value c2_123031 = c[0]; 
return glue({TX(18875), ({ const Value t301558 = ({ const Value t301556 = listed({listed({TX(2813), get(c2_123031, NM(2000), SITE(203338))}), listed({TX(2831), get(c2_123031, NM(2007), SITE(203339))}), listed({TX(5161), get(c2_123031, NM(2137), SITE(203340))}), listed({TX(2846), ({ const Value t301555 = get(get(c2_123031, NM(1844), SITE(203341)), NM(12), SITE(203342)); !t301555.none() ? t301555 : get(c2_123031, NM(1844), SITE(203343)); })})}); ({ const Value t301557[] = {Value(function(w23411, "", 1, {}, 2))}; invoke(t301556, NM(16), SITE(203344), t301557, uint32_t(1)); }); }); ({ const Value t301559[] = {TX(2)}; invoke(t301558, NM(17), SITE(203345), t301559, uint32_t(1)); }); }), TX(2848)});
}
// info 193025
Value w23513(const Call& c) { (void)c;   const Value all6_123228 = c.fn->held_()[0];  Value i_123232 = c[0]; 
return ({ const Value t302472 = all6_123228; ({ const Value t302473[] = {Value(function(w23514, "", 1, {i_123232}, 2))}; invoke(t302472, NM(208), SITE(204349), t302473, uint32_t(1)); }); });
}
// function 193087
Value w23549(const Call& c) { (void)c;   const Value q2_123301 = c.fn->held_()[0];  Value a2_123304 = c[0]; Value c2_123305 = c[1]; 
return (({ double t302803 = std::fabs((num(get(c2_123305, NM(2291), SITE(204672))) - num(q2_123301))); (t302803 < (std::fabs((num(get(a2_123304, NM(2291), SITE(204673))) - num(q2_123301))) - 1e-9)); }) ? c2_123305 : a2_123304);
}
// function 193163
Value w23583(const Call& c) { (void)c;     Value a2_123394 = c[0]; Value b_123395 = c[1]; 
return Value((num(a2_123394) - num(b_123395)));
}
// function 193174
Value w23592(const Call& c) { Globals& G = *now_; (void)c;     Value x_123407 = c[0]; 
return glue({TX(2861), ({ const Value t303044[] = {x_123407}; call(G.h3_6722, undefined, t303044, uint32_t(1)); }), TX(2803)});
}
// function 193187
Value w23602(const Call& c) { (void)c;   const Value who3_123415 = c.fn->held_()[0];  Value c2_123432 = c[0]; 
return Value((!truthy(get(c2_123432, NM(1131), SITE(205025))) || !equal(f23601(get(c2_123432, NM(1131), SITE(205026))), who3_123415)));
}
// function 193201
Value w23611(const Call& c) { (void)c;     Value g_123446 = c[0]; 
return get(g_123446, NM(2168), SITE(205117));
}
// once 193274
Value w23626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_123471 = c[0]; Value who3_123472 = c[1]; Value text2_123473 = c[2]; 
Value k_123474 = add(add(scene3_123471, who3_123472), text2_123473);
if (equal(k_123474, get(self, NM(2238), SITE(205200)))) {
return Value(0.0);
}
(void)({ const Value t303331 = k_123474; set(self, NM(2238), t303331, SITE(205201)); t303331; });
return ({ const Value t303332 = self; ({ const Value t303333[] = {scene3_123471, who3_123472, text2_123473}; invoke(t303332, NM(1173), SITE(205202), t303333, uint32_t(3)); }); });
}
// function 194429
Value w23733(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304153 = G.byUp_6852; !truthy(t304153) ? Value(t304153) : Value(equal(get(get(G.host4_6744, NM(219), SITE(206007)), NM(38), SITE(206008)), Value(0.0))); }))) {
{
(void)(G.footOnly_6849 = Value(true));
(void)({ const Value t304154 = G.host4_6744; ({ const Value t304155[] = {TX(5200), made(SHAPE(119), {Value(1.0)})}; invoke(t304154, NM(2528), SITE(206009), t304155, uint32_t(2)); }); });
}
}
return undefined;
}
// quick 195358
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123846 = ({ Arr* t305006 = array(3); spread(t305006, (truthy(get(G.S43_6763, NM(680), SITE(206776))) ? Value(array()) : listed({listed({TX(19322), TX(19359), G.SKIES2_5550, get(get(G.tour_7081, NM(76), SITE(206772)), NM(693), SITE(206773))}), listed({TX(19323), TX(19363), G.HOURS2_5548, get(get(G.tour_7081, NM(76), SITE(206774)), NM(488), SITE(206775))})}))); t305006->push(listed({TX(1448), TX(19262), call(G.ears3_6948, undefined, nullptr, uint32_t(0)), get(G.S43_6763, NM(956), SITE(206777))})); t305006->push((equal(get(G.S43_6763, NM(1221), SITE(206782)), TX(52)) ? listed({TX(19380), TX(19381), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(206778)), NM(4495), SITE(206779))}) : listed({TX(19382), TX(19381), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(206780)), NM(4496), SITE(206781))}))); Value{t305006}; });
for (Walk t305007(l_123846); t305007.next();) { Value q2_123849 = t305007.now();
(void)({ Arr* t305008 = array(1); spread(t305008, q2_123849); const Value t305008r = call(G.ask_7009, undefined, t305008->a, uint32_t(t305008->n)); keep(t305008); t305008r; });
}
Value o_123848 = ({ Value t305009 = G.OPT_6994; element(t305009, G.openK_6992); });
return glue({TX(19383), ({ const Value t305012 = ({ const Value t305010 = l_123846; ({ const Value t305011[] = {Value(function(w23911, "", 1, {}, 2))}; invoke(t305010, NM(16), SITE(206783), t305011, uint32_t(1)); }); }); ({ const Value t305013[] = {TX(2)}; invoke(t305012, NM(17), SITE(206784), t305013, uint32_t(1)); }); }), TX(19384), get(({ const Value t305014[] = {TX(19385)}; call(G.__6736, undefined, t305014, uint32_t(1)); }), NM(108), SITE(206785)), TX(5146), (truthy(o_123848) ? glue({TX(19386), ((equal(G.openK_6992, TX(1448)) && !truthy(get(G.tour_7081, NM(2529), SITE(206788)))) ? add(({ const Value t305017 = ({ const Value t305015 = listed({Value(0.0), Value(1.0)}); ({ const Value t305016[] = {Value(function(w23912, "", 1, {}, 2))}; invoke(t305015, NM(16), SITE(206786), t305016, uint32_t(1)); }); }); ({ const Value t305018[] = {TX(2)}; invoke(t305017, NM(17), SITE(206787), t305018, uint32_t(1)); }); }), TX(19387)) : TX(2)), ({ const Value t305024 = ({ const Value t305022 = ({ const Value t305020 = ({ const Value t305019[] = {G.openK_6992}; call(G.stepsOf_7017, undefined, t305019, uint32_t(1)); }); ({ const Value t305021[] = {Value(function(w23913, "", 1, {o_123848}, 2))}; invoke(t305020, NM(70), SITE(206789), t305021, uint32_t(1)); }); }); ({ const Value t305023[] = {Value(function(w23914, "", 1, {o_123848}, 2))}; invoke(t305022, NM(16), SITE(206790), t305023, uint32_t(1)); }); }); ({ const Value t305025[] = {TX(2)}; invoke(t305024, NM(17), SITE(206791), t305025, uint32_t(1)); }); }), TX(2848)}) : TX(2))});
}
// main 195563
Value w23998(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305549 = ({ const Value t305546 = ({ const Value t305543 = ({ const Value t305542 = ({ const Value t305541 = ({ const Value t305540 = ({ const Value t305539 = ({ const Value t305538 = ({ const bool t305537 = equal(get(G.S43_6763, NM(702), SITE(207211)), Value(0.0)); !t305537 ? Value(t305537) : ({ const Value t305536 = G.isStd_7062; invoke(t305536, NM(2537), SITE(207212), nullptr, uint32_t(0)); }); }); !truthy(t305538) ? t305538 : Value(equal(get(G.S43_6763, NM(2540), SITE(207213)), Value(0.9))); }); !truthy(t305539) ? t305539 : Value(!truthy(get(G.S43_6763, NM(956), SITE(207214)))); }); !truthy(t305540) ? t305540 : Value(equal(get(G.S43_6763, NM(57), SITE(207215)), Value(2.0))); }); !truthy(t305541) ? t305541 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207216)), NM(1077), SITE(207217)))); }); !truthy(t305542) ? t305542 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207218)), NM(4496), SITE(207219)))); }); !truthy(t305543) ? t305543 : Value(!truthy(get(get(G.S43_6763, NM(233), SITE(207220)), NM(4495), SITE(207221)))); }); !truthy(t305546) ? t305546 : ({ const Value t305544 = G.TOUCH_7058; ({ const Value t305545[] = {Value(function(w23999, "", 1, {}, 2))}; invoke(t305544, NM(597), SITE(207222), t305545, uint32_t(1)); }); }); }); !truthy(t305549) ? t305549 : ({ const Value t305547 = listed({TX(14675), TX(14309), TX(1968), TX(14680)}); ({ const Value t305548[] = {Value(function(w24000, "", 1, {}, 2))}; invoke(t305547, NM(597), SITE(207223), t305548, uint32_t(1)); }); }); });
}
// function 195563
Value w24000(const Call& c) { Globals& G = *now_; (void)c;     Value k_123968 = c[0]; 
return Value(({ Value t305551 = element(get(G.tour_7081, NM(76), SITE(207225)), k_123968); equal(t305551, element(G.TOUR_5543, k_123968)); }));
}
// litNow 196455
Value w24131(const Call& c) { Globals& G = *now_; (void)c;      
Value k_124105 = call(G.lit7_7116, undefined, nullptr, uint32_t(0));
(void)({ const Value t306258 = ({ const Value t306256 = global(NM(5), SITE(207858)); ({ const Value t306257[] = {TX(19750)}; invoke(t306256, NM(2579), SITE(207859), t306257, uint32_t(1)); }); }); ({ const Value t306259[] = {Value(function(w24132, "", 1, {k_124105}, 2))}; invoke(t306258, NM(21), SITE(207860), t306259, uint32_t(1)); }); });
return undefined;
}
// function 196457
Value w24132(const Call& c) { (void)c;   const Value k_124105 = c.fn->held_()[0];  Value b_124106 = c[0]; 
return ({ const Value t306260 = get(b_124106, NM(18), SITE(207861)); ({ const Value t306261[] = {TX(2612), Value(equal(get(get(b_124106, NM(105), SITE(207862)), NM(1127), SITE(207863)), k_124105))}; invoke(t306260, NM(19), SITE(207864), t306261, uint32_t(2)); }); });
}
// seen 196686
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t306562; t306562 = ({ const Value t306563 = get(G.rum_7151, NM(3851), SITE(208060)); if (t306563.none()) goto L306561; ({ const Value t306564[] = {TX(4931)}; invoke(t306563, NM(2805), SITE(208061), t306564, uint32_t(1)); }); }); L306561: t306562; });
}
 catch (Thrown& t306560) { (void)t306560; 
} }
(void)f6895();
if (equal(G.sheet9_6987, TX(19373))) {
(void)f6862(G.sheet9_6987, Value(true));
}
if (!truthy(get(G.pad2_7152, NM(220), SITE(208062)))) {
(void)({ const Value t306565[] = {null}; call(G.point_7133, undefined, t306565, uint32_t(1)); });
}
return undefined;
}
// ask2 197734
Value f24251(Box* t0_124246, Box* every2_124248, Box* id_124247, Box* ask2_124249) { Globals& G = *now_; 
Value n3_124250 = ({ const Value t306928 = global(NM(218), SITE(208398)); invoke(t306928, NM(219), SITE(208399), nullptr, uint32_t(0)); }); double dt_124251 = Jmin(0.1, ((num(n3_124250) - num(t0_124246->v)) / 1000.0));
(void)(t0_124246->v = n3_124250);
if (truthy(({ const Value t306929 = get(G.S43_6763, NM(1137), SITE(208400)); !truthy(t306929) ? t306929 : Value(!truthy(get(global(NM(5), SITE(208401)), NM(1158), SITE(208402)))); }))) {
{
(void)({ const Value t306930 = G.pad2_7152; ({ const Value t306931[] = {Value(dt_124251)}; invoke(t306930, NM(4518), SITE(208403), t306931, uint32_t(1)); }); });
if (truthy(get(G.pad2_7152, NM(220), SITE(208404)))) {
{
(void)call(G.footwork_7052, undefined, nullptr, uint32_t(0));
(void)({ Value t306935 = G.rum_7151; ({ const Value t306934 = ({ const Value t306933 = ({ Value t306932 = G.POWER3_5601; element(t306932, get(get(G.S43_6763, NM(2566), SITE(208405)), NM(3607), SITE(208406))); }); !t306933.none() ? t306933 : Value(1.0); }); set(t306935, NM(449), t306934, SITE(208407)); t306934; }); });
bool road7_124253 = equal(get(G.S43_6763, NM(1221), SITE(208408)), TX(3062));
(void)({ const Value t306936 = G.rum_7151; ({ const Value t306937[] = {get(G.host4_6744, NM(219), SITE(208409)), Value(dt_124251), made(SHAPE(3298), {({ const Value t306940 = get(G.S43_6763, NM(2547), SITE(208410)); !truthy(t306940) ? t306940 : ({ const Value t306938 = listed({TX(3062), TX(52), TX(2385)}); ({ const Value t306939[] = {get(G.S43_6763, NM(603), SITE(208411))}; invoke(t306938, NM(443), SITE(208412), t306939, uint32_t(1)); }); }); }), (road7_124253 ? get(G.tour_7081, NM(2186), SITE(208413)) : null)})}; invoke(t306936, NM(681), SITE(208414), t306937, uint32_t(3)); }); });
if (truthy(({ const bool t306941 = road7_124253; !t306941 ? Value(t306941) : get(G.tour_7081, NM(2186), SITE(208415)); }))) {
(void)({ const bool t306942 = false; set(get(G.tour_7081, NM(2186), SITE(208416)), NM(590), Value(t306942), SITE(208417)); t306942; });
}
}
}
}
}
double e_124252 = (truthy(({ const Value t306943 = get(G.pad2_7152, NM(220), SITE(208418)); !truthy(t306943) ? t306943 : Value(!truthy(get(global(NM(5), SITE(208419)), NM(1158), SITE(208420)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124252), every2_124248->v)) {
{
(void)({ const Value t306944[] = {id_124247->v}; call(global(NM(2545), SITE(208421)), undefined, t306944, uint32_t(1)); });
(void)(id_124247->v = ({ const Value t306945[] = {ask2_124249->v, (every2_124248->v = Value(e_124252))}; call(global(NM(2548), SITE(208422)), undefined, t306945, uint32_t(2)); }));
}
}
return undefined;
}
Value w24251(const Call& c) { (void)c; Box* t0_124246 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124248 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124247 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124249 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24251(t0_124246, every2_124248, id_124247, ask2_124249)); }
// function 197795
Value w24255(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124255 = c.fn->held_()[0];   
Value w_124256 = get(get(b_124255, NM(105), SITE(208429)), NM(474), SITE(208430));
if (equal(w_124256, TX(3355))) {
(void)({ const Value t306951 = TX(3355); set(G.pick6_7091, NM(478), t306951, SITE(208431)); t306951; });
}
(void)f6870((equal(w_124256, TX(3355)) ? TX(3062) : w_124256), undefined);
(void)call(G.begin3_8506, undefined, nullptr, uint32_t(0));
if (equal(w_124256, TX(3355))) {
(void)f6862(TX(3026), undefined);
}
return undefined;
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f100, "traffic.js:46 car"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)f340, "carart.js:1596 ring7"},
{(const void*)w344, "carart.js:1597 function"},
{(const void*)f378, "peoples.js:73 of4"},
{(const void*)w389, "townfolk.js:32 function"},
{(const void*)w399, "townfolk.js:50 function"},
{(const void*)w410, "townfolk.js:77 function"},
{(const void*)f415, "form.js:56 done"},
{(const void*)w503, "germanykit.js:32 shine"},
{(const void*)f689, "road.js:123 put7"}, {(const void*)w689, "road.js:123 put7"},
{(const void*)f752, "road.js:31 near15"},
{(const void*)f758, "road.js:37 sea"},
{(const void*)f764, "road.js:43 room9"},
{(const void*)w825, "road.js:222 sky"},
{(const void*)f910, "massif.js:22 all6"},
{(const void*)w1009, "figure.js:211 cane"},
{(const void*)w1011, "figure.js:211 bigball"},
{(const void*)w1063, "fauna.js:140 function"},
{(const void*)f1094, "fauna.js:213 at19"},
{(const void*)f1103, "fauna.js:275 tint4"},
{(const void*)w1156, "nature.js:22 function"},
{(const void*)w1184, "stationroom.js:79 function"},
{(const void*)w1397, "stationlocal.js:93 function"},
{(const void*)g1467, "stationlocal.js:134 function"}, {(const void*)w1467, "stationlocal.js:134 function"},
{(const void*)w1475, "stationlocal.js:139 function"},
{(const void*)w1586, "stationwild.js:39 function"},
{(const void*)w1704, "stationrest.js:58 function"},
{(const void*)f1818, "stationmoon.js:10 moon"},
{(const void*)g1825, "stationmoon.js:16 function"}, {(const void*)w1825, "stationmoon.js:16 function"},
{(const void*)f1984, "clouds.js:219 spot7"},
{(const void*)f2205, "roadpaint.js:90 go4"},
{(const void*)w2367, "roadview.js:505 function"},
{(const void*)f2497, "roadview.js:756 lift6"},
{(const void*)f2506, "roadview.js:765 slab4"},
{(const void*)f2562, "roadview.js:891 H7"},
{(const void*)f2616, "roadview.js:293 nearAt"},
{(const void*)f2619, "roadview.js:308 lamped"},
{(const void*)f2702, "roadview.js:937 edge7"},
{(const void*)w2719, "roadview.js:963 function"},
{(const void*)f2799, "nevadaview.js:136 all6"},
{(const void*)f2906, "nevadaland.js:180 r4"}, {(const void*)w2906, "nevadaland.js:180 r4"},
{(const void*)w2928, "nevadasights.js:168 function"},
{(const void*)w2940, "nevadacity.js:133 function"},
{(const void*)f3023, "africaview.js:126 part3"},
{(const void*)w3148, "asiaview.js:437 function"},
{(const void*)f3234, "africaplaces.js:90 pick7"},
{(const void*)f3248, "africaplaces.js:112 clayhouse"}, {(const void*)w3248, "africaplaces.js:112 clayhouse"},
{(const void*)w3312, "floridaview.js:341 function"},
{(const void*)w3313, "floridaview.js:345 function"},
{(const void*)w3366, "floridacity.js:38 function"},
{(const void*)w3367, "grains.js:7 fly2"},
{(const void*)w3387, "moonlock.js:61 function"},
{(const void*)w3388, "moonlock.js:62 function"},
{(const void*)w3390, "moonlock.js:62 function"},
{(const void*)f3440, "mooncity.js:62 r4"},
{(const void*)f3514, "mooncity.js:136 drill"}, {(const void*)w3514, "mooncity.js:136 drill"},
{(const void*)f3516, "mooncity.js:140 flood"}, {(const void*)w3516, "mooncity.js:140 flood"},
{(const void*)f3587, "mooncity.js:231 one11"},
{(const void*)w3710, "dreamview.js:51 function"},
{(const void*)f4093, "bridges.js:48 ground8"},
{(const void*)f4098, "bridges.js:49 W9"},
{(const void*)w4394, "borewall.js:9 function"},
{(const void*)f4428, "fans.js:32 limb4"},
{(const void*)f4469, "sites.js:323 plate6"},
{(const void*)w4487, "sites.js:350 function"},
{(const void*)w4505, "mend.js:19 function"},
{(const void*)w4562, "stop.js:76 function"},
{(const void*)w4576, "form3.js:28 function"},
{(const void*)f4620, "form3.js:113 atCut"},
{(const void*)w4641, "form3.js:158 function"},
{(const void*)f4646, "form3.js:158 at_"},
{(const void*)f4675, "form3.js:136 hid"},
{(const void*)f4694, "form3.js:174 b0"},
{(const void*)f4726, "houses.js:15 settle"},
{(const void*)f4800, "storypeople.js:29 w"},
{(const void*)f4835, "meet.js:41 foot8"},
{(const void*)w5162, "solid.js:81 function"},
{(const void*)f5202, "solid.js:108 Q6"},
{(const void*)w5324, "rear.js:31 function"},
{(const void*)f5342, "fork.js:14 fork2"},
{(const void*)w5373, "crash.js:132 function"},
{(const void*)w5395, "order.js:10 function"},
{(const void*)f5406, "garage.js:5 wide4"},
{(const void*)w5423, "rival.js:13 function"},
{(const void*)f5455, "radio.js:22 order3"},
{(const void*)f5609, "builder.js:18 cost"},
{(const void*)w5759, "career.js:75 function"},
{(const void*)w5765, "career.js:181 function"},
{(const void*)w5799, "career.js:361 function"},
{(const void*)w5947, "career.js:892 work"},
{(const void*)w5957, "career.js:904 function"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)w6067, "shoprudy.js:40 function"},
{(const void*)w6203, "shopollie.js:132 function"},
{(const void*)f6222, "shopdrive.js:17 plan7"}, {(const void*)w6222, "shopdrive.js:17 plan7"},
{(const void*)w6253, "shopdrive.js:42 function"},
{(const void*)w6331, "shophome.js:110 function"},
{(const void*)w6420, "shopshed.js:208 at"},
{(const void*)w6458, "shopshed.js:251 view"},
{(const void*)f6508, "shopshed.js:292 ribbon"},
{(const void*)w6536, "shoppaint.js:44 view"},
{(const void*)w6547, "shopacts.js:18 function"},
{(const void*)w6599, "shopacts.js:84 function"},
{(const void*)f6626, "shopacts.js:137 look4"}, {(const void*)w6626, "shopacts.js:137 look4"},
{(const void*)w6644, "shopacts.js:177 function"},
{(const void*)w6683, "shopdeal.js:74 at"},
{(const void*)w6748, "shopbig.js:54 function"},
{(const void*)w6758, "shopfilm.js:51 function"},
{(const void*)f6781, "storynear.js:89 nail"},
{(const void*)w6856, "main.js:355 function"},
{(const void*)w6927, "shim.js:2 contains"},
{(const void*)w7034, "draw.js:200 raced"},
{(const void*)w7042, "draw.js:214 footing"},
{(const void*)w7084, "draw.js:263 function"},
{(const void*)w7106, "draw.js:299 wear"},
{(const void*)w7133, "draw.js:353 function"},
{(const void*)w7143, "draw.js:369 function"},
{(const void*)w7174, "dials2.js:38 function"},
{(const void*)w7178, "dials2.js:53 back"},
{(const void*)w7313, "dials2.js:399 function"},
{(const void*)w7357, "dials.js:30 amp"},
{(const void*)w7369, "dials.js:57 seg"},
{(const void*)w7461, "dials.js:201 live"},
{(const void*)f7468, "dials.js:217 k"},
{(const void*)w7529, "dials.js:375 rowOf"},
{(const void*)w7641, "dials.js:562 function"},
{(const void*)f7775, "clocks.js:282 w"},
{(const void*)w7831, "report.js:42 function"},
{(const void*)w8023, "threewheel.js:7 bx2"},
{(const void*)w8102, "traffic.js:84 nose"},
{(const void*)w8111, "traffic.js:101 back"},
{(const void*)w8133, "traffic.js:141 lid"},
{(const void*)w8134, "traffic.js:142 back"},
{(const void*)w8155, "traffic.js:191 back"},
{(const void*)w8210, "traffic.js:288 first"},
{(const void*)w8300, "traffic.js:464 back"},
{(const void*)w8346, "traffic.js:529 function"},
{(const void*)w8415, "traffic.js:647 nose"},
{(const void*)w8567, "bones.js:29 fine"},
{(const void*)w8650, "carart.js:1470 function"},
{(const void*)w8733, "young.js:148 front"},
{(const void*)w8816, "bikes.js:96 function"},
{(const void*)w8822, "bikes.js:103 rear"},
{(const void*)w8956, "icons.js:317 rear"},
{(const void*)w9065, "cars2.js:137 draw"},
{(const void*)w9090, "cars2.js:372 bonnet"},
{(const void*)w9126, "hoods.js:7 swell"},
{(const void*)w9351, "blades.js:27 at3"},
{(const void*)w9369, "peoples.js:15 peopleAt"},
{(const void*)w9379, "peoples.js:21 ec"},
{(const void*)w9384, "peoples.js:21 ch"},
{(const void*)w9432, "form.js:43 rotate"},
{(const void*)w9470, "townside.js:53 edge"},
{(const void*)w9495, "townside.js:85 edge7"},
{(const void*)w9633, "germanyview.js:126 schnucken"},
{(const void*)w9662, "germanchurches.js:57 kindAt"},
{(const void*)w9724, "slabs.js:8 h"},
{(const void*)w9730, "pumproofs.js:14 ownColour"},
{(const void*)w9782, "pumproofs.js:72 plane"},
{(const void*)w9823, "germanystation.js:95 lorrymast"},
{(const void*)w9903, "alpsview.js:110 css_"},
{(const void*)w9968, "germanysights.js:37 cooling"},
{(const void*)w9990, "germanysights.js:86 oldskyline"},
{(const void*)w10271, "meadow.js:22 thirst"},
{(const void*)w10357, "roadhorn.js:20 quick"},
{(const void*)w10388, "roadfast.js:7 cop"},
{(const void*)w10404, "roadfast.js:31 function"},
{(const void*)w10424, "roadfast.js:75 hear"},
{(const void*)w10441, "roadclose.js:11 rnd"},
{(const void*)w10490, "roadsolid.js:47 turn"},
{(const void*)w10640, "roadcount.js:19 at5"},
{(const void*)w10892, "figure.js:39 sit"},
{(const void*)w11032, "wildkin.js:137 macaque"},
{(const void*)w11074, "roadside.js:51 function"},
{(const void*)w11140, "moonsuit.js:16 DRESS"},
{(const void*)w11161, "stationroom.js:26 spot"},
{(const void*)g11180, "stationroom.js:62 guest"}, {(const void*)w11180, "stationroom.js:62 guest"},
{(const void*)w11356, "stationrest.js:37 truck"},
{(const void*)g11381, "stationplays.js:85 function"}, {(const void*)w11381, "stationplays.js:85 function"},
{(const void*)w11429, "stationplays.js:112 function"},
{(const void*)w11503, "stationlife.js:86 put"},
{(const void*)w11644, "stationlife.js:248 function"},
{(const void*)w11920, "clouds.js:102 buildOf"},
{(const void*)w11936, "clouds.js:164 ask"},
{(const void*)g11941, "clouds.js:175 relight"}, {(const void*)w11941, "clouds.js:175 relight"},
{(const void*)w11956, "weather.js:64 function"},
{(const void*)w11975, "weather.js:99 line"},
{(const void*)w12115, "weatherview.js:73 fronts"},
{(const void*)w12135, "weatherview.js:116 function"},
{(const void*)w12170, "shopthings.js:26 function"},
{(const void*)w12207, "shopthings.js:93 chain2"},
{(const void*)w12295, "shopwrecks.js:83 plan"},
{(const void*)w12353, "roaddust.js:6 ease6"},
{(const void*)w12404, "light.js:18 rgb7"},
{(const void*)w12462, "roadview.js:81 dyke"},
{(const void*)w12477, "roadview.js:124 deepAt"},
{(const void*)w12519, "roadview.js:181 spread"},
{(const void*)w12524, "index.js:1 LANDS"},
{(const void*)w12529, "alpssights.js:10 cypress"},
{(const void*)w12534, "alpssights.js:19 kit2"},
{(const void*)w12538, "alpssights.js:24 function"},
{(const void*)w12539, "alpssights.js:25 scree"},
{(const void*)w12560, "alpssights.js:57 malga"},
{(const void*)w12569, "alpssights.js:71 function"},
{(const void*)w12638, "alpsvillage.js:76 dorfkirche"},
{(const void*)w12665, "alpsland.js:25 strip2"},
{(const void*)w12693, "alpsland.js:75 heartsOf2"},
{(const void*)w12738, "alpslittles.js:19 gelato"},
{(const void*)w12751, "alpslittles.js:40 function"},
{(const void*)w12752, "alpslittles.js:43 cheesefire"},
{(const void*)w12815, "nevadaview.js:9 near5"},
{(const void*)w12816, "nevadaview.js:9 function"},
{(const void*)w12862, "nevadaview.js:64 function"},
{(const void*)w12994, "nevadaland.js:11 mesa2"},
{(const void*)w13000, "nevadaland.js:23 share3"},
{(const void*)w13060, "nevadaregions.js:6 warm8"},
{(const void*)w13238, "nevadasights.js:146 function"},
{(const void*)w13404, "nevadalittles.js:181 r"},
{(const void*)w13438, "nevadacity.js:51 function"},
{(const void*)w13491, "nevada.js:57 species"},
{(const void*)w13532, "africaplants.js:34 bare3"},
{(const void*)w13569, "africahouses.js:56 people"},
{(const void*)w13578, "africalittles.js:18 can2"},
{(const void*)w13634, "africalittles.js:60 function"},
{(const void*)w13668, "africalittles.js:92 photo"},
{(const void*)w13741, "africaview.js:62 function"},
{(const void*)w13790, "stalls.js:18 function"},
{(const void*)w13877, "asiaview.js:7 P26"},
{(const void*)w13933, "asiaview.js:65 areca"},
{(const void*)w14019, "asiaview.js:343 rear"},
{(const void*)w14023, "asiaview.js:347 stall"},
{(const void*)f14151, "asiaplaces.js:201 at19"},
{(const void*)w14470, "asia.js:18 clouds"},
{(const void*)w14479, "asia.js:33 mm"},
{(const void*)w14537, "floridaview.js:30 liveoak"},
{(const void*)w14565, "floridaview.js:151 raceboats"},
{(const void*)w14682, "floridaview.js:284 armadillo"},
{(const void*)w14805, "floridaplaces.js:209 function"},
{(const void*)w14853, "floridaplaces.js:258 tubers"},
{(const void*)f14857, "floridaplaces.js:262 x"},
{(const void*)w14864, "floridaplaces.js:272 function"},
{(const void*)w14874, "floridaplaces.js:282 function"},
{(const void*)f14889, "floridacity.js:7 park4"},
{(const void*)w15092, "moontown.js:19 nameAt"},
{(const void*)w15112, "moontown.js:52 hives"},
{(const void*)w15122, "moontown.js:61 function"},
{(const void*)w15123, "moontown.js:62 clock"},
{(const void*)w15124, "moontown.js:63 statue"},
{(const void*)w15150, "moontown.js:95 lawn"},
{(const void*)w15163, "moontown.js:111 shed"},
{(const void*)w15236, "mooncity.js:239 place32"},
{(const void*)w15481, "japankit.js:16 bon"},
{(const void*)w15538, "japankit.js:110 season3"},
{(const void*)w15561, "japantokyo.js:21 flank2"},
{(const void*)w15628, "japansights.js:14 pole2"},
{(const void*)w15640, "japanplaces.js:22 function"},
{(const void*)w15703, "japanplaces.js:80 footbath"},
{(const void*)w15911, "japan.js:32 alp"},
{(const void*)w15940, "track.js:15 true"},
{(const void*)w15993, "stamps.js:27 function"},
{(const void*)w15998, "stamps.js:34 pick"},
{(const void*)w16089, "roofs.js:13 beneath"},
{(const void*)w16185, "rails.js:51 function"},
{(const void*)w16257, "sites.js:63 mobile"},
{(const void*)w16530, "moon.js:76 function"},
{(const void*)f16599, "moon.js:139 o"}, {(const void*)w16599, "moon.js:139 o"},
{(const void*)w16774, "form3.js:108 hips"},
{(const void*)w16786, "houses.js:8 function"},
{(const void*)w16873, "skyline.js:5 florida"},
{(const void*)w16944, "scene.js:108 function"},
{(const void*)f17000, "scene.js:195 at19"}, {(const void*)w17000, "scene.js:195 at19"},
{(const void*)w17122, "scene.js:296 o"},
{(const void*)w17227, "scene.js:445 market"},
{(const void*)f17280, "sky.js:74 up6"},
{(const void*)w17284, "pen.js:14 nums2"},
{(const void*)w17309, "pen.js:40 lamp"},
{(const void*)w17513, "moonview.js:52 tunnel"},
{(const void*)w17562, "gl.js:73 THROW"},
{(const void*)w17592, "others.js:21 shows2"},
{(const void*)w17898, "scene.js:87 function"},
{(const void*)f18152, "ride.js:76 tone3"}, {(const void*)w18152, "ride.js:76 tone3"},
{(const void*)w18211, "order.js:3 function"},
{(const void*)w18312, "ground.js:37 at14"},
{(const void*)w18470, "evening.js:31 start"},
{(const void*)w18582, "crowd.js:262 deal"},
{(const void*)w18608, "surroundlife.js:6 at16"},
{(const void*)w18662, "surroundlife.js:61 function"},
{(const void*)w18797, "surroundlife.js:200 function"},
{(const void*)w18822, "surroundlife.js:210 function"},
{(const void*)w18951, "surround.js:155 function"},
{(const void*)w19015, "surround.js:228 function"},
{(const void*)w19053, "surround.js:288 function"},
{(const void*)w19054, "surround.js:288 function"},
{(const void*)w19072, "station.js:40 set"},
{(const void*)w19077, "station.js:53 scene"},
{(const void*)w19120, "station.js:144 start"},
{(const void*)w19152, "station.js:206 function"},
{(const void*)w19157, "station.js:213 function"},
{(const void*)w19186, "radio.js:35 function"},
{(const void*)w19389, "venue.js:16 step"},
{(const void*)w19542, "board.js:119 esc2"},
{(const void*)w19610, "cast.js:13 step"},
{(const void*)w19613, "heard.js:9 step"},
{(const void*)w19632, "reins.js:19 take"},
{(const void*)w19640, "reins.js:27 room"},
{(const void*)w19652, "offroad.js:9 constructor"},
{(const void*)w19677, "tour.js:19 today"},
{(const void*)w19705, "tour.js:68 see"},
{(const void*)w19733, "tour.js:118 step"},
{(const void*)w19841, "jpg.js:42 wave"},
{(const void*)w19893, "hello.js:70 draw"},
{(const void*)w19943, "pad.js:76 letGo"},
{(const void*)w19958, "rumble.js:28 step"},
{(const void*)w19979, "fed.js:7 near13"},
{(const void*)w20013, "heat.js:52 wake"},
{(const void*)w20027, "heat.js:96 result"},
{(const void*)w20076, "story.js:86 only"},
{(const void*)w20108, "story.js:140 with"},
{(const void*)w20551, "career.js:495 title"},
{(const void*)w20565, "career.js:499 function"},
{(const void*)w20571, "career.js:501 ok"},
{(const void*)w20597, "career.js:505 ok"},
{(const void*)w20713, "career.js:652 weekText"},
{(const void*)w20893, "career.js:1047 function"},
{(const void*)w20897, "career.js:1050 market"},
{(const void*)w20913, "career.js:1055 function"},
{(const void*)w21018, "shoprudy.js:1 plan"},
{(const void*)w21049, "shoprudy.js:68 function"},
{(const void*)w21105, "shopmarta.js:36 function"},
{(const void*)w21114, "shopmarta.js:40 function"},
{(const void*)w21183, "shopunder.js:8 function"},
{(const void*)w21236, "shopollie.js:101 function"},
{(const void*)w21274, "shopollie.js:121 state"},
{(const void*)w21322, "shopollie.js:184 function"},
{(const void*)w21430, "shophome.js:6 fits2"},
{(const void*)w21522, "shophome.js:131 function"},
{(const void*)w21531, "shophome.js:134 function"},
{(const void*)w21548, "shophome.js:139 at"},
{(const void*)w21558, "shophome.js:146 function"},
{(const void*)w21579, "shopshed.js:43 function"},
{(const void*)w21761, "shoplife.js:25 at"},
{(const void*)w21970, "shop.js:52 settle"},
{(const void*)w21987, "shop.js:62 see"},
{(const void*)w21998, "shop.js:77 draw"},
{(const void*)f22002, "shop.js:83 layer"},
{(const void*)w22099, "shopdeal.js:38 card3"},
{(const void*)w22311, "firstevening.js:28 function"},
{(const void*)w22322, "firstevening.js:42 still"},
{(const void*)w22458, "tin.js:73 count"},
{(const void*)w22520, "lastweek.js:77 burst"},
{(const void*)w22569, "weekcard.js:68 function"},
{(const void*)w22652, "weekcard.js:135 live"},
{(const void*)w22747, "weekcard.js:197 shows3"},
{(const void*)w22807, "storyart.js:56 function"},
{(const void*)w22933, "storyart.js:131 function"},
{(const void*)w22988, "storyart.js:160 FAR15"},
{(const void*)w23066, "storyart.js:196 bikedown"},
{(const void*)w23177, "storyart.js:245 busy"},
{(const void*)w23197, "storyart.js:268 function"},
{(const void*)w23235, "roadpages.js:19 function"},
{(const void*)w23367, "roadcards.js:99 live"},
{(const void*)w23410, "careerview.js:65 bars6"},
{(const void*)w23513, "careerview.js:182 info"},
{(const void*)w23549, "careerview.js:214 function"},
{(const void*)w23583, "careerview.js:260 function"},
{(const void*)w23592, "careerview.js:264 function"},
{(const void*)w23602, "careerview.js:270 function"},
{(const void*)w23611, "careerview.js:276 function"},
{(const void*)w23626, "storyvoice.js:21 once"},
{(const void*)w23733, "main.js:266 function"},
{(const void*)w23908, "main.js:418 quick"},
{(const void*)w23998, "main.js:477 main"},
{(const void*)w24000, "main.js:477 function"},
{(const void*)w24131, "main.js:593 litNow"},
{(const void*)w24132, "main.js:593 function"},
{(const void*)w24180, "main.js:637 seen"},
{(const void*)f24251, "main.js:824 ask2"}, {(const void*)w24251, "main.js:824 ask2"},
{(const void*)w24255, "main.js:828 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
