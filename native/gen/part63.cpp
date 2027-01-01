#include "game.hpp"
// rl 11396
Value f96(Value P15_9314, Value kind3_9315, Value x_9316, double y_9317, double r4_9318, Value rim4_9319, Value col_9320) { Globals& G = *now_; if (missing(rim4_9319)) rim4_9319 = TX(116); 
(void)({ const Value t994 = P15_9314; ({ const Value t995[] = {({ const Value t996[] = {x_9316, Value(y_9317), Value((r4_9318 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9319}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9314; ({ const Value t998[] = {({ const Value t999[] = {x_9316, Value(y_9317), Value((r4_9318 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9321 = ({ const Value t1000[] = {x_9316, Value(y_9317), Value(r4_9318)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9314; ({ const Value t1002[] = {kind3_9315, e_9321, col_9320}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9314}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9314; ({ const Value t1005[] = {e_9321, Value((y_9317 - r4_9318)), Value((y_9317 + r4_9318)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// S44 15394
double f143(double v_9571, double s2_9566) { 
return (v_9571 * s2_9566);
}
// roofglass 16194
Value f146(Value P15_9582) { Globals& G = *now_; 
Value d_9583 = TX(171);
(void)({ const Value t1986 = P15_9582; ({ const Value t1987[] = {d_9583, listed({Value(58.0), Value(76.0), Value(86.0)})}; invoke(t1986, NM(116), SITE(892), t1987, uint32_t(2)); }); });
(void)({ const Value t1988 = P15_9582; ({ const Value t1989[] = {d_9583, Value(335.0), Value(390.0), listed({listed({Value(0.0), listed({Value(30.0), Value(40.0), Value(46.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.7)})})}; invoke(t1988, NM(127), SITE(893), t1989, uint32_t(4)); }); });
for (Walk t1990(listed({Value(0.0), Value(40.0), Value(80.0)})); t1990.next();) { Value x_9584 = t1990.now();
(void)({ const Value t1991 = P15_9582; ({ const Value t1992[] = {glue({TX(89), Value((num(x_9584) * 1.2)), TX(172), ({ const Value t1993[] = {Value((num(x_9584) * 0.95))}; call(G.N2_442, undefined, t1993, uint32_t(1)); }), TX(173)}), Value(2.4), TX(113), Value(1.0)}; invoke(t1991, NM(128), SITE(894), t1992, uint32_t(4)); }); });
}
return undefined;
}
// next 19412
Value f174() { Globals& G = *now_; 
Value q2_9802 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9802; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9802, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9802; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7293, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// function 23892
Value w284(const Call& c) { (void)c;   const Value ax2_10690 = c.fn->held_()[0];  Value q2_10700 = c[0]; 
return ({ Obj* t3946 = object(2); copyInto(t3946, q2_10700); t3946->put(NM(124), f283(get(q2_10700, NM(314), SITE(2039)), ax2_10690)); Value{t3946}; });
}
// pen7 24065
Value f303(Value w_10818, Value al_10819, double u_10771, Value ctx_10745, Value base11_10773) { if (missing(al_10819)) al_10819 = Value(1.0); 
(void)({ const double t4322 = (num(w_10818) / u_10771); set(ctx_10745, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10773) * num(al_10819)); set(ctx_10745, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// function 37966
Value w398(const Call& c) { (void)c;   const double X_11417 = num(c.fn->held_()[0]);  Value t_11426 = c[0]; 
return Value((less(Value(X_11417), add(get(t_11426, NM(60), SITE(3730)), Value(5.0)), 1) && (X_11417 < (num(get(t_11426, NM(129), SITE(3731))) - 5.0))));
}
// at19 40486
double f538(double b_12499, double H7_12484, double rise_12485, Value w_12481) { 
return ((b_12499 <= H7_12484) ? 0.0 : ((((b_12499 - H7_12484) / rise_12485) * num(w_12481)) / 2.0));
}
// man4 44520
Value f614(double x_13108, double q2_13109, double up6_13110, Value P15_13073, Value a2_13074, Value b_13075, Value seed2_13079, Value K2_13072, Value L5_13081, double on14_13083) { Globals& G = *now_; if (missing(up6_13110)) up6_13110 = 0.5; 
double t_13111 = (1.6 + (0.16 * num(f609(q2_13109, 3.0, seed2_13079)))); double y_13112 = (-0.35);
(void)({ Value t9253; t9253 = ({ const Value t9254 = P15_13073; const Value t9255 = get(t9254, NM(349), SITE(5757)); if (t9255.none()) goto L9252; ({ const Value t9256[] = {add(a2_13074, Value(x_13108)), add(add(b_13075, Value(y_13112)), Value(t_13111)), Value(0.125), f610(G.SKIN2_1366, up6_13110, K2_13072, L5_13081, on14_13083), Value(false)}; call(t9255, t9254, t9256, uint32_t(5)); }); }); L9252: t9253; });
if (!truthy(get(P15_13073, NM(349), SITE(5758)))) {
(void)f613((x_13108 - 0.11), ((y_13112 + t_13111) - 0.12), Value(0.22), 0.24, G.SKIN2_1366, up6_13110, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
}
(void)f613((x_13108 - 0.22), (y_13112 + 0.72), Value(0.44), (t_13111 - 0.88), ({ Value t9257 = G.CLOTH2_1362; element(t9257, double(i32((num(f609(q2_13109, 4.0, seed2_13079)) * 6.0)) | i32(0.0))); }), up6_13110, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
(void)f613((x_13108 - 0.16), Jmax(0.0, y_13112), Value(0.32), (0.72 - Jmax(0.0, (-y_13112))), G.DARK5_1365, up6_13110, P15_13073, a2_13074, b_13075, K2_13072, L5_13081, on14_13083);
return undefined;
}
// function 46508
Value w638(const Call& c) { (void)c;   const double a2_13293 = num(c.fn->held_()[0]); const double g0_13243 = num(c.fn->held_()[1]); Box* f3_13292 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_13244 = num(c.fn->held_()[3]);  Value e_13294 = c[0]; 
return listed({listed({Value(((a2_13293 + 0.1) + (num(e_13294) * 0.457))), Value(((g0_13243 + ((num(f3_13292->v) - 1.0) * f0_13244)) + 0.2))}), listed({Value(((a2_13293 + 0.1) + (num(e_13294) * 0.457))), Value(((g0_13243 + ((num(f3_13292->v) - 1.0) * f0_13244)) + 1.15))})});
}
// headingAt 48609
double f781(Value c2_13972, Box* seed2_13456) { Globals& G = *now_; 
return ({ double t10861 = (270.0 * G.RAD4_1466); (t10861 + ({ double t10860 = ((num(({ const Value t10859[] = {seed2_13456->v, Value(41.0), get(c2_13972, NM(632), SITE(6779)), get(c2_13972, NM(495), SITE(6780))}; call(G.hash_268, undefined, t10859, uint32_t(4)); })) - 0.5) * 100.0); (t10860 * G.RAD4_1466); })); });
}
// mirrorRow 60914
double f1174(Value w_16464, Value l_16465, Value X_16466, Value z_16467, Value moon3_16468) { Globals& G = *now_; 
Value B14_16469 = ({ const Value t18035 = w_16464; ({ const Value t18036[] = {X_16466}; invoke(t18035, NM(684), SITE(11415), t18036, uint32_t(1)); }); }); double z1_16470 = Jmax(53.0, num(z_16467)); double r4_16471 = Jmin((z1_16470 * 0.5), 2600.0); Value base11_16472 = ((z1_16470 < 100.0) ? ({ const Value t18037 = w_16464; ({ const Value t18038[] = {X_16466}; invoke(t18037, NM(42), SITE(11416), t18038, uint32_t(1)); }); }) : Value((num(({ Value t18046 = ({ Value t18043 = ({ const Value t18039 = w_16464; ({ const Value t18040[] = {Value((num(X_16466) - r4_16471))}; invoke(t18039, NM(42), SITE(11417), t18040, uint32_t(1)); }); }); add(t18043, ({ const Value t18041 = w_16464; ({ const Value t18042[] = {add(X_16466, Value(r4_16471))}; invoke(t18041, NM(42), SITE(11418), t18042, uint32_t(1)); }); })); }); add(t18046, Value((2.0 * num(({ const Value t18044 = w_16464; ({ const Value t18045[] = {X_16466}; invoke(t18044, NM(42), SITE(11419), t18045, uint32_t(1)); }); }))))); })) / 4.0))); double k_16473 = ((z1_16470 > 100.0) ? 706.0 : 711.0); Value X2_16474 = (truthy(moon3_16468) ? X_16466 : add(X_16466, Value(40000.0)));
Value h4_16475 = ({ const Value t18047 = l_16465; ({ const Value t18048[] = {element(B14_16469, 0.0), X2_16474, Value(z1_16470), base11_16472, Value(k_16473)}; invoke(t18047, NM(844), SITE(11420), t18048, uint32_t(5)); }); });
if (less(element(B14_16469, 2.0), Value(0.002), 1)) {
(void)(h4_16475 = ({ const Value t18049[] = {h4_16475, ({ const Value t18050 = l_16465; ({ const Value t18051[] = {element(B14_16469, 1.0), X2_16474, Value(z1_16470), base11_16472, Value(k_16473)}; invoke(t18050, NM(844), SITE(11421), t18051, uint32_t(5)); }); }), element(B14_16469, 2.0)}; call(G.mix3_265, undefined, t18049, uint32_t(3)); }));
}
Value R6_16476 = ({ Value t18052 = get(l_16465, NM(646), SITE(11422)); element(t18052, element(B14_16469, 0.0)); }); Value Q6_16477 = ({ Value t18053 = get(l_16465, NM(646), SITE(11423)); element(t18053, element(B14_16469, 1.0)); });
if (truthy(({ const Value t18054 = get(R6_16476, NM(724), SITE(11424)); truthy(t18054) ? t18054 : get(Q6_16477, NM(724), SITE(11425)); }))) {
(void)(h4_16475 = Value(Jmax(num(h4_16475), (1.5 + (z1_16470 * 0.012)))));
}
Value on14_16478 = ({ const Value t18055[] = {w_16464, X_16466, Value(1.0)}; call(G.plateauAt_1490, undefined, t18055, uint32_t(3)); });
if (less(on14_16478, Value(0.0), 1)) {
(void)(h4_16475 = ({ const Value t18056[] = {h4_16475, add(base11_16472, Value((Jmin(26.0, ((0.004 * z1_16470) + (0.05 * (z1_16470 - 53.0)))) * num(({ const Value t18057[] = {get(w_16464, NM(492), SITE(11426)), Value(1732.0), Value(((num(X_16466) / (z1_16470 + 300.0)) + (z1_16470 / 900.0)))}; call(G.noise_269, undefined, t18057, uint32_t(3)); }))))), on14_16478}; call(G.mix3_265, undefined, t18056, uint32_t(3)); }));
}
return ({ double t18063 = ({ Value t18060 = h4_16475; Jmin(num(t18060), num(add(add(({ const Value t18058 = w_16464; ({ const Value t18059[] = {X_16466}; invoke(t18058, NM(42), SITE(11427), t18059, uint32_t(1)); }); }), Value(5.0)), Value(((z1_16470 - 45.0) * 0.85))))); }); (t18063 - num(({ const Value t18061 = l_16465; ({ const Value t18062[] = {X_16466, Value(z1_16470), Value(1.0)}; invoke(t18061, NM(599), SITE(11428), t18062, uint32_t(3)); }); }))); });
}
// quad2 61875
Value f1197(Value l_16670, Value f3_16671, Value c2_16614) { 
(void)({ const Value t18777 = c2_16614; invoke(t18777, NM(119), SITE(11863), nullptr, uint32_t(0)); });
(void)({ const Value t18778 = l_16670; ({ const Value t18779[] = {Value(function(w1198, "", 2, {c2_16614}, 2))}; invoke(t18778, NM(21), SITE(11864), t18779, uint32_t(1)); }); });
(void)({ const Value t18780 = c2_16614; invoke(t18780, NM(277), SITE(11865), nullptr, uint32_t(0)); });
(void)({ const Value t18781 = f3_16671; set(c2_16614, NM(27), t18781, SITE(11866)); t18781; });
(void)({ const Value t18782 = c2_16614; invoke(t18782, NM(204), SITE(11867), nullptr, uint32_t(0)); });
return undefined;
}
// function 61887
Value w1202(const Call& c) { (void)c;   const Value a2_16653 = c.fn->held_()[0]; const Value H7_16652 = c.fn->held_()[1];  Value __16679 = c[0]; Value e_16680 = c[1]; 
return listed({listed({add(a2_16653, Value((num(add(e_16680, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16653, Value((num(add(e_16680, Value(1.0))) * 1.4))), H7_16652})});
}
// function 61900
Value w1204(const Call& c) { (void)c;      
return Value(array());
}
// slabPosts 62612
Value f1234(Value B14_16870, Value T6_16871, Value S44_16872) { 
Value y_16873 = ({ const Value t19059 = S44_16872; ({ const Value t19060[] = {Value(11.8)}; invoke(t19059, NM(140), SITE(12066), t19060, uint32_t(1)); }); });
for (Walk t19061(get(S44_16872, NM(1093), SITE(12067))); t19061.next();) { const Value t19062 = listOf(t19061.now()); Value x_16874 = element(t19062, 0.0); Value u_16875 = element(t19062, 1.0); Value q2_16876 = element(t19062, 2.0); Value w_16877 = element(t19062, 3.0);
{
if ((std::fabs((num(u_16875) - num(x_16874))) > 0.4)) {
{
(void)({ const Value t19063 = B14_16870; ({ const Value t19064[] = {listed({listed({Value((num(x_16874) - (num(w_16877) / 2.0))), Value(0.14)}), listed({Value((num(u_16875) - (num(w_16877) / 2.0))), y_16873}), listed({add(u_16875, Value((num(w_16877) / 2.0))), y_16873}), listed({add(x_16874, Value((num(w_16877) / 2.0))), Value(0.14)})}), ({ const Value t19065 = T6_16871; ({ const Value t19066[] = {q2_16876}; invoke(t19065, NM(876), SITE(12068), t19066, uint32_t(1)); }); })}; invoke(t19063, NM(581), SITE(12069), t19064, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t19067 = B14_16870; ({ const Value t19068[] = {listed({listed({Value((num(x_16874) - (num(w_16877) / 2.0))), Value(0.14)}), listed({Value((num(u_16875) - (num(w_16877) / 2.0))), y_16873}), listed({add(u_16875, Value((num(w_16877) / 2.0))), y_16873}), listed({add(x_16874, Value((num(w_16877) / 2.0))), Value(0.14)})}), ({ const Value t19069 = T6_16871; ({ const Value t19070[] = {q2_16876}; invoke(t19069, NM(876), SITE(12070), t19070, uint32_t(1)); }); })}; invoke(t19067, NM(581), SITE(12071), t19068, uint32_t(2)); }); });
if (truthy(get(S44_16872, NM(191), SITE(12072)))) {
(void)({ const Value t19071 = B14_16870; ({ const Value t19072[] = {Value((num(x_16874) - (num(w_16877) / 2.0))), Value(0.14), w_16877, element(get(S44_16872, NM(191), SITE(12073)), 1.0), ({ const Value t19073 = T6_16871; ({ const Value t19074[] = {element(get(S44_16872, NM(191), SITE(12074)), 0.0)}; invoke(t19073, NM(876), SITE(12075), t19074, uint32_t(1)); }); })}; invoke(t19071, NM(120), SITE(12076), t19072, uint32_t(5)); }); });
}
}
}
return undefined;
}
// rect 62730
Value w1255(const Call& c) { (void)c; Value self = c.self;  const Value c2_16977 = c.fn->held_()[0]; const double m3_16989 = num(c.fn->held_()[1]); const Value css12_16979 = c.fn->held_()[2]; const Value ink2_16975 = c.fn->held_()[3];  Value x_16995 = c[0]; Value y_16996 = c[1]; Value w_16997 = c[2]; Value h4_16998 = c[3]; Value fill_16999 = c[4]; Value t19252 = c[5]; if (t19252.undef()) t19252 = Value(true); Value stroke_17000 = t19252; Value t19253 = c[6]; if (t19253.undef()) t19253 = Value(1.0); Value al_17001 = t19253; 
(void)({ const Value t19254 = c2_16977; invoke(t19254, NM(119), SITE(12203), nullptr, uint32_t(0)); });
(void)({ const Value t19255 = c2_16977; ({ const Value t19256[] = {({ const Value t19257 = self; ({ const Value t19258[] = {x_16995}; invoke(t19257, NM(477), SITE(12204), t19258, uint32_t(1)); }); }), ({ const Value t19259 = self; ({ const Value t19260[] = {add(y_16996, h4_16998), x_16995}; invoke(t19259, NM(560), SITE(12205), t19260, uint32_t(2)); }); }), Value((num(w_16997) * m3_16989)), Value((num(h4_16998) * m3_16989))}; invoke(t19255, NM(120), SITE(12206), t19256, uint32_t(4)); }); });
if (truthy(fill_16999)) {
{
(void)({ const Value t19262 = (equal(Value(kindOf(fill_16999)), TX(523)) ? fill_16999 : ({ const Value t19261[] = {fill_16999, al_17001}; call(css12_16979, undefined, t19261, uint32_t(2)); })); set(c2_16977, NM(27), t19262, SITE(12207)); t19262; });
(void)({ const Value t19263 = c2_16977; invoke(t19263, NM(204), SITE(12208), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17000)) {
{
(void)({ const Value t19264 = ink2_16975; set(c2_16977, NM(289), t19264, SITE(12209)); t19264; });
(void)({ const double t19265 = 1.0; set(c2_16977, NM(290), Value(t19265), SITE(12210)); t19265; });
(void)({ const Value t19266 = c2_16977; invoke(t19266, NM(291), SITE(12211), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 62829
Value w1272(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17065 = c.fn->held_()[0]; const Value K2_17050 = c.fn->held_()[1]; const Value i_17051 = c.fn->held_()[2]; const Value B14_17078 = c.fn->held_()[3]; const Value T6_17068 = c.fn->held_()[4]; const double x_17079 = num(c.fn->held_()[5]);   
return ({ const Value t19427 = ({ const Value t19426 = get(look7_17065, NM(743), SITE(12317)); truthy(t19426) ? t19426 : G.price_7498; }); ({ const Value t19428[] = {K2_17050, i_17051, B14_17078, T6_17068, Value(x_17079)}; call(t19427, undefined, t19428, uint32_t(5)); }); });
}
// function 63583
Value w1312(const Call& c) { (void)c;   const Value look7_17213 = c.fn->held_()[0]; const Value K2_17201 = c.fn->held_()[1]; const Value P15_17214 = c.fn->held_()[2]; const Value r4_17215 = c.fn->held_()[3];  Value B14_17266 = c[0]; 
return ({ const Value t19880 = look7_17213; ({ const Value t19881[] = {K2_17201, B14_17266, P15_17214, r4_17215}; invoke(t19880, NM(814), SITE(12628), t19881, uint32_t(4)); }); });
}
// function 64182
Value w1362(const Call& c) { (void)c;   const Value S44_17483 = c.fn->held_()[0];  Value a2_17490 = c[0]; 
Value p_17491 = ({ const Value t20799 = S44_17483; ({ const Value t20800[] = {TX(1210), TX(1179), TX(1396), TX(1121), TX(497), TX(1209)}; invoke(t20799, NM(1132), SITE(13112), t20800, uint32_t(6)); }); });
return ({ const Value t20801 = a2_17490; ({ const Value t20802[] = {p_17491, ({ const Value t20803 = S44_17483; ({ const Value t20804[] = {Value(3.0), Value(7.0)}; invoke(t20803, NM(126), SITE(13113), t20804, uint32_t(2)); }); }), made(SHAPE(182), {(equal(p_17491, TX(1210)) ? TX(1211) : (equal(p_17491, TX(1121)) ? TX(1074) : ({ 0.0; undefined; })))})}; invoke(t20801, NM(1135), SITE(13114), t20802, uint32_t(3)); }); });
}
// function 64257
Value w1378(const Call& c) { (void)c;   const Value S44_17516 = c.fn->held_()[0];  Value a2_17523 = c[0]; 
return ({ const Value t20950 = a2_17523; ({ const Value t20951[] = {TX(1235), ({ const Value t20952 = S44_17516; ({ const Value t20953[] = {Value(6.0), Value(11.0)}; invoke(t20952, NM(126), SITE(13213), t20953, uint32_t(2)); }); })}; invoke(t20950, NM(1135), SITE(13214), t20951, uint32_t(2)); }); });
}
// function 64444
static Sleeper g1420(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17599 = c[0]; 
Value a2_17600 = ({ const Value t21369 = S44_17599; ({ const Value t21370[] = {({ const Value t21371 = S44_17599; ({ const Value t21372[] = {TX(1119), TX(1165), TX(1135), TX(53)}; invoke(t21371, NM(1132), SITE(13483), t21372, uint32_t(4)); }); })}; invoke(t21369, NM(1133), SITE(13484), t21370, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21373 = a2_17600; ({ const Value t21374[] = {get(S44_17599, NM(7), SITE(13485)), get(S44_17599, NM(493), SITE(13486))}; invoke(t21373, NM(1131), SITE(13487), t21374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21375 = a2_17600; ({ const Value t21376[] = {TX(1242), Value(4.0), made(SHAPE(182), {(truthy(({ const Value t21377 = S44_17599; ({ const Value t21378[] = {Value(0.4)}; invoke(t21377, NM(124), SITE(13488), t21378, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21375, NM(1135), SITE(13489), t21376, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21379 = a2_17600; ({ const Value t21380[] = {TX(1129), Value(2.0)}; invoke(t21379, NM(1135), SITE(13490), t21380, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21381 = a2_17600; ({ const Value t21382[] = {TX(1121), Value(3.0), made(SHAPE(182), {TX(1259)})}; invoke(t21381, NM(1135), SITE(13491), t21382, uint32_t(3)); }); })});
(void)({ const double t21383 = 0.0; set(a2_17600, NM(297), Value(t21383), SITE(13492)); t21383; });
(void)({ const Value t21384 = S44_17599; ({ const Value t21385[] = {TX(1437), Value((-12.0)), a2_17600, Value(0.5)}; invoke(t21384, NM(1117), SITE(13493), t21385, uint32_t(4)); }); });
(void)({ const Value t21386 = S44_17599; ({ const Value t21387[] = {TX(496), get(S44_17599, NM(7), SITE(13494)), Value((num(get(S44_17599, NM(493), SITE(13495))) - 0.02)), made(SHAPE(289), {get(a2_17600, NM(370), SITE(13496)), Value(0.5)})}; invoke(t21386, NM(411), SITE(13497), t21387, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21388 = a2_17600; ({ const Value t21389[] = {TX(278), Value(1.0), made(SHAPE(182), {TX(1259)})}; invoke(t21388, NM(1135), SITE(13498), t21389, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21390 = a2_17600; ({ const Value t21391[] = {TX(1154), Value(1.2)}; invoke(t21390, NM(1135), SITE(13499), t21391, uint32_t(2)); }); })});
(void)({ const Value t21392 = S44_17599; ({ const Value t21393[] = {TX(1449), get(S44_17599, NM(7), SITE(13500)), get(S44_17599, NM(493), SITE(13501)), Value(90.0), made(SHAPE(287), {Value(0.6)})}; invoke(t21392, NM(1144), SITE(13502), t21393, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21394 = a2_17600; ({ const Value t21395[] = {TX(1179), Value(2.0)}; invoke(t21394, NM(1135), SITE(13503), t21395, uint32_t(2)); }); })});
(void)({ const Value t21396 = S44_17599; ({ const Value t21397[] = {TX(1180), Value((-18.0)), a2_17600}; invoke(t21396, NM(1117), SITE(13504), t21397, uint32_t(3)); }); });
if (truthy(({ const Value t21398 = S44_17599; ({ const Value t21399[] = {Value(0.35)}; invoke(t21398, NM(124), SITE(13505), t21399, uint32_t(1)); }); }))) {
{
Value b_17601 = ({ const Value t21400 = S44_17599; ({ const Value t21401[] = {TX(1131), TX(9)}; invoke(t21400, NM(1133), SITE(13506), t21401, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21402 = b_17601; ({ const Value t21403[] = {add(get(S44_17599, NM(7), SITE(13507)), Value(1.2)), get(S44_17599, NM(493), SITE(13508))}; invoke(t21402, NM(1131), SITE(13509), t21403, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21404 = b_17601; ({ const Value t21405[] = {TX(1179), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21404, NM(1135), SITE(13510), t21405, uint32_t(3)); }); })});
(void)({ const Value t21406 = S44_17599; ({ const Value t21407[] = {TX(496), add(get(S44_17599, NM(7), SITE(13511)), Value(0.3)), Value((num(get(S44_17599, NM(493), SITE(13512))) - 0.02)), made(SHAPE(273), {Value(1.0)})}; invoke(t21406, NM(411), SITE(13513), t21407, uint32_t(4)); }); });
(void)({ const Value t21408 = S44_17599; ({ const Value t21409[] = {TX(1437), Value((-12.0)), b_17601}; invoke(t21408, NM(1117), SITE(13514), t21409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21410 = a2_17600; ({ const Value t21411[] = {TX(1390), Value(1.0), made(SHAPE(277), {Value(1.0), TX(1259)})}; invoke(t21410, NM(1135), SITE(13515), t21411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21412 = b_17601; ({ const Value t21413[] = {TX(1382), Value(1.6)}; invoke(t21412, NM(1135), SITE(13516), t21413, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21414 = S44_17599; ({ const Value t21415[] = {({ const Value t21416 = a2_17600; ({ const Value t21417[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21416, NM(143), SITE(13517), t21417, uint32_t(2)); }); }), ({ const Value t21418 = b_17601; ({ const Value t21419[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21418, NM(143), SITE(13518), t21419, uint32_t(2)); }); })}; invoke(t21414, NM(292), SITE(13519), t21415, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21420 = a2_17600; invoke(t21420, NM(143), SITE(13520), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65542
Value w1580(const Call& c) { (void)c;   const Value S44_17953 = c.fn->held_()[0];  Value a2_17957 = c[0]; Value i_17958 = c[1]; 
return ({ const Value t23830 = a2_17957; ({ const Value t23831[] = {Value(({ double t23832 = (num(get(S44_17953, NM(7), SITE(15143))) - 0.9); (t23832 + (num(i_17958) * 0.9)); })), get(S44_17953, NM(493), SITE(15144))}; invoke(t23830, NM(1131), SITE(15145), t23831, uint32_t(2)); }); });
}
// function 66092
Value w1637(const Call& c) { (void)c;   const Value S44_18079 = c.fn->held_()[0];   
return ({ const bool t24964 = less(get(get(S44_18079, NM(219), SITE(15949)), NM(1157), SITE(15950)), Value(0.4), 1); t24964 ? Value(t24964) : get(get(S44_18079, NM(219), SITE(15951)), NM(1012), SITE(15952)); });
}
// function 66102
Value w1638(const Call& c) { (void)c;     Value b_18090 = c[0]; 
return ({ const Value t24965 = TX(1602); set(b_18090, NM(1156), t24965, SITE(15953)); t24965; });
}
// function 67109
static Sleeper g1760(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18391 = c[0]; 
Value k_18392 = (equal(get(get(S44_18391, NM(219), SITE(17285)), NM(104), SITE(17286)), TX(493)) ? TX(1142) : TX(1685)); Value o_18393 = ({ const Value t26991 = S44_18391; ({ const Value t26992[] = {TX(53), TX(13)}; invoke(t26991, NM(1133), SITE(17287), t26992, uint32_t(2)); }); }); Value d_18394 = ({ const Value t26993 = S44_18391; ({ const Value t26994[] = {TX(1587), o_18393, made(SHAPE(274), {Value(false)})}; invoke(t26993, NM(1134), SITE(17288), t26994, uint32_t(3)); }); }); Value l_18395 = ({ const Value t26995 = global(NM(122), SITE(17289)); ({ const Value t26996[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w1761, "", 2, {S44_18391, k_18392}, 2))}; invoke(t26995, NM(123), SITE(17290), t26996, uint32_t(2)); }); });
(void)({ const Value t26997 = o_18393; const Value t26999 = get(t26997, NM(7), SITE(17291)); const double t27000 = (num(t26999) - 6.0); set(t26997, NM(7), Value(t27000), SITE(17292)); t27000; });
(void)({ const Value t27001 = S44_18391; ({ const Value t27002[] = {k_18392, Value((-17.0)), element(l_18395, 0.0)}; invoke(t27001, NM(1117), SITE(17293), t27002, uint32_t(3)); }); });
(void)({ const Value t27003 = S44_18391; ({ const Value t27004[] = {k_18392, Value((-19.0)), element(l_18395, 3.0), Value(3.0)}; invoke(t27003, NM(1117), SITE(17294), t27004, uint32_t(4)); }); });
(void)({ const Value t27005 = S44_18391; ({ const Value t27006[] = {({ const Value t27007 = Value(function(w1762, "", 0, {S44_18391, k_18392, l_18395}, 0)); call(t27007, undefined, nullptr, uint32_t(0)); })}; invoke(t27005, NM(453), SITE(17295), t27006, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27008 = S44_18391; ({ Arr* t27009 = array(2); t27009->push(({ const Value t27010 = o_18393; ({ const Value t27011[] = {Value((num(get(S44_18391, NM(7), SITE(17296))) - 3.0)), Value((num(get(G.Z_2163, NM(158), SITE(17297))) - 0.4)), made(SHAPE(271), {Value(0.8)})}; invoke(t27010, NM(1131), SITE(17298), t27011, uint32_t(3)); }); })); spread(t27009, ({ const Value t27012 = l_18395; ({ const Value t27013[] = {Value(function(w1763, "", 2, {S44_18391}, 2))}; invoke(t27012, NM(16), SITE(17299), t27013, uint32_t(1)); }); })); const Value t27009r = invoke(t27008, NM(292), SITE(17300), t27009->a, uint32_t(t27009->n)); keep(t27009); t27009r; }); })});
(void)({ const Value t27014[] = {S44_18391, d_18394, Value((-16.0))}; call(G.bark_2167, undefined, t27014, uint32_t(3)); });
(void)(co_await Each{({ const Value t27015 = o_18393; ({ const Value t27016[] = {Value(1.0), made(SHAPE(271), {Value(0.9)})}; invoke(t27015, NM(143), SITE(17301), t27016, uint32_t(2)); }); })});
co_return undefined;
}
Value w1760(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1760(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67277
static Sleeper g1777(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18467 = c[0]; 
Value T6_18468 = ({ const Value t27328 = get(S44_18467, NM(1088), SITE(17500)); ({ const Value t27329[] = {S44_18467, get(S44_18467, NM(7), SITE(17501))}; invoke(t27328, NM(1169), SITE(17502), t27329, uint32_t(2)); }); });
if (!truthy(T6_18468)) {
co_return undefined;
}
Value m3_18469 = ({ const Value t27330 = S44_18467; ({ const Value t27331[] = {({ const Value t27332 = S44_18467; ({ const Value t27333[] = {TX(1342), TX(1119)}; invoke(t27332, NM(1132), SITE(17503), t27333, uint32_t(2)); }); }), TX(13)}; invoke(t27330, NM(1133), SITE(17504), t27331, uint32_t(2)); }); }); Value k_18470 = ({ const Value t27334 = S44_18467; ({ const Value t27335[] = {TX(1574), TX(13)}; invoke(t27334, NM(1133), SITE(17505), t27335, uint32_t(2)); }); }); const Value t27337 = listOf(({ const Value t27336[] = {T6_18468}; call(G.seats2_2151, undefined, t27336, uint32_t(1)); })); Value p_18471 = element(t27337, 0.0); Value q2_18472 = element(t27337, 1.0);
(void)({ const Value t27338 = ({ 0.0; undefined; }); set(m3_18469, NM(84), t27338, SITE(17506)); t27338; });
(void)({ const Value t27339 = k_18470; const Value t27341 = get(t27339, NM(7), SITE(17507)); const double t27342 = (num(t27341) - 0.7); set(t27339, NM(7), Value(t27342), SITE(17508)); t27342; });
(void)(co_await Each{({ const Value t27343 = S44_18467; ({ const Value t27344[] = {({ const Value t27345 = m3_18469; ({ const Value t27346[] = {element(p_18471, 0.0), element(p_18471, 1.0), G.slow2_2157}; invoke(t27345, NM(1131), SITE(17509), t27346, uint32_t(3)); }); }), ({ const Value t27347 = k_18470; ({ const Value t27348[] = {add(get(T6_18468, NM(7), SITE(17510)), Value(1.7)), Value((G.TZ_2118 - 0.3)), G.slow2_2157}; invoke(t27347, NM(1131), SITE(17511), t27348, uint32_t(3)); }); })}; invoke(t27343, NM(292), SITE(17512), t27344, uint32_t(2)); }); })});
(void)({ const Value t27349 = element(p_18471, 2.0); set(m3_18469, NM(370), t27349, SITE(17513)); t27349; });
(void)({ const Value t27351 = ({ const Value t27350 = TX(1320); set(m3_18469, NM(361), t27350, SITE(17514)); t27350; }); set(m3_18469, NM(723), t27351, SITE(17515)); t27351; });
(void)({ const double t27352 = (-1.0); set(k_18470, NM(370), Value(t27352), SITE(17516)); t27352; });
{ double i_18473 = 0.0;
for (; (i_18473 < 4.0); (i_18473 = (i_18473 + 1.0))) {
{
(void)(co_await Each{({ const Value t27354 = S44_18467; ({ const Value t27355[] = {({ const Value t27356 = m3_18469; ({ const Value t27357[] = {({ const Value t27358 = S44_18467; ({ const Value t27359[] = {TX(1724), TX(1464), TX(1320)}; invoke(t27358, NM(1132), SITE(17517), t27359, uint32_t(3)); }); }), Value(4.0), made(SHAPE(185), {TX(1140), TX(1725)})}; invoke(t27356, NM(1135), SITE(17518), t27357, uint32_t(3)); }); }), ({ const Value t27360 = k_18470; ({ const Value t27361[] = {({ const Value t27362 = S44_18467; ({ const Value t27363[] = {TX(1404), TX(1072), TX(1236), TX(117)}; invoke(t27362, NM(1132), SITE(17519), t27363, uint32_t(4)); }); }), Value(4.0), made(SHAPE(185), {(truthy(({ const Value t27364 = S44_18467; ({ const Value t27365[] = {Value(0.5)}; invoke(t27364, NM(124), SITE(17520), t27365, uint32_t(1)); }); })) ? TX(1140) : ({ 0.0; undefined; })), TX(1726)})}; invoke(t27360, NM(1135), SITE(17521), t27361, uint32_t(3)); }); })}; invoke(t27354, NM(292), SITE(17522), t27355, uint32_t(2)); }); })});
if (truthy(({ const Value t27366 = S44_18467; ({ const Value t27367[] = {Value(0.6)}; invoke(t27366, NM(124), SITE(17523), t27367, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27368[] = {S44_18467, k_18470, ({ Value t27371 = get(T6_18468, NM(7), SITE(17524)); add(t27371, ({ const Value t27369 = S44_18467; ({ const Value t27370[] = {Value(1.7), Value(3.2)}; invoke(t27369, NM(126), SITE(17525), t27370, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_7520, undefined, t27368, uint32_t(4)); })});
}
}
} }
(void)({ q2_18472; undefined; });
(void)({ const double t27372 = 0.0; set(m3_18469, NM(723), Value(t27372), SITE(17526)); t27372; });
(void)({ const Value t27373 = TX(500); set(m3_18469, NM(361), t27373, SITE(17527)); t27373; });
(void)(co_await Each{({ const Value t27374 = m3_18469; ({ const Value t27375[] = {add(get(T6_18468, NM(7), SITE(17528)), Value(1.2)), Value(24.2), G.slow2_2157}; invoke(t27374, NM(1131), SITE(17529), t27375, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27376 = S44_18467; ({ const Value t27377[] = {({ const Value t27378 = m3_18469; ({ const Value t27379[] = {Value(1.0), G.slow2_2157}; invoke(t27378, NM(143), SITE(17530), t27379, uint32_t(2)); }); }), ({ const Value t27380 = k_18470; ({ const Value t27381[] = {Value(1.0), G.slow2_2157}; invoke(t27380, NM(143), SITE(17531), t27381, uint32_t(2)); }); })}; invoke(t27376, NM(292), SITE(17532), t27377, uint32_t(2)); }); })});
co_return undefined;
}
Value w1777(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1777(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69129
static Sleeper g1863(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18742 = c.fn->held_()[0]; const Value c2_18745 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29114 = S44_18742; ({ const Value t29115[] = {Value(3.0)}; invoke(t29114, NM(1074), SITE(18650), t29115, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29116 = c2_18745; ({ const Value t29117[] = {TX(1396), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29116, NM(1135), SITE(18651), t29117, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29118 = c2_18745; ({ const Value t29119[] = {TX(1414), Value(4.0)}; invoke(t29118, NM(1135), SITE(18652), t29119, uint32_t(2)); }); })});
co_return undefined;
}
Value w1863(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1863(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74787
Value w2014(const Call& c) { (void)c;   const Value z2_20145 = c.fn->held_()[0]; const Value f3_19966 = c.fn->held_()[1]; const Value dz_19967 = c.fn->held_()[2]; const Value id_20139 = c.fn->held_()[3]; const Value stay_19980 = c.fn->held_()[4]; const Value X_20141 = c.fn->held_()[5]; const Value m4_20144 = c.fn->held_()[6]; const Value carX_19973 = c.fn->held_()[7]; const Value S44_20137 = c.fn->held_()[8]; const double come_20150 = num(c.fn->held_()[9]); const Value H7_19974 = c.fn->held_()[10]; const double on14_20151 = num(c.fn->held_()[11]); const bool swift_19993 = truthy(c.fn->held_()[12]); const Value r4_20120 = c.fn->held_()[13]; const double seed2_20148 = num(c.fn->held_()[14]); const double half0_19994 = num(c.fn->held_()[15]); const Value box11_19962 = c.fn->held_()[16]; const Value right2_19963 = c.fn->held_()[17]; const Value yh_19965 = c.fn->held_()[18]; const double soon2_19986 = num(c.fn->held_()[19]); const Value here3_19971 = c.fn->held_()[20]; const double clear2_19978 = num(c.fn->held_()[21]); const Value L5_19961 = c.fn->held_()[22]; const Value K2_19959 = c.fn->held_()[23]; const Value cx_19976 = c.fn->held_()[24]; const Value rain2_19979 = c.fn->held_()[25]; Box* SPOT2_20002 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19990 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19970 = c.fn->held_()[28]; const Value c2_19960 = c.fn->held_()[29];  Value q2_20167 = c[0]; Value n3_20168 = c[1]; 
if (less(element(q2_20167, 2.0), Value(0.0), 1)) {
(void)f2013(q2_20167, n3_20168, z2_20145, f3_19966, dz_19967, id_20139, stay_19980, X_20141, m4_20144, carX_19973, S44_20137, come_20150, H7_19974, on14_20151, swift_19993, r4_20120, seed2_20148, half0_19994, box11_19962, right2_19963, yh_19965, soon2_19986, here3_19971, clear2_19978, L5_19961, K2_19959, cx_19976, rain2_19979, SPOT2_20002, drawn2_19990, time_19970, c2_19960);
}
return undefined;
}
// function 79286
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0]; const Value S44_20794 = c.fn->held_()[1];  Value X_20803 = c[0]; Value t_20804 = c[1]; Value i_20805 = c[2]; 
double r4_20806 = (0.06 + (0.32 * Jpow(num(({ const Value t33691[] = {sd_20666, Value(1042.0), i_20805}; call(G.hash_268, undefined, t33691, uint32_t(3)); })), 3.0)));
(void)({ const Value t33692 = S44_20794; ({ const Value t33693[] = {listed({X_20803, Value((0.3 + ({ double t33695 = (num(t_20804) - 1.0); (t33695 * num(({ const Value t33694[] = {sd_20666, Value(1043.0), i_20805}; call(G.hash_268, undefined, t33694, uint32_t(3)); }))); }))), Value(r4_20806), add(i_20805, Value(7000000.0))})}; invoke(t33692, NM(2), SITE(21617), t33693, uint32_t(1)); }); });
return undefined;
}
// blob3 79290
Value f2104(Value s2_20807, double dx_20808, double dy_20809, double k_20810, Value m3_20656, Value c2_20645, Value PX_20649, Value z_20655, Value PY_20650, Value world_20651) { Globals& G = *now_; 
const Value t33696 = listOf(s2_20807); Value X_20811 = element(t33696, 0.0); Value v_20812 = element(t33696, 1.0); Value r4_20813 = element(t33696, 2.0); Value i_20814 = element(t33696, 3.0); const Value t33697 = listOf(f2099(X_20811, v_20812, PX_20649, z_20655, m3_20656, PY_20650, world_20651)); Value x_20815 = element(t33697, 0.0); Value y_20816 = element(t33697, 1.0); double n3_20817 = 6.0; double R6_20818 = ((num(r4_20813) * num(m3_20656)) * k_20810);
{ double e_20819 = 0.0;
for (; (e_20819 <= n3_20817); (e_20819 = (e_20819 + 1.0))) {
{
Value w_20820 = ({ double t33701 = ({ double t33699 = (e_20819 / n3_20817); (t33699 * G.TAU32_2527); }); add(Value(t33701), ({ const Value t33700[] = {i_20814, Value(5.0)}; call(G.hash_268, undefined, t33700, uint32_t(2)); })); }); double l_20821 = (R6_20818 * (0.82 + (0.3 * num(({ const Value t33702[] = {i_20814, Value(Jmod(e_20819, n3_20817))}; call(G.hash_268, undefined, t33702, uint32_t(2)); }))))); Value px3_20822 = add(add(x_20815, Value((dx_20808 * num(m3_20656)))), Value(((std::cos(num(w_20820)) * l_20821) * 1.25))); Value py2_20823 = add(add(y_20816, Value((dy_20809 * num(m3_20656)))), Value(((std::sin(num(w_20820)) * l_20821) * 0.82)));
if (truthy(e_20819)) { (void)({ const Value t33703 = c2_20645; ({ const Value t33704[] = {px3_20822, py2_20823}; invoke(t33703, NM(276), SITE(21618), t33704, uint32_t(2)); }); });
 } else { (void)({ const Value t33705 = c2_20645; ({ const Value t33706[] = {px3_20822, py2_20823}; invoke(t33705, NM(326), SITE(21619), t33706, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// mid6 80230
double f2195(Value q2_21386) { Globals& G = *now_; 
return ({ double t34605 = ({ double t34604 = G.OURS_289; (t34604 + ({ double t34603 = G.LANE_288; (t34603 * (num(get(q2_21386, NM(126), SITE(22259))) - 0.5)); })); }); (t34605 + (num(get(q2_21386, NM(1426), SITE(22260))) / 2.0)); });
}
Value w2195(const Call& c) { (void)c;  return Value(f2195(c[0])); }
// function 80329
Value w2224(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21453 = c.fn->held_()[0];  Value i_21461 = c[0]; 
return ({ const Value t34652[] = {element(get(R6_21453, NM(1257), SITE(22298)), i_21461)}; call(G.farOf_299, undefined, t34652, uint32_t(1)); });
}
// function 80329
Value w2225(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_21453 = c.fn->held_()[0];  Value i_21462 = c[0]; 
return ({ const Value t34653[] = {element(get(R6_21453, NM(1257), SITE(22299)), i_21462)}; call(G.nearOf_298, undefined, t34653, uint32_t(1)); });
}
// lit8 80388
bool f2231(Value k_21531, Value now4_21528) { 
return (equal(k_21531, now4_21528) || (equal(now4_21528, TX(60)) && !equal(k_21531, TX(57))));
}
// rivers 83702
Value f2360(Value n3_23104, Value Y2_23105, Value x02_23106, double N8_23107, double SP__23108, Box* SP_22228, Value world_22127, Box* land2_22143, Box* PX_22161, Box* PY_22162, Value box11_22126, Box* right2_22160, Box* water5_22242, Value seaAt_22239, Box* f3_22146, Box* dz_22138, Box* WX_22184, Box* s2_22148, Box* carX_22156, Value FRONT5_22275, Box* c2_22125, Box* tone3_22226, Box* frost_22216, Box* L5_22183, Box* yh_22158, Box* H0_22155, Box* snowy7_22215, Box* white2_22177, Box* ground8_22219, Box* RG_22139, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(SP__23108)) SP__23108 = num(SP_22228->v); 
if (truthy(get(get(world_22127, NM(104), SITE(24664)), NM(1064), SITE(24665)))) {
return undefined;
}
for (Walk t38773(({ const Value t38774 = get(land2_22143->v, NM(1499), SITE(24666)); truthy(t38774) ? t38774 : Value(array()); })); t38773.next();) { Value b_23109 = t38773.now();
{
Value under_2_23110 = Value(function(w2361, "under_2", 1, {x02_23106, Value(SP__23108), Value(N8_23107), Y2_23105}, 0));
if (less(get(b_23109, NM(718), SITE(24667)), Value(15.0), 0)) {
continue;
}
double mid6_23111 = (num(({ Value t38775 = get(b_23109, NM(103), SITE(24668)); add(t38775, get(b_23109, NM(101), SITE(24669))); })) / 2.0); Value E2_23113 = ({ const Value t38776 = listed({Value((num(n3_23104) - 1.0)), n3_23104, add(n3_23104, Value(1.0)), add(n3_23104, Value(2.0))}); ({ const Value t38777[] = {Value(function(w2363, "", 1, {FRONT5_22275, Value(mid6_23111), Value(reinterpret_cast<uint64_t>(land2_22143), 0), b_23109, Value(reinterpret_cast<uint64_t>(PX_22161), 0), Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0)}, 2))}; invoke(t38776, NM(16), SITE(24670), t38777, uint32_t(1)); }); }); const Value t38778 = listOf(E2_23113); Value far8_23114 = element(t38778, 0.0); Value a2_23115 = element(t38778, 1.0); Value e_23116 = element(t38778, 2.0);
if (((((!truthy(a2_23115) || !truthy(e_23116)) || ({ Value t38779 = element(e_23116, 1.0); less(t38779, add(element(a2_23115, 1.0), Value(2.0)), 0); })) || ({ double t38781 = ({ Value t38780 = element(a2_23115, 0.0); Jmax(num(t38780), num(element(e_23116, 0.0))); }); (t38781 < (num(get(box11_22126, NM(7), SITE(24671))) - 300.0)); })) || ({ double t38783 = ({ Value t38782 = element(a2_23115, 0.0); Jmin(num(t38782), num(element(e_23116, 0.0))); }); less(Value(t38783), add(right2_22160->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t38784 = water5_22242->v; !truthy(t38784) ? t38784 : Value(f2627(Value(mid6_23111), land2_22143, world_22127, RG_22139)); }))) {
continue;
}
double turn9_23117 = ((less(({ const Value t38785[] = {Value(double(i32(num(get(b_23109, NM(103), SITE(24672)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t38785, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_23119 = (!truthy(far8_23114) || equal(n3_23104, Value(4.0)));
double gone_2_23120 = 0.0; double deep__23121 = 0.0;
if (truthy(({ const bool t38786 = !tip2_23119; !t38786 ? Value(t38786) : far8_23114; }))) {
{ double q2_23150 = 7.0; Value was_23151 = Value(0.0);
for (; (q2_23150 >= 1.0); (q2_23150 = (q2_23150 - 1.0))) {
{
Value p__23152 = ({ double t38788 = (num(n3_23104) - 1.0); f2364(Value(t38788), Value((q2_23150 / 8.0)), E2_23113, n3_23104, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275); }); Value v2_23153 = ({ const Value t38789[] = {p__23152}; call(under_2_23110, undefined, t38789, uint32_t(1)); });
if (less(v2_23153, Value(0.0), 2)) {
{
(void)(gone_2_23120 = ((q2_23150 < 7.0) ? (1.0 - (({ double t38791 = q2_23150; (t38791 + (truthy(was_23151) ? ({ double t38790 = (-num(v2_23153)); (t38790 / (num(was_23151) - num(v2_23153))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_23151 = v2_23153);
(void)(gone_2_23120 = (1.0 - (q2_23150 / 8.0)));
if (truthy(p__23152)) {
(void)(deep__23121 = ({ double t38793 = deep__23121; Jmax(t38793, ({ double t38792 = (4.0 * num(v2_23153)); (t38792 / num(element(p__23152, 2.0))); })); }));
}
}
} }
}
double share9_23122 = 0.0;
if (less(n3_23104, Value((num(lengthOf(G.Z3_2636, SITE(24673))) - 1.0)), 3)) {
{ double q2_23154 = 1.0; double k2_23155 = (num(lengthOf(G.Z3_2636, SITE(24674))) - 1.0);
for (; (q2_23154 < 8.0); (q2_23154 = (q2_23154 + 1.0))) {
{
Value p__23156 = f2364(Value(k2_23155), Value((q2_23154 / 8.0)), E2_23113, n3_23104, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275);
if (!truthy(p__23156)) {
{
(void)(share9_23122 = (share9_23122 + (1.0 / 7.0)));
continue;
}
}
Value X_23157 = add(s2_22148->v, Value((({ double t38795 = (num(element(p__23156, 0.0)) - num(carX_22156->v)); (t38795 * num(add(FRONT5_22275, dz_22138->v))); }) / num(f3_22146->v))));
(void)(share9_23122 = ({ double t38804 = share9_23122; (t38804 + (num(({ const Value t38796[] = {Value((({ double t38803 = (({ Value t38802 = element(p__23156, 1.0); (num(t38802) - f2589(Value(({ Value t38801 = ({ const Value t38797 = world_22127; ({ const Value t38798[] = {X_23157}; invoke(t38797, NM(42), SITE(24675), t38798, uint32_t(1)); }); }); (num(t38801) - num(({ const Value t38799 = land2_22143->v; ({ const Value t38800[] = {X_23157, Value(30.0)}; invoke(t38799, NM(599), SITE(24676), t38800, uint32_t(2)); }); }))); })), FRONT5_22275, yh_22158, H0_22155, f3_22146, dz_22138)); }) * 4.0); (t38803 / num(element(p__23156, 2.0))); }) / 1.5))}; call(G.clamp4_264, undefined, t38796, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__23123 = (less(n3_23104, Value(8.0), 1) ? 0.0 : ({ Value t38807 = ({ const Value t38805[] = {Value(gone_2_23120), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t38805, uint32_t(3)); }); Jmax(num(t38807), num(({ const Value t38806[] = {Value(deep__23121), Value(1.6), Value(3.6)}; call(G.ease_267, undefined, t38806, uint32_t(3)); }))); })); double over25_23124 = ((tip2_23119 || !truthy(far8_23114)) ? 0.0 : (less(n3_23104, Value(7.0), 0) ? 0.12 : ({ double t38811 = ((1.0 - hide__23123) * num(({ const Value t38808[] = {Value((gone_2_23120 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_264, undefined, t38808, uint32_t(3)); }))); Jmin(t38811, (((({ Value t38809 = get(G.ROCK_2638, NM(103), SITE(24678)); equal(t38809, get(b_23109, NM(103), SITE(24679))); }) && ({ Value t38810 = get(G.ROCK_2638, NM(806), SITE(24680)); equal(t38810, Value((num(n3_23104) - 1.0))); })) && less(get(G.ROCK_2638, NM(125), SITE(24681)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_2638, NM(125), SITE(24677))))) : 1.0)); }))); double show__23125 = (1.0 - num(({ const Value t38812[] = {Value(share9_23122), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t38812, uint32_t(3)); }))); Value at__23126 = Value(function(w2366, "at_", 1, {n3_23104, E2_23113, Value(reinterpret_cast<uint64_t>(land2_22143), 0), b_23109, Value(turn9_23117), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(WX_22184), 0), FRONT5_22275}, 2));
if ((show__23125 < 0.02)) {
continue;
}
Box* from__23127 = box(Value((-over25_23124)));
if (truthy(({ const Value t38815 = ({ const Value t38814 = ({ const Value t38813 = far8_23114; !truthy(t38813) ? t38813 : Value(less(n3_23104, Value(4.0), 1)); }); !truthy(t38814) ? t38814 : Value(less(n3_23104, Value(9.0), 0)); }); !truthy(t38815) ? t38815 : Value(equal(get(G.ROCK_2638, NM(126), SITE(24682)), n3_23104)); }))) {
{

{ double q2_23163 = 11.0;
for (; ((q2_23163 / 16.0) > (-over25_23124)); (q2_23163 = (q2_23163 - 1.0))) {
if (truthy(f2367((q2_23163 / 16.0), at__23126, n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275))) {
{
double lo_23164 = (q2_23163 / 16.0); double hi_23165 = (lo_23164 + (1.0 / 16.0));
{ double k2_23166 = 0.0;
for (; (k2_23166 < 6.0); (k2_23166 = (k2_23166 + 1.0))) {
{
double m3_23167 = (({ double t38818 = lo_23164; (t38818 + hi_23165); }) / 2.0);
if (truthy(f2367(m3_23167, at__23126, n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275))) {
(void)(lo_23164 = m3_23167);
} else {
(void)(hi_23165 = m3_23167);
}
}
} }
(void)(from__23127->v = Value(hi_23165));
break;
}
}
} }
}
}
(void)({ Value t38820 = G.ROCK_2638; ({ const Value t38819 = get(b_23109, NM(103), SITE(24683)); set(t38820, NM(103), t38819, SITE(24684)); t38819; }); });
(void)({ const Value t38821 = n3_23104; set(G.ROCK_2638, NM(806), t38821, SITE(24685)); t38821; });
(void)({ Value t38823 = G.ROCK_2638; ({ const Value t38822 = from__23127->v; set(t38823, NM(125), t38822, SITE(24686)); t38822; }); });
double hide_23128 = Jmax(hide__23123, num(({ const Value t38824[] = {add(from__23127->v, Value(over25_23124)), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t38824, uint32_t(3)); })));
Value T7_23129 = listed({from__23127->v});
{ double q2_23168 = (-7.0);
for (; (q2_23168 <= 8.0); (q2_23168 = (q2_23168 + 1.0))) {
if (({ double t38826 = (q2_23168 / 8.0); less(Value(t38826), add(element(T7_23129, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t38827 = T7_23129; ({ const Value t38828[] = {Value((q2_23168 / 8.0))}; invoke(t38827, NM(2), SITE(24687), t38828, uint32_t(1)); }); });
}
} }
Value l_23130 = ({ Arr* t38829 = array(3); t38829->push(f2366(Value((num(element(T7_23129, 0.0)) - 0.06)), n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275)); spread(t38829, ({ const Value t38830 = T7_23129; ({ const Value t38831[] = {at__23126}; invoke(t38830, NM(16), SITE(24688), t38831, uint32_t(1)); }); })); t38829->push(f2366(Value(1.06), n3_23104, E2_23113, land2_22143, b_23109, turn9_23117, f3_22146, dz_22138, WX_22184, FRONT5_22275)); Value{t38829}; });
(void)({ const Value t38833 = l_23130; const Value t38834 = Value(0.0); Value t38832 = element(t38833, t38834); if (!truthy(t38832)) { t38832 = ({ const Value t38835 = element(l_23130, 1.0); ({ const Value t38836[] = {Value(function(w2369, "", 2, {l_23130}, 2))}; invoke(t38835, NM(16), SITE(24689), t38836, uint32_t(1)); }); }); put(t38833, t38834, t38832); } t38832; });
(void)({ const Value t38838 = l_23130; const Value t38839 = Value((num(lengthOf(l_23130, SITE(24690))) - 1.0)); Value t38837 = element(t38838, t38839); if (!truthy(t38837)) { t38837 = ({ const Value t38840 = element(l_23130, (num(lengthOf(l_23130, SITE(24691))) - 2.0)); ({ const Value t38841[] = {Value(function(w2370, "", 2, {l_23130}, 2))}; invoke(t38840, NM(16), SITE(24692), t38841, uint32_t(1)); }); }); put(t38838, t38839, t38837); } t38837; });

Value was__23132 = get(c2_22125->v, NM(30), SITE(24693));
(void)({ Value t38843 = c2_22125->v; ({ const double t38842 = (num(was__23132) * show__23125); set(t38843, NM(30), Value(t38842), SITE(24694)); t38842; }); });
if (equal(get(get(world_22127, NM(104), SITE(24695)), NM(80), SITE(24696)), TX(56))) {
{
(void)f2371(2.4, 0.3, l_23130, T7_23129, tip2_23119, hide_23128, from__23127, b_23109, n3_23104, c2_22125);
(void)({ Value t38849 = c2_22125->v; ({ const Value t38848 = ({ const Value t38844[] = {({ Value t38847 = f2359(n3_23104, FRONT5_22275); f2609(t38847, f2605(({ const Value t38845 = L5_22183->v; ({ const Value t38846[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t38845, NM(193), SITE(24697), t38846, uint32_t(1)); }); }), Value(0.5), snowy7_22215, white2_22177), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153); })}; call(G.css2_2566, undefined, t38844, uint32_t(1)); }); set(t38849, NM(27), t38848, SITE(24698)); t38848; }); });
(void)({ const Value t38850[] = {Value(function(w2373, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t38850, uint32_t(1)); });
}
}
(void)f2371(1.0, 0.0, l_23130, T7_23129, tip2_23119, hide_23128, from__23127, b_23109, n3_23104, c2_22125);
(void)({ Value t38865 = c2_22125->v; ({ const Value t38864 = ({ const Value t38851[] = {({ const Value t38852[] = {f2609(f2359(n3_23104, FRONT5_22275), undefined, ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), (truthy(({ const Value t38858 = WX_22184->v; !truthy(t38858) ? t38858 : Value(less(get(WX_22184->v, NM(1539), SITE(24705)), Value(1.02), 1)); })) ? ({ const Value t38853[] = {({ const Value t38854[] = {get(L5_22183->v, NM(579), SITE(24699)), get(L5_22183->v, NM(49), SITE(24700)), Value(0.2)}; call(G.mixc3_2567, undefined, t38854, uint32_t(3)); }), ({ const Value t38855 = L5_22183->v; ({ const Value t38856[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t38855, NM(193), SITE(24701), t38856, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_22184->v, NM(1539), SITE(24702))) - 1.0)))}; call(G.mixc3_2567, undefined, t38853, uint32_t(3)); }) : ({ const Value t38857[] = {get(L5_22183->v, NM(579), SITE(24703)), get(L5_22183->v, NM(49), SITE(24704)), Value(0.2)}; call(G.mixc3_2567, undefined, t38857, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t38859[] = {Value((num(({ const Value t38863 = ({ Value t38861; t38861 = ({ const Value t38862 = WX_22184->v; if (t38862.none()) goto L38860; get(t38862, NM(1539), SITE(24706)); }); L38860: t38861; }); truthy(t38863) ? t38863 : Value(1.0); })) - 1.0))}; call(G.clamp4_264, undefined, t38859, uint32_t(1)); })))))}; call(G.mixc3_2567, undefined, t38852, uint32_t(3)); })}; call(G.css2_2566, undefined, t38851, uint32_t(1)); }); set(t38865, NM(27), t38864, SITE(24707)); t38864; }); });
(void)({ const Value t38866[] = {Value(function(w2374, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22125), 0)}, 2))}; call(G.plain2_1087, undefined, t38866, uint32_t(1)); });
(void)({ const Value t38867 = was__23132; set(c2_22125->v, NM(30), t38867, SITE(24708)); t38867; });
}
}
return undefined;
}
// function 85987
Value w2534(const Call& c) { (void)c;   Box* X_24338 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24344 = c[0]; 
return Value((equal(get(q2_24344, NM(83), SITE(26716)), TX(492)) && (std::fabs(({ Value t42241 = get(q2_24344, NM(103), SITE(26717)); (num(t42241) - num(X_24338->v)); })) < 14.0)));
}
// function 86261
Value w2554(const Call& c) { (void)c;     Value v2_24487 = c[0]; 
return Value(double(i32(num(v2_24487)) | i32(0.0)));
}
// hut3 88439
Value f2751(Value K2_25502, Value x_25503, Value y_25504, Value m3_25505, Value o_25506) { Globals& G = *now_; 
const Value t44332 = K2_25502; needObject(t44332); Value c2_25507 = get(t44332, NM(186), SITE(28091)); Value css12_25508 = get(t44332, NM(555), SITE(28092)); Value mixc18_25509 = get(t44332, NM(556), SITE(28093)); Value L5_25510 = get(t44332, NM(207), SITE(28094)); Value type_25512 = get(({ const Value t44333 = get(K2_25502, NM(500), SITE(28095)); ({ const Value t44334[] = {get(o_25506, NM(477), SITE(28096)), Value(12.0)}; invoke(t44333, NM(81), SITE(28097), t44334, uint32_t(2)); }); }), NM(650), SITE(28098)); Value k_25513 = ({ const Value t44335 = element(G.HOUSE_2773, type_25512); !t44335.none() ? t44335 : Value(5.0); }); Value dim15_25514 = Value(function(w2753, "dim15", 1, {css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510}, 2)); Value X_25516 = Value(function(w2755, "X", 1, {x_25503, m3_25505}, 2)); Value Yb_25517 = Value(function(w2756, "Yb", 1, {y_25504, m3_25505}, 2));
(void)({ const Value t44340 = ({ const Value t44336[] = {({ const Value t44337[] = {get(K2_25502, NM(49), SITE(28099)), get(L5_25510, NM(579), SITE(28100)), ({ const Value t44338 = K2_25502; ({ const Value t44339[] = {get(o_25506, NM(493), SITE(28101))}; invoke(t44338, NM(589), SITE(28102), t44339, uint32_t(1)); }); })}; call(mixc18_25509, undefined, t44337, uint32_t(3)); }), Value((less(get(o_25506, NM(493), SITE(28103)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_25508, undefined, t44336, uint32_t(2)); }); set(c2_25507, NM(289), t44340, SITE(28104)); t44340; });
(void)({ const double t44341 = 0.7; set(c2_25507, NM(290), Value(t44341), SITE(28105)); t44341; });
Value walls2_25519 = Value(array()); Value WOOD8_25522 = ({ Value t44342 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t44342, double(i32((num(f2752(3.0, K2_25502, o_25506)) * 4.0)) | i32(0.0))); }); double w_25523 = (9.0 + (4.0 * num(f2752(2.0, K2_25502, o_25506))));
double W9_25524 = w_25523;
if (equal(k_25513, Value(0.0))) {
{
Value q2_25546 = ({ Value t44343 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t44343, double(i32((num(f2752(4.0, K2_25502, o_25506)) * 5.0)) | i32(0.0))); });
(void)({ double t44344 = (W9_25524 = w_25523); double t44345 = (6.0 + (3.0 * double(less(f2752(5.0, K2_25502, o_25506), Value(0.4), 0)))); f2759(0.0, t44344, t44345, 1.8, q2_25546, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
if (truthy(get(o_25506, NM(34), SITE(28106)))) {
{
(void)({ Value t44346 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2759((w_25523 + 0.4), 7.0, 5.0, 1.4, t44346, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
(void)(W9_25524 = (W9_25524 + 7.0));
}
}
if ((less(f2752(6.0, K2_25502, o_25506), Value(0.5), 0) && less(m3_25505, Value(0.5), 1))) {
(void)({ Value t44347 = listed({listed({Value((W9_25524 + 2.0)), Value(0.0)}), listed({Value((W9_25524 + 1.2)), Value(4.0)}), listed({Value((W9_25524 + 2.4)), Value(13.0)}), listed({Value((W9_25524 + 3.6)), Value(4.0)}), listed({Value((W9_25524 + 2.8)), Value(0.0)})}); f2757(t44347, f2753(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510), c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
}
} else {
if (equal(k_25513, Value(1.0))) {
{
(void)({ double t44349 = (W9_25524 = (w_25523 + 3.0)); Value t44350 = ({ Value t44348 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t44348, double(i32((num(f2752(4.0, K2_25502, o_25506)) * 3.0)) | i32(0.0))); }); f2758(0.0, t44349, 7.4, 2.8, t44350, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
if (truthy(get(o_25506, NM(34), SITE(28107)))) {
(void)({ double t44351 = W9_25524; f2759(t44351, 12.0, 6.0, 2.4, WOOD8_25522, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
}
} else {
if (equal(k_25513, Value(2.0))) {
{
(void)({ double t44352 = (W9_25524 = (w_25523 * 0.7)); Value t44353 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2758(0.0, t44352, 2.6, 2.0, t44353, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
} else {
if (equal(k_25513, Value(3.0))) {
{
(void)({ double t44354 = (W9_25524 = (w_25523 * 0.85)); Value t44355 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2758(0.0, t44354, 5.0, 2.4, t44355, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD8_25522, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
if (truthy(get(o_25506, NM(34), SITE(28108)))) {
(void)({ double t44356 = (W9_25524 + 3.0); f2759(t44356, 11.0, 3.6, 2.6, WOOD8_25522, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
}
} else {
if (equal(k_25513, Value(4.0))) {
{
if (less(f2752(4.0, K2_25502, o_25506), Value(0.5), 0)) {
(void)({ double t44357 = (W9_25524 = (w_25523 * 0.8)); Value t44358 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2758(0.0, t44357, 7.0, 2.8, t44358, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
} else {
(void)({ double t44359 = (W9_25524 = (w_25523 * 0.8)); Value t44360 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t44361 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2758(0.0, t44359, 6.4, 2.8, t44360, t44361, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
if (truthy(get(o_25506, NM(34), SITE(28109)))) {
(void)({ double t44362 = (W9_25524 + 1.0); Value t44363 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2758(t44362, 6.0, 5.0, 2.4, t44363, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
}
} else {
{
(void)({ double t44364 = (W9_25524 = (w_25523 + 1.0)); Value t44365 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2758(0.0, t44364, 6.0, 3.2, t44365, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD8_25522, walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
if (truthy(get(o_25506, NM(34), SITE(28110)))) {
(void)({ double t44366 = W9_25524; f2759(t44366, 13.0, 4.8, 3.2, WOOD8_25522, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_25519, dim15_25514, css12_25508, mixc18_25509, K2_25502, o_25506, L5_25510, c2_25507, X_25516, Yb_25517, x_25503, m3_25505, y_25504); });
}
}
}
}
}
}
}
if (less(m3_25505, Value(0.6), 1)) {
(void)({ const Value t44367[] = {c2_25507, walls2_25519, X_25516, Yb_25517, m3_25505, dim15_25514}; call(G.panes2_1406, undefined, t44367, uint32_t(6)); });
}
if (less(get(o_25506, NM(66), SITE(28111)), Value(0.01), 1)) {
{
Value s2_25547 = ({ const Value t44368[] = {Value((1.5 * num(m3_25505))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t44368, uint32_t(3)); });
(void)({ const Value t44370 = ({ const Value t44369[] = {G.WARM4_1157, get(o_25506, NM(66), SITE(28112))}; call(css12_25508, undefined, t44369, uint32_t(2)); }); set(c2_25507, NM(27), t44370, SITE(28113)); t44370; });
(void)({ const Value t44371 = c2_25507; ({ const Value t44372[] = {f2755(Value((W9_25524 * 0.2)), x_25503, m3_25505), Value(f2756(Value(2.6), y_25504, m3_25505)), s2_25547, Value((num(s2_25547) * 1.1))}; invoke(t44371, NM(46), SITE(28114), t44372, uint32_t(4)); }); });
if (less(f2752(8.0, K2_25502, o_25506), Value(0.6), 0)) {
(void)({ const Value t44373 = c2_25507; ({ const Value t44374[] = {f2755(Value((W9_25524 * 0.62)), x_25503, m3_25505), Value(f2756(Value(2.6), y_25504, m3_25505)), s2_25547, Value((num(s2_25547) * 1.1))}; invoke(t44373, NM(46), SITE(28115), t44374, uint32_t(4)); }); });
}
if (less(f2752(9.0, K2_25502, o_25506), Value(0.4), 0)) {
(void)({ const Value t44375 = c2_25507; ({ const Value t44376[] = {f2755(Value((W9_25524 * 0.4)), x_25503, m3_25505), Value(f2756(Value(5.0), y_25504, m3_25505)), s2_25547, s2_25547}; invoke(t44375, NM(46), SITE(28116), t44376, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2751(const Call& c) { (void)c;  return Value(f2751(c[0], c[1], c[2], c[3], c[4])); }
// rough 90110
Value f2784(Value a2_25664, Value i_25665, Value o_25640) { Globals& G = *now_; 
return add(a2_25664, Value((0.016 * (num(({ const Value t44703[] = {get(o_25640, NM(492), SITE(28362)), add(Value(20.0), i_25665)}; call(G.hash_268, undefined, t44703, uint32_t(2)); })) - 0.5))));
}
// function 90246
Value w2796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25735 = c.fn->held_()[0]; const Value S44_25748 = c.fn->held_()[1]; const Value x02_25732 = c.fn->held_()[2]; const Value SP_25733 = c.fn->held_()[3]; const Value Y_25734 = c.fn->held_()[4]; const Value i0_25730 = c.fn->held_()[5]; const Value sd_25739 = c.fn->held_()[6]; const Value n3_25728 = c.fn->held_()[7]; const Value N8_25731 = c.fn->held_()[8]; const Value css12_25736 = c.fn->held_()[9]; const Value dark5_25747 = c.fn->held_()[10]; const double hard_25742 = num(c.fn->held_()[11]); const Value G23_25749 = c.fn->held_()[12]; const Value feet4_25744 = c.fn->held_()[13]; const Value Rw_25743 = c.fn->held_()[14]; const Value K2_25727 = c.fn->held_()[15]; const Value z_25729 = c.fn->held_()[16];  Value side8_25759 = c[0]; Value share9_25760 = c[1]; 
(void)({ const Value t44856 = c2_25735; invoke(t44856, NM(119), SITE(28449), nullptr, uint32_t(0)); });
for (Walk t44857(S44_25748); t44857.next();) { Value i_25761 = t44857.now();
{
Value x_25762 = add(x02_25732, Value((num(i_25761) * num(SP_25733)))); Value foot8_25763 = f2795(i_25761, i0_25730, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729); double len3_25764 = (num(foot8_25763) - num(element(Y_25734, i_25761))); Value j_25765 = add(i0_25730, i_25761); double lean6_25766 = ({ double t44859 = (num(side8_25759) * len3_25764); (t44859 * (0.1 + (0.3 * num(({ const Value t44858[] = {sd_25739, add(Value(1741.0), n3_25728), j_25765}; call(G.hash_268, undefined, t44858, uint32_t(3)); }))))); });
Value e_25767 = i_25761;
(void)({ const Value t44860 = c2_25735; ({ const Value t44861[] = {x_25762, element(Y_25734, i_25761)}; invoke(t44860, NM(326), SITE(28450), t44861, uint32_t(2)); }); });
while ((((less(add(e_25767, side8_25759), Value(0.0), 1) && ({ Value t44862 = add(e_25767, side8_25759); less(t44862, Value((num(N8_25731) - 1.0)), 0); })) && (std::fabs((num(e_25767) - num(i_25761))) < 14.0)) && ({ Value t44863 = element(Y_25734, add(e_25767, side8_25759)); less(t44863, Value((num(element(Y_25734, e_25767)) - 1.0)), 3); }))) {
{
(void)(e_25767 = add(e_25767, side8_25759));
(void)({ const Value t44864 = c2_25735; ({ const Value t44865[] = {add(x02_25732, Value((num(e_25767) * num(SP_25733)))), element(Y_25734, e_25767)}; invoke(t44864, NM(276), SITE(28451), t44865, uint32_t(2)); }); });
}
}
Value xe_25768 = add(x02_25732, Value((num(e_25767) * num(SP_25733))));
(void)({ const Value t44866 = c2_25735; ({ const Value t44867[] = {add(xe_25768, Value((num(side8_25759) * 3.0))), ({ const Value t44868[] = {element(Y_25734, e_25767), foot8_25763, Value(0.55)}; call(G.mix3_265, undefined, t44868, uint32_t(3)); })}; invoke(t44866, NM(276), SITE(28452), t44867, uint32_t(2)); }); });
{ double q2_25769 = 1.0;
for (; (q2_25769 < 6.0); (q2_25769 = (q2_25769 + 1.0))) {
(void)({ const Value t44870 = c2_25735; ({ const Value t44871[] = {({ const Value t44872[] = {xe_25768, add(x_25762, Value(lean6_25766)), Value((q2_25769 / 6.0))}; call(G.mix3_265, undefined, t44872, uint32_t(3)); }), Value((num(foot8_25763) - (len3_25764 * (truthy(double(i32(q2_25769) & i32(1.0))) ? (0.02 + (0.1 * num(({ const Value t44873[] = {sd_25739, Value((1743.0 + q2_25769)), j_25765}; call(G.hash_268, undefined, t44873, uint32_t(3)); })))) : (0.2 + (0.16 * num(({ const Value t44874[] = {sd_25739, Value((1743.0 + q2_25769)), j_25765}; call(G.hash_268, undefined, t44874, uint32_t(3)); }))))))))}; invoke(t44870, NM(276), SITE(28453), t44871, uint32_t(2)); }); });
} }
{ double q2_25770 = 5.0;
for (; (q2_25770 > 0.0); (q2_25770 = (q2_25770 - 1.0))) {
{
double u_25771 = (q2_25770 / 5.0);
(void)({ const Value t44876 = c2_25735; ({ const Value t44877[] = {({ Value t44878 = add(x_25762, Value((lean6_25766 * u_25771))); add(t44878, Value(((num(side8_25759) * (truthy(double(i32(q2_25770) & i32(1.0))) ? 0.07 : (-0.05))) * len3_25764))); }), ({ Value t44880 = element(Y_25734, i_25761); add(t44880, Value(((len3_25764 * u_25771) * (0.86 + (0.1 * num(({ const Value t44879[] = {sd_25739, Value((1742.0 + q2_25770)), j_25765}; call(G.hash_268, undefined, t44879, uint32_t(3)); }))))))); })}; invoke(t44876, NM(276), SITE(28454), t44877, uint32_t(2)); }); });
}
} }
(void)({ const Value t44881 = c2_25735; invoke(t44881, NM(277), SITE(28455), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44883 = ({ const Value t44882[] = {dark5_25747, Value(((0.56 * hard_25742) * num(share9_25760)))}; call(css12_25736, undefined, t44882, uint32_t(2)); }); set(c2_25735, NM(27), t44883, SITE(28456)); t44883; });
(void)({ const Value t44884 = c2_25735; invoke(t44884, NM(204), SITE(28457), nullptr, uint32_t(0)); });
(void)({ const Value t44885 = c2_25735; invoke(t44885, NM(119), SITE(28458), nullptr, uint32_t(0)); });
for (Walk t44886(G23_25749); t44886.next();) { Value i_25772 = t44886.now();
{
Value x_25773 = add(add(x02_25732, Value((num(i_25772) * num(SP_25733)))), Value(2.0)); Value foot8_25774 = f2795(i_25772, i0_25730, feet4_25744, Rw_25743, K2_25727, n3_25728, z_25729); Value j_25775 = add(i0_25730, i_25772); double len3_25776 = ({ double t44888 = (num(foot8_25774) - num(element(Y_25734, i_25772))); (t44888 * (0.14 + (0.62 * Jpow(num(({ const Value t44887[] = {sd_25739, add(Value(1751.0), n3_25728), j_25775}; call(G.hash_268, undefined, t44887, uint32_t(3)); })), 1.6)))); }); double w_25777 = (1.0 + (len3_25776 * (0.05 + (0.1 * num(({ const Value t44889[] = {sd_25739, add(Value(1755.0), n3_25728), j_25775}; call(G.hash_268, undefined, t44889, uint32_t(3)); })))))); double d_25778 = (((num(({ const Value t44890[] = {sd_25739, add(Value(1752.0), n3_25728), j_25775}; call(G.hash_268, undefined, t44890, uint32_t(3)); })) - 0.5) * len3_25776) * 0.4); double y_25779 = (({ Value t44891 = element(Y_25734, i_25772); Jmax(num(t44891), num(element(Y_25734, add(i_25772, Value(1.0))))); }) + 0.5);
(void)({ const Value t44892 = c2_25735; ({ const Value t44893[] = {x_25773, Value(y_25779)}; invoke(t44892, NM(326), SITE(28459), t44893, uint32_t(2)); }); });
(void)({ const Value t44894 = c2_25735; ({ const Value t44895[] = {({ Value t44896 = add(x_25773, Value((d_25778 * 0.5))); add(t44896, Value((w_25777 * num(side8_25759)))); }), Value((y_25779 + (len3_25776 * 0.5)))}; invoke(t44894, NM(276), SITE(28460), t44895, uint32_t(2)); }); });
(void)({ const Value t44897 = c2_25735; ({ const Value t44898[] = {({ Value t44899 = add(x_25773, Value(d_25778)); add(t44899, Value(((w_25777 * num(side8_25759)) * 0.6))); }), Value((y_25779 + len3_25776))}; invoke(t44897, NM(276), SITE(28461), t44898, uint32_t(2)); }); });
(void)({ const Value t44900 = c2_25735; ({ const Value t44901[] = {add(x_25773, Value((d_25778 * 0.5))), Value((y_25779 + (len3_25776 * 0.55)))}; invoke(t44900, NM(276), SITE(28462), t44901, uint32_t(2)); }); });
(void)({ const Value t44902 = c2_25735; invoke(t44902, NM(277), SITE(28463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44904 = ({ const Value t44903[] = {dark5_25747, Value(((0.38 * hard_25742) * num(share9_25760)))}; call(css12_25736, undefined, t44903, uint32_t(2)); }); set(c2_25735, NM(27), t44904, SITE(28464)); t44904; });
(void)({ const Value t44905 = c2_25735; invoke(t44905, NM(204), SITE(28465), nullptr, uint32_t(0)); });
return undefined;
}
// function 101171
Value w3097(const Call& c) { (void)c;     Value q2_27888 = c[0]; 
return Value((truthy(get(q2_27888, NM(1673), SITE(31148))) ? 1.0 : 0.0));
}
// function 103864
Value w3201(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28817 = num(c.fn->held_()[0]); const double b_28818 = num(c.fn->held_()[1]); const double h4_28819 = num(c.fn->held_()[2]);  Value __28823 = c[0]; Value e_28824 = c[1]; 
return listed({listed({({ const Value t51453[] = {Value(a2_28817), Value(b_28818), Value((num(add(e_28824, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51453, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51454[] = {Value(a2_28817), Value(b_28818), Value((num(add(e_28824, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51454, uint32_t(3)); }), Value((h4_28819 + 0.1))})});
}
// function 104069
Value w3215(const Call& c) { (void)c;   const double fl_28964 = num(c.fn->held_()[0]);  Value __28967 = c[0]; Value e_28968 = c[1]; 
return listed({listed({Value((2.0 + (num(e_28968) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_28968) * 3.6))), Value(((fl_28964 * 3.3) + 1.5))})});
}
// function 110786
Value w3306(const Call& c) { (void)c;   const Value c2_29864 = c.fn->held_()[0]; const Value P15_29856 = c.fn->held_()[1]; const Value a2_29857 = c.fn->held_()[2]; const Value h4_29858 = c.fn->held_()[3];  const Value t53531 = listOf(c[0]); Value x_29873 = element(t53531, 0.0); Value y_29874 = element(t53531, 1.0); Value i_29875 = c[1]; 
return ({ const Value t53532 = c2_29864; const Value t53533 = element(t53532, (truthy(i_29875) ? TX(257) : TX(258))); ({ const Value t53534[] = {({ const Value t53535 = P15_29856; ({ const Value t53536[] = {add(a2_29857, Value((num(x_29873) * num(h4_29858))))}; invoke(t53535, NM(477), SITE(33505), t53536, uint32_t(1)); }); }), ({ const Value t53537 = P15_29856; ({ const Value t53538[] = {Value((num(y_29874) * num(h4_29858)))}; invoke(t53537, NM(560), SITE(33506), t53538, uint32_t(1)); }); })}; call(t53533, t53532, t53534, uint32_t(2)); }); });
}
// function 115404
Value w3406(const Call& c) { (void)c;   Box* S44_30646 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_30730 = c[0]; Value __30731 = c[1]; Value k_30732 = c[2]; 
return add(a2_30730, Value((f3404(k_30732, S44_30646) ? 1.0 : 0.0)));
}
// col 116849
Value f3420(Value q2_30846, Value K2_30831) { 
double n3_30847 = (0.5 * num(get(get(K2_30831, NM(207), SITE(34822)), NM(65), SITE(34823))));
return ({ const Value t55859 = K2_30831; ({ const Value t55860[] = {({ const Value t55861 = K2_30831; ({ const Value t55862[] = {({ const Value t55863 = get(K2_30831, NM(207), SITE(34824)); ({ const Value t55864[] = {q2_30846}; invoke(t55863, NM(193), SITE(34825), t55864, uint32_t(1)); }); }), ({ const Value t55865 = q2_30846; ({ const Value t55866[] = {Value(function(w3421, "", 1, {}, 2))}; invoke(t55865, NM(16), SITE(34826), t55866, uint32_t(1)); }); }), Value(n3_30847)}; invoke(t55861, NM(556), SITE(34827), t55862, uint32_t(3)); }); })}; invoke(t55859, NM(555), SITE(34828), t55860, uint32_t(1)); }); });
}
Value w3420(const Call& c) { (void)c; const Value K2_30831 = c.fn->held_()[0]; return Value(f3420(c[0], K2_30831)); }
// function 117075
Value w3447(const Call& c) { (void)c;   const Value c2_31013 = c.fn->held_()[0];   
return ({ const Value t56209 = c2_31013; invoke(t56209, NM(204), SITE(35063), nullptr, uint32_t(0)); });
}
// function 120967
Value w3736(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33048 = c.fn->held_()[0]; const Value o_33049 = c.fn->held_()[1];  Value c2_33057 = c[0]; Value dim15_33058 = c[1]; 
Value lw_33059 = get(c2_33057, NM(290), SITE(37906));
for (Walk t60837(listed({Value((-1.14)), Value(1.14)})); t60837.next();) { Value x_33060 = t60837.now();
{
(void)({ const Value t60838 = c2_33057; invoke(t60838, NM(119), SITE(37907), nullptr, uint32_t(0)); });
(void)({ const Value t60839 = c2_33057; ({ const Value t60840[] = {x_33060, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3838)}; invoke(t60839, NM(275), SITE(37908), t60840, uint32_t(5)); }); });
(void)({ const Value t60843 = ({ const Value t60841 = K2_33048; ({ const Value t60842[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60841, NM(555), SITE(37909), t60842, uint32_t(2)); }); }); set(c2_33057, NM(27), t60843, SITE(37910)); t60843; });
(void)({ const Value t60844 = c2_33057; invoke(t60844, NM(204), SITE(37911), nullptr, uint32_t(0)); });
(void)({ const Value t60846 = ({ const Value t60845[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_33058, undefined, t60845, uint32_t(1)); }); set(c2_33057, NM(289), t60846, SITE(37912)); t60846; });
(void)({ const double t60847 = 0.09; set(c2_33057, NM(290), Value(t60847), SITE(37913)); t60847; });
(void)({ const Value t60848 = c2_33057; invoke(t60848, NM(291), SITE(37914), nullptr, uint32_t(0)); });
(void)({ const double t60849 = Jmax(0.025, num(lw_33059)); set(c2_33057, NM(290), Value(t60849), SITE(37915)); t60849; });
(void)({ const Value t60850 = c2_33057; invoke(t60850, NM(119), SITE(37916), nullptr, uint32_t(0)); });
{ double e_33061 = 0.0;
for (; (e_33061 < 8.0); (e_33061 = (e_33061 + 1.0))) {
{
double a2_33062 = ({ double t60854 = ({ double t60852 = (e_33061 / 8.0); (t60852 * G.TAU53_3838); }); (t60854 - (num(({ const Value t60853 = get(o_33049, NM(374), SITE(37917)); truthy(t60853) ? t60853 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60855 = c2_33057; ({ const Value t60856[] = {add(x_33060, Value((0.1 * std::cos(a2_33062)))), Value((0.41 + (0.1 * std::sin(a2_33062))))}; invoke(t60855, NM(326), SITE(37918), t60856, uint32_t(2)); }); });
(void)({ const Value t60857 = c2_33057; ({ const Value t60858[] = {add(x_33060, Value((0.33 * std::cos(a2_33062)))), Value((0.41 + (0.33 * std::sin(a2_33062))))}; invoke(t60857, NM(276), SITE(37919), t60858, uint32_t(2)); }); });
}
} }
(void)({ const Value t60859 = c2_33057; invoke(t60859, NM(291), SITE(37920), nullptr, uint32_t(0)); });
(void)({ const Value t60860 = c2_33057; invoke(t60860, NM(119), SITE(37921), nullptr, uint32_t(0)); });
(void)({ const Value t60861 = c2_33057; ({ const Value t60862[] = {x_33060, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3838)}; invoke(t60861, NM(275), SITE(37922), t60862, uint32_t(5)); }); });
(void)({ const Value t60864 = ({ const Value t60863[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_33058, undefined, t60863, uint32_t(1)); }); set(c2_33057, NM(27), t60864, SITE(37923)); t60864; });
(void)({ const Value t60865 = c2_33057; invoke(t60865, NM(204), SITE(37924), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60866 = (num(lw_33059) * 0.9); set(c2_33057, NM(290), Value(t60866), SITE(37925)); t60866; });
(void)({ const Value t60869 = ({ const Value t60867 = K2_33048; ({ const Value t60868[] = {get(K2_33048, NM(49), SITE(37926)), Value(0.85)}; invoke(t60867, NM(555), SITE(37927), t60868, uint32_t(2)); }); }); set(c2_33057, NM(289), t60869, SITE(37928)); t60869; });
(void)({ const Value t60871 = ({ const Value t60870[] = {G.GOLD5_3848}; call(dim15_33058, undefined, t60870, uint32_t(1)); }); set(c2_33057, NM(27), t60871, SITE(37929)); t60871; });
(void)({ const Value t60872 = c2_33057; invoke(t60872, NM(119), SITE(37930), nullptr, uint32_t(0)); });
(void)({ const Value t60873 = c2_33057; ({ const Value t60874[] = {Value((-1.52)), Value(2.62)}; invoke(t60873, NM(326), SITE(37931), t60874, uint32_t(2)); }); });
(void)({ const Value t60875 = c2_33057; ({ const Value t60876[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60875, NM(327), SITE(37932), t60876, uint32_t(4)); }); });
(void)({ const Value t60877 = c2_33057; invoke(t60877, NM(277), SITE(37933), nullptr, uint32_t(0)); });
(void)({ const Value t60878 = c2_33057; invoke(t60878, NM(204), SITE(37934), nullptr, uint32_t(0)); });
(void)({ const Value t60879 = c2_33057; invoke(t60879, NM(291), SITE(37935), nullptr, uint32_t(0)); });
(void)({ const Value t60880 = c2_33057; invoke(t60880, NM(119), SITE(37936), nullptr, uint32_t(0)); });
(void)({ const Value t60881 = c2_33057; ({ const Value t60882[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60881, NM(120), SITE(37937), t60882, uint32_t(4)); }); });
(void)({ const Value t60884 = ({ const Value t60883[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_33058, undefined, t60883, uint32_t(1)); }); set(c2_33057, NM(27), t60884, SITE(37938)); t60884; });
(void)({ const Value t60885 = c2_33057; invoke(t60885, NM(204), SITE(37939), nullptr, uint32_t(0)); });
(void)({ const Value t60886 = c2_33057; invoke(t60886, NM(291), SITE(37940), nullptr, uint32_t(0)); });
return undefined;
}
// function 121028
Value w3740(const Call& c) { (void)c;   const Value x_33065 = c.fn->held_()[0]; const Value u_33086 = c.fn->held_()[1]; const Value R6_33066 = c.fn->held_()[2]; const Value h4_33072 = c.fn->held_()[3];  Value __33087 = c[0]; Value i_33088 = c[1]; 
double a2_33089 = (((num(i_33088) / 8.0) * M_PI) / 2.0);
return listed({add(x_33065, Value(((num(u_33086) * num(R6_33066)) * std::cos(a2_33089)))), Value(((std::sin(a2_33089) * num(R6_33066)) * num(h4_33072)))});
}
// fronts13 121579
Value f3750(Value K2_33155) { Globals& G = *now_; 
Box* mat5_33172 = box();
if (!truthy(({ const Value t61063[] = {K2_33155, TX(492)}; call(G.either2_3852, undefined, t61063, uint32_t(2)); }))) {
return undefined;
}
const Value t61064 = K2_33155; needObject(t61064); Value world_33156 = get(t61064, NM(500), SITE(38040)); Value right2_33157 = get(t61064, NM(595), SITE(38041)); Value box11_33158 = get(t61064, NM(476), SITE(38042)); Value PX_33159 = get(t61064, NM(592), SITE(38043)); Value PY_33160 = get(t61064, NM(593), SITE(38044)); Value f3_33161 = get(t61064, NM(116), SITE(38045)); Value dz_33162 = get(t61064, NM(587), SITE(38046)); Value s2_33163 = get(t61064, NM(103), SITE(38047)); Value around2_33164 = get(t61064, NM(450), SITE(38048)); Value clearOf_33165 = get(t61064, NM(598), SITE(38049)); Value c2_33166 = get(t61064, NM(186), SITE(38050)); Value L5_33167 = get(t61064, NM(207), SITE(38051)); double z_33168 = 60.0; double m3_33169 = (num(f3_33161) / num(add(Value(z_33168), dz_33162))); double G23_33170 = 21.0; Value ink2_33171 = ({ const Value t61065 = K2_33155; ({ const Value t61066[] = {get(K2_33155, NM(49), SITE(38052)), Value(0.7)}; invoke(t61065, NM(555), SITE(38053), t61066, uint32_t(2)); }); }); mat5_33172->v = Value(function(w3751, "mat5", 1, {K2_33155, Value(reinterpret_cast<uint64_t>(mat5_33172), 0)}, 2));
(void)({ const Value t61067 = Value(function(w3752, "", 1, {K2_33155, L5_33167}, 2)); set(mat5_33172->v, NM(1754), t61067, SITE(38054)); t61067; });
{ Box* i_33175 = box(Value((std::floor(((num(s2_33163) - ((({ Value t61070 = ({ const Value t61069[] = {s2_33163, Value(z_33168)}; call(PX_33159, undefined, t61069, uint32_t(2)); }); (num(t61070) - num(get(box11_33158, NM(7), SITE(38055)))); }) + 60.0) / m3_33169)) / G23_33170)) - 1.0)));
for (bool t61068 = false;; t61068 = true) { if (t61068) { i_33175 = box(i_33175->v); (i_33175->v = Value((num(i_33175->v) + 1.0)));
 } if (!({ Value t61072 = i_33175->v; less(t61072, Value(std::ceil((num(add(s2_33163, Value((((num(right2_33157) - num(({ const Value t61071[] = {s2_33163, Value(z_33168)}; call(PX_33159, undefined, t61071, uint32_t(2)); }))) + 40.0) / m3_33169)))) / G23_33170))), 2); })) break;
{
double X_33176 = (num(i_33175->v) * G23_33170); Value r4_33177 = Value(function(w3753, "r4", 1, {world_33156, Value(reinterpret_cast<uint64_t>(i_33175), 0)}, 2)); Value t_33178 = ({ const Value t61073[] = {K2_33155, Value(X_33176)}; call(G.homeAt_1029, undefined, t61073, uint32_t(2)); });
if (truthy(({ const bool t61077 = ((!truthy(t_33178) || less(f3753(Value(0.0), world_33156, i_33175), Value(0.92), 1)) || !truthy(({ const Value t61074[] = {Value((X_33176 + (G23_33170 / 2.0))), Value(28.0)}; call(clearOf_33165, undefined, t61074, uint32_t(2)); }))); t61077 ? Value(t61077) : ({ const Value t61075 = around2_33164; ({ const Value t61076[] = {Value(function(w3754, "", 1, {Value(X_33176), Value(G23_33170)}, 2))}; invoke(t61075, NM(73), SITE(38056), t61076, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const double t61078 = 0.9; set(c2_33166, NM(290), Value(t61078), SITE(38057)); t61078; });
(void)({ const Value t61079 = ink2_33171; set(c2_33166, NM(289), t61079, SITE(38058)); t61079; });
Value P15_33179 = ({ const Value t61080[] = {K2_33155, ({ const Value t61081[] = {Value(X_33176), Value(z_33168)}; call(PX_33159, undefined, t61081, uint32_t(2)); }), add(({ const Value t61082[] = {({ const Value t61083 = world_33156; ({ const Value t61084[] = {Value((X_33176 + (G23_33170 / 2.0)))}; invoke(t61083, NM(42), SITE(38059), t61084, uint32_t(1)); }); }), Value(z_33168)}; call(PY_33160, undefined, t61082, uint32_t(2)); }), Value(2.0)), Value(m3_33169), ink2_33171}; call(G.pen5_3186, undefined, t61080, uint32_t(5)); });
(void)({ Value t61086 = i_33175->v; f3755(K2_33155, P15_33179, r4_33177, mat5_33172->v, num(t61086), G23_33170, ({ Value t61085 = G.SIGNS_3873; element(t61085, Jmod((Jmod((num(i_33175->v) * 7.0), 17.0) + 17.0), 17.0)); })); });
}
} }
return undefined;
}
Value w3750(const Call& c) { (void)c;  return Value(f3750(c[0])); }
// r4 121584
Value f3753(Value n3_33180, Value world_33156, Box* i_33175) { Globals& G = *now_; 
return ({ const Value t61095[] = {get(world_33156, NM(492), SITE(38065)), add(Value(3700.0), n3_33180), i_33175->v}; call(G.hash_268, undefined, t61095, uint32_t(3)); });
}
Value w3753(const Call& c) { (void)c; const Value world_33156 = c.fn->held_()[0]; Box* i_33175 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3753(c[0], world_33156, i_33175)); }
// function 122884
Value w3809(const Call& c) { (void)c;   const double G23_33595 = num(c.fn->held_()[0]); const Value s2_33606 = c.fn->held_()[1];  Value p_33619 = c[0]; Value q2_33620 = c[1]; 
return Value(({ double t61990 = std::fabs(((num(add(q2_33620, Value(0.5))) * G23_33595) - num(s2_33606))); (t61990 - std::fabs(((num(add(p_33619, Value(0.5))) * G23_33595) - num(s2_33606)))); }));
}
// function 122888
Value w3811(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33599 = c.fn->held_()[0]; const double Z7_33594 = num(c.fn->held_()[1]); const Value i_33621 = c.fn->held_()[2];  Value n3_33627 = c[0]; 
return ({ const Value t61996[] = {get(world_33599, NM(492), SITE(38597)), add(add(Value(4000.0), n3_33627), Value(Z7_33594)), i_33621}; call(G.hash_268, undefined, t61996, uint32_t(3)); });
}
// function 123418
Value w3855(const Call& c) { (void)c;     Value v_33996 = c[0]; 
return Value((num(v_33996) * 0.9));
}
// r4 123459
Value f3867(double n3_34043, Value s2_34034) { Globals& G = *now_; 
return ({ const Value t63045[] = {s2_34034, Value(n3_34043), Value(37.0)}; call(G.hash_268, undefined, t63045, uint32_t(3)); });
}
// townhouse_ 123593
Value f3871(Value K2_34078, Value P15_34079, Value a2_34080, Value w_34081, Value s2_34082, Value X_34083) { Globals& G = *now_; 
const Value t63181 = K2_34078; needObject(t63181); Value L5_34084 = get(t63181, NM(207), SITE(39171)); Value f3_34085 = ({ const Value t63182[] = {K2_34078}; call(G.near6_3183, undefined, t63182, uint32_t(1)); }); double fl_34087 = (2.0 + (less(f3872(1.0, s2_34082), Value(0.4), 0) ? 1.0 : 0.0)); double h4_34088 = 2.85; double top3_34089 = (fl_34087 * h4_34088); Value ti_34090 = ({ Value t63183 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63183, double(i32((num(f3872(2.0, s2_34082)) * 6.0)) | i32(0.0))); }); Value tile2_34091 = ({ const Value t63184[] = {({ Value t63185 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63185, double(i32((num(f3872(3.0, s2_34082)) * 3.0)) | i32(0.0))); })}; call(f3_34085, undefined, t63184, uint32_t(1)); });
(void)({ const Value t63186[] = {K2_34078, P15_34079, X_34083, add(a2_34080, Value(0.25)), Value((num(w_34081) - 0.5)), Value(top3_34089), Value(G.FZ_3969), Value(8.0), ({ const Value t63187[] = {({ const Value t63188 = ti_34090; ({ const Value t63189[] = {Value(function(w3873, "", 1, {}, 2))}; invoke(t63188, NM(16), SITE(39172), t63189, uint32_t(1)); }); })}; call(f3_34085, undefined, t63187, uint32_t(1)); })}; call(G.flank2_3977, undefined, t63186, uint32_t(9)); });
(void)({ const Value t63190 = P15_34079; ({ const Value t63191[] = {add(a2_34080, Value(0.25)), Value(0.0), Value((num(w_34081) - 0.5)), Value(top3_34089), ({ const Value t63192[] = {ti_34090}; call(f3_34085, undefined, t63192, uint32_t(1)); })}; invoke(t63190, NM(476), SITE(39173), t63191, uint32_t(5)); }); });
if (less(f3872(4.0, s2_34082), Value(0.5), 0)) {
(void)({ const Value t63193 = P15_34079; ({ const Value t63194[] = {add(a2_34080, Value(0.25)), Value(0.0), Value((num(w_34081) - 0.5)), Value(h4_34088), ({ const Value t63195[] = {({ const Value t63196 = ti_34090; ({ const Value t63197[] = {Value(function(w3874, "", 1, {}, 2))}; invoke(t63196, NM(16), SITE(39174), t63197, uint32_t(1)); }); })}; call(f3_34085, undefined, t63195, uint32_t(1)); })}; invoke(t63193, NM(476), SITE(39175), t63194, uint32_t(5)); }); });
}
(void)({ const Value t63198[] = {K2_34078, P15_34079, add(a2_34080, Value(0.6)), Value(h4_34088), Value((num(w_34081) - 1.2)), Value(((fl_34087 - 1.0) * h4_34088)), Value(2.0), Value((fl_34087 - 1.0)), s2_34082, made(SHAPE(616), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3923, undefined, t63198, uint32_t(10)); });
(void)({ const Value t63199 = P15_34079; ({ const Value t63200[] = {add(a2_34080, Value((num(w_34081) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63201[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_34085, undefined, t63201, uint32_t(1)); })}; invoke(t63199, NM(476), SITE(39176), t63200, uint32_t(5)); }); });
(void)({ const Value t63202 = P15_34079; ({ const Value t63203[] = {add(add(a2_34080, Value((num(w_34081) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63204[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_34085, undefined, t63204, uint32_t(1)); })}; invoke(t63202, NM(476), SITE(39177), t63203, uint32_t(5)); }); });
(void)({ const Value t63205 = P15_34079; ({ const Value t63206[] = {add(a2_34080, Value(0.5)), Value(0.0), Value((num(w_34081) * 0.42)), Value(2.2), ({ const Value t63207[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_34085, undefined, t63207, uint32_t(1)); })}; invoke(t63205, NM(476), SITE(39178), t63206, uint32_t(5)); }); });
double y_34092 = (h4_34088 + 0.2);
if (less(f3872(5.0, s2_34082), Value(0.7), 0)) {
{
(void)({ const Value t63208 = P15_34079; ({ const Value t63209[] = {add(a2_34080, Value(0.5)), Value(y_34092), Value((num(w_34081) - 1.0)), Value(0.85), ({ const Value t63210[] = {({ const Value t63211 = ti_34090; ({ const Value t63212[] = {Value(function(w3875, "", 1, {}, 2))}; invoke(t63211, NM(16), SITE(39179), t63212, uint32_t(1)); }); })}; call(f3_34085, undefined, t63210, uint32_t(1)); })}; invoke(t63208, NM(476), SITE(39180), t63209, uint32_t(5)); }); });
if (((less(get(get(K2_34078, NM(501), SITE(39181)), NM(489), SITE(39182)), Value(0.05), 0) && less(get(L5_34084, NM(576), SITE(39183)), Value(0.4), 1)) && less(f3872(6.0, s2_34082), Value(0.7), 0))) {
{
{ double e_34097 = 0.0;
for (; (e_34097 < 5.0); (e_34097 = (e_34097 + 1.0))) {
if (less(({ const Value t63214[] = {s2_34082, Value(e_34097), Value(8.0)}; call(G.hash_268, undefined, t63214, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63215 = P15_34079; ({ const Value t63216[] = {({ Value t63218 = add(a2_34080, Value(0.8)); add(t63218, Value((({ double t63217 = e_34097; (t63217 * (num(w_34081) - 1.8)); }) / 5.0))); }), Value((y_34092 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63219[] = {({ Value t63221 = G.BAND_3903; element(t63221, double(i32((num(({ const Value t63220[] = {s2_34082, Value(e_34097), Value(9.0)}; call(G.hash_268, undefined, t63220, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_34085, undefined, t63219, uint32_t(1)); }), Value(false)}; invoke(t63215, NM(476), SITE(39184), t63216, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3872(7.0, s2_34082), Value(0.7), 0)) {
(void)({ const Value t63222[] = {K2_34078, P15_34079, add(a2_34080, Value((num(w_34081) / 2.0))), Value((num(w_34081) - 0.5)), Value(top3_34089), Value(1.7), tile2_34091, made(SHAPE(624), {(less(f3872(8.0, s2_34082), Value(0.5), 0) ? TX(603) : TX(607)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3925, undefined, t63222, uint32_t(8)); });
} else {
(void)({ const Value t63223 = P15_34079; ({ const Value t63224[] = {add(a2_34080, Value(0.15)), Value(top3_34089), Value((num(w_34081) - 0.3)), Value(0.6), ({ const Value t63225[] = {({ const Value t63226 = ti_34090; ({ const Value t63227[] = {Value(function(w3876, "", 1, {}, 2))}; invoke(t63226, NM(16), SITE(39185), t63227, uint32_t(1)); }); })}; call(f3_34085, undefined, t63225, uint32_t(1)); })}; invoke(t63223, NM(476), SITE(39186), t63224, uint32_t(5)); }); });
}
if (less(({ const Value t63228[] = {K2_34078}; call(G.eve3_3916, undefined, t63228, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63229[] = {K2_34078, P15_34079, listed({listed({add(add(a2_34080, Value((num(w_34081) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3897, ({ const Value t63230[] = {K2_34078, f3872(9.0, s2_34082), Value(0.3)}; call(G.windows2_3917, undefined, t63230, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3246, undefined, t63229, uint32_t(6)); });
}
return undefined;
}
Value w3871(const Call& c) { (void)c;  return Value(f3871(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124049
Value w3930(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34457 = c.fn->held_()[0];  Value X_34459 = c[0]; 
return ({ Value t64100; t64100 = ({ const Value t64102 = ({ const Value t64101[] = {K2_34457, X_34459}; call(G.lookAt2_3973, undefined, t64101, uint32_t(2)); }); if (t64102.none()) goto L64099; get(t64102, NM(256), SITE(39633)); }); L64099: t64100; });
}
// plaza 124598
Value f3968(Value K2_34735, Value i_34736, Value T6_34737) { Globals& G = *now_; 
Value P15_34738 = ({ const Value t64911[] = {K2_34735, T6_34737}; call(G.at10_4024, undefined, t64911, uint32_t(2)); }); Value f3_34739 = ({ const Value t64912[] = {K2_34735}; call(G.near6_3183, undefined, t64912, uint32_t(1)); }); const Value t64913 = K2_34735; needObject(t64913); Value L5_34740 = get(t64913, NM(207), SITE(39993)); Value s2_34741 = get(i_34736, NM(492), SITE(39994));
(void)({ const Value t64914 = P15_34738; ({ const Value t64915[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64916[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34739, undefined, t64916, uint32_t(1)); })}; invoke(t64914, NM(476), SITE(39995), t64915, uint32_t(5)); }); });
(void)({ const Value t64917 = P15_34738; ({ const Value t64918[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64919 = K2_34735; ({ const Value t64920[] = {({ const Value t64921 = K2_34735; ({ const Value t64922[] = {({ const Value t64923 = K2_34735; ({ const Value t64924[] = {({ const Value t64925 = L5_34740; ({ const Value t64926[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64925, NM(193), SITE(39996), t64926, uint32_t(1)); }); }), get(L5_34740, NM(579), SITE(39997)), Value(0.35)}; invoke(t64923, NM(556), SITE(39998), t64924, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64927[] = {K2_34735}; call(G.eve3_3916, undefined, t64927, uint32_t(1)); }))))}; invoke(t64921, NM(556), SITE(39999), t64922, uint32_t(3)); }); })}; invoke(t64919, NM(555), SITE(40000), t64920, uint32_t(1)); }); })}; invoke(t64917, NM(476), SITE(40001), t64918, uint32_t(5)); }); });
(void)({ const Value t64928 = P15_34738; ({ const Value t64929[] = {({ const Value t64930 = global(NM(122), SITE(40002)); ({ const Value t64931[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3969, "", 2, {}, 2))}; invoke(t64930, NM(123), SITE(40003), t64931, uint32_t(2)); }); }), ({ const Value t64932[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34739, undefined, t64932, uint32_t(1)); }), Value(1.2)}; invoke(t64928, NM(210), SITE(40004), t64929, uint32_t(3)); }); });
(void)({ const Value t64933 = P15_34738; ({ const Value t64934[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64935[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34739, undefined, t64935, uint32_t(1)); })}; invoke(t64933, NM(476), SITE(40005), t64934, uint32_t(5)); }); });
(void)({ const Value t64936 = P15_34738; ({ const Value t64937[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64938 = K2_34735; ({ const Value t64939[] = {({ const Value t64940 = K2_34735; ({ const Value t64941[] = {({ const Value t64942 = L5_34740; ({ const Value t64943[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64942, NM(193), SITE(40006), t64943, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64944[] = {K2_34735}; call(G.eve3_3916, undefined, t64944, uint32_t(1)); })))))}; invoke(t64940, NM(556), SITE(40007), t64941, uint32_t(3)); }); })}; invoke(t64938, NM(555), SITE(40008), t64939, uint32_t(1)); }); })}; invoke(t64936, NM(476), SITE(40009), t64937, uint32_t(5)); }); });
const Value t64945 = K2_34735; needObject(t64945); Value c2_34742 = get(t64945, NM(186), SITE(40010));
(void)({ const double t64946 = Jmax(2.0, (0.55 * num(get(P15_34738, NM(302), SITE(40011))))); set(c2_34742, NM(290), Value(t64946), SITE(40012)); t64946; });
(void)({ const Value t64948 = ({ const Value t64947[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34739, undefined, t64947, uint32_t(1)); }); set(c2_34742, NM(289), t64948, SITE(40013)); t64948; });
(void)({ const Value t64949 = c2_34742; invoke(t64949, NM(119), SITE(40014), nullptr, uint32_t(0)); });
(void)({ const Value t64950 = c2_34742; ({ const Value t64951[] = {({ const Value t64952 = P15_34738; ({ const Value t64953[] = {Value((-9.6))}; invoke(t64952, NM(477), SITE(40015), t64953, uint32_t(1)); }); }), ({ const Value t64954 = P15_34738; ({ const Value t64955[] = {Value(2.9)}; invoke(t64954, NM(560), SITE(40016), t64955, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34738, NM(302), SITE(40017))))), Value((2.4 * num(get(P15_34738, NM(302), SITE(40018))))), Value(0.5), Value(0.0), Value(G.TAU54_3895)}; invoke(t64950, NM(324), SITE(40019), t64951, uint32_t(7)); }); });
(void)({ const Value t64956 = c2_34742; invoke(t64956, NM(291), SITE(40020), nullptr, uint32_t(0)); });
(void)({ const double t64957 = 0.9; set(c2_34742, NM(290), Value(t64957), SITE(40021)); t64957; });
(void)({ const Value t64958[] = {K2_34735, P15_34738, listed({listed({Value((-19.5)), Value(8.0), TX(2444)}), listed({Value(9.6), Value(7.0), TX(2444)}), listed({Value(14.4), Value(8.4), TX(2444)}), listed({Value(19.6), Value(7.4), TX(2431)})}), s2_34741}; call(G.trees_4029, undefined, t64958, uint32_t(4)); });
for (Walk t64959(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t64959.next();) { Value a2_34746 = t64959.now();
(void)({ const Value t64960 = P15_34738; ({ const Value t64961[] = {Value((num(a2_34746) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t64962[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34739, undefined, t64962, uint32_t(1)); })}; invoke(t64960, NM(476), SITE(40022), t64961, uint32_t(5)); }); });
}
Value t_34743 = ({ const Value t64963[] = {K2_34735}; call(G.hourOf_3905, undefined, t64963, uint32_t(1)); });
if ((less(t_34743, Value(7.0), 1) && less(t_34743, Value(21.0), 0))) {
(void)({ const Value t64964[] = {K2_34735, add(get(i_34736, NM(103), SITE(40023)), Value(4.0)), Value((num(get(i_34736, NM(493), SITE(40024))) - 0.6)), Value((4.0 + ((less(t_34743, Value(11.5), 1) && less(t_34743, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34741, Value(26.0), made(SHAPE(638), {TX(2487)})}; call(G.crowd3_4026, undefined, t64964, uint32_t(7)); });
}
return undefined;
}
Value w3968(const Call& c) { (void)c;  return Value(f3968(c[0], c[1], c[2])); }
// yakatabune 124913
Value f3990(Value K2_34969, Value i_34970, Value T6_34971) { Globals& G = *now_; 
{ double e_34972 = 0.0;
for (; ({ double t65625 = e_34972; (t65625 < (truthy(get(K2_34969, NM(780), SITE(40316))) ? 1.0 : 3.0)); }); (e_34972 = (e_34972 + 1.0))) {
{
const Value t65633 = listOf((truthy(get(K2_34969, NM(780), SITE(40320))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t65626 = T6_34971; ({ const Value t65627[] = {Value(1.0)}; invoke(t65626, NM(61), SITE(40317), t65627, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t65628[] = {({ Value t65632 = ({ Value t65629 = get(K2_34969, NM(502), SITE(40318)); add(t65629, Value((150.0 * e_34972))); }); add(t65632, Value((90.0 * num(({ const Value t65630 = T6_34971; ({ const Value t65631[] = {Value(e_34972)}; invoke(t65630, NM(61), SITE(40319), t65631, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_34972))), Value(190.0), Value(12.0)}; call(G.lap_2984, undefined, t65628, uint32_t(4)); }))); Value u_34973 = element(t65633, 0.0); Value off3_34974 = element(t65633, 1.0); Value h4_34975 = element(t65633, 2.0); Value z_34976 = add(({ Value t65634 = get(i_34970, NM(493), SITE(40321)); add(t65634, Value((e_34972 * 44.0))); }), off3_34974); Value P15_34977 = ({ const Value t65635[] = {K2_34969, ({ const Value t65636 = K2_34969; ({ const Value t65637[] = {add(get(i_34970, NM(103), SITE(40322)), u_34973), z_34976}; invoke(t65636, NM(592), SITE(40323), t65637, uint32_t(2)); }); }), ({ const Value t65638 = K2_34969; ({ const Value t65639[] = {Value(0.0), z_34976}; invoke(t65638, NM(593), SITE(40324), t65639, uint32_t(2)); }); }), Value(({ Value t65640 = get(K2_34969, NM(116), SITE(40325)); (num(t65640) / num(add(z_34976, get(K2_34969, NM(587), SITE(40326))))); })), get(T6_34971, NM(49), SITE(40327)), ({ const Value t65641[] = {h4_34975, Value(0.26)}; call(G.broad_2986, undefined, t65641, uint32_t(2)); })}; call(G.pen6_3907, undefined, t65635, uint32_t(6)); }); Value g_34978 = get(get(K2_34969, NM(186), SITE(40328)), NM(30), SITE(40329));
if ((({ Value t65644 = ({ const Value t65642 = P15_34977; ({ const Value t65643[] = {Value(0.0)}; invoke(t65642, NM(477), SITE(40330), t65643, uint32_t(1)); }); }); less(t65644, Value((num(get(get(K2_34969, NM(476), SITE(40331)), NM(7), SITE(40332))) - 60.0)), 0); }) || ({ Value t65647 = ({ const Value t65645 = P15_34977; ({ const Value t65646[] = {Value(0.0)}; invoke(t65645, NM(477), SITE(40333), t65646, uint32_t(1)); }); }); less(t65647, add(get(K2_34969, NM(595), SITE(40334)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t65648 = 0.8; set(get(K2_34969, NM(186), SITE(40335)), NM(290), Value(t65648), SITE(40336)); t65648; });
Value q2_34979 = get(T6_34971, NM(559), SITE(40337));
(void)({ const Value t65649 = P15_34977; ({ const Value t65650[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t65651[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_34979, undefined, t65651, uint32_t(1)); })}; invoke(t65649, NM(747), SITE(40338), t65650, uint32_t(2)); }); });
(void)({ const Value t65652 = P15_34977; ({ const Value t65653[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t65654 = K2_34969; ({ const Value t65655[] = {({ const Value t65656 = K2_34969; ({ const Value t65657[] = {({ const Value t65658 = get(K2_34969, NM(207), SITE(40339)); ({ const Value t65659[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t65658, NM(193), SITE(40340), t65659, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t65660[] = {K2_34969}; call(G.eve3_3916, undefined, t65660, uint32_t(1)); }))))}; invoke(t65656, NM(556), SITE(40341), t65657, uint32_t(3)); }); })}; invoke(t65654, NM(555), SITE(40342), t65655, uint32_t(1)); }); })}; invoke(t65652, NM(476), SITE(40343), t65653, uint32_t(5)); }); });
(void)({ const Value t65661 = P15_34977; ({ const Value t65662[] = {({ const Value t65663 = global(NM(122), SITE(40344)); ({ const Value t65664[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w3991, "", 2, {}, 2))}; invoke(t65663, NM(123), SITE(40345), t65664, uint32_t(2)); }); }), ({ const Value t65665[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_34979, undefined, t65665, uint32_t(1)); }), Value(1.0)}; invoke(t65661, NM(210), SITE(40346), t65662, uint32_t(3)); }); });
(void)({ const Value t65666 = P15_34977; ({ const Value t65667[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t65668[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_34979, undefined, t65668, uint32_t(1)); })}; invoke(t65666, NM(562), SITE(40347), t65667, uint32_t(2)); }); });
Value l_34980 = Value(array());
{ double k_34983 = 0.0;
for (; (k_34983 < 14.0); (k_34983 = (k_34983 + 1.0))) {
(void)({ const Value t65670 = l_34980; ({ const Value t65671[] = {listed({Value(((-9.6) + (k_34983 * 1.42))), Value(2.55)})}; invoke(t65670, NM(2), SITE(40348), t65671, uint32_t(1)); }); });
} }
if (less(get(P15_34977, NM(302), SITE(40349)), Value(2.4), 1)) {
for (Walk t65672(l_34980); t65672.next();) { const Value t65673 = listOf(t65672.now()); Value x_34984 = element(t65673, 0.0); Value y_34985 = element(t65673, 1.0);
(void)({ const Value t65674 = P15_34977; ({ const Value t65675[] = {x_34984, y_34985, Value(0.3), ({ const Value t65676 = K2_34969; ({ const Value t65677[] = {({ const Value t65678 = K2_34969; ({ const Value t65679[] = {({ const Value t65680 = get(K2_34969, NM(207), SITE(40350)); ({ const Value t65681[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t65680, NM(193), SITE(40351), t65681, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t65682[] = {K2_34969}; call(G.eve3_3916, undefined, t65682, uint32_t(1)); })}; invoke(t65678, NM(556), SITE(40352), t65679, uint32_t(3)); }); })}; invoke(t65676, NM(555), SITE(40353), t65677, uint32_t(1)); }); }), Value(false)}; invoke(t65674, NM(349), SITE(40354), t65675, uint32_t(5)); }); });
}
}
(void)({ const Value t65683[] = {K2_34969, P15_34977, l_34980, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t65684[] = {K2_34969}; call(G.eve3_3916, undefined, t65684, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_3246, undefined, t65683, uint32_t(6)); });
if (less(({ const Value t65685[] = {K2_34969}; call(G.eve3_3916, undefined, t65685, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t65686 = get(K2_34969, NM(186), SITE(40355)); invoke(t65686, NM(35), SITE(40356), nullptr, uint32_t(0)); });
(void)({ const Value t65687 = get(K2_34969, NM(186), SITE(40357)); ({ const Value t65688[] = {({ const Value t65689 = P15_34977; ({ const Value t65690[] = {Value(0.0)}; invoke(t65689, NM(477), SITE(40358), t65690, uint32_t(1)); }); }), ({ const Value t65691 = P15_34977; ({ const Value t65692[] = {Value((-0.6))}; invoke(t65691, NM(560), SITE(40359), t65692, uint32_t(1)); }); })}; invoke(t65687, NM(187), SITE(40360), t65688, uint32_t(2)); }); });
(void)({ const Value t65693 = get(K2_34969, NM(186), SITE(40361)); ({ const Value t65694[] = {Value(1.0), Value(0.16)}; invoke(t65693, NM(188), SITE(40362), t65694, uint32_t(2)); }); });
(void)({ const Value t65695[] = {K2_34969, Value(0.0), Value(0.0), Value((13.0 * num(get(P15_34977, NM(302), SITE(40363))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t65696[] = {K2_34969}; call(G.eve3_3916, undefined, t65696, uint32_t(1)); }))))}; call(G.glow3_3187, undefined, t65695, uint32_t(6)); });
(void)({ const Value t65697 = get(K2_34969, NM(186), SITE(40364)); invoke(t65697, NM(40), SITE(40365), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t65698 = g_34978; set(get(K2_34969, NM(186), SITE(40366)), NM(30), t65698, SITE(40367)); t65698; });
}
} }
return undefined;
}
Value w3990(const Call& c) { (void)c;  return Value(f3990(c[0], c[1], c[2])); }
// crowns 129336
Value f4056(Value sc_35519, Value X_35520, Value z_35521, Value side8_35522) { Globals& G = *now_; 
Value w_35523 = get(sc_35519, NM(4), SITE(41018));
if (!equal(get(get(w_35523, NM(104), SITE(41019)), NM(80), SITE(41020)), TX(560))) {
return f1150(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35524 = ({ const Value t66908[] = {z_35521}; call(G.rowOf2_4177, undefined, t66908, uint32_t(1)); }); Value sd_35525 = get(w_35523, NM(492), SITE(41021)); Value x_35526 = add(X_35520, Value((less(side8_35522, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35527 = ({ Value t66910 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66910, (less(({ const Value t66909[] = {sd_35525, Value(80.0), Value(double(i32((num(x_35526) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66909, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66913 = ({ const Value t66911[] = {sd_35525, add(Value(3585.0), n3_35524), Value((num(x_35526) / 130.0))}; call(G.noise_269, undefined, t66911, uint32_t(3)); }); add(t66913, Value((0.3 * num(({ const Value t66912[] = {sd_35525, add(Value(3586.0), n3_35524), Value((num(x_35526) / 40.0))}; call(G.noise_269, undefined, t66912, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35527;
}
Value d_35528 = get(sc_35519, NM(614), SITE(41022)); Value r4_35529 = ({ const Value t66914 = G.WHEN_3909; ({ const Value t66915[] = {d_35528}; invoke(t66914, NM(53), SITE(41023), t66915, uint32_t(1)); }); }); double b_35530 = ({ Value t66918 = ({ const Value t66916 = G.WHEN_3909; ({ const Value t66917[] = {d_35528}; invoke(t66916, NM(294), SITE(41024), t66917, uint32_t(1)); }); }); (num(t66918) * (1.0 - num(r4_35529))); });
return ({ const Value t66919[] = {({ const Value t66920[] = {f1150((less(({ const Value t66921[] = {sd_35525, Value(81.0), Value(double(i32((num(x_35526) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66921, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66922[] = {sd_35525, Value(82.0), Value(double(i32((num(x_35526) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66922, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35529}; call(G.mixc6_4174, undefined, t66920, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35530 * 0.85))}; call(G.mixc6_4174, undefined, t66919, uint32_t(3)); });
}
// function 130009
Value w4163(const Call& c) { (void)c;   const Value o_36229 = c.fn->held_()[0]; const Value sc_36224 = c.fn->held_()[1];  Value e_36261 = c[0]; 
return listed({Value((0.22 * num(({ Value t68155 = ({ const Value t68153 = o_36229; ({ const Value t68154[] = {e_36261}; invoke(t68153, NM(7), SITE(41921), t68154, uint32_t(1)); }); }); add(t68155, Value((0.35 * num(get(e_36261, NM(493), SITE(41922)))))); })))), Value((2150.0 + (2.6 * ({ Value t68158 = get(e_36261, NM(140), SITE(41923)); (num(t68158) - num(({ const Value t68156 = get(sc_36224, NM(4), SITE(41924)); ({ const Value t68157[] = {get(e_36261, NM(103), SITE(41925))}; invoke(t68156, NM(42), SITE(41926), t68157, uint32_t(1)); }); }))); }))))});
}
// wet7 132043
double f4374(double y_37829, Value B14_37794) { Globals& G = *now_; 
return (less(get(B14_37794, NM(1831), SITE(43667)), Value(1.0), 1) ? 1.0 : (1.0 - (0.22 * (1.0 - num(({ const Value t70720[] = {Value(y_37829), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t70720, uint32_t(3)); }))))));
}
// function 132305
Value w4411(const Call& c) { (void)c;     Value u_38129 = c[0]; 
return u_38129;
}
// patch6 134707
Value f4451(Value X_38502, Value o_38503, double l_38504, double w_38505, Value f3_38506, double k_38507, Value out10_38494) { if (missing(k_38507)) k_38507 = 0.0; 
return ({ const Value t71789 = out10_38494; ({ const Value t71790[] = {made(SHAPE(683), {listed({listed({X_38502, add(o_38503, Value(k_38507))}), listed({add(X_38502, Value((l_38504 * 0.3))), Value((num(o_38503) - (w_38505 * 0.1)))}), listed({add(X_38502, Value(l_38504)), add(o_38503, Value((k_38507 * 0.5)))}), listed({add(X_38502, Value((l_38504 * 0.85))), add(o_38503, Value((w_38505 * 0.9)))}), listed({add(X_38502, Value((l_38504 * 0.2))), add(o_38503, Value(w_38505))})}), f3_38506})}; invoke(t71789, NM(2), SITE(44170), t71790, uint32_t(1)); }); });
}
// function 137753
Value w4617(const Call& c) { (void)c;   const Value w_39662 = c.fn->held_()[0];  Value v_39686 = c[0]; 
return Value(less(v_39686, Value((num(w_39662) * 1.1)), 1));
}
// function 137790
Value w4621(const Call& c) { (void)c;     Value q2_39705 = c[0]; 
return element(q2_39705, 0.0);
}
// function 138384
Value w4730(const Call& c) { (void)c;   Box* phi_40313 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back6_40338 = truthy(c.fn->held_()[1]);  Value s2_40340 = c[0]; 
return Value(({ double t74843 = ({ double t74840 = ({ double t74839 = std::fabs(num(get(s2_40340, NM(321), SITE(46403)))); Jmax(t74839, std::fabs(num(get(s2_40340, NM(322), SITE(46404))))); }); (t74840 * std::sin(num(phi_40313->v))); }); (t74843 + ({ Value t74842 = (back6_40338 ? ({ Value t74841 = get(s2_40340, NM(129), SITE(46405)); add(t74841, get(s2_40340, NM(1079), SITE(46406))); }) : Value((-num(get(s2_40340, NM(129), SITE(46407)))))); (num(t74842) * std::cos(num(phi_40313->v))); })); }));
}
// body 138446
Value w4742(const Call& c) { (void)c;   const Value at19_40396 = c.fn->held_()[0]; const Value ex_40394 = c.fn->held_()[1]; const Value eb_40395 = c.fn->held_()[2]; const Value H7_40386 = c.fn->held_()[3];  Value s2_40400 = c[0]; 
return made(SHAPE(708), {at19_40396, ex_40394, eb_40395, get(H7_40386, NM(619), SITE(46431)), Value((truthy(({ const Value t74881 = ({ const Value t74880 = get(s2_40400, NM(176), SITE(46432)); truthy(t74880) ? t74880 : Value(equal(get(s2_40400, NM(1870), SITE(46433)), TX(2611))); }); truthy(t74881) ? t74881 : Value(equal(get(s2_40400, NM(1870), SITE(46434)), TX(2299))); })) ? 0.0 : 8.0))});
}
// mast4 140602
bool f4941(double X_41726, double i0_41685, double G23_41680, double i1_41686) { 
return ((X_41726 > (i0_41685 * G23_41680)) && (X_41726 < (i1_41686 * G23_41680)));
}
// function 144619
Value w5125(const Call& c) { (void)c;     Value p_42806 = c[0]; Value q2_42807 = c[1]; 
return Value((num(p_42806) - num(q2_42807)));
}
// function 144913
Value w5202(const Call& c) { (void)c;   const Value p_43101 = c.fn->held_()[0]; const Value a2_43109 = c.fn->held_()[1]; const double kS_42510 = num(c.fn->held_()[2]); const double S44_42502 = num(c.fn->held_()[3]); const double sideY_42511 = num(c.fn->held_()[4]); const double TT_42504 = num(c.fn->held_()[5]);  Value v_43151 = c[0]; 
return (truthy(get(p_43101, NM(145), SITE(49445))) ? ({ Value t79732 = add(a2_43109, Value(3.0)); f5113(t79732, element(v_43151, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145185
Value w5264(const Call& c) { (void)c;     Value a2_43551 = c[0]; Value b_43552 = c[1]; 
return (({ double t79905 = ({ double t79903 = std::fabs(num(get(b_43552, NM(7), SITE(49506)))); (t79903 * num(get(b_43552, NM(61), SITE(49507)))); }); (t79905 > ({ double t79904 = std::fabs(num(get(a2_43551, NM(7), SITE(49508)))); (t79904 * num(get(a2_43551, NM(61), SITE(49509)))); })); }) ? b_43552 : a2_43551);
}
// function 154674
Value w5384(const Call& c) { (void)c;     Value v_44551 = c[0]; 
return Value(((num(v_44551) * 0.98) + 6.0));
}
// tree4 168818
Value f5532(Value counts_45505, Value vals_45506) { Globals& G = *now_; 
Value quick2_45507 = ({ const Value t83774 = ({ const Value t83773[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_5584) & 31))))}; construct(global(NM(1407), SITE(52349)), t83773, uint32_t(1)); }); ({ const Value t83775[] = {Value((-1.0))}; invoke(t83774, NM(204), SITE(52350), t83775, uint32_t(1)); }); }); Value first4_45508 = ({ const Value t83776[] = {Value(18.0)}; construct(global(NM(1407), SITE(52351)), t83776, uint32_t(1)); }); Value from4_45509 = ({ const Value t83777[] = {Value(18.0)}; construct(global(NM(1407), SITE(52352)), t83777, uint32_t(1)); }); Value most2_45510 = ({ const Value t83779 = ({ const Value t83778[] = {Value(18.0)}; construct(global(NM(1407), SITE(52353)), t83778, uint32_t(1)); }); ({ const Value t83780[] = {Value((-1.0))}; invoke(t83779, NM(204), SITE(52354), t83780, uint32_t(1)); }); });
double code_45511 = 0.0; double k_45512 = 0.0;
{ double n3_45513 = 1.0;
for (; (n3_45513 <= 16.0); (n3_45513 = (n3_45513 + 1.0))) {
{
(void)({ double t83783 = n3_45513; ({ const double t83782 = code_45511; put(first4_45508, Value(t83783), Value(t83782)); t83782; }); });
(void)({ double t83785 = n3_45513; ({ const double t83784 = k_45512; put(from4_45509, Value(t83785), Value(t83784)); t83784; }); });
{ double i_45514 = 0.0;
for (; ({ double t83787 = i_45514; less(Value(t83787), element(counts_45505, (n3_45513 - 1.0)), 0); }); (i_45514 = (i_45514 + 1.0)), (code_45511 = (code_45511 + 1.0)), (k_45512 = (k_45512 + 1.0))) {
if (({ double t83788 = n3_45513; (t83788 <= G.QUICK2_5584); })) {
{
double a2_45515 = ({ double t83790 = code_45511; double(int32_t(u32(t83790) << (u32(({ double t83789 = G.QUICK2_5584; (t83789 - n3_45513); })) & 31))); }); double b_45516 = double(int32_t(u32(1.0) << (u32(({ double t83791 = G.QUICK2_5584; (t83791 - n3_45513); })) & 31)));
{ double q2_45517 = 0.0;
for (; (q2_45517 < b_45516); (q2_45517 = (q2_45517 + 1.0))) {
(void)({ double t83795 = (a2_45515 + q2_45517); ({ const Value t83794 = ({ double t83793 = (n3_45513 * 256.0); add(Value(t83793), element(vals_45506, k_45512)); }); put(quick2_45507, Value(t83795), t83794); t83794; }); });
} }
}
}
} }
(void)({ double t83797 = n3_45513; ({ const double t83796 = (truthy(element(counts_45505, (n3_45513 - 1.0))) ? (code_45511 - 1.0) : (-1.0)); put(most2_45510, Value(t83797), Value(t83796)); t83796; }); });
(void)(code_45511 = double(int32_t(u32(code_45511) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(827), {quick2_45507, first4_45508, from4_45509, most2_45510, vals_45506});
}
// function 171286
Value w5553(const Call& c) { (void)c;   const Value step5_45699 = c.fn->held_()[0];  Value x2_45709 = c[0]; 
return Value(equal(get(x2_45709, NM(80), SITE(52704)), step5_45699));
}
// function 171470
Value w5641(const Call& c) { (void)c;   const Value c2_45954 = c.fn->held_()[0];  Value g_45956 = c[0]; 
return Value(({ Value t84832 = get(g_45956, NM(1141), SITE(53439)); !equal(t84832, get(c2_45954, NM(80), SITE(53440))); }));
}
// pay2 173370
Value f5772(Value s2_46386, Value v_46387, Value what_46388) { 
(void)(v_46387 = Value(Jround(num(v_46387))));
(void)({ const Value t85801 = s2_46386; const Value t85803 = get(t85801, NM(2120), SITE(54402)); const Value t85804 = add(t85803, v_46387); set(t85801, NM(2120), t85804, SITE(54403)); t85804; });
(void)({ Value t85808 = get(s2_46386, NM(2178), SITE(54405)); ({ const Value t85807 = ({ Value t85806 = ({ const Value t85805 = element(get(s2_46386, NM(2178), SITE(54404)), what_46388); truthy(t85805) ? t85805 : Value(0.0); }); add(t85806, v_46387); }); put(t85808, what_46388, t85807); t85807; }); });
if (truthy(v_46387)) {
{
(void)({ const Value t85811 = ({ const Value t85810 = s2_46386; Value t85809 = get(t85810, NM(2253), SITE(54406)); if (!truthy(t85809)) { t85809 = Value(array()); set(t85810, NM(2253), t85809, SITE(54407)); } t85809; }); ({ const Value t85812[] = {listed({what_46388, v_46387})}; invoke(t85811, NM(2), SITE(54408), t85812, uint32_t(1)); }); });
if (truthy(get(s2_46386, NM(2254), SITE(54409)))) {
(void)({ const Value t85815 = ({ const Value t85814 = get(s2_46386, NM(2254), SITE(54412)); Value t85813 = get(t85814, NM(2253), SITE(54410)); if (!truthy(t85813)) { t85813 = Value(array()); set(t85814, NM(2253), t85813, SITE(54411)); } t85813; }); ({ const Value t85816[] = {listed({what_46388, v_46387})}; invoke(t85815, NM(2), SITE(54413), t85816, uint32_t(1)); }); });
}
}
}
return v_46387;
}
Value w5772(const Call& c) { (void)c;  return Value(f5772(c[0], c[1], c[2])); }
// function 174123
Value w5860(const Call& c) { (void)c;   const Value what_46711 = c.fn->held_()[0];  Value x_46721 = c[0]; 
return Value(equal(get(x_46721, NM(116), SITE(55344)), what_46711));
}
// u 175031
Value f5868(double n3_46744, Value s2_46733, Value q2_46734) { Globals& G = *now_; 
return ({ const Value t86953[] = {({ const Value t86954 = get(s2_46733, NM(492), SITE(55369)); truthy(t86954) ? t86954 : Value(1.0); }), ({ const Value t86955[] = {s2_46733}; call(G.stamp2_5842, undefined, t86955, uint32_t(1)); }), lengthOf(get(q2_46734, NM(221), SITE(55370)), SITE(55371)), Value(n3_46744)}; call(G.hash_268, undefined, t86953, uint32_t(4)); });
}
// pairOff 175316
Value f5903(Value s2_46850, Value e_46851, Value x_46852, Value y_46853) { Globals& G = *now_; 

return (truthy(get(({ const Value t87432[] = {f5904(x_46852, e_46851, s2_46850), f5904(y_46853, e_46851, s2_46850), made(SHAPE(953), {get(e_46851, NM(2304), SITE(55850)), get(e_46851, NM(211), SITE(55851))})}; call(G.decide_8277, undefined, t87432, uint32_t(3)); }), NM(154), SITE(55852))) ? x_46852 : y_46853);
}
// function 177063
Value w6029(const Call& c) { (void)c;     Value p2_47317 = c[0]; 
return f2051(p2_47317, Value(22.0), made(SHAPE(992), {Value(0.0)}));
}
// function 177116
Value w6034(const Call& c) { (void)c;     Value q2_47349 = c[0]; 
return listed({get(q2_47349, NM(80), SITE(57689)), q2_47349});
}
// function 178191
Value w6145(const Call& c) { (void)c;   const bool old3_47714 = truthy(c.fn->held_()[0]); const Value i1_47700 = c.fn->held_()[1]; const Value i2_47701 = c.fn->held_()[2];  Value p2_47723 = c[0]; 
return f2051(p2_47723, (old3_47714 ? i1_47700 : i2_47701), made(SHAPE(992), {Value(0.0)}));
}
// wall6 179390
Value f6238(Value f3_48074, Value p_48036, Value X_48031, Value a0_48049, Value B14_48035) { 
return ({ const Value t90974 = p_48036; ({ const Value t90975[] = {({ const Value t90976[] = {a0_48049}; call(X_48031, undefined, t90976, uint32_t(1)); }), B14_48035, f3_48074}; invoke(t90974, NM(81), SITE(58649), t90975, uint32_t(3)); }); });
}
// function 180189
Value w6284(const Call& c) { (void)c;     Value p2_48237 = c[0]; 
(void)({ const Value t91689 = p2_48237; ({ const Value t91690[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(1038), {Value(1.0)})}; invoke(t91689, NM(1141), SITE(59001), t91690, uint32_t(5)); }); });
return undefined;
}
// seizes 181547
Value f6404(Value c2_48524, Value d_48525) { 
const Value t92557 = c2_48524; needObject(t92557); Value P15_48526 = get(t92557, NM(876), SITE(59463)); Value G23_48527 = get(t92557, NM(703), SITE(59464)); Value X_48528 = add(get(G23_48527, NM(166), SITE(59465)), Value(0.42)); double dead2_48529 = 5.4; double x02_48530 = (num(get(G23_48527, NM(2148), SITE(59466))) - 0.52); double len3_48531 = 14.0; double mid6_48532 = (num(add(add(get(G23_48527, NM(394), SITE(59467)), X_48528), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48531), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_48529), Value(function(w6405, "view", 1, {Value(x02_48530), Value(mid6_48532)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(11.2), TX(3070), TX(4703)})}), listed({listed({Value(dead2_48529), TX(268), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48531)})}), Value(function(w6406, "at", 1, {Value(dead2_48529), X_48528, G23_48527, d_48525, Value(x02_48530)}, 0))});
}
Value w6404(const Call& c) { (void)c;  return Value(f6404(c[0], c[1])); }
// function 183511
Value w6669(const Call& c) { (void)c;   const Value st6_49517 = c.fn->held_()[0]; const Value q2_49519 = c.fn->held_()[1]; const Value id_49518 = c.fn->held_()[2];   
return ({ const bool t94249 = equal(get(st6_49517, NM(2252), SITE(60537)), q2_49519); !t94249 ? Value(t94249) : f6668(0.0, id_49518, st6_49517, q2_49519); });
}
// function 185045
Value w6709(const Call& c) { (void)c;   const Value l2_49717 = c.fn->held_()[0];  Value q2_49718 = c[0]; 
return Value(({ Value t94670 = get(q2_49718, NM(80), SITE(60889)); equal(t94670, get(l2_49717, NM(80), SITE(60890))); }));
}
// function 185047
Value w6710(const Call& c) { (void)c;   const Value s2_49711 = c.fn->held_()[0];  Value q3_49721 = c[0]; 
return ({ const Value t94676 = get(q3_49721, NM(2331), SITE(60891)); !truthy(t94676) ? t94676 : Value(!truthy(({ Value t94672; t94672 = ({ const Value t94675 = ({ const Value t94673 = get(s2_49711, NM(1314), SITE(60892)); ({ const Value t94674[] = {Value(function(w6711, "", 1, {q3_49721}, 2))}; invoke(t94673, NM(208), SITE(60893), t94674, uint32_t(1)); }); }); if (t94675.none()) goto L94671; get(t94675, NM(2331), SITE(60894)); }); L94671: t94672; }))); });
}
// DAWN 190929
Value f6796(double go4_50073) { 
return made(SHAPE(1199), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_50073 == 1.0) ? listed({listed({Value(0.3), TX(1583), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5030), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5030), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5032), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6797, "back", 3, {}, 2)), Value(function(w6798, "live", 3, {Value(go4_50073)}, 2))});
}
// live 2850
Value w7269(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value fuel2_51348 = c.fn->held_()[1]; const Value oilP2_51345 = c.fn->held_()[2]; const Value volt2_51350 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value clamp65_51344 = c.fn->held_()[5]; const Value press3_51349 = c.fn->held_()[6]; const Value SANS3_51356 = c.fn->held_()[7]; const Value SOFT11_51360 = c.fn->held_()[8]; const Value TOP17_51364 = c.fn->held_()[9]; const Value bodyOf3_51354 = c.fn->held_()[10]; const Value U2_51353 = c.fn->held_()[11];  Value p_52141 = c[0]; Value S44_52142 = c[1]; Value D11_52143 = c[2]; Value v_52144 = c[3]; 
Value t_52145 = get(v_52144, NM(174), SITE(67141)); Value N8_52146 = TX(5955); Value hub2_52147 = TX(5567);
(void)({ const Value t101792 = listed({listed({({ const Value t101788[] = {t_52145}; call(water5_51347, undefined, t101788, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101789[] = {t_52145, D11_52143}; call(fuel2_51348, undefined, t101789, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101790[] = {t_52145}; call(oilP2_51345, undefined, t101790, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101791[] = {t_52145}; call(volt2_51350, undefined, t101791, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101793[] = {Value(function(w7270, "", 1, {clk2_51342, clamp65_51344, p_52141, N8_52146, self}, 2))}; invoke(t101792, NM(21), SITE(67142), t101793, uint32_t(1)); }); });
for (Walk t101794(get(self, NM(1257), SITE(67143))); t101794.next();) { const Value t101795 = listOf(t101794.now()); Value X_52155 = element(t101795, 0.0); Value y_52156 = element(t101795, 1.0);
{
(void)({ const Value t101796 = p_52141; ({ const Value t101797[] = {X_52155, y_52156, Value(6.0), hub2_52147}; invoke(t101796, NM(349), SITE(67144), t101797, uint32_t(4)); }); });
(void)({ const Value t101798 = p_52141; ({ const Value t101799[] = {X_52155, y_52156, Value(6.0), Value(0.7), TX(5956)}; invoke(t101798, NM(48), SITE(67145), t101799, uint32_t(5)); }); });
}
}
Value b_52148 = ({ const Value t101800[] = {({ const Value t101801[] = {t_52145, D11_52143}; call(press3_51349, undefined, t101801, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp65_51344, undefined, t101800, uint32_t(3)); });
{ double k_52157 = 0.0;
for (; (k_52157 < 8.0); (k_52157 = (k_52157 + 1.0))) {
{
Value w_52158 = ({ const Value t101803[] = {Value((210.0 - (7.6 * k_52157)))}; call(clk2_51342, undefined, t101803, uint32_t(1)); }); double c2_52159 = std::cos(num(w_52158)); double s2_52160 = std::sin(num(w_52158));
(void)({ const Value t101804 = p_52141; ({ const Value t101805[] = {(({ double t101806 = (num(b_52148) * 8.0); (t101806 > (k_52157 + 0.5)); }) ? TX(5556) : TX(5700)), Value(3.0), Value((58.0 + (c2_52159 * 48.5))), Value((2.0 + (s2_52160 * 48.5))), Value((58.0 + (c2_52159 * 44.5))), Value((2.0 + (s2_52160 * 44.5)))}; invoke(t101804, NM(49), SITE(67146), t101805, uint32_t(6)); }); });
}
} }
(void)({ const Value t101812 = listed({listed({TX(5832), ({ const Value t101807 = get(v_52144, NM(220), SITE(67147)); !truthy(t101807) ? t101807 : Value(!truthy(get(t_52145, NM(2542), SITE(67148)))); })}), listed({TX(5832), ({ const Value t101810 = ({ const Value t101808 = get(v_52144, NM(220), SITE(67149)); !truthy(t101808) ? t101808 : get(t_52145, NM(2542), SITE(67150)); }); !truthy(t101810) ? t101810 : Value(less(({ const Value t101809 = get(t_52145, NM(2710), SITE(67151)); truthy(t101809) ? t101809 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5556), ({ const Value t101811 = get(v_52144, NM(220), SITE(67152)); !truthy(t101811) ? t101811 : Value(!!truthy(get(t_52145, NM(2711), SITE(67153)))); })}), listed({TX(5832), Value(!!truthy(get(t_52145, NM(1516), SITE(67154))))})}); ({ const Value t101813[] = {Value(function(w7271, "", 2, {p_52141}, 2))}; invoke(t101812, NM(21), SITE(67155), t101813, uint32_t(1)); }); });
(void)f7158(p_52141, get(v_52144, NM(1114), SITE(67156)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t101814 = p_52141; ({ const Value t101815[] = {get(v_52144, NM(38), SITE(67157)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101816 = v_52144; ({ const Value t101817[] = {TX(5947), TX(5957)}; invoke(t101816, NM(190), SITE(67158), t101817, uint32_t(2)); }); }), ({ Obj* t101818 = object(2); copyInto(t101818, SANS3_51356); t101818->put(NM(1961), Value(15.0)); Value{t101818}; })}; invoke(t101814, NM(2746), SITE(67159), t101815, uint32_t(6)); }); });
for (Walk t101819(listed({listed({Value((-58.0)), ({ const Value t101821[] = {Value(((-132.0) + (264.0 * num(f7163(v_52144, f7159(D11_52143, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101821, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101822 = p_52141; ({ const Value t101823[] = {S44_52142, get(v_52144, NM(0), SITE(67160))}; invoke(t101822, NM(1506), SITE(67161), t101823, uint32_t(2)); }); })})})); t101819.next();) { const Value t101820 = listOf(t101819.now()); Value X_52164 = element(t101820, 0.0); Value w_52165 = element(t101820, 1.0);
{
(void)({ const Value t101824 = p_52141; ({ const Value t101825[] = {X_52164, Value(2.0), w_52165, TX(5536), Value(51.0), Value(3.6), N8_52146, Value(0.0)}; invoke(t101824, NM(1516), SITE(67162), t101825, uint32_t(8)); }); });
(void)({ const Value t101826 = p_52141; ({ const Value t101827[] = {X_52164, Value(2.0), Value(10.4), hub2_52147}; invoke(t101826, NM(349), SITE(67163), t101827, uint32_t(4)); }); });
(void)({ const Value t101828 = p_52141; ({ const Value t101829[] = {X_52164, Value(2.0), Value(10.4), Value(0.9), TX(5956)}; invoke(t101828, NM(48), SITE(67164), t101829, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3580
Value w7340(const Call& c) { (void)c;   const Value figured_51372 = c.fn->held_()[0]; const Value SOFT11_51360 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2]; const double PI42_51368 = num(c.fn->held_()[3]); const Value TOP17_51364 = c.fn->held_()[4]; const Value bodyOf3_51354 = c.fn->held_()[5];  Value p_52636 = c[0]; Value S44_52637 = c[1]; Value D11_52638 = c[2]; 
Value W9_52639 = TX(5480); Value x_52640 = get(p_52636, NM(7), SITE(67789));
(void)({ const Value t102920 = p_52636; ({ const Value t102921[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t102922 = p_52636; ({ const Value t102923[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6106), TX(6079), TX(1894)}; invoke(t102922, NM(335), SITE(67790), t102923, uint32_t(7)); }); }), TX(5798), Value(1.4)}; invoke(t102920, NM(581), SITE(67791), t102921, uint32_t(5)); }); });
(void)({ const Value t102924 = p_52636; ({ const Value t102925[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t102926 = p_52636; ({ const Value t102927[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6107), TX(6108), TX(6109)}; invoke(t102926, NM(335), SITE(67792), t102927, uint32_t(7)); }); }), TX(6110), Value(1.2)}; invoke(t102924, NM(581), SITE(67793), t102925, uint32_t(5)); }); });
(void)({ const Value t102928 = p_52636; ({ const Value t102929[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4420)}; invoke(t102928, NM(120), SITE(67794), t102929, uint32_t(5)); }); });
(void)({ const Value t102930 = p_52636; ({ const Value t102931[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t102932 = p_52636; ({ const Value t102933[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6111), TX(6112), TX(6113)}; invoke(t102932, NM(335), SITE(67795), t102933, uint32_t(7)); }); })}; invoke(t102930, NM(349), SITE(67796), t102931, uint32_t(4)); }); });
(void)({ const Value t102934 = p_52636; ({ const Value t102935[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6110)}; invoke(t102934, NM(48), SITE(67797), t102935, uint32_t(5)); }); });
(void)({ const Value t102936 = p_52636; ({ const Value t102937[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5543)}; invoke(t102936, NM(349), SITE(67798), t102937, uint32_t(4)); }); });
(void)({ const Value t102938 = p_52636; ({ const Value t102939[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5790)}; invoke(t102938, NM(914), SITE(67799), t102939, uint32_t(5)); }); });
(void)({ const Value t102940 = p_52636; ({ const Value t102941[] = {Value(72.0), Value(8.0), Value(61.0), TX(5543)}; invoke(t102940, NM(349), SITE(67800), t102941, uint32_t(4)); }); });
(void)({ const Value t102942 = p_52636; ({ const Value t102943[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t102944 = p_52636; ({ const Value t102945[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t102944, NM(312), SITE(67801), t102945, uint32_t(3)); }); })}; invoke(t102942, NM(48), SITE(67802), t102943, uint32_t(5)); }); });
(void)({ const Value t102946 = p_52636; ({ const Value t102947[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5790)}; invoke(t102946, NM(914), SITE(67803), t102947, uint32_t(5)); }); });
Value km_52641 = f7160(D11_52638, TOP17_51364, bodyOf3_51354);
(void)({ const Value t102948[] = {p_52636, Value((-64.0)), Value(8.0), Value(61.0), km_52641, made(SHAPE(1337), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51360, Value((less(km_52641, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51372, undefined, t102948, uint32_t(6)); });
(void)({ const Value t102949 = p_52636; ({ const Value t102950[] = {get(U2_51353, NM(126), SITE(67804)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52639}; invoke(t102949, NM(440), SITE(67805), t102950, uint32_t(5)); }); });
(void)({ const Value t102951 = p_52636; ({ const Value t102952[] = {S44_52637, Value(54.0), made(SHAPE(1300), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52639, W9_52639, W9_52639})})}; invoke(t102951, NM(2747), SITE(67806), t102952, uint32_t(3)); }); });
(void)({ const Value t102953 = p_52636; ({ const Value t102954[] = {S44_52637, get(S44_52637, NM(24), SITE(67807)), get(S44_52637, NM(130), SITE(67808)), Value(47.0), Value(2.6), TX(6065)}; invoke(t102953, NM(1116), SITE(67809), t102954, uint32_t(6)); }); });
(void)({ const Value t102955 = p_52636; ({ const Value t102956[] = {S44_52637, Value(36.0), Value(11.5), W9_52639, made(SHAPE(1313), {SOFT11_51360})}; invoke(t102955, NM(2748), SITE(67810), t102956, uint32_t(5)); }); });
(void)({ const Value t102957 = p_52636; ({ const Value t102958[] = {TX(5940), Value(72.0), Value((-10.0)), Value(7.2), W9_52639}; invoke(t102957, NM(440), SITE(67811), t102958, uint32_t(5)); }); });
(void)({ const Value t102959 = p_52636; ({ const Value t102960[] = {add(TX(5533), get(S44_52637, NM(2749), SITE(67812))), Value(72.0), Value(30.0), Value(7.0), TX(6114)}; invoke(t102959, NM(440), SITE(67813), t102960, uint32_t(5)); }); });
(void)({ const Value t102961 = x_52640; invoke(t102961, NM(35), SITE(67814), nullptr, uint32_t(0)); });
(void)({ const Value t102962 = x_52640; ({ const Value t102963[] = {Value((-64.0)), Value(63.0)}; invoke(t102962, NM(187), SITE(67815), t102963, uint32_t(2)); }); });
(void)({ const Value t102964 = x_52640; ({ const Value t102965[] = {Value(PI42_51368)}; invoke(t102964, NM(279), SITE(67816), t102965, uint32_t(1)); }); });
(void)({ const Value t102966 = p_52636; ({ const Value t102967[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52639}; invoke(t102966, NM(476), SITE(67817), t102967, uint32_t(6)); }); });
(void)({ const Value t102968 = x_52640; invoke(t102968, NM(40), SITE(67818), nullptr, uint32_t(0)); });
(void)({ const Value t102969 = p_52636; ({ const Value t102970[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5526), TX(5689)}; invoke(t102969, NM(476), SITE(67819), t102970, uint32_t(7)); }); });
(void)({ const Value t102971 = p_52636; ({ const Value t102972[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5689)}; invoke(t102971, NM(476), SITE(67820), t102972, uint32_t(6)); }); });
{ double i_52642 = 1.0;
for (; (i_52642 < 5.0); (i_52642 = (i_52642 + 1.0))) {
(void)({ const Value t102974 = p_52636; ({ const Value t102975[] = {TX(6115), Value(1.0), Value(137.0), Value((70.0 - (i_52642 * 17.0))), Value(142.0), Value((70.0 - (i_52642 * 17.0)))}; invoke(t102974, NM(49), SITE(67821), t102975, uint32_t(6)); }); });
} }
for (Walk t102976(listed({Value((-146.0))})); t102976.next();) { Value X_52643 = t102976.now();
{
(void)({ const Value t102977 = p_52636; ({ const Value t102978[] = {X_52643, Value(52.0), Value(9.6), TX(5526)}; invoke(t102977, NM(349), SITE(67822), t102978, uint32_t(4)); }); });
(void)({ const Value t102979 = p_52636; ({ const Value t102980[] = {X_52643, Value(52.0), Value(8.6), ({ const Value t102981 = p_52636; ({ const Value t102982[] = {X_52643, Value(43.0), X_52643, Value(61.0), TX(6116), TX(6117)}; invoke(t102981, NM(335), SITE(67823), t102982, uint32_t(6)); }); })}; invoke(t102979, NM(349), SITE(67824), t102980, uint32_t(4)); }); });
(void)({ const Value t102983 = p_52636; ({ const Value t102984[] = {X_52643, Value(52.0), Value(4.6), TX(6118)}; invoke(t102983, NM(349), SITE(67825), t102984, uint32_t(4)); }); });
}
}
return undefined;
}
// live 3669
Value w7344(const Call& c) { (void)c;   const Value SANS3_51356 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value SOFT11_51360 = c.fn->held_()[2]; const Value clamp65_51344 = c.fn->held_()[3]; const Value U2_51353 = c.fn->held_()[4];  Value p_52669 = c[0]; Value S44_52670 = c[1]; Value D11_52671 = c[2]; Value v_52672 = c[3]; 
Value t_52673 = get(v_52672, NM(174), SITE(67871));
(void)f7158(p_52669, get(v_52672, NM(1114), SITE(67872)), Value((-66.0)), Value(26.0), 12.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ const Value t103059 = p_52669; ({ const Value t103060[] = {get(v_52672, NM(38), SITE(67873)), Value(84.0), Value(42.0), Value(16.0), ({ const Value t103061 = v_52672; ({ const Value t103062[] = {TX(5480), TX(6122)}; invoke(t103061, NM(190), SITE(67874), t103062, uint32_t(2)); }); }), ({ Obj* t103063 = object(2); copyInto(t103063, SANS3_51356); t103063->put(NM(1961), Value(18.0)); Value{t103063}; })}; invoke(t103059, NM(2746), SITE(67875), t103060, uint32_t(6)); }); });
for (Walk t103064(listed({listed({Value((-11.0)), TX(6129), ({ const Value t103067 = get(v_52672, NM(220), SITE(67876)); !truthy(t103067) ? t103067 : Value(less(({ const Value t103066 = get(t_52673, NM(2710), SITE(67877)); truthy(t103066) ? t103066 : Value(0.0); }), Value(0.5), 0)); })}), listed({Value(0.0), TX(5556), ({ const Value t103068 = get(v_52672, NM(220), SITE(67878)); !truthy(t103068) ? t103068 : Value(!!truthy(get(t_52673, NM(2711), SITE(67879)))); })}), listed({Value(11.0), TX(6130), ({ const Value t103069 = get(v_52672, NM(220), SITE(67880)); !truthy(t103069) ? t103069 : Value(equal(get(v_52672, NM(38), SITE(67881)), TX(18))); })})})); t103064.next();) { const Value t103065 = listOf(t103064.now()); Value X_52674 = element(t103065, 0.0); Value c2_52675 = element(t103065, 1.0); Value on14_52676 = element(t103065, 2.0);
(void)({ const Value t103070 = p_52669; ({ const Value t103071[] = {X_52674, Value(87.0), Value(3.6), c2_52675, on14_52676, TX(5877)}; invoke(t103070, NM(133), SITE(67882), t103071, uint32_t(6)); }); });
}
(void)({ const Value t103072 = p_52669; ({ const Value t103073[] = {Value((-66.0)), Value((-12.0)), ({ const Value t103074[] = {Value(((-140.0) + (280.0 * num(f7163(v_52672, Value(220.0), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t103074, uint32_t(1)); }), TX(5536), Value(64.0), Value(4.0), TX(6131), Value(14.0)}; invoke(t103072, NM(1516), SITE(67883), t103073, uint32_t(8)); }); });
(void)({ const Value t103075 = p_52669; ({ const Value t103076[] = {Value((-66.0)), Value((-12.0)), Value(9.4), TX(5567)}; invoke(t103075, NM(349), SITE(67884), t103076, uint32_t(4)); }); });
(void)({ const Value t103077 = p_52669; ({ const Value t103078[] = {Value(84.0), Value(2.0), ({ const Value t103079 = p_52669; ({ const Value t103080[] = {S44_52670, get(v_52672, NM(0), SITE(67885))}; invoke(t103079, NM(1506), SITE(67886), t103080, uint32_t(2)); }); }), TX(5536), Value(50.0), Value(3.6), TX(5480), Value(12.0)}; invoke(t103077, NM(1516), SITE(67887), t103078, uint32_t(8)); }); });
(void)({ const Value t103081 = p_52669; ({ const Value t103082[] = {Value(84.0), Value(2.0), Value(7.6), TX(6132)}; invoke(t103081, NM(349), SITE(67888), t103082, uint32_t(4)); }); });
return undefined;
}
// screw 4713
Value w7398(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52992 = c[0]; Value py2_52993 = c[1]; Value r4_52994 = c[2]; Value t103604 = c[3]; if (t103604.undef()) t103604 = Value(0.6); Value a2_52995 = t103604; 
(void)({ const Value t103605 = self; ({ const Value t103606[] = {px3_52992, py2_52993, r4_52994, ({ const Value t103607 = self; ({ const Value t103608[] = {px3_52992, py2_52993, r4_52994}; invoke(t103607, NM(1848), SITE(68237), t103608, uint32_t(3)); }); })}; invoke(t103605, NM(349), SITE(68238), t103606, uint32_t(4)); }); });
(void)({ const Value t103609 = self; ({ const Value t103610[] = {TX(6151), Value((num(r4_52994) * 0.32)), Value((num(px3_52992) - ((std::cos(num(a2_52995)) * num(r4_52994)) * 0.7))), Value((num(py2_52993) - ((std::sin(num(a2_52995)) * num(r4_52994)) * 0.7))), add(px3_52992, Value(((std::cos(num(a2_52995)) * num(r4_52994)) * 0.7))), add(py2_52993, Value(((std::sin(num(a2_52995)) * num(r4_52994)) * 0.7)))}; invoke(t103609, NM(49), SITE(68239), t103610, uint32_t(6)); }); });
return undefined;
}
// back 6143
Value w7529(const Call& c) { (void)c; Value self = c.self;    Value p_53710 = c[0]; Value S44_53711 = c[1]; 
Value x_53712 = get(p_53710, NM(7), SITE(69613));
(void)({ const Value t105771 = p_53710; ({ const Value t105772[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105771, NM(476), SITE(69614), t105772, uint32_t(6)); }); });
(void)({ const Value t105773 = p_53710; ({ const Value t105774[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105773, NM(2773), SITE(69615), t105774, uint32_t(5)); }); });
(void)({ const Value t105775 = p_53710; ({ const Value t105776[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6291), Value(1.4)}; invoke(t105775, NM(476), SITE(69616), t105776, uint32_t(8)); }); });
for (Walk t105777(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105777.next();) { const Value t105778 = listOf(t105777.now()); Value a2_53714 = element(t105778, 0.0); Value b_53715 = element(t105778, 1.0);
(void)({ const Value t105779 = p_53710; ({ const Value t105780[] = {a2_53714, b_53715, Value(4.4), Value((num(a2_53714) * num(b_53715)))}; invoke(t105779, NM(2758), SITE(69617), t105780, uint32_t(4)); }); });
}

(void)f7530(113.0, TX(5543), TX(6504), x_53712);
(void)({ const Value t105781 = x_53712; invoke(t105781, NM(35), SITE(69618), nullptr, uint32_t(0)); });
(void)({ const Value t105782 = x_53712; ({ const Value t105783[] = {Value(0.0), Value(2.0)}; invoke(t105782, NM(187), SITE(69619), t105783, uint32_t(2)); }); });
(void)({ const Value t105784 = x_53712; ({ const Value t105785[] = {Value(0.94), Value(0.94)}; invoke(t105784, NM(188), SITE(69620), t105785, uint32_t(2)); }); });
(void)f7530(113.0, ({ const Value t105786 = p_53710; ({ const Value t105787[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6505), TX(6506)}; invoke(t105786, NM(335), SITE(69621), t105787, uint32_t(6)); }); }), undefined, x_53712);
(void)({ const Value t105788 = x_53712; invoke(t105788, NM(40), SITE(69622), nullptr, uint32_t(0)); });
(void)({ const Value t105789 = self; ({ const Value t105790[] = {p_53710, S44_53711, Value(function(w7531, "", 0, {}, 2))}; invoke(t105789, NM(275), SITE(69623), t105790, uint32_t(3)); }); });
(void)({ const Value t105791 = p_53710; ({ const Value t105792[] = {S44_53711, get(S44_53711, NM(24), SITE(69624)), get(S44_53711, NM(130), SITE(69625)), Value(98.6), Value(2.0), TX(6507)}; invoke(t105791, NM(1116), SITE(69626), t105792, uint32_t(6)); }); });
(void)({ const Value t105793 = p_53710; ({ const Value t105794[] = {S44_53711, Value(67.0), Value(14.0), TX(6507), made(SHAPE(1369), {made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105795 = get(S44_53711, NM(130), SITE(69627)); (num(t105795) / num(get(S44_53711, NM(2769), SITE(69628)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105793, NM(2748), SITE(69629), t105794, uint32_t(5)); }); });
for (Walk t105796(listed({Value((-1.0)), Value(1.0)})); t105796.next();) { Value m3_53719 = t105796.now();
(void)({ const Value t105797 = p_53710; ({ const Value t105798[] = {TX(6507), Value(1.2), Value((num(m3_53719) * 25.0)), Value(12.0), Value((num(m3_53719) * 25.0)), Value(47.0)}; invoke(t105797, NM(49), SITE(69630), t105798, uint32_t(6)); }); });
}
(void)({ const Value t105799 = p_53710; ({ const Value t105800[] = {TX(6507), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105799, NM(49), SITE(69631), t105800, uint32_t(6)); }); });
(void)({ const Value t105801 = p_53710; ({ const Value t105802[] = {TX(6508), Value((-86.0)), Value(60.5), Value(8.0), TX(6507), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t105801, NM(440), SITE(69632), t105802, uint32_t(6)); }); });
(void)({ const Value t105803 = p_53710; ({ const Value t105804[] = {TX(6509), Value(20.0), Value(60.5), Value(8.0), TX(6507), made(SHAPE(1344), {TX(5978), Value(700.0)})}; invoke(t105803, NM(440), SITE(69633), t105804, uint32_t(6)); }); });
for (Walk t105805(listed({listed({Value((-93.0)), TX(6510)}), listed({Value((-31.0)), TX(6511)}), listed({Value(31.0), TX(6512)}), listed({Value(93.0), TX(6513)})})); t105805.next();) { const Value t105806 = listOf(t105805.now()); Value px3_53720 = element(t105806, 0.0); Value s2_53721 = element(t105806, 1.0);
{
(void)({ const Value t105807 = p_53710; ({ const Value t105808[] = {Value((num(px3_53720) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6514)}; invoke(t105807, NM(476), SITE(69634), t105808, uint32_t(6)); }); });
(void)({ const double t105809 = 0.9; set(get(p_53710, NM(7), SITE(69635)), NM(30), Value(t105809), SITE(69636)); t105809; });
(void)({ const Value t105810 = p_53710; ({ const Value t105811[] = {s2_53721, px3_53720, Value(87.8), Value(8.0), TX(6515), made(SHAPE(1332), {TX(5978), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105810, NM(440), SITE(69637), t105811, uint32_t(6)); }); });
(void)({ const double t105812 = 1.0; set(get(p_53710, NM(7), SITE(69638)), NM(30), Value(t105812), SITE(69639)); t105812; });
}
}
return undefined;
}
// X 6627
Value w7592(const Call& c) { (void)c;     Value f3_53945 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_53945))));
}
// function 7186
Value w7644(const Call& c) { (void)c;     Value l_54227 = c[0]; 
return ({ Value t107322; t107322 = ({ const Value t107323 = l_54227; if (t107323.none()) goto L107321; lengthOf(t107323, SITE(70882)); }); L107321: t107322; });
}
// TEMPS 7554
Value w7691(const Call& c) { (void)c;     Value p_54460 = c[0]; Value v_54461 = c[1]; Value x_54462 = c[2]; Value y_54463 = c[3]; Value w_54464 = c[4]; Value col_54465 = c[5]; Value dim15_54466 = c[6]; Value t107730 = c[7]; if (t107730.undef()) t107730 = Value(2.5); Value gap3_54467 = t107730; 
(void)({ const Value t107731 = listed({listed({TX(5975), Value(((num(get(v_54461, NM(1597), SITE(71291))) - 40.0) / 90.0)), Value(less(get(v_54461, NM(1597), SITE(71292)), Value(116.0), 1))}), listed({TX(5976), Value(((num(get(v_54461, NM(2543), SITE(71293))) - 40.0) / 110.0)), Value(less(get(v_54461, NM(2543), SITE(71294)), Value(135.0), 1))}), listed({TX(650), get(v_54461, NM(710), SITE(71295)), Value(less(get(v_54461, NM(710), SITE(71296)), Value(0.1), 0))})}); ({ const Value t107732[] = {Value(function(w7692, "", 2, {p_54460, x_54462, y_54463, gap3_54467, dim15_54466, w_54464, col_54465}, 2))}; invoke(t107731, NM(21), SITE(71297), t107732, uint32_t(1)); }); });
return undefined;
}
// large 7996
Value w7724(const Call& c) { Globals& G = *now_; (void)c;     Value i_54612 = c[0]; 
Value q2_54613 = ({ const Value t108010 = G.mains_226; ({ const Value t108011[] = {i_54612}; invoke(t108010, NM(75), SITE(71519), t108011, uint32_t(1)); }); });
if (!truthy(q2_54613)) {
(void)({ const Value t108012 = G.mains_226; ({ const Value t108013[] = {i_54612, (q2_54613 = ({ const Value t108017 = ({ const Value t108015 = ({ const Value t108014[] = {i_54612}; call(G.norm_225, undefined, t108014, uint32_t(1)); }); ({ const Value t108016[] = {Value(function(w7725, "", 1, {}, 2))}; invoke(t108015, NM(70), SITE(71520), t108016, uint32_t(1)); }); }); ({ const Value t108018[] = {Value(function(w7726, "", 1, {}, 2))}; invoke(t108017, NM(16), SITE(71521), t108018, uint32_t(1)); }); }))}; invoke(t108012, NM(76), SITE(71522), t108013, uint32_t(2)); }); });
}
return q2_54613;
}
// function 8195
Value w7766(const Call& c) { (void)c;   const Value g_54751 = c.fn->held_()[0]; const Value ink2_54730 = c.fn->held_()[1]; const Value tone3_54722 = c.fn->held_()[2]; const Value glow4_54723 = c.fn->held_()[3];  const Value t108364 = listOf(c[0]); Value a2_54752 = element(t108364, 0.0); Value q2_54753 = element(t108364, 1.0); 
return ({ const Value t108365 = g_54751; ({ const Value t108366[] = {a2_54752, f7764(q2_54753, undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108365, NM(45), SITE(71898), t108366, uint32_t(2)); }); });
}
// function 8643
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t109097 = self; ({ const Value t109098[] = {(truthy(get(global(NM(5), SITE(72596)), NM(1162), SITE(72597))) ? TX(6815) : TX(6816))}; invoke(t109097, NM(2254), SITE(72598), t109098, uint32_t(1)); }); });
(void)({ const double t109099 = 0.0; set(self, NM(1290), Value(t109099), SITE(72599)); t109099; });
if (truthy(get(global(NM(5), SITE(72600)), NM(1162), SITE(72601)))) {
(void)({ const Value t109100 = self; ({ const Value t109101[] = {Value(true)}; invoke(t109100, NM(2538), SITE(72602), t109101, uint32_t(1)); }); });
}
return undefined;
}
// zero 9737
Value w7915(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109842 = false; set(self, NM(220), Value(t109842), SITE(73157)); t109842; });
(void)({ const double t109853 = ({ const double t109852 = ({ const double t109851 = ({ const double t109850 = ({ const double t109849 = ({ const double t109848 = ({ const double t109847 = ({ const double t109846 = ({ const double t109845 = ({ const double t109844 = ({ const double t109843 = 0.0; set(self, NM(2873), Value(t109843), SITE(73158)); t109843; }); set(self, NM(296), Value(t109844), SITE(73159)); t109844; }); set(self, NM(412), Value(t109845), SITE(73160)); t109845; }); set(self, NM(2), Value(t109846), SITE(73161)); t109846; }); set(self, NM(723), Value(t109847), SITE(73162)); t109847; }); set(self, NM(448), Value(t109848), SITE(73163)); t109848; }); set(self, NM(452), Value(t109849), SITE(73164)); t109849; }); set(self, NM(558), Value(t109850), SITE(73165)); t109850; }); set(self, NM(557), Value(t109851), SITE(73166)); t109851; }); set(self, NM(158), Value(t109852), SITE(73167)); t109852; }); set(self, NM(124), Value(t109853), SITE(73168)); t109853; });
(void)({ const double t109854 = 1.0; set(self, NM(57), Value(t109854), SITE(73169)); t109854; });
(void)({ const Value t109856 = ({ const Value t109855 = get(self, NM(2874), SITE(73170)); truthy(t109855) ? t109855 : Value(0.0); }); set(self, NM(2874), t109856, SITE(73171)); t109856; });
(void)({ const double t109857 = 9.0; set(self, NM(1240), Value(t109857), SITE(73172)); t109857; });
(void)({ const Value t109858 = null; set(self, NM(2593), t109858, SITE(73173)); t109858; });
(void)({ const double t109859 = 0.0; set(get(self, NM(117), SITE(73174)), NM(82), Value(t109859), SITE(73175)); t109859; });
return undefined;
}
// warm 10170
Value w7942(const Call& c) { (void)c;     Value t_55709 = c[0]; 
return Value((Jmod(num(get(t_55709, NM(85), SITE(73737))), 2.0) < 1.0));
}
// function 10192
Value w7947(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55721 = c.fn->held_()[0]; const Value k_55719 = c.fn->held_()[1];  Value q2_55722 = c[0]; Value i_55723 = c[1]; 
return add(q2_55722, Value(((({ Value t110539 = element(c2_55721, i_55723); (num(t110539) * num(element(G.LAMPS_347, i_55723))); }) - num(q2_55722)) * num(k_55719))));
}
// function 10763
Value w8018(const Call& c) { (void)c;     Value v_56014 = c[0]; 
return Value((num(v_56014) * 0.92));
}
// has 10769
Value w8020(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_56016 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_56016)));
}
// n1 10859
Value w8021(const Call& c) { (void)c;     Value v_56017 = c[0]; 
double g_56018 = num(({ const Value t111095 = ({ const Value t111093 = global(NM(14), SITE(74023)); ({ Arr* t111094 = array(1); spread(t111094, v_56017); const Value t111094r = invoke(t111093, NM(1882), SITE(74024), t111094->a, uint32_t(t111094->n)); keep(t111094); t111094r; }); }); truthy(t111095) ? t111095 : Value(1.0); }));
return ({ const Value t111096 = v_56017; ({ const Value t111097[] = {Value(function(w8022, "", 1, {Value(g_56018)}, 2))}; invoke(t111096, NM(16), SITE(74025), t111097, uint32_t(1)); }); });
}
// front 11100
Value w8048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56169 = c[0]; 
Value d_56170 = TX(6920);
(void)({ const Value t111232 = P15_56169; ({ const Value t111233[] = {d_56170, TX(120)}; invoke(t111232, NM(116), SITE(74068), t111233, uint32_t(2)); }); });
(void)({ const Value t111234[] = {P15_56169, d_56170, Value(40.0), Value(104.0)}; call(G.shade_440, undefined, t111234, uint32_t(4)); });
(void)({ const Value t111235[] = {P15_56169, Value(82.0), Value(6.2)}; call(G.eye_439, undefined, t111235, uint32_t(3)); });
(void)({ const Value t111236 = P15_56169; ({ const Value t111237[] = {({ const Value t111238[] = {Value((-20.0)), Value(197.0), Value(20.0), Value(209.0)}; call(G.bx2_415, undefined, t111238, uint32_t(4)); }), G.GOLD__426}; invoke(t111236, NM(116), SITE(74069), t111237, uint32_t(2)); }); });
return undefined;
}
// ov3 11326
Value w8081(const Call& c) { Globals& G = *now_; (void)c;     Value x_56250 = c[0]; Value y_56251 = c[1]; Value a2_56252 = c[2]; Value t111502 = c[3]; if (t111502.undef()) t111502 = a2_56252; Value b_56253 = t111502; 
return glue({TX(89), ({ const Value t111503[] = {Value((num(x_56250) - num(a2_56252)))}; call(G.N2_442, undefined, t111503, uint32_t(1)); }), TX(1), ({ const Value t111504[] = {y_56251}; call(G.N2_442, undefined, t111504, uint32_t(1)); }), TX(6930), ({ const Value t111505[] = {a2_56252}; call(G.N2_442, undefined, t111505, uint32_t(1)); }), TX(1), ({ const Value t111506[] = {b_56253}; call(G.N2_442, undefined, t111506, uint32_t(1)); }), TX(2757), ({ const Value t111507[] = {Value((2.0 * num(a2_56252)))}; call(G.N2_442, undefined, t111507, uint32_t(1)); }), TX(6931), ({ const Value t111508[] = {a2_56252}; call(G.N2_442, undefined, t111508, uint32_t(1)); }), TX(1), ({ const Value t111509[] = {b_56253}; call(G.N2_442, undefined, t111509, uint32_t(1)); }), TX(2757), ({ const Value t111510[] = {Value(((-2.0) * num(a2_56252)))}; call(G.N2_442, undefined, t111510, uint32_t(1)); }), TX(6904)});
}
// drv 11380
Value w8093(const Call& c) { (void)c;     Value P15_56304 = c[0]; Value q2_56305 = c[1]; 
return Value((equal(({ const Value t111610 = ({ const Value t111609 = get(get(P15_56304, NM(171), SITE(74167)), NM(271), SITE(74168)); truthy(t111609) ? t111609 : ({ const bool t111608 = !equal(get(get(P15_56304, NM(171), SITE(74169)), NM(813), SITE(74170)), TX(722)); !t111608 ? Value(t111608) : get(q2_56305, NM(271), SITE(74171)); }); }); truthy(t111610) ? t111610 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// back 12212
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56463 = c[0]; 
for (Walk t112252(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t112252.next();) { const Value t112253 = listOf(t112252.now()); Value y_56464 = element(t112253, 0.0); Value x_56465 = element(t112253, 1.0);
(void)({ const Value t112254 = P15_56463; ({ const Value t112255[] = {({ const Value t112256[] = {Value((num(x_56465) - 4.0)), y_56464, add(x_56465, Value(3.0)), add(y_56464, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112256, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112254, NM(129), SITE(74371), t112255, uint32_t(3)); }); });
}
(void)({ const Value t112257 = P15_56463; ({ const Value t112258[] = {TX(6991), Value(0.9), TX(123), Value(0.9)}; invoke(t112257, NM(117), SITE(74372), t112258, uint32_t(4)); }); });
(void)({ const Value t112259 = P15_56463; ({ const Value t112260[] = {TX(6992), Value(0.6), TX(123), Value(0.7)}; invoke(t112259, NM(128), SITE(74373), t112260, uint32_t(4)); }); });
(void)({ const Value t112261[] = {P15_56463, ({ const Value t112262[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_444, undefined, t112262, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane_487, undefined, t112261, uint32_t(4)); });
(void)({ const Value t112263[] = {P15_56463, Value(36.0), Value(57.0), TX(119), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump_7256, undefined, t112263, uint32_t(7)); });
(void)({ const Value t112264 = P15_56463; ({ const Value t112265[] = {({ const Value t112266[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx3_445, undefined, t112266, uint32_t(5)); }), TX(70)}; invoke(t112264, NM(116), SITE(74374), t112265, uint32_t(2)); }); });
(void)({ const Value t112267[] = {P15_56463, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(6993), Value(true), Value(1.6)}; call(G.lam_7253, undefined, t112267, uint32_t(5)); });
(void)({ const Value t112268 = P15_56463; ({ const Value t112269[] = {({ const Value t112270[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx3_445, undefined, t112270, uint32_t(5)); }), TX(119)}; invoke(t112268, NM(116), SITE(74375), t112269, uint32_t(2)); }); });
(void)({ const Value t112271 = P15_56463; ({ const Value t112272[] = {({ const Value t112273[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx3_445, undefined, t112273, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112271, NM(116), SITE(74376), t112272, uint32_t(3)); }); });
(void)({ const Value t112274[] = {P15_56463, Value(95.0), TX(121), Value((-30.0))}; call(G.plate_7257, undefined, t112274, uint32_t(4)); });
(void)({ const Value t112275 = P15_56463; ({ const Value t112276[] = {TX(287), ({ const Value t112277[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx3_445, undefined, t112277, uint32_t(5)); })}; invoke(t112275, NM(133), SITE(74377), t112276, uint32_t(2)); }); });
(void)({ const Value t112278[] = {P15_56463, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe_460, undefined, t112278, uint32_t(4)); });
return undefined;
}
// first 12911
Value w8199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56569 = c[0]; Value back6_56570 = c[1]; 
Value t_56571 = TX(7046);
if (truthy(back6_56570)) {
(void)({ const Value t113072[] = {P15_56569, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(119), Value(true)}; call(G.ears_461, undefined, t113072, uint32_t(7)); });
}
(void)({ const Value t113073 = P15_56569; ({ const Value t113074[] = {TX(7047), Value(2.6), TX(119), Value(1.0)}; invoke(t113073, NM(128), SITE(74592), t113074, uint32_t(4)); }); });
Value men_56572 = (truthy(back6_56570) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_56573 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t113075 = men_56572; ({ const Value t113076[] = {Value(function(w8200, "", 2, {P15_56569, back6_56570, hats_56573}, 2))}; invoke(t113075, NM(21), SITE(74593), t113076, uint32_t(1)); }); });
if (truthy(back6_56570)) {
for (Walk t113077(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t113077.next();) { Value x_56579 = t113077.now();
{
(void)({ const Value t113078 = P15_56569; ({ const Value t113079[] = {({ const Value t113080[] = {Value((num(x_56579) - 22.0)), Value(136.0), add(x_56579, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113080, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t113078, NM(116), SITE(74594), t113079, uint32_t(2)); }); });
(void)({ const Value t113081 = P15_56569; ({ const Value t113082[] = {({ const Value t113083[] = {Value((num(x_56579) - 22.0)), Value(136.0), add(x_56579, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx3_445, undefined, t113083, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.08)})})}; invoke(t113081, NM(127), SITE(74595), t113082, uint32_t(4)); }); });
}
}
}
(void)({ const Value t113084 = P15_56569; ({ const Value t113085[] = {t_56571, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t113084, NM(116), SITE(74596), t113085, uint32_t(2)); }); });
(void)({ const Value t113086 = P15_56569; ({ const Value t113087[] = {t_56571, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113086, NM(127), SITE(74597), t113087, uint32_t(4)); }); });
(void)({ const Value t113088 = P15_56569; ({ const Value t113089[] = {t_56571, Value(0.5), TX(70), Value(0.5)}; invoke(t113088, NM(117), SITE(74598), t113089, uint32_t(4)); }); });
return undefined;
}
// back 13106
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56610 = c[0]; 
(void)({ const Value t113347 = P15_56610; ({ const Value t113348[] = {({ const Value t113349[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_445, undefined, t113349, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113347, NM(116), SITE(74674), t113348, uint32_t(2)); }); });
(void)({ const Value t113350 = P15_56610; ({ const Value t113351[] = {({ const Value t113352[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_445, undefined, t113352, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t113350, NM(116), SITE(74675), t113351, uint32_t(3)); }); });
(void)({ const Value t113353[] = {P15_56610, ({ const Value t113354[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_445, undefined, t113354, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one_488, undefined, t113353, uint32_t(5)); });
(void)({ const Value t113355 = P15_56610; ({ const Value t113356[] = {({ const Value t113357[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_445, undefined, t113357, uint32_t(5)); }), Value(0.8), TX(123), Value(0.6)}; invoke(t113355, NM(117), SITE(74676), t113356, uint32_t(4)); }); });
(void)({ const Value t113358[] = {P15_56610, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents_508, undefined, t113358, uint32_t(6)); });
(void)({ const Value t113359 = P15_56610; ({ const Value t113360[] = {({ const Value t113361[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_445, undefined, t113361, uint32_t(5)); }), TX(119)}; invoke(t113359, NM(116), SITE(74677), t113360, uint32_t(2)); }); });
(void)({ const Value t113362[] = {P15_56610, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(7056), Value(false), Value(1.0), TX(119)}; call(G.lam_7253, undefined, t113362, uint32_t(6)); });
(void)({ const Value t113363 = P15_56610; ({ const Value t113364[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t113363, NM(136), SITE(74678), t113364, uint32_t(4)); }); });
(void)({ const Value t113365 = P15_56610; ({ const Value t113366[] = {({ const Value t113367[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_445, undefined, t113367, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113365, NM(116), SITE(74679), t113366, uint32_t(2)); }); });
(void)({ const Value t113368[] = {P15_56610, Value(38.0), Value(58.0), TX(119), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump_7256, undefined, t113368, uint32_t(7)); });
(void)({ const Value t113369 = P15_56610; ({ const Value t113370[] = {({ const Value t113371[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113371, uint32_t(5)); }), TX(59)}; invoke(t113369, NM(129), SITE(74680), t113370, uint32_t(2)); }); });
(void)({ const Value t113372 = P15_56610; ({ const Value t113373[] = {TX(287), ({ const Value t113374[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_445, undefined, t113374, uint32_t(5)); })}; invoke(t113372, NM(133), SITE(74681), t113373, uint32_t(2)); }); });
(void)({ const Value t113375[] = {P15_56610, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe_460, undefined, t113375, uint32_t(4)); });
return undefined;
}
// function 13212
Value w8227(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56626 = c.fn->held_()[0];   
(void)({ const Value t113509 = P15_56626; ({ const Value t113510[] = {({ const Value t113511[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113511, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113509, NM(116), SITE(74719), t113510, uint32_t(2)); }); });
(void)({ const Value t113512 = P15_56626; ({ const Value t113513[] = {({ const Value t113514[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113514, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113512, NM(127), SITE(74720), t113513, uint32_t(4)); }); });
return undefined;
}
// back 14009
Value w8281(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56749 = c[0]; 
(void)({ const Value t114143 = P15_56749; ({ const Value t114144[] = {({ const Value t114145[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t114145, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t114143, NM(117), SITE(74900), t114144, uint32_t(4)); }); });
(void)f132(P15_56749, 126.0, 146.0, MISSING);
Value f3_56750 = ({ const Value t114146[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t114146, uint32_t(5)); });
(void)({ const Value t114147 = P15_56749; ({ const Value t114148[] = {f3_56750, TX(129)}; invoke(t114147, NM(116), SITE(74901), t114148, uint32_t(2)); }); });
(void)({ const Value t114149 = P15_56749; ({ const Value t114150[] = {f3_56750, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114149, NM(127), SITE(74902), t114150, uint32_t(4)); }); });
(void)({ const Value t114151 = P15_56749; ({ const Value t114152[] = {f3_56750, Value(0.7), TX(70), Value(0.7)}; invoke(t114151, NM(117), SITE(74903), t114152, uint32_t(4)); }); });
(void)({ const Value t114153 = P15_56749; ({ const Value t114154[] = {({ const Value t114155[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t114155, uint32_t(5)); }), TX(128)}; invoke(t114153, NM(116), SITE(74904), t114154, uint32_t(2)); }); });
(void)({ const Value t114156 = P15_56749; ({ const Value t114157[] = {({ const Value t114158[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114158, uint32_t(4)); }), TX(128)}; invoke(t114156, NM(116), SITE(74905), t114157, uint32_t(2)); }); });
(void)({ const Value t114159 = P15_56749; ({ const Value t114160[] = {({ const Value t114161[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t114161, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t114159, NM(117), SITE(74906), t114160, uint32_t(4)); }); });
(void)({ const Value t114162 = P15_56749; ({ const Value t114163[] = {({ const Value t114164[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t114164, uint32_t(5)); }), TX(119)}; invoke(t114162, NM(116), SITE(74907), t114163, uint32_t(2)); }); });
(void)({ const Value t114165 = P15_56749; ({ const Value t114166[] = {({ const Value t114167[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114167, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t114165, NM(116), SITE(74908), t114166, uint32_t(2)); }); });
(void)({ const Value t114168 = P15_56749; ({ const Value t114169[] = {({ const Value t114170[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t114170, uint32_t(3)); }), TX(59)}; invoke(t114168, NM(116), SITE(74909), t114169, uint32_t(2)); }); });
(void)({ const Value t114171 = P15_56749; ({ const Value t114172[] = {({ const Value t114173[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t114173, uint32_t(3)); }), TX(92)}; invoke(t114171, NM(116), SITE(74910), t114172, uint32_t(2)); }); });
(void)f131(P15_56749, 104.0, made(SHAPE(1426), {Value((-45.0))}));
return undefined;
}
// back 14467
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56854 = c[0]; 
(void)({ const Value t114619 = P15_56854; ({ const Value t114620[] = {({ const Value t114621[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_444, undefined, t114621, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t114619, NM(127), SITE(75053), t114620, uint32_t(4)); }); });
{ double x_56855 = 14.0;
for (; (x_56855 < 116.0); (void)(x_56855 = (x_56855 + 25.0))) {
(void)({ const Value t114623 = P15_56854; ({ const Value t114624[] = {glue({TX(89), Value(x_56855), TX(7126), ({ const Value t114625[] = {Value((x_56855 * 1.07))}; call(G.N2_442, undefined, t114625, uint32_t(1)); }), TX(7127)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114623, NM(128), SITE(75054), t114624, uint32_t(4)); }); });
(void)({ const Value t114626 = P15_56854; ({ const Value t114627[] = {glue({TX(89), Value((x_56855 + 1.8)), TX(7126), ({ const Value t114628[] = {Value(((x_56855 * 1.07) + 1.8))}; call(G.N2_442, undefined, t114628, uint32_t(1)); }), TX(7127)}), Value(0.7), TX(92), Value(0.35)}; invoke(t114626, NM(128), SITE(75055), t114627, uint32_t(4)); }); });
} }
(void)({ const Value t114629 = P15_56854; ({ const Value t114630[] = {({ const Value t114631[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114631, uint32_t(5)); }), TX(113)}; invoke(t114629, NM(116), SITE(75056), t114630, uint32_t(2)); }); });
(void)({ const Value t114632 = P15_56854; ({ const Value t114633[] = {({ const Value t114634[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114634, uint32_t(5)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t114632, NM(117), SITE(75057), t114633, uint32_t(4)); }); });
(void)({ const Value t114635 = P15_56854; ({ const Value t114636[] = {({ const Value t114637[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t114637, uint32_t(5)); }), Value(1.0), TX(123), Value(0.8)}; invoke(t114635, NM(117), SITE(75058), t114636, uint32_t(4)); }); });
(void)f134(P15_56854, Value(126.0), MISSING);
(void)({ const Value t114638[] = {P15_56854, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_534, undefined, t114638, uint32_t(4)); });
return undefined;
}
// back 15330
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57034 = c[0]; 
(void)({ const Value t115771 = P15_57034; ({ const Value t115772[] = {({ const Value t115773[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115773, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115771, NM(116), SITE(75489), t115772, uint32_t(2)); }); });
(void)({ const Value t115774 = P15_57034; ({ const Value t115775[] = {({ const Value t115776[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115776, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115774, NM(127), SITE(75490), t115775, uint32_t(4)); }); });
(void)({ const Value t115777 = P15_57034; ({ const Value t115778[] = {({ const Value t115779[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115779, uint32_t(4)); }), TX(128)}; invoke(t115777, NM(116), SITE(75491), t115778, uint32_t(2)); }); });
(void)({ const Value t115780 = P15_57034; ({ const Value t115781[] = {({ const Value t115782[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115782, uint32_t(5)); }), TX(116)}; invoke(t115780, NM(129), SITE(75492), t115781, uint32_t(2)); }); });
(void)({ const Value t115783 = P15_57034; ({ const Value t115784[] = {({ const Value t115785[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115785, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115783, NM(129), SITE(75493), t115784, uint32_t(3)); }); });
(void)({ const Value t115786[] = {P15_57034, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7206), Value(true), Value(1.8), TX(116)}; call(G.lam_7253, undefined, t115786, uint32_t(6)); });
Value st6_57035 = ({ const Value t115787[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115787, uint32_t(5)); });
(void)({ const Value t115788 = P15_57034; ({ const Value t115789[] = {st6_57035, TX(152)}; invoke(t115788, NM(116), SITE(75494), t115789, uint32_t(2)); }); });
(void)({ const Value t115790 = P15_57034; ({ const Value t115791[] = {st6_57035, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115790, NM(127), SITE(75495), t115791, uint32_t(4)); }); });
{ double x_57036 = 6.0;
for (; (x_57036 < 50.0); (void)(x_57036 = (x_57036 + 8.0))) {
(void)({ const Value t115793 = P15_57034; ({ const Value t115794[] = {glue({TX(89), Value(x_57036), TX(7207), Value(x_57036), TX(7208)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115793, NM(128), SITE(75496), t115794, uint32_t(4)); }); });
} }
(void)({ const Value t115795 = P15_57034; ({ const Value t115796[] = {TX(7209), Value(2.6), TX(152), Value(1.0)}; invoke(t115795, NM(128), SITE(75497), t115796, uint32_t(4)); }); });
(void)({ const Value t115797 = P15_57034; ({ const Value t115798[] = {({ const Value t115799[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115799, uint32_t(5)); }), TX(152)}; invoke(t115797, NM(116), SITE(75498), t115798, uint32_t(2)); }); });
(void)({ const Value t115800 = P15_57034; ({ const Value t115801[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115800, NM(136), SITE(75499), t115801, uint32_t(4)); }); });
(void)({ const Value t115802 = P15_57034; ({ const Value t115803[] = {TX(7210), Value(2.6), TX(116), Value(1.0)}; invoke(t115802, NM(128), SITE(75500), t115803, uint32_t(4)); }); });
(void)({ const Value t115804 = P15_57034; ({ const Value t115805[] = {TX(7211), Value(0.7), TX(70), Value(0.5)}; invoke(t115804, NM(128), SITE(75501), t115805, uint32_t(4)); }); });
(void)({ const Value t115806[] = {P15_57034, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115806, uint32_t(4)); });
return undefined;
}
// back 15522
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57069 = c[0]; 
(void)({ const Value t115992 = P15_57069; ({ const Value t115993[] = {({ const Value t115994[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t115994, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115992, NM(116), SITE(75566), t115993, uint32_t(3)); }); });
(void)f96(P15_57069, TX(60), Value(56.0), 76.0, 10.0, TX(152), undefined);
(void)f96(P15_57069, TX(143), Value(56.0), 56.0, 4.6, TX(119), undefined);
(void)({ const Value t115995 = P15_57069; ({ const Value t115996[] = {({ const Value t115997[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan_447, undefined, t115997, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115995, NM(117), SITE(75567), t115996, uint32_t(4)); }); });
(void)({ const Value t115998[] = {P15_57069, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents_508, undefined, t115998, uint32_t(6)); });
(void)({ const Value t115999[] = {P15_57069, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7256, undefined, t115999, uint32_t(6)); });
(void)({ const Value t116000 = P15_57069; ({ const Value t116001[] = {TX(287), ({ const Value t116002[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx3_445, undefined, t116002, uint32_t(5)); })}; invoke(t116000, NM(133), SITE(75568), t116001, uint32_t(2)); }); });
return undefined;
}
// dash 17613
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57539 = c[0]; 
(void)({ const Value t119566 = P15_57539; ({ const Value t119567[] = {({ const Value t119568[] = {TX(7878)}; call(G.s_576, undefined, t119568, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t119566, NM(116), SITE(76761), t119567, uint32_t(2)); }); });
(void)({ const Value t119569 = P15_57539; ({ const Value t119570[] = {({ const Value t119571[] = {TX(7879)}; call(G.s_576, undefined, t119571, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119569, NM(116), SITE(76762), t119570, uint32_t(2)); }); });
(void)({ const Value t119572 = P15_57539; ({ const Value t119573[] = {({ const Value t119574[] = {TX(7879)}; call(G.s_576, undefined, t119574, uint32_t(1)); }), Value((-49.0)), Value((-19.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t119572, NM(127), SITE(76763), t119573, uint32_t(4)); }); });
(void)({ const Value t119575 = P15_57539; ({ const Value t119576[] = {({ const Value t119577[] = {TX(7880)}; call(G.s_576, undefined, t119577, uint32_t(1)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.7)}; invoke(t119575, NM(117), SITE(76764), t119576, uint32_t(4)); }); });
Value R6_57540 = ({ const Value t119578[] = {TX(7881)}; call(G.s_576, undefined, t119578, uint32_t(1)); });
(void)({ const Value t119579 = P15_57539; ({ const Value t119580[] = {R6_57540, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t119579, NM(116), SITE(76765), t119580, uint32_t(2)); }); });
(void)({ const Value t119581 = P15_57539; ({ const Value t119582[] = {R6_57540, Value((-20.2)), Value((-12.8)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.55), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.25)}), listed({Value(0.85), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.5)})})}; invoke(t119581, NM(127), SITE(76766), t119582, uint32_t(4)); }); });
for (Walk t119583(listed({Value((-30.0)), Value(22.0), Value(74.0)})); t119583.next();) { Value x_57542 = t119583.now();
(void)({ const Value t119584 = P15_57539; ({ const Value t119585[] = {glue({TX(89), x_57542, TX(7882)}), Value(0.3), TX(70), Value(0.6)}; invoke(t119584, NM(117), SITE(76767), t119585, uint32_t(4)); }); });
}
Value A3_57541 = ({ const Value t119586[] = {TX(7883)}; call(G.s_576, undefined, t119586, uint32_t(1)); });
(void)({ const Value t119587 = P15_57539; ({ const Value t119588[] = {A3_57541, listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119587, NM(116), SITE(76768), t119588, uint32_t(2)); }); });
(void)({ const Value t119589 = P15_57539; ({ const Value t119590[] = {A3_57541, Value((-40.0)), Value((-22.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t119589, NM(127), SITE(76769), t119590, uint32_t(4)); }); });
(void)({ const Value t119591 = P15_57539; ({ const Value t119592[] = {A3_57541, Value(0.4), TX(70), Value(0.7)}; invoke(t119591, NM(117), SITE(76770), t119592, uint32_t(4)); }); });
(void)({ const Value t119593 = P15_57539; ({ const Value t119594[] = {({ const Value t119595[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119595, uint32_t(5)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t119593, NM(116), SITE(76771), t119594, uint32_t(2)); }); });
(void)({ const Value t119596 = P15_57539; ({ const Value t119597[] = {({ const Value t119598[] = {Value((-31.0)), Value((-28.4)), Value(17.0), Value(11.0), Value(0.8)}; call(G.box3_580, undefined, t119598, uint32_t(5)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t119596, NM(127), SITE(76772), t119597, uint32_t(4)); }); });
(void)({ const Value t119599 = P15_57539; ({ const Value t119600[] = {({ const Value t119601[] = {Value((-34.4)), Value((-26.6)), Value(2.3)}; call(G.ring_579, undefined, t119601, uint32_t(3)); }), TX(70)}; invoke(t119599, NM(116), SITE(76773), t119600, uint32_t(2)); }); });
(void)({ const Value t119602 = P15_57539; ({ const Value t119603[] = {({ const Value t119604[] = {Value((-34.4)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119604, uint32_t(3)); }), TX(59)}; invoke(t119602, NM(116), SITE(76774), t119603, uint32_t(2)); }); });
(void)({ const Value t119605 = P15_57539; ({ const Value t119606[] = {({ const Value t119607[] = {Value((-27.0)), Value((-26.6)), Value(1.8)}; call(G.ring_579, undefined, t119607, uint32_t(3)); }), TX(70)}; invoke(t119605, NM(116), SITE(76775), t119606, uint32_t(2)); }); });
(void)({ const Value t119608 = P15_57539; ({ const Value t119609[] = {TX(7884), Value(0.9), TX(116), Value(1.0)}; invoke(t119608, NM(117), SITE(76776), t119609, uint32_t(4)); }); });
(void)({ const Value t119610 = P15_57539; ({ const Value t119611[] = {({ const Value t119612[] = {Value((-31.0)), Value((-31.4)), Value(1.7)}; call(G.ring_579, undefined, t119612, uint32_t(3)); }), TX(70)}; invoke(t119610, NM(116), SITE(76777), t119611, uint32_t(2)); }); });
(void)({ const Value t119613 = P15_57539; ({ const Value t119614[] = {({ const Value t119615[] = {Value((-31.0)), Value((-31.4)), Value(1.1)}; call(G.ring_579, undefined, t119615, uint32_t(3)); }), TX(116)}; invoke(t119613, NM(116), SITE(76778), t119614, uint32_t(2)); }); });
for (Walk t119616(listed({listed({Value((-38.0)), Value((-24.4))}), listed({Value((-24.0)), Value((-24.4))}), listed({Value((-38.0)), Value((-32.4))}), listed({Value((-24.0)), Value((-32.4))})})); t119616.next();) { const Value t119617 = listOf(t119616.now()); Value x_57543 = element(t119617, 0.0); Value y_57544 = element(t119617, 1.0);
(void)({ const Value t119618 = P15_57539; ({ const Value t119619[] = {({ const Value t119620[] = {x_57543, y_57544, Value(0.5)}; call(G.ring_579, undefined, t119620, uint32_t(3)); }), TX(70)}; invoke(t119618, NM(116), SITE(76779), t119619, uint32_t(2)); }); });
}
for (Walk t119621(listed({Value(22.0), Value(30.0), Value(54.0), Value(62.0)})); t119621.next();) { Value x_57545 = t119621.now();
{
(void)({ const Value t119622 = P15_57539; ({ const Value t119623[] = {({ const Value t119624[] = {x_57545, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119624, uint32_t(5)); }), TX(70)}; invoke(t119622, NM(116), SITE(76780), t119623, uint32_t(2)); }); });
(void)({ const Value t119625 = P15_57539; ({ const Value t119626[] = {({ const Value t119627[] = {x_57545, Value((-43.6)), Value(3.0), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119627, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119625, NM(117), SITE(76781), t119626, uint32_t(4)); }); });
}
}
(void)({ const Value t119628 = P15_57539; ({ const Value t119629[] = {({ const Value t119630[] = {Value(42.0), Value((-43.8)), Value(1.9)}; call(G.ring_579, undefined, t119630, uint32_t(3)); }), listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t119628, NM(116), SITE(76782), t119629, uint32_t(2)); }); });
(void)({ const Value t119631 = P15_57539; ({ const Value t119632[] = {({ const Value t119633[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119633, uint32_t(3)); }), TX(70)}; invoke(t119631, NM(116), SITE(76783), t119632, uint32_t(2)); }); });
(void)({ const Value t119634 = P15_57539; ({ const Value t119635[] = {({ const Value t119636[] = {Value(80.0), Value((-30.0)), Value(4.6)}; call(G.ring_579, undefined, t119636, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.8)}; invoke(t119634, NM(117), SITE(76784), t119635, uint32_t(4)); }); });
(void)({ const Value t119637 = P15_57539; ({ const Value t119638[] = {({ const Value t119639[] = {TX(7885)}; call(G.s_576, undefined, t119639, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119637, NM(116), SITE(76785), t119638, uint32_t(2)); }); });
(void)({ const Value t119640 = P15_57539; ({ const Value t119641[] = {({ const Value t119642[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119642, uint32_t(5)); }), TX(128)}; invoke(t119640, NM(116), SITE(76786), t119641, uint32_t(2)); }); });
(void)({ const Value t119643 = P15_57539; ({ const Value t119644[] = {({ const Value t119645[] = {Value(0.0), Value((-37.0)), Value(13.0), Value(3.6), Value(0.8)}; call(G.box3_580, undefined, t119645, uint32_t(5)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t119643, NM(117), SITE(76787), t119644, uint32_t(4)); }); });
(void)({ const Value t119646 = P15_57539; ({ const Value t119647[] = {({ const Value t119648[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119648, uint32_t(3)); }), TX(116)}; invoke(t119646, NM(116), SITE(76788), t119647, uint32_t(2)); }); });
(void)({ const Value t119649 = P15_57539; ({ const Value t119650[] = {({ const Value t119651[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119651, uint32_t(3)); }), Value((-36.2)), Value((-13.4)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.4), TX(70), Value(0.15)}), listed({Value(0.62), TX(92), Value(0.5)}), listed({Value(0.78), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t119649, NM(127), SITE(76789), t119650, uint32_t(4)); }); });
(void)({ const Value t119652 = P15_57539; ({ const Value t119653[] = {({ const Value t119654[] = {Value(0.0), Value((-24.8)), Value(11.4)}; call(G.ring_579, undefined, t119654, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119652, NM(117), SITE(76790), t119653, uint32_t(4)); }); });
(void)({ const Value t119655 = P15_57539; ({ const Value t119656[] = {({ const Value t119657[] = {Value(0.0), Value((-24.8)), Value(10.0)}; call(G.ring_579, undefined, t119657, uint32_t(3)); }), TX(70)}; invoke(t119655, NM(116), SITE(76791), t119656, uint32_t(2)); }); });
(void)({ const Value t119658 = P15_57539; ({ const Value t119659[] = {({ const Value t119660[] = {TX(7886)}; call(G.s_576, undefined, t119660, uint32_t(1)); }), TX(70)}; invoke(t119658, NM(116), SITE(76792), t119659, uint32_t(2)); }); });
(void)({ const Value t119661 = P15_57539; ({ const Value t119662[] = {({ const Value t119663[] = {TX(7887)}; call(G.s_576, undefined, t119663, uint32_t(1)); }), TX(70)}; invoke(t119661, NM(116), SITE(76793), t119662, uint32_t(2)); }); });
(void)({ const Value t119664 = P15_57539; ({ const Value t119665[] = {({ const Value t119666[] = {TX(7888)}; call(G.s_576, undefined, t119666, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t119664, NM(116), SITE(76794), t119665, uint32_t(2)); }); });
return undefined;
}
// bonnet 17811
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57588 = c[0]; 
Value T6_57589 = ({ const Value t119977[] = {TX(7936)}; call(G.s_576, undefined, t119977, uint32_t(1)); }); Value G23_57590 = ({ const Value t119978[] = {TX(7937)}; call(G.s_576, undefined, t119978, uint32_t(1)); });
for (Walk t119979(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t119979.next();) { const Value t119980 = listOf(t119979.now()); Value a2_57592 = element(t119980, 0.0); Value b_57593 = element(t119980, 1.0); Value c2_57594 = element(t119980, 2.0); Value d_57595 = element(t119980, 3.0); Value w_57596 = element(t119980, 4.0);
{
(void)({ const Value t119981 = P15_57588; ({ const Value t119982[] = {glue({TX(89), a2_57592, TX(1), b_57593, TX(69), c2_57594, TX(1), d_57595}), w_57596, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119981, NM(128), SITE(76908), t119982, uint32_t(4)); }); });
(void)({ const Value t119983 = P15_57588; ({ const Value t119984[] = {glue({TX(89), a2_57592, TX(1), add(b_57593, Value((num(w_57596) * 0.25))), TX(69), c2_57594, TX(1), add(d_57595, Value((num(w_57596) * 0.25)))}), Value((num(w_57596) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t119983, NM(128), SITE(76909), t119984, uint32_t(4)); }); });
}
}
(void)({ const Value t119985 = P15_57588; ({ const Value t119986[] = {G23_57590, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119985, NM(129), SITE(76910), t119986, uint32_t(2)); }); });
(void)({ const Value t119987 = P15_57588; ({ const Value t119988[] = {T6_57589, TX(154)}; invoke(t119987, NM(129), SITE(76911), t119988, uint32_t(2)); }); });
(void)({ const Value t119989 = P15_57588; ({ const Value t119990[] = {T6_57589, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t119989, NM(135), SITE(76912), t119990, uint32_t(4)); }); });
for (Walk t119991(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t119991.next();) { Value x_57597 = t119991.now();
(void)({ const Value t119992 = P15_57588; ({ const Value t119993[] = {glue({TX(89), x_57597, TX(7938)}), Value(0.6), TX(70), Value(0.85)}; invoke(t119992, NM(128), SITE(76913), t119993, uint32_t(4)); }); });
}
(void)({ const Value t119994 = P15_57588; ({ const Value t119995[] = {({ const Value t119996[] = {TX(7939)}; call(G.s_576, undefined, t119996, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t119994, NM(128), SITE(76914), t119995, uint32_t(4)); }); });
Value N8_57591 = ({ const Value t119997[] = {TX(7940)}; call(G.m_577, undefined, t119997, uint32_t(1)); });
(void)({ const Value t119998 = P15_57588; ({ const Value t119999[] = {N8_57591}; invoke(t119998, NM(116), SITE(76915), t119999, uint32_t(1)); }); });
(void)({ const Value t120000 = P15_57588; ({ const Value t120001[] = {N8_57591, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120000, NM(127), SITE(76916), t120001, uint32_t(4)); }); });
(void)({ const Value t120002 = P15_57588; ({ const Value t120003[] = {N8_57591, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.45)}), listed({Value(0.25), TX(1971), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1971), Value(0.04)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t120002, NM(131), SITE(76917), t120003, uint32_t(4)); }); });
(void)({ const Value t120004 = P15_57588; ({ const Value t120005[] = {({ const Value t120006[] = {TX(7941)}; call(G.s_576, undefined, t120006, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t120004, NM(117), SITE(76918), t120005, uint32_t(4)); }); });
(void)({ const Value t120007 = P15_57588; ({ const Value t120008[] = {TX(7942), Value(0.5), TX(70), Value(0.9)}; invoke(t120007, NM(117), SITE(76919), t120008, uint32_t(4)); }); });
return undefined;
}
// f3 20031
Value f8615(double g_58009, Value l_58005) { Globals& G = *now_; 
return ({ const Value t121594[] = {({ const Value t121596 = ({ const Value t121595[] = {call(l_58005, undefined, nullptr, uint32_t(0)), Value(g_58009)}; call(G.grown_658, undefined, t121595, uint32_t(2)); }); ({ const Value t121597[] = {Value(function(w8616, "", 1, {}, 2))}; invoke(t121596, NM(16), SITE(77590), t121597, uint32_t(1)); }); })}; call(G.over_645, undefined, t121594, uint32_t(1)); });
}
// function 20085
Value w8622(const Call& c) { (void)c;     Value q2_58020 = c[0]; 
return ({ const Value t121619 = q2_58020; ({ const Value t121620[] = {TX(243)}; invoke(t121619, NM(20), SITE(77599), t121620, uint32_t(1)); }); });
}
// rear 26338
Value w8756(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58532 = c[0]; 
(void)({ const Value t124082 = P15_58532; ({ const Value t124083[] = {({ const Value t124084[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t124084, uint32_t(4)); }), TX(70)}; invoke(t124082, NM(116), SITE(78519), t124083, uint32_t(2)); }); });
(void)({ const Value t124085 = P15_58532; ({ const Value t124086[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t124085, NM(150), SITE(78520), t124086, uint32_t(3)); }); });
(void)({ const Value t124087 = P15_58532; ({ const Value t124088[] = {({ const Value t124089[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t124089, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t124087, NM(127), SITE(78521), t124088, uint32_t(4)); }); });
(void)({ const Value t124090[] = {P15_58532, ({ const Value t124091[] = {G.E58r_765}; call(G.half_737, undefined, t124091, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t124090, uint32_t(6)); });
(void)({ const Value t124092 = P15_58532; ({ const Value t124093[] = {({ const Value t124094[] = {TX(8519)}; call(G.run2_740, undefined, t124094, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t124092, NM(128), SITE(78522), t124093, uint32_t(4)); }); });
(void)({ const Value t124095 = P15_58532; ({ const Value t124096[] = {({ const Value t124097[] = {TX(8520)}; call(G.shut_739, undefined, t124097, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t124095, NM(129), SITE(78523), t124096, uint32_t(3)); }); });
(void)({ const Value t124098[] = {P15_58532, ({ const Value t124099[] = {TX(8521)}; call(G.half_737, undefined, t124099, uint32_t(1)); }), ({ const Value t124100[] = {TX(8522)}; call(G.half_737, undefined, t124100, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t124098, uint32_t(5)); });
(void)({ const Value t124101 = P15_58532; ({ const Value t124102[] = {({ const Value t124103[] = {TX(8523)}; call(G.half_737, undefined, t124103, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t124101, NM(116), SITE(78524), t124102, uint32_t(2)); }); });
(void)({ const Value t124104 = P15_58532; ({ const Value t124105[] = {({ const Value t124106[] = {TX(8524)}; call(G.arch_738, undefined, t124106, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t124104, NM(117), SITE(78525), t124105, uint32_t(4)); }); });
(void)({ const Value t124107 = P15_58532; ({ const Value t124108[] = {({ const Value t124109[] = {TX(8525)}; call(G.shut_739, undefined, t124109, uint32_t(1)); }), TX(70)}; invoke(t124107, NM(116), SITE(78526), t124108, uint32_t(2)); }); });
(void)({ const Value t124110 = P15_58532; ({ const Value t124111[] = {({ const Value t124112[] = {TX(8526)}; call(G.shut_739, undefined, t124112, uint32_t(1)); }), TX(70)}; invoke(t124110, NM(129), SITE(78527), t124111, uint32_t(2)); }); });
(void)({ const Value t124113 = P15_58532; ({ const Value t124114[] = {({ const Value t124115[] = {TX(8527)}; call(G.half_737, undefined, t124115, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t124113, NM(127), SITE(78528), t124114, uint32_t(4)); }); });
for (Walk t124116(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t124116.next();) { Value y_58533 = t124116.now();
(void)({ const Value t124117 = P15_58532; ({ const Value t124118[] = {glue({TX(8528), y_58533, TX(8529)}), Value(0.4), TX(70), Value(0.75)}; invoke(t124117, NM(117), SITE(78529), t124118, uint32_t(4)); }); });
}
(void)({ const Value t124119 = P15_58532; ({ const Value t124120[] = {({ const Value t124121[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124121, uint32_t(3)); }), TX(70)}; invoke(t124119, NM(116), SITE(78530), t124120, uint32_t(2)); }); });
(void)({ const Value t124122 = P15_58532; ({ const Value t124123[] = {({ const Value t124124[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t124124, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t124122, NM(117), SITE(78531), t124123, uint32_t(4)); }); });
(void)({ const Value t124125 = P15_58532; ({ const Value t124126[] = {TX(143), ({ const Value t124127[] = {TX(8530)}; call(G.shut_739, undefined, t124127, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t124125, NM(133), SITE(78532), t124126, uint32_t(3)); }); });
(void)({ const Value t124128 = P15_58532; ({ const Value t124129[] = {TX(60), ({ const Value t124130[] = {TX(8531)}; call(G.shut_739, undefined, t124130, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t124128, NM(133), SITE(78533), t124129, uint32_t(3)); }); });
(void)({ const Value t124131 = P15_58532; ({ const Value t124132[] = {TX(144), ({ const Value t124133[] = {TX(8532)}; call(G.shut_739, undefined, t124133, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t124131, NM(133), SITE(78534), t124132, uint32_t(3)); }); });
(void)({ const Value t124134 = P15_58532; ({ const Value t124135[] = {({ const Value t124136[] = {TX(8533)}; call(G.shut_739, undefined, t124136, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t124134, NM(129), SITE(78535), t124135, uint32_t(2)); }); });
for (Walk t124137(listed({Value(57.2), Value(62.6), Value(65.0)})); t124137.next();) { Value y_58534 = t124137.now();
(void)({ const Value t124138 = P15_58532; ({ const Value t124139[] = {glue({TX(8534), y_58534, TX(8535)}), Value(0.25), TX(70), Value(0.4)}; invoke(t124138, NM(128), SITE(78536), t124139, uint32_t(4)); }); });
}
(void)({ const Value t124140 = P15_58532; ({ const Value t124141[] = {({ const Value t124142[] = {TX(8536)}; call(G.shut_739, undefined, t124142, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t124140, NM(135), SITE(78537), t124141, uint32_t(4)); }); });
(void)({ const Value t124143 = P15_58532; ({ const Value t124144[] = {({ const Value t124145[] = {TX(8537)}; call(G.shut_739, undefined, t124145, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124143, NM(129), SITE(78538), t124144, uint32_t(2)); }); });
(void)({ const Value t124146 = P15_58532; ({ const Value t124147[] = {({ const Value t124148[] = {TX(8538)}; call(G.half_737, undefined, t124148, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124146, NM(127), SITE(78539), t124147, uint32_t(4)); }); });
(void)({ const Value t124149 = P15_58532; ({ const Value t124150[] = {({ const Value t124151[] = {TX(8539)}; call(G.arch_738, undefined, t124151, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124149, NM(117), SITE(78540), t124150, uint32_t(4)); }); });
(void)({ const Value t124152 = P15_58532; ({ const Value t124153[] = {({ const Value t124154[] = {TX(8540)}; call(G.arch_738, undefined, t124154, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124152, NM(117), SITE(78541), t124153, uint32_t(4)); }); });
(void)({ const Value t124155 = P15_58532; ({ const Value t124156[] = {({ const Value t124157[] = {TX(8541)}; call(G.arch_738, undefined, t124157, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124155, NM(117), SITE(78542), t124156, uint32_t(4)); }); });
(void)({ const Value t124158 = P15_58532; ({ const Value t124159[] = {({ const Value t124160[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t124160, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t124158, NM(129), SITE(78543), t124159, uint32_t(3)); }); });
(void)({ const Value t124161 = P15_58532; ({ const Value t124162[] = {({ const Value t124163[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124163, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t124161, NM(129), SITE(78544), t124162, uint32_t(2)); }); });
(void)({ const Value t124164 = P15_58532; ({ const Value t124165[] = {({ const Value t124166[] = {TX(8542)}; call(G.half_737, undefined, t124166, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t124164, NM(116), SITE(78545), t124165, uint32_t(3)); }); });
(void)({ const Value t124167 = P15_58532; ({ const Value t124168[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t124167, NM(136), SITE(78546), t124168, uint32_t(4)); }); });
(void)({ const Value t124169 = P15_58532; ({ const Value t124170[] = {({ const Value t124171[] = {TX(8543)}; call(G.arch_738, undefined, t124171, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t124169, NM(117), SITE(78547), t124170, uint32_t(4)); }); });
(void)({ const Value t124172 = P15_58532; ({ const Value t124173[] = {({ const Value t124174[] = {TX(8544)}; call(G.shut_739, undefined, t124174, uint32_t(1)); }), TX(70)}; invoke(t124172, NM(116), SITE(78548), t124173, uint32_t(2)); }); });
(void)({ const Value t124175 = P15_58532; ({ const Value t124176[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t124175, NM(153), SITE(78549), t124176, uint32_t(5)); }); });
(void)({ const Value t124177 = P15_58532; ({ const Value t124178[] = {({ const Value t124179[] = {TX(8545)}; call(G.run2_740, undefined, t124179, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124177, NM(128), SITE(78550), t124178, uint32_t(4)); }); });
return undefined;
}
// bonnet 26556
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58562 = c[0]; 
Value b_58563 = ({ const Value t124573[] = {TX(8633)}; call(G.shut_739, undefined, t124573, uint32_t(1)); });
(void)({ const Value t124574 = P15_58562; ({ const Value t124575[] = {b_58563, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124574, NM(127), SITE(78676), t124575, uint32_t(4)); }); });
(void)({ const Value t124576 = P15_58562; ({ const Value t124577[] = {({ const Value t124578[] = {TX(8634)}; call(G.run2_740, undefined, t124578, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124576, NM(117), SITE(78677), t124577, uint32_t(4)); }); });
(void)({ const Value t124579 = P15_58562; ({ const Value t124580[] = {({ const Value t124581[] = {TX(8635)}; call(G.run2_740, undefined, t124581, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124579, NM(117), SITE(78678), t124580, uint32_t(4)); }); });
(void)({ const Value t124582 = P15_58562; ({ const Value t124583[] = {({ const Value t124584[] = {TX(8636)}; call(G.run2_740, undefined, t124584, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124582, NM(117), SITE(78679), t124583, uint32_t(4)); }); });
(void)({ const Value t124585 = P15_58562; ({ const Value t124586[] = {({ const Value t124587[] = {TX(8637)}; call(G.run2_740, undefined, t124587, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124585, NM(117), SITE(78680), t124586, uint32_t(4)); }); });
return undefined;
}
// rear 27656
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58840 = c[0]; 
(void)({ const Value t126362[] = {P15_58840, glue({TX(8903)})}; call(G.draw_786, undefined, t126362, uint32_t(2)); });
(void)({ const Value t126363 = P15_58840; ({ const Value t126364[] = {({ const Value t126365[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126365, uint32_t(4)); }), TX(128)}; invoke(t126363, NM(129), SITE(79333), t126364, uint32_t(2)); }); });
(void)({ const Value t126366 = P15_58840; ({ const Value t126367[] = {({ const Value t126368[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126368, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126366, NM(135), SITE(79334), t126367, uint32_t(4)); }); });
(void)({ const Value t126369[] = {P15_58840, glue({TX(8904)})}; call(G.draw_786, undefined, t126369, uint32_t(2)); });
{ double y_58841 = 49.0;
for (; (y_58841 < 65.0); (void)(y_58841 = (y_58841 + 2.2))) {
(void)({ const Value t126371 = P15_58840; ({ const Value t126372[] = {glue({TX(7079), ({ const Value t126373[] = {Value(y_58841)}; call(G.R2_778, undefined, t126373, uint32_t(1)); }), TX(7340), ({ const Value t126374[] = {Value((19.0 - (std::fabs((y_58841 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126374, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126371, NM(128), SITE(79335), t126372, uint32_t(4)); }); });
} }
for (Walk t126375(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126375.next();) { const Value t126376 = listOf(t126375.now()); Value x_58842 = element(t126376, 0.0); Value y_58843 = element(t126376, 1.0); Value r4_58844 = element(t126376, 2.0);
{
(void)({ const Value t126377 = P15_58840; ({ const Value t126378[] = {({ const Value t126379[] = {x_58842, y_58843, r4_58844}; call(G.ov4_741, undefined, t126379, uint32_t(3)); }), TX(116)}; invoke(t126377, NM(116), SITE(79336), t126378, uint32_t(2)); }); });
(void)({ const Value t126380 = P15_58840; ({ const Value t126381[] = {({ const Value t126382[] = {x_58842, y_58843, r4_58844}; call(G.ov4_741, undefined, t126382, uint32_t(3)); }), Value((num(y_58843) - num(r4_58844))), add(y_58843, r4_58844), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126380, NM(127), SITE(79337), t126381, uint32_t(4)); }); });
(void)({ const Value t126383 = P15_58840; ({ const Value t126384[] = {({ const Value t126385[] = {x_58842, y_58843, r4_58844}; call(G.ov4_741, undefined, t126385, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126383, NM(117), SITE(79338), t126384, uint32_t(4)); }); });
(void)({ const Value t126386 = P15_58840; ({ const Value t126387[] = {({ const Value t126388[] = {x_58842, y_58843, Value((num(r4_58844) * 0.7))}; call(G.ov4_741, undefined, t126388, uint32_t(3)); }), TX(70)}; invoke(t126386, NM(116), SITE(79339), t126387, uint32_t(2)); }); });
(void)({ const Value t126389 = P15_58840; ({ const Value t126390[] = {({ const Value t126391[] = {x_58842, y_58843, Value((num(r4_58844) * 0.7))}; call(G.ov4_741, undefined, t126391, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126389, NM(117), SITE(79340), t126390, uint32_t(4)); }); });
}
}
(void)({ const Value t126392[] = {P15_58840, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126392, uint32_t(4)); });
(void)({ const Value t126393 = P15_58840; ({ const Value t126394[] = {TX(8905), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126393, NM(128), SITE(79341), t126394, uint32_t(4)); }); });
(void)({ const Value t126395[] = {P15_58840, glue({TX(8906)})}; call(G.draw_786, undefined, t126395, uint32_t(2)); });
(void)({ const Value t126396 = P15_58840; ({ const Value t126397[] = {({ const Value t126398[] = {TX(8907)}; call(G.half_737, undefined, t126398, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126396, NM(127), SITE(79342), t126397, uint32_t(4)); }); });
(void)({ const Value t126399 = P15_58840; ({ const Value t126400[] = {TX(8908), Value(0.8), TX(92), Value(0.1)}; invoke(t126399, NM(128), SITE(79343), t126400, uint32_t(4)); }); });
(void)({ const Value t126401 = P15_58840; ({ const Value t126402[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126401, NM(136), SITE(79344), t126402, uint32_t(4)); }); });
return undefined;
}
// rear 27919
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58856 = c[0]; 
(void)({ const Value t126493[] = {P15_58856, glue({TX(8937)})}; call(G.draw_786, undefined, t126493, uint32_t(2)); });
(void)({ const Value t126494 = P15_58856; ({ const Value t126495[] = {({ const Value t126496[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126496, uint32_t(4)); }), TX(128)}; invoke(t126494, NM(129), SITE(79368), t126495, uint32_t(2)); }); });
(void)({ const Value t126497 = P15_58856; ({ const Value t126498[] = {({ const Value t126499[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126499, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126497, NM(135), SITE(79369), t126498, uint32_t(4)); }); });
(void)({ const Value t126500[] = {P15_58856, glue({TX(8938)})}; call(G.draw_786, undefined, t126500, uint32_t(2)); });
(void)({ const Value t126501[] = {P15_58856, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126501, uint32_t(4)); });
for (Walk t126502(listed({Value(1.0), Value(2.0)})); t126502.next();) { Value k_58857 = t126502.now();
(void)({ const Value t126503[] = {P15_58856, (equal(k_58857, Value(1.0)) ? TX(8939) : glue({TX(8940)}))}; call(G.draw_786, undefined, t126503, uint32_t(2)); });
}
(void)({ const Value t126504[] = {P15_58856, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126504, uint32_t(3)); });
(void)({ const Value t126505[] = {P15_58856, glue({TX(8941)})}; call(G.draw_786, undefined, t126505, uint32_t(2)); });
(void)({ const Value t126506 = P15_58856; ({ const Value t126507[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126506, NM(136), SITE(79370), t126507, uint32_t(4)); }); });
return undefined;
}
// draw 29733
Value w8916(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59289 = c[0]; 
Value o_59290 = TX(9534);
for (Walk t129327(listed({TX(9535), TX(9536), TX(9537)})); t129327.next();) { Value s2_59291 = t129327.now();
{
(void)({ const Value t129328 = P15_59289; ({ const Value t129329[] = {s2_59291, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t129328, NM(116), SITE(80480), t129329, uint32_t(2)); }); });
(void)({ const Value t129330 = P15_59289; ({ const Value t129331[] = {s2_59291, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t129330, NM(117), SITE(80481), t129331, uint32_t(4)); }); });
}
}
(void)({ const Value t129332 = P15_59289; ({ const Value t129333[] = {o_59290, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t129332, NM(117), SITE(80482), t129333, uint32_t(4)); }); });
(void)({ const Value t129334 = P15_59289; ({ const Value t129335[] = {o_59290, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t129334, NM(117), SITE(80483), t129335, uint32_t(4)); }); });
(void)({ const Value t129336 = P15_59289; ({ const Value t129337[] = {({ const Value t129338[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129338, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t129336, NM(116), SITE(80484), t129337, uint32_t(2)); }); });
(void)({ const Value t129339 = P15_59289; ({ const Value t129340[] = {({ const Value t129341[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_805, undefined, t129341, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t129339, NM(117), SITE(80485), t129340, uint32_t(4)); }); });
(void)({ const Value t129342 = P15_59289; ({ const Value t129343[] = {({ const Value t129344[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129344, uint32_t(3)); }), TX(70)}; invoke(t129342, NM(116), SITE(80486), t129343, uint32_t(2)); }); });
(void)({ const Value t129345 = P15_59289; ({ const Value t129346[] = {({ const Value t129347[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_805, undefined, t129347, uint32_t(3)); }), Value(0.4), TX(129), Value(0.8)}; invoke(t129345, NM(117), SITE(80487), t129346, uint32_t(4)); }); });
for (Walk t129348(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t129348.next();) { const Value t129349 = listOf(t129348.now()); Value x_59292 = element(t129349, 0.0); Value y_59293 = element(t129349, 1.0);
(void)({ const Value t129350 = P15_59289; ({ const Value t129351[] = {({ const Value t129352[] = {x_59292, y_59293, Value(0.6)}; call(G.ell_805, undefined, t129352, uint32_t(3)); }), TX(152)}; invoke(t129350, NM(116), SITE(80488), t129351, uint32_t(2)); }); });
}
return undefined;
}
// sec3 29770
Value w8922(const Call& c) { (void)c;     Value p_59320 = c[0]; 
return ({ const Value t129389 = p_59320; ({ const Value t129390[] = {Value(function(w8923, "", 1, {}, 2))}; invoke(t129389, NM(16), SITE(80499), t129390, uint32_t(1)); }); });
}
// on 29784
Value w8928(const Call& c) { (void)c;     Value P15_59345 = c[0]; Value kind3_59346 = c[1]; 
return Value((equal(get(get(P15_59345, NM(171), SITE(80511)), NM(66), SITE(80512)), TX(8182)) || less(({ const Value t129417 = ({ Value t129415; t129415 = ({ const Value t129416 = get(get(P15_59345, NM(171), SITE(80513)), NM(66), SITE(80514)); if (t129416.none()) goto L129414; element(t129416, kind3_59346); }); L129414: t129415; }); truthy(t129417) ? t129417 : Value(0.0); }), Value(0.3), 1)));
}
// rear 30117
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59446 = c[0]; 
(void)({ const Value t129992 = P15_59446; ({ const Value t129993[] = {Value(74.4), Value(32.7), Value(24.6)}; invoke(t129992, NM(150), SITE(80728), t129993, uint32_t(3)); }); });
(void)({ const Value t129994[] = {P15_59446, ({ const Value t129995[] = {G.S25_855}; call(G.hull2_835, undefined, t129995, uint32_t(1)); }), Value(89.0), Value(136.0), made(SHAPE(1471), {Value(0.3)})}; call(G.shell2_839, undefined, t129994, uint32_t(5)); });
(void)({ const Value t129996[] = {P15_59446, ({ const Value t129997[] = {listed({listed({Value(0.0), Value(98.4)}), listed({Value(60.0), Value(98.4), Value(1.0)}), listed({Value(61.6), Value(100.4), Value(1.0)}), listed({Value(55.4), Value(112.0)}), listed({Value(49.0), Value(123.4)}), listed({Value(44.0), Value(128.6)}), listed({Value(38.0), Value(130.4)}), listed({Value(0.0), Value(132.0)})})}; call(G.hull2_835, undefined, t129997, uint32_t(1)); }), ({ const Value t129998[] = {listed({listed({Value(0.0), Value(99.0)}), listed({Value(58.4), Value(99.0), Value(1.0)}), listed({Value(52.6), Value(111.0)}), listed({Value(46.6), Value(122.0)}), listed({Value(42.0), Value(126.6)}), listed({Value(36.0), Value(128.2)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull2_835, undefined, t129998, uint32_t(1)); }), Value(99.0), Value(130.0)}; call(G.pane4_840, undefined, t129996, uint32_t(5)); });
(void)({ const Value t129999 = P15_59446; ({ const Value t130000[] = {TX(9649), TX(70)}; invoke(t129999, NM(116), SITE(80729), t130000, uint32_t(2)); }); });
(void)({ const Value t130001 = P15_59446; ({ const Value t130002[] = {TX(9650), Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}; invoke(t130001, NM(117), SITE(80730), t130002, uint32_t(4)); }); });
Value lidd_59447 = ({ const Value t130003[] = {listed({listed({Value(0.0), Value(68.6)}), listed({Value(38.4), Value(68.6), Value(1.0)}), listed({Value(40.0), Value(80.0)}), listed({Value(41.8), Value(85.4)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130003, uint32_t(1)); });
(void)({ const Value t130004 = P15_59446; ({ const Value t130005[] = {({ const Value t130006[] = {listed({listed({Value(0.0), Value(86.4)}), listed({Value(42.6), Value(86.6), Value(1.0)}), listed({Value(46.0), Value(89.4)}), listed({Value(56.0), Value(94.0)}), listed({Value(58.6), Value(97.4), Value(1.0)}), listed({Value(0.0), Value(98.8)})})}; call(G.hull2_835, undefined, t130006, uint32_t(1)); }), Value(86.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t130004, NM(127), SITE(80731), t130005, uint32_t(4)); }); });
(void)({ const Value t130007 = P15_59446; ({ const Value t130008[] = {TX(9651), Value(79.0), Value(86.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.55)})})}; invoke(t130007, NM(127), SITE(80732), t130008, uint32_t(4)); }); });
(void)({ const Value t130009 = P15_59446; ({ const Value t130010[] = {TX(9652), Value(0.4), TX(123), Value(0.4)}; invoke(t130009, NM(117), SITE(80733), t130010, uint32_t(4)); }); });
(void)({ const Value t130011 = P15_59446; ({ const Value t130012[] = {TX(287), ({ const Value t130013[] = {Value((-8.6)), Value(93.0), Value(17.2), Value(2.6), Value(0.5)}; call(G.rr_837, undefined, t130013, uint32_t(5)); }), listed({Value(128.0), Value(20.0), Value(20.0)})}; invoke(t130011, NM(133), SITE(80734), t130012, uint32_t(3)); }); });
(void)({ const Value t130014 = P15_59446; ({ const Value t130015[] = {lidd_59447, Value(0.55), TX(123), Value(0.85)}; invoke(t130014, NM(117), SITE(80735), t130015, uint32_t(4)); }); });
(void)({ const Value t130016 = P15_59446; ({ const Value t130017[] = {TX(9653), Value(0.55), TX(123), Value(0.8)}; invoke(t130016, NM(128), SITE(80736), t130017, uint32_t(4)); }); });
(void)({ const Value t130018 = P15_59446; ({ const Value t130019[] = {({ const Value t130020[] = {Value(29.0), Value(81.6), Value(1.9)}; call(G.el_838, undefined, t130020, uint32_t(3)); }), TX(70)}; invoke(t130018, NM(116), SITE(80737), t130019, uint32_t(2)); }); });
(void)({ const Value t130021 = P15_59446; ({ const Value t130022[] = {({ const Value t130023[] = {Value(29.0), Value(81.6), Value(1.4)}; call(G.el_838, undefined, t130023, uint32_t(3)); }), TX(116)}; invoke(t130021, NM(116), SITE(80738), t130022, uint32_t(2)); }); });
(void)({ const Value t130024 = P15_59446; ({ const Value t130025[] = {({ const Value t130026[] = {Value(72.0), Value(81.4), Value(11.0)}; call(G.el_838, undefined, t130026, uint32_t(3)); }), TX(70)}; invoke(t130024, NM(129), SITE(80739), t130025, uint32_t(2)); }); });
(void)({ const Value t130027 = P15_59446; ({ const Value t130028[] = {TX(60), ({ const Value t130029[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130029, uint32_t(3)); }), listed({Value(160.0), Value(26.0), Value(24.0)})}; invoke(t130027, NM(133), SITE(80740), t130028, uint32_t(3)); }); });
(void)({ const Value t130030 = P15_59446; ({ const Value t130031[] = {({ const Value t130032[] = {Value(51.0), Value(78.8), Value(8.7)}; call(G.el_838, undefined, t130032, uint32_t(3)); }), TX(70)}; invoke(t130030, NM(129), SITE(80741), t130031, uint32_t(2)); }); });
(void)({ const Value t130033 = P15_59446; ({ const Value t130034[] = {TX(279), ({ const Value t130035[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130035, uint32_t(3)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t130033, NM(133), SITE(80742), t130034, uint32_t(3)); }); });
if (!truthy(({ const Value t130036[] = {P15_59446, TX(279)}; call(G.on_841, undefined, t130036, uint32_t(2)); }))) {
{
(void)({ const Value t130037 = P15_59446; ({ const Value t130038[] = {({ const Value t130039[] = {Value(72.0), Value(81.4), Value(10.3)}; call(G.el_838, undefined, t130039, uint32_t(3)); }), Value(71.0), Value(92.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.5)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130037, NM(135), SITE(80743), t130038, uint32_t(4)); }); });
(void)({ const Value t130040 = P15_59446; ({ const Value t130041[] = {({ const Value t130042[] = {Value(72.0), Value(81.4), Value(5.4)}; call(G.el_838, undefined, t130042, uint32_t(3)); }), listed({Value(112.0), Value(16.0), Value(16.0)})}; invoke(t130040, NM(129), SITE(80744), t130041, uint32_t(2)); }); });
(void)({ const Value t130043 = P15_59446; ({ const Value t130044[] = {({ const Value t130045[] = {Value(72.0), Value(81.4), Value(7.8)}; call(G.el_838, undefined, t130045, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(12.0), Value(12.0)}), Value(0.6)}; invoke(t130043, NM(128), SITE(80745), t130044, uint32_t(4)); }); });
(void)({ const Value t130046 = P15_59446; ({ const Value t130047[] = {({ const Value t130048[] = {Value(51.0), Value(78.8), Value(8.1)}; call(G.el_838, undefined, t130048, uint32_t(3)); }), Value(70.0), Value(87.0), listed({listed({Value(0.0), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(204.0), Value(52.0), Value(46.0)}), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t130046, NM(135), SITE(80746), t130047, uint32_t(4)); }); });
}
}
(void)({ const Value t130049 = P15_59446; ({ const Value t130050[] = {({ const Value t130051[] = {Value(51.0), Value(78.8), Value(4.9)}; call(G.el_838, undefined, t130051, uint32_t(3)); }), listed({Value(96.0), Value(12.0), Value(12.0)})}; invoke(t130049, NM(129), SITE(80747), t130050, uint32_t(2)); }); });
(void)({ const Value t130052 = P15_59446; ({ const Value t130053[] = {TX(143), ({ const Value t130054[] = {Value(51.0), Value(78.8), Value(4.4)}; call(G.el_838, undefined, t130054, uint32_t(3)); })}; invoke(t130052, NM(133), SITE(80748), t130053, uint32_t(2)); }); });
(void)({ const Value t130055 = P15_59446; ({ const Value t130056[] = {TX(9654), TX(92), Value(0.35)}; invoke(t130055, NM(129), SITE(80749), t130056, uint32_t(3)); }); });
(void)({ const Value t130057 = P15_59446; ({ const Value t130058[] = {TX(9655), TX(92), Value(0.3)}; invoke(t130057, NM(129), SITE(80750), t130058, uint32_t(3)); }); });
(void)({ const Value t130059 = P15_59446; ({ const Value t130060[] = {({ const Value t130061[] = {listed({listed({Value(0.0), Value(57.0)}), listed({Value(88.8), Value(57.0), Value(1.0)}), listed({Value(88.4), Value(65.8), Value(1.0)}), listed({Value(42.0), Value(65.4)}), listed({Value(38.4), Value(67.8), Value(1.0)}), listed({Value(0.0), Value(67.8)})})}; call(G.hull2_835, undefined, t130061, uint32_t(1)); }), Value(57.0), Value(68.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.3), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130059, NM(127), SITE(80751), t130060, uint32_t(4)); }); });
(void)({ const Value t130062 = P15_59446; ({ const Value t130063[] = {({ const Value t130064[] = {listed({listed({Value(0.0), Value(48.0)}), listed({Value(89.0), Value(48.0), Value(1.0)}), listed({Value(89.0), Value(57.4), Value(1.0)}), listed({Value(0.0), Value(57.4)})})}; call(G.hull2_835, undefined, t130064, uint32_t(1)); }), Value(48.0), Value(57.4), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.85), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t130062, NM(127), SITE(80752), t130063, uint32_t(4)); }); });
(void)({ const Value t130065 = P15_59446; ({ const Value t130066[] = {TX(9656), Value(0.4), TX(123), Value(0.45)}; invoke(t130065, NM(117), SITE(80753), t130066, uint32_t(4)); }); });
(void)({ const Value t130067 = P15_59446; ({ const Value t130068[] = {TX(9657), TX(70)}; invoke(t130067, NM(116), SITE(80754), t130068, uint32_t(2)); }); });
(void)({ const Value t130069[] = {P15_59446, TX(144), ({ const Value t130070[] = {Value((-36.8)), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130070, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; call(G.one2_844, undefined, t130069, uint32_t(4)); });
(void)({ const Value t130071 = P15_59446; ({ const Value t130072[] = {({ const Value t130073[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130073, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t130071, NM(116), SITE(80755), t130072, uint32_t(2)); }); });
(void)({ const Value t130074 = P15_59446; ({ const Value t130075[] = {({ const Value t130076[] = {Value(21.0), Value(43.0), Value(15.8), Value(6.8), Value(1.2)}; call(G.rr_837, undefined, t130076, uint32_t(5)); }), Value(0.35), TX(70), Value(0.55)}; invoke(t130074, NM(117), SITE(80756), t130075, uint32_t(4)); }); });
{ double x_59449 = 23.0;
for (; (x_59449 < 36.0); (void)(x_59449 = (x_59449 + 1.9))) {
(void)({ const Value t130078 = P15_59446; ({ const Value t130079[] = {glue({TX(89), Value(x_59449), TX(9658), Value(x_59449), TX(9659)}), Value(0.2), TX(70), Value(0.3)}; invoke(t130078, NM(128), SITE(80757), t130079, uint32_t(4)); }); });
} }
for (Walk t130080(listed({Value(44.7), Value(46.4), Value(48.1)})); t130080.next();) { Value y_59450 = t130080.now();
(void)({ const Value t130081 = P15_59446; ({ const Value t130082[] = {glue({TX(9660), y_59450, TX(9661), y_59450}), Value(0.2), TX(70), Value(0.3)}; invoke(t130081, NM(128), SITE(80758), t130082, uint32_t(4)); }); });
}
(void)({ const Value t130083 = P15_59446; ({ const Value t130084[] = {Value(0.0), Value(41.4), Value(33.0), Value(16.4)}; invoke(t130083, NM(136), SITE(80759), t130084, uint32_t(4)); }); });
Value du_59448 = TX(9662);
(void)({ const Value t130085 = P15_59446; ({ const Value t130086[] = {TX(9663), TX(70)}; invoke(t130085, NM(116), SITE(80760), t130086, uint32_t(2)); }); });
(void)({ const Value t130087 = P15_59446; ({ const Value t130088[] = {du_59448, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t130087, NM(116), SITE(80761), t130088, uint32_t(2)); }); });
(void)({ const Value t130089 = P15_59446; ({ const Value t130090[] = {du_59448, Value(20.0), Value(35.6), listed({listed({Value(0.0), TX(70), Value(0.9)}), listed({Value(0.35), TX(70), Value(0.2)}), listed({Value(0.8), listed({Value(74.0), Value(80.0), Value(85.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)})})}; invoke(t130089, NM(127), SITE(80762), t130090, uint32_t(4)); }); });
(void)({ const Value t130091 = P15_59446; ({ const Value t130092[] = {TX(9664), TX(70)}; invoke(t130091, NM(116), SITE(80763), t130092, uint32_t(2)); }); });
(void)({ const Value t130093 = P15_59446; ({ const Value t130094[] = {TX(9665), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t130093, NM(129), SITE(80764), t130094, uint32_t(2)); }); });
(void)({ const Value t130095 = P15_59446; ({ const Value t130096[] = {TX(9666), Value(0.4), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t130095, NM(128), SITE(80765), t130096, uint32_t(4)); }); });
(void)({ const Value t130097 = P15_59446; ({ const Value t130098[] = {TX(9667), listed({Value(48.0), Value(52.0), Value(56.0)})}; invoke(t130097, NM(116), SITE(80766), t130098, uint32_t(2)); }); });
(void)({ const Value t130099 = P15_59446; ({ const Value t130100[] = {TX(9668), TX(120)}; invoke(t130099, NM(129), SITE(80767), t130100, uint32_t(2)); }); });
(void)({ const Value t130101 = P15_59446; ({ const Value t130102[] = {TX(9668), Value(14.0), Value(23.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t130101, NM(135), SITE(80768), t130102, uint32_t(4)); }); });
(void)({ const Value t130103 = P15_59446; ({ const Value t130104[] = {TX(9669), Value(0.5), TX(123), Value(0.8)}; invoke(t130103, NM(128), SITE(80769), t130104, uint32_t(4)); }); });
(void)({ const Value t130105 = P15_59446; ({ const Value t130106[] = {TX(9670), TX(70)}; invoke(t130105, NM(116), SITE(80770), t130106, uint32_t(2)); }); });
for (Walk t130107(listed({Value((-48.0)), Value((-38.4))})); t130107.next();) { Value x_59451 = t130107.now();
{
(void)({ const Value t130108 = P15_59446; ({ const Value t130109[] = {x_59451, Value(26.6), Value(4.6), Value(4.6), Value(false)}; invoke(t130108, NM(153), SITE(80771), t130109, uint32_t(5)); }); });
(void)({ const Value t130110 = P15_59446; ({ const Value t130111[] = {({ const Value t130112[] = {x_59451, Value(26.6), Value(4.2), Value(4.2)}; call(G.el_838, undefined, t130112, uint32_t(4)); }), Value(0.6), TX(116), Value(0.7)}; invoke(t130110, NM(117), SITE(80772), t130111, uint32_t(4)); }); });
}
}
if (!truthy(get(get(P15_59446, NM(171), SITE(80773)), NM(1189), SITE(80774)))) {
{
(void)({ const Value t130113 = P15_59446; ({ const Value t130114[] = {TX(9671), TX(120)}; invoke(t130113, NM(129), SITE(80775), t130114, uint32_t(2)); }); });
(void)({ const Value t130115 = P15_59446; ({ const Value t130116[] = {TX(9671), Value(97.0), Value(113.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.8), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t130115, NM(135), SITE(80776), t130116, uint32_t(4)); }); });
(void)({ const Value t130117 = P15_59446; ({ const Value t130118[] = {TX(9672), Value(0.4), TX(123), Value(0.7)}; invoke(t130117, NM(128), SITE(80777), t130118, uint32_t(4)); }); });
(void)({ const Value t130119 = P15_59446; ({ const Value t130120[] = {TX(9673), TX(281)}; invoke(t130119, NM(116), SITE(80778), t130120, uint32_t(2)); }); });
(void)({ const Value t130121 = P15_59446; ({ const Value t130122[] = {TX(9674), Value(113.0), Value(118.0), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(120), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t130121, NM(127), SITE(80779), t130122, uint32_t(4)); }); });
(void)({ const Value t130123 = P15_59446; ({ const Value t130124[] = {TX(9675), Value(117.6), Value(121.0), listed({listed({Value(0.0), listed({Value(30.0), Value(34.0), Value(37.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(97.0)})})})}; invoke(t130123, NM(127), SITE(80780), t130124, uint32_t(4)); }); });
(void)({ const Value t130125 = P15_59446; ({ const Value t130126[] = {TX(9676), Value(0.4), TX(123), Value(0.8)}; invoke(t130125, NM(117), SITE(80781), t130126, uint32_t(4)); }); });
Value pl_59452 = TX(9677);
(void)({ const Value t130127 = P15_59446; ({ const Value t130128[] = {pl_59452, TX(120)}; invoke(t130127, NM(129), SITE(80782), t130128, uint32_t(2)); }); });
(void)({ const Value t130129 = P15_59446; ({ const Value t130130[] = {pl_59452, Value(109.0), Value(122.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t130129, NM(135), SITE(80783), t130130, uint32_t(4)); }); });
(void)({ const Value t130131 = P15_59446; ({ const Value t130132[] = {pl_59452, Value(0.4), TX(123), Value(0.7)}; invoke(t130131, NM(128), SITE(80784), t130132, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 35267
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60879 = c[0]; Value L5_60880 = c[1]; Value X_60881 = c[2]; 
const Value t139229 = listOf(({ const Value t139228[] = {P15_60879, L5_60880, X_60881, made(SHAPE(1479), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap_926, undefined, t139228, uint32_t(4)); })); Value x_60882 = element(t139229, 0.0); Value y_60883 = element(t139229, 1.0);
for (Walk t139230(listed({Value(0.24)})); t139230.next();) { Value s2_60884 = t139230.now();
{
(void)({ const Value t139231[] = {P15_60879, Value((num(x_60882) * num(add(s2_60884, Value(0.32))))), Value((num(x_60882) * num(add(s2_60884, Value(0.26))))), Value((num(y_60883) * 0.22)), Value((num(y_60883) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139231, uint32_t(8)); });
(void)({ const Value t139232[] = {P15_60879, Value((num(x_60882) * num(s2_60884))), Value((num(x_60882) * num(add(s2_60884, Value(0.02))))), Value((num(y_60883) * 0.22)), Value((num(y_60883) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1491), {Value(8.0)})}; call(G.swell_923, undefined, t139232, uint32_t(8)); });
if (!truthy(get(get(P15_60879, NM(171), SITE(84129)), NM(655), SITE(84130)))) {
(void)({ const Value t139233 = P15_60879; ({ const Value t139234[] = {glue({TX(89), ({ const Value t139235[] = {Value((num(x_60882) * num(s2_60884)))}; call(G.N3_922, undefined, t139235, uint32_t(1)); }), TX(1), ({ const Value t139236[] = {Value((num(y_60883) * 0.22))}; call(G.N3_922, undefined, t139236, uint32_t(1)); }), TX(69), ({ const Value t139237[] = {Value((num(x_60882) * num(add(s2_60884, Value(0.32)))))}; call(G.N3_922, undefined, t139237, uint32_t(1)); }), TX(1), ({ const Value t139238[] = {Value((num(y_60883) * 0.22))}; call(G.N3_922, undefined, t139238, uint32_t(1)); }), TX(69), ({ const Value t139239[] = {Value((num(x_60882) * num(add(s2_60884, Value(0.26)))))}; call(G.N3_922, undefined, t139239, uint32_t(1)); }), TX(1), ({ const Value t139240[] = {Value((num(y_60883) - 10.0))}; call(G.N3_922, undefined, t139240, uint32_t(1)); }), TX(69), ({ const Value t139241[] = {Value((num(x_60882) * num(add(s2_60884, Value(0.02)))))}; call(G.N3_922, undefined, t139241, uint32_t(1)); }), TX(1), ({ const Value t139242[] = {Value((num(y_60883) - 10.0))}; call(G.N3_922, undefined, t139242, uint32_t(1)); }), TX(91)}), TX(70), Value(0.16)}; invoke(t139233, NM(129), SITE(84131), t139234, uint32_t(3)); }); });
}
(void)({ const Value t139243[] = {P15_60879, glue({TX(89), ({ const Value t139244[] = {Value((num(x_60882) * num(add(s2_60884, Value(0.32)))))}; call(G.N3_922, undefined, t139244, uint32_t(1)); }), TX(1), ({ const Value t139245[] = {Value((num(y_60883) * 0.22))}; call(G.N3_922, undefined, t139245, uint32_t(1)); }), TX(69), ({ const Value t139246[] = {Value((num(x_60882) * num(add(s2_60884, Value(0.26)))))}; call(G.N3_922, undefined, t139246, uint32_t(1)); }), TX(1), ({ const Value t139247[] = {Value((num(y_60883) - 10.0))}; call(G.N3_922, undefined, t139247, uint32_t(1)); })}), Value(0.3)}; call(G.fold_928, undefined, t139243, uint32_t(3)); });
}
}
(void)({ const Value t139248[] = {P15_60879, Value(0.0), Value(0.0), Value(0.0), add(L5_60880, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_924, undefined, t139248, uint32_t(7)); });
if (!truthy(get(get(P15_60879, NM(171), SITE(84132)), NM(655), SITE(84133)))) {
(void)({ const Value t139249 = P15_60879; ({ const Value t139250[] = {glue({TX(11324), ({ const Value t139251[] = {add(y_60883, Value(4.0))}; call(G.N3_922, undefined, t139251, uint32_t(1)); })}), Value(1.6), TX(92), Value(0.28)}; invoke(t139249, NM(117), SITE(84134), t139250, uint32_t(4)); }); });
}
return undefined;
}
// round 35698
Value w9237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_61226 = c[0]; Value h4_61227 = c[1]; Value r4_61228 = c[2]; Value t139947 = c[3]; if (t139947.undef()) t139947 = Value(1.0); Value k_61229 = t139947; 
Value q2_61230 = Value(array());
{ double i_61231 = 0.0;
for (; (i_61231 < 10.0); (i_61231 = (i_61231 + 1.0))) {
(void)({ const Value t139949 = q2_61230; ({ const Value t139950[] = {listed({add(b_61226, Value((num(r4_61228) * std::cos(((i_61231 * M_PI) / 5.0))))), add(h4_61227, Value(({ double t139951 = (num(r4_61228) * num(k_61229)); (t139951 * std::sin(((i_61231 * M_PI) / 5.0))); })))})}; invoke(t139949, NM(2), SITE(84273), t139950, uint32_t(1)); }); });
} }
return q2_61230;
}
// sink 35803
Value w9267(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61389 = c[0]; 
return Value(({ Value t140277 = ({ const Value t140275 = self; ({ const Value t140276[] = {u2_61389}; invoke(t140275, NM(13), SITE(84473), t140276, uint32_t(1)); }); }); (num(t140277) - (less(u2_61389, get(self, NM(2900), SITE(84474)), 0) ? 0.0 : 1.6)); }));
}
// also 36326
Value w9292(const Call& c) { (void)c;     Value P15_61469 = c[0]; Value near14_61470 = c[1]; Value far8_61471 = c[2]; 
Value b_61472 = ({ const Value t140826 = far8_61471; ({ const Value t140827[] = {TX(11421)}; invoke(t140826, NM(124), SITE(84733), t140827, uint32_t(1)); }); });
(void)({ const Value t140828 = P15_61469; ({ const Value t140829[] = {b_61472, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140828, NM(116), SITE(84734), t140829, uint32_t(2)); }); });
(void)({ const Value t140830 = P15_61469; ({ const Value t140831[] = {b_61472, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140830, NM(127), SITE(84735), t140831, uint32_t(4)); }); });
(void)({ const Value t140832 = P15_61469; ({ const Value t140833[] = {b_61472, Value(0.4), TX(70), Value(0.8)}; invoke(t140832, NM(117), SITE(84736), t140833, uint32_t(4)); }); });
for (Walk t140834(listed({Value(67.0), Value(77.0)})); t140834.next();) { Value u_61473 = t140834.now();
(void)({ const Value t140835 = P15_61469; ({ const Value t140836[] = {({ const Value t140837 = far8_61471; ({ const Value t140838[] = {listed({listed({u_61473, Value((-37.6))}), listed({u_61473, Value((-49.4))})}), Value(false)}; invoke(t140837, NM(124), SITE(84737), t140838, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140835, NM(117), SITE(84738), t140836, uint32_t(4)); }); });
}
return undefined;
}
// also 36356
Value w9294(const Call& c) { (void)c;     Value P15_61477 = c[0]; Value near14_61478 = c[1]; Value far8_61479 = c[2]; 
Value r4_61480 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140857 = P15_61477; ({ const Value t140858[] = {({ const Value t140859 = far8_61479; ({ const Value t140860[] = {({ const Value t140863 = ({ const Value t140861 = far8_61479; ({ const Value t140862[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140861, NM(15), SITE(84747), t140862, uint32_t(3)); }); }); ({ const Value t140864[] = {Value(function(w9295, "", 2, {r4_61480}, 2))}; invoke(t140863, NM(16), SITE(84748), t140864, uint32_t(1)); }); })}; invoke(t140859, NM(124), SITE(84749), t140860, uint32_t(1)); }); }), TX(152)}; invoke(t140857, NM(116), SITE(84750), t140858, uint32_t(2)); }); });
(void)({ const Value t140865 = P15_61477; ({ const Value t140866[] = {({ const Value t140867 = far8_61479; ({ const Value t140868[] = {({ const Value t140871 = ({ const Value t140869 = far8_61479; ({ const Value t140870[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140869, NM(15), SITE(84751), t140870, uint32_t(3)); }); }); ({ const Value t140872[] = {Value(function(w9296, "", 2, {r4_61480}, 2))}; invoke(t140871, NM(16), SITE(84752), t140872, uint32_t(1)); }); })}; invoke(t140867, NM(124), SITE(84753), t140868, uint32_t(1)); }); }), TX(70)}; invoke(t140865, NM(116), SITE(84754), t140866, uint32_t(2)); }); });
for (Walk t140873(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140873.next();) { Value y_61485 = t140873.now();
(void)({ const Value t140874 = P15_61477; ({ const Value t140875[] = {({ const Value t140876 = far8_61479; ({ const Value t140877[] = {listed({listed({Value(({ Value t140878 = element(r4_61480, 0.0); (num(t140878) - std::sqrt((9.6 - (num(y_61485) * num(y_61485))))); })), add(element(r4_61480, 1.0), y_61485)}), listed({({ Value t140879 = element(r4_61480, 0.0); add(t140879, Value(std::sqrt((9.6 - (num(y_61485) * num(y_61485)))))); }), add(element(r4_61480, 1.0), y_61485)})}), Value(false)}; invoke(t140876, NM(124), SITE(84755), t140877, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140874, NM(117), SITE(84756), t140875, uint32_t(4)); }); });
}
return undefined;
}
// fitOf 37671
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value t_61822 = c[0]; Value w_61823 = c[1]; Value h4_61824 = c[2]; 
return Value(({ double t142334 = (num(h4_61824) * num(({ const Value t142332 = ({ Value t142331 = G.BIG2_1003; element(t142331, ({ const Value t142330[] = {t_61822}; call(G.script_1002, undefined, t142330, uint32_t(1)); })); }); truthy(t142332) ? t142332 : Value(1.0); }))); Jmin(t142334, (num(w_61823) / Jmax(0.5, num(({ const Value t142333[] = {t_61822}; call(G.wideOf_1006, undefined, t142333, uint32_t(1)); }))))); }));
}
// lookOf 37808
Value w9405(const Call& c) { Globals& G = *now_; (void)c;     Value w_61843 = c[0]; Value X_61844 = c[1]; 
Value M7_61845 = ({ const Value t142356 = w_61843; Value t142355 = get(t142356, NM(783), SITE(85492)); if (!truthy(t142355)) { t142355 = construct(global(NM(679), SITE(85494)), nullptr, uint32_t(0)); set(t142356, NM(783), t142355, SITE(85493)); } t142355; }); Value q2_61846 = ({ const Value t142357 = w_61843; ({ const Value t142358[] = {X_61844}; invoke(t142357, NM(480), SITE(85495), t142358, uint32_t(1)); }); }); Value key7_61847 = get(q2_61846, NM(486), SITE(85496));
Value e_61848 = ({ const Value t142359 = M7_61845; ({ const Value t142360[] = {key7_61847}; invoke(t142359, NM(75), SITE(85497), t142360, uint32_t(1)); }); });
if (!truthy(e_61848)) {
{
Value a2_61849 = get(({ const Value t142361 = w_61843; ({ const Value t142362[] = {Value((num(get(q2_61846, NM(486), SITE(85498))) - 5.0))}; invoke(t142361, NM(480), SITE(85499), t142362, uint32_t(1)); }); }), NM(329), SITE(85500)); Value b_61850 = get(({ const Value t142363 = w_61843; ({ const Value t142364[] = {add(get(q2_61846, NM(101), SITE(85501)), Value(5.0))}; invoke(t142363, NM(480), SITE(85502), t142364, uint32_t(1)); }); }), NM(329), SITE(85503));
(void)({ const Value t142365 = M7_61845; ({ const Value t142366[] = {key7_61847, (e_61848 = made(SHAPE(1510), {get(get(q2_61846, NM(329), SITE(85504)), NM(256), SITE(85505)), ({ Value t142367 = get(q2_61846, NM(486), SITE(85506)); add(t142367, Value((truthy(get(a2_61849, NM(256), SITE(85507))) ? 0.0 : G.OPEN_1024))); }), Value(({ Value t142368 = get(q2_61846, NM(101), SITE(85508)); (num(t142368) - (truthy(get(b_61850, NM(256), SITE(85509))) ? 0.0 : G.OPEN_1024)); })), get(q2_61846, NM(486), SITE(85510)), get(q2_61846, NM(101), SITE(85511)), Value((num(({ Value t142369 = get(q2_61846, NM(486), SITE(85512)); add(t142369, get(q2_61846, NM(101), SITE(85513))); })) / 2.0)), get(q2_61846, NM(329), SITE(85514)), get(get(q2_61846, NM(329), SITE(85515)), NM(1248), SITE(85516)), Value(!!truthy(get(a2_61849, NM(256), SITE(85517)))), Value(!!truthy(get(b_61850, NM(256), SITE(85518))))}))}; invoke(t142365, NM(76), SITE(85519), t142366, uint32_t(2)); }); });
if (less(get(M7_61845, NM(111), SITE(85520)), Value(60.0), 1)) {
(void)({ const Value t142370 = M7_61845; ({ const Value t142371[] = {get(({ const Value t142373 = ({ const Value t142372 = M7_61845; invoke(t142372, NM(112), SITE(85521), nullptr, uint32_t(0)); }); invoke(t142373, NM(113), SITE(85522), nullptr, uint32_t(0)); }), NM(114), SITE(85523))}; invoke(t142370, NM(115), SITE(85524), t142371, uint32_t(1)); }); });
}
}
}
return ((less(X_61844, get(e_61848, NM(60), SITE(85525)), 1) && less(X_61844, get(e_61848, NM(129), SITE(85526)), 0)) ? e_61848 : null);
}
// setTransform 38345
Value w9440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61940 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142492 = get(G.P_1053, NM(118), SITE(85623)); ({ const Value t142493[] = {self, l_61940}; invoke(t142492, NM(547), SITE(85624), t142493, uint32_t(2)); }); });
return undefined;
}
// function 38781
Value w9498(const Call& c) { (void)c;     Value a2_62237 = c[0]; Value b_62238 = c[1]; 
return Value(({ Value t143038 = get(element(a2_62237, 0.0), NM(550), SITE(86041)); (num(t143038) - num(get(element(b_62238, 0.0), NM(550), SITE(86042)))); }));
}
// source 38990
Value w9527(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62359 = c[0]; Value x_62360 = c[1]; Value y_62361 = c[2]; Value dx_62362 = c[3]; Value dy_62363 = c[4]; Value r0_62364 = c[5]; Value r12_62365 = c[6]; Value col_62366 = c[7]; Value a2_62367 = c[8]; 
if (!truthy(G.list3_1111)) {
return Value(false);
}
Value M7_62368 = ({ const Value t143202 = c2_62359; invoke(t143202, NM(548), SITE(86163), nullptr, uint32_t(0)); }); double k_62369 = ({ Value t143203 = get(M7_62368, NM(60), SITE(86164)); Jhypot(num(t143203), num(get(M7_62368, NM(129), SITE(86165)))); });
(void)(G.last_1112 = null);
(void)({ const Value t143204 = G.list3_1111; ({ const Value t143205[] = {listed({({ double t143207 = ({ double t143206 = (num(get(M7_62368, NM(60), SITE(86166))) * num(x_62360)); (t143206 + (num(get(M7_62368, NM(186), SITE(86167))) * num(y_62361))); }); add(Value(t143207), get(M7_62368, NM(549), SITE(86168))); }), ({ double t143209 = ({ double t143208 = (num(get(M7_62368, NM(129), SITE(86169))) * num(x_62360)); (t143208 + (num(get(M7_62368, NM(550), SITE(86170))) * num(y_62361))); }); add(Value(t143209), get(M7_62368, NM(116), SITE(86171))); }), Value(({ double t143210 = (num(get(M7_62368, NM(60), SITE(86172))) * num(dx_62362)); (t143210 + (num(get(M7_62368, NM(186), SITE(86173))) * num(dy_62363))); })), Value(({ double t143211 = (num(get(M7_62368, NM(129), SITE(86174))) * num(dx_62362)); (t143211 + (num(get(M7_62368, NM(550), SITE(86175))) * num(dy_62363))); })), Value((num(r0_62364) * k_62369)), Value((num(r12_62365) * k_62369)), col_62366, Value((num(a2_62367) * num(get(c2_62359, NM(30), SITE(86176)))))})}; invoke(t143204, NM(2), SITE(86177), t143205, uint32_t(1)); }); });
return Value(true);
}
// ball 38997
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_62370 = c[0]; Value x_62371 = c[1]; Value y_62372 = c[2]; Value r4_62373 = c[3]; Value col_62374 = c[4]; Value a2_62375 = c[5]; Value n3_62376 = c[6]; 
Value M7_62377 = ({ const Value t143212 = c2_62370; invoke(t143212, NM(548), SITE(86178), nullptr, uint32_t(0)); }); double k_62378 = ({ Value t143213 = get(M7_62377, NM(60), SITE(86179)); Jhypot(num(t143213), num(get(M7_62377, NM(129), SITE(86180)))); }); Value X_62379 = ({ double t143215 = ({ double t143214 = (num(get(M7_62377, NM(60), SITE(86181))) * num(x_62371)); (t143214 + (num(get(M7_62377, NM(186), SITE(86182))) * num(y_62372))); }); add(Value(t143215), get(M7_62377, NM(549), SITE(86183))); }); Value Y_62380 = ({ double t143217 = ({ double t143216 = (num(get(M7_62377, NM(129), SITE(86184))) * num(x_62371)); (t143216 + (num(get(M7_62377, NM(550), SITE(86185))) * num(y_62372))); }); add(Value(t143217), get(M7_62377, NM(116), SITE(86186))); }); double R6_62381 = (num(r4_62373) * k_62378); double A3_62382 = (num(a2_62375) * num(get(c2_62370, NM(30), SITE(86187))));
if (truthy(({ const Value t143221 = ({ const Value t143218 = G.last_1112; !truthy(t143218) ? t143218 : Value((std::fabs((num(n3_62376) - num(get(G.last_1112, NM(126), SITE(86188))))) == 1.0)); }); !truthy(t143221) ? t143221 : Value(({ Value t143220 = ({ Value t143219 = G.list3_1111; element(t143219, (num(lengthOf(G.list3_1111, SITE(86189))) - 1.0)); }); equal(t143220, get(G.last_1112, NM(806), SITE(86190))); })); }))) {
{
Value q3_62384 = get(G.last_1112, NM(806), SITE(86191)); Value l_62385 = get(G.last_1112, NM(117), SITE(86192));
(void)({ const Value t143222 = l_62385; ({ const Value t143223[] = {listed({X_62379, Y_62380, Value(R6_62381)})}; invoke(t143222, NM(2), SITE(86193), t143223, uint32_t(1)); }); });
Value a0_62386 = element(l_62385, 0.0); Value b0_62387 = element(l_62385, 0.0);
for (Walk t143224(l_62385); t143224.next();) { Value p_62388 = t143224.now();
if (({ Value t143225 = element(p_62388, 2.0); less(t143225, element(a0_62386, 2.0), 0); })) {
(void)(a0_62386 = p_62388);
}
}
for (Walk t143226(l_62385); t143226.next();) { Value p_62389 = t143226.now();
if (({ double t143233 = ({ double t143229 = ({ Value t143227 = element(p_62389, 0.0); (num(t143227) - num(element(a0_62386, 0.0))); }); Jhypot(t143229, ({ Value t143228 = element(p_62389, 1.0); (num(t143228) - num(element(a0_62386, 1.0))); })); }); (t143233 > ({ double t143232 = ({ Value t143230 = element(b0_62387, 0.0); (num(t143230) - num(element(a0_62386, 0.0))); }); Jhypot(t143232, ({ Value t143231 = element(b0_62387, 1.0); (num(t143231) - num(element(a0_62386, 1.0))); })); })); })) {
(void)(b0_62387 = p_62389);
}
}
(void)({ const Value t143234 = element(a0_62386, 0.0); put(q3_62384, Value(0.0), t143234); t143234; });
(void)({ const Value t143235 = element(a0_62386, 1.0); put(q3_62384, Value(1.0), t143235); t143235; });
(void)({ const double t143237 = ({ Value t143236 = element(b0_62387, 0.0); (num(t143236) - num(element(a0_62386, 0.0))); }); put(q3_62384, Value(2.0), Value(t143237)); t143237; });
(void)({ const double t143239 = ({ Value t143238 = element(b0_62387, 1.0); (num(t143238) - num(element(a0_62386, 1.0))); }); put(q3_62384, Value(3.0), Value(t143239)); t143239; });
(void)({ const Value t143240 = element(a0_62386, 2.0); put(q3_62384, Value(4.0), t143240); t143240; });
(void)({ const double t143242 = ({ Value t143241 = element(a0_62386, 2.0); Jmax(num(t143241), num(element(b0_62387, 2.0))); }); put(q3_62384, Value(5.0), Value(t143242)); t143242; });
(void)({ const double t143243 = Jmax(num(element(q3_62384, 7.0)), A3_62382); put(q3_62384, Value(7.0), Value(t143243)); t143243; });
(void)({ const Value t143244 = n3_62376; set(G.last_1112, NM(126), t143244, SITE(86194)); t143244; });
return undefined;
}
}
Value q2_62383 = listed({X_62379, Y_62380, Value(0.0), Value(((-2.0) * R6_62381)), Value(R6_62381), Value((R6_62381 * 1.6)), col_62374, Value(A3_62382)});
(void)({ const Value t143245 = G.list3_1111; ({ const Value t143246[] = {q2_62383}; invoke(t143245, NM(2), SITE(86195), t143246, uint32_t(1)); }); });
(void)(G.last_1112 = made(SHAPE(1518), {n3_62376, q2_62383, listed({listed({X_62379, Y_62380, Value(R6_62381)})})}));
return undefined;
}
// draw 41253
Value w9661(const Call& c) { Globals& G = *now_; (void)c;     Value P15_63113 = c[0]; Value r4_63114 = c[1]; Value s2_63115 = c[2]; 
(void)({ const Value t144871 = P15_63113; ({ const Value t144872[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t144871, NM(562), SITE(87303), t144872, uint32_t(2)); }); });
(void)({ const Value t144873 = P15_63113; ({ const Value t144874[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t144875 = P15_63113; ({ const Value t144876[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t144875, NM(565), SITE(87304), t144876, uint32_t(1)); }); })}; invoke(t144873, NM(562), SITE(87305), t144874, uint32_t(2)); }); });
(void)({ const Value t144877 = P15_63113; ({ const Value t144878[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_63115, made(SHAPE(1527), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t144877, NM(569), SITE(87306), t144878, uint32_t(10)); }); });
for (Walk t144879(listed({Value(2.0), Value(6.6)})); t144879.next();) { Value a2_63116 = t144879.now();
(void)({ const Value t144880 = P15_63113; ({ const Value t144881[] = {a2_63116, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144880, NM(476), SITE(87307), t144881, uint32_t(5)); }); });
}
for (Walk t144882(listed({Value(9.0), Value(18.0)})); t144882.next();) { Value b_63117 = t144882.now();
(void)({ const Value t144883 = P15_63113; ({ const Value t144884[] = {Value(3.5), b_63117, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144883, NM(476), SITE(87308), t144884, uint32_t(5)); }); });
}
(void)({ const Value t144885 = P15_63113; ({ const Value t144886[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t144885, NM(476), SITE(87309), t144886, uint32_t(6)); }); });
(void)({ const Value t144887 = P15_63113; ({ const Value t144888[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t144887, NM(349), SITE(87310), t144888, uint32_t(4)); }); });
(void)({ const Value t144889 = P15_63113; ({ const Value t144890[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144889, NM(476), SITE(87311), t144890, uint32_t(5)); }); });
(void)({ const Value t144891[] = {P15_63113, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross2_1220, undefined, t144891, uint32_t(4)); });
(void)({ const Value t144892 = P15_63113; ({ const Value t144893[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t144892, NM(476), SITE(87312), t144893, uint32_t(5)); }); });
(void)({ const Value t144894[] = {P15_63113, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_63115, Value(1.0)), Value(0.5)}; call(G.win_1219, undefined, t144894, uint32_t(9)); });
return undefined;
}
// function 42237
Value w9785(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63607 = c.fn->held_()[0]; const Value F6_63601 = c.fn->held_()[1]; const Value B14_63596 = c.fn->held_()[2]; const Value u_63640 = c.fn->held_()[3]; const Value hi_63606 = c.fn->held_()[4]; const Value lo_63605 = c.fn->held_()[5];  Value x_63641 = c[0]; Value n3_63642 = c[1]; 
return ({ const Value t146208 = c2_63607; const Value t146209 = element(t146208, (truthy(n3_63642) ? TX(257) : TX(258))); ({ const Value t146210[] = {({ const Value t146211[] = {({ const Value t146212 = F6_63601; ({ const Value t146213[] = {x_63641}; invoke(t146212, NM(477), SITE(88173), t146213, uint32_t(1)); }); }), ({ const Value t146214 = B14_63596; ({ const Value t146215[] = {x_63641}; invoke(t146214, NM(477), SITE(88174), t146215, uint32_t(1)); }); }), u_63640}; call(G.mix3_265, undefined, t146211, uint32_t(3)); }), ({ const Value t146216[] = {({ const Value t146217 = F6_63601; ({ const Value t146218[] = {element(element(hi_63606, n3_63642), 1.0)}; invoke(t146217, NM(560), SITE(88175), t146218, uint32_t(1)); }); }), ({ const Value t146219 = B14_63596; ({ const Value t146220[] = {element(element(lo_63605, n3_63642), 1.0)}; invoke(t146219, NM(560), SITE(88176), t146220, uint32_t(1)); }); }), u_63640}; call(G.mix3_265, undefined, t146216, uint32_t(3)); })}; call(t146209, t146208, t146210, uint32_t(2)); }); });
}
// function 42532
Value w9830(const Call& c) { (void)c;   const double a2_63873 = num(c.fn->held_()[0]); const Value b_63874 = c.fn->held_()[1];  Value __63877 = c[0]; Value e_63878 = c[1]; 
return Value((a2_63873 + (((num(b_63874) - a2_63873) * num(e_63878)) / 16.0)));
}
// chamois 43569
Value w9913(const Call& c) { (void)c;     Value K2_64343 = c[0]; Value q2_64344 = c[1]; 
(void)({ const Value t148063 = K2_64343; ({ const Value t148064[] = {q2_64344, TX(2026), made(SHAPE(1545), {Value(12.0), (less(get(K2_64343, NM(613), SITE(89384)), Value(0.4), 1) ? listed({listed({TX(11692)})}) : listed({listed({TX(11693)})}))})}; invoke(t148063, NM(1575), SITE(89385), t148064, uint32_t(3)); }); });
return undefined;
}
// interchange 45608
Value w10023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65317 = c[0]; Value i_65318 = c[1]; Value T6_65319 = c[2]; 
Value P15_65320 = f477(K2_65317, T6_65319, undefined); double D11_65321 = 8.4; double W9_65322 = 230.0;
if (truthy(get(get(K2_65317, NM(268), SITE(91549)), NM(1459), SITE(91550)))) {
(void)({ const Value t151261 = P15_65320; ({ const Value t151262[] = {listed({listed({Value(((-W9_65322) - 136.0)), Value((-0.9))}), listed({Value((W9_65322 + 136.0)), Value((-0.9))}), listed({Value((W9_65322 + 136.0)), Value((-50.0))}), listed({Value(((-W9_65322) - 136.0)), Value((-50.0))})}), get(T6_65319, NM(1409), SITE(91551)), Value(false)}; invoke(t151261, NM(562), SITE(91552), t151262, uint32_t(3)); }); });
}
(void)({ const Value t151263 = P15_65320; ({ const Value t151264[] = {listed({listed({Value(((-W9_65322) - 130.0)), Value((-1.0))}), listed({Value((-W9_65322)), Value((D11_65321 - 1.6))}), listed({Value(W9_65322), Value((D11_65321 - 1.6))}), listed({Value((W9_65322 + 130.0)), Value((-1.0))})}), get(T6_65319, NM(1409), SITE(91553)), Value(false)}; invoke(t151263, NM(562), SITE(91554), t151264, uint32_t(3)); }); });
(void)({ const Value t151265 = P15_65320; ({ const Value t151266[] = {listed({listed({Value(((-W9_65322) - 130.0)), Value((-0.6))}), listed({Value((-W9_65322)), Value(D11_65321)}), listed({Value(W9_65322), Value(D11_65321)}), listed({Value((W9_65322 + 130.0)), Value((-0.6))}), listed({Value((W9_65322 + 130.0)), Value((-2.0))}), listed({Value(W9_65322), Value((D11_65321 - 1.7))}), listed({Value((-W9_65322)), Value((D11_65321 - 1.7))}), listed({Value(((-W9_65322) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t151265, NM(562), SITE(91555), t151266, uint32_t(2)); }); });
(void)({ const Value t151267 = P15_65320; ({ const Value t151268[] = {listed({listed({Value((-60.0)), Value((D11_65321 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D11_65321 - 1.6))})}), ({ const Value t151269 = K2_65317; ({ const Value t151270[] = {({ const Value t151271 = K2_65317; ({ const Value t151272[] = {({ const Value t151273 = K2_65317; ({ const Value t151274[] = {get(i_65318, NM(493), SITE(91556))}; invoke(t151273, NM(372), SITE(91557), t151274, uint32_t(1)); }); }), get(get(K2_65317, NM(207), SITE(91558)), NM(104), SITE(91559)), Value(0.45)}; invoke(t151271, NM(556), SITE(91560), t151272, uint32_t(3)); }); })}; invoke(t151269, NM(555), SITE(91561), t151270, uint32_t(1)); }); }), Value(false)}; invoke(t151267, NM(562), SITE(91562), t151268, uint32_t(3)); }); });
for (Walk t151275(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t151275.next();) { Value a2_65324 = t151275.now();
(void)({ const Value t151276 = P15_65320; ({ const Value t151277[] = {Value((num(a2_65324) - 1.0)), Value((-3.0)), Value(2.0), Value((D11_65321 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t151276, NM(476), SITE(91563), t151277, uint32_t(5)); }); });
}
(void)({ const Value t151278 = P15_65320; ({ const Value t151279[] = {listed({listed({listed({Value((-W9_65322)), Value((D11_65321 + 1.0))}), listed({Value(W9_65322), Value((D11_65321 + 1.0))})})}), get(P15_65320, NM(190), SITE(91564)), Value(0.8)}; invoke(t151278, NM(210), SITE(91565), t151279, uint32_t(3)); }); });

{ double e_65326 = 0.0;
for (; (e_65326 < 13.0); (e_65326 = (e_65326 + 1.0))) {
{
double d_65327 = (truthy(double(i32(e_65326) & i32(1.0))) ? 1.0 : (-1.0)); Value x_65328 = ({ const Value t151281[] = {K2_65317, Value(1300.0), Value(({ double t151283 = ((Jmod(e_65326, 4.0) == 1.0) ? 23.0 : 31.0); (t151283 + (2.0 * num(({ const Value t151282[] = {get(i_65318, NM(492), SITE(91566)), Value(e_65326)}; call(G.hash_268, undefined, t151282, uint32_t(2)); })))); })), ({ const Value t151284[] = {get(i_65318, NM(492), SITE(91567)), Value((e_65326 + 9.0))}; call(G.hash_268, undefined, t151284, uint32_t(2)); }), Value(d_65327)}; call(G.run3_1163, undefined, t151281, uint32_t(5)); });
if ((std::fabs(num(x_65328)) > (W9_65322 + 120.0))) {
continue;
}
bool lorry_65329 = (Jmod(e_65326, 4.0) == 1.0); double b_65330 = f10024(x_65328, D11_65321, W9_65322);
if (lorry_65329) {
{
(void)({ const Value t151285 = P15_65320; ({ const Value t151286[] = {Value((num(x_65328) - 6.0)), Value((b_65330 + 1.0)), Value(12.0), Value(2.9), ({ Value t151287 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151287, Jmod(double(i32(e_65326) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t151285, NM(476), SITE(91568), t151286, uint32_t(5)); }); });
(void)({ const Value t151288 = P15_65320; ({ const Value t151289[] = {((d_65327 > 0.0) ? add(x_65328, Value(6.4)) : Value((num(x_65328) - 8.6))), Value((b_65330 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t151288, NM(476), SITE(91569), t151289, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t151290 = P15_65320; ({ const Value t151291[] = {listed({listed({Value((num(x_65328) - 2.2)), Value((b_65330 + 0.3))}), listed({Value((num(x_65328) - 2.1)), Value((b_65330 + 0.9))}), listed({Value((num(x_65328) - 1.2)), Value((b_65330 + 1.45))}), listed({add(x_65328, Value(0.8)), Value((b_65330 + 1.45))}), listed({add(x_65328, Value(1.6)), Value((b_65330 + 0.95))}), listed({add(x_65328, Value(2.2)), Value((b_65330 + 0.8))}), listed({add(x_65328, Value(2.2)), Value((b_65330 + 0.3))})}), ({ Value t151292 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t151292, Jmod(e_65326, 4.0)); }), Value(less(get(T6_65319, NM(302), SITE(91570)), Value(1.4), 1))}; invoke(t151290, NM(562), SITE(91571), t151291, uint32_t(3)); }); });
}
}
(void)({ const Value t151293 = P15_65320; ({ const Value t151294[] = {add(x_65328, Value((d_65327 * (lorry_65329 ? 8.4 : 2.2)))), Value((b_65330 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t151293, NM(133), SITE(91572), t151294, uint32_t(6)); }); });
(void)({ const Value t151295 = P15_65320; ({ const Value t151296[] = {Value((num(x_65328) - (d_65327 * (lorry_65329 ? 6.0 : 2.2)))), Value((b_65330 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t151295, NM(133), SITE(91573), t151296, uint32_t(6)); }); });
}
} }
(void)({ const Value t151297 = P15_65320; ({ const Value t151298[] = {Value((-128.0)), Value(D11_65321), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t151297, NM(476), SITE(91574), t151298, uint32_t(5)); }); });
(void)({ const Value t151299 = P15_65320; ({ const Value t151300[] = {Value((-128.0)), Value((D11_65321 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t151299, NM(476), SITE(91575), t151300, uint32_t(5)); }); });
if (less(get(T6_65319, NM(302), SITE(91576)), Value(1.0), 1)) {
(void)({ const Value t151301 = P15_65320; ({ const Value t151302[] = {listed({listed({listed({Value((-126.0)), Value((D11_65321 + 6.6))}), listed({Value((-119.0)), Value((D11_65321 + 6.6))})}), listed({listed({Value((-126.0)), Value((D11_65321 + 5.4))}), listed({Value((-121.0)), Value((D11_65321 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t151301, NM(210), SITE(91577), t151302, uint32_t(3)); }); });
}
return undefined;
}
// logistics 45635
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65331 = c[0]; Value i_65332 = c[1]; Value T6_65333 = c[2]; 
Value P15_65334 = f477(K2_65331, T6_65333, made(SHAPE(1531), {Value(1.0)})); double W9_65335 = 96.0; Value q2_65336 = ({ Value t151305 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t151305, double(i32((num(({ const Value t151303 = T6_65333; ({ const Value t151304[] = {Value(1.0)}; invoke(t151303, NM(61), SITE(91578), t151304, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t151306 = P15_65334; ({ const Value t151307[] = {Value((-W9_65335)), Value((-0.4)), Value((W9_65335 * 2.0)), Value(12.6), q2_65336}; invoke(t151306, NM(476), SITE(91579), t151307, uint32_t(5)); }); });
(void)({ const Value t151308 = P15_65334; ({ const Value t151309[] = {Value((-W9_65335)), Value(10.4), Value((W9_65335 * 2.0)), Value(1.8), ({ Value t151312 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t151312, double(i32((num(({ const Value t151310 = T6_65333; ({ const Value t151311[] = {Value(2.0)}; invoke(t151310, NM(61), SITE(91580), t151311, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t151308, NM(476), SITE(91581), t151309, uint32_t(6)); }); });
(void)({ const Value t151313 = P15_65334; ({ const Value t151314[] = {({ const Value t151315 = global(NM(122), SITE(91582)); ({ const Value t151316[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w10026, "", 2, {Value(W9_65335)}, 2))}; invoke(t151315, NM(123), SITE(91583), t151316, uint32_t(2)); }); }), ({ const Value t151317 = K2_65331; ({ const Value t151318[] = {G.BLACK3_1158, Value(0.12)}; invoke(t151317, NM(555), SITE(91584), t151318, uint32_t(2)); }); }), Value(0.6)}; invoke(t151313, NM(210), SITE(91585), t151314, uint32_t(3)); }); });
(void)({ const Value t151319 = P15_65334; ({ const Value t151320[] = {Value((W9_65335 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t151319, NM(476), SITE(91586), t151320, uint32_t(5)); }); });
(void)({ const Value t151321 = P15_65334; ({ const Value t151322[] = {Value((W9_65335 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_65332, NM(492), SITE(91587))}; invoke(t151321, NM(569), SITE(91588), t151322, uint32_t(9)); }); });
{ double e_65340 = 0.0;
for (; (e_65340 < 17.0); (e_65340 = (e_65340 + 1.0))) {
{
double a2_65341 = (((-W9_65335) + 5.0) + (e_65340 * 9.6)); Value open11_65342 = ({ const Value t151324 = T6_65333; ({ const Value t151325[] = {Value(3.0), Value(e_65340)}; invoke(t151324, NM(61), SITE(91589), t151325, uint32_t(2)); }); });
(void)({ const Value t151326 = P15_65334; ({ const Value t151327[] = {Value(a2_65341), Value(0.9), Value(3.4), Value(3.4), (less(open11_65342, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t151326, NM(476), SITE(91590), t151327, uint32_t(5)); }); });
if (less(({ const Value t151328 = T6_65333; ({ const Value t151329[] = {Value(4.0), Value(e_65340)}; invoke(t151328, NM(61), SITE(91591), t151329, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t151330 = P15_65334; ({ const Value t151331[] = {Value((a2_65341 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t151334 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t151334, double(i32((num(({ const Value t151332 = T6_65333; ({ const Value t151333[] = {Value(5.0), Value(e_65340)}; invoke(t151332, NM(61), SITE(91592), t151333, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t151330, NM(476), SITE(91593), t151331, uint32_t(5)); }); });
(void)({ const Value t151335 = P15_65334; ({ const Value t151336[] = {listed({listed({listed({Value((a2_65341 + 0.4)), Value(0.1)}), listed({Value((a2_65341 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_65341 + 3.0)), Value(0.1)}), listed({Value((a2_65341 + 3.0)), Value(1.0)})})}), get(P15_65334, NM(190), SITE(91594)), Value(1.0)}; invoke(t151335, NM(210), SITE(91595), t151336, uint32_t(3)); }); });
}
}
(void)({ const Value t151337 = P15_65334; ({ const Value t151338[] = {Value((a2_65341 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t151337, NM(133), SITE(91596), t151338, uint32_t(5)); }); });
}
} }
Value x_65337 = ({ const Value t151339[] = {K2_65331, Value(70.0), Value(3.0), Value((num(({ const Value t151340 = T6_65333; ({ const Value t151341[] = {Value(6.0)}; invoke(t151340, NM(61), SITE(91597), t151341, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t151339, uint32_t(4)); });
(void)({ const Value t151342 = P15_65334; ({ const Value t151343[] = {Value((num(get(x_65337, NM(7), SITE(91598))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t151342, NM(476), SITE(91599), t151343, uint32_t(5)); }); });
(void)({ const Value t151344 = P15_65334; ({ const Value t151345[] = {(less(get(x_65337, NM(370), SITE(91602)), Value(0.0), 1) ? add(get(x_65337, NM(7), SITE(91600)), Value(6.3)) : Value((num(get(x_65337, NM(7), SITE(91601))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t151344, NM(476), SITE(91603), t151345, uint32_t(5)); }); });
return undefined;
}
// has 46264
Value w10097(const Call& c) { (void)c;     Value R6_65796 = c[0]; 
return get(R6_65796, NM(2936), SITE(92300));
}
// species 47150
Value w10152(const Call& c) { (void)c;     Value r4_65971 = c[0]; 
return (less(r4_65971, Value(0.55), 0) ? listed({TX(539), Value(8.0), Value(16.0)}) : (less(r4_65971, Value(0.85), 0) ? listed({TX(11732), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// bonfire 47898
Value w10218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66380 = c[0]; Value q2_66381 = c[1]; Value T6_66382 = c[2]; 
Value P15_66383 = f477(K2_66380, T6_66382, undefined);
(void)({ const Value t153876 = T6_66382; ({ const Value t153877[] = {get(T6_66382, NM(7), SITE(93196)), get(T6_66382, NM(8), SITE(93197)), Value(4.0)}; invoke(t153876, NM(239), SITE(93198), t153877, uint32_t(3)); }); });
{ double e_66386 = 0.0;
for (; (e_66386 < 26.0); (e_66386 = (e_66386 + 1.0))) {
{
double u_66387 = Jmod((e_66386 * 0.618), 1.0); double a2_66388 = ((-3.7) + (7.4 * u_66387)); double h4_66389 = (1.0 + ({ double t153882 = (2.7 * std::sin((M_PI * num(({ const Value t153879[] = {Value((0.06 + (0.88 * u_66387)))}; call(G.clamp4_264, undefined, t153879, uint32_t(1)); }))))); (t153882 * (0.75 + (0.35 * num(({ const Value t153880 = T6_66382; ({ const Value t153881[] = {Value(e_66386)}; invoke(t153880, NM(61), SITE(93199), t153881, uint32_t(1)); }); }))))); })); double lean6_66390 = ({ double t153887 = ((0.5 - u_66387) * num(add(Value(1.6), ({ const Value t153883 = T6_66382; ({ const Value t153884[] = {Value((e_66386 + 30.0))}; invoke(t153883, NM(61), SITE(93200), t153884, uint32_t(1)); }); })))); (t153887 + ((num(({ const Value t153885 = T6_66382; ({ const Value t153886[] = {Value((e_66386 + 60.0))}; invoke(t153885, NM(61), SITE(93201), t153886, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153888 = P15_66383; ({ const Value t153889[] = {listed({listed({listed({Value(a2_66388), Value(0.0)}), listed({Value((a2_66388 + lean6_66390)), Value(h4_66389)})})}), ({ Value t153890 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153890, double(i32(e_66386) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153893 = (0.12 + (0.14 * num(({ const Value t153891 = T6_66382; ({ const Value t153892[] = {Value((e_66386 + 90.0))}; invoke(t153891, NM(61), SITE(93202), t153892, uint32_t(1)); }); })))); (t153893 * num(get(T6_66382, NM(302), SITE(93203)))); })))}; invoke(t153888, NM(210), SITE(93204), t153889, uint32_t(3)); }); });
}
} }
(void)({ const Value t153894 = P15_66383; ({ const Value t153895[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153894, NM(562), SITE(93205), t153895, uint32_t(3)); }); });
{ double e_66391 = 0.0;
for (; (e_66391 < 14.0); (e_66391 = (e_66391 + 1.0))) {
{
Value u_66392 = ({ const Value t153897 = T6_66382; ({ const Value t153898[] = {Value((e_66391 + 120.0))}; invoke(t153897, NM(61), SITE(93206), t153898, uint32_t(1)); }); }); double a2_66393 = ((-3.0) + (5.2 * num(u_66392)));
(void)({ const Value t153899 = P15_66383; ({ const Value t153900[] = {listed({listed({listed({Value(a2_66393), Value((0.15 + ({ double t153903 = (1.5 * std::sin((M_PI * num(u_66392)))); (t153903 * num(({ const Value t153901 = T6_66382; ({ const Value t153902[] = {Value((e_66391 + 140.0))}; invoke(t153901, NM(61), SITE(93207), t153902, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66393 + 0.9)), ({ const Value t153904 = T6_66382; ({ const Value t153905[] = {Value(e_66391)}; invoke(t153904, NM(61), SITE(93208), t153905, uint32_t(1)); }); })), Value((0.3 + ({ double t153908 = (1.7 * std::sin((M_PI * num(u_66392)))); (t153908 * num(({ const Value t153906 = T6_66382; ({ const Value t153907[] = {Value((e_66391 + 160.0))}; invoke(t153906, NM(61), SITE(93209), t153907, uint32_t(1)); }); }))); })))})})}), ({ Value t153909 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153909, Jmod(e_66391, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66382, NM(302), SITE(93210))))))}; invoke(t153899, NM(210), SITE(93211), t153900, uint32_t(3)); }); });
}
} }
double on14_66384 = ({ double t153916 = ({ double t153914 = ({ Value t153913 = ({ const Value t153910 = get(K2_66380, NM(207), SITE(93212)); ({ const Value t153911[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153910, NM(220), SITE(93213), t153911, uint32_t(4)); }); }); (num(t153913) * (1.0 - num(({ const Value t153912[] = {get(K2_66380, NM(488), SITE(93214)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153912, uint32_t(3)); })))); }); (t153914 * (less(get(K2_66380, NM(488), SITE(93215)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153916 * (1.0 - num(({ const Value t153915[] = {get(get(K2_66380, NM(501), SITE(93216)), NM(489), SITE(93217)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153915, uint32_t(3)); })))); });
if ((on14_66384 < 0.02)) {
return undefined;
}
(void)({ const Value t153917 = P15_66383; ({ const Value t153918[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66384)), Value(0.1)}; invoke(t153917, NM(572), SITE(93218), t153918, uint32_t(6)); }); });
const Value t153919 = K2_66380; needObject(t153919); Value c2_66385 = get(t153919, NM(186), SITE(93219));
for (Walk t153920(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153920.next();) { const Value t153921 = listOf(t153920.now()); Value w_66394 = element(t153921, 0.0); Value h4_66395 = element(t153921, 1.0); Value q1_66396 = element(t153921, 2.0);
{
(void)({ const Value t153922 = c2_66385; invoke(t153922, NM(119), SITE(93220), nullptr, uint32_t(0)); });
(void)({ const Value t153923 = c2_66385; ({ const Value t153924[] = {({ const Value t153925 = P15_66383; ({ const Value t153926[] = {Value((-num(w_66394)))}; invoke(t153925, NM(477), SITE(93221), t153926, uint32_t(1)); }); }), ({ const Value t153927 = P15_66383; ({ const Value t153928[] = {Value(0.4)}; invoke(t153927, NM(560), SITE(93222), t153928, uint32_t(1)); }); })}; invoke(t153923, NM(326), SITE(93223), t153924, uint32_t(2)); }); });
{ double e_66397 = 0.0;
for (; (e_66397 <= 8.0); (e_66397 = (e_66397 + 1.0))) {
{
double u_66398 = (e_66397 / 8.0);
(void)({ const Value t153930 = c2_66385; ({ const Value t153931[] = {({ const Value t153932 = P15_66383; ({ const Value t153933[] = {({ Value t153936 = ({ const Value t153934[] = {Value((-num(w_66394))), w_66394, Value(u_66398)}; call(G.mix3_265, undefined, t153934, uint32_t(3)); }); add(t153936, Value((0.14 * std::sin(({ double t153935 = (num(get(K2_66380, NM(502), SITE(93224))) * 9.0); (t153935 + e_66397); }))))); })}; invoke(t153932, NM(477), SITE(93225), t153933, uint32_t(1)); }); }), ({ const Value t153937 = P15_66383; ({ const Value t153938[] = {Value((0.4 + ({ double t153940 = (num(h4_66395) * Jpow(std::sin((M_PI * u_66398)), 0.7)); (t153940 * (truthy(double(i32(e_66397) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153939 = (num(get(K2_66380, NM(502), SITE(93226))) * 11.0); (t153939 + (e_66397 * 2.0)); })))))); })))}; invoke(t153937, NM(560), SITE(93227), t153938, uint32_t(1)); }); })}; invoke(t153930, NM(276), SITE(93228), t153931, uint32_t(2)); }); });
}
} }
(void)({ const Value t153941 = c2_66385; ({ const Value t153942[] = {({ const Value t153943 = P15_66383; ({ const Value t153944[] = {w_66394}; invoke(t153943, NM(477), SITE(93229), t153944, uint32_t(1)); }); }), ({ const Value t153945 = P15_66383; ({ const Value t153946[] = {Value(0.4)}; invoke(t153945, NM(560), SITE(93230), t153946, uint32_t(1)); }); })}; invoke(t153941, NM(276), SITE(93231), t153942, uint32_t(2)); }); });
(void)({ const Value t153947 = c2_66385; invoke(t153947, NM(277), SITE(93232), nullptr, uint32_t(0)); });
(void)({ const Value t153950 = ({ const Value t153948 = K2_66380; ({ const Value t153949[] = {q1_66396, Value((0.82 * on14_66384))}; invoke(t153948, NM(555), SITE(93233), t153949, uint32_t(2)); }); }); set(c2_66385, NM(27), t153950, SITE(93234)); t153950; });
(void)({ const Value t153951 = c2_66385; invoke(t153951, NM(204), SITE(93235), nullptr, uint32_t(0)); });
}
}
{ double e_66399 = 0.0;
for (; (e_66399 < 8.0); (e_66399 = (e_66399 + 1.0))) {
(void)({ const Value t153953[] = {K2_66380, q2_66381, Value(({ double t153954 = ((e_66399 < 4.0) ? (-9.0) : 4.4); (t153954 + (Jmod(e_66399, 4.0) * 1.2)); })), made(SHAPE(1597), {Value(((e_66399 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66399, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153955 = listed({TX(11698), TX(11751), TX(11780)}); element(t153955, Jmod(e_66399, 3.0)); })}), Value(e_66399)}; call(G.one5_1445, undefined, t153953, uint32_t(5)); });
} }
return undefined;
}
// countsDown 49233
Value w10261(const Call& c) { (void)c;     Value land2_66540 = c[0]; 
return Value(!truthy(({ const Value t154229 = listed({TX(48), TX(47), TX(509), TX(560)}); ({ const Value t154230[] = {get(land2_66540, NM(80), SITE(93380))}; invoke(t154229, NM(443), SITE(93381), t154230, uint32_t(1)); }); })));
}
// tuk 49774
Value w10305(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154420[] = {TX(175)}; call(G.posed_1573, undefined, t154420, uint32_t(1)); }), NM(800), SITE(93458)), Value(0.0), Value(1.0)}), listed({({ const Value t154421[] = {get(({ const Value t154422[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154422, uint32_t(2)); }), NM(800), SITE(93459)), Value((-1.42)), Value(1.5)}; call(G.placed2_1558, undefined, t154421, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t154423[] = {get(({ const Value t154424[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154424, uint32_t(2)); }), NM(800), SITE(93460)), Value((-0.72)), Value(1.48)}; call(G.placed2_1558, undefined, t154423, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// side 50651
Value w10362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66823 = c[0]; 
Value T6_66824 = get(self, NM(790), SITE(93611));
if (({ Value t154705 = get(o_66823, NM(493), SITE(93612)); !equal(t154705, ({ 0.0; undefined; })); })) {
return ({ double t154706 = (num(get(o_66823, NM(493), SITE(93613))) - 30.0); add(Value(t154706), get(T6_66824, NM(224), SITE(93614))); });
}
return Value(({ Value t154712 = ({ double t154709 = (num(({ const Value t154707 = get(T6_66824, NM(4), SITE(93615)); ({ const Value t154708[] = {get(o_66823, NM(103), SITE(93616)), get(o_66823, NM(81), SITE(93617)), get(o_66823, NM(370), SITE(93618))}; invoke(t154707, NM(493), SITE(93619), t154708, uint32_t(3)); }); })) - 30.0); add(Value(t154709), get(T6_66824, NM(224), SITE(93620))); }); (num(t154712) - (less(get(T6_66824, NM(143), SITE(93624)), Value(0.0), 1) ? (3.7 * num(({ const Value t154710 = T6_66824; ({ const Value t154711[] = {get(T6_66824, NM(143), SITE(93621))}; invoke(t154710, NM(159), SITE(93622), t154711, uint32_t(1)); }); }))) : (2.4 * num(get(T6_66824, NM(143), SITE(93623)))))); }));
}
// function 50774
Value w10372(const Call& c) { (void)c;     Value a2_66885 = c[0]; Value b_66886 = c[1]; 
return Value(({ Value t154934 = get(a2_66885, NM(103), SITE(93855)); (num(t154934) - num(get(b_66886, NM(103), SITE(93856)))); }));
}
// beside 51375
Value w10411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67019 = c[0]; Value s2_67020 = c[1]; Value v_67021 = c[2]; Value here3_67022 = c[3]; Value off3_67023 = c[4]; 
Value T6_67024 = get(self, NM(790), SITE(94165)); double me_67025 = Jmax(0.0, num(({ const Value t155243 = T6_67024; ({ const Value t155244[] = {get(T6_67024, NM(143), SITE(94166))}; invoke(t155243, NM(159), SITE(94167), t155244, uint32_t(1)); }); })));
for (Walk t155245(get(T6_67024, NM(117), SITE(94168))); t155245.next();) { Value o2_67031 = t155245.now();
if (truthy(({ const bool t155249 = (((less(get(o2_67031, NM(370), SITE(94169)), Value(0.0), 1) && !truthy(get(o2_67031, NM(822), SITE(94170)))) && !truthy(get(o2_67031, NM(780), SITE(94171)))) && !truthy(get(o2_67031, NM(2968), SITE(94172)))); !t155249 ? Value(t155249) : ({ const Value t155248 = get(o2_67031, NM(845), SITE(94173)); truthy(t155248) ? t155248 : ({ const Value t155247 = ({ const Value t155246 = get(o2_67031, NM(1477), SITE(94174)); !truthy(t155246) ? t155246 : get(get(get(T6_67024, NM(4), SITE(94175)), NM(104), SITE(94176)), NM(735), SITE(94177)); }); !truthy(t155247) ? t155247 : Value(less(v_67021, Value(45.0), 1)); }); }); }))) {
{
double d2_67032 = (num(get(o2_67031, NM(103), SITE(94178))) - num(s2_67020)); bool by3_67033 = ((((std::fabs(d2_67032) < 15.0) && less(v_67021, Value(25.0), 1)) && !truthy(off3_67023)) && (std::fabs((num(get(o2_67031, NM(81), SITE(94179))) - me_67025)) > 0.45));
(void)({ const Value t155253 = (by3_67033 ? add(({ const Value t155250 = get(o2_67031, NM(2041), SITE(94180)); truthy(t155250) ? t155250 : Value(0.0); }), dt_67019) : Value(Jmax(0.0, ({ Value t155252 = ({ const Value t155251 = get(o2_67031, NM(2041), SITE(94181)); truthy(t155251) ? t155251 : Value(0.0); }); (num(t155252) - (num(dt_67019) * 2.0)); })))); set(o2_67031, NM(2041), t155253, SITE(94182)); t155253; });
if (truthy(({ const Value t155261 = ({ const Value t155260 = ({ const Value t155259 = ({ const Value t155258 = ({ const Value t155257 = ({ const Value t155255 = ({ const Value t155254 = get(self, NM(680), SITE(94183)); truthy(t155254) ? t155254 : get(o2_67031, NM(2505), SITE(94184)); }); truthy(t155255) ? t155255 : off3_67023; }); truthy(t155257) ? t155257 : Value(({ Value t155256 = get(T6_67024, NM(502), SITE(94185)); less(t155256, get(self, NM(2348), SITE(94186)), 0); })); }); truthy(t155258) ? t155258 : Value(less(v_67021, Value(25.0), 0)); }); truthy(t155259) ? t155259 : Value((std::fabs(d2_67032) > 35.0)); }); truthy(t155260) ? t155260 : Value((std::fabs((num(get(o2_67031, NM(296), SITE(94187))) - num(v_67021))) > 9.0)); }); truthy(t155261) ? t155261 : get(self, NM(2982), SITE(94188)); }))) {
continue;
}
bool may_67034 = (equal(get(here3_67022, NM(733), SITE(94189)), Value(0.0)) || (!truthy(get(get(get(T6_67024, NM(4), SITE(94190)), NM(104), SITE(94191)), NM(735), SITE(94192))) && equal(get(o2_67031, NM(845), SITE(94193)), TX(11824))));
if (((!may_67034 || !((less(get(self, NM(791), SITE(94194)), Value(0.5), 1) && less(get(o2_67031, NM(1240), SITE(94195)), Value(2.0), 1)) || less(get(o2_67031, NM(2041), SITE(94196)), Value(1.5), 1))) || (less(get(o2_67031, NM(2992), SITE(94197)), Value(100000000.0), 0) && ({ Value t155262 = get(o2_67031, NM(2992), SITE(94198)); less(t155262, Value((num(v_67021) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t155267 = made(SHAPE(1623), {o2_67031, ({ const Value t155263 = self; ({ const Value t155264[] = {Value(2000.0), Value(6000.0)}; invoke(t155263, NM(664), SITE(94199), t155264, uint32_t(2)); }); }), ({ const Value t155265 = self; ({ const Value t155266[] = {Value(6.0), Value(10.0)}; invoke(t155265, NM(664), SITE(94200), t155266, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_67021}); set(self, NM(680), t155267, SITE(94201)); t155267; });
(void)({ const Value t155269 = o2_67031; Value t155268 = get(t155269, NM(1117), SITE(94202)); if (!truthy(t155268)) { t155268 = get(o2_67031, NM(1477), SITE(94204)); set(t155269, NM(1117), t155268, SITE(94203)); } t155268; });
({ const Value t155270 = get(self, NM(1973), SITE(94205)); const Value t155272 = get(t155270, NM(680), SITE(94206)); const double t155273 = (num(t155272) + 1.0); set(t155270, NM(680), Value(t155273), SITE(94207)); t155273; });
}
}
}
Value r4_67026 = get(self, NM(680), SITE(94208));
(void)({ const bool t155274 = !!truthy(r4_67026); set(self, NM(2983), Value(t155274), SITE(94209)); t155274; });
if (!truthy(r4_67026)) {
return undefined;
}
Value o_67027 = get(r4_67026, NM(171), SITE(94210)); double d_67028 = (num(get(o_67027, NM(103), SITE(94211))) - num(s2_67020));
(void)({ const Value t155275 = r4_67026; const Value t155277 = get(t155275, NM(174), SITE(94212)); const Value t155278 = add(t155277, dt_67019); set(t155275, NM(174), t155278, SITE(94213)); t155278; });
(void)({ const Value t155279 = r4_67026; const Value t155281 = get(t155279, NM(12), SITE(94214)); const double t155282 = (num(t155281) - (num(v_67021) * num(dt_67019))); set(t155279, NM(12), Value(t155282), SITE(94215)); t155282; });
(void)({ const Value t155283 = ((std::fabs(d_67028) > 70.0) ? add(get(r4_67026, NM(1576), SITE(94216)), dt_67019) : Value(0.0)); set(r4_67026, NM(1576), t155283, SITE(94217)); t155283; });
(void)({ const double t155284 = Jmax(num(get(r4_67026, NM(296), SITE(94218))), num(v_67021)); set(r4_67026, NM(296), Value(t155284), SITE(94219)); t155284; });
if ((!truthy(get(r4_67026, NM(271), SITE(94220))) && (less(get(T6_67024, NM(1318), SITE(94221)), Value(7.0), 0) || (equal(get(T6_67024, NM(792), SITE(94222)), Value(1.0)) && (me_67025 < 0.5))))) {
(void)({ const double t155286 = ((((d_67028 > (-3.0)) && ({ Value t155285 = get(o_67027, NM(440), SITE(94223)); less(t155285, add(v_67021, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_67026, NM(271), Value(t155286), SITE(94224)); t155286; });
} else {
if (truthy(({ const Value t155288 = ({ const Value t155287 = get(r4_67026, NM(271), SITE(94225)); !truthy(t155287) ? t155287 : Value(less(get(T6_67024, NM(1318), SITE(94226)), Value(9.0), 1)); }); !truthy(t155288) ? t155288 : Value((std::fabs((num(get(T6_67024, NM(792), SITE(94227))) - me_67025)) < 0.1)); }))) {
(void)({ const double t155289 = 0.0; set(r4_67026, NM(271), Value(t155289), SITE(94228)); t155289; });
}
}
Value x_67029 = ({ const Value t155290 = get(r4_67026, NM(271), SITE(94229)); truthy(t155290) ? t155290 : Value(((4.5 * std::sin((num(get(r4_67026, NM(174), SITE(94230))) * 0.42))) + 1.5)); });
(void)({ const Value t155294 = ({ Value t155293 = ({ Value t155292 = ({ const Value t155291[] = {Value((0.11 * (num(x_67029) - d_67028))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t155291, uint32_t(3)); }); add(t155292, Value((0.6 * (num(v_67021) - num(get(o_67027, NM(296), SITE(94231))))))); }); add(t155293, Value((0.5 * num(get(self, NM(791), SITE(94232)))))); }); set(o_67027, NM(2706), t155294, SITE(94233)); t155294; });
(void)({ const bool t155295 = (equal(get(o_67027, NM(776), SITE(94234)), Value(1.0)) && (me_67025 < 0.5)); set(o_67027, NM(1127), Value(t155295), SITE(94235)); t155295; });
if (truthy(({ const bool t155299 = ((!truthy(get(r4_67026, NM(2252), SITE(94236))) && ({ Value t155296 = get(o_67027, NM(2041), SITE(94237)); less(t155296, get(r4_67026, NM(1324), SITE(94238)), 3); })) && !truthy(get(r4_67026, NM(271), SITE(94239)))); !t155299 ? Value(t155299) : ({ const Value t155297 = get(T6_67024, NM(1450), SITE(94240)); ({ const Value t155298[] = {o_67027, Value(3.0), TX(3434)}; invoke(t155297, NM(2954), SITE(94241), t155298, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t155300 = true; set(r4_67026, NM(2252), Value(t155300), SITE(94242)); t155300; });
(void)({ const double t155301 = 0.5; set(o_67027, NM(66), Value(t155301), SITE(94243)); t155301; });
(void)({ const double t155302 = 2.2; set(o_67027, NM(805), Value(t155302), SITE(94244)); t155302; });
({ const Value t155303 = get(self, NM(1973), SITE(94245)); const Value t155305 = get(t155303, NM(432), SITE(94246)); const double t155306 = (num(t155305) + 1.0); set(t155303, NM(432), Value(t155306), SITE(94247)); t155306; });
(void)({ const double t155310 = ({ Value t155309 = get(r4_67026, NM(12), SITE(94248)); Jmin(num(t155309), num(({ const Value t155307 = self; ({ const Value t155308[] = {Value(1200.0), Value(3500.0)}; invoke(t155307, NM(664), SITE(94249), t155308, uint32_t(2)); }); }))); }); set(r4_67026, NM(12), Value(t155310), SITE(94250)); t155310; });
(void)({ const Value t155314 = ({ Value t155313 = get(T6_67024, NM(502), SITE(94251)); add(t155313, ({ const Value t155311 = self; ({ const Value t155312[] = {Value(240.0), Value(540.0)}; invoke(t155311, NM(664), SITE(94252), t155312, uint32_t(2)); }); })); }); set(self, NM(2348), t155314, SITE(94253)); t155314; });
}
}
bool sign4_67030 = (less(get(o_67027, NM(2992), SITE(94254)), Value(100000000.0), 0) && ({ double t155318 = std::sqrt(({ double t155317 = Jpow(num(get(o_67027, NM(2992), SITE(94255))), 2.0); (t155317 + ({ double t155316 = (2.0 * num(get(o_67027, NM(840), SITE(94256)))); (t155316 * Jmax(0.0, ({ Value t155315 = get(o_67027, NM(2993), SITE(94257)); (num(t155315) - num(get(o_67027, NM(103), SITE(94258)))); }))); })); })); less(Value(t155318), add(get(o_67027, NM(296), SITE(94259)), Value(3.0)), 0); }));
if (truthy(({ const Value t155328 = ({ const Value t155325 = ({ const Value t155324 = ({ const Value t155323 = ({ const Value t155322 = ({ const Value t155321 = ({ const bool t155320 = sign4_67030; t155320 ? Value(t155320) : ({ const Value t155319 = get(here3_67022, NM(733), SITE(94260)); !truthy(t155319) ? t155319 : get(get(get(T6_67024, NM(4), SITE(94261)), NM(104), SITE(94262)), NM(735), SITE(94263)); }); }); truthy(t155321) ? t155321 : Value(less(get(r4_67026, NM(12), SITE(94264)), Value(0.0), 0)); }); truthy(t155322) ? t155322 : Value(less(get(r4_67026, NM(1576), SITE(94265)), Value(3.0), 1)); }); truthy(t155323) ? t155323 : Value(less(v_67021, Value(22.0), 0)); }); truthy(t155324) ? t155324 : Value((less(v_67021, Value((num(get(r4_67026, NM(296), SITE(94266))) - 5.0)), 0) && !truthy(get(r4_67026, NM(271), SITE(94267))))); }); truthy(t155325) ? t155325 : off3_67023; }); truthy(t155328) ? t155328 : Value(!truthy(({ const Value t155326 = get(T6_67024, NM(117), SITE(94268)); ({ const Value t155327[] = {o_67027}; invoke(t155326, NM(443), SITE(94269), t155327, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t155329 = ({ 0.0; undefined; }); set(o_67027, NM(2706), t155329, SITE(94270)); t155329; });
(void)({ const bool t155330 = false; set(o_67027, NM(1127), Value(t155330), SITE(94271)); t155330; });
(void)({ const bool t155331 = true; set(o_67027, NM(2505), Value(t155331), SITE(94272)); t155331; });
Value to2_67035 = ((({ double t155332 = (num(get(o_67027, NM(13), SITE(94273))) * 0.95); less(Value(t155332), add(v_67021, Value(7.0)), 1); }) && (d_67028 > (-8.0))) ? add(v_67021, Value(9.0)) : Value((num(v_67021) - 7.0))); double lim9_67036 = (num(get(here3_67022, NM(733), SITE(94274))) / 3.6);
if ((!sign4_67030 && less(get(r4_67026, NM(1576), SITE(94275)), Value(3.0), 2))) {
{
(void)({ const double t155333 = Jmin(num(get(o_67027, NM(440), SITE(94276))), num(to2_67035)); set(o_67027, NM(735), Value(t155333), SITE(94277)); t155333; });
if (truthy(({ const double t155334 = lim9_67036; !truthy(t155334) ? Value(t155334) : Value(equal(get(o_67027, NM(845), SITE(94278)), TX(11824))); }))) {
(void)({ const Value t155336 = ({ const Value t155335[] = {Value((num(to2_67035) / lim9_67036)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t155335, uint32_t(3)); }); set(o_67027, NM(159), t155336, SITE(94279)); t155336; });
}
}
}
(void)({ const double t155337 = 0.0; set(o_67027, NM(1311), Value(t155337), SITE(94280)); t155337; });
(void)({ const Value t155338 = null; set(self, NM(680), t155338, SITE(94281)); t155338; });
(void)({ const bool t155339 = false; set(self, NM(2983), Value(t155339), SITE(94282)); t155339; });
(void)({ const double t155341 = ({ Value t155340 = get(self, NM(2348), SITE(94283)); Jmax(num(t155340), num(add(get(T6_67024, NM(502), SITE(94284)), Value(60.0)))); }); set(self, NM(2348), Value(t155341), SITE(94285)); t155341; });
}
}
return undefined;
}
// near14 51889
double f10469(Value o_67332, Value M7_67305) { 
return (num(({ Value t156110 = get(o_67332, NM(85), SITE(95101)); add(t156110, get(M7_67305, NM(85), SITE(95102))); })) / 2.0);
}
// constructor 52049
Value w10481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67384 = c[0]; 
(void)({ const Value t156227 = T6_67384; set(self, NM(790), t156227, SITE(95251)); t156227; });
(void)({ const Value t156228 = Value(array()); set(self, NM(117), t156228, SITE(95252)); t156228; });
(void)({ const Value t156229 = listed({Value(0.0), Value(0.0)}); set(self, NM(3013), t156229, SITE(95253)); t156229; });
(void)({ const double t156230 = 0.0; set(self, NM(158), Value(t156230), SITE(95254)); t156230; });
return self;
}
// turn 52262
Value w10496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67439 = c[0]; 
Value T6_67440 = get(self, NM(790), SITE(95422));
for (Walk t156393(get(T6_67440, NM(117), SITE(95423))); t156393.next();) { Value o_67441 = t156393.now();
if ((!truthy(get(o_67441, NM(780), SITE(95424))) && (std::fabs(({ Value t156394 = get(o_67441, NM(103), SITE(95425)); (num(t156394) - num(get(T6_67440, NM(103), SITE(95426)))); })) < 190.0))) {
{
(void)f895(T6_67440, o_67441, dt_67439);
(void)({ Value t156396 = get(o_67441, NM(665), SITE(95428)); ({ const Value t156395 = get(T6_67440, NM(502), SITE(95427)); set(t156396, NM(81), t156395, SITE(95429)); t156395; }); });
}
}
}
(void)({ Value t156400 = ({ const Value t156398 = T6_67440; Value t156397 = get(t156398, NM(665), SITE(95430)); if (!truthy(t156397)) { t156397 = Value(object()); set(t156398, NM(665), t156397, SITE(95431)); } t156397; }); Value t156401 = get(T6_67440, NM(103), SITE(95432)); Value t156402 = get(({ const Value t156399[] = {T6_67440}; call(G.mine2_1689, undefined, t156399, uint32_t(1)); }), NM(8), SITE(95433)); f894(t156400, t156401, t156402, Value(1.0), (0.28 * num(get(T6_67440, NM(85), SITE(95434)))), dt_67439, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// function 52618
Value w10534(const Call& c) { (void)c;   const Value z0_67688 = c.fn->held_()[0]; const Value to2_67691 = c.fn->held_()[1]; const Value h4_67687 = c.fn->held_()[2];  Value e_67694 = c[0]; 
return Value((({ Value t156914 = get(e_67694, NM(129), SITE(95912)); less(t156914, Value((Jmin(num(z0_67688), num(to2_67691)) - num(h4_67687))), 1); }) && ({ Value t156915 = get(e_67694, NM(60), SITE(95913)); less(t156915, add(Value(Jmax(num(z0_67688), num(to2_67691))), h4_67687), 0); })));
}
// ask 52918
Value w10567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_67852 = c[0]; 
Value T6_67853 = get(self, NM(790), SITE(96233)); Value s2_67854 = get(T6_67853, NM(103), SITE(96234)); Value v_67855 = get(T6_67853, NM(296), SITE(96235));
if (truthy(({ const Value t157256 = ({ const bool t157255 = less(side8_67852, Value(0.0), 1); !t157255 ? Value(t157255) : get(self, NM(3019), SITE(96236)); }); !truthy(t157256) ? t157256 : Value(!equal(get(self, NM(152), SITE(96237)), null)); }))) {
{
if (truthy(get(self, NM(3034), SITE(96238)))) {
{
(void)({ const bool t157257 = false; set(self, NM(3034), Value(t157257), SITE(96239)); t157257; });
if (({ Value t157266 = get(T6_67853, NM(143), SITE(96240)); less(t157266, add(({ Value t157265 = ({ Value t157262 = get(self, NM(152), SITE(96241)); add(t157262, ({ const Value t157261 = ({ Value t157259; t157259 = ({ const Value t157260 = get(self, NM(806), SITE(96242)); if (t157260.none()) goto L157258; get(t157260, NM(126), SITE(96243)); }); L157258: t157259; }); !t157261.none() ? t157261 : get(self, NM(126), SITE(96244)); })); }); add(t157265, ({ const Value t157263 = self; ({ const Value t157264[] = {Value(99.0)}; invoke(t157263, NM(440), SITE(96245), t157264, uint32_t(1)); }); })); }), Value(0.15)), 1); })) {
return Value(true);
}
}
}
(void)({ const bool t157267 = false; set(self, NM(3019), Value(t157267), SITE(96246)); t157267; });
(void)({ const double t157270 = (num(({ const Value t157268 = self; ({ const Value t157269[] = {s2_67854, v_67855}; invoke(t157268, NM(1893), SITE(96247), t157269, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157270), SITE(96248)); t157270; });
return Value(true);
}
}
if (less(side8_67852, Value(0.0), 1)) {
{
if (equal(get(self, NM(152), SITE(96249)), null)) {
{
bool ok2_67856 = less(get(self, NM(117), SITE(96250)), Value(0.0), 1);
(void)({ const double t157271 = Jmax(0.0, (num(get(self, NM(117), SITE(96251))) - 1.0)); set(self, NM(117), Value(t157271), SITE(96252)); t157271; });
return Value(ok2_67856);
}
}
if (less(get(self, NM(152), SITE(96253)), Value(0.0), 1)) {
{
({ const Value t157272 = self; const Value t157274 = get(t157272, NM(152), SITE(96254)); const double t157275 = (num(t157274) - 1.0); set(t157272, NM(152), Value(t157275), SITE(96255)); t157275; });
return Value(true);
}
}
if (truthy(get(self, NM(656), SITE(96256)))) {
return Value(false);
}
(void)({ const Value t157276 = null; set(self, NM(152), t157276, SITE(96257)); t157276; });
(void)({ const double t157277 = Jmax(0.0, (num(get(self, NM(126), SITE(96258))) - 1.0)); set(self, NM(117), Value(t157277), SITE(96259)); t157277; });
return Value(true);
}
}
if (!equal(get(self, NM(152), SITE(96260)), null)) {
{
if (({ Value t157280 = add(get(self, NM(152), SITE(96261)), Value(1.0)); less(t157280, ({ const Value t157278 = self; ({ const Value t157279[] = {s2_67854, v_67855}; invoke(t157278, NM(1893), SITE(96262), t157279, uint32_t(2)); }); }), 3); })) {
{
if (truthy(get(self, NM(656), SITE(96263)))) {
return Value(false);
}
if (truthy(get(self, NM(3019), SITE(96264)))) {
{
if (truthy(({ const Value t157288 = get(self, NM(3034), SITE(96265)); truthy(t157288) ? t157288 : Value(({ Value t157287 = (truthy(get(self, NM(484), SITE(96268))) ? ({ const Value t157281 = self; ({ const Value t157282[] = {s2_67854, v_67855}; invoke(t157281, NM(642), SITE(96266), t157282, uint32_t(2)); }); }) : ({ const Value t157283 = self; ({ const Value t157284[] = {s2_67854, v_67855}; invoke(t157283, NM(640), SITE(96267), t157284, uint32_t(2)); }); })); less(t157287, add(({ const Value t157285 = self; ({ const Value t157286[] = {Value(99.0)}; invoke(t157285, NM(440), SITE(96269), t157286, uint32_t(1)); }); }), Value(0.15)), 0); })); }))) {
return Value(false);
}
return Value(({ const bool t157289 = true; set(self, NM(3034), Value(t157289), SITE(96270)); t157289; }));
}
}
(void)({ const bool t157290 = false; set(self, NM(3034), Value(t157290), SITE(96271)); t157290; });
(void)({ const Value t157293 = ({ const Value t157291 = self; ({ const Value t157292[] = {s2_67854, (truthy(get(self, NM(484), SITE(96272))) ? Value((num(v_67855) * 0.5)) : v_67855)}; invoke(t157291, NM(640), SITE(96273), t157292, uint32_t(2)); }); }); set(self, NM(62), t157293, SITE(96274)); t157293; });
if (({ Value t157294 = get(self, NM(62), SITE(96275)); less(t157294, Value((G.SLIM_1712 + 0.08)), 0); })) {
{
(void)({ const Value t157295 = get(T6_67853, NM(502), SITE(96276)); set(self, NM(2058), t157295, SITE(96277)); t157295; });
return Value(false);
}
}
(void)({ const Value t157301 = ({ const Value t157296 = self; ({ const Value t157297[] = {(truthy(get(self, NM(484), SITE(96280))) ? Value(({ double t157300 = (G.SLIM_1712 + 0.08); Jmax(t157300, num(({ const Value t157298 = self; ({ const Value t157299[] = {s2_67854, v_67855}; invoke(t157298, NM(642), SITE(96278), t157299, uint32_t(2)); }); }))); })) : get(self, NM(62), SITE(96279)))}; invoke(t157296, NM(440), SITE(96281), t157297, uint32_t(1)); }); }); set(self, NM(62), t157301, SITE(96282)); t157301; });
(void)({ const bool t157302 = true; set(self, NM(3019), Value(t157302), SITE(96283)); t157302; });
({ const Value t157303 = get(self, NM(1973), SITE(96284)); const Value t157305 = get(t157303, NM(3033), SITE(96285)); const double t157306 = (num(t157305) + 1.0); set(t157303, NM(3033), Value(t157306), SITE(96286)); t157306; });
return Value(true);
}
}
({ const Value t157307 = self; const Value t157309 = get(t157307, NM(152), SITE(96287)); const double t157310 = (num(t157309) + 1.0); set(t157307, NM(152), Value(t157310), SITE(96288)); t157310; });
return Value(true);
}
}
if (({ Value t157311 = get(self, NM(117), SITE(96289)); less(t157311, Value((num(get(self, NM(126), SITE(96290))) - 1.0)), 0); })) {
{
({ const Value t157312 = self; const Value t157314 = get(t157312, NM(117), SITE(96291)); const double t157315 = (num(t157314) + 1.0); set(t157312, NM(117), Value(t157315), SITE(96292)); t157315; });
return Value(true);
}
}
if (!equal(({ const Value t157316 = self; ({ const Value t157317[] = {s2_67854, ({ const Value t157318 = self; ({ const Value t157319[] = {v_67855, Value(1.35)}; invoke(t157318, NM(682), SITE(96293), t157319, uint32_t(2)); }); })}; invoke(t157316, NM(763), SITE(96294), t157317, uint32_t(2)); }); }), null)) {
{
(void)({ const Value t157320 = get(T6_67853, NM(502), SITE(96295)); set(self, NM(1287), t157320, SITE(96296)); t157320; });
return Value(false);
}
}
(void)({ const double t157321 = 0.0; set(self, NM(152), Value(t157321), SITE(96297)); t157321; });
return Value(true);
}
// comes 53733
Value w10616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68241 = c[0]; Value c2_68242 = c[1]; 
Value T6_68243 = get(self, NM(790), SITE(97569)); double gap3_68244 = ({ double t158519 = ({ double t158517 = ({ Value t158516 = get(({ const Value t158514 = self; ({ const Value t158515[] = {c2_68242, get(o_68241, NM(370), SITE(97570))}; invoke(t158514, NM(1290), SITE(97571), t158515, uint32_t(2)); }); }), NM(103), SITE(97572)); (num(t158516) - num(get(o_68241, NM(103), SITE(97573)))); }); (t158517 * num(get(o_68241, NM(370), SITE(97574)))); }); (t158519 + (num(({ Value t158518 = get(o_68241, NM(85), SITE(97575)); add(t158518, get(c2_68242, NM(85), SITE(97576))); })) / 2.0)); }); double t_68245 = (gap3_68244 / Jmax(2.0, ({ Value t158520 = get(o_68241, NM(296), SITE(97577)); (num(t158520) - num(get(c2_68242, NM(296), SITE(97578)))); })));
if ((({ double t158524 = ({ double t158522 = ({ Value t158521 = get(c2_68242, NM(103), SITE(97579)); (num(t158521) - num(get(o_68241, NM(103), SITE(97580)))); }); (t158522 * num(get(o_68241, NM(370), SITE(97581)))); }); (t158524 - (num(({ Value t158523 = get(o_68241, NM(85), SITE(97582)); add(t158523, get(c2_68242, NM(85), SITE(97583))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t158525(get(T6_68243, NM(117), SITE(97584))); t158525.next();) { Value q2_68251 = t158525.now();
if ((((({ Value t158526 = get(q2_68251, NM(370), SITE(97585)); !equal(t158526, get(o_68241, NM(370), SITE(97586))); }) && !truthy(get(q2_68251, NM(780), SITE(97587)))) && !truthy(({ const Value t158527[] = {q2_68251}; call(G.slow_1721, undefined, t158527, uint32_t(1)); }))) && ({ Value t158528 = get(q2_68251, NM(103), SITE(97588)); Value t158529 = get(q2_68251, NM(296), SITE(97589)); f10617(t158528, t158529, get(q2_68251, NM(85), SITE(97590)), o_68241, t_68245); }))) {
return Value(true);
}
}
return Value((((!equal(o_68241, T6_68243) && less(get(o_68241, NM(370), SITE(97591)), Value(0.0), 0)) && !equal(get(T6_68243, NM(3035), SITE(97592)), null)) && ({ Value t158530 = get(T6_68243, NM(103), SITE(97593)); double t158531 = Jmax(0.0, num(get(T6_68243, NM(296), SITE(97594)))); f10617(t158530, Value(t158531), get(T6_68243, NM(85), SITE(97595)), o_68241, t_68245); })));
}
// ask 53984
Value w10632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68343 = c[0]; 
Value T6_68344 = get(self, NM(790), SITE(97971)); Value E2_68345 = add(({ Value t158931 = ({ Value t158930 = get(T6_68344, NM(103), SITE(97972)); add(t158930, Value((num(get(T6_68344, NM(85), SITE(97973))) / 2.0))); }); add(t158931, get(o_68343, NM(85), SITE(97974))); }), Value(8.0));
if (truthy(({ const Value t158936 = get(o_68343, NM(2427), SITE(97975)); !truthy(t158936) ? t158936 : Value(({ Value t158935 = get(T6_68344, NM(502), SITE(97976)); less(t158935, add(({ Value t158933; t158933 = ({ const Value t158934 = get(get(o_68343, NM(2427), SITE(97977)), NM(3057), SITE(97978)); if (t158934.none()) goto L158932; get(t158934, NM(1086), SITE(97979)); }); L158932: t158933; }), Value(6.0)), 0); })); }))) {
return undefined;
}
Value x_68346 = null;
for (Walk t158937(get(T6_68344, NM(117), SITE(97980))); t158937.next();) { Value q2_68347 = t158937.now();
if ((((((((less(get(q2_68347, NM(370), SITE(97981)), Value(0.0), 0) && !truthy(get(q2_68347, NM(780), SITE(97982)))) && !truthy(get(q2_68347, NM(822), SITE(97983)))) && ({ Value t158938 = get(q2_68347, NM(2998), SITE(97984)); equal(t158938, ({ 0.0; undefined; })); })) && ({ Value t158939 = get(o_68343, NM(3068), SITE(97985)); less(t158939, Value((less(get(q2_68347, NM(296), SITE(97986)), Value(15.0), 0) ? 7.0 : 12.0)), 1); })) && ({ double t158942 = (({ Value t158940 = get(q2_68347, NM(103), SITE(97987)); (num(t158940) - (num(get(q2_68347, NM(85), SITE(97988))) / 2.0)); }) - num(E2_68345)); (t158942 > ((({ Value t158941 = get(q2_68347, NM(296), SITE(97989)); (num(t158941) * num(get(q2_68347, NM(296), SITE(97990)))); }) / 3.2) + 1.0)); })) && ((num(get(q2_68347, NM(103), SITE(97991))) - num(E2_68345)) < 160.0)) && (!truthy(x_68346) || ({ Value t158943 = get(q2_68347, NM(103), SITE(97992)); less(t158943, get(x_68346, NM(103), SITE(97993)), 0); })))) {
(void)(x_68346 = q2_68347);
}
}
if (truthy(({ const bool t158944 = !truthy(x_68346); t158944 ? Value(t158944) : lengthOf(get(T6_68344, NM(3075), SITE(97994)), SITE(97995)); }))) {
return undefined;
}
(void)({ const Value t158945 = x_68346; set(o_68343, NM(2427), t158945, SITE(97996)); t158945; });
(void)({ Value t158948 = x_68346; ({ const Value t158947 = made(SHAPE(1663), {E2_68345, ({ Value t158946 = add(get(T6_68344, NM(502), SITE(97997)), Value(16.0)); add(t158946, Value((num(get(x_68346, NM(296), SITE(97998))) * 0.5))); }), o_68343}); set(t158948, NM(3057), t158947, SITE(97999)); t158947; }); });
(void)({ const double t158949 = 0.8; set(x_68346, NM(66), Value(t158949), SITE(98000)); t158949; });
return undefined;
}
// lanes 55399
Value w10727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68911 = c[0]; Value dt_68912 = c[1]; Value s2_68913 = c[2]; Value v_68914 = c[3]; const Value t160907 = c[4]; needObject(t160907); Value want_68915 = get(t160907, NM(2536), SITE(100413)); Value lead_68916 = get(t160907, NM(1138), SITE(100414)); Value lv_68917 = get(t160907, NM(429), SITE(100415)); Value odd3_68918 = get(t160907, NM(2958), SITE(100416)); Value gap3_68919 = get(t160907, NM(359), SITE(100417)); Value idler_68920 = get(t160907, NM(2959), SITE(100418)); Value inLane2_68921 = get(t160907, NM(3110), SITE(100419)); Value hold4_68922 = get(t160907, NM(761), SITE(100420)); Value m3_68923 = get(t160907, NM(302), SITE(100421)); Value me_68924 = get(t160907, NM(1062), SITE(100422)); Value q2_68925 = get(t160907, NM(806), SITE(100423)); Value N8_68926 = get(t160907, NM(529), SITE(100424)); Value whoLead_68927 = get(t160907, NM(3111), SITE(100425)); 
if (truthy(get(o_68911, NM(3005), SITE(100426)))) {
{
if (({ Value t160908 = get(o_68911, NM(2221), SITE(100427)); !equal(t160908, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_68930 = ({ const Value t160909 = self; ({ const Value t160910[] = {o_68911, Value((-num(get(q2_68925, NM(302), SITE(100428))))), G.F25_1766}; invoke(t160909, NM(256), SITE(100429), t160910, uint32_t(3)); }); });
if ((less(get(S44_68930, NM(149), SITE(100430)), Value(45.0), 1) && less(get(S44_68930, NM(158), SITE(100431)), Value(4.0), 1))) {
{
(void)({ const double t160911 = 0.0; set(o_68911, NM(3005), Value(t160911), SITE(100432)); t160911; });
(void)({ const double t160912 = 0.0; set(o_68911, NM(776), Value(t160912), SITE(100433)); t160912; });
(void)({ const Value t160913 = ({ 0.0; undefined; }); set(o_68911, NM(3004), t160913, SITE(100434)); t160913; });
}
}
return undefined;
}
}
if ((less(get(o_68911, NM(370), SITE(100435)), Value(0.0), 0) && !truthy(m3_68923))) {
{
(void)({ const double t160914 = 0.0; set(o_68911, NM(776), Value(t160914), SITE(100436)); t160914; });
return undefined;
}
}
if (!equal(get(o_68911, NM(3015), SITE(100437)), N8_68926)) {
{
(void)({ const Value t160915 = N8_68926; set(o_68911, NM(3015), t160915, SITE(100438)); t160915; });
if (({ Value t160916 = get(o_68911, NM(776), SITE(100439)); less(t160916, Value((num(N8_68926) - 1.0)), 1); })) {
{
(void)({ const double t160917 = Jmax(0.0, (num(N8_68926) - 1.0)); set(o_68911, NM(776), Value(t160917), SITE(100440)); t160917; });
(void)({ const double t160918 = 0.0; set(o_68911, NM(2054), Value(t160918), SITE(100441)); t160918; });
}
}
}
}
if (truthy(get(o_68911, NM(225), SITE(100442)))) {
{
if (((({ Value t160919 = get(o_68911, NM(776), SITE(100443)); less(t160919, get(o_68911, NM(1290), SITE(100444)), 1); }) && ({ Value t160925 = get(({ const Value t160920 = self; ({ const Value t160921[] = {o_68911, ({ const Value t160922 = self; ({ const Value t160923[] = {o_68911, Value((num(get(o_68911, NM(776), SITE(100445))) - 1.0)), q2_68925}; invoke(t160922, NM(715), SITE(100446), t160923, uint32_t(3)); }); }), G.F25_1766}; invoke(t160920, NM(256), SITE(100447), t160921, uint32_t(3)); }); }), NM(149), SITE(100448)); less(t160925, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t160924 = get(o_68911, NM(296), SITE(100449)); (num(t160924) - num(get(G.F25_1766, NM(3079), SITE(100450)))); })), 2.0) / 5.0))), 1); })) && ({ Value t160927 = get(G.F25_1766, NM(158), SITE(100451)); less(t160927, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t160926 = get(G.F25_1766, NM(3085), SITE(100452)); (num(t160926) - num(get(o_68911, NM(296), SITE(100453)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t160928 = o_68911; const Value t160930 = get(t160928, NM(776), SITE(100454)); const double t160931 = (num(t160930) - 1.0); set(t160928, NM(776), Value(t160931), SITE(100455)); t160931; });
(void)({ const double t160932 = 0.0; set(o_68911, NM(2054), Value(t160932), SITE(100456)); t160932; });
}
}
if (({ Value t160933 = get(o_68911, NM(776), SITE(100457)); less(t160933, get(o_68911, NM(1290), SITE(100458)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t160936 = ({ const bool t160935 = ({ Value t160934 = get(o_68911, NM(2998), SITE(100459)); !equal(t160934, ({ 0.0; undefined; })); }); t160935 ? Value(t160935) : get(o_68911, NM(15), SITE(100460)); }); truthy(t160936) ? t160936 : Value(less(get(o_68911, NM(2997), SITE(100461)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_68928 = (num(get(o_68911, NM(296), SITE(100462))) - num(lv_68917)); bool ours3_68929 = less(get(o_68911, NM(370), SITE(100463)), Value(0.0), 1);
if (truthy(({ const Value t160944 = ({ const Value t160942 = ({ const Value t160941 = ({ const bool t160937 = !ours3_68929; !t160937 ? Value(t160937) : m3_68923; }); !truthy(t160941) ? t160941 : Value(({ Value t160940 = ({ const Value t160938 = self; ({ const Value t160939[] = {get(self, NM(143), SITE(100464))}; invoke(t160938, NM(159), SITE(100465), t160939, uint32_t(1)); }); }); less(t160940, Value((num(get(q2_68925, NM(126), SITE(100466))) - 0.6)), 1); })); }); !truthy(t160942) ? t160942 : Value(less(get(o_68911, NM(103), SITE(100467)), s2_68913, 1)); }); !truthy(t160944) ? t160944 : Value(({ double t160943 = (num(get(o_68911, NM(103), SITE(100468))) - num(s2_68913)); (t160943 < (60.0 + (num(add(get(o_68911, NM(296), SITE(100469)), Value(Jmax(0.0, num(v_68914))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t160946 = ((ours3_68929 && !truthy(m3_68923)) && equal(get(o_68911, NM(776), SITE(100470)), Value(0.0))); !t160946 ? Value(t160946) : ({ const Value t160945 = get(o_68911, NM(2997), SITE(100471)); truthy(t160945) ? t160945 : Value(equal(whoLead_68927, self)); }); }))) {
return undefined;
}
(void)({ const Value t160949 = ((((((ours3_68929 && equal(whoLead_68927, self)) && (std::fabs(num(v_68914)) < 12.0)) && ({ Value t160948 = get(o_68911, NM(296), SITE(100473)); less(t160948, Value(Jmax(3.0, num(add(v_68914, Value(1.5))))), 0); })) && less(want_68915, add(v_68914, Value(2.0)), 1)) && less(lead_68916, Value((14.0 + (num(v_68914) * 2.0))), 0)) ? add(({ const Value t160947 = get(o_68911, NM(3088), SITE(100472)); truthy(t160947) ? t160947 : Value(0.0); }), dt_68912) : Value(0.0)); set(o_68911, NM(3088), t160949, SITE(100474)); t160949; });
if (less(get(o_68911, NM(3088), SITE(100475)), Value(3.0), 1)) {
(void)({ const Value t160950 = get(self, NM(502), SITE(100476)); set(self, NM(3108), t160950, SITE(100477)); t160950; });
}
if (((({ Value t160951 = get(o_68911, NM(776), SITE(100478)); less(t160951, Value((num(N8_68926) - 1.0)), 0); }) && (equal(get(o_68911, NM(776), SITE(100479)), Value(0.0)) || (((equal(get(o_68911, NM(776), SITE(100480)), Value(1.0)) && !truthy(get(o_68911, NM(834), SITE(100481)))) && less(get(o_68911, NM(2054), SITE(100482)), Value(2.0), 1)) && (std::fabs(({ Value t160954 = get(o_68911, NM(81), SITE(100483)); (num(t160954) - num(({ const Value t160952 = self; ({ const Value t160953[] = {o_68911, Value(1.0), q2_68925}; invoke(t160952, NM(715), SITE(100484), t160953, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_68923) && equal(get(o_68911, NM(776), SITE(100485)), Value(0.0))))) {
{
Value L5_68931 = add(get(o_68911, NM(776), SITE(100486)), Value(1.0));
if (truthy(({ const Value t160957 = lengthOf(get(self, NM(2996), SITE(100487)), SITE(100488)); !truthy(t160957) ? t160957 : ({ const Value t160955 = get(self, NM(2996), SITE(100489)); ({ const Value t160956[] = {Value(function(w10728, "", 1, {m3_68923, o_68911}, 2))}; invoke(t160955, NM(73), SITE(100490), t160956, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t160964 = ({ const Value t160963 = ({ const bool t160962 = (!truthy(({ const bool t160958 = less(want_68915, add(lv_68917, Value(1.5)), 1); t160958 ? Value(t160958) : odd3_68918; })) || less(lead_68916, Value(((24.0 + (({ Value t160959 = get(o_68911, NM(296), SITE(100491)); (num(t160959) * num(get(o_68911, NM(359), SITE(100492)))); }) * 1.35)) + (Jmax(0.0, dv3_68928) * 7.0))), 1)); t160962 ? Value(t160962) : ({ const Value t160961 = ({ const Value t160960 = hold4_68922; !truthy(t160960) ? t160960 : Value(!truthy(odd3_68918)); }); !truthy(t160961) ? t160961 : Value(!truthy(get(o_68911, NM(2987), SITE(100493)))); }); }); truthy(t160963) ? t160963 : Value(less(get(o_68911, NM(2054), SITE(100494)), Value(1.5), 0)); }); truthy(t160964) ? t160964 : Value((less(get(o_68911, NM(2969), SITE(100495)), Value(0.0), 1) && !truthy(odd3_68918))); }))) {
{
if (less(L5_68931, Value(1.0), 1)) {
(void)({ const Value t160965 = self; ({ const Value t160966[] = {o_68911, dt_68912, s2_68913, v_68914, made(SHAPE(1674), {want_68915, odd3_68918, idler_68920, inLane2_68921, m3_68923, me_68924, q2_68925})}; invoke(t160965, NM(993), SITE(100496), t160966, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_68932 = ({ const Value t160967 = self; ({ const Value t160968[] = {o_68911, (truthy(m3_68923) ? ({ const Value t160969 = self; ({ const Value t160970[] = {o_68911, L5_68931, q2_68925}; invoke(t160969, NM(715), SITE(100497), t160970, uint32_t(3)); }); }) : Value(1.0)), G.F25_1766}; invoke(t160967, NM(256), SITE(100498), t160968, uint32_t(3)); }); }); double dl_68933 = Jmax(1.5, (num(want_68915) - num(lv_68917))); double td_68934 = ((num(add(add(Value(Jmin(num(lead_68916), 60.0)), get(o_68911, NM(85), SITE(100499))), Value(25.0))) / dl_68933) + 3.0);
if (truthy(({ const Value t160972 = ({ const bool t160971 = ours3_68929; !t160971 ? Value(t160971) : inLane2_68921; }); !truthy(t160972) ? t160972 : Value(!truthy(odd3_68918)); }))) {
{
double ds_68936 = ({ double t160973 = ((num(get(o_68911, NM(103), SITE(100500))) - num(s2_68913)) - num(me_68924)); (t160973 - (num(get(o_68911, NM(85), SITE(100501))) / 2.0)); });
if ((((ds_68936 > (-2.0)) && less(v_68914, add(get(o_68911, NM(296), SITE(100502)), Value(0.5)), 1)) && ((ds_68936 / (num(v_68914) - num(get(o_68911, NM(296), SITE(100503))))) < (td_68934 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_68923)) {
{
if (truthy(({ const bool t160978 = ((!ours3_68929 && less(get(q2_68925, NM(126), SITE(100504)), Value(2.0), 0)) && less(({ const Value t160974 = self; ({ const Value t160975[] = {o_68911, L5_68931, q2_68925}; invoke(t160974, NM(715), SITE(100505), t160975, uint32_t(3)); }); }), Value((-1.5)), 1)); !t160978 ? Value(t160978) : ({ const Value t160976 = get(self, NM(117), SITE(100506)); ({ const Value t160977[] = {Value(function(w10729, "", 1, {o_68911}, 2))}; invoke(t160976, NM(73), SITE(100507), t160977, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t160981 = get(B14_68932, NM(149), SITE(100508)); less(t160981, Value(({ double t160980 = (6.0 + (0.3 * num(get(o_68911, NM(296), SITE(100509))))); (t160980 + (Jmax(0.0, ({ Value t160979 = get(o_68911, NM(296), SITE(100510)); (num(t160979) - num(get(B14_68932, NM(3079), SITE(100511)))); })) * 5.0)); })), 0); }) || (({ Value t160982 = get(B14_68932, NM(3079), SITE(100512)); less(t160982, add(lv_68917, Value(0.8)), 0); }) && ({ Value t160983 = get(B14_68932, NM(149), SITE(100513)); less(t160983, add(lead_68916, Value(60.0)), 0); }))) || ({ Value t160993 = get(B14_68932, NM(158), SITE(100514)); less(t160993, Value(((less(get(o_68911, NM(3088), SITE(100527)), Value(3.0), 1) && less(get(B14_68932, NM(3085), SITE(100528)), Value(15.0), 0)) ? ({ double t160987 = ({ double t160985 = (3.5 + (num(get(o_68911, NM(296), SITE(100515))) * 0.15)); (t160985 + (Jmax(0.0, ({ Value t160984 = get(B14_68932, NM(3085), SITE(100516)); (num(t160984) - num(get(o_68911, NM(296), SITE(100517)))); })) * 0.4)); }); (t160987 + (Jpow(Jmax(0.0, ({ Value t160986 = get(B14_68932, NM(3085), SITE(100518)); (num(t160986) - num(get(o_68911, NM(296), SITE(100519)))); })), 2.0) / 6.0)); }) : ({ double t160992 = (5.0 + (0.25 * num(get(o_68911, NM(296), SITE(100520))))); (t160992 + (({ Value t160991 = get(B14_68932, NM(3085), SITE(100525)); less(t160991, get(o_68911, NM(296), SITE(100526)), 1); }) ? ({ double t160990 = (({ Value t160988 = get(B14_68932, NM(3085), SITE(100521)); (num(t160988) - num(get(o_68911, NM(296), SITE(100522)))); }) * 1.4); (t160990 + (Jpow(({ Value t160989 = get(B14_68932, NM(3085), SITE(100523)); (num(t160989) - num(get(o_68911, NM(296), SITE(100524)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_68931, Value(1.0), 1)) {
(void)({ const Value t160994 = self; ({ const Value t160995[] = {o_68911, dt_68912, s2_68913, v_68914, made(SHAPE(1674), {want_68915, odd3_68918, idler_68920, inLane2_68921, m3_68923, me_68924, q2_68925})}; invoke(t160994, NM(993), SITE(100529), t160995, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t160997 = (!ours3_68929 || less(get(self, NM(143), SITE(100530)), Value(0.3), 1)); t160997 ? Value(t160997) : ({ const Value t160996 = get(get(self, NM(845), SITE(100531)), NM(2984), SITE(100532)); !truthy(t160996) ? t160996 : Value(!truthy(get(o_68911, NM(2987), SITE(100533)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t161001 = ({ const Value t160998 = odd3_68918; !truthy(t160998) ? t160998 : Value(less(v_68914, Value((-0.3)), 1)); }); !truthy(t161001) ? t161001 : ({ const Value t160999 = get(self, NM(117), SITE(100534)); ({ const Value t161000[] = {Value(function(w10730, "", 1, {o_68911, s2_68913, me_68924}, 2))}; invoke(t160999, NM(73), SITE(100535), t161000, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_68938 = (truthy(odd3_68918) ? (({ double t161004 = ({ double t161002 = Jmax(0.0, (num(gap3_68919) - 40.0)); (t161002 / Jmax(3.0, (num(get(o_68911, NM(296), SITE(100536))) - num(v_68914)))); }); (t161004 + (num(add(({ Value t161003 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_68919)))), get(self, NM(85), SITE(100537))); add(t161003, get(o_68911, NM(85), SITE(100538))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_68914))))); }) + 1.0) : 0.0); Value need3_68939 = (truthy(odd3_68918) ? ({ Value t161005 = add(Value((30.0 + Jmax(0.0, num(gap3_68919)))), get(self, NM(85), SITE(100539))); add(t161005, get(o_68911, NM(85), SITE(100540))); }) : Value(({ double t161006 = (num(add(add(get(o_68911, NM(296), SITE(100541)), Value(dl_68933)), Value(25.0))) * Jmin(12.0, td_68934)); (t161006 + (truthy(get(o_68911, NM(2987), SITE(100542))) ? 0.0 : 40.0)); })));
const Value t161010 = listOf(({ const Value t161007 = self; ({ const Value t161008[] = {o_68911, add(({ Value t161009 = add(Value(Jmin(num(lead_68916), 60.0)), get(o_68911, NM(85), SITE(100543))); add(t161009, get(self, NM(85), SITE(100544))); }), Value(12.0)), Value(dl_68933), Value(dv3_68928)}; invoke(t161007, NM(3115), SITE(100545), t161008, uint32_t(4)); }); })); Value T_2_68940 = element(t161010, 0.0); Value S_3_68941 = element(t161010, 1.0); double L__68942 = ((num(({ const Value t161013 = get(({ const Value t161011 = get(self, NM(474), SITE(100546)); ({ const Value t161012[] = {add(get(o_68911, NM(103), SITE(100547)), Value(150.0))}; invoke(t161011, NM(81), SITE(100548), t161012, uint32_t(1)); }); }), NM(733), SITE(100549)); truthy(t161013) ? t161013 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_68918) && !truthy(get(o_68911, NM(2987), SITE(100550)))) && ({ double t161016 = ({ Value t161014 = add(T_2_68940, S_3_68941); (num(t161014) * num(add(add(Value(L__68942), lv_68917), Value(dl_68933)))); }); (t161016 > (({ Value t161015 = get(self, NM(57), SITE(100551)); (num(t161015) - (num(get(o_68911, NM(103), SITE(100552))) - num(s2_68913))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t161020 = ({ const Value t161017 = odd3_68918; !truthy(t161017) ? t161017 : Value(less(v_68914, Value((-0.3)), 1)); }); !truthy(t161020) ? t161020 : Value(({ Value t161019 = add(Value((past_68938 * L__68942)), need3_68939); less(t161019, Value(({ Value t161018 = get(self, NM(57), SITE(100553)); (num(t161018) - (num(get(o_68911, NM(103), SITE(100554))) - num(s2_68913))); })), 1); })); }))) {
return undefined;
}
for (Walk t161021(get(self, NM(117), SITE(100555))); t161021.next();) { Value q3_68945 = t161021.now();
if (((!equal(q3_68945, o_68911) && !truthy(get(q3_68945, NM(780), SITE(100556)))) && (less(get(q3_68945, NM(370), SITE(100569)), Value(0.0), 0) ? (({ Value t161022 = get(q3_68945, NM(103), SITE(100557)); less(t161022, Value((num(get(o_68911, NM(103), SITE(100558))) - 8.0)), 1); }) && ({ double t161031 = ({ Value t161023 = get(q3_68945, NM(103), SITE(100559)); (num(t161023) - num(get(o_68911, NM(103), SITE(100560)))); }); less(Value(t161031), add(need3_68939, Value(({ double t161030 = Jmax(past_68938, num((truthy(({ const Value t161029 = ({ const Value t161028 = odd3_68918; !truthy(t161028) ? t161028 : Value(less(v_68914, Value((-0.3)), 1)); }); !truthy(t161029) ? t161029 : Value(less(gap3_68919, Value(25.0), 0)); })) ? ({ const Value t161024 = self; ({ const Value t161025[] = {o_68911, Value(Jmax(0.0, num(gap3_68919))), ({ const Value t161026 = self; ({ const Value t161027[] = {o_68911}; invoke(t161026, NM(2466), SITE(100561), t161027, uint32_t(1)); }); })}; invoke(t161024, NM(3091), SITE(100562), t161025, uint32_t(3)); }); }) : Value(0.0)))); (t161030 * Jmax(8.0, num(get(q3_68945, NM(296), SITE(100563))))); }))), 0); })) : ((less(get(q3_68945, NM(81), SITE(100564)), Value(0.3), 1) && (std::fabs(({ Value t161032 = get(q3_68945, NM(103), SITE(100565)); (num(t161032) - num(get(o_68911, NM(103), SITE(100566)))); })) < 40.0)) && !truthy(({ const Value t161033 = get(o_68911, NM(2987), SITE(100567)); !truthy(t161033) ? t161033 : get(q3_68945, NM(2987), SITE(100568)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_68918) && less(get(o_68911, NM(103), SITE(100570)), s2_68913, 0)) && ((num(s2_68913) - num(get(o_68911, NM(103), SITE(100571)))) > (60.0 + (dv3_68928 * 9.0))))) {
return undefined;
}
Value c2_68943 = ({ const Value t161034 = get(self, NM(474), SITE(100572)); ({ const Value t161035[] = {add(get(o_68911, NM(103), SITE(100573)), Value(120.0))}; invoke(t161034, NM(81), SITE(100574), t161035, uint32_t(1)); }); });
if (truthy(({ const bool t161040 = (!truthy(odd3_68918) && !truthy(get(o_68911, NM(2987), SITE(100575)))); !t161040 ? Value(t161040) : ({ const Value t161039 = ({ const Value t161038 = ({ const Value t161037 = ({ const bool t161036 = less(get(c2_68943, NM(747), SITE(100576)), Value((1.0 / 350.0)), 1); t161036 ? Value(t161036) : get(c2_68943, NM(687), SITE(100577)); }); truthy(t161037) ? t161037 : get(c2_68943, NM(720), SITE(100578)); }); truthy(t161038) ? t161038 : get(c2_68943, NM(487), SITE(100579)); }); truthy(t161039) ? t161039 : Value(less(get(c2_68943, NM(2018), SITE(100580)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t161041 = L5_68931; set(o_68911, NM(776), t161041, SITE(100581)); t161041; });
(void)({ const double t161042 = 0.0; set(o_68911, NM(2054), Value(t161042), SITE(100582)); t161042; });
(void)({ const double t161048 = (truthy(({ const Value t161047 = ({ const Value t161045 = ({ const Value t161044 = m3_68923; !truthy(t161044) ? t161044 : Value(!truthy(get(o_68911, NM(834), SITE(100584)))); }); !truthy(t161045) ? t161045 : Value(!truthy(get(o_68911, NM(845), SITE(100585)))); }); !truthy(t161047) ? t161047 : Value(less(({ const Value t161046 = self; invoke(t161046, NM(1387), SITE(100586), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t161043 = self; invoke(t161043, NM(1387), SITE(100583), nullptr, uint32_t(0)); })))) : 0.0); set(o_68911, NM(2970), Value(t161048), SITE(100587)); t161048; });
}
} else {
if (truthy(get(o_68911, NM(776), SITE(100588)))) {
(void)({ const Value t161049 = self; ({ const Value t161050[] = {o_68911, dt_68912, s2_68913, v_68914, made(SHAPE(1674), {want_68915, odd3_68918, idler_68920, inLane2_68921, m3_68923, me_68924, q2_68925})}; invoke(t161049, NM(993), SITE(100589), t161050, uint32_t(5)); }); });
}
}
return undefined;
}
// function 56177
Value w10786(const Call& c) { (void)c;     Value v_69141 = c[0]; 
return Value((1.0 - ((1.0 - num(v_69141)) * 0.8)));
}
// call 56595
Value w10879(const Call& c) { Globals& G = *now_; (void)c;     Value t_69616 = c[0]; 
return made(SHAPE(1700), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t162334[] = {Value(0.0), ({ const Value t162335[] = {Value((num(t_69616) * 1.3))}; call(G.sin3_1842, undefined, t162335, uint32_t(1)); })}; call(G.max3_1845, undefined, t162334, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t162336[] = {Value((num(t_69616) * 0.6))}; call(G.sin3_1842, undefined, t162336, uint32_t(1)); })))), Value(0.03)});
}
// P5 57761
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69802 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162652[] = {s2_69802}; construct(global(NM(274), SITE(101312)), t162652, uint32_t(1)); }) : s2_69802);
}
// cap5 61047
Value w11093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side8_70169 = c.fn->held_()[0];  Value X_70173 = c[0]; Value d_70174 = c[1]; 
return Value((!truthy(({ const Value t163290 = self; ({ const Value t163291[] = {Value(std::floor(({ Value t163292 = add(X_70173, d_70174); (num(t163292) / G.STEP4_1983); }))), side8_70169}; invoke(t163290, NM(220), SITE(101689), t163291, uint32_t(2)); }); })) && !equal(({ const Value t163293 = self; ({ const Value t163294[] = {add(X_70173, d_70174), side8_70169}; invoke(t163293, NM(656), SITE(101690), t163294, uint32_t(2)); }); }), TX(495))));
}
// function 61127
Value w11108(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_70247 = c[0]; 
return ({ const Value t163482 = ({ const Value t163480 = get(self, NM(1560), SITE(101823)); ({ const Value t163481[] = {element(q2_70247, 0.0)}; invoke(t163480, NM(84), SITE(101824), t163481, uint32_t(1)); }); }); !truthy(t163482) ? t163482 : Value(!truthy(element(q2_70247, 2.0))); });
}
// roomOf 62949
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value world_70881 = c[0]; Value i_70882 = c[1]; 
Value R6_70883 = ({ const Value t165376 = G.made4_2099; ({ const Value t165377[] = {i_70882}; invoke(t165376, NM(75), SITE(103024), t165377, uint32_t(1)); }); });
if (({ Value t165378 = R6_70883; equal(t165378, ({ 0.0; undefined; })); })) {
{
Value s2_70884 = get(get(world_70881, NM(104), SITE(103025)), NM(779), SITE(103026)); Value rk_70885 = ({ const Value t165379[] = {get(get(world_70881, NM(104), SITE(103027)), NM(80), SITE(103028)), i_70882}; call(G.kindOf2_1303, undefined, t165379, uint32_t(2)); }); Value q2_70886 = (truthy(({ const Value t165394 = element(G.ROOMS_2076, rk_70885); truthy(t165394) ? t165394 : ({ Value t165392; t165392 = ({ const Value t165393 = s2_70884; if (t165393.none()) goto L165391; get(t165393, NM(636), SITE(103034)); }); L165391: t165392; }); })) ? ({ const Value t165385 = element(G.ROOMS_2076, rk_70885); truthy(t165385) ? t165385 : ({ Value t165381; t165381 = ({ const Value t165382 = s2_70884; const Value t165383 = get(t165382, NM(673), SITE(103029)); if (t165383.none()) goto L165380; ({ const Value t165384[] = {i_70882}; call(t165383, t165382, t165384, uint32_t(1)); }); }); L165380: t165381; }); }) : ({ const Value t165390 = ({ const Value t165389 = ({ Value t165387 = G.ROOMS2_2098; element(t165387, ({ const Value t165386[] = {get(get(world_70881, NM(104), SITE(103030)), NM(80), SITE(103031)), i_70882}; call(G.kindOf2_1303, undefined, t165386, uint32_t(2)); })); }); truthy(t165389) ? t165389 : ({ Value t165388 = G.ROOMS2_2098; element(t165388, get(i_70882, NM(256), SITE(103032))); }); }); truthy(t165390) ? t165390 : get(G.ROOMS2_2098, NM(779), SITE(103033)); }));
(void)({ const Value t165395 = G.made4_2099; ({ const Value t165396[] = {i_70882, (R6_70883 = (truthy(q2_70886) ? ({ Obj* t165397 = object(1); copyInto(t165397, q2_70886); Value{t165397}; }) : null))}; invoke(t165395, NM(76), SITE(103035), t165396, uint32_t(2)); }); });
}
}
return R6_70883;
}
// function 68066
static Sleeper g11404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71371 = c[0]; 
(void)({ const Value t167326 = S44_71371; ({ const Value t167327[] = {TX(2018), get(S44_71371, NM(7), SITE(104717)), add(get(S44_71371, NM(493), SITE(104718)), Value(0.1))}; invoke(t167326, NM(411), SITE(104719), t167327, uint32_t(3)); }); });
Value side8_71372 = ({ const Value t167328 = S44_71371; ({ const Value t167329[] = {TX(13), TX(9)}; invoke(t167328, NM(1132), SITE(104720), t167329, uint32_t(2)); }); }); Value a2_71373 = ({ const Value t167330 = S44_71371; ({ const Value t167331[] = {({ const Value t167332 = S44_71371; ({ const Value t167333[] = {TX(53), TX(1119)}; invoke(t167332, NM(1132), SITE(104721), t167333, uint32_t(2)); }); }), side8_71372}; invoke(t167330, NM(1133), SITE(104722), t167331, uint32_t(2)); }); }); Value b_71374 = ({ const Value t167334 = S44_71371; ({ const Value t167335[] = {({ const Value t167336 = S44_71371; ({ const Value t167337[] = {TX(1118), TX(1342)}; invoke(t167336, NM(1132), SITE(104723), t167337, uint32_t(2)); }); }), side8_71372}; invoke(t167334, NM(1133), SITE(104724), t167335, uint32_t(2)); }); });
(void)({ const Value t167338 = b_71374; const Value t167340 = get(t167338, NM(7), SITE(104725)); const double t167341 = (num(t167340) - (num(get(b_71374, NM(370), SITE(104726))) * 0.9)); set(t167338, NM(7), Value(t167341), SITE(104727)); t167341; });
(void)(co_await Each{({ const Value t167342 = S44_71371; ({ const Value t167343[] = {({ const Value t167344 = a2_71373; ({ const Value t167345[] = {Value((num(get(S44_71371, NM(7), SITE(104728))) - 0.45)), get(S44_71371, NM(493), SITE(104729))}; invoke(t167344, NM(1131), SITE(104730), t167345, uint32_t(2)); }); }), ({ const Value t167346 = b_71374; ({ const Value t167347[] = {add(get(S44_71371, NM(7), SITE(104731)), Value(0.35)), get(S44_71371, NM(493), SITE(104732))}; invoke(t167346, NM(1131), SITE(104733), t167347, uint32_t(2)); }); })}; invoke(t167342, NM(292), SITE(104734), t167343, uint32_t(2)); }); })});
(void)({ const double t167349 = ({ const double t167348 = 1.0; set(b_71374, NM(370), Value(t167348), SITE(104735)); t167348; }); set(a2_71373, NM(370), Value(t167349), SITE(104736)); t167349; });
(void)({ const Value t167351 = ({ const Value t167350 = TX(1320); set(b_71374, NM(723), t167350, SITE(104737)); t167350; }); set(a2_71373, NM(723), t167351, SITE(104738)); t167351; });
{ double i_71375 = 0.0;
for (; (i_71375 < 4.0); (i_71375 = (i_71375 + 1.0))) {
{
(void)(co_await Each{({ const Value t167353 = S44_71371; ({ const Value t167354[] = {({ const Value t167355 = a2_71373; ({ const Value t167356[] = {({ const Value t167357 = S44_71371; ({ const Value t167358[] = {TX(1464), TX(1320), TX(1619), TX(1463)}; invoke(t167357, NM(1132), SITE(104739), t167358, uint32_t(4)); }); }), ({ const Value t167359 = S44_71371; ({ const Value t167360[] = {Value(5.0), Value(9.0)}; invoke(t167359, NM(126), SITE(104740), t167360, uint32_t(2)); }); }), made(SHAPE(182), {({ const Value t167361 = S44_71371; ({ const Value t167362[] = {TX(1123), TX(1074)}; invoke(t167361, NM(1132), SITE(104741), t167362, uint32_t(2)); }); })})}; invoke(t167355, NM(1135), SITE(104742), t167356, uint32_t(3)); }); }), ({ const Value t167363 = b_71374; ({ const Value t167364[] = {({ const Value t167365 = S44_71371; ({ const Value t167366[] = {TX(1464), TX(1320), TX(1619)}; invoke(t167365, NM(1132), SITE(104743), t167366, uint32_t(3)); }); }), ({ const Value t167367 = S44_71371; ({ const Value t167368[] = {Value(5.0), Value(9.0)}; invoke(t167367, NM(126), SITE(104744), t167368, uint32_t(2)); }); })}; invoke(t167363, NM(1135), SITE(104745), t167364, uint32_t(2)); }); })}; invoke(t167353, NM(292), SITE(104746), t167354, uint32_t(2)); }); })});
if (truthy(({ const Value t167369 = S44_71371; ({ const Value t167370[] = {Value(0.3)}; invoke(t167369, NM(124), SITE(104747), t167370, uint32_t(1)); }); }))) {
(void)({ const Value t167371 = S44_71371; ({ const Value t167372[] = {TX(1488), Value((-24.0)), b_71374}; invoke(t167371, NM(1117), SITE(104748), t167372, uint32_t(3)); }); });
}
}
} }
(void)({ const double t167374 = ({ const double t167373 = 0.0; set(b_71374, NM(723), Value(t167373), SITE(104749)); t167373; }); set(a2_71373, NM(723), Value(t167374), SITE(104750)); t167374; });
(void)(co_await Each{({ const Value t167375 = S44_71371; ({ const Value t167376[] = {({ const Value t167377 = a2_71373; invoke(t167377, NM(143), SITE(104751), nullptr, uint32_t(0)); }), ({ const Value t167378 = b_71374; invoke(t167378, NM(143), SITE(104752), nullptr, uint32_t(0)); })}; invoke(t167375, NM(292), SITE(104753), t167376, uint32_t(2)); }); })});
co_return undefined;
}
Value w11404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69527
Value w11493(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71641 = c[0]; Value x_71642 = c[1]; Value z_71643 = c[2]; 
return ({ const Value t169194 = ({ const Value t169192 = get(L5_71641, NM(1062), SITE(106036)); !truthy(t169192) ? t169192 : Value(({ Value t169191 = ({ const Value t169190[] = {Value((num(x_71642) - num(get(get(L5_71641, NM(1062), SITE(106037)), NM(7), SITE(106038)))))}; call(G.abs7_2182, undefined, t169190, uint32_t(1)); }); less(t169191, Value(((num(get(get(L5_71641, NM(1062), SITE(106039)), NM(85), SITE(106040))) / 2.0) + 0.22)), 0); })); }); !truthy(t169194) ? t169194 : Value(less(({ const Value t169193[] = {Value((num(z_71643) - num(get(get(L5_71641, NM(1062), SITE(106041)), NM(493), SITE(106042)))))}; call(G.abs7_2182, undefined, t169193, uint32_t(1)); }), Value(1.08), 0)); });
}
// also 70060
Value w11538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71820 = c[0]; 
Value q2_71821 = made(SHAPE(1789), {gen_71820, Value(false)});
(void)({ const Value t169779 = get(self, NM(1620), SITE(106535)); ({ const Value t169780[] = {q2_71821}; invoke(t169779, NM(2), SITE(106536), t169780, uint32_t(1)); }); });
if (truthy(get(({ const Value t169781 = get(q2_71821, NM(1152), SITE(106537)); invoke(t169781, NM(113), SITE(106538), nullptr, uint32_t(0)); }), NM(1077), SITE(106539)))) {
(void)({ const bool t169782 = true; set(q2_71821, NM(1077), Value(t169782), SITE(106540)); t169782; });
}
return q2_71821;
}
// near4 70219
Value w11564(const Call& c) { Globals& G = *now_; (void)c;     Value g_71878 = c[0]; Value s2_71879 = c[1]; Value z_71880 = c[2]; Value w_71881 = c[3]; Value more8_71882 = c[4]; 
double X_71883 = (num(s2_71879) - num(get(g_71878, NM(103), SITE(106742)))); double Y_71884 = ({ double t170025 = (30.0 - num(z_71880)); (t170025 - num(get(g_71878, NM(442), SITE(106743)))); }); Value a2_71885 = ({ const Value t170026 = get(g_71878, NM(847), SITE(106744)); truthy(t170026) ? t170026 : Value(0.0); }); double c2_71886 = std::cos(num(a2_71885)); double q2_71887 = std::sin(num(a2_71885));
return Value((less(({ const Value t170027[] = {Value(((Y_71884 * c2_71886) - (X_71883 * q2_71887)))}; call(G.abs8_2202, undefined, t170027, uint32_t(1)); }), w_71881, 0) && ({ Value t170029 = ({ const Value t170028[] = {Value(((X_71883 * c2_71886) + (Y_71884 * q2_71887)))}; call(G.abs8_2202, undefined, t170028, uint32_t(1)); }); less(t170029, add(Value((num(get(g_71878, NM(85), SITE(106745))) / 2.0)), more8_71882), 0); })));
}
// before 70421
Value w11593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_71963 = ({ const Value t170339 = self; ({ const Value t170340[] = {Value(0.0), G.CALM2_2217}; invoke(t170339, NM(1132), SITE(107098), t170340, uint32_t(2)); }); });
if (!truthy(p_71963)) {
return undefined;
}
Value S44_71964 = ({ const Value t170341 = self; ({ const Value t170342[] = {p_71963, get(p_71963, NM(1044), SITE(107099))}; invoke(t170341, NM(1107), SITE(107100), t170342, uint32_t(2)); }); }); double T6_71965 = (6.0 + (40.0 * num(({ const Value t170343 = self; invoke(t170343, NM(1387), SITE(107101), nullptr, uint32_t(0)); }))));
{ try {
{ double t_71966 = 0.0;
for (; truthy(({ const bool t170348 = (t_71966 < T6_71965); !t170348 ? Value(t170348) : ({ const Value t170346 = get(self, NM(3162), SITE(107102)); ({ const Value t170347[] = {S44_71964}; invoke(t170346, NM(443), SITE(107103), t170347, uint32_t(1)); }); }); })); (void)(t_71966 = (t_71966 + 0.1))) {
{
(void)({ const Value t170349 = self; const Value t170351 = get(t170349, NM(174), SITE(107104)); const Value t170352 = add(t170351, Value(0.1)); set(t170349, NM(174), t170352, SITE(107105)); t170352; });
if (!truthy(({ const Value t170353 = S44_71964; ({ const Value t170354[] = {Value(0.1)}; invoke(t170353, NM(681), SITE(107106), t170354, uint32_t(1)); }); }))) {
(void)({ const Value t170355 = self; ({ const Value t170356[] = {S44_71964}; invoke(t170355, NM(101), SITE(107107), t170356, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t170344) { (void)t170344; Value e_71967 = t170344.v;
(void)({ const Value t170357 = self; ({ const Value t170358[] = {S44_71964}; invoke(t170357, NM(101), SITE(107108), t170358, uint32_t(1)); }); });
if (truthy(get(self, NM(3163), SITE(107109)))) {
throw Thrown{({ const Value t170359 = global(NM(50), SITE(107110)); ({ const Value t170360[] = {e_71967, made(SHAPE(1796), {get(p_71963, NM(80), SITE(107111))})}; invoke(t170359, NM(55), SITE(107112), t170360, uint32_t(2)); }); })};
}
} }
(void)({ const double t170361 = 0.0; set(get(self, NM(143), SITE(107113)), NM(82), Value(t170361), SITE(107114)); t170361; });
return undefined;
}
// function 70480
Value w11603(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r4_71990 = c.fn->held_()[0]; const Value only2_71991 = c.fn->held_()[1];  Value p_72002 = c[0]; 
return ({ const Value t170489 = ({ const Value t170486 = ({ const bool t170483 = equal(get(p_72002, NM(61), SITE(107226)), r4_71990); !t170483 ? Value(t170483) : ({ const bool t170482 = !truthy(only2_71991); t170482 ? Value(t170482) : ({ const Value t170480 = only2_71991; ({ const Value t170481[] = {get(p_72002, NM(80), SITE(107227))}; invoke(t170480, NM(84), SITE(107228), t170481, uint32_t(1)); }); }); }); }); !truthy(t170486) ? t170486 : ({ const Value t170484 = self; ({ const Value t170485[] = {p_72002}; invoke(t170484, NM(3016), SITE(107229), t170485, uint32_t(1)); }); }); }); !truthy(t170489) ? t170489 : Value(!truthy(({ const Value t170487 = get(self, NM(3162), SITE(107230)); ({ const Value t170488[] = {Value(function(w11604, "", 1, {p_72002}, 2))}; invoke(t170487, NM(73), SITE(107231), t170488, uint32_t(1)); }); }))); });
}
// toner 70685
Value w11654(const Call& c) { (void)c;     Value K2_72178 = c[0]; Value t170877 = c[1]; if (t170877.undef()) t170877 = Value(0.0); Value k_72179 = t170877; 
return (truthy(get(K2_72178, NM(1087), SITE(107591))) ? Value(function(w11655, "", 1, {K2_72178}, 2)) : Value(function(w11656, "", 1, {K2_72178, k_72179}, 2)));
}
// SIZE 72780
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_2414;
}
// step 75408
Value w12010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74068 = c[0]; Value t174834 = c[1]; if (t174834.undef()) t174834 = Value(object()); const Value t174835 = t174834; needObject(t174835); Value t174836 = get(t174835, NM(103), SITE(110247)); if (t174836.undef()) t174836 = Value(0.0); Value s2_74069 = t174836; Value t174837 = get(t174835, NM(296), SITE(110248)); if (t174837.undef()) t174837 = Value(0.0); Value v_74070 = t174837; Value t174838 = get(t174835, NM(174), SITE(110249)); if (t174838.undef()) t174838 = Value(12.0); Value t_74071 = t174838; Value t174839 = get(t174835, NM(1720), SITE(110250)); if (t174839.undef()) t174839 = Value(1.0); Value rate_74072 = t174839; Value t174840 = get(t174835, NM(271), SITE(110251)); if (t174840.undef()) t174840 = Value(0.0); Value side8_74073 = t174840; 
if (truthy(get(self, NM(294), SITE(110252)))) {
{
(void)({ const Value t174843 = ({ const Value t174841 = get(self, NM(500), SITE(110253)); ({ const Value t174842[] = {s2_74069, t_74071}; invoke(t174841, NM(81), SITE(110254), t174842, uint32_t(2)); }); }); set(self, NM(1290), t174843, SITE(110255)); t174843; });
return get(self, NM(1290), SITE(110256));
}
}
(void)(dt_74068 = ({ const Value t174844[] = {dt_74068, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t174844, uint32_t(3)); }));
{
double e_74079 = (truthy(get(self, NM(1394), SITE(110257))) ? 1.0 : (1.0 - std::exp(((-num(dt_74068)) / 0.9)))); Value k_74080 = get(self, NM(83), SITE(110258));
for (Keys t174845(get(self, NM(3178), SITE(110259))); t174845.next();) { Value q2_74082 = t174845.now();
(void)({ const Value t174846 = get(self, NM(3178), SITE(110260)); const Value t174847 = q2_74082; const Value t174848 = element(t174846, t174847); const Value t174849 = add(t174848, Value((({ Value t174850 = element(get(self, NM(484), SITE(110261)), q2_74082); (num(t174850) - num(element(get(self, NM(3178), SITE(110262)), q2_74082))); }) * e_74079))); put(t174846, t174847, t174849); t174849; });
}
double e2_74081 = (truthy(get(self, NM(1394), SITE(110263))) ? 1.0 : (1.0 - std::exp(((-num(dt_74068)) / 4.0))));
if (truthy(k_74080)) {
(void)({ const Value t174851 = get(self, NM(3190), SITE(110264)); const Value t174852 = Value(0.0); const Value t174853 = element(t174851, t174852); const Value t174854 = add(t174853, Value(({ double t174856 = ({ Value t174855 = element(get(element(G.SKIES_2317, k_74080), NM(186), SITE(110265)), 0.0); (num(t174855) - num(element(get(self, NM(3190), SITE(110266)), 0.0))); }); (t174856 * (less(element(get(self, NM(3190), SITE(110267)), 1.0), Value(0.001), 0) ? 1.0 : e2_74081)); }))); put(t174851, t174852, t174854); t174854; });
}
(void)({ const Value t174857 = get(self, NM(3190), SITE(110268)); const Value t174858 = Value(1.0); const Value t174859 = element(t174857, t174858); const Value t174860 = add(t174859, Value((({ double t174861 = (truthy(k_74080) ? 1.0 : 0.0); (t174861 - num(element(get(self, NM(3190), SITE(110269)), 1.0))); }) * e2_74081))); put(t174857, t174858, t174860); t174860; });
}
(void)({ const Value t174862 = self; const Value t174864 = get(t174862, NM(502), SITE(110270)); const Value t174865 = add(t174864, dt_74068); set(t174862, NM(502), t174865, SITE(110271)); t174865; });
(void)({ const Value t174866 = self; const Value t174868 = get(t174866, NM(1240), SITE(110272)); const Value t174869 = add(t174868, dt_74068); set(t174866, NM(1240), t174869, SITE(110273)); t174869; });
(void)({ const double t174871 = Jmax(0.0, ({ Value t174870 = get(self, NM(1296), SITE(110274)); (num(t174870) - num(dt_74068)); })); set(self, NM(1296), Value(t174871), SITE(110275)); t174871; });
double way4_74074 = (num(s2_74069) - num(get(self, NM(103), SITE(110276))));
(void)({ const Value t174872 = s2_74069; set(self, NM(103), t174872, SITE(110277)); t174872; });
(void)({ const Value t174873 = t_74071; set(self, NM(174), t174873, SITE(110278)); t174873; });
(void)({ const Value t174874 = v_74070; set(self, NM(296), t174874, SITE(110279)); t174874; });
if (less(get(self, NM(125), SITE(110280)), Value(1.0), 0)) {
(void)({ const double t174877 = Jmin(1.0, num(({ Value t174876 = get(self, NM(125), SITE(110281)); add(t174876, Value(({ Value t174875 = dt_74068; (num(t174875) / num(get(self, NM(527), SITE(110282)))); }))); }))); set(self, NM(125), Value(t174877), SITE(110283)); t174877; });
}
{
double k_74083 = (truthy(get(self, NM(1572), SITE(110284))) ? 1.0 : 0.0); double e_74084 = (num(dt_74068) / 9.0);
(void)({ const Value t174880 = (truthy(get(self, NM(1394), SITE(110287))) ? Value(k_74083) : ({ Value t174879 = get(self, NM(1312), SITE(110285)); add(t174879, ({ const Value t174878[] = {Value((k_74083 - num(get(self, NM(1312), SITE(110286))))), Value((-e_74084)), Value(e_74084)}; call(G.clamp4_264, undefined, t174878, uint32_t(3)); })); })); set(self, NM(1312), t174880, SITE(110288)); t174880; });
}
(void)({ const double t174882 = Jmax(0.0, ({ Value t174881 = get(self, NM(1159), SITE(110289)); (num(t174881) - num(dt_74068)); })); set(self, NM(1159), Value(t174882), SITE(110290)); t174882; });
(void)({ const Value t174883 = self; ({ const Value t174884[] = {dt_74068, Value(way4_74074)}; invoke(t174883, NM(3212), SITE(110291), t174884, uint32_t(2)); }); });
Value o_74075 = ({ const Value t174885 = get(self, NM(500), SITE(110292)); ({ const Value t174886[] = {s2_74069, t_74071}; invoke(t174885, NM(81), SITE(110293), t174886, uint32_t(2)); }); });
Value R6_74076 = ({ const Value t174890 = ({ Value t174888; t174888 = ({ const Value t174889 = get(get(self, NM(104), SITE(110294)), NM(675), SITE(110295)); if (t174889.none()) goto L174887; element(t174889, get(o_74075, NM(650), SITE(110296))); }); L174887: t174888; }); truthy(t174890) ? t174890 : Value(object()); });
(void)({ const double t174891 = (truthy(get(R6_74076, NM(744), SITE(110297))) ? 1.0 : 0.0); set(self, NM(744), Value(t174891), SITE(110298)); t174891; });
(void)({ const Value t174893 = (equal(get(self, NM(219), SITE(110302)), TX(3548)) ? get(o_74075, NM(490), SITE(110299)) : ({ const Value t174892 = get(self, NM(2683), SITE(110300)); !t174892.none() ? t174892 : get(o_74075, NM(490), SITE(110301)); })); set(self, NM(2683), t174893, SITE(110303)); t174893; });
(void)({ const Value t174895 = ({ const Value t174894 = get(o_74075, NM(1754), SITE(110304)); !t174894.none() ? t174894 : get(o_74075, NM(490), SITE(110305)); }); set(self, NM(766), t174895, SITE(110306)); t174895; });
if (({ Value t174896 = get(self, NM(3188), SITE(110307)); equal(t174896, Value(G.RANDOM_2351)); })) {
{
if (truthy(get(self, NM(3196), SITE(110308)))) {
{
(void)({ const Value t174897 = self; ({ const Value t174898[] = {(equal(get(self, NM(3196), SITE(110310)), Value(1.0)) ? Value(0.0) : get(self, NM(3196), SITE(110309)))}; invoke(t174897, NM(1289), SITE(110311), t174898, uint32_t(1)); }); });
(void)(o_74075 = ({ const Value t174899 = get(self, NM(500), SITE(110312)); ({ const Value t174900[] = {s2_74069, t_74071}; invoke(t174899, NM(81), SITE(110313), t174900, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174901 = self; ({ const Value t174902[] = {dt_74068, rate_74072}; invoke(t174901, NM(1831), SITE(110314), t174902, uint32_t(2)); }); });
}
}
}
(void)({ const Value t174903 = self; ({ const Value t174904[] = {dt_74068, o_74075}; invoke(t174903, NM(3213), SITE(110315), t174904, uint32_t(2)); }); });
if (truthy(get(self, NM(1394), SITE(110316)))) {
{
(void)({ const bool t174905 = false; set(self, NM(1394), Value(t174905), SITE(110317)); t174905; });
for (Keys t174906(get(self, NM(640), SITE(110318))); t174906.next();) { Value k_74085 = t174906.now();
(void)({ const double t174907 = 0.0; put(get(self, NM(640), SITE(110319)), k_74085, Value(t174907)); t174907; });
}
{ double i_74086 = 0.0;
for (; (i_74086 < 160.0); (i_74086 = (i_74086 + 1.0))) {
(void)({ const Value t174909 = self; ({ const Value t174910[] = {Value(3.0), o_74075, Value(12.0)}; invoke(t174909, NM(3214), SITE(110320), t174910, uint32_t(3)); }); });
} }
(void)(o_74075 = ({ const Value t174911 = get(self, NM(500), SITE(110321)); ({ const Value t174912[] = {s2_74069, t_74071}; invoke(t174911, NM(81), SITE(110322), t174912, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174913 = self; ({ const Value t174914[] = {Value(({ Value t174915 = dt_74068; (num(t174915) * (less(get(self, NM(1159), SITE(110323)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_74075, rate_74072}; invoke(t174913, NM(3214), SITE(110324), t174914, uint32_t(3)); }); });
}
{
Value F6_74087 = get(self, NM(1506), SITE(110325));
(void)({ const double t174916 = Jmax(0.2, num(get(F6_74087, NM(578), SITE(110326)))); set(self, NM(1390), Value(t174916), SITE(110327)); t174916; });
(void)({ const double t174917 = (0.62 * (0.22 + (0.4 * num(get(F6_74087, NM(1373), SITE(110328)))))); set(self, NM(1920), Value(t174917), SITE(110329)); t174917; });
(void)({ const double t174918 = Jmax(4.0, num(get(F6_74087, NM(578), SITE(110330)))); set(self, NM(617), Value(t174918), SITE(110331)); t174918; });
(void)({ const double t174920 = ({ Value t174919 = get(o_74075, NM(370), SITE(110332)); (num(t174919) - num(get(o_74075, NM(694), SITE(110333)))); }); set(self, NM(123), Value(t174920), SITE(110334)); t174920; });
}
(void)({ const Value t174921 = o_74075; set(self, NM(1290), t174921, SITE(110335)); t174921; });
double a2_74077 = ({ Value t174922 = get(o_74075, NM(489), SITE(110336)); (num(t174922) * (1.0 - num(get(o_74075, NM(1106), SITE(110337))))); }); double b_74078 = ({ Value t174923 = get(o_74075, NM(489), SITE(110338)); (num(t174923) * num(get(o_74075, NM(1106), SITE(110339)))); });
(void)({ const Value t174924 = get(o_74075, NM(531), SITE(110340)); set(self, NM(1095), t174924, SITE(110341)); t174924; });
(void)({ const Value t174932 = ({ const Value t174925[] = {Value((1.0 - ({ double t174931 = ({ double t174930 = ({ double t174928 = ({ double t174926 = (((1.0 - (0.17 * Jpow(a2_74077, 1.2))) * (1.0 - (0.3 * b_74078))) * (1.0 - (0.26 * num(get(o_74075, NM(1389), SITE(110342)))))); (t174926 * (1.0 - (0.2 * num(get(o_74075, NM(3185), SITE(110343)))))); }); (t174928 * (1.0 - (0.3 * num(({ const Value t174927[] = {get(o_74075, NM(1282), SITE(110344)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174927, uint32_t(3)); }))))); }); (t174930 * (1.0 - (0.45 * (1.0 - num(({ const Value t174929[] = {get(o_74075, NM(531), SITE(110345)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t174929, uint32_t(3)); })))))); }); (t174931 * (1.0 - (0.1 * num(get(o_74075, NM(1372), SITE(110346)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t174925, uint32_t(3)); }); set(self, NM(746), t174932, SITE(110347)); t174932; });
(void)({ const Value t174933 = self; const Value t174935 = get(t174933, NM(3022), SITE(110348)); const Value t174936 = add(t174935, Value(({ double t174939 = ({ Value t174938 = ({ const Value t174937[] = {Value((num(get(o_74075, NM(271), SITE(110349))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t174937, uint32_t(3)); }); (num(t174938) - num(get(self, NM(3022), SITE(110350)))); }); (t174939 * (1.0 - std::exp(((-num(dt_74068)) * 2.2)))); }))); set(t174933, NM(3022), t174936, SITE(110351)); t174936; });
(void)({ const Value t174942 = ({ const Value t174940 = self; ({ const Value t174941[] = {s2_74069, side8_74073}; invoke(t174940, NM(176), SITE(110352), t174941, uint32_t(2)); }); }); set(self, NM(3215), t174942, SITE(110353)); t174942; });
return o_74075;
}
// garment 75972
Value w12058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74311 = c[0]; Value P15_74312 = c[1]; Value k_74313 = c[2]; Value t175594 = c[3]; if (t175594.undef()) t175594 = Value(0.0); Value f3_74314 = t175594; Value t175595 = c[4]; if (t175595.undef()) t175595 = Value(0.0); Value g_74315 = t175595; 
(void)({ const Value t175597 = ({ const Value t175596[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_74313)}; call(P15_74312, undefined, t175596, uint32_t(1)); }); set(c2_74311, NM(27), t175597, SITE(110906)); t175597; });
(void)({ const Value t175598 = c2_74311; invoke(t175598, NM(119), SITE(110907), nullptr, uint32_t(0)); });
if ((equal(k_74313, Value(0.0)) || equal(k_74313, Value(4.0)))) {
{
double W9_74316 = (truthy(k_74313) ? 0.35 : 0.8); double H7_74317 = (truthy(k_74313) ? 0.9 : 1.3);
(void)({ const Value t175599 = c2_74311; ({ const Value t175600[] = {Value((-W9_74316)), Value(0.0)}; invoke(t175599, NM(326), SITE(110908), t175600, uint32_t(2)); }); });
(void)({ const Value t175601 = c2_74311; ({ const Value t175602[] = {Value(0.0), Value((0.06 * num(g_74315))), Value(W9_74316), Value(0.0)}; invoke(t175601, NM(327), SITE(110909), t175602, uint32_t(4)); }); });
(void)({ const Value t175603 = c2_74311; ({ const Value t175604[] = {Value((W9_74316 + (0.25 * num(f3_74314)))), Value(((-H7_74317) * 0.5)), Value((W9_74316 + (0.3 * num(g_74315)))), Value((-H7_74317))}; invoke(t175603, NM(327), SITE(110910), t175604, uint32_t(4)); }); });
(void)({ const Value t175605 = c2_74311; ({ const Value t175606[] = {Value(0.0), Value(((-H7_74317) + (0.2 * num(f3_74314)))), Value(((-W9_74316) + (0.3 * num(g_74315)))), Value(((-H7_74317) + (0.1 * num(f3_74314))))}; invoke(t175605, NM(327), SITE(110911), t175606, uint32_t(4)); }); });
(void)({ const Value t175607 = c2_74311; ({ const Value t175608[] = {Value(((-W9_74316) + (0.25 * num(f3_74314)))), Value(((-H7_74317) * 0.5)), Value((-W9_74316)), Value(0.0)}; invoke(t175607, NM(327), SITE(110912), t175608, uint32_t(4)); }); });
}
} else {
if (equal(k_74313, Value(1.0))) {
{
(void)({ const Value t175609 = c2_74311; ({ const Value t175610[] = {Value((-0.24)), Value(0.0)}; invoke(t175609, NM(326), SITE(110913), t175610, uint32_t(2)); }); });
(void)({ const Value t175611 = c2_74311; ({ const Value t175612[] = {Value(0.24), Value(0.0)}; invoke(t175611, NM(276), SITE(110914), t175612, uint32_t(2)); }); });
(void)({ const Value t175613 = c2_74311; ({ const Value t175614[] = {Value((0.62 + (0.1 * num(g_74315)))), Value(((-0.3) + (0.25 * num(f3_74314))))}; invoke(t175613, NM(276), SITE(110915), t175614, uint32_t(2)); }); });
(void)({ const Value t175615 = c2_74311; ({ const Value t175616[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_74314))))}; invoke(t175615, NM(276), SITE(110916), t175616, uint32_t(2)); }); });
(void)({ const Value t175617 = c2_74311; ({ const Value t175618[] = {Value(0.26), Value((-0.24))}; invoke(t175617, NM(276), SITE(110917), t175618, uint32_t(2)); }); });
(void)({ const Value t175619 = c2_74311; ({ const Value t175620[] = {Value((0.3 + (0.1 * num(f3_74314)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_74314)))), Value((-0.78))}; invoke(t175619, NM(327), SITE(110918), t175620, uint32_t(4)); }); });
(void)({ const Value t175621 = c2_74311; ({ const Value t175622[] = {Value(((-0.24) + (0.2 * num(f3_74314)))), Value((-0.76))}; invoke(t175621, NM(276), SITE(110919), t175622, uint32_t(2)); }); });
(void)({ const Value t175623 = c2_74311; ({ const Value t175624[] = {Value(((-0.28) + (0.1 * num(f3_74314)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t175623, NM(327), SITE(110920), t175624, uint32_t(4)); }); });
(void)({ const Value t175625 = c2_74311; ({ const Value t175626[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_74314))))}; invoke(t175625, NM(276), SITE(110921), t175626, uint32_t(2)); }); });
(void)({ const Value t175627 = c2_74311; ({ const Value t175628[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_74314))))}; invoke(t175627, NM(276), SITE(110922), t175628, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t175629 = c2_74311; ({ const Value t175630[] = {Value((-0.22)), Value(0.0)}; invoke(t175629, NM(326), SITE(110923), t175630, uint32_t(2)); }); });
(void)({ const Value t175631 = c2_74311; ({ const Value t175632[] = {Value(0.22), Value(0.0)}; invoke(t175631, NM(276), SITE(110924), t175632, uint32_t(2)); }); });
(void)({ const Value t175633 = c2_74311; ({ const Value t175634[] = {Value((0.3 + (0.15 * num(f3_74314)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_74314)))), Value((-1.02))}; invoke(t175633, NM(327), SITE(110925), t175634, uint32_t(4)); }); });
(void)({ const Value t175635 = c2_74311; ({ const Value t175636[] = {Value((0.07 + (0.35 * num(f3_74314)))), Value((-1.02))}; invoke(t175635, NM(276), SITE(110926), t175636, uint32_t(2)); }); });
(void)({ const Value t175637 = c2_74311; ({ const Value t175638[] = {Value(0.0), Value((-0.34))}; invoke(t175637, NM(276), SITE(110927), t175638, uint32_t(2)); }); });
(void)({ const Value t175639 = c2_74311; ({ const Value t175640[] = {Value(((-0.09) + (0.35 * num(g_74315)))), Value((-1.0))}; invoke(t175639, NM(276), SITE(110928), t175640, uint32_t(2)); }); });
(void)({ const Value t175641 = c2_74311; ({ const Value t175642[] = {Value(((-0.26) + (0.35 * num(g_74315)))), Value((-0.98))}; invoke(t175641, NM(276), SITE(110929), t175642, uint32_t(2)); }); });
(void)({ const Value t175643 = c2_74311; ({ const Value t175644[] = {Value(((-0.26) + (0.1 * num(g_74315)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t175643, NM(327), SITE(110930), t175644, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175645 = c2_74311; invoke(t175645, NM(277), SITE(110931), nullptr, uint32_t(0)); });
(void)({ const Value t175646 = c2_74311; invoke(t175646, NM(204), SITE(110932), nullptr, uint32_t(0)); });
(void)({ const Value t175647 = c2_74311; invoke(t175647, NM(291), SITE(110933), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 76706
Value w12116(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value q2_74579 = c.fn->held_()[0]; const double slim4_74594 = num(c.fn->held_()[1]); const Value time_74585 = c.fn->held_()[2]; const Value c2_74580 = c.fn->held_()[3]; const Value K2_74578 = c.fn->held_()[4]; const Value z_74587 = c.fn->held_()[5]; const double m3_74588 = num(c.fn->held_()[6]); const Value soil_74599 = c.fn->held_()[7]; const double dusty2_74605 = num(c.fn->held_()[8]); const Value G23_74589 = c.fn->held_()[9];  Value front7_74637 = c[0]; Value a2_74638 = c[1]; 
double R6_74639 = (num(get(q2_74579, NM(61), SITE(111803))) * slim4_74594);
{ double i_74640 = 0.0;
for (; (i_74640 < 14.0); (i_74640 = (i_74640 + 1.0))) {
{
const Value t176795 = listOf(f418(time_74585, Value(0.45), Value(i_74640), Value(86.0))); Value u_74641 = element(t176795, 0.0); Value r4_74642 = element(t176795, 1.0); double an2_74643 = ({ double t176798 = ({ Value t176797 = ({ const Value t176796[] = {Value(1.0)}; call(r4_74642, undefined, t176796, uint32_t(1)); }); (num(t176797) * G.TAU27_2392); }); (t176798 + (num(time_74585) * 1.7)); }); bool F6_74644 = (std::sin(an2_74643) > 0.0);
if (!equal(Value(F6_74644), front7_74637)) {
continue;
}
double d_74645 = ((R6_74639 * (1.1 + (1.6 * num(u_74641)))) + 6.0);
(void)({ const Value t176799 = get(self, NM(296), SITE(111804)); ({ const Value t176800[] = {c2_74580, add(({ const Value t176801 = K2_74578; ({ const Value t176802[] = {get(q2_74579, NM(477), SITE(111805)), z_74587}; invoke(t176801, NM(592), SITE(111806), t176802, uint32_t(2)); }); }), Value(((std::cos(an2_74643) * d_74645) * m3_74588))), f12110(Value((4.0 + ((34.0 * num(u_74641)) * (1.0 + (R6_74639 / 40.0))))), K2_74578, G23_74589, z_74587), Value(((((R6_74639 * 1.1) + 20.0) * m3_74588) * (0.7 + (0.8 * num(u_74641))))), Value((((15.0 + (R6_74639 * 0.7)) * m3_74588) * num(add(Value(0.6), u_74641)))), soil_74599, Value(((num(a2_74638) * (1.0 - num(u_74641))) * dusty2_74605))}; invoke(t176799, NM(211), SITE(111807), t176800, uint32_t(7)); }); });
}
} }
return undefined;
}
// high4 77447
double f12172(Value z_75239, Value box11_75223, double E2_75229, Value f3_75224) { 
return ((({ Value t177874 = get(box11_75223, NM(140), SITE(112812)); (num(t177874) * num(add(z_75239, Value(E2_75229)))); }) / num(f3_75224)) + 4.0);
}
// clip 77894
Value w12209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75660 = c[0]; Value b_75661 = c[1]; Value w_75662 = c[2]; Value h4_75663 = c[3]; Value f3_75664 = c[4]; Value t178483 = c[5]; if (t178483.undef()) t178483 = Value(0.0); Value r4_75665 = t178483; 
Value x_75666 = get(self, NM(7), SITE(113252));
(void)({ const Value t178484 = x_75666; invoke(t178484, NM(35), SITE(113253), nullptr, uint32_t(0)); });
(void)({ const Value t178485 = x_75666; invoke(t178485, NM(119), SITE(113254), nullptr, uint32_t(0)); });
if (truthy(r4_75665)) { (void)({ const Value t178486 = x_75666; ({ const Value t178487[] = {a2_75660, b_75661, w_75662, h4_75663, r4_75665}; invoke(t178486, NM(1631), SITE(113255), t178487, uint32_t(5)); }); });
 } else { (void)({ const Value t178488 = x_75666; ({ const Value t178489[] = {a2_75660, b_75661, w_75662, h4_75663}; invoke(t178488, NM(120), SITE(113256), t178489, uint32_t(4)); }); });
 }
(void)({ const Value t178490 = x_75666; invoke(t178490, NM(121), SITE(113257), nullptr, uint32_t(0)); });
(void)({ const Value t178491[] = {self}; call(f3_75664, undefined, t178491, uint32_t(1)); });
(void)({ const Value t178492 = x_75666; invoke(t178492, NM(40), SITE(113258), nullptr, uint32_t(0)); });
return undefined;
}
// wheel4 77918
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value p_75671 = c[0]; Value i_75672 = c[1]; Value n3_75673 = c[2]; Value t178496 = c[3]; if (t178496.undef()) t178496 = Value(0.0); Value roll6_75674 = t178496; Value t178497 = c[4]; if (t178497.undef()) t178497 = Value(0.0); Value coat3_75675 = t178497; 
Value w_75676 = element(get(element(G.ART2_708, i_75672), NM(236), SITE(113263)), n3_75673);
(void)({ const Value t178498 = p_75671; ({ const Value t178499[] = {i_75672, Value((-num(get(w_75676, NM(7), SITE(113264))))), Value((-num(get(w_75676, NM(61), SITE(113265))))), Value(1.0), made(SHAPE(1872), {coat3_75675, roll6_75674, roll6_75674, n3_75673})}; invoke(t178498, NM(1141), SITE(113266), t178499, uint32_t(5)); }); });
return undefined;
}
// function 78189
Value w12235(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75758 = c.fn->held_()[0];  Value p2_75760 = c[0]; 
(void)({ const Value t178774 = p2_75760; ({ const Value t178775[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t178776 = p2_75760; ({ const Value t178777[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(12109)}), listed({Value(0.6), TX(12110)}), listed({Value(1.0), TX(12111)})}; invoke(t178776, NM(127), SITE(113410), t178777, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t178774, NM(61), SITE(113411), t178775, uint32_t(7)); }); });
(void)({ const Value t178778 = p2_75760; ({ const Value t178779[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5931)}; invoke(t178778, NM(61), SITE(113412), t178779, uint32_t(5)); }); });
(void)({ const Value t178780 = p2_75760; ({ const Value t178781[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1840), Value(1.0), Value(0.02)}; invoke(t178780, NM(61), SITE(113413), t178781, uint32_t(7)); }); });
{ double n3_75761 = 0.0;
for (; (n3_75761 < 5.0); (n3_75761 = (n3_75761 + 1.0))) {
(void)({ const Value t178783 = p2_75760; ({ const Value t178784[] = {listed({listed({Value(0.17), Value((0.48 + (n3_75761 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_75761 * 0.024)))})}), G.BLACK6_2423, Value(0.007)}; invoke(t178783, NM(117), SITE(113414), t178784, uint32_t(3)); }); });
} }
(void)({ const Value t178785 = p2_75760; ({ const Value t178786[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1829), Value(1.0), Value(0.02)}; invoke(t178785, NM(61), SITE(113415), t178786, uint32_t(7)); }); });
(void)({ const Value t178787 = p2_75760; ({ const Value t178788[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1833), Value(1.0), Value(0.05)}; invoke(t178787, NM(61), SITE(113416), t178788, uint32_t(7)); }); });
(void)({ const Value t178789 = p2_75760; ({ const Value t178790[] = {Value(0.47), Value(0.56), Value(0.13), TX(1832)}; invoke(t178789, NM(171), SITE(113417), t178790, uint32_t(4)); }); });
(void)({ const Value t178791 = p2_75760; ({ const Value t178792[] = {Value(0.47), Value(0.56), Value(0.1), TX(12077), Value(0.0)}; invoke(t178791, NM(171), SITE(113418), t178792, uint32_t(5)); }); });
(void)({ const Value t178793 = p2_75760; ({ const Value t178794[] = {Value(0.47), Value(0.56), Value(function(w12236, "", 1, {}, 2)), Value((truthy(get(s2_75758, NM(220), SITE(113420))) ? (num(get(s2_75758, NM(174), SITE(113419))) * 41.0) : 0.4))}; invoke(t178793, NM(664), SITE(113421), t178794, uint32_t(4)); }); });
(void)({ const Value t178795 = p2_75760; ({ const Value t178796[] = {Value(0.95), Value(0.5), Value(0.045), TX(794)}; invoke(t178795, NM(171), SITE(113422), t178796, uint32_t(4)); }); });
(void)({ const Value t178797 = p2_75760; ({ const Value t178798[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t178799 = get(s2_75758, NM(146), SITE(113423)); !t178799.none() ? t178799 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t178800 = get(s2_75758, NM(146), SITE(113424)); !t178800.none() ? t178800 : Value(0.6); }))))) * 0.035)))})}), G.RED8_2424, Value(0.008)}; invoke(t178797, NM(117), SITE(113425), t178798, uint32_t(3)); }); });
return undefined;
}
// function 80612
Value w12440(const Call& c) { (void)c;     Value v_76623 = c[0]; 
return Value(std::exp((-Jpow((num(v_76623) / 62.0), 1.9))));
}
// constructor 81058
Value w12455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180725 = Value(array()); set(self, NM(221), t180725, SITE(114525)); t180725; });
(void)({ const Value t180726 = null; set(self, NM(207), t180726, SITE(114526)); t180726; });
(void)({ const double t180727 = 0.0; set(self, NM(126), Value(t180727), SITE(114527)); t180727; });
(void)({ const Value t180730 = ({ const Value t180728[] = {Value((({ double t180729 = G.TX_2597; (t180729 * G.TY_2598); }) * 4.0))}; construct(global(NM(205), SITE(114528)), t180728, uint32_t(1)); }); set(self, NM(1438), t180730, SITE(114529)); t180730; });
return self;
}
// scrub 81917
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77107 = c[0]; 
Value l_77108 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_77109 = 0.0;
for (; (i_77109 <= 34.0); (i_77109 = (i_77109 + 1.0))) {
{
double a2_77110 = ({ double t181647 = ((-1.3) + ((2.6 * i_77109) / 34.0)); (t181647 + (0.05 * (num(({ const Value t181646[] = {s2_77107, Value(i_77109), Value(2.0)}; call(G.hash_268, undefined, t181646, uint32_t(3)); })) - 0.5))); }); double r4_77111 = (truthy(double(i32(i_77109) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181648[] = {s2_77107, Value(i_77109)}; call(G.hash_268, undefined, t181648, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181649[] = {s2_77107, Value(i_77109)}; call(G.hash_268, undefined, t181649, uint32_t(2)); })))));
(void)({ const Value t181650 = l_77108; ({ const Value t181651[] = {listed({Value(((std::sin(a2_77110) * r4_77111) * 1.05)), Value(Jmax(0.02, (std::cos(a2_77110) * r4_77111)))})}; invoke(t181650, NM(2), SITE(115161), t181651, uint32_t(1)); }); });
}
} }
(void)({ const Value t181652 = l_77108; ({ const Value t181653[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181652, NM(2), SITE(115162), t181653, uint32_t(1)); }); });
return l_77108;
}
// spread 82089
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_77208 = c[0]; Value i_77209 = c[1]; Value k_77210 = c[2]; 
Value a2_77211 = ({ Value t181872 = ({ double t181870 = (num(i_77209) * 0.6180339887); add(Value(t181870), ({ const Value t181869[] = {seed2_77208, Value(966.0), k_77210}; call(G.hash_268, undefined, t181869, uint32_t(3)); })); }); add(t181872, Value((0.07 * (num(({ const Value t181871[] = {seed2_77208, Value(967.0), i_77209}; call(G.hash_268, undefined, t181871, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_77211) - std::floor(num(a2_77211))));
}
// sign2 88505
Value w12711(const Call& c) { (void)c;     Value K2_78218 = c[0]; Value P15_78219 = c[1]; Value t_78220 = c[2]; Value w_78221 = c[3]; Value b_78222 = c[4]; Value t184426 = c[5]; if (t184426.undef()) t184426 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78223 = t184426; 
const Value t184427 = K2_78218; needObject(t184427); Value c2_78224 = get(t184427, NM(186), SITE(116813));
(void)({ const Value t184430 = ({ const Value t184428 = K2_78218; ({ const Value t184429[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78219, NM(302), SITE(116814))))))), Value(700.0)}; invoke(t184428, NM(586), SITE(116815), t184429, uint32_t(2)); }); }); set(c2_78224, NM(26), t184430, SITE(116816)); t184430; });
Value W9_78225 = add(get(({ const Value t184431 = c2_78224; ({ const Value t184432[] = {t_78220}; invoke(t184431, NM(28), SITE(116817), t184432, uint32_t(1)); }); }), NM(29), SITE(116818)), Value(6.0));
if (less(W9_78225, Value((num(w_78221) * num(get(P15_78219, NM(302), SITE(116819))))), 1)) {
return undefined;
}
(void)({ const Value t184433 = P15_78219; ({ const Value t184434[] = {Value(({ double t184435 = (num(w_78221) / 2.0); (t184435 - ((num(W9_78225) / num(get(P15_78219, NM(302), SITE(116820)))) / 2.0)); })), b_78222, Value((num(W9_78225) / num(get(P15_78219, NM(302), SITE(116821))))), Value(Jmax(0.95, (9.0 / num(get(P15_78219, NM(302), SITE(116822)))))), q2_78223, Value(false)}; invoke(t184433, NM(476), SITE(116823), t184434, uint32_t(6)); }); });
(void)({ const Value t184439 = ({ const Value t184436 = K2_78218; ({ const Value t184437[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t184438 = (0.55 + (0.4 * num(get(get(K2_78218, NM(207), SITE(116824)), NM(576), SITE(116825))))); (t184438 + (0.3 * num(get(get(K2_78218, NM(207), SITE(116826)), NM(65), SITE(116827))))); }))}; invoke(t184436, NM(555), SITE(116828), t184437, uint32_t(2)); }); }); set(c2_78224, NM(27), t184439, SITE(116829)); t184439; });
(void)({ const Value t184440 = TX(11); set(c2_78224, NM(31), t184440, SITE(116830)); t184440; });
(void)({ const Value t184441 = c2_78224; ({ const Value t184442[] = {t_78220, ({ const Value t184443 = P15_78219; ({ const Value t184444[] = {Value((num(w_78221) / 2.0))}; invoke(t184443, NM(477), SITE(116831), t184444, uint32_t(1)); }); }), ({ const Value t184445 = P15_78219; ({ const Value t184446[] = {add(b_78222, Value(0.16))}; invoke(t184445, NM(560), SITE(116832), t184446, uint32_t(1)); }); })}; invoke(t184441, NM(33), SITE(116833), t184442, uint32_t(3)); }); });
(void)({ const Value t184447 = TX(13); set(c2_78224, NM(31), t184447, SITE(116834)); t184447; });
return undefined;
}
// function 89290
Value w12794(const Call& c) { (void)c;   const Value K2_78557 = c.fn->held_()[0]; const Value q2_78558 = c.fn->held_()[1];  Value X_78560 = c[0]; 
return ({ const Value t185077 = get(K2_78557, NM(104), SITE(117244)); ({ const Value t185078[] = {X_78560, get(q2_78558, NM(493), SITE(117245))}; invoke(t185077, NM(81), SITE(117246), t185078, uint32_t(2)); }); });
}
// glow2 89883
Value w12851(const Call& c) { (void)c;     Value K2_78763 = c[0]; Value x_78764 = c[1]; Value y_78765 = c[2]; Value r4_78766 = c[3]; Value col_78767 = c[4]; Value a2_78768 = c[5]; 
if (less(a2_78768, Value(0.02), 0)) {
return undefined;
}
const Value t185543 = K2_78763; needObject(t185543); Value c2_78769 = get(t185543, NM(186), SITE(117534)); Value g_78770 = ({ const Value t185544 = c2_78769; ({ const Value t185545[] = {x_78764, y_78765, Value(0.0), x_78764, y_78765, r4_78766}; invoke(t185544, NM(44), SITE(117535), t185545, uint32_t(6)); }); });
(void)({ const Value t185546 = g_78770; ({ const Value t185547[] = {Value(0.0), ({ const Value t185548 = K2_78763; ({ const Value t185549[] = {col_78767, a2_78768}; invoke(t185548, NM(555), SITE(117536), t185549, uint32_t(2)); }); })}; invoke(t185546, NM(45), SITE(117537), t185547, uint32_t(2)); }); });
(void)({ const Value t185550 = g_78770; ({ const Value t185551[] = {Value(0.4), ({ const Value t185552 = K2_78763; ({ const Value t185553[] = {col_78767, Value((num(a2_78768) * 0.34))}; invoke(t185552, NM(555), SITE(117538), t185553, uint32_t(2)); }); })}; invoke(t185550, NM(45), SITE(117539), t185551, uint32_t(2)); }); });
(void)({ const Value t185554 = g_78770; ({ const Value t185555[] = {Value(1.0), ({ const Value t185556 = K2_78763; ({ const Value t185557[] = {col_78767, Value(0.0)}; invoke(t185556, NM(555), SITE(117540), t185557, uint32_t(2)); }); })}; invoke(t185554, NM(45), SITE(117541), t185555, uint32_t(2)); }); });
(void)({ const Value t185558 = g_78770; set(c2_78769, NM(27), t185558, SITE(117542)); t185558; });
(void)({ const Value t185559 = c2_78769; ({ const Value t185560[] = {Value((num(x_78764) - num(r4_78766))), Value((num(y_78765) - num(r4_78766))), Value((num(r4_78766) * 2.0)), Value((num(r4_78766) * 2.0))}; invoke(t185559, NM(46), SITE(117543), t185560, uint32_t(4)); }); });
return undefined;
}
// sage 90059
Value w12875(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185782[] = {Value(6.0), Value(function(w12876, "", 1, {}, 2))}; call(G.set4_2842, undefined, t185782, uint32_t(2)); });
}
// straight2 91064
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79310 = c[0]; Value q2_79311 = c[1]; Value T6_79312 = c[2]; 
return ({ const Value t187197[] = {K2_79310, get(T6_79312, NM(7), SITE(118494)), get(T6_79312, NM(8), SITE(118495)), get(T6_79312, NM(302), SITE(118496)), get(T6_79312, NM(190), SITE(118497))}; call(G.pen4_2837, undefined, t187197, uint32_t(5)); });
}
// duel 91391
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79595 = c[0]; Value q2_79596 = c[1]; Value T6_79597 = c[2]; 
double t_79598 = Jmod(num(get(K2_79595, NM(502), SITE(119040))), 24.0); bool down5_79599 = ((t_79598 > 15.0) && (t_79598 < 21.0)); bool shot3_79600 = ((t_79598 > 14.7) && (t_79598 < 15.0));
for (Walk t187973(listed({Value((-1.0)), Value(1.0)})); t187973.next();) { Value d_79601 = t187973.now();
{
Value X_79602 = ({ Value t187974 = get(q2_79596, NM(103), SITE(119041)); add(t187974, Value((num(d_79601) * 6.5))); }); bool fall3_79603 = (less(d_79601, Value(0.0), 1) && down5_79599);
if (!fall3_79603) {
(void)({ const Value t187975 = K2_79595; ({ const Value t187976[] = {X_79602, get(q2_79596, NM(493), SITE(119042)), made(SHAPE(1936), {(less(d_79601, Value(0.0), 0) ? TX(12597) : TX(12598)), TX(12470), TX(12595), Value(2.0), (less(d_79601, Value(0.0), 0) ? TX(12599) : TX(12600)), (((t_79598 > 14.4) && (t_79598 < 21.0)) ? TX(530) : TX(500)), Value((-num(d_79601)))})}; invoke(t187975, NM(505), SITE(119043), t187976, uint32_t(3)); }); });
} else {
{
Value P15_79604 = ({ const Value t187977[] = {K2_79595, ({ const Value t187978 = K2_79595; ({ const Value t187979[] = {X_79602, get(q2_79596, NM(493), SITE(119044))}; invoke(t187978, NM(592), SITE(119045), t187979, uint32_t(2)); }); }), get(T6_79597, NM(8), SITE(119046)), get(T6_79597, NM(302), SITE(119047)), get(T6_79597, NM(190), SITE(119048))}; call(G.pen4_2837, undefined, t187977, uint32_t(5)); });
(void)({ const Value t187980 = P15_79604; ({ const Value t187981[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t187982 = T6_79597; ({ const Value t187983[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t187982, NM(204), SITE(119049), t187983, uint32_t(1)); }); })}; invoke(t187980, NM(562), SITE(119050), t187981, uint32_t(2)); }); });
(void)({ const Value t187984 = P15_79604; ({ const Value t187985[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t187986 = T6_79597; ({ const Value t187987[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t187986, NM(204), SITE(119051), t187987, uint32_t(1)); }); }), Value(true)}; invoke(t187984, NM(349), SITE(119052), t187985, uint32_t(5)); }); });
(void)({ const Value t187988 = P15_79604; ({ const Value t187989[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t187990 = T6_79597; ({ const Value t187991[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t187990, NM(204), SITE(119053), t187991, uint32_t(1)); }); })}; invoke(t187988, NM(562), SITE(119054), t187989, uint32_t(2)); }); });
}
}
if (shot3_79600) {
{
Value P15_79605 = ({ const Value t187992[] = {K2_79595, ({ const Value t187993 = K2_79595; ({ const Value t187994[] = {X_79602, get(q2_79596, NM(493), SITE(119055))}; invoke(t187993, NM(592), SITE(119056), t187994, uint32_t(2)); }); }), get(T6_79597, NM(8), SITE(119057)), get(T6_79597, NM(302), SITE(119058)), get(T6_79597, NM(190), SITE(119059)), Value((-num(d_79601)))}; call(G.pen4_2837, undefined, t187992, uint32_t(6)); });
(void)({ const Value t187995[] = {K2_79595, ({ const Value t187996 = P15_79605; ({ const Value t187997[] = {Value(0.8)}; invoke(t187996, NM(477), SITE(119060), t187997, uint32_t(1)); }); }), ({ const Value t187998 = P15_79605; ({ const Value t187999[] = {Value(1.15)}; invoke(t187998, NM(560), SITE(119061), t187999, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79597, NM(302), SITE(119062))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2838, undefined, t187995, uint32_t(6)); });
}
}
}
}
{ double j_79606 = 0.0;
for (; (j_79606 < 6.0); (j_79606 = (j_79606 + 1.0))) {
(void)({ const Value t188001 = K2_79595; ({ const Value t188002[] = {Value(({ double t188003 = (num(get(q2_79596, NM(103), SITE(119063))) - 5.0); (t188003 + (j_79606 * 1.9)); })), add(get(q2_79596, NM(493), SITE(119064)), Value(2.4)), ({ Obj* t188004 = object(6); copyInto(t188004, ({ const Value t188005 = K2_79595; ({ const Value t188006[] = {({ Value t188007 = get(q2_79596, NM(495), SITE(119065)); add(t188007, Value(j_79606)); })}; invoke(t188005, NM(631), SITE(119066), t188006, uint32_t(1)); }); })); t188004->put(NM(297), Value(double(i32(j_79606) & i32(1.0)))); t188004->put(NM(469), TX(12601)); t188004->put(NM(361), (truthy(({ const bool t188008 = down5_79599; !t188008 ? Value(t188008) : Value(Jmod(j_79606, 2.0)); })) ? TX(1413) : TX(500))); t188004->put(NM(84), ((j_79606 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t188004->put(NM(370), Value(((j_79606 < 3.0) ? 1.0 : (-1.0)))); Value{t188004}; })}; invoke(t188001, NM(505), SITE(119067), t188002, uint32_t(3)); }); });
} }
return undefined;
}
// sweptShop 91583
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79620 = c[0]; Value i_79621 = c[1]; Value B14_79622 = c[2]; Value T6_79623 = c[3]; 
Value P15_79624 = ({ const Value t188020[] = {K2_79620, ({ const Value t188021 = B14_79622; ({ const Value t188022[] = {Value(0.0)}; invoke(t188021, NM(477), SITE(119074), t188022, uint32_t(1)); }); }), ({ const Value t188023 = B14_79622; ({ const Value t188024[] = {Value(0.0)}; invoke(t188023, NM(560), SITE(119075), t188024, uint32_t(1)); }); }), get(B14_79622, NM(302), SITE(119076)), get(T6_79623, NM(190), SITE(119077))}; call(G.pen4_2837, undefined, t188020, uint32_t(5)); }); const Value t188025 = K2_79620; needObject(t188025); Value c2_79626 = get(t188025, NM(186), SITE(119078)); Value L5_79627 = get(t188025, NM(207), SITE(119079)); Value n3_79628 = ({ const Value t188026 = get(i_79621, NM(91), SITE(119080)); truthy(t188026) ? t188026 : TX(5467); });
(void)({ const double t188027 = 1.0; set(c2_79626, NM(290), Value(t188027), SITE(119081)); t188027; });
(void)({ const Value t188028 = P15_79624; ({ const Value t188029[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f12997(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79620, T6_79623)}; invoke(t188028, NM(476), SITE(119082), t188029, uint32_t(5)); }); });
(void)({ const Value t188030 = T6_79623; ({ const Value t188031[] = {B14_79622}; invoke(t188030, NM(673), SITE(119083), t188031, uint32_t(1)); }); });
(void)({ const Value t188032 = P15_79624; ({ const Value t188033[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f12997(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79620, T6_79623)}; invoke(t188032, NM(476), SITE(119084), t188033, uint32_t(5)); }); });
(void)({ const Value t188034 = P15_79624; ({ const Value t188035[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t188036 = K2_79620; ({ const Value t188037[] = {({ const Value t188038 = K2_79620; ({ const Value t188039[] = {({ const Value t188040 = T6_79623; ({ const Value t188041[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t188040, NM(876), SITE(119085), t188041, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79627, NM(65), SITE(119086)))))}; invoke(t188038, NM(556), SITE(119087), t188039, uint32_t(3)); }); })}; invoke(t188036, NM(555), SITE(119088), t188037, uint32_t(1)); }); }), Value(false)}; invoke(t188034, NM(476), SITE(119089), t188035, uint32_t(6)); }); });
double size2_79629 = Jmin(0.74, (15.0 / num(lengthOf(n3_79628, SITE(119090)))));
if (less(get(L5_79627, NM(65), SITE(119091)), Value(0.25), 1)) {
(void)({ const Value t188042[] = {K2_79620, P15_79624, n3_79628, Value((-1.7)), Value(3.86), Value(size2_79629), get(G.NEON2_2834, NM(1111), SITE(119092)), ({ const Value t188043[] = {K2_79620, get(i_79621, NM(492), SITE(119093))}; call(G.flick2_2841, undefined, t188043, uint32_t(2)); })}; call(G.neonText_2840, undefined, t188042, uint32_t(8)); });
} else {
(void)({ const Value t188044 = P15_79624; ({ const Value t188045[] = {n3_79628, Value((-1.7)), Value(3.86), Value(size2_79629), f12997(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79620, T6_79623)}; invoke(t188044, NM(39), SITE(119094), t188045, uint32_t(5)); }); });
}
(void)({ const Value t188046 = P15_79624; ({ const Value t188047[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f12997(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79620, T6_79623)}; invoke(t188046, NM(476), SITE(119095), t188047, uint32_t(5)); }); });
(void)({ const Value t188048 = P15_79624; ({ const Value t188049[] = {TX(11893), Value(8.95), Value(0.6), Value(0.56), ({ const Value t188050 = K2_79620; ({ const Value t188051[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188050, NM(555), SITE(119096), t188051, uint32_t(2)); }); })}; invoke(t188048, NM(39), SITE(119097), t188049, uint32_t(5)); }); });
(void)({ const Value t188052 = P15_79624; ({ const Value t188053[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f12997(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79620, T6_79623)}; invoke(t188052, NM(476), SITE(119098), t188053, uint32_t(5)); }); });
(void)({ const Value t188054 = P15_79624; ({ const Value t188055[] = {TX(12603), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188056 = K2_79620; ({ const Value t188057[] = {G.WHITE11_2830, Value(0.9)}; invoke(t188056, NM(555), SITE(119099), t188057, uint32_t(2)); }); })}; invoke(t188054, NM(39), SITE(119100), t188055, uint32_t(5)); }); });
return undefined;
}
// greats 92246
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79891 = c[0]; Value t_79892 = c[1]; 
if (truthy(get(t_79892, NM(3298), SITE(119282)))) {
return get(t_79892, NM(3298), SITE(119283));
}
if (!equal(({ const Value t188487[] = {K2_79891, t_79892}; call(G.typeOf_2934, undefined, t188487, uint32_t(2)); }), TX(52))) {
return ({ const Value t188488 = Value(array()); set(t_79892, NM(3298), t188488, SITE(119284)); t188488; });
}
Value l_79893 = ({ const Value t188491 = ({ const Value t188489 = G.GREAT_2930; ({ const Value t188490[] = {Value(function(w13058, "", 2, {K2_79891, t_79892}, 2))}; invoke(t188489, NM(16), SITE(119285), t188490, uint32_t(1)); }); }); ({ const Value t188492[] = {Value(function(w13059, "", 2, {}, 2))}; invoke(t188491, NM(78), SITE(119286), t188492, uint32_t(1)); }); }); double room9_79894 = ({ double t188494 = (({ Value t188493 = get(t_79892, NM(101), SITE(119287)); (num(t188493) - num(get(t_79892, NM(103), SITE(119288)))); }) - 700.0); (t188494 / num(lengthOf(l_79893, SITE(119289)))); }); Value busy3_79895 = ({ const Value t188495 = get(K2_79891, NM(500), SITE(119290)); ({ const Value t188496[] = {get(t_79892, NM(103), SITE(119291)), get(t_79892, NM(101), SITE(119292)), TX(616)}; invoke(t188495, NM(100), SITE(119293), t188496, uint32_t(3)); }); });
return ({ const Value t188501 = ({ const Value t188499 = ({ const Value t188497 = l_79893; ({ const Value t188498[] = {Value(function(w13060, "", 2, {t_79892, Value(room9_79894), busy3_79895}, 2))}; invoke(t188497, NM(16), SITE(119294), t188498, uint32_t(1)); }); }); ({ const Value t188500[] = {Value(function(w13061, "", 3, {busy3_79895}, 2))}; invoke(t188499, NM(70), SITE(119295), t188500, uint32_t(1)); }); }); set(t_79892, NM(3298), t188501, SITE(119296)); t188501; });
}
// BANK4 93117
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80040 = c[0]; Value X_80041 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t188717[] = {sd_80040, Value(1988.0), Value((num(X_80041) / 700.0))}; call(G.noise_269, undefined, t188717, uint32_t(3)); })))));
}
// function 93750
Value w13160(const Call& c) { (void)c;   const double x_80233 = num(c.fn->held_()[0]); const double d_80232 = num(c.fn->held_()[1]);  const Value t189065 = listOf(c[0]); Value a2_80241 = element(t189065, 0.0); Value b_80242 = element(t189065, 1.0); 
return listed({Value((x_80233 + (num(a2_80241) * d_80232))), Value((num(b_80242) - 0.4))});
}
// function 94562
Value w13231(const Call& c) { (void)c;   const Value b_80717 = c.fn->held_()[0];  Value __80718 = c[0]; Value e_80719 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_80719) * 3.0))), Value((equal(b_80717, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_80719) * 3.0))), add(b_80717, Value(0.9))})});
}
// function 95616
Value w13352(const Call& c) { (void)c;   const Value d_81414 = c.fn->held_()[0];  const Value t192230 = listOf(c[0]); Value a2_81415 = element(t192230, 0.0); Value b_81416 = element(t192230, 1.0); 
return listed({Value((num(a2_81415) * num(d_81414))), b_81416});
}
// chipmunk 95902
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81584 = c[0]; Value q2_81585 = c[1]; Value T6_81586 = c[2]; 
double u_81587 = Jmod((num(get(K2_81584, NM(502), SITE(121860))) * 0.3), 1.0); double a2_81588 = ((-2.0) + (4.0 * num(({ const Value t192666[] = {Value(u_81587), Value(0.3), Value(0.55)}; call(G.ease_267, undefined, t192666, uint32_t(3)); }))));
Value P15_81589 = f477(K2_81584, T6_81586, undefined); double h4_81590 = (((u_81587 > 0.3) && (u_81587 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K2_81584, NM(502), SITE(121861))) * 20.0)))) : 0.0); double up6_81591 = ((u_81587 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t192667 = T6_81586; ({ const Value t192668[] = {({ Value t192669 = get(T6_81586, NM(7), SITE(121862)); add(t192669, Value((a2_81588 * num(get(T6_81586, NM(302), SITE(121863)))))); }), get(T6_81586, NM(8), SITE(121864)), Value(0.16)}; invoke(t192667, NM(239), SITE(121865), t192668, uint32_t(3)); }); });
(void)({ const Value t192670 = P15_81589; ({ const Value t192671[] = {Value(a2_81588), Value(function(w13385, "", 0, {P15_81589, Value(h4_81590), T6_81586, Value(up6_81591)}, 2))}; invoke(t192670, NM(224), SITE(121866), t192671, uint32_t(2)); }); });
return undefined;
}
// convoy 95976
Value w13393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81624 = c[0]; Value q2_81625 = c[1]; Value T6_81626 = c[2]; 
Value g_81627 = ({ const Value t192759[] = {K2_81624, Value(360.0), Value(11.0), ({ const Value t192760 = T6_81626; ({ const Value t192761[] = {Value(1.0)}; invoke(t192760, NM(61), SITE(121913), t192761, uint32_t(1)); }); }), Value((less(({ const Value t192762 = T6_81626; ({ const Value t192763[] = {Value(2.0)}; invoke(t192762, NM(61), SITE(121914), t192763, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t192759, uint32_t(5)); }); double d_81628 = (less(({ const Value t192764 = T6_81626; ({ const Value t192765[] = {Value(2.0)}; invoke(t192764, NM(61), SITE(121915), t192765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81629 = 0.0;
for (; (e_81629 < 4.0); (e_81629 = (e_81629 + 1.0))) {
(void)({ const Value t192767 = K2_81624; ({ const Value t192768[] = {made(SHAPE(477), {(truthy(Jmod(e_81629, 3.0)) ? TX(12944) : TX(1735)), Value(({ Value t192769 = add(get(q2_81625, NM(103), SITE(121916)), g_81627); (num(t192769) - ((d_81628 * e_81629) * 22.0)); })), Value(d_81628), Value(11.0), Value((truthy(Jmod(e_81629, 3.0)) ? 7.0 : 5.4)), TX(12945), Value((num(g_81627) * d_81628))}), get(q2_81625, NM(493), SITE(121917)), Value(function(w13394, "", 1, {K2_81624, q2_81625}, 2))}; invoke(t192767, NM(1601), SITE(121918), t192768, uint32_t(3)); }); });
} }
if (less(get(get(K2_81624, NM(501), SITE(121919)), NM(754), SITE(121920)), Value(0.3), 0)) {
(void)({ const Value t192770 = K2_81624; ({ const Value t192771[] = {Value((num(add(get(q2_81625, NM(103), SITE(121921)), g_81627)) - (d_81628 * 70.0))), Value(function(w13395, "", 1, {K2_81624, q2_81625}, 2)), get(q2_81625, NM(493), SITE(121922)), Value(d_81628), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t192770, NM(899), SITE(121923), t192771, uint32_t(9)); }); });
}
return undefined;
}
// function 96412
Value w13452(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81942 = c.fn->held_()[0]; const double H7_81943 = num(c.fn->held_()[1]); const double W9_81944 = num(c.fn->held_()[2]); const Value K2_81939 = c.fn->held_()[3]; const Value L5_81947 = c.fn->held_()[4]; const Value c2_81945 = c.fn->held_()[5];  Value d2_81954 = c[0]; Value share9_81955 = c[1]; 
(void)({ const Value t193569 = P15_81942; ({ const Value t193570[] = {listed({listed({Value(0.0), Value(H7_81943)}), listed({Value(((-num(d2_81954)) * W9_81944)), Value(0.0)}), listed({Value((((-num(d2_81954)) * W9_81944) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_81955)))}; invoke(t193569, NM(215), SITE(122437), t193570, uint32_t(2)); }); });
(void)({ const Value t193571 = P15_81942; ({ const Value t193572[] = {listed({listed({Value(0.0), Value(H7_81943)}), listed({Value((num(d2_81954) * W9_81944)), Value(0.0)}), listed({Value(((num(d2_81954) * W9_81944) * 0.72)), Value(0.0)})})}; invoke(t193571, NM(314), SITE(122438), t193572, uint32_t(1)); }); });
(void)({ const Value t193577 = ({ const Value t193573 = K2_81939; ({ const Value t193574[] = {({ const Value t193575 = K2_81939; ({ const Value t193576[] = {get(L5_81947, NM(579), SITE(122439)), G.WHITE3_1156, Value(0.5)}; invoke(t193575, NM(556), SITE(122440), t193576, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_81947, NM(576), SITE(122441)))) * num(share9_81955)))}; invoke(t193573, NM(555), SITE(122442), t193574, uint32_t(2)); }); }); set(c2_81945, NM(27), t193577, SITE(122443)); t193577; });
(void)({ const Value t193578 = c2_81945; invoke(t193578, NM(204), SITE(122444), nullptr, uint32_t(0)); });
return undefined;
}
// function 96601
Value w13461(const Call& c) { (void)c;   const double s2_82045 = num(c.fn->held_()[0]);  Value u_82048 = c[0]; 
return listed({Value((s2_82045 * num(f13459((num(u_82048) * 56.0))))), Value(({ double t193881 = (num(u_82048) * 56.0); (t193881 - (truthy(u_82048) ? 0.0 : 8.0)); }))});
}
// wing4 96870
Value f13485(double a2_82222, double w_82223, double f3_82224, Value P15_82217, Value st6_82219, Value log_82218, Value i_82215, Value rf_82220) { 
(void)({ const Value t194384 = P15_82217; ({ const Value t194385[] = {Value(a2_82222), Value(0.0), Value(w_82223), Value(2.6), st6_82219}; invoke(t194384, NM(476), SITE(122903), t194385, uint32_t(5)); }); });
(void)({ const Value t194386 = P15_82217; ({ const Value t194387[] = {Value(a2_82222), Value(2.6), Value(w_82223), Value((3.0 * f3_82224)), log_82218}; invoke(t194386, NM(476), SITE(122904), t194387, uint32_t(5)); }); });
if (less(get(P15_82217, NM(302), SITE(122905)), Value(5.0), 1)) {
(void)({ const Value t194388 = P15_82217; ({ const Value t194389[] = {({ const Value t194390 = global(NM(122), SITE(122906)); ({ const Value t194391[] = {made(SHAPE(6), {Value((6.0 * f3_82224))}), Value(function(w13486, "", 2, {Value(a2_82222), Value(w_82223)}, 2))}; invoke(t194390, NM(123), SITE(122907), t194391, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t194388, NM(210), SITE(122908), t194389, uint32_t(3)); }); });
}
{ double e_82227 = 0.0;
for (; (e_82227 < f3_82224); (e_82227 = (e_82227 + 1.0))) {
(void)({ const Value t194393 = P15_82217; ({ const Value t194394[] = {Value((a2_82222 + 1.3)), Value((3.3 + (e_82227 * 3.0))), Value(std::floor(((w_82223 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t194395 = add(get(i_82215, NM(492), SITE(122909)), Value(a2_82222)); add(t194395, Value(e_82227)); }), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194393, NM(569), SITE(122910), t194394, uint32_t(10)); }); });
} }
(void)({ const Value t194396 = P15_82217; ({ const Value t194397[] = {Value((a2_82222 + 1.3)), Value(0.6), Value(std::floor(((w_82223 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_82215, NM(492), SITE(122911)), Value(a2_82222)), Value(9.0)), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t194396, NM(569), SITE(122912), t194397, uint32_t(10)); }); });
(void)({ const Value t194398 = P15_82217; ({ const Value t194399[] = {listed({listed({Value((a2_82222 - 1.1)), Value(((2.6 + (3.0 * f3_82224)) - 0.4))}), listed({Value((a2_82222 + 1.6)), Value(((2.6 + (3.0 * f3_82224)) + 3.2))}), listed({Value(((a2_82222 + w_82223) - 1.6)), Value(((2.6 + (3.0 * f3_82224)) + 3.2))}), listed({Value(((a2_82222 + w_82223) + 1.1)), Value(((2.6 + (3.0 * f3_82224)) - 0.4))})}), ({ const Value t194400 = P15_82217; ({ const Value t194401[] = {rf_82220}; invoke(t194400, NM(565), SITE(122913), t194401, uint32_t(1)); }); })}; invoke(t194398, NM(562), SITE(122914), t194399, uint32_t(2)); }); });
for (Walk t194402(listed({Value(0.22), Value(0.78)})); t194402.next();) { Value e_82228 = t194402.now();
(void)({ const Value t194403 = P15_82217; ({ const Value t194404[] = {Value(((a2_82222 + (num(e_82228) * w_82223)) - 1.2)), Value(((2.6 + (3.0 * f3_82224)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_82218, rf_82220, Value(0.3)}; invoke(t194403, NM(568), SITE(122915), t194404, uint32_t(8)); }); });
}
return undefined;
}
// tortoises 98364
Value w13649(const Call& c) { (void)c;     Value K2_82911 = c[0]; Value q2_82912 = c[1]; Value T6_82913 = c[2]; 
double u_82914 = ({ double t195390 = (num(get(K2_82911, NM(502), SITE(123394))) * 0.02); (t195390 + (num(({ const Value t195388 = T6_82913; ({ const Value t195389[] = {Value(1.0)}; invoke(t195388, NM(61), SITE(123395), t195389, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t195391 = K2_82911; ({ const Value t195392[] = {TX(1475), add(get(q2_82912, NM(103), SITE(123396)), Value((2.4 * std::sin(u_82914)))), get(q2_82912, NM(493), SITE(123397)), made(SHAPE(2032), {Value(((std::cos(u_82914) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_82911, NM(502), SITE(123398))) * 0.06)), Value(1.25)})}; invoke(t195391, NM(1156), SITE(123399), t195392, uint32_t(4)); }); });
return undefined;
}
// angler 98680
Value w13694(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83148 = c[0]; Value q2_83149 = c[1]; Value T6_83150 = c[2]; 
Value P15_83151 = ({ const Value t196223[] = {K2_83148, q2_83149, T6_83150}; call(G.straight3_3109, undefined, t196223, uint32_t(3)); });
(void)({ const Value t196224[] = {K2_83148, q2_83149, made(SHAPE(2045), {TX(1735), Value((num(get(q2_83149, NM(103), SITE(123917))) - 5.0)), Value(5.4), TX(12866)})}; call(G.van_3123, undefined, t196224, uint32_t(3)); });
{ double j_83152 = 0.0;
for (; (j_83152 < 2.0); (j_83152 = (j_83152 + 1.0))) {
{
(void)({ const Value t196226 = K2_83148; ({ const Value t196227[] = {({ Value t196228 = get(q2_83149, NM(103), SITE(123918)); add(t196228, Value((j_83152 * 2.4))); }), get(q2_83149, NM(493), SITE(123919)), ({ Obj* t196229 = object(3); copyInto(t196229, ({ const Value t196230 = K2_83148; ({ const Value t196231[] = {({ Value t196232 = get(q2_83149, NM(495), SITE(123920)); add(t196232, Value(j_83152)); })}; invoke(t196230, NM(631), SITE(123921), t196231, uint32_t(1)); }); })); t196229->put(NM(297), Value(1.0)); t196229->put(NM(361), TX(530)); Value{t196229}; })}; invoke(t196226, NM(505), SITE(123922), t196227, uint32_t(3)); }); });
(void)({ const Value t196233 = P15_83151; ({ const Value t196234[] = {listed({listed({listed({Value(((j_83152 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_83152 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_83152)))}), listed({Value(((j_83152 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_83152)))})})}), get(T6_83150, NM(190), SITE(123923)), Value(1.0)}; invoke(t196233, NM(210), SITE(123924), t196234, uint32_t(3)); }); });
}
} }
(void)({ const Value t196235 = P15_83151; ({ const Value t196236[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t196237 = T6_83150; ({ const Value t196238[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t196237, NM(204), SITE(123925), t196238, uint32_t(1)); }); })}; invoke(t196235, NM(476), SITE(123926), t196236, uint32_t(5)); }); });
return undefined;
}
// function 98883
Value w13716(const Call& c) { (void)c;   const Value K2_83275 = c.fn->held_()[0]; const Value i_83276 = c.fn->held_()[1]; const Value P15_83278 = c.fn->held_()[2]; const double top3_83281 = num(c.fn->held_()[3]); const double k_83279 = num(c.fn->held_()[4]);   
(void)({ const Value t196508 = K2_83275; ({ const Value t196509[] = {TX(1603), add(get(i_83276, NM(103), SITE(124109)), Value(1.4)), get(i_83276, NM(493), SITE(124110)), made(SHAPE(1125), {Value(1.0), ({ const Value t196510 = P15_83278; ({ const Value t196511[] = {Value((top3_83281 + (4.1 * k_83279)))}; invoke(t196510, NM(560), SITE(124111), t196511, uint32_t(1)); }); })})}; invoke(t196508, NM(1156), SITE(124112), t196509, uint32_t(4)); }); });
return undefined;
}
// deadpan 99443
Value w13775(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83634 = c[0]; Value i_83635 = c[1]; Value T6_83636 = c[2]; 
if (!truthy(({ const Value t197713[] = {K2_83634, i_83635, Value((-46.0)), Value(46.0)}; call(G.wide2_3130, undefined, t197713, uint32_t(4)); }))) {
return undefined;
}
const Value t197714 = K2_83634; needObject(t197714); Value c2_83637 = get(t197714, NM(186), SITE(124964));
(void)({ const Value t197715 = c2_83637; invoke(t197715, NM(119), SITE(124965), nullptr, uint32_t(0)); });
(void)({ const Value t197716 = c2_83637; ({ const Value t197717[] = {get(T6_83636, NM(477), SITE(124966)), add(get(T6_83636, NM(8), SITE(124967)), Value(1.0)), Value((46.0 * num(get(T6_83636, NM(302), SITE(124968))))), Value(Jmax(3.0, (1.3 * num(get(T6_83636, NM(302), SITE(124969)))))), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t197716, NM(324), SITE(124970), t197717, uint32_t(7)); }); });
(void)({ const Value t197720 = ({ const Value t197718 = T6_83636; ({ const Value t197719[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197718, NM(559), SITE(124971), t197719, uint32_t(1)); }); }); set(c2_83637, NM(27), t197720, SITE(124972)); t197720; });
(void)({ const Value t197721 = c2_83637; invoke(t197721, NM(204), SITE(124973), nullptr, uint32_t(0)); });
{ Box* e_83638 = box(Value(0.0));
for (bool t197722 = false;; t197722 = true) { if (t197722) { e_83638 = box(e_83638->v); (e_83638->v = Value((num(e_83638->v) + 1.0)));
 } if (!less(e_83638->v, Value(7.0), 0)) break;
{
Value P15_83639 = ({ const Value t197723[] = {K2_83634, i_83635, T6_83636, Value(({ double t197726 = ((-38.0) + (num(e_83638->v) * 12.0)); (t197726 + (8.0 * num(({ const Value t197724 = T6_83636; ({ const Value t197725[] = {e_83638->v}; invoke(t197724, NM(61), SITE(124974), t197725, uint32_t(1)); }); })))); }))}; call(G.at9_3129, undefined, t197723, uint32_t(4)); }); double h4_83641 = ({ double t197728 = (3.0 + ({ double t197727 = (4.4 * num(f13776(1.0, i_83635, e_83638))); (t197727 * num(f13776(1.0, i_83635, e_83638))); })); (t197728 + (1.2 * num(f13776(2.0, i_83635, e_83638)))); }); double d_83642 = (less(f13776(3.0, i_83635, e_83638), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83643 = ({ const Value t197729 = T6_83636; ({ const Value t197730[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197729, NM(559), SITE(124975), t197730, uint32_t(1)); }); }); double lean6_83644 = ((num(f13776(4.0, i_83635, e_83638)) - 0.5) * 1.5); Value l_83645 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83644 * 0.3) + (0.2 * d_83642))), Value((h4_83641 * 0.4))}), listed({Value(((lean6_83644 * 0.8) - (0.2 * d_83642))), Value((h4_83641 * 0.74))}), listed({Value(lean6_83644), Value(h4_83641)})})});
{ double b_83647 = 0.0; double nb_83648 = (2.0 + double(i32((num(f13776(5.0, i_83635, e_83638)) * 4.0)) | i32(0.0)));
for (; (b_83647 < nb_83648); (b_83647 = (b_83647 + 1.0))) {
{
double o_83649 = (truthy(double(i32(b_83647) & i32(1.0))) ? (-d_83642) : d_83642); double y02_83650 = (h4_83641 * ({ double t197732 = (0.34 + (0.13 * b_83647)); (t197732 + (0.08 * num(f13776((10.0 + b_83647), i_83635, e_83638)))); })); double x02_83651 = (lean6_83644 * Jpow((y02_83650 / h4_83641), 1.3)); double r12_83652 = ({ double t197733 = (0.9 + (1.5 * num(f13776((20.0 + b_83647), i_83635, e_83638)))); (t197733 * (1.0 - (0.1 * b_83647))); }); double up6_83653 = (h4_83641 * (0.1 + (0.24 * num(f13776((30.0 + b_83647), i_83635, e_83638)))));
(void)({ const Value t197734 = l_83645; ({ const Value t197735[] = {listed({listed({Value(x02_83651), Value(y02_83650)}), listed({Value((x02_83651 + ((o_83649 * r12_83652) * 0.55))), Value((y02_83650 + (up6_83653 * 0.35)))}), listed({Value((x02_83651 + (o_83649 * r12_83652))), Value((y02_83650 + up6_83653))})})}; invoke(t197734, NM(2), SITE(124976), t197735, uint32_t(1)); }); });
if (less(f13776((40.0 + b_83647), i_83635, e_83638), Value(0.6), 0)) {
(void)({ const Value t197736 = l_83645; ({ const Value t197737[] = {listed({listed({Value((x02_83651 + ((o_83649 * r12_83652) * 0.55))), Value((y02_83650 + (up6_83653 * 0.35)))}), listed({Value((x02_83651 + ((o_83649 * r12_83652) * 1.35))), Value((y02_83650 + (up6_83653 * 0.45)))})})}; invoke(t197736, NM(2), SITE(124977), t197737, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197738 = P15_83639; ({ const Value t197739[] = {listed({element(l_83645, 0.0)}), w_83643, Value(Jmax(1.6, ({ double t197740 = (0.2 + (0.16 * num(f13776(6.0, i_83635, e_83638)))); (t197740 * num(get(P15_83639, NM(302), SITE(124978)))); })))}; invoke(t197738, NM(210), SITE(124979), t197739, uint32_t(3)); }); });
(void)({ const Value t197741 = P15_83639; ({ const Value t197742[] = {({ const Value t197743 = l_83645; ({ const Value t197744[] = {Value(1.0)}; invoke(t197743, NM(74), SITE(124980), t197744, uint32_t(1)); }); }), w_83643, Value(Jmax(1.1, (0.15 * num(get(P15_83639, NM(302), SITE(124981))))))}; invoke(t197741, NM(210), SITE(124982), t197742, uint32_t(3)); }); });
if (less(f13776(7.0, i_83635, e_83638), Value(0.3), 0)) {
(void)({ const Value t197745 = P15_83639; ({ const Value t197746[] = {listed({listed({listed({Value((2.2 * d_83642)), Value(0.15)}), listed({Value((4.6 * d_83642)), Value(0.3)}), listed({Value((5.4 * d_83642)), Value(0.9)})})}), w_83643, Value(Jmax(1.2, (0.2 * num(get(P15_83639, NM(302), SITE(124983))))))}; invoke(t197745, NM(210), SITE(124984), t197746, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197747 = T6_83636; ({ const Value t197748[] = {Value(3.0)}; invoke(t197747, NM(61), SITE(124985), t197748, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197749[] = {K2_83634, ({ const Value t197750[] = {K2_83634, get(i_83635, NM(492), SITE(124986)), Value(0.0)}; call(G.day10_3092, undefined, t197750, uint32_t(3)); }), Value(function(w13777, "", 0, {K2_83634, i_83635}, 2))}; call(G.show_3094, undefined, t197749, uint32_t(3)); });
}
return undefined;
}
// function 99962
Value w13796(const Call& c) { (void)c;     Value a2_83760 = c[0]; 
return listed({listed({a2_83760, Value(0.0)}), listed({a2_83760, Value(2.8)})});
}
// pot2 100445
Value f13870(double x_84004, double y_84005, double w_84006, Value q2_84007, Value P15_84000, Value mat5_84001) { 
return ({ const Value t198837 = P15_84000; ({ const Value t198838[] = {listed({listed({Value((x_84004 - (w_84006 * 0.24))), Value(y_84005)}), listed({Value((x_84004 - (w_84006 * 0.5))), Value((y_84005 + (w_84006 * 0.36)))}), listed({Value((x_84004 - (w_84006 * 0.36))), Value((y_84005 + (w_84006 * 0.74)))}), listed({Value((x_84004 - (w_84006 * 0.2))), Value((y_84005 + (w_84006 * 0.84)))}), listed({Value((x_84004 - (w_84006 * 0.27))), Value((y_84005 + (w_84006 * 0.95)))}), listed({Value((x_84004 + (w_84006 * 0.27))), Value((y_84005 + (w_84006 * 0.95)))}), listed({Value((x_84004 + (w_84006 * 0.2))), Value((y_84005 + (w_84006 * 0.84)))}), listed({Value((x_84004 + (w_84006 * 0.36))), Value((y_84005 + (w_84006 * 0.74)))}), listed({Value((x_84004 + (w_84006 * 0.5))), Value((y_84005 + (w_84006 * 0.36)))}), listed({Value((x_84004 + (w_84006 * 0.24))), Value(y_84005)})}), ({ const Value t198839[] = {q2_84007}; call(mat5_84001, undefined, t198839, uint32_t(1)); })}; invoke(t198837, NM(562), SITE(125659), t198838, uint32_t(2)); }); });
}
// function 100535
Value w13881(const Call& c) { (void)c;   const Value S44_84039 = c.fn->held_()[0];   
{ double e_84043 = 0.0;
for (; (e_84043 < 3.0); (e_84043 = (e_84043 + 1.0))) {
(void)({ double t198952 = ((-1.1) + (e_84043 * 1.0)); Value t198953 = ((e_84043 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3064(S44_84039, t198952, 0.94, 0.98, 0.46, t198953, 5.0, (e_84043 * 11.0)); });
} }
(void)({ const Value t198954 = S44_84039; ({ const Value t198955[] = {Value(2.6), made(SHAPE(2074), {Value(0.0), Value((-1.0))})}; invoke(t198954, NM(505), SITE(125713), t198955, uint32_t(2)); }); });
return undefined;
}
// palm4 100909
Value w13931(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84260 = c[0]; 
double bend4_84261 = ((num(({ const Value t199408[] = {s2_84260, Value(1.0)}; call(G.hash_268, undefined, t199408, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84262 = Value(array()); double n3_84264 = 7.0; Value bark2_84265 = Value(array());
{ double i_84269 = 0.0;
for (; (i_84269 <= n3_84264); (i_84269 = (i_84269 + 1.0))) {
(void)({ const Value t199410 = bark2_84265; ({ const Value t199411[] = {listed({Value(({ double t199412 = f13932((i_84269 / n3_84264), bend4_84261); (t199412 - (truthy(i_84269) ? 0.011 : 0.02)); })), Value(((i_84269 / n3_84264) * 0.8))})}; invoke(t199410, NM(2), SITE(125985), t199411, uint32_t(1)); }); });
} }
{ double i_84270 = n3_84264;
for (; (i_84270 >= 0.0); (i_84270 = (i_84270 - 1.0))) {
(void)({ const Value t199414 = bark2_84265; ({ const Value t199415[] = {listed({Value(({ double t199416 = f13932((i_84270 / n3_84264), bend4_84261); (t199416 + (truthy(i_84270) ? 0.011 : 0.02)); })), Value(((i_84270 / n3_84264) * 0.8))})}; invoke(t199414, NM(2), SITE(125986), t199415, uint32_t(1)); }); });
} }
(void)({ const Value t199417 = m3_84262; ({ const Value t199418[] = {bark2_84265}; invoke(t199417, NM(2), SITE(125987), t199418, uint32_t(1)); }); });
double k_84266 = (9.0 + double(i32((num(({ const Value t199419[] = {s2_84260, Value(2.0)}; call(G.hash_268, undefined, t199419, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84271 = 0.0;
for (; (i_84271 < k_84266); (i_84271 = (i_84271 + 1.0))) {
{
double u_84272 = (i_84271 / (k_84266 - 1.0)); Value a2_84273 = ({ Value t199423 = ({ const Value t199421[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84272)}; call(G.mix3_265, undefined, t199421, uint32_t(3)); }); add(t199423, Value((0.14 * (num(({ const Value t199422[] = {s2_84260, Value(i_84271), Value(3.0)}; call(G.hash_268, undefined, t199422, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t199424 = m3_84262; ({ const Value t199425[] = {({ const Value t199426[] = {Value(f13932(1.0, bend4_84261)), Value(0.8), a2_84273, Value((0.27 + (0.06 * num(({ const Value t199427[] = {s2_84260, Value(i_84271), Value(4.0)}; call(G.hash_268, undefined, t199427, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84273)))))), Value(0.035)}; call(G.frond_3200, undefined, t199426, uint32_t(6)); })}; invoke(t199424, NM(2), SITE(125988), t199425, uint32_t(1)); }); });
}
} }
{ double e_84274 = 0.0;
for (; (e_84274 < 3.0); (e_84274 = (e_84274 + 1.0))) {
(void)({ const Value t199429 = m3_84262; ({ const Value t199430[] = {({ const Value t199431[] = {add(s2_84260, Value(e_84274)), Value(({ double t199432 = f13932(1.0, bend4_84261); (t199432 + ((e_84274 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3199, undefined, t199431, uint32_t(6)); })}; invoke(t199429, NM(2), SITE(125989), t199430, uint32_t(1)); }); });
} }
Value g_84267 = ({ const Value t199433[] = {m3_84262}; call(G.many3_3195, undefined, t199433, uint32_t(1)); });
(void)({ const Value t199434 = bark2_84265; set(g_84267, NM(52), t199434, SITE(125990)); t199434; });
(void)({ const double t199435 = 14.0; set(g_84267, NM(56), Value(t199435), SITE(125991)); t199435; });
(void)({ const Value t199436 = listed({listed({Value(((bend4_84261 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13932(1.0, bend4_84261) - 0.02)), Value(0.72)}), listed({Value((f13932(1.0, bend4_84261) - 0.24)), Value(0.68)}), listed({Value((f13932(1.0, bend4_84261) - 0.2)), Value(0.86)}), listed({Value(f13932(1.0, bend4_84261)), Value(1.0)}), listed({Value((f13932(1.0, bend4_84261) + 0.2)), Value(0.88)}), listed({Value((f13932(1.0, bend4_84261) + 0.25)), Value(0.7)}), listed({Value((f13932(1.0, bend4_84261) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84267, NM(57), t199436, SITE(125992)); t199436; });
return g_84267;
}
// plant4 101810
Value w13988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84503 = c[0]; Value P15_84504 = c[1]; Value a2_84505 = c[2]; Value h4_84506 = c[3]; Value s2_84507 = c[4]; Value q2_84508 = c[5]; 
const Value t199840 = K2_84503; needObject(t199840); Value c2_84509 = get(t199840, NM(186), SITE(126151)); Value G23_84510 = ({ const Value t199841[] = {s2_84507}; call(G.palm4_3201, undefined, t199841, uint32_t(1)); });
(void)({ const Value t199848 = ({ const Value t199842 = K2_84503; ({ const Value t199843[] = {({ const Value t199844 = K2_84503; ({ const Value t199845[] = {({ const Value t199846 = get(K2_84503, NM(207), SITE(126152)); ({ const Value t199847[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t199846, NM(193), SITE(126153), t199847, uint32_t(1)); }); }), get(get(K2_84503, NM(207), SITE(126154)), NM(104), SITE(126155)), Value((0.35 * num(get(get(K2_84503, NM(207), SITE(126156)), NM(65), SITE(126157)))))}; invoke(t199844, NM(556), SITE(126158), t199845, uint32_t(3)); }); })}; invoke(t199842, NM(555), SITE(126159), t199843, uint32_t(1)); }); }); set(c2_84509, NM(27), t199848, SITE(126160)); t199848; });
(void)f13989(listed({get(G23_84510, NM(52), SITE(126161))}), c2_84509, P15_84504, a2_84505, h4_84506);
(void)({ const Value t199849 = q2_84508; set(c2_84509, NM(27), t199849, SITE(126162)); t199849; });
(void)f13989(({ const Value t199850 = get(G23_84510, NM(51), SITE(126163)); ({ const Value t199851[] = {Value(function(w13990, "", 1, {G23_84510}, 2))}; invoke(t199850, NM(70), SITE(126164), t199851, uint32_t(1)); }); }), c2_84509, P15_84504, a2_84505, h4_84506);
return undefined;
}
// B3 103429
Value w14102(const Call& c) { (void)c;     Value w_85546 = c[0]; Value d_85547 = c[1]; Value h4_85548 = c[2]; Value m3_85549 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_85546, d_85547, h4_85548}), m3_85549});
}
// pace2 106474
Value w14313(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87075 = c[0]; Value T6_87076 = c[1]; Value v_87077 = c[2]; Value far8_87078 = c[3]; Value t207394 = c[4]; if (t207394.undef()) t207394 = Value(3.0); Value n3_87079 = t207394; 
double u_87080 = (({ double t207401 = ({ double t207400 = ({ double t207399 = ({ double t207398 = (num(get(K2_87075, NM(502), SITE(130853))) * num(v_87077)); (t207398 + ({ double t207397 = (num(far8_87078) * 2.0); (t207397 * num(({ const Value t207395 = T6_87076; ({ const Value t207396[] = {n3_87079}; invoke(t207395, NM(61), SITE(130854), t207396, uint32_t(1)); }); }))); })); }); Jmod(t207399, (num(far8_87078) * 2.0)); }); (t207400 + (num(far8_87078) * 2.0)); }); Jmod(t207401, (num(far8_87078) * 2.0)); }) - num(far8_87078));
return listed({Value(u_87080), ({ const Value t207402[] = {Value(std::fabs(u_87080)), far8_87078, Value((num(far8_87078) * 0.85))}; call(G.ease_267, undefined, t207402, uint32_t(3)); })});
}
// caravan 106542
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87135 = c[0]; Value q2_87136 = c[1]; Value T6_87137 = c[2]; 
double dir_87138 = (less(({ const Value t207532 = T6_87137; ({ const Value t207533[] = {Value(1.0)}; invoke(t207532, NM(61), SITE(130942), t207533, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207535 = listOf(({ const Value t207534[] = {K2_87135, T6_87137, Value(0.9), Value(36.0)}; call(G.pace2_3330, undefined, t207534, uint32_t(4)); })); Value u_87139 = element(t207535, 0.0); Value a2_87140 = element(t207535, 1.0); double n3_87141 = (3.0 + double(i32((num(({ const Value t207536 = T6_87137; ({ const Value t207537[] = {Value(2.0)}; invoke(t207536, NM(61), SITE(130943), t207537, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_87142 = get(T6_87137, NM(204), SITE(130944));
(void)({ const Value t207538[] = {K2_87135, a2_87140, Value(function(w14324, "", 0, {K2_87135, q2_87136, Value(dir_87138), u_87139, Value(n3_87141), T6_87137, f3_87142}, 2))}; call(G.faded_3331, undefined, t207538, uint32_t(3)); });
return undefined;
}
// capeGreen 106787
Value w14363(const Call& c) { Globals& G = *now_; (void)c;     Value d_87389 = c[0]; 
return Value(({ Value t208023 = ({ const Value t208021[] = {d_87389, Value(110.0), Value(165.0)}; call(G.ease_267, undefined, t208021, uint32_t(3)); }); (num(t208023) * (1.0 - num(({ const Value t208022[] = {d_87389, Value(285.0), Value(330.0)}; call(G.ease_267, undefined, t208022, uint32_t(3)); })))); }));
}
// species 107290
Value w14386(const Call& c) { (void)c;     Value r4_87417 = c[0]; 
return (less(r4_87417, Value(0.34), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87417, Value(0.62), 0) ? listed({TX(2175), Value(6.0), Value(10.0)}) : (less(r4_87417, Value(0.8), 0) ? listed({TX(13091), Value(6.0), Value(11.0)}) : listed({TX(2228), Value(3.0), Value(5.0)}))));
}
// species 107638
Value w14397(const Call& c) { (void)c;     Value r4_87429 = c[0]; Value d_87430 = c[1]; 
return (less(d_87430, Value(5.0), 0) ? (less(r4_87429, Value(0.66), 0) ? listed({TX(13189), Value(7.0), Value(14.0)}) : (less(r4_87429, Value(0.82), 0) ? listed({TX(13075), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87429, Value(0.3), 0) ? listed({TX(2014), Value(0.6), Value(1.4)}) : (less(r4_87429, Value(0.5), 0) ? listed({TX(13189), Value(6.0), Value(12.0)}) : (less(r4_87429, Value(0.8), 0) ? listed({TX(542), Value(0.5), Value(2.0)}) : listed({TX(13075), Value(3.0), Value(5.0)})))));
}
// species 107886
Value w14404(const Call& c) { (void)c;     Value r4_87437 = c[0]; 
return (less(r4_87437, Value(0.8), 0) ? listed({TX(2239), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(6.0), Value(9.0)}));
}
// function 109372
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87818 = c[0]; 
Value K2_87819 = ({ const Value t208946[] = {K0_87818}; call(G.onPavement_3153, undefined, t208946, uint32_t(1)); }); Value t_87820 = ({ const Value t208947 = get(K2_87819, NM(450), SITE(131714)); ({ const Value t208948[] = {Value(function(w14532, "", 1, {K2_87819}, 2))}; invoke(t208947, NM(208), SITE(131715), t208948, uint32_t(1)); }); }); Value look7_87821 = ({ const Value t208953 = t_87820; !truthy(t208953) ? t208953 : get(({ Value t208952 = get(K2_87819, NM(646), SITE(131716)); element(t208952, get(({ const Value t208949 = get(K2_87819, NM(500), SITE(131717)); ({ const Value t208950[] = {Value((num(({ Value t208951 = get(t_87820, NM(103), SITE(131718)); add(t208951, get(t_87820, NM(101), SITE(131719))); })) / 2.0))}; invoke(t208949, NM(480), SITE(131720), t208950, uint32_t(1)); }); }), NM(199), SITE(131721))); }), NM(256), SITE(131722)); });
if ((equal(look7_87821, TX(2178)) || equal(look7_87821, TX(13218)))) {
(void)({ const Value t208954[] = {K2_87819, look7_87821}; call(G.fronts10_3386, undefined, t208954, uint32_t(2)); });
} else {
(void)({ const Value t208955 = G.more4_3292; ({ const Value t208956[] = {K2_87819}; invoke(t208955, NM(1487), SITE(131723), t208956, uint32_t(1)); }); });
}
return undefined;
}
// gator 111193
Value w14686(const Call& c) { (void)c;     Value K2_88888 = c[0]; Value q2_88889 = c[1]; Value T6_88890 = c[2]; 
double n3_88891 = (1.0 + double(i32((num(({ const Value t212139 = T6_88890; ({ const Value t212140[] = {Value(1.0)}; invoke(t212139, NM(61), SITE(133656), t212140, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_88892 = 0.0;
for (; (j_88892 < n3_88891); (j_88892 = (j_88892 + 1.0))) {
(void)({ const Value t212142 = K2_88888; ({ const Value t212143[] = {TX(1450), ({ Value t212144 = get(q2_88889, NM(103), SITE(133657)); add(t212144, Value((j_88892 * 3.6))); }), ({ Value t212145 = get(q2_88889, NM(493), SITE(133658)); add(t212145, Value((0.5 * j_88892))); }), made(SHAPE(2126), {Value((less(({ const Value t212146 = T6_88890; ({ const Value t212147[] = {Value((3.0 + j_88892))}; invoke(t212146, NM(61), SITE(133659), t212147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t212148 = listed({TX(13423), TX(13424), TX(13425)}); element(t212148, Jmod(j_88892, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t212149 = T6_88890; ({ const Value t212150[] = {Value((6.0 + j_88892))}; invoke(t212149, NM(61), SITE(133660), t212150, uint32_t(1)); }); })))))})}; invoke(t212142, NM(1156), SITE(133661), t212143, uint32_t(4)); }); });
} }
return undefined;
}
// mat5 111631
Value f14723(Value q2_89109, Value K2_89099, Value T6_89102) { 
return ({ const Value t212798 = K2_89099; ({ const Value t212799[] = {({ const Value t212800 = T6_89102; ({ const Value t212801[] = {q2_89109}; invoke(t212800, NM(876), SITE(134127), t212801, uint32_t(1)); }); })}; invoke(t212798, NM(555), SITE(134128), t212799, uint32_t(1)); }); });
}
Value w14723(const Call& c) { (void)c; const Value K2_89099 = c.fn->held_()[0]; const Value T6_89102 = c.fn->held_()[1]; return Value(f14723(c[0], K2_89099, T6_89102)); }
// lagoon 111871
Value w14749(const Call& c) { Globals& G = *now_; (void)c;     Value X_89232 = c[0]; Value z_89233 = c[1]; Value base11_89234 = c[2]; Value k_89235 = c[3]; Value sd_89236 = c[4]; 
Value n3_89237 = ({ const Value t213046[] = {sd_89236, k_89235, X_89232, z_89233}; call(G.roll4_3507, undefined, t213046, uint32_t(4)); }); double end2_89238 = (72.0 + (16.0 * num(({ const Value t213047[] = {sd_89236, Value(1627.0), Value((num(X_89232) / 420.0))}; call(G.noise_269, undefined, t213047, uint32_t(3)); }))));
if (less(z_89233, Value((end2_89238 + 16.0)), 0)) {
return ({ const Value t213048[] = {({ Value t213051 = ({ const Value t213049[] = {Value((num(base11_89234) - 0.6)), Value(Jmax(1.4, (num(base11_89234) - 3.0))), ({ const Value t213050[] = {z_89233, Value(40.0), Value(60.0)}; call(G.ease_267, undefined, t213050, uint32_t(3)); })}; call(G.mix3_265, undefined, t213049, uint32_t(3)); }); add(t213051, Value((0.2 * num(n3_89237)))); }), Value((-5.0)), ({ const Value t213052[] = {z_89233, Value((end2_89238 - 6.0)), Value((end2_89238 + 16.0))}; call(G.ease_267, undefined, t213052, uint32_t(3)); })}; call(G.mix3_265, undefined, t213048, uint32_t(3)); });
}
if (less(z_89233, Value(640.0), 0)) {
return Value(((less(z_89233, Value(200.0), 1) && less(({ const Value t213053[] = {sd_89236, add(k_89235, Value(220.0)), Value((num(X_89232) / ((num(z_89233) * 0.5) + 60.0)))}; call(G.noise_269, undefined, t213053, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_89237))) : (-8.0)));
}
return Value(({ double t213054 = (2.2 + (0.0006 * num(z_89233))); (t213054 + (0.5 * num(n3_89237))); }));
}
// function 112708
Value w14788(const Call& c) { (void)c;     Value __89490 = c[0]; Value e_89491 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89491) * 0.09))), Value((0.5 + (num(e_89491) * 0.5)))}), listed({Value((19.7 - (num(e_89491) * 0.09))), Value((0.5 + (num(e_89491) * 0.5)))})});
}
// each3 114018
Value w14920(const Call& c) { (void)c;     Value K2_90390 = c[0]; Value z_90391 = c[1]; Value G23_90392 = c[2]; Value f3_90393 = c[3]; 
double m3_90394 = ({ Value t216618 = get(K2_90390, NM(116), SITE(136170)); (num(t216618) / num(add(z_90391, get(K2_90390, NM(587), SITE(136171))))); }); double a2_90395 = (std::floor((num(({ Value t216622 = get(K2_90390, NM(103), SITE(136172)); add(t216622, Value(((({ Value t216621 = get(get(K2_90390, NM(476), SITE(136173)), NM(7), SITE(136174)); (num(t216621) - num(({ const Value t216619 = K2_90390; ({ const Value t216620[] = {get(K2_90390, NM(103), SITE(136175)), z_90391}; invoke(t216619, NM(592), SITE(136176), t216620, uint32_t(2)); }); }))); }) - 60.0) / m3_90394))); })) / num(G23_90392))) - 1.0); double b_90396 = std::ceil((num(({ Value t216626 = get(K2_90390, NM(103), SITE(136177)); add(t216626, Value(((({ Value t216625 = get(K2_90390, NM(595), SITE(136178)); (num(t216625) - num(({ const Value t216623 = K2_90390; ({ const Value t216624[] = {get(K2_90390, NM(103), SITE(136179)), z_90391}; invoke(t216623, NM(592), SITE(136180), t216624, uint32_t(2)); }); }))); }) + 60.0) / m3_90394))); })) / num(G23_90392)));
{ double i_90397 = a2_90395;
for (; (i_90397 <= b_90396); (i_90397 = (i_90397 + 1.0))) {
(void)({ const Value t216628[] = {Value(i_90397), Value((i_90397 * num(G23_90392))), Value(m3_90394)}; call(f3_90393, undefined, t216628, uint32_t(3)); });
} }
return undefined;
}
// field 114087
Value w14929(const Call& c) { (void)c;   const Value K2_90408 = c.fn->held_()[0]; const Value z_90411 = c.fn->held_()[1];  Value Q6_90420 = c[0]; 
return ({ const Value t216677 = get(K2_90408, NM(104), SITE(136214)); ({ const Value t216678[] = {Q6_90420, z_90411}; invoke(t216677, NM(81), SITE(136215), t216678, uint32_t(2)); }); });
}
// function 114500
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_90542 = c[0]; 
return ({ const Value t216935 = ({ const Value t216934[] = {e_90542}; call(G.day15_3571, undefined, t216934, uint32_t(1)); }); !truthy(t216935) ? t216935 : Value(less(get(get(e_90542, NM(501), SITE(136356)), NM(490), SITE(136357)), Value(14.0), 1)); });
}
// r4 115960
Value f15092(double i_90965, Value sd_90959) { Globals& G = *now_; 
return ({ const Value t217616[] = {sd_90959, Value(8.0), Value(i_90965)}; call(G.hash_268, undefined, t217616, uint32_t(3)); });
}
// function 116140
Value w15116(const Call& c) { (void)c;     Value p_91114 = c[0]; 
return element(p_91114, 1.0);
}
// kid2 116528
Value w15161(const Call& c) { (void)c;     Value E2_91348 = c[0]; Value k_91349 = c[1]; Value x_91350 = c[2]; Value o_91351 = c[3]; 
return ({ const Value t218437 = E2_91348; ({ const Value t218438[] = {k_91349, x_91350, ({ Obj* t218439 = object(5); t218439->put(NM(152), Value((0.6 + (0.12 * num(({ const Value t218440 = E2_91348; ({ const Value t218441[] = {add(k_91349, Value(30.0))}; invoke(t218440, NM(61), SITE(137151), t218441, uint32_t(1)); }); })))))); t218439->put(NM(508), Value(0.0)); t218439->put(NM(506), Value(0.0)); t218439->put(NM(510), Value(0.0)); copyInto(t218439, o_91351); Value{t218439}; })}; invoke(t218437, NM(425), SITE(137152), t218438, uint32_t(3)); }); });
}
// may 118611
Value w15267(const Call& c) { (void)c;   const Value h4_91676 = c.fn->held_()[0]; const Value w_91665 = c.fn->held_()[1];  Value X_91680 = c[0]; Value z_91681 = c[1]; 
return Value((f3414(h4_91676, X_91680, z_91681, get(w_91665, NM(492), SITE(137690))) - 10.0));
}
// b 118614
Value w15270(const Call& c) { (void)c;   const Value q2_91666 = c.fn->held_()[0];  Value z_91684 = c[0]; 
return Value((num(({ Value t219153 = get(q2_91666, NM(331), SITE(137695)); add(t219153, Value(f15268(z_91684, q2_91666))); })) - 14.0));
}
// may 118614
Value w15272(const Call& c) { (void)c;   const Value q2_91666 = c.fn->held_()[0];  Value X_91686 = c[0]; Value z_91687 = c[1]; 
return Value(({ double t219160 = (num(get(q2_91666, NM(227), SITE(137699))) * 0.8); (t219160 * std::sqrt(Jmax(0.0, (1.0 - ({ double t219159 = ({ double t219158 = Jpow((num(X_91686) - num(get(q2_91666, NM(331), SITE(137700)))), 2.0); (t219158 + Jpow(({ double t219157 = (60.0 - num(z_91687)); (t219157 - num(get(q2_91666, NM(1750), SITE(137701)))); }), 2.0)); }); (t219159 / Jpow(num(get(q2_91666, NM(329), SITE(137702))), 2.0)); }))))); }));
}
// who 120752
Value w15407(const Call& c) { (void)c;     Value K2_92379 = c[0]; Value X_92380 = c[1]; Value z_92381 = c[2]; Value o_92382 = c[3]; 
(void)({ const Value t221072 = o_92382; Value t221071 = get(t221072, NM(80), SITE(138776)); if (t221071.none()) { t221071 = Value(Jround(num(X_92380))); set(t221072, NM(80), t221071, SITE(138777)); } t221071; });
double m3_92383 = ({ Value t221073 = get(K2_92379, NM(116), SITE(138778)); (num(t221073) / num(add(z_92381, get(K2_92379, NM(587), SITE(138779))))); }); Value x_92384 = ({ const Value t221074 = K2_92379; ({ const Value t221075[] = {X_92380, z_92381}; invoke(t221074, NM(592), SITE(138780), t221075, uint32_t(2)); }); });
if ((less(x_92384, Value((num(get(get(K2_92379, NM(476), SITE(138781)), NM(7), SITE(138782))) - 30.0)), 0) || less(x_92384, add(get(K2_92379, NM(595), SITE(138783)), Value(30.0)), 1))) {
return undefined;
}
Value y_92385 = add(({ const Value t221076 = K2_92379; ({ const Value t221077[] = {(less(z_92381, Value(52.0), 0) ? ({ const Value t221078 = get(K2_92379, NM(500), SITE(138784)); ({ const Value t221079[] = {X_92380}; invoke(t221078, NM(42), SITE(138785), t221079, uint32_t(1)); }); }) : ({ const Value t221080 = get(K2_92379, NM(104), SITE(138786)); ({ const Value t221081[] = {X_92380, z_92381}; invoke(t221080, NM(81), SITE(138787), t221081, uint32_t(2)); }); })), z_92381}; invoke(t221076, NM(593), SITE(138788), t221077, uint32_t(2)); }); }), Value(1.0)); const Value t221082 = K2_92379; needObject(t221082); Value c2_92386 = get(t221082, NM(186), SITE(138789)); Value L5_92387 = get(t221082, NM(207), SITE(138790));
if (less(get(L5_92387, NM(575), SITE(138791)), Value(0.05), 1)) {
(void)({ Value t221084 = add(x_92384, Value(((num(({ const Value t221083 = get(o_92382, NM(145), SITE(138792)); truthy(t221083) ? t221083 : Value(0.0); })) * m3_92383) * 0.3))); Value t221085 = Value(function(w15408, "", 1, {K2_92379}, 2)); f430(c2_92386, t221084, y_92385, (0.42 * m3_92383), Value(Jmax(1.0, (0.06 * m3_92383))), t221085, (0.4 * num(get(L5_92387, NM(575), SITE(138793))))); });
}
(void)f3711(K2_92379, x_92384, y_92385, m3_92383, o_92382);
return undefined;
}
// bouldertrack 121521
Value w15459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92730 = c[0]; Value q2_92731 = c[1]; Value T6_92732 = c[2]; 
const Value t221992 = K2_92730; needObject(t221992); Value c2_92733 = get(t221992, NM(186), SITE(139351)); Value z_92734 = get(q2_92731, NM(493), SITE(139352));
(void)({ const Value t221993 = c2_92733; invoke(t221993, NM(119), SITE(139353), nullptr, uint32_t(0)); });
{ double e_92735 = 0.0;
for (; (e_92735 <= 15.0); (e_92735 = (e_92735 + 1.0))) {
{
double u_92736 = (e_92735 / 15.0); double X_92737 = (num(get(q2_92731, NM(103), SITE(139354))) - (26.0 * u_92736)); Value zz_92738 = add(z_92734, Value((50.0 * Jpow(u_92736, 1.3)))); Value x_92739 = ({ const Value t221995 = K2_92730; ({ const Value t221996[] = {Value(X_92737), zz_92738}; invoke(t221995, NM(592), SITE(139355), t221996, uint32_t(2)); }); }); Value y_92740 = ({ const Value t221997 = K2_92730; ({ const Value t221998[] = {({ const Value t221999 = get(K2_92730, NM(104), SITE(139356)); ({ const Value t222000[] = {Value(X_92737), zz_92738}; invoke(t221999, NM(81), SITE(139357), t222000, uint32_t(2)); }); }), zz_92738}; invoke(t221997, NM(593), SITE(139358), t221998, uint32_t(2)); }); });
(void)({ const Value t222001 = c2_92733; const Value t222002 = element(t222001, (truthy(e_92735) ? TX(257) : TX(258))); ({ const Value t222003[] = {x_92739, add(y_92740, Value(double(i32(e_92735) & i32(1.0))))}; call(t222002, t222001, t222003, uint32_t(2)); }); });
}
} }
(void)({ const Value t222006 = ({ const Value t222004 = K2_92730; ({ const Value t222005[] = {G.BLACK20_3841, Value((0.34 + (0.2 * num(get(get(K2_92730, NM(207), SITE(139359)), NM(576), SITE(139360))))))}; invoke(t222004, NM(555), SITE(139361), t222005, uint32_t(2)); }); }); set(c2_92733, NM(289), t222006, SITE(139362)); t222006; });
(void)({ const double t222007 = Jmax(1.4, (0.5 * num(get(T6_92732, NM(302), SITE(139363))))); set(c2_92733, NM(290), Value(t222007), SITE(139364)); t222007; });
(void)({ Value t222009; t222009 = ({ const Value t222010 = c2_92733; const Value t222011 = get(t222010, NM(445), SITE(139365)); if (t222011.none()) goto L222008; ({ const Value t222012[] = {listed({Value(3.0), Value(1.6)})}; call(t222011, t222010, t222012, uint32_t(1)); }); }); L222008: t222009; });
(void)({ const Value t222013 = c2_92733; invoke(t222013, NM(291), SITE(139366), nullptr, uint32_t(0)); });
(void)({ Value t222015; t222015 = ({ const Value t222016 = c2_92733; const Value t222017 = get(t222016, NM(445), SITE(139367)); if (t222017.none()) goto L222014; ({ const Value t222018[] = {Value(array())}; call(t222017, t222016, t222018, uint32_t(1)); }); }); L222014: t222015; });
(void)({ const Value t222019 = T6_92732; ({ const Value t222020[] = {get(T6_92732, NM(7), SITE(139368)), get(T6_92732, NM(8), SITE(139369)), Value(2.6)}; invoke(t222019, NM(239), SITE(139370), t222020, uint32_t(3)); }); });
(void)({ Value t222026 = get(T6_92732, NM(7), SITE(139371)); double t222027 = ({ Value t222021 = get(T6_92732, NM(8), SITE(139372)); (num(t222021) - (1.7 * num(get(T6_92732, NM(302), SITE(139373))))); }); double t222028 = (2.2 * num(get(T6_92732, NM(302), SITE(139374)))); Value t222029 = get(q2_92731, NM(495), SITE(139375)); Value t222030 = ({ const Value t222022 = K2_92730; ({ const Value t222023[] = {({ const Value t222024 = get(K2_92730, NM(207), SITE(139376)); ({ const Value t222025[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t222024, NM(193), SITE(139377), t222025, uint32_t(1)); }); }), get(get(K2_92730, NM(207), SITE(139378)), NM(104), SITE(139379)), Value(0.2)}; invoke(t222022, NM(556), SITE(139380), t222023, uint32_t(3)); }); }); f3746(K2_92730, t222026, t222027, t222028, t222029, 0.0, t222030, get(T6_92732, NM(190), SITE(139381))); });
return undefined;
}
// JF 121967
Value w15488(const Call& c) { (void)c;     Value px3_92845 = c[0]; Value t222215 = c[1]; if (t222215.undef()) t222215 = Value(700.0); Value w_92846 = t222215; 
return glue({w_92846, TX(67), Value(Jmax(1.0, (Jround((num(px3_92845) * 2.0)) / 2.0))), TX(13657)});
}
// bays 124118
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93583 = c[0]; Value P15_93584 = c[1]; Value x_93585 = c[2]; Value w_93586 = c[3]; Value b_93587 = c[4]; Value h4_93588 = c[5]; Value n3_93589 = c[6]; Value red_93590 = c[7]; Value s2_93591 = c[8]; Value t223401 = c[9]; if (t223401.undef()) t223401 = Value(1.0); Value open11_93592 = t223401; 
Value f3_93593 = ({ const Value t223402[] = {K2_93583}; call(G.near6_3183, undefined, t223402, uint32_t(1)); }); Value wood5_93594 = ({ const Value t223403[] = {(truthy(red_93590) ? G.VERM_3901 : element(G.WOOD5_4013, 1.0))}; call(f3_93593, undefined, t223403, uint32_t(1)); }); double W9_93595 = (num(w_93586) / num(n3_93589));
(void)({ const Value t223404 = P15_93584; ({ const Value t223405[] = {Value((num(x_93585) - (num(w_93586) / 2.0))), b_93587, w_93586, h4_93588, ({ const Value t223406[] = {G.PLASTER4_4014}; call(f3_93593, undefined, t223406, uint32_t(1)); })}; invoke(t223404, NM(476), SITE(140003), t223405, uint32_t(5)); }); });
{ double e_93596 = 0.0;
for (; less(Value(e_93596), n3_93589, 0); (e_93596 = (e_93596 + 1.0))) {
{
double a2_93597 = ({ double t223408 = (num(x_93585) - (num(w_93586) / 2.0)); (t223408 + (e_93596 * W9_93595)); }); bool mid6_93598 = less(Value(std::fabs(({ double t223409 = e_93596; (t223409 - ((num(n3_93589) - 1.0) / 2.0)); }))), open11_93592, 2);
if (mid6_93598) {
(void)({ const Value t223410[] = {K2_93583, P15_93584, Value((a2_93597 + 0.1)), b_93587, Value((W9_93595 - 0.2)), Value((num(h4_93588) * 0.72)), Value(4.0), s2_93591, wood5_93594}; call(G.shoji_4016, undefined, t223410, uint32_t(9)); });
} else {
{
(void)({ const Value t223411 = P15_93584; ({ const Value t223412[] = {Value((a2_93597 + 0.1)), b_93587, Value((W9_93595 - 0.2)), Value((num(h4_93588) * 0.34)), ({ const Value t223413[] = {(truthy(red_93590) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93593, undefined, t223413, uint32_t(1)); })}; invoke(t223411, NM(476), SITE(140004), t223412, uint32_t(5)); }); });
if (less(get(P15_93584, NM(302), SITE(140005)), Value(3.0), 1)) {
(void)({ const Value t223414 = P15_93584; ({ const Value t223415[] = {({ const Value t223416 = global(NM(122), SITE(140006)); ({ const Value t223417[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15638, "", 2, {Value(a2_93597), Value(W9_93595), b_93587, h4_93588}, 2))}; invoke(t223416, NM(123), SITE(140007), t223417, uint32_t(2)); }); }), ({ const Value t223418[] = {(truthy(red_93590) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93593, undefined, t223418, uint32_t(1)); }), Value(1.0)}; invoke(t223414, NM(210), SITE(140008), t223415, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t223419 = P15_93584; ({ const Value t223420[] = {({ const Value t223421 = global(NM(122), SITE(140009)); ({ const Value t223422[] = {made(SHAPE(6), {add(n3_93589, Value(1.0))}), Value(function(w15639, "", 2, {x_93585, w_93586, Value(W9_93595), b_93587, h4_93588}, 2))}; invoke(t223421, NM(123), SITE(140010), t223422, uint32_t(2)); }); }), wood5_93594, Value(Jmax(1.2, (0.34 * num(get(P15_93584, NM(302), SITE(140011))))))}; invoke(t223419, NM(210), SITE(140012), t223420, uint32_t(3)); }); });
(void)({ const Value t223423 = P15_93584; ({ const Value t223424[] = {Value(((num(x_93585) - (num(w_93586) / 2.0)) - 0.2)), add(b_93587, Value((num(h4_93588) * 0.74))), add(w_93586, Value(0.4)), Value(0.26), wood5_93594, Value(false)}; invoke(t223423, NM(476), SITE(140013), t223424, uint32_t(6)); }); });
(void)({ const Value t223425 = P15_93584; ({ const Value t223426[] = {Value(((num(x_93585) - (num(w_93586) / 2.0)) - 0.2)), Value((num(add(b_93587, h4_93588)) - 0.3)), add(w_93586, Value(0.4)), Value(0.3), wood5_93594, Value(false)}; invoke(t223425, NM(476), SITE(140014), t223426, uint32_t(6)); }); });
return undefined;
}
// surf 125995
Value w15742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94400 = c[0]; Value P15_94401 = c[1]; Value a2_94402 = c[2]; Value b_94403 = c[3]; 
Value col_94404 = ({ const Value t225715 = K2_94400; ({ const Value t225716[] = {({ const Value t225717 = K2_94400; ({ const Value t225718[] = {get(get(K2_94400, NM(207), SITE(141180)), NM(579), SITE(141181)), G.WHITE25_3896, Value(0.6)}; invoke(t225717, NM(556), SITE(141182), t225718, uint32_t(3)); }); }), Value(0.6)}; invoke(t225715, NM(555), SITE(141183), t225716, uint32_t(2)); }); }); double n3_94405 = 7.0;
{ double e_94406 = 0.0;
for (; (e_94406 < n3_94405); (e_94406 = (e_94406 + 1.0))) {
{
double u_94407 = (0.5 + (0.5 * std::sin(({ double t225720 = (num(get(K2_94400, NM(502), SITE(141184))) * 0.7); (t225720 + (e_94406 * 1.7)); })))); Value x02_94408 = ({ const Value t225721[] = {a2_94402, b_94403, Value((({ double t225723 = e_94406; (t225723 + (0.3 * num(({ const Value t225722[] = {Value(e_94406), Value(3.0)}; call(G.hash_268, undefined, t225722, uint32_t(2)); })))); }) / n3_94405))}; call(G.mix3_265, undefined, t225721, uint32_t(3)); }); Value x12_94409 = add(x02_94408, Value(({ double t225725 = ((num(b_94403) - num(a2_94402)) / n3_94405); (t225725 * (0.5 + (0.4 * num(({ const Value t225724[] = {Value(e_94406), Value(5.0)}; call(G.hash_268, undefined, t225724, uint32_t(2)); }))))); })));
(void)({ const Value t225726 = P15_94401; ({ const Value t225727[] = {listed({listed({x02_94408, Value((-0.5))}), listed({({ const Value t225728[] = {x02_94408, x12_94409, Value(0.5)}; call(G.mix3_265, undefined, t225728, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94407) * num(({ const Value t225729[] = {Value(e_94406), Value(7.0)}; call(G.hash_268, undefined, t225729, uint32_t(2)); }))))), x12_94409, Value((-0.5))}), listed({({ const Value t225730[] = {x02_94408, x12_94409, Value(0.5)}; call(G.mix3_265, undefined, t225730, uint32_t(3)); }), Value((-0.3)), x02_94408, Value((-0.5))})}), col_94404, Value(false)}; invoke(t225726, NM(747), SITE(141185), t225727, uint32_t(3)); }); });
}
} }
return undefined;
}
// at11 126258
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94487 = c[0]; Value T6_94488 = c[1]; 
(void)({ const double t225867 = 0.9; set(get(K2_94487, NM(186), SITE(141275)), NM(290), Value(t225867), SITE(141276)); t225867; });
return ({ const Value t225868[] = {K2_94487, get(T6_94488, NM(7), SITE(141277)), get(T6_94488, NM(8), SITE(141278)), get(T6_94488, NM(302), SITE(141279)), get(T6_94488, NM(190), SITE(141280))}; call(G.pen6_3907, undefined, t225868, uint32_t(5)); });
}
// greensign 127097
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95104 = c[0]; Value q2_95105 = c[1]; Value T6_95106 = c[2]; 
Value P15_95107 = ({ const Value t227705[] = {K2_95104, T6_95106}; call(G.at11_4063, undefined, t227705, uint32_t(2)); }); Value f3_95108 = ({ const Value t227706[] = {K2_95104}; call(G.near6_3183, undefined, t227706, uint32_t(1)); }); Value W9_95109 = ({ const Value t227707[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_95108, undefined, t227707, uint32_t(1)); }); Value k_95110 = ({ const Value t227708[] = {get(q2_95105, NM(495), SITE(142342)), Value(3.0)}; call(G.mod2_3970, undefined, t227708, uint32_t(2)); }); const Value t227711 = listOf(({ Value t227710 = G.ROUTES_4077; element(t227710, ({ const Value t227709[] = {get(q2_95105, NM(495), SITE(142343)), Value(8.0)}; call(G.mod2_3970, undefined, t227709, uint32_t(2)); })); })); Value near1_95111 = element(t227711, 0.0); Value far1_95112 = element(t227711, 1.0); Value gap3_95113 = element(t227711, 2.0); double w_95114 = 4.6;
(void)({ const Value t227712 = P15_95107; ({ const Value t227713[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227714[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_95108, undefined, t227714, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_95107, NM(302), SITE(142344))))))}; invoke(t227712, NM(210), SITE(142345), t227713, uint32_t(3)); }); });
(void)({ const Value t227715 = P15_95107; ({ const Value t227716[] = {Value(((-w_95114) / 2.0)), Value(2.7), Value(w_95114), Value(2.7), W9_95109}; invoke(t227715, NM(476), SITE(142346), t227716, uint32_t(5)); }); });
(void)({ const Value t227717 = P15_95107; ({ const Value t227718[] = {Value((((-w_95114) / 2.0) + 0.07)), Value(2.77), Value((w_95114 - 0.14)), Value(2.56), ({ const Value t227719 = K2_95104; ({ const Value t227720[] = {({ const Value t227721 = K2_95104; ({ const Value t227722[] = {({ const Value t227723 = get(K2_95104, NM(207), SITE(142347)); ({ const Value t227724[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227723, NM(193), SITE(142348), t227724, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227725[] = {K2_95104}; call(G.eve3_3916, undefined, t227725, uint32_t(1)); }))))}; invoke(t227721, NM(556), SITE(142349), t227722, uint32_t(3)); }); })}; invoke(t227719, NM(555), SITE(142350), t227720, uint32_t(1)); }); }), Value(false)}; invoke(t227717, NM(476), SITE(142351), t227718, uint32_t(6)); }); });
if (equal(k_95110, Value(2.0))) {
{
(void)({ const Value t227726 = P15_95107; ({ const Value t227727[] = {TX(13794), Value(0.0), Value(4.6), Value(0.46), W9_95109}; invoke(t227726, NM(39), SITE(142352), t227727, uint32_t(5)); }); });
(void)({ const Value t227728 = P15_95107; ({ const Value t227729[] = {TX(13795), Value(0.0), Value(3.9), Value(0.5), W9_95109}; invoke(t227728, NM(39), SITE(142353), t227729, uint32_t(5)); }); });
(void)({ const Value t227730 = listed({listed({TX(304), Value(0.0)}), listed({TX(13796), Value(1.0)}), listed({TX(13797), Value(2.0)})}); ({ const Value t227731[] = {Value(function(w15855, "", 1, {P15_95107, W9_95109, f3_95108}, 2))}; invoke(t227730, NM(21), SITE(142354), t227731, uint32_t(1)); }); });
}
} else {
{ double e_95117 = 0.0;
for (; (e_95117 < 2.0); (e_95117 = (e_95117 + 1.0))) {
{
const Value t227734 = listOf(({ Value t227733 = G.PLACES4_4076; element(t227733, (truthy(e_95117) ? far1_95112 : near1_95111)); })); Value jp_95118 = element(t227734, 0.0); Value en_95119 = element(t227734, 1.0); double y_95120 = (4.36 - (e_95117 * 1.24));
(void)({ const Value t227735 = P15_95107; ({ const Value t227736[] = {jp_95118, Value((-2.0)), Value(y_95120), Value(0.66), W9_95109, TX(13)}; invoke(t227735, NM(39), SITE(142355), t227736, uint32_t(6)); }); });
(void)({ const Value t227737 = P15_95107; ({ const Value t227738[] = {en_95119, Value((-2.0)), Value((y_95120 - 0.34)), Value(0.26), W9_95109, TX(13)}; invoke(t227737, NM(39), SITE(142356), t227738, uint32_t(6)); }); });
(void)({ const Value t227739 = P15_95107; ({ const Value t227740[] = {add(Value(({ double t227742 = (8.0 + double(i32((num(({ const Value t227741[] = {get(q2_95105, NM(495), SITE(142357)), Value(8.0)}; call(G.hash_268, undefined, t227741, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227742 + (e_95117 * num(gap3_95113))); })), TX(762)), Value(2.05), Value(y_95120), Value(0.54), W9_95109, TX(9)}; invoke(t227739, NM(39), SITE(142358), t227740, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// trafficlight 127304
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95266 = c[0]; Value q2_95267 = c[1]; Value T6_95268 = c[2]; 
(void)({ Value t228152 = ({ const Value t228151[] = {K2_95266, T6_95268}; call(G.at11_4063, undefined, t228151, uint32_t(2)); }); f3963(K2_95266, t228152, 0.0, 0.0, get(q2_95267, NM(495), SITE(142572))); });
return undefined;
}
// hue3 128907
Value w16013(const Call& c) { (void)c;   const Value K2_95845 = c.fn->held_()[0]; const Value at19_95772 = c.fn->held_()[1];  Value q2_95848 = c[0]; 
return ({ const Value t229229 = K2_95845; ({ const Value t229230[] = {({ const Value t229231 = K2_95845; ({ const Value t229232[] = {get(at19_95772, NM(493), SITE(143224)), ({ const Value t229233 = get(K2_95845, NM(207), SITE(143225)); ({ const Value t229234[] = {q2_95848}; invoke(t229233, NM(193), SITE(143226), t229234, uint32_t(1)); }); })}; invoke(t229231, NM(372), SITE(143227), t229232, uint32_t(2)); }); }), get(get(K2_95845, NM(207), SITE(143228)), NM(104), SITE(143229)), Value((0.5 * (1.0 - num(get(get(K2_95845, NM(207), SITE(143230)), NM(576), SITE(143231))))))}; invoke(t229229, NM(556), SITE(143232), t229230, uint32_t(3)); }); });
}
// far_ 129813
Value w16077(const Call& c) { (void)c;     Value a2_96058 = c[0]; Value b_96059 = c[1]; 
return Value(({ double t229585 = ({ Value t229583 = element(get(a2_96058, NM(124), SITE(143557)), 0.0); (num(t229583) - num(element(get(b_96059, NM(124), SITE(143558)), 0.0))); }); Jhypot(t229585, ({ Value t229584 = element(get(a2_96058, NM(124), SITE(143559)), 2.0); (num(t229584) - num(element(get(b_96059, NM(124), SITE(143560)), 2.0))); })); }));
}
// farm 131006
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96275 = c[0]; Value sc_96276 = c[1]; Value L5_96277 = c[2]; Value i_96278 = c[3]; 
const Value t229835 = T6_96275; needObject(t229835); Value a2_96279 = get(t229835, NM(60), SITE(143669)); Value box11_96280 = get(t229835, NM(476), SITE(143670)); Value m3_96281 = get(i_96278, NM(103), SITE(143671)); double M7_96282 = 12.7; double o_96283 = 5.7; double x_96284 = 15.5; double y_96285 = 4.62; double r4_96286 = 6.2; double X_96287 = 12.4; Value tin_96288 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96289 = 14.0;
for (Walk t229836(listed({Value((-1.0)), Value(1.0)})); t229836.next();) { Value e_96290 = t229836.now();
{
{ double n3_96291 = 0.0;
for (; (n3_96291 < N8_96289); (n3_96291 = (n3_96291 + 1.0))) {
{
double u_96292 = (((n3_96291 / N8_96289) * 2.0) - 1.0); double v_96293 = ((((n3_96291 + 1.0) / N8_96289) * 2.0) - 1.0);
(void)({ const Value t229838 = L5_96277; ({ const Value t229839[] = {({ const Value t229840[] = {add(m3_96281, Value((u_96292 * x_96284))), Value((M7_96282 + (num(e_96290) * o_96283))), Value((y_96285 + 0.3))}; call(a2_96279, undefined, t229840, uint32_t(3)); }), ({ const Value t229841[] = {add(m3_96281, Value((v_96293 * x_96284))), Value((M7_96282 + (num(e_96290) * o_96283))), Value((y_96285 + 0.3))}; call(a2_96279, undefined, t229841, uint32_t(3)); }), ({ const Value t229842[] = {add(m3_96281, Value((v_96293 * X_96287))), Value(M7_96282), Value(r4_96286)}; call(a2_96279, undefined, t229842, uint32_t(3)); }), ({ const Value t229843[] = {add(m3_96281, Value((u_96292 * X_96287))), Value(M7_96282), Value(r4_96286)}; call(a2_96279, undefined, t229843, uint32_t(3)); }), ({ const Value t229844 = sc_96276; ({ const Value t229845[] = {({ const Value t229846[] = {tin_96288, Value(({ double t229847 = (truthy(double(i32(n3_96291) & i32(1.0))) ? 1.04 : 0.93); (t229847 * (less(e_96290, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim7_4283, undefined, t229846, uint32_t(2)); })}; invoke(t229844, NM(584), SITE(143672), t229845, uint32_t(1)); }); }), Value(3.0)}; invoke(t229838, NM(1069), SITE(143673), t229839, uint32_t(6)); }); });
}
} }
{ double n3_96294 = 0.0;
for (; (n3_96294 < 4.0); (n3_96294 = (n3_96294 + 1.0))) {
{
double u_96295 = ((n3_96294 / 2.0) - 1.0); double v_96296 = (((n3_96294 + 1.0) / 2.0) - 1.0);
(void)({ const Value t229849 = L5_96277; ({ const Value t229850[] = {({ const Value t229851[] = {add(m3_96281, Value((num(e_96290) * x_96284))), Value((M7_96282 + (u_96295 * o_96283))), Value((y_96285 + 0.3))}; call(a2_96279, undefined, t229851, uint32_t(3)); }), ({ const Value t229852[] = {add(m3_96281, Value((num(e_96290) * x_96284))), Value((M7_96282 + (v_96296 * o_96283))), Value((y_96285 + 0.3))}; call(a2_96279, undefined, t229852, uint32_t(3)); }), ({ const Value t229853[] = {add(m3_96281, Value((num(e_96290) * X_96287))), Value(M7_96282), Value(r4_96286)}; call(a2_96279, undefined, t229853, uint32_t(3)); }), ({ const Value t229854[] = {add(m3_96281, Value((num(e_96290) * X_96287))), Value(M7_96282), Value(r4_96286)}; call(a2_96279, undefined, t229854, uint32_t(3)); }), ({ const Value t229855 = sc_96276; ({ const Value t229856[] = {({ const Value t229857[] = {tin_96288, Value((truthy(double(i32(n3_96294) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim7_4283, undefined, t229857, uint32_t(2)); })}; invoke(t229855, NM(584), SITE(143674), t229856, uint32_t(1)); }); }), Value(3.0)}; invoke(t229849, NM(1069), SITE(143675), t229850, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t229858[] = {Value((num(m3_96281) - x_96284)), add(m3_96281, Value(x_96284)), Value((M7_96282 - o_96283)), Value((M7_96282 + o_96283)), Value(y_96285), Value((y_96285 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96280, undefined, t229858, uint32_t(7)); });
for (Walk t229859(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229859.next();) { Value s2_96297 = t229859.now();
(void)({ const Value t229860[] = {Value((num(add(m3_96281, s2_96297)) - 0.1)), add(add(m3_96281, s2_96297), Value(0.1)), Value((G.P13_4282 - 0.1)), Value((G.P13_4282 + 0.1)), Value(0.15), Value(y_96285), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96280, undefined, t229860, uint32_t(7)); });
}
return Value(y_96285);
}
// function 131644
Value w16186(const Call& c) { (void)c;   const Value g_96679 = c.fn->held_()[0];  Value i_96688 = c[0]; 
return Value(({ Value t230483 = get(i_96688, NM(103), SITE(144021)); !equal(t230483, get(g_96679, NM(103), SITE(144022))); }));
}
// bar 132847
Value w16255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97083 = c[0]; Value y02_97084 = c[1]; Value d0_97085 = c[2]; Value X1_97086 = c[3]; Value y12_97087 = c[4]; Value d1_97088 = c[5]; Value w_97089 = c[6]; Value c2_97090 = c[7]; Value k_97091 = c[8]; 
(void)({ const Value t230943 = self; ({ const Value t230944[] = {listed({listed({X0_97083, y02_97084, d0_97085}), listed({X1_97086, y12_97087, d1_97088}), listed({X1_97086, add(y12_97087, w_97089), d1_97088}), listed({X0_97083, add(y02_97084, w_97089), d0_97085})}), c2_97090, k_97091}; invoke(t230943, NM(169), SITE(144333), t230944, uint32_t(3)); }); });
return undefined;
}
// crowd 132863
Value w16258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97110 = c[0]; Value X1_97111 = c[1]; Value d_97112 = c[2]; Value t230968 = c[3]; if (t230968.undef()) t230968 = Value(0.8); Value each4_97113 = t230968; Value t230969 = c[4]; if (t230969.undef()) t230969 = Value(0.38); Value y_97114 = t230969; 
if (truthy(({ const Value t230970 = get(self, NM(137), SITE(144343)); !truthy(t230970) ? t230970 : Value(less(y_97114, Value(0.4), 0)); }))) {
{
if (less(({ const Value t230971 = get(self, NM(280), SITE(144344)); !t230971.none() ? t230971 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t230972 = G.FENCE_4391; ({ const Value t230973[] = {self, X0_97110, X1_97111, Value((num(d_97112) - 0.18))}; invoke(t230972, NM(1055), SITE(144345), t230973, uint32_t(4)); }); });
}
}
{ Value X_97115 = add(X0_97110, Value(0.3));
for (; less(X_97115, X1_97111, 0); (void)(X_97115 = ({ Value t230975 = X_97115; add(t230975, Value((num(each4_97113) * (0.7 + (0.6 * num(({ const Value t230974 = self; invoke(t230974, NM(61), SITE(144346), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t230979 = ({ const Value t230977 = self; invoke(t230977, NM(61), SITE(144347), nullptr, uint32_t(0)); }); less(t230979, ({ const Value t230978 = get(self, NM(280), SITE(144348)); !t230978.none() ? t230978 : Value(1.0); }), 0); })) {
(void)({ const Value t230980 = self; ({ const Value t230981[] = {X_97115, add(d_97112, Value((0.35 * num(({ const Value t230982 = self; invoke(t230982, NM(61), SITE(144349), nullptr, uint32_t(0)); }))))), y_97114}; invoke(t230980, NM(1782), SITE(144350), t230981, uint32_t(3)); }); });
}
} }
return undefined;
}
// crowdOn 133496
Value w16317(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97597 = c[0]; Value X1_97598 = c[1]; Value d_97599 = c[2]; Value y_97600 = c[3]; 
{ Value X_97601 = add(X0_97597, Value(0.3));
for (; less(X_97601, X1_97598, 0); (void)(X_97601 = add(X_97601, Value(0.62)))) {
if (({ Value t231989 = ({ const Value t231987 = self; invoke(t231987, NM(61), SITE(144830), nullptr, uint32_t(0)); }); less(t231989, Value((0.82 * num(({ const Value t231988 = get(self, NM(280), SITE(144831)); !t231988.none() ? t231988 : Value(1.0); })))), 0); })) {
(void)({ const Value t231990 = self; ({ const Value t231991[] = {({ Value t231993 = X_97601; add(t231993, Value((0.12 * (num(({ const Value t231992 = self; invoke(t231992, NM(61), SITE(144832), nullptr, uint32_t(0)); })) - 0.5)))); }), d_97599, y_97600, Value(1.0)}; invoke(t231990, NM(1782), SITE(144833), t231991, uint32_t(4)); }); });
}
} }
return undefined;
}
// straw 133609
Value w16334(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value a2_97661 = c.fn->held_()[1]; const Value b_97662 = c.fn->held_()[2]; const Value g_97663 = c.fn->held_()[3]; const Value S44_97666 = c.fn->held_()[4];  Value A3_97701 = c[0]; Value B14_97702 = c[1]; 
return f16329(A3_97701, B14_97702, 1.12, Value(function(w16335, "", 3, {K2_97660}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// bamboo 133650
Value w16342(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value bam_97665 = c.fn->held_()[1]; const Value a2_97661 = c.fn->held_()[2]; const Value b_97662 = c.fn->held_()[3]; const Value g_97663 = c.fn->held_()[4]; const Value S44_97666 = c.fn->held_()[5];  Value A3_97743 = c[0]; Value B14_97744 = c[1]; 
return f16329(A3_97743, B14_97744, 2.3, Value(function(w16343, "", 3, {K2_97660, bam_97665}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// build 133830
Value w16363(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97869 = c[0]; Value X_97870 = c[1]; Value near14_97871 = c[2]; Value s2_97872 = c[3]; 
Value n3_97873 = get(K2_97869, NM(126), SITE(145039));
if (equal(n3_97873, Value((less(s2_97872, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232490 = K2_97869; ({ const Value t232491[] = {add(X_97870, Value(8.0)), Value(7.0)}; invoke(t232490, NM(81), SITE(145040), t232491, uint32_t(2)); }); });
(void)({ const Value t232492 = K2_97869; ({ const Value t232493[] = {add(X_97870, Value(2.0)), add(X_97870, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4380, NM(53), SITE(145041)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232492, NM(568), SITE(145042), t232493, uint32_t(10)); }); });
(void)({ const Value t232494 = K2_97869; ({ const Value t232495[] = {add(X_97870, Value(2.0)), add(X_97870, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232496[] = {get(G.C2_4380, NM(3406), SITE(145043)), Value(0.84)}; call(G.dim10_4379, undefined, t232496, uint32_t(2)); })}; invoke(t232494, NM(621), SITE(145044), t232495, uint32_t(6)); }); });
{ double i_97874 = 0.0;
for (; (i_97874 < 3.0); (i_97874 = (i_97874 + 1.0))) {
{
(void)({ const Value t232498 = K2_97869; ({ const Value t232499[] = {({ Value t232500 = add(X_97870, Value(3.0)); add(t232500, Value((i_97874 * 4.0))); }), ({ Value t232501 = add(X_97870, Value(4.3)); add(t232501, Value((i_97874 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4380, NM(228), SITE(145045))}; invoke(t232498, NM(621), SITE(145046), t232499, uint32_t(6)); }); });
(void)({ const Value t232502 = K2_97869; ({ const Value t232503[] = {({ Value t232504 = add(X_97870, Value(2.9)); add(t232504, Value((i_97874 * 4.0))); }), ({ Value t232505 = add(X_97870, Value(4.4)); add(t232505, Value((i_97874 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232502, NM(621), SITE(145047), t232503, uint32_t(6)); }); });
for (Walk t232506(listed({Value((-0.5)), Value(1.35)})); t232506.next();) { Value e_97875 = t232506.now();
(void)({ const Value t232507 = K2_97869; ({ const Value t232508[] = {add(({ Value t232509 = add(X_97870, Value(3.0)); add(t232509, Value((i_97874 * 4.0))); }), e_97875), add(({ Value t232510 = add(X_97870, Value(3.45)); add(t232510, Value((i_97874 * 4.0))); }), e_97875), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232507, NM(621), SITE(145048), t232508, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232511 = K2_97869; ({ const Value t232512[] = {add(X_97870, Value(5.2)), add(X_97870, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232513[] = {get(G.C2_4380, NM(53), SITE(145049)), Value(0.6)}; call(G.dim10_4379, undefined, t232513, uint32_t(2)); })}; invoke(t232511, NM(621), SITE(145050), t232512, uint32_t(6)); }); });
(void)({ const Value t232514 = K2_97869; ({ const Value t232515[] = {add(X_97870, Value(2.2)), add(X_97870, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4380, NM(133), SITE(145051)), Value(2.0)}; invoke(t232514, NM(621), SITE(145052), t232515, uint32_t(7)); }); });
(void)({ const Value t232516 = get(K2_97869, NM(197), SITE(145053)); ({ const Value t232517[] = {made(SHAPE(2253), {add(X_97870, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232516, NM(2), SITE(145054), t232517, uint32_t(1)); }); });
{ double i_97876 = 0.0;
for (; (i_97876 < 3.0); (i_97876 = (i_97876 + 1.0))) {
{
(void)({ const Value t232519 = K2_97869; ({ const Value t232520[] = {({ Value t232521 = add(X_97870, Value(4.0)); add(t232521, Value((i_97876 * 4.0))); }), Value(4.4)}; invoke(t232519, NM(81), SITE(145055), t232520, uint32_t(2)); }); });
(void)({ const Value t232522 = K2_97869; ({ const Value t232523[] = {({ Value t232524 = add(X_97870, Value(3.0)); add(t232524, Value((i_97876 * 4.0))); }), ({ Value t232525 = add(X_97870, Value(5.2)); add(t232525, Value((i_97876 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4380, NM(53), SITE(145056))}; invoke(t232522, NM(476), SITE(145057), t232523, uint32_t(7)); }); });
(void)({ const Value t232526 = K2_97869; ({ const Value t232527[] = {({ Value t232528 = add(X_97870, Value(3.3)); add(t232528, Value((i_97876 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4380, NM(53), SITE(145058))}; invoke(t232526, NM(725), SITE(145059), t232527, uint32_t(6)); }); });
(void)({ const Value t232529 = K2_97869; ({ const Value t232530[] = {({ Value t232531 = add(X_97870, Value(4.9)); add(t232531, Value((i_97876 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4380, NM(53), SITE(145060))}; invoke(t232529, NM(725), SITE(145061), t232530, uint32_t(6)); }); });
(void)({ const Value t232532 = K2_97869; ({ const Value t232533[] = {({ Value t232534 = add(X_97870, Value(3.5)); add(t232534, Value((i_97876 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232532, NM(1782), SITE(145062), t232533, uint32_t(4)); }); });
(void)({ const Value t232535 = K2_97869; ({ const Value t232536[] = {({ Value t232537 = add(X_97870, Value(4.5)); add(t232537, Value((i_97876 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232535, NM(1782), SITE(145063), t232536, uint32_t(4)); }); });
}
} }
(void)({ const Value t232538 = K2_97869; ({ const Value t232539[] = {X_97870, add(X_97870, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232538, NM(1838), SITE(145064), t232539, uint32_t(4)); }); });
}
} else {
if (equal(n3_97873, Value((less(s2_97872, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232540 = K2_97869; ({ const Value t232541[] = {add(X_97870, Value(10.0)), Value(16.0)}; invoke(t232540, NM(81), SITE(145065), t232541, uint32_t(2)); }); });
(void)({ const Value t232542 = K2_97869; ({ const Value t232543[] = {X_97870, add(X_97870, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232542, NM(568), SITE(145066), t232543, uint32_t(10)); }); });
(void)({ const Value t232544 = K2_97869; ({ const Value t232545[] = {add(X_97870, Value(2.0)), add(X_97870, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232544, NM(621), SITE(145067), t232545, uint32_t(6)); }); });
{ double i_97877 = 0.0;
for (; (i_97877 < 4.0); (i_97877 = (i_97877 + 1.0))) {
(void)({ const Value t232547 = K2_97869; ({ const Value t232548[] = {({ Value t232549 = add(X_97870, Value(2.0)); add(t232549, Value((i_97877 * 1.4))); }), ({ Value t232550 = add(X_97870, Value(3.3)); add(t232550, Value((i_97877 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232547, NM(621), SITE(145068), t232548, uint32_t(6)); }); });
} }
(void)f4445(K2_97869, add(X_97870, Value(1.0)), 9.0);
(void)({ const Value t232551 = K2_97869; ({ const Value t232552[] = {X_97870, add(X_97870, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232551, NM(1838), SITE(145069), t232552, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232553[] = {K2_97869, X_97870, near14_97871, s2_97872, made(SHAPE(2259), {Value(1.0), Value(1.0)})}; call(G.fields_8074, undefined, t232553, uint32_t(5)); });
}
}
if (((Jmod(num(n3_97873), 4.0) == 2.0) && less(near14_97871, Value(0.6), 0))) {
(void)f4445(K2_97869, add(X_97870, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_97873), 2.0) == 0.0)) {
(void)({ const Value t232554 = K2_97869; ({ const Value t232555[] = {Value((num(X_97870) - 2.6)), Value(3.0)}; invoke(t232554, NM(3411), SITE(145070), t232555, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97873), 3.0) == 0.0)) {
(void)({ const Value t232556 = K2_97869; ({ const Value t232557[] = {add(X_97870, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232558 = K2_97869; ({ const Value t232559[] = {listed({get(G.C2_4380, NM(24), SITE(145071)), get(G.C2_4380, NM(613), SITE(145072)), get(G.C2_4380, NM(1661), SITE(145073))})}; invoke(t232558, NM(1132), SITE(145074), t232559, uint32_t(1)); }); }), get(G.C2_4380, NM(613), SITE(145075))}; invoke(t232556, NM(3412), SITE(145076), t232557, uint32_t(5)); }); });
}
return undefined;
}
// up 134400
Value w16395(const Call& c) { (void)c;      
return TX(3246);
}
// pipe6 136257
Value f16551(double u_98717, double r4_98718, Value q2_98719, Value l_98676, Value F6_98667, Value L5_98666, Value fine2_98671, Value pt_98668, Value A3_98678) { Globals& G = *now_; 
{ double i_98720 = 0.0;
for (; ({ double t234684 = (i_98720 + 1.0); less(Value(t234684), lengthOf(l_98676, SITE(146412)), 0); }); (i_98720 = (i_98720 + 1.0))) {
{
Value f3_98721 = ({ const Value t234685[] = {element(l_98676, i_98720)}; call(F6_98667, undefined, t234685, uint32_t(1)); }); Value g_98722 = ({ const Value t234686[] = {element(l_98676, (i_98720 + 1.0))}; call(F6_98667, undefined, t234686, uint32_t(1)); }); double e_98723 = ((u_98717 < 0.5) ? (r4_98718 / 11.0) : ((-r4_98718) / 11.0));
for (Walk t234687(listed({listed({Value((u_98717 - e_98723)), Value(0.08), Value((u_98717 - e_98723)), Value((0.08 + r4_98718)), Value(0.7)}), listed({Value((u_98717 - e_98723)), Value((0.08 + r4_98718)), Value((u_98717 + e_98723)), Value((0.08 + r4_98718)), Value(1.0)}), listed({Value((u_98717 + e_98723)), Value((0.08 + r4_98718)), Value((u_98717 + e_98723)), Value(0.08), Value(0.55)})})); t234687.next();) { const Value t234688 = listOf(t234687.now()); Value u0_98724 = element(t234688, 0.0); Value d0_98725 = element(t234688, 1.0); Value u1_98726 = element(t234688, 2.0); Value d1_98727 = element(t234688, 3.0); Value h4_98728 = element(t234688, 4.0);
{
Value x_98729 = ({ const Value t234689[] = {f16532(f3_98721, q2_98719, fine2_98671), h4_98728}; call(G.dim12_4477, undefined, t234689, uint32_t(2)); }); Value y_98730 = ({ const Value t234690[] = {f16532(g_98722, q2_98719, fine2_98671), h4_98728}; call(G.dim12_4477, undefined, t234690, uint32_t(2)); }); Value A4_98731 = f16533(f3_98721, u0_98724, d0_98725, pt_98668, A3_98678); Value B14_98732 = f16533(g_98722, u0_98724, d0_98725, pt_98668, A3_98678); Value C7_98733 = f16533(g_98722, u1_98726, d1_98727, pt_98668, A3_98678); Value D11_98734 = f16533(f3_98721, u1_98726, d1_98727, pt_98668, A3_98678);
(void)({ const Value t234691 = L5_98666; ({ const Value t234692[] = {A4_98731, x_98729, Value(18.0)}; invoke(t234691, NM(716), SITE(146413), t234692, uint32_t(3)); }); });
(void)({ const Value t234693 = L5_98666; ({ const Value t234694[] = {B14_98732, y_98730, Value(18.0)}; invoke(t234693, NM(716), SITE(146414), t234694, uint32_t(3)); }); });
(void)({ const Value t234695 = L5_98666; ({ const Value t234696[] = {C7_98733, y_98730, Value(18.0)}; invoke(t234695, NM(716), SITE(146415), t234696, uint32_t(3)); }); });
(void)({ const Value t234697 = L5_98666; ({ const Value t234698[] = {A4_98731, x_98729, Value(18.0)}; invoke(t234697, NM(716), SITE(146416), t234698, uint32_t(3)); }); });
(void)({ const Value t234699 = L5_98666; ({ const Value t234700[] = {C7_98733, y_98730, Value(18.0)}; invoke(t234699, NM(716), SITE(146417), t234700, uint32_t(3)); }); });
(void)({ const Value t234701 = L5_98666; ({ const Value t234702[] = {D11_98734, x_98729, Value(18.0)}; invoke(t234701, NM(716), SITE(146418), t234702, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// mix9 138665
Value w16831(const Call& c) { (void)c;     Value a2_100035 = c[0]; Value b_100036 = c[1]; Value t_100037 = c[2]; 
return add(a2_100035, Value(((num(b_100036) - num(a2_100035)) * num(t_100037))));
}
// rightAt 141115
Value w16939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100415 = c[0]; Value z_100416 = c[1]; 
return (truthy(get(self, NM(606), SITE(148517))) ? ({ Value t237598 = get(self, NM(4), SITE(148512)); Value t237599 = get(self, NM(104), SITE(148513)); f1175(t237598, t237599, X_100415, z_100416, get(self, NM(606), SITE(148514))); }) : ({ const Value t237600 = get(self, NM(104), SITE(148515)); ({ const Value t237601[] = {X_100415, z_100416, Value(1.0), Value(function(w16940, "", 0, {X_100415, z_100416, self}, 2))}; invoke(t237600, NM(3476), SITE(148516), t237601, uint32_t(4)); }); }));
}
// function 141664
Value w17017(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100958 = c.fn->held_()[0];  Value i_100959 = c[0]; 
return Value(({ double t238957 = std::fabs((num(s2_100958) - num(get(i_100959, NM(103), SITE(149613))))); less(Value(t238957), add(get(G.STOP_1480, NM(123), SITE(149614)), Value(40.0)), 0); }));
}
// function 141963
Value w17070(const Call& c) { (void)c;   const Value X2_101187 = c.fn->held_()[0]; const Value r4_101188 = c.fn->held_()[1];  Value q2_101192 = c[0]; 
return Value(({ double t239181 = std::fabs((num(X2_101187) - num(get(q2_101192, NM(103), SITE(149850))))); less(Value(t239181), add(Value(120.0), r4_101188), 0); }));
}
// function 142216
Value w17116(const Call& c) { (void)c;   const Value L5_101346 = c.fn->held_()[0]; const Value R03_101358 = c.fn->held_()[1]; const Value p_101381 = c.fn->held_()[2]; const Value col_101384 = c.fn->held_()[3];  Value A3_101414 = c[0]; Value B14_101415 = c[1]; Value C7_101416 = c[2]; Value D11_101417 = c[3]; 
return ({ const Value t239680 = L5_101346; ({ const Value t239681[] = {({ Arr* t239682 = array(2); t239682->push(p_101381); spread(t239682, A3_101414); const Value t239682r = call(R03_101358, undefined, t239682->a, uint32_t(t239682->n)); keep(t239682); t239682r; }), ({ Arr* t239683 = array(2); t239683->push(p_101381); spread(t239683, B14_101415); const Value t239683r = call(R03_101358, undefined, t239683->a, uint32_t(t239683->n)); keep(t239683); t239683r; }), ({ Arr* t239684 = array(2); t239684->push(p_101381); spread(t239684, C7_101416); const Value t239684r = call(R03_101358, undefined, t239684->a, uint32_t(t239684->n)); keep(t239684); t239684r; }), ({ Arr* t239685 = array(2); t239685->push(p_101381); spread(t239685, D11_101417); const Value t239685r = call(R03_101358, undefined, t239685->a, uint32_t(t239685->n)); keep(t239685); t239685r; }), col_101384, Value(3.0)}; invoke(t239680, NM(1069), SITE(150244), t239681, uint32_t(6)); }); });
}
// function 142373
Value w17152(const Call& c) { (void)c;     Value v_101579 = c[0]; 
return Value((num(v_101579) * 0.94));
}
// X_ 142392
double f17156(double i_101613, Value slot_101614) { 
return ((i_101613 + 0.3) * num(slot_101614));
}
// X 142596
double f17184(Value q2_101853, Value ch2_101816) { 
return ({ Value t240450 = ({ Value t240449 = get(ch2_101816, NM(486), SITE(150928)); add(t240449, get(ch2_101816, NM(101), SITE(150929))); }); (num(t240450) - num(get(q2_101853, NM(103), SITE(150930)))); });
}
// show 143537
Value w17289(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102553 = c[0]; 
(void)({ const Value t242001 = get(self, NM(167), SITE(152747)); set(q2_102553, NM(792), t242001, SITE(152748)); t242001; });
(void)({ const Value t242002 = self; ({ const Value t242003[] = {q2_102553}; invoke(t242002, NM(1575), SITE(152749), t242003, uint32_t(1)); }); });
(void)({ const Value t242006 = ({ const Value t242004 = get(self, NM(1438), SITE(152750)); ({ const Value t242005[] = {get(q2_102553, NM(2527), SITE(152751))}; invoke(t242004, NM(75), SITE(152752), t242005, uint32_t(1)); }); }); set(q2_102553, NM(140), t242006, SITE(152753)); t242006; });
(void)({ const double t242007 = 0.0; set(self, NM(2978), Value(t242007), SITE(152754)); t242007; });
if (truthy(get(self, NM(3547), SITE(152755)))) {
{
(void)({ const bool t242008 = false; set(self, NM(3547), Value(t242008), SITE(152756)); t242008; });
(void)({ const bool t242009 = true; set(self, NM(3537), Value(t242009), SITE(152757)); t242009; });
}
}
if (!truthy(element(get(self, NM(152), SITE(152758)), 0.0))) {
{
(void)({ const Value t242010 = q2_102553; put(get(self, NM(152), SITE(152759)), Value(0.0), t242010); t242010; });
(void)({ const double t242011 = 1.0; set(self, NM(174), Value(t242011), SITE(152760)); t242011; });
}
} else {
{
(void)({ const Value t242012 = q2_102553; put(get(self, NM(152), SITE(152761)), Value(1.0), t242012); t242012; });
(void)({ const double t242013 = 0.0; set(self, NM(174), Value(t242013), SITE(152762)); t242013; });
}
}
(void)({ const double t242014 = 0.0; set(self, NM(1240), Value(t242014), SITE(152763)); t242014; });
return undefined;
}
// mix11 143770
Value w17307(const Call& c) { (void)c;     Value a2_102656 = c[0]; Value b_102657 = c[1]; Value t_102658 = c[2]; 
return add(a2_102656, Value(((num(b_102657) - num(a2_102656)) * num(t_102658))));
}
// function 143771
Value w17309(const Call& c) { Globals& G = *now_; (void)c;   const Value b_102660 = c.fn->held_()[0]; const Value t_102661 = c.fn->held_()[1];  Value q2_102662 = c[0]; Value i_102663 = c[1]; 
return ({ const Value t242406[] = {q2_102662, element(b_102660, i_102663), t_102661}; call(G.mix11_4740, undefined, t242406, uint32_t(3)); });
}
// get 145764
Value w17454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103193 = c[0]; 
return ({ const Value t243448 = get(self, NM(171), SITE(154004)); ({ const Value t243449[] = {id_103193}; invoke(t243448, NM(75), SITE(154005), t243449, uint32_t(1)); }); });
}
// draw 146124
Value w17498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103298 = c[0]; Value K2_103299 = c[1]; Value s2_103300 = c[2]; Value t243809 = c[3]; if (t243809.undef()) t243809 = Value(array()); Value more8_103301 = t243809; 
Value live3_103302 = ({ Value t243811; t243811 = ({ const Value t243812 = get(get(A3_103298, NM(4), SITE(154346)), NM(1511), SITE(154347)); if (t243812.none()) goto L243810; get(t243812, NM(1015), SITE(154348)); }); L243810: t243811; });
(void)({ const Value t243813 = null; set(self, NM(143), t243813, SITE(154349)); t243813; });
if (((!truthy(({ Value t243815; t243815 = ({ const Value t243816 = live3_103302; if (t243816.none()) goto L243814; get(t243816, NM(111), SITE(154350)); }); L243814: t243815; })) && !truthy(get(get(self, NM(806), SITE(154351)), NM(111), SITE(154352)))) && !truthy(lengthOf(more8_103301, SITE(154353))))) {
return Value(0.0);
}
({ const Value t243817 = self; const Value t243819 = get(t243817, NM(126), SITE(154354)); const double t243820 = (num(t243819) + 1.0); set(t243817, NM(126), Value(t243820), SITE(154355)); t243820; });
(void)({ const bool t243822 = (std::fabs((num(s2_103300) - num(({ const Value t243821 = get(self, NM(81), SITE(154356)); !t243821.none() ? t243821 : s2_103300; })))) > 0.28); set(self, NM(845), Value(t243822), SITE(154357)); t243822; });
(void)({ const Value t243823 = s2_103300; set(self, NM(81), t243823, SITE(154358)); t243823; });
const Value t243824 = A3_103298; needObject(t243824); Value T6_103303 = get(t243824, NM(1561), SITE(154359)); Value eye5_103304 = get(t243824, NM(287), SITE(154360)); Value w_103305 = get(t243824, NM(4), SITE(154361)); Value l_103306 = Value(array());
Value add11_103307 = Value(function(w17499, "add11", 8, {s2_103300, T6_103303, w_103305, eye5_103304, A3_103298, l_103306, self}, 2));
for (Walk t243825(more8_103301); t243825.next();) { Value m3_103324 = t243825.now();
{
Value q2_103325 = ({ const Value t243826[] = {get(m3_103324, NM(80), SITE(154362)), get(m3_103324, NM(477), SITE(154363)), Value((30.0 - num(get(m3_103324, NM(171), SITE(154364))))), get(m3_103324, NM(62), SITE(154365)), get(m3_103324, NM(145), SITE(154366)), get(m3_103324, NM(993), SITE(154367)), get(m3_103324, NM(193), SITE(154368))}; call(add11_103307, undefined, t243826, uint32_t(7)); });
if (truthy(q2_103325)) {
{
(void)({ const Value t243827 = get(m3_103324, NM(1158), SITE(154369)); set(q2_103325, NM(1158), t243827, SITE(154370)); t243827; });
(void)({ const Value t243828 = get(m3_103324, NM(280), SITE(154371)); set(q2_103325, NM(280), t243828, SITE(154372)); t243828; });
if (({ Value t243829 = get(m3_103324, NM(191), SITE(154373)); !equal(t243829, ({ 0.0; undefined; })); })) {
(void)({ const Value t243830 = get(m3_103324, NM(191), SITE(154374)); set(q2_103325, NM(8), t243830, SITE(154375)); t243830; });
}
(void)({ const Value t243831 = get(m3_103324, NM(1916), SITE(154376)); set(q2_103325, NM(1916), t243831, SITE(154377)); t243831; });
(void)({ const Value t243832 = get(m3_103324, NM(1917), SITE(154378)); set(q2_103325, NM(1917), t243832, SITE(154379)); t243832; });
}
}
}
}
for (Walk t243833(({ const Value t243837 = ({ Value t243835; t243835 = ({ const Value t243836 = live3_103302; if (t243836.none()) goto L243834; invoke(t243836, NM(1415), SITE(154380), nullptr, uint32_t(0)); }); L243834: t243835; }); truthy(t243837) ? t243837 : Value(array()); })); t243833.next();) { Value g_103326 = t243833.now();
{
for (Walk t243838(get(g_103326, NM(117), SITE(154381))); t243838.next();) { Value b_103328 = t243838.now();
{
Value p_103329 = f1961(g_103326, b_103328, K2_103299);
if (!truthy(p_103329)) {
continue;
}
Value k_103330 = get(b_103328, NM(111), SITE(154382)); Value B14_103331 = get(p_103329, NM(365), SITE(154383)); double half6_103332 = ((({ Value t243840 = ({ const Value t243839 = get(B14_103331, NM(62), SITE(154384)); truthy(t243839) ? t243839 : Value(0.0); }); Jmax(Jmax(num(t243840), (num(get(B14_103331, NM(227), SITE(154385))) * 0.85)), 0.6); }) * 1.3) * num(k_103330)); Value up6_103333 = add(({ double t243844 = ((({ Value t243842 = ({ const Value t243841 = get(B14_103331, NM(226), SITE(154386)); truthy(t243841) ? t243841 : Value(0.0); }); Jmax(num(t243842), (num(get(B14_103331, NM(227), SITE(154387))) * 1.25)); }) * 1.12) * num(k_103330)); add(Value(t243844), ({ const Value t243843 = get(get(p_103329, NM(171), SITE(154388)), NM(1206), SITE(154389)); !t243843.none() ? t243843 : Value(0.0); })); }), Value(0.15));
Value id_103334 = ({ Value t243845 = add(get(g_103326, NM(126), SITE(154390)), TX(115)); add(t243845, get(b_103328, NM(632), SITE(154391))); });
Value e2_103335 = ({ const Value t243846[] = {id_103334, get(b_103328, NM(477), SITE(154392)), get(b_103328, NM(493), SITE(154393)), Value((half6_103332 * 2.0)), up6_103333, Value(0.3), Value(function(w17500, "", 0, {K2_103299, p_103329, b_103328, id_103334, g_103326, self}, 2))}; call(add11_103307, undefined, t243846, uint32_t(7)); });
if (truthy(e2_103335)) {
(void)({ const Value t243848 = ({ const Value t243847[] = {get(p_103329, NM(152), SITE(154394)), k_103330}; call(G.fullAt_1959, undefined, t243847, uint32_t(2)); }); set(e2_103335, NM(280), t243848, SITE(154395)); t243848; });
}
}
}
if (truthy(get(g_103326, NM(1782), SITE(154396)))) {
{
Value m3_103336 = get(g_103326, NM(1782), SITE(154397)); Value id_103337 = add(get(g_103326, NM(126), SITE(154398)), TX(13953)); Value e2_103338 = ({ const Value t243849[] = {id_103337, get(m3_103336, NM(477), SITE(154399)), get(m3_103336, NM(493), SITE(154400)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17501, "", 0, {K2_103299, m3_103336, id_103337, self}, 2))}; call(add11_103307, undefined, t243849, uint32_t(7)); });
if (truthy(e2_103338)) {
(void)({ const Value t243851 = ({ const Value t243850[] = {TX(1119)}; call(G.fullAt_1959, undefined, t243850, uint32_t(1)); }); set(e2_103338, NM(280), t243851, SITE(154401)); t243851; });
}
}
}
Value e_103327 = ({ const Value t243852 = w_103305; ({ const Value t243853[] = {Value(({ Value t243854 = get(g_103326, NM(103), SITE(154402)); (num(t243854) - G.SIGN2_2252); }))}; invoke(t243852, NM(497), SITE(154403), t243853, uint32_t(1)); }); });
(void)({ const Value t243855[] = {add(get(g_103326, NM(126), SITE(154404)), TX(13954)), Value(({ Value t243856 = get(g_103326, NM(103), SITE(154405)); (num(t243856) - G.SIGN2_2252); })), Value(((30.0 - num(({ const Value t243857 = get(e_103327, NM(295), SITE(154406)); !t243857.none() ? t243857 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17502, "", 0, {K2_103299, g_103326}, 2)), Value(true)}; call(add11_103307, undefined, t243855, uint32_t(8)); });
}
}
for (Walk t243858(get(self, NM(806), SITE(154407))); t243858.next();) { const Value t243859 = listOf(t243858.now()); Value k_103339 = element(t243859, 0.0); Value q2_103340 = element(t243859, 1.0);
if (({ Value t243860 = get(q2_103340, NM(219), SITE(154408)); !equal(t243860, get(self, NM(126), SITE(154409))); })) {
(void)({ const Value t243861 = self; ({ const Value t243862[] = {k_103339}; invoke(t243861, NM(1126), SITE(154410), t243862, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103306, SITE(154411)))) {
return Value(0.0);
}
Value due2_103308 = ({ const Value t243865 = ({ const Value t243863 = l_103306; ({ const Value t243864[] = {Value(function(w17503, "", 1, {}, 2))}; invoke(t243863, NM(70), SITE(154412), t243864, uint32_t(1)); }); }); ({ const Value t243866[] = {Value(function(w17504, "", 2, {}, 2))}; invoke(t243865, NM(78), SITE(154413), t243866, uint32_t(1)); }); });
double n3_103309 = 0.0; double sum5_103310 = 0.0;
for (Walk t243867(due2_103308); t243867.next();) { Value q2_103344 = t243867.now();
{
double S44_103345 = ({ Value t243874 = ({ const Value t243868 = self; ({ const Value t243869[] = {q2_103344}; invoke(t243868, NM(111), SITE(154414), t243869, uint32_t(1)); }); }); Jmax(num(t243874), num((truthy(({ const Value t243873 = get(q2_103344, NM(174), SITE(154417)); !truthy(t243873) ? t243873 : Value(({ Value t243872 = get(get(q2_103344, NM(174), SITE(154418)), NM(4), SITE(154419)); less(t243872, Value((2.0 * num(({ const Value t243870 = self; ({ const Value t243871[] = {q2_103344}; invoke(t243870, NM(111), SITE(154420), t243871, uint32_t(1)); }); })))), 2); })); })) ? get(get(q2_103344, NM(174), SITE(154415)), NM(4), SITE(154416)) : Value(0.0)))); });
if (truthy(({ const bool t243878 = ({ double t243875 = n3_103309; (t243875 >= G.BUDGET_4805); }); t243878 ? Value(t243878) : ({ const double t243877 = n3_103309; !truthy(t243877) ? Value(t243877) : Value(({ double t243876 = (sum5_103310 + (S44_103345 * S44_103345)); (t243876 > G.POINTS_4806); })); }); }))) {
break;
}
(n3_103309 = (n3_103309 + 1.0));
(void)(sum5_103310 = (sum5_103310 + (S44_103345 * S44_103345)));
(void)({ const Value t243879 = self; ({ const Value t243880[] = {K2_103299, q2_103344}; invoke(t243879, NM(193), SITE(154421), t243880, uint32_t(2)); }); });
}
}
const Value t243881 = self; needObject(t243881); Value gl_103311 = get(t243881, NM(522), SITE(154422)); Value d_103312 = get(t243881, NM(550), SITE(154423));
(void)({ const Value t243882 = l_103306; set(self, NM(143), t243882, SITE(154424)); t243882; });
(void)({ const Value t243883 = gl_103311; ({ const Value t243884[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243883, NM(76), SITE(154425), t243884, uint32_t(2)); }); });
(void)({ const Value t243885 = gl_103311; ({ const Value t243886[] = {TX(13955), listed({Value(0.0), Value(1.0), Value((G.FAR10_4808 * 1.25)), Value(0.0)})}; invoke(t243885, NM(76), SITE(154426), t243886, uint32_t(2)); }); });
(void)({ const Value t243887 = l_103306; ({ const Value t243888[] = {Value(function(w17505, "", 2, {}, 2))}; invoke(t243887, NM(78), SITE(154427), t243888, uint32_t(1)); }); });
for (Walk t243889(l_103306); t243889.next();) { Value q2_103348 = t243889.now();
{
if (!truthy(get(q2_103348, NM(174), SITE(154428)))) {
continue;
}
double S44_103349 = ({ Value t243890 = get(get(q2_103348, NM(174), SITE(154429)), NM(4), SITE(154430)); (num(t243890) / num(get(q2_103348, NM(1420), SITE(154431)))); }); double x02_103350 = ((-S44_103349) / 2.0); double x12_103351 = (S44_103349 / 2.0); double y02_103352 = (-num(get(q2_103348, NM(3582), SITE(154432)))); double y12_103353 = (S44_103349 - num(get(q2_103348, NM(3582), SITE(154433)))); double x_103354 = ({ Value t243891 = get(q2_103348, NM(7), SITE(154434)); (num(t243891) - num(element(eye5_103304, 0.0))); }); double y_103355 = ({ Value t243892 = get(q2_103348, NM(8), SITE(154435)); (num(t243892) - num(element(eye5_103304, 1.0))); }); double z_103356 = ({ Value t243893 = get(q2_103348, NM(4), SITE(154436)); (num(t243893) - num(element(eye5_103304, 2.0))); }); double a2_103357 = ({ const double t243894 = Jhypot(x_103354, z_103356); truthy(t243894) ? t243894 : 1.0; }); double cx_103358 = ((-z_103356) / a2_103357); double cz_103359 = (x_103354 / a2_103357);
double j_103360 = 0.0;
for (Walk t243895(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243895.next();) { const Value t243896 = listOf(t243895.now()); Value u_103361 = element(t243896, 0.0); Value v_103362 = element(t243896, 1.0);
{
double X_103363 = (truthy(u_103361) ? x12_103351 : x02_103350);
(void)({ const double t243898 = (x_103354 + (cx_103358 * X_103363)); put(d_103312, Value(({ const double t243897 = j_103360; j_103360 = (t243897 + 1.0); t243897; })), Value(t243898)); t243898; });
(void)({ double t243901 = ({ const double t243899 = j_103360; j_103360 = (t243899 + 1.0); t243899; }); ({ const double t243900 = (y_103355 + (truthy(v_103362) ? y02_103352 : y12_103353)); put(d_103312, Value(t243901), Value(t243900)); t243900; }); });
(void)({ const double t243903 = (z_103356 + (cz_103359 * X_103363)); put(d_103312, Value(({ const double t243902 = j_103360; j_103360 = (t243902 + 1.0); t243902; })), Value(t243903)); t243903; });
(void)({ const Value t243905 = u_103361; put(d_103312, Value(({ const double t243904 = j_103360; j_103360 = (t243904 + 1.0); t243904; })), t243905); t243905; });
(void)({ const Value t243907 = v_103362; put(d_103312, Value(({ const double t243906 = j_103360; j_103360 = (t243906 + 1.0); t243906; })), t243907); t243907; });
}
}
(void)({ const Value t243908 = gl_103311; ({ const Value t243909[] = {get(q2_103348, NM(174), SITE(154437))}; invoke(t243908, NM(1132), SITE(154438), t243909, uint32_t(1)); }); });
(void)({ const Value t243910 = gl_103311; ({ const Value t243911[] = {TX(2617), d_103312, Value(30.0)}; invoke(t243910, NM(1015), SITE(154439), t243911, uint32_t(3)); }); });
}
}
(void)({ const Value t243912 = gl_103311; ({ const Value t243913[] = {TX(13955), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t243912, NM(76), SITE(154440), t243913, uint32_t(2)); }); });
return lengthOf(l_103306, SITE(154441));
}
// share8 147564
Value w17605(const Call& c) { Globals& G = *now_; (void)c;     Value b_104073 = c[0]; Value wet7_104074 = c[1]; 
return ({ const Value t245660[] = {Value((1.0 - ({ double t245661 = (G.DARK14_4867 * Jmin(1.0, num(b_104073))); (t245661 * (1.0 - (0.5 * num(wet7_104074)))); })))}; call(G.one10_4862, undefined, t245660, uint32_t(1)); });
}
// dumb 147820
Value w17609(const Call& c) { (void)c;     Value p_104090 = c[0]; Value lit8_104091 = c[1]; 
return Value((!!truthy(get(p_104090, NM(393), SITE(155869))) && less(lit8_104091, Value(0.1), 2)));
}
// function 149116
Value w17721(const Call& c) { (void)c;     Value a2_104794 = c[0]; Value b_104795 = c[1]; 
return Value(({ Value t247986 = get(b_104795, NM(103), SITE(157957)); (num(t247986) - num(get(a2_104794, NM(103), SITE(157958)))); }));
}
// function 149342
Value w17751(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_104693 = c.fn->held_()[0]; const Value g_104694 = c.fn->held_()[1]; const Value s2_104692 = c.fn->held_()[2]; const Value me_104706 = c.fn->held_()[3]; const bool hood_104701 = truthy(c.fn->held_()[4]); Box* hd_104703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_104700 = truthy(c.fn->held_()[6]); const Value off3_104713 = c.fn->held_()[7]; const Value f3_104727 = c.fn->held_()[8]; const Value h4_104691 = c.fn->held_()[9];   
return ({ const Value t248098 = self; ({ const Value t248099[] = {gl_104693, g_104694, s2_104692, me_104706, ({ const bool t248100 = hood_104701; !t248100 ? Value(t248100) : hd_104703->v; }), Value(cock_104700), off3_104713, Value((num(f3_104727) / num(h4_104691)))}; invoke(t248098, NM(1055), SITE(158052), t248099, uint32_t(8)); }); });
}
// hex11 149931
Value w17806(const Call& c) { (void)c;     Value s2_105323 = c[0]; 
Value q2_105324 = ({ const Value t249129 = regex(TX(13933), "i"); ({ const Value t249130[] = {({ const Value t249131 = s2_105323; truthy(t249131) ? t249131 : TX(2); })}; invoke(t249129, NM(553), SITE(158931), t249130, uint32_t(1)); }); });
return (truthy(q2_105324) ? ({ const Value t249132 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t249133[] = {Value(function(w17807, "", 1, {q2_105324}, 2))}; invoke(t249132, NM(16), SITE(158932), t249133, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// wet 150686
Value w17876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_105754 = c[0]; Value q2_105755 = c[1]; 
Value s2_105756 = get(self, NM(806), SITE(159962)); Value p_105757 = get(self, NM(124), SITE(159963));
if ((!truthy(p_105757) || !truthy(s2_105756))) {
return undefined;
}
if (!truthy(get(self, NM(3733), SITE(159964)))) {
{
Value H7_105778 = get(q2_105755, NM(501), SITE(159965)); bool dry6_105779 = !!truthy(({ const Value t250235 = get(H7_105778, NM(720), SITE(159966)); truthy(t250235) ? t250235 : get(H7_105778, NM(565), SITE(159967)); })); Value all6_105780 = (dry6_105779 ? Value(0.0) : ({ const Value t250236 = get(H7_105778, NM(489), SITE(159968)); truthy(t250236) ? t250236 : Value(0.0); })); Value sn_105781 = ({ const Value t250237 = get(H7_105778, NM(1106), SITE(159969)); truthy(t250237) ? t250237 : Value(0.0); });
(void)({ const Value t250238 = self; ({ const Value t250239[] = {Value((num(all6_105780) * (1.0 - num(sn_105781)))), Value((num(all6_105780) * num(sn_105781))), Value(dry6_105779), made(SHAPE(2445), {({ const Value t250240 = get(H7_105778, NM(490), SITE(159970)); !t250240.none() ? t250240 : Value(12.0); }), ({ const Value t250241 = get(H7_105778, NM(534), SITE(159971)); truthy(t250241) ? t250241 : Value(0.0); }), Value((truthy(({ const bool t250242 = less(get(H7_105778, NM(899), SITE(159972)), Value(0.05), 1); t250242 ? Value(t250242) : get(q2_105755, NM(1409), SITE(159973)); })) ? 1.0 : 0.15))})}; invoke(t250238, NM(681), SITE(159974), t250239, uint32_t(4)); }); });
}
}
(void)({ const double t250243 = 0.0; set(get(self, NM(149), SITE(159975)), NM(82), Value(t250243), SITE(159976)); t250243; });
if (!truthy(get(self, NM(126), SITE(159977)))) {
return undefined;
}
Value g_105758 = get(gl_105754, NM(127), SITE(159978)); const Value t250244 = self; needObject(t250244); Value D11_105759 = get(t250244, NM(1079), SITE(159979)); Value out10_105760 = get(t250244, NM(143), SITE(159980)); bool water5_105761 = less(get(self, NM(126), SITE(159981)), Value(30.0), 1); Value J4_105762 = ({ Value t250246; t250246 = ({ const Value t250247 = get(q2_105755, NM(3193), SITE(159982)); if (t250247.none()) goto L250245; get(t250247, NM(1578), SITE(159983)); }); L250245: t250246; }); Value k_105763 = get(s2_105756, NM(152), SITE(159984)); double F6_105764 = (70.0 * num(k_105763)); double m3_105765 = (truthy(get(q2_105755, NM(12), SITE(159985))) ? (-1.0) : 1.0); double w2_105766 = (num(get(q2_105755, NM(4), SITE(159986))) / 2.0); double hy2_105767 = ({ Value t250248 = get(q2_105755, NM(852), SITE(159987)); (num(t250248) - num(get(self, NM(882), SITE(159988)))); }); double dx_105768 = (truthy(J4_105762) ? ((m3_105765 * num(get(J4_105762, NM(7), SITE(159989)))) * F6_105764) : 0.0); double dy_105769 = (truthy(J4_105762) ? ({ double t250251 = ((-num(get(J4_105762, NM(8), SITE(159990)))) * F6_105764); (t250251 + ({ double t250250 = Jpow(num(({ const Value t250249 = get(get(q2_105755, NM(3193), SITE(159991)), NM(1139), SITE(159992)); truthy(t250249) ? t250249 : Value(0.0); })), 2.0); (t250250 * num(get(q2_105755, NM(140), SITE(159993)))); })); }) : 0.0); double z_105770 = (truthy(J4_105762) ? ({ double t250253 = (1.0 / (1.0 - num(({ const Value t250252[] = {Value((num(get(J4_105762, NM(450), SITE(159994))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp16_4986, undefined, t250252, uint32_t(3)); })))); Jmax(t250253, (1.0 + ((2.0 * std::fabs(dx_105768)) / num(get(q2_105755, NM(4), SITE(159995)))))); }) : 1.0); double edge8_105771 = (2.0 / num(k_105763));
double n3_105772 = 0.0;
const Value t250254 = self; needObject(t250254); Value old3_105773 = get(t250254, NM(456), SITE(159996)); Value face7_105774 = get(t250254, NM(169), SITE(159997)); Value seat3_105775 = (truthy(J4_105762) ? TX(2) : glue({get(self, NM(1141), SITE(159998)), TX(67), k_105763, TX(67), get(s2_105756, NM(58), SITE(159999)), TX(67), Value(hy2_105767), TX(67), get(q2_105755, NM(4), SITE(160000)), TX(67), get(q2_105755, NM(140), SITE(160001)), TX(67), get(s2_105756, NM(2824), SITE(160002)), TX(67), Value(m3_105765)})); Value same_105776 = ({ const Value t250255 = seat3_105775; !truthy(t250255) ? t250255 : Value(equal(seat3_105775, get(self, NM(801), SITE(160003)))); });
(void)({ const Value t250256 = seat3_105775; set(self, NM(801), t250256, SITE(160004)); t250256; });
{ double i_105782 = 0.0;
for (; ({ double t250258 = i_105782; less(Value(t250258), get(self, NM(126), SITE(160005)), 0); }); (i_105782 = (i_105782 + 1.0))) {
{
double o_105783 = ({ double t250259 = i_105782; (t250259 * G.S21_4990); }); double O2_105784 = (i_105782 * 4.0); Value r4_105785 = element(D11_105759, (o_105783 + 2.0)); Value kind3_105786 = element(D11_105759, (o_105783 + 7.0)); double go4_105787 = (truthy(({ const Value t250260 = element(D11_105759, (o_105783 + 4.0)); truthy(t250260) ? t250260 : element(D11_105759, (o_105783 + 5.0)); })) ? 1.0 : 0.0);
if (truthy(({ const Value t250267 = ({ const Value t250266 = ({ const Value t250264 = ({ const Value t250262 = ({ const Value t250261 = same_105776; !truthy(t250261) ? t250261 : Value(!truthy(go4_105787)); }); !truthy(t250262) ? t250262 : Value(!truthy(element(old3_105773, (O2_105784 + 3.0)))); }); !truthy(t250264) ? t250264 : Value(({ Value t250263 = element(old3_105773, O2_105784); equal(t250263, element(D11_105759, o_105783)); })); }); !truthy(t250266) ? t250266 : Value(({ Value t250265 = element(old3_105773, (O2_105784 + 1.0)); equal(t250265, element(D11_105759, (o_105783 + 1.0))); })); }); !truthy(t250267) ? t250267 : Value((std::fabs((num(element(old3_105773, (O2_105784 + 2.0))) - num(r4_105785))) < 0.006)); }))) {
{
if (!truthy(element(face7_105774, i_105782))) {
continue;
}
(n3_105772 = (n3_105772 + 1.0));
if (less(element(face7_105774, i_105782), Value(1.0), 1)) {
{
(void)({ const Value t250268 = p_105757; ({ const Value t250269[] = {element(D11_105759, o_105783), element(D11_105759, (o_105783 + 1.0))}; invoke(t250268, NM(428), SITE(160006), t250269, uint32_t(2)); }); });
(void)({ const Value t250270 = get(self, NM(149), SITE(160007)); ({ const Value t250271[] = {get(p_105757, NM(477), SITE(160008)), get(p_105757, NM(560), SITE(160009)), Value((num(r4_105785) * num(get(p_105757, NM(2909), SITE(160010))))), Value((num(r4_105785) * num(get(p_105757, NM(2908), SITE(160011)))))}; invoke(t250270, NM(2), SITE(160012), t250271, uint32_t(4)); }); });
}
}
continue;
}
}
(void)({ const Value t250272 = element(D11_105759, o_105783); put(old3_105773, Value(O2_105784), t250272); t250272; });
(void)({ const Value t250273 = element(D11_105759, (o_105783 + 1.0)); put(old3_105773, Value((O2_105784 + 1.0)), t250273); t250273; });
(void)({ const Value t250274 = r4_105785; put(old3_105773, Value((O2_105784 + 2.0)), t250274); t250274; });
(void)({ const double t250275 = go4_105787; put(old3_105773, Value((O2_105784 + 3.0)), Value(t250275)); t250275; });
double v_105788 = (i_105782 * 48.0);
(void)({ const Value t250276 = p_105757; ({ const Value t250277[] = {element(D11_105759, o_105783), element(D11_105759, (o_105783 + 1.0))}; invoke(t250276, NM(428), SITE(160013), t250277, uint32_t(2)); }); });
Value x_105789 = get(p_105757, NM(477), SITE(160014)); Value y_105790 = get(p_105757, NM(560), SITE(160015));
(void)({ const double t250278 = 0.0; put(face7_105774, Value(i_105782), Value(t250278)); t250278; });
Value px3_105791 = ({ Value t250279 = get(s2_105756, NM(58), SITE(160016)); add(t250279, Value((num(x_105789) * num(k_105763)))); }); Value py2_105792 = Value((hy2_105767 - (num(y_105790) * num(k_105763))));
bool low9_105793 = less(y_105790, Value((num(({ const Value t250280 = p_105757; ({ const Value t250281[] = {x_105789, Value(0.0)}; invoke(t250280, NM(159), SITE(160017), t250281, uint32_t(2)); }); })) - 0.3)), 0); bool near14_105794 = (((!low9_105793 && less(y_105790, add(({ const Value t250282 = p_105757; ({ const Value t250283[] = {x_105789, Value(1.0)}; invoke(t250282, NM(159), SITE(160018), t250283, uint32_t(2)); }); }), r4_105785), 0)) && less(r4_105785, Value(0.12), 1)) && !equal(kind3_105786, Value(3.0)));
if (near14_105794) {
(void)({ const Value t250284 = get(self, NM(149), SITE(160019)); ({ const Value t250285[] = {x_105789, y_105790, Value((num(r4_105785) * num(get(p_105757, NM(2909), SITE(160020))))), Value((num(r4_105785) * num(get(p_105757, NM(2908), SITE(160021)))))}; invoke(t250284, NM(2), SITE(160022), t250285, uint32_t(4)); }); });
}
if (((((low9_105793 || ({ Value t250286 = px3_105791; less(t250286, Value(((-edge8_105771) * num(k_105763))), 0); })) || ({ Value t250288 = px3_105791; less(t250288, ({ Value t250287 = get(q2_105755, NM(4), SITE(160023)); add(t250287, Value((edge8_105771 * num(k_105763)))); }), 1); })) || ({ Value t250289 = py2_105792; less(t250289, Value(((-edge8_105771) * num(k_105763))), 0); })) || ({ Value t250290 = py2_105792; less(t250290, get(q2_105755, NM(140), SITE(160024)), 1); }))) {
{
(void)({ const Value t250291 = out10_105760; ({ const Value t250292[] = {Value(0.0), Value(v_105788), Value((v_105788 + 48.0))}; invoke(t250291, NM(204), SITE(160025), t250292, uint32_t(3)); }); });
if (near14_105794) {
(void)({ const double t250293 = (-999.0); put(old3_105773, Value(O2_105784), Value(t250293)); t250293; });
}
continue;
}
}
(void)({ const double t250294 = (near14_105794 ? 2.0 : 1.0); put(face7_105774, Value(i_105782), Value(t250294)); t250294; });
(n3_105772 = (n3_105772 + 1.0));
if (truthy(J4_105762)) {
{
(void)(px3_105791 = Value(((((num(px3_105791) - w2_105766) * z_105770) + w2_105766) + dx_105768)));
(void)(py2_105792 = add(({ double t250296 = (({ Value t250295 = py2_105792; (num(t250295) - num(get(q2_105755, NM(852), SITE(160026)))); }) * z_105770); add(Value(t250296), get(q2_105755, NM(852), SITE(160027))); }), Value(dy_105769)));
}
}
Value vu_105795 = element(D11_105759, (o_105783 + 4.0)); Value vw_105796 = element(D11_105759, (o_105783 + 5.0)); double V5_105797 = ({ Value t250297 = vu_105795; Jhypot(num(t250297), num(vw_105796)); }); Value a2_105798 = r4_105785; Value b_105799 = r4_105785;
if (equal(kind3_105786, Value(3.0))) {
{
(void)(a2_105798 = Value(V5_105797));
(void)(b_105799 = r4_105785);
}
} else {
if ((V5_105797 > 0.5)) {
{
double l_105809 = Jmin(0.9, (V5_105797 * 0.03));
(void)(a2_105798 = Value((num(r4_105785) * (1.0 + l_105809))));
(void)(b_105799 = Value((num(r4_105785) * (1.0 - (0.25 * l_105809)))));
}
} else {
{
(void)(V5_105797 = 1.0);
(void)(vu_105795 = Value(0.0));
(void)(vw_105796 = Value(1.0));
(void)(a2_105798 = Value((num(r4_105785) * (1.0 + (0.22 * num(element(D11_105759, (o_105783 + 3.0))))))));
}
}
}
(void)(vu_105795 = Value(({ Value t250298 = vu_105795; (num(t250298) / V5_105797); })));
(void)(vw_105796 = Value(({ Value t250299 = vw_105796; (num(t250299) / V5_105797); })));
double A3_105800 = (num(k_105763) * z_105770); double ax2_105801 = (({ double t250301 = ({ Value t250300 = vu_105795; (num(t250300) * num(get(p_105757, NM(2909), SITE(160028)))); }); (t250301 * num(a2_105798)); }) * A3_105800); double ay2_105802 = (({ double t250303 = ({ double t250302 = (-num(vw_105796)); (t250302 * num(get(p_105757, NM(2908), SITE(160029)))); }); (t250303 * num(a2_105798)); }) * A3_105800); double bx4_105803 = (({ double t250305 = ({ double t250304 = (-num(vw_105796)); (t250304 * num(get(p_105757, NM(2909), SITE(160030)))); }); (t250305 * num(b_105799)); }) * A3_105800); double by3_105804 = (({ double t250307 = ({ double t250306 = (-num(vu_105795)); (t250306 * num(get(p_105757, NM(2908), SITE(160031)))); }); (t250307 * num(b_105799)); }) * A3_105800); double big4_105805 = (Jmax(0.35, Jmin(Jhypot(ax2_105801, ay2_105802), Jhypot(bx4_105803, by3_105804))) * num(get(s2_105756, NM(2824), SITE(160032)))); double cu_105806 = ({ Value t250308 = px3_105791; (num(t250308) / num(get(q2_105755, NM(4), SITE(160033)))); }); double cv_105807 = (1.0 - ({ Value t250309 = py2_105792; (num(t250309) / num(get(q2_105755, NM(140), SITE(160034)))); })); double code_105808 = ({ double t250310 = (num(kind3_105786) * 8.0); (t250310 + (num(element(D11_105759, (o_105783 + 3.0))) * 0.99)); });
{ double c2_105810 = 0.0; double e__105811 = v_105788;
for (; (c2_105810 < 6.0); (c2_105810 = (c2_105810 + 1.0)), (void)(e__105811 = (e__105811 + 8.0))) {
{
double t2_105812 = ((((c2_105810 == 0.0) || (c2_105810 == 3.0)) || (c2_105810 == 5.0)) ? (-1.0) : 1.0); double e_105813 = (((c2_105810 < 2.0) || (c2_105810 == 3.0)) ? (-1.0) : 1.0); double X_105814 = ((({ Value t250312 = add(add(px3_105791, Value((ax2_105801 * t2_105812))), Value((bx4_105803 * e_105813))); (num(t250312) / num(get(q2_105755, NM(4), SITE(160035)))); }) * 2.0) - 1.0); double Y_105815 = (1.0 - (({ Value t250313 = add(add(py2_105792, Value((ay2_105802 * t2_105812))), Value((by3_105804 * e_105813))); (num(t250313) / num(get(q2_105755, NM(140), SITE(160036)))); }) * 2.0));
(void)({ const double t250314 = (X_105814 * m3_105765); put(out10_105760, Value(e__105811), Value(t250314)); t250314; });
(void)({ const double t250315 = Y_105815; put(out10_105760, Value((e__105811 + 1.0)), Value(t250315)); t250315; });
(void)({ const double t250316 = t2_105812; put(out10_105760, Value((e__105811 + 2.0)), Value(t250316)); t250316; });
(void)({ const double t250317 = e_105813; put(out10_105760, Value((e__105811 + 3.0)), Value(t250317)); t250317; });
(void)({ const double t250318 = ((m3_105765 < 0.0) ? (1.0 - cu_105806) : cu_105806); put(out10_105760, Value((e__105811 + 4.0)), Value(t250318)); t250318; });
(void)({ const double t250319 = cv_105807; put(out10_105760, Value((e__105811 + 5.0)), Value(t250319)); t250319; });
(void)({ const double t250320 = big4_105805; put(out10_105760, Value((e__105811 + 6.0)), Value(t250320)); t250320; });
(void)({ const double t250321 = code_105808; put(out10_105760, Value((e__105811 + 7.0)), Value(t250321)); t250321; });
}
} }
}
} }
if (!truthy(n3_105772)) {
return undefined;
}
Value t_105777 = get(gl_105754, NM(2079), SITE(160037));
if ((((!truthy(t_105777) || ({ Value t250322 = get(t_105777, NM(4), SITE(160038)); !equal(t250322, get(get(gl_105754, NM(872), SITE(160039)), NM(29), SITE(160040))); })) || ({ Value t250323 = get(t_105777, NM(140), SITE(160041)); !equal(t250323, get(get(gl_105754, NM(872), SITE(160042)), NM(42), SITE(160043))); })) || (water5_105761 && (({ Value t250324 = get(q2_105755, NM(126), SITE(160044)); (num(t250324) - num(get(t_105777, NM(81), SITE(160045)))); }) > 3.0)))) {
(void)(t_105777 = ({ const Value t250325 = gl_105754; invoke(t250325, NM(3680), SITE(160046), nullptr, uint32_t(0)); }));
}
(void)({ const Value t250326 = g_105758; ({ const Value t250327[] = {get(g_105758, NM(3543), SITE(160047))}; invoke(t250326, NM(1984), SITE(160048), t250327, uint32_t(1)); }); });
(void)({ const Value t250328 = g_105758; ({ const Value t250329[] = {get(g_105758, NM(1826), SITE(160049))}; invoke(t250328, NM(1827), SITE(160050), t250329, uint32_t(1)); }); });
(void)({ const Value t250330 = gl_105754; ({ const Value t250331[] = {TX(14023), made(SHAPE(2446), {Value(5.0), get(get(gl_105754, NM(872), SITE(160051)), NM(29), SITE(160052))})}; invoke(t250330, NM(839), SITE(160053), t250331, uint32_t(2)); }); });
(void)({ const Value t250332 = gl_105754; ({ const Value t250333[] = {t_105777, Value(5.0)}; invoke(t250332, NM(1132), SITE(160054), t250333, uint32_t(2)); }); });
(void)({ const Value t250334 = gl_105754; ({ const Value t250335[] = {TX(14023), out10_105760, Value((num(get(self, NM(126), SITE(160055))) * 48.0))}; invoke(t250334, NM(1015), SITE(160056), t250335, uint32_t(3)); }); });
(void)({ const Value t250336 = g_105758; ({ const Value t250337[] = {get(g_105758, NM(3543), SITE(160057))}; invoke(t250336, NM(1827), SITE(160058), t250337, uint32_t(1)); }); });
return undefined;
}
// function 152164
Value w17980(const Call& c) { (void)c;   const double up6_106287 = num(c.fn->held_()[0]);  Value v_106290 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106290) * up6_106287))) | i32(0.0)));
}
// flatDrop 152172
Value w17981(const Call& c) { Globals& G = *now_; (void)c;     Value i_106293 = c[0]; Value at19_106294 = c[1]; 
Value w_106295 = ({ Value t251281 = get(element(G.ART2_708, i_106293), NM(236), SITE(160647)); element(t251281, (truthy(at19_106294) ? (num(lengthOf(get(element(G.ART2_708, i_106293), NM(236), SITE(160648)), SITE(160649))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t251282 = get(w_106295, NM(61), SITE(160650)); (num(t251282) - num(get(w_106295, NM(68), SITE(160651)))); }) - 0.045)));
}
// beam 153075
Value w18043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106712 = c[0]; Value v_106713 = c[1]; 
Value k_106714 = get(v_106713, NM(152), SITE(162093));
{ double i_106715 = 0.0;
for (; (i_106715 < 2.0); (i_106715 = (i_106715 + 1.0))) {
{
double m3_106716 = (truthy(i_106715) ? 0.0 : (-0.178)); bool on14_106717 = (less(get(self, NM(166), SITE(162094)), Value((m3_106716 - 0.02)), 3) && (({ Value t252994 = get(self, NM(166), SITE(162095)); (num(t252994) - ({ Value t252993 = get(get(self, NM(3459), SITE(162096)), NM(166), SITE(162097)); (num(t252993) - num(get(get(self, NM(3459), SITE(162098)), NM(394), SITE(162099)))); })); }) < m3_106716)); Value p_106718 = ({ const Value t252995 = v_106713; ({ const Value t252996[] = {Value(m3_106716)}; invoke(t252995, NM(477), SITE(162100), t252996, uint32_t(1)); }); }); double h4_106719 = Jmax(4.0, (0.1 * num(k_106714)));
(void)({ const Value t252997 = TX(2925); set(x_106712, NM(289), t252997, SITE(162101)); t252997; });
(void)({ const double t252998 = 1.0; set(x_106712, NM(290), Value(t252998), SITE(162102)); t252998; });
(void)({ const Value t252999 = x_106712; invoke(t252999, NM(119), SITE(162103), nullptr, uint32_t(0)); });
(void)({ const Value t253000 = x_106712; ({ const Value t253001[] = {p_106718, get(v_106713, NM(8), SITE(162104))}; invoke(t253000, NM(326), SITE(162105), t253001, uint32_t(2)); }); });
(void)({ const Value t253002 = x_106712; ({ const Value t253003[] = {p_106718, Value((num(get(v_106713, NM(8), SITE(162106))) - h4_106719))}; invoke(t253002, NM(276), SITE(162107), t253003, uint32_t(2)); }); });
(void)({ const Value t253004 = x_106712; invoke(t253004, NM(291), SITE(162108), nullptr, uint32_t(0)); });
(void)({ const Value t253005 = (on14_106717 ? TX(328) : TX(2620)); set(x_106712, NM(27), t253005, SITE(162109)); t253005; });
(void)({ const Value t253006 = x_106712; invoke(t253006, NM(119), SITE(162110), nullptr, uint32_t(0)); });
(void)({ const Value t253007 = x_106712; ({ const Value t253008[] = {p_106718, Value((num(get(v_106713, NM(8), SITE(162111))) - h4_106719)), Value(Jmax(1.1, (0.04 * num(k_106714)))), Value(0.0), Value(G.TAU63_5012)}; invoke(t253007, NM(275), SITE(162112), t253008, uint32_t(5)); }); });
(void)({ const Value t253009 = x_106712; invoke(t253009, NM(204), SITE(162113), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fold 153371
Value w18054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106853 = c[0]; Value ox_106854 = c[1]; Value y_106855 = c[2]; Value k_106856 = c[3]; Value c2_106857 = c[4]; Value o_106858 = c[5]; 
Value g_106859 = get(self, NM(3459), SITE(162485)); Value f3_106860 = get(c2_106857, NM(116), SITE(162486)); Value s2_106861 = get(c2_106857, NM(492), SITE(162487)); bool bus_106862 = equal(get(self, NM(83), SITE(162488)), TX(769)); double split4_106863 = (bus_106862 ? 0.01 : ((num(get(g_106859, NM(3463), SITE(162489))) * 2.0) + 0.03)); Value H7_106864 = add(get(g_106859, NM(227), SITE(162490)), Value(1.2)); double wA_106865 = (({ Value t253377 = get(g_106859, NM(149), SITE(162491)); (num(t253377) - num(get(g_106859, NM(3463), SITE(162492)))); }) - 0.05); double wB_106866 = ({ Value t253379 = get(g_106859, NM(166), SITE(162493)); Jmin(num(t253379), num(add(({ Value t253378 = get(g_106859, NM(149), SITE(162494)); add(t253378, get(g_106859, NM(3463), SITE(162495))); }), Value(0.05)))); }); double cowl_106867 = (bus_106862 ? (num(get(g_106859, NM(166), SITE(162496))) - 0.75) : Jmax((wA_106865 - 0.4), ({ double t253380 = (num(get(g_106859, NM(166), SITE(162497))) - 1.9); (t253380 - (num(f3_106860) * 0.3)); }))); Value sev_106868 = ({ const Value t253381[] = {Value((num(f3_106860) / 0.8))}; call(G.clamp19_5017, undefined, t253381, uint32_t(1)); }); double room9_106869 = (num(get(g_106859, NM(166), SITE(162498))) - cowl_106867);
(void)({ const Value t253382 = x_106853; invoke(t253382, NM(35), SITE(162499), nullptr, uint32_t(0)); });
(void)({ const Value t253383 = x_106853; invoke(t253383, NM(119), SITE(162500), nullptr, uint32_t(0)); });
(void)({ const Value t253384 = x_106853; ({ const Value t253385[] = {add(ox_106854, Value(((num(get(g_106859, NM(394), SITE(162501))) - 1.0) * num(k_106856)))), Value((num(y_106855) - (num(H7_106864) * num(k_106856)))), Value(((((cowl_106867 - num(get(g_106859, NM(394), SITE(162502)))) + 1.0) * num(k_106856)) + 0.6)), Value(((num(H7_106864) * num(k_106856)) + 6.0))}; invoke(t253384, NM(120), SITE(162503), t253385, uint32_t(4)); }); });
(void)({ const Value t253386 = x_106853; invoke(t253386, NM(121), SITE(162504), nullptr, uint32_t(0)); });
(void)f301(x_106853, get(self, NM(495), SITE(162505)), ox_106854, y_106855, k_106856, o_106858);
(void)({ const Value t253387 = x_106853; invoke(t253387, NM(40), SITE(162506), nullptr, uint32_t(0)); });
double W9_106870 = (room9_106869 / 4.0); double sum5_106871 = (4.0 + (0.35 * num(({ Value t253390 = ({ Value t253389 = ({ Value t253388 = element(s2_106861, 0.0); add(t253388, element(s2_106861, 1.0)); }); add(t253389, element(s2_106861, 2.0)); }); add(t253390, element(s2_106861, 3.0)); })))); double rise_106872 = (bus_106862 ? 0.3 : 1.0);
double a2_106873 = cowl_106867; double h0_106874 = 0.0;
{ double i_106880 = 0.0;
for (; (i_106880 < 4.0); (i_106880 = (i_106880 + 1.0))) {
{
double h1_106881 = ((((i_106880 == 0.0) ? (0.13 * (1.0 + (0.4 * num(element(s2_106861, 4.0))))) : ((i_106880 == 1.0) ? (0.3 * (1.0 + (0.3 * num(element(s2_106861, 5.0))))) : ((i_106880 == 2.0) ? 0.1 : (-0.12)))) * num(sev_106868)) * rise_106872); double b2_106882 = ((i_106880 == 3.0) ? (num(get(g_106859, NM(166), SITE(162507))) - num(f3_106860)) : ({ double t253392 = a2_106873; (t253392 + Jmax((0.08 * W9_106870), (W9_106870 - ((num(f3_106860) * (1.0 + (0.35 * num(element(s2_106861, i_106880))))) / sum5_106871)))); }));
(void)({ const Value t253393 = self; ({ const Value t253394[] = {x_106853, ox_106854, y_106855, k_106856, o_106858, Value((cowl_106867 + (i_106880 * W9_106870))), Value((cowl_106867 + ((i_106880 + 1.0) * W9_106870))), Value(a2_106873), Value(Jmax((a2_106873 + 0.02), b2_106882)), Value(split4_106863), H7_106864, Value(h0_106874), Value(h1_106881)}; invoke(t253393, NM(3527), SITE(162508), t253394, uint32_t(13)); }); });
(void)(a2_106873 = Jmax((a2_106873 + 0.02), b2_106882));
(void)(h0_106874 = h1_106881);
}
} }
if (bus_106862) {
return undefined;
}
double over25_106875 = Jmax(0.0, (num(get(g_106859, NM(166), SITE(162509))) - wB_106866)); double t1_106876 = Jmin(num(f3_106860), (over25_106875 * 0.72)); double t2_106877 = (num(f3_106860) - t1_106876); double A3_106878 = Jmax((cowl_106867 + 0.02), (wA_106865 - t2_106877)); double B14_106879 = (A3_106878 + ((wB_106866 - wA_106865) * 0.97));
(void)({ const Value t253395 = self; ({ const Value t253396[] = {x_106853, ox_106854, y_106855, k_106856, o_106858, Value(cowl_106867), Value(wA_106865), Value(cowl_106867), Value(A3_106878), Value(0.0), Value(split4_106863), Value(0.0), Value((0.02 * num(sev_106868)))}; invoke(t253395, NM(3527), SITE(162510), t253396, uint32_t(13)); }); });
(void)({ const Value t253397 = self; ({ const Value t253398[] = {x_106853, ox_106854, y_106855, k_106856, o_106858, Value(wB_106866), get(g_106859, NM(166), SITE(162511)), Value(B14_106879), Value(Jmax((B14_106879 + 0.03), (num(get(g_106859, NM(166), SITE(162512))) - num(f3_106860)))), Value(0.0), Value(split4_106863), Value(0.0), Value(((-0.05) * num(sev_106868)))}; invoke(t253397, NM(3527), SITE(162513), t253398, uint32_t(13)); }); });
(void)({ const Value t253399 = self; ({ const Value t253400[] = {x_106853, ox_106854, y_106855, k_106856, o_106858, Value(wA_106865), Value(wB_106866), Value(A3_106878), Value(B14_106879), Value(0.0), Value(split4_106863), Value(0.0), Value(0.0)}; invoke(t253399, NM(3527), SITE(162514), t253400, uint32_t(13)); }); });
return undefined;
}
// function 154549
Value w18132(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107587 = num(c.fn->held_()[0]); const double H7_107588 = num(c.fn->held_()[1]); const double m3_107586 = num(c.fn->held_()[2]); const Value f3_107585 = c.fn->held_()[3]; const Value time_107583 = c.fn->held_()[4];  Value c2_107589 = c[0]; 
return ({ double t255220 = (num(({ const Value t255217 = get(get(self, NM(767), SITE(164100)), NM(578), SITE(164101)); truthy(t255217) ? t255217 : Value(0.0); })) * 0.2); f4789(c2_107589, Value((W9_107587 / 2.0)), (H7_107588 - 4.0), Value(m3_107586), f3_107585, time_107583, t255220, 0.0, ({ const Value t255219 = ({ const Value t255218 = get(get(self, NM(767), SITE(164102)), NM(296), SITE(164103)); !t255218.none() ? t255218 : get(self, NM(1114), SITE(164104)); }); !t255219.none() ? t255219 : Value(0.0); })); });
}
// X 154848
double f18161(double v_107666, Value box11_107659, Value m3_107662, Value k_107661) { 
return ({ double t255409 = (num(get(box11_107659, NM(4), SITE(164319))) / 2.0); (t255409 + ((v_107666 - num(m3_107662)) * num(k_107661))); });
}
// function 154963
Value w18178(const Call& c) { Globals& G = *now_; (void)c;   const Value v_107750 = c.fn->held_()[0]; const double kin5_107738 = num(c.fn->held_()[1]);  Value n3_107752 = c[0]; Value k_107753 = c[1]; 
return add(n3_107752, Value(((({ Value t255782 = element(v_107750, k_107753); (num(t255782) * num(element(G.LAMPS_347, k_107753))); }) - num(n3_107752)) * kin5_107738)));
}
// broken 155115
Value w18197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107804 = c[0]; Value rival_107805 = c[1]; Value dt_107806 = c[2]; Value s2_107807 = c[3]; 
Value sc_107808 = get(self, NM(2216), SITE(164821)); Value a2_107809 = ({ Value t255877 = G.ART2_708; element(t255877, get(self, NM(83), SITE(164822))); }); Value g_107810 = get(sc_107808, NM(3459), SITE(164823)); Value W9_107811 = ({ const Value t255879 = self; Value t255878 = get(t255879, NM(1568), SITE(164824)); if (!truthy(t255878)) { t255878 = construct(get(self, NM(3862), SITE(164826)), nullptr, uint32_t(0)); set(t255879, NM(1568), t255878, SITE(164825)); } t255878; }); Value l_107812 = Value(array());
if (truthy(({ const Value t255880 = get(sc_107808, NM(702), SITE(164827)); !truthy(t255880) ? t255880 : g_107810; }))) {
{
Value coat3_107823 = get(({ const Value t255881[] = {get(self, NM(83), SITE(164828))}; call(G.worn_383, undefined, t255881, uint32_t(1)); }), NM(186), SITE(164829)); Value k_107824 = add(add(get(self, NM(83), SITE(164830)), TX(254)), coat3_107823);
if (!equal(({ Value t255883; t255883 = ({ const Value t255884 = get(W9_107811, NM(186), SITE(164831)); if (t255884.none()) goto L255882; get(t255884, NM(80), SITE(164832)); }); L255882: t255883; }), k_107824)) {
(void)({ const Value t255885 = W9_107811; ({ const Value t255886[] = {({ Obj* t255887 = object(2); copyInto(t255887, ({ Value t255888 = get(self, NM(83), SITE(164833)); Value t255889 = get(sc_107808, NM(83), SITE(164834)); f18198(t255888, t255889, get(sc_107808, NM(678), SITE(164835)), coat3_107823, k_107824); })); t255887->put(NM(2148), Value(({ Value t255891 = get(get(sc_107808, NM(186), SITE(164836)), NM(2148), SITE(164837)); (num(t255891) - (num(({ Value t255890 = get(g_107810, NM(166), SITE(164838)); add(t255890, get(g_107810, NM(394), SITE(164839))); })) / 2.0)); }))); Value{t255887}; })}; invoke(t255885, NM(1141), SITE(164840), t255886, uint32_t(1)); }); });
}
(void)({ const Value t255892 = W9_107811; ({ const Value t255893[] = {sc_107808, Value(({ Value t255898 = ({ Value t255895 = get(sc_107808, NM(321), SITE(164841)); add(t255895, Value((num(({ Value t255894 = get(g_107810, NM(166), SITE(164842)); add(t255894, get(g_107810, NM(394), SITE(164843))); })) / 2.0))); }); (num(t255898) - ({ Value t255897 = ({ const Value t255896 = get(t_107804, NM(1912), SITE(164844)); truthy(t255896) ? t255896 : Value(0.0); }); (num(t255897) - (num(lengthOf(a2_107809, SITE(164845))) / 2.0)); })); })), dt_107806}; invoke(t255892, NM(2706), SITE(164846), t255893, uint32_t(3)); }); });
(void)({ const Value t255899 = l_107812; ({ const Value t255900[] = {listed({W9_107811, made(SHAPE(2503), {s2_107807, Value(0.0)})})}; invoke(t255899, NM(2), SITE(164847), t255900, uint32_t(1)); }); });
}
}
Value V5_107814 = ({ const Value t255902 = self; Value t255901 = get(t255902, NM(3864), SITE(164848)); if (!truthy(t255901)) { t255901 = construct(get(self, NM(3862), SITE(164850)), nullptr, uint32_t(0)); set(t255902, NM(3864), t255901, SITE(164849)); } t255901; });
if (truthy(({ const Value t255906 = ({ const Value t255904 = rival_107805; !truthy(t255904) ? t255904 : Value(({ Value t255903 = get(rival_107805, NM(2161), SITE(164851)); !equal(t255903, ({ 0.0; undefined; })); })); }); !truthy(t255906) ? t255906 : Value(({ Value t255905 = get(rival_107805, NM(1912), SITE(164852)); less(t255905, get(rival_107805, NM(2161), SITE(164853)), 3); })); }))) {
{
Value i_107825 = get(rival_107805, NM(83), SITE(164854)); Value A3_107826 = element(G.ART2_708, i_107825); Value k_107827 = add(i_107825, get(rival_107805, NM(91), SITE(164855)));
if (!equal(({ Value t255908; t255908 = ({ const Value t255909 = get(V5_107814, NM(186), SITE(164856)); if (t255909.none()) goto L255907; get(t255909, NM(80), SITE(164857)); }); L255907: t255908; }), k_107827)) {
(void)({ const Value t255910 = V5_107814; ({ const Value t255911[] = {({ Obj* t255912 = object(2); copyInto(t255912, ({ Value t255916 = (equal(i_107825, Value(5.0)) ? TX(13907) : (less(lengthOf(A3_107826, SITE(164858)), Value(2.6), 0) ? TX(772) : TX(2743))); f18198(i_107825, t255916, Value(2000.0), ({ Value t255914; t255914 = ({ const Value t255915 = get(rival_107805, NM(1227), SITE(164859)); if (t255915.none()) goto L255913; get(t255915, NM(186), SITE(164860)); }); L255913: t255914; }), k_107827); })); t255912->put(NM(2148), Value((num(lengthOf(A3_107826, SITE(164861))) * 0.22))); Value{t255912}; })}; invoke(t255910, NM(1141), SITE(164862), t255911, uint32_t(1)); }); });
}
Value v_107828 = ({ const Value t255920 = ({ Value t255918; t255918 = ({ const Value t255919 = get(self, NM(3865), SITE(164863)); if (t255919.none()) goto L255917; get(t255919, NM(296), SITE(164864)); }); L255917: t255918; }); truthy(t255920) ? t255920 : Value(0.0); });
if (!truthy(get(V5_107814, NM(220), SITE(164865)))) {
{
(void)({ const Value t255921 = V5_107814; ({ const Value t255922[] = {made(SHAPE(2504), {TX(1563), Value(Jmax(20.0, (num(v_107828) * 3.6))), add(i_107825, Value(1.0))})}; invoke(t255921, NM(1143), SITE(164866), t255922, uint32_t(1)); }); });
(void)({ const double t255924 = ({ Value t255923 = get(rival_107805, NM(1912), SITE(164867)); (num(t255923) - (num(lengthOf(A3_107826, SITE(164868))) / 2.0)); }); set(V5_107814, NM(123), Value(t255924), SITE(164869)); t255924; });
}
}
(void)({ const Value t255925 = V5_107814; ({ const Value t255926[] = {Value(({ double t255928 = ({ Value t255927 = get(rival_107805, NM(1912), SITE(164870)); (num(t255927) - (num(lengthOf(A3_107826, SITE(164871))) / 2.0)); }); (t255928 - num(get(V5_107814, NM(123), SITE(164872)))); })), v_107828}; invoke(t255925, NM(746), SITE(164873), t255926, uint32_t(2)); }); });
(void)({ const Value t255929 = V5_107814; ({ const Value t255930[] = {dt_107806}; invoke(t255929, NM(681), SITE(164874), t255930, uint32_t(1)); }); });
(void)({ const Value t255931 = V5_107814; set(rival_107805, NM(1568), t255931, SITE(164875)); t255931; });
(void)({ const Value t255932 = l_107812; ({ const Value t255933[] = {listed({V5_107814, made(SHAPE(2503), {add(s2_107807, get(V5_107814, NM(123), SITE(164876))), Value((-3.7))})})}; invoke(t255932, NM(2), SITE(164877), t255933, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_107814, NM(220), SITE(164878)))) {
(void)({ const Value t255934 = V5_107814; invoke(t255934, NM(530), SITE(164879), nullptr, uint32_t(0)); });
}
}
return l_107812;
}
// keys3 155869
Value w18255(const Call& c) { (void)c;     Value id_108150 = c[0]; 
return ({ const Value t257132 = ({ const Value t257130 = global(NM(50), SITE(166075)); ({ const Value t257131[] = {global(NM(3877), SITE(166076))}; invoke(t257130, NM(112), SITE(166077), t257131, uint32_t(1)); }); }); ({ const Value t257133[] = {Value(function(w18256, "", 1, {id_108150}, 2))}; invoke(t257132, NM(70), SITE(166078), t257133, uint32_t(1)); }); });
}
// function 156206
Value w18312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_108244 = c.fn->held_()[0];  Value inp_108274 = c[0]; 
Value k_108275 = get(get(inp_108274, NM(105), SITE(166515)), NM(152), SITE(166516)); double g_108276 = ((equal(element(k_108275, 0.0), TX(199)) && less(lengthOf(k_108275, SITE(166518)), Value(4.0), 0)) ? num(({ const Value t257568 = k_108275; ({ const Value t257569[] = {Value(1.0)}; invoke(t257568, NM(74), SITE(166517), t257569, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t257571 = ((g_108276 >= 0.0) ? ({ const Value t257570 = element(get(t_108244, NM(2067), SITE(166519)), g_108276); !t257570.none() ? t257570 : Value(1.0); }) : element(t_108244, k_108275)); set(inp_108274, NM(114), t257571, SITE(166520)); t257571; });
(void)({ const Value t257572 = Value(function(w18313, "", 0, {Value(g_108276), inp_108274, t_108244, k_108275, self}, 2)); set(inp_108274, NM(3900), t257572, SITE(166521)); t257572; });
return undefined;
}
// back4 156587
Value w18353(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108388 = call(G.friend_5179, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t257876 = n3_108388; !truthy(t257876) ? t257876 : Value(!G.coming_5177); }))) {
(void)({ const Value t257877 = n3_108388; invoke(t257877, NM(3911), SITE(166831), nullptr, uint32_t(0)); });
}
return undefined;
}
// row 157103
Value w18385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108501 = c[0]; Value b_108502 = c[1]; Value a2_108503 = c[2]; 
return listed({get(b_108502, NM(1287), SITE(167191)), ({ const Value t258243[] = {Value(({ Value t258244 = get(b_108502, NM(103), SITE(167192)); (num(t258244) - num(get(get(H7_108501, NM(1561), SITE(167193)), NM(486), SITE(167194)))); })), Value(100.0)}; call(G.r_5223, undefined, t258243, uint32_t(2)); }), ({ const Value t258245[] = {get(b_108502, NM(8), SITE(167195)), Value(100.0)}; call(G.r_5223, undefined, t258245, uint32_t(2)); }), ({ const Value t258246[] = {get(b_108502, NM(296), SITE(167196)), Value(100.0)}; call(G.r_5223, undefined, t258246, uint32_t(2)); }), ({ const Value t258247[] = {get(b_108502, NM(850), SITE(167197)), Value(100.0)}; call(G.r_5223, undefined, t258247, uint32_t(2)); }), ({ const Value t258248[] = {get(b_108502, NM(847), SITE(167198)), Value(1000.0)}; call(G.r_5223, undefined, t258248, uint32_t(2)); }), ({ const Value t258249[] = {({ const Value t258250[] = {({ const Value t258251 = a2_108503; truthy(t258251) ? t258251 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t258250, uint32_t(3)); }), Value(100.0)}; call(G.r_5223, undefined, t258249, uint32_t(2)); }), ({ const Value t258252[] = {(truthy(get(b_108502, NM(1062), SITE(167201))) ? ({ const Value t258253 = get(b_108502, NM(0), SITE(167199)); truthy(t258253) ? t258253 : Value(0.0); }) : get(b_108502, NM(0), SITE(167200)))}; call(G.r_5223, undefined, t258252, uint32_t(1)); }), (truthy(get(b_108502, NM(1062), SITE(167204))) ? ({ const Value t258254 = get(b_108502, NM(38), SITE(167202)); truthy(t258254) ? t258254 : Value(0.0); }) : get(b_108502, NM(38), SITE(167203))), ({ const Value t258255[] = {({ const Value t258256 = get(b_108502, NM(2027), SITE(167205)); truthy(t258256) ? t258256 : Value(0.0); }), Value(100.0)}; call(G.r_5223, undefined, t258255, uint32_t(2)); }), ({ const Value t258257[] = {({ const Value t258258 = get(b_108502, NM(392), SITE(167206)); truthy(t258258) ? t258258 : Value(0.0); }), Value(100.0)}; call(G.r_5223, undefined, t258257, uint32_t(2)); }), Value(std::ceil(num(get(b_108502, NM(2034), SITE(167207))))), ({ const Value t258259 = G.OUTS_5219; ({ const Value t258260[] = {get(b_108502, NM(143), SITE(167208))}; invoke(t258259, NM(229), SITE(167209), t258260, uint32_t(1)); }); })});
}
// fresh 157422
Value w18406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258463 = c[0]; if (t258463.undef()) t258463 = Value(0.0); Value y_108583 = t258463; 
(void)({ const Value t258464 = y_108583; set(self, NM(8), t258464, SITE(167371)); t258464; });
(void)({ const double t258490 = ({ const double t258489 = ({ const double t258488 = ({ const double t258487 = ({ const double t258486 = ({ const double t258485 = ({ const double t258484 = ({ const double t258483 = ({ const double t258482 = ({ const double t258481 = ({ const double t258480 = ({ const double t258479 = ({ const double t258478 = ({ const double t258477 = ({ const double t258476 = ({ const double t258475 = ({ const double t258474 = ({ const double t258473 = ({ const double t258472 = ({ const double t258471 = ({ const double t258470 = ({ const double t258469 = ({ const double t258468 = ({ const double t258467 = ({ const double t258466 = ({ const double t258465 = 0.0; set(self, NM(452), Value(t258465), SITE(167372)); t258465; }); set(self, NM(1443), Value(t258466), SITE(167373)); t258466; }); set(self, NM(4), Value(t258467), SITE(167374)); t258467; }); set(self, NM(61), Value(t258468), SITE(167375)); t258468; }); set(self, NM(671), Value(t258469), SITE(167376)); t258469; }); set(self, NM(2055), Value(t258470), SITE(167377)); t258470; }); set(self, NM(2063), Value(t258471), SITE(167378)); t258471; }); set(self, NM(2062), Value(t258472), SITE(167379)); t258472; }); set(self, NM(2058), Value(t258473), SITE(167380)); t258473; }); set(self, NM(2057), Value(t258474), SITE(167381)); t258474; }); set(self, NM(2064), Value(t258475), SITE(167382)); t258475; }); set(self, NM(2076), Value(t258476), SITE(167383)); t258476; }); set(self, NM(2059), Value(t258477), SITE(167384)); t258477; }); set(self, NM(2056), Value(t258478), SITE(167385)); t258478; }); set(self, NM(412), Value(t258479), SITE(167386)); t258479; }); set(self, NM(2002), Value(t258480), SITE(167387)); t258480; }); set(self, NM(442), Value(t258481), SITE(167388)); t258481; }); set(self, NM(1542), Value(t258482), SITE(167389)); t258482; }); set(self, NM(2221), Value(t258483), SITE(167390)); t258483; }); set(self, NM(839), Value(t258484), SITE(167391)); t258484; }); set(self, NM(851), Value(t258485), SITE(167392)); t258485; }); set(self, NM(394), Value(t258486), SITE(167393)); t258486; }); set(self, NM(847), Value(t258487), SITE(167394)); t258487; }); set(self, NM(268), Value(t258488), SITE(167395)); t258488; }); set(self, NM(125), Value(t258489), SITE(167396)); t258489; }); set(self, NM(850), Value(t258490), SITE(167397)); t258490; });
(void)({ const double t258491 = 1.0; set(self, NM(474), Value(t258491), SITE(167398)); t258491; });
(void)({ const bool t258492 = false; set(self, NM(245), Value(t258492), SITE(167399)); t258492; });
(void)({ const double t258493 = 9.0; set(self, NM(2054), Value(t258493), SITE(167400)); t258493; });
(void)({ const Value t258495 = ({ const Value t258494 = null; set(self, NM(639), t258494, SITE(167401)); t258494; }); set(self, NM(1075), t258495, SITE(167402)); t258495; });
return undefined;
}
// soon 158007
Value w18449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108812 = c[0]; Value b_108813 = c[1]; Value gap3_108814 = c[2]; 
Value X_108815 = get(self, NM(1561), SITE(168030));
if (truthy(get(b_108813, NM(143), SITE(168031)))) {
return Value(Jmax(0.0, (num(get(b_108813, NM(296), SITE(168032))) - 4.0)));
}
double u_108816 = ({ Value t259205 = get(b_108813, NM(296), SITE(168033)); Jmin(num(t259205), num(({ const Value t259201 = X_108815; ({ const Value t259202[] = {get(b_108813, NM(142), SITE(168034)), Value(({ double t259204 = ({ Value t259203 = get(b_108813, NM(103), SITE(168035)); (num(t259203) - num(get(X_108815, NM(486), SITE(168036)))); }); (t259204 + (num(get(b_108813, NM(296), SITE(168037))) * 0.7)); }))}; invoke(t259201, NM(267), SITE(168038), t259202, uint32_t(2)); }); }))); });
if (less(gap3_108814, Value(70.0), 1)) {
return Value(u_108816);
}
{ double i_108817 = 0.0;
for (; ({ double t259207 = i_108817; less(Value(t259207), get(H7_108812, NM(126), SITE(168039)), 0); }); (i_108817 = (i_108817 + 1.0))) {
{
Value o_108818 = ({ Value t259208 = get(H7_108812, NM(292), SITE(168040)); element(t259208, i_108817); });
if ((equal(o_108818, self) || equal(o_108818, b_108813))) {
continue;
}
double g_108819 = ({ double t259211 = ({ Value t259209 = get(o_108818, NM(103), SITE(168041)); (num(t259209) - num(get(b_108813, NM(103), SITE(168042)))); }); (t259211 - (num(({ Value t259210 = get(o_108818, NM(85), SITE(168043)); add(t259210, get(b_108813, NM(85), SITE(168044))); })) / 2.0)); });
if (((((g_108819 < (-1.0)) || (g_108819 > 150.0)) || ({ Value t259212 = get(o_108818, NM(296), SITE(168045)); less(t259212, Value(u_108816), 3); })) || ({ double t259215 = std::fabs(({ Value t259213 = get(o_108818, NM(8), SITE(168046)); (num(t259213) - num(get(b_108813, NM(8), SITE(168047)))); })); (t259215 > ((num(({ Value t259214 = get(o_108818, NM(4), SITE(168048)); add(t259214, get(b_108813, NM(4), SITE(168049))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108816 = ({ double t259217 = u_108816; Jmin(t259217, num(({ Value t259216 = get(o_108818, NM(296), SITE(168050)); add(t259216, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108819 - 3.0) - (0.15 * num(get(b_108813, NM(296), SITE(168051)))))))))); }))); }));
}
} }
return Value(u_108816);
}
// function 158248
Value w18460(const Call& c) { (void)c;   const Value id_108979 = c.fn->held_()[0];  Value q2_108983 = c[0]; 
return Value(equal(get(q2_108983, NM(80), SITE(168293)), id_108979));
}
// load 159627
static Sleeper g18609(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t261319 = c[0]; if (t261319.undef()) t261319 = null; Value index_109423 = t261319; 
{ bool t261322 = false; Value t261321; try {
Value d_109424 = ({ const Value t261327 = index_109423; truthy(t261327) ? t261327 : (co_await Wait{({ const Value t261325 = ({ const Value t261323[] = {({ const Value t261324[] = {TX(14425), TX(13946)}; construct(global(NM(3572), SITE(170272)), t261324, uint32_t(2)); })}; call(global(NM(1325), SITE(170271)), undefined, t261323, uint32_t(1)); }); ({ const Value t261326[] = {Value(function(w18610, "", 1, {}, 2))}; invoke(t261325, NM(1336), SITE(170273), t261326, uint32_t(1)); }); })}); });
(void)({ const Value t261330 = ({ const Value t261328 = get(d_109424, NM(3991), SITE(170274)); ({ const Value t261329[] = {Value(function(w18611, "", 1, {}, 2))}; invoke(t261328, NM(16), SITE(170275), t261329, uint32_t(1)); }); }); set(self, NM(3991), t261330, SITE(170276)); t261330; });
(void)({ const Value t261331 = Value(object()); set(self, NM(1630), t261331, SITE(170277)); t261331; });
for (Walk t261332(get(self, NM(3991), SITE(170278))); t261332.next();) { Value c2_109435 = t261332.now();
(void)({ const Value t261336 = ({ const Value t261334 = get(self, NM(1630), SITE(170279)); const Value t261335 = get(c2_109435, NM(2341), SITE(170280)); Value t261333 = element(t261334, t261335); if (!truthy(t261333)) { t261333 = Value(array()); put(t261334, t261335, t261333); } t261333; }); ({ const Value t261337[] = {c2_109435}; invoke(t261336, NM(2), SITE(170281), t261337, uint32_t(1)); }); });
}
(void)({ const bool t261338 = true; set(self, NM(2112), Value(t261338), SITE(170282)); t261338; });
(void)({ const Value t261339 = add(get(self, NM(174), SITE(170283)), Value(6.0)); set(self, NM(4003), t261339, SITE(170284)); t261339; });
}
 catch (Thrown& t261320) { t261322 = true; t261321 = t261320.v; } if (t261322) { Value e_109436 = t261321;
(void)({ const Value t261340 = global(NM(2509), SITE(170285)); ({ const Value t261341[] = {TX(14426), e_109436}; invoke(t261340, NM(32), SITE(170286), t261341, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// F6 159697
Value f18623(Value type_109466, double f3_109467, Value c2_109449) { 
Value b2_109468 = ({ const Value t261484 = c2_109449; invoke(t261484, NM(4057), SITE(170434), nullptr, uint32_t(0)); });
(void)({ const Value t261485 = type_109466; set(b2_109468, NM(199), t261485, SITE(170435)); t261485; });
(void)({ const double t261486 = f3_109467; set(get(b2_109468, NM(4058), SITE(170436)), NM(114), Value(t261486), SITE(170437)); t261486; });
return b2_109468;
}
// function 160013
Value w18736(const Call& c) { Globals& G = *now_; (void)c;     Value e_109633 = c[0]; 
return Value((({ Value t262420 = ({ const Value t262417[] = {e_109633, TX(13073), TX(14452), TX(492), TX(2100), TX(11590), TX(14451), TX(14455), TX(11670)}; call(G.at16_5343, undefined, t262417, uint32_t(9)); }); (num(t262420) * num(({ const Value t262418 = e_109633; ({ const Value t262419[] = {Value((-3.0)), Value(2.0)}; invoke(t262418, NM(651), SITE(171029), t262419, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160113
Value w18831(const Call& c) { Globals& G = *now_; (void)c;     Value e_109728 = c[0]; 
return Value(({ double t263129 = ({ double t263126 = ({ Value t263124 = ({ const Value t263121[] = {e_109728, TX(2074), TX(12380)}; call(G.at16_5343, undefined, t263121, uint32_t(3)); }); (num(t263124) * num(({ const Value t263122 = e_109728; ({ const Value t263123[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t263122, NM(678), SITE(171350), t263123, uint32_t(3)); }); }))); }); (t263126 * num(({ const Value t263125[] = {get(e_109728, NM(490), SITE(171351)), Value(23.0), Value(27.0)}; call(G.up3_5341, undefined, t263125, uint32_t(3)); }))); }); (t263129 * num(({ const Value t263127 = e_109728; ({ const Value t263128[] = {Value(16.0), Value(28.0)}; invoke(t263127, NM(651), SITE(171352), t263128, uint32_t(2)); }); }))); }));
}
// function 160212
Value w18870(const Call& c) { (void)c;     Value e_109775 = c[0]; 
return Value((({ double t263220 = ({ double t263219 = ({ Value t263216 = ({ const Value t263212 = e_109775; ({ const Value t263213[] = {TX(265), TX(600), TX(14437)}; invoke(t263212, NM(81), SITE(171390), t263213, uint32_t(3)); }); }); (num(t263216) * num(({ const Value t263214 = e_109775; ({ const Value t263215[] = {Value((-5.0)), Value(1.0)}; invoke(t263214, NM(651), SITE(171391), t263215, uint32_t(2)); }); }))); }); (t263219 * num(({ const Value t263217 = e_109775; ({ const Value t263218[] = {Value(50.0), Value(200.0)}; invoke(t263217, NM(678), SITE(171392), t263218, uint32_t(2)); }); }))); }); (t263220 * double(less(get(e_109775, NM(140), SITE(171393)), Value(2200.0), 0))); }) * 1.5));
}
// function 160272
Value w18927(const Call& c) { (void)c;     Value e_109832 = c[0]; 
return Value(({ Value t263654 = ({ const Value t263650 = e_109832; ({ const Value t263651[] = {TX(24), TX(2100), TX(13073), TX(2054), TX(179)}; invoke(t263650, NM(81), SITE(171617), t263651, uint32_t(5)); }); }); (num(t263654) * ({ double t263653 = ({ double t263652 = (num(get(e_109832, NM(4076), SITE(171618))) * 1.6); (t263652 + (num(get(e_109832, NM(426), SITE(171619))) * 1.3)); }); (t263653 + (0.2 * num(get(e_109832, NM(576), SITE(171620))))); })); }));
}
// function 160278
Value w18933(const Call& c) { (void)c;     Value e_109838 = c[0]; 
return Value((({ Value t263685 = ({ Value t263682 = ({ Value t263681 = get(e_109838, NM(607), SITE(171632)); add(t263681, Value((0.7 * num(get(e_109838, NM(426), SITE(171633)))))); }); add(t263682, Value((0.5 * num(get(e_109838, NM(4076), SITE(171634)))))); }); (num(t263685) * num(({ const Value t263683 = e_109838; ({ const Value t263684[] = {TX(24), TX(2100), TX(179), TX(2054)}; invoke(t263683, NM(81), SITE(171635), t263684, uint32_t(4)); }); }))); }) * 1.2));
}
// function 160318
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value e_109875 = c[0]; 
return Value((({ Value t263928 = ({ const Value t263919 = e_109875; ({ const Value t263920[] = {TX(628), TX(2054)}; invoke(t263919, NM(81), SITE(171775), t263920, uint32_t(2)); }); }); (num(t263928) * ({ double t263927 = ({ Value t263923 = ({ const Value t263921[] = {get(e_109875, NM(488), SITE(171776)), Value(5.7), Value(5.95)}; call(G.up4_5363, undefined, t263921, uint32_t(3)); }); (num(t263923) * (1.0 - num(({ const Value t263922[] = {get(e_109875, NM(488), SITE(171777)), Value(6.4), Value(6.7)}; call(G.up4_5363, undefined, t263922, uint32_t(3)); })))); }); (t263927 + ({ Value t263926 = ({ const Value t263924[] = {get(e_109875, NM(488), SITE(171778)), Value(17.2), Value(17.5)}; call(G.up4_5363, undefined, t263924, uint32_t(3)); }); (num(t263926) * (1.0 - num(({ const Value t263925[] = {get(e_109875, NM(488), SITE(171779)), Value(18.6), Value(18.9)}; call(G.up4_5363, undefined, t263925, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 160938
Value w19086(const Call& c) { Globals& G = *now_; (void)c;   const Value e_110188 = c.fn->held_()[0];  const Value t265353 = listOf(c[0]); Value k_110208 = element(t265353, 0.0); Value L5_110209 = element(t265353, 1.0); Value f3_110210 = element(t265353, 2.0); 
return listed({k_110208, L5_110209, Value(({ Value t265360 = ({ const Value t265354[] = {({ const Value t265355[] = {e_110188}; call(f3_110210, undefined, t265355, uint32_t(1)); })}; call(G.lim4_5362, undefined, t265354, uint32_t(1)); }); (num(t265360) * (equal(k_110208, TX(1262)) ? 1.0 : ({ double t265359 = ({ double t265358 = (1.0 - num(({ const Value t265356[] = {Value((num(get(e_110188, NM(578), SITE(172990))) / 14.0))}; call(G.lim4_5362, undefined, t265356, uint32_t(1)); }))); (t265358 * ((((less(get(e_110188, NM(489), SITE(172992)), Value(0.1), 1) && !equal(k_110208, TX(14513))) && !equal(k_110208, TX(14514))) && !equal(k_110208, TX(14515))) ? (1.0 - (0.85 * num(({ const Value t265357[] = {Value((num(get(e_110188, NM(489), SITE(172991))) * 2.0))}; call(G.lim4_5362, undefined, t265357, uint32_t(1)); })))) : 1.0)); }); (t265359 * (1.0 - num(get(e_110188, NM(1063), SITE(172993))))); }))); }))});
}
// ring 161811
Value w19180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110548 = c[0]; Value E2_110549 = c[1]; 
Value R6_110550 = get(c2_110548, NM(4152), SITE(174333)); double n3_110551 = std::ceil((num(R6_110550) * Jmin(3.4, num(({ Value t266701 = get(E2_110549, NM(394), SITE(174334)); add(t266701, Value((num(({ const Value t266700 = ({ Value t266696; t266696 = ({ const Value t266699 = ({ const Value t266697 = get(E2_110549, NM(158), SITE(174335)); ({ const Value t266698[] = {Value((-1.0))}; invoke(t266697, NM(81), SITE(174336), t266698, uint32_t(1)); }); }); if (t266699.none()) goto L266695; element(t266699, 0.0); }); L266695: t266696; }); truthy(t266700) ? t266700 : Value(0.0); })) * 0.55))); }))))); Value G23_110552 = ({ const Value t266702[] = {Value(n3_110551)}; construct(global(NM(205), SITE(174337)), t266702, uint32_t(1)); }); Value A3_110553 = ({ const Value t266703[] = {Value((double(i32(n3_110551) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(205), SITE(174338)), t266703, uint32_t(1)); }); Value b_110554 = ({ const Value t266704 = c2_110548; ({ const Value t266705[] = {Value(2.0), Value(n3_110551), R6_110550}; invoke(t266704, NM(4153), SITE(174339), t266705, uint32_t(3)); }); });
double sum5_110555 = 0.0;

(void)({ double t266707 = ({ double t266706 = (truthy(lengthOf(get(E2_110549, NM(158), SITE(174340)), SITE(174341))) ? 0.28 : 1.0); (t266706 * std::exp((((-6.9) * 0.012) / num(get(E2_110549, NM(394), SITE(174342)))))); }); f19181(Value(0.012), n3_110551, Value(t266707), (num(get(E2_110549, NM(394), SITE(174343))) / 6.9), 0.0, R6_110550, n3_110551, G23_110552); });
for (Walk t266708(get(E2_110549, NM(158), SITE(174344))); t266708.next();) { const Value t266709 = listOf(t266708.now()); Value at19_110568 = element(t266709, 0.0); Value k2_110569 = element(t266709, 1.0);
(void)({ double t266710 = (0.6 * num(R6_110550)); f19181(at19_110568, t266710, k2_110569, 0.05, (0.012 * num(R6_110550)), R6_110550, n3_110551, G23_110552); });
}
{ double i_110570 = 0.0;
for (; ({ double t266712 = i_110570; less(Value(t266712), lengthOf(A3_110553, SITE(174345)), 0); }); (i_110570 = (i_110570 + 1.0))) {
(void)({ double t266715 = i_110570; ({ const double t266714 = (1.0 - std::exp((({ double t266713 = ((-6.283) * num(get(E2_110549, NM(1628), SITE(174346)))); (t266713 * (1.0 - (((0.55 * i_110570) * 64.0) / n3_110551))); }) / num(R6_110550)))); put(A3_110553, Value(t266715), Value(t266714)); t266714; }); });
} }
{ double ch2_110571 = 0.0;
for (; (ch2_110571 < 2.0); (ch2_110571 = (ch2_110571 + 1.0))) {
{
Value x_110572 = ({ const Value t266717 = b_110554; ({ const Value t266718[] = {Value(ch2_110571)}; invoke(t266717, NM(4154), SITE(174347), t266718, uint32_t(1)); }); });
double y_110573 = 0.0; double z_110574 = 0.0; double r4_110575 = double(i32((7919.0 * (ch2_110571 + 1.0))) | i32(0.0));
{ double i_110576 = 0.0;
for (; (i_110576 < n3_110551); (i_110576 = (i_110576 + 1.0))) {
{
(void)(r4_110575 = double(i32((Jimul(r4_110575, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_110577 = element(A3_110553, double(i32(i_110576) >> (u32(6.0) & 31)));
(void)(y_110573 = ({ double t266721 = y_110573; (t266721 + (num(a2_110577) * ({ double t266720 = (r4_110575 / 2147483648.0); (t266720 - y_110573); }))); }));
(void)(z_110574 = ({ double t266723 = z_110574; (t266723 + (num(a2_110577) * ({ double t266722 = y_110573; (t266722 - z_110574); }))); }));
double v_110578 = ({ double t266724 = z_110574; (t266724 * num(element(G23_110552, i_110576))); });
(void)({ const double t266725 = v_110578; put(x_110572, Value(i_110576), Value(t266725)); t266725; });
(void)(sum5_110555 = (sum5_110555 + (v_110578 * v_110578)));
}
} }
}
} }
double k_110557 = (1.0 / std::sqrt((sum5_110555 / 2.0)));
{ double ch2_110579 = 0.0;
for (; (ch2_110579 < 2.0); (ch2_110579 = (ch2_110579 + 1.0))) {
{
Value x_110580 = ({ const Value t266727 = b_110554; ({ const Value t266728[] = {Value(ch2_110579)}; invoke(t266727, NM(4154), SITE(174348), t266728, uint32_t(1)); }); });
{ double i_110581 = 0.0;
for (; (i_110581 < n3_110551); (i_110581 = (i_110581 + 1.0))) {
(void)({ const Value t266730 = x_110580; const Value t266731 = Value(i_110581); const Value t266732 = element(t266730, t266731); const double t266733 = (num(t266732) * k_110557); put(t266730, t266731, Value(t266733)); t266733; });
} }
}
} }
return b_110554;
}
// function 162600
Value w19295(const Call& c) { (void)c;     Value a2_110983 = c[0]; Value b_110984 = c[1]; 
return add(a2_110983, b_110984);
}
// function 162645
Value w19306(const Call& c) { (void)c;   const Value N8_111000 = c.fn->held_()[0]; Box* who3_110998 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_111011 = c[0]; 
return Value(!truthy(element(element(N8_111000, who3_110998->v), c2_111011)));
}
// function 162727
Value w19336(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_111081 = c[0]; 
return Value(({ Value t268238 = get(c3_111081, NM(110), SITE(175606)); less(t268238, add(({ Value t268237 = G.LIMIT_5408; element(t268237, get(get(self, NM(76), SITE(175607)), NM(110), SITE(175608))); }), Value(0.001)), 2); }));
}
// box11 163109
Value f19377(Value a2_111254, Value b_111255, Value c2_111256, Value d_111257, Value f3_111258, Value s3_111259, Value lw_111260, Value r4_111261, Value x_111232) { Globals& G = *now_; if (missing(s3_111259)) s3_111259 = G.INK8_5421; if (missing(lw_111260)) lw_111260 = Value(1.0); if (missing(r4_111261)) r4_111261 = Value(1.5); 
(void)({ const Value t268976 = x_111232; invoke(t268976, NM(119), SITE(176270), nullptr, uint32_t(0)); });
if (truthy(get(x_111232, NM(1631), SITE(176271)))) { (void)({ const Value t268977 = x_111232; ({ const Value t268978[] = {a2_111254, b_111255, c2_111256, d_111257, r4_111261}; invoke(t268977, NM(1631), SITE(176272), t268978, uint32_t(5)); }); });
 } else { (void)({ const Value t268979 = x_111232; ({ const Value t268980[] = {a2_111254, b_111255, c2_111256, d_111257}; invoke(t268979, NM(120), SITE(176273), t268980, uint32_t(4)); }); });
 }
if (truthy(f3_111258)) {
{
(void)({ const Value t268981 = f3_111258; set(x_111232, NM(27), t268981, SITE(176274)); t268981; });
(void)({ const Value t268982 = x_111232; invoke(t268982, NM(204), SITE(176275), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_111259)) {
{
(void)({ const Value t268983 = s3_111259; set(x_111232, NM(289), t268983, SITE(176276)); t268983; });
(void)({ const Value t268984 = lw_111260; set(x_111232, NM(290), t268984, SITE(176277)); t268984; });
(void)({ const Value t268985 = x_111232; invoke(t268985, NM(291), SITE(176278), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19377(const Call& c) { (void)c; const Value x_111232 = c.fn->held_()[0]; return Value(f19377(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_111232)); }
// q_ 164493
double f19499(Value v_111973) { 
return (Jround((num(v_111973) / 10.0)) * 10.0);
}
Value w19499(const Call& c) { (void)c;  return Value(f19499(c[0])); }
// roam 164609
Value w19508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112070 = c[0]; Value far8_112071 = c[1]; Value t270946 = c[2]; if (t270946.undef()) t270946 = Value(1.0); Value k_112072 = t270946; Value t270947 = c[3]; if (t270947.undef()) t270947 = Value(0.0); Value y02_112073 = t270947; 
Value K2_112074 = get(self, NM(1199), SITE(177895)); Value P15_112075 = get(self, NM(876), SITE(177896)); Value L5_112076 = get(K2_112074, NM(207), SITE(177897)); Value line10_112077 = ({ const Value t270948[] = {get(K2_112074, NM(49), SITE(177898)), Value(0.7)}; call(G.css2_2566, undefined, t270948, uint32_t(2)); }); Value lk_112078 = ({ Value t270949 = add(get(self, NM(4183), SITE(177899)), TX(254)); add(t270949, Value(Jround((num(get(L5_112076, NM(65), SITE(177900))) * 40.0)))); }); Value I2_112079 = (equal(({ Value t270954; t270954 = ({ const Value t270955 = get(self, NM(1573), SITE(177906)); if (t270955.none()) goto L270953; get(t270955, NM(152), SITE(177907)); }); L270953: t270954; }), lk_112078) ? get(self, NM(1573), SITE(177901)) : ({ const Value t270952 = ({ const Value t270950 = global(NM(50), SITE(177902)); ({ const Value t270951[] = {construct(global(NM(679), SITE(177903)), nullptr, uint32_t(0)), made(SHAPE(230), {lk_112078})}; invoke(t270950, NM(55), SITE(177904), t270951, uint32_t(2)); }); }); set(self, NM(1573), t270952, SITE(177905)); t270952; })); Value tone3_112080 = Value(function(w19509, "tone3", 1, {I2_112079, L5_112076}, 2));
if ((!truthy(get(self, NM(234), SITE(177908))) || !truthy(P15_112075))) {
return undefined;
}
Value l_112081 = ({ const Value t270959 = ({ const Value t270957 = ({ const Value t270956 = get(self, NM(234), SITE(177909)); invoke(t270956, NM(100), SITE(177910), nullptr, uint32_t(0)); }); ({ const Value t270958[] = {Value(function(w19510, "", 1, {far8_112071}, 2))}; invoke(t270957, NM(70), SITE(177911), t270958, uint32_t(1)); }); }); ({ const Value t270960[] = {Value(function(w19511, "", 2, {}, 2))}; invoke(t270959, NM(78), SITE(177912), t270960, uint32_t(1)); }); });
for (Walk t270961(l_112081); t270961.next();) { Value q2_112087 = t270961.now();
{
Value x_112088 = undefined; Value y_112089 = undefined; Value m3_112090 = undefined;
if (less(get(q2_112087, NM(171), SITE(177913)), Value((-7.15)), 0)) {
{
double d_112091 = ((-7.15) - num(get(q2_112087, NM(171), SITE(177914))));
(void)(m3_112090 = Value(({ double t270963 = ({ Value t270962 = get(P15_112075, NM(302), SITE(177915)); (num(t270962) * G.Z02_5440); }); (t270963 / (G.Z02_5440 + d_112091)); })));
(void)(x_112088 = ({ const Value t270964 = P15_112075; ({ const Value t270965[] = {get(q2_112087, NM(477), SITE(177916)), Value(d_112091)}; invoke(t270964, NM(592), SITE(177917), t270965, uint32_t(2)); }); }));
(void)(y_112089 = ({ const Value t270966 = P15_112075; ({ const Value t270967[] = {({ const Value t270968 = get(q2_112087, NM(8), SITE(177918)); truthy(t270968) ? t270968 : Value(0.0); }), Value(d_112091)}; invoke(t270966, NM(593), SITE(177919), t270967, uint32_t(2)); }); }));
}
} else {
{
Value u_112092 = ({ const Value t270969[] = {Value((num(add(get(q2_112087, NM(171), SITE(177920)), Value(7.15))) / 3.45))}; call(G.clamp4_264, undefined, t270969, uint32_t(1)); }); Value at19_112093 = listed({get(self, NM(57), SITE(177921)), get(self, NM(450), SITE(177922))});
(void)(m3_112090 = ({ const Value t270970[] = {get(P15_112075, NM(302), SITE(177923)), k_112072, u_112092}; call(G.mix3_265, undefined, t270970, uint32_t(3)); }));
(void)(x_112088 = ({ Value t270976 = ({ Value t270972 = get(get(K2_112074, NM(476), SITE(177924)), NM(7), SITE(177925)); add(t270972, Value(({ Value t270971 = get(get(K2_112074, NM(476), SITE(177926)), NM(4), SITE(177927)); (num(t270971) * num(get(K2_112074, NM(81), SITE(177928)))); }))); }); add(t270976, Value(({ double t270975 = ({ Value t270973 = get(q2_112087, NM(477), SITE(177929)); (num(t270973) - num(get(K2_112074, NM(103), SITE(177930)))); }); (t270975 * num(({ const Value t270974[] = {get(P15_112075, NM(302), SITE(177931)), k_112072, u_112092}; call(G.mix3_265, undefined, t270974, uint32_t(3)); }))); }))); }));
(void)(y_112089 = Value(({ Value t270983 = (less(get(q2_112087, NM(171), SITE(177933)), Value((-3.7)), 0) ? ({ const Value t270977[] = {y02_112073, element(at19_112093, 0.0), u_112092}; call(G.mix3_265, undefined, t270977, uint32_t(3)); }) : ({ Value t270980 = element(at19_112093, 1.0); add(t270980, Value((({ Value t270979 = get(q2_112087, NM(171), SITE(177932)); (num(t270979) * ({ Value t270978 = element(at19_112093, 1.0); (num(t270978) - num(element(at19_112093, 0.0))); })); }) / 3.7))); })); (num(t270983) - ({ Value t270982 = ({ const Value t270981 = get(q2_112087, NM(8), SITE(177934)); truthy(t270981) ? t270981 : Value(0.0); }); (num(t270982) * num(m3_112090)); })); })));
}
}
if ((({ Value t270985 = x_112088; less(t270985, Value(({ Value t270984 = get(get(K2_112074, NM(476), SITE(177935)), NM(7), SITE(177936)); (num(t270984) - (3.0 * num(m3_112090))); })), 0); }) || ({ Value t270987 = x_112088; less(t270987, ({ Value t270986 = get(K2_112074, NM(595), SITE(177937)); add(t270986, Value((3.0 * num(m3_112090)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t270988 = less(get(L5_112076, NM(575), SITE(177938)), Value(0.05), 1); t270988 ? Value(t270988) : get(get(K2_112074, NM(1903), SITE(177939)), NM(565), SITE(177940)); }))) {
{
(void)({ const Value t270989 = glue({TX(14625), Value((truthy(get(get(K2_112074, NM(1903), SITE(177942)), NM(565), SITE(177943))) ? 0.3 : (0.28 * num(get(L5_112076, NM(575), SITE(177941)))))), TX(22)}); set(c2_112070, NM(27), t270989, SITE(177944)); t270989; });
(void)({ const Value t270990 = c2_112070; invoke(t270990, NM(119), SITE(177945), nullptr, uint32_t(0)); });
(void)({ const Value t270991 = c2_112070; ({ const Value t270992[] = {x_112088, y_112089, Value(({ double t270998 = (0.4 * num(({ const Value t270997 = ({ Value t270994; t270994 = ({ const Value t270996 = ({ Value t270995 = G.SIZES_4598; element(t270995, get(q2_112087, NM(152), SITE(177946))); }); if (t270996.none()) goto L270993; element(t270996, 0.0); }); L270993: t270994; }); truthy(t270997) ? t270997 : Value(1.0); }))); (t270998 * num(m3_112090)); })), Value((0.09 * num(m3_112090))), Value(0.0), Value(0.0), Value(G.TAU67_5432)}; invoke(t270991, NM(324), SITE(177947), t270992, uint32_t(7)); }); });
(void)({ const Value t270999 = c2_112070; invoke(t270999, NM(204), SITE(177948), nullptr, uint32_t(0)); });
}
}
(void)({ Value t271000 = x_112088; Value t271001 = y_112089; Value t271002 = m3_112090; f4812(c2_112070, t271000, t271001, t271002, q2_112087, tone3_112080, line10_112077, get(self, NM(502), SITE(177949))); });
}
}
return undefined;
}
// function 164661
Value w19518(const Call& c) { (void)c;   const Value f3_112124 = c.fn->held_()[0];  Value v_112127 = c[0]; Value i_112128 = c[1]; 
return Value(Jmin(250.0, (num(v_112127) * num(element(f3_112124, i_112128)))));
}
// FLAG 165121
Value w19570(const Call& c) { (void)c;     Value x_112369 = c[0]; Value X_112370 = c[1]; Value y_112371 = c[2]; Value t271482 = c[3]; if (t271482.undef()) t271482 = Value(1.0); Value s2_112372 = t271482; 
(void)({ const Value t271483 = TX(438); set(x_112369, NM(27), t271483, SITE(178342)); t271483; });
(void)({ const Value t271484 = x_112369; ({ const Value t271485[] = {Value((num(X_112370) - 0.6)), Value((num(y_112371) - (15.0 * num(s2_112372)))), Value(1.2), Value((15.0 * num(s2_112372)))}; invoke(t271484, NM(46), SITE(178343), t271485, uint32_t(4)); }); });
{ double i_112373 = 0.0;
for (; (i_112373 < 4.0); (i_112373 = (i_112373 + 1.0))) {
{ double j_112374 = 0.0;
for (; (j_112374 < 3.0); (j_112374 = (j_112374 + 1.0))) {
{
(void)({ const Value t271489 = (truthy(Jmod(({ double t271488 = i_112373; (t271488 + j_112374); }), 2.0)) ? TX(376) : TX(2892)); set(x_112369, NM(27), t271489, SITE(178344)); t271489; });
(void)({ const Value t271490 = x_112369; ({ const Value t271491[] = {Value(((num(X_112370) - (((4.0 - i_112373) * 2.6) * num(s2_112372))) - 0.6)), Value(({ double t271492 = (num(y_112371) - (15.0 * num(s2_112372))); (t271492 + ((j_112374 * 2.6) * num(s2_112372))); })), Value(((2.6 * num(s2_112372)) + 0.1)), Value(((2.6 * num(s2_112372)) + 0.1))}; invoke(t271490, NM(46), SITE(178345), t271491, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// step 165722
Value w19616(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t271996 = c[0]; needObject(t271996); Value v_112539 = get(t271996, NM(296), SITE(178937)); Value dt_112540 = get(t271996, NM(2647), SITE(178938)); Value dock_112541 = get(t271996, NM(1102), SITE(178939)); Value t271997 = get(t271996, NM(2027), SITE(178940)); if (t271997.undef()) t271997 = Value(0.0); Value gas_112542 = t271997; Value t271998 = get(t271996, NM(476), SITE(178941)); if (t271998.undef()) t271998 = Value(0.0); Value box11_112543 = t271998; Value t271999 = get(t271996, NM(38), SITE(178942)); if (t271999.undef()) t271999 = Value(1.0); Value gear_112544 = t271999; Value t272000 = get(t271996, NM(0), SITE(178943)); if (t272000.undef()) t272000 = Value(2000.0); Value rpm_112545 = t272000; Value t272001 = get(t271996, NM(2025), SITE(178944)); if (t272001.undef()) t272001 = Value(800.0); Value idle5_112546 = t272001; Value t272002 = get(t271996, NM(2006), SITE(178945)); if (t272002.undef()) t272002 = Value(6000.0); Value redline_112547 = t272002; Value t272003 = get(t271996, NM(2606), SITE(178946)); if (t272003.undef()) t272003 = Value(0.0); Value shifting_112548 = t272003; Value t272004 = get(t271996, NM(1840), SITE(178947)); if (t272004.undef()) t272004 = Value(false); Value stall3_112549 = t272004; Value t272005 = get(t271996, NM(2620), SITE(178948)); if (t272005.undef()) t272005 = Value(0.0); Value cruise_112550 = t272005; Value t272006 = get(t271996, NM(191), SITE(178949)); if (t272006.undef()) t272006 = Value(0.0); Value foot8_112551 = t272006; Value t272007 = get(t271996, NM(484), SITE(178950)); if (t272007.undef()) t272007 = Value(false); Value own9_112552 = t272007; Value t272008 = get(t271996, NM(1138), SITE(178951)); if (t272008.undef()) t272008 = null; Value lead_112553 = t272008; Value t272009 = get(t271996, NM(803), SITE(178952)); if (t272009.undef()) t272009 = Value(0.0); Value pedal2_112554 = t272009; 
Value i_112555 = ({ Value t272011; t272011 = ({ const Value t272012 = get(dock_112541, NM(710), SITE(178953)); if (t272012.none()) goto L272010; get(t272012, NM(779), SITE(178954)); }); L272010: t272011; }); Value past_112556 = ({ const Value t272022 = ({ const Value t272016 = get(dock_112541, NM(664), SITE(178955)); !truthy(t272016) ? t272016 : Value(equal(({ Value t272014; t272014 = ({ const Value t272015 = i_112555; if (t272015.none()) goto L272013; get(t272015, NM(83), SITE(178956)); }); L272013: t272014; }), TX(54))); }); !truthy(t272022) ? t272022 : ({ const Value t272017 = regex(TX(14663), ""); ({ const Value t272018[] = {({ Value t272020; t272020 = ({ const Value t272021 = get(dock_112541, NM(2466), SITE(178957)); if (t272021.none()) goto L272019; get(t272021, NM(715), SITE(178958)); }); L272019: t272020; })}; invoke(t272017, NM(72), SITE(178959), t272018, uint32_t(1)); }); }); }); Value going2_112557 = ({ const Value t272024 = ({ const Value t272023 = get(dock_112541, NM(639), SITE(178960)); truthy(t272023) ? t272023 : get(dock_112541, NM(664), SITE(178961)); }); !truthy(t272024) ? t272024 : Value(!truthy(past_112556)); });
if ((!truthy(going2_112557) || !truthy(i_112555))) {
{
Value v0_112570 = (truthy(({ const Value t272025 = get(self, NM(220), SITE(178963)); !truthy(t272025) ? t272025 : Value(!truthy(get(self, NM(1953), SITE(178964)))); })) ? get(self, NM(1765), SITE(178962)) : Value(0.0));
if (truthy(({ const Value t272027 = ({ const Value t272026 = get(self, NM(220), SITE(178965)); truthy(t272026) ? t272026 : get(self, NM(1892), SITE(178966)); }); truthy(t272027) ? t272027 : get(self, NM(4194), SITE(178967)); }))) {
(void)({ const Value t272028 = self; invoke(t272028, NM(530), SITE(178968), nullptr, uint32_t(0)); });
}
return (((less(v0_112570, Value(0.0), 1) && less(gas_112542, Value(0.05), 0)) && less(foot8_112551, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112570}) : null);
}
}
if (!equal(get(self, NM(4194), SITE(178969)), i_112555)) {
{
(void)({ const Value t272029 = self; invoke(t272029, NM(530), SITE(178970), nullptr, uint32_t(0)); });
(void)({ const Value t272030 = i_112555; set(self, NM(4194), t272030, SITE(178971)); t272030; });
}
}
Value act5_112558 = Value(array());
if (less(dt_112540, Value(0.0), 1)) {
{
(void)({ const Value t272031 = self; const Value t272033 = get(t272031, NM(174), SITE(178972)); const Value t272034 = add(t272033, dt_112540); set(t272031, NM(174), t272034, SITE(178973)); t272034; });
(void)({ const Value t272035 = self; const Value t272037 = get(t272035, NM(1074), SITE(178974)); const Value t272038 = add(t272037, dt_112540); set(t272035, NM(1074), t272038, SITE(178975)); t272038; });
if (looseEqual(get(self, NM(1309), SITE(178976)), null)) {
{
(void)({ const Value t272039 = v_112539; set(self, NM(1309), t272039, SITE(178977)); t272039; });
(void)({ const double t272040 = 0.0; set(self, NM(1074), Value(t272040), SITE(178978)); t272040; });
}
} else {
if (less(get(self, NM(1074), SITE(178979)), Value(0.25), 1)) {
{
Value now4_112571 = ({ const Value t272041[] = {Value(({ double t272042 = (num(get(self, NM(1309), SITE(178980))) - num(v_112539)); (t272042 / num(get(self, NM(1074), SITE(178981)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp30_5496, undefined, t272041, uint32_t(3)); });
(void)({ const Value t272043 = self; const Value t272045 = get(t272043, NM(2679), SITE(178982)); const Value t272046 = add(t272045, Value(((num(now4_112571) - num(get(self, NM(2679), SITE(178983)))) * 0.6))); set(t272043, NM(2679), t272046, SITE(178984)); t272046; });
(void)({ const Value t272047 = v_112539; set(self, NM(1309), t272047, SITE(178985)); t272047; });
(void)({ const double t272048 = 0.0; set(self, NM(1074), Value(t272048), SITE(178986)); t272048; });
if (truthy(shifting_112548)) {
{
}
} else {
if (less(v_112539, Value(5.0), 0)) {
{
if (truthy(({ const Value t272052 = ({ const bool t272049 = (less(v_112539, Value(0.4), 1) && less(get(self, NM(129), SITE(178987)), Value(0.003), 1)); !t272049 ? Value(t272049) : get(self, NM(1540), SITE(178988)); }); !truthy(t272052) ? t272052 : Value(({ Value t272051 = get(self, NM(2679), SITE(178989)); less(t272051, Value((num(({ const Value t272050 = get(self, NM(2536), SITE(178990)); truthy(t272050) ? t272050 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t272054 = Jmin(0.6, ({ Value t272053 = get(self, NM(152), SITE(178991)); (num(t272053) * (less(get(self, NM(129), SITE(178992)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t272054), SITE(178993)); t272054; });
}
}
} else {
if ((less(get(self, NM(129), SITE(178994)), Value(0.008), 0) && less(get(self, NM(127), SITE(178995)), Value(0.02), 0))) {
{
if (((less(cruise_112550, Value(0.0), 1) || less(gas_112542, Value(0.05), 1)) || less(pedal2_112554, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(882), SITE(178996)), Value(0.0), 1)) {
{
(void)({ const Value t272055 = now4_112571; set(self, NM(2679), t272055, SITE(178997)); t272055; });
(void)({ const double t272056 = Jmax(0.0, num(now4_112571)); set(self, NM(2070), Value(t272056), SITE(178998)); t272056; });
(void)({ const Value t272057 = v_112539; set(self, NM(4195), t272057, SITE(178999)); t272057; });
(void)({ const double t272058 = 0.0; set(self, NM(882), Value(t272058), SITE(179000)); t272058; });
}
} else {
(void)({ const Value t272059 = self; const Value t272061 = get(t272059, NM(2070), SITE(179001)); const Value t272062 = add(t272061, Value((({ Value t272064 = ({ const Value t272063[] = {get(self, NM(2679), SITE(179002)), Value(0.0), Value(9.0)}; call(G.clamp30_5496, undefined, t272063, uint32_t(3)); }); (num(t272064) - num(get(self, NM(2070), SITE(179003)))); }) * 0.5))); set(t272059, NM(2070), t272062, SITE(179004)); t272062; });
(void)({ const Value t272065 = v_112539; set(self, NM(4195), t272065, SITE(179005)); t272065; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(179006)), Value(0.015), 1) && ({ Value t272068 = get(self, NM(2679), SITE(179007)); less(t272068, add(({ const Value t272066 = self; ({ const Value t272067[] = {v_112539}; invoke(t272066, NM(756), SITE(179008), t272067, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t272069 = self; const Value t272071 = get(t272069, NM(152), SITE(179009)); const Value t272072 = add(t272071, Value((({ Value t272078 = ({ const Value t272073[] = {Value(({ Value t272077 = get(self, NM(129), SITE(179010)); (num(t272077) / ({ Value t272076 = get(self, NM(2679), SITE(179011)); (num(t272076) - num(({ const Value t272074 = self; ({ const Value t272075[] = {v_112539}; invoke(t272074, NM(756), SITE(179012), t272075, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp30_5496, undefined, t272073, uint32_t(3)); }); (num(t272078) - num(get(self, NM(152), SITE(179013)))); }) * 0.25))); set(t272069, NM(152), t272072, SITE(179014)); t272072; });
} else {
if (less(get(self, NM(129), SITE(179015)), Value(0.03), 1)) {
(void)({ const double t272083 = ({ double t272082 = (truthy(({ const Value t272081 = get(self, NM(1540), SITE(179017)); !truthy(t272081) ? t272081 : Value(({ Value t272080 = get(self, NM(2679), SITE(179018)); less(t272080, Value((num(({ const Value t272079 = get(self, NM(2536), SITE(179019)); truthy(t272079) ? t272079 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(179016))))); Jmin(t272082, (num(get(self, NM(152), SITE(179020))) * 1.15)); }); set(self, NM(152), Value(t272083), SITE(179021)); t272083; });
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
if (truthy(get(self, NM(1892), SITE(179022)))) {
return null;
}
Value left_112559 = ({ Value t272087 = ({ Value t272085 = get(get(dock_112541, NM(710), SITE(179023)), NM(12), SITE(179024)); add(t272085, ({ const Value t272084 = get(dock_112541, NM(1504), SITE(179025)); truthy(t272084) ? t272084 : Value(0.0); })); }); add(t272087, ({ const Value t272086 = get(dock_112541, NM(642), SITE(179026)); truthy(t272086) ? t272086 : Value(0.0); })); }); double gate3_112560 = (({ Value t272088 = get(get(dock_112541, NM(710), SITE(179027)), NM(12), SITE(179028)); (num(t272088) - num(get(G.STOP_1480, NM(123), SITE(179029)))); }) + 6.0); Value inside13_112561 = ({ const Value t272089 = get(dock_112541, NM(664), SITE(179030)); truthy(t272089) ? t272089 : Value((gate3_112560 < 0.0)); });
if (less(v_112539, Value((-0.3)), 0)) {
return null;
}
double a2_112562 = ({ double t272090 = (num(v_112539) * num(v_112539)); (t272090 / (2.0 * Jmax(0.25, (num(left_112559) - 0.2)))); }); double a3_112563 = (truthy(({ const Value t272093 = lead_112553; !truthy(t272093) ? t272093 : Value(less(get(lead_112553, NM(296), SITE(179034)), v_112539, 0)); })) ? Jmin(3.5, ({ double t272092 = ({ double t272091 = Jpow((num(v_112539) - num(get(lead_112553, NM(296), SITE(179031)))), 2.0); (t272091 / (2.0 * Jmax(0.5, (num(get(lead_112553, NM(550), SITE(179032))) - 3.0)))); }); (t272092 + (less(get(lead_112553, NM(550), SITE(179033)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112564 = less(gas_112542, Value(0.05), 1); Value never_112565 = ({ const Value t272094 = inside13_112561; !truthy(t272094) ? t272094 : Value((a2_112562 > (push_112564 ? G.MOST20_5495 : 9.5))); }); double need3_112566 = (truthy(({ const Value t272096 = get(self, NM(1159), SITE(179035)); truthy(t272096) ? t272096 : ({ const Value t272095 = never_112565; !truthy(t272095) ? t272095 : Value(!truthy(get(self, NM(220), SITE(179036)))); }); })) ? (a3_112563 * ((a3_112563 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112562, a3_112563));
if (truthy(({ const Value t272097 = inside13_112561; !truthy(t272097) ? t272097 : Value(!truthy(get(self, NM(1953), SITE(179037)))); }))) {
{
(void)({ const bool t272098 = true; set(self, NM(1953), Value(t272098), SITE(179038)); t272098; });
(void)({ const bool t272099 = less(gas_112542, Value(0.05), 1); set(self, NM(1572), Value(t272099), SITE(179039)); t272099; });
(void)({ const bool t272100 = less(foot8_112551, Value(0.05), 1); set(self, NM(1294), Value(t272100), SITE(179040)); t272100; });
}
}
if (less(foot8_112551, Value(0.05), 0)) {
(void)({ const bool t272101 = false; set(self, NM(1294), Value(t272101), SITE(179041)); t272101; });
}
if (less(gas_112542, Value(0.05), 0)) {
(void)({ const bool t272102 = false; set(self, NM(1572), Value(t272102), SITE(179042)); t272102; });
} else {
if (truthy(({ const Value t272104 = ({ const Value t272103 = inside13_112561; !truthy(t272103) ? t272103 : Value(!truthy(get(self, NM(1572), SITE(179043)))); }); !truthy(t272104) ? t272104 : Value(less(gas_112542, Value(0.25), 1)); }))) {
(void)({ const bool t272105 = true; set(self, NM(1892), Value(t272105), SITE(179044)); t272105; });
}
}
if (truthy(get(self, NM(1892), SITE(179045)))) {
{
(void)({ const bool t272106 = false; set(self, NM(220), Value(t272106), SITE(179046)); t272106; });
(void)({ const double t272107 = 0.0; set(self, NM(129), Value(t272107), SITE(179047)); t272107; });
return null;
}
}
(void)({ const Value t272112 = (truthy(({ const Value t272111 = ({ const Value t272110 = ({ const Value t272109 = ({ const Value t272108 = get(dock_112541, NM(664), SITE(179049)); !truthy(t272108) ? t272108 : Value(!push_112564); }); !truthy(t272109) ? t272109 : Value(less(foot8_112551, Value(0.05), 0)); }); !truthy(t272110) ? t272110 : Value(!less(cruise_112550, Value(0.0), 1)); }); !truthy(t272111) ? t272111 : Value(less(v_112539, Value(0.3), 1)); })) ? add(get(self, NM(2025), SITE(179048)), dt_112540) : Value(0.0)); set(self, NM(2025), t272112, SITE(179050)); t272112; });
bool roll6_112567 = (less(get(self, NM(2025), SITE(179051)), Value(0.7), 1) && less(left_112559, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(179052)))) {
{
if (truthy((truthy(inside13_112561) ? ({ const Value t272113 = never_112565; !truthy(t272113) ? t272113 : Value((a3_112563 < G.EASY2_5493)); }) : Value((push_112564 && (a3_112563 < G.EASY2_5493)))))) {
return null;
}
if ((!roll6_112567 && ((need3_112566 < (truthy(({ const Value t272114 = inside13_112561; truthy(t272114) ? t272114 : Value((a3_112563 >= G.EASY2_5493)); })) ? G.EASY2_5493 : G.FIRM_5494)) || less(v_112539, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1312), SITE(179053))) && less(gas_112542, Value(0.05), 0)) && less(foot8_112551, Value(0.05), 0)) && !less(cruise_112550, Value(0.0), 1)) && less(v_112539, Value(6.0), 1)) && less(gear_112544, Value(0.0), 1))) {
{
(void)({ const bool t272115 = true; set(self, NM(1312), Value(t272115), SITE(179054)); t272115; });
return made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(3142)})});
}
}
return null;
}
}
(void)({ const bool t272116 = true; set(self, NM(220), Value(t272116), SITE(179055)); t272116; });
(void)({ const Value t272117 = never_112565; set(self, NM(1159), t272117, SITE(179056)); t272117; });
(void)({ const Value t272118 = cruise_112550; set(self, NM(1765), t272118, SITE(179057)); t272118; });
(void)({ const double t272119 = 0.0; set(self, NM(129), Value(t272119), SITE(179058)); t272119; });
(void)({ const double t272120 = Jmax(num(gas_112542), Jmin(0.9, num((less(cruise_112550, Value(0.0), 1) ? pedal2_112554 : Value(0.0))))); set(self, NM(127), Value(t272120), SITE(179059)); t272120; });
(void)({ const Value t272121 = ((less(cruise_112550, Value(0.0), 1) && less(pedal2_112554, Value(0.03), 1)) ? pedal2_112554 : Value(0.25)); set(self, NM(4196), t272121, SITE(179060)); t272121; });
(void)({ const double t272122 = (((less(v_112539, Value(6.0), 1) && (need3_112566 < 4.0)) && (a3_112563 < G.EASY2_5493)) ? 1.0 : 0.0); set(self, NM(882), Value(t272122), SITE(179061)); t272122; });
(void)({ const double t272123 = 0.0; set(self, NM(989), Value(t272123), SITE(179062)); t272123; });
if (truthy(get(self, NM(882), SITE(179063)))) {
{
(void)({ const double t272124 = 0.0; set(self, NM(2679), Value(t272124), SITE(179064)); t272124; });
(void)({ const Value t272125 = null; set(self, NM(1309), t272125, SITE(179065)); t272125; });
}
} else {
if ((need3_112566 > 6.0)) {
(void)({ const double t272126 = 0.0; set(self, NM(127), Value(t272126), SITE(179066)); t272126; });
}
}
(void)({ const Value t272127 = act5_112558; ({ const Value t272128[] = {TX(5219)}; invoke(t272127, NM(2), SITE(179067), t272128, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272129 = get(self, NM(1159), SITE(179068)); !truthy(t272129) ? t272129 : Value((a3_112563 < 1.0)); }))) {
{
Value v0_112572 = get(self, NM(1765), SITE(179069));
(void)({ const bool t272131 = ({ const bool t272130 = false; set(self, NM(1159), Value(t272130), SITE(179070)); t272130; }); set(self, NM(220), Value(t272131), SITE(179071)); t272131; });
(void)({ const double t272132 = 0.0; set(self, NM(129), Value(t272132), SITE(179072)); t272132; });
return (((less(v0_112572, Value(0.0), 1) && !push_112564) && less(foot8_112551, Value(0.05), 0)) ? made(SHAPE(2704), {Value(0.0), Value(0.0), Value(false), listed({TX(5041)}), v0_112572}) : null);
}
}
if ((!truthy(inside13_112561) && (push_112564 ? (a3_112563 < 1.0) : (need3_112566 < 1.0)))) {
{
(void)({ const bool t272134 = ({ const bool t272133 = false; set(self, NM(1312), Value(t272133), SITE(179073)); t272133; }); set(self, NM(220), Value(t272134), SITE(179074)); t272134; });
(void)({ const double t272135 = 0.0; set(self, NM(129), Value(t272135), SITE(179075)); t272135; });
return null;
}
}
if (truthy(({ const Value t272138 = ({ const Value t272137 = ({ const Value t272136 = own9_112552; !truthy(t272136) ? t272136 : inside13_112561; }); !truthy(t272137) ? t272137 : Value(!truthy(get(self, NM(1294), SITE(179076)))); }); !truthy(t272138) ? t272138 : Value(less(foot8_112551, Value(0.15), 1)); }))) {
(void)({ const bool t272139 = true; set(self, NM(1892), Value(t272139), SITE(179077)); t272139; });
}
if (truthy(get(self, NM(1892), SITE(179078)))) {
{
(void)({ const bool t272140 = false; set(self, NM(220), Value(t272140), SITE(179079)); t272140; });
(void)({ const double t272141 = 0.0; set(self, NM(129), Value(t272141), SITE(179080)); t272141; });
return null;
}
}
Value wait_112568 = ({ const Value t272145 = ({ const Value t272143 = lead_112553; !truthy(t272143) ? t272143 : Value(({ Value t272142 = get(lead_112553, NM(550), SITE(179081)); less(t272142, Value((4.0 + (num(v_112539) * 0.9))), 0); })); }); !truthy(t272145) ? t272145 : Value(({ Value t272144 = get(lead_112553, NM(296), SITE(179082)); less(t272144, add(v_112539, Value(1.0)), 0); })); });
if (truthy(({ const bool t272146 = less(v_112539, Value(0.12), 0); !t272146 ? Value(t272146) : lead_112553; }))) {
{
(void)({ const double t272147 = (less(get(lead_112553, NM(550), SITE(179083)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t272147), SITE(179084)); t272147; });
(void)({ const double t272149 = (less(get(lead_112553, NM(550), SITE(179086)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t272148 = get(self, NM(127), SITE(179085)); add(t272148, Value((num(dt_112540) * 0.35))); })))); set(self, NM(127), Value(t272149), SITE(179087)); t272149; });
}
} else {
if (less(v_112539, Value(0.12), 0)) {
{
(void)({ const double t272150 = 0.4; set(self, NM(129), Value(t272150), SITE(179088)); t272150; });
if (!truthy(get(self, NM(1590), SITE(179089)))) {
{
(void)({ const bool t272151 = true; set(self, NM(1590), Value(t272151), SITE(179090)); t272151; });
(void)({ const Value t272152 = act5_112558; ({ const Value t272153[] = {(truthy(({ const bool t272155 = equal(box11_112543, Value(2.0)); t272155 ? Value(t272155) : ({ const Value t272154 = box11_112543; !truthy(t272154) ? t272154 : stall3_112549; }); })) ? TX(14664) : TX(2)), TX(13491)}; invoke(t272152, NM(2), SITE(179091), t272153, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(882), SITE(179092)), Value(0.0), 1) && (need3_112566 < 4.2)) && less(get(self, NM(882), SITE(179093)), Value(2.0), 0))) {
{
(void)({ const double t272157 = Jmax(0.0, ({ Value t272156 = get(self, NM(127), SITE(179094)); (num(t272156) - (num(dt_112540) * 3.0)); })); set(self, NM(127), Value(t272157), SITE(179095)); t272157; });
(void)({ const double t272158 = 0.0; set(self, NM(129), Value(t272158), SITE(179096)); t272158; });
(void)({ const Value t272159 = self; const Value t272161 = get(t272159, NM(882), SITE(179097)); const Value t272162 = add(t272161, dt_112540); set(t272159, NM(882), t272162, SITE(179098)); t272162; });
(void)({ const Value t272164 = (truthy(({ const bool t272163 = less(get(self, NM(127), SITE(179100)), Value(0.02), 1); t272163 ? Value(t272163) : shifting_112548; })) ? Value(0.0) : add(get(self, NM(989), SITE(179099)), dt_112540)); set(self, NM(989), t272164, SITE(179101)); t272164; });
if (less(get(self, NM(989), SITE(179102)), Value(0.12), 0)) {
(void)({ const Value t272165 = null; set(self, NM(1309), t272165, SITE(179103)); t272165; });
}
}
} else {
{
(void)({ const double t272166 = 0.0; set(self, NM(882), Value(t272166), SITE(179104)); t272166; });
double want_112573 = ({ const double t272167 = (less(left_112559, Value(0.4), 0) ? 2.3 : (less(v_112539, Value(2.6), 0) ? Jmin(3.2, need3_112566) : (less(v_112539, Value(6.0), 0) ? Jmin(5.6, need3_112566) : need3_112566))); set(self, NM(2536), Value(t272167), SITE(179105)); t272167; });
(void)({ const bool t272168 = (want_112573 > (truthy(get(self, NM(3122), SITE(179106))) ? 0.35 : 0.9)); set(self, NM(3122), Value(t272168), SITE(179107)); t272168; });
Value b_112574 = (!truthy(get(self, NM(3122), SITE(179110))) ? Value(0.0) : ({ const Value t272169[] = {Value(({ double t272172 = (want_112573 - (0.8 * num(({ const Value t272170 = self; ({ const Value t272171[] = {v_112539}; invoke(t272170, NM(756), SITE(179108), t272171, uint32_t(1)); }); })))); (t272172 * num(get(self, NM(152), SITE(179109)))); }))}; call(G.clamp30_5496, undefined, t272169, uint32_t(1)); })); double slow5_112575 = (num(dt_112540) * ((want_112573 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t272173 = self; const Value t272175 = get(t272173, NM(129), SITE(179111)); const Value t272176 = add(t272175, ({ const Value t272177[] = {Value((num(b_112574) - num(get(self, NM(129), SITE(179112))))), Value((-Jmax(slow5_112575, ((less(v_112539, Value(4.0), 0) && less(get(self, NM(2679), SITE(179113)), Value((want_112573 + 0.8)), 1)) ? (num(dt_112540) * 4.0) : 0.0)))), Value(slow5_112575)}; call(G.clamp30_5496, undefined, t272177, uint32_t(3)); })); set(t272173, NM(129), t272176, SITE(179114)); t272176; });
(void)({ const Value t272179 = ((std::fabs((num(b_112574) - num(get(self, NM(129), SITE(179116))))) < 0.04) ? add(({ const Value t272178 = get(self, NM(76), SITE(179115)); truthy(t272178) ? t272178 : Value(0.0); }), dt_112540) : Value(0.0)); set(self, NM(76), t272179, SITE(179117)); t272179; });
(void)({ const bool t272180 = less(get(self, NM(76), SITE(179118)), Value(0.3), 1); set(self, NM(1540), Value(t272180), SITE(179119)); t272180; });
double more8_112576 = ((num(get(self, NM(2679), SITE(179120))) - want_112573) - 0.2);
if (truthy(wait_112568)) {
(void)({ const double t272182 = Jmax(0.0, ({ Value t272181 = get(self, NM(127), SITE(179121)); (num(t272181) - (num(dt_112540) * 2.5)); })); set(self, NM(127), Value(t272182), SITE(179122)); t272182; });
} else {
if (truthy(({ const Value t272184 = ({ const Value t272183 = inside13_112561; !truthy(t272183) ? t272183 : Value(less(left_112559, Value(30.0), 1)); }); !truthy(t272184) ? t272184 : Value(less(v_112539, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112559) - 14.0))))), 0)); }))) {
(void)({ const Value t272188 = ({ const Value t272185[] = {({ Value t272187 = get(self, NM(127), SITE(179123)); add(t272187, Value((num(dt_112540) * num(({ const Value t272186[] = {Value((num(add(Value(1.3), get(self, NM(2679), SITE(179124)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp30_5496, undefined, t272186, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp30_5496, undefined, t272185, uint32_t(3)); }); set(self, NM(127), t272188, SITE(179125)); t272188; });
} else {
if ((less(v_112539, Value(Jmin(2.2, (0.5 + (num(left_112559) * 0.25)))), 0) && less(left_112559, Value(2.5), 1))) {
(void)({ const Value t272191 = ({ const Value t272189[] = {({ Value t272190 = get(self, NM(127), SITE(179126)); add(t272190, Value((num(dt_112540) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp30_5496, undefined, t272189, uint32_t(3)); }); set(self, NM(127), t272191, SITE(179127)); t272191; });
} else {
if ((less(left_112559, Value(4.0), 0) || less(get(self, NM(129), SITE(179128)), Value(0.03), 1))) {
(void)({ const double t272193 = Jmax(0.0, ({ Value t272192 = get(self, NM(127), SITE(179129)); (num(t272192) - (num(dt_112540) * 2.5)); })); set(self, NM(127), Value(t272193), SITE(179130)); t272193; });
} else {
if (!truthy(shifting_112548)) {
(void)({ const Value t272199 = ({ const Value t272194[] = {({ Value t272198 = get(self, NM(127), SITE(179131)); add(t272198, Value((num(dt_112540) * num(({ const Value t272195[] = {Value((more8_112576 * num(({ const Value t272196[] = {Value(({ Value t272197 = get(self, NM(4196), SITE(179132)); (num(t272197) / Jmax(0.8, num(get(self, NM(2070), SITE(179133))))); })), Value(0.02), Value(0.3)}; call(G.clamp30_5496, undefined, t272196, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp30_5496, undefined, t272195, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp30_5496, undefined, t272194, uint32_t(3)); }); set(self, NM(127), t272199, SITE(179134)); t272199; });
}
}
}
}
}
if (truthy(({ const Value t272205 = ({ const Value t272203 = ({ const Value t272202 = ({ const Value t272201 = ({ const Value t272200 = box11_112543; !truthy(t272200) ? t272200 : Value(less(gear_112544, Value(1.0), 1)); }); !truthy(t272201) ? t272201 : Value(!truthy(shifting_112548)); }); !truthy(t272202) ? t272202 : Value(!truthy(get(self, NM(407), SITE(179135)))); }); !truthy(t272203) ? t272203 : Value(less(get(self, NM(174), SITE(179136)), Value(0.45), 1)); }); !truthy(t272205) ? t272205 : Value(less(rpm_112545, Value(({ double t272204 = (num(idle5_112546) * 1.7); Jmax(t272204, (num(redline_112547) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272206 = 0.0; set(self, NM(174), Value(t272206), SITE(179137)); t272206; });
(void)({ const Value t272207 = act5_112558; ({ const Value t272208[] = {TX(3002)}; invoke(t272207, NM(2), SITE(179138), t272208, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112543, Value(2.0)) && !truthy(shifting_112548)) && !truthy(get(self, NM(407), SITE(179139)))) && !truthy(wait_112568)) && less(get(self, NM(174), SITE(179140)), Value(0.8), 1)) && (!truthy(gear_112544) ? (less(left_112559, Value(9.0), 1) && less(v_112539, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(179141)), Value(0.3), 1) && less(left_112559, Value(40.0), 1)) && less(rpm_112545, Value((num(redline_112547) * 0.9)), 1))))) {
{
(void)({ const double t272209 = 0.0; set(self, NM(174), Value(t272209), SITE(179142)); t272209; });
(void)({ const Value t272210 = act5_112558; ({ const Value t272211[] = {TX(286)}; invoke(t272210, NM(2), SITE(179143), t272211, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272217 = ({ const Value t272215 = ({ const Value t272214 = ({ const bool t272213 = equal(box11_112543, Value(2.0)); t272213 ? Value(t272213) : ({ const Value t272212 = box11_112543; !truthy(t272212) ? t272212 : stall3_112549; }); }); !truthy(t272214) ? t272214 : Value(less(v_112539, Value(3.0), 0)); }); !truthy(t272215) ? t272215 : Value(less(gear_112544, Value(0.0), 1)); }); !truthy(t272217) ? t272217 : ({ const bool t272216 = less(left_112559, Value(9.0), 0); t272216 ? Value(t272216) : wait_112568; }); }))) {
(void)({ const Value t272218 = act5_112558; ({ const Value t272219[] = {TX(14664)}; invoke(t272218, NM(2), SITE(179144), t272219, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112569 = ({ const Value t272220 = self; ({ const Value t272221[] = {dt_112540, act5_112558, box11_112543, shifting_112548}; invoke(t272220, NM(2151), SITE(179145), t272221, uint32_t(4)); }); });
return made(SHAPE(2706), {get(self, NM(129), SITE(179146)), Value(((less(v_112539, Value(0.12), 0) && !truthy(lead_112553)) ? 0.0 : ({ Value t272222 = get(self, NM(127), SITE(179147)); (num(t272222) * (1.0 - num(c2_112569))); }))), c2_112569, Value(true), ({ const Value t272223 = act5_112558; ({ const Value t272224[] = {global(NM(332), SITE(179148))}; invoke(t272223, NM(70), SITE(179149), t272224, uint32_t(1)); }); })});
}
// step 166029
Value w19631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112641 = c[0]; 
Value m3_112642 = ({ const Value t272429 = self; ({ const Value t272430[] = {o_112641}; invoke(t272429, NM(57), SITE(179359), t272430, uint32_t(1)); }); }); const Value t272431 = o_112641; needObject(t272431); Value s2_112643 = get(t272431, NM(103), SITE(179360)); Value at19_112644 = get(t272431, NM(81), SITE(179361)); Value after_112645 = get(t272431, NM(1445), SITE(179362)); Value asked6_112646 = get(t272431, NM(2192), SITE(179363)); Value inside13_112647 = get(t272431, NM(1192), SITE(179364));
if (truthy(({ const bool t272433 = !equal(get(self, NM(220), SITE(179365)), null); !t272433 ? Value(t272433) : ({ const Value t272432 = inside13_112647; truthy(t272432) ? t272432 : Value(less(s2_112643, get(self, NM(220), SITE(179366)), 1)); }); }))) {
(void)({ const Value t272434 = null; set(self, NM(220), t272434, SITE(179367)); t272434; });
} else {
if ((!equal(get(self, NM(220), SITE(179368)), null) && !truthy(asked6_112646))) {
{
(void)({ const Value t272435 = get(self, NM(220), SITE(179369)); set(self, NM(1287), t272435, SITE(179370)); t272435; });
(void)({ const Value t272436 = null; set(self, NM(220), t272436, SITE(179371)); t272436; });
}
}
}
if (truthy(({ const Value t272444 = ({ const Value t272441 = ({ const Value t272439 = ({ const Value t272438 = ({ const bool t272437 = !truthy(get(o_112641, NM(1310), SITE(179372))); t272437 ? Value(t272437) : asked6_112646; }); truthy(t272438) ? t272438 : inside13_112647; }); truthy(t272439) ? t272439 : Value(!truthy(at19_112644)); }); truthy(t272441) ? t272441 : Value(({ Value t272440 = get(at19_112644, NM(103), SITE(179373)); equal(t272440, get(self, NM(1287), SITE(179374))); })); }); truthy(t272444) ? t272444 : Value(({ Value t272443 = get(o_112641, NM(710), SITE(179375)); less(t272443, Value(({ double t272442 = G.FULL3_5506; (t272442 * num(get(o_112641, NM(775), SITE(179376)))); })), 1); })); }))) {
return Value(false);
}
double left_112648 = (({ Value t272445 = get(at19_112644, NM(103), SITE(179377)); (num(t272445) - num(get(G.STOP_1480, NM(123), SITE(179378)))); }) - num(s2_112643));
if (truthy(({ const bool t272448 = ((left_112648 > G.EARLY2_5507) || (left_112648 < Jmax(120.0, (num(({ const Value t272446 = get(o_112641, NM(296), SITE(179379)); truthy(t272446) ? t272446 : Value(0.0); })) * 5.0)))); t272448 ? Value(t272448) : ({ const Value t272447 = after_112645; !truthy(t272447) ? t272447 : Value(less(Value((num(get(after_112645, NM(103), SITE(179380))) - num(s2_112643))), m3_112642, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t272449 = get(at19_112644, NM(103), SITE(179381)); set(self, NM(220), t272449, SITE(179382)); t272449; });
return Value(true);
}
// drop 166621
Value w19682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273169 = self; invoke(t273169, NM(1144), SITE(180119), nullptr, uint32_t(0)); });
(void)({ const Value t273170 = get(self, NM(2130), SITE(180120)); invoke(t273170, NM(1144), SITE(180121), nullptr, uint32_t(0)); });
for (Walk t273171(listed({Value(150.0), Value(151.0), Value(152.0), Value(154.0), Value(155.0)})); t273171.next();) { Value k_112884 = t273171.now();
(void)({ const Value t273172 = self; ({ const Value t273173[] = {k_112884, Value(0.0)}; invoke(t273172, NM(1177), SITE(180122), t273173, uint32_t(2)); }); });
}
(void)({ const Value t273174 = Value(object()); set(self, NM(2252), t273174, SITE(180123)); t273174; });
(void)({ const Value t273175 = self; invoke(t273175, NM(4205), SITE(180124), nullptr, uint32_t(0)); });
(void)({ const Value t273177 = ({ const Value t273176 = null; set(self, NM(653), t273176, SITE(180125)); t273176; }); set(self, NM(1579), t273177, SITE(180126)); t273177; });
(void)({ const Value t273178 = null; set(self, NM(1141), t273178, SITE(180127)); t273178; });
(void)({ const Value t273179 = null; set(self, NM(1309), t273179, SITE(180128)); t273179; });
return undefined;
}
// knock 166793
Value w19690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_112959 = c[0]; Value side8_112960 = c[1]; 
Value k_112961 = ({ const Value t273332[] = {hard_112959}; call(G.clamp32_5525, undefined, t273332, uint32_t(1)); }); Value t_112962 = get(self, NM(3860), SITE(180242));
(void)({ const Value t273333 = get(t_112962, NM(3866), SITE(180243)); ({ const Value t273334[] = {TX(3009), made(SHAPE(1211), {Value(117.0), Value(({ double t273335 = (num(side8_112960) * (truthy(get(t_112962, NM(2639), SITE(180244))) ? (-1.0) : 1.0)); (t273335 * (3.0 + (8.0 * num(k_112961)))); }))})}; invoke(t273333, NM(2538), SITE(180245), t273334, uint32_t(2)); }); });
(void)({ const Value t273336 = get(t_112962, NM(1456), SITE(180246)); ({ const Value t273337[] = {Value((1.0 + (2.0 * num(k_112961))))}; invoke(t273336, NM(1075), SITE(180247), t273337, uint32_t(1)); }); });
if (truthy(get(t_112962, NM(2200), SITE(180248)))) {
(void)({ const double t273338 = Jmax(0.3, num(k_112961)); set(get(t_112962, NM(2200), SITE(180249)), NM(1852), Value(t273338), SITE(180250)); t273338; });
}
return undefined;
}
// rgb10 170690
Value w20046(const Call& c) { (void)c;     Value c2_114557 = c[0]; 
Value n3_114558 = ({ const Value t278862[] = {({ const Value t278863 = c2_114557; ({ const Value t278864[] = {Value(1.0)}; invoke(t278863, NM(74), SITE(186091), t278864, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(186090)), undefined, t278862, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114558)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114558)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114558)) & i32(255.0)))});
}
// ask 171880
Value w20140(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15078), TX(15079), TX(15080)}), listed({TX(3058), TX(15081), TX(15082)})})});
}
// tease 172521
Value w20328(const Call& c) { (void)c;      
return TX(15846);
}
// none 172535
Value w20337(const Call& c) { (void)c;      
return TX(15867);
}
// tier 173895
Value w20555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115335 = c[0]; 
return Value((truthy(({ const Value t280265 = ({ const Value t280264 = ({ const Value t280263 = get(get(s2_115335, NM(2294), SITE(187652)), NM(2350), SITE(187653)); truthy(t280263) ? t280263 : get(get(s2_115335, NM(2294), SITE(187654)), NM(2980), SITE(187655)); }); truthy(t280264) ? t280264 : get(get(s2_115335, NM(2294), SITE(187656)), NM(137), SITE(187657)); }); truthy(t280265) ? t280265 : Value(less(get(s2_115335, NM(91), SITE(187658)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t280262 = ({ const Value t280261 = ({ const Value t280260 = ({ const Value t280259 = get(get(s2_115335, NM(2294), SITE(187643)), NM(1895), SITE(187644)); truthy(t280259) ? t280259 : get(get(s2_115335, NM(2294), SITE(187645)), NM(1818), SITE(187646)); }); truthy(t280260) ? t280260 : get(get(s2_115335, NM(2294), SITE(187647)), NM(1744), SITE(187648)); }); truthy(t280261) ? t280261 : get(get(s2_115335, NM(2294), SITE(187649)), NM(34), SITE(187650)); }); truthy(t280262) ? t280262 : Value(less(get(s2_115335, NM(91), SITE(187651)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t280258 = ({ const Value t280255[] = {({ const Value t280256 = global(NM(50), SITE(187639)); ({ const Value t280257[] = {get(s2_115335, NM(2294), SITE(187640))}; invoke(t280256, NM(1415), SITE(187641), t280257, uint32_t(1)); }); })}; call(G.sum3_5727, undefined, t280255, uint32_t(1)); }); truthy(t280258) ? t280258 : Value(less(get(s2_115335, NM(91), SITE(187642)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// ok 174057
Value w20591(const Call& c) { (void)c;     Value s2_115381 = c[0]; 
return ({ const Value t280324 = get(s2_115381, NM(1512), SITE(187705)); ({ const Value t280325[] = {Value(function(w20592, "", 1, {s2_115381}, 2))}; invoke(t280324, NM(73), SITE(187706), t280325, uint32_t(1)); }); });
}
// function 174276
Value w20678(const Call& c) { (void)c;   const Value l_115472 = c.fn->held_()[0];  Value x_115478 = c[0]; 
return Value(!equal(x_115478, l_115472));
}
// finalNote 175002
Value w20762(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115726 = c[0]; Value f3_115727 = c[1]; Value who3_115728 = c[2]; 
Value k_115729 = ({ Value t281627 = G.CARS6_5739; element(t281627, get(c2_115726, NM(495), SITE(188691))); }); Value best2_115730 = (less(get(k_115729, NM(870), SITE(188693)), Value(0.02), 1) ? get(k_115729, NM(2154), SITE(188692)) : Value(1.0));
if (truthy(get(c2_115726, NM(2065), SITE(188694)))) {
return (!equal(best2_115730, f3_115727) ? TX(16220) : (equal(f3_115727, Value(1.0)) ? TX(16221) : glue({TX(16222), ({ const Value t281628[] = {get(k_115729, NM(870), SITE(188695))}; call(G.sec5_5730, undefined, t281628, uint32_t(1)); }), TX(2939)})));
}
return (equal(who3_115728, TX(3154)) ? element(made(SHAPE(2837), {TX(16223), TX(16224), TX(16225)}), f3_115727) : element(made(SHAPE(2837), {glue({TX(16226), ({ const Value t281629[] = {get(c2_115726, NM(495), SITE(188696)), (equal(({ const Value t281630[] = {get(c2_115726, NM(495), SITE(188697))}; call(G.bodyOf_127, undefined, t281630, uint32_t(1)); }), Value(12.0)) ? TX(16227) : TX(16228)), TX(16229)}; call(G.by2_5756, undefined, t281629, uint32_t(3)); }), TX(16230)}), TX(16231), TX(16232)}), f3_115727));
}
// function 176161
Value w20840(const Call& c) { (void)c;   const Value s2_115884 = c.fn->held_()[0];  Value k_115890 = c[0]; 
return made(SHAPE(2324), {k_115890, f5869(s2_115884, k_115890)});
}
// function 176290
Value w20927(const Call& c) { (void)c;   const Value s2_116015 = c.fn->held_()[0]; const Value c2_116018 = c.fn->held_()[1];  Value m3_116063 = c[0]; 
return ({ const Value t282968 = listed({TX(3154), TX(3158), TX(3160)}); ({ const Value t282969[] = {Value(function(w20928, "", 1, {s2_116015, c2_116018, m3_116063}, 2))}; invoke(t282968, NM(16), SITE(190047), t282969, uint32_t(1)); }); });
}
// function 176328
Value w20948(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116096 = c.fn->held_()[0];  Value k_116102 = c[0]; 
return made(SHAPE(2899), {TX(2743), k_116102, Value(0.0), ({ const Value t283072[] = {k_116102}; call(G.carName_5745, undefined, t283072, uint32_t(1)); }), glue({({ const Value t283073[] = {({ const Value t283074[] = {s2_116096, k_116102}; call(G.newPrice_5820, undefined, t283074, uint32_t(2)); })}; call(G.money_5728, undefined, t283073, uint32_t(1)); }), TX(3038), (({ Value t283076 = ({ const Value t283075[] = {s2_116096, k_116102}; call(G.newPrice_5820, undefined, t283075, uint32_t(2)); }); less(t283076, get(s2_116096, NM(2120), SITE(190145)), 1); }) ? TX(16609) : glue({lengthOf(element(G.PAINTS_371, k_116102), SITE(190144)), TX(16610)}))}), listed({({ const Value t283077[] = {({ const Value t283078[] = {k_116102}; call(G.carName_5745, undefined, t283078, uint32_t(1)); }), listed({TX(16604), k_116102})}; call(G.go_5986, undefined, t283077, uint32_t(2)); })})});
}
// known 176406
Value w20993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116179 = c[0]; 
return ({ const Value t283320 = G.TALE_5997; ({ const Value t283321[] = {s2_116179}; invoke(t283320, NM(817), SITE(190423), t283321, uint32_t(1)); }); });
}
// css9 177000
Value w21077(const Call& c) { (void)c;     Value c2_116388 = c[0]; Value t283980 = c[1]; if (t283980.undef()) t283980 = Value(1.0); Value a2_116389 = t283980; 
return glue({TX(218), element(c2_116388, 0.0), TX(1), element(c2_116388, 1.0), TX(1), element(c2_116388, 2.0), TX(1), a2_116389, TX(22)});
}
// still 177465
Value w21127(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_8350;
}
// function 179119
Value w21348(const Call& c) { (void)c;   const Value x_117056 = c.fn->held_()[0]; const Value t_117058 = c.fn->held_()[1];  Value p_117059 = c[0]; 
(void)({ const Value t285585 = p_117059; ({ const Value t285586[] = {add(x_117056, Value(0.3)), Value(1.36), Value(function(w21349, "", 1, {t_117058}, 2)), Value((-0.5)), Value(0.95)}; invoke(t285585, NM(664), SITE(192646), t285586, uint32_t(5)); }); });
(void)({ const Value t285587 = p_117059; ({ const Value t285588[] = {add(x_117056, Value(0.52)), Value(1.02), Value(function(w21350, "", 1, {}, 2))}; invoke(t285587, NM(664), SITE(192647), t285588, uint32_t(3)); }); });
(void)({ const Value t285589 = p_117059; ({ const Value t285590[] = {listed({listed({add(x_117056, Value(0.54)), Value(1.36)}), listed({add(x_117056, Value(0.54)), Value(1.12)})}), TX(16930), Value(0.012)}; invoke(t285589, NM(117), SITE(192648), t285590, uint32_t(3)); }); });
return undefined;
}
// function 179160
Value w21363(const Call& c) { (void)c;   const Value P15_117082 = c.fn->held_()[0]; const double u_117087 = num(c.fn->held_()[1]);  Value p_117088 = c[0]; 
return ({ const Value t285691 = p_117088; ({ const Value t285692[] = {add(get(get(get(P15_117082, NM(81), SITE(192719)), NM(4392), SITE(192720)), NM(7), SITE(192721)), Value(0.16)), Value(0.26), Value(function(w21364, "", 1, {Value(u_117087)}, 2))}; invoke(t285691, NM(664), SITE(192722), t285692, uint32_t(3)); }); });
}
// function 179218
Value w21383(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117132 = c[0]; 
const Value t285835 = c2_117132; needObject(t285835); Value P15_117133 = get(t285835, NM(876), SITE(192816)); Value r4_117134 = ({ const Value t285836[] = {TX(3158), Value((num(get(P15_117133, NM(12), SITE(192817))) - 0.5))}; construct(G.Way2_6055, t285836, uint32_t(2)); }); Value h4_117135 = ({ const Value t285837[] = {TX(3159), get(P15_117133, NM(715), SITE(192818))}; construct(G.Way2_6055, t285837, uint32_t(2)); }); Value has10_117136 = made(SHAPE(185), {TX(178), TX(4552)});
(void)({ const Value t285840 = ({ const Value t285838 = r4_117134; ({ const Value t285839[] = {Value((num(get(P15_117133, NM(715), SITE(192819))) - 0.72)), Value(1.0), has10_117136}; invoke(t285838, NM(1131), SITE(192820), t285839, uint32_t(3)); }); }); ({ const Value t285841[] = {Value(1.0)}; invoke(t285840, NM(169), SITE(192821), t285841, uint32_t(1)); }); });
Value t0_117137 = get(r4_117134, NM(174), SITE(192822));
(void)({ const Value t285848 = ({ const Value t285846 = ({ const Value t285844 = ({ const Value t285842 = r4_117134; ({ const Value t285843[] = {TX(1375), Value(3.4), has10_117136}; invoke(t285842, NM(1135), SITE(192823), t285843, uint32_t(3)); }); }); ({ const Value t285845[] = {TX(1237), Value(1.8)}; invoke(t285844, NM(1135), SITE(192824), t285845, uint32_t(2)); }); }); ({ const Value t285847[] = {Value((num(get(P15_117133, NM(12), SITE(192825))) - 0.5)), Value(1.1), made(SHAPE(182), {TX(4247)})}; invoke(t285846, NM(1131), SITE(192826), t285847, uint32_t(3)); }); }); ({ const Value t285849[] = {Value(1.0)}; invoke(t285848, NM(101), SITE(192827), t285849, uint32_t(1)); }); });
(void)({ const Value t285862 = ({ const Value t285860 = ({ const Value t285858 = ({ const Value t285856 = ({ const Value t285854 = ({ const Value t285852 = ({ const Value t285850 = h4_117135; ({ const Value t285851[] = {Value((num(t0_117137) - 0.3))}; invoke(t285850, NM(1146), SITE(192828), t285851, uint32_t(1)); }); }); ({ const Value t285853[] = {Value((-1.0))}; invoke(t285852, NM(169), SITE(192829), t285853, uint32_t(1)); }); }); ({ const Value t285855[] = {TX(1396), Value(3.4)}; invoke(t285854, NM(1135), SITE(192830), t285855, uint32_t(2)); }); }); ({ const Value t285857[] = {TX(1375), Value(2.4), has10_117136}; invoke(t285856, NM(1135), SITE(192831), t285857, uint32_t(3)); }); }); ({ const Value t285859[] = {Value(1.0)}; invoke(t285858, NM(169), SITE(192832), t285859, uint32_t(1)); }); }); ({ const Value t285861[] = {TX(1209), Value(1.4)}; invoke(t285860, NM(1135), SITE(192833), t285861, uint32_t(2)); }); }); invoke(t285862, NM(101), SITE(192834), nullptr, uint32_t(0)); });
return made(SHAPE(2950), {add(({ const Value t285863[] = {r4_117134, h4_117135}; call(G.longest_6056, undefined, t285863, uint32_t(2)); }), Value(0.3)), TX(16945), listed({listed({add(t0_117137, Value(0.3)), TX(3158), TX(16946)}), listed({add(t0_117137, Value(3.6)), TX(3159), TX(16947)})}), Value(array()), Value(function(w21384, "at", 1, {h4_117135, r4_117134}, 2))});
}
// function 181032
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117668 = c[0]; 
(void)({ const Value t287471 = p3_117668; ({ const Value t287472[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t287471, NM(239), SITE(193971), t287472, uint32_t(3)); }); });
{ double n3_117669 = 0.0;
for (; (n3_117669 < 3.0); (n3_117669 = (n3_117669 + 1.0))) {
{
(void)({ const Value t287474 = p3_117668; ({ const Value t287475[] = {Value((-0.3)), Value((n3_117669 * 0.22)), Value(0.6), Value(0.21), TX(1913), G.INK14_6213, Value(0.08)}; invoke(t287474, NM(61), SITE(193972), t287475, uint32_t(7)); }); });
(void)({ const Value t287476 = p3_117668; ({ const Value t287477[] = {Value((-0.3)), Value(((n3_117669 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_117669) & i32(1.0))) ? TX(5817) : TX(4748)), Value(0.0)}; invoke(t287476, NM(61), SITE(193973), t287477, uint32_t(6)); }); });
(void)({ const Value t287478 = p3_117668; ({ const Value t287479[] = {Value((-0.13)), Value(((n3_117669 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_117669) & i32(1.0))) ? TX(4748) : TX(5817)), Value(0.0)}; invoke(t287478, NM(61), SITE(193974), t287479, uint32_t(6)); }); });
}
} }
(void)({ const Value t287480 = p3_117668; ({ const Value t287481[] = {TX(17156), Value(0.0), TX(1913), Value(0.05)}; invoke(t287480, NM(550), SITE(193975), t287481, uint32_t(4)); }); });
return undefined;
}
// function 182490
Value w21774(const Call& c) { Globals& G = *now_; (void)c;     const Value t288237 = listOf(c[0]); Value t_118046 = element(t288237, 0.0); Value k_118047 = element(t288237, 1.0); Value dB_118048 = element(t288237, 2.0); Value at19_118049 = element(t288237, 3.0); Value to2_118050 = element(t288237, 4.0); 
return listed({Value(Jmax(0.0, (num(t_118046) - G.HALF9_6287))), k_118047, dB_118048, at19_118049, ({ const Value t288238 = to2_118050; !truthy(t288238) ? t288238 : Value((num(to2_118050) - G.HALF9_6287)); })});
}
// function 182868
Value w21800(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118096 = c[0]; 
const Value t288322 = c2_118096; needObject(t288322); Value P15_118097 = get(t288322, NM(876), SITE(194506)); Value w_118098 = ({ const Value t288323[] = {TX(3158), get(P15_118097, NM(715), SITE(194507))}; construct(G.Way2_6055, t288323, uint32_t(2)); });
(void)({ const Value t288328 = ({ const Value t288326 = ({ const Value t288324 = w_118098; ({ const Value t288325[] = {Value(1.0)}; invoke(t288324, NM(169), SITE(194508), t288325, uint32_t(1)); }); }); ({ const Value t288327[] = {TX(1382), Value(1.4)}; invoke(t288326, NM(1135), SITE(194509), t288327, uint32_t(2)); }); }); ({ const Value t288329[] = {Value((num(get(P15_118097, NM(61), SITE(194510))) - 0.28))}; invoke(t288328, NM(1131), SITE(194511), t288329, uint32_t(1)); }); });
Value t1_118099 = get(w_118098, NM(174), SITE(194512));
(void)({ const Value t288334 = ({ const Value t288332 = ({ const Value t288330 = w_118098; ({ const Value t288331[] = {Value(1.0)}; invoke(t288330, NM(169), SITE(194513), t288331, uint32_t(1)); }); }); ({ const Value t288333[] = {TX(1209), Value(1.2)}; invoke(t288332, NM(1135), SITE(194514), t288333, uint32_t(2)); }); }); ({ const Value t288335[] = {TX(17235), Value(0.9)}; invoke(t288334, NM(1135), SITE(194515), t288335, uint32_t(2)); }); });
double hit3_118100 = (num(get(w_118098, NM(174), SITE(194516))) - 0.3);
(void)({ const Value t288342 = ({ const Value t288340 = ({ const Value t288338 = ({ const Value t288336 = w_118098; ({ const Value t288337[] = {TX(1209), Value(2.0)}; invoke(t288336, NM(1135), SITE(194517), t288337, uint32_t(2)); }); }); ({ const Value t288339[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(2941), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t288338, NM(1135), SITE(194518), t288339, uint32_t(3)); }); }); ({ const Value t288341[] = {get(P15_118097, NM(715), SITE(194519))}; invoke(t288340, NM(1131), SITE(194520), t288341, uint32_t(1)); }); }); invoke(t288342, NM(101), SITE(194521), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118098, NM(174), SITE(194522)), listed({listed({Value((num(t1_118099) - 0.6)), TX(3158), TX(17236)}), listed({Value((hit3_118100 + 0.8)), TX(3158), TX(17237)})}), listed({listed({Value(hit3_118100), TX(4246), Value((-3.0)), Value(0.8)}), listed({Value((hit3_118100 + 0.02)), TX(17238), Value(0.0), Value(0.8)})}), Value(function(w21801, "at", 1, {w_118098, Value(hit3_118100)}, 0))});
}
// function 182965
Value w21834(const Call& c) { (void)c;   const Value t0_118190 = c.fn->held_()[0];  Value q2_118191 = c[0]; 
return listed({Value((num(add(t0_118190, q2_118191)) - 0.02)), TX(1077), Value(0.0), Value(0.2)});
}
// function 183182
Value w21901(const Call& c) { (void)c;      
return Value(1.0);
}
// VOICE3 183914
Value w21990(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118610 = c[0]; 
return (truthy(element(G.OWN9_6253, room9_118610)) ? ({ const Value t289773 = get(element(G.OWN9_6253, room9_118610), NM(1477), SITE(195774)); truthy(t289773) ? t289773 : get(element(G.OWN9_6253, room9_118610), NM(2427), SITE(195775)); }) : room9_118610);
}
// function 184129
Value w22017(const Call& c) { (void)c;   const Value q2_118688 = c.fn->held_()[0]; const Value now4_118685 = c.fn->held_()[1];   
return Value(({ Value t290192 = element(q2_118688, 0.0); (num(t290192) - num(call(now4_118685, undefined, nullptr, uint32_t(0)))); }));
}
// h 184168
Value w22028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t290239 = ({ const Value t290238 = ({ Value t290233; t290233 = ({ const Value t290234 = get(self, NM(103), SITE(196243)); if (t290234.none()) goto L290232; get(t290234, NM(140), SITE(196244)); }); L290232: t290233; }); truthy(t290238) ? t290238 : ({ Value t290236; t290236 = ({ const Value t290237 = get(self, NM(111), SITE(196245)); if (t290237.none()) goto L290235; element(t290237, 1.0); }); L290235: t290236; }); }); truthy(t290239) ? t290239 : Value(0.0); });
}
// things 184171
Value w22029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value V5_118701 = get(self, NM(789), SITE(196246));
if (!truthy(V5_118701)) {
return Value(array());
}
Value l_118702 = ({ const Value t290242 = ({ const Value t290240 = get(get(self, NM(142), SITE(196247)), NM(663), SITE(196248)); ({ const Value t290241[] = {Value(function(w22030, "", 1, {}, 2))}; invoke(t290240, NM(70), SITE(196249), t290241, uint32_t(1)); }); }); ({ const Value t290243[] = {Value(function(w22031, "", 1, {V5_118701}, 2))}; invoke(t290242, NM(16), SITE(196250), t290243, uint32_t(1)); }); });
if (truthy(({ Value t290245; t290245 = ({ const Value t290247 = ({ Value t290246 = G.PLACE5_6255; element(t290246, get(self, NM(673), SITE(196251))); }); if (t290247.none()) goto L290244; get(t290247, NM(1481), SITE(196252)); }); L290244: t290245; }))) {
(void)({ const Value t290248 = l_118702; ({ Arr* t290249 = array(1); spread(t290249, ({ const Value t290251 = ({ Value t290250 = G.PLACE5_6255; element(t290250, get(self, NM(673), SITE(196253))); }); ({ const Value t290252[] = {self}; invoke(t290251, NM(1481), SITE(196254), t290252, uint32_t(1)); }); })); const Value t290249r = invoke(t290248, NM(2), SITE(196255), t290249->a, uint32_t(t290249->n)); keep(t290249); t290249r; }); });
}
if (equal(get(self, NM(673), SITE(196256)), TX(3158))) {
{
const Value t290257 = listOf(({ const Value t290256 = ({ Value t290254; t290254 = ({ const Value t290255 = get(self, NM(76), SITE(196257)); if (t290255.none()) goto L290253; get(t290255, NM(4373), SITE(196258)); }); L290253: t290254; }); truthy(t290256) ? t290256 : listed({get(get(self, NM(142), SITE(196259)), NM(1669), SITE(196260)), Value(2.0)}); })); Value a2_118705 = element(t290257, 0.0); Value b_118706 = element(t290257, 1.0);
(void)({ const Value t290258 = l_118702; ({ const Value t290259[] = {made(SHAPE(2937), {TX(17287), Value(({ Value t290262 = ({ const Value t290260 = V5_118701; ({ const Value t290261[] = {a2_118705}; invoke(t290260, NM(477), SITE(196261), t290261, uint32_t(1)); }); }); (num(t290262) - (0.12 * num(get(V5_118701, NM(152), SITE(196262))))); })), Value(({ Value t290264 = get(V5_118701, NM(481), SITE(196263)); (num(t290264) - ({ Value t290263 = add(b_118706, Value(0.12)); (num(t290263) * num(get(V5_118701, NM(152), SITE(196264)))); })); })), Value((0.24 * num(get(V5_118701, NM(152), SITE(196265))))), Value((0.3 * num(get(V5_118701, NM(152), SITE(196266)))))}), made(SHAPE(2937), {TX(1079), ({ const Value t290265 = V5_118701; ({ const Value t290266[] = {add(element(get(get(self, NM(142), SITE(196267)), NM(648), SITE(196268)), 1.0), Value(0.2))}; invoke(t290265, NM(477), SITE(196269), t290266, uint32_t(1)); }); }), ({ Value t290267 = get(V5_118701, NM(8), SITE(196270)); add(t290267, Value((0.3 * num(get(V5_118701, NM(152), SITE(196271)))))); }), Value((1.3 * num(get(V5_118701, NM(152), SITE(196272))))), Value((1.1 * num(get(V5_118701, NM(152), SITE(196273)))))}), made(SHAPE(2937), {TX(2764), ({ const Value t290268 = V5_118701; ({ const Value t290269[] = {element(get(get(self, NM(142), SITE(196274)), NM(648), SITE(196275)), 0.0)}; invoke(t290268, NM(477), SITE(196276), t290269, uint32_t(1)); }); }), ({ Value t290270 = get(V5_118701, NM(8), SITE(196277)); add(t290270, Value((0.1 * num(get(V5_118701, NM(152), SITE(196278)))))); }), Value((3.3 * num(get(V5_118701, NM(152), SITE(196279))))), Value((1.4 * num(get(V5_118701, NM(152), SITE(196280)))))})}; invoke(t290258, NM(2), SITE(196281), t290259, uint32_t(3)); }); });
(void)({ const Value t290271 = get(get(self, NM(142), SITE(196282)), NM(197), SITE(196283)); ({ const Value t290272[] = {Value(function(w22032, "", 2, {l_118702, V5_118701}, 2))}; invoke(t290271, NM(21), SITE(196284), t290272, uint32_t(1)); }); });
}
}
return ({ const Value t290273 = l_118702; ({ const Value t290274[] = {Value(function(w22033, "", 1, {V5_118701}, 2))}; invoke(t290273, NM(70), SITE(196285), t290274, uint32_t(1)); }); });
}
// function 184833
Value w22154(const Call& c) { (void)c;   const Value p2_119077 = c.fn->held_()[0];  Value s2_119078 = c[0]; Value n3_119079 = c[1]; 
return ({ const Value t291442 = p2_119077; ({ const Value t291443[] = {s2_119078, Value(0.0), Value((0.19 - (num(n3_119079) * 0.11))), Value(0.085), TX(17347), TX(11), Value(600.0)}; invoke(t291442, NM(174), SITE(197450), t291443, uint32_t(7)); }); });
}
// f3 185227
Value f22213(double a2_119224, double b_119225, double l_119226, double w_119227, Value p2_119221) { 
return ({ const Value t291707 = p2_119221; ({ const Value t291708[] = {Value(a2_119224), Value(b_119225), Value(function(w22214, "", 1, {Value(w_119227), Value(l_119226)}, 2))}; invoke(t291707, NM(664), SITE(197627), t291708, uint32_t(3)); }); });
}
// function 185503
Value w22265(const Call& c) { (void)c;   const Value o_119331 = c.fn->held_()[0];  Value x_119332 = c[0]; Value k_119333 = c[1]; 
return f1100(x_119332, TX(1482), Value(0.0), Value(0.0), k_119333, ({ Obj* t292053 = object(2); t292053->put(NM(4), Value(1.0)); copyInto(t292053, o_119331); Value{t292053}; }));
}
// function 185872
Value w22310(const Call& c) { (void)c;   const double g_119598 = num(c.fn->held_()[0]);  Value v_119599 = c[0]; 
return Value((num(v_119599) * g_119598));
}
// base 185902
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value p_119623 = c[0]; Value b_119624 = c[1]; Value d_119625 = c[2]; 
Value R6_119626 = ({ const Value t292615[] = {Value(77.0)}; call(G.rng7_6415, undefined, t292615, uint32_t(1)); }); Value l_119627 = ({ const Value t292616 = G.lot3_6451; ({ const Value t292617[] = {made(SHAPE(1651), {d_119625})}; invoke(t292616, NM(1022), SITE(198187), t292617, uint32_t(1)); }); }); Value e_119628 = ({ const Value t292618 = G.lot3_6451; ({ const Value t292619[] = {l_119627}; invoke(t292618, NM(101), SITE(198188), t292619, uint32_t(1)); }); });
(void)({ const Value t292620[] = {p_119623, b_119624}; call(G.sky_6426, undefined, t292620, uint32_t(2)); });
{ Value a2_119631 = Value((num(element(b_119624, 0.0)) - 1.0));
for (; ({ Value t292623 = a2_119631; less(t292623, element(b_119624, 1.0), 0); }); (void)(a2_119631 = ({ Value t292621 = a2_119631; add(t292621, add(Value(3.1), call(R6_119626, undefined, nullptr, uint32_t(0)))); }))) {
{
double h4_119632 = (2.6 + (1.7 * num(call(R6_119626, undefined, nullptr, uint32_t(0))))); Value w_119633 = add(Value(2.5), call(R6_119626, undefined, nullptr, uint32_t(0)));
(void)({ const Value t292624 = p_119623; ({ const Value t292625[] = {a2_119631, Value(0.0), w_119633, Value(h4_119632), ({ Value t292626 = listed({TX(17497), TX(17498), TX(17499)}); element(t292626, double(i32((num(call(R6_119626, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t292624, NM(61), SITE(198189), t292625, uint32_t(6)); }); });
{ double y_119634 = 0.9;
for (; (y_119634 < (h4_119632 - 0.5)); (void)(y_119634 = (y_119634 + 0.8))) {
{ double q2_119635 = 0.25;
for (; ({ double t292629 = q2_119635; (t292629 < (num(w_119633) - 0.4)); }); (void)(q2_119635 = (q2_119635 + 0.62))) {
(void)({ const Value t292630 = p_119623; ({ const Value t292631[] = {({ Value t292632 = a2_119631; add(t292632, Value(q2_119635)); }), Value(y_119634), Value(0.3), Value(0.44), TX(17500), Value(0.0)}; invoke(t292630, NM(61), SITE(198190), t292631, uint32_t(6)); }); });
} }
} }
}
} }
(void)({ const Value t292633 = p_119623; ({ const Value t292634[] = {element(b_119624, 0.0), Value(0.1), Value(({ Value t292635 = element(b_119624, 1.0); (num(t292635) - num(element(b_119624, 0.0))); })), Value(1.5), TX(17501), Value(0.0)}; invoke(t292633, NM(61), SITE(198191), t292634, uint32_t(6)); }); });
{ Value a2_119636 = element(b_119624, 0.0);
for (; ({ Value t292637 = a2_119636; less(t292637, element(b_119624, 1.0), 0); }); (void)(a2_119636 = add(a2_119636, Value(0.13)))) {
{
(void)({ const Value t292638 = p_119623; ({ const Value t292639[] = {listed({listed({a2_119636, Value(0.1)}), listed({add(a2_119636, Value(1.4)), Value(1.6)})}), TX(17502), Value(0.012)}; invoke(t292638, NM(117), SITE(198192), t292639, uint32_t(3)); }); });
(void)({ const Value t292640 = p_119623; ({ const Value t292641[] = {listed({listed({a2_119636, Value(0.1)}), listed({Value((num(a2_119636) - 1.4)), Value(1.6)})}), TX(17502), Value(0.012)}; invoke(t292640, NM(117), SITE(198193), t292641, uint32_t(3)); }); });
}
} }
{ double a2_119637 = std::ceil(num(element(b_119624, 0.0)));
for (; ({ double t292643 = a2_119637; less(Value(t292643), element(b_119624, 1.0), 0); }); (void)(a2_119637 = (a2_119637 + 2.4))) {
(void)({ const Value t292644 = p_119623; ({ const Value t292645[] = {Value(a2_119637), Value(0.0), Value(0.07), Value(1.72), TX(17503), Value(1.0)}; invoke(t292644, NM(61), SITE(198194), t292645, uint32_t(6)); }); });
} }
double H7_119629 = (num(get(element(l_119627, 3.0), NM(302), SITE(198195))) - 3.2);
(void)({ const Value t292646 = p_119623; ({ const Value t292647[] = {Value(H7_119629), Value(0.22), Value(3.4), Value(2.35), TX(17504)}; invoke(t292646, NM(61), SITE(198196), t292647, uint32_t(5)); }); });
{ double y_119638 = 0.45;
for (; (y_119638 < 2.5); (void)(y_119638 = (y_119638 + 0.2))) {
(void)({ const Value t292649 = p_119623; ({ const Value t292650[] = {listed({listed({Value(H7_119629), Value(y_119638)}), listed({Value((H7_119629 + 3.4)), Value(y_119638)})}), TX(17505), Value(0.012)}; invoke(t292649, NM(117), SITE(198197), t292650, uint32_t(3)); }); });
} }
(void)({ const Value t292651 = p_119623; ({ const Value t292652[] = {Value((H7_119629 - 0.15)), Value(2.55), Value(3.7), Value(0.16), TX(17506)}; invoke(t292651, NM(61), SITE(198198), t292652, uint32_t(5)); }); });
(void)({ const Value t292653 = p_119623; ({ const Value t292654[] = {Value((H7_119629 + 2.35)), Value(0.24), Value(0.8), Value(1.95), TX(4480)}; invoke(t292653, NM(61), SITE(198199), t292654, uint32_t(5)); }); });
(void)({ const Value t292655 = p_119623; ({ const Value t292656[] = {Value((H7_119629 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17495)}; invoke(t292655, NM(61), SITE(198200), t292656, uint32_t(5)); }); });
for (Walk t292657(listed({Value((H7_119629 + 0.2)), Value((H7_119629 + 2.9))})); t292657.next();) { Value a2_119639 = t292657.now();
(void)({ const Value t292658 = p_119623; ({ const Value t292659[] = {a2_119639, Value(0.0), Value(0.3), Value(0.24), TX(461)}; invoke(t292658, NM(61), SITE(198201), t292659, uint32_t(5)); }); });
}
(void)({ const Value t292660 = p_119623; ({ const Value t292661[] = {TX(4158), Value((H7_119629 + 2.75)), Value(2.26), Value(0.16), TX(5788)}; invoke(t292660, NM(174), SITE(198202), t292661, uint32_t(5)); }); });
(void)({ const Value t292662[] = {p_119623, b_119624, Value(0.16), TX(17507), TX(17508), R6_119626, Value(14.0)}; call(G.wet6_6427, undefined, t292662, uint32_t(7)); });
for (Walk t292663(l_119627); t292663.next();) { Value a2_119640 = t292663.now();
{
(void)({ const Value t292664 = p_119623; ({ const Value t292665[] = {listed({listed({Value((({ Value t292666 = get(a2_119640, NM(302), SITE(198203)); (num(t292666) - (num(lengthOf(get(a2_119640, NM(1506), SITE(198204)), SITE(198205))) / 2.0)); }) - 0.5)), Value(0.1)}), listed({Value((({ Value t292667 = get(a2_119640, NM(302), SITE(198206)); (num(t292667) - (num(lengthOf(get(a2_119640, NM(1506), SITE(198207)), SITE(198208))) / 2.0)); }) - 0.66)), Value((-0.62))})}), TX(17509), Value(0.05)}; invoke(t292664, NM(117), SITE(198209), t292665, uint32_t(3)); }); });
}
}
(void)({ const Value t292668 = p_119623; ({ const Value t292669[] = {element(b_119624, 0.0), Value((-1.05)), Value(({ Value t292670 = element(b_119624, 1.0); (num(t292670) - num(element(b_119624, 0.0))); })), Value(0.14), TX(17510), Value(1.0)}; invoke(t292668, NM(61), SITE(198210), t292669, uint32_t(6)); }); });
(void)({ const Value t292671 = p_119623; ({ const Value t292672[] = {element(b_119624, 0.0), Value(G.DEEP6_6418), Value(({ Value t292673 = element(b_119624, 1.0); (num(t292673) - num(element(b_119624, 0.0))); })), Value(((-1.05) - G.DEEP6_6418)), ({ const Value t292674 = p_119623; ({ const Value t292675[] = {Value(0.0), Value((-1.05)), Value(0.0), Value(G.DEEP6_6418), listed({Value(0.0), TX(17511)}), listed({Value(1.0), TX(6014)})}; invoke(t292674, NM(127), SITE(198211), t292675, uint32_t(6)); }); }), Value(0.0)}; invoke(t292671, NM(61), SITE(198212), t292672, uint32_t(6)); }); });
(void)({ const Value t292676[] = {p_119623, listed({listed({add(get(element(l_119627, 0.0), NM(302), SITE(198213)), Value(0.6)), Value((-0.42)), Value(0.8)}), listed({Value((num(get(element(l_119627, 2.0), NM(302), SITE(198214))) - 0.3)), Value((-0.55)), Value(1.1)}), listed({get(element(l_119627, 4.0), NM(302), SITE(198215)), Value((-0.4)), Value(0.8)}), listed({get(element(l_119627, 1.0), NM(302), SITE(198216)), Value((-1.7)), Value(1.2)}), listed({add(get(element(l_119627, 3.0), NM(302), SITE(198217)), Value(0.5)), Value((-1.6)), Value(1.4)})})}; call(G.pools4_6428, undefined, t292676, uint32_t(2)); });
(void)({ const Value t292677 = l_119627; ({ const Value t292678[] = {Value(function(w22320, "", 2, {p_119623}, 2))}; invoke(t292677, NM(21), SITE(198218), t292678, uint32_t(1)); }); });
(void)({ const Value t292681 = ({ const Value t292679 = G.lot3_6451; ({ const Value t292680[] = {l_119627}; invoke(t292679, NM(1093), SITE(198219), t292680, uint32_t(1)); }); }); ({ const Value t292682[] = {Value(function(w22321, "", 1, {p_119623}, 2))}; invoke(t292681, NM(21), SITE(198220), t292682, uint32_t(1)); }); });
Value X_119630 = ({ const Value t292683 = G.lot3_6451; ({ const Value t292684[] = {l_119627}; invoke(t292683, NM(653), SITE(198221), t292684, uint32_t(1)); }); });
for (Walk t292685(listed({Value((-1.15)), Value(1.15)})); t292685.next();) { Value a2_119645 = t292685.now();
(void)({ const Value t292686 = p_119623; ({ const Value t292687[] = {listed({listed({add(X_119630, a2_119645), Value(0.1)}), listed({add(X_119630, a2_119645), Value(2.75)})}), TX(1840), Value(0.11)}; invoke(t292686, NM(570), SITE(198222), t292687, uint32_t(3)); }); });
}
(void)({ const Value t292688 = p_119623; ({ const Value t292689[] = {Value((num(X_119630) - 1.75)), Value(2.62), Value(3.5), Value(1.1), TX(17512), G.INK17_6410, Value(0.06), Value(0.03)}; invoke(t292688, NM(61), SITE(198223), t292689, uint32_t(8)); }); });
(void)({ const Value t292690 = p_119623; ({ const Value t292691[] = {Value((num(X_119630) - 1.66)), Value(2.71), Value(3.32), Value(0.92), TX(17513), Value(0.0), Value(0.04)}; invoke(t292690, NM(61), SITE(198224), t292691, uint32_t(7)); }); });
return undefined;
}
// function 186001
Value w22337(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119661 = c.fn->held_()[0]; const Value p_119660 = c.fn->held_()[1];  Value q2_119691 = c[0]; Value n3_119692 = c[1]; 
Value o_119693 = ({ const Value t292811 = G.lot3_6451; ({ const Value t292812[] = {c2_119661, n3_119692}; invoke(t292811, NM(220), SITE(198299), t292812, uint32_t(2)); }); }); double g_119694 = (0.16 + (0.84 * num(o_119693)));
if (less(get(get(q2_119691, NM(1506), SITE(198300)), NM(42), SITE(198301)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t292813 = p_119660; ({ const Value t292814[] = {Value((num(({ Value t292819 = get(q2_119691, NM(7), SITE(198302)); add(t292819, ({ const Value t292818 = ({ Value t292816; t292816 = ({ const Value t292817 = get(get(q2_119691, NM(1506), SITE(198303)), NM(801), SITE(198304)); if (t292817.none()) goto L292815; get(t292817, NM(7), SITE(198305)); }); L292815: t292816; }); !t292818.none() ? t292818 : Value(1.0); })); })) - 0.1)), get(get(q2_119691, NM(1506), SITE(198306)), NM(42), SITE(198307)), Value(function(w22338, "", 1, {Value(g_119694), q2_119691}, 2))}; invoke(t292813, NM(664), SITE(198308), t292814, uint32_t(3)); }); });
return undefined;
}
// function 186148
Value w22349(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119750 = c.fn->held_()[0]; const double rear2_119753 = num(c.fn->held_()[1]); const Value r4_119754 = c.fn->held_()[2]; const double a2_119752 = num(c.fn->held_()[3]); const Value c2_119749 = c.fn->held_()[4];  Value p2_119756 = c[0]; 
if (truthy(get(w_119750, NM(446), SITE(198451)))) {
(void)({ const Value t293049 = p2_119756; ({ const Value t293050[] = {get(w_119750, NM(477), SITE(198452)), Value(0.0), Value(function(w22350, "", 1, {w_119750}, 2))}; invoke(t293049, NM(664), SITE(198453), t293050, uint32_t(3)); }); });
}
(void)({ const Value t293051 = p2_119756; ({ const Value t293052[] = {Value((rear2_119753 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t293051, NM(239), SITE(198454), t293052, uint32_t(4)); }); });
(void)({ const Value t293053[] = {p2_119756, Value(rear2_119753), Value(0.0), Value(function(w22351, "", 2, {r4_119754, Value(a2_119752), c2_119749, w_119750}, 2))}; call(G.px2_6421, undefined, t293053, uint32_t(4)); });
return undefined;
}
// quiet 186392
Value w22385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t293324; t293324 = ({ const Value t293325 = get(get(self, NM(3866), SITE(198685)), NM(1117), SITE(198686)); if (t293325.none()) goto L293323; invoke(t293325, NM(4418), SITE(198687), nullptr, uint32_t(0)); }); L293323: t293324; });
if (truthy(get(self, NM(2148), SITE(198688)))) {
{
(void)({ const Value t293326 = null; set(self, NM(2148), t293326, SITE(198689)); t293326; });
(void)({ Value t293328; t293328 = ({ const Value t293329 = get(get(self, NM(3866), SITE(198690)), NM(1143), SITE(198691)); if (t293329.none()) goto L293327; invoke(t293329, NM(1049), SITE(198692), nullptr, uint32_t(0)); }); L293327: t293328; });
}
}
return undefined;
}
// lay 186961
Value w22432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120149 = c[0]; Value z_120150 = c[1]; Value f3_120151 = c[2]; Value t294237 = c[3]; if (t294237.undef()) t294237 = Value(0.0); Value dx_120152 = t294237; Value t294238 = c[4]; if (t294238.undef()) t294238 = Value(0.0); Value dy_120153 = t294238; 
const Value t294239 = self; needObject(t294239); Value x_120154 = get(t294239, NM(7), SITE(199581)); Value L5_120155 = get(t294239, NM(207), SITE(199582)); Value k_120156 = get(L5_120155, NM(152), SITE(199583)); Value cx_120157 = add((equal(Value(kindOf(n3_120149)), TX(1960)) ? element(get(L5_120155, NM(331), SITE(199584)), n3_120149) : element(n3_120149, 0.0)), dx_120152); Value cy_120158 = add((equal(Value(kindOf(n3_120149)), TX(1960)) ? get(L5_120155, NM(330), SITE(199585)) : element(n3_120149, 1.0)), dy_120153); double sh4_120159 = ({ double t294242 = ({ double t294241 = ({ double t294240 = G.F5_6471; (t294240 * ((num(get(self, NM(4), SITE(199586))) / 2.0) - num(cx_120157))); }); (t294241 / Jmax(60.0, (num(cy_120158) - num(get(L5_120155, NM(2705), SITE(199587)))))); }); (t294242 * num(get(L5_120155, NM(245), SITE(199588)))); });
(void)({ const Value t294243 = x_120154; invoke(t294243, NM(35), SITE(199589), nullptr, uint32_t(0)); });
(void)({ const Value t294244 = x_120154; ({ const Value t294245[] = {k_120156, Value(0.0), Value((num(k_120156) * sh4_120159)), Value(({ double t294246 = (-num(k_120156)); (t294246 * G.F5_6471); })), cx_120157, Value((num(cy_120158) - ({ double t294247 = (num(z_120150) * num(k_120156)); (t294247 * G.UP2_6472); })))}; invoke(t294244, NM(1532), SITE(199590), t294245, uint32_t(6)); }); });
(void)({ const Value t294249 = ({ const Value t294248 = TX(225); set(x_120154, NM(325), t294248, SITE(199591)); t294248; }); set(x_120154, NM(303), t294249, SITE(199592)); t294249; });
(void)({ const Value t294250[] = {({ const Value t294251[] = {x_120154, k_120156}; construct(G.Pen5_6464, t294251, uint32_t(2)); })}; call(f3_120151, undefined, t294250, uint32_t(1)); });
(void)({ const Value t294252 = x_120154; invoke(t294252, NM(40), SITE(199593), nullptr, uint32_t(0)); });
return undefined;
}
// bands 187911
Value w22576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120710 = c[0]; Value a2_120711 = c[1]; Value b_120712 = c[2]; Value sway2_120713 = c[3]; 
double n3_120714 = Jmin(10.0, num(lengthOf(get(get(self, NM(550), SITE(200453)), NM(2505), SITE(200454)), SITE(200455))));
(void)({ const Value t295559 = p_120710; ({ const Value t295560[] = {a2_120711, b_120712, Value(function(w22577, "", 1, {Value(n3_120714)}, 2)), sway2_120713}; invoke(t295559, NM(664), SITE(200456), t295560, uint32_t(4)); }); });
return undefined;
}
// planks3 188149
Value w22611(const Call& c) { Globals& G = *now_; (void)c;     Value p_120879 = c[0]; Value a2_120880 = c[1]; Value w_120881 = c[2]; Value h4_120882 = c[3]; Value c2_120883 = c[4]; Value t295909 = c[5]; if (t295909.undef()) t295909 = Value(0.24); Value n3_120884 = t295909; Value t295910 = c[6]; if (t295910.undef()) t295910 = Value(0.0); Value b_120885 = t295910; 
{ Value q2_120886 = a2_120880;
for (; ({ Value t295912 = q2_120886; less(t295912, Value((num(add(a2_120880, w_120881)) - 0.01)), 0); }); (void)(q2_120886 = add(q2_120886, n3_120884))) {
{
(void)({ const Value t295913 = p_120879; ({ const Value t295914[] = {q2_120886, b_120885, Value(Jmin(num(n3_120884), ({ Value t295915 = add(a2_120880, w_120881); (num(t295915) - num(q2_120886)); }))), h4_120882, c2_120883, Value(0.0)}; invoke(t295913, NM(61), SITE(200637), t295914, uint32_t(6)); }); });
if (less(({ const Value t295916[] = {Value(double(i32((num(q2_120886) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_268, undefined, t295916, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t295917 = p_120879; ({ const Value t295918[] = {q2_120886, b_120885, Value(Jmin(num(n3_120884), ({ Value t295919 = add(a2_120880, w_120881); (num(t295919) - num(q2_120886)); }))), h4_120882, TX(5643), Value(0.0)}; invoke(t295917, NM(61), SITE(200638), t295918, uint32_t(6)); }); });
}
(void)({ const Value t295920 = p_120879; ({ const Value t295921[] = {listed({listed({q2_120886, b_120885}), listed({q2_120886, add(b_120885, h4_120882)})}), TX(4078), Value(0.012)}; invoke(t295920, NM(117), SITE(200639), t295921, uint32_t(3)); }); });
}
} }
(void)({ const Value t295922 = p_120879; ({ const Value t295923[] = {a2_120880, b_120885, w_120881, h4_120882, Value(0.0), G.INK21_6539}; invoke(t295922, NM(61), SITE(200640), t295923, uint32_t(6)); }); });
return undefined;
}
// function 188180
Value w22617(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120908 = c.fn->held_()[0];  Value p2_120920 = c[0]; 
return ({ const Value t295999 = p2_120920; ({ const Value t296000[] = {get(q2_120908, NM(495), SITE(200678)), Value(((-num(({ const Value t296001[] = {q2_120908}; call(G.mid5_6552, undefined, t296001, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(986), {Value(0.0), Value(1.0)})}; invoke(t295999, NM(1141), SITE(200679), t296000, uint32_t(5)); }); });
}
// function 188767
Value w22706(const Call& c) { (void)c;     Value p2_121156 = c[0]; 
(void)({ const Value t296637 = p2_121156; ({ const Value t296638[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5518)}; invoke(t296637, NM(171), SITE(200943), t296638, uint32_t(4)); }); });
(void)({ const Value t296639 = p2_121156; ({ const Value t296640[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(12076), Value(0.035)}; invoke(t296639, NM(570), SITE(200944), t296640, uint32_t(3)); }); });
(void)({ const Value t296641 = p2_121156; ({ const Value t296642[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(12076)}; invoke(t296641, NM(61), SITE(200945), t296642, uint32_t(5)); }); });
(void)({ const Value t296643 = p2_121156; ({ const Value t296644[] = {Value((-0.3)), Value(0.03), Value(function(w22707, "", 1, {}, 2))}; invoke(t296643, NM(664), SITE(200946), t296644, uint32_t(3)); }); });
return undefined;
}
// function 188912
Value w22731(const Call& c) { (void)c;   const Value t_121216 = c.fn->held_()[0];  Value a2_121219 = c[0]; 
return Value(((less(t_121216, Value((num(a2_121219) - 0.25)), 1) && less(t_121216, add(a2_121219, Value(0.5)), 0)) ? (1.0 - ({ double t296840 = std::fabs((num(t_121216) - num(a2_121219))); (t296840 * (less(t_121216, a2_121219, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// function 189053
Value w22755(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121276 = c.fn->held_()[0];  Value x_121280 = c[0]; Value k_121281 = c[1]; 
return ({ double t297041 = (num(k_121281) * 0.84); f1061(x_121280, TX(1431), Value(0.0), Value(0.0), Value(t297041), made(SHAPE(3118), {t_121276, Value((-1.0)), Value(function(w22756, "tint", 1, {}, 2)), Value(3.0), Value(({ double t297040 = (0.5 * num(({ const Value t297038[] = {t_121276, Value(2.2), Value(3.0)}; call(G.st5_6496, undefined, t297038, uint32_t(3)); }))); (t297040 * (1.0 - num(({ const Value t297039[] = {t_121276, Value(5.0), Value(6.0)}; call(G.st5_6496, undefined, t297039, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 189112
Value w22766(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121307 = c[0]; 
{ double i_121308 = 0.0;
for (; (i_121308 < 2.0); (i_121308 = (i_121308 + 1.0))) {
(void)({ const Value t297136 = p2_121307; ({ const Value t297137[] = {Value((-0.05)), Value((0.008 * i_121308)), Value(0.1), Value(0.01), TX(18026), G.INK21_6539, Value(0.0), Value(0.004)}; invoke(t297136, NM(61), SITE(201110), t297137, uint32_t(8)); }); });
} }
return undefined;
}
// function 189225
Value w22783(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121352 = c[0]; 
(void)({ const Value t297276 = p2_121352; ({ const Value t297277[] = {TX(18041), TX(18042), G.INK21_6539, Value(0.01)}; invoke(t297276, NM(550), SITE(201162), t297277, uint32_t(4)); }); });
(void)({ const Value t297278 = p2_121352; ({ const Value t297279[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4470), G.INK21_6539, Value(0.008)}; invoke(t297278, NM(61), SITE(201163), t297279, uint32_t(7)); }); });
(void)({ const Value t297280 = p2_121352; ({ const Value t297281[] = {Value(0.04), Value(0.06), Value(0.03), TX(4470), G.INK21_6539, Value(0.008)}; invoke(t297280, NM(171), SITE(201164), t297281, uint32_t(6)); }); });
return undefined;
}
// X 189365
Value w22809(const Call& c) { (void)c;   const Value P15_121416 = c.fn->held_()[0]; const Value cx_121413 = c.fn->held_()[1]; const double M7_121409 = num(c.fn->held_()[2]);  Value a2_121417 = c[0]; 
return Value((num(add(Value((num(a2_121417) - num(get(P15_121416, NM(186), SITE(201312))))), cx_121413)) * M7_121409));
}
// function 190103
Value w22901(const Call& c) { Globals& G = *now_; (void)c;     Value p_121767 = c[0]; Value w_121768 = c[1]; Value h4_121769 = c[2]; 
(void)({ const Value t298183[] = {p_121767, w_121768, add(h4_121769, Value(0.1)), Value((-0.05))}; call(G.board9_6571, undefined, t298183, uint32_t(4)); });
(void)({ const Value t298184 = p_121767; ({ const Value t298185[] = {Value(0.2), Value(0.02), Value(function(w22902, "", 1, {}, 2)), Value(0.05)}; invoke(t298184, NM(664), SITE(201688), t298185, uint32_t(4)); }); });
(void)({ const Value t298186 = p_121767; ({ const Value t298187[] = {Value(0.1), Value(0.2), Value(function(w22903, "", 1, {}, 2))}; invoke(t298186, NM(664), SITE(201689), t298187, uint32_t(3)); }); });
(void)({ const Value t298188 = p_121767; ({ const Value t298189[] = {Value(0.075), Value(0.06), Value(function(w22904, "", 1, {}, 2)), Value(0.3)}; invoke(t298188, NM(664), SITE(201690), t298189, uint32_t(4)); }); });
return undefined;
}
// fridge 190137
Value w22906(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298229[] = {Value(0.82), Value(0.04), Value(function(w22907, "", 4, {}, 2)), made(SHAPE(3137), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4713), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6637, undefined, t298229, uint32_t(4)); });
}
// clockhand 191046
Value w23056(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122158 = c[0]; 
return ({ const Value t299436[] = {Value(0.86), Value(0.0), Value(function(w23057, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_122158, NM(1132), SITE(202223)), TX(9)) ? listed({listed({Value(1.0), TX(4709), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4713), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4713), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4713), Value((-8.0)), Value(0.5)})})), Value(function(w23058, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299436, uint32_t(4)); });
}
// function 191208
Value w23094(const Call& c) { Globals& G = *now_; (void)c;   const Value t_122280 = c.fn->held_()[0];  Value p2_122283 = c[0]; 
(void)({ const Value t299741 = p2_122283; ({ const Value t299742[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value((-0.02))})}), TX(1864), Value(0.012)}; invoke(t299741, NM(570), SITE(202363), t299742, uint32_t(3)); }); });
(void)({ const Value t299743 = p2_122283; ({ const Value t299744[] = {listed({listed({Value(0.01), Value((-0.01))}), listed({Value((0.03 + (0.008 * num(({ const Value t299745[] = {Value((num(t_122280) * 2.0))}; call(G.sin12_6597, undefined, t299745, uint32_t(1)); }))))), Value((-0.09))})}), TX(17858), Value(0.006)}; invoke(t299743, NM(117), SITE(202364), t299744, uint32_t(3)); }); });
return undefined;
}
// function 192165
Value w23272(const Call& c) { (void)c;   const Value h4_122815 = c.fn->held_()[0];  Value c2_122818 = c[0]; 
return glue({TX(18641), get(c2_122818, NM(152), SITE(203342)), TX(14228), (truthy(get(c2_122818, NM(442), SITE(203343))) ? TX(2957) : TX(2)), TX(5142), ({ const Value t301197[] = {get(c2_122818, NM(2183), SITE(203344))}; call(h4_122815, undefined, t301197, uint32_t(1)); }), TX(2963), ({ const Value t301198[] = {({ const Value t301199 = get(c2_122818, NM(442), SITE(203345)); truthy(t301199) ? t301199 : get(c2_122818, NM(742), SITE(203346)); })}; call(h4_122815, undefined, t301198, uint32_t(1)); }), TX(14221)});
}
// road6 192598
Value w23355(const Call& c) { Globals& G = *now_; (void)c;     Value p_123124 = c[0]; Value w_123125 = c[1]; Value o_123126 = c[2]; 
(void)({ const Value t301947[] = {p_123124, w_123125, (equal(get(o_123126, NM(488), SITE(203914)), Value(6.0)) ? TX(17878) : ((equal(get(o_123126, NM(104), SITE(203912)), TX(493)) || equal(get(o_123126, NM(104), SITE(203913)), TX(48))) ? TX(18816) : TX(18817))), Value(G.FAR16_6683)}; call(G.tarmac2_6560, undefined, t301947, uint32_t(4)); });
(void)({ const Value t301948 = p_123124; ({ const Value t301949[] = {Value((-0.1)), Value((G.FAR16_6683 - 0.025)), add(w_123125, Value(0.2)), Value(0.03), TX(18818), Value(0.0)}; invoke(t301948, NM(61), SITE(203915), t301949, uint32_t(6)); }); });
{ double a2_123127 = 0.2;
for (; less(Value(a2_123127), w_123125, 0); (void)(a2_123127 = (a2_123127 + 1.5))) {
(void)({ const Value t301951 = p_123124; ({ const Value t301952[] = {Value(a2_123127), Value(0.205), Value(0.8), Value(0.028), TX(18819), Value(0.0)}; invoke(t301951, NM(61), SITE(203916), t301952, uint32_t(6)); }); });
} }
return undefined;
}
// back 192701
Value w23382(const Call& c) { Globals& G = *now_; (void)c;   const double X_123215 = num(c.fn->held_()[0]); const double W9_123214 = num(c.fn->held_()[1]);  Value p_123216 = c[0]; 
(void)({ const Value t302111[] = {p_123216, Value((X_123215 + 0.1))}; call(G.line8_6719, undefined, t302111, uint32_t(2)); });
(void)({ const Value t302112[] = {p_123216, Value((X_123215 - 0.25)), Value((W9_123214 - 0.2)), Value(2.75), TX(18831)}; call(G.gantry_6721, undefined, t302112, uint32_t(5)); });
return undefined;
}
// live 192742
Value w23391(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123236 = c.fn->held_()[0]; const Value W9_123237 = c.fn->held_()[1]; const Value e_123239 = c.fn->held_()[2]; const double c2_123238 = num(c.fn->held_()[3]);  Value p_123241 = c[0]; Value t_123242 = c[1]; 
if (truthy(get(({ Value t302153 = G.LAND3_6715; element(t302153, get(q2_123236, NM(104), SITE(203996))); }), NM(244), SITE(203997)))) {
(void)({ const Value t302154[] = {p_123241, W9_123237, t_123242, Value(1.0)}; call(G.sitters_6724, undefined, t302154, uint32_t(4)); });
} else {
for (Walk t302155(({ Arr* t302157 = array(3); t302157->push(listed({add(e_123239, Value(0.2)), Value(0.0)})); t302157->push(listed({add(e_123239, Value(3.25)), Value(3.0)})); spread(t302157, (truthy(get(q2_123236, NM(425), SITE(203998))) ? Value(array()) : listed({listed({Value((num(W9_123237) - 0.4)), Value(4.0)})}))); Value{t302157}; })); t302155.next();) { const Value t302156 = listOf(t302155.now()); Value a2_123243 = element(t302156, 0.0); Value n3_123244 = element(t302156, 1.0);
(void)({ const Value t302158[] = {p_123241, a2_123243, n3_123244, made(SHAPE(3238), {t_123242, (truthy(Jmod(num(n3_123244), 2.0)) ? TX(1236) : TX(1428)), Value((less(a2_123243, add(e_123239, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6683 - 0.04))}; call(G.folk3_6703, undefined, t302158, uint32_t(5)); });
}
}
(void)({ const Value t302159 = p_123241; ({ const Value t302160[] = {add(e_123239, Value(1.1)), Value(0.0), Value(function(w23392, "", 1, {}, 2))}; invoke(t302159, NM(664), SITE(203999), t302160, uint32_t(3)); }); });
(void)({ const Value t302161[] = {p_123241, q2_123236, Value(c2_123238), t_123242}; call(G.mine5_6727, undefined, t302161, uint32_t(4)); });
(void)({ const Value t302162[] = {p_123241, t_123242, Value((num(e_123239) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6557, undefined, t302162, uint32_t(5)); });
(void)({ const Value t302163[] = {p_123241, add(e_123239, Value(0.55)), TX(3154), made(SHAPE(1202), {t_123242, (less(t_123242, Value(2.2), 0) ? TX(1236) : (less(t_123242, Value(3.6), 0) ? TX(1564) : TX(1236)))})}; call(G.man2_6549, undefined, t302163, uint32_t(4)); });
(void)({ const Value t302164[] = {p_123241, add(e_123239, Value(2.55)), q2_123236, made(SHAPE(3097), {t_123242, Value((-1.0)), (less(t_123242, Value(2.2), 0) ? TX(1428) : (less(t_123242, Value(3.6), 0) ? TX(1375) : TX(1428)))})}; call(G.host3_6726, undefined, t302164, uint32_t(4)); });
(void)({ const Value t302165[] = {p_123241, get(q2_123236, NM(104), SITE(204000)), add(e_123239, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6717, undefined, t302165, uint32_t(5)); });
if (truthy(get(q2_123236, NM(425), SITE(204001)))) {
(void)({ const Value t302166[] = {p_123241, Value((num(W9_123237) - 0.55)), get(q2_123236, NM(425), SITE(204002)), made(SHAPE(3097), {t_123242, Value((-1.0)), TX(1396)})}; call(G.man2_6549, undefined, t302166, uint32_t(4)); });
}
return undefined;
}
// num6 193063
Value w23452(const Call& c) { (void)c;     Value x_123397 = c[0]; 
return Value(num(({ const Value t302547 = x_123397; ({ const Value t302548[] = {regex(TX(1), "g"), TX(2)}; invoke(t302547, NM(1659), SITE(204202), t302548, uint32_t(2)); }); })));
}
// lo 193579
double f23535(Value j_123545, Value pts3_123540) { 
return num(({ const Value t303337 = global(NM(14), SITE(205098)); ({ Arr* t303338 = array(1); spread(t303338, ({ const Value t303339 = pts3_123540; ({ const Value t303340[] = {Value(function(w23536, "", 1, {j_123545}, 2))}; invoke(t303339, NM(16), SITE(205099), t303340, uint32_t(1)); }); })); const Value t303338r = invoke(t303337, NM(134), SITE(205100), t303338->a, uint32_t(t303338->n)); keep(t303338); t303338r; }); }));
}
// function 193579
Value w23537(const Call& c) { (void)c;   const Value pts3_123540 = c.fn->held_()[0];  Value j_123547 = c[0]; 
return Value(({ Value t303345 = ({ const Value t303341 = global(NM(14), SITE(205101)); ({ Arr* t303342 = array(1); spread(t303342, ({ const Value t303343 = pts3_123540; ({ const Value t303344[] = {Value(function(w23538, "", 1, {j_123547}, 2))}; invoke(t303343, NM(16), SITE(205102), t303344, uint32_t(1)); }); })); const Value t303342r = invoke(t303341, NM(130), SITE(205103), t303342->a, uint32_t(t303342->n)); keep(t303342); t303342r; }); }); (num(t303345) - f23535(j_123547, pts3_123540)); }));
}
// main 193625
Value w23558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123596 = c[0]; Value t303449 = c[1]; if (t303449.undef()) t303449 = TX(2); Value small11_123597 = t303449; 
if (!truthy(c2_123596)) {
return TX(2);
}
double n3_123598 = (num(({ const Value t303450 = get(self, NM(100), SITE(205206)); ({ const Value t303451[] = {c2_123596}; invoke(t303450, NM(2), SITE(205207), t303451, uint32_t(1)); }); })) - 1.0);
return glue({TX(18959), Value(n3_123598), TX(14228), (truthy(get(c2_123596, NM(442), SITE(205208))) ? TX(2957) : TX(2)), TX(5142), ({ const Value t303452[] = {get(c2_123596, NM(2183), SITE(205209))}; call(G.h3_6741, undefined, t303452, uint32_t(1)); }), (truthy(({ const Value t303454[] = {c2_123596}; call(G.sum4_6744, undefined, t303454, uint32_t(1)); })) ? glue({TX(18960), ({ const Value t303453[] = {c2_123596}; call(G.sum4_6744, undefined, t303453, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t303457 = get(c2_123596, NM(442), SITE(205211)); truthy(t303457) ? t303457 : small11_123597; })) ? glue({TX(2963), ({ const Value t303455[] = {({ const Value t303456 = get(c2_123596, NM(442), SITE(205210)); truthy(t303456) ? t303456 : small11_123597; })}; call(G.h3_6741, undefined, t303455, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5148)});
}
// function 193685
Value w23593(const Call& c) { (void)c;     Value g_123669 = c[0]; 
return get(g_123669, NM(2182), SITE(205551));
}
// box11 193749
Value w23618(const Call& c) { (void)c;   const Value on14_123728 = c.fn->held_()[0];  Value x_123732 = c[0]; const Value t303912 = listOf(c[1]); Value y_123733 = element(t303912, 0.0); Value hh_123734 = element(t303912, 1.0); Value id_123735 = c[2]; Value t_123736 = c[3]; 
return glue({TX(2999), x_123732, TX(2987), y_123733, TX(19064), hh_123734, TX(19065), (truthy(({ const Value t303920 = on14_123728; ({ const Value t303921[] = {id_123735}; invoke(t303920, NM(443), SITE(205650), t303921, uint32_t(1)); }); })) ? TX(2612) : (truthy(({ const Value t303919 = ({ const Value t303915 = ({ const Value t303913 = on14_123728; ({ const Value t303914[] = {TX(2686)}; invoke(t303913, NM(443), SITE(205648), t303914, uint32_t(1)); }); }); !truthy(t303915) ? t303915 : Value(equal(id_123735, TX(74))); }); truthy(t303919) ? t303919 : ({ const Value t303918 = ({ const Value t303916 = on14_123728; ({ const Value t303917[] = {TX(6147)}; invoke(t303916, NM(443), SITE(205649), t303917, uint32_t(1)); }); }); !truthy(t303918) ? t303918 : Value(equal(id_123735, TX(2583))); }); })) ? TX(3560) : TX(2))), TX(3001), (truthy(t_123736) ? glue({TX(19066), add(x_123732, Value(15.0)), TX(2987), add(add(y_123733, Value((num(hh_123734) / 2.0))), Value(3.0)), TX(5154), (truthy(({ const Value t303922 = on14_123728; ({ const Value t303923[] = {id_123735}; invoke(t303922, NM(443), SITE(205651), t303923, uint32_t(1)); }); })) ? TX(2612) : TX(2)), TX(5097), t_123736, TX(19067)}) : TX(2))});
}
// function 193778
Value w23636(const Call& c) { (void)c;     Value a2_123775 = c[0]; Value b_123776 = c[1]; 
return Value((num(a2_123775) - num(b_123776)));
}
// function 194236
Value w23723(const Call& c) { (void)c;   const Value e_123917 = c.fn->held_()[0];   
(void)({ const bool t304559 = true; set(e_123917, NM(1162), Value(t304559), SITE(206322)); t304559; });
return undefined;
}
// paced 194326
Value w23733(const Call& c) { (void)c;     Value g_123923 = c[0]; Value k_123924 = c[1]; 
return (equal(k_123924, Value(1.0)) ? g_123923 : ({ const Value t304582 = global(NM(122), SITE(206342)); ({ const Value t304583[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_123923, SITE(206343))) - 1.0) / num(k_123924))) + 1.0))}), Value(function(w23734, "", 2, {g_123923, k_123924}, 2))}; invoke(t304582, NM(123), SITE(206344), t304583, uint32_t(2)); }); }));
}
// ended 194647
Value w23748(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((!!truthy(call(G.overHeat_6827, undefined, nullptr, uint32_t(0))) && equal(get(G.S43_6782, NM(603), SITE(206561)), TX(3062))) || ((equal(get(G.S43_6782, NM(603), SITE(206562)), TX(52)) && equal(get(G.S43_6782, NM(1225), SITE(206563)), TX(52))) && !!truthy(({ Value t304853; t304853 = ({ const Value t304854 = get(G.S43_6782, NM(617), SITE(206564)); if (t304854.none()) goto L304852; get(t304854, NM(610), SITE(206565)); }); L304852: t304853; })))));
}
// function 194649
Value w23750(const Call& c) { Globals& G = *now_; (void)c;     Value e_123959 = c[0]; 
if (!truthy(call(G.ended_6830, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_123960 = !truthy(get(({ const Value t304855[] = {TX(5065)}; call(G.__6755, undefined, t304855, uint32_t(1)); }), NM(1162), SITE(206566)));
if (truthy(({ const bool t304858 = up6_123960; !t304858 ? Value(t304858) : ({ const Value t304856 = get(e_123959, NM(3885), SITE(206567)); ({ const Value t304857[] = {TX(19227)}; invoke(t304856, NM(2613), SITE(206568), t304857, uint32_t(1)); }); }); }))) {
{
(void)f6842(false, undefined);
(void)(G.swallow_6832 = ({ const Value t304859 = global(NM(218), SITE(206569)); invoke(t304859, NM(219), SITE(206570), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t304860 = get(e_123959, NM(3885), SITE(206571)); ({ const Value t304861[] = {TX(19228)}; invoke(t304860, NM(2613), SITE(206572), t304861, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_123961 = ({ const Value t304862 = get(e_123959, NM(3885), SITE(206573)); ({ const Value t304863[] = {TX(19229)}; invoke(t304862, NM(2613), SITE(206574), t304863, uint32_t(1)); }); });
if (truthy(({ const Value t304866 = pedal2_123961; !truthy(t304866) ? t304866 : Value((!up6_123960 || (({ Value t304865 = ({ const Value t304864 = global(NM(218), SITE(206575)); invoke(t304864, NM(219), SITE(206576), nullptr, uint32_t(0)); }); (num(t304865) - num(G.cardAt_6828)); }) < 1500.0))); }))) {
return undefined;
}
(void)f6842(!up6_123960, Value(true));
(void)({ const Value t304867 = e_123959; invoke(t304867, NM(2573), SITE(206577), nullptr, uint32_t(0)); });
if (truthy(pedal2_123961)) {
(void)({ const Value t304868 = e_123959; invoke(t304868, NM(3907), SITE(206578), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6831 = ({ const Value t304869 = global(NM(218), SITE(206579)); invoke(t304869, NM(219), SITE(206580), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 195200
Value w23807(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305250[] = {Value(true)}; call(G.horn2_6908, undefined, t305250, uint32_t(1)); });
}
// function 195371
Value w23837(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t305434 = call(G.live2_6879, undefined, nullptr, uint32_t(0)); !truthy(t305434) ? t305434 : Value(!truthy(call(G.burnable_6941, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t305432 = G.host4_6763; ({ const Value t305433[] = {TX(3365)}; invoke(t305432, NM(2538), SITE(207131), t305433, uint32_t(1)); }); }) : call(G.aDown_6938, undefined, nullptr, uint32_t(0)));
}
// function 195703
Value w23888(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_6981, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6966, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 195973
Value w23956(const Call& c) { (void)c;     const Value t306019 = listOf(c[0]); Value k_124220 = element(t306019, 0.0); Value n3_124221 = element(t306019, 1.0); 
return listed({k_124220, n3_124221});
}
// function 196275
Value w24065(const Call& c) { Globals& G = *now_; (void)c;     Value e_124353 = c[0]; 
{
Value q2_124359 = ({ Value t306680; t306680 = ({ const Value t306683 = ({ const Value t306681 = get(e_124353, NM(3885), SITE(208236)); ({ const Value t306682[] = {TX(19705)}; invoke(t306681, NM(2613), SITE(208237), t306682, uint32_t(1)); }); }); if (t306683.none()) goto L306679; get(t306683, NM(105), SITE(208238)); }); L306679: t306680; });
if (equal(({ Value t306685; t306685 = ({ const Value t306686 = q2_124359; if (t306686.none()) goto L306684; get(t306686, NM(124), SITE(208239)); }); L306684: t306685; }), TX(3026))) {
return call(G.toStart_7119, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t306703 = ({ const bool t306699 = (equal(({ Value t306688; t306688 = ({ const Value t306689 = q2_124359; if (t306689.none()) goto L306687; get(t306689, NM(124), SITE(208240)); }); L306687: t306688; }), TX(12309)) || equal(({ Value t306691; t306691 = ({ const Value t306692 = q2_124359; if (t306692.none()) goto L306690; get(t306692, NM(124), SITE(208241)); }); L306690: t306691; }), TX(278))); t306699 ? Value(t306699) : ({ const bool t306698 = equal(({ Value t306694; t306694 = ({ const Value t306695 = q2_124359; if (t306695.none()) goto L306693; get(t306695, NM(124), SITE(208242)); }); L306693: t306694; }), TX(3076)); !t306698 ? Value(t306698) : ({ const Value t306696 = G.evening2_7018; ({ const Value t306697[] = {get(q2_124359, NM(296), SITE(208243))}; invoke(t306696, NM(4414), SITE(208244), t306697, uint32_t(1)); }); }); }); }); truthy(t306703) ? t306703 : Value(equal(({ Value t306701; t306701 = ({ const Value t306702 = q2_124359; if (t306702.none()) goto L306700; get(t306702, NM(124), SITE(208245)); }); L306700: t306701; }), TX(19002))); }))) {
{
if (equal(get(q2_124359, NM(124), SITE(208246)), TX(19002))) {
(void)({ const Value t306704 = G.evening2_7018; ({ const Value t306705[] = {get(q2_124359, NM(296), SITE(208247))}; invoke(t306704, NM(4414), SITE(208248), t306705, uint32_t(1)); }); });
}
if (equal(get(q2_124359, NM(124), SITE(208249)), TX(12309))) {
(void)({ const Value t306706 = G.evening2_7018; ({ const Value t306707[] = {get(q2_124359, NM(296), SITE(208250))}; invoke(t306706, NM(4284), SITE(208251), t306707, uint32_t(1)); }); });
}
if (equal(get(q2_124359, NM(124), SITE(208252)), TX(278))) {
(void)({ Value t306709 = G.evening2_7018; ({ const double t306708 = num(get(q2_124359, NM(296), SITE(208253))); set(t306709, NM(255), Value(t306708), SITE(208254)); t306708; }); });
}
(void)(G.openK_7012 = TX(2));
(void)f6867(TX(3026), Value(true));
return f6871();
}
}
if (truthy(({ const bool t306713 = equal(({ Value t306711; t306711 = ({ const Value t306712 = q2_124359; if (t306712.none()) goto L306710; get(t306712, NM(124), SITE(208255)); }); L306710: t306711; }), TX(13891)); !t306713 ? Value(t306713) : get(G.evening2_7018, NM(1123), SITE(208256)); }))) {
return ({ const Value t306714[] = {glue({get(G.evening2_7018, NM(424), SITE(208257)), TX(19706)}), TX(2), Value(2500.0)}; call(G.say4_8482, undefined, t306714, uint32_t(3)); });
}
if (truthy(({ const bool t306718 = equal(({ Value t306716; t306716 = ({ const Value t306717 = q2_124359; if (t306717.none()) goto L306715; get(t306717, NM(124), SITE(208258)); }); L306715: t306716; }), TX(19707)); !t306718 ? Value(t306718) : get(G.evening2_7018, NM(760), SITE(208259)); }))) {
{
(void)({ Value t306720 = G.evening2_7018; ({ const double t306719 = num(get(q2_124359, NM(296), SITE(208260))); set(t306720, NM(2180), Value(t306719), SITE(208261)); t306719; }); });
(void)(G.openK_7012 = TX(2));
return f6867(TX(3026), Value(true));
}
}
if ((equal(({ Value t306722; t306722 = ({ const Value t306723 = q2_124359; if (t306723.none()) goto L306721; get(t306723, NM(124), SITE(208262)); }); L306721: t306722; }), TX(13891)) || equal(({ Value t306725; t306725 = ({ const Value t306726 = q2_124359; if (t306726.none()) goto L306724; get(t306726, NM(124), SITE(208263)); }); L306724: t306725; }), TX(14307)))) {
{
if (equal(get(q2_124359, NM(124), SITE(208264)), TX(13891))) {
(void)({ Value t306728 = G.pick6_7109; ({ const Value t306727 = get(q2_124359, NM(296), SITE(208265)); set(t306728, NM(478), t306727, SITE(208266)); t306727; }); });
} else {
(void)({ Value t306730 = get(G.pick6_7109, NM(1831), SITE(208268)); Value t306731 = get(G.pick6_7109, NM(104), SITE(208269)); ({ const Value t306729 = get(q2_124359, NM(296), SITE(208267)); put(t306730, t306731, t306729); t306729; }); });
}
(void)(G.openK_7012 = TX(2));
(void)call(G.keepPick_7110, undefined, nullptr, uint32_t(0));
return f6867(TX(3026), Value(true));
}
}
if (truthy(({ Value t306733; t306733 = ({ const Value t306735 = ({ const Value t306734 = q2_124359; if (t306734.none()) goto L306732; get(t306734, NM(124), SITE(208270)); }); ({ const Value t306736[] = {TX(19708)}; invoke(t306735, NM(201), SITE(208271), t306736, uint32_t(1)); }); }); L306732: t306733; }))) {
{
(void)({ Value t306740 = G.pick6_7109; Value t306741 = ({ const Value t306737 = get(q2_124359, NM(124), SITE(208273)); ({ const Value t306738[] = {Value(5.0)}; invoke(t306737, NM(74), SITE(208274), t306738, uint32_t(1)); }); }); ({ const double t306739 = num(get(q2_124359, NM(296), SITE(208272))); put(t306740, t306741, Value(t306739)); t306739; }); });
(void)(G.openK_7012 = TX(2));
(void)call(G.keepPick_7110, undefined, nullptr, uint32_t(0));
return f6867(TX(3026), Value(true));
}
}
if (equal(({ Value t306743; t306743 = ({ const Value t306744 = q2_124359; if (t306744.none()) goto L306742; get(t306744, NM(124), SITE(208275)); }); L306742: t306743; }), TX(3926))) {
{
if (({ double t306745 = num(get(G.tour_7099, NM(1850), SITE(208276))); !(t306745 == num(get(q2_124359, NM(296), SITE(208277)))); })) {
(void)call(G.togThree_6985, undefined, nullptr, uint32_t(0));
}
return f6867(G.sheet9_7007, Value(true));
}
}
}
if (truthy(({ const Value t306748 = G.openK_7012; !truthy(t306748) ? t306748 : Value(!truthy(({ const Value t306746 = get(e_124353, NM(3885), SITE(208278)); ({ const Value t306747[] = {TX(19709)}; invoke(t306746, NM(2613), SITE(208279), t306747, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_7012 = TX(2));
return f6867(G.sheet9_7007, Value(true));
}
}
Value b_124354 = ({ const Value t306749 = get(e_124353, NM(3885), SITE(208280)); ({ const Value t306750[] = {TX(19705)}; invoke(t306749, NM(2613), SITE(208281), t306750, uint32_t(1)); }); });
if (!truthy(b_124354)) {
return undefined;
}
const Value t306751 = get(b_124354, NM(105), SITE(208282)); needObject(t306751); Value p_124355 = get(t306751, NM(124), SITE(208283)); Value v_124356 = get(t306751, NM(296), SITE(208284)); const Value t306754 = listOf(({ const Value t306752 = p_124355; ({ const Value t306753[] = {TX(2883)}; invoke(t306752, NM(20), SITE(208285), t306753, uint32_t(1)); }); })); Value g_124357 = element(t306754, 0.0); Value k_124358 = element(t306754, 1.0);
if (equal(p_124355, TX(265))) {
{
(void)(G.openK_7012 = v_124356);
(void)(G.openG_7013 = ({ const Value t306755[] = {v_124356, get(element(G.OPT_7014, v_124356), NM(220), SITE(208286))}; call(G.groupOf_7036, undefined, t306755, uint32_t(2)); }));
return f6867(G.sheet9_7007, Value(true));
}
}
if (equal(p_124355, TX(2397))) {
{
(void)(G.openG_7013 = (equal(G.openG_7013, v_124356) ? TX(2) : v_124356));
return f6867(G.sheet9_7007, Value(true));
}
}
if (equal(p_124355, TX(18637))) {
{
(void)({ const Value t306756 = G.more7_7015; ({ const Value t306757[] = {v_124356}; invoke(t306756, NM(307), SITE(208287), t306757, uint32_t(1)); }); });
return f6867(G.sheet9_7007, Value(true));
}
}
if (!equal(p_124355, TX(79))) {
(void)(G.openK_7012 = TX(2));
}
if (equal(p_124355, TX(5327))) {
return call(G.shutNow_7090, undefined, nullptr, uint32_t(0));
}
if (equal(p_124355, TX(19710))) {
{
(void)(G.asking_7045 = (equal(G.asking_7045, v_124356) ? null : v_124356));
(void)({ const Value t306758 = null; set(G.pad2_7170, NM(1074), t306758, SITE(208288)); t306758; });
if (truthy(G.asking_7045)) {
(void)({ const Value t306759 = G.pad2_7170; ({ const Value t306760[] = {Value(function(w24066, "", 1, {}, 2)), Value(equal(G.asking_7045, TX(5255)))}; invoke(t306759, NM(2111), SITE(208289), t306760, uint32_t(2)); }); });
}
}
}
if (equal(p_124355, TX(19711))) {
{
(void)({ Value t306764 = G.rum_7169; ({ const Value t306763 = ({ const Value t306762 = ({ Value t306761 = G.POWER3_5620; element(t306761, get(get(G.S43_6782, NM(2576), SITE(208290)), NM(3619), SITE(208291))); }); truthy(t306762) ? t306762 : Value(1.0); }); set(t306764, NM(449), t306763, SITE(208292)); t306763; }); });
(void)({ const Value t306765 = G.rum_7169; invoke(t306765, NM(72), SITE(208293), nullptr, uint32_t(0)); });
(void)({ const bool t306766 = true; set(G.rum_7169, NM(2331), Value(t306766), SITE(208294)); t306766; });
}
}
if (equal(p_124355, TX(19712))) {
{
Value c2_124365 = ({ const Value t306767 = G.store4_5148; ({ const Value t306768[] = {TX(31), Value(object())}; invoke(t306767, NM(75), SITE(208295), t306768, uint32_t(2)); }); });
(void)eraseName(c2_124365, NM(16));
(void)({ const Value t306769 = G.store4_5148; ({ const Value t306770[] = {TX(31), c2_124365}; invoke(t306769, NM(76), SITE(208296), t306770, uint32_t(2)); }); });
(void)f6901();
}
}
if (equal(p_124355, TX(2687))) {
(void)(G.chosen_7046 = (equal(G.chosen_7046, v_124356) ? null : v_124356));
}
if (equal(p_124355, TX(19713))) {
{
Value m3_124366 = ({ const Value t306771 = global(NM(50), SITE(208297)); ({ const Value t306772[] = {({ const Value t306775 = ({ const Value t306773 = global(NM(50), SITE(208298)); ({ const Value t306774[] = {get(G.pad2_7170, NM(16), SITE(208299))}; invoke(t306773, NM(71), SITE(208300), t306774, uint32_t(1)); }); }); ({ const Value t306776[] = {Value(function(w24069, "", 1, {}, 2))}; invoke(t306775, NM(16), SITE(208301), t306776, uint32_t(1)); }); })}; invoke(t306771, NM(1384), SITE(208302), t306772, uint32_t(1)); }); });
if (truthy(v_124356)) {
(void)({ const Value t306780 = ({ const Value t306779 = ({ Arr* t306777 = array(2); spread(t306777, ({ const Value t306778[] = {element(m3_124366, v_124356)}; call(G.codes_5605, undefined, t306778, uint32_t(1)); })); t306777->push(G.chosen_7046); Value{t306777}; }); invoke(t306779, NM(17), SITE(208303), nullptr, uint32_t(0)); }); put(m3_124366, v_124356, t306780); t306780; });
}
(void)({ const Value t306781[] = {made(SHAPE(3293), {m3_124366})}; call(G.padPut_7072, undefined, t306781, uint32_t(1)); });
}
}
if (equal(g_124357, TX(31))) {
{
if ((equal(k_124358, TX(19714)) || equal(k_124358, TX(19715)))) {
(void)({ const Value t306782[] = {({ Obj* t306783 = object(2); { const Name k_ = nameOf(k_124358); t306783->put(k_, Value(num(v_124356))); } t306783->put(NM(16), Value(object())); Value{t306783}; })}; call(G.padPut_7072, undefined, t306782, uint32_t(1)); });
} else {
(void)({ const Value t306784[] = {({ Obj* t306785 = object(1); { const Name k_ = nameOf(k_124358); t306785->put(k_, (equal(k_124358, TX(2865)) ? v_124356 : Value(num(v_124356)))); } Value{t306785}; })}; call(G.padPut_7072, undefined, t306784, uint32_t(1)); });
}
}
}
if (equal(p_124355, TX(3249))) {
return ({ const Value t306789 = f6867(v_124356, Value(true)); truthy(t306789) ? t306789 : Value(({ const double t306788 = 0.0; set(({ const Value t306786 = G.shEl_7009; ({ const Value t306787[] = {TX(5134)}; invoke(t306786, NM(2585), SITE(208304), t306787, uint32_t(1)); }); }), NM(2586), Value(t306788), SITE(208305)); t306788; })); });
}
if (equal(p_124355, TX(19716))) {
{
if (truthy(({ const Value t306790 = G.shown2_7011; ({ const Value t306791[] = {v_124356}; invoke(t306790, NM(84), SITE(208306), t306791, uint32_t(1)); }); }))) { (void)({ const Value t306792 = G.shown2_7011; ({ const Value t306793[] = {v_124356}; invoke(t306792, NM(115), SITE(208307), t306793, uint32_t(1)); }); });
 } else { (void)({ const Value t306794 = G.shown2_7011; ({ const Value t306795[] = {v_124356}; invoke(t306794, NM(307), SITE(208308), t306795, uint32_t(1)); }); });
 }
Value n3_124370 = ({ const Value t306796 = G.shEl_7009; ({ const Value t306797[] = {glue({TX(19717), v_124356, TX(14271)})}; invoke(t306796, NM(2585), SITE(208309), t306797, uint32_t(1)); }); });
(void)({ const bool t306800 = !truthy(({ const Value t306798 = G.shown2_7011; ({ const Value t306799[] = {v_124356}; invoke(t306798, NM(84), SITE(208310), t306799, uint32_t(1)); }); })); set(n3_124370, NM(1162), Value(t306800), SITE(208311)); t306800; });
(void)({ const Value t306801 = b_124354; ({ const Value t306802[] = {TX(19718), ({ const Value t306803 = G.shown2_7011; ({ const Value t306804[] = {v_124356}; invoke(t306803, NM(84), SITE(208312), t306804, uint32_t(1)); }); })}; invoke(t306801, NM(106), SITE(208313), t306802, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_124357, TX(497))) {
{
(void)({ Value t306806 = get(G.S43_6782, NM(2514), SITE(208314)); ({ const double t306805 = num(v_124356); put(t306806, k_124358, Value(t306805)); t306805; }); });
(void)({ const Value t306807 = G.store4_5148; ({ const Value t306808[] = {TX(497), get(G.S43_6782, NM(2514), SITE(208315))}; invoke(t306807, NM(76), SITE(208316), t306808, uint32_t(2)); }); });
(void)({ const Value t306809 = G.pa_6764; ({ const Value t306810[] = {get(G.S43_6782, NM(2514), SITE(208317))}; invoke(t306809, NM(2584), SITE(208318), t306810, uint32_t(1)); }); });
(void)f6829();
if (!equal(k_124358, TX(4897))) {
(void)({ const Value t306811[] = {Value(function(w24071, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(208319)), undefined, t306811, uint32_t(2)); });
}
}
}
if ((equal(p_124355, TX(19719)) && !truthy(({ const Value t306812 = get(b_124354, NM(18), SITE(208320)); ({ const Value t306813[] = {TX(2612)}; invoke(t306812, NM(2096), SITE(208321), t306813, uint32_t(1)); }); })))) {
{
(void)f6827();
(void)({ const Value t306814 = G.drivers_5150; ({ const Value t306815[] = {Value(num(v_124356))}; invoke(t306814, NM(839), SITE(208322), t306815, uint32_t(1)); }); });
return ({ const Value t306816 = global(NM(2814), SITE(208323)); invoke(t306816, NM(4498), SITE(208324), nullptr, uint32_t(0)); });
}
}
if (equal(p_124355, TX(19720))) {
{
(void)f6827();
(void)({ const Value t306817 = G.drivers_5150; ({ const Value t306818[] = {TX(2)}; invoke(t306817, NM(307), SITE(208325), t306818, uint32_t(1)); }); });
return ({ const Value t306819 = global(NM(2814), SITE(208326)); invoke(t306819, NM(4498), SITE(208327), nullptr, uint32_t(0)); });
}
}
if (equal(p_124355, TX(19721))) {
{
if (!truthy(G.sureD_7083)) {
(void)(G.sureD_7083 = ({ const Value t306820[] = {Value(function(w24072, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208328)), undefined, t306820, uint32_t(2)); }));
} else {
{
(void)({ const Value t306821[] = {G.sureD_7083}; call(global(NM(1331), SITE(208329)), undefined, t306821, uint32_t(1)); });
(void)(G.sureD_7083 = Value(0.0));
(void)({ Value t306823 = G.S43_6782; ({ const Value t306822 = ({ 0.0; undefined; }); set(t306823, NM(2541), t306822, SITE(208330)); t306822; }); });
(void)({ const Value t306824 = G.drivers_5150; ({ const Value t306825[] = {get(get(G.drivers_5150, NM(219), SITE(208331)), NM(80), SITE(208332))}; invoke(t306824, NM(2592), SITE(208333), t306825, uint32_t(1)); }); });
return ({ const Value t306826 = global(NM(2814), SITE(208334)); invoke(t306826, NM(4498), SITE(208335), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_124355, TX(2615))) {
{
(void)({ const Value t306827[] = {glue({TX(19722), get(get(G.drivers_5150, NM(219), SITE(208337)), NM(91), SITE(208338)), TX(14551)}), ({ const Value t306828 = G.drivers_5150; invoke(t306828, NM(3680), SITE(208339), nullptr, uint32_t(0)); })}; call(global(NM(4518), SITE(208336)), undefined, t306827, uint32_t(2)); });
}
}
if (equal(p_124355, TX(19723))) {
{
(void)({ const Value t306829[] = {Value(function(w24073, "", 1, {b_124354}, 2))}; call(global(NM(4519), SITE(208340)), undefined, t306829, uint32_t(1)); });
return undefined;
}
}
if (equal(p_124355, TX(19481))) {
{
(void)({ Value t306831 = G.S43_6782; ({ const double t306830 = num(v_124356); set(t306831, NM(2556), Value(t306830), SITE(208341)); t306830; }); });
(void)({ const Value t306832 = G.store4_5148; ({ const Value t306833[] = {TX(19481), get(G.S43_6782, NM(2556), SITE(208342))}; invoke(t306832, NM(76), SITE(208343), t306833, uint32_t(2)); }); });
if (!truthy(get(G.S43_6782, NM(2556), SITE(208344)))) {
(void)f6833(Value(true));
}
(void)f6829();
}
}
if (equal(p_124355, TX(3248))) {
(void)f6863(Value(num(v_124356)), undefined);
}
if (equal(g_124357, TX(19724))) {
(void)f6862(k_124358, Value(num(v_124356)));
}
if (truthy(({ const Value t306839 = ({ const Value t306838 = ({ const Value t306837 = ({ const Value t306836 = get(G.S43_6782, NM(680), SITE(208345)); !truthy(t306836) ? t306836 : ({ const Value t306834 = listed({TX(2638), TX(3076), TX(19289), TX(3654), TX(5101), TX(19725)}); ({ const Value t306835[] = {p_124355}; invoke(t306834, NM(443), SITE(208346), t306835, uint32_t(1)); }); }); }); !truthy(t306837) ? t306837 : Value(!equal(v_124356, TX(4930))); }); !truthy(t306838) ? t306838 : Value(!equal(v_124356, TX(19277))); }); !truthy(t306839) ? t306839 : Value(!equal(v_124356, TX(19379))); }))) {
return undefined;
}
if ((equal(p_124355, TX(5043)) && !truthy(get(G.S43_6782, NM(680), SITE(208347))))) {
(void)f6816(v_124356, undefined);
}
if (equal(p_124355, TX(2638))) {
{
(void)({ Value t306843 = G.S43_6782; ({ const double t306842 = ({ Value t306841 = G.S43_6782; ({ const double t306840 = num(v_124356); set(t306841, NM(1454), Value(t306840), SITE(208348)); t306840; }); }); set(t306843, NM(57), Value(t306842), SITE(208349)); t306842; }); });
(void)({ const Value t306844 = G.store4_5148; ({ const Value t306845[] = {TX(2638), get(G.S43_6782, NM(57), SITE(208350))}; invoke(t306844, NM(76), SITE(208351), t306845, uint32_t(2)); }); });
(void)f6821(undefined);
if (equal(get(G.S43_6782, NM(603), SITE(208352)), TX(637))) {
(void)({ const Value t306846 = G.garage2_7105; ({ const Value t306847[] = {call(G.mineNow_6799, undefined, nullptr, uint32_t(0))}; invoke(t306846, NM(137), SITE(208353), t306847, uint32_t(1)); }); });
}
}
}
if (equal(p_124355, TX(3076))) {
{
(void)({ const Value t306848 = v_124356; set(G.S43_6782, NM(1914), t306848, SITE(208354)); t306848; });
(void)({ const Value t306849 = G.store4_5148; ({ const Value t306850[] = {TX(3076), v_124356}; invoke(t306849, NM(76), SITE(208355), t306850, uint32_t(2)); }); });
(void)f6838();
}
}
if (equal(p_124355, TX(19289))) {
{
(void)({ Value t306852 = G.S43_6782; ({ const double t306851 = num(v_124356); set(t306852, NM(2563), Value(t306851), SITE(208356)); t306851; }); });
(void)({ const Value t306853 = G.store4_5148; ({ const Value t306854[] = {TX(19289), Value(num(v_124356))}; invoke(t306853, NM(76), SITE(208357), t306854, uint32_t(2)); }); });
(void)f6838();
}
}
if (equal(p_124355, TX(3654))) {
{
(void)({ Value t306856 = G.S43_6782; ({ const double t306855 = num(v_124356); set(t306856, NM(1895), Value(t306855), SITE(208358)); t306855; }); });
(void)({ const Value t306857 = G.store4_5148; ({ const Value t306858[] = {TX(3654), Value(num(v_124356))}; invoke(t306857, NM(76), SITE(208359), t306858, uint32_t(2)); }); });
(void)f6829();
(void)({ Value t306860 = G.strip5_6774; ({ const Value t306859 = get(G.S43_6782, NM(1895), SITE(208360)); set(t306860, NM(1895), t306859, SITE(208361)); t306859; }); });
}
}
if (equal(p_124355, TX(1448))) {
{
(void)({ Value t306862 = G.S43_6782; ({ const double t306861 = num(v_124356); set(t306862, NM(956), Value(t306861), SITE(208362)); t306861; }); });
(void)({ const Value t306863 = G.store4_5148; ({ const Value t306864[] = {TX(1448), get(G.S43_6782, NM(956), SITE(208363))}; invoke(t306863, NM(76), SITE(208364), t306864, uint32_t(2)); }); });
(void)f6829();
}
}
if (equal(g_124357, TX(14671))) {
{
(void)({ const Value t306865 = G.tour_7099; ({ const Value t306866[] = {k_124358, Value(num(v_124356))}; invoke(t306865, NM(716), SITE(208365), t306866, uint32_t(2)); }); });
(void)({ const Value t306867 = G.tour_7099; invoke(t306867, NM(137), SITE(208366), nullptr, uint32_t(0)); });
if (equal(k_124358, TX(1968))) {
(void)call(G.homeland_6963, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124358, TX(14674)) && ({ double t306868 = num(v_124356); (t306868 == G.MINE_2352); }))) {
return ({ f6867(TX(1718), Value(true)); (f6871()); });
}
}
}
if ((equal(p_124355, TX(19320)) && !truthy(get(G.S43_6782, NM(680), SITE(208367))))) {
{
Value n3_124372 = ({ const Value t306869 = G.tour_7099; ({ const Value t306870[] = {v_124356}; invoke(t306869, NM(4520), SITE(208368), t306870, uint32_t(1)); }); });
if (truthy(n3_124372)) {
{
(void)({ const Value t306871 = G.tour_7099; invoke(t306871, NM(137), SITE(208369), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6782, NM(1225), SITE(208370)), TX(3062))) {
{
(void)({ const Value t306872 = G.host4_6763; ({ const Value t306873[] = {TX(5101)}; invoke(t306872, NM(2538), SITE(208371), t306873, uint32_t(1)); }); });
(void)({ const Value t306874[] = {add(n3_124372, TX(19726)), TX(2), Value(4000.0)}; call(G.say4_8482, undefined, t306874, uint32_t(3)); });
}
}
(void)f6867(G.sheet9_7007, undefined);
if (!equal(get(G.S43_6782, NM(603), SITE(208372)), TX(3062))) {
(void)f6875(TX(3062), undefined);
}
return undefined;
}
}
}
}
if (equal(p_124355, TX(19727))) {
{
(void)({ const Value t306875 = G.tour_7099; invoke(t306875, NM(1394), SITE(208373), nullptr, uint32_t(0)); });
(void)({ const Value t306876 = G.tour_7099; invoke(t306876, NM(137), SITE(208374), nullptr, uint32_t(0)); });
}
}
if (equal(g_124357, TX(3010))) {
(void)({ const Value t306877[] = {v_124356}; call(G.toTab_7094, undefined, t306877, uint32_t(1)); });
}
if (equal(p_124355, TX(5050))) {
{
Value q2_124373 = G.came_7097;
(void)f6875(TX(637), undefined);
(void)({ const Value t306878 = G.garage2_7105; ({ const Value t306879[] = {TX(2385)}; invoke(t306878, NM(4504), SITE(208375), t306879, uint32_t(1)); }); });
(void)(G.came_7097 = made(SHAPE(3294), {TX(2385), q2_124373}));
if (truthy(get(G.pad2_7170, NM(220), SITE(208376)))) {
(void)(G.aim2_7158 = ({ const Value t306880[] = {TX(19728)}; call(G.__6755, undefined, t306880, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_124357, TX(767))) {
{
(void)({ Value t306882 = get(G.S43_6782, NM(233), SITE(208377)); ({ const double t306881 = num(v_124356); put(t306882, k_124358, Value(t306881)); t306881; }); });
(void)({ const Value t306883 = G.store4_5148; ({ const Value t306884[] = {TX(767), get(G.S43_6782, NM(233), SITE(208378))}; invoke(t306883, NM(76), SITE(208379), t306884, uint32_t(2)); }); });
if (equal(k_124358, TX(19729))) {
(void)({ const Value t306885 = G.report_247; ({ const Value t306886[] = {Value(num(v_124356))}; invoke(t306885, NM(639), SITE(208380), t306886, uint32_t(1)); }); });
}
(void)f6866();
if (equal(get(G.S43_6782, NM(603), SITE(208381)), TX(637))) {
(void)({ const Value t306887 = G.garage2_7105; ({ const Value t306888[] = {call(G.mineNow_6799, undefined, nullptr, uint32_t(0))}; invoke(t306887, NM(137), SITE(208382), t306888, uint32_t(1)); }); });
}
}
}
if (equal(g_124357, TX(19730))) {
{
if (equal(k_124358, TX(11842))) {
{
double on14_124374 = double(!!truthy(num(v_124356))); Value was_124375 = get(get(G.S43_6782, NM(2576), SITE(208383)), NM(1232), SITE(208384));
(void)({ const double t306889 = on14_124374; set(get(G.S43_6782, NM(2576), SITE(208385)), NM(1232), Value(t306889), SITE(208386)); t306889; });
if (truthy(on14_124374)) {
(void)({ Value t306891 = get(G.S43_6782, NM(2576), SITE(208387)); ({ const double t306890 = (num(v_124356) - 1.0); set(t306891, NM(2200), Value(t306890), SITE(208388)); t306890; }); });
}
if (!equal(Value(on14_124374), was_124375)) {
(void)({ const Value t306892 = TX(2); set(G.tilt_7004, NM(777), t306892, SITE(208389)); t306892; });
}
if (!equal(Value(on14_124374), was_124375)) {
(void)call(G.tiltNow_7006, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)({ Value t306894 = get(G.S43_6782, NM(2576), SITE(208390)); ({ const double t306893 = num(v_124356); put(t306894, k_124358, Value(t306893)); t306893; }); });
}
(void)({ const Value t306895 = G.store4_5148; ({ const Value t306896[] = {TX(19730), get(G.S43_6782, NM(2576), SITE(208391))}; invoke(t306895, NM(76), SITE(208392), t306896, uint32_t(2)); }); });
(void)f6866();
(void)({ Value t306899 = G.tilt_7004; ({ const Value t306898 = ({ const Value t306897 = get(get(G.S43_6782, NM(2576), SITE(208393)), NM(2200), SITE(208394)); truthy(t306897) ? t306897 : Value(0.0); }); set(t306899, NM(2200), t306898, SITE(208395)); t306898; }); });
if (equal(k_124358, TX(5352))) {
{
(void)({ const Value t306900 = TX(2); set(G.tilt_7004, NM(777), t306900, SITE(208396)); t306900; });
(void)call(G.tiltNow_7006, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124358, TX(19715))) {
(void)({ const Value t306901 = G.tour_7099; invoke(t306901, NM(137), SITE(208397), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t306903 = ({ const bool t306902 = equal(k_124358, TX(19715)); !t306902 ? Value(t306902) : Value(num(v_124356)); }); !truthy(t306903) ? t306903 : Value(!truthy(get(get(G.S43_6782, NM(2576), SITE(208398)), NM(1232), SITE(208399)))); }))) {
{
(void)({ const double t306904 = 1.0; set(get(G.S43_6782, NM(2576), SITE(208400)), NM(1232), Value(t306904), SITE(208401)); t306904; });
(void)({ const Value t306905 = G.store4_5148; ({ const Value t306906[] = {TX(19730), get(G.S43_6782, NM(2576), SITE(208402))}; invoke(t306905, NM(76), SITE(208403), t306906, uint32_t(2)); }); });
(void)({ const Value t306907 = TX(2); set(G.tilt_7004, NM(777), t306907, SITE(208404)); t306907; });
(void)call(G.tiltNow_7006, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_124355, TX(79))) {
{
Value l_124376 = ({ Arr* t306908 = array(1); spread(t306908, ({ const Value t306909 = get(get(G.S43_6782, NM(233), SITE(208405)), NM(271), SITE(208406)); truthy(t306909) ? t306909 : G.SIDE_STD_117; })); Value{t306908}; });
if (!truthy(v_124356)) {
(void)(l_124376 = null);
} else {
if (truthy(({ const Value t306910 = l_124376; ({ const Value t306911[] = {v_124356}; invoke(t306910, NM(443), SITE(208407), t306911, uint32_t(1)); }); }))) {
(void)(l_124376 = ({ const Value t306912 = l_124376; ({ const Value t306913[] = {Value(function(w24074, "", 1, {v_124356}, 2))}; invoke(t306912, NM(70), SITE(208408), t306913, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124376, SITE(208409)), Value(8.0), 0)) {
(void)({ const Value t306914 = l_124376; ({ const Value t306915[] = {v_124356}; invoke(t306914, NM(2), SITE(208410), t306915, uint32_t(1)); }); });
}
}
}
(void)({ Value t306917 = get(G.S43_6782, NM(233), SITE(208411)); ({ const Value t306916 = l_124376; set(t306917, NM(271), t306916, SITE(208412)); t306916; }); });
(void)({ const Value t306918 = G.store4_5148; ({ const Value t306919[] = {TX(767), get(G.S43_6782, NM(233), SITE(208413))}; invoke(t306918, NM(76), SITE(208414), t306919, uint32_t(2)); }); });
(void)f6866();
}
}
if (equal(p_124355, TX(4844))) {
return f6919(Value(true));
}
if (equal(p_124355, TX(5101))) {
(void)({ const Value t306920 = G.RESET_7080; const Value t306921 = element(t306920, v_124356); call(t306921, t306920, nullptr, uint32_t(0)); });
}
if (equal(p_124355, TX(19725))) {
{
if (!truthy(G.sure2_7082)) {
{
(void)(G.sure2_7082 = ({ const Value t306922[] = {Value(function(w24075, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(208415)), undefined, t306922, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t306923[] = {G.sure2_7082}; call(global(NM(1331), SITE(208416)), undefined, t306923, uint32_t(1)); });
(void)(G.sure2_7082 = Value(0.0));
(void)({ const double t306924 = 0.0; set(G.S43_6782, NM(702), Value(t306924), SITE(208417)); t306924; });
for (Walk t306925(({ const Value t306926 = global(NM(50), SITE(208418)); ({ const Value t306927[] = {G.RESET_7080}; invoke(t306926, NM(1415), SITE(208419), t306927, uint32_t(1)); }); })); t306925.next();) { Value f3_124378 = t306925.now();
(void)call(f3_124378, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6867(G.sheet9_7007, Value(true));
(void)f6871();
return undefined;
}
// aboutOf 196849
Value w24147(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124432 = c[0]; 
Value q2_124433 = ({ const Value t307119[] = {c2_124432}; call(G.traceOf_7115, undefined, t307119, uint32_t(1)); }); Value b_124434 = ({ const Value t307120[] = {get(G.S43_6782, NM(495), SITE(208614))}; call(G.bodyOf_127, undefined, t307120, uint32_t(1)); }); Value key7_124435 = ({ Value t307121 = add(b_124434, TX(67)); add(t307121, get(get(get(G.S43_6782, NM(1141), SITE(208615)), NM(2358), SITE(208616)), NM(2069), SITE(208617))); });
if (!equal(get(q2_124433, NM(221), SITE(208618)), key7_124435)) {
{
(void)({ const Value t307122 = key7_124435; set(q2_124433, NM(221), t307122, SITE(208619)); t307122; });
(void)({ const Value t307123[] = {G.cars5_6760}; call(G.useCars_5260, undefined, t307123, uint32_t(1)); });
(void)({ const Value t307125 = q2_124433; Value t307124 = get(t307125, NM(1561), SITE(208620)); if (!truthy(t307124)) { t307124 = ({ const Value t307126[] = {({ const Value t307127[] = {get(c2_124432, NM(80), SITE(208622))}; call(G.courseOf_5302, undefined, t307127, uint32_t(1)); }), get(q2_124433, NM(500), SITE(208623))}; construct(G.Track2_5628, t307126, uint32_t(2)); }); set(t307125, NM(1561), t307124, SITE(208621)); } t307124; });
(void)({ const Value t307129 = q2_124433; Value t307128 = get(t307129, NM(2653), SITE(208624)); if (!truthy(t307128)) { t307128 = f5520(get(q2_124433, NM(1831), SITE(208626)), MISSING); set(t307129, NM(2653), t307128, SITE(208625)); } t307128; });
(void)({ const Value t307130 = null; set(get(q2_124433, NM(2653), SITE(208627)), NM(203), t307130, SITE(208628)); t307130; });
double t_124436 = (truthy(({ const Value t307136[] = {b_124434}; call(G.hasPace_5262, undefined, t307136, uint32_t(1)); })) ? ({ Value t307133 = get(q2_124433, NM(1561), SITE(208629)); Value t307134 = get(get(({ Value t307131 = G.cars5_6760; element(t307131, get(G.S43_6782, NM(495), SITE(208630))); }), NM(1270), SITE(208631)), NM(2528), SITE(208632)); Value t307135 = get(get(get(G.S43_6782, NM(1141), SITE(208633)), NM(2358), SITE(208634)), NM(2069), SITE(208635)); f5451(b_124434, t307133, t307134, t307135, ({ const Value t307132[] = {get(q2_124433, NM(2653), SITE(208636))}; call(G.slows_5475, undefined, t307132, uint32_t(1)); }), undefined, undefined); }) : 0.0);
(void)({ const Value t307138 = ({ const Value t307137[] = {get(q2_124433, NM(2653), SITE(208637))}; call(G.ways_5476, undefined, t307137, uint32_t(1)); }); set(q2_124433, NM(2089), t307138, SITE(208638)); t307138; });
(void)({ const double t307139 = (((t_124436 > 0.0) && (t_124436 < 3000.0)) ? Jmax(1.0, Jround((t_124436 / 60.0))) : 0.0); set(q2_124433, NM(134), Value(t307139), SITE(208639)); t307139; });
}
}
return q2_124433;
}
// evening 198494
Value w24323(const Call& c) { Globals& G = *now_; (void)c;      
return G.evening2_7018;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f96, "traffic.js:30 rl"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)f146, "traffic.js:674 roofglass"},
{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)w284, "carart.js:1458 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)w398, "townfolk.js:50 function"},
{(const void*)f538, "germanyview.js:13 at19"},
{(const void*)f614, "window.js:11 man4"},
{(const void*)w638, "germanyland.js:128 function"},
{(const void*)f781, "road.js:53 headingAt"},
{(const void*)f1174, "roadside.js:22 mirrorRow"},
{(const void*)f1197, "stationroom.js:78 quad2"},
{(const void*)w1202, "stationroom.js:81 function"},
{(const void*)w1204, "stationroom.js:83 function"},
{(const void*)f1234, "stationkinds.js:155 slabPosts"},
{(const void*)w1255, "roadstop.js:35 rect"},
{(const void*)w1272, "roadstop.js:56 function"},
{(const void*)w1312, "restplace.js:49 function"},
{(const void*)w1362, "stationlocal.js:61 function"},
{(const void*)w1378, "stationlocal.js:70 function"},
{(const void*)g1420, "stationlocal.js:97 function"}, {(const void*)w1420, "stationlocal.js:97 function"},
{(const void*)w1580, "stationwild.js:30 function"},
{(const void*)w1637, "stationwild.js:55 function"},
{(const void*)w1638, "stationwild.js:55 function"},
{(const void*)g1760, "stationrest.js:74 function"}, {(const void*)w1760, "stationrest.js:74 function"},
{(const void*)g1777, "stationmoonrest.js:23 function"}, {(const void*)w1777, "stationmoonrest.js:23 function"},
{(const void*)g1863, "stationmoon.js:21 function"}, {(const void*)w1863, "stationmoon.js:21 function"},
{(const void*)w2014, "clouds.js:271 function"},
{(const void*)w2103, "roadcut.js:39 function"},
{(const void*)f2104, "roadcut.js:40 blob3"},
{(const void*)f2195, "roadpaint.js:76 mid6"}, {(const void*)w2195, "roadpaint.js:76 mid6"},
{(const void*)w2224, "roadpaint.js:95 function"},
{(const void*)w2225, "roadpaint.js:95 function"},
{(const void*)f2231, "roadpaint.js:110 lit8"},
{(const void*)f2360, "roadview.js:475 rivers"},
{(const void*)w2534, "roadview.js:792 function"},
{(const void*)w2554, "roadview.js:832 function"},
{(const void*)f2751, "alpsland.js:49 hut3"}, {(const void*)w2751, "alpsland.js:49 hut3"},
{(const void*)f2784, "nevadaview.js:81 rough"},
{(const void*)w2796, "nevadaview.js:110 function"},
{(const void*)w3097, "asiaview.js:101 function"},
{(const void*)w3201, "asiaplaces.js:87 function"},
{(const void*)w3215, "asiaplaces.js:123 function"},
{(const void*)w3306, "floridaview.js:216 function"},
{(const void*)w3406, "moonlock.js:61 function"},
{(const void*)f3420, "moontown.js:139 col"}, {(const void*)w3420, "moontown.js:139 col"},
{(const void*)w3447, "mooncity.js:42 function"},
{(const void*)w3736, "dreamview.js:78 function"},
{(const void*)w3740, "dreamview.js:92 function"},
{(const void*)f3750, "dreamview.js:169 fronts13"}, {(const void*)w3750, "dreamview.js:169 fronts13"},
{(const void*)f3753, "dreamview.js:171 r4"}, {(const void*)w3753, "dreamview.js:171 r4"},
{(const void*)w3809, "japantokyo.js:15 function"},
{(const void*)w3811, "japantokyo.js:15 function"},
{(const void*)w3855, "japantokyo.js:135 function"},
{(const void*)f3867, "japantokyo.js:142 r4"},
{(const void*)f3871, "japantokyo.js:161 townhouse_"}, {(const void*)w3871, "japantokyo.js:161 townhouse_"},
{(const void*)w3930, "japantokyo.js:234 function"},
{(const void*)f3968, "japansights.js:42 plaza"}, {(const void*)w3968, "japansights.js:42 plaza"},
{(const void*)f3990, "japansights.js:82 yakatabune"}, {(const void*)w3990, "japansights.js:82 yakatabune"},
{(const void*)f4056, "coarse.js:40 crowns"},
{(const void*)w4163, "earth.js:77 function"},
{(const void*)f4374, "portal.js:33 wet7"},
{(const void*)w4411, "borewall.js:39 function"},
{(const void*)f4451, "sites.js:312 patch6"},
{(const void*)w4617, "form3.js:102 function"},
{(const void*)w4621, "form3.js:113 function"},
{(const void*)w4730, "houses.js:16 function"},
{(const void*)w4742, "houses.js:28 body"},
{(const void*)f4941, "tokyo.js:24 mast4"},
{(const void*)w5125, "solid.js:65 function"},
{(const void*)w5202, "solid.js:106 function"},
{(const void*)w5264, "solid.js:162 function"},
{(const void*)w5384, "crash.js:143 function"},
{(const void*)f5532, "jpg.js:6 tree4"},
{(const void*)w5553, "builder.js:28 function"},
{(const void*)w5641, "builder.js:53 function"},
{(const void*)f5772, "career.js:190 pay2"}, {(const void*)w5772, "career.js:190 pay2"},
{(const void*)w5860, "career.js:535 function"},
{(const void*)f5868, "career.js:663 u"},
{(const void*)f5903, "career.js:746 pairOff"},
{(const void*)w6029, "shopyard.js:26 function"},
{(const void*)w6034, "shoprudy.js:15 function"},
{(const void*)w6145, "shopunder.js:47 function"},
{(const void*)f6238, "shopdrive.js:34 wall6"},
{(const void*)w6284, "shophome.js:52 function"},
{(const void*)f6404, "shopshed.js:182 seizes"}, {(const void*)w6404, "shopshed.js:182 seizes"},
{(const void*)w6669, "shopvoice.js:79 function"},
{(const void*)w6709, "shopdeal.js:112 function"},
{(const void*)w6710, "shopdeal.js:113 function"},
{(const void*)f6796, "storyart.js:154 DAWN"},
{(const void*)w7269, "dials2.js:287 live"},
{(const void*)w7340, "dials2.js:443 back"},
{(const void*)w7344, "dials2.js:461 live"},
{(const void*)w7398, "dials.js:89 screw"},
{(const void*)w7529, "dials.js:363 back"},
{(const void*)w7592, "dials.js:433 X"},
{(const void*)w7644, "dials.js:551 function"},
{(const void*)w7691, "clocks.js:40 TEMPS"},
{(const void*)w7724, "clocks.js:210 large"},
{(const void*)w7766, "clocks.js:256 function"},
{(const void*)w7819, "report.js:18 function"},
{(const void*)w7915, "motion.js:39 zero"},
{(const void*)w7942, "shelter.js:8 warm"},
{(const void*)w7947, "shelter.js:18 function"},
{(const void*)w8018, "loads.js:34 function"},
{(const void*)w8020, "loads.js:35 has"},
{(const void*)w8021, "loads.js:54 n1"},
{(const void*)w8048, "threewheel.js:30 front"},
{(const void*)w8081, "traffic.js:11 ov3"},
{(const void*)w8093, "traffic.js:23 drv"},
{(const void*)w8153, "traffic.js:177 back"},
{(const void*)w8199, "traffic.js:267 first"},
{(const void*)w8214, "traffic.js:284 back"},
{(const void*)w8227, "traffic.js:294 function"},
{(const void*)w8281, "traffic.js:415 back"},
{(const void*)w8319, "traffic.js:471 back"},
{(const void*)w8376, "traffic.js:577 back"},
{(const void*)w8388, "traffic.js:602 back"},
{(const void*)w8509, "eight.js:495 dash"},
{(const void*)w8514, "eight.js:561 bonnet"},
{(const void*)f8615, "dusk.js:37 f3"},
{(const void*)w8622, "carvents.js:37 function"},
{(const void*)w8756, "young.js:338 rear"},
{(const void*)w8763, "young.js:423 bonnet"},
{(const void*)w8830, "bikes.js:181 rear"},
{(const void*)w8836, "bikes.js:400 rear"},
{(const void*)w8916, "street.js:542 draw"},
{(const void*)w8922, "icons.js:5 sec3"},
{(const void*)w8928, "icons.js:13 on"},
{(const void*)w8950, "icons.js:174 rear"},
{(const void*)w9167, "hoods.js:59 draw"},
{(const void*)w9237, "room.js:33 round"},
{(const void*)w9267, "room.js:69 sink"},
{(const void*)w9292, "street.js:60 also"},
{(const void*)w9294, "eight.js:8 also"},
{(const void*)w9399, "peoples.js:53 fitOf"},
{(const void*)w9405, "built.js:11 lookOf"},
{(const void*)w9440, "form.js:44 setTransform"},
{(const void*)w9498, "townside.js:76 function"},
{(const void*)w9527, "puff.js:12 source"},
{(const void*)w9528, "puff.js:14 ball"},
{(const void*)w9661, "germanchurches.js:34 draw"},
{(const void*)w9785, "pumproofs.js:69 function"},
{(const void*)w9830, "germanystation.js:96 function"},
{(const void*)w9913, "alpsview.js:131 chamois"},
{(const void*)w10023, "germanysights.js:131 interchange"},
{(const void*)w10025, "germanysights.js:133 logistics"},
{(const void*)w10097, "germanyland.js:69 has"},
{(const void*)w10152, "germanyregions.js:53 species"},
{(const void*)w10218, "germanylittles.js:105 bonfire"},
{(const void*)w10261, "road.js:258 countsDown"},
{(const void*)w10305, "roadfine.js:47 tuk"},
{(const void*)w10362, "roadhorn.js:18 side"},
{(const void*)w10372, "roadhorn.js:56 function"},
{(const void*)w10411, "roadfast.js:34 beside"},
{(const void*)f10469, "roadclose.js:62 near14"},
{(const void*)w10481, "roadknown.js:6 constructor"},
{(const void*)w10496, "roadsolid.js:47 turn"},
{(const void*)w10534, "roadroom.js:63 function"},
{(const void*)w10567, "roadhand.js:58 ask"},
{(const void*)w10616, "roadround.js:30 comes"},
{(const void*)w10632, "roadpast.js:56 ask"},
{(const void*)w10727, "traffic.js:241 lanes"},
{(const void*)w10786, "roadage.js:76 function"},
{(const void*)w10879, "figure.js:17 call"},
{(const void*)w11008, "fauna.js:14 P5"},
{(const void*)w11093, "roadside.js:66 cap5"},
{(const void*)w11108, "roadside.js:94 function"},
{(const void*)w11260, "roadstop.js:89 roomOf"},
{(const void*)g11404, "stationplays.js:83 function"}, {(const void*)w11404, "stationplays.js:83 function"},
{(const void*)w11493, "stationway.js:48 ours"},
{(const void*)w11538, "stationlife.js:101 also"},
{(const void*)w11564, "stationlife.js:123 near4"},
{(const void*)w11593, "stationlife.js:164 before"},
{(const void*)w11603, "stationlife.js:177 function"},
{(const void*)w11654, "stationlife.js:229 toner"},
{(const void*)w11809, "shopthings.js:1 SIZE"},
{(const void*)w12010, "weather.js:152 step"},
{(const void*)w12058, "wild.js:60 garment"},
{(const void*)w12116, "wild.js:150 foot8"},
{(const void*)f12172, "weatherview.js:152 high4"},
{(const void*)w12209, "shopthings.js:38 clip"},
{(const void*)w12211, "shopthings.js:44 wheel4"},
{(const void*)w12235, "shopthings.js:95 function"},
{(const void*)w12440, "light.js:47 function"},
{(const void*)w12455, "light.js:186 constructor"},
{(const void*)w12521, "roadview.js:149 scrub"},
{(const void*)w12544, "roadview.js:181 spread"},
{(const void*)w12711, "alpsland.js:68 sign2"},
{(const void*)w12794, "alpslittles.js:68 function"},
{(const void*)w12851, "nevadaview.js:18 glow2"},
{(const void*)w12875, "nevadaview.js:46 sage"},
{(const void*)w12940, "nevadaview.js:254 straight2"},
{(const void*)w12991, "nevadaview.js:304 duel"},
{(const void*)w12996, "nevadaview.js:346 sweptShop"},
{(const void*)w13057, "nevadaland.js:124 greats"},
{(const void*)w13114, "nevadacanyon.js:28 BANK4"},
{(const void*)w13160, "nevadasights.js:29 function"},
{(const void*)w13231, "nevadasights.js:112 function"},
{(const void*)w13352, "nevadalittles.js:93 function"},
{(const void*)w13384, "nevadalittles.js:129 chipmunk"},
{(const void*)w13393, "nevadalittles.js:138 convoy"},
{(const void*)w13452, "nevadacity.js:22 function"},
{(const void*)w13461, "nevadacity.js:51 function"},
{(const void*)f13485, "nevadacity.js:101 wing4"},
{(const void*)w13649, "africalittles.js:53 tortoises"},
{(const void*)w13694, "africalittles.js:93 angler"},
{(const void*)w13716, "africaview.js:18 function"},
{(const void*)w13775, "africaview.js:71 deadpan"},
{(const void*)w13796, "africaview.js:158 function"},
{(const void*)f13870, "africamarket.js:33 pot2"},
{(const void*)w13881, "africamarket.js:41 function"},
{(const void*)w13931, "asiaview.js:42 palm4"},
{(const void*)w13988, "asiaview.js:220 plant4"},
{(const void*)w14102, "asiaview.js:468 B3"},
{(const void*)w14313, "africaplaces.js:200 pace2"},
{(const void*)w14323, "africaplaces.js:213 caravan"},
{(const void*)w14363, "africa.js:32 capeGreen"},
{(const void*)w14386, "africa.js:97 species"},
{(const void*)w14397, "africa.js:137 species"},
{(const void*)w14404, "africa.js:166 species"},
{(const void*)w14531, "asia.js:151 function"},
{(const void*)w14686, "floridaview.js:263 gator"},
{(const void*)f14723, "floridaview.js:352 mat5"}, {(const void*)w14723, "floridaview.js:352 mat5"},
{(const void*)w14749, "floridaplaces.js:32 lagoon"},
{(const void*)w14788, "floridaplaces.js:167 function"},
{(const void*)w14920, "floridacity.js:10 each3"},
{(const void*)w14929, "floridacity.js:25 field"},
{(const void*)w14967, "florida.js:46 function"},
{(const void*)f15092, "moonstamp.js:68 r4"},
{(const void*)w15116, "moontown.js:16 function"},
{(const void*)w15161, "moontown.js:76 kid2"},
{(const void*)w15267, "mooncity.js:241 may"},
{(const void*)w15270, "mooncity.js:242 b"},
{(const void*)w15272, "mooncity.js:242 may"},
{(const void*)w15407, "dreamview.js:23 who"},
{(const void*)w15459, "dreamview.js:159 bouldertrack"},
{(const void*)w15488, "japankit.js:9 JF"},
{(const void*)w15637, "japantowns.js:12 bays"},
{(const void*)w15742, "japanplaces.js:99 surf"},
{(const void*)w15758, "japanlittles.js:19 at11"},
{(const void*)w15854, "japanlittles.js:126 greensign"},
{(const void*)w15880, "japanlittles.js:152 trafficlight"},
{(const void*)w16013, "stamps.js:24 hue3"},
{(const void*)w16077, "earth.js:35 far_"},
{(const void*)w16121, "roofs.js:30 farm"},
{(const void*)w16186, "rails.js:19 function"},
{(const void*)w16255, "sites.js:31 bar"},
{(const void*)w16258, "sites.js:36 crowd"},
{(const void*)w16317, "sites.js:119 crowdOn"},
{(const void*)w16334, "sites.js:140 straw"},
{(const void*)w16342, "sites.js:144 bamboo"},
{(const void*)w16363, "sites.js:178 build"},
{(const void*)w16395, "sites.js:251 up"},
{(const void*)f16551, "moon.js:78 pipe6"},
{(const void*)w16831, "lineup.js:5 mix9"},
{(const void*)w16939, "scene.js:59 rightAt"},
{(const void*)w17017, "scene.js:191 function"},
{(const void*)w17070, "scene.js:231 function"},
{(const void*)w17116, "scene.js:278 function"},
{(const void*)w17152, "scene.js:305 function"},
{(const void*)f17156, "scene.js:310 X_"},
{(const void*)f17184, "scene.js:356 X"},
{(const void*)w17289, "sky.js:45 show"},
{(const void*)w17307, "pen.js:14 mix11"},
{(const void*)w17309, "pen.js:14 function"},
{(const void*)w17454, "mirror.js:11 get"},
{(const void*)w17498, "herd.js:17 draw"},
{(const void*)w17605, "marks.js:6 share8"},
{(const void*)w17609, "others.js:10 dumb"},
{(const void*)w17721, "view.js:61 function"},
{(const void*)w17751, "view.js:89 function"},
{(const void*)w17806, "cab.js:7 hex11"},
{(const void*)w17876, "glass.js:69 wet"},
{(const void*)w17980, "scene.js:258 function"},
{(const void*)w17981, "scene.js:261 flatDrop"},
{(const void*)w18043, "scene.js:530 beam"},
{(const void*)w18054, "scene.js:576 fold"},
{(const void*)w18132, "crash.js:120 function"},
{(const void*)f18161, "ride.js:49 X"},
{(const void*)w18178, "ride.js:78 function"},
{(const void*)w18197, "strip.js:27 broken"},
{(const void*)w18255, "profile.js:5 keys3"},
{(const void*)w18312, "garage.js:64 function"},
{(const void*)w18353, "together.js:18 back4"},
{(const void*)w18385, "link.js:64 row"},
{(const void*)w18406, "wheel.js:29 fresh"},
{(const void*)w18449, "rivals.js:102 soon"},
{(const void*)w18460, "courses.js:41 function"},
{(const void*)g18609, "crowd.js:255 load"}, {(const void*)w18609, "crowd.js:255 load"},
{(const void*)f18623, "crowd.js:271 F6"},
{(const void*)w18736, "surroundlife.js:103 function"},
{(const void*)w18831, "surroundlife.js:200 function"},
{(const void*)w18870, "surround.js:35 function"},
{(const void*)w18927, "surround.js:94 function"},
{(const void*)w18933, "surround.js:100 function"},
{(const void*)w18970, "surround.js:139 function"},
{(const void*)w19086, "surround.js:288 function"},
{(const void*)w19180, "station.js:191 ring"},
{(const void*)w19295, "announcer.js:82 function"},
{(const void*)w19306, "announcer.js:95 function"},
{(const void*)w19336, "announcer.js:117 function"},
{(const void*)f19377, "stage.js:83 box11"}, {(const void*)w19377, "stage.js:83 box11"},
{(const void*)f19499, "venue.js:128 q_"}, {(const void*)w19499, "venue.js:128 q_"},
{(const void*)w19508, "venue.js:150 roam"},
{(const void*)w19518, "venue.js:158 function"},
{(const void*)w19570, "board.js:76 FLAG"},
{(const void*)w19616, "roadaid.js:16 step"},
{(const void*)w19631, "roadaid.js:103 step"},
{(const void*)w19682, "reins.js:47 drop"},
{(const void*)w19690, "reins.js:72 knock"},
{(const void*)w20046, "heat.js:25 rgb10"},
{(const void*)w20140, "story.js:106 ask"},
{(const void*)w20328, "story.js:430 tease"},
{(const void*)w20337, "story.js:437 none"},
{(const void*)w20555, "career.js:417 tier"},
{(const void*)w20591, "career.js:492 ok"},
{(const void*)w20678, "career.js:558 function"},
{(const void*)w20762, "career.js:648 finalNote"},
{(const void*)w20840, "career.js:970 function"},
{(const void*)w20927, "career.js:1029 function"},
{(const void*)w20948, "career.js:1047 function"},
{(const void*)w20993, "career.js:1075 known"},
{(const void*)w21077, "shopyard.js:4 css9"},
{(const void*)w21127, "shopmarta.js:1 still"},
{(const void*)w21348, "shopollie.js:177 function"},
{(const void*)w21363, "shopollie.js:181 function"},
{(const void*)w21383, "shopollie.js:186 function"},
{(const void*)w21645, "shopshed.js:52 function"},
{(const void*)w21774, "shopacts.js:169 function"},
{(const void*)w21800, "shoplife.js:22 function"},
{(const void*)w21834, "shoplife.js:31 function"},
{(const void*)w21901, "shoplife.js:55 function"},
{(const void*)w21990, "shop.js:10 VOICE3"},
{(const void*)w22017, "shop.js:47 function"},
{(const void*)w22028, "shop.js:56 h"},
{(const void*)w22029, "shop.js:57 things"},
{(const void*)w22154, "shopdeal.js:38 function"},
{(const void*)f22213, "shopbig.js:57 f3"},
{(const void*)w22265, "firstplaces.js:12 function"},
{(const void*)w22310, "firstplaces.js:94 function"},
{(const void*)w22319, "firstplaces.js:107 base"},
{(const void*)w22337, "firstplaces.js:126 function"},
{(const void*)w22349, "firstplaces.js:158 function"},
{(const void*)w22385, "firstevening.js:54 quiet"},
{(const void*)w22432, "firstevening.js:161 lay"},
{(const void*)w22576, "lastweek.js:79 bands"},
{(const void*)w22611, "weekcard.js:53 planks3"},
{(const void*)w22617, "weekcard.js:58 function"},
{(const void*)w22706, "weekcard.js:135 function"},
{(const void*)w22731, "weekcard.js:150 function"},
{(const void*)w22755, "weekcard.js:170 function"},
{(const void*)w22766, "weekcard.js:175 function"},
{(const void*)w22783, "weekcard.js:186 function"},
{(const void*)w22809, "weekcard.js:208 X"},
{(const void*)w22901, "storyart.js:91 function"},
{(const void*)w22906, "storyart.js:92 fridge"},
{(const void*)w23056, "storyart.js:172 clockhand"},
{(const void*)w23094, "storyart.js:188 function"},
{(const void*)w23272, "storyview.js:59 function"},
{(const void*)w23355, "roadcards.js:50 road6"},
{(const void*)w23382, "roadcards.js:68 back"},
{(const void*)w23391, "roadcards.js:77 live"},
{(const void*)w23452, "careerview.js:11 num6"},
{(const void*)f23535, "careerview.js:152 lo"},
{(const void*)w23537, "careerview.js:152 function"},
{(const void*)w23558, "careerview.js:175 main"},
{(const void*)w23593, "careerview.js:210 function"},
{(const void*)w23618, "careerview.js:241 box11"},
{(const void*)w23636, "careerview.js:260 function"},
{(const void*)w23723, "main.js:93 function"},
{(const void*)w23733, "main.js:114 paced"},
{(const void*)w23748, "main.js:181 ended"},
{(const void*)w23750, "main.js:183 function"},
{(const void*)w23807, "main.js:280 function"},
{(const void*)w23837, "main.js:302 function"},
{(const void*)w23888, "main.js:345 function"},
{(const void*)w23956, "main.js:414 function"},
{(const void*)w24065, "main.js:493 function"},
{(const void*)w24147, "main.js:557 aboutOf"},
{(const void*)w24323, "main.js:833 evening"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
