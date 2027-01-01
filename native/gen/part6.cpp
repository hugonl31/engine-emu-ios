#include "game.hpp"
// lightAt 9660
Value f58(Value i_9043, Value t_9044, Value land2_9045) { 
Value C7_9046 = get(i_9043, NM(95), SITE(340)); double u_9047 = Jmod(num(add(Value(Jmod((num(t_9044) - num(get(i_9043, NM(96), SITE(341)))), num(C7_9046))), C7_9046)), num(C7_9046)); double g_9048 = (num(C7_9046) * num(get(i_9043, NM(97), SITE(342)))); double both2_9049 = (truthy(({ const Value t699 = ({ Value t690; t690 = ({ const Value t692 = ({ const Value t691 = land2_9045; if (t691.none()) goto L689; get(t691, NM(98), SITE(343)); }); if (t692.none()) goto L689; get(t692, NM(99), SITE(344)); }); L689: t690; }); !t699.none() ? t699 : Value((equal(({ Value t694; t694 = ({ const Value t695 = land2_9045; if (t695.none()) goto L693; get(t695, NM(80), SITE(345)); }); L693: t694; }), TX(49)) || equal(({ Value t697; t697 = ({ const Value t698 = land2_9045; if (t698.none()) goto L696; get(t698, NM(80), SITE(346)); }); L696: t697; }), TX(56)))); })) ? 1.0 : 0.0);
return ((u_9047 < g_9048) ? listed({TX(57), Value((g_9048 - u_9047))}) : ((u_9047 < (g_9048 + 3.0)) ? listed({TX(58), Value(((g_9048 + 3.0) - u_9047))}) : ((u_9047 < (num(C7_9046) - both2_9049)) ? listed({TX(59), Value(((num(C7_9046) - both2_9049) - u_9047))}) : listed({TX(60), Value((num(C7_9046) - u_9047))}))));
}
// rl 11400
Value f96(Value P15_9288, Value kind3_9289, Value x_9290, double y_9291, double r4_9292, Value rim4_9293, Value col_9294) { Globals& G = *now_; if (missing(rim4_9293)) rim4_9293 = TX(116); 
(void)({ const Value t994 = P15_9288; ({ const Value t995[] = {({ const Value t996[] = {x_9290, Value(y_9291), Value((r4_9292 + 1.4))}; call(G.ov3_446, undefined, t996, uint32_t(3)); }), rim4_9293}; invoke(t994, NM(129), SITE(464), t995, uint32_t(2)); }); });
(void)({ const Value t997 = P15_9288; ({ const Value t998[] = {({ const Value t999[] = {x_9290, Value(y_9291), Value((r4_9292 + 1.4))}; call(G.ov3_446, undefined, t999, uint32_t(3)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t997, NM(128), SITE(465), t998, uint32_t(4)); }); });
Value e_9295 = ({ const Value t1000[] = {x_9290, Value(y_9291), Value(r4_9292)}; call(G.ov3_446, undefined, t1000, uint32_t(3)); });
(void)({ const Value t1001 = P15_9288; ({ const Value t1002[] = {kind3_9289, e_9295, col_9294}; invoke(t1001, NM(133), SITE(466), t1002, uint32_t(3)); }); });
if (truthy(({ const Value t1003[] = {P15_9288}; call(G.dim_454, undefined, t1003, uint32_t(1)); }))) {
(void)({ const Value t1004 = P15_9288; ({ const Value t1005[] = {e_9295, Value((y_9291 - r4_9292)), Value((y_9291 + r4_9292)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1004, NM(135), SITE(467), t1005, uint32_t(4)); }); });
}
return undefined;
}
// function 19259
Value w167(const Call& c) { (void)c;     Value a2_9683 = c[0]; Value b_9684 = c[1]; 
return Value((num(a2_9683) - num(b_9684)));
}
// function 19306
Value w170(const Call& c) { (void)c;     Value q2_9731 = c[0]; 
return element(q2_9731, 1.0);
}
// vent 20117
Value f221(Value c2_10175, Value q2_10176, Value A3_10177, Value sun_10178, bool fine2_10179) { 
const Value t2952 = listOf(get(q2_10176, NM(129), SITE(1392))); Value x02_10180 = element(t2952, 0.0); Value y02_10181 = element(t2952, 1.0); Value x12_10182 = element(t2952, 2.0); Value y12_10183 = element(t2952, 3.0); double w_10184 = (num(x12_10182) - num(x02_10180)); double h4_10185 = (num(y12_10183) - num(y02_10181)); double a2_10186 = ((num(({ const Value t2953 = get(q2_10176, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10187 = std::cos(a2_10186); double uy_10188 = std::sin(a2_10186); double r4_10189 = (((std::fabs(ux_10187) * w_10184) + (std::fabs(uy_10188) * h4_10185)) / 2.0); double X_10190 = (num(add(x02_10180, x12_10182)) / 2.0); double Y_10191 = (num(add(y02_10181, y12_10183)) / 2.0);
(void)({ const Value t2954 = c2_10175; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10177; set(c2_10175, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10176, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10198 = ({ const Value t2956 = c2_10175; ({ const Value t2957[] = {Value((X_10190 - (ux_10187 * r4_10189))), Value((Y_10191 - (uy_10188 * r4_10189))), Value((X_10190 + (ux_10187 * r4_10189))), Value((Y_10191 + (uy_10188 * r4_10189)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10198; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10198; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10198; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10176, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10198; set(c2_10175, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10175; ({ const Value t2966[] = {get(q2_10176, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10175; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10193 = (equal(get(q2_10176, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10175; ({ const Value t2969[] = {Value((X_10190 - (ux_10187 * r4_10189))), Value((Y_10191 - (uy_10188 * r4_10189))), Value((X_10190 + (ux_10187 * r4_10189))), Value((Y_10191 + (uy_10188 * r4_10189)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10175; ({ const Value t2971[] = {Value(0.0), y12_10183, Value(0.0), y02_10181}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10176, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10199 = get(q2_10176, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10193; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10179 ? 0.1 : 0.3) * num(m3_10199))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10193; ({ const Value t2975[] = {Value((num(get(q2_10176, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10179 ? 0.34 : 0.5) * num(m3_10199))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10193; ({ const Value t2977[] = {Value((num(get(q2_10176, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10199))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10193; ({ const Value t2979[] = {({ Value t2980 = get(q2_10176, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10176, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10199))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10193; ({ const Value t2982[] = {Value(1.0), f222(m3_10199)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10193; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10193; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10193; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10179 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10193; set(c2_10175, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10175; ({ const Value t2991[] = {get(q2_10176, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10179) {
{
(void)({ const Value t2992 = c2_10175; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10175; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10175; ({ const Value t2995[] = {get(q2_10176, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10195 = get(q2_10176, NM(174), SITE(1430));
if (equal(get(q2_10176, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10204 = 0.0;
for (; ({ double t2997 = n3_10204; less(Value(t2997), get(q2_10176, NM(126), SITE(1432)), 0); }); (n3_10204 = (n3_10204 + 1.0))) {
{
Value y_10205 = add(y02_10181, Value(({ double t2998 = (h4_10185 * (n3_10204 + 0.5)); (t2998 / num(get(q2_10176, NM(126), SITE(1433)))); }))); double z_10206 = Jmin(num(t_10195), ((h4_10185 / num(get(q2_10176, NM(126), SITE(1434)))) * 0.5)); Value b_10207 = ({ const Value t2999 = c2_10175; ({ const Value t3000[] = {Value(0.0), add(y_10205, Value((z_10206 / 2.0))), Value(0.0), Value((num(y_10205) - (z_10206 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10207; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10207; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10207; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10207; set(c2_10175, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10175; ({ const Value t3009[] = {Value((num(x02_10180) - 1.0)), Value((num(y_10205) - (z_10206 / 2.0))), Value((w_10184 + 2.0)), Value(z_10206)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10195)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10175, A3_10177, q2_10176); });
}
} else {
if (equal(get(q2_10176, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10195)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10175, A3_10177, q2_10176); });
(void)({ double t3012 = ((-num(t_10195)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10175, A3_10177, q2_10176); });
Value s2_10208 = ({ const Value t3013 = c2_10175; ({ const Value t3014[] = {Value((X_10190 - (ux_10187 * r4_10189))), Value((Y_10191 - (uy_10188 * r4_10189))), Value((X_10190 + (ux_10187 * r4_10189))), Value((Y_10191 + (uy_10188 * r4_10189)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10208; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10178, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10208; ({ const Value t3018[] = {Value((num(get(q2_10176, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10178, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10208; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10176, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10178, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10208; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10178, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10195) * 0.75), s2_10208, MISSING, c2_10175, A3_10177, q2_10176);
}
} else {
{
Value s2_10209 = ({ const Value t3023 = c2_10175; ({ const Value t3024[] = {Value(0.0), y12_10183, Value(0.0), y02_10181}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10209; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10209; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10195) * 0.8); f223(t3029, (num(t_10195) * 0.55), s2_10209, MISSING, c2_10175, A3_10177, q2_10176); });
(void)({ double t3030 = (num(t_10195) * 0.28); double t3031 = (num(t_10195) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10175, A3_10177, q2_10176); });
}
}
}
(void)({ const Value t3032 = c2_10175; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10175; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10175; ({ const Value t3035[] = {get(q2_10176, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10175, NM(303), t3036, SITE(1456)); t3036; });
Value e_10196 = ({ const Value t3037 = c2_10175; ({ const Value t3038[] = {Value(0.0), y12_10183, Value(0.0), y02_10181}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10196; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10196; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10196; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10178, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10196; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10178, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10196; set(c2_10175, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10195) * 0.5))); set(c2_10175, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10175; ({ const Value t3050[] = {get(q2_10176, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10175; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10175; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// at19 23472
Value f245(double i2_10388, Value loop2_10381, Value pts3_10380, Value n3_10382) { 
return (truthy(loop2_10381) ? element(pts3_10380, Jmod(num(add(Value(i2_10388), n3_10382)), num(n3_10382))) : element(pts3_10380, i2_10388));
}
// function 24921
Value w348(const Call& c) { (void)c;   const Value g_11049 = c.fn->held_()[0]; const Value S44_11048 = c.fn->held_()[1]; const Value tone3_10737 = c.fn->held_()[2];  Value h4_11050 = c[0]; Value n3_11051 = c[1]; 
return ({ const Value t5400 = g_11049; ({ const Value t5401[] = {Value((num(n3_11051) / (num(lengthOf(S44_11048, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11050}; call(tone3_10737, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// function 25264
Value w362(const Call& c) { (void)c;     Value t_11120 = c[0]; 
return ({ const Value t5709[] = {element(({ const Value t5710 = t_11120; ({ const Value t5711[] = {TX(1)}; invoke(t5710, NM(20), SITE(3444), t5711, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(3443)), undefined, t5709, uint32_t(1)); });
}
// flood 39695
Value w492(const Call& c) { (void)c;   const Value L5_11885 = c.fn->held_()[0]; Box* P15_11900 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11882 = c.fn->held_()[2]; const Value Y_11894 = c.fn->held_()[3]; const Value css12_11883 = c.fn->held_()[4]; const double y_11890 = num(c.fn->held_()[5]); const double m3_11887 = num(c.fn->held_()[6]);  Value l_11950 = c[0]; Value t6795 = c[1]; if (t6795.undef()) t6795 = Value(0.4); Value a2_11951 = t6795; Value t6796 = c[2]; if (t6796.undef()) t6796 = Value(0.0); Value p_11952 = t6796; 
double v_11953 = (num(({ const Value t6797 = L5_11885; ({ const Value t6798[] = {p_11952}; invoke(t6797, NM(577), SITE(4250), t6798, uint32_t(1)); }); })) * num(a2_11951));
if ((v_11953 < 0.01)) {
return undefined;
}
(void)({ const Value t6799 = P15_11900->v; ({ const Value t6800[] = {l_11950}; invoke(t6799, NM(314), SITE(4251), t6800, uint32_t(1)); }); });
double a0_11954 = 1000000000.0; double a1_11955 = (-1000000000.0);
for (Walk t6801(l_11950); t6801.next();) { const Value t6802 = listOf(t6801.now()); Value b_11957 = element(t6802, 1.0);
{
(void)(a0_11954 = Jmin(a0_11954, num(b_11957)));
(void)(a1_11955 = Jmax(a1_11955, num(b_11957)));
}
}
Value G22_11956 = ({ const Value t6803 = c2_11882; ({ const Value t6804[] = {Value(0.0), Value(f479(Value(a0_11954), y_11890, m3_11887)), Value(0.0), Value(f479(Value(a1_11955), y_11890, m3_11887))}; invoke(t6803, NM(301), SITE(4252), t6804, uint32_t(4)); }); });
(void)({ const Value t6805 = G22_11956; ({ const Value t6806[] = {Value(0.0), ({ const Value t6807[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11953)))}; call(css12_11883, undefined, t6807, uint32_t(2)); })}; invoke(t6805, NM(45), SITE(4253), t6806, uint32_t(2)); }); });
(void)({ const Value t6808 = G22_11956; ({ const Value t6809[] = {Value(0.45), ({ const Value t6810[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11953))}; call(css12_11883, undefined, t6810, uint32_t(2)); })}; invoke(t6808, NM(45), SITE(4254), t6809, uint32_t(2)); }); });
(void)({ const Value t6811 = G22_11956; ({ const Value t6812[] = {Value(1.0), ({ const Value t6813[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11883, undefined, t6813, uint32_t(2)); })}; invoke(t6811, NM(45), SITE(4255), t6812, uint32_t(2)); }); });
(void)({ const Value t6814 = G22_11956; set(c2_11882, NM(27), t6814, SITE(4256)); t6814; });
(void)({ const Value t6815 = c2_11882; invoke(t6815, NM(204), SITE(4257), nullptr, uint32_t(0)); });
return undefined;
}
// function 40314
Value w527(const Call& c) { (void)c;   const Value k_12351 = c.fn->held_()[0]; const Value b_12330 = c.fn->held_()[1]; const Value W9_12350 = c.fn->held_()[2];   
Value l_12369 = Value(array()); double n3_12370 = (truthy(get(k_12351, NM(617), SITE(4838))) ? 110.0 : 64.0);
{ double e_12371 = (-n3_12370);
for (; (e_12371 <= n3_12370); (e_12371 = (e_12371 + 1.0))) {
{
Value X_12372 = ({ Value t7684 = get(b_12330, NM(103), SITE(4839)); add(t7684, Value((({ double t7683 = (e_12371 / n3_12370); (t7683 * num(get(b_12330, NM(295), SITE(4840)))); }) * 0.9999))); }); Value S44_12373 = ({ const Value t7685 = W9_12350; ({ const Value t7686[] = {b_12330, X_12372}; invoke(t7685, NM(625), SITE(4841), t7686, uint32_t(2)); }); });
if (truthy(S44_12373)) {
(void)({ const Value t7687 = l_12369; ({ const Value t7688[] = {listed({X_12372, element(S44_12373, 0.0), element(S44_12373, 1.0)})}; invoke(t7687, NM(2), SITE(4842), t7688, uint32_t(1)); }); });
}
}
} }
return l_12369;
}
// function 41029
Value w556(const Call& c) { (void)c;   const Value d_12591 = c.fn->held_()[0];  Value v_12615 = c[0]; 
return Value((num(v_12615) * (truthy(d_12591) ? 0.8 : 0.98)));
}
// off3 48455
double f656(double on14_13402, Box* x_13379, Value L5_13371, Box* psi_13380, Value turn8_13372) { Globals& G = *now_; if (missing(on14_13402)) on14_13402 = 0.0; 
Value u_13403 = ({ const Value t9867[] = {Value((num(add(x_13379->v, Value(on14_13402))) / num(L5_13371)))}; call(G.clamp4_264, undefined, t9867, uint32_t(1)); });
return ({ Value t9869 = psi_13380->v; (num(t9869) - ({ double t9868 = ((num(turn8_13372) * num(u_13403)) * num(u_13403)); (t9868 * (3.0 - (2.0 * num(u_13403)))); })); });
}
// function 48807
Value w698(const Call& c) { (void)c;   Box* a2_13701 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_13704 = c[0]; 
return Value((({ Value t10581 = add(a2_13701->v, Value(900.0)); less(t10581, element(t_13704, 0.0), 1); }) && ({ double t10582 = (num(a2_13701->v) - 900.0); less(Value(t10582), element(t_13704, 1.0), 0); })));
}
// z 49195
Value w820(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13478 = c.fn->held_()[0]; Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_14088 = c[0]; Value at20_14089 = c[1]; Value t11033 = c[2]; if (t11033.undef()) t11033 = Value(1.0); Value dir_14090 = t11033; 
return ({ const Value t11034[] = {f789(s2_14088, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466, land2_13432, REG_13433), at20_14089, dir_14090}; call(G.zOf_296, undefined, t11034, uint32_t(3)); });
}
// function 50298
Value w868(const Call& c) { (void)c;     Value x2_14569 = c[0]; 
return x2_14569;
}
// officer 50544
Value f876(Value c2_14651, Value X_14652, Value win3_14653, double w_14654, Value line10_14655, Value tone3_14656, Value look7_14657, Value time_14658) { Globals& G = *now_; 
bool us_14659 = ((equal(look7_14657, TX(715)) || equal(look7_14657, TX(727))) || equal(look7_14657, TX(725))); Value vest_14660 = ((us_14659 || equal(look7_14657, TX(718))) ? TX(745) : (equal(look7_14657, TX(722)) ? TX(746) : TX(747))); double nod_14661 = (0.02 * std::sin((num(time_14658) * 1.3))); double top3_14662 = 1.46;
(void)({ const Value t12229 = line10_14655; set(c2_14651, NM(289), t12229, SITE(7916)); t12229; });
(void)({ const double t12230 = w_14654; set(c2_14651, NM(290), Value(t12230), SITE(7917)); t12230; });

(void)f877(listed({listed({add(X_14652, Value(0.12)), Value((-0.06))}), listed({add(X_14652, Value(0.1)), Value(0.42)}), listed({add(X_14652, Value(0.06)), Value(0.84)})}), 0.13, TX(748), c2_14651, line10_14655, w_14654, tone3_14656);
(void)f877(listed({listed({Value((num(X_14652) - 0.1)), Value((-0.06))}), listed({Value((num(X_14652) - 0.06)), Value(0.42)}), listed({X_14652, Value(0.84)})}), 0.13, TX(748), c2_14651, line10_14655, w_14654, tone3_14656);
(void)({ const Value t12231 = c2_14651; invoke(t12231, NM(119), SITE(7918), nullptr, uint32_t(0)); });
(void)({ const Value t12232 = c2_14651; ({ const Value t12233[] = {Value((num(X_14652) - 0.13)), Value(0.82)}; invoke(t12232, NM(326), SITE(7919), t12233, uint32_t(2)); }); });
(void)({ const Value t12234 = c2_14651; ({ const Value t12235[] = {add(X_14652, Value(0.16)), Value(0.82)}; invoke(t12234, NM(276), SITE(7920), t12235, uint32_t(2)); }); });
(void)({ const Value t12236 = c2_14651; ({ const Value t12237[] = {add(X_14652, Value(0.08)), Value(top3_14662)}; invoke(t12236, NM(276), SITE(7921), t12237, uint32_t(2)); }); });
(void)({ const Value t12238 = c2_14651; ({ const Value t12239[] = {Value((num(X_14652) - 0.16)), Value((top3_14662 - 0.02))}; invoke(t12238, NM(276), SITE(7922), t12239, uint32_t(2)); }); });
(void)({ const Value t12240 = c2_14651; invoke(t12240, NM(277), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12242 = ({ const Value t12241[] = {vest_14660}; call(tone3_14656, undefined, t12241, uint32_t(1)); }); set(c2_14651, NM(27), t12242, SITE(7924)); t12242; });
(void)({ const Value t12243 = c2_14651; invoke(t12243, NM(204), SITE(7925), nullptr, uint32_t(0)); });
(void)({ const Value t12244 = line10_14655; set(c2_14651, NM(289), t12244, SITE(7926)); t12244; });
(void)({ const double t12245 = w_14654; set(c2_14651, NM(290), Value(t12245), SITE(7927)); t12245; });
(void)({ const Value t12246 = c2_14651; invoke(t12246, NM(291), SITE(7928), nullptr, uint32_t(0)); });
if (equal(vest_14660, TX(747))) {
{
(void)({ const Value t12248 = ({ const Value t12247[] = {TX(730)}; call(tone3_14656, undefined, t12247, uint32_t(1)); }); set(c2_14651, NM(27), t12248, SITE(7929)); t12248; });
(void)({ const Value t12249 = c2_14651; ({ const Value t12250[] = {Value((num(X_14652) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12249, NM(46), SITE(7930), t12250, uint32_t(4)); }); });
}
}
(void)f877(listed({listed({Value((num(X_14652) - 0.04)), Value((top3_14662 - 0.09))}), listed({Value((num(X_14652) - 0.2)), Value(1.14)}), listed({Value((num(X_14652) - 0.4)), Value((1.18 + nod_14661))})}), 0.08, vest_14660, c2_14651, line10_14655, w_14654, tone3_14656);
(void)({ const Value t12252 = ({ const Value t12251[] = {TX(730)}; call(tone3_14656, undefined, t12251, uint32_t(1)); }); set(c2_14651, NM(27), t12252, SITE(7931)); t12252; });
(void)({ const Value t12253 = c2_14651; ({ const Value t12254[] = {Value((num(X_14652) - 0.5)), Value((1.17 + nod_14661)), Value(0.15), Value(0.1)}; invoke(t12253, NM(46), SITE(7932), t12254, uint32_t(4)); }); });
double hx7_14664 = (num(X_14652) - 0.12); double hy2_14665 = ((top3_14662 + 0.15) + nod_14661);
(void)({ const Value t12255 = c2_14651; invoke(t12255, NM(119), SITE(7933), nullptr, uint32_t(0)); });
(void)({ const Value t12256 = c2_14651; ({ const Value t12257[] = {Value(hx7_14664), Value(hy2_14665), Value(0.115), Value(0.0), Value(G.TAU14_1579)}; invoke(t12256, NM(275), SITE(7934), t12257, uint32_t(5)); }); });
(void)({ const Value t12259 = ({ const Value t12258[] = {TX(374)}; call(tone3_14656, undefined, t12258, uint32_t(1)); }); set(c2_14651, NM(27), t12259, SITE(7935)); t12259; });
(void)({ const Value t12260 = c2_14651; invoke(t12260, NM(204), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const double t12261 = (w_14654 * 0.8); set(c2_14651, NM(290), Value(t12261), SITE(7937)); t12261; });
(void)({ const Value t12262 = c2_14651; invoke(t12262, NM(291), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t12263 = c2_14651; invoke(t12263, NM(119), SITE(7939), nullptr, uint32_t(0)); });
if (us_14659) {
{
(void)({ const Value t12264 = c2_14651; ({ const Value t12265[] = {Value((hx7_14664 - 0.24)), Value((hy2_14665 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12264, NM(120), SITE(7940), t12265, uint32_t(4)); }); });
(void)({ const Value t12266 = c2_14651; ({ const Value t12267[] = {Value((hx7_14664 + 0.1)), Value((hy2_14665 + 0.08))}; invoke(t12266, NM(326), SITE(7941), t12267, uint32_t(2)); }); });
(void)({ const Value t12268 = c2_14651; ({ const Value t12269[] = {Value((hx7_14664 + 0.07)), Value((hy2_14665 + 0.2))}; invoke(t12268, NM(276), SITE(7942), t12269, uint32_t(2)); }); });
(void)({ const Value t12270 = c2_14651; ({ const Value t12271[] = {Value((hx7_14664 - 0.1)), Value((hy2_14665 + 0.2))}; invoke(t12270, NM(276), SITE(7943), t12271, uint32_t(2)); }); });
(void)({ const Value t12272 = c2_14651; ({ const Value t12273[] = {Value((hx7_14664 - 0.12)), Value((hy2_14665 + 0.08))}; invoke(t12272, NM(276), SITE(7944), t12273, uint32_t(2)); }); });
(void)({ const Value t12274 = c2_14651; invoke(t12274, NM(277), SITE(7945), nullptr, uint32_t(0)); });
(void)({ const Value t12276 = ({ const Value t12275[] = {TX(749)}; call(tone3_14656, undefined, t12275, uint32_t(1)); }); set(c2_14651, NM(27), t12276, SITE(7946)); t12276; });
}
} else {
{
(void)({ const Value t12277 = c2_14651; ({ const Value t12278[] = {Value((hx7_14664 - 0.19)), Value((hy2_14665 + 0.04))}; invoke(t12277, NM(326), SITE(7947), t12278, uint32_t(2)); }); });
(void)({ const Value t12279 = c2_14651; ({ const Value t12280[] = {Value((hx7_14664 + 0.12)), Value((hy2_14665 + 0.05))}; invoke(t12279, NM(276), SITE(7948), t12280, uint32_t(2)); }); });
(void)({ const Value t12281 = c2_14651; ({ const Value t12282[] = {Value((hx7_14664 + 0.14)), Value((hy2_14665 + 0.15))}; invoke(t12281, NM(276), SITE(7949), t12282, uint32_t(2)); }); });
(void)({ const Value t12283 = c2_14651; ({ const Value t12284[] = {Value((hx7_14664 - 0.13)), Value((hy2_14665 + 0.17))}; invoke(t12283, NM(276), SITE(7950), t12284, uint32_t(2)); }); });
(void)({ const Value t12285 = c2_14651; invoke(t12285, NM(277), SITE(7951), nullptr, uint32_t(0)); });
(void)({ const Value t12287 = ({ const Value t12286[] = {(equal(look7_14657, TX(707)) ? TX(716) : TX(750))}; call(tone3_14656, undefined, t12286, uint32_t(1)); }); set(c2_14651, NM(27), t12287, SITE(7952)); t12287; });
}
}
(void)({ const Value t12288 = c2_14651; invoke(t12288, NM(204), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14651; invoke(t12289, NM(291), SITE(7954), nullptr, uint32_t(0)); });
(void)({ win3_14653; undefined; });
return undefined;
}
// function 56851
Value w939(const Call& c) { (void)c;     Value q2_15235 = c[0]; 
return element(q2_15235, 3.0);
}
// function 57020
Value w959(const Call& c) { (void)c;   const Value kit5_15193 = c.fn->held_()[0]; const Value Rh_15208 = c.fn->held_()[1];   
return f962(kit5_15193, TX(780), listed({Value((num(element(Rh_15208, 0.0)) - 0.02)), element(Rh_15208, 1.0)}), false, undefined);
}
// run9 63283
Value f1274(Value z_17081, double al_17082, double w_17083, Value c2_17041, double n3_17054, Value XS_17053, Value css12_17043, Value mark3_17060, Value PX_17046, Value PY_17047, Value world_17042) { 
(void)({ const Value t19630 = c2_17041; invoke(t19630, NM(119), SITE(12501), nullptr, uint32_t(0)); });
{ double q2_17084 = 0.0;
for (; (q2_17084 <= n3_17054); (q2_17084 = (q2_17084 + 1.0))) {
{
Value X_17085 = element(XS_17053, q2_17084);
(void)({ const Value t19632 = c2_17041; const Value t19633 = element(t19632, (truthy(q2_17084) ? TX(257) : TX(258))); ({ Arr* t19634 = array(1); spread(t19634, f1269(X_17085, ({ const Value t19635[] = {X_17085}; call(z_17081, undefined, t19635, uint32_t(1)); }), PX_17046, PY_17047, world_17042)); const Value t19634r = call(t19633, t19632, t19634->a, uint32_t(t19634->n)); keep(t19634); t19634r; }); });
}
} }
(void)({ const Value t19637 = ({ const Value t19636[] = {mark3_17060, Value(al_17082)}; call(css12_17043, undefined, t19636, uint32_t(2)); }); set(c2_17041, NM(289), t19637, SITE(12502)); t19637; });
(void)({ const double t19638 = w_17083; set(c2_17041, NM(290), Value(t19638), SITE(12503)); t19638; });
(void)({ const Value t19639 = c2_17041; invoke(t19639, NM(291), SITE(12504), nullptr, uint32_t(0)); });
return undefined;
}
// function 64235
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17493 = c[0]; 
Value a2_17494 = ({ const Value t21259 = S44_17493; ({ const Value t21260[] = {({ const Value t21261 = S44_17493; ({ const Value t21262[] = {TX(1119), TX(1165), TX(1135), TX(53)}; invoke(t21261, NM(1128), SITE(13431), t21262, uint32_t(4)); }); })}; invoke(t21259, NM(1129), SITE(13432), t21260, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21263 = a2_17494; ({ const Value t21264[] = {get(S44_17493, NM(7), SITE(13433)), get(S44_17493, NM(493), SITE(13434))}; invoke(t21263, NM(1127), SITE(13435), t21264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21265 = a2_17494; ({ const Value t21266[] = {TX(1242), Value(4.0), made(SHAPE(181), {(truthy(({ const Value t21267 = S44_17493; ({ const Value t21268[] = {Value(0.4)}; invoke(t21267, NM(124), SITE(13436), t21268, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21265, NM(1131), SITE(13437), t21266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21269 = a2_17494; ({ const Value t21270[] = {TX(1129), Value(2.0)}; invoke(t21269, NM(1131), SITE(13438), t21270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21271 = a2_17494; ({ const Value t21272[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1259)})}; invoke(t21271, NM(1131), SITE(13439), t21272, uint32_t(3)); }); })});
(void)({ const double t21273 = 0.0; set(a2_17494, NM(297), Value(t21273), SITE(13440)); t21273; });
(void)({ const Value t21274 = S44_17493; ({ const Value t21275[] = {TX(1437), Value((-12.0)), a2_17494, Value(0.5)}; invoke(t21274, NM(1113), SITE(13441), t21275, uint32_t(4)); }); });
(void)({ const Value t21276 = S44_17493; ({ const Value t21277[] = {TX(496), get(S44_17493, NM(7), SITE(13442)), Value((num(get(S44_17493, NM(493), SITE(13443))) - 0.02)), made(SHAPE(288), {get(a2_17494, NM(370), SITE(13444)), Value(0.5)})}; invoke(t21276, NM(411), SITE(13445), t21277, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21278 = a2_17494; ({ const Value t21279[] = {TX(278), Value(1.0), made(SHAPE(181), {TX(1259)})}; invoke(t21278, NM(1131), SITE(13446), t21279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21280 = a2_17494; ({ const Value t21281[] = {TX(1154), Value(1.2)}; invoke(t21280, NM(1131), SITE(13447), t21281, uint32_t(2)); }); })});
(void)({ const Value t21282 = S44_17493; ({ const Value t21283[] = {TX(1449), get(S44_17493, NM(7), SITE(13448)), get(S44_17493, NM(493), SITE(13449)), Value(90.0), made(SHAPE(286), {Value(0.6)})}; invoke(t21282, NM(1140), SITE(13450), t21283, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21284 = a2_17494; ({ const Value t21285[] = {TX(1179), Value(2.0)}; invoke(t21284, NM(1131), SITE(13451), t21285, uint32_t(2)); }); })});
(void)({ const Value t21286 = S44_17493; ({ const Value t21287[] = {TX(1180), Value((-18.0)), a2_17494}; invoke(t21286, NM(1113), SITE(13452), t21287, uint32_t(3)); }); });
if (truthy(({ const Value t21288 = S44_17493; ({ const Value t21289[] = {Value(0.35)}; invoke(t21288, NM(124), SITE(13453), t21289, uint32_t(1)); }); }))) {
{
Value b_17495 = ({ const Value t21290 = S44_17493; ({ const Value t21291[] = {TX(1131), TX(9)}; invoke(t21290, NM(1129), SITE(13454), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21292 = b_17495; ({ const Value t21293[] = {add(get(S44_17493, NM(7), SITE(13455)), Value(1.2)), get(S44_17493, NM(493), SITE(13456))}; invoke(t21292, NM(1127), SITE(13457), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294 = b_17495; ({ const Value t21295[] = {TX(1179), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21294, NM(1131), SITE(13458), t21295, uint32_t(3)); }); })});
(void)({ const Value t21296 = S44_17493; ({ const Value t21297[] = {TX(496), add(get(S44_17493, NM(7), SITE(13459)), Value(0.3)), Value((num(get(S44_17493, NM(493), SITE(13460))) - 0.02)), made(SHAPE(272), {Value(1.0)})}; invoke(t21296, NM(411), SITE(13461), t21297, uint32_t(4)); }); });
(void)({ const Value t21298 = S44_17493; ({ const Value t21299[] = {TX(1437), Value((-12.0)), b_17495}; invoke(t21298, NM(1113), SITE(13462), t21299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21300 = a2_17494; ({ const Value t21301[] = {TX(1390), Value(1.0), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t21300, NM(1131), SITE(13463), t21301, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21302 = b_17495; ({ const Value t21303[] = {TX(1382), Value(1.6)}; invoke(t21302, NM(1131), SITE(13464), t21303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21304 = S44_17493; ({ const Value t21305[] = {({ const Value t21306 = a2_17494; ({ const Value t21307[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21306, NM(143), SITE(13465), t21307, uint32_t(2)); }); }), ({ const Value t21308 = b_17495; ({ const Value t21309[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21308, NM(143), SITE(13466), t21309, uint32_t(2)); }); })}; invoke(t21304, NM(292), SITE(13467), t21305, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21310 = a2_17494; invoke(t21310, NM(143), SITE(13468), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64567
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17598 = c[0]; 
Value s2_17599 = ({ const Value t21929 = S44_17598; ({ const Value t21930[] = {Value((-1.0)), Value(1.0)}; invoke(t21929, NM(1128), SITE(13920), t21930, uint32_t(2)); }); }); Value h4_17600 = ({ const Value t21931 = S44_17598; ({ const Value t21932[] = {TX(1482), null, made(SHAPE(287), {(less(s2_17599, Value(0.0), 1) ? Value((num(element(get(S44_17598, NM(603), SITE(13921)), 0.0)) - 1.0)) : add(element(get(S44_17598, NM(603), SITE(13922)), 1.0), Value(1.0))), get(S44_17598, NM(493), SITE(13923))})}; invoke(t21931, NM(1130), SITE(13924), t21932, uint32_t(3)); }); }); Value l_17601 = listed({h4_17600});
(void)({ const Value t21933 = s2_17599; set(h4_17600, NM(370), t21933, SITE(13925)); t21933; });
{ double i_17602 = 0.0;
for (; (i_17602 < 5.0); (i_17602 = (i_17602 + 1.0))) {
(void)({ const Value t21935 = l_17601; ({ const Value t21936[] = {({ const Value t21937 = S44_17598; ({ const Value t21938[] = {TX(1482), null, made(SHAPE(296), {Value(({ Value t21939 = get(h4_17600, NM(7), SITE(13926)); (num(t21939) - (num(s2_17599) * (0.5 + (i_17602 * 0.28)))); })), Value((num(get(S44_17598, NM(493), SITE(13927))) - 0.03)), Value(0.24), TX(987)})}; invoke(t21937, NM(1130), SITE(13928), t21938, uint32_t(3)); }); })}; invoke(t21935, NM(2), SITE(13929), t21936, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21940 = S44_17598; ({ const Value t21941[] = {Value(0.5)}; invoke(t21940, NM(124), SITE(13930), t21941, uint32_t(1)); }); }))) {
(void)({ const Value t21942 = S44_17598; ({ const Value t21943[] = {TX(1492), Value((-22.0)), h4_17600}; invoke(t21942, NM(1113), SITE(13931), t21943, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21944 = S44_17598; ({ Arr* t21945 = array(1); spread(t21945, ({ const Value t21946 = l_17601; ({ const Value t21947[] = {Value(function(w1456, "", 2, {S44_17598, s2_17599}, 2))}; invoke(t21946, NM(16), SITE(13932), t21947, uint32_t(1)); }); })); const Value t21945r = invoke(t21944, NM(292), SITE(13933), t21945->a, uint32_t(t21945->n)); keep(t21945); t21945r; }); })});
{ double i_17605 = 0.0;
for (; (i_17605 < 4.0); (i_17605 = (i_17605 + 1.0))) {
{
(void)({ const Value t21949 = l_17601; ({ const Value t21950[] = {Value(function(w1457, "", 1, {S44_17598}, 2))}; invoke(t21949, NM(21), SITE(13934), t21950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21951 = S44_17598; ({ const Value t21952[] = {({ const Value t21953 = S44_17598; ({ const Value t21954[] = {Value(1.5), Value(3.0)}; invoke(t21953, NM(126), SITE(13935), t21954, uint32_t(2)); }); })}; invoke(t21951, NM(1069), SITE(13936), t21952, uint32_t(1)); }); })});
}
} }
(void)({ const Value t21955 = l_17601; ({ const Value t21956[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t21955, NM(21), SITE(13937), t21956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21957 = S44_17598; ({ Arr* t21958 = array(1); spread(t21958, ({ const Value t21959 = l_17601; ({ const Value t21960[] = {Value(function(w1459, "", 1, {s2_17599, S44_17598}, 2))}; invoke(t21959, NM(16), SITE(13938), t21960, uint32_t(1)); }); })); const Value t21958r = invoke(t21957, NM(292), SITE(13939), t21958->a, uint32_t(t21958->n)); keep(t21958); t21958r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65400
static Sleeper g1573(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17868 = c[0]; 
Value m3_17869 = ({ const Value t23822 = S44_17868; ({ const Value t23823[] = {TX(1363), (equal(get(get(S44_17868, NM(1136), SITE(15177)), NM(83), SITE(15178)), TX(55)) ? TX(9) : TX(78))}; invoke(t23822, NM(1129), SITE(15179), t23823, uint32_t(2)); }); }); Value b_17870 = (co_await Each{({ const Value t23824[] = {S44_17868, m3_17869, add(get(S44_17868, NM(7), SITE(15180)), Value(0.5))}; call(G.bring_7497, undefined, t23824, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23825 = m3_17869; ({ const Value t23826[] = {Value(1.0)}; invoke(t23825, NM(143), SITE(15181), t23826, uint32_t(1)); }); })});
Value l_17871 = ({ const Value t23827 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t23828[] = {Value(function(w1574, "", 1, {S44_17868}, 2))}; invoke(t23827, NM(16), SITE(15182), t23828, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23829 = S44_17868; ({ Arr* t23830 = array(1); spread(t23830, ({ const Value t23831 = l_17871; ({ const Value t23832[] = {Value(function(w1575, "", 2, {S44_17868}, 2))}; invoke(t23831, NM(16), SITE(15183), t23832, uint32_t(1)); }); })); const Value t23830r = invoke(t23829, NM(292), SITE(15184), t23830->a, uint32_t(t23830->n)); keep(t23830); t23830r; }); })});
(void)({ const Value t23833 = S44_17868; ({ const Value t23834[] = {TX(1421), Value((-14.0)), b_17870}; invoke(t23833, NM(1113), SITE(15185), t23834, uint32_t(3)); }); });
(void)({ const double t23835 = 1.0; set(b_17870, NM(1151), Value(t23835), SITE(15186)); t23835; });
{ double i_17876 = 0.0;
for (; (i_17876 < 4.0); (i_17876 = (i_17876 + 1.0))) {
{
(void)({ const Value t23837 = l_17871; ({ const Value t23838[] = {Value(function(w1576, "", 1, {S44_17868}, 2))}; invoke(t23837, NM(21), SITE(15187), t23838, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23839 = S44_17868; ({ const Value t23840[] = {Value(3.0)}; invoke(t23839, NM(1069), SITE(15188), t23840, uint32_t(1)); }); })});
}
} }
Value a2_17872 = ({ const Value t23841 = S44_17868; ({ const Value t23842[] = {TX(1363), (equal(get(get(S44_17868, NM(1136), SITE(15189)), NM(83), SITE(15190)), TX(55)) ? TX(9) : TX(78))}; invoke(t23841, NM(1129), SITE(15191), t23842, uint32_t(2)); }); });
(void)({ const Value t23843 = TX(1077); set(a2_17872, NM(84), t23843, SITE(15192)); t23843; });
(void)({ const Value t23844 = S44_17868; ({ const Value t23845[] = {TX(1506), Value((-14.0)), a2_17872}; invoke(t23844, NM(1113), SITE(15193), t23845, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23846 = S44_17868; ({ const Value t23847[] = {({ const Value t23848 = a2_17872; ({ const Value t23849[] = {add(get(S44_17868, NM(7), SITE(15194)), Value(1.4)), get(S44_17868, NM(493), SITE(15195)), made(SHAPE(281), {Value(true)})}; invoke(t23848, NM(1127), SITE(15196), t23849, uint32_t(3)); }); }), ({ const Value t23850 = Value(function(w1577, "", 0, {S44_17868, l_17871}, 0)); call(t23850, undefined, nullptr, uint32_t(0)); })}; invoke(t23846, NM(292), SITE(15197), t23847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23851 = a2_17872; ({ const Value t23852[] = {TX(1209), Value(2.0)}; invoke(t23851, NM(1131), SITE(15198), t23852, uint32_t(2)); }); })});
(void)({ const double t23853 = 0.0; set(b_17870, NM(1151), Value(t23853), SITE(15199)); t23853; });
(void)(co_await Each{({ const Value t23854 = a2_17872; ({ const Value t23855[] = {TX(617), Value(4.0)}; invoke(t23854, NM(1131), SITE(15200), t23855, uint32_t(2)); }); })});
(void)({ const Value t23856 = ({ 0.0; undefined; }); set(a2_17872, NM(84), t23856, SITE(15201)); t23856; });
(void)(co_await Each{({ const Value t23857[] = {S44_17868, a2_17872, b_17870}; call(G.takeIn_7498, undefined, t23857, uint32_t(3)); })});
co_return undefined;
}
Value w1573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65554
Value w1600(const Call& c) { (void)c;   Box* busy3_17886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_17886->v, NM(1072), SITE(15384));
}
// function 65991
static Sleeper g1637(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17999 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25059 = S44_17999; ({ const Value t25060[] = {Value(6.0)}; invoke(t25059, NM(1069), SITE(16049), t25060, uint32_t(1)); }); })});
if (truthy(get(get(S44_17999, NM(1083), SITE(16050)), NM(673), SITE(16051)))) {
(void)({ const Value t25061 = get(get(S44_17999, NM(1083), SITE(16052)), NM(673), SITE(16053)); ({ const Value t25062[] = {Value(9.0)}; invoke(t25061, NM(1160), SITE(16054), t25062, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25063[] = {S44_17999, Value(2.0)}; call(G.panic_7487, undefined, t25063, uint32_t(2)); })});
co_return undefined;
}
Value w1637(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1637(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66371
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18109 = c[0]; 
Value g_18110 = ({ const Value t25714[] = {S44_18109}; call(G.truck_2143, undefined, t25714, uint32_t(1)); }); Value a2_18111 = ({ const Value t25715 = S44_18109; ({ const Value t25716[] = {TX(1135), (truthy(g_18110) ? TX(9) : ({ const Value t25717 = S44_18109; ({ const Value t25718[] = {TX(13), TX(9)}; invoke(t25717, NM(1128), SITE(16468), t25718, uint32_t(2)); }); }))}; invoke(t25715, NM(1129), SITE(16469), t25716, uint32_t(2)); }); }); const Value t25720 = listOf((truthy(g_18110) ? ({ const Value t25719[] = {S44_18109, g_18110}; call(G.ends_2144, undefined, t25719, uint32_t(2)); }) : listed({add(get(S44_18109, NM(7), SITE(16470)), Value(6.0))}))); Value b_18112 = element(t25720, 0.0);
(void)(co_await Each{({ const Value t25721 = a2_18111; ({ const Value t25722[] = {Value((num(b_18112) - 0.7)), (truthy(g_18110) ? Value(23.9) : get(G.Z_2151, NM(158), SITE(16471))), made(SHAPE(270), {Value(1.1)})}; invoke(t25721, NM(1127), SITE(16472), t25722, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25723 = a2_18111; ({ const Value t25724[] = {TX(1129), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t25723, NM(1131), SITE(16473), t25724, uint32_t(3)); }); })});
(void)({ const double t25725 = 1.0; set(a2_18111, NM(370), Value(t25725), SITE(16474)); t25725; });
(void)({ const Value t25726 = S44_18109; ({ const Value t25727[] = {TX(1657), Value((-27.0)), a2_18111, Value(0.6)}; invoke(t25726, NM(1113), SITE(16475), t25727, uint32_t(4)); }); });
Value p_18113 = ({ const Value t25728 = S44_18109; ({ const Value t25729[] = {TX(556), add(get(a2_18111, NM(7), SITE(16476)), Value(0.16)), Value((num(get(a2_18111, NM(493), SITE(16477))) - 0.02)), made(SHAPE(303), {Value(0.8)})}; invoke(t25728, NM(411), SITE(16478), t25729, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25730 = a2_18111; ({ const Value t25731[] = {TX(1658), ({ const Value t25732 = S44_18109; ({ const Value t25733[] = {Value(7.0), Value(14.0)}; invoke(t25732, NM(126), SITE(16479), t25733, uint32_t(2)); }); })}; invoke(t25730, NM(1131), SITE(16480), t25731, uint32_t(2)); }); })});
(void)({ const bool t25734 = true; set(p_18113, NM(1135), Value(t25734), SITE(16481)); t25734; });
(void)({ const Value t25735 = S44_18109; ({ const Value t25736[] = {TX(1449), add(get(a2_18111, NM(7), SITE(16482)), Value(0.4)), get(a2_18111, NM(493), SITE(16483)), Value(90.0), made(SHAPE(286), {Value(0.3)})}; invoke(t25735, NM(1140), SITE(16484), t25736, uint32_t(5)); }); });
if (truthy(({ const Value t25737 = S44_18109; ({ const Value t25738[] = {Value(0.4)}; invoke(t25737, NM(124), SITE(16485), t25738, uint32_t(1)); }); }))) {
(void)({ const Value t25739 = a2_18111; ({ const Value t25740[] = {TX(1659), Value((-22.0))}; invoke(t25739, NM(1173), SITE(16486), t25740, uint32_t(2)); }); });
}
if (truthy(({ const Value t25741 = S44_18109; ({ const Value t25742[] = {Value(0.3)}; invoke(t25741, NM(124), SITE(16487), t25742, uint32_t(1)); }); }))) {
(void)({ const Value t25743 = S44_18109; ({ const Value t25744[] = {TX(1660), Value((-20.0)), a2_18111}; invoke(t25743, NM(1113), SITE(16488), t25744, uint32_t(3)); }); });
}
(void)({ const Value t25745 = S44_18109; ({ const Value t25746[] = {TX(1661), Value((-28.0)), a2_18111, Value(0.5)}; invoke(t25745, NM(1113), SITE(16489), t25746, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25747 = a2_18111; ({ const Value t25748[] = {TX(1154), Value(0.8)}; invoke(t25747, NM(1131), SITE(16490), t25748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25749 = a2_18111; ({ const Value t25750[] = {TX(1209), Value(1.5)}; invoke(t25749, NM(1131), SITE(16491), t25750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25751 = a2_18111; ({ const Value t25752[] = {Value((truthy(g_18110) ? 1.0 : 0.0))}; invoke(t25751, NM(143), SITE(16492), t25752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66613
static Sleeper g1714(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18204 = c[0]; 
Value a2_18205 = ({ const Value t26277 = S44_18204; ({ const Value t26278[] = {TX(1342), TX(13)}; invoke(t26277, NM(1129), SITE(16817), t26278, uint32_t(2)); }); }); Value b_18206 = ({ const Value t26279 = S44_18204; ({ const Value t26280[] = {TX(1119), TX(13)}; invoke(t26279, NM(1129), SITE(16818), t26280, uint32_t(2)); }); });
(void)({ const Value t26281 = b_18206; const Value t26283 = get(t26281, NM(7), SITE(16819)); const double t26284 = (num(t26283) - 0.9); set(t26281, NM(7), Value(t26284), SITE(16820)); t26284; });
Value p_18207 = ({ const Value t26285 = S44_18204; ({ const Value t26286[] = {TX(1673), add(get(a2_18205, NM(7), SITE(16821)), Value(0.8)), Value((num(get(S44_18204, NM(493), SITE(16822))) - 0.03))}; invoke(t26285, NM(411), SITE(16823), t26286, uint32_t(3)); }); });
(void)({ const Value t26287 = S44_18204; ({ const Value t26288[] = {TX(1674), Value((-21.0)), p_18207}; invoke(t26287, NM(1113), SITE(16824), t26288, uint32_t(3)); }); });
(void)({ const Value t26289 = S44_18204; ({ const Value t26290[] = {({ const Value t26291 = Value(function(w1715, "", 0, {a2_18205, p_18207}, 0)); call(t26291, undefined, nullptr, uint32_t(0)); })}; invoke(t26289, NM(453), SITE(16825), t26290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26292 = S44_18204; ({ const Value t26293[] = {({ const Value t26294 = a2_18205; ({ const Value t26295[] = {get(S44_18204, NM(7), SITE(16826)), get(S44_18204, NM(493), SITE(16827)), made(SHAPE(270), {Value(0.9)})}; invoke(t26294, NM(1127), SITE(16828), t26295, uint32_t(3)); }); }), ({ const Value t26296 = b_18206; ({ const Value t26297[] = {Value((num(get(S44_18204, NM(7), SITE(16829))) - 1.0)), get(S44_18204, NM(493), SITE(16830)), made(SHAPE(270), {Value(0.9)})}; invoke(t26296, NM(1127), SITE(16831), t26297, uint32_t(3)); }); })}; invoke(t26292, NM(292), SITE(16832), t26293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26298 = S44_18204; ({ const Value t26299[] = {({ const Value t26300 = a2_18205; ({ const Value t26301[] = {TX(117), Value(5.0)}; invoke(t26300, NM(1131), SITE(16833), t26301, uint32_t(2)); }); }), ({ const Value t26302 = b_18206; ({ const Value t26303[] = {TX(1675), Value(5.0)}; invoke(t26302, NM(1131), SITE(16834), t26303, uint32_t(2)); }); })}; invoke(t26298, NM(292), SITE(16835), t26299, uint32_t(2)); }); })});
(void)({ const Value t26304 = S44_18204; ({ const Value t26305[] = {TX(1674), Value((-24.0)), p_18207}; invoke(t26304, NM(1113), SITE(16836), t26305, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26306 = b_18206; ({ const Value t26307[] = {TX(1675), Value(9.0)}; invoke(t26306, NM(1131), SITE(16837), t26307, uint32_t(2)); }); })});
if (truthy(({ const Value t26308 = S44_18204; ({ const Value t26309[] = {Value(0.5)}; invoke(t26308, NM(124), SITE(16838), t26309, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26310 = b_18206; ({ const Value t26311[] = {TX(1427), Value(5.0)}; invoke(t26310, NM(1131), SITE(16839), t26311, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26312 = S44_18204; ({ const Value t26313[] = {({ const Value t26314 = a2_18205; ({ const Value t26315[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26314, NM(143), SITE(16840), t26315, uint32_t(2)); }); }), ({ const Value t26316 = b_18206; ({ const Value t26317[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t26316, NM(143), SITE(16841), t26317, uint32_t(2)); }); })}; invoke(t26312, NM(292), SITE(16842), t26313, uint32_t(2)); }); })});
co_return undefined;
}
Value w1714(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1714(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66879
static Sleeper g1742(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18279 = c.fn->held_()[0]; const Value g_18283 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26870 = S44_18279; ({ const Value t26871[] = {Value(1.5)}; invoke(t26870, NM(1069), SITE(17225), t26871, uint32_t(1)); }); })});
(void)({ const double t26872 = (-num(get(g_18283, NM(370), SITE(17226)))); set(g_18283, NM(370), Value(t26872), SITE(17227)); t26872; });
(void)({ const double t26873 = 1.0; set(g_18283, NM(256), Value(t26873), SITE(17228)); t26873; });
(void)(co_await Each{({ const Value t26874 = S44_18279; ({ const Value t26875[] = {Value(2.0)}; invoke(t26874, NM(1069), SITE(17229), t26875, uint32_t(1)); }); })});
(void)({ const Value t26876 = ({ 0.0; undefined; }); set(g_18283, NM(256), t26876, SITE(17230)); t26876; });
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67088
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18368 = c[0]; 
Value T6_18369 = ({ const Value t27272 = get(S44_18368, NM(1083), SITE(17481)); ({ const Value t27273[] = {S44_18368, get(S44_18368, NM(7), SITE(17482))}; invoke(t27272, NM(1165), SITE(17483), t27273, uint32_t(2)); }); });
if (!truthy(T6_18369)) {
co_return undefined;
}
Value a2_18370 = ({ const Value t27274 = S44_18368; ({ const Value t27275[] = {({ const Value t27276 = S44_18368; ({ const Value t27277[] = {TX(1119), TX(1368), TX(1165)}; invoke(t27276, NM(1128), SITE(17484), t27277, uint32_t(3)); }); }), TX(13)}; invoke(t27274, NM(1129), SITE(17485), t27275, uint32_t(2)); }); }); Value b_18371 = ({ const Value t27278 = S44_18368; ({ const Value t27279[] = {TX(1342), TX(13)}; invoke(t27278, NM(1129), SITE(17486), t27279, uint32_t(2)); }); }); const Value t27281 = listOf(({ const Value t27280[] = {T6_18369}; call(G.seats2_2139, undefined, t27280, uint32_t(1)); })); Value p_18372 = element(t27281, 0.0); Value q2_18373 = element(t27281, 1.0);
(void)({ const Value t27283 = ({ const Value t27282 = ({ 0.0; undefined; }); set(b_18371, NM(84), t27282, SITE(17487)); t27282; }); set(a2_18370, NM(84), t27283, SITE(17488)); t27283; });
(void)({ const Value t27284 = b_18371; const Value t27286 = get(t27284, NM(7), SITE(17489)); const double t27287 = (num(t27286) - 0.9); set(t27284, NM(7), Value(t27287), SITE(17490)); t27287; });
(void)(co_await Each{({ const Value t27288 = S44_18368; ({ const Value t27289[] = {({ const Value t27290 = a2_18370; ({ const Value t27291[] = {element(p_18372, 0.0), element(p_18372, 1.0), G.slow2_2145}; invoke(t27290, NM(1127), SITE(17491), t27291, uint32_t(3)); }); }), ({ const Value t27292 = b_18371; ({ const Value t27293[] = {element(q2_18373, 0.0), element(q2_18373, 1.0), G.slow2_2145}; invoke(t27292, NM(1127), SITE(17492), t27293, uint32_t(3)); }); })}; invoke(t27288, NM(292), SITE(17493), t27289, uint32_t(2)); }); })});
(void)({ const Value t27294 = element(p_18372, 2.0); set(a2_18370, NM(370), t27294, SITE(17494)); t27294; });
(void)({ const Value t27295 = element(q2_18373, 2.0); set(b_18371, NM(370), t27295, SITE(17495)); t27295; });
(void)({ const Value t27299 = ({ const Value t27298 = ({ const Value t27297 = ({ const Value t27296 = TX(1320); set(b_18371, NM(361), t27296, SITE(17496)); t27296; }); set(b_18371, NM(723), t27297, SITE(17497)); t27297; }); set(a2_18370, NM(361), t27298, SITE(17498)); t27298; }); set(a2_18370, NM(723), t27299, SITE(17499)); t27299; });
(void)(co_await Each{({ const Value t27300 = S44_18368; ({ const Value t27301[] = {({ const Value t27302 = a2_18370; ({ const Value t27303[] = {TX(1463), Value(8.0), made(SHAPE(181), {TX(1140)})}; invoke(t27302, NM(1131), SITE(17500), t27303, uint32_t(3)); }); }), ({ const Value t27304 = b_18371; ({ const Value t27305[] = {TX(1619), Value(8.0), made(SHAPE(181), {TX(1123)})}; invoke(t27304, NM(1131), SITE(17501), t27305, uint32_t(3)); }); })}; invoke(t27300, NM(292), SITE(17502), t27301, uint32_t(2)); }); })});
Value k_18374 = ({ const Value t27306 = S44_18368; ({ const Value t27307[] = {TX(1721), add(get(a2_18370, NM(7), SITE(17503)), Value(0.3)), Value((G.TZ_2106 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27306, NM(411), SITE(17504), t27307, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27308 = a2_18370; ({ const Value t27309[] = {TX(1464), Value(0.5), made(SHAPE(272), {Value(1.0)})}; invoke(t27308, NM(1131), SITE(17505), t27309, uint32_t(3)); }); })});
(void)({ const Value t27310 = S44_18368; ({ const Value t27311[] = {({ const Value t27312 = b_18371; ({ const Value t27313[] = {TX(1320), Value(6.0)}; invoke(t27312, NM(1131), SITE(17506), t27313, uint32_t(2)); }); })}; invoke(t27310, NM(453), SITE(17507), t27311, uint32_t(1)); }); });
double to2_18375 = ({ double t27314 = (num(element(get(S44_18368, NM(603), SITE(17508)), 1.0)) - 1.0); Jmin(t27314, (G.BIN_2109 + 4.5)); });
(void)(co_await Each{({ const Value t27315[] = {S44_18368, k_18374, Value(to2_18375), Value(0.0), Value(1.4)}; call(G.lob_7494, undefined, t27315, uint32_t(5)); })});
(void)({ const Value t27316 = S44_18368; ({ const Value t27317[] = {TX(1488), Value((-20.0)), b_18371}; invoke(t27316, NM(1113), SITE(17509), t27317, uint32_t(3)); }); });
(void)({ const double t27318 = 0.0; set(a2_18370, NM(723), Value(t27318), SITE(17510)); t27318; });
(void)({ const Value t27319 = S44_18368; ({ const Value t27320[] = {({ const Value t27321 = b_18371; ({ const Value t27322[] = {TX(1464), Value(6.0)}; invoke(t27321, NM(1131), SITE(17511), t27322, uint32_t(2)); }); })}; invoke(t27319, NM(453), SITE(17512), t27320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27323 = a2_18370; ({ const Value t27324[] = {TX(1382), Value(1.6)}; invoke(t27323, NM(1131), SITE(17513), t27324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27325 = a2_18370; ({ const Value t27326[] = {Value((to2_18375 - 0.3)), Value(24.3), G.slow2_2145}; invoke(t27325, NM(1127), SITE(17514), t27326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27327 = a2_18370; ({ const Value t27328[] = {TX(117), Value(1.6)}; invoke(t27327, NM(1131), SITE(17515), t27328, uint32_t(2)); }); })});
(void)({ const bool t27329 = true; set(k_18374, NM(1135), Value(t27329), SITE(17516)); t27329; });
(void)({ const Value t27330 = TX(1140); set(a2_18370, NM(84), t27330, SITE(17517)); t27330; });
(void)(co_await Each{({ const Value t27331 = a2_18370; ({ const Value t27332[] = {Value((G.BIN_2109 - 0.2)), Value(24.2), G.slow2_2145}; invoke(t27331, NM(1127), SITE(17518), t27332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27333 = a2_18370; ({ const Value t27334[] = {TX(117), Value(1.6)}; invoke(t27333, NM(1131), SITE(17519), t27334, uint32_t(2)); }); })});
(void)({ const Value t27335 = ({ 0.0; undefined; }); set(a2_18370, NM(84), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = a2_18370; ({ const Value t27337[] = {TX(1261), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t27336, NM(1131), SITE(17521), t27337, uint32_t(3)); }); })});
(void)({ const double t27338 = 0.0; set(b_18371, NM(723), Value(t27338), SITE(17522)); t27338; });
(void)(co_await Each{({ const Value t27339 = S44_18368; ({ const Value t27340[] = {({ const Value t27341 = a2_18370; ({ const Value t27342[] = {Value(1.0), G.slow2_2145}; invoke(t27341, NM(143), SITE(17523), t27342, uint32_t(2)); }); }), ({ const Value t27343 = b_18371; ({ const Value t27344[] = {Value(1.0), G.slow2_2145}; invoke(t27343, NM(143), SITE(17524), t27344, uint32_t(2)); }); })}; invoke(t27339, NM(292), SITE(17525), t27340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67119
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18376 = c[0]; 
Value r4_18377 = ({ const Value t27345 = S44_18376; ({ const Value t27346[] = {TX(1727), Value((num(element(get(S44_18376, NM(603), SITE(17526)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(354), {Value(1.0), TX(1728)})}; invoke(t27345, NM(411), SITE(17527), t27346, uint32_t(4)); }); });
for (Walk t27347(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27347.next();) { Value x_18378 = t27347.now();
{
if ((less(x_18378, element(get(S44_18376, NM(603), SITE(17528)), 0.0), 0) || less(x_18378, element(get(S44_18376, NM(603), SITE(17529)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27348 = S44_18376; ({ const Value t27349[] = {r4_18377, Value((num(x_18378) - 0.3)), Value(0.9)}; invoke(t27348, NM(1175), SITE(17530), t27349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27350 = S44_18376; ({ const Value t27351[] = {Value(1.4)}; invoke(t27350, NM(1069), SITE(17531), t27351, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27352 = S44_18376; ({ const Value t27353[] = {r4_18377, add(x_18378, Value(0.3)), Value(0.4)}; invoke(t27352, NM(1175), SITE(17532), t27353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27354 = S44_18376; ({ const Value t27355[] = {Value(2.2)}; invoke(t27354, NM(1069), SITE(17533), t27355, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27356 = S44_18376; ({ const Value t27357[] = {r4_18377, Value((G.BIN_2109 + 0.2)), Value(0.9)}; invoke(t27356, NM(1175), SITE(17534), t27357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27358 = S44_18376; ({ const Value t27359[] = {Value(2.6)}; invoke(t27358, NM(1069), SITE(17535), t27359, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27360 = S44_18376; ({ const Value t27361[] = {r4_18377, add(element(get(S44_18376, NM(603), SITE(17536)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27360, NM(1175), SITE(17537), t27361, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(r4_18377, NM(1135), Value(t27362), SITE(17538)); t27362; });
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68954
Value w1852(const Call& c) { (void)c;     Value a2_18650 = c[0]; 
return Value(({ const double t29077 = 1.0; set(a2_18650, NM(370), Value(t29077), SITE(18643)); t29077; }));
}
// function 72669
Value w1956(const Call& c) { Globals& G = *now_; (void)c;     Value p_19225 = c[0]; 
return ({ const Value t30811[] = {p_19225, Value(71.0)}; call(G.perlin_2258, undefined, t30811, uint32_t(2)); });
}
// function 78976
Value w2079(const Call& c) { (void)c;   const Value c2_20539 = c.fn->held_()[0]; Box* e_20614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value m3_20550 = c.fn->held_()[2]; const Value q2_20537 = c.fn->held_()[3]; const double mid6_20563 = num(c.fn->held_()[4]); const Value dip2_20562 = c.fn->held_()[5]; const Value sd_20560 = c.fn->held_()[6];  Value p_20617 = c[0]; Value i_20618 = c[1]; 
return ({ const Value t33533 = c2_20539; const Value t33534 = element(t33533, (truthy(i_20618) ? TX(257) : TX(258))); ({ const Value t33535[] = {element(p_20617, 0.0), Value(({ Value t33537 = element(p_20617, 1.0); (num(t33537) - (({ Value t33536 = e_20614->v; f2077(t33536, element(p_20617, 3.0), q2_20537, mid6_20563, dip2_20562, sd_20560); }) * num(m3_20550))); }))}; call(t33534, t33533, t33535, uint32_t(2)); }); });
}
// function 79690
Value w2121(const Call& c) { (void)c;   const Value X_20974 = c.fn->held_()[0];  Value q2_20975 = c[0]; 
return Value((less(X_20974, get(q2_20975, NM(60), SITE(21948)), 3) && less(X_20974, get(q2_20975, NM(129), SITE(21949)), 0)));
}
// within5 82941
bool f2296(Value P16_22585, Value x_22586, Value y_22587) { 
bool on14_22588 = false;
{ double i_22589 = 0.0; double j_22590 = (num(lengthOf(P16_22585, SITE(24210))) - 1.0);
for (; ({ double t37785 = i_22589; less(Value(t37785), lengthOf(P16_22585, SITE(24211)), 0); }); (void)(j_22590 = ({ const double t37783 = i_22589; i_22589 = (t37783 + 1.0); t37783; }))) {
if ((({ bool t37786 = less(element(element(P16_22585, i_22589), 1.0), y_22587, 1); !(t37786 == less(element(element(P16_22585, j_22590), 1.0), y_22587, 1)); }) && less(x_22586, ({ double t37791 = ({ double t37790 = ({ double t37788 = ({ Value t37787 = element(element(P16_22585, j_22590), 0.0); (num(t37787) - num(element(element(P16_22585, i_22589), 0.0))); }); (t37788 * (num(y_22587) - num(element(element(P16_22585, i_22589), 1.0)))); }); (t37790 / ({ Value t37789 = element(element(P16_22585, j_22590), 1.0); (num(t37789) - num(element(element(P16_22585, i_22589), 1.0))); })); }); add(Value(t37791), element(element(P16_22585, i_22589), 0.0)); }), 0))) {
(void)(on14_22588 = !on14_22588);
}
} }
return on14_22588;
}
// parcels 83216
Value f2323(double n3_22807, Value z_22808, double i0_22809, double N8_22810, Value x02_22811, double dx_22812, Box* FARS2_22150, Value world_22021, Box* f3_22040, Box* Y_22187, Box* land2_22037, Box* RG_22033, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* seaNow_22145, Value rill_22101, Box* PY_22056, Box* c2_22019, Box* frost_22110, Box* L5_22077, Box* dry6_22111, Box* now4_22102, Box* doy_22066, Box* across4_22203, Box* tone3_22120, Box* carX_22050, Box* s2_22042, Box* dz_22032, Box* yh_22052, Box* H0_22049, Box* bare6_22068, Box* here3_22047, Box* snowy7_22109, Box* white2_22071, Box* ground8_22113, Box* w_22024, Box* sunX_22061, Box* airy2_22118, Value st6_22022) { Globals& G = *now_; 
Value z2_22813 = element(G.Z3_2624, (n3_22807 + 1.0));
if ((!truthy(z2_22813) || less(z2_22813, FARS2_22150->v, 0))) {
return undefined;
}
double W9_22814 = ((num(z_22808) * 0.42) + 26.0); double off4_22815 = (W9_22814 * num(({ const Value t38220[] = {get(world_22021, NM(492), SITE(24421)), Value(949.0), Value(n3_22807)}; call(G.hash_268, undefined, t38220, uint32_t(3)); }))); double a2_22816 = (std::floor((((i0_22809 * dx_22812) - off4_22815) / W9_22814)) - 1.0); double b_22817 = (std::ceil(((((i0_22809 + N8_22810) * dx_22812) - off4_22815) / W9_22814)) + 1.0); double dx2_22818 = ((G.STEP7_2625 * num(z2_22813)) / num(f3_22040->v));
{ double i_22824 = a2_22816;
for (; (i_22824 <= b_22817); (i_22824 = (i_22824 + 1.0))) {
{
double X_22825 = ((i_22824 * W9_22814) + off4_22815); const Value t38224 = listOf(({ const Value t38222 = world_22021; ({ const Value t38223[] = {Value(X_22825)}; invoke(t38222, NM(684), SITE(24422), t38223, uint32_t(1)); }); })); Value ka_22826 = element(t38224, 0.0); Value kb_22827 = element(t38224, 1.0); Value t_22828 = element(t38224, 2.0); Value R6_22829 = (less(({ const Value t38225[] = {get(world_22021, NM(492), SITE(24423)), Value(951.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38225, uint32_t(4)); }), t_22828, 0) ? kb_22827 : ka_22826); Value l_22830 = get(element(RG_22033->v, R6_22829), NM(1066), SITE(24424));
if (((!truthy(lengthOf(l_22830, SITE(24425))) || ({ Value t38227 = ({ const Value t38226[] = {get(world_22021, NM(492), SITE(24426)), Value((950.0 + n3_22807)), Value(i_22824)}; call(G.hash_268, undefined, t38226, uint32_t(3)); }); less(t38227, get(element(RG_22033->v, R6_22829), NM(1531), SITE(24427)), 1); })) || (less(z_22808, Value(300.0), 0) && ({ Value t38228 = f833(world_22021, Value((X_22825 + (W9_22814 / 2.0))), Value((-1.0))); less(t38228, Value((num(z_22808) - 36.0)), 0); })))) {
continue;
}
double xb_22831 = (X_22825 + (W9_22814 * (less(({ const Value t38229[] = {get(world_22021, NM(492), SITE(24428)), Value(955.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38229, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); Value p_22832 = listed({f2571(Value(X_22825), z_22808, carX_22050, s2_22042, f3_22040, dz_22032), f2571(Value(xb_22831), z_22808, carX_22050, s2_22042, f3_22040, dz_22032), f2571(Value(xb_22831), z2_22813, carX_22050, s2_22042, f3_22040, dz_22032), f2571(Value(X_22825), z2_22813, carX_22050, s2_22042, f3_22040, dz_22032)});
if ((({ double t38231 = ({ Value t38230 = element(p_22832, 1.0); Jmax(num(t38230), num(element(p_22832, 2.0))); }); less(Value(t38231), get(box11_22020, NM(7), SITE(24429)), 0); }) || less(Value(({ Value t38232 = element(p_22832, 0.0); Jmin(num(t38232), num(element(p_22832, 3.0))); })), right2_22054->v, 1))) {
continue;
}
if (truthy(({ const Value t38237 = ({ const Value t38233 = seaNow_22145->v; !truthy(t38233) ? t38233 : Value((less(f2325(X_22825, land2_22037, n3_22807, f3_22040, dx2_22818), Value(2.0), 0) || less(f2325(xb_22831, land2_22037, n3_22807, f3_22040, dx2_22818), Value(2.0), 0))); }); truthy(t38237) ? t38237 : ({ const Value t38236 = rill_22101; !truthy(t38236) ? t38236 : Value(((less(f2325(X_22825, land2_22037, n3_22807, f3_22040, dx2_22818), rill_22101, 0) || less(f2325(xb_22831, land2_22037, n3_22807, f3_22040, dx2_22818), rill_22101, 0)) || less(({ const Value t38234 = land2_22037->v; ({ const Value t38235[] = {Value(X_22825), z_22808}; invoke(t38234, NM(81), SITE(24430), t38235, uint32_t(2)); }); }), rill_22101, 0))); }); }))) {
continue;
}
if (truthy(({ const Value t38249 = ({ Value t38239; t38239 = ({ const Value t38240 = get(land2_22037->v, NM(1495), SITE(24431)); if (t38240.none()) goto L38238; lengthOf(t38240, SITE(24432)); }); L38238: t38239; }); !truthy(t38249) ? t38249 : Value((((less(({ const Value t38241 = land2_22037->v; ({ const Value t38242[] = {Value(X_22825), z_22808}; invoke(t38241, NM(599), SITE(24433), t38242, uint32_t(2)); }); }), Value(1.5), 1) || less(({ const Value t38243 = land2_22037->v; ({ const Value t38244[] = {Value(xb_22831), z_22808}; invoke(t38243, NM(599), SITE(24434), t38244, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38245 = land2_22037->v; ({ const Value t38246[] = {Value(((X_22825 + xb_22831) / 2.0)), z_22808}; invoke(t38245, NM(599), SITE(24435), t38246, uint32_t(2)); }); }), Value(1.5), 1)) || less(({ const Value t38247 = land2_22037->v; ({ const Value t38248[] = {Value(((X_22825 + xb_22831) / 2.0)), z2_22813}; invoke(t38247, NM(599), SITE(24436), t38248, uint32_t(2)); }); }), Value(1.5), 1))); }))) {
continue;
}
Value y_22833 = listed({f2324(Value(X_22825), dx_22812, i0_22809, N8_22810, Y_22187), f2324(Value(xb_22831), dx_22812, i0_22809, N8_22810, Y_22187), Value(f2572(f2325(xb_22831, land2_22037, n3_22807, f3_22040, dx2_22818), z2_22813, yh_22052, H0_22049, f3_22040, dz_22032)), Value(f2572(f2325(X_22825, land2_22037, n3_22807, f3_22040, dx2_22818), z2_22813, yh_22052, H0_22049, f3_22040, dz_22032))});
double open11_22834 = (({ double t38252 = ({ Value t38250 = element(y_22833, 2.0); (num(t38250) - num(element(y_22833, 1.0))); }); Jmax(t38252, ({ Value t38251 = element(y_22833, 3.0); (num(t38251) - num(element(y_22833, 0.0))); })); }) - 1.5);
if ((open11_22834 <= 0.0)) {
continue;
}
Value was_22835 = get(c2_22019->v, NM(30), SITE(24437));
(void)({ Value t38254 = c2_22019->v; ({ const double t38253 = (num(was_22835) * Jmin(1.0, (open11_22834 / 1.5))); set(t38254, NM(30), Value(t38253), SITE(24438)); t38253; }); });
Value q2_22836 = f2588(f2583(({ const Value t38255 = L5_22077->v; ({ const Value t38256[] = {({ const Value t38257[] = {get(get(world_22021, NM(104), SITE(24439)), NM(80), SITE(24440)), f2589(f2584(element(l_22830, double(i32(({ Value t38259 = ({ const Value t38258[] = {get(world_22021, NM(492), SITE(24441)), Value(952.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38258, uint32_t(4)); }); (num(t38259) * num(lengthOf(l_22830, SITE(24442)))); })) | i32(0.0))), doy_22066), world_22021, bare6_22068, doy_22066, here3_22047), doy_22066->v, ({ const Value t38260[] = {get(world_22021, NM(492), SITE(24443)), Value(956.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38260, uint32_t(4)); }), ({ const Value t38261[] = {get(world_22021, NM(492), SITE(24444)), Value(957.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38261, uint32_t(4)); })}; call(G.mown_1518, undefined, t38257, uint32_t(5)); })}; invoke(t38255, NM(193), SITE(24445), t38256, uint32_t(1)); }); }), L5_22077), undefined, snowy7_22109, white2_22071);
if (less(get(L5_22077->v, NM(863), SITE(24446)), Value(0.002), 1)) {
(void)({ Value t38263 = c2_22019->v; ({ const Value t38262 = f2314(z_22808, q2_22836, Value(less(z_22808, Value(400.0), 2)), Value(0.85), ground8_22113, c2_22019, box11_22020, right2_22054, L5_22077, w_22024, sunX_22061, airy2_22118, st6_22022, here3_22047); set(t38263, NM(27), t38262, SITE(24447)); t38262; }); });
} else {
(void)({ Value t38266 = c2_22019->v; ({ const Value t38265 = ({ const Value t38264[] = {f2592(z_22808, q2_22836, ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), Value(0.85)}; call(G.css2_2554, undefined, t38264, uint32_t(2)); }); set(t38266, NM(27), t38265, SITE(24448)); t38265; }); });
}
(void)({ const Value t38267 = c2_22019->v; invoke(t38267, NM(119), SITE(24449), nullptr, uint32_t(0)); });
(void)({ const Value t38268 = c2_22019->v; ({ const Value t38269[] = {element(p_22832, 0.0), add(element(y_22833, 0.0), Value(0.5))}; invoke(t38268, NM(326), SITE(24450), t38269, uint32_t(2)); }); });
(void)({ const Value t38270 = c2_22019->v; ({ const Value t38271[] = {Value((num(({ Value t38272 = element(p_22832, 0.0); add(t38272, element(p_22832, 1.0)); })) / 2.0)), add(f2324(Value(((X_22825 + xb_22831) / 2.0)), dx_22812, i0_22809, N8_22810, Y_22187), Value(0.5))}; invoke(t38270, NM(276), SITE(24451), t38271, uint32_t(2)); }); });
(void)({ const Value t38273 = c2_22019->v; ({ const Value t38274[] = {element(p_22832, 1.0), add(element(y_22833, 1.0), Value(0.5))}; invoke(t38273, NM(276), SITE(24452), t38274, uint32_t(2)); }); });
(void)({ const Value t38275 = c2_22019->v; ({ const Value t38276[] = {element(p_22832, 2.0), Value(({ Value t38277 = element(y_22833, 1.0); Jmax(num(t38277), num(element(y_22833, 2.0))); }))}; invoke(t38275, NM(276), SITE(24453), t38276, uint32_t(2)); }); });
(void)({ const Value t38278 = c2_22019->v; ({ const Value t38279[] = {element(p_22832, 3.0), Value(({ Value t38280 = element(y_22833, 0.0); Jmax(num(t38280), num(element(y_22833, 3.0))); }))}; invoke(t38278, NM(276), SITE(24454), t38279, uint32_t(2)); }); });
(void)({ const Value t38281[] = {Value(function(w2326, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22019), 0)}, 2))}; call(G.plain2_1087, undefined, t38281, uint32_t(1)); });
if (((less(z_22808, Value(500.0), 0) && !truthy(get(element(RG_22033->v, R6_22829), NM(1530), SITE(24455)))) && less(({ const Value t38282[] = {get(world_22021, NM(492), SITE(24456)), Value(953.0), Value(i_22824), Value(n3_22807)}; call(G.hash_268, undefined, t38282, uint32_t(4)); }), Value(0.55), 0))) {
{
(void)({ const Value t38283 = c2_22019->v; invoke(t38283, NM(119), SITE(24457), nullptr, uint32_t(0)); });
{ double e_22837 = 1.0;
for (; (e_22837 < 7.0); (e_22837 = (e_22837 + 1.0))) {
{
double u_22838 = (e_22837 / 7.0);
(void)({ const Value t38285 = c2_22019->v; ({ const Value t38286[] = {({ const Value t38287[] = {element(p_22832, 0.0), element(p_22832, 1.0), Value(u_22838)}; call(G.mix3_265, undefined, t38287, uint32_t(3)); }), add(f2324(({ const Value t38288[] = {Value(X_22825), Value(xb_22831), Value(u_22838)}; call(G.mix3_265, undefined, t38288, uint32_t(3)); }), dx_22812, i0_22809, N8_22810, Y_22187), Value(1.0))}; invoke(t38285, NM(326), SITE(24458), t38286, uint32_t(2)); }); });
(void)({ const Value t38289 = c2_22019->v; ({ const Value t38290[] = {({ const Value t38291[] = {element(p_22832, 3.0), element(p_22832, 2.0), Value(u_22838)}; call(G.mix3_265, undefined, t38291, uint32_t(3)); }), Value(({ Value t38293 = element(y_22833, 0.0); Jmax(num(t38293), num(({ const Value t38292[] = {element(y_22833, 3.0), element(y_22833, 2.0), Value(u_22838)}; call(G.mix3_265, undefined, t38292, uint32_t(3)); }))); }))}; invoke(t38289, NM(276), SITE(24459), t38290, uint32_t(2)); }); });
}
} }
(void)({ Value t38297 = c2_22019->v; ({ const Value t38296 = ({ const Value t38294[] = {({ const Value t38295[] = {q2_22836, get(L5_22077->v, NM(104), SITE(24460)), Value(0.6)}; call(G.mixc3_2555, undefined, t38295, uint32_t(3)); }), Value(0.5)}; call(G.css2_2554, undefined, t38294, uint32_t(2)); }); set(t38297, NM(289), t38296, SITE(24461)); t38296; }); });
(void)({ const double t38298 = 0.7; set(c2_22019->v, NM(290), Value(t38298), SITE(24462)); t38298; });
(void)({ const Value t38299 = c2_22019->v; invoke(t38299, NM(291), SITE(24463), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38300 = was_22835; set(c2_22019->v, NM(30), t38300, SITE(24464)); t38300; });
}
} }
return undefined;
}
// forest 83259
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22021 = c.fn->held_()[0]; Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22072 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22073 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22122 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22110 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22077 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22109 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22071 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22113 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22118 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22022 = c.fn->held_()[21]; Box* here3_22047 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22839 = c[0]; Value z_22840 = c[1]; Value i0_22841 = c[2]; Value N8_22842 = c[3]; Value x02_22843 = c[4]; const Value t38306 = listOf(c[5]); Value lo_22844 = element(t38306, 0.0); Value hi_22845 = element(t38306, 1.0); Value col_22846 = element(t38306, 2.0); 
bool any2_22847 = false;
double full_22848 = (less(hi_22845, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22849 = get(G.WOOD4_2621, NM(790), SITE(24469)); Value U2_22850 = get(G.WOOD4_2621, NM(1071), SITE(24470)); Value sd_22851 = get(world_22021, NM(492), SITE(24471)); Value kz_22852 = ({ const Value t38307[] = {Value(((num(f3_22040->v) / num(add(z_22840, dz_22032->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38307, uint32_t(3)); }); double M8_22853 = 12.0; double dz__22854 = ((G.STEP7_2625 * num(z_22840)) / num(f3_22040->v)); Value keep5_22855 = ({ const Value t38309 = land2_22037->v; Value t38308 = get(t38309, NM(1532), SITE(24472)); if (!truthy(t38308)) { t38308 = construct(global(NM(679), SITE(24474)), nullptr, uint32_t(0)); set(t38309, NM(1532), t38308, SITE(24473)); } t38308; });
Value P16_22856 = ({ const Value t38310 = keep5_22855; ({ const Value t38311[] = {z_22840}; invoke(t38310, NM(75), SITE(24475), t38311, uint32_t(1)); }); });
if (!truthy(P16_22856)) {
(void)({ const Value t38312 = keep5_22855; ({ const Value t38313[] = {z_22840, (P16_22856 = made(SHAPE(463), {Value(0.0), ({ const Value t38314[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24476)), t38314, uint32_t(1)); }), ({ const Value t38315[] = {Value((1024.0 * M8_22853))}; construct(global(NM(205), SITE(24477)), t38315, uint32_t(1)); })}))}; invoke(t38312, NM(76), SITE(24478), t38313, uint32_t(2)); }); });
}
if (!equal(get(P16_22856, NM(4), SITE(24479)), Value(dz__22854))) {
{
(void)({ const double t38316 = dz__22854; set(P16_22856, NM(4), Value(t38316), SITE(24480)); t38316; });
(void)({ const Value t38317 = get(P16_22856, NM(806), SITE(24481)); ({ const Value t38318[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38317, NM(204), SITE(24482), t38318, uint32_t(1)); }); });
}
}
Value V6_22857 = get(P16_22856, NM(296), SITE(24483)); bool closed2_22858 = (less(get(element(RG_22033->v, ra_22072->v), NM(1106), SITE(24484)), Value(0.9), 1) && less(get(element(RG_22033->v, rb_22073->v), NM(1106), SITE(24485)), Value(0.9), 1));
(void)(N8_22842 = Value(Jmin(num(N8_22842), 700.0)));
{ double i_22859 = 0.0;
for (; ({ double t38320 = i_22859; less(Value(t38320), N8_22842, 0); }); (i_22859 = (i_22859 + 1.0))) {
{
Value j_22860 = add(i0_22841, Value(i_22859)); double at19_22861 = double(i32(num(j_22860)) & i32(1023.0)); double e_22862 = (at19_22861 * M8_22853);
if (!equal(element(get(P16_22856, NM(806), SITE(24486)), at19_22861), j_22860)) {
{
(void)({ const Value t38321 = j_22860; put(get(P16_22856, NM(806), SITE(24487)), Value(at19_22861), t38321); t38321; });
Value g_22865 = ({ const Value t38322[] = {sd_22851, add(Value(770.0), n3_22839), Value((num(j_22860) / 23.0))}; call(G.noise_269, undefined, t38322, uint32_t(3)); });
(void)({ const double t38326 = ({ double t38325 = (110.0 * num(({ const Value t38323[] = {sd_22851, add(Value(760.0), n3_22839), Value((num(j_22860) / 9.0))}; call(G.noise_269, undefined, t38323, uint32_t(3)); }))); (t38325 + (34.0 * (num(({ const Value t38324[] = {sd_22851, Value(772.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38324, uint32_t(4)); })) - 0.5))); }); put(V6_22857, Value(e_22862), Value(t38326)); t38326; });
(void)({ const double t38330 = ({ double t38329 = (46.0 * num(({ const Value t38327[] = {sd_22851, add(Value(774.0), n3_22839), Value((num(j_22860) / 5.3))}; call(G.noise_269, undefined, t38327, uint32_t(3)); }))); (t38329 + (22.0 * (num(({ const Value t38328[] = {sd_22851, Value(775.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38328, uint32_t(4)); })) - 0.5))); }); put(V6_22857, Value((e_22862 + 1.0)), Value(t38330)); t38330; });
(void)({ const Value t38332 = ({ Value t38331 = add(f2334((num(j_22860) * dz__22854), world_22021), Value(14.0)); add(t38331, Value((60.0 * num(g_22865)))); }); put(V6_22857, Value((e_22862 + 2.0)), t38332); t38332; });
(void)({ const Value t38338 = ({ const Value t38333[] = {Value(({ double t38337 = (0.34 * num(({ const Value t38334[] = {g_22865, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38334, uint32_t(3)); }))); (t38337 + (0.55 * num(({ const Value t38335[] = {({ const Value t38336[] = {sd_22851, add(Value(768.0), n3_22839), Value((num(j_22860) / 62.0))}; call(G.noise_269, undefined, t38336, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38335, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38333, uint32_t(1)); }); put(V6_22857, Value((e_22862 + 3.0)), t38338); t38338; });
(void)({ const double t38342 = ({ double t38341 = (0.13 * num(({ const Value t38339[] = {sd_22851, Value(767.0), Value((num(j_22860) / 5.3)), n3_22839}; call(G.noise_269, undefined, t38339, uint32_t(4)); }))); (t38341 + (0.1 * (num(({ const Value t38340[] = {sd_22851, Value(766.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38340, uint32_t(4)); })) - 0.5))); }); put(V6_22857, Value((e_22862 + 4.0)), Value(t38342)); t38342; });
(void)({ const double t38344 = (0.3 + (0.4 * num(({ const Value t38343[] = {sd_22851, Value(777.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38343, uint32_t(4)); })))); put(V6_22857, Value((e_22862 + 5.0)), Value(t38344)); t38344; });
(void)({ const Value t38348 = ({ const Value t38345 = Value(function(w2328, "", 1, {}, 2)); ({ const Value t38346[] = {({ const Value t38347[] = {sd_22851, Value(776.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38347, uint32_t(4)); })}; call(t38345, undefined, t38346, uint32_t(1)); }); }); put(V6_22857, Value((e_22862 + 6.0)), t38348); t38348; });
(void)({ const double t38350 = (0.7 * num(({ const Value t38349[] = {sd_22851, Value(778.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38349, uint32_t(4)); }))); put(V6_22857, Value((e_22862 + 7.0)), Value(t38350)); t38350; });
(void)({ const double t38352 = (0.8 + (1.6 * num(({ const Value t38351[] = {sd_22851, Value(764.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38351, uint32_t(4)); })))); put(V6_22857, Value((e_22862 + 8.0)), Value(t38352)); t38352; });
(void)({ const Value t38354 = ({ const Value t38353[] = {sd_22851, Value(763.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38353, uint32_t(4)); }); put(V6_22857, Value((e_22862 + 9.0)), t38354); t38354; });
(void)({ const Value t38356 = ({ const Value t38355[] = {sd_22851, Value(762.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38355, uint32_t(4)); }); put(V6_22857, Value((e_22862 + 10.0)), t38356); t38356; });
(void)({ const Value t38358 = ({ const Value t38357[] = {sd_22851, Value(761.0), j_22860, n3_22839}; call(G.hash_268, undefined, t38357, uint32_t(4)); }); put(V6_22857, Value((e_22862 + 11.0)), t38358); t38358; });
}
}
(void)({ double t38362 = i_22859; ({ const double t38361 = ({ Value t38360 = element(Y_22187->v, i_22859); Jmax(num(t38360), ({ double t38359 = f2572(add(hi_22845, element(V6_22857, e_22862)), z_22840, yh_22052, H0_22049, f3_22040, dz_22032); Jmin(t38359, num(element(B14_22188->v, i_22859))); })); }); put(T7_22849, Value(t38362), Value(t38361)); t38361; }); });
double band7_22863 = Jmax(0.0, ({ double t38365 = ({ double t38364 = f2572(Value(({ Value t38363 = add(lo_22844, element(V6_22857, (e_22862 + 1.0))); Jmax(num(t38363), num(element(V6_22857, (e_22862 + 2.0)))); })), z_22840, yh_22052, H0_22049, f3_22040, dz_22032); Jmin(t38364, num(element(B14_22188->v, i_22859))); }); (t38365 - num(element(T7_22849, i_22859))); })); double open11_22864 = (num(element(V6_22857, (e_22862 + 3.0))) * full_22848);
(void)({ double t38369 = i_22859; ({ const double t38368 = ({ Value t38367 = element(T7_22849, i_22859); Jmax(num(t38367), num(({ Value t38366 = add(element(T7_22849, i_22859), Value((band7_22863 * (1.0 - open11_22864)))); add(t38366, Value(((Jmin(band7_22863, 90.0) * num(element(V6_22857, (e_22862 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_22864)))))); }))); }); put(U2_22850, Value(t38369), Value(t38368)); t38368; }); });
if (({ Value t38370 = element(U2_22850, i_22859); less(t38370, add(element(T7_22849, i_22859), Value(1.0)), 1); })) {
(void)(any2_22847 = true);
}
}
} }
if (!any2_22847) {
return undefined;
}
(void)({ const Value t38371 = c2_22019->v; invoke(t38371, NM(119), SITE(24488), nullptr, uint32_t(0)); });
(void)({ const Value t38372 = c2_22019->v; ({ const Value t38373[] = {x02_22843, element(T7_22849, 0.0)}; invoke(t38372, NM(326), SITE(24489), t38373, uint32_t(2)); }); });
{ double i_22867 = 1.0;
for (; ({ double t38375 = i_22867; less(Value(t38375), N8_22842, 0); }); (i_22867 = (i_22867 + 1.0))) {
{
Value x_22868 = add(x02_22843, Value(({ double t38376 = i_22867; (t38376 * num(SP_22122->v)); }))); bool on14_22869 = ({ Value t38377 = element(U2_22850, i_22867); less(t38377, add(element(T7_22849, i_22867), Value(1.5)), 1); }); double e_22870 = (double(i32(num(add(i0_22841, Value(i_22867)))) & i32(1023.0)) * M8_22853);
if ((on14_22869 && ({ Value t38378 = element(U2_22850, (i_22867 - 1.0)); less(t38378, add(element(T7_22849, (i_22867 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38379 = c2_22019->v; ({ const Value t38380[] = {Value((num(x_22868) - ({ Value t38381 = SP_22122->v; (num(t38381) * num(element(V6_22857, (e_22870 + 5.0)))); }))), Value(({ double t38383 = (num(({ Value t38382 = element(T7_22849, i_22867); add(t38382, element(T7_22849, (i_22867 - 1.0))); })) / 2.0); (t38383 - num(element(V6_22857, (e_22870 + 6.0)))); }))}; invoke(t38379, NM(276), SITE(24490), t38380, uint32_t(2)); }); });
}
(void)({ const Value t38384 = c2_22019->v; ({ const Value t38385[] = {x_22868, Value(({ Value t38386 = element(T7_22849, i_22867); (num(t38386) - num((on14_22869 ? element(V6_22857, (e_22870 + 7.0)) : Value(0.0)))); }))}; invoke(t38384, NM(276), SITE(24491), t38385, uint32_t(2)); }); });
}
} }
{ double i_22871 = (num(N8_22842) - 1.0);
for (; (i_22871 >= 0.0); (i_22871 = (i_22871 - 1.0))) {
{
(void)({ const Value t38388 = c2_22019->v; ({ const Value t38389[] = {add(x02_22843, Value(({ double t38390 = i_22871; (t38390 * num(SP_22122->v)); }))), element(U2_22850, i_22871)}; invoke(t38388, NM(276), SITE(24492), t38389, uint32_t(2)); }); });
if (truthy(({ const Value t38394 = ({ const double t38392 = i_22871; !truthy(t38392) ? Value(t38392) : Value(({ Value t38391 = element(U2_22850, i_22871); less(t38391, add(element(T7_22849, i_22871), Value(4.0)), 1); })); }); !truthy(t38394) ? t38394 : Value(({ Value t38393 = element(U2_22850, (i_22871 - 1.0)); less(t38393, add(element(T7_22849, (i_22871 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_22872 = (double(i32(num(add(i0_22841, Value(i_22871)))) & i32(1023.0)) * M8_22853);
(void)({ const Value t38395 = c2_22019->v; ({ const Value t38396[] = {add(x02_22843, Value(({ double t38398 = ({ double t38397 = i_22871; (t38397 - num(element(V6_22857, (e_22872 + 5.0)))); }); (t38398 * num(SP_22122->v)); }))), Value(({ double t38400 = (num(({ Value t38399 = element(U2_22850, i_22871); add(t38399, element(U2_22850, (i_22871 - 1.0))); })) / 2.0); (t38400 - num(element(V6_22857, (e_22872 + 8.0)))); }))}; invoke(t38395, NM(276), SITE(24493), t38396, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38401 = c2_22019->v; invoke(t38401, NM(277), SITE(24494), nullptr, uint32_t(0)); });
if (!closed2_22858) {
{ double i_22873 = 1.0;
for (; ({ double t38403 = i_22873; (t38403 < (num(N8_22842) - 1.0)); }); (i_22873 = (i_22873 + 1.0))) {
{
double e_22874 = (double(i32(num(add(i0_22841, Value(i_22873)))) & i32(1023.0)) * M8_22853); Value r4_22875 = element(V6_22857, (e_22874 + 9.0));
if (less(r4_22875, Value(0.3), 1)) {
continue;
}
Value k2_22876 = ({ const Value t38404[] = {Value(({ Value t38405 = element(U2_22850, i_22873); (num(t38405) - num(element(T7_22849, i_22873))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38404, uint32_t(3)); });
if (less(k2_22876, Value(0.05), 0)) {
continue;
}
Value a2_22877 = element(V6_22857, (e_22874 + 10.0)); Value b_22878 = element(V6_22857, (e_22874 + 11.0)); double h5_22879 = (((1.4 + (2.6 * num(a2_22877))) * num(k2_22876)) * num(kz_22852)); Value y_22880 = ({ Value t38407 = add(element(U2_22850, i_22873), Value(1.0)); add(t38407, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38406 = element(U2_22850, i_22873); (num(t38406) - num(element(T7_22849, i_22873))); })))) * num(b_22878)) * num(b_22878)))); }); double w2_22881 = (h5_22879 * (0.9 + (2.2 * num(r4_22875)))); Value x_22882 = add(x02_22843, Value(({ double t38408 = (num(add(Value(i_22873), a2_22877)) - 0.5); (t38408 * num(SP_22122->v)); })));
if (less(y_22880, Value((num(element(B14_22188->v, i_22873)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38409 = c2_22019->v; ({ const Value t38410[] = {Value((num(x_22882) - w2_22881)), y_22880}; invoke(t38409, NM(326), SITE(24495), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_22019->v; ({ const Value t38412[] = {Value((num(x_22882) - (w2_22881 * 0.6))), Value((num(y_22880) - (h5_22879 * 0.8)))}; invoke(t38411, NM(276), SITE(24496), t38412, uint32_t(2)); }); });
(void)({ const Value t38413 = c2_22019->v; ({ const Value t38414[] = {add(x_22882, Value((w2_22881 * 0.1))), Value((num(y_22880) - h5_22879))}; invoke(t38413, NM(276), SITE(24497), t38414, uint32_t(2)); }); });
(void)({ const Value t38415 = c2_22019->v; ({ const Value t38416[] = {add(x_22882, Value((w2_22881 * 0.7))), Value((num(y_22880) - (h5_22879 * 0.6)))}; invoke(t38415, NM(276), SITE(24498), t38416, uint32_t(2)); }); });
(void)({ const Value t38417 = c2_22019->v; ({ const Value t38418[] = {add(x_22882, Value(w2_22881)), y_22880}; invoke(t38417, NM(276), SITE(24499), t38418, uint32_t(2)); }); });
(void)({ const Value t38419 = c2_22019->v; invoke(t38419, NM(277), SITE(24500), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38424 = c2_22019->v; ({ const Value t38423 = ({ const Value t38420[] = {f2592(z_22840, f2588(({ const Value t38421 = L5_22077->v; ({ const Value t38422[] = {col_22846}; invoke(t38421, NM(193), SITE(24501), t38422, uint32_t(1)); }); }), Value(0.5), snowy7_22109, white2_22071), ground8_22113, L5_22077, airy2_22118, st6_22022, here3_22047), Value(0.9)}; call(G.css2_2554, undefined, t38420, uint32_t(2)); }); set(t38424, NM(27), t38423, SITE(24502)); t38423; }); });
(void)({ const Value t38425 = c2_22019->v; invoke(t38425, NM(204), SITE(24503), nullptr, uint32_t(0)); });
return undefined;
}
// plate6 85835
Value f2518(Value X_24246, Value a2_24247, Value b_24248, Value town2_24249, Value pin_24250, bool US3_24208, Value world_22021, Box* c2_22019, Box* board10_22275, Value z_24209, Box* L5_22077, Value txt_24213, Box* PX_22055, Value box11_22020, Box* right2_22054, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value hot4_24207, Box* PY_22056, Box* smear_22121, Box* line10_22116, Box* yh_22052, Box* H0_22049) { Globals& G = *now_; 
if (!f2514(X_24246, 90.0, PX_22055, z_24209, box11_22020, right2_22054, carX_22050, s2_22042, f3_22040, dz_22032)) {
return undefined;
}
Value q2_24251 = f2515(X_24246, L5_22077, hot4_24207); Value B15_24252 = (US3_24208 ? null : f891(world_22021, X_24246, town2_24249));
(void)({ Value t42117 = c2_22019->v; ({ const Value t42116 = ({ const Value t42115[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t42115, uint32_t(2)); }); set(t42117, NM(26), t42116, SITE(26648)); t42116; }); });
Value wa_24253 = get(({ const Value t42118 = c2_22019->v; ({ const Value t42119[] = {a2_24247}; invoke(t42118, NM(28), SITE(26649), t42119, uint32_t(1)); }); }), NM(29), SITE(26650)); double W9_24254 = (({ Value t42122 = add(wa_24253, Value((truthy(pin_24250) ? 20.0 : 0.0))); Jmax(num(t42122), (truthy(b_24248) ? (num(get(({ const Value t42120 = c2_22019->v; ({ const Value t42121[] = {b_24248}; invoke(t42120, NM(28), SITE(26651), t42121, uint32_t(1)); }); }), NM(29), SITE(26652))) * 0.92) : 0.0)); }) + 14.0); double H7_24255 = (truthy(b_24248) ? 30.0 : 18.0); Value ink2_24256 = (truthy(B15_24252) ? (truthy(get(B15_24252, NM(524), SITE(26655))) ? get(B15_24252, NM(190), SITE(26653)) : ({ const Value t42123[] = {get(B15_24252, NM(190), SITE(26654)), G.BLACK8_2634, Value((0.5 * (1.0 - num(q2_24251))))}; call(G.mixc3_2555, undefined, t42123, uint32_t(3)); })) : G.WHITE10_2631); const Value t42132 = listOf(({ Value t42130 = ({ const Value t42124[] = {(US3_24208 ? ({ const Value t42125[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_24251}; call(G.mixc3_2555, undefined, t42125, uint32_t(3)); }) : (truthy(B15_24252) ? (truthy(get(B15_24252, NM(524), SITE(26659))) ? get(B15_24252, NM(204), SITE(26656)) : ({ const Value t42126[] = {({ const Value t42127[] = {get(B15_24252, NM(204), SITE(26657)), G.BLACK8_2634, Value(0.8)}; call(G.mixc3_2555, undefined, t42127, uint32_t(3)); }), get(B15_24252, NM(204), SITE(26658)), q2_24251}; call(G.mixc3_2555, undefined, t42126, uint32_t(3)); })) : ({ const Value t42128[] = {get(L5_22077->v, NM(104), SITE(26660)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc3_2555, undefined, t42128, uint32_t(3)); })))}; call(G.css2_2554, undefined, t42124, uint32_t(1)); }); Value t42131 = ({ const Value t42129[] = {(truthy(B15_24252) ? get(B15_24252, NM(68), SITE(26661)) : G.WHITE10_2631), Value(((truthy(B15_24252) ? 0.9 : 0.55) * num(q2_24251)))}; call(G.css2_2554, undefined, t42129, uint32_t(2)); }); f2511(X_24246, z_24209, Value(1.7), Value(W9_24254), Value(H7_24255), t42130, t42131, Value((truthy(B15_24252) ? 1.5 : 1.0)), f3_22040, dz_22032, PX_22055, PY_22056, world_22021, smear_22121, line10_22116, c2_22019, carX_22050, s2_22042, yh_22052, H0_22049); })); Value x_24257 = element(t42132, 0.0); Value y_24258 = element(t42132, 1.0); Value ax2_24259 = (truthy(pin_24250) ? add(x_24257, Value(10.0)) : x_24257);
(void)({ Value t42134 = (truthy(b_24248) ? Value((num(y_24258) - 2.0)) : add(y_24258, Value(4.0))); f2516(a2_24247, ax2_24259, t42134, ({ const Value t42133[] = {ink2_24256, (truthy(B15_24252) ? Value(1.0) : q2_24251)}; call(G.css2_2554, undefined, t42133, uint32_t(2)); }), Value(12.0), undefined, c2_22019); });
if (truthy(pin_24250)) {
(void)({ Value t42136 = c2_22019->v; double t42137 = ((num(ax2_24259) - (num(wa_24253) / 2.0)) - 13.0); double t42138 = (num(y_24258) - 6.4); f1953(t42136, t42137, t42138, ({ const Value t42135[] = {ink2_24256, (truthy(B15_24252) ? Value(1.0) : q2_24251)}; call(G.css2_2554, undefined, t42135, uint32_t(2)); })); });
}
if (truthy(b_24248)) {
(void)({ Value t42141 = add(y_24258, Value(11.0)); f2516(b_24248, x_24257, t42141, ({ const Value t42139[] = {(truthy(B15_24252) ? ink2_24256 : ({ const Value t42140[] = {get(G.C_30, NM(211), SITE(26662))}; call(G.hex5_2553, undefined, t42140, uint32_t(1)); })), (truthy(B15_24252) ? Value(0.88) : q2_24251)}; call(G.css2_2554, undefined, t42139, uint32_t(2)); }), Value(11.0), Value(500.0), c2_22019); });
}
(void)({ const double t42142 = 1.0; set(c2_22019->v, NM(30), Value(t42142), SITE(26663)); t42142; });
return undefined;
}
// X 88208
Value f2736(Value a2_25412, Value x_25387, Value m3_25389) { 
return add(x_25387, Value((num(a2_25412) * num(m3_25389))));
}
Value w2736(const Call& c) { (void)c; const Value x_25387 = c.fn->held_()[0]; const Value m3_25389 = c.fn->held_()[1]; return Value(f2736(c[0], x_25387, m3_25389)); }
// rounds 91675
Value f2838(Value K2_26063, Value n3_26064, Value z_26065, Value i0_26066, Value N8_26067, Value x02_26068, Value dx_26069, Value SP_26070, Value Y_26071) { Globals& G = *now_; 
const Value t45593 = K2_26063; needObject(t45593); Value c2_26072 = get(t45593, NM(186), SITE(28897)); Value css12_26073 = get(t45593, NM(555), SITE(28898)); Value L5_26074 = get(t45593, NM(207), SITE(28899)); Value sd_26075 = get(get(K2_26063, NM(500), SITE(28900)), NM(492), SITE(28901)); Value z2_26076 = element(made(SHAPE(509), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26065); Value G22_26077 = element(made(SHAPE(509), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26065);
if (!truthy(z2_26076)) {
return undefined;
}
Value on14_26078 = ({ const Value t45594[] = {K2_26063, TX(2098)}; call(G.share3_2893, undefined, t45594, uint32_t(2)); }); double zc_26079 = (num(add(z_26065, z2_26076)) / 2.0); double m3_26080 = ({ Value t45595 = get(K2_26063, NM(116), SITE(28902)); (num(t45595) / num(add(Value(zc_26079), get(K2_26063, NM(587), SITE(28903))))); }); Value green5_26081 = ({ const Value t45596[] = {({ double t45597 = (num(get(get(K2_26063, NM(268), SITE(28904)), NM(174), SITE(28905))) / 24.0); add(Value(t45597), get(get(K2_26063, NM(500), SITE(28906)), NM(629), SITE(28907))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45596, uint32_t(3)); });
(void)({ green5_26081; undefined; });
{ Box* j_26082 = box(Value((std::floor(((num(i0_26066) * num(dx_26069)) / num(G22_26077))) - 1.0)));
for (bool t45598 = false;; t45598 = true) { if (t45598) { j_26082 = box(j_26082->v); (j_26082->v = Value((num(j_26082->v) + 1.0)));
 } if (!({ Value t45599 = j_26082->v; less(t45599, Value((std::ceil(((num(add(i0_26066, N8_26067)) * num(dx_26069)) / num(G22_26077))) + 1.0)), 2); })) break;
{
double X_26084 = (num(({ Value t45600 = add(j_26082->v, Value(0.5)); add(t45600, Value((0.3 * (num(f2839(1.0, sd_26075, j_26082, n3_26064)) - 0.5)))); })) * num(G22_26077));
if ((less(f2839(0.0, sd_26075, j_26082, n3_26064), Value(0.74), 1) || less(({ const Value t45601[] = {Value(X_26084)}; call(on14_26078, undefined, t45601, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26085 = (num(G22_26077) * 0.42); Value x_26086 = ({ const Value t45602 = K2_26063; ({ const Value t45603[] = {Value(X_26084), Value(zc_26079)}; invoke(t45602, NM(592), SITE(28908), t45603, uint32_t(2)); }); }); Value y02_26087 = ({ const Value t45604 = K2_26063; ({ const Value t45605[] = {({ const Value t45606 = get(K2_26063, NM(104), SITE(28909)); ({ const Value t45607[] = {Value(X_26084), z_26065}; invoke(t45606, NM(81), SITE(28910), t45607, uint32_t(2)); }); }), z_26065}; invoke(t45604, NM(593), SITE(28911), t45605, uint32_t(2)); }); }); Value y12_26088 = ({ const Value t45608 = K2_26063; ({ const Value t45609[] = {({ const Value t45610 = get(K2_26063, NM(104), SITE(28912)); ({ const Value t45611[] = {Value(X_26084), z2_26076}; invoke(t45610, NM(81), SITE(28913), t45611, uint32_t(2)); }); }), z2_26076}; invoke(t45608, NM(593), SITE(28914), t45609, uint32_t(2)); }); }); double ry_26089 = Jmax(1.2, ((num(y12_26088) - num(y02_26087)) * 0.44)); double y_26090 = (num(add(y02_26087, y12_26088)) / 2.0);
if ((({ Value t45612 = add(x_26086, Value((R6_26085 * m3_26080))); less(t45612, get(get(K2_26063, NM(476), SITE(28915)), NM(7), SITE(28916)), 0); }) || ({ double t45613 = (num(x_26086) - (R6_26085 * m3_26080)); less(Value(t45613), get(K2_26063, NM(595), SITE(28917)), 1); }))) {
continue;
}
Value q2_26091 = ({ Value t45614 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45614, double(i32((num(f2839(2.0, sd_26075, j_26082, n3_26064)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45615 = c2_26072; invoke(t45615, NM(35), SITE(28918), nullptr, uint32_t(0)); });
(void)({ const Value t45616 = c2_26072; invoke(t45616, NM(119), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45617 = c2_26072; ({ const Value t45618[] = {x_26086, Value(y_26090), Value((R6_26085 * m3_26080)), Value(ry_26089), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45617, NM(324), SITE(28920), t45618, uint32_t(7)); }); });
(void)({ const Value t45626 = ({ const Value t45619[] = {({ const Value t45620 = K2_26063; ({ const Value t45621[] = {Value(zc_26079), ({ const Value t45622 = K2_26063; ({ const Value t45623[] = {({ const Value t45624 = L5_26074; ({ const Value t45625[] = {q2_26091}; invoke(t45624, NM(193), SITE(28921), t45625, uint32_t(1)); }); }), Value(0.8)}; invoke(t45622, NM(584), SITE(28922), t45623, uint32_t(2)); }); })}; invoke(t45620, NM(372), SITE(28923), t45621, uint32_t(2)); }); }), Value(0.9)}; call(css12_26073, undefined, t45619, uint32_t(2)); }); set(c2_26072, NM(27), t45626, SITE(28924)); t45626; });
(void)({ const Value t45627 = c2_26072; invoke(t45627, NM(204), SITE(28925), nullptr, uint32_t(0)); });
if ((less(f2839(3.0, sd_26075, j_26082, n3_26064), Value(0.5), 0) && (ry_26089 > 3.0))) {
{
(void)({ const Value t45628 = c2_26072; invoke(t45628, NM(121), SITE(28926), nullptr, uint32_t(0)); });
(void)({ const Value t45629 = c2_26072; invoke(t45629, NM(119), SITE(28927), nullptr, uint32_t(0)); });
{ double e_26093 = 1.0;
for (; (e_26093 < 6.0); (e_26093 = (e_26093 + 1.0))) {
{
double yy_26094 = ((y_26090 - ry_26089) + (((2.0 * ry_26089) * e_26093) / 6.0));
(void)({ const Value t45631 = c2_26072; ({ const Value t45632[] = {Value((num(x_26086) - (R6_26085 * m3_26080))), Value(yy_26094), Value(((2.0 * R6_26085) * m3_26080)), Value(Jmax(0.7, (ry_26089 * 0.12)))}; invoke(t45631, NM(120), SITE(28928), t45632, uint32_t(4)); }); });
}
} }
(void)({ const Value t45640 = ({ const Value t45633[] = {({ const Value t45634 = K2_26063; ({ const Value t45635[] = {Value(zc_26079), ({ const Value t45636 = K2_26063; ({ const Value t45637[] = {({ const Value t45638 = L5_26074; ({ const Value t45639[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45638, NM(193), SITE(28929), t45639, uint32_t(1)); }); }), Value(0.8)}; invoke(t45636, NM(584), SITE(28930), t45637, uint32_t(2)); }); })}; invoke(t45634, NM(372), SITE(28931), t45635, uint32_t(2)); }); }), Value(0.5)}; call(css12_26073, undefined, t45633, uint32_t(2)); }); set(c2_26072, NM(27), t45640, SITE(28932)); t45640; });
(void)({ const Value t45641 = c2_26072; invoke(t45641, NM(204), SITE(28933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45642 = c2_26072; invoke(t45642, NM(40), SITE(28934), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// carpet 96916
Value f2944(Value K2_26823) { Globals& G = *now_; 
Value v_26824 = get(get(K2_26823, NM(207), SITE(29817)), NM(65), SITE(29818));
if (less(v_26824, Value(0.05), 0)) {
return undefined;
}
const Value t47232 = K2_26823; needObject(t47232); Value c2_26825 = get(t47232, NM(186), SITE(29819)); double z_26826 = 47.0; double m3_26827 = ({ Value t47233 = get(K2_26823, NM(116), SITE(29820)); (num(t47233) / num(add(Value(z_26826), get(K2_26823, NM(587), SITE(29821))))); }); Value xl_26828 = ({ const Value t47234 = K2_26823; ({ const Value t47235[] = {get(K2_26823, NM(103), SITE(29822)), Value(z_26826)}; invoke(t47234, NM(592), SITE(29823), t47235, uint32_t(2)); }); }); double G22_26829 = 19.0; double a2_26830 = (std::floor((({ Value t47236 = get(K2_26823, NM(103), SITE(29824)); (num(t47236) - ((num(xl_26828) - num(get(get(K2_26823, NM(476), SITE(29825)), NM(7), SITE(29826)))) / m3_26827)); }) / G22_26829)) - 1.0); double b_26831 = (std::ceil((num(({ Value t47237 = get(K2_26823, NM(103), SITE(29827)); add(t47237, Value(((num(get(K2_26823, NM(595), SITE(29828))) - num(xl_26828)) / m3_26827))); })) / G22_26829)) + 1.0); double wet7_26832 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47238 = get(get(K2_26823, NM(501), SITE(29829)), NM(754), SITE(29830)); truthy(t47238) ? t47238 : Value(0.0); })))));
(void)({ const Value t47239 = c2_26825; invoke(t47239, NM(35), SITE(29831), nullptr, uint32_t(0)); });
(void)({ const Value t47240 = TX(742); set(c2_26825, NM(517), t47240, SITE(29832)); t47240; });
{ double i_26833 = a2_26830;
for (; (i_26833 <= b_26831); (i_26833 = (i_26833 + 1.0))) {
{
double X_26834 = (({ double t47243 = i_26833; (t47243 + (0.5 * num(({ const Value t47242[] = {get(get(K2_26823, NM(500), SITE(29833)), NM(492), SITE(29834)), Value(1935.0), Value(i_26833)}; call(G.hash_268, undefined, t47242, uint32_t(3)); })))); }) * G22_26829); Value on14_26835 = ({ const Value t47244 = get(K2_26823, NM(500), SITE(29835)); ({ const Value t47245[] = {Value(X_26834), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47244, NM(267), SITE(29836), t47245, uint32_t(2)); }); });
if (less(on14_26835, Value(0.1), 0)) {
continue;
}
Value x_26836 = ({ const Value t47246 = K2_26823; ({ const Value t47247[] = {Value(X_26834), Value(z_26826)}; invoke(t47246, NM(592), SITE(29837), t47247, uint32_t(2)); }); }); Value y_26837 = add(({ const Value t47248 = K2_26823; ({ const Value t47249[] = {({ const Value t47250 = get(K2_26823, NM(500), SITE(29838)); ({ const Value t47251[] = {Value(X_26834)}; invoke(t47250, NM(42), SITE(29839), t47251, uint32_t(1)); }); }), Value(z_26826)}; invoke(t47248, NM(593), SITE(29840), t47249, uint32_t(2)); }); }), Value(2.0)); double R6_26838 = ((9.0 + (7.0 * num(({ const Value t47252[] = {get(get(K2_26823, NM(500), SITE(29841)), NM(492), SITE(29842)), Value(1936.0), Value(i_26833)}; call(G.hash_268, undefined, t47252, uint32_t(3)); })))) * m3_26827); Value q2_26839 = (truthy(double(i32(i_26833) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47253[] = {K2_26823, Value(double(i32(i_26833) & i32(31.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47253, uint32_t(3)); })); Value g_26840 = ({ const Value t47254 = c2_26825; ({ const Value t47255[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26838)}; invoke(t47254, NM(44), SITE(29843), t47255, uint32_t(6)); }); });
(void)({ const Value t47256 = g_26840; ({ const Value t47257[] = {Value(0.0), ({ const Value t47258 = K2_26823; ({ const Value t47259[] = {q2_26839, Value((((0.3 * num(v_26824)) * num(on14_26835)) * wet7_26832))}; invoke(t47258, NM(555), SITE(29844), t47259, uint32_t(2)); }); })}; invoke(t47256, NM(45), SITE(29845), t47257, uint32_t(2)); }); });
(void)({ const Value t47260 = g_26840; ({ const Value t47261[] = {Value(1.0), ({ const Value t47262 = K2_26823; ({ const Value t47263[] = {q2_26839, Value(0.0)}; invoke(t47262, NM(555), SITE(29846), t47263, uint32_t(2)); }); })}; invoke(t47260, NM(45), SITE(29847), t47261, uint32_t(2)); }); });
(void)({ const Value t47264 = c2_26825; invoke(t47264, NM(35), SITE(29848), nullptr, uint32_t(0)); });
(void)({ const Value t47265 = c2_26825; ({ const Value t47266[] = {x_26836, y_26837}; invoke(t47265, NM(187), SITE(29849), t47266, uint32_t(2)); }); });
(void)({ const Value t47267 = c2_26825; ({ const Value t47268[] = {Value(1.0), Value(0.17)}; invoke(t47267, NM(188), SITE(29850), t47268, uint32_t(2)); }); });
(void)({ const Value t47269 = g_26840; set(c2_26825, NM(27), t47269, SITE(29851)); t47269; });
(void)({ const Value t47270 = c2_26825; ({ const Value t47271[] = {Value((-R6_26838)), Value((-R6_26838)), Value((2.0 * R6_26838)), Value((2.0 * R6_26838))}; invoke(t47270, NM(46), SITE(29852), t47271, uint32_t(4)); }); });
(void)({ const Value t47272 = c2_26825; invoke(t47272, NM(40), SITE(29853), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47273 = c2_26825; invoke(t47273, NM(40), SITE(29854), nullptr, uint32_t(0)); });
return undefined;
}
// pick 99886
Value w3039(const Call& c) { (void)c;   const Value r4_27490 = c.fn->held_()[0]; const double i_27483 = num(c.fn->held_()[1]);  Value l_27505 = c[0]; Value n3_27506 = c[1]; 
return element(l_27505, double(i32(({ Value t48700 = f3037(n3_27506, i_27483); (num(t48700) * num(lengthOf(l_27505, SITE(30752)))); })) | i32(0.0)));
}
// r4 101407
Value f3119(double e_28138, Value sd_28123, Value n3_28107, Box* i_28127) { Globals& G = *now_; 
return ({ const Value t49961[] = {sd_28123, Value(((1960.0 + (num(n3_28107) * 10.0)) + e_28138)), i_28127->v}; call(G.hash_268, undefined, t49961, uint32_t(3)); });
}
// under13 102907
Value f3141(double w_28300, Value col_28301, double a2_28302, Value c2_28285, Value K2_28278, double m3_28283) { Globals& G = *now_; 
(void)({ const Value t50445 = c2_28285; invoke(t50445, NM(35), SITE(31788), nullptr, uint32_t(0)); });
(void)({ const Value t50446 = c2_28285; ({ const Value t50447[] = {Value(1.0), Value(0.22)}; invoke(t50446, NM(188), SITE(31789), t50447, uint32_t(2)); }); });
(void)({ const Value t50448[] = {K2_28278, Value(0.0), Value(0.0), Value((w_28300 * m3_28283)), col_28301, Value(a2_28302)}; call(G.glow3_3175, undefined, t50448, uint32_t(6)); });
(void)({ const Value t50449 = c2_28285; invoke(t50449, NM(40), SITE(31790), nullptr, uint32_t(0)); });
return undefined;
}
// function 103425
Value w3170(const Call& c) { (void)c;   const double X_28562 = num(c.fn->held_()[0]);  Value q2_28564 = c[0]; 
return Value((equal(get(q2_28564, NM(478), SITE(32123)), TX(2195)) && (std::fabs((num(get(q2_28564, NM(103), SITE(32124))) - X_28562)) < 78.0)));
}
// cityblock 105416
Value f3236(Value K2_29225, Value P15_29226, Value r4_29227, Value mat5_29228, Value i_29229, Value W9_29230, Value X_29231) { Globals& G = *now_; 
const Value t52308 = K2_29225; needObject(t52308); Value L5_29232 = get(t52308, NM(207), SITE(32771)); Value c2_29233 = get(t52308, NM(186), SITE(32772)); Value town2_29234 = ({ const Value t52309 = get(K2_29225, NM(450), SITE(32773)); ({ const Value t52310[] = {Value(function(w3237, "", 1, {X_29231}, 2))}; invoke(t52309, NM(208), SITE(32774), t52310, uint32_t(1)); }); }); Value named_29235 = (truthy(town2_29234) ? ({ const Value t52312 = ({ const Value t52311[] = {get(K2_29225, NM(500), SITE(32775)), town2_29234, W9_29230, Value(5.0), Value(6.0)}; call(G.once2_1135, undefined, t52311, uint32_t(5)); }); ({ const Value t52313[] = {i_29229}; invoke(t52312, NM(229), SITE(32776), t52313, uint32_t(1)); }); }) : Value((-1.0))); Value u_29236 = (equal(named_29235, Value(4.0)) ? Value(0.6) : (less(named_29235, Value(0.0), 3) ? Value(0.1) : ({ const Value t52314[] = {Value(function(w3238, "", 1, {K2_29225}, 2)), i_29229}; call(G.lot_3312, undefined, t52314, uint32_t(2)); }))); double w_29237 = (num(W9_29230) - 2.4);

if (less(u_29236, Value(0.28), 0)) {
{
double fl_29262 = (9.0 + double(i32((num(({ const Value t52315[] = {Value(2.0)}; call(r4_29227, undefined, t52315, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29263 = (3.4 + (fl_29262 * 3.3)); Value wall6_29264 = ({ const Value t52316[] = {({ Value t52318 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52318, double(i32((num(({ const Value t52317[] = {Value(3.0)}; call(r4_29227, undefined, t52317, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52316, uint32_t(1)); });
(void)({ const Value t52319 = P15_29226; ({ const Value t52320[] = {Value(0.0), Value(0.0), Value(w_29237), Value(h4_29263), wall6_29264}; invoke(t52319, NM(476), SITE(32777), t52320, uint32_t(5)); }); });
(void)f3240(0.0, w_29237, 4.0, i_29229, P15_29226, K2_29225, L5_29232, mat5_29228);
(void)f3239(0.4, 3.6, (w_29237 - 0.8), (h4_29263 - 4.0), 7.0, fl_29262, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29229, c2_29233, P15_29226, K2_29225, L5_29232);
if (less(named_29235, Value(0.0), 3)) {
{
(void)({ const Value t52321 = P15_29226; ({ const Value t52322[] = {Value((w_29237 * 0.3)), Value(h4_29263), Value((w_29237 * 0.4)), Value(2.6), wall6_29264}; invoke(t52321, NM(476), SITE(32778), t52322, uint32_t(5)); }); });
(void)({ const Value t52323 = P15_29226; ({ const Value t52324[] = {Value((w_29237 * 0.1)), Value((h4_29263 + 2.6)), Value((w_29237 * 0.8)), Value(2.4), ({ const Value t52325[] = {({ Value t52327 = G.STRONG_3088; element(t52327, double(i32((num(({ const Value t52326[] = {Value(5.0)}; call(r4_29227, undefined, t52326, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52325, uint32_t(1)); })}; invoke(t52323, NM(476), SITE(32779), t52324, uint32_t(5)); }); });
(void)({ const Value t52328 = P15_29226; ({ const Value t52329[] = {element(listed({TX(2217), TX(2218), TX(2219), TX(2220)}), named_29235), Value((w_29237 / 2.0)), Value((h4_29263 + 3.1)), Value(1.5), ({ const Value t52330 = K2_29225; ({ const Value t52331[] = {G.WHITE16_3285, Value(0.95)}; invoke(t52330, NM(555), SITE(32780), t52331, uint32_t(2)); }); })}; invoke(t52328, NM(39), SITE(32781), t52329, uint32_t(5)); }); });
if (less(get(L5_29232, NM(65), SITE(32782)), Value(0.01), 1)) {
(void)({ const Value t52332[] = {K2_29225, ({ const Value t52333 = P15_29226; ({ const Value t52334[] = {Value((w_29237 / 2.0))}; invoke(t52333, NM(477), SITE(32783), t52334, uint32_t(1)); }); }), ({ const Value t52335 = P15_29226; ({ const Value t52336[] = {Value((h4_29263 + 3.8))}; invoke(t52335, NM(560), SITE(32784), t52336, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29226, NM(302), SITE(32785))))), G.WARM17_3286, Value((0.3 * num(get(L5_29232, NM(65), SITE(32786)))))}; call(G.glow3_3175, undefined, t52332, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52337 = P15_29226; ({ const Value t52338[] = {listed({listed({listed({Value((w_29237 / 2.0)), Value(h4_29263)}), listed({Value((w_29237 / 2.0)), Value((h4_29263 + 9.0))})})}), ({ const Value t52339[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29228, undefined, t52339, uint32_t(1)); }), Value(1.2)}; invoke(t52337, NM(210), SITE(32787), t52338, uint32_t(3)); }); });
}
}
} else {
if (less(u_29236, Value(0.46), 0)) {
{
double h4_29265 = (46.0 + (40.0 * num(({ const Value t52340[] = {Value(2.0)}; call(r4_29227, undefined, t52340, uint32_t(1)); })))); Value glass3_29266 = ({ const Value t52341[] = {({ Value t52343 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52343, double(i32((num(({ const Value t52342[] = {Value(3.0)}; call(r4_29227, undefined, t52342, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52341, uint32_t(1)); });
(void)({ const Value t52344 = P15_29226; ({ const Value t52345[] = {Value((-0.6)), Value(0.0), Value((w_29237 + 1.2)), Value(5.0), ({ const Value t52346[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29228, undefined, t52346, uint32_t(1)); })}; invoke(t52344, NM(476), SITE(32788), t52345, uint32_t(5)); }); });
(void)f3240((-0.4), (w_29237 + 0.8), 3.0, i_29229, P15_29226, K2_29225, L5_29232, mat5_29228);
(void)({ const Value t52347 = P15_29226; ({ const Value t52348[] = {(less(({ const Value t52349[] = {Value(4.0)}; call(r4_29227, undefined, t52349, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29265)}), listed({Value((w_29237 * 0.55)), Value((h4_29265 + 5.0))}), listed({Value((w_29237 - 1.0)), Value(h4_29265)}), listed({Value((w_29237 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29265)}), listed({Value((w_29237 - 1.0)), Value((h4_29265 + 7.0))}), listed({Value((w_29237 - 1.0)), Value(5.0)})})), glass3_29266}; invoke(t52347, NM(562), SITE(32789), t52348, uint32_t(2)); }); });
(void)f3239(1.4, 5.4, (w_29237 - 2.8), (h4_29265 - 7.0), 6.0, double(i32((h4_29265 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29229, c2_29233, P15_29226, K2_29225, L5_29232);
(void)({ const Value t52350 = P15_29226; ({ const Value t52351[] = {({ const Value t52352 = global(NM(122), SITE(32790)); ({ const Value t52353[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3241, "", 2, {Value(w_29237), Value(h4_29265)}, 2))}; invoke(t52352, NM(123), SITE(32791), t52353, uint32_t(2)); }); }), ({ const Value t52354 = K2_29225; ({ const Value t52355[] = {get(K2_29225, NM(49), SITE(32792)), Value(0.22)}; invoke(t52354, NM(555), SITE(32793), t52355, uint32_t(2)); }); }), Value(0.7)}; invoke(t52350, NM(210), SITE(32794), t52351, uint32_t(3)); }); });
}
} else {
if (less(u_29236, Value(0.66), 0)) {
{
Value wall6_29269 = ({ const Value t52356[] = {({ Value t52358 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52358, double(i32((num(({ const Value t52357[] = {Value(2.0)}; call(r4_29227, undefined, t52357, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52356, uint32_t(1)); }); Value rim4_29270 = ({ const Value t52359[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29228, undefined, t52359, uint32_t(1)); }); double h4_29271 = 13.4;
(void)({ const Value t52360 = P15_29226; ({ const Value t52361[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29271)}), listed({Value((w_29237 - 3.0)), Value(h4_29271)}), listed({Value(w_29237), Value(h4_29271), Value(w_29237), Value((h4_29271 - 3.0))}), listed({Value(w_29237), Value(0.0)})}), wall6_29269}; invoke(t52360, NM(747), SITE(32795), t52361, uint32_t(2)); }); });
(void)f3240(0.0, w_29237, 4.0, i_29229, P15_29226, K2_29225, L5_29232, mat5_29228);
{ double f3_29272 = 1.0;
for (; (f3_29272 < 4.0); (f3_29272 = (f3_29272 + 1.0))) {
{
(void)({ const Value t52363 = P15_29226; ({ const Value t52364[] = {Value((-0.3)), Value(((f3_29272 * 3.3) + 0.2)), Value((w_29237 + 0.5)), Value(0.4), rim4_29270, Value(false)}; invoke(t52363, NM(476), SITE(32796), t52364, uint32_t(6)); }); });
(void)({ double t52365 = ((f3_29272 * 3.3) + 0.8); Value t52366 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3239(0.6, t52365, (w_29237 - 1.4), 2.5, 7.0, 1.0, t52366, (20.0 + f3_29272), i_29229, c2_29233, P15_29226, K2_29225, L5_29232); });
}
} }
(void)({ const Value t52367 = P15_29226; ({ const Value t52368[] = {Value((w_29237 * 0.36)), Value(h4_29271), Value((w_29237 * 0.22)), Value(3.4), wall6_29269}; invoke(t52367, NM(476), SITE(32797), t52368, uint32_t(5)); }); });
(void)({ const Value t52369 = P15_29226; ({ const Value t52370[] = {listed({listed({listed({Value((w_29237 * 0.47)), Value((h4_29271 + 3.4))}), listed({Value((w_29237 * 0.47)), Value((h4_29271 + 7.0))})})}), ({ const Value t52371[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29228, undefined, t52371, uint32_t(1)); }), Value(1.2)}; invoke(t52369, NM(210), SITE(32798), t52370, uint32_t(3)); }); });
if (equal(named_29235, Value(4.0))) {
(void)({ const Value t52372 = P15_29226; ({ const Value t52373[] = {TX(2221), Value((w_29237 * 0.47)), Value((h4_29271 + 1.0)), Value(1.0), ({ const Value t52374 = K2_29225; ({ const Value t52375[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52374, NM(555), SITE(32799), t52375, uint32_t(2)); }); })}; invoke(t52372, NM(39), SITE(32800), t52373, uint32_t(5)); }); });
}
}
} else {
if (less(u_29236, Value(0.82), 0)) {
{
{ double e_29273 = 0.0;
for (; (e_29273 < 3.0); (e_29273 = (e_29273 + 1.0))) {
{
double a2_29274 = (e_29273 * 7.2); Value q2_29275 = ({ Value t52378 = G.STRONG_3088; element(t52378, double(i32((num(({ const Value t52377[] = {Value((10.0 + e_29273))}; call(r4_29227, undefined, t52377, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52379 = P15_29226; ({ const Value t52380[] = {Value(a2_29274), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52381[] = {q2_29275}; call(mat5_29228, undefined, t52381, uint32_t(1)); })}; invoke(t52379, NM(476), SITE(32801), t52380, uint32_t(5)); }); });
if (less(get(P15_29226, NM(302), SITE(32802)), Value(4.0), 1)) {
(void)({ const Value t52382 = P15_29226; ({ const Value t52383[] = {({ const Value t52384 = global(NM(122), SITE(32803)); ({ const Value t52385[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3242, "", 2, {Value(a2_29274)}, 2))}; invoke(t52384, NM(123), SITE(32804), t52385, uint32_t(2)); }); }), ({ const Value t52386[] = {K2_29225, Value(0.13)}; call(G.shade8_3292, undefined, t52386, uint32_t(2)); }), Value(0.6)}; invoke(t52382, NM(210), SITE(32805), t52383, uint32_t(3)); }); });
}
(void)({ const Value t52387 = P15_29226; ({ const Value t52388[] = {Value((a2_29274 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52389 = K2_29225; ({ const Value t52390[] = {({ const Value t52391 = K2_29225; ({ const Value t52392[] = {({ const Value t52393 = L5_29232; ({ const Value t52394[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52393, NM(193), SITE(32806), t52394, uint32_t(1)); }); }), G.WARM17_3286, Value((0.75 * num(get(L5_29232, NM(65), SITE(32807)))))}; invoke(t52391, NM(556), SITE(32808), t52392, uint32_t(3)); }); })}; invoke(t52389, NM(555), SITE(32809), t52390, uint32_t(1)); }); })}; invoke(t52387, NM(476), SITE(32810), t52388, uint32_t(5)); }); });
(void)({ const Value t52395 = P15_29226; ({ const Value t52396[] = {listed({listed({Value((a2_29274 + 0.3)), Value(2.2)}), listed({Value(a2_29274), Value(2.9)}), listed({Value((a2_29274 + 3.9)), Value(2.9)}), listed({Value((a2_29274 + 3.7)), Value(2.2)})}), ({ const Value t52397[] = {({ Value t52399 = G.STRONG_3088; element(t52399, double(i32((num(({ const Value t52398[] = {Value((20.0 + e_29273))}; call(r4_29227, undefined, t52398, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52397, uint32_t(1)); })}; invoke(t52395, NM(562), SITE(32811), t52396, uint32_t(2)); }); });
(void)({ const Value t52400 = P15_29226; ({ const Value t52401[] = {Value((a2_29274 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52402[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29228, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(476), SITE(32812), t52401, uint32_t(5)); }); });
(void)({ const Value t52403 = P15_29226; ({ const Value t52404[] = {({ Value t52405 = listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2226), TX(2227)}); element(t52405, Jmod(double(i32(num(add(i_29229, Value(e_29273)))) & i32(255.0)), 6.0)); }), Value((a2_29274 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52406 = K2_29225; ({ const Value t52407[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52406, NM(555), SITE(32813), t52407, uint32_t(2)); }); })}; invoke(t52403, NM(39), SITE(32814), t52404, uint32_t(5)); }); });
if ((less(({ const Value t52408[] = {Value((30.0 + e_29273))}; call(r4_29227, undefined, t52408, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52409[] = {K2_29225, add(i_29229, Value(e_29273))}; call(G.day10_3080, undefined, t52409, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52410 = K2_29225; ({ const Value t52411[] = {add(add(X_29231, Value(a2_29274)), Value(1.8)), Value(60.0), ({ Obj* t52412 = object(2); copyInto(t52412, ({ const Value t52413 = K2_29225; ({ const Value t52414[] = {add(i_29229, Value(e_29273))}; invoke(t52413, NM(631), SITE(32815), t52414, uint32_t(1)); }); })); t52412->put(NM(370), Value((truthy(double(i32(e_29273) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52412}; })}; invoke(t52410, NM(505), SITE(32816), t52411, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52417 = add(add(X_29231, Value(w_29237)), Value(0.6)); Value t52418 = ({ 0.0; undefined; }); f2980(K2_29225, TX(2175), t52417, Value(61.0), Value(8.0), i_29229, mat5_29228, t52418, ({ const Value t52415 = P15_29226; ({ const Value t52416[] = {Value(0.0)}; invoke(t52415, NM(560), SITE(32817), t52416, uint32_t(1)); }); })); });
}
} else {
if (less(u_29236, Value(0.93), 0)) {
{
double fl_29278 = (5.0 + double(i32((num(({ const Value t52419[] = {Value(2.0)}; call(r4_29227, undefined, t52419, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29279 = ({ const Value t52420[] = {({ Value t52422 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52422, double(i32((num(({ const Value t52421[] = {Value(3.0)}; call(r4_29227, undefined, t52421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52420, uint32_t(1)); });
(void)({ const Value t52423 = P15_29226; ({ const Value t52424[] = {Value(0.0), Value(0.0), Value(w_29237), Value(((fl_29278 * 3.0) + 0.4)), wall6_29279}; invoke(t52423, NM(476), SITE(32818), t52424, uint32_t(5)); }); });
(void)f3239(0.5, 0.4, (w_29237 - 1.0), (fl_29278 * 3.0), 6.0, fl_29278, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29229, c2_29233, P15_29226, K2_29225, L5_29232);
{ double f3_29280 = 0.0;
for (; (f3_29280 < fl_29278); (f3_29280 = (f3_29280 + 1.0))) {
{
(void)({ const Value t52426 = P15_29226; ({ const Value t52427[] = {Value(0.4), Value(((f3_29280 * 3.0) + 0.3)), Value((w_29237 * 0.4)), Value(0.9), ({ const Value t52428[] = {({ Value t52430 = G.STRONG_3088; element(t52430, double(i32((num(({ const Value t52429[] = {Value(4.0)}; call(r4_29227, undefined, t52429, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52428, uint32_t(1)); }), Value(less(get(P15_29226, NM(302), SITE(32819)), Value(4.0), 1))}; invoke(t52426, NM(476), SITE(32820), t52427, uint32_t(6)); }); });
(void)({ const Value t52431 = P15_29226; ({ const Value t52432[] = {Value((w_29237 * 0.56)), Value(((f3_29280 * 3.0) + 0.3)), Value((w_29237 * 0.4)), Value(0.9), ({ const Value t52433[] = {({ Value t52435 = G.STRONG_3088; element(t52435, double(i32((num(({ const Value t52434[] = {Value(4.0)}; call(r4_29227, undefined, t52434, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29228, undefined, t52433, uint32_t(1)); }), Value(less(get(P15_29226, NM(302), SITE(32821)), Value(4.0), 1))}; invoke(t52431, NM(476), SITE(32822), t52432, uint32_t(6)); }); });
}
} }
{ double e_29281 = 0.0;
for (; (e_29281 < 4.0); (e_29281 = (e_29281 + 1.0))) {
(void)({ const Value t52437 = P15_29226; ({ const Value t52438[] = {listed({listed({listed({Value((w_29237 * (0.1 + (0.24 * e_29281)))), Value(((fl_29278 * 3.0) + 0.4))}), listed({Value((w_29237 * (0.1 + (0.24 * e_29281)))), Value(((fl_29278 * 3.0) + 1.6))})})}), ({ const Value t52439[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29228, undefined, t52439, uint32_t(1)); }), Value(1.0)}; invoke(t52437, NM(210), SITE(32823), t52438, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52440(listed({Value(4.0), Value(12.0), Value(19.0)})); t52440.next();) { Value a2_29282 = t52440.now();
(void)({ Value t52444 = (equal(a2_29282, Value(12.0)) ? TX(2175) : TX(2176)); Value t52445 = add(X_29231, a2_29282); double t52446 = (8.0 + (2.0 * num(({ const Value t52441[] = {a2_29282}; call(r4_29227, undefined, t52441, uint32_t(1)); })))); Value t52447 = add(i_29229, a2_29282); Value t52448 = ({ 0.0; undefined; }); f2980(K2_29225, t52444, t52445, Value(61.0), Value(t52446), t52447, mat5_29228, t52448, ({ const Value t52442 = P15_29226; ({ const Value t52443[] = {Value(0.0)}; invoke(t52442, NM(560), SITE(32824), t52443, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3236(const Call& c) { (void)c;  return Value(f3236(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111252
Value w3300(const Call& c) { (void)c;   const double X_29824 = num(c.fn->held_()[0]); const double G22_29818 = num(c.fn->held_()[1]); const Value wide4_29815 = c.fn->held_()[2];  Value q2_29828 = c[0]; 
return Value(((equal(get(q2_29828, NM(83), SITE(33535)), TX(616)) && less(get(q2_29828, NM(493), SITE(33536)), Value(90.0), 0)) && ({ double t53528 = std::fabs(((X_29824 + (G22_29818 / 2.0)) - num(get(q2_29828, NM(103), SITE(33537))))); less(Value(t53528), add(({ const Value t53527 = element(wide4_29815, get(q2_29828, NM(478), SITE(33538))); truthy(t53527) ? t53527 : Value(12.0); }), Value((G22_29818 * 0.4))), 0); })));
}
// function 111841
Value w3332(const Call& c) { (void)c;   const Value c2_30073 = c.fn->held_()[0];   
return ({ const Value t54132 = c2_30073; invoke(t54132, NM(204), SITE(33838), nullptr, uint32_t(0)); });
}
// col 116617
Value f3401(Value q2_30730, Value K2_30715) { 
double n3_30731 = (0.5 * num(get(get(K2_30715, NM(207), SITE(34746)), NM(65), SITE(34747))));
return ({ const Value t55720 = K2_30715; ({ const Value t55721[] = {({ const Value t55722 = K2_30715; ({ const Value t55723[] = {({ const Value t55724 = get(K2_30715, NM(207), SITE(34748)); ({ const Value t55725[] = {q2_30730}; invoke(t55724, NM(193), SITE(34749), t55725, uint32_t(1)); }); }), ({ const Value t55726 = q2_30730; ({ const Value t55727[] = {Value(function(w3402, "", 1, {}, 2))}; invoke(t55726, NM(16), SITE(34750), t55727, uint32_t(1)); }); }), Value(n3_30731)}; invoke(t55722, NM(556), SITE(34751), t55723, uint32_t(3)); }); })}; invoke(t55720, NM(555), SITE(34752), t55721, uint32_t(1)); }); });
}
Value w3401(const Call& c) { (void)c; const Value K2_30715 = c.fn->held_()[0]; return Value(f3401(c[0], K2_30715)); }
// table8 117391
Value f3493(Value K2_31273, Value Q6_31274, double X_31275, double z_31276, bool taken2_31277) { Globals& G = *now_; 
if (truthy(get(K2_31273, NM(1720), SITE(35540)))) {
return undefined;
}
double m3_31278 = ({ Value t56940 = get(K2_31273, NM(116), SITE(35541)); (num(t56940) / num(add(Value(z_31276), get(K2_31273, NM(587), SITE(35542))))); }); Value P15_31279 = ({ const Value t56941[] = {K2_31273, ({ const Value t56942 = K2_31273; ({ const Value t56943[] = {Value(X_31275), Value(z_31276)}; invoke(t56942, NM(592), SITE(35543), t56943, uint32_t(2)); }); }), ({ const Value t56944 = K2_31273; ({ const Value t56945[] = {add(({ const Value t56946 = Q6_31274; ({ const Value t56947[] = {Value(X_31275)}; invoke(t56946, NM(640), SITE(35544), t56947, uint32_t(1)); }); }), Value(0.3)), Value(z_31276)}; invoke(t56944, NM(593), SITE(35545), t56945, uint32_t(2)); }); }), Value(m3_31278), ({ const Value t56948 = K2_31273; ({ const Value t56949[] = {get(K2_31273, NM(49), SITE(35546)), Value(0.6)}; invoke(t56948, NM(555), SITE(35547), t56949, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56941, uint32_t(5)); });
(void)({ const double t56950 = 0.8; set(get(K2_31273, NM(186), SITE(35548)), NM(290), Value(t56950), SITE(35549)); t56950; });
for (Walk t56951(listed({Value((-1.0)), Value(1.0)})); t56951.next();) { Value s2_31282 = t56951.now();
(void)({ const Value t56952 = P15_31279; ({ const Value t56953[] = {listed({listed({listed({Value((num(s2_31282) * 0.75)), Value(0.0)}), listed({Value((num(s2_31282) * 0.75)), Value(0.46)}), listed({Value((num(s2_31282) * 1.02)), Value(0.46)}), listed({Value((num(s2_31282) * 1.06)), Value(0.95)})})}), f3494(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31273), Value(Jmax(1.0, (0.06 * m3_31278)))}; invoke(t56952, NM(210), SITE(35550), t56953, uint32_t(3)); }); });
}
if (taken2_31277) {
{
double id_31283 = std::floor((num(({ const Value t56954[] = {Value(double(i32((X_31275 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t56954, uint32_t(2)); })) * 1000000.0));
(void)f3442(K2_31273, Value((X_31275 - 0.8)), Value(z_31276), ({ Obj* t56955 = object(5); copyInto(t56955, f3439(Value(id_31283))); t56955->put(NM(361), element(listed({TX(1463), TX(1464), TX(1619)}), Jmod(id_31283, 3.0))); t56955->put(NM(370), Value(1.0)); t56955->put(NM(508), Value(0.0)); t56955->put(NM(80), Value(id_31283)); Value{t56955}; }), -0.0);
if (truthy(Jmod(id_31283, 4.0))) {
(void)f3442(K2_31273, Value((X_31275 + 0.8)), Value(z_31276), ({ Obj* t56956 = object(5); copyInto(t56956, f3439(Value((id_31283 + 3.0)))); t56956->put(NM(361), element(listed({TX(1464), TX(1463)}), Jmod(id_31283, 2.0))); t56956->put(NM(370), Value((-1.0))); t56956->put(NM(508), Value(0.0)); t56956->put(NM(80), Value((id_31283 + 2.0))); Value{t56956}; }), 0.0);
}
}
}
(void)({ const Value t56957 = P15_31279; ({ const Value t56958[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3494(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31273), Value(true)}; invoke(t56957, NM(476), SITE(35551), t56958, uint32_t(6)); }); });
(void)({ const Value t56959 = P15_31279; ({ const Value t56960[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3494(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31273), Value(Jmax(1.0, (0.07 * m3_31278)))}; invoke(t56959, NM(210), SITE(35552), t56960, uint32_t(3)); }); });
return undefined;
}
// isles 117827
Value f3537(Value K2_31555, Value Q6_31556, Value z_31557, Value fog_31558) { Globals& G = *now_; 
const Value t57683 = K2_31555; needObject(t57683); Value c2_31559 = get(t57683, NM(186), SITE(35925)); double G22_31560 = 210.0;
const Value t57685 = listOf(({ const Value t57684[] = {K2_31555, z_31557, Value(90.0)}; call(G.span3_3681, undefined, t57684, uint32_t(3)); })); Value x02_31561 = element(t57685, 0.0); Value x12_31562 = element(t57685, 1.0);
{ Box* i_31563 = box(Value(std::floor((num(x02_31561) / G22_31560))));
for (bool t57686 = false;; t57686 = true) { if (t57686) { i_31563 = box(i_31563->v); (i_31563->v = Value((num(i_31563->v) + 1.0)));
 } if (!({ Value t57687 = i_31563->v; less(t57687, Value(std::ceil((num(x12_31562) / G22_31560))), 2); })) break;
{

if (less(f3538(0.0, Q6_31556, z_31557, i_31563), Value(0.72), 1)) {
continue;
}
double X_31565 = (num(({ Value t57688 = add(i_31563->v, Value(0.3)); add(t57688, Value((0.4 * num(f3538(1.0, Q6_31556, z_31557, i_31563))))); })) * G22_31560); double w_31566 = (34.0 + (30.0 * num(f3538(2.0, Q6_31556, z_31557, i_31563)))); double g_31567 = ({ Value t57691 = ({ const Value t57689 = Q6_31556; ({ const Value t57690[] = {Value(X_31565)}; invoke(t57689, NM(640), SITE(35926), t57690, uint32_t(1)); }); }); (num(t57691) - G.DEEP2_3717); });
if ((less(Value((X_31565 - w_31566)), add(({ const Value t57692 = Q6_31556; ({ const Value t57693[] = {z_31557}; invoke(t57692, NM(60), SITE(35927), t57693, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31565 + w_31566) > (num(({ const Value t57694 = Q6_31556; ({ const Value t57695[] = {z_31557}; invoke(t57694, NM(129), SITE(35928), t57695, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31568 = ({ Value t57696 = get(K2_31555, NM(116), SITE(35929)); (num(t57696) / num(add(z_31557, get(K2_31555, NM(587), SITE(35930))))); }); Value P15_31569 = ({ const Value t57697[] = {K2_31555, ({ const Value t57698 = K2_31555; ({ const Value t57699[] = {Value(X_31565), z_31557}; invoke(t57698, NM(592), SITE(35931), t57699, uint32_t(2)); }); }), ({ const Value t57700 = K2_31555; ({ const Value t57701[] = {Value(g_31567), z_31557}; invoke(t57700, NM(593), SITE(35932), t57701, uint32_t(2)); }); }), Value(m3_31568), ({ const Value t57702 = K2_31555; ({ const Value t57703[] = {get(K2_31555, NM(49), SITE(35933)), Value(0.5)}; invoke(t57702, NM(555), SITE(35934), t57703, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57697, uint32_t(5)); }); Value D11_31571 = Value(array());
{ double e_31574 = (-1.0);
for (; (e_31574 <= 1.0); (e_31574 = (e_31574 + 1.0))) {
{
Value kind3_31575 = ({ Value t57705 = listed({TX(2337), TX(1105), TX(2338), TX(2339)}); element(t57705, double(i32((num(f3538((4.0 + e_31574), Q6_31556, z_31557, i_31563)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57706 = e_31574; !truthy(t57706) ? Value(t57706) : Value(less(f3538((7.0 + e_31574), Q6_31556, z_31557, i_31563), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57707 = D11_31571; ({ const Value t57708[] = {listed({Value((X_31565 + ((e_31574 * w_31566) * 0.56))), made(SHAPE(549), {kind3_31575, Value(Jround((equal(kind3_31575, TX(2337)) ? 30.0 : 15.0))), Value(Jround(({ double t57709 = (truthy(e_31574) ? 16.0 : 26.0); (t57709 + (34.0 * num(f3538((9.0 + e_31574), Q6_31556, z_31557, i_31563)))); }))), Value(double(i32((num(f3538((12.0 + e_31574), Q6_31556, z_31557, i_31563)) * 99.0)) | i32(0.0)))})})}; invoke(t57707, NM(2), SITE(35935), t57708, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31555, NM(1720), SITE(35936)))) {
(void)({ const Value t57710 = K2_31555; ({ const Value t57711[] = {TX(2340), made(SHAPE(576), {Value(X_31565), z_31557, Value(w_31566)})}; invoke(t57710, NM(1720), SITE(35937), t57711, uint32_t(2)); }); });
}
(void)({ const Value t57712 = c2_31559; invoke(t57712, NM(35), SITE(35938), nullptr, uint32_t(0)); });
(void)({ const Value t57713 = c2_31559; invoke(t57713, NM(119), SITE(35939), nullptr, uint32_t(0)); });
(void)({ const Value t57714 = c2_31559; ({ const Value t57715[] = {get(get(K2_31555, NM(476), SITE(35940)), NM(7), SITE(35941)), ({ const Value t57716 = P15_31569; ({ const Value t57717[] = {Value(0.0)}; invoke(t57716, NM(560), SITE(35942), t57717, uint32_t(1)); }); }), Value(({ Value t57718 = get(K2_31555, NM(595), SITE(35943)); (num(t57718) - num(get(get(K2_31555, NM(476), SITE(35944)), NM(7), SITE(35945)))); })), Value(900.0)}; invoke(t57714, NM(120), SITE(35946), t57715, uint32_t(4)); }); });
(void)({ const Value t57719 = c2_31559; invoke(t57719, NM(121), SITE(35947), nullptr, uint32_t(0)); });
for (Walk t57720(D11_31571); t57720.next();) { const Value t57721 = listOf(t57720.now()); Value x_31576 = element(t57721, 0.0); Value d_31577 = element(t57721, 1.0);
(void)f3415(K2_31555, Q6_31556, d_31577, x_31576, z_31557, Value((g_31567 - 3.0)), made(SHAPE(551), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57722 = c2_31559; invoke(t57722, NM(40), SITE(35948), nullptr, uint32_t(0)); });
(void)({ const Value t57723 = P15_31569; ({ const Value t57724[] = {listed({listed({Value(((-w_31566) * 1.15)), Value(0.0)}), listed({Value((-w_31566)), Value(3.4), Value(((-w_31566) * 0.6)), Value(3.2)}), listed({Value((w_31566 * 0.6)), Value(3.4)}), listed({Value(w_31566), Value(3.2), Value((w_31566 * 1.15)), Value(0.0)})}), f3539(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31555, fog_31558, z_31557)}; invoke(t57723, NM(747), SITE(35949), t57724, uint32_t(2)); }); });
(void)({ const Value t57725 = P15_31569; ({ const Value t57726[] = {Value((-w_31566)), Value(2.6), Value((2.0 * w_31566)), Value(0.9), f3539(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31555, fog_31558, z_31557), Value(false)}; invoke(t57725, NM(476), SITE(35950), t57726, uint32_t(6)); }); });
for (Walk t57727(D11_31571); t57727.next();) { const Value t57728 = listOf(t57727.now()); Value x_31578 = element(t57728, 0.0); Value d_31579 = element(t57728, 1.0);
(void)f3415(K2_31555, Q6_31556, d_31579, x_31578, z_31557, Value((g_31567 + 3.0)), undefined);
}
{ double e_31580 = 0.0;
for (; (e_31580 < 7.0); (e_31580 = (e_31580 + 1.0))) {
{
double x_31581 = (X_31565 + (((num(f3538((20.0 + e_31580), Q6_31556, z_31557, i_31563)) - 0.5) * 2.0) * w_31566)); double sd_31582 = double(i32((num(f3538((30.0 + e_31580), Q6_31556, z_31557, i_31563)) * 9.0)) | i32(0.0));
(void)({ const Value t57730[] = {K2_31555, glue({TX(2341), Value(sd_31582)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57731 = K2_31555; ({ const Value t57732[] = {Value(x_31581), z_31557}; invoke(t57731, NM(592), SITE(35951), t57732, uint32_t(2)); }); }), ({ const Value t57733 = K2_31555; ({ const Value t57734[] = {Value((g_31567 + 3.0)), z_31557}; invoke(t57733, NM(593), SITE(35952), t57734, uint32_t(2)); }); }), Value(m3_31568), Value(function(w3540, "", 1, {Value(sd_31582)}, 2))}; call(G.lay2_7772, undefined, t57730, uint32_t(9)); });
}
} }
(void)({ const Value t57737 = ({ const Value t57735 = K2_31555; ({ const Value t57736[] = {G.WARM21_3624, Value(0.9)}; invoke(t57735, NM(555), SITE(35953), t57736, uint32_t(2)); }); }); set(c2_31559, NM(27), t57737, SITE(35954)); t57737; });
{ double e_31584 = (-5.0);
for (; (e_31584 <= 5.0); (e_31584 = (e_31584 + 1.0))) {
(void)({ const Value t57739 = c2_31559; ({ const Value t57740[] = {({ const Value t57741 = P15_31569; ({ const Value t57742[] = {Value(((e_31584 * w_31566) * 0.19))}; invoke(t57741, NM(477), SITE(35955), t57742, uint32_t(1)); }); }), ({ const Value t57743 = P15_31569; ({ const Value t57744[] = {Value(2.2)}; invoke(t57743, NM(560), SITE(35956), t57744, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57739, NM(46), SITE(35957), t57740, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// lockWalls 119097
Value f3637(Value K2_32296) { Globals& G = *now_; 
for (Walk t59240(({ const Value t59241[] = {K2_32296}; call(G.seen2_3761, undefined, t59241, uint32_t(1)); })); t59240.next();) { Value q2_32297 = t59240.now();
{
Value S44_32298 = ({ const Value t59242[] = {get(K2_32296, NM(500), SITE(36974)), q2_32297}; call(G.lockState_3597, undefined, t59242, uint32_t(2)); }); const Value t59243 = K2_32296; needObject(t59243); Value c2_32299 = get(t59243, NM(186), SITE(36975)); Value f3_32300 = get(t59243, NM(116), SITE(36976)); Value dz_32301 = get(t59243, NM(587), SITE(36977)); Value PX_32302 = get(t59243, NM(592), SITE(36978)); Value PY_32303 = get(t59243, NM(593), SITE(36979)); Value world_32304 = get(t59243, NM(500), SITE(36980)); double m1_32305 = (num(f3_32300) / num(add(G.Z1_3748, dz_32301))); double m0_32306 = (num(f3_32300) / num(add(G.Z0_3747, dz_32301))); double a2_32308 = ({ Value t59244 = get(q2_32297, NM(60), SITE(36981)); Jmax(num(t59244), (num(get(K2_32296, NM(498), SITE(36982))) - 14.0)); }); double b_32309 = ({ Value t59245 = get(q2_32297, NM(129), SITE(36983)); Jmin(num(t59245), num(add(get(K2_32296, NM(499), SITE(36984)), Value(14.0)))); }); bool stone3_32310 = !equal(get(q2_32297, NM(83), SITE(36985)), TX(273)); Value cold3_32311 = ({ const Value t59246[] = {Value(0.0)}; call(G.tone_3758, undefined, t59246, uint32_t(1)); });
if (!stone3_32310) {
(void)f3643(K2_32296, q2_32297, a2_32308, b_32309);
} else {
(void)f3646(K2_32296, q2_32297, a2_32308, b_32309);
}
{ double i_32313 = 0.0;
for (; ({ double t59248 = i_32313; less(Value(t59248), get(q2_32297, NM(1711), SITE(36986)), 0); }); (i_32313 = (i_32313 + 1.0))) {
{
Value x02_32314 = ({ Value t59249 = get(q2_32297, NM(1710), SITE(36987)); element(t59249, i_32313); }); Value x12_32315 = ({ Value t59250 = get(q2_32297, NM(1710), SITE(36988)); element(t59250, (i_32313 + 1.0)); });
if ((less(x12_32315, Value(a2_32308), 0) || less(x02_32314, Value(b_32309), 1))) {
continue;
}
Value p_32316 = ({ Value t59251 = get(S44_32298, NM(124), SITE(36989)); element(t59251, i_32313); }); Value T6_32317 = (truthy(get(q2_32297, NM(271), SITE(36990))) ? ({ const Value t59252[] = {p_32316}; call(G.tone_3758, undefined, t59252, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32318 = Jround(({ double t59253 = (num(x12_32315) - num(x02_32314)); (t59253 / G.P12_3755); })); double W9_32319 = ((num(x12_32315) - num(x02_32314)) / n3_32318); Value u_32320 = ({ const Value t59254[] = {q2_32297, Value(i_32313)}; call(G.role_3759, undefined, t59254, uint32_t(2)); });
{ double j_32327 = 0.0;
for (; (j_32327 < n3_32318); (j_32327 = (j_32327 + 1.0))) {
{
Value X_32328 = add(x02_32314, Value(((j_32327 + 0.5) * W9_32319))); Value k_32329 = ({ const Value t59256[] = {q2_32297, Value(i_32313), Value(j_32327)}; call(G.panelAt_3770, undefined, t59256, uint32_t(3)); }); double sd_32330 = (equal(k_32329, TX(2355)) ? i_32313 : ({ double t59263 = Jmod(num(({ Value t59259 = ({ Value t59258 = ({ const Value t59257[] = {q2_32297}; call(G.sum2_3771, undefined, t59257, uint32_t(1)); }); add(t59258, Value((i_32313 * 5.0))); }); add(t59259, Value(j_32327)); })), 8.0); (t59263 + (!equal(k_32329, TX(2354)) ? 0.0 : (equal(({ Value t59261; t59261 = ({ const Value t59262 = get(q2_32297, NM(1709), SITE(36992)); if (t59262.none()) goto L59260; get(t59262, NM(83), SITE(36993)); }); L59260: t59261; }), TX(1992)) ? 8.0 : (less(get(q2_32297, NM(271), SITE(36991)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32328, Value(7.0)), Value(a2_32308), 0) || ((num(X_32328) - 7.0) > b_32309))) {
continue;
}
Value x_32331 = ({ const Value t59264[] = {X_32328, G.Z1_3748}; call(PX_32302, undefined, t59264, uint32_t(2)); }); Value y_32332 = ({ const Value t59265[] = {f3638(X_32328, world_32304), G.Z1_3748}; call(PY_32303, undefined, t59265, uint32_t(2)); });
(void)({ const Value t59266[] = {K2_32296, glue({TX(2356), k_32329, TX(254), Value(sd_32330)}), Value(12.02), Value(0.0), Value(G.H4_3749), x_32331, y_32332, Value(((m1_32305 * W9_32319) / 12.0)), Value(function(w3639, "", 1, {k_32329, Value(sd_32330)}, 2)), Value(0.3)}; call(G.lay2_7772, undefined, t59266, uint32_t(10)); });
(void)f3640(K2_32296, q2_32297, S44_32298, Value(i_32313), k_32329, X_32328, x_32331, y_32332, ((m1_32305 * W9_32319) / 12.0), p_32316, T6_32317);
}
} }
double l_32321 = Jmax(num(x02_32314), a2_32308); double r4_32322 = Jmin(num(x12_32315), b_32309); double beat3_32323 = ((std::fabs(num(({ Value t59267 = get(S44_32298, NM(550), SITE(36995)); element(t59267, i_32313); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32296, NM(502), SITE(36994))) * 7.0)))) : 0.0);
(void)({ const Value t59268 = c2_32299; invoke(t59268, NM(119), SITE(36996), nullptr, uint32_t(0)); });
(void)({ const Value t59269 = c2_32299; ({ const Value t59270[] = {({ const Value t59271[] = {Value(l_32321), G.Z1_3748}; call(PX_32302, undefined, t59271, uint32_t(2)); }), ({ const Value t59272[] = {({ Value t59273 = f3638(Value(l_32321), world_32304); add(t59273, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32303, undefined, t59272, uint32_t(2)); })}; invoke(t59269, NM(326), SITE(36997), t59270, uint32_t(2)); }); });
(void)({ const Value t59274 = c2_32299; ({ const Value t59275[] = {({ const Value t59276[] = {Value(r4_32322), G.Z1_3748}; call(PX_32302, undefined, t59276, uint32_t(2)); }), ({ const Value t59277[] = {({ Value t59278 = f3638(Value(r4_32322), world_32304); add(t59278, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32303, undefined, t59277, uint32_t(2)); })}; invoke(t59274, NM(276), SITE(36998), t59275, uint32_t(2)); }); });
(void)({ const Value t59279 = c2_32299; ({ const Value t59280[] = {({ const Value t59281[] = {Value(r4_32322), G.Z1_3748}; call(PX_32302, undefined, t59281, uint32_t(2)); }), ({ const Value t59282[] = {f3638(Value(r4_32322), world_32304), G.Z1_3748}; call(PY_32303, undefined, t59282, uint32_t(2)); })}; invoke(t59279, NM(276), SITE(36999), t59280, uint32_t(2)); }); });
(void)({ const Value t59283 = c2_32299; ({ const Value t59284[] = {({ const Value t59285[] = {Value(l_32321), G.Z1_3748}; call(PX_32302, undefined, t59285, uint32_t(2)); }), ({ const Value t59286[] = {f3638(Value(l_32321), world_32304), G.Z1_3748}; call(PY_32303, undefined, t59286, uint32_t(2)); })}; invoke(t59283, NM(276), SITE(37000), t59284, uint32_t(2)); }); });
(void)({ const Value t59287 = c2_32299; invoke(t59287, NM(277), SITE(37001), nullptr, uint32_t(0)); });
{ double j_32334 = 0.0;
for (; (j_32334 < n3_32318); (j_32334 = (j_32334 + 1.0))) {
if (equal(({ const Value t59289[] = {q2_32297, Value(i_32313), Value(j_32334)}; call(G.panelAt_3770, undefined, t59289, uint32_t(3)); }), TX(610))) {
for (Walk t59290(listed({Value((-5.1)), Value(0.5)})); t59290.next();) { Value e_32335 = t59290.now();
{
Value X_32336 = add(add(x02_32314, Value(((j_32334 + 0.5) * W9_32319))), e_32335);
if ((less(add(X_32336, Value(5.0)), Value(l_32321), 0) || less(X_32336, Value(r4_32322), 1))) {
continue;
}
Value y_32337 = ({ const Value t59291[] = {add(f3638(X_32336, world_32304), Value(4.75)), G.Z1_3748}; call(PY_32303, undefined, t59291, uint32_t(2)); }); double h4_32338 = (3.0 * m1_32305);
(void)({ const Value t59292 = c2_32299; ({ const Value t59293[] = {({ const Value t59294[] = {X_32336, G.Z1_3748}; call(PX_32302, undefined, t59294, uint32_t(2)); }), y_32337}; invoke(t59292, NM(326), SITE(37002), t59293, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32299; ({ const Value t59296[] = {({ const Value t59297[] = {X_32336, G.Z1_3748}; call(PX_32302, undefined, t59297, uint32_t(2)); }), add(y_32337, Value(h4_32338))}; invoke(t59295, NM(276), SITE(37003), t59296, uint32_t(2)); }); });
(void)({ const Value t59298 = c2_32299; ({ const Value t59299[] = {({ const Value t59300[] = {add(X_32336, Value(4.6)), G.Z1_3748}; call(PX_32302, undefined, t59300, uint32_t(2)); }), add(y_32337, Value(h4_32338))}; invoke(t59298, NM(276), SITE(37004), t59299, uint32_t(2)); }); });
(void)({ const Value t59301 = c2_32299; ({ const Value t59302[] = {({ const Value t59303[] = {add(X_32336, Value(4.6)), G.Z1_3748}; call(PX_32302, undefined, t59303, uint32_t(2)); }), y_32337}; invoke(t59301, NM(276), SITE(37005), t59302, uint32_t(2)); }); });
(void)({ const Value t59304 = c2_32299; invoke(t59304, NM(277), SITE(37006), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59307 = ({ const Value t59305 = K2_32296; ({ const Value t59306[] = {T6_32317, Value(((0.06 + (0.2 * (1.0 - num(p_32316)))) + (0.08 * beat3_32323)))}; invoke(t59305, NM(555), SITE(37007), t59306, uint32_t(2)); }); }); set(c2_32299, NM(27), t59307, SITE(37008)); t59307; });
(void)({ const Value t59308 = c2_32299; ({ const Value t59309[] = {TX(194)}; invoke(t59308, NM(204), SITE(37009), t59309, uint32_t(1)); }); });
(void)({ const Value t59310 = c2_32299; invoke(t59310, NM(119), SITE(37010), nullptr, uint32_t(0)); });
(void)({ const Value t59311 = c2_32299; ({ const Value t59312[] = {({ const Value t59313[] = {Value(l_32321), G.Z0_3747}; call(PX_32302, undefined, t59313, uint32_t(2)); }), ({ const Value t59314[] = {({ Value t59315 = f3638(Value(l_32321), world_32304); add(t59315, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32303, undefined, t59314, uint32_t(2)); })}; invoke(t59311, NM(326), SITE(37011), t59312, uint32_t(2)); }); });
(void)({ const Value t59316 = c2_32299; ({ const Value t59317[] = {({ const Value t59318[] = {Value(r4_32322), G.Z0_3747}; call(PX_32302, undefined, t59318, uint32_t(2)); }), ({ const Value t59319[] = {({ Value t59320 = f3638(Value(r4_32322), world_32304); add(t59320, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32303, undefined, t59319, uint32_t(2)); })}; invoke(t59316, NM(276), SITE(37012), t59317, uint32_t(2)); }); });
(void)({ const Value t59321 = c2_32299; ({ const Value t59322[] = {({ const Value t59323[] = {Value(r4_32322), G.Z1_3748}; call(PX_32302, undefined, t59323, uint32_t(2)); }), ({ const Value t59324[] = {({ Value t59325 = f3638(Value(r4_32322), world_32304); add(t59325, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32303, undefined, t59324, uint32_t(2)); })}; invoke(t59321, NM(276), SITE(37013), t59322, uint32_t(2)); }); });
(void)({ const Value t59326 = c2_32299; ({ const Value t59327[] = {({ const Value t59328[] = {Value(l_32321), G.Z1_3748}; call(PX_32302, undefined, t59328, uint32_t(2)); }), ({ const Value t59329[] = {({ Value t59330 = f3638(Value(l_32321), world_32304); add(t59330, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32303, undefined, t59329, uint32_t(2)); })}; invoke(t59326, NM(276), SITE(37014), t59327, uint32_t(2)); }); });
(void)({ const Value t59331 = c2_32299; invoke(t59331, NM(277), SITE(37015), nullptr, uint32_t(0)); });
(void)({ const Value t59333 = ({ const Value t59332[] = {K2_32296, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32317}; call(G.lit5_3757, undefined, t59332, uint32_t(4)); }); set(c2_32299, NM(27), t59333, SITE(37016)); t59333; });
(void)({ const Value t59334 = c2_32299; invoke(t59334, NM(204), SITE(37017), nullptr, uint32_t(0)); });
double zl_32324 = 33.0; Value y02_32325 = ({ const Value t59335[] = {Value((num(({ Value t59336 = f3638(Value(l_32321), world_32304); add(t59336, Value(G.H4_3749)); })) - 0.06)), Value(zl_32324)}; call(PY_32303, undefined, t59335, uint32_t(2)); }); Value y12_32326 = ({ const Value t59337[] = {Value((num(({ Value t59338 = f3638(Value(r4_32322), world_32304); add(t59338, Value(G.H4_3749)); })) - 0.06)), Value(zl_32324)}; call(PY_32303, undefined, t59337, uint32_t(2)); });
(void)({ const Value t59339 = c2_32299; invoke(t59339, NM(119), SITE(37018), nullptr, uint32_t(0)); });
{ double X_32339 = (std::ceil((l_32321 / 6.0)) * 6.0);
for (; (X_32339 < r4_32322); (void)(X_32339 = (X_32339 + 6.0))) {
{
if ((({ double t59341 = (X_32339 - 1.9); less(Value(t59341), add(x02_32314, Value(1.0)), 0); }) || ({ double t59342 = (X_32339 + 1.9); (t59342 > (num(x12_32315) - 1.0)); }))) {
continue;
}
(void)({ const Value t59343 = c2_32299; ({ const Value t59344[] = {({ const Value t59345[] = {Value((X_32339 - 1.9)), Value(zl_32324)}; call(PX_32302, undefined, t59345, uint32_t(2)); }), ({ const Value t59346[] = {Value((num(({ Value t59347 = f3638(Value(X_32339), world_32304); add(t59347, Value(G.H4_3749)); })) - 0.06)), Value(zl_32324)}; call(PY_32303, undefined, t59346, uint32_t(2)); })}; invoke(t59343, NM(326), SITE(37019), t59344, uint32_t(2)); }); });
(void)({ const Value t59348 = c2_32299; ({ const Value t59349[] = {({ const Value t59350[] = {Value((X_32339 + 1.9)), Value(zl_32324)}; call(PX_32302, undefined, t59350, uint32_t(2)); }), ({ const Value t59351[] = {Value((num(({ Value t59352 = f3638(Value(X_32339), world_32304); add(t59352, Value(G.H4_3749)); })) - 0.06)), Value(zl_32324)}; call(PY_32303, undefined, t59351, uint32_t(2)); })}; invoke(t59348, NM(276), SITE(37020), t59349, uint32_t(2)); }); });
}
} }
(void)({ const Value t59357 = ({ const Value t59353 = K2_32296; ({ const Value t59354[] = {({ const Value t59355 = K2_32296; ({ const Value t59356[] = {T6_32317, G.WHITE21_3751, Value(0.45)}; invoke(t59355, NM(556), SITE(37021), t59356, uint32_t(3)); }); }), Value(0.95)}; invoke(t59353, NM(555), SITE(37022), t59354, uint32_t(2)); }); }); set(c2_32299, NM(289), t59357, SITE(37023)); t59357; });
(void)({ const double t59358 = Jmax(1.4, (0.14 * m0_32306)); set(c2_32299, NM(290), Value(t59358), SITE(37024)); t59358; });
(void)({ const Value t59359 = c2_32299; invoke(t59359, NM(291), SITE(37025), nullptr, uint32_t(0)); });
(void)({ const Value t59362 = ({ const Value t59360 = K2_32296; ({ const Value t59361[] = {T6_32317, Value(0.22)}; invoke(t59360, NM(555), SITE(37026), t59361, uint32_t(2)); }); }); set(c2_32299, NM(289), t59362, SITE(37027)); t59362; });
(void)({ const double t59363 = Jmax(5.0, (0.7 * m0_32306)); set(c2_32299, NM(290), Value(t59363), SITE(37028)); t59363; });
(void)({ const Value t59364 = c2_32299; invoke(t59364, NM(291), SITE(37029), nullptr, uint32_t(0)); });
(void)({ y02_32325; undefined; });
(void)({ y12_32326; undefined; });
(void)({ u_32320; undefined; });
}
} }
for (Walk t59365(get(q2_32297, NM(1710), SITE(37030))); t59365.next();) { Value x_32340 = t59365.now();
if ((less(x_32340, Value((a2_32308 - 4.0)), 1) && less(x_32340, Value((b_32309 + 4.0)), 0))) {
(void)f3648(K2_32296, q2_32297, S44_32298, x_32340);
}
}
(void)({ cold3_32311; undefined; });
}
}
return undefined;
}
// function 120516
Value w3695(const Call& c) { (void)c;     Value v_32750 = c[0]; 
return Value((num(v_32750) * 0.62));
}
// function 121136
Value w3729(const Call& c) { (void)c;   const Value c2_33020 = c.fn->held_()[0];  Value p_33030 = c[0]; Value e_33031 = c[1]; 
return ({ const Value t60918 = c2_33020; const Value t60919 = element(t60918, (truthy(e_33031) ? TX(257) : TX(258))); ({ const Value t60920[] = {element(p_33030, 0.0), element(p_33030, 1.0)}; call(t60919, t60918, t60920, uint32_t(2)); }); });
}
// function 122460
Value w3768(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33320 = c.fn->held_()[0];  Value e_33321 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33320, Value(((num(e_33321) * G.TAU54_3883) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33320, Value(((num(e_33321) * G.TAU54_3883) / 3.0))))))))})});
}
// put7 123161
Value f3831(Value K3_33855, Value P16_33856, double x_33845, double g_33817, Box* e_33850, double hh_33847, double SW_33826, Value s2_33808, bool white2_33851, Value q2_33852, Value on14_33822, bool tired2_33853) { Globals& G = *now_; 
return ({ const Value t62721[] = {K3_33855, P16_33856, Value(x_33845), Value(((g_33817 + 0.3) + (num(e_33850->v) * hh_33847))), Value(SW_33826), Value((hh_33847 - 0.14)), ({ const Value t62722[] = {get(G.WORD_3901, NM(226), SITE(38964)), ({ const Value t62723[] = {s2_33808, e_33850->v, Value(63.0)}; call(G.hash_268, undefined, t62723, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62722, uint32_t(2)); }), (white2_33851 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33852), made(SHAPE(620), {Value(true), Value((num(on14_33822) * (tired2_33853 ? (0.4 + (0.6 * (less(({ const Value t62724[] = {Value(std::floor((num(get(K3_33855, NM(502), SITE(38965))) * 6.0))), s2_33808}; call(G.hash_268, undefined, t62724, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_33851 ? q2_33852 : null), Value((white2_33851 ? 0.0 : (truthy(double(i32(num(e_33850->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate5_3910, undefined, t62721, uint32_t(9)); });
}
Value w3831(const Call& c) { (void)c; const double x_33845 = num(c.fn->held_()[0]); const double g_33817 = num(c.fn->held_()[1]); Box* e_33850 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_33847 = num(c.fn->held_()[3]); const double SW_33826 = num(c.fn->held_()[4]); const Value s2_33808 = c.fn->held_()[5]; const bool white2_33851 = truthy(c.fn->held_()[6]); const Value q2_33852 = c.fn->held_()[7]; const Value on14_33822 = c.fn->held_()[8]; const bool tired2_33853 = truthy(c.fn->held_()[9]); return Value(f3831(c[0], c[1], x_33845, g_33817, e_33850, hh_33847, SW_33826, s2_33808, white2_33851, q2_33852, on14_33822, tired2_33853)); }
// plaza 124366
Value f3949(Value K2_34619, Value i_34620, Value T6_34621) { Globals& G = *now_; 
Value P15_34622 = ({ const Value t64772[] = {K2_34619, T6_34621}; call(G.at10_4012, undefined, t64772, uint32_t(2)); }); Value f3_34623 = ({ const Value t64773[] = {K2_34619}; call(G.near6_3171, undefined, t64773, uint32_t(1)); }); const Value t64774 = K2_34619; needObject(t64774); Value L5_34624 = get(t64774, NM(207), SITE(39917)); Value s2_34625 = get(i_34620, NM(492), SITE(39918));
(void)({ const Value t64775 = P15_34622; ({ const Value t64776[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64777[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34623, undefined, t64777, uint32_t(1)); })}; invoke(t64775, NM(476), SITE(39919), t64776, uint32_t(5)); }); });
(void)({ const Value t64778 = P15_34622; ({ const Value t64779[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64780 = K2_34619; ({ const Value t64781[] = {({ const Value t64782 = K2_34619; ({ const Value t64783[] = {({ const Value t64784 = K2_34619; ({ const Value t64785[] = {({ const Value t64786 = L5_34624; ({ const Value t64787[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64786, NM(193), SITE(39920), t64787, uint32_t(1)); }); }), get(L5_34624, NM(579), SITE(39921)), Value(0.35)}; invoke(t64784, NM(556), SITE(39922), t64785, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64788[] = {K2_34619}; call(G.eve3_3904, undefined, t64788, uint32_t(1)); }))))}; invoke(t64782, NM(556), SITE(39923), t64783, uint32_t(3)); }); })}; invoke(t64780, NM(555), SITE(39924), t64781, uint32_t(1)); }); })}; invoke(t64778, NM(476), SITE(39925), t64779, uint32_t(5)); }); });
(void)({ const Value t64789 = P15_34622; ({ const Value t64790[] = {({ const Value t64791 = global(NM(122), SITE(39926)); ({ const Value t64792[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3950, "", 2, {}, 2))}; invoke(t64791, NM(123), SITE(39927), t64792, uint32_t(2)); }); }), ({ const Value t64793[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34623, undefined, t64793, uint32_t(1)); }), Value(1.2)}; invoke(t64789, NM(210), SITE(39928), t64790, uint32_t(3)); }); });
(void)({ const Value t64794 = P15_34622; ({ const Value t64795[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64796[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34623, undefined, t64796, uint32_t(1)); })}; invoke(t64794, NM(476), SITE(39929), t64795, uint32_t(5)); }); });
(void)({ const Value t64797 = P15_34622; ({ const Value t64798[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64799 = K2_34619; ({ const Value t64800[] = {({ const Value t64801 = K2_34619; ({ const Value t64802[] = {({ const Value t64803 = L5_34624; ({ const Value t64804[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64803, NM(193), SITE(39930), t64804, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64805[] = {K2_34619}; call(G.eve3_3904, undefined, t64805, uint32_t(1)); })))))}; invoke(t64801, NM(556), SITE(39931), t64802, uint32_t(3)); }); })}; invoke(t64799, NM(555), SITE(39932), t64800, uint32_t(1)); }); })}; invoke(t64797, NM(476), SITE(39933), t64798, uint32_t(5)); }); });
const Value t64806 = K2_34619; needObject(t64806); Value c2_34626 = get(t64806, NM(186), SITE(39934));
(void)({ const double t64807 = Jmax(2.0, (0.55 * num(get(P15_34622, NM(302), SITE(39935))))); set(c2_34626, NM(290), Value(t64807), SITE(39936)); t64807; });
(void)({ const Value t64809 = ({ const Value t64808[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34623, undefined, t64808, uint32_t(1)); }); set(c2_34626, NM(289), t64809, SITE(39937)); t64809; });
(void)({ const Value t64810 = c2_34626; invoke(t64810, NM(119), SITE(39938), nullptr, uint32_t(0)); });
(void)({ const Value t64811 = c2_34626; ({ const Value t64812[] = {({ const Value t64813 = P15_34622; ({ const Value t64814[] = {Value((-9.6))}; invoke(t64813, NM(477), SITE(39939), t64814, uint32_t(1)); }); }), ({ const Value t64815 = P15_34622; ({ const Value t64816[] = {Value(2.9)}; invoke(t64815, NM(560), SITE(39940), t64816, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34622, NM(302), SITE(39941))))), Value((2.4 * num(get(P15_34622, NM(302), SITE(39942))))), Value(0.5), Value(0.0), Value(G.TAU54_3883)}; invoke(t64811, NM(324), SITE(39943), t64812, uint32_t(7)); }); });
(void)({ const Value t64817 = c2_34626; invoke(t64817, NM(291), SITE(39944), nullptr, uint32_t(0)); });
(void)({ const double t64818 = 0.9; set(c2_34626, NM(290), Value(t64818), SITE(39945)); t64818; });
(void)({ const Value t64819[] = {K2_34619, P15_34622, listed({listed({Value((-19.5)), Value(8.0), TX(2444)}), listed({Value(9.6), Value(7.0), TX(2444)}), listed({Value(14.4), Value(8.4), TX(2444)}), listed({Value(19.6), Value(7.4), TX(2431)})}), s2_34625}; call(G.trees_4017, undefined, t64819, uint32_t(4)); });
for (Walk t64820(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t64820.next();) { Value a2_34630 = t64820.now();
(void)({ const Value t64821 = P15_34622; ({ const Value t64822[] = {Value((num(a2_34630) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t64823[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34623, undefined, t64823, uint32_t(1)); })}; invoke(t64821, NM(476), SITE(39946), t64822, uint32_t(5)); }); });
}
Value t_34627 = ({ const Value t64824[] = {K2_34619}; call(G.hourOf_3893, undefined, t64824, uint32_t(1)); });
if ((less(t_34627, Value(7.0), 1) && less(t_34627, Value(21.0), 0))) {
(void)({ const Value t64825[] = {K2_34619, add(get(i_34620, NM(103), SITE(39947)), Value(4.0)), Value((num(get(i_34620, NM(493), SITE(39948))) - 0.6)), Value((4.0 + ((less(t_34627, Value(11.5), 1) && less(t_34627, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34625, Value(26.0), made(SHAPE(637), {TX(2487)})}; call(G.crowd3_4014, undefined, t64825, uint32_t(7)); });
}
return undefined;
}
Value w3949(const Call& c) { (void)c;  return Value(f3949(c[0], c[1], c[2])); }
// school2 124513
Value f3963(Value K2_34733, Value i_34734, Value T6_34735) { Globals& G = *now_; 
Value P15_34736 = ({ const Value t65094[] = {K2_34733, T6_34735}; call(G.at10_4012, undefined, t65094, uint32_t(2)); }); Value f3_34737 = ({ const Value t65095[] = {K2_34733}; call(G.near6_3171, undefined, t65095, uint32_t(1)); }); const Value t65096 = K2_34733; needObject(t65096); Value L5_34738 = get(t65096, NM(207), SITE(40050)); Value s2_34739 = get(i_34734, NM(492), SITE(40051));
(void)({ const Value t65097 = P15_34736; ({ const Value t65098[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65099[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34737, undefined, t65099, uint32_t(1)); })}; invoke(t65097, NM(476), SITE(40052), t65098, uint32_t(5)); }); });
(void)({ const Value t65100[] = {K2_34733, P15_34736, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34739, made(SHAPE(615), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3911, undefined, t65100, uint32_t(10)); });
for (Walk t65101(listed({Value(3.7), Value(7.4), Value(11.1)})); t65101.next();) { Value y_34741 = t65101.now();
(void)({ const Value t65102 = P15_34736; ({ const Value t65103[] = {Value((-26.2)), y_34741, Value(40.4), Value(0.3), ({ const Value t65104[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34737, undefined, t65104, uint32_t(1)); }), Value(false)}; invoke(t65102, NM(476), SITE(40053), t65103, uint32_t(6)); }); });
}
(void)({ const Value t65105 = P15_34736; ({ const Value t65106[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65107[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34737, undefined, t65107, uint32_t(1)); })}; invoke(t65105, NM(476), SITE(40054), t65106, uint32_t(5)); }); });
(void)({ const Value t65108 = P15_34736; ({ const Value t65109[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65110 = K2_34733; ({ const Value t65111[] = {({ const Value t65112 = K2_34733; ({ const Value t65113[] = {({ const Value t65114 = L5_34738; ({ const Value t65115[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65114, NM(193), SITE(40055), t65115, uint32_t(1)); }); }), G.WHITE25_3884, Value(0.3)}; invoke(t65112, NM(556), SITE(40056), t65113, uint32_t(3)); }); })}; invoke(t65110, NM(555), SITE(40057), t65111, uint32_t(1)); }); })}; invoke(t65108, NM(349), SITE(40058), t65109, uint32_t(4)); }); });
Value h4_34740 = ({ const Value t65116[] = {K2_34733}; call(G.hourOf_3893, undefined, t65116, uint32_t(1)); });
(void)({ const Value t65117 = P15_34736; ({ const Value t65118[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65119 = (num(h4_34740) / 12.0); (t65119 * G.TAU54_3883); })) * 0.5))), Value((12.8 + (std::cos(({ double t65120 = (num(h4_34740) / 12.0); (t65120 * G.TAU54_3883); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65121 = Jmod(num(h4_34740), 1.0); (t65121 * G.TAU54_3883); })) * 0.8))), Value((12.8 + (std::cos(({ double t65122 = Jmod(num(h4_34740), 1.0); (t65122 * G.TAU54_3883); })) * 0.8)))})})}), ({ const Value t65123[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34737, undefined, t65123, uint32_t(1)); }), Value(1.2)}; invoke(t65117, NM(210), SITE(40059), t65118, uint32_t(3)); }); });
(void)({ const Value t65124 = P15_34736; ({ const Value t65125[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65126[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34737, undefined, t65126, uint32_t(1)); })}; invoke(t65124, NM(747), SITE(40060), t65125, uint32_t(2)); }); });
(void)({ const Value t65127 = P15_34736; ({ const Value t65128[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65129[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34737, undefined, t65129, uint32_t(1)); })}; invoke(t65127, NM(476), SITE(40061), t65128, uint32_t(5)); }); });
(void)({ const Value t65130[] = {K2_34733, P15_34736, listed({listed({Value((-31.0)), Value(7.0), TX(1820)}), listed({Value((-27.0)), Value(6.4), TX(1820)}), listed({Value((-20.0)), Value(6.8), TX(1820)}), listed({Value((-13.0)), Value(6.2), TX(1820)}), listed({Value(2.0), Value(6.6), TX(1820)}), listed({Value(9.0), Value(6.4), TX(1820)})}), s2_34739}; call(G.trees_4017, undefined, t65130, uint32_t(4)); });
(void)({ const Value t65131 = P15_34736; ({ const Value t65132[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65133[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34737, undefined, t65133, uint32_t(1)); })}; invoke(t65131, NM(476), SITE(40062), t65132, uint32_t(5)); }); });
if (((less(h4_34740, Value(8.0), 1) && less(h4_34740, Value(16.5), 0)) && less(get(get(K2_34733, NM(501), SITE(40063)), NM(489), SITE(40064)), Value(0.1), 0))) {
(void)({ const Value t65134[] = {K2_34733, add(get(i_34734, NM(103), SITE(40065)), Value(8.0)), Value((num(get(i_34734, NM(493), SITE(40066))) - 3.0)), Value(6.0), s2_34739, Value(20.0), made(SHAPE(645), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34739)) & i32(1.0))) ? TX(2520) : TX(1452)), TX(2521), TX(2522)})}; call(G.crowd3_4014, undefined, t65134, uint32_t(7)); });
}
return undefined;
}
Value w3963(const Call& c) { (void)c;  return Value(f3963(c[0], c[1], c[2])); }
// function 125861
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35053 = c.fn->held_()[0]; const Value b_35054 = c.fn->held_()[1]; const Value world_35046 = c.fn->held_()[2];  Value X_35055 = c[0]; 
return ({ const bool t66098 = (less(X_35055, a2_35053, 1) && less(X_35055, b_35054, 0)); !t66098 ? Value(t66098) : ({ const Value t66097[] = {world_35046, X_35055}; call(G.noiseAt_1811, undefined, t66097, uint32_t(2)); }); });
}
// Q6 129360
Value f4076(Value a2_35719, Value b_35720, Value c2_35721, Value d_35722, Value col_35723, Value L5_35702) { Globals& G = *now_; 
return ({ const Value t67234 = L5_35702; ({ const Value t67235[] = {a2_35719, b_35720, c2_35721, d_35722, col_35723, Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67234, NM(1749), SITE(41213), t67235, uint32_t(10)); }); });
}
// function 129675
Value w4116(const Call& c) { (void)c;   const Value l_36051 = c.fn->held_()[0]; const Value A3_36050 = c.fn->held_()[1]; const Value i_36052 = c.fn->held_()[2]; const Value N8_35962 = c.fn->held_()[3];  Value v_36053 = c[0]; Value j_36054 = c[1]; 
return ((less(j_36054, Value(4.0), 0) || less(j_36054, Value((num(lengthOf(l_36051, SITE(41633))) - 4.0)), 3)) ? v_36053 : Value(f4113(A3_36050, i_36052, j_36054, N8_35962)));
}
// damp 129859
Value f4179(Value e_36246, Value o_36221, Value sc_36217) { Globals& G = *now_; 
return ({ const Value t68126[] = {(truthy(get(o_36221, NM(48), SITE(42014))) ? ({ const Value t68127 = sc_36217; ({ const Value t68128[] = {listed({Value(204.0), Value(192.0), Value(172.0)})}; invoke(t68127, NM(584), SITE(42010), t68128, uint32_t(1)); }); }) : ({ const Value t68129 = sc_36217; ({ const Value t68130[] = {({ const Value t68131[] = {get(get(e_36246, NM(1195), SITE(42011)), NM(186), SITE(42012)), listed({Value(96.0), Value(88.0), Value(70.0)}), Value(0.5)}; call(G.mixc7_4190, undefined, t68131, uint32_t(3)); }), Value(0.4)}; invoke(t68129, NM(584), SITE(42013), t68130, uint32_t(2)); }); })), get(get(e_36246, NM(1195), SITE(42015)), NM(259), SITE(42016))}; call(G.dim5_4191, undefined, t68126, uint32_t(2)); });
}
Value w4179(const Call& c) { (void)c; const Value o_36221 = c.fn->held_()[0]; const Value sc_36217 = c.fn->held_()[1]; return Value(f4179(c[0], o_36221, sc_36217)); }
// function 130161
Value w4217(const Call& c) { (void)c;   const double X_36628 = num(c.fn->held_()[0]);  Value q2_36645 = c[0]; 
return Value(((X_36628 > (num(get(q2_36645, NM(103), SITE(42427))) - 14.0)) && less(Value(X_36628), add(get(q2_36645, NM(101), SITE(42428)), Value(14.0)), 0)));
}
// function 130197
Value w4229(const Call& c) { (void)c;     Value q2_36744 = c[0]; 
return Value(equal(element(q2_36744, 0.0), TX(542)));
}
// r4 130444
Value f4274(Value e_37082, Value sc_37055, Box* X_37071) { Globals& G = *now_; 
return ({ const Value t69473[] = {get(get(sc_37055, NM(4), SITE(42878)), NM(492), SITE(42879)), add(Value(1860.0), e_37082), Value(Jround((num(X_37071->v) * 4.0)))}; call(G.hash_268, undefined, t69473, uint32_t(3)); });
}
// function 130493
Value w4288(const Call& c) { (void)c;   const Value P15_37139 = c.fn->held_()[0];  Value e_37152 = c[0]; 
return ({ Value t69594 = add(get(get(P15_37139, NM(1195), SITE(42973)), NM(123), SITE(42974)), Value(0.6)); add(t69594, Value((num(e_37152) * 3.4))); });
}
// function 130493
Value w4289(const Call& c) { (void)c;   const Value P15_37139 = c.fn->held_()[0];  Value d_37153 = c[0]; 
return Value(less(d_37153, get(get(P15_37139, NM(1195), SITE(42975)), NM(428), SITE(42976)), 0));
}
// slab3 130953
Value f4320(Value T6_37368, Value sc_37369, Value L5_37370, Value i_37371, Value S44_37372) { Globals& G = *now_; 
const Value t69937 = T6_37368; needObject(t69937); Value a2_37373 = get(t69937, NM(60), SITE(43244)); Value box11_37374 = get(t69937, NM(476), SITE(43245)); Value m3_37375 = get(i_37371, NM(103), SITE(43246)); Value R6_37376 = ({ const Value t69938[] = {S44_37372}; call(G.rimOf_1272, undefined, t69938, uint32_t(1)); }); Value n3_37377 = lengthOf(R6_37376, SITE(43247)); double mid6_37380 = (num(({ Value t69939 = get(S44_37372, NM(1085), SITE(43248)); add(t69939, get(S44_37372, NM(1086), SITE(43249))); })) / 2.0);
if (truthy(get(S44_37372, NM(654), SITE(43250)))) {
{
Value y_37384 = ({ Value t69942 = ({ const Value t69940 = S44_37372; ({ const Value t69941[] = {Value(mid6_37380)}; invoke(t69940, NM(140), SITE(43251), t69941, uint32_t(1)); }); }); add(t69942, get(S44_37372, NM(174), SITE(43252))); }); Value r4_37385 = add(y_37384, get(S44_37372, NM(654), SITE(43253))); Value x02_37386 = add(m3_37375, get(S44_37372, NM(60), SITE(43254))); Value x12_37387 = add(m3_37375, get(S44_37372, NM(129), SITE(43255))); double N8_37388 = (less(element(get(S44_37372, NM(13), SITE(43256)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t69943(listed({listed({Value((num(get(S44_37372, NM(1085), SITE(43257))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37372, NM(1086), SITE(43258)), Value(0.3)), Value(0.84), Value(3.0)})})); t69943.next();) { const Value t69944 = listOf(t69943.now()); Value o_37391 = element(t69944, 0.0); Value k_37392 = element(t69944, 1.0); Value q2_37393 = element(t69944, 2.0);
{ double e_37394 = 0.0;
for (; (e_37394 < N8_37388); (e_37394 = (e_37394 + 1.0))) {
{
Value s2_37395 = ({ const Value t69946[] = {Value((num(x02_37386) - 0.3)), add(x12_37387, Value(0.3)), Value((e_37394 / N8_37388))}; call(G.mix3_265, undefined, t69946, uint32_t(3)); }); Value t_37396 = ({ const Value t69947[] = {Value((num(x02_37386) - 0.3)), add(x12_37387, Value(0.3)), Value(((e_37394 + 1.0) / N8_37388))}; call(G.mix3_265, undefined, t69947, uint32_t(3)); });
Value l_37397 = listed({({ const Value t69948[] = {s2_37395, o_37391, Value((num(y_37384) - 0.12))}; call(a2_37373, undefined, t69948, uint32_t(3)); }), ({ const Value t69949[] = {t_37396, o_37391, Value((num(y_37384) - 0.12))}; call(a2_37373, undefined, t69949, uint32_t(3)); }), ({ const Value t69950[] = {t_37396, Value(mid6_37380), r4_37385}; call(a2_37373, undefined, t69950, uint32_t(3)); }), ({ const Value t69951[] = {s2_37395, Value(mid6_37380), r4_37385}; call(a2_37373, undefined, t69951, uint32_t(3)); })});
(void)({ const Value t69952 = L5_37370; ({ Arr* t69953 = array(3); spread(t69953, (truthy(q2_37393) ? l_37397 : ({ const Value t69954 = l_37397; invoke(t69954, NM(59), SITE(43259), nullptr, uint32_t(0)); }))); t69953->push(f4322(({ const Value t69955[] = {get(S44_37372, NM(13), SITE(43260)), Value((num(k_37392) * f4323(add(Value(e_37394), q2_37393))))}; call(G.dim6_4271, undefined, t69955, uint32_t(2)); }), sc_37369)); t69953->push(Value(3.0)); const Value t69953r = invoke(t69952, NM(1749), SITE(43261), t69953->a, uint32_t(t69953->n)); keep(t69953); t69953r; }); });
}
} }
}
for (Walk t69956(listed({listed({x02_37386, Value(0.92)}), listed({x12_37387, Value(0.72)})})); t69956.next();) { const Value t69957 = listOf(t69956.now()); Value x_37398 = element(t69957, 0.0); Value k_37399 = element(t69957, 1.0);
(void)({ const Value t69958 = L5_37370; ({ const Value t69959[] = {({ const Value t69960[] = {x_37398, get(S44_37372, NM(1085), SITE(43262)), y_37384}; call(a2_37373, undefined, t69960, uint32_t(3)); }), ({ const Value t69961[] = {x_37398, get(S44_37372, NM(1086), SITE(43263)), y_37384}; call(a2_37373, undefined, t69961, uint32_t(3)); }), ({ const Value t69962[] = {x_37398, Value(mid6_37380), Value((num(r4_37385) - 0.05))}; call(a2_37373, undefined, t69962, uint32_t(3)); }), ({ const Value t69963[] = {x_37398, Value(mid6_37380), Value((num(r4_37385) - 0.05))}; call(a2_37373, undefined, t69963, uint32_t(3)); }), ({ const Value t69964[] = {get(S44_37372, NM(452), SITE(43264)), k_37399}; call(G.dim6_4271, undefined, t69964, uint32_t(2)); }), Value(3.0)}; invoke(t69958, NM(1749), SITE(43265), t69959, uint32_t(6)); }); });
}
}
} else {
{ double e_37400 = 1.0;
for (; ({ double t69966 = e_37400; (t69966 < (num(n3_37377) - 2.0)); }); (void)(e_37400 = (e_37400 + 2.0))) {
(void)({ const Value t69967 = L5_37370; ({ const Value t69968[] = {({ Value t69969 = element(R6_37376, (e_37400 + 2.0)); f4321(t69969, get(S44_37372, NM(174), SITE(43266)), a2_37373, m3_37375, S44_37372); }), ({ Value t69970 = element(R6_37376, (e_37400 + 1.0)); f4321(t69970, get(S44_37372, NM(174), SITE(43267)), a2_37373, m3_37375, S44_37372); }), ({ Value t69971 = element(R6_37376, e_37400); f4321(t69971, get(S44_37372, NM(174), SITE(43268)), a2_37373, m3_37375, S44_37372); }), ({ Value t69972 = element(R6_37376, 0.0); f4321(t69972, get(S44_37372, NM(174), SITE(43269)), a2_37373, m3_37375, S44_37372); }), f4322(get(S44_37372, NM(13), SITE(43270)), sc_37369), Value(3.0)}; invoke(t69967, NM(1749), SITE(43271), t69968, uint32_t(6)); }); });
} }
}
{ double e_37401 = 1.0;
for (; ({ double t69974 = e_37401; (t69974 < (num(n3_37377) - 2.0)); }); (void)(e_37401 = (e_37401 + 2.0))) {
(void)({ const Value t69975[] = {T6_37368, L5_37370, m3_37375, listed({element(R6_37376, 0.0), element(R6_37376, e_37401), element(R6_37376, (e_37401 + 1.0)), element(R6_37376, (e_37401 + 2.0))}), Value(function(w4324, "", 2, {S44_37372}, 2)), get(S44_37372, NM(176), SITE(43272)), listed({get(S44_37372, NM(60), SITE(43273)), get(S44_37372, NM(129), SITE(43274)), get(S44_37372, NM(1085), SITE(43275)), get(S44_37372, NM(1086), SITE(43276))}), Value(((({ Value t69976 = get(S44_37372, NM(129), SITE(43277)); (num(t69976) - num(get(S44_37372, NM(60), SITE(43278)))); }) / 2.0) - 2.0))}; call(G.soffit_4276, undefined, t69975, uint32_t(8)); });
} }
{ double e_37404 = 0.0;
for (; less(Value(e_37404), n3_37377, 0); (e_37404 = (e_37404 + 1.0))) {
{
Value p_37405 = element(R6_37376, e_37404); Value q2_37406 = element(R6_37376, Jmod((e_37404 + 1.0), num(n3_37377))); Value k_37407 = ({ Value t69978 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t69978, Jmod(e_37404, 6.0)); });
(void)({ Value t69979 = get(S44_37372, NM(174), SITE(43279)); f4325(Value(0.0), t69979, get(S44_37372, NM(452), SITE(43280)), MISSING, S44_37372, mid6_37380, p_37405, q2_37406, L5_37370, a2_37373, m3_37375, k_37407); });
for (Walk t69980(listed({get(S44_37372, NM(49), SITE(43281)), get(S44_37372, NM(1087), SITE(43282))})); t69980.next();) { Value l_37417 = t69980.now();
if (truthy(l_37417)) {
(void)({ Value t69981 = element(l_37417, 1.0); Value t69982 = element(l_37417, 2.0); f4325(t69981, t69982, element(l_37417, 0.0), 0.02, S44_37372, mid6_37380, p_37405, q2_37406, L5_37370, a2_37373, m3_37375, k_37407); });
}
}
}
} }
for (Walk t69983(get(S44_37372, NM(1088), SITE(43283))); t69983.next();) { const Value t69984 = listOf(t69983.now()); Value x_37418 = element(t69984, 0.0); Value u_37419 = element(t69984, 1.0); Value c2_37420 = element(t69984, 2.0); Value w_37421 = element(t69984, 3.0);
{
Value y_37422 = ({ const Value t69985 = S44_37372; ({ const Value t69986[] = {Value(G.P13_4270)}; invoke(t69985, NM(140), SITE(43284), t69986, uint32_t(1)); }); });
if ((std::fabs((num(u_37419) - num(x_37418))) < 0.02)) {
(void)({ const Value t69987[] = {Value(({ Value t69988 = add(m3_37375, x_37418); (num(t69988) - (num(w_37421) / 2.0)); })), ({ Value t69989 = add(m3_37375, x_37418); add(t69989, Value((num(w_37421) / 2.0))); }), Value(({ double t69990 = G.P13_4270; (t69990 - (num(w_37421) / 2.0)); })), Value(({ double t69991 = G.P13_4270; (t69991 + (num(w_37421) / 2.0)); })), Value(0.15), y_37422, c2_37420}; call(box11_37374, undefined, t69987, uint32_t(7)); });
} else {
(void)({ const Value t69992[] = {L5_37370, a2_37373, listed({add(m3_37375, x_37418), Value(G.P13_4270), Value(0.15)}), listed({add(m3_37375, u_37419), Value(G.P13_4270), y_37422}), Value((num(w_37421) / 2.0)), c2_37420}; call(G.strut_4274, undefined, t69992, uint32_t(6)); });
}
if (truthy(get(S44_37372, NM(191), SITE(43285)))) {
(void)({ const Value t69993[] = {Value((({ Value t69994 = add(m3_37375, x_37418); (num(t69994) - (num(w_37421) / 2.0)); }) - 0.02)), add(({ Value t69995 = add(m3_37375, x_37418); add(t69995, Value((num(w_37421) / 2.0))); }), Value(0.02)), Value((({ double t69996 = G.P13_4270; (t69996 - (num(w_37421) / 2.0)); }) - 0.02)), Value((({ double t69997 = G.P13_4270; (t69997 + (num(w_37421) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37372, NM(191), SITE(43286)), 1.0), element(get(S44_37372, NM(191), SITE(43287)), 0.0)}; call(box11_37374, undefined, t69993, uint32_t(7)); });
}
}
}
return ({ const Value t69998 = S44_37372; ({ const Value t69999[] = {Value(mid6_37380)}; invoke(t69998, NM(140), SITE(43288), t69999, uint32_t(1)); }); });
}
// back6 131914
Value f4377(double k_37818, double m4_37809, double am_37775, double side__37777, double SPRING_37776, Value B14_37758) { 
double u_37819 = (-std::cos(((M_PI * k_37818) / m4_37809)));
return listed({Value((am_37775 + (side__37777 * u_37819))), Value((SPRING_37776 + ((2.95 + (num(get(B14_37758, NM(1829), SITE(43654))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37819 * u_37819)))))))});
}
// build5 132008
Value f4385(Value sc_37901, Value L5_37902, Value out10_37903, Value t_37904) { Globals& G = *now_; 
Value w_37905 = get(sc_37901, NM(4), SITE(43671)); double a2_37906 = ({ Value t70797 = get(t_37904, NM(103), SITE(43672)); Jmax(num(t70797), num(get(out10_37903, NM(103), SITE(43673)))); }); double b_37907 = ({ Value t70799 = get(t_37904, NM(101), SITE(43674)); Jmin(num(t70799), num(({ Value t70798 = get(out10_37903, NM(103), SITE(43675)); add(t70798, get(out10_37903, NM(85), SITE(43676))); }))); });
if (((b_37907 - a2_37906) < 0.05)) {
return undefined;
}
Value K2_37908 = ({ const Value t70800[] = {w_37905, t_37904}; call(G.kitOf3_1017, undefined, t70800, uint32_t(2)); }); Value C7_37909 = construct(global(NM(679), SITE(43677)), nullptr, uint32_t(0));
Value tint4_37913 = (({ Value t70801 = element(get(K2_37908, NM(189), SITE(43678)), 0.0); less(t70801, add(element(get(K2_37908, NM(189), SITE(43679)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37918 = f379(w_37905, t_37904, (a2_37906 - 4.0), (b_37907 + 4.0), K2_37908); Value holes2_37919 = ({ const Value t70802 = list5_37918; ({ const Value t70803[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70802, NM(70), SITE(43680), t70803, uint32_t(1)); }); });
Value cut3_37920 = ({ const Value t70804[] = {listed({Value(a2_37906), Value(b_37907)})}; construct(global(NM(306), SITE(43681)), t70804, uint32_t(1)); });
{ Value s2_37955 = ({ Value t70809 = get(t_37904, NM(103), SITE(43682)); add(t70809, Value((({ double t70808 = std::ceil(({ double t70807 = (a2_37906 - num(get(t_37904, NM(103), SITE(43683)))); (t70807 / (G.LAMPS2_1018 / 2.0)); })); (t70808 * G.LAMPS2_1018); }) / 2.0))); });
for (; less(s2_37955, Value(b_37907), 0); (void)(s2_37955 = ({ Value t70805 = s2_37955; add(t70805, Value((G.LAMPS2_1018 / 2.0))); }))) {
if (less(s2_37955, Value(a2_37906), 1)) {
(void)({ const Value t70810 = cut3_37920; ({ const Value t70811[] = {s2_37955}; invoke(t70810, NM(307), SITE(43684), t70811, uint32_t(1)); }); });
}
} }
for (Walk t70812(holes2_37919); t70812.next();) { Value q2_37956 = t70812.now();
for (Walk t70813(listed({Value((-1.0)), Value(1.0)})); t70813.next();) { Value e_37957 = t70813.now();
{
Value s2_37958 = ({ Value t70815 = get(q2_37956, NM(477), SITE(43685)); add(t70815, Value((num(e_37957) * num(get(({ const Value t70814[] = {q2_37956}; call(G.niche_1019, undefined, t70814, uint32_t(1)); }), NM(295), SITE(43686)))))); });
if ((less(s2_37958, Value(a2_37906), 1) && less(s2_37958, Value(b_37907), 0))) {
(void)({ const Value t70816 = cut3_37920; ({ const Value t70817[] = {s2_37958}; invoke(t70816, NM(307), SITE(43687), t70817, uint32_t(1)); }); });
}
}
}
}
Value S44_37921 = ({ const Value t70819 = ({ Arr* t70818 = array(1); spread(t70818, cut3_37920); Value{t70818}; }); ({ const Value t70820[] = {Value(function(w4394, "", 2, {}, 2))}; invoke(t70819, NM(78), SITE(43688), t70820, uint32_t(1)); }); });

Value coat3_37924 = (truthy(get(K2_37908, NM(1223), SITE(43690))) ? f4389(({ const Value t70821[] = {get(K2_37908, NM(1223), SITE(43689)), Value(0.5)}; call(G.dim9_4349, undefined, t70821, uint32_t(2)); }), tint4_37913) : f4389(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37913)); Value foot8_37925 = (truthy(get(K2_37908, NM(1223), SITE(43692))) ? f4389(({ const Value t70822[] = {({ const Value t70823[] = {get(K2_37908, NM(1223), SITE(43691)), Value(0.5)}; call(G.dim9_4349, undefined, t70823, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4350, undefined, t70822, uint32_t(3)); }), tint4_37913) : f4389(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37913)); Value roof6_37926 = f4389(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37913);
{ double i_37983 = 0.0;
for (; ({ double t70825 = (i_37983 + 1.0); less(Value(t70825), lengthOf(S44_37921, SITE(43693)), 0); }); (i_37983 = (i_37983 + 1.0))) {
{
Value s0_37984 = element(S44_37921, i_37983); Value s1_37985 = element(S44_37921, (i_37983 + 1.0)); double m3_37986 = (num(add(s0_37984, s1_37985)) / 2.0); double l0_37987 = ({ double t70826 = f4390(s0_37984, t_37904); (t70826 * f4392(m3_37986, t_37904, K2_37908)); }); double l1_37988 = ({ double t70827 = f4390(s1_37985, t_37904); (t70827 * f4392(m3_37986, t_37904, K2_37908)); }); Value p_37989 = f4386(s0_37984, C7_37909, sc_37901, out10_37903); Value q2_37990 = f4386(s1_37985, C7_37909, sc_37901, out10_37903);
(void)({ p_37989; undefined; });
(void)({ q2_37990; undefined; });
for (Walk t70828(listed({Value((-1.0)), Value(1.0)})); t70828.next();) { Value e_37991 = t70828.now();
{
Value hole5_37992 = ({ const Value t70829 = holes2_37919; ({ const Value t70830[] = {Value(function(w4397, "", 1, {e_37991, Value(m3_37986)}, 2))}; invoke(t70829, NM(208), SITE(43694), t70830, uint32_t(1)); }); }); Value H7_37993 = (truthy(hole5_37992) ? get(({ const Value t70831[] = {hole5_37992}; call(G.niche_1019, undefined, t70831, uint32_t(1)); }), NM(227), SITE(43695)) : Value(0.0));
if (!truthy(hole5_37992)) {
{
(void)({ double t70834 = G.FOOT2_4355; Value t70835 = ({ const Value t70832[] = {foot8_37925, Value((l0_37987 * 0.72))}; call(G.dim9_4349, undefined, t70832, uint32_t(2)); }); f4396(e_37991, s0_37984, s1_37985, Value(0.0), Value(t70834), 0.0, 0.0, t70835, ({ const Value t70833[] = {foot8_37925, Value((l1_37988 * 0.72))}; call(G.dim9_4349, undefined, t70833, uint32_t(2)); }), 18.0, 1.0, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t70838 = G.FOOT2_4355; double t70839 = G.PANEL4_4354; Value t70840 = ({ const Value t70836[] = {coat3_37924, Value(l0_37987)}; call(G.dim9_4349, undefined, t70836, uint32_t(2)); }); f4396(e_37991, s0_37984, s1_37985, Value(t70838), Value(t70839), 0.0, 0.0, t70840, ({ const Value t70837[] = {coat3_37924, Value(l1_37988)}; call(G.dim9_4349, undefined, t70837, uint32_t(2)); }), 18.0, 1.0, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
} else {
if (less(H7_37993, Value(G.PANEL4_4354), 0)) {
(void)({ double t70843 = G.PANEL4_4354; Value t70844 = ({ const Value t70841[] = {coat3_37924, Value(l0_37987)}; call(G.dim9_4349, undefined, t70841, uint32_t(2)); }); f4396(e_37991, s0_37984, s1_37985, H7_37993, Value(t70843), 0.0, 0.0, t70844, ({ const Value t70842[] = {coat3_37924, Value(l1_37988)}; call(G.dim9_4349, undefined, t70842, uint32_t(2)); }), 18.0, 1.0, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
(void)({ double t70847 = G.PANEL4_4354; Value t70848 = ({ const Value t70845[] = {roof6_37926, Value((0.7 * l0_37987))}; call(G.dim9_4349, undefined, t70845, uint32_t(2)); }); f4396(e_37991, s0_37984, s1_37985, Value(t70847), Value(2.75), 0.0, 0.0, t70848, ({ const Value t70846[] = {roof6_37926, Value((0.7 * l1_37988))}; call(G.dim9_4349, undefined, t70846, uint32_t(2)); }), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t70851 = (G.PANEL4_4354 - 0.04); double t70852 = (G.PANEL4_4354 + 0.08); Value t70853 = f4389(({ const Value t70849[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_37987)}; call(G.dim9_4349, undefined, t70849, uint32_t(2)); }), tint4_37913); f4396(e_37991, s0_37984, s1_37985, Value(t70851), Value(t70852), 0.05, 0.05, t70853, f4389(({ const Value t70850[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_37988)}; call(G.dim9_4349, undefined, t70850, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
if (truthy(({ const Value t70854 = get(K2_37908, NM(49), SITE(43696)); !truthy(t70854) ? t70854 : Value(!truthy(hole5_37992)); }))) {
(void)({ double t70857 = G.FOOT2_4355; double t70858 = (G.FOOT2_4355 + 0.16); Value t70859 = f4389(({ const Value t70855[] = {get(K2_37908, NM(49), SITE(43697)), Value((0.55 * l0_37987))}; call(G.dim9_4349, undefined, t70855, uint32_t(2)); }), tint4_37913); f4396(e_37991, s0_37984, s1_37985, Value(t70857), Value(t70858), 0.03, 0.03, t70859, f4389(({ const Value t70856[] = {get(K2_37908, NM(49), SITE(43698)), Value((0.55 * l1_37988))}; call(G.dim9_4349, undefined, t70856, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
(void)({ double t70862 = G.KERB4_4356; Value t70863 = f4389(({ const Value t70860[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_37987)}; call(G.dim9_4349, undefined, t70860, uint32_t(2)); }), tint4_37913); f4396(e_37991, s0_37984, s1_37985, Value(0.17), Value(0.17), 0.0, t70862, t70863, f4389(({ const Value t70861[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_37988)}; call(G.dim9_4349, undefined, t70861, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
if (!truthy(get(K2_37908, NM(1584), SITE(43699)))) {
(void)({ double t70866 = G.KERB4_4356; double t70867 = G.KERB4_4356; Value t70868 = f4389(({ const Value t70864[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_37987)}; call(G.dim9_4349, undefined, t70864, uint32_t(2)); }), tint4_37913); f4396(e_37991, s0_37984, s1_37985, Value((-0.12)), Value(0.17), t70866, t70867, t70868, f4389(({ const Value t70865[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_37988)}; call(G.dim9_4349, undefined, t70865, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
}
}
} }
if (truthy(get(K2_37908, NM(1584), SITE(43700)))) {
{ double n3_37995 = std::floor(((a2_37906 - num(get(t_37904, NM(103), SITE(43701)))) / 2.5));
for (; less(({ Value t70870 = get(t_37904, NM(103), SITE(43702)); add(t70870, Value((n3_37995 * 2.5))); }), Value((b_37907 - 0.01)), 0); (n3_37995 = (n3_37995 + 1.0))) {
{
double s2_37996 = Jmax(a2_37906, num(({ Value t70871 = get(t_37904, NM(103), SITE(43703)); add(t70871, Value((n3_37995 * 2.5))); }))); double s1_37997 = Jmin(b_37907, num(add(({ Value t70872 = get(t_37904, NM(103), SITE(43704)); add(t70872, Value((n3_37995 * 2.5))); }), Value(2.5)))); double l_37998 = f4390(Value((s2_37996 + 1.2)), t_37904);
for (Walk t70873(listed({Value((-1.0)), Value(1.0)})); t70873.next();) { Value e_37999 = t70873.now();
(void)({ double t70878 = G.KERB4_4356; double t70879 = G.KERB4_4356; Value t70880 = f4389(({ const Value t70874[] = {({ Value t70875 = get(K2_37908, NM(1584), SITE(43705)); element(t70875, double(i32(n3_37995) & i32(1.0))); }), Value((0.62 * l_37998))}; call(G.dim9_4349, undefined, t70874, uint32_t(2)); }), tint4_37913); f4396(e_37999, Value(s2_37996), Value(s1_37997), Value((-0.12)), Value(0.17), t70878, t70879, t70880, f4389(({ const Value t70876[] = {({ Value t70877 = get(K2_37908, NM(1584), SITE(43706)); element(t70877, double(i32(n3_37995) & i32(1.0))); }), Value((0.62 * l_37998))}; call(G.dim9_4349, undefined, t70876, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
} }
}
for (Walk t70881(listed({listed({get(t_37904, NM(103), SITE(43707)), Value(equal(Value(a2_37906), get(t_37904, NM(103), SITE(43708))))}), listed({get(t_37904, NM(101), SITE(43709)), Value(equal(Value(b_37907), get(t_37904, NM(101), SITE(43710))))})})); t70881.next();) { const Value t70882 = listOf(t70881.now()); Value s2_38000 = element(t70882, 0.0); Value on14_38001 = element(t70882, 1.0);
if (truthy(on14_38001)) {
{
Value p_38002 = f4386(s2_38000, C7_37909, sc_37901, out10_37903);
for (Walk t70883(listed({Value((-1.0)), Value(1.0)})); t70883.next();) { Value e_38003 = t70883.now();
{
Value o0_38004 = f4388(p_38002, e_38003); double o1_38005 = (num(o0_38004) - (num(e_38003) * G.KERB4_4356));
(void)({ const Value t70884 = L5_37902; ({ const Value t70885[] = {f4387(p_38002, o0_38004, Value((-0.5)), out10_37903), f4387(p_38002, Value(o1_38005), Value((-0.5)), out10_37903), f4387(p_38002, Value(o1_38005), Value(0.17), out10_37903), f4387(p_38002, o0_38004, Value(0.17), out10_37903), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70884, NM(1749), SITE(43711), t70885, uint32_t(6)); }); });
}
}
}
}
}
double N8_37927 = 26.0; Value SN_37930 = Value(array()); Value CS_37931 = Value(array());
{ double j_38008 = 0.0;
for (; (j_38008 <= N8_37927); (j_38008 = (j_38008 + 1.0))) {
{
(void)({ double t70888 = j_38008; ({ const double t70887 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38008) / N8_37927))), 0.92); put(SN_37930, Value(t70888), Value(t70887)); t70887; }); });
(void)({ double t70890 = j_38008; ({ const double t70889 = (-std::cos(((M_PI * j_38008) / N8_37927))); put(CS_37931, Value(t70890), Value(t70889)); t70889; }); });
}
} }


Value rowsOf2_37935 = (truthy(get(K2_37908, NM(34), SITE(43712))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38034 = listed({Value(a2_37906)});
{ Value s2_38036 = ({ Value t70895 = get(t_37904, NM(103), SITE(43713)); add(t70895, Value((({ double t70894 = (std::floor(({ double t70893 = (a2_37906 - num(get(t_37904, NM(103), SITE(43714)))); (t70893 / (G.LAMPS2_1018 / 4.0)); })) + 1.0); (t70894 * G.LAMPS2_1018); }) / 4.0))); });
for (; less(s2_38036, Value((b_37907 - 0.05)), 0); (void)(s2_38036 = ({ Value t70891 = s2_38036; add(t70891, Value((G.LAMPS2_1018 / 4.0))); }))) {
if (less(s2_38036, Value((a2_37906 + 0.05)), 1)) {
(void)({ const Value t70896 = cuts2_38034; ({ const Value t70897[] = {s2_38036}; invoke(t70896, NM(2), SITE(43715), t70897, uint32_t(1)); }); });
}
} }
(void)({ const Value t70898 = cuts2_38034; ({ const Value t70899[] = {Value(b_37907)}; invoke(t70898, NM(2), SITE(43716), t70899, uint32_t(1)); }); });
Value was_38035 = null;
for (Walk t70900(cuts2_38034); t70900.next();) { Value s2_38037 = t70900.now();
{
Value p_38038 = f4386(s2_38037, C7_37909, sc_37901, out10_37903); double r4_38039 = f4399(p_38038); double g2_38040 = f4401(p_38038); Value P15_38041 = Value(array()); Value c2_38042 = Value(array()); Value w2_38043 = Value(array()); double x_38044 = f4395(s2_38037, t_37904, K2_37908);
{ double j_38045 = 0.0;
for (; (j_38045 <= N8_37927); (j_38045 = (j_38045 + 1.0))) {
{
double o_38046 = (num(element(CS_37931, j_38045)) * r4_38039); double h4_38047 = (2.75 + (2.95 * num(element(SN_37930, j_38045)))); Value up6_38048 = ({ const Value t70902[] = {Value(((h4_38047 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70902, uint32_t(1)); }); double soot_38049 = (1.0 - ({ double t70905 = (0.16 * num(({ const Value t70903[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43717)))) | i32(0.0))), Value((1245.0 + Jmod(j_38045, 5.0))), Value(std::floor(((num(s2_38037) - num(get(t_37904, NM(103), SITE(43718)))) / 9.0)))}; call(G.hash_268, undefined, t70903, uint32_t(3)); }))); (t70905 * num(({ const Value t70904[] = {up6_38048, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70904, uint32_t(3)); }))); }));
(void)({ const Value t70906 = P15_38041; ({ const Value t70907[] = {f4387(p_38038, Value((f4398(p_38038) + o_38046)), Value(h4_38047), out10_37903)}; invoke(t70906, NM(2), SITE(43719), t70907, uint32_t(1)); }); });
(void)({ const Value t70908 = c2_38042; ({ const Value t70909[] = {({ const Value t70910[] = {roof6_37926, Value((({ double t70912 = ({ double t70911 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38048)), 1.5))); (t70911 + (0.16 * f4390(s2_38037, t_37904))); }); (t70912 + (1.15 * f4403(o_38046, h4_38047, s2_38037, t_37904, rowsOf2_37935))); }) * soot_38049))}; call(G.dim9_4349, undefined, t70910, uint32_t(2)); })}; invoke(t70908, NM(2), SITE(43720), t70909, uint32_t(1)); }); });
double f3_38050 = (j_38045 / N8_37927);
(void)({ const Value t70913 = w2_38043; ({ const Value t70914[] = {listed({Value(x_38044), ((f3_38050 < 0.5) ? ({ const Value t70915[] = {Value(2.75), Value(g2_38040), Value((f3_38050 * 2.0))}; call(G.mix3_265, undefined, t70915, uint32_t(3)); }) : add(({ const Value t70916[] = {Value(g2_38040), Value(2.75), Value(((f3_38050 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70916, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70913, NM(2), SITE(43721), t70914, uint32_t(1)); }); });
}
} }
if (truthy(was_38035)) {
{ double j_38051 = 0.0;
for (; (j_38051 < N8_37927); (j_38051 = (j_38051 + 1.0))) {
{
Value A3_38052 = was_38035;
(void)({ const Value t70918 = L5_37902; ({ Arr* t70919 = array(4); t70919->push(({ Value t70920 = get(A3_38052, NM(876), SITE(43722)); element(t70920, j_38051); })); t70919->push(({ Value t70921 = get(A3_38052, NM(186), SITE(43723)); element(t70921, j_38051); })); t70919->push(Value(18.0)); spread(t70919, ({ Value t70922 = get(A3_38052, NM(4), SITE(43724)); element(t70922, j_38051); })); const Value t70919r = invoke(t70918, NM(716), SITE(43725), t70919->a, uint32_t(t70919->n)); keep(t70919); t70919r; }); });
(void)({ const Value t70923 = L5_37902; ({ Arr* t70924 = array(4); t70924->push(element(P15_38041, j_38051)); t70924->push(element(c2_38042, j_38051)); t70924->push(Value(18.0)); spread(t70924, element(w2_38043, j_38051)); const Value t70924r = invoke(t70923, NM(716), SITE(43726), t70924->a, uint32_t(t70924->n)); keep(t70924); t70924r; }); });
(void)({ const Value t70925 = L5_37902; ({ Arr* t70926 = array(4); t70926->push(element(P15_38041, (j_38051 + 1.0))); t70926->push(element(c2_38042, (j_38051 + 1.0))); t70926->push(Value(18.0)); spread(t70926, element(w2_38043, (j_38051 + 1.0))); const Value t70926r = invoke(t70925, NM(716), SITE(43727), t70926->a, uint32_t(t70926->n)); keep(t70926); t70926r; }); });
(void)({ const Value t70927 = L5_37902; ({ Arr* t70928 = array(4); t70928->push(({ Value t70929 = get(A3_38052, NM(876), SITE(43728)); element(t70929, j_38051); })); t70928->push(({ Value t70930 = get(A3_38052, NM(186), SITE(43729)); element(t70930, j_38051); })); t70928->push(Value(18.0)); spread(t70928, ({ Value t70931 = get(A3_38052, NM(4), SITE(43730)); element(t70931, j_38051); })); const Value t70928r = invoke(t70927, NM(716), SITE(43731), t70928->a, uint32_t(t70928->n)); keep(t70928); t70928r; }); });
(void)({ const Value t70932 = L5_37902; ({ Arr* t70933 = array(4); t70933->push(element(P15_38041, (j_38051 + 1.0))); t70933->push(element(c2_38042, (j_38051 + 1.0))); t70933->push(Value(18.0)); spread(t70933, element(w2_38043, (j_38051 + 1.0))); const Value t70933r = invoke(t70932, NM(716), SITE(43732), t70933->a, uint32_t(t70933->n)); keep(t70933); t70933r; }); });
(void)({ const Value t70934 = L5_37902; ({ Arr* t70935 = array(4); t70935->push(({ Value t70936 = get(A3_38052, NM(876), SITE(43733)); element(t70936, (j_38051 + 1.0)); })); t70935->push(({ Value t70937 = get(A3_38052, NM(186), SITE(43734)); element(t70937, (j_38051 + 1.0)); })); t70935->push(Value(18.0)); spread(t70935, ({ Value t70938 = get(A3_38052, NM(4), SITE(43735)); element(t70938, (j_38051 + 1.0)); })); const Value t70935r = invoke(t70934, NM(716), SITE(43736), t70935->a, uint32_t(t70935->n)); keep(t70935); t70935r; }); });
}
} }
}
(void)(was_38035 = made(SHAPE(677), {P15_38041, c2_38042, w2_38043}));
}
}
}
if (truthy(get(K2_37908, NM(92), SITE(43737)))) {
{ double n3_38053 = std::ceil(((a2_37906 - num(get(t_37904, NM(103), SITE(43738)))) / 4.0));
for (; less(({ Value t70940 = get(t_37904, NM(103), SITE(43739)); add(t70940, Value((n3_38053 * 4.0))); }), Value((b_37907 - 0.3)), 0); (n3_38053 = (n3_38053 + 1.0))) {
{
Value s2_38054 = ({ Value t70941 = get(t_37904, NM(103), SITE(43740)); add(t70941, Value((n3_38053 * 4.0))); }); double l_38055 = f4390(s2_38054, t_37904);
if (((n3_38053 < 1.0) || less(s2_38054, Value(a2_37906), 0))) {
continue;
}
(void)({ Value t70943 = add(s2_38054, Value(0.16)); f4402(s2_38054, t70943, 0.13, f4389(({ const Value t70942[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38055)}; call(G.dim9_4349, undefined, t70942, uint32_t(2)); }), tint4_37913), Value(0.0), MISSING, MISSING, MISSING, N8_37927, L5_37902, C7_37909, sc_37901, out10_37903); });
Value p_38056 = f4386(s2_38054, C7_37909, sc_37901, out10_37903);
{ double j_38057 = 0.0;
for (; (j_38057 < N8_37927); (j_38057 = (j_38057 + 1.0))) {
(void)({ const Value t70945 = L5_37902; ({ const Value t70946[] = {f4400(p_38056, Value((j_38057 / N8_37927)), Value(0.0), out10_37903), f4400(p_38056, Value(((j_38057 + 1.0) / N8_37927)), Value(0.0), out10_37903), f4400(p_38056, Value(((j_38057 + 1.0) / N8_37927)), Value(0.13), out10_37903), f4400(p_38056, Value((j_38057 / N8_37927)), Value(0.13), out10_37903), f4389(({ const Value t70947[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38055)}; call(G.dim9_4349, undefined, t70947, uint32_t(2)); }), tint4_37913), Value(18.0)}; invoke(t70945, NM(1749), SITE(43741), t70946, uint32_t(6)); }); });
} }
for (Walk t70948(listed({Value((-1.0)), Value(1.0)})); t70948.next();) { Value e_38058 = t70948.now();
(void)({ Value t70951 = add(s2_38054, Value(0.16)); Value t70952 = f4389(({ const Value t70949[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38055)}; call(G.dim9_4349, undefined, t70949, uint32_t(2)); }), tint4_37913); f4396(e_38058, s2_38054, t70951, Value(0.17), Value(2.75), 0.13, 0.13, t70952, f4389(({ const Value t70950[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38055)}; call(G.dim9_4349, undefined, t70950, uint32_t(2)); }), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
} }
}
double U0_37937 = 0.165; double U1_37938 = (U0_37937 + (0.4 / ((M_PI * (f4399(f4386(Value(a2_37906), C7_37909, sc_37901, out10_37903)) + 2.95)) / 2.0)));
{ double n3_38059 = std::floor(((a2_37906 - num(get(t_37904, NM(103), SITE(43742)))) / 6.0));
for (; less(({ Value t70954 = get(t_37904, NM(103), SITE(43743)); add(t70954, Value((n3_38059 * 6.0))); }), Value((b_37907 - 0.01)), 0); (n3_38059 = (n3_38059 + 1.0))) {
{
double s0_38060 = Jmax(a2_37906, num(({ Value t70955 = get(t_37904, NM(103), SITE(43744)); add(t70955, Value((n3_38059 * 6.0))); }))); double s1_38061 = Jmin(b_37907, num(add(({ Value t70956 = get(t_37904, NM(103), SITE(43745)); add(t70956, Value((n3_38059 * 6.0))); }), Value(6.0))));
if (((s1_38061 - s0_38060) < 0.05)) {
continue;
}
Value p_38062 = f4386(Value(s0_38060), C7_37909, sc_37901, out10_37903); Value q2_38063 = f4386(Value(s1_38061), C7_37909, sc_37901, out10_37903); double l0_38064 = f4390(Value(s0_38060), t_37904); double l1_38065 = f4390(Value(s1_38061), t_37904);
for (Walk t70957(listed({Value(function(w4404, "", 1, {}, 2)), Value(function(w4405, "", 1, {}, 2))})); t70957.next();) { Value f3_38068 = t70957.now();
{
for (Walk t70958(listed({listed({Value(U0_37937), Value(0.24), Value(U1_37938), Value(0.24), Value(0.5)}), listed({Value(U0_37937), Value(0.24), Value(U0_37937), Value(0.17), Value(0.74)}), listed({Value(U1_37938), Value(0.24), Value(U1_37938), Value(0.17), Value(0.4)})})); t70958.next();) { const Value t70959 = listOf(t70958.now()); Value u0_38069 = element(t70959, 0.0); Value d0_38070 = element(t70959, 1.0); Value u1_38071 = element(t70959, 2.0); Value d1_38072 = element(t70959, 3.0); Value k_38073 = element(t70959, 4.0);
{
Value c0_38074 = f4389(({ const Value t70960[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38073) * l0_38064))}; call(G.dim9_4349, undefined, t70960, uint32_t(2)); }), tint4_37913); Value c1_38075 = f4389(({ const Value t70961[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38073) * l1_38065))}; call(G.dim9_4349, undefined, t70961, uint32_t(2)); }), tint4_37913); Value A3_38076 = f4400(p_38062, ({ const Value t70962[] = {u0_38069}; call(f3_38068, undefined, t70962, uint32_t(1)); }), d0_38070, out10_37903); Value B14_38077 = f4400(q2_38063, ({ const Value t70963[] = {u0_38069}; call(f3_38068, undefined, t70963, uint32_t(1)); }), d0_38070, out10_37903); Value D11_38078 = f4400(q2_38063, ({ const Value t70964[] = {u1_38071}; call(f3_38068, undefined, t70964, uint32_t(1)); }), d1_38072, out10_37903); Value E2_38079 = f4400(p_38062, ({ const Value t70965[] = {u1_38071}; call(f3_38068, undefined, t70965, uint32_t(1)); }), d1_38072, out10_37903);
(void)({ const Value t70966 = L5_37902; ({ const Value t70967[] = {A3_38076, c0_38074, Value(18.0)}; invoke(t70966, NM(716), SITE(43746), t70967, uint32_t(3)); }); });
(void)({ const Value t70968 = L5_37902; ({ const Value t70969[] = {B14_38077, c1_38075, Value(18.0)}; invoke(t70968, NM(716), SITE(43747), t70969, uint32_t(3)); }); });
(void)({ const Value t70970 = L5_37902; ({ const Value t70971[] = {D11_38078, c1_38075, Value(18.0)}; invoke(t70970, NM(716), SITE(43748), t70971, uint32_t(3)); }); });
(void)({ const Value t70972 = L5_37902; ({ const Value t70973[] = {A3_38076, c0_38074, Value(18.0)}; invoke(t70972, NM(716), SITE(43749), t70973, uint32_t(3)); }); });
(void)({ const Value t70974 = L5_37902; ({ const Value t70975[] = {D11_38078, c1_38075, Value(18.0)}; invoke(t70974, NM(716), SITE(43750), t70975, uint32_t(3)); }); });
(void)({ const Value t70976 = L5_37902; ({ const Value t70977[] = {E2_38079, c0_38074, Value(18.0)}; invoke(t70976, NM(716), SITE(43751), t70977, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38080 = std::ceil(((a2_37906 - num(get(t_37904, NM(103), SITE(43752)))) / 3.0));
for (; less(({ Value t70979 = get(t_37904, NM(103), SITE(43753)); add(t70979, Value((n3_38080 * 3.0))); }), Value((b_37907 - 0.2)), 0); (n3_38080 = (n3_38080 + 1.0))) {
{
Value s2_38081 = ({ Value t70980 = get(t_37904, NM(103), SITE(43754)); add(t70980, Value((n3_38080 * 3.0))); });
if (((n3_38080 < 1.0) || less(s2_38081, Value(a2_37906), 0))) {
continue;
}
Value p_38082 = f4386(s2_38081, C7_37909, sc_37901, out10_37903); Value q2_38083 = f4386(add(s2_38081, Value(0.07)), C7_37909, sc_37901, out10_37903); Value c2_38084 = f4389(({ const Value t70981[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4390(s2_38081, t_37904))}; call(G.dim9_4349, undefined, t70981, uint32_t(2)); }), tint4_37913);
for (Walk t70982(listed({Value(function(w4406, "", 1, {}, 2)), Value(function(w4407, "", 1, {}, 2))})); t70982.next();) { Value f3_38087 = t70982.now();
{
for (Walk t70983(listed({Value((U0_37937 - 0.004)), Value((U1_37938 + 0.004))})); t70983.next();) { Value u_38088 = t70983.now();
(void)({ const Value t70984 = L5_37902; ({ const Value t70985[] = {f4400(p_38082, ({ const Value t70986[] = {u_38088}; call(f3_38087, undefined, t70986, uint32_t(1)); }), Value(0.0), out10_37903), f4400(p_38082, ({ const Value t70987[] = {add(u_38088, Value(0.004))}; call(f3_38087, undefined, t70987, uint32_t(1)); }), Value(0.0), out10_37903), f4400(p_38082, ({ const Value t70988[] = {add(u_38088, Value(0.004))}; call(f3_38087, undefined, t70988, uint32_t(1)); }), Value(0.26), out10_37903), f4400(p_38082, ({ const Value t70989[] = {u_38088}; call(f3_38087, undefined, t70989, uint32_t(1)); }), Value(0.26), out10_37903), c2_38084, Value(18.0)}; invoke(t70984, NM(1749), SITE(43755), t70985, uint32_t(6)); }); });
}
(void)({ const Value t70990 = L5_37902; ({ const Value t70991[] = {f4400(p_38082, ({ const Value t70992[] = {Value((U0_37937 - 0.004))}; call(f3_38087, undefined, t70992, uint32_t(1)); }), Value(0.26), out10_37903), f4400(p_38082, ({ const Value t70993[] = {Value((U1_37938 + 0.008))}; call(f3_38087, undefined, t70993, uint32_t(1)); }), Value(0.26), out10_37903), f4400(q2_38083, ({ const Value t70994[] = {Value((U1_37938 + 0.008))}; call(f3_38087, undefined, t70994, uint32_t(1)); }), Value(0.26), out10_37903), f4400(q2_38083, ({ const Value t70995[] = {Value((U0_37937 - 0.004))}; call(f3_38087, undefined, t70995, uint32_t(1)); }), Value(0.26), out10_37903), c2_38084, Value(18.0)}; invoke(t70990, NM(1749), SITE(43756), t70991, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38080, 4.0) == 0.0)) {
{
Value g_38089 = f4389(({ const Value t70996[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4390(s2_38081, t_37904))}; call(G.dim9_4349, undefined, t70996, uint32_t(2)); }), tint4_37913);
for (Walk t70997(rowsOf2_37935); t70997.next();) { Value r4_38090 = t70997.now();
{
double e_38091 = (less(r4_38090, Value(0.0), 0) ? 0.0 : 1.0); double u1_38092 = (std::acos(num(({ const Value t70998[] = {Value(({ double t70999 = (-num(r4_38090)); (t70999 / f4399(p_38082)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t70998, uint32_t(3)); }))) / M_PI);
(void)({ Value t71000 = add(s2_38081, Value(0.8)); f4402(t71000, add(s2_38081, Value(0.87)), 0.06, g_38089, Value(0.0), (truthy(e_38091) ? u1_38092 : U1_37938), (truthy(e_38091) ? (1.0 - U1_37938) : u1_38092), 9.0, N8_37927, L5_37902, C7_37909, sc_37901, out10_37903); });
}
}
}
}
if ((Jmod(n3_38080, 16.0) == 7.0)) {
for (Walk t71001(listed({Value(function(w4408, "", 1, {}, 2)), Value(function(w4409, "", 1, {}, 2))})); t71001.next();) { Value f3_38095 = t71001.now();
{
Value z_38096 = f4386(add(s2_38081, Value(0.5)), C7_37909, sc_37901, out10_37903); Value c1_38097 = f4389(({ const Value t71002[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4390(s2_38081, t_37904))}; call(G.dim9_4349, undefined, t71002, uint32_t(2)); }), tint4_37913); double u0_38098 = 0.225; double u1_38099 = 0.25;
(void)({ const Value t71003 = L5_37902; ({ const Value t71004[] = {f4400(p_38082, ({ const Value t71005[] = {Value(u0_38098)}; call(f3_38095, undefined, t71005, uint32_t(1)); }), Value(0.05), out10_37903), f4400(p_38082, ({ const Value t71006[] = {Value(u1_38099)}; call(f3_38095, undefined, t71006, uint32_t(1)); }), Value(0.05), out10_37903), f4400(p_38082, ({ const Value t71007[] = {Value(u1_38099)}; call(f3_38095, undefined, t71007, uint32_t(1)); }), Value(0.42), out10_37903), f4400(p_38082, ({ const Value t71008[] = {Value(u0_38098)}; call(f3_38095, undefined, t71008, uint32_t(1)); }), Value(0.42), out10_37903), ({ const Value t71009[] = {c1_38097, Value(0.8)}; call(G.dim9_4349, undefined, t71009, uint32_t(2)); }), Value(18.0)}; invoke(t71003, NM(1749), SITE(43757), t71004, uint32_t(6)); }); });
(void)({ const Value t71010 = L5_37902; ({ const Value t71011[] = {f4400(p_38082, ({ const Value t71012[] = {Value(u0_38098)}; call(f3_38095, undefined, t71012, uint32_t(1)); }), Value(0.42), out10_37903), f4400(p_38082, ({ const Value t71013[] = {Value(u1_38099)}; call(f3_38095, undefined, t71013, uint32_t(1)); }), Value(0.42), out10_37903), f4400(z_38096, ({ const Value t71014[] = {Value(u1_38099)}; call(f3_38095, undefined, t71014, uint32_t(1)); }), Value(0.42), out10_37903), f4400(z_38096, ({ const Value t71015[] = {Value(u0_38098)}; call(f3_38095, undefined, t71015, uint32_t(1)); }), Value(0.42), out10_37903), ({ const Value t71016[] = {c1_38097, Value(0.45)}; call(G.dim9_4349, undefined, t71016, uint32_t(2)); }), Value(18.0)}; invoke(t71010, NM(1749), SITE(43758), t71011, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38100 = std::floor(((a2_37906 - num(get(t_37904, NM(103), SITE(43759)))) / 7.0));
for (; less(({ Value t71018 = get(t_37904, NM(103), SITE(43760)); add(t71018, Value((n3_38100 * 7.0))); }), Value((b_37907 - 4.0)), 0); (n3_38100 = (n3_38100 + 1.0))) {
{
Value s2_38101 = ({ Value t71019 = get(t_37904, NM(103), SITE(43761)); add(t71019, Value((n3_38100 * 7.0))); }); Value h1_38102 = ({ const Value t71020[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43762)))) | i32(0.0))), Value(1247.0), Value(n3_38100)}; call(G.hash_268, undefined, t71020, uint32_t(3)); }); Value h22_38103 = ({ const Value t71021[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43763)))) | i32(0.0))), Value(1248.0), Value(n3_38100)}; call(G.hash_268, undefined, t71021, uint32_t(3)); }); Value h32_38104 = ({ const Value t71022[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43764)))) | i32(0.0))), Value(1249.0), Value(n3_38100)}; call(G.hash_268, undefined, t71022, uint32_t(3)); });
if ((((n3_38100 < 1.0) || less(s2_38101, Value(a2_37906), 0)) || less(h1_38102, Value(0.5), 1))) {
continue;
}
double u0_38105 = (0.06 + (0.8 * num(h22_38103))); bool lime_38106 = less(h32_38104, Value(0.35), 0); double l_38107 = (0.95 * f4390(s2_38101, t_37904)); Value c2_38108 = ({ const Value t71023[] = {roof6_37926, Value(((lime_38106 ? 1.26 : 0.78) * l_38107))}; call(G.dim9_4349, undefined, t71023, uint32_t(2)); });
if (less(h1_38102, Value(0.13), 0)) {
(void)({ Value t71026 = ({ Value t71024 = add(s2_38101, Value(1.2)); add(t71024, Value((2.0 * num(h32_38104)))); }); f4402(s2_38101, t71026, 0.015, ({ const Value t71025[] = {roof6_37926, Value((0.84 * l_38107))}; call(G.dim9_4349, undefined, t71025, uint32_t(2)); }), Value(0.0), u0_38105, Jmin(0.95, (u0_38105 + 0.12)), MISSING, N8_37927, L5_37902, C7_37909, sc_37901, out10_37903); });
} else {
{
double w0_38109 = (0.25 + (1.1 * num(h32_38104))); bool up6_38110 = (u0_38105 < 0.5);
{ double k_38111 = 0.0;
for (; (k_38111 < 5.0); (k_38111 = (k_38111 + 1.0))) {
{
double y02_38112 = (up6_38110 ? (u0_38105 - (0.034 * k_38111)) : (u0_38105 + (0.034 * k_38111))); double y12_38113 = (up6_38110 ? (y02_38112 - 0.034) : (y02_38112 + 0.034));
if (((y12_38113 < 0.003) || (y12_38113 > 0.997))) {
break;
}
Value q0_38115 = f4386(Value(({ Value t71028 = add(s2_38101, Value(0.8)); (num(t71028) - f4410(k_38111, 1.0, w0_38109)); })), C7_37909, sc_37901, out10_37903); Value q1_38116 = f4386(({ Value t71029 = add(s2_38101, Value(0.8)); add(t71029, Value(f4410(k_38111, 1.0, w0_38109))); }), C7_37909, sc_37901, out10_37903); Value z0_38117 = f4386(Value(({ Value t71030 = add(s2_38101, Value(0.8)); (num(t71030) - f4410((k_38111 + 1.0), 1.0, w0_38109)); })), C7_37909, sc_37901, out10_37903); Value z1_38118 = f4386(({ Value t71031 = add(s2_38101, Value(0.8)); add(t71031, Value(f4410((k_38111 + 1.0), 1.0, w0_38109))); }), C7_37909, sc_37901, out10_37903); Value ca_38119 = ({ const Value t71032[] = {c2_38108, ({ const Value t71033[] = {roof6_37926, Value(l_38107)}; call(G.dim9_4349, undefined, t71033, uint32_t(2)); }), Value((k_38111 / 5.0))}; call(G.mixc9_4350, undefined, t71032, uint32_t(3)); }); Value cb_38120 = ({ const Value t71034[] = {c2_38108, ({ const Value t71035[] = {roof6_37926, Value(l_38107)}; call(G.dim9_4349, undefined, t71035, uint32_t(2)); }), Value(((k_38111 + 1.0) / 5.0))}; call(G.mixc9_4350, undefined, t71034, uint32_t(3)); }); Value A3_38121 = f4400(q0_38115, Value(y02_38112), Value(0.015), out10_37903); Value B14_38122 = f4400(q1_38116, Value(y02_38112), Value(0.015), out10_37903); Value D11_38123 = f4400(z1_38118, Value(y12_38113), Value(0.015), out10_37903); Value E2_38124 = f4400(z0_38117, Value(y12_38113), Value(0.015), out10_37903);
(void)({ const Value t71036 = L5_37902; ({ const Value t71037[] = {A3_38121, ca_38119, Value(18.0)}; invoke(t71036, NM(716), SITE(43765), t71037, uint32_t(3)); }); });
(void)({ const Value t71038 = L5_37902; ({ const Value t71039[] = {B14_38122, ca_38119, Value(18.0)}; invoke(t71038, NM(716), SITE(43766), t71039, uint32_t(3)); }); });
(void)({ const Value t71040 = L5_37902; ({ const Value t71041[] = {D11_38123, cb_38120, Value(18.0)}; invoke(t71040, NM(716), SITE(43767), t71041, uint32_t(3)); }); });
(void)({ const Value t71042 = L5_37902; ({ const Value t71043[] = {A3_38121, ca_38119, Value(18.0)}; invoke(t71042, NM(716), SITE(43768), t71043, uint32_t(3)); }); });
(void)({ const Value t71044 = L5_37902; ({ const Value t71045[] = {D11_38123, cb_38120, Value(18.0)}; invoke(t71044, NM(716), SITE(43769), t71045, uint32_t(3)); }); });
(void)({ const Value t71046 = L5_37902; ({ const Value t71047[] = {E2_38124, cb_38120, Value(18.0)}; invoke(t71046, NM(716), SITE(43770), t71047, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38127 = std::ceil(({ double t71049 = (a2_37906 - num(get(t_37904, NM(103), SITE(43771)))); (t71049 / num(get(K2_37908, NM(590), SITE(43772)))); }));
for (; less(({ Value t71051 = get(t_37904, NM(103), SITE(43773)); add(t71051, Value(({ double t71050 = n3_38127; (t71050 * num(get(K2_37908, NM(590), SITE(43774)))); }))); }), Value((b_37907 - 0.2)), 0); (n3_38127 = (n3_38127 + 1.0))) {
{
Value s2_38128 = ({ Value t71053 = get(t_37904, NM(103), SITE(43775)); add(t71053, Value(({ double t71052 = n3_38127; (t71052 * num(get(K2_37908, NM(590), SITE(43776)))); }))); });
if (((n3_38127 < 1.0) || less(s2_38128, Value(a2_37906), 0))) {
continue;
}
Value c2_38129 = f4389(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37913);
(void)f4402(s2_38128, add(s2_38128, Value(0.11)), 0.03, c2_38129, c2_38129, MISSING, MISSING, MISSING, N8_37927, L5_37902, C7_37909, sc_37901, out10_37903);
(void)({ Value t71056 = add(s2_38128, Value(0.11)); Value t71057 = add(s2_38128, Value(0.17)); Value t71058 = ({ const Value t71054[] = {roof6_37926, Value((1.25 * f4390(s2_38128, t_37904)))}; call(G.dim9_4349, undefined, t71054, uint32_t(2)); }); f4402(t71056, t71057, 0.03, t71058, ({ const Value t71055[] = {roof6_37926, Value((1.25 * f4390(s2_38128, t_37904)))}; call(G.dim9_4349, undefined, t71055, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37927, L5_37902, C7_37909, sc_37901, out10_37903); });
for (Walk t71059(listed({Value((-1.0)), Value(1.0)})); t71059.next();) { Value e_38130 = t71059.now();
{
if (truthy(({ const Value t71060 = holes2_37919; ({ const Value t71061[] = {Value(function(w4411, "", 1, {e_38130, s2_38128}, 2))}; invoke(t71060, NM(73), SITE(43777), t71061, uint32_t(1)); }); }))) {
continue;
}
(void)f4396(e_38130, s2_38128, add(s2_38128, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38129, c2_38129, MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908);
Value r4_38131 = ({ const Value t71062[] = {Value(double(i32(num(get(t_37904, NM(103), SITE(43778)))) | i32(0.0))), add(Value(1243.0), e_38130), Value(n3_38127)}; call(G.hash_268, undefined, t71062, uint32_t(3)); });
if ((less(r4_38131, Value(0.34), 0) && less(add(s2_38128, Value(1.3)), Value(b_37907), 0))) {
{
Value f3_38133 = ({ const Value t71063[] = {coat3_37924, Value(0.56)}; call(G.dim9_4349, undefined, t71063, uint32_t(2)); }); double wd_38134 = (0.3 + (1.7 * num(r4_38131)));
(void)({ Value t71065 = add(s2_38128, Value(0.11)); Value t71066 = add(add(s2_38128, Value(0.11)), Value((wd_38134 * 0.5))); double t71067 = (1.1 + (2.0 * num(r4_38131))); double t71068 = (G.PANEL4_4354 - 0.05); f4396(e_38130, t71065, t71066, Value(t71067), Value(t71068), 0.02, 0.02, f3_38133, ({ const Value t71064[] = {coat3_37924, Value(0.8)}; call(G.dim9_4349, undefined, t71064, uint32_t(2)); }), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
} else {
if (((less(r4_38131, Value(0.86), 1) && !truthy(get(K2_37908, NM(92), SITE(43779)))) && less(add(s2_38128, Value(4.0)), Value(b_37907), 0))) {
{
Value c1_38135 = ({ const Value t71069[] = {coat3_37924, Value((1.07 * f4390(add(s2_38128, Value(2.0)), t_37904)))}; call(G.dim9_4349, undefined, t71069, uint32_t(2)); });
(void)({ Value t71070 = add(s2_38128, Value(1.0)); f4396(e_38130, t71070, add(s2_38128, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38135, c1_38135, 18.0, 1.0, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37908, NM(1771), SITE(43780)))) {
{ double n3_38136 = std::ceil(({ double t71072 = (a2_37906 - num(get(t_37904, NM(103), SITE(43781)))); (t71072 / num(get(K2_37908, NM(1771), SITE(43782)))); }));
for (; less(({ Value t71074 = get(t_37904, NM(103), SITE(43783)); add(t71074, Value(({ double t71073 = n3_38136; (t71073 * num(get(K2_37908, NM(1771), SITE(43784)))); }))); }), Value((b_37907 - 0.1)), 0); (n3_38136 = (n3_38136 + 1.0))) {
{
Value s2_38137 = ({ Value t71076 = get(t_37904, NM(103), SITE(43785)); add(t71076, Value(({ double t71075 = n3_38136; (t71075 * num(get(K2_37908, NM(1771), SITE(43786)))); }))); });
for (Walk t71077(listed({Value((-1.0)), Value(1.0)})); t71077.next();) { Value e_38138 = t71077.now();
if (!truthy(({ const Value t71078 = holes2_37919; ({ const Value t71079[] = {Value(function(w4412, "", 1, {e_38138, s2_38137}, 2))}; invoke(t71078, NM(73), SITE(43787), t71079, uint32_t(1)); }); }))) {
{
Value c2_38140 = ({ const Value t71080[] = {coat3_37924, Value((0.74 * f4390(s2_38137, t_37904)))}; call(G.dim9_4349, undefined, t71080, uint32_t(2)); });
(void)({ Value t71081 = add(s2_38137, Value(0.06)); double t71082 = (G.FOOT2_4355 + 0.16); f4396(e_38138, s2_38137, t71081, Value(t71082), Value((G.PANEL4_4354 - 0.04)), 0.02, 0.02, c2_38140, c2_38140, MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
}
}
} }
}
if (truthy(({ const Value t71085 = get(K2_37908, NM(34), SITE(43788)); !truthy(t71085) ? t71085 : Value(less(get(({ const Value t71083 = w_37905; ({ const Value t71084[] = {Value(a2_37906)}; invoke(t71083, NM(497), SITE(43789), t71084, uint32_t(1)); }); }), NM(763), SITE(43790)), Value(0.5), 1)); }))) {
{ double n3_38141 = std::ceil(((a2_37906 - num(get(t_37904, NM(103), SITE(43791)))) / 6.0));
for (; ; (n3_38141 = (n3_38141 + 1.0))) {
{
Value s2_38142 = ({ Value t71087 = get(t_37904, NM(103), SITE(43792)); add(t71087, Value((n3_38141 * 6.0))); });
if (less(s2_38142, Value((b_37907 - 0.1)), 3)) {
break;
}
double s1_38143 = Jmin(b_37907, num(add(s2_38142, Value(5.94)))); Value p_38144 = f4386(s2_38142, C7_37909, sc_37901, out10_37903); Value q2_38145 = f4386(Value(s1_38143), C7_37909, sc_37901, out10_37903); double k0_38147 = f4390(s2_38142, t_37904); double k1_38148 = f4390(Value(s1_38143), t_37904);
for (Walk t71088(listed({Value((-1.0)), Value(1.0)})); t71088.next();) { Value e_38151 = t71088.now();
for (Walk t71089(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71089.next();) { const Value t71090 = listOf(t71089.now()); Value o0_38152 = element(t71090, 0.0); Value h0_38153 = element(t71090, 1.0); Value o1_38154 = element(t71090, 2.0); Value h1_38155 = element(t71090, 3.0); Value c2_38156 = element(t71090, 4.0);
{
Value A3_38157 = f4387(p_38144, Value(({ double t71091 = f4413(p_38144, w_37905); (t71091 + (num(e_38151) * num(o0_38152))); })), h0_38153, out10_37903); Value B14_38158 = f4387(q2_38145, Value(({ double t71092 = f4413(q2_38145, w_37905); (t71092 + (num(e_38151) * num(o0_38152))); })), h0_38153, out10_37903); Value D11_38159 = f4387(q2_38145, Value(({ double t71093 = f4413(q2_38145, w_37905); (t71093 + (num(e_38151) * num(o1_38154))); })), h1_38155, out10_37903); Value E2_38160 = f4387(p_38144, Value(({ double t71094 = f4413(p_38144, w_37905); (t71094 + (num(e_38151) * num(o1_38154))); })), h1_38155, out10_37903); Value c0_38161 = f4389(({ const Value t71095[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38156) * k0_38147) * 0.62))}; call(G.dim9_4349, undefined, t71095, uint32_t(2)); }), tint4_37913); Value c1_38162 = f4389(({ const Value t71096[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38156) * k1_38148) * 0.62))}; call(G.dim9_4349, undefined, t71096, uint32_t(2)); }), tint4_37913);
(void)({ const Value t71097 = L5_37902; ({ const Value t71098[] = {A3_38157, c0_38161, Value(18.0)}; invoke(t71097, NM(716), SITE(43793), t71098, uint32_t(3)); }); });
(void)({ const Value t71099 = L5_37902; ({ const Value t71100[] = {B14_38158, c1_38162, Value(18.0)}; invoke(t71099, NM(716), SITE(43794), t71100, uint32_t(3)); }); });
(void)({ const Value t71101 = L5_37902; ({ const Value t71102[] = {D11_38159, c1_38162, Value(18.0)}; invoke(t71101, NM(716), SITE(43795), t71102, uint32_t(3)); }); });
(void)({ const Value t71103 = L5_37902; ({ const Value t71104[] = {A3_38157, c0_38161, Value(18.0)}; invoke(t71103, NM(716), SITE(43796), t71104, uint32_t(3)); }); });
(void)({ const Value t71105 = L5_37902; ({ const Value t71106[] = {D11_38159, c1_38162, Value(18.0)}; invoke(t71105, NM(716), SITE(43797), t71106, uint32_t(3)); }); });
(void)({ const Value t71107 = L5_37902; ({ const Value t71108[] = {E2_38160, c0_38161, Value(18.0)}; invoke(t71107, NM(716), SITE(43798), t71108, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71109 = L5_37902; ({ const Value t71110[] = {f4387(p_38144, Value((f4413(p_38144, w_37905) - 0.1)), Value(0.84), out10_37903), f4387(p_38144, Value((f4413(p_38144, w_37905) + 0.1)), Value(0.84), out10_37903), f4387(q2_38145, Value((f4413(q2_38145, w_37905) + 0.1)), Value(0.84), out10_37903), f4387(q2_38145, Value((f4413(q2_38145, w_37905) - 0.1)), Value(0.84), out10_37903), f4389(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37913), Value(18.0)}; invoke(t71109, NM(1749), SITE(43799), t71110, uint32_t(6)); }); });
for (Walk t71111(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71111.next();) { const Value t71112 = listOf(t71111.now()); Value h0_38163 = element(t71112, 0.0); Value h1_38164 = element(t71112, 1.0); Value k_38165 = element(t71112, 2.0);
(void)({ const Value t71113 = L5_37902; ({ const Value t71114[] = {f4387(p_38144, Value((f4413(p_38144, w_37905) - num(k_38165))), h0_38163, out10_37903), f4387(p_38144, add(Value(f4413(p_38144, w_37905)), k_38165), h0_38163, out10_37903), f4387(p_38144, ({ double t71115 = f4413(p_38144, w_37905); add(Value(t71115), (truthy(h0_38163) ? k_38165 : Value(0.16))); }), h1_38164, out10_37903), f4387(p_38144, Value(({ double t71116 = f4413(p_38144, w_37905); (t71116 - num((truthy(h0_38163) ? k_38165 : Value(0.16)))); })), h1_38164, out10_37903), f4389(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37913), Value(18.0)}; invoke(t71113, NM(1749), SITE(43800), t71114, uint32_t(6)); }); });
}
if ((Jmod(n3_38141, 4.0) == 0.0)) {
(void)({ const Value t71117 = L5_37902; ({ const Value t71118[] = {f4387(p_38144, Value((f4413(p_38144, w_37905) - 0.07)), Value(0.86), out10_37903), f4387(p_38144, Value((f4413(p_38144, w_37905) + 0.07)), Value(0.86), out10_37903), f4387(p_38144, Value((f4413(p_38144, w_37905) + 0.07)), Value(0.98), out10_37903), f4387(p_38144, Value((f4413(p_38144, w_37905) - 0.07)), Value(0.98), out10_37903), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71117, NM(1749), SITE(43801), t71118, uint32_t(6)); }); });
}
}
} }
}
Value rows6_37940 = (truthy(get(K2_37908, NM(34), SITE(43802))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38167 = std::ceil(({ double t71120 = (a2_37906 - num(get(t_37904, NM(103), SITE(43803)))); (t71120 / G.LAMPS2_1018); }));
for (; less(({ Value t71122 = get(t_37904, NM(103), SITE(43804)); add(t71122, Value(({ double t71121 = n3_38167; (t71121 * G.LAMPS2_1018); }))); }), Value((b_37907 - 1.7)), 0); (n3_38167 = (n3_38167 + 1.0))) {
{
Value s2_38168 = ({ Value t71124 = get(t_37904, NM(103), SITE(43805)); add(t71124, Value(({ double t71123 = n3_38167; (t71123 * G.LAMPS2_1018); }))); });
if (less(s2_38168, add(get(t_37904, NM(103), SITE(43806)), Value(2.0)), 0)) {
continue;
}
Value p_38169 = f4386(s2_38168, C7_37909, sc_37901, out10_37903); Value q2_38170 = f4386(add(s2_38168, Value(1.7)), C7_37909, sc_37901, out10_37903); Value g_38171 = ({ const Value t71125[] = {get(K2_37908, NM(189), SITE(43807)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4350, undefined, t71125, uint32_t(3)); });
for (Walk t71126(rows6_37940); t71126.next();) { Value r4_38172 = t71126.now();
{
Value o_38173 = add(Value(f4414(p_38169)), r4_38172); Value o1_38174 = add(Value(f4414(q2_38170)), r4_38172);
(void)({ const Value t71127 = L5_37902; ({ const Value t71128[] = {({ double t71129 = (num(o_38173) - 0.24); f4387(p_38169, Value(t71129), Value((G.ROOF5_4353 - 0.1)), out10_37903); }), ({ Value t71130 = add(o_38173, Value(0.24)); f4387(p_38169, t71130, Value((G.ROOF5_4353 - 0.1)), out10_37903); }), ({ Value t71131 = add(o1_38174, Value(0.24)); f4387(q2_38170, t71131, Value((G.ROOF5_4353 - 0.1)), out10_37903); }), ({ double t71132 = (num(o1_38174) - 0.24); f4387(q2_38170, Value(t71132), Value((G.ROOF5_4353 - 0.1)), out10_37903); }), g_38171, Value(2.0)}; invoke(t71127, NM(1749), SITE(43808), t71128, uint32_t(6)); }); });
(void)({ const Value t71133 = L5_37902; ({ const Value t71134[] = {({ double t71135 = (num(o_38173) - 0.24); f4387(p_38169, Value(t71135), Value((G.ROOF5_4353 - 0.1)), out10_37903); }), ({ Value t71136 = add(o_38173, Value(0.24)); f4387(p_38169, t71136, Value((G.ROOF5_4353 - 0.1)), out10_37903); }), ({ Value t71137 = add(o_38173, Value(0.24)); f4387(p_38169, t71137, Value((G.ROOF5_4353 + 0.1)), out10_37903); }), ({ double t71138 = (num(o_38173) - 0.24); f4387(p_38169, Value(t71138), Value((G.ROOF5_4353 + 0.1)), out10_37903); }), ({ const Value t71139[] = {g_38171, Value(0.6)}; call(G.dim9_4349, undefined, t71139, uint32_t(2)); }), Value(2.0)}; invoke(t71133, NM(1749), SITE(43809), t71134, uint32_t(6)); }); });
(void)({ const Value t71140 = get(out10_37903, NM(197), SITE(43810)); ({ const Value t71141[] = {made(SHAPE(678), {f4387(p_38169, o_38173, Value((G.ROOF5_4353 - 0.1)), out10_37903), Value(2.6), ({ const Value t71142 = get(K2_37908, NM(189), SITE(43811)); ({ const Value t71143[] = {Value(function(w4415, "", 1, {}, 2))}; invoke(t71142, NM(16), SITE(43812), t71143, uint32_t(1)); }); }), Value((truthy(get(K2_37908, NM(34), SITE(43813))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71140, NM(2), SITE(43814), t71141, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37908, NM(1575), SITE(43815)))) {
{ double n3_38176 = std::ceil(({ double t71145 = (a2_37906 - num(get(t_37904, NM(103), SITE(43816)))); (t71145 / num(get(K2_37908, NM(1575), SITE(43817)))); }));
for (; less(({ Value t71147 = get(t_37904, NM(103), SITE(43818)); add(t71147, Value(({ double t71146 = n3_38176; (t71146 * num(get(K2_37908, NM(1575), SITE(43819)))); }))); }), Value((b_37907 - 0.3)), 0); (n3_38176 = (n3_38176 + 1.0))) {
{
Value s2_38177 = ({ Value t71149 = get(t_37904, NM(103), SITE(43820)); add(t71149, Value(({ double t71148 = n3_38176; (t71148 * num(get(K2_37908, NM(1575), SITE(43821)))); }))); });
if ((n3_38176 < 1.0)) {
continue;
}
for (Walk t71150(listed({Value((-1.0)), Value(1.0)})); t71150.next();) { Value e_38178 = t71150.now();
{
Value p_38179 = f4386(s2_38177, C7_37909, sc_37901, out10_37903);
(void)({ Value t71151 = add(s2_38177, Value(0.22)); double t71152 = (G.KERB4_4356 - 0.02); double t71153 = (G.KERB4_4356 - 0.02); Value t71154 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4396(e_38178, s2_38177, t71151, Value(0.2), Value(0.32), t71152, t71153, t71154, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
double o_38180 = ({ Value t71155 = f4388(p_38179, e_38178); (num(t71155) - (num(e_38178) * (G.KERB4_4356 - 0.01))); });
(void)({ const Value t71156 = L5_37902; ({ const Value t71157[] = {f4387(p_38179, Value((o_38180 - 0.07)), Value(0.19), out10_37903), f4387(p_38179, Value((o_38180 + 0.07)), Value(0.19), out10_37903), f4387(p_38179, Value((o_38180 + 0.07)), Value(0.33), out10_37903), f4387(p_38179, Value((o_38180 - 0.07)), Value(0.33), out10_37903), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71156, NM(1749), SITE(43822), t71157, uint32_t(6)); }); });
(void)({ const Value t71158 = get(out10_37903, NM(197), SITE(43823)); ({ const Value t71159[] = {made(SHAPE(678), {f4387(p_38179, Value(o_38180), Value(0.27), out10_37903), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71158, NM(2), SITE(43824), t71159, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37908, NM(136), SITE(43825)))) {
{ double n3_38184 = std::ceil((({ double t71161 = (a2_37906 - num(get(t_37904, NM(103), SITE(43826)))); (t71161 / num(get(K2_37908, NM(136), SITE(43827)))); }) - 0.5));
for (; less(({ Value t71163 = get(t_37904, NM(103), SITE(43828)); add(t71163, Value(({ double t71162 = (n3_38184 + 0.5); (t71162 * num(get(K2_37908, NM(136), SITE(43829)))); }))); }), Value((b_37907 - 0.8)), 0); (n3_38184 = (n3_38184 + 1.0))) {
{
Value s2_38185 = ({ Value t71165 = get(t_37904, NM(103), SITE(43830)); add(t71165, Value(({ double t71164 = (n3_38184 + 0.5); (t71164 * num(get(K2_37908, NM(136), SITE(43831)))); }))); });
if (less(s2_38185, Value(a2_37906), 0)) {
continue;
}
for (Walk t71166(listed({Value((-1.0)), Value(1.0)})); t71166.next();) { Value e_38186 = t71166.now();
if (f4416(e_38186, s2_38185, list5_37918)) {
{
(void)({ double t71169 = (num(s2_38185) - 0.34); Value t71170 = add(s2_38185, Value(0.34)); Value t71171 = ({ const Value t71167[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71167, uint32_t(2)); }); f4396(e_38186, Value(t71169), t71170, Value(1.02), Value(1.36), 0.04, 0.04, t71171, ({ const Value t71168[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71168, uint32_t(2)); }), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t71174 = (num(s2_38185) - 0.24); Value t71175 = add(s2_38185, Value(0.02)); Value t71176 = ({ const Value t71172[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71172, uint32_t(2)); }); f4396(e_38186, Value(t71174), t71175, Value(1.1), Value(1.28), 0.05, 0.05, t71176, ({ const Value t71173[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71173, uint32_t(2)); }), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ Value t71179 = add(s2_38185, Value(0.1)); Value t71180 = add(s2_38185, Value(0.26)); Value t71181 = ({ const Value t71177[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71177, uint32_t(2)); }); f4396(e_38186, t71179, t71180, Value(1.16), Value(1.22), 0.05, 0.05, t71181, ({ const Value t71178[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71178, uint32_t(2)); }), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
}
}
} }
}

for (Walk t71182(list5_37918); t71182.next();) { Value q2_38219 = t71182.now();
{
if ((((less(get(q2_38219, NM(477), SITE(43832)), Value(a2_37906), 0) || less(get(q2_38219, NM(477), SITE(43833)), Value(b_37907), 3)) || ({ double t71183 = (num(get(q2_38219, NM(477), SITE(43834))) - 2.0); less(Value(t71183), get(t_37904, NM(103), SITE(43835)), 0); })) || ({ Value t71184 = add(get(q2_38219, NM(477), SITE(43836)), Value(2.0)); less(t71184, get(t_37904, NM(101), SITE(43837)), 1); }))) {
continue;
}
Value e_38220 = get(q2_38219, NM(271), SITE(43838)); Value N9_38221 = ({ const Value t71185[] = {q2_38219}; call(G.niche_1019, undefined, t71185, uint32_t(1)); }); Value p_38222 = f4386(get(q2_38219, NM(477), SITE(43839)), C7_37909, sc_37901, out10_37903);
if (truthy(N9_38221)) {
{
double x02_38223 = ({ Value t71186 = get(q2_38219, NM(477), SITE(43840)); (num(t71186) - num(get(N9_38221, NM(295), SITE(43841)))); }); Value x12_38224 = ({ Value t71187 = get(q2_38219, NM(477), SITE(43842)); add(t71187, get(N9_38221, NM(295), SITE(43843))); }); double D11_38225 = (-num(get(N9_38221, NM(64), SITE(43844)))); bool green5_38226 = equal(get(q2_38219, NM(478), SITE(43845)), TX(490)); Value back6_38227 = (green5_38226 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38228 = ({ const Value t71188[] = {back6_38227, Value(0.7)}; call(G.dim9_4349, undefined, t71188, uint32_t(2)); }); Value p0_38229 = f4386(Value(x02_38223), C7_37909, sc_37901, out10_37903); Value p1_38230 = f4386(x12_38224, C7_37909, sc_37901, out10_37903);
(void)f4396(e_38220, Value(x02_38223), x12_38224, Value(0.0), get(N9_38221, NM(227), SITE(43846)), D11_38225, D11_38225, back6_38227, back6_38227, 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908);
(void)({ Value t71191 = get(N9_38221, NM(227), SITE(43847)); Value t71192 = get(N9_38221, NM(227), SITE(43848)); Value t71193 = ({ const Value t71189[] = {back6_38227, Value(1.12)}; call(G.dim9_4349, undefined, t71189, uint32_t(2)); }); f4396(e_38220, Value(x02_38223), x12_38224, t71191, t71192, D11_38225, 0.0, t71193, ({ const Value t71190[] = {back6_38227, Value(1.12)}; call(G.dim9_4349, undefined, t71190, uint32_t(2)); }), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ Value t71196 = ({ const Value t71194[] = {back6_38227, Value(0.45)}; call(G.dim9_4349, undefined, t71194, uint32_t(2)); }); f4396(e_38220, Value(x02_38223), x12_38224, Value(0.17), Value(0.17), 0.0, D11_38225, t71196, ({ const Value t71195[] = {back6_38227, Value(0.45)}; call(G.dim9_4349, undefined, t71195, uint32_t(2)); }), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
for (Walk t71197(listed({listed({p0_38229, Value(0.62)}), listed({p1_38230, Value(0.84)})})); t71197.next();) { const Value t71198 = listOf(t71197.now()); Value f3_38232 = element(t71198, 0.0); Value k_38233 = element(t71198, 1.0);
(void)({ const Value t71199 = L5_37902; ({ const Value t71200[] = {f4387(f3_38232, f4388(f3_38232, e_38220), Value(0.0), out10_37903), f4387(f3_38232, ({ Value t71201 = f4388(f3_38232, e_38220); add(t71201, Value((num(e_38220) * num(get(N9_38221, NM(64), SITE(43849)))))); }), Value(0.0), out10_37903), ({ Value t71203 = ({ Value t71202 = f4388(f3_38232, e_38220); add(t71202, Value((num(e_38220) * num(get(N9_38221, NM(64), SITE(43850)))))); }); f4387(f3_38232, t71203, get(N9_38221, NM(227), SITE(43851)), out10_37903); }), ({ Value t71204 = f4388(f3_38232, e_38220); f4387(f3_38232, t71204, get(N9_38221, NM(227), SITE(43852)), out10_37903); }), ({ const Value t71205[] = {side__38228, Value((num(k_38233) / 0.7))}; call(G.dim9_4349, undefined, t71205, uint32_t(2)); }), Value(2.0)}; invoke(t71199, NM(1749), SITE(43853), t71200, uint32_t(6)); }); });
}
Value rim4_38231 = (green5_38226 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4396(e_38220, Value((x02_38223 - 0.1)), Value(x02_38223), Value(0.17), add(get(N9_38221, NM(227), SITE(43854)), Value(0.1)), 0.04, 0.04, rim4_38231, rim4_38231, 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908);
(void)({ Value t71206 = add(x12_38224, Value(0.1)); f4396(e_38220, x12_38224, t71206, Value(0.17), add(get(N9_38221, NM(227), SITE(43855)), Value(0.1)), 0.04, 0.04, rim4_38231, rim4_38231, 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ Value t71207 = add(x12_38224, Value(0.1)); Value t71208 = get(N9_38221, NM(227), SITE(43856)); f4396(e_38220, Value((x02_38223 - 0.1)), t71207, t71208, add(get(N9_38221, NM(227), SITE(43857)), Value(0.1)), 0.04, 0.04, rim4_38231, rim4_38231, 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
if (green5_38226) {
{
(void)({ double t71209 = (num(get(q2_38219, NM(477), SITE(43858))) - 0.62); Value t71210 = add(get(q2_38219, NM(477), SITE(43859)), Value(0.62)); Value t71211 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4396(e_38220, Value(t71209), t71210, Value(0.17), Value(2.2), (D11_38225 + 0.04), (D11_38225 + 0.04), t71211, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t71212 = (num(get(q2_38219, NM(477), SITE(43860))) - 0.52); Value t71213 = add(get(q2_38219, NM(477), SITE(43861)), Value(0.52)); Value t71214 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4396(e_38220, Value(t71212), t71213, Value(0.2), Value(2.1), (D11_38225 + 0.06), (D11_38225 + 0.06), t71214, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t71215 = (num(get(q2_38219, NM(477), SITE(43862))) - 0.4); Value t71216 = add(get(q2_38219, NM(477), SITE(43863)), Value(0.4)); Value t71217 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4396(e_38220, Value(t71215), t71216, Value(1.02), Value(1.1), (D11_38225 + 0.1), (D11_38225 + 0.1), t71217, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
} else {
{
(void)({ double t71218 = (num(get(q2_38219, NM(477), SITE(43864))) - 0.95); double t71219 = (num(get(q2_38219, NM(477), SITE(43865))) - 0.05); Value t71220 = get(K2_37908, NM(1573), SITE(43866)); f4396(e_38220, Value(t71218), Value(t71219), Value(0.9), Value(1.95), (D11_38225 + 0.16), (D11_38225 + 0.16), t71220, get(K2_37908, NM(1573), SITE(43867)), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t71221 = (num(get(q2_38219, NM(477), SITE(43868))) - 0.72); double t71222 = (num(get(q2_38219, NM(477), SITE(43869))) - 0.28); Value t71223 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4396(e_38220, Value(t71221), Value(t71222), Value(1.25), Value(1.72), (D11_38225 + 0.18), (D11_38225 + 0.18), t71223, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
for (Walk t71224(listed({Value(0.35), Value(0.75)})); t71224.next();) { Value o_38234 = t71224.now();
(void)({ double t71225 = (num(add(get(q2_38219, NM(477), SITE(43870)), o_38234)) - 0.1); Value t71226 = add(add(get(q2_38219, NM(477), SITE(43871)), o_38234), Value(0.1)); Value t71227 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4396(e_38220, Value(t71225), t71226, Value(0.55), Value(1.2), (D11_38225 + 0.16), (D11_38225 + 0.16), t71227, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
}
}
}
(void)({ Value t71228 = (green5_38226 ? get(K2_37908, NM(653), SITE(43872)) : get(K2_37908, NM(1574), SITE(43873))); Value t71229 = (green5_38226 ? G.GREEN7_4351 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4418(q2_38219, 2.66, (green5_38226 ? 0.62 : 0.5), t71228, t71229, G.WHITE27_4352, L5_37902, C7_37909, sc_37901, out10_37903); });
(void)({ const Value t71230 = get(out10_37903, NM(197), SITE(43874)); ({ const Value t71231[] = {made(SHAPE(678), {f4387(p_38222, Value(({ Value t71232 = f4388(p_38222, e_38220); (num(t71232) - (num(e_38220) * 0.35)); })), Value(2.5), out10_37903), Value((green5_38226 ? 2.4 : 1.9)), (green5_38226 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71230, NM(2), SITE(43875), t71231, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71233 = (num(get(q2_38219, NM(477), SITE(43876))) - 0.5); Value t71234 = add(get(q2_38219, NM(477), SITE(43877)), Value(0.5)); Value t71235 = f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37913); f4396(e_38220, Value(t71233), t71234, Value(0.75), Value(1.75), 0.14, 0.14, t71235, f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37913), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
(void)({ double t71236 = (num(get(q2_38219, NM(477), SITE(43878))) - 0.4); Value t71237 = add(get(q2_38219, NM(477), SITE(43879)), Value(0.4)); Value t71238 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4396(e_38220, Value(t71236), t71237, Value(1.22), Value(1.32), 0.16, 0.16, t71238, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
for (Walk t71239(listed({f4386(Value((num(get(q2_38219, NM(477), SITE(43880))) - 0.5)), C7_37909, sc_37901, out10_37903), f4386(add(get(q2_38219, NM(477), SITE(43881)), Value(0.5)), C7_37909, sc_37901, out10_37903)})); t71239.next();) { Value f3_38235 = t71239.now();
(void)({ const Value t71240 = L5_37902; ({ const Value t71241[] = {f4387(f3_38235, f4388(f3_38235, e_38220), Value(0.75), out10_37903), f4387(f3_38235, Value(({ Value t71242 = f4388(f3_38235, e_38220); (num(t71242) - (num(e_38220) * 0.14)); })), Value(0.75), out10_37903), f4387(f3_38235, Value(({ Value t71243 = f4388(f3_38235, e_38220); (num(t71243) - (num(e_38220) * 0.14)); })), Value(1.75), out10_37903), f4387(f3_38235, f4388(f3_38235, e_38220), Value(1.75), out10_37903), f4389(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37913), Value(18.0)}; invoke(t71240, NM(1749), SITE(43882), t71241, uint32_t(6)); }); });
}
if (truthy(get(K2_37908, NM(133), SITE(43883)))) {
{
(void)({ double t71244 = (num(get(q2_38219, NM(477), SITE(43884))) - 0.09); Value t71245 = add(get(q2_38219, NM(477), SITE(43885)), Value(0.09)); Value t71246 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4396(e_38220, Value(t71244), t71245, Value(1.86), Value(2.04), 0.2, 0.2, t71246, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37902, C7_37909, sc_37901, out10_37903, t_37904, K2_37908); });
Value f3_38236 = f4386(Value((num(get(q2_38219, NM(477), SITE(43886))) - 0.1)), C7_37909, sc_37901, out10_37903); double o_38237 = ({ Value t71247 = f4388(f3_38236, e_38220); (num(t71247) - (num(e_38220) * 0.12)); });
(void)({ const Value t71248 = L5_37902; ({ const Value t71249[] = {f4387(f3_38236, Value((o_38237 - 0.09)), Value(1.86), out10_37903), f4387(f3_38236, Value((o_38237 + 0.09)), Value(1.86), out10_37903), f4387(f3_38236, Value((o_38237 + 0.09)), Value(2.04), out10_37903), f4387(f3_38236, Value((o_38237 - 0.09)), Value(2.04), out10_37903), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71248, NM(1749), SITE(43887), t71249, uint32_t(6)); }); });
(void)({ const Value t71250 = get(out10_37903, NM(197), SITE(43888)); ({ const Value t71251[] = {made(SHAPE(678), {f4387(p_38222, Value(({ Value t71252 = f4388(p_38222, e_38220); (num(t71252) - (num(e_38220) * 0.22)); })), Value(1.95), out10_37903), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71250, NM(2), SITE(43889), t71251, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37908, NM(54), SITE(43890)))) {
{ double n3_38238 = std::ceil((({ double t71254 = (a2_37906 - num(get(t_37904, NM(103), SITE(43891)))); (t71254 / num(get(K2_37908, NM(54), SITE(43892)))); }) - 0.5));
for (; less(add(({ Value t71256 = get(t_37904, NM(103), SITE(43893)); add(t71256, Value(({ double t71255 = (n3_38238 + 0.5); (t71255 * num(get(K2_37908, NM(54), SITE(43894)))); }))); }), Value(4.0)), Value(b_37907), 0); (n3_38238 = (n3_38238 + 1.0))) {
{
Value s2_38239 = ({ Value t71258 = get(t_37904, NM(103), SITE(43895)); add(t71258, Value(({ double t71257 = (n3_38238 + 0.5); (t71257 * num(get(K2_37908, NM(54), SITE(43896)))); }))); });
if ((less(s2_38239, Value(a2_37906), 0) || ({ Value t71259 = add(s2_38239, Value(40.0)); less(t71259, get(t_37904, NM(101), SITE(43897)), 1); }))) {
continue;
}
Value p_38240 = f4386(s2_38239, C7_37909, sc_37901, out10_37903); Value q2_38241 = f4386(add(s2_38239, Value(3.8)), C7_37909, sc_37901, out10_37903); double y_38242 = 4.88; double R6_38243 = 0.44; double E2_38244 = 14.0;
for (Walk t71260((truthy(get(K2_37908, NM(34), SITE(43898))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71260.next();) { Value r4_38250 = t71260.now();
{
Value o_38251 = add(Value(f4414(p_38240)), r4_38250); Value o1_38252 = add(Value(f4414(q2_38241)), r4_38250);
{ double i_38253 = 0.0;
for (; (i_38253 < E2_38244); (i_38253 = (i_38253 + 1.0))) {
{
double up6_38254 = (0.5 + (0.5 * (-std::sin(((((i_38253 + 0.5) / E2_38244) * 2.0) * M_PI))))); Value c2_38255 = f4389(({ const Value t71262[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38254)))}; call(G.dim9_4349, undefined, t71262, uint32_t(2)); }), tint4_37913);
(void)({ const Value t71263 = L5_37902; ({ const Value t71264[] = {f4421(p_38240, o_38251, i_38253, R6_38243, E2_38244, y_38242, out10_37903), f4421(q2_38241, o1_38252, i_38253, R6_38243, E2_38244, y_38242, out10_37903), f4421(q2_38241, o1_38252, (i_38253 + 1.0), R6_38243, E2_38244, y_38242, out10_37903), f4421(p_38240, o_38251, (i_38253 + 1.0), R6_38243, E2_38244, y_38242, out10_37903), c2_38255, Value(18.0)}; invoke(t71263, NM(1749), SITE(43899), t71264, uint32_t(6)); }); });
for (Walk t71265(listed({listed({p_38240, o_38251}), listed({q2_38241, o1_38252})})); t71265.next();) { const Value t71266 = listOf(t71265.now()); Value f3_38256 = element(t71266, 0.0); Value x_38257 = element(t71266, 1.0);
{
(void)({ const Value t71267 = L5_37902; ({ const Value t71268[] = {f4421(f3_38256, x_38257, i_38253, R6_38243, E2_38244, y_38242, out10_37903), f4421(f3_38256, x_38257, (i_38253 + 1.0), R6_38243, E2_38244, y_38242, out10_37903), f4421(f3_38256, x_38257, (i_38253 + 1.0), (R6_38243 * 0.8), E2_38244, y_38242, out10_37903), f4421(f3_38256, x_38257, i_38253, (R6_38243 * 0.8), E2_38244, y_38242, out10_37903), f4389(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37913), Value(18.0)}; invoke(t71267, NM(1749), SITE(43900), t71268, uint32_t(6)); }); });
(void)({ const Value t71269 = L5_37902; ({ const Value t71270[] = {f4421(f3_38256, x_38257, i_38253, (R6_38243 * 0.8), E2_38244, y_38242, out10_37903), f4421(f3_38256, x_38257, (i_38253 + 1.0), (R6_38243 * 0.8), E2_38244, y_38242, out10_37903), f4387(f3_38256, x_38257, Value(y_38242), out10_37903), f4387(f3_38256, x_38257, Value(y_38242), out10_37903), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71269, NM(1749), SITE(43901), t71270, uint32_t(6)); }); });
}
}
}
} }
}
}
}
} }
}
return undefined;
}
// function 132152
Value w4409(const Call& c) { (void)c;     Value u_38094 = c[0]; 
return Value((1.0 - num(u_38094)));
}
// pt 132309
Value f4421(Value f3_38246, Value o_38247, double i_38248, double r4_38249, double E2_38244, double y_38242, Value out10_37903) { 
return f4387(f3_38246, add(o_38247, Value((r4_38249 * std::cos((((i_38248 / E2_38244) * 2.0) * M_PI))))), Value((y_38242 + (r4_38249 * std::sin((((i_38248 / E2_38244) * 2.0) * M_PI))))), out10_37903);
}
// patch6 134554
Value f4448(Value X_38466, Value o_38467, double l_38468, double w_38469, Value f3_38470, double k_38471, Value out10_38458) { if (missing(k_38471)) k_38471 = 0.0; 
return ({ const Value t71759 = out10_38458; ({ const Value t71760[] = {made(SHAPE(683), {listed({listed({X_38466, add(o_38467, Value(k_38471))}), listed({add(X_38466, Value((l_38468 * 0.3))), Value((num(o_38467) - (w_38469 * 0.1)))}), listed({add(X_38466, Value(l_38468)), add(o_38467, Value((k_38471 * 0.5)))}), listed({add(X_38466, Value((l_38468 * 0.85))), add(o_38467, Value((w_38469 * 0.9)))}), listed({add(X_38466, Value((l_38468 * 0.2))), add(o_38467, Value(w_38469))})}), f3_38470})}; invoke(t71759, NM(2), SITE(44146), t71760, uint32_t(1)); }); });
}
// canyon 135070
Value f4523(Value sc_38938, Value L5_38939, double S03_38940, Value len3_38941, Value line10_38942, Value at19_38943) { Globals& G = *now_; 
Value w_38944 = get(sc_38938, NM(4), SITE(44333));
if (truthy(({ const Value t72342 = ({ const Value t72334 = get(w_38944, NM(482), SITE(44334)); truthy(t72334) ? t72334 : Value(!equal(get(get(w_38944, NM(104), SITE(44335)), NM(80), SITE(44336)), TX(48))); }); truthy(t72342) ? t72342 : Value((({ Value t72339 = ({ const Value t72335[] = {w_38944, Value((S03_38940 - 1500.0))}; call(G.rimAt_4433, undefined, t72335, uint32_t(2)); }); Value t72340 = ({ const Value t72336[] = {w_38944, Value(S03_38940)}; call(G.rimAt_4433, undefined, t72336, uint32_t(2)); }); Value t72341 = ({ const Value t72337[] = {w_38944, Value((S03_38940 + (num(len3_38941) / 2.0)))}; call(G.rimAt_4433, undefined, t72337, uint32_t(2)); }); Jmax(Jmax(Jmax(num(t72339), num(t72340)), num(t72341)), num(({ const Value t72338[] = {w_38944, add(add(Value(S03_38940), len3_38941), Value(1500.0))}; call(G.rimAt_4433, undefined, t72338, uint32_t(2)); }))); }) < 0.04)); }))) {
return undefined;
}
Value sd_38945 = get(w_38944, NM(492), SITE(44337)); double N8_38946 = (less(len3_38941, Value(100.0), 1) ? Jround((num(len3_38941) / 80.0)) : 2.0); double STEP20_38947 = (num(len3_38941) / N8_38946); Value P15_38948 = Value(array());
{ double i_38949 = (-1.0);
for (; (i_38949 <= (N8_38946 + 1.0)); (i_38949 = (i_38949 + 1.0))) {
(void)({ const Value t72344 = P15_38948; ({ const Value t72345[] = {({ const Value t72346[] = {Value((S03_38940 + (i_38949 * STEP20_38947)))}; call(line10_38942, undefined, t72346, uint32_t(1)); })}; invoke(t72344, NM(2), SITE(44338), t72345, uint32_t(1)); }); });
} }
for (Walk t72347(listed({Value((-1.0)), Value(1.0)})); t72347.next();) { Value side8_38950 = t72347.now();
{

Value cols3_38952 = ({ const Value t72348 = P15_38948; ({ const Value t72349[] = {Value(function(w4525, "", 1, {side8_38950, sd_38945, sc_38938, w_38944, at19_38943}, 2))}; invoke(t72348, NM(16), SITE(44339), t72349, uint32_t(1)); }); });
{ double i_38987 = 1.0;
for (; (i_38987 <= N8_38946); (i_38987 = (i_38987 + 1.0))) {
{
Value a2_38988 = element(cols3_38952, i_38987); Value b_38989 = element(cols3_38952, (i_38987 + 1.0));
if ((less(get(a2_38988, NM(145), SITE(44340)), Value(0.02), 0) && less(get(b_38989, NM(145), SITE(44341)), Value(0.02), 0))) {
continue;
}
{ Box* j_38990 = box(Value(0.0));
for (bool t72351 = false;; t72351 = true) { if (t72351) { j_38990 = box(j_38990->v); (j_38990->v = Value((num(j_38990->v) + 1.0)));
 } if (!({ Value t72352 = add(j_38990->v, Value(1.0)); less(t72352, lengthOf(G.BEDS_4429, SITE(44342)), 0); })) break;
{
Value q2_38992 = listed({listed({get(a2_38988, NM(117), SITE(44343)), Value(0.0)}), listed({get(b_38989, NM(117), SITE(44344)), Value(0.0)}), listed({get(b_38989, NM(117), SITE(44345)), Value(1.0)}), listed({get(a2_38988, NM(117), SITE(44346)), Value(0.0)}), listed({get(b_38989, NM(117), SITE(44347)), Value(1.0)}), listed({get(a2_38988, NM(117), SITE(44348)), Value(1.0)})});
for (Walk t72353((less(side8_38950, Value(0.0), 0) ? listed({Value(2.0), Value(1.0), Value(0.0), Value(5.0), Value(4.0), Value(3.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}))); t72353.next();) { Value n3_38998 = t72353.now();
{
const Value t72354 = listOf(element(q2_38992, n3_38998)); Value l_38999 = element(t72354, 0.0); Value last4_39000 = element(t72354, 1.0); Value c2_39001 = f4528(l_38999, last4_39000, j_38990);
(void)({ const Value t72355 = L5_38939; ({ Arr* t72356 = array(6); t72356->push(get(element(l_38999, add(j_38990->v, last4_39000)), NM(124), SITE(44349))); t72356->push(c2_39001); t72356->push(Value(0.0)); spread(t72356, get(element(l_38999, add(j_38990->v, last4_39000)), NM(4), SITE(44350))); t72356->push(c2_39001); t72356->push(Value(1.0)); const Value t72356r = invoke(t72355, NM(716), SITE(44351), t72356->a, uint32_t(t72356->n)); keep(t72356); t72356r; }); });
}
}
}
} }
}
} }
}
}
(void)f4530(sc_38938, L5_38939, S03_38940, len3_38941, line10_38942, at19_38943);
return undefined;
}
// function 137205
Value w4577(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39485 = c.fn->held_()[0];  Value s2_39497 = c[0]; 
return Value((((({ Value t73443 = ({ const Value t73442[] = {get(q2_39485, NM(321), SITE(45143)), get(q2_39485, NM(322), SITE(45144)), Value((num(get(s2_39497, NM(321), SITE(45145))) - 0.3)), add(get(s2_39497, NM(322), SITE(45146)), Value(0.3))}; call(G.cross4_4505, undefined, t73442, uint32_t(4)); }); less(t73443, Value((0.55 * num(get(q2_39485, NM(4), SITE(45147))))), 1); }) && ({ Value t73444 = get(q2_39485, NM(368), SITE(45148)); less(t73444, add((truthy(get(s2_39497, NM(565), SITE(45152))) ? get(get(s2_39497, NM(565), SITE(45149)), NM(369), SITE(45150)) : get(s2_39497, NM(369), SITE(45151))), Value(0.45)), 0); })) && ({ Value t73445 = get(q2_39485, NM(368), SITE(45153)); less(t73445, Value((num(get(s2_39497, NM(368), SITE(45154))) - 0.3)), 1); })) && !truthy(get(s2_39497, NM(136), SITE(45155)))));
}
// function 137837
Value w4671(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39665 = c.fn->held_()[0]; const Value s2_39675 = c.fn->held_()[1]; const Value c0_39659 = c.fn->held_()[2]; const Value c1_39660 = c.fn->held_()[3]; const Value b0_39954 = c.fn->held_()[4]; const Value b1_39955 = c.fn->held_()[5]; const Value card5_39654 = c.fn->held_()[6]; const double W9_39663 = num(c.fn->held_()[7]); const double T6_39664 = num(c.fn->held_()[8]);  Value a2_39960 = c[0]; Value y_39961 = c[1]; Value b_39962 = c[2]; 
return f4621(({ const Value t74252[] = {Value(Jmax(num(get(s2_39675, NM(321), SITE(45917))), num(c0_39659))), Value(Jmin(num(get(s2_39675, NM(322), SITE(45918))), num(c1_39660))), Value(({ double t74253 = (num(b_39962) - num(b0_39954)); (t74253 / (num(b1_39955) - num(b0_39954))); }))}; call(G.mix3_265, undefined, t74252, uint32_t(3)); }), y_39961, card5_39654, W9_39663, T6_39664);
}
// edge7 137867
double f4680(Value x_40011, bool hi_40012, Value t_40003) { Globals& G = *now_; 
double y_40013 = (hi_40012 ? (-1000000000.0) : 1000000000.0);
for (Walk t74299(get(t_40003, NM(124), SITE(45944))); t74299.next();) { Value q2_40014 = t74299.now();
if (less(({ const Value t74300[] = {Value((num(element(q2_40014, 0.0)) - num(x_40011)))}; call(G.abs10_4496, undefined, t74300, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40013 = (hi_40012 ? ({ double t74301 = y_40013; Jmax(t74301, num(element(q2_40014, 1.0))); }) : ({ double t74302 = y_40013; Jmin(t74302, num(element(q2_40014, 1.0))); })));
}
}
return y_40013;
}
// box11 137929
Value f4689(Value l_40061) { 
return ({ const Value t74431 = l_40061; ({ const Value t74432[] = {Value(function(w4690, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t74431, NM(132), SITE(46043), t74432, uint32_t(2)); }); });
}
// at19 138301
Value f4743(Value x_40391, Value b_40392, Value off3_40371, Value sg_40375, Value cols3_40377, Value sc_40367, Value M7_40376, Value out10_40369) { Globals& G = *now_; 
Value p_40393 = f4742(x_40391, cols3_40377, sc_40367, M7_40376, sg_40375, out10_40369); Value o_40394 = ({ const Value t74870[] = {p_40393, ({ Value t74872 = ({ const Value t74871[] = {p_40393}; call(off3_40371, undefined, t74871, uint32_t(1)); }); add(t74872, Value((num(sg_40375) * num(b_40392)))); })}; call(G.lay3_4147, undefined, t74870, uint32_t(2)); });
return listed({({ Value t74873 = get(p_40393, NM(7), SITE(46436)); add(t74873, element(o_40394, 0.0)); }), ({ Value t74874 = get(p_40393, NM(493), SITE(46437)); add(t74874, element(o_40394, 1.0)); })});
}
Value w4743(const Call& c) { (void)c; const Value off3_40371 = c.fn->held_()[0]; const Value sg_40375 = c.fn->held_()[1]; const Value cols3_40377 = c.fn->held_()[2]; const Value sc_40367 = c.fn->held_()[3]; const Value M7_40376 = c.fn->held_()[4]; const Value out10_40369 = c.fn->held_()[5]; return Value(f4743(c[0], c[1], off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376, out10_40369)); }
// sky 139525
Value w4819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_40853 = c.fn->held_()[0]; const Value a0_40858 = c.fn->held_()[1];  Value t_40864 = c[0]; 
return ({ const Value t75842[] = {({ const Value t75843 = w_40853; ({ const Value t75844[] = {t_40864}; invoke(t75843, NM(602), SITE(47214), t75844, uint32_t(1)); }); }), Value((num(a0_40858) - (M_PI / 2.0)))}; call(G.swing_2605, undefined, t75842, uint32_t(2)); });
}
// paint 140567
Value w4958(const Call& c) { (void)c;   const Value i_41804 = c.fn->held_()[0]; Box* x_41803 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41798 = c.fn->held_()[2];  Value K2_41805 = c[0]; 
return f4566(K2_41805, i_41804, ({ Value t77400 = x_41803->v; add(t77400, Value((num(W9_41798) / 2.0))); }));
}
// spot7 140639
Value f4983(double X_41945, Value z_41946, Value side8_41947, Value sc_41895, Value out10_41899) { 
Value p_41948 = ({ const Value t77610 = sc_41895; ({ const Value t77611[] = {Value(X_41945), out10_41899}; invoke(t77610, NM(178), SITE(48238), t77611, uint32_t(2)); }); }); double o_41949 = (less(side8_41947, Value(0.0), 0) ? (num(z_41946) - 30.0) : (num(add(get(p_41948, NM(1785), SITE(48239)), z_41946)) - 47.5));
return made(SHAPE(739), {p_41948, Value(o_41949), ({ const Value t77612 = sc_41895; ({ const Value t77613[] = {p_41948, side8_41947, Value(o_41949), Value(X_41945)}; invoke(t77612, NM(1264), SITE(48240), t77613, uint32_t(4)); }); }), Value(function(w4984, "e", 1, {p_41948, side8_41947, Value(o_41949), out10_41899}, 2))});
}
// function 144313
Value w5096(const Call& c) { (void)c;   const Value wide0_42489 = c.fn->held_()[0];  Value __42564 = c[0]; Value i_42565 = c[1]; 
double r4_42566 = Jmin(Jmin(9.0, num(i_42565)), ((num(lengthOf(wide0_42489, SITE(49188))) - 1.0) - num(i_42565)));
Value s2_42567 = Value(0.0);
{ double e_42568 = (-r4_42566);
for (; (e_42568 <= r4_42566); (e_42568 = (e_42568 + 1.0))) {
(void)(s2_42567 = ({ Value t79206 = s2_42567; add(t79206, element(wide0_42489, add(i_42565, Value(e_42568)))); }));
} }
return Value((num(s2_42567) / ((2.0 * r4_42566) + 1.0)));
}
// plan 144531
Value w5144(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42441 = c.fn->held_()[0]; const Value len3_42456 = c.fn->held_()[1];  Value z_42841 = c[0]; 
return ({ const Value t79451[] = {get(E2_42441, NM(142), SITE(49300)), Value((num(z_42841) / num(len3_42456)))}; call(G.line6_4752, undefined, t79451, uint32_t(2)); });
}
// function 144763
Value w5199(const Call& c) { (void)c;     Value p_43139 = c[0]; Value q2_43140 = c[1]; 
return (({ Value t79688 = get(q2_43140, NM(7), SITE(49419)); less(t79688, get(p_43139, NM(7), SITE(49420)), 1); }) ? q2_43140 : p_43139);
}
// four4 144857
Value f5209(Value q2_43250, Value k_43251, Value n4_43252, Value uv_43253, double m4_43254, Value out__42733, Value put7_42498, Value shine5_42731, Value V5_42497, Value len3_42456) { if (missing(m4_43254)) m4_43254 = 0.0; 
for (Walk t79720((truthy(({ const Value t79721[] = {element(q2_43250, 0.0), element(q2_43250, 1.0), element(q2_43250, 2.0), n4_43252}; call(out__42733, undefined, t79721, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79720.next();) { Value i_43255 = t79720.now();
(void)({ Value t79723 = element(q2_43250, i_43255); Value t79724 = (truthy(uv_43253) ? ({ const Value t79722[] = {element(q2_43250, i_43255)}; call(uv_43253, undefined, t79722, uint32_t(1)); }) : (equal(k_43251, Value(5.0)) ? shine5_42731 : listed({Value(0.0), Value(0.0)}))); f5108(t79723, t79724, (equal(k_43251, Value(5.0)) ? Value(0.0) : k_43251), Value(m4_43254), n4_43252, V5_42497, len3_42456); });
}
return undefined;
}
// function 144917
Value w5225(const Call& c) { (void)c;   const Value side8_42440 = c.fn->held_()[0];  Value v_43362 = c[0]; 
return (truthy(get(side8_42440, NM(390), SITE(49439))) ? ({ const Value t79743 = side8_42440; ({ const Value t79744[] = {v_43362}; invoke(t79743, NM(390), SITE(49438), t79744, uint32_t(1)); }); }) : v_43362);
}
// bar4 148424
Value f5336(Value Z7_44062, Value H7_44063, double a2_44064, Value b_44065, Value Y_44030, Value x_44016, Value X_44029, Value G22_44025, double F6_44026, Value R6_44018, double h4_44027, double hand7_44021, double off3_44028) { 
double n3_44066 = (((num(b_44065) - a2_44064) > 9.0) ? 3.0 : 1.0);
{ double i_44067 = 0.0;
for (; (i_44067 < n3_44066); (i_44067 = (i_44067 + 1.0))) {
{
double p_44068 = (a2_44064 * ({ double t81034 = (num(b_44065) / a2_44064); Jpow(t81034, (i_44067 / n3_44066)); })); double q2_44069 = (a2_44064 * ({ double t81035 = (num(b_44065) / a2_44064); Jpow(t81035, ((i_44067 + 1.0) / n3_44066)); })); Value y02_44070 = f5333(Value(p_44068), G22_44025, F6_44026, R6_44018, h4_44027); Value y12_44071 = f5333(Value(q2_44069), G22_44025, F6_44026, R6_44018, h4_44027);
(void)({ const Value t81036 = x_44016; ({ const Value t81037[] = {f5332(Value((num(Z7_44062) - num(H7_44063))), Value(p_44068), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), y02_44070}; invoke(t81036, NM(326), SITE(50362), t81037, uint32_t(2)); }); });
(void)({ const Value t81038 = x_44016; ({ const Value t81039[] = {f5332(add(Z7_44062, H7_44063), Value(p_44068), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), y02_44070}; invoke(t81038, NM(276), SITE(50363), t81039, uint32_t(2)); }); });
(void)({ const Value t81040 = x_44016; ({ const Value t81041[] = {f5332(add(Z7_44062, H7_44063), Value(q2_44069), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), y12_44071}; invoke(t81040, NM(276), SITE(50364), t81041, uint32_t(2)); }); });
(void)({ const Value t81042 = x_44016; ({ const Value t81043[] = {f5332(Value((num(Z7_44062) - num(H7_44063))), Value(q2_44069), G22_44025, F6_44026, hand7_44021, R6_44018, off3_44028), y12_44071}; invoke(t81042, NM(276), SITE(50365), t81043, uint32_t(2)); }); });
(void)({ const Value t81044 = x_44016; invoke(t81044, NM(277), SITE(50366), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 150732
Value w5339(const Call& c) { (void)c;   const Value B14_44101 = c.fn->held_()[0]; const double turn8_44105 = num(c.fn->held_()[1]); const Value cx_44104 = c.fn->held_()[2]; const Value f3_44102 = c.fn->held_()[3]; const Value box11_44099 = c.fn->held_()[4]; const Value hy2_44103 = c.fn->held_()[5];  Value X_44114 = c[0]; Value h4_44115 = c[1]; Value z_44116 = c[2]; 
double Z7_44117 = Jmax(0.12, num(z_44116)); Value a2_44118 = add(X_44114, Value(((num(z_44116) - (num(get(B14_44101, NM(81), SITE(50512))) * 0.55)) * turn8_44105)));
return listed({add(cx_44104, Value(((num(a2_44118) / Z7_44117) * num(f3_44102)))), ({ Value t81247 = add(get(box11_44099, NM(8), SITE(50513)), hy2_44103); add(t81247, Value((((num(get(B14_44101, NM(145), SITE(50514))) - num(h4_44115)) / Z7_44117) * num(f3_44102)))); })});
}
// function 154384
Value w5374(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44435 = c.fn->held_()[0]; const Value g_44437 = c.fn->held_()[1]; const Value s2_44436 = c.fn->held_()[2]; const Value pale2_44439 = c.fn->held_()[3]; const Value x_44427 = c.fn->held_()[4]; const Value k_44429 = c.fn->held_()[5]; const Value cx_44430 = c.fn->held_()[6]; const Value cy_44431 = c.fn->held_()[7];  const Value t81796 = listOf(c[0]); Value X_44443 = element(t81796, 0.0); Value Y_44444 = element(t81796, 1.0); Value big4_44445 = element(t81796, 2.0); Value n3_44446 = c[1]; 
double N8_44447 = 11.0; double L5_44448 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44435)))) * num(big4_44445)) * num(g_44437)); Value ray_44449 = Value(array());
{ double i_44450 = 0.0;
for (; (i_44450 < N8_44447); (i_44450 = (i_44450 + 1.0))) {
{
double a2_44451 = ({ double t81802 = (({ double t81801 = i_44450; (t81801 + (0.7 * num(({ const Value t81798[] = {Value(({ double t81800 = ({ double t81799 = i_44450; (t81799 + (num(n3_44446) * 31.0)); }); (t81800 + (num(element(s2_44436, 5.0)) * 9.0)); }))}; call(G.rand_5092, undefined, t81798, uint32_t(1)); })))); }) / N8_44447); (t81802 * G.TAU64_5089); }); double l_44452 = (L5_44448 * (0.45 + (0.75 * num(({ const Value t81803[] = {Value(({ double t81805 = ({ double t81804 = (i_44450 * 3.0); (t81804 + (num(n3_44446) * 17.0)); }); (t81805 + (num(element(s2_44436, 4.0)) * 9.0)); }))}; call(G.rand_5092, undefined, t81803, uint32_t(1)); }))))); Value pts3_44453 = listed({listed({X_44443, Y_44444})});
{ double q2_44454 = 1.0;
for (; (q2_44454 < 5.0); (q2_44454 = (q2_44454 + 1.0))) {
(void)({ const Value t81807 = pts3_44453; ({ const Value t81808[] = {listed({add(X_44443, Value((({ double t81811 = (std::cos((a2_44451 + ((num(({ const Value t81809[] = {add(Value(({ double t81810 = (i_44450 * 7.0); (t81810 + q2_44454); })), n3_44446)}; call(G.rand_5092, undefined, t81809, uint32_t(1)); })) - 0.5) * 0.28))) * l_44452); (t81811 * q2_44454); }) / 4.0))), add(Y_44444, Value((({ double t81814 = (std::sin((a2_44451 + ((num(({ const Value t81812[] = {add(Value(({ double t81813 = (i_44450 * 9.0); (t81813 + q2_44454); })), n3_44446)}; call(G.rand_5092, undefined, t81812, uint32_t(1)); })) - 0.5) * 0.28))) * l_44452); (t81814 * q2_44454); }) / 4.0)))})}; invoke(t81807, NM(2), SITE(50818), t81808, uint32_t(1)); }); });
} }
(void)({ const Value t81815 = ray_44449; ({ const Value t81816[] = {pts3_44453}; invoke(t81815, NM(2), SITE(50819), t81816, uint32_t(1)); }); });
}
} }
for (Walk t81817(listed({listed({Value(0.12), TX(2789), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44439, TX(1), add(pale2_44439, Value(6.0)), TX(1), add(pale2_44439, Value(10.0)), TX(2790)}), Value(0.13)})})); t81817.next();) { const Value t81818 = listOf(t81817.now()); Value o_44455 = element(t81818, 0.0); Value c2_44456 = element(t81818, 1.0); Value W9_44457 = element(t81818, 2.0);
{
(void)({ const Value t81819 = c2_44456; set(x_44427, NM(289), t81819, SITE(50820)); t81819; });
(void)({ const double t81820 = Jmax(0.6, (num(W9_44457) * num(k_44429))); set(x_44427, NM(290), Value(t81820), SITE(50821)); t81820; });
(void)({ const Value t81821 = x_44427; invoke(t81821, NM(119), SITE(50822), nullptr, uint32_t(0)); });
for (Walk t81822(ray_44449); t81822.next();) { Value r4_44458 = t81822.now();
(void)({ const Value t81823 = r4_44458; ({ const Value t81824[] = {Value(function(w5375, "", 2, {x_44427, o_44455, cx_44430, k_44429, cy_44431}, 2))}; invoke(t81823, NM(21), SITE(50823), t81824, uint32_t(1)); }); });
}
{ double q2_44462 = 1.0;
for (; (q2_44462 < 4.0); (q2_44462 = (q2_44462 + 1.0))) {
{ double i_44463 = 0.0;
for (; (i_44463 < N8_44447); (i_44463 = (i_44463 + 1.0))) {
if (less(({ const Value t81827[] = {add(Value(({ double t81828 = (i_44463 * 13.0); (t81828 + (q2_44462 * 5.0)); })), n3_44446)}; call(G.rand_5092, undefined, t81827, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44464 = ({ Value t81829 = element(ray_44449, i_44463); element(t81829, q2_44462); }); Value b_44465 = ({ Value t81830 = element(ray_44449, Jmod((i_44463 + 1.0), N8_44447)); element(t81830, q2_44462); });
(void)({ const Value t81831 = x_44427; ({ Arr* t81832 = array(1); spread(t81832, ({ Value t81833 = add(element(a2_44464, 0.0), o_44455); f5373(t81833, Value((num(element(a2_44464, 1.0)) - num(o_44455))), cx_44430, k_44429, cy_44431); })); const Value t81832r = invoke(t81831, NM(326), SITE(50824), t81832->a, uint32_t(t81832->n)); keep(t81832); t81832r; }); });
(void)({ const Value t81834 = x_44427; ({ Arr* t81835 = array(1); spread(t81835, ({ Value t81836 = add(element(b_44465, 0.0), o_44455); f5373(t81836, Value((num(element(b_44465, 1.0)) - num(o_44455))), cx_44430, k_44429, cy_44431); })); const Value t81835r = invoke(t81834, NM(276), SITE(50825), t81835->a, uint32_t(t81835->n)); keep(t81835); t81835r; }); });
}
}
} }
} }
(void)({ const Value t81837 = x_44427; invoke(t81837, NM(291), SITE(50826), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81838 = glue({TX(218), pale2_44439, TX(1), add(pale2_44439, Value(6.0)), TX(1), add(pale2_44439, Value(10.0)), TX(219)}); set(x_44427, NM(27), t81838, SITE(50827)); t81838; });
(void)({ const Value t81839 = x_44427; invoke(t81839, NM(119), SITE(50828), nullptr, uint32_t(0)); });
{ double i_44466 = 0.0;
for (; (i_44466 < N8_44447); (i_44466 = (i_44466 + 1.0))) {
{
Value r4_44467 = element(element(ray_44449, i_44466), 1.0);
(void)({ const Value t81841 = x_44427; const Value t81842 = element(t81841, (truthy(i_44466) ? TX(257) : TX(258))); ({ Arr* t81843 = array(1); spread(t81843, ({ Value t81844 = add(X_44443, Value(((num(element(r4_44467, 0.0)) - num(X_44443)) * 0.5))); f5373(t81844, add(Y_44444, Value(((num(element(r4_44467, 1.0)) - num(Y_44444)) * 0.5))), cx_44430, k_44429, cy_44431); })); const Value t81843r = call(t81842, t81841, t81843->a, uint32_t(t81843->n)); keep(t81843); t81843r; }); });
}
} }
(void)({ const Value t81845 = x_44427; invoke(t81845, NM(204), SITE(50829), nullptr, uint32_t(0)); });
return undefined;
}
// weigh 157394
Value f5446(Value q2_44935, Value track3_44936, double want_44937) { Globals& G = *now_; 
Value own9_44938 = get(q2_44935, NM(2010), SITE(51482));
double a2_44939 = (num(own9_44938) * 0.88); double b_44940 = (num(own9_44938) * 1.2);
{ double k_44944 = 0.0;
for (; (k_44944 < 8.0); (k_44944 = (k_44944 + 1.0))) {
{
double m3_44945 = (({ double t82712 = a2_44939; (t82712 + b_44940); }) / 2.0);
if (less(({ const Value t82713[] = {get(q2_44935, NM(495), SITE(51483)), track3_44936, Value(m3_44945)}; call(G.taken_5266, undefined, t82713, uint32_t(3)); }), Value(want_44937), 0)) {
(void)(a2_44939 = m3_44945);
} else {
(void)(b_44940 = m3_44945);
}
}
} }
double kg_44941 = (Jround((({ double t82714 = a2_44939; (t82714 + b_44940); }) / 20.0)) * 10.0); Value t_44942 = ({ const Value t82715[] = {get(q2_44935, NM(495), SITE(51484)), track3_44936, Value(kg_44941)}; call(G.taken_5266, undefined, t82715, uint32_t(3)); }); double d_44943 = (kg_44941 - num(own9_44938));
return made(SHAPE(806), {get(q2_44935, NM(495), SITE(51485)), Value(kg_44941), t_44942, Value(1.0), ((std::fabs(d_44943) < 10.0) ? TX(2) : ((d_44943 < 0.0) ? glue({Value(Jround((-d_44943))), TX(2877)}) : glue({Value(Jround(d_44943)), TX(2878)}))), Value(((num(t_44942) / want_44937) - 1.0))});
}
// function 162373
Value w5462(const Call& c) { (void)c;   const Value x_45002 = c.fn->held_()[0];  Value l2_45018 = c[0]; 
return get(({ const Value t82845 = x_45002; ({ const Value t82846[] = {l2_45018}; invoke(t82845, NM(28), SITE(51569), t82846, uint32_t(1)); }); }), NM(29), SITE(51570));
}
// print 162400
Value f5464(Value x_45021, Value X_45022, double y_45023, Value k_45024, Value d_45025, Value wet7_45026, Value col_45027) { if (missing(col_45027)) col_45027 = TX(2894); 
double h4_45028 = Jmax(1.05, (0.026 * num(k_45024)));
(void)({ const Value t82849 = x_45021; invoke(t82849, NM(35), SITE(51572), nullptr, uint32_t(0)); });
(void)({ const Value t82850 = x_45021; ({ const Value t82851[] = {X_45022, Value(y_45023)}; invoke(t82850, NM(187), SITE(51573), t82851, uint32_t(2)); }); });
(void)({ const Value t82852 = x_45021; ({ const Value t82853[] = {Value((num(d_45025) * num(k_45024))), Value(h4_45028)}; invoke(t82852, NM(188), SITE(51574), t82853, uint32_t(2)); }); });
(void)({ const Value t82854 = glue({TX(218), col_45027, TX(1), Value((0.88 * num(wet7_45026))), TX(22)}); set(x_45021, NM(27), t82854, SITE(51575)); t82854; });
(void)({ const Value t82855 = x_45021; invoke(t82855, NM(119), SITE(51576), nullptr, uint32_t(0)); });
(void)({ const Value t82856 = x_45021; ({ const Value t82857[] = {Value((-0.035)), Value((-0.55))}; invoke(t82856, NM(326), SITE(51577), t82857, uint32_t(2)); }); });
(void)({ const Value t82858 = x_45021; ({ const Value t82859[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t82858, NM(338), SITE(51578), t82859, uint32_t(6)); }); });
(void)({ const Value t82860 = x_45021; ({ const Value t82861[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t82860, NM(338), SITE(51579), t82861, uint32_t(6)); }); });
(void)({ const Value t82862 = x_45021; ({ const Value t82863[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t82862, NM(327), SITE(51580), t82863, uint32_t(4)); }); });
(void)({ const Value t82864 = x_45021; invoke(t82864, NM(277), SITE(51581), nullptr, uint32_t(0)); });
(void)({ const Value t82865 = x_45021; ({ const Value t82866[] = {Value((-0.075)), Value((-0.6))}; invoke(t82865, NM(326), SITE(51582), t82866, uint32_t(2)); }); });
(void)({ const Value t82867 = x_45021; ({ const Value t82868[] = {Value((-0.075)), Value(0.6)}; invoke(t82867, NM(276), SITE(51583), t82868, uint32_t(2)); }); });
(void)({ const Value t82869 = x_45021; ({ const Value t82870[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t82869, NM(327), SITE(51584), t82870, uint32_t(4)); }); });
(void)({ const Value t82871 = x_45021; ({ const Value t82872[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t82871, NM(327), SITE(51585), t82872, uint32_t(4)); }); });
(void)({ const Value t82873 = x_45021; invoke(t82873, NM(204), SITE(51586), nullptr, uint32_t(0)); });
(void)({ const Value t82874 = x_45021; invoke(t82874, NM(40), SITE(51587), nullptr, uint32_t(0)); });
return undefined;
}
// W9 164587
Value f5476(Value t_45091, Value f4_45092, double b_45093, Value x_45073) { Globals& G = *now_; 
(void)({ const Value t83023 = ({ const Value t83022[] = {f4_45092, Value(b_45093)}; call(G.F_31, undefined, t83022, uint32_t(2)); }); set(x_45073, NM(26), t83023, SITE(51730)); t83023; });
return get(({ const Value t83024 = x_45073; ({ const Value t83025[] = {t_45091}; invoke(t83024, NM(28), SITE(51731), t83025, uint32_t(1)); }); }), NM(29), SITE(51732));
}
// function 164921
Value w5505(const Call& c) { Globals& G = *now_; (void)c;   const Value win3_45262 = c.fn->held_()[0];  Value q2_45268 = c[0]; 
return glue({TX(2965), (truthy(get(q2_45268, NM(1062), SITE(52004))) ? TX(2966) : TX(2)), TX(2967), (truthy(get(q2_45268, NM(143), SITE(52006))) ? TX(2920) : get(q2_45268, NM(1136), SITE(52005))), TX(2968), ({ const Value t83311[] = {get(q2_45268, NM(91), SITE(52007))}; call(G.esc2_5454, undefined, t83311, uint32_t(1)); }), f5503(q2_45268), TX(2969), (truthy(get(q2_45268, NM(143), SITE(52015))) ? TX(2919) : (equal(q2_45268, win3_45262) ? (truthy(get(q2_45268, NM(2074), SITE(52011))) ? glue({TX(2970), ({ const Value t83313 = ({ const Value t83312[] = {Value(Jround(num(get(q2_45268, NM(502), SITE(52008)))))}; call(G.clock3_5455, undefined, t83312, uint32_t(1)); }); ({ const Value t83314[] = {regex(TX(2971), ""), TX(2)}; invoke(t83313, NM(1654), SITE(52009), t83314, uint32_t(2)); }); })}) : ({ const Value t83315[] = {get(q2_45268, NM(502), SITE(52010))}; call(G.clock3_5455, undefined, t83315, uint32_t(1)); })) : (truthy(get(q2_45268, NM(2074), SITE(52014))) ? glue({TX(2972), Value(Jround(num(get(q2_45268, NM(359), SITE(52012)))))}) : add(TX(2973), ({ const Value t83316[] = {get(q2_45268, NM(359), SITE(52013))}; call(G.clock3_5455, undefined, t83316, uint32_t(1)); }))))), TX(2974), (truthy(get(q2_45268, NM(13), SITE(52018))) ? ({ const Value t83317 = G.U_21; ({ const Value t83318[] = {get(q2_45268, NM(13), SITE(52016))}; invoke(t83317, NM(296), SITE(52017), t83318, uint32_t(1)); }); }) : TX(2920)), TX(2855), Value(std::ceil(num(({ const Value t83319[] = {({ const Value t83320 = get(q2_45268, NM(2033), SITE(52019)); !t83320.none() ? t83320 : Value(100.0); }), Value(0.0), Value(100.0)}; call(G.clamp27_5426, undefined, t83319, uint32_t(3)); })))), TX(2856)});
}
// door5 170971
Value f5565(Value s2_45628, Value c2_45629, Box* cap5_45490, Box* stamp3_45472, Box* die2_45478) { Globals& G = *now_; 
if (truthy(({ const Value t83995 = get(c2_45629, NM(2167), SITE(52692)); truthy(t83995) ? t83995 : Value((less(get(c2_45629, NM(495), SITE(52693)), Value((-10.0)), 1) && !truthy(({ const Value t83993 = ({ Arr* t83988 = array(2); spread(t83988, ({ const Value t83989 = global(NM(50), SITE(52694)); ({ const Value t83990[] = {G.KITS_130}; invoke(t83989, NM(1411), SITE(52695), t83990, uint32_t(1)); }); })); spread(t83988, ({ const Value t83991 = global(NM(50), SITE(52696)); ({ const Value t83992[] = {G.DOOMED_131}; invoke(t83991, NM(1411), SITE(52697), t83992, uint32_t(1)); }); })); Value{t83988}; }); ({ const Value t83994[] = {Value(function(w5566, "", 1, {c2_45629}, 2))}; invoke(t83993, NM(73), SITE(52698), t83994, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45630 = ({ const Value t83996[] = {get(c2_45629, NM(495), SITE(52699))}; call(G.kitOf_132, undefined, t83996, uint32_t(1)); }); Value off3_45631 = (!truthy(f5591(s2_45628, c2_45629, stamp3_45472)) ? TX(3085) : TX(2));
if (truthy(k_45630)) {
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45629, NM(80), SITE(52700))))}), glue({({ const Value t83997[] = {get(element(G.KITS_130, k_45630), NM(1305), SITE(52701))}; call(cap5_45490->v, undefined, t83997, uint32_t(1)); }), TX(3087)}), off3_45631})})})});
}
Value l_45632 = ({ const Value t84000 = ({ const Value t83998 = global(NM(50), SITE(52702)); ({ const Value t83999[] = {G.KITS_130}; invoke(t83998, NM(112), SITE(52703), t83999, uint32_t(1)); }); }); ({ const Value t84001[] = {Value(function(w5567, "", 1, {c2_45629, s2_45628}, 2))}; invoke(t84000, NM(70), SITE(52704), t84001, uint32_t(1)); }); }); Value d_45633 = f5602(s2_45628, c2_45629, die2_45478); Value more8_45634 = ({ const Value t84004 = ({ const Value t84002 = global(NM(50), SITE(52705)); ({ const Value t84003[] = {G.KITS_130}; invoke(t84002, NM(112), SITE(52706), t84003, uint32_t(1)); }); }); ({ const Value t84005[] = {Value(function(w5568, "", 1, {c2_45629, s2_45628}, 2))}; invoke(t84004, NM(73), SITE(52707), t84005, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45632, SITE(52708))) && !truthy(d_45633)) && !truthy(more8_45634))) {
return Value(array());
}
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45629, NM(80), SITE(52709))))}), ({ const Value t84011 = ({ const Value t84009 = ({ Arr* t84006 = array(2); spread(t84006, ({ const Value t84007 = l_45632; ({ const Value t84008[] = {Value(function(w5569, "", 1, {}, 2))}; invoke(t84007, NM(16), SITE(52710), t84008, uint32_t(1)); }); })); spread(t84006, (truthy(d_45633) ? listed({get(element(G.DOOMED_131, d_45633), NM(91), SITE(52711))}) : Value(array()))); Value{t84006}; }); ({ const Value t84010[] = {TX(3038)}; invoke(t84009, NM(17), SITE(52712), t84010, uint32_t(1)); }); }); truthy(t84011) ? t84011 : TX(3088); }), off3_45631})})})});
}
Value w5565(const Call& c) { (void)c; Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45478 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5565(c[0], c[1], cap5_45490, stamp3_45472, die2_45478)); }
// page4 170979
Value f5570(Value s2_45639, Value arg_45640, Box* own9_45473, Value K2_45459, Box* ours3_45483, Box* cap5_45490, Box* sec7_45495, Box* par_45496, Box* ch2_45479, Box* go4_45480, Box* money2_45492, Box* stamp3_45472, Box* low9_45491, Box* HANDS3_45461, Box* ready7_45474, Box* cond2_45481, Box* round53_45493, Box* clamp64_45494, Box* needs2_45497, Box* GEAR2_45463, Box* die2_45478) { Globals& G = *now_; 
const Value t84018 = listOf(({ const Value t84016 = Value(toStr(arg_45640)); ({ const Value t84017[] = {TX(115)}; invoke(t84016, NM(20), SITE(52720), t84017, uint32_t(1)); }); })); Value id_45641 = element(t84018, 0.0); Value key7_45642 = element(t84018, 1.0); Value c2_45643 = ({ const Value t84019[] = {s2_45639, id_45641}; call(own9_45473->v, undefined, t84019, uint32_t(2)); });
if (!truthy(c2_45643)) {
return null;
}
Value base11_45644 = made(SHAPE(847), {TX(1563), Value(1.0), get(c2_45643, NM(495), SITE(52721)), ({ const Value t84020 = K2_45459; ({ const Value t84021[] = {c2_45643}; invoke(t84020, NM(2172), SITE(52722), t84021, uint32_t(1)); }); }), listed({TX(637), get(c2_45643, NM(80), SITE(52723))}), TX(3086), ({ const Value t84022[] = {get(c2_45643, NM(495), SITE(52724))}; call(ours3_45483->v, undefined, t84022, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84026 = get(c2_45643, NM(717), SITE(52725)); !truthy(t84026) ? t84026 : Value(equal(({ Value t84024; t84024 = ({ const Value t84025 = get(c2_45643, NM(2133), SITE(52726)); if (t84025.none()) goto L84023; get(t84025, NM(478), SITE(52727)); }); L84023: t84024; }), TX(3019))); }))) {
return f5581(s2_45639, c2_45643, base11_45644, stamp3_45472, ch2_45479, low9_45491, HANDS3_45461, sec7_45495, par_45496, round53_45493, money2_45492, clamp64_45494);
}
if (truthy(({ const Value t84030 = ({ const Value t84028 = ({ const Value t84027 = key7_45642; !truthy(t84027) ? t84027 : element(G.KITS_130, key7_45642); }); !truthy(t84028) ? t84028 : element(f5594(s2_45639), key7_45642); }); !truthy(t84030) ? t84030 : Value(({ Value t84029 = get(c2_45643, NM(495), SITE(52728)); equal(t84029, get(element(G.KITS_130, key7_45642), NM(6), SITE(52729))); })); }))) {
return f5575(s2_45639, c2_45643, key7_45642, base11_45644, ready7_45474, ch2_45479, cap5_45490, cond2_45481, ours3_45483, sec7_45495, par_45496, money2_45492, stamp3_45472, needs2_45497, K2_45459, GEAR2_45463);
}
if (truthy(({ const Value t84032 = ({ const Value t84031 = key7_45642; !truthy(t84031) ? t84031 : element(G.DOOMED_131, key7_45642); }); !truthy(t84032) ? t84032 : Value(equal(f5602(s2_45639, c2_45643, die2_45478), key7_45642)); }))) {
return f5585(s2_45639, c2_45643, key7_45642, base11_45644, HANDS3_45461, ch2_45479, stamp3_45472);
}
if (truthy(({ const Value t84034 = ({ const Value t84033 = get(c2_45643, NM(456), SITE(52730)); !truthy(t84033) ? t84033 : get(c2_45643, NM(717), SITE(52731)); }); !truthy(t84034) ? t84034 : Value(!truthy(get(c2_45643, NM(2146), SITE(52732)))); }))) {
{
Value k_45648 = get(get(c2_45643, NM(717), SITE(52733)), NM(152), SITE(52734));
return ({ Obj* t84035 = object(4); copyInto(t84035, base11_45644); t84035->put(NM(39), glue({({ const Value t84036[] = {get(element(G.KITS_130, k_45648), NM(466), SITE(52735))}; call(cap5_45490->v, undefined, t84036, uint32_t(1)); }), TX(3089), ({ const Value t84037[] = {get(element(G.KITS_130, k_45648), NM(1305), SITE(52736))}; call(cap5_45490->v, undefined, t84037, uint32_t(1)); }), TX(3090)})); t84035->put(NM(1997), listed({listed({TX(3091), glue({({ const Value t84038[] = {({ const Value t84039[] = {get(element(G.KITS_130, k_45648), NM(6), SITE(52737))}; call(par_45496->v, undefined, t84039, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84038, uint32_t(1)); }), TX(2837)})}), listed({TX(3092), glue({({ const Value t84040[] = {({ const Value t84041[] = {get(c2_45643, NM(495), SITE(52738))}; call(par_45496->v, undefined, t84041, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84040, uint32_t(1)); }), TX(2837)})})})); t84035->put(NM(2171), listed({made(SHAPE(848), {TX(3093), TX(3094), listed({({ const Value t84042[] = {TX(3095), listed({TX(3096), get(c2_45643, NM(80), SITE(52739))}), made(SHAPE(849), {Value(G.GASKETS_5656), Value(3.0), Value(1.0), glue({({ const Value t84043[] = {get(element(G.KITS_130, k_45648), NM(466), SITE(52740))}; call(cap5_45490->v, undefined, t84043, uint32_t(1)); }), TX(3097)}), (!truthy(f5591(s2_45639, c2_45643, stamp3_45472)) ? TX(3085) : (truthy(get(c2_45643, NM(2174), SITE(52742))) ? TX(3098) : (less(lengthOf(f5587(s2_45639), SITE(52741)), Value(1.0), 1) ? TX(3099) : TX(2))))})}; call(ch2_45479->v, undefined, t84042, uint32_t(3)); })})})})); Value{t84035}; });
}
}
Value l_45645 = ({ const Value t84046 = ({ const Value t84044 = global(NM(50), SITE(52743)); ({ const Value t84045[] = {G.KITS_130}; invoke(t84044, NM(112), SITE(52744), t84045, uint32_t(1)); }); }); ({ const Value t84047[] = {Value(function(w5571, "", 1, {c2_45643}, 2))}; invoke(t84046, NM(70), SITE(52745), t84047, uint32_t(1)); }); }); Value g_45646 = get(base11_45644, NM(2171), SITE(52746)); Value d_45647 = f5602(s2_45639, c2_45643, die2_45478);
for (Walk t84048(l_45645); t84048.next();) { Value k_45650 = t84048.now();
if (truthy(element(f5594(s2_45639), k_45650))) {
{
Value q2_45651 = element(G.KITS_130, k_45650); Value from4_45652 = ({ const Value t84053 = ({ const Value t84051 = ({ const Value t84049 = global(NM(50), SITE(52747)); ({ const Value t84050[] = {get(q2_45651, NM(123), SITE(52748))}; invoke(t84049, NM(1411), SITE(52749), t84050, uint32_t(1)); }); }); ({ const Value t84052[] = {Value(function(w5572, "", 1, {}, 2))}; invoke(t84051, NM(70), SITE(52750), t84052, uint32_t(1)); }); }); ({ const Value t84054[] = {Value(function(w5573, "", 1, {}, 2))}; invoke(t84053, NM(16), SITE(52751), t84054, uint32_t(1)); }); });
(void)({ const Value t84055 = g_45646; ({ const Value t84056[] = {made(SHAPE(848), {get(q2_45651, NM(91), SITE(52752)), get(q2_45651, NM(39), SITE(52753)), listed({({ const Value t84057[] = {TX(3100), listed({TX(1563), glue({get(c2_45643, NM(80), SITE(52754)), TX(115), k_45650})}), made(SHAPE(850), {glue({TX(3101), f5649(({ const Value t84058[] = {k_45650}; call(G.eveningsOf_5659, undefined, t84058, uint32_t(1)); })), TX(3102), ({ const Value t84059[] = {({ Value t84063 = ({ const Value t84060[] = {k_45650}; call(G.partsOf2_5658, undefined, t84060, uint32_t(1)); }); add(t84063, ({ const Value t84061 = global(NM(14), SITE(52755)); ({ Arr* t84062 = array(1); spread(t84062, from4_45652); const Value t84062r = invoke(t84061, NM(134), SITE(52756), t84062->a, uint32_t(t84062->n)); keep(t84062); t84062r; }); })); })}; call(money2_45492->v, undefined, t84059, uint32_t(1)); }), TX(3103), ({ const Value t84064[] = {({ Value t84068 = ({ const Value t84065[] = {k_45650}; call(G.partsOf2_5658, undefined, t84065, uint32_t(1)); }); add(t84068, ({ const Value t84066 = global(NM(14), SITE(52757)); ({ Arr* t84067 = array(1); spread(t84067, from4_45652); const Value t84067r = invoke(t84066, NM(130), SITE(52758), t84067->a, uint32_t(t84067->n)); keep(t84067); t84067r; }); })); })}; call(money2_45492->v, undefined, t84064, uint32_t(1)); }), TX(2883)})})}; call(go4_45480->v, undefined, t84057, uint32_t(3)); })})})}; invoke(t84055, NM(2), SITE(52759), t84056, uint32_t(1)); }); });
}
}
}
if (truthy(d_45647)) {
{
Value D11_45655 = element(G.DOOMED_131, d_45647); Value x_45656 = get(get(s2_45639, NM(2143), SITE(52760)), NM(2146), SITE(52761)); bool struck_45657 = (!!truthy(x_45656) && !equal(get(x_45656, NM(1613), SITE(52762)), TX(191)));
(void)({ const Value t84069 = g_45646; ({ const Value t84070[] = {made(SHAPE(851), {get(D11_45655, NM(91), SITE(52763)), Value(struck_45657), (struck_45657 ? TX(3104) : get(D11_45655, NM(774), SITE(52764))), listed({({ const Value t84071[] = {(struck_45657 ? TX(3105) : TX(3106)), listed({TX(1563), glue({get(c2_45643, NM(80), SITE(52765)), TX(115), d_45647})})}; call(go4_45480->v, undefined, t84071, uint32_t(2)); })})})}; invoke(t84069, NM(2), SITE(52766), t84070, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84072 = l_45645; ({ const Value t84073[] = {Value(function(w5574, "", 1, {s2_45639}, 2))}; invoke(t84072, NM(73), SITE(52767), t84073, uint32_t(1)); }); }))) {
(void)({ const Value t84074 = g_45646; ({ const Value t84075[] = {made(SHAPE(848), {(truthy(({ const Value t84076 = f5594(s2_45639); !truthy(t84076) ? t84076 : lengthOf(g_45646, SITE(52768)); })) ? TX(3107) : TX(3108)), TX(3109), listed({({ const Value t84077[] = {TX(3110), listed({TX(3111), get(c2_45643, NM(80), SITE(52769))}), made(SHAPE(852), {Value(1.0), TX(3112)})}; call(ch2_45479->v, undefined, t84077, uint32_t(3)); })})})}; invoke(t84074, NM(2), SITE(52770), t84075, uint32_t(1)); }); });
}
return ({ Obj* t84078 = object(2); copyInto(t84078, base11_45644); t84078->put(NM(39), (truthy(lengthOf(g_45646, SITE(52771))) ? TX(3113) : TX(3114))); Value{t84078}; });
}
Value w5570(const Call& c) { (void)c; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45459 = c.fn->held_()[1]; Box* ours3_45483 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45495 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45496 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45479 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45480 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45492 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45491 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45461 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45474 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45481 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45493 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp64_45494 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45497 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45463 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45478 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5570(c[0], c[1], own9_45473, K2_45459, ours3_45483, cap5_45490, sec7_45495, par_45496, ch2_45479, go4_45480, money2_45492, stamp3_45472, low9_45491, HANDS3_45461, ready7_45474, cond2_45481, round53_45493, clamp64_45494, needs2_45497, GEAR2_45463, die2_45478)); }
// things21 170586
Value f5588(Value s2_45704) { 
return ({ const Value t84216 = ({ Value t84214; t84214 = ({ const Value t84215 = get(s2_45704, NM(364), SITE(52944)); if (t84215.none()) goto L84213; get(t84215, NM(1477), SITE(52945)); }); L84213: t84214; }); truthy(t84216) ? t84216 : Value(array()); });
}
// scene3 172051
Value f5692(Value s2_45994, Value id_45995, Box* ctx_45880, Value text2_45889, Box* n3_45879, Value D11_45878, Value run9_45881) { Globals& G = *now_; 
Value x_45996 = f5684(s2_45994, n3_45879, D11_45878); Value c2_45997 = element(G.SCENES_5669, id_45995); Value a2_45998 = ({ Value t84913; t84913 = ({ const Value t84914 = c2_45997; const Value t84915 = get(t84914, NM(774), SITE(53614)); if (t84915.none()) goto L84912; ({ const Value t84916[] = {x_45996}; call(t84915, t84914, t84916, uint32_t(1)); }); }); L84912: t84913; });
return ({ Obj* t84917 = object(4); copyInto(t84917, f5691(s2_45994, id_45995, ctx_45880, run9_45881, n3_45879, D11_45878)); t84917->put(NM(2040), ({ const Value t84923 = ({ Value t84919; t84919 = ({ const Value t84920 = c2_45997; const Value t84921 = get(t84920, NM(2040), SITE(53615)); if (t84921.none()) goto L84918; ({ const Value t84922[] = {x_45996}; call(t84921, t84920, t84922, uint32_t(1)); }); }); L84918: t84919; }); truthy(t84923) ? t84923 : Value(object()); })); t84917->put(NM(210), ({ const Value t84924 = c2_45997; ({ const Value t84925[] = {x_45996}; invoke(t84924, NM(210), SITE(53616), t84925, uint32_t(1)); }); })); t84917->put(NM(774), (truthy(a2_45998) ? made(SHAPE(882), {element(a2_45998, 0.0), ({ const Value t84926 = element(a2_45998, 1.0); ({ const Value t84927[] = {Value(function(w5693, "", 1, {}, 2))}; invoke(t84926, NM(16), SITE(53617), t84927, uint32_t(1)); }); })}) : null)); Value{t84917}; });
}
Value w5692(const Call& c) { (void)c; Box* ctx_45880 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_45889 = c.fn->held_()[1]; Box* n3_45879 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D11_45878 = c.fn->held_()[3]; const Value run9_45881 = c.fn->held_()[4]; return Value(f5692(c[0], c[1], ctx_45880, text2_45889, n3_45879, D11_45878, run9_45881)); }
// function 173262
Value w5828(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46466 = c.fn->held_()[0]; const Value s2_46464 = c.fn->held_()[1];  Value i_46477 = c[0]; 
return Value(((!equal(i_46477, Value(15.0)) && ({ Value t86352 = get(element(G.CARS6_5718, i_46477), NM(2163), SITE(54885)); less(t86352, add(t_46466, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5718, i_46477), NM(2246), SITE(54886)), Value(60000.0), 0) || less(get(s2_46464, NM(91), SITE(54887)), Value(35.0), 3))));
}
// function 173262
Value w5829(const Call& c) { Globals& G = *now_; (void)c;     Value x_46478 = c[0]; Value y_46479 = c[1]; 
return Value(({ Value t86353 = get(element(G.CARS6_5718, x_46478), NM(2246), SITE(54888)); (num(t86353) - num(get(element(G.CARS6_5718, y_46479), NM(2246), SITE(54889)))); }));
}
// function 174560
Value w5880(const Call& c) { (void)c;     Value x_46667 = c[0]; 
return get(x_46667, NM(126), SITE(55526));
}
// function 175119
Value w5925(const Call& c) { (void)c;     Value x_46862 = c[0]; 
return ({ const Value t87970 = regex(TX(3814), ""); ({ const Value t87971[] = {x_46862}; invoke(t87970, NM(72), SITE(56567), t87971, uint32_t(1)); }); });
}
// function 175416
Value w5967(const Call& c) { Globals& G = *now_; (void)c;     Value i_46991 = c[0]; 
return element(get(element(G.T5_5723, i_46991), NM(2021), SITE(57124)), 2.0);
}
// function 175436
Value w5988(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46962 = c.fn->held_()[0];  Value c2_47018 = c[0]; 
return ({ const Value t88602[] = {s2_46962, ({ Obj* t88603 = object(1); copyInto(t88603, c2_47018); Value{t88603}; })}; call(G.guard_5966, undefined, t88602, uint32_t(2)); });
}
// P15 176179
Value f6007(Value x_47082, double y_47083, double at19_47070, double S44_47059, double g_47071) { 
return listed({Value((at19_47070 + (num(x_47082) * S44_47059))), Value((g_47071 + (y_47083 * S44_47059)))});
}
// function 176620
Value w6071(const Call& c) { (void)c;     Value p2_47318 = c[0]; 
(void)({ const Value t89330 = p2_47318; ({ const Value t89331[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4179), Value(0.035)}; invoke(t89330, NM(117), SITE(57633), t89331, uint32_t(3)); }); });
for (Walk t89332(listed({Value((-0.12)), Value(0.12)})); t89332.next();) { Value q2_47319 = t89332.now();
for (Walk t89333(listed({Value((-0.022)), Value(0.022)})); t89333.next();) { Value e_47320 = t89333.now();
(void)({ const Value t89334 = p2_47318; ({ const Value t89335[] = {q2_47319, e_47320, Value(0.024), TX(4179), Value(0.0)}; invoke(t89334, NM(171), SITE(57634), t89335, uint32_t(5)); }); });
}
}
return undefined;
}
// still8 177114
Value f6090(Value x_47412, Value V5_47413, Value P15_47414, Value s2_47415, Value stage2_47416) { Globals& G = *now_; 
(void)({ const Value t89531 = stage2_47416; ({ const Value t89532[] = {x_47412, get(V5_47413, NM(4), SITE(57789)), get(V5_47413, NM(140), SITE(57790))}; invoke(t89531, NM(673), SITE(57791), t89532, uint32_t(3)); }); });
const Value t89533 = V5_47413; needObject(t89533); Value k_47417 = get(t89533, NM(152), SITE(57792)); Value X_47418 = get(t89533, NM(477), SITE(57793)); Value B14_47419 = get(V5_47413, NM(481), SITE(57794)); Value p_47420 = ({ const Value t89534[] = {x_47412, k_47417}; construct(G.Pen2_2405, t89534, uint32_t(2)); });
(void)({ const Value t89535 = p_47420; ({ const Value t89536[] = {({ const Value t89537[] = {get(P15_47414, NM(186), SITE(57795))}; call(X_47418, undefined, t89537, uint32_t(1)); }), get(V5_47413, NM(8), SITE(57796)), Value(function(w6092, "", 1, {V5_47413, k_47417}, 2))}; invoke(t89535, NM(81), SITE(57797), t89536, uint32_t(3)); }); });
(void)f6091(TX(4095), Value(function(w6093, "", 1, {P15_47414}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
(void)f6091(TX(4211), Value(function(w6094, "", 1, {P15_47414}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
(void)f6091(TX(4212), Value(function(w6095, "", 1, {s2_47415}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
(void)f6091(TX(4213), Value(function(w6096, "", 1, {s2_47415}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
(void)f6091(TX(500), Value(function(w6098, "", 1, {s2_47415}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
(void)f6091(TX(4214), Value(function(w6099, "", 1, {}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
if (less(get(s2_47415, NM(1951), SITE(57798)), Value(0.99), 1)) {
(void)f6091(TX(500), Value(function(w6100, "", 1, {}, 2)), P15_47414, p_47420, X_47418, B14_47419, k_47417);
}
return undefined;
}
Value w6090(const Call& c) { (void)c;  return Value(f6090(c[0], c[1], c[2], c[3], c[4])); }
// aim 177301
Value f6105(Value m3_47464, Value X_47465, Value Y_47466, Value o_47467) { Globals& G = *now_; if (missing(o_47467)) o_47467 = Value(object()); 
Value P15_47468 = ({ const Value t89648 = ({ const Value t89647 = ({ Value t89646 = G.POSES_1857; element(t89646, get(m3_47464, NM(361), SITE(57871))); }); truthy(t89647) ? t89647 : get(G.POSES_1857, NM(875), SITE(57872)); }); ({ const Value t89649[] = {({ const Value t89650 = get(m3_47464, NM(174), SITE(57873)); truthy(t89650) ? t89650 : Value(0.0); }), m3_47464}; call(t89648, undefined, t89649, uint32_t(2)); }); }); Value h4_47469 = ({ const Value t89651 = get(P15_47468, NM(140), SITE(57874)); !t89651.none() ? t89651 : Value(0.9); }); Value a2_47470 = ({ const Value t89652 = get(P15_47468, NM(245), SITE(57875)); truthy(t89652) ? t89652 : Value(0.0); }); double k_47471 = (equal(get(m3_47464, NM(425), SITE(57876)), TX(3160)) ? 0.98 : 1.0); Value sx_47472 = add(({ const Value t89653 = get(P15_47468, NM(7), SITE(57877)); truthy(t89653) ? t89653 : Value(0.0); }), Value((std::sin(num(a2_47470)) * 0.52))); Value sy_47473 = add(h4_47469, Value((std::cos(num(a2_47470)) * 0.52))); Value R6_47474 = listed({Value(((({ double t89655 = (num(X_47465) - num(get(m3_47464, NM(7), SITE(57878)))); (t89655 * num(({ const Value t89654 = get(m3_47464, NM(370), SITE(57879)); truthy(t89654) ? t89654 : Value(1.0); }))); }) / k_47471) - num(sx_47472))), Value((((num(Y_47466) - num(({ const Value t89656 = get(m3_47464, NM(8), SITE(57880)); truthy(t89656) ? t89656 : Value(0.0); }))) / k_47471) - num(sy_47473)))});
(void)({ const Value t89660 = ({ Obj* t89657 = object(3); copyInto(t89657, get(m3_47464, NM(876), SITE(57881))); t89657->put(NM(329), R6_47474); copyInto(t89657, (truthy(get(o_47467, NM(99), SITE(57883))) ? made(SHAPE(1002), {listed({Value((num(element(R6_47474, 0.0)) - 0.05)), ({ Value t89659 = element(R6_47474, 1.0); add(t89659, ({ const Value t89658 = get(o_47467, NM(2411), SITE(57882)); !t89658.none() ? t89658 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t89657}; }); set(m3_47464, NM(876), t89660, SITE(57884)); t89660; });
return m3_47464;
}
// oil2 177480
Value f6119(Value c2_47515, Value ACTS3_47516) { Globals& G = *now_; 
Value a2_47517 = ({ const Value t89723 = ACTS3_47516; ({ const Value t89724[] = {({ Obj* t89725 = object(2); copyInto(t89725, c2_47515); t89725->put(NM(425), TX(3154)); Value{t89725}; })}; invoke(t89723, NM(2417), SITE(57919), t89724, uint32_t(1)); }); }); const Value t89726 = c2_47515; needObject(t89726); Value G22_47518 = get(t89726, NM(703), SITE(57920)); Value up6_47519 = ({ const Value t89727[] = {G22_47518}; call(G.heightFor_6045, undefined, t89727, uint32_t(1)); }); double cut3_47520 = 2.5; Value ex_47521 = ({ const Value t89728[] = {get(G22_47518, NM(2134), SITE(57921)), Value((num(get(G22_47518, NM(186), SITE(57922))) - 1.3)), add(get(G22_47518, NM(186), SITE(57923)), Value(1.3))}; call(G.clamp45_6038, undefined, t89728, uint32_t(3)); }); double d_47522 = (less(ex_47521, get(G22_47518, NM(186), SITE(57924)), 1) ? (-1.0) : 1.0); Value x_47523 = add(ex_47521, Value((d_47522 * 1.06))); Value y02_47524 = add(up6_47519, Value(Jmax(0.1, (num(get(G22_47518, NM(796), SITE(57925))) - 0.04))));
return ({ Obj* t89729 = object(4); copyInto(t89729, a2_47517); t89729->put(NM(603), Value(function(w6120, "view", 1, {Value(cut3_47520), ex_47521, Value(d_47522), a2_47517}, 2))); t89729->put(NM(210), ({ const Value t89730 = get(a2_47517, NM(210), SITE(57926)); ({ const Value t89731[] = {Value(function(w6121, "", 1, {c2_47515}, 2))}; invoke(t89730, NM(16), SITE(57927), t89731, uint32_t(1)); }); })); t89729->put(NM(81), Value(function(w6122, "at", 1, {Value(cut3_47520), a2_47517, c2_47515, x_47523, Value(d_47522), ex_47521, y02_47524, up6_47519}, 0))); Value{t89729}; });
}
// function 177932
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47697 = c.fn->held_()[1];  Value r4_47699 = c[0]; Value n3_47700 = c[1]; 
bool last4_47701 = equal(n3_47700, Value(6.0));
(void)(a2_47698->v = add(a2_47698->v, r4_47699));
if (!last4_47701) {
{
{ double q3_47702 = 0.0;
for (; ({ double t90154 = q3_47702; (t90154 < (12.0 + (num(n3_47700) * 3.0))); }); (q3_47702 = (q3_47702 + 1.0))) {
(void)({ const Value t90155 = p2_47697; ({ const Value t90156[] = {a2_47698->v, Value(0.27), Value(function(w6168, "", 1, {r4_47699}, 2)), Value(({ double t90158 = ({ double t90157 = q3_47702; (t90157 * num(G.TAU73_6050)); }); (t90158 / (12.0 + (num(n3_47700) * 3.0))); }))}; invoke(t90155, NM(664), SITE(58143), t90156, uint32_t(4)); }); });
} }
(void)({ const Value t90159 = p2_47697; ({ const Value t90160[] = {a2_47698->v, Value(0.27), r4_47699, TX(1900), G.INK11_6054, Value(0.008)}; invoke(t90159, NM(171), SITE(58144), t90160, uint32_t(6)); }); });
(void)({ const Value t90161 = p2_47697; ({ const Value t90162[] = {a2_47698->v, Value(0.27), Value((num(r4_47699) * 0.62)), TX(1829), Value(0.0)}; invoke(t90161, NM(171), SITE(58145), t90162, uint32_t(5)); }); });
}
}
(void)({ const Value t90163 = p2_47697; ({ const Value t90164[] = {a2_47698->v, Value(0.27), Value(0.012), TX(4309)}; invoke(t90163, NM(171), SITE(58146), t90164, uint32_t(4)); }); });
(void)({ const Value t90165 = p2_47697; ({ const Value t90166[] = {element(listed({TX(4341), TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347)}), n3_47700), a2_47698->v, Value(0.055), Value(0.042), TX(4348)}; invoke(t90165, NM(174), SITE(58147), t90166, uint32_t(5)); }); });
if (last4_47701) {
{
(void)({ const Value t90167 = p2_47697; ({ const Value t90168[] = {a2_47698->v, Value(0.27), r4_47699, Value(0.0), TX(4349), Value(0.006)}; invoke(t90167, NM(171), SITE(58148), t90168, uint32_t(6)); }); });
(void)({ const Value t90169 = p2_47697; ({ const Value t90170[] = {TX(4350), a2_47698->v, Value(0.3), Value(0.036), TX(4351)}; invoke(t90169, NM(174), SITE(58149), t90170, uint32_t(5)); }); });
(void)({ const Value t90171 = p2_47697; ({ const Value t90172[] = {TX(4352), a2_47698->v, Value(0.24), Value(0.036), TX(4351)}; invoke(t90171, NM(174), SITE(58150), t90172, uint32_t(5)); }); });
}
}
(void)(a2_47698->v = ({ Value t90173 = a2_47698->v; add(t90173, add(r4_47699, Value(0.012))); }));
return undefined;
}
// function 178089
Value w6186(const Call& c) { (void)c;   const Value n3_47742 = c.fn->held_()[0]; const Value c2_47741 = c.fn->held_()[1]; const Value d_47724 = c.fn->held_()[2];  Value p3_47743 = c[0]; 
return ({ const Value t90300 = p3_47743; ({ const Value t90301[] = {(equal(n3_47742, Value(0.0)) ? TX(4374) : TX(4375)), f6179(c2_47741, d_47724), Value(0.0)}; invoke(t90300, NM(550), SITE(58200), t90301, uint32_t(3)); }); });
}
// f3 178752
double f6232(double a2_47948, Value u_47946, double W9_47911) { 
return (truthy(u_47946) ? (W9_47911 - a2_47948) : a2_47948);
}
// function 178853
Value w6248(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47985 = c[0]; 
(void)({ const Value t90920 = p2_47985; ({ const Value t90921[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t90920, NM(239), SITE(58548), t90921, uint32_t(3)); }); });
for (Walk t90922(listed({Value(0.12), Value(0.66)})); t90922.next();) { Value a2_47986 = t90922.now();
(void)({ const Value t90923 = p2_47985; ({ const Value t90924[] = {a2_47986, Value(0.06), Value(0.055), TX(652)}; invoke(t90923, NM(171), SITE(58549), t90924, uint32_t(4)); }); });
}
(void)({ const Value t90925 = p2_47985; ({ const Value t90926[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t90927[] = {TX(1900)}; call(dim15_47899, undefined, t90927, uint32_t(1)); }), Value(0.02)}; invoke(t90925, NM(117), SITE(58550), t90926, uint32_t(3)); }); });
(void)({ const Value t90928 = p2_47985; ({ const Value t90929[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t90930[] = {TX(1900)}; call(dim15_47899, undefined, t90930, uint32_t(1)); }), Value(0.02)}; invoke(t90928, NM(117), SITE(58551), t90929, uint32_t(3)); }); });
(void)({ const Value t90931 = p2_47985; ({ const Value t90932[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t90933[] = {TX(1900)}; call(dim15_47899, undefined, t90933, uint32_t(1)); }), Value(0.016)}; invoke(t90931, NM(124), SITE(58552), t90932, uint32_t(4)); }); });
{ double n3_47987 = 1.0;
for (; (n3_47987 < 7.0); (n3_47987 = (n3_47987 + 1.0))) {
(void)({ const Value t90935 = p2_47985; ({ const Value t90936[] = {listed({listed({Value((0.04 + (n3_47987 * 0.1))), Value((0.91 - (n3_47987 * 0.017)))}), listed({Value((0.12 + (n3_47987 * 0.075))), Value(0.48)})}), ({ const Value t90937[] = {TX(1900)}; call(dim15_47899, undefined, t90937, uint32_t(1)); }), Value(0.007)}; invoke(t90935, NM(117), SITE(58553), t90936, uint32_t(3)); }); });
} }
(void)({ const Value t90938 = p2_47985; ({ const Value t90939[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t90940[] = {TX(4377)}; call(dim15_47899, undefined, t90940, uint32_t(1)); }), Value(0.026)}; invoke(t90938, NM(117), SITE(58554), t90939, uint32_t(3)); }); });
(void)({ const Value t90941 = p2_47985; ({ const Value t90942[] = {Value(0.3), Value(0.5), Value(function(w6249, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t90941, NM(664), SITE(58555), t90942, uint32_t(5)); }); });
return undefined;
}
// function 179542
Value w6281(const Call& c) { (void)c;   const Value s2_48048 = c.fn->held_()[0];  Value p3_48105 = c[0]; 
(void)({ Value t91421 = ({ const Value t91420 = get(s2_48048, NM(2399), SITE(58803)); !t91420.none() ? t91420 : Value(0.0); }); f6002(p3_48105, t91421, made(SHAPE(1037), {get(s2_48048, NM(2445), SITE(58804))})); });
return undefined;
}
// function 179657
Value w6309(const Call& c) { (void)c;     Value p2_48146 = c[0]; 
(void)({ const Value t91588 = p2_48146; ({ const Value t91589[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4592), Value(1.0), Value(0.006)}; invoke(t91588, NM(61), SITE(58884), t91589, uint32_t(7)); }); });
(void)({ const Value t91590 = p2_48146; ({ const Value t91591[] = {Value(0.1), Value(0.14), Value(0.065), TX(4593), Value(0.0)}; invoke(t91590, NM(171), SITE(58885), t91591, uint32_t(5)); }); });
(void)({ const Value t91592 = p2_48146; ({ const Value t91593[] = {TX(4594), Value(0.1), Value(0.125), Value(0.042), TX(4218)}; invoke(t91592, NM(174), SITE(58886), t91593, uint32_t(5)); }); });
(void)({ const Value t91594 = p2_48146; ({ const Value t91595[] = {TX(4595), Value(0.1), Value(0.02), Value(0.032), TX(4484)}; invoke(t91594, NM(174), SITE(58887), t91595, uint32_t(5)); }); });
return undefined;
}
// loses 181019
Value f6442(Value c2_48544, Value d_48545) { 
const Value t92470 = c2_48544; needObject(t92470); Value P15_48546 = get(t92470, NM(876), SITE(59397)); Value G22_48547 = get(t92470, NM(703), SITE(59398)); double t0_48549 = 2.6; double x02_48550 = (num(({ double t92471 = f6443(Value(t0_48549)); add(Value(t92471), get(G22_48547, NM(394), SITE(59399))); })) - 0.3); double len3_48552 = 12.0; Value end2_48553 = f6444(Value(99.0), x02_48550, G22_48547, t0_48549);
return made(SHAPE(1072), {Value(len3_48552), listed({Value(0.6)}), Value((len3_48552 - 0.2)), Value(function(w6445, "view", 1, {P15_48546, end2_48553, G22_48547}, 2)), listed({listed({Value(8.4), TX(4644), TX(4716)})}), listed({listed({Value(t0_48549), TX(268), Value(5.0), Value(0.3)}), listed({Value((t0_48549 + 0.28)), TX(4710), Value(3.0), Value(0.5)}), listed({Value((t0_48549 + 0.29)), TX(4246), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1580)})}), Value(function(w6446, "at", 1, {G22_48547, P15_48546, Value(t0_48549), d_48545, Value(x02_48550)}, 0))});
}
Value w6442(const Call& c) { (void)c;  return Value(f6442(c[0], c[1])); }
// garage 181309
Value f6522(Value c2_48789, Value from4_48790) { Globals& G = *now_; 
const Value t92947 = c2_48789; needObject(t92947); Value G22_48791 = get(t92947, NM(703), SITE(59749)); Value col_48792 = get(({ const Value t92948[] = {get(G22_48791, NM(495), SITE(59750)), get(c2_48789, NM(1223), SITE(59751))}; call(G.paintOf_378, undefined, t92948, uint32_t(2)); }), NM(186), SITE(59752)); double A3_48793 = 1.0; double B14_48794 = 2.28; double C7_48795 = B14_48794; double D11_48796 = 3.56; Value way4_48797 = f6518(G22_48791, (A3_48793 + 0.08), B14_48794, (C7_48795 + 0.04), (D11_48796 - 0.06)); Value mid6_48798 = (truthy(get(G22_48791, NM(1073), SITE(59755))) ? add(element(get(G22_48791, NM(1073), SITE(59753)), 0.0), Value(0.1)) : Value((num(get(G22_48791, NM(186), SITE(59754))) - 0.1))); Value px3_48799 = (truthy(get(G22_48791, NM(461), SITE(59757))) ? add(get(G22_48791, NM(2134), SITE(59756)), Value(0.62)) : add(mid6_48798, Value(0.95))); Value drip2_48800 = (truthy(get(G22_48791, NM(461), SITE(59760))) ? Value((num(get(G22_48791, NM(2134), SITE(59758))) - 0.05)) : add(get(G22_48791, NM(186), SITE(59759)), Value(0.12))); double dy_48801 = (truthy(get(G22_48791, NM(461), SITE(59763))) ? (num(get(G22_48791, NM(227), SITE(59761))) * 0.74) : Jmin((num(get(G22_48791, NM(227), SITE(59762))) * 0.66), 1.5));
return made(SHAPE(1098), {TX(557), Value(5.0), listed({Value(A3_48793), Value(D11_48796)}), listed({Value(A3_48793), Value(B14_48794), Value(D11_48796)}), Value(function(w6523, "view", 1, {Value(A3_48793), px3_48799, G22_48791, Value(D11_48796), drip2_48800, Value(dy_48801)}, 2)), listed({listed({Value((A3_48793 + 0.3)), TX(3158), TX(557)}), listed({Value((D11_48796 + 0.35)), TX(3158), TX(4768)})}), listed({listed({Value(0.04), TX(1139)}), listed({Value(0.45), TX(3244)}), listed({Value((A3_48793 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48794 - 0.02))}), listed({Value((C7_48795 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((D11_48796 - 0.04))})}), Value(function(w6524, "at", 1, {G22_48791, Value(D11_48796), Value(A3_48793), px3_48799, from4_48790, way4_48797, Value(B14_48794), Value(C7_48795), col_48792, drip2_48800, Value(dy_48801)}, 0))});
}
// at 181567
Value w6572(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49026 = truthy(c.fn->held_()[0]); const Value c2_49020 = c.fn->held_()[1]; const Value mx_49025 = c.fn->held_()[2]; const Value ex_49023 = c.fn->held_()[3]; const double y_49024 = num(c.fn->held_()[4]); const Value what_49021 = c.fn->held_()[5]; const Value G22_49022 = c.fn->held_()[6];  Value t_49028 = c[0]; 
double out10_49029 = ({ Value t93375 = ({ const Value t93373[] = {t_49028, Value(0.9), Value(1.5)}; call(G.S39_6251, undefined, t93373, uint32_t(3)); }); (num(t93375) * (big4_49026 ? 1.0 : (1.0 - num(({ const Value t93374[] = {t_49028, Value(3.0), Value(3.6)}; call(G.S39_6251, undefined, t93374, uint32_t(3)); }))))); }); Value m3_49030 = ({ Value t93376 = get(c2_49020, NM(425), SITE(59993)); Value t93377 = listed({listed({Value(0.0), mx_49025, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), mx_49025, TX(4243)}), listed({Value((big4_49026 ? 9.0 : 3.6)), mx_49025, TX(4802), made(SHAPE(181), {TX(4241)})})}); f6104(t_49028, t93376, t93377, made(SHAPE(272), {Value((-1.0))})); }); Value hx7_49031 = ({ const Value t93378[] = {add(ex_49023, Value(0.06)), Value((num(mx_49025) - 0.36)), Value(out10_49029)}; call(G.mix26_6247, undefined, t93378, uint32_t(3)); }); Value hy2_49032 = ({ const Value t93379[] = {Value(y_49024), Value((big4_49026 ? 0.3 : 0.74)), Value(out10_49029)}; call(G.mix26_6247, undefined, t93379, uint32_t(3)); });
if (truthy(({ const Value t93380[] = {t_49028, Value(0.9), Value((big4_49026 ? 9.0 : 3.6))}; call(G.on9_6252, undefined, t93380, uint32_t(3)); }))) {
(void)({ Value t93381 = add(hx7_49031, Value(0.08)); f6105(m3_49030, t93381, hy2_49032, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93383 = add(ex_49023, Value(0.14)); f6105(m3_49030, t93383, Value(((y_49024 + 0.04) + (0.035 * num(({ const Value t93382[] = {t_49028, Value((less(t_49028, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6028, undefined, t93382, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1125), {made(SHAPE(1128), {Value((big4_49026 && (out10_49029 > 0.02)))}), listed({m3_49030}), listed({Value(function(w6573, "", 1, {what_49021, ex_49023, t_49028, Value(out10_49029), Value(big4_49026), hx7_49031, G22_49022, hy2_49032}, 2))})});
}
// function 181637
Value w6591(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49073 = c.fn->held_()[0]; const double down5_49085 = num(c.fn->held_()[1]);  Value p3_49094 = c[0]; 
return ({ const Value t93480[] = {p3_49094, made(SHAPE(1005), {get(G22_49073, NM(497), SITE(60054)), Value((down5_49085 > 0.5))})}; call(G.gearbox_2426, undefined, t93480, uint32_t(2)); });
}
// function 181681
Value w6606(const Call& c) { (void)c;   const Value hx7_49137 = c.fn->held_()[0]; const Value hy2_49138 = c.fn->held_()[1]; const Value t_49135 = c.fn->held_()[2];  Value p_49140 = c[0]; 
return ({ const Value t93559 = p_49140; ({ const Value t93560[] = {hx7_49137, hy2_49138, Value(function(w6607, "", 1, {t_49135}, 2)), Value(0.16)}; invoke(t93559, NM(664), SITE(60086), t93560, uint32_t(4)); }); });
}
// build8 181829
Value f6636(Value id_49263, Value c2_49264) { Globals& G = *now_; 
Value b_49265 = (truthy(get(c2_49264, NM(295), SITE(60206))) ? ({ const Value t93758[] = {f6639(id_49263, c2_49264)}; call(G.half4_6267, undefined, t93758, uint32_t(1)); }) : f6639(id_49263, c2_49264)); Value a2_49266 = (equal(get(c2_49264, NM(425), SITE(60209)), TX(3154)) ? ({ Obj* t93759 = object(2); copyInto(t93759, b_49265); t93759->put(NM(210), ({ const Value t93760 = get(b_49265, NM(210), SITE(60207)); ({ const Value t93761[] = {Value(function(w6637, "", 1, {}, 2))}; invoke(t93760, NM(70), SITE(60208), t93761, uint32_t(1)); }); })); Value{t93759}; }) : b_49265); Value q2_49267 = ({ const Value t93766 = ({ const Value t93762 = get(get(c2_49264, NM(703), SITE(60210)), NM(461), SITE(60211)); truthy(t93762) ? t93762 : Value((equal(get(get(c2_49264, NM(703), SITE(60212)), NM(83), SITE(60213)), TX(766)) && equal(id_49263, TX(1563)))); }); !truthy(t93766) ? t93766 : ({ Value t93764; t93764 = ({ const Value t93765 = element(G.FITS_6269, id_49263); if (t93765.none()) goto L93763; element(t93765, get(c2_49264, NM(425), SITE(60214))); }); L93763: t93764; }); });
return (truthy(q2_49267) ? ({ Obj* t93767 = object(2); copyInto(t93767, a2_49266); t93767->put(NM(210), ({ const Value t93768 = get(a2_49266, NM(210), SITE(60215)); ({ const Value t93769[] = {Value(function(w6638, "", 1, {id_49263, q2_49267}, 2))}; invoke(t93768, NM(16), SITE(60216), t93769, uint32_t(1)); }); })); Value{t93767}; }) : a2_49266);
}
// rust 184075
Value f6661(Value p_49385, Value G22_49386, Value much2_49387) { Globals& G = *now_; 
Value q2_49388 = ({ const Value t93963[] = {({ const Value t93964[] = {get(G22_49386, NM(495), SITE(60329))}; call(G.bodyOf_127, undefined, t93964, uint32_t(1)); })}; call(G.archOf_709, undefined, t93963, uint32_t(1)); }); Value cx_49389 = ({ Value t93969 = get(get(G22_49386, NM(158), SITE(60330)), NM(7), SITE(60331)); add(t93969, ({ const Value t93968 = ({ Value t93966; t93966 = ({ const Value t93967 = q2_49388; if (t93967.none()) goto L93965; get(t93967, NM(557), SITE(60332)); }); L93965: t93966; }); truthy(t93968) ? t93968 : Value(0.0); })); }); Value cy_49390 = ({ Value t93975 = ({ const Value t93970 = get(get(G22_49386, NM(158), SITE(60333)), NM(8), SITE(60334)); !t93970.none() ? t93970 : get(get(G22_49386, NM(158), SITE(60335)), NM(61), SITE(60336)); }); add(t93975, ({ const Value t93974 = ({ Value t93972; t93972 = ({ const Value t93973 = q2_49388; if (t93973.none()) goto L93971; get(t93973, NM(558), SITE(60337)); }); L93971: t93972; }); truthy(t93974) ? t93974 : Value(0.0); })); }); Value R6_49391 = ({ const Value t93979 = ({ Value t93977; t93977 = ({ const Value t93978 = q2_49388; if (t93978.none()) goto L93976; get(t93978, NM(61), SITE(60338)); }); L93976: t93977; }); truthy(t93979) ? t93979 : add(get(get(G22_49386, NM(158), SITE(60339)), NM(61), SITE(60340)), Value(0.05)); }); double n12_49392 = (2.0 + Jround((num(much2_49387) * 3.0))); Value x02_49393 = add(({ Value t93980 = get(get(G22_49386, NM(158), SITE(60341)), NM(7), SITE(60342)); add(t93980, get(get(G22_49386, NM(158), SITE(60343)), NM(61), SITE(60344))); }), Value(0.2)); double x12_49394 = (({ Value t93981 = get(get(G22_49386, NM(149), SITE(60345)), NM(7), SITE(60346)); (num(t93981) - num(get(get(G22_49386, NM(149), SITE(60347)), NM(61), SITE(60348)))); }) - 0.2); Value at19_49395 = (truthy(q2_49388) ? Value(function(w6662, "", 2, {cx_49389, cy_49390}, 2)) : Value(function(w6663, "", 2, {x02_49393, Value(x12_49394), G22_49386, R6_49391}, 2)));
{ Box* n3_49400 = box(Value(0.0));
for (bool t93982 = false;; t93982 = true) { if (t93982) { n3_49400 = box(n3_49400->v); (n3_49400->v = Value((num(n3_49400->v) + 1.0)));
 } if (!less(n3_49400->v, Value(n12_49392), 0)) break;
{
Value mid6_49401 = ({ Value t93983 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t93983, n3_49400->v); }); double half6_49402 = (0.09 + ({ double t93984 = (0.11 * num(much2_49387)); (t93984 * (1.0 - (0.13 * num(n3_49400->v)))); })); double deep4_49403 = ({ double t93985 = (0.022 + (0.034 * num(much2_49387))); (t93985 * (1.0 - (0.12 * num(n3_49400->v)))); }); double N8_49404 = 14.0;
(void)({ const Value t93986 = p_49385; ({ const Value t93987[] = {f6664(1.0, N8_49404, n3_49400, at19_49395, mid6_49401, half6_49402, R6_49391, deep4_49403), TX(4846), Value(0.0)}; invoke(t93986, NM(124), SITE(60349), t93987, uint32_t(3)); }); });
(void)({ const Value t93988 = p_49385; ({ const Value t93989[] = {f6664(0.66, N8_49404, n3_49400, at19_49395, mid6_49401, half6_49402, R6_49391, deep4_49403), TX(4847), Value(0.0)}; invoke(t93988, NM(124), SITE(60350), t93989, uint32_t(3)); }); });
(void)({ const Value t93990 = p_49385; ({ const Value t93991[] = {f6664(0.3, N8_49404, n3_49400, at19_49395, mid6_49401, half6_49402, R6_49391, deep4_49403), TX(4848), Value(0.0)}; invoke(t93990, NM(124), SITE(60351), t93991, uint32_t(3)); }); });
{ double m3_49412 = 0.0;
for (; (m3_49412 < 4.0); (m3_49412 = (m3_49412 + 1.0))) {
{
const Value t93995 = listOf(({ const Value t93993[] = {add(mid6_49401, Value((((m3_49412 - 1.5) * half6_49402) * 0.62))), add(R6_49391, Value((deep4_49403 * (1.25 + (0.5 * Jmod(num(({ double t93994 = (m3_49412 * 5.0); add(Value(t93994), n3_49400->v); })), 3.0))))))}; call(at19_49395, undefined, t93993, uint32_t(2)); })); Value x_49413 = element(t93995, 0.0); Value y_49414 = element(t93995, 1.0); double r4_49415 = (0.005 + (0.0035 * Jmod(num(({ double t93996 = m3_49412; add(Value(t93996), n3_49400->v); })), 3.0)));
(void)({ const Value t93997 = p_49385; ({ const Value t93998[] = {x_49413, y_49414, Value(r4_49415), TX(4849), Value(0.0)}; invoke(t93997, NM(171), SITE(60352), t93998, uint32_t(5)); }); });
(void)({ const Value t93999 = p_49385; ({ const Value t94000[] = {Value((num(x_49413) - (r4_49415 * 0.25))), add(y_49414, Value((r4_49415 * 0.3))), Value((r4_49415 * 0.6)), TX(4850), Value(0.0)}; invoke(t93999, NM(171), SITE(60353), t94000, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 184339
Value w6689(const Call& c) { (void)c;   const Value G22_49514 = c.fn->held_()[0]; const Value d_49512 = c.fn->held_()[1]; const Value t_49527 = c.fn->held_()[2];  Value p2_49536 = c[0]; 
return f6665(p2_49536, G22_49514, get(d_49512, NM(302), SITE(60593)), t_49527);
}
// at 184352
Value w6691(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49540 = c.fn->held_()[0]; const Value go4_49552 = c.fn->held_()[1]; const Value z_49545 = c.fn->held_()[2]; const Value a2_49541 = c.fn->held_()[3]; const Value t1_49548 = c.fn->held_()[4]; const Value kick_49547 = c.fn->held_()[5]; const Value t2_49549 = c.fn->held_()[6]; const bool back6_49550 = truthy(c.fn->held_()[7]); const bool dealer2_49542 = truthy(c.fn->held_()[8]); const Value len0_49551 = c.fn->held_()[9]; const Value d_49538 = c.fn->held_()[10]; const Value f3_49544 = c.fn->held_()[11]; const bool girls_49555 = truthy(c.fn->held_()[12]); const Value foot8_49554 = c.fn->held_()[13]; const Value b_49543 = c.fn->held_()[14]; const Value P15_49539 = c.fn->held_()[15];  Value t_49557 = c[0]; 
Value g_49558 = ({ const Value t94302[] = {G22_49540, Value((num(t_49557) - num(go4_49552)))}; call(G.away_6353, undefined, t94302, uint32_t(2)); }); Value m3_49559 = ({ const Value t94303 = z_49545; ({ const Value t94304[] = {t_49557}; invoke(t94303, NM(81), SITE(60626), t94304, uint32_t(1)); }); }); Value y_49560 = made(SHAPE(1077), {TX(3154), add(a2_49541, Value(1.0)), Value((-1.0)), (less(t_49557, Value((num(t1_49548) - 1.0)), 0) ? ((less(t_49557, kick_49547, 1) && less(t_49557, add(kick_49547, Value(1.6)), 0)) ? TX(1129) : TX(1396)) : TX(500)), t_49557}); Value it_49561 = Value(array());
if (truthy(({ const Value t94306 = ({ const Value t94305 = m3_49559; !truthy(t94305) ? t94305 : Value(less(t_49557, Value((num(t1_49548) - 0.6)), 1)); }); !truthy(t94306) ? t94306 : Value(less(t_49557, add(t2_49549, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94307 = it_49561; ({ const Value t94308[] = {f6683(m3_49559, y_49560, t_49557, t1_49548, TX(3343)), f6683(y_49560, m3_49559, t_49557, t2_49549, TX(4878))}; invoke(t94307, NM(2), SITE(60627), t94308, uint32_t(2)); }); });
if (truthy(({ const Value t94309[] = {t_49557, add(t1_49548, Value(1.6)), Value((num(t2_49549) - 0.6))}; call(G.on11_6338, undefined, t94309, uint32_t(3)); }))) {
{
(void)({ const Value t94310 = TX(3343); set(y_49560, NM(84), t94310, SITE(60628)); t94310; });
(void)({ const Value t94311 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49557) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49560, NM(876), t94311, SITE(60629)); t94311; });
}
}
}
}
if (less(t_49557, go4_49552, 1)) {
{
(void)({ const Value t94312 = ((back6_49550 && less(t_49557, add(go4_49552, Value(2.0)), 0)) ? TX(500) : ((less(t_49557, add(go4_49552, Value(1.4)), 1) && !dealer2_49542) ? (back6_49550 ? TX(1382) : TX(1442)) : TX(1413))); set(y_49560, NM(361), t94312, SITE(60630)); t94312; });
if ((back6_49550 && less(t_49557, add(go4_49552, Value(2.0)), 0))) {
(void)({ const Value t94313 = made(SHAPE(1088), {listed({Value(0.34), Value(0.3)})}); set(y_49560, NM(876), t94313, SITE(60631)); t94313; });
}
}
}
if (truthy(({ const Value t94314 = m3_49559; !truthy(t94314) ? t94314 : Value(less(t_49557, len0_49551, 1)); }))) {
(void)({ const double t94315 = 1.0; set(m3_49559, NM(493), Value(t94315), SITE(60632)); t94315; });
}
Value girl_49562 = ((equal(get(d_49538, NM(425), SITE(60634)), TX(1168)) && less(t_49557, add(len0_49551, Value(1.0)), 0)) ? made(SHAPE(1167), {TX(1168), add(get(G22_49540, NM(166), SITE(60633)), Value(0.02)), Value((-1.0)), TX(4669), t_49557, Value(1.0)}) : null);
return made(SHAPE(1159), {made(SHAPE(1168), {g_49558, Value((num(g_49558) / num(get(f3_49544, NM(61), SITE(60635))))), Value((num(g_49558) / num(get(f3_49544, NM(61), SITE(60636))))), Value(0.0), Value(((less(t_49557, go4_49552, 1) || (girls_49555 && less(t_49557, add(kick_49547, Value(2.2)), 1))) && !truthy(foot8_49554))), Value((less(t_49557, add(kick_49547, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49557) - num(kick_49547))) * 0.06))) : ((girls_49555 && less(t_49557, add(kick_49547, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49557) * 90.0))) : 0.0))), Value(((less(t_49557, get(z_49545, NM(174), SITE(60637)), 1) && !truthy(foot8_49554)) ? 1.0 : 0.0))}), ({ Arr* t94316 = array(4); spread(t94316, (truthy(({ const Value t94318 = foot8_49554; !truthy(t94318) ? t94318 : Value(less(t_49557, get(z_49545, NM(174), SITE(60638)), 1)); })) ? listed({({ const Value t94317[] = {b_49543, G22_49540, t_49557, g_49558}; call(G.leads_6354, undefined, t94317, uint32_t(4)); })}) : Value(array()))); spread(t94316, (truthy(girl_49562) ? listed({girl_49562}) : Value(array()))); t94316->push(y_49560); spread(t94316, (truthy(m3_49559) ? listed({m3_49559}) : Value(array()))); Value{t94316}; }), (dealer2_49542 ? listed({Value(function(w6692, "", 1, {P15_49539}, 2))}) : Value(array())), listed({Value(function(w6694, "", 1, {G22_49540, d_49538}, 2))}), ({ Arr* t94319 = array(3); t94319->push(Value(function(w6695, "", 1, {g_49558, G22_49540, d_49538, t_49557}, 2))); spread(t94319, ({ const Value t94320 = it_49561; ({ const Value t94321[] = {global(NM(332), SITE(60639))}; invoke(t94320, NM(70), SITE(60640), t94321, uint32_t(1)); }); })); spread(t94319, (truthy(({ const bool t94323 = back6_49550; !t94323 ? Value(t94323) : ({ const Value t94322[] = {t_49557, go4_49552, add(go4_49552, Value(2.0))}; call(G.on11_6338, undefined, t94322, uint32_t(3)); }); })) ? listed({Value(function(w6697, "", 1, {y_49560}, 2))}) : Value(array()))); Value{t94319}; })});
}
// go4 186521
Value w6762(const Call& c) { (void)c;   Box* t_49799 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H7_49791 = c.fn->held_()[1];  Value x_49802 = c[0]; Value y_49803 = c[1]; Value hold4_49804 = c[2]; Value t94743 = c[3]; if (t94743.undef()) t94743 = Value(0.4); Value s2_49805 = t94743; 
(void)(t_49799->v = add(t_49799->v, s2_49805));
(void)({ const Value t94744 = H7_49791; ({ const Value t94745[] = {listed({t_49799->v, x_49802, y_49803, hold4_49804})}; invoke(t94744, NM(2), SITE(60972), t94745, uint32_t(1)); }); });
return undefined;
}
// function 188905
Value w6773(const Call& c) { (void)c;   const Value f3_49864 = c.fn->held_()[0]; const Value o_49863 = c.fn->held_()[1]; const Value old3_49868 = c.fn->held_()[2]; const double sway2_49873 = num(c.fn->held_()[3]);  Value p3_49885 = c[0]; 
return ({ const Value t94987 = p3_49885; ({ const Value t94988[] = {Value(0.0), Value(0.0), Value(function(w6774, "", 1, {f3_49864, o_49863}, 2)), Value((({ double t94990 = (-num(({ const Value t94989 = get(o_49863, NM(849), SITE(61183)); truthy(t94989) ? t94989 : Value(0.0); }))); (t94990 - (0.05 * num(old3_49868))); }) + sway2_49873)), Value(0.245), Value(0.245)}; invoke(t94987, NM(664), SITE(61184), t94988, uint32_t(6)); }); });
}
// function 193478
Value w6815(const Call& c) { Globals& G = *now_; (void)c;     const Value t95329 = listOf(c[0]); Value k_50017 = element(t95329, 0.0); Value v_50018 = element(t95329, 1.0); 
return ({ const Value t95330 = G.host4_6742; ({ const Value t95331[] = {TX(3009), made(SHAPE(1209), {k_50017, v_50018})}; invoke(t95330, NM(2528), SITE(61472), t95331, uint32_t(2)); }); });
}
// num 77
Value w6948(const Call& c) { (void)c; Value self = c.self;    Value kind3_50402 = c[0]; Value v_50403 = c[1]; Value t97653 = c[2]; if (t97653.undef()) t97653 = Value(0.0); Value d_50404 = t97653; 
return ({ const Value t97660 = ({ const Value t97656 = ({ const Value t97654 = self; ({ const Value t97655[] = {kind3_50402, v_50403}; invoke(t97654, NM(267), SITE(64048), t97655, uint32_t(2)); }); }); ({ const Value t97657[] = {({ const Value t97658 = self; ({ const Value t97659[] = {kind3_50402, d_50404}; invoke(t97658, NM(2664), SITE(64049), t97659, uint32_t(2)); }); })}; invoke(t97656, NM(437), SITE(64050), t97657, uint32_t(1)); }); }); ({ const Value t97661[] = {regex(TX(5373), ""), TX(2)}; invoke(t97660, NM(1654), SITE(64051), t97661, uint32_t(2)); }); });
}
// watch 128
Value w6956(const Call& c) { (void)c;      
return undefined;
}
// seen 985
Value w7075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_50822 = c[0]; Value cab3_50823 = c[1]; 
return ((!truthy(get(G.EYE_113, NM(680), SITE(65024))) || !truthy(call(G.there_69, undefined, nullptr, uint32_t(0)))) ? get(self, NM(186), SITE(65018)) : (truthy(cab3_50823) ? get(self, NM(2698), SITE(65019)) : (less(n3_50822, lengthOf(get(self, NM(293), SITE(65022)), SITE(65023)), 0) ? get(self, NM(186), SITE(65020)) : get(self, NM(293), SITE(65021)))));
}
// function 1184
Value w7105(const Call& c) { (void)c;   const double cols3_50979 = num(c.fn->held_()[0]); const Value cw_50986 = c.fn->held_()[1]; const Value one11_50977 = c.fn->held_()[2]; const Value bars7_50978 = c.fn->held_()[3]; const double y02_50999 = num(c.fn->held_()[4]); const double ch2_50996 = num(c.fn->held_()[5]);  Value i_51008 = c[0]; 
return listed({Value(({ double t99150 = Jmod(num(i_51008), cols3_50979); (t99150 * num(add(cw_50986, Value((truthy(({ const Value t99149 = one11_50977; truthy(t99149) ? t99149 : bars7_50978; })) ? 11.0 : 14.0))))); })), Value((y02_50999 + (double(i32((num(i_51008) / cols3_50979)) | i32(0.0)) * ch2_50996)))});
}
// function 1376
Value w7129(const Call& c) { (void)c;     Value d_51121 = c[0]; 
return get(d_51121, NM(1), SITE(65660));
}
// function 1564
Value w7161(const Call& c) { (void)c;   const double room9_51315 = num(c.fn->held_()[0]); const Value top3_51310 = c.fn->held_()[1]; const double h4_51314 = num(c.fn->held_()[2]);  Value e_51317 = c[0]; 
return Value(((room9_51315 / (num(top3_51310) / num(e_51317))) > (2.25 * h4_51314)));
}
// function 3453
Value w7317(const Call& c) { (void)c;   const Value p_52381 = c.fn->held_()[0];  const Value t102491 = listOf(c[0]); Value c2_52392 = element(t102491, 0.0); Value on14_52393 = element(t102491, 1.0); Value i_52394 = c[1]; 
(void)({ const Value t102492 = p_52381; ({ const Value t102493[] = {Value((-6.0)), Value(((-64.0) + (num(i_52394) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on14_52393) ? c2_52392 : TX(686))}; invoke(t102492, NM(476), SITE(67514), t102493, uint32_t(6)); }); });
return undefined;
}
// hole5 6277
Value f7538(Value x_53632, Value y_53633, Value r4_53634, Value p_53628) { 
(void)({ const Value t105690 = p_53628; ({ const Value t105691[] = {x_53632, y_53633, add(r4_53634, Value(6.0)), ({ const Value t105692 = p_53628; ({ const Value t105693[] = {Value(0.0), Value(((num(y_53633) - num(r4_53634)) - 6.0)), Value(0.0), add(add(y_53633, r4_53634), Value(6.0)), TX(6541), TX(6540)}; invoke(t105692, NM(335), SITE(69568), t105693, uint32_t(6)); }); })}; invoke(t105690, NM(349), SITE(69569), t105691, uint32_t(4)); }); });
(void)({ const Value t105694 = p_53628; ({ const Value t105695[] = {x_53632, y_53633, add(r4_53634, Value(1.5)), TX(6539)}; invoke(t105694, NM(349), SITE(69570), t105695, uint32_t(4)); }); });
(void)({ const Value t105696 = p_53628; ({ const Value t105697[] = {x_53632, y_53633, r4_53634, TX(6542), TX(6543)}; invoke(t105696, NM(914), SITE(69571), t105697, uint32_t(5)); }); });
return undefined;
}
// function 6544
Value w7572(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53766 = c.fn->held_()[0]; const Value S44_53764 = c.fn->held_()[1]; const Value p_53763 = c.fn->held_()[2];  Value i_53767 = c[0]; Value f3_53768 = c[1]; 
if (truthy(({ const Value t106087 = v_53766; ({ const Value t106088[] = {Value((num(f3_53768) * num(get(S44_53764, NM(130), SITE(69825)))))}; invoke(t106087, NM(66), SITE(69826), t106088, uint32_t(1)); }); }))) {
(void)({ const Value t106089 = self; ({ const Value t106090[] = {p_53763, f3_53768, (({ double t106091 = (num(f3_53768) * num(get(S44_53764, NM(130), SITE(69827)))); less(Value(t106091), get(S44_53764, NM(24), SITE(69828)), 3); }) ? TX(6606) : TX(6607))}; invoke(t106089, NM(1726), SITE(69829), t106090, uint32_t(3)); }); });
}
return undefined;
}
// ink2 8153
Value f7754(Value day17_54594, Value night11_54595, Value a2_54596, Value tone3_54579, Value glow4_54580) { Globals& G = *now_; 
return ({ const Value t108086[] = {f7752(day17_54594, night11_54595, tone3_54579, glow4_54580), a2_54596}; call(G.css_193, undefined, t108086, uint32_t(2)); });
}
Value w7754(const Call& c) { (void)c; const Value tone3_54579 = c.fn->held_()[0]; const Value glow4_54580 = c.fn->held_()[1]; return Value(f7754(c[0], c[1], c[2], tone3_54579, glow4_54580)); }
// lone 8392
Value w7778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54763 = c[0]; Value c2_54764 = c[1]; Value ink2_54765 = c[2]; 
const Value t108388 = c2_54764; needObject(t108388); Value r4_54766 = get(t108388, NM(61), SITE(71961)); Value k_54767 = get(t108388, NM(152), SITE(71962)); const Value t108389 = listOf(get(c2_54764, NM(103), SITE(71963))); Value lo_54768 = element(t108389, 0.0); Value hi_54769 = element(t108389, 1.0); Value kc_54770 = get(p_54763, NM(2775), SITE(71964)); Value X_54771 = ({ Value t108390 = get(c2_54764, NM(7), SITE(71965)); add(t108390, element(get(c2_54764, NM(442), SITE(71966)), 0.0)); }); Value Y_54772 = ({ Value t108391 = get(c2_54764, NM(560), SITE(71967)); add(t108391, element(get(c2_54764, NM(442), SITE(71968)), 1.0)); }); double least_54773 = (G.LEAST2_197 / num(kc_54770)); double h4_54774 = Jmax((num(r4_54766) * num(({ const Value t108392 = get(c2_54764, NM(2786), SITE(71969)); truthy(t108392) ? t108392 : Value(0.24); }))), least_54773); Value I2_54775 = get(c2_54764, NM(1294), SITE(71970));
(void)({ const Value t108393 = k_54767; set(self, NM(81), t108393, SITE(71971)); t108393; });
if ((h4_54774 > (num(r4_54766) * 0.42))) {
return undefined;
}
Value lab2_54776 = get(c2_54764, NM(2792), SITE(71972));
if (!truthy(lab2_54776)) {
(void)(lab2_54776 = (equal(k_54767, TX(5415)) ? listed({listed({lo_54768, TX(4347)}), listed({Value((num(add(lo_54768, hi_54769)) / 2.0)), TX(2918)}), listed({hi_54769, TX(5502)})}) : (equal(k_54767, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54767, TX(5227)) ? ({ const Value t108395 = ({ Arr* t108394 = array(5); t108394->push(listed({Value(std::ceil(num(lo_54768))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54768))))))})); t108394->push(listed({Value(0.0), TX(10)})); t108394->push(listed({Value(1.0), TX(4904)})); spread(t108394, (less(hi_54769, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108394, (less(hi_54769, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108394}; }); ({ const Value t108396[] = {Value(function(w7779, "", 3, {}, 2))}; invoke(t108395, NM(70), SITE(71973), t108396, uint32_t(1)); }); }) : listed({listed({lo_54768, Value(toStr(lo_54768))}), listed({hi_54769, Value(toStr(hi_54769))})})))));
}
if (((equal(k_54767, TX(5415)) && !truthy(get(c2_54764, NM(2792), SITE(71974)))) && less(({ const Value t108397 = G.U_21; ({ const Value t108398[] = {TX(5299), Value(100.0)}; invoke(t108397, NM(267), SITE(71975), t108398, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54776 = listed({listed({lo_54768, TX(5896)}), listed({Value((num(add(lo_54768, hi_54769)) / 2.0)), TX(6792)}), listed({hi_54769, TX(6793)})}));
}
if ((equal(k_54767, TX(5417)) && equal(({ const Value t108399 = G.U_21; ({ const Value t108400[] = {TX(5390)}; invoke(t108399, NM(91), SITE(71976), t108400, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54776 = ({ const Value t108401 = lab2_54776; ({ const Value t108402[] = {Value(function(w7781, "", 1, {}, 2))}; invoke(t108401, NM(16), SITE(71977), t108402, uint32_t(1)); }); }));
}
Value put7_54777 = Value(array());
for (Walk t108403(lab2_54776); t108403.next();) { const Value t108404 = listOf(t108403.now()); Value v_54784 = element(t108404, 0.0); Value s2_54785 = element(t108404, 1.0);
{
Value a2_54786 = ({ const Value t108405 = self; ({ const Value t108406[] = {c2_54764, v_54784}; invoke(t108405, NM(2640), SITE(71978), t108406, uint32_t(2)); }); }); double C7_54787 = std::cos(num(a2_54786)); double q2_54788 = std::sin(num(a2_54786)); double wd_54789 = ((num(lengthOf(s2_54785, SITE(71979))) * 0.72) * h4_54774); double R6_54790 = (({ Value t108407 = get(c2_54764, NM(2791), SITE(71980)); (num(t108407) - (num(r4_54766) * 0.2)); }) - (((std::fabs(C7_54787) * wd_54789) + (std::fabs(q2_54788) * h4_54774)) / 2.0)); Value e_54791 = listed({s2_54785, add(X_54771, Value((C7_54787 * R6_54790))), add(Y_54772, Value((q2_54788 * R6_54790))), Value(wd_54789)});
if (truthy(({ const Value t108408 = put7_54777; ({ const Value t108409[] = {Value(function(w7782, "", 1, {e_54791, Value(wd_54789), Value(h4_54774)}, 2))}; invoke(t108408, NM(597), SITE(71981), t108409, uint32_t(1)); }); }))) {
(void)({ const Value t108410 = put7_54777; ({ const Value t108411[] = {e_54791}; invoke(t108410, NM(2), SITE(71982), t108411, uint32_t(1)); }); });
}
}
}
for (Walk t108412(put7_54777); t108412.next();) { const Value t108413 = listOf(t108412.now()); Value s2_54793 = element(t108413, 0.0); Value a2_54794 = element(t108413, 1.0); Value b_54795 = element(t108413, 2.0);
(void)({ const Value t108414 = self; ({ const Value t108415[] = {p_54763, s2_54793, a2_54794, b_54795, Value(h4_54774), I2_54775, ({ Obj* t108416 = object(2); copyInto(t108416, get(c2_54764, NM(268), SITE(71983))); t108416->put(NM(2710), Value(0.0)); Value{t108416}; })}; invoke(t108414, NM(1900), SITE(71984), t108415, uint32_t(7)); }); });
}
bool top3_54778 = (std::fabs(({ Value t108417 = element(get(c2_54764, NM(60), SITE(71985)), 1.0); (num(t108417) - num(element(get(c2_54764, NM(60), SITE(71986)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108419 = ({ const Value t108418 = get(c2_54764, NM(1622), SITE(71987)); !truthy(t108418) ? t108418 : Value(!equal(get(c2_54764, NM(1961), SITE(71988)), Value(0.0))); }); !truthy(t108419) ? t108419 : Value(!truthy(get(c2_54764, NM(476), SITE(71989)))); }))) {
{
double hi__54796 = ({ double t108421 = (num(r4_54766) * 0.42); Jmin(t108421, ({ double t108420 = (num(r4_54766) * 0.3); Jmax(t108420, (7.0 / num(kc_54770))); })); }); Value m3_54797 = ({ const Value t108422[] = {Value(((num(({ Value t108423 = element(get(c2_54764, NM(60), SITE(71990)), 0.0); add(t108423, element(get(c2_54764, NM(60), SITE(71991)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108422, uint32_t(1)); }); double d_54798 = (truthy(({ const Value t108425 = ({ const bool t108424 = top3_54778; t108424 ? Value(t108424) : element(get(c2_54764, NM(442), SITE(71992)), 0.0); }); truthy(t108425) ? t108425 : element(get(c2_54764, NM(442), SITE(71993)), 1.0); })) ? 0.5 : 0.52); Value iy_54799 = add(Y_54772, Value((num(({ const Value t108430 = ({ Value t108427; t108427 = ({ const Value t108428 = get(c2_54764, NM(1961), SITE(71994)); if (t108428.none()) goto L108426; element(t108428, 1.0); }); L108426: t108427; }); !t108430.none() ? t108430 : Value(((std::sin(num(m3_54797)) * d_54798) * (truthy(({ const Value t108429 = element(get(c2_54764, NM(442), SITE(71995)), 0.0); truthy(t108429) ? t108429 : element(get(c2_54764, NM(442), SITE(71996)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54766))));
(void)({ const Value t108431 = p_54763; ({ const Value t108432[] = {get(c2_54764, NM(1622), SITE(71997)), add(X_54771, Value((num(({ const Value t108437 = ({ Value t108434; t108434 = ({ const Value t108435 = get(c2_54764, NM(1961), SITE(71998)); if (t108435.none()) goto L108433; element(t108435, 0.0); }); L108433: t108434; }); !t108437.none() ? t108437 : Value(((std::cos(num(m3_54797)) * d_54798) * (truthy(({ const Value t108436 = element(get(c2_54764, NM(442), SITE(71999)), 0.0); truthy(t108436) ? t108436 : element(get(c2_54764, NM(442), SITE(72000)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54766)))), iy_54799, Value(hi__54796), ({ const Value t108438[] = {get(c2_54764, NM(190), SITE(72001)), get(c2_54764, NM(126), SITE(72002)), Value(0.85)}; call(ink2_54765, undefined, t108438, uint32_t(3)); })}; invoke(t108431, NM(1622), SITE(72003), t108432, uint32_t(5)); }); });
if (equal(k_54767, TX(6795))) {
(void)({ const Value t108439 = p_54763; ({ const Value t108440[] = {TX(304), add(X_54771, Value((num(r4_54766) * 0.34))), iy_54799, Value((hi__54796 * 0.8)), ({ const Value t108441[] = {get(c2_54764, NM(190), SITE(72004)), get(c2_54764, NM(126), SITE(72005)), Value(0.85)}; call(ink2_54765, undefined, t108441, uint32_t(3)); })}; invoke(t108439, NM(2777), SITE(72006), t108440, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108444 = ({ const Value t108443 = ({ const Value t108442 = get(c2_54764, NM(1622), SITE(72007)); !truthy(t108442) ? t108442 : Value(!equal(get(c2_54764, NM(1961), SITE(72008)), Value(0.0))); }); !truthy(t108443) ? t108443 : get(c2_54764, NM(476), SITE(72009)); }); !truthy(t108444) ? t108444 : Value(less(element(get(c2_54764, NM(476), SITE(72010)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108445 = p_54763; ({ const Value t108446[] = {get(c2_54764, NM(1622), SITE(72011)), X_54771, ({ Value t108447 = get(c2_54764, NM(560), SITE(72012)); add(t108447, Value((num(element(get(c2_54764, NM(476), SITE(72013)), 1.0)) * 0.27))); }), Value(({ double t108448 = (num(element(get(c2_54764, NM(476), SITE(72014)), 1.0)) * 0.3); Jmax(t108448, (7.0 / num(kc_54770))); })), ({ const Value t108449[] = {get(c2_54764, NM(190), SITE(72015)), get(c2_54764, NM(126), SITE(72016)), Value(0.85)}; call(ink2_54765, undefined, t108449, uint32_t(3)); })}; invoke(t108445, NM(1622), SITE(72017), t108446, uint32_t(5)); }); });
} else {
if (((equal(k_54767, TX(5227)) && !equal(get(c2_54764, NM(1961), SITE(72018)), Value(0.0))) && ({ double t108450 = ((num(r4_54766) * 0.3) * num(kc_54770)); (t108450 > G.LEAST2_197); }))) {
(void)({ const Value t108451 = p_54763; ({ const Value t108452[] = {TX(5505), X_54771, add(Y_54772, Value((num(r4_54766) * 0.56))), Value(Jmax((num(r4_54766) * 0.2), least_54773)), ({ const Value t108453[] = {get(c2_54764, NM(190), SITE(72019)), get(c2_54764, NM(126), SITE(72020)), Value(0.85)}; call(ink2_54765, undefined, t108453, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108451, NM(2777), SITE(72021), t108452, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 11211
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56044 = c.fn->held_()[0];  Value s2_56063 = c[0]; 
(void)({ const Value t111129[] = {K2_56044, Value((-134.0)), Value(34.0), Value((less(s2_56063, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-64.0)), Value(90.0), Value((less(s2_56063, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111129, uint32_t(8)); });
(void)({ const Value t111130[] = {K2_56044, Value((-64.0)), Value(34.0), Value((less(s2_56063, Value(0.0), 1) ? 58.0 : (-64.0))), Value(72.0), Value(46.0), Value((less(s2_56063, Value(0.0), 1) ? 64.0 : (-58.0))), G.GREEN_424}; call(G.box2_432, undefined, t111130, uint32_t(8)); });
(void)({ const Value t111131[] = {K2_56044, Value((-16.0)), Value(46.0), Value((less(s2_56063, Value(0.0), 1) ? 58.0 : (-64.0))), Value((-8.0)), Value(154.0), Value((less(s2_56063, Value(0.0), 1) ? 62.0 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111131, uint32_t(8)); });
(void)({ const Value t111132[] = {K2_56044, Value((-134.0)), Value(90.0), Value((less(s2_56063, Value(0.0), 1) ? 58.0 : (-64.4))), Value((-66.0)), Value(95.0), Value((less(s2_56063, Value(0.0), 1) ? 64.4 : (-58.0))), G.DARK3_418}; call(G.box2_432, undefined, t111132, uint32_t(8)); });
return undefined;
}
// nose 11792
Value w8108(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56227 = c[0]; 
(void)({ Value t111599 = ({ const Value t111598[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111598, uint32_t(4)); }); f97(P15_56227, t111599, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111600 = P15_56227; ({ const Value t111601[] = {({ const Value t111602[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111602, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111600, NM(128), SITE(74063), t111601, uint32_t(4)); }); });
(void)({ const Value t111603 = P15_56227; ({ const Value t111604[] = {TX(143), ({ const Value t111605[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111605, uint32_t(4)); })}; invoke(t111603, NM(133), SITE(74064), t111604, uint32_t(2)); }); });
Value d_56228 = ({ const Value t111606[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111606, uint32_t(7)); });
(void)({ const Value t111607[] = {P15_56227, d_56228, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111607, uint32_t(4)); });
{ double x_56229 = 4.0;
for (; (x_56229 < 38.0); (void)(x_56229 = (x_56229 + 5.0))) {
(void)({ const Value t111609 = P15_56227; ({ const Value t111610[] = {glue({TX(89), Value(x_56229), TX(6958), Value((x_56229 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111609, NM(128), SITE(74065), t111610, uint32_t(4)); }); });
} }
(void)({ const Value t111611 = P15_56227; ({ const Value t111612[] = {d_56228, Value(1.1), TX(152), Value(0.85)}; invoke(t111611, NM(117), SITE(74066), t111612, uint32_t(4)); }); });
(void)({ const Value t111613[] = {P15_56227, ({ const Value t111614[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111614, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111613, uint32_t(4)); });
(void)({ const Value t111615 = P15_56227; ({ const Value t111616[] = {({ const Value t111617[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111617, uint32_t(4)); }), TX(70)}; invoke(t111615, NM(129), SITE(74067), t111616, uint32_t(2)); }); });
(void)f107(P15_56227, 70.0, 32.0, 3.4);
return undefined;
}
// back 12049
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56272 = c[0]; 
(void)({ const Value t111834 = P15_56272; ({ const Value t111835[] = {TX(6983), Value(0.5), TX(123), Value(0.7)}; invoke(t111834, NM(117), SITE(74140), t111835, uint32_t(4)); }); });
(void)({ const Value t111836[] = {P15_56272, TX(6984)}; call(G.line_468, undefined, t111836, uint32_t(2)); });
(void)({ const Value t111837 = P15_56272; ({ const Value t111838[] = {({ const Value t111839[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_447, undefined, t111839, uint32_t(5)); }), Value(0.7), TX(129), Value(0.8)}; invoke(t111837, NM(117), SITE(74141), t111838, uint32_t(4)); }); });
(void)({ const Value t111840[] = {P15_56272, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(6985), Value(false), Value(2.2)}; call(G.lam_7230, undefined, t111840, uint32_t(5)); });
(void)({ const Value t111841 = P15_56272; ({ const Value t111842[] = {TX(287), ({ const Value t111843[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx3_445, undefined, t111843, uint32_t(5)); })}; invoke(t111841, NM(133), SITE(74142), t111842, uint32_t(2)); }); });
return undefined;
}
// lid 14843
Value w8338(const Call& c) { (void)c;     Value P15_56778 = c[0]; 
(void)({ const Value t114832 = P15_56778; ({ const Value t114833[] = {TX(7156), TX(165), Value(0.9)}; invoke(t114832, NM(116), SITE(75021), t114833, uint32_t(3)); }); });
return undefined;
}
// back 15486
Value w8375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56921 = c[0]; 
(void)({ const Value t115680[] = {P15_56921, ({ const Value t115681[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115681, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t115680, uint32_t(5)); });
(void)({ const Value t115682 = P15_56921; ({ const Value t115683[] = {({ const Value t115684[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t115684, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t115682, NM(116), SITE(75373), t115683, uint32_t(2)); }); });
(void)({ const Value t115685[] = {P15_56921, TX(60), ({ const Value t115686[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115686, uint32_t(5)); })}; call(G.strip_564, undefined, t115685, uint32_t(3)); });
(void)({ const Value t115687[] = {P15_56921, TX(143), ({ const Value t115688[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t115688, uint32_t(5)); })}; call(G.strip_564, undefined, t115687, uint32_t(3)); });
(void)({ const Value t115689 = P15_56921; ({ const Value t115690[] = {TX(287), ({ const Value t115691[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t115691, uint32_t(5)); })}; invoke(t115689, NM(133), SITE(75374), t115690, uint32_t(2)); }); });
(void)({ const Value t115692[] = {P15_56921, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7233, undefined, t115692, uint32_t(7)); });
(void)({ const Value t115693 = P15_56921; ({ const Value t115694[] = {({ const Value t115695[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t115695, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115693, NM(117), SITE(75375), t115694, uint32_t(4)); }); });
(void)({ const Value t115696 = P15_56921; ({ const Value t115697[] = {({ const Value t115698[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t115698, uint32_t(5)); }), TX(165)}; invoke(t115696, NM(116), SITE(75376), t115697, uint32_t(2)); }); });
(void)({ const Value t115699 = P15_56921; ({ const Value t115700[] = {({ const Value t115701[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t115701, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t115699, NM(129), SITE(75377), t115700, uint32_t(3)); }); });
(void)({ const Value t115702 = P15_56921; ({ const Value t115703[] = {TX(144), ({ const Value t115704[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t115704, uint32_t(5)); })}; invoke(t115702, NM(133), SITE(75378), t115703, uint32_t(2)); }); });
return undefined;
}
// f3 20035
Value f8605(double g_57866, Value l_57862) { Globals& G = *now_; 
return ({ const Value t121329[] = {({ const Value t121331 = ({ const Value t121330[] = {call(l_57862, undefined, nullptr, uint32_t(0)), Value(g_57866)}; call(G.grown_658, undefined, t121330, uint32_t(2)); }); ({ const Value t121332[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121331, NM(16), SITE(77409), t121332, uint32_t(1)); }); })}; call(G.over_645, undefined, t121329, uint32_t(1)); });
}
// one 23998
Value w8652(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58022 = c.fn->held_()[0];  Value n3_58023 = c[0]; 
return ({ const Value t121671[] = {element(({ const Value t121672 = Value(array()); ({ const Value t121673[] = {get(element(G.D_685, i_58022), NM(228), SITE(77599))}; invoke(t121672, NM(358), SITE(77600), t121673, uint32_t(1)); }); }), n3_58023), ({ const Value t121674 = get(element(G.ART2_708, i_58022), NM(236), SITE(77601)); ({ const Value t121675[] = {Value(function(w8653, "", 1, {}, 2))}; invoke(t121674, NM(16), SITE(77602), t121675, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121671, uint32_t(2)); });
}
// secOf 25438
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58155 = c[0]; Value t121942 = c[1]; if (t121942.undef()) t121942 = Value(1.0); Value from4_58156 = t121942; 
Value a2_58157 = ({ const Value t121943[] = {s2_58155}; call(G.list_734, undefined, t121943, uint32_t(1)); }); Value out10_58158 = Value(array());
{ Value i_58159 = from4_58156;
for (; ({ Value t121945 = i_58159; less(t121945, lengthOf(a2_58157, SITE(77721)), 0); }); (i_58159 = Value((num(i_58159) + 1.0)))) {
{
Value p_58160 = element(a2_58157, i_58159); Value q2_58161 = element(a2_58157, add(i_58159, Value(1.0)));
(void)({ const Value t121946 = out10_58158; ({ const Value t121947[] = {listed({element(p_58160, 0.0), element(p_58160, 1.0)})}; invoke(t121946, NM(2), SITE(77722), t121947, uint32_t(1)); }); });
if (!truthy(q2_58161)) {
break;
}
Value u_58162 = ({ const Value t121948 = element(a2_58157, (num(i_58159) - 1.0)); truthy(t121948) ? t121948 : p_58160; }); Value v_58163 = ({ const Value t121949 = element(a2_58157, add(i_58159, Value(2.0))); truthy(t121949) ? t121949 : listed({Value((-num(element(p_58160, 0.0)))), element(p_58160, 1.0)}); }); double l_58165 = f8707(p_58160, q2_58161); Value A3_58167 = f8708(u_58162, p_58160, q2_58161, element(p_58160, 2.0), q2_58161, p_58160, l_58165); Value B14_58168 = f8708(p_58160, q2_58161, v_58163, element(q2_58161, 2.0), q2_58161, p_58160, l_58165);
if (!truthy(({ const Value t121950 = element(p_58160, 2.0); !truthy(t121950) ? t121950 : element(q2_58161, 2.0); }))) {
for (Walk t121951(listed({Value(0.33), Value(0.67)})); t121951.next();) { Value k_58175 = t121951.now();
{
double k2_58176 = (num(k_58175) * num(k_58175)); double k3_58177 = (k2_58176 * num(k_58175));
(void)({ const Value t121952 = out10_58158; ({ const Value t121953[] = {listed({({ const Value t121954[] = {Value(f8709(0.0, k3_58177, k2_58176, p_58160, k_58175, A3_58167, q2_58161, B14_58168))}; call(G.R_733, undefined, t121954, uint32_t(1)); }), ({ const Value t121955[] = {Value(f8709(1.0, k3_58177, k2_58176, p_58160, k_58175, A3_58167, q2_58161, B14_58168))}; call(G.R_733, undefined, t121955, uint32_t(1)); })})}; invoke(t121952, NM(2), SITE(77723), t121953, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58158;
}
// R2 27350
Value w8788(const Call& c) { (void)c;     Value n3_58559 = c[0]; 
return Value((Jround((num(n3_58559) * 100.0)) / 100.0));
}
// num4 27351
Value w8789(const Call& c) { (void)c;     Value s2_58560 = c[0]; 
return ({ const Value t125820 = ({ const Value t125818 = s2_58560; ({ const Value t125819[] = {TX(1)}; invoke(t125818, NM(20), SITE(79004), t125819, uint32_t(1)); }); }); ({ const Value t125821[] = {global(NM(305), SITE(79005))}; invoke(t125820, NM(16), SITE(79006), t125821, uint32_t(1)); }); });
}
// function 27556
Value w8816(const Call& c) { (void)c;   const Value q2_58671 = c.fn->held_()[0];  Value v_58686 = c[0]; 
return f8814(v_58686, Value(1.0), q2_58671);
}
// dash 28588
Value w8862(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58891 = c[0]; 
(void)({ const Value t127113 = P15_58891; ({ const Value t127114[] = {TX(9097), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127113, NM(116), SITE(79513), t127114, uint32_t(2)); }); });
(void)({ const Value t127115 = P15_58891; ({ const Value t127116[] = {TX(9098), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127115, NM(127), SITE(79514), t127116, uint32_t(4)); }); });
Value H7_58892 = TX(9099);
(void)({ const Value t127117 = P15_58891; ({ const Value t127118[] = {H7_58892, TX(70)}; invoke(t127117, NM(116), SITE(79515), t127118, uint32_t(2)); }); });
(void)({ const Value t127119 = P15_58891; ({ const Value t127120[] = {TX(9100), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127119, NM(117), SITE(79516), t127120, uint32_t(4)); }); });
(void)({ const Value t127121[] = {P15_58891, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127121, uint32_t(5)); });
(void)({ const Value t127122 = P15_58891; ({ const Value t127123[] = {TX(9101), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127122, NM(127), SITE(79517), t127123, uint32_t(4)); }); });
(void)({ const Value t127124[] = {P15_58891, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127124, uint32_t(6)); });
(void)({ const Value t127125[] = {P15_58891, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127125, uint32_t(6)); });
(void)({ const Value t127126 = P15_58891; ({ const Value t127127[] = {({ const Value t127128[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127128, uint32_t(5)); }), TX(70)}; invoke(t127126, NM(116), SITE(79518), t127127, uint32_t(2)); }); });
(void)({ const Value t127129 = P15_58891; ({ const Value t127130[] = {({ const Value t127131[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127131, uint32_t(5)); }), TX(70)}; invoke(t127129, NM(116), SITE(79519), t127130, uint32_t(2)); }); });
(void)({ const Value t127132 = P15_58891; ({ const Value t127133[] = {({ const Value t127134[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127134, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127132, NM(116), SITE(79520), t127133, uint32_t(2)); }); });
for (Walk t127135(listed({Value(30.0), Value(37.2), Value(44.4)})); t127135.next();) { Value x_58893 = t127135.now();
{
(void)({ const Value t127136 = P15_58891; ({ const Value t127137[] = {({ const Value t127138[] = {x_58893, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127138, uint32_t(3)); }), TX(70)}; invoke(t127136, NM(116), SITE(79521), t127137, uint32_t(2)); }); });
(void)({ const Value t127139 = P15_58891; ({ const Value t127140[] = {({ const Value t127141[] = {x_58893, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127141, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127139, NM(117), SITE(79522), t127140, uint32_t(4)); }); });
(void)({ const Value t127142 = P15_58891; ({ const Value t127143[] = {glue({TX(89), x_58893, TX(9102)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127142, NM(117), SITE(79523), t127143, uint32_t(4)); }); });
}
}
(void)({ const Value t127144 = P15_58891; ({ const Value t127145[] = {TX(9103), Value(0.5), TX(70), Value(0.6)}; invoke(t127144, NM(117), SITE(79524), t127145, uint32_t(4)); }); });
(void)({ const Value t127146 = P15_58891; ({ const Value t127147[] = {TX(9104), Value(0.6), TX(70), Value(0.7)}; invoke(t127146, NM(117), SITE(79525), t127147, uint32_t(4)); }); });
(void)({ const Value t127148[] = {P15_58891, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127148, uint32_t(5)); });
(void)({ const Value t127149[] = {P15_58891, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127149, uint32_t(3)); });
return undefined;
}
// function 33139
Value w9050(const Call& c) { (void)c;   const Value s2_60095 = c.fn->held_()[0];  const Value t134933 = listOf(c[0]); Value x_60099 = element(t134933, 0.0); Value y_60100 = element(t134933, 1.0); 
return glue({Value((num(s2_60095) * num(x_60099))), TX(1), y_60100});
}
// bonnet 33815
Value w9076(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60215 = c[0]; 
Value d_60216 = ({ const Value t136230[] = {TX(10927)}; call(G.shut_739, undefined, t136230, uint32_t(1)); });
(void)({ const Value t136231 = P15_60215; ({ const Value t136232[] = {d_60216}; invoke(t136231, NM(116), SITE(83036), t136232, uint32_t(1)); }); });
(void)({ const Value t136233 = P15_60215; ({ const Value t136234[] = {d_60216, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136233, NM(127), SITE(83037), t136234, uint32_t(4)); }); });
(void)({ const Value t136235 = P15_60215; ({ const Value t136236[] = {({ const Value t136237[] = {TX(10928)}; call(G.run2_740, undefined, t136237, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136235, NM(117), SITE(83038), t136236, uint32_t(4)); }); });
(void)({ const Value t136238 = P15_60215; ({ const Value t136239[] = {({ const Value t136240[] = {TX(10929)}; call(G.run2_740, undefined, t136240, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136238, NM(117), SITE(83039), t136239, uint32_t(4)); }); });
return undefined;
}
// bulb 34430
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60360 = c[0]; Value x_60361 = c[1]; Value y_60362 = c[2]; Value r4_60363 = c[3]; Value c2_60364 = c[4]; 
(void)({ const Value t137449 = P15_60360; ({ const Value t137450[] = {({ const Value t137451[] = {x_60361, y_60362, add(r4_60363, Value(0.7))}; call(G.ov4_741, undefined, t137451, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t137449, NM(116), SITE(83440), t137450, uint32_t(2)); }); });
(void)({ const Value t137452 = P15_60360; ({ const Value t137453[] = {({ const Value t137454[] = {x_60361, y_60362, add(r4_60363, Value(0.5))}; call(G.ov4_741, undefined, t137454, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t137452, NM(117), SITE(83441), t137453, uint32_t(4)); }); });
(void)({ const Value t137455 = P15_60360; ({ const Value t137456[] = {({ const Value t137457[] = {x_60361, y_60362, r4_60363}; call(G.ov4_741, undefined, t137457, uint32_t(3)); }), Value((num(y_60362) - num(r4_60363))), add(y_60362, r4_60363), listed({listed({Value(0.0), ({ const Value t137458 = c2_60364; ({ const Value t137459[] = {Value(function(w9097, "", 1, {}, 2))}; invoke(t137458, NM(16), SITE(83442), t137459, uint32_t(1)); }); })}), listed({Value(0.7), c2_60364}), listed({Value(1.0), ({ const Value t137460 = c2_60364; ({ const Value t137461[] = {Value(function(w9098, "", 1, {}, 2))}; invoke(t137460, NM(16), SITE(83443), t137461, uint32_t(1)); }); })})})}; invoke(t137455, NM(127), SITE(83444), t137456, uint32_t(4)); }); });
(void)({ const Value t137462 = P15_60360; ({ const Value t137463[] = {({ const Value t137464[] = {Value((num(x_60361) - (num(r4_60363) * 0.3))), add(y_60362, Value((num(r4_60363) * 0.4))), Value((num(r4_60363) * 0.28))}; call(G.ov4_741, undefined, t137464, uint32_t(3)); }), TX(92), Value(0.5)}; invoke(t137462, NM(116), SITE(83445), t137463, uint32_t(3)); }); });
return undefined;
}
// draw 35509
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60903 = c[0]; Value L5_60904 = c[1]; Value X_60905 = c[2]; 
Value q2_60906 = ({ const Value t139344[] = {Value((num(L5_60904) * 0.5))}; call(X_60905, undefined, t139344, uint32_t(1)); }); Value y_60907 = ({ const Value t139345 = get(get(P15_60903, NM(171), SITE(83989)), NM(417), SITE(83990)); truthy(t139345) ? t139345 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139346 = P15_60903; ({ const Value t139347[] = {({ const Value t139348[] = {Value(((-num(q2_60906)) * 0.13)), Value((num(L5_60904) * 0.02)), Value((num(q2_60906) * 0.13)), Value((num(L5_60904) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139348, uint32_t(5)); }), y_60907}; invoke(t139346, NM(116), SITE(83991), t139347, uint32_t(2)); }); });
(void)({ const Value t139349 = P15_60903; ({ const Value t139350[] = {({ const Value t139351[] = {Value(((-num(q2_60906)) * 0.48)), Value((num(L5_60904) * 0.6)), Value((num(q2_60906) * 0.48)), Value((num(L5_60904) * 0.84)), Value((num(q2_60906) * 0.44))}; call(G.box6_932, undefined, t139351, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139349, NM(116), SITE(83992), t139350, uint32_t(2)); }); });
(void)({ const Value t139352 = P15_60903; ({ const Value t139353[] = {({ const Value t139354[] = {Value(((-num(q2_60906)) * 0.07)), Value((num(L5_60904) * 0.2)), Value((num(q2_60906) * 0.07)), Value((num(L5_60904) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139354, uint32_t(5)); }), TX(70)}; invoke(t139352, NM(116), SITE(83993), t139353, uint32_t(2)); }); });
(void)({ const Value t139355 = P15_60903; ({ const Value t139356[] = {glue({TX(89), ({ const Value t139357[] = {Value(((-num(q2_60906)) * 0.9))}; call(G.N3_922, undefined, t139357, uint32_t(1)); }), TX(1), ({ const Value t139358[] = {Value((num(L5_60904) * 0.34))}; call(G.N3_922, undefined, t139358, uint32_t(1)); }), TX(69), ({ const Value t139359[] = {Value((num(q2_60906) * 0.9))}; call(G.N3_922, undefined, t139359, uint32_t(1)); }), TX(1), ({ const Value t139360[] = {Value((num(L5_60904) * 0.34))}; call(G.N3_922, undefined, t139360, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139355, NM(117), SITE(83994), t139356, uint32_t(4)); }); });
return undefined;
}
// door 36203
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61312 = c[0]; 
Value L5_61313 = TX(11396);
(void)({ const Value t140426 = D11_61312; ({ const Value t140427[] = {L5_61313, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140426, NM(116), SITE(84489), t140427, uint32_t(2)); }); });
(void)({ const Value t140428 = D11_61312; ({ const Value t140429[] = {L5_61313, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140428, NM(127), SITE(84490), t140429, uint32_t(2)); }); });
(void)({ const Value t140430 = D11_61312; ({ const Value t140431[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140430, NM(117), SITE(84491), t140431, uint32_t(4)); }); });
(void)({ const Value t140432 = D11_61312; ({ const Value t140433[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140432, NM(117), SITE(84492), t140433, uint32_t(4)); }); });
Value I2_61314 = TX(11399);
(void)({ const Value t140434 = D11_61312; ({ const Value t140435[] = {I2_61314, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140434, NM(116), SITE(84493), t140435, uint32_t(2)); }); });
(void)({ const Value t140436 = D11_61312; ({ const Value t140437[] = {I2_61314, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140436, NM(127), SITE(84494), t140437, uint32_t(2)); }); });
(void)({ const Value t140438 = D11_61312; ({ const Value t140439[] = {I2_61314, Value(0.4), TX(70), Value(0.7)}; invoke(t140438, NM(48), SITE(84495), t140439, uint32_t(4)); }); });
(void)({ const Value t140440[] = {D11_61312, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140440, uint32_t(4)); });
(void)({ const Value t140441 = D11_61312; ({ const Value t140442[] = {({ const Value t140443 = D11_61312; ({ const Value t140444[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140443, NM(15), SITE(84496), t140444, uint32_t(3)); }); }), TX(70)}; invoke(t140441, NM(116), SITE(84497), t140442, uint32_t(2)); }); });
(void)({ const Value t140445 = D11_61312; ({ const Value t140446[] = {({ const Value t140447 = D11_61312; ({ const Value t140448[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140447, NM(15), SITE(84498), t140448, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140445, NM(48), SITE(84499), t140446, uint32_t(4)); }); });
(void)({ const Value t140449 = D11_61312; ({ const Value t140450[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140449, NM(116), SITE(84500), t140450, uint32_t(4)); }); });
(void)({ const Value t140451 = D11_61312; ({ const Value t140452[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140451, NM(117), SITE(84501), t140452, uint32_t(5)); }); });
(void)({ const Value t140453[] = {D11_61312, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140453, uint32_t(5)); });
return undefined;
}
// door 36464
Value w9292(const Call& c) { (void)c;     Value D11_61355 = c[0]; 
Value T6_61356 = TX(11451);
(void)({ const Value t140731 = D11_61355; ({ const Value t140732[] = {T6_61356, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t140731, NM(116), SITE(84630), t140732, uint32_t(2)); }); });
(void)({ const Value t140733 = D11_61355; ({ const Value t140734[] = {T6_61356, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140733, NM(127), SITE(84631), t140734, uint32_t(2)); }); });
(void)({ const Value t140735 = D11_61355; ({ const Value t140736[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t140735, NM(117), SITE(84632), t140736, uint32_t(4)); }); });
(void)({ const Value t140737 = D11_61355; ({ const Value t140738[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t140737, NM(117), SITE(84633), t140738, uint32_t(4)); }); });
(void)({ const Value t140739 = D11_61355; ({ const Value t140740[] = {({ const Value t140741 = D11_61355; ({ const Value t140742[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t140741, NM(476), SITE(84634), t140742, uint32_t(5)); }); }), TX(70)}; invoke(t140739, NM(116), SITE(84635), t140740, uint32_t(2)); }); });
(void)({ const Value t140743 = D11_61355; ({ const Value t140744[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140743, NM(127), SITE(84636), t140744, uint32_t(3)); }); });
(void)({ const Value t140745 = D11_61355; ({ const Value t140746[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t140745, NM(116), SITE(84637), t140746, uint32_t(4)); }); });
(void)({ const Value t140747 = D11_61355; ({ const Value t140748[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t140747, NM(117), SITE(84638), t140748, uint32_t(5)); }); });
return undefined;
}
// moneyAt 37616
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value w_61657 = c[0]; Value X_61658 = c[1]; Value p_61659 = c[2]; 
Value f3_61660 = ({ Value t142043 = G.MONEY_995; element(t142043, ({ const Value t142042[] = {w_61657, X_61658}; call(G.peopleAt_991, undefined, t142042, uint32_t(2)); })); });
return (truthy(f3_61660) ? ({ const Value t142044[] = {p_61659}; call(f3_61660, undefined, t142044, uint32_t(1)); }) : null);
}
// function 38578
Value w9457(const Call& c) { (void)c;     Value p_61892 = c[0]; 
return Value(equal(get(p_61892, NM(83), SITE(85588)), TX(11596)));
}
// area 40462
Value w9583(const Call& c) { (void)c;   const Value c2_62493 = c.fn->held_()[0]; const Value X_62494 = c.fn->held_()[1]; const Value Y_62495 = c.fn->held_()[2]; const Value ink2_62491 = c.fn->held_()[3]; const Value x_62488 = c.fn->held_()[4]; const Value m3_62490 = c.fn->held_()[5]; const Value dir_62492 = c.fn->held_()[6]; const Value y_62489 = c.fn->held_()[7];  Value l_62498 = c[0]; Value f3_62499 = c[1]; Value t143374 = c[2]; if (t143374.undef()) t143374 = Value(true); Value s2_62500 = t143374; 
(void)({ const Value t143375 = c2_62493; invoke(t143375, NM(119), SITE(86356), nullptr, uint32_t(0)); });
(void)({ const Value t143376 = l_62498; ({ const Value t143377[] = {Value(function(w9584, "", 2, {c2_62493, X_62494, Y_62495, x_62488, m3_62490, dir_62492, y_62489}, 2))}; invoke(t143376, NM(21), SITE(86357), t143377, uint32_t(1)); }); });
(void)({ const Value t143378 = c2_62493; invoke(t143378, NM(277), SITE(86358), nullptr, uint32_t(0)); });
for (Walk t143379((truthy(({ const Value t143380 = global(NM(122), SITE(86359)); ({ const Value t143381[] = {f3_62499}; invoke(t143380, NM(785), SITE(86360), t143381, uint32_t(1)); }); })) ? f3_62499 : listed({f3_62499}))); t143379.next();) { Value q2_62504 = t143379.now();
{
(void)({ const Value t143382 = q2_62504; set(c2_62493, NM(27), t143382, SITE(86361)); t143382; });
(void)({ const Value t143383 = c2_62493; invoke(t143383, NM(204), SITE(86362), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62500)) {
{
(void)({ const Value t143384 = ink2_62491; set(c2_62493, NM(289), t143384, SITE(86363)); t143384; });
(void)({ const Value t143385 = c2_62493; invoke(t143385, NM(291), SITE(86364), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spikes 41402
Value w9669(const Call& c) { (void)c;     Value P15_63054 = c[0]; Value l_63055 = c[1]; Value q2_63056 = c[2]; 
const Value t144824 = P15_63054; needObject(t144824); Value c2_63057 = get(t144824, NM(186), SITE(87235));
(void)({ const Value t144825 = c2_63057; invoke(t144825, NM(119), SITE(87236), nullptr, uint32_t(0)); });
for (Walk t144826(l_63055); t144826.next();) { const Value t144827 = listOf(t144826.now()); Value a2_63058 = element(t144827, 0.0); Value b_63059 = element(t144827, 1.0); Value w_63060 = element(t144827, 2.0); Value h4_63061 = element(t144827, 3.0);
{
(void)({ const Value t144828 = c2_63057; ({ const Value t144829[] = {({ const Value t144830 = P15_63054; ({ const Value t144831[] = {Value((num(a2_63058) - (num(w_63060) / 2.0)))}; invoke(t144830, NM(477), SITE(87237), t144831, uint32_t(1)); }); }), ({ const Value t144832 = P15_63054; ({ const Value t144833[] = {b_63059}; invoke(t144832, NM(560), SITE(87238), t144833, uint32_t(1)); }); })}; invoke(t144828, NM(326), SITE(87239), t144829, uint32_t(2)); }); });
(void)({ const Value t144834 = c2_63057; ({ const Value t144835[] = {({ const Value t144836 = P15_63054; ({ const Value t144837[] = {Value((num(a2_63058) - (num(w_63060) * 0.4)))}; invoke(t144836, NM(477), SITE(87240), t144837, uint32_t(1)); }); }), ({ const Value t144838 = P15_63054; ({ const Value t144839[] = {add(b_63059, Value((num(h4_63061) * 0.34)))}; invoke(t144838, NM(560), SITE(87241), t144839, uint32_t(1)); }); })}; invoke(t144834, NM(276), SITE(87242), t144835, uint32_t(2)); }); });
(void)({ const Value t144840 = c2_63057; ({ const Value t144841[] = {({ const Value t144842 = P15_63054; ({ const Value t144843[] = {Value((num(a2_63058) - (num(w_63060) * 0.62)))}; invoke(t144842, NM(477), SITE(87243), t144843, uint32_t(1)); }); }), ({ const Value t144844 = P15_63054; ({ const Value t144845[] = {add(b_63059, Value((num(h4_63061) * 0.36)))}; invoke(t144844, NM(560), SITE(87244), t144845, uint32_t(1)); }); })}; invoke(t144840, NM(276), SITE(87245), t144841, uint32_t(2)); }); });
(void)({ const Value t144846 = c2_63057; ({ const Value t144847[] = {({ const Value t144848 = P15_63054; ({ const Value t144849[] = {a2_63058}; invoke(t144848, NM(477), SITE(87246), t144849, uint32_t(1)); }); }), ({ const Value t144850 = P15_63054; ({ const Value t144851[] = {add(b_63059, h4_63061)}; invoke(t144850, NM(560), SITE(87247), t144851, uint32_t(1)); }); })}; invoke(t144846, NM(276), SITE(87248), t144847, uint32_t(2)); }); });
(void)({ const Value t144852 = c2_63057; ({ const Value t144853[] = {({ const Value t144854 = P15_63054; ({ const Value t144855[] = {add(a2_63058, Value((num(w_63060) * 0.62)))}; invoke(t144854, NM(477), SITE(87249), t144855, uint32_t(1)); }); }), ({ const Value t144856 = P15_63054; ({ const Value t144857[] = {add(b_63059, Value((num(h4_63061) * 0.36)))}; invoke(t144856, NM(560), SITE(87250), t144857, uint32_t(1)); }); })}; invoke(t144852, NM(276), SITE(87251), t144853, uint32_t(2)); }); });
(void)({ const Value t144858 = c2_63057; ({ const Value t144859[] = {({ const Value t144860 = P15_63054; ({ const Value t144861[] = {add(a2_63058, Value((num(w_63060) * 0.4)))}; invoke(t144860, NM(477), SITE(87252), t144861, uint32_t(1)); }); }), ({ const Value t144862 = P15_63054; ({ const Value t144863[] = {add(b_63059, Value((num(h4_63061) * 0.34)))}; invoke(t144862, NM(560), SITE(87253), t144863, uint32_t(1)); }); })}; invoke(t144858, NM(276), SITE(87254), t144859, uint32_t(2)); }); });
(void)({ const Value t144864 = c2_63057; ({ const Value t144865[] = {({ const Value t144866 = P15_63054; ({ const Value t144867[] = {add(a2_63058, Value((num(w_63060) / 2.0)))}; invoke(t144866, NM(477), SITE(87255), t144867, uint32_t(1)); }); }), ({ const Value t144868 = P15_63054; ({ const Value t144869[] = {b_63059}; invoke(t144868, NM(560), SITE(87256), t144869, uint32_t(1)); }); })}; invoke(t144864, NM(276), SITE(87257), t144865, uint32_t(2)); }); });
(void)({ const Value t144870 = c2_63057; invoke(t144870, NM(277), SITE(87258), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t144873 = ({ const Value t144871 = P15_63054; ({ const Value t144872[] = {q2_63056}; invoke(t144871, NM(178), SITE(87259), t144872, uint32_t(1)); }); }); set(c2_63057, NM(27), t144873, SITE(87260)); t144873; });
(void)({ const Value t144874 = c2_63057; invoke(t144874, NM(204), SITE(87261), nullptr, uint32_t(0)); });
if (less(get(P15_63054, NM(302), SITE(87262)), Value(1.2), 1)) {
{
(void)({ const Value t144875 = get(P15_63054, NM(633), SITE(87263)); set(c2_63057, NM(289), t144875, SITE(87264)); t144875; });
(void)({ const double t144876 = 0.7; set(c2_63057, NM(290), Value(t144876), SITE(87265)); t144876; });
(void)({ const Value t144877 = c2_63057; invoke(t144877, NM(291), SITE(87266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 41498
Value w9676(const Call& c) { (void)c;   const Value k_63084 = c.fn->held_()[0];  Value v_63086 = c[0]; 
return Value((num(v_63086) * num(k_63084)));
}
// sure 41645
Value w9689(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_63123 = c.fn->held_()[0]; const Value z_63125 = c.fn->held_()[1];  Value g_63138 = c[0]; 
return ({ const Value t145004[] = {K2_63123, Value((equal(z_63125, Value(900.0)) ? 620.0 : 330.0)), g_63138, Value(104.0)}; call(G.kindAt_1233, undefined, t145004, uint32_t(4)); });
}
// stationhall 41801
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63267 = c[0]; Value i_63268 = c[1]; Value T6_63269 = c[2]; 
Value P15_63270 = f477(K2_63267, T6_63269, made(SHAPE(1529), {Value(1.0)})); double W9_63271 = 92.0; double H7_63272 = 24.0; Value gl_63273 = ({ const Value t145297 = K2_63267; ({ const Value t145298[] = {({ const Value t145299 = K2_63267; ({ const Value t145300[] = {({ const Value t145301 = K2_63267; ({ const Value t145302[] = {({ const Value t145303 = get(K2_63267, NM(207), SITE(87557)); ({ const Value t145304[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t145303, NM(193), SITE(87558), t145304, uint32_t(1)); }); }), get(get(K2_63267, NM(207), SITE(87559)), NM(579), SITE(87560)), Value(0.3)}; invoke(t145301, NM(556), SITE(87561), t145302, uint32_t(3)); }); }), G.WARM4_1157, Value((0.35 * num(({ const Value t145305 = get(K2_63267, NM(207), SITE(87562)); ({ const Value t145306[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145305, NM(220), SITE(87563), t145306, uint32_t(4)); }); }))))}; invoke(t145299, NM(556), SITE(87564), t145300, uint32_t(3)); }); }), Value(0.96)}; invoke(t145297, NM(555), SITE(87565), t145298, uint32_t(2)); }); }); Value q2_63274 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t145307 = P15_63270; ({ const Value t145308[] = {Value((-W9_63271)), Value((-2.0)), Value((2.0 * W9_63271)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t145307, NM(476), SITE(87566), t145308, uint32_t(5)); }); });
{ double e_63276 = 0.0;
for (; (e_63276 < 12.0); (e_63276 = (e_63276 + 1.0))) {
(void)({ const Value t145310 = P15_63270; ({ const Value t145311[] = {listed({listed({Value((((-W9_63271) + 4.0) + (e_63276 * 15.4))), Value(0.0)}), listed({Value((((-W9_63271) + 4.0) + (e_63276 * 15.4))), Value(2.7)}), listed({Value((((-W9_63271) + 4.7) + (e_63276 * 15.4))), Value(4.0)}), listed({Value((((-W9_63271) + 6.4) + (e_63276 * 15.4))), Value(5.0)}), listed({Value((((-W9_63271) + 8.5) + (e_63276 * 15.4))), Value(5.3)}), listed({Value((((-W9_63271) + 10.6) + (e_63276 * 15.4))), Value(5.0)}), listed({Value((((-W9_63271) + 12.3) + (e_63276 * 15.4))), Value(4.0)}), listed({Value((((-W9_63271) + 13.0) + (e_63276 * 15.4))), Value(2.7)}), listed({Value((((-W9_63271) + 13.0) + (e_63276 * 15.4))), Value(0.0)})}), ({ const Value t145312 = K2_63267; ({ const Value t145313[] = {({ const Value t145314 = K2_63267; ({ const Value t145315[] = {({ const Value t145316 = get(K2_63267, NM(207), SITE(87567)); ({ const Value t145317[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t145316, NM(193), SITE(87568), t145317, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t145318 = get(K2_63267, NM(207), SITE(87569)); ({ const Value t145319[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t145318, NM(220), SITE(87570), t145319, uint32_t(4)); }); }))))}; invoke(t145314, NM(556), SITE(87571), t145315, uint32_t(3)); }); })}; invoke(t145312, NM(555), SITE(87572), t145313, uint32_t(1)); }); })}; invoke(t145310, NM(562), SITE(87573), t145311, uint32_t(2)); }); });
} }
for (Walk t145320(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t145320.next();) { const Value t145321 = listOf(t145320.now()); Value v_63277 = element(t145321, 0.0); Value k_63278 = element(t145321, 1.0);
{
Value x_63279 = ({ const Value t145322[] = {K2_63267, v_63277, Value(9.0), add(k_63278, Value((num(get(i_63268, NM(492), SITE(87574))) * 0.01))), Value((less(k_63278, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t145322, uint32_t(5)); });
{ double e_63280 = 0.0;
for (; (e_63280 < 7.0); (e_63280 = (e_63280 + 1.0))) {
{
Value a2_63281 = add(x_63279, Value(((e_63280 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63281)) > 330.0)) {
continue;
}
bool red_63282 = less(k_63278, Value(0.5), 0);
(void)({ const Value t145324 = P15_63270; ({ const Value t145325[] = {a2_63281, Value(5.6), Value(24.4), Value(3.9), (red_63282 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t145324, NM(476), SITE(87575), t145325, uint32_t(5)); }); });
(void)({ const Value t145326 = P15_63270; ({ const Value t145327[] = {a2_63281, Value(6.2), Value(24.4), Value(0.5), (red_63282 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t145326, NM(476), SITE(87576), t145327, uint32_t(6)); }); });
(void)({ const Value t145328 = P15_63270; ({ const Value t145329[] = {add(a2_63281, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(513), {Value(1.0)})}; invoke(t145328, NM(569), SITE(87577), t145329, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t145330 = P15_63270; ({ const Value t145331[] = {listed({listed({Value((-W9_63271)), Value(9.8)}), listed({Value((-W9_63271)), Value(15.0)}), listed({Value(((-W9_63271) + 3.0)), Value(20.0)}), listed({Value(((-W9_63271) + 8.0)), Value(H7_63272)}), listed({Value((W9_63271 - 8.0)), Value(H7_63272)}), listed({Value((W9_63271 - 3.0)), Value(20.0)}), listed({Value(W9_63271), Value(15.0)}), listed({Value(W9_63271), Value(9.8)})}), gl_63273}; invoke(t145330, NM(562), SITE(87578), t145331, uint32_t(2)); }); });
(void)({ const Value t145332 = P15_63270; ({ const Value t145333[] = {listed({listed({Value(((-W9_63271) + 6.0)), Value(H7_63272)}), listed({Value(((-W9_63271) + 9.0)), Value((H7_63272 + 3.0))}), listed({Value((W9_63271 - 9.0)), Value((H7_63272 + 3.0))}), listed({Value((W9_63271 - 6.0)), Value(H7_63272)})}), ({ const Value t145334 = P15_63270; ({ const Value t145335[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t145334, NM(565), SITE(87579), t145335, uint32_t(1)); }); })}; invoke(t145332, NM(562), SITE(87580), t145333, uint32_t(2)); }); });
Value l_63275 = Value(array());
{ double e_63283 = 0.0;
for (; (e_63283 <= 20.0); (e_63283 = (e_63283 + 1.0))) {
{
double a2_63284 = ((-W9_63271) + ((e_63283 * W9_63271) / 10.0));
(void)({ const Value t145337 = l_63275; ({ const Value t145338[] = {listed({listed({Value(a2_63284), Value(9.8)}), listed({Value(a2_63284), Value(15.4)}), listed({({ const Value t145339[] = {Value(a2_63284), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t145339, uint32_t(3)); }), Value(H7_63272)})})}; invoke(t145337, NM(2), SITE(87581), t145338, uint32_t(1)); }); });
}
} }
(void)({ const Value t145340 = l_63275; ({ const Value t145341[] = {listed({listed({Value((-W9_63271)), Value(13.0)}), listed({Value(W9_63271), Value(13.0)})}), listed({listed({Value(((-W9_63271) + 1.6)), Value(17.6)}), listed({Value((W9_63271 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_63271) + 5.0)), Value(21.4)}), listed({Value((W9_63271 - 5.0)), Value(21.4)})})}; invoke(t145340, NM(2), SITE(87582), t145341, uint32_t(3)); }); });
(void)({ const Value t145342 = P15_63270; ({ const Value t145343[] = {l_63275, q2_63274, Value(Jmax(1.0, (0.34 * num(get(T6_63269, NM(302), SITE(87583))))))}; invoke(t145342, NM(210), SITE(87584), t145343, uint32_t(3)); }); });
(void)({ const Value t145344 = P15_63270; ({ const Value t145345[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t145346 = K2_63267; ({ const Value t145347[] = {({ const Value t145348 = K2_63267; ({ const Value t145349[] = {({ const Value t145350 = K2_63267; ({ const Value t145351[] = {get(i_63268, NM(493), SITE(87585)), ({ const Value t145352 = get(K2_63267, NM(207), SITE(87586)); ({ const Value t145353[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145352, NM(193), SITE(87587), t145353, uint32_t(1)); }); })}; invoke(t145350, NM(372), SITE(87588), t145351, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t145354 = get(K2_63267, NM(207), SITE(87589)); ({ const Value t145355[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145354, NM(220), SITE(87590), t145355, uint32_t(4)); }); }))))}; invoke(t145348, NM(556), SITE(87591), t145349, uint32_t(3)); }); })}; invoke(t145346, NM(555), SITE(87592), t145347, uint32_t(1)); }); })}; invoke(t145344, NM(349), SITE(87593), t145345, uint32_t(4)); }); });
(void)({ const Value t145356 = P15_63270; ({ const Value t145357[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t145358 = (num(get(get(K2_63267, NM(268), SITE(87594)), NM(174), SITE(87595))) / 12.0); (t145358 * G.TAU8_1155); })) * 1.4)), Value((28.6 + (std::cos(({ double t145359 = (num(get(get(K2_63267, NM(268), SITE(87596)), NM(174), SITE(87597))) / 12.0); (t145359 * G.TAU8_1155); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t145360 = get(get(K2_63267, NM(268), SITE(87598)), NM(174), SITE(87599)); (num(t145360) * G.TAU8_1155); })) * 2.1)), Value((28.6 + (std::cos(({ Value t145361 = get(get(K2_63267, NM(268), SITE(87600)), NM(174), SITE(87601)); (num(t145361) * G.TAU8_1155); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t145356, NM(210), SITE(87602), t145357, uint32_t(3)); }); });
(void)({ const Value t145362 = P15_63270; ({ const Value t145363[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_1157, Value(0.22)}; invoke(t145362, NM(572), SITE(87603), t145363, uint32_t(5)); }); });
return undefined;
}
// boxship 44860
Value w9968(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64750 = c[0]; Value i_64751 = c[1]; Value T6_64752 = c[2]; 
Value A3_64753 = ({ const Value t149647[] = {K2_64750, i_64751, T6_64752, Value(4.2), Value(2400.0)}; call(G.afloat_1375, undefined, t149647, uint32_t(5)); });
if ((!truthy(A3_64753) || ({ double t149649 = std::fabs((({ Value t149648 = get(A3_64753, NM(477), SITE(90568)); (num(t149648) - num(get(get(K2_64750, NM(476), SITE(90569)), NM(7), SITE(90570)))); }) - 200.0)); (t149649 > (1100.0 + (240.0 * num(get(A3_64753, NM(302), SITE(90571)))))); }))) {
return undefined;
}
Value P15_64754 = ({ Value t149650 = get(A3_64753, NM(790), SITE(90572)); f477(K2_64750, t149650, made(SHAPE(272), {get(A3_64753, NM(370), SITE(90573))})); }); double len3_64755 = 366.0; Value col_64756 = ({ Value t149653 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149653, double(i32((num(({ const Value t149651 = T6_64752; ({ const Value t149652[] = {Value(4.0)}; invoke(t149651, NM(61), SITE(90574), t149652, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64757 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149654[] = {P15_64754, Value(len3_64755), Value(17.0), col_64756, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull4_1373, undefined, t149654, uint32_t(5)); });
(void)({ const Value t149655[] = {K2_64750, P15_64754, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1374, undefined, t149655, uint32_t(5)); });
{ double e_64758 = 0.0;
for (; (e_64758 < 21.0); (e_64758 = (e_64758 + 1.0))) {
{
double a2_64759 = ((-168.0) + (e_64758 * 15.4));
if (((e_64758 == 4.0) || (e_64758 == 14.0))) {
{
(void)({ const Value t149657 = P15_64754; ({ const Value t149658[] = {Value(a2_64759), Value(17.0), Value(13.0), Value(((e_64758 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149657, NM(476), SITE(90575), t149658, uint32_t(5)); }); });
if ((e_64758 == 14.0)) {
{
(void)({ const Value t149659 = P15_64754; ({ const Value t149660[] = {Value((a2_64759 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149659, NM(476), SITE(90576), t149660, uint32_t(5)); }); });
(void)({ const Value t149661 = P15_64754; ({ const Value t149662[] = {Value((a2_64759 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64751, NM(492), SITE(90577))}; invoke(t149661, NM(569), SITE(90578), t149662, uint32_t(9)); }); });
(void)({ const Value t149663 = P15_64754; ({ const Value t149664[] = {Value((a2_64759 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64751, NM(492), SITE(90579)), Value(1.0))}; invoke(t149663, NM(569), SITE(90580), t149664, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64760 = (5.0 + double(i32((num(({ const Value t149665 = T6_64752; ({ const Value t149666[] = {Value(5.0), Value(e_64758)}; invoke(t149665, NM(61), SITE(90581), t149666, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64761 = 0.0;
for (; (q2_64761 < hh_64760); (q2_64761 = (q2_64761 + 1.0))) {
(void)({ const Value t149668 = P15_64754; ({ const Value t149669[] = {Value(a2_64759), Value((17.4 + (q2_64761 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64757, double(i32((num(({ const Value t149670 = T6_64752; ({ const Value t149671[] = {Value(6.0), Value(({ double t149672 = (e_64758 * 11.0); (t149672 + q2_64761); }))}; invoke(t149670, NM(61), SITE(90582), t149671, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64753, NM(302), SITE(90583)), Value(1.6), 1))}; invoke(t149668, NM(476), SITE(90584), t149669, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149673 = P15_64754; ({ const Value t149674[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1156, Value(0.9)}; invoke(t149673, NM(133), SITE(90585), t149674, uint32_t(5)); }); });
(void)({ const Value t149675 = P15_64754; ({ const Value t149676[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1156, Value(0.9)}; invoke(t149675, NM(133), SITE(90586), t149676, uint32_t(5)); }); });
(void)({ const Value t149677[] = {K2_64750, P15_64754, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1168, undefined, t149677, uint32_t(5)); });
for (Walk t149678(listed({Value(212.0), Value((-205.0))})); t149678.next();) { Value d_64762 = t149678.now();
{
(void)({ const Value t149679 = P15_64754; ({ const Value t149680[] = {listed({listed({Value((num(d_64762) - 14.0)), Value(0.0)}), listed({Value((num(d_64762) - 14.0)), Value(3.0)}), listed({add(d_64762, Value(9.0)), Value(3.0)}), listed({add(d_64762, Value(14.0)), Value(4.4)}), listed({add(d_64762, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149679, NM(562), SITE(90587), t149680, uint32_t(2)); }); });
(void)({ const Value t149681 = P15_64754; ({ const Value t149682[] = {Value((num(d_64762) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149681, NM(476), SITE(90588), t149682, uint32_t(5)); }); });
(void)({ const Value t149683 = P15_64754; ({ const Value t149684[] = {add(d_64762, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149683, NM(476), SITE(90589), t149684, uint32_t(5)); }); });
(void)({ const Value t149685 = P15_64754; ({ const Value t149686[] = {listed({listed({listed({Value((num(d_64762) - 2.0)), Value(3.0)}), listed({Value((num(d_64762) - 2.0)), Value(12.0)})})}), get(P15_64754, NM(190), SITE(90590)), Value(0.8)}; invoke(t149685, NM(210), SITE(90591), t149686, uint32_t(3)); }); });
}
}
(void)({ const Value t149687 = P15_64754; ({ const Value t149688[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64754, NM(190), SITE(90592)), Value(0.7)}; invoke(t149687, NM(210), SITE(90593), t149688, uint32_t(3)); }); });
return undefined;
}
// inPit 46745
Value w10113(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65771 = c[0]; Value i_65772 = c[1]; 
return Value(({ Value t152458 = ({ const Value t152455[] = {get(get(K2_65771, NM(500), SITE(92254)), NM(492), SITE(92255)), get(i_65772, NM(103), SITE(92256))}; call(G.pit_1387, undefined, t152455, uint32_t(2)); }); (num(t152458) * num(({ const Value t152456 = get(K2_65771, NM(500), SITE(92257)); ({ const Value t152457[] = {get(i_65772, NM(103), SITE(92258)), Value(function(w10114, "", 1, {}, 2))}; invoke(t152456, NM(267), SITE(92259), t152457, uint32_t(2)); }); }))); }));
}
// function 46775
Value w10119(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65796 = c.fn->held_()[0];  Value K2_65797 = c[0]; Value i_65798 = c[1]; Value T6_65799 = c[2]; 
(void)({ const Value t152504 = get(K2_65797, NM(186), SITE(92301)); invoke(t152504, NM(35), SITE(92302), nullptr, uint32_t(0)); });
(void)({ const Value t152505 = G.sights3_1378; const Value t152506 = element(t152505, k_65796); ({ const Value t152507[] = {K2_65797, i_65798, T6_65799}; call(t152506, t152505, t152507, uint32_t(3)); }); });
(void)({ const Value t152508 = get(K2_65797, NM(186), SITE(92303)); invoke(t152508, NM(40), SITE(92304), nullptr, uint32_t(0)); });
return undefined;
}
// maytree 47487
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65989 = c[0]; Value q2_65990 = c[1]; Value T6_65991 = c[2]; 
Value P15_65992 = f477(K2_65989, T6_65991, undefined); double h4_65993 = 17.0;
{ double e_65994 = 0.0;
for (; (e_65994 < 17.0); (e_65994 = (e_65994 + 1.0))) {
(void)({ const Value t152905 = P15_65992; ({ const Value t152906[] = {listed({listed({listed({Value(0.0), Value(((e_65994 * h4_65993) / 17.0))}), listed({Value(0.0), Value((((e_65994 + 1.0) * h4_65993) / 17.0))})})}), (truthy(double(i32(e_65994) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T6_65991, NM(302), SITE(92559))))))}; invoke(t152905, NM(210), SITE(92560), t152906, uint32_t(3)); }); });
} }
for (Walk t152907(listed({listed({Value((h4_65993 - 1.4)), Value(0.9)}), listed({Value((h4_65993 - 3.4)), Value(1.3)})})); t152907.next();) { const Value t152908 = listOf(t152907.now()); Value b_65995 = element(t152908, 0.0); Value r4_65996 = element(t152908, 1.0);
{
(void)({ const Value t152909 = get(P15_65992, NM(186), SITE(92561)); invoke(t152909, NM(119), SITE(92562), nullptr, uint32_t(0)); });
(void)({ const Value t152910 = get(P15_65992, NM(186), SITE(92563)); ({ const Value t152911[] = {({ const Value t152912 = P15_65992; ({ const Value t152913[] = {Value(0.0)}; invoke(t152912, NM(477), SITE(92564), t152913, uint32_t(1)); }); }), ({ const Value t152914 = P15_65992; ({ const Value t152915[] = {b_65995}; invoke(t152914, NM(560), SITE(92565), t152915, uint32_t(1)); }); }), Value((num(r4_65996) * num(get(T6_65991, NM(302), SITE(92566))))), Value((0.3 * num(get(T6_65991, NM(302), SITE(92567))))), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t152910, NM(324), SITE(92568), t152911, uint32_t(7)); }); });
(void)({ Value t152919 = get(P15_65992, NM(186), SITE(92570)); ({ const Value t152918 = ({ const Value t152916 = T6_65991; ({ const Value t152917[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t152916, NM(204), SITE(92569), t152917, uint32_t(1)); }); }); set(t152919, NM(289), t152918, SITE(92571)); t152918; }); });
(void)({ Value t152921 = get(P15_65992, NM(186), SITE(92573)); ({ const double t152920 = Jmax(1.4, (0.26 * num(get(T6_65991, NM(302), SITE(92572))))); set(t152921, NM(290), Value(t152920), SITE(92574)); t152920; }); });
(void)({ const Value t152922 = get(P15_65992, NM(186), SITE(92575)); invoke(t152922, NM(291), SITE(92576), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152923 = P15_65992; ({ const Value t152924[] = {Value(0.0), Value((h4_65993 - 0.4)), Value(2.4), TX(537), Value(1.0)}; invoke(t152923, NM(574), SITE(92577), t152924, uint32_t(5)); }); });
{ double e_65997 = 0.0;
for (; (e_65997 < 5.0); (e_65997 = (e_65997 + 1.0))) {
for (Walk t152926(listed({Value((-1.0)), Value(1.0)})); t152926.next();) { Value d_65998 = t152926.now();
{
(void)({ const Value t152927 = P15_65992; ({ const Value t152928[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_65997 * 1.7)))}), listed({Value((num(d_65998) * 1.5)), Value((4.6 + (e_65997 * 1.7)))})})}), get(P15_65992, NM(190), SITE(92578)), Value(0.8)}; invoke(t152927, NM(210), SITE(92579), t152928, uint32_t(3)); }); });
(void)({ const Value t152929 = P15_65992; ({ const Value t152930[] = {Value((less(d_65998, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_65997 * 1.7))), Value(0.85), Value(0.9), ({ Value t152932 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t152932, Jmod(({ double t152931 = (e_65997 * 2.0); (t152931 + (less(d_65998, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t152929, NM(476), SITE(92580), t152930, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 47879
Value w10207(const Call& c) { (void)c;     Value __66231 = c[0]; Value e_66232 = c[1]; 
return listed({Value(((-7.0) + ((num(e_66232) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_66232) * 0.525)))))});
}
// function 50102
Value w10337(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66654 = c.fn->held_()[0];  Value k2_66656 = c[0]; 
return Value(equal(element(G.CARS_1592, k2_66656), q2_66654));
}
// pick2 50607
Value w10342(const Call& c) { (void)c;     Value list5_66664 = c[0]; Value r4_66665 = c[1]; 
double a2_66666 = (num(r4_66665) * num(({ const Value t154410 = list5_66664; ({ const Value t154411[] = {Value(function(w10343, "", 2, {}, 2)), Value(0.0)}; invoke(t154410, NM(132), SITE(93403), t154411, uint32_t(2)); }); })));
for (Walk t154412(list5_66664); t154412.next();) { Value e_66669 = t154412.now();
if (((a2_66666 = ({ double t154413 = a2_66666; (t154413 - num(element(e_66669, 1.0))); })) <= 0.0)) {
return e_66669;
}
}
return element(list5_66664, 0.0);
}
// function 50608
Value w10343(const Call& c) { (void)c;     Value q2_66667 = c[0]; Value e_66668 = c[1]; 
return add(q2_66667, element(e_66668, 1.0));
}
// send 51346
Value w10398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66850 = c[0]; Value s2_66851 = c[1]; Value v_66852 = c[2]; Value here3_66853 = c[3]; Value st6_66854 = c[4]; 
Value T6_66855 = get(self, NM(790), SITE(93951)); Value Q6_66856 = get(T6_66855, NM(790), SITE(93952)); Value q2_66857 = element(Q6_66856, k_66850); Value S44_66858 = (equal(k_66850, TX(752)) ? ({ Obj* t154941 = object(2); copyInto(t154941, get(Q6_66856, NM(2980), SITE(93953))); copyInto(t154941, q2_66857); Value{t154941}; }) : q2_66857); Value e_66859 = ({ const Value t154942 = self; ({ const Value t154943[] = {S44_66858}; invoke(t154942, NM(1137), SITE(93954), t154943, uint32_t(1)); }); }); Value k0_66860 = element(e_66859, 0.0); double cap5_66861 = ((num(element(element(G.CAN_1626, k0_66860), 1.0)) / 3.6) * 0.97); Value name_66862 = element(G.KIND7_1671, k_66850); bool law_66863 = !equal(name_66862, TX(11825)); double lim9_66864 = (num(get(here3_66853, NM(733), SITE(93955))) / 3.6); Value moto2_66865 = get(T6_66855, NM(346), SITE(93956));
Box* over25_66866 = box((law_66863 ? ({ const Value t154944[] = {Value((1.0 + (0.08 * num(({ const Value t154945 = self; invoke(t154945, NM(1383), SITE(93957), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_66856, NM(159), SITE(93958)), 2.0)}; call(G.clamp4_264, undefined, t154944, uint32_t(3)); }) : ({ const Value t154946 = self; ({ Arr* t154947 = array(1); spread(t154947, get(S44_66858, NM(159), SITE(93959))); const Value t154947r = invoke(t154946, NM(664), SITE(93960), t154947->a, uint32_t(t154947->n)); keep(t154947); t154947r; }); }))); Box* free4_66867 = box(Value(Jmin(cap5_66861, (num(({ const Value t154948 = self; ({ Arr* t154949 = array(1); spread(t154949, get(S44_66858, NM(1513), SITE(93961))); const Value t154949r = invoke(t154948, NM(664), SITE(93962), t154949->a, uint32_t(t154949->n)); keep(t154949); t154949r; }); })) / 3.6))));
if (equal(name_66862, TX(11826))) {
(void)(free4_66867->v = Value(Jmin(cap5_66861, ({ Value t154952 = free4_66867->v; Jmax(num(t154952), (cap5_66861 * num(({ const Value t154950 = self; ({ const Value t154951[] = {Value(0.8), Value(0.985)}; invoke(t154950, NM(664), SITE(93963), t154951, uint32_t(2)); }); })))); }))));
}
double wild3_66868 = (law_66863 ? 1.12 : 1.5);
double W9_66870 = f10399(moto2_66865, free4_66867, T6_66855, here3_66853, wild3_66868, lim9_66864, over25_66866, cap5_66861);
bool ours3_66871 = less(({ const Value t154953 = self; invoke(t154953, NM(1383), SITE(93964), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_66871 && (std::fabs((W9_66870 - num(v_66852))) < 3.5))) {
{
if (!truthy(lim9_66864)) {
(void)(free4_66867->v = Value(Jmin(cap5_66861, num(add(v_66852, Value(6.0))))));
} else {
if (law_66863) {
(void)(over25_66866->v = Value(({ Value t154954 = element(get(Q6_66856, NM(159), SITE(93965)), 2.0); Jmin(num(t154954), (num(add(v_66852, Value(3.0))) / lim9_66864)); })));
} else {
(void)(over25_66866->v = Value(({ Value t154955 = add(element(get(S44_66858, NM(159), SITE(93966)), 1.0), Value(0.1)); Jmin(num(t154955), (num(add(v_66852, Value(5.0))) / lim9_66864)); })));
}
}
(void)(W9_66870 = f10399(moto2_66865, free4_66867, T6_66855, here3_66853, wild3_66868, lim9_66864, over25_66866, cap5_66861));
}
}
Value ahead3_66872 = add(add(get(T6_66855, NM(57), SITE(93967)), Value(2.0)), Value((std::fabs(num(v_66852)) * 2.5))); Value at19_66873 = (!ours3_66871 ? add(add(s2_66851, ahead3_66872), Value(40.0)) : (({ double t154957 = W9_66870; less(Value(t154957), add(v_66852, Value(1.2)), 1); }) ? Value((num(s2_66851) - num(({ const Value t154956[] = {Value(((W9_66870 - num(v_66852)) * 9.0)), add(Value(180.0), v_66852), Value(700.0)}; call(G.clamp4_264, undefined, t154956, uint32_t(3)); })))) : add(s2_66851, ahead3_66872)));
if ((less(at19_66873, s2_66851, 0) && ((num(v_66852) - W9_66870) > (-1.2)))) {
return Value(false);
}
Value o_66874 = ({ const Value t154958 = T6_66855; ({ const Value t154959[] = {at19_66873, Value((ours3_66871 ? 1.0 : (-1.0))), ({ const Value t154960 = get(T6_66855, NM(4), SITE(93968)); ({ const Value t154961[] = {at19_66873, Value(0.0)}; invoke(t154960, NM(81), SITE(93969), t154961, uint32_t(2)); }); }), Value(0.0), get(st6_66854, NM(1510), SITE(93970)), listed({k0_66860, Value(1.0), Value(1.0)}), Value(function(w10400, "", 1, {k0_66860, e_66859, S44_66858, name_66862, Value(reinterpret_cast<uint64_t>(over25_66866), 0), Value(reinterpret_cast<uint64_t>(free4_66867), 0), Value(cap5_66861), Value(wild3_66868), moto2_66865, Value(law_66863), self}, 2))}; invoke(t154958, NM(307), SITE(93971), t154959, uint32_t(7)); }); });
if (!truthy(o_66874)) {
return Value(false);
}
if ((std::fabs((num(get(o_66874, NM(103), SITE(93972))) - num(s2_66851))) < 100.0)) {
{
(void)({ const Value t154962 = get(T6_66855, NM(117), SITE(93973)); invoke(t154962, NM(79), SITE(93974), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t154963 = get(self, NM(1972), SITE(93975)); const Value t154964 = name_66862; const Value t154965 = element(t154963, t154964); const double t154966 = (num(t154965) + 1.0); put(t154963, t154964, Value(t154966)); t154966; });
return Value(true);
}
// fresh 52858
Value w10549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t156920 = (-9.0); set(self, NM(3025), Value(t156920), SITE(95990)); t156920; });
(void)({ const bool t156924 = ({ const bool t156923 = ({ const bool t156922 = ({ const bool t156921 = false; set(self, NM(3028), Value(t156921), SITE(95991)); t156921; }); set(self, NM(2062), Value(t156922), SITE(95992)); t156922; }); set(self, NM(3029), Value(t156923), SITE(95993)); t156923; }); set(self, NM(3009), Value(t156924), SITE(95994)); t156924; });
(void)({ const Value t156925 = null; set(self, NM(2967), t156925, SITE(95995)); t156925; });
(void)({ Value t156927; t156927 = ({ const Value t156928 = get(self, NM(2909), SITE(95996)); if (t156928.none()) goto L156926; invoke(t156928, NM(530), SITE(95997), nullptr, uint32_t(0)); }); L156926: t156927; });
(void)({ const double t156929 = 0.0; set(self, NM(62), Value(t156929), SITE(95998)); t156929; });
(void)({ const double t156930 = (-9.0); set(self, NM(2383), Value(t156930), SITE(95999)); t156930; });
(void)({ const double t156931 = 0.0; set(self, NM(117), Value(t156931), SITE(96000)); t156931; });
(void)({ const Value t156932 = null; set(self, NM(152), t156932, SITE(96001)); t156932; });
(void)({ const Value t156933 = null; set(self, NM(806), t156933, SITE(96002)); t156933; });
(void)({ const Value t156934 = null; set(self, NM(359), t156934, SITE(96003)); t156934; });
(void)({ const Value t156935 = null; set(self, NM(146), t156935, SITE(96004)); t156935; });
(void)({ const bool t156936 = false; set(self, NM(656), Value(t156936), SITE(96005)); t156936; });
(void)({ const double t156937 = 0.0; set(self, NM(2993), Value(t156937), SITE(96006)); t156937; });
(void)({ const Value t156938 = get(self, NM(1556), SITE(96007)); ({ const Value t156939[] = {Value(0.0)}; invoke(t156938, NM(204), SITE(96008), t156939, uint32_t(1)); }); });
(void)({ const double t156940 = 0.0; set(self, NM(3031), Value(t156940), SITE(96009)); t156940; });
return undefined;
}
// past 53083
Value w10566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67768 = c[0]; Value v_67769 = c[1]; Value to2_67770 = c[2]; Value me_67771 = c[3]; 
Value T6_67772 = get(self, NM(790), SITE(96266));
for (Walk t157182(get(T6_67772, NM(117), SITE(96267))); t157182.next();) { Value o_67773 = t157182.now();
{
if (truthy(({ const bool t157183 = less(get(o_67773, NM(370), SITE(96268)), Value(0.0), 1); t157183 ? Value(t157183) : get(o_67773, NM(780), SITE(96269)); }))) {
continue;
}
double d_67774 = (num(get(o_67773, NM(103), SITE(96270))) - num(s2_67768)); double half6_67775 = (num(({ Value t157184 = get(o_67773, NM(85), SITE(96271)); add(t157184, get(T6_67772, NM(85), SITE(96272))); })) / 2.0); Value u_67776 = add(v_67769, get(o_67773, NM(296), SITE(96273)));
if ((((d_67774 < ((-half6_67775) - 0.3)) || (((d_67774 - half6_67775) / Jmax(1.0, num(u_67776))) > 2.6)) || (less(u_67776, Value(0.5), 0) && (d_67774 > (half6_67775 + 3.0))))) {
continue;
}
Value y_67777 = ({ const Value t157185 = self; ({ const Value t157186[] = {o_67773}; invoke(t157185, NM(1136), SITE(96274), t157186, uint32_t(1)); }); }); Value f3_67778 = (({ Value t157192 = get(o_67773, NM(2987), SITE(96281)); equal(t157192, ({ 0.0; undefined; })); }) ? y_67777 : Value(({ double t157191 = ({ Value t157190 = ({ const Value t157187 = get(T6_67772, NM(4), SITE(96275)); ({ const Value t157188[] = {get(o_67773, NM(103), SITE(96276)), Value(({ Value t157189 = get(o_67773, NM(2987), SITE(96277)); (num(t157189) - num(get(get(o_67773, NM(806), SITE(96278)), NM(302), SITE(96279)))); })), Value((-1.0))}; invoke(t157187, NM(493), SITE(96280), t157188, uint32_t(3)); }); }); (num(t157190) - G.OURS_289); }); (t157191 / G.LANE_288); }))); double lane3_67779 = ({ double t157196 = ({ Value t157195 = ({ const Value t157193 = get(T6_67772, NM(4), SITE(96282)); ({ const Value t157194[] = {get(o_67773, NM(103), SITE(96283)), Value((-1.0)), Value((-1.0))}; invoke(t157193, NM(493), SITE(96284), t157194, uint32_t(3)); }); }); (num(t157195) - G.OURS_289); }); (t157196 / G.LANE_288); }); Value n3_67780 = add(({ const Value t157197 = self; ({ const Value t157198[] = {o_67773}; invoke(t157197, NM(450), SITE(96285), t157198, uint32_t(1)); }); }), Value(0.04)); double x_67781 = Jmin(num(y_67777), num(((d_67774 < (half6_67775 + 2.0)) ? y_67777 : f3_67778)));
if (((((Jmax(num(y_67777), num(f3_67778)) < (lane3_67779 + 0.16)) && less(get(o_67773, NM(296), SITE(96286)), Value(5.0), 1)) || ({ Value t157199 = add(Value(x_67781), n3_67780); less(t157199, Value(Jmin(num(me_67771), num(to2_67770))), 0); })) || (less(me_67771, Value((num(add(Value(Jmax(num(y_67777), num(f3_67778))), n3_67780)) - 0.1)), 1) && ({ Value t157200 = to2_67770; less(t157200, Value((num(add(Value(Jmax(num(y_67777), num(f3_67778))), n3_67780)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_67770 = Value(({ Value t157201 = to2_67770; Jmin(num(t157201), (x_67781 - num(n3_67780))); })));
}
}
return to2_67770;
}
// hits 53370
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67937 = c[0]; Value me_67938 = c[1]; Value t157673 = c[2]; if (t157673.undef()) t157673 = ({ const Value t157674 = get(get(self, NM(790), SITE(96760)), NM(4), SITE(96761)); ({ const Value t157675[] = {get(o_67937, NM(103), SITE(96762)), get(o_67937, NM(81), SITE(96763)), get(o_67937, NM(370), SITE(96764))}; invoke(t157674, NM(493), SITE(96765), t157675, uint32_t(3)); }); }); Value z_67939 = t157673; Value t157676 = c[3]; if (t157676.undef()) t157676 = Value(0.1); Value air_67940 = t157676; 
Value h4_67941 = add(({ const Value t157677[] = {o_67937}; call(G.halfOf_1700, undefined, t157677, uint32_t(1)); }), air_67940);
return Value((({ Value t157678 = add(z_67939, h4_67941); less(t157678, get(me_67938, NM(60), SITE(96766)), 1); }) && ({ double t157679 = (num(z_67939) - num(h4_67941)); less(Value(t157679), get(me_67938, NM(129), SITE(96767)), 0); })));
}
// constructor 53643
Value w10597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68046 = c[0]; 
(void)({ const Value t158105 = T6_68046; set(self, NM(790), t158105, SITE(97238)); t158105; });
(void)({ const Value t158106 = self; invoke(t158106, NM(1390), SITE(97239), nullptr, uint32_t(0)); });
return self;
}
// same 54350
Value f10662(Value q2_68348, Value o_68346) { 
return ({ const bool t159098 = ({ Value t159094 = get(q2_68348, NM(152), SITE(98237)); equal(t159094, get(o_68346, NM(152), SITE(98238))); }); !t159098 ? Value(t159098) : ({ const Value t159097 = get(o_68346, NM(1510), SITE(98239)); truthy(t159097) ? t159097 : Value((({ Value t159095 = get(q2_68348, NM(193), SITE(98240)); equal(t159095, get(o_68346, NM(193), SITE(98241))); }) && ({ Value t159096 = get(q2_68348, NM(148), SITE(98242)); equal(t159096, get(o_68346, NM(148), SITE(98243))); }))); }); });
}
Value w10662(const Call& c) { (void)c; const Value o_68346 = c.fn->held_()[0]; return Value(f10662(c[0], o_68346)); }
// ground 56626
Value w10896(const Call& c) { Globals& G = *now_; (void)c;     Value t_69494 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t162050[] = {Value((num(t_69494) * 0.6))}; call(G.sin3_1842, undefined, t162050, uint32_t(1)); }))))});
}
// between2 59591
Value w11015(const Call& c) { (void)c;     Value a2_69752 = c[0]; Value b_69753 = c[1]; Value k_69754 = c[2]; 
return (less(k_69754, Value(0.0), 2) ? a2_69752 : (less(k_69754, Value(1.0), 3) ? b_69753 : ({ const Value t162470 = a2_69752; ({ const Value t162471[] = {Value(function(w11016, "", 2, {b_69753, k_69754}, 2))}; invoke(t162470, NM(16), SITE(101137), t162471, uint32_t(1)); }); })));
}
// q 61312
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value l_70217 = c[0]; Value a2_70218 = restArgs(c, 1); 
return element(l_70217, std::floor(({ Value t163406 = ({ Arr* t163405 = array(1); spread(t163405, a2_70218); const Value t163405r = call(G.hash_268, undefined, t163405->a, uint32_t(t163405->n)); keep(t163405); t163405r; }); (num(t163406) * num(lengthOf(l_70217, SITE(101790)))); })));
}
// function 63075
Value w11276(const Call& c) { (void)c;   Box* plan9_70830 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_70792 = c.fn->held_()[1];  Value t_70853 = c[0]; 
return ({ const Value t165680 = ({ const Value t165677 = get(plan9_70830->v, NM(117), SITE(103475)); ({ const Value t165678[] = {Value(function(w11277, "", 1, {t_70853}, 2))}; invoke(t165677, NM(73), SITE(103476), t165678, uint32_t(1)); }); }); !truthy(t165680) ? t165680 : Value(!({ Value t165679 = get(g_70792, NM(476), SITE(103477)); f1163(t165679, get(t_70853, NM(476), SITE(103478)), Value((-0.1)), undefined); })); });
}
// function 63638
Value w11311(const Call& c) { (void)c;   const Value S44_70972 = c.fn->held_()[0];  Value q2_70978 = c[0]; 
return ((equal(get(get(S44_70972, NM(219), SITE(103771)), NM(104), SITE(103772)), TX(48)) && (std::fabs(num(q2_70978)) < 5.0)) ? Value(({ double t166035 = (less(q2_70978, Value(0.0), 0) ? (-1.0) : 1.0); (t166035 * num(({ const Value t166033 = S44_70972; ({ const Value t166034[] = {Value(5.5), Value(10.0)}; invoke(t166033, NM(126), SITE(103770), t166034, uint32_t(2)); }); }))); })) : q2_70978);
}
// function 67995
static Sleeper g11384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_71185 = c.fn->held_()[0]; const Value X_71184 = c.fn->held_()[1]; const Value b_71182 = c.fn->held_()[2];  
double t_71186 = 0.0;
while ((t_71186 < 1.0)) {
{
(void)(t_71186 = ({ double t167134 = t_71186; (t167134 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t167136 = add(x02_71185, Value(({ double t167135 = (num(X_71184) - num(x02_71185)); (t167135 * Jmin(1.0, t_71186)); }))); set(b_71182, NM(7), t167136, SITE(104585)); t167136; });
(void)({ const double t167139 = (((({ double t167138 = (4.0 * t_71186); (t167138 * (1.0 - t_71186)); }) * 1.5) > 0.0) ? (({ double t167137 = (4.0 * t_71186); (t167137 * (1.0 - t_71186)); }) * 1.5) : 0.0); set(b_71182, NM(145), Value(t167139), SITE(104586)); t167139; });
}
}
(void)({ const double t167140 = 0.0; set(b_71182, NM(145), Value(t167140), SITE(104587)); t167140; });
co_return undefined;
}
Value w11384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68690
static Sleeper g11453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71370 = c[0]; 
Value s2_71371 = ({ const Value t168541 = S44_71370; ({ const Value t168542[] = {TX(13), TX(9)}; invoke(t168541, NM(1128), SITE(105563), t168542, uint32_t(2)); }); }); Value a2_71372 = ({ const Value t168543 = S44_71370; ({ const Value t168544[] = {TX(1363), s2_71371}; invoke(t168543, NM(1129), SITE(105564), t168544, uint32_t(2)); }); });
(void)({ const Value t168545 = TX(11937); set(a2_71372, NM(84), t168545, SITE(105565)); t168545; });
(void)({ const Value t168547 = ({ const Value t168546 = TX(1375); set(a2_71372, NM(361), t168546, SITE(105566)); t168546; }); set(a2_71372, NM(723), t168547, SITE(105567)); t168547; });
(void)(co_await Each{({ const Value t168548 = a2_71372; ({ const Value t168549[] = {get(S44_71370, NM(7), SITE(105568)), get(S44_71370, NM(493), SITE(105569)), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168548, NM(1127), SITE(105570), t168549, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168550 = a2_71372; ({ const Value t168551[] = {TX(1375), Value(3.0)}; invoke(t168550, NM(1131), SITE(105571), t168551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168552 = a2_71372; ({ const Value t168553[] = {TX(1375), Value(3.0), made(SHAPE(272), {Value((-num(get(a2_71372, NM(370), SITE(105572)))))})}; invoke(t168552, NM(1131), SITE(105573), t168553, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168554 = a2_71372; ({ const Value t168555[] = {Value((equal(s2_71371, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(275), {Value(true), Value(0.8)})}; invoke(t168554, NM(143), SITE(105574), t168555, uint32_t(2)); }); })});
co_return undefined;
}
Value w11453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69513
static Sleeper g11472(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71456 = c[0]; 
const Value t168812 = self; needObject(t168812); Value S44_71457 = get(t168812, NM(846), SITE(105784)); Value D11_71458 = get(get(get(self, NM(1083), SITE(105785)), NM(1136), SITE(105786)), NM(1073), SITE(105787)); Value X_71459 = add(D11_71458, Value(((Jmod(num(get(self, NM(80), SITE(105788))), 3.0) - 1.0) * 0.22))); Value step5_71460 = Value(function(w11473, "step5", 2, {}, 0)); Value R6_71461 = get(get(self, NM(1083), SITE(105789)), NM(673), SITE(105790));
if (!truthy(into2_71456)) {
{
(void)({ const bool t168813 = false; set(self, NM(664), Value(t168813), SITE(105791)); t168813; });
(void)({ const double t168814 = 1.0; set(self, NM(1184), Value(t168814), SITE(105792)); t168814; });
(void)({ const Value t168815 = X_71459; set(self, NM(7), t168815, SITE(105793)); t168815; });
(void)({ const double t168816 = 25.5; set(self, NM(493), Value(t168816), SITE(105794)); t168816; });
(void)({ const Value t168817 = self; invoke(t168817, NM(780), SITE(105795), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168818 = S44_71457; ({ const Value t168819[] = {Value(2.6)}; invoke(t168818, NM(1069), SITE(105796), t168819, uint32_t(1)); }); })});
}
}
(void)({ const double t168820 = 2.0; set(self, NM(1184), Value(t168820), SITE(105797)); t168820; });
(void)(co_await Each{({ const Value t168821 = S44_71457; ({ const Value t168822[] = {Value(function(w11474, "", 0, {R6_71461}, 2)), Value(4.0)}; invoke(t168821, NM(1142), SITE(105798), t168822, uint32_t(2)); }); })});
if (truthy(into2_71456)) {
{
(void)(co_await Each{({ const Value t168823[] = {self, Value(25.5)}; call(step5_71460, undefined, t168823, uint32_t(2)); })});
(void)({ const double t168824 = 1.0; set(self, NM(1184), Value(t168824), SITE(105799)); t168824; });
(void)({ const Value t168825 = X_71459; set(self, NM(7), t168825, SITE(105800)); t168825; });
(void)({ const double t168826 = 1.0; set(self, NM(370), Value(t168826), SITE(105801)); t168826; });
(void)(co_await Each{({ const Value t168827 = S44_71457; ({ const Value t168828[] = {Value(function(w11475, "", 0, {R6_71461}, 2)), Value(6.0)}; invoke(t168827, NM(1142), SITE(105802), t168828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168829 = S44_71457; ({ const Value t168830[] = {Value(2.6)}; invoke(t168829, NM(1069), SITE(105803), t168830, uint32_t(1)); }); })});
(void)({ const bool t168831 = true; set(self, NM(664), Value(t168831), SITE(105804)); t168831; });
(void)({ const Value t168832 = D11_71458; set(self, NM(7), t168832, SITE(105805)); t168832; });
(void)({ const Value t168833 = get(G.IN_2056, NM(149), SITE(105806)); set(self, NM(493), t168833, SITE(105807)); t168833; });
}
} else {
(void)(co_await Each{({ const Value t168834[] = {self, Value(24.35)}; call(step5_71460, undefined, t168834, uint32_t(2)); })});
}
(void)({ const double t168835 = 0.0; set(self, NM(1184), Value(t168835), SITE(105808)); t168835; });
co_return undefined;
}
Value w11472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69693
Value w11486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71525 = c[0]; Value play_71526 = c[1]; Value spot7_71527 = c[2]; 
(void)({ const Value t169023 = life_71525; set(self, NM(1083), t169023, SITE(105975)); t169023; });
(void)({ const Value t169024 = play_71526; set(self, NM(1103), t169024, SITE(105976)); t169024; });
(void)({ const Value t169025 = spot7_71527; set(self, NM(1044), t169025, SITE(105977)); t169025; });
(void)({ const Value t169030 = ({ const Value t169029 = ({ Value t169027; t169027 = ({ const Value t169028 = spot7_71527; if (t169028.none()) goto L169026; get(t169028, NM(7), SITE(105978)); }); L169026: t169027; }); !t169029.none() ? t169029 : Value(0.0); }); set(self, NM(7), t169030, SITE(105979)); t169030; });
(void)({ const Value t169035 = ({ const Value t169034 = ({ Value t169032; t169032 = ({ const Value t169033 = spot7_71527; if (t169033.none()) goto L169031; get(t169033, NM(493), SITE(105980)); }); L169031: t169032; }); !t169034.none() ? t169034 : get(G.Z2_2196, NM(496), SITE(105981)); }); set(self, NM(493), t169035, SITE(105982)); t169035; });
(void)({ const Value t169036 = Value(array()); set(self, NM(117), t169036, SITE(105983)); t169036; });
(void)({ const Value t169037 = Value(array()); set(self, NM(1615), t169037, SITE(105984)); t169037; });
(void)({ const double t169038 = 0.0; set(self, NM(174), Value(t169038), SITE(105985)); t169038; });
(void)({ const Value t169039 = Value(array()); set(self, NM(1508), t169039, SITE(105986)); t169039; });
return self;
}
// who 69730
Value w11495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169049 = c[0]; if (t169049.undef()) t169049 = TX(1131); Value kind3_71532 = t169049; Value t169050 = c[1]; if (t169050.undef()) t169050 = Value(object()); Value o_71533 = t169050; 
Value N8_71534 = get(self, NM(219), SITE(106004)); Value P15_71535 = ({ Obj* t169051 = object(2); copyInto(t169051, G.CLOTH3_2197); copyInto(t169051, get(get(get(get(self, NM(1083), SITE(106005)), NM(4), SITE(106006)), NM(104), SITE(106007)), NM(200), SITE(106008))); Value{t169051}; }); Value L5_71536 = get(N8_71534, NM(104), SITE(106009)); Value q2_71537 = Value(function(w11496, "q2", 1, {self}, 2)); bool warm16_71538 = less(get(N8_71534, NM(490), SITE(106010)), Value(21.0), 1); bool cold3_71539 = less(get(N8_71534, NM(490), SITE(106011)), Value(8.0), 0);
if (equal(kind3_71532, TX(1131))) {
(void)(kind3_71532 = ({ const Value t169052 = self; ({ const Value t169053[] = {TX(1119), TX(1119), TX(1342), TX(1342), TX(53), TX(1118), TX(1165)}; invoke(t169052, NM(1128), SITE(106012), t169053, uint32_t(7)); }); }));
}
Value she_71540 = ({ const Value t169057 = ({ const Value t169056 = ({ const Value t169054 = regex(TX(11939), ""); ({ const Value t169055[] = {kind3_71532}; invoke(t169054, NM(72), SITE(106013), t169055, uint32_t(1)); }); }); !truthy(t169056) ? t169056 : Value(!equal(kind3_71532, TX(1126))); }); !truthy(t169057) ? t169057 : Value(!equal(kind3_71532, TX(1206))); }); Value old3_71541 = ({ const Value t169058 = kind3_71532; ({ const Value t169059[] = {TX(53)}; invoke(t169058, NM(201), SITE(106014), t169059, uint32_t(1)); }); }); bool kid3_71542 = ((equal(kind3_71532, TX(1399)) || equal(kind3_71532, TX(1168))) || equal(kind3_71532, TX(1574)));
Value a2_71543 = made(SHAPE(1774), {({ const Value t169060[] = {(truthy(({ const bool t169065 = kid3_71542; t169065 ? Value(t169065) : ({ const bool t169064 = equal(L5_71536, TX(47)); !t169064 ? Value(t169064) : ({ const Value t169062 = self; ({ const Value t169063[] = {Value(0.5)}; invoke(t169062, NM(124), SITE(106017), t169063, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2198 : ({ const Value t169061 = get(P15_71535, NM(459), SITE(106015)); truthy(t169061) ? t169061 : get(G.CLOTH3_2197, NM(459), SITE(106016)); }))}; call(q2_71537, undefined, t169060, uint32_t(1)); }), ({ const Value t169066[] = {({ const Value t169067 = get(P15_71535, NM(258), SITE(106018)); truthy(t169067) ? t169067 : get(G.CLOTH3_2197, NM(258), SITE(106019)); })}; call(q2_71537, undefined, t169066, uint32_t(1)); }), (truthy(old3_71541) ? ({ const Value t169068 = self; ({ const Value t169069[] = {TX(502), TX(11940), TX(11941)}; invoke(t169068, NM(1128), SITE(106020), t169069, uint32_t(3)); }); }) : ({ const Value t169070[] = {({ const Value t169071 = get(P15_71535, NM(283), SITE(106021)); truthy(t169071) ? t169071 : get(G.CLOTH3_2197, NM(283), SITE(106022)); })}; call(q2_71537, undefined, t169070, uint32_t(1)); })), ({ const Value t169072[] = {({ const Value t169073 = get(P15_71535, NM(284), SITE(106023)); truthy(t169073) ? t169073 : get(G.CLOTH3_2197, NM(284), SITE(106024)); })}; call(q2_71537, undefined, t169072, uint32_t(1)); }), ({ const Value t169074 = self; ({ const Value t169075[] = {TX(503), TX(504), TX(505)}; invoke(t169074, NM(1128), SITE(106025), t169075, uint32_t(3)); }); })});
if ((warm16_71538 && !truthy(old3_71541))) {
{
(void)({ const double t169076 = 1.0; set(a2_71543, NM(466), Value(t169076), SITE(106026)); t169076; });
if (truthy(({ const Value t169077 = self; ({ const Value t169078[] = {Value((equal(L5_71536, TX(47)) ? 0.75 : ((equal(L5_71536, TX(49)) || equal(L5_71536, TX(56))) ? 0.45 : 0.3)))}; invoke(t169077, NM(124), SITE(106027), t169078, uint32_t(1)); }); }))) {
(void)({ const double t169079 = 1.0; set(a2_71543, NM(462), Value(t169079), SITE(106028)); t169079; });
}
}
}
if (cold3_71539) {
{
if (truthy(({ const Value t169080 = self; ({ const Value t169081[] = {Value(0.6)}; invoke(t169080, NM(124), SITE(106029), t169081, uint32_t(1)); }); }))) {
{
(void)({ const double t169082 = 3.0; set(a2_71543, NM(297), Value(t169082), SITE(106030)); t169082; });
(void)({ const Value t169084 = ({ const Value t169083[] = {G.BRIGHT2_2198}; call(q2_71537, undefined, t169083, uint32_t(1)); }); set(a2_71543, NM(469), t169084, SITE(106031)); t169084; });
}
}
(void)({ const double t169085 = 0.25; set(a2_71543, NM(507), Value(t169085), SITE(106032)); t169085; });
}
}
if (truthy(she_71540)) {
{
(void)({ const double t169088 = 1.0; put(a2_71543, ({ const Value t169086 = self; ({ const Value t169087[] = {TX(506), TX(279), TX(508), TX(506)}; invoke(t169086, NM(1128), SITE(106033), t169087, uint32_t(4)); }); }), Value(t169088)); t169088; });
if (truthy(({ const Value t169089 = self; ({ const Value t169090[] = {Value((equal(L5_71536, TX(493)) ? 0.7 : 0.35))}; invoke(t169089, NM(124), SITE(106034), t169090, uint32_t(1)); }); }))) {
{
(void)({ const Value t169093 = ({ const Value t169091 = self; ({ const Value t169092[] = {Value(0.55), Value(1.05)}; invoke(t169091, NM(126), SITE(106035), t169092, uint32_t(2)); }); }); set(a2_71543, NM(151), t169093, SITE(106036)); t169093; });
(void)({ const double t169094 = 0.0; set(a2_71543, NM(462), Value(t169094), SITE(106037)); t169094; });
(void)({ const Value t169097 = ({ const Value t169095[] = {((equal(L5_71536, TX(493)) || warm16_71538) ? G.BRIGHT2_2198 : ({ const Value t169096 = get(P15_71535, NM(258), SITE(106038)); truthy(t169096) ? t169096 : get(G.CLOTH3_2197, NM(258), SITE(106039)); }))}; call(q2_71537, undefined, t169095, uint32_t(1)); }); set(a2_71543, NM(258), t169097, SITE(106040)); t169097; });
}
}
}
} else {
{
if (truthy(({ const Value t169101 = ({ const Value t169100 = ({ const Value t169098 = self; ({ const Value t169099[] = {Value(0.22)}; invoke(t169098, NM(124), SITE(106041), t169099, uint32_t(1)); }); }); !truthy(t169100) ? t169100 : Value(!kid3_71542); }); !truthy(t169101) ? t169101 : Value(!equal(kind3_71532, TX(1165))); }))) {
(void)({ const double t169102 = 1.0; set(a2_71543, NM(506), Value(t169102), SITE(106042)); t169102; });
}
if (truthy(({ const Value t169105 = ({ const Value t169103 = self; ({ const Value t169104[] = {Value((truthy(old3_71541) ? 0.5 : 0.12))}; invoke(t169103, NM(124), SITE(106043), t169104, uint32_t(1)); }); }); !truthy(t169105) ? t169105 : Value(!kid3_71542); }))) {
(void)({ const double t169106 = 1.0; set(a2_71543, NM(900), Value(t169106), SITE(106044)); t169106; });
}
if (truthy(({ const Value t169109 = ({ const Value t169107 = self; ({ const Value t169108[] = {Value(0.18)}; invoke(t169107, NM(124), SITE(106045), t169108, uint32_t(1)); }); }); !truthy(t169109) ? t169109 : Value(!kid3_71542); }))) {
(void)({ const Value t169112 = ({ const Value t169110 = self; ({ const Value t169111[] = {Value(0.4), Value(1.0)}; invoke(t169110, NM(126), SITE(106046), t169111, uint32_t(2)); }); }); set(a2_71543, NM(507), t169112, SITE(106047)); t169112; });
}
}
}
if (kid3_71542) {
(void)({ const Value t169115 = (equal(kind3_71532, TX(1574)) ? Value(0.5) : ({ const Value t169113 = self; ({ const Value t169114[] = {Value(0.6), Value(0.76)}; invoke(t169113, NM(126), SITE(106048), t169114, uint32_t(2)); }); })); set(a2_71543, NM(152), t169115, SITE(106049)); t169115; });
} else {
if (equal(kind3_71532, TX(1165))) {
(void)({ const double t169116 = 0.93; set(a2_71543, NM(152), Value(t169116), SITE(106050)); t169116; });
} else {
(void)({ const double t169120 = ({ double t169119 = (truthy(she_71540) ? 0.94 : 1.0); (t169119 * num(({ const Value t169117 = self; ({ const Value t169118[] = {Value(0.96), Value(1.05)}; invoke(t169117, NM(126), SITE(106051), t169118, uint32_t(2)); }); }))); }); set(a2_71543, NM(152), Value(t169120), SITE(106052)); t169120; });
}
}
if (truthy(old3_71541)) {
{
(void)({ const double t169121 = 0.8; set(a2_71543, NM(1154), Value(t169121), SITE(106053)); t169121; });
if (truthy(({ const Value t169122 = self; ({ const Value t169123[] = {Value(0.35)}; invoke(t169122, NM(124), SITE(106054), t169123, uint32_t(1)); }); }))) {
(void)({ const Value t169124 = TX(2561); set(a2_71543, NM(84), t169124, SITE(106055)); t169124; });
}
}
}
if (truthy(({ const bool t169127 = !truthy(get(a2_71543, NM(297), SITE(106056))); !t169127 ? Value(t169127) : ({ const Value t169125 = self; ({ const Value t169126[] = {Value((warm16_71538 ? 0.3 : 0.14))}; invoke(t169125, NM(124), SITE(106057), t169126, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169137 = (truthy(({ const bool t169136 = equal(L5_71536, TX(48)); !t169136 ? Value(t169136) : ({ const Value t169134 = self; ({ const Value t169135[] = {Value(0.5)}; invoke(t169134, NM(124), SITE(106060), t169135, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169133 = equal(L5_71536, TX(509)); !t169133 ? Value(t169133) : ({ const Value t169131 = self; ({ const Value t169132[] = {Value(0.5)}; invoke(t169131, NM(124), SITE(106059), t169132, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169130 = equal(L5_71536, TX(493)); !t169130 ? Value(t169130) : she_71540; })) ? Value(8.0) : ({ const Value t169128 = self; ({ const Value t169129[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169128, NM(1128), SITE(106058), t169129, uint32_t(3)); }); })))); set(a2_71543, NM(297), t169137, SITE(106061)); t169137; });
(void)({ const Value t169141 = (equal(get(a2_71543, NM(297), SITE(106064)), Value(6.0)) ? TX(510) : (equal(get(a2_71543, NM(297), SITE(106063)), Value(5.0)) ? ({ const Value t169138 = self; ({ const Value t169139[] = {TX(486), TX(487), TX(488)}; invoke(t169138, NM(1128), SITE(106062), t169139, uint32_t(3)); }); }) : ({ const Value t169140[] = {G.BRIGHT2_2198}; call(q2_71537, undefined, t169140, uint32_t(1)); }))); set(a2_71543, NM(469), t169141, SITE(106065)); t169141; });
}
}
if (truthy(({ const bool t169144 = (less(get(N8_71534, NM(490), SITE(106066)), Value(17.0), 1) && !truthy(get(N8_71534, NM(65), SITE(106067)))); !t169144 ? Value(t169144) : ({ const Value t169142 = self; ({ const Value t169143[] = {Value(((equal(L5_71536, TX(47)) || equal(L5_71536, TX(48))) ? 0.4 : 0.12))}; invoke(t169142, NM(124), SITE(106068), t169143, uint32_t(1)); }); }); }))) {
(void)({ const double t169145 = 1.0; set(a2_71543, NM(286), Value(t169145), SITE(106069)); t169145; });
}
Value W9_71544 = get(get(self, NM(1083), SITE(106070)), NM(504), SITE(106071));
if (truthy(W9_71544)) {
{
Value k_71547 = ({ const Value t169146 = self; invoke(t169146, NM(61), SITE(106072), nullptr, uint32_t(0)); });
(void)({ Value t169147 = Value(function(w11497, "", 1, {k_71547}, 2)); Value t169148 = made(SHAPE(63), {she_71540, Value(kid3_71542), old3_71541, Value(warm16_71538), Value(cold3_71539)}); f377(a2_71543, W9_71544, t169147, t169148, G.BRIGHT2_2198); });
}
}
Value J4_71545 = ({ Value t169169 = made(SHAPE(1775), {made(SHAPE(1776), {TX(1777), Value(4.0), TX(2377), Value(1.0), ({ const Value t169149 = self; ({ const Value t169150[] = {Value(0.0), Value(0.5)}; invoke(t169149, NM(1128), SITE(106073), t169150, uint32_t(2)); }); })}), made(SHAPE(1777), {TX(11942), Value(1.0), TX(11943), (truthy(({ const Value t169151 = self; ({ const Value t169152[] = {Value(0.4)}; invoke(t169151, NM(124), SITE(106074), t169152, uint32_t(1)); }); })) ? TX(1678) : Value(0.0)), Value(1.0)}), made(SHAPE(1778), {TX(519), TX(519), Value(8.0), TX(11944)}), made(SHAPE(1779), {TX(513), TX(513), Value(1.0), TX(11945), Value(1.02)}), made(SHAPE(1780), {({ const Value t169153 = self; ({ const Value t169154[] = {Value(0.5), Value(1.0)}; invoke(t169153, NM(126), SITE(106075), t169154, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169155 = self; ({ const Value t169156[] = {Value(0.4)}; invoke(t169155, NM(124), SITE(106076), t169156, uint32_t(1)); }); })) ? TX(11946) : Value(0.0)), Value((truthy(({ const Value t169157 = self; ({ const Value t169158[] = {Value(0.6)}; invoke(t169157, NM(124), SITE(106077), t169158, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1781), {TX(1017), TX(11947), ({ const Value t169159 = self; ({ const Value t169160[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169159, NM(1128), SITE(106078), t169160, uint32_t(3)); }); }), ({ const Value t169161 = self; ({ const Value t169162[] = {Value(0.0), Value(0.6)}; invoke(t169161, NM(1128), SITE(106079), t169162, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169163 = self; ({ const Value t169164[] = {Value(0.3)}; invoke(t169163, NM(124), SITE(106080), t169164, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1782), {TX(2610), TX(2610), TX(1158), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1783), {Value(5.0), ({ const Value t169165 = self; ({ const Value t169166[] = {TX(486), TX(487)}; invoke(t169165, NM(1128), SITE(106081), t169166, uint32_t(2)); }); }), TX(522), TX(11924), TX(866), Value(0.0), Value(1.03)}), made(SHAPE(1784), {Value(1.0), TX(1596), TX(11948), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169167 = self; ({ const Value t169168[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169167, NM(1128), SITE(106082), t169168, uint32_t(3)); }); })})}); element(t169169, kind3_71532); });
return ({ Obj* t169170 = object(5); t169170->put(NM(83), kind3_71532); t169170->put(NM(454), she_71540); copyInto(t169170, a2_71543); copyInto(t169170, J4_71545); copyInto(t169170, o_71533); Value{t169170}; });
}
// function 70271
Value w11576(const Call& c) { (void)c;   const Value H7_71765 = c.fn->held_()[0];  Value p_71777 = c[0]; 
return element(H7_71765, get(p_71777, NM(80), SITE(106870)));
}
// room_ 70325
Value w11590(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71817 = c[0]; Value z_71818 = c[1]; Value w_71819 = c[2]; Value crowd6_71820 = c[3]; 
Value h4_71821 = ({ const Value t170061[] = {Value(0.4), Value(((num(w_71819) / 2.0) - 0.2))}; call(G.max9_2189, undefined, t170061, uint32_t(2)); });
return ({ const bool t170068 = !truthy(({ const Value t170063 = ({ const Value t170062 = self; invoke(t170062, NM(1187), SITE(106966), nullptr, uint32_t(0)); }); ({ const Value t170064[] = {Value(function(w11591, "", 1, {x_71817, h4_71821, z_71818}, 2))}; invoke(t170063, NM(73), SITE(106967), t170064, uint32_t(1)); }); })); !t170068 ? Value(t170068) : ({ const Value t170067 = crowd6_71820; truthy(t170067) ? t170067 : Value(!truthy(({ const Value t170065 = f1903(self); ({ const Value t170066[] = {Value(function(w11592, "", 1, {x_71817, h4_71821, z_71818}, 2))}; invoke(t170065, NM(73), SITE(106968), t170066, uint32_t(1)); }); }))); }); });
}
// function 70446
Value w11615(const Call& c) { (void)c;     Value a2_71929 = c[0]; 
return ({ const Value t170296 = ({ const Value t170295 = get(a2_71929, NM(1184), SITE(107152)); !truthy(t170295) ? t170295 : Value(!truthy(get(a2_71929, NM(1135), SITE(107153)))); }); !truthy(t170296) ? t170296 : Value(less(get(a2_71929, NM(493), SITE(107154)), Value(24.95), 1)); });
}
// outside 70480
Value w11628(const Call& c) { (void)c;     Value K2_71957 = c[0]; Value a2_71958 = c[1]; 
return Value(((equal(get(get(get(K2_71957, NM(500), SITE(107236)), NM(104), SITE(107237)), NM(80), SITE(107238)), TX(191)) && !truthy(get(a2_71958, NM(664), SITE(107239)))) && !truthy(({ Value t170382; t170382 = ({ const Value t170384 = ({ const Value t170383 = get(K2_71957, NM(1083), SITE(107240)); if (t170383.none()) goto L170381; get(t170383, NM(219), SITE(107241)); }); if (t170384.none()) goto L170381; get(t170384, NM(756), SITE(107242)); }); L170381: t170382; }))));
}
// trolley 70833
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72364 = c[0]; Value a2_72365 = c[1]; Value x_72366 = c[2]; Value y_72367 = c[3]; Value m3_72368 = c[4]; Value t_72369 = c[5]; Value line10_72370 = c[6]; 
Value P15_72371 = ({ const Value t170904[] = {K2_72364, a2_72365, x_72366, y_72367, m3_72368, line10_72370}; call(G.pen2_2212, undefined, t170904, uint32_t(6)); });
(void)({ const Value t170905 = P15_72371; ({ const Value t170906[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t170907[] = {TX(851)}; call(t_72369, undefined, t170907, uint32_t(1)); }), Value(0.035)}; invoke(t170905, NM(49), SITE(107480), t170906, uint32_t(3)); }); });
(void)({ const Value t170908 = P15_72371; ({ const Value t170909[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_72365, NM(280), SITE(107481))) ? ({ const Value t170910[] = {TX(886)}; call(t_72369, undefined, t170910, uint32_t(1)); }) : null)}; invoke(t170908, NM(581), SITE(107482), t170909, uint32_t(2)); }); });
(void)({ const Value t170911[] = {P15_72371, t_72369, Value((-0.32)), Value(0.08)}; call(G.wheel3_2213, undefined, t170911, uint32_t(4)); });
(void)({ const Value t170912[] = {P15_72371, t_72369, Value(0.32), Value(0.08)}; call(G.wheel3_2213, undefined, t170912, uint32_t(4)); });
return undefined;
}
// P9 71420
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value t_72621 = c[0]; 
return (truthy(({ const Value t171751 = t_72621; !truthy(t171751) ? t171751 : Value(G.DOM6_2223); })) ? ({ const Value t171750[] = {t_72621}; construct(global(NM(274), SITE(108105)), t171750, uint32_t(1)); }) : t_72621);
}
// blown 72548
Value w11762(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_7568;
}
// pour 73039
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73038 = c[0]; Value seed2_73039 = c[1]; Value ph_73040 = c[2]; 
Value r4_73041 = ({ const Value t172481[] = {seed2_73039, Value(18.0)}; call(G.dice3_2270, undefined, t172481, uint32_t(2)); }); Value s2_73042 = ({ const Value t172482[] = {seed2_73039, Value(5.0)}; call(G.hash_268, undefined, t172482, uint32_t(2)); }); Value lean6_73043 = ({ const Value t172483[] = {Value(0.1), Value(0.42)}; call(r4_73041, undefined, t172483, uint32_t(2)); }); double n3_73044 = (less(call(r4_73041, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73045 = Value(array());
{ double i_73047 = 0.0;
for (; (i_73047 < n3_73044); (i_73047 = (i_73047 + 1.0))) {
(void)({ const Value t172485 = C7_73045; ({ const Value t172486[] = {listed({Value(({ double t172488 = (num(W9_73038) * ((n3_73044 > 1.0) ? (0.33 + (0.34 * i_73047)) : 0.48)); (t172488 + (num(({ const Value t172487[] = {Value((-0.05)), Value(0.05)}; call(r4_73041, undefined, t172487, uint32_t(2)); })) * num(W9_73038))); })), Value((num(W9_73038) * num(({ const Value t172489[] = {Value(0.09), Value(0.15)}; call(r4_73041, undefined, t172489, uint32_t(2)); })))), ({ const Value t172490[] = {Value(0.7), Value(1.0)}; call(r4_73041, undefined, t172490, uint32_t(2)); })})}; invoke(t172485, NM(2), SITE(108518), t172486, uint32_t(1)); }); });
} }
double reach9_73046 = ({ Value t172492 = ({ const Value t172491[] = {Value(0.0), Value(0.35)}; call(r4_73041, undefined, t172491, uint32_t(2)); }); (num(t172492) * (less(call(r4_73041, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11863, "", 2, {lean6_73043, s2_73042, ph_73040, C7_73045, Value(reach9_73046)}, 2));
}
// wisp 73126
Value w11871(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73161 = c[0]; Value seed2_73162 = c[1]; Value ph_73163 = c[2]; 
Value r4_73164 = ({ const Value t172667[] = {seed2_73162, Value(18.0)}; call(G.dice3_2270, undefined, t172667, uint32_t(2)); }); Value l_73165 = Value(array()); double n3_73166 = (3.0 + double(i32((num(call(r4_73164, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73167 = ({ const Value t172668[] = {Value((-0.42)), Value(0.42)}; call(r4_73164, undefined, t172668, uint32_t(2)); }); Value q0_73168 = ({ const Value t172669[] = {Value(0.0), Value(9.0)}; call(r4_73164, undefined, t172669, uint32_t(2)); });
{ double i_73169 = 0.0;
for (; (i_73169 < n3_73166); (i_73169 = (i_73169 + 1.0))) {
(void)({ const Value t172671 = l_73165; ({ const Value t172672[] = {listed({Value((num(W9_73161) * num(({ const Value t172673[] = {Value(0.28), Value(0.72)}; call(r4_73164, undefined, t172673, uint32_t(2)); })))), ({ const Value t172674[] = {Value(0.3), Value(0.7)}; call(r4_73164, undefined, t172674, uint32_t(2)); }), Value((num(W9_73161) * num(({ const Value t172675[] = {Value(0.22), Value(0.42)}; call(r4_73164, undefined, t172675, uint32_t(2)); })))), ({ const Value t172676[] = {Value(0.07), Value(0.17)}; call(r4_73164, undefined, t172676, uint32_t(2)); }), add(ang_73167, ({ const Value t172677[] = {Value((-0.16)), Value(0.16)}; call(r4_73164, undefined, t172677, uint32_t(2)); })), ({ const Value t172678[] = {Value((-0.6)), Value(0.6)}; call(r4_73164, undefined, t172678, uint32_t(2)); }), ({ const Value t172679[] = {Value(0.55), Value(1.0)}; call(r4_73164, undefined, t172679, uint32_t(2)); }), ({ const Value t172680[] = {Value(0.0), Value(9.0)}; call(r4_73164, undefined, t172680, uint32_t(2)); }), ({ const Value t172681[] = {Value((-0.5)), Value(0.5)}; call(r4_73164, undefined, t172681, uint32_t(2)); })})}; invoke(t172671, NM(2), SITE(108522), t172672, uint32_t(1)); }); });
} }
return Value(function(w11872, "", 2, {q0_73168, ph_73163, l_73165}, 2));
}
// fog 73201
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73282 = c[0]; Value seed2_73283 = c[1]; Value ph_73284 = c[2]; 
Value s2_73285 = ({ const Value t172797[] = {seed2_73283, Value(5.0)}; call(G.hash_268, undefined, t172797, uint32_t(2)); }); Value s22_73286 = ({ const Value t172798[] = {seed2_73283, Value(6.0)}; call(G.hash_268, undefined, t172798, uint32_t(2)); });
return Value(function(w11882, "", 2, {s2_73285, ph_73284, s22_73286, W9_73282}, 2));
}
// four 73819
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_73507 = c[0]; Value n3_73508 = c[1]; 
Value l_73509 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)});
{ double i_73510 = 3.0;
for (; (i_73510 > 0.0); (i_73510 = (i_73510 - 1.0))) {
{
double k_73511 = std::floor(({ Value t173051 = ({ const Value t173050[] = {seed2_73507, Value(3270.0), n3_73508, Value(i_73510)}; call(G.hash_268, undefined, t173050, uint32_t(4)); }); (num(t173051) * (i_73510 + 1.0)); })); Value q2_73512 = element(l_73509, i_73510);
(void)({ double t173053 = i_73510; ({ const Value t173052 = element(l_73509, k_73511); put(l_73509, Value(t173053), t173052); t173052; }); });
(void)({ const Value t173054 = q2_73512; put(l_73509, Value(k_73511), t173054); t173054; });
}
} }
return l_73509;
}
// yard 75957
Value w12039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74145 = c[0]; Value i_74146 = c[1]; 
Value y_74147 = ({ const Value t175363 = get(self, NM(3207), SITE(110704)); ({ const Value t175364[] = {i_74146}; invoke(t175363, NM(75), SITE(110705), t175364, uint32_t(1)); }); });
if (({ Value t175365 = y_74147; !equal(t175365, ({ 0.0; undefined; })); })) {
return y_74147;
}
double G22_74148 = 620.0; Value S44_74149 = get(get(self, NM(4), SITE(110706)), NM(492), SITE(110707)); double X_74150 = (num(({ Value t175367 = add(i_74146, Value(0.15)); add(t175367, Value((0.7 * num(({ const Value t175366[] = {S44_74149, Value(1301.0), i_74146}; call(G.hash_268, undefined, t175366, uint32_t(3)); }))))); })) * G22_74148); Value p_74151 = ({ const Value t175368 = get(self, NM(4), SITE(110708)); ({ const Value t175369[] = {Value(X_74150), Value(12.0)}; invoke(t175368, NM(81), SITE(110709), t175369, uint32_t(2)); }); }); Value R6_74152 = ({ const Value t175371 = ({ Value t175370 = get(K2_74145, NM(646), SITE(110710)); element(t175370, get(p_74151, NM(650), SITE(110711))); }); truthy(t175371) ? t175371 : Value(object()); }); bool far8_74153 = less(({ const Value t175372[] = {({ const Value t175373 = get(self, NM(4), SITE(110712)); ({ const Value t175374[] = {Value(X_74150)}; invoke(t175373, NM(497), SITE(110713), t175374, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t175372, uint32_t(1)); }), Value(41.0), 1); double z_74154 = (far8_74153 ? (62.0 + (6.0 * num(({ const Value t175375[] = {S44_74149, Value(1303.0), i_74146}; call(G.hash_268, undefined, t175375, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t175376[] = {S44_74149, Value(1303.0), i_74146}; call(G.hash_268, undefined, t175376, uint32_t(3)); })))));
(void)(y_74147 = null);
if (truthy(({ const bool t175380 = (((((((less(({ const Value t175377[] = {S44_74149, Value(1302.0), i_74146}; call(G.hash_268, undefined, t175377, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74151, NM(720), SITE(110714)))) && !truthy(get(p_74151, NM(751), SITE(110715)))) && !truthy(get(p_74151, NM(487), SITE(110716)))) && !truthy(get(R6_74152, NM(724), SITE(110717)))) && !truthy(get(R6_74152, NM(699), SITE(110718)))) && !truthy(get(R6_74152, NM(487), SITE(110719)))) && less(get(p_74151, NM(42), SITE(110720)), Value(1500.0), 0)); !t175380 ? Value(t175380) : ({ const Value t175378 = K2_74145; ({ const Value t175379[] = {Value(X_74150), Value(75.0)}; invoke(t175378, NM(598), SITE(110721), t175379, uint32_t(2)); }); }); }))) {
(void)(y_74147 = made(SHAPE(1860), {Value(X_74150), Value(z_74154), i_74146, ({ const Value t175381[] = {get(get(self, NM(4), SITE(110722)), NM(104), SITE(110723))}; call(G.LANDSCAPE_2383, undefined, t175381, uint32_t(1)); }), Value(function(w12040, "h", 1, {S44_74149, i_74146}, 2))}));
}
if (less(get(get(self, NM(3207), SITE(110724)), NM(111), SITE(110725)), Value(80.0), 1)) {
(void)({ const Value t175382 = get(self, NM(3207), SITE(110726)); invoke(t175382, NM(530), SITE(110727), nullptr, uint32_t(0)); });
}
(void)({ const Value t175383 = get(self, NM(3207), SITE(110728)); ({ const Value t175384[] = {i_74146, y_74147}; invoke(t175383, NM(76), SITE(110729), t175384, uint32_t(2)); }); });
return y_74147;
}
// blade 76656
Value w12097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74465 = c[0]; Value i_74466 = c[1]; 
Value W9_74467 = get(self, NM(997), SITE(111518));
if ((!truthy(get(W9_74467, NM(3197), SITE(111519))) || !truthy(get(self, NM(2488), SITE(111520))))) {
return Value(0.0);
}
double u_74468 = ({ Value t176377 = get(W9_74467, NM(1386), SITE(111521)); (num(t176377) * (1.0 + ({ Value t176376 = get(W9_74467, NM(1919), SITE(111522)); (num(t176376) * num(({ const Value t176373 = W9_74467; ({ const Value t176374[] = {Value(({ double t176375 = (num(X_74465) - num(get(W9_74467, NM(103), SITE(111523)))); (t176375 * num(get(self, NM(993), SITE(111524)))); }))}; invoke(t176373, NM(3197), SITE(111525), t176374, uint32_t(1)); }); }))); }))); }); double l_74469 = (((0.0022 * u_74468) * u_74468) / (1.0 + ((0.0026 * u_74468) * u_74468)));
return Value(((l_74469 < 0.01) ? 0.0 : ({ double t176381 = (l_74469 * num(get(self, NM(2910), SITE(111526)))); (t176381 * (1.0 + (0.4 * std::sin(({ double t176380 = ({ Value t176379 = get(self, NM(502), SITE(111527)); (num(t176379) * (4.4 + (0.8 * num(({ const Value t176378[] = {Value((num(i_74466) * 0.37))}; call(G.frac2_2387, undefined, t176378, uint32_t(1)); }))))); }); (t176380 + (num(i_74466) * 1.7)); }))))); })));
}
// function 77081
Value w12134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K2_74821 = c.fn->held_()[0]; const double X_74858 = num(c.fn->held_()[1]);   
const Value t177102 = K2_74821; needObject(t177102); Value c3_74859 = get(t177102, NM(186), SITE(112178)); Value was_74860 = get(c3_74859, NM(30), SITE(112179));
(void)({ const double t177104 = (num(was_74860) * num(({ const Value t177103[] = {get(get(get(self, NM(997), SITE(112180)), NM(640), SITE(112181)), NM(567), SITE(112182)), Value(3.0), Value(7.0)}; call(G.ease_267, undefined, t177103, uint32_t(3)); }))); set(c3_74859, NM(30), Value(t177104), SITE(112183)); t177104; });
(void)({ const Value t177105 = self; ({ const Value t177106[] = {K2_74821, Value(X_74858)}; invoke(t177105, NM(653), SITE(112184), t177106, uint32_t(2)); }); });
(void)({ const Value t177107 = was_74860; set(c3_74859, NM(30), t177107, SITE(112185)); t177107; });
return undefined;
}
// car 77677
Value w12179(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75427 = c[0]; Value a2_75428 = c[1]; Value b_75429 = c[2]; Value s2_75430 = c[3]; Value t177960 = c[4]; if (t177960.undef()) t177960 = Value(object()); Value o_75431 = t177960; 
Value x_75432 = get(self, NM(7), SITE(112873));
(void)({ const Value t177961 = x_75432; invoke(t177961, NM(35), SITE(112874), nullptr, uint32_t(0)); });
(void)({ const Value t177962 = x_75432; ({ const Value t177963[] = {a2_75428, b_75429}; invoke(t177962, NM(187), SITE(112875), t177963, uint32_t(2)); }); });
(void)({ const Value t177964 = x_75432; ({ const Value t177965[] = {Value((1.0 / num(get(self, NM(152), SITE(112876))))), Value(((-1.0) / num(get(self, NM(152), SITE(112877)))))}; invoke(t177964, NM(188), SITE(112878), t177965, uint32_t(2)); }); });
(void)({ double t177969 = (num(get(self, NM(152), SITE(112879))) * num(s2_75430)); f301(x_75432, i_75427, Value(0.0), Value(0.0), Value(t177969), ({ Obj* t177966 = object(3); t177966->put(NM(362), Value(false)); copyInto(t177966, o_75431); copyInto(t177966, (({ Value t177968 = get(o_75431, NM(1223), SITE(112881)); !equal(t177968, ({ 0.0; undefined; })); }) ? made(SHAPE(1869), {({ const Value t177967[] = {i_75427, get(o_75431, NM(1223), SITE(112880))}; call(G.paintOf_378, undefined, t177967, uint32_t(2)); })}) : Value(object()))); Value{t177966}; })); });
(void)({ const Value t177970 = x_75432; invoke(t177970, NM(40), SITE(112882), nullptr, uint32_t(0)); });
return undefined;
}
// wheel4 77709
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value p_75444 = c[0]; Value i_75445 = c[1]; Value n3_75446 = c[2]; Value t177984 = c[3]; if (t177984.undef()) t177984 = Value(0.0); Value roll5_75447 = t177984; Value t177985 = c[4]; if (t177985.undef()) t177985 = Value(0.0); Value coat3_75448 = t177985; 
Value w_75449 = element(get(element(G.ART2_708, i_75445), NM(236), SITE(112894)), n3_75446);
(void)({ const Value t177986 = p_75444; ({ const Value t177987[] = {i_75445, Value((-num(get(w_75449, NM(7), SITE(112895))))), Value((-num(get(w_75449, NM(61), SITE(112896))))), Value(1.0), made(SHAPE(1870), {coat3_75448, roll5_75447, roll5_75447, n3_75446})}; invoke(t177986, NM(1137), SITE(112897), t177987, uint32_t(5)); }); });
return undefined;
}
// function 78302
Value w12250(const Call& c) { (void)c;     Value p2_75685 = c[0]; 
return ({ const Value t178814 = p2_75685; ({ const Value t178815[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12230), Value(1.0), Value(0.01)}; invoke(t178814, NM(61), SITE(113347), t178815, uint32_t(7)); }); });
}
// climber 78850
Value w12327(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75893 = c[0]; Value x02_75894 = c[1]; Value k_75895 = c[2]; 
Value leaf4_75897 = Value(array()); double n3_75898 = (less(k_75895, Value(1.0), 0) ? 11.0 : 15.0); double top3_75899 = (0.93 + (0.06 * num(f12328(199.0, s2_75893))));
{ double i_75901 = 0.0;
for (; (i_75901 < n3_75898); (i_75901 = (i_75901 + 1.0))) {
{
double u_75902 = (({ double t179238 = i_75901; (t179238 + (0.6 * num(f12328(i_75901, s2_75893)))); }) / n3_75898); double y_75903 = (0.03 + ((top3_75899 * 0.97) * u_75902));
if (((u_75902 < 0.5) && less(f12328((20.0 + i_75901), s2_75893), Value(0.3), 0))) {
continue;
}
double w_75904 = ({ Value t179240 = ({ const Value t179239[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_75902 * 1.5)))}; call(G.mix3_265, undefined, t179239, uint32_t(3)); }); (num(t179240) * (0.7 + (0.6 * num(f12328((40.0 + i_75901), s2_75893))))); });
(void)({ const Value t179241 = leaf4_75897; ({ const Value t179242[] = {({ const Value t179243[] = {Value(({ double t179244 = (num(s2_75893) * 23.0); (t179244 + i_75901); })), add(x02_75894, Value((((num(f12328((60.0 + i_75901), s2_75893)) - 0.5) * 0.07) * (0.5 + u_75902)))), Value(y_75903), Value(w_75904), Value(((0.034 + (0.014 * num(f12328((80.0 + i_75901), s2_75893)))) / num(k_75895))), Value((less(k_75895, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2510, undefined, t179243, uint32_t(7)); })}; invoke(t179241, NM(2), SITE(113567), t179242, uint32_t(1)); }); });
if (((u_75902 > 0.45) && ({ Value t179245 = f12328((100.0 + i_75901), s2_75893); less(t179245, Value((0.65 * num(k_75895))), 0); }))) {
{
double d_75905 = (less(f12328((120.0 + i_75901), s2_75893), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179246 = leaf4_75897; ({ const Value t179247[] = {({ const Value t179248[] = {Value(({ double t179249 = (num(s2_75893) * 41.0); (t179249 + i_75901); })), add(x02_75894, Value((d_75905 * (0.055 + (0.05 * num(f12328((140.0 + i_75901), s2_75893))))))), Value(((y_75903 - 0.03) - (0.02 * num(f12328((160.0 + i_75901), s2_75893))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2510, undefined, t179248, uint32_t(7)); })}; invoke(t179246, NM(2), SITE(113568), t179247, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179250 = array(2); t179250->push(({ const Value t179251[] = {x02_75894, Value(0.0), x02_75894, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2511, undefined, t179251, uint32_t(6)); })); spread(t179250, leaf4_75897); Value{t179250}; });
}
// function 79571
Value w12369(const Call& c) { (void)c;     Value v_76168 = c[0]; Value i_76169 = c[1]; 
return Value(Jmin(255.0, (num(v_76168) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76169)))));
}
// borgo 86934
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77147 = c[0]; Value i_77148 = c[1]; Value T6_77149 = c[2]; 
Value A3_77150 = (truthy(({ const Value t181687[] = {K2_77147}; call(G.river3_2693, undefined, t181687, uint32_t(1)); })) ? ({ const Value t181686[] = {K2_77147, i_77148, T6_77149, Value(12.0)}; call(G.across_2699, undefined, t181686, uint32_t(4)); }) : made(SHAPE(1887), {T6_77149}));
if (!truthy(A3_77150)) {
return undefined;
}
Value P15_77151 = ({ const Value t181688[] = {K2_77147, get(A3_77150, NM(790), SITE(115074)), made(SHAPE(272), {Value((less(({ const Value t181689 = T6_77149; ({ const Value t181690[] = {Value(1.0)}; invoke(t181689, NM(61), SITE(115075), t181690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181688, uint32_t(3)); }); double n3_77152 = (11.0 + double(i32((num(({ const Value t181691 = T6_77149; ({ const Value t181692[] = {Value(2.0)}; invoke(t181691, NM(61), SITE(115076), t181692, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77153 = 3.0;
for (; (q2_77153 >= 0.0); (q2_77153 = (q2_77153 - 1.0))) {
{
double k_77154 = (n3_77152 - (q2_77153 * 2.0));
{ double e_77155 = 0.0;
for (; (e_77155 < k_77154); (e_77155 = (e_77155 + 1.0))) {
{
double a2_77156 = ({ double t181698 = ((e_77155 - (k_77154 / 2.0)) * 11.4); (t181698 + (5.0 * num(({ const Value t181695 = T6_77149; ({ const Value t181696[] = {Value(({ double t181697 = (q2_77153 * 20.0); (t181697 + e_77155); }))}; invoke(t181695, NM(61), SITE(115077), t181696, uint32_t(1)); }); })))); }); double b_77157 = ({ double t181701 = (q2_77153 * 8.5); (t181701 + (2.5 * num(({ const Value t181699 = T6_77149; ({ const Value t181700[] = {Value((40.0 + e_77155)), Value(q2_77153)}; invoke(t181699, NM(61), SITE(115078), t181700, uint32_t(2)); }); })))); });
if (less(({ const Value t181702 = T6_77149; ({ const Value t181703[] = {Value((60.0 + e_77155)), Value(q2_77153)}; invoke(t181702, NM(61), SITE(115079), t181703, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t181704[] = {P15_77151, Value((a2_77156 + 4.0)), Value(b_77157), Value(13.0), Value(double(i32(e_77155) & i32(3.0)))}; call(G.cypress_2702, undefined, t181704, uint32_t(5)); });
continue;
}
}
(void)({ const Value t181705[] = {P15_77151, Value(a2_77156), Value((b_77157 - (5.0 * double((q2_77153 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t181706 = T6_77149; ({ const Value t181707[] = {Value((80.0 + e_77155)), Value(q2_77153)}; invoke(t181706, NM(61), SITE(115080), t181707, uint32_t(2)); }); }))))), Value(({ double t181710 = (2.0 + double(i32((num(({ const Value t181708 = T6_77149; ({ const Value t181709[] = {Value((90.0 + e_77155)), Value(q2_77153)}; invoke(t181708, NM(61), SITE(115081), t181709, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t181710 + ((q2_77153 > 0.0) ? 1.0 : 0.0)); })), ({ Value t181712 = ({ Value t181711 = get(i_77148, NM(492), SITE(115082)); add(t181711, Value((e_77155 * 7.0))); }); add(t181712, Value((q2_77153 * 41.0))); }), made(SHAPE(1888), {Value(((q2_77153 == 0.0) && less(get(T6_77149, NM(302), SITE(115083)), Value(0.8), 1)))})}; call(G.casa_2705, undefined, t181705, uint32_t(7)); });
}
} }
if ((q2_77153 == 2.0)) {
(void)({ const Value t181713[] = {P15_77151, Value((6.0 + (20.0 * (num(({ const Value t181714 = T6_77149; ({ const Value t181715[] = {Value(4.0)}; invoke(t181714, NM(61), SITE(115084), t181715, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77148, NM(492), SITE(115085)), Value(double(i32((num(({ const Value t181716 = T6_77149; ({ const Value t181717[] = {Value(5.0)}; invoke(t181716, NM(61), SITE(115086), t181717, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2706, undefined, t181713, uint32_t(7)); });
}
}
} }
(void)({ const Value t181718 = P15_77151; ({ const Value t181719[] = {Value(((-n3_77152) * 6.0)), Value((-1.6)), Value((n3_77152 * 12.4)), Value(2.0), G.STONE2_2696}; invoke(t181718, NM(476), SITE(115087), t181719, uint32_t(5)); }); });
{ double e_77158 = 0.0;
for (; truthy(({ const bool t181721 = (e_77158 < 7.0); !t181721 ? Value(t181721) : get(A3_77150, NM(329), SITE(115088)); })); (e_77158 = (e_77158 + 1.0))) {
{
double a2_77159 = (((-n3_77152) * 5.6) + ((e_77158 * n3_77152) * 1.8));
(void)({ const Value t181722 = P15_77151; ({ const Value t181723[] = {listed({listed({Value(a2_77159), Value((-1.5))}), listed({Value((a2_77159 + 0.6)), Value((-2.6))}), listed({Value((a2_77159 + 5.0)), Value((-2.6))}), listed({Value((a2_77159 + 6.0)), Value((-1.4))})}), ({ Value t181724 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t181724, Jmod(e_77158, 3.0)); }), Value(false)}; invoke(t181722, NM(562), SITE(115089), t181723, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77150, NM(329), SITE(115090)))) {
(void)({ const Value t181725[] = {K2_77147, P15_77151, Value(((-n3_77152) * 6.0)), Value((n3_77152 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1168, undefined, t181725, uint32_t(6)); });
}
return undefined;
}
// malga 87200
Value w12556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77300 = c[0]; Value i_77301 = c[1]; Value T6_77302 = c[2]; 
Value P15_77303 = f477(K2_77300, T6_77302, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t182158 = T6_77302; ({ const Value t182159[] = {Value(1.0)}; invoke(t182158, NM(61), SITE(115358), t182159, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77304 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182160 = P15_77303; ({ const Value t182161[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2696, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182160, NM(282), SITE(115359), t182161, uint32_t(9)); }); });
(void)({ const Value t182162 = P15_77303; ({ const Value t182163[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77304, Value(false)}; invoke(t182162, NM(476), SITE(115360), t182163, uint32_t(6)); }); });
(void)({ const Value t182164 = P15_77303; ({ const Value t182165[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77301, NM(492), SITE(115361))}; invoke(t182164, NM(569), SITE(115362), t182165, uint32_t(9)); }); });
(void)({ const Value t182166 = P15_77303; ({ const Value t182167[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182166, NM(282), SITE(115363), t182167, uint32_t(9)); }); });
(void)({ const Value t182168 = P15_77303; ({ const Value t182169[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77304}; invoke(t182168, NM(476), SITE(115364), t182169, uint32_t(5)); }); });
(void)({ const Value t182170 = P15_77303; ({ const Value t182171[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77301, NM(492), SITE(115365)), Value(1.0))}; invoke(t182170, NM(569), SITE(115366), t182171, uint32_t(9)); }); });
(void)({ const Value t182172 = P15_77303; ({ const Value t182173[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77301, NM(492), SITE(115367)), Value(2.0))}; invoke(t182172, NM(569), SITE(115368), t182173, uint32_t(9)); }); });
(void)({ const Value t182174 = P15_77303; ({ const Value t182175[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182174, NM(476), SITE(115369), t182175, uint32_t(5)); }); });
(void)({ const Value t182176 = P15_77303; ({ const Value t182177[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182176, NM(476), SITE(115370), t182177, uint32_t(5)); }); });
(void)({ const Value t182178 = P15_77303; ({ const Value t182179[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182178, NM(573), SITE(115371), t182179, uint32_t(7)); }); });
(void)({ const Value t182180 = P15_77303; ({ const Value t182181[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77303, NM(190), SITE(115372)), Value(0.9)}; invoke(t182180, NM(210), SITE(115373), t182181, uint32_t(3)); }); });
(void)({ const Value t182182 = P15_77303; ({ const Value t182183[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182182, NM(562), SITE(115374), t182183, uint32_t(3)); }); });
{ double e_77305 = 0.0;
for (; (e_77305 < 4.0); (e_77305 = (e_77305 + 1.0))) {
(void)({ const Value t182185 = P15_77303; ({ const Value t182186[] = {Value(((-5.0) + (e_77305 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182185, NM(476), SITE(115375), t182186, uint32_t(6)); }); });
} }
if (less(get(K2_77300, NM(613), SITE(115376)), Value(0.3), 0)) {
(void)({ Value t182188; t182188 = ({ const Value t182189 = K2_77300; const Value t182190 = get(t182189, NM(1570), SITE(115377)); if (t182190.none()) goto L182187; ({ const Value t182191[] = {made(SHAPE(1890), {get(i_77301, NM(103), SITE(115378)), get(i_77301, NM(493), SITE(115379)), Value(double(i32(num(get(i_77301, NM(492), SITE(115380)))) & i32(4095.0))), get(T6_77302, NM(61), SITE(115381))}), TX(11685), made(SHAPE(1115), {Value(5.0)})}; call(t182190, t182189, t182191, uint32_t(3)); }); }); L182187: t182188; });
}
return undefined;
}
// room2 87661
Value w12598(const Call& c) { (void)c;     Value K2_77607 = c[0]; Value X_77608 = c[1]; Value wide4_77609 = c[2]; 
return ({ const Value t183032 = get(K2_77607, NM(450), SITE(115927)); ({ const Value t183033[] = {Value(function(w12599, "", 1, {X_77608, wide4_77609}, 2))}; invoke(t183032, NM(73), SITE(115928), t183033, uint32_t(1)); }); });
}
// bath 88416
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value e_78058 = c[0]; 
return ({ const bool t184048 = (less(get(e_78058, NM(614), SITE(116547)), Value(160.0), 1) && less(get(e_78058, NM(614), SITE(116548)), Value(250.0), 0)); !t184048 ? Value(t184048) : ({ const Value t184047[] = {e_78058}; call(G.day2_2774, undefined, t184047, uint32_t(1)); }); });
}
// larchwood 88418
Value w12704(const Call& c) { Globals& G = *now_; (void)c;     Value doy_78064 = c[0]; 
double y_78065 = Jmod((Jmod(num(doy_78064), 365.0) + 365.0), 365.0); Value k_78066 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_78067 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_78068 = ({ const Value t184051 = k_78066; ({ const Value t184052[] = {Value(function(w12705, "", 2, {Value(y_78065), k_78066}, 2))}; invoke(t184051, NM(711), SITE(116550), t184052, uint32_t(1)); }); });
return ({ const Value t184053[] = {element(c2_78067, element(element(k_78066, i_78068), 1.0)), element(c2_78067, element(element(k_78066, add(i_78068, Value(1.0))), 1.0)), Value(({ double t184055 = (y_78065 - num(element(element(k_78066, i_78068), 0.0))); (t184055 / ({ Value t184054 = element(element(k_78066, add(i_78068, Value(1.0))), 0.0); (num(t184054) - num(element(element(k_78066, i_78068), 0.0))); })); }))}; call(G.between3_2781, undefined, t184053, uint32_t(3)); });
}
// species 88464
Value w12708(const Call& c) { (void)c;     Value r4_78081 = c[0]; 
return (less(r4_78081, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(12.0)}) : (less(r4_78081, Value(0.85), 0) ? listed({TX(12454), Value(9.0), Value(16.0)}) : listed({TX(24), Value(1.2), Value(2.4)})));
}
// mustangs 90902
Value w12924(const Call& c) { (void)c;     Value K2_79148 = c[0]; Value q2_79149 = c[1]; Value T6_79150 = c[2]; 
(void)({ const Value t186863 = K2_79148; ({ const Value t186864[] = {q2_79149, TX(1431), made(SHAPE(1522), {Value(double(i32((3.0 + (num(({ const Value t186865 = T6_79150; ({ const Value t186866[] = {Value(1.0)}; invoke(t186865, NM(61), SITE(118265), t186866, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(12513), TX(1022)}), listed({TX(12515), TX(12546)}), listed({TX(12514), TX(903)}), listed({TX(12547), TX(12548)}), listed({TX(12549), TX(1022)})})})}; invoke(t186863, NM(1570), SITE(118266), t186864, uint32_t(3)); }); });
return undefined;
}
// function 91207
Value w12965(const Call& c) { (void)c;   const Value k_79384 = c.fn->held_()[0];  Value q2_79390 = c[0]; 
return Value(equal(q2_79390, k_79384));
}
// dusk3 92321
Value w13054(const Call& c) { (void)c;     Value e_79737 = c[0]; 
return Value(less(get(e_79737, NM(65), SITE(119029)), Value(0.45), 1));
}
// function 93844
Value w13163(const Call& c) { (void)c;   Box* e_80231 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_80234 = c[0]; 
return Value(({ Value t189150 = f13162(element(element(p_80234, 0.0), 0.0)); equal(t189150, e_80231->v); }));
}
// function 96180
Value w13423(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81715 = c.fn->held_()[0]; const double H7_81716 = num(c.fn->held_()[1]); const double W9_81717 = num(c.fn->held_()[2]); const Value K2_81712 = c.fn->held_()[3]; const Value L5_81720 = c.fn->held_()[4]; const Value c2_81718 = c.fn->held_()[5];  Value d2_81727 = c[0]; Value share9_81728 = c[1]; 
(void)({ const Value t193057 = P15_81715; ({ const Value t193058[] = {listed({listed({Value(0.0), Value(H7_81716)}), listed({Value(((-num(d2_81727)) * W9_81717)), Value(0.0)}), listed({Value((((-num(d2_81727)) * W9_81717) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_81728)))}; invoke(t193057, NM(215), SITE(122068), t193058, uint32_t(2)); }); });
(void)({ const Value t193059 = P15_81715; ({ const Value t193060[] = {listed({listed({Value(0.0), Value(H7_81716)}), listed({Value((num(d2_81727) * W9_81717)), Value(0.0)}), listed({Value(((num(d2_81727) * W9_81717) * 0.72)), Value(0.0)})})}; invoke(t193059, NM(314), SITE(122069), t193060, uint32_t(1)); }); });
(void)({ const Value t193065 = ({ const Value t193061 = K2_81712; ({ const Value t193062[] = {({ const Value t193063 = K2_81712; ({ const Value t193064[] = {get(L5_81720, NM(579), SITE(122070)), G.WHITE3_1156, Value(0.5)}; invoke(t193063, NM(556), SITE(122071), t193064, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_81720, NM(576), SITE(122072)))) * num(share9_81728)))}; invoke(t193061, NM(555), SITE(122073), t193062, uint32_t(2)); }); }); set(c2_81718, NM(27), t193065, SITE(122074)); t193065; });
(void)({ const Value t193066 = c2_81718; invoke(t193066, NM(204), SITE(122075), nullptr, uint32_t(0)); });
return undefined;
}
// function 96378
Value w13435(const Call& c) { (void)c;     const Value t193373 = listOf(c[0]); Value a2_81826 = element(t193373, 0.0); Value b_81827 = element(t193373, 1.0); 
return listed({Value((-num(a2_81826))), b_81827});
}
// h4 97468
Value f13501(double n4_82195, Value s2_82180) { Globals& G = *now_; 
return ({ const Value t194237[] = {s2_82180, Value(n4_82195)}; call(G.hash_268, undefined, t194237, uint32_t(2)); });
}
// rhinos 98099
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82653 = c[0]; Value q2_82654 = c[1]; Value T6_82655 = c[2]; 
(void)({ Value t194820 = ({ const Value t194819[] = {T6_82655, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194819, uint32_t(4)); }); f2981(K2_82653, q2_82654, T6_82655, TX(13039), t194820, 11.0, made(SHAPE(2026), {Value(1.4), Value(0.3)})); });
return undefined;
}
// pan 98797
Value w13710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83157 = c[0]; Value i_83158 = c[1]; Value T6_83159 = c[2]; 
const Value t196329 = K2_83157; needObject(t196329); Value c2_83160 = get(t196329, NM(186), SITE(123967)); Value PX_83161 = get(t196329, NM(592), SITE(123968)); Value PY_83162 = get(t196329, NM(593), SITE(123969)); Value L5_83163 = get(t196329, NM(207), SITE(123970)); Value y_83164 = ({ const Value t196330 = get(K2_83157, NM(104), SITE(123971)); ({ const Value t196331[] = {get(i_83158, NM(103), SITE(123972)), get(i_83158, NM(493), SITE(123973))}; invoke(t196330, NM(81), SITE(123974), t196331, uint32_t(2)); }); });
if (!truthy(({ const Value t196332[] = {K2_83157, i_83158, Value((-240.0)), Value(240.0)}; call(G.wide2_3118, undefined, t196332, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196333 = c2_83160; invoke(t196333, NM(119), SITE(123975), nullptr, uint32_t(0)); });
{ double e_83165 = 0.0;
for (; (e_83165 <= 20.0); (e_83165 = (e_83165 + 1.0))) {
{
double a2_83166 = ({ double t196335 = (e_83165 / 20.0); (t196335 * G.TAU39_3084); });
(void)({ const Value t196336 = c2_83160; const Value t196337 = element(t196336, (truthy(e_83165) ? TX(257) : TX(258))); ({ const Value t196338[] = {({ const Value t196339[] = {add(get(i_83158, NM(103), SITE(123976)), Value((std::cos(a2_83166) * 230.0))), add(get(i_83158, NM(493), SITE(123977)), Value((std::sin(a2_83166) * 70.0)))}; call(PX_83161, undefined, t196339, uint32_t(2)); }), Value((num(({ const Value t196340[] = {Value((num(y_83164) - 0.5)), add(get(i_83158, NM(493), SITE(123978)), Value((std::sin(a2_83166) * 70.0)))}; call(PY_83162, undefined, t196340, uint32_t(2)); })) - 1.0))}; call(t196337, t196336, t196338, uint32_t(2)); }); });
}
} }
(void)({ const Value t196341 = c2_83160; invoke(t196341, NM(277), SITE(123979), nullptr, uint32_t(0)); });
(void)({ const Value t196348 = ({ const Value t196342 = K2_83157; ({ const Value t196343[] = {({ const Value t196344 = K2_83157; ({ const Value t196345[] = {get(i_83158, NM(493), SITE(123980)), ({ const Value t196346 = L5_83163; ({ const Value t196347[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t196346, NM(193), SITE(123981), t196347, uint32_t(1)); }); })}; invoke(t196344, NM(372), SITE(123982), t196345, uint32_t(2)); }); }), Value(0.92)}; invoke(t196342, NM(555), SITE(123983), t196343, uint32_t(2)); }); }); set(c2_83160, NM(27), t196348, SITE(123984)); t196348; });
(void)({ const Value t196349 = c2_83160; invoke(t196349, NM(204), SITE(123985), nullptr, uint32_t(0)); });
if (less(({ const Value t196350[] = {K2_83157}; call(G.green2_3127, undefined, t196350, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t196351[] = {K2_83157, i_83158, Value((-120.0)), Value(110.0), Value((num(get(i_83158, NM(493), SITE(123986))) - 24.0)), add(get(i_83158, NM(493), SITE(123987)), Value(24.0)), Value((num(y_83164) - 0.4)), Value(0.8)}; call(G.flatWater_3123, undefined, t196351, uint32_t(8)); });
} else {
if ((less(get(get(K2_83157, NM(501), SITE(123988)), NM(490), SITE(123989)), Value(27.0), 1) && less(get(L5_83163, NM(576), SITE(123990)), Value(0.5), 1))) {
{
(void)({ const Value t196354 = ({ const Value t196352 = K2_83157; ({ const Value t196353[] = {get(L5_83163, NM(579), SITE(123991)), Value(0.5)}; invoke(t196352, NM(555), SITE(123992), t196353, uint32_t(2)); }); }); set(c2_83160, NM(27), t196354, SITE(123993)); t196354; });
{ double e_83167 = 0.0;
for (; (e_83167 < 6.0); (e_83167 = (e_83167 + 1.0))) {
(void)({ const Value t196356 = c2_83160; ({ const Value t196357[] = {({ const Value t196358[] = {Value(({ double t196361 = ({ double t196359 = (num(get(i_83158, NM(103), SITE(123994))) - 160.0); (t196359 + (e_83167 * 60.0)); }); (t196361 + (8.0 * std::sin(({ double t196360 = (num(get(K2_83157, NM(502), SITE(123995))) * 0.4); (t196360 + e_83167); })))); })), get(i_83158, NM(493), SITE(123996))}; call(PX_83161, undefined, t196358, uint32_t(2)); }), ({ Value t196363 = add(({ const Value t196362[] = {y_83164, add(get(i_83158, NM(493), SITE(123997)), Value(40.0))}; call(PY_83162, undefined, t196362, uint32_t(2)); }), Value(1.0)); add(t196363, Value(double(i32(e_83167) & i32(1.0)))); }), Value((50.0 * num(get(T6_83159, NM(302), SITE(123998))))), Value(1.2)}; invoke(t196356, NM(46), SITE(123999), t196357, uint32_t(4)); }); });
} }
}
}
}
{ double j_83168 = 0.0;
for (; (j_83168 < 6.0); (j_83168 = (j_83168 + 1.0))) {
(void)({ const Value t196365 = K2_83157; ({ const Value t196366[] = {((j_83168 < 4.0) ? TX(13043) : TX(13042)), Value(({ double t196367 = (num(get(i_83158, NM(103), SITE(124000))) - 40.0); (t196367 + (j_83168 * 15.0)); })), get(i_83158, NM(493), SITE(124001)), made(SHAPE(2035), {Value((truthy(double(i32(j_83168) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83157, NM(502), SITE(124002))})}; invoke(t196365, NM(1152), SITE(124003), t196366, uint32_t(4)); }); });
} }
return undefined;
}
// bloom 100649
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_83995 = c[0]; Value s2_83996 = c[1]; Value x_83997 = c[2]; Value y_83998 = c[3]; Value rx_83999 = c[4]; Value ry_84000 = c[5]; Value a2_84001 = c[6]; Value b_84002 = c[7]; 
{ double e_84003 = 0.0;
for (; (e_84003 < 11.0); (e_84003 = (e_84003 + 1.0))) {
{
Value q2_84004 = ({ double t198871 = (e_84003 * 2.4); add(Value(t198871), ({ const Value t198870[] = {s2_83996, Value(e_84003)}; call(G.hash_268, undefined, t198870, uint32_t(2)); })); }); double d_84005 = std::sqrt(((e_84003 + 0.5) / 11.0)); double k_84006 = (0.24 + (0.14 * num(({ const Value t198872[] = {s2_83996, Value(e_84003), Value(3.0)}; call(G.hash_268, undefined, t198872, uint32_t(3)); }))));
(void)({ const Value t198873 = P15_83995; ({ const Value t198874[] = {({ const Value t198875[] = {add(s2_83996, Value(e_84003)), add(x_83997, Value((((std::cos(num(q2_84004)) * num(rx_83999)) * d_84005) * 0.86))), add(y_83998, Value((((std::sin(num(q2_84004)) * num(ry_84000)) * d_84005) * 0.86))), Value((num(rx_83999) * k_84006)), Value(((num(ry_84000) * k_84006) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t198875, uint32_t(7)); }), (truthy(Jmod(e_84003, 3.0)) ? a2_84001 : b_84002), Value(false)}; invoke(t198873, NM(562), SITE(125611), t198874, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100890
Value w13939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84214 = c[0]; 
return ({ const Value t199203[] = {add(s2_84214, Value(20.0))}; call(G.chir_3200, undefined, t199203, uint32_t(1)); });
}
// function 101832
Value w13981(const Call& c) { (void)c;   const double a2_84478 = num(c.fn->held_()[0]);  Value y_84479 = c[0]; 
return listed({listed({Value(((a2_84478 - 4.1) + (num(y_84479) * 0.12))), y_84479}), listed({Value(a2_84478), Value((num(y_84479) - 0.4))}), listed({Value(((a2_84478 + 4.1) - (num(y_84479) * 0.12))), y_84479})});
}
// function 102090
Value w13996(const Call& c) { (void)c;   const double a2_84666 = num(c.fn->held_()[0]); const double w_84668 = num(c.fn->held_()[1]); const double h4_84667 = num(c.fn->held_()[2]);  Value u2_84669 = c[0]; 
return listed({listed({Value((a2_84666 - (w_84668 * 0.56))), Value((4.0 + ((h4_84667 - 4.0) * num(u2_84669))))}), listed({Value((a2_84666 + (w_84668 * 0.56))), Value((4.6 + ((h4_84667 - 4.0) * num(u2_84669))))})});
}
// hammocks 102412
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84890 = c[0]; Value q2_84891 = c[1]; Value T6_84892 = c[2]; 
const Value t201218 = T6_84892; needObject(t201218); Value r4_84893 = get(t201218, NM(61), SITE(126989)); Value m3_84894 = get(t201218, NM(302), SITE(126990)); Value P15_84895 = ({ const Value t201219[] = {K2_84890, get(T6_84892, NM(7), SITE(126991)), get(T6_84892, NM(8), SITE(126992)), m3_84894, get(T6_84892, NM(190), SITE(126993))}; call(G.pen5_3174, undefined, t201219, uint32_t(5)); }); Value f3_84896 = get(T6_84892, NM(204), SITE(126994)); const Value t201220 = K2_84890; needObject(t201220); Value c2_84897 = get(t201220, NM(186), SITE(126995)); Value time_84898 = get(t201220, NM(502), SITE(126996));
(void)({ const Value t201221 = T6_84892; ({ const Value t201222[] = {get(T6_84892, NM(7), SITE(126997)), get(T6_84892, NM(8), SITE(126998)), Value(3.0)}; invoke(t201221, NM(239), SITE(126999), t201222, uint32_t(3)); }); });
(void)({ const double t201223 = 0.9; set(c2_84897, NM(290), Value(t201223), SITE(127000)); t201223; });
(void)({ const Value t201224 = P15_84895; ({ const Value t201225[] = {({ const Value t201226 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201227[] = {Value(function(w14022, "", 1, {}, 2))}; invoke(t201226, NM(16), SITE(127001), t201227, uint32_t(1)); }); }), ({ const Value t201228[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_84896, undefined, t201228, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_84894))))}; invoke(t201224, NM(210), SITE(127002), t201225, uint32_t(3)); }); });
(void)({ const Value t201229 = P15_84895; ({ const Value t201230[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201231[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_84896, undefined, t201231, uint32_t(1)); })}; invoke(t201229, NM(562), SITE(127003), t201230, uint32_t(2)); }); });
{ double j_84900 = 0.0;
for (; (j_84900 < 2.0); (j_84900 = (j_84900 + 1.0))) {
{
double a2_84901 = ((-3.0) + (j_84900 * 2.2)); double sw_84902 = (0.06 * std::sin(({ double t201233 = (num(time_84898) * 0.9); (t201233 + (j_84900 * 2.0)); }))); bool on14_84903 = less(({ const Value t201234[] = {Value((3.0 + j_84900))}; call(r4_84893, undefined, t201234, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201235 = P15_84895; ({ const Value t201236[] = {listed({listed({Value(a2_84901), Value(1.6)}), listed({Value(((a2_84901 + 1.1) + sw_84902)), Value((on14_84903 ? 0.3 : 0.62)), Value((a2_84901 + 2.2)), Value(1.6)}), listed({Value(((a2_84901 + 1.1) + sw_84902)), Value((on14_84903 ? 0.06 : 0.4)), Value(a2_84901), Value(1.6)})}), ({ const Value t201237[] = {({ Value t201239 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201239, Jmod(double(i32(num(({ Value t201238 = get(q2_84891, NM(495), SITE(127004)); add(t201238, Value(j_84900)); }))) & i32(255.0)), 3.0)); })}; call(f3_84896, undefined, t201237, uint32_t(1)); })}; invoke(t201235, NM(747), SITE(127005), t201236, uint32_t(2)); }); });
if (on14_84903) {
{
(void)({ const Value t201240 = P15_84895; ({ const Value t201241[] = {listed({listed({Value((a2_84901 + 0.5)), Value(1.12)}), listed({Value(((a2_84901 + 1.1) + sw_84902)), Value(0.62), Value((a2_84901 + 1.62)), Value(1.0)})}), null, ({ const Value t201242[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_84896, undefined, t201242, uint32_t(1)); })}; invoke(t201240, NM(747), SITE(127006), t201241, uint32_t(3)); }); });
(void)({ const Value t201243 = P15_84895; ({ const Value t201244[] = {Value((a2_84901 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201245[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84896, undefined, t201245, uint32_t(1)); })}; invoke(t201243, NM(349), SITE(127007), t201244, uint32_t(4)); }); });
(void)({ const Value t201246 = P15_84895; ({ const Value t201247[] = {listed({listed({listed({Value((a2_84901 + 1.6)), Value(1.0)}), listed({Value((a2_84901 + 1.95)), Value(1.2)})})}), ({ const Value t201248[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84896, undefined, t201248, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_84894))))}; invoke(t201246, NM(210), SITE(127008), t201247, uint32_t(3)); }); });
if (less(m3_84894, Value(7.0), 1)) {
(void)({ const Value t201249[] = {K2_84890, ({ const Value t201250 = P15_84895; ({ const Value t201251[] = {Value((a2_84901 + 0.46))}; invoke(t201250, NM(477), SITE(127009), t201251, uint32_t(1)); }); }), ({ const Value t201252 = P15_84895; ({ const Value t201253[] = {Value(0.0)}; invoke(t201252, NM(560), SITE(127010), t201253, uint32_t(1)); }); }), m3_84894, Value(1.36), Value(0.2)}; call(G.cone4_3223, undefined, t201249, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t201254 = P15_84895; ({ const Value t201255[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t201256[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_84896, undefined, t201256, uint32_t(1)); })}; invoke(t201254, NM(476), SITE(127011), t201255, uint32_t(5)); }); });
(void)({ const Value t201257 = P15_84895; ({ const Value t201258[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t201259 = K2_84890; ({ const Value t201260[] = {({ const Value t201261 = K2_84890; ({ const Value t201262[] = {({ const Value t201263 = get(K2_84890, NM(207), SITE(127012)); ({ const Value t201264[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t201263, NM(193), SITE(127013), t201264, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(get(K2_84890, NM(207), SITE(127014)), NM(65), SITE(127015)))))}; invoke(t201261, NM(556), SITE(127016), t201262, uint32_t(3)); }); })}; invoke(t201259, NM(555), SITE(127017), t201260, uint32_t(1)); }); })}; invoke(t201257, NM(476), SITE(127018), t201258, uint32_t(5)); }); });
(void)({ const Value t201265[] = {K2_84890, add(get(q2_84891, NM(103), SITE(127019)), Value(5.0)), get(q2_84891, NM(493), SITE(127020)), get(q2_84891, NM(495), SITE(127021))}; call(G.scoot_3241, undefined, t201265, uint32_t(4)); });
return undefined;
}
// underlorry 102509
Value w14028(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84959 = c[0]; Value q2_84960 = c[1]; Value T6_84961 = c[2]; 
const Value t201425 = T6_84961; needObject(t201425); Value r4_84962 = get(t201425, NM(61), SITE(127138)); Value m3_84963 = get(t201425, NM(302), SITE(127139)); Value P15_84964 = ({ const Value t201426[] = {K2_84959, get(T6_84961, NM(7), SITE(127140)), get(T6_84961, NM(8), SITE(127141)), m3_84963, get(T6_84961, NM(190), SITE(127142))}; call(G.pen5_3174, undefined, t201426, uint32_t(5)); }); Value f3_84965 = get(T6_84961, NM(204), SITE(127143)); Value H7_84966 = (less(get(q2_84960, NM(493), SITE(127146)), Value(52.0), 0) ? get(get(K2_84959, NM(500), SITE(127144)), NM(42), SITE(127145)) : Value(function(w14029, "", 1, {K2_84959, q2_84960}, 2)));
(void)({ const Value t201427 = K2_84959; ({ const Value t201428[] = {made(SHAPE(2078), {TX(2194), get(q2_84960, NM(495), SITE(127147)), get(q2_84960, NM(103), SITE(127148)), Value(1.0), Value(0.0), Value(8.3), ({ Value t201429 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t201429, double(i32(num(get(q2_84960, NM(495), SITE(127149)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_84960, NM(493), SITE(127150)), H7_84966}; invoke(t201427, NM(1596), SITE(127151), t201428, uint32_t(3)); }); });
double sw_84967 = (0.05 * std::sin((num(get(K2_84959, NM(502), SITE(127152))) * 0.8)));
(void)({ const Value t201430 = P15_84964; ({ const Value t201431[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_84967)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_84967)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t201432[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_84965, undefined, t201432, uint32_t(1)); })}; invoke(t201430, NM(747), SITE(127153), t201431, uint32_t(2)); }); });
(void)({ const Value t201433 = P15_84964; ({ const Value t201434[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_84967), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t201435[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_84965, undefined, t201435, uint32_t(1)); })}; invoke(t201433, NM(747), SITE(127154), t201434, uint32_t(3)); }); });
(void)({ const Value t201436 = P15_84964; ({ const Value t201437[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t201438[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84965, undefined, t201438, uint32_t(1)); })}; invoke(t201436, NM(349), SITE(127155), t201437, uint32_t(4)); }); });
(void)({ const Value t201439 = P15_84964; ({ const Value t201440[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t201441[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_84965, undefined, t201441, uint32_t(1)); })}; invoke(t201439, NM(562), SITE(127156), t201440, uint32_t(2)); }); });
if (less(({ const Value t201442[] = {Value(1.0)}; call(r4_84962, undefined, t201442, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201443 = K2_84959; ({ const Value t201444[] = {Value((num(get(q2_84960, NM(103), SITE(127157))) - 5.6)), get(q2_84960, NM(493), SITE(127158)), ({ Obj* t201445 = object(3); copyInto(t201445, ({ const Value t201446 = K2_84959; ({ const Value t201447[] = {get(q2_84960, NM(495), SITE(127159))}; invoke(t201446, NM(631), SITE(127160), t201447, uint32_t(1)); }); })); t201445->put(NM(361), TX(1320)); t201445->put(NM(801), TX(1497)); Value{t201445}; })}; invoke(t201443, NM(505), SITE(127161), t201444, uint32_t(3)); }); });
}
return undefined;
}
// treefern 103308
Value w14084(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t202488[] = {Value(4.0), ({ const Value t202489[] = {G.treefern_3259}; call(G.mid3_3204, undefined, t202489, uint32_t(1)); })}; call(G.set7_3181, undefined, t202488, uint32_t(2)); });
}
// function 104014
Value w14101(const Call& c) { (void)c;   const Value r4_85475 = c.fn->held_()[0]; const double W9_85478 = num(c.fn->held_()[1]); const double H7_85479 = num(c.fn->held_()[2]);  Value __85494 = c[0]; Value e_85495 = c[1]; 
double a2_85496 = (((num(({ const Value t202871[] = {add(Value(60.0), e_85495)}; call(r4_85475, undefined, t202871, uint32_t(1)); })) - 0.5) * 1.8) * W9_85478); double b_85497 = (H7_85479 * (0.2 + (0.6 * num(({ const Value t202872[] = {add(Value(75.0), e_85495)}; call(r4_85475, undefined, t202872, uint32_t(1)); })))));
return listed({listed({Value(a2_85496), Value(b_85497)}), listed({Value((a2_85496 + 0.3)), Value(((b_85497 - 2.0) - (2.0 * num(({ const Value t202873[] = {add(Value(90.0), e_85495)}; call(r4_85475, undefined, t202873, uint32_t(1)); })))))})});
}
// win3 104153
Value f14114(double a2_85590, double b_85591, double w_85592, double h5_85593, Value k_85594, Value P15_85582, Value K2_85579, Value sh4_85587, Value pale2_85585) { Globals& G = *now_; 
(void)({ const Value t203209 = P15_85582; ({ const Value t203210[] = {listed({listed({Value((a2_85590 - w_85592)), Value(b_85591)}), listed({Value((a2_85590 - w_85592)), Value(((b_85591 + h5_85593) - w_85592))}), listed({Value((a2_85590 - w_85592)), Value((b_85591 + h5_85593)), Value(a2_85590), Value((b_85591 + h5_85593))}), listed({Value((a2_85590 + w_85592)), Value((b_85591 + h5_85593)), Value((a2_85590 + w_85592)), Value(((b_85591 + h5_85593) - w_85592))}), listed({Value((a2_85590 + w_85592)), Value(b_85591)})}), (less(k_85594, Value(0.7), 0) ? ({ const Value t203211[] = {K2_85579, k_85594}; call(G.pane7_3173, undefined, t203211, uint32_t(2)); }) : sh4_85587)}; invoke(t203209, NM(747), SITE(128321), t203210, uint32_t(2)); }); });
(void)({ const Value t203212 = P15_85582; ({ const Value t203213[] = {listed({listed({listed({Value(a2_85590), Value(b_85591)}), listed({Value(a2_85590), Value((b_85591 + h5_85593))})}), listed({listed({Value((a2_85590 - w_85592)), Value((b_85591 + (h5_85593 * 0.5)))}), listed({Value((a2_85590 + w_85592)), Value((b_85591 + (h5_85593 * 0.5)))})})}), pale2_85585, Value(0.8)}; invoke(t203212, NM(210), SITE(128322), t203213, uint32_t(3)); }); });
return undefined;
}
// teakhall 104408
Value w14137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85781 = c[0]; Value i_85782 = c[1]; Value T6_85783 = c[2]; 
Value P15_85784 = ({ const Value t203781[] = {K2_85781, T6_85783}; call(G.P0_3254, undefined, t203781, uint32_t(2)); }); const Value t203782 = T6_85783; needObject(t203782); Value r4_85785 = get(t203782, NM(61), SITE(128655)); Value wood5_85786 = ({ const Value t203783 = T6_85783; ({ const Value t203784[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t203783, NM(559), SITE(128656), t203784, uint32_t(1)); }); }); Value dark5_85787 = ({ const Value t203785 = T6_85783; ({ const Value t203786[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t203785, NM(559), SITE(128657), t203786, uint32_t(1)); }); }); Value roof6_85788 = ({ const Value t203787 = T6_85783; ({ const Value t203788[] = {({ Value t203790 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t203790, double(i32((num(({ const Value t203789[] = {Value(1.0)}; call(r4_85785, undefined, t203789, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203787, NM(559), SITE(128658), t203788, uint32_t(1)); }); }); Value gold2_85789 = ({ const Value t203791 = T6_85783; ({ const Value t203792[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t203791, NM(559), SITE(128659), t203792, uint32_t(1)); }); });
(void)({ const Value t203793 = P15_85784; ({ const Value t203794[] = {({ const Value t203795 = global(NM(122), SITE(128660)); ({ const Value t203796[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14138, "", 2, {}, 2))}; invoke(t203795, NM(123), SITE(128661), t203796, uint32_t(2)); }); }), dark5_85787, Value(Jmax(1.2, (0.4 * num(get(T6_85783, NM(302), SITE(128662))))))}; invoke(t203793, NM(210), SITE(128663), t203794, uint32_t(3)); }); });
(void)({ const Value t203797 = P15_85784; ({ const Value t203798[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_85786}; invoke(t203797, NM(476), SITE(128664), t203798, uint32_t(5)); }); });
(void)({ const Value t203799 = P15_85784; ({ const Value t203800[] = {({ Arr* t203801 = array(2); t203801->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t203801, ({ const Value t203802 = global(NM(122), SITE(128665)); ({ const Value t203803[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14139, "", 2, {}, 2))}; invoke(t203802, NM(123), SITE(128666), t203803, uint32_t(2)); }); })); Value{t203801}; }), wood5_85786, Value(1.0)}; invoke(t203799, NM(210), SITE(128667), t203800, uint32_t(3)); }); });
(void)({ const Value t203804 = P15_85784; ({ const Value t203805[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_85786}; invoke(t203804, NM(476), SITE(128668), t203805, uint32_t(5)); }); });
{ double e_85797 = 0.0;
for (; (e_85797 < 7.0); (e_85797 = (e_85797 + 1.0))) {
{
(void)({ const Value t203807 = P15_85784; ({ const Value t203808[] = {Value(((-14.4) + (e_85797 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_85797 == 3.0) ? ({ const Value t203809[] = {K2_85781, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203809, uint32_t(3)); }) : dark5_85787)}; invoke(t203807, NM(476), SITE(128669), t203808, uint32_t(5)); }); });
(void)({ const Value t203810 = P15_85784; ({ const Value t203811[] = {listed({listed({Value(((-14.8) + (e_85797 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_85797 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_85797 * 4.4))), Value(5.9)})}), gold2_85789, Value(false)}; invoke(t203810, NM(562), SITE(128670), t203811, uint32_t(3)); }); });
}
} }

(void)f14140(0.0, 19.0, 6.8, 2.6, P15_85784, roof6_85788, gold2_85789, T6_85783);
(void)({ const Value t203812 = P15_85784; ({ const Value t203813[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_85786}; invoke(t203812, NM(476), SITE(128671), t203813, uint32_t(5)); }); });
(void)f14140(0.0, 12.0, 10.6, 2.2, P15_85784, roof6_85788, gold2_85789, T6_85783);
double y_85791 = 12.8; double w_85792 = 5.0;
{ double e_85805 = 0.0;
for (; (e_85805 < 4.0); (e_85805 = (e_85805 + 1.0))) {
{
(void)({ const Value t203815 = P15_85784; ({ const Value t203816[] = {Value(((-w_85792) * 0.7)), Value(y_85791), Value((w_85792 * 1.4)), Value(1.0), wood5_85786}; invoke(t203815, NM(476), SITE(128672), t203816, uint32_t(5)); }); });
(void)({ double t203817 = w_85792; f14140(0.0, t203817, (y_85791 + 0.9), 1.6, P15_85784, roof6_85788, gold2_85789, T6_85783); });
(void)(y_85791 = (y_85791 + 2.4));
(void)(w_85792 = (w_85792 * 0.74));
}
} }
(void)({ const Value t203818 = P15_85784; ({ const Value t203819[] = {listed({listed({listed({Value(0.0), Value(y_85791)}), listed({Value(0.0), Value((y_85791 + 3.0))})})}), gold2_85789, Value(Jmax(1.2, (0.24 * num(get(T6_85783, NM(302), SITE(128673))))))}; invoke(t203818, NM(210), SITE(128674), t203819, uint32_t(3)); }); });
(void)({ const Value t203820 = P15_85784; ({ const Value t203821[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t203822 = T6_85783; ({ const Value t203823[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t203822, NM(559), SITE(128675), t203823, uint32_t(1)); }); })}; invoke(t203820, NM(562), SITE(128676), t203821, uint32_t(2)); }); });
(void)({ const Value t203824 = P15_85784; ({ const Value t203825[] = {({ const Value t203826 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t203827[] = {Value(function(w14142, "", 1, {}, 2))}; invoke(t203826, NM(16), SITE(128677), t203827, uint32_t(1)); }); }), ({ const Value t203828[] = {K2_85781, Value(0.2)}; call(G.shade7_3255, undefined, t203828, uint32_t(2)); }), Value(0.8)}; invoke(t203824, NM(210), SITE(128678), t203825, uint32_t(3)); }); });
(void)({ const Value t203829 = P15_85784; ({ const Value t203830[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_85786, Value(1.2)}; invoke(t203829, NM(210), SITE(128679), t203830, uint32_t(3)); }); });
if (less(get(T6_85783, NM(302), SITE(128680)), Value(3.0), 1)) {
{ double e_85807 = 0.0;
for (; (e_85807 < 2.0); (e_85807 = (e_85807 + 1.0))) {
(void)({ const Value t203832 = K2_85781; ({ const Value t203833[] = {Value(({ double t203834 = (num(get(i_85782, NM(103), SITE(128681))) - 24.0); (t203834 - (e_85807 * 1.4)); })), Value((num(get(i_85782, NM(493), SITE(128682))) - 1.0)), made(SHAPE(2093), {TX(13179), TX(13179), TX(13141), Value((truthy(e_85807) ? 1.0 : (-1.0))), Value((truthy(e_85807) ? 0.7 : 1.0))})}; invoke(t203832, NM(505), SITE(128683), t203833, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_85781, NM(207), SITE(128684)), NM(65), SITE(128685)), Value(0.01), 1)) {
(void)({ const Value t203835[] = {K2_85781, P15_85784, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3219, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203835, uint32_t(6)); });
}
return undefined;
}
// folk4 106123
Value f14274(Value X_86790, Value z_86791, Value q2_86792, Value c2_86785, Value P15_86783, Value K2_86780) { 
(void)({ const Value t206695 = c2_86785; invoke(t206695, NM(35), SITE(130360), nullptr, uint32_t(0)); });
(void)({ const Value t206696 = c2_86785; ({ const Value t206697[] = {Value(0.0), Value(({ double t206704 = (num(({ const Value t206698 = P15_86783; ({ const Value t206699[] = {Value(0.0)}; invoke(t206698, NM(560), SITE(130361), t206699, uint32_t(1)); }); })) - 1.0); (t206704 - num(({ const Value t206700 = K2_86780; ({ const Value t206701[] = {({ const Value t206702 = get(K2_86780, NM(104), SITE(130362)); ({ const Value t206703[] = {X_86790, z_86791}; invoke(t206702, NM(81), SITE(130363), t206703, uint32_t(2)); }); }), z_86791}; invoke(t206700, NM(593), SITE(130364), t206701, uint32_t(2)); }); }))); }))}; invoke(t206696, NM(187), SITE(130365), t206697, uint32_t(2)); }); });
(void)({ const Value t206705 = K2_86780; ({ const Value t206706[] = {X_86790, z_86791, q2_86792}; invoke(t206705, NM(505), SITE(130366), t206706, uint32_t(3)); }); });
(void)({ const Value t206707 = c2_86785; invoke(t206707, NM(40), SITE(130367), nullptr, uint32_t(0)); });
return undefined;
}
// up6 106329
Value f14297(Value a2_86930, Value b_86931, Value k_86932, Value j_86933, Value K2_86922, Value q2_86923) { 
Value w_86934 = add(get(K2_86922, NM(502), SITE(130611)), j_86933);
(void)({ const Value t207069 = K2_86922; ({ const Value t207070[] = {TX(1142), add(get(q2_86923, NM(103), SITE(130612)), a2_86930), get(q2_86923, NM(493), SITE(130613)), made(SHAPE(2105), {Value((truthy(double(i32(num(j_86933)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_86934, k_86932, ({ Value t207071 = listed({TX(2022), TX(12541), TX(13205), TX(12598)}); element(t207071, Jmod(num(j_86933), 4.0)); }), b_86931})}; invoke(t207069, NM(1152), SITE(130614), t207070, uint32_t(4)); }); });
return undefined;
}
// clothes 107958
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87291 = c[0]; 
const Value t207815 = S44_87291; needObject(t207815); Value P15_87292 = get(t207815, NM(876), SITE(131034));
(void)({ const Value t207816 = P15_87292; ({ const Value t207817[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t207818 = S44_87291; ({ const Value t207819[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t207818, NM(559), SITE(131035), t207819, uint32_t(1)); }); }), get(S44_87291, NM(407), SITE(131036))}; invoke(t207816, NM(210), SITE(131037), t207817, uint32_t(3)); }); });
(void)({ const Value t207820 = S44_87291; ({ const Value t207821[] = {Value(function(w14406, "", 0, {S44_87291}, 2))}; invoke(t207820, NM(233), SITE(131038), t207821, uint32_t(1)); }); });
(void)({ const Value t207822[] = {S44_87291, Value(2.6)}; call(G.seller2_3358, undefined, t207822, uint32_t(2)); });
(void)({ const Value t207823[] = {S44_87291, listed({Value((-0.8))})}; call(G.buyers2_3359, undefined, t207823, uint32_t(2)); });
(void)({ const Value t207824 = S44_87291; ({ const Value t207825[] = {Value(0.0), Value(2.25)}; invoke(t207824, NM(1664), SITE(131039), t207825, uint32_t(2)); }); });
return undefined;
}
// function 108286
Value w14452(const Call& c) { (void)c;     Value e_87480 = c[0]; 
return Value(less(get(e_87480, NM(65), SITE(131323)), Value(0.4), 0));
}
// function 109091
Value w14500(const Call& c) { Globals& G = *now_; (void)c;     Value k_87586 = c[0]; 
return listed({k_87586, ({ const Value t208425 = G.TOWNS3_3405; const Value t208426 = element(t208425, ({ const Value t208427[] = {TX(509), k_87586}; call(G.peopleOf_986, undefined, t208427, uint32_t(2)); })); ({ const Value t208428[] = {k_87586}; call(t208426, t208425, t208428, uint32_t(1)); }); })});
}
// function 109140
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value K0_87591 = c[0]; 
Value K2_87592 = ({ const Value t208434[] = {K0_87591}; call(G.onPavement_3141, undefined, t208434, uint32_t(1)); }); Value t_87593 = ({ const Value t208435 = get(K2_87592, NM(450), SITE(131345)); ({ const Value t208436[] = {Value(function(w14503, "", 1, {K2_87592}, 2))}; invoke(t208435, NM(208), SITE(131346), t208436, uint32_t(1)); }); }); Value look7_87594 = ({ const Value t208441 = t_87593; !truthy(t208441) ? t208441 : get(({ Value t208440 = get(K2_87592, NM(646), SITE(131347)); element(t208440, get(({ const Value t208437 = get(K2_87592, NM(500), SITE(131348)); ({ const Value t208438[] = {Value((num(({ Value t208439 = get(t_87593, NM(103), SITE(131349)); add(t208439, get(t_87593, NM(101), SITE(131350))); })) / 2.0))}; invoke(t208437, NM(480), SITE(131351), t208438, uint32_t(1)); }); }), NM(199), SITE(131352))); }), NM(256), SITE(131353)); });
if ((equal(look7_87594, TX(2178)) || equal(look7_87594, TX(13219)))) {
(void)({ const Value t208442[] = {K2_87592, look7_87594}; call(G.fronts10_3374, undefined, t208442, uint32_t(2)); });
} else {
(void)({ const Value t208443 = G.more4_3280; ({ const Value t208444[] = {K2_87592}; invoke(t208443, NM(1483), SITE(131354), t208444, uint32_t(1)); }); });
}
return undefined;
}
// w 109822
Value f14559(double y_87854, double H7_87849) { Globals& G = *now_; 
return ({ const Value t209058[] = {Value(3.4), Value(2.1), Value((y_87854 / H7_87849))}; call(G.mix3_265, undefined, t209058, uint32_t(3)); });
}
// wallart 112457
Value w14757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89248 = c[0]; Value i_89249 = c[1]; Value T6_89250 = c[2]; 
Value P15_89251 = ({ const Value t213209[] = {K2_89248, i_89249, T6_89250}; call(G.PT3_3485, undefined, t213209, uint32_t(3)); }); Value mat5_89252 = ({ const Value t213210[] = {K2_89248}; call(G.near6_3171, undefined, t213210, uint32_t(1)); }); double k_89253 = Jmod(num(get(i_89249, NM(492), SITE(134262))), 3.0); Value bg_89254 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89253);
(void)({ const Value t213211 = P15_89251; ({ const Value t213212[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213213[] = {bg_89254}; call(mat5_89252, undefined, t213213, uint32_t(1)); })}; invoke(t213211, NM(476), SITE(134263), t213212, uint32_t(5)); }); });
(void)({ const Value t213214 = P15_89251; ({ const Value t213215[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213216[] = {G.CREAM5_3483}; call(mat5_89252, undefined, t213216, uint32_t(1)); })}; invoke(t213214, NM(476), SITE(134264), t213215, uint32_t(5)); }); });

(void)({ const Value t213217 = P15_89251; ({ Arr* t213218 = array(2); t213218->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213218, f14758(({ const Value t213219 = K2_89248; ({ const Value t213220[] = {bg_89254, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213219, NM(556), SITE(134265), t213220, uint32_t(3)); }); }), false, mat5_89252)); const Value t213218r = invoke(t213217, NM(562), SITE(134266), t213218->a, uint32_t(t213218->n)); keep(t213218); t213218r; }); });
(void)({ const Value t213221 = P15_89251; ({ Arr* t213222 = array(4); t213222->push(Value(12.0)); t213222->push(Value(4.6)); t213222->push(Value(1.7)); spread(t213222, f14758(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89252)); const Value t213222r = invoke(t213221, NM(349), SITE(134267), t213222->a, uint32_t(t213222->n)); keep(t213222); t213222r; }); });
for (Walk t213223(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213223.next();) { const Value t213224 = listOf(t213223.now()); Value x_89258 = element(t213224, 0.0); Value h4_89259 = element(t213224, 1.0);
(void)({ double t213226 = double(i32(num(add(get(i_89249, NM(492), SITE(134268)), x_89258))) & i32(1023.0)); f3284(K2_89248, P15_89251, x_89258, h4_89259, Value(t213226), ({ const Value t213225[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89252, undefined, t213225, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213227 = P15_89251; ({ Arr* t213228 = array(4); t213228->push(Value((-4.4))); t213228->push(Value(5.2)); t213228->push(Value(1.0)); spread(t213228, f14758(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89252)); const Value t213228r = invoke(t213227, NM(349), SITE(134269), t213228->a, uint32_t(t213228->n)); keep(t213228); t213228r; }); });
(void)({ const Value t213229 = P15_89251; ({ Arr* t213230 = array(2); t213230->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213230, f14758(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89252)); const Value t213230r = invoke(t213229, NM(562), SITE(134270), t213230->a, uint32_t(t213230->n)); keep(t213230); t213230r; }); });
(void)({ const Value t213231 = P15_89251; ({ Arr* t213232 = array(2); t213232->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213232, f14758(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89252)); const Value t213232r = invoke(t213231, NM(562), SITE(134271), t213232->a, uint32_t(t213232->n)); keep(t213232); t213232r; }); });
(void)({ const Value t213233 = P15_89251; ({ Arr* t213234 = array(2); t213234->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213234, f14758(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89252)); const Value t213234r = invoke(t213233, NM(562), SITE(134272), t213234->a, uint32_t(t213234->n)); keep(t213234); t213234r; }); });
(void)({ const Value t213235 = P15_89251; ({ const Value t213236[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213237[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89252, undefined, t213237, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89251, NM(302), SITE(134273))))))}; invoke(t213235, NM(210), SITE(134274), t213236, uint32_t(3)); }); });
{ double e_89260 = 0.0;
for (; (e_89260 < 3.0); (e_89260 = (e_89260 + 1.0))) {
{
double x_89261 = (5.0 + (e_89260 * 2.3)); double y_89262 = (1.2 + (double(i32(e_89260) & i32(1.0)) * 0.8));
(void)({ const Value t213239 = P15_89251; ({ Arr* t213240 = array(2); t213240->push(listed({listed({Value((x_89261 - 1.0)), Value(y_89262)}), listed({Value(x_89261), Value((y_89262 + 0.9)), Value((x_89261 + 1.0)), Value(y_89262)}), listed({Value(x_89261), Value((y_89262 - 0.7)), Value((x_89261 - 1.0)), Value(y_89262)})})); spread(t213240, f14758(({ Value t213241 = G.LOUD_3518; element(t213241, Jmod((e_89260 + k_89253), 8.0)); }), false, mat5_89252)); const Value t213240r = invoke(t213239, NM(747), SITE(134275), t213240->a, uint32_t(t213240->n)); keep(t213240); t213240r; }); });
(void)({ const Value t213242 = P15_89251; ({ Arr* t213243 = array(2); t213243->push(listed({listed({Value((x_89261 - 0.9)), Value(y_89262)}), listed({Value((x_89261 - 1.6)), Value((y_89262 + 0.5))}), listed({Value((x_89261 - 1.6)), Value((y_89262 - 0.4))})})); spread(t213243, f14758(({ Value t213244 = G.LOUD_3518; element(t213244, Jmod((e_89260 + k_89253), 8.0)); }), false, mat5_89252)); const Value t213243r = invoke(t213242, NM(562), SITE(134276), t213243->a, uint32_t(t213243->n)); keep(t213243); t213243r; }); });
}
} }
if (truthy(({ const Value t213245[] = {K2_89248}; call(G.day13_3489, undefined, t213245, uint32_t(1)); }))) {
{
(void)({ const Value t213246 = P15_89251; ({ const Value t213247[] = {({ Arr* t213248 = array(3); t213248->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213248->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213248, ({ const Value t213249 = global(NM(122), SITE(134277)); ({ const Value t213250[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14759, "", 2, {}, 2))}; invoke(t213249, NM(123), SITE(134278), t213250, uint32_t(2)); }); })); Value{t213248}; }), ({ const Value t213251[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89252, undefined, t213251, uint32_t(1)); }), Value(1.2)}; invoke(t213246, NM(210), SITE(134279), t213247, uint32_t(3)); }); });
(void)({ const Value t213252[] = {K2_89248, P15_89251, Value(18.8), Value(3.2), ({ const Value t213253[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89252, undefined, t213253, uint32_t(1)); }), ({ const Value t213254[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89252, undefined, t213254, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213252, uint32_t(7)); });
}
}
(void)({ const Value t213255 = P15_89251; ({ const Value t213256[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t213257[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89252, undefined, t213257, uint32_t(1)); }), Value(false)}; invoke(t213255, NM(476), SITE(134280), t213256, uint32_t(6)); }); });
return undefined;
}
// B6 113695
Value w14881(const Call& c) { (void)c;     Value w_90133 = c[0]; Value d_90134 = c[1]; Value h4_90135 = c[2]; Value m3_90136 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_90133, d_90134, h4_90135}), m3_90136});
}
// r4 115619
Value f15046(double i_90648, Value sd_90642) { Globals& G = *now_; 
return ({ const Value t216943[] = {sd_90642, Value(1.0), Value(i_90648)}; call(G.hash_268, undefined, t216943, uint32_t(3)); });
}
// old 116118
Value w15102(const Call& c) { (void)c;     Value r4_91013 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91013))));
}
// function 116209
Value w15118(const Call& c) { (void)c;     Value p_91059 = c[0]; Value i_91060 = c[1]; 
return (equal(i_91060, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91059);
}
// function 116606
Value w15167(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_91255 = c.fn->held_()[0]; const double k_91259 = num(c.fn->held_()[1]); const Value seed2_91256 = c.fn->held_()[2]; const double b_91258 = num(c.fn->held_()[3]);  Value e_91260 = c[0]; Value j_91261 = c[1]; 
return ({ const Value t218339 = ({ const Value t218335 = get(sq_91255, NM(663), SITE(137088)); ({ const Value t218336[] = {Value(function(w15168, "", 1, {e_91260}, 2))}; invoke(t218335, NM(73), SITE(137089), t218336, uint32_t(1)); }); }); !truthy(t218339) ? t218339 : Value((k_91259 == ({ double t218338 = ((num(j_91261) * 20.0) + 5.0); (t218338 + (2.0 * std::floor((5.0 * num(({ const Value t218337[] = {seed2_91256, add(Value(7460.0), j_91261), Value(b_91258)}; call(G.hash_268, undefined, t218337, uint32_t(3)); })))))); }))); });
}
// r4 117087
Value f15202(double i_91350, Value sd_91345) { Globals& G = *now_; 
return ({ const Value t218440[] = {sd_91345, Value(80.0), Value(i_91350)}; call(G.hash_268, undefined, t218440, uint32_t(3)); });
}
// more 117430
Value w15211(const Call& c) { (void)c;     Value K2_91386 = c[0]; Value Q6_91387 = c[1]; Value U2_91388 = c[2]; 
return f3499(K2_91386, Q6_91387, 57.4, U2_91388);
}
// get 118385
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value t_91461 = c[0]; Value k_91462 = c[1]; 
return (equal(k_91462, get(global(NM(2519), SITE(137334)), NM(3335), SITE(137335))) ? Value(function(w15246, "", 0, {}, 2)) : G.NOTHING_3724);
}
// bigdome 121076
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92353 = c[0]; Value i_92354 = c[1]; Value T6_92355 = c[2]; 
Value P15_92356 = ({ const Value t221101[] = {K2_92353, i_92354, T6_92355}; call(G.begin2_3838, undefined, t221101, uint32_t(3)); }); Value mat5_92357 = ({ const Value t221102[] = {K2_92353, T6_92355}; call(G.matOf_3855, undefined, t221102, uint32_t(2)); }); const Value t221103 = K2_92353; needObject(t221103); Value c2_92358 = get(t221103, NM(186), SITE(138714)); Value L5_92359 = get(t221103, NM(207), SITE(138715)); double R6_92360 = 52.0; Value r4_92361 = get(T6_92355, NM(61), SITE(138716));
(void)f3718(K2_92353, P15_92356, Value(0.0), Value(R6_92360), made(SHAPE(2194), {mat5_92357, get(i_92354, NM(492), SITE(138717)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92362 = 0.0;
for (; (e_92362 < 7.0); (e_92362 = (e_92362 + 1.0))) {
{
double x_92363 = ({ double t221106 = ((e_92362 - 3.0) * 12.0); (t221106 + (4.0 * (num(({ const Value t221105[] = {Value(e_92362)}; call(r4_92361, undefined, t221105, uint32_t(1)); })) - 0.5))); }); double h4_92364 = (12.0 + ({ double t221108 = (20.0 * num(({ const Value t221107[] = {Value((e_92362 + 9.0))}; call(r4_92361, undefined, t221107, uint32_t(1)); }))); (t221108 * (1.0 - (std::fabs((e_92362 - 3.0)) / 4.4))); })); double w_92365 = (3.4 + (2.0 * num(({ const Value t221109[] = {Value((e_92362 + 20.0))}; call(r4_92361, undefined, t221109, uint32_t(1)); }))));
(void)({ const Value t221110 = P15_92356; ({ const Value t221111[] = {Value((x_92363 - w_92365)), Value(1.0), Value((2.0 * w_92365)), Value(h4_92364), ({ const Value t221112[] = {({ Value t221113 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221113, Jmod(e_92362, 3.0)); })}; call(mat5_92357, undefined, t221112, uint32_t(1)); })}; invoke(t221110, NM(476), SITE(138718), t221111, uint32_t(5)); }); });
if (less(get(P15_92356, NM(302), SITE(138719)), Value(0.7), 1)) {
{ double y_92366 = 3.0;
for (; (y_92366 < (h4_92364 - 1.0)); (void)(y_92366 = (y_92366 + 3.4))) {
{ double q2_92367 = (-1.0);
for (; (q2_92367 <= 1.0); (q2_92367 = (q2_92367 + 1.0))) {
{
(void)({ const Value t221119 = ({ const Value t221116[] = {K2_92353, ({ const Value t221117[] = {({ Value t221118 = get(i_92354, NM(492), SITE(138720)); add(t221118, Value(e_92362)); }), Value(double(i32(y_92366) | i32(0.0))), Value((q2_92367 + 2.0))}; call(G.hash_268, undefined, t221117, uint32_t(3)); })}; call(G.pane7_3173, undefined, t221116, uint32_t(2)); }); set(c2_92358, NM(27), t221119, SITE(138721)); t221119; });
(void)({ const Value t221120 = c2_92358; ({ const Value t221121[] = {({ const Value t221122 = P15_92356; ({ const Value t221123[] = {Value(((x_92363 + ((q2_92367 * w_92365) * 0.6)) - 0.7))}; invoke(t221122, NM(477), SITE(138722), t221123, uint32_t(1)); }); }), ({ const Value t221124 = P15_92356; ({ const Value t221125[] = {Value((y_92366 + 1.8))}; invoke(t221124, NM(560), SITE(138723), t221125, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92356, NM(302), SITE(138724))))), Value((1.7 * num(get(P15_92356, NM(302), SITE(138725)))))}; invoke(t221120, NM(46), SITE(138726), t221121, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221126(listed({Value(((-R6_92360) - 15.0)), Value((R6_92360 + 15.0))})); t221126.next();) { Value x_92368 = t221126.now();
(void)f3718(K2_92353, P15_92356, x_92368, Value(13.0), made(SHAPE(2195), {mat5_92357, add(get(i_92354, NM(492), SITE(138727)), x_92368), Value(0.66)}));
}
return undefined;
}
// add11 122155
Value f15538(Value e_93033, Value c2_93025, Value at19_93028) { 
(void)({ const Value t222417 = e_93033; ({ const Value t222418[] = {Value(function(w15539, "", 2, {c2_93025, at19_93028}, 2))}; invoke(t222417, NM(21), SITE(139395), t222418, uint32_t(1)); }); });
(void)({ const Value t222419 = c2_93025; invoke(t222419, NM(277), SITE(139396), nullptr, uint32_t(0)); });
return undefined;
}
// rail 123317
Value w15582(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93262 = c[0]; Value P15_93263 = c[1]; Value r4_93264 = c[2]; Value i_93265 = c[3]; Value G22_93266 = c[4]; Value X_93267 = c[5]; 
double n3_93268 = ((std::fabs(num(i_93265)) * 4.0) + 9.0);
if (less(({ const Value t222762[] = {Value(1.0)}; call(r4_93264, undefined, t222762, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t222763[] = {K2_93262, P15_93263, Value(0.0), G22_93266, Value(n3_93268), X_93267, Value((7.0 + double(i32((num(({ const Value t222764[] = {Value(2.0)}; call(r4_93264, undefined, t222764, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3984, undefined, t222763, uint32_t(8)); });
} else {
(void)({ const Value t222765[] = {K2_93262, X_93267, G22_93266, Value(function(w15583, "", 0, {K2_93262, P15_93263, G22_93266, Value(n3_93268), X_93267, r4_93264}, 2)), Value(function(w15584, "", 0, {K2_93262, P15_93263, G22_93266, Value(n3_93268), X_93267, r4_93264}, 2))}; call(G.pair2_3986, undefined, t222765, uint32_t(5)); });
}
return undefined;
}
// goes 124174
Value w15621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93433 = c[0]; Value X_93434 = c[1]; Value z_93435 = c[2]; Value seed2_93436 = c[3]; Value len3_93437 = c[4]; Value v_93438 = c[5]; Value t223029 = c[6]; if (t223029.undef()) t223029 = Value(object()); Value o_93439 = t223029; Value f3_93440 = c[7]; 
double dir_93441 = (less(({ const Value t223030[] = {seed2_93436, Value(31.0)}; call(G.hash_268, undefined, t223030, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223033 = listOf(({ const Value t223031[] = {get(K2_93433, NM(502), SITE(139701)), v_93438, len3_93437, Value((num(({ const Value t223032[] = {seed2_93436, Value(32.0)}; call(G.hash_268, undefined, t223032, uint32_t(2)); })) * num(len3_93437))), Value(4.0)}; call(G.way_3955, undefined, t223031, uint32_t(5)); })); Value u_93442 = element(t223033, 0.0); Value a2_93443 = element(t223033, 1.0); Value k_93444 = ({ const Value t223034 = K2_93433; ({ const Value t223035[] = {seed2_93436}; invoke(t223034, NM(631), SITE(139702), t223035, uint32_t(1)); }); });
if (less(a2_93443, Value(0.02), 0)) {
return undefined;
}
Value c2_93445 = get(K2_93433, NM(186), SITE(139703)); Value g_93446 = get(c2_93445, NM(30), SITE(139704));
(void)({ const double t223036 = (num(g_93446) * num(a2_93443)); set(c2_93445, NM(30), Value(t223036), SITE(139705)); t223036; });
if (truthy(f3_93440)) {
(void)({ const Value t223037[] = {add(X_93434, Value((dir_93441 * num(u_93442)))), Value(dir_93441), u_93442}; call(f3_93440, undefined, t223037, uint32_t(3)); });
} else {
(void)({ const Value t223038 = K2_93433; ({ const Value t223039[] = {add(X_93434, Value((dir_93441 * num(u_93442)))), z_93435, ({ Obj* t223040 = object(4); copyInto(t223040, k_93444); t223040->put(NM(370), Value(dir_93441)); t223040->put(NM(496), Value(((num(u_93442) / 0.72) * M_PI))); copyInto(t223040, o_93439); Value{t223040}; })}; invoke(t223038, NM(505), SITE(139706), t223039, uint32_t(3)); }); });
}
(void)({ const Value t223041 = g_93446; set(c2_93445, NM(30), t223041, SITE(139707)); t223041; });
return undefined;
}
// reflect 125743
Value w15710(const Call& c) { (void)c;     Value K2_94145 = c[0]; Value P15_94146 = c[1]; Value l_94147 = c[2]; Value q2_94148 = c[3]; Value t225161 = c[4]; if (t225161.undef()) t225161 = Value(0.42); Value al_94149 = t225161; 
const Value t225162 = K2_94145; needObject(t225162); Value c2_94150 = get(t225162, NM(186), SITE(140790));
(void)({ const Value t225163 = c2_94150; invoke(t225163, NM(35), SITE(140791), nullptr, uint32_t(0)); });
(void)({ const Value t225170 = ({ const Value t225164 = K2_94145; ({ const Value t225165[] = {({ const Value t225166 = K2_94145; ({ const Value t225167[] = {({ const Value t225168 = get(K2_94145, NM(207), SITE(140792)); ({ const Value t225169[] = {q2_94148}; invoke(t225168, NM(193), SITE(140793), t225169, uint32_t(1)); }); }), get(get(K2_94145, NM(207), SITE(140794)), NM(579), SITE(140795)), Value(0.35)}; invoke(t225166, NM(556), SITE(140796), t225167, uint32_t(3)); }); }), al_94149}; invoke(t225164, NM(555), SITE(140797), t225165, uint32_t(2)); }); }); set(c2_94150, NM(27), t225170, SITE(140798)); t225170; });
(void)({ const Value t225171 = c2_94150; invoke(t225171, NM(119), SITE(140799), nullptr, uint32_t(0)); });
for (Walk t225172(l_94147); t225172.next();) { const Value t225173 = listOf(t225172.now()); Value a2_94151 = element(t225173, 0.0); Value w_94152 = element(t225173, 1.0); Value h4_94153 = element(t225173, 2.0);
{ double e_94154 = 0.0;
for (; (e_94154 < 7.0); (e_94154 = (e_94154 + 1.0))) {
{
double y_94155 = (({ double t225175 = ((-num(h4_94153)) * 0.5); (t225175 * (e_94154 + 0.4)); }) / 7.0); Value x_94156 = add(a2_94151, Value(({ double t225177 = (0.22 * num(w_94152)); (t225177 * std::sin(({ double t225176 = (num(get(K2_94145, NM(502), SITE(140800))) * 1.1); (t225176 + (e_94154 * 1.9)); }))); }))); double W9_94157 = (num(w_94152) * (1.0 - (e_94154 * 0.08)));
(void)({ const Value t225178 = c2_94150; ({ const Value t225179[] = {({ const Value t225180 = P15_94146; ({ const Value t225181[] = {Value((num(x_94156) - (W9_94157 / 2.0)))}; invoke(t225180, NM(477), SITE(140801), t225181, uint32_t(1)); }); }), ({ const Value t225182 = P15_94146; ({ const Value t225183[] = {Value(y_94155)}; invoke(t225182, NM(560), SITE(140802), t225183, uint32_t(1)); }); }), Value((W9_94157 * num(get(P15_94146, NM(302), SITE(140803))))), Value(Jmax(0.7, ({ double t225184 = (num(h4_94153) * 0.042); (t225184 * num(get(P15_94146, NM(302), SITE(140804)))); })))}; invoke(t225178, NM(120), SITE(140805), t225179, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225185 = c2_94150; invoke(t225185, NM(204), SITE(140806), nullptr, uint32_t(0)); });
(void)({ const Value t225186 = c2_94150; invoke(t225186, NM(40), SITE(140807), nullptr, uint32_t(0)); });
return undefined;
}
// monkwalk 126446
Value w15776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94561 = c[0]; Value q2_94562 = c[1]; Value T6_94563 = c[2]; 
bool still13_94564 = less(({ const Value t226237 = T6_94563; ({ const Value t226238[] = {Value(4.0)}; invoke(t226237, NM(61), SITE(141398), t226238, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94565 = Value(function(w15777, "one11", 3, {K2_94561, q2_94562, Value(still13_94564), T6_94563}, 2));
if (still13_94564) { (void)({ Value t226241 = get(q2_94562, NM(103), SITE(141399)); f15777(t226241, Value((less(({ const Value t226239 = T6_94563; ({ const Value t226240[] = {Value(1.0)}; invoke(t226239, NM(61), SITE(141400), t226240, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94561, q2_94562, still13_94564, T6_94563); });
 } else { (void)({ const Value t226242[] = {K2_94561, get(q2_94562, NM(103), SITE(141401)), get(q2_94562, NM(493), SITE(141402)), get(q2_94562, NM(495), SITE(141403)), Value(44.0), Value(0.9), Value(object()), one11_94565}; call(G.goes_4016, undefined, t226242, uint32_t(8)); });
 }
return undefined;
}
// deerpark 126913
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94910 = c[0]; Value q2_94911 = c[1]; Value T6_94912 = c[2]; 
double n3_94913 = (3.0 + double(i32((num(({ const Value t227301 = T6_94912; ({ const Value t227302[] = {Value(1.0)}; invoke(t227301, NM(61), SITE(142018), t227302, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_94916 = 0.0;
for (; (j_94916 < n3_94913); (j_94916 = (j_94916 + 1.0))) {
(void)({ const Value t227304 = K2_94910; ({ const Value t227305[] = {TX(13802), ({ Value t227306 = get(q2_94911, NM(103), SITE(142019)); add(t227306, Value(((j_94916 - (n3_94913 / 2.0)) * 1.9))); }), Value(({ Value t227307 = get(q2_94911, NM(493), SITE(142020)); (num(t227307) - (0.4 * double(i32(j_94916) & i32(1.0)))); })), made(SHAPE(2229), {Value((truthy(double(i32(j_94916) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t227308 = T6_94912; ({ const Value t227309[] = {Value((5.0 + j_94916))}; invoke(t227308, NM(61), SITE(142021), t227309, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_94916, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t227310 = (num(get(K2_94910, NM(502), SITE(142022))) * 3.0); (t227310 + j_94916); }))})}; invoke(t227304, NM(1152), SITE(142023), t227305, uint32_t(4)); }); });
} }
(void)({ const Value t227311 = K2_94910; ({ const Value t227312[] = {add(add(get(q2_94911, NM(103), SITE(142024)), Value((n3_94913 * 0.95))), Value(0.6)), get(q2_94911, NM(493), SITE(142025)), ({ Obj* t227313 = object(3); copyInto(t227313, ({ const Value t227314 = K2_94910; ({ const Value t227315[] = {get(q2_94911, NM(495), SITE(142026))}; invoke(t227314, NM(631), SITE(142027), t227315, uint32_t(1)); }); })); t227313->put(NM(361), TX(530)); t227313->put(NM(370), Value((-1.0))); Value{t227313}; })}; invoke(t227311, NM(505), SITE(142028), t227312, uint32_t(3)); }); });
Value P15_94914 = ({ const Value t227316[] = {K2_94910, T6_94912}; call(G.at11_4051, undefined, t227316, uint32_t(2)); }); Value f3_94915 = ({ const Value t227317[] = {K2_94910}; call(G.near6_3171, undefined, t227317, uint32_t(1)); });
(void)({ const Value t227318 = P15_94914; ({ const Value t227319[] = {Value((n3_94913 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t227320[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_94915, undefined, t227320, uint32_t(1)); })}; invoke(t227318, NM(476), SITE(142029), t227319, uint32_t(5)); }); });
(void)({ const Value t227321 = P15_94914; ({ const Value t227322[] = {TX(13806), Value((n3_94913 + 1.5)), Value(0.9), Value(0.3), ({ const Value t227323[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_94915, undefined, t227323, uint32_t(1)); })}; invoke(t227321, NM(39), SITE(142030), t227322, uint32_t(5)); }); });
(void)({ const Value t227324 = P15_94914; ({ const Value t227325[] = {listed({listed({listed({Value((n3_94913 + 1.5)), Value(0.0)}), listed({Value((n3_94913 + 1.5)), Value(0.8)})})}), ({ const Value t227326[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_94915, undefined, t227326, uint32_t(1)); }), Value(1.0)}; invoke(t227324, NM(210), SITE(142031), t227325, uint32_t(3)); }); });
return undefined;
}
// at 128381
Value w15942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95384 = c[0]; Value t228329 = c[1]; if (t228329.undef()) t228329 = Value(object()); Value o_95385 = t228329; 
double u_95386 = ({ double t228330 = (num(s2_95384) - num(get(self, NM(486), SITE(142545)))); (t228330 / G.STEP9_4130); });
double n3_95387 = std::floor(u_95386);
if (less(Value((n3_95387 + 2.0)), get(self, NM(126), SITE(142546)), 1)) {
(void)({ const Value t228331 = self; ({ const Value t228332[] = {Value((n3_95387 + 60.0))}; invoke(t228331, NM(1544), SITE(142547), t228332, uint32_t(1)); }); });
}
if (less(Value(n3_95387), get(self, NM(302), SITE(142548)), 2)) {
(void)({ const Value t228333 = self; ({ const Value t228334[] = {Value((n3_95387 - 60.0))}; invoke(t228333, NM(158), SITE(142549), t228334, uint32_t(1)); }); });
}
(void)(u_95386 = (u_95386 - n3_95387));
Value i_95388 = add(Value(n3_95387), get(self, NM(171), SITE(142550)));
(void)({ const Value t228339 = ({ Value t228338 = element(get(self, NM(477), SITE(142551)), i_95388); add(t228338, Value(({ double t228337 = ({ Value t228336 = ({ Value t228335 = get(self, NM(477), SITE(142552)); element(t228335, add(i_95388, Value(1.0))); }); (num(t228336) - num(element(get(self, NM(477), SITE(142553)), i_95388))); }); (t228337 * u_95386); }))); }); set(o_95385, NM(7), t228339, SITE(142554)); t228339; });
(void)({ const Value t228344 = ({ Value t228343 = element(get(self, NM(867), SITE(142555)), i_95388); add(t228343, Value(({ double t228342 = ({ Value t228341 = ({ Value t228340 = get(self, NM(867), SITE(142556)); element(t228340, add(i_95388, Value(1.0))); }); (num(t228341) - num(element(get(self, NM(867), SITE(142557)), i_95388))); }); (t228342 * u_95386); }))); }); set(o_95385, NM(493), t228344, SITE(142558)); t228344; });
(void)({ const Value t228349 = ({ Value t228348 = element(get(self, NM(1502), SITE(142559)), i_95388); add(t228348, Value(({ double t228347 = ({ Value t228346 = ({ Value t228345 = get(self, NM(1502), SITE(142560)); element(t228345, add(i_95388, Value(1.0))); }); (num(t228346) - num(element(get(self, NM(1502), SITE(142561)), i_95388))); }); (t228347 * u_95386); }))); }); set(o_95385, NM(60), t228349, SITE(142562)); t228349; });
(void)({ const Value t228350 = element(get(self, NM(1195), SITE(142563)), i_95388); set(o_95385, NM(152), t228350, SITE(142564)); t228350; });
if (truthy(get(self, NM(1746), SITE(142565)))) {
{
double b_95389 = ({ double t228355 = ({ double t228354 = ({ double t228353 = ({ double t228352 = ((-0.5) * num(({ Value t228351 = get(self, NM(1195), SITE(142566)); element(t228351, add(i_95388, Value(1.0))); }))); (t228352 * G.STEP9_4130); }); (t228353 * G.STEP9_4130); }); (t228354 * u_95386); }); (t228355 * (1.0 - u_95386)); });
(void)({ const Value t228356 = o_95385; const Value t228358 = get(t228356, NM(7), SITE(142567)); const Value t228359 = add(t228358, Value((std::cos(num(get(o_95385, NM(60), SITE(142568)))) * b_95389))); set(t228356, NM(7), t228359, SITE(142569)); t228359; });
(void)({ const Value t228360 = o_95385; const Value t228362 = get(t228360, NM(493), SITE(142570)); const Value t228363 = add(t228362, Value((std::sin(num(get(o_95385, NM(60), SITE(142571)))) * b_95389))); set(t228360, NM(493), t228363, SITE(142572)); t228363; });
}
}
(void)({ const Value t228366 = ({ const Value t228364 = get(self, NM(4), SITE(142573)); ({ const Value t228365[] = {s2_95384}; invoke(t228364, NM(42), SITE(142574), t228365, uint32_t(1)); }); }); set(o_95385, NM(8), t228366, SITE(142575)); t228366; });
return o_95385;
}
// dim5 129530
Value w16039(const Call& c) { (void)c;     Value c2_95795 = c[0]; Value k_95796 = c[1]; 
return listed({Value((num(element(c2_95795, 0.0)) * num(k_95796))), Value((num(element(c2_95795, 1.0)) * num(k_95796))), Value((num(element(c2_95795, 2.0)) * num(k_95796)))});
}
// onEnd 130989
Value w16126(const Call& c) { (void)c;     Value l_96306 = c[0]; Value s2_96307 = c[1]; Value o_96308 = c[2]; Value y_96309 = c[3]; Value w_96310 = c[4]; Value h4_96311 = c[5]; Value c2_96312 = c[6]; Value t229757 = c[7]; if (t229757.undef()) t229757 = Value(0.05); Value z_96313 = t229757; 
return ({ const Value t229758 = l_96306; ({ const Value t229759[] = {made(SHAPE(2244), {s2_96307, o_96308, y_96309, w_96310, h4_96311, c2_96312, z_96313})}; invoke(t229758, NM(2), SITE(143533), t229759, uint32_t(1)); }); });
}
// cane2 133447
Value f16307(Value X_97468, double d_97469, double h4_97470, double lean6_97471, Value K2_97441, Value bam_97446) { Globals& G = *now_; if (missing(lean6_97471)) lean6_97471 = 0.0; 
(void)({ const Value t231652 = K2_97441; ({ const Value t231653[] = {listed({listed({Value((num(X_97468) - 0.04)), Value(0.0), Value(d_97469)}), listed({add(X_97468, Value(0.04)), Value(0.0), Value(d_97469)}), listed({add(add(X_97468, Value(0.04)), Value(lean6_97471)), Value(h4_97470), Value(d_97469)}), listed({Value(((num(X_97468) - 0.04) + lean6_97471)), Value(h4_97470), Value(d_97469)})}), bam_97446}; invoke(t231652, NM(169), SITE(144539), t231653, uint32_t(2)); }); });
(void)({ const Value t231654 = K2_97441; ({ const Value t231655[] = {listed({listed({X_97468, Value(0.0), Value((d_97469 - 0.04))}), listed({X_97468, Value(0.0), Value((d_97469 + 0.04))}), listed({add(X_97468, Value(lean6_97471)), Value(h4_97470), Value((d_97469 + 0.04))}), listed({add(X_97468, Value(lean6_97471)), Value(h4_97470), Value((d_97469 - 0.04))})}), ({ const Value t231656[] = {bam_97446, Value(0.8)}; call(G.dim10_4378, undefined, t231656, uint32_t(2)); })}; invoke(t231654, NM(169), SITE(144540), t231655, uint32_t(2)); }); });
return undefined;
}
// rope 133507
Value w16319(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value lime_97445 = c.fn->held_()[1]; const Value a2_97442 = c.fn->held_()[2]; const Value b_97443 = c.fn->held_()[3]; const Value g_97444 = c.fn->held_()[4]; const Value S44_97447 = c.fn->held_()[5]; const Value bam_97446 = c.fn->held_()[6];  Value A3_97532 = c[0]; Value B14_97533 = c[1]; 
return f16304(A3_97532, B14_97533, 4.2, Value(function(w16320, "", 3, {K2_97441, lime_97445, bam_97446}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// function 135405
Value w16411(const Call& c) { Globals& G = *now_; (void)c;     Value k_98004 = c[0]; 
return element(G.BAR_4455, k_98004);
}
// over 135906
Value w16473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98272 = c[0]; Value s2_98273 = c[1]; Value z_98274 = c[2]; 
double q2_98275 = 0.0;
for (Walk t233836(get(M7_98272, NM(102), SITE(145807))); t233836.next();) { Value h4_98276 = t233836.now();
{
double d_98277 = (({ double t233837 = (num(s2_98273) - num(get(h4_98276, NM(60), SITE(145808)))); Jmin(t233837, (num(get(h4_98276, NM(129), SITE(145809))) - num(s2_98273))); }) + 18.0);
if (((d_98277 <= 0.0) || less(z_98274, add(get(h4_98276, NM(64), SITE(145810)), Value(60.0)), 1))) {
continue;
}
double u_98278 = Jmin(1.0, (num(z_98274) / num(get(h4_98276, NM(64), SITE(145811))))); double arch4_98279 = (equal(get(h4_98276, NM(83), SITE(145812)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_98278) * u_98278)))) : (1.0 - ((0.28 * u_98278) * u_98278)));
(void)(q2_98275 = ({ double t233839 = q2_98275; Jmax(t233839, ((5.0 + (({ double t233838 = (num(get(h4_98276, NM(227), SITE(145813))) * arch4_98279); (t233838 * (1.0 - std::exp(((-d_98277) / (equal(get(h4_98276, NM(83), SITE(145814)), TX(2295)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_98275);
}
// function 136173
Value w16534(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98569 = c.fn->held_()[0]; const Value h4_98551 = c.fn->held_()[1]; const Value F6_98556 = c.fn->held_()[2]; const Value side8_98577 = c.fn->held_()[3];  Value s2_98580 = c[0]; 
return ({ const Value t234444 = lats_98569; ({ const Value t234445[] = {Value(function(w16535, "", 1, {h4_98551, F6_98556, s2_98580, side8_98577, self}, 2))}; invoke(t234444, NM(16), SITE(146140), t234445, uint32_t(1)); }); });
}
// o 136235
Value w16545(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_98663 = c.fn->held_()[0]; const Value z_98664 = c.fn->held_()[1];  Value q2_98684 = c[0]; 
return ({ const Value t234486 = self; ({ const Value t234487[] = {side8_98663, q2_98684, z_98664}; invoke(t234486, NM(677), SITE(146151), t234487, uint32_t(3)); }); });
}
// lock 136264
Value w16550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98707 = c[0]; Value q2_98708 = c[1]; 
const Value t234511 = k_98707; needObject(t234511); Value sc_98709 = get(t234511, NM(1245), SITE(146164)); Value L5_98710 = get(t234511, NM(207), SITE(146165)); Value F6_98711 = get(t234511, NM(586), SITE(146166)); Value pt_98712 = get(t234511, NM(3428), SITE(146167)); Value band7_98713 = get(t234511, NM(417), SITE(146168)); Value across4_98714 = get(t234511, NM(497), SITE(146169)); Value line10_98715 = get(t234511, NM(49), SITE(146170)); Value fine2_98716 = get(t234511, NM(285), SITE(146171)); Value out10_98717 = get(t234511, NM(143), SITE(146172)); Value S03_98718 = get(t234511, NM(3429), SITE(146173)); Value S110_98719 = get(t234511, NM(3430), SITE(146174)); double a2_98720 = Jmax(num(get(q2_98708, NM(60), SITE(146175))), num(S03_98718)); double b_98721 = Jmin(num(get(q2_98708, NM(129), SITE(146176))), num(S110_98719)); double H7_98722 = 6.2; Value l_98723 = ({ const Value t234512[] = {Value(a2_98720), Value(b_98721), Value((truthy(fine2_98716) ? 12.0 : 36.0))}; call(line10_98715, undefined, t234512, uint32_t(3)); }); bool glass3_98724 = equal(get(q2_98708, NM(83), SITE(146177)), TX(273)); double l0_98725 = (-8.2); Value r0_98726 = Value(function(w16551, "r0", 1, {}, 2)); Value at19_98727 = Value(function(w16552, "at19", 3, {pt_98712}, 2));
if ((b_98721 <= a2_98720)) {
return undefined;
}
(void)({ const Value t234513[] = {l_98723, Value(l0_98725), Value(H7_98722), r0_98726, Value(H7_98722), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_98713, undefined, t234513, uint32_t(7)); });
(void)({ const Value t234514[] = {l_98723, Value(function(w16553, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98713, undefined, t234514, uint32_t(7)); });
(void)({ const Value t234515[] = {l_98723, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98713, undefined, t234515, uint32_t(7)); });
(void)({ const Value t234516[] = {l_98723, Value((-6.3)), Value(0.22), Value(l0_98725), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98713, undefined, t234516, uint32_t(7)); });
(void)({ const Value t234517[] = {l_98723, Value(function(w16554, "", 1, {}, 2)), Value(0.02), Value(function(w16555, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98713, undefined, t234517, uint32_t(7)); });
(void)({ const Value t234518[] = {l_98723, Value(function(w16556, "", 1, {}, 2)), Value(0.0), Value(function(w16557, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98713, undefined, t234518, uint32_t(7)); });
(void)({ const Value t234519[] = {l_98723, Value(function(w16558, "", 1, {}, 2)), Value(0.2), r0_98726, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98713, undefined, t234519, uint32_t(7)); });
if (truthy(fine2_98716)) {
{
Value G22_98738 = get(q2_98708, NM(1710), SITE(146178));
{ double i_98739 = 0.0;
for (; ({ double t234521 = (i_98739 + 1.0); less(Value(t234521), lengthOf(G22_98738, SITE(146179)), 0); }); (i_98739 = (i_98739 + 1.0))) {
{
double x_98740 = Jmax(a2_98720, num(add(element(G22_98738, i_98739), Value(1.1)))); double y_98741 = Jmin(b_98721, (num(element(G22_98738, (i_98739 + 1.0))) - 1.1));
if (((y_98741 - x_98740) > 0.5)) {
for (Walk t234522(listed({Value(1.02), Value(1.47)})); t234522.next();) { Value h4_98742 = t234522.now();
(void)({ const Value t234523[] = {({ const Value t234524[] = {Value(x_98740), Value(y_98741), Value(12.0)}; call(line10_98715, undefined, t234524, uint32_t(3)); }), Value((-6.4)), h4_98742, Value((-6.4)), add(h4_98742, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_98713, undefined, t234523, uint32_t(7)); });
}
}
}
} }
{ Box* s2_98743 = box(Value((std::ceil((a2_98720 / 2.4)) * 2.4)));
for (bool t234525 = false;; t234525 = true) { if (t234525) { s2_98743 = box(s2_98743->v); (void)(s2_98743->v = add(s2_98743->v, Value(2.4)));
 } if (!less(s2_98743->v, Value(b_98721), 0)) break;
if (((({ Value t234526 = s2_98743->v; less(t234526, element(G22_98738, 0.0), 1); }) && ({ Value t234529 = s2_98743->v; less(t234529, ({ const Value t234527 = G22_98738; ({ const Value t234528[] = {Value((-1.0))}; invoke(t234527, NM(81), SITE(146180), t234528, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t234530 = G22_98738; ({ const Value t234531[] = {Value(function(w16559, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98743), 0)}, 2))}; invoke(t234530, NM(73), SITE(146181), t234531, uint32_t(1)); }); })))) {
(void)({ const Value t234532 = sc_98709; ({ const Value t234533[] = {L5_98710, ({ const Value t234534[] = {s2_98743->v}; call(F6_98711, undefined, t234534, uint32_t(1)); }), at19_98727, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t234532, NM(1097), SITE(146182), t234533, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_98724) {
{
(void)({ const Value t234535[] = {l_98723, Value((l0_98725 - 0.06)), Value(0.0), Value((l0_98725 - 0.06)), Value(H7_98722), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98713, undefined, t234535, uint32_t(7)); });
(void)({ const Value t234536[] = {l_98723, Value(function(w16560, "", 1, {r0_98726}, 2)), Value(0.0), Value(function(w16561, "", 1, {r0_98726}, 2)), Value(H7_98722), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98713, undefined, t234536, uint32_t(7)); });
for (Walk t234537(listed({get(q2_98708, NM(60), SITE(146183)), get(q2_98708, NM(129), SITE(146184))})); t234537.next();) { Value s2_98747 = t234537.now();
if ((less(s2_98747, S03_98718, 3) && less(s2_98747, S110_98719, 0))) {
{
Value f3_98748 = ({ const Value t234538[] = {s2_98747}; call(F6_98711, undefined, t234538, uint32_t(1)); }); Value c2_98749 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t234539[] = {s2_98747, Value((-8.7)), add(f16551(f3_98748), Value(0.5)), Value(6.04), Value(7.2), c2_98749, Value(18.0)}; call(across4_98714, undefined, t234539, uint32_t(7)); });
(void)({ const Value t234540[] = {s2_98747, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_98749, Value(18.0)}; call(across4_98714, undefined, t234540, uint32_t(7)); });
(void)({ const Value t234541[] = {s2_98747, Value((num(f16551(f3_98748)) - 0.04)), add(f16551(f3_98748), Value(0.5)), Value((-0.1)), Value(6.1), c2_98749, Value(18.0)}; call(across4_98714, undefined, t234541, uint32_t(7)); });
(void)({ const Value t234542 = _Moon_98248->v; ({ const Value t234543[] = {({ const Value t234544 = _Moon_98248->v; ({ const Value t234545[] = {f3_98748}; invoke(t234544, NM(3432), SITE(146185), t234545, uint32_t(1)); }); }), Value(7.2), Value(function(w16562, "", 4, {L5_98710, pt_98712, f3_98748, c2_98749}, 2))}; invoke(t234542, NM(3434), SITE(146186), t234543, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_98754 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_98755 = (-8.55); Value ro_98756 = Value(function(w16563, "ro", 1, {}, 2)); double roof6_98757 = 7.7;
for (Walk t234546(listed({Value(lo_98755), ro_98756})); t234546.next();) { Value o_98759 = t234546.now();
{
(void)({ const Value t234547[] = {l_98723, o_98759, Value((H7_98722 - 0.1)), o_98759, Value(roof6_98757), W9_98754, Value(3.0)}; call(band7_98713, undefined, t234547, uint32_t(7)); });
(void)({ const Value t234548[] = {l_98723, o_98759, Value((-1.6)), o_98759, Value(1.75), ({ const Value t234549[] = {W9_98754, Value(0.84)}; call(G.dim12_4476, undefined, t234549, uint32_t(2)); }), Value(3.0)}; call(band7_98713, undefined, t234548, uint32_t(7)); });
for (Walk t234550(f3671(q2_98708)); t234550.next();) { Value e_98760 = t234550.now();
{
if ((less(get(e_98760, NM(477), SITE(146187)), S03_98718, 0) || less(get(e_98760, NM(477), SITE(146188)), S110_98719, 3))) {
continue;
}
double x_98761 = ({ Value t234551 = get(e_98760, NM(477), SITE(146189)); (num(t234551) - (num(get(e_98760, NM(997), SITE(146190))) / 2.0)); });
for (Walk t234552((equal(get(e_98760, NM(152), SITE(146191)), TX(610)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_98722)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_98722)})}))); t234552.next();) { const Value t234553 = listOf(t234552.now()); Value v0_98764 = element(t234553, 0.0); Value v1_98765 = element(t234553, 1.0); Value y02_98766 = element(t234553, 2.0); Value y12_98767 = element(t234553, 3.0);
(void)({ const Value t234554[] = {listed({Value(f16564(v0_98764, x_98761, e_98760)), Value(f16564(v1_98765, x_98761, e_98760))}), o_98759, y02_98766, o_98759, y12_98767, W9_98754, Value(3.0)}; call(band7_98713, undefined, t234554, uint32_t(7)); });
}
if (truthy(({ const bool t234555 = equal(get(e_98760, NM(152), SITE(146192)), TX(610)); !t234555 ? Value(t234555) : fine2_98716; }))) {
for (Walk t234556(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t234556.next();) { const Value t234557 = listOf(t234556.now()); Value v_98768 = element(t234557, 0.0); Value i_98769 = element(t234557, 1.0);
{
Value f3_98770 = ({ const Value t234558[] = {Value(f16564(v_98768, x_98761, e_98760))}; call(F6_98711, undefined, t234558, uint32_t(1)); }); Value z_98771 = (equal(Value(kindOf(o_98759)), TX(543)) ? ({ const Value t234559[] = {f3_98770}; call(o_98759, undefined, t234559, uint32_t(1)); }) : o_98759); double n3_98772 = (less(z_98771, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_98769; undefined; });
(void)({ const Value t234560 = L5_98710; ({ const Value t234561[] = {({ const Value t234562[] = {f3_98770, z_98771, Value(1.75)}; call(pt_98712, undefined, t234562, uint32_t(3)); }), ({ const Value t234563[] = {f3_98770, add(z_98771, Value(n3_98772)), Value(1.75)}; call(pt_98712, undefined, t234563, uint32_t(3)); }), ({ const Value t234564[] = {f3_98770, add(z_98771, Value(n3_98772)), Value(4.75)}; call(pt_98712, undefined, t234564, uint32_t(3)); }), ({ const Value t234565[] = {f3_98770, z_98771, Value(4.75)}; call(pt_98712, undefined, t234565, uint32_t(3)); }), ({ const Value t234566[] = {W9_98754, Value(0.6)}; call(G.dim12_4476, undefined, t234566, uint32_t(2)); }), Value(3.0)}; invoke(t234560, NM(1749), SITE(146193), t234561, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t234567[] = {l_98723, Value(lo_98755), Value(roof6_98757), ro_98756, Value(roof6_98757), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_98713, undefined, t234567, uint32_t(7)); });
for (Walk t234568(listed({get(q2_98708, NM(60), SITE(146194)), get(q2_98708, NM(129), SITE(146195))})); t234568.next();) { Value s2_98773 = t234568.now();
if ((less(s2_98773, S03_98718, 3) && less(s2_98773, S110_98719, 0))) {
{
Value f3_98774 = ({ const Value t234569[] = {s2_98773}; call(F6_98711, undefined, t234569, uint32_t(1)); });
(void)({ const Value t234570[] = {s2_98773, Value(lo_98755), f16563(f3_98774), Value(H7_98722), Value(roof6_98757), W9_98754, Value(3.0)}; call(across4_98714, undefined, t234570, uint32_t(7)); });
(void)({ const Value t234571[] = {s2_98773, Value(lo_98755), Value(l0_98725), Value((-1.0)), Value(H7_98722), W9_98754, Value(3.0)}; call(across4_98714, undefined, t234571, uint32_t(7)); });
(void)({ const Value t234572[] = {s2_98773, f16551(f3_98774), f16563(f3_98774), Value((-1.0)), Value(H7_98722), W9_98754, Value(3.0)}; call(across4_98714, undefined, t234572, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t234573 = get(q2_98708, NM(1710), SITE(146196)); ({ const Value t234574[] = {Value(function(w16565, "", 2, {S03_98718, S110_98719, F6_98711, r0_98726, L5_98710, pt_98712, Value(l0_98725), Value(H7_98722), fine2_98716, sc_98709, at19_98727, Value(glass3_98724), q2_98708}, 2))}; invoke(t234573, NM(21), SITE(146197), t234574, uint32_t(1)); }); });
return undefined;
}
// function 136553
Value w16641(const Call& c) { (void)c;   const Value o_99142 = c.fn->held_()[0];  Value f3_99149 = c[0]; 
return add(({ const Value t235091[] = {f3_99149}; call(o_99142, undefined, t235091, uint32_t(1)); }), Value(0.9));
}
// half2 137533
Value w16753(const Call& c) { Globals& G = *now_; (void)c;     Value p_99710 = c[0]; Value a2_99711 = c[1]; Value b_99712 = c[2]; Value keep4_99713 = c[3]; 
Value out10_99714 = Value(array());
{ double i_99717 = 0.0; double j_99718 = (num(lengthOf(p_99710, SITE(147257))) - 1.0);
for (; ({ double t235888 = i_99717; less(Value(t235888), lengthOf(p_99710, SITE(147258)), 0); }); (void)(j_99718 = ({ const double t235886 = i_99717; i_99717 = (t235886 + 1.0); t235886; }))) {
{
double e_99719 = f16754(element(p_99710, j_99718), b_99712, a2_99711, keep4_99713); double f3_99720 = f16754(element(p_99710, i_99717), b_99712, a2_99711, keep4_99713);
if (!((e_99719 >= 0.0) == (f3_99720 >= 0.0))) {
{
double t_99721 = (e_99719 / (e_99719 - f3_99720));
(void)({ const Value t235889 = out10_99714; ({ const Value t235890[] = {listed({({ const Value t235891[] = {element(element(p_99710, j_99718), 0.0), element(element(p_99710, i_99717), 0.0), Value(t_99721)}; call(G.mix3_265, undefined, t235891, uint32_t(3)); }), ({ const Value t235892[] = {element(element(p_99710, j_99718), 1.0), element(element(p_99710, i_99717), 1.0), Value(t_99721)}; call(G.mix3_265, undefined, t235892, uint32_t(3)); })})}; invoke(t235889, NM(2), SITE(147259), t235890, uint32_t(1)); }); });
}
}
if ((f3_99720 >= 0.0)) {
(void)({ const Value t235893 = out10_99714; ({ const Value t235894[] = {element(p_99710, i_99717)}; invoke(t235893, NM(2), SITE(147260), t235894, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_99714, SITE(147261)), Value(2.0), 1) && less(({ const Value t235895[] = {({ const Value t235896[] = {out10_99714}; call(G.area5_4497, undefined, t235896, uint32_t(1)); })}; call(G.abs10_4496, undefined, t235895, uint32_t(1)); }), Value(0.001), 1)) ? out10_99714 : null);
}
// mid22 137631
Value w16765(const Call& c) { (void)c;     Value l_99766 = c[0]; 
return ({ Value t235998 = ({ const Value t235996 = ({ const Value t235995 = l_99766; invoke(t235995, NM(74), SITE(147341), nullptr, uint32_t(0)); }); ({ const Value t235997[] = {Value(function(w16766, "", 2, {}, 2))}; invoke(t235996, NM(78), SITE(147342), t235997, uint32_t(1)); }); }); element(t235998, double(i32(num(lengthOf(l_99766, SITE(147343)))) >> (u32(1.0) & 31))); });
}
// japan 140539
Value w16867(const Call& c) { (void)c;     Value R6_100075 = c[0]; 
return (truthy(get(R6_100075, NM(1758), SITE(147841))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// ready 141264
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100453 = c[0]; 
if (!truthy(({ const Value t237580 = self; ({ const Value t237581[] = {k_100453}; invoke(t237580, NM(1792), SITE(148520), t237581, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100454 = ({ const Value t237582 = self; ({ const Value t237583[] = {k_100453}; invoke(t237582, NM(3476), SITE(148521), t237583, uint32_t(1)); }); });
double n3_100455 = 0.0;
for (Walk t237584(({ const Value t237585 = self; ({ const Value t237586[] = {k_100453}; invoke(t237585, NM(3478), SITE(148522), t237586, uint32_t(1)); }); })); t237584.next();) { Value q2_100456 = t237584.now();
for (Walk t237587(listed({Value((-1.0)), Value(1.0)})); t237587.next();) { Value side8_100457 = t237587.now();
{ double j_100458 = 0.0;
for (; ({ double t237589 = j_100458; less(Value(t237589), lengthOf(D11_100454, SITE(148523)), 0); }); (j_100458 = (j_100458 + 1.0))) {
if (({ Value t237592 = ({ Value t237591 = ({ Value t237590 = get(q2_100456, NM(140), SITE(148524)); element(t237590, (less(side8_100457, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t237591, j_100458); }); equal(t237592, ({ 0.0; undefined; })); })) {
{
if ((n3_100455 == 220.0)) {
return Value(false);
}
(void)({ const Value t237593 = self; ({ const Value t237594[] = {q2_100456, side8_100457, Value(j_100458)}; invoke(t237593, NM(3477), SITE(148525), t237594, uint32_t(3)); }); });
Value p_100459 = get(q2_100456, NM(124), SITE(148526));
if (truthy(({ const Value t237595 = p_100459; !truthy(t237595) ? t237595 : Value(less(element(D11_100454, j_100458), Value(420.0), 0)); }))) {
{
Value o_100460 = ({ Value t237599 = (less(side8_100457, Value(0.0), 0) ? get(p_100459, NM(1784), SITE(148527)) : get(p_100459, NM(1785), SITE(148528))); add(t237599, (((j_100458 == 2.0) && !truthy(get(self, NM(606), SITE(148533)))) ? (!equal(({ const Value t237598[] = {get(self, NM(4), SITE(148531)), get(p_100459, NM(103), SITE(148532))}; call(G.front5_4344, undefined, t237598, uint32_t(2)); }), null) ? ({ const Value t237596[] = {({ const Value t237597[] = {get(self, NM(4), SITE(148529)), get(p_100459, NM(103), SITE(148530))}; call(G.front5_4344, undefined, t237597, uint32_t(2)); })}; call(G.wing3_4343, undefined, t237596, uint32_t(1)); }) : element(D11_100454, j_100458)) : element(D11_100454, j_100458))); });
(void)({ const Value t237600 = self; ({ const Value t237601[] = {q2_100456, side8_100457, Value(j_100458), get(p_100459, NM(103), SITE(148534)), ({ const Value t237602 = self; ({ const Value t237603[] = {p_100459, Value((num(side8_100457) * num(o_100460)))}; invoke(t237602, NM(1807), SITE(148535), t237603, uint32_t(2)); }); }), element(D11_100454, j_100458)}; invoke(t237600, NM(1058), SITE(148536), t237601, uint32_t(6)); }); });
}
}
(n3_100455 = (n3_100455 + 1.0));
}
}
} }
}
}
return Value((n3_100455 == 0.0));
}
// W 141614
Value w17008(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_100759 = c.fn->held_()[0];  Value e_100829 = c[0]; 
return listed({({ Value t238613 = ({ const Value t238612[] = {get(e_100829, NM(103), SITE(149413))}; call(G.toFro3_4719, undefined, t238612, uint32_t(1)); }); add(t238613, Value((0.6 * num(get(e_100829, NM(140), SITE(149414)))))); }), Value(({ double t238615 = (num(side8_100759) * num(({ const Value t238614 = get(e_100829, NM(617), SITE(149415)); !t238614.none() ? t238614 : get(e_100829, NM(493), SITE(149416)); }))); (t238615 + (0.8 * num(get(e_100829, NM(140), SITE(149417))))); }))});
}
// field 141864
Value w17060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101014 = c[0]; 
double S03_101015 = (num(k_101014) * G.WOOD7_4683); Value o_101016 = ({ const Value t238722 = get(self, NM(174), SITE(149560)); ({ const Value t238723[] = {Value(S03_101015), Value(object())}; invoke(t238722, NM(81), SITE(149561), t238723, uint32_t(2)); }); });
return made(SHAPE(2321), {Value(S03_101015), Value(G.WOOD7_4683), get(o_101016, NM(7), SITE(149562)), get(o_101016, NM(8), SITE(149563)), get(o_101016, NM(493), SITE(149564)), Value(array()), get(self, NM(613), SITE(149565)), ({ const Value t238724 = get(self, NM(4), SITE(149566)); ({ const Value t238725[] = {Value((S03_101015 - 700.0)), Value(((S03_101015 + G.WOOD7_4683) + 700.0))}; invoke(t238724, NM(100), SITE(149567), t238725, uint32_t(2)); }); })});
}
// grove 141910
Value w17070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101048 = c[0]; 
Value q2_101049 = ({ const Value t238812 = self; ({ const Value t238813[] = {k_101048}; invoke(t238812, NM(1558), SITE(149631), t238813, uint32_t(1)); }); });
(void)({ const Value t238814 = self; ({ const Value t238815[] = {q2_101049, Value((num(k_101048) * G.WOOD7_4683))}; invoke(t238814, NM(3495), SITE(149632), t238815, uint32_t(2)); }); });
(void)({ const Value t238816 = self; ({ const Value t238817[] = {q2_101049, Value(((num(k_101048) * G.WOOD7_4683) + 100.0))}; invoke(t238816, NM(3495), SITE(149633), t238817, uint32_t(2)); }); });
return ({ const Value t238818 = self; ({ const Value t238819[] = {q2_101049}; invoke(t238818, NM(3496), SITE(149634), t238819, uint32_t(1)); }); });
}
// sg 142379
Value w17156(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_101590 = c.fn->held_()[0]; const Value b_101591 = c.fn->held_()[1]; const Value i_101604 = c.fn->held_()[2]; const Value out10_101581 = c.fn->held_()[3];  Value X_101606 = c[0]; 
if (((less(X_101606, a2_101590, 3) && less(X_101606, b_101591, 0)) && !truthy(({ const Value t239929 = get(self, NM(606), SITE(150544)); !truthy(t239929) ? t239929 : ({ const Value t239927 = get(self, NM(606), SITE(150545)); ({ const Value t239928[] = {X_101606}; invoke(t239927, NM(3502), SITE(150546), t239928, uint32_t(1)); }); }); })))) {
(void)f17152(made(SHAPE(698), {TX(1679), i_101604, X_101606, Value(1.0)}), out10_101581);
}
return undefined;
}
// function 142537
Value w17177(const Call& c) { (void)c;      
return Value(0.0);
}
// tend 143321
Value w17259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102314 = c[0]; Value tex2_102315 = c[1]; Value all6_102316 = c[2]; 
Value q2_102317 = get(self, NM(1750), SITE(152296));
if (!truthy(q2_102317)) {
return undefined;
}
(void)({ const Value t241414 = tex2_102315; set(self, NM(1434), t241414, SITE(152297)); t241414; });
Value A3_102318 = ({ const Value t241415 = tex2_102315; ({ const Value t241416[] = {get(q2_102317, NM(80), SITE(152298))}; invoke(t241415, NM(75), SITE(152299), t241416, uint32_t(1)); }); }); Value g_102319 = get(gl_102314, NM(127), SITE(152300));
if (!truthy(A3_102318)) {
return undefined;
}
if (!truthy(get(self, NM(1494), SITE(152301)))) {
{
(void)({ const Value t241418 = self; Value t241417 = get(t241418, NM(1817), SITE(152302)); if (!truthy(t241417)) { t241417 = Value(array()); set(t241418, NM(1817), t241417, SITE(152303)); } t241417; });
Value i_102321 = ({ const Value t241419 = get(self, NM(1817), SITE(152304)); ({ const Value t241420[] = {Value(function(w17260, "", 1, {self}, 2))}; invoke(t241419, NM(711), SITE(152305), t241420, uint32_t(1)); }); });
Value t_102322 = (less(i_102321, Value(0.0), 0) ? null : element(get(self, NM(1817), SITE(152306)), i_102321));
if (((!truthy(t_102322) || ({ Value t241421 = get(t_102322, NM(4), SITE(152307)); !equal(t241421, get(A3_102318, NM(4), SITE(152308))); })) || ({ Value t241422 = get(t_102322, NM(140), SITE(152309)); !equal(t241422, get(A3_102318, NM(140), SITE(152310))); }))) {
{
if (truthy(t_102322)) {
{
(void)({ const Value t241423 = gl_102314; ({ const Value t241424[] = {t_102322}; invoke(t241423, NM(1135), SITE(152311), t241424, uint32_t(1)); }); });
(void)({ const Value t241425 = get(self, NM(1817), SITE(152312)); ({ const Value t241426[] = {i_102321, Value(1.0)}; invoke(t241425, NM(526), SITE(152313), t241426, uint32_t(2)); }); });
}
}
(void)({ const Value t241427 = get(self, NM(1817), SITE(152314)); ({ const Value t241428[] = {(t_102322 = ({ const Value t241429 = gl_102314; ({ const Value t241430[] = {get(A3_102318, NM(4), SITE(152315)), get(A3_102318, NM(140), SITE(152316))}; invoke(t241429, NM(1618), SITE(152317), t241430, uint32_t(2)); }); }))}; invoke(t241427, NM(2), SITE(152318), t241428, uint32_t(1)); }); });
}
}
(void)({ const Value t241431 = t_102322; set(q2_102317, NM(174), t241431, SITE(152319)); t241431; });
}
}
Value n3_102320 = (truthy(({ const Value t241432 = all6_102316; truthy(t241432) ? t241432 : Value(!truthy(element(get(self, NM(152), SITE(152321)), 0.0))); })) ? get(A3_102318, NM(140), SITE(152320)) : Value(128.0));
(void)({ const Value t241433 = g_102319; ({ const Value t241434[] = {get(g_102319, NM(3525), SITE(152322)), get(get(q2_102317, NM(174), SITE(152323)), NM(116), SITE(152324))}; invoke(t241433, NM(3526), SITE(152325), t241434, uint32_t(2)); }); });
(void)({ const Value t241435 = g_102319; ({ const Value t241436[] = {Value(0.0), Value(0.0), get(A3_102318, NM(4), SITE(152326)), get(A3_102318, NM(140), SITE(152327))}; invoke(t241435, NM(3527), SITE(152328), t241436, uint32_t(4)); }); });
(void)({ const Value t241437 = g_102319; ({ const Value t241438[] = {get(g_102319, NM(3528), SITE(152329))}; invoke(t241437, NM(1826), SITE(152330), t241438, uint32_t(1)); }); });
(void)({ const Value t241439 = g_102319; ({ const Value t241440[] = {Value(0.0), get(self, NM(1494), SITE(152331)), get(A3_102318, NM(4), SITE(152332)), n3_102320}; invoke(t241439, NM(3529), SITE(152333), t241440, uint32_t(4)); }); });
(void)({ const Value t241441 = g_102319; ({ const Value t241442[] = {get(g_102319, NM(1825), SITE(152334))}; invoke(t241441, NM(1983), SITE(152335), t241442, uint32_t(1)); }); });
(void)({ const Value t241443 = g_102319; ({ const Value t241444[] = {get(g_102319, NM(3530), SITE(152336))}; invoke(t241443, NM(1983), SITE(152337), t241444, uint32_t(1)); }); });
(void)({ const Value t241445 = gl_102314; ({ const Value t241446[] = {A3_102318, Value(0.0)}; invoke(t241445, NM(1128), SITE(152338), t241446, uint32_t(2)); }); });
(void)({ const Value t241447 = gl_102314; ({ const Value t241448[] = {TX(2579), made(SHAPE(2275), {Value(0.0)})}; invoke(t241447, NM(839), SITE(152339), t241448, uint32_t(2)); }); });
(void)({ const Value t241449 = g_102319; ({ const Value t241450[] = {get(get(gl_102314, NM(1749), SITE(152340)), NM(296), SITE(152341))}; invoke(t241449, NM(3531), SITE(152342), t241450, uint32_t(1)); }); });
(void)({ const Value t241451 = g_102319; ({ const Value t241452[] = {get(g_102319, NM(3532), SITE(152343)), Value(0.0), Value(4.0)}; invoke(t241451, NM(3533), SITE(152344), t241452, uint32_t(3)); }); });
(void)({ const Value t241453 = g_102319; ({ const Value t241454[] = {get(g_102319, NM(3528), SITE(152345))}; invoke(t241453, NM(1983), SITE(152346), t241454, uint32_t(1)); }); });
(void)({ const Value t241455 = g_102319; ({ const Value t241456[] = {get(g_102319, NM(3525), SITE(152347)), null}; invoke(t241455, NM(3526), SITE(152348), t241456, uint32_t(2)); }); });
(void)({ const Value t241457 = g_102319; ({ const Value t241458[] = {null}; invoke(t241457, NM(3531), SITE(152349), t241458, uint32_t(1)); }); });
(void)({ const Value t241459 = self; const Value t241461 = get(t241459, NM(1494), SITE(152350)); const Value t241462 = add(t241461, n3_102320); set(t241459, NM(1494), t241462, SITE(152351)); t241462; });
if (({ Value t241463 = get(self, NM(1494), SITE(152352)); less(t241463, get(A3_102318, NM(140), SITE(152353)), 3); })) {
{
(void)({ const Value t241464 = null; set(self, NM(1750), t241464, SITE(152354)); t241464; });
(void)({ const Value t241465 = self; ({ const Value t241466[] = {q2_102317}; invoke(t241465, NM(233), SITE(152355), t241466, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143388
Value w17264(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102328 = c.fn->held_()[0]; const Value q2_102326 = c.fn->held_()[1]; const bool first4_102327 = truthy(c.fn->held_()[2]); const double S44_102329 = num(c.fn->held_()[3]);  Value n3_102331 = c[0]; Value i_102332 = c[1]; 
Value t_102333 = ({ const Value t241505 = get(self, NM(1434), SITE(152401)); ({ const Value t241506[] = {get(n3_102331, NM(174), SITE(152402))}; invoke(t241505, NM(75), SITE(152403), t241506, uint32_t(1)); }); });
if (!truthy(t_102333)) {
return undefined;
}
Value e_102334 = ({ const Value t241507 = F6_102328; ({ const Value t241508[] = {get(n3_102331, NM(80), SITE(152404))}; invoke(t241507, NM(75), SITE(152405), t241508, uint32_t(1)); }); });
if (!truthy(e_102334)) {
(void)({ const Value t241509 = F6_102328; ({ const Value t241510[] = {get(n3_102331, NM(80), SITE(152406)), (e_102334 = made(SHAPE(2358), {({ Value t241511 = get(q2_102326, NM(60), SITE(152407)); add(t241511, get(n3_102331, NM(1315), SITE(152408))); }), get(n3_102331, NM(493), SITE(152409)), get(q2_102326, NM(103), SITE(152410)), t_102333, null, get(n3_102331, NM(174), SITE(152411)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102327 ? get(n3_102331, NM(265), SITE(152412)) : Value(0.0)), get(n3_102331, NM(124), SITE(152413)), ({ const Value t241512[] = {get(n3_102331, NM(124), SITE(152414))}; call(G.lifeOf_4729, undefined, t241512, uint32_t(1)); }), get(n3_102331, NM(4), SITE(152415)), get(n3_102331, NM(140), SITE(152416)), get(n3_102331, NM(1297), SITE(152417)), Value(0.0), Value(0.0)}))}; invoke(t241509, NM(76), SITE(152418), t241510, uint32_t(2)); }); });
} else {
{
(void)({ const Value t241513 = self; ({ const Value t241514[] = {e_102334, Value(({ Value t241515 = get(self, NM(81), SITE(152419)); (num(t241515) - num(get(e_102334, NM(103), SITE(152420)))); })), Value(0.0), get(self, NM(474), SITE(152421))}; invoke(t241513, NM(2729), SITE(152422), t241514, uint32_t(4)); }); });
double Z7_102335 = Jmax(600.0, ({ Value t241517 = get(n3_102331, NM(493), SITE(152423)); (num(t241517) - ({ Value t241516 = get(e_102334, NM(103), SITE(152424)); (num(t241516) - num(get(q2_102326, NM(103), SITE(152425)))); })); })); Value A3_102336 = ({ Value t241522 = get(self, NM(474), SITE(152426)); add(t241522, Value((({ Value t241521 = ({ const Value t241518[] = {Value(({ Value t241520 = ({ Value t241519 = get(q2_102326, NM(60), SITE(152427)); add(t241519, get(n3_102331, NM(1315), SITE(152428))); }); (num(t241520) - num(get(self, NM(474), SITE(152429)))); }))}; call(G.wrap_4723, undefined, t241518, uint32_t(1)); }); (num(t241521) * num(get(n3_102331, NM(493), SITE(152430)))); }) / Z7_102335))); });
(void)({ Value t241525 = e_102334; ({ const Value t241524 = ({ const Value t241523[] = {Value((num(A3_102336) - num(get(e_102334, NM(1502), SITE(152431)))))}; call(G.wrap_4723, undefined, t241523, uint32_t(1)); }); set(t241525, NM(1134), t241524, SITE(152432)); t241524; }); });
(void)({ Value t241527 = e_102334; ({ const double t241526 = (Z7_102335 - num(get(e_102334, NM(493), SITE(152433)))); set(t241527, NM(158), Value(t241526), SITE(152434)); t241526; }); });
if (!equal(t_102333, ({ const Value t241529 = ({ const Value t241528 = get(e_102334, NM(3535), SITE(152435)); truthy(t241528) ? t241528 : get(e_102334, NM(2063), SITE(152436)); }); truthy(t241529) ? t241529 : get(e_102334, NM(174), SITE(152437)); }))) {
{
if (truthy(({ const Value t241531 = get(e_102334, NM(2063), SITE(152438)); !truthy(t241531) ? t241531 : ({ const Value t241530[] = {n3_102331}; call(G.great2_4728, undefined, t241530, uint32_t(1)); }); }))) {
{
(void)({ const Value t241532 = t_102333; set(e_102334, NM(3535), t241532, SITE(152439)); t241532; });
(void)({ Value t241534 = e_102334; ({ const Value t241533 = get(n3_102331, NM(174), SITE(152440)); set(t241534, NM(3536), t241533, SITE(152441)); t241533; }); });
}
} else {
{
if (truthy(get(e_102334, NM(2063), SITE(152442)))) {
{
(void)({ Value t241536 = e_102334; ({ const Value t241535 = get(e_102334, NM(2063), SITE(152443)); set(t241536, NM(174), t241535, SITE(152444)); t241535; }); });
(void)({ Value t241538 = e_102334; ({ const Value t241537 = get(e_102334, NM(2420), SITE(152445)); set(t241538, NM(495), t241537, SITE(152446)); t241537; }); });
}
}
(void)({ const Value t241539 = t_102333; set(e_102334, NM(2063), t241539, SITE(152447)); t241539; });
(void)({ Value t241541 = e_102334; ({ const Value t241540 = get(n3_102331, NM(174), SITE(152448)); set(t241541, NM(2420), t241540, SITE(152449)); t241540; }); });
(void)({ const double t241542 = 0.0; set(e_102334, NM(302), Value(t241542), SITE(152450)); t241542; });
}
}
}
}
}
}
(void)({ const Value t241543 = i_102332; set(e_102334, NM(126), t241543, SITE(152451)); t241543; });
(void)({ Value t241545 = e_102334; ({ const Value t241544 = get(n3_102331, NM(265), SITE(152452)); set(t241545, NM(220), t241544, SITE(152453)); t241544; }); });
(void)({ Value t241550 = e_102334; ({ const Value t241549 = ({ Value t241548 = get(n3_102331, NM(124), SITE(152454)); add(t241548, Value(({ double t241547 = ({ Value t241546 = get(e_102334, NM(103), SITE(152455)); (num(t241546) - num(get(q2_102326, NM(103), SITE(152456)))); }); (t241547 / num(get(n3_102331, NM(527), SITE(152457)))); }))); }); set(t241550, NM(124), t241549, SITE(152458)); t241549; }); });
(void)({ Value t241552 = e_102334; ({ const Value t241551 = get(n3_102331, NM(527), SITE(152459)); set(t241552, NM(527), t241551, SITE(152460)); t241551; }); });
(void)({ Value t241554 = e_102334; ({ const Value t241553 = get(n3_102331, NM(4), SITE(152461)); set(t241554, NM(3537), t241553, SITE(152462)); t241553; }); });
(void)({ Value t241556 = e_102334; ({ const Value t241555 = get(n3_102331, NM(140), SITE(152463)); set(t241556, NM(3212), t241555, SITE(152464)); t241555; }); });
(void)({ Value t241558 = e_102334; ({ const Value t241557 = get(n3_102331, NM(1297), SITE(152465)); set(t241558, NM(3538), t241557, SITE(152466)); t241557; }); });
(void)({ Value t241560 = e_102334; ({ const Value t241559 = get(n3_102331, NM(1272), SITE(152467)); set(t241560, NM(1272), t241559, SITE(152468)); t241559; }); });
(void)({ Value t241562 = e_102334; ({ const Value t241561 = get(n3_102331, NM(83), SITE(152469)); set(t241562, NM(83), t241561, SITE(152470)); t241561; }); });
if (truthy(({ const Value t241563[] = {n3_102331}; call(G.great2_4728, undefined, t241563, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102326, NM(485), SITE(152471))) && less(get(e_102334, NM(171), SITE(152472)), Value(0.01), 0)) && (less(get(e_102334, NM(1083), SITE(152473)), Value(0.02), 0) || ({ double t241570 = ({ double t241568 = std::fabs(num(({ const Value t241564[] = {Value(({ Value t241566 = get(e_102334, NM(1502), SITE(152474)); (num(t241566) - num(({ const Value t241565 = get(self, NM(256), SITE(152475)); !t241565.none() ? t241565 : get(q2_102326, NM(60), SITE(152476)); }))); }))}; call(G.wrap_4723, undefined, t241564, uint32_t(1)); }))); (t241568 - (({ Value t241567 = get(e_102334, NM(4), SITE(152477)); (num(t241567) / num(get(e_102334, NM(493), SITE(152478)))); }) / 2.0)); }); less(Value(t241570), add(({ const Value t241569 = get(self, NM(295), SITE(152479)); truthy(t241569) ? t241569 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t241572 = e_102334; ({ const Value t241571 = get(n3_102331, NM(265), SITE(152480)); set(t241572, NM(171), t241571, SITE(152481)); t241571; }); });
}
(void)({ Value t241575 = e_102334; ({ const double t241574 = Jmax(0.004, (std::fabs(({ Value t241573 = get(n3_102331, NM(265), SITE(152482)); (num(t241573) - num(get(e_102334, NM(171), SITE(152483)))); })) / S44_102329)); set(t241575, NM(681), Value(t241574), SITE(152484)); t241574; }); });
(void)({ Value t241577 = e_102334; ({ const double t241576 = (truthy(get(q2_102326, NM(485), SITE(152485))) ? 1.0 : 10.0); set(t241577, NM(1996), Value(t241576), SITE(152486)); t241576; }); });
}
}
return undefined;
}
// function 143706
Value w17306(const Call& c) { (void)c;     Value __102528 = c[0]; Value i_102529 = c[1]; 
return Value(double(i32(num(i_102529)) & i32(1.0)));
}
// function 145050
Value w17338(const Call& c) { (void)c;   const double g_102636 = num(c.fn->held_()[0]);  Value t_102637 = c[0]; 
return Value((num(t_102637) / g_102636));
}
// tri 145079
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102649 = c[0]; Value n3_102650 = c[1]; Value col_102651 = c[2]; Value uv_102652 = c[3]; 
Value N8_102653 = ({ const Value t242268[] = {({ const Value t242269[] = {element(n3_102650, 0.0), element(n3_102650, 1.0)}; call(G.add10_4757, undefined, t242269, uint32_t(2)); }), element(n3_102650, 2.0)}; call(G.add10_4757, undefined, t242268, uint32_t(2)); }); Value l_102654 = (less(({ const Value t242270[] = {({ const Value t242271[] = {({ const Value t242272[] = {element(p_102649, 1.0), element(p_102649, 0.0)}; call(G.sub2_4758, undefined, t242272, uint32_t(2)); }), ({ const Value t242273[] = {element(p_102649, 2.0), element(p_102649, 0.0)}; call(G.sub2_4758, undefined, t242273, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242271, uint32_t(2)); }), N8_102653}; call(G.dot3_4759, undefined, t242270, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t242274(l_102654); t242274.next();) { Value i_102655 = t242274.now();
(void)({ const Value t242275 = get(self, NM(100), SITE(153045)); ({ const Value t242276[] = {listed({element(p_102649, i_102655), ({ const Value t242277[] = {element(n3_102650, i_102655)}; call(G.unit3_4761, undefined, t242277, uint32_t(1)); }), (truthy(uv_102652) ? element(uv_102652, i_102655) : (equal(col_102651, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3549), SITE(153046)), col_102651))), Value((equal(col_102651, TX(120)) ? 1.0 : 0.0))})}; invoke(t242275, NM(2), SITE(153047), t242276, uint32_t(1)); }); });
}
return undefined;
}
// empty 145376
Value w17404(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242641(get(self, NM(3553), SITE(153247))); t242641.next();) { Value q2_102899 = t242641.now();
(void)({ const Value t242642 = self; ({ Arr* t242643 = array(1); spread(t242643, q2_102899); const Value t242643r = invoke(t242642, NM(1173), SITE(153248), t242643->a, uint32_t(t242643->n)); keep(t242643); t242643r; }); });
}
(void)({ const double t242644 = 0.0; set(get(self, NM(3553), SITE(153249)), NM(82), Value(t242644), SITE(153250)); t242644; });
return undefined;
}
// function 145386
Value w17406(const Call& c) { (void)c;   const Value set8_102900 = c.fn->held_()[0];  Value l_102903 = c[0]; 
return Value(({ Value t242678 = get(l_102903, NM(80), SITE(153295)); equal(t242678, get(set8_102900, NM(104), SITE(153296))); }));
}
// rested 147815
Value w17599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103974 = c[0]; Value K2_103975 = c[1]; Value s2_103976 = c[2]; Value H7_103977 = c[3]; 
Value w_103978 = get(A3_103974, NM(4), SITE(155952)); Value t_103979 = get(A3_103974, NM(1556), SITE(155953));
for (Walk t245643(({ const Value t245644 = get(get(A3_103974, NM(173), SITE(155954)), NM(450), SITE(155955)); invoke(t245644, NM(1411), SITE(155956), nullptr, uint32_t(0)); })); t245643.next();) { Value e_103980 = t245643.now();
for (Walk t245645(get(e_103980, NM(663), SITE(155957))); t245645.next();) { Value i_103981 = t245645.now();
{
Value v_103982 = ({ Value t245647; t245647 = ({ const Value t245648 = i_103981; if (t245648.none()) goto L245646; get(t245648, NM(1015), SITE(155958)); }); L245646: t245647; });
if (((!truthy(({ Value t245650; t245650 = ({ const Value t245651 = v_103982; if (t245651.none()) goto L245649; get(t245651, NM(1500), SITE(155959)); }); L245649: t245650; })) || ({ Value t245652 = get(i_103981, NM(477), SITE(155960)); less(t245652, Value((num(s2_103976) - 30.0)), 0); })) || ({ Value t245653 = get(i_103981, NM(477), SITE(155961)); less(t245653, add(s2_103976, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t245654 = get(v_103982, NM(2178), SITE(155962)); (num(t245654) - num(get(self, NM(502), SITE(155963)))); })) < 0.4)) {
{
(void)({ const Value t245655 = get(self, NM(502), SITE(155964)); set(v_103982, NM(2178), t245655, SITE(155965)); t245655; });
Value was_103983 = ({ const Value t245656 = get(v_103982, NM(1508), SITE(155966)); truthy(t245656) ? t245656 : Value(array()); });
(void)({ const Value t245663 = ({ const Value t245661 = ({ const Value t245659 = ({ const Value t245657 = K2_103975; ({ const Value t245658[] = {made(SHAPE(2272), {get(v_103982, NM(103), SITE(155967)), get(v_103982, NM(493), SITE(155968)), get(v_103982, NM(495), SITE(155969)), get(v_103982, NM(91), SITE(155970)), get(v_103982, NM(1500), SITE(155971)), Value(function(w17600, "r", 1, {w_103978, v_103982}, 2))})}; invoke(t245657, NM(1597), SITE(155972), t245658, uint32_t(1)); }); }); ({ const Value t245660[] = {Value(function(w17601, "", 1, {}, 2))}; invoke(t245659, NM(70), SITE(155973), t245660, uint32_t(1)); }); }); ({ const Value t245662[] = {Value(function(w17602, "", 2, {was_103983, i_103981, v_103982}, 2))}; invoke(t245661, NM(16), SITE(155974), t245662, uint32_t(1)); }); }); set(v_103982, NM(1508), t245663, SITE(155975)); t245663; });
}
}
for (Walk t245664(get(v_103982, NM(1508), SITE(155976))); t245664.next();) { Value o_103988 = t245664.now();
{
double d_103989 = (num(get(o_103988, NM(103), SITE(155977))) - num(s2_103976));
if ((d_103989 < (-14.0))) {
continue;
}
const Value t245668 = listOf(({ const Value t245666 = o_103988; Value t245665 = get(t245666, NM(3604), SITE(155978)); if (!truthy(t245665)) { t245665 = ({ const Value t245667[] = {o_103988, get(get(w_103978, NM(104), SITE(155980)), NM(80), SITE(155981))}; call(G.specOf_4773, undefined, t245667, uint32_t(2)); }); set(t245666, NM(3604), t245665, SITE(155979)); } t245665; })); Value key7_103990 = element(t245668, 0.0); Value spec2_103991 = element(t245668, 1.0); Value parts5_103992 = ({ const Value t245669 = get(A3_103974, NM(173), SITE(155982)); ({ const Value t245670[] = {key7_103990, spec2_103991}; invoke(t245669, NM(1137), SITE(155983), t245670, uint32_t(2)); }); });
if (!truthy(parts5_103992)) {
continue;
}
Value st6_103993 = ({ const Value t245671[] = {o_103988, Value(function(w17603, "", 0, {o_103988, H7_103977}, 2))}; call(G.sure_4901, undefined, t245671, uint32_t(2)); });
if (truthy(st6_103993)) {
(void)({ const Value t245672 = parts5_103992; ({ const Value t245673[] = {Value(function(w17604, "", 2, {st6_103993, o_103988, t_103979, s2_103976, v_103982, self}, 2))}; invoke(t245672, NM(21), SITE(155984), t245673, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// ball 148020
Value w17624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104141 = c[0]; Value y_104142 = c[1]; Value z_104143 = c[2]; Value r4_104144 = c[3]; Value c2_104145 = c[4]; Value a2_104146 = c[5]; Value t245972 = c[6]; if (t245972.undef()) t245972 = r4_104144; Value low9_104147 = t245972; 
Value A3_104148 = get(self, NM(1502), SITE(156303)); Value e_104149 = get(A3_104148, NM(287), SITE(156304)); Value l_104150 = get(self, NM(60), SITE(156305));
if ((less(a2_104146, Value(0.012), 0) || ({ Value t245973 = add(get(self, NM(126), SITE(156306)), Value(54.0)); less(t245973, lengthOf(l_104150, SITE(156307)), 1); }))) {
return undefined;
}
(void)(x_104141 = Value(({ Value t245974 = x_104141; (num(t245974) - num(element(e_104149, 0.0))); })));
(void)(y_104142 = Value(({ Value t245975 = y_104142; (num(t245975) - num(element(e_104149, 1.0))); })));
(void)(z_104143 = Value(({ Value t245976 = z_104143; (num(t245976) - num(element(e_104149, 2.0))); })));
double deep4_104151 = ({ double t245979 = ({ Value t245977 = x_104141; (num(t245977) * num(element(get(A3_104148, NM(1822), SITE(156308)), 0.0))); }); (t245979 + ({ Value t245978 = z_104143; (num(t245978) * num(element(get(A3_104148, NM(1822), SITE(156309)), 2.0))); })); });
if ((deep4_104151 < 0.4)) {
return undefined;
}
(void)(a2_104146 = Value(({ Value t245981 = a2_104146; (num(t245981) * num(({ const Value t245980[] = {Value(((deep4_104151 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t245980, uint32_t(1)); }))); })));
Value X_104152 = get(A3_104148, NM(1591), SITE(156310));
Value j_104153 = get(self, NM(126), SITE(156311));
for (Walk t245982(G.CORN_4912); t245982.next();) { const Value t245983 = listOf(t245982.now()); Value u_104154 = element(t245983, 0.0); Value v_104155 = element(t245983, 1.0);
{
(void)({ double t245987 = ({ const double t245985 = num(j_104153); j_104153 = Value((t245985 + 1.0)); t245985; }); ({ const Value t245986 = ({ Value t245984 = x_104141; add(t245984, Value(((num(element(X_104152, 0.0)) * num(u_104154)) * num(r4_104144)))); }); put(l_104150, Value(t245987), t245986); t245986; }); });
(void)({ double t245991 = ({ const double t245989 = num(j_104153); j_104153 = Value((t245989 + 1.0)); t245989; }); ({ const Value t245990 = ({ Value t245988 = y_104142; add(t245988, Value((num(v_104155) * num((less(v_104155, Value(0.0), 0) ? Value(Jmin(num(r4_104144), num(low9_104147))) : r4_104144))))); }); put(l_104150, Value(t245991), t245990); t245990; }); });
(void)({ double t245995 = ({ const double t245993 = num(j_104153); j_104153 = Value((t245993 + 1.0)); t245993; }); ({ const Value t245994 = ({ Value t245992 = z_104143; add(t245992, Value(((num(element(X_104152, 2.0)) * num(u_104154)) * num(r4_104144)))); }); put(l_104150, Value(t245995), t245994); t245994; }); });
(void)({ const Value t245997 = u_104154; put(l_104150, Value(({ const double t245996 = num(j_104153); j_104153 = Value((t245996 + 1.0)); t245996; })), t245997); t245997; });
(void)({ const Value t245999 = v_104155; put(l_104150, Value(({ const double t245998 = num(j_104153); j_104153 = Value((t245998 + 1.0)); t245998; })), t245999); t245999; });
(void)({ double t246002 = ({ const double t246000 = num(j_104153); j_104153 = Value((t246000 + 1.0)); t246000; }); ({ const double t246001 = (num(element(c2_104145, 0.0)) / 255.0); put(l_104150, Value(t246002), Value(t246001)); t246001; }); });
(void)({ double t246005 = ({ const double t246003 = num(j_104153); j_104153 = Value((t246003 + 1.0)); t246003; }); ({ const double t246004 = (num(element(c2_104145, 1.0)) / 255.0); put(l_104150, Value(t246005), Value(t246004)); t246004; }); });
(void)({ double t246008 = ({ const double t246006 = num(j_104153); j_104153 = Value((t246006 + 1.0)); t246006; }); ({ const double t246007 = (num(element(c2_104145, 2.0)) / 255.0); put(l_104150, Value(t246008), Value(t246007)); t246007; }); });
(void)({ double t246011 = ({ const double t246009 = num(j_104153); j_104153 = Value((t246009 + 1.0)); t246009; }); ({ const Value t246010 = a2_104146; put(l_104150, Value(t246011), t246010); t246010; }); });
}
}
(void)({ const Value t246012 = j_104153; set(self, NM(126), t246012, SITE(156312)); t246012; });
return undefined;
}
// constructor 149778
Value w17791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105106 = c[0]; Value o_105107 = c[1]; Value f3_105108 = c[2]; 
(void)({ const Value t248569[] = {c2_105106, o_105107}; superCall(self, c.fn, t248569, uint32_t(2), fresh); });
(void)({ const Value t248570 = f3_105108; set(self, NM(372), t248570, SITE(158508)); t248570; });
return self;
}
// constructor 150139
Value w17825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249170 = ({ const Value t249168[] = {Value(({ double t249169 = G.N5_4985; (t249169 * G.S21_4986); }))}; construct(global(NM(205), SITE(159176)), t249168, uint32_t(1)); }); set(self, NM(1074), t249170, SITE(159177)); t249170; });
(void)({ const double t249171 = 0.0; set(self, NM(126), Value(t249171), SITE(159178)); t249171; });
(void)({ const Value t249174 = ({ const Value t249172[] = {Value(({ double t249173 = G.GX_4988; (t249173 * G.GW2_4989); }))}; construct(global(NM(3712), SITE(159179)), t249172, uint32_t(1)); }); set(self, NM(255), t249174, SITE(159180)); t249174; });
(void)({ const Value t249176 = ({ const Value t249175[] = {Value(G.N5_4985)}; construct(global(NM(3712), SITE(159181)), t249175, uint32_t(1)); }); set(self, NM(113), t249176, SITE(159182)); t249176; });
(void)({ const Value t249178 = ({ const Value t249177[] = {Value((G.N5_4985 * 48.0))}; construct(global(NM(205), SITE(159183)), t249177, uint32_t(1)); }); set(self, NM(143), t249178, SITE(159184)); t249178; });
(void)({ const Value t249182 = ({ const Value t249180 = ({ const Value t249179[] = {Value((G.N5_4985 * 4.0))}; construct(global(NM(205), SITE(159185)), t249179, uint32_t(1)); }); ({ const Value t249181[] = {Value((-9.0))}; invoke(t249180, NM(204), SITE(159186), t249181, uint32_t(1)); }); }); set(self, NM(456), t249182, SITE(159187)); t249182; });
(void)({ const Value t249184 = ({ const Value t249183[] = {Value(G.N5_4985)}; construct(global(NM(77), SITE(159188)), t249183, uint32_t(1)); }); set(self, NM(169), t249184, SITE(159189)); t249184; });
(void)({ const Value t249185 = TX(2); set(self, NM(801), t249185, SITE(159190)); t249185; });
(void)({ const double t249186 = 0.0; set(self, NM(2967), Value(t249186), SITE(159191)); t249186; });
(void)({ const double t249187 = 0.0; set(self, NM(285), Value(t249187), SITE(159192)); t249187; });
(void)({ const double t249188 = 0.0; set(self, NM(81), Value(t249188), SITE(159193)); t249188; });
(void)({ const double t249189 = 0.0; set(self, NM(1305), Value(t249189), SITE(159194)); t249189; });
(void)({ const bool t249190 = false; set(self, NM(158), Value(t249190), SITE(159195)); t249190; });
(void)({ const Value t249191 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(818), t249191, SITE(159196)); t249191; });
(void)({ const Value t249192 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3713), t249192, SITE(159197)); t249192; });
(void)({ const double t249196 = ({ const double t249195 = ({ const double t249194 = ({ const double t249193 = 0.0; set(self, NM(584), Value(t249193), SITE(159198)); t249193; }); set(self, NM(899), Value(t249194), SITE(159199)); t249194; }); set(self, NM(3714), Value(t249195), SITE(159200)); t249195; }); set(self, NM(458), Value(t249196), SITE(159201)); t249196; });
(void)({ const bool t249197 = true; set(self, NM(1390), Value(t249197), SITE(159202)); t249197; });
(void)({ const double t249198 = 1.0; set(self, NM(492), Value(t249198), SITE(159203)); t249198; });
(void)({ const double t249199 = 0.0; set(self, NM(882), Value(t249199), SITE(159204)); t249199; });
(void)({ const Value t249200 = null; set(self, NM(806), t249200, SITE(159205)); t249200; });
(void)({ const Value t249201 = null; set(self, NM(124), t249201, SITE(159206)); t249201; });
(void)({ const Value t249202 = Value(array()); set(self, NM(149), t249202, SITE(159207)); t249202; });
return self;
}
// turn5 151905
Value w17938(const Call& c) { (void)c;     Value to2_105992 = c[0]; Value t250624 = c[1]; if (t250624.undef()) t250624 = Value(0.45); Value d_105993 = t250624; 
return made(SHAPE(2452), {TX(143), to2_105992, d_105993});
}
// beam 152842
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106444 = c[0]; Value v_106445 = c[1]; 
Value k_106446 = get(v_106445, NM(152), SITE(161622));
{ double i_106447 = 0.0;
for (; (i_106447 < 2.0); (i_106447 = (i_106447 + 1.0))) {
{
double m3_106448 = (truthy(i_106447) ? 0.0 : (-0.178)); bool on14_106449 = (less(get(self, NM(166), SITE(161623)), Value((m3_106448 - 0.02)), 3) && (({ Value t252367 = get(self, NM(166), SITE(161624)); (num(t252367) - ({ Value t252366 = get(get(self, NM(3448), SITE(161625)), NM(166), SITE(161626)); (num(t252366) - num(get(get(self, NM(3448), SITE(161627)), NM(394), SITE(161628)))); })); }) < m3_106448)); Value p_106450 = ({ const Value t252368 = v_106445; ({ const Value t252369[] = {Value(m3_106448)}; invoke(t252368, NM(477), SITE(161629), t252369, uint32_t(1)); }); }); double h4_106451 = Jmax(4.0, (0.1 * num(k_106446)));
(void)({ const Value t252370 = TX(2925); set(x_106444, NM(289), t252370, SITE(161630)); t252370; });
(void)({ const double t252371 = 1.0; set(x_106444, NM(290), Value(t252371), SITE(161631)); t252371; });
(void)({ const Value t252372 = x_106444; invoke(t252372, NM(119), SITE(161632), nullptr, uint32_t(0)); });
(void)({ const Value t252373 = x_106444; ({ const Value t252374[] = {p_106450, get(v_106445, NM(8), SITE(161633))}; invoke(t252373, NM(326), SITE(161634), t252374, uint32_t(2)); }); });
(void)({ const Value t252375 = x_106444; ({ const Value t252376[] = {p_106450, Value((num(get(v_106445, NM(8), SITE(161635))) - h4_106451))}; invoke(t252375, NM(276), SITE(161636), t252376, uint32_t(2)); }); });
(void)({ const Value t252377 = x_106444; invoke(t252377, NM(291), SITE(161637), nullptr, uint32_t(0)); });
(void)({ const Value t252378 = (on14_106449 ? TX(328) : TX(2620)); set(x_106444, NM(27), t252378, SITE(161638)); t252378; });
(void)({ const Value t252379 = x_106444; invoke(t252379, NM(119), SITE(161639), nullptr, uint32_t(0)); });
(void)({ const Value t252380 = x_106444; ({ const Value t252381[] = {p_106450, Value((num(get(v_106445, NM(8), SITE(161640))) - h4_106451)), Value(Jmax(1.1, (0.04 * num(k_106446)))), Value(0.0), Value(G.TAU63_5008)}; invoke(t252380, NM(275), SITE(161641), t252381, uint32_t(5)); }); });
(void)({ const Value t252382 = x_106444; invoke(t252382, NM(204), SITE(161642), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// warm 153412
Value w18038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106752 = c[0]; Value ox_106753 = c[1]; Value y_106754 = c[2]; Value k_106755 = c[3]; Value from4_106756 = c[4]; 
Value S44_106757 = get(self, NM(83), SITE(162372)); double up6_106758 = ({ Value t253141 = get(get(self, NM(3448), SITE(162373)), NM(227), SITE(162374)); (num(t253141) * (equal(S44_106757, TX(772)) ? 0.8 : (equal(S44_106757, TX(766)) ? 0.72 : (equal(S44_106757, TX(558)) ? 0.62 : 0.72)))); });
(void)({ const Value t253142 = get(self, NM(2529), SITE(162375)); ({ const Value t253143[] = {x_106752, add(ox_106753, Value((num(get(get(self, NM(186), SITE(162376)), NM(2134), SITE(162377))) * num(k_106755)))), Value((num(y_106754) - (up6_106758 * num(k_106755)))), k_106755, Value((equal(S44_106757, TX(772)) ? 0.22 : 0.46)), from4_106756}; invoke(t253142, NM(451), SITE(162378), t253143, uint32_t(6)); }); });
return undefined;
}
// warm14 154465
Value w18105(const Call& c) { Globals& G = *now_; (void)c;     Value worker_107339 = c[0]; 
(void)({ const Value t254621 = G.GL2_4845; invoke(t254621, NM(766), SITE(163664), nullptr, uint32_t(0)); });
if (truthy(worker_107339)) {
(void)call(G.warm13_4784, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// clamp22 154774
Value w18146(const Call& c) { (void)c;     Value x_107505 = c[0]; Value t255146 = c[1]; if (t255146.undef()) t255146 = Value(0.0); Value a2_107506 = t255146; Value t255147 = c[2]; if (t255147.undef()) t255147 = Value(1.0); Value b_107507 = t255147; 
return (less(x_107505, a2_107506, 0) ? a2_107506 : (less(x_107505, b_107507, 1) ? b_107507 : x_107505));
}
// function 155586
Value w18203(const Call& c) { (void)c;     Value c2_107856 = c[0]; 
return Value(equal(get(get(c2_107856, NM(1266), SITE(165555)), NM(3859), SITE(165556)), Value(4.0)));
}
// lame 157414
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value b_108419 = c[0]; 
return Value((truthy(({ const Value t258187 = get(b_108419, NM(3909), SITE(167175)); !truthy(t258187) ? t258187 : Value(!truthy(get(b_108419, NM(143), SITE(167176)))); })) ? ({ Value t258186 = get(b_108419, NM(2024), SITE(167172)); less(t258186, Value(G.IDLE3_5272), 1); }) : (less(get(b_108419, NM(296), SITE(167173)), Value(9.0), 0) || !looseEqual(get(b_108419, NM(474), SITE(167174)), null))));
}
// function 157835
Value w18417(const Call& c) { (void)c;   const Value c2_108676 = c.fn->held_()[0];  Value l_108679 = c[0]; 
return Value(({ Value t258749 = get(l_108679, NM(80), SITE(167760)); equal(t258749, get(c2_108676, NM(104), SITE(167761))); }));
}
// clear 157883
Value w18428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258792 = ({ const bool t258791 = false; set(self, NM(1892), Value(t258791), SITE(167802)); t258791; }); set(self, NM(1891), Value(t258792), SITE(167803)); t258792; });
(void)({ const Value t258793 = null; set(self, NM(2597), t258793, SITE(167804)); t258793; });
(void)({ const double t258794 = 0.0; set(self, NM(80), Value(t258794), SITE(167805)); t258794; });
(void)({ const Value t258795 = null; set(self, NM(142), t258795, SITE(167806)); t258795; });
(void)({ const Value t258796 = listed({Value(0.0), Value(0.0)}); set(self, NM(2425), t258796, SITE(167807)); t258796; });
(void)({ const bool t258797 = true; set(self, NM(3932), Value(t258797), SITE(167808)); t258797; });
(void)({ const Value t258798 = TX(2); set(self, NM(2238), t258798, SITE(167809)); t258798; });
(void)({ const Value t258799 = TX(2); set(self, NM(653), t258799, SITE(167810)); t258799; });
(void)({ const Value t258800 = TX(2); set(self, NM(91), t258800, SITE(167811)); t258800; });
return undefined;
}
// skyOf 158229
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108787 = c[0]; 
Value t_108788 = get(get(self, NM(60), SITE(168263)), NM(3843), SITE(168264)); double h4_108789 = num(({ const Value t259194 = n3_108787; ({ const Value t259195[] = {TX(14309)}; invoke(t259194, NM(3950), SITE(168265), t259195, uint32_t(1)); }); })); double w_108790 = num(({ const Value t259196 = n3_108787; ({ const Value t259197[] = {TX(14310)}; invoke(t259196, NM(3950), SITE(168266), t259197, uint32_t(1)); }); })); Value k_108791 = add(add(({ const Value t259198 = n3_108787; ({ const Value t259199[] = {TX(14309)}; invoke(t259198, NM(3950), SITE(168267), t259199, uint32_t(1)); }); }), TX(1)), Value(w_108790));
if ((((!truthy(({ const Value t259200 = n3_108787; ({ const Value t259201[] = {TX(14309)}; invoke(t259200, NM(3950), SITE(168268), t259201, uint32_t(1)); }); })) || !((h4_108789 >= 0.0) && (h4_108789 < 24.01))) || !((w_108790 >= 0.0) && (w_108790 < 18.0))) || (equal(({ Value t259203; t259203 = ({ const Value t259204 = get(self, NM(484), SITE(168269)); if (t259204.none()) goto L259202; get(t259204, NM(152), SITE(168270)); }); L259202: t259203; }), k_108791) && ({ Value t259205 = get(get(self, NM(484), SITE(168271)), NM(500), SITE(168272)); equal(t259205, get(t_108788, NM(500), SITE(168273))); })))) {
return undefined;
}
(void)({ const Value t259206 = t_108788; invoke(t259206, NM(137), SITE(168274), nullptr, uint32_t(0)); });
(void)({ const Value t259211 = made(SHAPE(2553), {k_108791, ({ const Value t259210 = ({ Value t259208; t259208 = ({ const Value t259209 = get(self, NM(484), SITE(168275)); if (t259209.none()) goto L259207; get(t259209, NM(140), SITE(168276)); }); L259207: t259208; }); !t259210.none() ? t259210 : get(t_108788, NM(488), SITE(168277)); }), get(t_108788, NM(500), SITE(168278))}); set(self, NM(484), t259211, SITE(168279)); t259211; });
(void)({ const double t259212 = h4_108789; set(t_108788, NM(488), Value(t259212), SITE(168280)); t259212; });
(void)({ const Value t259213 = null; set(t_108788, NM(1222), t259213, SITE(168281)); t259213; });
(void)({ const Value t259214 = get(t_108788, NM(2462), SITE(168282)); ({ const Value t259215[] = {Value(double(i32(w_108790) | i32(0.0))), Value(true)}; invoke(t259214, NM(716), SITE(168283), t259215, uint32_t(2)); }); });
return undefined;
}
// doused 158842
Value w18516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108955 = get(self, NM(219), SITE(169072));
if (truthy(({ const Value t259916 = get(n3_108955, NM(2628), SITE(169073)); truthy(t259916) ? t259916 : Value((!truthy(get(n3_108955, NM(1318), SITE(169074))) && !truthy(get(get(n3_108955, NM(2236), SITE(169075)), NM(1318), SITE(169076))))); }))) {
return undefined;
}
(void)({ const bool t259917 = true; set(n3_108955, NM(2628), Value(t259917), SITE(169077)); t259917; });
(void)({ const bool t259918 = false; set(n3_108955, NM(1318), Value(t259918), SITE(169078)); t259918; });
(void)({ const Value t259919 = null; set(n3_108955, NM(4010), t259919, SITE(169079)); t259919; });
if ((less(get(self, NM(2366), SITE(169080)), Value(0.0), 1) && !truthy(get(n3_108955, NM(2059), SITE(169081))))) {
{
(void)({ const double t259920 = Jmin(num(get(self, NM(2366), SITE(169082))), 0.5); set(self, NM(2366), Value(t259920), SITE(169083)); t259920; });
(void)({ const double t259921 = Jmin(num(get(self, NM(1567), SITE(169084))), 3.0); set(self, NM(1567), Value(t259921), SITE(169085)); t259921; });
return ({ const Value t259922 = self; ({ const Value t259923[] = {Value(0.8), Value(3.0), listed({TX(14413), TX(14409)}), made(SHAPE(2566), {Value(0.15), Value(0.8)})}; invoke(t259922, NM(3995), SITE(169086), t259923, uint32_t(4)); }); });
}
}
double w_108956 = (truthy(({ const Value t259928 = ({ const Value t259924 = get(self, NM(1474), SITE(169087)); ({ const Value t259925[] = {Value(function(w18517, "", 1, {self}, 2))}; invoke(t259924, NM(73), SITE(169088), t259925, uint32_t(1)); }); }); truthy(t259928) ? t259928 : ({ const Value t259926 = get(self, NM(142), SITE(169089)); ({ const Value t259927[] = {Value(function(w18518, "", 1, {}, 2))}; invoke(t259926, NM(73), SITE(169090), t259927, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t259929 = self; ({ const Value t259930[] = {Value(0.2)}; invoke(t259929, NM(3655), SITE(169091), t259930, uint32_t(1)); }); });
(void)({ const Value t259933 = ({ const Value t259931 = get(self, NM(142), SITE(169092)); ({ const Value t259932[] = {Value(function(w18519, "", 1, {}, 2))}; invoke(t259931, NM(70), SITE(169093), t259932, uint32_t(1)); }); }); set(self, NM(142), t259933, SITE(169094)); t259933; });
(void)({ const Value t259934 = self; ({ const Value t259935[] = {Value(3.0), listed({TX(1428), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.6), Value(w_108956)})}; invoke(t259934, NM(3034), SITE(169095), t259935, uint32_t(3)); }); });
(void)({ const Value t259936 = self; ({ const Value t259937[] = {Value((num(get(self, NM(110), SITE(169096))) * 0.5)), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value((w_108956 + 2.0))})}; invoke(t259936, NM(3995), SITE(169097), t259937, uint32_t(4)); }); });
return undefined;
}
// function 159359
Value w18586(const Call& c) { (void)c;   Box* end2_109182 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_109177 = c.fn->held_()[1]; const Value f3_109176 = c.fn->held_()[2]; const Value s2_109175 = c.fn->held_()[3];   
{ try {
(void)({ const Value t260836 = end2_109182->v; invoke(t260836, NM(3881), SITE(169979), nullptr, uint32_t(0)); });
(void)({ const Value t260837 = g_109177; invoke(t260837, NM(3881), SITE(169980), nullptr, uint32_t(0)); });
(void)({ const Value t260838 = f3_109176; invoke(t260838, NM(3881), SITE(169981), nullptr, uint32_t(0)); });
(void)({ const Value t260839 = s2_109175; invoke(t260839, NM(3881), SITE(169982), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260835) { (void)t260835; 
} }
return undefined;
}
// function 159561
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_109293 = c[0]; 
return Value((({ Value t261482 = ({ const Value t261479[] = {e_109293, TX(12805), TX(14445), TX(2561), TX(14447), TX(1948)}; call(G.at16_5324, undefined, t261479, uint32_t(6)); }); (num(t261482) * num(({ Value t261481 = ({ Value t261480 = get(e_109293, NM(4061), SITE(170394)); add(t261480, Value((0.6 * num(get(e_109293, NM(576), SITE(170395)))))); }); add(t261481, Value((0.7 * num(get(e_109293, NM(426), SITE(170396)))))); }))); }) * 0.8));
}
// function 159651
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109376 = c[0]; 
return Value((({ Value t262059 = ({ double t262053 = (0.6 * num(({ const Value t262037 = e_109376; ({ const Value t262038[] = {TX(492)}; invoke(t262037, NM(81), SITE(170647), t262038, uint32_t(1)); }); }))); add(Value(t262053), ({ const Value t262052 = ({ const Value t262049 = ({ const Value t262046 = ({ const Value t262043 = ({ const Value t262039 = e_109376; ({ const Value t262040[] = {TX(14474), Value(1400.0)}; invoke(t262039, NM(2416), SITE(170648), t262040, uint32_t(2)); }); }); truthy(t262043) ? t262043 : ({ const Value t262041 = e_109376; ({ const Value t262042[] = {TX(14475), Value(1400.0)}; invoke(t262041, NM(2416), SITE(170649), t262042, uint32_t(2)); }); }); }); truthy(t262046) ? t262046 : ({ const Value t262044 = e_109376; ({ const Value t262045[] = {TX(14476), Value(900.0)}; invoke(t262044, NM(2416), SITE(170650), t262045, uint32_t(2)); }); }); }); truthy(t262049) ? t262049 : ({ const Value t262047 = e_109376; ({ const Value t262048[] = {TX(14473), Value(1500.0)}; invoke(t262047, NM(2416), SITE(170651), t262048, uint32_t(2)); }); }); }); truthy(t262052) ? t262052 : ({ const Value t262050 = e_109376; ({ const Value t262051[] = {TX(12818), Value(900.0)}; invoke(t262050, NM(2416), SITE(170652), t262051, uint32_t(2)); }); }); })); }); (num(t262059) * ({ Value t262058 = ({ const Value t262054[] = {e_109376}; call(G.work_5327, undefined, t262054, uint32_t(1)); }); Jmax(num(t262058), ({ double t262057 = (0.5 * num(({ const Value t262055[] = {e_109376}; call(G.week_5326, undefined, t262055, uint32_t(1)); }))); (t262057 * num(({ const Value t262056[] = {e_109376, Value(5.5), Value(7.2)}; call(G.hours_5325, undefined, t262056, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 159716
Value w18802(const Call& c) { Globals& G = *now_; (void)c;     Value e_109441 = c[0]; 
return ({ const Value t262450[] = {get(e_109441, NM(490), SITE(170849)), Value(2.0), Value(6.0)}; call(G.up3_5322, undefined, t262450, uint32_t(3)); });
}
// function 159737
Value w18815(const Call& c) { (void)c;     Value e_109454 = c[0]; 
return ({ const Value t262471 = e_109454; ({ const Value t262472[] = {Value(285.0), Value(110.0)}; invoke(t262471, NM(678), SITE(170855), t262472, uint32_t(2)); }); });
}
// function 159821
Value w18850(const Call& c) { (void)c;     Value e_109494 = c[0]; 
return Value((({ Value t262684 = ({ Value t262681 = ({ Value t262678 = ({ const Value t262674 = e_109494; ({ const Value t262675[] = {TX(14439), TX(1966)}; invoke(t262674, NM(81), SITE(170945), t262675, uint32_t(2)); }); }); add(t262678, Value((0.5 * num(({ const Value t262676 = e_109494; ({ const Value t262677[] = {TX(636), TX(26), TX(14440)}; invoke(t262676, NM(81), SITE(170946), t262677, uint32_t(3)); }); }))))); }); add(t262681, Value((equal(get(e_109494, NM(104), SITE(170948)), TX(49)) ? (0.12 * num(({ const Value t262679 = e_109494; ({ const Value t262680[] = {TX(2054)}; invoke(t262679, NM(81), SITE(170947), t262680, uint32_t(1)); }); }))) : 0.0))); }); (num(t262684) * num(({ const Value t262682 = e_109494; ({ const Value t262683[] = {Value((-1.0)), Value(4.0)}; invoke(t262682, NM(651), SITE(170949), t262683, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159873
Value w18899(const Call& c) { (void)c;     Value e_109543 = c[0]; 
return Value(({ double t263023 = ({ Value t263020 = add(({ const Value t263017 = e_109543; ({ const Value t263018[] = {Value(2000.0)}; invoke(t263017, NM(450), SITE(171137), t263018, uint32_t(1)); }); }), Value(0.06)); (num(t263020) * ({ double t263019 = (0.5 + (0.6 * num(get(e_109543, NM(426), SITE(171138))))); (t263019 + (0.7 * num(get(e_109543, NM(607), SITE(171139))))); })); }); (t263023 * (truthy(({ const Value t263021 = e_109543; ({ const Value t263022[] = {TX(1949)}; invoke(t263021, NM(81), SITE(171140), t263022, uint32_t(1)); }); })) ? 0.2 : 1.0)); }));
}
// function 159898
Value w18921(const Call& c) { (void)c;     Value e_109565 = c[0]; 
return Value((({ double t263161 = ({ Value t263158 = ({ const Value t263155 = e_109565; ({ const Value t263156[] = {TX(2054), TX(496)}; invoke(t263155, NM(81), SITE(171218), t263156, uint32_t(2)); }); }); (num(t263158) * num(({ Value t263157 = get(e_109565, NM(607), SITE(171219)); add(t263157, Value((0.4 * num(get(e_109565, NM(426), SITE(171220)))))); }))); }); (t263161 * num(add(Value(0.6), ({ const Value t263159 = e_109565; ({ const Value t263160[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t263159, NM(678), SITE(171221), t263160, uint32_t(3)); }); })))); }) * 1.2));
}
// function 160159
Value w18996(const Call& c) { (void)c;   const Value v_109701 = c.fn->held_()[0];  Value r4_109706 = c[0]; 
return Value(equal(get(r4_109706, NM(296), SITE(171783)), v_109701));
}
// function 160180
Value w18998(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_109712 = c.fn->held_()[0]; const Value b_109714 = c.fn->held_()[1];  Value i_109726 = c[0]; 
return Value((({ Value t264002 = get(i_109726, NM(478), SITE(171850)); equal(t264002, get(m3_109712, NM(1044), SITE(171851))); }) && ({ double t264005 = ({ double t264004 = ({ Value t264003 = get(i_109726, NM(103), SITE(171852)); (num(t264003) - num(get(self, NM(1911), SITE(171853)))); }); Jhypot(t264004, num(get(i_109726, NM(493), SITE(171854)))); }); (t264005 < (num(b_109714) * 1.3)); })));
}
// sounding 160662
Value w19054(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t264767 = ({ const Value t264765 = get(self, NM(1474), SITE(172606)); ({ const Value t264766[] = {Value(function(w19055, "", 1, {}, 2))}; invoke(t264765, NM(70), SITE(172607), t264766, uint32_t(1)); }); }); ({ const Value t264768[] = {Value(function(w19056, "", 1, {}, 2))}; invoke(t264767, NM(16), SITE(172608), t264768, uint32_t(1)); }); });
}
// n3 161576
Value f19151(double k_110342, double p_110343, Value t_110333) { Globals& G = *now_; 
return ({ const Value t266253[] = {Value(83.0), Value(k_110342), Value((num(t_110333) / p_110343))}; call(G.noise_269, undefined, t266253, uint32_t(3)); });
}
// set 161775
Value w19169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266495 = c[0]; if (t266495.undef()) t266495 = Value(object()); const Value t266496 = t266495; needObject(t266496); Value level2_110437 = get(t266496, NM(702), SITE(174256)); Value volume_110438 = get(t266496, NM(2539), SITE(174257)); Value mic_110439 = get(t266496, NM(956), SITE(174258)); 
if (!looseEqual(level2_110437, null)) {
(void)({ const Value t266498 = ({ const Value t266497[] = {Value(num(level2_110437)), Value(0.0), Value(1.6)}; call(G.lim6_5378, undefined, t266497, uint32_t(3)); }); set(self, NM(702), t266498, SITE(174259)); t266498; });
}
if (!looseEqual(volume_110438, null)) {
(void)({ const Value t266500 = ({ const Value t266499[] = {Value(num(volume_110438)), Value(0.0), Value(1.6)}; call(G.lim6_5378, undefined, t266499, uint32_t(3)); }); set(self, NM(2539), t266500, SITE(174260)); t266500; });
}
if (!looseEqual(mic_110439, null)) {
(void)({ const Value t266502 = ({ const Value t266501[] = {Value(double(i32(num(mic_110439)) | i32(0.0))), Value(0.0), Value(3.0)}; call(G.lim6_5378, undefined, t266501, uint32_t(3)); }); set(self, NM(956), t266502, SITE(174261)); t266502; });
}
(void)({ const Value t266503 = self; invoke(t266503, NM(639), SITE(174262), nullptr, uint32_t(0)); });
return undefined;
}
// function 161852
Value w19183(const Call& c) { (void)c;   const Value c2_110462 = c.fn->held_()[0]; const Value b_110465 = c.fn->held_()[1];  Value ok2_110473 = c[0]; Value no_110474 = c[1]; 
Value p_110475 = ({ const Value t266630 = c2_110462; ({ const Value t266631[] = {b_110465, ok2_110473, no_110474}; invoke(t266630, NM(4044), SITE(174405), t266631, uint32_t(3)); }); });
(void)({ Value t266633; t266633 = ({ const Value t266634 = p_110475; if (t266634.none()) goto L266632; const Value t266635 = get(t266634, NM(1332), SITE(174406)); if (t266635.none()) goto L266632; ({ const Value t266636[] = {ok2_110473, no_110474}; call(t266635, t266634, t266636, uint32_t(2)); }); }); L266632: t266633; });
return undefined;
}
// recall 161957
Value w19189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110505 = ({ const Value t266700 = ({ const Value t266698 = G.store4_5144; ({ const Value t266699[] = {TX(14543), null}; invoke(t266698, NM(75), SITE(174467), t266699, uint32_t(2)); }); }); truthy(t266700) ? t266700 : Value(object()); });
(void)({ const Value t266701 = Value(object()); set(self, NM(3015), t266701, SITE(174468)); t266701; });
(void)({ const Value t266702 = Value(object()); set(self, NM(2116), t266702, SITE(174469)); t266702; });
for (Walk t266703(({ const Value t266705 = global(NM(50), SITE(174470)); ({ const Value t266706[] = {({ const Value t266707 = get(m3_110505, NM(124), SITE(174471)); truthy(t266707) ? t266707 : Value(object()); })}; invoke(t266705, NM(71), SITE(174472), t266706, uint32_t(1)); }); })); t266703.next();) { const Value t266704 = listOf(t266703.now()); Value k_110507 = element(t266704, 0.0); Value l_110508 = element(t266704, 1.0);
{
Value w_110509 = ({ const Value t266708 = regex(TX(14544), ""); ({ const Value t266709[] = {k_110507}; invoke(t266708, NM(553), SITE(174473), t266709, uint32_t(1)); }); });
if (truthy(({ const Value t266710 = w_110509; !truthy(t266710) ? t266710 : Value(equal(Value(kindOf(l_110508)), TX(523))); }))) {
(void)({ Value t266716 = get(self, NM(3015), SITE(174476)); ({ const Value t266715 = ({ const Value t266713 = ({ const Value t266711 = l_110508; ({ const Value t266712[] = {TX(67)}; invoke(t266711, NM(20), SITE(174474), t266712, uint32_t(1)); }); }); ({ const Value t266714[] = {Value(function(w19190, "", 1, {w_110509}, 2))}; invoke(t266713, NM(16), SITE(174475), t266714, uint32_t(1)); }); }); put(t266716, k_110507, t266715); t266715; }); });
}
}
}
Value now4_110506 = ({ const Value t266717 = global(NM(768), SITE(174477)); invoke(t266717, NM(219), SITE(174478), nullptr, uint32_t(0)); });
for (Walk t266718(({ const Value t266720 = global(NM(50), SITE(174479)); ({ const Value t266721[] = {({ const Value t266722 = get(m3_110505, NM(140), SITE(174480)); truthy(t266722) ? t266722 : Value(object()); })}; invoke(t266720, NM(71), SITE(174481), t266721, uint32_t(1)); }); })); t266718.next();) { const Value t266719 = listOf(t266718.now()); Value id_110511 = element(t266719, 0.0); Value t_110512 = element(t266719, 1.0);
if ((({ double t266723 = (num(now4_110506) - num(t_110512)); (t266723 < G.AGAIN3_5395); }) && less(t_110512, now4_110506, 2))) {
(void)({ const Value t266724 = t_110512; put(get(self, NM(2116), SITE(174482)), id_110511, t266724); t266724; });
}
}
return undefined;
}
// function 162073
Value w19217(const Call& c) { (void)c;   const Value file2_110570 = c.fn->held_()[0];  Value r4_110576 = c[0]; 
if (!truthy(get(r4_110576, NM(1328), SITE(174692)))) {
throw Thrown{({ Value t266982 = add(file2_110570, TX(67)); add(t266982, get(r4_110576, NM(2851), SITE(174693))); })};
}
return ({ const Value t266983 = r4_110576; invoke(t266983, NM(4028), SITE(174694), nullptr, uint32_t(0)); });
}
// open 163716
Value w19396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_111334 = c[0]; 
Value s2_111335 = get(self, NM(103), SITE(176629)); Value H7_111336 = ({ const Value t269344 = w_111334; ({ const Value t269345[] = {s2_111335}; invoke(t269344, NM(42), SITE(176630), t269345, uint32_t(1)); }); }); Value a2_111337 = ({ const Value t269346 = w_111334; ({ const Value t269347[] = {s2_111335}; invoke(t269346, NM(694), SITE(176631), t269347, uint32_t(1)); }); }); Value height_111338 = Value(function(w19397, "height", 1, {s2_111335, H7_111336, w_111334}, 2));
return ({ const Value t269348 = global(NM(50), SITE(176632)); ({ const Value t269349[] = {({ const Value t269350 = global(NM(50), SITE(176633)); ({ const Value t269351[] = {({ const Value t269352 = get(w_111334, NM(1188), SITE(176634)); truthy(t269352) ? t269352 : w_111334; })}; invoke(t269350, NM(1608), SITE(176635), t269351, uint32_t(1)); }); }), made(SHAPE(2679), {a2_111337, H7_111336, height_111338, Value(function(w19398, "heading", 0, {a2_111337}, 2)), Value(function(w19399, "lanes", 0, {}, 2)), Value(function(w19400, "blind", 0, {}, 2)), Value(function(w19401, "wires", 0, {}, 2)), null, null, Value(function(w19402, "list", 3, {w_111334}, 2)), Value(function(w19403, "at", 2, {w_111334, height_111338, a2_111337, s2_111335, H7_111336, self}, 2))})}; invoke(t269348, NM(55), SITE(176636), t269349, uint32_t(2)); }); });
}
// step 165614
Value w19587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112336 = c[0]; 
Value m3_112337 = ({ const Value t271705 = self; ({ const Value t271706[] = {o_112336}; invoke(t271705, NM(57), SITE(178825), t271706, uint32_t(1)); }); }); const Value t271707 = o_112336; needObject(t271707); Value s2_112338 = get(t271707, NM(103), SITE(178826)); Value at19_112339 = get(t271707, NM(81), SITE(178827)); Value after_112340 = get(t271707, NM(1441), SITE(178828)); Value asked6_112341 = get(t271707, NM(2178), SITE(178829)); Value inside13_112342 = get(t271707, NM(1188), SITE(178830));
if (truthy(({ const bool t271709 = !equal(get(self, NM(220), SITE(178831)), null); !t271709 ? Value(t271709) : ({ const Value t271708 = inside13_112342; truthy(t271708) ? t271708 : Value(less(s2_112338, get(self, NM(220), SITE(178832)), 1)); }); }))) {
(void)({ const Value t271710 = null; set(self, NM(220), t271710, SITE(178833)); t271710; });
} else {
if ((!equal(get(self, NM(220), SITE(178834)), null) && !truthy(asked6_112341))) {
{
(void)({ const Value t271711 = get(self, NM(220), SITE(178835)); set(self, NM(1283), t271711, SITE(178836)); t271711; });
(void)({ const Value t271712 = null; set(self, NM(220), t271712, SITE(178837)); t271712; });
}
}
}
if (truthy(({ const Value t271720 = ({ const Value t271717 = ({ const Value t271715 = ({ const Value t271714 = ({ const bool t271713 = !truthy(get(o_112336, NM(1306), SITE(178838))); t271713 ? Value(t271713) : asked6_112341; }); truthy(t271714) ? t271714 : inside13_112342; }); truthy(t271715) ? t271715 : Value(!truthy(at19_112339)); }); truthy(t271717) ? t271717 : Value(({ Value t271716 = get(at19_112339, NM(103), SITE(178839)); equal(t271716, get(self, NM(1283), SITE(178840))); })); }); truthy(t271720) ? t271720 : Value(({ Value t271719 = get(o_112336, NM(710), SITE(178841)); less(t271719, Value(({ double t271718 = G.FULL3_5487; (t271718 * num(get(o_112336, NM(775), SITE(178842)))); })), 1); })); }))) {
return Value(false);
}
double left_112343 = (({ Value t271721 = get(at19_112339, NM(103), SITE(178843)); (num(t271721) - num(get(G.STOP_1480, NM(123), SITE(178844)))); }) - num(s2_112338));
if (truthy(({ const bool t271724 = ((left_112343 > G.EARLY2_5488) || (left_112343 < Jmax(120.0, (num(({ const Value t271722 = get(o_112336, NM(296), SITE(178845)); truthy(t271722) ? t271722 : Value(0.0); })) * 5.0)))); t271724 ? Value(t271724) : ({ const Value t271723 = after_112340; !truthy(t271723) ? t271723 : Value(less(Value((num(get(after_112340, NM(103), SITE(178846))) - num(s2_112338))), m3_112337, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t271725 = get(at19_112339, NM(103), SITE(178847)); set(self, NM(220), t271725, SITE(178848)); t271725; });
return Value(true);
}
// hold 165989
Value w19615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value src_112496 = c[0]; Value x_112497 = c[1]; 
(void)({ Value t272183 = get(self, NM(2526), SITE(179275)); ({ const Value t272182 = ({ const Value t272181[] = {x_112497, Value((-1.0)), Value(1.0)}; call(G.clamp31_5505, undefined, t272181, uint32_t(3)); }); put(t272183, src_112496, t272182); t272182; }); });
return undefined;
}
// constructor 166636
Value w19668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112748 = c[0]; Value app_112749 = c[1]; 
(void)({ const Value t273154 = self; ({ const Value t273155[] = {el2_112748}; invoke(t273154, NM(3777), SITE(180173), t273155, uint32_t(1)); }); });
(void)({ const Value t273157 = ({ const Value t273156[] = {el2_112748}; construct(G.Surface_53, t273156, uint32_t(1)); }); set(self, NM(103), t273157, SITE(180174)); t273157; });
(void)({ const bool t273158 = true; set(get(self, NM(103), SITE(180175)), NM(64), Value(t273158), SITE(180176)); t273158; });
(void)({ Value t273161 = get(self, NM(103), SITE(180177)); ({ const Value t273160 = ({ const Value t273159[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t273159, uint32_t(3)); }); set(t273161, NM(746), t273160, SITE(180178)); t273160; }); });
(void)({ const Value t273162 = app_112749; set(self, NM(3849), t273162, SITE(180179)); t273162; });
(void)({ const Value t273165 = ({ const Value t273163 = get(app_112749, NM(1637), SITE(180180)); ({ const Value t273164[] = {TX(14672), Value(object())}; invoke(t273163, NM(75), SITE(180181), t273164, uint32_t(2)); }); }); set(self, NM(1308), t273165, SITE(180182)); t273165; });
{
Value o_112750 = ({ Obj* t273166 = object(1); copyInto(t273166, ({ const Value t273167 = get(app_112749, NM(1637), SITE(180183)); ({ const Value t273168[] = {TX(14673), Value(object())}; invoke(t273167, NM(75), SITE(180184), t273168, uint32_t(2)); }); })); Value{t273166}; });
if ((({ Value t273169 = get(o_112750, NM(296), SITE(180185)); equal(t273169, ({ 0.0; undefined; })); }) && ({ Value t273170 = get(o_112750, NM(488), SITE(180186)); !equal(t273170, ({ 0.0; undefined; })); }))) {
(void)({ const Value t273173 = ({ const Value t273172 = ({ Value t273171 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t273171, get(o_112750, NM(488), SITE(180187))); }); !t273172.none() ? t273172 : Value(0.0); }); set(o_112750, NM(488), t273173, SITE(180188)); t273173; });
}
if (!equal(get(o_112750, NM(296), SITE(180189)), Value(3.0))) {
{
for (Walk t273174(listed({listed({TX(14309), Value(0.0)}), listed({TX(14674), Value(1.0)}), listed({TX(14675), Value(0.0)}), listed({TX(14676), Value(0.0)})})); t273174.next();) { const Value t273175 = listOf(t273174.now()); Value k_112751 = element(t273175, 0.0); Value was_112752 = element(t273175, 1.0);
if (equal(element(o_112750, k_112751), was_112752)) {
(void)eraseAt(o_112750, k_112751);
}
}
(void)({ const double t273176 = 3.0; set(o_112750, NM(296), Value(t273176), SITE(180190)); t273176; });
}
}
(void)({ const Value t273178 = ({ Obj* t273177 = object(2); copyInto(t273177, G.TOUR_5541); copyInto(t273177, o_112750); Value{t273177}; }); set(self, NM(76), t273178, SITE(180191)); t273178; });
}
{
Value b_112753 = ({ const Value t273179 = get(app_112749, NM(1637), SITE(180192)); ({ const Value t273180[] = {TX(14677), null}; invoke(t273179, NM(75), SITE(180193), t273180, uint32_t(2)); }); });
(void)({ const Value t273184 = (truthy(({ const Value t273183 = b_112753; !truthy(t273183) ? t273183 : Value((std::fabs(({ Value t273182 = ({ const Value t273181 = global(NM(768), SITE(180194)); invoke(t273181, NM(219), SITE(180195), nullptr, uint32_t(0)); }); (num(t273182) - num(get(b_112753, NM(81), SITE(180196)))); })) < 600000.0)); })) ? b_112753 : null); set(self, NM(158), t273184, SITE(180197)); t273184; });
}
if (!truthy(({ Value t273185 = G.LANDS2_4129; element(t273185, get(get(self, NM(76), SITE(180198)), NM(104), SITE(180199))); }))) {
(void)({ const double t273186 = 0.0; set(get(self, NM(76), SITE(180200)), NM(104), Value(t273186), SITE(180201)); t273186; });
}
(void)({ const Value t273189 = ({ const Value t273188 = ({ Value t273187 = get(self, NM(1308), SITE(180202)); element(t273187, get(self, NM(80), SITE(180203))); }); truthy(t273188) ? t273188 : (truthy(get(get(self, NM(76), SITE(180205)), NM(104), SITE(180206))) ? Value(object()) : get(self, NM(1308), SITE(180204))); }); set(self, NM(400), t273189, SITE(180207)); t273189; });
(void)({ const Value t273190 = Value(array()); set(self, NM(1449), t273190, SITE(180208)); t273190; });
(void)({ const double t273191 = 0.34; set(self, NM(81), Value(t273191), SITE(180209)); t273191; });
(void)({ const double t273192 = 0.0; set(self, NM(502), Value(t273192), SITE(180210)); t273192; });
(void)({ const double t273193 = 0.0; set(self, NM(150), Value(t273193), SITE(180211)); t273193; });
(void)({ const Value t273194 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2202), t273194, SITE(180212)); t273194; });
(void)({ const bool t273195 = true; set(get(self, NM(2202), SITE(180213)), NM(3797), Value(t273195), SITE(180214)); t273195; });
(void)({ const Value t273196 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t273196, SITE(180215)); t273196; });
(void)({ const bool t273197 = false; set(self, NM(774), Value(t273197), SITE(180216)); t273197; });
(void)({ const Value t273198 = made(SHAPE(2726), {TX(305), Value(0.0)}); set(self, NM(710), t273198, SITE(180217)); t273198; });
(void)({ const double t273199 = 0.0; set(self, NM(2254), Value(t273199), SITE(180218)); t273199; });
(void)({ const double t273200 = 0.0; set(self, NM(126), Value(t273200), SITE(180219)); t273200; });
(void)({ const Value t273202 = ({ const Value t273201 = get(get(self, NM(400), SITE(180220)), NM(103), SITE(180221)); !t273201.none() ? t273201 : Value(1200.0); }); set(self, NM(1911), t273202, SITE(180222)); t273202; });
(void)({ const Value t273204 = ({ const Value t273203 = get(get(self, NM(400), SITE(180223)), NM(2591), SITE(180224)); !t273203.none() ? t273203 : Value(0.0); }); set(self, NM(2591), t273204, SITE(180225)); t273204; });
(void)({ const Value t273205 = null; set(self, NM(500), t273205, SITE(180226)); t273205; });
return self;
}
// function 167648
Value w19766(const Call& c) { (void)c;   const Value C7_113193 = c.fn->held_()[0];  Value g2_113200 = c[0]; 
return Value(({ Value t275332 = element(g2_113200, 0.0); equal(t275332, get(C7_113193, NM(199), SITE(182944))); }));
}
// level2 167779
Value w19783(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_113094 = c.fn->held_()[0]; const Value FUEL0_113138 = c.fn->held_()[1]; const Value t_113093 = c.fn->held_()[2];  Value X_113262 = c[0]; Value Y_113263 = c[1]; 
Value W9_113264 = get(({ const Value t275410 = x_113094; ({ const Value t275411[] = {FUEL0_113138}; invoke(t275410, NM(28), SITE(182985), t275411, uint32_t(1)); }); }), NM(29), SITE(182986));
(void)({ const Value t275412 = TX(14764); set(x_113094, NM(27), t275412, SITE(182987)); t275412; });
(void)({ const Value t275413 = x_113094; ({ const Value t275414[] = {X_113262, add(Y_113263, Value(4.0)), W9_113264, Value(2.5)}; invoke(t275413, NM(46), SITE(182988), t275414, uint32_t(4)); }); });
(void)({ const Value t275415 = TX(12); set(x_113094, NM(27), t275415, SITE(182989)); t275415; });
(void)({ const Value t275416 = x_113094; ({ const Value t275417[] = {X_113262, add(Y_113263, Value(4.0)), Value((num(W9_113264) * num(({ const Value t275418[] = {Value(({ Value t275420 = get(t_113093, NM(2585), SITE(182990)); (num(t275420) / num(({ const Value t275419 = get(self, NM(775), SITE(182991)); truthy(t275419) ? t275419 : get(t_113093, NM(2585), SITE(182992)); }))); }))}; call(G.clamp35_5553, undefined, t275418, uint32_t(1)); })))), Value(2.5)}; invoke(t275416, NM(46), SITE(182993), t275417, uint32_t(4)); }); });
return undefined;
}
// clamp37 168964
Value w19902(const Call& c) { (void)c;     Value x_113785 = c[0]; 
return (less(x_113785, Value(0.0), 0) ? Value(0.0) : (less(x_113785, Value(1.0), 1) ? Value(1.0) : x_113785));
}
// constructor 169245
Value w19939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_113884 = c[0]; 
(void)({ const Value t276918 = pad3_113884; set(self, NM(969), t276918, SITE(184284)); t276918; });
(void)({ const double t276919 = 1.0; set(self, NM(449), Value(t276919), SITE(184285)); t276919; });
(void)({ const Value t276920 = Value(array()); set(self, NM(1984), t276920, SITE(184286)); t276920; });
(void)({ const double t276921 = 0.0; set(self, NM(790), Value(t276921), SITE(184287)); t276921; });
(void)({ const double t276923 = ({ const double t276922 = 0.0; set(self, NM(4), Value(t276922), SITE(184288)); t276922; }); set(self, NM(103), Value(t276923), SITE(184289)); t276923; });
(void)({ const Value t276924 = listed({Value(0.0), Value(0.0)}); set(self, NM(2319), t276924, SITE(184290)); t276924; });
(void)({ const Value t276925 = null; set(self, NM(38), t276925, SITE(184291)); t276925; });
(void)({ const double t276926 = 0.0; set(self, NM(282), Value(t276926), SITE(184292)); t276926; });
(void)({ const double t276927 = 0.0; set(self, NM(152), Value(t276927), SITE(184293)); t276927; });
return self;
}
// none 171860
Value w20268(const Call& c) { (void)c;      
return TX(15853);
}
// tease 171868
Value w20271(const Call& c) { (void)c;      
return TX(15855);
}
// flatK 172820
Value w20408(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114766 = c[0]; Value e_114767 = c[1]; Value i_114768 = c[2]; Value dist_114769 = c[3]; 
return (truthy(({ const Value t278875[] = {s2_114766, e_114767, dist_114769}; call(G.flat10_5812, undefined, t278875, uint32_t(3)); })) ? ({ const Value t278874[] = {i_114768}; call(G.shortK_5810, undefined, t278874, uint32_t(1)); }) : Value(1.0));
}
// function 172968
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_114861 = c.fn->held_()[0];  Value x_114863 = c[0]; 
return made(SHAPE(937), {get(({ Value t279054 = G.FAULTS_5740; element(t279054, get(x_114863, NM(116), SITE(186623))); }), NM(1117), SITE(186624)), get(({ const Value t279055[] = {get(x_114863, NM(116), SITE(186625)), get(car3_114861, NM(495), SITE(186626))}; call(G.faultOf_5750, undefined, t279055, uint32_t(2)); }), NM(186), SITE(186627))});
}
// quick 173328
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114933 = c[0]; 
Value c2_114934 = element(get(s2_114933, NM(1508), SITE(186735)), 0.0);
if (!truthy(c2_114934)) {
return ({ const Value t279193 = G.GOALS_5882; ({ const Value t279194[] = {s2_114933}; invoke(t279193, NM(233), SITE(186736), t279194, uint32_t(1)); }); });
}
Value t_114935 = ({ const Value t279195[] = {Value((({ Value t279197 = ({ const Value t279196[] = {c2_114934}; call(G.expected_5815, undefined, t279196, uint32_t(1)); }); Jmin(num(t279197), f5768(c2_114934, undefined, undefined)); }) * 0.985))}; call(G.r2_5704, undefined, t279195, uint32_t(1)); });
return made(SHAPE(2823), {TX(3502), get(c2_114934, NM(495), SITE(186737)), t_114935, Value(1.0), glue({TX(15953), ({ const Value t279198[] = {t_114935}; call(G.sec5_5709, undefined, t279198, uint32_t(1)); }), TX(15954), ({ const Value t279199[] = {get(c2_114934, NM(495), SITE(186738))}; call(G.ours2_5727, undefined, t279199, uint32_t(1)); })})});
}
// price 174330
Value w20689(const Call& c) { (void)c;      
return Value(750.0);
}
// gain 174628
Value w20731(const Call& c) { (void)c;     Value s2_115363 = c[0]; Value e_115364 = c[1]; Value id_115365 = c[2]; Value p_115366 = c[3]; 
Value l_115367 = ({ Value t280657; t280657 = ({ const Value t280659 = ({ Value t280658 = get(s2_115363, NM(2274), SITE(187866)); element(t280658, get(e_115364, NM(2295), SITE(187867))); }); if (t280659.none()) goto L280656; element(t280659, id_115365); }); L280656: t280657; }); double k_115368 = (std::ceil((num(get(s2_115363, NM(2121), SITE(187868))) / 2.0)) - 1.0);
if (truthy(l_115367)) {
(void)({ const Value t280661 = add(({ const Value t280660 = element(l_115367, k_115368); truthy(t280660) ? t280660 : Value(0.0); }), p_115366); put(l_115367, Value(k_115368), t280661); t280661; });
}
return undefined;
}
// hopeOf 175407
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115424 = c[0]; Value c2_115425 = c[1]; Value dist_115426 = c[2]; 
Value m3_115427 = ({ const Value t280779[] = {s2_115424, get(c2_115425, NM(495), SITE(187991)), dist_115426}; call(G.markOf_5956, undefined, t280779, uint32_t(3)); }); Value e_115428 = ({ const Value t280780[] = {c2_115425, dist_115426}; call(G.expected_5815, undefined, t280780, uint32_t(2)); });
return glue({TX(16265), ({ const Value t280781[] = {m3_115427}; call(G.sec5_5709, undefined, t280781, uint32_t(1)); }), TX(3793), (less(e_115428, m3_115427, 2) ? TX(16266) : (less(e_115428, Value((num(m3_115427) * 1.008)), 2) ? TX(16267) : glue({TX(16268), ({ const Value t280782[] = {Value((num(e_115428) - num(m3_115427)))}; call(G.sec5_5709, undefined, t280782, uint32_t(1)); }), TX(16269)}))), TX(67)});
}
// function 175589
Value w20822(const Call& c) { Globals& G = *now_; (void)c;     const Value t281476 = listOf(c[0]); Value k_115567 = element(t281476, 0.0); Value v_115568 = element(t281476, 1.0); 
return listed({({ const Value t281477[] = {k_115567}; call(G.cap3_5781, undefined, t281477, uint32_t(1)); }), ({ const Value t281478[] = {v_115568}; call(G.plus_5786, undefined, t281478, uint32_t(1)); })});
}
// function 175589
Value w20823(const Call& c) { (void)c;   const Value p_115566 = c.fn->held_()[0];  const Value t281479 = listOf(c[0]); Value k_115569 = element(t281479, 0.0); Value n3_115570 = element(t281479, 1.0); 
return listed({n3_115570, ({ const Value t281480 = get(p_115566, NM(2123), SITE(188726)); ({ const Value t281481[] = {k_115569}; invoke(t281480, NM(443), SITE(188727), t281481, uint32_t(1)); }); })});
}
// function 175590
Value w20825(const Call& c) { (void)c;     Value x_115573 = c[0]; 
return element(x_115573, 1.0);
}
// function 175614
Value w20850(const Call& c) { (void)c;     Value x_115618 = c[0]; 
return get(get(x_115618, NM(806), SITE(189052)), NM(781), SITE(189053));
}
// lose 175739
Value w20925(const Call& c) { (void)c;     Value s2_115746 = c[0]; Value n3_115747 = c[1]; 
(void)({ Value t282219 = get(s2_115746, NM(2197), SITE(189480)); ({ const Value t282218 = ({ const Value t282216 = ({ const Value t282215 = get(get(s2_115746, NM(2197), SITE(189477)), NM(1477), SITE(189478)); truthy(t282215) ? t282215 : Value(array()); }); ({ const Value t282217[] = {Value(function(w20926, "", 1, {n3_115747}, 2))}; invoke(t282216, NM(70), SITE(189479), t282217, uint32_t(1)); }); }); set(t282219, NM(1477), t282218, SITE(189481)); t282218; }); });
return undefined;
}
// h2 175749
Value w20938(const Call& c) { (void)c;     Value s2_115763 = c[0]; 
return ({ const Value t282240 = Value(toStr(({ const Value t282239 = s2_115763; !t282239.none() ? t282239 : TX(2); }))); ({ const Value t282241[] = {regex(TX(14135), "g"), Value(function(w20939, "", 1, {}, 2))}; invoke(t282240, NM(1654), SITE(189492), t282241, uint32_t(2)); }); });
}
// feel 175960
Value w20971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115857 = c[0]; Value t_115858 = c[1]; 
Value n3_115859 = get(r4_115857, NM(4338), SITE(189921)); double q2_115860 = 0.25; bool on14_115861 = less(get(t_115858, NM(2532), SITE(189922)), Value(0.0), 1); Value hit3_115864 = Value(function(w20974, "hit3", 1, {r4_115857, self}, 2));
if (!on14_115861) {
(void)({ const bool t282571 = less(get(t_115858, NM(2533), SITE(189923)), Value(50.0), 0); set(n3_115859, NM(433), Value(t282571), SITE(189924)); t282571; });
} else {
if (truthy(get(n3_115859, NM(433), SITE(189925)))) {
{
(void)({ const double t282572 = 0.0; set(n3_115859, NM(433), Value(t282572), SITE(189926)); t282572; });
(void)({ const double t282573 = 1.0; set(n3_115859, NM(458), Value(t282573), SITE(189927)); t282573; });
}
}
}
if (truthy(({ const Value t282575 = ({ const Value t282574 = get(n3_115859, NM(458), SITE(189928)); !truthy(t282574) ? t282574 : Value(on14_115861); }); !truthy(t282575) ? t282575 : Value(f20973(TX(16728), true, 4.0, n3_115859, q2_115860)); }))) {
(void)({ const Value t282576[] = {TX(5321)}; call(hit3_115864, undefined, t282576, uint32_t(1)); });
}
if (f20973(TX(16729), (on14_115861 && less(get(t_115858, NM(1991), SITE(189929)), Value(1.0), 0)), 12.0, n3_115859, q2_115860)) {
(void)({ const Value t282577[] = {TX(3178)}; call(hit3_115864, undefined, t282577, uint32_t(1)); });
}
if (((less(get(t_115858, NM(38), SITE(189930)), Value(0.0), 1) && ({ Value t282578 = get(t_115858, NM(38), SITE(189931)); !equal(t282578, get(n3_115859, NM(38), SITE(189932))); })) && less(get(t_115858, NM(1991), SITE(189933)), Value(8.0), 1))) {
{
(void)({ const Value t282579 = get(t_115858, NM(38), SITE(189934)); set(n3_115859, NM(38), t282579, SITE(189935)); t282579; });
(void)({ const Value t282581 = add(({ const Value t282580 = get(n3_115859, NM(2268), SITE(189936)); truthy(t282580) ? t282580 : Value(0.0); }), Value(1.0)); set(n3_115859, NM(2268), t282581, SITE(189937)); t282581; });
if (less(get(n3_115859, NM(2268), SITE(189938)), Value(10.0), 3)) {
(void)({ const Value t282582[] = {TX(13953)}; call(hit3_115864, undefined, t282582, uint32_t(1)); });
}
}
}
if (f20972(TX(16730), (((on14_115861 && less(get(t_115858, NM(803), SITE(189939)), Value(0.8), 1)) && ({ Value t282583 = get(t_115858, NM(0), SITE(189940)); less(t282583, Value((num(get(t_115858, NM(2005), SITE(189941))) * 0.6)), 1); })) && less(get(t_115858, NM(1991), SITE(189942)), Value(20.0), 1)), 2.0, n3_115859, q2_115860)) {
{
(void)({ const double t282584 = (-4.0); set(n3_115859, NM(4342), Value(t282584), SITE(189943)); t282584; });
(void)({ const Value t282586 = add(({ const Value t282585 = get(n3_115859, NM(4343), SITE(189944)); truthy(t282585) ? t282585 : Value(0.0); }), Value(1.0)); set(n3_115859, NM(4343), t282586, SITE(189945)); t282586; });
if (less(get(n3_115859, NM(4343), SITE(189946)), Value(2.0), 3)) {
(void)({ const Value t282587[] = {TX(3426)}; call(hit3_115864, undefined, t282587, uint32_t(1)); });
}
}
}
Value up6_115865 = ({ const Value t282592 = ({ Value t282589; t282589 = ({ const Value t282591 = get(({ const Value t282590 = get(self, NM(3849), SITE(189947)); invoke(t282590, NM(3843), SITE(189948), nullptr, uint32_t(0)); }), NM(501), SITE(189949)); if (t282591.none()) goto L282588; element(t282591, 0.0); }); L282588: t282589; }); !t282592.none() ? t282592 : Value(0.0); });
if (f20973(TX(286), (((on14_115861 && less(up6_115865, Value(0.03), 1)) && less(get(t_115858, NM(803), SITE(189950)), Value(0.15), 1)) && less(get(t_115858, NM(1991), SITE(189951)), Value(20.0), 1)), 20.0, n3_115859, q2_115860)) {
(void)({ const Value t282593[] = {TX(1081)}; call(hit3_115864, undefined, t282593, uint32_t(1)); });
}
if (f20972(TX(645), ((on14_115861 && less(get(t_115858, NM(1991), SITE(189952)), Value(50.0), 1)) && (std::fabs(({ Value t282595 = get(t_115858, NM(1991), SITE(189953)); (num(t282595) - num(({ const Value t282594 = get(n3_115859, NM(296), SITE(189954)); !t282594.none() ? t282594 : get(t_115858, NM(1991), SITE(189955)); }))); })) < 8.0)), 30.0, n3_115859, q2_115860)) {
(void)({ const Value t282596[] = {TX(5219)}; call(hit3_115864, undefined, t282596, uint32_t(1)); });
}
if (!truthy(get(n3_115859, NM(88), SITE(189956)))) {
(void)({ const Value t282597 = get(t_115858, NM(1991), SITE(189957)); set(n3_115859, NM(296), t282597, SITE(189958)); t282597; });
}
if (({ Value t282599 = get(r4_115857, NM(2306), SITE(189959)); less(t282599, add(({ const Value t282598 = get(n3_115859, NM(2150), SITE(189960)); truthy(t282598) ? t282598 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t282600 = get(r4_115857, NM(2306), SITE(189961)); set(n3_115859, NM(2150), t282600, SITE(189962)); t282600; });
(void)({ const Value t282601 = get(self, NM(3849), SITE(189963)); ({ const Value t282602[] = {glue({({ const Value t282603 = G.U_21; ({ const Value t282604[] = {TX(5326), get(r4_115857, NM(2306), SITE(189964)), Value(1.0)}; invoke(t282603, NM(103), SITE(189965), t282604, uint32_t(3)); }); }), TX(16731), ({ const Value t282607 = Value(({ Value t282606 = get(r4_115857, NM(2306), SITE(189966)); (num(t282606) * num(({ const Value t282605[] = {get(get(r4_115857, NM(147), SITE(189967)), NM(103), SITE(189968)), get(self, NM(104), SITE(189969))}; call(G.fuelPrice_5855, undefined, t282605, uint32_t(2)); }))); })); ({ const Value t282608[] = {Value(2.0)}; invoke(t282607, NM(437), SITE(189970), t282608, uint32_t(1)); }); })}), TX(3061), Value(900.0)}; invoke(t282601, NM(1173), SITE(189971), t282602, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282613 = ({ const Value t282609 = get(get(r4_115857, NM(147), SITE(189972)), NM(1620), SITE(189973)); !truthy(t282609) ? t282609 : Value(!truthy(get(r4_115857, NM(2310), SITE(189974)))); }); !truthy(t282613) ? t282613 : Value(({ Value t282612 = ({ const Value t282610 = self; ({ const Value t282611[] = {r4_115857}; invoke(t282610, NM(57), SITE(189975), t282611, uint32_t(1)); }); }); less(t282612, get(get(r4_115857, NM(147), SITE(189976)), NM(1620), SITE(189977)), 3); })); }))) {
{
(void)({ const bool t282614 = true; set(r4_115857, NM(2310), Value(t282614), SITE(189978)); t282614; });
(void)({ const Value t282615 = get(self, NM(3849), SITE(189979)); ({ const Value t282616[] = {(truthy(get(get(r4_115857, NM(147), SITE(189980)), NM(1137), SITE(189981))) ? TX(16732) : TX(16733)), TX(3061), Value(6000.0)}; invoke(t282615, NM(1173), SITE(189982), t282616, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282623 = ({ const Value t282619 = ({ const Value t282618 = ({ const Value t282617 = get(get(r4_115857, NM(147), SITE(189983)), NM(1620), SITE(189984)); !truthy(t282617) ? t282617 : Value(!truthy(get(r4_115857, NM(2310), SITE(189985)))); }); !truthy(t282618) ? t282618 : Value(!truthy(get(r4_115857, NM(450), SITE(189986)))); }); !truthy(t282619) ? t282619 : Value(less(get(get(r4_115857, NM(147), SITE(189987)), NM(1620), SITE(189988)), Value(2.0), 1)); }); !truthy(t282623) ? t282623 : Value(({ Value t282622 = ({ const Value t282620 = self; ({ const Value t282621[] = {r4_115857}; invoke(t282620, NM(57), SITE(189989), t282621, uint32_t(1)); }); }); less(t282622, Value((num(get(get(r4_115857, NM(147), SITE(189990)), NM(1620), SITE(189991))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t282624 = true; set(r4_115857, NM(450), Value(t282624), SITE(189992)); t282624; });
(void)({ const Value t282625 = get(self, NM(3849), SITE(189993)); ({ const Value t282626[] = {glue({({ const Value t282627 = G.U_21; ({ const Value t282628[] = {TX(3062), Value(1.0), Value(1.0)}; invoke(t282627, NM(103), SITE(189994), t282628, uint32_t(3)); }); }), TX(2640)}), TX(3061), Value(4000.0)}; invoke(t282625, NM(1173), SITE(189995), t282626, uint32_t(3)); }); });
}
}
(void)({ const Value t282630 = (less(get(t_115858, NM(1991), SITE(189997)), Value(2.0), 0) ? add(({ const Value t282629 = get(r4_115857, NM(1290), SITE(189996)); truthy(t282629) ? t282629 : Value(0.0); }), Value(q2_115860)) : Value(0.0)); set(r4_115857, NM(1290), t282630, SITE(189998)); t282630; });
if (truthy(({ const Value t282631 = get(r4_115857, NM(2310), SITE(189999)); !truthy(t282631) ? t282631 : Value(less(get(r4_115857, NM(1290), SITE(190000)), Value(0.5), 3)); }))) {
(void)({ const Value t282632 = get(self, NM(3849), SITE(190001)); ({ const Value t282633[] = {(truthy(get(get(r4_115857, NM(147), SITE(190002)), NM(1137), SITE(190003))) ? TX(16734) : TX(16735)), TX(3061), Value(900.0)}; invoke(t282632, NM(1173), SITE(190004), t282633, uint32_t(3)); }); });
}
return undefined;
}
// function 176679
Value w21021(const Call& c) { (void)c;   const Value c2_115972 = c.fn->held_()[0];  Value p_115973 = c[0]; 
return ({ const Value t282894 = p_115973; ({ const Value t282895[] = {Value(0.37), Value(0.28), Value(function(w21022, "", 1, {}, 2)), ({ Value t282897 = ({ const Value t282896 = get(get(c2_115972, NM(103), SITE(190371)), NM(1228), SITE(190372)); !t282896.none() ? t282896 : Value((-0.02)); }); add(t282897, Value((0.003 * std::sin((num(get(c2_115972, NM(174), SITE(190373))) * 2.2))))); })}; invoke(t282894, NM(664), SITE(190374), t282895, uint32_t(4)); }); });
}
// function 178127
Value w21225(const Call& c) { (void)c;   const Value c2_116455 = c.fn->held_()[0];  Value p_116456 = c[0]; 
return ({ Value t284123 = get(c2_116455, NM(103), SITE(191380)); f6178(p_116456, 1.05, 1.5, t284123, get(c2_116455, NM(174), SITE(191381))); });
}
// function 178527
Value w21310(const Call& c) { (void)c;   const Value m3_116687 = c.fn->held_()[0]; const Value t_116686 = c.fn->held_()[1]; const Value t0_116680 = c.fn->held_()[2]; const Value t1_116683 = c.fn->held_()[3];  Value p_116688 = c[0]; 
return ({ const Value t284665 = p_116688; ({ const Value t284666[] = {add(get(m3_116687, NM(7), SITE(191834)), Value(0.14)), add(({ Value t284667 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t284667, (less(t_116686, add(t0_116680, Value(1.6)), 0) ? 0.0 : (less(t_116686, Value((num(t1_116683) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21311, "", 1, {}, 2))}; invoke(t284665, NM(664), SITE(191835), t284666, uint32_t(3)); }); });
}
// function 178536
Value w21316(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116694 = c.fn->held_()[0];  Value p2_116696 = c[0]; 
double f3_116697 = (less(t_116694, element(G.RING_6112, 0.0), 0) ? 9.0 : (less(t_116694, element(G.RING_6112, 1.0), 0) ? (num(t_116694) - num(element(G.RING_6112, 0.0))) : (num(t_116694) - num(element(G.RING_6112, 1.0)))));
(void)({ const Value t284690 = p2_116696; ({ const Value t284691[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12178), Value(0.004)}; invoke(t284690, NM(117), SITE(191850), t284691, uint32_t(3)); }); });
{ double q2_116698 = 0.0;
for (; (q2_116698 < 14.0); (q2_116698 = (q2_116698 + 1.0))) {
(void)({ const Value t284693 = p2_116696; ({ const Value t284694[] = {Value(0.0), Value(0.0), Value(function(w21317, "", 1, {}, 2)), Value(({ double t284696 = (({ double t284695 = q2_116698; (t284695 * num(G.TAU73_6050)); }) / 14.0); (t284696 + (0.02 * std::sin((num(t_116694) * 40.0)))); }))}; invoke(t284693, NM(664), SITE(191851), t284694, uint32_t(4)); }); });
} }
(void)({ const Value t284697 = p2_116696; ({ const Value t284698[] = {Value(0.0), Value(0.0), Value(0.052), TX(4353)}; invoke(t284697, NM(171), SITE(191852), t284698, uint32_t(4)); }); });
(void)({ const Value t284699 = p2_116696; ({ const Value t284700[] = {Value(0.0), Value(0.0), Value(0.015), TX(4319), Value(0.0)}; invoke(t284699, NM(171), SITE(191853), t284700, uint32_t(5)); }); });
if ((f3_116697 < 0.6)) {
for (Walk t284701(listed({Value(0.09), Value(0.13), Value(0.17)})); t284701.next();) { Value e_116700 = t284701.now();
(void)({ const Value t284702 = p2_116696; ({ const Value t284703[] = {Value(0.0), Value(0.0), add(e_116700, Value((f3_116697 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16942), Value((0.7 - f3_116697)), TX(22)}), Value(0.006)}; invoke(t284702, NM(275), SITE(191854), t284703, uint32_t(7)); }); });
}
}
return undefined;
}
// answer 178604
Value w21346(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_6180;
}
// function 179091
Value w21403(const Call& c) { (void)c;     Value c2_116805 = c[0]; 
if (!equal(get(get(c2_116805, NM(876), SITE(192115)), NM(1136), SITE(192116)), TX(179))) {
return undefined;
}
for (Walk t284990(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t284990.next();) { const Value t284991 = listOf(t284990.now()); Value n3_116806 = element(t284991, 0.0); Value z_116807 = element(t284991, 1.0);
{
double u_116808 = ({ double t284992 = (num(get(c2_116805, NM(174), SITE(192117))) * 0.11); (t284992 + (num(n3_116806) * 2.1)); }); Value a2_116809 = add(get(get(c2_116805, NM(876), SITE(192118)), NM(186), SITE(192119)), Value((std::sin(u_116808) * 2.4))); double pk_116810 = ((Jmod(num(({ Value t284993 = get(c2_116805, NM(174), SITE(192121)); add(t284993, Value((num(n3_116806) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_116805, NM(174), SITE(192120))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t284994 = get(c2_116805, NM(124), SITE(192122)); ({ const Value t284995[] = {({ const Value t284996 = c2_116805; ({ const Value t284997[] = {a2_116809}; invoke(t284996, NM(477), SITE(192123), t284997, uint32_t(1)); }); }), Value(({ Value t284998 = get(get(c2_116805, NM(789), SITE(192124)), NM(8), SITE(192125)); (num(t284998) - (0.3 * num(get(get(c2_116805, NM(789), SITE(192126)), NM(152), SITE(192127))))); })), Value(function(w21404, "", 1, {n3_116806, Value(pk_116810), Value(u_116808), z_116807}, 2))}; invoke(t284994, NM(81), SITE(192128), t284995, uint32_t(3)); }); });
}
}
return undefined;
}
// function 179832
Value w21489(const Call& c) { (void)c;   const Value c2_117015 = c.fn->held_()[0]; const double u_117016 = num(c.fn->held_()[1]);  Value p_117018 = c[0]; 
return ({ const Value t285646 = p_117018; ({ const Value t285647[] = {Value(0.0), Value(0.0), Value(function(w21490, "", 1, {c2_117015}, 2)), Value((num(get(c2_117015, NM(174), SITE(192566))) * ((u_117016 < 0.7) ? 2.0 : 0.0)))}; invoke(t285646, NM(664), SITE(192567), t285647, uint32_t(4)); }); });
}
// function 180047
Value w21524(const Call& c) { (void)c;   const Value x_117110 = c.fn->held_()[0];  Value p_117114 = c[0]; 
return ({ const Value t285920 = p_117114; ({ const Value t285921[] = {Value((num(x_117110) - 0.56)), Value(0.0), Value(function(w21525, "", 1, {}, 2))}; invoke(t285920, NM(664), SITE(192778), t285921, uint32_t(3)); }); });
}
// loader 180607
Value w21616(const Call& c) { Globals& G = *now_; (void)c;     Value p_117366 = c[0]; Value t_117367 = c[1]; Value u_117368 = c[2]; Value load_117369 = c[3]; Value t286695 = c[4]; if (t286695.undef()) t286695 = Value(function(w21617, "what", 1, {}, 2)); Value what_117370 = t286695; 
double hy2_117372 = (0.5 + (num(u_117368) * 1.5)); Value lamp8_117373 = TX(12235);
(void)({ const Value t286696 = p_117366; ({ const Value t286697[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t286696, NM(239), SITE(193245), t286697, uint32_t(3)); }); });
(void)({ const Value t286698 = p_117366; ({ const Value t286699[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117372 + 0.22))})}), TX(17199), Value(0.13)}; invoke(t286698, NM(570), SITE(193246), t286699, uint32_t(3)); }); });
(void)({ const Value t286700 = p_117366; ({ const Value t286701[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t286702[] = {Value(1.15), Value((hy2_117372 + 0.22)), Value(0.5)}; call(G.mix24_6188, undefined, t286702, uint32_t(3)); })) - 0.06))})}), TX(4470), Value(0.07)}; invoke(t286700, NM(570), SITE(193247), t286701, uint32_t(3)); }); });
(void)({ const Value t286703 = p_117366; ({ const Value t286704[] = {Value((-1.5)), Value((hy2_117372 + 0.1)), Value(0.32), Value(0.3), TX(17200)}; invoke(t286703, NM(61), SITE(193248), t286704, uint32_t(5)); }); });
for (Walk t286705(listed({Value(0.0)})); t286705.next();) { Value a2_117374 = t286705.now();
(void)({ const Value t286706 = p_117366; ({ const Value t286707[] = {listed({listed({Value((-1.45)), Value((hy2_117372 + 0.1))}), listed({Value((-2.35)), Value((hy2_117372 + 0.02))}), listed({Value((-2.35)), Value((hy2_117372 - 0.03))}), listed({Value((-1.45)), Value((hy2_117372 - 0.03))})}), TX(1840)}; invoke(t286706, NM(124), SITE(193249), t286707, uint32_t(2)); }); });
}
if (truthy(load_117369)) {
(void)({ const Value t286708 = p_117366; ({ const Value t286709[] = {Value((-1.95)), Value((hy2_117372 - 0.02)), Value(function(w21618, "", 1, {what_117370, t_117367}, 2))}; invoke(t286708, NM(664), SITE(193250), t286709, uint32_t(3)); }); });
}
(void)({ const Value t286710 = p_117366; ({ const Value t286711[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17201), G.INK14_6192, Value(0.06)}; invoke(t286710, NM(61), SITE(193251), t286711, uint32_t(7)); }); });
(void)({ const Value t286712 = p_117366; ({ const Value t286713[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(652), Value(0.07)}; invoke(t286712, NM(61), SITE(193252), t286713, uint32_t(7)); }); });
(void)({ const Value t286714 = p_117366; ({ const Value t286715[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17202), G.INK14_6192, Value(0.02)}; invoke(t286714, NM(124), SITE(193253), t286715, uint32_t(4)); }); });
(void)({ const Value t286716 = p_117366; ({ const Value t286717[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17201), G.INK14_6192, Value(0.03)}; invoke(t286716, NM(61), SITE(193254), t286717, uint32_t(7)); }); });
(void)({ const Value t286718 = p_117366; ({ const Value t286719[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(652), Value(0.06)}; invoke(t286718, NM(570), SITE(193255), t286719, uint32_t(3)); }); });
(void)({ const Value t286720 = p_117366; ({ const Value t286721[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117373}; invoke(t286720, NM(171), SITE(193256), t286721, uint32_t(4)); }); });
(void)({ const Value t286722 = p_117366; ({ const Value t286723[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t286722, NM(524), SITE(193257), t286723, uint32_t(5)); }); });
for (Walk t286724(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t286724.next();) { const Value t286725 = listOf(t286724.now()); Value x_117377 = element(t286725, 0.0); Value r4_117378 = element(t286725, 1.0);
(void)({ const Value t286726 = p_117366; ({ const Value t286727[] = {x_117377, r4_117378, Value(function(w21620, "", 1, {r4_117378, t_117367}, 2))}; invoke(t286726, NM(664), SITE(193258), t286727, uint32_t(3)); }); });
}
return undefined;
}
// function 181826
Value w21710(const Call& c) { Globals& G = *now_; (void)c;     Value q2_117621 = c[0]; 
return Value(({ Value t287142 = ({ const Value t287141 = element(q2_117621, 4.0); !t287141.none() ? t287141 : element(q2_117621, 0.0); }); less(t287142, Value((G.HALF9_6266 + 0.2)), 1); }));
}
// function 182278
Value w21761(const Call& c) { (void)c;   const double x_117741 = num(c.fn->held_()[0]); const Value r4_117730 = c.fn->held_()[1]; const Value G22_117729 = c.fn->held_()[2]; const Value a2_117731 = c.fn->held_()[3]; const Value c2_117727 = c.fn->held_()[4];  Value p_117743 = c[0]; 
(void)({ const Value t287379 = p_117743; ({ const Value t287380[] = {Value(x_117741), Value(0.0), Value(function(w21762, "", 1, {}, 2))}; invoke(t287379, NM(664), SITE(193697), t287380, uint32_t(3)); }); });
(void)({ const Value t287381 = p_117743; ({ const Value t287382[] = {Value(x_117741), r4_117730, Value(function(w21763, "", 1, {G22_117729, Value(x_117741), a2_117731, r4_117730, c2_117727}, 2))}; invoke(t287381, NM(664), SITE(193698), t287382, uint32_t(3)); }); });
return undefined;
}
// at 182411
Value w21803(const Call& c) { (void)c;   const Value h4_117861 = c.fn->held_()[0]; const Value k_117860 = c.fn->held_()[1];  Value t_117864 = c[0]; 
return made(SHAPE(2943), {({ const Value t287713 = h4_117861; ({ const Value t287714[] = {t_117864}; invoke(t287713, NM(81), SITE(193961), t287714, uint32_t(1)); }); }), listed({({ const Value t287715 = k_117860; ({ const Value t287716[] = {t_117864}; invoke(t287715, NM(81), SITE(193962), t287716, uint32_t(1)); }); })})});
}
// function 183571
Value w21981(const Call& c) { (void)c;      
return Value(0.02);
}
// function 183919
Value w22045(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t289995 = get(self, NM(636), SITE(196153)); ({ const Value t289994 = Value(object()); set(t289995, NM(4255), t289994, SITE(196154)); t289994; }); });
return undefined;
}
// function 183988
Value w22064(const Call& c) { (void)c;   const Value id_118566 = c.fn->held_()[0];  Value c3_118576 = c[0]; 
return Value(({ Value t290144 = get(c3_118576, NM(80), SITE(196312)); equal(t290144, Value(num(id_118566))); }));
}
// trophy 184411
Value w22140(const Call& c) { Globals& G = *now_; (void)c;     Value p_118769 = c[0]; Value h4_118770 = c[1]; Value t290511 = c[2]; if (t290511.undef()) t290511 = Value(object()); Value o_118771 = t290511; 
(void)({ const Value t290512 = p_118769; ({ const Value t290513[] = {Value(((-0.2) * num(h4_118770))), Value(0.0), Value((0.4 * num(h4_118770))), Value((0.16 * num(h4_118770))), TX(4567), G.INK16_6362, Value(0.006)}; invoke(t290512, NM(61), SITE(196638), t290513, uint32_t(7)); }); });
(void)({ const Value t290514 = p_118769; ({ const Value t290515[] = {Value(((-0.13) * num(h4_118770))), Value((0.05 * num(h4_118770))), Value((0.26 * num(h4_118770))), Value((0.07 * num(h4_118770))), TX(4161), Value(0.0)}; invoke(t290514, NM(61), SITE(196639), t290515, uint32_t(6)); }); });
(void)({ const Value t290516 = p_118769; ({ const Value t290517[] = {Value(((-0.045) * num(h4_118770))), Value((0.16 * num(h4_118770))), Value((0.09 * num(h4_118770))), Value((0.16 * num(h4_118770))), TX(17029), G.INK16_6362, Value(0.005)}; invoke(t290516, NM(61), SITE(196640), t290517, uint32_t(7)); }); });
for (Walk t290518(listed({Value((-1.0)), Value(1.0)})); t290518.next();) { Value d_118772 = t290518.now();
(void)({ const Value t290519 = p_118769; ({ const Value t290520[] = {Value(((num(d_118772) * 0.25) * num(h4_118770))), Value((0.62 * num(h4_118770))), Value((0.11 * num(h4_118770))), Value(0.0), G.TAU82_6358, TX(4161), Value((0.035 * num(h4_118770)))}; invoke(t290519, NM(275), SITE(196641), t290520, uint32_t(7)); }); });
}
(void)({ const Value t290521 = p_118769; ({ const Value t290522[] = {glue({TX(89), Value(((-0.27) * num(h4_118770))), TX(67), Value((0.86 * num(h4_118770))), TX(393), Value(((-0.26) * num(h4_118770))), TX(67), Value((0.34 * num(h4_118770))), TX(17107), Value((0.31 * num(h4_118770))), TX(393), Value((0.26 * num(h4_118770))), TX(67), Value((0.34 * num(h4_118770))), TX(67), Value((0.27 * num(h4_118770))), TX(67), Value((0.86 * num(h4_118770))), TX(4007)}), ({ const Value t290523 = p_118769; ({ const Value t290524[] = {Value(((-0.27) * num(h4_118770))), Value(0.0), Value((0.27 * num(h4_118770))), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.35), TX(17376)}), listed({Value(0.6), TX(17375)}), listed({Value(1.0), TX(17027)})}; invoke(t290523, NM(127), SITE(196642), t290524, uint32_t(8)); }); })}; invoke(t290521, NM(550), SITE(196643), t290522, uint32_t(2)); }); });
(void)({ const Value t290525 = p_118769; ({ const Value t290526[] = {({ const Value t290527 = get(o_118771, NM(39), SITE(196644)); truthy(t290527) ? t290527 : TX(4904); }), Value(0.0), Value((0.52 * num(h4_118770))), Value((0.17 * num(h4_118770))), TX(17030), TX(11), Value(600.0)}; invoke(t290525, NM(174), SITE(196645), t290526, uint32_t(7)); }); });
if (!truthy(get(o_118771, NM(137), SITE(196646)))) {
(void)({ const Value t290528 = p_118769; ({ const Value t290529[] = {Value(0.0), Value((0.86 * num(h4_118770))), Value(function(w22141, "", 1, {h4_118770}, 2))}; invoke(t290528, NM(664), SITE(196647), t290529, uint32_t(3)); }); });
}
return undefined;
}
// engine 184665
Value w22169(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on14_118847 = c[0]; 
return ({ Value t290691; t290691 = ({ const Value t290692 = get(self, NM(4020), SITE(196780)); const Value t290693 = get(t290692, NM(2000), SITE(196781)); if (t290693.none()) goto L290690; ({ const Value t290694[] = {on14_118847}; call(t290693, t290692, t290694, uint32_t(1)); }); }); L290690: t290691; });
}
// done 184757
Value w22188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t290883 = self; invoke(t290883, NM(113), SITE(196929), nullptr, uint32_t(0)); });
}
// mug 186309
Value w22371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293167 = self; needObject(t293167); Value x_119744 = get(t293167, NM(7), SITE(198665)); Value L5_119745 = get(t293167, NM(207), SITE(198666)); Value low9_119746 = get(t293167, NM(433), SITE(198667)); Value w_119747 = get(t293167, NM(4), SITE(198668)); Value T6_119748 = get(t293167, NM(790), SITE(198669)); Value X_119749 = (truthy(low9_119746) ? get(L5_119745, NM(2396), SITE(198670)) : Value((num(w_119747) * 0.125))); Value Y_119750 = ({ Value t293168 = get(L5_119745, NM(790), SITE(198671)); add(t293168, Value((truthy(low9_119746) ? 26.0 : 34.0))); }); double k_119751 = (num(get(L5_119745, NM(152), SITE(198672))) * 0.92); Value p_119752 = ({ const Value t293169[] = {x_119744, Value(k_119751)}; construct(G.Pen5_6443, t293169, uint32_t(2)); }); double H7_119753 = (truthy(low9_119746) ? 1.0 : (-1.0));
(void)({ Value t293170 = add(X_119749, Value(5.0)); Value t293171 = add(Y_119750, Value(2.0)); f2028(x_119744, t293170, t293171, Value((0.075 * k_119751)), Value((0.03 * k_119751)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t293172 = p_119752; ({ const Value t293173[] = {X_119749, Y_119750, Value(function(w22372, "", 1, {low9_119746, Value(H7_119753)}, 2))}; invoke(t293172, NM(81), SITE(198673), t293173, uint32_t(3)); }); });
{ double n3_119756 = 0.0;
for (; (n3_119756 < 5.0); (n3_119756 = (n3_119756 + 1.0))) {
{
Value u_119757 = f417(T6_119748, 0.16, n3_119756, Value(5.0), undefined);
(void)({ Value t293178 = ({ Value t293176 = add(X_119749, Value((4.0 * std::sin(({ double t293175 = (num(u_119757) * 5.0); (t293175 + n3_119756); }))))); add(t293176, Value((3.0 * num(u_119757)))); }); double t293179 = ({ double t293177 = (num(Y_119750) - (0.1 * k_119751)); (t293177 - (num(u_119757) * 34.0)); }); double t293180 = (3.0 + (8.0 * num(u_119757))); Value t293181 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t293182 = (0.15 * std::sin((num(u_119757) * M_PI))); f425(x_119744, t293178, Value(t293179), t293180, t293181, Value(t293182), Value(n3_119756)); });
}
} }
return undefined;
}
// function 186346
Value w22379(const Call& c) { (void)c;   const Value q2_119769 = c.fn->held_()[0];  Value p_119775 = c[0]; 
return ({ const Value t293234 = p_119775; ({ const Value t293235[] = {Value(0.02), Value(0.016), Value(function(w22380, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_119769))))}; invoke(t293234, NM(664), SITE(198707), t293235, uint32_t(4)); }); });
}
// cell2 186990
Value w22483(const Call& c) { Globals& G = *now_; (void)c;     Value n3_120113 = c[0]; 
const Value t294080 = listOf(G.CAL_6504); Value x_120114 = element(t294080, 0.0); Value w_120115 = element(t294080, 2.0); double W9_120116 = ((0.92 / 4.0) * num(w_120115)); double H7_120117 = ((1.06 / 5.0) * num(w_120115));
return listed({({ Value t294081 = add(x_120114, Value((0.04 * num(w_120115)))); add(t294081, Value(((Jmod(num(n3_120113), 4.0) + 0.5) * W9_120116))); }), Value(({ double t294084 = ({ Value t294083 = ({ Value t294082 = element(G.CAL_6504, 1.0); add(t294082, Value((1.42 * num(w_120115)))); }); (num(t294083) - (0.32 * num(w_120115))); }); (t294084 - ((double(i32((num(n3_120113) / 4.0)) | i32(0.0)) + 0.5) * H7_120117)); })), Value(W9_120116), Value(H7_120117)});
}
// throw 187699
Value w22572(const Call& c) { (void)c;     Value q2_120555 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.0), listed({TX(3637), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1139), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12012), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4897), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22573, "live", 2, {q2_120555}, 2))});
}
// function 187859
Value w22605(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120621 = c.fn->held_()[0]; const double r4_120625 = num(c.fn->held_()[1]); const double l_120624 = num(c.fn->held_()[2]);  Value p2_120628 = c[0]; 
return ({ const Value t295278[] = {p2_120628, t_120621, TX(4879), listed({listed({Value(2.7), Value(r4_120625)}), listed({Value(4.9), Value(l_120624)}), listed({Value(9.0), Value(l_120624)})}), Value(object())}; call(G.walk4_6529, undefined, t295278, uint32_t(5)); });
}
// live 188048
Value w22633(const Call& c) { Globals& G = *now_; (void)c;     Value p_120709 = c[0]; Value t_120710 = c[1]; 
(void)({ const Value t295478[] = {p_120709, made(SHAPE(1199), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_6532, undefined, t295478, uint32_t(4)); });
(void)({ const Value t295479[] = {p_120709, Value(2.0), TX(4728), made(SHAPE(3091), {t_120710, Value((less(t_120710, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_120710, Value(2.0), 0) ? TX(530) : (less(t_120710, Value(4.4), 0) ? TX(1129) : TX(1261)))})}; call(G.man2_6528, undefined, t295479, uint32_t(4)); });
return undefined;
}
// function 188216
Value w22660(const Call& c) { (void)c;     Value p2_120780 = c[0]; 
(void)({ const Value t295681 = p2_120780; ({ const Value t295682[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(984), {Value(1.0), Value(1.0)})}; invoke(t295681, NM(1137), SITE(200057), t295682, uint32_t(5)); }); });
(void)({ const Value t295683 = p2_120780; ({ const Value t295684[] = {TX(17972), Value(0.0), Value(0.36), Value(0.1), TX(1840)}; invoke(t295683, NM(174), SITE(200058), t295684, uint32_t(5)); }); });
return undefined;
}
// function 188709
Value w22748(const Call& c) { (void)c;   const Value E2_120980 = c.fn->held_()[0]; const Value W9_120981 = c.fn->held_()[1]; const double h4_120987 = num(c.fn->held_()[2]);  Value p2_120998 = c[0]; 
return ({ const Value t296370 = E2_120980; ({ const Value t296371[] = {p2_120998, W9_120981, Value(h4_120987)}; invoke(t296370, NM(158), SITE(200377), t296371, uint32_t(3)); }); });
}
// live 189307
Value w22816(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121274 = c.fn->held_()[0];  Value p_121287 = c[0]; Value t_121288 = c[1]; Value q2_121289 = c[2]; 
if (truthy(kind3_121274)) {
{
double a2_121290 = 3.7;
(void)({ const Value t296938 = p_121287; ({ const Value t296939[] = {Value(a2_121290), Value(2.3), Value(0.5), Value(0.06)}; invoke(t296938, NM(239), SITE(200659), t296939, uint32_t(4)); }); });
(void)({ const Value t296940[] = {p_121287, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_121290), Value(1.0)}; call(G.auto_6532, undefined, t296940, uint32_t(4)); });
(void)({ const Value t296941[] = {p_121287, Value(a2_121290), t_121288}; call(G.chalk_6609, undefined, t296941, uint32_t(3)); });
}
} else {
{
Value c2_121291 = ({ const Value t296942[] = {q2_121289, made(SHAPE(1220), {Value(59.0)}), get(p_121287, NM(152), SITE(200660))}; call(G.sheeted_6553, undefined, t296942, uint32_t(3)); });
(void)({ const Value t296943 = p_121287; ({ const Value t296944[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t296943, NM(239), SITE(200661), t296944, uint32_t(4)); }); });
(void)({ const Value t296945 = get(p_121287, NM(7), SITE(200662)); invoke(t296945, NM(35), SITE(200663), nullptr, uint32_t(0)); });
(void)({ const Value t296946 = get(p_121287, NM(7), SITE(200664)); ({ const Value t296947[] = {Value(3.7), Value(0.0)}; invoke(t296946, NM(187), SITE(200665), t296947, uint32_t(2)); }); });
(void)({ const Value t296948 = get(p_121287, NM(7), SITE(200666)); ({ const Value t296949[] = {Value((1.0 / num(get(p_121287, NM(152), SITE(200667))))), Value(((-1.0) / num(get(p_121287, NM(152), SITE(200668)))))}; invoke(t296948, NM(188), SITE(200669), t296949, uint32_t(2)); }); });
(void)({ const Value t296950 = get(p_121287, NM(7), SITE(200670)); ({ const Value t296951[] = {c2_121291, Value(((-num(get(c2_121291, NM(29), SITE(200671)))) / 2.0)), Value(({ double t296952 = (-num(get(c2_121291, NM(42), SITE(200672)))); (t296952 + (0.06 * num(get(p_121287, NM(152), SITE(200673))))); }))}; invoke(t296950, NM(47), SITE(200674), t296951, uint32_t(3)); }); });
(void)({ const Value t296953 = get(p_121287, NM(7), SITE(200675)); invoke(t296953, NM(40), SITE(200676), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t296954 = q2_121289; ({ const Value t296955[] = {p_121287, t_121288, TX(3492), Value(5.95), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t296954, NM(2190), SITE(200677), t296955, uint32_t(5)); }); });
return undefined;
}
// lightout 189850
Value w22911(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(18220), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w22912, "back", 3, {}, 2)), Value(function(w22913, "live", 3, {}, 2)), Value(function(w22914, "over", 1, {}, 2))});
}
// live 190452
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value p_121799 = c[0]; Value t_121800 = c[1]; Value q3_121801 = c[2]; 
(void)({ const Value t298463 = p_121799; ({ const Value t298464[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18226), Value(0.022)}; invoke(t298463, NM(117), SITE(201343), t298464, uint32_t(3)); }); });
(void)({ const Value t298465 = p_121799; ({ const Value t298466[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18233), Value(0.007)}; invoke(t298465, NM(117), SITE(201344), t298466, uint32_t(3)); }); });
(void)({ const Value t298467 = p_121799; ({ const Value t298468[] = {Value(0.72), Value((-0.05)), Value(function(w23015, "", 1, {}, 2))}; invoke(t298467, NM(664), SITE(201345), t298468, uint32_t(3)); }); });
(void)({ const Value t298469 = q3_121801; ({ const Value t298470[] = {p_121799, t_121800, TX(2651), Value(1.25), made(SHAPE(3186), {Value(1.0), TX(1320), TX(1320), Value(1.05), made(SHAPE(1704), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t298471[] = {Value((num(t_121800) * 0.8))}; call(G.sin12_6576, undefined, t298471, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t298469, NM(2190), SITE(201346), t298470, uint32_t(5)); }); });
(void)({ const Value t298472[] = {p_121799, t_121800, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6570, undefined, t298472, uint32_t(6)); });
return undefined;
}
// function 190610
Value w23044(const Call& c) { (void)c;     Value p_121898 = c[0]; Value w_121899 = c[1]; Value h4_121900 = c[2]; 
(void)({ const Value t298759 = p_121898; ({ const Value t298760[] = {Value((-0.1)), Value((-0.1)), add(w_121899, Value(0.2)), add(h4_121900, Value(0.2)), TX(18498), Value(0.0)}; invoke(t298759, NM(61), SITE(201477), t298760, uint32_t(6)); }); });
(void)({ const Value t298761 = p_121898; ({ const Value t298762[] = {Value(0.78), Value((num(h4_121900) * 0.3)), Value(0.86), Value((num(h4_121900) * 0.56)), ({ const Value t298763 = p_121898; ({ const Value t298764[] = {Value(0.0), Value((num(h4_121900) * 0.3)), Value(0.0), Value((num(h4_121900) * 0.86)), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t298763, NM(127), SITE(201478), t298764, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.04)}; invoke(t298761, NM(61), SITE(201479), t298762, uint32_t(8)); }); });
(void)({ const Value t298765 = p_121898; ({ const Value t298766[] = {listed({listed({Value(0.76), Value((num(h4_121900) * 0.88))}), listed({Value(1.0), Value((num(h4_121900) * 0.88))}), listed({Value(0.86), Value((num(h4_121900) * 0.28))}), listed({Value(0.76), Value((num(h4_121900) * 0.28))})}), TX(18499)}; invoke(t298765, NM(124), SITE(201480), t298766, uint32_t(2)); }); });
(void)({ const Value t298767 = p_121898; ({ const Value t298768[] = {Value((-0.1)), Value((num(h4_121900) * 0.14)), add(w_121899, Value(0.2)), Value(0.03), TX(17859)}; invoke(t298767, NM(61), SITE(201481), t298768, uint32_t(5)); }); });
return undefined;
}
// function 191097
Value w23150(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122224 = c[0]; 
return ({ const Value t299508[] = {p2_122224, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(3124), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6593, undefined, t299508, uint32_t(5)); });
}
// card 191407
Value w23196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122371 = c[0]; 
Value h4_122372 = get(self, NM(140), SITE(202221));
if (truthy(get(t_122371, NM(2162), SITE(202222)))) {
return glue({TX(18624), get(t_122371, NM(80), SITE(202223)), TX(18625), ({ const Value t299954[] = {get(t_122371, NM(107), SITE(202224))}; call(h4_122372, undefined, t299954, uint32_t(1)); }), TX(18626)});
}
return glue({TX(18627), get(t_122371, NM(80), SITE(202225)), TX(18625), ({ const Value t299955[] = {get(t_122371, NM(107), SITE(202226))}; call(h4_122372, undefined, t299955, uint32_t(1)); }), TX(14815), ({ const Value t299956[] = {get(t_122371, NM(2221), SITE(202227))}; call(h4_122372, undefined, t299956, uint32_t(1)); }), TX(18628), get(t_122371, NM(80), SITE(202228)), TX(18629)});
}
// function 191501
Value w23209(const Call& c) { (void)c;   const Value h4_122391 = c.fn->held_()[0];  Value c2_122394 = c[0]; 
return glue({TX(18642), get(c2_122394, NM(152), SITE(202405)), TX(14229), (truthy(get(c2_122394, NM(442), SITE(202406))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t300103[] = {get(c2_122394, NM(2169), SITE(202407))}; call(h4_122391, undefined, t300103, uint32_t(1)); }), TX(2963), ({ const Value t300104[] = {({ const Value t300105 = get(c2_122394, NM(442), SITE(202408)); truthy(t300105) ? t300105 : get(c2_122394, NM(742), SITE(202409)); })}; call(h4_122391, undefined, t300104, uint32_t(1)); }), TX(14222)});
}
// function 191681
Value w23259(const Call& c) { (void)c;     Value q2_122537 = c[0]; 
return Value((!looseEqual(get(q2_122537, NM(502), SITE(202844)), null) && !truthy(get(q2_122537, NM(143), SITE(202845)))));
}
// line8 191939
Value w23293(const Call& c) { Globals& G = *now_; (void)c;     Value p_122704 = c[0]; Value a2_122705 = c[1]; 
{ double i_122706 = 0.0;
for (; (i_122706 < 6.0); (i_122706 = (i_122706 + 1.0))) {
for (Walk t300860(listed({Value(0.0), Value(1.0)})); t300860.next();) { Value s2_122707 = t300860.now();
{
double b_122708 = ({ double t300861 = (G.FAR16_6662 - 0.03); (t300861 - (i_122706 * 0.15)); }); double x_122709 = ({ Value t300862 = add(a2_122705, Value((num(s2_122707) * 0.17))); (num(t300862) - (i_122706 * 0.02)); });
(void)({ const Value t300863 = p_122704; ({ const Value t300864[] = {listed({listed({Value(x_122709), Value(b_122708)}), listed({Value((x_122709 + 0.17)), Value(b_122708)}), listed({Value((x_122709 + 0.15)), Value((b_122708 - 0.15))}), listed({Value((x_122709 - 0.02)), Value((b_122708 - 0.15))})}), (truthy(Jmod(num(add(Value(i_122706), s2_122707)), 2.0)) ? TX(18821) : TX(18822)), Value(0.0)}; invoke(t300863, NM(124), SITE(202980), t300864, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// closed 192506
Value w23413(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t301582 = self; ({ const Value t301583[] = {TX(3166)}; invoke(t301582, NM(4458), SITE(203375), t301583, uint32_t(1)); }); });
return undefined;
}
// tell 192567
Value w23422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_123015 = c[0]; 
Value g_123016 = f5901(was_123015, get(self, NM(103), SITE(203455)));
if (truthy(g_123016)) {
(void)({ Value t301653; t301653 = ({ const Value t301654 = get(self, NM(3849), SITE(203456)); const Value t301655 = get(t301654, NM(2343), SITE(203457)); if (t301655.none()) goto L301652; ({ const Value t301656[] = {g_123016}; call(t301655, t301654, t301656, uint32_t(1)); }); }); L301652: t301653; });
}
return undefined;
}
// function 192641
Value w23430(const Call& c) { (void)c;     Value d_123030 = c[0]; 
return get(d_123030, NM(174), SITE(203575));
}
// function 192947
Value w23491(const Call& c) { Globals& G = *now_; (void)c;     Value x_123156 = c[0]; 
return glue({TX(18947), (truthy(get(x_123156, NM(1072), SITE(204242))) ? TX(2895) : (truthy(get(x_123156, NM(219), SITE(204241))) ? TX(5283) : TX(2))), TX(18948), (truthy(get(x_123156, NM(1072), SITE(204244))) ? TX(2895) : (truthy(get(x_123156, NM(219), SITE(204243))) ? TX(5220) : TX(18949))), TX(5097), (truthy(get(x_123156, NM(1072), SITE(204246))) ? TX(18950) : (truthy(get(x_123156, NM(219), SITE(204245))) ? TX(18951) : TX(18952))), TX(18938), ({ const Value t302330[] = {get(x_123156, NM(91), SITE(204247))}; call(G.h3_6720, undefined, t302330, uint32_t(1)); }), TX(17600), (truthy(get(x_123156, NM(1072), SITE(204249))) ? TX(2) : ({ const Value t302331[] = {get(x_123156, NM(595), SITE(204248))}; call(G.h3_6720, undefined, t302331, uint32_t(1)); })), TX(18953)});
}
// function 193234
Value w23618(const Call& c) { (void)c;     const Value t303273 = listOf(c[0]); Value w_123437 = element(t303273, 0.0); 
return w_123437;
}
// noLamps 194579
Value w23755(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6776 || (!less(get(get(G.host4_6742, NM(219), SITE(206100)), NM(449), SITE(206101)), Value(0.0), 1) && ({ ({ const Value t304252[] = {TX(19250), TX(2), Value(1400.0)}; call(G.say4_8456, undefined, t304252, uint32_t(3)); }); (true); }))));
}
// peek 194810
Value w23803(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304441 = get(G.body2_6735, NM(18), SITE(206287)); ({ const Value t304442[] = {TX(5356)}; invoke(t304441, NM(307), SITE(206288), t304442, uint32_t(1)); }); });
(void)({ const Value t304443[] = {G.peekT_6943}; call(global(NM(1327), SITE(206289)), undefined, t304443, uint32_t(1)); });
(void)(G.peekT_6943 = ({ const Value t304444[] = {Value(function(w23804, "", 0, {}, 2)), Value(5000.0)}; call(global(NM(223), SITE(206290)), undefined, t304444, uint32_t(2)); }));
return undefined;
}
// tour 196143
Value w24064(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7079;
}
// function 196683
Value w24197(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_6960, undefined, nullptr, uint32_t(0));
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f58, "roadshape.js:73 lightAt"},
{(const void*)f96, "traffic.js:30 rl"},
{(const void*)w167, "carforms.js:385 function"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)f245, "carart.js:1353 at19"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)w362, "carart.js:1650 function"},
{(const void*)w492, "germanykit.js:19 flood"},
{(const void*)w527, "waterface.js:32 function"},
{(const void*)w556, "germanyview.js:122 function"},
{(const void*)f656, "bends.js:13 off3"},
{(const void*)w698, "road.js:130 function"},
{(const void*)w820, "road.js:222 z"},
{(const void*)w868, "roadcars.js:121 function"},
{(const void*)f876, "roadcars.js:172 officer"},
{(const void*)w939, "figure.js:156 function"},
{(const void*)w959, "figure.js:175 function"},
{(const void*)f1274, "restplace.js:26 run9"},
{(const void*)g1404, "stationlocal.js:97 function"}, {(const void*)w1404, "stationlocal.js:97 function"},
{(const void*)g1455, "stationlocal.js:128 function"}, {(const void*)w1455, "stationlocal.js:128 function"},
{(const void*)g1573, "stationwild.js:33 function"}, {(const void*)w1573, "stationwild.js:33 function"},
{(const void*)w1600, "stationwild.js:45 function"},
{(const void*)g1637, "stationwild.js:58 function"}, {(const void*)w1637, "stationwild.js:58 function"},
{(const void*)g1680, "stationrest.js:47 function"}, {(const void*)w1680, "stationrest.js:47 function"},
{(const void*)g1714, "stationrest.js:62 function"}, {(const void*)w1714, "stationrest.js:62 function"},
{(const void*)g1742, "stationrest.js:73 function"}, {(const void*)w1742, "stationrest.js:73 function"},
{(const void*)g1762, "stationmoonrest.js:25 function"}, {(const void*)w1762, "stationmoonrest.js:25 function"},
{(const void*)g1763, "stationmoonrest.js:27 function"}, {(const void*)w1763, "stationmoonrest.js:27 function"},
{(const void*)w1852, "stationmoon.js:25 function"},
{(const void*)w1956, "cloudpaint.js:13 function"},
{(const void*)w2079, "roadcut.js:26 function"},
{(const void*)w2121, "roadpaint.js:22 function"},
{(const void*)f2296, "roadview.js:387 within5"},
{(const void*)f2323, "roadview.js:421 parcels"},
{(const void*)w2327, "roadview.js:429 forest"},
{(const void*)f2518, "roadview.js:795 plate6"},
{(const void*)f2736, "alpsland.js:50 X"}, {(const void*)w2736, "alpsland.js:50 X"},
{(const void*)f2838, "nevadaland.js:56 rounds"},
{(const void*)f2944, "nevadacity.js:150 carpet"},
{(const void*)w3039, "stalls.js:28 pick"},
{(const void*)f3119, "asiaview.js:182 r4"},
{(const void*)f3141, "asiaview.js:419 under13"},
{(const void*)w3170, "asiaplaces.js:57 function"},
{(const void*)f3236, "africaplaces.js:96 cityblock"}, {(const void*)w3236, "africaplaces.js:96 cityblock"},
{(const void*)w3300, "floridaview.js:316 function"},
{(const void*)w3332, "floridaplaces.js:74 function"},
{(const void*)f3401, "moontown.js:139 col"}, {(const void*)w3401, "moontown.js:139 col"},
{(const void*)f3493, "mooncity.js:116 table8"},
{(const void*)f3537, "mooncity.js:177 isles"},
{(const void*)f3637, "moonlockview.js:37 lockWalls"},
{(const void*)w3695, "dreamview.js:21 function"},
{(const void*)w3729, "dreamview.js:131 function"},
{(const void*)w3768, "japankit.js:160 function"},
{(const void*)f3831, "japantokyo.js:128 put7"}, {(const void*)w3831, "japantokyo.js:128 put7"},
{(const void*)f3949, "japansights.js:42 plaza"}, {(const void*)w3949, "japansights.js:42 plaza"},
{(const void*)f3963, "japansights.js:64 school2"}, {(const void*)w3963, "japansights.js:64 school2"},
{(const void*)w3999, "japanroad.js:17 function"},
{(const void*)f4076, "bridges.js:12 Q6"},
{(const void*)w4116, "earth.js:47 function"},
{(const void*)f4179, "earth.js:100 damp"}, {(const void*)w4179, "earth.js:100 damp"},
{(const void*)w4217, "gorge.js:56 function"},
{(const void*)w4229, "gorge.js:73 function"},
{(const void*)f4274, "sown.js:38 r4"},
{(const void*)w4288, "sown.js:49 function"},
{(const void*)w4289, "sown.js:49 function"},
{(const void*)f4320, "roofs.js:85 slab3"},
{(const void*)f4377, "portal.js:40 back6"},
{(const void*)f4385, "borewall.js:5 build5"},
{(const void*)w4409, "borewall.js:39 function"},
{(const void*)f4421, "borewall.js:68 pt"},
{(const void*)f4448, "sites.js:312 patch6"},
{(const void*)f4523, "canyon.js:18 canyon"},
{(const void*)w4577, "form3.js:31 function"},
{(const void*)w4671, "form3.js:134 function"},
{(const void*)f4680, "form3.js:138 edge7"},
{(const void*)f4689, "form3.js:172 box11"},
{(const void*)f4743, "houses.js:32 at19"}, {(const void*)w4743, "houses.js:32 at19"},
{(const void*)w4819, "meet.js:10 sky"},
{(const void*)w4958, "skyline.js:14 paint"},
{(const void*)f4983, "wetland.js:12 spot7"},
{(const void*)w5096, "solid.js:49 function"},
{(const void*)w5144, "solid.js:76 plan"},
{(const void*)w5199, "solid.js:114 function"},
{(const void*)f5209, "solid.js:134 four4"},
{(const void*)w5225, "solid.js:143 function"},
{(const void*)f5336, "rear.js:77 bar4"},
{(const void*)w5339, "fork.js:15 P15"},
{(const void*)w5374, "crash.js:137 function"},
{(const void*)f5446, "rivals.js:54 weigh"},
{(const void*)w5462, "stage.js:14 function"},
{(const void*)f5464, "stage.js:18 print"},
{(const void*)f5476, "board.js:48 W9"},
{(const void*)w5505, "board.js:124 function"},
{(const void*)f5565, "builder.js:101 door5"}, {(const void*)w5565, "builder.js:101 door5"},
{(const void*)f5570, "builder.js:107 page4"}, {(const void*)w5570, "builder.js:107 page4"},
{(const void*)f5588, "builder.js:14 things21"},
{(const void*)f5692, "story.js:550 scene3"}, {(const void*)w5692, "story.js:550 scene3"},
{(const void*)w5828, "career.js:426 function"},
{(const void*)w5829, "career.js:426 function"},
{(const void*)w5880, "career.js:722 function"},
{(const void*)w5925, "career.js:847 function"},
{(const void*)w5967, "career.js:929 function"},
{(const void*)w5988, "career.js:937 function"},
{(const void*)f6007, "shopcal.js:10 P15"},
{(const void*)w6071, "shoprudy.js:48 function"},
{(const void*)f6090, "shopmarta.js:15 still8"}, {(const void*)w6090, "shopmarta.js:15 still8"},
{(const void*)f6105, "shopway.js:9 aim"},
{(const void*)f6119, "shopunder.js:31 oil2"},
{(const void*)w6167, "shopollie.js:69 function"},
{(const void*)w6186, "shopollie.js:92 function"},
{(const void*)f6232, "shopdrive.js:36 f3"},
{(const void*)w6248, "shopdrive.js:42 function"},
{(const void*)w6281, "shophome.js:55 function"},
{(const void*)w6309, "shophome.js:66 function"},
{(const void*)f6442, "shopshed.js:236 loses"}, {(const void*)w6442, "shopshed.js:236 loses"},
{(const void*)f6522, "shoppaint.js:29 garage"},
{(const void*)w6572, "shopacts.js:54 at"},
{(const void*)w6591, "shopacts.js:76 function"},
{(const void*)w6606, "shopacts.js:98 function"},
{(const void*)f6636, "shopacts.js:174 build8"},
{(const void*)f6661, "shopdeal.js:8 rust"},
{(const void*)w6689, "shopdeal.js:91 function"},
{(const void*)w6691, "shopdeal.js:97 at"},
{(const void*)w6762, "tin.js:23 go4"},
{(const void*)w6773, "storynear.js:75 function"},
{(const void*)w6815, "main.js:73 function"},
{(const void*)w6948, "units.js:22 num"},
{(const void*)w6956, "flat.js:2 watch"},
{(const void*)w7075, "draw.js:257 seen"},
{(const void*)w7105, "draw.js:302 function"},
{(const void*)w7129, "draw.js:353 function"},
{(const void*)w7161, "dials2.js:20 function"},
{(const void*)w7317, "dials2.js:414 function"},
{(const void*)f7538, "dials.js:387 hole5"},
{(const void*)w7572, "dials.js:422 function"},
{(const void*)f7754, "clocks.js:248 ink2"}, {(const void*)w7754, "clocks.js:248 ink2"},
{(const void*)w7778, "clocks.js:306 lone"},
{(const void*)w8054, "threewheel.js:54 function"},
{(const void*)w8108, "traffic.js:102 nose"},
{(const void*)w8130, "traffic.js:142 back"},
{(const void*)w8338, "traffic.js:516 lid"},
{(const void*)w8375, "traffic.js:597 back"},
{(const void*)f8605, "dusk.js:37 f3"},
{(const void*)w8652, "carart.js:1482 one"},
{(const void*)w8706, "young.js:16 secOf"},
{(const void*)w8788, "bikes.js:8 R2"},
{(const void*)w8789, "bikes.js:8 num4"},
{(const void*)w8816, "bikes.js:98 function"},
{(const void*)w8862, "street.js:149 dash"},
{(const void*)w9050, "cars3.js:459 function"},
{(const void*)w9076, "cars2.js:245 bonnet"},
{(const void*)w9096, "groupc.js:5 bulb"},
{(const void*)w9188, "hoods.js:97 draw"},
{(const void*)w9277, "street.js:29 door"},
{(const void*)w9292, "eight.js:48 door"},
{(const void*)w9382, "peoples.js:22 moneyAt"},
{(const void*)w9457, "townside.js:32 function"},
{(const void*)w9583, "germanyview.js:6 area"},
{(const void*)w9669, "germanydom.js:11 spikes"},
{(const void*)w9676, "germanydom.js:21 function"},
{(const void*)w9689, "germanydom.js:46 sure"},
{(const void*)w9708, "germanydom.js:77 stationhall"},
{(const void*)w9968, "germanysights.js:53 boxship"},
{(const void*)w10113, "germanyland.js:170 inPit"},
{(const void*)w10119, "germanyland.js:176 function"},
{(const void*)w10172, "germanylittles.js:48 maytree"},
{(const void*)w10207, "germanylittles.js:103 function"},
{(const void*)w10337, "roadcars.js:91 function"},
{(const void*)w10342, "roadcars.js:178 pick2"},
{(const void*)w10343, "roadcars.js:178 function"},
{(const void*)w10398, "roadfast.js:27 send"},
{(const void*)w10549, "roadhand.js:47 fresh"},
{(const void*)w10566, "roadhand.js:79 past"},
{(const void*)w10587, "roadhand.js:142 hits"},
{(const void*)w10597, "roadround.js:7 constructor"},
{(const void*)f10662, "traffic.js:49 same"}, {(const void*)w10662, "traffic.js:49 same"},
{(const void*)w10896, "figure.js:48 ground"},
{(const void*)w11015, "wildkin.js:9 between2"},
{(const void*)w11135, "moonsuit.js:6 q"},
{(const void*)w11276, "roadstop.js:168 function"},
{(const void*)w11311, "stationlocal.js:17 function"},
{(const void*)g11384, "stationplays.js:89 function"}, {(const void*)w11384, "stationplays.js:89 function"},
{(const void*)g11453, "stationplays.js:129 function"}, {(const void*)w11453, "stationplays.js:129 function"},
{(const void*)g11472, "stationlife.js:45 through"}, {(const void*)w11472, "stationlife.js:45 through"},
{(const void*)w11486, "stationlife.js:71 constructor"},
{(const void*)w11495, "stationlife.js:75 who"},
{(const void*)w11576, "stationlife.js:177 function"},
{(const void*)w11590, "stationlife.js:190 room_"},
{(const void*)w11615, "stationlife.js:219 function"},
{(const void*)w11628, "stationlife.js:231 outside"},
{(const void*)w11686, "stationlife.js:264 trolley"},
{(const void*)w11724, "africabeasts.js:5 P9"},
{(const void*)w11762, "shopwrecks.js:1 blown"},
{(const void*)w11862, "cloudpaint.js:134 pour"},
{(const void*)w11871, "cloudpaint.js:156 wisp"},
{(const void*)w11881, "cloudpaint.js:176 fog"},
{(const void*)w11915, "clouds.js:101 four"},
{(const void*)w12039, "wild.js:77 yard"},
{(const void*)w12097, "weatherview.js:39 blade"},
{(const void*)w12134, "weatherview.js:119 function"},
{(const void*)w12179, "shopthings.js:37 car"},
{(const void*)w12182, "shopthings.js:44 wheel4"},
{(const void*)w12250, "shopthings.js:134 function"},
{(const void*)w12327, "cropforms.js:6 climber"},
{(const void*)w12369, "roaddust.js:77 function"},
{(const void*)w12537, "alpssights.js:31 borgo"},
{(const void*)w12556, "alpssights.js:57 malga"},
{(const void*)w12598, "alpsvillage.js:13 room2"},
{(const void*)w12701, "alpsregions.js:5 bath"},
{(const void*)w12704, "alpsregions.js:7 larchwood"},
{(const void*)w12708, "alpsregions.js:16 species"},
{(const void*)w12924, "nevadaview.js:270 mustangs"},
{(const void*)w12965, "nevadaview.js:317 function"},
{(const void*)w13054, "nevadaregions.js:6 dusk3"},
{(const void*)w13163, "nevadasights.js:62 function"},
{(const void*)w13423, "nevadacity.js:22 function"},
{(const void*)w13435, "nevadacity.js:51 function"},
{(const void*)f13501, "africaplants.js:12 h4"},
{(const void*)w13613, "africalittles.js:47 rhinos"},
{(const void*)w13710, "africaview.js:38 pan"},
{(const void*)w13899, "asiaview.js:37 bloom"},
{(const void*)w13939, "asiaview.js:65 function"},
{(const void*)w13981, "asiaview.js:274 function"},
{(const void*)w13996, "asiaview.js:314 function"},
{(const void*)w14021, "asiaview.js:352 hammocks"},
{(const void*)w14028, "asiaview.js:362 underlorry"},
{(const void*)w14084, "asiaplaces.js:16 treefern"},
{(const void*)w14101, "asiaplaces.js:157 function"},
{(const void*)f14114, "asiaplaces.js:170 win3"},
{(const void*)w14137, "asiaplaces.js:197 teakhall"},
{(const void*)f14274, "africaplaces.js:184 folk4"},
{(const void*)f14297, "africaplaces.js:215 up6"},
{(const void*)w14405, "asiabazaar.js:26 clothes"},
{(const void*)w14452, "asiabazaar.js:81 function"},
{(const void*)w14500, "asia.js:128 function"},
{(const void*)w14502, "asia.js:151 function"},
{(const void*)f14559, "floridaview.js:146 w"},
{(const void*)w14757, "floridaplaces.js:167 wallart"},
{(const void*)w14881, "floridaplaces.js:300 B6"},
{(const void*)f15046, "moonstamp.js:54 r4"},
{(const void*)w15102, "moontown.js:46 old"},
{(const void*)w15118, "moontown.js:61 function"},
{(const void*)w15167, "moontown.js:134 function"},
{(const void*)f15202, "mooncity.js:76 r4"},
{(const void*)w15211, "mooncity.js:123 more"},
{(const void*)w15245, "mooncity.js:244 get"},
{(const void*)w15411, "dreamview.js:124 bigdome"},
{(const void*)f15538, "japankit.js:116 add11"},
{(const void*)w15582, "japantokyo.js:154 rail"},
{(const void*)w15621, "japansights.js:11 goes"},
{(const void*)w15710, "japanplaces.js:96 reflect"},
{(const void*)w15776, "japanlittles.js:79 monkwalk"},
{(const void*)w15830, "japanlittles.js:131 deerpark"},
{(const void*)w15942, "track.js:32 at"},
{(const void*)w16039, "earth.js:8 dim5"},
{(const void*)w16126, "roofs.js:97 onEnd"},
{(const void*)f16307, "sites.js:138 cane2"},
{(const void*)w16319, "sites.js:145 rope"},
{(const void*)w16411, "stop.js:58 function"},
{(const void*)w16473, "moon.js:28 over"},
{(const void*)w16534, "moon.js:91 function"},
{(const void*)w16545, "moon.js:101 o"},
{(const void*)w16550, "moon.js:110 lock"},
{(const void*)w16641, "moon.js:158 function"},
{(const void*)w16753, "form3.js:90 half2"},
{(const void*)w16765, "form3.js:106 mid22"},
{(const void*)w16867, "skyline.js:5 japan"},
{(const void*)w16953, "scene.js:129 ready"},
{(const void*)w17008, "scene.js:199 W"},
{(const void*)w17060, "scene.js:236 field"},
{(const void*)w17070, "scene.js:244 grove"},
{(const void*)w17156, "scene.js:344 sg"},
{(const void*)w17177, "scene.js:368 function"},
{(const void*)w17259, "sky.js:38 tend"},
{(const void*)w17264, "sky.js:49 function"},
{(const void*)w17306, "pen.js:42 function"},
{(const void*)w17338, "out.js:6 function"},
{(const void*)w17341, "out.js:15 tri"},
{(const void*)w17404, "maker.js:10 empty"},
{(const void*)w17406, "maker.js:15 function"},
{(const void*)w17599, "others.js:53 rested"},
{(const void*)w17624, "fall.js:35 ball"},
{(const void*)w17791, "cab.js:28 constructor"},
{(const void*)w17825, "glass.js:10 constructor"},
{(const void*)w17938, "scene.js:250 turn5"},
{(const void*)w18009, "scene.js:530 beam"},
{(const void*)w18038, "scene.js:614 warm"},
{(const void*)w18105, "ride.js:5 warm14"},
{(const void*)w18146, "strip.js:4 clamp22"},
{(const void*)w18203, "order.js:4 function"},
{(const void*)w18393, "rivals.js:60 lame"},
{(const void*)w18417, "courses.js:41 function"},
{(const void*)w18428, "eveningroad.js:9 clear"},
{(const void*)w18467, "evening.js:52 skyOf"},
{(const void*)w18516, "crowd.js:137 doused"},
{(const void*)w18586, "crowd.js:285 function"},
{(const void*)w18657, "surroundlife.js:67 function"},
{(const void*)w18740, "surroundlife.js:155 function"},
{(const void*)w18802, "surroundlife.js:208 function"},
{(const void*)w18815, "surroundlife.js:210 function"},
{(const void*)w18850, "surround.js:59 function"},
{(const void*)w18899, "surround.js:110 function"},
{(const void*)w18921, "surround.js:134 function"},
{(const void*)w18996, "surround.js:218 function"},
{(const void*)w18998, "surround.js:222 function"},
{(const void*)w19054, "station.js:37 sounding"},
{(const void*)f19151, "station.js:218 n3"},
{(const void*)w19169, "radio.js:29 set"},
{(const void*)w19183, "radio.js:49 function"},
{(const void*)w19189, "announcer.js:23 recall"},
{(const void*)w19217, "announcer.js:57 function"},
{(const void*)w19396, "venue.js:52 open"},
{(const void*)w19587, "roadaid.js:103 step"},
{(const void*)w19615, "reins.js:9 hold"},
{(const void*)w19668, "tour.js:22 constructor"},
{(const void*)w19766, "tour.js:241 function"},
{(const void*)w19783, "tour.js:263 level2"},
{(const void*)w19902, "pad.js:28 clamp37"},
{(const void*)w19939, "rumble.js:7 constructor"},
{(const void*)w20268, "story.js:432 none"},
{(const void*)w20271, "story.js:435 tease"},
{(const void*)w20408, "career.js:239 flatK"},
{(const void*)w20459, "career.js:321 function"},
{(const void*)w20503, "career.js:464 quick"},
{(const void*)w20689, "career.js:643 price"},
{(const void*)w20731, "career.js:740 gain"},
{(const void*)w20758, "career.js:922 hopeOf"},
{(const void*)w20822, "career.js:1014 function"},
{(const void*)w20823, "career.js:1014 function"},
{(const void*)w20825, "career.js:1014 function"},
{(const void*)w20850, "career.js:1024 function"},
{(const void*)w20925, "career.js:1074 lose"},
{(const void*)w20938, "careerrun.js:7 h2"},
{(const void*)w20971, "careerrun.js:75 feel"},
{(const void*)w21021, "shoprudy.js:61 function"},
{(const void*)w21225, "shopollie.js:100 function"},
{(const void*)w21310, "shopollie.js:183 function"},
{(const void*)w21316, "shopollie.js:184 function"},
{(const void*)w21346, "shophome.js:1 answer"},
{(const void*)w21403, "shopdrive.js:65 function"},
{(const void*)w21489, "shophome.js:98 function"},
{(const void*)w21524, "shophome.js:135 function"},
{(const void*)w21616, "shopshed.js:94 loader"},
{(const void*)w21710, "shopacts.js:169 function"},
{(const void*)w21761, "shoplife.js:28 function"},
{(const void*)w21803, "shoplife.js:40 at"},
{(const void*)w21981, "shop.js:64 function"},
{(const void*)w22045, "shopview.js:18 function"},
{(const void*)w22064, "shopview.js:37 function"},
{(const void*)w22140, "shopbig.js:8 trophy"},
{(const void*)w22169, "shopfilm.js:26 engine"},
{(const void*)w22188, "shopfilm.js:44 done"},
{(const void*)w22371, "firstevening.js:163 mug"},
{(const void*)w22379, "firstevening.js:169 function"},
{(const void*)w22483, "lastweek.js:10 cell2"},
{(const void*)w22572, "weekcard.js:87 throw"},
{(const void*)w22605, "weekcard.js:111 function"},
{(const void*)w22633, "weekcard.js:128 live"},
{(const void*)w22660, "weekcard.js:146 function"},
{(const void*)w22748, "weekcard.js:210 function"},
{(const void*)w22816, "storyart.js:69 live"},
{(const void*)w22911, "storyart.js:123 lightout"},
{(const void*)w23014, "storyart.js:181 live"},
{(const void*)w23044, "storyart.js:191 function"},
{(const void*)w23150, "storyart.js:229 function"},
{(const void*)w23196, "storyview.js:35 card"},
{(const void*)w23209, "storyview.js:59 function"},
{(const void*)w23259, "roadpages.js:55 function"},
{(const void*)w23293, "roadcards.js:51 line8"},
{(const void*)w23413, "careerview.js:72 closed"},
{(const void*)w23422, "careerview.js:82 tell"},
{(const void*)w23430, "careerview.js:99 function"},
{(const void*)w23491, "careerview.js:170 function"},
{(const void*)w23618, "storyvoice.js:23 function"},
{(const void*)w23755, "main.js:287 noLamps"},
{(const void*)w23803, "main.js:315 peek"},
{(const void*)w24064, "main.js:556 tour"},
{(const void*)w24197, "main.js:640 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
