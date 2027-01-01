#include "game.hpp"
// on14 9180
Value f25(double u_8687, double t_8688, Value f3_8683) { 
Value b_8689 = ({ Value t388 = get(f3_8683, NM(60), SITE(204)); add(t388, Value((u_8687 * num(get(f3_8683, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8683, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8689)) * num(get(f3_8683, NM(61), SITE(207)))) * t_8688))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8683, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8689)) * num(get(f3_8683, NM(61), SITE(209)))) * t_8688))); }); (num(t391) - ((num(get(f3_8683, NM(61), SITE(210))) * 0.2) * std::fabs(u_8687))); }))});
}
// function 9287
Value w29(const Call& c) { Globals& G = *now_; (void)c;   const double mid6_8764 = num(c.fn->held_()[0]); Box* y02_8640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8636 = c.fn->held_()[2];  Value p_8772 = c[0]; 
return (truthy(({ Value t418 = element(p_8772, 0.0); f18(t418, element(p_8772, 1.0), y02_8640, leafy_8636); })) ? p_8772 : listed({({ const Value t416[] = {element(p_8772, 0.0), Value(mid6_8764), Value(0.12)}; call(G.mix3_265, undefined, t416, uint32_t(3)); }), Value(({ Value t417 = y02_8640->v; Jmax(num(t417), num(element(p_8772, 1.0))); }))}));
}
// function 9588
Value w47(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_8976 = truthy(c.fn->held_()[0]); const Value b_8975 = c.fn->held_()[1]; const Value a2_8974 = c.fn->held_()[2];  Value i_8977 = c[0]; 
return ({ const Value t627 = ({ const Value t619 = G.HARD_308; ({ const Value t620[] = {get(i_8977, NM(83), SITE(289))}; invoke(t619, NM(84), SITE(290), t620, uint32_t(1)); }); }); !truthy(t627) ? t627 : (all6_8976 ? Value((({ Value t621 = get(i_8977, NM(7), SITE(291)); less(t621, add(b_8975, Value(260.0)), 0); }) && ({ Value t624 = ({ Value t623 = get(i_8977, NM(7), SITE(292)); add(t623, ({ const Value t622 = get(i_8977, NM(85), SITE(293)); truthy(t622) ? t622 : Value(0.0); })); }); less(t624, Value((num(a2_8974) - 260.0)), 1); }))) : ({ const Value t625 = listed({a2_8974, b_8975}); ({ const Value t626[] = {Value(function(w48, "", 1, {i_8977}, 2))}; invoke(t625, NM(73), SITE(294), t626, uint32_t(1)); }); })); });
}
// at19 11388
Value f92(double u_9268, double v_9269, Value a2_9251, Value b_9252, Value d_9254, Value c2_9253) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9251, 0.0), element(b_9252, 0.0), Value(u_9268)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9254, 0.0), element(c2_9253, 0.0), Value(u_9268)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9269)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9251, 1.0), element(b_9252, 1.0), Value(u_9268)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9254, 1.0), element(c2_9253, 1.0), Value(u_9268)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9269)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// headMesh 19918
Value f208(Value J4_10112, Value face7_10113, Value o_10114) { Globals& G = *now_; if (missing(o_10114)) o_10114 = Value(object()); 
Value a2_10115 = ({ Value t2873 = get(J4_10112, NM(256), SITE(1362)); add(t2873, Value(({ Value t2872 = ({ const Value t2871 = ({ Value t2869; t2869 = ({ const Value t2870 = get(J4_10112, NM(103), SITE(1363)); if (t2870.none()) goto L2868; get(t2870, NM(278), SITE(1364)); }); L2868: t2869; }); truthy(t2871) ? t2871 : Value(0.0); }); (num(t2872) * G.rad2_625); }))); }); double ca_10116 = std::cos(num(a2_10115)); double sa_10117 = std::sin(num(a2_10115)); Value M7_10118 = Value(function(w209, "M7", 1, {J4_10112, Value(ca_10116), Value(sa_10117)}, 2));

Value A3_10121 = row({0.0, 25.0, 50.0, 72.0, 95.0, 120.0, 150.0, 180.0, 210.0, 240.0, 265.0, 288.0, 310.0, 335.0});
if (equal(get(o_10114, NM(297), SITE(1365)), Value(2.0))) {
(void)({ Value t2874 = listed({Value(13.6), Value(13.4), Value(11.8)}); Value t2875 = listed({Value(0.6), Value(0.0), Value(0.0)}); Value t2876 = row({-90.0, -58.0, -36.0, -14.0, 6.0, 24.0, 48.0, 70.0, 90.0}); f211(t2874, t2875, t2876, A3_10121, Value(function(w213, "", 2, {}, 2)), undefined, o_10114, M7_10118, face7_10113, J4_10112, ca_10116, sa_10117); });
} else {
{
(void)({ Value t2877 = listed({Value(9.4), Value(11.6), Value(7.6)}); Value t2878 = listed({Value(0.0), Value(0.0), Value(0.0)}); Value t2879 = listed({Value((-90.0)), Value((-55.0)), Value((-30.0)), Value((-8.0)), Value(10.0), Value(30.0), Value(55.0), Value(90.0)}); f211(t2877, t2878, t2879, A3_10121, Value(function(w214, "", 2, {}, 2)), undefined, o_10114, M7_10118, face7_10113, J4_10112, ca_10116, sa_10117); });
if (equal(get(o_10114, NM(297), SITE(1366)), Value(1.0))) {
(void)({ Value t2880 = listed({Value(12.6), Value(12.4), Value(10.8)}); Value t2881 = listed({Value((-0.6)), Value(1.6), Value(0.0)}); Value t2882 = listed({Value((-30.0)), Value((-8.0)), Value(12.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2883 = Value(function(w215, "", 0, {}, 2)); f211(t2880, t2881, t2882, A3_10121, t2883, Value(function(w216, "", 2, {}, 2)), o_10114, M7_10118, face7_10113, J4_10112, ca_10116, sa_10117); });
} else {
(void)({ Value t2884 = listed({Value(10.6), Value(11.6), Value(8.6)}); Value t2885 = listed({Value((-0.9)), Value(0.9), Value(0.0)}); Value t2886 = listed({Value((-38.0)), Value((-8.0)), Value(14.0), Value(35.0), Value(62.0), Value(90.0)}); Value t2887 = Value(function(w217, "", 0, {}, 2)); f211(t2884, t2885, t2886, A3_10121, t2887, Value(function(w218, "", 2, {}, 2)), o_10114, M7_10118, face7_10113, J4_10112, ca_10116, sa_10117); });
}
}
}
if (truthy(get(o_10114, NM(298), SITE(1367)))) {
{
Value l_10155 = ({ const Value t2888 = listed({listed({Value(9.0), Value(10.0), Value((-9.0))}), listed({Value(9.0), Value(10.0), Value(9.0)}), listed({Value(24.0), Value(9.0), Value(7.0)}), listed({Value(24.0), Value(9.0), Value((-7.0))})}); ({ const Value t2889[] = {M7_10118}; invoke(t2888, NM(16), SITE(1368), t2889, uint32_t(1)); }); }); Value n3_10156 = f210(listed({Value(0.0), Value(1.0), Value(0.0)}), ca_10116, sa_10117); Value d_10157 = ({ const Value t2890 = n3_10156; ({ const Value t2891[] = {Value(function(w219, "", 1, {}, 2))}; invoke(t2890, NM(16), SITE(1369), t2891, uint32_t(1)); }); });
for (Walk t2892(listed({listed({listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}), n3_10156}), listed({listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}), d_10157})})); t2892.next();) { const Value t2893 = listOf(t2892.now()); Value q2_10159 = element(t2893, 0.0); Value w_10160 = element(t2893, 1.0);
{ double i_10161 = 0.0;
for (; (i_10161 < 6.0); (void)(i_10161 = (i_10161 + 3.0))) {
(void)({ const Value t2895[] = {element(l_10155, element(q2_10159, i_10161)), element(l_10155, element(q2_10159, (i_10161 + 1.0))), element(l_10155, element(q2_10159, (i_10161 + 2.0))), w_10160, w_10160, w_10160, TX(206)}; call(face7_10113, undefined, t2895, uint32_t(7)); });
} }
}
}
}
return undefined;
}
// vent 20117
Value f221(Value c2_10168, Value q2_10169, Value A3_10170, Value sun_10171, bool fine2_10172) { 
const Value t2952 = listOf(get(q2_10169, NM(129), SITE(1392))); Value x02_10173 = element(t2952, 0.0); Value y02_10174 = element(t2952, 1.0); Value x12_10175 = element(t2952, 2.0); Value y12_10176 = element(t2952, 3.0); double w_10177 = (num(x12_10175) - num(x02_10173)); double h4_10178 = (num(y12_10176) - num(y02_10174)); double a2_10179 = ((num(({ const Value t2953 = get(q2_10169, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10180 = std::cos(a2_10179); double uy_10181 = std::sin(a2_10179); double r4_10182 = (((std::fabs(ux_10180) * w_10177) + (std::fabs(uy_10181) * h4_10178)) / 2.0); double X_10183 = (num(add(x02_10173, x12_10175)) / 2.0); double Y_10184 = (num(add(y02_10174, y12_10176)) / 2.0);
(void)({ const Value t2954 = c2_10168; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10170; set(c2_10168, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10169, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10191 = ({ const Value t2956 = c2_10168; ({ const Value t2957[] = {Value((X_10183 - (ux_10180 * r4_10182))), Value((Y_10184 - (uy_10181 * r4_10182))), Value((X_10183 + (ux_10180 * r4_10182))), Value((Y_10184 + (uy_10181 * r4_10182)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10191; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10191; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10191; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10169, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10191; set(c2_10168, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10168; ({ const Value t2966[] = {get(q2_10169, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10168; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10186 = (equal(get(q2_10169, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10168; ({ const Value t2969[] = {Value((X_10183 - (ux_10180 * r4_10182))), Value((Y_10184 - (uy_10181 * r4_10182))), Value((X_10183 + (ux_10180 * r4_10182))), Value((Y_10184 + (uy_10181 * r4_10182)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10168; ({ const Value t2971[] = {Value(0.0), y12_10176, Value(0.0), y02_10174}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10169, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10192 = get(q2_10169, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10186; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10172 ? 0.1 : 0.3) * num(m3_10192))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10186; ({ const Value t2975[] = {Value((num(get(q2_10169, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10172 ? 0.34 : 0.5) * num(m3_10192))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10186; ({ const Value t2977[] = {Value((num(get(q2_10169, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10192))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10186; ({ const Value t2979[] = {({ Value t2980 = get(q2_10169, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10169, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10192))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10186; ({ const Value t2982[] = {Value(1.0), f222(m3_10192)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10186; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10186; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10186; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10172 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10186; set(c2_10168, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10168; ({ const Value t2991[] = {get(q2_10169, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10172) {
{
(void)({ const Value t2992 = c2_10168; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10168; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10168; ({ const Value t2995[] = {get(q2_10169, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10188 = get(q2_10169, NM(174), SITE(1430));
if (equal(get(q2_10169, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10197 = 0.0;
for (; ({ double t2997 = n3_10197; less(Value(t2997), get(q2_10169, NM(126), SITE(1432)), 0); }); (n3_10197 = (n3_10197 + 1.0))) {
{
Value y_10198 = add(y02_10174, Value(({ double t2998 = (h4_10178 * (n3_10197 + 0.5)); (t2998 / num(get(q2_10169, NM(126), SITE(1433)))); }))); double z_10199 = Jmin(num(t_10188), ((h4_10178 / num(get(q2_10169, NM(126), SITE(1434)))) * 0.5)); Value b_10200 = ({ const Value t2999 = c2_10168; ({ const Value t3000[] = {Value(0.0), add(y_10198, Value((z_10199 / 2.0))), Value(0.0), Value((num(y_10198) - (z_10199 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10200; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10200; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10200; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10200; set(c2_10168, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10168; ({ const Value t3009[] = {Value((num(x02_10173) - 1.0)), Value((num(y_10198) - (z_10199 / 2.0))), Value((w_10177 + 2.0)), Value(z_10199)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10188)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10168, A3_10170, q2_10169); });
}
} else {
if (equal(get(q2_10169, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10188)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10168, A3_10170, q2_10169); });
(void)({ double t3012 = ((-num(t_10188)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10168, A3_10170, q2_10169); });
Value s2_10201 = ({ const Value t3013 = c2_10168; ({ const Value t3014[] = {Value((X_10183 - (ux_10180 * r4_10182))), Value((Y_10184 - (uy_10181 * r4_10182))), Value((X_10183 + (ux_10180 * r4_10182))), Value((Y_10184 + (uy_10181 * r4_10182)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10201; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10171, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10201; ({ const Value t3018[] = {Value((num(get(q2_10169, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10171, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10201; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10169, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10171, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10201; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10171, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10188) * 0.75), s2_10201, MISSING, c2_10168, A3_10170, q2_10169);
}
} else {
{
Value s2_10202 = ({ const Value t3023 = c2_10168; ({ const Value t3024[] = {Value(0.0), y12_10176, Value(0.0), y02_10174}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10202; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10202; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10188) * 0.8); f223(t3029, (num(t_10188) * 0.55), s2_10202, MISSING, c2_10168, A3_10170, q2_10169); });
(void)({ double t3030 = (num(t_10188) * 0.28); double t3031 = (num(t_10188) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10168, A3_10170, q2_10169); });
}
}
}
(void)({ const Value t3032 = c2_10168; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10168; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10168; ({ const Value t3035[] = {get(q2_10169, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10168, NM(303), t3036, SITE(1456)); t3036; });
Value e_10189 = ({ const Value t3037 = c2_10168; ({ const Value t3038[] = {Value(0.0), y12_10176, Value(0.0), y02_10174}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10189; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10189; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10189; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10171, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10189; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10171, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10189; set(c2_10168, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10188) * 0.5))); set(c2_10168, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10168; ({ const Value t3050[] = {get(q2_10169, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10168; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10168; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// lineTo 23631
Value w265(const Call& c) { (void)c;   const Value o_10525 = c.fn->held_()[0]; const double c2_10520 = num(c.fn->held_()[1]); const double d_10521 = num(c.fn->held_()[2]);  Value x_10529 = c[0]; Value y_10530 = c[1]; 
return ({ const Value t3689 = o_10525; ({ Arr* t3690 = array(1); spread(t3690, f263(x_10529, y_10530, c2_10520, d_10521)); const Value t3690r = invoke(t3689, NM(276), SITE(1895), t3690->a, uint32_t(t3690->n)); keep(t3690); t3690r; }); });
}
// function 39271
Value w440(const Call& c) { (void)c;     Value a2_11677 = c[0]; Value b_11678 = c[1]; 
return Value(({ const double t6472 = ({ Value t6470 = element(a2_11677, 0.0); (num(t6470) - num(element(b_11678, 0.0))); }); truthy(t6472) ? t6472 : ({ Value t6471 = element(a2_11677, 1.0); (num(t6471) - num(element(b_11678, 1.0))); }); }));
}
// half6 39272
Value f442(Value l_11682) { 
Value r4_11683 = Value(array());
for (Walk t6480(l_11682); t6480.next();) { Value q2_11684 = t6480.now();
{
while ((less(lengthOf(r4_11683, SITE(4065)), Value(1.0), 1) && (({ Value t6481 = element(r4_11683, (num(lengthOf(r4_11683, SITE(4066))) - 2.0)); f441(t6481, element(r4_11683, (num(lengthOf(r4_11683, SITE(4067))) - 1.0)), q2_11684); }) <= 0.0))) {
(void)({ const Value t6482 = r4_11683; invoke(t6482, NM(79), SITE(4068), nullptr, uint32_t(0)); });
}
(void)({ const Value t6483 = r4_11683; ({ const Value t6484[] = {q2_11684}; invoke(t6483, NM(2), SITE(4069), t6484, uint32_t(1)); }); });
}
}
(void)({ const Value t6485 = r4_11683; invoke(t6485, NM(79), SITE(4070), nullptr, uint32_t(0)); });
return r4_11683;
}
// fillRect 39549
Value w472(const Call& c) { (void)c; Value self = c.self;  const Value own9_11737 = c.fn->held_()[0]; Box* M7_11738 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_11733 = c.fn->held_()[2]; const Value Y_11734 = c.fn->held_()[3]; const Value out10_11736 = c.fn->held_()[4]; Box* n3_11742 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_11845 = c[0]; Value y_11846 = c[1]; Value w_11847 = c[2]; Value h4_11848 = c[3]; 
(void)({ const Value t6695 = get(own9_11737, NM(46), SITE(4188)); ({ const Value t6696[] = {self, x_11845, y_11846, w_11847, h4_11848}; invoke(t6695, NM(516), SITE(4189), t6696, uint32_t(5)); }); });
(void)f458(listed({f453(self, x_11845, y_11846, M7_11738), f453(self, add(x_11845, w_11847), y_11846, M7_11738), ({ Value t6697 = add(x_11845, w_11847); f453(self, t6697, add(y_11846, h4_11848), M7_11738); }), f453(self, x_11845, add(y_11846, h4_11848), M7_11738)}), self, X_11733, Y_11734, out10_11736, n3_11742);
return undefined;
}
// area 39634
Value w483(const Call& c) { (void)c;   Box* P15_11893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_11891 = c.fn->held_()[1]; const Value c2_11875 = c.fn->held_()[2]; const bool edge7_11889 = truthy(c.fn->held_()[3]); const Value ink2_11884 = c.fn->held_()[4]; const double w0_11888 = num(c.fn->held_()[5]); const Value mat5_11885 = c.fn->held_()[6];  Value l_11901 = c[0]; Value q2_11902 = c[1]; Value t6734 = c[2]; if (t6734.undef()) t6734 = Value(true); Value s2_11903 = t6734; 
(void)({ const Value t6735 = P15_11893->v; ({ const Value t6736[] = {l_11901}; invoke(t6735, NM(314), SITE(4217), t6736, uint32_t(1)); }); });
if (truthy(q2_11902)) {
{
(void)({ const Value t6737 = f480(q2_11902, mat5_11885); set(c2_11875, NM(27), t6737, SITE(4218)); t6737; });
(void)({ const Value t6738 = c2_11875; invoke(t6738, NM(204), SITE(4219), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6739 = s2_11903; !truthy(t6739) ? t6739 : Value((edge7_11889 || !truthy(q2_11902))); }))) {
{
(void)({ const Value t6740 = ink2_11884; set(c2_11875, NM(289), t6740, SITE(4220)); t6740; });
(void)({ const double t6741 = w0_11888; set(c2_11875, NM(290), Value(t6741), SITE(4221)); t6741; });
(void)({ const Value t6742 = c2_11875; invoke(t6742, NM(291), SITE(4222), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// has10 40957
bool f549(double i_12551, Value N8_12536, Value land2_12542, Value i0_12535, Value dx_12538, Value world_12543) { 
return ((less(Value(i_12551), N8_12536, 0) && less(({ const Value t7961 = land2_12542; ({ const Value t7962[] = {Value((num(add(i0_12535, Value(i_12551))) * num(dx_12538)))}; invoke(t7961, NM(90), SITE(4989), t7962, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7963 = world_12543; ({ const Value t7964[] = {Value((num(add(i0_12535, Value(i_12551))) * num(dx_12538))), Value(function(w550, "", 1, {}, 2))}; invoke(t7963, NM(267), SITE(4990), t7964, uint32_t(2)); }); }), Value(0.85), 1));
}
// officer 50544
Value f876(Value c2_14644, Value X_14645, Value win3_14646, double w_14647, Value line10_14648, Value tone3_14649, Value look7_14650, Value time_14651) { Globals& G = *now_; 
bool us_14652 = ((equal(look7_14650, TX(715)) || equal(look7_14650, TX(727))) || equal(look7_14650, TX(725))); Value vest_14653 = ((us_14652 || equal(look7_14650, TX(718))) ? TX(745) : (equal(look7_14650, TX(722)) ? TX(746) : TX(747))); double nod_14654 = (0.02 * std::sin((num(time_14651) * 1.3))); double top3_14655 = 1.46;
(void)({ const Value t12229 = line10_14648; set(c2_14644, NM(289), t12229, SITE(7916)); t12229; });
(void)({ const double t12230 = w_14647; set(c2_14644, NM(290), Value(t12230), SITE(7917)); t12230; });

(void)f877(listed({listed({add(X_14645, Value(0.12)), Value((-0.06))}), listed({add(X_14645, Value(0.1)), Value(0.42)}), listed({add(X_14645, Value(0.06)), Value(0.84)})}), 0.13, TX(748), c2_14644, line10_14648, w_14647, tone3_14649);
(void)f877(listed({listed({Value((num(X_14645) - 0.1)), Value((-0.06))}), listed({Value((num(X_14645) - 0.06)), Value(0.42)}), listed({X_14645, Value(0.84)})}), 0.13, TX(748), c2_14644, line10_14648, w_14647, tone3_14649);
(void)({ const Value t12231 = c2_14644; invoke(t12231, NM(119), SITE(7918), nullptr, uint32_t(0)); });
(void)({ const Value t12232 = c2_14644; ({ const Value t12233[] = {Value((num(X_14645) - 0.13)), Value(0.82)}; invoke(t12232, NM(326), SITE(7919), t12233, uint32_t(2)); }); });
(void)({ const Value t12234 = c2_14644; ({ const Value t12235[] = {add(X_14645, Value(0.16)), Value(0.82)}; invoke(t12234, NM(276), SITE(7920), t12235, uint32_t(2)); }); });
(void)({ const Value t12236 = c2_14644; ({ const Value t12237[] = {add(X_14645, Value(0.08)), Value(top3_14655)}; invoke(t12236, NM(276), SITE(7921), t12237, uint32_t(2)); }); });
(void)({ const Value t12238 = c2_14644; ({ const Value t12239[] = {Value((num(X_14645) - 0.16)), Value((top3_14655 - 0.02))}; invoke(t12238, NM(276), SITE(7922), t12239, uint32_t(2)); }); });
(void)({ const Value t12240 = c2_14644; invoke(t12240, NM(277), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12242 = ({ const Value t12241[] = {vest_14653}; call(tone3_14649, undefined, t12241, uint32_t(1)); }); set(c2_14644, NM(27), t12242, SITE(7924)); t12242; });
(void)({ const Value t12243 = c2_14644; invoke(t12243, NM(204), SITE(7925), nullptr, uint32_t(0)); });
(void)({ const Value t12244 = line10_14648; set(c2_14644, NM(289), t12244, SITE(7926)); t12244; });
(void)({ const double t12245 = w_14647; set(c2_14644, NM(290), Value(t12245), SITE(7927)); t12245; });
(void)({ const Value t12246 = c2_14644; invoke(t12246, NM(291), SITE(7928), nullptr, uint32_t(0)); });
if (equal(vest_14653, TX(747))) {
{
(void)({ const Value t12248 = ({ const Value t12247[] = {TX(730)}; call(tone3_14649, undefined, t12247, uint32_t(1)); }); set(c2_14644, NM(27), t12248, SITE(7929)); t12248; });
(void)({ const Value t12249 = c2_14644; ({ const Value t12250[] = {Value((num(X_14645) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12249, NM(46), SITE(7930), t12250, uint32_t(4)); }); });
}
}
(void)f877(listed({listed({Value((num(X_14645) - 0.04)), Value((top3_14655 - 0.09))}), listed({Value((num(X_14645) - 0.2)), Value(1.14)}), listed({Value((num(X_14645) - 0.4)), Value((1.18 + nod_14654))})}), 0.08, vest_14653, c2_14644, line10_14648, w_14647, tone3_14649);
(void)({ const Value t12252 = ({ const Value t12251[] = {TX(730)}; call(tone3_14649, undefined, t12251, uint32_t(1)); }); set(c2_14644, NM(27), t12252, SITE(7931)); t12252; });
(void)({ const Value t12253 = c2_14644; ({ const Value t12254[] = {Value((num(X_14645) - 0.5)), Value((1.17 + nod_14654)), Value(0.15), Value(0.1)}; invoke(t12253, NM(46), SITE(7932), t12254, uint32_t(4)); }); });
double hx7_14657 = (num(X_14645) - 0.12); double hy2_14658 = ((top3_14655 + 0.15) + nod_14654);
(void)({ const Value t12255 = c2_14644; invoke(t12255, NM(119), SITE(7933), nullptr, uint32_t(0)); });
(void)({ const Value t12256 = c2_14644; ({ const Value t12257[] = {Value(hx7_14657), Value(hy2_14658), Value(0.115), Value(0.0), Value(G.TAU14_1579)}; invoke(t12256, NM(275), SITE(7934), t12257, uint32_t(5)); }); });
(void)({ const Value t12259 = ({ const Value t12258[] = {TX(374)}; call(tone3_14649, undefined, t12258, uint32_t(1)); }); set(c2_14644, NM(27), t12259, SITE(7935)); t12259; });
(void)({ const Value t12260 = c2_14644; invoke(t12260, NM(204), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const double t12261 = (w_14647 * 0.8); set(c2_14644, NM(290), Value(t12261), SITE(7937)); t12261; });
(void)({ const Value t12262 = c2_14644; invoke(t12262, NM(291), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t12263 = c2_14644; invoke(t12263, NM(119), SITE(7939), nullptr, uint32_t(0)); });
if (us_14652) {
{
(void)({ const Value t12264 = c2_14644; ({ const Value t12265[] = {Value((hx7_14657 - 0.24)), Value((hy2_14658 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12264, NM(120), SITE(7940), t12265, uint32_t(4)); }); });
(void)({ const Value t12266 = c2_14644; ({ const Value t12267[] = {Value((hx7_14657 + 0.1)), Value((hy2_14658 + 0.08))}; invoke(t12266, NM(326), SITE(7941), t12267, uint32_t(2)); }); });
(void)({ const Value t12268 = c2_14644; ({ const Value t12269[] = {Value((hx7_14657 + 0.07)), Value((hy2_14658 + 0.2))}; invoke(t12268, NM(276), SITE(7942), t12269, uint32_t(2)); }); });
(void)({ const Value t12270 = c2_14644; ({ const Value t12271[] = {Value((hx7_14657 - 0.1)), Value((hy2_14658 + 0.2))}; invoke(t12270, NM(276), SITE(7943), t12271, uint32_t(2)); }); });
(void)({ const Value t12272 = c2_14644; ({ const Value t12273[] = {Value((hx7_14657 - 0.12)), Value((hy2_14658 + 0.08))}; invoke(t12272, NM(276), SITE(7944), t12273, uint32_t(2)); }); });
(void)({ const Value t12274 = c2_14644; invoke(t12274, NM(277), SITE(7945), nullptr, uint32_t(0)); });
(void)({ const Value t12276 = ({ const Value t12275[] = {TX(749)}; call(tone3_14649, undefined, t12275, uint32_t(1)); }); set(c2_14644, NM(27), t12276, SITE(7946)); t12276; });
}
} else {
{
(void)({ const Value t12277 = c2_14644; ({ const Value t12278[] = {Value((hx7_14657 - 0.19)), Value((hy2_14658 + 0.04))}; invoke(t12277, NM(326), SITE(7947), t12278, uint32_t(2)); }); });
(void)({ const Value t12279 = c2_14644; ({ const Value t12280[] = {Value((hx7_14657 + 0.12)), Value((hy2_14658 + 0.05))}; invoke(t12279, NM(276), SITE(7948), t12280, uint32_t(2)); }); });
(void)({ const Value t12281 = c2_14644; ({ const Value t12282[] = {Value((hx7_14657 + 0.14)), Value((hy2_14658 + 0.15))}; invoke(t12281, NM(276), SITE(7949), t12282, uint32_t(2)); }); });
(void)({ const Value t12283 = c2_14644; ({ const Value t12284[] = {Value((hx7_14657 - 0.13)), Value((hy2_14658 + 0.17))}; invoke(t12283, NM(276), SITE(7950), t12284, uint32_t(2)); }); });
(void)({ const Value t12285 = c2_14644; invoke(t12285, NM(277), SITE(7951), nullptr, uint32_t(0)); });
(void)({ const Value t12287 = ({ const Value t12286[] = {(equal(look7_14650, TX(707)) ? TX(716) : TX(750))}; call(tone3_14649, undefined, t12286, uint32_t(1)); }); set(c2_14644, NM(27), t12287, SITE(7952)); t12287; });
}
}
(void)({ const Value t12288 = c2_14644; invoke(t12288, NM(204), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14644; invoke(t12289, NM(291), SITE(7954), nullptr, uint32_t(0)); });
(void)({ win3_14646; undefined; });
return undefined;
}
// bucket 57412
Value w990(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4]; const Value line10_15321 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7];   
(void)({ const Value t13990[] = {listed({listed({Value((num(x_15328) - 0.13)), Value((num(y_15329) - 0.1))}), listed({add(x_15328, Value(0.15)), Value((num(y_15329) - 0.1))}), listed({add(x_15328, Value(0.11)), Value((num(y_15329) - 0.38))}), listed({Value((num(x_15328) - 0.09)), Value((num(y_15329) - 0.38))})}), ({ const Value t13991[] = {({ const Value t13992 = get(o_15326, NM(512), SITE(9117)); truthy(t13992) ? t13992 : TX(823); })}; call(tint4_15320, undefined, t13991, uint32_t(1)); })}; call(area6_15323, undefined, t13990, uint32_t(2)); });
(void)f964(listed({listed({Value((num(x_15328) - 0.13)), Value((num(y_15329) - 0.1))}), listed({x_15328, add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.15)), Value((num(y_15329) - 0.1))})}), 0.012, undefined, line10_15321, c2_15317, w_15318);
return undefined;
}
// ticket 57545
Value w1026(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value area6_15323 = c.fn->held_()[3];   
return ({ double t14129 = (num(y_15329) - 0.02); f963(x_15328, Value(t14129), 0.08, 0.13, ({ const Value t14128[] = {TX(860)}; call(tint4_15320, undefined, t14128, uint32_t(1)); }), undefined, area6_15323); });
}
// baby 57634
Value w1051(const Call& c) { (void)c;   const Value bone2_15322 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3]; const Value o_15326 = c.fn->held_()[4]; const Value disc2_15324 = c.fn->held_()[5];   
(void)({ const Value t14261[] = {listed({listed({Value((num(x_15328) - 0.1)), add(y_15329, Value(0.02))}), listed({add(x_15328, Value(0.14)), add(y_15329, Value(0.08))})}), Value(0.13), ({ const Value t14262[] = {({ const Value t14263 = get(o_15326, NM(512), SITE(9144)); truthy(t14263) ? t14263 : TX(488); })}; call(tint4_15320, undefined, t14262, uint32_t(1)); })}; call(bone2_15322, undefined, t14261, uint32_t(3)); });
(void)({ const Value t14264[] = {add(x_15328, Value(0.2)), add(y_15329, Value(0.13)), Value(0.075), ({ const Value t14265[] = {({ const Value t14266 = get(o_15326, NM(284), SITE(9145)); truthy(t14266) ? t14266 : TX(888); })}; call(tint4_15320, undefined, t14265, uint32_t(1)); })}; call(disc2_15324, undefined, t14264, uint32_t(4)); });
return undefined;
}
// function 61678
Value w1186(const Call& c) { (void)c;   const Value a2_16540 = c.fn->held_()[0]; const Value H7_16539 = c.fn->held_()[1];  Value __16566 = c[0]; Value e_16567 = c[1]; 
return listed({listed({add(a2_16540, Value((num(add(e_16567, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_16540, Value((num(add(e_16567, Value(1.0))) * 1.4))), H7_16539})});
}
// function 61849
Value w1203(const Call& c) { (void)c;   const Value x_16655 = c.fn->held_()[0]; const Value w_16657 = c.fn->held_()[1]; const Value m3_16659 = c.fn->held_()[2]; const Value y_16656 = c.fn->held_()[3]; const Value h4_16658 = c.fn->held_()[4];  Value __16660 = c[0]; Value e_16661 = c[1]; 
return listed({listed({add(x_16655, Value(((num(add(e_16661, Value(1.0))) * num(w_16657)) / num(m3_16659)))), y_16656}), listed({add(x_16655, Value(((num(add(e_16661, Value(1.0))) * num(w_16657)) / num(m3_16659)))), add(y_16656, h4_16658)})});
}
// E2 62346
Value f1212(Value x_16721, double h4_16722, Value N8_16681) { 
return listed({({ const Value t18929 = N8_16681; ({ const Value t18930[] = {x_16721}; invoke(t18929, NM(477), SITE(12010), t18930, uint32_t(1)); }); }), ({ const Value t18931 = N8_16681; ({ const Value t18932[] = {Value(h4_16722)}; invoke(t18931, NM(560), SITE(12011), t18932, uint32_t(1)); }); })});
}
// slabPosts 62403
Value f1218(Value B14_16757, Value T6_16758, Value S44_16759) { 
Value y_16760 = ({ const Value t18949 = S44_16759; ({ const Value t18950[] = {Value(11.8)}; invoke(t18949, NM(140), SITE(12014), t18950, uint32_t(1)); }); });
for (Walk t18951(get(S44_16759, NM(1088), SITE(12015))); t18951.next();) { const Value t18952 = listOf(t18951.now()); Value x_16761 = element(t18952, 0.0); Value u_16762 = element(t18952, 1.0); Value q2_16763 = element(t18952, 2.0); Value w_16764 = element(t18952, 3.0);
{
if ((std::fabs((num(u_16762) - num(x_16761))) > 0.4)) {
{
(void)({ const Value t18953 = B14_16757; ({ const Value t18954[] = {listed({listed({Value((num(x_16761) - (num(w_16764) / 2.0))), Value(0.14)}), listed({Value((num(u_16762) - (num(w_16764) / 2.0))), y_16760}), listed({add(u_16762, Value((num(w_16764) / 2.0))), y_16760}), listed({add(x_16761, Value((num(w_16764) / 2.0))), Value(0.14)})}), ({ const Value t18955 = T6_16758; ({ const Value t18956[] = {q2_16763}; invoke(t18955, NM(876), SITE(12016), t18956, uint32_t(1)); }); })}; invoke(t18953, NM(581), SITE(12017), t18954, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t18957 = B14_16757; ({ const Value t18958[] = {listed({listed({Value((num(x_16761) - (num(w_16764) / 2.0))), Value(0.14)}), listed({Value((num(u_16762) - (num(w_16764) / 2.0))), y_16760}), listed({add(u_16762, Value((num(w_16764) / 2.0))), y_16760}), listed({add(x_16761, Value((num(w_16764) / 2.0))), Value(0.14)})}), ({ const Value t18959 = T6_16758; ({ const Value t18960[] = {q2_16763}; invoke(t18959, NM(876), SITE(12018), t18960, uint32_t(1)); }); })}; invoke(t18957, NM(581), SITE(12019), t18958, uint32_t(2)); }); });
if (truthy(get(S44_16759, NM(191), SITE(12020)))) {
(void)({ const Value t18961 = B14_16757; ({ const Value t18962[] = {Value((num(x_16761) - (num(w_16764) / 2.0))), Value(0.14), w_16764, element(get(S44_16759, NM(191), SITE(12021)), 1.0), ({ const Value t18963 = T6_16758; ({ const Value t18964[] = {element(get(S44_16759, NM(191), SITE(12022)), 0.0)}; invoke(t18963, NM(876), SITE(12023), t18964, uint32_t(1)); }); })}; invoke(t18961, NM(120), SITE(12024), t18962, uint32_t(5)); }); });
}
}
}
return undefined;
}
// restFront 63319
Value f1276(Value K2_17088, Value i_17089) { Globals& G = *now_; 
const Value t19640 = K2_17088; needObject(t19640); Value c2_17090 = get(t19640, NM(186), SITE(12505)); Value world_17091 = get(t19640, NM(500), SITE(12506)); Value css12_17092 = get(t19640, NM(555), SITE(12507)); Value mixc18_17093 = get(t19640, NM(556), SITE(12508)); Value L5_17094 = get(t19640, NM(207), SITE(12509)); Value dz_17095 = get(t19640, NM(587), SITE(12510)); Value line10_17096 = get(t19640, NM(49), SITE(12511)); Value ink2_17097 = ({ const Value t19641[] = {({ const Value t19642[] = {line10_17096, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17093, undefined, t19642, uint32_t(3)); }), Value(0.9)}; call(css12_17092, undefined, t19641, uint32_t(2)); }); Value box11_17098 = f1233(K2_17088, i_17089, ink2_17097, undefined); Value out10_17099 = Value(array()); Value look7_17100 = ({ Obj* t19643 = object(3); copyInto(t19643, ({ const Value t19644[] = {world_17091, i_17089}; call(G.lookOf3_2116, undefined, t19644, uint32_t(2)); })); t19643->put(NM(561), get(K2_17088, NM(613), SITE(12512))); t19643->put(NM(1102), ({ const Value t19645[] = {get(L5_17094, NM(104), SITE(12513)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19646 = (0.2 + (0.16 * num(get(L5_17094, NM(606), SITE(12514))))); (t19646 + (0.64 * num(get(L5_17094, NM(576), SITE(12515))))); }))}; call(mixc18_17093, undefined, t19645, uint32_t(3)); })); Value{t19643}; }); Value P15_17101 = ({ const Value t19647[] = {K2_17088}; call(G.paintOf2_2118, undefined, t19647, uint32_t(1)); }); Value r4_17102 = Value(function(w1277, "r4", 1, {i_17089}, 2)); Value n3_17103 = get(L5_17094, NM(65), SITE(12516));
Value warm16_17106 = Value(function(w1284, "warm16", 0, {css12_17092, n3_17103}, 2));
(void)({ Value t19648 = get(G.WC_2107, NM(493), SITE(12517)); double t19649 = (num(get(G.WC_2107, NM(60), SITE(12518))) - 1.0); Value t19650 = add(get(G.WC_2107, NM(129), SITE(12519)), Value(1.0)); f1280(TX(1107), t19648, t19649, t19650, 8.0, Value(function(w1285, "", 2, {look7_17100, P15_17101, warm16_17106, i_17089}, 2)), 3.2, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
(void)({ const Value t19651 = G.TABLES_2104; ({ const Value t19652[] = {Value(function(w1286, "", 2, {look7_17100, P15_17101, r4_17102, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097}, 2))}; invoke(t19651, NM(21), SITE(12520), t19652, uint32_t(1)); }); });
(void)({ const Value t19653 = G.LAMPS3_2108; ({ const Value t19654[] = {Value(function(w1290, "", 2, {P15_17101, css12_17092, mixc18_17093, n3_17103, c2_17090, look7_17100, K2_17088, box11_17098, out10_17099}, 2))}; invoke(t19653, NM(21), SITE(12521), t19654, uint32_t(1)); }); });
(void)({ double t19655 = (G.BIN_2109 - 0.4); double t19656 = (G.BIN_2109 + 1.2); f1278(24.5, t19655, Value(t19656), Value(function(w1292, "", 1, {P15_17101}, 2)), box11_17098, out10_17099, c2_17090); });
(void)({ double t19657 = (G.BOARD2_2110 - 1.4); double t19658 = (G.BOARD2_2110 + 1.4); f1280(TX(1108), Value(25.4), t19657, Value(t19658), 4.0, Value(function(w1293, "", 2, {look7_17100, P15_17101, r4_17102}, 2)), MISSING, box11_17098, out10_17099, c2_17090, K2_17088, i_17089, ink2_17097); });
(void)({ double t19659 = (G.SCOPE_2111 - 0.6); double t19660 = (G.SCOPE_2111 + 0.6); f1278(27.4, t19659, Value(t19660), Value(function(w1294, "", 1, {P15_17101}, 2)), box11_17098, out10_17099, c2_17090); });
if (truthy(get(look7_17100, NM(1103), SITE(12522)))) {
(void)f1278(26.6, (-24.5), Value((-17.0)), Value(function(w1295, "", 1, {K2_17088, P15_17101, r4_17102}, 2)), box11_17098, out10_17099, c2_17090);
}
if (truthy(get(look7_17100, NM(814), SITE(12523)))) {
(void)f1278(26.6, (-25.0), Value((-16.8)), Value(function(w1296, "", 1, {look7_17100, K2_17088, P15_17101, r4_17102}, 2)), box11_17098, out10_17099, c2_17090);
}
if (truthy(get(look7_17100, NM(1104), SITE(12524)))) {
(void)f1278(27.6, (-16.0), Value(6.0), Value(function(w1297, "", 1, {P15_17101}, 2)), box11_17098, out10_17099, c2_17090);
}
Value kinds4_17107 = (truthy(get(look7_17100, NM(552), SITE(12532))) ? ({ const Value t19661 = get(look7_17100, NM(552), SITE(12525)); ({ const Value t19662[] = {Value(function(w1298, "", 1, {K2_17088}, 2))}; invoke(t19661, NM(70), SITE(12526), t19662, uint32_t(1)); }); }) : (truthy(({ Value t19668; t19668 = ({ const Value t19670 = ({ Value t19669 = get(K2_17088, NM(646), SITE(12529)); element(t19669, get(K2_17088, NM(647), SITE(12530))); }); if (t19670.none()) goto L19667; get(t19670, NM(1105), SITE(12531)); }); L19667: t19668; })) ? ({ const Value t19665 = ({ const Value t19663 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19664[] = {Value(function(w1299, "", 2, {K2_17088, r4_17102, i_17089}, 2))}; invoke(t19663, NM(16), SITE(12527), t19664, uint32_t(1)); }); }); ({ const Value t19666[] = {Value(function(w1300, "", 1, {K2_17088}, 2))}; invoke(t19665, NM(70), SITE(12528), t19666, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17107, SITE(12533)))) {
(void)({ const Value t19671 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19672[] = {Value(function(w1301, "", 2, {r4_17102, look7_17100, kinds4_17107, K2_17088, i_17089, box11_17098, out10_17099, c2_17090, ink2_17097}, 2))}; invoke(t19671, NM(21), SITE(12534), t19672, uint32_t(1)); }); });
}
return out10_17099;
}
// function 64625
Value w1463(const Call& c) { (void)c;     Value S44_17613 = c[0]; 
return ({ Obj* t22044 = object(3); copyInto(t22044, ({ const Value t22045 = S44_17613; ({ const Value t22046[] = {TX(1165)}; invoke(t22045, NM(425), SITE(14009), t22046, uint32_t(1)); }); })); t22044->put(NM(297), Value(4.0)); t22044->put(NM(469), ({ const Value t22047 = S44_17613; ({ const Value t22048[] = {TX(1284), TX(1395), TX(1283)}; invoke(t22047, NM(1128), SITE(14010), t22048, uint32_t(3)); }); })); Value{t22044}; });
}
// function 64752
Value w1489(const Call& c) { (void)c;     Value a2_17662 = c[0]; 
return ({ const Value t22355 = a2_17662; ({ const Value t22356[] = {TX(1121), Value(5.0), made(SHAPE(181), {TX(1259)})}; invoke(t22355, NM(1131), SITE(14225), t22356, uint32_t(3)); }); });
}
// function 65480
Value w1594(const Call& c) { (void)c;     Value a2_17903 = c[0]; 
return ({ const Value t24095 = a2_17903; ({ const Value t24096[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t24095, NM(143), SITE(15366), t24096, uint32_t(2)); }); });
}
// function 65509
Value w1596(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_17876 = c.fn->held_()[0];  Value a2_17904 = c[0]; Value i_17905 = c[1]; 
return ({ const Value t24106 = a2_17904; ({ const Value t24107[] = {Value(({ double t24108 = (num(D11_17876) - 3.0); (t24108 - (num(i_17905) * 0.8)); })), get(G.Z_2151, NM(496), SITE(15376)), made(SHAPE(281), {Value(true)})}; invoke(t24106, NM(1127), SITE(15377), t24107, uint32_t(3)); }); });
}
// back6 66224
Value f1670(Value S44_18062) { 
return get(S44_18062, NM(158), SITE(16411));
}
Value w1670(const Call& c) { (void)c; const Value S44_18062 = c.fn->held_()[0]; return Value(f1670(S44_18062)); }
// function 66347
Value w1678(const Call& c) { (void)c;   const Value S44_18091 = c.fn->held_()[0]; const Value k_18094 = c.fn->held_()[1]; const Value T6_18093 = c.fn->held_()[2];  Value q2_18097 = c[0]; Value i_18098 = c[1]; 
return ({ const Value t25684 = S44_18091; ({ const Value t25685[] = {({ const Value t25686 = Value(function(w1679, "", 0, {k_18094, q2_18097, i_18098, S44_18091, T6_18093}, 0)); call(t25686, undefined, nullptr, uint32_t(0)); })}; invoke(t25684, NM(453), SITE(16447), t25685, uint32_t(1)); }); });
}
// function 66371
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18102 = c[0]; 
Value g_18103 = ({ const Value t25714[] = {S44_18102}; call(G.truck_2143, undefined, t25714, uint32_t(1)); }); Value a2_18104 = ({ const Value t25715 = S44_18102; ({ const Value t25716[] = {TX(1135), (truthy(g_18103) ? TX(9) : ({ const Value t25717 = S44_18102; ({ const Value t25718[] = {TX(13), TX(9)}; invoke(t25717, NM(1128), SITE(16468), t25718, uint32_t(2)); }); }))}; invoke(t25715, NM(1129), SITE(16469), t25716, uint32_t(2)); }); }); const Value t25720 = listOf((truthy(g_18103) ? ({ const Value t25719[] = {S44_18102, g_18103}; call(G.ends_2144, undefined, t25719, uint32_t(2)); }) : listed({add(get(S44_18102, NM(7), SITE(16470)), Value(6.0))}))); Value b_18105 = element(t25720, 0.0);
(void)(co_await Each{({ const Value t25721 = a2_18104; ({ const Value t25722[] = {Value((num(b_18105) - 0.7)), (truthy(g_18103) ? Value(23.9) : get(G.Z_2151, NM(158), SITE(16471))), made(SHAPE(270), {Value(1.1)})}; invoke(t25721, NM(1127), SITE(16472), t25722, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25723 = a2_18104; ({ const Value t25724[] = {TX(1129), Value(1.2), made(SHAPE(272), {Value((-1.0))})}; invoke(t25723, NM(1131), SITE(16473), t25724, uint32_t(3)); }); })});
(void)({ const double t25725 = 1.0; set(a2_18104, NM(370), Value(t25725), SITE(16474)); t25725; });
(void)({ const Value t25726 = S44_18102; ({ const Value t25727[] = {TX(1657), Value((-27.0)), a2_18104, Value(0.6)}; invoke(t25726, NM(1113), SITE(16475), t25727, uint32_t(4)); }); });
Value p_18106 = ({ const Value t25728 = S44_18102; ({ const Value t25729[] = {TX(556), add(get(a2_18104, NM(7), SITE(16476)), Value(0.16)), Value((num(get(a2_18104, NM(493), SITE(16477))) - 0.02)), made(SHAPE(303), {Value(0.8)})}; invoke(t25728, NM(411), SITE(16478), t25729, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25730 = a2_18104; ({ const Value t25731[] = {TX(1658), ({ const Value t25732 = S44_18102; ({ const Value t25733[] = {Value(7.0), Value(14.0)}; invoke(t25732, NM(126), SITE(16479), t25733, uint32_t(2)); }); })}; invoke(t25730, NM(1131), SITE(16480), t25731, uint32_t(2)); }); })});
(void)({ const bool t25734 = true; set(p_18106, NM(1135), Value(t25734), SITE(16481)); t25734; });
(void)({ const Value t25735 = S44_18102; ({ const Value t25736[] = {TX(1449), add(get(a2_18104, NM(7), SITE(16482)), Value(0.4)), get(a2_18104, NM(493), SITE(16483)), Value(90.0), made(SHAPE(286), {Value(0.3)})}; invoke(t25735, NM(1140), SITE(16484), t25736, uint32_t(5)); }); });
if (truthy(({ const Value t25737 = S44_18102; ({ const Value t25738[] = {Value(0.4)}; invoke(t25737, NM(124), SITE(16485), t25738, uint32_t(1)); }); }))) {
(void)({ const Value t25739 = a2_18104; ({ const Value t25740[] = {TX(1659), Value((-22.0))}; invoke(t25739, NM(1173), SITE(16486), t25740, uint32_t(2)); }); });
}
if (truthy(({ const Value t25741 = S44_18102; ({ const Value t25742[] = {Value(0.3)}; invoke(t25741, NM(124), SITE(16487), t25742, uint32_t(1)); }); }))) {
(void)({ const Value t25743 = S44_18102; ({ const Value t25744[] = {TX(1660), Value((-20.0)), a2_18104}; invoke(t25743, NM(1113), SITE(16488), t25744, uint32_t(3)); }); });
}
(void)({ const Value t25745 = S44_18102; ({ const Value t25746[] = {TX(1661), Value((-28.0)), a2_18104, Value(0.5)}; invoke(t25745, NM(1113), SITE(16489), t25746, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25747 = a2_18104; ({ const Value t25748[] = {TX(1154), Value(0.8)}; invoke(t25747, NM(1131), SITE(16490), t25748, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25749 = a2_18104; ({ const Value t25750[] = {TX(1209), Value(1.5)}; invoke(t25749, NM(1131), SITE(16491), t25750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25751 = a2_18104; ({ const Value t25752[] = {Value((truthy(g_18103) ? 1.0 : 0.0))}; invoke(t25751, NM(143), SITE(16492), t25752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67088
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18361 = c[0]; 
Value T6_18362 = ({ const Value t27272 = get(S44_18361, NM(1083), SITE(17481)); ({ const Value t27273[] = {S44_18361, get(S44_18361, NM(7), SITE(17482))}; invoke(t27272, NM(1165), SITE(17483), t27273, uint32_t(2)); }); });
if (!truthy(T6_18362)) {
co_return undefined;
}
Value a2_18363 = ({ const Value t27274 = S44_18361; ({ const Value t27275[] = {({ const Value t27276 = S44_18361; ({ const Value t27277[] = {TX(1119), TX(1368), TX(1165)}; invoke(t27276, NM(1128), SITE(17484), t27277, uint32_t(3)); }); }), TX(13)}; invoke(t27274, NM(1129), SITE(17485), t27275, uint32_t(2)); }); }); Value b_18364 = ({ const Value t27278 = S44_18361; ({ const Value t27279[] = {TX(1342), TX(13)}; invoke(t27278, NM(1129), SITE(17486), t27279, uint32_t(2)); }); }); const Value t27281 = listOf(({ const Value t27280[] = {T6_18362}; call(G.seats2_2139, undefined, t27280, uint32_t(1)); })); Value p_18365 = element(t27281, 0.0); Value q2_18366 = element(t27281, 1.0);
(void)({ const Value t27283 = ({ const Value t27282 = ({ 0.0; undefined; }); set(b_18364, NM(84), t27282, SITE(17487)); t27282; }); set(a2_18363, NM(84), t27283, SITE(17488)); t27283; });
(void)({ const Value t27284 = b_18364; const Value t27286 = get(t27284, NM(7), SITE(17489)); const double t27287 = (num(t27286) - 0.9); set(t27284, NM(7), Value(t27287), SITE(17490)); t27287; });
(void)(co_await Each{({ const Value t27288 = S44_18361; ({ const Value t27289[] = {({ const Value t27290 = a2_18363; ({ const Value t27291[] = {element(p_18365, 0.0), element(p_18365, 1.0), G.slow2_2145}; invoke(t27290, NM(1127), SITE(17491), t27291, uint32_t(3)); }); }), ({ const Value t27292 = b_18364; ({ const Value t27293[] = {element(q2_18366, 0.0), element(q2_18366, 1.0), G.slow2_2145}; invoke(t27292, NM(1127), SITE(17492), t27293, uint32_t(3)); }); })}; invoke(t27288, NM(292), SITE(17493), t27289, uint32_t(2)); }); })});
(void)({ const Value t27294 = element(p_18365, 2.0); set(a2_18363, NM(370), t27294, SITE(17494)); t27294; });
(void)({ const Value t27295 = element(q2_18366, 2.0); set(b_18364, NM(370), t27295, SITE(17495)); t27295; });
(void)({ const Value t27299 = ({ const Value t27298 = ({ const Value t27297 = ({ const Value t27296 = TX(1320); set(b_18364, NM(361), t27296, SITE(17496)); t27296; }); set(b_18364, NM(723), t27297, SITE(17497)); t27297; }); set(a2_18363, NM(361), t27298, SITE(17498)); t27298; }); set(a2_18363, NM(723), t27299, SITE(17499)); t27299; });
(void)(co_await Each{({ const Value t27300 = S44_18361; ({ const Value t27301[] = {({ const Value t27302 = a2_18363; ({ const Value t27303[] = {TX(1463), Value(8.0), made(SHAPE(181), {TX(1140)})}; invoke(t27302, NM(1131), SITE(17500), t27303, uint32_t(3)); }); }), ({ const Value t27304 = b_18364; ({ const Value t27305[] = {TX(1619), Value(8.0), made(SHAPE(181), {TX(1123)})}; invoke(t27304, NM(1131), SITE(17501), t27305, uint32_t(3)); }); })}; invoke(t27300, NM(292), SITE(17502), t27301, uint32_t(2)); }); })});
Value k_18367 = ({ const Value t27306 = S44_18361; ({ const Value t27307[] = {TX(1721), add(get(a2_18363, NM(7), SITE(17503)), Value(0.3)), Value((G.TZ_2106 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27306, NM(411), SITE(17504), t27307, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27308 = a2_18363; ({ const Value t27309[] = {TX(1464), Value(0.5), made(SHAPE(272), {Value(1.0)})}; invoke(t27308, NM(1131), SITE(17505), t27309, uint32_t(3)); }); })});
(void)({ const Value t27310 = S44_18361; ({ const Value t27311[] = {({ const Value t27312 = b_18364; ({ const Value t27313[] = {TX(1320), Value(6.0)}; invoke(t27312, NM(1131), SITE(17506), t27313, uint32_t(2)); }); })}; invoke(t27310, NM(453), SITE(17507), t27311, uint32_t(1)); }); });
double to2_18368 = ({ double t27314 = (num(element(get(S44_18361, NM(603), SITE(17508)), 1.0)) - 1.0); Jmin(t27314, (G.BIN_2109 + 4.5)); });
(void)(co_await Each{({ const Value t27315[] = {S44_18361, k_18367, Value(to2_18368), Value(0.0), Value(1.4)}; call(G.lob_7487, undefined, t27315, uint32_t(5)); })});
(void)({ const Value t27316 = S44_18361; ({ const Value t27317[] = {TX(1488), Value((-20.0)), b_18364}; invoke(t27316, NM(1113), SITE(17509), t27317, uint32_t(3)); }); });
(void)({ const double t27318 = 0.0; set(a2_18363, NM(723), Value(t27318), SITE(17510)); t27318; });
(void)({ const Value t27319 = S44_18361; ({ const Value t27320[] = {({ const Value t27321 = b_18364; ({ const Value t27322[] = {TX(1464), Value(6.0)}; invoke(t27321, NM(1131), SITE(17511), t27322, uint32_t(2)); }); })}; invoke(t27319, NM(453), SITE(17512), t27320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27323 = a2_18363; ({ const Value t27324[] = {TX(1382), Value(1.6)}; invoke(t27323, NM(1131), SITE(17513), t27324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27325 = a2_18363; ({ const Value t27326[] = {Value((to2_18368 - 0.3)), Value(24.3), G.slow2_2145}; invoke(t27325, NM(1127), SITE(17514), t27326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27327 = a2_18363; ({ const Value t27328[] = {TX(117), Value(1.6)}; invoke(t27327, NM(1131), SITE(17515), t27328, uint32_t(2)); }); })});
(void)({ const bool t27329 = true; set(k_18367, NM(1135), Value(t27329), SITE(17516)); t27329; });
(void)({ const Value t27330 = TX(1140); set(a2_18363, NM(84), t27330, SITE(17517)); t27330; });
(void)(co_await Each{({ const Value t27331 = a2_18363; ({ const Value t27332[] = {Value((G.BIN_2109 - 0.2)), Value(24.2), G.slow2_2145}; invoke(t27331, NM(1127), SITE(17518), t27332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27333 = a2_18363; ({ const Value t27334[] = {TX(117), Value(1.6)}; invoke(t27333, NM(1131), SITE(17519), t27334, uint32_t(2)); }); })});
(void)({ const Value t27335 = ({ 0.0; undefined; }); set(a2_18363, NM(84), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = a2_18363; ({ const Value t27337[] = {TX(1261), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t27336, NM(1131), SITE(17521), t27337, uint32_t(3)); }); })});
(void)({ const double t27338 = 0.0; set(b_18364, NM(723), Value(t27338), SITE(17522)); t27338; });
(void)(co_await Each{({ const Value t27339 = S44_18361; ({ const Value t27340[] = {({ const Value t27341 = a2_18363; ({ const Value t27342[] = {Value(1.0), G.slow2_2145}; invoke(t27341, NM(143), SITE(17523), t27342, uint32_t(2)); }); }), ({ const Value t27343 = b_18364; ({ const Value t27344[] = {Value(1.0), G.slow2_2145}; invoke(t27343, NM(143), SITE(17524), t27344, uint32_t(2)); }); })}; invoke(t27339, NM(292), SITE(17525), t27340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69374
Value w1909(const Call& c) { (void)c;   const Value last4_18851 = c.fn->held_()[0];  Value q2_18877 = c[0]; 
return Value(((num(q2_18877) * num(last4_18851)) > 0.0));
}
// lit8 72434
Value f1951(Value col2_19162, double a2_19163, Value css12_19138, double g_19133, Value mixc18_19139, Value L5_19140, double thin4_19145) { Globals& G = *now_; 
return ({ const Value t30662[] = {((g_19133 > 0.02) ? ({ const Value t30663[] = {({ const Value t30664 = L5_19140; ({ const Value t30665[] = {col2_19162}; invoke(t30664, NM(193), SITE(20029), t30665, uint32_t(1)); }); }), ({ const Value t30666[] = {col2_19162, G.LAMP2_2249, Value(0.35)}; call(mixc18_19139, undefined, t30666, uint32_t(3)); }), Value(Jmin(1.0, g_19133))}; call(mixc18_19139, undefined, t30663, uint32_t(3)); }) : ({ const Value t30667 = L5_19140; ({ const Value t30668[] = {col2_19162}; invoke(t30667, NM(193), SITE(20030), t30668, uint32_t(1)); }); })), Value((a2_19163 * thin4_19145))}; call(css12_19138, undefined, t30662, uint32_t(2)); });
}
// function 78490
Value w2053(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20457 = c[0]; 
for (Walk t33061(listed({Value((-1.0)), Value(1.0)})); t33061.next();) { Value d_20458 = t33061.now();
{
(void)({ const Value t33062 = p2_20457; ({ const Value t33063[] = {glue({TX(1918), Value((num(d_20458) * 0.06)), TX(1919), Value((num(d_20458) * 0.1)), TX(1920), Value((num(d_20458) * 0.1)), TX(1921)}), Value(0.0), TX(1922), Value(0.013)}; invoke(t33062, NM(550), SITE(21325), t33063, uint32_t(4)); }); });
(void)({ const Value t33064 = p2_20457; ({ const Value t33065[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20458) * 0.05)), Value((-0.12))})}), TX(1922), Value(0.012)}; invoke(t33064, NM(117), SITE(21326), t33065, uint32_t(3)); }); });
}
}
(void)({ const Value t33066 = p2_20457; ({ const Value t33067[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1922), Value(0.009)}; invoke(t33066, NM(117), SITE(21327), t33067, uint32_t(3)); }); });
(void)({ const Value t33068 = p2_20457; ({ const Value t33069[] = {Value(0.0), Value(0.0), Value(0.015), TX(1923), G.INK5_2470, Value(0.003)}; invoke(t33068, NM(171), SITE(21328), t33069, uint32_t(6)); }); });
return undefined;
}
// function 80028
Value w2186(const Call& c) { (void)c;   Box* mid6_21179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21151 = c.fn->held_()[1]; const Value e_21285 = c.fn->held_()[2];  Value i_21286 = c[0]; 
return Value(({ double t34497 = f2179(element(Q6_21151, i_21286)); (t34497 + (num(e_21285) * 0.17)); }));
}
// w 80759
Value f2245(double x_21775, double n3_21776) { 
double i_21777 = Jmin((n3_21776 - 2.0), std::floor(x_21775)); double t_21778 = (x_21775 - i_21777); double u_21779 = (1.0 - t_21778);
return listed({Value(i_21777), Value(((((-0.5) * t_21778) * u_21779) * u_21779)), Value((1.0 + ((t_21778 * t_21778) * ((1.5 * t_21778) - 2.5)))), Value((1.0 + ((u_21779 * u_21779) * ((1.5 * u_21779) - 2.5)))), Value(((((-0.5) * u_21779) * t_21778) * t_21778))});
}
// forest 83259
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22014 = c.fn->held_()[0]; Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22065 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22066 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22180 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22181 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22115 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22113 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22103 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22102 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22064 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22015 = c.fn->held_()[21]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22832 = c[0]; Value z_22833 = c[1]; Value i0_22834 = c[2]; Value N8_22835 = c[3]; Value x02_22836 = c[4]; const Value t38306 = listOf(c[5]); Value lo_22837 = element(t38306, 0.0); Value hi_22838 = element(t38306, 1.0); Value col_22839 = element(t38306, 2.0); 
bool any2_22840 = false;
double full_22841 = (less(hi_22838, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22842 = get(G.WOOD4_2621, NM(790), SITE(24469)); Value U2_22843 = get(G.WOOD4_2621, NM(1071), SITE(24470)); Value sd_22844 = get(world_22014, NM(492), SITE(24471)); Value kz_22845 = ({ const Value t38307[] = {Value(((num(f3_22033->v) / num(add(z_22833, dz_22025->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38307, uint32_t(3)); }); double M8_22846 = 12.0; double dz__22847 = ((G.STEP7_2625 * num(z_22833)) / num(f3_22033->v)); Value keep5_22848 = ({ const Value t38309 = land2_22030->v; Value t38308 = get(t38309, NM(1532), SITE(24472)); if (!truthy(t38308)) { t38308 = construct(global(NM(679), SITE(24474)), nullptr, uint32_t(0)); set(t38309, NM(1532), t38308, SITE(24473)); } t38308; });
Value P16_22849 = ({ const Value t38310 = keep5_22848; ({ const Value t38311[] = {z_22833}; invoke(t38310, NM(75), SITE(24475), t38311, uint32_t(1)); }); });
if (!truthy(P16_22849)) {
(void)({ const Value t38312 = keep5_22848; ({ const Value t38313[] = {z_22833, (P16_22849 = made(SHAPE(463), {Value(0.0), ({ const Value t38314[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24476)), t38314, uint32_t(1)); }), ({ const Value t38315[] = {Value((1024.0 * M8_22846))}; construct(global(NM(205), SITE(24477)), t38315, uint32_t(1)); })}))}; invoke(t38312, NM(76), SITE(24478), t38313, uint32_t(2)); }); });
}
if (!equal(get(P16_22849, NM(4), SITE(24479)), Value(dz__22847))) {
{
(void)({ const double t38316 = dz__22847; set(P16_22849, NM(4), Value(t38316), SITE(24480)); t38316; });
(void)({ const Value t38317 = get(P16_22849, NM(806), SITE(24481)); ({ const Value t38318[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38317, NM(204), SITE(24482), t38318, uint32_t(1)); }); });
}
}
Value V6_22850 = get(P16_22849, NM(296), SITE(24483)); bool closed2_22851 = (less(get(element(RG_22026->v, ra_22065->v), NM(1106), SITE(24484)), Value(0.9), 1) && less(get(element(RG_22026->v, rb_22066->v), NM(1106), SITE(24485)), Value(0.9), 1));
(void)(N8_22835 = Value(Jmin(num(N8_22835), 700.0)));
{ double i_22852 = 0.0;
for (; ({ double t38320 = i_22852; less(Value(t38320), N8_22835, 0); }); (i_22852 = (i_22852 + 1.0))) {
{
Value j_22853 = add(i0_22834, Value(i_22852)); double at19_22854 = double(i32(num(j_22853)) & i32(1023.0)); double e_22855 = (at19_22854 * M8_22846);
if (!equal(element(get(P16_22849, NM(806), SITE(24486)), at19_22854), j_22853)) {
{
(void)({ const Value t38321 = j_22853; put(get(P16_22849, NM(806), SITE(24487)), Value(at19_22854), t38321); t38321; });
Value g_22858 = ({ const Value t38322[] = {sd_22844, add(Value(770.0), n3_22832), Value((num(j_22853) / 23.0))}; call(G.noise_269, undefined, t38322, uint32_t(3)); });
(void)({ const double t38326 = ({ double t38325 = (110.0 * num(({ const Value t38323[] = {sd_22844, add(Value(760.0), n3_22832), Value((num(j_22853) / 9.0))}; call(G.noise_269, undefined, t38323, uint32_t(3)); }))); (t38325 + (34.0 * (num(({ const Value t38324[] = {sd_22844, Value(772.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38324, uint32_t(4)); })) - 0.5))); }); put(V6_22850, Value(e_22855), Value(t38326)); t38326; });
(void)({ const double t38330 = ({ double t38329 = (46.0 * num(({ const Value t38327[] = {sd_22844, add(Value(774.0), n3_22832), Value((num(j_22853) / 5.3))}; call(G.noise_269, undefined, t38327, uint32_t(3)); }))); (t38329 + (22.0 * (num(({ const Value t38328[] = {sd_22844, Value(775.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38328, uint32_t(4)); })) - 0.5))); }); put(V6_22850, Value((e_22855 + 1.0)), Value(t38330)); t38330; });
(void)({ const Value t38332 = ({ Value t38331 = add(f2334((num(j_22853) * dz__22847), world_22014), Value(14.0)); add(t38331, Value((60.0 * num(g_22858)))); }); put(V6_22850, Value((e_22855 + 2.0)), t38332); t38332; });
(void)({ const Value t38338 = ({ const Value t38333[] = {Value(({ double t38337 = (0.34 * num(({ const Value t38334[] = {g_22858, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38334, uint32_t(3)); }))); (t38337 + (0.55 * num(({ const Value t38335[] = {({ const Value t38336[] = {sd_22844, add(Value(768.0), n3_22832), Value((num(j_22853) / 62.0))}; call(G.noise_269, undefined, t38336, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38335, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38333, uint32_t(1)); }); put(V6_22850, Value((e_22855 + 3.0)), t38338); t38338; });
(void)({ const double t38342 = ({ double t38341 = (0.13 * num(({ const Value t38339[] = {sd_22844, Value(767.0), Value((num(j_22853) / 5.3)), n3_22832}; call(G.noise_269, undefined, t38339, uint32_t(4)); }))); (t38341 + (0.1 * (num(({ const Value t38340[] = {sd_22844, Value(766.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38340, uint32_t(4)); })) - 0.5))); }); put(V6_22850, Value((e_22855 + 4.0)), Value(t38342)); t38342; });
(void)({ const double t38344 = (0.3 + (0.4 * num(({ const Value t38343[] = {sd_22844, Value(777.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38343, uint32_t(4)); })))); put(V6_22850, Value((e_22855 + 5.0)), Value(t38344)); t38344; });
(void)({ const Value t38348 = ({ const Value t38345 = Value(function(w2328, "", 1, {}, 2)); ({ const Value t38346[] = {({ const Value t38347[] = {sd_22844, Value(776.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38347, uint32_t(4)); })}; call(t38345, undefined, t38346, uint32_t(1)); }); }); put(V6_22850, Value((e_22855 + 6.0)), t38348); t38348; });
(void)({ const double t38350 = (0.7 * num(({ const Value t38349[] = {sd_22844, Value(778.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38349, uint32_t(4)); }))); put(V6_22850, Value((e_22855 + 7.0)), Value(t38350)); t38350; });
(void)({ const double t38352 = (0.8 + (1.6 * num(({ const Value t38351[] = {sd_22844, Value(764.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38351, uint32_t(4)); })))); put(V6_22850, Value((e_22855 + 8.0)), Value(t38352)); t38352; });
(void)({ const Value t38354 = ({ const Value t38353[] = {sd_22844, Value(763.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38353, uint32_t(4)); }); put(V6_22850, Value((e_22855 + 9.0)), t38354); t38354; });
(void)({ const Value t38356 = ({ const Value t38355[] = {sd_22844, Value(762.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38355, uint32_t(4)); }); put(V6_22850, Value((e_22855 + 10.0)), t38356); t38356; });
(void)({ const Value t38358 = ({ const Value t38357[] = {sd_22844, Value(761.0), j_22853, n3_22832}; call(G.hash_268, undefined, t38357, uint32_t(4)); }); put(V6_22850, Value((e_22855 + 11.0)), t38358); t38358; });
}
}
(void)({ double t38362 = i_22852; ({ const double t38361 = ({ Value t38360 = element(Y_22180->v, i_22852); Jmax(num(t38360), ({ double t38359 = f2572(add(hi_22838, element(V6_22850, e_22855)), z_22833, yh_22045, H0_22042, f3_22033, dz_22025); Jmin(t38359, num(element(B14_22181->v, i_22852))); })); }); put(T7_22842, Value(t38362), Value(t38361)); t38361; }); });
double band7_22856 = Jmax(0.0, ({ double t38365 = ({ double t38364 = f2572(Value(({ Value t38363 = add(lo_22837, element(V6_22850, (e_22855 + 1.0))); Jmax(num(t38363), num(element(V6_22850, (e_22855 + 2.0)))); })), z_22833, yh_22045, H0_22042, f3_22033, dz_22025); Jmin(t38364, num(element(B14_22181->v, i_22852))); }); (t38365 - num(element(T7_22842, i_22852))); })); double open11_22857 = (num(element(V6_22850, (e_22855 + 3.0))) * full_22841);
(void)({ double t38369 = i_22852; ({ const double t38368 = ({ Value t38367 = element(T7_22842, i_22852); Jmax(num(t38367), num(({ Value t38366 = add(element(T7_22842, i_22852), Value((band7_22856 * (1.0 - open11_22857)))); add(t38366, Value(((Jmin(band7_22856, 90.0) * num(element(V6_22850, (e_22855 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_22857)))))); }))); }); put(U2_22843, Value(t38369), Value(t38368)); t38368; }); });
if (({ Value t38370 = element(U2_22843, i_22852); less(t38370, add(element(T7_22842, i_22852), Value(1.0)), 1); })) {
(void)(any2_22840 = true);
}
}
} }
if (!any2_22840) {
return undefined;
}
(void)({ const Value t38371 = c2_22012->v; invoke(t38371, NM(119), SITE(24488), nullptr, uint32_t(0)); });
(void)({ const Value t38372 = c2_22012->v; ({ const Value t38373[] = {x02_22836, element(T7_22842, 0.0)}; invoke(t38372, NM(326), SITE(24489), t38373, uint32_t(2)); }); });
{ double i_22860 = 1.0;
for (; ({ double t38375 = i_22860; less(Value(t38375), N8_22835, 0); }); (i_22860 = (i_22860 + 1.0))) {
{
Value x_22861 = add(x02_22836, Value(({ double t38376 = i_22860; (t38376 * num(SP_22115->v)); }))); bool on14_22862 = ({ Value t38377 = element(U2_22843, i_22860); less(t38377, add(element(T7_22842, i_22860), Value(1.5)), 1); }); double e_22863 = (double(i32(num(add(i0_22834, Value(i_22860)))) & i32(1023.0)) * M8_22846);
if ((on14_22862 && ({ Value t38378 = element(U2_22843, (i_22860 - 1.0)); less(t38378, add(element(T7_22842, (i_22860 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38379 = c2_22012->v; ({ const Value t38380[] = {Value((num(x_22861) - ({ Value t38381 = SP_22115->v; (num(t38381) * num(element(V6_22850, (e_22863 + 5.0)))); }))), Value(({ double t38383 = (num(({ Value t38382 = element(T7_22842, i_22860); add(t38382, element(T7_22842, (i_22860 - 1.0))); })) / 2.0); (t38383 - num(element(V6_22850, (e_22863 + 6.0)))); }))}; invoke(t38379, NM(276), SITE(24490), t38380, uint32_t(2)); }); });
}
(void)({ const Value t38384 = c2_22012->v; ({ const Value t38385[] = {x_22861, Value(({ Value t38386 = element(T7_22842, i_22860); (num(t38386) - num((on14_22862 ? element(V6_22850, (e_22863 + 7.0)) : Value(0.0)))); }))}; invoke(t38384, NM(276), SITE(24491), t38385, uint32_t(2)); }); });
}
} }
{ double i_22864 = (num(N8_22835) - 1.0);
for (; (i_22864 >= 0.0); (i_22864 = (i_22864 - 1.0))) {
{
(void)({ const Value t38388 = c2_22012->v; ({ const Value t38389[] = {add(x02_22836, Value(({ double t38390 = i_22864; (t38390 * num(SP_22115->v)); }))), element(U2_22843, i_22864)}; invoke(t38388, NM(276), SITE(24492), t38389, uint32_t(2)); }); });
if (truthy(({ const Value t38394 = ({ const double t38392 = i_22864; !truthy(t38392) ? Value(t38392) : Value(({ Value t38391 = element(U2_22843, i_22864); less(t38391, add(element(T7_22842, i_22864), Value(4.0)), 1); })); }); !truthy(t38394) ? t38394 : Value(({ Value t38393 = element(U2_22843, (i_22864 - 1.0)); less(t38393, add(element(T7_22842, (i_22864 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_22865 = (double(i32(num(add(i0_22834, Value(i_22864)))) & i32(1023.0)) * M8_22846);
(void)({ const Value t38395 = c2_22012->v; ({ const Value t38396[] = {add(x02_22836, Value(({ double t38398 = ({ double t38397 = i_22864; (t38397 - num(element(V6_22850, (e_22865 + 5.0)))); }); (t38398 * num(SP_22115->v)); }))), Value(({ double t38400 = (num(({ Value t38399 = element(U2_22843, i_22864); add(t38399, element(U2_22843, (i_22864 - 1.0))); })) / 2.0); (t38400 - num(element(V6_22850, (e_22865 + 8.0)))); }))}; invoke(t38395, NM(276), SITE(24493), t38396, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38401 = c2_22012->v; invoke(t38401, NM(277), SITE(24494), nullptr, uint32_t(0)); });
if (!closed2_22851) {
{ double i_22866 = 1.0;
for (; ({ double t38403 = i_22866; (t38403 < (num(N8_22835) - 1.0)); }); (i_22866 = (i_22866 + 1.0))) {
{
double e_22867 = (double(i32(num(add(i0_22834, Value(i_22866)))) & i32(1023.0)) * M8_22846); Value r4_22868 = element(V6_22850, (e_22867 + 9.0));
if (less(r4_22868, Value(0.3), 1)) {
continue;
}
Value k2_22869 = ({ const Value t38404[] = {Value(({ Value t38405 = element(U2_22843, i_22866); (num(t38405) - num(element(T7_22842, i_22866))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38404, uint32_t(3)); });
if (less(k2_22869, Value(0.05), 0)) {
continue;
}
Value a2_22870 = element(V6_22850, (e_22867 + 10.0)); Value b_22871 = element(V6_22850, (e_22867 + 11.0)); double h5_22872 = (((1.4 + (2.6 * num(a2_22870))) * num(k2_22869)) * num(kz_22845)); Value y_22873 = ({ Value t38407 = add(element(U2_22843, i_22866), Value(1.0)); add(t38407, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38406 = element(U2_22843, i_22866); (num(t38406) - num(element(T7_22842, i_22866))); })))) * num(b_22871)) * num(b_22871)))); }); double w2_22874 = (h5_22872 * (0.9 + (2.2 * num(r4_22868)))); Value x_22875 = add(x02_22836, Value(({ double t38408 = (num(add(Value(i_22866), a2_22870)) - 0.5); (t38408 * num(SP_22115->v)); })));
if (less(y_22873, Value((num(element(B14_22181->v, i_22866)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38409 = c2_22012->v; ({ const Value t38410[] = {Value((num(x_22875) - w2_22874)), y_22873}; invoke(t38409, NM(326), SITE(24495), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_22012->v; ({ const Value t38412[] = {Value((num(x_22875) - (w2_22874 * 0.6))), Value((num(y_22873) - (h5_22872 * 0.8)))}; invoke(t38411, NM(276), SITE(24496), t38412, uint32_t(2)); }); });
(void)({ const Value t38413 = c2_22012->v; ({ const Value t38414[] = {add(x_22875, Value((w2_22874 * 0.1))), Value((num(y_22873) - h5_22872))}; invoke(t38413, NM(276), SITE(24497), t38414, uint32_t(2)); }); });
(void)({ const Value t38415 = c2_22012->v; ({ const Value t38416[] = {add(x_22875, Value((w2_22874 * 0.7))), Value((num(y_22873) - (h5_22872 * 0.6)))}; invoke(t38415, NM(276), SITE(24498), t38416, uint32_t(2)); }); });
(void)({ const Value t38417 = c2_22012->v; ({ const Value t38418[] = {add(x_22875, Value(w2_22874)), y_22873}; invoke(t38417, NM(276), SITE(24499), t38418, uint32_t(2)); }); });
(void)({ const Value t38419 = c2_22012->v; invoke(t38419, NM(277), SITE(24500), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38424 = c2_22012->v; ({ const Value t38423 = ({ const Value t38420[] = {f2592(z_22833, f2588(({ const Value t38421 = L5_22070->v; ({ const Value t38422[] = {col_22839}; invoke(t38421, NM(193), SITE(24501), t38422, uint32_t(1)); }); }), Value(0.5), snowy7_22102, white2_22064), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040), Value(0.9)}; call(G.css2_2554, undefined, t38420, uint32_t(2)); }); set(t38424, NM(27), t38423, SITE(24502)); t38423; }); });
(void)({ const Value t38425 = c2_22012->v; invoke(t38425, NM(204), SITE(24503), nullptr, uint32_t(0)); });
return undefined;
}
// h5 84598
double f2427(double k2_23632, double gy_23614, Value M1_23615) { 
return (gy_23614 + ((num(element(M1_23615, 1.0)) - gy_23614) * k2_23632));
}
// dim15 86001
Value f2531(Value q2_24352, double kin6_24336, Box* tone3_22113, Value z_24332, Box* L5_22070, Value o_24331, double lit__24337, Box* ground8_22106, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
Value p_24353 = f2619(({ const Value t42434[] = {({ const Value t42435[] = {Value(kin6_24336), ({ Value t42439 = (less(z_24332, Value(52.0), 1) ? z_24332 : Value(0.0)); f2592(t42439, ({ const Value t42436 = L5_22070->v; ({ const Value t42437[] = {({ const Value t42438[] = {q2_24352}; call(G.hex5_2553, undefined, t42438, uint32_t(1)); })}; invoke(t42436, NM(193), SITE(26878), t42437, uint32_t(1)); }); }), ground8_22106, L5_22070, airy2_22111, st6_22015, here3_22040); }), ({ const Value t42440[] = {q2_24352}; call(G.hex5_2553, undefined, t42440, uint32_t(1)); })}; call(G.den_351, undefined, t42435, uint32_t(3)); }), G.BLACK8_2634, Value((less(z_24332, Value(52.0), 1) ? 0.15 : (truthy(get(o_24331, NM(1581), SITE(26879))) ? 0.1 : 0.24)))}; call(G.mixc3_2555, undefined, t42434, uint32_t(3)); }), q2_24352, lit__24337);
return (truthy(({ const Value t42445 = get(o_24331, NM(524), SITE(26882)); !truthy(t42445) ? t42445 : Value(less(get(L5_22070->v, NM(65), SITE(26883)), Value(0.01), 1)); })) ? ({ const Value t42441[] = {p_24353, ({ const Value t42442[] = {({ const Value t42443[] = {q2_24352}; call(G.hex5_2553, undefined, t42443, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2081, undefined, t42442, uint32_t(2)); }), Value(({ double t42444 = (0.75 * num(get(o_24331, NM(524), SITE(26880)))); (t42444 * num(get(L5_22070->v, NM(65), SITE(26881)))); }))}; call(G.mixc3_2555, undefined, t42441, uint32_t(3)); }) : p_24353);
}
// inTown2 85682
Value f2677(Value X_25071, Box* near15_22164) { 
return ({ const Value t43531 = near15_22164->v; ({ const Value t43532[] = {Value(function(w2678, "", 1, {X_25071}, 2))}; invoke(t43531, NM(73), SITE(27482), t43532, uint32_t(1)); }); });
}
// feet4 86608
Value f2705(Value v_25247, Value st6_25184) { 
return (equal(get(st6_25184, NM(1077), SITE(27850)), TX(1106)) ? add(Value(Jround((num(v_25247) * 3.281))), TX(2042)) : add(v_25247, TX(1964)));
}
// no 86737
Value f2721(Value m4_25313, Value signs_25230, double half6_25310) { 
return ({ const Value t43973 = signs_25230; ({ const Value t43974[] = {Value(function(w2722, "", 1, {m4_25313, Value(half6_25310)}, 2))}; invoke(t43973, NM(73), SITE(27888), t43974, uint32_t(1)); }); });
}
// buttes 89976
Value f2771(Value K2_25571, Value n3_25572, Value z_25573, Value i0_25574, Value N8_25575, Value x02_25576, Value dx_25577, Value SP_25578, Value Y_25579) { Globals& G = *now_; 
const Value t44626 = listOf(element(G.ROW4_2855, z_25573)); Value G22_25580 = element(t44626, 0.0); Value p_25581 = element(t44626, 1.0); Value lo_25582 = element(t44626, 2.0); Value hi_25583 = element(t44626, 3.0); Value wide4_25584 = element(t44626, 4.0); Value sd_25585 = get(get(K2_25571, NM(500), SITE(28317)), NM(492), SITE(28318)); double m3_25586 = ({ Value t44627 = get(K2_25571, NM(116), SITE(28319)); (num(t44627) / num(add(z_25573, get(K2_25571, NM(587), SITE(28320))))); }); double a2_25587 = (std::floor(((num(i0_25574) * num(dx_25577)) / num(G22_25580))) - 1.0); double b_25588 = (std::ceil(((num(add(i0_25574, N8_25575)) * num(dx_25577)) / num(G22_25580))) + 1.0); Value sun_25589 = ({ const Value t44628[] = {K2_25571}; call(G.sunSide_1153, undefined, t44628, uint32_t(1)); }); Value g_25590 = ({ const Value t44629[] = {K2_25571}; call(G.dusk2_2854, undefined, t44629, uint32_t(1)); }); bool snow2_25591 = ({ Value t44630 = get(K2_25571, NM(561), SITE(28321)); less(t44630, get(get(K2_25571, NM(501), SITE(28322)), NM(42), SITE(28323)), 0); });
{ Box* i_25592 = box(Value(a2_25587));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_25592 = box(i_25592->v); (i_25592->v = Value((num(i_25592->v) + 1.0)));
 } if (!less(i_25592->v, Value(b_25588), 2)) break;
{
double X_25594 = (num(({ Value t44632 = add(i_25592->v, Value(0.15)); add(t44632, Value((0.7 * num(f2772(1.0, sd_25585, n3_25572, i_25592))))); })) * num(G22_25580)); Value on14_25595 = ({ const Value t44633 = get(K2_25571, NM(500), SITE(28324)); ({ const Value t44634[] = {Value(X_25594), Value(function(w2773, "", 1, {}, 2))}; invoke(t44633, NM(267), SITE(28325), t44634, uint32_t(2)); }); });
if ((less(on14_25595, Value(0.5), 0) || less(f2772(0.0, sd_25585, n3_25572, i_25592), p_25581, 1))) {
continue;
}
Value kind3_25596 = (less(f2772(2.0, sd_25585, n3_25572, i_25592), Value(0.34), 0) ? TX(1995) : (less(f2772(2.0, sd_25585, n3_25572, i_25592), Value(0.6), 0) ? TX(2081) : (less(f2772(2.0, sd_25585, n3_25572, i_25592), Value(0.82), 0) ? TX(2082) : TX(2083)))); double h4_25597 = ({ double t44636 = (num(({ const Value t44635[] = {lo_25582, hi_25583, f2772(3.0, sd_25585, n3_25572, i_25592)}; call(G.mix3_265, undefined, t44635, uint32_t(3)); })) * m3_25586); (t44636 * (equal(kind3_25596, TX(2081)) ? 0.82 : 1.0)); }); double w_25598 = ({ double t44638 = ((num(wide4_25584) * num(({ const Value t44637[] = {Value(0.7), Value(1.25), f2772(4.0, sd_25585, n3_25572, i_25592)}; call(G.mix3_265, undefined, t44637, uint32_t(3)); }))) * m3_25586); (t44638 * (equal(kind3_25596, TX(2081)) ? 2.1 : (equal(kind3_25596, TX(2083)) ? 0.9 : 0.8))); }); Value px3_25599 = ({ const Value t44639 = K2_25571; ({ const Value t44640[] = {Value(X_25594), z_25573}; invoke(t44639, NM(592), SITE(28326), t44640, uint32_t(2)); }); }); double j_25600 = Jround(((num(px3_25599) - num(x02_25576)) / num(SP_25578)));
if ((less(px3_25599, Value((num(get(get(K2_25571, NM(476), SITE(28327)), NM(7), SITE(28328))) - w_25598)), 0) || less(px3_25599, add(get(K2_25571, NM(595), SITE(28329)), Value(w_25598)), 1))) {
continue;
}
Value y_25601 = add(element(Y_25579, ({ const Value t44641[] = {Value(j_25600), Value(0.0), Value((num(N8_25575) - 1.0))}; call(G.clamp4_264, undefined, t44641, uint32_t(3)); })), Value(2.5));
(void)f2761(K2_25571, px3_25599, y_25601, w_25598, h4_25597, made(SHAPE(508), {add(Value((num(i_25592->v) * 31.0)), n3_25572), kind3_25596, z_25573, sun_25589, g_25590, Value(snow2_25591), ({ Value t44642 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t44642, double(i32((num(f2772(5.0, sd_25585, n3_25572, i_25592)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// googie 90216
Value f2803(Value K2_25793, Value P15_25794, double a2_25795, Value o_25796) { Globals& G = *now_; 
const Value t44996 = K2_25793; needObject(t44996); Value c2_25797 = get(t44996, NM(186), SITE(28559)); Value L5_25798 = get(t44996, NM(207), SITE(28560)); Value mat5_25799 = ({ const Value t44997[] = {K2_25793}; call(G.near5_2823, undefined, t44997, uint32_t(1)); }); Value n3_25800 = ({ Value t44998 = G.COLS2_2857; element(t44998, Jmod(num(get(o_25796, NM(492), SITE(28561))), 6.0)); }); Value n22_25801 = ({ Value t44999 = G.COLS2_2857; element(t44999, Jmod(num(add(get(o_25796, NM(492), SITE(28562)), Value(3.0))), 6.0)); }); Value on14_25802 = ({ const Value t45000[] = {K2_25793, get(o_25796, NM(492), SITE(28563))}; call(G.flick2_2829, undefined, t45000, uint32_t(2)); }); Value H7_25803 = ({ const Value t45001 = get(o_25796, NM(140), SITE(28564)); truthy(t45001) ? t45001 : Value(13.0); }); Value panel_25804 = ({ const Value t45002[] = {({ Value t45003 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t45003, double(i32(num(get(o_25796, NM(492), SITE(28565)))) & i32(3.0))); })}; call(mat5_25799, undefined, t45002, uint32_t(1)); }); Value cream_25805 = ({ const Value t45004[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_25799, undefined, t45004, uint32_t(1)); });
(void)({ const Value t45005 = P15_25794; ({ const Value t45006[] = {Value((a2_25795 - 1.3)), Value(0.0), Value(0.34), Value((num(H7_25803) - 1.0)), ({ const Value t45007[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25799, undefined, t45007, uint32_t(1)); })}; invoke(t45005, NM(476), SITE(28566), t45006, uint32_t(5)); }); });
(void)({ const Value t45008 = P15_25794; ({ const Value t45009[] = {Value((a2_25795 + 1.0)), Value(0.0), Value(0.34), add(H7_25803, Value(0.6)), ({ const Value t45010[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_25799, undefined, t45010, uint32_t(1)); })}; invoke(t45008, NM(476), SITE(28567), t45009, uint32_t(5)); }); });
(void)({ const Value t45011[] = {K2_25793, ({ const Value t45012 = P15_25794; ({ const Value t45013[] = {Value(a2_25795)}; invoke(t45012, NM(477), SITE(28568), t45013, uint32_t(1)); }); }), ({ const Value t45014 = P15_25794; ({ const Value t45015[] = {Value((num(H7_25803) - 2.6))}; invoke(t45014, NM(560), SITE(28569), t45015, uint32_t(1)); }); }), Value((11.0 * num(get(P15_25794, NM(302), SITE(28570))))), element(G.NEON2_2822, n3_25800), Value(((0.34 * num(get(L5_25798, NM(65), SITE(28571)))) * num(on14_25802)))}; call(G.glow2_2826, undefined, t45011, uint32_t(6)); });
(void)({ const Value t45016 = P15_25794; ({ const Value t45017[] = {listed({listed({Value((a2_25795 - 5.2)), Value((num(H7_25803) - 1.5))}), listed({Value((a2_25795 - 4.4)), Value((num(H7_25803) - 0.1))}), listed({Value((a2_25795 + 4.6)), add(H7_25803, Value(1.1))}), listed({Value((a2_25795 + 5.6)), Value((num(H7_25803) - 0.2))}), listed({Value((a2_25795 + 4.9)), Value((num(H7_25803) - 1.5))}), listed({Value((a2_25795 - 1.0)), Value((num(H7_25803) - 2.9))})}), panel_25804}; invoke(t45016, NM(562), SITE(28572), t45017, uint32_t(2)); }); });
(void)({ const Value t45018[] = {K2_25793, P15_25794, get(o_25796, NM(91), SITE(28573)), Value((a2_25795 + 0.1)), Value((num(H7_25803) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_25796, NM(91), SITE(28574)), SITE(28575))))))), get(G.NEON2_2822, NM(613), SITE(28576)), on14_25802}; call(G.neonText_2828, undefined, t45018, uint32_t(8)); });
(void)({ const Value t45019 = P15_25794; ({ const Value t45020[] = {Value((a2_25795 - 3.6)), Value((num(H7_25803) - 5.4)), Value(7.2), Value(2.3), cream_25805}; invoke(t45019, NM(476), SITE(28577), t45020, uint32_t(5)); }); });
(void)({ const Value t45021[] = {K2_25793, P15_25794, ({ const Value t45022 = get(o_25796, NM(1634), SITE(28578)); truthy(t45022) ? t45022 : TX(2084); }), Value(a2_25795), Value((num(H7_25803) - 4.95)), Value(1.7), element(G.NEON2_2822, n3_25800), on14_25802}; call(G.neonText_2828, undefined, t45021, uint32_t(8)); });
(void)({ const Value t45023 = P15_25794; ({ const Value t45024[] = {Value((a2_25795 - 2.6)), Value((num(H7_25803) - 7.0)), Value(5.2), Value(1.2), ({ const Value t45025[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_25799, undefined, t45025, uint32_t(1)); })}; invoke(t45023, NM(476), SITE(28579), t45024, uint32_t(5)); }); });
(void)({ const Value t45026[] = {K2_25793, P15_25794, ({ const Value t45028 = get(o_25796, NM(1635), SITE(28580)); truthy(t45028) ? t45028 : ({ Value t45027 = listed({TX(2085), TX(2086), TX(2087), TX(2088)}); element(t45027, Jmod(num(get(o_25796, NM(492), SITE(28581))), 4.0)); }); }), Value(a2_25795), Value((num(H7_25803) - 6.7)), Value(0.8), element(G.NEON2_2822, n22_25801)}; call(G.neonText_2828, undefined, t45026, uint32_t(7)); });
Value A3_25806 = listed({listed({Value((a2_25795 + 5.6)), Value((num(H7_25803) - 1.2))}), listed({Value((a2_25795 + 6.6)), Value((num(H7_25803) - 3.6))}), listed({Value((a2_25795 + 5.2)), Value((num(H7_25803) - 6.6))}), listed({Value((a2_25795 + 1.4)), Value((num(H7_25803) - 8.6))}), listed({Value((a2_25795 - 3.0)), Value((num(H7_25803) - 9.4))})});
(void)({ const Value t45029[] = {K2_25793, P15_25794, listed({A3_25806}), get(G.NEON2_2822, NM(1107), SITE(28582)), Value(1.5)}; call(G.tube5_2827, undefined, t45029, uint32_t(5)); });
(void)({ const Value t45030[] = {K2_25793, P15_25794, listed({listed({listed({Value((a2_25795 - 1.6)), Value((num(H7_25803) - 8.4))}), listed({Value((a2_25795 - 3.2)), Value((num(H7_25803) - 9.4))}), listed({Value((a2_25795 - 1.8)), Value((num(H7_25803) - 10.4))})})}), get(G.NEON2_2822, NM(1107), SITE(28583)), Value(1.5)}; call(G.tube5_2827, undefined, t45030, uint32_t(5)); });
if ((less(get(L5_25798, NM(65), SITE(28584)), Value(0.01), 1) && less(get(P15_25794, NM(302), SITE(28585)), Value(3.0), 1))) {
{ double e_25809 = 0.0;
for (; (e_25809 < 12.0); (e_25809 = (e_25809 + 1.0))) {
{
double u_25810 = ((e_25809 / 11.0) * 3.999); double q2_25811 = double(i32(u_25810) | i32(0.0)); Value x_25812 = ({ const Value t45032[] = {element(element(A3_25806, q2_25811), 0.0), element(element(A3_25806, (q2_25811 + 1.0)), 0.0), Value((u_25810 - q2_25811))}; call(G.mix3_265, undefined, t45032, uint32_t(3)); }); Value y_25813 = ({ const Value t45033[] = {element(element(A3_25806, q2_25811), 1.0), element(element(A3_25806, (q2_25811 + 1.0)), 1.0), Value((u_25810 - q2_25811))}; call(G.mix3_265, undefined, t45033, uint32_t(3)); });
if ((Jmod(({ double t45034 = e_25809; (t45034 + std::floor((num(get(K2_25793, NM(502), SITE(28586))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t45037 = ({ const Value t45035 = K2_25793; ({ const Value t45036[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L5_25798, NM(65), SITE(28587))}; invoke(t45035, NM(555), SITE(28588), t45036, uint32_t(2)); }); }); set(c2_25797, NM(27), t45037, SITE(28589)); t45037; });
(void)({ const Value t45038 = c2_25797; ({ const Value t45039[] = {Value((num(({ const Value t45040 = P15_25794; ({ const Value t45041[] = {x_25812}; invoke(t45040, NM(477), SITE(28590), t45041, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t45042 = P15_25794; ({ const Value t45043[] = {y_25813}; invoke(t45042, NM(560), SITE(28591), t45043, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t45038, NM(46), SITE(28592), t45039, uint32_t(4)); }); });
}
}
}
} }
}
Value S44_25807 = Value(array()); double S210_25808 = 1.5;
{ double e_25814 = 0.0;
for (; (e_25814 < 8.0); (e_25814 = (e_25814 + 1.0))) {
{
double t_25815 = (({ double t45045 = (e_25814 / 8.0); (t45045 * G.TAU36_2817); }) + 0.2); double r4_25816 = (truthy(double(i32(e_25814) & i32(1.0))) ? 0.8 : S210_25808);
(void)({ const Value t45046 = S44_25807; ({ const Value t45047[] = {listed({listed({Value((a2_25795 + 1.2)), add(H7_25803, Value(2.4))}), listed({Value(((a2_25795 + 1.2) + (std::cos(t_25815) * r4_25816))), add(add(H7_25803, Value(2.4)), Value((std::sin(t_25815) * r4_25816)))})})}; invoke(t45046, NM(2), SITE(28593), t45047, uint32_t(1)); }); });
}
} }
(void)({ const Value t45048[] = {K2_25793, P15_25794, S44_25807, get(G.NEON2_2822, NM(1107), SITE(28594)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t45049 = (num(get(K2_25793, NM(502), SITE(28595))) * 2.2); add(Value(t45049), get(o_25796, NM(492), SITE(28596))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube5_2827, undefined, t45048, uint32_t(6)); });
return undefined;
}
// function 91623
Value w2831(const Call& c) { (void)c;     Value R6_26000 = c[0]; 
return Value((truthy(get(R6_26000, NM(48), SITE(28842))) ? 1.0 : 0.0));
}
// rounds 91675
Value f2838(Value K2_26056, Value n3_26057, Value z_26058, Value i0_26059, Value N8_26060, Value x02_26061, Value dx_26062, Value SP_26063, Value Y_26064) { Globals& G = *now_; 
const Value t45593 = K2_26056; needObject(t45593); Value c2_26065 = get(t45593, NM(186), SITE(28897)); Value css12_26066 = get(t45593, NM(555), SITE(28898)); Value L5_26067 = get(t45593, NM(207), SITE(28899)); Value sd_26068 = get(get(K2_26056, NM(500), SITE(28900)), NM(492), SITE(28901)); Value z2_26069 = element(made(SHAPE(509), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26058); Value G22_26070 = element(made(SHAPE(509), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26058);
if (!truthy(z2_26069)) {
return undefined;
}
Value on14_26071 = ({ const Value t45594[] = {K2_26056, TX(2098)}; call(G.share3_2893, undefined, t45594, uint32_t(2)); }); double zc_26072 = (num(add(z_26058, z2_26069)) / 2.0); double m3_26073 = ({ Value t45595 = get(K2_26056, NM(116), SITE(28902)); (num(t45595) / num(add(Value(zc_26072), get(K2_26056, NM(587), SITE(28903))))); }); Value green5_26074 = ({ const Value t45596[] = {({ double t45597 = (num(get(get(K2_26056, NM(268), SITE(28904)), NM(174), SITE(28905))) / 24.0); add(Value(t45597), get(get(K2_26056, NM(500), SITE(28906)), NM(629), SITE(28907))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45596, uint32_t(3)); });
(void)({ green5_26074; undefined; });
{ Box* j_26075 = box(Value((std::floor(((num(i0_26059) * num(dx_26062)) / num(G22_26070))) - 1.0)));
for (bool t45598 = false;; t45598 = true) { if (t45598) { j_26075 = box(j_26075->v); (j_26075->v = Value((num(j_26075->v) + 1.0)));
 } if (!({ Value t45599 = j_26075->v; less(t45599, Value((std::ceil(((num(add(i0_26059, N8_26060)) * num(dx_26062)) / num(G22_26070))) + 1.0)), 2); })) break;
{
double X_26077 = (num(({ Value t45600 = add(j_26075->v, Value(0.5)); add(t45600, Value((0.3 * (num(f2839(1.0, sd_26068, j_26075, n3_26057)) - 0.5)))); })) * num(G22_26070));
if ((less(f2839(0.0, sd_26068, j_26075, n3_26057), Value(0.74), 1) || less(({ const Value t45601[] = {Value(X_26077)}; call(on14_26071, undefined, t45601, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26078 = (num(G22_26070) * 0.42); Value x_26079 = ({ const Value t45602 = K2_26056; ({ const Value t45603[] = {Value(X_26077), Value(zc_26072)}; invoke(t45602, NM(592), SITE(28908), t45603, uint32_t(2)); }); }); Value y02_26080 = ({ const Value t45604 = K2_26056; ({ const Value t45605[] = {({ const Value t45606 = get(K2_26056, NM(104), SITE(28909)); ({ const Value t45607[] = {Value(X_26077), z_26058}; invoke(t45606, NM(81), SITE(28910), t45607, uint32_t(2)); }); }), z_26058}; invoke(t45604, NM(593), SITE(28911), t45605, uint32_t(2)); }); }); Value y12_26081 = ({ const Value t45608 = K2_26056; ({ const Value t45609[] = {({ const Value t45610 = get(K2_26056, NM(104), SITE(28912)); ({ const Value t45611[] = {Value(X_26077), z2_26069}; invoke(t45610, NM(81), SITE(28913), t45611, uint32_t(2)); }); }), z2_26069}; invoke(t45608, NM(593), SITE(28914), t45609, uint32_t(2)); }); }); double ry_26082 = Jmax(1.2, ((num(y12_26081) - num(y02_26080)) * 0.44)); double y_26083 = (num(add(y02_26080, y12_26081)) / 2.0);
if ((({ Value t45612 = add(x_26079, Value((R6_26078 * m3_26073))); less(t45612, get(get(K2_26056, NM(476), SITE(28915)), NM(7), SITE(28916)), 0); }) || ({ double t45613 = (num(x_26079) - (R6_26078 * m3_26073)); less(Value(t45613), get(K2_26056, NM(595), SITE(28917)), 1); }))) {
continue;
}
Value q2_26084 = ({ Value t45614 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45614, double(i32((num(f2839(2.0, sd_26068, j_26075, n3_26057)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45615 = c2_26065; invoke(t45615, NM(35), SITE(28918), nullptr, uint32_t(0)); });
(void)({ const Value t45616 = c2_26065; invoke(t45616, NM(119), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45617 = c2_26065; ({ const Value t45618[] = {x_26079, Value(y_26083), Value((R6_26078 * m3_26073)), Value(ry_26082), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45617, NM(324), SITE(28920), t45618, uint32_t(7)); }); });
(void)({ const Value t45626 = ({ const Value t45619[] = {({ const Value t45620 = K2_26056; ({ const Value t45621[] = {Value(zc_26072), ({ const Value t45622 = K2_26056; ({ const Value t45623[] = {({ const Value t45624 = L5_26067; ({ const Value t45625[] = {q2_26084}; invoke(t45624, NM(193), SITE(28921), t45625, uint32_t(1)); }); }), Value(0.8)}; invoke(t45622, NM(584), SITE(28922), t45623, uint32_t(2)); }); })}; invoke(t45620, NM(372), SITE(28923), t45621, uint32_t(2)); }); }), Value(0.9)}; call(css12_26066, undefined, t45619, uint32_t(2)); }); set(c2_26065, NM(27), t45626, SITE(28924)); t45626; });
(void)({ const Value t45627 = c2_26065; invoke(t45627, NM(204), SITE(28925), nullptr, uint32_t(0)); });
if ((less(f2839(3.0, sd_26068, j_26075, n3_26057), Value(0.5), 0) && (ry_26082 > 3.0))) {
{
(void)({ const Value t45628 = c2_26065; invoke(t45628, NM(121), SITE(28926), nullptr, uint32_t(0)); });
(void)({ const Value t45629 = c2_26065; invoke(t45629, NM(119), SITE(28927), nullptr, uint32_t(0)); });
{ double e_26086 = 1.0;
for (; (e_26086 < 6.0); (e_26086 = (e_26086 + 1.0))) {
{
double yy_26087 = ((y_26083 - ry_26082) + (((2.0 * ry_26082) * e_26086) / 6.0));
(void)({ const Value t45631 = c2_26065; ({ const Value t45632[] = {Value((num(x_26079) - (R6_26078 * m3_26073))), Value(yy_26087), Value(((2.0 * R6_26078) * m3_26073)), Value(Jmax(0.7, (ry_26082 * 0.12)))}; invoke(t45631, NM(120), SITE(28928), t45632, uint32_t(4)); }); });
}
} }
(void)({ const Value t45640 = ({ const Value t45633[] = {({ const Value t45634 = K2_26056; ({ const Value t45635[] = {Value(zc_26072), ({ const Value t45636 = K2_26056; ({ const Value t45637[] = {({ const Value t45638 = L5_26067; ({ const Value t45639[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45638, NM(193), SITE(28929), t45639, uint32_t(1)); }); }), Value(0.8)}; invoke(t45636, NM(584), SITE(28930), t45637, uint32_t(2)); }); })}; invoke(t45634, NM(372), SITE(28931), t45635, uint32_t(2)); }); }), Value(0.5)}; call(css12_26066, undefined, t45633, uint32_t(2)); }); set(c2_26065, NM(27), t45640, SITE(28932)); t45640; });
(void)({ const Value t45641 = c2_26065; invoke(t45641, NM(204), SITE(28933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45642 = c2_26065; invoke(t45642, NM(40), SITE(28934), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96766
Value w2931(const Call& c) { (void)c;   const double a2_26714 = num(c.fn->held_()[0]); const double w_26715 = num(c.fn->held_()[1]); const double h4_26716 = num(c.fn->held_()[2]);  Value u_26733 = c[0]; 
return listed({Value((a2_26714 + (w_26715 * num(u_26733)))), Value(((h4_26716 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26733) * M_PI) * 3.0))))))});
}
// carpet 96895
Value f2943(Value K2_26797) { Globals& G = *now_; 
Value v_26798 = get(get(K2_26797, NM(207), SITE(29805)), NM(65), SITE(29806));
if (less(v_26798, Value(0.05), 0)) {
return undefined;
}
const Value t47204 = K2_26797; needObject(t47204); Value c2_26799 = get(t47204, NM(186), SITE(29807)); double z_26800 = 47.0; double m3_26801 = ({ Value t47205 = get(K2_26797, NM(116), SITE(29808)); (num(t47205) / num(add(Value(z_26800), get(K2_26797, NM(587), SITE(29809))))); }); Value xl_26802 = ({ const Value t47206 = K2_26797; ({ const Value t47207[] = {get(K2_26797, NM(103), SITE(29810)), Value(z_26800)}; invoke(t47206, NM(592), SITE(29811), t47207, uint32_t(2)); }); }); double G22_26803 = 19.0; double a2_26804 = (std::floor((({ Value t47208 = get(K2_26797, NM(103), SITE(29812)); (num(t47208) - ((num(xl_26802) - num(get(get(K2_26797, NM(476), SITE(29813)), NM(7), SITE(29814)))) / m3_26801)); }) / G22_26803)) - 1.0); double b_26805 = (std::ceil((num(({ Value t47209 = get(K2_26797, NM(103), SITE(29815)); add(t47209, Value(((num(get(K2_26797, NM(595), SITE(29816))) - num(xl_26802)) / m3_26801))); })) / G22_26803)) + 1.0); double wet7_26806 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t47210 = get(get(K2_26797, NM(501), SITE(29817)), NM(754), SITE(29818)); truthy(t47210) ? t47210 : Value(0.0); })))));
(void)({ const Value t47211 = c2_26799; invoke(t47211, NM(35), SITE(29819), nullptr, uint32_t(0)); });
(void)({ const Value t47212 = TX(742); set(c2_26799, NM(517), t47212, SITE(29820)); t47212; });
{ double i_26807 = a2_26804;
for (; (i_26807 <= b_26805); (i_26807 = (i_26807 + 1.0))) {
{
double X_26808 = (({ double t47215 = i_26807; (t47215 + (0.5 * num(({ const Value t47214[] = {get(get(K2_26797, NM(500), SITE(29821)), NM(492), SITE(29822)), Value(1935.0), Value(i_26807)}; call(G.hash_268, undefined, t47214, uint32_t(3)); })))); }) * G22_26803); Value on14_26809 = ({ const Value t47216 = get(K2_26797, NM(500), SITE(29823)); ({ const Value t47217[] = {Value(X_26808), call(G.LIGHTS_3039, undefined, nullptr, uint32_t(0))}; invoke(t47216, NM(267), SITE(29824), t47217, uint32_t(2)); }); });
if (less(on14_26809, Value(0.1), 0)) {
continue;
}
Value x_26810 = ({ const Value t47218 = K2_26797; ({ const Value t47219[] = {Value(X_26808), Value(z_26800)}; invoke(t47218, NM(592), SITE(29825), t47219, uint32_t(2)); }); }); Value y_26811 = add(({ const Value t47220 = K2_26797; ({ const Value t47221[] = {({ const Value t47222 = get(K2_26797, NM(500), SITE(29826)); ({ const Value t47223[] = {Value(X_26808)}; invoke(t47222, NM(42), SITE(29827), t47223, uint32_t(1)); }); }), Value(z_26800)}; invoke(t47220, NM(593), SITE(29828), t47221, uint32_t(2)); }); }), Value(2.0)); double R6_26812 = ((9.0 + (7.0 * num(({ const Value t47224[] = {get(get(K2_26797, NM(500), SITE(29829)), NM(492), SITE(29830)), Value(1936.0), Value(i_26807)}; call(G.hash_268, undefined, t47224, uint32_t(3)); })))) * m3_26801); Value q2_26813 = (truthy(double(i32(i_26807) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t47225[] = {K2_26797, Value(double(i32(i_26807) & i32(31.0))), Value(24.0)}; call(G.hue2_2912, undefined, t47225, uint32_t(3)); })); Value g_26814 = ({ const Value t47226 = c2_26799; ({ const Value t47227[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_26812)}; invoke(t47226, NM(44), SITE(29831), t47227, uint32_t(6)); }); });
(void)({ const Value t47228 = g_26814; ({ const Value t47229[] = {Value(0.0), ({ const Value t47230 = K2_26797; ({ const Value t47231[] = {q2_26813, Value((((0.3 * num(v_26798)) * num(on14_26809)) * wet7_26806))}; invoke(t47230, NM(555), SITE(29832), t47231, uint32_t(2)); }); })}; invoke(t47228, NM(45), SITE(29833), t47229, uint32_t(2)); }); });
(void)({ const Value t47232 = g_26814; ({ const Value t47233[] = {Value(1.0), ({ const Value t47234 = K2_26797; ({ const Value t47235[] = {q2_26813, Value(0.0)}; invoke(t47234, NM(555), SITE(29834), t47235, uint32_t(2)); }); })}; invoke(t47232, NM(45), SITE(29835), t47233, uint32_t(2)); }); });
(void)({ const Value t47236 = c2_26799; invoke(t47236, NM(35), SITE(29836), nullptr, uint32_t(0)); });
(void)({ const Value t47237 = c2_26799; ({ const Value t47238[] = {x_26810, y_26811}; invoke(t47237, NM(187), SITE(29837), t47238, uint32_t(2)); }); });
(void)({ const Value t47239 = c2_26799; ({ const Value t47240[] = {Value(1.0), Value(0.17)}; invoke(t47239, NM(188), SITE(29838), t47240, uint32_t(2)); }); });
(void)({ const Value t47241 = g_26814; set(c2_26799, NM(27), t47241, SITE(29839)); t47241; });
(void)({ const Value t47242 = c2_26799; ({ const Value t47243[] = {Value((-R6_26812)), Value((-R6_26812)), Value((2.0 * R6_26812)), Value((2.0 * R6_26812))}; invoke(t47242, NM(46), SITE(29840), t47243, uint32_t(4)); }); });
(void)({ const Value t47244 = c2_26799; invoke(t47244, NM(40), SITE(29841), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t47245 = c2_26799; invoke(t47245, NM(40), SITE(29842), nullptr, uint32_t(0)); });
return undefined;
}
// function 96962
Value w2955(const Call& c) { (void)c;   const double Xa_26874 = num(c.fn->held_()[0]); const Value Xb_26875 = c.fn->held_()[1];  Value q3_26889 = c[0]; 
return Value((((equal(get(q3_26889, NM(83), SITE(29981)), TX(492)) && !truthy(get(q3_26889, NM(484), SITE(29982)))) && less(get(q3_26889, NM(101), SITE(29983)), Value(Xa_26874), 1)) && less(get(q3_26889, NM(103), SITE(29984)), Xb_26875, 0)));
}
// hid 96966
Value f2956(Value X_26890, Value K2_26869) { 
return ({ const Value t47415 = get(K2_26869, NM(450), SITE(29985)); ({ const Value t47416[] = {Value(function(w2957, "", 1, {X_26890}, 2))}; invoke(t47415, NM(73), SITE(29986), t47416, uint32_t(1)); }); });
}
Value w2956(const Call& c) { (void)c; const Value K2_26869 = c.fn->held_()[0]; return Value(f2956(c[0], K2_26869)); }
// l 97725
Value f2975(double y_26978, double k_26979, double x_26973, double r4_26974, Value s2_26975, Value P15_26971, Value wood5_26976) { Globals& G = *now_; 
Value t_26980 = Value(array());
{ double i_26981 = 0.0;
for (; (i_26981 <= 18.0); (i_26981 = (i_26981 + 1.0))) {
{
double u_26982 = (((i_26981 / 18.0) * 2.0) - 1.0); double a2_26983 = (x_26973 + (u_26982 * r4_26974));
(void)({ const Value t47594 = t_26980; ({ const Value t47595[] = {listed({listed({Value((a2_26983 + (0.2 * (num(({ const Value t47596[] = {s2_26975, Value(i_26981), Value(k_26979)}; call(G.hash_268, undefined, t47596, uint32_t(3)); })) - 0.5)))), Value((y_26978 * (1.0 - (u_26982 * u_26982))))}), listed({Value((a2_26983 + (0.35 * (num(({ const Value t47597[] = {s2_26975, Value(i_26981), Value((k_26979 + 1.0))}; call(G.hash_268, undefined, t47597, uint32_t(3)); })) - 0.5)))), Value((((y_26978 * (1.0 - (u_26982 * u_26982))) + 1.0) + (0.4 * num(({ const Value t47598[] = {s2_26975, Value(i_26981), Value((k_26979 + 2.0))}; call(G.hash_268, undefined, t47598, uint32_t(3)); })))))})})}; invoke(t47594, NM(2), SITE(30065), t47595, uint32_t(1)); }); });
}
} }
(void)({ const Value t47599 = P15_26971; ({ const Value t47600[] = {t_26980, wood5_26976, Value(Jmax(1.0, (0.1 * num(get(P15_26971, NM(302), SITE(30066))))))}; invoke(t47599, NM(210), SITE(30067), t47600, uint32_t(3)); }); });
(void)({ const Value t47601 = P15_26971; ({ const Value t47602[] = {listed({listed({listed({Value((x_26973 - r4_26974)), Value(0.7)}), listed({Value((x_26973 - (r4_26974 * 0.5))), Value((0.7 + (y_26978 * 0.75)))}), listed({Value(x_26973), Value((0.7 + y_26978))}), listed({Value((x_26973 + (r4_26974 * 0.5))), Value((0.7 + (y_26978 * 0.75)))}), listed({Value((x_26973 + r4_26974)), Value(0.7)})})}), wood5_26976, Value(Jmax(1.0, (0.09 * num(get(P15_26971, NM(302), SITE(30068))))))}; invoke(t47601, NM(210), SITE(30069), t47602, uint32_t(3)); }); });
return undefined;
}
// P15 99539
Value f3026(Value l_27371, Value c2_27342, Value x_27361, double m3_27362, Value PY_27354, Value base11_27363, double z_27357) { 
(void)({ const Value t48511 = l_27371; ({ const Value t48512[] = {Value(function(w3027, "", 2, {c2_27342, x_27361, Value(m3_27362), PY_27354, base11_27363, Value(z_27357)}, 2))}; invoke(t48511, NM(21), SITE(30627), t48512, uint32_t(1)); }); });
return undefined;
}
// function 100418
Value w3066(const Call& c) { (void)c;   const Value K2_27609 = c.fn->held_()[0]; const Value X_27615 = c.fn->held_()[1]; const Value i_27613 = c.fn->held_()[2];   
{ double j_27661 = 0.0;
for (; (j_27661 < 4.0); (j_27661 = (j_27661 + 1.0))) {
(void)({ const Value t49025 = K2_27609; ({ const Value t49026[] = {({ Value t49027 = add(X_27615, Value(2.0)); add(t49027, Value((j_27661 * 1.5))); }), Value(59.4), ({ Obj* t49028 = object(4); copyInto(t49028, ({ const Value t49029 = K2_27609; ({ const Value t49030[] = {Value(double(i32(num(add(i_27613, Value(j_27661)))) & i32(1023.0)))}; invoke(t49029, NM(631), SITE(30942), t49030, uint32_t(1)); }); })); t49028->put(NM(361), (truthy(double(i32(j_27661) & i32(1.0))) ? TX(1320) : TX(500))); t49028->put(NM(801), TX(1384)); t49028->put(NM(370), Value((truthy(double(i32(j_27661) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49028}; })}; invoke(t49025, NM(505), SITE(30943), t49026, uint32_t(3)); }); });
} }
return undefined;
}
// function 101315
Value w3112(const Call& c) { (void)c;     Value q2_28048 = c[0]; 
return element(q2_28048, 1.0);
}
// at19 102978
Value f3143(double q2_28309, double n3_28310, double id_28262) { 
return ({ const Value t50425 = global(NM(122), SITE(31779)); ({ const Value t50426[] = {made(SHAPE(6), {Value(n3_28310)}), Value(function(w3144, "", 2, {Value(n3_28310), Value(q2_28309), Value(id_28262)}, 2))}; invoke(t50425, NM(123), SITE(31780), t50426, uint32_t(2)); }); });
}
// function 103492
Value w3171(const Call& c) { (void)c;   const Value css12_28599 = c.fn->held_()[0]; const Value mixc18_28600 = c.fn->held_()[1]; const Value tone3_28601 = c.fn->held_()[2]; const Value z_28590 = c.fn->held_()[3]; const Value L5_28598 = c.fn->held_()[4];  Value q2_28607 = c[0]; 
return ({ const Value t51029[] = {({ const Value t51030[] = {({ const Value t51031[] = {z_28590, ({ const Value t51032 = L5_28598; ({ const Value t51033[] = {q2_28607}; invoke(t51032, NM(193), SITE(32136), t51033, uint32_t(1)); }); })}; call(tone3_28601, undefined, t51031, uint32_t(2)); }), get(L5_28598, NM(104), SITE(32137)), Value((0.1 + (0.42 * (1.0 - num(get(L5_28598, NM(576), SITE(32138)))))))}; call(mixc18_28600, undefined, t51030, uint32_t(3)); })}; call(css12_28599, undefined, t51029, uint32_t(1)); });
}
// cityblock 105395
Value f3235(Value K2_29199, Value P15_29200, Value r4_29201, Value mat5_29202, Value i_29203, Value W9_29204, Value X_29205) { Globals& G = *now_; 
const Value t52280 = K2_29199; needObject(t52280); Value L5_29206 = get(t52280, NM(207), SITE(32759)); Value c2_29207 = get(t52280, NM(186), SITE(32760)); Value town2_29208 = ({ const Value t52281 = get(K2_29199, NM(450), SITE(32761)); ({ const Value t52282[] = {Value(function(w3236, "", 1, {X_29205}, 2))}; invoke(t52281, NM(208), SITE(32762), t52282, uint32_t(1)); }); }); Value named_29209 = (truthy(town2_29208) ? ({ const Value t52284 = ({ const Value t52283[] = {get(K2_29199, NM(500), SITE(32763)), town2_29208, W9_29204, Value(5.0), Value(6.0)}; call(G.once2_1135, undefined, t52283, uint32_t(5)); }); ({ const Value t52285[] = {i_29203}; invoke(t52284, NM(229), SITE(32764), t52285, uint32_t(1)); }); }) : Value((-1.0))); Value u_29210 = (equal(named_29209, Value(4.0)) ? Value(0.6) : (less(named_29209, Value(0.0), 3) ? Value(0.1) : ({ const Value t52286[] = {Value(function(w3237, "", 1, {K2_29199}, 2)), i_29203}; call(G.lot_3312, undefined, t52286, uint32_t(2)); }))); double w_29211 = (num(W9_29204) - 2.4);

if (less(u_29210, Value(0.28), 0)) {
{
double fl_29236 = (9.0 + double(i32((num(({ const Value t52287[] = {Value(2.0)}; call(r4_29201, undefined, t52287, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29237 = (3.4 + (fl_29236 * 3.3)); Value wall6_29238 = ({ const Value t52288[] = {({ Value t52290 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52290, double(i32((num(({ const Value t52289[] = {Value(3.0)}; call(r4_29201, undefined, t52289, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52288, uint32_t(1)); });
(void)({ const Value t52291 = P15_29200; ({ const Value t52292[] = {Value(0.0), Value(0.0), Value(w_29211), Value(h4_29237), wall6_29238}; invoke(t52291, NM(476), SITE(32765), t52292, uint32_t(5)); }); });
(void)f3239(0.0, w_29211, 4.0, i_29203, P15_29200, K2_29199, L5_29206, mat5_29202);
(void)f3238(0.4, 3.6, (w_29211 - 0.8), (h4_29237 - 4.0), 7.0, fl_29236, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29203, c2_29207, P15_29200, K2_29199, L5_29206);
if (less(named_29209, Value(0.0), 3)) {
{
(void)({ const Value t52293 = P15_29200; ({ const Value t52294[] = {Value((w_29211 * 0.3)), Value(h4_29237), Value((w_29211 * 0.4)), Value(2.6), wall6_29238}; invoke(t52293, NM(476), SITE(32766), t52294, uint32_t(5)); }); });
(void)({ const Value t52295 = P15_29200; ({ const Value t52296[] = {Value((w_29211 * 0.1)), Value((h4_29237 + 2.6)), Value((w_29211 * 0.8)), Value(2.4), ({ const Value t52297[] = {({ Value t52299 = G.STRONG_3088; element(t52299, double(i32((num(({ const Value t52298[] = {Value(5.0)}; call(r4_29201, undefined, t52298, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52297, uint32_t(1)); })}; invoke(t52295, NM(476), SITE(32767), t52296, uint32_t(5)); }); });
(void)({ const Value t52300 = P15_29200; ({ const Value t52301[] = {element(listed({TX(2217), TX(2218), TX(2219), TX(2220)}), named_29209), Value((w_29211 / 2.0)), Value((h4_29237 + 3.1)), Value(1.5), ({ const Value t52302 = K2_29199; ({ const Value t52303[] = {G.WHITE16_3285, Value(0.95)}; invoke(t52302, NM(555), SITE(32768), t52303, uint32_t(2)); }); })}; invoke(t52300, NM(39), SITE(32769), t52301, uint32_t(5)); }); });
if (less(get(L5_29206, NM(65), SITE(32770)), Value(0.01), 1)) {
(void)({ const Value t52304[] = {K2_29199, ({ const Value t52305 = P15_29200; ({ const Value t52306[] = {Value((w_29211 / 2.0))}; invoke(t52305, NM(477), SITE(32771), t52306, uint32_t(1)); }); }), ({ const Value t52307 = P15_29200; ({ const Value t52308[] = {Value((h4_29237 + 3.8))}; invoke(t52307, NM(560), SITE(32772), t52308, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29200, NM(302), SITE(32773))))), G.WARM17_3286, Value((0.3 * num(get(L5_29206, NM(65), SITE(32774)))))}; call(G.glow3_3175, undefined, t52304, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52309 = P15_29200; ({ const Value t52310[] = {listed({listed({listed({Value((w_29211 / 2.0)), Value(h4_29237)}), listed({Value((w_29211 / 2.0)), Value((h4_29237 + 9.0))})})}), ({ const Value t52311[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29202, undefined, t52311, uint32_t(1)); }), Value(1.2)}; invoke(t52309, NM(210), SITE(32775), t52310, uint32_t(3)); }); });
}
}
} else {
if (less(u_29210, Value(0.46), 0)) {
{
double h4_29239 = (46.0 + (40.0 * num(({ const Value t52312[] = {Value(2.0)}; call(r4_29201, undefined, t52312, uint32_t(1)); })))); Value glass3_29240 = ({ const Value t52313[] = {({ Value t52315 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52315, double(i32((num(({ const Value t52314[] = {Value(3.0)}; call(r4_29201, undefined, t52314, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52313, uint32_t(1)); });
(void)({ const Value t52316 = P15_29200; ({ const Value t52317[] = {Value((-0.6)), Value(0.0), Value((w_29211 + 1.2)), Value(5.0), ({ const Value t52318[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29202, undefined, t52318, uint32_t(1)); })}; invoke(t52316, NM(476), SITE(32776), t52317, uint32_t(5)); }); });
(void)f3239((-0.4), (w_29211 + 0.8), 3.0, i_29203, P15_29200, K2_29199, L5_29206, mat5_29202);
(void)({ const Value t52319 = P15_29200; ({ const Value t52320[] = {(less(({ const Value t52321[] = {Value(4.0)}; call(r4_29201, undefined, t52321, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29239)}), listed({Value((w_29211 * 0.55)), Value((h4_29239 + 5.0))}), listed({Value((w_29211 - 1.0)), Value(h4_29239)}), listed({Value((w_29211 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29239)}), listed({Value((w_29211 - 1.0)), Value((h4_29239 + 7.0))}), listed({Value((w_29211 - 1.0)), Value(5.0)})})), glass3_29240}; invoke(t52319, NM(562), SITE(32777), t52320, uint32_t(2)); }); });
(void)f3238(1.4, 5.4, (w_29211 - 2.8), (h4_29239 - 7.0), 6.0, double(i32((h4_29239 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29203, c2_29207, P15_29200, K2_29199, L5_29206);
(void)({ const Value t52322 = P15_29200; ({ const Value t52323[] = {({ const Value t52324 = global(NM(122), SITE(32778)); ({ const Value t52325[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3240, "", 2, {Value(w_29211), Value(h4_29239)}, 2))}; invoke(t52324, NM(123), SITE(32779), t52325, uint32_t(2)); }); }), ({ const Value t52326 = K2_29199; ({ const Value t52327[] = {get(K2_29199, NM(49), SITE(32780)), Value(0.22)}; invoke(t52326, NM(555), SITE(32781), t52327, uint32_t(2)); }); }), Value(0.7)}; invoke(t52322, NM(210), SITE(32782), t52323, uint32_t(3)); }); });
}
} else {
if (less(u_29210, Value(0.66), 0)) {
{
Value wall6_29243 = ({ const Value t52328[] = {({ Value t52330 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52330, double(i32((num(({ const Value t52329[] = {Value(2.0)}; call(r4_29201, undefined, t52329, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52328, uint32_t(1)); }); Value rim4_29244 = ({ const Value t52331[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29202, undefined, t52331, uint32_t(1)); }); double h4_29245 = 13.4;
(void)({ const Value t52332 = P15_29200; ({ const Value t52333[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29245)}), listed({Value((w_29211 - 3.0)), Value(h4_29245)}), listed({Value(w_29211), Value(h4_29245), Value(w_29211), Value((h4_29245 - 3.0))}), listed({Value(w_29211), Value(0.0)})}), wall6_29243}; invoke(t52332, NM(747), SITE(32783), t52333, uint32_t(2)); }); });
(void)f3239(0.0, w_29211, 4.0, i_29203, P15_29200, K2_29199, L5_29206, mat5_29202);
{ double f3_29246 = 1.0;
for (; (f3_29246 < 4.0); (f3_29246 = (f3_29246 + 1.0))) {
{
(void)({ const Value t52335 = P15_29200; ({ const Value t52336[] = {Value((-0.3)), Value(((f3_29246 * 3.3) + 0.2)), Value((w_29211 + 0.5)), Value(0.4), rim4_29244, Value(false)}; invoke(t52335, NM(476), SITE(32784), t52336, uint32_t(6)); }); });
(void)({ double t52337 = ((f3_29246 * 3.3) + 0.8); Value t52338 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3238(0.6, t52337, (w_29211 - 1.4), 2.5, 7.0, 1.0, t52338, (20.0 + f3_29246), i_29203, c2_29207, P15_29200, K2_29199, L5_29206); });
}
} }
(void)({ const Value t52339 = P15_29200; ({ const Value t52340[] = {Value((w_29211 * 0.36)), Value(h4_29245), Value((w_29211 * 0.22)), Value(3.4), wall6_29243}; invoke(t52339, NM(476), SITE(32785), t52340, uint32_t(5)); }); });
(void)({ const Value t52341 = P15_29200; ({ const Value t52342[] = {listed({listed({listed({Value((w_29211 * 0.47)), Value((h4_29245 + 3.4))}), listed({Value((w_29211 * 0.47)), Value((h4_29245 + 7.0))})})}), ({ const Value t52343[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29202, undefined, t52343, uint32_t(1)); }), Value(1.2)}; invoke(t52341, NM(210), SITE(32786), t52342, uint32_t(3)); }); });
if (equal(named_29209, Value(4.0))) {
(void)({ const Value t52344 = P15_29200; ({ const Value t52345[] = {TX(2221), Value((w_29211 * 0.47)), Value((h4_29245 + 1.0)), Value(1.0), ({ const Value t52346 = K2_29199; ({ const Value t52347[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52346, NM(555), SITE(32787), t52347, uint32_t(2)); }); })}; invoke(t52344, NM(39), SITE(32788), t52345, uint32_t(5)); }); });
}
}
} else {
if (less(u_29210, Value(0.82), 0)) {
{
{ double e_29247 = 0.0;
for (; (e_29247 < 3.0); (e_29247 = (e_29247 + 1.0))) {
{
double a2_29248 = (e_29247 * 7.2); Value q2_29249 = ({ Value t52350 = G.STRONG_3088; element(t52350, double(i32((num(({ const Value t52349[] = {Value((10.0 + e_29247))}; call(r4_29201, undefined, t52349, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52351 = P15_29200; ({ const Value t52352[] = {Value(a2_29248), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52353[] = {q2_29249}; call(mat5_29202, undefined, t52353, uint32_t(1)); })}; invoke(t52351, NM(476), SITE(32789), t52352, uint32_t(5)); }); });
if (less(get(P15_29200, NM(302), SITE(32790)), Value(4.0), 1)) {
(void)({ const Value t52354 = P15_29200; ({ const Value t52355[] = {({ const Value t52356 = global(NM(122), SITE(32791)); ({ const Value t52357[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3241, "", 2, {Value(a2_29248)}, 2))}; invoke(t52356, NM(123), SITE(32792), t52357, uint32_t(2)); }); }), ({ const Value t52358[] = {K2_29199, Value(0.13)}; call(G.shade8_3292, undefined, t52358, uint32_t(2)); }), Value(0.6)}; invoke(t52354, NM(210), SITE(32793), t52355, uint32_t(3)); }); });
}
(void)({ const Value t52359 = P15_29200; ({ const Value t52360[] = {Value((a2_29248 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52361 = K2_29199; ({ const Value t52362[] = {({ const Value t52363 = K2_29199; ({ const Value t52364[] = {({ const Value t52365 = L5_29206; ({ const Value t52366[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52365, NM(193), SITE(32794), t52366, uint32_t(1)); }); }), G.WARM17_3286, Value((0.75 * num(get(L5_29206, NM(65), SITE(32795)))))}; invoke(t52363, NM(556), SITE(32796), t52364, uint32_t(3)); }); })}; invoke(t52361, NM(555), SITE(32797), t52362, uint32_t(1)); }); })}; invoke(t52359, NM(476), SITE(32798), t52360, uint32_t(5)); }); });
(void)({ const Value t52367 = P15_29200; ({ const Value t52368[] = {listed({listed({Value((a2_29248 + 0.3)), Value(2.2)}), listed({Value(a2_29248), Value(2.9)}), listed({Value((a2_29248 + 3.9)), Value(2.9)}), listed({Value((a2_29248 + 3.7)), Value(2.2)})}), ({ const Value t52369[] = {({ Value t52371 = G.STRONG_3088; element(t52371, double(i32((num(({ const Value t52370[] = {Value((20.0 + e_29247))}; call(r4_29201, undefined, t52370, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52369, uint32_t(1)); })}; invoke(t52367, NM(562), SITE(32799), t52368, uint32_t(2)); }); });
(void)({ const Value t52372 = P15_29200; ({ const Value t52373[] = {Value((a2_29248 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52374[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29202, undefined, t52374, uint32_t(1)); })}; invoke(t52372, NM(476), SITE(32800), t52373, uint32_t(5)); }); });
(void)({ const Value t52375 = P15_29200; ({ const Value t52376[] = {({ Value t52377 = listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2226), TX(2227)}); element(t52377, Jmod(double(i32(num(add(i_29203, Value(e_29247)))) & i32(255.0)), 6.0)); }), Value((a2_29248 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52378 = K2_29199; ({ const Value t52379[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52378, NM(555), SITE(32801), t52379, uint32_t(2)); }); })}; invoke(t52375, NM(39), SITE(32802), t52376, uint32_t(5)); }); });
if ((less(({ const Value t52380[] = {Value((30.0 + e_29247))}; call(r4_29201, undefined, t52380, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52381[] = {K2_29199, add(i_29203, Value(e_29247))}; call(G.day10_3080, undefined, t52381, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52382 = K2_29199; ({ const Value t52383[] = {add(add(X_29205, Value(a2_29248)), Value(1.8)), Value(60.0), ({ Obj* t52384 = object(2); copyInto(t52384, ({ const Value t52385 = K2_29199; ({ const Value t52386[] = {add(i_29203, Value(e_29247))}; invoke(t52385, NM(631), SITE(32803), t52386, uint32_t(1)); }); })); t52384->put(NM(370), Value((truthy(double(i32(e_29247) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52384}; })}; invoke(t52382, NM(505), SITE(32804), t52383, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52389 = add(add(X_29205, Value(w_29211)), Value(0.6)); Value t52390 = ({ 0.0; undefined; }); f2979(K2_29199, TX(2175), t52389, Value(61.0), Value(8.0), i_29203, mat5_29202, t52390, ({ const Value t52387 = P15_29200; ({ const Value t52388[] = {Value(0.0)}; invoke(t52387, NM(560), SITE(32805), t52388, uint32_t(1)); }); })); });
}
} else {
if (less(u_29210, Value(0.93), 0)) {
{
double fl_29252 = (5.0 + double(i32((num(({ const Value t52391[] = {Value(2.0)}; call(r4_29201, undefined, t52391, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29253 = ({ const Value t52392[] = {({ Value t52394 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52394, double(i32((num(({ const Value t52393[] = {Value(3.0)}; call(r4_29201, undefined, t52393, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52392, uint32_t(1)); });
(void)({ const Value t52395 = P15_29200; ({ const Value t52396[] = {Value(0.0), Value(0.0), Value(w_29211), Value(((fl_29252 * 3.0) + 0.4)), wall6_29253}; invoke(t52395, NM(476), SITE(32806), t52396, uint32_t(5)); }); });
(void)f3238(0.5, 0.4, (w_29211 - 1.0), (fl_29252 * 3.0), 6.0, fl_29252, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29203, c2_29207, P15_29200, K2_29199, L5_29206);
{ double f3_29254 = 0.0;
for (; (f3_29254 < fl_29252); (f3_29254 = (f3_29254 + 1.0))) {
{
(void)({ const Value t52398 = P15_29200; ({ const Value t52399[] = {Value(0.4), Value(((f3_29254 * 3.0) + 0.3)), Value((w_29211 * 0.4)), Value(0.9), ({ const Value t52400[] = {({ Value t52402 = G.STRONG_3088; element(t52402, double(i32((num(({ const Value t52401[] = {Value(4.0)}; call(r4_29201, undefined, t52401, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52400, uint32_t(1)); }), Value(less(get(P15_29200, NM(302), SITE(32807)), Value(4.0), 1))}; invoke(t52398, NM(476), SITE(32808), t52399, uint32_t(6)); }); });
(void)({ const Value t52403 = P15_29200; ({ const Value t52404[] = {Value((w_29211 * 0.56)), Value(((f3_29254 * 3.0) + 0.3)), Value((w_29211 * 0.4)), Value(0.9), ({ const Value t52405[] = {({ Value t52407 = G.STRONG_3088; element(t52407, double(i32((num(({ const Value t52406[] = {Value(4.0)}; call(r4_29201, undefined, t52406, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29202, undefined, t52405, uint32_t(1)); }), Value(less(get(P15_29200, NM(302), SITE(32809)), Value(4.0), 1))}; invoke(t52403, NM(476), SITE(32810), t52404, uint32_t(6)); }); });
}
} }
{ double e_29255 = 0.0;
for (; (e_29255 < 4.0); (e_29255 = (e_29255 + 1.0))) {
(void)({ const Value t52409 = P15_29200; ({ const Value t52410[] = {listed({listed({listed({Value((w_29211 * (0.1 + (0.24 * e_29255)))), Value(((fl_29252 * 3.0) + 0.4))}), listed({Value((w_29211 * (0.1 + (0.24 * e_29255)))), Value(((fl_29252 * 3.0) + 1.6))})})}), ({ const Value t52411[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29202, undefined, t52411, uint32_t(1)); }), Value(1.0)}; invoke(t52409, NM(210), SITE(32811), t52410, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52412(listed({Value(4.0), Value(12.0), Value(19.0)})); t52412.next();) { Value a2_29256 = t52412.now();
(void)({ Value t52416 = (equal(a2_29256, Value(12.0)) ? TX(2175) : TX(2176)); Value t52417 = add(X_29205, a2_29256); double t52418 = (8.0 + (2.0 * num(({ const Value t52413[] = {a2_29256}; call(r4_29201, undefined, t52413, uint32_t(1)); })))); Value t52419 = add(i_29203, a2_29256); Value t52420 = ({ 0.0; undefined; }); f2979(K2_29199, t52416, t52417, Value(61.0), Value(t52418), t52419, mat5_29202, t52420, ({ const Value t52414 = P15_29200; ({ const Value t52415[] = {Value(0.0)}; invoke(t52414, NM(560), SITE(32812), t52415, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3235(const Call& c) { (void)c;  return Value(f3235(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// thicket2 109377
Value f3262(Value K2_29397, Value n3_29398, Value z_29399, Value i0_29400, Value N8_29401, Value x02_29402, Value dx_29403, Value SP_29404, Value Y_29405) { Globals& G = *now_; 
const Value t52784 = K2_29397; needObject(t52784); Value c2_29406 = get(t52784, NM(186), SITE(33010)); Value css12_29407 = get(t52784, NM(555), SITE(33011)); Value L5_29408 = get(t52784, NM(207), SITE(33012)); Value PY_29409 = get(t52784, NM(593), SITE(33013)); Value land2_29410 = get(t52784, NM(104), SITE(33014)); Value world_29411 = get(t52784, NM(500), SITE(33015)); Value f3_29412 = get(t52784, NM(116), SITE(33016)); Value dz_29413 = get(t52784, NM(587), SITE(33017)); double m3_29414 = (num(f3_29412) / num(add(z_29399, dz_29413))); Value q2_29415 = element(get(land2_29410, NM(855), SITE(33018)), n3_29398); Value base11_29416 = ({ const Value t52785[] = {Value(0.0), z_29399}; call(PY_29409, undefined, t52785, uint32_t(2)); }); Value col_29417 = ({ const Value t52786 = K2_29397; ({ const Value t52787[] = {z_29399, ({ const Value t52788 = L5_29408; ({ const Value t52789[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t52788, NM(193), SITE(33019), t52789, uint32_t(1)); }); })}; invoke(t52786, NM(372), SITE(33020), t52787, uint32_t(2)); }); }); Value foot_2_29418 = ({ const Value t52790 = K2_29397; ({ const Value t52791[] = {z_29399, ({ const Value t52792 = K2_29397; ({ const Value t52793[] = {({ const Value t52794 = L5_29408; ({ const Value t52795[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t52794, NM(193), SITE(33021), t52795, uint32_t(1)); }); }), G.BLACK15_3412, Value(0.2)}; invoke(t52792, NM(556), SITE(33022), t52793, uint32_t(3)); }); })}; invoke(t52790, NM(372), SITE(33023), t52791, uint32_t(2)); }); });
Box* l_29419 = box(Value(array()));

{ double i_29422 = 0.0;
for (; less(Value(i_29422), N8_29401, 0); (i_29422 = (i_29422 + 1.0))) {
{
Value h4_29423 = ({ Value t52799 = get(q2_29415, NM(140), SITE(33024)); element(t52799, ({ const Value t52797 = land2_29410; ({ const Value t52798[] = {n3_29398, f3_29412, add(i0_29400, Value(i_29422))}; invoke(t52797, NM(1494), SITE(33025), t52798, uint32_t(3)); }); })); }); double X_29424 = (num(add(i0_29400, Value(i_29422))) * num(dx_29403));
if ((less(h4_29423, Value(0.2), 1) && less(({ Value t52802 = ({ const Value t52800[] = {K2_29397, Value(X_29424), TX(2234)}; call(G.share5_3445, undefined, t52800, uint32_t(3)); }); add(t52802, ({ const Value t52801[] = {K2_29397, Value(X_29424), TX(2235)}; call(G.share5_3445, undefined, t52801, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t52803 = l_29419->v; ({ const Value t52804[] = {listed({add(x02_29402, Value((i_29422 * num(SP_29404)))), ({ const Value t52805[] = {add(h4_29423, Value(({ Value t52809 = element(G.WALL3_3446, z_29399); (num(t52809) * ({ double t52808 = (0.55 + (0.5 * num(({ const Value t52806[] = {get(world_29411, NM(492), SITE(33026)), add(Value(1640.0), n3_29398), Value((num(add(i0_29400, Value(i_29422))) / 5.0))}; call(G.noise_269, undefined, t52806, uint32_t(3)); })))); (t52808 + (0.22 * num(({ const Value t52807[] = {get(world_29411, NM(492), SITE(33027)), Value(1641.0), add(i0_29400, Value(i_29422)), n3_29398}; call(G.hash_268, undefined, t52807, uint32_t(4)); })))); })); }))), z_29399}; call(PY_29409, undefined, t52805, uint32_t(2)); })})}; invoke(t52803, NM(2), SITE(33028), t52804, uint32_t(1)); }); });
} else {
(void)f3263(l_29419, c2_29406, base11_29416, css12_29407, col_29417, K2_29397, L5_29408, z_29399, foot_2_29418, m3_29414);
}
}
} }
(void)f3263(l_29419, c2_29406, base11_29416, css12_29407, col_29417, K2_29397, L5_29408, z_29399, foot_2_29418, m3_29414);
return undefined;
}
// function 116758
Value w3415(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30789 = c.fn->held_()[0];  Value B14_30797 = c[0]; 
return ({ const Value t55886 = G.TOWER2_3641; const Value t55887 = element(t55886, get(D11_30789, NM(83), SITE(34873))); ({ const Value t55888[] = {B14_30797, get(D11_30789, NM(4), SITE(34874)), get(D11_30789, NM(140), SITE(34875)), get(D11_30789, NM(1723), SITE(34876))}; call(t55887, t55886, t55888, uint32_t(4)); }); });
}
// isles 117806
Value f3536(Value K2_31529, Value Q6_31530, Value z_31531, Value fog_31532) { Globals& G = *now_; 
const Value t57655 = K2_31529; needObject(t57655); Value c2_31533 = get(t57655, NM(186), SITE(35913)); double G22_31534 = 210.0;
const Value t57657 = listOf(({ const Value t57656[] = {K2_31529, z_31531, Value(90.0)}; call(G.span3_3681, undefined, t57656, uint32_t(3)); })); Value x02_31535 = element(t57657, 0.0); Value x12_31536 = element(t57657, 1.0);
{ Box* i_31537 = box(Value(std::floor((num(x02_31535) / G22_31534))));
for (bool t57658 = false;; t57658 = true) { if (t57658) { i_31537 = box(i_31537->v); (i_31537->v = Value((num(i_31537->v) + 1.0)));
 } if (!({ Value t57659 = i_31537->v; less(t57659, Value(std::ceil((num(x12_31536) / G22_31534))), 2); })) break;
{

if (less(f3537(0.0, Q6_31530, z_31531, i_31537), Value(0.72), 1)) {
continue;
}
double X_31539 = (num(({ Value t57660 = add(i_31537->v, Value(0.3)); add(t57660, Value((0.4 * num(f3537(1.0, Q6_31530, z_31531, i_31537))))); })) * G22_31534); double w_31540 = (34.0 + (30.0 * num(f3537(2.0, Q6_31530, z_31531, i_31537)))); double g_31541 = ({ Value t57663 = ({ const Value t57661 = Q6_31530; ({ const Value t57662[] = {Value(X_31539)}; invoke(t57661, NM(640), SITE(35914), t57662, uint32_t(1)); }); }); (num(t57663) - G.DEEP2_3717); });
if ((less(Value((X_31539 - w_31540)), add(({ const Value t57664 = Q6_31530; ({ const Value t57665[] = {z_31531}; invoke(t57664, NM(60), SITE(35915), t57665, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_31539 + w_31540) > (num(({ const Value t57666 = Q6_31530; ({ const Value t57667[] = {z_31531}; invoke(t57666, NM(129), SITE(35916), t57667, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_31542 = ({ Value t57668 = get(K2_31529, NM(116), SITE(35917)); (num(t57668) / num(add(z_31531, get(K2_31529, NM(587), SITE(35918))))); }); Value P15_31543 = ({ const Value t57669[] = {K2_31529, ({ const Value t57670 = K2_31529; ({ const Value t57671[] = {Value(X_31539), z_31531}; invoke(t57670, NM(592), SITE(35919), t57671, uint32_t(2)); }); }), ({ const Value t57672 = K2_31529; ({ const Value t57673[] = {Value(g_31541), z_31531}; invoke(t57672, NM(593), SITE(35920), t57673, uint32_t(2)); }); }), Value(m3_31542), ({ const Value t57674 = K2_31529; ({ const Value t57675[] = {get(K2_31529, NM(49), SITE(35921)), Value(0.5)}; invoke(t57674, NM(555), SITE(35922), t57675, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t57669, uint32_t(5)); }); Value D11_31545 = Value(array());
{ double e_31548 = (-1.0);
for (; (e_31548 <= 1.0); (e_31548 = (e_31548 + 1.0))) {
{
Value kind3_31549 = ({ Value t57677 = listed({TX(2337), TX(1105), TX(2338), TX(2339)}); element(t57677, double(i32((num(f3537((4.0 + e_31548), Q6_31530, z_31531, i_31537)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t57678 = e_31548; !truthy(t57678) ? Value(t57678) : Value(less(f3537((7.0 + e_31548), Q6_31530, z_31531, i_31537), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t57679 = D11_31545; ({ const Value t57680[] = {listed({Value((X_31539 + ((e_31548 * w_31540) * 0.56))), made(SHAPE(549), {kind3_31549, Value(Jround((equal(kind3_31549, TX(2337)) ? 30.0 : 15.0))), Value(Jround(({ double t57681 = (truthy(e_31548) ? 16.0 : 26.0); (t57681 + (34.0 * num(f3537((9.0 + e_31548), Q6_31530, z_31531, i_31537)))); }))), Value(double(i32((num(f3537((12.0 + e_31548), Q6_31530, z_31531, i_31537)) * 99.0)) | i32(0.0)))})})}; invoke(t57679, NM(2), SITE(35923), t57680, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_31529, NM(1720), SITE(35924)))) {
(void)({ const Value t57682 = K2_31529; ({ const Value t57683[] = {TX(2340), made(SHAPE(576), {Value(X_31539), z_31531, Value(w_31540)})}; invoke(t57682, NM(1720), SITE(35925), t57683, uint32_t(2)); }); });
}
(void)({ const Value t57684 = c2_31533; invoke(t57684, NM(35), SITE(35926), nullptr, uint32_t(0)); });
(void)({ const Value t57685 = c2_31533; invoke(t57685, NM(119), SITE(35927), nullptr, uint32_t(0)); });
(void)({ const Value t57686 = c2_31533; ({ const Value t57687[] = {get(get(K2_31529, NM(476), SITE(35928)), NM(7), SITE(35929)), ({ const Value t57688 = P15_31543; ({ const Value t57689[] = {Value(0.0)}; invoke(t57688, NM(560), SITE(35930), t57689, uint32_t(1)); }); }), Value(({ Value t57690 = get(K2_31529, NM(595), SITE(35931)); (num(t57690) - num(get(get(K2_31529, NM(476), SITE(35932)), NM(7), SITE(35933)))); })), Value(900.0)}; invoke(t57686, NM(120), SITE(35934), t57687, uint32_t(4)); }); });
(void)({ const Value t57691 = c2_31533; invoke(t57691, NM(121), SITE(35935), nullptr, uint32_t(0)); });
for (Walk t57692(D11_31545); t57692.next();) { const Value t57693 = listOf(t57692.now()); Value x_31550 = element(t57693, 0.0); Value d_31551 = element(t57693, 1.0);
(void)f3414(K2_31529, Q6_31530, d_31551, x_31550, z_31531, Value((g_31541 - 3.0)), made(SHAPE(551), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t57694 = c2_31533; invoke(t57694, NM(40), SITE(35936), nullptr, uint32_t(0)); });
(void)({ const Value t57695 = P15_31543; ({ const Value t57696[] = {listed({listed({Value(((-w_31540) * 1.15)), Value(0.0)}), listed({Value((-w_31540)), Value(3.4), Value(((-w_31540) * 0.6)), Value(3.2)}), listed({Value((w_31540 * 0.6)), Value(3.4)}), listed({Value(w_31540), Value(3.2), Value((w_31540 * 1.15)), Value(0.0)})}), f3538(listed({Value(104.0), Value(100.0), Value(96.0)}), K2_31529, fog_31532, z_31531)}; invoke(t57695, NM(747), SITE(35937), t57696, uint32_t(2)); }); });
(void)({ const Value t57697 = P15_31543; ({ const Value t57698[] = {Value((-w_31540)), Value(2.6), Value((2.0 * w_31540)), Value(0.9), f3538(listed({Value(150.0), Value(146.0), Value(136.0)}), K2_31529, fog_31532, z_31531), Value(false)}; invoke(t57697, NM(476), SITE(35938), t57698, uint32_t(6)); }); });
for (Walk t57699(D11_31545); t57699.next();) { const Value t57700 = listOf(t57699.now()); Value x_31552 = element(t57700, 0.0); Value d_31553 = element(t57700, 1.0);
(void)f3414(K2_31529, Q6_31530, d_31553, x_31552, z_31531, Value((g_31541 + 3.0)), undefined);
}
{ double e_31554 = 0.0;
for (; (e_31554 < 7.0); (e_31554 = (e_31554 + 1.0))) {
{
double x_31555 = (X_31539 + (((num(f3537((20.0 + e_31554), Q6_31530, z_31531, i_31537)) - 0.5) * 2.0) * w_31540)); double sd_31556 = double(i32((num(f3537((30.0 + e_31554), Q6_31530, z_31531, i_31537)) * 9.0)) | i32(0.0));
(void)({ const Value t57702[] = {K2_31529, glue({TX(2341), Value(sd_31556)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t57703 = K2_31529; ({ const Value t57704[] = {Value(x_31555), z_31531}; invoke(t57703, NM(592), SITE(35939), t57704, uint32_t(2)); }); }), ({ const Value t57705 = K2_31529; ({ const Value t57706[] = {Value((g_31541 + 3.0)), z_31531}; invoke(t57705, NM(593), SITE(35940), t57706, uint32_t(2)); }); }), Value(m3_31542), Value(function(w3539, "", 1, {Value(sd_31556)}, 2))}; call(G.lay2_7765, undefined, t57702, uint32_t(9)); });
}
} }
(void)({ const Value t57709 = ({ const Value t57707 = K2_31529; ({ const Value t57708[] = {G.WARM21_3624, Value(0.9)}; invoke(t57707, NM(555), SITE(35941), t57708, uint32_t(2)); }); }); set(c2_31533, NM(27), t57709, SITE(35942)); t57709; });
{ double e_31558 = (-5.0);
for (; (e_31558 <= 5.0); (e_31558 = (e_31558 + 1.0))) {
(void)({ const Value t57711 = c2_31533; ({ const Value t57712[] = {({ const Value t57713 = P15_31543; ({ const Value t57714[] = {Value(((e_31558 * w_31540) * 0.19))}; invoke(t57713, NM(477), SITE(35943), t57714, uint32_t(1)); }); }), ({ const Value t57715 = P15_31543; ({ const Value t57716[] = {Value(2.2)}; invoke(t57715, NM(560), SITE(35944), t57716, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t57711, NM(46), SITE(35945), t57712, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// mixc 118366
Value w3601(const Call& c) { (void)c;     Value p_31953 = c[0]; 
return p_31953;
}
// function 122439
Value w3767(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33294 = c.fn->held_()[0];  Value e_33295 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33294, Value(((num(e_33295) * G.TAU54_3883) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33294, Value(((num(e_33295) * G.TAU54_3883) / 3.0))))))))})});
}
// function 122459
Value w3774(const Call& c) { (void)c;   const Value z_33305 = c.fn->held_()[0]; const Value world_33316 = c.fn->held_()[1];  Value q2_33356 = c[0]; 
return Value(((((equal(get(q2_33356, NM(83), SITE(38407)), TX(616)) && ({ Value t61691 = get(q2_33356, NM(493), SITE(38408)); less(t61691, Value((num(z_33305) * 0.8)), 3); })) && less(get(q2_33356, NM(493), SITE(38409)), Value(2000.0), 0)) && !truthy(({ const Value t61692 = get(get(world_33316, NM(104), SITE(38410)), NM(1552), SITE(38411)); ({ const Value t61693[] = {get(q2_33356, NM(478), SITE(38412))}; invoke(t61692, NM(84), SITE(38413), t61693, uint32_t(1)); }); }))) && !equal(get(q2_33356, NM(478), SITE(38414)), TX(2389))));
}
// r4 122582
Value f3784(double e_33448, Value sd_33435, Value n3_33420, Box* i_33438) { Globals& G = *now_; 
return ({ const Value t61782[] = {sd_33435, Value(((3560.0 + (num(n3_33420) * 10.0)) + e_33448)), i_33438->v}; call(G.hash_268, undefined, t61782, uint32_t(3)); });
}
// function 123053
Value w3823(const Call& c) { (void)c;     Value v_33757 = c[0]; 
return Value((num(v_33757) * 0.7));
}
// function 123630
Value w3886(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34163 = c.fn->held_()[0]; const Value P15_34164 = c.fn->held_()[1]; const Value G22_34167 = c.fn->held_()[2]; const double n3_34170 = num(c.fn->held_()[3]); const Value X_34168 = c.fn->held_()[4]; const Value r4_34165 = c.fn->held_()[5];   
return ({ const Value t63637[] = {K2_34163, P15_34164, Value(0.0), Value((num(G22_34167) * 0.44)), Value(n3_34170), X_34168, Value((4.0 + double(i32((num(({ const Value t63638[] = {Value(3.0)}; call(r4_34165, undefined, t63638, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63637, uint32_t(7)); });
}
// function 123816
Value w3914(const Call& c) { (void)c;     Value q2_34335 = c[0]; 
return Value((num(({ const Value t63971 = ({ const Value t63970 = get(q2_34335, NM(1695), SITE(39592)); truthy(t63970) ? t63970 : get(q2_34335, NM(1758), SITE(39593)); }); truthy(t63971) ? t63971 : Value(0.0); })) * 0.7));
}
// r4 124038
Value f3932(double n3_34462, double s2_34453) { Globals& G = *now_; 
return ({ const Value t64337[] = {Value(s2_34453), Value(n3_34462), Value(65.0)}; call(G.hash_268, undefined, t64337, uint32_t(3)); });
}
// plaza 124345
Value f3948(Value K2_34593, Value i_34594, Value T6_34595) { Globals& G = *now_; 
Value P15_34596 = ({ const Value t64744[] = {K2_34593, T6_34595}; call(G.at10_4012, undefined, t64744, uint32_t(2)); }); Value f3_34597 = ({ const Value t64745[] = {K2_34593}; call(G.near6_3171, undefined, t64745, uint32_t(1)); }); const Value t64746 = K2_34593; needObject(t64746); Value L5_34598 = get(t64746, NM(207), SITE(39905)); Value s2_34599 = get(i_34594, NM(492), SITE(39906));
(void)({ const Value t64747 = P15_34596; ({ const Value t64748[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64749[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34597, undefined, t64749, uint32_t(1)); })}; invoke(t64747, NM(476), SITE(39907), t64748, uint32_t(5)); }); });
(void)({ const Value t64750 = P15_34596; ({ const Value t64751[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64752 = K2_34593; ({ const Value t64753[] = {({ const Value t64754 = K2_34593; ({ const Value t64755[] = {({ const Value t64756 = K2_34593; ({ const Value t64757[] = {({ const Value t64758 = L5_34598; ({ const Value t64759[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64758, NM(193), SITE(39908), t64759, uint32_t(1)); }); }), get(L5_34598, NM(579), SITE(39909)), Value(0.35)}; invoke(t64756, NM(556), SITE(39910), t64757, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64760[] = {K2_34593}; call(G.eve3_3904, undefined, t64760, uint32_t(1)); }))))}; invoke(t64754, NM(556), SITE(39911), t64755, uint32_t(3)); }); })}; invoke(t64752, NM(555), SITE(39912), t64753, uint32_t(1)); }); })}; invoke(t64750, NM(476), SITE(39913), t64751, uint32_t(5)); }); });
(void)({ const Value t64761 = P15_34596; ({ const Value t64762[] = {({ const Value t64763 = global(NM(122), SITE(39914)); ({ const Value t64764[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3949, "", 2, {}, 2))}; invoke(t64763, NM(123), SITE(39915), t64764, uint32_t(2)); }); }), ({ const Value t64765[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34597, undefined, t64765, uint32_t(1)); }), Value(1.2)}; invoke(t64761, NM(210), SITE(39916), t64762, uint32_t(3)); }); });
(void)({ const Value t64766 = P15_34596; ({ const Value t64767[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64768[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34597, undefined, t64768, uint32_t(1)); })}; invoke(t64766, NM(476), SITE(39917), t64767, uint32_t(5)); }); });
(void)({ const Value t64769 = P15_34596; ({ const Value t64770[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64771 = K2_34593; ({ const Value t64772[] = {({ const Value t64773 = K2_34593; ({ const Value t64774[] = {({ const Value t64775 = L5_34598; ({ const Value t64776[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64775, NM(193), SITE(39918), t64776, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64777[] = {K2_34593}; call(G.eve3_3904, undefined, t64777, uint32_t(1)); })))))}; invoke(t64773, NM(556), SITE(39919), t64774, uint32_t(3)); }); })}; invoke(t64771, NM(555), SITE(39920), t64772, uint32_t(1)); }); })}; invoke(t64769, NM(476), SITE(39921), t64770, uint32_t(5)); }); });
const Value t64778 = K2_34593; needObject(t64778); Value c2_34600 = get(t64778, NM(186), SITE(39922));
(void)({ const double t64779 = Jmax(2.0, (0.55 * num(get(P15_34596, NM(302), SITE(39923))))); set(c2_34600, NM(290), Value(t64779), SITE(39924)); t64779; });
(void)({ const Value t64781 = ({ const Value t64780[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34597, undefined, t64780, uint32_t(1)); }); set(c2_34600, NM(289), t64781, SITE(39925)); t64781; });
(void)({ const Value t64782 = c2_34600; invoke(t64782, NM(119), SITE(39926), nullptr, uint32_t(0)); });
(void)({ const Value t64783 = c2_34600; ({ const Value t64784[] = {({ const Value t64785 = P15_34596; ({ const Value t64786[] = {Value((-9.6))}; invoke(t64785, NM(477), SITE(39927), t64786, uint32_t(1)); }); }), ({ const Value t64787 = P15_34596; ({ const Value t64788[] = {Value(2.9)}; invoke(t64787, NM(560), SITE(39928), t64788, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34596, NM(302), SITE(39929))))), Value((2.4 * num(get(P15_34596, NM(302), SITE(39930))))), Value(0.5), Value(0.0), Value(G.TAU54_3883)}; invoke(t64783, NM(324), SITE(39931), t64784, uint32_t(7)); }); });
(void)({ const Value t64789 = c2_34600; invoke(t64789, NM(291), SITE(39932), nullptr, uint32_t(0)); });
(void)({ const double t64790 = 0.9; set(c2_34600, NM(290), Value(t64790), SITE(39933)); t64790; });
(void)({ const Value t64791[] = {K2_34593, P15_34596, listed({listed({Value((-19.5)), Value(8.0), TX(2444)}), listed({Value(9.6), Value(7.0), TX(2444)}), listed({Value(14.4), Value(8.4), TX(2444)}), listed({Value(19.6), Value(7.4), TX(2431)})}), s2_34599}; call(G.trees_4017, undefined, t64791, uint32_t(4)); });
for (Walk t64792(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t64792.next();) { Value a2_34604 = t64792.now();
(void)({ const Value t64793 = P15_34596; ({ const Value t64794[] = {Value((num(a2_34604) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t64795[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34597, undefined, t64795, uint32_t(1)); })}; invoke(t64793, NM(476), SITE(39934), t64794, uint32_t(5)); }); });
}
Value t_34601 = ({ const Value t64796[] = {K2_34593}; call(G.hourOf_3893, undefined, t64796, uint32_t(1)); });
if ((less(t_34601, Value(7.0), 1) && less(t_34601, Value(21.0), 0))) {
(void)({ const Value t64797[] = {K2_34593, add(get(i_34594, NM(103), SITE(39935)), Value(4.0)), Value((num(get(i_34594, NM(493), SITE(39936))) - 0.6)), Value((4.0 + ((less(t_34601, Value(11.5), 1) && less(t_34601, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34599, Value(26.0), made(SHAPE(637), {TX(2487)})}; call(G.crowd3_4014, undefined, t64797, uint32_t(7)); });
}
return undefined;
}
Value w3948(const Call& c) { (void)c;  return Value(f3948(c[0], c[1], c[2])); }
// school2 124492
Value f3962(Value K2_34707, Value i_34708, Value T6_34709) { Globals& G = *now_; 
Value P15_34710 = ({ const Value t65066[] = {K2_34707, T6_34709}; call(G.at10_4012, undefined, t65066, uint32_t(2)); }); Value f3_34711 = ({ const Value t65067[] = {K2_34707}; call(G.near6_3171, undefined, t65067, uint32_t(1)); }); const Value t65068 = K2_34707; needObject(t65068); Value L5_34712 = get(t65068, NM(207), SITE(40038)); Value s2_34713 = get(i_34708, NM(492), SITE(40039));
(void)({ const Value t65069 = P15_34710; ({ const Value t65070[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65071[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34711, undefined, t65071, uint32_t(1)); })}; invoke(t65069, NM(476), SITE(40040), t65070, uint32_t(5)); }); });
(void)({ const Value t65072[] = {K2_34707, P15_34710, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34713, made(SHAPE(615), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3911, undefined, t65072, uint32_t(10)); });
for (Walk t65073(listed({Value(3.7), Value(7.4), Value(11.1)})); t65073.next();) { Value y_34715 = t65073.now();
(void)({ const Value t65074 = P15_34710; ({ const Value t65075[] = {Value((-26.2)), y_34715, Value(40.4), Value(0.3), ({ const Value t65076[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34711, undefined, t65076, uint32_t(1)); }), Value(false)}; invoke(t65074, NM(476), SITE(40041), t65075, uint32_t(6)); }); });
}
(void)({ const Value t65077 = P15_34710; ({ const Value t65078[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65079[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34711, undefined, t65079, uint32_t(1)); })}; invoke(t65077, NM(476), SITE(40042), t65078, uint32_t(5)); }); });
(void)({ const Value t65080 = P15_34710; ({ const Value t65081[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65082 = K2_34707; ({ const Value t65083[] = {({ const Value t65084 = K2_34707; ({ const Value t65085[] = {({ const Value t65086 = L5_34712; ({ const Value t65087[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65086, NM(193), SITE(40043), t65087, uint32_t(1)); }); }), G.WHITE25_3884, Value(0.3)}; invoke(t65084, NM(556), SITE(40044), t65085, uint32_t(3)); }); })}; invoke(t65082, NM(555), SITE(40045), t65083, uint32_t(1)); }); })}; invoke(t65080, NM(349), SITE(40046), t65081, uint32_t(4)); }); });
Value h4_34714 = ({ const Value t65088[] = {K2_34707}; call(G.hourOf_3893, undefined, t65088, uint32_t(1)); });
(void)({ const Value t65089 = P15_34710; ({ const Value t65090[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65091 = (num(h4_34714) / 12.0); (t65091 * G.TAU54_3883); })) * 0.5))), Value((12.8 + (std::cos(({ double t65092 = (num(h4_34714) / 12.0); (t65092 * G.TAU54_3883); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65093 = Jmod(num(h4_34714), 1.0); (t65093 * G.TAU54_3883); })) * 0.8))), Value((12.8 + (std::cos(({ double t65094 = Jmod(num(h4_34714), 1.0); (t65094 * G.TAU54_3883); })) * 0.8)))})})}), ({ const Value t65095[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34711, undefined, t65095, uint32_t(1)); }), Value(1.2)}; invoke(t65089, NM(210), SITE(40047), t65090, uint32_t(3)); }); });
(void)({ const Value t65096 = P15_34710; ({ const Value t65097[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65098[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34711, undefined, t65098, uint32_t(1)); })}; invoke(t65096, NM(747), SITE(40048), t65097, uint32_t(2)); }); });
(void)({ const Value t65099 = P15_34710; ({ const Value t65100[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65101[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34711, undefined, t65101, uint32_t(1)); })}; invoke(t65099, NM(476), SITE(40049), t65100, uint32_t(5)); }); });
(void)({ const Value t65102[] = {K2_34707, P15_34710, listed({listed({Value((-31.0)), Value(7.0), TX(1820)}), listed({Value((-27.0)), Value(6.4), TX(1820)}), listed({Value((-20.0)), Value(6.8), TX(1820)}), listed({Value((-13.0)), Value(6.2), TX(1820)}), listed({Value(2.0), Value(6.6), TX(1820)}), listed({Value(9.0), Value(6.4), TX(1820)})}), s2_34713}; call(G.trees_4017, undefined, t65102, uint32_t(4)); });
(void)({ const Value t65103 = P15_34710; ({ const Value t65104[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65105[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34711, undefined, t65105, uint32_t(1)); })}; invoke(t65103, NM(476), SITE(40050), t65104, uint32_t(5)); }); });
if (((less(h4_34714, Value(8.0), 1) && less(h4_34714, Value(16.5), 0)) && less(get(get(K2_34707, NM(501), SITE(40051)), NM(489), SITE(40052)), Value(0.1), 0))) {
(void)({ const Value t65106[] = {K2_34707, add(get(i_34708, NM(103), SITE(40053)), Value(8.0)), Value((num(get(i_34708, NM(493), SITE(40054))) - 3.0)), Value(6.0), s2_34713, Value(20.0), made(SHAPE(645), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34713)) & i32(1.0))) ? TX(2520) : TX(1452)), TX(2521), TX(2522)})}; call(G.crowd3_4014, undefined, t65106, uint32_t(7)); });
}
return undefined;
}
Value w3962(const Call& c) { (void)c;  return Value(f3962(c[0], c[1], c[2])); }
// function 129794
Value w4155(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36082 = c.fn->held_()[0];  Value e_36154 = c[0]; 
return ({ const Value t68022[] = {sc_36082, get(e_36154, NM(1195), SITE(41883))}; call(G.G__4210, undefined, t68022, uint32_t(2)); });
}
// near15 129895
Value f4191(Value l_36308, double v_36309) { 
return get(element(l_36308, Jround((v_36309 * (num(lengthOf(l_36308, SITE(42132))) - 1.0)))), NM(124), SITE(42133));
}
// tone3 129996
Value f4203(double up6_36421, double dn_36422, double e_36423, double k_36401, Value lit8_36395, Value leaf4_36387, Value r4_36388, Value sc_36376, Value base11_36399, double top3_36397) { 
double s2_36424 = (({ double t68406 = ({ double t68405 = (k_36401 * num(lit8_36395)); (t68405 * (truthy(leaf4_36387) ? (0.84 + (0.32 * num(({ const Value t68404[] = {Value((41.0 + e_36423))}; call(r4_36388, undefined, t68404, uint32_t(1)); })))) : 1.0)); }); (t68406 * (truthy(leaf4_36387) ? (0.74 + (0.32 * up6_36421)) : (0.7 + (0.36 * up6_36421)))); }) * (1.0 - (0.1 * dn_36422)));
return ({ const Value t68407 = sc_36376; ({ const Value t68408[] = {listed({Value((num(element(base11_36399, 0.0)) * s2_36424)), Value((num(element(base11_36399, 1.0)) * s2_36424)), Value((num(element(base11_36399, 2.0)) * s2_36424))}), Value((top3_36397 * up6_36421))}; invoke(t68407, NM(584), SITE(42199), t68408, uint32_t(2)); }); });
}
// function 131376
Value w4359(const Call& c) { (void)c;   const Value lo_37634 = c.fn->held_()[0];  Value p2_37662 = c[0]; 
return Value((f4351(p2_37662) - 1.3));
}
// build5 131987
Value f4384(Value sc_37875, Value L5_37876, Value out10_37877, Value t_37878) { Globals& G = *now_; 
Value w_37879 = get(sc_37875, NM(4), SITE(43659)); double a2_37880 = ({ Value t70769 = get(t_37878, NM(103), SITE(43660)); Jmax(num(t70769), num(get(out10_37877, NM(103), SITE(43661)))); }); double b_37881 = ({ Value t70771 = get(t_37878, NM(101), SITE(43662)); Jmin(num(t70771), num(({ Value t70770 = get(out10_37877, NM(103), SITE(43663)); add(t70770, get(out10_37877, NM(85), SITE(43664))); }))); });
if (((b_37881 - a2_37880) < 0.05)) {
return undefined;
}
Value K2_37882 = ({ const Value t70772[] = {w_37879, t_37878}; call(G.kitOf3_1017, undefined, t70772, uint32_t(2)); }); Value C7_37883 = construct(global(NM(679), SITE(43665)), nullptr, uint32_t(0));
Value tint4_37887 = (({ Value t70773 = element(get(K2_37882, NM(189), SITE(43666)), 0.0); less(t70773, add(element(get(K2_37882, NM(189), SITE(43667)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37892 = f379(w_37879, t_37878, (a2_37880 - 4.0), (b_37881 + 4.0), K2_37882); Value holes2_37893 = ({ const Value t70774 = list5_37892; ({ const Value t70775[] = {Value(function(w4392, "", 1, {}, 2))}; invoke(t70774, NM(70), SITE(43668), t70775, uint32_t(1)); }); });
Value cut3_37894 = ({ const Value t70776[] = {listed({Value(a2_37880), Value(b_37881)})}; construct(global(NM(306), SITE(43669)), t70776, uint32_t(1)); });
{ Value s2_37929 = ({ Value t70781 = get(t_37878, NM(103), SITE(43670)); add(t70781, Value((({ double t70780 = std::ceil(({ double t70779 = (a2_37880 - num(get(t_37878, NM(103), SITE(43671)))); (t70779 / (G.LAMPS2_1018 / 2.0)); })); (t70780 * G.LAMPS2_1018); }) / 2.0))); });
for (; less(s2_37929, Value(b_37881), 0); (void)(s2_37929 = ({ Value t70777 = s2_37929; add(t70777, Value((G.LAMPS2_1018 / 2.0))); }))) {
if (less(s2_37929, Value(a2_37880), 1)) {
(void)({ const Value t70782 = cut3_37894; ({ const Value t70783[] = {s2_37929}; invoke(t70782, NM(307), SITE(43672), t70783, uint32_t(1)); }); });
}
} }
for (Walk t70784(holes2_37893); t70784.next();) { Value q2_37930 = t70784.now();
for (Walk t70785(listed({Value((-1.0)), Value(1.0)})); t70785.next();) { Value e_37931 = t70785.now();
{
Value s2_37932 = ({ Value t70787 = get(q2_37930, NM(477), SITE(43673)); add(t70787, Value((num(e_37931) * num(get(({ const Value t70786[] = {q2_37930}; call(G.niche_1019, undefined, t70786, uint32_t(1)); }), NM(295), SITE(43674)))))); });
if ((less(s2_37932, Value(a2_37880), 1) && less(s2_37932, Value(b_37881), 0))) {
(void)({ const Value t70788 = cut3_37894; ({ const Value t70789[] = {s2_37932}; invoke(t70788, NM(307), SITE(43675), t70789, uint32_t(1)); }); });
}
}
}
}
Value S44_37895 = ({ const Value t70791 = ({ Arr* t70790 = array(1); spread(t70790, cut3_37894); Value{t70790}; }); ({ const Value t70792[] = {Value(function(w4393, "", 2, {}, 2))}; invoke(t70791, NM(78), SITE(43676), t70792, uint32_t(1)); }); });

Value coat3_37898 = (truthy(get(K2_37882, NM(1223), SITE(43678))) ? f4388(({ const Value t70793[] = {get(K2_37882, NM(1223), SITE(43677)), Value(0.5)}; call(G.dim9_4349, undefined, t70793, uint32_t(2)); }), tint4_37887) : f4388(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37887)); Value foot8_37899 = (truthy(get(K2_37882, NM(1223), SITE(43680))) ? f4388(({ const Value t70794[] = {({ const Value t70795[] = {get(K2_37882, NM(1223), SITE(43679)), Value(0.5)}; call(G.dim9_4349, undefined, t70795, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4350, undefined, t70794, uint32_t(3)); }), tint4_37887) : f4388(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37887)); Value roof6_37900 = f4388(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37887);
{ double i_37957 = 0.0;
for (; ({ double t70797 = (i_37957 + 1.0); less(Value(t70797), lengthOf(S44_37895, SITE(43681)), 0); }); (i_37957 = (i_37957 + 1.0))) {
{
Value s0_37958 = element(S44_37895, i_37957); Value s1_37959 = element(S44_37895, (i_37957 + 1.0)); double m3_37960 = (num(add(s0_37958, s1_37959)) / 2.0); double l0_37961 = ({ double t70798 = f4389(s0_37958, t_37878); (t70798 * f4391(m3_37960, t_37878, K2_37882)); }); double l1_37962 = ({ double t70799 = f4389(s1_37959, t_37878); (t70799 * f4391(m3_37960, t_37878, K2_37882)); }); Value p_37963 = f4385(s0_37958, C7_37883, sc_37875, out10_37877); Value q2_37964 = f4385(s1_37959, C7_37883, sc_37875, out10_37877);
(void)({ p_37963; undefined; });
(void)({ q2_37964; undefined; });
for (Walk t70800(listed({Value((-1.0)), Value(1.0)})); t70800.next();) { Value e_37965 = t70800.now();
{
Value hole5_37966 = ({ const Value t70801 = holes2_37893; ({ const Value t70802[] = {Value(function(w4396, "", 1, {e_37965, Value(m3_37960)}, 2))}; invoke(t70801, NM(208), SITE(43682), t70802, uint32_t(1)); }); }); Value H7_37967 = (truthy(hole5_37966) ? get(({ const Value t70803[] = {hole5_37966}; call(G.niche_1019, undefined, t70803, uint32_t(1)); }), NM(227), SITE(43683)) : Value(0.0));
if (!truthy(hole5_37966)) {
{
(void)({ double t70806 = G.FOOT2_4355; Value t70807 = ({ const Value t70804[] = {foot8_37899, Value((l0_37961 * 0.72))}; call(G.dim9_4349, undefined, t70804, uint32_t(2)); }); f4395(e_37965, s0_37958, s1_37959, Value(0.0), Value(t70806), 0.0, 0.0, t70807, ({ const Value t70805[] = {foot8_37899, Value((l1_37962 * 0.72))}; call(G.dim9_4349, undefined, t70805, uint32_t(2)); }), 18.0, 1.0, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t70810 = G.FOOT2_4355; double t70811 = G.PANEL4_4354; Value t70812 = ({ const Value t70808[] = {coat3_37898, Value(l0_37961)}; call(G.dim9_4349, undefined, t70808, uint32_t(2)); }); f4395(e_37965, s0_37958, s1_37959, Value(t70810), Value(t70811), 0.0, 0.0, t70812, ({ const Value t70809[] = {coat3_37898, Value(l1_37962)}; call(G.dim9_4349, undefined, t70809, uint32_t(2)); }), 18.0, 1.0, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
} else {
if (less(H7_37967, Value(G.PANEL4_4354), 0)) {
(void)({ double t70815 = G.PANEL4_4354; Value t70816 = ({ const Value t70813[] = {coat3_37898, Value(l0_37961)}; call(G.dim9_4349, undefined, t70813, uint32_t(2)); }); f4395(e_37965, s0_37958, s1_37959, H7_37967, Value(t70815), 0.0, 0.0, t70816, ({ const Value t70814[] = {coat3_37898, Value(l1_37962)}; call(G.dim9_4349, undefined, t70814, uint32_t(2)); }), 18.0, 1.0, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
(void)({ double t70819 = G.PANEL4_4354; Value t70820 = ({ const Value t70817[] = {roof6_37900, Value((0.7 * l0_37961))}; call(G.dim9_4349, undefined, t70817, uint32_t(2)); }); f4395(e_37965, s0_37958, s1_37959, Value(t70819), Value(2.75), 0.0, 0.0, t70820, ({ const Value t70818[] = {roof6_37900, Value((0.7 * l1_37962))}; call(G.dim9_4349, undefined, t70818, uint32_t(2)); }), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t70823 = (G.PANEL4_4354 - 0.04); double t70824 = (G.PANEL4_4354 + 0.08); Value t70825 = f4388(({ const Value t70821[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_37961)}; call(G.dim9_4349, undefined, t70821, uint32_t(2)); }), tint4_37887); f4395(e_37965, s0_37958, s1_37959, Value(t70823), Value(t70824), 0.05, 0.05, t70825, f4388(({ const Value t70822[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_37962)}; call(G.dim9_4349, undefined, t70822, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
if (truthy(({ const Value t70826 = get(K2_37882, NM(49), SITE(43684)); !truthy(t70826) ? t70826 : Value(!truthy(hole5_37966)); }))) {
(void)({ double t70829 = G.FOOT2_4355; double t70830 = (G.FOOT2_4355 + 0.16); Value t70831 = f4388(({ const Value t70827[] = {get(K2_37882, NM(49), SITE(43685)), Value((0.55 * l0_37961))}; call(G.dim9_4349, undefined, t70827, uint32_t(2)); }), tint4_37887); f4395(e_37965, s0_37958, s1_37959, Value(t70829), Value(t70830), 0.03, 0.03, t70831, f4388(({ const Value t70828[] = {get(K2_37882, NM(49), SITE(43686)), Value((0.55 * l1_37962))}; call(G.dim9_4349, undefined, t70828, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
(void)({ double t70834 = G.KERB4_4356; Value t70835 = f4388(({ const Value t70832[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_37961)}; call(G.dim9_4349, undefined, t70832, uint32_t(2)); }), tint4_37887); f4395(e_37965, s0_37958, s1_37959, Value(0.17), Value(0.17), 0.0, t70834, t70835, f4388(({ const Value t70833[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_37962)}; call(G.dim9_4349, undefined, t70833, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
if (!truthy(get(K2_37882, NM(1584), SITE(43687)))) {
(void)({ double t70838 = G.KERB4_4356; double t70839 = G.KERB4_4356; Value t70840 = f4388(({ const Value t70836[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_37961)}; call(G.dim9_4349, undefined, t70836, uint32_t(2)); }), tint4_37887); f4395(e_37965, s0_37958, s1_37959, Value((-0.12)), Value(0.17), t70838, t70839, t70840, f4388(({ const Value t70837[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_37962)}; call(G.dim9_4349, undefined, t70837, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
}
}
} }
if (truthy(get(K2_37882, NM(1584), SITE(43688)))) {
{ double n3_37969 = std::floor(((a2_37880 - num(get(t_37878, NM(103), SITE(43689)))) / 2.5));
for (; less(({ Value t70842 = get(t_37878, NM(103), SITE(43690)); add(t70842, Value((n3_37969 * 2.5))); }), Value((b_37881 - 0.01)), 0); (n3_37969 = (n3_37969 + 1.0))) {
{
double s2_37970 = Jmax(a2_37880, num(({ Value t70843 = get(t_37878, NM(103), SITE(43691)); add(t70843, Value((n3_37969 * 2.5))); }))); double s1_37971 = Jmin(b_37881, num(add(({ Value t70844 = get(t_37878, NM(103), SITE(43692)); add(t70844, Value((n3_37969 * 2.5))); }), Value(2.5)))); double l_37972 = f4389(Value((s2_37970 + 1.2)), t_37878);
for (Walk t70845(listed({Value((-1.0)), Value(1.0)})); t70845.next();) { Value e_37973 = t70845.now();
(void)({ double t70850 = G.KERB4_4356; double t70851 = G.KERB4_4356; Value t70852 = f4388(({ const Value t70846[] = {({ Value t70847 = get(K2_37882, NM(1584), SITE(43693)); element(t70847, double(i32(n3_37969) & i32(1.0))); }), Value((0.62 * l_37972))}; call(G.dim9_4349, undefined, t70846, uint32_t(2)); }), tint4_37887); f4395(e_37973, Value(s2_37970), Value(s1_37971), Value((-0.12)), Value(0.17), t70850, t70851, t70852, f4388(({ const Value t70848[] = {({ Value t70849 = get(K2_37882, NM(1584), SITE(43694)); element(t70849, double(i32(n3_37969) & i32(1.0))); }), Value((0.62 * l_37972))}; call(G.dim9_4349, undefined, t70848, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
} }
}
for (Walk t70853(listed({listed({get(t_37878, NM(103), SITE(43695)), Value(equal(Value(a2_37880), get(t_37878, NM(103), SITE(43696))))}), listed({get(t_37878, NM(101), SITE(43697)), Value(equal(Value(b_37881), get(t_37878, NM(101), SITE(43698))))})})); t70853.next();) { const Value t70854 = listOf(t70853.now()); Value s2_37974 = element(t70854, 0.0); Value on14_37975 = element(t70854, 1.0);
if (truthy(on14_37975)) {
{
Value p_37976 = f4385(s2_37974, C7_37883, sc_37875, out10_37877);
for (Walk t70855(listed({Value((-1.0)), Value(1.0)})); t70855.next();) { Value e_37977 = t70855.now();
{
Value o0_37978 = f4387(p_37976, e_37977); double o1_37979 = (num(o0_37978) - (num(e_37977) * G.KERB4_4356));
(void)({ const Value t70856 = L5_37876; ({ const Value t70857[] = {f4386(p_37976, o0_37978, Value((-0.5)), out10_37877), f4386(p_37976, Value(o1_37979), Value((-0.5)), out10_37877), f4386(p_37976, Value(o1_37979), Value(0.17), out10_37877), f4386(p_37976, o0_37978, Value(0.17), out10_37877), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70856, NM(1749), SITE(43699), t70857, uint32_t(6)); }); });
}
}
}
}
}
double N8_37901 = 26.0; Value SN_37904 = Value(array()); Value CS_37905 = Value(array());
{ double j_37982 = 0.0;
for (; (j_37982 <= N8_37901); (j_37982 = (j_37982 + 1.0))) {
{
(void)({ double t70860 = j_37982; ({ const double t70859 = Jpow(Jmax(0.0, std::sin(((M_PI * j_37982) / N8_37901))), 0.92); put(SN_37904, Value(t70860), Value(t70859)); t70859; }); });
(void)({ double t70862 = j_37982; ({ const double t70861 = (-std::cos(((M_PI * j_37982) / N8_37901))); put(CS_37905, Value(t70862), Value(t70861)); t70861; }); });
}
} }


Value rowsOf2_37909 = (truthy(get(K2_37882, NM(34), SITE(43700))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38008 = listed({Value(a2_37880)});
{ Value s2_38010 = ({ Value t70867 = get(t_37878, NM(103), SITE(43701)); add(t70867, Value((({ double t70866 = (std::floor(({ double t70865 = (a2_37880 - num(get(t_37878, NM(103), SITE(43702)))); (t70865 / (G.LAMPS2_1018 / 4.0)); })) + 1.0); (t70866 * G.LAMPS2_1018); }) / 4.0))); });
for (; less(s2_38010, Value((b_37881 - 0.05)), 0); (void)(s2_38010 = ({ Value t70863 = s2_38010; add(t70863, Value((G.LAMPS2_1018 / 4.0))); }))) {
if (less(s2_38010, Value((a2_37880 + 0.05)), 1)) {
(void)({ const Value t70868 = cuts2_38008; ({ const Value t70869[] = {s2_38010}; invoke(t70868, NM(2), SITE(43703), t70869, uint32_t(1)); }); });
}
} }
(void)({ const Value t70870 = cuts2_38008; ({ const Value t70871[] = {Value(b_37881)}; invoke(t70870, NM(2), SITE(43704), t70871, uint32_t(1)); }); });
Value was_38009 = null;
for (Walk t70872(cuts2_38008); t70872.next();) { Value s2_38011 = t70872.now();
{
Value p_38012 = f4385(s2_38011, C7_37883, sc_37875, out10_37877); double r4_38013 = f4398(p_38012); double g2_38014 = f4400(p_38012); Value P15_38015 = Value(array()); Value c2_38016 = Value(array()); Value w2_38017 = Value(array()); double x_38018 = f4394(s2_38011, t_37878, K2_37882);
{ double j_38019 = 0.0;
for (; (j_38019 <= N8_37901); (j_38019 = (j_38019 + 1.0))) {
{
double o_38020 = (num(element(CS_37905, j_38019)) * r4_38013); double h4_38021 = (2.75 + (2.95 * num(element(SN_37904, j_38019)))); Value up6_38022 = ({ const Value t70874[] = {Value(((h4_38021 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70874, uint32_t(1)); }); double soot_38023 = (1.0 - ({ double t70877 = (0.16 * num(({ const Value t70875[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43705)))) | i32(0.0))), Value((1245.0 + Jmod(j_38019, 5.0))), Value(std::floor(((num(s2_38011) - num(get(t_37878, NM(103), SITE(43706)))) / 9.0)))}; call(G.hash_268, undefined, t70875, uint32_t(3)); }))); (t70877 * num(({ const Value t70876[] = {up6_38022, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70876, uint32_t(3)); }))); }));
(void)({ const Value t70878 = P15_38015; ({ const Value t70879[] = {f4386(p_38012, Value((f4397(p_38012) + o_38020)), Value(h4_38021), out10_37877)}; invoke(t70878, NM(2), SITE(43707), t70879, uint32_t(1)); }); });
(void)({ const Value t70880 = c2_38016; ({ const Value t70881[] = {({ const Value t70882[] = {roof6_37900, Value((({ double t70884 = ({ double t70883 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38022)), 1.5))); (t70883 + (0.16 * f4389(s2_38011, t_37878))); }); (t70884 + (1.15 * f4402(o_38020, h4_38021, s2_38011, t_37878, rowsOf2_37909))); }) * soot_38023))}; call(G.dim9_4349, undefined, t70882, uint32_t(2)); })}; invoke(t70880, NM(2), SITE(43708), t70881, uint32_t(1)); }); });
double f3_38024 = (j_38019 / N8_37901);
(void)({ const Value t70885 = w2_38017; ({ const Value t70886[] = {listed({Value(x_38018), ((f3_38024 < 0.5) ? ({ const Value t70887[] = {Value(2.75), Value(g2_38014), Value((f3_38024 * 2.0))}; call(G.mix3_265, undefined, t70887, uint32_t(3)); }) : add(({ const Value t70888[] = {Value(g2_38014), Value(2.75), Value(((f3_38024 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70888, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70885, NM(2), SITE(43709), t70886, uint32_t(1)); }); });
}
} }
if (truthy(was_38009)) {
{ double j_38025 = 0.0;
for (; (j_38025 < N8_37901); (j_38025 = (j_38025 + 1.0))) {
{
Value A3_38026 = was_38009;
(void)({ const Value t70890 = L5_37876; ({ Arr* t70891 = array(4); t70891->push(({ Value t70892 = get(A3_38026, NM(876), SITE(43710)); element(t70892, j_38025); })); t70891->push(({ Value t70893 = get(A3_38026, NM(186), SITE(43711)); element(t70893, j_38025); })); t70891->push(Value(18.0)); spread(t70891, ({ Value t70894 = get(A3_38026, NM(4), SITE(43712)); element(t70894, j_38025); })); const Value t70891r = invoke(t70890, NM(716), SITE(43713), t70891->a, uint32_t(t70891->n)); keep(t70891); t70891r; }); });
(void)({ const Value t70895 = L5_37876; ({ Arr* t70896 = array(4); t70896->push(element(P15_38015, j_38025)); t70896->push(element(c2_38016, j_38025)); t70896->push(Value(18.0)); spread(t70896, element(w2_38017, j_38025)); const Value t70896r = invoke(t70895, NM(716), SITE(43714), t70896->a, uint32_t(t70896->n)); keep(t70896); t70896r; }); });
(void)({ const Value t70897 = L5_37876; ({ Arr* t70898 = array(4); t70898->push(element(P15_38015, (j_38025 + 1.0))); t70898->push(element(c2_38016, (j_38025 + 1.0))); t70898->push(Value(18.0)); spread(t70898, element(w2_38017, (j_38025 + 1.0))); const Value t70898r = invoke(t70897, NM(716), SITE(43715), t70898->a, uint32_t(t70898->n)); keep(t70898); t70898r; }); });
(void)({ const Value t70899 = L5_37876; ({ Arr* t70900 = array(4); t70900->push(({ Value t70901 = get(A3_38026, NM(876), SITE(43716)); element(t70901, j_38025); })); t70900->push(({ Value t70902 = get(A3_38026, NM(186), SITE(43717)); element(t70902, j_38025); })); t70900->push(Value(18.0)); spread(t70900, ({ Value t70903 = get(A3_38026, NM(4), SITE(43718)); element(t70903, j_38025); })); const Value t70900r = invoke(t70899, NM(716), SITE(43719), t70900->a, uint32_t(t70900->n)); keep(t70900); t70900r; }); });
(void)({ const Value t70904 = L5_37876; ({ Arr* t70905 = array(4); t70905->push(element(P15_38015, (j_38025 + 1.0))); t70905->push(element(c2_38016, (j_38025 + 1.0))); t70905->push(Value(18.0)); spread(t70905, element(w2_38017, (j_38025 + 1.0))); const Value t70905r = invoke(t70904, NM(716), SITE(43720), t70905->a, uint32_t(t70905->n)); keep(t70905); t70905r; }); });
(void)({ const Value t70906 = L5_37876; ({ Arr* t70907 = array(4); t70907->push(({ Value t70908 = get(A3_38026, NM(876), SITE(43721)); element(t70908, (j_38025 + 1.0)); })); t70907->push(({ Value t70909 = get(A3_38026, NM(186), SITE(43722)); element(t70909, (j_38025 + 1.0)); })); t70907->push(Value(18.0)); spread(t70907, ({ Value t70910 = get(A3_38026, NM(4), SITE(43723)); element(t70910, (j_38025 + 1.0)); })); const Value t70907r = invoke(t70906, NM(716), SITE(43724), t70907->a, uint32_t(t70907->n)); keep(t70907); t70907r; }); });
}
} }
}
(void)(was_38009 = made(SHAPE(677), {P15_38015, c2_38016, w2_38017}));
}
}
}
if (truthy(get(K2_37882, NM(92), SITE(43725)))) {
{ double n3_38027 = std::ceil(((a2_37880 - num(get(t_37878, NM(103), SITE(43726)))) / 4.0));
for (; less(({ Value t70912 = get(t_37878, NM(103), SITE(43727)); add(t70912, Value((n3_38027 * 4.0))); }), Value((b_37881 - 0.3)), 0); (n3_38027 = (n3_38027 + 1.0))) {
{
Value s2_38028 = ({ Value t70913 = get(t_37878, NM(103), SITE(43728)); add(t70913, Value((n3_38027 * 4.0))); }); double l_38029 = f4389(s2_38028, t_37878);
if (((n3_38027 < 1.0) || less(s2_38028, Value(a2_37880), 0))) {
continue;
}
(void)({ Value t70915 = add(s2_38028, Value(0.16)); f4401(s2_38028, t70915, 0.13, f4388(({ const Value t70914[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38029)}; call(G.dim9_4349, undefined, t70914, uint32_t(2)); }), tint4_37887), Value(0.0), MISSING, MISSING, MISSING, N8_37901, L5_37876, C7_37883, sc_37875, out10_37877); });
Value p_38030 = f4385(s2_38028, C7_37883, sc_37875, out10_37877);
{ double j_38031 = 0.0;
for (; (j_38031 < N8_37901); (j_38031 = (j_38031 + 1.0))) {
(void)({ const Value t70917 = L5_37876; ({ const Value t70918[] = {f4399(p_38030, Value((j_38031 / N8_37901)), Value(0.0), out10_37877), f4399(p_38030, Value(((j_38031 + 1.0) / N8_37901)), Value(0.0), out10_37877), f4399(p_38030, Value(((j_38031 + 1.0) / N8_37901)), Value(0.13), out10_37877), f4399(p_38030, Value((j_38031 / N8_37901)), Value(0.13), out10_37877), f4388(({ const Value t70919[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38029)}; call(G.dim9_4349, undefined, t70919, uint32_t(2)); }), tint4_37887), Value(18.0)}; invoke(t70917, NM(1749), SITE(43729), t70918, uint32_t(6)); }); });
} }
for (Walk t70920(listed({Value((-1.0)), Value(1.0)})); t70920.next();) { Value e_38032 = t70920.now();
(void)({ Value t70923 = add(s2_38028, Value(0.16)); Value t70924 = f4388(({ const Value t70921[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38029)}; call(G.dim9_4349, undefined, t70921, uint32_t(2)); }), tint4_37887); f4395(e_38032, s2_38028, t70923, Value(0.17), Value(2.75), 0.13, 0.13, t70924, f4388(({ const Value t70922[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38029)}; call(G.dim9_4349, undefined, t70922, uint32_t(2)); }), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
} }
}
double U0_37911 = 0.165; double U1_37912 = (U0_37911 + (0.4 / ((M_PI * (f4398(f4385(Value(a2_37880), C7_37883, sc_37875, out10_37877)) + 2.95)) / 2.0)));
{ double n3_38033 = std::floor(((a2_37880 - num(get(t_37878, NM(103), SITE(43730)))) / 6.0));
for (; less(({ Value t70926 = get(t_37878, NM(103), SITE(43731)); add(t70926, Value((n3_38033 * 6.0))); }), Value((b_37881 - 0.01)), 0); (n3_38033 = (n3_38033 + 1.0))) {
{
double s0_38034 = Jmax(a2_37880, num(({ Value t70927 = get(t_37878, NM(103), SITE(43732)); add(t70927, Value((n3_38033 * 6.0))); }))); double s1_38035 = Jmin(b_37881, num(add(({ Value t70928 = get(t_37878, NM(103), SITE(43733)); add(t70928, Value((n3_38033 * 6.0))); }), Value(6.0))));
if (((s1_38035 - s0_38034) < 0.05)) {
continue;
}
Value p_38036 = f4385(Value(s0_38034), C7_37883, sc_37875, out10_37877); Value q2_38037 = f4385(Value(s1_38035), C7_37883, sc_37875, out10_37877); double l0_38038 = f4389(Value(s0_38034), t_37878); double l1_38039 = f4389(Value(s1_38035), t_37878);
for (Walk t70929(listed({Value(function(w4403, "", 1, {}, 2)), Value(function(w4404, "", 1, {}, 2))})); t70929.next();) { Value f3_38042 = t70929.now();
{
for (Walk t70930(listed({listed({Value(U0_37911), Value(0.24), Value(U1_37912), Value(0.24), Value(0.5)}), listed({Value(U0_37911), Value(0.24), Value(U0_37911), Value(0.17), Value(0.74)}), listed({Value(U1_37912), Value(0.24), Value(U1_37912), Value(0.17), Value(0.4)})})); t70930.next();) { const Value t70931 = listOf(t70930.now()); Value u0_38043 = element(t70931, 0.0); Value d0_38044 = element(t70931, 1.0); Value u1_38045 = element(t70931, 2.0); Value d1_38046 = element(t70931, 3.0); Value k_38047 = element(t70931, 4.0);
{
Value c0_38048 = f4388(({ const Value t70932[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38047) * l0_38038))}; call(G.dim9_4349, undefined, t70932, uint32_t(2)); }), tint4_37887); Value c1_38049 = f4388(({ const Value t70933[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38047) * l1_38039))}; call(G.dim9_4349, undefined, t70933, uint32_t(2)); }), tint4_37887); Value A3_38050 = f4399(p_38036, ({ const Value t70934[] = {u0_38043}; call(f3_38042, undefined, t70934, uint32_t(1)); }), d0_38044, out10_37877); Value B14_38051 = f4399(q2_38037, ({ const Value t70935[] = {u0_38043}; call(f3_38042, undefined, t70935, uint32_t(1)); }), d0_38044, out10_37877); Value D11_38052 = f4399(q2_38037, ({ const Value t70936[] = {u1_38045}; call(f3_38042, undefined, t70936, uint32_t(1)); }), d1_38046, out10_37877); Value E2_38053 = f4399(p_38036, ({ const Value t70937[] = {u1_38045}; call(f3_38042, undefined, t70937, uint32_t(1)); }), d1_38046, out10_37877);
(void)({ const Value t70938 = L5_37876; ({ const Value t70939[] = {A3_38050, c0_38048, Value(18.0)}; invoke(t70938, NM(716), SITE(43734), t70939, uint32_t(3)); }); });
(void)({ const Value t70940 = L5_37876; ({ const Value t70941[] = {B14_38051, c1_38049, Value(18.0)}; invoke(t70940, NM(716), SITE(43735), t70941, uint32_t(3)); }); });
(void)({ const Value t70942 = L5_37876; ({ const Value t70943[] = {D11_38052, c1_38049, Value(18.0)}; invoke(t70942, NM(716), SITE(43736), t70943, uint32_t(3)); }); });
(void)({ const Value t70944 = L5_37876; ({ const Value t70945[] = {A3_38050, c0_38048, Value(18.0)}; invoke(t70944, NM(716), SITE(43737), t70945, uint32_t(3)); }); });
(void)({ const Value t70946 = L5_37876; ({ const Value t70947[] = {D11_38052, c1_38049, Value(18.0)}; invoke(t70946, NM(716), SITE(43738), t70947, uint32_t(3)); }); });
(void)({ const Value t70948 = L5_37876; ({ const Value t70949[] = {E2_38053, c0_38048, Value(18.0)}; invoke(t70948, NM(716), SITE(43739), t70949, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38054 = std::ceil(((a2_37880 - num(get(t_37878, NM(103), SITE(43740)))) / 3.0));
for (; less(({ Value t70951 = get(t_37878, NM(103), SITE(43741)); add(t70951, Value((n3_38054 * 3.0))); }), Value((b_37881 - 0.2)), 0); (n3_38054 = (n3_38054 + 1.0))) {
{
Value s2_38055 = ({ Value t70952 = get(t_37878, NM(103), SITE(43742)); add(t70952, Value((n3_38054 * 3.0))); });
if (((n3_38054 < 1.0) || less(s2_38055, Value(a2_37880), 0))) {
continue;
}
Value p_38056 = f4385(s2_38055, C7_37883, sc_37875, out10_37877); Value q2_38057 = f4385(add(s2_38055, Value(0.07)), C7_37883, sc_37875, out10_37877); Value c2_38058 = f4388(({ const Value t70953[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4389(s2_38055, t_37878))}; call(G.dim9_4349, undefined, t70953, uint32_t(2)); }), tint4_37887);
for (Walk t70954(listed({Value(function(w4405, "", 1, {}, 2)), Value(function(w4406, "", 1, {}, 2))})); t70954.next();) { Value f3_38061 = t70954.now();
{
for (Walk t70955(listed({Value((U0_37911 - 0.004)), Value((U1_37912 + 0.004))})); t70955.next();) { Value u_38062 = t70955.now();
(void)({ const Value t70956 = L5_37876; ({ const Value t70957[] = {f4399(p_38056, ({ const Value t70958[] = {u_38062}; call(f3_38061, undefined, t70958, uint32_t(1)); }), Value(0.0), out10_37877), f4399(p_38056, ({ const Value t70959[] = {add(u_38062, Value(0.004))}; call(f3_38061, undefined, t70959, uint32_t(1)); }), Value(0.0), out10_37877), f4399(p_38056, ({ const Value t70960[] = {add(u_38062, Value(0.004))}; call(f3_38061, undefined, t70960, uint32_t(1)); }), Value(0.26), out10_37877), f4399(p_38056, ({ const Value t70961[] = {u_38062}; call(f3_38061, undefined, t70961, uint32_t(1)); }), Value(0.26), out10_37877), c2_38058, Value(18.0)}; invoke(t70956, NM(1749), SITE(43743), t70957, uint32_t(6)); }); });
}
(void)({ const Value t70962 = L5_37876; ({ const Value t70963[] = {f4399(p_38056, ({ const Value t70964[] = {Value((U0_37911 - 0.004))}; call(f3_38061, undefined, t70964, uint32_t(1)); }), Value(0.26), out10_37877), f4399(p_38056, ({ const Value t70965[] = {Value((U1_37912 + 0.008))}; call(f3_38061, undefined, t70965, uint32_t(1)); }), Value(0.26), out10_37877), f4399(q2_38057, ({ const Value t70966[] = {Value((U1_37912 + 0.008))}; call(f3_38061, undefined, t70966, uint32_t(1)); }), Value(0.26), out10_37877), f4399(q2_38057, ({ const Value t70967[] = {Value((U0_37911 - 0.004))}; call(f3_38061, undefined, t70967, uint32_t(1)); }), Value(0.26), out10_37877), c2_38058, Value(18.0)}; invoke(t70962, NM(1749), SITE(43744), t70963, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38054, 4.0) == 0.0)) {
{
Value g_38063 = f4388(({ const Value t70968[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4389(s2_38055, t_37878))}; call(G.dim9_4349, undefined, t70968, uint32_t(2)); }), tint4_37887);
for (Walk t70969(rowsOf2_37909); t70969.next();) { Value r4_38064 = t70969.now();
{
double e_38065 = (less(r4_38064, Value(0.0), 0) ? 0.0 : 1.0); double u1_38066 = (std::acos(num(({ const Value t70970[] = {Value(({ double t70971 = (-num(r4_38064)); (t70971 / f4398(p_38056)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t70970, uint32_t(3)); }))) / M_PI);
(void)({ Value t70972 = add(s2_38055, Value(0.8)); f4401(t70972, add(s2_38055, Value(0.87)), 0.06, g_38063, Value(0.0), (truthy(e_38065) ? u1_38066 : U1_37912), (truthy(e_38065) ? (1.0 - U1_37912) : u1_38066), 9.0, N8_37901, L5_37876, C7_37883, sc_37875, out10_37877); });
}
}
}
}
if ((Jmod(n3_38054, 16.0) == 7.0)) {
for (Walk t70973(listed({Value(function(w4407, "", 1, {}, 2)), Value(function(w4408, "", 1, {}, 2))})); t70973.next();) { Value f3_38069 = t70973.now();
{
Value z_38070 = f4385(add(s2_38055, Value(0.5)), C7_37883, sc_37875, out10_37877); Value c1_38071 = f4388(({ const Value t70974[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4389(s2_38055, t_37878))}; call(G.dim9_4349, undefined, t70974, uint32_t(2)); }), tint4_37887); double u0_38072 = 0.225; double u1_38073 = 0.25;
(void)({ const Value t70975 = L5_37876; ({ const Value t70976[] = {f4399(p_38056, ({ const Value t70977[] = {Value(u0_38072)}; call(f3_38069, undefined, t70977, uint32_t(1)); }), Value(0.05), out10_37877), f4399(p_38056, ({ const Value t70978[] = {Value(u1_38073)}; call(f3_38069, undefined, t70978, uint32_t(1)); }), Value(0.05), out10_37877), f4399(p_38056, ({ const Value t70979[] = {Value(u1_38073)}; call(f3_38069, undefined, t70979, uint32_t(1)); }), Value(0.42), out10_37877), f4399(p_38056, ({ const Value t70980[] = {Value(u0_38072)}; call(f3_38069, undefined, t70980, uint32_t(1)); }), Value(0.42), out10_37877), ({ const Value t70981[] = {c1_38071, Value(0.8)}; call(G.dim9_4349, undefined, t70981, uint32_t(2)); }), Value(18.0)}; invoke(t70975, NM(1749), SITE(43745), t70976, uint32_t(6)); }); });
(void)({ const Value t70982 = L5_37876; ({ const Value t70983[] = {f4399(p_38056, ({ const Value t70984[] = {Value(u0_38072)}; call(f3_38069, undefined, t70984, uint32_t(1)); }), Value(0.42), out10_37877), f4399(p_38056, ({ const Value t70985[] = {Value(u1_38073)}; call(f3_38069, undefined, t70985, uint32_t(1)); }), Value(0.42), out10_37877), f4399(z_38070, ({ const Value t70986[] = {Value(u1_38073)}; call(f3_38069, undefined, t70986, uint32_t(1)); }), Value(0.42), out10_37877), f4399(z_38070, ({ const Value t70987[] = {Value(u0_38072)}; call(f3_38069, undefined, t70987, uint32_t(1)); }), Value(0.42), out10_37877), ({ const Value t70988[] = {c1_38071, Value(0.45)}; call(G.dim9_4349, undefined, t70988, uint32_t(2)); }), Value(18.0)}; invoke(t70982, NM(1749), SITE(43746), t70983, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38074 = std::floor(((a2_37880 - num(get(t_37878, NM(103), SITE(43747)))) / 7.0));
for (; less(({ Value t70990 = get(t_37878, NM(103), SITE(43748)); add(t70990, Value((n3_38074 * 7.0))); }), Value((b_37881 - 4.0)), 0); (n3_38074 = (n3_38074 + 1.0))) {
{
Value s2_38075 = ({ Value t70991 = get(t_37878, NM(103), SITE(43749)); add(t70991, Value((n3_38074 * 7.0))); }); Value h1_38076 = ({ const Value t70992[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43750)))) | i32(0.0))), Value(1247.0), Value(n3_38074)}; call(G.hash_268, undefined, t70992, uint32_t(3)); }); Value h22_38077 = ({ const Value t70993[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43751)))) | i32(0.0))), Value(1248.0), Value(n3_38074)}; call(G.hash_268, undefined, t70993, uint32_t(3)); }); Value h32_38078 = ({ const Value t70994[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43752)))) | i32(0.0))), Value(1249.0), Value(n3_38074)}; call(G.hash_268, undefined, t70994, uint32_t(3)); });
if ((((n3_38074 < 1.0) || less(s2_38075, Value(a2_37880), 0)) || less(h1_38076, Value(0.5), 1))) {
continue;
}
double u0_38079 = (0.06 + (0.8 * num(h22_38077))); bool lime_38080 = less(h32_38078, Value(0.35), 0); double l_38081 = (0.95 * f4389(s2_38075, t_37878)); Value c2_38082 = ({ const Value t70995[] = {roof6_37900, Value(((lime_38080 ? 1.26 : 0.78) * l_38081))}; call(G.dim9_4349, undefined, t70995, uint32_t(2)); });
if (less(h1_38076, Value(0.13), 0)) {
(void)({ Value t70998 = ({ Value t70996 = add(s2_38075, Value(1.2)); add(t70996, Value((2.0 * num(h32_38078)))); }); f4401(s2_38075, t70998, 0.015, ({ const Value t70997[] = {roof6_37900, Value((0.84 * l_38081))}; call(G.dim9_4349, undefined, t70997, uint32_t(2)); }), Value(0.0), u0_38079, Jmin(0.95, (u0_38079 + 0.12)), MISSING, N8_37901, L5_37876, C7_37883, sc_37875, out10_37877); });
} else {
{
double w0_38083 = (0.25 + (1.1 * num(h32_38078))); bool up6_38084 = (u0_38079 < 0.5);
{ double k_38085 = 0.0;
for (; (k_38085 < 5.0); (k_38085 = (k_38085 + 1.0))) {
{
double y02_38086 = (up6_38084 ? (u0_38079 - (0.034 * k_38085)) : (u0_38079 + (0.034 * k_38085))); double y12_38087 = (up6_38084 ? (y02_38086 - 0.034) : (y02_38086 + 0.034));
if (((y12_38087 < 0.003) || (y12_38087 > 0.997))) {
break;
}
Value q0_38089 = f4385(Value(({ Value t71000 = add(s2_38075, Value(0.8)); (num(t71000) - f4409(k_38085, 1.0, w0_38083)); })), C7_37883, sc_37875, out10_37877); Value q1_38090 = f4385(({ Value t71001 = add(s2_38075, Value(0.8)); add(t71001, Value(f4409(k_38085, 1.0, w0_38083))); }), C7_37883, sc_37875, out10_37877); Value z0_38091 = f4385(Value(({ Value t71002 = add(s2_38075, Value(0.8)); (num(t71002) - f4409((k_38085 + 1.0), 1.0, w0_38083)); })), C7_37883, sc_37875, out10_37877); Value z1_38092 = f4385(({ Value t71003 = add(s2_38075, Value(0.8)); add(t71003, Value(f4409((k_38085 + 1.0), 1.0, w0_38083))); }), C7_37883, sc_37875, out10_37877); Value ca_38093 = ({ const Value t71004[] = {c2_38082, ({ const Value t71005[] = {roof6_37900, Value(l_38081)}; call(G.dim9_4349, undefined, t71005, uint32_t(2)); }), Value((k_38085 / 5.0))}; call(G.mixc9_4350, undefined, t71004, uint32_t(3)); }); Value cb_38094 = ({ const Value t71006[] = {c2_38082, ({ const Value t71007[] = {roof6_37900, Value(l_38081)}; call(G.dim9_4349, undefined, t71007, uint32_t(2)); }), Value(((k_38085 + 1.0) / 5.0))}; call(G.mixc9_4350, undefined, t71006, uint32_t(3)); }); Value A3_38095 = f4399(q0_38089, Value(y02_38086), Value(0.015), out10_37877); Value B14_38096 = f4399(q1_38090, Value(y02_38086), Value(0.015), out10_37877); Value D11_38097 = f4399(z1_38092, Value(y12_38087), Value(0.015), out10_37877); Value E2_38098 = f4399(z0_38091, Value(y12_38087), Value(0.015), out10_37877);
(void)({ const Value t71008 = L5_37876; ({ const Value t71009[] = {A3_38095, ca_38093, Value(18.0)}; invoke(t71008, NM(716), SITE(43753), t71009, uint32_t(3)); }); });
(void)({ const Value t71010 = L5_37876; ({ const Value t71011[] = {B14_38096, ca_38093, Value(18.0)}; invoke(t71010, NM(716), SITE(43754), t71011, uint32_t(3)); }); });
(void)({ const Value t71012 = L5_37876; ({ const Value t71013[] = {D11_38097, cb_38094, Value(18.0)}; invoke(t71012, NM(716), SITE(43755), t71013, uint32_t(3)); }); });
(void)({ const Value t71014 = L5_37876; ({ const Value t71015[] = {A3_38095, ca_38093, Value(18.0)}; invoke(t71014, NM(716), SITE(43756), t71015, uint32_t(3)); }); });
(void)({ const Value t71016 = L5_37876; ({ const Value t71017[] = {D11_38097, cb_38094, Value(18.0)}; invoke(t71016, NM(716), SITE(43757), t71017, uint32_t(3)); }); });
(void)({ const Value t71018 = L5_37876; ({ const Value t71019[] = {E2_38098, cb_38094, Value(18.0)}; invoke(t71018, NM(716), SITE(43758), t71019, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38101 = std::ceil(({ double t71021 = (a2_37880 - num(get(t_37878, NM(103), SITE(43759)))); (t71021 / num(get(K2_37882, NM(590), SITE(43760)))); }));
for (; less(({ Value t71023 = get(t_37878, NM(103), SITE(43761)); add(t71023, Value(({ double t71022 = n3_38101; (t71022 * num(get(K2_37882, NM(590), SITE(43762)))); }))); }), Value((b_37881 - 0.2)), 0); (n3_38101 = (n3_38101 + 1.0))) {
{
Value s2_38102 = ({ Value t71025 = get(t_37878, NM(103), SITE(43763)); add(t71025, Value(({ double t71024 = n3_38101; (t71024 * num(get(K2_37882, NM(590), SITE(43764)))); }))); });
if (((n3_38101 < 1.0) || less(s2_38102, Value(a2_37880), 0))) {
continue;
}
Value c2_38103 = f4388(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37887);
(void)f4401(s2_38102, add(s2_38102, Value(0.11)), 0.03, c2_38103, c2_38103, MISSING, MISSING, MISSING, N8_37901, L5_37876, C7_37883, sc_37875, out10_37877);
(void)({ Value t71028 = add(s2_38102, Value(0.11)); Value t71029 = add(s2_38102, Value(0.17)); Value t71030 = ({ const Value t71026[] = {roof6_37900, Value((1.25 * f4389(s2_38102, t_37878)))}; call(G.dim9_4349, undefined, t71026, uint32_t(2)); }); f4401(t71028, t71029, 0.03, t71030, ({ const Value t71027[] = {roof6_37900, Value((1.25 * f4389(s2_38102, t_37878)))}; call(G.dim9_4349, undefined, t71027, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37901, L5_37876, C7_37883, sc_37875, out10_37877); });
for (Walk t71031(listed({Value((-1.0)), Value(1.0)})); t71031.next();) { Value e_38104 = t71031.now();
{
if (truthy(({ const Value t71032 = holes2_37893; ({ const Value t71033[] = {Value(function(w4410, "", 1, {e_38104, s2_38102}, 2))}; invoke(t71032, NM(73), SITE(43765), t71033, uint32_t(1)); }); }))) {
continue;
}
(void)f4395(e_38104, s2_38102, add(s2_38102, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38103, c2_38103, MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882);
Value r4_38105 = ({ const Value t71034[] = {Value(double(i32(num(get(t_37878, NM(103), SITE(43766)))) | i32(0.0))), add(Value(1243.0), e_38104), Value(n3_38101)}; call(G.hash_268, undefined, t71034, uint32_t(3)); });
if ((less(r4_38105, Value(0.34), 0) && less(add(s2_38102, Value(1.3)), Value(b_37881), 0))) {
{
Value f3_38107 = ({ const Value t71035[] = {coat3_37898, Value(0.56)}; call(G.dim9_4349, undefined, t71035, uint32_t(2)); }); double wd_38108 = (0.3 + (1.7 * num(r4_38105)));
(void)({ Value t71037 = add(s2_38102, Value(0.11)); Value t71038 = add(add(s2_38102, Value(0.11)), Value((wd_38108 * 0.5))); double t71039 = (1.1 + (2.0 * num(r4_38105))); double t71040 = (G.PANEL4_4354 - 0.05); f4395(e_38104, t71037, t71038, Value(t71039), Value(t71040), 0.02, 0.02, f3_38107, ({ const Value t71036[] = {coat3_37898, Value(0.8)}; call(G.dim9_4349, undefined, t71036, uint32_t(2)); }), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
} else {
if (((less(r4_38105, Value(0.86), 1) && !truthy(get(K2_37882, NM(92), SITE(43767)))) && less(add(s2_38102, Value(4.0)), Value(b_37881), 0))) {
{
Value c1_38109 = ({ const Value t71041[] = {coat3_37898, Value((1.07 * f4389(add(s2_38102, Value(2.0)), t_37878)))}; call(G.dim9_4349, undefined, t71041, uint32_t(2)); });
(void)({ Value t71042 = add(s2_38102, Value(1.0)); f4395(e_38104, t71042, add(s2_38102, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38109, c1_38109, 18.0, 1.0, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37882, NM(1771), SITE(43768)))) {
{ double n3_38110 = std::ceil(({ double t71044 = (a2_37880 - num(get(t_37878, NM(103), SITE(43769)))); (t71044 / num(get(K2_37882, NM(1771), SITE(43770)))); }));
for (; less(({ Value t71046 = get(t_37878, NM(103), SITE(43771)); add(t71046, Value(({ double t71045 = n3_38110; (t71045 * num(get(K2_37882, NM(1771), SITE(43772)))); }))); }), Value((b_37881 - 0.1)), 0); (n3_38110 = (n3_38110 + 1.0))) {
{
Value s2_38111 = ({ Value t71048 = get(t_37878, NM(103), SITE(43773)); add(t71048, Value(({ double t71047 = n3_38110; (t71047 * num(get(K2_37882, NM(1771), SITE(43774)))); }))); });
for (Walk t71049(listed({Value((-1.0)), Value(1.0)})); t71049.next();) { Value e_38112 = t71049.now();
if (!truthy(({ const Value t71050 = holes2_37893; ({ const Value t71051[] = {Value(function(w4411, "", 1, {e_38112, s2_38111}, 2))}; invoke(t71050, NM(73), SITE(43775), t71051, uint32_t(1)); }); }))) {
{
Value c2_38114 = ({ const Value t71052[] = {coat3_37898, Value((0.74 * f4389(s2_38111, t_37878)))}; call(G.dim9_4349, undefined, t71052, uint32_t(2)); });
(void)({ Value t71053 = add(s2_38111, Value(0.06)); double t71054 = (G.FOOT2_4355 + 0.16); f4395(e_38112, s2_38111, t71053, Value(t71054), Value((G.PANEL4_4354 - 0.04)), 0.02, 0.02, c2_38114, c2_38114, MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
}
}
} }
}
if (truthy(({ const Value t71057 = get(K2_37882, NM(34), SITE(43776)); !truthy(t71057) ? t71057 : Value(less(get(({ const Value t71055 = w_37879; ({ const Value t71056[] = {Value(a2_37880)}; invoke(t71055, NM(497), SITE(43777), t71056, uint32_t(1)); }); }), NM(763), SITE(43778)), Value(0.5), 1)); }))) {
{ double n3_38115 = std::ceil(((a2_37880 - num(get(t_37878, NM(103), SITE(43779)))) / 6.0));
for (; ; (n3_38115 = (n3_38115 + 1.0))) {
{
Value s2_38116 = ({ Value t71059 = get(t_37878, NM(103), SITE(43780)); add(t71059, Value((n3_38115 * 6.0))); });
if (less(s2_38116, Value((b_37881 - 0.1)), 3)) {
break;
}
double s1_38117 = Jmin(b_37881, num(add(s2_38116, Value(5.94)))); Value p_38118 = f4385(s2_38116, C7_37883, sc_37875, out10_37877); Value q2_38119 = f4385(Value(s1_38117), C7_37883, sc_37875, out10_37877); double k0_38121 = f4389(s2_38116, t_37878); double k1_38122 = f4389(Value(s1_38117), t_37878);
for (Walk t71060(listed({Value((-1.0)), Value(1.0)})); t71060.next();) { Value e_38125 = t71060.now();
for (Walk t71061(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71061.next();) { const Value t71062 = listOf(t71061.now()); Value o0_38126 = element(t71062, 0.0); Value h0_38127 = element(t71062, 1.0); Value o1_38128 = element(t71062, 2.0); Value h1_38129 = element(t71062, 3.0); Value c2_38130 = element(t71062, 4.0);
{
Value A3_38131 = f4386(p_38118, Value(({ double t71063 = f4412(p_38118, w_37879); (t71063 + (num(e_38125) * num(o0_38126))); })), h0_38127, out10_37877); Value B14_38132 = f4386(q2_38119, Value(({ double t71064 = f4412(q2_38119, w_37879); (t71064 + (num(e_38125) * num(o0_38126))); })), h0_38127, out10_37877); Value D11_38133 = f4386(q2_38119, Value(({ double t71065 = f4412(q2_38119, w_37879); (t71065 + (num(e_38125) * num(o1_38128))); })), h1_38129, out10_37877); Value E2_38134 = f4386(p_38118, Value(({ double t71066 = f4412(p_38118, w_37879); (t71066 + (num(e_38125) * num(o1_38128))); })), h1_38129, out10_37877); Value c0_38135 = f4388(({ const Value t71067[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38130) * k0_38121) * 0.62))}; call(G.dim9_4349, undefined, t71067, uint32_t(2)); }), tint4_37887); Value c1_38136 = f4388(({ const Value t71068[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38130) * k1_38122) * 0.62))}; call(G.dim9_4349, undefined, t71068, uint32_t(2)); }), tint4_37887);
(void)({ const Value t71069 = L5_37876; ({ const Value t71070[] = {A3_38131, c0_38135, Value(18.0)}; invoke(t71069, NM(716), SITE(43781), t71070, uint32_t(3)); }); });
(void)({ const Value t71071 = L5_37876; ({ const Value t71072[] = {B14_38132, c1_38136, Value(18.0)}; invoke(t71071, NM(716), SITE(43782), t71072, uint32_t(3)); }); });
(void)({ const Value t71073 = L5_37876; ({ const Value t71074[] = {D11_38133, c1_38136, Value(18.0)}; invoke(t71073, NM(716), SITE(43783), t71074, uint32_t(3)); }); });
(void)({ const Value t71075 = L5_37876; ({ const Value t71076[] = {A3_38131, c0_38135, Value(18.0)}; invoke(t71075, NM(716), SITE(43784), t71076, uint32_t(3)); }); });
(void)({ const Value t71077 = L5_37876; ({ const Value t71078[] = {D11_38133, c1_38136, Value(18.0)}; invoke(t71077, NM(716), SITE(43785), t71078, uint32_t(3)); }); });
(void)({ const Value t71079 = L5_37876; ({ const Value t71080[] = {E2_38134, c0_38135, Value(18.0)}; invoke(t71079, NM(716), SITE(43786), t71080, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71081 = L5_37876; ({ const Value t71082[] = {f4386(p_38118, Value((f4412(p_38118, w_37879) - 0.1)), Value(0.84), out10_37877), f4386(p_38118, Value((f4412(p_38118, w_37879) + 0.1)), Value(0.84), out10_37877), f4386(q2_38119, Value((f4412(q2_38119, w_37879) + 0.1)), Value(0.84), out10_37877), f4386(q2_38119, Value((f4412(q2_38119, w_37879) - 0.1)), Value(0.84), out10_37877), f4388(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37887), Value(18.0)}; invoke(t71081, NM(1749), SITE(43787), t71082, uint32_t(6)); }); });
for (Walk t71083(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71083.next();) { const Value t71084 = listOf(t71083.now()); Value h0_38137 = element(t71084, 0.0); Value h1_38138 = element(t71084, 1.0); Value k_38139 = element(t71084, 2.0);
(void)({ const Value t71085 = L5_37876; ({ const Value t71086[] = {f4386(p_38118, Value((f4412(p_38118, w_37879) - num(k_38139))), h0_38137, out10_37877), f4386(p_38118, add(Value(f4412(p_38118, w_37879)), k_38139), h0_38137, out10_37877), f4386(p_38118, ({ double t71087 = f4412(p_38118, w_37879); add(Value(t71087), (truthy(h0_38137) ? k_38139 : Value(0.16))); }), h1_38138, out10_37877), f4386(p_38118, Value(({ double t71088 = f4412(p_38118, w_37879); (t71088 - num((truthy(h0_38137) ? k_38139 : Value(0.16)))); })), h1_38138, out10_37877), f4388(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37887), Value(18.0)}; invoke(t71085, NM(1749), SITE(43788), t71086, uint32_t(6)); }); });
}
if ((Jmod(n3_38115, 4.0) == 0.0)) {
(void)({ const Value t71089 = L5_37876; ({ const Value t71090[] = {f4386(p_38118, Value((f4412(p_38118, w_37879) - 0.07)), Value(0.86), out10_37877), f4386(p_38118, Value((f4412(p_38118, w_37879) + 0.07)), Value(0.86), out10_37877), f4386(p_38118, Value((f4412(p_38118, w_37879) + 0.07)), Value(0.98), out10_37877), f4386(p_38118, Value((f4412(p_38118, w_37879) - 0.07)), Value(0.98), out10_37877), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71089, NM(1749), SITE(43789), t71090, uint32_t(6)); }); });
}
}
} }
}
Value rows6_37914 = (truthy(get(K2_37882, NM(34), SITE(43790))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38141 = std::ceil(({ double t71092 = (a2_37880 - num(get(t_37878, NM(103), SITE(43791)))); (t71092 / G.LAMPS2_1018); }));
for (; less(({ Value t71094 = get(t_37878, NM(103), SITE(43792)); add(t71094, Value(({ double t71093 = n3_38141; (t71093 * G.LAMPS2_1018); }))); }), Value((b_37881 - 1.7)), 0); (n3_38141 = (n3_38141 + 1.0))) {
{
Value s2_38142 = ({ Value t71096 = get(t_37878, NM(103), SITE(43793)); add(t71096, Value(({ double t71095 = n3_38141; (t71095 * G.LAMPS2_1018); }))); });
if (less(s2_38142, add(get(t_37878, NM(103), SITE(43794)), Value(2.0)), 0)) {
continue;
}
Value p_38143 = f4385(s2_38142, C7_37883, sc_37875, out10_37877); Value q2_38144 = f4385(add(s2_38142, Value(1.7)), C7_37883, sc_37875, out10_37877); Value g_38145 = ({ const Value t71097[] = {get(K2_37882, NM(189), SITE(43795)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4350, undefined, t71097, uint32_t(3)); });
for (Walk t71098(rows6_37914); t71098.next();) { Value r4_38146 = t71098.now();
{
Value o_38147 = add(Value(f4413(p_38143)), r4_38146); Value o1_38148 = add(Value(f4413(q2_38144)), r4_38146);
(void)({ const Value t71099 = L5_37876; ({ const Value t71100[] = {({ double t71101 = (num(o_38147) - 0.24); f4386(p_38143, Value(t71101), Value((G.ROOF5_4353 - 0.1)), out10_37877); }), ({ Value t71102 = add(o_38147, Value(0.24)); f4386(p_38143, t71102, Value((G.ROOF5_4353 - 0.1)), out10_37877); }), ({ Value t71103 = add(o1_38148, Value(0.24)); f4386(q2_38144, t71103, Value((G.ROOF5_4353 - 0.1)), out10_37877); }), ({ double t71104 = (num(o1_38148) - 0.24); f4386(q2_38144, Value(t71104), Value((G.ROOF5_4353 - 0.1)), out10_37877); }), g_38145, Value(2.0)}; invoke(t71099, NM(1749), SITE(43796), t71100, uint32_t(6)); }); });
(void)({ const Value t71105 = L5_37876; ({ const Value t71106[] = {({ double t71107 = (num(o_38147) - 0.24); f4386(p_38143, Value(t71107), Value((G.ROOF5_4353 - 0.1)), out10_37877); }), ({ Value t71108 = add(o_38147, Value(0.24)); f4386(p_38143, t71108, Value((G.ROOF5_4353 - 0.1)), out10_37877); }), ({ Value t71109 = add(o_38147, Value(0.24)); f4386(p_38143, t71109, Value((G.ROOF5_4353 + 0.1)), out10_37877); }), ({ double t71110 = (num(o_38147) - 0.24); f4386(p_38143, Value(t71110), Value((G.ROOF5_4353 + 0.1)), out10_37877); }), ({ const Value t71111[] = {g_38145, Value(0.6)}; call(G.dim9_4349, undefined, t71111, uint32_t(2)); }), Value(2.0)}; invoke(t71105, NM(1749), SITE(43797), t71106, uint32_t(6)); }); });
(void)({ const Value t71112 = get(out10_37877, NM(197), SITE(43798)); ({ const Value t71113[] = {made(SHAPE(678), {f4386(p_38143, o_38147, Value((G.ROOF5_4353 - 0.1)), out10_37877), Value(2.6), ({ const Value t71114 = get(K2_37882, NM(189), SITE(43799)); ({ const Value t71115[] = {Value(function(w4414, "", 1, {}, 2))}; invoke(t71114, NM(16), SITE(43800), t71115, uint32_t(1)); }); }), Value((truthy(get(K2_37882, NM(34), SITE(43801))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71112, NM(2), SITE(43802), t71113, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37882, NM(1575), SITE(43803)))) {
{ double n3_38150 = std::ceil(({ double t71117 = (a2_37880 - num(get(t_37878, NM(103), SITE(43804)))); (t71117 / num(get(K2_37882, NM(1575), SITE(43805)))); }));
for (; less(({ Value t71119 = get(t_37878, NM(103), SITE(43806)); add(t71119, Value(({ double t71118 = n3_38150; (t71118 * num(get(K2_37882, NM(1575), SITE(43807)))); }))); }), Value((b_37881 - 0.3)), 0); (n3_38150 = (n3_38150 + 1.0))) {
{
Value s2_38151 = ({ Value t71121 = get(t_37878, NM(103), SITE(43808)); add(t71121, Value(({ double t71120 = n3_38150; (t71120 * num(get(K2_37882, NM(1575), SITE(43809)))); }))); });
if ((n3_38150 < 1.0)) {
continue;
}
for (Walk t71122(listed({Value((-1.0)), Value(1.0)})); t71122.next();) { Value e_38152 = t71122.now();
{
Value p_38153 = f4385(s2_38151, C7_37883, sc_37875, out10_37877);
(void)({ Value t71123 = add(s2_38151, Value(0.22)); double t71124 = (G.KERB4_4356 - 0.02); double t71125 = (G.KERB4_4356 - 0.02); Value t71126 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4395(e_38152, s2_38151, t71123, Value(0.2), Value(0.32), t71124, t71125, t71126, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
double o_38154 = ({ Value t71127 = f4387(p_38153, e_38152); (num(t71127) - (num(e_38152) * (G.KERB4_4356 - 0.01))); });
(void)({ const Value t71128 = L5_37876; ({ const Value t71129[] = {f4386(p_38153, Value((o_38154 - 0.07)), Value(0.19), out10_37877), f4386(p_38153, Value((o_38154 + 0.07)), Value(0.19), out10_37877), f4386(p_38153, Value((o_38154 + 0.07)), Value(0.33), out10_37877), f4386(p_38153, Value((o_38154 - 0.07)), Value(0.33), out10_37877), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71128, NM(1749), SITE(43810), t71129, uint32_t(6)); }); });
(void)({ const Value t71130 = get(out10_37877, NM(197), SITE(43811)); ({ const Value t71131[] = {made(SHAPE(678), {f4386(p_38153, Value(o_38154), Value(0.27), out10_37877), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71130, NM(2), SITE(43812), t71131, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37882, NM(136), SITE(43813)))) {
{ double n3_38158 = std::ceil((({ double t71133 = (a2_37880 - num(get(t_37878, NM(103), SITE(43814)))); (t71133 / num(get(K2_37882, NM(136), SITE(43815)))); }) - 0.5));
for (; less(({ Value t71135 = get(t_37878, NM(103), SITE(43816)); add(t71135, Value(({ double t71134 = (n3_38158 + 0.5); (t71134 * num(get(K2_37882, NM(136), SITE(43817)))); }))); }), Value((b_37881 - 0.8)), 0); (n3_38158 = (n3_38158 + 1.0))) {
{
Value s2_38159 = ({ Value t71137 = get(t_37878, NM(103), SITE(43818)); add(t71137, Value(({ double t71136 = (n3_38158 + 0.5); (t71136 * num(get(K2_37882, NM(136), SITE(43819)))); }))); });
if (less(s2_38159, Value(a2_37880), 0)) {
continue;
}
for (Walk t71138(listed({Value((-1.0)), Value(1.0)})); t71138.next();) { Value e_38160 = t71138.now();
if (f4415(e_38160, s2_38159, list5_37892)) {
{
(void)({ double t71141 = (num(s2_38159) - 0.34); Value t71142 = add(s2_38159, Value(0.34)); Value t71143 = ({ const Value t71139[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71139, uint32_t(2)); }); f4395(e_38160, Value(t71141), t71142, Value(1.02), Value(1.36), 0.04, 0.04, t71143, ({ const Value t71140[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71140, uint32_t(2)); }), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t71146 = (num(s2_38159) - 0.24); Value t71147 = add(s2_38159, Value(0.02)); Value t71148 = ({ const Value t71144[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71144, uint32_t(2)); }); f4395(e_38160, Value(t71146), t71147, Value(1.1), Value(1.28), 0.05, 0.05, t71148, ({ const Value t71145[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71145, uint32_t(2)); }), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ Value t71151 = add(s2_38159, Value(0.1)); Value t71152 = add(s2_38159, Value(0.26)); Value t71153 = ({ const Value t71149[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71149, uint32_t(2)); }); f4395(e_38160, t71151, t71152, Value(1.16), Value(1.22), 0.05, 0.05, t71153, ({ const Value t71150[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71150, uint32_t(2)); }), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
}
}
} }
}

for (Walk t71154(list5_37892); t71154.next();) { Value q2_38193 = t71154.now();
{
if ((((less(get(q2_38193, NM(477), SITE(43820)), Value(a2_37880), 0) || less(get(q2_38193, NM(477), SITE(43821)), Value(b_37881), 3)) || ({ double t71155 = (num(get(q2_38193, NM(477), SITE(43822))) - 2.0); less(Value(t71155), get(t_37878, NM(103), SITE(43823)), 0); })) || ({ Value t71156 = add(get(q2_38193, NM(477), SITE(43824)), Value(2.0)); less(t71156, get(t_37878, NM(101), SITE(43825)), 1); }))) {
continue;
}
Value e_38194 = get(q2_38193, NM(271), SITE(43826)); Value N9_38195 = ({ const Value t71157[] = {q2_38193}; call(G.niche_1019, undefined, t71157, uint32_t(1)); }); Value p_38196 = f4385(get(q2_38193, NM(477), SITE(43827)), C7_37883, sc_37875, out10_37877);
if (truthy(N9_38195)) {
{
double x02_38197 = ({ Value t71158 = get(q2_38193, NM(477), SITE(43828)); (num(t71158) - num(get(N9_38195, NM(295), SITE(43829)))); }); Value x12_38198 = ({ Value t71159 = get(q2_38193, NM(477), SITE(43830)); add(t71159, get(N9_38195, NM(295), SITE(43831))); }); double D11_38199 = (-num(get(N9_38195, NM(64), SITE(43832)))); bool green5_38200 = equal(get(q2_38193, NM(478), SITE(43833)), TX(490)); Value back6_38201 = (green5_38200 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38202 = ({ const Value t71160[] = {back6_38201, Value(0.7)}; call(G.dim9_4349, undefined, t71160, uint32_t(2)); }); Value p0_38203 = f4385(Value(x02_38197), C7_37883, sc_37875, out10_37877); Value p1_38204 = f4385(x12_38198, C7_37883, sc_37875, out10_37877);
(void)f4395(e_38194, Value(x02_38197), x12_38198, Value(0.0), get(N9_38195, NM(227), SITE(43834)), D11_38199, D11_38199, back6_38201, back6_38201, 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882);
(void)({ Value t71163 = get(N9_38195, NM(227), SITE(43835)); Value t71164 = get(N9_38195, NM(227), SITE(43836)); Value t71165 = ({ const Value t71161[] = {back6_38201, Value(1.12)}; call(G.dim9_4349, undefined, t71161, uint32_t(2)); }); f4395(e_38194, Value(x02_38197), x12_38198, t71163, t71164, D11_38199, 0.0, t71165, ({ const Value t71162[] = {back6_38201, Value(1.12)}; call(G.dim9_4349, undefined, t71162, uint32_t(2)); }), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ Value t71168 = ({ const Value t71166[] = {back6_38201, Value(0.45)}; call(G.dim9_4349, undefined, t71166, uint32_t(2)); }); f4395(e_38194, Value(x02_38197), x12_38198, Value(0.17), Value(0.17), 0.0, D11_38199, t71168, ({ const Value t71167[] = {back6_38201, Value(0.45)}; call(G.dim9_4349, undefined, t71167, uint32_t(2)); }), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
for (Walk t71169(listed({listed({p0_38203, Value(0.62)}), listed({p1_38204, Value(0.84)})})); t71169.next();) { const Value t71170 = listOf(t71169.now()); Value f3_38206 = element(t71170, 0.0); Value k_38207 = element(t71170, 1.0);
(void)({ const Value t71171 = L5_37876; ({ const Value t71172[] = {f4386(f3_38206, f4387(f3_38206, e_38194), Value(0.0), out10_37877), f4386(f3_38206, ({ Value t71173 = f4387(f3_38206, e_38194); add(t71173, Value((num(e_38194) * num(get(N9_38195, NM(64), SITE(43837)))))); }), Value(0.0), out10_37877), ({ Value t71175 = ({ Value t71174 = f4387(f3_38206, e_38194); add(t71174, Value((num(e_38194) * num(get(N9_38195, NM(64), SITE(43838)))))); }); f4386(f3_38206, t71175, get(N9_38195, NM(227), SITE(43839)), out10_37877); }), ({ Value t71176 = f4387(f3_38206, e_38194); f4386(f3_38206, t71176, get(N9_38195, NM(227), SITE(43840)), out10_37877); }), ({ const Value t71177[] = {side__38202, Value((num(k_38207) / 0.7))}; call(G.dim9_4349, undefined, t71177, uint32_t(2)); }), Value(2.0)}; invoke(t71171, NM(1749), SITE(43841), t71172, uint32_t(6)); }); });
}
Value rim4_38205 = (green5_38200 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4395(e_38194, Value((x02_38197 - 0.1)), Value(x02_38197), Value(0.17), add(get(N9_38195, NM(227), SITE(43842)), Value(0.1)), 0.04, 0.04, rim4_38205, rim4_38205, 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882);
(void)({ Value t71178 = add(x12_38198, Value(0.1)); f4395(e_38194, x12_38198, t71178, Value(0.17), add(get(N9_38195, NM(227), SITE(43843)), Value(0.1)), 0.04, 0.04, rim4_38205, rim4_38205, 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ Value t71179 = add(x12_38198, Value(0.1)); Value t71180 = get(N9_38195, NM(227), SITE(43844)); f4395(e_38194, Value((x02_38197 - 0.1)), t71179, t71180, add(get(N9_38195, NM(227), SITE(43845)), Value(0.1)), 0.04, 0.04, rim4_38205, rim4_38205, 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
if (green5_38200) {
{
(void)({ double t71181 = (num(get(q2_38193, NM(477), SITE(43846))) - 0.62); Value t71182 = add(get(q2_38193, NM(477), SITE(43847)), Value(0.62)); Value t71183 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4395(e_38194, Value(t71181), t71182, Value(0.17), Value(2.2), (D11_38199 + 0.04), (D11_38199 + 0.04), t71183, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t71184 = (num(get(q2_38193, NM(477), SITE(43848))) - 0.52); Value t71185 = add(get(q2_38193, NM(477), SITE(43849)), Value(0.52)); Value t71186 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4395(e_38194, Value(t71184), t71185, Value(0.2), Value(2.1), (D11_38199 + 0.06), (D11_38199 + 0.06), t71186, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t71187 = (num(get(q2_38193, NM(477), SITE(43850))) - 0.4); Value t71188 = add(get(q2_38193, NM(477), SITE(43851)), Value(0.4)); Value t71189 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4395(e_38194, Value(t71187), t71188, Value(1.02), Value(1.1), (D11_38199 + 0.1), (D11_38199 + 0.1), t71189, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
} else {
{
(void)({ double t71190 = (num(get(q2_38193, NM(477), SITE(43852))) - 0.95); double t71191 = (num(get(q2_38193, NM(477), SITE(43853))) - 0.05); Value t71192 = get(K2_37882, NM(1573), SITE(43854)); f4395(e_38194, Value(t71190), Value(t71191), Value(0.9), Value(1.95), (D11_38199 + 0.16), (D11_38199 + 0.16), t71192, get(K2_37882, NM(1573), SITE(43855)), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t71193 = (num(get(q2_38193, NM(477), SITE(43856))) - 0.72); double t71194 = (num(get(q2_38193, NM(477), SITE(43857))) - 0.28); Value t71195 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4395(e_38194, Value(t71193), Value(t71194), Value(1.25), Value(1.72), (D11_38199 + 0.18), (D11_38199 + 0.18), t71195, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
for (Walk t71196(listed({Value(0.35), Value(0.75)})); t71196.next();) { Value o_38208 = t71196.now();
(void)({ double t71197 = (num(add(get(q2_38193, NM(477), SITE(43858)), o_38208)) - 0.1); Value t71198 = add(add(get(q2_38193, NM(477), SITE(43859)), o_38208), Value(0.1)); Value t71199 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4395(e_38194, Value(t71197), t71198, Value(0.55), Value(1.2), (D11_38199 + 0.16), (D11_38199 + 0.16), t71199, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
}
}
}
(void)({ Value t71200 = (green5_38200 ? get(K2_37882, NM(653), SITE(43860)) : get(K2_37882, NM(1574), SITE(43861))); Value t71201 = (green5_38200 ? G.GREEN7_4351 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4417(q2_38193, 2.66, (green5_38200 ? 0.62 : 0.5), t71200, t71201, G.WHITE27_4352, L5_37876, C7_37883, sc_37875, out10_37877); });
(void)({ const Value t71202 = get(out10_37877, NM(197), SITE(43862)); ({ const Value t71203[] = {made(SHAPE(678), {f4386(p_38196, Value(({ Value t71204 = f4387(p_38196, e_38194); (num(t71204) - (num(e_38194) * 0.35)); })), Value(2.5), out10_37877), Value((green5_38200 ? 2.4 : 1.9)), (green5_38200 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71202, NM(2), SITE(43863), t71203, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71205 = (num(get(q2_38193, NM(477), SITE(43864))) - 0.5); Value t71206 = add(get(q2_38193, NM(477), SITE(43865)), Value(0.5)); Value t71207 = f4388(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37887); f4395(e_38194, Value(t71205), t71206, Value(0.75), Value(1.75), 0.14, 0.14, t71207, f4388(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37887), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
(void)({ double t71208 = (num(get(q2_38193, NM(477), SITE(43866))) - 0.4); Value t71209 = add(get(q2_38193, NM(477), SITE(43867)), Value(0.4)); Value t71210 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4395(e_38194, Value(t71208), t71209, Value(1.22), Value(1.32), 0.16, 0.16, t71210, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
for (Walk t71211(listed({f4385(Value((num(get(q2_38193, NM(477), SITE(43868))) - 0.5)), C7_37883, sc_37875, out10_37877), f4385(add(get(q2_38193, NM(477), SITE(43869)), Value(0.5)), C7_37883, sc_37875, out10_37877)})); t71211.next();) { Value f3_38209 = t71211.now();
(void)({ const Value t71212 = L5_37876; ({ const Value t71213[] = {f4386(f3_38209, f4387(f3_38209, e_38194), Value(0.75), out10_37877), f4386(f3_38209, Value(({ Value t71214 = f4387(f3_38209, e_38194); (num(t71214) - (num(e_38194) * 0.14)); })), Value(0.75), out10_37877), f4386(f3_38209, Value(({ Value t71215 = f4387(f3_38209, e_38194); (num(t71215) - (num(e_38194) * 0.14)); })), Value(1.75), out10_37877), f4386(f3_38209, f4387(f3_38209, e_38194), Value(1.75), out10_37877), f4388(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37887), Value(18.0)}; invoke(t71212, NM(1749), SITE(43870), t71213, uint32_t(6)); }); });
}
if (truthy(get(K2_37882, NM(133), SITE(43871)))) {
{
(void)({ double t71216 = (num(get(q2_38193, NM(477), SITE(43872))) - 0.09); Value t71217 = add(get(q2_38193, NM(477), SITE(43873)), Value(0.09)); Value t71218 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4395(e_38194, Value(t71216), t71217, Value(1.86), Value(2.04), 0.2, 0.2, t71218, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37876, C7_37883, sc_37875, out10_37877, t_37878, K2_37882); });
Value f3_38210 = f4385(Value((num(get(q2_38193, NM(477), SITE(43874))) - 0.1)), C7_37883, sc_37875, out10_37877); double o_38211 = ({ Value t71219 = f4387(f3_38210, e_38194); (num(t71219) - (num(e_38194) * 0.12)); });
(void)({ const Value t71220 = L5_37876; ({ const Value t71221[] = {f4386(f3_38210, Value((o_38211 - 0.09)), Value(1.86), out10_37877), f4386(f3_38210, Value((o_38211 + 0.09)), Value(1.86), out10_37877), f4386(f3_38210, Value((o_38211 + 0.09)), Value(2.04), out10_37877), f4386(f3_38210, Value((o_38211 - 0.09)), Value(2.04), out10_37877), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71220, NM(1749), SITE(43875), t71221, uint32_t(6)); }); });
(void)({ const Value t71222 = get(out10_37877, NM(197), SITE(43876)); ({ const Value t71223[] = {made(SHAPE(678), {f4386(p_38196, Value(({ Value t71224 = f4387(p_38196, e_38194); (num(t71224) - (num(e_38194) * 0.22)); })), Value(1.95), out10_37877), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71222, NM(2), SITE(43877), t71223, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37882, NM(54), SITE(43878)))) {
{ double n3_38212 = std::ceil((({ double t71226 = (a2_37880 - num(get(t_37878, NM(103), SITE(43879)))); (t71226 / num(get(K2_37882, NM(54), SITE(43880)))); }) - 0.5));
for (; less(add(({ Value t71228 = get(t_37878, NM(103), SITE(43881)); add(t71228, Value(({ double t71227 = (n3_38212 + 0.5); (t71227 * num(get(K2_37882, NM(54), SITE(43882)))); }))); }), Value(4.0)), Value(b_37881), 0); (n3_38212 = (n3_38212 + 1.0))) {
{
Value s2_38213 = ({ Value t71230 = get(t_37878, NM(103), SITE(43883)); add(t71230, Value(({ double t71229 = (n3_38212 + 0.5); (t71229 * num(get(K2_37882, NM(54), SITE(43884)))); }))); });
if ((less(s2_38213, Value(a2_37880), 0) || ({ Value t71231 = add(s2_38213, Value(40.0)); less(t71231, get(t_37878, NM(101), SITE(43885)), 1); }))) {
continue;
}
Value p_38214 = f4385(s2_38213, C7_37883, sc_37875, out10_37877); Value q2_38215 = f4385(add(s2_38213, Value(3.8)), C7_37883, sc_37875, out10_37877); double y_38216 = 4.88; double R6_38217 = 0.44; double E2_38218 = 14.0;
for (Walk t71232((truthy(get(K2_37882, NM(34), SITE(43886))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71232.next();) { Value r4_38224 = t71232.now();
{
Value o_38225 = add(Value(f4413(p_38214)), r4_38224); Value o1_38226 = add(Value(f4413(q2_38215)), r4_38224);
{ double i_38227 = 0.0;
for (; (i_38227 < E2_38218); (i_38227 = (i_38227 + 1.0))) {
{
double up6_38228 = (0.5 + (0.5 * (-std::sin(((((i_38227 + 0.5) / E2_38218) * 2.0) * M_PI))))); Value c2_38229 = f4388(({ const Value t71234[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38228)))}; call(G.dim9_4349, undefined, t71234, uint32_t(2)); }), tint4_37887);
(void)({ const Value t71235 = L5_37876; ({ const Value t71236[] = {f4420(p_38214, o_38225, i_38227, R6_38217, E2_38218, y_38216, out10_37877), f4420(q2_38215, o1_38226, i_38227, R6_38217, E2_38218, y_38216, out10_37877), f4420(q2_38215, o1_38226, (i_38227 + 1.0), R6_38217, E2_38218, y_38216, out10_37877), f4420(p_38214, o_38225, (i_38227 + 1.0), R6_38217, E2_38218, y_38216, out10_37877), c2_38229, Value(18.0)}; invoke(t71235, NM(1749), SITE(43887), t71236, uint32_t(6)); }); });
for (Walk t71237(listed({listed({p_38214, o_38225}), listed({q2_38215, o1_38226})})); t71237.next();) { const Value t71238 = listOf(t71237.now()); Value f3_38230 = element(t71238, 0.0); Value x_38231 = element(t71238, 1.0);
{
(void)({ const Value t71239 = L5_37876; ({ const Value t71240[] = {f4420(f3_38230, x_38231, i_38227, R6_38217, E2_38218, y_38216, out10_37877), f4420(f3_38230, x_38231, (i_38227 + 1.0), R6_38217, E2_38218, y_38216, out10_37877), f4420(f3_38230, x_38231, (i_38227 + 1.0), (R6_38217 * 0.8), E2_38218, y_38216, out10_37877), f4420(f3_38230, x_38231, i_38227, (R6_38217 * 0.8), E2_38218, y_38216, out10_37877), f4388(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37887), Value(18.0)}; invoke(t71239, NM(1749), SITE(43888), t71240, uint32_t(6)); }); });
(void)({ const Value t71241 = L5_37876; ({ const Value t71242[] = {f4420(f3_38230, x_38231, i_38227, (R6_38217 * 0.8), E2_38218, y_38216, out10_37877), f4420(f3_38230, x_38231, (i_38227 + 1.0), (R6_38217 * 0.8), E2_38218, y_38216, out10_37877), f4386(f3_38230, x_38231, Value(y_38216), out10_37877), f4386(f3_38230, x_38231, Value(y_38216), out10_37877), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71241, NM(1749), SITE(43889), t71242, uint32_t(6)); }); });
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
// X 132349
double f4430(double y_38292, double lean6_38264, double hip_38261) { 
return ((lean6_38264 * (y_38292 - hip_38261)) / 0.8);
}
// plate6 134607
Value f4468(Value X_38551, Value l_38552, Value o_38553, Value w_38554, Value out10_38432) { 
Value c2_38555 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t71863 = listed({listed({Value((num(X_38551) - 0.12)), Value((num(o_38553) - 0.1))}), listed({add(add(X_38551, l_38552), Value(0.1)), Value((num(o_38553) - 0.08))}), listed({add(add(X_38551, l_38552), Value(0.08)), add(add(o_38553, w_38554), Value(0.1))}), listed({Value((num(X_38551) - 0.1)), add(add(o_38553, w_38554), Value(0.08))})}); f4458(t71863, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_38432); });
(void)f4458(listed({listed({X_38551, o_38553}), listed({add(X_38551, l_38552), add(o_38553, Value(0.05))}), listed({Value((num(add(X_38551, l_38552)) - 0.05)), add(o_38553, w_38554)}), listed({add(X_38551, Value(0.04)), Value((num(add(o_38553, w_38554)) - 0.04))})}), c2_38555, 4.0, undefined, out10_38432);
(void)({ Value t71864 = listed({add(X_38551, Value((num(l_38552) * 0.48))), o_38553}); Value t71865 = listed({add(X_38551, Value((num(l_38552) * 0.5))), add(o_38553, w_38554)}); f4459(t71864, t71865, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_38432); });
(void)({ Value t71866 = listed({add(X_38551, Value((num(l_38552) * 0.5))), add(o_38553, Value((num(w_38554) * 0.4)))}); Value t71867 = listed({add(X_38551, Value((num(l_38552) * 0.8))), add(o_38553, Value((num(w_38554) * 0.62)))}); f4459(t71866, t71867, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38432); });
(void)({ Value t71868 = listed({add(X_38551, Value((num(l_38552) * 0.8))), add(o_38553, Value((num(w_38554) * 0.62)))}); Value t71869 = listed({add(X_38551, l_38552), add(o_38553, Value((num(w_38554) * 0.55)))}); f4459(t71868, t71869, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_38432); });
(void)({ Value t71870 = listed({listed({add(X_38551, Value((num(l_38552) * 0.1))), add(o_38553, Value((num(w_38554) * 0.2)))}), listed({add(X_38551, Value((num(l_38552) * 0.34))), add(o_38553, Value((num(w_38554) * 0.16)))}), listed({add(X_38551, Value((num(l_38552) * 0.3))), add(o_38553, Value((num(w_38554) * 0.6)))}), listed({add(X_38551, Value((num(l_38552) * 0.14))), add(o_38553, Value((num(w_38554) * 0.5)))})}); f4458(t71870, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_38432); });
return undefined;
}
// oo 134669
double f4474(Value X_38615) { 
return ({ double t71911 = ({ double t71910 = ((-1.85) + (0.17 * std::sin(((num(X_38615) / 4.1) + 1.0)))); (t71910 + (0.08 * std::sin((num(X_38615) / 1.7)))); }); (t71911 + (less(X_38615, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38615) - 78.0), 2.0)) : 0.0)); });
}
// function 134710
Value w4482(const Call& c) { (void)c;   const Value out10_38432 = c.fn->held_()[0];  Value i_38654 = c[0]; Value X_38655 = c[1]; 
if ((less(X_38655, Value(6.0), 0) && less(X_38655, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t71955(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t71955.next();) { const Value t71956 = listOf(t71955.now()); Value o_38656 = element(t71956, 0.0); Value g_38657 = element(t71956, 1.0);
{
Value c2_38658 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_38659 = add(X_38655, Value(9.0));
(void)({ const Value t71957 = out10_38432; ({ const Value t71958[] = {made(SHAPE(682), {listed({listed({x_38659, Value((num(o_38656) - 0.09))}), listed({add(x_38659, Value(1.9)), Value((num(o_38656) - 0.09))}), listed({add(x_38659, Value(1.9)), add(o_38656, Value(0.09))}), listed({x_38659, add(o_38656, Value(0.09))})}), c2_38658})}; invoke(t71957, NM(2), SITE(44163), t71958, uint32_t(1)); }); });
(void)({ const Value t71959 = out10_38432; ({ const Value t71960[] = {made(SHAPE(682), {listed({listed({add(x_38659, Value(1.9)), Value((num(o_38656) - 0.32))}), listed({add(x_38659, Value(3.0)), o_38656}), listed({add(x_38659, Value(3.0)), o_38656}), listed({add(x_38659, Value(1.9)), add(o_38656, Value(0.32))})}), c2_38658})}; invoke(t71959, NM(2), SITE(44164), t71960, uint32_t(1)); }); });
(void)({ g_38657; undefined; });
}
}
return undefined;
}
// function 134745
Value w4485(const Call& c) { (void)c;   const Value out10_38432 = c.fn->held_()[0]; const Value L5_38433 = c.fn->held_()[1]; const Value R6_38434 = c.fn->held_()[2];  Value i_38679 = c[0]; Value X_38680 = c[1]; Value h4_38681 = c[2]; 
if (less(({ const Value t71984[] = {Value(0.0)}; call(h4_38681, undefined, t71984, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71985 = out10_38432; ({ const Value t71986[] = {made(SHAPE(684), {listed({listed({X_38680, add(L5_38433, Value(0.5))}), listed({add(X_38680, Value(1.0)), Value((-2.0))}), listed({add(X_38680, Value(0.4)), R6_38434})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t71985, NM(2), SITE(44167), t71986, uint32_t(1)); }); });
}
return undefined;
}
// cut3 134865
Value f4508(Value s2_38790, Value p_38778) { Globals& G = *now_; 
Value lo_38791 = Value(1000000000.0); Value hi_38792 = Value((-1000000000.0));
{ double i_38793 = 0.0;
for (; ({ double t72191 = i_38793; less(Value(t72191), lengthOf(p_38778, SITE(44277)), 0); }); (i_38793 = (i_38793 + 1.0))) {
{
Value q2_38794 = element(p_38778, i_38793); Value r4_38795 = element(p_38778, ({ double t72192 = (i_38793 + 1.0); Jmod(t72192, num(lengthOf(p_38778, SITE(44278)))); })); double d_38796 = ({ Value t72193 = element(r4_38795, 0.0); (num(t72193) - num(element(q2_38794, 0.0))); });
if ((std::fabs(d_38796) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38794, 0.0)) - num(s2_38790))) < 0.002)) {
{
(void)(lo_38791 = ({ const Value t72194[] = {lo_38791, element(q2_38794, 1.0), element(r4_38795, 1.0)}; call(G.min10_4405, undefined, t72194, uint32_t(3)); }));
(void)(hi_38792 = ({ const Value t72195[] = {hi_38792, element(q2_38794, 1.0), element(r4_38795, 1.0)}; call(G.max10_4406, undefined, t72195, uint32_t(3)); }));
}
}
continue;
}
}
double u_38797 = ((num(s2_38790) - num(element(q2_38794, 0.0))) / d_38796);
if (((u_38797 < (-0.000001)) || (u_38797 > (1.0 + 0.000001)))) {
continue;
}
Value o_38798 = ({ Value t72197 = element(q2_38794, 1.0); add(t72197, Value((({ Value t72196 = element(r4_38795, 1.0); (num(t72196) - num(element(q2_38794, 1.0))); }) * u_38797))); });
(void)(lo_38791 = ({ const Value t72198[] = {lo_38791, o_38798}; call(G.min10_4405, undefined, t72198, uint32_t(2)); }));
(void)(hi_38792 = ({ const Value t72199[] = {hi_38792, o_38798}; call(G.max10_4406, undefined, t72199, uint32_t(2)); }));
}
} }
return (({ Value t72200 = hi_38792; less(t72200, lo_38791, 3); }) ? listed({lo_38791, hi_38792}) : null);
}
// function 137576
Value w4614(const Call& c) { (void)c;   const Value st6_39603 = c.fn->held_()[0];  Value y_39625 = c[0]; Value i_39626 = c[1]; 
return Value((num(y_39625) - num(element(st6_39603, i_39626))));
}
// function 137632
Value w4628(const Call& c) { (void)c;     Value y_39698 = c[0]; Value i_39699 = c[1]; Value l_39700 = c[2]; 
return Value((!truthy(i_39699) || ((num(y_39698) - num(element(l_39700, (num(i_39699) - 1.0)))) > 0.12)));
}
// lit8 137711
Value f4652(Value q2_39824, Value card5_39628, Value tone3_39630) { Globals& G = *now_; 
return ({ const Value t74130[] = {q2_39824, card5_39628, tone3_39630}; call(G.lamplit_4521, undefined, t74130, uint32_t(3)); });
}
// up6 138309
Value f4746(Value s2_40384, Value lots_40355, Value drawn2_40347, Value ground8_40346, Value off3_40345, Value sg_40349, Value M7_40350, Value cols3_40351, Value sc_40341, Value out10_40343) { 
Value u_40385 = s2_40384;
while (truthy(get(u_40385, NM(176), SITE(46441)))) {
(void)(u_40385 = get(u_40385, NM(176), SITE(46442)));
}
return f4744(Value((num(({ Value t74861 = get(u_40385, NM(321), SITE(46443)); add(t74861, get(u_40385, NM(322), SITE(46444))); })) / 2.0)), lots_40355, drawn2_40347, ground8_40346, off3_40345, sg_40349, M7_40350, cols3_40351, sc_40341, out10_40343);
}
// quad2 139811
Value f4862(double X0_41109, double X1_41110, Value o0_41111, Value o1_41112, double y02_41113, double y12_41114, Value q2_41115, Value d0_41116, Value d1_41117, Value H7_41085, Value mid6_41094, double ca_41092, double sa_41093) { if (missing(d1_41117)) d1_41117 = d0_41116; 
return ({ const Value t76334 = H7_41085; ({ const Value t76335[] = {f4859(X0_41109, o0_41111, y02_41113, d0_41116, mid6_41094, ca_41092, sa_41093), f4859(X0_41109, o1_41112, y02_41113, d0_41116, mid6_41094, ca_41092, sa_41093), f4859(X1_41110, o1_41112, y12_41114, d1_41117, mid6_41094, ca_41092, sa_41093), f4859(X1_41110, o0_41111, y12_41114, d1_41117, mid6_41094, ca_41092, sa_41093), q2_41115, Value(3.0)}; invoke(t76334, NM(1749), SITE(47397), t76335, uint32_t(6)); }); });
}
// W9 140622
Value f4985(Value p_41934, Value z_41935, Value S03_41878) { 
return listed({Value((num(({ double t77584 = Jmod(num(S03_41878), 4000.0); add(Value(t77584), get(p_41934, NM(103), SITE(48233))); })) - num(S03_41878))), z_41935});
}
// find2 143778
Value f4999(Value y_42041, double dir_42042, Value from4_42020, Value len3_42019, Value corner5_42024, Value turn8_42028, Value W9_42016, double reach9_42027, Value X_42017) { Globals& G = *now_; 
Value z0_42043 = ((dir_42042 > 0.0) ? from4_42020 : len3_42019);
double q2_42044 = 0.0;
if (((!truthy(corner5_42024) || (dir_42042 < 0.0)) || !truthy(({ const Value t77639[] = {corner5_42024, y_42041}; call(G.round12_4748, undefined, t77639, uint32_t(2)); })))) {
{
Value l_42045 = element(turn8_42028, ((dir_42042 > 0.0) ? 0.0 : 1.0)); Value w_42046 = ({ const Value t77640[] = {y_42041}; call(W9_42016, undefined, t77640, uint32_t(1)); });
{ double i_42047 = (num(lengthOf(l_42045, SITE(48260))) - 1.0);
for (; (i_42047 >= 0.0); (i_42047 = (i_42047 - 1.0))) {
if (((num(w_42046) * num(element(l_42045, i_42047))) > 0.43)) {
return add(z0_42043, Value(((dir_42042 * (i_42047 + 1.0)) / 2.0)));
}
} }
return z0_42043;
}
}
{ double d_42048 = 0.0;
for (; (d_42048 < reach9_42027); (void)(d_42048 = (d_42048 + 0.5))) {
if ((std::fabs(({ Value t77645 = ({ const Value t77643[] = {y_42041, add(z0_42043, Value((dir_42042 * (d_42048 + 0.5))))}; call(X_42017, undefined, t77643, uint32_t(2)); }); (num(t77645) - num(({ const Value t77644[] = {y_42041, add(z0_42043, Value((dir_42042 * d_42048)))}; call(X_42017, undefined, t77644, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42044 = (d_42048 + 0.5));
}
} }
return add(z0_42043, Value((dir_42042 * q2_42044)));
}
// prof 144435
Value f5119(Value z_42737, Value O2_42671, Value len3_42430, Box* topH_42467, Value base11_42675, Value E2_42415, Box* hem_42681, Value roof6_42676, Value bay4_42677) { Globals& G = *now_; 
const Value t79246 = listOf(({ const Value t79243 = O2_42671; ({ const Value t79244[] = {({ const Value t79245[] = {z_42737, Value(1.0), Value((num(len3_42430) - 1.0))}; call(G.clamp4_264, undefined, t79245, uint32_t(3)); })}; invoke(t79243, NM(81), SITE(49218), t79244, uint32_t(1)); }); })); Value t_42738 = element(t79246, 0.0); Value b_42739 = element(t79246, 1.0);
(void)(t_42738 = ({ const Value t79251 = ({ Value t79248; t79248 = ({ const Value t79249 = topH_42467->v; if (t79249.none()) goto L79247; ({ const Value t79250[] = {z_42737}; call(t79249, undefined, t79250, uint32_t(1)); }); }); L79247: t79248; }); !t79251.none() ? t79251 : t_42738; }));
(void)(b_42739 = Value(Jmax(num(base11_42675), ({ Value t79252 = b_42739; Jmin(num(t79252), (num(t_42738) - 6.0)); }))));
if (truthy(({ const Value t79255 = get(E2_42415, NM(889), SITE(49219)); !truthy(t79255) ? t79255 : Value(less(z_42737, element(({ const Value t79253 = get(E2_42415, NM(889), SITE(49220)); ({ const Value t79254[] = {Value((-1.0))}; invoke(t79253, NM(81), SITE(49221), t79254, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42739 = Value(({ double t79257 = (num(t_42738) - 6.0); Jmin(t79257, num(({ const Value t79256[] = {get(E2_42415, NM(889), SITE(49222)), z_42737}; call(G.line6_4752, undefined, t79256, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79258 = hem_42681->v; !truthy(t79258) ? t79258 : Value(less(z_42737, add(element(hem_42681->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42739 = ({ const Value t79259[] = {Value(({ Value t79260 = b_42739; Jmin(num(t79260), num(element(hem_42681->v, 1.0))); })), b_42739, ({ const Value t79261[] = {Value(((num(z_42737) - num(element(hem_42681->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79261, uint32_t(1)); })}; call(G.mix3_265, undefined, t79259, uint32_t(3)); }));
}
}
(void)(t_42738 = Value(Jmin(({ Value t79262 = t_42738; Jmax(num(t79262), num(add(b_42739, Value(5.0)))); }), num(roof6_42676))));
if (truthy(({ const Value t79265 = get(E2_42415, NM(1244), SITE(49223)); !truthy(t79265) ? t79265 : Value(less(z_42737, element(({ const Value t79263 = get(E2_42415, NM(1244), SITE(49224)); ({ const Value t79264[] = {Value((-1.0))}; invoke(t79263, NM(81), SITE(49225), t79264, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42738 = Value(({ Value t79268 = t_42738; Jmin(num(t79268), ({ Value t79267 = add(b_42739, Value(5.0)); Jmax(num(t79267), num(({ const Value t79266[] = {get(E2_42415, NM(1244), SITE(49226)), z_42737}; call(G.line6_4752, undefined, t79266, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79270 = ({ const Value t79269 = get(E2_42415, NM(191), SITE(49227)); !truthy(t79269) ? t79269 : Value(less(z_42737, element(get(E2_42415, NM(191), SITE(49228)), 0.0), 1)); }); !truthy(t79270) ? t79270 : Value(less(z_42737, element(get(E2_42415, NM(191), SITE(49229)), 1.0), 0)); }))) {
(void)(t_42738 = Value(({ Value t79271 = t_42738; Jmax(num(t79271), num(element(get(E2_42415, NM(191), SITE(49230)), 2.0))); })));
}
if (truthy(({ const Value t79273 = ({ const Value t79272 = bay4_42677; !truthy(t79272) ? t79272 : Value(less(z_42737, element(bay4_42677, 0.0), 1)); }); !truthy(t79273) ? t79273 : Value(less(z_42737, element(bay4_42677, 1.0), 0)); }))) {
(void)(t_42738 = Value(({ Value t79274 = t_42738; Jmin(num(t79274), num(get(get(E2_42415, NM(1955), SITE(49231)), NM(13), SITE(49232)))); })));
}
return listed({t_42738, b_42739});
}
// function 144564
Value w5156(const Call& c) { (void)c;     Value p_42871 = c[0]; 
return element(get(p_42871, NM(124), SITE(49349)), 1.0);
}
// leaf4 144747
Value f5200(Value z_43129, double x02_43130, double x12_43131, double y02_43132, Value y12_43133, Value r4_43134, Value put7_42472, double tw_42434, double kE_42436, double S44_42424, double sideY_42433, double th2_42435, double TT_42426, Value V5_42471, Value len3_42430) { 
Value q2_43135 = listed({listed({Value(x02_43130), Value(y02_43132), z_43129}), listed({Value(x12_43131), Value(y02_43132), z_43129}), listed({Value(x12_43131), y12_43133, z_43129}), listed({Value(x02_43130), y12_43133, z_43129})});
for (Walk t79659(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t79659.next();) { Value i_43136 = t79659.now();
(void)({ Value t79661 = element(q2_43135, i_43136); Value t79662 = ({ Value t79660 = (truthy(r4_43134) ? Value((-num(element(element(q2_43135, i_43136), 0.0)))) : element(element(q2_43135, i_43136), 0.0)); f5106(t79660, element(element(q2_43135, i_43136), 1.0), r4_43134, tw_42434, kE_42436, S44_42424, sideY_42433, th2_42435, TT_42426); }); double t79663 = (truthy(r4_43134) ? 2.0 : 1.0); f5107(t79661, t79662, Value(0.25), Value(t79663), listed({Value(0.0), Value(0.0), Value((truthy(r4_43134) ? 1.0 : (-1.0)))}), V5_42471, len3_42430); });
}
return undefined;
}
// N36 144911
Value f5228(Value n3_43361) { 
return listed({element(n3_43361, 2.0), element(n3_43361, 1.0), element(n3_43361, 0.0)});
}
Value w5228(const Call& c) { (void)c;  return Value(f5228(c[0])); }
// function 144986
Value w5255(const Call& c) { (void)c;     Value q2_43468 = c[0]; 
return Value(equal(get(q2_43468, NM(83), SITE(49466)), TX(144)));
}
// at19 145216
Value f5262(double u_43490, double v_43491, double S44_43487, double C7_43488) { 
return glue({({ const Value t79901 = Value(((30.0 + (S44_43487 * u_43490)) + (C7_43488 * v_43491))); ({ const Value t79902[] = {Value(1.0)}; invoke(t79901, NM(437), SITE(49499), t79902, uint32_t(1)); }); }), TX(1), ({ const Value t79903 = Value((((-13.0) + (C7_43488 * u_43490)) - (S44_43487 * v_43491))); ({ const Value t79904[] = {Value(1.0)}; invoke(t79903, NM(437), SITE(49500), t79904, uint32_t(1)); }); })});
}
// function 146137
Value w5284(const Call& c) { (void)c;   const Value b_43582 = c.fn->held_()[0]; const Value a2_43581 = c.fn->held_()[1];  Value h4_43589 = c[0]; 
return Value(((!equal(get(h4_43589, NM(83), SITE(49592)), TX(1992)) && less(get(h4_43589, NM(60), SITE(49593)), b_43582, 0)) && less(get(h4_43589, NM(129), SITE(49594)), a2_43581, 1)));
}
// function 147482
Value w5303(const Call& c) { (void)c;   const Value k_43747 = c.fn->held_()[0];  Value v_43777 = c[0]; Value i_43778 = c[1]; 
return Value(({ double t80312 = (({ double t80311 = ({ double t80310 = (num(v_43777) * 0.87); (t80310 * (0.36 + (0.64 * num(get(k_43747, NM(193), SITE(49763)))))); }); (t80311 / num(element(get(k_43747, NM(168), SITE(49764)), i_43778))); }) + 1.0); (t80312 - (0.87 * (0.36 + (0.64 * num(get(k_43747, NM(193), SITE(49765))))))); }));
}
// stride2 151198
Value f5350(Value p_44210, Value amp_44211, Value run9_44212, Value o_44213) { Globals& G = *now_; 
double L5_44214 = ((truthy(run9_44212) ? G.RUNLONG_5036 : G.LONG8_5035) * num(amp_44211));
(void)({ const Value t81281 = (truthy(run9_44212) ? Value((0.855 - (0.03 * std::cos(({ double t81278 = ((num(p_44210) - 0.14) * 2.0); (t81278 * G.TAU63_5008); }))))) : ({ const Value t81279[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81280 = ((num(p_44210) - 0.3) * 2.0); (t81280 * G.TAU63_5008); }))))), Value(Jmin(1.0, num(amp_44211)))}; call(G.mix12_5014, undefined, t81279, uint32_t(3)); })); put(o_44213, Value(0.0), t81281); t81281; });
{ double s2_44215 = 0.0;
for (; (s2_44215 < 2.0); (s2_44215 = (s2_44215 + 1.0))) {
{
Value c2_44216 = add(p_44210, Value((s2_44215 * 0.5))); double b_44217 = (3.0 + (s2_44215 * 3.0));
(void)f5348(c2_44216, Value(L5_44214), amp_44211, run9_44212);
(void)({ const Value t81283 = element(G._f_5047, 0.0); put(o_44213, Value(b_44217), t81283); t81283; });
(void)({ const Value t81284 = element(G._f_5047, 1.0); put(o_44213, Value((b_44217 + 1.0)), t81284); t81284; });
(void)({ const Value t81285 = element(G._f_5047, 2.0); put(o_44213, Value((b_44217 + 2.0)), t81285); t81285; });
double w_44218 = std::cos(({ Value t81286 = add(c2_44216, Value(0.53)); (num(t81286) * G.TAU63_5008); })); double ua_44219 = ({ double t81287 = (truthy(run9_44212) ? (5.0 + (34.0 * w_44218)) : ((-4.0) + ((17.0 * w_44218) * num(amp_44211)))); (t81287 * G.D6_5009); }); double el2_44220 = ({ double t81288 = (truthy(run9_44212) ? (88.0 + (14.0 * w_44218)) : (20.0 + ((11.0 * w_44218) * num(amp_44211)))); (t81288 * G.D6_5009); }); double h4_44221 = (9.0 + (s2_44215 * 2.0));
(void)({ const double t81290 = ({ double t81289 = (G.UA_5029 * std::sin(ua_44219)); (t81289 + (G.FA_5030 * std::sin((ua_44219 + el2_44220)))); }); put(o_44213, Value(h4_44221), Value(t81290)); t81290; });
(void)({ const double t81292 = ({ double t81291 = ((-G.UA_5029) * std::cos(ua_44219)); (t81291 - (G.FA_5030 * std::cos((ua_44219 + el2_44220)))); }); put(o_44213, Value((h4_44221 + 1.0)), Value(t81292)); t81292; });
}
} }
(void)({ const double t81294 = ({ double t81293 = (truthy(run9_44212) ? 12.0 : 2.5); (t81293 * G.D6_5009); }); put(o_44213, Value(1.0), Value(t81294)); t81294; });
(void)({ const double t81295 = 0.0; put(o_44213, Value(2.0), Value(t81295)); t81295; });
return undefined;
}
Value w5350(const Call& c) { (void)c;  return Value(f5350(c[0], c[1], c[2], c[3])); }
// function 154323
Value w5367(const Call& c) { (void)c;   const Value x_44359 = c.fn->held_()[0]; const Value P15_44374 = c.fn->held_()[1];  Value p_44391 = c[0]; Value n4_44392 = c[1]; 
return ({ const Value t81712 = x_44359; const Value t81713 = element(t81712, (truthy(n4_44392) ? TX(257) : TX(258))); ({ Arr* t81714 = array(1); spread(t81714, ({ Arr* t81715 = array(1); spread(t81715, p_44391); const Value t81715r = call(P15_44374, undefined, t81715->a, uint32_t(t81715->n)); keep(t81715); t81715r; })); const Value t81714r = call(t81713, t81712, t81714->a, uint32_t(t81714->n)); keep(t81714); t81714r; }); });
}
// function 154359
Value w5373(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44409 = c.fn->held_()[0]; const Value g_44411 = c.fn->held_()[1]; const Value s2_44410 = c.fn->held_()[2]; const Value pale2_44413 = c.fn->held_()[3]; const Value x_44401 = c.fn->held_()[4]; const Value k_44403 = c.fn->held_()[5]; const Value cx_44404 = c.fn->held_()[6]; const Value cy_44405 = c.fn->held_()[7];  const Value t81762 = listOf(c[0]); Value X_44417 = element(t81762, 0.0); Value Y_44418 = element(t81762, 1.0); Value big4_44419 = element(t81762, 2.0); Value n3_44420 = c[1]; 
double N8_44421 = 11.0; double L5_44422 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44409)))) * num(big4_44419)) * num(g_44411)); Value ray_44423 = Value(array());
{ double i_44424 = 0.0;
for (; (i_44424 < N8_44421); (i_44424 = (i_44424 + 1.0))) {
{
double a2_44425 = ({ double t81768 = (({ double t81767 = i_44424; (t81767 + (0.7 * num(({ const Value t81764[] = {Value(({ double t81766 = ({ double t81765 = i_44424; (t81765 + (num(n3_44420) * 31.0)); }); (t81766 + (num(element(s2_44410, 5.0)) * 9.0)); }))}; call(G.rand_5092, undefined, t81764, uint32_t(1)); })))); }) / N8_44421); (t81768 * G.TAU64_5089); }); double l_44426 = (L5_44422 * (0.45 + (0.75 * num(({ const Value t81769[] = {Value(({ double t81771 = ({ double t81770 = (i_44424 * 3.0); (t81770 + (num(n3_44420) * 17.0)); }); (t81771 + (num(element(s2_44410, 4.0)) * 9.0)); }))}; call(G.rand_5092, undefined, t81769, uint32_t(1)); }))))); Value pts3_44427 = listed({listed({X_44417, Y_44418})});
{ double q2_44428 = 1.0;
for (; (q2_44428 < 5.0); (q2_44428 = (q2_44428 + 1.0))) {
(void)({ const Value t81773 = pts3_44427; ({ const Value t81774[] = {listed({add(X_44417, Value((({ double t81777 = (std::cos((a2_44425 + ((num(({ const Value t81775[] = {add(Value(({ double t81776 = (i_44424 * 7.0); (t81776 + q2_44428); })), n3_44420)}; call(G.rand_5092, undefined, t81775, uint32_t(1)); })) - 0.5) * 0.28))) * l_44426); (t81777 * q2_44428); }) / 4.0))), add(Y_44418, Value((({ double t81780 = (std::sin((a2_44425 + ((num(({ const Value t81778[] = {add(Value(({ double t81779 = (i_44424 * 9.0); (t81779 + q2_44428); })), n3_44420)}; call(G.rand_5092, undefined, t81778, uint32_t(1)); })) - 0.5) * 0.28))) * l_44426); (t81780 * q2_44428); }) / 4.0)))})}; invoke(t81773, NM(2), SITE(50806), t81774, uint32_t(1)); }); });
} }
(void)({ const Value t81781 = ray_44423; ({ const Value t81782[] = {pts3_44427}; invoke(t81781, NM(2), SITE(50807), t81782, uint32_t(1)); }); });
}
} }
for (Walk t81783(listed({listed({Value(0.12), TX(2789), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44413, TX(1), add(pale2_44413, Value(6.0)), TX(1), add(pale2_44413, Value(10.0)), TX(2790)}), Value(0.13)})})); t81783.next();) { const Value t81784 = listOf(t81783.now()); Value o_44429 = element(t81784, 0.0); Value c2_44430 = element(t81784, 1.0); Value W9_44431 = element(t81784, 2.0);
{
(void)({ const Value t81785 = c2_44430; set(x_44401, NM(289), t81785, SITE(50808)); t81785; });
(void)({ const double t81786 = Jmax(0.6, (num(W9_44431) * num(k_44403))); set(x_44401, NM(290), Value(t81786), SITE(50809)); t81786; });
(void)({ const Value t81787 = x_44401; invoke(t81787, NM(119), SITE(50810), nullptr, uint32_t(0)); });
for (Walk t81788(ray_44423); t81788.next();) { Value r4_44432 = t81788.now();
(void)({ const Value t81789 = r4_44432; ({ const Value t81790[] = {Value(function(w5374, "", 2, {x_44401, o_44429, cx_44404, k_44403, cy_44405}, 2))}; invoke(t81789, NM(21), SITE(50811), t81790, uint32_t(1)); }); });
}
{ double q2_44436 = 1.0;
for (; (q2_44436 < 4.0); (q2_44436 = (q2_44436 + 1.0))) {
{ double i_44437 = 0.0;
for (; (i_44437 < N8_44421); (i_44437 = (i_44437 + 1.0))) {
if (less(({ const Value t81793[] = {add(Value(({ double t81794 = (i_44437 * 13.0); (t81794 + (q2_44436 * 5.0)); })), n3_44420)}; call(G.rand_5092, undefined, t81793, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44438 = ({ Value t81795 = element(ray_44423, i_44437); element(t81795, q2_44436); }); Value b_44439 = ({ Value t81796 = element(ray_44423, Jmod((i_44437 + 1.0), N8_44421)); element(t81796, q2_44436); });
(void)({ const Value t81797 = x_44401; ({ Arr* t81798 = array(1); spread(t81798, ({ Value t81799 = add(element(a2_44438, 0.0), o_44429); f5372(t81799, Value((num(element(a2_44438, 1.0)) - num(o_44429))), cx_44404, k_44403, cy_44405); })); const Value t81798r = invoke(t81797, NM(326), SITE(50812), t81798->a, uint32_t(t81798->n)); keep(t81798); t81798r; }); });
(void)({ const Value t81800 = x_44401; ({ Arr* t81801 = array(1); spread(t81801, ({ Value t81802 = add(element(b_44439, 0.0), o_44429); f5372(t81802, Value((num(element(b_44439, 1.0)) - num(o_44429))), cx_44404, k_44403, cy_44405); })); const Value t81801r = invoke(t81800, NM(276), SITE(50813), t81801->a, uint32_t(t81801->n)); keep(t81801); t81801r; }); });
}
}
} }
} }
(void)({ const Value t81803 = x_44401; invoke(t81803, NM(291), SITE(50814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81804 = glue({TX(218), pale2_44413, TX(1), add(pale2_44413, Value(6.0)), TX(1), add(pale2_44413, Value(10.0)), TX(219)}); set(x_44401, NM(27), t81804, SITE(50815)); t81804; });
(void)({ const Value t81805 = x_44401; invoke(t81805, NM(119), SITE(50816), nullptr, uint32_t(0)); });
{ double i_44440 = 0.0;
for (; (i_44440 < N8_44421); (i_44440 = (i_44440 + 1.0))) {
{
Value r4_44441 = element(element(ray_44423, i_44440), 1.0);
(void)({ const Value t81807 = x_44401; const Value t81808 = element(t81807, (truthy(i_44440) ? TX(257) : TX(258))); ({ Arr* t81809 = array(1); spread(t81809, ({ Value t81810 = add(X_44417, Value(((num(element(r4_44441, 0.0)) - num(X_44417)) * 0.5))); f5372(t81810, add(Y_44418, Value(((num(element(r4_44441, 1.0)) - num(Y_44418)) * 0.5))), cx_44404, k_44403, cy_44405); })); const Value t81809r = call(t81808, t81807, t81809->a, uint32_t(t81809->n)); keep(t81809); t81809r; }); });
}
} }
(void)({ const Value t81811 = x_44401; invoke(t81811, NM(204), SITE(50817), nullptr, uint32_t(0)); });
return undefined;
}
// D11 156198
Value f5417(Value x2_44638, Value n3_44631, double hold4_44630) { 
Value o_44639 = ({ const Value t82256[] = {n3_44631}; construct(global(NM(213), SITE(51138)), t82256, uint32_t(1)); });
{ double i_44640 = 0.0;
for (; ({ double t82258 = i_44640; (t82258 < (num(n3_44631) - 3.0)); }); (i_44640 = (i_44640 + 1.0))) {
{
double e_44641 = (hold4_44630 * ({ double t82261 = ({ double t82260 = ({ Value t82259 = element(x2_44638, (i_44640 + 3.0)); (num(t82259) - (3.0 * num(element(x2_44638, (i_44640 + 2.0))))); }); (t82260 + (3.0 * num(element(x2_44638, (i_44640 + 1.0))))); }); (t82261 - num(element(x2_44638, i_44640))); }));
(void)({ const Value t82262 = o_44639; const Value t82263 = Value(i_44640); const Value t82264 = element(t82262, t82263); const double t82265 = (num(t82264) - e_44641); put(t82262, t82263, Value(t82265)); t82265; });
(void)({ const Value t82266 = o_44639; const Value t82267 = Value((i_44640 + 1.0)); const Value t82268 = element(t82266, t82267); const Value t82269 = add(t82268, Value((3.0 * e_44641))); put(t82266, t82267, t82269); t82269; });
(void)({ const Value t82270 = o_44639; const Value t82271 = Value((i_44640 + 2.0)); const Value t82272 = element(t82270, t82271); const double t82273 = (num(t82272) - (3.0 * e_44641)); put(t82270, t82271, Value(t82273)); t82273; });
(void)({ const Value t82274 = o_44639; const Value t82275 = Value((i_44640 + 3.0)); const Value t82276 = element(t82274, t82275); const Value t82277 = add(t82276, Value(e_44641)); put(t82274, t82275, t82277); t82277; });
}
} }
{ double i_44642 = 0.0;
for (; less(Value(i_44642), n3_44631, 0); (i_44642 = (i_44642 + 1.0))) {
(void)({ const Value t82279 = o_44639; const Value t82280 = Value(i_44642); const Value t82281 = element(t82279, t82280); const Value t82282 = add(t82281, element(x2_44638, i_44642)); put(t82279, t82280, t82282); t82282; });
} }
return o_44639;
}
// untilStop 156251
Value f5421(Value ghost2_44659, Value finish2_44660, Value end2_44661) { 
Value n3_44662 = ({ const Value t82283 = ghost2_44659; ({ const Value t82284[] = {Value(function(w5422, "", 1, {finish2_44660}, 2))}; invoke(t82283, NM(711), SITE(51139), t82284, uint32_t(1)); }); });
if (less(n3_44662, Value(0.0), 0)) {
(void)(n3_44662 = Value((num(lengthOf(ghost2_44659, SITE(51140))) - 1.0)));
}
Value pos_44663 = ({ const Value t82285 = ghost2_44659; ({ const Value t82286[] = {Value(0.0), add(n3_44662, Value(1.0))}; invoke(t82285, NM(74), SITE(51141), t82286, uint32_t(2)); }); });
Value p_44664 = element(pos_44663, n3_44662); double v_44665 = (({ Value t82287 = element(pos_44663, n3_44662); (num(t82287) - num(element(pos_44663, Jmax(0.0, (num(n3_44662) - 1.0))))); }) * 10.0);
double dec_44666 = Jmax(6.9, ({ double t82290 = ({ double t82288 = v_44665; (t82288 * v_44665); }); (t82290 / (2.0 * Jmax(5.0, ({ double t82289 = (num(end2_44661) - 12.0); (t82289 - num(p_44664)); })))); }));
while (((v_44665 > 0.0) && less(lengthOf(pos_44663, SITE(51142)), Value(2400.0), 0))) {
{
(void)(v_44665 = Jmax(0.0, (v_44665 - (dec_44666 * 0.1))));
(void)(p_44664 = ({ Value t82291 = p_44664; add(t82291, Value((v_44665 * 0.1))); }));
(void)({ const Value t82292 = pos_44663; ({ const Value t82293[] = {p_44664}; invoke(t82292, NM(2), SITE(51143), t82293, uint32_t(1)); }); });
}
}
return pos_44663;
}
// gap3 164463
Value f5472(Value q2_45035, bool rolls_45024) { Globals& G = *now_; 
return ((!truthy(q2_45035) || (!rolls_45024 && !(std::fabs(num(get(q2_45035, NM(302), SITE(51678)))) < 999.0))) ? TX(2919) : (f5471(q2_45035, rolls_45024) ? ({ const Value t82934 = ({ const Value t82933[] = {Value(std::fabs(num(get(q2_45035, NM(302), SITE(51673)))))}; call(G.far6_5431, undefined, t82933, uint32_t(1)); }); ({ const Value t82935[] = {Value(1.0)}; invoke(t82934, NM(437), SITE(51674), t82935, uint32_t(1)); }); }) : (rolls_45024 ? ({ const Value t82936 = Value(std::fabs(num(get(q2_45035, NM(359), SITE(51675))))); ({ const Value t82937[] = {Value(1.0)}; invoke(t82936, NM(437), SITE(51676), t82937, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t82938 = std::fabs(num(get(q2_45035, NM(302), SITE(51677)))); (t82938 * (truthy(call(G.mile_5430, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// W9 164634
Value f5486(Value q2_45131, Value z_45132, Value short2_45133, Value x_45122) { Globals& G = *now_; 
(void)({ const Value t83037 = ({ const Value t83036[] = {z_45132, Value(500.0)}; call(G.F_31, undefined, t83036, uint32_t(2)); }); set(x_45122, NM(26), t83037, SITE(51740)); t83037; });
Value a2_45134 = get(({ const Value t83038 = x_45122; ({ const Value t83039[] = {(truthy(({ const Value t83040 = short2_45133; !truthy(t83040) ? t83040 : get(q2_45131, NM(302), SITE(51743)); })) ? get(q2_45131, NM(302), SITE(51741)) : get(q2_45131, NM(126), SITE(51742)))}; invoke(t83038, NM(28), SITE(51744), t83039, uint32_t(1)); }); }), NM(29), SITE(51745)); Value u_45135 = (truthy(get(q2_45131, NM(125), SITE(51749))) ? add(get(({ const Value t83041 = x_45122; ({ const Value t83042[] = {get(q2_45131, NM(125), SITE(51746))}; invoke(t83041, NM(28), SITE(51747), t83042, uint32_t(1)); }); }), NM(29), SITE(51748)), Value(2.5)) : Value(0.0));
(void)({ const Value t83044 = ({ const Value t83043[] = {add(z_45132, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83043, uint32_t(2)); }); set(x_45122, NM(26), t83044, SITE(51750)); t83044; });
return listed({a2_45134, get(({ const Value t83045 = x_45122; ({ const Value t83046[] = {get(q2_45131, NM(4), SITE(51751))}; invoke(t83045, NM(28), SITE(51752), t83046, uint32_t(1)); }); }), NM(29), SITE(51753)), u_45135});
}
// amends 170779
Value f5553(Value s2_45556, Value k_45557, Value id_45558, Box* own9_45442, Box* makeCar2_45456, Box* between6_45445, Box* pick7_45446, Box* worth3_45468, Box* stamp3_45441, Box* note2_45434, Box* carName2_45451, Box* low9_45460) { Globals& G = *now_; 
Value D11_45559 = element(G.DOOMED_131, k_45557); Value lost2_45560 = ({ const Value t83780[] = {s2_45556, id_45558}; call(own9_45442->v, undefined, t83780, uint32_t(2)); }); Value was_45561 = ({ const Value t83784 = ({ Value t83782; t83782 = ({ const Value t83783 = lost2_45560; if (t83783.none()) goto L83781; get(t83783, NM(441), SITE(52491)); }); L83781: t83782; }); !t83784.none() ? t83784 : Value(0.0); }); Value n3_45562 = ({ const Value t83785[] = {s2_45556, Value(19.0), Value(0.72)}; call(makeCar2_45456->v, undefined, t83785, uint32_t(3)); });
(void)({ const Value t83786 = global(NM(50), SITE(52492)); ({ const Value t83787[] = {n3_45562, made(SHAPE(838), {Value(Jmax(46.0, num(get(n3_45562, NM(2000), SITE(52493))))), Value(Jmax(40.0, num(get(n3_45562, NM(2007), SITE(52494))))), Value(Jmax(30.0, num(get(n3_45562, NM(2136), SITE(52495))))), Value(Jmax(45.0, num(get(n3_45562, NM(2138), SITE(52496))))), Value(Jmin(num(get(n3_45562, NM(6), SITE(52497))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t83788[] = {s2_45556, Value(0.0), Value(600.0)}; call(between6_45445->v, undefined, t83788, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(839), {TX(3023), Value(true), Value(true), Value(0.3)}), made(SHAPE(839), {TX(1210), Value(true), Value(true), Value(0.5)}), made(SHAPE(836), {({ const Value t83789[] = {s2_45556, listed({TX(3030), TX(3031), TX(3032)})}; call(pick7_45446->v, undefined, t83789, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(3033)})}; invoke(t83786, NM(55), SITE(52498), t83787, uint32_t(2)); }); });
(void)({ const double t83790 = 290000.0; set(n3_45562, NM(1305), Value(t83790), SITE(52499)); t83790; });
(void)({ Value t83792 = get(n3_45562, NM(1844), SITE(52502)); ({ const double t83791 = Jmax(35.0, num(get(get(n3_45562, NM(1844), SITE(52500)), NM(12), SITE(52501)))); set(t83792, NM(12), Value(t83791), SITE(52503)); t83791; }); });
{ double g_45563 = 0.0;
for (; ((g_45563 < 12.0) && ({ Value t83795 = ({ const Value t83794[] = {n3_45562}; call(worth3_45468->v, undefined, t83794, uint32_t(1)); }); less(t83795, Value((0.85 * num(was_45561))), 1); })); (g_45563 = (g_45563 + 1.0))) {
{
(void)({ const double t83796 = Jmax(32.0, (num(get(n3_45562, NM(6), SITE(52504))) - 4.0)); set(n3_45562, NM(6), Value(t83796), SITE(52505)); t83796; });
(void)({ const Value t83797 = n3_45562; const Value t83799 = get(t83797, NM(2148), SITE(52506)); const Value t83800 = add(t83799, Value(20000.0)); set(t83797, NM(2148), t83800, SITE(52507)); t83800; });
}
} }
(void)({ const Value t83803 = ({ const Value t83801 = get(s2_45556, NM(1508), SITE(52508)); ({ const Value t83802[] = {Value(function(w5554, "", 1, {id_45558}, 2))}; invoke(t83801, NM(70), SITE(52509), t83802, uint32_t(1)); }); }); set(s2_45556, NM(1508), t83803, SITE(52510)); t83803; });
(void)({ const Value t83806 = ({ const Value t83804 = get(s2_45556, NM(2150), SITE(52511)); ({ const Value t83805[] = {Value(function(w5555, "", 1, {id_45558}, 2))}; invoke(t83804, NM(70), SITE(52512), t83805, uint32_t(1)); }); }); set(s2_45556, NM(2150), t83806, SITE(52513)); t83806; });
(void)({ const Value t83807 = get(s2_45556, NM(1508), SITE(52514)); ({ const Value t83808[] = {n3_45562}; invoke(t83807, NM(2), SITE(52515), t83808, uint32_t(1)); }); });
(void)f5588(s2_45556, TX(3034), made(SHAPE(840), {element(get(D11_45559, NM(1143), SITE(52516)), 0.0), element(get(D11_45559, NM(1143), SITE(52517)), 1.0)}));
(void)({ const Value t83811 = ({ const Value t83810 = get(s2_45556, NM(2142), SITE(52520)); Value t83809 = get(t83810, NM(2151), SITE(52518)); if (!truthy(t83809)) { t83809 = Value(array()); set(t83810, NM(2151), t83809, SITE(52519)); } t83809; }); ({ const Value t83812[] = {made(SHAPE(841), {k_45557, Value(0.0), add(({ const Value t83813[] = {s2_45556}; call(stamp3_45441->v, undefined, t83813, uint32_t(1)); }), Value(3.0))})}; invoke(t83811, NM(2), SITE(52521), t83812, uint32_t(1)); }); });
(void)({ const Value t83814[] = {s2_45556, get(D11_45559, NM(2152), SITE(52522))}; call(note2_45434->v, undefined, t83814, uint32_t(2)); });
(void)({ const Value t83815[] = {s2_45556, glue({TX(3035), ({ const Value t83816[] = {get(D11_45559, NM(6), SITE(52523))}; call(carName2_45451->v, undefined, t83816, uint32_t(1)); }), TX(3036), ({ const Value t83817[] = {element(get(D11_45559, NM(1143), SITE(52524)), 0.0)}; call(low9_45460->v, undefined, t83817, uint32_t(1)); }), TX(3037), element(get(D11_45559, NM(1143), SITE(52525)), 1.0)})}; call(note2_45434->v, undefined, t83815, uint32_t(2)); });
(void)f5552(s2_45556, k_45557);
return undefined;
}
// page4 170902
Value f5569(Value s2_45608, Value arg_45609, Box* own9_45442, Value K2_45428, Box* ours3_45452, Box* cap5_45459, Box* sec7_45464, Box* par_45465, Box* ch2_45448, Box* go4_45449, Box* money2_45461, Box* stamp3_45441, Box* low9_45460, Box* HANDS3_45430, Box* ready7_45443, Box* cond2_45450, Box* round53_45462, Box* clamp64_45463, Box* needs2_45466, Box* GEAR2_45432, Box* die2_45447) { Globals& G = *now_; 
const Value t83961 = listOf(({ const Value t83959 = Value(toStr(arg_45609)); ({ const Value t83960[] = {TX(115)}; invoke(t83959, NM(20), SITE(52687), t83960, uint32_t(1)); }); })); Value id_45610 = element(t83961, 0.0); Value key7_45611 = element(t83961, 1.0); Value c2_45612 = ({ const Value t83962[] = {s2_45608, id_45610}; call(own9_45442->v, undefined, t83962, uint32_t(2)); });
if (!truthy(c2_45612)) {
return null;
}
Value base11_45613 = made(SHAPE(847), {TX(1563), Value(1.0), get(c2_45612, NM(495), SITE(52688)), ({ const Value t83963 = K2_45428; ({ const Value t83964[] = {c2_45612}; invoke(t83963, NM(2171), SITE(52689), t83964, uint32_t(1)); }); }), listed({TX(637), get(c2_45612, NM(80), SITE(52690))}), TX(3085), ({ const Value t83965[] = {get(c2_45612, NM(495), SITE(52691))}; call(ours3_45452->v, undefined, t83965, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t83969 = get(c2_45612, NM(717), SITE(52692)); !truthy(t83969) ? t83969 : Value(equal(({ Value t83967; t83967 = ({ const Value t83968 = get(c2_45612, NM(2132), SITE(52693)); if (t83968.none()) goto L83966; get(t83968, NM(478), SITE(52694)); }); L83966: t83967; }), TX(3018))); }))) {
return f5580(s2_45608, c2_45612, base11_45613, stamp3_45441, ch2_45448, low9_45460, HANDS3_45430, sec7_45464, par_45465, round53_45462, money2_45461, clamp64_45463);
}
if (truthy(({ const Value t83973 = ({ const Value t83971 = ({ const Value t83970 = key7_45611; !truthy(t83970) ? t83970 : element(G.KITS_130, key7_45611); }); !truthy(t83971) ? t83971 : element(f5593(s2_45608), key7_45611); }); !truthy(t83973) ? t83973 : Value(({ Value t83972 = get(c2_45612, NM(495), SITE(52695)); equal(t83972, get(element(G.KITS_130, key7_45611), NM(6), SITE(52696))); })); }))) {
return f5574(s2_45608, c2_45612, key7_45611, base11_45613, ready7_45443, ch2_45448, cap5_45459, cond2_45450, ours3_45452, sec7_45464, par_45465, money2_45461, stamp3_45441, needs2_45466, K2_45428, GEAR2_45432);
}
if (truthy(({ const Value t83975 = ({ const Value t83974 = key7_45611; !truthy(t83974) ? t83974 : element(G.DOOMED_131, key7_45611); }); !truthy(t83975) ? t83975 : Value(equal(f5601(s2_45608, c2_45612, die2_45447), key7_45611)); }))) {
return f5584(s2_45608, c2_45612, key7_45611, base11_45613, HANDS3_45430, ch2_45448, stamp3_45441);
}
if (truthy(({ const Value t83977 = ({ const Value t83976 = get(c2_45612, NM(456), SITE(52697)); !truthy(t83976) ? t83976 : get(c2_45612, NM(717), SITE(52698)); }); !truthy(t83977) ? t83977 : Value(!truthy(get(c2_45612, NM(2145), SITE(52699)))); }))) {
{
Value k_45617 = get(get(c2_45612, NM(717), SITE(52700)), NM(152), SITE(52701));
return ({ Obj* t83978 = object(4); copyInto(t83978, base11_45613); t83978->put(NM(39), glue({({ const Value t83979[] = {get(element(G.KITS_130, k_45617), NM(466), SITE(52702))}; call(cap5_45459->v, undefined, t83979, uint32_t(1)); }), TX(3088), ({ const Value t83980[] = {get(element(G.KITS_130, k_45617), NM(1305), SITE(52703))}; call(cap5_45459->v, undefined, t83980, uint32_t(1)); }), TX(3089)})); t83978->put(NM(1997), listed({listed({TX(3090), glue({({ const Value t83981[] = {({ const Value t83982[] = {get(element(G.KITS_130, k_45617), NM(6), SITE(52704))}; call(par_45465->v, undefined, t83982, uint32_t(1)); })}; call(sec7_45464->v, undefined, t83981, uint32_t(1)); }), TX(2837)})}), listed({TX(3091), glue({({ const Value t83983[] = {({ const Value t83984[] = {get(c2_45612, NM(495), SITE(52705))}; call(par_45465->v, undefined, t83984, uint32_t(1)); })}; call(sec7_45464->v, undefined, t83983, uint32_t(1)); }), TX(2837)})})})); t83978->put(NM(2170), listed({made(SHAPE(848), {TX(3092), TX(3093), listed({({ const Value t83985[] = {TX(3094), listed({TX(3095), get(c2_45612, NM(80), SITE(52706))}), made(SHAPE(849), {Value(G.GASKETS_5654), Value(3.0), Value(1.0), glue({({ const Value t83986[] = {get(element(G.KITS_130, k_45617), NM(466), SITE(52707))}; call(cap5_45459->v, undefined, t83986, uint32_t(1)); }), TX(3096)}), (!truthy(f5590(s2_45608, c2_45612, stamp3_45441)) ? TX(3084) : (truthy(get(c2_45612, NM(2173), SITE(52709))) ? TX(3097) : (less(lengthOf(f5586(s2_45608), SITE(52708)), Value(1.0), 1) ? TX(3098) : TX(2))))})}; call(ch2_45448->v, undefined, t83985, uint32_t(3)); })})})})); Value{t83978}; });
}
}
Value l_45614 = ({ const Value t83989 = ({ const Value t83987 = global(NM(50), SITE(52710)); ({ const Value t83988[] = {G.KITS_130}; invoke(t83987, NM(112), SITE(52711), t83988, uint32_t(1)); }); }); ({ const Value t83990[] = {Value(function(w5570, "", 1, {c2_45612}, 2))}; invoke(t83989, NM(70), SITE(52712), t83990, uint32_t(1)); }); }); Value g_45615 = get(base11_45613, NM(2170), SITE(52713)); Value d_45616 = f5601(s2_45608, c2_45612, die2_45447);
for (Walk t83991(l_45614); t83991.next();) { Value k_45619 = t83991.now();
if (truthy(element(f5593(s2_45608), k_45619))) {
{
Value q2_45620 = element(G.KITS_130, k_45619); Value from4_45621 = ({ const Value t83996 = ({ const Value t83994 = ({ const Value t83992 = global(NM(50), SITE(52714)); ({ const Value t83993[] = {get(q2_45620, NM(123), SITE(52715))}; invoke(t83992, NM(1411), SITE(52716), t83993, uint32_t(1)); }); }); ({ const Value t83995[] = {Value(function(w5571, "", 1, {}, 2))}; invoke(t83994, NM(70), SITE(52717), t83995, uint32_t(1)); }); }); ({ const Value t83997[] = {Value(function(w5572, "", 1, {}, 2))}; invoke(t83996, NM(16), SITE(52718), t83997, uint32_t(1)); }); });
(void)({ const Value t83998 = g_45615; ({ const Value t83999[] = {made(SHAPE(848), {get(q2_45620, NM(91), SITE(52719)), get(q2_45620, NM(39), SITE(52720)), listed({({ const Value t84000[] = {TX(3099), listed({TX(1563), glue({get(c2_45612, NM(80), SITE(52721)), TX(115), k_45619})}), made(SHAPE(850), {glue({TX(3100), f5648(({ const Value t84001[] = {k_45619}; call(G.eveningsOf_5657, undefined, t84001, uint32_t(1)); })), TX(3101), ({ const Value t84002[] = {({ Value t84006 = ({ const Value t84003[] = {k_45619}; call(G.partsOf2_5656, undefined, t84003, uint32_t(1)); }); add(t84006, ({ const Value t84004 = global(NM(14), SITE(52722)); ({ Arr* t84005 = array(1); spread(t84005, from4_45621); const Value t84005r = invoke(t84004, NM(134), SITE(52723), t84005->a, uint32_t(t84005->n)); keep(t84005); t84005r; }); })); })}; call(money2_45461->v, undefined, t84002, uint32_t(1)); }), TX(3102), ({ const Value t84007[] = {({ Value t84011 = ({ const Value t84008[] = {k_45619}; call(G.partsOf2_5656, undefined, t84008, uint32_t(1)); }); add(t84011, ({ const Value t84009 = global(NM(14), SITE(52724)); ({ Arr* t84010 = array(1); spread(t84010, from4_45621); const Value t84010r = invoke(t84009, NM(130), SITE(52725), t84010->a, uint32_t(t84010->n)); keep(t84010); t84010r; }); })); })}; call(money2_45461->v, undefined, t84007, uint32_t(1)); }), TX(2883)})})}; call(go4_45449->v, undefined, t84000, uint32_t(3)); })})})}; invoke(t83998, NM(2), SITE(52726), t83999, uint32_t(1)); }); });
}
}
}
if (truthy(d_45616)) {
{
Value D11_45624 = element(G.DOOMED_131, d_45616); Value x_45625 = get(get(s2_45608, NM(2142), SITE(52727)), NM(2145), SITE(52728)); bool struck_45626 = (!!truthy(x_45625) && !equal(get(x_45625, NM(1613), SITE(52729)), TX(191)));
(void)({ const Value t84012 = g_45615; ({ const Value t84013[] = {made(SHAPE(851), {get(D11_45624, NM(91), SITE(52730)), Value(struck_45626), (struck_45626 ? TX(3103) : get(D11_45624, NM(774), SITE(52731))), listed({({ const Value t84014[] = {(struck_45626 ? TX(3104) : TX(3105)), listed({TX(1563), glue({get(c2_45612, NM(80), SITE(52732)), TX(115), d_45616})})}; call(go4_45449->v, undefined, t84014, uint32_t(2)); })})})}; invoke(t84012, NM(2), SITE(52733), t84013, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84015 = l_45614; ({ const Value t84016[] = {Value(function(w5573, "", 1, {s2_45608}, 2))}; invoke(t84015, NM(73), SITE(52734), t84016, uint32_t(1)); }); }))) {
(void)({ const Value t84017 = g_45615; ({ const Value t84018[] = {made(SHAPE(848), {(truthy(({ const Value t84019 = f5593(s2_45608); !truthy(t84019) ? t84019 : lengthOf(g_45615, SITE(52735)); })) ? TX(3106) : TX(3107)), TX(3108), listed({({ const Value t84020[] = {TX(3109), listed({TX(3110), get(c2_45612, NM(80), SITE(52736))}), made(SHAPE(852), {Value(1.0), TX(3111)})}; call(ch2_45448->v, undefined, t84020, uint32_t(3)); })})})}; invoke(t84017, NM(2), SITE(52737), t84018, uint32_t(1)); }); });
}
return ({ Obj* t84021 = object(2); copyInto(t84021, base11_45613); t84021->put(NM(39), (truthy(lengthOf(g_45615, SITE(52738))) ? TX(3112) : TX(3113))); Value{t84021}; });
}
Value w5569(const Call& c) { (void)c; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45428 = c.fn->held_()[1]; Box* ours3_45452 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45464 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45465 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45461 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45460 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45430 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45443 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45450 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45462 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp64_45463 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45466 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45432 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45447 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5569(c[0], c[1], own9_45442, K2_45428, ours3_45452, cap5_45459, sec7_45464, par_45465, ch2_45448, go4_45449, money2_45461, stamp3_45441, low9_45460, HANDS3_45430, ready7_45443, cond2_45450, round53_45462, clamp64_45463, needs2_45466, GEAR2_45432, die2_45447)); }
// function 170928
Value w5578(const Call& c) { (void)c;   Box* ch2_45448 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_45632 = c.fn->held_()[1]; const Value c2_45629 = c.fn->held_()[2]; const Value k_45630 = c.fn->held_()[3]; const Value s2_45628 = c.fn->held_()[4]; const Value off3_45634 = c.fn->held_()[5];  Value f3_45640 = c[0]; 
return ({ const Value t84079[] = {get(element(get(q2_45632, NM(123), SITE(52790)), f3_45640), NM(91), SITE(52791)), listed({TX(1563), get(c2_45629, NM(80), SITE(52792)), k_45630, f3_45640}), made(SHAPE(853), {get(element(get(q2_45632, NM(123), SITE(52793)), f3_45640), NM(743), SITE(52794)), get(element(get(q2_45632, NM(123), SITE(52795)), f3_45640), NM(742), SITE(52796)), (less(lengthOf(f5586(s2_45628), SITE(52797)), Value(1.0), 1) ? TX(3131) : off3_45634)})}; call(ch2_45448->v, undefined, t84079, uint32_t(3)); });
}
// chance 170523
Value f5603(Value s2_45703, Value c2_45704, Value x_45705, Value who3_45706, Box* clamp64_45463, Box* HANDS3_45430) { 
return (equal(who3_45706, TX(3153)) ? ({ const Value t84209[] = {Value(({ double t84212 = ({ double t84210 = (0.21 * (1.0 - (num(get(s2_45703, NM(260), SITE(52967))) / 100.0))); (t84210 * (less(get(x_45705, NM(2172), SITE(52968)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t84212 * (1.0 - ((0.4 * num(({ const Value t84211 = get(c2_45704, NM(2185), SITE(52969)); truthy(t84211) ? t84211 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp64_45463->v, undefined, t84209, uint32_t(3)); }) : Value(({ Value t84213 = get(element(HANDS3_45430->v, who3_45706), NM(2186), SITE(52970)); (num(t84213) * (equal(who3_45706, TX(3157)) ? 0.6 : 1.0)); })));
}
// ok 170799
Value w5642(const Call& c) { (void)c;   Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45441 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_45807 = c[0]; 
return f5645(s2_45807, own9_45442, stamp3_45441);
}
// u 172155
Value f5702(Value s2_46023, double k_46024, Value stamp3_45992) { Globals& G = *now_; 
return ({ const Value t84904[] = {({ const Value t84905 = get(s2_46023, NM(492), SITE(53636)); truthy(t84905) ? t84905 : Value(1.0); }), ({ const Value t84906[] = {s2_46023}; call(stamp3_45992, undefined, t84906, uint32_t(1)); }), Value((4100.0 + k_46024)), Value(7.0)}; call(G.hash_268, undefined, t84904, uint32_t(4)); });
}
// function 172294
Value w5733(const Call& c) { (void)c;   const Value e_46099 = c.fn->held_()[0];  Value q2_46133 = c[0]; 
return Value(({ Value t85223 = get(q2_46133, NM(80), SITE(53929)); equal(t85223, get(e_46099, NM(1913), SITE(53930))); }));
}
// function 175042
Value w5924(const Call& c) { (void)c;     Value x_46831 = c[0]; 
return ({ const Value t87913 = regex(TX(3813), ""); ({ const Value t87914[] = {x_46831}; invoke(t87913, NM(72), SITE(56534), t87914, uint32_t(1)); }); });
}
// function 175339
Value w5965(const Call& c) { (void)c;     Value x_46959 = c[0]; 
return ({ const Value t88515 = ({ Value t88511; t88511 = ({ const Value t88512 = get(x_46959, NM(2107), SITE(57087)); if (t88512.none()) goto L88510; lengthOf(t88512, SITE(57088)); }); L88510: t88511; }); !truthy(t88515) ? t88515 : ({ const Value t88513 = regex(TX(3967), ""); ({ const Value t88514[] = {get(x_46959, NM(442), SITE(57089))}; invoke(t88513, NM(72), SITE(57090), t88514, uint32_t(1)); }); }); });
}
// giveCoupe 175637
Value f6000(Value s2_47019) { Globals& G = *now_; 
if (truthy(({ const bool t88649 = !truthy(element(G.CARS6_5716, 59.0)); t88649 ? Value(t88649) : get(get(s2_47019, NM(2196), SITE(57243)), NM(2391), SITE(57244)); }))) {
return undefined;
}
(void)({ const double t88650 = 1.0; set(get(s2_47019, NM(2196), SITE(57245)), NM(2391), Value(t88650), SITE(57246)); t88650; });
Value c2_47020 = f5764(s2_47019, Value(59.0), Value(0.0));
(void)({ const Value t88651 = global(NM(50), SITE(57247)); ({ const Value t88652[] = {c2_47020, made(SHAPE(976), {TX(2651), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(910), {TX(3356), Value(88.0)})})}; invoke(t88651, NM(55), SITE(57248), t88652, uint32_t(2)); }); });
(void)({ const Value t88653 = get(s2_47019, NM(1508), SITE(57249)); ({ const Value t88654[] = {c2_47020}; invoke(t88653, NM(2), SITE(57250), t88654, uint32_t(1)); }); });
return undefined;
}
Value w6000(const Call& c) { (void)c;  return Value(f6000(c[0])); }
// function 176475
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47181 = c.fn->held_()[0];  Value p2_47238 = c[0]; 
return ({ const Value t89148[] = {p2_47238, ({ const Value t89149 = get(s2_47181, NM(476), SITE(57537)); truthy(t89149) ? t89149 : TX(4144); })}; call(G.box9_2451, undefined, t89148, uint32_t(2)); });
}
// function 176488
Value w6049(const Call& c) { (void)c;     Value p2_47245 = c[0]; 
(void)({ const Value t89170 = p2_47245; ({ const Value t89171[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4126)}; invoke(t89170, NM(61), SITE(57547), t89171, uint32_t(5)); }); });
(void)({ const Value t89172 = p2_47245; ({ const Value t89173[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4155)}; invoke(t89172, NM(61), SITE(57548), t89173, uint32_t(5)); }); });
(void)({ const Value t89174 = p2_47245; ({ const Value t89175[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4156)}; invoke(t89174, NM(61), SITE(57549), t89175, uint32_t(5)); }); });
(void)({ const Value t89176 = p2_47245; ({ const Value t89177[] = {TX(4157), Value(0.46), Value(1.45), Value(0.12), TX(4158)}; invoke(t89176, NM(174), SITE(57550), t89177, uint32_t(5)); }); });
(void)({ const Value t89178 = p2_47245; ({ const Value t89179[] = {TX(4159), Value(0.46), Value(1.32), Value(0.055), TX(4158), TX(11), Value(500.0)}; invoke(t89178, NM(174), SITE(57551), t89179, uint32_t(7)); }); });
(void)({ const Value t89180 = p2_47245; ({ const Value t89181[] = {Value(0.83), Value(1.0), Value(0.028), TX(4160)}; invoke(t89180, NM(171), SITE(57552), t89181, uint32_t(4)); }); });
return undefined;
}
// M7 177012
Value f6085(Value q2_47371, double left_47360) { 
return add(Value(left_47360), q2_47371);
}
// function 178266
Value w6199(const Call& c) { (void)c;     Value p2_47758 = c[0]; 
return ({ const Value t90316 = p2_47758; ({ const Value t90317[] = {Value(0.98), Value(0.735), Value(function(w6200, "", 1, {}, 2))}; invoke(t90316, NM(664), SITE(58230), t90317, uint32_t(3)); }); });
}
// function 181008
Value w6465(const Call& c) { (void)c;   const Value X_48578 = c.fn->held_()[0]; const double dx_48586 = num(c.fn->held_()[1]); const Value t_48585 = c.fn->held_()[2]; const bool off3_48590 = truthy(c.fn->held_()[3]);  Value p_48593 = c[0]; 
return ({ const Value t92553 = p_48593; ({ const Value t92554[] = {add(X_48578, Value(dx_48586)), Value((-0.04)), Value(function(w6466, "", 1, {t_48585, Value(off3_48590)}, 2))}; invoke(t92553, NM(664), SITE(59480), t92554, uint32_t(3)); }); });
}
// function 181408
Value w6547(const Call& c) { (void)c;     Value p2_48918 = c[0]; 
return ({ const Value t93175 = p2_48918; ({ const Value t93176[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t93175, NM(239), SITE(59884), t93176, uint32_t(3)); }); });
}
// function 181413
Value w6549(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48900 = c.fn->held_()[0];  Value p2_48920 = c[0]; 
return ({ const Value t93178 = p2_48920; ({ const Value t93179[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93180[] = {t_48900, Value(2.6), Value(2.9)}; call(G.S39_6249, undefined, t93180, uint32_t(3)); })))))}; invoke(t93178, NM(239), SITE(59887), t93179, uint32_t(3)); }); });
}
// bottle 181596
Value f6603(Value c2_49099) { Globals& G = *now_; 
const Value t93486 = c2_49099; needObject(t93486); Value G22_49100 = get(t93486, NM(703), SITE(60045)); Value x02_49101 = add(element(get(G22_49100, NM(1073), SITE(60046)), 0.0), Value(0.12)); double sx_49102 = ({ Value t93487 = add(element(get(G22_49100, NM(1073), SITE(60047)), 0.0), Value(0.78)); Jmin(num(t93487), (num(element(get(G22_49100, NM(1073), SITE(60048)), 1.0)) - 0.28)); }); Value y_49103 = add(get(G22_49100, NM(796), SITE(60049)), Value(0.1));
return made(SHAPE(1003), {TX(4816), listed({Value(sx_49102), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_49099, NM(425), SITE(60050)), TX(4816)})}), ({ Arr* t93488 = array(4); t93488->push(listed({Value(0.06), TX(1580)})); t93488->push(listed({Value(1.36), TX(4245), Value((-7.0))})); spread(t93488, ({ const Value t93489[] = {({ const Value t93490[] = {Value(1.62), Value(3.2)}; call(G.backs2_6027, undefined, t93490, uint32_t(2)); }), TX(4240)}; call(G.cue_6031, undefined, t93489, uint32_t(2)); })); t93488->push(listed({Value(3.83), TX(1519)})); Value{t93488}; }), Value(function(w6604, "at", 1, {x02_49101, Value(sx_49102), y_49103, c2_49099}, 0))});
}
// rust 183998
Value f6660(Value p_49354, Value G22_49355, Value much2_49356) { Globals& G = *now_; 
Value q2_49357 = ({ const Value t93906[] = {({ const Value t93907[] = {get(G22_49355, NM(495), SITE(60296))}; call(G.bodyOf_127, undefined, t93907, uint32_t(1)); })}; call(G.archOf_709, undefined, t93906, uint32_t(1)); }); Value cx_49358 = ({ Value t93912 = get(get(G22_49355, NM(158), SITE(60297)), NM(7), SITE(60298)); add(t93912, ({ const Value t93911 = ({ Value t93909; t93909 = ({ const Value t93910 = q2_49357; if (t93910.none()) goto L93908; get(t93910, NM(557), SITE(60299)); }); L93908: t93909; }); truthy(t93911) ? t93911 : Value(0.0); })); }); Value cy_49359 = ({ Value t93918 = ({ const Value t93913 = get(get(G22_49355, NM(158), SITE(60300)), NM(8), SITE(60301)); !t93913.none() ? t93913 : get(get(G22_49355, NM(158), SITE(60302)), NM(61), SITE(60303)); }); add(t93918, ({ const Value t93917 = ({ Value t93915; t93915 = ({ const Value t93916 = q2_49357; if (t93916.none()) goto L93914; get(t93916, NM(558), SITE(60304)); }); L93914: t93915; }); truthy(t93917) ? t93917 : Value(0.0); })); }); Value R6_49360 = ({ const Value t93922 = ({ Value t93920; t93920 = ({ const Value t93921 = q2_49357; if (t93921.none()) goto L93919; get(t93921, NM(61), SITE(60305)); }); L93919: t93920; }); truthy(t93922) ? t93922 : add(get(get(G22_49355, NM(158), SITE(60306)), NM(61), SITE(60307)), Value(0.05)); }); double n12_49361 = (2.0 + Jround((num(much2_49356) * 3.0))); Value x02_49362 = add(({ Value t93923 = get(get(G22_49355, NM(158), SITE(60308)), NM(7), SITE(60309)); add(t93923, get(get(G22_49355, NM(158), SITE(60310)), NM(61), SITE(60311))); }), Value(0.2)); double x12_49363 = (({ Value t93924 = get(get(G22_49355, NM(149), SITE(60312)), NM(7), SITE(60313)); (num(t93924) - num(get(get(G22_49355, NM(149), SITE(60314)), NM(61), SITE(60315)))); }) - 0.2); Value at19_49364 = (truthy(q2_49357) ? Value(function(w6661, "", 2, {cx_49358, cy_49359}, 2)) : Value(function(w6662, "", 2, {x02_49362, Value(x12_49363), G22_49355, R6_49360}, 2)));
{ Box* n3_49369 = box(Value(0.0));
for (bool t93925 = false;; t93925 = true) { if (t93925) { n3_49369 = box(n3_49369->v); (n3_49369->v = Value((num(n3_49369->v) + 1.0)));
 } if (!less(n3_49369->v, Value(n12_49361), 0)) break;
{
Value mid6_49370 = ({ Value t93926 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t93926, n3_49369->v); }); double half6_49371 = (0.09 + ({ double t93927 = (0.11 * num(much2_49356)); (t93927 * (1.0 - (0.13 * num(n3_49369->v)))); })); double deep4_49372 = ({ double t93928 = (0.022 + (0.034 * num(much2_49356))); (t93928 * (1.0 - (0.12 * num(n3_49369->v)))); }); double N8_49373 = 14.0;
(void)({ const Value t93929 = p_49354; ({ const Value t93930[] = {f6663(1.0, N8_49373, n3_49369, at19_49364, mid6_49370, half6_49371, R6_49360, deep4_49372), TX(4845), Value(0.0)}; invoke(t93929, NM(124), SITE(60316), t93930, uint32_t(3)); }); });
(void)({ const Value t93931 = p_49354; ({ const Value t93932[] = {f6663(0.66, N8_49373, n3_49369, at19_49364, mid6_49370, half6_49371, R6_49360, deep4_49372), TX(4846), Value(0.0)}; invoke(t93931, NM(124), SITE(60317), t93932, uint32_t(3)); }); });
(void)({ const Value t93933 = p_49354; ({ const Value t93934[] = {f6663(0.3, N8_49373, n3_49369, at19_49364, mid6_49370, half6_49371, R6_49360, deep4_49372), TX(4847), Value(0.0)}; invoke(t93933, NM(124), SITE(60318), t93934, uint32_t(3)); }); });
{ double m3_49381 = 0.0;
for (; (m3_49381 < 4.0); (m3_49381 = (m3_49381 + 1.0))) {
{
const Value t93938 = listOf(({ const Value t93936[] = {add(mid6_49370, Value((((m3_49381 - 1.5) * half6_49371) * 0.62))), add(R6_49360, Value((deep4_49372 * (1.25 + (0.5 * Jmod(num(({ double t93937 = (m3_49381 * 5.0); add(Value(t93937), n3_49369->v); })), 3.0))))))}; call(at19_49364, undefined, t93936, uint32_t(2)); })); Value x_49382 = element(t93938, 0.0); Value y_49383 = element(t93938, 1.0); double r4_49384 = (0.005 + (0.0035 * Jmod(num(({ double t93939 = m3_49381; add(Value(t93939), n3_49369->v); })), 3.0)));
(void)({ const Value t93940 = p_49354; ({ const Value t93941[] = {x_49382, y_49383, Value(r4_49384), TX(4848), Value(0.0)}; invoke(t93940, NM(171), SITE(60319), t93941, uint32_t(5)); }); });
(void)({ const Value t93942 = p_49354; ({ const Value t93943[] = {Value((num(x_49382) - (r4_49384 * 0.25))), add(y_49383, Value((r4_49384 * 0.3))), Value((r4_49384 * 0.6)), TX(4849), Value(0.0)}; invoke(t93942, NM(171), SITE(60320), t93943, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// at 184205
Value w6678(const Call& c) { Globals& G = *now_; (void)c;   const Value y_49459 = c.fn->held_()[0]; const Value a2_49451 = c.fn->held_()[1]; const double say6_49452 = num(c.fn->held_()[2]); const Value d_49447 = c.fn->held_()[3]; const bool shut3_49453 = truthy(c.fn->held_()[4]); const Value in__49458 = c.fn->held_()[5]; const Value q2_49450 = c.fn->held_()[6]; const Value c2_49446 = c.fn->held_()[7]; const Value G22_49449 = c.fn->held_()[8]; const Value s2_49457 = c.fn->held_()[9]; const Value P15_49448 = c.fn->held_()[10];  Value t_49460 = c[0]; 
Value m3_49461 = ({ const Value t94123[] = {t_49460, TX(3153), listed({listed({Value(0.0), a2_49451, TX(1379)}), listed({Value(2.3), a2_49451, TX(500)}), listed({Value((say6_49452 + 0.8)), a2_49451, (equal(get(d_49447, NM(101), SITE(60493)), TX(4866)) ? TX(1261) : (equal(get(d_49447, NM(101), SITE(60492)), TX(3487)) ? TX(1442) : TX(1382)))}), listed({Value((say6_49452 + 2.8)), a2_49451, (shut3_49453 ? TX(1237) : TX(1209))})}), made(SHAPE(272), {Value(((less(t_49460, Value(1.0), 0) || (shut3_49453 && less(t_49460, in__49458, 1))) ? (-1.0) : 1.0))})}; call(y_49459, undefined, t94123, uint32_t(4)); }); Value o_49462 = ({ const Value t94124[] = {q2_49450, c2_49446, t_49460, Value(99.0)}; call(G.props_6344, undefined, t94124, uint32_t(4)); }); Value z_49463 = ({ const Value t94125[] = {G22_49449, get(d_49447, NM(302), SITE(60494)), t_49460}; call(G.see2_6349, undefined, t94125, uint32_t(3)); }); Value r4_49464 = ({ const Value t94126 = s2_49457; ({ const Value t94127[] = {t_49460}; invoke(t94126, NM(81), SITE(60495), t94127, uint32_t(1)); }); });
if (truthy(({ const Value t94128 = r4_49464; !truthy(t94128) ? t94128 : Value(less(t_49460, Value((num(in__49458) - 0.8)), 1)); }))) {
(void)({ const double t94129 = 1.0; set(r4_49464, NM(493), Value(t94129), SITE(60496)); t94129; });
}
if ((less(t_49460, Value(1.1), 0) && !shut3_49453)) {
(void)({ double t94131 = (num(get(G22_49449, NM(166), SITE(60497))) - 0.1); f6104(m3_49461, Value(t94131), ({ const Value t94130 = get(G22_49449, NM(2405), SITE(60498)); truthy(t94130) ? t94130 : Value(0.8); }), undefined); });
}
double w_49465 = (shut3_49453 ? (less(t_49460, add(in__49458, Value(0.3)), 0) ? 1.0 : ({ double t94134 = (1.0 - num(({ const Value t94132[] = {t_49460, add(in__49458, Value(0.3)), add(in__49458, Value(2.0))}; call(G.S41_6335, undefined, t94132, uint32_t(3)); }))); Jmax(t94134, (0.16 * num(({ const Value t94133[] = {t_49460, add(in__49458, Value(2.6)), add(in__49458, Value(3.0))}; call(G.S41_6335, undefined, t94133, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1162), {Value(object()), ({ Arr* t94135 = array(3); spread(t94135, get(o_49462, NM(2412), SITE(60499))); spread(t94135, (truthy(r4_49464) ? listed({r4_49464}) : Value(array()))); t94135->push(m3_49461); Value{t94135}; }), made(SHAPE(1163), {Value(w_49465)}), ({ Arr* t94136 = array(2); spread(t94136, (shut3_49453 ? listed({Value(function(w6679, "", 1, {P15_49448, Value(w_49465)}, 2))}) : Value(array()))); spread(t94136, (shut3_49453 ? Value(array()) : get(o_49462, NM(158), SITE(60500)))); Value{t94136}; }), get(z_49463, NM(433), SITE(60501)), ({ Arr* t94137 = array(3); spread(t94137, get(z_49463, NM(159), SITE(60502))); spread(t94137, get(o_49462, NM(149), SITE(60503))); spread(t94137, ((shut3_49453 && less(t_49460, add(in__49458, Value(3.0)), 1)) ? listed({Value(function(w6681, "", 1, {P15_49448, t_49460, in__49458, d_49447}, 2))}) : Value(array()))); Value{t94137}; })});
}
// at 184275
Value w6690(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49509 = c.fn->held_()[0]; const Value go4_49521 = c.fn->held_()[1]; const Value z_49514 = c.fn->held_()[2]; const Value a2_49510 = c.fn->held_()[3]; const Value t1_49517 = c.fn->held_()[4]; const Value kick_49516 = c.fn->held_()[5]; const Value t2_49518 = c.fn->held_()[6]; const bool back6_49519 = truthy(c.fn->held_()[7]); const bool dealer2_49511 = truthy(c.fn->held_()[8]); const Value len0_49520 = c.fn->held_()[9]; const Value d_49507 = c.fn->held_()[10]; const Value f3_49513 = c.fn->held_()[11]; const bool girls_49524 = truthy(c.fn->held_()[12]); const Value foot8_49523 = c.fn->held_()[13]; const Value b_49512 = c.fn->held_()[14]; const Value P15_49508 = c.fn->held_()[15];  Value t_49526 = c[0]; 
Value g_49527 = ({ const Value t94245[] = {G22_49509, Value((num(t_49526) - num(go4_49521)))}; call(G.away_6351, undefined, t94245, uint32_t(2)); }); Value m3_49528 = ({ const Value t94246 = z_49514; ({ const Value t94247[] = {t_49526}; invoke(t94246, NM(81), SITE(60593), t94247, uint32_t(1)); }); }); Value y_49529 = made(SHAPE(1077), {TX(3153), add(a2_49510, Value(1.0)), Value((-1.0)), (less(t_49526, Value((num(t1_49517) - 1.0)), 0) ? ((less(t_49526, kick_49516, 1) && less(t_49526, add(kick_49516, Value(1.6)), 0)) ? TX(1129) : TX(1396)) : TX(500)), t_49526}); Value it_49530 = Value(array());
if (truthy(({ const Value t94249 = ({ const Value t94248 = m3_49528; !truthy(t94248) ? t94248 : Value(less(t_49526, Value((num(t1_49517) - 0.6)), 1)); }); !truthy(t94249) ? t94249 : Value(less(t_49526, add(t2_49518, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94250 = it_49530; ({ const Value t94251[] = {f6682(m3_49528, y_49529, t_49526, t1_49517, TX(3342)), f6682(y_49529, m3_49528, t_49526, t2_49518, TX(4877))}; invoke(t94250, NM(2), SITE(60594), t94251, uint32_t(2)); }); });
if (truthy(({ const Value t94252[] = {t_49526, add(t1_49517, Value(1.6)), Value((num(t2_49518) - 0.6))}; call(G.on11_6336, undefined, t94252, uint32_t(3)); }))) {
{
(void)({ const Value t94253 = TX(3342); set(y_49529, NM(84), t94253, SITE(60595)); t94253; });
(void)({ const Value t94254 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49526) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49529, NM(876), t94254, SITE(60596)); t94254; });
}
}
}
}
if (less(t_49526, go4_49521, 1)) {
{
(void)({ const Value t94255 = ((back6_49519 && less(t_49526, add(go4_49521, Value(2.0)), 0)) ? TX(500) : ((less(t_49526, add(go4_49521, Value(1.4)), 1) && !dealer2_49511) ? (back6_49519 ? TX(1382) : TX(1442)) : TX(1413))); set(y_49529, NM(361), t94255, SITE(60597)); t94255; });
if ((back6_49519 && less(t_49526, add(go4_49521, Value(2.0)), 0))) {
(void)({ const Value t94256 = made(SHAPE(1088), {listed({Value(0.34), Value(0.3)})}); set(y_49529, NM(876), t94256, SITE(60598)); t94256; });
}
}
}
if (truthy(({ const Value t94257 = m3_49528; !truthy(t94257) ? t94257 : Value(less(t_49526, len0_49520, 1)); }))) {
(void)({ const double t94258 = 1.0; set(m3_49528, NM(493), Value(t94258), SITE(60599)); t94258; });
}
Value girl_49531 = ((equal(get(d_49507, NM(425), SITE(60601)), TX(1168)) && less(t_49526, add(len0_49520, Value(1.0)), 0)) ? made(SHAPE(1167), {TX(1168), add(get(G22_49509, NM(166), SITE(60600)), Value(0.02)), Value((-1.0)), TX(4668), t_49526, Value(1.0)}) : null);
return made(SHAPE(1159), {made(SHAPE(1168), {g_49527, Value((num(g_49527) / num(get(f3_49513, NM(61), SITE(60602))))), Value((num(g_49527) / num(get(f3_49513, NM(61), SITE(60603))))), Value(0.0), Value(((less(t_49526, go4_49521, 1) || (girls_49524 && less(t_49526, add(kick_49516, Value(2.2)), 1))) && !truthy(foot8_49523))), Value((less(t_49526, add(kick_49516, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49526) - num(kick_49516))) * 0.06))) : ((girls_49524 && less(t_49526, add(kick_49516, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49526) * 90.0))) : 0.0))), Value(((less(t_49526, get(z_49514, NM(174), SITE(60604)), 1) && !truthy(foot8_49523)) ? 1.0 : 0.0))}), ({ Arr* t94259 = array(4); spread(t94259, (truthy(({ const Value t94261 = foot8_49523; !truthy(t94261) ? t94261 : Value(less(t_49526, get(z_49514, NM(174), SITE(60605)), 1)); })) ? listed({({ const Value t94260[] = {b_49512, G22_49509, t_49526, g_49527}; call(G.leads_6352, undefined, t94260, uint32_t(4)); })}) : Value(array()))); spread(t94259, (truthy(girl_49531) ? listed({girl_49531}) : Value(array()))); t94259->push(y_49529); spread(t94259, (truthy(m3_49528) ? listed({m3_49528}) : Value(array()))); Value{t94259}; }), (dealer2_49511 ? listed({Value(function(w6691, "", 1, {P15_49508}, 2))}) : Value(array())), listed({Value(function(w6693, "", 1, {G22_49509, d_49507}, 2))}), ({ Arr* t94262 = array(3); t94262->push(Value(function(w6694, "", 1, {g_49527, G22_49509, d_49507, t_49526}, 2))); spread(t94262, ({ const Value t94263 = it_49530; ({ const Value t94264[] = {global(NM(332), SITE(60606))}; invoke(t94263, NM(70), SITE(60607), t94264, uint32_t(1)); }); })); spread(t94262, (truthy(({ const bool t94266 = back6_49519; !t94266 ? Value(t94266) : ({ const Value t94265[] = {t_49526, go4_49521, add(go4_49521, Value(2.0))}; call(G.on11_6336, undefined, t94265, uint32_t(3)); }); })) ? listed({Value(function(w6696, "", 1, {y_49529}, 2))}) : Value(array()))); Value{t94262}; })});
}
// cup2 184375
Value f6720(Value c2_49601, Value d_49602) { Globals& G = *now_; 
const Value t94386 = c2_49601; needObject(t94386); Value P15_49603 = get(t94386, NM(876), SITE(60709)); Value G22_49604 = get(t94386, NM(703), SITE(60710)); bool first4_49605 = equal(get(d_49602, NM(83), SITE(60711)), TX(4895)); Value a2_49606 = ({ const Value t94387[] = {P15_49603, Value(1.75)}; call(G.spot6_6367, undefined, t94387, uint32_t(2)); }); double h4_49607 = (first4_49605 ? 0.17 : 0.44); double t1_49608 = 1.1; double up6_49609 = 2.7; double off3_49610 = 5.2; double len3_49611 = 8.4; Value shots_49612 = listed({Value(3.5), Value(4.5)}); Value hx7_49613 = add(a2_49606, Value(0.38)); double down5_49614 = std::sqrt((((first4_49605 ? 1.62 : 1.66) + (0.86 * h4_49607)) / 4.9));
return made(SHAPE(1076), {Value(len3_49611), Value(function(w6721, "view", 1, {G22_49604, a2_49606}, 2)), ({ Arr* t94388 = array(3); t94388->push(listed({Value(0.5), TX(4728), (first4_49605 ? TX(4898) : TX(4899))})); t94388->push(listed({Value(3.0), TX(4733), TX(4900)})); spread(t94388, (first4_49605 ? Value(array()) : listed({listed({Value(6.2), TX(3157), TX(4901)})}))); Value{t94388}; }), ({ Arr* t94389 = array(4); spread(t94389, (first4_49605 ? listed({listed({Value((t1_49608 + 1.1)), TX(1419), Value(2.0)})}) : listed({listed({Value(2.8), TX(4896)}), listed({Value((off3_49610 + 0.5)), TX(1180), Value(0.0), Value(0.4)})}))); t94389->push(listed({element(shots_49612, 0.0), TX(1664), Value(0.0), Value(0.7)})); t94389->push(listed({element(shots_49612, 1.0), TX(1664), Value(0.0), Value(0.7)})); t94389->push(listed({Value((off3_49610 + down5_49614)), TX(4245), Value((-5.0)), Value(0.6)})); Value{t94389}; }), Value(function(w6722, "at", 1, {a2_49606, Value(t1_49608), Value(off3_49610), Value(up6_49609), Value(first4_49605), hx7_49613, Value(h4_49607), shots_49612, d_49602, P15_49603}, 0))});
}
Value w6720(const Call& c) { (void)c;  return Value(f6720(c[0], c[1])); }
// back 190195
Value w6787(const Call& c) { Globals& G = *now_; (void)c;     Value p_49902 = c[0]; Value w_49903 = c[1]; Value h4_49904 = c[2]; 
(void)({ const Value t95008[] = {p_49902, w_49903, h4_49904, made(SHAPE(1198), {listed({TX(5032), TX(5033)}), listed({TX(5034), TX(5035)}), TX(5036), TX(5037), Value(1.0), Value(0.34), TX(5038)})}; call(G.strip3_6608, undefined, t95008, uint32_t(4)); });
(void)({ const Value t95009 = p_49902; ({ const Value t95010[] = {Value((-0.1)), Value(0.36), add(w_49903, Value(0.2)), Value(0.16), TX(5039), Value(0.0)}; invoke(t95009, NM(61), SITE(61182), t95010, uint32_t(6)); }); });
return undefined;
}
// function 1113
Value w7093(const Call& c) { (void)c;   const double dot4_50898 = num(c.fn->held_()[0]); const double minus_50899 = num(c.fn->held_()[1]); const double n3_50897 = num(c.fn->held_()[2]); const double fs_50892 = num(c.fn->held_()[3]); const Value cw_50888 = c.fn->held_()[4]; const Value x_50882 = c.fn->held_()[5];  const Value t98880 = listOf(c[0]); Value unit5_50900 = element(t98880, 2.0); Value dec_50901 = element(t98880, 3.0); Value top3_50902 = element(t98880, 4.0); Value t98881 = element(t98880, 7.0); if (t98881.undef()) t98881 = Value(0.0); Value low9_50903 = t98881; 

return Value(Jmin(fs_50892, ({ double t98885 = ((num(cw_50888) - num(get(({ const Value t98882 = x_50882; ({ const Value t98883[] = {unit5_50900}; invoke(t98882, NM(28), SITE(65260), t98883, uint32_t(1)); }); }), NM(29), SITE(65261)))) - 11.0); (t98885 / ({ Value t98884 = f7094(top3_50902, dec_50901, dot4_50898, minus_50899, n3_50897); Jmax(num(t98884), num(f7094(low9_50903, dec_50901, dot4_50898, minus_50899, n3_50897))); })); })));
}
// function 3562
Value w7327(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52445 = c.fn->held_()[0]; const Value clk2_51168 = c.fn->held_()[1]; const Value clamp64_51170 = c.fn->held_()[2]; const Value N8_52450 = c.fn->held_()[3]; const Value hub2_52451 = c.fn->held_()[4];  Value f3_52452 = c[0]; Value i_52453 = c[1]; 
const Value t102569 = listOf(element(get(self, NM(1253), SITE(67560)), i_52453)); Value X_52454 = element(t102569, 0.0); Value y_52455 = element(t102569, 1.0); Value d_52456 = element(t102569, 2.0);
(void)({ const Value t102570 = p_52445; ({ const Value t102571[] = {X_52454, y_52455, ({ const Value t102572[] = {Value((num(d_52456) * (90.0 - (96.0 * num(({ const Value t102573[] = {f3_52452, Value((-0.02)), Value(1.02)}; call(clamp64_51170, undefined, t102573, uint32_t(3)); }))))))}; call(clk2_51168, undefined, t102572, uint32_t(1)); }), TX(5562), Value(26.0), Value(2.2), N8_52450, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102570, NM(1512), SITE(67561), t102571, uint32_t(9)); }); });
(void)({ const Value t102574 = p_52445; ({ const Value t102575[] = {X_52454, y_52455, Value(7.0), hub2_52451}; invoke(t102574, NM(349), SITE(67562), t102575, uint32_t(4)); }); });
return undefined;
}
// bowl 4711
Value w7386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52812 = c[0]; Value py2_52813 = c[1]; Value r4_52814 = c[2]; Value c0_52815 = c[3]; Value c1_52816 = c[4]; 
Value g_52817 = ({ const Value t103255 = get(self, NM(7), SITE(68007)); ({ const Value t103256[] = {px3_52812, Value((num(py2_52813) - (num(r4_52814) * 0.3))), Value((num(r4_52814) * 0.1)), px3_52812, py2_52813, r4_52814}; invoke(t103255, NM(44), SITE(68008), t103256, uint32_t(6)); }); });
(void)({ const Value t103257 = g_52817; ({ const Value t103258[] = {Value(0.0), c0_52815}; invoke(t103257, NM(45), SITE(68009), t103258, uint32_t(2)); }); });
(void)({ const Value t103259 = g_52817; ({ const Value t103260[] = {Value(1.0), c1_52816}; invoke(t103259, NM(45), SITE(68010), t103260, uint32_t(2)); }); });
(void)({ const Value t103261 = self; ({ const Value t103262[] = {px3_52812, py2_52813, r4_52814, g_52817}; invoke(t103261, NM(349), SITE(68011), t103262, uint32_t(4)); }); });
return undefined;
}
// X 6234
Value w7528(const Call& c) { (void)c;     Value f3_53573 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_53573))));
}
// live 6481
Value w7561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53700 = c[0]; Value S44_53701 = c[1]; Value D11_53702 = c[2]; Value v_53703 = c[3]; 
Value x_53704 = get(p_53700, NM(7), SITE(69709));
if (truthy(get(v_53703, NM(220), SITE(69710)))) {
{
(void)({ const double t105920 = Jmod(num(({ Value t105919 = ({ const Value t105916 = get(D11_53702, NM(776), SITE(69711)); truthy(t105916) ? t105916 : Value(0.0); }); add(t105919, Value(({ Value t105918 = ({ const Value t105917[] = {Value((num(get(v_53703, NM(1991), SITE(69712))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_136, undefined, t105917, uint32_t(3)); }); (num(t105918) * num(get(v_53703, NM(2636), SITE(69713)))); }))); })), 1.0); set(D11_53702, NM(776), Value(t105920), SITE(69714)); t105920; });
{ double i_53706 = 0.0;
for (; (i_53706 < 4.0); (i_53706 = (i_53706 + 1.0))) {
{
double f3_53707 = Jpow((num(({ double t105922 = i_53706; add(Value(t105922), get(D11_53702, NM(776), SITE(69715))); })) / 4.0), 2.0); double y_53708 = ((-32.0) + (122.0 * f3_53707)); double h4_53709 = (2.0 + (15.0 * f3_53707));
(void)({ const Value t105923 = p_53700; ({ const Value t105924[] = {Value(((-0.6) - (2.0 * f3_53707))), Value(y_53708), Value((1.2 + (4.0 * f3_53707))), Value(Jmin(h4_53709, (89.0 - y_53708))), TX(6581)}; invoke(t105923, NM(120), SITE(69716), t105924, uint32_t(5)); }); });
}
} }
(void)({ const Value t105925 = p_53700; ({ const Value t105926[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6573), TX(6577), Value(1.8)}; invoke(t105925, NM(581), SITE(69717), t105926, uint32_t(5)); }); });
(void)({ const Value t105927 = p_53700; ({ const Value t105928[] = {TX(6577), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t105927, NM(49), SITE(69718), t105928, uint32_t(6)); }); });
for (Walk t105929(listed({Value((-1.0)), Value(1.0)})); t105929.next();) { Value m3_53710 = t105929.now();
{
(void)({ const Value t105930 = p_53700; ({ const Value t105931[] = {Value(((num(m3_53710) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_53703, NM(174), SITE(69719)), NM(392), SITE(69720)), Value(0.05), 1) ? TX(6582) : TX(6577))}; invoke(t105930, NM(120), SITE(69721), t105931, uint32_t(5)); }); });
(void)({ const Value t105932 = p_53700; ({ const Value t105933[] = {Value(((num(m3_53710) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6577)}; invoke(t105932, NM(120), SITE(69722), t105933, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t105934[] = {Value(26.0), Value(function(w7562, "", 2, {v_53703, S44_53701, p_53700, self}, 2))}; call(G.rowOf_175, undefined, t105934, uint32_t(2)); });
Value b_53705 = (truthy(get(v_53703, NM(72), SITE(69725))) ? Value(1.0) : (truthy(get(v_53703, NM(220), SITE(69724))) ? ({ const Value t105935[] = {({ const Value t105936[] = {get(v_53703, NM(174), SITE(69723)), D11_53702}; call(G.press_158, undefined, t105936, uint32_t(2)); })}; call(G.clamp2_136, undefined, t105935, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t105937[] = {Value(14.0), Value(function(w7563, "", 2, {b_53705, p_53700, self}, 2))}; call(G.rowOf_175, undefined, t105937, uint32_t(2)); });
(void)({ const Value t105938 = p_53700; ({ const Value t105939[] = {get(v_53703, NM(2759), SITE(69726)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6583), TX(6584), made(SHAPE(1300), {Value(4.0), Value(60.0)})}; invoke(t105938, NM(2738), SITE(69727), t105939, uint32_t(7)); }); });
(void)({ const Value t105940 = p_53700; ({ const Value t105941[] = {get(v_53703, NM(1110), SITE(69728)), Value(30.0), Value((-69.0)), Value(27.0), TX(6583), TX(6584), made(SHAPE(1300), {Value(3.0), Value(58.0)})}; invoke(t105940, NM(2738), SITE(69729), t105941, uint32_t(7)); }); });
(void)({ const Value t105942 = p_53700; ({ const Value t105943[] = {get(v_53703, NM(2739), SITE(69730)), Value(75.0), Value((-60.0)), Value(8.4), TX(6578), made(SHAPE(1299), {Value(26.0)})}; invoke(t105942, NM(39), SITE(69731), t105943, uint32_t(6)); }); });
(void)({ const Value t105944 = p_53700; ({ const Value t105945[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6585), TX(6574), Value(1.2)}; invoke(t105944, NM(476), SITE(69732), t105945, uint32_t(8)); }); });
(void)({ const Value t105946 = p_53700; ({ const Value t105947[] = {get(v_53703, NM(38), SITE(69733)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t105948 = v_53703; ({ const Value t105949[] = {TX(6583), TX(6586)}; invoke(t105948, NM(190), SITE(69734), t105949, uint32_t(2)); }); }), TX(6580), made(SHAPE(1299), {Value(28.0)})}; invoke(t105946, NM(2738), SITE(69735), t105947, uint32_t(7)); }); });
return undefined;
}
// cell 6590
Value w7576(const Call& c) { (void)c; Value self = c.self;    Value p_53751 = c[0]; Value f3_53752 = c[1]; Value c2_53753 = c[2]; 
(void)({ const Value t106060 = p_53751; ({ const Value t106061[] = {Value((num(({ const Value t106062 = self; ({ const Value t106063[] = {f3_53752}; invoke(t106062, NM(477), SITE(69814), t106063, uint32_t(1)); }); })) - 1.8)), ({ const Value t106064 = self; ({ const Value t106065[] = {f3_53752}; invoke(t106064, NM(790), SITE(69815), t106065, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106066 = self; ({ const Value t106067[] = {f3_53752}; invoke(t106066, NM(790), SITE(69816), t106067, uint32_t(1)); }); })))), c2_53753}; invoke(t106060, NM(120), SITE(69817), t106061, uint32_t(5)); }); });
return undefined;
}
// pos 6774
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value S44_53836 = c[0]; Value r4_53837 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106331[] = {Value((num(r4_53837) / num(get(S44_53836, NM(130), SITE(70003)))))}; call(G.clamp2_136, undefined, t106331, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// lone 8392
Value w7777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54732 = c[0]; Value c2_54733 = c[1]; Value ink2_54734 = c[2]; 
const Value t108312 = c2_54733; needObject(t108312); Value r4_54735 = get(t108312, NM(61), SITE(71917)); Value k_54736 = get(t108312, NM(152), SITE(71918)); const Value t108313 = listOf(get(c2_54733, NM(103), SITE(71919))); Value lo_54737 = element(t108313, 0.0); Value hi_54738 = element(t108313, 1.0); Value kc_54739 = get(p_54732, NM(2774), SITE(71920)); Value X_54740 = ({ Value t108314 = get(c2_54733, NM(7), SITE(71921)); add(t108314, element(get(c2_54733, NM(442), SITE(71922)), 0.0)); }); Value Y_54741 = ({ Value t108315 = get(c2_54733, NM(560), SITE(71923)); add(t108315, element(get(c2_54733, NM(442), SITE(71924)), 1.0)); }); double least_54742 = (G.LEAST2_197 / num(kc_54739)); double h4_54743 = Jmax((num(r4_54735) * num(({ const Value t108316 = get(c2_54733, NM(2785), SITE(71925)); truthy(t108316) ? t108316 : Value(0.24); }))), least_54742); Value I2_54744 = get(c2_54733, NM(1294), SITE(71926));
(void)({ const Value t108317 = k_54736; set(self, NM(81), t108317, SITE(71927)); t108317; });
if ((h4_54743 > (num(r4_54735) * 0.42))) {
return undefined;
}
Value lab2_54745 = get(c2_54733, NM(2791), SITE(71928));
if (!truthy(lab2_54745)) {
(void)(lab2_54745 = (equal(k_54736, TX(5411)) ? listed({listed({lo_54737, TX(4346)}), listed({Value((num(add(lo_54737, hi_54738)) / 2.0)), TX(2917)}), listed({hi_54738, TX(5498)})}) : (equal(k_54736, TX(6787)) ? listed({listed({Value(8.0), TX(5500)}), listed({Value(12.0), TX(6768)}), listed({Value(16.0), TX(5502)})}) : (equal(k_54736, TX(5225)) ? ({ const Value t108319 = ({ Arr* t108318 = array(5); t108318->push(listed({Value(std::ceil(num(lo_54737))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54737))))))})); t108318->push(listed({Value(0.0), TX(10)})); t108318->push(listed({Value(1.0), TX(4903)})); spread(t108318, (less(hi_54738, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5968)})}) : Value(array()))); spread(t108318, (less(hi_54738, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6769)})}) : Value(array()))); Value{t108318}; }); ({ const Value t108320[] = {Value(function(w7778, "", 3, {}, 2))}; invoke(t108319, NM(70), SITE(71929), t108320, uint32_t(1)); }); }) : listed({listed({lo_54737, Value(toStr(lo_54737))}), listed({hi_54738, Value(toStr(hi_54738))})})))));
}
if (((equal(k_54736, TX(5411)) && !truthy(get(c2_54733, NM(2791), SITE(71930)))) && less(({ const Value t108321 = G.U_21; ({ const Value t108322[] = {TX(5297), Value(100.0)}; invoke(t108321, NM(267), SITE(71931), t108322, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54745 = listed({listed({lo_54737, TX(5892)}), listed({Value((num(add(lo_54737, hi_54738)) / 2.0)), TX(6788)}), listed({hi_54738, TX(6789)})}));
}
if ((equal(k_54736, TX(5413)) && equal(({ const Value t108323 = G.U_21; ({ const Value t108324[] = {TX(5386)}; invoke(t108323, NM(91), SITE(71932), t108324, uint32_t(1)); }); }), TX(6790)))) {
(void)(lab2_54745 = ({ const Value t108325 = lab2_54745; ({ const Value t108326[] = {Value(function(w7780, "", 1, {}, 2))}; invoke(t108325, NM(16), SITE(71933), t108326, uint32_t(1)); }); }));
}
Value put7_54746 = Value(array());
for (Walk t108327(lab2_54745); t108327.next();) { const Value t108328 = listOf(t108327.now()); Value v_54753 = element(t108328, 0.0); Value s2_54754 = element(t108328, 1.0);
{
Value a2_54755 = ({ const Value t108329 = self; ({ const Value t108330[] = {c2_54733, v_54753}; invoke(t108329, NM(2639), SITE(71934), t108330, uint32_t(2)); }); }); double C7_54756 = std::cos(num(a2_54755)); double q2_54757 = std::sin(num(a2_54755)); double wd_54758 = ((num(lengthOf(s2_54754, SITE(71935))) * 0.72) * h4_54743); double R6_54759 = (({ Value t108331 = get(c2_54733, NM(2790), SITE(71936)); (num(t108331) - (num(r4_54735) * 0.2)); }) - (((std::fabs(C7_54756) * wd_54758) + (std::fabs(q2_54757) * h4_54743)) / 2.0)); Value e_54760 = listed({s2_54754, add(X_54740, Value((C7_54756 * R6_54759))), add(Y_54741, Value((q2_54757 * R6_54759))), Value(wd_54758)});
if (truthy(({ const Value t108332 = put7_54746; ({ const Value t108333[] = {Value(function(w7781, "", 1, {e_54760, Value(wd_54758), Value(h4_54743)}, 2))}; invoke(t108332, NM(597), SITE(71937), t108333, uint32_t(1)); }); }))) {
(void)({ const Value t108334 = put7_54746; ({ const Value t108335[] = {e_54760}; invoke(t108334, NM(2), SITE(71938), t108335, uint32_t(1)); }); });
}
}
}
for (Walk t108336(put7_54746); t108336.next();) { const Value t108337 = listOf(t108336.now()); Value s2_54762 = element(t108337, 0.0); Value a2_54763 = element(t108337, 1.0); Value b_54764 = element(t108337, 2.0);
(void)({ const Value t108338 = self; ({ const Value t108339[] = {p_54732, s2_54762, a2_54763, b_54764, Value(h4_54743), I2_54744, ({ Obj* t108340 = object(2); copyInto(t108340, get(c2_54733, NM(268), SITE(71939))); t108340->put(NM(2709), Value(0.0)); Value{t108340}; })}; invoke(t108338, NM(1900), SITE(71940), t108339, uint32_t(7)); }); });
}
bool top3_54747 = (std::fabs(({ Value t108341 = element(get(c2_54733, NM(60), SITE(71941)), 1.0); (num(t108341) - num(element(get(c2_54733, NM(60), SITE(71942)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108343 = ({ const Value t108342 = get(c2_54733, NM(1622), SITE(71943)); !truthy(t108342) ? t108342 : Value(!equal(get(c2_54733, NM(1961), SITE(71944)), Value(0.0))); }); !truthy(t108343) ? t108343 : Value(!truthy(get(c2_54733, NM(476), SITE(71945)))); }))) {
{
double hi__54765 = ({ double t108345 = (num(r4_54735) * 0.42); Jmin(t108345, ({ double t108344 = (num(r4_54735) * 0.3); Jmax(t108344, (7.0 / num(kc_54739))); })); }); Value m3_54766 = ({ const Value t108346[] = {Value(((num(({ Value t108347 = element(get(c2_54733, NM(60), SITE(71946)), 0.0); add(t108347, element(get(c2_54733, NM(60), SITE(71947)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108346, uint32_t(1)); }); double d_54767 = (truthy(({ const Value t108349 = ({ const bool t108348 = top3_54747; t108348 ? Value(t108348) : element(get(c2_54733, NM(442), SITE(71948)), 0.0); }); truthy(t108349) ? t108349 : element(get(c2_54733, NM(442), SITE(71949)), 1.0); })) ? 0.5 : 0.52); Value iy_54768 = add(Y_54741, Value((num(({ const Value t108354 = ({ Value t108351; t108351 = ({ const Value t108352 = get(c2_54733, NM(1961), SITE(71950)); if (t108352.none()) goto L108350; element(t108352, 1.0); }); L108350: t108351; }); !t108354.none() ? t108354 : Value(((std::sin(num(m3_54766)) * d_54767) * (truthy(({ const Value t108353 = element(get(c2_54733, NM(442), SITE(71951)), 0.0); truthy(t108353) ? t108353 : element(get(c2_54733, NM(442), SITE(71952)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54735))));
(void)({ const Value t108355 = p_54732; ({ const Value t108356[] = {get(c2_54733, NM(1622), SITE(71953)), add(X_54740, Value((num(({ const Value t108361 = ({ Value t108358; t108358 = ({ const Value t108359 = get(c2_54733, NM(1961), SITE(71954)); if (t108359.none()) goto L108357; element(t108359, 0.0); }); L108357: t108358; }); !t108361.none() ? t108361 : Value(((std::cos(num(m3_54766)) * d_54767) * (truthy(({ const Value t108360 = element(get(c2_54733, NM(442), SITE(71955)), 0.0); truthy(t108360) ? t108360 : element(get(c2_54733, NM(442), SITE(71956)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54735)))), iy_54768, Value(hi__54765), ({ const Value t108362[] = {get(c2_54733, NM(190), SITE(71957)), get(c2_54733, NM(126), SITE(71958)), Value(0.85)}; call(ink2_54734, undefined, t108362, uint32_t(3)); })}; invoke(t108355, NM(1622), SITE(71959), t108356, uint32_t(5)); }); });
if (equal(k_54736, TX(6791))) {
(void)({ const Value t108363 = p_54732; ({ const Value t108364[] = {TX(304), add(X_54740, Value((num(r4_54735) * 0.34))), iy_54768, Value((hi__54765 * 0.8)), ({ const Value t108365[] = {get(c2_54733, NM(190), SITE(71960)), get(c2_54733, NM(126), SITE(71961)), Value(0.85)}; call(ink2_54734, undefined, t108365, uint32_t(3)); })}; invoke(t108363, NM(2776), SITE(71962), t108364, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108368 = ({ const Value t108367 = ({ const Value t108366 = get(c2_54733, NM(1622), SITE(71963)); !truthy(t108366) ? t108366 : Value(!equal(get(c2_54733, NM(1961), SITE(71964)), Value(0.0))); }); !truthy(t108367) ? t108367 : get(c2_54733, NM(476), SITE(71965)); }); !truthy(t108368) ? t108368 : Value(less(element(get(c2_54733, NM(476), SITE(71966)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108369 = p_54732; ({ const Value t108370[] = {get(c2_54733, NM(1622), SITE(71967)), X_54740, ({ Value t108371 = get(c2_54733, NM(560), SITE(71968)); add(t108371, Value((num(element(get(c2_54733, NM(476), SITE(71969)), 1.0)) * 0.27))); }), Value(({ double t108372 = (num(element(get(c2_54733, NM(476), SITE(71970)), 1.0)) * 0.3); Jmax(t108372, (7.0 / num(kc_54739))); })), ({ const Value t108373[] = {get(c2_54733, NM(190), SITE(71971)), get(c2_54733, NM(126), SITE(71972)), Value(0.85)}; call(ink2_54734, undefined, t108373, uint32_t(3)); })}; invoke(t108369, NM(1622), SITE(71973), t108370, uint32_t(5)); }); });
} else {
if (((equal(k_54736, TX(5225)) && !equal(get(c2_54733, NM(1961), SITE(71974)), Value(0.0))) && ({ double t108374 = ((num(r4_54735) * 0.3) * num(kc_54739)); (t108374 > G.LEAST2_197); }))) {
(void)({ const Value t108375 = p_54732; ({ const Value t108376[] = {TX(5501), X_54740, add(Y_54741, Value((num(r4_54735) * 0.56))), Value(Jmax((num(r4_54735) * 0.2), least_54742)), ({ const Value t108377[] = {get(c2_54733, NM(190), SITE(71975)), get(c2_54733, NM(126), SITE(71976)), Value(0.85)}; call(ink2_54734, undefined, t108377, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108375, NM(2776), SITE(71977), t108376, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 8829
Value w7834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109024 = false; set(self, NM(1132), Value(t109024), SITE(72640)); t109024; });
return undefined;
}
// noise 9042
Value w7866(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_55042 = c[0]; Value k_55043 = c[1]; Value x_55044 = c[2]; 
double i_55045 = std::floor(num(x_55044));
return Value(((num(({ const Value t109293[] = {({ const Value t109294[] = {seed2_55042, k_55043, Value(i_55045)}; call(G.hash_268, undefined, t109294, uint32_t(3)); }), ({ const Value t109295[] = {seed2_55042, k_55043, Value((i_55045 + 1.0))}; call(G.hash_268, undefined, t109295, uint32_t(3)); }), ({ const Value t109296[] = {Value((num(x_55044) - i_55045))}; call(G.S2_266, undefined, t109296, uint32_t(1)); })}; call(G.mix3_265, undefined, t109293, uint32_t(3)); })) * 2.0) - 1.0));
}
// round 9078
Value w7871(const Call& c) { Globals& G = *now_; (void)c;     Value l_55064 = c[0]; 
double p_55065 = 0.0;
{ double i_55066 = 0.0; double j_55067 = (num(lengthOf(l_55064, SITE(72841))) - 1.0);
for (; ({ double t109321 = i_55066; less(Value(t109321), lengthOf(l_55064, SITE(72842)), 0); }); (void)(j_55067 = ({ const double t109319 = i_55066; i_55066 = (t109319 + 1.0); t109319; }))) {
(void)(p_55065 = ({ double t109325 = p_55065; (t109325 + ({ double t109324 = ({ Value t109322 = element(element(l_55064, i_55066), 0.0); (num(t109322) - num(element(element(l_55064, j_55067), 0.0))); }); Jhypot(t109324, ({ Value t109323 = element(element(l_55064, i_55066), 1.0); (num(t109323) - num(element(element(l_55064, j_55067), 1.0))); })); })); }));
} }
return Value(({ Value t109329 = ({ const Value t109326[] = {l_55064}; call(G.area_275, undefined, t109326, uint32_t(1)); }); (num(t109329) / ({ const double t109328 = ({ double t109327 = p_55065; (t109327 * p_55065); }); truthy(t109328) ? t109328 : 1.0; })); }));
}
// open 9951
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55310 = c[0]; Value X_55311 = c[1]; 
for (Walk t109833(get(K2_55310, NM(450), SITE(73212))); t109833.next();) { Value i_55312 = t109833.now();
if ((equal(get(i_55312, NM(83), SITE(73219)), TX(54)) ? (std::fabs((num(X_55311) - num(get(i_55312, NM(103), SITE(73213))))) < 170.0) : ((((({ Value t109834 = get(i_55312, NM(101), SITE(73214)); !equal(t109834, ({ 0.0; undefined; })); }) && !equal(get(i_55312, NM(83), SITE(73215)), TX(623))) && !equal(get(i_55312, NM(83), SITE(73216)), TX(616))) && less(X_55311, Value((num(get(i_55312, NM(103), SITE(73217))) - 14.0)), 1)) && less(X_55311, add(get(i_55312, NM(101), SITE(73218)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// bx 10661
Value w7986(const Call& c) { (void)c;     Value x02_55752 = c[0]; Value y02_55753 = c[1]; Value x12_55754 = c[2]; Value y12_55755 = c[3]; 
return glue({TX(89), x02_55752, TX(1), y02_55753, TX(69), x12_55754, TX(1), y02_55753, TX(69), x12_55754, TX(1), y12_55755, TX(69), x02_55752, TX(1), y12_55755, TX(91)});
}
// function 10767
Value w8007(const Call& c) { (void)c;     Value v_55840 = c[0]; 
return Value((num(v_55840) * 0.92));
}
// over 12020
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56238 = c[0]; 
(void)({ Arr* t111750 = array(5); t111750->push(P15_56238); t111750->push(Value(56.0)); t111750->push(Value(151.0)); t111750->push(Value(160.0)); spread(t111750, get(G.LTS_482, NM(2873), SITE(74090))); const Value t111750r = call(G.beam_479, undefined, t111750->a, uint32_t(t111750->n)); keep(t111750); t111750r; });
return undefined;
}
// nose 12408
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56318 = c[0]; 
(void)({ const Value t112143 = P15_56318; ({ const Value t112144[] = {({ const Value t112145[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112145, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.3), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112143, NM(127), SITE(74205), t112144, uint32_t(4)); }); });
(void)({ const Value t112146 = P15_56318; ({ const Value t112147[] = {({ const Value t112148[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112148, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112146, NM(127), SITE(74206), t112147, uint32_t(4)); }); });
(void)({ const Value t112149[] = {P15_56318, TX(7004), TX(7005)}; call(G.line_468, undefined, t112149, uint32_t(3)); });
(void)f115(P15_56318, listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112150[] = {P15_56318, Value(94.0)}; call(G.vanface_498, undefined, t112150, uint32_t(2)); });
Value d_56319 = ({ const Value t112151[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112151, uint32_t(7)); });
(void)({ const Value t112152[] = {P15_56318, d_56319, Value(76.0), Value(100.0)}; call(G.hole_470, undefined, t112152, uint32_t(4)); });
(void)({ const Value t112153[] = {P15_56318, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112153, uint32_t(9)); });
(void)({ const Value t112154[] = {P15_56318, Value(36.0), Value(72.0), TX(119), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump_7226, undefined, t112154, uint32_t(7)); });
(void)({ const Value t112155[] = {P15_56318, ({ const Value t112156[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112156, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole_470, undefined, t112155, uint32_t(4)); });
(void)({ const Value t112157 = P15_56318; ({ const Value t112158[] = {({ const Value t112159[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112159, uint32_t(4)); }), TX(70)}; invoke(t112157, NM(129), SITE(74207), t112158, uint32_t(2)); }); });
(void)({ const Value t112160[] = {P15_56318, Value(61.0), TX(121)}; call(G.plate_7227, undefined, t112160, uint32_t(3)); });
return undefined;
}
// lid 12747
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56370 = c[0]; 
(void)({ const Value t112564 = P15_56370; ({ const Value t112565[] = {({ const Value t112566[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112566, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112564, NM(116), SITE(74320), t112565, uint32_t(3)); }); });
(void)({ const Value t112567 = P15_56370; ({ const Value t112568[] = {({ const Value t112569[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112569, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112567, NM(116), SITE(74321), t112568, uint32_t(3)); }); });
return undefined;
}
// back 13318
Value w8222(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56464 = c[0]; 
(void)({ const Value t113247[] = {P15_56464, TX(7062)}; call(G.line_468, undefined, t113247, uint32_t(2)); });
(void)({ const Value t113248[] = {P15_56464, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(6933), Value(true), Value(1.4)}; call(G.lam_7223, undefined, t113248, uint32_t(5)); });
(void)({ const Value t113249 = P15_56464; ({ const Value t113250[] = {({ const Value t113251[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_447, undefined, t113251, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t113249, NM(116), SITE(74516), t113250, uint32_t(3)); }); });
(void)({ const Value t113252[] = {P15_56464, Value(74.0)}; call(G.keip_516, undefined, t113252, uint32_t(2)); });
(void)({ const Value t113253 = P15_56464; ({ const Value t113254[] = {({ const Value t113255[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx3_445, undefined, t113255, uint32_t(5)); }), TX(119)}; invoke(t113253, NM(116), SITE(74517), t113254, uint32_t(2)); }); });
(void)({ const Value t113256 = P15_56464; ({ const Value t113257[] = {TX(287), ({ const Value t113258[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx3_445, undefined, t113258, uint32_t(5)); })}; invoke(t113256, NM(133), SITE(74518), t113257, uint32_t(2)); }); });
return undefined;
}
// nose 14029
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56577 = c[0]; 
(void)f130(P15_56577, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113833[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113833, uint32_t(5)); }), Value(1.0)}));
for (Walk t113834(listed({Value(84.0)})); t113834.next();) { Value x_56579 = t113834.now();
{
(void)({ const Value t113835 = P15_56577; ({ const Value t113836[] = {glue({TX(89), x_56579, TX(7095), Value((num(x_56579) - 6.0)), TX(7096)}), Value(3.0), TX(119), Value(1.0)}; invoke(t113835, NM(128), SITE(74686), t113836, uint32_t(4)); }); });
(void)({ const Value t113837 = P15_56577; ({ const Value t113838[] = {({ const Value t113839[] = {Value((num(x_56579) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t113839, uint32_t(3)); }), TX(119)}; invoke(t113837, NM(129), SITE(74687), t113838, uint32_t(2)); }); });
(void)({ const Value t113840 = P15_56577; ({ const Value t113841[] = {TX(117), ({ const Value t113842[] = {Value((num(x_56579) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t113842, uint32_t(3)); })}; invoke(t113840, NM(133), SITE(74688), t113841, uint32_t(2)); }); });
(void)({ const Value t113843 = P15_56577; ({ const Value t113844[] = {TX(143), ({ const Value t113845[] = {add(x_56579, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t113845, uint32_t(3)); })}; invoke(t113843, NM(133), SITE(74689), t113844, uint32_t(2)); }); });
}
}
Value b_56578 = ({ const Value t113846[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t113846, uint32_t(6)); });
(void)({ const Value t113847 = P15_56577; ({ const Value t113848[] = {b_56578, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t113847, NM(116), SITE(74690), t113848, uint32_t(2)); }); });
(void)({ const Value t113849 = P15_56577; ({ const Value t113850[] = {b_56578, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113849, NM(127), SITE(74691), t113850, uint32_t(4)); }); });
(void)({ const Value t113851 = P15_56577; ({ const Value t113852[] = {b_56578, Value(0.9), TX(70), Value(0.6)}; invoke(t113851, NM(117), SITE(74692), t113852, uint32_t(4)); }); });
(void)({ const Value t113853 = P15_56577; ({ const Value t113854[] = {({ const Value t113855[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t113855, uint32_t(5)); }), TX(128)}; invoke(t113853, NM(116), SITE(74693), t113854, uint32_t(2)); }); });
{ double x_56580 = (-120.0);
for (; (x_56580 < 140.0); (void)(x_56580 = (x_56580 + 44.0))) {
(void)({ const Value t113857 = P15_56577; ({ const Value t113858[] = {glue({TX(89), Value(x_56580), TX(7097), Value((x_56580 - 2.0)), TX(1), ({ const Value t113859[] = {Value((100.0 + (x_56580 * 0.05)))}; call(G.N2_442, undefined, t113859, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t113857, NM(117), SITE(74694), t113858, uint32_t(4)); }); });
} }
for (Walk t113860(listed({Value((-144.0)), Value(144.0)})); t113860.next();) { Value x_56581 = t113860.now();
{
(void)({ const Value t113861 = P15_56577; ({ const Value t113862[] = {({ const Value t113863[] = {Value((num(x_56581) - 3.0)), Value(92.0), add(x_56581, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t113863, uint32_t(5)); }), TX(92)}; invoke(t113861, NM(116), SITE(74695), t113862, uint32_t(2)); }); });
{ double y_56582 = 96.0;
for (; (y_56582 < 150.0); (void)(y_56582 = (y_56582 + 18.0))) {
(void)({ const Value t113865 = P15_56577; ({ const Value t113866[] = {({ const Value t113867[] = {Value((num(x_56581) - 3.0)), Value(y_56582), add(x_56581, Value(3.0)), Value((y_56582 + 9.0))}; call(G.bx3_445, undefined, t113867, uint32_t(4)); }), TX(59)}; invoke(t113865, NM(116), SITE(74696), t113866, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// tyre 14930
Value w8342(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56759 = c[0]; Value r4_56760 = c[1]; Value w_56761 = c[2]; Value t114823 = c[3]; if (t114823.undef()) t114823 = Value(0.0); Value y_56762 = t114823; 
Value d_56763 = ({ const Value t114824[] = {Value(((-num(w_56761)) / 2.0)), y_56762, Value((num(w_56761) / 2.0)), add(y_56762, Value((2.0 * num(r4_56760)))), Value((num(w_56761) * 0.45))}; call(G.bx3_445, undefined, t114824, uint32_t(5)); });
(void)({ const Value t114825 = P15_56759; ({ const Value t114826[] = {d_56763, TX(154)}; invoke(t114825, NM(116), SITE(75002), t114826, uint32_t(2)); }); });
(void)({ const Value t114827 = P15_56759; ({ const Value t114828[] = {d_56763, Value(((-num(w_56761)) / 2.0)), Value((num(w_56761) / 2.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t114827, NM(131), SITE(75003), t114828, uint32_t(4)); }); });
if (less(w_56761, Value(8.0), 1)) {
{ double i_56764 = 1.0;
for (; (i_56764 < 9.0); (i_56764 = (i_56764 + 1.0))) {
(void)({ const Value t114830 = P15_56759; ({ const Value t114831[] = {glue({TX(89), Value((num(w_56761) * 0.12)), TX(1), add(y_56762, Value((({ double t114832 = (num(r4_56760) * 2.0); (t114832 * i_56764); }) / 9.0))), TX(69), Value((num(w_56761) * 0.42)), TX(1), add(add(y_56762, Value((({ double t114833 = (num(r4_56760) * 2.0); (t114833 * i_56764); }) / 9.0))), Value(4.0))}), Value(0.8), TX(70), Value(0.7)}; invoke(t114830, NM(128), SITE(75004), t114831, uint32_t(4)); }); });
} }
}
return undefined;
}
// n2 16237
Value w8444(const Call& c) { (void)c;     Value v_57028 = c[0]; 
return Value((Jround((num(v_57028) * 100.0)) / 100.0));
}
// w 27079
Value f8772(Value d_58470, double y02_58471, double y12_58472, Value P15_58467) { 
(void)({ const Value t125349 = P15_58467; ({ const Value t125350[] = {d_58470, TX(2054)}; invoke(t125349, NM(116), SITE(78823), t125350, uint32_t(2)); }); });
(void)({ const Value t125351 = P15_58467; ({ const Value t125352[] = {d_58470, Value(y02_58471), Value(y12_58472), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125351, NM(127), SITE(78824), t125352, uint32_t(4)); }); });
(void)({ const Value t125353 = P15_58467; ({ const Value t125354[] = {d_58470, Value(0.5), TX(70), Value(0.8)}; invoke(t125353, NM(117), SITE(78825), t125354, uint32_t(4)); }); });
return undefined;
}
// dash 28588
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58860 = c[0]; 
(void)({ const Value t127037 = P15_58860; ({ const Value t127038[] = {TX(9093), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t127037, NM(116), SITE(79469), t127038, uint32_t(2)); }); });
(void)({ const Value t127039 = P15_58860; ({ const Value t127040[] = {TX(9094), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t127039, NM(127), SITE(79470), t127040, uint32_t(4)); }); });
Value H7_58861 = TX(9095);
(void)({ const Value t127041 = P15_58860; ({ const Value t127042[] = {H7_58861, TX(70)}; invoke(t127041, NM(116), SITE(79471), t127042, uint32_t(2)); }); });
(void)({ const Value t127043 = P15_58860; ({ const Value t127044[] = {TX(9096), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t127043, NM(117), SITE(79472), t127044, uint32_t(4)); }); });
(void)({ const Value t127045[] = {P15_58860, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127045, uint32_t(5)); });
(void)({ const Value t127046 = P15_58860; ({ const Value t127047[] = {TX(9097), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t127046, NM(127), SITE(79473), t127047, uint32_t(4)); }); });
(void)({ const Value t127048[] = {P15_58860, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127048, uint32_t(6)); });
(void)({ const Value t127049[] = {P15_58860, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_832, undefined, t127049, uint32_t(6)); });
(void)({ const Value t127050 = P15_58860; ({ const Value t127051[] = {({ const Value t127052[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127052, uint32_t(5)); }), TX(70)}; invoke(t127050, NM(116), SITE(79474), t127051, uint32_t(2)); }); });
(void)({ const Value t127053 = P15_58860; ({ const Value t127054[] = {({ const Value t127055[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t127055, uint32_t(5)); }), TX(70)}; invoke(t127053, NM(116), SITE(79475), t127054, uint32_t(2)); }); });
(void)({ const Value t127056 = P15_58860; ({ const Value t127057[] = {({ const Value t127058[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box5_806, undefined, t127058, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t127056, NM(116), SITE(79476), t127057, uint32_t(2)); }); });
for (Walk t127059(listed({Value(30.0), Value(37.2), Value(44.4)})); t127059.next();) { Value x_58862 = t127059.now();
{
(void)({ const Value t127060 = P15_58860; ({ const Value t127061[] = {({ const Value t127062[] = {x_58862, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127062, uint32_t(3)); }), TX(70)}; invoke(t127060, NM(116), SITE(79477), t127061, uint32_t(2)); }); });
(void)({ const Value t127063 = P15_58860; ({ const Value t127064[] = {({ const Value t127065[] = {x_58862, Value((-47.6)), Value(2.9)}; call(G.ell_805, undefined, t127065, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t127063, NM(117), SITE(79478), t127064, uint32_t(4)); }); });
(void)({ const Value t127066 = P15_58860; ({ const Value t127067[] = {glue({TX(89), x_58862, TX(9098)}), Value(0.5), TX(152), Value(0.9)}; invoke(t127066, NM(117), SITE(79479), t127067, uint32_t(4)); }); });
}
}
(void)({ const Value t127068 = P15_58860; ({ const Value t127069[] = {TX(9099), Value(0.5), TX(70), Value(0.6)}; invoke(t127068, NM(117), SITE(79480), t127069, uint32_t(4)); }); });
(void)({ const Value t127070 = P15_58860; ({ const Value t127071[] = {TX(9100), Value(0.6), TX(70), Value(0.7)}; invoke(t127070, NM(117), SITE(79481), t127071, uint32_t(4)); }); });
(void)({ const Value t127072[] = {P15_58860, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_831, undefined, t127072, uint32_t(5)); });
(void)({ const Value t127073[] = {P15_58860, Value(50.0), Value(21.0)}; call(G.mirror_811, undefined, t127073, uint32_t(3)); });
return undefined;
}
// bonnet 29681
Value w8903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59099 = c[0]; 
Value T6_59100 = (truthy(get(get(P15_59099, NM(171), SITE(80219)), NM(328), SITE(80220))) ? TX(165) : TX(120)); Value N8_59101 = TX(9517);
(void)({ const Value t128890 = P15_59099; ({ const Value t128891[] = {N8_59101}; invoke(t128890, NM(116), SITE(80221), t128891, uint32_t(1)); }); });
(void)({ const Value t128892 = P15_59099; ({ const Value t128893[] = {N8_59101, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t128892, NM(127), SITE(80222), t128893, uint32_t(4)); }); });
(void)({ const Value t128894 = P15_59099; ({ const Value t128895[] = {TX(9518), T6_59100}; invoke(t128894, NM(116), SITE(80223), t128895, uint32_t(2)); }); });
(void)({ const Value t128896 = P15_59099; ({ const Value t128897[] = {TX(9519), T6_59100}; invoke(t128896, NM(116), SITE(80224), t128897, uint32_t(2)); }); });
(void)({ const Value t128898 = P15_59099; ({ const Value t128899[] = {TX(9520), Value(0.4), TX(123), Value(0.6)}; invoke(t128898, NM(117), SITE(80225), t128899, uint32_t(4)); }); });
for (Walk t128900(listed({Value(34.6), Value((-86.6))})); t128900.next();) { Value x_59102 = t128900.now();
{
(void)({ const Value t128901 = P15_59099; ({ const Value t128902[] = {glue({TX(89), Value((num(x_59102) - 0.7)), TX(9521), add(x_59102, Value(0.7)), TX(9521), add(x_59102, Value(0.5)), TX(9522), Value((num(x_59102) - 0.5)), TX(9523)})}; invoke(t128901, NM(116), SITE(80226), t128902, uint32_t(1)); }); });
(void)({ const Value t128903 = P15_59099; ({ const Value t128904[] = {({ const Value t128905[] = {x_59102, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128905, uint32_t(5)); })}; invoke(t128903, NM(116), SITE(80227), t128904, uint32_t(1)); }); });
(void)({ const Value t128906 = P15_59099; ({ const Value t128907[] = {({ const Value t128908[] = {x_59102, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box5_806, undefined, t128908, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t128906, NM(116), SITE(80228), t128907, uint32_t(2)); }); });
(void)({ const Value t128909 = P15_59099; ({ const Value t128910[] = {({ const Value t128911[] = {x_59102, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box5_806, undefined, t128911, uint32_t(5)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128909, NM(117), SITE(80229), t128910, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 30734
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59394 = c[0]; 
(void)({ const Value t130762[] = {P15_59394, TX(9861), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid2_849, undefined, t130762, uint32_t(6)); });
Value p_59395 = TX(9862);
(void)({ const Value t130763 = P15_59394; ({ const Value t130764[] = {p_59395, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t130763, NM(116), SITE(80929), t130764, uint32_t(2)); }); });
(void)({ const Value t130765 = P15_59394; ({ const Value t130766[] = {p_59395, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t130765, NM(127), SITE(80930), t130766, uint32_t(4)); }); });
(void)({ const Value t130767 = P15_59394; ({ const Value t130768[] = {p_59395, Value(0.7), TX(70), Value(0.9)}; invoke(t130767, NM(117), SITE(80931), t130768, uint32_t(4)); }); });
(void)({ const Value t130769 = P15_59394; ({ const Value t130770[] = {({ const Value t130771[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_838, undefined, t130771, uint32_t(3)); }), TX(70)}; invoke(t130769, NM(116), SITE(80932), t130770, uint32_t(2)); }); });
{ double i_59396 = 0.0;
for (; (i_59396 < 4.0); (i_59396 = (i_59396 + 1.0))) {
{
(void)({ const Value t130773 = P15_59394; ({ const Value t130774[] = {({ const Value t130775[] = {Value((18.6 + (i_59396 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_837, undefined, t130775, uint32_t(5)); }), TX(70)}; invoke(t130773, NM(116), SITE(80933), t130774, uint32_t(2)); }); });
(void)({ const Value t130776 = P15_59394; ({ const Value t130777[] = {({ const Value t130778[] = {Value((19.2 + (i_59396 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_837, undefined, t130778, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t130776, NM(116), SITE(80934), t130777, uint32_t(2)); }); });
}
} }
(void)({ const Value t130779 = P15_59394; ({ const Value t130780[] = {TX(9863), Value(0.5), TX(70), Value(0.8)}; invoke(t130779, NM(117), SITE(80935), t130780, uint32_t(4)); }); });
(void)({ const Value t130781 = P15_59394; ({ const Value t130782[] = {TX(9864), Value(0.5), TX(70), Value(0.8)}; invoke(t130781, NM(117), SITE(80936), t130782, uint32_t(4)); }); });
(void)({ const Value t130783 = P15_59394; ({ const Value t130784[] = {TX(9865), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t130783, NM(127), SITE(80937), t130784, uint32_t(4)); }); });
(void)({ const Value t130785[] = {P15_59394, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror2_850, undefined, t130785, uint32_t(5)); });
return undefined;
}
// draw 35534
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60891 = c[0]; Value L5_60892 = c[1]; Value X_60893 = c[2]; 
double y_60894 = (num(L5_60892) - 9.0); Value q2_60895 = ({ const Value t139344[] = {Value((num(L5_60892) - 20.0))}; call(X_60893, undefined, t139344, uint32_t(1)); }); double a2_60896 = (num(q2_60895) * 0.44); double b_60897 = (num(({ const Value t139345[] = {Value(4.0)}; call(X_60893, undefined, t139345, uint32_t(1)); })) * 0.82); double c2_60898 = (num(({ const Value t139346[] = {Value((num(L5_60892) - 36.0))}; call(X_60893, undefined, t139346, uint32_t(1)); })) * 0.84);
(void)f9191(0.0, 0.7, TX(70), 0.85, P15_60891, b_60897, c2_60898, L5_60892, a2_60896, y_60894);
if (truthy(get(get(P15_60891, NM(171), SITE(83964)), NM(655), SITE(83965)))) {
(void)f9191(0.55, 0.3, TX(92), (truthy(({ const Value t139347[] = {P15_60891}; call(G.pale_927, undefined, t139347, uint32_t(1)); })) ? 0.5 : 0.26), P15_60891, b_60897, c2_60898, L5_60892, a2_60896, y_60894);
}
(void)({ const Value t139348[] = {P15_60891, ({ const Value t139349[] = {Value((b_60897 * 0.7)), Value(0.0), Value((a2_60896 * 1.02)), Value((y_60894 - 3.0)), Value(1.0)}; call(G.between_937, undefined, t139349, uint32_t(5)); }), Value(0.0), Value(y_60894), Value(0.06)}; call(G.raise_929, undefined, t139348, uint32_t(5)); });
(void)({ const Value t139350[] = {P15_60891, ({ const Value t139351[] = {Value((b_60897 * 0.7)), Value(0.0), Value((a2_60896 * 1.02)), Value((y_60894 - 3.0)), Value(1.0)}; call(G.two3_935, undefined, t139351, uint32_t(5)); }), Value(0.3)}; call(G.fold_928, undefined, t139350, uint32_t(3)); });
(void)({ const Value t139352[] = {P15_60891, Value(a2_60896), Value((num(q2_60895) * 0.84)), Value((num(L5_60892) - 34.0)), Value((num(L5_60892) - 10.0))}; call(G.lid3_933, undefined, t139352, uint32_t(5)); });
(void)({ const Value t139353[] = {P15_60891, Value((b_60897 * 0.34)), Value(13.0)}; call(G.jets_934, undefined, t139353, uint32_t(3)); });
return undefined;
}
// door 36203
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61281 = c[0]; 
Value L5_61282 = TX(11392);
(void)({ const Value t140350 = D11_61281; ({ const Value t140351[] = {L5_61282, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140350, NM(116), SITE(84445), t140351, uint32_t(2)); }); });
(void)({ const Value t140352 = D11_61281; ({ const Value t140353[] = {L5_61282, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140352, NM(127), SITE(84446), t140353, uint32_t(2)); }); });
(void)({ const Value t140354 = D11_61281; ({ const Value t140355[] = {TX(11393), Value(0.5), TX(70), Value(0.8)}; invoke(t140354, NM(117), SITE(84447), t140355, uint32_t(4)); }); });
(void)({ const Value t140356 = D11_61281; ({ const Value t140357[] = {TX(11394), Value(0.45), TX(70), Value(0.7)}; invoke(t140356, NM(117), SITE(84448), t140357, uint32_t(4)); }); });
Value I2_61283 = TX(11395);
(void)({ const Value t140358 = D11_61281; ({ const Value t140359[] = {I2_61283, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140358, NM(116), SITE(84449), t140359, uint32_t(2)); }); });
(void)({ const Value t140360 = D11_61281; ({ const Value t140361[] = {I2_61283, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140360, NM(127), SITE(84450), t140361, uint32_t(2)); }); });
(void)({ const Value t140362 = D11_61281; ({ const Value t140363[] = {I2_61283, Value(0.4), TX(70), Value(0.7)}; invoke(t140362, NM(48), SITE(84451), t140363, uint32_t(4)); }); });
(void)({ const Value t140364[] = {D11_61281, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140364, uint32_t(4)); });
(void)({ const Value t140365 = D11_61281; ({ const Value t140366[] = {({ const Value t140367 = D11_61281; ({ const Value t140368[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140367, NM(15), SITE(84452), t140368, uint32_t(3)); }); }), TX(70)}; invoke(t140365, NM(116), SITE(84453), t140366, uint32_t(2)); }); });
(void)({ const Value t140369 = D11_61281; ({ const Value t140370[] = {({ const Value t140371 = D11_61281; ({ const Value t140372[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140371, NM(15), SITE(84454), t140372, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140369, NM(48), SITE(84455), t140370, uint32_t(4)); }); });
(void)({ const Value t140373 = D11_61281; ({ const Value t140374[] = {TX(11396), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140373, NM(116), SITE(84456), t140374, uint32_t(4)); }); });
(void)({ const Value t140375 = D11_61281; ({ const Value t140376[] = {TX(11397), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140375, NM(117), SITE(84457), t140376, uint32_t(5)); }); });
(void)({ const Value t140377[] = {D11_61281, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140377, uint32_t(5)); });
return undefined;
}
// door 36665
Value w9309(const Call& c) { (void)c;     Value D11_61386 = c[0]; 
(void)({ const Value t140956 = D11_61386; ({ const Value t140957[] = {TX(11476), Value(0.45), TX(70), Value(0.75)}; invoke(t140956, NM(117), SITE(84731), t140957, uint32_t(4)); }); });
for (Walk t140958(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t140958.next();) { Value h4_61387 = t140958.now();
{
(void)({ const Value t140959 = D11_61386; ({ const Value t140960[] = {listed({listed({Value(8.0), h4_61387}), listed({Value(60.0), h4_61387})}), Value(0.4), TX(70), Value(0.6)}; invoke(t140959, NM(117), SITE(84732), t140960, uint32_t(4)); }); });
(void)({ const Value t140961 = D11_61386; ({ const Value t140962[] = {listed({listed({Value(8.0), add(h4_61387, Value(0.5))}), listed({Value(60.0), add(h4_61387, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t140961, NM(117), SITE(84733), t140962, uint32_t(4)); }); });
}
}
(void)({ const Value t140963 = D11_61386; ({ const Value t140964[] = {({ const Value t140965 = D11_61386; ({ const Value t140966[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t140965, NM(476), SITE(84734), t140966, uint32_t(5)); }); }), TX(70)}; invoke(t140963, NM(116), SITE(84735), t140964, uint32_t(2)); }); });
(void)({ const Value t140967 = D11_61386; ({ const Value t140968[] = {({ const Value t140969 = D11_61386; ({ const Value t140970[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t140969, NM(476), SITE(84736), t140970, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t140967, NM(116), SITE(84737), t140968, uint32_t(4)); }); });
(void)({ const Value t140971 = D11_61386; ({ const Value t140972[] = {TX(11477), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t140971, NM(116), SITE(84738), t140972, uint32_t(4)); }); });
(void)({ const Value t140973 = D11_61386; ({ const Value t140974[] = {TX(11478), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t140973, NM(117), SITE(84739), t140974, uint32_t(5)); }); });
(void)({ const Value t140975 = D11_61386; ({ const Value t140976[] = {TX(11479), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t140975, NM(116), SITE(84740), t140976, uint32_t(4)); }); });
(void)({ const Value t140977 = D11_61386; ({ const Value t140978[] = {TX(11480), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t140977, NM(117), SITE(84741), t140978, uint32_t(5)); }); });
return undefined;
}
// za 37615
Value w9375(const Call& c) { (void)c;     Value p_61620 = c[0]; 
return ({ const Value t141955 = Value((num(p_61620) * 15.7)); ({ const Value t141956[] = {Value(2.0)}; invoke(t141955, NM(437), SITE(85232), t141956, uint32_t(1)); }); });
}
// function 37914
Value w9404(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_61704 = c.fn->held_()[0]; const Value b_61705 = c.fn->held_()[1];  Value i_61706 = c[0]; 
return Value((((equal(get(i_61706, NM(83), SITE(85334)), TX(54)) || equal(get(i_61706, NM(83), SITE(85335)), TX(55))) && ({ Value t142064 = get(i_61706, NM(103), SITE(85336)); less(t142064, Value((num(a2_61704) - G.APART_1042)), 1); })) && ({ Value t142065 = get(i_61706, NM(103), SITE(85337)); less(t142065, add(b_61705, Value(G.APART_1042)), 0); })));
}
// function 38576
Value w9454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_61859 = c[0]; 
return Value((({ Value t142309 = get(p_61859, NM(129), SITE(85538)); less(t142309, get(self, NM(60), SITE(85539)), 1); }) && ({ Value t142310 = get(p_61859, NM(60), SITE(85540)); less(t142310, get(self, NM(129), SITE(85541)), 0); })));
}
// function 39186
Value w9523(const Call& c) { (void)c;     Value __62235 = c[0]; Value n3_62236 = c[1]; 
return ({ const Value t142919 = global(NM(122), SITE(85975)); ({ const Value t142920[] = {made(SHAPE(6), {n3_62236}), Value(function(w9524, "", 2, {n3_62236}, 2))}; invoke(t142919, NM(123), SITE(85976), t142920, uint32_t(2)); }); });
}
// words 39302
Value w9527(const Call& c) { (void)c;     Value t_62242 = c[0]; 
return ({ const Value t142922[] = {({ const Value t142924 = ({ const Value t142923 = t_62242; invoke(t142923, NM(328), SITE(85977), nullptr, uint32_t(0)); }); ({ const Value t142925[] = {regex(TX(244), "")}; invoke(t142924, NM(20), SITE(85978), t142925, uint32_t(1)); }); })}; construct(global(NM(306), SITE(85979)), t142922, uint32_t(1)); });
}
// function 39324
Value w9529(const Call& c) { Globals& G = *now_; (void)c;   const Value t_62244 = c.fn->held_()[0]; const Value G22_62245 = c.fn->held_()[1]; const Value world_62243 = c.fn->held_()[2]; const Value key7_62247 = c.fn->held_()[3]; const Value n3_62246 = c.fn->held_()[4];  Value __62249 = c[0]; Value e_62250 = c[1]; 
double a2_62251 = std::ceil((num(add(get(t_62244, NM(103), SITE(85984)), Value(170.0))) / num(G22_62245))); double b_62252 = std::floor(((num(get(t_62244, NM(101), SITE(85985))) - 190.0) / num(G22_62245)));
return Value(std::floor((a2_62251 + (((b_62252 - a2_62251) * num(({ Value t142934 = add(e_62250, Value(0.2)); add(t142934, Value((0.6 * num(({ const Value t142933[] = {get(world_62243, NM(492), SITE(85986)), add(Value(1990.0), e_62250), key7_62247, Value(double(i32(num(get(t_62244, NM(103), SITE(85987)))) | i32(0.0)))}; call(G.hash_268, undefined, t142933, uint32_t(4)); }))))); }))) / num(n3_62246)))));
}
// r 40811
Value w9616(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62710 = c.fn->held_()[0]; Box* i_62746 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62750 = c[0]; 
return ({ const Value t144157[] = {get(get(K2_62710, NM(500), SITE(86881)), NM(492), SITE(86882)), add(Value(1480.0), e_62750), i_62746->v}; call(G.hash_268, undefined, t144157, uint32_t(3)); });
}
// function 40872
Value w9624(const Call& c) { (void)c;     Value q2_62800 = c[0]; 
return element(q2_62800, 1.0);
}
// board10 42561
Value f9824(double y_63719, double h4_63720, Value q2_63721, Value P15_63692, Value K2_63689, Value L5_63693) { 
return ({ const Value t146643 = P15_63692; ({ const Value t146644[] = {Value((-3.7)), Value(y_63719), Value(7.4), Value(h4_63720), f9822(q2_63721, K2_63689, L5_63693)}; invoke(t146643, NM(476), SITE(88408), t146644, uint32_t(5)); }); });
}
// crest3 43107
double f9858(Value a3_63941, double peak3_63922, double W9_63921, double h4_63920, Value i_63917, Value K2_63916, Value P15_63919) { Globals& G = *now_; 
double u2_63942 = ((num(a3_63941) - peak3_63922) / W9_63921);
return ((std::fabs(u2_63942) >= 1.0) ? f9857(a3_63941, K2_63916, i_63917, P15_63919) : ({ double t147210 = f9857(a3_63941, K2_63916, i_63917, P15_63919); Jmax(t147210, (((h4_63920 * Jpow((1.0 - std::fabs(u2_63942)), 1.25)) + (((34.0 * num(({ const Value t147209[] = {get(i_63917, NM(492), SITE(88817)), Value(4.0), Value((num(a3_63941) / 38.0))}; call(G.noise_269, undefined, t147209, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_63942))))) * Jmin(1.0, (std::fabs(u2_63942) * 6.0)))) - 4.0)); }));
}
// boxship 44860
Value w9967(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64719 = c[0]; Value i_64720 = c[1]; Value T6_64721 = c[2]; 
Value A3_64722 = ({ const Value t149571[] = {K2_64719, i_64720, T6_64721, Value(4.2), Value(2400.0)}; call(G.afloat_1375, undefined, t149571, uint32_t(5)); });
if ((!truthy(A3_64722) || ({ double t149573 = std::fabs((({ Value t149572 = get(A3_64722, NM(477), SITE(90524)); (num(t149572) - num(get(get(K2_64719, NM(476), SITE(90525)), NM(7), SITE(90526)))); }) - 200.0)); (t149573 > (1100.0 + (240.0 * num(get(A3_64722, NM(302), SITE(90527)))))); }))) {
return undefined;
}
Value P15_64723 = ({ Value t149574 = get(A3_64722, NM(790), SITE(90528)); f477(K2_64719, t149574, made(SHAPE(272), {get(A3_64722, NM(370), SITE(90529))})); }); double len3_64724 = 366.0; Value col_64725 = ({ Value t149577 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149577, double(i32((num(({ const Value t149575 = T6_64721; ({ const Value t149576[] = {Value(4.0)}; invoke(t149575, NM(61), SITE(90530), t149576, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64726 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149578[] = {P15_64723, Value(len3_64724), Value(17.0), col_64725, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull4_1373, undefined, t149578, uint32_t(5)); });
(void)({ const Value t149579[] = {K2_64719, P15_64723, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1374, undefined, t149579, uint32_t(5)); });
{ double e_64727 = 0.0;
for (; (e_64727 < 21.0); (e_64727 = (e_64727 + 1.0))) {
{
double a2_64728 = ((-168.0) + (e_64727 * 15.4));
if (((e_64727 == 4.0) || (e_64727 == 14.0))) {
{
(void)({ const Value t149581 = P15_64723; ({ const Value t149582[] = {Value(a2_64728), Value(17.0), Value(13.0), Value(((e_64727 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149581, NM(476), SITE(90531), t149582, uint32_t(5)); }); });
if ((e_64727 == 14.0)) {
{
(void)({ const Value t149583 = P15_64723; ({ const Value t149584[] = {Value((a2_64728 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149583, NM(476), SITE(90532), t149584, uint32_t(5)); }); });
(void)({ const Value t149585 = P15_64723; ({ const Value t149586[] = {Value((a2_64728 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64720, NM(492), SITE(90533))}; invoke(t149585, NM(569), SITE(90534), t149586, uint32_t(9)); }); });
(void)({ const Value t149587 = P15_64723; ({ const Value t149588[] = {Value((a2_64728 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64720, NM(492), SITE(90535)), Value(1.0))}; invoke(t149587, NM(569), SITE(90536), t149588, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64729 = (5.0 + double(i32((num(({ const Value t149589 = T6_64721; ({ const Value t149590[] = {Value(5.0), Value(e_64727)}; invoke(t149589, NM(61), SITE(90537), t149590, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64730 = 0.0;
for (; (q2_64730 < hh_64729); (q2_64730 = (q2_64730 + 1.0))) {
(void)({ const Value t149592 = P15_64723; ({ const Value t149593[] = {Value(a2_64728), Value((17.4 + (q2_64730 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64726, double(i32((num(({ const Value t149594 = T6_64721; ({ const Value t149595[] = {Value(6.0), Value(({ double t149596 = (e_64727 * 11.0); (t149596 + q2_64730); }))}; invoke(t149594, NM(61), SITE(90538), t149595, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64722, NM(302), SITE(90539)), Value(1.6), 1))}; invoke(t149592, NM(476), SITE(90540), t149593, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149597 = P15_64723; ({ const Value t149598[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1156, Value(0.9)}; invoke(t149597, NM(133), SITE(90541), t149598, uint32_t(5)); }); });
(void)({ const Value t149599 = P15_64723; ({ const Value t149600[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1156, Value(0.9)}; invoke(t149599, NM(133), SITE(90542), t149600, uint32_t(5)); }); });
(void)({ const Value t149601[] = {K2_64719, P15_64723, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1168, undefined, t149601, uint32_t(5)); });
for (Walk t149602(listed({Value(212.0), Value((-205.0))})); t149602.next();) { Value d_64731 = t149602.now();
{
(void)({ const Value t149603 = P15_64723; ({ const Value t149604[] = {listed({listed({Value((num(d_64731) - 14.0)), Value(0.0)}), listed({Value((num(d_64731) - 14.0)), Value(3.0)}), listed({add(d_64731, Value(9.0)), Value(3.0)}), listed({add(d_64731, Value(14.0)), Value(4.4)}), listed({add(d_64731, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149603, NM(562), SITE(90543), t149604, uint32_t(2)); }); });
(void)({ const Value t149605 = P15_64723; ({ const Value t149606[] = {Value((num(d_64731) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149605, NM(476), SITE(90544), t149606, uint32_t(5)); }); });
(void)({ const Value t149607 = P15_64723; ({ const Value t149608[] = {add(d_64731, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149607, NM(476), SITE(90545), t149608, uint32_t(5)); }); });
(void)({ const Value t149609 = P15_64723; ({ const Value t149610[] = {listed({listed({listed({Value((num(d_64731) - 2.0)), Value(3.0)}), listed({Value((num(d_64731) - 2.0)), Value(12.0)})})}), get(P15_64723, NM(190), SITE(90546)), Value(0.8)}; invoke(t149609, NM(210), SITE(90547), t149610, uint32_t(3)); }); });
}
}
(void)({ const Value t149611 = P15_64723; ({ const Value t149612[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64723, NM(190), SITE(90548)), Value(0.7)}; invoke(t149611, NM(210), SITE(90549), t149612, uint32_t(3)); }); });
return undefined;
}
// has 46264
Value w10081(const Call& c) { (void)c;     Value R6_65611 = c[0]; 
return get(R6_65611, NM(2922), SITE(92072));
}
// has 46267
Value w10085(const Call& c) { (void)c;     Value R6_65621 = c[0]; 
return get(R6_65621, NM(662), SITE(92074));
}
// cranes 47590
Value w10180(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66020 = c[0]; Value q2_66021 = c[1]; Value T6_66022 = c[2]; 
Value doy_66023 = ({ const Value t152992[] = {K2_66020}; call(G.doyOf_1165, undefined, t152992, uint32_t(1)); });
double n3_66024 = (((less(doy_66023, Value(250.0), 1) && less(doy_66023, Value(320.0), 0)) || (less(doy_66023, Value(60.0), 1) && less(doy_66023, Value(95.0), 0))) ? 12.0 : 3.0); const Value t152993 = K2_66020; needObject(t152993); Value c2_66025 = get(t152993, NM(186), SITE(92613));
{ double e_66026 = 0.0;
for (; (e_66026 < n3_66024); (e_66026 = (e_66026 + 1.0))) {
{
Value X_66027 = ({ Value t152998 = ({ Value t152995 = get(q2_66021, NM(103), SITE(92614)); add(t152995, Value(((e_66026 - (n3_66024 / 2.0)) * 3.0))); }); add(t152998, Value((2.0 * num(({ const Value t152996 = T6_66022; ({ const Value t152997[] = {Value(e_66026)}; invoke(t152996, NM(61), SITE(92615), t152997, uint32_t(1)); }); }))))); }); const Value t153001 = listOf(({ const Value t152999 = T6_66022; ({ const Value t153000[] = {X_66027}; invoke(t152999, NM(81), SITE(92616), t153000, uint32_t(1)); }); })); Value x_66028 = element(t153001, 0.0); Value y_66029 = element(t153001, 1.0); Value P15_66030 = ({ Value t153005 = ({ Obj* t153002 = object(3); copyInto(t153002, T6_66022); t153002->put(NM(7), x_66028); t153002->put(NM(8), y_66029); Value{t153002}; }); f477(K2_66020, t153005, made(SHAPE(272), {Value((less(({ const Value t153003 = T6_66022; ({ const Value t153004[] = {Value((e_66026 + 20.0))}; invoke(t153003, NM(61), SITE(92617), t153004, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_66031 = ((std::sin(({ double t153006 = (num(get(K2_66020, NM(502), SITE(92618))) * 0.3); (t153006 + (e_66026 * 2.2)); })) > 0.2) && !(e_66026 == 1.0));
(void)({ const Value t153007 = P15_66030; ({ const Value t153008[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153007, NM(210), SITE(92619), t153008, uint32_t(3)); }); });
(void)({ const Value t153009 = P15_66030; ({ const Value t153010[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t153009, NM(564), SITE(92620), t153010, uint32_t(5)); }); });
(void)({ const Value t153011 = P15_66030; ({ const Value t153012[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t153011, NM(562), SITE(92621), t153012, uint32_t(3)); }); });
(void)({ const Value t153013 = P15_66030; ({ const Value t153014[] = {listed({(eat_66031 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t153013, NM(210), SITE(92622), t153014, uint32_t(3)); }); });
(void)({ const Value t153015 = P15_66030; ({ const Value t153016[] = {Value((eat_66031 ? 0.62 : 0.43)), Value((eat_66031 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t153015, NM(349), SITE(92623), t153016, uint32_t(5)); }); });
}
} }
(void)({ c2_66025; undefined; });
return undefined;
}
// bonfire 47902
Value w10207(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66206 = c[0]; Value q2_66207 = c[1]; Value T6_66208 = c[2]; 
Value P15_66209 = f477(K2_66206, T6_66208, undefined);
(void)({ const Value t153535 = T6_66208; ({ const Value t153536[] = {get(T6_66208, NM(7), SITE(92971)), get(T6_66208, NM(8), SITE(92972)), Value(4.0)}; invoke(t153535, NM(239), SITE(92973), t153536, uint32_t(3)); }); });
{ double e_66212 = 0.0;
for (; (e_66212 < 26.0); (e_66212 = (e_66212 + 1.0))) {
{
double u_66213 = Jmod((e_66212 * 0.618), 1.0); double a2_66214 = ((-3.7) + (7.4 * u_66213)); double h4_66215 = (1.0 + ({ double t153541 = (2.7 * std::sin((M_PI * num(({ const Value t153538[] = {Value((0.06 + (0.88 * u_66213)))}; call(G.clamp4_264, undefined, t153538, uint32_t(1)); }))))); (t153541 * (0.75 + (0.35 * num(({ const Value t153539 = T6_66208; ({ const Value t153540[] = {Value(e_66212)}; invoke(t153539, NM(61), SITE(92974), t153540, uint32_t(1)); }); }))))); })); double lean6_66216 = ({ double t153546 = ((0.5 - u_66213) * num(add(Value(1.6), ({ const Value t153542 = T6_66208; ({ const Value t153543[] = {Value((e_66212 + 30.0))}; invoke(t153542, NM(61), SITE(92975), t153543, uint32_t(1)); }); })))); (t153546 + ((num(({ const Value t153544 = T6_66208; ({ const Value t153545[] = {Value((e_66212 + 60.0))}; invoke(t153544, NM(61), SITE(92976), t153545, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153547 = P15_66209; ({ const Value t153548[] = {listed({listed({listed({Value(a2_66214), Value(0.0)}), listed({Value((a2_66214 + lean6_66216)), Value(h4_66215)})})}), ({ Value t153549 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153549, double(i32(e_66212) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153552 = (0.12 + (0.14 * num(({ const Value t153550 = T6_66208; ({ const Value t153551[] = {Value((e_66212 + 90.0))}; invoke(t153550, NM(61), SITE(92977), t153551, uint32_t(1)); }); })))); (t153552 * num(get(T6_66208, NM(302), SITE(92978)))); })))}; invoke(t153547, NM(210), SITE(92979), t153548, uint32_t(3)); }); });
}
} }
(void)({ const Value t153553 = P15_66209; ({ const Value t153554[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153553, NM(562), SITE(92980), t153554, uint32_t(3)); }); });
{ double e_66217 = 0.0;
for (; (e_66217 < 14.0); (e_66217 = (e_66217 + 1.0))) {
{
Value u_66218 = ({ const Value t153556 = T6_66208; ({ const Value t153557[] = {Value((e_66217 + 120.0))}; invoke(t153556, NM(61), SITE(92981), t153557, uint32_t(1)); }); }); double a2_66219 = ((-3.0) + (5.2 * num(u_66218)));
(void)({ const Value t153558 = P15_66209; ({ const Value t153559[] = {listed({listed({listed({Value(a2_66219), Value((0.15 + ({ double t153562 = (1.5 * std::sin((M_PI * num(u_66218)))); (t153562 * num(({ const Value t153560 = T6_66208; ({ const Value t153561[] = {Value((e_66217 + 140.0))}; invoke(t153560, NM(61), SITE(92982), t153561, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66219 + 0.9)), ({ const Value t153563 = T6_66208; ({ const Value t153564[] = {Value(e_66217)}; invoke(t153563, NM(61), SITE(92983), t153564, uint32_t(1)); }); })), Value((0.3 + ({ double t153567 = (1.7 * std::sin((M_PI * num(u_66218)))); (t153567 * num(({ const Value t153565 = T6_66208; ({ const Value t153566[] = {Value((e_66217 + 160.0))}; invoke(t153565, NM(61), SITE(92984), t153566, uint32_t(1)); }); }))); })))})})}), ({ Value t153568 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153568, Jmod(e_66217, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66208, NM(302), SITE(92985))))))}; invoke(t153558, NM(210), SITE(92986), t153559, uint32_t(3)); }); });
}
} }
double on14_66210 = ({ double t153575 = ({ double t153573 = ({ Value t153572 = ({ const Value t153569 = get(K2_66206, NM(207), SITE(92987)); ({ const Value t153570[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153569, NM(220), SITE(92988), t153570, uint32_t(4)); }); }); (num(t153572) * (1.0 - num(({ const Value t153571[] = {get(K2_66206, NM(488), SITE(92989)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153571, uint32_t(3)); })))); }); (t153573 * (less(get(K2_66206, NM(488), SITE(92990)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153575 * (1.0 - num(({ const Value t153574[] = {get(get(K2_66206, NM(501), SITE(92991)), NM(489), SITE(92992)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153574, uint32_t(3)); })))); });
if ((on14_66210 < 0.02)) {
return undefined;
}
(void)({ const Value t153576 = P15_66209; ({ const Value t153577[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66210)), Value(0.1)}; invoke(t153576, NM(572), SITE(92993), t153577, uint32_t(6)); }); });
const Value t153578 = K2_66206; needObject(t153578); Value c2_66211 = get(t153578, NM(186), SITE(92994));
for (Walk t153579(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153579.next();) { const Value t153580 = listOf(t153579.now()); Value w_66220 = element(t153580, 0.0); Value h4_66221 = element(t153580, 1.0); Value q1_66222 = element(t153580, 2.0);
{
(void)({ const Value t153581 = c2_66211; invoke(t153581, NM(119), SITE(92995), nullptr, uint32_t(0)); });
(void)({ const Value t153582 = c2_66211; ({ const Value t153583[] = {({ const Value t153584 = P15_66209; ({ const Value t153585[] = {Value((-num(w_66220)))}; invoke(t153584, NM(477), SITE(92996), t153585, uint32_t(1)); }); }), ({ const Value t153586 = P15_66209; ({ const Value t153587[] = {Value(0.4)}; invoke(t153586, NM(560), SITE(92997), t153587, uint32_t(1)); }); })}; invoke(t153582, NM(326), SITE(92998), t153583, uint32_t(2)); }); });
{ double e_66223 = 0.0;
for (; (e_66223 <= 8.0); (e_66223 = (e_66223 + 1.0))) {
{
double u_66224 = (e_66223 / 8.0);
(void)({ const Value t153589 = c2_66211; ({ const Value t153590[] = {({ const Value t153591 = P15_66209; ({ const Value t153592[] = {({ Value t153595 = ({ const Value t153593[] = {Value((-num(w_66220))), w_66220, Value(u_66224)}; call(G.mix3_265, undefined, t153593, uint32_t(3)); }); add(t153595, Value((0.14 * std::sin(({ double t153594 = (num(get(K2_66206, NM(502), SITE(92999))) * 9.0); (t153594 + e_66223); }))))); })}; invoke(t153591, NM(477), SITE(93000), t153592, uint32_t(1)); }); }), ({ const Value t153596 = P15_66209; ({ const Value t153597[] = {Value((0.4 + ({ double t153599 = (num(h4_66221) * Jpow(std::sin((M_PI * u_66224)), 0.7)); (t153599 * (truthy(double(i32(e_66223) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153598 = (num(get(K2_66206, NM(502), SITE(93001))) * 11.0); (t153598 + (e_66223 * 2.0)); })))))); })))}; invoke(t153596, NM(560), SITE(93002), t153597, uint32_t(1)); }); })}; invoke(t153589, NM(276), SITE(93003), t153590, uint32_t(2)); }); });
}
} }
(void)({ const Value t153600 = c2_66211; ({ const Value t153601[] = {({ const Value t153602 = P15_66209; ({ const Value t153603[] = {w_66220}; invoke(t153602, NM(477), SITE(93004), t153603, uint32_t(1)); }); }), ({ const Value t153604 = P15_66209; ({ const Value t153605[] = {Value(0.4)}; invoke(t153604, NM(560), SITE(93005), t153605, uint32_t(1)); }); })}; invoke(t153600, NM(276), SITE(93006), t153601, uint32_t(2)); }); });
(void)({ const Value t153606 = c2_66211; invoke(t153606, NM(277), SITE(93007), nullptr, uint32_t(0)); });
(void)({ const Value t153609 = ({ const Value t153607 = K2_66206; ({ const Value t153608[] = {q1_66222, Value((0.82 * on14_66210))}; invoke(t153607, NM(555), SITE(93008), t153608, uint32_t(2)); }); }); set(c2_66211, NM(27), t153609, SITE(93009)); t153609; });
(void)({ const Value t153610 = c2_66211; invoke(t153610, NM(204), SITE(93010), nullptr, uint32_t(0)); });
}
}
{ double e_66225 = 0.0;
for (; (e_66225 < 8.0); (e_66225 = (e_66225 + 1.0))) {
(void)({ const Value t153612[] = {K2_66206, q2_66207, Value(({ double t153613 = ((e_66225 < 4.0) ? (-9.0) : 4.4); (t153613 + (Jmod(e_66225, 4.0) * 1.2)); })), made(SHAPE(1595), {Value(((e_66225 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66225, 3.0) == 1.0) ? TX(1074) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153614 = listed({TX(11695), TX(11748), TX(11777)}); element(t153614, Jmod(e_66225, 3.0)); })}), Value(e_66225)}; call(G.one5_1445, undefined, t153612, uint32_t(5)); });
} }
return undefined;
}
// species 48350
Value w10234(const Call& c) { (void)c;     Value r4_66336 = c[0]; Value d_66337 = c[1]; 
return (less(r4_66336, Value(0.34), 0) ? listed({TX(540), Value(1.8), Value(5.5)}) : (less(r4_66336, Value(0.56), 0) ? listed({TX(11729), Value(8.0), Value(15.0)}) : (less(r4_66336, Value(0.72), 0) ? listed({TX(539), Value(10.0), Value(17.0)}) : listed({TX(24), Value(0.6), Value(1.8)}))));
}
// rimmed 49265
Value w10254(const Call& c) { (void)c;     Value w_66371 = c[0]; Value X_66372 = c[1]; 
return ({ const Value t153895 = w_66371; ({ const Value t153896[] = {X_66372, Value(function(w10255, "", 1, {}, 2))}; invoke(t153895, NM(267), SITE(93163), t153896, uint32_t(2)); }); });
}
// lorry 49989
Value w10323(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66579 = c[0]; 
return listed({G.CAB_1583, element(G.TRAILER_1590, r4_66579)});
}
// rnd 50649
Value w10349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t154359 = get(self, NM(790), SITE(93380)); invoke(t154359, NM(1383), SITE(93381), nullptr, uint32_t(0)); });
}
// kitAt 51051
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value w_66754 = c[0]; Value s2_66755 = c[1]; 
return ({ const Value t154679[] = {get(w_66754, NM(104), SITE(93739)), get(({ const Value t154680 = w_66754; ({ const Value t154681[] = {s2_66755}; invoke(t154680, NM(480), SITE(93740), t154681, uint32_t(1)); }); }), NM(199), SITE(93741))}; call(G.kitOf4_1642, undefined, t154679, uint32_t(2)); });
}
// send 51346
Value w10397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66819 = c[0]; Value s2_66820 = c[1]; Value v_66821 = c[2]; Value here3_66822 = c[3]; Value st6_66823 = c[4]; 
Value T6_66824 = get(self, NM(790), SITE(93907)); Value Q6_66825 = get(T6_66824, NM(790), SITE(93908)); Value q2_66826 = element(Q6_66825, k_66819); Value S44_66827 = (equal(k_66819, TX(752)) ? ({ Obj* t154865 = object(2); copyInto(t154865, get(Q6_66825, NM(2979), SITE(93909))); copyInto(t154865, q2_66826); Value{t154865}; }) : q2_66826); Value e_66828 = ({ const Value t154866 = self; ({ const Value t154867[] = {S44_66827}; invoke(t154866, NM(1137), SITE(93910), t154867, uint32_t(1)); }); }); Value k0_66829 = element(e_66828, 0.0); double cap5_66830 = ((num(element(element(G.CAN_1626, k0_66829), 1.0)) / 3.6) * 0.97); Value name_66831 = element(G.KIND7_1671, k_66819); bool law_66832 = !equal(name_66831, TX(11821)); double lim9_66833 = (num(get(here3_66822, NM(733), SITE(93911))) / 3.6); Value moto2_66834 = get(T6_66824, NM(346), SITE(93912));
Box* over25_66835 = box((law_66832 ? ({ const Value t154868[] = {Value((1.0 + (0.08 * num(({ const Value t154869 = self; invoke(t154869, NM(1383), SITE(93913), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_66825, NM(159), SITE(93914)), 2.0)}; call(G.clamp4_264, undefined, t154868, uint32_t(3)); }) : ({ const Value t154870 = self; ({ Arr* t154871 = array(1); spread(t154871, get(S44_66827, NM(159), SITE(93915))); const Value t154871r = invoke(t154870, NM(664), SITE(93916), t154871->a, uint32_t(t154871->n)); keep(t154871); t154871r; }); }))); Box* free4_66836 = box(Value(Jmin(cap5_66830, (num(({ const Value t154872 = self; ({ Arr* t154873 = array(1); spread(t154873, get(S44_66827, NM(1513), SITE(93917))); const Value t154873r = invoke(t154872, NM(664), SITE(93918), t154873->a, uint32_t(t154873->n)); keep(t154873); t154873r; }); })) / 3.6))));
if (equal(name_66831, TX(11822))) {
(void)(free4_66836->v = Value(Jmin(cap5_66830, ({ Value t154876 = free4_66836->v; Jmax(num(t154876), (cap5_66830 * num(({ const Value t154874 = self; ({ const Value t154875[] = {Value(0.8), Value(0.985)}; invoke(t154874, NM(664), SITE(93919), t154875, uint32_t(2)); }); })))); }))));
}
double wild3_66837 = (law_66832 ? 1.12 : 1.5);
double W9_66839 = f10398(moto2_66834, free4_66836, T6_66824, here3_66822, wild3_66837, lim9_66833, over25_66835, cap5_66830);
bool ours3_66840 = less(({ const Value t154877 = self; invoke(t154877, NM(1383), SITE(93920), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_66840 && (std::fabs((W9_66839 - num(v_66821))) < 3.5))) {
{
if (!truthy(lim9_66833)) {
(void)(free4_66836->v = Value(Jmin(cap5_66830, num(add(v_66821, Value(6.0))))));
} else {
if (law_66832) {
(void)(over25_66835->v = Value(({ Value t154878 = element(get(Q6_66825, NM(159), SITE(93921)), 2.0); Jmin(num(t154878), (num(add(v_66821, Value(3.0))) / lim9_66833)); })));
} else {
(void)(over25_66835->v = Value(({ Value t154879 = add(element(get(S44_66827, NM(159), SITE(93922)), 1.0), Value(0.1)); Jmin(num(t154879), (num(add(v_66821, Value(5.0))) / lim9_66833)); })));
}
}
(void)(W9_66839 = f10398(moto2_66834, free4_66836, T6_66824, here3_66822, wild3_66837, lim9_66833, over25_66835, cap5_66830));
}
}
Value ahead3_66841 = add(add(get(T6_66824, NM(57), SITE(93923)), Value(2.0)), Value((std::fabs(num(v_66821)) * 2.5))); Value at19_66842 = (!ours3_66840 ? add(add(s2_66820, ahead3_66841), Value(40.0)) : (({ double t154881 = W9_66839; less(Value(t154881), add(v_66821, Value(1.2)), 1); }) ? Value((num(s2_66820) - num(({ const Value t154880[] = {Value(((W9_66839 - num(v_66821)) * 9.0)), add(Value(180.0), v_66821), Value(700.0)}; call(G.clamp4_264, undefined, t154880, uint32_t(3)); })))) : add(s2_66820, ahead3_66841)));
if ((less(at19_66842, s2_66820, 0) && ((num(v_66821) - W9_66839) > (-1.2)))) {
return Value(false);
}
Value o_66843 = ({ const Value t154882 = T6_66824; ({ const Value t154883[] = {at19_66842, Value((ours3_66840 ? 1.0 : (-1.0))), ({ const Value t154884 = get(T6_66824, NM(4), SITE(93924)); ({ const Value t154885[] = {at19_66842, Value(0.0)}; invoke(t154884, NM(81), SITE(93925), t154885, uint32_t(2)); }); }), Value(0.0), get(st6_66823, NM(1510), SITE(93926)), listed({k0_66829, Value(1.0), Value(1.0)}), Value(function(w10399, "", 1, {k0_66829, e_66828, S44_66827, name_66831, Value(reinterpret_cast<uint64_t>(over25_66835), 0), Value(reinterpret_cast<uint64_t>(free4_66836), 0), Value(cap5_66830), Value(wild3_66837), moto2_66834, Value(law_66832), self}, 2))}; invoke(t154882, NM(307), SITE(93927), t154883, uint32_t(7)); }); });
if (!truthy(o_66843)) {
return Value(false);
}
if ((std::fabs((num(get(o_66843, NM(103), SITE(93928))) - num(s2_66820))) < 100.0)) {
{
(void)({ const Value t154886 = get(T6_66824, NM(117), SITE(93929)); invoke(t154886, NM(79), SITE(93930), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t154887 = get(self, NM(1972), SITE(93931)); const Value t154888 = name_66831; const Value t154889 = element(t154887, t154888); const double t154890 = (num(t154889) + 1.0); put(t154887, t154888, Value(t154890)); t154890; });
return Value(true);
}
// badge 51478
Value w10406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66900 = c[0]; 
(void)({ const Value t155077 = global(NM(50), SITE(94128)); ({ const Value t155078[] = {o_66900, ({ const Value t155079[] = {get(get(self, NM(790), SITE(94129)), NM(790), SITE(94130)), ({ const Value t155080[] = {get(get(self, NM(790), SITE(94131)), NM(4), SITE(94132)), get(o_66900, NM(103), SITE(94133))}; call(G.policeAt_1650, undefined, t155080, uint32_t(2)); })}; call(G.cop_1674, undefined, t155079, uint32_t(2)); })}; invoke(t155077, NM(55), SITE(94134), t155078, uint32_t(2)); }); });
return undefined;
}
// plan 51538
Value w10415(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66932 = c[0]; Value v_66933 = c[1]; Value c2_66934 = c[2]; 
Value T6_66935 = get(self, NM(790), SITE(94238)); Value w_66936 = get(T6_66935, NM(4), SITE(94239));
{ Box* x_66937 = box(add(s2_66932, Value(Jmax(1900.0, (num(v_66933) * num(({ const Value t155165 = self; ({ const Value t155166[] = {Value(55.0), Value(100.0)}; invoke(t155165, NM(664), SITE(94240), t155166, uint32_t(2)); }); }))))))); double n3_66938 = 0.0;
for (bool t155164 = false;; t155164 = true) { if (t155164) { x_66937 = box(x_66937->v); (n3_66938 = (n3_66938 + 1.0));
(void)(x_66937->v = add(x_66937->v, Value(130.0)));
 } if (!(n3_66938 < 60.0)) break;
{
bool ok2_66939 = true;
for (Walk t155167(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t155167.next();) { Value a2_66940 = t155167.now();
{
Value q2_66941 = ({ const Value t155168 = get(T6_66935, NM(474), SITE(94241)); ({ const Value t155169[] = {add(x_66937->v, a2_66940)}; invoke(t155168, NM(81), SITE(94242), t155169, uint32_t(1)); }); });
if (truthy(({ const Value t155177 = ({ const Value t155173 = ({ const Value t155172 = ({ const Value t155171 = ({ const Value t155170 = get(q2_66941, NM(487), SITE(94243)); truthy(t155170) ? t155170 : get(q2_66941, NM(720), SITE(94244)); }); truthy(t155171) ? t155171 : Value(less(get(q2_66941, NM(747), SITE(94245)), Value((1.0 / 420.0)), 1)); }); truthy(t155172) ? t155172 : Value((std::fabs(num(get(q2_66941, NM(674), SITE(94246)))) > 0.045)); }); truthy(t155173) ? t155173 : Value(equal(get(q2_66941, NM(695), SITE(94247)), TX(622))); }); truthy(t155177) ? t155177 : Value(({ Value t155176 = get(q2_66941, NM(346), SITE(94248)); !equal(t155176, get(({ const Value t155174 = get(T6_66935, NM(474), SITE(94249)); ({ const Value t155175[] = {x_66937->v}; invoke(t155174, NM(81), SITE(94250), t155175, uint32_t(1)); }); }), NM(346), SITE(94251))); })); }))) {
(void)(ok2_66939 = false);
}
}
}
if (truthy(({ const bool t155178 = ok2_66939; !t155178 ? Value(t155178) : get(T6_66935, NM(588), SITE(94252)); }))) {
{
for (Walk t155179(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t155179.next();) { Value a2_66942 = t155179.now();
if (truthy(({ const Value t155187 = ({ const Value t155184 = ({ const Value t155180 = get(T6_66935, NM(588), SITE(94253)); ({ const Value t155181[] = {add(x_66937->v, a2_66942), Value(1.0)}; invoke(t155180, NM(763), SITE(94254), t155181, uint32_t(2)); }); }); truthy(t155184) ? t155184 : ({ const Value t155182 = get(T6_66935, NM(588), SITE(94255)); ({ const Value t155183[] = {add(x_66937->v, a2_66942), Value(1.0)}; invoke(t155182, NM(656), SITE(94256), t155183, uint32_t(2)); }); }); }); truthy(t155187) ? t155187 : Value(less(({ const Value t155185 = get(T6_66935, NM(588), SITE(94257)); ({ const Value t155186[] = {add(x_66937->v, a2_66942), Value(1.0)}; invoke(t155185, NM(1407), SITE(94258), t155186, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_66939 = false);
}
}
}
}
if (truthy(({ const bool t155192 = !ok2_66939; t155192 ? Value(t155192) : ({ const Value t155190 = ({ const Value t155188 = w_66936; ({ const Value t155189[] = {Value((num(x_66937->v) - 420.0)), add(x_66937->v, Value(420.0))}; invoke(t155188, NM(100), SITE(94259), t155189, uint32_t(2)); }); }); ({ const Value t155191[] = {Value(function(w10416, "", 1, {Value(reinterpret_cast<uint64_t>(x_66937), 0)}, 2))}; invoke(t155190, NM(73), SITE(94260), t155191, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t155193 = made(SHAPE(1623), {x_66937->v, get(c2_66934, NM(117), SITE(94261)), null}); set(self, NM(2201), t155193, SITE(94262)); t155193; });
return undefined;
}
} }
return undefined;
}
// reach9 51613
double f10429(Value o_66994, Value T6_66987) { 
return std::fabs(({ Value t155355 = get(o_66994, NM(103), SITE(94411)); (num(t155355) - num(get(T6_66987, NM(103), SITE(94412)))); }));
}
// slip 52466
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67387 = c[0]; Value z_67388 = c[1]; 
return Value((less(get(o_67387, NM(370), SITE(95482)), Value(0.0), 1) ? ({ double t156333 = (num(z_67388) - G.OURS_289); (t156333 / G.LANE_288); }) : ({ double t156336 = (num(get(get(o_67387, NM(806), SITE(95479)), NM(302), SITE(95480))) - 1.0); (t156336 - ({ double t156335 = (num(z_67388) - num(({ const Value t156334[] = {get(o_67387, NM(806), SITE(95481))}; call(G.base_295, undefined, t156334, uint32_t(1)); }))); (t156335 / G.LANE_288); })); })));
}
// late 53242
Value w10573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67838 = c[0]; 
return ({ Value t157394 = ({ const Value t157391 = o_67838; Value t157390 = get(t157391, NM(1764), SITE(96489)); if (t157390.none()) { t157390 = Value((2.1 + (1.3 * num(({ const Value t157392 = get(self, NM(790), SITE(96491)); invoke(t157392, NM(1383), SITE(96492), nullptr, uint32_t(0)); }))))); set(t157391, NM(1764), t157390, SITE(96490)); } t157390; }); add(t157394, (less(get(o_67838, NM(85), SITE(96493)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t157393[] = {o_67838}; call(G.tailOf_1690, undefined, t157393, uint32_t(1)); })) : Value(0.0))); });
}
// near15 53721
bool f10605(Value s2_68066, Value v_68067, Value len3_68068, Value o_68060, double t_68064) { 
double d_68069 = ({ double t158144 = ({ double t158143 = (num(s2_68066) - num(get(o_68060, NM(103), SITE(97334)))); (t158143 * num(get(o_68060, NM(370), SITE(97335)))); }); (t158144 - (num(add(len3_68068, get(o_68060, NM(85), SITE(97336)))) / 2.0)); });
return ((d_68069 > 0.0) && (d_68069 < (num(add(get(o_68060, NM(296), SITE(97337)), v_68067)) * t_68064)));
}
// who 54271
Value w10652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68258 = c[0]; Value road7_68259 = c[1]; 
Value id_68260 = get(get(get(self, NM(4), SITE(98039)), NM(104), SITE(98040)), NM(80), SITE(98041)); Value W9_68261 = get(self, NM(668), SITE(98042));
(void)({ const double t158830 = 0.0; set(W9_68261, NM(82), Value(t158830), SITE(98043)); t158830; });
double all6_68262 = 0.0;
for (Walk t158831(l_68258); t158831.next();) { Value e_68264 = t158831.now();
{
double x_68265 = (truthy(({ const Value t158837 = element(e_68264, 4.0); !truthy(t158837) ? t158837 : Value(!truthy(({ const Value t158834 = e_68264; const Value t158835 = element(t158834, Value(4.0)); ({ const Value t158836[] = {get(self, NM(219), SITE(98045))}; call(t158835, t158834, t158836, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t158833 = element(e_68264, 1.0); (num(t158833) * num(({ Value t158832 = element(e_68264, 0.0); f900(t158832, id_68260, get(self, NM(219), SITE(98044)), road7_68259); }))); }));
(void)({ const Value t158838 = W9_68261; ({ const Value t158839[] = {Value(x_68265)}; invoke(t158838, NM(2), SITE(98046), t158839, uint32_t(1)); }); });
(void)(all6_68262 = (all6_68262 + x_68265));
}
}
double a2_68263 = ({ Value t158841 = ({ const Value t158840 = self; invoke(t158840, NM(1383), SITE(98047), nullptr, uint32_t(0)); }); (num(t158841) * all6_68262); });
{ double i_68266 = 0.0;
for (; ({ double t158843 = i_68266; less(Value(t158843), lengthOf(l_68258, SITE(98048)), 0); }); (i_68266 = (i_68266 + 1.0))) {
if ((less(element(W9_68261, i_68266), Value(0.0), 1) && ((a2_68263 = ({ double t158844 = a2_68263; (t158844 - num(element(W9_68261, i_68266))); })) <= 0.0))) {
return element(l_68258, i_68266);
}
} }
return element(l_68258, 0.0);
}
// lights4 56191
Value f10788(Value a2_69021, Value b_69022, double m3_69023, Value N8_68976) { 
return ({ const Value t161258 = get(N8_68976, NM(98), SITE(100801)); ({ const Value t161259[] = {Value(function(w10789, "", 1, {a2_69021, Value(m3_69023), b_69022}, 2))}; invoke(t161258, NM(73), SITE(100802), t161259, uint32_t(1)); }); });
}
// function 56281
Value w10806(const Call& c) { Globals& G = *now_; (void)c;   const double S03_68975 = num(c.fn->held_()[0]); const Value someLane_68989 = c.fn->held_()[1]; const Value on14_69001 = c.fn->held_()[2]; const Value pit3_68990 = c.fn->held_()[3]; const Value D11_68998 = c.fn->held_()[4]; const Value w_68973 = c.fn->held_()[5]; const Value free4_68983 = c.fn->held_()[6]; const Value N8_68976 = c.fn->held_()[7];  Value h4_69128 = c[0]; Value i_69129 = c[1]; 
double X_69130 = (S03_68975 + ({ Value t161390 = ({ const Value t161389[] = {Value(0.0)}; call(h4_69128, undefined, t161389, uint32_t(1)); }); (num(t161390) * G.CELL6_1813); })); double o_69131 = ({ double t161396 = f10793(Value(X_69130), ({ const Value t161391[] = {Value(1.0)}; call(h4_69128, undefined, t161391, uint32_t(1)); }), w_68973); (t161396 + ({ double t161395 = ({ double t161393 = (less(({ const Value t161392[] = {Value(2.0)}; call(h4_69128, undefined, t161392, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161393 * G.TRACK_313); }); (t161395 * (0.8 + (0.4 * num(({ const Value t161394[] = {Value(3.0)}; call(h4_69128, undefined, t161394, uint32_t(1)); }))))); })); }); double n3_69132 = (less(({ const Value t161397[] = {Value(4.0)}; call(h4_69128, undefined, t161397, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10800(Value((X_69130 - 3.0)), Value((X_69130 + 5.0)), free4_68983, N8_68976))) {
{ Box* e_69133 = box(Value(0.0));
for (bool t161398 = false;; t161398 = true) { if (t161398) { e_69133 = box(e_69133->v); (e_69133->v = Value((num(e_69133->v) + 1.0)));
 } if (!less(e_69133->v, Value(n3_69132), 0)) break;
(void)({ const Value t161399[] = {Value(1.0), Value((X_69130 + ({ Value t161401 = e_69133->v; (num(t161401) * (1.1 + (1.3 * num(({ const Value t161400[] = {Value(5.0)}; call(h4_69128, undefined, t161400, uint32_t(1)); }))))); }))), Value((o_69131 + (({ Value t161403 = e_69133->v; (num(t161403) * (num(({ const Value t161402[] = {Value(6.0)}; call(h4_69128, undefined, t161402, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t161407 = Value(function(w10807, "", 1, {h4_69128, Value(reinterpret_cast<uint64_t>(e_69133), 0)}, 2)); double t161408 = (0.26 + ({ double t161405 = (0.3 * num(({ const Value t161404[] = {Value(7.0)}; call(h4_69128, undefined, t161404, uint32_t(1)); }))); (t161405 / num(add(Value(1.0), e_69133->v))); })); f10797(t161407, t161408, (1.0 + (0.7 * num(({ const Value t161406[] = {Value(8.0)}; call(h4_69128, undefined, t161406, uint32_t(1)); }))))); }), made(SHAPE(1489), {Value(({ double t161410 = (num(D11_68998) * 0.86); (t161410 + (0.16 * num(({ const Value t161409[] = {Value(10.0)}; call(h4_69128, undefined, t161409, uint32_t(1)); })))); }))})}; call(pit3_68990, undefined, t161399, uint32_t(5)); });
} }
}
return undefined;
}
// sitguitar 56653
Value w10907(const Call& c) { Globals& G = *now_; (void)c;     Value t_69480 = c[0]; 
return made(SHAPE(1705), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t162007[] = {Value((num(t_69480) * 9.0))}; call(G.sin3_1842, undefined, t162007, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t162008[] = {Value((num(t_69480) * 2.0))}; call(G.sin3_1842, undefined, t162008, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t162009[] = {Value(0.0), ({ const Value t162010[] = {Value((num(t_69480) * 9.0))}; call(G.sin3_1842, undefined, t162010, uint32_t(1)); })}; call(G.max3_1845, undefined, t162009, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t162011[] = {Value((num(t_69480) * 4.5))}; call(G.sin3_1842, undefined, t162011, uint32_t(1)); })))))});
}
// offer 56763
Value w10980(const Call& c) { (void)c;     Value t_69560 = c[0]; 
return made(SHAPE(1734), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// monkey 60363
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69774 = c[0]; Value x_69775 = c[1]; Value y_69776 = c[2]; Value m3_69777 = c[3]; Value o_69778 = c[4]; 
return f1121(c2_69774, x_69775, y_69776, m3_69777, o_69778, get(G.KINDS4_1934, NM(3110), SITE(101143)), 0.0);
}
// DRESS 61339
Value w11135(const Call& c) { (void)c;     Value q__70188 = c[0]; 
return Value(!!truthy(({ const Value t163333 = ({ const Value t163332 = ({ const Value t163331 = q__70188; !truthy(t163331) ? t163331 : get(q__70188, NM(140), SITE(101747)); }); !truthy(t163332) ? t163332 : get(q__70188, NM(124), SITE(101748)); }); !truthy(t163333) ? t163333 : Value(less(get(q__70188, NM(227), SITE(101749)), Value(1.1), 0)); })));
}
// at19 62208
Value f11204(double u_70498, double v_70499, Value x_70494, Value d_70495, double a2_70496) { 
return listed({add(x_70494, Value((num(d_70495) * (u_70498 + (a2_70496 * v_70499))))), Value((0.26 + v_70499))});
}
// rear 63160
Value w11280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70843 = c[0]; Value i_70844 = c[1]; Value m3_70845 = c[2]; 
double x_70846 = ({ Value t165636 = get(g_70843, NM(103), SITE(103470)); (num(t165636) - (({ double t165635 = std::cos(num(get(g_70843, NM(847), SITE(103471)))); (t165635 * num(add(get(g_70843, NM(85), SITE(103472)), m3_70845))); }) / 2.0)); }); Value y_70847 = ({ const Value t165637[] = {Value((x_70846 - num(get(i_70844, NM(103), SITE(103473))))), Value(({ Value t165639 = get(g_70843, NM(442), SITE(103474)); (num(t165639) - (({ double t165638 = std::sin(num(get(g_70843, NM(847), SITE(103475)))); (t165638 * num(add(get(g_70843, NM(85), SITE(103476)), m3_70845))); }) / 2.0)); }))}; call(G.lat_2008, undefined, t165637, uint32_t(2)); });
return ({ const Value t165640[] = {Value(x_70846), y_70847, m3_70845, ({ const Value t165641[] = {g_70843}; call(G.width_2015, undefined, t165641, uint32_t(1)); }), get(g_70843, NM(847), SITE(103477))}; call(G.box8_2016, undefined, t165640, uint32_t(5)); });
}
// function 68512
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71288 = c[0]; 
Value a2_71289 = ({ const Value t168100 = S44_71288; ({ const Value t168101[] = {TX(1131)}; invoke(t168100, NM(1129), SITE(105267), t168101, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168102 = a2_71289; ({ const Value t168103[] = {get(S44_71288, NM(7), SITE(105268)), get(S44_71288, NM(493), SITE(105269))}; invoke(t168102, NM(1127), SITE(105270), t168103, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168104 = a2_71289; ({ const Value t168105[] = {TX(1154), ({ const Value t168106 = S44_71288; ({ const Value t168107[] = {Value(5.0), Value(10.0)}; invoke(t168106, NM(126), SITE(105271), t168107, uint32_t(2)); }); })}; invoke(t168104, NM(1131), SITE(105272), t168105, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168108 = a2_71289; ({ const Value t168109[] = {TX(1121), Value(8.0), made(SHAPE(181), {TX(1074)})}; invoke(t168108, NM(1131), SITE(105273), t168109, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168110 = a2_71289; ({ const Value t168111[] = {TX(1404), Value(2.0)}; invoke(t168110, NM(1131), SITE(105274), t168111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168112 = a2_71289; invoke(t168112, NM(143), SITE(105275), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68619
static Sleeper g11442(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_71316 = c.fn->held_()[0]; const Value S44_71315 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t168323 = c2_71316; ({ const Value t168324[] = {add(element(get(S44_71315, NM(603), SITE(105427)), 1.0), Value(1.0)), get(G.Z_2151, NM(621), SITE(105428)), made(SHAPE(270), {Value(1.4)})}; invoke(t168323, NM(1127), SITE(105429), t168324, uint32_t(3)); }); })});
(void)({ const bool t168325 = true; set(c2_71316, NM(1135), Value(t168325), SITE(105430)); t168325; });
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69513
static Sleeper g11471(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71425 = c[0]; 
const Value t168736 = self; needObject(t168736); Value S44_71426 = get(t168736, NM(846), SITE(105740)); Value D11_71427 = get(get(get(self, NM(1083), SITE(105741)), NM(1136), SITE(105742)), NM(1073), SITE(105743)); Value X_71428 = add(D11_71427, Value(((Jmod(num(get(self, NM(80), SITE(105744))), 3.0) - 1.0) * 0.22))); Value step5_71429 = Value(function(w11472, "step5", 2, {}, 0)); Value R6_71430 = get(get(self, NM(1083), SITE(105745)), NM(673), SITE(105746));
if (!truthy(into2_71425)) {
{
(void)({ const bool t168737 = false; set(self, NM(664), Value(t168737), SITE(105747)); t168737; });
(void)({ const double t168738 = 1.0; set(self, NM(1184), Value(t168738), SITE(105748)); t168738; });
(void)({ const Value t168739 = X_71428; set(self, NM(7), t168739, SITE(105749)); t168739; });
(void)({ const double t168740 = 25.5; set(self, NM(493), Value(t168740), SITE(105750)); t168740; });
(void)({ const Value t168741 = self; invoke(t168741, NM(780), SITE(105751), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168742 = S44_71426; ({ const Value t168743[] = {Value(2.6)}; invoke(t168742, NM(1069), SITE(105752), t168743, uint32_t(1)); }); })});
}
}
(void)({ const double t168744 = 2.0; set(self, NM(1184), Value(t168744), SITE(105753)); t168744; });
(void)(co_await Each{({ const Value t168745 = S44_71426; ({ const Value t168746[] = {Value(function(w11473, "", 0, {R6_71430}, 2)), Value(4.0)}; invoke(t168745, NM(1142), SITE(105754), t168746, uint32_t(2)); }); })});
if (truthy(into2_71425)) {
{
(void)(co_await Each{({ const Value t168747[] = {self, Value(25.5)}; call(step5_71429, undefined, t168747, uint32_t(2)); })});
(void)({ const double t168748 = 1.0; set(self, NM(1184), Value(t168748), SITE(105755)); t168748; });
(void)({ const Value t168749 = X_71428; set(self, NM(7), t168749, SITE(105756)); t168749; });
(void)({ const double t168750 = 1.0; set(self, NM(370), Value(t168750), SITE(105757)); t168750; });
(void)(co_await Each{({ const Value t168751 = S44_71426; ({ const Value t168752[] = {Value(function(w11474, "", 0, {R6_71430}, 2)), Value(6.0)}; invoke(t168751, NM(1142), SITE(105758), t168752, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168753 = S44_71426; ({ const Value t168754[] = {Value(2.6)}; invoke(t168753, NM(1069), SITE(105759), t168754, uint32_t(1)); }); })});
(void)({ const bool t168755 = true; set(self, NM(664), Value(t168755), SITE(105760)); t168755; });
(void)({ const Value t168756 = D11_71427; set(self, NM(7), t168756, SITE(105761)); t168756; });
(void)({ const Value t168757 = get(G.IN_2056, NM(149), SITE(105762)); set(self, NM(493), t168757, SITE(105763)); t168757; });
}
} else {
(void)(co_await Each{({ const Value t168758[] = {self, Value(24.35)}; call(step5_71429, undefined, t168758, uint32_t(2)); })});
}
(void)({ const double t168759 = 0.0; set(self, NM(1184), Value(t168759), SITE(105764)); t168759; });
co_return undefined;
}
Value w11471(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11471(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70190
Value w11560(const Call& c) { (void)c;   const double h4_71692 = num(c.fn->held_()[0]);  Value q3_71699 = c[0]; 
return Value(less(element(q3_71699, 0.0), Value(h4_71692), 1));
}
// puddle 70656
Value w11650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72049 = c[0]; Value a2_72050 = c[1]; Value x_72051 = c[2]; Value y_72052 = c[3]; Value m3_72053 = c[4]; Value t_72054 = c[5]; 
double u_72055 = ({ Value t170495 = ({ const Value t170491[] = {Value((num(get(a2_72050, NM(174), SITE(107287))) / 4.0))}; call(G.clamp7_2194, undefined, t170491, uint32_t(1)); }); (num(t170495) * num(({ const Value t170492[] = {Value(((({ Value t170494 = ({ const Value t170493 = get(a2_72050, NM(1142), SITE(107288)); !t170493.none() ? t170493 : Value(1000000000.0); }); (num(t170494) - num(get(K2_72049, NM(502), SITE(107289)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_2194, undefined, t170492, uint32_t(1)); }))); }); Value P15_72056 = ({ const Value t170496[] = {K2_72049, a2_72050, x_72051, y_72052, m3_72053}; call(G.pen2_2212, undefined, t170496, uint32_t(5)); });
(void)({ const Value t170497 = P15_72056; ({ const Value t170498[] = {Value(0.0), Value(0.0), Value((num(({ const Value t170499 = get(a2_72050, NM(111), SITE(107290)); truthy(t170499) ? t170499 : Value(0.35); })) * u_72055)), Value(0.035), ({ const Value t170500 = K2_72049; ({ const Value t170501[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t170500, NM(555), SITE(107291), t170501, uint32_t(2)); }); })}; invoke(t170497, NM(564), SITE(107292), t170498, uint32_t(5)); }); });
return undefined;
}
// propeller 71212
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72556 = c[0]; Value x_72557 = c[1]; Value y_72558 = c[2]; Value m3_72559 = c[3]; Value d_72560 = c[4]; Value o_72561 = c[5]; 
double k_72562 = Jmax(num(m3_72559), 0.8);
(void)({ const Value t171370 = c2_72556; invoke(t171370, NM(35), SITE(107858), nullptr, uint32_t(0)); });
(void)({ const Value t171371 = c2_72556; ({ const Value t171372[] = {x_72557, y_72558}; invoke(t171371, NM(187), SITE(107859), t171372, uint32_t(2)); }); });
(void)({ const Value t171373 = c2_72556; ({ const Value t171374[] = {Value((num(d_72560) * k_72562)), Value(k_72562)}; invoke(t171373, NM(188), SITE(107860), t171374, uint32_t(2)); }); });
(void)({ const Value t171375 = get(o_72561, NM(190), SITE(107861)); set(c2_72556, NM(289), t171375, SITE(107862)); t171375; });
(void)({ const double t171376 = (0.7 / k_72562); set(c2_72556, NM(290), Value(t171376), SITE(107863)); t171376; });
(void)({ const Value t171377 = get(o_72561, NM(190), SITE(107864)); set(c2_72556, NM(27), t171377, SITE(107865)); t171377; });
(void)({ const Value t171378 = c2_72556; invoke(t171378, NM(119), SITE(107866), nullptr, uint32_t(0)); });
for (Walk t171379(listed({Value(2.5), Value(0.4)})); t171379.next();) { Value e_72563 = t171379.now();
{
(void)({ const Value t171380 = c2_72556; ({ const Value t171381[] = {add(e_72563, Value(0.28)), Value(1.25)}; invoke(t171380, NM(326), SITE(107867), t171381, uint32_t(2)); }); });
(void)({ const Value t171382 = c2_72556; ({ const Value t171383[] = {e_72563, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_2218)}; invoke(t171382, NM(275), SITE(107868), t171383, uint32_t(5)); }); });
}
}
(void)({ const Value t171384 = c2_72556; invoke(t171384, NM(204), SITE(107869), nullptr, uint32_t(0)); });
(void)({ const Value t171385 = c2_72556; invoke(t171385, NM(119), SITE(107870), nullptr, uint32_t(0)); });
(void)({ const Value t171386 = c2_72556; ({ const Value t171387[] = {Value(2.5), Value(0.5)}; invoke(t171386, NM(326), SITE(107871), t171387, uint32_t(2)); }); });
(void)({ const Value t171388 = c2_72556; ({ const Value t171389[] = {Value(2.5), Value(1.2)}; invoke(t171388, NM(276), SITE(107872), t171389, uint32_t(2)); }); });
(void)({ const Value t171390 = c2_72556; ({ const Value t171391[] = {Value(0.8), Value(0.5)}; invoke(t171390, NM(326), SITE(107873), t171391, uint32_t(2)); }); });
(void)({ const Value t171392 = c2_72556; ({ const Value t171393[] = {Value(0.4), Value(1.2)}; invoke(t171392, NM(276), SITE(107874), t171393, uint32_t(2)); }); });
(void)({ const Value t171394 = c2_72556; invoke(t171394, NM(291), SITE(107875), nullptr, uint32_t(0)); });
(void)({ const Value t171397 = ({ const Value t171395 = o_72561; ({ const Value t171396[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t171395, NM(178), SITE(107876), t171396, uint32_t(1)); }); }); set(c2_72556, NM(27), t171397, SITE(107877)); t171397; });
(void)({ const Value t171398 = c2_72556; invoke(t171398, NM(119), SITE(107878), nullptr, uint32_t(0)); });
(void)({ const Value t171399 = c2_72556; ({ const Value t171400[] = {Value(3.3), Value(0.3)}; invoke(t171399, NM(326), SITE(107879), t171400, uint32_t(2)); }); });
(void)({ const Value t171401 = c2_72556; ({ const Value t171402[] = {Value(3.4), Value((-0.35))}; invoke(t171401, NM(276), SITE(107880), t171402, uint32_t(2)); }); });
(void)({ const Value t171403 = c2_72556; ({ const Value t171404[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t171403, NM(327), SITE(107881), t171404, uint32_t(4)); }); });
(void)({ const Value t171405 = c2_72556; ({ const Value t171406[] = {Value(1.3), Value((-1.2))}; invoke(t171405, NM(276), SITE(107882), t171406, uint32_t(2)); }); });
(void)({ const Value t171407 = c2_72556; ({ const Value t171408[] = {Value((-0.6)), Value((-1.2))}; invoke(t171407, NM(276), SITE(107883), t171408, uint32_t(2)); }); });
(void)({ const Value t171409 = c2_72556; ({ const Value t171410[] = {Value((-3.4)), Value((-0.45))}; invoke(t171409, NM(276), SITE(107884), t171410, uint32_t(2)); }); });
(void)({ const Value t171411 = c2_72556; ({ const Value t171412[] = {Value((-4.3)), Value((-1.75))}; invoke(t171411, NM(276), SITE(107885), t171412, uint32_t(2)); }); });
(void)({ const Value t171413 = c2_72556; ({ const Value t171414[] = {Value((-4.75)), Value((-1.75))}; invoke(t171413, NM(276), SITE(107886), t171414, uint32_t(2)); }); });
(void)({ const Value t171415 = c2_72556; ({ const Value t171416[] = {Value((-4.4)), Value((-0.05))}; invoke(t171415, NM(276), SITE(107887), t171416, uint32_t(2)); }); });
(void)({ const Value t171417 = c2_72556; ({ const Value t171418[] = {Value((-1.0)), Value(0.6)}; invoke(t171417, NM(276), SITE(107888), t171418, uint32_t(2)); }); });
(void)({ const Value t171419 = c2_72556; ({ const Value t171420[] = {Value(2.4), Value(0.6)}; invoke(t171419, NM(276), SITE(107889), t171420, uint32_t(2)); }); });
(void)({ const Value t171421 = c2_72556; invoke(t171421, NM(277), SITE(107890), nullptr, uint32_t(0)); });
(void)({ const Value t171422 = c2_72556; invoke(t171422, NM(204), SITE(107891), nullptr, uint32_t(0)); });
(void)({ const Value t171423 = c2_72556; invoke(t171423, NM(291), SITE(107892), nullptr, uint32_t(0)); });
(void)({ const Value t171426 = ({ const Value t171424 = o_72561; ({ const Value t171425[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t171424, NM(178), SITE(107893), t171425, uint32_t(1)); }); }); set(c2_72556, NM(27), t171426, SITE(107894)); t171426; });
(void)({ const Value t171427 = c2_72556; invoke(t171427, NM(119), SITE(107895), nullptr, uint32_t(0)); });
(void)({ const Value t171428 = c2_72556; ({ const Value t171429[] = {Value(1.7), Value((-0.5))}; invoke(t171428, NM(326), SITE(107896), t171429, uint32_t(2)); }); });
(void)({ const Value t171430 = c2_72556; ({ const Value t171431[] = {Value(1.2), Value((-1.05))}; invoke(t171430, NM(276), SITE(107897), t171431, uint32_t(2)); }); });
(void)({ const Value t171432 = c2_72556; ({ const Value t171433[] = {Value((-0.7)), Value((-1.05))}; invoke(t171432, NM(276), SITE(107898), t171433, uint32_t(2)); }); });
(void)({ const Value t171434 = c2_72556; ({ const Value t171435[] = {Value((-1.0)), Value((-0.5))}; invoke(t171434, NM(276), SITE(107899), t171435, uint32_t(2)); }); });
(void)({ const Value t171436 = c2_72556; invoke(t171436, NM(277), SITE(107900), nullptr, uint32_t(0)); });
(void)({ const Value t171437 = c2_72556; invoke(t171437, NM(204), SITE(107901), nullptr, uint32_t(0)); });
(void)({ const Value t171440 = ({ const Value t171438 = o_72561; ({ const Value t171439[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t171438, NM(178), SITE(107902), t171439, uint32_t(1)); }); }); set(c2_72556, NM(27), t171440, SITE(107903)); t171440; });
(void)({ const Value t171441 = c2_72556; ({ const Value t171442[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t171441, NM(46), SITE(107904), t171442, uint32_t(4)); }); });
(void)({ const Value t171443 = c2_72556; ({ const Value t171444[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t171443, NM(46), SITE(107905), t171444, uint32_t(4)); }); });
(void)({ const double t171445 = 0.5; set(c2_72556, NM(30), Value(t171445), SITE(107906)); t171445; });
(void)({ const Value t171446 = c2_72556; invoke(t171446, NM(119), SITE(107907), nullptr, uint32_t(0)); });
(void)({ const Value t171447 = c2_72556; ({ const Value t171448[] = {Value(3.5), Value((-1.0))}; invoke(t171447, NM(326), SITE(107908), t171448, uint32_t(2)); }); });
(void)({ const Value t171449 = c2_72556; ({ const Value t171450[] = {Value(3.5), Value(1.0)}; invoke(t171449, NM(276), SITE(107909), t171450, uint32_t(2)); }); });
(void)({ const Value t171451 = c2_72556; invoke(t171451, NM(291), SITE(107910), nullptr, uint32_t(0)); });
(void)({ const double t171452 = 1.0; set(c2_72556, NM(30), Value(t171452), SITE(107911)); t171452; });
(void)({ const Value t171453 = c2_72556; invoke(t171453, NM(40), SITE(107912), nullptr, uint32_t(0)); });
if (less(get(o_72561, NM(65), SITE(107913)), Value(0.1), 1)) {
(void)({ const Value t171454[] = {c2_72556, x_72557, y_72558, o_72561}; call(G.blink_2221, undefined, t171454, uint32_t(4)); });
}
return undefined;
}
// reach 72185
Value w11740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double v_72669 = Jmax(20.0, std::fabs(num(get(self, NM(296), SITE(108158)))));
return Value(((260.0 + (v_72669 * 8.0)) + ((v_72669 * v_72669) / 6.0)));
}
// spanner 72617
Value w11825(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2439;
}
// tow 72975
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value W9_72980 = c[0]; Value seed2_72981 = c[1]; Value r4_72982 = c[2]; Value p_72983 = c[3]; 
Value l_72984 = Value(array()); double foot8_72985 = 0.06; Value look7_72986 = call(r4_72982, undefined, nullptr, uint32_t(0)); bool slim4_72987 = less(look7_72986, Value(0.3), 0); bool fat_72988 = less(look7_72986, Value(0.68), 1); Value big4_72989 = ({ const Value t172352[] = {Value(0.68), Value(0.88)}; call(r4_72982, undefined, t172352, uint32_t(2)); }); double x_72990 = (num(W9_72980) * num(({ const Value t172353[] = {Value(0.42), Value(0.58)}; call(r4_72982, undefined, t172353, uint32_t(2)); })));
(void)({ const Value t172354[] = {l_72984, r4_72982, Value((num(W9_72980) * num(({ const Value t172355[] = {Value(0.05), Value(0.14)}; call(r4_72982, undefined, t172355, uint32_t(2)); })))), Value((num(W9_72980) * num(({ const Value t172356[] = {Value(0.84), Value(0.95)}; call(r4_72982, undefined, t172356, uint32_t(2)); })))), Value(foot8_72985), ({ const Value t172357[] = {Value(0.07), Value(0.13)}; call(r4_72982, undefined, t172357, uint32_t(2)); }), Value(std::ceil((num(W9_72980) * 10.0)))}; call(G.bank2_2274, undefined, t172354, uint32_t(7)); });
(void)({ double t172362 = (num(W9_72980) * num((slim4_72987 ? ({ const Value t172358[] = {Value(0.15), Value(0.19)}; call(r4_72982, undefined, t172358, uint32_t(2)); }) : (fat_72988 ? ({ const Value t172359[] = {Value(0.27), Value(0.33)}; call(r4_72982, undefined, t172359, uint32_t(2)); }) : ({ const Value t172360[] = {Value(0.2), Value(0.26)}; call(r4_72982, undefined, t172360, uint32_t(2)); }))))); double t172363 = (slim4_72987 ? 2.0 : (fat_72988 ? (4.0 + double(i32((num(call(r4_72982, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1963(l_72984, r4_72982, x_72990, Value(foot8_72985), big4_72989, Value(t172362), t172363, ({ const Value t172361[] = {Value((-0.22)), Value(0.03)}; call(r4_72982, undefined, t172361, uint32_t(2)); }), W9_72980, undefined); });
return listed({({ const Value t172364[] = {l_72984, p_72983, Value(x_72990), Value(foot8_72985)}; call(G.grown3_2275, undefined, t172364, uint32_t(4)); }), made(SHAPE(1827), {Value(3.0), Value(7.0), Value(foot8_72985), Value(1.0)}), made(SHAPE(1828), {Value(foot8_72985), Value((truthy(({ Value t172366; t172366 = ({ const Value t172367 = p_72983; if (t172367.none()) goto L172365; get(t172367, NM(456), SITE(108470)); }); L172365: t172366; })) ? 0.4 : 1.0)), Value((truthy(({ Value t172369; t172369 = ({ const Value t172370 = p_72983; if (t172370.none()) goto L172368; get(t172370, NM(456), SITE(108471)); }); L172368: t172369; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// put 74860
Value w11952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_73690 = c[0]; Value t173732 = c[1]; if (t173732.undef()) t173732 = Value(false); Value at19_73691 = t173732; 
(void)({ const Value t173733 = (truthy(element(G.WEATHERS_2337, choice2_73690)) ? choice2_73690 : Value(0.0)); set(self, NM(3173), t173733, SITE(109363)); t173733; });
(void)({ const double t173734 = (truthy(at19_73691) ? 0.0 : 90.0); set(self, NM(1292), Value(t173734), SITE(109364)); t173734; });
if (({ Value t173735 = get(self, NM(3173), SITE(109365)); equal(t173735, Value(G.RANDOM_2339)); })) {
{
(void)({ const double t173736 = 0.0; set(self, NM(3180), Value(t173736), SITE(109366)); t173736; });
(void)({ const double t173737 = 3.0; set(self, NM(113), Value(t173737), SITE(109367)); t173737; });
if (truthy(at19_73691)) {
(void)({ const Value t173738 = self; ({ const Value t173739[] = {TX(12027), Value(0.0)}; invoke(t173738, NM(639), SITE(109368), t173739, uint32_t(2)); }); });
}
(void)({ const double t173740 = (truthy(at19_73691) ? 1.0 : 20.0); set(self, NM(3181), Value(t173740), SITE(109369)); t173740; });
return undefined;
}
}
(void)({ const Value t173741 = self; ({ const Value t173742[] = {(({ Value t173744 = get(self, NM(3173), SITE(109372)); equal(t173744, Value(G.LIVE2_2338)); }) ? (truthy(get(self, NM(1015), SITE(109370))) ? TX(12028) : TX(3547)) : ({ Value t173743 = G.WEATHERS_2337; element(t173743, get(self, NM(3173), SITE(109371))); })), Value((truthy(at19_73691) ? 0.0 : 9.0))}; invoke(t173741, NM(639), SITE(109373), t173742, uint32_t(2)); }); });
if (!truthy(at19_73691)) {
(void)({ const Value t173746 = add(({ const Value t173745 = get(self, NM(3160), SITE(109374)); truthy(t173745) ? t173745 : Value(0.0); }), Value(1.0)); set(self, NM(3160), t173746, SITE(109375)); t173746; });
}
return undefined;
}
// yard 75957
Value w12038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74114 = c[0]; Value i_74115 = c[1]; 
Value y_74116 = ({ const Value t175287 = get(self, NM(3206), SITE(110660)); ({ const Value t175288[] = {i_74115}; invoke(t175287, NM(75), SITE(110661), t175288, uint32_t(1)); }); });
if (({ Value t175289 = y_74116; !equal(t175289, ({ 0.0; undefined; })); })) {
return y_74116;
}
double G22_74117 = 620.0; Value S44_74118 = get(get(self, NM(4), SITE(110662)), NM(492), SITE(110663)); double X_74119 = (num(({ Value t175291 = add(i_74115, Value(0.15)); add(t175291, Value((0.7 * num(({ const Value t175290[] = {S44_74118, Value(1301.0), i_74115}; call(G.hash_268, undefined, t175290, uint32_t(3)); }))))); })) * G22_74117); Value p_74120 = ({ const Value t175292 = get(self, NM(4), SITE(110664)); ({ const Value t175293[] = {Value(X_74119), Value(12.0)}; invoke(t175292, NM(81), SITE(110665), t175293, uint32_t(2)); }); }); Value R6_74121 = ({ const Value t175295 = ({ Value t175294 = get(K2_74114, NM(646), SITE(110666)); element(t175294, get(p_74120, NM(650), SITE(110667))); }); truthy(t175295) ? t175295 : Value(object()); }); bool far8_74122 = less(({ const Value t175296[] = {({ const Value t175297 = get(self, NM(4), SITE(110668)); ({ const Value t175298[] = {Value(X_74119)}; invoke(t175297, NM(497), SITE(110669), t175298, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t175296, uint32_t(1)); }), Value(41.0), 1); double z_74123 = (far8_74122 ? (62.0 + (6.0 * num(({ const Value t175299[] = {S44_74118, Value(1303.0), i_74115}; call(G.hash_268, undefined, t175299, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t175300[] = {S44_74118, Value(1303.0), i_74115}; call(G.hash_268, undefined, t175300, uint32_t(3)); })))));
(void)(y_74116 = null);
if (truthy(({ const bool t175304 = (((((((less(({ const Value t175301[] = {S44_74118, Value(1302.0), i_74115}; call(G.hash_268, undefined, t175301, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74120, NM(720), SITE(110670)))) && !truthy(get(p_74120, NM(751), SITE(110671)))) && !truthy(get(p_74120, NM(487), SITE(110672)))) && !truthy(get(R6_74121, NM(724), SITE(110673)))) && !truthy(get(R6_74121, NM(699), SITE(110674)))) && !truthy(get(R6_74121, NM(487), SITE(110675)))) && less(get(p_74120, NM(42), SITE(110676)), Value(1500.0), 0)); !t175304 ? Value(t175304) : ({ const Value t175302 = K2_74114; ({ const Value t175303[] = {Value(X_74119), Value(75.0)}; invoke(t175302, NM(598), SITE(110677), t175303, uint32_t(2)); }); }); }))) {
(void)(y_74116 = made(SHAPE(1860), {Value(X_74119), Value(z_74123), i_74115, ({ const Value t175305[] = {get(get(self, NM(4), SITE(110678)), NM(104), SITE(110679))}; call(G.LANDSCAPE_2383, undefined, t175305, uint32_t(1)); }), Value(function(w12039, "h", 1, {S44_74118, i_74115}, 2))}));
}
if (less(get(get(self, NM(3206), SITE(110680)), NM(111), SITE(110681)), Value(80.0), 1)) {
(void)({ const Value t175306 = get(self, NM(3206), SITE(110682)); invoke(t175306, NM(530), SITE(110683), nullptr, uint32_t(0)); });
}
(void)({ const Value t175307 = get(self, NM(3206), SITE(110684)); ({ const Value t175308[] = {i_74115, y_74116}; invoke(t175307, NM(76), SITE(110685), t175308, uint32_t(2)); }); });
return y_74116;
}
// function 76892
Value w12118(const Call& c) { (void)c;   const Value R6_74583 = c.fn->held_()[0];  Value i_74635 = c[0]; 
return add(element(get(R6_74583, NM(1503), SITE(111865)), i_74635), Value(0.1));
}
// function 78517
Value w12278(const Call& c) { (void)c;   const Value G22_75695 = c.fn->held_()[0]; const Value p_75694 = c.fn->held_()[1]; const Value hx7_75699 = c.fn->held_()[2]; const Value hy2_75700 = c.fn->held_()[3]; const double a2_75701 = num(c.fn->held_()[4]);  Value p3_75706 = c[0]; 
return f12275(Value(function(w12279, "", 1, {G22_75695}, 2)), p_75694, hx7_75699, hy2_75700, G22_75695, a2_75701);
}
// function 78553
Value w12287(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_75734 = c.fn->held_()[0]; const Value j_75736 = c.fn->held_()[1]; const Value o_75737 = c.fn->held_()[2];  Value p2_75738 = c[0]; 
(void)({ const Value t178907 = p2_75738; ({ const Value t178908[] = {Value((num(get(G22_75734, NM(394), SITE(113387))) - 0.2)), add(Value((0.38 - num(get(G22_75734, NM(61), SITE(113388))))), j_75736), Value(function(w12288, "", 1, {o_75737}, 2))}; invoke(t178907, NM(664), SITE(113389), t178908, uint32_t(3)); }); });
(void)({ const Value t178909 = p2_75738; ({ const Value t178910[] = {listed({listed({add(get(G22_75734, NM(394), SITE(113390)), Value(0.02)), Value((1.18 - num(get(G22_75734, NM(61), SITE(113391)))))}), listed({Value((num(get(G22_75734, NM(394), SITE(113392))) - 0.5)), Value((1.52 - num(get(G22_75734, NM(61), SITE(113393)))))})}), G.INK5_2470, Value(0.05)}; invoke(t178909, NM(117), SITE(113394), t178910, uint32_t(3)); }); });
(void)({ const Value t178911 = p2_75738; ({ const Value t178912[] = {listed({listed({add(get(G22_75734, NM(394), SITE(113395)), Value(0.02)), Value((1.18 - num(get(G22_75734, NM(61), SITE(113396)))))}), listed({Value((num(get(G22_75734, NM(394), SITE(113397))) - 0.5)), Value((1.52 - num(get(G22_75734, NM(61), SITE(113398)))))})}), ({ const Value t178913 = get(o_75737, NM(1223), SITE(113399)); truthy(t178913) ? t178913 : TX(4543); }), Value(0.034)}; invoke(t178911, NM(117), SITE(113400), t178912, uint32_t(3)); }); });
return undefined;
}
// orange 78880
Value w12334(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75895 = c[0]; 
Value out10_75897 = Value(array()); double n3_75898 = 26.0; double wide4_75899 = (0.47 + (0.05 * num(f12335(1.0, s2_75895)))); double tilt2_75900 = (0.06 * (num(f12335(2.0, s2_75895)) - 0.5));
{ double i_75903 = 0.0;
for (; (i_75903 <= n3_75898); (i_75903 = (i_75903 + 1.0))) {
{
double a2_75904 = (M_PI * (1.19 - ((1.38 * i_75903) / n3_75898))); double k_75905 = ({ double t179209 = (1.0 + (0.1 * (num(f12335((10.0 + i_75903), s2_75895)) - 0.5))); (t179209 - (truthy(double(i32(i_75903) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t179210 = out10_75897; ({ const Value t179211[] = {listed({Value((((std::cos(a2_75904) * wide4_75899) * k_75905) + (tilt2_75900 * std::sin(a2_75904)))), Value((0.47 + ((std::sin(a2_75904) * (((a2_75904 > M_PI) || (a2_75904 < 0.0)) ? 0.52 : 0.52)) * k_75905)))})}; invoke(t179210, NM(2), SITE(113536), t179211, uint32_t(1)); }); });
}
} }
{ double i_75906 = 1.0;
for (; (i_75906 < 9.0); (i_75906 = (i_75906 + 1.0))) {
(void)({ const Value t179213 = out10_75897; ({ const Value t179214[] = {listed({({ const Value t179215[] = {element(element(out10_75897, n3_75898), 0.0), element(element(out10_75897, 0.0), 0.0), Value((i_75906 / 9.0))}; call(G.mix3_265, undefined, t179215, uint32_t(3)); }), Value(({ double t179217 = ({ double t179216 = (0.145 + (0.075 * num(f12335((40.0 + i_75906), s2_75895)))); (t179216 + (truthy(double(i32(i_75906) & i32(1.0))) ? 0.03 : 0.0)); }); (t179217 + (0.03 * std::sin(((M_PI * i_75906) / 9.0)))); }))})}; invoke(t179213, NM(2), SITE(113537), t179214, uint32_t(1)); }); });
} }
Value wood5_75901 = listed({({ const Value t179218[] = {Value((0.03 * (num(f12335(3.0, s2_75895)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2511, undefined, t179218, uint32_t(6)); })});
return made(SHAPE(1875), {({ Arr* t179219 = array(2); spread(t179219, wood5_75901); t179219->push(out10_75897); Value{t179219}; }), wood5_75901});
}
// cactus 81682
Value w12487(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76821 = c[0]; 
double a2_76822 = (0.3 + (0.2 * num(({ const Value t181035[] = {s2_76821, Value(1.0)}; call(G.hash_268, undefined, t181035, uint32_t(2)); })))); double b_76823 = (0.4 + (0.2 * num(({ const Value t181036[] = {s2_76821, Value(2.0)}; call(G.hash_268, undefined, t181036, uint32_t(2)); })))); double w_76824 = 0.045;
return listed({listed({Value((-w_76824)), Value(0.0)}), listed({Value((-w_76824)), Value(a2_76822)}), listed({Value((-0.2)), Value(a2_76822)}), listed({Value((-0.2)), Value((a2_76822 + 0.3))}), listed({Value((-0.13)), Value((a2_76822 + 0.3))}), listed({Value((-0.13)), Value((a2_76822 + 0.08))}), listed({Value((-w_76824)), Value((a2_76822 + 0.08))}), listed({Value((-w_76824)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_76824), Value(0.97)}), listed({Value(w_76824), Value((b_76823 + 0.08))}), listed({Value(0.14), Value((b_76823 + 0.08))}), listed({Value(0.14), Value((b_76823 + 0.24))}), listed({Value(0.21), Value((b_76823 + 0.24))}), listed({Value(0.21), Value(b_76823)}), listed({Value(w_76824), Value(b_76823)}), listed({Value(w_76824), Value(0.0)})});
}
// function 81774
Value w12505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76906 = c[0]; 
return ({ const Value t181144[] = {add(s2_76906, Value(20.0))}; call(G.firBig_2644, undefined, t181144, uint32_t(1)); });
}
// across 86779
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76967 = c[0]; Value i_76968 = c[1]; Value T6_76969 = c[2]; Value t181329 = c[3]; if (t181329.undef()) t181329 = Value(14.0); Value off3_76970 = t181329; 
Value R6_76971 = ({ const Value t181330[] = {K2_76967}; call(G.river3_2693, undefined, t181330, uint32_t(1)); });
if (!truthy(R6_76971)) {
return null;
}
Value z_76972 = add(({ const Value t181331[] = {get(K2_76967, NM(500), SITE(114888)), get(i_76968, NM(103), SITE(114889))}; call(G.far3_1205, undefined, t181331, uint32_t(2)); }), off3_76970);
if (less(z_76972, Value(210.0), 0)) {
return null;
}
double m3_76973 = ({ Value t181332 = get(K2_76967, NM(116), SITE(114890)); (num(t181332) / num(add(z_76972, get(K2_76967, NM(587), SITE(114891))))); });
return made(SHAPE(1885), {R6_76971, z_76972, ({ Obj* t181333 = object(4); copyInto(t181333, T6_76969); t181333->put(NM(477), ({ const Value t181334 = K2_76967; ({ const Value t181335[] = {get(i_76968, NM(103), SITE(114892)), z_76972}; invoke(t181334, NM(592), SITE(114893), t181335, uint32_t(2)); }); })); t181333->put(NM(8), ({ const Value t181336 = K2_76967; ({ const Value t181337[] = {add(get(R6_76971, NM(702), SITE(114894)), Value(1.2)), z_76972}; invoke(t181336, NM(593), SITE(114895), t181337, uint32_t(2)); }); })); t181333->put(NM(302), Value(m3_76973)); Value{t181333}; })});
}
// borgo 86934
Value w12536(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77116 = c[0]; Value i_77117 = c[1]; Value T6_77118 = c[2]; 
Value A3_77119 = (truthy(({ const Value t181611[] = {K2_77116}; call(G.river3_2693, undefined, t181611, uint32_t(1)); })) ? ({ const Value t181610[] = {K2_77116, i_77117, T6_77118, Value(12.0)}; call(G.across_2699, undefined, t181610, uint32_t(4)); }) : made(SHAPE(1887), {T6_77118}));
if (!truthy(A3_77119)) {
return undefined;
}
Value P15_77120 = ({ const Value t181612[] = {K2_77116, get(A3_77119, NM(790), SITE(115030)), made(SHAPE(272), {Value((less(({ const Value t181613 = T6_77118; ({ const Value t181614[] = {Value(1.0)}; invoke(t181613, NM(61), SITE(115031), t181614, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181612, uint32_t(3)); }); double n3_77121 = (11.0 + double(i32((num(({ const Value t181615 = T6_77118; ({ const Value t181616[] = {Value(2.0)}; invoke(t181615, NM(61), SITE(115032), t181616, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77122 = 3.0;
for (; (q2_77122 >= 0.0); (q2_77122 = (q2_77122 - 1.0))) {
{
double k_77123 = (n3_77121 - (q2_77122 * 2.0));
{ double e_77124 = 0.0;
for (; (e_77124 < k_77123); (e_77124 = (e_77124 + 1.0))) {
{
double a2_77125 = ({ double t181622 = ((e_77124 - (k_77123 / 2.0)) * 11.4); (t181622 + (5.0 * num(({ const Value t181619 = T6_77118; ({ const Value t181620[] = {Value(({ double t181621 = (q2_77122 * 20.0); (t181621 + e_77124); }))}; invoke(t181619, NM(61), SITE(115033), t181620, uint32_t(1)); }); })))); }); double b_77126 = ({ double t181625 = (q2_77122 * 8.5); (t181625 + (2.5 * num(({ const Value t181623 = T6_77118; ({ const Value t181624[] = {Value((40.0 + e_77124)), Value(q2_77122)}; invoke(t181623, NM(61), SITE(115034), t181624, uint32_t(2)); }); })))); });
if (less(({ const Value t181626 = T6_77118; ({ const Value t181627[] = {Value((60.0 + e_77124)), Value(q2_77122)}; invoke(t181626, NM(61), SITE(115035), t181627, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t181628[] = {P15_77120, Value((a2_77125 + 4.0)), Value(b_77126), Value(13.0), Value(double(i32(e_77124) & i32(3.0)))}; call(G.cypress_2702, undefined, t181628, uint32_t(5)); });
continue;
}
}
(void)({ const Value t181629[] = {P15_77120, Value(a2_77125), Value((b_77126 - (5.0 * double((q2_77122 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t181630 = T6_77118; ({ const Value t181631[] = {Value((80.0 + e_77124)), Value(q2_77122)}; invoke(t181630, NM(61), SITE(115036), t181631, uint32_t(2)); }); }))))), Value(({ double t181634 = (2.0 + double(i32((num(({ const Value t181632 = T6_77118; ({ const Value t181633[] = {Value((90.0 + e_77124)), Value(q2_77122)}; invoke(t181632, NM(61), SITE(115037), t181633, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t181634 + ((q2_77122 > 0.0) ? 1.0 : 0.0)); })), ({ Value t181636 = ({ Value t181635 = get(i_77117, NM(492), SITE(115038)); add(t181635, Value((e_77124 * 7.0))); }); add(t181636, Value((q2_77122 * 41.0))); }), made(SHAPE(1888), {Value(((q2_77122 == 0.0) && less(get(T6_77118, NM(302), SITE(115039)), Value(0.8), 1)))})}; call(G.casa_2705, undefined, t181629, uint32_t(7)); });
}
} }
if ((q2_77122 == 2.0)) {
(void)({ const Value t181637[] = {P15_77120, Value((6.0 + (20.0 * (num(({ const Value t181638 = T6_77118; ({ const Value t181639[] = {Value(4.0)}; invoke(t181638, NM(61), SITE(115040), t181639, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77117, NM(492), SITE(115041)), Value(double(i32((num(({ const Value t181640 = T6_77118; ({ const Value t181641[] = {Value(5.0)}; invoke(t181640, NM(61), SITE(115042), t181641, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2706, undefined, t181637, uint32_t(7)); });
}
}
} }
(void)({ const Value t181642 = P15_77120; ({ const Value t181643[] = {Value(((-n3_77121) * 6.0)), Value((-1.6)), Value((n3_77121 * 12.4)), Value(2.0), G.STONE2_2696}; invoke(t181642, NM(476), SITE(115043), t181643, uint32_t(5)); }); });
{ double e_77127 = 0.0;
for (; truthy(({ const bool t181645 = (e_77127 < 7.0); !t181645 ? Value(t181645) : get(A3_77119, NM(329), SITE(115044)); })); (e_77127 = (e_77127 + 1.0))) {
{
double a2_77128 = (((-n3_77121) * 5.6) + ((e_77127 * n3_77121) * 1.8));
(void)({ const Value t181646 = P15_77120; ({ const Value t181647[] = {listed({listed({Value(a2_77128), Value((-1.5))}), listed({Value((a2_77128 + 0.6)), Value((-2.6))}), listed({Value((a2_77128 + 5.0)), Value((-2.6))}), listed({Value((a2_77128 + 6.0)), Value((-1.4))})}), ({ Value t181648 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t181648, Jmod(e_77127, 3.0)); }), Value(false)}; invoke(t181646, NM(562), SITE(115045), t181647, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77119, NM(329), SITE(115046)))) {
(void)({ const Value t181649[] = {K2_77116, P15_77120, Value(((-n3_77121) * 6.0)), Value((n3_77121 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1168, undefined, t181649, uint32_t(6)); });
}
return undefined;
}
// lift 87682
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77612 = c[0]; Value i_77613 = c[1]; Value from4_77614 = c[2]; Value to2_77615 = c[3]; 
const Value t182991 = K2_77612; needObject(t182991); Value c2_77616 = get(t182991, NM(186), SITE(115909)); Value css12_77617 = get(t182991, NM(555), SITE(115910)); Value L5_77618 = get(t182991, NM(207), SITE(115911)); Value R6_77619 = ({ const Value t182992[] = {K2_77612, i_77613}; call(G.ropeOf_2728, undefined, t182992, uint32_t(2)); }); Value cols3_77620 = ({ const Value t182993 = K2_77612; ({ const Value t182994[] = {({ const Value t182995 = K2_77612; ({ const Value t182996[] = {({ const Value t182997 = get(K2_77612, NM(207), SITE(115912)); ({ const Value t182998[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t182997, NM(193), SITE(115913), t182998, uint32_t(1)); }); }), get(get(K2_77612, NM(207), SITE(115914)), NM(104), SITE(115915)), Value((0.4 * num(get(get(K2_77612, NM(207), SITE(115916)), NM(65), SITE(115917)))))}; invoke(t182995, NM(556), SITE(115918), t182996, uint32_t(3)); }); })}; invoke(t182993, NM(555), SITE(115919), t182994, uint32_t(1)); }); });
if ((({ double t183008 = ({ Value t183007 = ({ const Value t182999 = K2_77612; ({ const Value t183000[] = {({ const Value t183001 = R6_77619; ({ const Value t183002[] = {to2_77615}; invoke(t183001, NM(477), SITE(115920), t183002, uint32_t(1)); }); }), to2_77615}; invoke(t182999, NM(592), SITE(115921), t183000, uint32_t(2)); }); }); Jmin(num(t183007), num(({ const Value t183003 = K2_77612; ({ const Value t183004[] = {({ const Value t183005 = R6_77619; ({ const Value t183006[] = {from4_77614}; invoke(t183005, NM(477), SITE(115922), t183006, uint32_t(1)); }); }), from4_77614}; invoke(t183003, NM(592), SITE(115923), t183004, uint32_t(2)); }); }))); }); less(Value(t183008), add(get(K2_77612, NM(595), SITE(115924)), Value(90.0)), 1); }) || ({ double t183018 = ({ Value t183017 = ({ const Value t183009 = K2_77612; ({ const Value t183010[] = {({ const Value t183011 = R6_77619; ({ const Value t183012[] = {to2_77615}; invoke(t183011, NM(477), SITE(115925), t183012, uint32_t(1)); }); }), to2_77615}; invoke(t183009, NM(592), SITE(115926), t183010, uint32_t(2)); }); }); Jmax(num(t183017), num(({ const Value t183013 = K2_77612; ({ const Value t183014[] = {({ const Value t183015 = R6_77619; ({ const Value t183016[] = {from4_77614}; invoke(t183015, NM(477), SITE(115927), t183016, uint32_t(1)); }); }), from4_77614}; invoke(t183013, NM(592), SITE(115928), t183014, uint32_t(2)); }); }))); }); (t183018 < (num(get(get(K2_77612, NM(476), SITE(115929)), NM(7), SITE(115930))) - 90.0)); }))) {
return undefined;
}
for (Walk t183019(listed({Value(3.4), Value((-3.4))})); t183019.next();) { Value d_77622 = t183019.now();
{
(void)({ const Value t183020 = c2_77616; invoke(t183020, NM(119), SITE(115931), nullptr, uint32_t(0)); });
double n3_77623 = 22.0;
{ double e_77624 = 0.0;
for (; (e_77624 <= n3_77623); (e_77624 = (e_77624 + 1.0))) {
{
Value z_77625 = add(from4_77614, Value(({ double t183022 = (num(to2_77615) - num(from4_77614)); (t183022 * Jpow((e_77624 / n3_77623), 1.6)); })));
(void)({ const Value t183023 = c2_77616; const Value t183024 = element(t183023, (truthy(e_77624) ? TX(257) : TX(258))); ({ const Value t183025[] = {({ const Value t183026 = K2_77612; ({ const Value t183027[] = {add(({ const Value t183028 = R6_77619; ({ const Value t183029[] = {z_77625}; invoke(t183028, NM(477), SITE(115932), t183029, uint32_t(1)); }); }), d_77622), z_77625}; invoke(t183026, NM(592), SITE(115933), t183027, uint32_t(2)); }); }), ({ const Value t183030 = K2_77612; ({ const Value t183031[] = {({ const Value t183032 = R6_77619; ({ const Value t183033[] = {z_77625}; invoke(t183032, NM(8), SITE(115934), t183033, uint32_t(1)); }); }), z_77625}; invoke(t183030, NM(593), SITE(115935), t183031, uint32_t(2)); }); })}; call(t183024, t183023, t183025, uint32_t(2)); }); });
}
} }
(void)({ const Value t183034 = cols3_77620; set(c2_77616, NM(289), t183034, SITE(115936)); t183034; });
(void)({ const double t183035 = (less(from4_77614, Value(100.0), 0) ? 1.1 : 0.8); set(c2_77616, NM(290), Value(t183035), SITE(115937)); t183035; });
(void)({ const Value t183036 = c2_77616; invoke(t183036, NM(291), SITE(115938), nullptr, uint32_t(0)); });
}
}
Value draw5_77621 = Value(array());
for (Walk t183037(G.TOWERS_2727); t183037.next();) { const Value t183038 = listOf(t183037.now()); Value z_77626 = element(t183038, 0.0); Value h4_77627 = element(t183038, 1.0);
if ((less(z_77626, from4_77614, 3) && less(z_77626, to2_77615, 0))) {
(void)({ const Value t183039 = draw5_77621; ({ const Value t183040[] = {listed({z_77626, Value(0.0), h4_77627})}; invoke(t183039, NM(2), SITE(115939), t183040, uint32_t(1)); }); });
}
}
if (((less(get(K2_77612, NM(488), SITE(115940)), Value(7.6), 1) && less(get(K2_77612, NM(488), SITE(115941)), Value(22.5), 0)) && less(get(get(K2_77612, NM(501), SITE(115942)), NM(578), SITE(115943)), Value(19.0), 0))) {
{
double len3_77628 = 936.0; double gap3_77629 = 62.0; double go4_77630 = (num(get(K2_77612, NM(502), SITE(115944))) * 5.0);
for (Walk t183041(listed({Value(1.0), Value((-1.0))})); t183041.next();) { Value d_77631 = t183041.now();
{ double e_77632 = 0.0;
for (; (e_77632 < std::ceil((len3_77628 / gap3_77629))); (e_77632 = (e_77632 + 1.0))) {
{
double u_77633 = Jmod((Jmod(({ double t183044 = ({ double t183043 = (e_77632 * gap3_77629); (t183043 + (go4_77630 * num(d_77631))); }); (t183044 + (less(d_77631, Value(0.0), 1) ? 0.0 : 31.0)); }), len3_77628) + len3_77628), len3_77628); double z_77634 = (4.0 + u_77633);
if (((less(Value(z_77634), from4_77614, 3) && less(Value(z_77634), to2_77615, 0)) && (z_77634 > 11.0))) {
(void)({ const Value t183045 = draw5_77621; ({ const Value t183046[] = {listed({Value(z_77634), d_77631, Value(e_77632)})}; invoke(t183045, NM(2), SITE(115945), t183046, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t183047(({ const Value t183049 = draw5_77621; ({ const Value t183050[] = {Value(function(w12609, "", 2, {}, 2))}; invoke(t183049, NM(78), SITE(115946), t183050, uint32_t(1)); }); })); t183047.next();) { const Value t183048 = listOf(t183047.now()); Value z_77637 = element(t183048, 0.0); Value d_77638 = element(t183048, 1.0); Value e_77639 = element(t183048, 2.0);
{
double m3_77640 = ({ Value t183051 = get(K2_77612, NM(116), SITE(115947)); (num(t183051) / num(add(z_77637, get(K2_77612, NM(587), SITE(115948))))); }); Value mat5_77641 = ({ const Value t183052[] = {K2_77612, Value(Jmax(num(z_77637), 60.0))}; call(G.matAt2_2716, undefined, t183052, uint32_t(2)); }); Value X_77642 = ({ Value t183055 = ({ const Value t183053 = R6_77619; ({ const Value t183054[] = {z_77637}; invoke(t183053, NM(477), SITE(115949), t183054, uint32_t(1)); }); }); add(t183055, Value((num(d_77638) * 3.4))); }); Value P15_77643 = f477(K2_77612, made(SHAPE(88), {({ const Value t183056 = K2_77612; ({ const Value t183057[] = {X_77642, z_77637}; invoke(t183056, NM(592), SITE(115950), t183057, uint32_t(2)); }); }), ({ const Value t183058 = K2_77612; ({ const Value t183059[] = {(truthy(d_77638) ? ({ const Value t183060 = R6_77619; ({ const Value t183061[] = {z_77637}; invoke(t183060, NM(8), SITE(115951), t183061, uint32_t(1)); }); }) : ({ const Value t183062 = get(K2_77612, NM(104), SITE(115952)); ({ const Value t183063[] = {X_77642, z_77637}; invoke(t183062, NM(81), SITE(115953), t183063, uint32_t(2)); }); })), z_77637}; invoke(t183058, NM(593), SITE(115954), t183059, uint32_t(2)); }); }), Value(m3_77640), mat5_77641, ({ const Value t183064[] = {({ const Value t183065 = K2_77612; ({ const Value t183066[] = {get(K2_77612, NM(49), SITE(115955)), get(L5_77618, NM(579), SITE(115956)), ({ const Value t183067 = K2_77612; ({ const Value t183068[] = {Value(Jmax(num(z_77637), 60.0))}; invoke(t183067, NM(589), SITE(115957), t183068, uint32_t(1)); }); })}; invoke(t183065, NM(556), SITE(115958), t183066, uint32_t(3)); }); }), Value(0.7)}; call(css12_77617, undefined, t183064, uint32_t(2)); }), Value(function(w12610, "r", 1, {i_77613, e_77639}, 2))}), undefined);
if (!truthy(d_77638)) {
{
(void)({ const Value t183069 = P15_77643; ({ const Value t183070[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_77639, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t183069, NM(570), SITE(115959), t183070, uint32_t(6)); }); });
(void)({ const Value t183071 = P15_77643; ({ const Value t183072[] = {Value((-4.4)), Value((num(e_77639) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t183071, NM(476), SITE(115960), t183072, uint32_t(5)); }); });
for (Walk t183073(listed({Value((-3.4)), Value(3.4)})); t183073.next();) { Value q3_77646 = t183073.now();
(void)({ const Value t183074 = P15_77643; ({ const Value t183075[] = {Value((num(q3_77646) - 1.1)), Value((num(e_77639) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t183074, NM(476), SITE(115961), t183075, uint32_t(5)); }); });
}
(void)({ const Value t183076 = P15_77643; ({ const Value t183077[] = {Value(0.0), add(e_77639, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t183076, NM(133), SITE(115962), t183077, uint32_t(5)); }); });
continue;
}
}
Value q2_77644 = ({ Value t183079 = G.TINT_2713; element(t183079, Jmod(num(({ Value t183078 = get(i_77613, NM(492), SITE(115963)); add(t183078, Value((truthy(Jmod(num(e_77639), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t183080 = P15_77643; ({ const Value t183081[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_77640)))}; invoke(t183080, NM(210), SITE(115964), t183081, uint32_t(3)); }); });
(void)({ const Value t183082 = P15_77643; ({ const Value t183083[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_77644}; invoke(t183082, NM(562), SITE(115965), t183083, uint32_t(2)); }); });
(void)({ const Value t183084 = P15_77643; ({ const Value t183085[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t183086[] = {({ const Value t183087 = K2_77612; ({ const Value t183088[] = {({ const Value t183089 = K2_77612; ({ const Value t183090[] = {({ const Value t183091 = L5_77618; ({ const Value t183092[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t183091, NM(193), SITE(115966), t183092, uint32_t(1)); }); }), get(L5_77618, NM(579), SITE(115967)), Value(0.3)}; invoke(t183089, NM(556), SITE(115968), t183090, uint32_t(3)); }); }), G.WARM4_1157, Value((0.55 * num(({ const Value t183093 = L5_77618; ({ const Value t183094[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t183093, NM(220), SITE(115969), t183094, uint32_t(4)); }); }))))}; invoke(t183087, NM(556), SITE(115970), t183088, uint32_t(3)); }); })}; call(css12_77617, undefined, t183086, uint32_t(1)); })}; invoke(t183084, NM(562), SITE(115971), t183085, uint32_t(2)); }); });
if ((m3_77640 > 5.0)) {
{
{ double u_77647 = 0.0;
for (; (u_77647 < 3.0); (u_77647 = (u_77647 + 1.0))) {
if (less(({ const Value t183096[] = {get(i_77613, NM(492), SITE(115972)), e_77639, Value(u_77647)}; call(G.hash_268, undefined, t183096, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t183097 = P15_77643; ({ const Value t183098[] = {Value(((-0.62) + (u_77647 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t183097, NM(349), SITE(115973), t183098, uint32_t(5)); }); });
(void)({ const Value t183099 = P15_77643; ({ const Value t183100[] = {Value(((-0.84) + (u_77647 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t183102 = G.SUITS__2730; element(t183102, Jmod(({ double t183101 = (num(e_77639) * 3.0); (t183101 + u_77647); }), 6.0)); }), Value(false)}; invoke(t183099, NM(476), SITE(115974), t183100, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183103 = P15_77643; ({ const Value t183104[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P15_77643, NM(190), SITE(115975)), Value(1.0)}; invoke(t183103, NM(210), SITE(115976), t183104, uint32_t(3)); }); });
if (truthy(({ const Value t183105[] = {K2_77612}; call(G.snowy_2718, undefined, t183105, uint32_t(1)); }))) {
(void)({ const Value t183106 = P15_77643; ({ const Value t183107[] = {({ const Value t183108 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t183109[] = {Value(function(w12611, "", 1, {}, 2))}; invoke(t183108, NM(16), SITE(115977), t183109, uint32_t(1)); }); }), ({ Value t183110 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t183110, Jmod(num(e_77639), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_77640)))}; invoke(t183106, NM(210), SITE(115978), t183107, uint32_t(3)); }); });
} else {
if (less(({ const Value t183111[] = {get(i_77613, NM(492), SITE(115979)), e_77639, Value(9.0)}; call(G.hash_268, undefined, t183111, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t183112(listed({Value((-0.45)), Value(0.45)})); t183112.next();) { Value a2_77649 = t183112.now();
(void)({ const Value t183113 = P15_77643; ({ const Value t183114[] = {a2_77649, Value((-3.3)), Value(0.33), null}; invoke(t183113, NM(349), SITE(115980), t183114, uint32_t(4)); }); });
}
(void)({ const Value t183115 = P15_77643; ({ const Value t183116[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t183115, NM(210), SITE(115981), t183116, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// behind2 87973
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77748 = c[0]; 
for (Walk t183475(get(K2_77748, NM(450), SITE(116198))); t183475.next();) { Value i_77749 = t183475.now();
if (equal(get(i_77749, NM(83), SITE(116199)), TX(616))) {
{
if (equal(get(i_77749, NM(478), SITE(116200)), TX(12334))) {
(void)({ const Value t183476[] = {K2_77748, i_77749, Value(7.0), Value(100.0)}; call(G.lift_2729, undefined, t183476, uint32_t(4)); });
}
}
}
}
return undefined;
}
// hill2 88047
Value f12649(Value b_77802, Value base11_77792, Value V5_77786, Value z_77791, Value soft9_77789, Value low9_77787, Value more8_77788, double R6_77797) { Globals& G = *now_; 
return ({ Value t183573 = ({ const Value t183570[] = {Value((num(base11_77792) - 1.5)), add(V5_77786, Value(3.0)), ({ const Value t183571[] = {b_77802, Value(80.0), Value(200.0)}; call(G.ease_267, undefined, t183571, uint32_t(3)); })}; call(G.mix3_265, undefined, t183570, uint32_t(3)); }); add(t183573, Value(({ double t183572 = (1.0 - std::exp(((-Jmax(0.0, ((num(z_77791) - Jmax(70.0, num(b_77802))) - 20.0))) / num(soft9_77789)))); (t183572 * num(add(low9_77787, Value((num(more8_77788) * R6_77797))))); }))); });
}
// strip2 88107
Value w12660(const Call& c) { (void)c;     Value K2_77863 = c[0]; Value l_77864 = c[1]; Value T6_77865 = c[2]; 
const Value t183634 = K2_77863; needObject(t183634); Value c2_77866 = get(t183634, NM(186), SITE(116284)); double h4_77867 = (1.9 * num(get(T6_77865, NM(302), SITE(116285)))); double full_77868 = (1.0 - (0.8 * num(get(K2_77863, NM(294), SITE(116286)))));
(void)({ const Value t183635 = c2_77866; invoke(t183635, NM(119), SITE(116287), nullptr, uint32_t(0)); });
(void)({ const Value t183636 = l_77864; ({ const Value t183637[] = {Value(function(w12661, "", 2, {c2_77866, Value(h4_77867), Value(full_77868)}, 2))}; invoke(t183636, NM(21), SITE(116288), t183637, uint32_t(1)); }); });
for (Walk t183638(({ const Value t183640 = ({ const Value t183639 = l_77864; invoke(t183639, NM(74), SITE(116289), nullptr, uint32_t(0)); }); invoke(t183640, NM(59), SITE(116290), nullptr, uint32_t(0)); })); t183638.next();) { Value p_77871 = t183638.now();
(void)({ const Value t183641 = c2_77866; ({ const Value t183642[] = {get(p_77871, NM(7), SITE(116291)), Value((num(get(p_77871, NM(8), SITE(116292))) - (0.25 * h4_77867)))}; invoke(t183641, NM(276), SITE(116293), t183642, uint32_t(2)); }); });
}
(void)({ const Value t183643 = c2_77866; invoke(t183643, NM(277), SITE(116294), nullptr, uint32_t(0)); });
(void)({ const Value t183656 = ({ const Value t183644 = K2_77863; ({ const Value t183645[] = {({ const Value t183646 = K2_77863; ({ const Value t183647[] = {get(T6_77865, NM(493), SITE(116295)), ({ const Value t183648 = K2_77863; ({ const Value t183649[] = {({ const Value t183650 = get(K2_77863, NM(207), SITE(116296)); ({ const Value t183651[] = {({ const Value t183652 = K2_77863; ({ const Value t183653[] = {({ Value t183655 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t183655, ({ double t183654 = Jmod(num(get(T6_77865, NM(127), SITE(116297))), 3.0); (t183654 + ((Jmod(num(get(T6_77865, NM(127), SITE(116298))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_77863, NM(583), SITE(116299))}; invoke(t183652, NM(556), SITE(116300), t183653, uint32_t(3)); }); })}; invoke(t183650, NM(193), SITE(116301), t183651, uint32_t(1)); }); }), Value(0.5)}; invoke(t183648, NM(584), SITE(116302), t183649, uint32_t(2)); }); })}; invoke(t183646, NM(372), SITE(116303), t183647, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_77868)))}; invoke(t183644, NM(555), SITE(116304), t183645, uint32_t(2)); }); }); set(c2_77866, NM(27), t183656, SITE(116305)); t183656; });
(void)({ const Value t183657 = c2_77866; invoke(t183657, NM(204), SITE(116306), nullptr, uint32_t(0)); });
(void)({ const Value t183658 = c2_77866; invoke(t183658, NM(119), SITE(116307), nullptr, uint32_t(0)); });
for (Walk t183659(l_77864); t183659.next();) { Value p_77872 = t183659.now();
{
(void)({ const Value t183660 = c2_77866; ({ const Value t183661[] = {get(p_77872, NM(7), SITE(116308)), get(p_77872, NM(8), SITE(116309))}; invoke(t183660, NM(326), SITE(116310), t183661, uint32_t(2)); }); });
(void)({ const Value t183662 = c2_77866; ({ const Value t183663[] = {get(p_77872, NM(7), SITE(116311)), Value((num(get(p_77872, NM(8), SITE(116312))) - h4_77867))}; invoke(t183662, NM(276), SITE(116313), t183663, uint32_t(2)); }); });
}
}
(void)({ const Value t183666 = ({ const Value t183664 = T6_77865; ({ const Value t183665[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t183664, NM(204), SITE(116314), t183665, uint32_t(1)); }); }); set(c2_77866, NM(289), t183666, SITE(116315)); t183666; });
(void)({ const double t183667 = 0.7; set(c2_77866, NM(290), Value(t183667), SITE(116316)); t183667; });
(void)({ const Value t183668 = c2_77866; invoke(t183668, NM(291), SITE(116317), nullptr, uint32_t(0)); });
return undefined;
}
// stall2 88692
Value w12727(const Call& c) { (void)c;     Value P15_78082 = c[0]; Value a2_78083 = c[1]; Value w_78084 = c[2]; Value q1_78085 = c[3]; Value q2_78086 = c[4]; Value t184013 = c[5]; if (t184013.undef()) t184013 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood5_78087 = t184013; 
(void)({ const Value t184014 = P15_78082; ({ const Value t184015[] = {listed({listed({listed({a2_78083, Value(0.0)}), listed({a2_78083, Value(2.4)})}), listed({listed({add(a2_78083, w_78084), Value(0.0)}), listed({add(a2_78083, w_78084), Value(2.4)})})}), get(P15_78082, NM(190), SITE(116566)), Value(1.1)}; invoke(t184014, NM(210), SITE(116567), t184015, uint32_t(3)); }); });
(void)({ const Value t184016 = P15_78082; ({ const Value t184017[] = {Value((num(a2_78083) - 0.1)), Value(0.35), add(w_78084, Value(0.2)), Value(0.6), wood5_78087}; invoke(t184016, NM(476), SITE(116568), t184017, uint32_t(5)); }); });
{ double e_78088 = 0.0;
for (; (e_78088 < 6.0); (e_78088 = (e_78088 + 1.0))) {
(void)({ const Value t184019 = P15_78082; ({ const Value t184020[] = {listed({listed({Value(({ double t184022 = (num(a2_78083) - 0.2); (t184022 + (({ Value t184021 = add(w_78084, Value(0.4)); (num(t184021) * e_78088); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184024 = (num(a2_78083) - 0.2); (t184024 + (({ Value t184023 = add(w_78084, Value(0.4)); (num(t184023) * (e_78088 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t184026 = (num(a2_78083) - 0.5); (t184026 + (({ Value t184025 = add(w_78084, Value(1.0)); (num(t184025) * (e_78088 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t184028 = (num(a2_78083) - 0.5); (t184028 + (({ Value t184027 = add(w_78084, Value(1.0)); (num(t184027) * e_78088); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_78088) & i32(1.0))) ? q1_78085 : q2_78086), Value(false)}; invoke(t184019, NM(562), SITE(116569), t184020, uint32_t(3)); }); });
} }
(void)({ const Value t184029 = P15_78082; ({ const Value t184030[] = {listed({listed({listed({Value((num(a2_78083) - 0.5)), Value(2.25)}), listed({add(add(a2_78083, w_78084), Value(0.5)), Value(2.25)})})}), get(P15_78082, NM(190), SITE(116570)), Value(0.8)}; invoke(t184029, NM(210), SITE(116571), t184030, uint32_t(3)); }); });
return undefined;
}
// boccia 88768
Value w12735(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78133 = c[0]; Value q2_78134 = c[1]; Value T6_78135 = c[2]; 
Value P15_78136 = f477(K2_78133, T6_78135, undefined);
(void)({ const Value t184109 = P15_78136; ({ const Value t184110[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184109, NM(476), SITE(116610), t184110, uint32_t(5)); }); });
(void)({ const Value t184111 = P15_78136; ({ const Value t184112[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184111, NM(210), SITE(116611), t184112, uint32_t(3)); }); });
for (Walk t184113(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184113.next();) { const Value t184114 = listOf(t184113.now()); Value a2_78138 = element(t184114, 0.0); Value c2_78139 = element(t184114, 1.0);
(void)({ const Value t184115 = P15_78136; ({ const Value t184116[] = {a2_78138, Value(0.22), Value(0.11), c2_78139}; invoke(t184115, NM(349), SITE(116612), t184116, uint32_t(4)); }); });
}
(void)({ const Value t184117 = P15_78136; ({ const Value t184118[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1156}; invoke(t184117, NM(349), SITE(116613), t184118, uint32_t(4)); }); });
if (!truthy(({ const Value t184119[] = {K2_78133}; call(G.out4_2789, undefined, t184119, uint32_t(1)); }))) {
return undefined;
}
double u_78137 = Jmod(num(get(K2_78133, NM(502), SITE(116614))), 7.0);
(void)({ const Value t184120[] = {K2_78133, q2_78134, Value((-7.4)), made(SHAPE(1582), {((u_78137 < 1.2) ? TX(1413) : TX(500)), Value(1.0), Value(2.0), TX(12454)})}; call(G.one6_2792, undefined, t184120, uint32_t(4)); });
if (((u_78137 > 0.9) && (u_78137 < 3.0))) {
(void)({ const Value t184121 = P15_78136; ({ const Value t184122[] = {Value(((-6.6) + (9.6 * num(({ const Value t184123[] = {Value(u_78137), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184123, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184121, NM(349), SITE(116615), t184122, uint32_t(4)); }); });
}
{ double e_78140 = 0.0;
for (; (e_78140 < 3.0); (e_78140 = (e_78140 + 1.0))) {
(void)({ const Value t184125[] = {K2_78133, q2_78134, Value((6.4 + (e_78140 * 1.1))), made(SHAPE(1904), {Value((-1.0)), Value((truthy(double(i32(e_78140) & i32(1.0))) ? 2.0 : 0.0)), TX(12455), ((e_78140 == 2.0) ? TX(1389) : ({ 0.0; undefined; }))}), Value((e_78140 + 1.0))}; call(G.one6_2792, undefined, t184125, uint32_t(5)); });
} }
return undefined;
}
// r4 88936
Value f12750(double a2_78231, double b_78232, double t_78227, double up6_78226) { 
return listed({Value(((0.5 + (a2_78231 * std::cos(t_78227))) - (b_78232 * std::sin(t_78227)))), Value(((up6_78226 + ((a2_78231 * std::sin(t_78227)) * 0.8)) + ((b_78232 * std::cos(t_78227)) * 0.8)))});
}
// rock 89196
Value w12783(const Call& c) { (void)c;     Value r4_78386 = c[0]; 
return (less(r4_78386, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r4_78386, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// mat5 91384
Value f12973(Value q2_79391, Value K2_79379, Value T6_79382) { 
return ({ const Value t187538 = K2_79379; ({ const Value t187539[] = {({ const Value t187540 = T6_79382; ({ const Value t187541[] = {q2_79391}; invoke(t187540, NM(876), SITE(118736), t187541, uint32_t(1)); }); })}; invoke(t187538, NM(555), SITE(118737), t187539, uint32_t(1)); }); });
}
// blob 91497
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79510 = c[0]; Value x_79511 = c[1]; Value y_79512 = c[2]; Value rx_79513 = c[3]; Value ry_79514 = c[4]; Value t187703 = c[5]; if (t187703.undef()) t187703 = Value(11.0); Value n3_79515 = t187703; Value t187704 = c[6]; if (t187704.undef()) t187704 = Value(0.84); Value k0_79516 = t187704; 
Value l_79517 = Value(array());
{ double e_79518 = 0.0;
for (; less(Value(e_79518), n3_79515, 0); (e_79518 = (e_79518 + 1.0))) {
{
double a2_79519 = ({ double t187706 = (e_79518 / num(n3_79515)); (t187706 * G.TAU8_1155); }); double r4_79520 = ({ Value t187708 = (truthy(double(i32(e_79518) & i32(1.0))) ? k0_79516 : Value(1.06)); (num(t187708) * (0.92 + (0.16 * num(({ const Value t187707[] = {s2_79510, Value(e_79518), n3_79515}; call(G.hash_268, undefined, t187707, uint32_t(3)); }))))); });
(void)({ const Value t187709 = l_79517; ({ const Value t187710[] = {listed({add(x_79511, Value(((std::cos(a2_79519) * num(rx_79513)) * r4_79520))), add(y_79512, Value(((std::sin(a2_79519) * num(ry_79514)) * r4_79520)))})}; invoke(t187709, NM(2), SITE(118797), t187710, uint32_t(1)); }); });
}
} }
return l_79517;
}
// function 92097
Value w13035(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79656 = c.fn->held_()[0]; const Value T6_79655 = c.fn->held_()[1]; const Value town2_79652 = c.fn->held_()[2];  Value K3_79657 = c[0]; Value P15_79658 = c[1]; 
if (truthy(({ const bool t187935 = (Jmod(num(({ Value t187932 = get(p_79656, NM(495), SITE(118905)); add(t187932, get(T6_79655, NM(127), SITE(118906))); })), 3.0) == 2.0); t187935 ? Value(t187935) : ({ const Value t187934 = town2_79652; !truthy(t187934) ? t187934 : ({ const Value t187933[] = {K3_79657, get(p_79656, NM(477), SITE(118907))}; call(G.atSign_2931, undefined, t187933, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t187936 = P15_79658; ({ const Value t187937[] = {Value(0.0), Value(0.0), Value(1.6), TX(24), get(p_79656, NM(495), SITE(118908))}; invoke(t187936, NM(574), SITE(118909), t187937, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t187938[] = {P15_79658, Value(0.0), Value((-0.1)), Value(({ double t187939 = (truthy(town2_79652) ? 10.0 : 8.0); (t187939 + (3.0 * num(get(p_79656, NM(140), SITE(118910))))); })), Value(double(i32(num(({ Value t187940 = get(p_79656, NM(495), SITE(118911)); add(t187940, get(T6_79655, NM(127), SITE(118912))); }))) & i32(15.0)))}; call(G.palm2_2703, undefined, t187938, uint32_t(5)); });
if (truthy(({ const Value t187942 = ({ const Value t187941 = town2_79652; !truthy(t187941) ? t187941 : Value(less(get(get(K3_79657, NM(207), SITE(118913)), NM(65), SITE(118914)), Value(0.02), 1)); }); !truthy(t187942) ? t187942 : Value(!truthy(get(get(K3_79657, NM(268), SITE(118915)), NM(1455), SITE(118916)))); }))) {
(void)({ const Value t187943[] = {K3_79657, P15_79658, Value(function(w13036, "", 2, {p_79656, T6_79655}, 2))}; call(G.alive_2608, undefined, t187943, uint32_t(3)); });
}
return undefined;
}
// species 92498
Value w13067(const Call& c) { (void)c;     Value r4_79729 = c[0]; 
return (less(r4_79729, Value(0.4), 0) ? listed({TX(12807), Value(7.0), Value(13.0)}) : (less(r4_79729, Value(0.7), 0) ? listed({TX(12808), Value(4.0), Value(7.0)}) : (less(r4_79729, Value(0.9), 0) ? listed({TX(12806), Value(5.0), Value(9.0)}) : listed({TX(12630), Value(0.8), Value(1.5)}))));
}
// day7 94870
Value w13260(const Call& c) { (void)c;     Value K2_80809 = c[0]; 
return Value(less(get(get(K2_80809, NM(207), SITE(120678)), NM(630), SITE(120679)), Value((-2.0)), 1));
}
// lying2 94899
Value w13266(const Call& c) { (void)c;     Value K2_80848 = c[0]; Value q2_80849 = c[1]; Value d_80850 = c[2]; Value k_80851 = c[3]; Value len3_80852 = c[4]; Value paint4_80853 = c[5]; Value t190950 = c[6]; if (t190950.undef()) t190950 = Value(1.0); Value dir_80854 = t190950; Value t190951 = c[7]; if (t190951.undef()) t190951 = Value(object()); Value o_80855 = t190951; 
return ({ const Value t190952 = K2_80848; ({ const Value t190953[] = {({ Obj* t190954 = object(10); t190954->put(NM(152), k_80851); t190954->put(NM(103), add(get(q2_80849, NM(103), SITE(120741)), d_80850)); t190954->put(NM(370), dir_80854); t190954->put(NM(296), Value(0.0)); t190954->put(NM(85), len3_80852); t190954->put(NM(193), paint4_80853); t190954->put(NM(374), Value(0.0)); t190954->put(NM(442), Value(1.0)); t190954->put(NM(172), Value(true)); copyInto(t190954, o_80855); Value{t190954}; }), get(q2_80849, NM(493), SITE(120742)), Value(function(w13267, "", 1, {q2_80849, K2_80848}, 2))}; invoke(t190952, NM(1596), SITE(120743), t190953, uint32_t(3)); }); });
}
// table5 94910
Value w13270(const Call& c) { (void)c;     Value P15_80870 = c[0]; Value a2_80871 = c[1]; Value t190969 = c[2]; if (t190969.undef()) t190969 = Value(1.8); Value w_80872 = t190969; 
(void)({ const Value t190970 = P15_80870; ({ const Value t190971[] = {a2_80871, Value(0.7), w_80872, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t190970, NM(476), SITE(120758), t190971, uint32_t(5)); }); });
(void)({ const Value t190972 = P15_80870; ({ const Value t190973[] = {listed({listed({listed({add(a2_80871, Value(0.2)), Value(0.0)}), listed({add(a2_80871, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_80871, w_80872)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_80871, w_80872)) - 0.2)), Value(0.7)})})}), get(P15_80870, NM(190), SITE(120759)), Value(1.0)}; invoke(t190972, NM(210), SITE(120760), t190973, uint32_t(3)); }); });
return undefined;
}
// function 97986
Value w13584(const Call& c) { (void)c;     Value __82529 = c[0]; Value j_82530 = c[1]; 
return ((equal(j_82530, Value(1.0)) || equal(j_82530, Value(4.0))) ? TX(1605) : TX(1604));
}
// pan 98776
Value w13709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83126 = c[0]; Value i_83127 = c[1]; Value T6_83128 = c[2]; 
const Value t196253 = K2_83126; needObject(t196253); Value c2_83129 = get(t196253, NM(186), SITE(123923)); Value PX_83130 = get(t196253, NM(592), SITE(123924)); Value PY_83131 = get(t196253, NM(593), SITE(123925)); Value L5_83132 = get(t196253, NM(207), SITE(123926)); Value y_83133 = ({ const Value t196254 = get(K2_83126, NM(104), SITE(123927)); ({ const Value t196255[] = {get(i_83127, NM(103), SITE(123928)), get(i_83127, NM(493), SITE(123929))}; invoke(t196254, NM(81), SITE(123930), t196255, uint32_t(2)); }); });
if (!truthy(({ const Value t196256[] = {K2_83126, i_83127, Value((-240.0)), Value(240.0)}; call(G.wide2_3118, undefined, t196256, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t196257 = c2_83129; invoke(t196257, NM(119), SITE(123931), nullptr, uint32_t(0)); });
{ double e_83134 = 0.0;
for (; (e_83134 <= 20.0); (e_83134 = (e_83134 + 1.0))) {
{
double a2_83135 = ({ double t196259 = (e_83134 / 20.0); (t196259 * G.TAU39_3084); });
(void)({ const Value t196260 = c2_83129; const Value t196261 = element(t196260, (truthy(e_83134) ? TX(257) : TX(258))); ({ const Value t196262[] = {({ const Value t196263[] = {add(get(i_83127, NM(103), SITE(123932)), Value((std::cos(a2_83135) * 230.0))), add(get(i_83127, NM(493), SITE(123933)), Value((std::sin(a2_83135) * 70.0)))}; call(PX_83130, undefined, t196263, uint32_t(2)); }), Value((num(({ const Value t196264[] = {Value((num(y_83133) - 0.5)), add(get(i_83127, NM(493), SITE(123934)), Value((std::sin(a2_83135) * 70.0)))}; call(PY_83131, undefined, t196264, uint32_t(2)); })) - 1.0))}; call(t196261, t196260, t196262, uint32_t(2)); }); });
}
} }
(void)({ const Value t196265 = c2_83129; invoke(t196265, NM(277), SITE(123935), nullptr, uint32_t(0)); });
(void)({ const Value t196272 = ({ const Value t196266 = K2_83126; ({ const Value t196267[] = {({ const Value t196268 = K2_83126; ({ const Value t196269[] = {get(i_83127, NM(493), SITE(123936)), ({ const Value t196270 = L5_83132; ({ const Value t196271[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t196270, NM(193), SITE(123937), t196271, uint32_t(1)); }); })}; invoke(t196268, NM(372), SITE(123938), t196269, uint32_t(2)); }); }), Value(0.92)}; invoke(t196266, NM(555), SITE(123939), t196267, uint32_t(2)); }); }); set(c2_83129, NM(27), t196272, SITE(123940)); t196272; });
(void)({ const Value t196273 = c2_83129; invoke(t196273, NM(204), SITE(123941), nullptr, uint32_t(0)); });
if (less(({ const Value t196274[] = {K2_83126}; call(G.green2_3127, undefined, t196274, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t196275[] = {K2_83126, i_83127, Value((-120.0)), Value(110.0), Value((num(get(i_83127, NM(493), SITE(123942))) - 24.0)), add(get(i_83127, NM(493), SITE(123943)), Value(24.0)), Value((num(y_83133) - 0.4)), Value(0.8)}; call(G.flatWater_3123, undefined, t196275, uint32_t(8)); });
} else {
if ((less(get(get(K2_83126, NM(501), SITE(123944)), NM(490), SITE(123945)), Value(27.0), 1) && less(get(L5_83132, NM(576), SITE(123946)), Value(0.5), 1))) {
{
(void)({ const Value t196278 = ({ const Value t196276 = K2_83126; ({ const Value t196277[] = {get(L5_83132, NM(579), SITE(123947)), Value(0.5)}; invoke(t196276, NM(555), SITE(123948), t196277, uint32_t(2)); }); }); set(c2_83129, NM(27), t196278, SITE(123949)); t196278; });
{ double e_83136 = 0.0;
for (; (e_83136 < 6.0); (e_83136 = (e_83136 + 1.0))) {
(void)({ const Value t196280 = c2_83129; ({ const Value t196281[] = {({ const Value t196282[] = {Value(({ double t196285 = ({ double t196283 = (num(get(i_83127, NM(103), SITE(123950))) - 160.0); (t196283 + (e_83136 * 60.0)); }); (t196285 + (8.0 * std::sin(({ double t196284 = (num(get(K2_83126, NM(502), SITE(123951))) * 0.4); (t196284 + e_83136); })))); })), get(i_83127, NM(493), SITE(123952))}; call(PX_83130, undefined, t196282, uint32_t(2)); }), ({ Value t196287 = add(({ const Value t196286[] = {y_83133, add(get(i_83127, NM(493), SITE(123953)), Value(40.0))}; call(PY_83131, undefined, t196286, uint32_t(2)); }), Value(1.0)); add(t196287, Value(double(i32(e_83136) & i32(1.0)))); }), Value((50.0 * num(get(T6_83128, NM(302), SITE(123954))))), Value(1.2)}; invoke(t196280, NM(46), SITE(123955), t196281, uint32_t(4)); }); });
} }
}
}
}
{ double j_83137 = 0.0;
for (; (j_83137 < 6.0); (j_83137 = (j_83137 + 1.0))) {
(void)({ const Value t196289 = K2_83126; ({ const Value t196290[] = {((j_83137 < 4.0) ? TX(13039) : TX(13038)), Value(({ double t196291 = (num(get(i_83127, NM(103), SITE(123956))) - 40.0); (t196291 + (j_83137 * 15.0)); })), get(i_83127, NM(493), SITE(123957)), made(SHAPE(2035), {Value((truthy(double(i32(j_83137) & i32(1.0))) ? 1.0 : (-1.0))), get(K2_83126, NM(502), SITE(123958))})}; invoke(t196289, NM(1152), SITE(123959), t196290, uint32_t(4)); }); });
} }
return undefined;
}
// oranges 100274
Value w13850(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83781 = c[0]; 
const Value t198343 = S44_83781; needObject(t198343); Value P15_83782 = get(t198343, NM(876), SITE(125288)); Value mat5_83783 = get(t198343, NM(559), SITE(125289));
(void)({ const Value t198344 = P15_83782; ({ const Value t198345[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t198346[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_83783, undefined, t198346, uint32_t(1)); })}; invoke(t198344, NM(476), SITE(125290), t198345, uint32_t(5)); }); });
for (Walk t198347(listed({Value((-1.1)), Value(0.9)})); t198347.next();) { Value a2_83784 = t198347.now();
{
(void)({ const Value t198348 = P15_83782; ({ const Value t198349[] = {a2_83784, Value(0.36), Value(0.36), get(S44_83781, NM(190), SITE(125291)), Value(false)}; invoke(t198348, NM(349), SITE(125292), t198349, uint32_t(5)); }); });
(void)({ const Value t198350 = P15_83782; ({ const Value t198351[] = {a2_83784, Value(0.36), Value(0.28), ({ const Value t198352[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_83783, undefined, t198352, uint32_t(1)); }), Value(false)}; invoke(t198350, NM(349), SITE(125293), t198351, uint32_t(5)); }); });
}
}
(void)({ const Value t198353 = P15_83782; ({ const Value t198354[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_83781, NM(53), SITE(125294)), get(S44_83781, NM(407), SITE(125295))}; invoke(t198353, NM(210), SITE(125296), t198354, uint32_t(3)); }); });
(void)({ const Value t198355 = S44_83781; ({ const Value t198356[] = {Value(function(w13851, "", 0, {S44_83781}, 2))}; invoke(t198355, NM(233), SITE(125297), t198356, uint32_t(1)); }); });
(void)({ const Value t198357[] = {S44_83781, listed({Value((-0.6))})}; call(G.buyers_3153, undefined, t198357, uint32_t(2)); });
(void)({ const Value t198358[] = {S44_83781, Value(0.0), ({ const Value t198359 = S44_83781; ({ const Value t198360[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198359, NM(1128), SITE(125298), t198360, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7668, undefined, t198358, uint32_t(4)); });
(void)({ const Value t198361 = S44_83781; ({ const Value t198362[] = {Value(0.0), Value(2.0)}; invoke(t198361, NM(1664), SITE(125299), t198362, uint32_t(2)); }); });
return undefined;
}
// hammocks 102391
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84859 = c[0]; Value q2_84860 = c[1]; Value T6_84861 = c[2]; 
const Value t201142 = T6_84861; needObject(t201142); Value r4_84862 = get(t201142, NM(61), SITE(126945)); Value m3_84863 = get(t201142, NM(302), SITE(126946)); Value P15_84864 = ({ const Value t201143[] = {K2_84859, get(T6_84861, NM(7), SITE(126947)), get(T6_84861, NM(8), SITE(126948)), m3_84863, get(T6_84861, NM(190), SITE(126949))}; call(G.pen5_3174, undefined, t201143, uint32_t(5)); }); Value f3_84865 = get(T6_84861, NM(204), SITE(126950)); const Value t201144 = K2_84859; needObject(t201144); Value c2_84866 = get(t201144, NM(186), SITE(126951)); Value time_84867 = get(t201144, NM(502), SITE(126952));
(void)({ const Value t201145 = T6_84861; ({ const Value t201146[] = {get(T6_84861, NM(7), SITE(126953)), get(T6_84861, NM(8), SITE(126954)), Value(3.0)}; invoke(t201145, NM(239), SITE(126955), t201146, uint32_t(3)); }); });
(void)({ const double t201147 = 0.9; set(c2_84866, NM(290), Value(t201147), SITE(126956)); t201147; });
(void)({ const Value t201148 = P15_84864; ({ const Value t201149[] = {({ const Value t201150 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201151[] = {Value(function(w14021, "", 1, {}, 2))}; invoke(t201150, NM(16), SITE(126957), t201151, uint32_t(1)); }); }), ({ const Value t201152[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_84865, undefined, t201152, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_84863))))}; invoke(t201148, NM(210), SITE(126958), t201149, uint32_t(3)); }); });
(void)({ const Value t201153 = P15_84864; ({ const Value t201154[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201155[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_84865, undefined, t201155, uint32_t(1)); })}; invoke(t201153, NM(562), SITE(126959), t201154, uint32_t(2)); }); });
{ double j_84869 = 0.0;
for (; (j_84869 < 2.0); (j_84869 = (j_84869 + 1.0))) {
{
double a2_84870 = ((-3.0) + (j_84869 * 2.2)); double sw_84871 = (0.06 * std::sin(({ double t201157 = (num(time_84867) * 0.9); (t201157 + (j_84869 * 2.0)); }))); bool on14_84872 = less(({ const Value t201158[] = {Value((3.0 + j_84869))}; call(r4_84862, undefined, t201158, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201159 = P15_84864; ({ const Value t201160[] = {listed({listed({Value(a2_84870), Value(1.6)}), listed({Value(((a2_84870 + 1.1) + sw_84871)), Value((on14_84872 ? 0.3 : 0.62)), Value((a2_84870 + 2.2)), Value(1.6)}), listed({Value(((a2_84870 + 1.1) + sw_84871)), Value((on14_84872 ? 0.06 : 0.4)), Value(a2_84870), Value(1.6)})}), ({ const Value t201161[] = {({ Value t201163 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201163, Jmod(double(i32(num(({ Value t201162 = get(q2_84860, NM(495), SITE(126960)); add(t201162, Value(j_84869)); }))) & i32(255.0)), 3.0)); })}; call(f3_84865, undefined, t201161, uint32_t(1)); })}; invoke(t201159, NM(747), SITE(126961), t201160, uint32_t(2)); }); });
if (on14_84872) {
{
(void)({ const Value t201164 = P15_84864; ({ const Value t201165[] = {listed({listed({Value((a2_84870 + 0.5)), Value(1.12)}), listed({Value(((a2_84870 + 1.1) + sw_84871)), Value(0.62), Value((a2_84870 + 1.62)), Value(1.0)})}), null, ({ const Value t201166[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_84865, undefined, t201166, uint32_t(1)); })}; invoke(t201164, NM(747), SITE(126962), t201165, uint32_t(3)); }); });
(void)({ const Value t201167 = P15_84864; ({ const Value t201168[] = {Value((a2_84870 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201169[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84865, undefined, t201169, uint32_t(1)); })}; invoke(t201167, NM(349), SITE(126963), t201168, uint32_t(4)); }); });
(void)({ const Value t201170 = P15_84864; ({ const Value t201171[] = {listed({listed({listed({Value((a2_84870 + 1.6)), Value(1.0)}), listed({Value((a2_84870 + 1.95)), Value(1.2)})})}), ({ const Value t201172[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84865, undefined, t201172, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_84863))))}; invoke(t201170, NM(210), SITE(126964), t201171, uint32_t(3)); }); });
if (less(m3_84863, Value(7.0), 1)) {
(void)({ const Value t201173[] = {K2_84859, ({ const Value t201174 = P15_84864; ({ const Value t201175[] = {Value((a2_84870 + 0.46))}; invoke(t201174, NM(477), SITE(126965), t201175, uint32_t(1)); }); }), ({ const Value t201176 = P15_84864; ({ const Value t201177[] = {Value(0.0)}; invoke(t201176, NM(560), SITE(126966), t201177, uint32_t(1)); }); }), m3_84863, Value(1.36), Value(0.2)}; call(G.cone4_3223, undefined, t201173, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t201178 = P15_84864; ({ const Value t201179[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t201180[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_84865, undefined, t201180, uint32_t(1)); })}; invoke(t201178, NM(476), SITE(126967), t201179, uint32_t(5)); }); });
(void)({ const Value t201181 = P15_84864; ({ const Value t201182[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t201183 = K2_84859; ({ const Value t201184[] = {({ const Value t201185 = K2_84859; ({ const Value t201186[] = {({ const Value t201187 = get(K2_84859, NM(207), SITE(126968)); ({ const Value t201188[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t201187, NM(193), SITE(126969), t201188, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(get(K2_84859, NM(207), SITE(126970)), NM(65), SITE(126971)))))}; invoke(t201185, NM(556), SITE(126972), t201186, uint32_t(3)); }); })}; invoke(t201183, NM(555), SITE(126973), t201184, uint32_t(1)); }); })}; invoke(t201181, NM(476), SITE(126974), t201182, uint32_t(5)); }); });
(void)({ const Value t201189[] = {K2_84859, add(get(q2_84860, NM(103), SITE(126975)), Value(5.0)), get(q2_84860, NM(493), SITE(126976)), get(q2_84860, NM(495), SITE(126977))}; call(G.scoot_3241, undefined, t201189, uint32_t(4)); });
return undefined;
}
// buffaloking 102544
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84982 = c[0]; Value q2_84983 = c[1]; Value T6_84984 = c[2]; 
(void)({ const Value t201474 = K2_84982; ({ const Value t201475[] = {TX(1559), get(q2_84983, NM(103), SITE(127181)), get(q2_84983, NM(493), SITE(127182)), made(SHAPE(2081), {Value(1.0), Value(0.1), TX(13142), get(K2_84982, NM(502), SITE(127183)), TX(13143)})}; invoke(t201474, NM(1152), SITE(127184), t201475, uint32_t(4)); }); });
Value P15_84985 = ({ const Value t201476[] = {K2_84982, get(T6_84984, NM(7), SITE(127185)), get(T6_84984, NM(8), SITE(127186)), get(T6_84984, NM(302), SITE(127187)), get(T6_84984, NM(190), SITE(127188))}; call(G.pen5_3174, undefined, t201476, uint32_t(5)); });
(void)({ const Value t201477 = P15_84985; ({ const Value t201478[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t201479 = T6_84984; ({ const Value t201480[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t201479, NM(204), SITE(127189), t201480, uint32_t(1)); }); })}; invoke(t201477, NM(747), SITE(127190), t201478, uint32_t(2)); }); });
(void)({ const Value t201481 = P15_84985; ({ const Value t201482[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t201483 = T6_84984; ({ const Value t201484[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t201483, NM(204), SITE(127191), t201484, uint32_t(1)); }); })}; invoke(t201481, NM(747), SITE(127192), t201482, uint32_t(3)); }); });
{ double e_84986 = 0.0;
for (; (e_84986 < 5.0); (e_84986 = (e_84986 + 1.0))) {
(void)({ const Value t201486 = K2_84982; ({ const Value t201487[] = {({ Value t201489 = get(q2_84983, NM(103), SITE(127193)); add(t201489, ({ Value t201488 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t201488, e_84986); })); }), Value((num(get(q2_84983, NM(493), SITE(127194))) - 0.5)), ({ Obj* t201490 = object(5); copyInto(t201490, ({ const Value t201491 = K2_84982; ({ const Value t201492[] = {({ Value t201493 = get(q2_84983, NM(495), SITE(127195)); add(t201493, Value(e_84986)); })}; invoke(t201491, NM(631), SITE(127196), t201492, uint32_t(1)); }); })); t201490->put(NM(370), Value(((e_84986 < 2.0) ? 1.0 : (-1.0)))); t201490->put(NM(361), ((e_84986 == 3.0) ? TX(500) : TX(1413))); t201490->put(NM(84), ((e_84986 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t201490->put(NM(152), Value(((e_84986 == 4.0) ? 0.66 : 1.0))); Value{t201490}; })}; invoke(t201486, NM(505), SITE(127197), t201487, uint32_t(3)); }); });
} }
return undefined;
}
// function 103124
Value w14063(const Call& c) { (void)c;   const Value g_85251 = c.fn->held_()[0];   
return call(g_85251, undefined, nullptr, uint32_t(0));
}
// teakhall 104387
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85750 = c[0]; Value i_85751 = c[1]; Value T6_85752 = c[2]; 
Value P15_85753 = ({ const Value t203705[] = {K2_85750, T6_85752}; call(G.P0_3254, undefined, t203705, uint32_t(2)); }); const Value t203706 = T6_85752; needObject(t203706); Value r4_85754 = get(t203706, NM(61), SITE(128611)); Value wood5_85755 = ({ const Value t203707 = T6_85752; ({ const Value t203708[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t203707, NM(559), SITE(128612), t203708, uint32_t(1)); }); }); Value dark5_85756 = ({ const Value t203709 = T6_85752; ({ const Value t203710[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t203709, NM(559), SITE(128613), t203710, uint32_t(1)); }); }); Value roof6_85757 = ({ const Value t203711 = T6_85752; ({ const Value t203712[] = {({ Value t203714 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t203714, double(i32((num(({ const Value t203713[] = {Value(1.0)}; call(r4_85754, undefined, t203713, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203711, NM(559), SITE(128614), t203712, uint32_t(1)); }); }); Value gold2_85758 = ({ const Value t203715 = T6_85752; ({ const Value t203716[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t203715, NM(559), SITE(128615), t203716, uint32_t(1)); }); });
(void)({ const Value t203717 = P15_85753; ({ const Value t203718[] = {({ const Value t203719 = global(NM(122), SITE(128616)); ({ const Value t203720[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14137, "", 2, {}, 2))}; invoke(t203719, NM(123), SITE(128617), t203720, uint32_t(2)); }); }), dark5_85756, Value(Jmax(1.2, (0.4 * num(get(T6_85752, NM(302), SITE(128618))))))}; invoke(t203717, NM(210), SITE(128619), t203718, uint32_t(3)); }); });
(void)({ const Value t203721 = P15_85753; ({ const Value t203722[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_85755}; invoke(t203721, NM(476), SITE(128620), t203722, uint32_t(5)); }); });
(void)({ const Value t203723 = P15_85753; ({ const Value t203724[] = {({ Arr* t203725 = array(2); t203725->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t203725, ({ const Value t203726 = global(NM(122), SITE(128621)); ({ const Value t203727[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14138, "", 2, {}, 2))}; invoke(t203726, NM(123), SITE(128622), t203727, uint32_t(2)); }); })); Value{t203725}; }), wood5_85755, Value(1.0)}; invoke(t203723, NM(210), SITE(128623), t203724, uint32_t(3)); }); });
(void)({ const Value t203728 = P15_85753; ({ const Value t203729[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_85755}; invoke(t203728, NM(476), SITE(128624), t203729, uint32_t(5)); }); });
{ double e_85766 = 0.0;
for (; (e_85766 < 7.0); (e_85766 = (e_85766 + 1.0))) {
{
(void)({ const Value t203731 = P15_85753; ({ const Value t203732[] = {Value(((-14.4) + (e_85766 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_85766 == 3.0) ? ({ const Value t203733[] = {K2_85750, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203733, uint32_t(3)); }) : dark5_85756)}; invoke(t203731, NM(476), SITE(128625), t203732, uint32_t(5)); }); });
(void)({ const Value t203734 = P15_85753; ({ const Value t203735[] = {listed({listed({Value(((-14.8) + (e_85766 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_85766 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_85766 * 4.4))), Value(5.9)})}), gold2_85758, Value(false)}; invoke(t203734, NM(562), SITE(128626), t203735, uint32_t(3)); }); });
}
} }

(void)f14139(0.0, 19.0, 6.8, 2.6, P15_85753, roof6_85757, gold2_85758, T6_85752);
(void)({ const Value t203736 = P15_85753; ({ const Value t203737[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_85755}; invoke(t203736, NM(476), SITE(128627), t203737, uint32_t(5)); }); });
(void)f14139(0.0, 12.0, 10.6, 2.2, P15_85753, roof6_85757, gold2_85758, T6_85752);
double y_85760 = 12.8; double w_85761 = 5.0;
{ double e_85774 = 0.0;
for (; (e_85774 < 4.0); (e_85774 = (e_85774 + 1.0))) {
{
(void)({ const Value t203739 = P15_85753; ({ const Value t203740[] = {Value(((-w_85761) * 0.7)), Value(y_85760), Value((w_85761 * 1.4)), Value(1.0), wood5_85755}; invoke(t203739, NM(476), SITE(128628), t203740, uint32_t(5)); }); });
(void)({ double t203741 = w_85761; f14139(0.0, t203741, (y_85760 + 0.9), 1.6, P15_85753, roof6_85757, gold2_85758, T6_85752); });
(void)(y_85760 = (y_85760 + 2.4));
(void)(w_85761 = (w_85761 * 0.74));
}
} }
(void)({ const Value t203742 = P15_85753; ({ const Value t203743[] = {listed({listed({listed({Value(0.0), Value(y_85760)}), listed({Value(0.0), Value((y_85760 + 3.0))})})}), gold2_85758, Value(Jmax(1.2, (0.24 * num(get(T6_85752, NM(302), SITE(128629))))))}; invoke(t203742, NM(210), SITE(128630), t203743, uint32_t(3)); }); });
(void)({ const Value t203744 = P15_85753; ({ const Value t203745[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t203746 = T6_85752; ({ const Value t203747[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t203746, NM(559), SITE(128631), t203747, uint32_t(1)); }); })}; invoke(t203744, NM(562), SITE(128632), t203745, uint32_t(2)); }); });
(void)({ const Value t203748 = P15_85753; ({ const Value t203749[] = {({ const Value t203750 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t203751[] = {Value(function(w14141, "", 1, {}, 2))}; invoke(t203750, NM(16), SITE(128633), t203751, uint32_t(1)); }); }), ({ const Value t203752[] = {K2_85750, Value(0.2)}; call(G.shade7_3255, undefined, t203752, uint32_t(2)); }), Value(0.8)}; invoke(t203748, NM(210), SITE(128634), t203749, uint32_t(3)); }); });
(void)({ const Value t203753 = P15_85753; ({ const Value t203754[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_85755, Value(1.2)}; invoke(t203753, NM(210), SITE(128635), t203754, uint32_t(3)); }); });
if (less(get(T6_85752, NM(302), SITE(128636)), Value(3.0), 1)) {
{ double e_85776 = 0.0;
for (; (e_85776 < 2.0); (e_85776 = (e_85776 + 1.0))) {
(void)({ const Value t203756 = K2_85750; ({ const Value t203757[] = {Value(({ double t203758 = (num(get(i_85751, NM(103), SITE(128637))) - 24.0); (t203758 - (e_85776 * 1.4)); })), Value((num(get(i_85751, NM(493), SITE(128638))) - 1.0)), made(SHAPE(2093), {TX(13175), TX(13175), TX(13137), Value((truthy(e_85776) ? 1.0 : (-1.0))), Value((truthy(e_85776) ? 0.7 : 1.0))})}; invoke(t203756, NM(505), SITE(128639), t203757, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_85750, NM(207), SITE(128640)), NM(65), SITE(128641)), Value(0.01), 1)) {
(void)({ const Value t203759[] = {K2_85750, P15_85753, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3219, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203759, uint32_t(6)); });
}
return undefined;
}
// function 104414
Value w14141(const Call& c) { (void)c;     Value e_85775 = c[0]; 
return listed({listed({Value(((-24.2) + (num(e_85775) * 0.64))), Value((num(e_85775) * 0.48))}), listed({Value((-19.6)), Value((num(e_85775) * 0.48))})});
}
// ridge4 105037
Value w14198(const Call& c) { Globals& G = *now_; (void)c;     Value sd_86214 = c[0]; Value k_86215 = c[1]; Value x_86216 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t204999[] = {sd_86214, k_86215, x_86216}; call(G.noise_269, undefined, t204999, uint32_t(3)); })))));
}
// beachhuts 105549
Value w14217(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86336 = c[0]; Value i_86337 = c[1]; Value T6_86338 = c[2]; 
double n3_86339 = 9.0; Value P15_86340 = ({ const Value t205201[] = {K2_86336, get(T6_86338, NM(477), SITE(129503)), add(get(T6_86338, NM(8), SITE(129504)), Value(1.0)), get(T6_86338, NM(302), SITE(129505)), get(T6_86338, NM(49), SITE(129506))}; call(G.pen5_3174, undefined, t205201, uint32_t(5)); }); Value col_86341 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t205202 = 0.9; set(get(K2_86336, NM(186), SITE(129507)), NM(290), Value(t205202), SITE(129508)); t205202; });
{ double e_86342 = 0.0;
for (; (e_86342 < n3_86339); (e_86342 = (e_86342 + 1.0))) {
{
double a2_86343 = ((e_86342 - (n3_86339 / 2.0)) * 3.5); Value q2_86344 = ({ const Value t205204 = T6_86338; ({ const Value t205205[] = {element(col_86341, Jmod(num(({ double t205206 = (e_86342 * 5.0); add(Value(t205206), get(i_86337, NM(492), SITE(129509))); })), 6.0))}; invoke(t205204, NM(559), SITE(129510), t205205, uint32_t(1)); }); });
(void)({ const Value t205207 = P15_86340; ({ const Value t205208[] = {listed({listed({listed({Value((a2_86343 + 0.2)), Value(0.0)}), listed({Value((a2_86343 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86343 + 2.2)), Value(0.0)}), listed({Value((a2_86343 + 2.2)), Value(0.7)})})}), ({ const Value t205209 = T6_86338; ({ const Value t205210[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t205209, NM(559), SITE(129511), t205210, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86338, NM(302), SITE(129512))))))}; invoke(t205207, NM(210), SITE(129513), t205208, uint32_t(3)); }); });
(void)({ const Value t205211 = P15_86340; ({ const Value t205212[] = {Value(a2_86343), Value(0.6), Value(2.4), Value(2.0), q2_86344}; invoke(t205211, NM(476), SITE(129514), t205212, uint32_t(5)); }); });
(void)({ const Value t205213 = P15_86340; ({ const Value t205214[] = {listed({listed({Value((a2_86343 - 0.2)), Value(2.5)}), listed({Value((a2_86343 + 1.2)), Value(3.6)}), listed({Value((a2_86343 + 2.6)), Value(2.5)})}), q2_86344}; invoke(t205213, NM(562), SITE(129515), t205214, uint32_t(2)); }); });
(void)({ const Value t205215 = P15_86340; ({ const Value t205216[] = {Value((a2_86343 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t205217 = T6_86338; ({ const Value t205218[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t205217, NM(559), SITE(129516), t205218, uint32_t(1)); }); })}; invoke(t205215, NM(476), SITE(129517), t205216, uint32_t(5)); }); });
(void)({ const Value t205219 = P15_86340; ({ const Value t205220[] = {listed({listed({listed({Value((a2_86343 + 0.7)), Value(0.6)}), listed({Value((a2_86343 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86343 + 1.7)), Value(0.6)}), listed({Value((a2_86343 + 1.4)), Value(0.0)})})}), ({ const Value t205221 = T6_86338; ({ const Value t205222[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t205221, NM(559), SITE(129518), t205222, uint32_t(1)); }); }), Value(1.0)}; invoke(t205219, NM(210), SITE(129519), t205220, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 106090
Value w14270(const Call& c) { (void)c;     Value __86746 = c[0]; Value e_86747 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86747) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_86747) * 3.44))), Value(14.6)})});
}
// griot 106378
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86945 = c[0]; Value q2_86946 = c[1]; Value T6_86947 = c[2]; 
Value P15_86948 = ({ const Value t207116[] = {K2_86945, get(T6_86947, NM(7), SITE(130659)), get(T6_86947, NM(8), SITE(130660)), get(T6_86947, NM(302), SITE(130661)), get(T6_86947, NM(190), SITE(130662))}; call(G.pen5_3174, undefined, t207116, uint32_t(5)); }); Value f3_86949 = get(T6_86947, NM(204), SITE(130663));
(void)({ const Value t207117 = K2_86945; ({ const Value t207118[] = {get(q2_86946, NM(103), SITE(130664)), get(q2_86946, NM(493), SITE(130665)), ({ Obj* t207119 = object(4); copyInto(t207119, ({ const Value t207120 = K2_86945; ({ const Value t207121[] = {get(q2_86946, NM(495), SITE(130666))}; invoke(t207120, NM(631), SITE(130667), t207121, uint32_t(1)); }); })); t207119->put(NM(361), TX(1320)); t207119->put(NM(801), TX(1497)); t207119->put(NM(370), Value(1.0)); Value{t207119}; })}; invoke(t207117, NM(505), SITE(130668), t207118, uint32_t(3)); }); });
(void)({ const Value t207122 = P15_86948; ({ const Value t207123[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207124[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_86949, undefined, t207124, uint32_t(1)); })}; invoke(t207122, NM(349), SITE(130669), t207123, uint32_t(4)); }); });
(void)({ const Value t207125 = P15_86948; ({ const Value t207126[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207127[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_86949, undefined, t207127, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_86947, NM(302), SITE(130670))))))}; invoke(t207125, NM(210), SITE(130671), t207126, uint32_t(3)); }); });
if (less(get(T6_86947, NM(302), SITE(130672)), Value(5.0), 1)) {
(void)({ const Value t207128 = P15_86948; ({ const Value t207129[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207130 = K2_86945; ({ const Value t207131[] = {G.WHITE16_3285, Value(0.7)}; invoke(t207130, NM(555), SITE(130673), t207131, uint32_t(2)); }); }), Value(0.6)}; invoke(t207128, NM(210), SITE(130674), t207129, uint32_t(3)); }); });
}
{ double j_86950 = 0.0;
for (; (j_86950 < 4.0); (j_86950 = (j_86950 + 1.0))) {
(void)({ const Value t207133 = K2_86945; ({ const Value t207134[] = {({ Value t207135 = add(get(q2_86946, NM(103), SITE(130675)), Value(1.8)); add(t207135, Value((j_86950 * 0.7))); }), ({ Value t207136 = get(q2_86946, NM(493), SITE(130676)); add(t207136, Value((double(i32(j_86950) & i32(1.0)) * 0.5))); }), ({ Obj* t207137 = object(4); copyInto(t207137, ({ const Value t207138 = K2_86945; ({ const Value t207139[] = {({ Value t207140 = add(get(q2_86946, NM(495), SITE(130677)), Value(3.0)); add(t207140, Value(j_86950)); })}; invoke(t207138, NM(631), SITE(130678), t207139, uint32_t(1)); }); })); t207137->put(NM(152), Value((0.62 + (0.1 * Jmod(j_86950, 3.0))))); t207137->put(NM(370), Value((-1.0))); t207137->put(NM(361), ((std::sin(({ double t207141 = (num(get(K2_86945, NM(502), SITE(130679))) * 3.0); (t207141 + j_86950); })) > 0.2) ? TX(1413) : TX(500))); Value{t207137}; })}; invoke(t207133, NM(505), SITE(130680), t207134, uint32_t(3)); }); });
} }
return undefined;
}
// dry 107666
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value d_87181 = c[0]; 
return Value(((0.3 * num(({ const Value t207461[] = {d_87181}; call(G.green3_3324, undefined, t207461, uint32_t(1)); }))) - 0.08));
}
// function 108122
Value w14434(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_87343 = c.fn->held_()[0]; const Value sd_87345 = c.fn->held_()[1];  Value i_87351 = c[0]; Value X_87352 = c[1]; Value m3_87353 = c[2]; 
if ((!truthy(({ const Value t207956[] = {K2_87343, X_87352, Value(40.0)}; call(G.isTown_3365, undefined, t207956, uint32_t(3)); })) || !truthy(({ const Value t207957[] = {K2_87343, add(X_87352, Value(2.6)), Value(2.4)}; call(G.room3_3368, undefined, t207957, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t207968 = ({ const Value t207958[] = {K2_87343, ({ const Value t207959 = K2_87343; ({ const Value t207960[] = {X_87352, Value(60.0)}; invoke(t207959, NM(592), SITE(131130), t207960, uint32_t(2)); }); }), add(({ const Value t207961 = K2_87343; ({ const Value t207962[] = {({ const Value t207963 = get(K2_87343, NM(500), SITE(131131)); ({ const Value t207964[] = {add(X_87352, Value(2.6))}; invoke(t207963, NM(42), SITE(131132), t207964, uint32_t(1)); }); }), Value(60.0)}; invoke(t207961, NM(593), SITE(131133), t207962, uint32_t(2)); }); }), Value(2.0)), m3_87353, ({ const Value t207965 = K2_87343; ({ const Value t207966[] = {get(K2_87343, NM(49), SITE(131134)), Value(0.7)}; invoke(t207965, NM(555), SITE(131135), t207966, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t207958, uint32_t(5)); }); Value t207969 = Value(function(w14435, "", 1, {sd_87345, i_87351}, 2)); f3148(K2_87343, t207968, t207969, ({ const Value t207967[] = {K2_87343}; call(G.near6_3171, undefined, t207967, uint32_t(1)); }), i_87351, 5.2, X_87352); });
return undefined;
}
// function 108124
Value w14435(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87345 = c.fn->held_()[0]; const Value i_87351 = c.fn->held_()[1];  Value n3_87354 = c[0]; 
return (equal(n3_87354, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t207970[] = {sd_87345, Value(2101.0), i_87351}; call(G.hash_268, undefined, t207970, uint32_t(3)); }))))) : (equal(n3_87354, Value(7.0)) ? Value(0.9) : ({ const Value t207971[] = {sd_87345, add(Value(2100.0), n3_87354), i_87351}; call(G.hash_268, undefined, t207971, uint32_t(3)); })));
}
// function 109124
Value w14503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87565 = c[0]; 
Value t_87566 = ({ const Value t208371 = get(K2_87565, NM(450), SITE(131316)); ({ const Value t208372[] = {Value(function(w14504, "", 1, {K2_87565}, 2))}; invoke(t208371, NM(208), SITE(131317), t208372, uint32_t(1)); }); }); Value look7_87567 = ({ const Value t208377 = t_87566; !truthy(t208377) ? t208377 : get(({ Value t208376 = get(K2_87565, NM(646), SITE(131318)); element(t208376, get(({ const Value t208373 = get(K2_87565, NM(500), SITE(131319)); ({ const Value t208374[] = {Value((num(({ Value t208375 = get(t_87566, NM(103), SITE(131320)); add(t208375, get(t_87566, NM(101), SITE(131321))); })) / 2.0))}; invoke(t208373, NM(480), SITE(131322), t208374, uint32_t(1)); }); }), NM(199), SITE(131323))); }), NM(256), SITE(131324)); });
if (truthy(({ const Value t208378 = t_87566; !truthy(t208378) ? t208378 : Value(!equal(look7_87567, TX(53))); }))) {
(void)({ const Value t208379[] = {K2_87565, Value((equal(look7_87567, TX(601)) ? 0.34 : (truthy(look7_87567) ? 0.92 : 0.6)))}; call(G.stalls_3372, undefined, t208379, uint32_t(2)); });
}
return undefined;
}
// swimmer 110577
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88344 = c[0]; Value X_88345 = c[1]; Value z_88346 = c[2]; Value seed2_88347 = c[3]; 
double m3_88348 = ({ Value t210739 = get(K2_88344, NM(116), SITE(132693)); (num(t210739) / num(add(z_88346, get(K2_88344, NM(587), SITE(132694))))); }); Value x_88349 = ({ const Value t210740 = K2_88344; ({ const Value t210741[] = {X_88345, z_88346}; invoke(t210740, NM(592), SITE(132695), t210741, uint32_t(2)); }); }); Value y_88350 = ({ const Value t210742 = K2_88344; ({ const Value t210743[] = {Value(0.0), z_88346}; invoke(t210742, NM(593), SITE(132696), t210743, uint32_t(2)); }); });
(void)({ Value t210751 = get(K2_88344, NM(186), SITE(132703)); ({ const Value t210750 = ({ const Value t210744 = K2_88344; ({ const Value t210745[] = {({ const Value t210746 = K2_88344; ({ const Value t210747[] = {({ const Value t210748 = get(K2_88344, NM(207), SITE(132697)); ({ const Value t210749[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t210748, NM(193), SITE(132698), t210749, uint32_t(1)); }); }), get(get(K2_88344, NM(207), SITE(132699)), NM(104), SITE(132700)), Value(0.25)}; invoke(t210746, NM(556), SITE(132701), t210747, uint32_t(3)); }); })}; invoke(t210744, NM(555), SITE(132702), t210745, uint32_t(1)); }); }); set(t210751, NM(27), t210750, SITE(132704)); t210750; }); });
(void)({ const Value t210752 = get(K2_88344, NM(186), SITE(132705)); invoke(t210752, NM(119), SITE(132706), nullptr, uint32_t(0)); });
(void)({ const Value t210753 = get(K2_88344, NM(186), SITE(132707)); ({ const Value t210754[] = {x_88349, Value((num(y_88350) - (0.2 * m3_88348))), Value(Jmax(1.0, (0.17 * m3_88348))), Value(0.0), Value(G.TAU44_3409)}; invoke(t210753, NM(275), SITE(132708), t210754, uint32_t(5)); }); });
(void)({ const Value t210755 = get(K2_88344, NM(186), SITE(132709)); invoke(t210755, NM(204), SITE(132710), nullptr, uint32_t(0)); });
(void)({ Value t210759 = get(K2_88344, NM(186), SITE(132714)); ({ const Value t210758 = ({ const Value t210756 = K2_88344; ({ const Value t210757[] = {G.WHITE17_3410, Value((0.3 + (0.3 * num(get(get(K2_88344, NM(207), SITE(132711)), NM(576), SITE(132712))))))}; invoke(t210756, NM(555), SITE(132713), t210757, uint32_t(2)); }); }); set(t210759, NM(27), t210758, SITE(132715)); t210758; }); });
(void)({ const Value t210760 = get(K2_88344, NM(186), SITE(132716)); ({ const Value t210761[] = {Value((num(x_88349) - (0.5 * m3_88348))), y_88350, Value(m3_88348), Value(1.0)}; invoke(t210760, NM(46), SITE(132717), t210761, uint32_t(4)); }); });
(void)({ seed2_88347; undefined; });
return undefined;
}
// function 112278
Value w14739(const Call& c) { (void)c;     Value __89113 = c[0]; Value e_89114 = c[1]; 
return listed({Value(((-176.0) + (num(e_89114) * 44.0))), Value(20.0)});
}
// birdwatchers 113415
Value w14853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89912 = c[0]; Value q2_89913 = c[1]; Value T6_89914 = c[2]; 
{ double e_89917 = 0.0;
for (; (e_89917 < 4.0); (e_89917 = (e_89917 + 1.0))) {
(void)({ const Value t215410 = K2_89912; ({ const Value t215411[] = {({ Value t215412 = get(q2_89913, NM(103), SITE(135406)); add(t215412, Value((e_89917 * 1.3))); }), ({ Value t215413 = get(q2_89913, NM(493), SITE(135407)); add(t215413, Value((double(i32(e_89917) & i32(1.0)) * 0.5))); }), ({ Obj* t215414 = object(6); copyInto(t215414, ({ const Value t215415 = K2_89912; ({ const Value t215416[] = {({ Value t215417 = get(q2_89913, NM(495), SITE(135408)); add(t215417, Value(e_89917)); })}; invoke(t215415, NM(631), SITE(135409), t215416, uint32_t(1)); }); })); t215414->put(NM(370), Value(1.0)); t215414->put(NM(297), Value(1.0)); t215414->put(NM(469), ({ Value t215418 = listed({TX(12596), TX(11719), TX(12598)}); element(t215418, Jmod(e_89917, 3.0)); })); t215414->put(NM(84), ((e_89917 < 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t215414->put(NM(258), TX(1050)); Value{t215414}; })}; invoke(t215410, NM(505), SITE(135410), t215411, uint32_t(3)); }); });
} }
Value P15_89915 = ({ const Value t215419[] = {K2_89912, T6_89914}; call(G.S02_3526, undefined, t215419, uint32_t(2)); }); Value f3_89916 = get(T6_89914, NM(204), SITE(135411));
(void)({ const Value t215420 = P15_89915; ({ const Value t215421[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.0), Value(1.4)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(1.4)})})}), ({ const Value t215422[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; call(f3_89916, undefined, t215422, uint32_t(1)); }), Value(1.3)}; invoke(t215420, NM(210), SITE(135412), t215421, uint32_t(3)); }); });
(void)({ const Value t215423 = P15_89915; ({ const Value t215424[] = {listed({listed({listed({Value(4.7), Value(1.38)}), listed({Value(5.5), Value(1.62)})})}), ({ const Value t215425[] = {listed({Value(62.0), Value(74.0), Value(66.0)})}; call(f3_89916, undefined, t215425, uint32_t(1)); }), Value(Jmax(2.0, (0.16 * num(get(P15_89915, NM(302), SITE(135413))))))}; invoke(t215423, NM(210), SITE(135414), t215424, uint32_t(3)); }); });
return undefined;
}
// function 114524
Value w14953(const Call& c) { Globals& G = *now_; (void)c;     Value e_90300 = c[0]; 
return ({ const Value t216357 = ({ const Value t216356[] = {e_90300}; call(G.day15_3559, undefined, t216356, uint32_t(1)); }); !truthy(t216357) ? t216357 : Value(less(get(get(e_90300, NM(501), SITE(135960)), NM(490), SITE(135961)), Value(14.0), 1)); });
}
// lock 114973
Value w14984(const Call& c) { (void)c;     Value id_90354 = c[0]; Value gates2_90355 = c[1]; Value side8_90356 = c[2]; Value kind3_90357 = c[3]; Value name_90358 = c[4]; Value t216416 = c[5]; if (t216416.undef()) t216416 = Value(object()); Value o_90359 = t216416; 
return ({ Obj* t216417 = object(9); t216417->put(NM(80), id_90354); t216417->put(NM(60), Value((num(element(gates2_90355, 0.0)) - 3.0))); t216417->put(NM(129), add(({ const Value t216418 = gates2_90355; ({ const Value t216419[] = {Value((-1.0))}; invoke(t216418, NM(81), SITE(136030), t216419, uint32_t(1)); }); }), Value(3.0))); t216417->put(NM(1710), gates2_90355); t216417->put(NM(271), side8_90356); t216417->put(NM(1711), Value((num(lengthOf(gates2_90355, SITE(136031))) - 1.0))); t216417->put(NM(83), kind3_90357); t216417->put(NM(91), name_90358); copyInto(t216417, o_90359); Value{t216417}; });
}
// charHall 115867
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value w_90824 = c[0]; Value t_90825 = c[1]; Value h4_90826 = c[2]; 
return (equal(get(h4_90826, NM(83), SITE(136485)), TX(601)) ? ({ const Value t217238[] = {w_90824, t_90825}; call(G.charOf_3647, undefined, t217238, uint32_t(2)); }) : (equal(get(h4_90826, NM(83), SITE(136484)), TX(627)) ? (less(({ const Value t217239[] = {get(h4_90826, NM(492), SITE(136482)), Value(7901.0)}; call(G.hash_268, undefined, t217239, uint32_t(2)); }), Value(0.5), 0) ? TX(632) : TX(13564)) : get(h4_90826, NM(83), SITE(136483))));
}
// slide 116161
Value w15112(const Call& c) { (void)c;     Value B14_91017 = c[0]; 
(void)({ const Value t217673 = B14_91017; ({ const Value t217674[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217673, NM(49), SITE(136654), t217674, uint32_t(3)); }); });
(void)({ const Value t217675 = B14_91017; ({ const Value t217676[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.4)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.12)}; invoke(t217675, NM(49), SITE(136655), t217676, uint32_t(3)); }); });
{ double y_91018 = 0.4;
for (; (y_91018 < 3.4); (void)(y_91018 = (y_91018 + 0.36))) {
(void)({ const Value t217678 = B14_91017; ({ const Value t217679[] = {listed({listed({Value((-2.0)), Value(y_91018)}), listed({Value((-1.2)), Value(y_91018)})}), listed({Value(214.0), Value(174.0), Value(92.0)}), Value(0.07)}; invoke(t217678, NM(49), SITE(136656), t217679, uint32_t(3)); }); });
} }
(void)({ const Value t217680 = B14_91017; ({ const Value t217681[] = {Value((-2.1)), Value(3.3), Value(1.2), Value(0.14), listed({Value(214.0), Value(174.0), Value(92.0)})}; invoke(t217680, NM(476), SITE(136657), t217681, uint32_t(5)); }); });
(void)({ const Value t217682 = B14_91017; ({ const Value t217683[] = {listed({listed({Value((-2.3)), Value(4.4)}), listed({Value((-1.6)), Value(5.2)}), listed({Value((-0.9)), Value(4.4)})}), listed({Value(198.0), Value(84.0), Value(66.0)})}; invoke(t217682, NM(562), SITE(136658), t217683, uint32_t(2)); }); });
(void)({ const Value t217684 = B14_91017; ({ const Value t217685[] = {listed({listed({Value((-1.0)), Value(3.4)}), listed({Value(2.4), Value(0.5)}), listed({Value(3.4), Value(0.35)})}), listed({Value(240.0), Value(190.0), Value(70.0)}), Value(0.34)}; invoke(t217684, NM(49), SITE(136659), t217685, uint32_t(3)); }); });
(void)({ const Value t217686 = B14_91017; ({ const Value t217687[] = {listed({listed({Value(0.9), Value(1.7)}), listed({Value(0.9), Value(0.0)})}), listed({Value(74.0), Value(122.0), Value(150.0)}), Value(0.1)}; invoke(t217686, NM(49), SITE(136660), t217687, uint32_t(3)); }); });
return undefined;
}
// function 116589
Value w15170(const Call& c) { (void)c;     Value a2_91237 = c[0]; Value e_91238 = c[1]; 
return add(a2_91237, element(e_91238, 1.0));
}
// css32 117125
Value w15202(const Call& c) { (void)c;     Value q2_91321 = c[0]; 
return glue({TX(470), Value(double(i32(num(element(q2_91321, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91321, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_91321, 2.0))) | i32(0.0))), TX(22)});
}
// arc2 119565
Value f15308(double k_91671, double a2_91672, Value c2_91660, Value X_91663, double R6_91665, Value y_91667, double H7_91666) { if (missing(a2_91672)) a2_91672 = 0.0; 
(void)({ const Value t219134 = c2_91660; invoke(t219134, NM(119), SITE(137567), nullptr, uint32_t(0)); });
{ double e_91673 = 0.0;
for (; (e_91673 <= 28.0); (e_91673 = (e_91673 + 1.0))) {
{
double u_91674 = (M_PI * (1.0 - (e_91673 / 28.0)));
(void)({ const Value t219136 = c2_91660; ({ const Value t219137[] = {add(X_91663, Value(((std::cos(u_91674) * R6_91665) * k_91671))), Value(((num(y_91667) - ((Jpow(std::sin(u_91674), 0.86) * H7_91666) * k_91671)) + a2_91672))}; invoke(t219136, NM(276), SITE(137568), t219137, uint32_t(2)); }); });
}
} }
(void)({ const Value t219138 = c2_91660; invoke(t219138, NM(277), SITE(137569), nullptr, uint32_t(0)); });
return undefined;
}
// mare 121447
Value w15444(const Call& c) { Globals& G = *now_; (void)c;     Value X_92530 = c[0]; Value z_92531 = c[1]; Value base11_92532 = c[2]; Value k_92533 = c[3]; Value sd_92534 = c[4]; 
Value n3_92535 = ({ const Value t221544[] = {sd_92534, k_92533, X_92530, Value(((num(z_92531) * 0.42) + 230.0)), Value(((num(z_92531) * 0.15) + 70.0)), Value(((num(z_92531) * 0.05) + 22.0))}; call(G.N34_3867, undefined, t221544, uint32_t(6)); }); double low9_92536 = (9.5 * num(({ const Value t221545[] = {z_92531, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t221545, uint32_t(3)); })));
return Value(({ double t221553 = ({ double t221547 = ({ double t221546 = ((num(base11_92532) - 0.4) - low9_92536); (t221546 + (Jmin(3.5, (num(z_92531) * 0.012)) * num(n3_92535))); }); (t221547 + (less(z_92531, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92535, Value(0.1)))) * num(z_92531)) * 0.012) : 0.0)); }); (t221553 + (less(z_92531, Value(5000.0), 1) ? ({ double t221552 = (620.0 * num(({ const Value t221548[] = {({ const Value t221549[] = {({ Value t221551 = ({ const Value t221550[] = {sd_92534, add(k_92533, Value(300.0)), Value((num(X_92530) / (num(z_92531) * 0.3)))}; call(G.noise_269, undefined, t221550, uint32_t(3)); }); add(t221551, Value((0.4 * num(n3_92535)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t221549, uint32_t(3)); })}; call(G.S18_3868, undefined, t221548, uint32_t(1)); }))); (t221552 * (less(z_92531, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// posts 125822
Value w15720(const Call& c) { (void)c;     Value K2_94196 = c[0]; Value a2_94197 = c[1]; Value b_94198 = c[2]; Value z_94199 = c[3]; Value S44_94200 = c[4]; Value h0_94201 = c[5]; Value h1_94202 = c[6]; Value col_94203 = c[7]; Value w_94204 = c[8]; 
const Value t225230 = K2_94196; needObject(t225230); Value c2_94205 = get(t225230, NM(186), SITE(140825)); Value PX_94206 = get(t225230, NM(592), SITE(140826)); Value PY_94207 = get(t225230, NM(593), SITE(140827)); Value world_94208 = get(t225230, NM(500), SITE(140828));
(void)({ const Value t225231 = c2_94205; invoke(t225231, NM(119), SITE(140829), nullptr, uint32_t(0)); });
{ Value X_94209 = Value((std::ceil((num(a2_94197) / num(S44_94200))) * num(S44_94200)));
for (; less(X_94209, b_94198, 2); (void)(X_94209 = add(X_94209, S44_94200))) {
{
Value x_94210 = ({ const Value t225233[] = {X_94209, z_94199}; call(PX_94206, undefined, t225233, uint32_t(2)); });
(void)({ const Value t225234 = c2_94205; ({ const Value t225235[] = {x_94210, ({ const Value t225236[] = {add(({ const Value t225237 = world_94208; ({ const Value t225238[] = {X_94209}; invoke(t225237, NM(42), SITE(140830), t225238, uint32_t(1)); }); }), h0_94201), z_94199}; call(PY_94207, undefined, t225236, uint32_t(2)); })}; invoke(t225234, NM(326), SITE(140831), t225235, uint32_t(2)); }); });
(void)({ const Value t225239 = c2_94205; ({ const Value t225240[] = {x_94210, ({ const Value t225241[] = {add(({ const Value t225242 = world_94208; ({ const Value t225243[] = {X_94209}; invoke(t225242, NM(42), SITE(140832), t225243, uint32_t(1)); }); }), h1_94202), z_94199}; call(PY_94207, undefined, t225241, uint32_t(2)); })}; invoke(t225239, NM(276), SITE(140833), t225240, uint32_t(2)); }); });
}
} }
(void)({ const Value t225244 = col_94203; set(c2_94205, NM(289), t225244, SITE(140834)); t225244; });
(void)({ const Value t225245 = w_94204; set(c2_94205, NM(290), t225245, SITE(140835)); t225245; });
(void)({ const Value t225246 = c2_94205; invoke(t225246, NM(291), SITE(140836), nullptr, uint32_t(0)); });
return undefined;
}
// deers 126888
Value w15828(const Call& c) { (void)c;     Value K2_94874 = c[0]; Value q2_94875 = c[1]; Value T6_94876 = c[2]; 
double n3_94877 = (2.0 + double(i32((num(({ const Value t227211 = T6_94876; ({ const Value t227212[] = {Value(1.0)}; invoke(t227211, NM(61), SITE(141966), t227212, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_94878 = 0.0;
for (; (j_94878 < n3_94877); (j_94878 = (j_94878 + 1.0))) {
(void)({ const Value t227214 = K2_94874; ({ const Value t227215[] = {TX(13798), ({ Value t227219 = ({ Value t227216 = get(q2_94875, NM(103), SITE(141967)); add(t227216, Value(((j_94878 - (n3_94877 / 2.0)) * 2.0))); }); add(t227219, ({ const Value t227217 = T6_94876; ({ const Value t227218[] = {Value((3.0 + j_94878))}; invoke(t227217, NM(61), SITE(141968), t227218, uint32_t(1)); }); })); }), Value(({ Value t227220 = get(q2_94875, NM(493), SITE(141969)); (num(t227220) - (0.6 * double(i32(j_94878) & i32(1.0)))); })), made(SHAPE(2229), {Value((less(({ const Value t227221 = T6_94876; ({ const Value t227222[] = {Value((8.0 + j_94878))}; invoke(t227221, NM(61), SITE(141970), t227222, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t227223 = (num(get(K2_94874, NM(502), SITE(141971))) * 0.23); (t227223 + (j_94878 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(13799), TX(13800), Value(((j_94878 == (n3_94877 - 1.0)) ? 0.7 : 1.0)), Value(({ double t227224 = (num(get(K2_94874, NM(502), SITE(141972))) * 3.0); (t227224 + j_94878); }))})}; invoke(t227214, NM(1152), SITE(141973), t227215, uint32_t(4)); }); });
} }
return undefined;
}
// deerpark 126892
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94879 = c[0]; Value q2_94880 = c[1]; Value T6_94881 = c[2]; 
double n3_94882 = (3.0 + double(i32((num(({ const Value t227225 = T6_94881; ({ const Value t227226[] = {Value(1.0)}; invoke(t227225, NM(61), SITE(141974), t227226, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_94885 = 0.0;
for (; (j_94885 < n3_94882); (j_94885 = (j_94885 + 1.0))) {
(void)({ const Value t227228 = K2_94879; ({ const Value t227229[] = {TX(13798), ({ Value t227230 = get(q2_94880, NM(103), SITE(141975)); add(t227230, Value(((j_94885 - (n3_94882 / 2.0)) * 1.9))); }), Value(({ Value t227231 = get(q2_94880, NM(493), SITE(141976)); (num(t227231) - (0.4 * double(i32(j_94885) & i32(1.0)))); })), made(SHAPE(2229), {Value((truthy(double(i32(j_94885) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t227232 = T6_94881; ({ const Value t227233[] = {Value((5.0 + j_94885))}; invoke(t227232, NM(61), SITE(141977), t227233, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13801), TX(13800), Value(((Jmod(j_94885, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t227234 = (num(get(K2_94879, NM(502), SITE(141978))) * 3.0); (t227234 + j_94885); }))})}; invoke(t227228, NM(1152), SITE(141979), t227229, uint32_t(4)); }); });
} }
(void)({ const Value t227235 = K2_94879; ({ const Value t227236[] = {add(add(get(q2_94880, NM(103), SITE(141980)), Value((n3_94882 * 0.95))), Value(0.6)), get(q2_94880, NM(493), SITE(141981)), ({ Obj* t227237 = object(3); copyInto(t227237, ({ const Value t227238 = K2_94879; ({ const Value t227239[] = {get(q2_94880, NM(495), SITE(141982))}; invoke(t227238, NM(631), SITE(141983), t227239, uint32_t(1)); }); })); t227237->put(NM(361), TX(530)); t227237->put(NM(370), Value((-1.0))); Value{t227237}; })}; invoke(t227235, NM(505), SITE(141984), t227236, uint32_t(3)); }); });
Value P15_94883 = ({ const Value t227240[] = {K2_94879, T6_94881}; call(G.at11_4051, undefined, t227240, uint32_t(2)); }); Value f3_94884 = ({ const Value t227241[] = {K2_94879}; call(G.near6_3171, undefined, t227241, uint32_t(1)); });
(void)({ const Value t227242 = P15_94883; ({ const Value t227243[] = {Value((n3_94882 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t227244[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_94884, undefined, t227244, uint32_t(1)); })}; invoke(t227242, NM(476), SITE(141985), t227243, uint32_t(5)); }); });
(void)({ const Value t227245 = P15_94883; ({ const Value t227246[] = {TX(13802), Value((n3_94882 + 1.5)), Value(0.9), Value(0.3), ({ const Value t227247[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_94884, undefined, t227247, uint32_t(1)); })}; invoke(t227245, NM(39), SITE(141986), t227246, uint32_t(5)); }); });
(void)({ const Value t227248 = P15_94883; ({ const Value t227249[] = {listed({listed({listed({Value((n3_94882 + 1.5)), Value(0.0)}), listed({Value((n3_94882 + 1.5)), Value(0.8)})})}), ({ const Value t227250[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_94884, undefined, t227250, uint32_t(1)); }), Value(1.0)}; invoke(t227248, NM(210), SITE(141987), t227249, uint32_t(3)); }); });
return undefined;
}
// function 128764
Value w15998(const Call& c) { (void)c;      
return undefined;
}
// function 129042
Value w16028(const Call& c) { (void)c;     Value q2_95744 = c[0]; 
return Value((truthy(({ const Value t228909 = get(q2_95744, NM(1668), SITE(143063)); truthy(t228909) ? t228909 : get(q2_95744, NM(1680), SITE(143064)); })) ? 1.0 : 0.0));
}
// end2 131495
double f16168(Value X_96472, Value l_96465) { 
return ({ Value t230056 = get(l_96465, NM(295), SITE(143713)); (num(t230056) - std::fabs((num(X_96472) - num(get(l_96465, NM(103), SITE(143714)))))); });
}
// function 131567
Value w16179(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96555 = c.fn->held_()[0]; const Value t_96556 = c.fn->held_()[1];  Value v_96557 = c[0]; Value i_96558 = c[1]; 
return ({ const Value t230075[] = {v_96557, element(b_96555, i_96558), t_96556}; call(G.mix3_265, undefined, t230075, uint32_t(3)); });
}
// function 133486
Value w16319(const Call& c) { (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value lime_97414 = c.fn->held_()[1]; const Value bam_97415 = c.fn->held_()[2];  Value X_97503 = c[0]; Value i_97504 = c[1]; Value h4_97505 = c[2]; 
Value E2_97506 = add(X_97503, Value(4.2));
(void)({ double t231681 = (1.05 + (0.3 * num(call(h4_97505, undefined, nullptr, uint32_t(0))))); f16306(X_97503, 0.25, t231681, (0.24 * (num(({ const Value t231680[] = {Value(1.0)}; call(h4_97505, undefined, t231680, uint32_t(1)); })) - 0.5)), K2_97410, bam_97415); });
(void)({ double t231683 = (0.16 + (0.22 * num(({ const Value t231682[] = {Value(2.0)}; call(h4_97505, undefined, t231682, uint32_t(1)); })))); f16307(X_97503, E2_97506, 0.25, 0.92, 0.92, t231683, 0.035, listed({Value(196.0), Value(186.0), Value(160.0)}), K2_97410); });
{ double e_97507 = 1.0;
for (; (e_97507 < 6.0); (e_97507 = (e_97507 + 1.0))) {
if (less(({ const Value t231685[] = {Value(3.0), Value(e_97507)}; call(h4_97505, undefined, t231685, uint32_t(2)); }), Value(0.8), 0)) {
{
double u_97508 = (e_97507 / 6.0); double y_97509 = (0.93 - (((4.0 * u_97508) * (1.0 - u_97508)) * 0.25));
(void)({ const Value t231686 = K2_97410; ({ const Value t231687[] = {listed({listed({add(X_97503, Value((4.2 * u_97508))), Value(y_97509), Value(0.24)}), listed({add(add(X_97503, Value((4.2 * u_97508))), Value(0.1)), Value(y_97509), Value(0.24)}), listed({add(add(X_97503, Value((4.2 * u_97508))), Value(0.08)), Value((y_97509 - 0.26)), Value(0.24)}), listed({add(add(X_97503, Value((4.2 * u_97508))), Value(0.03)), Value((y_97509 - 0.3)), Value(0.24)})}), ({ Value t231688 = listed({listed({Value(186.0), Value(92.0), Value(58.0)}), lime_97414, listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(200.0), Value(158.0), Value(80.0)})}); element(t231688, Jmod(num(add(i_97504, Value(e_97507))), 4.0)); })}; invoke(t231686, NM(169), SITE(144523), t231687, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// r4 135610
double f16433(double i_98035, Value p_98031) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t233356[] = {p_98031, Value(i_98035), Value(32.0)}; call(G.hash_268, undefined, t233356, uint32_t(3)); }))));
}
// function 135717
Value w16448(const Call& c) { (void)c;   const Value s2_98113 = c.fn->held_()[0];  Value q2_98136 = c[0]; 
return Value((less(s2_98113, add(get(q2_98136, NM(103), SITE(145647)), Value(40.0)), 1) && less(s2_98113, Value((num(get(q2_98136, NM(101), SITE(145648))) - 40.0)), 0)));
}
// plain 135892
Value w16473(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98249 = c[0]; 
if (truthy(get(t_98249, NM(102), SITE(145771)))) {
return t_98249;
}
Value q2_98250 = ({ const Value t233766 = ({ const Value t233765 = self; Value t233764 = get(t233765, NM(466), SITE(145772)); if (!truthy(t233764)) { t233764 = construct(global(NM(3423), SITE(145774)), nullptr, uint32_t(0)); set(t233765, NM(466), t233764, SITE(145773)); } t233764; }); ({ const Value t233767[] = {t_98249}; invoke(t233766, NM(75), SITE(145775), t233767, uint32_t(1)); }); });
if (!truthy(q2_98250)) {
(void)({ const Value t233768 = get(self, NM(466), SITE(145776)); ({ const Value t233769[] = {t_98249, (q2_98250 = ({ const Value t233770 = global(NM(50), SITE(145777)); ({ const Value t233771[] = {({ const Value t233772 = global(NM(50), SITE(145778)); ({ const Value t233773[] = {t_98249}; invoke(t233772, NM(1608), SITE(145779), t233773, uint32_t(1)); }); }), made(SHAPE(2280), {Value(array()), Value(Jmod(Jround(num(get(t_98249, NM(103), SITE(145780)))), 3.0))})}; invoke(t233770, NM(55), SITE(145781), t233771, uint32_t(2)); }); }))}; invoke(t233768, NM(76), SITE(145782), t233769, uint32_t(2)); }); });
}
return q2_98250;
}
// lock 136239
Value w16549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_98217 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_98676 = c[0]; Value q2_98677 = c[1]; 
const Value t234435 = k_98676; needObject(t234435); Value sc_98678 = get(t234435, NM(1245), SITE(146120)); Value L5_98679 = get(t234435, NM(207), SITE(146121)); Value F6_98680 = get(t234435, NM(586), SITE(146122)); Value pt_98681 = get(t234435, NM(3427), SITE(146123)); Value band7_98682 = get(t234435, NM(417), SITE(146124)); Value across4_98683 = get(t234435, NM(497), SITE(146125)); Value line10_98684 = get(t234435, NM(49), SITE(146126)); Value fine2_98685 = get(t234435, NM(285), SITE(146127)); Value out10_98686 = get(t234435, NM(143), SITE(146128)); Value S03_98687 = get(t234435, NM(3428), SITE(146129)); Value S110_98688 = get(t234435, NM(3429), SITE(146130)); double a2_98689 = Jmax(num(get(q2_98677, NM(60), SITE(146131))), num(S03_98687)); double b_98690 = Jmin(num(get(q2_98677, NM(129), SITE(146132))), num(S110_98688)); double H7_98691 = 6.2; Value l_98692 = ({ const Value t234436[] = {Value(a2_98689), Value(b_98690), Value((truthy(fine2_98685) ? 12.0 : 36.0))}; call(line10_98684, undefined, t234436, uint32_t(3)); }); bool glass3_98693 = equal(get(q2_98677, NM(83), SITE(146133)), TX(273)); double l0_98694 = (-8.2); Value r0_98695 = Value(function(w16550, "r0", 1, {}, 2)); Value at19_98696 = Value(function(w16551, "at19", 3, {pt_98681}, 2));
if ((b_98690 <= a2_98689)) {
return undefined;
}
(void)({ const Value t234437[] = {l_98692, Value(l0_98694), Value(H7_98691), r0_98695, Value(H7_98691), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band7_98682, undefined, t234437, uint32_t(7)); });
(void)({ const Value t234438[] = {l_98692, Value(function(w16552, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98682, undefined, t234438, uint32_t(7)); });
(void)({ const Value t234439[] = {l_98692, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98682, undefined, t234439, uint32_t(7)); });
(void)({ const Value t234440[] = {l_98692, Value((-6.3)), Value(0.22), Value(l0_98694), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98682, undefined, t234440, uint32_t(7)); });
(void)({ const Value t234441[] = {l_98692, Value(function(w16553, "", 1, {}, 2)), Value(0.02), Value(function(w16554, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band7_98682, undefined, t234441, uint32_t(7)); });
(void)({ const Value t234442[] = {l_98692, Value(function(w16555, "", 1, {}, 2)), Value(0.0), Value(function(w16556, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band7_98682, undefined, t234442, uint32_t(7)); });
(void)({ const Value t234443[] = {l_98692, Value(function(w16557, "", 1, {}, 2)), Value(0.2), r0_98695, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band7_98682, undefined, t234443, uint32_t(7)); });
if (truthy(fine2_98685)) {
{
Value G22_98707 = get(q2_98677, NM(1710), SITE(146134));
{ double i_98708 = 0.0;
for (; ({ double t234445 = (i_98708 + 1.0); less(Value(t234445), lengthOf(G22_98707, SITE(146135)), 0); }); (i_98708 = (i_98708 + 1.0))) {
{
double x_98709 = Jmax(a2_98689, num(add(element(G22_98707, i_98708), Value(1.1)))); double y_98710 = Jmin(b_98690, (num(element(G22_98707, (i_98708 + 1.0))) - 1.1));
if (((y_98710 - x_98709) > 0.5)) {
for (Walk t234446(listed({Value(1.02), Value(1.47)})); t234446.next();) { Value h4_98711 = t234446.now();
(void)({ const Value t234447[] = {({ const Value t234448[] = {Value(x_98709), Value(y_98710), Value(12.0)}; call(line10_98684, undefined, t234448, uint32_t(3)); }), Value((-6.4)), h4_98711, Value((-6.4)), add(h4_98711, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band7_98682, undefined, t234447, uint32_t(7)); });
}
}
}
} }
{ Box* s2_98712 = box(Value((std::ceil((a2_98689 / 2.4)) * 2.4)));
for (bool t234449 = false;; t234449 = true) { if (t234449) { s2_98712 = box(s2_98712->v); (void)(s2_98712->v = add(s2_98712->v, Value(2.4)));
 } if (!less(s2_98712->v, Value(b_98690), 0)) break;
if (((({ Value t234450 = s2_98712->v; less(t234450, element(G22_98707, 0.0), 1); }) && ({ Value t234453 = s2_98712->v; less(t234453, ({ const Value t234451 = G22_98707; ({ const Value t234452[] = {Value((-1.0))}; invoke(t234451, NM(81), SITE(146136), t234452, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t234454 = G22_98707; ({ const Value t234455[] = {Value(function(w16558, "", 1, {Value(reinterpret_cast<uint64_t>(s2_98712), 0)}, 2))}; invoke(t234454, NM(73), SITE(146137), t234455, uint32_t(1)); }); })))) {
(void)({ const Value t234456 = sc_98678; ({ const Value t234457[] = {L5_98679, ({ const Value t234458[] = {s2_98712->v}; call(F6_98680, undefined, t234458, uint32_t(1)); }), at19_98696, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t234456, NM(1097), SITE(146138), t234457, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_98693) {
{
(void)({ const Value t234459[] = {l_98692, Value((l0_98694 - 0.06)), Value(0.0), Value((l0_98694 - 0.06)), Value(H7_98691), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98682, undefined, t234459, uint32_t(7)); });
(void)({ const Value t234460[] = {l_98692, Value(function(w16559, "", 1, {r0_98695}, 2)), Value(0.0), Value(function(w16560, "", 1, {r0_98695}, 2)), Value(H7_98691), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band7_98682, undefined, t234460, uint32_t(7)); });
for (Walk t234461(listed({get(q2_98677, NM(60), SITE(146139)), get(q2_98677, NM(129), SITE(146140))})); t234461.next();) { Value s2_98716 = t234461.now();
if ((less(s2_98716, S03_98687, 3) && less(s2_98716, S110_98688, 0))) {
{
Value f3_98717 = ({ const Value t234462[] = {s2_98716}; call(F6_98680, undefined, t234462, uint32_t(1)); }); Value c2_98718 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t234463[] = {s2_98716, Value((-8.7)), add(f16550(f3_98717), Value(0.5)), Value(6.04), Value(7.2), c2_98718, Value(18.0)}; call(across4_98683, undefined, t234463, uint32_t(7)); });
(void)({ const Value t234464[] = {s2_98716, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_98718, Value(18.0)}; call(across4_98683, undefined, t234464, uint32_t(7)); });
(void)({ const Value t234465[] = {s2_98716, Value((num(f16550(f3_98717)) - 0.04)), add(f16550(f3_98717), Value(0.5)), Value((-0.1)), Value(6.1), c2_98718, Value(18.0)}; call(across4_98683, undefined, t234465, uint32_t(7)); });
(void)({ const Value t234466 = _Moon_98217->v; ({ const Value t234467[] = {({ const Value t234468 = _Moon_98217->v; ({ const Value t234469[] = {f3_98717}; invoke(t234468, NM(3431), SITE(146141), t234469, uint32_t(1)); }); }), Value(7.2), Value(function(w16561, "", 4, {L5_98679, pt_98681, f3_98717, c2_98718}, 2))}; invoke(t234466, NM(3433), SITE(146142), t234467, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_98723 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_98724 = (-8.55); Value ro_98725 = Value(function(w16562, "ro", 1, {}, 2)); double roof6_98726 = 7.7;
for (Walk t234470(listed({Value(lo_98724), ro_98725})); t234470.next();) { Value o_98728 = t234470.now();
{
(void)({ const Value t234471[] = {l_98692, o_98728, Value((H7_98691 - 0.1)), o_98728, Value(roof6_98726), W9_98723, Value(3.0)}; call(band7_98682, undefined, t234471, uint32_t(7)); });
(void)({ const Value t234472[] = {l_98692, o_98728, Value((-1.6)), o_98728, Value(1.75), ({ const Value t234473[] = {W9_98723, Value(0.84)}; call(G.dim12_4476, undefined, t234473, uint32_t(2)); }), Value(3.0)}; call(band7_98682, undefined, t234472, uint32_t(7)); });
for (Walk t234474(f3670(q2_98677)); t234474.next();) { Value e_98729 = t234474.now();
{
if ((less(get(e_98729, NM(477), SITE(146143)), S03_98687, 0) || less(get(e_98729, NM(477), SITE(146144)), S110_98688, 3))) {
continue;
}
double x_98730 = ({ Value t234475 = get(e_98729, NM(477), SITE(146145)); (num(t234475) - (num(get(e_98729, NM(997), SITE(146146))) / 2.0)); });
for (Walk t234476((equal(get(e_98729, NM(152), SITE(146147)), TX(610)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H7_98691)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H7_98691)})}))); t234476.next();) { const Value t234477 = listOf(t234476.now()); Value v0_98733 = element(t234477, 0.0); Value v1_98734 = element(t234477, 1.0); Value y02_98735 = element(t234477, 2.0); Value y12_98736 = element(t234477, 3.0);
(void)({ const Value t234478[] = {listed({Value(f16563(v0_98733, x_98730, e_98729)), Value(f16563(v1_98734, x_98730, e_98729))}), o_98728, y02_98735, o_98728, y12_98736, W9_98723, Value(3.0)}; call(band7_98682, undefined, t234478, uint32_t(7)); });
}
if (truthy(({ const bool t234479 = equal(get(e_98729, NM(152), SITE(146148)), TX(610)); !t234479 ? Value(t234479) : fine2_98685; }))) {
for (Walk t234480(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t234480.next();) { const Value t234481 = listOf(t234480.now()); Value v_98737 = element(t234481, 0.0); Value i_98738 = element(t234481, 1.0);
{
Value f3_98739 = ({ const Value t234482[] = {Value(f16563(v_98737, x_98730, e_98729))}; call(F6_98680, undefined, t234482, uint32_t(1)); }); Value z_98740 = (equal(Value(kindOf(o_98728)), TX(543)) ? ({ const Value t234483[] = {f3_98739}; call(o_98728, undefined, t234483, uint32_t(1)); }) : o_98728); double n3_98741 = (less(z_98740, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_98738; undefined; });
(void)({ const Value t234484 = L5_98679; ({ const Value t234485[] = {({ const Value t234486[] = {f3_98739, z_98740, Value(1.75)}; call(pt_98681, undefined, t234486, uint32_t(3)); }), ({ const Value t234487[] = {f3_98739, add(z_98740, Value(n3_98741)), Value(1.75)}; call(pt_98681, undefined, t234487, uint32_t(3)); }), ({ const Value t234488[] = {f3_98739, add(z_98740, Value(n3_98741)), Value(4.75)}; call(pt_98681, undefined, t234488, uint32_t(3)); }), ({ const Value t234489[] = {f3_98739, z_98740, Value(4.75)}; call(pt_98681, undefined, t234489, uint32_t(3)); }), ({ const Value t234490[] = {W9_98723, Value(0.6)}; call(G.dim12_4476, undefined, t234490, uint32_t(2)); }), Value(3.0)}; invoke(t234484, NM(1749), SITE(146149), t234485, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t234491[] = {l_98692, Value(lo_98724), Value(roof6_98726), ro_98725, Value(roof6_98726), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band7_98682, undefined, t234491, uint32_t(7)); });
for (Walk t234492(listed({get(q2_98677, NM(60), SITE(146150)), get(q2_98677, NM(129), SITE(146151))})); t234492.next();) { Value s2_98742 = t234492.now();
if ((less(s2_98742, S03_98687, 3) && less(s2_98742, S110_98688, 0))) {
{
Value f3_98743 = ({ const Value t234493[] = {s2_98742}; call(F6_98680, undefined, t234493, uint32_t(1)); });
(void)({ const Value t234494[] = {s2_98742, Value(lo_98724), f16562(f3_98743), Value(H7_98691), Value(roof6_98726), W9_98723, Value(3.0)}; call(across4_98683, undefined, t234494, uint32_t(7)); });
(void)({ const Value t234495[] = {s2_98742, Value(lo_98724), Value(l0_98694), Value((-1.0)), Value(H7_98691), W9_98723, Value(3.0)}; call(across4_98683, undefined, t234495, uint32_t(7)); });
(void)({ const Value t234496[] = {s2_98742, f16550(f3_98743), f16562(f3_98743), Value((-1.0)), Value(H7_98691), W9_98723, Value(3.0)}; call(across4_98683, undefined, t234496, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t234497 = get(q2_98677, NM(1710), SITE(146152)); ({ const Value t234498[] = {Value(function(w16564, "", 2, {S03_98687, S110_98688, F6_98680, r0_98695, L5_98679, pt_98681, Value(l0_98694), Value(H7_98691), fine2_98685, sc_98678, at19_98696, Value(glass3_98693), q2_98677}, 2))}; invoke(t234497, NM(21), SITE(146153), t234498, uint32_t(1)); }); });
return undefined;
}
// function 136516
Value w16629(const Call& c) { (void)c;   const Value o_99086 = c.fn->held_()[0]; const Value e_99090 = c.fn->held_()[1];  Value f3_99092 = c[0]; 
return add(({ const Value t234982[] = {f3_99092}; call(o_99086, undefined, t234982, uint32_t(1)); }), e_99090);
}
// stale 136683
Value w16681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99333 = c[0]; 
return Value((std::fabs(({ Value t235252 = ({ const Value t235248 = get(i_99333, NM(126), SITE(146655)); !t235248.none() ? t235248 : Value(0.0); }); (num(t235252) - num(({ const Value t235251 = ({ const Value t235249 = self; ({ const Value t235250[] = {get(i_99333, NM(477), SITE(146656))}; invoke(t235249, NM(3435), SITE(146657), t235250, uint32_t(1)); }); }); !t235251.none() ? t235251 : Value(0.0); }))); })) > 0.05));
}
// function 137607
Value w16767(const Call& c) { (void)c;   const Value k_99739 = c.fn->held_()[0];  Value v_99740 = c[0]; 
return Value((num(v_99740) * num(k_99739)));
}
// board 138469
Value w16790(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8102;
}
// data 140783
Value w16893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t236811[] = {get(self, NM(129), SITE(147901)), Value(0.0), Value((num(get(self, NM(126), SITE(147902))) * 28.0))}; construct(global(NM(77), SITE(147903)), t236811, uint32_t(3)); });
}
// stake 141006
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100235 = c[0]; Value side8_100236 = c[1]; Value o_100237 = c[2]; 
double O2_100238 = Jround(num(o_100237)); double k_100239 = (((num(i_100235) * 4096.0) + O2_100238) * num(side8_100236)); Value M7_100240 = ({ const Value t237139 = self; Value t237138 = get(t237139, NM(3468), SITE(148192)); if (t237138.none()) { t237138 = construct(global(NM(679), SITE(148194)), nullptr, uint32_t(0)); set(t237139, NM(3468), t237138, SITE(148193)); } t237138; });
Value v_100241 = ({ const Value t237140 = M7_100240; ({ const Value t237141[] = {Value(k_100239)}; invoke(t237140, NM(75), SITE(148195), t237141, uint32_t(1)); }); });
if (({ Value t237142 = v_100241; equal(t237142, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100240, NM(111), SITE(148196)), Value(6000.0), 1)) {
(void)({ const Value t237143 = M7_100240; invoke(t237143, NM(530), SITE(148197), nullptr, uint32_t(0)); });
}
Value p_100242 = ({ const Value t237144 = self; ({ const Value t237145[] = {i_100235}; invoke(t237144, NM(3469), SITE(148198), t237145, uint32_t(1)); }); }); Value c2_100243 = ({ const Value t237146 = get(self, NM(174), SITE(148199)); ({ const Value t237147[] = {Value((num(i_100235) * 40.0)), ({ const Value t237148[] = {p_100242, Value((num(side8_100236) * O2_100238))}; call(G.bow2_4151, undefined, t237148, uint32_t(2)); })}; invoke(t237146, NM(1044), SITE(148200), t237147, uint32_t(2)); }); });
(void)({ const Value t237149 = M7_100240; ({ const Value t237150[] = {Value(k_100239), (v_100241 = listed({({ const Value t237151 = self; ({ const Value t237152[] = {p_100242, side8_100236, Value(O2_100238), ({ const Value t237153 = self; ({ const Value t237154[] = {p_100242, Value((num(side8_100236) * O2_100238))}; invoke(t237153, NM(1807), SITE(148201), t237154, uint32_t(2)); }); })}; invoke(t237151, NM(1461), SITE(148202), t237152, uint32_t(4)); }); }), element(c2_100243, 0.0), element(c2_100243, 2.0), null, null}))}; invoke(t237149, NM(76), SITE(148203), t237150, uint32_t(2)); }); });
}
}
return v_100241;
}
// f3 141220
Value f16950(Value l_100411, Value X_100408, Value z_100409, Value side8_100406, Value d_100410) { 
(void)({ const double t237487 = 0.0; set(l_100411, NM(3251), Value(t237487), SITE(148466)); t237487; });
Value v_100414 = ({ const Value t237488 = l_100411; ({ const Value t237489[] = {X_100408, z_100409, side8_100406}; invoke(t237488, NM(599), SITE(148467), t237489, uint32_t(3)); }); }); Value fan2_100415 = (less(v_100414, Value(9.0), 1) ? get(l_100411, NM(3251), SITE(148468)) : Value(0.0)); double r4_100416 = (2.5 + (num(d_100410) * 0.04));
return listed({v_100414, ({ const Value t237490 = l_100411; ({ const Value t237491[] = {Value((num(X_100408) - 3.0)), z_100409, side8_100406}; invoke(t237490, NM(599), SITE(148469), t237491, uint32_t(3)); }); }), ({ const Value t237492 = l_100411; ({ const Value t237493[] = {add(X_100408, Value(3.0)), z_100409, side8_100406}; invoke(t237492, NM(599), SITE(148470), t237493, uint32_t(3)); }); }), ({ const Value t237494 = l_100411; ({ const Value t237495[] = {X_100408, Value((num(z_100409) - r4_100416)), side8_100406}; invoke(t237494, NM(599), SITE(148471), t237495, uint32_t(3)); }); }), ({ const Value t237496 = l_100411; ({ const Value t237497[] = {X_100408, add(z_100409, Value(r4_100416)), side8_100406}; invoke(t237496, NM(599), SITE(148472), t237497, uint32_t(3)); }); }), fan2_100415});
}
// function 142060
Value w17096(const Call& c) { (void)c;   const Value X_101187 = c.fn->held_()[0];  Value q2_101192 = c[0]; 
return Value((less(X_101187, get(q2_101192, NM(103), SITE(149835)), 1) && less(X_101187, get(q2_101192, NM(101), SITE(149836)), 0)));
}
// function 142538
Value w17179(const Call& c) { Globals& G = *now_; (void)c;   const bool shop2_101700 = truthy(c.fn->held_()[0]); const Value i_101655 = c.fn->held_()[1]; const Value H8_101701 = c.fn->held_()[2];  Value K2_101702 = c[0]; 
if (shop2_101700) {
(void)({ Value t240359 = get(i_101655, NM(495), SITE(151186)); f1246(K2_101702, t240359, 1.0, H8_101701, G.hush_1148); });
} else {
(void)f1303(K2_101702, get(i_101655, NM(495), SITE(151187)), H8_101701);
}
return undefined;
}
// function 142582
Value w17185(const Call& c) { (void)c;   const Value i_101655 = c.fn->held_()[0];  Value p2_101716 = c[0]; 
return (less(get(i_101655, NM(271), SITE(151206)), Value(0.0), 0) ? Value(({ double t240374 = (-num(get(p2_101716, NM(1784), SITE(151202)))); (t240374 - num(({ const Value t240373 = get(i_101655, NM(442), SITE(151203)); truthy(t240373) ? t240373 : Value(11.0); }))); })) : ({ Value t240376 = get(p2_101716, NM(1785), SITE(151204)); add(t240376, ({ const Value t240375 = get(i_101655, NM(442), SITE(151205)); truthy(t240375) ? t240375 : Value(11.0); })); }));
}
// function 142841
Value w17210(const Call& c) { (void)c;   const double k_101945 = num(c.fn->held_()[0]);  Value v_101946 = c[0]; 
return Value((num(v_101946) * k_101945));
}
// tend 143296
Value w17258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102283 = c[0]; Value tex2_102284 = c[1]; Value all6_102285 = c[2]; 
Value q2_102286 = get(self, NM(1750), SITE(152252));
if (!truthy(q2_102286)) {
return undefined;
}
(void)({ const Value t241338 = tex2_102284; set(self, NM(1434), t241338, SITE(152253)); t241338; });
Value A3_102287 = ({ const Value t241339 = tex2_102284; ({ const Value t241340[] = {get(q2_102286, NM(80), SITE(152254))}; invoke(t241339, NM(75), SITE(152255), t241340, uint32_t(1)); }); }); Value g_102288 = get(gl_102283, NM(127), SITE(152256));
if (!truthy(A3_102287)) {
return undefined;
}
if (!truthy(get(self, NM(1494), SITE(152257)))) {
{
(void)({ const Value t241342 = self; Value t241341 = get(t241342, NM(1817), SITE(152258)); if (!truthy(t241341)) { t241341 = Value(array()); set(t241342, NM(1817), t241341, SITE(152259)); } t241341; });
Value i_102290 = ({ const Value t241343 = get(self, NM(1817), SITE(152260)); ({ const Value t241344[] = {Value(function(w17259, "", 1, {self}, 2))}; invoke(t241343, NM(711), SITE(152261), t241344, uint32_t(1)); }); });
Value t_102291 = (less(i_102290, Value(0.0), 0) ? null : element(get(self, NM(1817), SITE(152262)), i_102290));
if (((!truthy(t_102291) || ({ Value t241345 = get(t_102291, NM(4), SITE(152263)); !equal(t241345, get(A3_102287, NM(4), SITE(152264))); })) || ({ Value t241346 = get(t_102291, NM(140), SITE(152265)); !equal(t241346, get(A3_102287, NM(140), SITE(152266))); }))) {
{
if (truthy(t_102291)) {
{
(void)({ const Value t241347 = gl_102283; ({ const Value t241348[] = {t_102291}; invoke(t241347, NM(1135), SITE(152267), t241348, uint32_t(1)); }); });
(void)({ const Value t241349 = get(self, NM(1817), SITE(152268)); ({ const Value t241350[] = {i_102290, Value(1.0)}; invoke(t241349, NM(526), SITE(152269), t241350, uint32_t(2)); }); });
}
}
(void)({ const Value t241351 = get(self, NM(1817), SITE(152270)); ({ const Value t241352[] = {(t_102291 = ({ const Value t241353 = gl_102283; ({ const Value t241354[] = {get(A3_102287, NM(4), SITE(152271)), get(A3_102287, NM(140), SITE(152272))}; invoke(t241353, NM(1618), SITE(152273), t241354, uint32_t(2)); }); }))}; invoke(t241351, NM(2), SITE(152274), t241352, uint32_t(1)); }); });
}
}
(void)({ const Value t241355 = t_102291; set(q2_102286, NM(174), t241355, SITE(152275)); t241355; });
}
}
Value n3_102289 = (truthy(({ const Value t241356 = all6_102285; truthy(t241356) ? t241356 : Value(!truthy(element(get(self, NM(152), SITE(152277)), 0.0))); })) ? get(A3_102287, NM(140), SITE(152276)) : Value(128.0));
(void)({ const Value t241357 = g_102288; ({ const Value t241358[] = {get(g_102288, NM(3524), SITE(152278)), get(get(q2_102286, NM(174), SITE(152279)), NM(116), SITE(152280))}; invoke(t241357, NM(3525), SITE(152281), t241358, uint32_t(2)); }); });
(void)({ const Value t241359 = g_102288; ({ const Value t241360[] = {Value(0.0), Value(0.0), get(A3_102287, NM(4), SITE(152282)), get(A3_102287, NM(140), SITE(152283))}; invoke(t241359, NM(3526), SITE(152284), t241360, uint32_t(4)); }); });
(void)({ const Value t241361 = g_102288; ({ const Value t241362[] = {get(g_102288, NM(3527), SITE(152285))}; invoke(t241361, NM(1826), SITE(152286), t241362, uint32_t(1)); }); });
(void)({ const Value t241363 = g_102288; ({ const Value t241364[] = {Value(0.0), get(self, NM(1494), SITE(152287)), get(A3_102287, NM(4), SITE(152288)), n3_102289}; invoke(t241363, NM(3528), SITE(152289), t241364, uint32_t(4)); }); });
(void)({ const Value t241365 = g_102288; ({ const Value t241366[] = {get(g_102288, NM(1825), SITE(152290))}; invoke(t241365, NM(1983), SITE(152291), t241366, uint32_t(1)); }); });
(void)({ const Value t241367 = g_102288; ({ const Value t241368[] = {get(g_102288, NM(3529), SITE(152292))}; invoke(t241367, NM(1983), SITE(152293), t241368, uint32_t(1)); }); });
(void)({ const Value t241369 = gl_102283; ({ const Value t241370[] = {A3_102287, Value(0.0)}; invoke(t241369, NM(1128), SITE(152294), t241370, uint32_t(2)); }); });
(void)({ const Value t241371 = gl_102283; ({ const Value t241372[] = {TX(2579), made(SHAPE(2275), {Value(0.0)})}; invoke(t241371, NM(839), SITE(152295), t241372, uint32_t(2)); }); });
(void)({ const Value t241373 = g_102288; ({ const Value t241374[] = {get(get(gl_102283, NM(1749), SITE(152296)), NM(296), SITE(152297))}; invoke(t241373, NM(3530), SITE(152298), t241374, uint32_t(1)); }); });
(void)({ const Value t241375 = g_102288; ({ const Value t241376[] = {get(g_102288, NM(3531), SITE(152299)), Value(0.0), Value(4.0)}; invoke(t241375, NM(3532), SITE(152300), t241376, uint32_t(3)); }); });
(void)({ const Value t241377 = g_102288; ({ const Value t241378[] = {get(g_102288, NM(3527), SITE(152301))}; invoke(t241377, NM(1983), SITE(152302), t241378, uint32_t(1)); }); });
(void)({ const Value t241379 = g_102288; ({ const Value t241380[] = {get(g_102288, NM(3524), SITE(152303)), null}; invoke(t241379, NM(3525), SITE(152304), t241380, uint32_t(2)); }); });
(void)({ const Value t241381 = g_102288; ({ const Value t241382[] = {null}; invoke(t241381, NM(3530), SITE(152305), t241382, uint32_t(1)); }); });
(void)({ const Value t241383 = self; const Value t241385 = get(t241383, NM(1494), SITE(152306)); const Value t241386 = add(t241385, n3_102289); set(t241383, NM(1494), t241386, SITE(152307)); t241386; });
if (({ Value t241387 = get(self, NM(1494), SITE(152308)); less(t241387, get(A3_102287, NM(140), SITE(152309)), 3); })) {
{
(void)({ const Value t241388 = null; set(self, NM(1750), t241388, SITE(152310)); t241388; });
(void)({ const Value t241389 = self; ({ const Value t241390[] = {q2_102286}; invoke(t241389, NM(233), SITE(152311), t241390, uint32_t(1)); }); });
}
}
return undefined;
}
// led 143336
Value w17260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102293 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152321)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152317)), 1.0), NM(792), SITE(152318)), goal_102293) ? get(self, NM(174), SITE(152316)) : Value(0.0)) : Value((equal(({ Value t241398; t241398 = ({ const Value t241399 = element(get(self, NM(152), SITE(152319)), 0.0); if (t241399.none()) goto L241397; get(t241399, NM(792), SITE(152320)); }); L241397: t241398; }), goal_102293) ? 1.0 : 0.0)));
}
// function 143363
Value w17263(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102297 = c.fn->held_()[0]; const Value q2_102295 = c.fn->held_()[1]; const bool first4_102296 = truthy(c.fn->held_()[2]); const double S44_102298 = num(c.fn->held_()[3]);  Value n3_102300 = c[0]; Value i_102301 = c[1]; 
Value t_102302 = ({ const Value t241429 = get(self, NM(1434), SITE(152357)); ({ const Value t241430[] = {get(n3_102300, NM(174), SITE(152358))}; invoke(t241429, NM(75), SITE(152359), t241430, uint32_t(1)); }); });
if (!truthy(t_102302)) {
return undefined;
}
Value e_102303 = ({ const Value t241431 = F6_102297; ({ const Value t241432[] = {get(n3_102300, NM(80), SITE(152360))}; invoke(t241431, NM(75), SITE(152361), t241432, uint32_t(1)); }); });
if (!truthy(e_102303)) {
(void)({ const Value t241433 = F6_102297; ({ const Value t241434[] = {get(n3_102300, NM(80), SITE(152362)), (e_102303 = made(SHAPE(2358), {({ Value t241435 = get(q2_102295, NM(60), SITE(152363)); add(t241435, get(n3_102300, NM(1315), SITE(152364))); }), get(n3_102300, NM(493), SITE(152365)), get(q2_102295, NM(103), SITE(152366)), t_102302, null, get(n3_102300, NM(174), SITE(152367)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102296 ? get(n3_102300, NM(265), SITE(152368)) : Value(0.0)), get(n3_102300, NM(124), SITE(152369)), ({ const Value t241436[] = {get(n3_102300, NM(124), SITE(152370))}; call(G.lifeOf_4729, undefined, t241436, uint32_t(1)); }), get(n3_102300, NM(4), SITE(152371)), get(n3_102300, NM(140), SITE(152372)), get(n3_102300, NM(1297), SITE(152373)), Value(0.0), Value(0.0)}))}; invoke(t241433, NM(76), SITE(152374), t241434, uint32_t(2)); }); });
} else {
{
(void)({ const Value t241437 = self; ({ const Value t241438[] = {e_102303, Value(({ Value t241439 = get(self, NM(81), SITE(152375)); (num(t241439) - num(get(e_102303, NM(103), SITE(152376)))); })), Value(0.0), get(self, NM(474), SITE(152377))}; invoke(t241437, NM(2728), SITE(152378), t241438, uint32_t(4)); }); });
double Z7_102304 = Jmax(600.0, ({ Value t241441 = get(n3_102300, NM(493), SITE(152379)); (num(t241441) - ({ Value t241440 = get(e_102303, NM(103), SITE(152380)); (num(t241440) - num(get(q2_102295, NM(103), SITE(152381)))); })); })); Value A3_102305 = ({ Value t241446 = get(self, NM(474), SITE(152382)); add(t241446, Value((({ Value t241445 = ({ const Value t241442[] = {Value(({ Value t241444 = ({ Value t241443 = get(q2_102295, NM(60), SITE(152383)); add(t241443, get(n3_102300, NM(1315), SITE(152384))); }); (num(t241444) - num(get(self, NM(474), SITE(152385)))); }))}; call(G.wrap_4723, undefined, t241442, uint32_t(1)); }); (num(t241445) * num(get(n3_102300, NM(493), SITE(152386)))); }) / Z7_102304))); });
(void)({ Value t241449 = e_102303; ({ const Value t241448 = ({ const Value t241447[] = {Value((num(A3_102305) - num(get(e_102303, NM(1502), SITE(152387)))))}; call(G.wrap_4723, undefined, t241447, uint32_t(1)); }); set(t241449, NM(1134), t241448, SITE(152388)); t241448; }); });
(void)({ Value t241451 = e_102303; ({ const double t241450 = (Z7_102304 - num(get(e_102303, NM(493), SITE(152389)))); set(t241451, NM(158), Value(t241450), SITE(152390)); t241450; }); });
if (!equal(t_102302, ({ const Value t241453 = ({ const Value t241452 = get(e_102303, NM(3534), SITE(152391)); truthy(t241452) ? t241452 : get(e_102303, NM(2063), SITE(152392)); }); truthy(t241453) ? t241453 : get(e_102303, NM(174), SITE(152393)); }))) {
{
if (truthy(({ const Value t241455 = get(e_102303, NM(2063), SITE(152394)); !truthy(t241455) ? t241455 : ({ const Value t241454[] = {n3_102300}; call(G.great2_4728, undefined, t241454, uint32_t(1)); }); }))) {
{
(void)({ const Value t241456 = t_102302; set(e_102303, NM(3534), t241456, SITE(152395)); t241456; });
(void)({ Value t241458 = e_102303; ({ const Value t241457 = get(n3_102300, NM(174), SITE(152396)); set(t241458, NM(3535), t241457, SITE(152397)); t241457; }); });
}
} else {
{
if (truthy(get(e_102303, NM(2063), SITE(152398)))) {
{
(void)({ Value t241460 = e_102303; ({ const Value t241459 = get(e_102303, NM(2063), SITE(152399)); set(t241460, NM(174), t241459, SITE(152400)); t241459; }); });
(void)({ Value t241462 = e_102303; ({ const Value t241461 = get(e_102303, NM(2419), SITE(152401)); set(t241462, NM(495), t241461, SITE(152402)); t241461; }); });
}
}
(void)({ const Value t241463 = t_102302; set(e_102303, NM(2063), t241463, SITE(152403)); t241463; });
(void)({ Value t241465 = e_102303; ({ const Value t241464 = get(n3_102300, NM(174), SITE(152404)); set(t241465, NM(2419), t241464, SITE(152405)); t241464; }); });
(void)({ const double t241466 = 0.0; set(e_102303, NM(302), Value(t241466), SITE(152406)); t241466; });
}
}
}
}
}
}
(void)({ const Value t241467 = i_102301; set(e_102303, NM(126), t241467, SITE(152407)); t241467; });
(void)({ Value t241469 = e_102303; ({ const Value t241468 = get(n3_102300, NM(265), SITE(152408)); set(t241469, NM(220), t241468, SITE(152409)); t241468; }); });
(void)({ Value t241474 = e_102303; ({ const Value t241473 = ({ Value t241472 = get(n3_102300, NM(124), SITE(152410)); add(t241472, Value(({ double t241471 = ({ Value t241470 = get(e_102303, NM(103), SITE(152411)); (num(t241470) - num(get(q2_102295, NM(103), SITE(152412)))); }); (t241471 / num(get(n3_102300, NM(527), SITE(152413)))); }))); }); set(t241474, NM(124), t241473, SITE(152414)); t241473; }); });
(void)({ Value t241476 = e_102303; ({ const Value t241475 = get(n3_102300, NM(527), SITE(152415)); set(t241476, NM(527), t241475, SITE(152416)); t241475; }); });
(void)({ Value t241478 = e_102303; ({ const Value t241477 = get(n3_102300, NM(4), SITE(152417)); set(t241478, NM(3536), t241477, SITE(152418)); t241477; }); });
(void)({ Value t241480 = e_102303; ({ const Value t241479 = get(n3_102300, NM(140), SITE(152419)); set(t241480, NM(3211), t241479, SITE(152420)); t241479; }); });
(void)({ Value t241482 = e_102303; ({ const Value t241481 = get(n3_102300, NM(1297), SITE(152421)); set(t241482, NM(3537), t241481, SITE(152422)); t241481; }); });
(void)({ Value t241484 = e_102303; ({ const Value t241483 = get(n3_102300, NM(1272), SITE(152423)); set(t241484, NM(1272), t241483, SITE(152424)); t241483; }); });
(void)({ Value t241486 = e_102303; ({ const Value t241485 = get(n3_102300, NM(83), SITE(152425)); set(t241486, NM(83), t241485, SITE(152426)); t241485; }); });
if (truthy(({ const Value t241487[] = {n3_102300}; call(G.great2_4728, undefined, t241487, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102295, NM(485), SITE(152427))) && less(get(e_102303, NM(171), SITE(152428)), Value(0.01), 0)) && (less(get(e_102303, NM(1083), SITE(152429)), Value(0.02), 0) || ({ double t241494 = ({ double t241492 = std::fabs(num(({ const Value t241488[] = {Value(({ Value t241490 = get(e_102303, NM(1502), SITE(152430)); (num(t241490) - num(({ const Value t241489 = get(self, NM(256), SITE(152431)); !t241489.none() ? t241489 : get(q2_102295, NM(60), SITE(152432)); }))); }))}; call(G.wrap_4723, undefined, t241488, uint32_t(1)); }))); (t241492 - (({ Value t241491 = get(e_102303, NM(4), SITE(152433)); (num(t241491) / num(get(e_102303, NM(493), SITE(152434)))); }) / 2.0)); }); less(Value(t241494), add(({ const Value t241493 = get(self, NM(295), SITE(152435)); truthy(t241493) ? t241493 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t241496 = e_102303; ({ const Value t241495 = get(n3_102300, NM(265), SITE(152436)); set(t241496, NM(171), t241495, SITE(152437)); t241495; }); });
}
(void)({ Value t241499 = e_102303; ({ const double t241498 = Jmax(0.004, (std::fabs(({ Value t241497 = get(n3_102300, NM(265), SITE(152438)); (num(t241497) - num(get(e_102303, NM(171), SITE(152439)))); })) / S44_102298)); set(t241499, NM(681), Value(t241498), SITE(152440)); t241498; }); });
(void)({ Value t241501 = e_102303; ({ const double t241500 = (truthy(get(q2_102295, NM(485), SITE(152441))) ? 1.0 : 10.0); set(t241501, NM(1996), Value(t241500), SITE(152442)); t241500; }); });
}
}
return undefined;
}
// function 145066
Value w17345(const Call& c) { Globals& G = *now_; (void)c;     Value a2_102637 = c[0]; Value b_102638 = c[1]; 
return ({ const Value t242226[] = {a2_102637, b_102638}; call(G.add10_4757, undefined, t242226, uint32_t(2)); });
}
// air 145387
Value f17407(Value o_102877, Value F6_102875) { 
for (Keys t242609(F6_102875); t242609.next();) { Value k_102878 = t242609.now();
(void)({ const Value t242610 = element(F6_102875, k_102878); put(o_102877, k_102878, t242610); t242610; });
}
return o_102877;
}
Value w17407(const Call& c) { (void)c; const Value F6_102875 = c.fn->held_()[0]; return Value(f17407(c[0], F6_102875)); }
// stopsFor 145873
Value w17451(const Call& c) { (void)c;     Value level2_103009 = c[0]; 
return Value(less(level2_103009, Value(1.0), 2));
}
// function 145880
Value w17458(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103025 = c.fn->held_()[0];  const Value t243174 = listOf(c[0]); Value k_103027 = element(t243174, 0.0); Value n3_103028 = element(t243174, 3.0); 
return listed({n3_103028, (truthy(({ const Value t243176 = listed({TX(1563), TX(13949), TX(3301)}); ({ const Value t243177[] = {k_103027}; invoke(t243176, NM(443), SITE(153879), t243177, uint32_t(1)); }); })) ? ({ Value t243175 = G.DAMAGE_4791; element(t243175, element(r4_103025, k_103027)); }) : (equal(k_103027, TX(54)) ? Value((1.0 - num(element(r4_103025, k_103027)))) : element(r4_103025, k_103027)))});
}
// draw 145914
Value w17468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103036 = c[0]; Value K2_103037 = c[1]; Value s2_103038 = c[2]; Value t243202 = c[3]; if (t243202.undef()) t243202 = Value(array()); Value more8_103039 = t243202; 
Value live3_103040 = ({ Value t243204; t243204 = ({ const Value t243205 = get(get(A3_103036, NM(4), SITE(153911)), NM(1507), SITE(153912)); if (t243205.none()) goto L243203; get(t243205, NM(1015), SITE(153913)); }); L243203: t243204; });
(void)({ const Value t243206 = null; set(self, NM(143), t243206, SITE(153914)); t243206; });
if (((!truthy(({ Value t243208; t243208 = ({ const Value t243209 = live3_103040; if (t243209.none()) goto L243207; get(t243209, NM(111), SITE(153915)); }); L243207: t243208; })) && !truthy(get(get(self, NM(806), SITE(153916)), NM(111), SITE(153917)))) && !truthy(lengthOf(more8_103039, SITE(153918))))) {
return Value(0.0);
}
({ const Value t243210 = self; const Value t243212 = get(t243210, NM(126), SITE(153919)); const double t243213 = (num(t243212) + 1.0); set(t243210, NM(126), Value(t243213), SITE(153920)); t243213; });
const Value t243214 = A3_103036; needObject(t243214); Value T6_103041 = get(t243214, NM(1556), SITE(153921)); Value eye5_103042 = get(t243214, NM(287), SITE(153922)); Value w_103043 = get(t243214, NM(4), SITE(153923)); Value l_103044 = Value(array());
Value add11_103045 = Value(function(w17469, "add11", 8, {s2_103038, T6_103041, w_103043, eye5_103042, A3_103036, l_103044, self}, 2));
for (Walk t243215(more8_103039); t243215.next();) { Value m3_103061 = t243215.now();
{
Value q2_103062 = ({ const Value t243216[] = {get(m3_103061, NM(80), SITE(153924)), get(m3_103061, NM(477), SITE(153925)), Value((30.0 - num(get(m3_103061, NM(171), SITE(153926))))), get(m3_103061, NM(62), SITE(153927)), get(m3_103061, NM(145), SITE(153928)), get(m3_103061, NM(993), SITE(153929)), get(m3_103061, NM(193), SITE(153930))}; call(add11_103045, undefined, t243216, uint32_t(7)); });
if (truthy(q2_103062)) {
{
(void)({ const Value t243217 = get(m3_103061, NM(1154), SITE(153931)); set(q2_103062, NM(1154), t243217, SITE(153932)); t243217; });
(void)({ const Value t243218 = get(m3_103061, NM(280), SITE(153933)); set(q2_103062, NM(280), t243218, SITE(153934)); t243218; });
if (({ Value t243219 = get(m3_103061, NM(191), SITE(153935)); !equal(t243219, ({ 0.0; undefined; })); })) {
(void)({ const Value t243220 = get(m3_103061, NM(191), SITE(153936)); set(q2_103062, NM(8), t243220, SITE(153937)); t243220; });
}
(void)({ const Value t243221 = get(m3_103061, NM(1915), SITE(153938)); set(q2_103062, NM(1915), t243221, SITE(153939)); t243221; });
(void)({ const Value t243222 = get(m3_103061, NM(1916), SITE(153940)); set(q2_103062, NM(1916), t243222, SITE(153941)); t243222; });
}
}
}
}
for (Walk t243223(({ const Value t243227 = ({ Value t243225; t243225 = ({ const Value t243226 = live3_103040; if (t243226.none()) goto L243224; invoke(t243226, NM(1411), SITE(153942), nullptr, uint32_t(0)); }); L243224: t243225; }); truthy(t243227) ? t243227 : Value(array()); })); t243223.next();) { Value g_103063 = t243223.now();
{
for (Walk t243228(get(g_103063, NM(117), SITE(153943))); t243228.next();) { Value b_103065 = t243228.now();
{
Value p_103066 = f1945(g_103063, b_103065, K2_103037);
if (!truthy(p_103066)) {
continue;
}
Value k_103067 = get(b_103065, NM(111), SITE(153944)); Value B14_103068 = get(p_103066, NM(365), SITE(153945)); double half6_103069 = ((({ Value t243230 = ({ const Value t243229 = get(B14_103068, NM(62), SITE(153946)); truthy(t243229) ? t243229 : Value(0.0); }); Jmax(Jmax(num(t243230), (num(get(B14_103068, NM(227), SITE(153947))) * 0.85)), 0.6); }) * 1.3) * num(k_103067)); Value up6_103070 = add(({ double t243234 = ((({ Value t243232 = ({ const Value t243231 = get(B14_103068, NM(226), SITE(153948)); truthy(t243231) ? t243231 : Value(0.0); }); Jmax(num(t243232), (num(get(B14_103068, NM(227), SITE(153949))) * 1.25)); }) * 1.12) * num(k_103067)); add(Value(t243234), ({ const Value t243233 = get(get(p_103066, NM(171), SITE(153950)), NM(1202), SITE(153951)); !t243233.none() ? t243233 : Value(0.0); })); }), Value(0.15));
Value id_103071 = ({ Value t243235 = add(get(g_103063, NM(126), SITE(153952)), TX(115)); add(t243235, get(b_103065, NM(632), SITE(153953))); });
Value e2_103072 = ({ const Value t243236[] = {id_103071, get(b_103065, NM(477), SITE(153954)), get(b_103065, NM(493), SITE(153955)), Value((half6_103069 * 2.0)), up6_103070, Value(0.3), Value(function(w17470, "", 0, {K2_103037, p_103066, b_103065, id_103071, g_103063, self}, 2))}; call(add11_103045, undefined, t243236, uint32_t(7)); });
if (truthy(e2_103072)) {
(void)({ const Value t243238 = ({ const Value t243237[] = {get(p_103066, NM(152), SITE(153956)), k_103067}; call(G.fullAt_1959, undefined, t243237, uint32_t(2)); }); set(e2_103072, NM(280), t243238, SITE(153957)); t243238; });
}
}
}
if (truthy(get(g_103063, NM(1778), SITE(153958)))) {
{
Value m3_103073 = get(g_103063, NM(1778), SITE(153959)); Value id_103074 = add(get(g_103063, NM(126), SITE(153960)), TX(13950)); Value e2_103075 = ({ const Value t243239[] = {id_103074, get(m3_103073, NM(477), SITE(153961)), get(m3_103073, NM(493), SITE(153962)), Value(2.2), Value(2.3), Value(0.2), Value(function(w17471, "", 0, {K2_103037, m3_103073, id_103074, self}, 2))}; call(add11_103045, undefined, t243239, uint32_t(7)); });
if (truthy(e2_103075)) {
(void)({ const Value t243241 = ({ const Value t243240[] = {TX(1119)}; call(G.fullAt_1959, undefined, t243240, uint32_t(1)); }); set(e2_103075, NM(280), t243241, SITE(153963)); t243241; });
}
}
}
Value e_103064 = ({ const Value t243242 = w_103043; ({ const Value t243243[] = {Value(({ Value t243244 = get(g_103063, NM(103), SITE(153964)); (num(t243244) - G.SIGN2_2240); }))}; invoke(t243242, NM(497), SITE(153965), t243243, uint32_t(1)); }); });
(void)({ const Value t243245[] = {add(get(g_103063, NM(126), SITE(153966)), TX(13951)), Value(({ Value t243246 = get(g_103063, NM(103), SITE(153967)); (num(t243246) - G.SIGN2_2240); })), Value(((30.0 - num(({ const Value t243247 = get(e_103064, NM(295), SITE(153968)); !t243247.none() ? t243247 : Value(3.7); }))) - 1.6)), Value(3.4), Value(4.2), Value(0.2), Value(function(w17472, "", 0, {K2_103037, g_103063}, 2)), Value(true)}; call(add11_103045, undefined, t243245, uint32_t(8)); });
}
}
for (Walk t243248(get(self, NM(806), SITE(153969))); t243248.next();) { const Value t243249 = listOf(t243248.now()); Value k_103076 = element(t243249, 0.0); Value q2_103077 = element(t243249, 1.0);
if (({ Value t243250 = get(q2_103077, NM(219), SITE(153970)); !equal(t243250, get(self, NM(126), SITE(153971))); })) {
(void)({ const Value t243251 = self; ({ const Value t243252[] = {k_103076}; invoke(t243251, NM(1122), SITE(153972), t243252, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_103044, SITE(153973)))) {
return Value(0.0);
}
Value due2_103046 = ({ const Value t243255 = ({ const Value t243253 = l_103044; ({ const Value t243254[] = {Value(function(w17473, "", 1, {}, 2))}; invoke(t243253, NM(70), SITE(153974), t243254, uint32_t(1)); }); }); ({ const Value t243256[] = {Value(function(w17474, "", 2, {}, 2))}; invoke(t243255, NM(78), SITE(153975), t243256, uint32_t(1)); }); });
double n3_103047 = 0.0;
for (Walk t243257(due2_103046); t243257.next();) { Value q2_103081 = t243257.now();
{
if (({ double t243259 = ({ const double t243258 = n3_103047; n3_103047 = (t243258 + 1.0); t243258; }); (t243259 >= G.BUDGET_4804); })) {
break;
}
(void)({ const Value t243260 = self; ({ const Value t243261[] = {K2_103037, q2_103081}; invoke(t243260, NM(193), SITE(153976), t243261, uint32_t(2)); }); });
}
}
const Value t243262 = self; needObject(t243262); Value gl_103048 = get(t243262, NM(522), SITE(153977)); Value d_103049 = get(t243262, NM(550), SITE(153978));
(void)({ const Value t243263 = l_103044; set(self, NM(143), t243263, SITE(153979)); t243263; });
(void)({ const Value t243264 = gl_103048; ({ const Value t243265[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243264, NM(76), SITE(153980), t243265, uint32_t(2)); }); });
(void)({ const Value t243266 = gl_103048; ({ const Value t243267[] = {TX(13952), listed({Value(0.0), Value(1.0), Value((G.FAR10_4805 * 1.25)), Value(0.0)})}; invoke(t243266, NM(76), SITE(153981), t243267, uint32_t(2)); }); });
(void)({ const Value t243268 = l_103044; ({ const Value t243269[] = {Value(function(w17475, "", 2, {}, 2))}; invoke(t243268, NM(78), SITE(153982), t243269, uint32_t(1)); }); });
for (Walk t243270(l_103044); t243270.next();) { Value q2_103084 = t243270.now();
{
if (!truthy(get(q2_103084, NM(174), SITE(153983)))) {
continue;
}
double S44_103085 = ({ Value t243271 = get(get(q2_103084, NM(174), SITE(153984)), NM(4), SITE(153985)); (num(t243271) / num(get(q2_103084, NM(1416), SITE(153986)))); }); double x02_103086 = ((-S44_103085) / 2.0); double x12_103087 = (S44_103085 / 2.0); double y02_103088 = (-num(get(q2_103084, NM(3568), SITE(153987)))); double y12_103089 = (S44_103085 - num(get(q2_103084, NM(3568), SITE(153988)))); double x_103090 = ({ Value t243272 = get(q2_103084, NM(7), SITE(153989)); (num(t243272) - num(element(eye5_103042, 0.0))); }); double y_103091 = ({ Value t243273 = get(q2_103084, NM(8), SITE(153990)); (num(t243273) - num(element(eye5_103042, 1.0))); }); double z_103092 = ({ Value t243274 = get(q2_103084, NM(4), SITE(153991)); (num(t243274) - num(element(eye5_103042, 2.0))); }); double a2_103093 = ({ const double t243275 = Jhypot(x_103090, z_103092); truthy(t243275) ? t243275 : 1.0; }); double cx_103094 = ((-z_103092) / a2_103093); double cz_103095 = (x_103090 / a2_103093);
double j_103096 = 0.0;
for (Walk t243276(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t243276.next();) { const Value t243277 = listOf(t243276.now()); Value u_103097 = element(t243277, 0.0); Value v_103098 = element(t243277, 1.0);
{
double X_103099 = (truthy(u_103097) ? x12_103087 : x02_103086);
(void)({ const double t243279 = (x_103090 + (cx_103094 * X_103099)); put(d_103049, Value(({ const double t243278 = j_103096; j_103096 = (t243278 + 1.0); t243278; })), Value(t243279)); t243279; });
(void)({ double t243282 = ({ const double t243280 = j_103096; j_103096 = (t243280 + 1.0); t243280; }); ({ const double t243281 = (y_103091 + (truthy(v_103098) ? y02_103088 : y12_103089)); put(d_103049, Value(t243282), Value(t243281)); t243281; }); });
(void)({ const double t243284 = (z_103092 + (cz_103095 * X_103099)); put(d_103049, Value(({ const double t243283 = j_103096; j_103096 = (t243283 + 1.0); t243283; })), Value(t243284)); t243284; });
(void)({ const Value t243286 = u_103097; put(d_103049, Value(({ const double t243285 = j_103096; j_103096 = (t243285 + 1.0); t243285; })), t243286); t243286; });
(void)({ const Value t243288 = v_103098; put(d_103049, Value(({ const double t243287 = j_103096; j_103096 = (t243287 + 1.0); t243287; })), t243288); t243288; });
}
}
(void)({ const Value t243289 = gl_103048; ({ const Value t243290[] = {get(q2_103084, NM(174), SITE(153992))}; invoke(t243289, NM(1128), SITE(153993), t243290, uint32_t(1)); }); });
(void)({ const Value t243291 = gl_103048; ({ const Value t243292[] = {TX(2617), d_103049, Value(30.0)}; invoke(t243291, NM(1015), SITE(153994), t243292, uint32_t(3)); }); });
}
}
(void)({ const Value t243293 = gl_103048; ({ const Value t243294[] = {TX(13952), listed({Value(0.0), Value(0.0), Value(2352.0), Value(0.0)})}; invoke(t243293, NM(76), SITE(153995), t243294, uint32_t(2)); }); });
return lengthOf(l_103044, SITE(153996));
}
// function 145966
Value w17472(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103037 = c.fn->held_()[0]; const Value g_103063 = c.fn->held_()[1];   
return f1946(K2_103037, ({ Value t243351 = get(g_103063, NM(103), SITE(154041)); (num(t243351) - G.SIGN2_2240); }), g_103063);
}
// function 147774
Value w17596(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_103925 = c.fn->held_()[0]; const bool still13_103924 = truthy(c.fn->held_()[1]); const Value o_103919 = c.fn->held_()[2]; const Value t_103888 = c.fn->held_()[3]; const Value i_103918 = c.fn->held_()[4]; const Value l_103889 = c.fn->held_()[5]; const Value s2_103885 = c.fn->held_()[6]; const Value H7_103892 = c.fn->held_()[7]; const Value lie2_103926 = c.fn->held_()[8]; const Value w_103887 = c.fn->held_()[9];  Value p_103928 = c[0]; Value n3_103929 = c[1]; 
Value q2_103930 = ({ const Value t245553 = element(st6_103925, n3_103929); truthy(t245553) ? t245553 : element(st6_103925, 0.0); }); Value X_103931 = (still13_103924 ? get(o_103919, NM(103), SITE(155886)) : ({ Value t245554 = get(q2_103930, NM(477), SITE(155887)); add(t245554, (truthy(get(o_103919, NM(1510), SITE(155889))) ? Value(0.0) : get(p_103928, NM(58), SITE(155888)))); })); Value at19_103932 = ({ const Value t245555 = t_103888; ({ const Value t245556[] = {X_103931, Value(object())}; invoke(t245555, NM(81), SITE(155890), t245556, uint32_t(2)); }); }); Value y_103933 = (still13_103924 ? get(o_103919, NM(442), SITE(155891)) : ({ const Value t245557[] = {Value((num(X_103931) - num(get(i_103918, NM(103), SITE(155892))))), get(o_103919, NM(442), SITE(155893))}; call(G.lat_2008, undefined, t245557, uint32_t(2)); }));
(void)({ const Value t245558 = l_103889; ({ const Value t245559[] = {made(SHAPE(2407), {o_103919, p_103928, n3_103929, Value((num(X_103931) - num(s2_103885))), ({ Value t245560 = get(at19_103932, NM(7), SITE(155894)); add(t245560, Value((std::cos(num(get(at19_103932, NM(60), SITE(155895)))) * num(y_103933)))); }), (still13_103924 ? f17590(get(o_103919, NM(103), SITE(155896)), w_103887) : ({ Value t245562 = get(q2_103930, NM(140), SITE(155897)); add(t245562, Value(({ double t245561 = (num(X_103931) - num(get(q2_103930, NM(477), SITE(155898)))); (t245561 * std::tan(num(get(q2_103930, NM(60), SITE(155899))))); }))); })), ({ Value t245563 = get(at19_103932, NM(493), SITE(155900)); add(t245563, Value((std::sin(num(get(at19_103932, NM(60), SITE(155901)))) * num(y_103933)))); }), ({ Value t245565 = add(get(at19_103932, NM(60), SITE(155902)), lie2_103926); add(t245565, ({ const Value t245564 = get(o_103919, NM(847), SITE(155903)); truthy(t245564) ? t245564 : Value(0.0); })); }), (still13_103924 ? Value(0.0) : get(q2_103930, NM(60), SITE(155904))), Value(0.0)})}; invoke(t245558, NM(2), SITE(155905), t245559, uint32_t(1)); }); });
return undefined;
}
// ball 147995
Value w17623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104110 = c[0]; Value y_104111 = c[1]; Value z_104112 = c[2]; Value r4_104113 = c[3]; Value c2_104114 = c[4]; Value a2_104115 = c[5]; Value t245896 = c[6]; if (t245896.undef()) t245896 = r4_104113; Value low9_104116 = t245896; 
Value A3_104117 = get(self, NM(1502), SITE(156259)); Value e_104118 = get(A3_104117, NM(287), SITE(156260)); Value l_104119 = get(self, NM(60), SITE(156261));
if ((less(a2_104115, Value(0.012), 0) || ({ Value t245897 = add(get(self, NM(126), SITE(156262)), Value(54.0)); less(t245897, lengthOf(l_104119, SITE(156263)), 1); }))) {
return undefined;
}
(void)(x_104110 = Value(({ Value t245898 = x_104110; (num(t245898) - num(element(e_104118, 0.0))); })));
(void)(y_104111 = Value(({ Value t245899 = y_104111; (num(t245899) - num(element(e_104118, 1.0))); })));
(void)(z_104112 = Value(({ Value t245900 = z_104112; (num(t245900) - num(element(e_104118, 2.0))); })));
double deep4_104120 = ({ double t245903 = ({ Value t245901 = x_104110; (num(t245901) * num(element(get(A3_104117, NM(1822), SITE(156264)), 0.0))); }); (t245903 + ({ Value t245902 = z_104112; (num(t245902) * num(element(get(A3_104117, NM(1822), SITE(156265)), 2.0))); })); });
if ((deep4_104120 < 0.4)) {
return undefined;
}
(void)(a2_104115 = Value(({ Value t245905 = a2_104115; (num(t245905) * num(({ const Value t245904[] = {Value(((deep4_104120 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t245904, uint32_t(1)); }))); })));
Value X_104121 = get(A3_104117, NM(1591), SITE(156266));
Value j_104122 = get(self, NM(126), SITE(156267));
for (Walk t245906(G.CORN_4912); t245906.next();) { const Value t245907 = listOf(t245906.now()); Value u_104123 = element(t245907, 0.0); Value v_104124 = element(t245907, 1.0);
{
(void)({ double t245911 = ({ const double t245909 = num(j_104122); j_104122 = Value((t245909 + 1.0)); t245909; }); ({ const Value t245910 = ({ Value t245908 = x_104110; add(t245908, Value(((num(element(X_104121, 0.0)) * num(u_104123)) * num(r4_104113)))); }); put(l_104119, Value(t245911), t245910); t245910; }); });
(void)({ double t245915 = ({ const double t245913 = num(j_104122); j_104122 = Value((t245913 + 1.0)); t245913; }); ({ const Value t245914 = ({ Value t245912 = y_104111; add(t245912, Value((num(v_104124) * num((less(v_104124, Value(0.0), 0) ? Value(Jmin(num(r4_104113), num(low9_104116))) : r4_104113))))); }); put(l_104119, Value(t245915), t245914); t245914; }); });
(void)({ double t245919 = ({ const double t245917 = num(j_104122); j_104122 = Value((t245917 + 1.0)); t245917; }); ({ const Value t245918 = ({ Value t245916 = z_104112; add(t245916, Value(((num(element(X_104121, 2.0)) * num(u_104123)) * num(r4_104113)))); }); put(l_104119, Value(t245919), t245918); t245918; }); });
(void)({ const Value t245921 = u_104123; put(l_104119, Value(({ const double t245920 = num(j_104122); j_104122 = Value((t245920 + 1.0)); t245920; })), t245921); t245921; });
(void)({ const Value t245923 = v_104124; put(l_104119, Value(({ const double t245922 = num(j_104122); j_104122 = Value((t245922 + 1.0)); t245922; })), t245923); t245923; });
(void)({ double t245926 = ({ const double t245924 = num(j_104122); j_104122 = Value((t245924 + 1.0)); t245924; }); ({ const double t245925 = (num(element(c2_104114, 0.0)) / 255.0); put(l_104119, Value(t245926), Value(t245925)); t245925; }); });
(void)({ double t245929 = ({ const double t245927 = num(j_104122); j_104122 = Value((t245927 + 1.0)); t245927; }); ({ const double t245928 = (num(element(c2_104114, 1.0)) / 255.0); put(l_104119, Value(t245929), Value(t245928)); t245928; }); });
(void)({ double t245932 = ({ const double t245930 = num(j_104122); j_104122 = Value((t245930 + 1.0)); t245930; }); ({ const double t245931 = (num(element(c2_104114, 2.0)) / 255.0); put(l_104119, Value(t245932), Value(t245931)); t245931; }); });
(void)({ double t245935 = ({ const double t245933 = num(j_104122); j_104122 = Value((t245933 + 1.0)); t245933; }); ({ const Value t245934 = a2_104115; put(l_104119, Value(t245935), t245934); t245934; }); });
}
}
(void)({ const Value t245936 = j_104122; set(self, NM(126), t245936, SITE(156268)); t245936; });
return undefined;
}
// function 148904
Value w17691(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104417 = c.fn->held_()[0]; const Value s2_104421 = c.fn->held_()[1]; const Value time_104426 = c.fn->held_()[2];   
return ({ const Value t247327 = get(self, NM(606), SITE(157481)); ({ const Value t247328[] = {st6_104417, s2_104421, time_104426}; invoke(t247327, NM(2238), SITE(157482), t247328, uint32_t(3)); }); });
}
// far_ 149471
Value w17747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104837 = c[0]; Value st6_104838 = c[1]; Value dt_104839 = c[2]; Value all6_104840 = c[3]; 
double v_104841 = std::fabs(num(({ const Value t248068 = get(st6_104838, NM(296), SITE(158136)); truthy(t248068) ? t248068 : Value(0.0); }))); Value met_104842 = ({ const Value t248069 = all6_104840; ({ const Value t248070[] = {Value(function(w17748, "", 1, {}, 2))}; invoke(t248069, NM(73), SITE(158137), t248070, uint32_t(1)); }); }); double to2_104843 = ({ double t248073 = ({ Value t248072 = get(K2_104837, NM(1428), SITE(158138)); (num(t248072) * num(({ const Value t248071[] = {Value(v_104841), Value(12.0), Value(34.0)}; call(G.ease_267, undefined, t248071, uint32_t(3)); }))); }); (t248073 * (truthy(met_104842) ? 0.5 : 1.0)); }); Value wide4_104844 = add(Value(1.0), ({ const Value t248074[] = {Value(v_104841), Value(30.0), Value(90.0)}; call(G.ease_267, undefined, t248074, uint32_t(3)); }));
(void)({ const Value t248079 = (truthy(({ const Value t248078 = get(st6_104838, NM(780), SITE(158141)); truthy(t248078) ? t248078 : Value(({ Value t248077 = get(self, NM(3677), SITE(158142)); equal(t248077, ({ 0.0; undefined; })); })); })) ? Value(to2_104843) : ({ Value t248076 = get(self, NM(3677), SITE(158139)); add(t248076, Value(({ double t248075 = (to2_104843 - num(get(self, NM(3677), SITE(158140)))); (t248075 * Jmin(1.0, (num(dt_104839) * 2.5))); }))); })); set(self, NM(3677), t248079, SITE(158143)); t248079; });
return (less(get(self, NM(3677), SITE(158146)), Value(0.98), 1) ? wide4_104844 : Value(({ Value t248081 = get(self, NM(3677), SITE(158144)); (num(t248081) * (1.0 + ({ double t248080 = (num(wide4_104844) - 1.0); (t248080 * num(get(self, NM(3677), SITE(158145)))); }))); })));
}
// upright3 149677
Value w17773(const Call& c) { (void)c;     Value box11_105027 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t248434 = get(box11_105027, NM(140), SITE(158420)); less(t248434, get(box11_105027, NM(4), SITE(158421)), 1); }) : ({ Value t248435 = global(NM(10), SITE(158422)); less(t248435, global(NM(9), SITE(158423)), 1); })));
}
// clamp19 151060
Value w17879(const Call& c) { (void)c;     Value x_105759 = c[0]; Value t250056 = c[1]; if (t250056.undef()) t250056 = Value(0.0); Value a2_105760 = t250056; Value t250057 = c[2]; if (t250057.undef()) t250057 = Value(1.0); Value b_105761 = t250057; 
return (less(x_105759, a2_105760, 0) ? a2_105760 : (less(x_105759, b_105761, 1) ? b_105761 : x_105759));
}
// right 154638
Value w18136(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t254781; t254781 = ({ const Value t254784 = ({ const Value t254783 = ({ Value t254782 = G.ENDS_940; element(t254782, get(self, NM(1137), SITE(163854))); }); if (t254783.none()) goto L254780; get(t254783, NM(1573), SITE(163855)); }); if (t254784.none()) goto L254780; get(t254784, NM(271), SITE(163856)); }); L254780: t254781; }), TX(9)));
}
// function 154817
Value w18158(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t255141 = listOf(c[0]); Value r4_107492 = element(t255141, 0.0); Value m3_107493 = element(t255141, 1.0); Value c2_107494 = element(t255141, 2.0); 
(void)({ const Value t255142 = null; set(self, NM(2953), t255142, SITE(164268)); t255142; });
if (!truthy(({ const Value t255143 = r4_107492; invoke(t255143, NM(3844), SITE(164269), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t255145 = get(self, NM(3843), SITE(164270)); ({ const Value t255144 = G.CANNOT_255; set(t255145, NM(2591), t255144, SITE(164271)); t255144; }); });
return undefined;
}
}
(void)({ const Value t255146 = get(m3_107493, NM(482), SITE(164272)); set(self, NM(482), t255146, SITE(164273)); t255146; });
(void)({ const Value t255147 = get(c2_107494, NM(3845), SITE(164274)); set(self, NM(3845), t255147, SITE(164275)); t255147; });
(void)({ const Value t255148 = made(SHAPE(2499), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t255148, SITE(164276)); t255148; });
(void)({ const Value t255150 = ({ const Value t255149[] = {get(self, NM(329), SITE(164277))}; construct(get(r4_107492, NM(3846), SITE(164278)), t255149, uint32_t(1)); }); set(self, NM(1595), t255150, SITE(164279)); t255150; });
return undefined;
}
// function 155560
Value w18200(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107823 = c[0]; 
return Value(!truthy(({ const Value t256369 = G.GONE2_5125; ({ const Value t256370[] = {get(c2_107823, NM(495), SITE(165507))}; invoke(t256369, NM(84), SITE(165508), t256370, uint32_t(1)); }); })));
}
// function 155561
Value w18201(const Call& c) { (void)c;     Value c2_107824 = c[0]; 
return Value(equal(get(get(c2_107824, NM(1266), SITE(165509)), NM(3859), SITE(165510)), Value(2.0)));
}
// row5 155577
Value w18211(const Call& c) { (void)c;     Value cars6_107834 = c[0]; Value by3_107835 = c[1]; 
return ({ const Value t256383 = f5387(cars6_107834, by3_107835); ({ const Value t256384[] = {Value(function(w18212, "", 1, {}, 2))}; invoke(t256383, NM(206), SITE(165526), t256384, uint32_t(1)); }); });
}
// function 155902
Value w18266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_107936 = c.fn->held_()[0]; const Value i_107934 = c.fn->held_()[1];  Value c3_107949 = c[0]; 
Value b2_107950 = ({ const Value t256814[] = {get(c3_107949, NM(495), SITE(165943))}; call(best2_107936, undefined, t256814, uint32_t(1)); });
return glue({TX(14211), get(c3_107949, NM(495), SITE(165944)), TX(5153), (equal(get(c3_107949, NM(495), SITE(165945)), i_107934) ? TX(2612) : TX(2)), TX(14212), ({ const Value t256815[] = {({ const Value t256816[] = {c3_107949}; call(G.called_5151, undefined, t256816, uint32_t(1)); })}; call(G.h_5152, undefined, t256815, uint32_t(1)); }), TX(14213), ({ ({ const Value t256817 = G.U_21; ({ const Value t256818[] = {null, c3_107949}; invoke(t256817, NM(76), SITE(165946), t256818, uint32_t(2)); }); }); (({ const Value t256819 = G.U_21; ({ const Value t256820[] = {TX(2823), get(c3_107949, NM(2002), SITE(165947))}; invoke(t256819, NM(103), SITE(165948), t256820, uint32_t(2)); }); })); }), TX(14214), (less(get(get(c3_107949, NM(1266), SITE(165954)), NM(778), SITE(165955)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_107949, NM(1266), SITE(165949)), NM(778), SITE(165950))) * 1000.0))), TX(14215)) : add(({ const Value t256821 = get(get(c3_107949, NM(1266), SITE(165951)), NM(778), SITE(165952)); ({ const Value t256822[] = {Value(1.0)}; invoke(t256821, NM(437), SITE(165953), t256822, uint32_t(1)); }); }), TX(69))), TX(2990), (truthy(b2_107950) ? add(TX(14216), ({ const Value t256823 = get(b2_107950, NM(2089), SITE(165956)); ({ const Value t256824[] = {Value(2.0)}; invoke(t256823, NM(437), SITE(165957), t256824, uint32_t(1)); }); })) : add(TX(14217), ({ const Value t256826 = get(({ Value t256825 = get(c3_107949, NM(1450), SITE(165958)); element(t256825, get(get(get(self, NM(3849), SITE(165959)), NM(3869), SITE(165960)), NM(1450), SITE(165961))); }), NM(2021), SITE(165962)); ({ const Value t256827[] = {Value(2.0)}; invoke(t256826, NM(437), SITE(165963), t256827, uint32_t(1)); }); }))), TX(14218)});
}
// row 156836
Value w18349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108197 = c[0]; Value b_108198 = c[1]; Value a2_108199 = c[2]; 
return listed({get(b_108198, NM(1283), SITE(166658)), ({ const Value t257525[] = {Value(({ Value t257526 = get(b_108198, NM(103), SITE(166659)); (num(t257526) - num(get(get(H7_108197, NM(1556), SITE(166660)), NM(486), SITE(166661)))); })), Value(100.0)}; call(G.r_5218, undefined, t257525, uint32_t(2)); }), ({ const Value t257527[] = {get(b_108198, NM(8), SITE(166662)), Value(100.0)}; call(G.r_5218, undefined, t257527, uint32_t(2)); }), ({ const Value t257528[] = {get(b_108198, NM(296), SITE(166663)), Value(100.0)}; call(G.r_5218, undefined, t257528, uint32_t(2)); }), ({ const Value t257529[] = {get(b_108198, NM(850), SITE(166664)), Value(100.0)}; call(G.r_5218, undefined, t257529, uint32_t(2)); }), ({ const Value t257530[] = {get(b_108198, NM(847), SITE(166665)), Value(1000.0)}; call(G.r_5218, undefined, t257530, uint32_t(2)); }), ({ const Value t257531[] = {({ const Value t257532[] = {({ const Value t257533 = a2_108199; truthy(t257533) ? t257533 : Value(0.0); }), Value((-30.0)), Value(30.0)}; call(G.clamp4_264, undefined, t257532, uint32_t(3)); }), Value(100.0)}; call(G.r_5218, undefined, t257531, uint32_t(2)); }), ({ const Value t257534[] = {(truthy(get(b_108198, NM(1062), SITE(166668))) ? ({ const Value t257535 = get(b_108198, NM(0), SITE(166666)); truthy(t257535) ? t257535 : Value(0.0); }) : get(b_108198, NM(0), SITE(166667)))}; call(G.r_5218, undefined, t257534, uint32_t(1)); }), (truthy(get(b_108198, NM(1062), SITE(166671))) ? ({ const Value t257536 = get(b_108198, NM(38), SITE(166669)); truthy(t257536) ? t257536 : Value(0.0); }) : get(b_108198, NM(38), SITE(166670))), ({ const Value t257537[] = {({ const Value t257538 = get(b_108198, NM(2026), SITE(166672)); truthy(t257538) ? t257538 : Value(0.0); }), Value(100.0)}; call(G.r_5218, undefined, t257537, uint32_t(2)); }), ({ const Value t257539[] = {({ const Value t257540 = get(b_108198, NM(392), SITE(166673)); truthy(t257540) ? t257540 : Value(0.0); }), Value(100.0)}; call(G.r_5218, undefined, t257539, uint32_t(2)); }), Value(std::ceil(num(get(b_108198, NM(2033), SITE(166674))))), ({ const Value t257541 = G.OUTS_5214; ({ const Value t257542[] = {get(b_108198, NM(143), SITE(166675))}; invoke(t257541, NM(229), SITE(166676), t257542, uint32_t(1)); }); })});
}
// longer2 157302
Value w18383(const Call& c) { Globals& G = *now_; (void)c;     Value metres_108367 = c[0]; Value i_108368 = c[1]; 
return (truthy(({ const Value t258088[] = {i_108368}; call(G.bike_5262, undefined, t258088, uint32_t(1)); })) ? Value(0.0) : ({ const Value t258087[] = {Value(((num(metres_108367) - 8000.0) / 11000.0)), Value(0.0), Value(1.2)}; call(G.clamp4_264, undefined, t258087, uint32_t(3)); }));
}
// function 158383
Value w18487(const Call& c) { (void)c;   const Value c2_108847 = c.fn->held_()[0]; const Value f3_108849 = c.fn->held_()[1]; const Value speed_108850 = c.fn->held_()[2];  const Value t259410 = listOf(c[0]); Value w_108860 = element(t259410, 0.0); Value k_108861 = element(t259410, 1.0); 
return glue({TX(2854), w_108860, TX(2968), f18486(get(c2_108847, NM(1891), SITE(168649)), k_108861, f3_108849, speed_108850), TX(2973), f18486(get(c2_108847, NM(2104), SITE(168650)), k_108861, f3_108849, speed_108850), TX(2856)});
}
// function 159090
Value w18541(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t260299 = listOf(c[0]); Value s2_109016 = element(t260299, 0.0); Value n3_109017 = element(t260299, 1.0); 
return Value(less(lengthOf(({ const Value t260300 = get(self, NM(3980), SITE(169444)); ({ const Value t260301[] = {Value(function(w18542, "", 1, {s2_109016, self}, 2))}; invoke(t260300, NM(70), SITE(169445), t260301, uint32_t(1)); }); }), SITE(169446)), n3_109017, 3));
}
// function 159670
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value e_109390 = c[0]; 
return Value((({ double t262335 = ({ Value t262334 = ({ const Value t262332 = get(e_109390, NM(1743), SITE(170776)); truthy(t262332) ? t262332 : ({ const Value t262331[] = {e_109390, TX(2074), TX(14432)}; call(G.at16_5322, undefined, t262331, uint32_t(3)); }); }); (num(t262334) * num(({ const Value t262333[] = {get(e_109390, NM(578), SITE(170777)), Value(1.0), Value(4.0)}; call(G.up3_5320, undefined, t262333, uint32_t(3)); }))); }); (t262335 * double(less(get(e_109390, NM(490), SITE(170778)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159772
Value w18827(const Call& c) { (void)c;     Value e_109438 = c[0]; 
return Value((({ double t262438 = ({ Value t262435 = ({ const Value t262431 = e_109438; ({ const Value t262432[] = {TX(2054), TX(179), TX(492), TX(14430)}; invoke(t262431, NM(81), SITE(170820), t262432, uint32_t(4)); }); }); (num(t262435) * num(({ const Value t262433 = e_109438; ({ const Value t262434[] = {Value((-3.0)), Value(2.0)}; invoke(t262433, NM(651), SITE(170821), t262434, uint32_t(2)); }); }))); }); (t262438 * num(({ const Value t262436 = e_109438; ({ const Value t262437[] = {Value(55.0), Value(250.0)}; invoke(t262436, NM(678), SITE(170822), t262437, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159796
Value w18851(const Call& c) { (void)c;     Value e_109462 = c[0]; 
return Value((({ double t262628 = ({ double t262625 = ({ Value t262622 = ({ const Value t262620 = e_109462; ({ const Value t262621[] = {TX(2054), TX(14435)}; invoke(t262620, NM(81), SITE(170914), t262621, uint32_t(2)); }); }); (num(t262622) * (equal(get(e_109462, NM(104), SITE(170915)), TX(56)) ? 1.0 : 0.5)); }); (t262625 * num(({ Value t262624 = ({ Value t262623 = get(e_109462, NM(607), SITE(170916)); add(t262623, get(e_109462, NM(426), SITE(170917))); }); add(t262624, get(e_109462, NM(4061), SITE(170918))); }))); }); (t262628 * num(({ const Value t262626 = e_109462; ({ const Value t262627[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t262626, NM(678), SITE(170919), t262627, uint32_t(3)); }); }))); }) * 2.0));
}
// function 159859
Value w18910(const Call& c) { (void)c;     Value e_109521 = c[0]; 
return Value((({ Value t263009 = ({ Value t263007 = ({ const Value t263003 = e_109521; ({ const Value t263004[] = {TX(496)}; invoke(t263003, NM(81), SITE(171136), t263004, uint32_t(1)); }); }); add(t263007, Value((0.4 * num(({ const Value t263005 = e_109521; ({ const Value t263006[] = {TX(646)}; invoke(t263005, NM(81), SITE(171137), t263006, uint32_t(1)); }); }))))); }); (num(t263009) * num(({ Value t263008 = get(e_109521, NM(576), SITE(171138)); add(t263008, Value((0.5 * num(get(e_109521, NM(426), SITE(171139)))))); }))); }) * 0.8));
}
// function 159871
Value w18920(const Call& c) { (void)c;     Value e_109531 = c[0]; 
return Value((({ double t263085 = ({ Value t263082 = ({ const Value t263079 = e_109531; ({ const Value t263080[] = {TX(2054), TX(628), TX(496)}; invoke(t263079, NM(81), SITE(171175), t263080, uint32_t(3)); }); }); (num(t263082) * num(({ Value t263081 = get(e_109531, NM(607), SITE(171176)); add(t263081, Value((0.6 * num(get(e_109531, NM(426), SITE(171177)))))); }))); }); (t263085 * num(({ const Value t263083 = e_109531; ({ const Value t263084[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t263083, NM(678), SITE(171178), t263084, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160307
Value w19023(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_109783 = c[0]; Value b_109784 = c[1]; 
return Value(({ double t264234 = ({ double t264231 = ({ Value t264230 = get(a2_109783, NM(103), SITE(172103)); (num(t264230) - num(get(self, NM(1911), SITE(172104)))); }); Jhypot(t264231, num(get(a2_109783, NM(493), SITE(172105)))); }); (t264234 - ({ double t264233 = ({ Value t264232 = get(b_109784, NM(103), SITE(172106)); (num(t264232) - num(get(self, NM(1911), SITE(172107)))); }); Jhypot(t264233, num(get(b_109784, NM(493), SITE(172108)))); })); }));
}
// function 160486
Value w19037(const Call& c) { (void)c;     Value d_109861 = c[0]; 
return ({ const Value t264540 = get(d_109861, NM(80), SITE(172403)); ({ const Value t264541[] = {TX(14508)}; invoke(t264540, NM(201), SITE(172404), t264541, uint32_t(1)); }); });
}
// function 162067
Value w19219(const Call& c) { (void)c;   const Value files_110555 = c.fn->held_()[0]; const Value n3_110562 = c.fn->held_()[1];  Value e_110563 = c[0]; 
return ({ const Value t266935 = global(NM(2497), SITE(174666)); ({ const Value t266936[] = {TX(14545), element(files_110555, n3_110562), e_110563}; invoke(t266935, NM(32), SITE(174667), t266936, uint32_t(3)); }); });
}
// function 162230
Value w19271(const Call& c) { (void)c;     Value c2_110695 = c[0]; 
return get(c2_110695, NM(80), SITE(174924));
}
// setCar 162405
Value w19304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_110772 = c[0]; Value car3_110773 = c[1]; 
if (!equal(i_110772, get(self, NM(495), SITE(175070)))) {
{
(void)({ const Value t267489 = Value(array()); set(self, NM(2057), t267489, SITE(175071)); t267489; });
(void)({ const Value t267490 = Value(array()); set(self, NM(1286), t267490, SITE(175072)); t267490; });
(void)({ const double t267491 = 0.0; set(self, NM(524), Value(t267491), SITE(175073)); t267491; });
(void)({ const Value t267492 = get(self, NM(989), SITE(175074)); invoke(t267492, NM(530), SITE(175075), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t267493 = i_110772; set(self, NM(495), t267493, SITE(175076)); t267493; });
(void)({ const Value t267494 = car3_110773; set(self, NM(1137), t267494, SITE(175077)); t267494; });
(void)({ const Value t267502 = ({ const Value t267501 = ({ Value t267496; t267496 = ({ const Value t267497 = car3_110773; if (t267497.none()) goto L267495; get(t267497, NM(2086), SITE(175078)); }); L267495: t267496; }); truthy(t267501) ? t267501 : ({ Value t267499; t267499 = ({ const Value t267500 = car3_110773; if (t267500.none()) goto L267498; get(t267500, NM(2050), SITE(175079)); }); L267498: t267499; }); }); set(self, NM(2236), t267502, SITE(175080)); t267502; });
(void)({ const Value t267503 = get(self, NM(2201), SITE(175081)); ({ const Value t267504[] = {i_110772, ({ Obj* t267505 = object(2); copyInto(t267505, car3_110773); t267505->put(NM(1556), null); Value{t267505}; })}; invoke(t267503, NM(2526), SITE(175082), t267504, uint32_t(2)); }); });
if (truthy(get(self, NM(103), SITE(175083)))) {
(void)({ const bool t267506 = true; set(get(self, NM(103), SITE(175084)), NM(2568), Value(t267506), SITE(175085)); t267506; });
}
Value d_110774 = get(self, NM(2236), SITE(175086));
if (truthy(d_110774)) {
{
(void)({ const Value t267509 = ({ const Value t267507 = get(d_110774, NM(1), SITE(175087)); ({ const Value t267508[] = {Value(function(w19305, "", 2, {d_110774}, 2))}; invoke(t267507, NM(16), SITE(175088), t267508, uint32_t(1)); }); }); set(self, NM(2002), t267509, SITE(175089)); t267509; });
(void)({ const Value t267514 = listed({Value((num(({ const Value t267510 = global(NM(14), SITE(175090)); ({ Arr* t267511 = array(1); spread(t267511, get(self, NM(2002), SITE(175091))); const Value t267511r = invoke(t267510, NM(130), SITE(175092), t267511->a, uint32_t(t267511->n)); keep(t267511); t267511r; }); })) * 1.12)), Value((num(({ const Value t267512 = global(NM(14), SITE(175093)); ({ Arr* t267513 = array(1); spread(t267513, get(d_110774, NM(1), SITE(175094))); const Value t267513r = invoke(t267512, NM(130), SITE(175095), t267513->a, uint32_t(t267513->n)); keep(t267513); t267513r; }); })) * 1.12))}); set(self, NM(13), t267514, SITE(175096)); t267514; });
}
}
return undefined;
}
// storeys 164127
Value w19459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_111699 = c[0]; Value PY_111700 = c[1]; Value m3_111701 = c[2]; Value foot8_111702 = c[3]; 
const Value t270066 = get(self, NM(1195), SITE(177267)); needObject(t270066); Value c2_111703 = get(t270066, NM(186), SITE(177268)); Value box11_111704 = get(t270066, NM(476), SITE(177269)); Value right2_111705 = get(t270066, NM(595), SITE(177270)); Value L5_111706 = get(t270066, NM(207), SITE(177271)); Value s2_111707 = get(t270066, NM(103), SITE(177272)); Value H7_111708 = get(get(G.SITES_4393, NM(2328), SITE(177273)), NM(565), SITE(177274)); Value top3_111709 = ({ const Value t270067[] = {H7_111708, Value(0.0)}; call(PY_111700, undefined, t270067, uint32_t(2)); }); double up6_111710 = (3.3 * num(m3_111701)); double slab4_111711 = (0.42 * num(m3_111701)); double D11_111712 = (26.0 * num(m3_111701)); Value x02_111713 = ({ const Value t270068[] = {Value(((std::floor((num(s2_111707) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_111699, undefined, t270068, uint32_t(2)); }); double P82_111714 = ({ Value t270071 = ({ const Value t270069[] = {Value(8.0), Value(6.0)}; call(PX_111699, undefined, t270069, uint32_t(2)); }); (num(t270071) - num(({ const Value t270070[] = {Value(0.0), Value(6.0)}; call(PX_111699, undefined, t270070, uint32_t(2)); }))); });
{ double i_111715 = 0.0; Value y_111716 = top3_111709;
for (; (({ Value t270073 = y_111716; less(t270073, Value((num(get(box11_111704, NM(8), SITE(177275))) - up6_111710)), 1); }) && (i_111715 < 9.0)); (i_111715 = (i_111715 + 1.0)), (void)(y_111716 = Value((num(y_111716) - up6_111710)))) {
{
double k_111717 = Jpow(0.62, (i_111715 + 1.0));
(void)({ const Value t270078 = ({ const Value t270074[] = {({ const Value t270075[] = {get(L5_111706, NM(13), SITE(177276)), ({ const Value t270076 = L5_111706; ({ const Value t270077[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t270076, NM(193), SITE(177277), t270077, uint32_t(1)); }); }), Value(k_111717)}; call(G.mixc3_2555, undefined, t270075, uint32_t(3)); })}; call(G.css2_2554, undefined, t270074, uint32_t(1)); }); set(c2_111703, NM(27), t270078, SITE(177278)); t270078; });
(void)({ const Value t270079 = c2_111703; ({ const Value t270080[] = {get(box11_111704, NM(7), SITE(177279)), Value((num(y_111716) - up6_111710)), get(box11_111704, NM(4), SITE(177280)), Value(((up6_111710 - slab4_111711) + 1.0))}; invoke(t270079, NM(46), SITE(177281), t270080, uint32_t(4)); }); });
Value lamp8_111718 = ({ const Value t270081[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_111717) + 0.12))}; call(G.css2_2554, undefined, t270081, uint32_t(2)); }); Value far8_111719 = ({ const Value t270082[] = {({ const Value t270083[] = {get(L5_111706, NM(13), SITE(177282)), ({ const Value t270084 = L5_111706; ({ const Value t270085[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t270084, NM(193), SITE(177283), t270085, uint32_t(1)); }); }), Value(k_111717)}; call(G.mixc3_2555, undefined, t270083, uint32_t(3)); })}; call(G.css2_2554, undefined, t270082, uint32_t(1)); }); Value car3_111720 = ({ const Value t270086[] = {({ const Value t270087[] = {get(L5_111706, NM(13), SITE(177284)), ({ const Value t270088 = L5_111706; ({ const Value t270089[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t270088, NM(193), SITE(177285), t270089, uint32_t(1)); }); }), Value(k_111717)}; call(G.mixc3_2555, undefined, t270087, uint32_t(3)); })}; call(G.css2_2554, undefined, t270086, uint32_t(1)); });
(void)({ D11_111712; undefined; });
{ double n3_111721 = 0.0;
for (; (n3_111721 < 24.0); (n3_111721 = (n3_111721 + 1.0))) {
{
Value x_111722 = add(x02_111713, Value((n3_111721 * P82_111714))); double id_111723 = ({ double t270091 = (std::floor((num(s2_111707) / 8.0)) - 10.0); (t270091 + n3_111721); });
if ((less(x_111722, add(right2_111705, Value(P82_111714)), 1) || less(x_111722, Value((num(get(box11_111704, NM(7), SITE(177286))) - P82_111714)), 0))) {
continue;
}
(void)({ const Value t270092 = far8_111719; set(c2_111703, NM(27), t270092, SITE(177287)); t270092; });
(void)({ const Value t270093 = c2_111703; ({ const Value t270094[] = {x_111722, Value((num(y_111716) - up6_111710)), Value((0.5 * num(m3_111701))), Value((up6_111710 - slab4_111711))}; invoke(t270093, NM(46), SITE(177288), t270094, uint32_t(4)); }); });
if (less(({ const Value t270095[] = {Value(83.0), Value(i_111715), Value(id_111723)}; call(G.hash_268, undefined, t270095, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t270096 = lamp8_111718; set(c2_111703, NM(27), t270096, SITE(177289)); t270096; });
(void)({ const Value t270097 = c2_111703; ({ const Value t270098[] = {Value(({ Value t270099 = add(x_111722, Value((P82_111714 * 0.5))); (num(t270099) - (1.1 * num(m3_111701))); })), Value(({ double t270100 = (num(y_111716) - up6_111710); (t270100 + (0.16 * num(m3_111701))); })), Value((2.2 * num(m3_111701))), Value(Jmax(1.0, (0.09 * num(m3_111701))))}; invoke(t270097, NM(46), SITE(177290), t270098, uint32_t(4)); }); });
}
}
(void)({ const Value t270101 = car3_111720; set(c2_111703, NM(27), t270101, SITE(177291)); t270101; });
{ double e_111724 = 0.0;
for (; (e_111724 < 3.0); (e_111724 = (e_111724 + 1.0))) {
if (less(({ const Value t270103[] = {Value(84.0), Value(i_111715), Value(id_111723), Value(e_111724)}; call(G.hash_268, undefined, t270103, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_111725 = add(x_111722, Value((({ double t270104 = (((0.9 + (e_111724 * 2.05)) * num(m3_111701)) * P82_111714); (t270104 / (8.0 * num(m3_111701))); }) * 1.02))); double w_111726 = (((1.5 * P82_111714) / 8.0) / 1.0); double g_111727 = (num(y_111716) - slab4_111711);
(void)({ const Value t270105 = c2_111703; invoke(t270105, NM(119), SITE(177292), nullptr, uint32_t(0)); });
(void)({ const Value t270106 = c2_111703; ({ const Value t270107[] = {q2_111725, Value((g_111727 - (0.1 * num(m3_111701))))}; invoke(t270106, NM(326), SITE(177293), t270107, uint32_t(2)); }); });
(void)({ const Value t270108 = c2_111703; ({ const Value t270109[] = {q2_111725, Value((g_111727 - (0.72 * num(m3_111701))))}; invoke(t270108, NM(276), SITE(177294), t270109, uint32_t(2)); }); });
(void)({ const Value t270110 = c2_111703; ({ const Value t270111[] = {add(q2_111725, Value((w_111726 * 0.14))), Value((g_111727 - (0.8 * num(m3_111701))))}; invoke(t270110, NM(276), SITE(177295), t270111, uint32_t(2)); }); });
(void)({ const Value t270112 = c2_111703; ({ const Value t270113[] = {add(q2_111725, Value((w_111726 * 0.24))), Value((g_111727 - (1.36 * num(m3_111701))))}; invoke(t270112, NM(276), SITE(177296), t270113, uint32_t(2)); }); });
(void)({ const Value t270114 = c2_111703; ({ const Value t270115[] = {add(q2_111725, Value((w_111726 * 0.76))), Value((g_111727 - (1.36 * num(m3_111701))))}; invoke(t270114, NM(276), SITE(177297), t270115, uint32_t(2)); }); });
(void)({ const Value t270116 = c2_111703; ({ const Value t270117[] = {add(q2_111725, Value((w_111726 * 0.86))), Value((g_111727 - (0.8 * num(m3_111701))))}; invoke(t270116, NM(276), SITE(177298), t270117, uint32_t(2)); }); });
(void)({ const Value t270118 = c2_111703; ({ const Value t270119[] = {add(q2_111725, Value(w_111726)), Value((g_111727 - (0.72 * num(m3_111701))))}; invoke(t270118, NM(276), SITE(177299), t270119, uint32_t(2)); }); });
(void)({ const Value t270120 = c2_111703; ({ const Value t270121[] = {add(q2_111725, Value(w_111726)), Value((g_111727 - (0.1 * num(m3_111701))))}; invoke(t270120, NM(276), SITE(177300), t270121, uint32_t(2)); }); });
(void)({ const Value t270122 = c2_111703; invoke(t270122, NM(204), SITE(177301), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t270128 = ({ const Value t270123[] = {({ const Value t270124 = L5_111706; ({ const Value t270125[] = {({ const Value t270126 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t270127[] = {Value(function(w19460, "", 1, {Value(k_111717)}, 2))}; invoke(t270126, NM(16), SITE(177302), t270127, uint32_t(1)); }); })}; invoke(t270124, NM(193), SITE(177303), t270125, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270123, uint32_t(1)); }); set(c2_111703, NM(27), t270128, SITE(177304)); t270128; });
(void)({ const Value t270129 = c2_111703; ({ const Value t270130[] = {get(box11_111704, NM(7), SITE(177305)), Value((num(y_111716) - slab4_111711)), get(box11_111704, NM(4), SITE(177306)), Value(slab4_111711)}; invoke(t270129, NM(46), SITE(177307), t270130, uint32_t(4)); }); });
(void)({ const Value t270136 = ({ const Value t270131[] = {({ const Value t270132 = L5_111706; ({ const Value t270133[] = {({ const Value t270134 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t270135[] = {Value(function(w19461, "", 1, {Value(k_111717)}, 2))}; invoke(t270134, NM(16), SITE(177308), t270135, uint32_t(1)); }); })}; invoke(t270132, NM(193), SITE(177309), t270133, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270131, uint32_t(1)); }); set(c2_111703, NM(27), t270136, SITE(177310)); t270136; });
(void)({ const Value t270137 = c2_111703; ({ const Value t270138[] = {get(box11_111704, NM(7), SITE(177311)), Value((num(y_111716) - (slab4_111711 * 0.16))), get(box11_111704, NM(4), SITE(177312)), Value((slab4_111711 * 0.16))}; invoke(t270137, NM(46), SITE(177313), t270138, uint32_t(4)); }); });
}
} }
return undefined;
}
// constructor 165385
Value w19569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271377 = false; set(self, NM(220), Value(t271377), SITE(178531)); t271377; });
(void)({ const double t271378 = 0.0; set(self, NM(129), Value(t271378), SITE(178532)); t271378; });
(void)({ const Value t271379 = null; set(self, NM(1305), t271379, SITE(178533)); t271379; });
(void)({ const double t271380 = 0.0; set(self, NM(2663), Value(t271380), SITE(178534)); t271380; });
(void)({ const double t271381 = 0.0; set(self, NM(1069), Value(t271381), SITE(178535)); t271381; });
(void)({ const double t271382 = 0.0; set(self, NM(174), Value(t271382), SITE(178536)); t271382; });
return self;
}
// constructor 166570
Value w19664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112704 = c[0]; Value app_112705 = c[1]; 
(void)({ const Value t273022 = self; ({ const Value t273023[] = {el2_112704}; invoke(t273022, NM(3777), SITE(180080), t273023, uint32_t(1)); }); });
(void)({ const Value t273025 = ({ const Value t273024[] = {el2_112704}; construct(G.Surface_53, t273024, uint32_t(1)); }); set(self, NM(103), t273025, SITE(180081)); t273025; });
(void)({ const bool t273026 = true; set(get(self, NM(103), SITE(180082)), NM(64), Value(t273026), SITE(180083)); t273026; });
(void)({ Value t273029 = get(self, NM(103), SITE(180084)); ({ const Value t273028 = ({ const Value t273027[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t273027, uint32_t(3)); }); set(t273029, NM(746), t273028, SITE(180085)); t273028; }); });
(void)({ const Value t273030 = app_112705; set(self, NM(3849), t273030, SITE(180086)); t273030; });
(void)({ const Value t273033 = ({ const Value t273031 = get(app_112705, NM(1637), SITE(180087)); ({ const Value t273032[] = {TX(14667), Value(object())}; invoke(t273031, NM(75), SITE(180088), t273032, uint32_t(2)); }); }); set(self, NM(1308), t273033, SITE(180089)); t273033; });
{
Value o_112706 = ({ Obj* t273034 = object(1); copyInto(t273034, ({ const Value t273035 = get(app_112705, NM(1637), SITE(180090)); ({ const Value t273036[] = {TX(14668), Value(object())}; invoke(t273035, NM(75), SITE(180091), t273036, uint32_t(2)); }); })); Value{t273034}; });
if ((({ Value t273037 = get(o_112706, NM(296), SITE(180092)); equal(t273037, ({ 0.0; undefined; })); }) && ({ Value t273038 = get(o_112706, NM(488), SITE(180093)); !equal(t273038, ({ 0.0; undefined; })); }))) {
(void)({ const Value t273041 = ({ const Value t273040 = ({ Value t273039 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t273039, get(o_112706, NM(488), SITE(180094))); }); !t273040.none() ? t273040 : Value(0.0); }); set(o_112706, NM(488), t273041, SITE(180095)); t273041; });
}
if (!equal(get(o_112706, NM(296), SITE(180096)), Value(3.0))) {
{
for (Walk t273042(listed({listed({TX(14305), Value(0.0)}), listed({TX(14669), Value(1.0)}), listed({TX(14670), Value(0.0)}), listed({TX(14671), Value(0.0)})})); t273042.next();) { const Value t273043 = listOf(t273042.now()); Value k_112707 = element(t273043, 0.0); Value was_112708 = element(t273043, 1.0);
if (equal(element(o_112706, k_112707), was_112708)) {
(void)eraseAt(o_112706, k_112707);
}
}
(void)({ const double t273044 = 3.0; set(o_112706, NM(296), Value(t273044), SITE(180097)); t273044; });
}
}
(void)({ const Value t273046 = ({ Obj* t273045 = object(2); copyInto(t273045, G.TOUR_5539); copyInto(t273045, o_112706); Value{t273045}; }); set(self, NM(76), t273046, SITE(180098)); t273046; });
}
{
Value b_112709 = ({ const Value t273047 = get(app_112705, NM(1637), SITE(180099)); ({ const Value t273048[] = {TX(14672), null}; invoke(t273047, NM(75), SITE(180100), t273048, uint32_t(2)); }); });
(void)({ const Value t273052 = (truthy(({ const Value t273051 = b_112709; !truthy(t273051) ? t273051 : Value((std::fabs(({ Value t273050 = ({ const Value t273049 = global(NM(768), SITE(180101)); invoke(t273049, NM(219), SITE(180102), nullptr, uint32_t(0)); }); (num(t273050) - num(get(b_112709, NM(81), SITE(180103)))); })) < 600000.0)); })) ? b_112709 : null); set(self, NM(158), t273052, SITE(180104)); t273052; });
}
if (!truthy(({ Value t273053 = G.LANDS2_4129; element(t273053, get(get(self, NM(76), SITE(180105)), NM(104), SITE(180106))); }))) {
(void)({ const double t273054 = 0.0; set(get(self, NM(76), SITE(180107)), NM(104), Value(t273054), SITE(180108)); t273054; });
}
(void)({ const Value t273057 = ({ const Value t273056 = ({ Value t273055 = get(self, NM(1308), SITE(180109)); element(t273055, get(self, NM(80), SITE(180110))); }); truthy(t273056) ? t273056 : (truthy(get(get(self, NM(76), SITE(180112)), NM(104), SITE(180113))) ? Value(object()) : get(self, NM(1308), SITE(180111))); }); set(self, NM(400), t273057, SITE(180114)); t273057; });
(void)({ const Value t273058 = Value(array()); set(self, NM(1449), t273058, SITE(180115)); t273058; });
(void)({ const double t273059 = 0.34; set(self, NM(81), Value(t273059), SITE(180116)); t273059; });
(void)({ const double t273060 = 0.0; set(self, NM(502), Value(t273060), SITE(180117)); t273060; });
(void)({ const double t273061 = 0.0; set(self, NM(150), Value(t273061), SITE(180118)); t273061; });
(void)({ const Value t273062 = construct(G.Scene3_5085, nullptr, uint32_t(0)); set(self, NM(2201), t273062, SITE(180119)); t273062; });
(void)({ const bool t273063 = true; set(get(self, NM(2201), SITE(180120)), NM(3797), Value(t273063), SITE(180121)); t273063; });
(void)({ const Value t273064 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t273064, SITE(180122)); t273064; });
(void)({ const bool t273065 = false; set(self, NM(774), Value(t273065), SITE(180123)); t273065; });
(void)({ const Value t273066 = made(SHAPE(2724), {TX(305), Value(0.0)}); set(self, NM(710), t273066, SITE(180124)); t273066; });
(void)({ const double t273067 = 0.0; set(self, NM(2253), Value(t273067), SITE(180125)); t273067; });
(void)({ const double t273068 = 0.0; set(self, NM(126), Value(t273068), SITE(180126)); t273068; });
(void)({ const Value t273070 = ({ const Value t273069 = get(get(self, NM(400), SITE(180127)), NM(103), SITE(180128)); !t273069.none() ? t273069 : Value(1200.0); }); set(self, NM(1911), t273070, SITE(180129)); t273070; });
(void)({ const Value t273072 = ({ const Value t273071 = get(get(self, NM(400), SITE(180130)), NM(2590), SITE(180131)); !t273071.none() ? t273071 : Value(0.0); }); set(self, NM(2590), t273072, SITE(180132)); t273072; });
(void)({ const Value t273073 = null; set(self, NM(500), t273073, SITE(180133)); t273073; });
return self;
}
// clad 166937
Value w19708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_112784 = c[0]; 
Value c2_112785 = get(({ const Value t273463[] = {i_112784}; call(G.worn_383, undefined, t273463, uint32_t(1)); }), NM(186), SITE(180648)); Value b_112786 = ({ const Value t273464[] = {i_112784}; call(G.bodyOf_127, undefined, t273464, uint32_t(1)); }); Value key7_112787 = add(b_112786, c2_112785);
if (equal(get(self, NM(4200), SITE(180649)), key7_112787)) {
return undefined;
}
(void)({ const Value t273465 = key7_112787; set(self, NM(4200), t273465, SITE(180650)); t273465; });
Value A3_112788 = element(G.ART2_708, b_112786); Value d_112789 = (truthy(get(A3_112788, NM(137), SITE(180651))) ? ({ const Value t273466[] = {b_112786, c2_112785}; call(G.dress_726, undefined, t273466, uint32_t(2)); }) : null);
(void)({ Value t273468 = G.DRIVER_2102; ({ const Value t273467 = (truthy(d_112789) ? get(d_112789, NM(204), SITE(180652)) : get(G.DRIVES_730, NM(204), SITE(180653))); set(t273468, NM(460), t273467, SITE(180654)); t273467; }); });
(void)({ Value t273470 = G.DRIVER_2102; ({ const Value t273469 = (truthy(d_112789) ? get(d_112789, NM(204), SITE(180655)) : TX(565)); set(t273470, NM(258), t273469, SITE(180656)); t273469; }); });
(void)({ Value t273472 = G.DRIVER_2102; ({ const Value t273471 = (truthy(d_112789) ? TX(4897) : TX(2)); set(t273472, NM(885), t273471, SITE(180657)); t273471; }); });
(void)({ Value t273475 = G.DRIVER_2102; ({ const Value t273474 = (truthy(d_112789) ? ({ const Value t273473 = get(d_112789, NM(297), SITE(180658)); truthy(t273473) ? t273473 : TX(314); }) : TX(2)); set(t273475, NM(160), t273474, SITE(180659)); t273474; }); });
return undefined;
}
// function 167851
Value w19799(const Call& c) { (void)c;   const Value L5_113279 = c.fn->held_()[0]; Box* k_113291 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_113292 = c[0]; Value i2_113293 = c[1]; 
if (({ Value t275368 = element(q2_113292, 2.0); less(t275368, element(element(L5_113279, k_113291->v), 2.0), 3); })) {
(void)(k_113291->v = i2_113293);
}
return undefined;
}
// function 168389
Value w19850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t275846 = false; set(self, NM(4013), Value(t275846), SITE(183326)); t275846; });
return undefined;
}
// function 168427
Value w19858(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u_113525 = c[0]; Value i_113526 = c[1]; 
return ({ const Value t275869 = get(u_113525, NM(18), SITE(183354)); ({ const Value t275870[] = {TX(2612), Value(equal(i_113526, get(self, NM(2124), SITE(183355))))}; invoke(t275869, NM(19), SITE(183356), t275870, uint32_t(2)); }); });
}
// none 171194
Value w20091(const Call& c) { (void)c;      
return TX(15137);
}
// tease 171389
Value w20151(const Call& c) { (void)c;      
return TX(15392);
}
// only 171431
Value w20166(const Call& c) { Globals& G = *now_; (void)c;     Value x_114402 = c[0]; 
return Value(!truthy(({ const Value t278354[] = {x_114402}; call(G.know_5665, undefined, t278354, uint32_t(1)); })));
}
// only 171568
Value w20205(const Call& c) { (void)c;     Value x_114441 = c[0]; 
return Value(equal(get(get(x_114441, NM(116), SITE(186016)), NM(142), SITE(186017)), TX(3236)));
}
// lines 171760
Value w20253(const Call& c) { (void)c;     Value x_114497 = c[0]; 
Value e_114498 = get(get(get(x_114497, NM(103), SITE(186132)), NM(2196), SITE(186133)), NM(101), SITE(186134));
return (equal(e_114498, TX(3237)) ? ({ Arr* t278438 = array(5); t278438->push(listed({TX(2651), TX(15802), TX(606)})); t278438->push(listed({TX(248), TX(3051)})); t278438->push(listed({TX(2), TX(15803)})); t278438->push(listed({TX(2651), TX(15804), TX(606)})); spread(t278438, (truthy(get(get(x_114497, NM(116), SITE(186135)), NM(2214), SITE(186136))) ? listed({listed({TX(2651), TX(15805), TX(606)})}) : Value(array()))); Value{t278438}; }) : (equal(e_114498, TX(3238)) ? listed({listed({TX(2651), TX(15806), TX(606)}), listed({TX(248), TX(15807)}), listed({TX(2), TX(15808)}), listed({TX(2651), TX(15809), TX(606)})}) : listed({listed({TX(2651), TX(15810), TX(14041)}), listed({TX(2651), TX(15811), TX(14041)}), listed({TX(248), TX(4877)}), listed({TX(2), TX(15812)})})));
}
// log 171793
Value w20267(const Call& c) { (void)c;      
return TX(15859);
}
// open8 171880
Value w20295(const Call& c) { (void)c;     Value x_114531 = c[0]; 
return ({ const Value t278456 = listed({TX(3236), TX(2593)}); ({ const Value t278457[] = {({ Value t278459; t278459 = ({ const Value t278460 = get(get(x_114531, NM(103), SITE(186204)), NM(2196), SITE(186205)); if (t278460.none()) goto L278458; get(t278460, NM(101), SITE(186206)); }); L278458: t278459; })}; invoke(t278456, NM(443), SITE(186207), t278457, uint32_t(1)); }); });
}
// tyreName 172501
Value w20353(const Call& c) { Globals& G = *now_; (void)c;     Value i_114626 = c[0]; Value t_114627 = c[1]; 
return ((equal(i_114626, Value(14.0)) && equal(t_114627, TX(3356))) ? TX(15909) : get(element(G.TYRES2_5735, t_114627), NM(91), SITE(186266)));
}
// coatFor 172694
Value w20387(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_114685 = c[0]; Value i_114686 = c[1]; Value id_114687 = c[2]; 
Value q2_114688 = ({ const Value t278658[] = {seed2_114685, id_114687, Value(1.0)}; call(G.die_5793, undefined, t278658, uint32_t(3)); }); Value r4_114689 = ({ const Value t278659[] = {seed2_114685, id_114687, Value(2.0)}; call(G.die_5793, undefined, t278659, uint32_t(3)); }); Value l_114690 = ({ const Value t278663 = ({ Value t278661; t278661 = ({ const Value t278662 = element(G.PAINTS_371, i_114686); if (t278662.none()) goto L278660; lengthOf(t278662, SITE(186336)); }); L278660: t278661; }); truthy(t278663) ? t278663 : Value(1.0); });
return (less(q2_114688, Value(0.86), 0) ? Value(std::floor(({ double t278664 = (((num(r4_114689) * num(r4_114689)) * 0.55) * num(l_114690)); (t278664 + ((num(r4_114689) * 0.45) * num(l_114690))); }))) : (less(q2_114688, Value(0.97), 0) ? get(({ Value t278665 = G.PLAIN2_376; element(t278665, std::floor((num(r4_114689) * num(lengthOf(G.PLAIN2_376, SITE(186337)))))); }), NM(186), SITE(186338)) : (less(r4_114689, Value(0.7), 0) ? TX(3033) : TX(15915))));
}
// q4 173136
Value w20467(const Call& c) { (void)c;     Value q2_114839 = c[0]; 
return Value(equal(get(q2_114839, NM(152), SITE(186551)), TX(2743)));
}
// function 173259
Value w20499(const Call& c) { (void)c;     Value c3_114888 = c[0]; 
return Value(less(get(c3_114888, NM(2000), SITE(186622)), Value(0.0), 1));
}
// unhorn 173735
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115080 = c[0]; Value id_115081 = c[1]; 
(void)({ const Value t279661[] = {s2_115080}; call(G.free2_5893, undefined, t279661, uint32_t(1)); });
Value c2_115082 = ({ const Value t279662[] = {s2_115080, id_115081}; call(G.own8_5820, undefined, t279662, uint32_t(2)); });
(void)({ const Value t279663[] = {({ const Value t279669 = ({ const Value t279666 = ({ const Value t279665 = c2_115082; !truthy(t279665) ? t279665 : ({ const Value t279664[] = {c2_115082}; call(G.hornOf_5833, undefined, t279664, uint32_t(1)); }); }); !truthy(t279666) ? t279666 : Value(!truthy(get(c2_115082, NM(2132), SITE(187093)))); }); !truthy(t279669) ? t279669 : Value(({ Value t279668 = get(c2_115082, NM(143), SITE(187094)); less(t279668, ({ const Value t279667[] = {s2_115080}; call(G.stamp2_5819, undefined, t279667, uint32_t(1)); }), 2); })); }), TX(3084)}; call(G.need2_5892, undefined, t279663, uint32_t(2)); });
(void)({ const Value t279672 = ({ const Value t279671 = s2_115080; Value t279670 = get(t279671, NM(3406), SITE(187095)); if (!truthy(t279670)) { t279670 = Value(array()); set(t279671, NM(3406), t279670, SITE(187096)); } t279670; }); ({ const Value t279673[] = {get(c2_115082, NM(1012), SITE(187097))}; invoke(t279672, NM(2), SITE(187098), t279673, uint32_t(1)); }); });
(void)({ const double t279674 = 0.0; set(c2_115082, NM(1012), Value(t279674), SITE(187099)); t279674; });
return undefined;
}
// loan 173835
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115126 = c[0]; Value v_115127 = c[1]; 
(void)({ const Value t279824[] = {s2_115126}; call(G.free2_5893, undefined, t279824, uint32_t(1)); });
(void)(v_115127 = Value(num(v_115127)));
(void)({ const Value t279825[] = {Value(!truthy(get(s2_115126, NM(2174), SITE(187168)))), TX(16088)}; call(G.need2_5892, undefined, t279825, uint32_t(2)); });
(void)({ const Value t279826[] = {Value((!truthy(get(get(s2_115126, NM(2142), SITE(187169)), NM(4326), SITE(187170))) || ({ Value t279828 = get(get(s2_115126, NM(2142), SITE(187171)), NM(4326), SITE(187172)); less(t279828, ({ const Value t279827[] = {s2_115126}; call(G.stamp2_5819, undefined, t279827, uint32_t(1)); }), 2); }))), TX(16089)}; call(G.need2_5892, undefined, t279826, uint32_t(2)); });
(void)({ const Value t279829[] = {({ const Value t279831 = ({ const Value t279830[] = {s2_115126}; call(G.loanSizes_5908, undefined, t279830, uint32_t(1)); }); ({ const Value t279832[] = {v_115127}; invoke(t279831, NM(443), SITE(187173), t279832, uint32_t(1)); }); }), TX(16090)}; call(G.need2_5892, undefined, t279829, uint32_t(2)); });
(void)({ const Value t279833 = made(SHAPE(911), {Value(Jround((num(v_115127) * 1.12))), v_115127}); set(s2_115126, NM(2174), t279833, SITE(187174)); t279833; });
(void)f5762(s2_115126, v_115127, TX(3352));
(void)({ const Value t279834[] = {s2_115126, glue({TX(16091), ({ const Value t279835[] = {v_115127}; call(G.money_5705, undefined, t279835, uint32_t(1)); }), TX(16092)})}; call(G.note_5782, undefined, t279834, uint32_t(2)); });
return undefined;
}
// way 175416
Value w20769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115408 = c[0]; Value ref_115409 = c[1]; 
return ({ const Value t280694 = ({ const Value t280690 = G.WAY6_5972; ({ const Value t280691[] = {s2_115408, ref_115409}; invoke(t280690, NM(2124), SITE(187946), t280691, uint32_t(2)); }); }); truthy(t280694) ? t280694 : ({ const Value t280692 = G.V4_5970; ({ const Value t280693[] = {s2_115408}; invoke(t280692, NM(2120), SITE(187947), t280693, uint32_t(1)); }); }); });
}
// function 175502
Value w20804(const Call& c) { (void)c;     Value x_115503 = c[0]; 
return element(get(x_115503, NM(2167), SITE(188546)), 0.0);
}
// function 175565
Value w20866(const Call& c) { (void)c;   const Value s2_115597 = c.fn->held_()[0];  Value key7_115601 = c[0]; 
return made(SHAPE(2885), {f5859(s2_115597, key7_115601), f5867(s2_115597, key7_115601, TX(3613))});
}
// function 177661
Value w21196(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116324 = c.fn->held_()[0]; const Value f3_116326 = c.fn->held_()[1]; const Value d_116327 = c.fn->held_()[2]; const Value s2_116325 = c.fn->held_()[3]; const double ear_116329 = num(c.fn->held_()[4]);  Value p2_116333 = c[0]; 
return ({ const Value t283787[] = {p2_116333, t_116324, f3_116326, d_116327, get(s2_116325, NM(145), SITE(191160)), Value(ear_116329)}; call(G.face6_6081, undefined, t283787, uint32_t(6)); });
}
// function 178099
Value w21235(const Call& c) { (void)c;     Value c2_116442 = c[0]; 
Value q2_116443 = get(get(get(c2_116442, NM(876), SITE(191354)), NM(81), SITE(191355)), NM(4361), SITE(191356));
if (less(({ const Value t284075 = get(get(c2_116442, NM(103), SITE(191357)), NM(3446), SITE(191358)); !t284075.none() ? t284075 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t284076 = get(c2_116442, NM(124), SITE(191359)); ({ const Value t284077[] = {({ const Value t284078 = c2_116442; ({ const Value t284079[] = {Value((num(get(q2_116443, NM(7), SITE(191360))) - 0.01))}; invoke(t284078, NM(477), SITE(191361), t284079, uint32_t(1)); }); }), Value(({ Value t284080 = get(get(c2_116442, NM(789), SITE(191362)), NM(481), SITE(191363)); (num(t284080) - (0.735 * num(get(get(c2_116442, NM(789), SITE(191364)), NM(152), SITE(191365))))); })), Value(function(w21236, "", 1, {c2_116442}, 2))}; invoke(t284076, NM(81), SITE(191366), t284077, uint32_t(3)); }); });
return undefined;
}
// LOW 178522
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW14_6148);
}
// lift 178555
Value w21363(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_6133;
}
// function 178611
Value w21381(const Call& c) { (void)c;   const Value d_116691 = c.fn->held_()[0];  Value q2_116699 = c[0]; 
return Value((num(q2_116699) * (0.2 + (0.8 * num(d_116691)))));
}
// function 179003
Value w21395(const Call& c) { (void)c;     Value c2_116747 = c[0]; 
const Value t284825 = c2_116747; needObject(t284825); Value P15_116748 = get(t284825, NM(876), SITE(191970)); double u_116749 = Jmod(num(get(c2_116747, NM(174), SITE(191971))), 31.0);
if (((u_116749 > 14.0) || equal(get(P15_116748, NM(1136), SITE(191972)), TX(3636)))) {
return undefined;
}
Value a2_116750 = add(get(P15_116748, NM(2328), SITE(191973)), Value(0.3)); double y_116751 = (truthy(({ const bool t284826 = equal(get(P15_116748, NM(1136), SITE(191974)), TX(3334)); t284826 ? Value(t284826) : get(get(get(c2_116747, NM(876), SITE(191975)), NM(81), SITE(191976)), NM(2455), SITE(191977)); })) ? 2.42 : 2.78); double fly3_116752 = ((u_116749 > 11.0) ? ((u_116749 - 11.0) / 3.0) : 0.0); double hop2_116753 = (std::floor((u_116749 / 2.4)) * 0.09);
(void)({ const Value t284827 = get(c2_116747, NM(124), SITE(191978)); ({ const Value t284828[] = {({ const Value t284829 = c2_116747; ({ const Value t284830[] = {add(add((truthy(get(get(get(c2_116747, NM(876), SITE(191980)), NM(81), SITE(191981)), NM(2455), SITE(191982))) ? a2_116750 : add(get(P15_116748, NM(186), SITE(191979)), Value(0.4))), Value(hop2_116753)), Value((fly3_116752 * 1.6)))}; invoke(t284829, NM(477), SITE(191983), t284830, uint32_t(1)); }); }), Value(({ Value t284831 = get(get(c2_116747, NM(789), SITE(191984)), NM(481), SITE(191985)); (num(t284831) - ((y_116751 + (fly3_116752 * 1.6)) * num(get(get(c2_116747, NM(789), SITE(191986)), NM(152), SITE(191987))))); })), Value(function(w21396, "", 1, {Value(fly3_116752), c2_116747}, 2))}; invoke(t284827, NM(81), SITE(191988), t284828, uint32_t(3)); }); });
return undefined;
}
// loader 180530
Value w21610(const Call& c) { Globals& G = *now_; (void)c;     Value p_117316 = c[0]; Value t_117317 = c[1]; Value u_117318 = c[2]; Value load_117319 = c[3]; Value t286545 = c[4]; if (t286545.undef()) t286545 = Value(function(w21611, "what", 1, {}, 2)); Value what_117320 = t286545; 
double hy2_117322 = (0.5 + (num(u_117318) * 1.5)); Value lamp8_117323 = TX(12231);
(void)({ const Value t286546 = p_117316; ({ const Value t286547[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t286546, NM(239), SITE(193124), t286547, uint32_t(3)); }); });
(void)({ const Value t286548 = p_117316; ({ const Value t286549[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_117322 + 0.22))})}), TX(17192), Value(0.13)}; invoke(t286548, NM(570), SITE(193125), t286549, uint32_t(3)); }); });
(void)({ const Value t286550 = p_117316; ({ const Value t286551[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t286552[] = {Value(1.15), Value((hy2_117322 + 0.22)), Value(0.5)}; call(G.mix24_6186, undefined, t286552, uint32_t(3)); })) - 0.06))})}), TX(4469), Value(0.07)}; invoke(t286550, NM(570), SITE(193126), t286551, uint32_t(3)); }); });
(void)({ const Value t286553 = p_117316; ({ const Value t286554[] = {Value((-1.5)), Value((hy2_117322 + 0.1)), Value(0.32), Value(0.3), TX(17193)}; invoke(t286553, NM(61), SITE(193127), t286554, uint32_t(5)); }); });
for (Walk t286555(listed({Value(0.0)})); t286555.next();) { Value a2_117324 = t286555.now();
(void)({ const Value t286556 = p_117316; ({ const Value t286557[] = {listed({listed({Value((-1.45)), Value((hy2_117322 + 0.1))}), listed({Value((-2.35)), Value((hy2_117322 + 0.02))}), listed({Value((-2.35)), Value((hy2_117322 - 0.03))}), listed({Value((-1.45)), Value((hy2_117322 - 0.03))})}), TX(1840)}; invoke(t286556, NM(124), SITE(193128), t286557, uint32_t(2)); }); });
}
if (truthy(load_117319)) {
(void)({ const Value t286558 = p_117316; ({ const Value t286559[] = {Value((-1.95)), Value((hy2_117322 - 0.02)), Value(function(w21612, "", 1, {what_117320, t_117317}, 2))}; invoke(t286558, NM(664), SITE(193129), t286559, uint32_t(3)); }); });
}
(void)({ const Value t286560 = p_117316; ({ const Value t286561[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(17194), G.INK14_6190, Value(0.06)}; invoke(t286560, NM(61), SITE(193130), t286561, uint32_t(7)); }); });
(void)({ const Value t286562 = p_117316; ({ const Value t286563[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(652), Value(0.07)}; invoke(t286562, NM(61), SITE(193131), t286563, uint32_t(7)); }); });
(void)({ const Value t286564 = p_117316; ({ const Value t286565[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(17195), G.INK14_6190, Value(0.02)}; invoke(t286564, NM(124), SITE(193132), t286565, uint32_t(4)); }); });
(void)({ const Value t286566 = p_117316; ({ const Value t286567[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(17194), G.INK14_6190, Value(0.03)}; invoke(t286566, NM(61), SITE(193133), t286567, uint32_t(7)); }); });
(void)({ const Value t286568 = p_117316; ({ const Value t286569[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(652), Value(0.06)}; invoke(t286568, NM(570), SITE(193134), t286569, uint32_t(3)); }); });
(void)({ const Value t286570 = p_117316; ({ const Value t286571[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_117323}; invoke(t286570, NM(171), SITE(193135), t286571, uint32_t(4)); }); });
(void)({ const Value t286572 = p_117316; ({ const Value t286573[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t286572, NM(524), SITE(193136), t286573, uint32_t(5)); }); });
for (Walk t286574(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t286574.next();) { const Value t286575 = listOf(t286574.now()); Value x_117327 = element(t286575, 0.0); Value r4_117328 = element(t286575, 1.0);
(void)({ const Value t286576 = p_117316; ({ const Value t286577[] = {x_117327, r4_117328, Value(function(w21614, "", 1, {r4_117328, t_117317}, 2))}; invoke(t286576, NM(664), SITE(193137), t286577, uint32_t(3)); }); });
}
return undefined;
}
// function 180700
Value w21660(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117426 = c.fn->held_()[0]; const Value t_117427 = c.fn->held_()[1]; const Value run9_117428 = c.fn->held_()[2];  Value p_117429 = c[0]; 
return ({ const Value t286771[] = {p_117429, Value((num(get(G22_117426, NM(394), SITE(193249))) - 0.3)), made(SHAPE(1020), {t_117427, run9_117428})}; call(G.dropped_6218, undefined, t286771, uint32_t(3)); });
}
// function 182408
Value w21816(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117873 = c[0]; 
Value w_117874 = ({ const Value t287713[] = {TX(3159), get(get(c2_117873, NM(876), SITE(193963)), NM(715), SITE(193964))}; construct(G.Way2_6032, t287713, uint32_t(2)); });
(void)({ const Value t287720 = ({ const Value t287718 = ({ const Value t287716 = ({ const Value t287714 = w_117874; ({ const Value t287715[] = {Value((-1.0))}; invoke(t287714, NM(169), SITE(193965), t287715, uint32_t(1)); }); }); ({ const Value t287717[] = {TX(1183), Value(5.4), made(SHAPE(181), {TX(498)})}; invoke(t287716, NM(1131), SITE(193966), t287717, uint32_t(3)); }); }); ({ const Value t287719[] = {TX(1376), Value(2.0), made(SHAPE(184), {TX(4619), TX(877)})}; invoke(t287718, NM(1131), SITE(193967), t287719, uint32_t(3)); }); }); invoke(t287720, NM(101), SITE(193968), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117874, NM(174), SITE(193969)), listed({listed({Value(1.4), TX(3159), TX(17263)})}), Value(array()), Value(function(w21817, "at", 1, {w_117874}, 2))});
}
// function 183302
Value w21941(const Call& c) { (void)c;     Value p2_118184 = c[0]; 
(void)({ const Value t288756 = p2_118184; ({ const Value t288757[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17280), Value(1.0)}; invoke(t288756, NM(61), SITE(194958), t288757, uint32_t(6)); }); });
(void)({ const Value t288758 = p2_118184; ({ const Value t288759[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17280), Value(1.0)}; invoke(t288758, NM(61), SITE(194959), t288759, uint32_t(6)); }); });
return undefined;
}
// engineOf 183841
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value k_118484 = c[0]; 
return ({ Value t289836; t289836 = ({ const Value t289837 = element(G.KITS_130, k_118484); if (t289837.none()) goto L289835; get(t289837, NM(2000), SITE(196028)); }); L289835: t289836; });
}
// function 183842
Value w22039(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t289845 = get(self, NM(636), SITE(196032)); ({ const Value t289844 = Value(object()); set(t289845, NM(4253), t289844, SITE(196033)); t289844; }); });
return undefined;
}
// function 183922
Value w22063(const Call& c) { (void)c;   const Value id_118530 = c.fn->held_()[0];  Value q2_118536 = c[0]; 
return Value(({ Value t290020 = get(q2_118536, NM(80), SITE(196217)); equal(t290020, Value(num(id_118530))); }));
}
// function 184107
Value w22090(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_118618 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_118619 = c[0]; 
(void)({ const Value t290217 = p2_118619; ({ const Value t290218[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t290219 = listed({TX(4446), TX(1834), TX(4447), TX(4160)}); element(t290219, n3_118618->v); }), G.INK15_6334, Value(0.01)}; invoke(t290217, NM(61), SITE(196403), t290218, uint32_t(7)); }); });
(void)({ const Value t290220 = p2_118619; ({ const Value t290221[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4424), Value(0.0)}; invoke(t290220, NM(61), SITE(196404), t290221, uint32_t(6)); }); });
return undefined;
}
// trophy 184334
Value w22134(const Call& c) { Globals& G = *now_; (void)c;     Value p_118719 = c[0]; Value h4_118720 = c[1]; Value t290361 = c[2]; if (t290361.undef()) t290361 = Value(object()); Value o_118721 = t290361; 
(void)({ const Value t290362 = p_118719; ({ const Value t290363[] = {Value(((-0.2) * num(h4_118720))), Value(0.0), Value((0.4 * num(h4_118720))), Value((0.16 * num(h4_118720))), TX(4566), G.INK16_6360, Value(0.006)}; invoke(t290362, NM(61), SITE(196517), t290363, uint32_t(7)); }); });
(void)({ const Value t290364 = p_118719; ({ const Value t290365[] = {Value(((-0.13) * num(h4_118720))), Value((0.05 * num(h4_118720))), Value((0.26 * num(h4_118720))), Value((0.07 * num(h4_118720))), TX(4160), Value(0.0)}; invoke(t290364, NM(61), SITE(196518), t290365, uint32_t(6)); }); });
(void)({ const Value t290366 = p_118719; ({ const Value t290367[] = {Value(((-0.045) * num(h4_118720))), Value((0.16 * num(h4_118720))), Value((0.09 * num(h4_118720))), Value((0.16 * num(h4_118720))), TX(17022), G.INK16_6360, Value(0.005)}; invoke(t290366, NM(61), SITE(196519), t290367, uint32_t(7)); }); });
for (Walk t290368(listed({Value((-1.0)), Value(1.0)})); t290368.next();) { Value d_118722 = t290368.now();
(void)({ const Value t290369 = p_118719; ({ const Value t290370[] = {Value(((num(d_118722) * 0.25) * num(h4_118720))), Value((0.62 * num(h4_118720))), Value((0.11 * num(h4_118720))), Value(0.0), G.TAU82_6356, TX(4160), Value((0.035 * num(h4_118720)))}; invoke(t290369, NM(275), SITE(196520), t290370, uint32_t(7)); }); });
}
(void)({ const Value t290371 = p_118719; ({ const Value t290372[] = {glue({TX(89), Value(((-0.27) * num(h4_118720))), TX(67), Value((0.86 * num(h4_118720))), TX(393), Value(((-0.26) * num(h4_118720))), TX(67), Value((0.34 * num(h4_118720))), TX(17100), Value((0.31 * num(h4_118720))), TX(393), Value((0.26 * num(h4_118720))), TX(67), Value((0.34 * num(h4_118720))), TX(67), Value((0.27 * num(h4_118720))), TX(67), Value((0.86 * num(h4_118720))), TX(4006)}), ({ const Value t290373 = p_118719; ({ const Value t290374[] = {Value(((-0.27) * num(h4_118720))), Value(0.0), Value((0.27 * num(h4_118720))), Value(0.0), listed({Value(0.0), TX(17020)}), listed({Value(0.35), TX(17369)}), listed({Value(0.6), TX(17368)}), listed({Value(1.0), TX(17020)})}; invoke(t290373, NM(127), SITE(196521), t290374, uint32_t(8)); }); })}; invoke(t290371, NM(550), SITE(196522), t290372, uint32_t(2)); }); });
(void)({ const Value t290375 = p_118719; ({ const Value t290376[] = {({ const Value t290377 = get(o_118721, NM(39), SITE(196523)); truthy(t290377) ? t290377 : TX(4903); }), Value(0.0), Value((0.52 * num(h4_118720))), Value((0.17 * num(h4_118720))), TX(17023), TX(11), Value(600.0)}; invoke(t290375, NM(174), SITE(196524), t290376, uint32_t(7)); }); });
if (!truthy(get(o_118721, NM(137), SITE(196525)))) {
(void)({ const Value t290378 = p_118719; ({ const Value t290379[] = {Value(0.0), Value((0.86 * num(h4_118720))), Value(function(w22135, "", 1, {h4_118720}, 2))}; invoke(t290378, NM(664), SITE(196526), t290379, uint32_t(3)); }); });
}
return undefined;
}
// car 184667
Value w22178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118826 = c[0]; 
return ({ const Value t290699 = ({ const Value t290693 = get(get(self, NM(3849), SITE(196767)), NM(1508), SITE(196768)); ({ const Value t290694[] = {Value(function(w22179, "", 1, {q2_118826}, 2))}; invoke(t290693, NM(208), SITE(196769), t290694, uint32_t(1)); }); }); truthy(t290699) ? t290699 : ({ Value t290696; t290696 = ({ const Value t290697 = get(get(self, NM(3849), SITE(196770)), NM(4420), SITE(196771)); if (t290697.none()) goto L290695; ({ const Value t290698[] = {Value(function(w22180, "", 1, {q2_118826}, 2))}; invoke(t290697, NM(208), SITE(196772), t290698, uint32_t(1)); }); }); L290695: t290696; }); });
}
// engine 184680
Value w22183(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_118829 = c.fn->held_()[0];  Value on14_118830 = c[0]; 
(void)({ const Value t290735 = ({ const Value t290734 = get(self, NM(2363), SITE(196809)); truthy(t290734) ? t290734 : on14_118830; }); set(self, NM(2363), t290735, SITE(196810)); t290735; });
(void)({ Value t290737; t290737 = ({ const Value t290738 = get(self, NM(3849), SITE(196811)); const Value t290739 = get(t290738, NM(2182), SITE(196812)); if (t290739.none()) goto L290736; ({ const Value t290740[] = {(truthy(on14_118830) ? ({ const Value t290746 = ({ const Value t290745 = ({ Value t290742; t290742 = ({ const Value t290743 = q2_118829; const Value t290744 = get(t290743, NM(2498), SITE(196813)); if (t290744.none()) goto L290741; call(t290744, t290743, nullptr, uint32_t(0)); }); L290741: t290742; }); truthy(t290745) ? t290745 : get(get(self, NM(116), SITE(196814)), NM(2498), SITE(196815)); }); truthy(t290746) ? t290746 : null; }) : null)}; call(t290739, t290738, t290740, uint32_t(1)); }); }); L290736: t290737; });
return undefined;
}
// hens 184926
Value w22219(const Call& c) { Globals& G = *now_; (void)c;     Value p_118981 = c[0]; Value c2_118982 = c[1]; Value front7_118983 = c[2]; 
const Value t291031 = c2_118982; needObject(t291031); Value t_118984 = get(t291031, NM(174), SITE(196961)); Value T6_118985 = get(t291031, NM(790), SITE(196962));
(void)({ const Value t291032 = G.HENS_6421; ({ const Value t291033[] = {Value(function(w22220, "", 2, {T6_118985, t_118984, front7_118983, p_118981, c2_118982}, 2))}; invoke(t291032, NM(21), SITE(196963), t291033, uint32_t(1)); }); });
return undefined;
}
// function 185213
Value w22260(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119178 = c.fn->held_()[0];  Value a2_119183 = c[0]; Value n3_119184 = c[1]; 
Value o_119185 = ({ const Value t291480 = G.lot3_6428; ({ const Value t291481[] = {c2_119178, n3_119184}; invoke(t291480, NM(220), SITE(197193), t291481, uint32_t(2)); }); });
return (less(o_119185, Value(0.01), 0) ? Value(array()) : listed({listed({a2_119183, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_119185)))}), listed({Value((num(a2_119183) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_119185)))}), listed({a2_119183, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_119185)))})}));
}
// function 185438
Value w22288(const Call& c) { (void)c;     Value p2_119303 = c[0]; 
(void)({ const Value t291866 = p2_119303; ({ const Value t291867[] = {Value(6.24), Value(0.96), Value(0.5), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.75)}; invoke(t291866, NM(524), SITE(197439), t291867, uint32_t(5)); }); });
(void)({ const Value t291868 = p2_119303; ({ const Value t291869[] = {Value(7.2), Value(0.8), Value(1.3), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.2), Value(0.5)}; invoke(t291868, NM(524), SITE(197440), t291869, uint32_t(6)); }); });
(void)({ const Value t291870 = p2_119303; ({ const Value t291871[] = {Value(0.03), Value(0.87), Value(0.28), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.55)}; invoke(t291870, NM(524), SITE(197441), t291871, uint32_t(5)); }); });
return undefined;
}
// still 185555
Value w22306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t291984 = ({ Value t291981; t291981 = ({ const Value t291982 = get(self, NM(3849), SITE(197516)); const Value t291983 = get(t291982, NM(2572), SITE(197517)); if (t291983.none()) goto L291980; call(t291983, t291982, nullptr, uint32_t(0)); }); L291980: t291981; }); !t291984.none() ? t291984 : Value(2.0); })));
}
// prepare 185835
Value w22334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_119438 = c[0]; 
for (Walk t292349((truthy(all6_119438) ? listed({TX(1531), TX(1109), get(get(self, NM(446), SITE(197922)), NM(1136), SITE(197923))}) : listed({TX(1531), TX(1109), TX(17583), TX(3344), TX(3342), TX(3343)}))); t292349.next();) { Value k_119439 = t292349.now();
if (!truthy(element(get(self, NM(4426), SITE(197924)), k_119439))) {
{
(void)({ const Value t292350 = self; ({ const Value t292351[] = {k_119439}; invoke(t292350, NM(4433), SITE(197925), t292351, uint32_t(1)); }); });
if (!truthy(all6_119438)) {
return undefined;
}
}
}
}
return undefined;
}
// outside 186021
Value w22344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119525 = c[0]; Value V5_119526 = c[1]; Value t_119527 = c[2]; 
const Value t292645 = self; needObject(t292645); Value x_119528 = get(t292645, NM(7), SITE(198221)); Value L5_119529 = get(t292645, NM(207), SITE(198222)); Value d_119530 = get(t292645, NM(550), SITE(198223)); Value q2_119531 = element(G.PLACES8_6438, id_119525); Value b_119532 = ({ const Value t292646 = self; ({ const Value t292647[] = {id_119525}; invoke(t292646, NM(4433), SITE(198224), t292647, uint32_t(1)); }); }); Value ran3_119533 = (equal(id_119525, TX(3344)) ? get(self, NM(2363), SITE(198225)) : Value(0.0)); Value c2_119534 = made(SHAPE(3066), {t_119527, get(self, NM(790), SITE(198226)), get(L5_119529, NM(296), SITE(198227)), get(self, NM(433), SITE(198228)), d_119530, ({ const bool t292648 = equal(id_119525, get(self, NM(220), SITE(198229))); !t292648 ? Value(t292648) : get(self, NM(4424), SITE(198230)); }), ({ const bool t292649 = (equal(id_119525, TX(3344)) && less(t_119527, Value(G.START5_6415), 1)); !t292649 ? Value(t292649) : get(self, NM(617), SITE(198231)); }), ran3_119533, ((equal(id_119525, TX(3344)) && less(t_119527, Value(G.START5_6415), 1)) ? get(self, NM(4425), SITE(198232)) : null)});
(void)({ const Value t292651 = ({ const Value t292650 = get(c2_119534, NM(617), SITE(198233)); !truthy(t292650) ? t292650 : Value(less(ran3_119533, Value(0.8), 1)); }); set(c2_119534, NM(220), t292651, SITE(198234)); t292651; });
if (equal(id_119525, TX(3344))) {
{
(void)({ const Value t292652 = get(self, NM(1137), SITE(198235)); set(c2_119534, NM(1137), t292652, SITE(198236)); t292652; });
}
}
if (equal(id_119525, get(self, NM(220), SITE(198237)))) {
(void)({ const Value t292653 = t_119527; set(self, NM(4427), t292653, SITE(198238)); t292653; });
}
Value cam_119535 = ({ const Value t292654 = q2_119531; ({ const Value t292655[] = {c2_119534}; invoke(t292654, NM(1456), SITE(198239), t292655, uint32_t(1)); }); }); double k_119536 = ({ double t292658 = ({ Value t292656 = get(L5_119529, NM(4432), SITE(198240)); (num(t292656) * num(get(cam_119535, NM(493), SITE(198241)))); }); (t292658 * num(({ const Value t292657[] = {get(L5_119529, NM(57), SITE(198242)), Value(1.0), get(get(self, NM(1456), SITE(198243)), NM(125), SITE(198244))}; call(G.mix34_6445, undefined, t292657, uint32_t(3)); }))); }); double X0_119537 = ({ Value t292660 = ({ Value t292659 = get(V5_119526, NM(7), SITE(198245)); add(t292659, Value((num(get(V5_119526, NM(4), SITE(198246))) / 2.0))); }); (num(t292660) - (num(get(cam_119535, NM(7), SITE(198247))) * k_119536)); }); double Y0_119538 = ({ Value t292664 = ({ Value t292661 = get(V5_119526, NM(8), SITE(198248)); add(t292661, get(V5_119526, NM(140), SITE(198249))); }); (num(t292664) - ({ Value t292663 = (truthy(get(self, NM(433), SITE(198254))) ? get(L5_119529, NM(1791), SITE(198250)) : ({ const Value t292662[] = {Value(1.0), get(L5_119529, NM(1791), SITE(198251)), get(get(self, NM(1456), SITE(198252)), NM(125), SITE(198253))}; call(G.mix34_6445, undefined, t292662, uint32_t(3)); })); (num(t292663) * num(get(L5_119529, NM(4432), SITE(198255)))); })); }); double vis_119539 = (num(get(V5_119526, NM(4), SITE(198256))) / k_119536);
(void)({ const Value t292665 = add(get(cam_119535, NM(7), SITE(198257)), Value((vis_119539 / 2.0))); set(c2_119534, NM(452), t292665, SITE(198258)); t292665; });
Value p_119540 = ({ const Value t292666[] = {x_119528, Value(k_119536)}; construct(G.Pen5_6441, t292666, uint32_t(2)); });
(void)({ const Value t292667 = TX(17403); set(x_119528, NM(27), t292667, SITE(198259)); t292667; });
(void)({ const Value t292668 = x_119528; ({ const Value t292669[] = {get(V5_119526, NM(7), SITE(198260)), get(V5_119526, NM(8), SITE(198261)), get(V5_119526, NM(4), SITE(198262)), get(V5_119526, NM(140), SITE(198263))}; invoke(t292668, NM(46), SITE(198264), t292669, uint32_t(4)); }); });
(void)({ const Value t292670 = x_119528; ({ const Value t292671[] = {get(b_119532, NM(186), SITE(198265)), Value((X0_119537 + (num(element(get(b_119532, NM(129), SITE(198266)), 0.0)) * k_119536))), Value((Y0_119538 - (num(get(b_119532, NM(320), SITE(198267))) * k_119536))), Value((({ Value t292672 = element(get(b_119532, NM(129), SITE(198268)), 1.0); (num(t292672) - num(element(get(b_119532, NM(129), SITE(198269)), 0.0))); }) * k_119536)), Value((({ Value t292673 = get(b_119532, NM(320), SITE(198270)); (num(t292673) - num(get(b_119532, NM(319), SITE(198271)))); }) * k_119536))}; invoke(t292670, NM(47), SITE(198272), t292671, uint32_t(5)); }); });
(void)({ const Value t292674 = p_119540; ({ const Value t292675[] = {Value(X0_119537), Value(Y0_119538), Value(function(w22345, "", 1, {q2_119531, c2_119534}, 2))}; invoke(t292674, NM(81), SITE(198273), t292675, uint32_t(3)); }); });
if (truthy(get(c2_119534, NM(1137), SITE(198274)))) {
(void)({ const Value t292676 = get(c2_119534, NM(1137), SITE(198275)); set(self, NM(1137), t292676, SITE(198276)); t292676; });
}
double n3_119541 = 6.0; double W9_119542 = (std::ceil((num(get(V5_119526, NM(4), SITE(198277))) / n3_119541)) + 3.0); double H7_119543 = (std::ceil((num(get(V5_119526, NM(140), SITE(198278))) / n3_119541)) + 3.0); Value m3_119544 = ({ const Value t292678 = self; Value t292677 = get(t292678, NM(65), SITE(198279)); if (!truthy(t292677)) { t292677 = ({ const Value t292679 = self; ({ const Value t292680[] = {Value(8.0), Value(8.0)}; invoke(t292679, NM(1618), SITE(198281), t292680, uint32_t(2)); }); }); set(t292678, NM(65), t292677, SITE(198280)); } t292677; });
if ((less(get(m3_119544, NM(29), SITE(198282)), Value(W9_119542), 0) || less(get(m3_119544, NM(42), SITE(198283)), Value(H7_119543), 0))) {
{
(void)({ const double t292681 = (W9_119542 + 8.0); set(m3_119544, NM(29), Value(t292681), SITE(198284)); t292681; });
(void)({ const double t292682 = (H7_119543 + 8.0); set(m3_119544, NM(42), Value(t292682), SITE(198285)); t292682; });
}
}
Value y_119545 = ({ const Value t292683 = m3_119544; ({ const Value t292684[] = {TX(20)}; invoke(t292683, NM(43), SITE(198286), t292684, uint32_t(1)); }); });
(void)({ const Value t292685 = TX(524); set(y_119545, NM(517), t292685, SITE(198287)); t292685; });
(void)({ const double t292686 = 1.0; set(y_119545, NM(30), Value(t292686), SITE(198288)); t292686; });
(void)({ const Value t292687 = glue({TX(470), G.NIGHT4_6393, TX(22)}); set(y_119545, NM(27), t292687, SITE(198289)); t292687; });
(void)({ const Value t292688 = y_119545; ({ const Value t292689[] = {Value(0.0), Value(0.0), Value(W9_119542), Value(H7_119543)}; invoke(t292688, NM(46), SITE(198290), t292689, uint32_t(4)); }); });
(void)({ const Value t292690 = TX(742); set(y_119545, NM(517), t292690, SITE(198291)); t292690; });
for (Walk t292691(({ const Value t292693 = q2_119531; ({ const Value t292694[] = {c2_119534}; invoke(t292693, NM(197), SITE(198292), t292694, uint32_t(1)); }); })); t292691.next();) { const Value t292692 = listOf(t292691.now()); Value a2_119549 = element(t292692, 0.0); Value e_119550 = element(t292692, 1.0); Value rx_119551 = element(t292692, 2.0); Value ry_119552 = element(t292692, 3.0); Value col_119553 = element(t292692, 4.0); Value al_119554 = element(t292692, 5.0);
{ Value i_119555 = al_119554;
for (; less(i_119555, Value(0.005), 1); (void)(i_119555 = Value((num(i_119555) - 1.0)))) {
(void)({ double t292698 = ((({ double t292696 = (X0_119537 + (num(a2_119549) * k_119536)); (t292696 - num(get(V5_119526, NM(7), SITE(198293)))); }) / n3_119541) + 1.0); double t292699 = ((({ double t292697 = (Y0_119538 - (num(e_119550) * k_119536)); (t292697 - num(get(V5_119526, NM(8), SITE(198294)))); }) / n3_119541) + 1.0); double t292700 = ((num(rx_119551) * k_119536) / n3_119541); double t292701 = ((num(ry_119552) * k_119536) / n3_119541); f2028(y_119545, Value(t292698), Value(t292699), Value(t292700), Value(t292701), col_119553, Value(Jmin(1.0, num(i_119555)))); });
} }
}
(void)({ const Value t292702 = TX(2067); set(x_119528, NM(517), t292702, SITE(198295)); t292702; });
(void)({ const Value t292703 = x_119528; ({ const Value t292704[] = {m3_119544, Value(0.0), Value(0.0), Value(W9_119542), Value(H7_119543), Value((num(get(V5_119526, NM(7), SITE(198296))) - n3_119541)), Value((num(get(V5_119526, NM(8), SITE(198297))) - n3_119541)), Value((W9_119542 * n3_119541)), Value((H7_119543 * n3_119541))}; invoke(t292703, NM(47), SITE(198298), t292704, uint32_t(9)); }); });
(void)({ const Value t292705 = TX(524); set(x_119528, NM(517), t292705, SITE(198299)); t292705; });
(void)({ const Value t292706 = p_119540; ({ const Value t292707[] = {Value(X0_119537), Value(Y0_119538), Value(function(w22346, "", 1, {q2_119531, c2_119534}, 2))}; invoke(t292706, NM(81), SITE(198300), t292707, uint32_t(3)); }); });
Value T6_119546 = get(self, NM(790), SITE(198301)); double many4_119547 = Jmin(150.0, (({ Value t292708 = get(V5_119526, NM(4), SITE(198302)); (num(t292708) * num(get(V5_119526, NM(140), SITE(198303)))); }) / 1500.0));
(void)({ const Value t292709 = TX(241); set(x_119528, NM(325), t292709, SITE(198304)); t292709; });
for (Walk t292710(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t292710.next();) { const Value t292711 = listOf(t292710.now()); Value near15_119557 = element(t292711, 0.0); Value a2_119558 = element(t292711, 1.0);
{
(void)({ const Value t292712 = glue({TX(17625), a2_119558, TX(22)}); set(x_119528, NM(289), t292712, SITE(198305)); t292712; });
(void)({ const double t292713 = (truthy(near15_119557) ? 1.1 : 0.8); set(x_119528, NM(290), Value(t292713), SITE(198306)); t292713; });
(void)({ const Value t292714 = x_119528; invoke(t292714, NM(119), SITE(198307), nullptr, uint32_t(0)); });
{ double j_119559 = 0.0;
for (; (j_119559 < (many4_119547 / 2.0)); (j_119559 = (j_119559 + 1.0))) {
{
const Value t292718 = listOf(({ double t292716 = (truthy(near15_119557) ? 1.15 : 0.8); double t292717 = j_119559; f418(T6_119546, Value(t292716), Value(t292717), add(Value(21.0), near15_119557)); })); Value u_119560 = element(t292718, 0.0); Value r4_119561 = element(t292718, 1.0); double g_119562 = ({ double t292720 = (truthy(near15_119557) ? 26.0 : 15.0); (t292720 * (0.7 + (0.6 * num(({ const Value t292719[] = {Value(2.0)}; call(r4_119561, undefined, t292719, uint32_t(1)); }))))); }); double X_119563 = ({ Value t292724 = ({ Value t292723 = get(V5_119526, NM(7), SITE(198308)); add(t292723, Value(({ double t292722 = ((num(({ const Value t292721[] = {Value(1.0)}; call(r4_119561, undefined, t292721, uint32_t(1)); })) * 1.1) - 0.02); (t292722 * num(get(V5_119526, NM(4), SITE(198309)))); }))); }); (num(t292724) - (num(u_119560) * 9.0)); }); double Y_119564 = (num(({ Value t292725 = get(V5_119526, NM(8), SITE(198310)); add(t292725, Value((num(u_119560) * num(add(get(V5_119526, NM(140), SITE(198311)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t292726 = x_119528; ({ const Value t292727[] = {Value(X_119563), Value(Y_119564)}; invoke(t292726, NM(326), SITE(198312), t292727, uint32_t(2)); }); });
(void)({ const Value t292728 = x_119528; ({ const Value t292729[] = {Value((X_119563 + (g_119562 * 0.09))), Value((Y_119564 - g_119562))}; invoke(t292728, NM(276), SITE(198313), t292729, uint32_t(2)); }); });
}
} }
(void)({ const Value t292730 = x_119528; invoke(t292730, NM(291), SITE(198314), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292731 = TX(17626); set(x_119528, NM(289), t292731, SITE(198315)); t292731; });
(void)({ const double t292732 = 0.8; set(x_119528, NM(290), Value(t292732), SITE(198316)); t292732; });
{ double j_119565 = 0.0;
for (; ({ double t292734 = j_119565; (t292734 < (truthy(get(self, NM(433), SITE(198317))) ? 26.0 : 16.0)); }); (j_119565 = (j_119565 + 1.0))) {
{
const Value t292735 = listOf(f418(T6_119546, Value(1.5), Value(j_119565), Value(60.0))); Value u_119566 = element(t292735, 0.0); Value r4_119567 = element(t292735, 1.0);
(void)({ const double t292736 = (0.8 * (1.0 - num(u_119566))); set(x_119528, NM(30), Value(t292736), SITE(198318)); t292736; });
(void)({ const Value t292737 = x_119528; invoke(t292737, NM(119), SITE(198319), nullptr, uint32_t(0)); });
double Y_119568 = (Y0_119538 + ({ double t292740 = (0.25 + ({ Value t292739 = ({ const Value t292738[] = {Value(2.0)}; call(r4_119567, undefined, t292738, uint32_t(1)); }); (num(t292739) * (num(get(L5_119529, NM(1791), SITE(198320))) - 0.3)); })); (t292740 * num(get(L5_119529, NM(4432), SITE(198321)))); })); double z_119569 = (0.5 + (((Y_119568 - Y0_119538) / num(get(L5_119529, NM(4432), SITE(198322)))) * 0.5));
(void)({ const Value t292741 = x_119528; ({ const Value t292742[] = {({ Value t292745 = get(V5_119526, NM(7), SITE(198323)); add(t292745, Value(({ Value t292744 = ({ const Value t292743[] = {Value(1.0)}; call(r4_119567, undefined, t292743, uint32_t(1)); }); (num(t292744) * num(get(V5_119526, NM(4), SITE(198324)))); }))); }), Value(Y_119568), Value(((1.0 + (7.0 * num(u_119566))) * z_119569)), Value(((0.4 + (2.0 * num(u_119566))) * z_119569)), Value(0.0), Value(0.0), G.TAU84_6442}; invoke(t292741, NM(324), SITE(198325), t292742, uint32_t(7)); }); });
(void)({ const Value t292746 = x_119528; invoke(t292746, NM(291), SITE(198326), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t292747 = 1.0; set(x_119528, NM(30), Value(t292747), SITE(198327)); t292747; });
return undefined;
}
// text 186633
Value w22436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119922 = c[0]; Value s2_119923 = c[1]; Value a2_119924 = c[2]; Value b_119925 = c[3]; Value size2_119926 = c[4]; Value w_119927 = c[5]; Value col_119928 = c[6]; Value t293487 = c[7]; if (t293487.undef()) t293487 = Value(600.0); Value bold_119929 = t293487; 
Value x_119930 = get(p_119922, NM(7), SITE(198847));
(void)({ const Value t293488 = glue({bold_119929, TX(12066)}); set(x_119930, NM(26), t293488, SITE(198848)); t293488; });
double wide4_119931 = ((num(get(({ const Value t293489 = x_119930; ({ const Value t293490[] = {s2_119923}; invoke(t293489, NM(28), SITE(198849), t293490, uint32_t(1)); }); }), NM(29), SITE(198850))) / 20.0) * num(size2_119926));
(void)({ const Value t293491 = p_119922; ({ const Value t293492[] = {s2_119923, a2_119924, b_119925, (less(Value(wide4_119931), w_119927, 1) ? Value(((num(size2_119926) * num(w_119927)) / wide4_119931)) : size2_119926), col_119928, TX(11), bold_119929}; invoke(t293491, NM(174), SITE(198851), t293492, uint32_t(7)); }); });
return undefined;
}
// cash 187772
Value w22595(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120566 = c[0]; 
return made(SHAPE(3090), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6543, listed({listed({Value(0.6), TX(4720), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4720), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1139), Value((-2.0)), Value(0.4)})}), Value(function(w22596, "back", 3, {}, 2)), Value(function(w22597, "live", 2, {q2_120566}, 2))});
}
// oil 188016
Value w22635(const Call& c) { (void)c;     Value q2_120676 = c[0]; 
return made(SHAPE(3081), {Value(10.2), Value(8.6), listed({TX(3334), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4681), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1438), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4823), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4703), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22636, "live", 2, {q2_120676}, 2))});
}
// function 188217
Value w22671(const Call& c) { (void)c;     Value p2_120759 = c[0]; 
return ({ const Value t295643 = p2_120759; ({ const Value t295644[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17984), Value(0.06)}; invoke(t295643, NM(117), SITE(199974), t295644, uint32_t(3)); }); });
}
// function 188230
Value w22675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120766 = c[0]; 
(void)({ const Value t295683 = p2_120766; ({ const Value t295684[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t295683, NM(239), SITE(199984), t295684, uint32_t(3)); }); });
for (Walk t295685(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t295685.next();) { const Value t295686 = listOf(t295685.now()); Value a2_120767 = element(t295686, 0.0); Value b_120768 = element(t295686, 1.0);
(void)({ const Value t295687 = p2_120766; ({ const Value t295688[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_120767, b_120768})}), TX(1840), Value(0.03)}; invoke(t295687, NM(570), SITE(199985), t295688, uint32_t(3)); }); });
}
(void)({ const Value t295689 = p2_120766; ({ const Value t295690[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4784), G.INK21_6516, Value(0.02)}; invoke(t295689, NM(61), SITE(199986), t295690, uint32_t(7)); }); });
(void)({ const Value t295691 = p2_120766; ({ const Value t295692[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1839)}; invoke(t295691, NM(171), SITE(199987), t295692, uint32_t(4)); }); });
(void)({ const Value t295693 = p2_120766; ({ const Value t295694[] = {Value(0.12), Value(1.58), Value(0.11), TX(1839)}; invoke(t295693, NM(171), SITE(199988), t295694, uint32_t(4)); }); });
(void)({ const Value t295695 = p2_120766; ({ const Value t295696[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1900), Value(0.0)}; invoke(t295695, NM(171), SITE(199989), t295696, uint32_t(5)); }); });
(void)({ const Value t295697 = p2_120766; ({ const Value t295698[] = {Value(0.12), Value(1.58), Value(0.03), TX(1900), Value(0.0)}; invoke(t295697, NM(171), SITE(199990), t295698, uint32_t(5)); }); });
(void)({ const Value t295699 = p2_120766; ({ const Value t295700[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5928)}; invoke(t295699, NM(61), SITE(199991), t295700, uint32_t(5)); }); });
(void)({ const Value t295701 = p2_120766; ({ const Value t295702[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5535)}; invoke(t295701, NM(61), SITE(199992), t295702, uint32_t(5)); }); });
return undefined;
}
// back 188511
Value w22718(const Call& c) { Globals& G = *now_; (void)c;     Value p_120883 = c[0]; 
(void)({ const Value t296050[] = {p_120883, Value(1.5), Value(0.42)}; call(G.board9_6548, undefined, t296050, uint32_t(3)); });
(void)({ const Value t296051 = p_120883; ({ const Value t296052[] = {Value(0.115), Value(0.3), Value(function(w22719, "", 1, {}, 2))}; invoke(t296051, NM(664), SITE(200112), t296052, uint32_t(3)); }); });
return undefined;
}
// stars 188986
Value w22762(const Call& c) { Globals& G = *now_; (void)c;     Value p_121049 = c[0]; Value w_121050 = c[1]; Value h4_121051 = c[2]; Value y_121052 = c[3]; Value t296365 = c[4]; if (t296365.undef()) t296365 = Value(40.0); Value n3_121053 = t296365; 
{ double i_121054 = 0.0;
for (; less(Value(i_121054), n3_121053, 0); (i_121054 = (i_121054 + 1.0))) {
(void)({ const Value t296367 = p_121049; ({ const Value t296368[] = {Value((num(({ const Value t296369[] = {Value(7.0), Value(i_121054)}; call(G.hash_268, undefined, t296369, uint32_t(2)); })) * num(w_121050))), ({ const Value t296370[] = {y_121052, h4_121051, ({ const Value t296371[] = {Value(8.0), Value(i_121054)}; call(G.hash_268, undefined, t296371, uint32_t(2)); })}; call(G.mix38_6573, undefined, t296370, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(18102), Value((0.3 + (0.5 * num(({ const Value t296372[] = {Value(9.0), Value(i_121054)}; call(G.hash_268, undefined, t296372, uint32_t(2)); }))))), TX(22)}), Value(0.0)}; invoke(t296367, NM(61), SITE(200340), t296368, uint32_t(6)); }); });
} }
return undefined;
}
// over 189578
Value w22870(const Call& c) { (void)c;     Value p_121378 = c[0]; 
return ({ const Value t297267 = p_121378; ({ const Value t297268[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t297267, NM(524), SITE(200766), t297268, uint32_t(5)); }); });
}
// function 190404
Value w23016(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121767 = c[0]; 
(void)({ const Value t298361 = p2_121767; ({ const Value t298362[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(18446), G.INK22_6571, Value(0.002), Value(0.0015)}; invoke(t298361, NM(61), SITE(201245), t298362, uint32_t(8)); }); });
(void)({ const Value t298363 = p2_121767; ({ const Value t298364[] = {TX(18447), Value(0.0), Value(0.092), Value(0.02), TX(4131)}; invoke(t298363, NM(174), SITE(201246), t298364, uint32_t(5)); }); });
(void)({ const Value t298365 = p2_121767; ({ const Value t298366[] = {TX(4460), Value(0.0), Value(0.068), Value(0.014), TX(17725)}; invoke(t298365, NM(174), SITE(201247), t298366, uint32_t(5)); }); });
(void)({ const Value t298367 = p2_121767; ({ const Value t298368[] = {TX(18252), Value(0.0), Value(0.015), Value(0.056), TX(5696)}; invoke(t298367, NM(174), SITE(201248), t298368, uint32_t(5)); }); });
(void)({ const Value t298369 = p2_121767; ({ const Value t298370[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298369, NM(117), SITE(201249), t298370, uint32_t(3)); }); });
(void)({ const Value t298371 = p2_121767; ({ const Value t298372[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1840), Value(0.0012)}; invoke(t298371, NM(117), SITE(201250), t298372, uint32_t(3)); }); });
(void)({ const Value t298373 = p2_121767; ({ const Value t298374[] = {TX(18448), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298373, NM(174), SITE(201251), t298374, uint32_t(7)); }); });
(void)({ const Value t298375 = p2_121767; ({ const Value t298376[] = {TX(18448), Value(0.07), Value((-0.054)), Value(0.011), TX(1840), TX(11), Value(500.0)}; invoke(t298375, NM(174), SITE(201252), t298376, uint32_t(7)); }); });
(void)({ const Value t298377[] = {p2_121767, TX(18449), Value((-0.122)), Value((-0.03)), Value(0.022), TX(18188), Value(0.05)}; call(G.hand5_6615, undefined, t298377, uint32_t(7)); });
(void)({ const Value t298378[] = {p2_121767, TX(18207), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17725)}; call(G.hand5_6615, undefined, t298378, uint32_t(6)); });
return undefined;
}
// function 190617
Value w23058(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121913 = c[0]; 
(void)({ const Value t298746 = p2_121913; ({ const Value t298747[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18504), G.INK22_6571, Value(0.0), Value(0.003)}; invoke(t298746, NM(61), SITE(201413), t298747, uint32_t(8)); }); });
(void)({ const Value t298748 = p2_121913; ({ const Value t298749[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18508), Value(0.0)}; invoke(t298748, NM(549), SITE(201414), t298749, uint32_t(6)); }); });
return undefined;
}
// back 191722
Value w23267(const Call& c) { Globals& G = *now_; (void)c;     Value p_122573 = c[0]; Value w_122574 = c[1]; Value h4_122575 = c[2]; Value o_122576 = c[3]; 
for (Walk t300500(listed({listed({Value((num(w_122574) * 0.2)), Value(2.9), Value(2.2)}), listed({Value((num(w_122574) * 0.55)), Value(3.3), Value(2.5)}), listed({Value((num(w_122574) * 0.88)), Value(2.7), Value(2.1)})})); t300500.next();) { const Value t300501 = listOf(t300500.now()); Value a2_122577 = element(t300501, 0.0); Value t_122578 = element(t300501, 1.0); Value r4_122579 = element(t300501, 2.0);
{
(void)({ const Value t300502 = p_122573; ({ const Value t300503[] = {listed({listed({Value((num(a2_122577) - num(r4_122579))), Value(0.6)}), listed({Value((num(a2_122577) - (num(r4_122579) * 0.42))), Value((num(t_122578) * 0.62))}), listed({Value((num(a2_122577) - (num(r4_122579) * 0.2))), Value((num(t_122578) * 0.7))}), listed({a2_122577, t_122578}), listed({add(a2_122577, Value((num(r4_122579) * 0.24))), Value((num(t_122578) * 0.66))}), listed({add(a2_122577, Value((num(r4_122579) * 0.5))), Value((num(t_122578) * 0.55))}), listed({add(a2_122577, r4_122579), Value(0.6)})}), TX(18745), Value(0.0)}; invoke(t300502, NM(124), SITE(202777), t300503, uint32_t(3)); }); });
(void)({ const Value t300504 = p_122573; ({ const Value t300505[] = {listed({listed({a2_122577, t_122578}), listed({add(a2_122577, Value((num(r4_122579) * 0.24))), Value((num(t_122578) * 0.66))}), listed({add(a2_122577, Value((num(r4_122579) * 0.5))), Value((num(t_122578) * 0.55))}), listed({add(a2_122577, r4_122579), Value(0.6)}), listed({add(a2_122577, Value((0.1 * num(r4_122579)))), Value(0.6)})}), TX(18746), Value(0.0)}; invoke(t300504, NM(124), SITE(202778), t300505, uint32_t(3)); }); });
(void)({ const Value t300506 = p_122573; ({ const Value t300507[] = {listed({listed({Value((num(a2_122577) - (num(r4_122579) * 0.2))), Value((num(t_122578) * 0.7))}), listed({a2_122577, t_122578}), listed({add(a2_122577, Value((num(r4_122579) * 0.24))), Value((num(t_122578) * 0.66))}), listed({add(a2_122577, Value((num(r4_122579) * 0.1))), Value((num(t_122578) * 0.72))}), listed({add(a2_122577, Value(0.02)), Value((num(t_122578) * 0.66))}), listed({Value((num(a2_122577) - (num(r4_122579) * 0.1))), Value((num(t_122578) * 0.76))})}), TX(6036), Value(0.0)}; invoke(t300506, NM(124), SITE(202779), t300507, uint32_t(3)); }); });
}
}
(void)({ const Value t300508[] = {p_122573, w_122574, Value(0.5), Value(0.7), (equal(get(o_122576, NM(1460), SITE(202780)), Value(3.0)) ? TX(18747) : TX(18748)), Value(14.0), Value(9.0)}; call(G.ridge8_6684, undefined, t300508, uint32_t(7)); });
{ double i_122580 = 0.0;
for (; (i_122580 < 9.0); (i_122580 = (i_122580 + 1.0))) {
(void)({ const Value t300510[] = {p_122573, Value(({ double t300511 = (num(w_122574) * 0.46); (t300511 + (i_122580 * 0.52)); })), Value(0.52), Value((0.62 + (0.35 * num(({ const Value t300512[] = {Value(15.0), Value(i_122580)}; call(G.hash_268, undefined, t300512, uint32_t(2)); }))))), TX(18749)}; call(G.spruce_6688, undefined, t300510, uint32_t(5)); });
} }
(void)({ const Value t300513[] = {p_122573, Value(1.5), Value(0.5), Value(1.05), made(SHAPE(3226), {TX(18750)})}; call(G.steeple_6691, undefined, t300513, uint32_t(5)); });
(void)({ const Value t300514 = p_122573; ({ const Value t300515[] = {Value(1.66), Value(0.5), Value(0.9), Value(0.5), TX(16968), TX(18732), Value(0.01)}; invoke(t300514, NM(61), SITE(202781), t300515, uint32_t(7)); }); });
(void)({ const Value t300516 = p_122573; ({ const Value t300517[] = {listed({listed({Value(1.62), Value(1.0)}), listed({Value(2.64), Value(1.0)}), listed({Value(2.5), Value(1.32)}), listed({Value(1.7), Value(1.32)})}), TX(18750), TX(18734), Value(0.01)}; invoke(t300516, NM(124), SITE(202782), t300517, uint32_t(4)); }); });
return undefined;
}
// back 191738
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value p_122585 = c[0]; Value w_122586 = c[1]; Value h4_122587 = c[2]; Value o_122588 = c[3]; 
(void)({ const Value t300525[] = {p_122585, w_122586, Value(0.9), Value(1.0), TX(18751), Value(21.0), Value(5.0), Value(1.0)}; call(G.ridge8_6684, undefined, t300525, uint32_t(8)); });
(void)({ const Value t300526[] = {p_122585, w_122586, Value(0.6), Value(0.95), TX(18752), Value(22.0), Value(4.0), Value(1.0)}; call(G.ridge8_6684, undefined, t300526, uint32_t(8)); });
(void)({ const Value t300527 = p_122585; ({ const Value t300528[] = {Value((-0.1)), Value(0.4), add(w_122586, Value(0.2)), Value(0.5), TX(18753), Value(0.0)}; invoke(t300527, NM(61), SITE(202787), t300528, uint32_t(6)); }); });
{ double i_122589 = 0.0;
for (; (i_122589 < 22.0); (i_122589 = (i_122589 + 1.0))) {
(void)({ const Value t300530 = p_122585; ({ const Value t300531[] = {Value((num(({ const Value t300532[] = {Value(23.0), Value(i_122589)}; call(G.hash_268, undefined, t300532, uint32_t(2)); })) * num(w_122586))), Value((0.46 + (0.34 * num(({ const Value t300533[] = {Value(24.0), Value(i_122589)}; call(G.hash_268, undefined, t300533, uint32_t(2)); }))))), Value(0.09), Value(0.05), (truthy(Jmod(i_122589, 3.0)) ? TX(18754) : TX(18755)), Value(0.0)}; invoke(t300530, NM(549), SITE(202788), t300531, uint32_t(6)); }); });
} }
{ double i_122590 = 0.0;
for (; (i_122590 < 4.0); (i_122590 = (i_122590 + 1.0))) {
{
double a2_122591 = (num(w_122586) * (0.34 + (i_122590 * 0.2))); double s2_122592 = (1.0 - (i_122590 * 0.16));
(void)({ const Value t300535 = p_122585; ({ const Value t300536[] = {Value(a2_122591), Value(0.6), Value((0.05 * s2_122592)), Value((1.5 * s2_122592)), TX(16864), Value(0.0)}; invoke(t300535, NM(61), SITE(202789), t300536, uint32_t(6)); }); });
(void)({ const Value t300537 = p_122585; ({ const Value t300538[] = {Value((a2_122591 - (0.2 * s2_122592))), Value((0.6 + (1.28 * s2_122592))), Value((0.45 * s2_122592)), Value((0.05 * s2_122592)), TX(16864), Value(0.0)}; invoke(t300537, NM(61), SITE(202790), t300538, uint32_t(6)); }); });
}
} }
(void)({ const Value t300539 = p_122585; ({ const Value t300540[] = {Value(0.35), Value(0.45), Value(1.7), Value(0.95), TX(18730), TX(18756), Value(0.012)}; invoke(t300539, NM(61), SITE(202791), t300540, uint32_t(7)); }); });
(void)({ const Value t300541 = p_122585; ({ const Value t300542[] = {Value(0.25), Value(1.4), Value(1.9), Value(0.12), TX(17827), TX(18757), Value(0.012)}; invoke(t300541, NM(61), SITE(202792), t300542, uint32_t(7)); }); });
(void)({ const Value t300543 = p_122585; ({ const Value t300544[] = {Value(0.55), Value(0.72), Value(0.5), Value(0.38), TX(18114), TX(18756), Value(0.01)}; invoke(t300543, NM(61), SITE(202793), t300544, uint32_t(7)); }); });
(void)({ const Value t300545 = p_122585; ({ const Value t300546[] = {Value(1.35), Value(0.45), Value(0.4), Value(0.75), TX(1873), TX(18756), Value(0.01)}; invoke(t300545, NM(61), SITE(202794), t300546, uint32_t(7)); }); });
(void)({ const Value t300547 = p_122585; ({ const Value t300548[] = {Value(0.72), Value(1.52), Value(1.0), Value(0.3), TX(18116), TX(18757), Value(0.012)}; invoke(t300547, NM(61), SITE(202795), t300548, uint32_t(7)); }); });
(void)({ const Value t300549 = p_122585; ({ const Value t300550[] = {TX(18758), Value(1.22), Value(1.6), Value(0.18), TX(4446)}; invoke(t300549, NM(174), SITE(202796), t300550, uint32_t(5)); }); });
(void)({ const Value t300551 = p_122585; ({ const Value t300552[] = {Value(2.5), Value(0.45), Value(0.3), Value(0.8), TX(18759), TX(18760), Value(0.012)}; invoke(t300551, NM(61), SITE(202797), t300552, uint32_t(7)); }); });
(void)({ const Value t300553 = p_122585; ({ const Value t300554[] = {Value(2.55), Value(0.95), Value(0.2), Value(0.2), TX(17608), Value(0.0)}; invoke(t300553, NM(61), SITE(202798), t300554, uint32_t(6)); }); });
(void)({ const Value t300555 = p_122585; ({ const Value t300556[] = {Value(2.65), Value(1.38), Value(0.12), TX(17822), TX(18760), Value(0.012)}; invoke(t300555, NM(171), SITE(202799), t300556, uint32_t(6)); }); });
return undefined;
}
// live 192001
Value w23322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122762 = c.fn->held_()[0]; const Value W9_122763 = c.fn->held_()[1]; const Value e_122765 = c.fn->held_()[2]; const double c2_122764 = num(c.fn->held_()[3]);  Value p_122767 = c[0]; Value t_122768 = c[1]; 
if (truthy(get(({ Value t300909 = G.LAND3_6692; element(t300909, get(q2_122762, NM(104), SITE(202938))); }), NM(244), SITE(202939)))) {
(void)({ const Value t300910[] = {p_122767, W9_122763, t_122768, Value(1.0)}; call(G.sitters_6701, undefined, t300910, uint32_t(4)); });
} else {
for (Walk t300911(({ Arr* t300913 = array(3); t300913->push(listed({add(e_122765, Value(0.2)), Value(0.0)})); t300913->push(listed({add(e_122765, Value(3.25)), Value(3.0)})); spread(t300913, (truthy(get(q2_122762, NM(425), SITE(202940))) ? Value(array()) : listed({listed({Value((num(W9_122763) - 0.4)), Value(4.0)})}))); Value{t300913}; })); t300911.next();) { const Value t300912 = listOf(t300911.now()); Value a2_122769 = element(t300912, 0.0); Value n3_122770 = element(t300912, 1.0);
(void)({ const Value t300914[] = {p_122767, a2_122769, n3_122770, made(SHAPE(3230), {t_122768, (truthy(Jmod(num(n3_122770), 2.0)) ? TX(1236) : TX(1428)), Value((less(a2_122769, add(e_122765, Value(1.0)), 1) ? (-1.0) : 1.0)), Value(0.0)}), Value((G.FAR16_6660 - 0.04))}; call(G.folk3_6680, undefined, t300914, uint32_t(5)); });
}
}
(void)({ const Value t300915 = p_122767; ({ const Value t300916[] = {add(e_122765, Value(1.1)), Value(0.0), Value(function(w23323, "", 1, {}, 2))}; invoke(t300915, NM(664), SITE(202941), t300916, uint32_t(3)); }); });
(void)({ const Value t300917[] = {p_122767, q2_122762, Value(c2_122764), t_122768}; call(G.mine5_6704, undefined, t300917, uint32_t(4)); });
(void)({ const Value t300918[] = {p_122767, t_122768, Value((num(e_122765) - 0.35)), Value(0.55), Value(2.0)}; call(G.steam3_6534, undefined, t300918, uint32_t(5)); });
(void)({ const Value t300919[] = {p_122767, add(e_122765, Value(0.55)), TX(3153), made(SHAPE(1200), {t_122768, (less(t_122768, Value(2.2), 0) ? TX(1236) : (less(t_122768, Value(3.6), 0) ? TX(1564) : TX(1236)))})}; call(G.man2_6526, undefined, t300919, uint32_t(4)); });
(void)({ const Value t300920[] = {p_122767, add(e_122765, Value(2.55)), q2_122762, made(SHAPE(3089), {t_122768, Value((-1.0)), (less(t_122768, Value(2.2), 0) ? TX(1428) : (less(t_122768, Value(3.6), 0) ? TX(1375) : TX(1428)))})}; call(G.host3_6703, undefined, t300920, uint32_t(4)); });
(void)({ const Value t300921[] = {p_122767, get(q2_122762, NM(104), SITE(202942)), add(e_122765, Value(1.6)), Value(0.74), Value(1.25)}; call(G.shownCup_6694, undefined, t300921, uint32_t(5)); });
if (truthy(get(q2_122762, NM(425), SITE(202943)))) {
(void)({ const Value t300922[] = {p_122767, Value((num(W9_122763) - 0.55)), get(q2_122762, NM(425), SITE(202944)), made(SHAPE(3089), {t_122768, Value((-1.0)), TX(1396)})}; call(G.man2_6526, undefined, t300922, uint32_t(4)); });
}
return undefined;
}
// function 192382
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     const Value t301336 = listOf(c[0]); Value n3_122939 = element(t301336, 0.0); Value v_122940 = element(t301336, 1.0); 
return glue({TX(18870), ({ const Value t301337[] = {v_122940}; call(G.low8_6723, undefined, t301337, uint32_t(1)); }), TX(5095), n3_122939, TX(18871), Value(Jmax(3.0, Jround(num(v_122940)))), TX(18872)});
}
// reveal 192874
Value w23486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123107 = c[0]; 
Value b_123108 = ({ const Value t302185 = ({ Arr* t302182 = array(1); spread(t302182, ({ const Value t302183 = get(self, NM(605), SITE(204129)); ({ const Value t302184[] = {TX(18948)}; invoke(t302183, NM(2578), SITE(204130), t302184, uint32_t(1)); }); })); Value{t302182}; }); ({ const Value t302186[] = {Value(function(w23487, "", 1, {id_123107}, 2))}; invoke(t302185, NM(208), SITE(204131), t302186, uint32_t(1)); }); }); Value p_123109 = ({ const Value t302187 = get(self, NM(605), SITE(204132)); ({ const Value t302188[] = {TX(18892)}; invoke(t302187, NM(2574), SITE(204133), t302188, uint32_t(1)); }); });
if ((!truthy(b_123108) || !truthy(p_123109))) {
return undefined;
}
Value a2_123110 = ({ const Value t302189 = b_123108; invoke(t302189, NM(11), SITE(204134), nullptr, uint32_t(0)); }); Value e_123111 = ({ const Value t302191 = ({ const Value t302190 = get(b_123108, NM(4469), SITE(204135)); truthy(t302190) ? t302190 : b_123108; }); invoke(t302191, NM(11), SITE(204136), nullptr, uint32_t(0)); }); Value q2_123112 = ({ const Value t302192 = p_123109; invoke(t302192, NM(11), SITE(204137), nullptr, uint32_t(0)); }); double by3_123113 = ({ double t302195 = (({ Value t302193 = get(e_123111, NM(2080), SITE(204138)); (num(t302193) - num(get(q2_123112, NM(2080), SITE(204139)))); }) + 12.0); Jmin(t302195, (({ Value t302194 = get(a2_123110, NM(13), SITE(204140)); (num(t302194) - num(get(q2_123112, NM(13), SITE(204141)))); }) - 8.0)); });
if ((by3_123113 > 0.0)) {
(void)({ const Value t302196 = p_123109; ({ const Value t302197[] = {made(SHAPE(3256), {Value(by3_123113), (truthy(({ Value t302199; t302199 = ({ const Value t302200 = get(self, NM(3849), SITE(204142)); const Value t302201 = get(t302200, NM(2572), SITE(204143)); if (t302201.none()) goto L302198; call(t302201, t302200, nullptr, uint32_t(0)); }); L302198: t302199; })) ? TX(14240) : TX(307))})}; invoke(t302196, NM(4470), SITE(204144), t302197, uint32_t(1)); }); });
}
return undefined;
}
// function 193033
Value w23561(const Call& c) { (void)c;     Value l_123290 = c[0]; 
return Value(equal(get(l_123290, NM(1221), SITE(204706)), TX(3354)));
}
// season 193041
Value w23568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123303 = c[0]; 
Value g_123304 = element(get(v_123303, NM(2170), SITE(204737)), 0.0); Value main_123305 = ({ const Value t302779 = get(g_123304, NM(2167), SITE(204738)); ({ const Value t302780[] = {Value(function(w23569, "", 1, {}, 2))}; invoke(t302779, NM(208), SITE(204739), t302780, uint32_t(1)); }); });
return made(SHAPE(3221), {get(v_123303, NM(107), SITE(204740)), TX(19099), glue({({ const Value t302781 = self; invoke(t302781, NM(621), SITE(204741), nullptr, uint32_t(0)); }), TX(18976), ({ const Value t302782[] = {get(v_123303, NM(39), SITE(204742))}; call(G.h3_6718, undefined, t302782, uint32_t(1)); }), TX(19078), ({ const Value t302783 = self; ({ const Value t302784[] = {g_123304, ({ const Value t302785 = get(g_123304, NM(2167), SITE(204743)); ({ const Value t302786[] = {Value(function(w23570, "", 1, {main_123305}, 2))}; invoke(t302785, NM(70), SITE(204744), t302786, uint32_t(1)); }); })}; invoke(t302783, NM(476), SITE(204745), t302784, uint32_t(2)); }); }), TX(19088), ({ const Value t302789 = ({ const Value t302787 = get(v_123303, NM(1997), SITE(204746)); ({ const Value t302788[] = {Value(function(w23571, "", 1, {}, 2))}; invoke(t302787, NM(16), SITE(204747), t302788, uint32_t(1)); }); }); ({ const Value t302790[] = {TX(2)}; invoke(t302789, NM(17), SITE(204748), t302790, uint32_t(1)); }); }), TX(2859)}), (truthy(main_123305) ? ({ const Value t302791 = self; ({ const Value t302792[] = {main_123305, get(main_123305, NM(742), SITE(204749))}; invoke(t302791, NM(2175), SITE(204750), t302792, uint32_t(2)); }); }) : TX(2))});
}
// curveOf 193321
Value w23636(const Call& c) { Globals& G = *now_; (void)c;     Value i_123426 = c[0]; 
Value t_123427 = ({ const Value t303234[] = {i_123426}; call(G.tuneOf_6767, undefined, t303234, uint32_t(1)); }); Value k_123428 = glue({get(t_123427, NM(2054), SITE(205157)), TX(254), get(t_123427, NM(2006), SITE(205158))});
Value s2_123429 = ({ const Value t303235 = G.store4_5144; ({ const Value t303236[] = {add(TX(14141), i_123426), null}; invoke(t303235, NM(75), SITE(205159), t303236, uint32_t(2)); }); });
return (truthy(({ const Value t303237 = s2_123429; !truthy(t303237) ? t303237 : Value(equal(get(s2_123429, NM(221), SITE(205161)), k_123428)); })) ? get(s2_123429, NM(2050), SITE(205160)) : null);
}
// function 193651
Value w23668(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_123459 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_123460 = c[0]; Value i_123461 = c[1]; 
if ((Jmod(num(i_123461), 2.0) == 0.0)) {
(void)({ const Value t303367 = G.rum_7147; ({ const Value t303368[] = {Value(Jmax(50.0, num(q2_123460))), Value(0.75), Value(0.6), at19_123459->v}; invoke(t303367, NM(1070), SITE(205312), t303368, uint32_t(4)); }); });
}
(void)(at19_123459->v = add(at19_123459->v, q2_123460));
return undefined;
}
// boxNow 194275
Value w23711(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6759, NM(1221), SITE(205811)), TX(52)) ? ({ const Value t303909 = get(G.S43_6759, NM(2571), SITE(205806)); truthy(t303909) ? t303909 : Value(Jmax(1.0, num(get(get(G.S43_6759, NM(2536), SITE(205807)), NM(476), SITE(205808))))); }) : get(get(G.S43_6759, NM(2536), SITE(205809)), NM(476), SITE(205810)));
}
// function 195176
Value w23864(const Call& c) { (void)c;   const Value on14_123701 = c.fn->held_()[0];  Value q2_123702 = c[0]; 
return ({ const Value t304619 = ({ const Value t304615 = global(NM(122), SITE(206455)); ({ const Value t304616[] = {q2_123702}; invoke(t304615, NM(785), SITE(206456), t304616, uint32_t(1)); }); }); !truthy(t304619) ? t304619 : ({ const Value t304617 = element(q2_123702, 1.0); ({ const Value t304618[] = {Value(function(w23865, "", 1, {on14_123701}, 2))}; invoke(t304617, NM(73), SITE(206457), t304618, uint32_t(1)); }); }); });
}
// key 195967
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305785 = ({ const Value t305784 = get(G.pad2_7148, NM(220), SITE(207448)); !truthy(t305784) ? t305784 : ({ const Value t305782 = G.pad2_7148; ({ const Value t305783[] = {get(get(G.pad2_7148, NM(16), SITE(207449)), NM(710), SITE(207450))}; invoke(t305782, NM(91), SITE(207451), t305783, uint32_t(1)); }); }); }); truthy(t305785) ? t305785 : TX(5328); });
}
// function 196607
Value w24198(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7063, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_6983)) {
{
(void)({ const Value t306374[] = {call(G.first3_7133, undefined, nullptr, uint32_t(0))}; call(G.point_7129, undefined, t306374, uint32_t(1)); });
(void)({ const Value t306375 = G.store4_5144; ({ const Value t306376[] = {TX(5252), add(({ const Value t306377 = G.store4_5144; ({ const Value t306378[] = {TX(5252), Value(0.0)}; invoke(t306377, NM(75), SITE(207914), t306378, uint32_t(2)); }); }), Value(1.0))}; invoke(t306375, NM(76), SITE(207915), t306376, uint32_t(2)); }); });
}
}
return undefined;
}
// lower 196920
Value w24215(const Call& c) { Globals& G = *now_; (void)c;     Value t_124113 = c[0]; Value am_124114 = c[1]; 
Value r4_124115 = (truthy(get(G.S43_6759, NM(1904), SITE(208032))) ? TX(19789) : TX(19790));
return (truthy(am_124114) ? (less(get(t_124113, NM(38), SITE(208033)), Value(0.0), 1) ? TX(19791) : r4_124115) : (truthy(({ const Value t306562 = call(G.pro_6844, undefined, nullptr, uint32_t(0)); !truthy(t306562) ? t306562 : Value(less(get(t_124113, NM(38), SITE(208036)), Value(0.0), 0)); })) ? TX(5159) : (truthy(({ const Value t306561 = G.downFoot_6931; !truthy(t306561) ? t306561 : Value(G.byDown_6849); })) ? TX(19792) : (truthy(({ const bool t306560 = equal(get(t_124113, NM(38), SITE(208035)), Value(1.0)); t306560 ? Value(t306560) : ({ const Value t306559[] = {t_124113}; call(G.noBack_6928, undefined, t306559, uint32_t(1)); }); })) ? TX(19791) : (less(get(t_124113, NM(38), SITE(208034)), Value(1.0), 0) ? r4_124115 : TX(19664))))));
}
// safely 197313
Value w24222(const Call& c) { Globals& G = *now_; (void)c;     Value f3_124132 = c[0]; 
{ try {
(void)call(f3_124132, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306610) { (void)t306610; Value e_124133 = t306610.v;
(void)({ const Value t306611 = G.report_247; ({ const Value t306612[] = {TX(19812), ({ const Value t306613 = get(e_124133, NM(1612), SITE(208119)); truthy(t306613) ? t306613 : e_124133; })}; invoke(t306611, NM(2817), SITE(208120), t306612, uint32_t(2)); }); });
if (!truthy(({ const Value t306614 = G.told4_7180; ({ const Value t306615[] = {get(e_124133, NM(2816), SITE(208121))}; invoke(t306614, NM(84), SITE(208122), t306615, uint32_t(1)); }); }))) {
{
(void)({ const Value t306616 = G.told4_7180; ({ const Value t306617[] = {get(e_124133, NM(2816), SITE(208123))}; invoke(t306616, NM(307), SITE(208124), t306617, uint32_t(1)); }); });
(void)({ const Value t306618 = global(NM(2497), SITE(208125)); ({ const Value t306619[] = {({ const Value t306620 = get(e_124133, NM(1612), SITE(208126)); truthy(t306620) ? t306620 : e_124133; })}; invoke(t306618, NM(2818), SITE(208127), t306619, uint32_t(1)); }); });
}
}
for (Walk t306621(listed({G.tour_7077, G.strip5_6751, G.stage_6752})); t306621.next();) { Value q2_124134 = t306621.now();
{ double i_124135 = 0.0;
for (; (i_124135 < 40.0); (i_124135 = (i_124135 + 1.0))) {
(void)({ Value t306624; t306624 = ({ const Value t306626 = ({ const Value t306625 = get(q2_124134, NM(103), SITE(208128)); if (t306625.none()) goto L306623; get(t306625, NM(7), SITE(208129)); }); if (t306626.none()) goto L306623; const Value t306627 = get(t306626, NM(40), SITE(208130)); if (t306627.none()) goto L306623; call(t306627, t306626, nullptr, uint32_t(0)); }); L306623: t306624; });
} }
}
} }
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)w29, "leafwork.js:49 function"},
{(const void*)w47, "roadshape.js:46 function"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)f208, "bones.js:85 headMesh"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)w265, "carart.js:1396 lineTo"},
{(const void*)w440, "shadows.js:40 function"},
{(const void*)f442, "shadows.js:40 half6"},
{(const void*)w472, "mould.js:41 fillRect"},
{(const void*)w483, "germanykit.js:10 area"},
{(const void*)f549, "germanyview.js:113 has10"},
{(const void*)f876, "roadcars.js:172 officer"},
{(const void*)w990, "figure.js:208 bucket"},
{(const void*)w1026, "figure.js:212 ticket"},
{(const void*)w1051, "figure.js:215 baby"},
{(const void*)w1186, "stationroom.js:81 function"},
{(const void*)w1203, "stationroom.js:106 function"},
{(const void*)f1212, "stationkinds.js:142 E2"},
{(const void*)f1218, "stationkinds.js:155 slabPosts"},
{(const void*)f1276, "restplace.js:36 restFront"},
{(const void*)w1463, "stationlocal.js:133 function"},
{(const void*)w1489, "stationlocal.js:149 function"},
{(const void*)w1594, "stationwild.js:41 function"},
{(const void*)w1596, "stationwild.js:42 function"},
{(const void*)f1670, "stationrest.js:14 back6"}, {(const void*)w1670, "stationrest.js:14 back6"},
{(const void*)w1678, "stationrest.js:45 function"},
{(const void*)g1680, "stationrest.js:47 function"}, {(const void*)w1680, "stationrest.js:47 function"},
{(const void*)g1762, "stationmoonrest.js:25 function"}, {(const void*)w1762, "stationmoonrest.js:25 function"},
{(const void*)w1909, "stationway.js:57 function"},
{(const void*)f1951, "roadposts.js:10 lit8"},
{(const void*)w2053, "shopwrecks.js:56 function"},
{(const void*)w2186, "roadpaint.js:79 function"},
{(const void*)f2245, "light.js:167 w"},
{(const void*)w2327, "roadview.js:429 forest"},
{(const void*)f2427, "roadview.js:608 h5"},
{(const void*)f2531, "roadview.js:827 dim15"},
{(const void*)f2677, "roadview.js:775 inTown2"},
{(const void*)f2705, "roadview.js:941 feet4"},
{(const void*)f2721, "roadview.js:966 no"},
{(const void*)f2771, "nevadaview.js:97 buttes"},
{(const void*)f2803, "nevadaview.js:147 googie"},
{(const void*)w2831, "nevadaland.js:46 function"},
{(const void*)f2838, "nevadaland.js:56 rounds"},
{(const void*)w2931, "nevadacity.js:127 function"},
{(const void*)f2943, "nevadacity.js:150 carpet"},
{(const void*)w2955, "nevadacity.js:160 function"},
{(const void*)f2956, "nevadacity.js:160 hid"}, {(const void*)w2956, "nevadacity.js:160 hid"},
{(const void*)f2975, "africahouses.js:31 l"},
{(const void*)f3026, "africaview.js:134 P15"},
{(const void*)w3066, "africamarket.js:68 function"},
{(const void*)w3112, "asiaview.js:172 function"},
{(const void*)f3143, "asiaview.js:429 at19"},
{(const void*)w3171, "asiaplaces.js:68 function"},
{(const void*)f3235, "africaplaces.js:96 cityblock"}, {(const void*)w3235, "africaplaces.js:96 cityblock"},
{(const void*)f3262, "floridaview.js:70 thicket2"},
{(const void*)w3415, "mooncity.js:28 function"},
{(const void*)f3536, "mooncity.js:177 isles"},
{(const void*)w3601, "mooncity.js:247 mixc"},
{(const void*)w3767, "japankit.js:160 function"},
{(const void*)w3774, "japankit.js:170 function"},
{(const void*)f3784, "japankit.js:184 r4"},
{(const void*)w3823, "japantokyo.js:105 function"},
{(const void*)w3886, "japantokyo.js:204 function"},
{(const void*)w3914, "japantokyo.js:237 function"},
{(const void*)f3932, "japantowns.js:35 r4"},
{(const void*)f3948, "japansights.js:42 plaza"}, {(const void*)w3948, "japansights.js:42 plaza"},
{(const void*)f3962, "japansights.js:64 school2"}, {(const void*)w3962, "japansights.js:64 school2"},
{(const void*)w4155, "earth.js:84 function"},
{(const void*)f4191, "earth.js:126 near15"},
{(const void*)f4203, "gorge.js:14 tone3"},
{(const void*)w4359, "gallery.js:17 function"},
{(const void*)f4384, "borewall.js:5 build5"},
{(const void*)f4430, "fans.js:32 X"},
{(const void*)f4468, "sites.js:323 plate6"},
{(const void*)f4474, "sites.js:335 oo"},
{(const void*)w4482, "sites.js:342 function"},
{(const void*)w4485, "sites.js:348 function"},
{(const void*)f4508, "mend.js:21 cut3"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4628, "form3.js:146 function"},
{(const void*)f4652, "form3.js:116 lit8"},
{(const void*)f4746, "houses.js:35 up6"},
{(const void*)f4862, "meet.js:82 quad2"},
{(const void*)f4985, "wetland.js:13 W9"},
{(const void*)f4999, "skin.js:10 find2"},
{(const void*)f5119, "solid.js:68 prof"},
{(const void*)w5156, "solid.js:81 function"},
{(const void*)f5200, "solid.js:116 leaf4"},
{(const void*)f5228, "solid.js:145 N36"}, {(const void*)w5228, "solid.js:145 N36"},
{(const void*)w5255, "solid.js:162 function"},
{(const void*)f5262, "out.js:76 at19"},
{(const void*)w5284, "moonview.js:28 function"},
{(const void*)w5303, "pits.js:12 function"},
{(const void*)f5350, "scene.js:112 stride2"}, {(const void*)w5350, "scene.js:112 stride2"},
{(const void*)w5367, "crash.js:131 function"},
{(const void*)w5373, "crash.js:137 function"},
{(const void*)f5417, "rival.js:12 D11"},
{(const void*)f5421, "rival.js:22 untilStop"},
{(const void*)f5472, "board.js:27 gap3"},
{(const void*)f5486, "board.js:66 W9"},
{(const void*)f5553, "builder.js:64 amends"},
{(const void*)f5569, "builder.js:107 page4"}, {(const void*)w5569, "builder.js:107 page4"},
{(const void*)w5578, "builder.js:119 function"},
{(const void*)f5603, "builder.js:17 chance"},
{(const void*)w5642, "builder.js:69 ok"},
{(const void*)f5702, "careerroad.js:18 u"},
{(const void*)w5733, "careerroad.js:56 function"},
{(const void*)w5924, "career.js:847 function"},
{(const void*)w5965, "career.js:929 function"},
{(const void*)f6000, "career.js:1069 giveCoupe"}, {(const void*)w6000, "career.js:1069 giveCoupe"},
{(const void*)w6042, "shoprudy.js:34 function"},
{(const void*)w6049, "shoprudy.js:37 function"},
{(const void*)f6085, "shopmarta.js:10 M7"},
{(const void*)w6199, "shopollie.js:132 function"},
{(const void*)w6465, "shopshed.js:263 function"},
{(const void*)w6547, "shopacts.js:23 function"},
{(const void*)w6549, "shopacts.js:23 function"},
{(const void*)f6603, "shopacts.js:94 bottle"},
{(const void*)f6660, "shopdeal.js:8 rust"},
{(const void*)w6678, "shopdeal.js:74 at"},
{(const void*)w6690, "shopdeal.js:97 at"},
{(const void*)f6720, "shopbig.js:29 cup2"}, {(const void*)w6720, "shopbig.js:29 cup2"},
{(const void*)w6787, "storyart.js:154 back"},
{(const void*)w7093, "draw.js:291 function"},
{(const void*)w7327, "dials2.js:438 function"},
{(const void*)w7386, "dials.js:88 bowl"},
{(const void*)w7528, "dials.js:381 X"},
{(const void*)w7561, "dials.js:414 live"},
{(const void*)w7576, "dials.js:427 cell"},
{(const void*)w7597, "dials.js:451 pos"},
{(const void*)w7777, "clocks.js:306 lone"},
{(const void*)w7834, "report.js:47 function"},
{(const void*)w7866, "noise.js:7 noise"},
{(const void*)w7871, "leafwork.js:10 round"},
{(const void*)w7916, "motion.js:96 open"},
{(const void*)w7986, "loads.js:17 bx"},
{(const void*)w8007, "loads.js:34 function"},
{(const void*)w8126, "traffic.js:138 over"},
{(const void*)w8154, "traffic.js:197 nose"},
{(const void*)w8174, "traffic.js:248 lid"},
{(const void*)w8222, "traffic.js:312 back"},
{(const void*)w8271, "traffic.js:416 nose"},
{(const void*)w8342, "traffic.js:532 tyre"},
{(const void*)w8444, "eight.js:3 n2"},
{(const void*)f8772, "young.js:597 w"},
{(const void*)w8861, "street.js:149 dash"},
{(const void*)w8903, "street.js:526 bonnet"},
{(const void*)w8960, "icons.js:431 dash"},
{(const void*)w9190, "hoods.js:100 draw"},
{(const void*)w9276, "street.js:29 door"},
{(const void*)w9309, "icons.js:16 door"},
{(const void*)w9375, "peoples.js:21 za"},
{(const void*)w9404, "townfolk.js:29 function"},
{(const void*)w9454, "townside.js:32 function"},
{(const void*)w9523, "shadows.js:10 function"},
{(const void*)w9527, "many.js:4 words"},
{(const void*)w9529, "many.js:26 function"},
{(const void*)w9616, "germanyview.js:89 r"},
{(const void*)w9624, "germanyview.js:99 function"},
{(const void*)f9824, "germanystation.js:100 board10"},
{(const void*)f9858, "alpsview.js:60 crest3"},
{(const void*)w9967, "germanysights.js:53 boxship"},
{(const void*)w10081, "germanyland.js:65 has"},
{(const void*)w10085, "germanyland.js:68 has"},
{(const void*)w10180, "germanylittles.js:65 cranes"},
{(const void*)w10207, "germanylittles.js:105 bonfire"},
{(const void*)w10234, "europe.js:62 species"},
{(const void*)w10254, "groves.js:16 rimmed"},
{(const void*)w10323, "roadcars.js:68 lorry"},
{(const void*)w10349, "roadhorn.js:16 rnd"},
{(const void*)w10378, "roadkit.js:9 kitAt"},
{(const void*)w10397, "roadfast.js:27 send"},
{(const void*)w10406, "roadfast.js:53 badge"},
{(const void*)w10415, "roadfast.js:66 plan"},
{(const void*)f10429, "roadfast.js:81 reach9"},
{(const void*)w10505, "roadroom.js:24 slip"},
{(const void*)w10573, "roadhand.js:111 late"},
{(const void*)f10605, "roadround.js:30 near15"},
{(const void*)w10652, "traffic.js:31 who"},
{(const void*)f10788, "roadage.js:90 lights4"},
{(const void*)w10806, "roadage.js:118 function"},
{(const void*)w10907, "figure.js:60 sitguitar"},
{(const void*)w10980, "figure.js:134 offer"},
{(const void*)w11025, "wildkin.js:137 monkey"},
{(const void*)w11135, "moonsuit.js:16 DRESS"},
{(const void*)f11204, "stationkinds.js:104 at19"},
{(const void*)w11280, "roadstop.js:185 rear"},
{(const void*)g11433, "stationplays.js:117 function"}, {(const void*)w11433, "stationplays.js:117 function"},
{(const void*)g11442, "stationplays.js:123 function"}, {(const void*)w11442, "stationplays.js:123 function"},
{(const void*)g11471, "stationlife.js:45 through"}, {(const void*)w11471, "stationlife.js:45 through"},
{(const void*)w11560, "stationlife.js:156 function"},
{(const void*)w11650, "stationlife.js:259 puddle"},
{(const void*)w11718, "roadsky.js:73 propeller"},
{(const void*)w11740, "roadherd.js:20 reach"},
{(const void*)w11825, "shopthings.js:1 spanner"},
{(const void*)w11858, "cloudpaint.js:107 tow"},
{(const void*)w11952, "weather.js:67 put"},
{(const void*)w12038, "wild.js:77 yard"},
{(const void*)w12118, "weatherview.js:89 function"},
{(const void*)w12278, "shopwrecks.js:67 function"},
{(const void*)w12287, "shopwrecks.js:78 function"},
{(const void*)w12334, "cropforms.js:11 orange"},
{(const void*)w12487, "roadview.js:145 cactus"},
{(const void*)w12505, "roadview.js:159 function"},
{(const void*)w12521, "alpssights.js:6 across"},
{(const void*)w12536, "alpssights.js:31 borgo"},
{(const void*)w12608, "alpsvillage.js:19 lift"},
{(const void*)w12634, "alpsvillage.js:79 behind2"},
{(const void*)f12649, "alpsland.js:14 hill2"},
{(const void*)w12660, "alpsland.js:25 strip2"},
{(const void*)w12727, "alpslittles.js:7 stall2"},
{(const void*)w12735, "alpslittles.js:23 boccia"},
{(const void*)f12750, "alpslittles.js:47 r4"},
{(const void*)w12783, "alps.js:23 rock"},
{(const void*)f12973, "nevadaview.js:350 mat5"},
{(const void*)w13000, "nevadaland.js:26 blob"},
{(const void*)w13035, "nevadaland.js:142 function"},
{(const void*)w13067, "nevadaregions.js:31 species"},
{(const void*)w13260, "nevadalittles.js:12 day7"},
{(const void*)w13266, "nevadalittles.js:19 lying2"},
{(const void*)w13270, "nevadalittles.js:21 table5"},
{(const void*)w13584, "africalittles.js:33 function"},
{(const void*)w13709, "africaview.js:38 pan"},
{(const void*)w13850, "africamarket.js:41 oranges"},
{(const void*)w14020, "asiaview.js:352 hammocks"},
{(const void*)w14032, "asiaview.js:370 buffaloking"},
{(const void*)w14063, "asiaview.js:458 function"},
{(const void*)w14136, "asiaplaces.js:197 teakhall"},
{(const void*)w14141, "asiaplaces.js:197 function"},
{(const void*)w14198, "africaplaces.js:17 ridge4"},
{(const void*)w14217, "africaplaces.js:124 beachhuts"},
{(const void*)w14270, "africaplaces.js:182 function"},
{(const void*)w14303, "africaplaces.js:225 griot"},
{(const void*)w14376, "africa.js:169 dry"},
{(const void*)w14434, "asiabazaar.js:58 function"},
{(const void*)w14435, "asiabazaar.js:58 function"},
{(const void*)w14503, "asia.js:152 function"},
{(const void*)w14618, "floridaview.js:223 swimmer"},
{(const void*)w14739, "floridaplaces.js:151 function"},
{(const void*)w14853, "floridaplaces.js:264 birdwatchers"},
{(const void*)w14953, "florida.js:76 function"},
{(const void*)w14984, "moonlock.js:13 lock"},
{(const void*)w15078, "moontown.js:11 charHall"},
{(const void*)w15112, "moontown.js:57 slide"},
{(const void*)w15170, "moontown.js:135 function"},
{(const void*)w15202, "mooncity.js:85 css32"},
{(const void*)f15308, "moonsights.js:10 arc2"},
{(const void*)w15444, "dream.js:8 mare"},
{(const void*)w15720, "japanroad.js:13 posts"},
{(const void*)w15828, "japanlittles.js:130 deers"},
{(const void*)w15829, "japanlittles.js:131 deerpark"},
{(const void*)w15998, "stamps.js:39 function"},
{(const void*)w16028, "coarse.js:19 function"},
{(const void*)f16168, "rails.js:28 end2"},
{(const void*)w16179, "rails.js:51 function"},
{(const void*)w16319, "sites.js:145 function"},
{(const void*)f16433, "close.js:17 r4"},
{(const void*)w16448, "close.js:26 function"},
{(const void*)w16473, "moon.js:30 plain"},
{(const void*)w16549, "moon.js:110 lock"},
{(const void*)w16629, "moon.js:157 function"},
{(const void*)w16681, "moon.js:179 stale"},
{(const void*)w16767, "form3.js:106 function"},
{(const void*)w16790, "meet.js:1 board"},
{(const void*)w16893, "scene.js:34 data"},
{(const void*)w16925, "scene.js:78 stake"},
{(const void*)f16950, "scene.js:126 f3"},
{(const void*)w17096, "scene.js:278 function"},
{(const void*)w17179, "scene.js:372 function"},
{(const void*)w17185, "scene.js:376 function"},
{(const void*)w17210, "scene.js:419 function"},
{(const void*)w17258, "sky.js:38 tend"},
{(const void*)w17260, "sky.js:44 led"},
{(const void*)w17263, "sky.js:49 function"},
{(const void*)w17345, "out.js:17 function"},
{(const void*)f17407, "maker.js:18 air"}, {(const void*)w17407, "maker.js:18 air"},
{(const void*)w17451, "rules.js:43 stopsFor"},
{(const void*)w17458, "rules.js:51 function"},
{(const void*)w17468, "herd.js:12 draw"},
{(const void*)w17472, "herd.js:19 function"},
{(const void*)w17596, "others.js:48 function"},
{(const void*)w17623, "fall.js:35 ball"},
{(const void*)w17691, "view.js:62 function"},
{(const void*)w17747, "view.js:165 far_"},
{(const void*)w17773, "cab.js:9 upright3"},
{(const void*)w17879, "scene.js:15 clamp19"},
{(const void*)w18136, "ride.js:64 right"},
{(const void*)w18158, "strip.js:23 function"},
{(const void*)w18200, "order.js:3 function"},
{(const void*)w18201, "order.js:4 function"},
{(const void*)w18211, "order.js:15 row5"},
{(const void*)w18266, "garage.js:46 function"},
{(const void*)w18349, "link.js:64 row"},
{(const void*)w18383, "rivals.js:24 longer2"},
{(const void*)w18487, "evening.js:120 function"},
{(const void*)w18541, "crowd.js:227 function"},
{(const void*)w18787, "surroundlife.js:200 function"},
{(const void*)w18827, "surround.js:38 function"},
{(const void*)w18851, "surround.js:62 function"},
{(const void*)w18910, "surround.js:124 function"},
{(const void*)w18920, "surround.js:135 function"},
{(const void*)w19023, "surround.js:252 function"},
{(const void*)w19037, "surround.js:286 function"},
{(const void*)w19219, "announcer.js:62 function"},
{(const void*)w19271, "announcer.js:103 function"},
{(const void*)w19304, "stage.js:24 setCar"},
{(const void*)w19459, "venue.js:143 storeys"},
{(const void*)w19569, "roadaid.js:44 constructor"},
{(const void*)w19664, "tour.js:22 constructor"},
{(const void*)w19708, "tour.js:93 clad"},
{(const void*)w19799, "tour.js:303 function"},
{(const void*)w19850, "hello.js:34 function"},
{(const void*)w19858, "hello.js:41 function"},
{(const void*)w20091, "story.js:136 none"},
{(const void*)w20151, "story.js:252 tease"},
{(const void*)w20166, "story.js:275 only"},
{(const void*)w20205, "story.js:339 only"},
{(const void*)w20253, "story.js:419 lines"},
{(const void*)w20267, "story.js:437 log"},
{(const void*)w20295, "story.js:505 open8"},
{(const void*)w20353, "career.js:93 tyreName"},
{(const void*)w20387, "career.js:212 coatFor"},
{(const void*)w20467, "career.js:406 q4"},
{(const void*)w20499, "career.js:466 function"},
{(const void*)w20629, "career.js:578 unhorn"},
{(const void*)w20639, "career.js:590 loan"},
{(const void*)w20769, "career.js:968 way"},
{(const void*)w20804, "career.js:1008 function"},
{(const void*)w20866, "career.js:1037 function"},
{(const void*)w21196, "shopollie.js:43 function"},
{(const void*)w21235, "shopollie.js:107 function"},
{(const void*)w21335, "shophome.js:1 LOW"},
{(const void*)w21363, "shopdrive.js:1 lift"},
{(const void*)w21381, "shopdrive.js:27 function"},
{(const void*)w21395, "shopdrive.js:64 function"},
{(const void*)w21610, "shopshed.js:94 loader"},
{(const void*)w21660, "shopshed.js:161 function"},
{(const void*)w21816, "shoplife.js:47 function"},
{(const void*)w21941, "shop.js:33 function"},
{(const void*)w22035, "shopview.js:18 engineOf"},
{(const void*)w22039, "shopview.js:18 function"},
{(const void*)w22063, "shopview.js:40 function"},
{(const void*)w22090, "shopdeal.js:42 function"},
{(const void*)w22134, "shopbig.js:8 trophy"},
{(const void*)w22178, "shopfilm.js:43 car"},
{(const void*)w22183, "shopfilm.js:44 engine"},
{(const void*)w22219, "firstplaces.js:55 hens"},
{(const void*)w22260, "firstplaces.js:119 function"},
{(const void*)w22288, "firstplaces.js:163 function"},
{(const void*)w22306, "firstevening.js:42 still"},
{(const void*)w22334, "firstevening.js:94 prepare"},
{(const void*)w22344, "firstevening.js:126 outside"},
{(const void*)w22436, "tin.js:59 text"},
{(const void*)w22595, "weekcard.js:110 cash"},
{(const void*)w22635, "weekcard.js:134 oil"},
{(const void*)w22671, "weekcard.js:156 function"},
{(const void*)w22675, "weekcard.js:158 function"},
{(const void*)w22718, "weekcard.js:189 back"},
{(const void*)w22762, "storyart.js:24 stars"},
{(const void*)w22870, "storyart.js:105 over"},
{(const void*)w23016, "storyart.js:184 function"},
{(const void*)w23058, "storyart.js:197 function"},
{(const void*)w23267, "roadcards.js:33 back"},
{(const void*)w23270, "roadcards.js:35 back"},
{(const void*)w23322, "roadcards.js:77 live"},
{(const void*)w23395, "careerview.js:65 function"},
{(const void*)w23486, "careerview.js:173 reveal"},
{(const void*)w23561, "careerview.js:256 function"},
{(const void*)w23568, "careerview.js:263 season"},
{(const void*)w23636, "main.js:45 curveOf"},
{(const void*)w23668, "main.js:127 function"},
{(const void*)w23711, "main.js:259 boxNow"},
{(const void*)w23864, "main.js:397 function"},
{(const void*)w24045, "main.js:543 key"},
{(const void*)w24198, "main.js:640 function"},
{(const void*)w24215, "main.js:686 lower"},
{(const void*)w24222, "main.js:776 safely"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
