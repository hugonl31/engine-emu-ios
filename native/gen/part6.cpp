#include "game.hpp"
// arm3 19738
Value f190(double n3_9991, Value a2_9992, Value J4_9982, Value l_9985) { Globals& G = *now_; if (missing(a2_9992)) a2_9992 = element(get(J4_9982, NM(257), SITE(1253)), n3_9991); 
(void)({ const Value t2721 = l_9985; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_9991), Value(1.0), ({ const Value t2723[] = {a2_9992}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_9991), Value(1.0), ({ const Value t2724[] = {a2_9992}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// vent 20117
Value f221(Value c2_10178, Value q2_10179, Value A3_10180, Value sun_10181, bool fine2_10182) { 
const Value t2952 = listOf(get(q2_10179, NM(129), SITE(1392))); Value x02_10183 = element(t2952, 0.0); Value y02_10184 = element(t2952, 1.0); Value x12_10185 = element(t2952, 2.0); Value y12_10186 = element(t2952, 3.0); double w_10187 = (num(x12_10185) - num(x02_10183)); double h4_10188 = (num(y12_10186) - num(y02_10184)); double a2_10189 = ((num(({ const Value t2953 = get(q2_10179, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10190 = std::cos(a2_10189); double uy_10191 = std::sin(a2_10189); double r4_10192 = (((std::fabs(ux_10190) * w_10187) + (std::fabs(uy_10191) * h4_10188)) / 2.0); double X_10193 = (num(add(x02_10183, x12_10185)) / 2.0); double Y_10194 = (num(add(y02_10184, y12_10186)) / 2.0);
(void)({ const Value t2954 = c2_10178; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10180; set(c2_10178, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10179, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10201 = ({ const Value t2956 = c2_10178; ({ const Value t2957[] = {Value((X_10193 - (ux_10190 * r4_10192))), Value((Y_10194 - (uy_10191 * r4_10192))), Value((X_10193 + (ux_10190 * r4_10192))), Value((Y_10194 + (uy_10191 * r4_10192)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10201; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10201; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10201; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10179, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10201; set(c2_10178, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10178; ({ const Value t2966[] = {get(q2_10179, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10178; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10196 = (equal(get(q2_10179, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10178; ({ const Value t2969[] = {Value((X_10193 - (ux_10190 * r4_10192))), Value((Y_10194 - (uy_10191 * r4_10192))), Value((X_10193 + (ux_10190 * r4_10192))), Value((Y_10194 + (uy_10191 * r4_10192)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10178; ({ const Value t2971[] = {Value(0.0), y12_10186, Value(0.0), y02_10184}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10179, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10202 = get(q2_10179, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10196; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10182 ? 0.1 : 0.3) * num(m3_10202))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10196; ({ const Value t2975[] = {Value((num(get(q2_10179, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10182 ? 0.34 : 0.5) * num(m3_10202))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10196; ({ const Value t2977[] = {Value((num(get(q2_10179, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10202))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10196; ({ const Value t2979[] = {({ Value t2980 = get(q2_10179, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10179, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10202))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10196; ({ const Value t2982[] = {Value(1.0), f222(m3_10202)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10196; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10196; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10196; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10182 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10196; set(c2_10178, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10178; ({ const Value t2991[] = {get(q2_10179, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10182) {
{
(void)({ const Value t2992 = c2_10178; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10178; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10178; ({ const Value t2995[] = {get(q2_10179, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10198 = get(q2_10179, NM(174), SITE(1430));
if (equal(get(q2_10179, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10207 = 0.0;
for (; ({ double t2997 = n3_10207; less(Value(t2997), get(q2_10179, NM(126), SITE(1432)), 0); }); (n3_10207 = (n3_10207 + 1.0))) {
{
Value y_10208 = add(y02_10184, Value(({ double t2998 = (h4_10188 * (n3_10207 + 0.5)); (t2998 / num(get(q2_10179, NM(126), SITE(1433)))); }))); double z_10209 = Jmin(num(t_10198), ((h4_10188 / num(get(q2_10179, NM(126), SITE(1434)))) * 0.5)); Value b_10210 = ({ const Value t2999 = c2_10178; ({ const Value t3000[] = {Value(0.0), add(y_10208, Value((z_10209 / 2.0))), Value(0.0), Value((num(y_10208) - (z_10209 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10210; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10210; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10210; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10210; set(c2_10178, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10178; ({ const Value t3009[] = {Value((num(x02_10183) - 1.0)), Value((num(y_10208) - (z_10209 / 2.0))), Value((w_10187 + 2.0)), Value(z_10209)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10198)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10178, A3_10180, q2_10179); });
}
} else {
if (equal(get(q2_10179, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10198)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10178, A3_10180, q2_10179); });
(void)({ double t3012 = ((-num(t_10198)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10178, A3_10180, q2_10179); });
Value s2_10211 = ({ const Value t3013 = c2_10178; ({ const Value t3014[] = {Value((X_10193 - (ux_10190 * r4_10192))), Value((Y_10194 - (uy_10191 * r4_10192))), Value((X_10193 + (ux_10190 * r4_10192))), Value((Y_10194 + (uy_10191 * r4_10192)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10211; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10181, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10211; ({ const Value t3018[] = {Value((num(get(q2_10179, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10181, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10211; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10179, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10181, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10211; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10181, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10198) * 0.75), s2_10211, MISSING, c2_10178, A3_10180, q2_10179);
}
} else {
{
Value s2_10212 = ({ const Value t3023 = c2_10178; ({ const Value t3024[] = {Value(0.0), y12_10186, Value(0.0), y02_10184}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10212; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10212; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10198) * 0.8); f223(t3029, (num(t_10198) * 0.55), s2_10212, MISSING, c2_10178, A3_10180, q2_10179); });
(void)({ double t3030 = (num(t_10198) * 0.28); double t3031 = (num(t_10198) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10178, A3_10180, q2_10179); });
}
}
}
(void)({ const Value t3032 = c2_10178; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10178; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10178; ({ const Value t3035[] = {get(q2_10179, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10178, NM(303), t3036, SITE(1456)); t3036; });
Value e_10199 = ({ const Value t3037 = c2_10178; ({ const Value t3038[] = {Value(0.0), y12_10186, Value(0.0), y02_10184}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10199; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10199; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10199; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10181, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10199; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10181, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10199; set(c2_10178, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10198) * 0.5))); set(c2_10178, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10178; ({ const Value t3050[] = {get(q2_10179, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10178; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10178; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// poly2 37312
Value f369(Value kind3_11220, Value near15_11217, double s2_11216, Value far8_11218) { 
Value a2_11221 = ({ const Value t5769 = ({ const Value t5767 = near15_11217; ({ const Value t5768[] = {kind3_11220}; invoke(t5767, NM(452), SITE(3476), t5768, uint32_t(1)); }); }); ({ const Value t5770[] = {Value(function(w370, "", 1, {Value(s2_11216)}, 2))}; invoke(t5769, NM(16), SITE(3477), t5770, uint32_t(1)); }); }); Value b_11222 = (truthy(far8_11218) ? ({ const Value t5773 = ({ const Value t5771 = far8_11218; ({ const Value t5772[] = {kind3_11220}; invoke(t5771, NM(452), SITE(3478), t5772, uint32_t(1)); }); }); ({ const Value t5774[] = {Value(function(w371, "", 1, {Value(s2_11216)}, 2))}; invoke(t5773, NM(16), SITE(3479), t5774, uint32_t(1)); }); }) : listed({listed({Value(((-s2_11216) * 200.0)), Value(94.0)}), listed({Value(((-s2_11216) * 200.0)), Value((-120.0))})}));
return ({ const Value t5775[] = {add(({ const Value t5780 = ({ const Value t5778 = ({ Arr* t5776 = array(2); spread(t5776, a2_11221); spread(t5776, ({ const Value t5777 = b_11222; invoke(t5777, NM(59), SITE(3480), nullptr, uint32_t(0)); })); Value{t5776}; }); ({ const Value t5779[] = {Value(function(w372, "", 2, {}, 2))}; invoke(t5778, NM(16), SITE(3481), t5779, uint32_t(1)); }); }); ({ const Value t5781[] = {TX(67)}; invoke(t5780, NM(17), SITE(3482), t5781, uint32_t(1)); }); }), TX(91))}; construct(global(NM(274), SITE(3483)), t5775, uint32_t(1)); });
}
// flood 39695
Value w492(const Call& c) { (void)c;   const Value L5_11888 = c.fn->held_()[0]; Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_11885 = c.fn->held_()[2]; const Value Y_11897 = c.fn->held_()[3]; const Value css12_11886 = c.fn->held_()[4]; const double y_11893 = num(c.fn->held_()[5]); const double m3_11890 = num(c.fn->held_()[6]);  Value l_11953 = c[0]; Value t6795 = c[1]; if (t6795.undef()) t6795 = Value(0.4); Value a2_11954 = t6795; Value t6796 = c[2]; if (t6796.undef()) t6796 = Value(0.0); Value p_11955 = t6796; 
double v_11956 = (num(({ const Value t6797 = L5_11888; ({ const Value t6798[] = {p_11955}; invoke(t6797, NM(577), SITE(4250), t6798, uint32_t(1)); }); })) * num(a2_11954));
if ((v_11956 < 0.01)) {
return undefined;
}
(void)({ const Value t6799 = P15_11903->v; ({ const Value t6800[] = {l_11953}; invoke(t6799, NM(314), SITE(4251), t6800, uint32_t(1)); }); });
double a0_11957 = 1000000000.0; double a1_11958 = (-1000000000.0);
for (Walk t6801(l_11953); t6801.next();) { const Value t6802 = listOf(t6801.now()); Value b_11960 = element(t6802, 1.0);
{
(void)(a0_11957 = Jmin(a0_11957, num(b_11960)));
(void)(a1_11958 = Jmax(a1_11958, num(b_11960)));
}
}
Value G22_11959 = ({ const Value t6803 = c2_11885; ({ const Value t6804[] = {Value(0.0), Value(f479(Value(a0_11957), y_11893, m3_11890)), Value(0.0), Value(f479(Value(a1_11958), y_11893, m3_11890))}; invoke(t6803, NM(301), SITE(4252), t6804, uint32_t(4)); }); });
(void)({ const Value t6805 = G22_11959; ({ const Value t6806[] = {Value(0.0), ({ const Value t6807[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_11956)))}; call(css12_11886, undefined, t6807, uint32_t(2)); })}; invoke(t6805, NM(45), SITE(4253), t6806, uint32_t(2)); }); });
(void)({ const Value t6808 = G22_11959; ({ const Value t6809[] = {Value(0.45), ({ const Value t6810[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_11956))}; call(css12_11886, undefined, t6810, uint32_t(2)); })}; invoke(t6808, NM(45), SITE(4254), t6809, uint32_t(2)); }); });
(void)({ const Value t6811 = G22_11959; ({ const Value t6812[] = {Value(1.0), ({ const Value t6813[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_11886, undefined, t6813, uint32_t(2)); })}; invoke(t6811, NM(45), SITE(4255), t6812, uint32_t(2)); }); });
(void)({ const Value t6814 = G22_11959; set(c2_11885, NM(27), t6814, SITE(4256)); t6814; });
(void)({ const Value t6815 = c2_11885; invoke(t6815, NM(204), SITE(4257), nullptr, uint32_t(0)); });
return undefined;
}
// mast 41960
Value f575(Value K2_12742, Value P15_12743, Value a2_12744, double H7_12745, double on14_12746) { 
(void)({ const Value t8307 = P15_12743; ({ const Value t8308[] = {listed({listed({Value((num(a2_12744) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12744) - 1.6)), Value(H7_12745)})}), listed({listed({add(a2_12744, Value(2.6)), Value((-1.0))}), listed({add(a2_12744, Value(1.6)), Value(H7_12745)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12743, NM(302), SITE(5177))))))}; invoke(t8307, NM(571), SITE(5178), t8308, uint32_t(5)); }); });
(void)({ const Value t8309 = P15_12743; ({ const Value t8310[] = {listed({listed({listed({Value((num(a2_12744) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12744) - 1.6)), Value(H7_12745)})}), listed({listed({add(a2_12744, Value(2.6)), Value((-1.0))}), listed({add(a2_12744, Value(1.6)), Value(H7_12745)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12743, NM(302), SITE(5179))))))}; invoke(t8309, NM(210), SITE(5180), t8310, uint32_t(3)); }); });
(void)({ const Value t8311 = P15_12743; ({ const Value t8312[] = {Value((num(a2_12744) - 5.0)), Value(H7_12745), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t8311, NM(476), SITE(5181), t8312, uint32_t(5)); }); });
if ((on14_12746 > 0.02)) {
{
(void)({ const Value t8313 = P15_12743; ({ const Value t8314[] = {Value((num(a2_12744) - 4.6)), Value((H7_12745 + 0.4)), Value(9.2), Value(4.2), ({ const Value t8315 = K2_12742; ({ const Value t8316[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12746))}; invoke(t8315, NM(555), SITE(5182), t8316, uint32_t(2)); }); }), Value(false)}; invoke(t8313, NM(476), SITE(5183), t8314, uint32_t(6)); }); });
Value c2_12747 = get(K2_12742, NM(186), SITE(5184)); double r4_12748 = (26.0 * num(get(P15_12743, NM(302), SITE(5185)))); Value x_12749 = ({ const Value t8317 = P15_12743; ({ const Value t8318[] = {a2_12744}; invoke(t8317, NM(477), SITE(5186), t8318, uint32_t(1)); }); }); Value y_12750 = ({ const Value t8319 = P15_12743; ({ const Value t8320[] = {Value((H7_12745 + 2.5))}; invoke(t8319, NM(560), SITE(5187), t8320, uint32_t(1)); }); }); Value g_12751 = ({ const Value t8321 = c2_12747; ({ const Value t8322[] = {x_12749, y_12750, Value(0.0), x_12749, y_12750, Value(r4_12748)}; invoke(t8321, NM(44), SITE(5188), t8322, uint32_t(6)); }); });
(void)({ const Value t8323 = g_12751; ({ const Value t8324[] = {Value(0.0), ({ const Value t8325 = K2_12742; ({ const Value t8326[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12746))}; invoke(t8325, NM(555), SITE(5189), t8326, uint32_t(2)); }); })}; invoke(t8323, NM(45), SITE(5190), t8324, uint32_t(2)); }); });
(void)({ const Value t8327 = g_12751; ({ const Value t8328[] = {Value(0.25), ({ const Value t8329 = K2_12742; ({ const Value t8330[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12746))}; invoke(t8329, NM(555), SITE(5191), t8330, uint32_t(2)); }); })}; invoke(t8327, NM(45), SITE(5192), t8328, uint32_t(2)); }); });
(void)({ const Value t8331 = g_12751; ({ const Value t8332[] = {Value(0.6), ({ const Value t8333 = K2_12742; ({ const Value t8334[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12746))}; invoke(t8333, NM(555), SITE(5193), t8334, uint32_t(2)); }); })}; invoke(t8331, NM(45), SITE(5194), t8332, uint32_t(2)); }); });
(void)({ const Value t8335 = g_12751; ({ const Value t8336[] = {Value(1.0), ({ const Value t8337 = K2_12742; ({ const Value t8338[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t8337, NM(555), SITE(5195), t8338, uint32_t(2)); }); })}; invoke(t8335, NM(45), SITE(5196), t8336, uint32_t(2)); }); });
(void)({ const Value t8339 = g_12751; set(c2_12747, NM(27), t8339, SITE(5197)); t8339; });
(void)({ const Value t8340 = c2_12747; ({ const Value t8341[] = {Value((num(x_12749) - r4_12748)), Value((num(y_12750) - r4_12748)), Value((2.0 * r4_12748)), Value((2.0 * r4_12748))}; invoke(t8340, NM(46), SITE(5198), t8341, uint32_t(4)); }); });
}
}
return undefined;
}
// function 48784
Value w688(const Call& c) { (void)c;   const double a2_13678 = num(c.fn->held_()[0]); const Value b_13679 = c.fn->held_()[1];  Value t_13680 = c[0]; 
return Value((less(Value(a2_13678), element(t_13680, 1.0), 0) && less(b_13679, element(t_13680, 0.0), 1)));
}
// again4 48855
Value f707(Value what_13735, Value x2_13736, Value put__13558) { 
return ({ const Value t10600 = put__13558; ({ const Value t10601[] = {Value(function(w708, "", 1, {what_13735, x2_13736}, 2))}; invoke(t10600, NM(73), SITE(6574), t10601, uint32_t(1)); }); });
}
// keep4 48540
Value f741(Value map_13855, Value k_13856, Value make6_13857, double max13_13858) { 
Value v_13859 = ({ const Value t10710 = map_13855; ({ const Value t10711[] = {k_13856}; invoke(t10710, NM(75), SITE(6683), t10711, uint32_t(1)); }); });
if (!truthy(v_13859)) {
{
if (less(get(map_13855, NM(111), SITE(6684)), Value(max13_13858), 3)) {
(void)({ const Value t10712 = map_13855; ({ const Value t10713[] = {get(({ const Value t10715 = ({ const Value t10714 = map_13855; invoke(t10714, NM(112), SITE(6685), nullptr, uint32_t(0)); }); invoke(t10715, NM(113), SITE(6686), nullptr, uint32_t(0)); }), NM(114), SITE(6687))}; invoke(t10712, NM(115), SITE(6688), t10713, uint32_t(1)); }); });
}
(void)({ const Value t10716 = map_13855; ({ const Value t10717[] = {k_13856, (v_13859 = ({ const Value t10718[] = {k_13856}; call(make6_13857, undefined, t10718, uint32_t(1)); }))}; invoke(t10716, NM(76), SITE(6689), t10717, uint32_t(2)); }); });
}
}
return v_13859;
}
// function 48562
Value w747(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_13873 = c.fn->held_()[1]; Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_13874 = element(JOURNEYS_13437->v, f744(j_13873, JOURNEYS_13437, seed2_13433)); Value raw_13875 = ({ const Value t10748 = list6_13874; ({ const Value t10749[] = {Value(function(w748, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_13433), 0), j_13873}, 2))}; invoke(t10748, NM(16), SITE(6704), t10749, uint32_t(1)); }); }); Value sum5_13876 = ({ const Value t10750 = raw_13875; ({ const Value t10751[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t10750, NM(132), SITE(6705), t10751, uint32_t(1)); }); }); Value out10_13877 = Value(array());
Box* s2_13878 = box(Value((num(j_13873) * G.J2_1470)));
(void)({ const Value t10752 = list6_13874; ({ const Value t10753[] = {Value(function(w750, "", 2, {raw_13875, sum5_13876, out10_13877, Value(reinterpret_cast<uint64_t>(s2_13878), 0), j_13873}, 2))}; invoke(t10752, NM(21), SITE(6706), t10753, uint32_t(1)); }); });
(void)({ Value t10757 = element(out10_13877, (num(lengthOf(out10_13877, SITE(6709))) - 1.0)); ({ const double t10756 = ({ double t10755 = ({ Value t10754 = add(j_13873, Value(1.0)); (num(t10754) * G.J2_1470); }); (t10755 - num(get(element(out10_13877, (num(lengthOf(out10_13877, SITE(6707))) - 1.0)), NM(486), SITE(6708)))); }); set(t10757, NM(207), Value(t10756), SITE(6710)); t10756; }); });
return out10_13877;
}
// function 49063
Value w792(const Call& c) { (void)c;   Box* c2_13996 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value r4_13999 = Value(array());
Value e_14001 = f788(f753(c2_13996->v, journeys9_13443, JOURNEYS_13437, seed2_13433), land2_13435, REG_13436, seed2_13433);
{ double i_14007 = 1.0;
for (; ({ double t10926 = i_14007; less(Value(t10926), lengthOf(get(c2_13996->v, NM(732), SITE(6861)), SITE(6862)), 0); }); (i_14007 = (i_14007 + 1.0))) {
(void)({ Value t10931 = ({ Value t10928 = get(c2_13996->v, NM(486), SITE(6863)); add(t10928, get(({ Value t10927 = get(c2_13996->v, NM(732), SITE(6864)); element(t10927, i_14007); }), NM(7), SITE(6865))); }); Value t10932 = get(({ Value t10929 = get(c2_13996->v, NM(732), SITE(6866)); element(t10929, (i_14007 - 1.0)); }), NM(80), SITE(6867)); f793(t10931, t10932, get(({ Value t10930 = get(c2_13996->v, NM(732), SITE(6868)); element(t10930, i_14007); }), NM(80), SITE(6869)), r4_13999); });
} }
if (!equal(e_14001, get(({ const Value t10933 = get(c2_13996->v, NM(732), SITE(6870)); ({ const Value t10934[] = {Value((-1.0))}; invoke(t10933, NM(81), SITE(6871), t10934, uint32_t(1)); }); }), NM(80), SITE(6872)))) {
(void)({ Value t10937 = get(c2_13996->v, NM(101), SITE(6873)); f793(t10937, get(({ const Value t10935 = get(c2_13996->v, NM(732), SITE(6874)); ({ const Value t10936[] = {Value((-1.0))}; invoke(t10935, NM(81), SITE(6875), t10936, uint32_t(1)); }); }), NM(80), SITE(6876)), e_14001, r4_13999); });
}
return r4_13999;
}
// officer 50544
Value f876(Value c2_14654, Value X_14655, Value win3_14656, double w_14657, Value line10_14658, Value tone3_14659, Value look7_14660, Value time_14661) { Globals& G = *now_; 
bool us_14662 = ((equal(look7_14660, TX(715)) || equal(look7_14660, TX(727))) || equal(look7_14660, TX(725))); Value vest_14663 = ((us_14662 || equal(look7_14660, TX(718))) ? TX(745) : (equal(look7_14660, TX(722)) ? TX(746) : TX(747))); double nod_14664 = (0.02 * std::sin((num(time_14661) * 1.3))); double top3_14665 = 1.46;
(void)({ const Value t12229 = line10_14658; set(c2_14654, NM(289), t12229, SITE(7916)); t12229; });
(void)({ const double t12230 = w_14657; set(c2_14654, NM(290), Value(t12230), SITE(7917)); t12230; });

(void)f877(listed({listed({add(X_14655, Value(0.12)), Value((-0.06))}), listed({add(X_14655, Value(0.1)), Value(0.42)}), listed({add(X_14655, Value(0.06)), Value(0.84)})}), 0.13, TX(748), c2_14654, line10_14658, w_14657, tone3_14659);
(void)f877(listed({listed({Value((num(X_14655) - 0.1)), Value((-0.06))}), listed({Value((num(X_14655) - 0.06)), Value(0.42)}), listed({X_14655, Value(0.84)})}), 0.13, TX(748), c2_14654, line10_14658, w_14657, tone3_14659);
(void)({ const Value t12231 = c2_14654; invoke(t12231, NM(119), SITE(7918), nullptr, uint32_t(0)); });
(void)({ const Value t12232 = c2_14654; ({ const Value t12233[] = {Value((num(X_14655) - 0.13)), Value(0.82)}; invoke(t12232, NM(326), SITE(7919), t12233, uint32_t(2)); }); });
(void)({ const Value t12234 = c2_14654; ({ const Value t12235[] = {add(X_14655, Value(0.16)), Value(0.82)}; invoke(t12234, NM(276), SITE(7920), t12235, uint32_t(2)); }); });
(void)({ const Value t12236 = c2_14654; ({ const Value t12237[] = {add(X_14655, Value(0.08)), Value(top3_14665)}; invoke(t12236, NM(276), SITE(7921), t12237, uint32_t(2)); }); });
(void)({ const Value t12238 = c2_14654; ({ const Value t12239[] = {Value((num(X_14655) - 0.16)), Value((top3_14665 - 0.02))}; invoke(t12238, NM(276), SITE(7922), t12239, uint32_t(2)); }); });
(void)({ const Value t12240 = c2_14654; invoke(t12240, NM(277), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12242 = ({ const Value t12241[] = {vest_14663}; call(tone3_14659, undefined, t12241, uint32_t(1)); }); set(c2_14654, NM(27), t12242, SITE(7924)); t12242; });
(void)({ const Value t12243 = c2_14654; invoke(t12243, NM(204), SITE(7925), nullptr, uint32_t(0)); });
(void)({ const Value t12244 = line10_14658; set(c2_14654, NM(289), t12244, SITE(7926)); t12244; });
(void)({ const double t12245 = w_14657; set(c2_14654, NM(290), Value(t12245), SITE(7927)); t12245; });
(void)({ const Value t12246 = c2_14654; invoke(t12246, NM(291), SITE(7928), nullptr, uint32_t(0)); });
if (equal(vest_14663, TX(747))) {
{
(void)({ const Value t12248 = ({ const Value t12247[] = {TX(730)}; call(tone3_14659, undefined, t12247, uint32_t(1)); }); set(c2_14654, NM(27), t12248, SITE(7929)); t12248; });
(void)({ const Value t12249 = c2_14654; ({ const Value t12250[] = {Value((num(X_14655) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12249, NM(46), SITE(7930), t12250, uint32_t(4)); }); });
}
}
(void)f877(listed({listed({Value((num(X_14655) - 0.04)), Value((top3_14665 - 0.09))}), listed({Value((num(X_14655) - 0.2)), Value(1.14)}), listed({Value((num(X_14655) - 0.4)), Value((1.18 + nod_14664))})}), 0.08, vest_14663, c2_14654, line10_14658, w_14657, tone3_14659);
(void)({ const Value t12252 = ({ const Value t12251[] = {TX(730)}; call(tone3_14659, undefined, t12251, uint32_t(1)); }); set(c2_14654, NM(27), t12252, SITE(7931)); t12252; });
(void)({ const Value t12253 = c2_14654; ({ const Value t12254[] = {Value((num(X_14655) - 0.5)), Value((1.17 + nod_14664)), Value(0.15), Value(0.1)}; invoke(t12253, NM(46), SITE(7932), t12254, uint32_t(4)); }); });
double hx7_14667 = (num(X_14655) - 0.12); double hy2_14668 = ((top3_14665 + 0.15) + nod_14664);
(void)({ const Value t12255 = c2_14654; invoke(t12255, NM(119), SITE(7933), nullptr, uint32_t(0)); });
(void)({ const Value t12256 = c2_14654; ({ const Value t12257[] = {Value(hx7_14667), Value(hy2_14668), Value(0.115), Value(0.0), Value(G.TAU14_1579)}; invoke(t12256, NM(275), SITE(7934), t12257, uint32_t(5)); }); });
(void)({ const Value t12259 = ({ const Value t12258[] = {TX(374)}; call(tone3_14659, undefined, t12258, uint32_t(1)); }); set(c2_14654, NM(27), t12259, SITE(7935)); t12259; });
(void)({ const Value t12260 = c2_14654; invoke(t12260, NM(204), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const double t12261 = (w_14657 * 0.8); set(c2_14654, NM(290), Value(t12261), SITE(7937)); t12261; });
(void)({ const Value t12262 = c2_14654; invoke(t12262, NM(291), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t12263 = c2_14654; invoke(t12263, NM(119), SITE(7939), nullptr, uint32_t(0)); });
if (us_14662) {
{
(void)({ const Value t12264 = c2_14654; ({ const Value t12265[] = {Value((hx7_14667 - 0.24)), Value((hy2_14668 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12264, NM(120), SITE(7940), t12265, uint32_t(4)); }); });
(void)({ const Value t12266 = c2_14654; ({ const Value t12267[] = {Value((hx7_14667 + 0.1)), Value((hy2_14668 + 0.08))}; invoke(t12266, NM(326), SITE(7941), t12267, uint32_t(2)); }); });
(void)({ const Value t12268 = c2_14654; ({ const Value t12269[] = {Value((hx7_14667 + 0.07)), Value((hy2_14668 + 0.2))}; invoke(t12268, NM(276), SITE(7942), t12269, uint32_t(2)); }); });
(void)({ const Value t12270 = c2_14654; ({ const Value t12271[] = {Value((hx7_14667 - 0.1)), Value((hy2_14668 + 0.2))}; invoke(t12270, NM(276), SITE(7943), t12271, uint32_t(2)); }); });
(void)({ const Value t12272 = c2_14654; ({ const Value t12273[] = {Value((hx7_14667 - 0.12)), Value((hy2_14668 + 0.08))}; invoke(t12272, NM(276), SITE(7944), t12273, uint32_t(2)); }); });
(void)({ const Value t12274 = c2_14654; invoke(t12274, NM(277), SITE(7945), nullptr, uint32_t(0)); });
(void)({ const Value t12276 = ({ const Value t12275[] = {TX(749)}; call(tone3_14659, undefined, t12275, uint32_t(1)); }); set(c2_14654, NM(27), t12276, SITE(7946)); t12276; });
}
} else {
{
(void)({ const Value t12277 = c2_14654; ({ const Value t12278[] = {Value((hx7_14667 - 0.19)), Value((hy2_14668 + 0.04))}; invoke(t12277, NM(326), SITE(7947), t12278, uint32_t(2)); }); });
(void)({ const Value t12279 = c2_14654; ({ const Value t12280[] = {Value((hx7_14667 + 0.12)), Value((hy2_14668 + 0.05))}; invoke(t12279, NM(276), SITE(7948), t12280, uint32_t(2)); }); });
(void)({ const Value t12281 = c2_14654; ({ const Value t12282[] = {Value((hx7_14667 + 0.14)), Value((hy2_14668 + 0.15))}; invoke(t12281, NM(276), SITE(7949), t12282, uint32_t(2)); }); });
(void)({ const Value t12283 = c2_14654; ({ const Value t12284[] = {Value((hx7_14667 - 0.13)), Value((hy2_14668 + 0.17))}; invoke(t12283, NM(276), SITE(7950), t12284, uint32_t(2)); }); });
(void)({ const Value t12285 = c2_14654; invoke(t12285, NM(277), SITE(7951), nullptr, uint32_t(0)); });
(void)({ const Value t12287 = ({ const Value t12286[] = {(equal(look7_14660, TX(707)) ? TX(716) : TX(750))}; call(tone3_14659, undefined, t12286, uint32_t(1)); }); set(c2_14654, NM(27), t12287, SITE(7952)); t12287; });
}
}
(void)({ const Value t12288 = c2_14654; invoke(t12288, NM(204), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14654; invoke(t12289, NM(291), SITE(7954), nullptr, uint32_t(0)); });
(void)({ win3_14656; undefined; });
return undefined;
}
// inside5 52187
Value f898(Value p_14805, Value q2_14806) { 
double a2_14807 = ({ double t12557 = ({ Value t12555 = get(p_14805, NM(103), SITE(8178)); (num(t12555) - num(get(p_14805, NM(140), SITE(8179)))); }); Jmax(t12557, ({ Value t12556 = get(q2_14806, NM(103), SITE(8180)); (num(t12556) - num(get(q2_14806, NM(140), SITE(8181)))); })); }); double b_14808 = ({ Value t12560 = ({ Value t12558 = get(p_14805, NM(103), SITE(8182)); add(t12558, get(p_14805, NM(140), SITE(8183))); }); Jmin(num(t12560), num(({ Value t12559 = get(q2_14806, NM(103), SITE(8184)); add(t12559, get(q2_14806, NM(140), SITE(8185))); }))); });
if ((b_14808 <= a2_14807)) {
return null;
}
double ya_14810 = f899(a2_14807, q2_14806, p_14805); double yb_14811 = f899(b_14808, q2_14806, p_14805); double side8_14812 = (((ya_14810 + yb_14811) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(154), {Value((num(({ Value t12561 = get(p_14805, NM(4), SITE(8186)); add(t12561, get(q2_14806, NM(4), SITE(8187))); })) - Jmin((ya_14810 * side8_14812), (yb_14811 * side8_14812)))), Value(side8_14812), Value((b_14808 - a2_14807)), Value(({ Value t12562 = get(q2_14806, NM(103), SITE(8188)); less(t12562, get(p_14805, NM(103), SITE(8189)), 1); }))});
}
// l 62314
Value f1205(Value d_16705, Value n3_16695, Value F6_16692, Value S44_16685, Value y12_16694, Value M7_16696, Value ym_16697, Value N8_16691, Value y02_16693) { 
return (truthy(n3_16695) ? ({ const Value t18885 = listed({listed({F6_16692, get(S44_16685, NM(60), SITE(11975)), y12_16694}), listed({M7_16696, get(S44_16685, NM(60), SITE(11976)), ym_16697}), listed({N8_16691, add(get(S44_16685, NM(60), SITE(11977)), n3_16695), y02_16693}), listed({N8_16691, Value((num(get(S44_16685, NM(129), SITE(11978))) - num(n3_16695))), y02_16693}), listed({M7_16696, get(S44_16685, NM(129), SITE(11979)), ym_16697}), listed({F6_16692, get(S44_16685, NM(129), SITE(11980)), y12_16694})}); ({ const Value t18886[] = {Value(function(w1206, "", 1, {d_16705}, 2))}; invoke(t18885, NM(16), SITE(11981), t18886, uint32_t(1)); }); }) : ({ const Value t18887 = listed({listed({F6_16692, get(S44_16685, NM(60), SITE(11982)), y12_16694}), listed({N8_16691, get(S44_16685, NM(60), SITE(11983)), y02_16693}), listed({N8_16691, get(S44_16685, NM(129), SITE(11984)), y02_16693}), listed({F6_16692, get(S44_16685, NM(129), SITE(11985)), y12_16694})}); ({ const Value t18888[] = {Value(function(w1207, "", 1, {d_16705}, 2))}; invoke(t18887, NM(16), SITE(11986), t18888, uint32_t(1)); }); }));
}
// function 63948
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17375 = c[0]; 
Value a2_17376 = ({ const Value t20615 = S44_17375; ({ const Value t20616[] = {TX(1119)}; invoke(t20615, NM(1129), SITE(13004), t20616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20617 = a2_17376; ({ const Value t20618[] = {get(S44_17375, NM(7), SITE(13005)), get(S44_17375, NM(493), SITE(13006))}; invoke(t20617, NM(1127), SITE(13007), t20618, uint32_t(2)); }); })});
Value l_17377 = ({ const Value t20619 = S44_17375; ({ const Value t20620[] = {TX(1392), get(S44_17375, NM(7), SITE(13008)), Value((num(get(S44_17375, NM(493), SITE(13009))) - 0.02)), made(SHAPE(279), {TX(1393)})}; invoke(t20619, NM(411), SITE(13010), t20620, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20621 = a2_17376; ({ const Value t20622[] = {TX(1213), Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t20621, NM(1131), SITE(13011), t20622, uint32_t(3)); }); })});
Value t_17378 = ({ const Value t20623 = S44_17375; ({ const Value t20624[] = {TX(1394), add(get(S44_17375, NM(7), SITE(13012)), Value(0.3)), Value((num(get(S44_17375, NM(493), SITE(13013))) - 0.06)), made(SHAPE(280), {TX(1395), Value(0.8), Value(0.28)})}; invoke(t20623, NM(411), SITE(13014), t20624, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20625 = a2_17376; ({ const Value t20626[] = {TX(1261), Value(1.6)}; invoke(t20625, NM(1131), SITE(13015), t20626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20627 = a2_17376; ({ const Value t20628[] = {Value((num(element(get(S44_17375, NM(603), SITE(13016)), 0.0)) - 1.0)), get(S44_17375, NM(493), SITE(13017))}; invoke(t20627, NM(1127), SITE(13018), t20628, uint32_t(2)); }); })});
Value b_17379 = ({ const Value t20629 = S44_17375; ({ const Value t20630[] = {TX(1118), TX(9)}; invoke(t20629, NM(1129), SITE(13019), t20630, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20631 = b_17379; ({ const Value t20632[] = {add(get(S44_17375, NM(7), SITE(13020)), Value(1.0)), get(S44_17375, NM(493), SITE(13021))}; invoke(t20631, NM(1127), SITE(13022), t20632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20633 = b_17379; ({ const Value t20634[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t20633, NM(1131), SITE(13023), t20634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20635 = b_17379; ({ const Value t20636[] = {TX(1396), Value(3.0)}; invoke(t20635, NM(1131), SITE(13024), t20636, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20637 = a2_17376; ({ const Value t20638[] = {Value((num(get(S44_17375, NM(7), SITE(13025))) - 1.2)), get(S44_17375, NM(493), SITE(13026))}; invoke(t20637, NM(1127), SITE(13027), t20638, uint32_t(2)); }); })});
(void)({ const double t20639 = 1.0; set(a2_17376, NM(370), Value(t20639), SITE(13028)); t20639; });
(void)(co_await Each{({ const Value t20640 = S44_17375; ({ const Value t20641[] = {({ const Value t20642 = a2_17376; ({ const Value t20643[] = {TX(1379), Value(3.0)}; invoke(t20642, NM(1131), SITE(13029), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_17379; ({ const Value t20645[] = {TX(1379), Value(3.0)}; invoke(t20644, NM(1131), SITE(13030), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(292), SITE(13031), t20641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20646 = a2_17376; ({ const Value t20647[] = {TX(925), Value(2.0)}; invoke(t20646, NM(1131), SITE(13032), t20647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20648 = S44_17375; ({ const Value t20649[] = {({ const Value t20650 = b_17379; ({ const Value t20651[] = {Value(1.0)}; invoke(t20650, NM(143), SITE(13033), t20651, uint32_t(1)); }); }), ({ const Value t20652 = a2_17376; ({ const Value t20653[] = {TX(1397), Value(12.0)}; invoke(t20652, NM(1131), SITE(13034), t20653, uint32_t(2)); }); })}; invoke(t20648, NM(292), SITE(13035), t20649, uint32_t(2)); }); })});
(void)({ const bool t20655 = ({ const bool t20654 = true; set(t_17378, NM(1135), Value(t20654), SITE(13036)); t20654; }); set(l_17377, NM(1135), Value(t20655), SITE(13037)); t20655; });
(void)(co_await Each{({ const Value t20656 = a2_17376; ({ const Value t20657[] = {Value((-1.0))}; invoke(t20656, NM(143), SITE(13038), t20657, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64235
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17496 = c[0]; 
Value a2_17497 = ({ const Value t21259 = S44_17496; ({ const Value t21260[] = {({ const Value t21261 = S44_17496; ({ const Value t21262[] = {TX(1119), TX(1165), TX(1135), TX(53)}; invoke(t21261, NM(1128), SITE(13431), t21262, uint32_t(4)); }); })}; invoke(t21259, NM(1129), SITE(13432), t21260, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21263 = a2_17497; ({ const Value t21264[] = {get(S44_17496, NM(7), SITE(13433)), get(S44_17496, NM(493), SITE(13434))}; invoke(t21263, NM(1127), SITE(13435), t21264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21265 = a2_17497; ({ const Value t21266[] = {TX(1242), Value(4.0), made(SHAPE(181), {(truthy(({ const Value t21267 = S44_17496; ({ const Value t21268[] = {Value(0.4)}; invoke(t21267, NM(124), SITE(13436), t21268, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21265, NM(1131), SITE(13437), t21266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21269 = a2_17497; ({ const Value t21270[] = {TX(1129), Value(2.0)}; invoke(t21269, NM(1131), SITE(13438), t21270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21271 = a2_17497; ({ const Value t21272[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1259)})}; invoke(t21271, NM(1131), SITE(13439), t21272, uint32_t(3)); }); })});
(void)({ const double t21273 = 0.0; set(a2_17497, NM(297), Value(t21273), SITE(13440)); t21273; });
(void)({ const Value t21274 = S44_17496; ({ const Value t21275[] = {TX(1437), Value((-12.0)), a2_17497, Value(0.5)}; invoke(t21274, NM(1113), SITE(13441), t21275, uint32_t(4)); }); });
(void)({ const Value t21276 = S44_17496; ({ const Value t21277[] = {TX(496), get(S44_17496, NM(7), SITE(13442)), Value((num(get(S44_17496, NM(493), SITE(13443))) - 0.02)), made(SHAPE(288), {get(a2_17497, NM(370), SITE(13444)), Value(0.5)})}; invoke(t21276, NM(411), SITE(13445), t21277, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21278 = a2_17497; ({ const Value t21279[] = {TX(278), Value(1.0), made(SHAPE(181), {TX(1259)})}; invoke(t21278, NM(1131), SITE(13446), t21279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21280 = a2_17497; ({ const Value t21281[] = {TX(1154), Value(1.2)}; invoke(t21280, NM(1131), SITE(13447), t21281, uint32_t(2)); }); })});
(void)({ const Value t21282 = S44_17496; ({ const Value t21283[] = {TX(1449), get(S44_17496, NM(7), SITE(13448)), get(S44_17496, NM(493), SITE(13449)), Value(90.0), made(SHAPE(286), {Value(0.6)})}; invoke(t21282, NM(1140), SITE(13450), t21283, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21284 = a2_17497; ({ const Value t21285[] = {TX(1179), Value(2.0)}; invoke(t21284, NM(1131), SITE(13451), t21285, uint32_t(2)); }); })});
(void)({ const Value t21286 = S44_17496; ({ const Value t21287[] = {TX(1180), Value((-18.0)), a2_17497}; invoke(t21286, NM(1113), SITE(13452), t21287, uint32_t(3)); }); });
if (truthy(({ const Value t21288 = S44_17496; ({ const Value t21289[] = {Value(0.35)}; invoke(t21288, NM(124), SITE(13453), t21289, uint32_t(1)); }); }))) {
{
Value b_17498 = ({ const Value t21290 = S44_17496; ({ const Value t21291[] = {TX(1131), TX(9)}; invoke(t21290, NM(1129), SITE(13454), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21292 = b_17498; ({ const Value t21293[] = {add(get(S44_17496, NM(7), SITE(13455)), Value(1.2)), get(S44_17496, NM(493), SITE(13456))}; invoke(t21292, NM(1127), SITE(13457), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294 = b_17498; ({ const Value t21295[] = {TX(1179), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21294, NM(1131), SITE(13458), t21295, uint32_t(3)); }); })});
(void)({ const Value t21296 = S44_17496; ({ const Value t21297[] = {TX(496), add(get(S44_17496, NM(7), SITE(13459)), Value(0.3)), Value((num(get(S44_17496, NM(493), SITE(13460))) - 0.02)), made(SHAPE(272), {Value(1.0)})}; invoke(t21296, NM(411), SITE(13461), t21297, uint32_t(4)); }); });
(void)({ const Value t21298 = S44_17496; ({ const Value t21299[] = {TX(1437), Value((-12.0)), b_17498}; invoke(t21298, NM(1113), SITE(13462), t21299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21300 = a2_17497; ({ const Value t21301[] = {TX(1390), Value(1.0), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t21300, NM(1131), SITE(13463), t21301, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21302 = b_17498; ({ const Value t21303[] = {TX(1382), Value(1.6)}; invoke(t21302, NM(1131), SITE(13464), t21303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21304 = S44_17496; ({ const Value t21305[] = {({ const Value t21306 = a2_17497; ({ const Value t21307[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21306, NM(143), SITE(13465), t21307, uint32_t(2)); }); }), ({ const Value t21308 = b_17498; ({ const Value t21309[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21308, NM(143), SITE(13466), t21309, uint32_t(2)); }); })}; invoke(t21304, NM(292), SITE(13467), t21305, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21310 = a2_17497; invoke(t21310, NM(143), SITE(13468), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64567
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17601 = c[0]; 
Value s2_17602 = ({ const Value t21929 = S44_17601; ({ const Value t21930[] = {Value((-1.0)), Value(1.0)}; invoke(t21929, NM(1128), SITE(13920), t21930, uint32_t(2)); }); }); Value h4_17603 = ({ const Value t21931 = S44_17601; ({ const Value t21932[] = {TX(1482), null, made(SHAPE(287), {(less(s2_17602, Value(0.0), 1) ? Value((num(element(get(S44_17601, NM(603), SITE(13921)), 0.0)) - 1.0)) : add(element(get(S44_17601, NM(603), SITE(13922)), 1.0), Value(1.0))), get(S44_17601, NM(493), SITE(13923))})}; invoke(t21931, NM(1130), SITE(13924), t21932, uint32_t(3)); }); }); Value l_17604 = listed({h4_17603});
(void)({ const Value t21933 = s2_17602; set(h4_17603, NM(370), t21933, SITE(13925)); t21933; });
{ double i_17605 = 0.0;
for (; (i_17605 < 5.0); (i_17605 = (i_17605 + 1.0))) {
(void)({ const Value t21935 = l_17604; ({ const Value t21936[] = {({ const Value t21937 = S44_17601; ({ const Value t21938[] = {TX(1482), null, made(SHAPE(296), {Value(({ Value t21939 = get(h4_17603, NM(7), SITE(13926)); (num(t21939) - (num(s2_17602) * (0.5 + (i_17605 * 0.28)))); })), Value((num(get(S44_17601, NM(493), SITE(13927))) - 0.03)), Value(0.24), TX(987)})}; invoke(t21937, NM(1130), SITE(13928), t21938, uint32_t(3)); }); })}; invoke(t21935, NM(2), SITE(13929), t21936, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21940 = S44_17601; ({ const Value t21941[] = {Value(0.5)}; invoke(t21940, NM(124), SITE(13930), t21941, uint32_t(1)); }); }))) {
(void)({ const Value t21942 = S44_17601; ({ const Value t21943[] = {TX(1492), Value((-22.0)), h4_17603}; invoke(t21942, NM(1113), SITE(13931), t21943, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21944 = S44_17601; ({ Arr* t21945 = array(1); spread(t21945, ({ const Value t21946 = l_17604; ({ const Value t21947[] = {Value(function(w1456, "", 2, {S44_17601, s2_17602}, 2))}; invoke(t21946, NM(16), SITE(13932), t21947, uint32_t(1)); }); })); const Value t21945r = invoke(t21944, NM(292), SITE(13933), t21945->a, uint32_t(t21945->n)); keep(t21945); t21945r; }); })});
{ double i_17608 = 0.0;
for (; (i_17608 < 4.0); (i_17608 = (i_17608 + 1.0))) {
{
(void)({ const Value t21949 = l_17604; ({ const Value t21950[] = {Value(function(w1457, "", 1, {S44_17601}, 2))}; invoke(t21949, NM(21), SITE(13934), t21950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21951 = S44_17601; ({ const Value t21952[] = {({ const Value t21953 = S44_17601; ({ const Value t21954[] = {Value(1.5), Value(3.0)}; invoke(t21953, NM(126), SITE(13935), t21954, uint32_t(2)); }); })}; invoke(t21951, NM(1069), SITE(13936), t21952, uint32_t(1)); }); })});
}
} }
(void)({ const Value t21955 = l_17604; ({ const Value t21956[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t21955, NM(21), SITE(13937), t21956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21957 = S44_17601; ({ Arr* t21958 = array(1); spread(t21958, ({ const Value t21959 = l_17604; ({ const Value t21960[] = {Value(function(w1459, "", 1, {s2_17602, S44_17601}, 2))}; invoke(t21959, NM(16), SITE(13938), t21960, uint32_t(1)); }); })); const Value t21958r = invoke(t21957, NM(292), SITE(13939), t21958->a, uint32_t(t21958->n)); keep(t21958); t21958r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65691
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17943 = c.fn->held_()[0]; const Value b_17946 = c.fn->held_()[1]; const Value x_17948 = c.fn->held_()[2]; Box* i_17947 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24400 = S44_17943; ({ const Value t24401[] = {Value(0.3)}; invoke(t24400, NM(1069), SITE(15579), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = b_17946; ({ const Value t24403[] = {add(x_17948, Value((truthy(double(i32(num(i_17947->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2151, NM(496), SITE(15580)), made(SHAPE(281), {Value(true)})}; invoke(t24402, NM(1127), SITE(15581), t24403, uint32_t(3)); }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66189
Value w1665(const Call& c) { (void)c;   const Value S44_18063 = c.fn->held_()[0];  Value a2_18067 = c[0]; Value i_18068 = c[1]; 
return ({ const Value t25482 = a2_18067; ({ const Value t25483[] = {Value(({ double t25484 = (num(get(S44_18063, NM(7), SITE(16344))) - 1.2); (t25484 + (num(i_18068) * 1.2)); })), get(S44_18063, NM(493), SITE(16345)), made(SHAPE(270), {Value(0.8)})}; invoke(t25482, NM(1127), SITE(16346), t25483, uint32_t(3)); }); });
}
// function 66660
Value w1723(const Call& c) { (void)c;   const Value b_18213 = c.fn->held_()[0];  Value a2_18223 = c[0]; Value i_18224 = c[1]; 
(void)({ Value t26384 = element(b_18213, i_18224); ({ const Value t26383 = ({ Value t26382 = get(a2_18223, NM(7), SITE(16887)); add(t26382, Value((num(get(a2_18223, NM(370), SITE(16888))) * 0.5))); }); set(t26384, NM(7), t26383, SITE(16889)); t26383; }); });
(void)({ Value t26386 = element(b_18213, i_18224); ({ const Value t26385 = get(a2_18223, NM(370), SITE(16890)); set(t26386, NM(370), t26385, SITE(16891)); t26385; }); });
return undefined;
}
// function 67088
static Sleeper g1762(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18371 = c[0]; 
Value T6_18372 = ({ const Value t27272 = get(S44_18371, NM(1083), SITE(17481)); ({ const Value t27273[] = {S44_18371, get(S44_18371, NM(7), SITE(17482))}; invoke(t27272, NM(1165), SITE(17483), t27273, uint32_t(2)); }); });
if (!truthy(T6_18372)) {
co_return undefined;
}
Value a2_18373 = ({ const Value t27274 = S44_18371; ({ const Value t27275[] = {({ const Value t27276 = S44_18371; ({ const Value t27277[] = {TX(1119), TX(1368), TX(1165)}; invoke(t27276, NM(1128), SITE(17484), t27277, uint32_t(3)); }); }), TX(13)}; invoke(t27274, NM(1129), SITE(17485), t27275, uint32_t(2)); }); }); Value b_18374 = ({ const Value t27278 = S44_18371; ({ const Value t27279[] = {TX(1342), TX(13)}; invoke(t27278, NM(1129), SITE(17486), t27279, uint32_t(2)); }); }); const Value t27281 = listOf(({ const Value t27280[] = {T6_18372}; call(G.seats2_2139, undefined, t27280, uint32_t(1)); })); Value p_18375 = element(t27281, 0.0); Value q2_18376 = element(t27281, 1.0);
(void)({ const Value t27283 = ({ const Value t27282 = ({ 0.0; undefined; }); set(b_18374, NM(84), t27282, SITE(17487)); t27282; }); set(a2_18373, NM(84), t27283, SITE(17488)); t27283; });
(void)({ const Value t27284 = b_18374; const Value t27286 = get(t27284, NM(7), SITE(17489)); const double t27287 = (num(t27286) - 0.9); set(t27284, NM(7), Value(t27287), SITE(17490)); t27287; });
(void)(co_await Each{({ const Value t27288 = S44_18371; ({ const Value t27289[] = {({ const Value t27290 = a2_18373; ({ const Value t27291[] = {element(p_18375, 0.0), element(p_18375, 1.0), G.slow2_2145}; invoke(t27290, NM(1127), SITE(17491), t27291, uint32_t(3)); }); }), ({ const Value t27292 = b_18374; ({ const Value t27293[] = {element(q2_18376, 0.0), element(q2_18376, 1.0), G.slow2_2145}; invoke(t27292, NM(1127), SITE(17492), t27293, uint32_t(3)); }); })}; invoke(t27288, NM(292), SITE(17493), t27289, uint32_t(2)); }); })});
(void)({ const Value t27294 = element(p_18375, 2.0); set(a2_18373, NM(370), t27294, SITE(17494)); t27294; });
(void)({ const Value t27295 = element(q2_18376, 2.0); set(b_18374, NM(370), t27295, SITE(17495)); t27295; });
(void)({ const Value t27299 = ({ const Value t27298 = ({ const Value t27297 = ({ const Value t27296 = TX(1320); set(b_18374, NM(361), t27296, SITE(17496)); t27296; }); set(b_18374, NM(723), t27297, SITE(17497)); t27297; }); set(a2_18373, NM(361), t27298, SITE(17498)); t27298; }); set(a2_18373, NM(723), t27299, SITE(17499)); t27299; });
(void)(co_await Each{({ const Value t27300 = S44_18371; ({ const Value t27301[] = {({ const Value t27302 = a2_18373; ({ const Value t27303[] = {TX(1463), Value(8.0), made(SHAPE(181), {TX(1140)})}; invoke(t27302, NM(1131), SITE(17500), t27303, uint32_t(3)); }); }), ({ const Value t27304 = b_18374; ({ const Value t27305[] = {TX(1619), Value(8.0), made(SHAPE(181), {TX(1123)})}; invoke(t27304, NM(1131), SITE(17501), t27305, uint32_t(3)); }); })}; invoke(t27300, NM(292), SITE(17502), t27301, uint32_t(2)); }); })});
Value k_18377 = ({ const Value t27306 = S44_18371; ({ const Value t27307[] = {TX(1721), add(get(a2_18373, NM(7), SITE(17503)), Value(0.3)), Value((G.TZ_2106 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27306, NM(411), SITE(17504), t27307, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27308 = a2_18373; ({ const Value t27309[] = {TX(1464), Value(0.5), made(SHAPE(272), {Value(1.0)})}; invoke(t27308, NM(1131), SITE(17505), t27309, uint32_t(3)); }); })});
(void)({ const Value t27310 = S44_18371; ({ const Value t27311[] = {({ const Value t27312 = b_18374; ({ const Value t27313[] = {TX(1320), Value(6.0)}; invoke(t27312, NM(1131), SITE(17506), t27313, uint32_t(2)); }); })}; invoke(t27310, NM(453), SITE(17507), t27311, uint32_t(1)); }); });
double to2_18378 = ({ double t27314 = (num(element(get(S44_18371, NM(603), SITE(17508)), 1.0)) - 1.0); Jmin(t27314, (G.BIN_2109 + 4.5)); });
(void)(co_await Each{({ const Value t27315[] = {S44_18371, k_18377, Value(to2_18378), Value(0.0), Value(1.4)}; call(G.lob_7496, undefined, t27315, uint32_t(5)); })});
(void)({ const Value t27316 = S44_18371; ({ const Value t27317[] = {TX(1488), Value((-20.0)), b_18374}; invoke(t27316, NM(1113), SITE(17509), t27317, uint32_t(3)); }); });
(void)({ const double t27318 = 0.0; set(a2_18373, NM(723), Value(t27318), SITE(17510)); t27318; });
(void)({ const Value t27319 = S44_18371; ({ const Value t27320[] = {({ const Value t27321 = b_18374; ({ const Value t27322[] = {TX(1464), Value(6.0)}; invoke(t27321, NM(1131), SITE(17511), t27322, uint32_t(2)); }); })}; invoke(t27319, NM(453), SITE(17512), t27320, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27323 = a2_18373; ({ const Value t27324[] = {TX(1382), Value(1.6)}; invoke(t27323, NM(1131), SITE(17513), t27324, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27325 = a2_18373; ({ const Value t27326[] = {Value((to2_18378 - 0.3)), Value(24.3), G.slow2_2145}; invoke(t27325, NM(1127), SITE(17514), t27326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27327 = a2_18373; ({ const Value t27328[] = {TX(117), Value(1.6)}; invoke(t27327, NM(1131), SITE(17515), t27328, uint32_t(2)); }); })});
(void)({ const bool t27329 = true; set(k_18377, NM(1135), Value(t27329), SITE(17516)); t27329; });
(void)({ const Value t27330 = TX(1140); set(a2_18373, NM(84), t27330, SITE(17517)); t27330; });
(void)(co_await Each{({ const Value t27331 = a2_18373; ({ const Value t27332[] = {Value((G.BIN_2109 - 0.2)), Value(24.2), G.slow2_2145}; invoke(t27331, NM(1127), SITE(17518), t27332, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27333 = a2_18373; ({ const Value t27334[] = {TX(117), Value(1.6)}; invoke(t27333, NM(1131), SITE(17519), t27334, uint32_t(2)); }); })});
(void)({ const Value t27335 = ({ 0.0; undefined; }); set(a2_18373, NM(84), t27335, SITE(17520)); t27335; });
(void)(co_await Each{({ const Value t27336 = a2_18373; ({ const Value t27337[] = {TX(1261), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t27336, NM(1131), SITE(17521), t27337, uint32_t(3)); }); })});
(void)({ const double t27338 = 0.0; set(b_18374, NM(723), Value(t27338), SITE(17522)); t27338; });
(void)(co_await Each{({ const Value t27339 = S44_18371; ({ const Value t27340[] = {({ const Value t27341 = a2_18373; ({ const Value t27342[] = {Value(1.0), G.slow2_2145}; invoke(t27341, NM(143), SITE(17523), t27342, uint32_t(2)); }); }), ({ const Value t27343 = b_18374; ({ const Value t27344[] = {Value(1.0), G.slow2_2145}; invoke(t27343, NM(143), SITE(17524), t27344, uint32_t(2)); }); })}; invoke(t27339, NM(292), SITE(17525), t27340, uint32_t(2)); }); })});
co_return undefined;
}
Value w1762(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1762(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67119
static Sleeper g1763(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18379 = c[0]; 
Value r4_18380 = ({ const Value t27345 = S44_18379; ({ const Value t27346[] = {TX(1727), Value((num(element(get(S44_18379, NM(603), SITE(17526)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(354), {Value(1.0), TX(1728)})}; invoke(t27345, NM(411), SITE(17527), t27346, uint32_t(4)); }); });
for (Walk t27347(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t27347.next();) { Value x_18381 = t27347.now();
{
if ((less(x_18381, element(get(S44_18379, NM(603), SITE(17528)), 0.0), 0) || less(x_18381, element(get(S44_18379, NM(603), SITE(17529)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t27348 = S44_18379; ({ const Value t27349[] = {r4_18380, Value((num(x_18381) - 0.3)), Value(0.9)}; invoke(t27348, NM(1175), SITE(17530), t27349, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27350 = S44_18379; ({ const Value t27351[] = {Value(1.4)}; invoke(t27350, NM(1069), SITE(17531), t27351, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27352 = S44_18379; ({ const Value t27353[] = {r4_18380, add(x_18381, Value(0.3)), Value(0.4)}; invoke(t27352, NM(1175), SITE(17532), t27353, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27354 = S44_18379; ({ const Value t27355[] = {Value(2.2)}; invoke(t27354, NM(1069), SITE(17533), t27355, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t27356 = S44_18379; ({ const Value t27357[] = {r4_18380, Value((G.BIN_2109 + 0.2)), Value(0.9)}; invoke(t27356, NM(1175), SITE(17534), t27357, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27358 = S44_18379; ({ const Value t27359[] = {Value(2.6)}; invoke(t27358, NM(1069), SITE(17535), t27359, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27360 = S44_18379; ({ const Value t27361[] = {r4_18380, add(element(get(S44_18379, NM(603), SITE(17536)), 1.0), Value(2.0)), Value(1.2)}; invoke(t27360, NM(1175), SITE(17537), t27361, uint32_t(3)); }); })});
(void)({ const bool t27362 = true; set(r4_18380, NM(1135), Value(t27362), SITE(17538)); t27362; });
co_return undefined;
}
Value w1763(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1763(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68829
Value w1828(const Call& c) { (void)c;   const Value S44_18600 = c.fn->held_()[0];  Value a2_18607 = c[0]; 
return ({ const Value t28768 = a2_18607; ({ const Value t28769[] = {({ const Value t28770 = S44_18600; ({ const Value t28771[] = {TX(1413), TX(1261), TX(1209), TX(286)}; invoke(t28770, NM(1128), SITE(18440), t28771, uint32_t(4)); }); }), Value(2.6)}; invoke(t28768, NM(1131), SITE(18441), t28769, uint32_t(2)); }); });
}
// function 68894
Value w1844(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18638 = c[0]; 
return ({ const Value t28936 = a2_18638; ({ const Value t28937[] = {Value(0.0), G.slow3_2163}; invoke(t28936, NM(143), SITE(18543), t28937, uint32_t(2)); }); });
}
// function 69058
Value w1866(const Call& c) { (void)c;     Value a2_18693 = c[0]; 
return ({ const Value t29309 = a2_18693; ({ const Value t29310[] = {Value(1.0)}; invoke(t29309, NM(143), SITE(18808), t29310, uint32_t(1)); }); });
}
// function 69130
static Sleeper g1883(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18726 = c.fn->held_()[0]; const Value b_18728 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29502 = S44_18726; ({ const Value t29503[] = {Value(1.6)}; invoke(t29502, NM(1069), SITE(18935), t29503, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29504 = b_18728; ({ const Value t29505[] = {Value((-1.0))}; invoke(t29504, NM(143), SITE(18936), t29505, uint32_t(1)); }); })});
co_return undefined;
}
Value w1883(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1883(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// Yb 78961
double f2077(Value e_20606, Value X_20607, Value q2_20540, double mid6_20566, Value dip2_20565, Value sd_20563) { Globals& G = *now_; 
return ({ double t33527 = ({ double t33524 = ({ double t33523 = (num(e_20606) * 1.35); (t33523 + (0.7 * num(({ const Value t33522[] = {get(q2_20540, NM(495), SITE(21551)), e_20606}; call(G.hash_268, undefined, t33522, uint32_t(2)); })))); }); (t33524 + ((num(X_20607) - mid6_20566) * num(dip2_20565))); }); (t33527 + (0.5 * num(({ const Value t33525[] = {sd_20563, Value(995.0), Value(({ double t33526 = (num(X_20607) / 14.0); (t33526 + (num(e_20606) * 0.3)); }))}; call(G.noise_269, undefined, t33525, uint32_t(3)); })))); });
}
// grow3 79194
Value f2096(double i_20816, Value sd_20797, double n3_20769, Value G22_20796, Value world_20779, Value RG_20787, Value z_20770, Value z2_20771, Value land2_20780, Value seaNow_20794, Value rill_20795) { Globals& G = *now_; 
double X_20817 = (num(add(Value(i_20816), ({ const Value t33699[] = {sd_20797, Value((1200.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33699, uint32_t(3)); }))) * num(G22_20796)); const Value t33702 = listOf(({ const Value t33700 = world_20779; ({ const Value t33701[] = {Value(X_20817)}; invoke(t33700, NM(684), SITE(21645), t33701, uint32_t(1)); }); })); Value ka_20818 = element(t33702, 0.0); Value kb_20819 = element(t33702, 1.0); Value t_20820 = element(t33702, 2.0); Value R6_20821 = element(RG_20787, (less(({ const Value t33703[] = {sd_20797, Value((1220.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33703, uint32_t(3)); }), t_20820, 0) ? kb_20819 : ka_20818));
if (truthy(({ const Value t33704 = get(R6_20821, NM(487), SITE(21646)); truthy(t33704) ? t33704 : get(R6_20821, NM(176), SITE(21647)); }))) {
return null;
}
double u_20822 = (0.06 + (0.88 * num(({ const Value t33705[] = {sd_20797, Value((1240.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33705, uint32_t(3)); })))); Value zz_20823 = ({ const Value t33706[] = {z_20770, z2_20771, Value(u_20822)}; call(G.mix3_265, undefined, t33706, uint32_t(3)); });
if (truthy(({ const Value t33711 = ({ const Value t33707 = get(land2_20780, NM(615), SITE(21648)); ({ const Value t33708[] = {Value(X_20817), zz_20823}; invoke(t33707, NM(754), SITE(21649), t33708, uint32_t(2)); }); }); truthy(t33711) ? t33711 : Value(less(({ const Value t33709 = land2_20780; ({ const Value t33710[] = {Value(X_20817), zz_20823}; invoke(t33709, NM(599), SITE(21650), t33710, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20825 = ({ const Value t33712 = land2_20780; ({ const Value t33713[] = {Value(X_20817), z_20770}; invoke(t33712, NM(81), SITE(21651), t33713, uint32_t(2)); }); }); Value h22_20826 = f2097(X_20817, z2_20771, world_20779, land2_20780);
if (truthy(({ const Value t33716 = ({ const Value t33714 = seaNow_20794; !truthy(t33714) ? t33714 : Value((Jmin(num(h1_20825), num(h22_20826)) < 2.0)); }); truthy(t33716) ? t33716 : ({ const Value t33715 = rill_20795; !truthy(t33715) ? t33715 : Value(less(Value(Jmin(num(h1_20825), num(h22_20826))), add(rill_20795, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20827 = ({ const Value t33717[] = {R6_20821}; call(G.bears_2520, undefined, t33717, uint32_t(1)); }); Value r4_20828 = ({ const Value t33718[] = {sd_20797, Value((1260.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33718, uint32_t(3)); }); Value k_20829 = (less(r4_20828, element(q2_20827, 0.0), 0) ? TX(85) : (less(r4_20828, ({ Value t33724 = element(q2_20827, 0.0); add(t33724, element(q2_20827, 1.0)); }), 0) ? TX(25) : (less(r4_20828, ({ Value t33723 = ({ Value t33722 = element(q2_20827, 0.0); add(t33722, element(q2_20827, 1.0)); }); add(t33723, element(q2_20827, 2.0)); }), 0) ? TX(1949) : (less(r4_20828, ({ Value t33721 = ({ Value t33720 = ({ Value t33719 = element(q2_20827, 0.0); add(t33719, element(q2_20827, 1.0)); }); add(t33720, element(q2_20827, 2.0)); }); add(t33721, element(q2_20827, 3.0)); }), 0) ? TX(86) : null)))); double W9_20830 = (5.0 + (15.0 * Jpow(num(({ const Value t33725[] = {sd_20797, Value((1280.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33725, uint32_t(3)); })), 2.0))); Value e_20831 = ({ const Value t33726 = land2_20780; ({ const Value t33727[] = {Value((X_20817 + W9_20830)), z_20770}; invoke(t33726, NM(81), SITE(21652), t33727, uint32_t(2)); }); }); Value e2_20832 = f2097((X_20817 + W9_20830), z2_20771, world_20779, land2_20780);
return made(SHAPE(411), {Value(X_20817), Value(u_20822), zz_20823, listed({h1_20825, h22_20826}), listed({e_20831, e2_20832}), k_20829, Value(W9_20830), Value((less(({ const Value t33728[] = {sd_20797, Value(1300.0), Value(((X_20817 / 60.0) + (n3_20769 * 5.0)))}; call(G.noise_269, undefined, t33728, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33729[] = {sd_20797, Value((1310.0 + n3_20769)), Value(i_20816)}; call(G.hash_268, undefined, t33729, uint32_t(3)); }), Value(i_20816)});
}
// forest 83259
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22024 = c.fn->held_()[0]; Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22036 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22075 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22076 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22190 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22125 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22123 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22113 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22080 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22116 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22121 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22025 = c.fn->held_()[21]; Box* here3_22050 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22842 = c[0]; Value z_22843 = c[1]; Value i0_22844 = c[2]; Value N8_22845 = c[3]; Value x02_22846 = c[4]; const Value t38306 = listOf(c[5]); Value lo_22847 = element(t38306, 0.0); Value hi_22848 = element(t38306, 1.0); Value col_22849 = element(t38306, 2.0); 
bool any2_22850 = false;
double full_22851 = (less(hi_22848, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22852 = get(G.WOOD4_2621, NM(790), SITE(24469)); Value U2_22853 = get(G.WOOD4_2621, NM(1071), SITE(24470)); Value sd_22854 = get(world_22024, NM(492), SITE(24471)); Value kz_22855 = ({ const Value t38307[] = {Value(((num(f3_22043->v) / num(add(z_22843, dz_22035->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38307, uint32_t(3)); }); double M8_22856 = 12.0; double dz__22857 = ((G.STEP7_2625 * num(z_22843)) / num(f3_22043->v)); Value keep5_22858 = ({ const Value t38309 = land2_22040->v; Value t38308 = get(t38309, NM(1532), SITE(24472)); if (!truthy(t38308)) { t38308 = construct(global(NM(679), SITE(24474)), nullptr, uint32_t(0)); set(t38309, NM(1532), t38308, SITE(24473)); } t38308; });
Value P16_22859 = ({ const Value t38310 = keep5_22858; ({ const Value t38311[] = {z_22843}; invoke(t38310, NM(75), SITE(24475), t38311, uint32_t(1)); }); });
if (!truthy(P16_22859)) {
(void)({ const Value t38312 = keep5_22858; ({ const Value t38313[] = {z_22843, (P16_22859 = made(SHAPE(463), {Value(0.0), ({ const Value t38314[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24476)), t38314, uint32_t(1)); }), ({ const Value t38315[] = {Value((1024.0 * M8_22856))}; construct(global(NM(205), SITE(24477)), t38315, uint32_t(1)); })}))}; invoke(t38312, NM(76), SITE(24478), t38313, uint32_t(2)); }); });
}
if (!equal(get(P16_22859, NM(4), SITE(24479)), Value(dz__22857))) {
{
(void)({ const double t38316 = dz__22857; set(P16_22859, NM(4), Value(t38316), SITE(24480)); t38316; });
(void)({ const Value t38317 = get(P16_22859, NM(806), SITE(24481)); ({ const Value t38318[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38317, NM(204), SITE(24482), t38318, uint32_t(1)); }); });
}
}
Value V6_22860 = get(P16_22859, NM(296), SITE(24483)); bool closed2_22861 = (less(get(element(RG_22036->v, ra_22075->v), NM(1106), SITE(24484)), Value(0.9), 1) && less(get(element(RG_22036->v, rb_22076->v), NM(1106), SITE(24485)), Value(0.9), 1));
(void)(N8_22845 = Value(Jmin(num(N8_22845), 700.0)));
{ double i_22862 = 0.0;
for (; ({ double t38320 = i_22862; less(Value(t38320), N8_22845, 0); }); (i_22862 = (i_22862 + 1.0))) {
{
Value j_22863 = add(i0_22844, Value(i_22862)); double at19_22864 = double(i32(num(j_22863)) & i32(1023.0)); double e_22865 = (at19_22864 * M8_22856);
if (!equal(element(get(P16_22859, NM(806), SITE(24486)), at19_22864), j_22863)) {
{
(void)({ const Value t38321 = j_22863; put(get(P16_22859, NM(806), SITE(24487)), Value(at19_22864), t38321); t38321; });
Value g_22868 = ({ const Value t38322[] = {sd_22854, add(Value(770.0), n3_22842), Value((num(j_22863) / 23.0))}; call(G.noise_269, undefined, t38322, uint32_t(3)); });
(void)({ const double t38326 = ({ double t38325 = (110.0 * num(({ const Value t38323[] = {sd_22854, add(Value(760.0), n3_22842), Value((num(j_22863) / 9.0))}; call(G.noise_269, undefined, t38323, uint32_t(3)); }))); (t38325 + (34.0 * (num(({ const Value t38324[] = {sd_22854, Value(772.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38324, uint32_t(4)); })) - 0.5))); }); put(V6_22860, Value(e_22865), Value(t38326)); t38326; });
(void)({ const double t38330 = ({ double t38329 = (46.0 * num(({ const Value t38327[] = {sd_22854, add(Value(774.0), n3_22842), Value((num(j_22863) / 5.3))}; call(G.noise_269, undefined, t38327, uint32_t(3)); }))); (t38329 + (22.0 * (num(({ const Value t38328[] = {sd_22854, Value(775.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38328, uint32_t(4)); })) - 0.5))); }); put(V6_22860, Value((e_22865 + 1.0)), Value(t38330)); t38330; });
(void)({ const Value t38332 = ({ Value t38331 = add(f2334((num(j_22863) * dz__22857), world_22024), Value(14.0)); add(t38331, Value((60.0 * num(g_22868)))); }); put(V6_22860, Value((e_22865 + 2.0)), t38332); t38332; });
(void)({ const Value t38338 = ({ const Value t38333[] = {Value(({ double t38337 = (0.34 * num(({ const Value t38334[] = {g_22868, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38334, uint32_t(3)); }))); (t38337 + (0.55 * num(({ const Value t38335[] = {({ const Value t38336[] = {sd_22854, add(Value(768.0), n3_22842), Value((num(j_22863) / 62.0))}; call(G.noise_269, undefined, t38336, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38335, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38333, uint32_t(1)); }); put(V6_22860, Value((e_22865 + 3.0)), t38338); t38338; });
(void)({ const double t38342 = ({ double t38341 = (0.13 * num(({ const Value t38339[] = {sd_22854, Value(767.0), Value((num(j_22863) / 5.3)), n3_22842}; call(G.noise_269, undefined, t38339, uint32_t(4)); }))); (t38341 + (0.1 * (num(({ const Value t38340[] = {sd_22854, Value(766.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38340, uint32_t(4)); })) - 0.5))); }); put(V6_22860, Value((e_22865 + 4.0)), Value(t38342)); t38342; });
(void)({ const double t38344 = (0.3 + (0.4 * num(({ const Value t38343[] = {sd_22854, Value(777.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38343, uint32_t(4)); })))); put(V6_22860, Value((e_22865 + 5.0)), Value(t38344)); t38344; });
(void)({ const Value t38348 = ({ const Value t38345 = Value(function(w2328, "", 1, {}, 2)); ({ const Value t38346[] = {({ const Value t38347[] = {sd_22854, Value(776.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38347, uint32_t(4)); })}; call(t38345, undefined, t38346, uint32_t(1)); }); }); put(V6_22860, Value((e_22865 + 6.0)), t38348); t38348; });
(void)({ const double t38350 = (0.7 * num(({ const Value t38349[] = {sd_22854, Value(778.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38349, uint32_t(4)); }))); put(V6_22860, Value((e_22865 + 7.0)), Value(t38350)); t38350; });
(void)({ const double t38352 = (0.8 + (1.6 * num(({ const Value t38351[] = {sd_22854, Value(764.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38351, uint32_t(4)); })))); put(V6_22860, Value((e_22865 + 8.0)), Value(t38352)); t38352; });
(void)({ const Value t38354 = ({ const Value t38353[] = {sd_22854, Value(763.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38353, uint32_t(4)); }); put(V6_22860, Value((e_22865 + 9.0)), t38354); t38354; });
(void)({ const Value t38356 = ({ const Value t38355[] = {sd_22854, Value(762.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38355, uint32_t(4)); }); put(V6_22860, Value((e_22865 + 10.0)), t38356); t38356; });
(void)({ const Value t38358 = ({ const Value t38357[] = {sd_22854, Value(761.0), j_22863, n3_22842}; call(G.hash_268, undefined, t38357, uint32_t(4)); }); put(V6_22860, Value((e_22865 + 11.0)), t38358); t38358; });
}
}
(void)({ double t38362 = i_22862; ({ const double t38361 = ({ Value t38360 = element(Y_22190->v, i_22862); Jmax(num(t38360), ({ double t38359 = f2572(add(hi_22848, element(V6_22860, e_22865)), z_22843, yh_22055, H0_22052, f3_22043, dz_22035); Jmin(t38359, num(element(B14_22191->v, i_22862))); })); }); put(T7_22852, Value(t38362), Value(t38361)); t38361; }); });
double band7_22866 = Jmax(0.0, ({ double t38365 = ({ double t38364 = f2572(Value(({ Value t38363 = add(lo_22847, element(V6_22860, (e_22865 + 1.0))); Jmax(num(t38363), num(element(V6_22860, (e_22865 + 2.0)))); })), z_22843, yh_22055, H0_22052, f3_22043, dz_22035); Jmin(t38364, num(element(B14_22191->v, i_22862))); }); (t38365 - num(element(T7_22852, i_22862))); })); double open11_22867 = (num(element(V6_22860, (e_22865 + 3.0))) * full_22851);
(void)({ double t38369 = i_22862; ({ const double t38368 = ({ Value t38367 = element(T7_22852, i_22862); Jmax(num(t38367), num(({ Value t38366 = add(element(T7_22852, i_22862), Value((band7_22866 * (1.0 - open11_22867)))); add(t38366, Value(((Jmin(band7_22866, 90.0) * num(element(V6_22860, (e_22865 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_22867)))))); }))); }); put(U2_22853, Value(t38369), Value(t38368)); t38368; }); });
if (({ Value t38370 = element(U2_22853, i_22862); less(t38370, add(element(T7_22852, i_22862), Value(1.0)), 1); })) {
(void)(any2_22850 = true);
}
}
} }
if (!any2_22850) {
return undefined;
}
(void)({ const Value t38371 = c2_22022->v; invoke(t38371, NM(119), SITE(24488), nullptr, uint32_t(0)); });
(void)({ const Value t38372 = c2_22022->v; ({ const Value t38373[] = {x02_22846, element(T7_22852, 0.0)}; invoke(t38372, NM(326), SITE(24489), t38373, uint32_t(2)); }); });
{ double i_22870 = 1.0;
for (; ({ double t38375 = i_22870; less(Value(t38375), N8_22845, 0); }); (i_22870 = (i_22870 + 1.0))) {
{
Value x_22871 = add(x02_22846, Value(({ double t38376 = i_22870; (t38376 * num(SP_22125->v)); }))); bool on14_22872 = ({ Value t38377 = element(U2_22853, i_22870); less(t38377, add(element(T7_22852, i_22870), Value(1.5)), 1); }); double e_22873 = (double(i32(num(add(i0_22844, Value(i_22870)))) & i32(1023.0)) * M8_22856);
if ((on14_22872 && ({ Value t38378 = element(U2_22853, (i_22870 - 1.0)); less(t38378, add(element(T7_22852, (i_22870 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38379 = c2_22022->v; ({ const Value t38380[] = {Value((num(x_22871) - ({ Value t38381 = SP_22125->v; (num(t38381) * num(element(V6_22860, (e_22873 + 5.0)))); }))), Value(({ double t38383 = (num(({ Value t38382 = element(T7_22852, i_22870); add(t38382, element(T7_22852, (i_22870 - 1.0))); })) / 2.0); (t38383 - num(element(V6_22860, (e_22873 + 6.0)))); }))}; invoke(t38379, NM(276), SITE(24490), t38380, uint32_t(2)); }); });
}
(void)({ const Value t38384 = c2_22022->v; ({ const Value t38385[] = {x_22871, Value(({ Value t38386 = element(T7_22852, i_22870); (num(t38386) - num((on14_22872 ? element(V6_22860, (e_22873 + 7.0)) : Value(0.0)))); }))}; invoke(t38384, NM(276), SITE(24491), t38385, uint32_t(2)); }); });
}
} }
{ double i_22874 = (num(N8_22845) - 1.0);
for (; (i_22874 >= 0.0); (i_22874 = (i_22874 - 1.0))) {
{
(void)({ const Value t38388 = c2_22022->v; ({ const Value t38389[] = {add(x02_22846, Value(({ double t38390 = i_22874; (t38390 * num(SP_22125->v)); }))), element(U2_22853, i_22874)}; invoke(t38388, NM(276), SITE(24492), t38389, uint32_t(2)); }); });
if (truthy(({ const Value t38394 = ({ const double t38392 = i_22874; !truthy(t38392) ? Value(t38392) : Value(({ Value t38391 = element(U2_22853, i_22874); less(t38391, add(element(T7_22852, i_22874), Value(4.0)), 1); })); }); !truthy(t38394) ? t38394 : Value(({ Value t38393 = element(U2_22853, (i_22874 - 1.0)); less(t38393, add(element(T7_22852, (i_22874 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_22875 = (double(i32(num(add(i0_22844, Value(i_22874)))) & i32(1023.0)) * M8_22856);
(void)({ const Value t38395 = c2_22022->v; ({ const Value t38396[] = {add(x02_22846, Value(({ double t38398 = ({ double t38397 = i_22874; (t38397 - num(element(V6_22860, (e_22875 + 5.0)))); }); (t38398 * num(SP_22125->v)); }))), Value(({ double t38400 = (num(({ Value t38399 = element(U2_22853, i_22874); add(t38399, element(U2_22853, (i_22874 - 1.0))); })) / 2.0); (t38400 - num(element(V6_22860, (e_22875 + 8.0)))); }))}; invoke(t38395, NM(276), SITE(24493), t38396, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38401 = c2_22022->v; invoke(t38401, NM(277), SITE(24494), nullptr, uint32_t(0)); });
if (!closed2_22861) {
{ double i_22876 = 1.0;
for (; ({ double t38403 = i_22876; (t38403 < (num(N8_22845) - 1.0)); }); (i_22876 = (i_22876 + 1.0))) {
{
double e_22877 = (double(i32(num(add(i0_22844, Value(i_22876)))) & i32(1023.0)) * M8_22856); Value r4_22878 = element(V6_22860, (e_22877 + 9.0));
if (less(r4_22878, Value(0.3), 1)) {
continue;
}
Value k2_22879 = ({ const Value t38404[] = {Value(({ Value t38405 = element(U2_22853, i_22876); (num(t38405) - num(element(T7_22852, i_22876))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38404, uint32_t(3)); });
if (less(k2_22879, Value(0.05), 0)) {
continue;
}
Value a2_22880 = element(V6_22860, (e_22877 + 10.0)); Value b_22881 = element(V6_22860, (e_22877 + 11.0)); double h5_22882 = (((1.4 + (2.6 * num(a2_22880))) * num(k2_22879)) * num(kz_22855)); Value y_22883 = ({ Value t38407 = add(element(U2_22853, i_22876), Value(1.0)); add(t38407, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38406 = element(U2_22853, i_22876); (num(t38406) - num(element(T7_22852, i_22876))); })))) * num(b_22881)) * num(b_22881)))); }); double w2_22884 = (h5_22882 * (0.9 + (2.2 * num(r4_22878)))); Value x_22885 = add(x02_22846, Value(({ double t38408 = (num(add(Value(i_22876), a2_22880)) - 0.5); (t38408 * num(SP_22125->v)); })));
if (less(y_22883, Value((num(element(B14_22191->v, i_22876)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38409 = c2_22022->v; ({ const Value t38410[] = {Value((num(x_22885) - w2_22884)), y_22883}; invoke(t38409, NM(326), SITE(24495), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_22022->v; ({ const Value t38412[] = {Value((num(x_22885) - (w2_22884 * 0.6))), Value((num(y_22883) - (h5_22882 * 0.8)))}; invoke(t38411, NM(276), SITE(24496), t38412, uint32_t(2)); }); });
(void)({ const Value t38413 = c2_22022->v; ({ const Value t38414[] = {add(x_22885, Value((w2_22884 * 0.1))), Value((num(y_22883) - h5_22882))}; invoke(t38413, NM(276), SITE(24497), t38414, uint32_t(2)); }); });
(void)({ const Value t38415 = c2_22022->v; ({ const Value t38416[] = {add(x_22885, Value((w2_22884 * 0.7))), Value((num(y_22883) - (h5_22882 * 0.6)))}; invoke(t38415, NM(276), SITE(24498), t38416, uint32_t(2)); }); });
(void)({ const Value t38417 = c2_22022->v; ({ const Value t38418[] = {add(x_22885, Value(w2_22884)), y_22883}; invoke(t38417, NM(276), SITE(24499), t38418, uint32_t(2)); }); });
(void)({ const Value t38419 = c2_22022->v; invoke(t38419, NM(277), SITE(24500), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38424 = c2_22022->v; ({ const Value t38423 = ({ const Value t38420[] = {f2592(z_22843, f2588(({ const Value t38421 = L5_22080->v; ({ const Value t38422[] = {col_22849}; invoke(t38421, NM(193), SITE(24501), t38422, uint32_t(1)); }); }), Value(0.5), snowy7_22112, white2_22074), ground8_22116, L5_22080, airy2_22121, st6_22025, here3_22050), Value(0.9)}; call(G.css2_2554, undefined, t38420, uint32_t(2)); }); set(t38424, NM(27), t38423, SITE(24502)); t38423; }); });
(void)({ const Value t38425 = c2_22022->v; invoke(t38425, NM(204), SITE(24503), nullptr, uint32_t(0)); });
return undefined;
}
// function 84118
Value w2404(const Call& c) { (void)c;     Value w2_23425 = c[0]; 
return get(w2_23425, NM(65), SITE(25208));
}
// sag 84588
Value f2425(Value A4_23629, Value B15_23630, double d_23631, double u_23632, double m3_23500) { 
double q2_23633 = (1.0 - u_23632); double e_23634 = ((num(({ Value t40464 = element(A4_23629, 1.0); add(t40464, element(B15_23630, 1.0)); })) / 2.0) + (d_23631 * m3_23500));
return listed({({ Value t40466 = element(A4_23629, 0.0); add(t40466, Value((({ Value t40465 = element(B15_23630, 0.0); (num(t40465) - num(element(A4_23629, 0.0))); }) * u_23632))); }), Value(({ double t40467 = (((q2_23633 * q2_23633) * num(element(A4_23629, 1.0))) + (((2.0 * q2_23633) * u_23632) * e_23634)); (t40467 + ((u_23632 * u_23632) * num(element(B15_23630, 1.0)))); }))});
}
// littles13 84707
Value f2432(Box* s2_22045, Value world_22024, Box* RG_22036, Box* land2_22040, Box* motor_22154, Box* PX_22058, Value box11_22023, Box* f3_22043, Box* dz_22035, Box* right2_22057, Box* clearOf_22181, Box* L5_22080, Box* white2_22074, Box* here3_22050, Box* bare6_22071, Box* autumn2_22070, Box* sunEl_22062, Box* doy_22069, Value rested_22241, Box* carX_22053, Box* near15_22174, Value cuts2_22182, Value rill_22104, Box* seaNow_22148) { Globals& G = *now_; 
double G22_23675 = 210.0; Value out11_23676 = Value(array());
{ Box* i_23677 = box(Value(std::floor(((num(s2_22045->v) - 640.0) / G22_23675))));
for (bool t40533 = false;; t40533 = true) { if (t40533) { i_23677 = box(i_23677->v); (i_23677->v = Value((num(i_23677->v) + 1.0)));
 } if (!({ Value t40534 = i_23677->v; less(t40534, Value(std::floor((num(add(s2_22045->v, Value(960.0))) / G22_23675))), 2); })) break;
{
if ((({ Value t40537 = ({ const Value t40535[] = {get(world_22024, NM(492), SITE(25697)), Value(960.0), i_23677->v}; call(G.hash_268, undefined, t40535, uint32_t(3)); }); less(t40537, ({ const Value t40536 = get(get(world_22024, NM(104), SITE(25698)), NM(1132), SITE(25699)); truthy(t40536) ? t40536 : Value(0.74); }), 1); }) && ({ double t40539 = Jmod(num(i_23677->v), 37.0); !(t40539 == double(i32((num(({ const Value t40538[] = {get(world_22024, NM(492), SITE(25700)), Value(965.0), Value(std::floor((num(i_23677->v) / 37.0)))}; call(G.hash_268, undefined, t40538, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23678 = (num(({ Value t40541 = add(i_23677->v, Value(0.15)); add(t40541, Value((0.7 * num(({ const Value t40540[] = {get(world_22024, NM(492), SITE(25701)), Value(961.0), i_23677->v}; call(G.hash_268, undefined, t40540, uint32_t(3)); }))))); })) * G22_23675); Value RR_23679 = element(RG_22036->v, get(({ const Value t40542 = world_22024; ({ const Value t40543[] = {Value(X_23678), Value(12.0)}; invoke(t40542, NM(81), SITE(25702), t40543, uint32_t(2)); }); }), NM(650), SITE(25703))); Value l_23680 = get(RR_23679, NM(461), SITE(25704)); Value rare4_23681 = ({ const Value t40546 = get(RR_23679, NM(1554), SITE(25705)); !truthy(t40546) ? t40546 : Value(({ double t40545 = Jmod(num(i_23677->v), 37.0); (t40545 == double(i32((num(({ const Value t40544[] = {get(world_22024, NM(492), SITE(25706)), Value(965.0), Value(std::floor((num(i_23677->v) / 37.0)))}; call(G.hash_268, undefined, t40544, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23682 = (truthy(rare4_23681) ? get(RR_23679, NM(1554), SITE(25707)) : l_23680);
if (!truthy(lengthOf(li_23682, SITE(25708)))) {
continue;
}
double a2_23683 = ({ Value t40550 = ({ const Value t40547[] = {get(world_22024, NM(492), SITE(25709)), (truthy(rare4_23681) ? Value(std::floor((num(i_23677->v) / 37.0))) : i_23677->v), Value((truthy(rare4_23681) ? 3.0 : 2.0))}; call(G.spread_2677, undefined, t40547, uint32_t(3)); }); (num(t40550) * num(({ const Value t40548 = li_23682; ({ const Value t40549[] = {Value(function(w2433, "", 2, {}, 2)), Value(0.0)}; invoke(t40548, NM(132), SITE(25710), t40549, uint32_t(2)); }); }))); }); Value p_23684 = element(li_23682, 0.0);
for (Walk t40551(li_23682); t40551.next();) { Value r4_23690 = t40551.now();
if (((a2_23683 = ({ double t40552 = a2_23683; (t40552 - num(element(r4_23690, 1.0))); })) <= 0.0)) {
{
(void)(p_23684 = r4_23690);
break;
}
}
}
if (truthy((truthy(({ const Value t40556 = get(land2_22040->v, NM(271), SITE(25714)); ({ const Value t40557[] = {element(p_23684, 0.0)}; invoke(t40556, NM(1506), SITE(25715), t40557, uint32_t(1)); }); })) ? Value(!truthy(element(p_23684, 2.0))) : ({ const bool t40555 = !truthy(element(p_23684, 2.0)); !t40555 ? Value(t40555) : ({ const Value t40553 = get(get(land2_22040->v, NM(271), SITE(25711)), NM(1555), SITE(25712)); ({ const Value t40554[] = {element(p_23684, 0.0)}; invoke(t40553, NM(84), SITE(25713), t40554, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40559 = ({ const Value t40558 = get(RR_23679, NM(487), SITE(25716)); !truthy(t40558) ? t40558 : Value(!truthy(element(p_23684, 2.0))); }); !truthy(t40559) ? t40559 : Value(!truthy(get(get(world_22024, NM(104), SITE(25717)), NM(483), SITE(25718)))); }))) {
{
Value T7_23691 = ({ Value t40561; t40561 = ({ const Value t40564 = get(({ const Value t40562 = world_22024; ({ const Value t40563[] = {Value(X_23678)}; invoke(t40562, NM(480), SITE(25719), t40563, uint32_t(1)); }); }), NM(663), SITE(25720)); if (t40564.none()) goto L40560; ({ const Value t40565[] = {Value(function(w2434, "", 1, {}, 2))}; invoke(t40564, NM(208), SITE(25721), t40565, uint32_t(1)); }); }); L40560: t40561; });
if (truthy(({ const Value t40566 = T7_23691; !truthy(t40566) ? t40566 : Value(!truthy(get(T7_23691, NM(484), SITE(25722)))); }))) {
{
const Value t40567 = listOf(f382(world_22024, T7_23691)); Value e0_23693 = element(t40567, 0.0); Value e1_23694 = element(t40567, 1.0);
if ((less(Value(X_23678), add(e0_23693, Value(4.0)), 0) || (X_23678 > (num(e1_23694) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23685 = (truthy(element(p_23684, 2.0)) ? ({ const Value t40568[] = {element(p_23684, 2.0), element(p_23684, 3.0), ({ const Value t40569[] = {get(world_22024, NM(492), SITE(25723)), Value(963.0), i_23677->v}; call(G.hash_268, undefined, t40569, uint32_t(3)); })}; call(G.mix3_265, undefined, t40568, uint32_t(3)); }) : ({ Value t40572 = f2615(Value(X_23678), world_22024); add(t40572, Value((truthy(({ const Value t40570 = get(land2_22040->v, NM(271), SITE(25724)); ({ const Value t40571[] = {Value(X_23678), Value((-1.0))}; invoke(t40570, NM(763), SITE(25725), t40571, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40575 = ({ const Value t40574 = ({ const Value t40573 = motor_22154->v; !truthy(t40573) ? t40573 : Value(less(z_23685, Value(45.0), 1)); }); !truthy(t40574) ? t40574 : Value(less(z_23685, Value(56.0), 0)); }); !truthy(t40575) ? t40575 : element(p_23684, 2.0); }))) {
continue;
}
double wander2_23686 = ((equal(element(p_23684, 0.0), TX(1421)) || equal(element(p_23684, 0.0), TX(1821))) ? 700.0 : (equal(element(p_23684, 0.0), TX(2001)) ? 230.0 : (equal(element(p_23684, 0.0), TX(2000)) ? 340.0 : (equal(element(p_23684, 0.0), TX(1999)) ? 200.0 : 120.0))));
Value x_23687 = f2571(Value(X_23678), z_23685, carX_22053, s2_22045, f3_22043, dz_22035);
if (truthy(({ const bool t40584 = (((less(x_23687, Value(({ double t40577 = (num(get(box11_22023, NM(7), SITE(25726))) - 60.0); (t40577 - ({ double t40576 = (wander2_23686 * num(f3_22043->v)); (t40576 / num(add(z_23685, dz_22035->v))); })); })), 0) || less(x_23687, ({ Value t40579 = add(right2_22057->v, Value(60.0)); add(t40579, Value(({ double t40578 = (wander2_23686 * num(f3_22043->v)); (t40578 / num(add(z_23685, dz_22035->v))); }))); }), 1)) || !f2629(Value(X_23678), Value((less(z_23685, Value(45.0), 1) ? 60.0 : 16.0)), near15_22174)) || ((!truthy(element(p_23684, 2.0)) || less(z_23685, Value(80.0), 0)) && f2630(X_23678, cuts2_22182))); t40584 ? Value(t40584) : ({ const bool t40583 = (!truthy(element(p_23684, 2.0)) && less(f2615(Value(X_23678), world_22024), Value(41.0), 1)); !t40583 ? Value(t40583) : ({ const Value t40582 = ({ const Value t40580 = G.ONFOOT_2676; ({ const Value t40581[] = {element(p_23684, 0.0)}; invoke(t40580, NM(84), SITE(25727), t40581, uint32_t(1)); }); }); truthy(t40582) ? t40582 : element(p_23684, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40585 = z_23685; Value t40586 = element(p_23684, 0.0); f2430(X_23678, t40585, t40586, !!truthy(element(p_23684, 2.0)), RR_23679, world_22024, land2_22040, rill_22104, seaNow_22148); })) {
{
Value z2_23695 = Value(0.0);
if (truthy(({ const Value t40591 = element(p_23684, 2.0); !truthy(t40591) ? t40591 : Value(!truthy(({ Value t40588; t40588 = ({ const Value t40589 = get(get(world_22024, NM(104), SITE(25728)), NM(1552), SITE(25729)); if (t40589.none()) goto L40587; ({ const Value t40590[] = {element(p_23684, 0.0)}; invoke(t40589, NM(84), SITE(25730), t40590, uint32_t(1)); }); }); L40587: t40588; }))); }))) {
{
for (Walk t40592(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40592.next();) { Value u_23696 = t40592.now();
if (({ Value t40596 = ({ Value t40595 = element(p_23684, 2.0); add(t40595, Value((({ double t40594 = ({ Value t40593 = element(p_23684, 3.0); Jmax(num(t40593), num(add(element(p_23684, 2.0), Value(8.0)))); }); (t40594 - num(element(p_23684, 2.0))); }) * num(u_23696)))); }); f2430(X_23678, t40596, element(p_23684, 0.0), true, RR_23679, world_22024, land2_22040, rill_22104, seaNow_22148); })) {
{
(void)(z2_23695 = ({ Value t40599 = element(p_23684, 2.0); add(t40599, Value((({ double t40598 = ({ Value t40597 = element(p_23684, 3.0); Jmax(num(t40597), num(add(element(p_23684, 2.0), Value(8.0)))); }); (t40598 - num(element(p_23684, 2.0))); }) * num(u_23696)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23695)) {
continue;
}
(void)(z_23685 = z2_23695);
}
}
if (truthy(({ const Value t40611 = ({ const Value t40604 = ({ const Value t40600 = get(land2_22040->v, NM(271), SITE(25731)); ({ const Value t40601[] = {element(p_23684, 0.0)}; invoke(t40600, NM(1506), SITE(25732), t40601, uint32_t(1)); }); }); !truthy(t40604) ? t40604 : Value(!truthy(({ const Value t40602 = get(land2_22040->v, NM(271), SITE(25733)); ({ const Value t40603[] = {Value(X_23678), z_23685, Value((-1.0))}; invoke(t40602, NM(1556), SITE(25734), t40603, uint32_t(3)); }); }))); }); truthy(t40611) ? t40611 : ({ const Value t40610 = ({ const Value t40607 = ({ const Value t40605 = G.ASTRIDE_1985; ({ const Value t40606[] = {element(p_23684, 0.0)}; invoke(t40605, NM(84), SITE(25735), t40606, uint32_t(1)); }); }); !truthy(t40607) ? t40607 : Value(!truthy(element(p_23684, 2.0))); }); !truthy(t40610) ? t40610 : Value(!truthy(({ const Value t40608 = get(land2_22040->v, NM(271), SITE(25736)); ({ const Value t40609[] = {Value(X_23678), Value((-1.0))}; invoke(t40608, NM(137), SITE(25737), t40609, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40615 = element(p_23684, 5.0); !truthy(t40615) ? t40615 : Value(!truthy(({ const Value t40612 = p_23684; const Value t40613 = element(t40612, Value(5.0)); ({ const Value t40614[] = {made(SHAPE(472), {get(L5_22080->v, NM(65), SITE(25738)), white2_22074->v, here3_22050->v, Value((1.0 - num(bare6_22071->v))), autumn2_22070->v, sunEl_22062->v, doy_22069->v})}; call(t40613, t40612, t40614, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40616 = out11_23676; ({ const Value t40617[] = {made(SHAPE(473), {Value(X_23678), z_23685, element(p_23684, 0.0), (less(i_23677->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23677->v))) : i_23677->v), Value(function(w2435, "r", 1, {world_22024, Value(reinterpret_cast<uint64_t>(i_23677), 0)}, 2))})}; invoke(t40616, NM(2), SITE(25739), t40617, uint32_t(1)); }); });
}
} }
for (Walk t40618(({ double t40619 = (num(s2_22045->v) - 330.0); f2431(Value(t40619), add(s2_22045->v, Value(720.0)), Value((-1.0)), land2_22040, L5_22080, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069); })); t40618.next();) { Value q2_23698 = t40618.now();
{
Value x_23699 = ({ Value t40620 = get(q2_23698, NM(103), SITE(25740)); f2571(t40620, get(q2_23698, NM(493), SITE(25741)), carX_22053, s2_22045, f3_22043, dz_22035); }); double m3_23700 = ({ double t40621 = (40.0 * num(f3_22043->v)); (t40621 / num(add(get(q2_23698, NM(493), SITE(25742)), dz_22035->v))); });
if ((less(x_23699, Value((num(get(box11_22023, NM(7), SITE(25743))) - m3_23700)), 1) && less(x_23699, add(right2_22057->v, Value(m3_23700)), 0))) {
(void)({ const Value t40622 = out11_23676; ({ const Value t40623[] = {q2_23698}; invoke(t40622, NM(2), SITE(25744), t40623, uint32_t(1)); }); });
}
}
}
return out11_23676;
}
// frost 81937
Value f2588(Value q2_24674, Value a2_24675, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; if (missing(a2_24675)) a2_24675 = Value(1.0); 
return (truthy(snowy7_22112->v) ? ({ const Value t43099[] = {q2_24674, snowy7_22112->v, Value(((num(white2_22074->v) * 0.86) * num(a2_24675)))}; call(G.mixc3_2555, undefined, t43099, uint32_t(3)); }) : q2_24674);
}
Value w2588(const Call& c) { (void)c; Box* snowy7_22112 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_22074 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2588(c[0], c[1], snowy7_22112, white2_22074)); }
// function 82540
Value w2632(const Call& c) { (void)c;   Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22023 = c.fn->held_()[2]; Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22057 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24846 = c[0]; Value i_24847 = c[1]; Value l_24848 = c[2]; 
return Value(((equal(({ const Value t43368 = l_24848; ({ const Value t43369[] = {b_24846}; invoke(t43368, NM(229), SITE(27399), t43369, uint32_t(1)); }); }), i_24847) && ({ Value t43372 = ({ Value t43370 = get(b_24846, NM(103), SITE(27400)); add(t43370, get(b_24846, NM(295), SITE(27401))); }); less(t43372, Value((num(s2_22045->v) - (({ double t43371 = ((num(carX_22053->v) - num(get(box11_22023, NM(7), SITE(27402)))) + 60.0); (t43371 * num(add(get(b_24846, NM(57), SITE(27403)), dz_22035->v))); }) / num(f3_22043->v)))), 1); })) && ({ double t43375 = ({ Value t43373 = get(b_24846, NM(103), SITE(27404)); (num(t43373) - num(get(b_24846, NM(295), SITE(27405)))); }); less(Value(t43375), add(s2_22045->v, Value((({ double t43374 = ((num(right2_22057->v) - num(carX_22053->v)) + 60.0); (t43374 * num(add(get(b_24846, NM(57), SITE(27406)), dz_22035->v))); }) / num(f3_22043->v)))), 0); })));
}
// wetter 82698
Value f2653(Value k2_24940, Value R6_24897, Box* land2_22040, Box* n3_24891, Box* f3_22043, double i0_24894, Value R22_24928, double u2_24932, double q2_24933) { 
return ({ const Value t43463 = f2651(k2_24940, R6_24897, land2_22040, n3_24891, f3_22043, i0_24894); truthy(t43463) ? t43463 : f2652(k2_24940, R22_24928, land2_22040, n3_24891, f3_22043, u2_24932, q2_24933); });
}
Value w2653(const Call& c) { (void)c; const Value R6_24897 = c.fn->held_()[0]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_24894 = num(c.fn->held_()[4]); const Value R22_24928 = c.fn->held_()[5]; const double u2_24932 = num(c.fn->held_()[6]); const double q2_24933 = num(c.fn->held_()[7]); return Value(f2653(c[0], R6_24897, land2_22040, n3_24891, f3_22043, i0_24894, R22_24928, u2_24932, q2_24933)); }
// r4 91215
Value f2808(Value n3_25864, Value world_25840, Box* i_25858) { Globals& G = *now_; 
return ({ const Value t45101[] = {get(world_25840, NM(492), SITE(28623)), add(Value(1900.0), n3_25864), i_25858->v}; call(G.hash_268, undefined, t45101, uint32_t(3)); });
}
// rounds 91675
Value f2838(Value K2_26066, Value n3_26067, Value z_26068, Value i0_26069, Value N8_26070, Value x02_26071, Value dx_26072, Value SP_26073, Value Y_26074) { Globals& G = *now_; 
const Value t45593 = K2_26066; needObject(t45593); Value c2_26075 = get(t45593, NM(186), SITE(28897)); Value css12_26076 = get(t45593, NM(555), SITE(28898)); Value L5_26077 = get(t45593, NM(207), SITE(28899)); Value sd_26078 = get(get(K2_26066, NM(500), SITE(28900)), NM(492), SITE(28901)); Value z2_26079 = element(made(SHAPE(509), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_26068); Value G22_26080 = element(made(SHAPE(509), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_26068);
if (!truthy(z2_26079)) {
return undefined;
}
Value on14_26081 = ({ const Value t45594[] = {K2_26066, TX(2098)}; call(G.share3_2893, undefined, t45594, uint32_t(2)); }); double zc_26082 = (num(add(z_26068, z2_26079)) / 2.0); double m3_26083 = ({ Value t45595 = get(K2_26066, NM(116), SITE(28902)); (num(t45595) / num(add(Value(zc_26082), get(K2_26066, NM(587), SITE(28903))))); }); Value green5_26084 = ({ const Value t45596[] = {({ double t45597 = (num(get(get(K2_26066, NM(268), SITE(28904)), NM(174), SITE(28905))) / 24.0); add(Value(t45597), get(get(K2_26066, NM(500), SITE(28906)), NM(629), SITE(28907))); }), Value(90.0), Value(130.0)}; call(G.ease_267, undefined, t45596, uint32_t(3)); });
(void)({ green5_26084; undefined; });
{ Box* j_26085 = box(Value((std::floor(((num(i0_26069) * num(dx_26072)) / num(G22_26080))) - 1.0)));
for (bool t45598 = false;; t45598 = true) { if (t45598) { j_26085 = box(j_26085->v); (j_26085->v = Value((num(j_26085->v) + 1.0)));
 } if (!({ Value t45599 = j_26085->v; less(t45599, Value((std::ceil(((num(add(i0_26069, N8_26070)) * num(dx_26072)) / num(G22_26080))) + 1.0)), 2); })) break;
{
double X_26087 = (num(({ Value t45600 = add(j_26085->v, Value(0.5)); add(t45600, Value((0.3 * (num(f2839(1.0, sd_26078, j_26085, n3_26067)) - 0.5)))); })) * num(G22_26080));
if ((less(f2839(0.0, sd_26078, j_26085, n3_26067), Value(0.74), 1) || less(({ const Value t45601[] = {Value(X_26087)}; call(on14_26081, undefined, t45601, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R6_26088 = (num(G22_26080) * 0.42); Value x_26089 = ({ const Value t45602 = K2_26066; ({ const Value t45603[] = {Value(X_26087), Value(zc_26082)}; invoke(t45602, NM(592), SITE(28908), t45603, uint32_t(2)); }); }); Value y02_26090 = ({ const Value t45604 = K2_26066; ({ const Value t45605[] = {({ const Value t45606 = get(K2_26066, NM(104), SITE(28909)); ({ const Value t45607[] = {Value(X_26087), z_26068}; invoke(t45606, NM(81), SITE(28910), t45607, uint32_t(2)); }); }), z_26068}; invoke(t45604, NM(593), SITE(28911), t45605, uint32_t(2)); }); }); Value y12_26091 = ({ const Value t45608 = K2_26066; ({ const Value t45609[] = {({ const Value t45610 = get(K2_26066, NM(104), SITE(28912)); ({ const Value t45611[] = {Value(X_26087), z2_26079}; invoke(t45610, NM(81), SITE(28913), t45611, uint32_t(2)); }); }), z2_26079}; invoke(t45608, NM(593), SITE(28914), t45609, uint32_t(2)); }); }); double ry_26092 = Jmax(1.2, ((num(y12_26091) - num(y02_26090)) * 0.44)); double y_26093 = (num(add(y02_26090, y12_26091)) / 2.0);
if ((({ Value t45612 = add(x_26089, Value((R6_26088 * m3_26083))); less(t45612, get(get(K2_26066, NM(476), SITE(28915)), NM(7), SITE(28916)), 0); }) || ({ double t45613 = (num(x_26089) - (R6_26088 * m3_26083)); less(Value(t45613), get(K2_26066, NM(595), SITE(28917)), 1); }))) {
continue;
}
Value q2_26094 = ({ Value t45614 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t45614, double(i32((num(f2839(2.0, sd_26078, j_26085, n3_26067)) * 4.0)) | i32(0.0))); });
(void)({ const Value t45615 = c2_26075; invoke(t45615, NM(35), SITE(28918), nullptr, uint32_t(0)); });
(void)({ const Value t45616 = c2_26075; invoke(t45616, NM(119), SITE(28919), nullptr, uint32_t(0)); });
(void)({ const Value t45617 = c2_26075; ({ const Value t45618[] = {x_26089, Value(y_26093), Value((R6_26088 * m3_26083)), Value(ry_26092), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t45617, NM(324), SITE(28920), t45618, uint32_t(7)); }); });
(void)({ const Value t45626 = ({ const Value t45619[] = {({ const Value t45620 = K2_26066; ({ const Value t45621[] = {Value(zc_26082), ({ const Value t45622 = K2_26066; ({ const Value t45623[] = {({ const Value t45624 = L5_26077; ({ const Value t45625[] = {q2_26094}; invoke(t45624, NM(193), SITE(28921), t45625, uint32_t(1)); }); }), Value(0.8)}; invoke(t45622, NM(584), SITE(28922), t45623, uint32_t(2)); }); })}; invoke(t45620, NM(372), SITE(28923), t45621, uint32_t(2)); }); }), Value(0.9)}; call(css12_26076, undefined, t45619, uint32_t(2)); }); set(c2_26075, NM(27), t45626, SITE(28924)); t45626; });
(void)({ const Value t45627 = c2_26075; invoke(t45627, NM(204), SITE(28925), nullptr, uint32_t(0)); });
if ((less(f2839(3.0, sd_26078, j_26085, n3_26067), Value(0.5), 0) && (ry_26092 > 3.0))) {
{
(void)({ const Value t45628 = c2_26075; invoke(t45628, NM(121), SITE(28926), nullptr, uint32_t(0)); });
(void)({ const Value t45629 = c2_26075; invoke(t45629, NM(119), SITE(28927), nullptr, uint32_t(0)); });
{ double e_26096 = 1.0;
for (; (e_26096 < 6.0); (e_26096 = (e_26096 + 1.0))) {
{
double yy_26097 = ((y_26093 - ry_26092) + (((2.0 * ry_26092) * e_26096) / 6.0));
(void)({ const Value t45631 = c2_26075; ({ const Value t45632[] = {Value((num(x_26089) - (R6_26088 * m3_26083))), Value(yy_26097), Value(((2.0 * R6_26088) * m3_26083)), Value(Jmax(0.7, (ry_26092 * 0.12)))}; invoke(t45631, NM(120), SITE(28928), t45632, uint32_t(4)); }); });
}
} }
(void)({ const Value t45640 = ({ const Value t45633[] = {({ const Value t45634 = K2_26066; ({ const Value t45635[] = {Value(zc_26082), ({ const Value t45636 = K2_26066; ({ const Value t45637[] = {({ const Value t45638 = L5_26077; ({ const Value t45639[] = {listed({Value(171.0), Value(171.0), Value(115.0)})}; invoke(t45638, NM(193), SITE(28929), t45639, uint32_t(1)); }); }), Value(0.8)}; invoke(t45636, NM(584), SITE(28930), t45637, uint32_t(2)); }); })}; invoke(t45634, NM(372), SITE(28931), t45635, uint32_t(2)); }); }), Value(0.5)}; call(css12_26076, undefined, t45633, uint32_t(2)); }); set(c2_26075, NM(27), t45640, SITE(28932)); t45640; });
(void)({ const Value t45641 = c2_26075; invoke(t45641, NM(204), SITE(28933), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45642 = c2_26075; invoke(t45642, NM(40), SITE(28934), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 92045
Value w2876(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26317 = c.fn->held_()[0]; const Value W9_26346 = c.fn->held_()[1]; const Value H7_26347 = c.fn->held_()[2]; const double s2_26350 = num(c.fn->held_()[3]); const Value world_26318 = c.fn->held_()[4]; const double X_26345 = num(c.fn->held_()[5]); const Value towns2_26321 = c.fn->held_()[6]; const Value G22_26333 = c.fn->held_()[7]; Box* g_26343 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26319 = c.fn->held_()[9];  Value K3_26353 = c[0]; Value P15_26354 = c[1]; 
if (equal(zr_26317, Value(150.0))) {
(void)f2878(K3_26353, P15_26354, W9_26346, H7_26347, s2_26350);
} else {
{
Value l_26355 = (equal(zr_26317, Value(480.0)) ? ({ const Value t46073[] = {world_26318, ({ const Value t46075 = ({ const Value t46074[] = {K3_26353, Value((X_26345 + (num(W9_26346) / 2.0)))}; call(G.townAt_1136, undefined, t46074, uint32_t(2)); }); truthy(t46075) ? t46075 : element(towns2_26321, 0.0); }), G22_26333, Value(5.0), Value(3.0)}; call(G.once2_1135, undefined, t46073, uint32_t(5)); }) : Value(array())); Value o_26356 = ({ const Value t46076 = l_26355; ({ const Value t46077[] = {g_26343->v}; invoke(t46076, NM(229), SITE(29196), t46077, uint32_t(1)); }); });
(void)({ Value t46080 = (equal(o_26356, Value(4.0)) ? Value(4.0) : (less(o_26356, Value(0.0), 3) ? Value(0.0) : ({ Value t46079 = G.TOWER_2920; element(t46079, Jmod((Jmod(num(({ Value t46078 = add(g_26343->v, sd_26319); add(t46078, Value((equal(zr_26317, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2859(K3_26353, P15_26354, W9_26346, H7_26347, t46080, s2_26350, element(listed({TX(2109), TX(2110), TX(2111), TX(2112)}), o_26356)); });
}
}
return undefined;
}
// function 92165
Value w2888(const Call& c) { (void)c;   const double w_26414 = num(c.fn->held_()[0]); const double h4_26413 = num(c.fn->held_()[1]); const Value K4_26417 = c.fn->held_()[2];  Value e_26419 = c[0]; 
return listed({Value((((10.0 - (w_26414 / 2.0)) + 0.5) + (num(e_26419) * 1.07))), Value((h4_26413 + 0.4)), Value((0.5 + (0.4 * std::sin(((num(get(K4_26417, NM(502), SITE(29335))) * 2.0) - num(e_26419))))))});
}
// on14 96941
double f2946(double X_26861, Value K2_26844, Value zr_26845) { 
Value w_26862 = get(K2_26844, NM(500), SITE(29903)); Value c2_26863 = ({ const Value t47327 = w_26862; ({ const Value t47328[] = {Value(X_26861)}; invoke(t47327, NM(480), SITE(29904), t47328, uint32_t(1)); }); }); Value R6_26864 = ({ Value t47329 = get(K2_26844, NM(646), SITE(29905)); element(t47329, get(c2_26863, NM(199), SITE(29906))); });
if (!truthy(get(R6_26864, NM(1657), SITE(29907)))) {
return 0.0;
}
if (less(get(R6_26864, NM(1657), SITE(29908)), zr_26845, 2)) {
return 1.0;
}
if (!truthy(get(R6_26864, NM(366), SITE(29909)))) {
return 0.0;
}
Value CITY4_26865 = listed({TX(52), TX(2119), TX(2103)}); double d_26866 = (truthy(({ const Value t47334 = CITY4_26865; ({ const Value t47335[] = {get(({ const Value t47336 = w_26862; ({ const Value t47337[] = {add(get(c2_26863, NM(101), SITE(29916)), Value(1.0))}; invoke(t47336, NM(480), SITE(29917), t47337, uint32_t(1)); }); }), NM(199), SITE(29918))}; invoke(t47334, NM(443), SITE(29919), t47335, uint32_t(1)); }); })) ? (num(get(c2_26863, NM(101), SITE(29910))) - X_26861) : (truthy(({ const Value t47330 = CITY4_26865; ({ const Value t47331[] = {get(({ const Value t47332 = w_26862; ({ const Value t47333[] = {Value((num(get(c2_26863, NM(486), SITE(29912))) - 1.0))}; invoke(t47332, NM(480), SITE(29913), t47333, uint32_t(1)); }); }), NM(199), SITE(29914))}; invoke(t47330, NM(443), SITE(29915), t47331, uint32_t(1)); }); })) ? (X_26861 - num(get(c2_26863, NM(486), SITE(29911)))) : 1000000000.0));
return (less(Value(d_26866), element(made(SHAPE(517), {Value(5200.0), Value(1700.0)}), zr_26845), 0) ? 1.0 : 0.0);
}
// function 97737
Value w2973(const Call& c) { (void)c;   const Value x_26978 = c.fn->held_()[0]; const Value w_26979 = c.fn->held_()[1]; const Value h4_26980 = c.fn->held_()[2];  Value a2_26993 = c[0]; 
return listed({listed({add(x_26978, Value((num(a2_26993) * num(w_26979)))), Value(0.0)}), listed({add(x_26978, Value((num(a2_26993) * num(w_26979)))), Value((num(h4_26980) - 0.3))})});
}
// function 101486
Value w3131(const Call& c) { (void)c;     Value q2_28211 = c[0]; 
return Value((truthy(get(q2_28211, NM(342), SITE(31607))) ? 1.0 : 0.0));
}
// function 102999
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const double n3_28339 = num(c.fn->held_()[0]); const double q2_28338 = num(c.fn->held_()[1]); const double id_28291 = num(c.fn->held_()[2]);  Value __28340 = c[0]; Value e_28341 = c[1]; 
double w_28342 = (((num(e_28341) / n3_28339) * 2.0) * M_PI); double g_28343 = (q2_28338 * (0.92 + (0.16 * num(({ const Value t50455[] = {Value(id_28291), e_28341, Value(5.0)}; call(G.hash_268, undefined, t50455, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_28343) * std::cos(w_28342)))), Value((1.07 + ((0.33 * g_28343) * std::sin(w_28342))))});
}
// function 103837
Value w3195(const Call& c) { (void)c;     Value __28852 = c[0]; Value e_28853 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28853) * 3.3))}), listed({Value(20.0), Value((num(e_28853) * 3.3))})});
}
// cityblock 105416
Value f3236(Value K2_29228, Value P15_29229, Value r4_29230, Value mat5_29231, Value i_29232, Value W9_29233, Value X_29234) { Globals& G = *now_; 
const Value t52308 = K2_29228; needObject(t52308); Value L5_29235 = get(t52308, NM(207), SITE(32771)); Value c2_29236 = get(t52308, NM(186), SITE(32772)); Value town2_29237 = ({ const Value t52309 = get(K2_29228, NM(450), SITE(32773)); ({ const Value t52310[] = {Value(function(w3237, "", 1, {X_29234}, 2))}; invoke(t52309, NM(208), SITE(32774), t52310, uint32_t(1)); }); }); Value named_29238 = (truthy(town2_29237) ? ({ const Value t52312 = ({ const Value t52311[] = {get(K2_29228, NM(500), SITE(32775)), town2_29237, W9_29233, Value(5.0), Value(6.0)}; call(G.once2_1135, undefined, t52311, uint32_t(5)); }); ({ const Value t52313[] = {i_29232}; invoke(t52312, NM(229), SITE(32776), t52313, uint32_t(1)); }); }) : Value((-1.0))); Value u_29239 = (equal(named_29238, Value(4.0)) ? Value(0.6) : (less(named_29238, Value(0.0), 3) ? Value(0.1) : ({ const Value t52314[] = {Value(function(w3238, "", 1, {K2_29228}, 2)), i_29232}; call(G.lot_3312, undefined, t52314, uint32_t(2)); }))); double w_29240 = (num(W9_29233) - 2.4);

if (less(u_29239, Value(0.28), 0)) {
{
double fl_29265 = (9.0 + double(i32((num(({ const Value t52315[] = {Value(2.0)}; call(r4_29230, undefined, t52315, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29266 = (3.4 + (fl_29265 * 3.3)); Value wall6_29267 = ({ const Value t52316[] = {({ Value t52318 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52318, double(i32((num(({ const Value t52317[] = {Value(3.0)}; call(r4_29230, undefined, t52317, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52316, uint32_t(1)); });
(void)({ const Value t52319 = P15_29229; ({ const Value t52320[] = {Value(0.0), Value(0.0), Value(w_29240), Value(h4_29266), wall6_29267}; invoke(t52319, NM(476), SITE(32777), t52320, uint32_t(5)); }); });
(void)f3240(0.0, w_29240, 4.0, i_29232, P15_29229, K2_29228, L5_29235, mat5_29231);
(void)f3239(0.4, 3.6, (w_29240 - 0.8), (h4_29266 - 4.0), 7.0, fl_29265, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29232, c2_29236, P15_29229, K2_29228, L5_29235);
if (less(named_29238, Value(0.0), 3)) {
{
(void)({ const Value t52321 = P15_29229; ({ const Value t52322[] = {Value((w_29240 * 0.3)), Value(h4_29266), Value((w_29240 * 0.4)), Value(2.6), wall6_29267}; invoke(t52321, NM(476), SITE(32778), t52322, uint32_t(5)); }); });
(void)({ const Value t52323 = P15_29229; ({ const Value t52324[] = {Value((w_29240 * 0.1)), Value((h4_29266 + 2.6)), Value((w_29240 * 0.8)), Value(2.4), ({ const Value t52325[] = {({ Value t52327 = G.STRONG_3088; element(t52327, double(i32((num(({ const Value t52326[] = {Value(5.0)}; call(r4_29230, undefined, t52326, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52325, uint32_t(1)); })}; invoke(t52323, NM(476), SITE(32779), t52324, uint32_t(5)); }); });
(void)({ const Value t52328 = P15_29229; ({ const Value t52329[] = {element(listed({TX(2217), TX(2218), TX(2219), TX(2220)}), named_29238), Value((w_29240 / 2.0)), Value((h4_29266 + 3.1)), Value(1.5), ({ const Value t52330 = K2_29228; ({ const Value t52331[] = {G.WHITE16_3285, Value(0.95)}; invoke(t52330, NM(555), SITE(32780), t52331, uint32_t(2)); }); })}; invoke(t52328, NM(39), SITE(32781), t52329, uint32_t(5)); }); });
if (less(get(L5_29235, NM(65), SITE(32782)), Value(0.01), 1)) {
(void)({ const Value t52332[] = {K2_29228, ({ const Value t52333 = P15_29229; ({ const Value t52334[] = {Value((w_29240 / 2.0))}; invoke(t52333, NM(477), SITE(32783), t52334, uint32_t(1)); }); }), ({ const Value t52335 = P15_29229; ({ const Value t52336[] = {Value((h4_29266 + 3.8))}; invoke(t52335, NM(560), SITE(32784), t52336, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29229, NM(302), SITE(32785))))), G.WARM17_3286, Value((0.3 * num(get(L5_29235, NM(65), SITE(32786)))))}; call(G.glow3_3175, undefined, t52332, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52337 = P15_29229; ({ const Value t52338[] = {listed({listed({listed({Value((w_29240 / 2.0)), Value(h4_29266)}), listed({Value((w_29240 / 2.0)), Value((h4_29266 + 9.0))})})}), ({ const Value t52339[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29231, undefined, t52339, uint32_t(1)); }), Value(1.2)}; invoke(t52337, NM(210), SITE(32787), t52338, uint32_t(3)); }); });
}
}
} else {
if (less(u_29239, Value(0.46), 0)) {
{
double h4_29268 = (46.0 + (40.0 * num(({ const Value t52340[] = {Value(2.0)}; call(r4_29230, undefined, t52340, uint32_t(1)); })))); Value glass3_29269 = ({ const Value t52341[] = {({ Value t52343 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52343, double(i32((num(({ const Value t52342[] = {Value(3.0)}; call(r4_29230, undefined, t52342, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52341, uint32_t(1)); });
(void)({ const Value t52344 = P15_29229; ({ const Value t52345[] = {Value((-0.6)), Value(0.0), Value((w_29240 + 1.2)), Value(5.0), ({ const Value t52346[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29231, undefined, t52346, uint32_t(1)); })}; invoke(t52344, NM(476), SITE(32788), t52345, uint32_t(5)); }); });
(void)f3240((-0.4), (w_29240 + 0.8), 3.0, i_29232, P15_29229, K2_29228, L5_29235, mat5_29231);
(void)({ const Value t52347 = P15_29229; ({ const Value t52348[] = {(less(({ const Value t52349[] = {Value(4.0)}; call(r4_29230, undefined, t52349, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29268)}), listed({Value((w_29240 * 0.55)), Value((h4_29268 + 5.0))}), listed({Value((w_29240 - 1.0)), Value(h4_29268)}), listed({Value((w_29240 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29268)}), listed({Value((w_29240 - 1.0)), Value((h4_29268 + 7.0))}), listed({Value((w_29240 - 1.0)), Value(5.0)})})), glass3_29269}; invoke(t52347, NM(562), SITE(32789), t52348, uint32_t(2)); }); });
(void)f3239(1.4, 5.4, (w_29240 - 2.8), (h4_29268 - 7.0), 6.0, double(i32((h4_29268 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29232, c2_29236, P15_29229, K2_29228, L5_29235);
(void)({ const Value t52350 = P15_29229; ({ const Value t52351[] = {({ const Value t52352 = global(NM(122), SITE(32790)); ({ const Value t52353[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3241, "", 2, {Value(w_29240), Value(h4_29268)}, 2))}; invoke(t52352, NM(123), SITE(32791), t52353, uint32_t(2)); }); }), ({ const Value t52354 = K2_29228; ({ const Value t52355[] = {get(K2_29228, NM(49), SITE(32792)), Value(0.22)}; invoke(t52354, NM(555), SITE(32793), t52355, uint32_t(2)); }); }), Value(0.7)}; invoke(t52350, NM(210), SITE(32794), t52351, uint32_t(3)); }); });
}
} else {
if (less(u_29239, Value(0.66), 0)) {
{
Value wall6_29272 = ({ const Value t52356[] = {({ Value t52358 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52358, double(i32((num(({ const Value t52357[] = {Value(2.0)}; call(r4_29230, undefined, t52357, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52356, uint32_t(1)); }); Value rim4_29273 = ({ const Value t52359[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29231, undefined, t52359, uint32_t(1)); }); double h4_29274 = 13.4;
(void)({ const Value t52360 = P15_29229; ({ const Value t52361[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29274)}), listed({Value((w_29240 - 3.0)), Value(h4_29274)}), listed({Value(w_29240), Value(h4_29274), Value(w_29240), Value((h4_29274 - 3.0))}), listed({Value(w_29240), Value(0.0)})}), wall6_29272}; invoke(t52360, NM(747), SITE(32795), t52361, uint32_t(2)); }); });
(void)f3240(0.0, w_29240, 4.0, i_29232, P15_29229, K2_29228, L5_29235, mat5_29231);
{ double f3_29275 = 1.0;
for (; (f3_29275 < 4.0); (f3_29275 = (f3_29275 + 1.0))) {
{
(void)({ const Value t52363 = P15_29229; ({ const Value t52364[] = {Value((-0.3)), Value(((f3_29275 * 3.3) + 0.2)), Value((w_29240 + 0.5)), Value(0.4), rim4_29273, Value(false)}; invoke(t52363, NM(476), SITE(32796), t52364, uint32_t(6)); }); });
(void)({ double t52365 = ((f3_29275 * 3.3) + 0.8); Value t52366 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3239(0.6, t52365, (w_29240 - 1.4), 2.5, 7.0, 1.0, t52366, (20.0 + f3_29275), i_29232, c2_29236, P15_29229, K2_29228, L5_29235); });
}
} }
(void)({ const Value t52367 = P15_29229; ({ const Value t52368[] = {Value((w_29240 * 0.36)), Value(h4_29274), Value((w_29240 * 0.22)), Value(3.4), wall6_29272}; invoke(t52367, NM(476), SITE(32797), t52368, uint32_t(5)); }); });
(void)({ const Value t52369 = P15_29229; ({ const Value t52370[] = {listed({listed({listed({Value((w_29240 * 0.47)), Value((h4_29274 + 3.4))}), listed({Value((w_29240 * 0.47)), Value((h4_29274 + 7.0))})})}), ({ const Value t52371[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29231, undefined, t52371, uint32_t(1)); }), Value(1.2)}; invoke(t52369, NM(210), SITE(32798), t52370, uint32_t(3)); }); });
if (equal(named_29238, Value(4.0))) {
(void)({ const Value t52372 = P15_29229; ({ const Value t52373[] = {TX(2221), Value((w_29240 * 0.47)), Value((h4_29274 + 1.0)), Value(1.0), ({ const Value t52374 = K2_29228; ({ const Value t52375[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52374, NM(555), SITE(32799), t52375, uint32_t(2)); }); })}; invoke(t52372, NM(39), SITE(32800), t52373, uint32_t(5)); }); });
}
}
} else {
if (less(u_29239, Value(0.82), 0)) {
{
{ double e_29276 = 0.0;
for (; (e_29276 < 3.0); (e_29276 = (e_29276 + 1.0))) {
{
double a2_29277 = (e_29276 * 7.2); Value q2_29278 = ({ Value t52378 = G.STRONG_3088; element(t52378, double(i32((num(({ const Value t52377[] = {Value((10.0 + e_29276))}; call(r4_29230, undefined, t52377, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52379 = P15_29229; ({ const Value t52380[] = {Value(a2_29277), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52381[] = {q2_29278}; call(mat5_29231, undefined, t52381, uint32_t(1)); })}; invoke(t52379, NM(476), SITE(32801), t52380, uint32_t(5)); }); });
if (less(get(P15_29229, NM(302), SITE(32802)), Value(4.0), 1)) {
(void)({ const Value t52382 = P15_29229; ({ const Value t52383[] = {({ const Value t52384 = global(NM(122), SITE(32803)); ({ const Value t52385[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3242, "", 2, {Value(a2_29277)}, 2))}; invoke(t52384, NM(123), SITE(32804), t52385, uint32_t(2)); }); }), ({ const Value t52386[] = {K2_29228, Value(0.13)}; call(G.shade8_3292, undefined, t52386, uint32_t(2)); }), Value(0.6)}; invoke(t52382, NM(210), SITE(32805), t52383, uint32_t(3)); }); });
}
(void)({ const Value t52387 = P15_29229; ({ const Value t52388[] = {Value((a2_29277 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52389 = K2_29228; ({ const Value t52390[] = {({ const Value t52391 = K2_29228; ({ const Value t52392[] = {({ const Value t52393 = L5_29235; ({ const Value t52394[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52393, NM(193), SITE(32806), t52394, uint32_t(1)); }); }), G.WARM17_3286, Value((0.75 * num(get(L5_29235, NM(65), SITE(32807)))))}; invoke(t52391, NM(556), SITE(32808), t52392, uint32_t(3)); }); })}; invoke(t52389, NM(555), SITE(32809), t52390, uint32_t(1)); }); })}; invoke(t52387, NM(476), SITE(32810), t52388, uint32_t(5)); }); });
(void)({ const Value t52395 = P15_29229; ({ const Value t52396[] = {listed({listed({Value((a2_29277 + 0.3)), Value(2.2)}), listed({Value(a2_29277), Value(2.9)}), listed({Value((a2_29277 + 3.9)), Value(2.9)}), listed({Value((a2_29277 + 3.7)), Value(2.2)})}), ({ const Value t52397[] = {({ Value t52399 = G.STRONG_3088; element(t52399, double(i32((num(({ const Value t52398[] = {Value((20.0 + e_29276))}; call(r4_29230, undefined, t52398, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52397, uint32_t(1)); })}; invoke(t52395, NM(562), SITE(32811), t52396, uint32_t(2)); }); });
(void)({ const Value t52400 = P15_29229; ({ const Value t52401[] = {Value((a2_29277 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52402[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29231, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(476), SITE(32812), t52401, uint32_t(5)); }); });
(void)({ const Value t52403 = P15_29229; ({ const Value t52404[] = {({ Value t52405 = listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2226), TX(2227)}); element(t52405, Jmod(double(i32(num(add(i_29232, Value(e_29276)))) & i32(255.0)), 6.0)); }), Value((a2_29277 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52406 = K2_29228; ({ const Value t52407[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52406, NM(555), SITE(32813), t52407, uint32_t(2)); }); })}; invoke(t52403, NM(39), SITE(32814), t52404, uint32_t(5)); }); });
if ((less(({ const Value t52408[] = {Value((30.0 + e_29276))}; call(r4_29230, undefined, t52408, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52409[] = {K2_29228, add(i_29232, Value(e_29276))}; call(G.day10_3080, undefined, t52409, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52410 = K2_29228; ({ const Value t52411[] = {add(add(X_29234, Value(a2_29277)), Value(1.8)), Value(60.0), ({ Obj* t52412 = object(2); copyInto(t52412, ({ const Value t52413 = K2_29228; ({ const Value t52414[] = {add(i_29232, Value(e_29276))}; invoke(t52413, NM(631), SITE(32815), t52414, uint32_t(1)); }); })); t52412->put(NM(370), Value((truthy(double(i32(e_29276) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52412}; })}; invoke(t52410, NM(505), SITE(32816), t52411, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52417 = add(add(X_29234, Value(w_29240)), Value(0.6)); Value t52418 = ({ 0.0; undefined; }); f2980(K2_29228, TX(2175), t52417, Value(61.0), Value(8.0), i_29232, mat5_29231, t52418, ({ const Value t52415 = P15_29229; ({ const Value t52416[] = {Value(0.0)}; invoke(t52415, NM(560), SITE(32817), t52416, uint32_t(1)); }); })); });
}
} else {
if (less(u_29239, Value(0.93), 0)) {
{
double fl_29281 = (5.0 + double(i32((num(({ const Value t52419[] = {Value(2.0)}; call(r4_29230, undefined, t52419, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29282 = ({ const Value t52420[] = {({ Value t52422 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52422, double(i32((num(({ const Value t52421[] = {Value(3.0)}; call(r4_29230, undefined, t52421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52420, uint32_t(1)); });
(void)({ const Value t52423 = P15_29229; ({ const Value t52424[] = {Value(0.0), Value(0.0), Value(w_29240), Value(((fl_29281 * 3.0) + 0.4)), wall6_29282}; invoke(t52423, NM(476), SITE(32818), t52424, uint32_t(5)); }); });
(void)f3239(0.5, 0.4, (w_29240 - 1.0), (fl_29281 * 3.0), 6.0, fl_29281, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29232, c2_29236, P15_29229, K2_29228, L5_29235);
{ double f3_29283 = 0.0;
for (; (f3_29283 < fl_29281); (f3_29283 = (f3_29283 + 1.0))) {
{
(void)({ const Value t52426 = P15_29229; ({ const Value t52427[] = {Value(0.4), Value(((f3_29283 * 3.0) + 0.3)), Value((w_29240 * 0.4)), Value(0.9), ({ const Value t52428[] = {({ Value t52430 = G.STRONG_3088; element(t52430, double(i32((num(({ const Value t52429[] = {Value(4.0)}; call(r4_29230, undefined, t52429, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52428, uint32_t(1)); }), Value(less(get(P15_29229, NM(302), SITE(32819)), Value(4.0), 1))}; invoke(t52426, NM(476), SITE(32820), t52427, uint32_t(6)); }); });
(void)({ const Value t52431 = P15_29229; ({ const Value t52432[] = {Value((w_29240 * 0.56)), Value(((f3_29283 * 3.0) + 0.3)), Value((w_29240 * 0.4)), Value(0.9), ({ const Value t52433[] = {({ Value t52435 = G.STRONG_3088; element(t52435, double(i32((num(({ const Value t52434[] = {Value(4.0)}; call(r4_29230, undefined, t52434, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29231, undefined, t52433, uint32_t(1)); }), Value(less(get(P15_29229, NM(302), SITE(32821)), Value(4.0), 1))}; invoke(t52431, NM(476), SITE(32822), t52432, uint32_t(6)); }); });
}
} }
{ double e_29284 = 0.0;
for (; (e_29284 < 4.0); (e_29284 = (e_29284 + 1.0))) {
(void)({ const Value t52437 = P15_29229; ({ const Value t52438[] = {listed({listed({listed({Value((w_29240 * (0.1 + (0.24 * e_29284)))), Value(((fl_29281 * 3.0) + 0.4))}), listed({Value((w_29240 * (0.1 + (0.24 * e_29284)))), Value(((fl_29281 * 3.0) + 1.6))})})}), ({ const Value t52439[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29231, undefined, t52439, uint32_t(1)); }), Value(1.0)}; invoke(t52437, NM(210), SITE(32823), t52438, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52440(listed({Value(4.0), Value(12.0), Value(19.0)})); t52440.next();) { Value a2_29285 = t52440.now();
(void)({ Value t52444 = (equal(a2_29285, Value(12.0)) ? TX(2175) : TX(2176)); Value t52445 = add(X_29234, a2_29285); double t52446 = (8.0 + (2.0 * num(({ const Value t52441[] = {a2_29285}; call(r4_29230, undefined, t52441, uint32_t(1)); })))); Value t52447 = add(i_29232, a2_29285); Value t52448 = ({ 0.0; undefined; }); f2980(K2_29228, t52444, t52445, Value(61.0), Value(t52446), t52447, mat5_29231, t52448, ({ const Value t52442 = P15_29229; ({ const Value t52443[] = {Value(0.0)}; invoke(t52442, NM(560), SITE(32824), t52443, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3236(const Call& c) { (void)c;  return Value(f3236(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// lev 109517
Value f3272(Value X_29571, Value K2_29548, Value world_29555) { 
return ({ Value t53062 = ({ Value t53057; t53057 = ({ const Value t53059 = get(({ Value t53058 = get(K2_29548, NM(646), SITE(33205)); element(t53058, get(K2_29548, NM(647), SITE(33206))); }), NM(701), SITE(33207)); if (t53059.none()) goto L53056; get(t53059, NM(702), SITE(33208)); }); L53056: t53057; }); add(t53062, Value(Jmax(0.0, (num(({ const Value t53060 = world_29555; ({ const Value t53061[] = {X_29571}; invoke(t53060, NM(42), SITE(33209), t53061, uint32_t(1)); }); })) - 5.5)))); });
}
// function 111317
Value w3309(const Call& c) { (void)c;   const double a2_29867 = num(c.fn->held_()[0]); const double w_29868 = num(c.fn->held_()[1]);  Value __29903 = c[0]; Value e_29904 = c[1]; 
return listed({listed({Value((a2_29867 + ((num(e_29904) * w_29868) / 4.0))), Value(0.5)}), listed({Value((a2_29867 + ((num(e_29904) * w_29868) / 4.0))), Value(3.1)})});
}
// function 117372
Value w3488(const Call& c) { (void)c;     Value p_31254 = c[0]; Value q2_31255 = c[1]; 
return Value(({ Value t56903 = element(q2_31255, 0.0); (num(t56903) - num(element(p_31254, 0.0))); }));
}
// table8 117391
Value f3493(Value K2_31276, Value Q6_31277, double X_31278, double z_31279, bool taken2_31280) { Globals& G = *now_; 
if (truthy(get(K2_31276, NM(1720), SITE(35540)))) {
return undefined;
}
double m3_31281 = ({ Value t56940 = get(K2_31276, NM(116), SITE(35541)); (num(t56940) / num(add(Value(z_31279), get(K2_31276, NM(587), SITE(35542))))); }); Value P15_31282 = ({ const Value t56941[] = {K2_31276, ({ const Value t56942 = K2_31276; ({ const Value t56943[] = {Value(X_31278), Value(z_31279)}; invoke(t56942, NM(592), SITE(35543), t56943, uint32_t(2)); }); }), ({ const Value t56944 = K2_31276; ({ const Value t56945[] = {add(({ const Value t56946 = Q6_31277; ({ const Value t56947[] = {Value(X_31278)}; invoke(t56946, NM(640), SITE(35544), t56947, uint32_t(1)); }); }), Value(0.3)), Value(z_31279)}; invoke(t56944, NM(593), SITE(35545), t56945, uint32_t(2)); }); }), Value(m3_31281), ({ const Value t56948 = K2_31276; ({ const Value t56949[] = {get(K2_31276, NM(49), SITE(35546)), Value(0.6)}; invoke(t56948, NM(555), SITE(35547), t56949, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56941, uint32_t(5)); });
(void)({ const double t56950 = 0.8; set(get(K2_31276, NM(186), SITE(35548)), NM(290), Value(t56950), SITE(35549)); t56950; });
for (Walk t56951(listed({Value((-1.0)), Value(1.0)})); t56951.next();) { Value s2_31285 = t56951.now();
(void)({ const Value t56952 = P15_31282; ({ const Value t56953[] = {listed({listed({listed({Value((num(s2_31285) * 0.75)), Value(0.0)}), listed({Value((num(s2_31285) * 0.75)), Value(0.46)}), listed({Value((num(s2_31285) * 1.02)), Value(0.46)}), listed({Value((num(s2_31285) * 1.06)), Value(0.95)})})}), f3494(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31276), Value(Jmax(1.0, (0.06 * m3_31281)))}; invoke(t56952, NM(210), SITE(35550), t56953, uint32_t(3)); }); });
}
if (taken2_31280) {
{
double id_31286 = std::floor((num(({ const Value t56954[] = {Value(double(i32((X_31278 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t56954, uint32_t(2)); })) * 1000000.0));
(void)f3442(K2_31276, Value((X_31278 - 0.8)), Value(z_31279), ({ Obj* t56955 = object(5); copyInto(t56955, f3439(Value(id_31286))); t56955->put(NM(361), element(listed({TX(1463), TX(1464), TX(1619)}), Jmod(id_31286, 3.0))); t56955->put(NM(370), Value(1.0)); t56955->put(NM(508), Value(0.0)); t56955->put(NM(80), Value(id_31286)); Value{t56955}; }), -0.0);
if (truthy(Jmod(id_31286, 4.0))) {
(void)f3442(K2_31276, Value((X_31278 + 0.8)), Value(z_31279), ({ Obj* t56956 = object(5); copyInto(t56956, f3439(Value((id_31286 + 3.0)))); t56956->put(NM(361), element(listed({TX(1464), TX(1463)}), Jmod(id_31286, 2.0))); t56956->put(NM(370), Value((-1.0))); t56956->put(NM(508), Value(0.0)); t56956->put(NM(80), Value((id_31286 + 2.0))); Value{t56956}; }), 0.0);
}
}
}
(void)({ const Value t56957 = P15_31282; ({ const Value t56958[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3494(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31276), Value(true)}; invoke(t56957, NM(476), SITE(35551), t56958, uint32_t(6)); }); });
(void)({ const Value t56959 = P15_31282; ({ const Value t56960[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3494(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31276), Value(Jmax(1.0, (0.07 * m3_31281)))}; invoke(t56959, NM(210), SITE(35552), t56960, uint32_t(3)); }); });
return undefined;
}
// lockWalls 119097
Value f3637(Value K2_32299) { Globals& G = *now_; 
for (Walk t59240(({ const Value t59241[] = {K2_32299}; call(G.seen2_3761, undefined, t59241, uint32_t(1)); })); t59240.next();) { Value q2_32300 = t59240.now();
{
Value S44_32301 = ({ const Value t59242[] = {get(K2_32299, NM(500), SITE(36974)), q2_32300}; call(G.lockState_3597, undefined, t59242, uint32_t(2)); }); const Value t59243 = K2_32299; needObject(t59243); Value c2_32302 = get(t59243, NM(186), SITE(36975)); Value f3_32303 = get(t59243, NM(116), SITE(36976)); Value dz_32304 = get(t59243, NM(587), SITE(36977)); Value PX_32305 = get(t59243, NM(592), SITE(36978)); Value PY_32306 = get(t59243, NM(593), SITE(36979)); Value world_32307 = get(t59243, NM(500), SITE(36980)); double m1_32308 = (num(f3_32303) / num(add(G.Z1_3748, dz_32304))); double m0_32309 = (num(f3_32303) / num(add(G.Z0_3747, dz_32304))); double a2_32311 = ({ Value t59244 = get(q2_32300, NM(60), SITE(36981)); Jmax(num(t59244), (num(get(K2_32299, NM(498), SITE(36982))) - 14.0)); }); double b_32312 = ({ Value t59245 = get(q2_32300, NM(129), SITE(36983)); Jmin(num(t59245), num(add(get(K2_32299, NM(499), SITE(36984)), Value(14.0)))); }); bool stone3_32313 = !equal(get(q2_32300, NM(83), SITE(36985)), TX(273)); Value cold3_32314 = ({ const Value t59246[] = {Value(0.0)}; call(G.tone_3758, undefined, t59246, uint32_t(1)); });
if (!stone3_32313) {
(void)f3643(K2_32299, q2_32300, a2_32311, b_32312);
} else {
(void)f3646(K2_32299, q2_32300, a2_32311, b_32312);
}
{ double i_32316 = 0.0;
for (; ({ double t59248 = i_32316; less(Value(t59248), get(q2_32300, NM(1711), SITE(36986)), 0); }); (i_32316 = (i_32316 + 1.0))) {
{
Value x02_32317 = ({ Value t59249 = get(q2_32300, NM(1710), SITE(36987)); element(t59249, i_32316); }); Value x12_32318 = ({ Value t59250 = get(q2_32300, NM(1710), SITE(36988)); element(t59250, (i_32316 + 1.0)); });
if ((less(x12_32318, Value(a2_32311), 0) || less(x02_32317, Value(b_32312), 1))) {
continue;
}
Value p_32319 = ({ Value t59251 = get(S44_32301, NM(124), SITE(36989)); element(t59251, i_32316); }); Value T6_32320 = (truthy(get(q2_32300, NM(271), SITE(36990))) ? ({ const Value t59252[] = {p_32319}; call(G.tone_3758, undefined, t59252, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32321 = Jround(({ double t59253 = (num(x12_32318) - num(x02_32317)); (t59253 / G.P12_3755); })); double W9_32322 = ((num(x12_32318) - num(x02_32317)) / n3_32321); Value u_32323 = ({ const Value t59254[] = {q2_32300, Value(i_32316)}; call(G.role_3759, undefined, t59254, uint32_t(2)); });
{ double j_32330 = 0.0;
for (; (j_32330 < n3_32321); (j_32330 = (j_32330 + 1.0))) {
{
Value X_32331 = add(x02_32317, Value(((j_32330 + 0.5) * W9_32322))); Value k_32332 = ({ const Value t59256[] = {q2_32300, Value(i_32316), Value(j_32330)}; call(G.panelAt_3770, undefined, t59256, uint32_t(3)); }); double sd_32333 = (equal(k_32332, TX(2355)) ? i_32316 : ({ double t59263 = Jmod(num(({ Value t59259 = ({ Value t59258 = ({ const Value t59257[] = {q2_32300}; call(G.sum2_3771, undefined, t59257, uint32_t(1)); }); add(t59258, Value((i_32316 * 5.0))); }); add(t59259, Value(j_32330)); })), 8.0); (t59263 + (!equal(k_32332, TX(2354)) ? 0.0 : (equal(({ Value t59261; t59261 = ({ const Value t59262 = get(q2_32300, NM(1709), SITE(36992)); if (t59262.none()) goto L59260; get(t59262, NM(83), SITE(36993)); }); L59260: t59261; }), TX(1992)) ? 8.0 : (less(get(q2_32300, NM(271), SITE(36991)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32331, Value(7.0)), Value(a2_32311), 0) || ((num(X_32331) - 7.0) > b_32312))) {
continue;
}
Value x_32334 = ({ const Value t59264[] = {X_32331, G.Z1_3748}; call(PX_32305, undefined, t59264, uint32_t(2)); }); Value y_32335 = ({ const Value t59265[] = {f3638(X_32331, world_32307), G.Z1_3748}; call(PY_32306, undefined, t59265, uint32_t(2)); });
(void)({ const Value t59266[] = {K2_32299, glue({TX(2356), k_32332, TX(254), Value(sd_32333)}), Value(12.02), Value(0.0), Value(G.H4_3749), x_32334, y_32335, Value(((m1_32308 * W9_32322) / 12.0)), Value(function(w3639, "", 1, {k_32332, Value(sd_32333)}, 2)), Value(0.3)}; call(G.lay2_7774, undefined, t59266, uint32_t(10)); });
(void)f3640(K2_32299, q2_32300, S44_32301, Value(i_32316), k_32332, X_32331, x_32334, y_32335, ((m1_32308 * W9_32322) / 12.0), p_32319, T6_32320);
}
} }
double l_32324 = Jmax(num(x02_32317), a2_32311); double r4_32325 = Jmin(num(x12_32318), b_32312); double beat3_32326 = ((std::fabs(num(({ Value t59267 = get(S44_32301, NM(550), SITE(36995)); element(t59267, i_32316); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32299, NM(502), SITE(36994))) * 7.0)))) : 0.0);
(void)({ const Value t59268 = c2_32302; invoke(t59268, NM(119), SITE(36996), nullptr, uint32_t(0)); });
(void)({ const Value t59269 = c2_32302; ({ const Value t59270[] = {({ const Value t59271[] = {Value(l_32324), G.Z1_3748}; call(PX_32305, undefined, t59271, uint32_t(2)); }), ({ const Value t59272[] = {({ Value t59273 = f3638(Value(l_32324), world_32307); add(t59273, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32306, undefined, t59272, uint32_t(2)); })}; invoke(t59269, NM(326), SITE(36997), t59270, uint32_t(2)); }); });
(void)({ const Value t59274 = c2_32302; ({ const Value t59275[] = {({ const Value t59276[] = {Value(r4_32325), G.Z1_3748}; call(PX_32305, undefined, t59276, uint32_t(2)); }), ({ const Value t59277[] = {({ Value t59278 = f3638(Value(r4_32325), world_32307); add(t59278, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32306, undefined, t59277, uint32_t(2)); })}; invoke(t59274, NM(276), SITE(36998), t59275, uint32_t(2)); }); });
(void)({ const Value t59279 = c2_32302; ({ const Value t59280[] = {({ const Value t59281[] = {Value(r4_32325), G.Z1_3748}; call(PX_32305, undefined, t59281, uint32_t(2)); }), ({ const Value t59282[] = {f3638(Value(r4_32325), world_32307), G.Z1_3748}; call(PY_32306, undefined, t59282, uint32_t(2)); })}; invoke(t59279, NM(276), SITE(36999), t59280, uint32_t(2)); }); });
(void)({ const Value t59283 = c2_32302; ({ const Value t59284[] = {({ const Value t59285[] = {Value(l_32324), G.Z1_3748}; call(PX_32305, undefined, t59285, uint32_t(2)); }), ({ const Value t59286[] = {f3638(Value(l_32324), world_32307), G.Z1_3748}; call(PY_32306, undefined, t59286, uint32_t(2)); })}; invoke(t59283, NM(276), SITE(37000), t59284, uint32_t(2)); }); });
(void)({ const Value t59287 = c2_32302; invoke(t59287, NM(277), SITE(37001), nullptr, uint32_t(0)); });
{ double j_32337 = 0.0;
for (; (j_32337 < n3_32321); (j_32337 = (j_32337 + 1.0))) {
if (equal(({ const Value t59289[] = {q2_32300, Value(i_32316), Value(j_32337)}; call(G.panelAt_3770, undefined, t59289, uint32_t(3)); }), TX(610))) {
for (Walk t59290(listed({Value((-5.1)), Value(0.5)})); t59290.next();) { Value e_32338 = t59290.now();
{
Value X_32339 = add(add(x02_32317, Value(((j_32337 + 0.5) * W9_32322))), e_32338);
if ((less(add(X_32339, Value(5.0)), Value(l_32324), 0) || less(X_32339, Value(r4_32325), 1))) {
continue;
}
Value y_32340 = ({ const Value t59291[] = {add(f3638(X_32339, world_32307), Value(4.75)), G.Z1_3748}; call(PY_32306, undefined, t59291, uint32_t(2)); }); double h4_32341 = (3.0 * m1_32308);
(void)({ const Value t59292 = c2_32302; ({ const Value t59293[] = {({ const Value t59294[] = {X_32339, G.Z1_3748}; call(PX_32305, undefined, t59294, uint32_t(2)); }), y_32340}; invoke(t59292, NM(326), SITE(37002), t59293, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32302; ({ const Value t59296[] = {({ const Value t59297[] = {X_32339, G.Z1_3748}; call(PX_32305, undefined, t59297, uint32_t(2)); }), add(y_32340, Value(h4_32341))}; invoke(t59295, NM(276), SITE(37003), t59296, uint32_t(2)); }); });
(void)({ const Value t59298 = c2_32302; ({ const Value t59299[] = {({ const Value t59300[] = {add(X_32339, Value(4.6)), G.Z1_3748}; call(PX_32305, undefined, t59300, uint32_t(2)); }), add(y_32340, Value(h4_32341))}; invoke(t59298, NM(276), SITE(37004), t59299, uint32_t(2)); }); });
(void)({ const Value t59301 = c2_32302; ({ const Value t59302[] = {({ const Value t59303[] = {add(X_32339, Value(4.6)), G.Z1_3748}; call(PX_32305, undefined, t59303, uint32_t(2)); }), y_32340}; invoke(t59301, NM(276), SITE(37005), t59302, uint32_t(2)); }); });
(void)({ const Value t59304 = c2_32302; invoke(t59304, NM(277), SITE(37006), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59307 = ({ const Value t59305 = K2_32299; ({ const Value t59306[] = {T6_32320, Value(((0.06 + (0.2 * (1.0 - num(p_32319)))) + (0.08 * beat3_32326)))}; invoke(t59305, NM(555), SITE(37007), t59306, uint32_t(2)); }); }); set(c2_32302, NM(27), t59307, SITE(37008)); t59307; });
(void)({ const Value t59308 = c2_32302; ({ const Value t59309[] = {TX(194)}; invoke(t59308, NM(204), SITE(37009), t59309, uint32_t(1)); }); });
(void)({ const Value t59310 = c2_32302; invoke(t59310, NM(119), SITE(37010), nullptr, uint32_t(0)); });
(void)({ const Value t59311 = c2_32302; ({ const Value t59312[] = {({ const Value t59313[] = {Value(l_32324), G.Z0_3747}; call(PX_32305, undefined, t59313, uint32_t(2)); }), ({ const Value t59314[] = {({ Value t59315 = f3638(Value(l_32324), world_32307); add(t59315, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32306, undefined, t59314, uint32_t(2)); })}; invoke(t59311, NM(326), SITE(37011), t59312, uint32_t(2)); }); });
(void)({ const Value t59316 = c2_32302; ({ const Value t59317[] = {({ const Value t59318[] = {Value(r4_32325), G.Z0_3747}; call(PX_32305, undefined, t59318, uint32_t(2)); }), ({ const Value t59319[] = {({ Value t59320 = f3638(Value(r4_32325), world_32307); add(t59320, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32306, undefined, t59319, uint32_t(2)); })}; invoke(t59316, NM(276), SITE(37012), t59317, uint32_t(2)); }); });
(void)({ const Value t59321 = c2_32302; ({ const Value t59322[] = {({ const Value t59323[] = {Value(r4_32325), G.Z1_3748}; call(PX_32305, undefined, t59323, uint32_t(2)); }), ({ const Value t59324[] = {({ Value t59325 = f3638(Value(r4_32325), world_32307); add(t59325, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32306, undefined, t59324, uint32_t(2)); })}; invoke(t59321, NM(276), SITE(37013), t59322, uint32_t(2)); }); });
(void)({ const Value t59326 = c2_32302; ({ const Value t59327[] = {({ const Value t59328[] = {Value(l_32324), G.Z1_3748}; call(PX_32305, undefined, t59328, uint32_t(2)); }), ({ const Value t59329[] = {({ Value t59330 = f3638(Value(l_32324), world_32307); add(t59330, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32306, undefined, t59329, uint32_t(2)); })}; invoke(t59326, NM(276), SITE(37014), t59327, uint32_t(2)); }); });
(void)({ const Value t59331 = c2_32302; invoke(t59331, NM(277), SITE(37015), nullptr, uint32_t(0)); });
(void)({ const Value t59333 = ({ const Value t59332[] = {K2_32299, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32320}; call(G.lit5_3757, undefined, t59332, uint32_t(4)); }); set(c2_32302, NM(27), t59333, SITE(37016)); t59333; });
(void)({ const Value t59334 = c2_32302; invoke(t59334, NM(204), SITE(37017), nullptr, uint32_t(0)); });
double zl_32327 = 33.0; Value y02_32328 = ({ const Value t59335[] = {Value((num(({ Value t59336 = f3638(Value(l_32324), world_32307); add(t59336, Value(G.H4_3749)); })) - 0.06)), Value(zl_32327)}; call(PY_32306, undefined, t59335, uint32_t(2)); }); Value y12_32329 = ({ const Value t59337[] = {Value((num(({ Value t59338 = f3638(Value(r4_32325), world_32307); add(t59338, Value(G.H4_3749)); })) - 0.06)), Value(zl_32327)}; call(PY_32306, undefined, t59337, uint32_t(2)); });
(void)({ const Value t59339 = c2_32302; invoke(t59339, NM(119), SITE(37018), nullptr, uint32_t(0)); });
{ double X_32342 = (std::ceil((l_32324 / 6.0)) * 6.0);
for (; (X_32342 < r4_32325); (void)(X_32342 = (X_32342 + 6.0))) {
{
if ((({ double t59341 = (X_32342 - 1.9); less(Value(t59341), add(x02_32317, Value(1.0)), 0); }) || ({ double t59342 = (X_32342 + 1.9); (t59342 > (num(x12_32318) - 1.0)); }))) {
continue;
}
(void)({ const Value t59343 = c2_32302; ({ const Value t59344[] = {({ const Value t59345[] = {Value((X_32342 - 1.9)), Value(zl_32327)}; call(PX_32305, undefined, t59345, uint32_t(2)); }), ({ const Value t59346[] = {Value((num(({ Value t59347 = f3638(Value(X_32342), world_32307); add(t59347, Value(G.H4_3749)); })) - 0.06)), Value(zl_32327)}; call(PY_32306, undefined, t59346, uint32_t(2)); })}; invoke(t59343, NM(326), SITE(37019), t59344, uint32_t(2)); }); });
(void)({ const Value t59348 = c2_32302; ({ const Value t59349[] = {({ const Value t59350[] = {Value((X_32342 + 1.9)), Value(zl_32327)}; call(PX_32305, undefined, t59350, uint32_t(2)); }), ({ const Value t59351[] = {Value((num(({ Value t59352 = f3638(Value(X_32342), world_32307); add(t59352, Value(G.H4_3749)); })) - 0.06)), Value(zl_32327)}; call(PY_32306, undefined, t59351, uint32_t(2)); })}; invoke(t59348, NM(276), SITE(37020), t59349, uint32_t(2)); }); });
}
} }
(void)({ const Value t59357 = ({ const Value t59353 = K2_32299; ({ const Value t59354[] = {({ const Value t59355 = K2_32299; ({ const Value t59356[] = {T6_32320, G.WHITE21_3751, Value(0.45)}; invoke(t59355, NM(556), SITE(37021), t59356, uint32_t(3)); }); }), Value(0.95)}; invoke(t59353, NM(555), SITE(37022), t59354, uint32_t(2)); }); }); set(c2_32302, NM(289), t59357, SITE(37023)); t59357; });
(void)({ const double t59358 = Jmax(1.4, (0.14 * m0_32309)); set(c2_32302, NM(290), Value(t59358), SITE(37024)); t59358; });
(void)({ const Value t59359 = c2_32302; invoke(t59359, NM(291), SITE(37025), nullptr, uint32_t(0)); });
(void)({ const Value t59362 = ({ const Value t59360 = K2_32299; ({ const Value t59361[] = {T6_32320, Value(0.22)}; invoke(t59360, NM(555), SITE(37026), t59361, uint32_t(2)); }); }); set(c2_32302, NM(289), t59362, SITE(37027)); t59362; });
(void)({ const double t59363 = Jmax(5.0, (0.7 * m0_32309)); set(c2_32302, NM(290), Value(t59363), SITE(37028)); t59363; });
(void)({ const Value t59364 = c2_32302; invoke(t59364, NM(291), SITE(37029), nullptr, uint32_t(0)); });
(void)({ y02_32328; undefined; });
(void)({ y12_32329; undefined; });
(void)({ u_32323; undefined; });
}
} }
for (Walk t59365(get(q2_32300, NM(1710), SITE(37030))); t59365.next();) { Value x_32343 = t59365.now();
if ((less(x_32343, Value((a2_32311 - 4.0)), 1) && less(x_32343, Value((b_32312 + 4.0)), 0))) {
(void)f3648(K2_32299, q2_32300, S44_32301, x_32343);
}
}
(void)({ cold3_32314; undefined; });
}
}
return undefined;
}
// X2 122494
Value f3779(double X_33400, Value K2_33332, Value z_33334, Value p0_33372, Value z2_33368) { 
return ({ Value t61731 = get(K2_33332, NM(103), SITE(38432)); add(t61731, Value(({ double t61730 = ({ double t61729 = (num(({ const Value t61727 = K2_33332; ({ const Value t61728[] = {Value(X_33400), z_33334}; invoke(t61727, NM(592), SITE(38433), t61728, uint32_t(2)); }); })) - num(p0_33372)); (t61729 * num(add(z2_33368, get(K2_33332, NM(587), SITE(38434))))); }); (t61730 / num(get(K2_33332, NM(116), SITE(38435)))); }))); });
}
// plaza 124366
Value f3949(Value K2_34622, Value i_34623, Value T6_34624) { Globals& G = *now_; 
Value P15_34625 = ({ const Value t64772[] = {K2_34622, T6_34624}; call(G.at10_4012, undefined, t64772, uint32_t(2)); }); Value f3_34626 = ({ const Value t64773[] = {K2_34622}; call(G.near6_3171, undefined, t64773, uint32_t(1)); }); const Value t64774 = K2_34622; needObject(t64774); Value L5_34627 = get(t64774, NM(207), SITE(39917)); Value s2_34628 = get(i_34623, NM(492), SITE(39918));
(void)({ const Value t64775 = P15_34625; ({ const Value t64776[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64777[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34626, undefined, t64777, uint32_t(1)); })}; invoke(t64775, NM(476), SITE(39919), t64776, uint32_t(5)); }); });
(void)({ const Value t64778 = P15_34625; ({ const Value t64779[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64780 = K2_34622; ({ const Value t64781[] = {({ const Value t64782 = K2_34622; ({ const Value t64783[] = {({ const Value t64784 = K2_34622; ({ const Value t64785[] = {({ const Value t64786 = L5_34627; ({ const Value t64787[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64786, NM(193), SITE(39920), t64787, uint32_t(1)); }); }), get(L5_34627, NM(579), SITE(39921)), Value(0.35)}; invoke(t64784, NM(556), SITE(39922), t64785, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64788[] = {K2_34622}; call(G.eve3_3904, undefined, t64788, uint32_t(1)); }))))}; invoke(t64782, NM(556), SITE(39923), t64783, uint32_t(3)); }); })}; invoke(t64780, NM(555), SITE(39924), t64781, uint32_t(1)); }); })}; invoke(t64778, NM(476), SITE(39925), t64779, uint32_t(5)); }); });
(void)({ const Value t64789 = P15_34625; ({ const Value t64790[] = {({ const Value t64791 = global(NM(122), SITE(39926)); ({ const Value t64792[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3950, "", 2, {}, 2))}; invoke(t64791, NM(123), SITE(39927), t64792, uint32_t(2)); }); }), ({ const Value t64793[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34626, undefined, t64793, uint32_t(1)); }), Value(1.2)}; invoke(t64789, NM(210), SITE(39928), t64790, uint32_t(3)); }); });
(void)({ const Value t64794 = P15_34625; ({ const Value t64795[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64796[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34626, undefined, t64796, uint32_t(1)); })}; invoke(t64794, NM(476), SITE(39929), t64795, uint32_t(5)); }); });
(void)({ const Value t64797 = P15_34625; ({ const Value t64798[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64799 = K2_34622; ({ const Value t64800[] = {({ const Value t64801 = K2_34622; ({ const Value t64802[] = {({ const Value t64803 = L5_34627; ({ const Value t64804[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64803, NM(193), SITE(39930), t64804, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64805[] = {K2_34622}; call(G.eve3_3904, undefined, t64805, uint32_t(1)); })))))}; invoke(t64801, NM(556), SITE(39931), t64802, uint32_t(3)); }); })}; invoke(t64799, NM(555), SITE(39932), t64800, uint32_t(1)); }); })}; invoke(t64797, NM(476), SITE(39933), t64798, uint32_t(5)); }); });
const Value t64806 = K2_34622; needObject(t64806); Value c2_34629 = get(t64806, NM(186), SITE(39934));
(void)({ const double t64807 = Jmax(2.0, (0.55 * num(get(P15_34625, NM(302), SITE(39935))))); set(c2_34629, NM(290), Value(t64807), SITE(39936)); t64807; });
(void)({ const Value t64809 = ({ const Value t64808[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34626, undefined, t64808, uint32_t(1)); }); set(c2_34629, NM(289), t64809, SITE(39937)); t64809; });
(void)({ const Value t64810 = c2_34629; invoke(t64810, NM(119), SITE(39938), nullptr, uint32_t(0)); });
(void)({ const Value t64811 = c2_34629; ({ const Value t64812[] = {({ const Value t64813 = P15_34625; ({ const Value t64814[] = {Value((-9.6))}; invoke(t64813, NM(477), SITE(39939), t64814, uint32_t(1)); }); }), ({ const Value t64815 = P15_34625; ({ const Value t64816[] = {Value(2.9)}; invoke(t64815, NM(560), SITE(39940), t64816, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34625, NM(302), SITE(39941))))), Value((2.4 * num(get(P15_34625, NM(302), SITE(39942))))), Value(0.5), Value(0.0), Value(G.TAU54_3883)}; invoke(t64811, NM(324), SITE(39943), t64812, uint32_t(7)); }); });
(void)({ const Value t64817 = c2_34629; invoke(t64817, NM(291), SITE(39944), nullptr, uint32_t(0)); });
(void)({ const double t64818 = 0.9; set(c2_34629, NM(290), Value(t64818), SITE(39945)); t64818; });
(void)({ const Value t64819[] = {K2_34622, P15_34625, listed({listed({Value((-19.5)), Value(8.0), TX(2444)}), listed({Value(9.6), Value(7.0), TX(2444)}), listed({Value(14.4), Value(8.4), TX(2444)}), listed({Value(19.6), Value(7.4), TX(2431)})}), s2_34628}; call(G.trees_4017, undefined, t64819, uint32_t(4)); });
for (Walk t64820(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t64820.next();) { Value a2_34633 = t64820.now();
(void)({ const Value t64821 = P15_34625; ({ const Value t64822[] = {Value((num(a2_34633) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t64823[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34626, undefined, t64823, uint32_t(1)); })}; invoke(t64821, NM(476), SITE(39946), t64822, uint32_t(5)); }); });
}
Value t_34630 = ({ const Value t64824[] = {K2_34622}; call(G.hourOf_3893, undefined, t64824, uint32_t(1)); });
if ((less(t_34630, Value(7.0), 1) && less(t_34630, Value(21.0), 0))) {
(void)({ const Value t64825[] = {K2_34622, add(get(i_34623, NM(103), SITE(39947)), Value(4.0)), Value((num(get(i_34623, NM(493), SITE(39948))) - 0.6)), Value((4.0 + ((less(t_34630, Value(11.5), 1) && less(t_34630, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34628, Value(26.0), made(SHAPE(637), {TX(2487)})}; call(G.crowd3_4014, undefined, t64825, uint32_t(7)); });
}
return undefined;
}
Value w3949(const Call& c) { (void)c;  return Value(f3949(c[0], c[1], c[2])); }
// school2 124513
Value f3963(Value K2_34736, Value i_34737, Value T6_34738) { Globals& G = *now_; 
Value P15_34739 = ({ const Value t65094[] = {K2_34736, T6_34738}; call(G.at10_4012, undefined, t65094, uint32_t(2)); }); Value f3_34740 = ({ const Value t65095[] = {K2_34736}; call(G.near6_3171, undefined, t65095, uint32_t(1)); }); const Value t65096 = K2_34736; needObject(t65096); Value L5_34741 = get(t65096, NM(207), SITE(40050)); Value s2_34742 = get(i_34737, NM(492), SITE(40051));
(void)({ const Value t65097 = P15_34739; ({ const Value t65098[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t65099[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_34740, undefined, t65099, uint32_t(1)); })}; invoke(t65097, NM(476), SITE(40052), t65098, uint32_t(5)); }); });
(void)({ const Value t65100[] = {K2_34736, P15_34739, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_34742, made(SHAPE(615), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3911, undefined, t65100, uint32_t(10)); });
for (Walk t65101(listed({Value(3.7), Value(7.4), Value(11.1)})); t65101.next();) { Value y_34744 = t65101.now();
(void)({ const Value t65102 = P15_34739; ({ const Value t65103[] = {Value((-26.2)), y_34744, Value(40.4), Value(0.3), ({ const Value t65104[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_34740, undefined, t65104, uint32_t(1)); }), Value(false)}; invoke(t65102, NM(476), SITE(40053), t65103, uint32_t(6)); }); });
}
(void)({ const Value t65105 = P15_34739; ({ const Value t65106[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t65107[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_34740, undefined, t65107, uint32_t(1)); })}; invoke(t65105, NM(476), SITE(40054), t65106, uint32_t(5)); }); });
(void)({ const Value t65108 = P15_34739; ({ const Value t65109[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t65110 = K2_34736; ({ const Value t65111[] = {({ const Value t65112 = K2_34736; ({ const Value t65113[] = {({ const Value t65114 = L5_34741; ({ const Value t65115[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t65114, NM(193), SITE(40055), t65115, uint32_t(1)); }); }), G.WHITE25_3884, Value(0.3)}; invoke(t65112, NM(556), SITE(40056), t65113, uint32_t(3)); }); })}; invoke(t65110, NM(555), SITE(40057), t65111, uint32_t(1)); }); })}; invoke(t65108, NM(349), SITE(40058), t65109, uint32_t(4)); }); });
Value h4_34743 = ({ const Value t65116[] = {K2_34736}; call(G.hourOf_3893, undefined, t65116, uint32_t(1)); });
(void)({ const Value t65117 = P15_34739; ({ const Value t65118[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65119 = (num(h4_34743) / 12.0); (t65119 * G.TAU54_3883); })) * 0.5))), Value((12.8 + (std::cos(({ double t65120 = (num(h4_34743) / 12.0); (t65120 * G.TAU54_3883); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t65121 = Jmod(num(h4_34743), 1.0); (t65121 * G.TAU54_3883); })) * 0.8))), Value((12.8 + (std::cos(({ double t65122 = Jmod(num(h4_34743), 1.0); (t65122 * G.TAU54_3883); })) * 0.8)))})})}), ({ const Value t65123[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_34740, undefined, t65123, uint32_t(1)); }), Value(1.2)}; invoke(t65117, NM(210), SITE(40059), t65118, uint32_t(3)); }); });
(void)({ const Value t65124 = P15_34739; ({ const Value t65125[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t65126[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_34740, undefined, t65126, uint32_t(1)); })}; invoke(t65124, NM(747), SITE(40060), t65125, uint32_t(2)); }); });
(void)({ const Value t65127 = P15_34739; ({ const Value t65128[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t65129[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_34740, undefined, t65129, uint32_t(1)); })}; invoke(t65127, NM(476), SITE(40061), t65128, uint32_t(5)); }); });
(void)({ const Value t65130[] = {K2_34736, P15_34739, listed({listed({Value((-31.0)), Value(7.0), TX(1820)}), listed({Value((-27.0)), Value(6.4), TX(1820)}), listed({Value((-20.0)), Value(6.8), TX(1820)}), listed({Value((-13.0)), Value(6.2), TX(1820)}), listed({Value(2.0), Value(6.6), TX(1820)}), listed({Value(9.0), Value(6.4), TX(1820)})}), s2_34742}; call(G.trees_4017, undefined, t65130, uint32_t(4)); });
(void)({ const Value t65131 = P15_34739; ({ const Value t65132[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t65133[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_34740, undefined, t65133, uint32_t(1)); })}; invoke(t65131, NM(476), SITE(40062), t65132, uint32_t(5)); }); });
if (((less(h4_34743, Value(8.0), 1) && less(h4_34743, Value(16.5), 0)) && less(get(get(K2_34736, NM(501), SITE(40063)), NM(489), SITE(40064)), Value(0.1), 0))) {
(void)({ const Value t65134[] = {K2_34736, add(get(i_34737, NM(103), SITE(40065)), Value(8.0)), Value((num(get(i_34737, NM(493), SITE(40066))) - 3.0)), Value(6.0), s2_34742, Value(20.0), made(SHAPE(645), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_34742)) & i32(1.0))) ? TX(2520) : TX(1452)), TX(2521), TX(2522)})}; call(G.crowd3_4014, undefined, t65134, uint32_t(7)); });
}
return undefined;
}
Value w3963(const Call& c) { (void)c;  return Value(f3963(c[0], c[1], c[2])); }
// function 129138
Value w4045(const Call& c) { (void)c;   const double M7_35464 = num(c.fn->held_()[0]); const double wide4_35456 = num(c.fn->held_()[1]); const double h4_35455 = num(c.fn->held_()[2]); const Value put7_35459 = c.fn->held_()[3]; const Value q2_35460 = c.fn->held_()[4]; const Value side8_35454 = c.fn->held_()[5]; const double d0_35461 = num(c.fn->held_()[6]); const Value y02_35462 = c.fn->held_()[7]; const double lean6_35465 = num(c.fn->held_()[8]); const Value seed2_35457 = c.fn->held_()[9];  const Value t66848 = listOf(c[0]); Value u_35473 = element(t66848, 0.0); Value k_35474 = element(t66848, 1.0); Value e_35475 = c[1]; 
return ({ const Value t66849 = global(NM(122), SITE(40971)); ({ const Value t66850[] = {made(SHAPE(6), {Value(M7_35464)}), Value(function(w4046, "", 2, {Value(M7_35464), Value(wide4_35456), k_35474, e_35475, Value(h4_35455), u_35473, put7_35459, q2_35460, side8_35454, Value(d0_35461), y02_35462, Value(lean6_35465), seed2_35457}, 2))}; invoke(t66849, NM(123), SITE(40972), t66850, uint32_t(2)); }); });
}
// function 129777
Value w4143(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0]; const Value wall6_36146 = c.fn->held_()[1];  Value e_36147 = c[0]; 
return ({ const Value t68011[] = {({ const Value t68012[] = {sc_36111, get(e_36147, NM(1195), SITE(41840))}; call(G.A__4208, undefined, t68012, uint32_t(2)); }), ({ const Value t68013[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36147, NM(1195), SITE(41841)), NM(259), SITE(41842))}; call(G.dim5_4191, undefined, t68013, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36146), num(get(get(e_36147, NM(1195), SITE(41843)), NM(61), SITE(41844))))))}; call(G.mixc7_4190, undefined, t68011, uint32_t(3)); });
}
// function 129810
Value w4151(const Call& c) { (void)c;   const double sg_36168 = num(c.fn->held_()[0]); const double m3_36170 = num(c.fn->held_()[1]);  Value v_36174 = c[0]; 
return Value((0.5 + (((0.49 * sg_36168) * num(v_36174)) / m3_36170)));
}
// slab3 130959
Value f4320(Value T6_37371, Value sc_37372, Value L5_37373, Value i_37374, Value S44_37375) { Globals& G = *now_; 
const Value t69937 = T6_37371; needObject(t69937); Value a2_37376 = get(t69937, NM(60), SITE(43244)); Value box11_37377 = get(t69937, NM(476), SITE(43245)); Value m3_37378 = get(i_37374, NM(103), SITE(43246)); Value R6_37379 = ({ const Value t69938[] = {S44_37375}; call(G.rimOf_1272, undefined, t69938, uint32_t(1)); }); Value n3_37380 = lengthOf(R6_37379, SITE(43247)); double mid6_37383 = (num(({ Value t69939 = get(S44_37375, NM(1085), SITE(43248)); add(t69939, get(S44_37375, NM(1086), SITE(43249))); })) / 2.0);
if (truthy(get(S44_37375, NM(654), SITE(43250)))) {
{
Value y_37387 = ({ Value t69942 = ({ const Value t69940 = S44_37375; ({ const Value t69941[] = {Value(mid6_37383)}; invoke(t69940, NM(140), SITE(43251), t69941, uint32_t(1)); }); }); add(t69942, get(S44_37375, NM(174), SITE(43252))); }); Value r4_37388 = add(y_37387, get(S44_37375, NM(654), SITE(43253))); Value x02_37389 = add(m3_37378, get(S44_37375, NM(60), SITE(43254))); Value x12_37390 = add(m3_37378, get(S44_37375, NM(129), SITE(43255))); double N8_37391 = (less(element(get(S44_37375, NM(13), SITE(43256)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t69943(listed({listed({Value((num(get(S44_37375, NM(1085), SITE(43257))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37375, NM(1086), SITE(43258)), Value(0.3)), Value(0.84), Value(3.0)})})); t69943.next();) { const Value t69944 = listOf(t69943.now()); Value o_37394 = element(t69944, 0.0); Value k_37395 = element(t69944, 1.0); Value q2_37396 = element(t69944, 2.0);
{ double e_37397 = 0.0;
for (; (e_37397 < N8_37391); (e_37397 = (e_37397 + 1.0))) {
{
Value s2_37398 = ({ const Value t69946[] = {Value((num(x02_37389) - 0.3)), add(x12_37390, Value(0.3)), Value((e_37397 / N8_37391))}; call(G.mix3_265, undefined, t69946, uint32_t(3)); }); Value t_37399 = ({ const Value t69947[] = {Value((num(x02_37389) - 0.3)), add(x12_37390, Value(0.3)), Value(((e_37397 + 1.0) / N8_37391))}; call(G.mix3_265, undefined, t69947, uint32_t(3)); });
Value l_37400 = listed({({ const Value t69948[] = {s2_37398, o_37394, Value((num(y_37387) - 0.12))}; call(a2_37376, undefined, t69948, uint32_t(3)); }), ({ const Value t69949[] = {t_37399, o_37394, Value((num(y_37387) - 0.12))}; call(a2_37376, undefined, t69949, uint32_t(3)); }), ({ const Value t69950[] = {t_37399, Value(mid6_37383), r4_37388}; call(a2_37376, undefined, t69950, uint32_t(3)); }), ({ const Value t69951[] = {s2_37398, Value(mid6_37383), r4_37388}; call(a2_37376, undefined, t69951, uint32_t(3)); })});
(void)({ const Value t69952 = L5_37373; ({ Arr* t69953 = array(3); spread(t69953, (truthy(q2_37396) ? l_37400 : ({ const Value t69954 = l_37400; invoke(t69954, NM(59), SITE(43259), nullptr, uint32_t(0)); }))); t69953->push(f4322(({ const Value t69955[] = {get(S44_37375, NM(13), SITE(43260)), Value((num(k_37395) * f4323(add(Value(e_37397), q2_37396))))}; call(G.dim6_4271, undefined, t69955, uint32_t(2)); }), sc_37372)); t69953->push(Value(3.0)); const Value t69953r = invoke(t69952, NM(1749), SITE(43261), t69953->a, uint32_t(t69953->n)); keep(t69953); t69953r; }); });
}
} }
}
for (Walk t69956(listed({listed({x02_37389, Value(0.92)}), listed({x12_37390, Value(0.72)})})); t69956.next();) { const Value t69957 = listOf(t69956.now()); Value x_37401 = element(t69957, 0.0); Value k_37402 = element(t69957, 1.0);
(void)({ const Value t69958 = L5_37373; ({ const Value t69959[] = {({ const Value t69960[] = {x_37401, get(S44_37375, NM(1085), SITE(43262)), y_37387}; call(a2_37376, undefined, t69960, uint32_t(3)); }), ({ const Value t69961[] = {x_37401, get(S44_37375, NM(1086), SITE(43263)), y_37387}; call(a2_37376, undefined, t69961, uint32_t(3)); }), ({ const Value t69962[] = {x_37401, Value(mid6_37383), Value((num(r4_37388) - 0.05))}; call(a2_37376, undefined, t69962, uint32_t(3)); }), ({ const Value t69963[] = {x_37401, Value(mid6_37383), Value((num(r4_37388) - 0.05))}; call(a2_37376, undefined, t69963, uint32_t(3)); }), ({ const Value t69964[] = {get(S44_37375, NM(452), SITE(43264)), k_37402}; call(G.dim6_4271, undefined, t69964, uint32_t(2)); }), Value(3.0)}; invoke(t69958, NM(1749), SITE(43265), t69959, uint32_t(6)); }); });
}
}
} else {
{ double e_37403 = 1.0;
for (; ({ double t69966 = e_37403; (t69966 < (num(n3_37380) - 2.0)); }); (void)(e_37403 = (e_37403 + 2.0))) {
(void)({ const Value t69967 = L5_37373; ({ const Value t69968[] = {({ Value t69969 = element(R6_37379, (e_37403 + 2.0)); f4321(t69969, get(S44_37375, NM(174), SITE(43266)), a2_37376, m3_37378, S44_37375); }), ({ Value t69970 = element(R6_37379, (e_37403 + 1.0)); f4321(t69970, get(S44_37375, NM(174), SITE(43267)), a2_37376, m3_37378, S44_37375); }), ({ Value t69971 = element(R6_37379, e_37403); f4321(t69971, get(S44_37375, NM(174), SITE(43268)), a2_37376, m3_37378, S44_37375); }), ({ Value t69972 = element(R6_37379, 0.0); f4321(t69972, get(S44_37375, NM(174), SITE(43269)), a2_37376, m3_37378, S44_37375); }), f4322(get(S44_37375, NM(13), SITE(43270)), sc_37372), Value(3.0)}; invoke(t69967, NM(1749), SITE(43271), t69968, uint32_t(6)); }); });
} }
}
{ double e_37404 = 1.0;
for (; ({ double t69974 = e_37404; (t69974 < (num(n3_37380) - 2.0)); }); (void)(e_37404 = (e_37404 + 2.0))) {
(void)({ const Value t69975[] = {T6_37371, L5_37373, m3_37378, listed({element(R6_37379, 0.0), element(R6_37379, e_37404), element(R6_37379, (e_37404 + 1.0)), element(R6_37379, (e_37404 + 2.0))}), Value(function(w4324, "", 2, {S44_37375}, 2)), get(S44_37375, NM(176), SITE(43272)), listed({get(S44_37375, NM(60), SITE(43273)), get(S44_37375, NM(129), SITE(43274)), get(S44_37375, NM(1085), SITE(43275)), get(S44_37375, NM(1086), SITE(43276))}), Value(((({ Value t69976 = get(S44_37375, NM(129), SITE(43277)); (num(t69976) - num(get(S44_37375, NM(60), SITE(43278)))); }) / 2.0) - 2.0))}; call(G.soffit_4276, undefined, t69975, uint32_t(8)); });
} }
{ double e_37407 = 0.0;
for (; less(Value(e_37407), n3_37380, 0); (e_37407 = (e_37407 + 1.0))) {
{
Value p_37408 = element(R6_37379, e_37407); Value q2_37409 = element(R6_37379, Jmod((e_37407 + 1.0), num(n3_37380))); Value k_37410 = ({ Value t69978 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t69978, Jmod(e_37407, 6.0)); });
(void)({ Value t69979 = get(S44_37375, NM(174), SITE(43279)); f4325(Value(0.0), t69979, get(S44_37375, NM(452), SITE(43280)), MISSING, S44_37375, mid6_37383, p_37408, q2_37409, L5_37373, a2_37376, m3_37378, k_37410); });
for (Walk t69980(listed({get(S44_37375, NM(49), SITE(43281)), get(S44_37375, NM(1087), SITE(43282))})); t69980.next();) { Value l_37420 = t69980.now();
if (truthy(l_37420)) {
(void)({ Value t69981 = element(l_37420, 1.0); Value t69982 = element(l_37420, 2.0); f4325(t69981, t69982, element(l_37420, 0.0), 0.02, S44_37375, mid6_37383, p_37408, q2_37409, L5_37373, a2_37376, m3_37378, k_37410); });
}
}
}
} }
for (Walk t69983(get(S44_37375, NM(1088), SITE(43283))); t69983.next();) { const Value t69984 = listOf(t69983.now()); Value x_37421 = element(t69984, 0.0); Value u_37422 = element(t69984, 1.0); Value c2_37423 = element(t69984, 2.0); Value w_37424 = element(t69984, 3.0);
{
Value y_37425 = ({ const Value t69985 = S44_37375; ({ const Value t69986[] = {Value(G.P13_4270)}; invoke(t69985, NM(140), SITE(43284), t69986, uint32_t(1)); }); });
if ((std::fabs((num(u_37422) - num(x_37421))) < 0.02)) {
(void)({ const Value t69987[] = {Value(({ Value t69988 = add(m3_37378, x_37421); (num(t69988) - (num(w_37424) / 2.0)); })), ({ Value t69989 = add(m3_37378, x_37421); add(t69989, Value((num(w_37424) / 2.0))); }), Value(({ double t69990 = G.P13_4270; (t69990 - (num(w_37424) / 2.0)); })), Value(({ double t69991 = G.P13_4270; (t69991 + (num(w_37424) / 2.0)); })), Value(0.15), y_37425, c2_37423}; call(box11_37377, undefined, t69987, uint32_t(7)); });
} else {
(void)({ const Value t69992[] = {L5_37373, a2_37376, listed({add(m3_37378, x_37421), Value(G.P13_4270), Value(0.15)}), listed({add(m3_37378, u_37422), Value(G.P13_4270), y_37425}), Value((num(w_37424) / 2.0)), c2_37423}; call(G.strut_4274, undefined, t69992, uint32_t(6)); });
}
if (truthy(get(S44_37375, NM(191), SITE(43285)))) {
(void)({ const Value t69993[] = {Value((({ Value t69994 = add(m3_37378, x_37421); (num(t69994) - (num(w_37424) / 2.0)); }) - 0.02)), add(({ Value t69995 = add(m3_37378, x_37421); add(t69995, Value((num(w_37424) / 2.0))); }), Value(0.02)), Value((({ double t69996 = G.P13_4270; (t69996 - (num(w_37424) / 2.0)); }) - 0.02)), Value((({ double t69997 = G.P13_4270; (t69997 + (num(w_37424) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37375, NM(191), SITE(43286)), 1.0), element(get(S44_37375, NM(191), SITE(43287)), 0.0)}; call(box11_37377, undefined, t69993, uint32_t(7)); });
}
}
}
return ({ const Value t69998 = S44_37375; ({ const Value t69999[] = {Value(mid6_37383)}; invoke(t69998, NM(140), SITE(43288), t69999, uint32_t(1)); }); });
}
// face7 130972
Value f4325(Value d0_37412, Value d1_37413, Value c2_37414, double z_37415, Value S44_37375, double mid6_37383, Value p_37408, Value q2_37409, Value L5_37373, Value a2_37376, Value m3_37378, Value k_37410) { Globals& G = *now_; if (missing(z_37415)) z_37415 = 0.0; 
Value u_37417 = f4326(p_37408, S44_37375, z_37415, mid6_37383); Value w_37418 = f4326(q2_37409, S44_37375, z_37415, mid6_37383);
(void)({ const Value t70007 = L5_37373; ({ const Value t70008[] = {({ const Value t70009[] = {add(m3_37378, element(w_37418, 0.0)), element(w_37418, 1.0), add(({ const Value t70010 = S44_37375; ({ const Value t70011[] = {element(q2_37409, 1.0)}; invoke(t70010, NM(140), SITE(43292), t70011, uint32_t(1)); }); }), d0_37412)}; call(a2_37376, undefined, t70009, uint32_t(3)); }), ({ const Value t70012[] = {add(m3_37378, element(u_37417, 0.0)), element(u_37417, 1.0), add(({ const Value t70013 = S44_37375; ({ const Value t70014[] = {element(p_37408, 1.0)}; invoke(t70013, NM(140), SITE(43293), t70014, uint32_t(1)); }); }), d0_37412)}; call(a2_37376, undefined, t70012, uint32_t(3)); }), ({ const Value t70015[] = {add(m3_37378, element(u_37417, 0.0)), element(u_37417, 1.0), add(({ const Value t70016 = S44_37375; ({ const Value t70017[] = {element(p_37408, 1.0)}; invoke(t70016, NM(140), SITE(43294), t70017, uint32_t(1)); }); }), d1_37413)}; call(a2_37376, undefined, t70015, uint32_t(3)); }), ({ const Value t70018[] = {add(m3_37378, element(w_37418, 0.0)), element(w_37418, 1.0), add(({ const Value t70019 = S44_37375; ({ const Value t70020[] = {element(q2_37409, 1.0)}; invoke(t70019, NM(140), SITE(43295), t70020, uint32_t(1)); }); }), d1_37413)}; call(a2_37376, undefined, t70018, uint32_t(3)); }), ({ const Value t70021[] = {c2_37414, k_37410}; call(G.dim6_4271, undefined, t70021, uint32_t(2)); }), Value(3.0)}; invoke(t70007, NM(1749), SITE(43296), t70008, uint32_t(6)); }); });
return undefined;
}
// build5 132014
Value f4385(Value sc_37904, Value L5_37905, Value out10_37906, Value t_37907) { Globals& G = *now_; 
Value w_37908 = get(sc_37904, NM(4), SITE(43671)); double a2_37909 = ({ Value t70797 = get(t_37907, NM(103), SITE(43672)); Jmax(num(t70797), num(get(out10_37906, NM(103), SITE(43673)))); }); double b_37910 = ({ Value t70799 = get(t_37907, NM(101), SITE(43674)); Jmin(num(t70799), num(({ Value t70798 = get(out10_37906, NM(103), SITE(43675)); add(t70798, get(out10_37906, NM(85), SITE(43676))); }))); });
if (((b_37910 - a2_37909) < 0.05)) {
return undefined;
}
Value K2_37911 = ({ const Value t70800[] = {w_37908, t_37907}; call(G.kitOf3_1017, undefined, t70800, uint32_t(2)); }); Value C7_37912 = construct(global(NM(679), SITE(43677)), nullptr, uint32_t(0));
Value tint4_37916 = (({ Value t70801 = element(get(K2_37911, NM(189), SITE(43678)), 0.0); less(t70801, add(element(get(K2_37911, NM(189), SITE(43679)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37921 = f379(w_37908, t_37907, (a2_37909 - 4.0), (b_37910 + 4.0), K2_37911); Value holes2_37922 = ({ const Value t70802 = list5_37921; ({ const Value t70803[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70802, NM(70), SITE(43680), t70803, uint32_t(1)); }); });
Value cut3_37923 = ({ const Value t70804[] = {listed({Value(a2_37909), Value(b_37910)})}; construct(global(NM(306), SITE(43681)), t70804, uint32_t(1)); });
{ Value s2_37958 = ({ Value t70809 = get(t_37907, NM(103), SITE(43682)); add(t70809, Value((({ double t70808 = std::ceil(({ double t70807 = (a2_37909 - num(get(t_37907, NM(103), SITE(43683)))); (t70807 / (G.LAMPS2_1018 / 2.0)); })); (t70808 * G.LAMPS2_1018); }) / 2.0))); });
for (; less(s2_37958, Value(b_37910), 0); (void)(s2_37958 = ({ Value t70805 = s2_37958; add(t70805, Value((G.LAMPS2_1018 / 2.0))); }))) {
if (less(s2_37958, Value(a2_37909), 1)) {
(void)({ const Value t70810 = cut3_37923; ({ const Value t70811[] = {s2_37958}; invoke(t70810, NM(307), SITE(43684), t70811, uint32_t(1)); }); });
}
} }
for (Walk t70812(holes2_37922); t70812.next();) { Value q2_37959 = t70812.now();
for (Walk t70813(listed({Value((-1.0)), Value(1.0)})); t70813.next();) { Value e_37960 = t70813.now();
{
Value s2_37961 = ({ Value t70815 = get(q2_37959, NM(477), SITE(43685)); add(t70815, Value((num(e_37960) * num(get(({ const Value t70814[] = {q2_37959}; call(G.niche_1019, undefined, t70814, uint32_t(1)); }), NM(295), SITE(43686)))))); });
if ((less(s2_37961, Value(a2_37909), 1) && less(s2_37961, Value(b_37910), 0))) {
(void)({ const Value t70816 = cut3_37923; ({ const Value t70817[] = {s2_37961}; invoke(t70816, NM(307), SITE(43687), t70817, uint32_t(1)); }); });
}
}
}
}
Value S44_37924 = ({ const Value t70819 = ({ Arr* t70818 = array(1); spread(t70818, cut3_37923); Value{t70818}; }); ({ const Value t70820[] = {Value(function(w4394, "", 2, {}, 2))}; invoke(t70819, NM(78), SITE(43688), t70820, uint32_t(1)); }); });

Value coat3_37927 = (truthy(get(K2_37911, NM(1223), SITE(43690))) ? f4389(({ const Value t70821[] = {get(K2_37911, NM(1223), SITE(43689)), Value(0.5)}; call(G.dim9_4349, undefined, t70821, uint32_t(2)); }), tint4_37916) : f4389(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37916)); Value foot8_37928 = (truthy(get(K2_37911, NM(1223), SITE(43692))) ? f4389(({ const Value t70822[] = {({ const Value t70823[] = {get(K2_37911, NM(1223), SITE(43691)), Value(0.5)}; call(G.dim9_4349, undefined, t70823, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4350, undefined, t70822, uint32_t(3)); }), tint4_37916) : f4389(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37916)); Value roof6_37929 = f4389(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37916);
{ double i_37986 = 0.0;
for (; ({ double t70825 = (i_37986 + 1.0); less(Value(t70825), lengthOf(S44_37924, SITE(43693)), 0); }); (i_37986 = (i_37986 + 1.0))) {
{
Value s0_37987 = element(S44_37924, i_37986); Value s1_37988 = element(S44_37924, (i_37986 + 1.0)); double m3_37989 = (num(add(s0_37987, s1_37988)) / 2.0); double l0_37990 = ({ double t70826 = f4390(s0_37987, t_37907); (t70826 * f4392(m3_37989, t_37907, K2_37911)); }); double l1_37991 = ({ double t70827 = f4390(s1_37988, t_37907); (t70827 * f4392(m3_37989, t_37907, K2_37911)); }); Value p_37992 = f4386(s0_37987, C7_37912, sc_37904, out10_37906); Value q2_37993 = f4386(s1_37988, C7_37912, sc_37904, out10_37906);
(void)({ p_37992; undefined; });
(void)({ q2_37993; undefined; });
for (Walk t70828(listed({Value((-1.0)), Value(1.0)})); t70828.next();) { Value e_37994 = t70828.now();
{
Value hole5_37995 = ({ const Value t70829 = holes2_37922; ({ const Value t70830[] = {Value(function(w4397, "", 1, {e_37994, Value(m3_37989)}, 2))}; invoke(t70829, NM(208), SITE(43694), t70830, uint32_t(1)); }); }); Value H7_37996 = (truthy(hole5_37995) ? get(({ const Value t70831[] = {hole5_37995}; call(G.niche_1019, undefined, t70831, uint32_t(1)); }), NM(227), SITE(43695)) : Value(0.0));
if (!truthy(hole5_37995)) {
{
(void)({ double t70834 = G.FOOT2_4355; Value t70835 = ({ const Value t70832[] = {foot8_37928, Value((l0_37990 * 0.72))}; call(G.dim9_4349, undefined, t70832, uint32_t(2)); }); f4396(e_37994, s0_37987, s1_37988, Value(0.0), Value(t70834), 0.0, 0.0, t70835, ({ const Value t70833[] = {foot8_37928, Value((l1_37991 * 0.72))}; call(G.dim9_4349, undefined, t70833, uint32_t(2)); }), 18.0, 1.0, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t70838 = G.FOOT2_4355; double t70839 = G.PANEL4_4354; Value t70840 = ({ const Value t70836[] = {coat3_37927, Value(l0_37990)}; call(G.dim9_4349, undefined, t70836, uint32_t(2)); }); f4396(e_37994, s0_37987, s1_37988, Value(t70838), Value(t70839), 0.0, 0.0, t70840, ({ const Value t70837[] = {coat3_37927, Value(l1_37991)}; call(G.dim9_4349, undefined, t70837, uint32_t(2)); }), 18.0, 1.0, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
} else {
if (less(H7_37996, Value(G.PANEL4_4354), 0)) {
(void)({ double t70843 = G.PANEL4_4354; Value t70844 = ({ const Value t70841[] = {coat3_37927, Value(l0_37990)}; call(G.dim9_4349, undefined, t70841, uint32_t(2)); }); f4396(e_37994, s0_37987, s1_37988, H7_37996, Value(t70843), 0.0, 0.0, t70844, ({ const Value t70842[] = {coat3_37927, Value(l1_37991)}; call(G.dim9_4349, undefined, t70842, uint32_t(2)); }), 18.0, 1.0, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
(void)({ double t70847 = G.PANEL4_4354; Value t70848 = ({ const Value t70845[] = {roof6_37929, Value((0.7 * l0_37990))}; call(G.dim9_4349, undefined, t70845, uint32_t(2)); }); f4396(e_37994, s0_37987, s1_37988, Value(t70847), Value(2.75), 0.0, 0.0, t70848, ({ const Value t70846[] = {roof6_37929, Value((0.7 * l1_37991))}; call(G.dim9_4349, undefined, t70846, uint32_t(2)); }), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t70851 = (G.PANEL4_4354 - 0.04); double t70852 = (G.PANEL4_4354 + 0.08); Value t70853 = f4389(({ const Value t70849[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_37990)}; call(G.dim9_4349, undefined, t70849, uint32_t(2)); }), tint4_37916); f4396(e_37994, s0_37987, s1_37988, Value(t70851), Value(t70852), 0.05, 0.05, t70853, f4389(({ const Value t70850[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_37991)}; call(G.dim9_4349, undefined, t70850, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
if (truthy(({ const Value t70854 = get(K2_37911, NM(49), SITE(43696)); !truthy(t70854) ? t70854 : Value(!truthy(hole5_37995)); }))) {
(void)({ double t70857 = G.FOOT2_4355; double t70858 = (G.FOOT2_4355 + 0.16); Value t70859 = f4389(({ const Value t70855[] = {get(K2_37911, NM(49), SITE(43697)), Value((0.55 * l0_37990))}; call(G.dim9_4349, undefined, t70855, uint32_t(2)); }), tint4_37916); f4396(e_37994, s0_37987, s1_37988, Value(t70857), Value(t70858), 0.03, 0.03, t70859, f4389(({ const Value t70856[] = {get(K2_37911, NM(49), SITE(43698)), Value((0.55 * l1_37991))}; call(G.dim9_4349, undefined, t70856, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
(void)({ double t70862 = G.KERB4_4356; Value t70863 = f4389(({ const Value t70860[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_37990)}; call(G.dim9_4349, undefined, t70860, uint32_t(2)); }), tint4_37916); f4396(e_37994, s0_37987, s1_37988, Value(0.17), Value(0.17), 0.0, t70862, t70863, f4389(({ const Value t70861[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_37991)}; call(G.dim9_4349, undefined, t70861, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
if (!truthy(get(K2_37911, NM(1584), SITE(43699)))) {
(void)({ double t70866 = G.KERB4_4356; double t70867 = G.KERB4_4356; Value t70868 = f4389(({ const Value t70864[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_37990)}; call(G.dim9_4349, undefined, t70864, uint32_t(2)); }), tint4_37916); f4396(e_37994, s0_37987, s1_37988, Value((-0.12)), Value(0.17), t70866, t70867, t70868, f4389(({ const Value t70865[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_37991)}; call(G.dim9_4349, undefined, t70865, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
}
}
} }
if (truthy(get(K2_37911, NM(1584), SITE(43700)))) {
{ double n3_37998 = std::floor(((a2_37909 - num(get(t_37907, NM(103), SITE(43701)))) / 2.5));
for (; less(({ Value t70870 = get(t_37907, NM(103), SITE(43702)); add(t70870, Value((n3_37998 * 2.5))); }), Value((b_37910 - 0.01)), 0); (n3_37998 = (n3_37998 + 1.0))) {
{
double s2_37999 = Jmax(a2_37909, num(({ Value t70871 = get(t_37907, NM(103), SITE(43703)); add(t70871, Value((n3_37998 * 2.5))); }))); double s1_38000 = Jmin(b_37910, num(add(({ Value t70872 = get(t_37907, NM(103), SITE(43704)); add(t70872, Value((n3_37998 * 2.5))); }), Value(2.5)))); double l_38001 = f4390(Value((s2_37999 + 1.2)), t_37907);
for (Walk t70873(listed({Value((-1.0)), Value(1.0)})); t70873.next();) { Value e_38002 = t70873.now();
(void)({ double t70878 = G.KERB4_4356; double t70879 = G.KERB4_4356; Value t70880 = f4389(({ const Value t70874[] = {({ Value t70875 = get(K2_37911, NM(1584), SITE(43705)); element(t70875, double(i32(n3_37998) & i32(1.0))); }), Value((0.62 * l_38001))}; call(G.dim9_4349, undefined, t70874, uint32_t(2)); }), tint4_37916); f4396(e_38002, Value(s2_37999), Value(s1_38000), Value((-0.12)), Value(0.17), t70878, t70879, t70880, f4389(({ const Value t70876[] = {({ Value t70877 = get(K2_37911, NM(1584), SITE(43706)); element(t70877, double(i32(n3_37998) & i32(1.0))); }), Value((0.62 * l_38001))}; call(G.dim9_4349, undefined, t70876, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
} }
}
for (Walk t70881(listed({listed({get(t_37907, NM(103), SITE(43707)), Value(equal(Value(a2_37909), get(t_37907, NM(103), SITE(43708))))}), listed({get(t_37907, NM(101), SITE(43709)), Value(equal(Value(b_37910), get(t_37907, NM(101), SITE(43710))))})})); t70881.next();) { const Value t70882 = listOf(t70881.now()); Value s2_38003 = element(t70882, 0.0); Value on14_38004 = element(t70882, 1.0);
if (truthy(on14_38004)) {
{
Value p_38005 = f4386(s2_38003, C7_37912, sc_37904, out10_37906);
for (Walk t70883(listed({Value((-1.0)), Value(1.0)})); t70883.next();) { Value e_38006 = t70883.now();
{
Value o0_38007 = f4388(p_38005, e_38006); double o1_38008 = (num(o0_38007) - (num(e_38006) * G.KERB4_4356));
(void)({ const Value t70884 = L5_37905; ({ const Value t70885[] = {f4387(p_38005, o0_38007, Value((-0.5)), out10_37906), f4387(p_38005, Value(o1_38008), Value((-0.5)), out10_37906), f4387(p_38005, Value(o1_38008), Value(0.17), out10_37906), f4387(p_38005, o0_38007, Value(0.17), out10_37906), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70884, NM(1749), SITE(43711), t70885, uint32_t(6)); }); });
}
}
}
}
}
double N8_37930 = 26.0; Value SN_37933 = Value(array()); Value CS_37934 = Value(array());
{ double j_38011 = 0.0;
for (; (j_38011 <= N8_37930); (j_38011 = (j_38011 + 1.0))) {
{
(void)({ double t70888 = j_38011; ({ const double t70887 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38011) / N8_37930))), 0.92); put(SN_37933, Value(t70888), Value(t70887)); t70887; }); });
(void)({ double t70890 = j_38011; ({ const double t70889 = (-std::cos(((M_PI * j_38011) / N8_37930))); put(CS_37934, Value(t70890), Value(t70889)); t70889; }); });
}
} }


Value rowsOf2_37938 = (truthy(get(K2_37911, NM(34), SITE(43712))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38037 = listed({Value(a2_37909)});
{ Value s2_38039 = ({ Value t70895 = get(t_37907, NM(103), SITE(43713)); add(t70895, Value((({ double t70894 = (std::floor(({ double t70893 = (a2_37909 - num(get(t_37907, NM(103), SITE(43714)))); (t70893 / (G.LAMPS2_1018 / 4.0)); })) + 1.0); (t70894 * G.LAMPS2_1018); }) / 4.0))); });
for (; less(s2_38039, Value((b_37910 - 0.05)), 0); (void)(s2_38039 = ({ Value t70891 = s2_38039; add(t70891, Value((G.LAMPS2_1018 / 4.0))); }))) {
if (less(s2_38039, Value((a2_37909 + 0.05)), 1)) {
(void)({ const Value t70896 = cuts2_38037; ({ const Value t70897[] = {s2_38039}; invoke(t70896, NM(2), SITE(43715), t70897, uint32_t(1)); }); });
}
} }
(void)({ const Value t70898 = cuts2_38037; ({ const Value t70899[] = {Value(b_37910)}; invoke(t70898, NM(2), SITE(43716), t70899, uint32_t(1)); }); });
Value was_38038 = null;
for (Walk t70900(cuts2_38037); t70900.next();) { Value s2_38040 = t70900.now();
{
Value p_38041 = f4386(s2_38040, C7_37912, sc_37904, out10_37906); double r4_38042 = f4399(p_38041); double g2_38043 = f4401(p_38041); Value P15_38044 = Value(array()); Value c2_38045 = Value(array()); Value w2_38046 = Value(array()); double x_38047 = f4395(s2_38040, t_37907, K2_37911);
{ double j_38048 = 0.0;
for (; (j_38048 <= N8_37930); (j_38048 = (j_38048 + 1.0))) {
{
double o_38049 = (num(element(CS_37934, j_38048)) * r4_38042); double h4_38050 = (2.75 + (2.95 * num(element(SN_37933, j_38048)))); Value up6_38051 = ({ const Value t70902[] = {Value(((h4_38050 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70902, uint32_t(1)); }); double soot_38052 = (1.0 - ({ double t70905 = (0.16 * num(({ const Value t70903[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43717)))) | i32(0.0))), Value((1245.0 + Jmod(j_38048, 5.0))), Value(std::floor(((num(s2_38040) - num(get(t_37907, NM(103), SITE(43718)))) / 9.0)))}; call(G.hash_268, undefined, t70903, uint32_t(3)); }))); (t70905 * num(({ const Value t70904[] = {up6_38051, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70904, uint32_t(3)); }))); }));
(void)({ const Value t70906 = P15_38044; ({ const Value t70907[] = {f4387(p_38041, Value((f4398(p_38041) + o_38049)), Value(h4_38050), out10_37906)}; invoke(t70906, NM(2), SITE(43719), t70907, uint32_t(1)); }); });
(void)({ const Value t70908 = c2_38045; ({ const Value t70909[] = {({ const Value t70910[] = {roof6_37929, Value((({ double t70912 = ({ double t70911 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38051)), 1.5))); (t70911 + (0.16 * f4390(s2_38040, t_37907))); }); (t70912 + (1.15 * f4403(o_38049, h4_38050, s2_38040, t_37907, rowsOf2_37938))); }) * soot_38052))}; call(G.dim9_4349, undefined, t70910, uint32_t(2)); })}; invoke(t70908, NM(2), SITE(43720), t70909, uint32_t(1)); }); });
double f3_38053 = (j_38048 / N8_37930);
(void)({ const Value t70913 = w2_38046; ({ const Value t70914[] = {listed({Value(x_38047), ((f3_38053 < 0.5) ? ({ const Value t70915[] = {Value(2.75), Value(g2_38043), Value((f3_38053 * 2.0))}; call(G.mix3_265, undefined, t70915, uint32_t(3)); }) : add(({ const Value t70916[] = {Value(g2_38043), Value(2.75), Value(((f3_38053 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70916, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70913, NM(2), SITE(43721), t70914, uint32_t(1)); }); });
}
} }
if (truthy(was_38038)) {
{ double j_38054 = 0.0;
for (; (j_38054 < N8_37930); (j_38054 = (j_38054 + 1.0))) {
{
Value A3_38055 = was_38038;
(void)({ const Value t70918 = L5_37905; ({ Arr* t70919 = array(4); t70919->push(({ Value t70920 = get(A3_38055, NM(876), SITE(43722)); element(t70920, j_38054); })); t70919->push(({ Value t70921 = get(A3_38055, NM(186), SITE(43723)); element(t70921, j_38054); })); t70919->push(Value(18.0)); spread(t70919, ({ Value t70922 = get(A3_38055, NM(4), SITE(43724)); element(t70922, j_38054); })); const Value t70919r = invoke(t70918, NM(716), SITE(43725), t70919->a, uint32_t(t70919->n)); keep(t70919); t70919r; }); });
(void)({ const Value t70923 = L5_37905; ({ Arr* t70924 = array(4); t70924->push(element(P15_38044, j_38054)); t70924->push(element(c2_38045, j_38054)); t70924->push(Value(18.0)); spread(t70924, element(w2_38046, j_38054)); const Value t70924r = invoke(t70923, NM(716), SITE(43726), t70924->a, uint32_t(t70924->n)); keep(t70924); t70924r; }); });
(void)({ const Value t70925 = L5_37905; ({ Arr* t70926 = array(4); t70926->push(element(P15_38044, (j_38054 + 1.0))); t70926->push(element(c2_38045, (j_38054 + 1.0))); t70926->push(Value(18.0)); spread(t70926, element(w2_38046, (j_38054 + 1.0))); const Value t70926r = invoke(t70925, NM(716), SITE(43727), t70926->a, uint32_t(t70926->n)); keep(t70926); t70926r; }); });
(void)({ const Value t70927 = L5_37905; ({ Arr* t70928 = array(4); t70928->push(({ Value t70929 = get(A3_38055, NM(876), SITE(43728)); element(t70929, j_38054); })); t70928->push(({ Value t70930 = get(A3_38055, NM(186), SITE(43729)); element(t70930, j_38054); })); t70928->push(Value(18.0)); spread(t70928, ({ Value t70931 = get(A3_38055, NM(4), SITE(43730)); element(t70931, j_38054); })); const Value t70928r = invoke(t70927, NM(716), SITE(43731), t70928->a, uint32_t(t70928->n)); keep(t70928); t70928r; }); });
(void)({ const Value t70932 = L5_37905; ({ Arr* t70933 = array(4); t70933->push(element(P15_38044, (j_38054 + 1.0))); t70933->push(element(c2_38045, (j_38054 + 1.0))); t70933->push(Value(18.0)); spread(t70933, element(w2_38046, (j_38054 + 1.0))); const Value t70933r = invoke(t70932, NM(716), SITE(43732), t70933->a, uint32_t(t70933->n)); keep(t70933); t70933r; }); });
(void)({ const Value t70934 = L5_37905; ({ Arr* t70935 = array(4); t70935->push(({ Value t70936 = get(A3_38055, NM(876), SITE(43733)); element(t70936, (j_38054 + 1.0)); })); t70935->push(({ Value t70937 = get(A3_38055, NM(186), SITE(43734)); element(t70937, (j_38054 + 1.0)); })); t70935->push(Value(18.0)); spread(t70935, ({ Value t70938 = get(A3_38055, NM(4), SITE(43735)); element(t70938, (j_38054 + 1.0)); })); const Value t70935r = invoke(t70934, NM(716), SITE(43736), t70935->a, uint32_t(t70935->n)); keep(t70935); t70935r; }); });
}
} }
}
(void)(was_38038 = made(SHAPE(677), {P15_38044, c2_38045, w2_38046}));
}
}
}
if (truthy(get(K2_37911, NM(92), SITE(43737)))) {
{ double n3_38056 = std::ceil(((a2_37909 - num(get(t_37907, NM(103), SITE(43738)))) / 4.0));
for (; less(({ Value t70940 = get(t_37907, NM(103), SITE(43739)); add(t70940, Value((n3_38056 * 4.0))); }), Value((b_37910 - 0.3)), 0); (n3_38056 = (n3_38056 + 1.0))) {
{
Value s2_38057 = ({ Value t70941 = get(t_37907, NM(103), SITE(43740)); add(t70941, Value((n3_38056 * 4.0))); }); double l_38058 = f4390(s2_38057, t_37907);
if (((n3_38056 < 1.0) || less(s2_38057, Value(a2_37909), 0))) {
continue;
}
(void)({ Value t70943 = add(s2_38057, Value(0.16)); f4402(s2_38057, t70943, 0.13, f4389(({ const Value t70942[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38058)}; call(G.dim9_4349, undefined, t70942, uint32_t(2)); }), tint4_37916), Value(0.0), MISSING, MISSING, MISSING, N8_37930, L5_37905, C7_37912, sc_37904, out10_37906); });
Value p_38059 = f4386(s2_38057, C7_37912, sc_37904, out10_37906);
{ double j_38060 = 0.0;
for (; (j_38060 < N8_37930); (j_38060 = (j_38060 + 1.0))) {
(void)({ const Value t70945 = L5_37905; ({ const Value t70946[] = {f4400(p_38059, Value((j_38060 / N8_37930)), Value(0.0), out10_37906), f4400(p_38059, Value(((j_38060 + 1.0) / N8_37930)), Value(0.0), out10_37906), f4400(p_38059, Value(((j_38060 + 1.0) / N8_37930)), Value(0.13), out10_37906), f4400(p_38059, Value((j_38060 / N8_37930)), Value(0.13), out10_37906), f4389(({ const Value t70947[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38058)}; call(G.dim9_4349, undefined, t70947, uint32_t(2)); }), tint4_37916), Value(18.0)}; invoke(t70945, NM(1749), SITE(43741), t70946, uint32_t(6)); }); });
} }
for (Walk t70948(listed({Value((-1.0)), Value(1.0)})); t70948.next();) { Value e_38061 = t70948.now();
(void)({ Value t70951 = add(s2_38057, Value(0.16)); Value t70952 = f4389(({ const Value t70949[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38058)}; call(G.dim9_4349, undefined, t70949, uint32_t(2)); }), tint4_37916); f4396(e_38061, s2_38057, t70951, Value(0.17), Value(2.75), 0.13, 0.13, t70952, f4389(({ const Value t70950[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38058)}; call(G.dim9_4349, undefined, t70950, uint32_t(2)); }), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
} }
}
double U0_37940 = 0.165; double U1_37941 = (U0_37940 + (0.4 / ((M_PI * (f4399(f4386(Value(a2_37909), C7_37912, sc_37904, out10_37906)) + 2.95)) / 2.0)));
{ double n3_38062 = std::floor(((a2_37909 - num(get(t_37907, NM(103), SITE(43742)))) / 6.0));
for (; less(({ Value t70954 = get(t_37907, NM(103), SITE(43743)); add(t70954, Value((n3_38062 * 6.0))); }), Value((b_37910 - 0.01)), 0); (n3_38062 = (n3_38062 + 1.0))) {
{
double s0_38063 = Jmax(a2_37909, num(({ Value t70955 = get(t_37907, NM(103), SITE(43744)); add(t70955, Value((n3_38062 * 6.0))); }))); double s1_38064 = Jmin(b_37910, num(add(({ Value t70956 = get(t_37907, NM(103), SITE(43745)); add(t70956, Value((n3_38062 * 6.0))); }), Value(6.0))));
if (((s1_38064 - s0_38063) < 0.05)) {
continue;
}
Value p_38065 = f4386(Value(s0_38063), C7_37912, sc_37904, out10_37906); Value q2_38066 = f4386(Value(s1_38064), C7_37912, sc_37904, out10_37906); double l0_38067 = f4390(Value(s0_38063), t_37907); double l1_38068 = f4390(Value(s1_38064), t_37907);
for (Walk t70957(listed({Value(function(w4404, "", 1, {}, 2)), Value(function(w4405, "", 1, {}, 2))})); t70957.next();) { Value f3_38071 = t70957.now();
{
for (Walk t70958(listed({listed({Value(U0_37940), Value(0.24), Value(U1_37941), Value(0.24), Value(0.5)}), listed({Value(U0_37940), Value(0.24), Value(U0_37940), Value(0.17), Value(0.74)}), listed({Value(U1_37941), Value(0.24), Value(U1_37941), Value(0.17), Value(0.4)})})); t70958.next();) { const Value t70959 = listOf(t70958.now()); Value u0_38072 = element(t70959, 0.0); Value d0_38073 = element(t70959, 1.0); Value u1_38074 = element(t70959, 2.0); Value d1_38075 = element(t70959, 3.0); Value k_38076 = element(t70959, 4.0);
{
Value c0_38077 = f4389(({ const Value t70960[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38076) * l0_38067))}; call(G.dim9_4349, undefined, t70960, uint32_t(2)); }), tint4_37916); Value c1_38078 = f4389(({ const Value t70961[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38076) * l1_38068))}; call(G.dim9_4349, undefined, t70961, uint32_t(2)); }), tint4_37916); Value A3_38079 = f4400(p_38065, ({ const Value t70962[] = {u0_38072}; call(f3_38071, undefined, t70962, uint32_t(1)); }), d0_38073, out10_37906); Value B14_38080 = f4400(q2_38066, ({ const Value t70963[] = {u0_38072}; call(f3_38071, undefined, t70963, uint32_t(1)); }), d0_38073, out10_37906); Value D11_38081 = f4400(q2_38066, ({ const Value t70964[] = {u1_38074}; call(f3_38071, undefined, t70964, uint32_t(1)); }), d1_38075, out10_37906); Value E2_38082 = f4400(p_38065, ({ const Value t70965[] = {u1_38074}; call(f3_38071, undefined, t70965, uint32_t(1)); }), d1_38075, out10_37906);
(void)({ const Value t70966 = L5_37905; ({ const Value t70967[] = {A3_38079, c0_38077, Value(18.0)}; invoke(t70966, NM(716), SITE(43746), t70967, uint32_t(3)); }); });
(void)({ const Value t70968 = L5_37905; ({ const Value t70969[] = {B14_38080, c1_38078, Value(18.0)}; invoke(t70968, NM(716), SITE(43747), t70969, uint32_t(3)); }); });
(void)({ const Value t70970 = L5_37905; ({ const Value t70971[] = {D11_38081, c1_38078, Value(18.0)}; invoke(t70970, NM(716), SITE(43748), t70971, uint32_t(3)); }); });
(void)({ const Value t70972 = L5_37905; ({ const Value t70973[] = {A3_38079, c0_38077, Value(18.0)}; invoke(t70972, NM(716), SITE(43749), t70973, uint32_t(3)); }); });
(void)({ const Value t70974 = L5_37905; ({ const Value t70975[] = {D11_38081, c1_38078, Value(18.0)}; invoke(t70974, NM(716), SITE(43750), t70975, uint32_t(3)); }); });
(void)({ const Value t70976 = L5_37905; ({ const Value t70977[] = {E2_38082, c0_38077, Value(18.0)}; invoke(t70976, NM(716), SITE(43751), t70977, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38083 = std::ceil(((a2_37909 - num(get(t_37907, NM(103), SITE(43752)))) / 3.0));
for (; less(({ Value t70979 = get(t_37907, NM(103), SITE(43753)); add(t70979, Value((n3_38083 * 3.0))); }), Value((b_37910 - 0.2)), 0); (n3_38083 = (n3_38083 + 1.0))) {
{
Value s2_38084 = ({ Value t70980 = get(t_37907, NM(103), SITE(43754)); add(t70980, Value((n3_38083 * 3.0))); });
if (((n3_38083 < 1.0) || less(s2_38084, Value(a2_37909), 0))) {
continue;
}
Value p_38085 = f4386(s2_38084, C7_37912, sc_37904, out10_37906); Value q2_38086 = f4386(add(s2_38084, Value(0.07)), C7_37912, sc_37904, out10_37906); Value c2_38087 = f4389(({ const Value t70981[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4390(s2_38084, t_37907))}; call(G.dim9_4349, undefined, t70981, uint32_t(2)); }), tint4_37916);
for (Walk t70982(listed({Value(function(w4406, "", 1, {}, 2)), Value(function(w4407, "", 1, {}, 2))})); t70982.next();) { Value f3_38090 = t70982.now();
{
for (Walk t70983(listed({Value((U0_37940 - 0.004)), Value((U1_37941 + 0.004))})); t70983.next();) { Value u_38091 = t70983.now();
(void)({ const Value t70984 = L5_37905; ({ const Value t70985[] = {f4400(p_38085, ({ const Value t70986[] = {u_38091}; call(f3_38090, undefined, t70986, uint32_t(1)); }), Value(0.0), out10_37906), f4400(p_38085, ({ const Value t70987[] = {add(u_38091, Value(0.004))}; call(f3_38090, undefined, t70987, uint32_t(1)); }), Value(0.0), out10_37906), f4400(p_38085, ({ const Value t70988[] = {add(u_38091, Value(0.004))}; call(f3_38090, undefined, t70988, uint32_t(1)); }), Value(0.26), out10_37906), f4400(p_38085, ({ const Value t70989[] = {u_38091}; call(f3_38090, undefined, t70989, uint32_t(1)); }), Value(0.26), out10_37906), c2_38087, Value(18.0)}; invoke(t70984, NM(1749), SITE(43755), t70985, uint32_t(6)); }); });
}
(void)({ const Value t70990 = L5_37905; ({ const Value t70991[] = {f4400(p_38085, ({ const Value t70992[] = {Value((U0_37940 - 0.004))}; call(f3_38090, undefined, t70992, uint32_t(1)); }), Value(0.26), out10_37906), f4400(p_38085, ({ const Value t70993[] = {Value((U1_37941 + 0.008))}; call(f3_38090, undefined, t70993, uint32_t(1)); }), Value(0.26), out10_37906), f4400(q2_38086, ({ const Value t70994[] = {Value((U1_37941 + 0.008))}; call(f3_38090, undefined, t70994, uint32_t(1)); }), Value(0.26), out10_37906), f4400(q2_38086, ({ const Value t70995[] = {Value((U0_37940 - 0.004))}; call(f3_38090, undefined, t70995, uint32_t(1)); }), Value(0.26), out10_37906), c2_38087, Value(18.0)}; invoke(t70990, NM(1749), SITE(43756), t70991, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38083, 4.0) == 0.0)) {
{
Value g_38092 = f4389(({ const Value t70996[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4390(s2_38084, t_37907))}; call(G.dim9_4349, undefined, t70996, uint32_t(2)); }), tint4_37916);
for (Walk t70997(rowsOf2_37938); t70997.next();) { Value r4_38093 = t70997.now();
{
double e_38094 = (less(r4_38093, Value(0.0), 0) ? 0.0 : 1.0); double u1_38095 = (std::acos(num(({ const Value t70998[] = {Value(({ double t70999 = (-num(r4_38093)); (t70999 / f4399(p_38085)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t70998, uint32_t(3)); }))) / M_PI);
(void)({ Value t71000 = add(s2_38084, Value(0.8)); f4402(t71000, add(s2_38084, Value(0.87)), 0.06, g_38092, Value(0.0), (truthy(e_38094) ? u1_38095 : U1_37941), (truthy(e_38094) ? (1.0 - U1_37941) : u1_38095), 9.0, N8_37930, L5_37905, C7_37912, sc_37904, out10_37906); });
}
}
}
}
if ((Jmod(n3_38083, 16.0) == 7.0)) {
for (Walk t71001(listed({Value(function(w4408, "", 1, {}, 2)), Value(function(w4409, "", 1, {}, 2))})); t71001.next();) { Value f3_38098 = t71001.now();
{
Value z_38099 = f4386(add(s2_38084, Value(0.5)), C7_37912, sc_37904, out10_37906); Value c1_38100 = f4389(({ const Value t71002[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4390(s2_38084, t_37907))}; call(G.dim9_4349, undefined, t71002, uint32_t(2)); }), tint4_37916); double u0_38101 = 0.225; double u1_38102 = 0.25;
(void)({ const Value t71003 = L5_37905; ({ const Value t71004[] = {f4400(p_38085, ({ const Value t71005[] = {Value(u0_38101)}; call(f3_38098, undefined, t71005, uint32_t(1)); }), Value(0.05), out10_37906), f4400(p_38085, ({ const Value t71006[] = {Value(u1_38102)}; call(f3_38098, undefined, t71006, uint32_t(1)); }), Value(0.05), out10_37906), f4400(p_38085, ({ const Value t71007[] = {Value(u1_38102)}; call(f3_38098, undefined, t71007, uint32_t(1)); }), Value(0.42), out10_37906), f4400(p_38085, ({ const Value t71008[] = {Value(u0_38101)}; call(f3_38098, undefined, t71008, uint32_t(1)); }), Value(0.42), out10_37906), ({ const Value t71009[] = {c1_38100, Value(0.8)}; call(G.dim9_4349, undefined, t71009, uint32_t(2)); }), Value(18.0)}; invoke(t71003, NM(1749), SITE(43757), t71004, uint32_t(6)); }); });
(void)({ const Value t71010 = L5_37905; ({ const Value t71011[] = {f4400(p_38085, ({ const Value t71012[] = {Value(u0_38101)}; call(f3_38098, undefined, t71012, uint32_t(1)); }), Value(0.42), out10_37906), f4400(p_38085, ({ const Value t71013[] = {Value(u1_38102)}; call(f3_38098, undefined, t71013, uint32_t(1)); }), Value(0.42), out10_37906), f4400(z_38099, ({ const Value t71014[] = {Value(u1_38102)}; call(f3_38098, undefined, t71014, uint32_t(1)); }), Value(0.42), out10_37906), f4400(z_38099, ({ const Value t71015[] = {Value(u0_38101)}; call(f3_38098, undefined, t71015, uint32_t(1)); }), Value(0.42), out10_37906), ({ const Value t71016[] = {c1_38100, Value(0.45)}; call(G.dim9_4349, undefined, t71016, uint32_t(2)); }), Value(18.0)}; invoke(t71010, NM(1749), SITE(43758), t71011, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38103 = std::floor(((a2_37909 - num(get(t_37907, NM(103), SITE(43759)))) / 7.0));
for (; less(({ Value t71018 = get(t_37907, NM(103), SITE(43760)); add(t71018, Value((n3_38103 * 7.0))); }), Value((b_37910 - 4.0)), 0); (n3_38103 = (n3_38103 + 1.0))) {
{
Value s2_38104 = ({ Value t71019 = get(t_37907, NM(103), SITE(43761)); add(t71019, Value((n3_38103 * 7.0))); }); Value h1_38105 = ({ const Value t71020[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43762)))) | i32(0.0))), Value(1247.0), Value(n3_38103)}; call(G.hash_268, undefined, t71020, uint32_t(3)); }); Value h22_38106 = ({ const Value t71021[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43763)))) | i32(0.0))), Value(1248.0), Value(n3_38103)}; call(G.hash_268, undefined, t71021, uint32_t(3)); }); Value h32_38107 = ({ const Value t71022[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43764)))) | i32(0.0))), Value(1249.0), Value(n3_38103)}; call(G.hash_268, undefined, t71022, uint32_t(3)); });
if ((((n3_38103 < 1.0) || less(s2_38104, Value(a2_37909), 0)) || less(h1_38105, Value(0.5), 1))) {
continue;
}
double u0_38108 = (0.06 + (0.8 * num(h22_38106))); bool lime_38109 = less(h32_38107, Value(0.35), 0); double l_38110 = (0.95 * f4390(s2_38104, t_37907)); Value c2_38111 = ({ const Value t71023[] = {roof6_37929, Value(((lime_38109 ? 1.26 : 0.78) * l_38110))}; call(G.dim9_4349, undefined, t71023, uint32_t(2)); });
if (less(h1_38105, Value(0.13), 0)) {
(void)({ Value t71026 = ({ Value t71024 = add(s2_38104, Value(1.2)); add(t71024, Value((2.0 * num(h32_38107)))); }); f4402(s2_38104, t71026, 0.015, ({ const Value t71025[] = {roof6_37929, Value((0.84 * l_38110))}; call(G.dim9_4349, undefined, t71025, uint32_t(2)); }), Value(0.0), u0_38108, Jmin(0.95, (u0_38108 + 0.12)), MISSING, N8_37930, L5_37905, C7_37912, sc_37904, out10_37906); });
} else {
{
double w0_38112 = (0.25 + (1.1 * num(h32_38107))); bool up6_38113 = (u0_38108 < 0.5);
{ double k_38114 = 0.0;
for (; (k_38114 < 5.0); (k_38114 = (k_38114 + 1.0))) {
{
double y02_38115 = (up6_38113 ? (u0_38108 - (0.034 * k_38114)) : (u0_38108 + (0.034 * k_38114))); double y12_38116 = (up6_38113 ? (y02_38115 - 0.034) : (y02_38115 + 0.034));
if (((y12_38116 < 0.003) || (y12_38116 > 0.997))) {
break;
}
Value q0_38118 = f4386(Value(({ Value t71028 = add(s2_38104, Value(0.8)); (num(t71028) - f4410(k_38114, 1.0, w0_38112)); })), C7_37912, sc_37904, out10_37906); Value q1_38119 = f4386(({ Value t71029 = add(s2_38104, Value(0.8)); add(t71029, Value(f4410(k_38114, 1.0, w0_38112))); }), C7_37912, sc_37904, out10_37906); Value z0_38120 = f4386(Value(({ Value t71030 = add(s2_38104, Value(0.8)); (num(t71030) - f4410((k_38114 + 1.0), 1.0, w0_38112)); })), C7_37912, sc_37904, out10_37906); Value z1_38121 = f4386(({ Value t71031 = add(s2_38104, Value(0.8)); add(t71031, Value(f4410((k_38114 + 1.0), 1.0, w0_38112))); }), C7_37912, sc_37904, out10_37906); Value ca_38122 = ({ const Value t71032[] = {c2_38111, ({ const Value t71033[] = {roof6_37929, Value(l_38110)}; call(G.dim9_4349, undefined, t71033, uint32_t(2)); }), Value((k_38114 / 5.0))}; call(G.mixc9_4350, undefined, t71032, uint32_t(3)); }); Value cb_38123 = ({ const Value t71034[] = {c2_38111, ({ const Value t71035[] = {roof6_37929, Value(l_38110)}; call(G.dim9_4349, undefined, t71035, uint32_t(2)); }), Value(((k_38114 + 1.0) / 5.0))}; call(G.mixc9_4350, undefined, t71034, uint32_t(3)); }); Value A3_38124 = f4400(q0_38118, Value(y02_38115), Value(0.015), out10_37906); Value B14_38125 = f4400(q1_38119, Value(y02_38115), Value(0.015), out10_37906); Value D11_38126 = f4400(z1_38121, Value(y12_38116), Value(0.015), out10_37906); Value E2_38127 = f4400(z0_38120, Value(y12_38116), Value(0.015), out10_37906);
(void)({ const Value t71036 = L5_37905; ({ const Value t71037[] = {A3_38124, ca_38122, Value(18.0)}; invoke(t71036, NM(716), SITE(43765), t71037, uint32_t(3)); }); });
(void)({ const Value t71038 = L5_37905; ({ const Value t71039[] = {B14_38125, ca_38122, Value(18.0)}; invoke(t71038, NM(716), SITE(43766), t71039, uint32_t(3)); }); });
(void)({ const Value t71040 = L5_37905; ({ const Value t71041[] = {D11_38126, cb_38123, Value(18.0)}; invoke(t71040, NM(716), SITE(43767), t71041, uint32_t(3)); }); });
(void)({ const Value t71042 = L5_37905; ({ const Value t71043[] = {A3_38124, ca_38122, Value(18.0)}; invoke(t71042, NM(716), SITE(43768), t71043, uint32_t(3)); }); });
(void)({ const Value t71044 = L5_37905; ({ const Value t71045[] = {D11_38126, cb_38123, Value(18.0)}; invoke(t71044, NM(716), SITE(43769), t71045, uint32_t(3)); }); });
(void)({ const Value t71046 = L5_37905; ({ const Value t71047[] = {E2_38127, cb_38123, Value(18.0)}; invoke(t71046, NM(716), SITE(43770), t71047, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38130 = std::ceil(({ double t71049 = (a2_37909 - num(get(t_37907, NM(103), SITE(43771)))); (t71049 / num(get(K2_37911, NM(590), SITE(43772)))); }));
for (; less(({ Value t71051 = get(t_37907, NM(103), SITE(43773)); add(t71051, Value(({ double t71050 = n3_38130; (t71050 * num(get(K2_37911, NM(590), SITE(43774)))); }))); }), Value((b_37910 - 0.2)), 0); (n3_38130 = (n3_38130 + 1.0))) {
{
Value s2_38131 = ({ Value t71053 = get(t_37907, NM(103), SITE(43775)); add(t71053, Value(({ double t71052 = n3_38130; (t71052 * num(get(K2_37911, NM(590), SITE(43776)))); }))); });
if (((n3_38130 < 1.0) || less(s2_38131, Value(a2_37909), 0))) {
continue;
}
Value c2_38132 = f4389(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37916);
(void)f4402(s2_38131, add(s2_38131, Value(0.11)), 0.03, c2_38132, c2_38132, MISSING, MISSING, MISSING, N8_37930, L5_37905, C7_37912, sc_37904, out10_37906);
(void)({ Value t71056 = add(s2_38131, Value(0.11)); Value t71057 = add(s2_38131, Value(0.17)); Value t71058 = ({ const Value t71054[] = {roof6_37929, Value((1.25 * f4390(s2_38131, t_37907)))}; call(G.dim9_4349, undefined, t71054, uint32_t(2)); }); f4402(t71056, t71057, 0.03, t71058, ({ const Value t71055[] = {roof6_37929, Value((1.25 * f4390(s2_38131, t_37907)))}; call(G.dim9_4349, undefined, t71055, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37930, L5_37905, C7_37912, sc_37904, out10_37906); });
for (Walk t71059(listed({Value((-1.0)), Value(1.0)})); t71059.next();) { Value e_38133 = t71059.now();
{
if (truthy(({ const Value t71060 = holes2_37922; ({ const Value t71061[] = {Value(function(w4411, "", 1, {e_38133, s2_38131}, 2))}; invoke(t71060, NM(73), SITE(43777), t71061, uint32_t(1)); }); }))) {
continue;
}
(void)f4396(e_38133, s2_38131, add(s2_38131, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38132, c2_38132, MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911);
Value r4_38134 = ({ const Value t71062[] = {Value(double(i32(num(get(t_37907, NM(103), SITE(43778)))) | i32(0.0))), add(Value(1243.0), e_38133), Value(n3_38130)}; call(G.hash_268, undefined, t71062, uint32_t(3)); });
if ((less(r4_38134, Value(0.34), 0) && less(add(s2_38131, Value(1.3)), Value(b_37910), 0))) {
{
Value f3_38136 = ({ const Value t71063[] = {coat3_37927, Value(0.56)}; call(G.dim9_4349, undefined, t71063, uint32_t(2)); }); double wd_38137 = (0.3 + (1.7 * num(r4_38134)));
(void)({ Value t71065 = add(s2_38131, Value(0.11)); Value t71066 = add(add(s2_38131, Value(0.11)), Value((wd_38137 * 0.5))); double t71067 = (1.1 + (2.0 * num(r4_38134))); double t71068 = (G.PANEL4_4354 - 0.05); f4396(e_38133, t71065, t71066, Value(t71067), Value(t71068), 0.02, 0.02, f3_38136, ({ const Value t71064[] = {coat3_37927, Value(0.8)}; call(G.dim9_4349, undefined, t71064, uint32_t(2)); }), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
} else {
if (((less(r4_38134, Value(0.86), 1) && !truthy(get(K2_37911, NM(92), SITE(43779)))) && less(add(s2_38131, Value(4.0)), Value(b_37910), 0))) {
{
Value c1_38138 = ({ const Value t71069[] = {coat3_37927, Value((1.07 * f4390(add(s2_38131, Value(2.0)), t_37907)))}; call(G.dim9_4349, undefined, t71069, uint32_t(2)); });
(void)({ Value t71070 = add(s2_38131, Value(1.0)); f4396(e_38133, t71070, add(s2_38131, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38138, c1_38138, 18.0, 1.0, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37911, NM(1771), SITE(43780)))) {
{ double n3_38139 = std::ceil(({ double t71072 = (a2_37909 - num(get(t_37907, NM(103), SITE(43781)))); (t71072 / num(get(K2_37911, NM(1771), SITE(43782)))); }));
for (; less(({ Value t71074 = get(t_37907, NM(103), SITE(43783)); add(t71074, Value(({ double t71073 = n3_38139; (t71073 * num(get(K2_37911, NM(1771), SITE(43784)))); }))); }), Value((b_37910 - 0.1)), 0); (n3_38139 = (n3_38139 + 1.0))) {
{
Value s2_38140 = ({ Value t71076 = get(t_37907, NM(103), SITE(43785)); add(t71076, Value(({ double t71075 = n3_38139; (t71075 * num(get(K2_37911, NM(1771), SITE(43786)))); }))); });
for (Walk t71077(listed({Value((-1.0)), Value(1.0)})); t71077.next();) { Value e_38141 = t71077.now();
if (!truthy(({ const Value t71078 = holes2_37922; ({ const Value t71079[] = {Value(function(w4412, "", 1, {e_38141, s2_38140}, 2))}; invoke(t71078, NM(73), SITE(43787), t71079, uint32_t(1)); }); }))) {
{
Value c2_38143 = ({ const Value t71080[] = {coat3_37927, Value((0.74 * f4390(s2_38140, t_37907)))}; call(G.dim9_4349, undefined, t71080, uint32_t(2)); });
(void)({ Value t71081 = add(s2_38140, Value(0.06)); double t71082 = (G.FOOT2_4355 + 0.16); f4396(e_38141, s2_38140, t71081, Value(t71082), Value((G.PANEL4_4354 - 0.04)), 0.02, 0.02, c2_38143, c2_38143, MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
}
}
} }
}
if (truthy(({ const Value t71085 = get(K2_37911, NM(34), SITE(43788)); !truthy(t71085) ? t71085 : Value(less(get(({ const Value t71083 = w_37908; ({ const Value t71084[] = {Value(a2_37909)}; invoke(t71083, NM(497), SITE(43789), t71084, uint32_t(1)); }); }), NM(763), SITE(43790)), Value(0.5), 1)); }))) {
{ double n3_38144 = std::ceil(((a2_37909 - num(get(t_37907, NM(103), SITE(43791)))) / 6.0));
for (; ; (n3_38144 = (n3_38144 + 1.0))) {
{
Value s2_38145 = ({ Value t71087 = get(t_37907, NM(103), SITE(43792)); add(t71087, Value((n3_38144 * 6.0))); });
if (less(s2_38145, Value((b_37910 - 0.1)), 3)) {
break;
}
double s1_38146 = Jmin(b_37910, num(add(s2_38145, Value(5.94)))); Value p_38147 = f4386(s2_38145, C7_37912, sc_37904, out10_37906); Value q2_38148 = f4386(Value(s1_38146), C7_37912, sc_37904, out10_37906); double k0_38150 = f4390(s2_38145, t_37907); double k1_38151 = f4390(Value(s1_38146), t_37907);
for (Walk t71088(listed({Value((-1.0)), Value(1.0)})); t71088.next();) { Value e_38154 = t71088.now();
for (Walk t71089(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71089.next();) { const Value t71090 = listOf(t71089.now()); Value o0_38155 = element(t71090, 0.0); Value h0_38156 = element(t71090, 1.0); Value o1_38157 = element(t71090, 2.0); Value h1_38158 = element(t71090, 3.0); Value c2_38159 = element(t71090, 4.0);
{
Value A3_38160 = f4387(p_38147, Value(({ double t71091 = f4413(p_38147, w_37908); (t71091 + (num(e_38154) * num(o0_38155))); })), h0_38156, out10_37906); Value B14_38161 = f4387(q2_38148, Value(({ double t71092 = f4413(q2_38148, w_37908); (t71092 + (num(e_38154) * num(o0_38155))); })), h0_38156, out10_37906); Value D11_38162 = f4387(q2_38148, Value(({ double t71093 = f4413(q2_38148, w_37908); (t71093 + (num(e_38154) * num(o1_38157))); })), h1_38158, out10_37906); Value E2_38163 = f4387(p_38147, Value(({ double t71094 = f4413(p_38147, w_37908); (t71094 + (num(e_38154) * num(o1_38157))); })), h1_38158, out10_37906); Value c0_38164 = f4389(({ const Value t71095[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38159) * k0_38150) * 0.62))}; call(G.dim9_4349, undefined, t71095, uint32_t(2)); }), tint4_37916); Value c1_38165 = f4389(({ const Value t71096[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38159) * k1_38151) * 0.62))}; call(G.dim9_4349, undefined, t71096, uint32_t(2)); }), tint4_37916);
(void)({ const Value t71097 = L5_37905; ({ const Value t71098[] = {A3_38160, c0_38164, Value(18.0)}; invoke(t71097, NM(716), SITE(43793), t71098, uint32_t(3)); }); });
(void)({ const Value t71099 = L5_37905; ({ const Value t71100[] = {B14_38161, c1_38165, Value(18.0)}; invoke(t71099, NM(716), SITE(43794), t71100, uint32_t(3)); }); });
(void)({ const Value t71101 = L5_37905; ({ const Value t71102[] = {D11_38162, c1_38165, Value(18.0)}; invoke(t71101, NM(716), SITE(43795), t71102, uint32_t(3)); }); });
(void)({ const Value t71103 = L5_37905; ({ const Value t71104[] = {A3_38160, c0_38164, Value(18.0)}; invoke(t71103, NM(716), SITE(43796), t71104, uint32_t(3)); }); });
(void)({ const Value t71105 = L5_37905; ({ const Value t71106[] = {D11_38162, c1_38165, Value(18.0)}; invoke(t71105, NM(716), SITE(43797), t71106, uint32_t(3)); }); });
(void)({ const Value t71107 = L5_37905; ({ const Value t71108[] = {E2_38163, c0_38164, Value(18.0)}; invoke(t71107, NM(716), SITE(43798), t71108, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71109 = L5_37905; ({ const Value t71110[] = {f4387(p_38147, Value((f4413(p_38147, w_37908) - 0.1)), Value(0.84), out10_37906), f4387(p_38147, Value((f4413(p_38147, w_37908) + 0.1)), Value(0.84), out10_37906), f4387(q2_38148, Value((f4413(q2_38148, w_37908) + 0.1)), Value(0.84), out10_37906), f4387(q2_38148, Value((f4413(q2_38148, w_37908) - 0.1)), Value(0.84), out10_37906), f4389(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37916), Value(18.0)}; invoke(t71109, NM(1749), SITE(43799), t71110, uint32_t(6)); }); });
for (Walk t71111(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71111.next();) { const Value t71112 = listOf(t71111.now()); Value h0_38166 = element(t71112, 0.0); Value h1_38167 = element(t71112, 1.0); Value k_38168 = element(t71112, 2.0);
(void)({ const Value t71113 = L5_37905; ({ const Value t71114[] = {f4387(p_38147, Value((f4413(p_38147, w_37908) - num(k_38168))), h0_38166, out10_37906), f4387(p_38147, add(Value(f4413(p_38147, w_37908)), k_38168), h0_38166, out10_37906), f4387(p_38147, ({ double t71115 = f4413(p_38147, w_37908); add(Value(t71115), (truthy(h0_38166) ? k_38168 : Value(0.16))); }), h1_38167, out10_37906), f4387(p_38147, Value(({ double t71116 = f4413(p_38147, w_37908); (t71116 - num((truthy(h0_38166) ? k_38168 : Value(0.16)))); })), h1_38167, out10_37906), f4389(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37916), Value(18.0)}; invoke(t71113, NM(1749), SITE(43800), t71114, uint32_t(6)); }); });
}
if ((Jmod(n3_38144, 4.0) == 0.0)) {
(void)({ const Value t71117 = L5_37905; ({ const Value t71118[] = {f4387(p_38147, Value((f4413(p_38147, w_37908) - 0.07)), Value(0.86), out10_37906), f4387(p_38147, Value((f4413(p_38147, w_37908) + 0.07)), Value(0.86), out10_37906), f4387(p_38147, Value((f4413(p_38147, w_37908) + 0.07)), Value(0.98), out10_37906), f4387(p_38147, Value((f4413(p_38147, w_37908) - 0.07)), Value(0.98), out10_37906), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71117, NM(1749), SITE(43801), t71118, uint32_t(6)); }); });
}
}
} }
}
Value rows6_37943 = (truthy(get(K2_37911, NM(34), SITE(43802))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38170 = std::ceil(({ double t71120 = (a2_37909 - num(get(t_37907, NM(103), SITE(43803)))); (t71120 / G.LAMPS2_1018); }));
for (; less(({ Value t71122 = get(t_37907, NM(103), SITE(43804)); add(t71122, Value(({ double t71121 = n3_38170; (t71121 * G.LAMPS2_1018); }))); }), Value((b_37910 - 1.7)), 0); (n3_38170 = (n3_38170 + 1.0))) {
{
Value s2_38171 = ({ Value t71124 = get(t_37907, NM(103), SITE(43805)); add(t71124, Value(({ double t71123 = n3_38170; (t71123 * G.LAMPS2_1018); }))); });
if (less(s2_38171, add(get(t_37907, NM(103), SITE(43806)), Value(2.0)), 0)) {
continue;
}
Value p_38172 = f4386(s2_38171, C7_37912, sc_37904, out10_37906); Value q2_38173 = f4386(add(s2_38171, Value(1.7)), C7_37912, sc_37904, out10_37906); Value g_38174 = ({ const Value t71125[] = {get(K2_37911, NM(189), SITE(43807)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4350, undefined, t71125, uint32_t(3)); });
for (Walk t71126(rows6_37943); t71126.next();) { Value r4_38175 = t71126.now();
{
Value o_38176 = add(Value(f4414(p_38172)), r4_38175); Value o1_38177 = add(Value(f4414(q2_38173)), r4_38175);
(void)({ const Value t71127 = L5_37905; ({ const Value t71128[] = {({ double t71129 = (num(o_38176) - 0.24); f4387(p_38172, Value(t71129), Value((G.ROOF5_4353 - 0.1)), out10_37906); }), ({ Value t71130 = add(o_38176, Value(0.24)); f4387(p_38172, t71130, Value((G.ROOF5_4353 - 0.1)), out10_37906); }), ({ Value t71131 = add(o1_38177, Value(0.24)); f4387(q2_38173, t71131, Value((G.ROOF5_4353 - 0.1)), out10_37906); }), ({ double t71132 = (num(o1_38177) - 0.24); f4387(q2_38173, Value(t71132), Value((G.ROOF5_4353 - 0.1)), out10_37906); }), g_38174, Value(2.0)}; invoke(t71127, NM(1749), SITE(43808), t71128, uint32_t(6)); }); });
(void)({ const Value t71133 = L5_37905; ({ const Value t71134[] = {({ double t71135 = (num(o_38176) - 0.24); f4387(p_38172, Value(t71135), Value((G.ROOF5_4353 - 0.1)), out10_37906); }), ({ Value t71136 = add(o_38176, Value(0.24)); f4387(p_38172, t71136, Value((G.ROOF5_4353 - 0.1)), out10_37906); }), ({ Value t71137 = add(o_38176, Value(0.24)); f4387(p_38172, t71137, Value((G.ROOF5_4353 + 0.1)), out10_37906); }), ({ double t71138 = (num(o_38176) - 0.24); f4387(p_38172, Value(t71138), Value((G.ROOF5_4353 + 0.1)), out10_37906); }), ({ const Value t71139[] = {g_38174, Value(0.6)}; call(G.dim9_4349, undefined, t71139, uint32_t(2)); }), Value(2.0)}; invoke(t71133, NM(1749), SITE(43809), t71134, uint32_t(6)); }); });
(void)({ const Value t71140 = get(out10_37906, NM(197), SITE(43810)); ({ const Value t71141[] = {made(SHAPE(678), {f4387(p_38172, o_38176, Value((G.ROOF5_4353 - 0.1)), out10_37906), Value(2.6), ({ const Value t71142 = get(K2_37911, NM(189), SITE(43811)); ({ const Value t71143[] = {Value(function(w4415, "", 1, {}, 2))}; invoke(t71142, NM(16), SITE(43812), t71143, uint32_t(1)); }); }), Value((truthy(get(K2_37911, NM(34), SITE(43813))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71140, NM(2), SITE(43814), t71141, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37911, NM(1575), SITE(43815)))) {
{ double n3_38179 = std::ceil(({ double t71145 = (a2_37909 - num(get(t_37907, NM(103), SITE(43816)))); (t71145 / num(get(K2_37911, NM(1575), SITE(43817)))); }));
for (; less(({ Value t71147 = get(t_37907, NM(103), SITE(43818)); add(t71147, Value(({ double t71146 = n3_38179; (t71146 * num(get(K2_37911, NM(1575), SITE(43819)))); }))); }), Value((b_37910 - 0.3)), 0); (n3_38179 = (n3_38179 + 1.0))) {
{
Value s2_38180 = ({ Value t71149 = get(t_37907, NM(103), SITE(43820)); add(t71149, Value(({ double t71148 = n3_38179; (t71148 * num(get(K2_37911, NM(1575), SITE(43821)))); }))); });
if ((n3_38179 < 1.0)) {
continue;
}
for (Walk t71150(listed({Value((-1.0)), Value(1.0)})); t71150.next();) { Value e_38181 = t71150.now();
{
Value p_38182 = f4386(s2_38180, C7_37912, sc_37904, out10_37906);
(void)({ Value t71151 = add(s2_38180, Value(0.22)); double t71152 = (G.KERB4_4356 - 0.02); double t71153 = (G.KERB4_4356 - 0.02); Value t71154 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4396(e_38181, s2_38180, t71151, Value(0.2), Value(0.32), t71152, t71153, t71154, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
double o_38183 = ({ Value t71155 = f4388(p_38182, e_38181); (num(t71155) - (num(e_38181) * (G.KERB4_4356 - 0.01))); });
(void)({ const Value t71156 = L5_37905; ({ const Value t71157[] = {f4387(p_38182, Value((o_38183 - 0.07)), Value(0.19), out10_37906), f4387(p_38182, Value((o_38183 + 0.07)), Value(0.19), out10_37906), f4387(p_38182, Value((o_38183 + 0.07)), Value(0.33), out10_37906), f4387(p_38182, Value((o_38183 - 0.07)), Value(0.33), out10_37906), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71156, NM(1749), SITE(43822), t71157, uint32_t(6)); }); });
(void)({ const Value t71158 = get(out10_37906, NM(197), SITE(43823)); ({ const Value t71159[] = {made(SHAPE(678), {f4387(p_38182, Value(o_38183), Value(0.27), out10_37906), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71158, NM(2), SITE(43824), t71159, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37911, NM(136), SITE(43825)))) {
{ double n3_38187 = std::ceil((({ double t71161 = (a2_37909 - num(get(t_37907, NM(103), SITE(43826)))); (t71161 / num(get(K2_37911, NM(136), SITE(43827)))); }) - 0.5));
for (; less(({ Value t71163 = get(t_37907, NM(103), SITE(43828)); add(t71163, Value(({ double t71162 = (n3_38187 + 0.5); (t71162 * num(get(K2_37911, NM(136), SITE(43829)))); }))); }), Value((b_37910 - 0.8)), 0); (n3_38187 = (n3_38187 + 1.0))) {
{
Value s2_38188 = ({ Value t71165 = get(t_37907, NM(103), SITE(43830)); add(t71165, Value(({ double t71164 = (n3_38187 + 0.5); (t71164 * num(get(K2_37911, NM(136), SITE(43831)))); }))); });
if (less(s2_38188, Value(a2_37909), 0)) {
continue;
}
for (Walk t71166(listed({Value((-1.0)), Value(1.0)})); t71166.next();) { Value e_38189 = t71166.now();
if (f4416(e_38189, s2_38188, list5_37921)) {
{
(void)({ double t71169 = (num(s2_38188) - 0.34); Value t71170 = add(s2_38188, Value(0.34)); Value t71171 = ({ const Value t71167[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71167, uint32_t(2)); }); f4396(e_38189, Value(t71169), t71170, Value(1.02), Value(1.36), 0.04, 0.04, t71171, ({ const Value t71168[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71168, uint32_t(2)); }), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t71174 = (num(s2_38188) - 0.24); Value t71175 = add(s2_38188, Value(0.02)); Value t71176 = ({ const Value t71172[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71172, uint32_t(2)); }); f4396(e_38189, Value(t71174), t71175, Value(1.1), Value(1.28), 0.05, 0.05, t71176, ({ const Value t71173[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71173, uint32_t(2)); }), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ Value t71179 = add(s2_38188, Value(0.1)); Value t71180 = add(s2_38188, Value(0.26)); Value t71181 = ({ const Value t71177[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71177, uint32_t(2)); }); f4396(e_38189, t71179, t71180, Value(1.16), Value(1.22), 0.05, 0.05, t71181, ({ const Value t71178[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71178, uint32_t(2)); }), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
}
}
} }
}

for (Walk t71182(list5_37921); t71182.next();) { Value q2_38222 = t71182.now();
{
if ((((less(get(q2_38222, NM(477), SITE(43832)), Value(a2_37909), 0) || less(get(q2_38222, NM(477), SITE(43833)), Value(b_37910), 3)) || ({ double t71183 = (num(get(q2_38222, NM(477), SITE(43834))) - 2.0); less(Value(t71183), get(t_37907, NM(103), SITE(43835)), 0); })) || ({ Value t71184 = add(get(q2_38222, NM(477), SITE(43836)), Value(2.0)); less(t71184, get(t_37907, NM(101), SITE(43837)), 1); }))) {
continue;
}
Value e_38223 = get(q2_38222, NM(271), SITE(43838)); Value N9_38224 = ({ const Value t71185[] = {q2_38222}; call(G.niche_1019, undefined, t71185, uint32_t(1)); }); Value p_38225 = f4386(get(q2_38222, NM(477), SITE(43839)), C7_37912, sc_37904, out10_37906);
if (truthy(N9_38224)) {
{
double x02_38226 = ({ Value t71186 = get(q2_38222, NM(477), SITE(43840)); (num(t71186) - num(get(N9_38224, NM(295), SITE(43841)))); }); Value x12_38227 = ({ Value t71187 = get(q2_38222, NM(477), SITE(43842)); add(t71187, get(N9_38224, NM(295), SITE(43843))); }); double D11_38228 = (-num(get(N9_38224, NM(64), SITE(43844)))); bool green5_38229 = equal(get(q2_38222, NM(478), SITE(43845)), TX(490)); Value back6_38230 = (green5_38229 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38231 = ({ const Value t71188[] = {back6_38230, Value(0.7)}; call(G.dim9_4349, undefined, t71188, uint32_t(2)); }); Value p0_38232 = f4386(Value(x02_38226), C7_37912, sc_37904, out10_37906); Value p1_38233 = f4386(x12_38227, C7_37912, sc_37904, out10_37906);
(void)f4396(e_38223, Value(x02_38226), x12_38227, Value(0.0), get(N9_38224, NM(227), SITE(43846)), D11_38228, D11_38228, back6_38230, back6_38230, 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911);
(void)({ Value t71191 = get(N9_38224, NM(227), SITE(43847)); Value t71192 = get(N9_38224, NM(227), SITE(43848)); Value t71193 = ({ const Value t71189[] = {back6_38230, Value(1.12)}; call(G.dim9_4349, undefined, t71189, uint32_t(2)); }); f4396(e_38223, Value(x02_38226), x12_38227, t71191, t71192, D11_38228, 0.0, t71193, ({ const Value t71190[] = {back6_38230, Value(1.12)}; call(G.dim9_4349, undefined, t71190, uint32_t(2)); }), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ Value t71196 = ({ const Value t71194[] = {back6_38230, Value(0.45)}; call(G.dim9_4349, undefined, t71194, uint32_t(2)); }); f4396(e_38223, Value(x02_38226), x12_38227, Value(0.17), Value(0.17), 0.0, D11_38228, t71196, ({ const Value t71195[] = {back6_38230, Value(0.45)}; call(G.dim9_4349, undefined, t71195, uint32_t(2)); }), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
for (Walk t71197(listed({listed({p0_38232, Value(0.62)}), listed({p1_38233, Value(0.84)})})); t71197.next();) { const Value t71198 = listOf(t71197.now()); Value f3_38235 = element(t71198, 0.0); Value k_38236 = element(t71198, 1.0);
(void)({ const Value t71199 = L5_37905; ({ const Value t71200[] = {f4387(f3_38235, f4388(f3_38235, e_38223), Value(0.0), out10_37906), f4387(f3_38235, ({ Value t71201 = f4388(f3_38235, e_38223); add(t71201, Value((num(e_38223) * num(get(N9_38224, NM(64), SITE(43849)))))); }), Value(0.0), out10_37906), ({ Value t71203 = ({ Value t71202 = f4388(f3_38235, e_38223); add(t71202, Value((num(e_38223) * num(get(N9_38224, NM(64), SITE(43850)))))); }); f4387(f3_38235, t71203, get(N9_38224, NM(227), SITE(43851)), out10_37906); }), ({ Value t71204 = f4388(f3_38235, e_38223); f4387(f3_38235, t71204, get(N9_38224, NM(227), SITE(43852)), out10_37906); }), ({ const Value t71205[] = {side__38231, Value((num(k_38236) / 0.7))}; call(G.dim9_4349, undefined, t71205, uint32_t(2)); }), Value(2.0)}; invoke(t71199, NM(1749), SITE(43853), t71200, uint32_t(6)); }); });
}
Value rim4_38234 = (green5_38229 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4396(e_38223, Value((x02_38226 - 0.1)), Value(x02_38226), Value(0.17), add(get(N9_38224, NM(227), SITE(43854)), Value(0.1)), 0.04, 0.04, rim4_38234, rim4_38234, 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911);
(void)({ Value t71206 = add(x12_38227, Value(0.1)); f4396(e_38223, x12_38227, t71206, Value(0.17), add(get(N9_38224, NM(227), SITE(43855)), Value(0.1)), 0.04, 0.04, rim4_38234, rim4_38234, 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ Value t71207 = add(x12_38227, Value(0.1)); Value t71208 = get(N9_38224, NM(227), SITE(43856)); f4396(e_38223, Value((x02_38226 - 0.1)), t71207, t71208, add(get(N9_38224, NM(227), SITE(43857)), Value(0.1)), 0.04, 0.04, rim4_38234, rim4_38234, 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
if (green5_38229) {
{
(void)({ double t71209 = (num(get(q2_38222, NM(477), SITE(43858))) - 0.62); Value t71210 = add(get(q2_38222, NM(477), SITE(43859)), Value(0.62)); Value t71211 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4396(e_38223, Value(t71209), t71210, Value(0.17), Value(2.2), (D11_38228 + 0.04), (D11_38228 + 0.04), t71211, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t71212 = (num(get(q2_38222, NM(477), SITE(43860))) - 0.52); Value t71213 = add(get(q2_38222, NM(477), SITE(43861)), Value(0.52)); Value t71214 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4396(e_38223, Value(t71212), t71213, Value(0.2), Value(2.1), (D11_38228 + 0.06), (D11_38228 + 0.06), t71214, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t71215 = (num(get(q2_38222, NM(477), SITE(43862))) - 0.4); Value t71216 = add(get(q2_38222, NM(477), SITE(43863)), Value(0.4)); Value t71217 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4396(e_38223, Value(t71215), t71216, Value(1.02), Value(1.1), (D11_38228 + 0.1), (D11_38228 + 0.1), t71217, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
} else {
{
(void)({ double t71218 = (num(get(q2_38222, NM(477), SITE(43864))) - 0.95); double t71219 = (num(get(q2_38222, NM(477), SITE(43865))) - 0.05); Value t71220 = get(K2_37911, NM(1573), SITE(43866)); f4396(e_38223, Value(t71218), Value(t71219), Value(0.9), Value(1.95), (D11_38228 + 0.16), (D11_38228 + 0.16), t71220, get(K2_37911, NM(1573), SITE(43867)), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t71221 = (num(get(q2_38222, NM(477), SITE(43868))) - 0.72); double t71222 = (num(get(q2_38222, NM(477), SITE(43869))) - 0.28); Value t71223 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4396(e_38223, Value(t71221), Value(t71222), Value(1.25), Value(1.72), (D11_38228 + 0.18), (D11_38228 + 0.18), t71223, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
for (Walk t71224(listed({Value(0.35), Value(0.75)})); t71224.next();) { Value o_38237 = t71224.now();
(void)({ double t71225 = (num(add(get(q2_38222, NM(477), SITE(43870)), o_38237)) - 0.1); Value t71226 = add(add(get(q2_38222, NM(477), SITE(43871)), o_38237), Value(0.1)); Value t71227 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4396(e_38223, Value(t71225), t71226, Value(0.55), Value(1.2), (D11_38228 + 0.16), (D11_38228 + 0.16), t71227, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
}
}
}
(void)({ Value t71228 = (green5_38229 ? get(K2_37911, NM(653), SITE(43872)) : get(K2_37911, NM(1574), SITE(43873))); Value t71229 = (green5_38229 ? G.GREEN7_4351 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4418(q2_38222, 2.66, (green5_38229 ? 0.62 : 0.5), t71228, t71229, G.WHITE27_4352, L5_37905, C7_37912, sc_37904, out10_37906); });
(void)({ const Value t71230 = get(out10_37906, NM(197), SITE(43874)); ({ const Value t71231[] = {made(SHAPE(678), {f4387(p_38225, Value(({ Value t71232 = f4388(p_38225, e_38223); (num(t71232) - (num(e_38223) * 0.35)); })), Value(2.5), out10_37906), Value((green5_38229 ? 2.4 : 1.9)), (green5_38229 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71230, NM(2), SITE(43875), t71231, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71233 = (num(get(q2_38222, NM(477), SITE(43876))) - 0.5); Value t71234 = add(get(q2_38222, NM(477), SITE(43877)), Value(0.5)); Value t71235 = f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37916); f4396(e_38223, Value(t71233), t71234, Value(0.75), Value(1.75), 0.14, 0.14, t71235, f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37916), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
(void)({ double t71236 = (num(get(q2_38222, NM(477), SITE(43878))) - 0.4); Value t71237 = add(get(q2_38222, NM(477), SITE(43879)), Value(0.4)); Value t71238 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4396(e_38223, Value(t71236), t71237, Value(1.22), Value(1.32), 0.16, 0.16, t71238, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
for (Walk t71239(listed({f4386(Value((num(get(q2_38222, NM(477), SITE(43880))) - 0.5)), C7_37912, sc_37904, out10_37906), f4386(add(get(q2_38222, NM(477), SITE(43881)), Value(0.5)), C7_37912, sc_37904, out10_37906)})); t71239.next();) { Value f3_38238 = t71239.now();
(void)({ const Value t71240 = L5_37905; ({ const Value t71241[] = {f4387(f3_38238, f4388(f3_38238, e_38223), Value(0.75), out10_37906), f4387(f3_38238, Value(({ Value t71242 = f4388(f3_38238, e_38223); (num(t71242) - (num(e_38223) * 0.14)); })), Value(0.75), out10_37906), f4387(f3_38238, Value(({ Value t71243 = f4388(f3_38238, e_38223); (num(t71243) - (num(e_38223) * 0.14)); })), Value(1.75), out10_37906), f4387(f3_38238, f4388(f3_38238, e_38223), Value(1.75), out10_37906), f4389(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37916), Value(18.0)}; invoke(t71240, NM(1749), SITE(43882), t71241, uint32_t(6)); }); });
}
if (truthy(get(K2_37911, NM(133), SITE(43883)))) {
{
(void)({ double t71244 = (num(get(q2_38222, NM(477), SITE(43884))) - 0.09); Value t71245 = add(get(q2_38222, NM(477), SITE(43885)), Value(0.09)); Value t71246 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4396(e_38223, Value(t71244), t71245, Value(1.86), Value(2.04), 0.2, 0.2, t71246, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37905, C7_37912, sc_37904, out10_37906, t_37907, K2_37911); });
Value f3_38239 = f4386(Value((num(get(q2_38222, NM(477), SITE(43886))) - 0.1)), C7_37912, sc_37904, out10_37906); double o_38240 = ({ Value t71247 = f4388(f3_38239, e_38223); (num(t71247) - (num(e_38223) * 0.12)); });
(void)({ const Value t71248 = L5_37905; ({ const Value t71249[] = {f4387(f3_38239, Value((o_38240 - 0.09)), Value(1.86), out10_37906), f4387(f3_38239, Value((o_38240 + 0.09)), Value(1.86), out10_37906), f4387(f3_38239, Value((o_38240 + 0.09)), Value(2.04), out10_37906), f4387(f3_38239, Value((o_38240 - 0.09)), Value(2.04), out10_37906), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71248, NM(1749), SITE(43887), t71249, uint32_t(6)); }); });
(void)({ const Value t71250 = get(out10_37906, NM(197), SITE(43888)); ({ const Value t71251[] = {made(SHAPE(678), {f4387(p_38225, Value(({ Value t71252 = f4388(p_38225, e_38223); (num(t71252) - (num(e_38223) * 0.22)); })), Value(1.95), out10_37906), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71250, NM(2), SITE(43889), t71251, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37911, NM(54), SITE(43890)))) {
{ double n3_38241 = std::ceil((({ double t71254 = (a2_37909 - num(get(t_37907, NM(103), SITE(43891)))); (t71254 / num(get(K2_37911, NM(54), SITE(43892)))); }) - 0.5));
for (; less(add(({ Value t71256 = get(t_37907, NM(103), SITE(43893)); add(t71256, Value(({ double t71255 = (n3_38241 + 0.5); (t71255 * num(get(K2_37911, NM(54), SITE(43894)))); }))); }), Value(4.0)), Value(b_37910), 0); (n3_38241 = (n3_38241 + 1.0))) {
{
Value s2_38242 = ({ Value t71258 = get(t_37907, NM(103), SITE(43895)); add(t71258, Value(({ double t71257 = (n3_38241 + 0.5); (t71257 * num(get(K2_37911, NM(54), SITE(43896)))); }))); });
if ((less(s2_38242, Value(a2_37909), 0) || ({ Value t71259 = add(s2_38242, Value(40.0)); less(t71259, get(t_37907, NM(101), SITE(43897)), 1); }))) {
continue;
}
Value p_38243 = f4386(s2_38242, C7_37912, sc_37904, out10_37906); Value q2_38244 = f4386(add(s2_38242, Value(3.8)), C7_37912, sc_37904, out10_37906); double y_38245 = 4.88; double R6_38246 = 0.44; double E2_38247 = 14.0;
for (Walk t71260((truthy(get(K2_37911, NM(34), SITE(43898))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71260.next();) { Value r4_38253 = t71260.now();
{
Value o_38254 = add(Value(f4414(p_38243)), r4_38253); Value o1_38255 = add(Value(f4414(q2_38244)), r4_38253);
{ double i_38256 = 0.0;
for (; (i_38256 < E2_38247); (i_38256 = (i_38256 + 1.0))) {
{
double up6_38257 = (0.5 + (0.5 * (-std::sin(((((i_38256 + 0.5) / E2_38247) * 2.0) * M_PI))))); Value c2_38258 = f4389(({ const Value t71262[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38257)))}; call(G.dim9_4349, undefined, t71262, uint32_t(2)); }), tint4_37916);
(void)({ const Value t71263 = L5_37905; ({ const Value t71264[] = {f4421(p_38243, o_38254, i_38256, R6_38246, E2_38247, y_38245, out10_37906), f4421(q2_38244, o1_38255, i_38256, R6_38246, E2_38247, y_38245, out10_37906), f4421(q2_38244, o1_38255, (i_38256 + 1.0), R6_38246, E2_38247, y_38245, out10_37906), f4421(p_38243, o_38254, (i_38256 + 1.0), R6_38246, E2_38247, y_38245, out10_37906), c2_38258, Value(18.0)}; invoke(t71263, NM(1749), SITE(43899), t71264, uint32_t(6)); }); });
for (Walk t71265(listed({listed({p_38243, o_38254}), listed({q2_38244, o1_38255})})); t71265.next();) { const Value t71266 = listOf(t71265.now()); Value f3_38259 = element(t71266, 0.0); Value x_38260 = element(t71266, 1.0);
{
(void)({ const Value t71267 = L5_37905; ({ const Value t71268[] = {f4421(f3_38259, x_38260, i_38256, R6_38246, E2_38247, y_38245, out10_37906), f4421(f3_38259, x_38260, (i_38256 + 1.0), R6_38246, E2_38247, y_38245, out10_37906), f4421(f3_38259, x_38260, (i_38256 + 1.0), (R6_38246 * 0.8), E2_38247, y_38245, out10_37906), f4421(f3_38259, x_38260, i_38256, (R6_38246 * 0.8), E2_38247, y_38245, out10_37906), f4389(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37916), Value(18.0)}; invoke(t71267, NM(1749), SITE(43900), t71268, uint32_t(6)); }); });
(void)({ const Value t71269 = L5_37905; ({ const Value t71270[] = {f4421(f3_38259, x_38260, i_38256, (R6_38246 * 0.8), E2_38247, y_38245, out10_37906), f4421(f3_38259, x_38260, (i_38256 + 1.0), (R6_38246 * 0.8), E2_38247, y_38245, out10_37906), f4387(f3_38259, x_38260, Value(y_38245), out10_37906), f4387(f3_38259, x_38260, Value(y_38245), out10_37906), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71269, NM(1749), SITE(43901), t71270, uint32_t(6)); }); });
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
// function 132570
Value w4437(const Call& c) { (void)c;   const Value c2_38261 = c.fn->held_()[0];  const Value t71482 = listOf(c[0]); Value x_38389 = element(t71482, 0.0); Value y_38390 = element(t71482, 1.0); Value i_38391 = c[1]; 
return (truthy(i_38391) ? ({ const Value t71483 = c2_38261; ({ const Value t71484[] = {x_38389, y_38390}; invoke(t71483, NM(276), SITE(44015), t71484, uint32_t(2)); }); }) : ({ const Value t71485 = c2_38261; ({ const Value t71486[] = {x_38389, y_38390}; invoke(t71485, NM(326), SITE(44016), t71486, uint32_t(2)); }); }));
}
// function 137606
Value w4604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_39639 = c[0]; 
return Value(({ Value t73814 = get(q2_39639, NM(140), SITE(45570)); less(t73814, Value(({ double t73813 = G.SLIM2_4519; (t73813 * num(get(q2_39639, NM(4), SITE(45571)))); })), 0); }));
}
// function 137606
Value w4605(const Call& c) { (void)c;     Value q2_39640 = c[0]; 
return get(q2_39640, NM(4), SITE(45572));
}
// function 138088
Value w4716(const Call& c) { (void)c;   const double nx_40141 = num(c.fn->held_()[0]); Box* y12_40175 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_40174 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_40171 = c.fn->held_()[3];   
double a2_40211 = nx_40141; double b2_40212 = 0.0; double u_40213 = nx_40141; double v_40214 = 0.0;
double h5_40215 = ({ Value t74662 = y12_40175->v; (num(t74662) - num(y02_40174->v)); });
for (Walk t74663(l_40171); t74663.next();) { Value e_40216 = t74663.now();
{
double x_40217 = Jmod(num(e_40216), nx_40141); double y_40218 = double(i32((num(e_40216) / nx_40141)) | i32(0.0));
if (less(Value(y_40218), add(y02_40174->v, Value((h5_40215 * 0.68))), 1)) {
{
(void)(a2_40211 = Jmin(a2_40211, x_40217));
(void)(b2_40212 = Jmax(b2_40212, (x_40217 + 1.0)));
}
}
if (less(Value(y_40218), add(y02_40174->v, Value((h5_40215 * 0.4))), 0)) {
{
(void)(u_40213 = Jmin(u_40213, x_40217));
(void)(v_40214 = Jmax(v_40214, (x_40217 + 1.0)));
}
}
}
}
return Value(({ double t74666 = ({ double t74664 = b2_40212; (t74664 - a2_40211); }); (t74666 < (0.42 * ({ double t74665 = v_40214; (t74665 - u_40213); }))); }));
}
// at 139542
Value w4828(const Call& c) { (void)c; Value self = c.self;  const Value w_40856 = c.fn->held_()[0]; const Value height_40863 = c.fn->held_()[1]; const Value a0_40861 = c.fn->held_()[2]; const Value H0_40860 = c.fn->held_()[3]; const Value m3_40857 = c.fn->held_()[4];  Value s2_40874 = c[0]; Value t_40875 = c[1]; 
Value q2_40876 = ({ Obj* t75850 = object(13); copyInto(t75850, ({ const Value t75851 = w_40856; ({ const Value t75852[] = {s2_40874, t_40875}; invoke(t75851, NM(81), SITE(47216), t75852, uint32_t(2)); }); })); t75850->put(NM(42), f4817(s2_40874, H0_40860, w_40856, m3_40857)); t75850->put(NM(674), Value(0.0)); t75850->put(NM(708), Value(0.0)); t75850->put(NM(747), Value(0.0)); t75850->put(NM(694), a0_40861); t75850->put(NM(695), TX(621)); t75850->put(NM(749), TX(43)); t75850->put(NM(93), TX(52)); t75850->put(NM(92), Value(0.1)); t75850->put(NM(720), null); t75850->put(NM(751), null); t75850->put(NM(487), null); Value{t75850}; });
if (truthy(({ const Value t75853 = global(NM(50), SITE(47217)); ({ const Value t75854[] = {self, TX(2680)}; invoke(t75853, NM(1903), SITE(47218), t75854, uint32_t(2)); }); }))) {
(void)({ const Value t75855 = self; ({ const Value t75856[] = {q2_40876, s2_40874, t_40875}; invoke(t75855, NM(756), SITE(47219), t75856, uint32_t(3)); }); });
}
return q2_40876;
}
// function 139723
Value w4857(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40879 = c.fn->held_()[0]; const Value cache2_40884 = c.fn->held_()[1]; const Value sc_40877 = c.fn->held_()[2]; const Value S03_40881 = c.fn->held_()[3];  Value v_41070 = c[0]; 
return ({ Value t76296 = element(v_41070, 0.0); double t76297 = ({ double t76295 = (G.EL2_4600 - 0.15); (t76295 - num(element(v_41070, 2.0))); }); f4848(t76296, Value(t76297), element(v_41070, 1.0), out10_40879, cache2_40884, sc_40877, S03_40881); });
}
// function 140029
Value w4885(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_41283 = c.fn->held_()[0];  Value v_41308 = c[0]; 
return ({ const Value t76729[] = {add(v_41308, Value((0.25 * num(({ const Value t76730 = get(get(get(A3_41283, NM(1195), SITE(47689)), NM(207), SITE(47690)), NM(65), SITE(47691)); truthy(t76730) ? t76730 : Value(0.0); }))))), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t76729, uint32_t(3)); });
}
// function 140305
Value w4920(const Call& c) { (void)c;   Box* wood5_41557 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_41558 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K2_41562 = c[0]; 
const Value t77075 = K2_41562; needObject(t77075); Value L5_41563 = get(t77075, NM(207), SITE(47913));
(void)(wood5_41557->v = f4921(listed({Value(72.0), Value(70.0), Value(68.0)}), K2_41562, L5_41563));
(void)(steel_41558->v = f4921(listed({Value(112.0), Value(120.0), Value(126.0)}), K2_41562, L5_41563));
return Value(1.0);
}
// function 143819
Value w5003(const Call& c) { (void)c;   const double reach9_42072 = num(c.fn->held_()[0]); const Value plan9_42063 = c.fn->held_()[1]; const Value from4_42065 = c.fn->held_()[2]; const Value len3_42064 = c.fn->held_()[3];  Value dir_42083 = c[0]; 
Value l_42084 = Value(array());
{ double d_42085 = 0.0;
for (; (d_42085 < reach9_42072); (void)(d_42085 = (d_42085 + 0.5))) {
(void)({ const Value t77685 = l_42084; ({ const Value t77686[] = {Value(std::fabs(({ Value t77691 = ({ const Value t77687[] = {({ Value t77688 = (less(dir_42083, Value(0.0), 1) ? from4_42065 : len3_42064); add(t77688, Value((num(dir_42083) * (d_42085 + 0.5)))); })}; call(plan9_42063, undefined, t77687, uint32_t(1)); }); (num(t77691) - num(({ const Value t77689[] = {({ Value t77690 = (less(dir_42083, Value(0.0), 1) ? from4_42065 : len3_42064); add(t77690, Value((num(dir_42083) * d_42085))); })}; call(plan9_42063, undefined, t77689, uint32_t(1)); }))); })))}; invoke(t77685, NM(2), SITE(48274), t77686, uint32_t(1)); }); });
} }
return l_42084;
}
// px3 143857
double f5018(Value x_42153, double y_42154, Value high4_42122, Value S44_42121) { Globals& G = *now_; 
return (num(({ double t77940 = (num(({ const Value t77938[] = {Value(Jround(y_42154)), Value(0.0), Value((num(high4_42122) - 1.0))}; call(G.clamp4_264, undefined, t77938, uint32_t(3)); })) * num(S44_42121)); add(Value(t77940), ({ const Value t77939[] = {Value(Jround(num(x_42153))), Value(0.0), Value((num(S44_42121) - 1.0))}; call(G.clamp4_264, undefined, t77939, uint32_t(3)); })); })) * 4.0);
}
// function 144075
Value w5059(const Call& c) { (void)c;   const double k_42379 = num(c.fn->held_()[0]);  Value v_42380 = c[0]; 
return Value((num(v_42380) * k_42379));
}
// function 144146
Value w5080(const Call& c) { (void)c;     Value v_42455 = c[0]; 
return ({ const Value t78205 = v_42455; ({ const Value t78206[] = {Value(1.0)}; invoke(t78205, NM(437), SITE(48594), t78206, uint32_t(1)); }); });
}
// function 144220
Value w5089(const Call& c) { (void)c;   const Value s2_42540 = c.fn->held_()[0];  const Value t79190 = listOf(c[0]); Value a2_42544 = element(t79190, 0.0); Value b_42545 = element(t79190, 1.0); Value i_42546 = c[1]; 
return listed({add(a2_42544, Value((truthy(a2_42544) ? 3.0 : 0.0))), add(b_42545, Value((less(i_42546, Value((num(lengthOf(s2_42540, SITE(49183))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 144609
Value w5161(const Call& c) { (void)c;     Value p_42916 = c[0]; 
return element(get(p_42916, NM(124), SITE(49364)), 1.0);
}
// band7 148331
Value f5327(Value c2_43991, double h0_43992, double h1_43993, Value x_43976, Value T6_43982, double far8_43984, Value X_43978, Value Y_43979, double F6_43980) { Globals& G = *now_; 
(void)({ const Value t80762 = ({ const Value t80761[] = {c2_43991}; call(G.css6_4935, undefined, t80761, uint32_t(1)); }); set(x_43976, NM(27), t80762, SITE(50131)); t80762; });
for (Walk t80763(listed({get(T6_43982, NM(117), SITE(50132)), get(T6_43982, NM(61), SITE(50133))})); t80763.next();) { Value e_43994 = t80763.now();
{
(void)({ const Value t80764 = x_43976; invoke(t80764, NM(119), SITE(50134), nullptr, uint32_t(0)); });
{ double i_43995 = 0.0;
for (; ({ double t80766 = i_43995; less(Value(t80766), lengthOf(G.AT3_4915, SITE(50135)), 0); }); (i_43995 = (i_43995 + 1.0))) {
{
double d_43996 = Jmin(far8_43984, num(({ Value t80767 = G.AT3_4915; element(t80767, i_43995); })));
(void)({ const Value t80768 = x_43976; const Value t80769 = element(t80768, (truthy(i_43995) ? TX(257) : TX(258))); ({ const Value t80770[] = {({ const Value t80771[] = {e_43994, Value(d_43996)}; call(X_43978, undefined, t80771, uint32_t(2)); }), f5326(d_43996, h0_43992, Y_43979, F6_43980)}; call(t80769, t80768, t80770, uint32_t(2)); }); });
}
} }
{ Value i_43997 = lengthOf(G.AT3_4915, SITE(50136));
for (; truthy(({ const double t80773 = num(i_43997); i_43997 = Value((t80773 - 1.0)); t80773; })); ) {
{
double d_43998 = Jmin(far8_43984, num(({ Value t80774 = G.AT3_4915; element(t80774, i_43997); })));
(void)({ const Value t80775 = x_43976; ({ const Value t80776[] = {({ const Value t80777[] = {e_43994, Value(d_43998)}; call(X_43978, undefined, t80777, uint32_t(2)); }), f5326(d_43998, h1_43993, Y_43979, F6_43980)}; invoke(t80775, NM(276), SITE(50137), t80776, uint32_t(2)); }); });
}
} }
(void)({ const Value t80778 = x_43976; invoke(t80778, NM(277), SITE(50138), nullptr, uint32_t(0)); });
(void)({ const Value t80779 = x_43976; invoke(t80779, NM(204), SITE(50139), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148382
Value w5332(const Call& c) { (void)c;     Value c2_44018 = c[0]; 
return Value(double(i32(num(c2_44018)) >> (u32(3.0) & 31)));
}
// dim15 150785
Value f5346(Value c2_44141, Value k_44142) { 
return ({ const Value t81272 = c2_44141; ({ const Value t81273[] = {Value(function(w5347, "", 1, {k_44142}, 2))}; invoke(t81272, NM(16), SITE(50520), t81273, uint32_t(1)); }); });
}
// function 154433
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44454 = c.fn->held_()[0]; const Value g_44456 = c.fn->held_()[1]; const Value s2_44455 = c.fn->held_()[2]; const Value pale2_44458 = c.fn->held_()[3]; const Value x_44446 = c.fn->held_()[4]; const Value k_44448 = c.fn->held_()[5]; const Value cx_44449 = c.fn->held_()[6]; const Value cy_44450 = c.fn->held_()[7];  const Value t81815 = listOf(c[0]); Value X_44462 = element(t81815, 0.0); Value Y_44463 = element(t81815, 1.0); Value big4_44464 = element(t81815, 2.0); Value n3_44465 = c[1]; 
double N8_44466 = 11.0; double L5_44467 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44454)))) * num(big4_44464)) * num(g_44456)); Value ray_44468 = Value(array());
{ double i_44469 = 0.0;
for (; (i_44469 < N8_44466); (i_44469 = (i_44469 + 1.0))) {
{
double a2_44470 = ({ double t81821 = (({ double t81820 = i_44469; (t81820 + (0.7 * num(({ const Value t81817[] = {Value(({ double t81819 = ({ double t81818 = i_44469; (t81818 + (num(n3_44465) * 31.0)); }); (t81819 + (num(element(s2_44455, 5.0)) * 9.0)); }))}; call(G.rand_5094, undefined, t81817, uint32_t(1)); })))); }) / N8_44466); (t81821 * G.TAU64_5091); }); double l_44471 = (L5_44467 * (0.45 + (0.75 * num(({ const Value t81822[] = {Value(({ double t81824 = ({ double t81823 = (i_44469 * 3.0); (t81823 + (num(n3_44465) * 17.0)); }); (t81824 + (num(element(s2_44455, 4.0)) * 9.0)); }))}; call(G.rand_5094, undefined, t81822, uint32_t(1)); }))))); Value pts3_44472 = listed({listed({X_44462, Y_44463})});
{ double q2_44473 = 1.0;
for (; (q2_44473 < 5.0); (q2_44473 = (q2_44473 + 1.0))) {
(void)({ const Value t81826 = pts3_44472; ({ const Value t81827[] = {listed({add(X_44462, Value((({ double t81830 = (std::cos((a2_44470 + ((num(({ const Value t81828[] = {add(Value(({ double t81829 = (i_44469 * 7.0); (t81829 + q2_44473); })), n3_44465)}; call(G.rand_5094, undefined, t81828, uint32_t(1)); })) - 0.5) * 0.28))) * l_44471); (t81830 * q2_44473); }) / 4.0))), add(Y_44463, Value((({ double t81833 = (std::sin((a2_44470 + ((num(({ const Value t81831[] = {add(Value(({ double t81832 = (i_44469 * 9.0); (t81832 + q2_44473); })), n3_44465)}; call(G.rand_5094, undefined, t81831, uint32_t(1)); })) - 0.5) * 0.28))) * l_44471); (t81833 * q2_44473); }) / 4.0)))})}; invoke(t81826, NM(2), SITE(50821), t81827, uint32_t(1)); }); });
} }
(void)({ const Value t81834 = ray_44468; ({ const Value t81835[] = {pts3_44472}; invoke(t81834, NM(2), SITE(50822), t81835, uint32_t(1)); }); });
}
} }
for (Walk t81836(listed({listed({Value(0.12), TX(2789), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44458, TX(1), add(pale2_44458, Value(6.0)), TX(1), add(pale2_44458, Value(10.0)), TX(2790)}), Value(0.13)})})); t81836.next();) { const Value t81837 = listOf(t81836.now()); Value o_44474 = element(t81837, 0.0); Value c2_44475 = element(t81837, 1.0); Value W9_44476 = element(t81837, 2.0);
{
(void)({ const Value t81838 = c2_44475; set(x_44446, NM(289), t81838, SITE(50823)); t81838; });
(void)({ const double t81839 = Jmax(0.6, (num(W9_44476) * num(k_44448))); set(x_44446, NM(290), Value(t81839), SITE(50824)); t81839; });
(void)({ const Value t81840 = x_44446; invoke(t81840, NM(119), SITE(50825), nullptr, uint32_t(0)); });
for (Walk t81841(ray_44468); t81841.next();) { Value r4_44477 = t81841.now();
(void)({ const Value t81842 = r4_44477; ({ const Value t81843[] = {Value(function(w5379, "", 2, {x_44446, o_44474, cx_44449, k_44448, cy_44450}, 2))}; invoke(t81842, NM(21), SITE(50826), t81843, uint32_t(1)); }); });
}
{ double q2_44481 = 1.0;
for (; (q2_44481 < 4.0); (q2_44481 = (q2_44481 + 1.0))) {
{ double i_44482 = 0.0;
for (; (i_44482 < N8_44466); (i_44482 = (i_44482 + 1.0))) {
if (less(({ const Value t81846[] = {add(Value(({ double t81847 = (i_44482 * 13.0); (t81847 + (q2_44481 * 5.0)); })), n3_44465)}; call(G.rand_5094, undefined, t81846, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44483 = ({ Value t81848 = element(ray_44468, i_44482); element(t81848, q2_44481); }); Value b_44484 = ({ Value t81849 = element(ray_44468, Jmod((i_44482 + 1.0), N8_44466)); element(t81849, q2_44481); });
(void)({ const Value t81850 = x_44446; ({ Arr* t81851 = array(1); spread(t81851, ({ Value t81852 = add(element(a2_44483, 0.0), o_44474); f5377(t81852, Value((num(element(a2_44483, 1.0)) - num(o_44474))), cx_44449, k_44448, cy_44450); })); const Value t81851r = invoke(t81850, NM(326), SITE(50827), t81851->a, uint32_t(t81851->n)); keep(t81851); t81851r; }); });
(void)({ const Value t81853 = x_44446; ({ Arr* t81854 = array(1); spread(t81854, ({ Value t81855 = add(element(b_44484, 0.0), o_44474); f5377(t81855, Value((num(element(b_44484, 1.0)) - num(o_44474))), cx_44449, k_44448, cy_44450); })); const Value t81854r = invoke(t81853, NM(276), SITE(50828), t81854->a, uint32_t(t81854->n)); keep(t81854); t81854r; }); });
}
}
} }
} }
(void)({ const Value t81856 = x_44446; invoke(t81856, NM(291), SITE(50829), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81857 = glue({TX(218), pale2_44458, TX(1), add(pale2_44458, Value(6.0)), TX(1), add(pale2_44458, Value(10.0)), TX(219)}); set(x_44446, NM(27), t81857, SITE(50830)); t81857; });
(void)({ const Value t81858 = x_44446; invoke(t81858, NM(119), SITE(50831), nullptr, uint32_t(0)); });
{ double i_44485 = 0.0;
for (; (i_44485 < N8_44466); (i_44485 = (i_44485 + 1.0))) {
{
Value r4_44486 = element(element(ray_44468, i_44485), 1.0);
(void)({ const Value t81860 = x_44446; const Value t81861 = element(t81860, (truthy(i_44485) ? TX(257) : TX(258))); ({ Arr* t81862 = array(1); spread(t81862, ({ Value t81863 = add(X_44462, Value(((num(element(r4_44486, 0.0)) - num(X_44462)) * 0.5))); f5377(t81863, add(Y_44463, Value(((num(element(r4_44486, 1.0)) - num(Y_44463)) * 0.5))), cx_44449, k_44448, cy_44450); })); const Value t81862r = call(t81861, t81860, t81862->a, uint32_t(t81862->n)); keep(t81862); t81862r; }); });
}
} }
(void)({ const Value t81864 = x_44446; invoke(t81864, NM(204), SITE(50832), nullptr, uint32_t(0)); });
return undefined;
}
// W9 164718
Value f5491(Value q2_45180, Value z_45181, Value short2_45182, Value x_45171) { Globals& G = *now_; 
(void)({ const Value t83110 = ({ const Value t83109[] = {z_45181, Value(500.0)}; call(G.F_31, undefined, t83109, uint32_t(2)); }); set(x_45171, NM(26), t83110, SITE(51772)); t83110; });
Value a2_45183 = get(({ const Value t83111 = x_45171; ({ const Value t83112[] = {(truthy(({ const Value t83113 = short2_45182; !truthy(t83113) ? t83113 : get(q2_45180, NM(302), SITE(51775)); })) ? get(q2_45180, NM(302), SITE(51773)) : get(q2_45180, NM(126), SITE(51774)))}; invoke(t83111, NM(28), SITE(51776), t83112, uint32_t(1)); }); }), NM(29), SITE(51777)); double more8_45184 = (truthy(get(q2_45180, NM(997), SITE(51781))) ? Jmax(0.0, (num(get(({ const Value t83114 = x_45171; ({ const Value t83115[] = {get(q2_45180, NM(529), SITE(51778))}; invoke(t83114, NM(28), SITE(51779), t83115, uint32_t(1)); }); }), NM(29), SITE(51780))) - num(a2_45183))) : 0.0); Value u_45185 = (truthy(get(q2_45180, NM(125), SITE(51785))) ? add(get(({ const Value t83116 = x_45171; ({ const Value t83117[] = {get(q2_45180, NM(125), SITE(51782))}; invoke(t83116, NM(28), SITE(51783), t83117, uint32_t(1)); }); }), NM(29), SITE(51784)), Value(2.5)) : Value(0.0));
(void)({ const Value t83119 = ({ const Value t83118[] = {add(z_45181, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83118, uint32_t(2)); }); set(x_45171, NM(26), t83119, SITE(51786)); t83119; });
return listed({a2_45183, get(({ const Value t83120 = x_45171; ({ const Value t83121[] = {get(q2_45180, NM(4), SITE(51787))}; invoke(t83120, NM(28), SITE(51788), t83121, uint32_t(1)); }); }), NM(29), SITE(51789)), u_45185, Value(more8_45184)});
}
// function 170696
Value w5553(const Call& c) { (void)c;   const Value c2_45576 = c.fn->held_()[0]; Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45580 = c.fn->held_()[2]; Box* canHave2_45519 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45584 = c.fn->held_()[4];  Value f3_45596 = c[0]; 
return ({ const Value t83841 = f5551(f3_45596, canHave2_45519, place9_45584); !truthy(t83841) ? t83841 : Value(!truthy(({ const Value t83839 = get(c2_45576, NM(2132), SITE(52506)); ({ const Value t83840[] = {Value(function(w5554, "", 1, {f3_45596, Value(reinterpret_cast<uint64_t>(FAULTS2_45481), 0), b_45580}, 2))}; invoke(t83839, NM(73), SITE(52507), t83840, uint32_t(1)); }); }))); });
}
// door5 171020
Value f5569(Value s2_45647, Value c2_45648, Box* cap5_45509, Box* stamp3_45491, Box* die2_45497) { Globals& G = *now_; 
if (truthy(({ const Value t84014 = get(c2_45648, NM(2167), SITE(52695)); truthy(t84014) ? t84014 : Value((less(get(c2_45648, NM(495), SITE(52696)), Value((-10.0)), 1) && !truthy(({ const Value t84012 = ({ Arr* t84007 = array(2); spread(t84007, ({ const Value t84008 = global(NM(50), SITE(52697)); ({ const Value t84009[] = {G.KITS_130}; invoke(t84008, NM(1411), SITE(52698), t84009, uint32_t(1)); }); })); spread(t84007, ({ const Value t84010 = global(NM(50), SITE(52699)); ({ const Value t84011[] = {G.DOOMED_131}; invoke(t84010, NM(1411), SITE(52700), t84011, uint32_t(1)); }); })); Value{t84007}; }); ({ const Value t84013[] = {Value(function(w5570, "", 1, {c2_45648}, 2))}; invoke(t84012, NM(73), SITE(52701), t84013, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45649 = ({ const Value t84015[] = {get(c2_45648, NM(495), SITE(52702))}; call(G.kitOf_132, undefined, t84015, uint32_t(1)); }); Value off3_45650 = (!truthy(f5595(s2_45647, c2_45648, stamp3_45491)) ? TX(3085) : TX(2));
if (truthy(k_45649)) {
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45648, NM(80), SITE(52703))))}), glue({({ const Value t84016[] = {get(element(G.KITS_130, k_45649), NM(1305), SITE(52704))}; call(cap5_45509->v, undefined, t84016, uint32_t(1)); }), TX(3087)}), off3_45650})})})});
}
Value l_45651 = ({ const Value t84019 = ({ const Value t84017 = global(NM(50), SITE(52705)); ({ const Value t84018[] = {G.KITS_130}; invoke(t84017, NM(112), SITE(52706), t84018, uint32_t(1)); }); }); ({ const Value t84020[] = {Value(function(w5571, "", 1, {c2_45648, s2_45647}, 2))}; invoke(t84019, NM(70), SITE(52707), t84020, uint32_t(1)); }); }); Value d_45652 = f5606(s2_45647, c2_45648, die2_45497); Value more8_45653 = ({ const Value t84023 = ({ const Value t84021 = global(NM(50), SITE(52708)); ({ const Value t84022[] = {G.KITS_130}; invoke(t84021, NM(112), SITE(52709), t84022, uint32_t(1)); }); }); ({ const Value t84024[] = {Value(function(w5572, "", 1, {c2_45648, s2_45647}, 2))}; invoke(t84023, NM(73), SITE(52710), t84024, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45651, SITE(52711))) && !truthy(d_45652)) && !truthy(more8_45653))) {
return Value(array());
}
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45648, NM(80), SITE(52712))))}), ({ const Value t84030 = ({ const Value t84028 = ({ Arr* t84025 = array(2); spread(t84025, ({ const Value t84026 = l_45651; ({ const Value t84027[] = {Value(function(w5573, "", 1, {}, 2))}; invoke(t84026, NM(16), SITE(52713), t84027, uint32_t(1)); }); })); spread(t84025, (truthy(d_45652) ? listed({get(element(G.DOOMED_131, d_45652), NM(91), SITE(52714))}) : Value(array()))); Value{t84025}; }); ({ const Value t84029[] = {TX(3038)}; invoke(t84028, NM(17), SITE(52715), t84029, uint32_t(1)); }); }); truthy(t84030) ? t84030 : TX(3088); }), off3_45650})})})});
}
Value w5569(const Call& c) { (void)c; Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45497 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5569(c[0], c[1], cap5_45509, stamp3_45491, die2_45497)); }
// page4 171028
Value f5574(Value s2_45658, Value arg_45659, Box* own9_45492, Value K2_45478, Box* ours3_45502, Box* cap5_45509, Box* sec7_45514, Box* par_45515, Box* ch2_45498, Box* go4_45499, Box* money2_45511, Box* stamp3_45491, Box* low9_45510, Box* HANDS3_45480, Box* ready7_45493, Box* cond2_45500, Box* round53_45512, Box* clamp64_45513, Box* needs2_45516, Box* GEAR2_45482, Box* die2_45497) { Globals& G = *now_; 
const Value t84037 = listOf(({ const Value t84035 = Value(toStr(arg_45659)); ({ const Value t84036[] = {TX(115)}; invoke(t84035, NM(20), SITE(52723), t84036, uint32_t(1)); }); })); Value id_45660 = element(t84037, 0.0); Value key7_45661 = element(t84037, 1.0); Value c2_45662 = ({ const Value t84038[] = {s2_45658, id_45660}; call(own9_45492->v, undefined, t84038, uint32_t(2)); });
if (!truthy(c2_45662)) {
return null;
}
Value base11_45663 = made(SHAPE(847), {TX(1563), Value(1.0), get(c2_45662, NM(495), SITE(52724)), ({ const Value t84039 = K2_45478; ({ const Value t84040[] = {c2_45662}; invoke(t84039, NM(2172), SITE(52725), t84040, uint32_t(1)); }); }), listed({TX(637), get(c2_45662, NM(80), SITE(52726))}), TX(3086), ({ const Value t84041[] = {get(c2_45662, NM(495), SITE(52727))}; call(ours3_45502->v, undefined, t84041, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84045 = get(c2_45662, NM(717), SITE(52728)); !truthy(t84045) ? t84045 : Value(equal(({ Value t84043; t84043 = ({ const Value t84044 = get(c2_45662, NM(2133), SITE(52729)); if (t84044.none()) goto L84042; get(t84044, NM(478), SITE(52730)); }); L84042: t84043; }), TX(3019))); }))) {
return f5585(s2_45658, c2_45662, base11_45663, stamp3_45491, ch2_45498, low9_45510, HANDS3_45480, sec7_45514, par_45515, round53_45512, money2_45511, clamp64_45513);
}
if (truthy(({ const Value t84049 = ({ const Value t84047 = ({ const Value t84046 = key7_45661; !truthy(t84046) ? t84046 : element(G.KITS_130, key7_45661); }); !truthy(t84047) ? t84047 : element(f5598(s2_45658), key7_45661); }); !truthy(t84049) ? t84049 : Value(({ Value t84048 = get(c2_45662, NM(495), SITE(52731)); equal(t84048, get(element(G.KITS_130, key7_45661), NM(6), SITE(52732))); })); }))) {
return f5579(s2_45658, c2_45662, key7_45661, base11_45663, ready7_45493, ch2_45498, cap5_45509, cond2_45500, ours3_45502, sec7_45514, par_45515, money2_45511, stamp3_45491, needs2_45516, K2_45478, GEAR2_45482);
}
if (truthy(({ const Value t84051 = ({ const Value t84050 = key7_45661; !truthy(t84050) ? t84050 : element(G.DOOMED_131, key7_45661); }); !truthy(t84051) ? t84051 : Value(equal(f5606(s2_45658, c2_45662, die2_45497), key7_45661)); }))) {
return f5589(s2_45658, c2_45662, key7_45661, base11_45663, HANDS3_45480, ch2_45498, stamp3_45491);
}
if (truthy(({ const Value t84053 = ({ const Value t84052 = get(c2_45662, NM(456), SITE(52733)); !truthy(t84052) ? t84052 : get(c2_45662, NM(717), SITE(52734)); }); !truthy(t84053) ? t84053 : Value(!truthy(get(c2_45662, NM(2146), SITE(52735)))); }))) {
{
Value k_45667 = get(get(c2_45662, NM(717), SITE(52736)), NM(152), SITE(52737));
return ({ Obj* t84054 = object(4); copyInto(t84054, base11_45663); t84054->put(NM(39), glue({({ const Value t84055[] = {get(element(G.KITS_130, k_45667), NM(466), SITE(52738))}; call(cap5_45509->v, undefined, t84055, uint32_t(1)); }), TX(3089), ({ const Value t84056[] = {get(element(G.KITS_130, k_45667), NM(1305), SITE(52739))}; call(cap5_45509->v, undefined, t84056, uint32_t(1)); }), TX(3090)})); t84054->put(NM(1997), listed({listed({TX(3091), glue({({ const Value t84057[] = {({ const Value t84058[] = {get(element(G.KITS_130, k_45667), NM(6), SITE(52740))}; call(par_45515->v, undefined, t84058, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84057, uint32_t(1)); }), TX(2837)})}), listed({TX(3092), glue({({ const Value t84059[] = {({ const Value t84060[] = {get(c2_45662, NM(495), SITE(52741))}; call(par_45515->v, undefined, t84060, uint32_t(1)); })}; call(sec7_45514->v, undefined, t84059, uint32_t(1)); }), TX(2837)})})})); t84054->put(NM(2171), listed({made(SHAPE(848), {TX(3093), TX(3094), listed({({ const Value t84061[] = {TX(3095), listed({TX(3096), get(c2_45662, NM(80), SITE(52742))}), made(SHAPE(849), {Value(G.GASKETS_5658), Value(3.0), Value(1.0), glue({({ const Value t84062[] = {get(element(G.KITS_130, k_45667), NM(466), SITE(52743))}; call(cap5_45509->v, undefined, t84062, uint32_t(1)); }), TX(3097)}), (!truthy(f5595(s2_45658, c2_45662, stamp3_45491)) ? TX(3085) : (truthy(get(c2_45662, NM(2174), SITE(52745))) ? TX(3098) : (less(lengthOf(f5591(s2_45658), SITE(52744)), Value(1.0), 1) ? TX(3099) : TX(2))))})}; call(ch2_45498->v, undefined, t84061, uint32_t(3)); })})})})); Value{t84054}; });
}
}
Value l_45664 = ({ const Value t84065 = ({ const Value t84063 = global(NM(50), SITE(52746)); ({ const Value t84064[] = {G.KITS_130}; invoke(t84063, NM(112), SITE(52747), t84064, uint32_t(1)); }); }); ({ const Value t84066[] = {Value(function(w5575, "", 1, {c2_45662}, 2))}; invoke(t84065, NM(70), SITE(52748), t84066, uint32_t(1)); }); }); Value g_45665 = get(base11_45663, NM(2171), SITE(52749)); Value d_45666 = f5606(s2_45658, c2_45662, die2_45497);
for (Walk t84067(l_45664); t84067.next();) { Value k_45669 = t84067.now();
if (truthy(element(f5598(s2_45658), k_45669))) {
{
Value q2_45670 = element(G.KITS_130, k_45669); Value from4_45671 = ({ const Value t84072 = ({ const Value t84070 = ({ const Value t84068 = global(NM(50), SITE(52750)); ({ const Value t84069[] = {get(q2_45670, NM(123), SITE(52751))}; invoke(t84068, NM(1411), SITE(52752), t84069, uint32_t(1)); }); }); ({ const Value t84071[] = {Value(function(w5576, "", 1, {}, 2))}; invoke(t84070, NM(70), SITE(52753), t84071, uint32_t(1)); }); }); ({ const Value t84073[] = {Value(function(w5577, "", 1, {}, 2))}; invoke(t84072, NM(16), SITE(52754), t84073, uint32_t(1)); }); });
(void)({ const Value t84074 = g_45665; ({ const Value t84075[] = {made(SHAPE(848), {get(q2_45670, NM(91), SITE(52755)), get(q2_45670, NM(39), SITE(52756)), listed({({ const Value t84076[] = {TX(3100), listed({TX(1563), glue({get(c2_45662, NM(80), SITE(52757)), TX(115), k_45669})}), made(SHAPE(850), {glue({TX(3101), f5653(({ const Value t84077[] = {k_45669}; call(G.eveningsOf_5661, undefined, t84077, uint32_t(1)); })), TX(3102), ({ const Value t84078[] = {({ Value t84082 = ({ const Value t84079[] = {k_45669}; call(G.partsOf2_5660, undefined, t84079, uint32_t(1)); }); add(t84082, ({ const Value t84080 = global(NM(14), SITE(52758)); ({ Arr* t84081 = array(1); spread(t84081, from4_45671); const Value t84081r = invoke(t84080, NM(134), SITE(52759), t84081->a, uint32_t(t84081->n)); keep(t84081); t84081r; }); })); })}; call(money2_45511->v, undefined, t84078, uint32_t(1)); }), TX(3103), ({ const Value t84083[] = {({ Value t84087 = ({ const Value t84084[] = {k_45669}; call(G.partsOf2_5660, undefined, t84084, uint32_t(1)); }); add(t84087, ({ const Value t84085 = global(NM(14), SITE(52760)); ({ Arr* t84086 = array(1); spread(t84086, from4_45671); const Value t84086r = invoke(t84085, NM(130), SITE(52761), t84086->a, uint32_t(t84086->n)); keep(t84086); t84086r; }); })); })}; call(money2_45511->v, undefined, t84083, uint32_t(1)); }), TX(2883)})})}; call(go4_45499->v, undefined, t84076, uint32_t(3)); })})})}; invoke(t84074, NM(2), SITE(52762), t84075, uint32_t(1)); }); });
}
}
}
if (truthy(d_45666)) {
{
Value D11_45674 = element(G.DOOMED_131, d_45666); Value x_45675 = get(get(s2_45658, NM(2143), SITE(52763)), NM(2146), SITE(52764)); bool struck_45676 = (!!truthy(x_45675) && !equal(get(x_45675, NM(1613), SITE(52765)), TX(191)));
(void)({ const Value t84088 = g_45665; ({ const Value t84089[] = {made(SHAPE(851), {get(D11_45674, NM(91), SITE(52766)), Value(struck_45676), (struck_45676 ? TX(3104) : get(D11_45674, NM(774), SITE(52767))), listed({({ const Value t84090[] = {(struck_45676 ? TX(3105) : TX(3106)), listed({TX(1563), glue({get(c2_45662, NM(80), SITE(52768)), TX(115), d_45666})})}; call(go4_45499->v, undefined, t84090, uint32_t(2)); })})})}; invoke(t84088, NM(2), SITE(52769), t84089, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84091 = l_45664; ({ const Value t84092[] = {Value(function(w5578, "", 1, {s2_45658}, 2))}; invoke(t84091, NM(73), SITE(52770), t84092, uint32_t(1)); }); }))) {
(void)({ const Value t84093 = g_45665; ({ const Value t84094[] = {made(SHAPE(848), {(truthy(({ const Value t84095 = f5598(s2_45658); !truthy(t84095) ? t84095 : lengthOf(g_45665, SITE(52771)); })) ? TX(3107) : TX(3108)), TX(3109), listed({({ const Value t84096[] = {TX(3110), listed({TX(3111), get(c2_45662, NM(80), SITE(52772))}), made(SHAPE(852), {Value(1.0), TX(3112)})}; call(ch2_45498->v, undefined, t84096, uint32_t(3)); })})})}; invoke(t84093, NM(2), SITE(52773), t84094, uint32_t(1)); }); });
}
return ({ Obj* t84097 = object(2); copyInto(t84097, base11_45663); t84097->put(NM(39), (truthy(lengthOf(g_45665, SITE(52774))) ? TX(3113) : TX(3114))); Value{t84097}; });
}
Value w5574(const Call& c) { (void)c; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45478 = c.fn->held_()[1]; Box* ours3_45502 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45509 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45514 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45515 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45498 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45499 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45511 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45510 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45480 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45493 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45500 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45512 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp64_45513 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45516 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45482 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45497 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5574(c[0], c[1], own9_45492, K2_45478, ours3_45502, cap5_45509, sec7_45514, par_45515, ch2_45498, go4_45499, money2_45511, stamp3_45491, low9_45510, HANDS3_45480, ready7_45493, cond2_45500, round53_45512, clamp64_45513, needs2_45516, GEAR2_45482, die2_45497)); }
// next3 170639
Value f5596(Value c2_45732) { Globals& G = *now_; 
return ({ const Value t84251 = get(({ Value t84250 = G.KITS_130; element(t84250, get(get(c2_45732, NM(717), SITE(52958)), NM(152), SITE(52959))); }), NM(869), SITE(52960)); ({ const Value t84252[] = {Value(function(w5597, "", 1, {c2_45732}, 2))}; invoke(t84251, NM(208), SITE(52961), t84252, uint32_t(1)); }); });
}
// function 170643
Value w5605(const Call& c) { (void)c;   const Value gone2_45743 = c.fn->held_()[0];  Value k_45748 = c[0]; 
return Value(!truthy(({ const Value t84277 = gone2_45743; ({ const Value t84278[] = {k_45748}; invoke(t84277, NM(443), SITE(52993), t84278, uint32_t(1)); }); })));
}
// aim 177350
Value f6109(Value m3_47483, Value X_47484, Value Y_47485, Value o_47486) { Globals& G = *now_; if (missing(o_47486)) o_47486 = Value(object()); 
Value P15_47487 = ({ const Value t89667 = ({ const Value t89666 = ({ Value t89665 = G.POSES_1857; element(t89665, get(m3_47483, NM(361), SITE(57874))); }); truthy(t89666) ? t89666 : get(G.POSES_1857, NM(875), SITE(57875)); }); ({ const Value t89668[] = {({ const Value t89669 = get(m3_47483, NM(174), SITE(57876)); truthy(t89669) ? t89669 : Value(0.0); }), m3_47483}; call(t89667, undefined, t89668, uint32_t(2)); }); }); Value h4_47488 = ({ const Value t89670 = get(P15_47487, NM(140), SITE(57877)); !t89670.none() ? t89670 : Value(0.9); }); Value a2_47489 = ({ const Value t89671 = get(P15_47487, NM(245), SITE(57878)); truthy(t89671) ? t89671 : Value(0.0); }); double k_47490 = (equal(get(m3_47483, NM(425), SITE(57879)), TX(3160)) ? 0.98 : 1.0); Value sx_47491 = add(({ const Value t89672 = get(P15_47487, NM(7), SITE(57880)); truthy(t89672) ? t89672 : Value(0.0); }), Value((std::sin(num(a2_47489)) * 0.52))); Value sy_47492 = add(h4_47488, Value((std::cos(num(a2_47489)) * 0.52))); Value R6_47493 = listed({Value(((({ double t89674 = (num(X_47484) - num(get(m3_47483, NM(7), SITE(57881)))); (t89674 * num(({ const Value t89673 = get(m3_47483, NM(370), SITE(57882)); truthy(t89673) ? t89673 : Value(1.0); }))); }) / k_47490) - num(sx_47491))), Value((((num(Y_47485) - num(({ const Value t89675 = get(m3_47483, NM(8), SITE(57883)); truthy(t89675) ? t89675 : Value(0.0); }))) / k_47490) - num(sy_47492)))});
(void)({ const Value t89679 = ({ Obj* t89676 = object(3); copyInto(t89676, get(m3_47483, NM(876), SITE(57884))); t89676->put(NM(329), R6_47493); copyInto(t89676, (truthy(get(o_47486, NM(99), SITE(57886))) ? made(SHAPE(1002), {listed({Value((num(element(R6_47493, 0.0)) - 0.05)), ({ Value t89678 = element(R6_47493, 1.0); add(t89678, ({ const Value t89677 = get(o_47486, NM(2411), SITE(57885)); !t89677.none() ? t89677 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t89676}; }); set(m3_47483, NM(876), t89679, SITE(57887)); t89679; });
return m3_47483;
}
// function 177497
Value w6115(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_47501 = c.fn->held_()[0]; const double v_47511 = num(c.fn->held_()[1]);  Value p2_47519 = c[0]; 
return ({ const Value t89714[] = {p2_47519, made(SHAPE(1005), {get(G22_47501, NM(497), SITE(57909)), Value((v_47511 > 0.5))})}; call(G.gearbox_2426, undefined, t89714, uint32_t(2)); });
}
// function 177981
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47716 = c.fn->held_()[1];  Value r4_47718 = c[0]; Value n3_47719 = c[1]; 
bool last4_47720 = equal(n3_47719, Value(6.0));
(void)(a2_47717->v = add(a2_47717->v, r4_47718));
if (!last4_47720) {
{
{ double q3_47721 = 0.0;
for (; ({ double t90173 = q3_47721; (t90173 < (12.0 + (num(n3_47719) * 3.0))); }); (q3_47721 = (q3_47721 + 1.0))) {
(void)({ const Value t90174 = p2_47716; ({ const Value t90175[] = {a2_47717->v, Value(0.27), Value(function(w6172, "", 1, {r4_47718}, 2)), Value(({ double t90177 = ({ double t90176 = q3_47721; (t90176 * num(G.TAU73_6052)); }); (t90177 / (12.0 + (num(n3_47719) * 3.0))); }))}; invoke(t90174, NM(664), SITE(58146), t90175, uint32_t(4)); }); });
} }
(void)({ const Value t90178 = p2_47716; ({ const Value t90179[] = {a2_47717->v, Value(0.27), r4_47718, TX(1900), G.INK11_6056, Value(0.008)}; invoke(t90178, NM(171), SITE(58147), t90179, uint32_t(6)); }); });
(void)({ const Value t90180 = p2_47716; ({ const Value t90181[] = {a2_47717->v, Value(0.27), Value((num(r4_47718) * 0.62)), TX(1829), Value(0.0)}; invoke(t90180, NM(171), SITE(58148), t90181, uint32_t(5)); }); });
}
}
(void)({ const Value t90182 = p2_47716; ({ const Value t90183[] = {a2_47717->v, Value(0.27), Value(0.012), TX(4309)}; invoke(t90182, NM(171), SITE(58149), t90183, uint32_t(4)); }); });
(void)({ const Value t90184 = p2_47716; ({ const Value t90185[] = {element(listed({TX(4341), TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347)}), n3_47719), a2_47717->v, Value(0.055), Value(0.042), TX(4348)}; invoke(t90184, NM(174), SITE(58150), t90185, uint32_t(5)); }); });
if (last4_47720) {
{
(void)({ const Value t90186 = p2_47716; ({ const Value t90187[] = {a2_47717->v, Value(0.27), r4_47718, Value(0.0), TX(4349), Value(0.006)}; invoke(t90186, NM(171), SITE(58151), t90187, uint32_t(6)); }); });
(void)({ const Value t90188 = p2_47716; ({ const Value t90189[] = {TX(4350), a2_47717->v, Value(0.3), Value(0.036), TX(4351)}; invoke(t90188, NM(174), SITE(58152), t90189, uint32_t(5)); }); });
(void)({ const Value t90190 = p2_47716; ({ const Value t90191[] = {TX(4352), a2_47717->v, Value(0.24), Value(0.036), TX(4351)}; invoke(t90190, NM(174), SITE(58153), t90191, uint32_t(5)); }); });
}
}
(void)(a2_47717->v = ({ Value t90192 = a2_47717->v; add(t90192, add(r4_47718, Value(0.012))); }));
return undefined;
}
// function 178386
Value w6201(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47794 = c.fn->held_()[0]; const Value s2_47793 = c.fn->held_()[1];  Value p3_47804 = c[0]; 
return ({ const Value t90384[] = {p3_47804, t_47794, made(SHAPE(1019), {get(s2_47793, NM(2410), SITE(58261)), get(s2_47793, NM(2410), SITE(58262))})}; call(G.cat2_6084, undefined, t90384, uint32_t(3)); });
}
// wall6 178775
Value f6233(Value f3_47952, Value p_47914, Value X_47909, Value a0_47927, Value B14_47913) { 
return ({ const Value t90706 = p_47914; ({ const Value t90707[] = {({ const Value t90708[] = {a0_47927}; call(X_47909, undefined, t90708, uint32_t(1)); }), B14_47913, f3_47952}; invoke(t90706, NM(81), SITE(58443), t90707, uint32_t(3)); }); });
}
// function 178902
Value w6252(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p2_48004 = c[0]; 
(void)({ const Value t90939 = p2_48004; ({ const Value t90940[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t90939, NM(239), SITE(58551), t90940, uint32_t(3)); }); });
for (Walk t90941(listed({Value(0.12), Value(0.66)})); t90941.next();) { Value a2_48005 = t90941.now();
(void)({ const Value t90942 = p2_48004; ({ const Value t90943[] = {a2_48005, Value(0.06), Value(0.055), TX(652)}; invoke(t90942, NM(171), SITE(58552), t90943, uint32_t(4)); }); });
}
(void)({ const Value t90944 = p2_48004; ({ const Value t90945[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t90946[] = {TX(1900)}; call(dim15_47918, undefined, t90946, uint32_t(1)); }), Value(0.02)}; invoke(t90944, NM(117), SITE(58553), t90945, uint32_t(3)); }); });
(void)({ const Value t90947 = p2_48004; ({ const Value t90948[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t90949[] = {TX(1900)}; call(dim15_47918, undefined, t90949, uint32_t(1)); }), Value(0.02)}; invoke(t90947, NM(117), SITE(58554), t90948, uint32_t(3)); }); });
(void)({ const Value t90950 = p2_48004; ({ const Value t90951[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t90952[] = {TX(1900)}; call(dim15_47918, undefined, t90952, uint32_t(1)); }), Value(0.016)}; invoke(t90950, NM(124), SITE(58555), t90951, uint32_t(4)); }); });
{ double n3_48006 = 1.0;
for (; (n3_48006 < 7.0); (n3_48006 = (n3_48006 + 1.0))) {
(void)({ const Value t90954 = p2_48004; ({ const Value t90955[] = {listed({listed({Value((0.04 + (n3_48006 * 0.1))), Value((0.91 - (n3_48006 * 0.017)))}), listed({Value((0.12 + (n3_48006 * 0.075))), Value(0.48)})}), ({ const Value t90956[] = {TX(1900)}; call(dim15_47918, undefined, t90956, uint32_t(1)); }), Value(0.007)}; invoke(t90954, NM(117), SITE(58556), t90955, uint32_t(3)); }); });
} }
(void)({ const Value t90957 = p2_48004; ({ const Value t90958[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t90959[] = {TX(4377)}; call(dim15_47918, undefined, t90959, uint32_t(1)); }), Value(0.026)}; invoke(t90957, NM(117), SITE(58557), t90958, uint32_t(3)); }); });
(void)({ const Value t90960 = p2_48004; ({ const Value t90961[] = {Value(0.3), Value(0.5), Value(function(w6253, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t90960, NM(664), SITE(58558), t90961, uint32_t(5)); }); });
return undefined;
}
// function 180761
Value w6365(const Call& c) { (void)c;     Value p2_48321 = c[0]; 
return f6346(p2_48321, undefined);
}
// cooks 181017
Value f6423(Value c2_48491, Value d_48492) { Globals& G = *now_; 
const Value t92392 = c2_48491; needObject(t92392); Value P15_48493 = get(t92392, NM(876), SITE(59344)); Value G22_48494 = get(t92392, NM(703), SITE(59345)); Value X_48495 = add(get(G22_48494, NM(166), SITE(59346)), Value(0.95)); double dies_48496 = 6.6; double len3_48497 = 15.6; double mid6_48498 = ((num(add(add(get(G22_48494, NM(394), SITE(59347)), X_48495), Value(1.0))) / 2.0) + 0.15); Value pitch_48500 = get(({ const Value t92393[] = {d_48492}; call(G.low7_6217, undefined, t92393, uint32_t(1)); }), NM(380), SITE(59348));
return made(SHAPE(1050), {Value(len3_48497), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_48496), Value(function(w6425, "view", 1, {G22_48494, Value(mid6_48498)}, 2)), listed({listed({Value(1.5), TX(3070), TX(4702)}), listed({Value(7.4), TX(3070), TX(4703)})}), listed({listed({Value(dies_48496), TX(268), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4713), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4713), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4704), Value(0.0), Value(0.5), Value(len3_48497)})}), Value(function(w6426, "at", 1, {Value(dies_48496), X_48495, G22_48494, d_48492, pitch_48500, Value(len3_48497)}, 0))});
}
Value w6423(const Call& c) { (void)c;  return Value(f6423(c[0], c[1])); }
// function 181026
Value w6428(const Call& c) { (void)c;   const Value G22_48494 = c.fn->held_()[0];  Value q2_48511 = c[0]; 
return Value(function(w6429, "", 1, {G22_48494}, 2));
}
// garage 181358
Value f6526(Value c2_48808, Value from4_48809) { Globals& G = *now_; 
const Value t92966 = c2_48808; needObject(t92966); Value G22_48810 = get(t92966, NM(703), SITE(59752)); Value col_48811 = get(({ const Value t92967[] = {get(G22_48810, NM(495), SITE(59753)), get(c2_48808, NM(1223), SITE(59754))}; call(G.paintOf_378, undefined, t92967, uint32_t(2)); }), NM(186), SITE(59755)); double A3_48812 = 1.0; double B14_48813 = 2.28; double C7_48814 = B14_48813; double D11_48815 = 3.56; Value way4_48816 = f6522(G22_48810, (A3_48812 + 0.08), B14_48813, (C7_48814 + 0.04), (D11_48815 - 0.06)); Value mid6_48817 = (truthy(get(G22_48810, NM(1073), SITE(59758))) ? add(element(get(G22_48810, NM(1073), SITE(59756)), 0.0), Value(0.1)) : Value((num(get(G22_48810, NM(186), SITE(59757))) - 0.1))); Value px3_48818 = (truthy(get(G22_48810, NM(461), SITE(59760))) ? add(get(G22_48810, NM(2134), SITE(59759)), Value(0.62)) : add(mid6_48817, Value(0.95))); Value drip2_48819 = (truthy(get(G22_48810, NM(461), SITE(59763))) ? Value((num(get(G22_48810, NM(2134), SITE(59761))) - 0.05)) : add(get(G22_48810, NM(186), SITE(59762)), Value(0.12))); double dy_48820 = (truthy(get(G22_48810, NM(461), SITE(59766))) ? (num(get(G22_48810, NM(227), SITE(59764))) * 0.74) : Jmin((num(get(G22_48810, NM(227), SITE(59765))) * 0.66), 1.5));
return made(SHAPE(1098), {TX(557), Value(5.0), listed({Value(A3_48812), Value(D11_48815)}), listed({Value(A3_48812), Value(B14_48813), Value(D11_48815)}), Value(function(w6527, "view", 1, {Value(A3_48812), px3_48818, G22_48810, Value(D11_48815), drip2_48819, Value(dy_48820)}, 2)), listed({listed({Value((A3_48812 + 0.3)), TX(3158), TX(557)}), listed({Value((D11_48815 + 0.35)), TX(3158), TX(4768)})}), listed({listed({Value(0.04), TX(1139)}), listed({Value(0.45), TX(3244)}), listed({Value((A3_48812 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48813 - 0.02))}), listed({Value((C7_48814 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((D11_48815 - 0.04))})}), Value(function(w6528, "at", 1, {G22_48810, Value(D11_48815), Value(A3_48812), px3_48818, from4_48809, way4_48816, Value(B14_48813), Value(C7_48814), col_48811, drip2_48819, Value(dy_48820)}, 0))});
}
// at 181616
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49045 = truthy(c.fn->held_()[0]); const Value c2_49039 = c.fn->held_()[1]; const Value mx_49044 = c.fn->held_()[2]; const Value ex_49042 = c.fn->held_()[3]; const double y_49043 = num(c.fn->held_()[4]); const Value what_49040 = c.fn->held_()[5]; const Value G22_49041 = c.fn->held_()[6];  Value t_49047 = c[0]; 
double out10_49048 = ({ Value t93394 = ({ const Value t93392[] = {t_49047, Value(0.9), Value(1.5)}; call(G.S39_6253, undefined, t93392, uint32_t(3)); }); (num(t93394) * (big4_49045 ? 1.0 : (1.0 - num(({ const Value t93393[] = {t_49047, Value(3.0), Value(3.6)}; call(G.S39_6253, undefined, t93393, uint32_t(3)); }))))); }); Value m3_49049 = ({ Value t93395 = get(c2_49039, NM(425), SITE(59996)); Value t93396 = listed({listed({Value(0.0), mx_49044, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), mx_49044, TX(4243)}), listed({Value((big4_49045 ? 9.0 : 3.6)), mx_49044, TX(4802), made(SHAPE(181), {TX(4241)})})}); f6108(t_49047, t93395, t93396, made(SHAPE(272), {Value((-1.0))})); }); Value hx7_49050 = ({ const Value t93397[] = {add(ex_49042, Value(0.06)), Value((num(mx_49044) - 0.36)), Value(out10_49048)}; call(G.mix26_6249, undefined, t93397, uint32_t(3)); }); Value hy2_49051 = ({ const Value t93398[] = {Value(y_49043), Value((big4_49045 ? 0.3 : 0.74)), Value(out10_49048)}; call(G.mix26_6249, undefined, t93398, uint32_t(3)); });
if (truthy(({ const Value t93399[] = {t_49047, Value(0.9), Value((big4_49045 ? 9.0 : 3.6))}; call(G.on9_6254, undefined, t93399, uint32_t(3)); }))) {
(void)({ Value t93400 = add(hx7_49050, Value(0.08)); f6109(m3_49049, t93400, hy2_49051, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93402 = add(ex_49042, Value(0.14)); f6109(m3_49049, t93402, Value(((y_49043 + 0.04) + (0.035 * num(({ const Value t93401[] = {t_49047, Value((less(t_49047, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6030, undefined, t93401, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1125), {made(SHAPE(1128), {Value((big4_49045 && (out10_49048 > 0.02)))}), listed({m3_49049}), listed({Value(function(w6577, "", 1, {what_49040, ex_49042, t_49047, Value(out10_49048), Value(big4_49045), hx7_49050, G22_49041, hy2_49051}, 2))})});
}
// function 184125
Value w6666(const Call& c) { (void)c;   const Value cx_49408 = c.fn->held_()[0]; const Value cy_49409 = c.fn->held_()[1];  Value a2_49415 = c[0]; Value r4_49416 = c[1]; 
return listed({add(cx_49408, Value((std::cos(num(a2_49415)) * num(r4_49416)))), add(cy_49409, Value((std::sin(num(a2_49415)) * num(r4_49416))))});
}
// function 184174
Value w6675(const Call& c) { (void)c;     Value a3_49456 = c[0]; Value b2_49457 = c[1]; 
return Value(({ Value t94108 = element(a3_49456, 1.0); (num(t94108) - num(element(b2_49457, 1.0))); }));
}
// at 184371
Value w6691(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_49539 = num(c.fn->held_()[0]); const Value a2_49535 = c.fn->held_()[1]; const Value w_49540 = c.fn->held_()[2]; const Value q2_49534 = c.fn->held_()[3]; const Value c2_49530 = c.fn->held_()[4]; const Value G22_49533 = c.fn->held_()[5]; const Value d_49531 = c.fn->held_()[6]; const double t1_49537 = num(c.fn->held_()[7]); const double t2_49538 = num(c.fn->held_()[8]); const Value go4_49541 = c.fn->held_()[9]; const double bank7_49536 = num(c.fn->held_()[10]); const Value P15_49532 = c.fn->held_()[11]; const Value foot8_49543 = c.fn->held_()[12];  Value t_49546 = c[0]; 
Value y_49547 = (less(t_49546, Value(walk6_49539), 0) ? made(SHAPE(1077), {TX(3154), add(a2_49535, Value(0.1)), Value(1.0), TX(500), t_49546}) : ({ const Value t94259 = w_49540; ({ const Value t94260[] = {t_49546}; invoke(t94259, NM(81), SITE(60571), t94260, uint32_t(1)); }); })); Value s2_49548 = made(SHAPE(1077), {get(q2_49534, NM(425), SITE(60572)), add(a2_49535, Value(1.05)), Value((-1.0)), TX(500), t_49546}); Value o_49549 = ({ const Value t94261[] = {q2_49534, c2_49530, t_49546, Value(99.0)}; call(G.props_6348, undefined, t94261, uint32_t(4)); }); Value z_49550 = ({ const Value t94262[] = {G22_49533, get(d_49531, NM(302), SITE(60573)), t_49546}; call(G.see2_6353, undefined, t94262, uint32_t(3)); });
if (truthy(({ const Value t94263 = y_49547; !truthy(t94263) ? t94263 : Value(less(t_49546, Value(walk6_49539), 3)); }))) {
(void)({ const double t94264 = 1.0; set(y_49547, NM(493), Value(t94264), SITE(60574)); t94264; });
}
Value it_49551 = Value(array());
if (less(t_49546, Value(walk6_49539), 0)) {
{
(void)({ const Value t94265 = it_49551; ({ const Value t94266[] = {f6687(y_49547, s2_49548, t_49546, Value(t1_49537), TX(3343)), f6687(s2_49548, y_49547, t_49546, Value(t2_49538), TX(4878))}; invoke(t94265, NM(2), SITE(60575), t94266, uint32_t(2)); }); });
if (truthy(({ const Value t94267[] = {t_49546, Value((t1_49537 + 1.6)), Value((t2_49538 - 0.6))}; call(G.on11_6340, undefined, t94267, uint32_t(3)); }))) {
{
(void)({ const Value t94268 = TX(500); set(s2_49548, NM(361), t94268, SITE(60576)); t94268; });
(void)({ const Value t94269 = TX(3343); set(s2_49548, NM(84), t94269, SITE(60577)); t94269; });
(void)({ const Value t94270 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49546) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_49548, NM(876), t94270, SITE(60578)); t94270; });
}
}
}
} else {
(void)({ const Value t94271 = (less(t_49546, add(go4_49541, Value(1.0)), 0) ? TX(1261) : TX(1413)); set(s2_49548, NM(361), t94271, SITE(60579)); t94271; });
}
if (truthy(({ const double t94272 = bank7_49536; !truthy(t94272) ? Value(t94272) : Value(less(t_49546, Value((t1_49537 - 0.4)), 0)); }))) {
{
(void)({ const Value t94273 = TX(1376); set(y_49547, NM(361), t94273, SITE(60580)); t94273; });
(void)({ const Value t94274 = TX(1139); set(y_49547, NM(84), t94274, SITE(60581)); t94274; });
}
}
Value g_49552 = f6690(t_49546, G22_49533, go4_49541); Value clerk_49553 = (truthy(bank7_49536) ? ({ Value t94275 = listed({listed({Value(0.0), add(a2_49535, Value(0.62)), TX(500), made(SHAPE(1039), {made(SHAPE(160), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_49535, Value(0.62)), TX(500), made(SHAPE(181), {TX(1139)})}), listed({Value(4.2), add(get(P15_49532, NM(595), SITE(60582)), Value(0.6)), TX(500)})}); f6108(t_49546, TX(4874), t94275, made(SHAPE(1027), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1159), {made(SHAPE(1165), {g_49552, Value((num(g_49552) / num(get(get(G22_49533, NM(149), SITE(60583)), NM(61), SITE(60584))))), Value((num(g_49552) / num(get(get(G22_49533, NM(149), SITE(60585)), NM(61), SITE(60586))))), Value(0.0), Value((less(t_49546, go4_49541, 1) && !truthy(foot8_49543))), Value(((less(t_49546, get(w_49540, NM(174), SITE(60587)), 1) && !truthy(foot8_49543)) ? 1.0 : 0.0))}), ({ Arr* t94276 = array(5); spread(t94276, get(o_49549, NM(2413), SITE(60588))); spread(t94276, (truthy(({ const Value t94278 = foot8_49543; !truthy(t94278) ? t94278 : Value(less(t_49546, get(w_49540, NM(174), SITE(60589)), 1)); })) ? listed({({ const Value t94277[] = {TX(3154), G22_49533, t_49546, g_49552}; call(G.leads_6356, undefined, t94277, uint32_t(4)); })}) : Value(array()))); spread(t94276, (truthy(({ const Value t94279 = clerk_49553; !truthy(t94279) ? t94279 : Value(less(t_49546, Value(4.2), 0)); })) ? listed({clerk_49553}) : Value(array()))); t94276->push(s2_49548); spread(t94276, (truthy(y_49547) ? listed({y_49547}) : Value(array()))); Value{t94276}; }), get(o_49549, NM(158), SITE(60590)), get(z_49550, NM(433), SITE(60591)), ({ Arr* t94280 = array(3); t94280->push(Value(function(w6692, "", 1, {g_49552, G22_49533, d_49531, t_49546}, 2))); spread(t94280, get(o_49549, NM(149), SITE(60592))); spread(t94280, ({ const Value t94281 = it_49551; ({ const Value t94282[] = {global(NM(332), SITE(60593))}; invoke(t94281, NM(70), SITE(60594), t94282, uint32_t(1)); }); })); Value{t94280}; })});
}
// at 184401
Value w6695(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49559 = c.fn->held_()[0]; const Value go4_49571 = c.fn->held_()[1]; const Value z_49564 = c.fn->held_()[2]; const Value a2_49560 = c.fn->held_()[3]; const Value t1_49567 = c.fn->held_()[4]; const Value kick_49566 = c.fn->held_()[5]; const Value t2_49568 = c.fn->held_()[6]; const bool back6_49569 = truthy(c.fn->held_()[7]); const bool dealer2_49561 = truthy(c.fn->held_()[8]); const Value len0_49570 = c.fn->held_()[9]; const Value d_49557 = c.fn->held_()[10]; const Value f3_49563 = c.fn->held_()[11]; const bool girls_49574 = truthy(c.fn->held_()[12]); const Value foot8_49573 = c.fn->held_()[13]; const Value b_49562 = c.fn->held_()[14]; const Value P15_49558 = c.fn->held_()[15];  Value t_49576 = c[0]; 
Value g_49577 = ({ const Value t94321[] = {G22_49559, Value((num(t_49576) - num(go4_49571)))}; call(G.away_6355, undefined, t94321, uint32_t(2)); }); Value m3_49578 = ({ const Value t94322 = z_49564; ({ const Value t94323[] = {t_49576}; invoke(t94322, NM(81), SITE(60629), t94323, uint32_t(1)); }); }); Value y_49579 = made(SHAPE(1077), {TX(3154), add(a2_49560, Value(1.0)), Value((-1.0)), (less(t_49576, Value((num(t1_49567) - 1.0)), 0) ? ((less(t_49576, kick_49566, 1) && less(t_49576, add(kick_49566, Value(1.6)), 0)) ? TX(1129) : TX(1396)) : TX(500)), t_49576}); Value it_49580 = Value(array());
if (truthy(({ const Value t94325 = ({ const Value t94324 = m3_49578; !truthy(t94324) ? t94324 : Value(less(t_49576, Value((num(t1_49567) - 0.6)), 1)); }); !truthy(t94325) ? t94325 : Value(less(t_49576, add(t2_49568, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94326 = it_49580; ({ const Value t94327[] = {f6687(m3_49578, y_49579, t_49576, t1_49567, TX(3343)), f6687(y_49579, m3_49578, t_49576, t2_49568, TX(4878))}; invoke(t94326, NM(2), SITE(60630), t94327, uint32_t(2)); }); });
if (truthy(({ const Value t94328[] = {t_49576, add(t1_49567, Value(1.6)), Value((num(t2_49568) - 0.6))}; call(G.on11_6340, undefined, t94328, uint32_t(3)); }))) {
{
(void)({ const Value t94329 = TX(3343); set(y_49579, NM(84), t94329, SITE(60631)); t94329; });
(void)({ const Value t94330 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49576) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49579, NM(876), t94330, SITE(60632)); t94330; });
}
}
}
}
if (less(t_49576, go4_49571, 1)) {
{
(void)({ const Value t94331 = ((back6_49569 && less(t_49576, add(go4_49571, Value(2.0)), 0)) ? TX(500) : ((less(t_49576, add(go4_49571, Value(1.4)), 1) && !dealer2_49561) ? (back6_49569 ? TX(1382) : TX(1442)) : TX(1413))); set(y_49579, NM(361), t94331, SITE(60633)); t94331; });
if ((back6_49569 && less(t_49576, add(go4_49571, Value(2.0)), 0))) {
(void)({ const Value t94332 = made(SHAPE(1088), {listed({Value(0.34), Value(0.3)})}); set(y_49579, NM(876), t94332, SITE(60634)); t94332; });
}
}
}
if (truthy(({ const Value t94333 = m3_49578; !truthy(t94333) ? t94333 : Value(less(t_49576, len0_49570, 1)); }))) {
(void)({ const double t94334 = 1.0; set(m3_49578, NM(493), Value(t94334), SITE(60635)); t94334; });
}
Value girl_49581 = ((equal(get(d_49557, NM(425), SITE(60637)), TX(1168)) && less(t_49576, add(len0_49570, Value(1.0)), 0)) ? made(SHAPE(1167), {TX(1168), add(get(G22_49559, NM(166), SITE(60636)), Value(0.02)), Value((-1.0)), TX(4669), t_49576, Value(1.0)}) : null);
return made(SHAPE(1159), {made(SHAPE(1168), {g_49577, Value((num(g_49577) / num(get(f3_49563, NM(61), SITE(60638))))), Value((num(g_49577) / num(get(f3_49563, NM(61), SITE(60639))))), Value(0.0), Value(((less(t_49576, go4_49571, 1) || (girls_49574 && less(t_49576, add(kick_49566, Value(2.2)), 1))) && !truthy(foot8_49573))), Value((less(t_49576, add(kick_49566, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49576) - num(kick_49566))) * 0.06))) : ((girls_49574 && less(t_49576, add(kick_49566, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49576) * 90.0))) : 0.0))), Value(((less(t_49576, get(z_49564, NM(174), SITE(60640)), 1) && !truthy(foot8_49573)) ? 1.0 : 0.0))}), ({ Arr* t94335 = array(4); spread(t94335, (truthy(({ const Value t94337 = foot8_49573; !truthy(t94337) ? t94337 : Value(less(t_49576, get(z_49564, NM(174), SITE(60641)), 1)); })) ? listed({({ const Value t94336[] = {b_49562, G22_49559, t_49576, g_49577}; call(G.leads_6356, undefined, t94336, uint32_t(4)); })}) : Value(array()))); spread(t94335, (truthy(girl_49581) ? listed({girl_49581}) : Value(array()))); t94335->push(y_49579); spread(t94335, (truthy(m3_49578) ? listed({m3_49578}) : Value(array()))); Value{t94335}; }), (dealer2_49561 ? listed({Value(function(w6696, "", 1, {P15_49558}, 2))}) : Value(array())), listed({Value(function(w6698, "", 1, {G22_49559, d_49557}, 2))}), ({ Arr* t94338 = array(3); t94338->push(Value(function(w6699, "", 1, {g_49577, G22_49559, d_49557, t_49576}, 2))); spread(t94338, ({ const Value t94339 = it_49580; ({ const Value t94340[] = {global(NM(332), SITE(60642))}; invoke(t94339, NM(70), SITE(60643), t94340, uint32_t(1)); }); })); spread(t94338, (truthy(({ const bool t94342 = back6_49569; !t94342 ? Value(t94342) : ({ const Value t94341[] = {t_49576, go4_49571, add(go4_49571, Value(2.0))}; call(G.on11_6340, undefined, t94341, uint32_t(3)); }); })) ? listed({Value(function(w6701, "", 1, {y_49579}, 2))}) : Value(array()))); Value{t94338}; })});
}
// keep2 184860
Value f6763(Value store5_49791, Value s2_49792, Value f3_49793) { Globals& G = *now_; 
Value m3_49794 = ({ const Value t94684 = store5_49791; ({ const Value t94685[] = {TX(4925), Value(object())}; invoke(t94684, NM(75), SITE(60925), t94685, uint32_t(2)); }); }); Value l_49795 = ({ const Value t94686 = get(s2_49792, NM(2278), SITE(60926)); ({ const Value t94687[] = {Value((-1.0))}; invoke(t94686, NM(81), SITE(60927), t94687, uint32_t(1)); }); });
if (!truthy(l_49795)) {
return undefined;
}
Value k_49796 = ({ const Value t94688[] = {s2_49792, l_49795}; call(G.line7_6388, undefined, t94688, uint32_t(2)); }); Value q2_49797 = ({ const Value t94690 = m3_49794; const Value t94691 = k_49796; Value t94689 = element(t94690, t94691); if (!truthy(t94689)) { t94689 = Value(array()); put(t94690, t94691, t94689); } t94689; });
if (!truthy(({ const Value t94692 = q2_49797; ({ const Value t94693[] = {Value(function(w6764, "", 1, {f3_49793}, 2))}; invoke(t94692, NM(73), SITE(60928), t94693, uint32_t(1)); }); }))) {
(void)({ const Value t94694 = q2_49797; ({ const Value t94695[] = {f3_49793}; invoke(t94694, NM(2), SITE(60929), t94695, uint32_t(1)); }); });
}
Value all6_49798 = ({ const Value t94696 = global(NM(50), SITE(60930)); ({ const Value t94697[] = {m3_49794}; invoke(t94696, NM(112), SITE(60931), t94697, uint32_t(1)); }); });
while (less(lengthOf(all6_49798, SITE(60932)), Value(60.0), 1)) {
(void)eraseAt(m3_49794, ({ const Value t94698 = all6_49798; invoke(t94698, NM(224), SITE(60933), nullptr, uint32_t(0)); }));
}
(void)({ const Value t94699 = store5_49791; ({ const Value t94700[] = {TX(4925), m3_49794}; invoke(t94699, NM(76), SITE(60934), t94700, uint32_t(2)); }); });
return undefined;
}
// DAWN 190314
Value f6791(double go4_49951) { 
return made(SHAPE(1197), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_49951 == 1.0) ? listed({listed({Value(0.3), TX(1583), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(5030), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(5030), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(5032), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w6792, "back", 3, {}, 2)), Value(function(w6793, "live", 3, {Value(go4_49951)}, 2))});
}
// frame4 197511
Value f6908(Value now4_50375) { Globals& G = *now_; 
(void)({ const Value t97303[] = {G.frame4_8502}; call(global(NM(2636), SITE(63655)), undefined, t97303, uint32_t(1)); });
if ((((num(now4_50375) - num(G.drawnAt_7193)) < 11.5) && less(now4_50375, G.drawnAt_7193, 3))) {
return undefined;
}
(void)(G.drawnAt_7193 = now4_50375);
if (truthy(({ const Value t97305 = G.sheet9_6987; !truthy(t97305) ? t97305 : Value(({ Value t97304 = G.laid2_6988; !equal(t97304, call(G.flatWay_7002, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6862(G.sheet9_6987, Value(true));
}
(void)({ const Value t97306 = G.report_247; ({ const Value t97307[] = {now4_50375}; invoke(t97306, NM(1139), SITE(63656), t97307, uint32_t(1)); }); });
{ Finally fin_97308([&] {
(void)({ const Value t97309 = G.report_247; invoke(t97309, NM(1150), SITE(63657), nullptr, uint32_t(0)); });
});
{
(void)f6909(now4_50375);
(void)f6891(now4_50375);
}
}
return undefined;
}
Value w6908(const Call& c) { (void)c;  return Value(f6908(c[0])); }
// LEAST 22
Value w6936(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// back 89
Value w6955(const Call& c) { (void)c; Value self = c.self;    Value kind3_50430 = c[0]; Value v_50431 = c[1]; 
const Value t97690 = listOf(element(get(self, NM(806), SITE(64064)), kind3_50430)); Value k_50432 = element(t97690, 0.0); Value t97691 = element(t97690, 2.0); if (t97691.undef()) t97691 = Value(0.0); Value p_50433 = t97691;
return Value(((num(v_50431) - num(p_50433)) / num(k_50432)));
}
// function 971
Value w7074(const Call& c) { (void)c;     Value a2_50833 = c[0]; Value b_50834 = c[1]; 
return Value(({ bool t98746 = equal(element(b_50834, 0.0), TX(1259)); (double(t98746) - double(equal(element(a2_50833, 0.0), TX(1259)))); }));
}
// function 1412
Value w7142(const Call& c) { (void)c;   const Value d_51172 = c.fn->held_()[0];  Value n22_51173 = c[0]; Value i_51174 = c[1]; 
return Value((((num(n22_51173) * num(element(get(d_51172, NM(0), SITE(65741)), i_51174))) * M_PI) / 30000.0));
}
// live 3044
Value w7279(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51222 = c.fn->held_()[0]; const Value water5_51223 = c.fn->held_()[1]; const Value oilP2_51221 = c.fn->held_()[2]; const Value clamp64_51220 = c.fn->held_()[3]; const Value press3_51225 = c.fn->held_()[4]; const Value fuel2_51224 = c.fn->held_()[5]; const Value clk2_51218 = c.fn->held_()[6]; const Value SANS3_51232 = c.fn->held_()[7]; const Value SOFT11_51236 = c.fn->held_()[8]; const Value TOP17_51240 = c.fn->held_()[9]; const Value bodyOf3_51230 = c.fn->held_()[10]; const Value U2_51229 = c.fn->held_()[11];  Value p_52134 = c[0]; Value S44_52135 = c[1]; Value D11_52136 = c[2]; Value v_52137 = c[3]; 
Value t_52138 = get(v_52137, NM(174), SITE(67140)); Value N8_52139 = TX(6017); Value hub2_52140 = TX(676);
(void)({ const Value t101857 = listed({({ const Value t101851[] = {t_52138}; call(oilT2_51222, undefined, t101851, uint32_t(1)); }), ({ const Value t101852[] = {t_52138}; call(water5_51223, undefined, t101852, uint32_t(1)); }), ({ const Value t101853[] = {t_52138}; call(oilP2_51221, undefined, t101853, uint32_t(1)); }), ({ const Value t101854[] = {({ const Value t101855[] = {t_52138, D11_52136}; call(press3_51225, undefined, t101855, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51220, undefined, t101854, uint32_t(3)); }), ({ const Value t101856[] = {t_52138, D11_52136}; call(fuel2_51224, undefined, t101856, uint32_t(2)); })}); ({ const Value t101858[] = {Value(function(w7280, "", 2, {p_52134, clk2_51218, clamp64_51220, N8_52139, hub2_52140, self}, 2))}; invoke(t101857, NM(21), SITE(67141), t101858, uint32_t(1)); }); });
(void)({ const Value t101864 = listed({listed({TX(5833), ({ const Value t101859 = get(v_52137, NM(220), SITE(67142)); !truthy(t101859) ? t101859 : Value(!truthy(get(t_52138, NM(2532), SITE(67143)))); })}), listed({TX(5833), ({ const Value t101862 = ({ const Value t101860 = get(v_52137, NM(220), SITE(67144)); !truthy(t101860) ? t101860 : get(t_52138, NM(2532), SITE(67145)); }); !truthy(t101862) ? t101862 : Value(less(({ const Value t101861 = get(t_52138, NM(2695), SITE(67146)); truthy(t101861) ? t101861 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101863 = get(v_52137, NM(220), SITE(67147)); !truthy(t101863) ? t101863 : Value(!!truthy(get(t_52138, NM(2696), SITE(67148)))); })}), listed({TX(5833), Value(!!truthy(get(t_52138, NM(1512), SITE(67149))))})}); ({ const Value t101865[] = {Value(function(w7281, "", 2, {p_52134}, 2))}; invoke(t101864, NM(21), SITE(67150), t101865, uint32_t(1)); }); });
(void)f7152(p_52134, get(v_52137, NM(1110), SITE(67151)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51236);
(void)({ const Value t101866 = p_52134; ({ const Value t101867[] = {get(v_52137, NM(38), SITE(67152)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t101868 = v_52137; ({ const Value t101869[] = {TX(5772), TX(5958)}; invoke(t101868, NM(190), SITE(67153), t101869, uint32_t(2)); }); }), ({ Obj* t101870 = object(2); copyInto(t101870, SANS3_51232); t101870->put(NM(1960), Value(15.0)); Value{t101870}; })}; invoke(t101866, NM(2732), SITE(67154), t101867, uint32_t(6)); }); });
for (Walk t101871(listed({listed({Value((-58.0)), ({ const Value t101873[] = {Value(((-125.0) + (250.0 * num(f7157(v_52137, f7153(D11_52136, TOP17_51240, bodyOf3_51230), clamp64_51220, U2_51229)))))}; call(clk2_51218, undefined, t101873, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101874 = p_52134; ({ const Value t101875[] = {S44_52135, get(v_52137, NM(0), SITE(67155))}; invoke(t101874, NM(1502), SITE(67156), t101875, uint32_t(2)); }); })})})); t101871.next();) { const Value t101872 = listOf(t101871.now()); Value X_52152 = element(t101872, 0.0); Value w_52153 = element(t101872, 1.0);
{
(void)({ const Value t101876 = p_52134; ({ const Value t101877[] = {X_52152, Value(4.0), w_52153, TX(5537), Value(51.0), Value(2.8), N8_52139, Value(0.0)}; invoke(t101876, NM(1512), SITE(67157), t101877, uint32_t(8)); }); });
(void)({ const Value t101878 = p_52134; ({ const Value t101879[] = {X_52152, Value(4.0), Value(9.6), hub2_52140}; invoke(t101878, NM(349), SITE(67158), t101879, uint32_t(4)); }); });
(void)({ const Value t101880 = p_52134; ({ const Value t101881[] = {X_52152, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t101880, NM(48), SITE(67159), t101881, uint32_t(5)); }); });
}
}
return undefined;
}
// pos 6477
Value w7565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53745 = c[0]; Value r4_53746 = c[1]; 
Value f3_53747 = ({ const Value t106006[] = {Value((num(r4_53746) / num(get(S44_53745, NM(130), SITE(69754)))))}; call(G.clamp2_136, undefined, t106006, uint32_t(1)); }); const Value t106009 = listOf(({ const Value t106007 = self; ({ const Value t106008[] = {Value((-1.0)), f3_53747}; invoke(t106007, NM(876), SITE(69755), t106008, uint32_t(2)); }); })); Value x_53748 = element(t106009, 0.0); Value y_53749 = element(t106009, 1.0);
return listed({add(add(x_53748, Value((num(({ const Value t106010[] = {Value(20.0), Value(9.0), f3_53747}; call(G.mix_138, undefined, t106010, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53749, Value(1.0), Value(0.0)});
}
// col 6784
Value f7604(double x_53897, Value l_53898, Value p_53888, Value g_53893, Value G22_53892) { 
return ({ const Value t106474 = l_53898; ({ const Value t106475[] = {Value(function(w7605, "", 2, {p_53888, Value(x_53897), g_53893, G22_53892}, 2))}; invoke(t106474, NM(21), SITE(70088), t106475, uint32_t(1)); }); });
}
// function 7100
Value w7633(const Call& c) { (void)c;   const double m3_54084 = num(c.fn->held_()[0]);  Value n3_54085 = c[0]; 
return Value(Jround(((9.0 * num(n3_54085)) / m3_54084)));
}
// of4 8010
Value f7729(Value l2_54508, Value D11_54502) { 
return listed({({ const Value t107801 = global(NM(14), SITE(71379)); ({ Arr* t107802 = array(2); t107802->push(Value(({ Value t107803 = get(D11_54502, NM(7), SITE(71380)); (num(t107803) - num(get(D11_54502, NM(61), SITE(71381)))); }))); spread(t107802, ({ const Value t107804 = l2_54508; ({ const Value t107805[] = {Value(function(w7730, "", 1, {}, 2))}; invoke(t107804, NM(16), SITE(71382), t107805, uint32_t(1)); }); })); const Value t107802r = invoke(t107801, NM(134), SITE(71383), t107802->a, uint32_t(t107802->n)); keep(t107802); t107802r; }); }), ({ const Value t107806 = global(NM(14), SITE(71384)); ({ Arr* t107807 = array(2); t107807->push(({ Value t107808 = get(D11_54502, NM(7), SITE(71385)); add(t107808, get(D11_54502, NM(61), SITE(71386))); })); spread(t107807, ({ const Value t107809 = l2_54508; ({ const Value t107810[] = {Value(function(w7731, "", 1, {}, 2))}; invoke(t107809, NM(16), SITE(71387), t107810, uint32_t(1)); }); })); const Value t107807r = invoke(t107806, NM(130), SITE(71388), t107807->a, uint32_t(t107807->n)); keep(t107807); t107807r; }); })});
}
// lone 8392
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54782 = c[0]; Value c2_54783 = c[1]; Value ink2_54784 = c[2]; 
const Value t108407 = c2_54783; needObject(t108407); Value r4_54785 = get(t108407, NM(61), SITE(71964)); Value k_54786 = get(t108407, NM(152), SITE(71965)); const Value t108408 = listOf(get(c2_54783, NM(103), SITE(71966))); Value lo_54787 = element(t108408, 0.0); Value hi_54788 = element(t108408, 1.0); Value kc_54789 = get(p_54782, NM(2775), SITE(71967)); Value X_54790 = ({ Value t108409 = get(c2_54783, NM(7), SITE(71968)); add(t108409, element(get(c2_54783, NM(442), SITE(71969)), 0.0)); }); Value Y_54791 = ({ Value t108410 = get(c2_54783, NM(560), SITE(71970)); add(t108410, element(get(c2_54783, NM(442), SITE(71971)), 1.0)); }); double least_54792 = (G.LEAST2_197 / num(kc_54789)); double h4_54793 = Jmax((num(r4_54785) * num(({ const Value t108411 = get(c2_54783, NM(2786), SITE(71972)); truthy(t108411) ? t108411 : Value(0.24); }))), least_54792); Value I2_54794 = get(c2_54783, NM(1294), SITE(71973));
(void)({ const Value t108412 = k_54786; set(self, NM(81), t108412, SITE(71974)); t108412; });
if ((h4_54793 > (num(r4_54785) * 0.42))) {
return undefined;
}
Value lab2_54795 = get(c2_54783, NM(2792), SITE(71975));
if (!truthy(lab2_54795)) {
(void)(lab2_54795 = (equal(k_54786, TX(5415)) ? listed({listed({lo_54787, TX(4347)}), listed({Value((num(add(lo_54787, hi_54788)) / 2.0)), TX(2918)}), listed({hi_54788, TX(5502)})}) : (equal(k_54786, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54786, TX(5227)) ? ({ const Value t108414 = ({ Arr* t108413 = array(5); t108413->push(listed({Value(std::ceil(num(lo_54787))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54787))))))})); t108413->push(listed({Value(0.0), TX(10)})); t108413->push(listed({Value(1.0), TX(4904)})); spread(t108413, (less(hi_54788, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108413, (less(hi_54788, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108413}; }); ({ const Value t108415[] = {Value(function(w7783, "", 3, {}, 2))}; invoke(t108414, NM(70), SITE(71976), t108415, uint32_t(1)); }); }) : listed({listed({lo_54787, Value(toStr(lo_54787))}), listed({hi_54788, Value(toStr(hi_54788))})})))));
}
if (((equal(k_54786, TX(5415)) && !truthy(get(c2_54783, NM(2792), SITE(71977)))) && less(({ const Value t108416 = G.U_21; ({ const Value t108417[] = {TX(5299), Value(100.0)}; invoke(t108416, NM(267), SITE(71978), t108417, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54795 = listed({listed({lo_54787, TX(5896)}), listed({Value((num(add(lo_54787, hi_54788)) / 2.0)), TX(6792)}), listed({hi_54788, TX(6793)})}));
}
if ((equal(k_54786, TX(5417)) && equal(({ const Value t108418 = G.U_21; ({ const Value t108419[] = {TX(5390)}; invoke(t108418, NM(91), SITE(71979), t108419, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54795 = ({ const Value t108420 = lab2_54795; ({ const Value t108421[] = {Value(function(w7785, "", 1, {}, 2))}; invoke(t108420, NM(16), SITE(71980), t108421, uint32_t(1)); }); }));
}
Value put7_54796 = Value(array());
for (Walk t108422(lab2_54795); t108422.next();) { const Value t108423 = listOf(t108422.now()); Value v_54803 = element(t108423, 0.0); Value s2_54804 = element(t108423, 1.0);
{
Value a2_54805 = ({ const Value t108424 = self; ({ const Value t108425[] = {c2_54783, v_54803}; invoke(t108424, NM(2640), SITE(71981), t108425, uint32_t(2)); }); }); double C7_54806 = std::cos(num(a2_54805)); double q2_54807 = std::sin(num(a2_54805)); double wd_54808 = ((num(lengthOf(s2_54804, SITE(71982))) * 0.72) * h4_54793); double R6_54809 = (({ Value t108426 = get(c2_54783, NM(2791), SITE(71983)); (num(t108426) - (num(r4_54785) * 0.2)); }) - (((std::fabs(C7_54806) * wd_54808) + (std::fabs(q2_54807) * h4_54793)) / 2.0)); Value e_54810 = listed({s2_54804, add(X_54790, Value((C7_54806 * R6_54809))), add(Y_54791, Value((q2_54807 * R6_54809))), Value(wd_54808)});
if (truthy(({ const Value t108427 = put7_54796; ({ const Value t108428[] = {Value(function(w7786, "", 1, {e_54810, Value(wd_54808), Value(h4_54793)}, 2))}; invoke(t108427, NM(597), SITE(71984), t108428, uint32_t(1)); }); }))) {
(void)({ const Value t108429 = put7_54796; ({ const Value t108430[] = {e_54810}; invoke(t108429, NM(2), SITE(71985), t108430, uint32_t(1)); }); });
}
}
}
for (Walk t108431(put7_54796); t108431.next();) { const Value t108432 = listOf(t108431.now()); Value s2_54812 = element(t108432, 0.0); Value a2_54813 = element(t108432, 1.0); Value b_54814 = element(t108432, 2.0);
(void)({ const Value t108433 = self; ({ const Value t108434[] = {p_54782, s2_54812, a2_54813, b_54814, Value(h4_54793), I2_54794, ({ Obj* t108435 = object(2); copyInto(t108435, get(c2_54783, NM(268), SITE(71986))); t108435->put(NM(2710), Value(0.0)); Value{t108435}; })}; invoke(t108433, NM(1900), SITE(71987), t108434, uint32_t(7)); }); });
}
bool top3_54797 = (std::fabs(({ Value t108436 = element(get(c2_54783, NM(60), SITE(71988)), 1.0); (num(t108436) - num(element(get(c2_54783, NM(60), SITE(71989)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108438 = ({ const Value t108437 = get(c2_54783, NM(1622), SITE(71990)); !truthy(t108437) ? t108437 : Value(!equal(get(c2_54783, NM(1961), SITE(71991)), Value(0.0))); }); !truthy(t108438) ? t108438 : Value(!truthy(get(c2_54783, NM(476), SITE(71992)))); }))) {
{
double hi__54815 = ({ double t108440 = (num(r4_54785) * 0.42); Jmin(t108440, ({ double t108439 = (num(r4_54785) * 0.3); Jmax(t108439, (7.0 / num(kc_54789))); })); }); Value m3_54816 = ({ const Value t108441[] = {Value(((num(({ Value t108442 = element(get(c2_54783, NM(60), SITE(71993)), 0.0); add(t108442, element(get(c2_54783, NM(60), SITE(71994)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108441, uint32_t(1)); }); double d_54817 = (truthy(({ const Value t108444 = ({ const bool t108443 = top3_54797; t108443 ? Value(t108443) : element(get(c2_54783, NM(442), SITE(71995)), 0.0); }); truthy(t108444) ? t108444 : element(get(c2_54783, NM(442), SITE(71996)), 1.0); })) ? 0.5 : 0.52); Value iy_54818 = add(Y_54791, Value((num(({ const Value t108449 = ({ Value t108446; t108446 = ({ const Value t108447 = get(c2_54783, NM(1961), SITE(71997)); if (t108447.none()) goto L108445; element(t108447, 1.0); }); L108445: t108446; }); !t108449.none() ? t108449 : Value(((std::sin(num(m3_54816)) * d_54817) * (truthy(({ const Value t108448 = element(get(c2_54783, NM(442), SITE(71998)), 0.0); truthy(t108448) ? t108448 : element(get(c2_54783, NM(442), SITE(71999)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54785))));
(void)({ const Value t108450 = p_54782; ({ const Value t108451[] = {get(c2_54783, NM(1622), SITE(72000)), add(X_54790, Value((num(({ const Value t108456 = ({ Value t108453; t108453 = ({ const Value t108454 = get(c2_54783, NM(1961), SITE(72001)); if (t108454.none()) goto L108452; element(t108454, 0.0); }); L108452: t108453; }); !t108456.none() ? t108456 : Value(((std::cos(num(m3_54816)) * d_54817) * (truthy(({ const Value t108455 = element(get(c2_54783, NM(442), SITE(72002)), 0.0); truthy(t108455) ? t108455 : element(get(c2_54783, NM(442), SITE(72003)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54785)))), iy_54818, Value(hi__54815), ({ const Value t108457[] = {get(c2_54783, NM(190), SITE(72004)), get(c2_54783, NM(126), SITE(72005)), Value(0.85)}; call(ink2_54784, undefined, t108457, uint32_t(3)); })}; invoke(t108450, NM(1622), SITE(72006), t108451, uint32_t(5)); }); });
if (equal(k_54786, TX(6795))) {
(void)({ const Value t108458 = p_54782; ({ const Value t108459[] = {TX(304), add(X_54790, Value((num(r4_54785) * 0.34))), iy_54818, Value((hi__54815 * 0.8)), ({ const Value t108460[] = {get(c2_54783, NM(190), SITE(72007)), get(c2_54783, NM(126), SITE(72008)), Value(0.85)}; call(ink2_54784, undefined, t108460, uint32_t(3)); })}; invoke(t108458, NM(2777), SITE(72009), t108459, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108463 = ({ const Value t108462 = ({ const Value t108461 = get(c2_54783, NM(1622), SITE(72010)); !truthy(t108461) ? t108461 : Value(!equal(get(c2_54783, NM(1961), SITE(72011)), Value(0.0))); }); !truthy(t108462) ? t108462 : get(c2_54783, NM(476), SITE(72012)); }); !truthy(t108463) ? t108463 : Value(less(element(get(c2_54783, NM(476), SITE(72013)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108464 = p_54782; ({ const Value t108465[] = {get(c2_54783, NM(1622), SITE(72014)), X_54790, ({ Value t108466 = get(c2_54783, NM(560), SITE(72015)); add(t108466, Value((num(element(get(c2_54783, NM(476), SITE(72016)), 1.0)) * 0.27))); }), Value(({ double t108467 = (num(element(get(c2_54783, NM(476), SITE(72017)), 1.0)) * 0.3); Jmax(t108467, (7.0 / num(kc_54789))); })), ({ const Value t108468[] = {get(c2_54783, NM(190), SITE(72018)), get(c2_54783, NM(126), SITE(72019)), Value(0.85)}; call(ink2_54784, undefined, t108468, uint32_t(3)); })}; invoke(t108464, NM(1622), SITE(72020), t108465, uint32_t(5)); }); });
} else {
if (((equal(k_54786, TX(5227)) && !equal(get(c2_54783, NM(1961), SITE(72021)), Value(0.0))) && ({ double t108469 = ((num(r4_54785) * 0.3) * num(kc_54789)); (t108469 > G.LEAST2_197); }))) {
(void)({ const Value t108470 = p_54782; ({ const Value t108471[] = {TX(5505), X_54790, add(Y_54791, Value((num(r4_54785) * 0.56))), Value(Jmax((num(r4_54785) * 0.2), least_54792)), ({ const Value t108472[] = {get(c2_54783, NM(190), SITE(72022)), get(c2_54783, NM(126), SITE(72023)), Value(0.85)}; call(ink2_54784, undefined, t108472, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108470, NM(2777), SITE(72024), t108471, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 8646
Value w7812(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t108849 = self; ({ const Value t108850[] = {TX(6815)}; invoke(t108849, NM(2240), SITE(72417), t108850, uint32_t(1)); }); });
}
// at 8837
Value w7841(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t109123 = get(G.TICK_248, NM(2515), SITE(72691)); !t109123.none() ? t109123 : ({ const Value t109122 = global(NM(218), SITE(72692)); invoke(t109122, NM(219), SITE(72693), nullptr, uint32_t(0)); }); });
}
// spring 9692
Value w7904(const Call& c) { (void)c;     Value q2_55212 = c[0]; Value to2_55213 = c[1]; Value w_55214 = c[2]; Value dt_55215 = c[3]; 
double e_55216 = std::exp(((-num(w_55214)) * num(dt_55215))); double d_55217 = (num(get(q2_55212, NM(7), SITE(72953))) - num(to2_55213)); double j_55218 = (num(({ Value t109553 = get(q2_55212, NM(296), SITE(72954)); add(t109553, Value((num(w_55214) * d_55217))); })) * num(dt_55215));
(void)({ const double t109555 = (({ Value t109554 = get(q2_55212, NM(296), SITE(72955)); (num(t109554) - (num(w_55214) * j_55218)); }) * e_55216); set(q2_55212, NM(296), Value(t109555), SITE(72956)); t109555; });
(void)({ const Value t109556 = add(to2_55213, Value(((d_55217 + j_55218) * e_55216))); set(q2_55212, NM(7), t109556, SITE(72957)); t109556; });
return undefined;
}
// pools 9932
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55342 = c[0]; Value q2_55343 = c[1]; 
for (Walk t109892(get(K2_55342, NM(450), SITE(73225))); t109892.next();) { Value u_55344 = t109892.now();
{
if (((!equal(get(u_55344, NM(83), SITE(73226)), TX(61)) || ({ Value t109893 = get(u_55344, NM(101), SITE(73227)); less(t109893, get(K2_55342, NM(498), SITE(73228)), 0); })) || ({ Value t109894 = get(u_55344, NM(103), SITE(73229)); less(t109894, get(K2_55342, NM(499), SITE(73230)), 1); }))) {
continue;
}
const Value t109895 = K2_55342; needObject(t109895); Value c2_55345 = get(t109895, NM(186), SITE(73231)); Value f3_55346 = get(t109895, NM(116), SITE(73232)); Value dz_55347 = get(t109895, NM(587), SITE(73233)); Value PX_55348 = get(t109895, NM(592), SITE(73234)); Value PY_55349 = get(t109895, NM(593), SITE(73235)); Value world_55350 = get(t109895, NM(500), SITE(73236)); double m3_55351 = (num(f3_55346) / num(add(Value(31.0), dz_55347))); double v_55352 = std::fabs(num(get(K2_55342, NM(296), SITE(73237)))); double W9_55353 = ((3.0 + (v_55352 * 0.034)) * m3_55351); double H7_55354 = (({ double t109896 = ((1.5 * num(f3_55346)) * 3.4); (t109896 / Jpow(num(add(Value(31.0), dz_55347)), 2.0)); }) * 1.6); double a2_55355 = ({ double t109898 = (0.15 * num(q2_55343)); (t109898 * (1.0 - (0.5 * num(({ const Value t109897[] = {Value(v_55352), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t109897, uint32_t(3)); }))))); });
{ double X_55356 = ({ double t109900 = (std::ceil((num(get(u_55344, NM(103), SITE(73238))) / 12.0)) * 12.0); Jmax(t109900, (std::floor((num(get(K2_55342, NM(498), SITE(73239))) / 12.0)) * 12.0)); });
for (; ({ double t109902 = X_55356; (t109902 < ({ Value t109901 = get(u_55344, NM(101), SITE(73240)); Jmin(num(t109901), num(get(K2_55342, NM(499), SITE(73241)))); })); }); (void)(X_55356 = (X_55356 + 12.0))) {
{
Value x_55357 = ({ const Value t109903[] = {Value(X_55356), Value(31.0)}; call(PX_55348, undefined, t109903, uint32_t(2)); }); Value y_55358 = ({ const Value t109904[] = {({ const Value t109905 = world_55350; ({ const Value t109906[] = {Value(X_55356)}; invoke(t109905, NM(42), SITE(73242), t109906, uint32_t(1)); }); }), Value(31.0)}; call(PY_55349, undefined, t109904, uint32_t(2)); });
if ((({ Value t109907 = add(x_55357, Value(W9_55353)); less(t109907, get(get(K2_55342, NM(476), SITE(73243)), NM(7), SITE(73244)), 0); }) || ({ double t109908 = (num(x_55357) - W9_55353); less(Value(t109908), get(K2_55342, NM(595), SITE(73245)), 1); }))) {
continue;
}
(void)({ const Value t109909 = c2_55345; invoke(t109909, NM(35), SITE(73246), nullptr, uint32_t(0)); });
(void)({ const Value t109910 = c2_55345; ({ const Value t109911[] = {x_55357, y_55358}; invoke(t109910, NM(187), SITE(73247), t109911, uint32_t(2)); }); });
(void)({ const Value t109912 = c2_55345; ({ const Value t109913[] = {Value(W9_55353), Value(H7_55354)}; invoke(t109912, NM(188), SITE(73248), t109913, uint32_t(2)); }); });
Value g_55359 = ({ const Value t109914 = c2_55345; ({ const Value t109915[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t109914, NM(44), SITE(73249), t109915, uint32_t(6)); }); });
(void)({ const Value t109916 = g_55359; ({ const Value t109917[] = {Value(0.0), ({ const Value t109918 = K2_55342; ({ const Value t109919[] = {get(K2_55342, NM(866), SITE(73250)), Value(a2_55355)}; invoke(t109918, NM(555), SITE(73251), t109919, uint32_t(2)); }); })}; invoke(t109916, NM(45), SITE(73252), t109917, uint32_t(2)); }); });
(void)({ const Value t109920 = g_55359; ({ const Value t109921[] = {Value(1.0), ({ const Value t109922 = K2_55342; ({ const Value t109923[] = {get(K2_55342, NM(866), SITE(73253)), Value(0.0)}; invoke(t109922, NM(555), SITE(73254), t109923, uint32_t(2)); }); })}; invoke(t109920, NM(45), SITE(73255), t109921, uint32_t(2)); }); });
(void)({ const Value t109924 = g_55359; set(c2_55345, NM(27), t109924, SITE(73256)); t109924; });
(void)({ const Value t109925 = c2_55345; ({ const Value t109926[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t109925, NM(46), SITE(73257), t109926, uint32_t(4)); }); });
(void)({ const Value t109927 = c2_55345; invoke(t109927, NM(40), SITE(73258), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// soft 9989
Value w7926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55397 = c[0]; 
double v_55398 = std::fabs(num(get(self, NM(296), SITE(73317))));
return Value((truthy(get(self, NM(1579), SITE(73318))) ? ({ double t109981 = ((v_55398 * 0.017) * num(m3_55397)); (t109981 * num(({ const Value t109980[] = {Value(v_55398), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t109980, uint32_t(3)); }))); }) : 0.0));
}
// function 10653
Value w7988(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55795 = c.fn->held_()[0]; const Value l_55797 = c.fn->held_()[1];  Value q2_55798 = c[0]; 
return Value((!equal(q2_55798, o_55795) && equal(({ const Value t110681[] = {q2_55798}; call(G.carried_394, undefined, t110681, uint32_t(1)); }), l_55797)));
}
// skin 11052
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55989 = c[0]; Value ribs3_55990 = c[1]; Value k_55991 = c[2]; Value out10_55992 = c[3]; 
{ double i_55993 = 0.0;
for (; ({ double t110903 = i_55993; (t110903 < (num(lengthOf(ribs3_55990, SITE(73872))) - 1.0)); }); (i_55993 = (i_55993 + 1.0))) {
{
const Value t110904 = listOf(element(ribs3_55990, i_55993)); Value xa_55994 = element(t110904, 0.0); Value a2_55995 = element(t110904, 1.0); const Value t110905 = listOf(element(ribs3_55990, (i_55993 + 1.0))); Value xb_55996 = element(t110905, 0.0); Value b_55997 = element(t110905, 1.0);
{ double j_55998 = 0.0;
for (; ({ double t110907 = j_55998; (t110907 < (num(lengthOf(a2_55995, SITE(73873))) - 1.0)); }); (j_55998 = (j_55998 + 1.0))) {
{
Value p_55999 = listed({xa_55994, element(element(a2_55995, j_55998), 1.0), element(element(a2_55995, j_55998), 0.0)}); Value q2_56000 = listed({xb_55996, element(element(b_55997, j_55998), 1.0), element(element(b_55997, j_55998), 0.0)}); Value r4_56001 = listed({xb_55996, element(element(b_55997, (j_55998 + 1.0)), 1.0), element(element(b_55997, (j_55998 + 1.0)), 0.0)}); Value s2_56002 = listed({xa_55994, element(element(a2_55995, (j_55998 + 1.0)), 1.0), element(element(a2_55995, (j_55998 + 1.0)), 0.0)}); Value u_56003 = listed({Value(({ Value t110908 = element(r4_56001, 0.0); (num(t110908) - num(element(p_55999, 0.0))); })), Value(({ Value t110909 = element(r4_56001, 1.0); (num(t110909) - num(element(p_55999, 1.0))); })), Value(({ Value t110910 = element(r4_56001, 2.0); (num(t110910) - num(element(p_55999, 2.0))); }))}); Value v_56004 = listed({Value(({ Value t110911 = element(s2_56002, 0.0); (num(t110911) - num(element(q2_56000, 0.0))); })), Value(({ Value t110912 = element(s2_56002, 1.0); (num(t110912) - num(element(q2_56000, 1.0))); })), Value(({ Value t110913 = element(s2_56002, 2.0); (num(t110913) - num(element(q2_56000, 2.0))); }))});
Value n3_56005 = ({ const Value t110914[] = {listed({Value(({ double t110917 = ({ Value t110915 = element(u_56003, 1.0); (num(t110915) * num(element(v_56004, 2.0))); }); (t110917 - ({ Value t110916 = element(u_56003, 2.0); (num(t110916) * num(element(v_56004, 1.0))); })); })), Value(({ double t110920 = ({ Value t110918 = element(u_56003, 2.0); (num(t110918) * num(element(v_56004, 0.0))); }); (t110920 - ({ Value t110919 = element(u_56003, 0.0); (num(t110919) * num(element(v_56004, 2.0))); })); })), Value(({ double t110923 = ({ Value t110921 = element(u_56003, 0.0); (num(t110921) * num(element(v_56004, 1.0))); }); (t110923 - ({ Value t110922 = element(u_56003, 1.0); (num(t110922) * num(element(v_56004, 0.0))); })); }))})}; call(G.unit_430, undefined, t110914, uint32_t(1)); });
Value m3_56006 = listed({Value(({ double t110925 = (num(({ Value t110924 = element(p_55999, 0.0); add(t110924, element(r4_56001, 0.0)); })) / 2.0); (t110925 - num(element(out10_55992, 0.0))); })), Value(({ double t110927 = (num(({ Value t110926 = element(p_55999, 1.0); add(t110926, element(r4_56001, 1.0)); })) / 2.0); (t110927 - num(element(out10_55992, 1.0))); })), Value((num(({ Value t110928 = element(p_55999, 2.0); add(t110928, element(r4_56001, 2.0)); })) / 2.0))});
if ((({ double t110933 = ({ double t110931 = ({ Value t110929 = element(n3_56005, 0.0); (num(t110929) * num(element(m3_56006, 0.0))); }); (t110931 + ({ Value t110930 = element(n3_56005, 1.0); (num(t110930) * num(element(m3_56006, 1.0))); })); }); (t110933 + ({ Value t110932 = element(n3_56005, 2.0); (num(t110932) * num(element(m3_56006, 2.0))); })); }) < 0.0)) {
(void)(n3_56005 = listed({Value((-num(element(n3_56005, 0.0)))), Value((-num(element(n3_56005, 1.0)))), Value((-num(element(n3_56005, 2.0))))}));
}
(void)({ const Value t110934[] = {K2_55989, listed({p_55999, q2_56000, r4_56001, s2_56002}), k_55991, n3_56005}; call(G.flat_431, undefined, t110934, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// nose 11792
Value w8112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56246 = c[0]; 
(void)({ Value t111618 = ({ const Value t111617[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_444, undefined, t111617, uint32_t(4)); }); f97(P15_56246, t111618, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111619 = P15_56246; ({ const Value t111620[] = {({ const Value t111621[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov3_446, undefined, t111621, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111619, NM(128), SITE(74066), t111620, uint32_t(4)); }); });
(void)({ const Value t111622 = P15_56246; ({ const Value t111623[] = {TX(143), ({ const Value t111624[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_444, undefined, t111624, uint32_t(4)); })}; invoke(t111622, NM(133), SITE(74067), t111623, uint32_t(2)); }); });
Value d_56247 = ({ const Value t111625[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan_447, undefined, t111625, uint32_t(7)); });
(void)({ const Value t111626[] = {P15_56246, d_56247, Value(55.0), Value(67.0)}; call(G.hole_470, undefined, t111626, uint32_t(4)); });
{ double x_56248 = 4.0;
for (; (x_56248 < 38.0); (void)(x_56248 = (x_56248 + 5.0))) {
(void)({ const Value t111628 = P15_56246; ({ const Value t111629[] = {glue({TX(89), Value(x_56248), TX(6958), Value((x_56248 + 1.2)), TX(6959)}), Value(0.7), TX(152), Value(0.6)}; invoke(t111628, NM(128), SITE(74068), t111629, uint32_t(4)); }); });
} }
(void)({ const Value t111630 = P15_56246; ({ const Value t111631[] = {d_56247, Value(1.1), TX(152), Value(0.85)}; invoke(t111630, NM(117), SITE(74069), t111631, uint32_t(4)); }); });
(void)({ const Value t111632[] = {P15_56246, ({ const Value t111633[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111633, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111632, uint32_t(4)); });
(void)({ const Value t111634 = P15_56246; ({ const Value t111635[] = {({ const Value t111636[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov3_446, undefined, t111636, uint32_t(4)); }), TX(70)}; invoke(t111634, NM(129), SITE(74070), t111635, uint32_t(2)); }); });
(void)f107(P15_56246, 70.0, 32.0, 3.4);
return undefined;
}
// lid 12518
Value w8166(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56395 = c[0]; 
(void)({ const Value t112366 = P15_56395; ({ const Value t112367[] = {({ const Value t112368[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112368, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112366, NM(116), SITE(74286), t112367, uint32_t(3)); }); });
return undefined;
}
// lid 12978
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56460 = c[0]; 
for (Walk t112910(listed({Value(98.0), Value(128.0), Value(158.0)})); t112910.next();) { Value y_56461 = t112910.now();
{
(void)({ const Value t112911 = P15_56460; ({ const Value t112912[] = {({ const Value t112913[] = {Value((-122.0)), y_56461, Value(122.0), add(y_56461, Value(5.0))}; call(G.bx3_445, undefined, t112913, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t112911, NM(116), SITE(74440), t112912, uint32_t(2)); }); });
}
}
return undefined;
}
// first 13201
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56498 = c[0]; 
(void)({ const Value t113220 = P15_56498; ({ const Value t113221[] = {({ const Value t113222[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113222, uint32_t(7)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113220, NM(116), SITE(74529), t113221, uint32_t(2)); }); });
(void)({ const Value t113223 = P15_56498; ({ const Value t113224[] = {({ const Value t113225[] = {Value(294.0), Value(62.0), Value(313.0), Value(58.0), Value(4.0), Value(0.0), Value(1.5)}; call(G.pan_447, undefined, t113225, uint32_t(7)); }), Value(294.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113223, NM(127), SITE(74530), t113224, uint32_t(4)); }); });
for (Walk t113226(listed({Value((-42.0)), Value((-14.0)), Value(14.0), Value(42.0)})); t113226.next();) { Value x_56499 = t113226.now();
{
(void)({ const Value t113227 = P15_56498; ({ const Value t113228[] = {({ const Value t113229[] = {Value((num(x_56499) - 11.0)), Value(301.0), add(x_56499, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113229, uint32_t(5)); }), listed({Value(40.0), Value(50.0), Value(54.0)})}; invoke(t113227, NM(116), SITE(74531), t113228, uint32_t(2)); }); });
(void)({ const Value t113230 = P15_56498; ({ const Value t113231[] = {({ const Value t113232[] = {Value((num(x_56499) - 11.0)), Value(301.0), add(x_56499, Value(11.0)), Value(309.0), Value(2.0)}; call(G.bx3_445, undefined, t113232, uint32_t(5)); }), Value(0.8), TX(165), Value(0.8)}; invoke(t113230, NM(117), SITE(74532), t113231, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 13288
Value w8226(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56513 = c[0]; 
(void)f97(P15_56513, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113332 = P15_56513; ({ const Value t113333[] = {TX(143), TX(7065)}; invoke(t113332, NM(133), SITE(74561), t113333, uint32_t(2)); }); });
(void)({ const Value t113334[] = {P15_56513, ({ const Value t113335[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113335, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113334, uint32_t(4)); });
(void)({ const Value t113336[] = {P15_56513, ({ const Value t113337[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113337, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113336, uint32_t(4)); });
(void)({ const Value t113338[] = {P15_56513, Value(51.0)}; call(G.keip_516, undefined, t113338, uint32_t(2)); });
(void)({ const Value t113339 = P15_56513; ({ const Value t113340[] = {({ const Value t113341[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113341, uint32_t(4)); }), TX(70)}; invoke(t113339, NM(129), SITE(74562), t113340, uint32_t(2)); }); });
(void)f107(P15_56513, 57.0, 37.0, 2.8);
return undefined;
}
// back 15486
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56940 = c[0]; 
(void)({ const Value t115699[] = {P15_56940, ({ const Value t115700[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115700, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t115699, uint32_t(5)); });
(void)({ const Value t115701 = P15_56940; ({ const Value t115702[] = {({ const Value t115703[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t115703, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t115701, NM(116), SITE(75376), t115702, uint32_t(2)); }); });
(void)({ const Value t115704[] = {P15_56940, TX(60), ({ const Value t115705[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115705, uint32_t(5)); })}; call(G.strip_564, undefined, t115704, uint32_t(3)); });
(void)({ const Value t115706[] = {P15_56940, TX(143), ({ const Value t115707[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t115707, uint32_t(5)); })}; call(G.strip_564, undefined, t115706, uint32_t(3)); });
(void)({ const Value t115708 = P15_56940; ({ const Value t115709[] = {TX(287), ({ const Value t115710[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t115710, uint32_t(5)); })}; invoke(t115708, NM(133), SITE(75377), t115709, uint32_t(2)); }); });
(void)({ const Value t115711[] = {P15_56940, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7235, undefined, t115711, uint32_t(7)); });
(void)({ const Value t115712 = P15_56940; ({ const Value t115713[] = {({ const Value t115714[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t115714, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115712, NM(117), SITE(75378), t115713, uint32_t(4)); }); });
(void)({ const Value t115715 = P15_56940; ({ const Value t115716[] = {({ const Value t115717[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t115717, uint32_t(5)); }), TX(165)}; invoke(t115715, NM(116), SITE(75379), t115716, uint32_t(2)); }); });
(void)({ const Value t115718 = P15_56940; ({ const Value t115719[] = {({ const Value t115720[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t115720, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t115718, NM(129), SITE(75380), t115719, uint32_t(3)); }); });
(void)({ const Value t115721 = P15_56940; ({ const Value t115722[] = {TX(144), ({ const Value t115723[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t115723, uint32_t(5)); })}; invoke(t115721, NM(133), SITE(75381), t115722, uint32_t(2)); }); });
return undefined;
}
// bonnet 16739
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57197 = c[0]; 
Value d_57198 = ({ const Value t117470[] = {TX(7498)}; call(G.s_576, undefined, t117470, uint32_t(1)); });
(void)({ const Value t117471 = P15_57197; ({ const Value t117472[] = {d_57198}; invoke(t117471, NM(116), SITE(75942), t117472, uint32_t(1)); }); });
(void)({ const Value t117473 = P15_57197; ({ const Value t117474[] = {d_57198, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t117473, NM(127), SITE(75943), t117474, uint32_t(4)); }); });
(void)({ const Value t117475 = P15_57197; ({ const Value t117476[] = {({ const Value t117477[] = {TX(7499)}; call(G.s_576, undefined, t117477, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117475, NM(117), SITE(75944), t117476, uint32_t(4)); }); });
(void)({ const Value t117478 = P15_57197; ({ const Value t117479[] = {({ const Value t117480[] = {TX(7500)}; call(G.s_576, undefined, t117480, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t117478, NM(117), SITE(75945), t117479, uint32_t(4)); }); });
return undefined;
}
// blur 19351
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57698 = c[0]; Value n3_57699 = c[1]; Value r4_57700 = c[2]; 
if (less(r4_57700, Value(1.0), 0)) {
return a2_57698;
}
Value b_57701 = ({ const Value t120992[] = {n3_57699}; construct(global(NM(205), SITE(77184)), t120992, uint32_t(1)); }); double w_57702 = ((2.0 * num(r4_57700)) + 1.0);
{ double p_57703 = 0.0;
for (; (p_57703 < 3.0); (p_57703 = (p_57703 + 1.0))) {
{
Value s2_57704 = Value(0.0);
{ double i_57705 = (-num(r4_57700));
for (; less(Value(i_57705), r4_57700, 2); (i_57705 = (i_57705 + 1.0))) {
(void)(s2_57704 = ({ Value t120996 = s2_57704; add(t120996, element(a2_57698, ({ const Value t120995[] = {Value(i_57705), Value(0.0), Value((num(n3_57699) - 1.0))}; call(G.clamp5_610, undefined, t120995, uint32_t(3)); }))); }));
} }
{ double i_57706 = 0.0;
for (; less(Value(i_57706), n3_57699, 0); (i_57706 = (i_57706 + 1.0))) {
{
(void)({ double t120999 = i_57706; ({ const double t120998 = (num(s2_57704) / w_57702); put(b_57701, Value(t120999), Value(t120998)); t120998; }); });
(void)(s2_57704 = ({ Value t121002 = s2_57704; add(t121002, Value(({ Value t121001 = element(a2_57698, ({ double t121000 = (num(n3_57699) - 1.0); Jmin(t121000, num(add(add(Value(i_57706), r4_57700), Value(1.0)))); })); (num(t121001) - num(element(a2_57698, Jmax(0.0, (i_57706 - num(r4_57700)))))); }))); }));
}
} }
(void)({ const Value t121003 = a2_57698; ({ const Value t121004[] = {b_57701}; invoke(t121003, NM(76), SITE(77185), t121004, uint32_t(1)); }); });
}
} }
return a2_57698;
}
// headOf 23959
Value w8648(const Call& c) { (void)c;     Value d_58027 = c[0]; 
return ({ const Value t121640 = ({ const Value t121638 = get(f185(({ const Value t121637 = get(d_58027, NM(311), SITE(77535)); truthy(t121637) ? t121637 : get(d_58027, NM(362), SITE(77536)); })), NM(255), SITE(77537)); ({ const Value t121639[] = {Value(0.0), Value(2.0)}; invoke(t121638, NM(74), SITE(77538), t121639, uint32_t(2)); }); }); ({ const Value t121641[] = {Value(function(w8649, "", 1, {}, 2))}; invoke(t121640, NM(16), SITE(77539), t121641, uint32_t(1)); }); });
}
// lumOf 24035
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58088 = c[0]; 
return ({ const Value t121828 = G.lums_721; const Value t121829 = h4_58088; Value t121827 = element(t121828, t121829); if (t121827.none()) { t121827 = Value((({ double t121840 = ({ double t121836 = (num(({ const Value t121830[] = {({ const Value t121831 = h4_58088; ({ const Value t121832[] = {Value(1.0), Value(3.0)}; invoke(t121831, NM(74), SITE(77682), t121832, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77681)), undefined, t121830, uint32_t(2)); })) * 0.3); (t121836 + (num(({ const Value t121833[] = {({ const Value t121834 = h4_58088; ({ const Value t121835[] = {Value(3.0), Value(5.0)}; invoke(t121834, NM(74), SITE(77684), t121835, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77683)), undefined, t121833, uint32_t(2)); })) * 0.59)); }); (t121840 + (num(({ const Value t121837[] = {({ const Value t121838 = h4_58088; ({ const Value t121839[] = {Value(5.0), Value(7.0)}; invoke(t121838, NM(74), SITE(77686), t121839, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77685)), undefined, t121837, uint32_t(2)); })) * 0.11)); }) / 255.0)); put(t121828, t121829, t121827); } t121827; });
}
// secOf 25438
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58174 = c[0]; Value t121961 = c[1]; if (t121961.undef()) t121961 = Value(1.0); Value from4_58175 = t121961; 
Value a2_58176 = ({ const Value t121962[] = {s2_58174}; call(G.list_734, undefined, t121962, uint32_t(1)); }); Value out10_58177 = Value(array());
{ Value i_58178 = from4_58175;
for (; ({ Value t121964 = i_58178; less(t121964, lengthOf(a2_58176, SITE(77724)), 0); }); (i_58178 = Value((num(i_58178) + 1.0)))) {
{
Value p_58179 = element(a2_58176, i_58178); Value q2_58180 = element(a2_58176, add(i_58178, Value(1.0)));
(void)({ const Value t121965 = out10_58177; ({ const Value t121966[] = {listed({element(p_58179, 0.0), element(p_58179, 1.0)})}; invoke(t121965, NM(2), SITE(77725), t121966, uint32_t(1)); }); });
if (!truthy(q2_58180)) {
break;
}
Value u_58181 = ({ const Value t121967 = element(a2_58176, (num(i_58178) - 1.0)); truthy(t121967) ? t121967 : p_58179; }); Value v_58182 = ({ const Value t121968 = element(a2_58176, add(i_58178, Value(2.0))); truthy(t121968) ? t121968 : listed({Value((-num(element(p_58179, 0.0)))), element(p_58179, 1.0)}); }); double l_58184 = f8711(p_58179, q2_58180); Value A3_58186 = f8712(u_58181, p_58179, q2_58180, element(p_58179, 2.0), q2_58180, p_58179, l_58184); Value B14_58187 = f8712(p_58179, q2_58180, v_58182, element(q2_58180, 2.0), q2_58180, p_58179, l_58184);
if (!truthy(({ const Value t121969 = element(p_58179, 2.0); !truthy(t121969) ? t121969 : element(q2_58180, 2.0); }))) {
for (Walk t121970(listed({Value(0.33), Value(0.67)})); t121970.next();) { Value k_58194 = t121970.now();
{
double k2_58195 = (num(k_58194) * num(k_58194)); double k3_58196 = (k2_58195 * num(k_58194));
(void)({ const Value t121971 = out10_58177; ({ const Value t121972[] = {listed({({ const Value t121973[] = {Value(f8713(0.0, k3_58196, k2_58195, p_58179, k_58194, A3_58186, q2_58180, B14_58187))}; call(G.R_733, undefined, t121973, uint32_t(1)); }), ({ const Value t121974[] = {Value(f8713(1.0, k3_58196, k2_58195, p_58179, k_58194, A3_58186, q2_58180, B14_58187))}; call(G.R_733, undefined, t121974, uint32_t(1)); })})}; invoke(t121971, NM(2), SITE(77726), t121972, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58177;
}
// dash 32642
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59964 = c[0]; 
(void)({ const Value t134058 = P15_59964; ({ const Value t134059[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134058, NM(116), SITE(82248), t134059, uint32_t(2)); }); });
(void)({ const Value t134060 = P15_59964; ({ const Value t134061[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134060, NM(127), SITE(82249), t134061, uint32_t(4)); }); });
(void)({ const Value t134062 = P15_59964; ({ const Value t134063[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134062, NM(117), SITE(82250), t134063, uint32_t(4)); }); });
Value H7_59965 = TX(10517);
(void)({ const Value t134064 = P15_59964; ({ const Value t134065[] = {H7_59965, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134064, NM(116), SITE(82251), t134065, uint32_t(2)); }); });
(void)({ const Value t134066 = P15_59964; ({ const Value t134067[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134066, NM(117), SITE(82252), t134067, uint32_t(4)); }); });
(void)({ const Value t134068 = P15_59964; ({ const Value t134069[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134068, NM(116), SITE(82253), t134069, uint32_t(2)); }); });
(void)({ const Value t134070 = P15_59964; ({ const Value t134071[] = {({ const Value t134072[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134072, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134070, NM(116), SITE(82254), t134071, uint32_t(2)); }); });
for (Walk t134073(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134073.next();) { const Value t134074 = listOf(t134073.now()); Value y_59967 = element(t134074, 0.0); Value h4_59968 = element(t134074, 1.0);
{
(void)({ const Value t134075 = P15_59964; ({ const Value t134076[] = {({ const Value t134077[] = {Value((-39.6)), y_59967, Value(11.4), h4_59968, Value(0.4)}; call(G.box5_806, undefined, t134077, uint32_t(5)); }), TX(70)}; invoke(t134075, NM(116), SITE(82255), t134076, uint32_t(2)); }); });
(void)({ const Value t134078 = P15_59964; ({ const Value t134079[] = {({ const Value t134080[] = {Value((-39.6)), y_59967, Value(11.4), h4_59968, Value(0.4)}; call(G.box5_806, undefined, t134080, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134078, NM(117), SITE(82256), t134079, uint32_t(4)); }); });
{ double k_59969 = 0.0;
for (; (k_59969 < 4.0); (k_59969 = (k_59969 + 1.0))) {
(void)({ const Value t134082 = P15_59964; ({ const Value t134083[] = {glue({TX(10210), Value(({ double t134085 = ((num(y_59967) - (num(h4_59968) / 2.0)) + 1.0); (t134085 + (({ double t134084 = k_59969; (t134084 * (num(h4_59968) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134082, NM(117), SITE(82257), t134083, uint32_t(4)); }); });
} }
{ double k_59970 = 0.0;
for (; (k_59970 < 4.0); (k_59970 = (k_59970 + 1.0))) {
(void)({ const Value t134087 = P15_59964; ({ const Value t134088[] = {glue({TX(89), Value(((-43.4) + (k_59970 * 2.6))), TX(1), Value(((num(y_59967) - (num(h4_59968) / 2.0)) + 0.4)), TX(2726), Value((num(h4_59968) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134087, NM(117), SITE(82258), t134088, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134089 = P15_59964; ({ const Value t134090[] = {({ const Value t134091[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134091, uint32_t(5)); }), TX(70)}; invoke(t134089, NM(116), SITE(82259), t134090, uint32_t(2)); }); });
(void)({ const Value t134092 = P15_59964; ({ const Value t134093[] = {({ const Value t134094[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134094, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134092, NM(117), SITE(82260), t134093, uint32_t(4)); }); });
(void)({ const Value t134095 = P15_59964; ({ const Value t134096[] = {({ const Value t134097[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134097, uint32_t(3)); }), TX(70)}; invoke(t134095, NM(116), SITE(82261), t134096, uint32_t(2)); }); });
(void)({ const Value t134098 = P15_59964; ({ const Value t134099[] = {({ const Value t134100[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134100, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134098, NM(117), SITE(82262), t134099, uint32_t(4)); }); });
(void)({ const Value t134101 = P15_59964; ({ const Value t134102[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134101, NM(117), SITE(82263), t134102, uint32_t(4)); }); });
(void)({ const Value t134103 = P15_59964; ({ const Value t134104[] = {({ const Value t134105[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134105, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134103, NM(116), SITE(82264), t134104, uint32_t(2)); }); });
(void)({ const Value t134106 = P15_59964; ({ const Value t134107[] = {({ const Value t134108[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134108, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134106, NM(117), SITE(82265), t134107, uint32_t(4)); }); });
(void)({ const Value t134109 = P15_59964; ({ const Value t134110[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134109, NM(116), SITE(82266), t134110, uint32_t(3)); }); });
for (Walk t134111(listed({Value(25.4)})); t134111.next();) { Value x_59971 = t134111.now();
{
(void)({ const Value t134112 = P15_59964; ({ const Value t134113[] = {({ const Value t134114[] = {x_59971, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134114, uint32_t(5)); }), TX(70)}; invoke(t134112, NM(116), SITE(82267), t134113, uint32_t(2)); }); });
(void)({ const Value t134115 = P15_59964; ({ const Value t134116[] = {({ const Value t134117[] = {x_59971, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134117, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134115, NM(117), SITE(82268), t134116, uint32_t(4)); }); });
}
}
(void)({ const Value t134118 = P15_59964; ({ const Value t134119[] = {({ const Value t134120[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134120, uint32_t(5)); }), TX(70)}; invoke(t134118, NM(116), SITE(82269), t134119, uint32_t(2)); }); });
for (Walk t134121(listed({Value(35.2), Value(47.6)})); t134121.next();) { Value x_59972 = t134121.now();
{
{ double k_59973 = 0.0;
for (; (k_59973 < 5.0); (k_59973 = (k_59973 + 1.0))) {
(void)({ const Value t134123 = P15_59964; ({ const Value t134124[] = {glue({TX(89), Value((num(x_59972) - 5.6)), TX(1), Value(((-28.6) + (k_59973 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134123, NM(117), SITE(82270), t134124, uint32_t(4)); }); });
} }
{ double k_59974 = 0.0;
for (; (k_59974 < 4.0); (k_59974 = (k_59974 + 1.0))) {
(void)({ const Value t134126 = P15_59964; ({ const Value t134127[] = {glue({TX(89), Value(({ double t134128 = (num(x_59972) - 4.2); (t134128 + (k_59974 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134126, NM(117), SITE(82271), t134127, uint32_t(4)); }); });
} }
}
}
for (Walk t134129(listed({Value(32.0), Value(40.6), Value(49.4)})); t134129.next();) { Value x_59975 = t134129.now();
{
(void)({ const Value t134130 = P15_59964; ({ const Value t134131[] = {({ const Value t134132[] = {x_59975, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134132, uint32_t(3)); }), TX(70)}; invoke(t134130, NM(116), SITE(82272), t134131, uint32_t(2)); }); });
(void)({ const Value t134133 = P15_59964; ({ const Value t134134[] = {({ const Value t134135[] = {x_59975, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134135, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134133, NM(117), SITE(82273), t134134, uint32_t(4)); }); });
(void)({ const Value t134136 = P15_59964; ({ const Value t134137[] = {glue({TX(89), x_59975, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134136, NM(117), SITE(82274), t134137, uint32_t(4)); }); });
}
}
(void)({ const Value t134138 = P15_59964; ({ const Value t134139[] = {({ const Value t134140[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134140, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134138, NM(116), SITE(82275), t134139, uint32_t(2)); }); });
(void)({ const Value t134141 = P15_59964; ({ const Value t134142[] = {({ const Value t134143[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134143, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134141, NM(117), SITE(82276), t134142, uint32_t(4)); }); });
(void)({ const Value t134144 = P15_59964; ({ const Value t134145[] = {({ const Value t134146[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134146, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134144, NM(116), SITE(82277), t134145, uint32_t(2)); }); });
for (Walk t134147(listed({Value(31.4), Value(50.6)})); t134147.next();) { Value x_59976 = t134147.now();
{
(void)({ const Value t134148 = P15_59964; ({ const Value t134149[] = {({ const Value t134150[] = {x_59976, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134150, uint32_t(3)); }), TX(129)}; invoke(t134148, NM(116), SITE(82278), t134149, uint32_t(2)); }); });
}
}
{ double k_59977 = 0.0;
for (; (k_59977 < 5.0); (k_59977 = (k_59977 + 1.0))) {
(void)({ const Value t134152 = P15_59964; ({ const Value t134153[] = {({ const Value t134154[] = {Value((36.4 + (k_59977 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134154, uint32_t(5)); }), TX(129)}; invoke(t134152, NM(116), SITE(82279), t134153, uint32_t(2)); }); });
} }
(void)({ const Value t134155 = P15_59964; ({ const Value t134156[] = {({ const Value t134157[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134157, uint32_t(5)); }), TX(70)}; invoke(t134155, NM(116), SITE(82280), t134156, uint32_t(2)); }); });
Value G22_59966 = TX(10526);
(void)({ const Value t134158 = P15_59964; ({ const Value t134159[] = {G22_59966, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134158, NM(127), SITE(82281), t134159, uint32_t(4)); }); });
(void)({ const Value t134160 = P15_59964; ({ const Value t134161[] = {G22_59966, Value(0.45), TX(70), Value(0.7)}; invoke(t134160, NM(117), SITE(82282), t134161, uint32_t(4)); }); });
(void)({ const Value t134162 = P15_59964; ({ const Value t134163[] = {({ const Value t134164[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134164, uint32_t(5)); }), TX(70)}; invoke(t134162, NM(116), SITE(82283), t134163, uint32_t(2)); }); });
(void)({ const Value t134165 = P15_59964; ({ const Value t134166[] = {({ const Value t134167[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134167, uint32_t(5)); }), TX(70)}; invoke(t134165, NM(116), SITE(82284), t134166, uint32_t(2)); }); });
{ double k_59978 = 0.0;
for (; (k_59978 < 4.0); (k_59978 = (k_59978 + 1.0))) {
(void)({ const Value t134169 = P15_59964; ({ const Value t134170[] = {glue({TX(10527), Value(((-28.6) + (k_59978 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134169, NM(117), SITE(82285), t134170, uint32_t(4)); }); });
} }
(void)({ const Value t134171[] = {P15_59964, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134171, uint32_t(5)); });
return undefined;
}
// draw 35509
Value w9192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60922 = c[0]; Value L5_60923 = c[1]; Value X_60924 = c[2]; 
Value q2_60925 = ({ const Value t139363[] = {Value((num(L5_60923) * 0.5))}; call(X_60924, undefined, t139363, uint32_t(1)); }); Value y_60926 = ({ const Value t139364 = get(get(P15_60922, NM(171), SITE(83992)), NM(417), SITE(83993)); truthy(t139364) ? t139364 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t139365 = P15_60922; ({ const Value t139366[] = {({ const Value t139367[] = {Value(((-num(q2_60925)) * 0.13)), Value((num(L5_60923) * 0.02)), Value((num(q2_60925) * 0.13)), Value((num(L5_60923) * 0.97)), Value(0.0)}; call(G.box6_932, undefined, t139367, uint32_t(5)); }), y_60926}; invoke(t139365, NM(116), SITE(83994), t139366, uint32_t(2)); }); });
(void)({ const Value t139368 = P15_60922; ({ const Value t139369[] = {({ const Value t139370[] = {Value(((-num(q2_60925)) * 0.48)), Value((num(L5_60923) * 0.6)), Value((num(q2_60925) * 0.48)), Value((num(L5_60923) * 0.84)), Value((num(q2_60925) * 0.44))}; call(G.box6_932, undefined, t139370, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t139368, NM(116), SITE(83995), t139369, uint32_t(2)); }); });
(void)({ const Value t139371 = P15_60922; ({ const Value t139372[] = {({ const Value t139373[] = {Value(((-num(q2_60925)) * 0.07)), Value((num(L5_60923) * 0.2)), Value((num(q2_60925) * 0.07)), Value((num(L5_60923) * 0.235)), Value(1.0)}; call(G.box6_932, undefined, t139373, uint32_t(5)); }), TX(70)}; invoke(t139371, NM(116), SITE(83996), t139372, uint32_t(2)); }); });
(void)({ const Value t139374 = P15_60922; ({ const Value t139375[] = {glue({TX(89), ({ const Value t139376[] = {Value(((-num(q2_60925)) * 0.9))}; call(G.N3_922, undefined, t139376, uint32_t(1)); }), TX(1), ({ const Value t139377[] = {Value((num(L5_60923) * 0.34))}; call(G.N3_922, undefined, t139377, uint32_t(1)); }), TX(69), ({ const Value t139378[] = {Value((num(q2_60925) * 0.9))}; call(G.N3_922, undefined, t139378, uint32_t(1)); }), TX(1), ({ const Value t139379[] = {Value((num(L5_60923) * 0.34))}; call(G.N3_922, undefined, t139379, uint32_t(1)); })}), Value(0.4), TX(70), Value(0.5)}; invoke(t139374, NM(117), SITE(83997), t139375, uint32_t(4)); }); });
return undefined;
}
// draw 35555
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60963 = c[0]; Value L5_60964 = c[1]; Value X_60965 = c[2]; 
double y_60966 = (num(L5_60964) - 4.0); double q2_60967 = (num(({ const Value t139474[] = {Value((y_60966 - 6.0))}; call(X_60965, undefined, t139474, uint32_t(1)); })) * 0.74);
(void)({ const Value t139475 = P15_60963; ({ const Value t139476[] = {glue({TX(89), ({ const Value t139477[] = {Value((-q2_60967))}; call(G.N3_922, undefined, t139477, uint32_t(1)); }), TX(1), ({ const Value t139478[] = {Value((y_60966 - 8.0))}; call(G.N3_922, undefined, t139478, uint32_t(1)); }), TX(90), ({ const Value t139479[] = {Value(((-q2_60967) * 0.5))}; call(G.N3_922, undefined, t139479, uint32_t(1)); }), TX(1), ({ const Value t139480[] = {Value((y_60966 + 0.6))}; call(G.N3_922, undefined, t139480, uint32_t(1)); }), TX(160), ({ const Value t139481[] = {Value((y_60966 + 1.0))}; call(G.N3_922, undefined, t139481, uint32_t(1)); }), TX(90), ({ const Value t139482[] = {Value((q2_60967 * 0.5))}; call(G.N3_922, undefined, t139482, uint32_t(1)); }), TX(1), ({ const Value t139483[] = {Value((y_60966 + 0.6))}; call(G.N3_922, undefined, t139483, uint32_t(1)); }), TX(67), ({ const Value t139484[] = {Value(q2_60967)}; call(G.N3_922, undefined, t139484, uint32_t(1)); }), TX(1), ({ const Value t139485[] = {Value((y_60966 - 8.0))}; call(G.N3_922, undefined, t139485, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139475, NM(117), SITE(84014), t139476, uint32_t(4)); }); });
(void)({ const Value t139486[] = {P15_60963, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139486, uint32_t(3)); });
return undefined;
}
// door 36203
Value w9281(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61331 = c[0]; 
Value L5_61332 = TX(11396);
(void)({ const Value t140445 = D11_61331; ({ const Value t140446[] = {L5_61332, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140445, NM(116), SITE(84492), t140446, uint32_t(2)); }); });
(void)({ const Value t140447 = D11_61331; ({ const Value t140448[] = {L5_61332, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140447, NM(127), SITE(84493), t140448, uint32_t(2)); }); });
(void)({ const Value t140449 = D11_61331; ({ const Value t140450[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140449, NM(117), SITE(84494), t140450, uint32_t(4)); }); });
(void)({ const Value t140451 = D11_61331; ({ const Value t140452[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140451, NM(117), SITE(84495), t140452, uint32_t(4)); }); });
Value I2_61333 = TX(11399);
(void)({ const Value t140453 = D11_61331; ({ const Value t140454[] = {I2_61333, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140453, NM(116), SITE(84496), t140454, uint32_t(2)); }); });
(void)({ const Value t140455 = D11_61331; ({ const Value t140456[] = {I2_61333, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140455, NM(127), SITE(84497), t140456, uint32_t(2)); }); });
(void)({ const Value t140457 = D11_61331; ({ const Value t140458[] = {I2_61333, Value(0.4), TX(70), Value(0.7)}; invoke(t140457, NM(48), SITE(84498), t140458, uint32_t(4)); }); });
(void)({ const Value t140459[] = {D11_61331, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140459, uint32_t(4)); });
(void)({ const Value t140460 = D11_61331; ({ const Value t140461[] = {({ const Value t140462 = D11_61331; ({ const Value t140463[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140462, NM(15), SITE(84499), t140463, uint32_t(3)); }); }), TX(70)}; invoke(t140460, NM(116), SITE(84500), t140461, uint32_t(2)); }); });
(void)({ const Value t140464 = D11_61331; ({ const Value t140465[] = {({ const Value t140466 = D11_61331; ({ const Value t140467[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140466, NM(15), SITE(84501), t140467, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140464, NM(48), SITE(84502), t140465, uint32_t(4)); }); });
(void)({ const Value t140468 = D11_61331; ({ const Value t140469[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140468, NM(116), SITE(84503), t140469, uint32_t(4)); }); });
(void)({ const Value t140470 = D11_61331; ({ const Value t140471[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140470, NM(117), SITE(84504), t140471, uint32_t(5)); }); });
(void)({ const Value t140472[] = {D11_61331, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140472, uint32_t(5)); });
return undefined;
}
// door 36464
Value w9296(const Call& c) { (void)c;     Value D11_61374 = c[0]; 
Value T6_61375 = TX(11451);
(void)({ const Value t140750 = D11_61374; ({ const Value t140751[] = {T6_61375, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t140750, NM(116), SITE(84633), t140751, uint32_t(2)); }); });
(void)({ const Value t140752 = D11_61374; ({ const Value t140753[] = {T6_61375, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140752, NM(127), SITE(84634), t140753, uint32_t(2)); }); });
(void)({ const Value t140754 = D11_61374; ({ const Value t140755[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t140754, NM(117), SITE(84635), t140755, uint32_t(4)); }); });
(void)({ const Value t140756 = D11_61374; ({ const Value t140757[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t140756, NM(117), SITE(84636), t140757, uint32_t(4)); }); });
(void)({ const Value t140758 = D11_61374; ({ const Value t140759[] = {({ const Value t140760 = D11_61374; ({ const Value t140761[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t140760, NM(476), SITE(84637), t140761, uint32_t(5)); }); }), TX(70)}; invoke(t140758, NM(116), SITE(84638), t140759, uint32_t(2)); }); });
(void)({ const Value t140762 = D11_61374; ({ const Value t140763[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140762, NM(127), SITE(84639), t140763, uint32_t(3)); }); });
(void)({ const Value t140764 = D11_61374; ({ const Value t140765[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t140764, NM(116), SITE(84640), t140765, uint32_t(4)); }); });
(void)({ const Value t140766 = D11_61374; ({ const Value t140767[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t140766, NM(117), SITE(84641), t140767, uint32_t(5)); }); });
return undefined;
}
// wall 37288
Value w9346(const Call& c) { (void)c;     Value D11_61536 = c[0]; Value q2_61537 = c[1]; Value P15_61538 = c[2]; Value far8_61539 = c[3]; 
Value m3_61540 = (truthy(far8_61539) ? ({ const Value t141792 = get(q2_61537, NM(2890), SITE(85128)); !t141792.none() ? t141792 : get(q2_61537, NM(397), SITE(85129)); }) : get(q2_61537, NM(397), SITE(85130))); Value sail2_61541 = (truthy(far8_61539) ? ({ const Value t141793 = get(q2_61537, NM(2891), SITE(85131)); !t141793.none() ? t141793 : get(q2_61537, NM(2892), SITE(85132)); }) : get(q2_61537, NM(2892), SITE(85133))); Value post2_61542 = (truthy(far8_61539) ? ({ const Value t141794 = get(q2_61537, NM(2893), SITE(85134)); !t141794.none() ? t141794 : get(q2_61537, NM(1097), SITE(85135)); }) : get(q2_61537, NM(1097), SITE(85136)));
if (truthy(get(q2_61537, NM(294), SITE(85137)))) {
return ({ const Value t141795 = q2_61537; ({ const Value t141796[] = {D11_61536, P15_61538, far8_61539}; invoke(t141795, NM(1073), SITE(85138), t141796, uint32_t(3)); }); });
}
(void)({ Value t141798; t141798 = ({ const Value t141799 = q2_61537; const Value t141800 = get(t141799, NM(1291), SITE(85139)); if (t141800.none()) goto L141797; ({ const Value t141801[] = {D11_61536, P15_61538, far8_61539}; call(t141800, t141799, t141801, uint32_t(3)); }); }); L141797: t141798; });
if (truthy(m3_61540)) {
(void)({ const Value t141802 = D11_61536; ({ const Value t141803[] = {m3_61540}; invoke(t141802, NM(397), SITE(85140), t141803, uint32_t(1)); }); });
}
(void)({ const Value t141804 = D11_61536; ({ const Value t141805[] = {get(q2_61537, NM(178), SITE(85141))}; invoke(t141804, NM(640), SITE(85142), t141805, uint32_t(1)); }); });
Value c2_61543 = get(P15_61538, NM(186), SITE(85143));
(void)({ const Value t141806 = c2_61543; invoke(t141806, NM(35), SITE(85144), nullptr, uint32_t(0)); });
(void)({ const Value t141807 = c2_61543; ({ const Value t141808[] = {({ const Value t141809[] = {get(D11_61536, NM(192), SITE(85145))}; construct(global(NM(274), SITE(85146)), t141809, uint32_t(1)); })}; invoke(t141807, NM(121), SITE(85147), t141808, uint32_t(1)); }); });
if (truthy(get(q2_61537, NM(374), SITE(85148)))) {
(void)({ const Value t141810 = D11_61536; ({ Arr* t141811 = array(1); spread(t141811, get(q2_61537, NM(374), SITE(85149))); const Value t141811r = invoke(t141810, NM(374), SITE(85150), t141811->a, uint32_t(t141811->n)); keep(t141811); t141811r; }); });
}
(void)({ Value t141813; t141813 = ({ const Value t141814 = q2_61537; const Value t141815 = get(t141814, NM(1073), SITE(85151)); if (t141815.none()) goto L141812; ({ const Value t141816[] = {D11_61536, P15_61538, far8_61539}; call(t141815, t141814, t141816, uint32_t(3)); }); }); L141812: t141813; });
(void)({ const Value t141817 = P15_61538; ({ const Value t141818[] = {get(D11_61536, NM(192), SITE(85152)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141817, NM(127), SITE(85153), t141818, uint32_t(4)); }); });
(void)({ const Value t141819 = c2_61543; invoke(t141819, NM(40), SITE(85154), nullptr, uint32_t(0)); });
(void)({ const Value t141820 = D11_61536; ({ const Value t141821[] = {get(q2_61537, NM(2894), SITE(85155))}; invoke(t141820, NM(2894), SITE(85156), t141821, uint32_t(1)); }); });
(void)({ const Value t141822 = D11_61536; ({ const Value t141823[] = {get(q2_61537, NM(359), SITE(85157))}; invoke(t141822, NM(359), SITE(85158), t141823, uint32_t(1)); }); });
if (truthy(get(D11_61536, NM(294), SITE(85159)))) {
return ({ Value t141825; t141825 = ({ const Value t141826 = q2_61537; const Value t141827 = get(t141826, NM(1441), SITE(85160)); if (t141827.none()) goto L141824; ({ const Value t141828[] = {D11_61536, P15_61538, far8_61539}; call(t141827, t141826, t141828, uint32_t(3)); }); }); L141824: t141825; });
}
if (truthy(post2_61542)) {
(void)({ const Value t141829 = D11_61536; ({ Arr* t141830 = array(1); spread(t141830, post2_61542); const Value t141830r = invoke(t141829, NM(1097), SITE(85161), t141830->a, uint32_t(t141830->n)); keep(t141830); t141830r; }); });
}
if (truthy(sail2_61541)) {
(void)({ const Value t141831 = D11_61536; ({ Arr* t141832 = array(1); spread(t141832, sail2_61541); const Value t141832r = invoke(t141831, NM(2892), SITE(85162), t141832->a, uint32_t(t141832->n)); keep(t141832); t141832r; }); });
}
(void)({ const Value t141833 = D11_61536; invoke(t141833, NM(2888), SITE(85163), nullptr, uint32_t(0)); });
(void)({ Value t141835; t141835 = ({ const Value t141836 = q2_61537; const Value t141837 = get(t141836, NM(1441), SITE(85164)); if (t141837.none()) goto L141834; ({ const Value t141838[] = {D11_61536, P15_61538, far8_61539}; call(t141837, t141836, t141838, uint32_t(3)); }); }); L141834: t141835; });
return undefined;
}
// KB 38672
Value w9477(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_62017 = c[0]; 
return ({ double t142666 = G.KERB_1088; add(Value(t142666), ({ const Value t142664 = self; ({ const Value t142665[] = {X_62017}; invoke(t142664, NM(1500), SITE(85736), t142665, uint32_t(1)); }); })); });
}
// vent5 38988
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value l_62233 = c[0]; 
Value was_62234 = G.list3_1111;
(void)(G.list3_1111 = l_62233);
(void)(G.last_1112 = null);
return was_62234;
}
// sunSide 39595
Value w9545(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62326 = c[0]; 
return ({ const Value t143067[] = {Value(std::sin(({ Value t143070 = get(get(get(K2_62326, NM(602), SITE(86058)), NM(575), SITE(86059)), NM(608), SITE(86060)); (num(t143070) - (num(({ const Value t143068 = get(K2_62326, NM(500), SITE(86061)); ({ const Value t143069[] = {get(K2_62326, NM(103), SITE(86062))}; invoke(t143068, NM(694), SITE(86063), t143069, uint32_t(1)); }); })) - (M_PI / 2.0))); })))}; call(G.sunLean_1152, undefined, t143067, uint32_t(1)); });
}
// function 40099
Value w9563(const Call& c) { (void)c;   const Value b_62414 = c.fn->held_()[0];  Value q2_62424 = c[0]; 
return ({ Value t143208 = get(b_62414, NM(103), SITE(86188)); add(t143208, Value((num(q2_62424) * num(get(b_62414, NM(295), SITE(86189)))))); });
}
// view 40203
Value w9575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62491 = c[0]; Value z_62492 = c[1]; 
if (((({ Value t143355 = get(self, NM(60), SITE(86324)); equal(t143355, ({ 0.0; undefined; })); }) || less(X_62491, get(self, NM(60), SITE(86325)), 0)) || less(X_62491, get(self, NM(129), SITE(86326)), 1))) {
(void)({ const Value t143356 = self; ({ const Value t143357[] = {X_62491, X_62491}; invoke(t143356, NM(100), SITE(86327), t143357, uint32_t(2)); }); });
}
for (Walk t143358(get(self, NM(117), SITE(86328))); t143358.next();) { Value b_62493 = t143358.now();
if ((less(z_62492, get(b_62493, NM(450), SITE(86329)), 0) && ({ double t143360 = std::fabs((num(X_62491) - num(get(b_62493, NM(103), SITE(86330))))); (t143360 < ({ double t143359 = (num(get(b_62493, NM(295), SITE(86331))) * 0.92); (t143359 + (num(z_62492) * 0.42)); })); }))) {
return Value((less(get(b_62493, NM(450), SITE(86332)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// h4 40822
Value f9625(double q3_62834, Value world_62772, Box* i_62815, Value n3_62761) { Globals& G = *now_; 
return ({ const Value t144266[] = {get(world_62772, NM(492), SITE(86941)), Value((1400.0 + q3_62834)), i_62815->v, n3_62761}; call(G.hash_268, undefined, t144266, uint32_t(4)); });
}
// stationhall 41801
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63286 = c[0]; Value i_63287 = c[1]; Value T6_63288 = c[2]; 
Value P15_63289 = f477(K2_63286, T6_63288, made(SHAPE(1529), {Value(1.0)})); double W9_63290 = 92.0; double H7_63291 = 24.0; Value gl_63292 = ({ const Value t145316 = K2_63286; ({ const Value t145317[] = {({ const Value t145318 = K2_63286; ({ const Value t145319[] = {({ const Value t145320 = K2_63286; ({ const Value t145321[] = {({ const Value t145322 = get(K2_63286, NM(207), SITE(87560)); ({ const Value t145323[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t145322, NM(193), SITE(87561), t145323, uint32_t(1)); }); }), get(get(K2_63286, NM(207), SITE(87562)), NM(579), SITE(87563)), Value(0.3)}; invoke(t145320, NM(556), SITE(87564), t145321, uint32_t(3)); }); }), G.WARM4_1157, Value((0.35 * num(({ const Value t145324 = get(K2_63286, NM(207), SITE(87565)); ({ const Value t145325[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145324, NM(220), SITE(87566), t145325, uint32_t(4)); }); }))))}; invoke(t145318, NM(556), SITE(87567), t145319, uint32_t(3)); }); }), Value(0.96)}; invoke(t145316, NM(555), SITE(87568), t145317, uint32_t(2)); }); }); Value q2_63293 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t145326 = P15_63289; ({ const Value t145327[] = {Value((-W9_63290)), Value((-2.0)), Value((2.0 * W9_63290)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t145326, NM(476), SITE(87569), t145327, uint32_t(5)); }); });
{ double e_63295 = 0.0;
for (; (e_63295 < 12.0); (e_63295 = (e_63295 + 1.0))) {
(void)({ const Value t145329 = P15_63289; ({ const Value t145330[] = {listed({listed({Value((((-W9_63290) + 4.0) + (e_63295 * 15.4))), Value(0.0)}), listed({Value((((-W9_63290) + 4.0) + (e_63295 * 15.4))), Value(2.7)}), listed({Value((((-W9_63290) + 4.7) + (e_63295 * 15.4))), Value(4.0)}), listed({Value((((-W9_63290) + 6.4) + (e_63295 * 15.4))), Value(5.0)}), listed({Value((((-W9_63290) + 8.5) + (e_63295 * 15.4))), Value(5.3)}), listed({Value((((-W9_63290) + 10.6) + (e_63295 * 15.4))), Value(5.0)}), listed({Value((((-W9_63290) + 12.3) + (e_63295 * 15.4))), Value(4.0)}), listed({Value((((-W9_63290) + 13.0) + (e_63295 * 15.4))), Value(2.7)}), listed({Value((((-W9_63290) + 13.0) + (e_63295 * 15.4))), Value(0.0)})}), ({ const Value t145331 = K2_63286; ({ const Value t145332[] = {({ const Value t145333 = K2_63286; ({ const Value t145334[] = {({ const Value t145335 = get(K2_63286, NM(207), SITE(87570)); ({ const Value t145336[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t145335, NM(193), SITE(87571), t145336, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t145337 = get(K2_63286, NM(207), SITE(87572)); ({ const Value t145338[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t145337, NM(220), SITE(87573), t145338, uint32_t(4)); }); }))))}; invoke(t145333, NM(556), SITE(87574), t145334, uint32_t(3)); }); })}; invoke(t145331, NM(555), SITE(87575), t145332, uint32_t(1)); }); })}; invoke(t145329, NM(562), SITE(87576), t145330, uint32_t(2)); }); });
} }
for (Walk t145339(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t145339.next();) { const Value t145340 = listOf(t145339.now()); Value v_63296 = element(t145340, 0.0); Value k_63297 = element(t145340, 1.0);
{
Value x_63298 = ({ const Value t145341[] = {K2_63286, v_63296, Value(9.0), add(k_63297, Value((num(get(i_63287, NM(492), SITE(87577))) * 0.01))), Value((less(k_63297, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t145341, uint32_t(5)); });
{ double e_63299 = 0.0;
for (; (e_63299 < 7.0); (e_63299 = (e_63299 + 1.0))) {
{
Value a2_63300 = add(x_63298, Value(((e_63299 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63300)) > 330.0)) {
continue;
}
bool red_63301 = less(k_63297, Value(0.5), 0);
(void)({ const Value t145343 = P15_63289; ({ const Value t145344[] = {a2_63300, Value(5.6), Value(24.4), Value(3.9), (red_63301 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t145343, NM(476), SITE(87578), t145344, uint32_t(5)); }); });
(void)({ const Value t145345 = P15_63289; ({ const Value t145346[] = {a2_63300, Value(6.2), Value(24.4), Value(0.5), (red_63301 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t145345, NM(476), SITE(87579), t145346, uint32_t(6)); }); });
(void)({ const Value t145347 = P15_63289; ({ const Value t145348[] = {add(a2_63300, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(513), {Value(1.0)})}; invoke(t145347, NM(569), SITE(87580), t145348, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t145349 = P15_63289; ({ const Value t145350[] = {listed({listed({Value((-W9_63290)), Value(9.8)}), listed({Value((-W9_63290)), Value(15.0)}), listed({Value(((-W9_63290) + 3.0)), Value(20.0)}), listed({Value(((-W9_63290) + 8.0)), Value(H7_63291)}), listed({Value((W9_63290 - 8.0)), Value(H7_63291)}), listed({Value((W9_63290 - 3.0)), Value(20.0)}), listed({Value(W9_63290), Value(15.0)}), listed({Value(W9_63290), Value(9.8)})}), gl_63292}; invoke(t145349, NM(562), SITE(87581), t145350, uint32_t(2)); }); });
(void)({ const Value t145351 = P15_63289; ({ const Value t145352[] = {listed({listed({Value(((-W9_63290) + 6.0)), Value(H7_63291)}), listed({Value(((-W9_63290) + 9.0)), Value((H7_63291 + 3.0))}), listed({Value((W9_63290 - 9.0)), Value((H7_63291 + 3.0))}), listed({Value((W9_63290 - 6.0)), Value(H7_63291)})}), ({ const Value t145353 = P15_63289; ({ const Value t145354[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t145353, NM(565), SITE(87582), t145354, uint32_t(1)); }); })}; invoke(t145351, NM(562), SITE(87583), t145352, uint32_t(2)); }); });
Value l_63294 = Value(array());
{ double e_63302 = 0.0;
for (; (e_63302 <= 20.0); (e_63302 = (e_63302 + 1.0))) {
{
double a2_63303 = ((-W9_63290) + ((e_63302 * W9_63290) / 10.0));
(void)({ const Value t145356 = l_63294; ({ const Value t145357[] = {listed({listed({Value(a2_63303), Value(9.8)}), listed({Value(a2_63303), Value(15.4)}), listed({({ const Value t145358[] = {Value(a2_63303), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t145358, uint32_t(3)); }), Value(H7_63291)})})}; invoke(t145356, NM(2), SITE(87584), t145357, uint32_t(1)); }); });
}
} }
(void)({ const Value t145359 = l_63294; ({ const Value t145360[] = {listed({listed({Value((-W9_63290)), Value(13.0)}), listed({Value(W9_63290), Value(13.0)})}), listed({listed({Value(((-W9_63290) + 1.6)), Value(17.6)}), listed({Value((W9_63290 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_63290) + 5.0)), Value(21.4)}), listed({Value((W9_63290 - 5.0)), Value(21.4)})})}; invoke(t145359, NM(2), SITE(87585), t145360, uint32_t(3)); }); });
(void)({ const Value t145361 = P15_63289; ({ const Value t145362[] = {l_63294, q2_63293, Value(Jmax(1.0, (0.34 * num(get(T6_63288, NM(302), SITE(87586))))))}; invoke(t145361, NM(210), SITE(87587), t145362, uint32_t(3)); }); });
(void)({ const Value t145363 = P15_63289; ({ const Value t145364[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t145365 = K2_63286; ({ const Value t145366[] = {({ const Value t145367 = K2_63286; ({ const Value t145368[] = {({ const Value t145369 = K2_63286; ({ const Value t145370[] = {get(i_63287, NM(493), SITE(87588)), ({ const Value t145371 = get(K2_63286, NM(207), SITE(87589)); ({ const Value t145372[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145371, NM(193), SITE(87590), t145372, uint32_t(1)); }); })}; invoke(t145369, NM(372), SITE(87591), t145370, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t145373 = get(K2_63286, NM(207), SITE(87592)); ({ const Value t145374[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145373, NM(220), SITE(87593), t145374, uint32_t(4)); }); }))))}; invoke(t145367, NM(556), SITE(87594), t145368, uint32_t(3)); }); })}; invoke(t145365, NM(555), SITE(87595), t145366, uint32_t(1)); }); })}; invoke(t145363, NM(349), SITE(87596), t145364, uint32_t(4)); }); });
(void)({ const Value t145375 = P15_63289; ({ const Value t145376[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t145377 = (num(get(get(K2_63286, NM(268), SITE(87597)), NM(174), SITE(87598))) / 12.0); (t145377 * G.TAU8_1155); })) * 1.4)), Value((28.6 + (std::cos(({ double t145378 = (num(get(get(K2_63286, NM(268), SITE(87599)), NM(174), SITE(87600))) / 12.0); (t145378 * G.TAU8_1155); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t145379 = get(get(K2_63286, NM(268), SITE(87601)), NM(174), SITE(87602)); (num(t145379) * G.TAU8_1155); })) * 2.1)), Value((28.6 + (std::cos(({ Value t145380 = get(get(K2_63286, NM(268), SITE(87603)), NM(174), SITE(87604)); (num(t145380) * G.TAU8_1155); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t145375, NM(210), SITE(87605), t145376, uint32_t(3)); }); });
(void)({ const Value t145381 = P15_63289; ({ const Value t145382[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_1157, Value(0.22)}; invoke(t145381, NM(572), SITE(87606), t145382, uint32_t(5)); }); });
return undefined;
}
// asia 42127
Value w9739(const Call& c) { Globals& G = *now_; (void)c;     Value i_63423 = c[0]; 
return (equal(get(i_63423, NM(256), SITE(87863)), TX(555)) ? TX(2) : ({ const Value t145739 = ({ const Value t145738[] = {i_63423, listed({listed({TX(2302), G.TUBE_1295}), listed({TX(1105), G.WOODS_1296})})}; call(G.second3_1301, undefined, t145738, uint32_t(2)); }); truthy(t145739) ? t145739 : TX(2); }));
}
// function 42386
Value w9800(const Call& c) { (void)c;     Value y_63634 = c[0]; 
return listed({listed({Value((-9.0)), y_63634}), listed({Value((-3.2)), y_63634})});
}
// high4 43401
double f9900(double u_64189, Value i_64181) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_64189)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t147776[] = {get(i_64181, NM(492), SITE(89182)), Value(4.0), Value((u_64189 * 5.0))}; call(G.noise_269, undefined, t147776, uint32_t(3)); }))) * (1.0 - (u_64189 * u_64189))));
}
// boxship 44860
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64769 = c[0]; Value i_64770 = c[1]; Value T6_64771 = c[2]; 
Value A3_64772 = ({ const Value t149666[] = {K2_64769, i_64770, T6_64771, Value(4.2), Value(2400.0)}; call(G.afloat_1375, undefined, t149666, uint32_t(5)); });
if ((!truthy(A3_64772) || ({ double t149668 = std::fabs((({ Value t149667 = get(A3_64772, NM(477), SITE(90571)); (num(t149667) - num(get(get(K2_64769, NM(476), SITE(90572)), NM(7), SITE(90573)))); }) - 200.0)); (t149668 > (1100.0 + (240.0 * num(get(A3_64772, NM(302), SITE(90574)))))); }))) {
return undefined;
}
Value P15_64773 = ({ Value t149669 = get(A3_64772, NM(790), SITE(90575)); f477(K2_64769, t149669, made(SHAPE(272), {get(A3_64772, NM(370), SITE(90576))})); }); double len3_64774 = 366.0; Value col_64775 = ({ Value t149672 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149672, double(i32((num(({ const Value t149670 = T6_64771; ({ const Value t149671[] = {Value(4.0)}; invoke(t149670, NM(61), SITE(90577), t149671, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64776 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149673[] = {P15_64773, Value(len3_64774), Value(17.0), col_64775, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull4_1373, undefined, t149673, uint32_t(5)); });
(void)({ const Value t149674[] = {K2_64769, P15_64773, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1374, undefined, t149674, uint32_t(5)); });
{ double e_64777 = 0.0;
for (; (e_64777 < 21.0); (e_64777 = (e_64777 + 1.0))) {
{
double a2_64778 = ((-168.0) + (e_64777 * 15.4));
if (((e_64777 == 4.0) || (e_64777 == 14.0))) {
{
(void)({ const Value t149676 = P15_64773; ({ const Value t149677[] = {Value(a2_64778), Value(17.0), Value(13.0), Value(((e_64777 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149676, NM(476), SITE(90578), t149677, uint32_t(5)); }); });
if ((e_64777 == 14.0)) {
{
(void)({ const Value t149678 = P15_64773; ({ const Value t149679[] = {Value((a2_64778 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149678, NM(476), SITE(90579), t149679, uint32_t(5)); }); });
(void)({ const Value t149680 = P15_64773; ({ const Value t149681[] = {Value((a2_64778 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64770, NM(492), SITE(90580))}; invoke(t149680, NM(569), SITE(90581), t149681, uint32_t(9)); }); });
(void)({ const Value t149682 = P15_64773; ({ const Value t149683[] = {Value((a2_64778 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64770, NM(492), SITE(90582)), Value(1.0))}; invoke(t149682, NM(569), SITE(90583), t149683, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64779 = (5.0 + double(i32((num(({ const Value t149684 = T6_64771; ({ const Value t149685[] = {Value(5.0), Value(e_64777)}; invoke(t149684, NM(61), SITE(90584), t149685, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64780 = 0.0;
for (; (q2_64780 < hh_64779); (q2_64780 = (q2_64780 + 1.0))) {
(void)({ const Value t149687 = P15_64773; ({ const Value t149688[] = {Value(a2_64778), Value((17.4 + (q2_64780 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64776, double(i32((num(({ const Value t149689 = T6_64771; ({ const Value t149690[] = {Value(6.0), Value(({ double t149691 = (e_64777 * 11.0); (t149691 + q2_64780); }))}; invoke(t149689, NM(61), SITE(90585), t149690, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64772, NM(302), SITE(90586)), Value(1.6), 1))}; invoke(t149687, NM(476), SITE(90587), t149688, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149692 = P15_64773; ({ const Value t149693[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1156, Value(0.9)}; invoke(t149692, NM(133), SITE(90588), t149693, uint32_t(5)); }); });
(void)({ const Value t149694 = P15_64773; ({ const Value t149695[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1156, Value(0.9)}; invoke(t149694, NM(133), SITE(90589), t149695, uint32_t(5)); }); });
(void)({ const Value t149696[] = {K2_64769, P15_64773, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1168, undefined, t149696, uint32_t(5)); });
for (Walk t149697(listed({Value(212.0), Value((-205.0))})); t149697.next();) { Value d_64781 = t149697.now();
{
(void)({ const Value t149698 = P15_64773; ({ const Value t149699[] = {listed({listed({Value((num(d_64781) - 14.0)), Value(0.0)}), listed({Value((num(d_64781) - 14.0)), Value(3.0)}), listed({add(d_64781, Value(9.0)), Value(3.0)}), listed({add(d_64781, Value(14.0)), Value(4.4)}), listed({add(d_64781, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149698, NM(562), SITE(90590), t149699, uint32_t(2)); }); });
(void)({ const Value t149700 = P15_64773; ({ const Value t149701[] = {Value((num(d_64781) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149700, NM(476), SITE(90591), t149701, uint32_t(5)); }); });
(void)({ const Value t149702 = P15_64773; ({ const Value t149703[] = {add(d_64781, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149702, NM(476), SITE(90592), t149703, uint32_t(5)); }); });
(void)({ const Value t149704 = P15_64773; ({ const Value t149705[] = {listed({listed({listed({Value((num(d_64781) - 2.0)), Value(3.0)}), listed({Value((num(d_64781) - 2.0)), Value(12.0)})})}), get(P15_64773, NM(190), SITE(90593)), Value(0.8)}; invoke(t149704, NM(210), SITE(90594), t149705, uint32_t(3)); }); });
}
}
(void)({ const Value t149706 = P15_64773; ({ const Value t149707[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64773, NM(190), SITE(90595)), Value(0.7)}; invoke(t149706, NM(210), SITE(90596), t149707, uint32_t(3)); }); });
return undefined;
}
// function 46751
Value w10121(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65798 = c.fn->held_()[0];  Value K2_65799 = c[0]; Value i_65800 = c[1]; Value T6_65801 = c[2]; 
if (truthy(({ const Value t152485[] = {K2_65799, i_65800, Value(200.0)}; call(G.wet2_1429, undefined, t152485, uint32_t(3)); }))) {
(void)({ const Value t152486 = G.sights3_1378; const Value t152487 = element(t152486, k_65798); ({ const Value t152488[] = {K2_65799, i_65800, T6_65801}; call(t152487, t152486, t152488, uint32_t(3)); }); });
}
return undefined;
}
// blossom 46792
Value w10127(const Call& c) { (void)c;     Value e_65828 = c[0]; 
return Value(less(get(e_65828, NM(1475), SITE(92312)), Value(0.3), 1));
}
// function 46952
Value w10140(const Call& c) { (void)c;     Value e_65841 = c[0]; 
return Value((less(get(e_65841, NM(614), SITE(92324)), Value(255.0), 1) && less(get(e_65841, NM(614), SITE(92325)), Value(290.0), 0)));
}
// farmshop 47629
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66097 = c[0]; Value q2_66098 = c[1]; Value T6_66099 = c[2]; 
Value P15_66100 = f477(K2_66097, T6_66099, undefined);
(void)({ const Value t153142 = P15_66100; ({ const Value t153143[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.5)}; invoke(t153142, NM(568), SITE(92686), t153143, uint32_t(8)); }); });
(void)({ const Value t153144 = P15_66100; ({ const Value t153145[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t153144, NM(476), SITE(92687), t153145, uint32_t(5)); }); });
(void)({ const Value t153146 = P15_66100; ({ const Value t153147[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_66098, NM(495), SITE(92688))}; invoke(t153146, NM(569), SITE(92689), t153147, uint32_t(9)); }); });
(void)({ const Value t153148 = P15_66100; ({ const Value t153149[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_66098, NM(495), SITE(92690)), Value(1.0))}; invoke(t153148, NM(569), SITE(92691), t153149, uint32_t(9)); }); });
(void)({ const Value t153150 = P15_66100; ({ const Value t153151[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t153150, NM(476), SITE(92692), t153151, uint32_t(5)); }); });
(void)({ const Value t153152 = P15_66100; ({ const Value t153153[] = {TX(11769), Value(0.0), Value(3.17), Value(0.56)}; invoke(t153152, NM(39), SITE(92693), t153153, uint32_t(4)); }); });
bool fall3_66101 = (less(({ const Value t153154[] = {K2_66097}; call(G.doyOf_1165, undefined, t153154, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t153155[] = {K2_66097}; call(G.doyOf_1165, undefined, t153155, uint32_t(1)); }), Value(325.0), 0));
{ double e_66102 = 0.0;
for (; (e_66102 < 5.0); (e_66102 = (e_66102 + 1.0))) {
if (fall3_66101) {
(void)({ const Value t153157 = P15_66100; ({ const Value t153158[] = {Value((3.7 + (e_66102 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t153159 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t153159, double(i32(e_66102) & i32(1.0))); })}; invoke(t153157, NM(564), SITE(92694), t153158, uint32_t(5)); }); });
} else {
if ((e_66102 < 3.0)) {
{
(void)({ const Value t153160 = P15_66100; ({ const Value t153161[] = {Value((3.4 + (e_66102 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t153160, NM(476), SITE(92695), t153161, uint32_t(5)); }); });
(void)({ const Value t153162[] = {({ Obj* t153163 = object(2); copyInto(t153163, P15_66100); t153163->put(NM(349), Value(function(w10190, "disc", 5, {P15_66100}, 2))); Value{t153163}; }), Value((3.52 + (e_66102 * 1.15))), Value(0.78), Value(6.0), ({ Value t153164 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t153164, e_66102); }), Value(0.11)}; call(G.heap_1452, undefined, t153162, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t153165 = P15_66100; ({ const Value t153166[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t153165, NM(562), SITE(92696), t153166, uint32_t(2)); }); });
(void)({ const Value t153167 = P15_66100; ({ const Value t153168[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_66100, NM(190), SITE(92697)), Value(0.9)}; invoke(t153167, NM(210), SITE(92698), t153168, uint32_t(3)); }); });
if (truthy(({ const Value t153169[] = {K2_66097}; call(G.out_1443, undefined, t153169, uint32_t(1)); }))) {
{
(void)({ const Value t153170[] = {K2_66097, q2_66098, Value(2.2), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one5_1445, undefined, t153170, uint32_t(4)); });
if (less(({ const Value t153171 = T6_66099; ({ const Value t153172[] = {Value(3.0)}; invoke(t153171, NM(61), SITE(92699), t153172, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153173[] = {K2_66097, q2_66098, Value((-4.8)), made(SHAPE(272), {Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t153173, uint32_t(5)); });
}
}
}
return undefined;
}
// canoe 50083
Value w10338(const Call& c) { (void)c;     Value c2_66665 = c[0]; Value a2_66666 = c[1]; Value b_66667 = c[2]; Value y_66668 = c[3]; 
(void)({ const Value t154398 = c2_66665; ({ const Value t154399[] = {Value((num(a2_66666) - 0.7)), add(y_66668, Value(0.42))}; invoke(t154398, NM(326), SITE(93389), t154399, uint32_t(2)); }); });
(void)({ const Value t154400 = c2_66665; ({ const Value t154401[] = {Value((num(add(a2_66666, b_66667)) / 2.0)), Value((num(y_66668) - 0.12)), add(b_66667, Value(0.8)), add(y_66668, Value(0.42))}; invoke(t154400, NM(327), SITE(93390), t154401, uint32_t(4)); }); });
(void)({ const Value t154402 = c2_66665; ({ const Value t154403[] = {Value((num(add(a2_66666, b_66667)) / 2.0)), add(y_66668, Value(0.3)), Value((num(a2_66666) - 0.7)), add(y_66668, Value(0.42))}; invoke(t154402, NM(327), SITE(93391), t154403, uint32_t(4)); }); });
return Value(true);
}
// send 51346
Value w10402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66869 = c[0]; Value s2_66870 = c[1]; Value v_66871 = c[2]; Value here3_66872 = c[3]; Value st6_66873 = c[4]; 
Value T6_66874 = get(self, NM(790), SITE(93954)); Value Q6_66875 = get(T6_66874, NM(790), SITE(93955)); Value q2_66876 = element(Q6_66875, k_66869); Value S44_66877 = (equal(k_66869, TX(752)) ? ({ Obj* t154960 = object(2); copyInto(t154960, get(Q6_66875, NM(2980), SITE(93956))); copyInto(t154960, q2_66876); Value{t154960}; }) : q2_66876); Value e_66878 = ({ const Value t154961 = self; ({ const Value t154962[] = {S44_66877}; invoke(t154961, NM(1137), SITE(93957), t154962, uint32_t(1)); }); }); Value k0_66879 = element(e_66878, 0.0); double cap5_66880 = ((num(element(element(G.CAN_1626, k0_66879), 1.0)) / 3.6) * 0.97); Value name_66881 = element(G.KIND7_1671, k_66869); bool law_66882 = !equal(name_66881, TX(11825)); double lim9_66883 = (num(get(here3_66872, NM(733), SITE(93958))) / 3.6); Value moto2_66884 = get(T6_66874, NM(346), SITE(93959));
Box* over25_66885 = box((law_66882 ? ({ const Value t154963[] = {Value((1.0 + (0.08 * num(({ const Value t154964 = self; invoke(t154964, NM(1383), SITE(93960), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_66875, NM(159), SITE(93961)), 2.0)}; call(G.clamp4_264, undefined, t154963, uint32_t(3)); }) : ({ const Value t154965 = self; ({ Arr* t154966 = array(1); spread(t154966, get(S44_66877, NM(159), SITE(93962))); const Value t154966r = invoke(t154965, NM(664), SITE(93963), t154966->a, uint32_t(t154966->n)); keep(t154966); t154966r; }); }))); Box* free4_66886 = box(Value(Jmin(cap5_66880, (num(({ const Value t154967 = self; ({ Arr* t154968 = array(1); spread(t154968, get(S44_66877, NM(1513), SITE(93964))); const Value t154968r = invoke(t154967, NM(664), SITE(93965), t154968->a, uint32_t(t154968->n)); keep(t154968); t154968r; }); })) / 3.6))));
if (equal(name_66881, TX(11826))) {
(void)(free4_66886->v = Value(Jmin(cap5_66880, ({ Value t154971 = free4_66886->v; Jmax(num(t154971), (cap5_66880 * num(({ const Value t154969 = self; ({ const Value t154970[] = {Value(0.8), Value(0.985)}; invoke(t154969, NM(664), SITE(93966), t154970, uint32_t(2)); }); })))); }))));
}
double wild3_66887 = (law_66882 ? 1.12 : 1.5);
double W9_66889 = f10403(moto2_66884, free4_66886, T6_66874, here3_66872, wild3_66887, lim9_66883, over25_66885, cap5_66880);
bool ours3_66890 = less(({ const Value t154972 = self; invoke(t154972, NM(1383), SITE(93967), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_66890 && (std::fabs((W9_66889 - num(v_66871))) < 3.5))) {
{
if (!truthy(lim9_66883)) {
(void)(free4_66886->v = Value(Jmin(cap5_66880, num(add(v_66871, Value(6.0))))));
} else {
if (law_66882) {
(void)(over25_66885->v = Value(({ Value t154973 = element(get(Q6_66875, NM(159), SITE(93968)), 2.0); Jmin(num(t154973), (num(add(v_66871, Value(3.0))) / lim9_66883)); })));
} else {
(void)(over25_66885->v = Value(({ Value t154974 = add(element(get(S44_66877, NM(159), SITE(93969)), 1.0), Value(0.1)); Jmin(num(t154974), (num(add(v_66871, Value(5.0))) / lim9_66883)); })));
}
}
(void)(W9_66889 = f10403(moto2_66884, free4_66886, T6_66874, here3_66872, wild3_66887, lim9_66883, over25_66885, cap5_66880));
}
}
Value ahead3_66891 = add(add(get(T6_66874, NM(57), SITE(93970)), Value(2.0)), Value((std::fabs(num(v_66871)) * 2.5))); Value at19_66892 = (!ours3_66890 ? add(add(s2_66870, ahead3_66891), Value(40.0)) : (({ double t154976 = W9_66889; less(Value(t154976), add(v_66871, Value(1.2)), 1); }) ? Value((num(s2_66870) - num(({ const Value t154975[] = {Value(((W9_66889 - num(v_66871)) * 9.0)), add(Value(180.0), v_66871), Value(700.0)}; call(G.clamp4_264, undefined, t154975, uint32_t(3)); })))) : add(s2_66870, ahead3_66891)));
if ((less(at19_66892, s2_66870, 0) && ((num(v_66871) - W9_66889) > (-1.2)))) {
return Value(false);
}
Value o_66893 = ({ const Value t154977 = T6_66874; ({ const Value t154978[] = {at19_66892, Value((ours3_66890 ? 1.0 : (-1.0))), ({ const Value t154979 = get(T6_66874, NM(4), SITE(93971)); ({ const Value t154980[] = {at19_66892, Value(0.0)}; invoke(t154979, NM(81), SITE(93972), t154980, uint32_t(2)); }); }), Value(0.0), get(st6_66873, NM(1510), SITE(93973)), listed({k0_66879, Value(1.0), Value(1.0)}), Value(function(w10404, "", 1, {k0_66879, e_66878, S44_66877, name_66881, Value(reinterpret_cast<uint64_t>(over25_66885), 0), Value(reinterpret_cast<uint64_t>(free4_66886), 0), Value(cap5_66880), Value(wild3_66887), moto2_66884, Value(law_66882), self}, 2))}; invoke(t154977, NM(307), SITE(93974), t154978, uint32_t(7)); }); });
if (!truthy(o_66893)) {
return Value(false);
}
if ((std::fabs((num(get(o_66893, NM(103), SITE(93975))) - num(s2_66870))) < 100.0)) {
{
(void)({ const Value t154981 = get(T6_66874, NM(117), SITE(93976)); invoke(t154981, NM(79), SITE(93977), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t154982 = get(self, NM(1972), SITE(93978)); const Value t154983 = name_66881; const Value t154984 = element(t154982, t154983); const double t154985 = (num(t154984) + 1.0); put(t154982, t154983, Value(t154985)); t154985; });
return Value(true);
}
// function 51568
Value w10423(const Call& c) { (void)c;   const Value q2_66997 = c.fn->held_()[0]; Box* x_67001 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double at19_67000 = num(c.fn->held_()[2]); const Value T6_66996 = c.fn->held_()[3];  Value o_67002 = c[0]; Value i_67003 = c[1]; 
if (truthy(i_67003)) {
(void)(x_67001->v = Value(({ Value t155312 = x_67001->v; (num(t155312) - ({ double t155311 = (num(({ Value t155310 = get(o_67002, NM(85), SITE(94334)); add(t155310, get(({ Value t155309 = get(q2_66997, NM(1508), SITE(94335)); element(t155309, (num(i_67003) - 1.0)); }), NM(85), SITE(94336))); })) / 2.0); (t155311 + (equal(i_67003, Value(1.0)) ? 5.4 : 3.2)); })); })));
}
(void)({ const Value t155313 = global(NM(50), SITE(94337)); ({ const Value t155314[] = {o_67002, made(SHAPE(1624), {x_67001->v, Value(at19_67000), Value(at19_67000), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true), Value(0.0), Value(false), Value(0.0), Value(!!truthy(get(o_67002, NM(822), SITE(94338)))), Value(0.0), Value(0.0), Value(false), Value(0.0), ((equal(i_67003, Value(0.0)) && less(lengthOf(get(q2_66997, NM(1508), SITE(94342)), SITE(94343)), Value(1.0), 1)) ? get(get(get(T6_66996, NM(790), SITE(94339)), NM(2961), SITE(94340)), NM(256), SITE(94341)) : null), Value(equal(i_67003, Value(0.0)))})}; invoke(t155313, NM(55), SITE(94344), t155314, uint32_t(2)); }); });
if (!truthy(({ const Value t155315 = get(T6_66996, NM(117), SITE(94345)); ({ const Value t155316[] = {o_67002}; invoke(t155315, NM(443), SITE(94346), t155316, uint32_t(1)); }); }))) {
(void)({ const Value t155317 = get(T6_66996, NM(117), SITE(94347)); ({ const Value t155318[] = {o_67002}; invoke(t155317, NM(2), SITE(94348), t155318, uint32_t(1)); }); });
}
(void)({ const Value t155319 = get(q2_66997, NM(117), SITE(94349)); ({ const Value t155320[] = {o_67002}; invoke(t155319, NM(2), SITE(94350), t155320, uint32_t(1)); }); });
return undefined;
}
// function 51592
Value w10431(const Call& c) { (void)c;   const Value T6_67005 = c.fn->held_()[0];  Value a2_67026 = c[0]; Value b2_67027 = c[1]; 
return Value(({ double t155403 = std::fabs(({ Value t155401 = get(b2_67027, NM(103), SITE(94419)); (num(t155401) - num(get(T6_67005, NM(103), SITE(94420)))); })); (t155403 - std::fabs(({ Value t155402 = get(a2_67026, NM(103), SITE(94421)); (num(t155402) - num(get(T6_67005, NM(103), SITE(94422)))); }))); }));
}
// fresh 51658
Value w10440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t155475 = null; set(self, NM(1245), t155475, SITE(94483)); t155475; });
(void)({ const Value t155476 = null; set(self, NM(2983), t155476, SITE(94484)); t155476; });
(void)({ const Value t155477 = null; set(self, NM(1849), t155477, SITE(94485)); t155477; });
(void)({ const double t155478 = 0.0; set(self, NM(1407), Value(t155478), SITE(94486)); t155478; });
(void)({ const Value t155479 = construct(global(NM(679), SITE(94487)), nullptr, uint32_t(0)); set(self, NM(2236), t155479, SITE(94488)); t155479; });
return undefined;
}
// lane 51672
Value w10443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67063 = c[0]; 
return (equal(o_67063, get(self, NM(790), SITE(94502))) ? Value(({ Value t155488 = get(o_67063, NM(143), SITE(94494)); Jmax(num(t155488), num((less(get(o_67063, NM(143), SITE(94496)), Value(0.0), 0) ? get(o_67063, NM(143), SITE(94495)) : Value(0.0)))); })) : (less(get(o_67063, NM(370), SITE(94501)), Value(0.0), 1) ? get(o_67063, NM(81), SITE(94497)) : ({ Value t155489 = get(o_67063, NM(81), SITE(94498)); add(t155489, get(get(o_67063, NM(806), SITE(94499)), NM(302), SITE(94500))); })));
}
// secs 52439
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67410 = c[0]; Value dz_67411 = c[1]; 
return ({ Value t156387 = ({ const Value t156384 = self; ({ const Value t156385[] = {o_67410, dz_67411}; invoke(t156384, NM(166), SITE(95509), t156385, uint32_t(2)); }); }); add(t156387, ({ const Value t156386[] = {o_67410}; call(G.tailOf_1690, undefined, t156386, uint32_t(1)); })); });
}
// z 52469
Value w10511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67439 = c[0]; 
return ({ const Value t156432 = get(get(self, NM(790), SITE(95530)), NM(4), SITE(95531)); ({ const Value t156433[] = {get(o_67439, NM(103), SITE(95532)), get(o_67439, NM(81), SITE(95533)), get(o_67439, NM(370), SITE(95534))}; invoke(t156432, NM(493), SITE(95535), t156433, uint32_t(3)); }); });
}
// at19 52649
Value f10534(Value k_67595, Value L5_67588, Value o_67575, Value m3_67590, Value e_67583, Value W9_67578) { 
return ({ Arr* t156712 = array(2); spread(t156712, L5_67588); t156712->push(({ Obj* t156713 = object(4); t156713->put(NM(806), o_67575); copyInto(t156713, ({ const Value t156714[] = {k_67595}; call(m3_67590, undefined, t156714, uint32_t(1)); })); t156713->put(NM(1237), get(e_67583, NM(1237), SITE(95772))); t156713->put(NM(1238), W9_67578); Value{t156713}; })); Value{t156712}; });
}
// place 53073
Value w10568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67781 = c[0]; 
return Value(({ double t157192 = ({ Value t157191 = ({ const Value t157189 = get(get(self, NM(790), SITE(96258)), NM(4), SITE(96259)); ({ const Value t157190[] = {get(o_67781, NM(103), SITE(96260)), get(o_67781, NM(81), SITE(96261)), get(o_67781, NM(370), SITE(96262))}; invoke(t157189, NM(493), SITE(96263), t157190, uint32_t(3)); }); }); (num(t157191) - G.OURS_289); }); (t157192 / G.LANE_288); }));
}
// past 53083
Value w10570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67787 = c[0]; Value v_67788 = c[1]; Value to2_67789 = c[2]; Value me_67790 = c[3]; 
Value T6_67791 = get(self, NM(790), SITE(96269));
for (Walk t157201(get(T6_67791, NM(117), SITE(96270))); t157201.next();) { Value o_67792 = t157201.now();
{
if (truthy(({ const bool t157202 = less(get(o_67792, NM(370), SITE(96271)), Value(0.0), 1); t157202 ? Value(t157202) : get(o_67792, NM(780), SITE(96272)); }))) {
continue;
}
double d_67793 = (num(get(o_67792, NM(103), SITE(96273))) - num(s2_67787)); double half6_67794 = (num(({ Value t157203 = get(o_67792, NM(85), SITE(96274)); add(t157203, get(T6_67791, NM(85), SITE(96275))); })) / 2.0); Value u_67795 = add(v_67788, get(o_67792, NM(296), SITE(96276)));
if ((((d_67793 < ((-half6_67794) - 0.3)) || (((d_67793 - half6_67794) / Jmax(1.0, num(u_67795))) > 2.6)) || (less(u_67795, Value(0.5), 0) && (d_67793 > (half6_67794 + 3.0))))) {
continue;
}
Value y_67796 = ({ const Value t157204 = self; ({ const Value t157205[] = {o_67792}; invoke(t157204, NM(1136), SITE(96277), t157205, uint32_t(1)); }); }); Value f3_67797 = (({ Value t157211 = get(o_67792, NM(2987), SITE(96284)); equal(t157211, ({ 0.0; undefined; })); }) ? y_67796 : Value(({ double t157210 = ({ Value t157209 = ({ const Value t157206 = get(T6_67791, NM(4), SITE(96278)); ({ const Value t157207[] = {get(o_67792, NM(103), SITE(96279)), Value(({ Value t157208 = get(o_67792, NM(2987), SITE(96280)); (num(t157208) - num(get(get(o_67792, NM(806), SITE(96281)), NM(302), SITE(96282)))); })), Value((-1.0))}; invoke(t157206, NM(493), SITE(96283), t157207, uint32_t(3)); }); }); (num(t157209) - G.OURS_289); }); (t157210 / G.LANE_288); }))); double lane3_67798 = ({ double t157215 = ({ Value t157214 = ({ const Value t157212 = get(T6_67791, NM(4), SITE(96285)); ({ const Value t157213[] = {get(o_67792, NM(103), SITE(96286)), Value((-1.0)), Value((-1.0))}; invoke(t157212, NM(493), SITE(96287), t157213, uint32_t(3)); }); }); (num(t157214) - G.OURS_289); }); (t157215 / G.LANE_288); }); Value n3_67799 = add(({ const Value t157216 = self; ({ const Value t157217[] = {o_67792}; invoke(t157216, NM(450), SITE(96288), t157217, uint32_t(1)); }); }), Value(0.04)); double x_67800 = Jmin(num(y_67796), num(((d_67793 < (half6_67794 + 2.0)) ? y_67796 : f3_67797)));
if (((((Jmax(num(y_67796), num(f3_67797)) < (lane3_67798 + 0.16)) && less(get(o_67792, NM(296), SITE(96289)), Value(5.0), 1)) || ({ Value t157218 = add(Value(x_67800), n3_67799); less(t157218, Value(Jmin(num(me_67790), num(to2_67789))), 0); })) || (less(me_67790, Value((num(add(Value(Jmax(num(y_67796), num(f3_67797))), n3_67799)) - 0.1)), 1) && ({ Value t157219 = to2_67789; less(t157219, Value((num(add(Value(Jmax(num(y_67796), num(f3_67797))), n3_67799)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_67789 = Value(({ Value t157220 = to2_67789; Jmin(num(t157220), (x_67800 - num(n3_67799))); })));
}
}
return to2_67789;
}
// weekday 54169
Value w10644(const Call& c) { (void)c;     Value year_68285 = c[0]; Value doy_68286 = c[1]; 
Value n3_68287 = add(doy_68286, Value(2.0));
{ double y_68288 = 2026.0;
for (; less(Value(y_68288), year_68285, 0); (y_68288 = (y_68288 + 1.0))) {
(void)(n3_68287 = ({ Value t158799 = n3_68287; add(t158799, Value((truthy(Jmod(y_68288, 4.0)) ? 365.0 : 366.0))); }));
} }
{ Value y_68289 = year_68285;
for (; less(y_68289, Value(2026.0), 0); (y_68289 = Value((num(y_68289) + 1.0)))) {
(void)(n3_68287 = Value(({ Value t158801 = n3_68287; (num(t158801) - (truthy(Jmod(num(y_68289), 4.0)) ? 365.0 : 366.0)); })));
} }
return Value(Jmod((Jmod(num(n3_68287), 7.0) + 7.0), 7.0));
}
// isMassif 55581
Value w10729(const Call& c) { (void)c;     Value land2_68856 = c[0]; Value z_68857 = c[1]; 
return ({ Value t160867; t160867 = element(({ const Value t160868 = get(land2_68856, NM(854), SITE(100544)); if (t160868.none()) goto L160866; get(t160868, NM(855), SITE(100545)); }), z_68857); L160866: t160867; });
}
// h4 56091
Value w10766(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_68932 = c.fn->held_()[0]; const Value i_68938 = c.fn->held_()[1];  Value e_68952 = c[0]; 
return ({ const Value t161072 = self; ({ const Value t161073[] = {add(e_68952, Value((less(side8_68932, Value(0.0), 0) ? 20.0 : 0.0))), i_68938}; invoke(t161072, NM(140), SITE(100679), t161073, uint32_t(2)); }); });
}
// function 56492
Value w10850(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_69405 = c.fn->held_()[0]; const Value G22_69406 = c.fn->held_()[1];  Value v_69414 = c[0]; Value i_69415 = c[1]; 
return ({ const Value t161901[] = {Value((({ double t161903 = ({ double t161902 = (num(element(listed({Value(214.0), Value(196.0), Value(160.0)}), i_69415)) * 0.5); (t161902 + (num(element(S44_69405, i_69415)) * 0.2)); }); (t161903 + (num(element(G22_69406, i_69415)) * 0.3)); }) / num(v_69414))), Value(0.6), Value(1.65)}; call(G.clamp4_264, undefined, t161901, uint32_t(3)); });
}
// cuffed 56678
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value t_69549 = c[0]; 
return made(SHAPE(1717), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t162142[] = {t_69549}; call(G.sin3_1842, undefined, t162142, uint32_t(1)); })))))});
}
// gun 56752
Value w10977(const Call& c) { Globals& G = *now_; (void)c;     Value t_69601 = c[0]; 
return made(SHAPE(1703), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t162227[] = {Value((num(t_69601) * 60.0))}; call(G.sin3_1842, undefined, t162227, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t162228[] = {Value((num(t_69601) * 70.0))}; call(G.sin3_1842, undefined, t162228, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// bays 61013
Value w11097(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_70096 = c[0]; Value b_70097 = c[1]; Value side8_70098 = c[2]; 
Value out10_70099 = Value(array());
for (Walk t163113(listed({listed({Value(G.SPOT_1976), Value(false)}), listed({Value(G.TOWN2_1970), Value(true)})})); t163113.next();) { const Value t163114 = listOf(t163113.now()); Value G22_70100 = element(t163114, 0.0); Value town2_70101 = element(t163114, 1.0);
{ double n3_70102 = std::floor(((num(a2_70096) - 40.0) / num(G22_70100)));
for (; ({ double t163116 = (n3_70102 * num(G22_70100)); less(Value(t163116), add(b_70097, Value(40.0)), 0); }); (n3_70102 = (n3_70102 + 1.0))) {
{
Value q2_70103 = ({ const Value t163117 = self; ({ const Value t163118[] = {Value(n3_70102), side8_70098, town2_70101}; invoke(t163117, NM(1044), SITE(101550), t163118, uint32_t(3)); }); });
if (truthy(({ const Value t163120 = ({ const Value t163119 = q2_70103; !truthy(t163119) ? t163119 : Value(less(get(q2_70103, NM(129), SITE(101551)), a2_70096, 1)); }); !truthy(t163120) ? t163120 : Value(less(get(q2_70103, NM(60), SITE(101552)), b_70097, 0)); }))) {
(void)({ const Value t163121 = out10_70099; ({ const Value t163122[] = {q2_70103}; invoke(t163121, NM(2), SITE(101553), t163122, uint32_t(1)); }); });
}
}
} }
}
return out10_70099;
}
// wheel2 67383
Value w11365(const Call& c) { (void)c;     Value S44_71125 = c[0]; Value a2_71126 = c[1]; Value b_71127 = c[2]; 
Value q2_71128 = made(SHAPE(612), {Value(true)});
(void)({ const double t166610 = 1.0; set(b_71127, NM(1177), Value(t166610), SITE(104185)); t166610; });
(void)({ const Value t166611 = S44_71125; ({ const Value t166612[] = {({ const Value t166613 = Value(function(w11366, "", 0, {q2_71128, a2_71126, b_71127}, 0)); call(t166613, undefined, nullptr, uint32_t(0)); })}; invoke(t166611, NM(453), SITE(104186), t166612, uint32_t(1)); }); });
return q2_71128;
}
// function 68494
static Sleeper g11436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71333 = c[0]; 
Value a2_71334 = ({ const Value t168153 = S44_71333; ({ const Value t168154[] = {TX(1131), ({ const Value t168155 = S44_71333; ({ const Value t168156[] = {TX(13), TX(9)}; invoke(t168155, NM(1128), SITE(105284), t168156, uint32_t(2)); }); })}; invoke(t168153, NM(1129), SITE(105285), t168154, uint32_t(2)); }); });
(void)({ const Value t168157 = TX(278); set(a2_71334, NM(723), t168157, SITE(105286)); t168157; });
(void)({ const Value t168158 = TX(278); set(a2_71334, NM(361), t168158, SITE(105287)); t168158; });
(void)({ const Value t168161 = (truthy(({ const Value t168159 = S44_71333; ({ const Value t168160[] = {Value(0.5)}; invoke(t168159, NM(124), SITE(105288), t168160, uint32_t(1)); }); })) ? TX(1139) : ({ 0.0; undefined; })); set(a2_71334, NM(84), t168161, SITE(105289)); t168161; });
(void)({ const Value t168162 = S44_71333; ({ const Value t168163[] = {TX(1616), Value((-24.0)), a2_71334}; invoke(t168162, NM(1113), SITE(105290), t168163, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168164 = a2_71334; ({ const Value t168165[] = {get(get(S44_71333, NM(1136), SITE(105291)), NM(1073), SITE(105292)), get(G.Z_2151, NM(621), SITE(105293)), made(SHAPE(304), {Value(true), Value(true)})}; invoke(t168164, NM(1127), SITE(105294), t168165, uint32_t(3)); }); })});
(void)({ const double t168166 = 0.0; set(a2_71334, NM(723), Value(t168166), SITE(105295)); t168166; });
(void)(co_await Each{({ const Value t168167 = a2_71334; ({ const Value t168168[] = {TX(1133), Value(2.6)}; invoke(t168167, NM(1131), SITE(105296), t168168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168169 = a2_71334; invoke(t168169, NM(715), SITE(105297), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69513
static Sleeper g11476(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71475 = c[0]; 
const Value t168831 = self; needObject(t168831); Value S44_71476 = get(t168831, NM(846), SITE(105787)); Value D11_71477 = get(get(get(self, NM(1083), SITE(105788)), NM(1136), SITE(105789)), NM(1073), SITE(105790)); Value X_71478 = add(D11_71477, Value(((Jmod(num(get(self, NM(80), SITE(105791))), 3.0) - 1.0) * 0.22))); Value step5_71479 = Value(function(w11477, "step5", 2, {}, 0)); Value R6_71480 = get(get(self, NM(1083), SITE(105792)), NM(673), SITE(105793));
if (!truthy(into2_71475)) {
{
(void)({ const bool t168832 = false; set(self, NM(664), Value(t168832), SITE(105794)); t168832; });
(void)({ const double t168833 = 1.0; set(self, NM(1184), Value(t168833), SITE(105795)); t168833; });
(void)({ const Value t168834 = X_71478; set(self, NM(7), t168834, SITE(105796)); t168834; });
(void)({ const double t168835 = 25.5; set(self, NM(493), Value(t168835), SITE(105797)); t168835; });
(void)({ const Value t168836 = self; invoke(t168836, NM(780), SITE(105798), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168837 = S44_71476; ({ const Value t168838[] = {Value(2.6)}; invoke(t168837, NM(1069), SITE(105799), t168838, uint32_t(1)); }); })});
}
}
(void)({ const double t168839 = 2.0; set(self, NM(1184), Value(t168839), SITE(105800)); t168839; });
(void)(co_await Each{({ const Value t168840 = S44_71476; ({ const Value t168841[] = {Value(function(w11478, "", 0, {R6_71480}, 2)), Value(4.0)}; invoke(t168840, NM(1142), SITE(105801), t168841, uint32_t(2)); }); })});
if (truthy(into2_71475)) {
{
(void)(co_await Each{({ const Value t168842[] = {self, Value(25.5)}; call(step5_71479, undefined, t168842, uint32_t(2)); })});
(void)({ const double t168843 = 1.0; set(self, NM(1184), Value(t168843), SITE(105802)); t168843; });
(void)({ const Value t168844 = X_71478; set(self, NM(7), t168844, SITE(105803)); t168844; });
(void)({ const double t168845 = 1.0; set(self, NM(370), Value(t168845), SITE(105804)); t168845; });
(void)(co_await Each{({ const Value t168846 = S44_71476; ({ const Value t168847[] = {Value(function(w11479, "", 0, {R6_71480}, 2)), Value(6.0)}; invoke(t168846, NM(1142), SITE(105805), t168847, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168848 = S44_71476; ({ const Value t168849[] = {Value(2.6)}; invoke(t168848, NM(1069), SITE(105806), t168849, uint32_t(1)); }); })});
(void)({ const bool t168850 = true; set(self, NM(664), Value(t168850), SITE(105807)); t168850; });
(void)({ const Value t168851 = D11_71477; set(self, NM(7), t168851, SITE(105808)); t168851; });
(void)({ const Value t168852 = get(G.IN_2056, NM(149), SITE(105809)); set(self, NM(493), t168852, SITE(105810)); t168852; });
}
} else {
(void)(co_await Each{({ const Value t168853[] = {self, Value(24.35)}; call(step5_71479, undefined, t168853, uint32_t(2)); })});
}
(void)({ const double t168854 = 0.0; set(self, NM(1184), Value(t168854), SITE(105811)); t168854; });
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 69704
Value w11491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105990)), NM(1383), SITE(105991));
}
// who 69730
Value w11499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169068 = c[0]; if (t169068.undef()) t169068 = TX(1131); Value kind3_71551 = t169068; Value t169069 = c[1]; if (t169069.undef()) t169069 = Value(object()); Value o_71552 = t169069; 
Value N8_71553 = get(self, NM(219), SITE(106007)); Value P15_71554 = ({ Obj* t169070 = object(2); copyInto(t169070, G.CLOTH3_2197); copyInto(t169070, get(get(get(get(self, NM(1083), SITE(106008)), NM(4), SITE(106009)), NM(104), SITE(106010)), NM(200), SITE(106011))); Value{t169070}; }); Value L5_71555 = get(N8_71553, NM(104), SITE(106012)); Value q2_71556 = Value(function(w11500, "q2", 1, {self}, 2)); bool warm16_71557 = less(get(N8_71553, NM(490), SITE(106013)), Value(21.0), 1); bool cold3_71558 = less(get(N8_71553, NM(490), SITE(106014)), Value(8.0), 0);
if (equal(kind3_71551, TX(1131))) {
(void)(kind3_71551 = ({ const Value t169071 = self; ({ const Value t169072[] = {TX(1119), TX(1119), TX(1342), TX(1342), TX(53), TX(1118), TX(1165)}; invoke(t169071, NM(1128), SITE(106015), t169072, uint32_t(7)); }); }));
}
Value she_71559 = ({ const Value t169076 = ({ const Value t169075 = ({ const Value t169073 = regex(TX(11939), ""); ({ const Value t169074[] = {kind3_71551}; invoke(t169073, NM(72), SITE(106016), t169074, uint32_t(1)); }); }); !truthy(t169075) ? t169075 : Value(!equal(kind3_71551, TX(1126))); }); !truthy(t169076) ? t169076 : Value(!equal(kind3_71551, TX(1206))); }); Value old3_71560 = ({ const Value t169077 = kind3_71551; ({ const Value t169078[] = {TX(53)}; invoke(t169077, NM(201), SITE(106017), t169078, uint32_t(1)); }); }); bool kid3_71561 = ((equal(kind3_71551, TX(1399)) || equal(kind3_71551, TX(1168))) || equal(kind3_71551, TX(1574)));
Value a2_71562 = made(SHAPE(1774), {({ const Value t169079[] = {(truthy(({ const bool t169084 = kid3_71561; t169084 ? Value(t169084) : ({ const bool t169083 = equal(L5_71555, TX(47)); !t169083 ? Value(t169083) : ({ const Value t169081 = self; ({ const Value t169082[] = {Value(0.5)}; invoke(t169081, NM(124), SITE(106020), t169082, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2198 : ({ const Value t169080 = get(P15_71554, NM(459), SITE(106018)); truthy(t169080) ? t169080 : get(G.CLOTH3_2197, NM(459), SITE(106019)); }))}; call(q2_71556, undefined, t169079, uint32_t(1)); }), ({ const Value t169085[] = {({ const Value t169086 = get(P15_71554, NM(258), SITE(106021)); truthy(t169086) ? t169086 : get(G.CLOTH3_2197, NM(258), SITE(106022)); })}; call(q2_71556, undefined, t169085, uint32_t(1)); }), (truthy(old3_71560) ? ({ const Value t169087 = self; ({ const Value t169088[] = {TX(502), TX(11940), TX(11941)}; invoke(t169087, NM(1128), SITE(106023), t169088, uint32_t(3)); }); }) : ({ const Value t169089[] = {({ const Value t169090 = get(P15_71554, NM(283), SITE(106024)); truthy(t169090) ? t169090 : get(G.CLOTH3_2197, NM(283), SITE(106025)); })}; call(q2_71556, undefined, t169089, uint32_t(1)); })), ({ const Value t169091[] = {({ const Value t169092 = get(P15_71554, NM(284), SITE(106026)); truthy(t169092) ? t169092 : get(G.CLOTH3_2197, NM(284), SITE(106027)); })}; call(q2_71556, undefined, t169091, uint32_t(1)); }), ({ const Value t169093 = self; ({ const Value t169094[] = {TX(503), TX(504), TX(505)}; invoke(t169093, NM(1128), SITE(106028), t169094, uint32_t(3)); }); })});
if ((warm16_71557 && !truthy(old3_71560))) {
{
(void)({ const double t169095 = 1.0; set(a2_71562, NM(466), Value(t169095), SITE(106029)); t169095; });
if (truthy(({ const Value t169096 = self; ({ const Value t169097[] = {Value((equal(L5_71555, TX(47)) ? 0.75 : ((equal(L5_71555, TX(49)) || equal(L5_71555, TX(56))) ? 0.45 : 0.3)))}; invoke(t169096, NM(124), SITE(106030), t169097, uint32_t(1)); }); }))) {
(void)({ const double t169098 = 1.0; set(a2_71562, NM(462), Value(t169098), SITE(106031)); t169098; });
}
}
}
if (cold3_71558) {
{
if (truthy(({ const Value t169099 = self; ({ const Value t169100[] = {Value(0.6)}; invoke(t169099, NM(124), SITE(106032), t169100, uint32_t(1)); }); }))) {
{
(void)({ const double t169101 = 3.0; set(a2_71562, NM(297), Value(t169101), SITE(106033)); t169101; });
(void)({ const Value t169103 = ({ const Value t169102[] = {G.BRIGHT2_2198}; call(q2_71556, undefined, t169102, uint32_t(1)); }); set(a2_71562, NM(469), t169103, SITE(106034)); t169103; });
}
}
(void)({ const double t169104 = 0.25; set(a2_71562, NM(507), Value(t169104), SITE(106035)); t169104; });
}
}
if (truthy(she_71559)) {
{
(void)({ const double t169107 = 1.0; put(a2_71562, ({ const Value t169105 = self; ({ const Value t169106[] = {TX(506), TX(279), TX(508), TX(506)}; invoke(t169105, NM(1128), SITE(106036), t169106, uint32_t(4)); }); }), Value(t169107)); t169107; });
if (truthy(({ const Value t169108 = self; ({ const Value t169109[] = {Value((equal(L5_71555, TX(493)) ? 0.7 : 0.35))}; invoke(t169108, NM(124), SITE(106037), t169109, uint32_t(1)); }); }))) {
{
(void)({ const Value t169112 = ({ const Value t169110 = self; ({ const Value t169111[] = {Value(0.55), Value(1.05)}; invoke(t169110, NM(126), SITE(106038), t169111, uint32_t(2)); }); }); set(a2_71562, NM(151), t169112, SITE(106039)); t169112; });
(void)({ const double t169113 = 0.0; set(a2_71562, NM(462), Value(t169113), SITE(106040)); t169113; });
(void)({ const Value t169116 = ({ const Value t169114[] = {((equal(L5_71555, TX(493)) || warm16_71557) ? G.BRIGHT2_2198 : ({ const Value t169115 = get(P15_71554, NM(258), SITE(106041)); truthy(t169115) ? t169115 : get(G.CLOTH3_2197, NM(258), SITE(106042)); }))}; call(q2_71556, undefined, t169114, uint32_t(1)); }); set(a2_71562, NM(258), t169116, SITE(106043)); t169116; });
}
}
}
} else {
{
if (truthy(({ const Value t169120 = ({ const Value t169119 = ({ const Value t169117 = self; ({ const Value t169118[] = {Value(0.22)}; invoke(t169117, NM(124), SITE(106044), t169118, uint32_t(1)); }); }); !truthy(t169119) ? t169119 : Value(!kid3_71561); }); !truthy(t169120) ? t169120 : Value(!equal(kind3_71551, TX(1165))); }))) {
(void)({ const double t169121 = 1.0; set(a2_71562, NM(506), Value(t169121), SITE(106045)); t169121; });
}
if (truthy(({ const Value t169124 = ({ const Value t169122 = self; ({ const Value t169123[] = {Value((truthy(old3_71560) ? 0.5 : 0.12))}; invoke(t169122, NM(124), SITE(106046), t169123, uint32_t(1)); }); }); !truthy(t169124) ? t169124 : Value(!kid3_71561); }))) {
(void)({ const double t169125 = 1.0; set(a2_71562, NM(900), Value(t169125), SITE(106047)); t169125; });
}
if (truthy(({ const Value t169128 = ({ const Value t169126 = self; ({ const Value t169127[] = {Value(0.18)}; invoke(t169126, NM(124), SITE(106048), t169127, uint32_t(1)); }); }); !truthy(t169128) ? t169128 : Value(!kid3_71561); }))) {
(void)({ const Value t169131 = ({ const Value t169129 = self; ({ const Value t169130[] = {Value(0.4), Value(1.0)}; invoke(t169129, NM(126), SITE(106049), t169130, uint32_t(2)); }); }); set(a2_71562, NM(507), t169131, SITE(106050)); t169131; });
}
}
}
if (kid3_71561) {
(void)({ const Value t169134 = (equal(kind3_71551, TX(1574)) ? Value(0.5) : ({ const Value t169132 = self; ({ const Value t169133[] = {Value(0.6), Value(0.76)}; invoke(t169132, NM(126), SITE(106051), t169133, uint32_t(2)); }); })); set(a2_71562, NM(152), t169134, SITE(106052)); t169134; });
} else {
if (equal(kind3_71551, TX(1165))) {
(void)({ const double t169135 = 0.93; set(a2_71562, NM(152), Value(t169135), SITE(106053)); t169135; });
} else {
(void)({ const double t169139 = ({ double t169138 = (truthy(she_71559) ? 0.94 : 1.0); (t169138 * num(({ const Value t169136 = self; ({ const Value t169137[] = {Value(0.96), Value(1.05)}; invoke(t169136, NM(126), SITE(106054), t169137, uint32_t(2)); }); }))); }); set(a2_71562, NM(152), Value(t169139), SITE(106055)); t169139; });
}
}
if (truthy(old3_71560)) {
{
(void)({ const double t169140 = 0.8; set(a2_71562, NM(1154), Value(t169140), SITE(106056)); t169140; });
if (truthy(({ const Value t169141 = self; ({ const Value t169142[] = {Value(0.35)}; invoke(t169141, NM(124), SITE(106057), t169142, uint32_t(1)); }); }))) {
(void)({ const Value t169143 = TX(2561); set(a2_71562, NM(84), t169143, SITE(106058)); t169143; });
}
}
}
if (truthy(({ const bool t169146 = !truthy(get(a2_71562, NM(297), SITE(106059))); !t169146 ? Value(t169146) : ({ const Value t169144 = self; ({ const Value t169145[] = {Value((warm16_71557 ? 0.3 : 0.14))}; invoke(t169144, NM(124), SITE(106060), t169145, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169156 = (truthy(({ const bool t169155 = equal(L5_71555, TX(48)); !t169155 ? Value(t169155) : ({ const Value t169153 = self; ({ const Value t169154[] = {Value(0.5)}; invoke(t169153, NM(124), SITE(106063), t169154, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169152 = equal(L5_71555, TX(509)); !t169152 ? Value(t169152) : ({ const Value t169150 = self; ({ const Value t169151[] = {Value(0.5)}; invoke(t169150, NM(124), SITE(106062), t169151, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169149 = equal(L5_71555, TX(493)); !t169149 ? Value(t169149) : she_71559; })) ? Value(8.0) : ({ const Value t169147 = self; ({ const Value t169148[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169147, NM(1128), SITE(106061), t169148, uint32_t(3)); }); })))); set(a2_71562, NM(297), t169156, SITE(106064)); t169156; });
(void)({ const Value t169160 = (equal(get(a2_71562, NM(297), SITE(106067)), Value(6.0)) ? TX(510) : (equal(get(a2_71562, NM(297), SITE(106066)), Value(5.0)) ? ({ const Value t169157 = self; ({ const Value t169158[] = {TX(486), TX(487), TX(488)}; invoke(t169157, NM(1128), SITE(106065), t169158, uint32_t(3)); }); }) : ({ const Value t169159[] = {G.BRIGHT2_2198}; call(q2_71556, undefined, t169159, uint32_t(1)); }))); set(a2_71562, NM(469), t169160, SITE(106068)); t169160; });
}
}
if (truthy(({ const bool t169163 = (less(get(N8_71553, NM(490), SITE(106069)), Value(17.0), 1) && !truthy(get(N8_71553, NM(65), SITE(106070)))); !t169163 ? Value(t169163) : ({ const Value t169161 = self; ({ const Value t169162[] = {Value(((equal(L5_71555, TX(47)) || equal(L5_71555, TX(48))) ? 0.4 : 0.12))}; invoke(t169161, NM(124), SITE(106071), t169162, uint32_t(1)); }); }); }))) {
(void)({ const double t169164 = 1.0; set(a2_71562, NM(286), Value(t169164), SITE(106072)); t169164; });
}
Value W9_71563 = get(get(self, NM(1083), SITE(106073)), NM(504), SITE(106074));
if (truthy(W9_71563)) {
{
Value k_71566 = ({ const Value t169165 = self; invoke(t169165, NM(61), SITE(106075), nullptr, uint32_t(0)); });
(void)({ Value t169166 = Value(function(w11501, "", 1, {k_71566}, 2)); Value t169167 = made(SHAPE(63), {she_71559, Value(kid3_71561), old3_71560, Value(warm16_71557), Value(cold3_71558)}); f377(a2_71562, W9_71563, t169166, t169167, G.BRIGHT2_2198); });
}
}
Value J4_71564 = ({ Value t169188 = made(SHAPE(1775), {made(SHAPE(1776), {TX(1777), Value(4.0), TX(2377), Value(1.0), ({ const Value t169168 = self; ({ const Value t169169[] = {Value(0.0), Value(0.5)}; invoke(t169168, NM(1128), SITE(106076), t169169, uint32_t(2)); }); })}), made(SHAPE(1777), {TX(11942), Value(1.0), TX(11943), (truthy(({ const Value t169170 = self; ({ const Value t169171[] = {Value(0.4)}; invoke(t169170, NM(124), SITE(106077), t169171, uint32_t(1)); }); })) ? TX(1678) : Value(0.0)), Value(1.0)}), made(SHAPE(1778), {TX(519), TX(519), Value(8.0), TX(11944)}), made(SHAPE(1779), {TX(513), TX(513), Value(1.0), TX(11945), Value(1.02)}), made(SHAPE(1780), {({ const Value t169172 = self; ({ const Value t169173[] = {Value(0.5), Value(1.0)}; invoke(t169172, NM(126), SITE(106078), t169173, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169174 = self; ({ const Value t169175[] = {Value(0.4)}; invoke(t169174, NM(124), SITE(106079), t169175, uint32_t(1)); }); })) ? TX(11946) : Value(0.0)), Value((truthy(({ const Value t169176 = self; ({ const Value t169177[] = {Value(0.6)}; invoke(t169176, NM(124), SITE(106080), t169177, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1781), {TX(1017), TX(11947), ({ const Value t169178 = self; ({ const Value t169179[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169178, NM(1128), SITE(106081), t169179, uint32_t(3)); }); }), ({ const Value t169180 = self; ({ const Value t169181[] = {Value(0.0), Value(0.6)}; invoke(t169180, NM(1128), SITE(106082), t169181, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169182 = self; ({ const Value t169183[] = {Value(0.3)}; invoke(t169182, NM(124), SITE(106083), t169183, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1782), {TX(2610), TX(2610), TX(1158), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1783), {Value(5.0), ({ const Value t169184 = self; ({ const Value t169185[] = {TX(486), TX(487)}; invoke(t169184, NM(1128), SITE(106084), t169185, uint32_t(2)); }); }), TX(522), TX(11924), TX(866), Value(0.0), Value(1.03)}), made(SHAPE(1784), {Value(1.0), TX(1596), TX(11948), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169186 = self; ({ const Value t169187[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169186, NM(1128), SITE(106085), t169187, uint32_t(3)); }); })})}); element(t169188, kind3_71551); });
return ({ Obj* t169189 = object(5); t169189->put(NM(83), kind3_71551); t169189->put(NM(454), she_71559); copyInto(t169189, a2_71562); copyInto(t169189, J4_71564); copyInto(t169189, o_71552); Value{t169189}; });
}
// function 70442
Value w11616(const Call& c) { (void)c;     Value a2_71946 = c[0]; 
return ({ const Value t170306 = ({ const Value t170305 = get(a2_71946, NM(664), SITE(107148)); !truthy(t170305) ? t170305 : Value(!truthy(get(a2_71946, NM(1158), SITE(107149)))); }); !truthy(t170306) ? t170306 : Value(!truthy(get(a2_71946, NM(1135), SITE(107150)))); });
}
// function 70446
Value w11619(const Call& c) { (void)c;     Value a2_71948 = c[0]; 
return ({ const Value t170315 = ({ const Value t170314 = get(a2_71948, NM(1184), SITE(107155)); !truthy(t170314) ? t170314 : Value(!truthy(get(a2_71948, NM(1135), SITE(107156)))); }); !truthy(t170315) ? t170315 : Value(less(get(a2_71948, NM(493), SITE(107157)), Value(24.95), 1)); });
}
// bucket 70749
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72286 = c[0]; Value a2_72287 = c[1]; Value x_72288 = c[2]; Value y_72289 = c[3]; Value m3_72290 = c[4]; Value t_72291 = c[5]; Value line10_72292 = c[6]; 
return ({ const Value t170766 = ({ const Value t170765[] = {K2_72286, a2_72287, x_72288, y_72289, m3_72290, line10_72292}; call(G.pen2_2212, undefined, t170765, uint32_t(6)); }); ({ const Value t170767[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t170768[] = {({ const Value t170769 = get(a2_72287, NM(512), SITE(107406)); truthy(t170769) ? t170769 : TX(823); })}; call(t_72291, undefined, t170768, uint32_t(1)); })}; invoke(t170766, NM(581), SITE(107407), t170767, uint32_t(2)); }); });
}
// hoist 72597
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2431;
}
// function 72655
Value w11844(const Call& c) { (void)c;   const Value P15_72860 = c.fn->held_()[0]; const Value g_72862 = c.fn->held_()[1];  Value x_72864 = c[0]; Value y_72865 = c[1]; 
(void)(x_72864 = Value((num(x_72864) * num(P15_72860))));
(void)(y_72865 = Value((num(y_72865) * num(P15_72860))));
double i_72866 = std::floor(num(x_72864)); double j_72867 = std::floor(num(y_72865));
double m3_72868 = 9.0;
{ double b_72869 = (-1.0);
for (; (b_72869 < 2.0); (b_72869 = (b_72869 + 1.0))) {
{ double a2_72870 = (-1.0);
for (; (a2_72870 < 2.0); (a2_72870 = (a2_72870 + 1.0))) {
{
double o_72871 = (({ double t172177 = (Jmod(num(add(Value((j_72867 + b_72869)), P15_72860)), num(P15_72860)) * num(P15_72860)); (t172177 + Jmod(num(add(Value((i_72866 + a2_72870)), P15_72860)), num(P15_72860))); }) * 2.0); double dx_72872 = ({ Value t172179 = ({ double t172178 = (i_72866 + a2_72870); add(Value(t172178), element(g_72862, o_72871)); }); (num(t172179) - num(x_72864)); }); double dy_72873 = ({ Value t172181 = ({ double t172180 = (j_72867 + b_72869); add(Value(t172180), element(g_72862, (o_72871 + 1.0))); }); (num(t172181) - num(y_72865)); }); double d_72874 = ((dx_72872 * dx_72872) + (dy_72873 * dy_72873));
if ((d_72874 < m3_72868)) {
(void)(m3_72868 = d_72874);
}
}
} }
} }
return Value(m3_72868);
}
// bank2 72874
Value w11855(const Call& c) { Globals& G = *now_; (void)c;     Value l_72933 = c[0]; Value r4_72934 = c[1]; Value x02_72935 = c[2]; Value x12_72936 = c[3]; Value foot8_72937 = c[4]; Value tall2_72938 = c[5]; Value n3_72939 = c[6]; 
{ double i_72940 = 0.0;
for (; less(Value(i_72940), n3_72939, 0); (i_72940 = (i_72940 + 1.0))) {
{
double u_72941 = (num(({ double t172252 = i_72940; add(Value(t172252), ({ const Value t172251[] = {Value(0.1), Value(0.9)}; call(r4_72934, undefined, t172251, uint32_t(2)); })); })) / num(n3_72939)); double e_72942 = Jpow(std::sin((M_PI * num(({ const Value t172253[] = {Value(u_72941)}; call(G.clamp4_264, undefined, t172253, uint32_t(1)); })))), 0.55); double R6_72943 = ((num(tall2_72938) * (0.25 + (0.75 * Jpow(num(call(r4_72934, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_72942)));
(void)({ const Value t172254 = l_72933; ({ const Value t172255[] = {listed({({ const Value t172256[] = {x02_72935, x12_72936, Value(u_72941)}; call(G.mix3_265, undefined, t172256, uint32_t(3)); }), add(foot8_72937, Value((R6_72943 * num(({ const Value t172257[] = {Value(0.15), Value(0.55)}; call(r4_72934, undefined, t172257, uint32_t(2)); }))))), ({ const Value t172258[] = {Value((-0.05)), Value(0.12)}; call(r4_72934, undefined, t172258, uint32_t(2)); }), Value(R6_72943)})}; invoke(t172254, NM(2), SITE(108508), t172255, uint32_t(1)); }); });
}
} }
return undefined;
}
// floor 75097
Value w11980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73818 = c[0]; 
double G22_73819 = 1000.0; double u_73820 = (num(s2_73818) / G22_73819); double i_73821 = std::floor(u_73820); Value low9_73822 = Value(function(w11981, "low9", 1, {Value(G22_73819), self}, 2));
return ({ const Value t174185[] = {({ const Value t174186[] = {Value(i_73821)}; call(low9_73822, undefined, t174186, uint32_t(1)); }), ({ const Value t174187[] = {Value((i_73821 + 1.0))}; call(low9_73822, undefined, t174187, uint32_t(1)); }), ({ const Value t174188[] = {Value((u_73820 - i_73821)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174188, uint32_t(3)); })}; call(G.mix3_265, undefined, t174185, uint32_t(3)); });
}
// yard 75957
Value w12043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74164 = c[0]; Value i_74165 = c[1]; 
Value y_74166 = ({ const Value t175382 = get(self, NM(3207), SITE(110707)); ({ const Value t175383[] = {i_74165}; invoke(t175382, NM(75), SITE(110708), t175383, uint32_t(1)); }); });
if (({ Value t175384 = y_74166; !equal(t175384, ({ 0.0; undefined; })); })) {
return y_74166;
}
double G22_74167 = 620.0; Value S44_74168 = get(get(self, NM(4), SITE(110709)), NM(492), SITE(110710)); double X_74169 = (num(({ Value t175386 = add(i_74165, Value(0.15)); add(t175386, Value((0.7 * num(({ const Value t175385[] = {S44_74168, Value(1301.0), i_74165}; call(G.hash_268, undefined, t175385, uint32_t(3)); }))))); })) * G22_74167); Value p_74170 = ({ const Value t175387 = get(self, NM(4), SITE(110711)); ({ const Value t175388[] = {Value(X_74169), Value(12.0)}; invoke(t175387, NM(81), SITE(110712), t175388, uint32_t(2)); }); }); Value R6_74171 = ({ const Value t175390 = ({ Value t175389 = get(K2_74164, NM(646), SITE(110713)); element(t175389, get(p_74170, NM(650), SITE(110714))); }); truthy(t175390) ? t175390 : Value(object()); }); bool far8_74172 = less(({ const Value t175391[] = {({ const Value t175392 = get(self, NM(4), SITE(110715)); ({ const Value t175393[] = {Value(X_74169)}; invoke(t175392, NM(497), SITE(110716), t175393, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t175391, uint32_t(1)); }), Value(41.0), 1); double z_74173 = (far8_74172 ? (62.0 + (6.0 * num(({ const Value t175394[] = {S44_74168, Value(1303.0), i_74165}; call(G.hash_268, undefined, t175394, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t175395[] = {S44_74168, Value(1303.0), i_74165}; call(G.hash_268, undefined, t175395, uint32_t(3)); })))));
(void)(y_74166 = null);
if (truthy(({ const bool t175399 = (((((((less(({ const Value t175396[] = {S44_74168, Value(1302.0), i_74165}; call(G.hash_268, undefined, t175396, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74170, NM(720), SITE(110717)))) && !truthy(get(p_74170, NM(751), SITE(110718)))) && !truthy(get(p_74170, NM(487), SITE(110719)))) && !truthy(get(R6_74171, NM(724), SITE(110720)))) && !truthy(get(R6_74171, NM(699), SITE(110721)))) && !truthy(get(R6_74171, NM(487), SITE(110722)))) && less(get(p_74170, NM(42), SITE(110723)), Value(1500.0), 0)); !t175399 ? Value(t175399) : ({ const Value t175397 = K2_74164; ({ const Value t175398[] = {Value(X_74169), Value(75.0)}; invoke(t175397, NM(598), SITE(110724), t175398, uint32_t(2)); }); }); }))) {
(void)(y_74166 = made(SHAPE(1860), {Value(X_74169), Value(z_74173), i_74165, ({ const Value t175400[] = {get(get(self, NM(4), SITE(110725)), NM(104), SITE(110726))}; call(G.LANDSCAPE_2383, undefined, t175400, uint32_t(1)); }), Value(function(w12044, "h", 1, {S44_74168, i_74165}, 2))}));
}
if (less(get(get(self, NM(3207), SITE(110727)), NM(111), SITE(110728)), Value(80.0), 1)) {
(void)({ const Value t175401 = get(self, NM(3207), SITE(110729)); invoke(t175401, NM(530), SITE(110730), nullptr, uint32_t(0)); });
}
(void)({ const Value t175402 = get(self, NM(3207), SITE(110731)); ({ const Value t175403[] = {i_74165, y_74166}; invoke(t175402, NM(76), SITE(110732), t175403, uint32_t(2)); }); });
return y_74166;
}
// can 78067
Value w12220(const Call& c) { (void)c;     Value p_75581 = c[0]; Value t178431 = c[1]; if (t178431.undef()) t178431 = TX(12128); Value c2_75582 = t178431; 
(void)({ const Value t178432 = p_75581; ({ const Value t178433[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_75582, Value(1.0), Value(0.01)}; invoke(t178432, NM(61), SITE(113122), t178433, uint32_t(7)); }); });
(void)({ const Value t178434 = p_75581; ({ const Value t178435[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1864), Value(0.0)}; invoke(t178434, NM(61), SITE(113123), t178435, uint32_t(6)); }); });
return undefined;
}
// still 78569
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value x_75796 = c[0]; Value V5_75797 = c[1]; Value P15_75798 = c[2]; Value s2_75799 = c[3]; 
const Value t179012 = V5_75797; needObject(t179012); Value k_75800 = get(t179012, NM(152), SITE(113455)); Value X_75801 = get(t179012, NM(477), SITE(113456)); Value g_75802 = get(t179012, NM(8), SITE(113457)); Value w_75803 = get(t179012, NM(4), SITE(113458)); Value h4_75804 = get(t179012, NM(140), SITE(113459)); Value B14_75805 = get(V5_75797, NM(481), SITE(113460)); Value R6_75806 = ({ const Value t179013[] = {Value(53.0)}; call(G.rng_2471, undefined, t179013, uint32_t(1)); }); Value p_75807 = ({ const Value t179014[] = {x_75796, k_75800}; construct(G.Pen2_2405, t179014, uint32_t(2)); }); double L5_75808 = (num(w_75803) / num(k_75800)); bool late3_75809 = less(get(s2_75799, NM(488), SITE(113461)), Value(18.0), 1);
Value G22_75810 = ({ const Value t179015 = x_75796; ({ const Value t179016[] = {Value(0.0), Value(0.0), Value(0.0), B14_75805}; invoke(t179015, NM(301), SITE(113462), t179016, uint32_t(4)); }); });
(void)({ const Value t179017 = G22_75810; ({ const Value t179018[] = {Value(0.0), (late3_75809 ? TX(12274) : TX(12275))}; invoke(t179017, NM(45), SITE(113463), t179018, uint32_t(2)); }); });
(void)({ const Value t179019 = G22_75810; ({ const Value t179020[] = {Value(1.0), (late3_75809 ? TX(12276) : TX(12277))}; invoke(t179019, NM(45), SITE(113464), t179020, uint32_t(2)); }); });
(void)({ const Value t179021 = G22_75810; set(x_75796, NM(27), t179021, SITE(113465)); t179021; });
(void)({ const Value t179022 = x_75796; ({ const Value t179023[] = {Value(0.0), Value(0.0), w_75803, B14_75805}; invoke(t179022, NM(46), SITE(113466), t179023, uint32_t(4)); }); });

(void)({ const Value t179024 = p_75807; ({ const Value t179025[] = {Value(0.0), B14_75805, Value(function(w12300, "", 1, {Value(L5_75808), R6_75806, Value(late3_75809)}, 2))}; invoke(t179024, NM(81), SITE(113467), t179025, uint32_t(3)); }); });
(void)(G22_75810 = ({ const Value t179026 = x_75796; ({ const Value t179027[] = {Value(0.0), B14_75805, Value(0.0), h4_75804}; invoke(t179026, NM(301), SITE(113468), t179027, uint32_t(4)); }); }));
(void)({ const Value t179028 = G22_75810; ({ const Value t179029[] = {Value(0.0), f12299(TX(12278), TX(12279), late3_75809)}; invoke(t179028, NM(45), SITE(113469), t179029, uint32_t(2)); }); });
(void)({ const Value t179030 = G22_75810; ({ const Value t179031[] = {Value(1.0), f12299(TX(12280), TX(12281), late3_75809)}; invoke(t179030, NM(45), SITE(113470), t179031, uint32_t(2)); }); });
(void)({ const Value t179032 = G22_75810; set(x_75796, NM(27), t179032, SITE(113471)); t179032; });
(void)({ const Value t179033 = x_75796; ({ const Value t179034[] = {Value(0.0), B14_75805, w_75803, Value((num(h4_75804) - num(B14_75805)))}; invoke(t179033, NM(46), SITE(113472), t179034, uint32_t(4)); }); });
{ double n3_75824 = 0.0;
for (; (n3_75824 < 7.0); (n3_75824 = (n3_75824 + 1.0))) {
{
Value y_75825 = add(B14_75805, Value(({ double t179036 = (num(h4_75804) - num(B14_75805)); (t179036 * Jpow((n3_75824 / 7.0), 1.5)); })));
(void)({ const Value t179037 = TX(12282); set(x_75796, NM(27), t179037, SITE(113473)); t179037; });
(void)({ const Value t179038 = x_75796; ({ const Value t179039[] = {Value(0.0), y_75825, w_75803, Value((2.0 + (n3_75824 * 1.2)))}; invoke(t179038, NM(46), SITE(113474), t179039, uint32_t(4)); }); });
{ double a2_75826 = (num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_75826), w_75803, 0); (void)(a2_75826 = ({ double t179040 = a2_75826; (t179040 + ((0.16 + (0.06 * n3_75824)) * num(k_75800))); }))) {
{
double q2_75827 = ((0.05 + (0.022 * n3_75824)) * num(k_75800));
(void)({ const Value t179043 = f12299(({ Value t179042 = listed({TX(12238), TX(4660), TX(12283)}); element(t179042, std::floor((num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12284), late3_75809); set(x_75796, NM(27), t179043, SITE(113475)); t179043; });
(void)({ const Value t179044 = x_75796; invoke(t179044, NM(119), SITE(113476), nullptr, uint32_t(0)); });
(void)({ const Value t179045 = x_75796; ({ const Value t179046[] = {Value(a2_75826), y_75825, Value(q2_75827), Value(M_PI), G.TAU30_2469}; invoke(t179045, NM(275), SITE(113477), t179046, uint32_t(5)); }); });
(void)({ const Value t179047 = x_75796; ({ const Value t179048[] = {Value((a2_75826 + q2_75827)), Value((num(y_75825) - (q2_75827 * 0.25))), Value((q2_75827 * 0.7)), Value(M_PI), G.TAU30_2469}; invoke(t179047, NM(275), SITE(113478), t179048, uint32_t(5)); }); });
(void)({ const Value t179049 = x_75796; invoke(t179049, NM(204), SITE(113479), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// climber 78850
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75912 = c[0]; Value x02_75913 = c[1]; Value k_75914 = c[2]; 
Value leaf4_75916 = Value(array()); double n3_75917 = (less(k_75914, Value(1.0), 0) ? 11.0 : 15.0); double top3_75918 = (0.93 + (0.06 * num(f12332(199.0, s2_75912))));
{ double i_75920 = 0.0;
for (; (i_75920 < n3_75917); (i_75920 = (i_75920 + 1.0))) {
{
double u_75921 = (({ double t179257 = i_75920; (t179257 + (0.6 * num(f12332(i_75920, s2_75912)))); }) / n3_75917); double y_75922 = (0.03 + ((top3_75918 * 0.97) * u_75921));
if (((u_75921 < 0.5) && less(f12332((20.0 + i_75920), s2_75912), Value(0.3), 0))) {
continue;
}
double w_75923 = ({ Value t179259 = ({ const Value t179258[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_75921 * 1.5)))}; call(G.mix3_265, undefined, t179258, uint32_t(3)); }); (num(t179259) * (0.7 + (0.6 * num(f12332((40.0 + i_75920), s2_75912))))); });
(void)({ const Value t179260 = leaf4_75916; ({ const Value t179261[] = {({ const Value t179262[] = {Value(({ double t179263 = (num(s2_75912) * 23.0); (t179263 + i_75920); })), add(x02_75913, Value((((num(f12332((60.0 + i_75920), s2_75912)) - 0.5) * 0.07) * (0.5 + u_75921)))), Value(y_75922), Value(w_75923), Value(((0.034 + (0.014 * num(f12332((80.0 + i_75920), s2_75912)))) / num(k_75914))), Value((less(k_75914, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2510, undefined, t179262, uint32_t(7)); })}; invoke(t179260, NM(2), SITE(113570), t179261, uint32_t(1)); }); });
if (((u_75921 > 0.45) && ({ Value t179264 = f12332((100.0 + i_75920), s2_75912); less(t179264, Value((0.65 * num(k_75914))), 0); }))) {
{
double d_75924 = (less(f12332((120.0 + i_75920), s2_75912), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179265 = leaf4_75916; ({ const Value t179266[] = {({ const Value t179267[] = {Value(({ double t179268 = (num(s2_75912) * 41.0); (t179268 + i_75920); })), add(x02_75913, Value((d_75924 * (0.055 + (0.05 * num(f12332((140.0 + i_75920), s2_75912))))))), Value(((y_75922 - 0.03) - (0.02 * num(f12332((160.0 + i_75920), s2_75912))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2510, undefined, t179267, uint32_t(7)); })}; invoke(t179265, NM(2), SITE(113571), t179266, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179269 = array(2); t179269->push(({ const Value t179270[] = {x02_75913, Value(0.0), x02_75913, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2511, undefined, t179270, uint32_t(6)); })); spread(t179269, leaf4_75916); Value{t179269}; });
}
// function 79572
Value w12374(const Call& c) { (void)c;     Value v_76189 = c[0]; 
return Value((num(v_76189) * 0.95));
}
// hex5 80287
Value w12397(const Call& c) { (void)c;     Value s2_76333 = c[0]; 
return ({ const Value t180007 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180008[] = {Value(function(w12398, "", 1, {s2_76333}, 2))}; invoke(t180007, NM(16), SITE(114116), t180008, uint32_t(1)); }); });
}
// function 80357
Value w12408(const Call& c) { (void)c;     Value r4_76394 = c[0]; 
return element(r4_76394, 0.0);
}
// function 80398
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76412 = c[0]; 
Value o_76413 = Value(array());
{ double i_76414 = 1.0;
for (; ({ double t180136 = i_76414; less(Value(t180136), lengthOf(r4_76412, SITE(114126)), 0); }); (void)(i_76414 = (i_76414 + 3.0))) {
(void)({ const Value t180137 = o_76413; ({ const Value t180138[] = {element(r4_76412, i_76414), Value(({ Value t180140 = element(r4_76412, (i_76414 + 1.0)); (num(t180140) * std::cos(({ Value t180139 = element(r4_76412, (i_76414 + 2.0)); (num(t180139) * G.RAD7_2557); }))); })), Value(({ Value t180142 = element(r4_76412, (i_76414 + 1.0)); (num(t180142) * std::sin(({ Value t180141 = element(r4_76412, (i_76414 + 2.0)); (num(t180141) * G.RAD7_2557); }))); }))}; invoke(t180137, NM(2), SITE(114127), t180138, uint32_t(3)); }); });
} }
return o_76413;
}
// romanchurch 86958
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77179 = c[0]; Value i_77180 = c[1]; Value T6_77181 = c[2]; 
Value P15_77182 = ({ const Value t181745[] = {K2_77179, T6_77181, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t181746 = T6_77181; ({ const Value t181747[] = {Value(1.0)}; invoke(t181746, NM(61), SITE(115094), t181747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181745, uint32_t(3)); }); Value q2_77183 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t181748 = P15_77182; ({ const Value t181749[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77183, G.TERRA_2695, Value(0.0)}; invoke(t181748, NM(282), SITE(115095), t181749, uint32_t(8)); }); });
(void)({ const Value t181750 = P15_77182; ({ const Value t181751[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77180, NM(492), SITE(115096)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t181750, NM(569), SITE(115097), t181751, uint32_t(10)); }); });
(void)({ const Value t181752 = P15_77182; ({ const Value t181753[] = {listed({({ const Value t181754 = global(NM(122), SITE(115098)); ({ const Value t181755[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12543, "", 2, {}, 2))}; invoke(t181754, NM(123), SITE(115099), t181755, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t181752, NM(210), SITE(115100), t181753, uint32_t(3)); }); });
(void)({ const Value t181756 = P15_77182; ({ const Value t181757[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77183}; invoke(t181756, NM(562), SITE(115101), t181757, uint32_t(2)); }); });
(void)({ const Value t181758[] = {P15_77182, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t181759 = T6_77181; ({ const Value t181760[] = {Value(2.0)}; invoke(t181759, NM(61), SITE(115102), t181760, uint32_t(1)); }); }))))), Value(5.4), get(i_77180, NM(492), SITE(115103)), Value((less(({ const Value t181761 = T6_77181; ({ const Value t181762[] = {Value(3.0)}; invoke(t181761, NM(61), SITE(115104), t181762, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77183}; call(G.bell3_2706, undefined, t181758, uint32_t(8)); });
(void)({ const Value t181763 = P15_77182; ({ const Value t181764[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t181763, NM(562), SITE(115105), t181764, uint32_t(2)); }); });
(void)({ const Value t181765 = P15_77182; ({ const Value t181766[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t181765, NM(567), SITE(115106), t181766, uint32_t(3)); }); });
for (Walk t181767(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t181767.next();) { Value a2_77186 = t181767.now();
if (less(get(get(K2_77179, NM(501), SITE(115107)), NM(42), SITE(115108)), Value(900.0), 0)) {
(void)({ const Value t181768[] = {P15_77182, a2_77186, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t181769[] = {get(i_77180, NM(492), SITE(115109)), a2_77186}; call(G.hash_268, undefined, t181769, uint32_t(2)); }))))), Value(double(i32(num(a2_77186)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181768, uint32_t(5)); });
} else {
(void)({ const Value t181770 = P15_77182; ({ const Value t181771[] = {a2_77186, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t181772[] = {get(i_77180, NM(492), SITE(115110)), a2_77186}; call(G.hash_268, undefined, t181772, uint32_t(2)); }))))), TX(537), Value(double(i32(num(a2_77186)) & i32(3.0)))}; invoke(t181770, NM(574), SITE(115111), t181771, uint32_t(5)); }); });
}
}
return undefined;
}
// function 87384
Value w12574(const Call& c) { (void)c;   const Value a2_77442 = c.fn->held_()[0]; const double flat12_77445 = num(c.fn->held_()[1]);  Value q2_77455 = c[0]; 
return Value((({ Value t182614 = element(q2_77455, 0.0); less(t182614, add(a2_77442, Value((flat12_77445 * 0.4))), 1); }) && less(element(q2_77455, 1.0), Value((-15.0)), 1)));
}
// warm5 88409
Value w12698(const Call& c) { (void)c;     Value e_78070 = c[0]; 
return Value(less(get(e_78070, NM(613), SITE(116541)), Value(0.25), 0));
}
// function 90627
Value w12895(const Call& c) { (void)c;   const double b_78985 = num(c.fn->held_()[0]);  Value a2_78987 = c[0]; 
return listed({listed({a2_78987, Value(0.0)}), listed({a2_78987, Value(b_78985)})});
}
// function 92104
Value w13042(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79706 = c.fn->held_()[0]; const Value T6_79705 = c.fn->held_()[1];  Value K3_79711 = c[0]; 
return ({ const Value t188043 = global(NM(50), SITE(118967)); ({ const Value t188044[] = {f477(K3_79711, made(SHAPE(88), {get(p_79706, NM(7), SITE(118968)), get(p_79706, NM(8), SITE(118969)), get(T6_79705, NM(302), SITE(118970)), ({ const Value t188045[] = {K3_79711, get(T6_79705, NM(493), SITE(118971))}; call(G.near23_2756, undefined, t188045, uint32_t(2)); }), get(T6_79705, NM(190), SITE(118972)), get(T6_79705, NM(61), SITE(118973))}), undefined), made(SHAPE(507), {K3_79711})}; invoke(t188043, NM(55), SITE(118974), t188044, uint32_t(2)); }); });
}
// out5 94889
Value w13263(const Call& c) { (void)c;     Value K2_80857 = c[0]; 
return Value((less(get(get(K2_80857, NM(207), SITE(120720)), NM(630), SITE(120721)), Value((-4.0)), 1) && less(get(get(K2_80857, NM(501), SITE(120722)), NM(489), SITE(120723)), Value(0.3), 0)));
}
// convoy 95744
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81416 = c[0]; Value q2_81417 = c[1]; Value T6_81418 = c[2]; 
Value g_81419 = ({ const Value t192266[] = {K2_81416, Value(360.0), Value(11.0), ({ const Value t192267 = T6_81418; ({ const Value t192268[] = {Value(1.0)}; invoke(t192267, NM(61), SITE(121547), t192268, uint32_t(1)); }); }), Value((less(({ const Value t192269 = T6_81418; ({ const Value t192270[] = {Value(2.0)}; invoke(t192269, NM(61), SITE(121548), t192270, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t192266, uint32_t(5)); }); double d_81420 = (less(({ const Value t192271 = T6_81418; ({ const Value t192272[] = {Value(2.0)}; invoke(t192271, NM(61), SITE(121549), t192272, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81421 = 0.0;
for (; (e_81421 < 4.0); (e_81421 = (e_81421 + 1.0))) {
(void)({ const Value t192274 = K2_81416; ({ const Value t192275[] = {made(SHAPE(476), {(truthy(Jmod(e_81421, 3.0)) ? TX(12945) : TX(1735)), Value(({ Value t192276 = add(get(q2_81417, NM(103), SITE(121550)), g_81419); (num(t192276) - ((d_81420 * e_81421) * 22.0)); })), Value(d_81420), Value(11.0), Value((truthy(Jmod(e_81421, 3.0)) ? 7.0 : 5.4)), TX(12946), Value((num(g_81419) * d_81420))}), get(q2_81417, NM(493), SITE(121551)), Value(function(w13369, "", 1, {K2_81416, q2_81417}, 2))}; invoke(t192274, NM(1596), SITE(121552), t192275, uint32_t(3)); }); });
} }
if (less(get(get(K2_81416, NM(501), SITE(121553)), NM(754), SITE(121554)), Value(0.3), 0)) {
(void)({ const Value t192277 = K2_81416; ({ const Value t192278[] = {Value((num(add(get(q2_81417, NM(103), SITE(121555)), g_81419)) - (d_81420 * 70.0))), Value(function(w13370, "", 1, {K2_81416, q2_81417}, 2)), get(q2_81417, NM(493), SITE(121556)), Value(d_81420), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t192277, NM(899), SITE(121557), t192278, uint32_t(9)); }); });
}
return undefined;
}
// hardhats 95793
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81451 = c[0]; Value q2_81452 = c[1]; Value T6_81453 = c[2]; 
(void)({ const Value t192342[] = {K2_81451, q2_81452, Value((-4.4)), TX(1735), Value(5.6), TX(2285)}; call(G.lying2_3009, undefined, t192342, uint32_t(6)); });
{ double e_81454 = 0.0;
for (; (e_81454 < 4.0); (e_81454 = (e_81454 + 1.0))) {
(void)({ const Value t192344[] = {K2_81451, q2_81452, Value((0.4 + (e_81454 * 1.1))), made(SHAPE(2002), {Value((truthy(double(i32(e_81454) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t192345 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t192345, e_81454); }), ({ Value t192346 = listed({TX(12948), TX(12949)}); element(t192346, double(i32(e_81454) & i32(1.0))); }), ((e_81454 == 1.0) ? TX(1074) : ({ 0.0; undefined; })), ((e_81454 == 3.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81454)}; call(G.one7_3004, undefined, t192344, uint32_t(5)); });
} }
return undefined;
}
// h4 97468
Value f13505(double n4_82214, Value s2_82199) { Globals& G = *now_; 
return ({ const Value t194256[] = {s2_82199, Value(n4_82214)}; call(G.hash_268, undefined, t194256, uint32_t(2)); });
}
// function 97654
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82418 = c[0]; 
return ({ const Value t194455[] = {add(s2_82418, Value(80.0)), made(SHAPE(2017), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3062, undefined, t194455, uint32_t(2)); });
}
// spot 97695
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82443 = c[0]; Value X_82444 = c[1]; Value z_82445 = c[2]; Value t194498 = c[3]; if (t194498.undef()) t194498 = get(K2_82443, NM(190), SITE(122804)); Value ink2_82446 = t194498; Value t194499 = c[4]; if (t194499.undef()) t194499 = Value(1.0); Value dir_82447 = t194499; Value y_82448 = c[5]; 
return ({ const Value t194500[] = {K2_82443, ({ const Value t194501 = K2_82443; ({ const Value t194502[] = {X_82444, z_82445}; invoke(t194501, NM(592), SITE(122805), t194502, uint32_t(2)); }); }), ({ const Value t194504 = y_82448; !t194504.none() ? t194504 : ({ const Value t194503[] = {K2_82443, X_82444, z_82445}; call(G.floor5_3090, undefined, t194503, uint32_t(3)); }); }), Value(({ Value t194505 = get(K2_82443, NM(116), SITE(122806)); (num(t194505) / num(add(z_82445, get(K2_82443, NM(587), SITE(122807))))); })), ink2_82446, dir_82447}; call(G.pen4_2825, undefined, t194500, uint32_t(6)); });
}
// hyenas 98079
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82651 = c[0]; Value q2_82652 = c[1]; Value T6_82653 = c[2]; 
(void)f2983(K2_82651, q2_82652, T6_82653, TX(1550), ({ const Value t194816[] = {T6_82653, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194816, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_82654 = 0.0;
for (; (j_82654 < 1.0); (j_82654 = (j_82654 + 1.0))) {
(void)f2989(K2_82651, q2_82652, T6_82653, 10.0, 0.8);
} }
return undefined;
}
// function 98389
Value w13662(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_82904 = c.fn->held_()[0]; Box* e_82907 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_82910 = c[0]; 
return ({ const Value t195584[] = {({ const Value t195587 = ({ Value t195586 = G.CLOTH4_3099; element(t195586, Jmod(num(({ Value t195585 = get(q2_82904, NM(495), SITE(123466)); add(t195585, e_82907->v); })), 8.0)); }); ({ const Value t195588[] = {n3_82910, add(n3_82910, Value(2.0))}; invoke(t195587, NM(74), SITE(123467), t195588, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(123465)), undefined, t195584, uint32_t(2)); });
}
// lit8 99758
Value f13775(Value q2_83574, Value K2_83559, Value T6_83562, Value L5_83570) { 
return ({ const Value t197738 = K2_83559; ({ const Value t197739[] = {({ const Value t197740 = K2_83559; ({ const Value t197741[] = {({ const Value t197742 = T6_83562; ({ const Value t197743[] = {q2_83574}; invoke(t197742, NM(876), SITE(124911), t197743, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_83570, NM(65), SITE(124912)))))}; invoke(t197740, NM(556), SITE(124913), t197741, uint32_t(3)); }); })}; invoke(t197738, NM(555), SITE(124914), t197739, uint32_t(1)); }); });
}
// function 100770
Value w13918(const Call& c) { (void)c;   const Value leafy_84130 = c.fn->held_()[0]; const double x_84146 = num(c.fn->held_()[1]); const double l_84148 = num(c.fn->held_()[2]); Box* y_84151 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value d_84152 = c[0]; 
return ({ const Value t199067 = leafy_84130; ({ const Value t199068[] = {Value(function(w13919, "", 1, {Value(x_84146), Value(l_84148), Value(reinterpret_cast<uint64_t>(y_84151), 0), d_84152}, 2))}; invoke(t199067, NM(73), SITE(125654), t199068, uint32_t(1)); }); });
}
// reed 100890
Value w13940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199217[] = {Value(5.0), G.reed2_3199}; call(G.set7_3181, undefined, t199217, uint32_t(2)); });
}
// function 100890
Value w13950(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84235 = c[0]; 
return ({ const Value t199231[] = {add(s2_84235, Value(9.0))}; call(G.thicket_3201, undefined, t199231, uint32_t(1)); });
}
// towering 101084
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84255 = c[0]; Value X_84256 = c[1]; Value share9_84257 = c[2]; 
return Value(({ Value t199284 = ({ const Value t199283[] = {sd_84255, Value(1910.0), Value((num(X_84256) / 5200.0))}; call(G.noise_269, undefined, t199283, uint32_t(3)); }); less(t199284, Value(((1.0 - (2.0 * num(share9_84257))) * 0.42)), 1); }));
}
// tw 101873
Value f13988(double a2_84523, double w_84524, double h4_84525, double u_84526, Value r4_84515, Value P15_84517, Value st6_84518, Value K2_84512, Value T6_84514) { Globals& G = *now_; 
Value l_84527 = listed({listed({Value((a2_84523 - w_84524)), Value(0.0)})}); double n3_84528 = 6.0;
{ double e_84530 = 0.0;
for (; (e_84530 <= n3_84528); (e_84530 = (e_84530 + 1.0))) {
{
double v_84531 = (e_84530 / n3_84528); double x_84532 = ((w_84524 * Jpow((1.0 - v_84531), 0.55)) * (1.0 - (0.06 * num(({ const Value t199996[] = {Value((u_84526 + e_84530))}; call(r4_84515, undefined, t199996, uint32_t(1)); })))));
(void)({ const Value t199997 = l_84527; ({ const Value t199998[] = {listed({Value(((a2_84523 - x_84532) - 0.25)), Value(((h4_84525 * (0.3 + (0.7 * v_84531))) - 0.5))}), listed({Value((a2_84523 - x_84532)), Value((h4_84525 * (0.3 + (0.7 * v_84531))))})}; invoke(t199997, NM(2), SITE(126201), t199998, uint32_t(2)); }); });
}
} }
{ double e_84533 = n3_84528;
for (; (e_84533 >= 0.0); (e_84533 = (e_84533 - 1.0))) {
{
double v_84534 = (e_84533 / n3_84528); double x_84535 = ((w_84524 * Jpow((1.0 - v_84534), 0.55)) * (1.0 - (0.06 * num(({ const Value t200000[] = {Value(((u_84526 + 9.0) + e_84533))}; call(r4_84515, undefined, t200000, uint32_t(1)); })))));
(void)({ const Value t200001 = l_84527; ({ const Value t200002[] = {listed({Value((a2_84523 + x_84535)), Value((h4_84525 * (0.3 + (0.7 * v_84534))))}), listed({Value(((a2_84523 + x_84535) + 0.25)), Value(((h4_84525 * (0.3 + (0.7 * v_84534))) - 0.5))})}; invoke(t200001, NM(2), SITE(126202), t200002, uint32_t(2)); }); });
}
} }
(void)({ const Value t200003 = l_84527; ({ const Value t200004[] = {listed({Value((a2_84523 + w_84524)), Value(0.0)})}; invoke(t200003, NM(2), SITE(126203), t200004, uint32_t(1)); }); });
(void)({ const Value t200005 = P15_84517; ({ const Value t200006[] = {l_84527, st6_84518}; invoke(t200005, NM(562), SITE(126204), t200006, uint32_t(2)); }); });
Value b_84529 = Value(array());
{ double e_84536 = 1.0;
for (; (e_84536 < 9.0); (e_84536 = (e_84536 + 1.0))) {
(void)({ const Value t200008 = b_84529; ({ const Value t200009[] = {listed({listed({Value((a2_84523 - ((w_84524 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84536 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84525 * e_84536) / 9.0))}), listed({Value((a2_84523 + ((w_84524 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84536 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84525 * e_84536) / 9.0))})})}; invoke(t200008, NM(2), SITE(126205), t200009, uint32_t(1)); }); });
} }
(void)({ const Value t200010 = P15_84517; ({ const Value t200011[] = {b_84529, ({ const Value t200012 = K2_84512; ({ const Value t200013[] = {G.BLACK12_3166, Value(0.2)}; invoke(t200012, NM(555), SITE(126206), t200013, uint32_t(2)); }); }), Value(0.7)}; invoke(t200010, NM(210), SITE(126207), t200011, uint32_t(3)); }); });
if (((h4_84525 > 11.0) && less(get(T6_84514, NM(302), SITE(126208)), Value(1.6), 1))) {
{
(void)({ const Value t200014 = P15_84517; ({ const Value t200015[] = {listed({listed({Value((a2_84523 - 1.5)), Value((h4_84525 * 0.62))}), listed({Value((a2_84523 - 1.0)), Value((h4_84525 * 0.56)), Value((a2_84523 - 0.5)), Value((h4_84525 * 0.6))})}), null, ({ const Value t200016 = K2_84512; ({ const Value t200017[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200016, NM(555), SITE(126209), t200017, uint32_t(2)); }); })}; invoke(t200014, NM(747), SITE(126210), t200015, uint32_t(3)); }); });
(void)({ const Value t200018 = P15_84517; ({ const Value t200019[] = {listed({listed({Value((a2_84523 + 0.5)), Value((h4_84525 * 0.6))}), listed({Value((a2_84523 + 1.0)), Value((h4_84525 * 0.56)), Value((a2_84523 + 1.5)), Value((h4_84525 * 0.62))})}), null, ({ const Value t200020 = K2_84512; ({ const Value t200021[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200020, NM(555), SITE(126211), t200021, uint32_t(2)); }); })}; invoke(t200018, NM(747), SITE(126212), t200019, uint32_t(3)); }); });
(void)({ const Value t200022 = P15_84517; ({ const Value t200023[] = {listed({listed({Value((a2_84523 - 1.1)), Value((h4_84525 * 0.45))}), listed({Value(a2_84523), Value((h4_84525 * 0.41)), Value((a2_84523 + 1.1)), Value((h4_84525 * 0.45))})}), null, ({ const Value t200024 = K2_84512; ({ const Value t200025[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200024, NM(555), SITE(126213), t200025, uint32_t(2)); }); })}; invoke(t200022, NM(747), SITE(126214), t200023, uint32_t(3)); }); });
(void)({ const Value t200026 = P15_84517; ({ const Value t200027[] = {listed({listed({listed({Value((a2_84523 - 0.1)), Value((h4_84525 * 0.58))}), listed({Value((a2_84523 - 0.35)), Value((h4_84525 * 0.5))}), listed({Value((a2_84523 + 0.3)), Value((h4_84525 * 0.5))})})}), ({ const Value t200028 = K2_84512; ({ const Value t200029[] = {G.BLACK12_3166, Value(0.4)}; invoke(t200028, NM(555), SITE(126215), t200029, uint32_t(2)); }); }), Value(0.8)}; invoke(t200026, NM(210), SITE(126216), t200027, uint32_t(3)); }); });
}
}
return undefined;
}
// function 102028
Value w13996(const Call& c) { (void)c;     Value q2_84641 = c[0]; 
return Value((truthy(({ const Value t200393 = get(q2_84641, NM(342), SITE(126462)); truthy(t200393) ? t200393 : get(q2_84641, NM(699), SITE(126463)); })) ? 1.0 : 0.0));
}
// hammocks 102412
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84909 = c[0]; Value q2_84910 = c[1]; Value T6_84911 = c[2]; 
const Value t201237 = T6_84911; needObject(t201237); Value r4_84912 = get(t201237, NM(61), SITE(126992)); Value m3_84913 = get(t201237, NM(302), SITE(126993)); Value P15_84914 = ({ const Value t201238[] = {K2_84909, get(T6_84911, NM(7), SITE(126994)), get(T6_84911, NM(8), SITE(126995)), m3_84913, get(T6_84911, NM(190), SITE(126996))}; call(G.pen5_3174, undefined, t201238, uint32_t(5)); }); Value f3_84915 = get(T6_84911, NM(204), SITE(126997)); const Value t201239 = K2_84909; needObject(t201239); Value c2_84916 = get(t201239, NM(186), SITE(126998)); Value time_84917 = get(t201239, NM(502), SITE(126999));
(void)({ const Value t201240 = T6_84911; ({ const Value t201241[] = {get(T6_84911, NM(7), SITE(127000)), get(T6_84911, NM(8), SITE(127001)), Value(3.0)}; invoke(t201240, NM(239), SITE(127002), t201241, uint32_t(3)); }); });
(void)({ const double t201242 = 0.9; set(c2_84916, NM(290), Value(t201242), SITE(127003)); t201242; });
(void)({ const Value t201243 = P15_84914; ({ const Value t201244[] = {({ const Value t201245 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201246[] = {Value(function(w14026, "", 1, {}, 2))}; invoke(t201245, NM(16), SITE(127004), t201246, uint32_t(1)); }); }), ({ const Value t201247[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_84915, undefined, t201247, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_84913))))}; invoke(t201243, NM(210), SITE(127005), t201244, uint32_t(3)); }); });
(void)({ const Value t201248 = P15_84914; ({ const Value t201249[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201250[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_84915, undefined, t201250, uint32_t(1)); })}; invoke(t201248, NM(562), SITE(127006), t201249, uint32_t(2)); }); });
{ double j_84919 = 0.0;
for (; (j_84919 < 2.0); (j_84919 = (j_84919 + 1.0))) {
{
double a2_84920 = ((-3.0) + (j_84919 * 2.2)); double sw_84921 = (0.06 * std::sin(({ double t201252 = (num(time_84917) * 0.9); (t201252 + (j_84919 * 2.0)); }))); bool on14_84922 = less(({ const Value t201253[] = {Value((3.0 + j_84919))}; call(r4_84912, undefined, t201253, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201254 = P15_84914; ({ const Value t201255[] = {listed({listed({Value(a2_84920), Value(1.6)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value((on14_84922 ? 0.3 : 0.62)), Value((a2_84920 + 2.2)), Value(1.6)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value((on14_84922 ? 0.06 : 0.4)), Value(a2_84920), Value(1.6)})}), ({ const Value t201256[] = {({ Value t201258 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201258, Jmod(double(i32(num(({ Value t201257 = get(q2_84910, NM(495), SITE(127007)); add(t201257, Value(j_84919)); }))) & i32(255.0)), 3.0)); })}; call(f3_84915, undefined, t201256, uint32_t(1)); })}; invoke(t201254, NM(747), SITE(127008), t201255, uint32_t(2)); }); });
if (on14_84922) {
{
(void)({ const Value t201259 = P15_84914; ({ const Value t201260[] = {listed({listed({Value((a2_84920 + 0.5)), Value(1.12)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value(0.62), Value((a2_84920 + 1.62)), Value(1.0)})}), null, ({ const Value t201261[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_84915, undefined, t201261, uint32_t(1)); })}; invoke(t201259, NM(747), SITE(127009), t201260, uint32_t(3)); }); });
(void)({ const Value t201262 = P15_84914; ({ const Value t201263[] = {Value((a2_84920 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201264[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84915, undefined, t201264, uint32_t(1)); })}; invoke(t201262, NM(349), SITE(127010), t201263, uint32_t(4)); }); });
(void)({ const Value t201265 = P15_84914; ({ const Value t201266[] = {listed({listed({listed({Value((a2_84920 + 1.6)), Value(1.0)}), listed({Value((a2_84920 + 1.95)), Value(1.2)})})}), ({ const Value t201267[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84915, undefined, t201267, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_84913))))}; invoke(t201265, NM(210), SITE(127011), t201266, uint32_t(3)); }); });
if (less(m3_84913, Value(7.0), 1)) {
(void)({ const Value t201268[] = {K2_84909, ({ const Value t201269 = P15_84914; ({ const Value t201270[] = {Value((a2_84920 + 0.46))}; invoke(t201269, NM(477), SITE(127012), t201270, uint32_t(1)); }); }), ({ const Value t201271 = P15_84914; ({ const Value t201272[] = {Value(0.0)}; invoke(t201271, NM(560), SITE(127013), t201272, uint32_t(1)); }); }), m3_84913, Value(1.36), Value(0.2)}; call(G.cone4_3223, undefined, t201268, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t201273 = P15_84914; ({ const Value t201274[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t201275[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_84915, undefined, t201275, uint32_t(1)); })}; invoke(t201273, NM(476), SITE(127014), t201274, uint32_t(5)); }); });
(void)({ const Value t201276 = P15_84914; ({ const Value t201277[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t201278 = K2_84909; ({ const Value t201279[] = {({ const Value t201280 = K2_84909; ({ const Value t201281[] = {({ const Value t201282 = get(K2_84909, NM(207), SITE(127015)); ({ const Value t201283[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t201282, NM(193), SITE(127016), t201283, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(get(K2_84909, NM(207), SITE(127017)), NM(65), SITE(127018)))))}; invoke(t201280, NM(556), SITE(127019), t201281, uint32_t(3)); }); })}; invoke(t201278, NM(555), SITE(127020), t201279, uint32_t(1)); }); })}; invoke(t201276, NM(476), SITE(127021), t201277, uint32_t(5)); }); });
(void)({ const Value t201284[] = {K2_84909, add(get(q2_84910, NM(103), SITE(127022)), Value(5.0)), get(q2_84910, NM(493), SITE(127023)), get(q2_84910, NM(495), SITE(127024))}; call(G.scoot_3241, undefined, t201284, uint32_t(4)); });
return undefined;
}
// underlorry 102509
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84978 = c[0]; Value q2_84979 = c[1]; Value T6_84980 = c[2]; 
const Value t201444 = T6_84980; needObject(t201444); Value r4_84981 = get(t201444, NM(61), SITE(127141)); Value m3_84982 = get(t201444, NM(302), SITE(127142)); Value P15_84983 = ({ const Value t201445[] = {K2_84978, get(T6_84980, NM(7), SITE(127143)), get(T6_84980, NM(8), SITE(127144)), m3_84982, get(T6_84980, NM(190), SITE(127145))}; call(G.pen5_3174, undefined, t201445, uint32_t(5)); }); Value f3_84984 = get(T6_84980, NM(204), SITE(127146)); Value H7_84985 = (less(get(q2_84979, NM(493), SITE(127149)), Value(52.0), 0) ? get(get(K2_84978, NM(500), SITE(127147)), NM(42), SITE(127148)) : Value(function(w14033, "", 1, {K2_84978, q2_84979}, 2)));
(void)({ const Value t201446 = K2_84978; ({ const Value t201447[] = {made(SHAPE(2078), {TX(2194), get(q2_84979, NM(495), SITE(127150)), get(q2_84979, NM(103), SITE(127151)), Value(1.0), Value(0.0), Value(8.3), ({ Value t201448 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t201448, double(i32(num(get(q2_84979, NM(495), SITE(127152)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_84979, NM(493), SITE(127153)), H7_84985}; invoke(t201446, NM(1596), SITE(127154), t201447, uint32_t(3)); }); });
double sw_84986 = (0.05 * std::sin((num(get(K2_84978, NM(502), SITE(127155))) * 0.8)));
(void)({ const Value t201449 = P15_84983; ({ const Value t201450[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_84986)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_84986)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t201451[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_84984, undefined, t201451, uint32_t(1)); })}; invoke(t201449, NM(747), SITE(127156), t201450, uint32_t(2)); }); });
(void)({ const Value t201452 = P15_84983; ({ const Value t201453[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_84986), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t201454[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_84984, undefined, t201454, uint32_t(1)); })}; invoke(t201452, NM(747), SITE(127157), t201453, uint32_t(3)); }); });
(void)({ const Value t201455 = P15_84983; ({ const Value t201456[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t201457[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84984, undefined, t201457, uint32_t(1)); })}; invoke(t201455, NM(349), SITE(127158), t201456, uint32_t(4)); }); });
(void)({ const Value t201458 = P15_84983; ({ const Value t201459[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t201460[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_84984, undefined, t201460, uint32_t(1)); })}; invoke(t201458, NM(562), SITE(127159), t201459, uint32_t(2)); }); });
if (less(({ const Value t201461[] = {Value(1.0)}; call(r4_84981, undefined, t201461, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201462 = K2_84978; ({ const Value t201463[] = {Value((num(get(q2_84979, NM(103), SITE(127160))) - 5.6)), get(q2_84979, NM(493), SITE(127161)), ({ Obj* t201464 = object(3); copyInto(t201464, ({ const Value t201465 = K2_84978; ({ const Value t201466[] = {get(q2_84979, NM(495), SITE(127162))}; invoke(t201465, NM(631), SITE(127163), t201466, uint32_t(1)); }); })); t201464->put(NM(361), TX(1320)); t201464->put(NM(801), TX(1497)); Value{t201464}; })}; invoke(t201462, NM(505), SITE(127164), t201463, uint32_t(3)); }); });
}
return undefined;
}
// jeeps 104172
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85617 = c[0]; Value i_85618 = c[1]; Value T6_85619 = c[2]; 
const Value t203233 = T6_85619; needObject(t203233); Value r4_85620 = get(t203233, NM(61), SITE(128326)); Value H7_85621 = Value(function(w14121, "H7", 1, {K2_85617, i_85618}, 2)); double n3_85622 = (5.0 + double(i32((num(({ const Value t203234[] = {Value(1.0)}; call(r4_85620, undefined, t203234, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85623 = ({ const Value t203235[] = {K2_85617, T6_85619}; call(G.P0_3254, undefined, t203235, uint32_t(2)); });
{ double e_85625 = 0.0;
for (; (e_85625 < n3_85622); (e_85625 = (e_85625 + 1.0))) {
(void)({ const Value t203237 = K2_85617; ({ const Value t203238[] = {made(SHAPE(520), {TX(186), Value(({ double t203239 = (num(get(i_85618, NM(103), SITE(128327))) - 13.0); (t203239 + (e_85625 * 5.6)); })), Value((less(({ const Value t203240[] = {Value(2.0)}; call(r4_85620, undefined, t203240, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203242 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11767)}); element(t203242, Jmod(num(({ double t203241 = e_85625; add(Value(t203241), get(i_85618, NM(492), SITE(128328))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85618, NM(493), SITE(128329)), H7_85621}; invoke(t203237, NM(1596), SITE(128330), t203238, uint32_t(3)); }); });
} }
(void)({ const Value t203243 = P15_85623; ({ const Value t203244[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203245 = T6_85619; ({ const Value t203246[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203245, NM(559), SITE(128331), t203246, uint32_t(1)); }); })}; invoke(t203243, NM(562), SITE(128332), t203244, uint32_t(2)); }); });
(void)({ const Value t203247 = P15_85623; ({ const Value t203248[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203249 = T6_85619; ({ const Value t203250[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203249, NM(559), SITE(128333), t203250, uint32_t(1)); }); })}; invoke(t203247, NM(476), SITE(128334), t203248, uint32_t(5)); }); });
(void)({ const Value t203251 = K2_85617; ({ const Value t203252[] = {Value((num(get(i_85618, NM(103), SITE(128335))) - 19.0)), Value((num(get(i_85618, NM(493), SITE(128336))) - 0.6)), ({ Obj* t203253 = object(3); copyInto(t203253, ({ const Value t203254 = K2_85617; ({ const Value t203255[] = {get(i_85618, NM(492), SITE(128337))}; invoke(t203254, NM(631), SITE(128338), t203255, uint32_t(1)); }); })); t203253->put(NM(84), TX(1074)); t203253->put(NM(370), Value((-1.0))); Value{t203253}; })}; invoke(t203251, NM(505), SITE(128339), t203252, uint32_t(3)); }); });
{ double e_85626 = 0.0;
for (; (e_85626 < 2.0); (e_85626 = (e_85626 + 1.0))) {
(void)({ const Value t203257 = K2_85617; ({ const Value t203258[] = {Value(({ double t203259 = (num(get(i_85618, NM(103), SITE(128340))) - 15.5); (t203259 + (e_85626 * 1.2)); })), Value((num(get(i_85618, NM(493), SITE(128341))) - 1.4)), ({ Obj* t203260 = object(3); copyInto(t203260, ({ const Value t203261 = K2_85617; ({ const Value t203262[] = {({ Value t203263 = add(get(i_85618, NM(492), SITE(128342)), Value(2.0)); add(t203263, Value(e_85626)); })}; invoke(t203261, NM(631), SITE(128343), t203262, uint32_t(1)); }); })); t203260->put(NM(361), (truthy(e_85626) ? TX(1413) : TX(500))); t203260->put(NM(370), Value(1.0)); Value{t203260}; })}; invoke(t203257, NM(505), SITE(128344), t203258, uint32_t(3)); }); });
} }
if (less(get(get(K2_85617, NM(207), SITE(128345)), NM(65), SITE(128346)), Value(0.01), 1)) {
(void)({ const Value t203264[] = {K2_85617, P15_85623, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203264, uint32_t(6)); });
}
return undefined;
}
// teakhall 104408
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85800 = c[0]; Value i_85801 = c[1]; Value T6_85802 = c[2]; 
Value P15_85803 = ({ const Value t203800[] = {K2_85800, T6_85802}; call(G.P0_3254, undefined, t203800, uint32_t(2)); }); const Value t203801 = T6_85802; needObject(t203801); Value r4_85804 = get(t203801, NM(61), SITE(128658)); Value wood5_85805 = ({ const Value t203802 = T6_85802; ({ const Value t203803[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t203802, NM(559), SITE(128659), t203803, uint32_t(1)); }); }); Value dark5_85806 = ({ const Value t203804 = T6_85802; ({ const Value t203805[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t203804, NM(559), SITE(128660), t203805, uint32_t(1)); }); }); Value roof6_85807 = ({ const Value t203806 = T6_85802; ({ const Value t203807[] = {({ Value t203809 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t203809, double(i32((num(({ const Value t203808[] = {Value(1.0)}; call(r4_85804, undefined, t203808, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203806, NM(559), SITE(128661), t203807, uint32_t(1)); }); }); Value gold2_85808 = ({ const Value t203810 = T6_85802; ({ const Value t203811[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t203810, NM(559), SITE(128662), t203811, uint32_t(1)); }); });
(void)({ const Value t203812 = P15_85803; ({ const Value t203813[] = {({ const Value t203814 = global(NM(122), SITE(128663)); ({ const Value t203815[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14142, "", 2, {}, 2))}; invoke(t203814, NM(123), SITE(128664), t203815, uint32_t(2)); }); }), dark5_85806, Value(Jmax(1.2, (0.4 * num(get(T6_85802, NM(302), SITE(128665))))))}; invoke(t203812, NM(210), SITE(128666), t203813, uint32_t(3)); }); });
(void)({ const Value t203816 = P15_85803; ({ const Value t203817[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_85805}; invoke(t203816, NM(476), SITE(128667), t203817, uint32_t(5)); }); });
(void)({ const Value t203818 = P15_85803; ({ const Value t203819[] = {({ Arr* t203820 = array(2); t203820->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t203820, ({ const Value t203821 = global(NM(122), SITE(128668)); ({ const Value t203822[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14143, "", 2, {}, 2))}; invoke(t203821, NM(123), SITE(128669), t203822, uint32_t(2)); }); })); Value{t203820}; }), wood5_85805, Value(1.0)}; invoke(t203818, NM(210), SITE(128670), t203819, uint32_t(3)); }); });
(void)({ const Value t203823 = P15_85803; ({ const Value t203824[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_85805}; invoke(t203823, NM(476), SITE(128671), t203824, uint32_t(5)); }); });
{ double e_85816 = 0.0;
for (; (e_85816 < 7.0); (e_85816 = (e_85816 + 1.0))) {
{
(void)({ const Value t203826 = P15_85803; ({ const Value t203827[] = {Value(((-14.4) + (e_85816 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_85816 == 3.0) ? ({ const Value t203828[] = {K2_85800, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203828, uint32_t(3)); }) : dark5_85806)}; invoke(t203826, NM(476), SITE(128672), t203827, uint32_t(5)); }); });
(void)({ const Value t203829 = P15_85803; ({ const Value t203830[] = {listed({listed({Value(((-14.8) + (e_85816 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_85816 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_85816 * 4.4))), Value(5.9)})}), gold2_85808, Value(false)}; invoke(t203829, NM(562), SITE(128673), t203830, uint32_t(3)); }); });
}
} }

(void)f14144(0.0, 19.0, 6.8, 2.6, P15_85803, roof6_85807, gold2_85808, T6_85802);
(void)({ const Value t203831 = P15_85803; ({ const Value t203832[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_85805}; invoke(t203831, NM(476), SITE(128674), t203832, uint32_t(5)); }); });
(void)f14144(0.0, 12.0, 10.6, 2.2, P15_85803, roof6_85807, gold2_85808, T6_85802);
double y_85810 = 12.8; double w_85811 = 5.0;
{ double e_85824 = 0.0;
for (; (e_85824 < 4.0); (e_85824 = (e_85824 + 1.0))) {
{
(void)({ const Value t203834 = P15_85803; ({ const Value t203835[] = {Value(((-w_85811) * 0.7)), Value(y_85810), Value((w_85811 * 1.4)), Value(1.0), wood5_85805}; invoke(t203834, NM(476), SITE(128675), t203835, uint32_t(5)); }); });
(void)({ double t203836 = w_85811; f14144(0.0, t203836, (y_85810 + 0.9), 1.6, P15_85803, roof6_85807, gold2_85808, T6_85802); });
(void)(y_85810 = (y_85810 + 2.4));
(void)(w_85811 = (w_85811 * 0.74));
}
} }
(void)({ const Value t203837 = P15_85803; ({ const Value t203838[] = {listed({listed({listed({Value(0.0), Value(y_85810)}), listed({Value(0.0), Value((y_85810 + 3.0))})})}), gold2_85808, Value(Jmax(1.2, (0.24 * num(get(T6_85802, NM(302), SITE(128676))))))}; invoke(t203837, NM(210), SITE(128677), t203838, uint32_t(3)); }); });
(void)({ const Value t203839 = P15_85803; ({ const Value t203840[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t203841 = T6_85802; ({ const Value t203842[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t203841, NM(559), SITE(128678), t203842, uint32_t(1)); }); })}; invoke(t203839, NM(562), SITE(128679), t203840, uint32_t(2)); }); });
(void)({ const Value t203843 = P15_85803; ({ const Value t203844[] = {({ const Value t203845 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t203846[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t203845, NM(16), SITE(128680), t203846, uint32_t(1)); }); }), ({ const Value t203847[] = {K2_85800, Value(0.2)}; call(G.shade7_3255, undefined, t203847, uint32_t(2)); }), Value(0.8)}; invoke(t203843, NM(210), SITE(128681), t203844, uint32_t(3)); }); });
(void)({ const Value t203848 = P15_85803; ({ const Value t203849[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_85805, Value(1.2)}; invoke(t203848, NM(210), SITE(128682), t203849, uint32_t(3)); }); });
if (less(get(T6_85802, NM(302), SITE(128683)), Value(3.0), 1)) {
{ double e_85826 = 0.0;
for (; (e_85826 < 2.0); (e_85826 = (e_85826 + 1.0))) {
(void)({ const Value t203851 = K2_85800; ({ const Value t203852[] = {Value(({ double t203853 = (num(get(i_85801, NM(103), SITE(128684))) - 24.0); (t203853 - (e_85826 * 1.4)); })), Value((num(get(i_85801, NM(493), SITE(128685))) - 1.0)), made(SHAPE(2093), {TX(13179), TX(13179), TX(13141), Value((truthy(e_85826) ? 1.0 : (-1.0))), Value((truthy(e_85826) ? 0.7 : 1.0))})}; invoke(t203851, NM(505), SITE(128686), t203852, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_85800, NM(207), SITE(128687)), NM(65), SITE(128688)), Value(0.01), 1)) {
(void)({ const Value t203854[] = {K2_85800, P15_85803, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3219, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203854, uint32_t(6)); });
}
return undefined;
}
// g 104605
Value f14159(Value e_85955, Value i_85946, Value P15_85950, Value T6_85947) { Globals& G = *now_; 
Value a2_85956 = e_85955; double h4_85957 = (5.4 + (2.0 * num(({ const Value t204292[] = {get(i_85946, NM(492), SITE(128939)), Value(double(i32((num(e_85955) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t204292, uint32_t(2)); }))));
{ double q2_85958 = 0.0;
for (; (q2_85958 < 7.0); (q2_85958 = (q2_85958 + 1.0))) {
{
double u_85959 = (((q2_85958 / 6.0) * 2.0) - 0.93);
(void)({ const Value t204294 = P15_85950; ({ const Value t204295[] = {({ const Value t204297 = ({ const Value t204296[] = {a2_85956, Value(0.0), Value(((M_PI / 2.0) - (u_85959 * 0.75))), Value(h4_85957), Value((0.4 + (1.2 * std::fabs(u_85959)))), Value(0.62), Value(4.0)}; call(G.frond_3188, undefined, t204296, uint32_t(7)); }); ({ const Value t204298[] = {Value(function(w14160, "", 1, {}, 2))}; invoke(t204297, NM(16), SITE(128940), t204298, uint32_t(1)); }); }), ({ const Value t204299 = T6_85947; ({ const Value t204300[] = {(truthy(double(i32(q2_85958) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t204299, NM(559), SITE(128941), t204300, uint32_t(1)); }); }), Value(false)}; invoke(t204294, NM(562), SITE(128942), t204295, uint32_t(3)); }); });
}
} }
return undefined;
}
// coco 105053
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205084[] = {Value(7.0), ({ const Value t205085[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t205085, uint32_t(1)); })}; call(G.set7_3181, undefined, t205084, uint32_t(2)); });
}
// band7 105409
Value f14216(Value j_86361, Value raw_86355) { Globals& G = *now_; 
return ({ const Value t205205 = G.LOTS2_3311; ({ const Value t205206[] = {Value(function(w14217, "", 1, {raw_86355, j_86361}, 2))}; invoke(t205205, NM(711), SITE(129495), t205206, uint32_t(1)); }); });
}
// rockart 106152
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86821 = c[0]; Value i_86822 = c[1]; Value T6_86823 = c[2]; 
const Value t206727 = T6_86823; needObject(t206727); Value r4_86824 = get(t206727, NM(61), SITE(130371)); Value P15_86825 = ({ const Value t206728[] = {K2_86821, T6_86823, ({ const Value t206729[] = {T6_86823}; call(G.flip2_3293, undefined, t206729, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206728, uint32_t(4)); }); Value st6_86826 = ({ const Value t206730 = T6_86823; ({ const Value t206731[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t206730, NM(559), SITE(130372), t206731, uint32_t(1)); }); }); Value ochre_86827 = ({ const Value t206732 = T6_86823; ({ const Value t206733[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t206732, NM(559), SITE(130373), t206733, uint32_t(1)); }); });
(void)({ const Value t206734 = P15_86825; ({ const Value t206735[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t206736 = T6_86823; ({ const Value t206737[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t206736, NM(559), SITE(130374), t206737, uint32_t(1)); }); })}; invoke(t206734, NM(562), SITE(130375), t206735, uint32_t(2)); }); });
(void)({ const Value t206738 = P15_86825; ({ const Value t206739[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_86826}; invoke(t206738, NM(562), SITE(130376), t206739, uint32_t(2)); }); });
(void)({ const Value t206740 = P15_86825; ({ const Value t206741[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t206742 = T6_86823; ({ const Value t206743[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t206742, NM(559), SITE(130377), t206743, uint32_t(1)); }); })}; invoke(t206740, NM(562), SITE(130378), t206741, uint32_t(2)); }); });
(void)({ const Value t206744 = P15_86825; ({ const Value t206745[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t206746[] = {K2_86821, Value(0.4)}; call(G.shade8_3292, undefined, t206746, uint32_t(2)); }), Value(false)}; invoke(t206744, NM(562), SITE(130379), t206745, uint32_t(3)); }); });
{ double e_86828 = 0.0;
for (; (e_86828 < 4.0); (e_86828 = (e_86828 + 1.0))) {
{
double a2_86829 = ((-9.6) + (e_86828 * 4.4)); double y_86830 = (2.2 + (0.5 * num(({ const Value t206748[] = {Value(e_86828)}; call(r4_86824, undefined, t206748, uint32_t(1)); }))));
(void)({ const Value t206749 = P15_86825; ({ const Value t206750[] = {listed({listed({Value((a2_86829 - 1.0)), Value(y_86830)}), listed({Value((a2_86829 - 0.9)), Value((y_86830 + 0.7)), Value((0.0 + a2_86829)), Value((y_86830 + 0.7))}), listed({Value((a2_86829 + 0.7)), Value((y_86830 + 0.8)), Value((a2_86829 + 1.0)), Value((y_86830 + 1.2))}), listed({Value((a2_86829 + 1.4)), Value((y_86830 + 1.0)), Value((a2_86829 + 1.0)), Value((y_86830 + 0.8))}), listed({Value((a2_86829 + 0.8)), Value((y_86830 + 0.2)), Value((a2_86829 + 0.7)), Value(y_86830)})}), ochre_86827}; invoke(t206749, NM(747), SITE(130380), t206750, uint32_t(2)); }); });
(void)({ const Value t206751 = P15_86825; ({ const Value t206752[] = {listed({listed({listed({Value((a2_86829 - 0.8)), Value(y_86830)}), listed({Value((a2_86829 - 0.9)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 - 0.6)), Value(y_86830)}), listed({Value((a2_86829 - 0.5)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 0.5)), Value(y_86830)}), listed({Value((a2_86829 + 0.4)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 0.7)), Value(y_86830)}), listed({Value((a2_86829 + 0.8)), Value((y_86830 - 0.8))})}), listed({listed({Value((a2_86829 + 1.1)), Value((y_86830 + 1.2))}), listed({Value((a2_86829 + 0.8)), Value((y_86830 + 1.7))})})}), ochre_86827, Value(Jmax(1.0, (0.1 * num(get(T6_86823, NM(302), SITE(130381))))))}; invoke(t206751, NM(210), SITE(130382), t206752, uint32_t(3)); }); });
}
} }
{ double e_86831 = 0.0;
for (; (e_86831 < 3.0); (e_86831 = (e_86831 + 1.0))) {
{
double a2_86832 = (9.0 + e_86831);
(void)({ const Value t206754 = P15_86825; ({ const Value t206755[] = {listed({listed({listed({Value(a2_86832), Value(1.2)}), listed({Value((a2_86832 + 0.2)), Value(1.9)}), listed({Value((a2_86832 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_86832 + 0.2)), Value(1.9)}), listed({Value((a2_86832 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_86832 - 0.3)), Value(2.2)}), listed({Value((a2_86832 + 0.9)), Value(2.4)})})}), ochre_86827, Value(Jmax(1.0, (0.1 * num(get(T6_86823, NM(302), SITE(130383))))))}; invoke(t206754, NM(210), SITE(130384), t206755, uint32_t(3)); }); });
}
} }
{ double e_86833 = 0.0;
for (; (e_86833 < 5.0); (e_86833 = (e_86833 + 1.0))) {
(void)({ const Value t206757 = P15_86825; ({ const Value t206758[] = {({ const Value t206759[] = {({ Value t206760 = get(i_86822, NM(492), SITE(130385)); add(t206760, Value(e_86833)); }), Value(((-21.0) + (e_86833 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t206759, uint32_t(7)); }), ({ const Value t206761 = T6_86823; ({ const Value t206762[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t206761, NM(559), SITE(130386), t206762, uint32_t(1)); }); }), Value(false)}; invoke(t206757, NM(562), SITE(130387), t206758, uint32_t(3)); }); });
} }
if ((less(({ const Value t206763[] = {K2_86821, get(i_86822, NM(492), SITE(130388))}; call(G.day10_3080, undefined, t206763, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86823, NM(302), SITE(130389)), Value(3.0), 1))) {
{
(void)({ const Value t206764 = K2_86821; ({ const Value t206765[] = {Value(({ Value t206766 = get(i_86822, NM(103), SITE(130390)); (num(t206766) - (num(get(P15_86825, NM(370), SITE(130391))) * 13.0)); })), Value((num(get(i_86822, NM(493), SITE(130392))) - 1.4)), ({ Obj* t206767 = object(3); copyInto(t206767, ({ const Value t206768 = K2_86821; ({ const Value t206769[] = {get(i_86822, NM(492), SITE(130393))}; invoke(t206768, NM(631), SITE(130394), t206769, uint32_t(1)); }); })); t206767->put(NM(84), TX(1389)); t206767->put(NM(370), get(P15_86825, NM(370), SITE(130395))); Value{t206767}; })}; invoke(t206764, NM(505), SITE(130396), t206765, uint32_t(3)); }); });
(void)({ const Value t206770 = K2_86821; ({ const Value t206771[] = {Value(({ Value t206772 = get(i_86822, NM(103), SITE(130397)); (num(t206772) - (num(get(P15_86825, NM(370), SITE(130398))) * 14.6)); })), Value((num(get(i_86822, NM(493), SITE(130399))) - 1.4)), ({ Obj* t206773 = object(3); copyInto(t206773, ({ const Value t206774 = K2_86821; ({ const Value t206775[] = {add(get(i_86822, NM(492), SITE(130400)), Value(1.0))}; invoke(t206774, NM(631), SITE(130401), t206775, uint32_t(1)); }); })); t206773->put(NM(84), TX(511)); t206773->put(NM(370), get(P15_86825, NM(370), SITE(130402))); Value{t206773}; })}; invoke(t206770, NM(505), SITE(130403), t206771, uint32_t(3)); }); });
}
}
return undefined;
}
// function 108031
Value w14421(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87343 = c.fn->held_()[0];   
return ({ const Value t207964[] = {S44_87343, Value(2.6), Value(1.0), made(SHAPE(56), {TX(498), Value((-1.0))})}; call(G.sit_3357, undefined, t207964, uint32_t(4)); });
}
// early 108298
Value w14461(const Call& c) { (void)c;     Value e_87504 = c[0]; 
return Value((less(get(e_87504, NM(65), SITE(131332)), Value(0.75), 0) && less(get(e_87504, NM(604), SITE(131333)), Value(24.0), 0)));
}
// function 108361
Value w14483(const Call& c) { (void)c;   const Value k_87583 = c.fn->held_()[0];  Value q2_87584 = c[0]; 
return Value(!truthy(({ const Value t208438 = k_87583; ({ const Value t208439[] = {element(q2_87584, 0.0)}; invoke(t208438, NM(443), SITE(131340), t208439, uint32_t(1)); }); })));
}
// species 108841
Value w14498(const Call& c) { (void)c;     Value r4_87599 = c[0]; 
return (less(r4_87599, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87599, Value(0.7), 0) ? listed({TX(1490), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// function 110019
Value w14577(const Call& c) { (void)c;     Value x_88040 = c[0]; 
return listed({listed({x_88040, Value(5.4)}), listed({x_88040, Value(9.0)})});
}
// function 110399
Value w14610(const Call& c) { (void)c;   const Value time_88270 = c.fn->held_()[0]; const double R6_88278 = num(c.fn->held_()[1]);  Value __88288 = c[0]; Value e_88289 = c[1]; 
double a2_88290 = ({ double t210546 = ((num(e_88289) / 8.0) * M_PI); (t210546 + (num(time_88270) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88278 * std::cos(a2_88290)))), Value((27.0 - (R6_88278 * std::sin(a2_88290))))}), listed({Value((50.0 + (R6_88278 * std::cos(a2_88290)))), Value((27.0 + (R6_88278 * std::sin(a2_88290))))})});
}
// heron 110915
Value w14657(const Call& c) { (void)c;     Value K2_88659 = c[0]; Value q2_88660 = c[1]; Value T6_88661 = c[2]; 
(void)({ const Value t211546 = K2_88659; ({ const Value t211547[] = {TX(13418), get(q2_88660, NM(103), SITE(133232)), get(q2_88660, NM(493), SITE(133233)), made(SHAPE(1931), {Value((less(({ const Value t211548 = T6_88661; ({ const Value t211549[] = {Value(1.0)}; invoke(t211548, NM(61), SITE(133234), t211549, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t211550 = T6_88661; ({ const Value t211551[] = {Value(2.0)}; invoke(t211550, NM(61), SITE(133235), t211551, uint32_t(1)); }); }), Value(0.6), 0) ? TX(13419) : TX(13420))})}; invoke(t211546, NM(1152), SITE(133236), t211547, uint32_t(4)); }); });
return undefined;
}
// function 111390
Value w14695(const Call& c) { (void)c;   const Value g_88890 = c.fn->held_()[0];   
return call(g_88890, undefined, nullptr, uint32_t(0));
}
// levOf 111673
Value w14731(const Call& c) { (void)c;     Value K2_89065 = c[0]; Value X_89066 = c[1]; 
return ({ Value t212606 = ({ const Value t212603 = ({ const Value t212602 = ({ Value t212595; t212595 = ({ const Value t212597 = get(({ Value t212596 = get(K2_89065, NM(646), SITE(133905)); element(t212596, get(K2_89065, NM(647), SITE(133906))); }), NM(701), SITE(133907)); if (t212597.none()) goto L212594; get(t212597, NM(702), SITE(133908)); }); L212594: t212595; }); truthy(t212602) ? t212602 : ({ Value t212599; t212599 = ({ const Value t212601 = get(({ Value t212600 = get(K2_89065, NM(646), SITE(133909)); element(t212600, get(K2_89065, NM(649), SITE(133910))); }), NM(701), SITE(133911)); if (t212601.none()) goto L212598; get(t212601, NM(702), SITE(133912)); }); L212598: t212599; }); }); truthy(t212603) ? t212603 : Value(0.0); }); add(t212606, Value(Jmax(0.0, (num(({ const Value t212604 = get(K2_89065, NM(500), SITE(133913)); ({ const Value t212605[] = {X_89066}; invoke(t212604, NM(42), SITE(133914), t212605, uint32_t(1)); }); })) - 5.5)))); });
}
// function 112336
Value w14747(const Call& c) { (void)c;   const double W9_89184 = num(c.fn->held_()[0]);  Value __89189 = c[0]; Value e_89190 = c[1]; 
double x_89191 = (((-W9_89184) + 8.0) + ((num(e_89190) * ((W9_89184 * 2.0) - 16.0)) / 22.0));
return listed({listed({Value(x_89191), Value(2.0)}), listed({Value((x_89191 * 1.02)), Value((26.0 - (Jpow((x_89191 / W9_89184), 2.0) * 7.0)))})});
}
// wallart 112457
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89267 = c[0]; Value i_89268 = c[1]; Value T6_89269 = c[2]; 
Value P15_89270 = ({ const Value t213228[] = {K2_89267, i_89268, T6_89269}; call(G.PT3_3485, undefined, t213228, uint32_t(3)); }); Value mat5_89271 = ({ const Value t213229[] = {K2_89267}; call(G.near6_3171, undefined, t213229, uint32_t(1)); }); double k_89272 = Jmod(num(get(i_89268, NM(492), SITE(134265))), 3.0); Value bg_89273 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89272);
(void)({ const Value t213230 = P15_89270; ({ const Value t213231[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213232[] = {bg_89273}; call(mat5_89271, undefined, t213232, uint32_t(1)); })}; invoke(t213230, NM(476), SITE(134266), t213231, uint32_t(5)); }); });
(void)({ const Value t213233 = P15_89270; ({ const Value t213234[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213235[] = {G.CREAM5_3483}; call(mat5_89271, undefined, t213235, uint32_t(1)); })}; invoke(t213233, NM(476), SITE(134267), t213234, uint32_t(5)); }); });

(void)({ const Value t213236 = P15_89270; ({ Arr* t213237 = array(2); t213237->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213237, f14762(({ const Value t213238 = K2_89267; ({ const Value t213239[] = {bg_89273, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213238, NM(556), SITE(134268), t213239, uint32_t(3)); }); }), false, mat5_89271)); const Value t213237r = invoke(t213236, NM(562), SITE(134269), t213237->a, uint32_t(t213237->n)); keep(t213237); t213237r; }); });
(void)({ const Value t213240 = P15_89270; ({ Arr* t213241 = array(4); t213241->push(Value(12.0)); t213241->push(Value(4.6)); t213241->push(Value(1.7)); spread(t213241, f14762(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89271)); const Value t213241r = invoke(t213240, NM(349), SITE(134270), t213241->a, uint32_t(t213241->n)); keep(t213241); t213241r; }); });
for (Walk t213242(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213242.next();) { const Value t213243 = listOf(t213242.now()); Value x_89277 = element(t213243, 0.0); Value h4_89278 = element(t213243, 1.0);
(void)({ double t213245 = double(i32(num(add(get(i_89268, NM(492), SITE(134271)), x_89277))) & i32(1023.0)); f3284(K2_89267, P15_89270, x_89277, h4_89278, Value(t213245), ({ const Value t213244[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89271, undefined, t213244, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213246 = P15_89270; ({ Arr* t213247 = array(4); t213247->push(Value((-4.4))); t213247->push(Value(5.2)); t213247->push(Value(1.0)); spread(t213247, f14762(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89271)); const Value t213247r = invoke(t213246, NM(349), SITE(134272), t213247->a, uint32_t(t213247->n)); keep(t213247); t213247r; }); });
(void)({ const Value t213248 = P15_89270; ({ Arr* t213249 = array(2); t213249->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213249, f14762(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89271)); const Value t213249r = invoke(t213248, NM(562), SITE(134273), t213249->a, uint32_t(t213249->n)); keep(t213249); t213249r; }); });
(void)({ const Value t213250 = P15_89270; ({ Arr* t213251 = array(2); t213251->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213251, f14762(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89271)); const Value t213251r = invoke(t213250, NM(562), SITE(134274), t213251->a, uint32_t(t213251->n)); keep(t213251); t213251r; }); });
(void)({ const Value t213252 = P15_89270; ({ Arr* t213253 = array(2); t213253->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213253, f14762(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89271)); const Value t213253r = invoke(t213252, NM(562), SITE(134275), t213253->a, uint32_t(t213253->n)); keep(t213253); t213253r; }); });
(void)({ const Value t213254 = P15_89270; ({ const Value t213255[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213256[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89271, undefined, t213256, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89270, NM(302), SITE(134276))))))}; invoke(t213254, NM(210), SITE(134277), t213255, uint32_t(3)); }); });
{ double e_89279 = 0.0;
for (; (e_89279 < 3.0); (e_89279 = (e_89279 + 1.0))) {
{
double x_89280 = (5.0 + (e_89279 * 2.3)); double y_89281 = (1.2 + (double(i32(e_89279) & i32(1.0)) * 0.8));
(void)({ const Value t213258 = P15_89270; ({ Arr* t213259 = array(2); t213259->push(listed({listed({Value((x_89280 - 1.0)), Value(y_89281)}), listed({Value(x_89280), Value((y_89281 + 0.9)), Value((x_89280 + 1.0)), Value(y_89281)}), listed({Value(x_89280), Value((y_89281 - 0.7)), Value((x_89280 - 1.0)), Value(y_89281)})})); spread(t213259, f14762(({ Value t213260 = G.LOUD_3518; element(t213260, Jmod((e_89279 + k_89272), 8.0)); }), false, mat5_89271)); const Value t213259r = invoke(t213258, NM(747), SITE(134278), t213259->a, uint32_t(t213259->n)); keep(t213259); t213259r; }); });
(void)({ const Value t213261 = P15_89270; ({ Arr* t213262 = array(2); t213262->push(listed({listed({Value((x_89280 - 0.9)), Value(y_89281)}), listed({Value((x_89280 - 1.6)), Value((y_89281 + 0.5))}), listed({Value((x_89280 - 1.6)), Value((y_89281 - 0.4))})})); spread(t213262, f14762(({ Value t213263 = G.LOUD_3518; element(t213263, Jmod((e_89279 + k_89272), 8.0)); }), false, mat5_89271)); const Value t213262r = invoke(t213261, NM(562), SITE(134279), t213262->a, uint32_t(t213262->n)); keep(t213262); t213262r; }); });
}
} }
if (truthy(({ const Value t213264[] = {K2_89267}; call(G.day13_3489, undefined, t213264, uint32_t(1)); }))) {
{
(void)({ const Value t213265 = P15_89270; ({ const Value t213266[] = {({ Arr* t213267 = array(3); t213267->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213267->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213267, ({ const Value t213268 = global(NM(122), SITE(134280)); ({ const Value t213269[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14763, "", 2, {}, 2))}; invoke(t213268, NM(123), SITE(134281), t213269, uint32_t(2)); }); })); Value{t213267}; }), ({ const Value t213270[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89271, undefined, t213270, uint32_t(1)); }), Value(1.2)}; invoke(t213265, NM(210), SITE(134282), t213266, uint32_t(3)); }); });
(void)({ const Value t213271[] = {K2_89267, P15_89270, Value(18.8), Value(3.2), ({ const Value t213272[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89271, undefined, t213272, uint32_t(1)); }), ({ const Value t213273[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89271, undefined, t213273, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213271, uint32_t(7)); });
}
}
(void)({ const Value t213274 = P15_89270; ({ const Value t213275[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t213276[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89271, undefined, t213276, uint32_t(1)); }), Value(false)}; invoke(t213274, NM(476), SITE(134283), t213275, uint32_t(6)); }); });
return undefined;
}
// function 112910
Value w14807(const Call& c) { (void)c;     Value x_89596 = c[0]; 
return listed({x_89596, Value((f14799(x_89596) + 6.0))});
}
// manatees 113373
Value w14850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89908 = c[0]; Value q2_89909 = c[1]; Value T6_89910 = c[2]; 
double n3_89911 = (1.0 + double(i32((num(({ const Value t215389 = T6_89910; ({ const Value t215390[] = {Value(1.0)}; invoke(t215389, NM(61), SITE(135396), t215390, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89912 = 0.0;
for (; (e_89912 < n3_89911); (e_89912 = (e_89912 + 1.0))) {
{
Value z_89913 = ({ Value t215392 = get(q2_89909, NM(493), SITE(135397)); add(t215392, Value((e_89912 * 3.2))); }); const Value t215397 = listOf(({ const Value t215393[] = {({ Value t215396 = get(K2_89908, NM(502), SITE(135398)); add(t215396, Value((num(({ const Value t215394 = T6_89910; ({ const Value t215395[] = {Value((e_89912 + 4.0))}; invoke(t215394, NM(61), SITE(135399), t215395, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3453, undefined, t215393, uint32_t(3)); })); Value u_89914 = element(t215397, 0.0); Value dir_89915 = element(t215397, 1.0); Value X_89916 = ({ Value t215398 = add(get(q2_89909, NM(103), SITE(135400)), u_89914); add(t215398, Value((e_89912 * 3.0))); });
(void)({ Value t215405 = ({ const Value t215399 = K2_89908; ({ const Value t215400[] = {X_89916, z_89913}; invoke(t215399, NM(592), SITE(135401), t215400, uint32_t(2)); }); }); Value t215406 = ({ const Value t215401 = K2_89908; ({ const Value t215402[] = {({ const Value t215403[] = {K2_89908, X_89916}; call(G.levOf_3513, undefined, t215403, uint32_t(2)); }), z_89913}; invoke(t215401, NM(593), SITE(135402), t215402, uint32_t(2)); }); }); double t215407 = ({ Value t215404 = get(K2_89908, NM(116), SITE(135403)); (num(t215404) / num(add(z_89913, get(K2_89908, NM(587), SITE(135404))))); }); f3359(K2_89908, t215405, t215406, t215407, dir_89915, ((e_89912 == 1.0) ? 0.55 : 1.0), T6_89910); });
}
} }
return undefined;
}
// mareandfoal 113605
Value w14877(const Call& c) { (void)c;     Value K2_90093 = c[0]; Value q2_90094 = c[1]; Value T6_90095 = c[2]; 
double d_90096 = (less(({ const Value t215915 = T6_90095; ({ const Value t215916[] = {Value(1.0)}; invoke(t215915, NM(61), SITE(135683), t215916, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_90097 = ({ Value t215917 = listed({TX(12513), TX(12514), TX(13370), TX(2277)}); element(t215917, Jmod(double(i32(num(get(q2_90094, NM(495), SITE(135684)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t215918 = K2_90093; ({ const Value t215919[] = {TX(1431), get(q2_90094, NM(103), SITE(135685)), get(q2_90094, NM(493), SITE(135686)), made(SHAPE(1927), {Value(d_90096), Value(((std::sin((num(get(K2_90093, NM(502), SITE(135687))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_90097, TX(1022), get(K2_90093, NM(502), SITE(135688))})}; invoke(t215918, NM(1152), SITE(135689), t215919, uint32_t(4)); }); });
(void)({ const Value t215920 = K2_90093; ({ const Value t215921[] = {TX(1431), add(get(q2_90094, NM(103), SITE(135690)), Value((2.8 * d_90096))), Value((num(get(q2_90094, NM(493), SITE(135691))) - 0.6)), made(SHAPE(2132), {Value((-d_90096)), Value(0.0), Value(0.56), TX(13488), TX(13489), Value((num(get(K2_90093, NM(502), SITE(135692))) * 2.0))})}; invoke(t215920, NM(1152), SITE(135693), t215921, uint32_t(4)); }); });
if (less(({ const Value t215922 = T6_90095; ({ const Value t215923[] = {Value(3.0)}; invoke(t215922, NM(61), SITE(135694), t215923, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t215924 = K2_90093; ({ const Value t215925[] = {TX(1431), Value((num(get(q2_90094, NM(103), SITE(135695))) - (6.0 * d_90096))), add(get(q2_90094, NM(493), SITE(135696)), Value(5.0)), made(SHAPE(1927), {Value(d_90096), Value(1.0), TX(840), TX(938), add(get(K2_90093, NM(502), SITE(135697)), Value(2.0))})}; invoke(t215924, NM(1152), SITE(135698), t215925, uint32_t(4)); }); });
}
return undefined;
}
// function 114146
Value w14935(const Call& c) { (void)c;     Value q2_90327 = c[0]; 
return Value((!equal(element(q2_90327, 0.0), TX(13513)) && !equal(element(q2_90327, 0.0), TX(1474))));
}
// species 114266
Value w14940(const Call& c) { (void)c;     Value r4_90332 = c[0]; 
return (less(r4_90332, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90332, Value(0.6), 0) ? listed({TX(2247), Value(4.0), Value(9.0)}) : (less(r4_90332, Value(0.84), 0) ? listed({TX(2573), Value(1.4), Value(2.4)}) : listed({TX(2283), Value(2.0), Value(4.0)}))));
}
// function 115041
Value w15000(const Call& c) { (void)c;      
return construct(global(NM(306), SITE(136122)), nullptr, uint32_t(0));
}
// line 115453
Value w15037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90578 = c[0]; Value v_90579 = c[1]; Value t216792 = c[2]; if (t216792.undef()) t216792 = Value(0.0); Value w_90580 = t216792; Value t216793 = c[3]; if (t216793.undef()) t216793 = Value(1.0); Value a2_90581 = t216793; 
(void)({ const Value t216794 = self; ({ const Value t216795[] = {l_90578}; invoke(t216794, NM(314), SITE(136297), t216795, uint32_t(1)); }); });
if (truthy(v_90579)) {
(void)({ Value t216801 = get(self, NM(186), SITE(136301)); ({ const Value t216800 = (!truthy(({ const Value t216798 = global(NM(122), SITE(136299)); ({ const Value t216799[] = {v_90579}; invoke(t216798, NM(785), SITE(136300), t216799, uint32_t(1)); }); })) ? v_90579 : ({ const Value t216796 = self; ({ const Value t216797[] = {v_90579, a2_90581}; invoke(t216796, NM(806), SITE(136298), t216797, uint32_t(2)); }); })); set(t216801, NM(289), t216800, SITE(136302)); t216800; }); });
} else {
(void)({ const Value t216802 = self; ({ const Value t216803[] = {(equal(a2_90581, Value(1.0)) ? Value(0.34) : a2_90581)}; invoke(t216802, NM(190), SITE(136303), t216803, uint32_t(1)); }); });
}
(void)({ Value t216805 = get(self, NM(186), SITE(136305)); ({ const double t216804 = Jmax(num(w_90580), (0.8 * num(get(self, NM(185), SITE(136304))))); set(t216805, NM(290), Value(t216804), SITE(136306)); t216804; }); });
(void)({ const Value t216806 = get(self, NM(186), SITE(136307)); invoke(t216806, NM(291), SITE(136308), nullptr, uint32_t(0)); });
return undefined;
}
// roofing 115607
Value w15047(const Call& c) { (void)c;     Value B14_90652 = c[0]; Value w_90653 = c[1]; Value y_90654 = c[2]; Value sd_90655 = c[3]; 

(void)({ const Value t216920 = B14_90652; ({ const Value t216921[] = {Value(((-num(w_90653)) * 0.3)), y_90654, Value((num(w_90653) * 0.22)), Value((2.4 + (2.0 * num(f15048(1.0, sd_90655))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t216920, NM(476), SITE(136370), t216921, uint32_t(5)); }); });
(void)({ const Value t216922 = B14_90652; ({ const Value t216923[] = {Value((num(w_90653) * 0.06)), y_90654, Value((num(w_90653) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t216922, NM(476), SITE(136371), t216923, uint32_t(5)); }); });
(void)({ const Value t216924 = B14_90652; ({ const Value t216925[] = {listed({listed({Value(({ double t216926 = (num(w_90653) * 0.2); (t216926 * (num(f15048(2.0, sd_90655)) - 0.5)); })), y_90654}), listed({Value(({ double t216927 = (num(w_90653) * 0.2); (t216927 * (num(f15048(2.0, sd_90655)) - 0.5)); })), ({ Value t216928 = add(y_90654, Value(7.0)); add(t216928, Value((9.0 * num(f15048(3.0, sd_90655))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t216924, NM(49), SITE(136372), t216925, uint32_t(3)); }); });
if (less(f15048(4.0, sd_90655), Value(0.5), 0)) {
{
(void)({ const Value t216929 = B14_90652; ({ const Value t216930[] = {Value(((-num(w_90653)) * 0.46)), y_90654, Value((num(w_90653) * 0.92)), Value(2.4), sd_90655}; invoke(t216929, NM(97), SITE(136373), t216930, uint32_t(5)); }); });
}
}
return undefined;
}
// hang 115727
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90748 = c[0]; Value w_90749 = c[1]; Value h4_90750 = c[2]; Value sd_90751 = c[3]; 
double n3_90753 = Jmax(3.0, Jround((num(h4_90750) / 16.0))); Value st6_90754 = ({ Value t217100 = G.STONE3_3631; element(t217100, Jmod(num(add(sd_90751, Value(3.0))), 5.0)); });
double y_90755 = 8.0;
{ double i_90758 = 0.0;
for (; (i_90758 < n3_90753); (i_90758 = (i_90758 + 1.0))) {
{
double W9_90759 = ({ double t217102 = (num(w_90749) * (1.0 - (0.62 * Jpow((i_90758 / n3_90753), 1.2)))); (t217102 * (0.94 + (0.12 * num(f15067(i_90758, sd_90751))))); }); double hh_90760 = (num(h4_90750) / n3_90753);
(void)({ const Value t217103 = B14_90748; ({ const Value t217104[] = {Value(((-W9_90759) / 2.0)), Value(((-y_90755) - hh_90760)), Value(W9_90759), Value((hh_90760 + (truthy(i_90758) ? 0.0 : 8.0))), (truthy(double(i32(i_90758) & i32(1.0))) ? ({ const Value t217105[] = {st6_90754, element(G.METAL2_3632, 0.0), Value(0.3)}; call(G.mixc4_3623, undefined, t217105, uint32_t(3)); }) : st6_90754)}; invoke(t217103, NM(476), SITE(136445), t217104, uint32_t(5)); }); });
(void)({ const Value t217106 = B14_90748; ({ const Value t217107[] = {Value((((-W9_90759) / 2.0) + 0.8)), Value(((W9_90759 / 2.0) - 0.8)), Value((((-y_90755) - hh_90760) + 0.8)), Value(((-y_90755) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90751, Value(i_90758)), Value(0.66)}; invoke(t217106, NM(1730), SITE(136446), t217107, uint32_t(10)); }); });
if (truthy(({ const double t217108 = i_90758; !truthy(t217108) ? Value(t217108) : Value(less(f15067((i_90758 + 9.0), sd_90751), Value(0.6), 0)); }))) {
(void)({ const Value t217109 = B14_90748; ({ const Value t217110[] = {Value((((-W9_90759) / 2.0) - 0.6)), Value(((-y_90755) - 0.8)), Value((W9_90759 + 1.2)), Value(1.4), add(sd_90751, Value(i_90758))}; invoke(t217109, NM(97), SITE(136447), t217110, uint32_t(5)); }); });
}
(void)(y_90755 = (y_90755 + hh_90760));
}
} }
(void)({ const Value t217111 = B14_90748; ({ const Value t217112[] = {Value(((-num(w_90749)) / 2.0)), Value((-y_90755)), w_90749, Value(y_90755), Value(0.24)}; invoke(t217111, NM(15), SITE(136448), t217112, uint32_t(5)); }); });
double R6_90756 = (num(w_90749) * 0.2);
(void)({ const Value t217113 = B14_90748; ({ const Value t217114[] = {listed({listed({Value((-R6_90756)), Value((-y_90755))}), listed({Value(((-R6_90756) * 1.2)), Value(((-y_90755) - (R6_90756 * 1.6))), Value(0.0), Value(((-y_90755) - (R6_90756 * 1.9)))}), listed({Value((R6_90756 * 1.2)), Value(((-y_90755) - (R6_90756 * 1.6))), Value(R6_90756), Value((-y_90755))})}), ({ const Value t217115 = B14_90748; ({ const Value t217116[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217115, NM(220), SITE(136449), t217116, uint32_t(3)); }); })}; invoke(t217113, NM(562), SITE(136450), t217114, uint32_t(2)); }); });
(void)({ const Value t217117 = B14_90748; ({ const Value t217118[] = {listed({listed({Value(((-R6_90756) * 1.05)), Value(((-y_90755) - (R6_90756 * 0.7)))}), listed({Value((R6_90756 * 1.05)), Value(((-y_90755) - (R6_90756 * 0.7)))})})}; invoke(t217117, NM(49), SITE(136451), t217118, uint32_t(1)); }); });
if (truthy(get(B14_90748, NM(126), SITE(136452)))) {
(void)({ const Value t217119 = B14_90748; ({ const Value t217120[] = {Value(0.0), Value(((-y_90755) - R6_90756)), Value((R6_90756 * 3.0)), G.WARM21_3624, Value(0.5)}; invoke(t217119, NM(524), SITE(136453), t217120, uint32_t(5)); }); });
}
(void)({ const Value t217121 = B14_90748; ({ const Value t217122[] = {listed({listed({Value(0.0), Value(((-y_90755) - (R6_90756 * 1.9)))}), listed({Value(0.0), Value((((-y_90755) - (R6_90756 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217121, NM(49), SITE(136454), t217122, uint32_t(3)); }); });
return undefined;
}
// tower 116266
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91108 = c[0]; 
for (Walk t217898(listed({Value((-0.7)), Value(0.7)})); t217898.next();) { Value x_91109 = t217898.now();
(void)({ const Value t217899 = B14_91108; ({ const Value t217900[] = {listed({listed({x_91109, Value(0.0)}), listed({Value((num(x_91109) * 0.8)), Value(7.4)})}), G.WHITE19_3644, Value(0.14)}; invoke(t217899, NM(49), SITE(136754), t217900, uint32_t(3)); }); });
}
{ double y_91110 = 0.4;
for (; (y_91110 < 7.2); (void)(y_91110 = (y_91110 + 0.4))) {
(void)({ const Value t217902 = B14_91108; ({ const Value t217903[] = {listed({listed({Value((-0.7)), Value(y_91110)}), listed({Value(0.7), Value(y_91110)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t217902, NM(49), SITE(136755), t217903, uint32_t(3)); }); });
} }
(void)({ const Value t217904 = B14_91108; ({ const Value t217905[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t217904, NM(476), SITE(136756), t217905, uint32_t(5)); }); });
(void)({ const Value t217906 = B14_91108; ({ const Value t217907[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217906, NM(49), SITE(136757), t217907, uint32_t(3)); }); });
(void)({ const Value t217908 = B14_91108; ({ const Value t217909[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE19_3644, Value(0.06)}; invoke(t217908, NM(49), SITE(136758), t217909, uint32_t(3)); }); });
return undefined;
}
// ramp 116489
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91237 = c[0]; 
(void)({ const Value t218226 = E2_91237; ({ const Value t218227[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218226, NM(716), SITE(136993), t218227, uint32_t(5)); }); });
if ((less(get(E2_91237, NM(1132), SITE(136994)), Value(0.3), 0) || !truthy(get(E2_91237, NM(576), SITE(136995))))) {
return undefined;
}
double T6_91238 = 9.0; double u_91239 = Jmod(num(({ double t218230 = (num(get(E2_91237, NM(174), SITE(136996))) / T6_91238); add(Value(t218230), ({ const Value t218228 = E2_91237; ({ const Value t218229[] = {Value(5.0)}; invoke(t218228, NM(61), SITE(136997), t218229, uint32_t(1)); }); })); })), 1.0); double s2_91240 = ((u_91239 < 0.5) ? 1.0 : (-1.0)); double q2_91241 = Jmod((u_91239 * 2.0), 1.0);
Value x_91242 = undefined; Value y_91243 = undefined; double up6_91244 = 0.0; double rot_91245 = 0.0;
if ((q2_91241 < 0.45)) {
{
Value a2_91249 = ({ const Value t218231[] = {Value((-1.0)), Value(1.0), Value((q2_91241 / 0.45))}; call(G.mix3_265, undefined, t218231, uint32_t(3)); });
(void)(x_91242 = Value((num(a2_91249) * 3.4)));
(void)(y_91243 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_91249)), 3.4)))));
(void)(rot_91245 = ((num(a2_91249) * std::fabs(num(a2_91249))) * 1.1));
}
} else {
{
double f3_91250 = ((q2_91241 - 0.45) / 0.55);
(void)(x_91242 = Value(3.55));
(void)(y_91243 = Value(2.95));
(void)(up6_91244 = (((((G.G10_3643 / 2.0) * 2.7) * 2.7) * f3_91250) * (1.0 - f3_91250)));
(void)(rot_91245 = (1.2 - (2.4 * f3_91250)));
}
}
const Value t218232 = get(E2_91237, NM(1195), SITE(136998)); needObject(t218232); Value c2_91246 = get(t218232, NM(186), SITE(136999)); Value X_91247 = ({ const Value t218233 = get(E2_91237, NM(876), SITE(137000)); ({ const Value t218234[] = {Value((s2_91240 * num(x_91242)))}; invoke(t218233, NM(477), SITE(137001), t218234, uint32_t(1)); }); }); Value Y_91248 = ({ const Value t218235 = get(E2_91237, NM(876), SITE(137002)); ({ const Value t218236[] = {({ Value t218237 = y_91243; add(t218237, Value(up6_91244)); })}; invoke(t218235, NM(560), SITE(137003), t218236, uint32_t(1)); }); });
(void)({ const Value t218238 = c2_91246; invoke(t218238, NM(35), SITE(137004), nullptr, uint32_t(0)); });
(void)({ const Value t218239 = c2_91246; ({ const Value t218240[] = {X_91247, Y_91248}; invoke(t218239, NM(187), SITE(137005), t218240, uint32_t(2)); }); });
(void)({ const Value t218241 = c2_91246; ({ const Value t218242[] = {Value((((-rot_91245) * s2_91240) * 0.8))}; invoke(t218241, NM(279), SITE(137006), t218242, uint32_t(1)); }); });
(void)({ const Value t218245 = ({ const Value t218243 = E2_91237; ({ const Value t218244[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218243, NM(178), SITE(137007), t218244, uint32_t(1)); }); }); set(c2_91246, NM(27), t218245, SITE(137008)); t218245; });
(void)({ const Value t218246 = c2_91246; ({ const Value t218247[] = {Value(((-0.4) * num(get(E2_91237, NM(302), SITE(137009))))), Value(((-0.12) * num(get(E2_91237, NM(302), SITE(137010))))), Value((0.8 * num(get(E2_91237, NM(302), SITE(137011))))), Value(Jmax(1.4, (0.05 * num(get(E2_91237, NM(302), SITE(137012))))))}; invoke(t218246, NM(46), SITE(137013), t218247, uint32_t(4)); }); });
(void)({ const Value t218248 = E2_91237; ({ const Value t218249[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91237, NM(302), SITE(137014))))), made(SHAPE(2164), {TX(1458), Value(s2_91240), Value(4.0), TX(2377), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218248, NM(1721), SITE(137015), t218249, uint32_t(4)); }); });
(void)({ const Value t218250 = c2_91246; invoke(t218250, NM(40), SITE(137016), nullptr, uint32_t(0)); });
(void)({ const Value t218251 = E2_91237; ({ const Value t218252[] = {Value(2.0), Value((-4.05)), made(SHAPE(2165), {TX(499), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218251, NM(425), SITE(137017), t218252, uint32_t(3)); }); });
return undefined;
}
// function 119876
Value w15329(const Call& c) { (void)c;   const Value K2_91881 = c.fn->held_()[0]; const Value i_91882 = c.fn->held_()[1];  Value q2_91883 = c[0]; 
return ({ const Value t219728 = get(K2_91881, NM(104), SITE(137926)); ({ const Value t219729[] = {q2_91883, get(i_91882, NM(493), SITE(137927))}; invoke(t219728, NM(81), SITE(137928), t219729, uint32_t(2)); }); });
}
// either2 120493
Value w15376(const Call& c) { (void)c;     Value K2_92160 = c[0]; Value k_92161 = c[1]; 
return ({ const Value t220565 = element(({ Value t220563 = get(K2_92160, NM(646), SITE(138395)); element(t220563, get(K2_92160, NM(647), SITE(138396))); }), k_92161); truthy(t220565) ? t220565 : element(({ Value t220564 = get(K2_92160, NM(646), SITE(138397)); element(t220564, get(K2_92160, NM(649), SITE(138398))); }), k_92161); });
}
// bigdome 121076
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92372 = c[0]; Value i_92373 = c[1]; Value T6_92374 = c[2]; 
Value P15_92375 = ({ const Value t221120[] = {K2_92372, i_92373, T6_92374}; call(G.begin2_3838, undefined, t221120, uint32_t(3)); }); Value mat5_92376 = ({ const Value t221121[] = {K2_92372, T6_92374}; call(G.matOf_3855, undefined, t221121, uint32_t(2)); }); const Value t221122 = K2_92372; needObject(t221122); Value c2_92377 = get(t221122, NM(186), SITE(138717)); Value L5_92378 = get(t221122, NM(207), SITE(138718)); double R6_92379 = 52.0; Value r4_92380 = get(T6_92374, NM(61), SITE(138719));
(void)f3718(K2_92372, P15_92375, Value(0.0), Value(R6_92379), made(SHAPE(2194), {mat5_92376, get(i_92373, NM(492), SITE(138720)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92381 = 0.0;
for (; (e_92381 < 7.0); (e_92381 = (e_92381 + 1.0))) {
{
double x_92382 = ({ double t221125 = ((e_92381 - 3.0) * 12.0); (t221125 + (4.0 * (num(({ const Value t221124[] = {Value(e_92381)}; call(r4_92380, undefined, t221124, uint32_t(1)); })) - 0.5))); }); double h4_92383 = (12.0 + ({ double t221127 = (20.0 * num(({ const Value t221126[] = {Value((e_92381 + 9.0))}; call(r4_92380, undefined, t221126, uint32_t(1)); }))); (t221127 * (1.0 - (std::fabs((e_92381 - 3.0)) / 4.4))); })); double w_92384 = (3.4 + (2.0 * num(({ const Value t221128[] = {Value((e_92381 + 20.0))}; call(r4_92380, undefined, t221128, uint32_t(1)); }))));
(void)({ const Value t221129 = P15_92375; ({ const Value t221130[] = {Value((x_92382 - w_92384)), Value(1.0), Value((2.0 * w_92384)), Value(h4_92383), ({ const Value t221131[] = {({ Value t221132 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221132, Jmod(e_92381, 3.0)); })}; call(mat5_92376, undefined, t221131, uint32_t(1)); })}; invoke(t221129, NM(476), SITE(138721), t221130, uint32_t(5)); }); });
if (less(get(P15_92375, NM(302), SITE(138722)), Value(0.7), 1)) {
{ double y_92385 = 3.0;
for (; (y_92385 < (h4_92383 - 1.0)); (void)(y_92385 = (y_92385 + 3.4))) {
{ double q2_92386 = (-1.0);
for (; (q2_92386 <= 1.0); (q2_92386 = (q2_92386 + 1.0))) {
{
(void)({ const Value t221138 = ({ const Value t221135[] = {K2_92372, ({ const Value t221136[] = {({ Value t221137 = get(i_92373, NM(492), SITE(138723)); add(t221137, Value(e_92381)); }), Value(double(i32(y_92385) | i32(0.0))), Value((q2_92386 + 2.0))}; call(G.hash_268, undefined, t221136, uint32_t(3)); })}; call(G.pane7_3173, undefined, t221135, uint32_t(2)); }); set(c2_92377, NM(27), t221138, SITE(138724)); t221138; });
(void)({ const Value t221139 = c2_92377; ({ const Value t221140[] = {({ const Value t221141 = P15_92375; ({ const Value t221142[] = {Value(((x_92382 + ((q2_92386 * w_92384) * 0.6)) - 0.7))}; invoke(t221141, NM(477), SITE(138725), t221142, uint32_t(1)); }); }), ({ const Value t221143 = P15_92375; ({ const Value t221144[] = {Value((y_92385 + 1.8))}; invoke(t221143, NM(560), SITE(138726), t221144, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92375, NM(302), SITE(138727))))), Value((1.7 * num(get(P15_92375, NM(302), SITE(138728)))))}; invoke(t221139, NM(46), SITE(138729), t221140, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221145(listed({Value(((-R6_92379) - 15.0)), Value((R6_92379 + 15.0))})); t221145.next();) { Value x_92387 = t221145.now();
(void)f3718(K2_92372, P15_92375, x_92387, Value(13.0), made(SHAPE(2195), {mat5_92376, add(get(i_92373, NM(492), SITE(138730)), x_92387), Value(0.66)}));
}
return undefined;
}
// meadow2 121776
Value w15488(const Call& c) { (void)c;     Value t221765 = c[0]; if (t221765.undef()) t221765 = listed({Value(102.0), Value(120.0), Value(73.0)}); Value g_92685 = t221765; Value t221766 = c[1]; if (t221766.undef()) t221766 = listed({Value(148.0), Value(134.0), Value(92.0)}); Value w_92686 = t221766; 
return Value(function(w15489, "", 1, {g_92685, w_92686}, 2));
}
// crown2 122005
Value w15519(const Call& c) { (void)c;     Value n3_92913 = c[0]; Value wide4_92914 = c[1]; Value low9_92915 = c[2]; Value high4_92916 = c[3]; Value rx_92917 = c[4]; Value ry_92918 = c[5]; Value t222206 = c[6]; if (t222206.undef()) t222206 = Value(0.0); Value lay5_92919 = t222206; 
return Value(function(w15520, "", 1, {low9_92915, n3_92913, wide4_92914, lay5_92919, high4_92916, rx_92917, ry_92918}, 2));
}
// sasa 122109
Value w15533(const Call& c) { Globals& G = *now_; (void)c;     Value set__93008 = c[0]; Value h4_93009 = c[1]; Value all6_93010 = c[2]; 
(void)(G.POOL3_3938 = all6_93010);
Value l_93011 = ({ const Value t222324[] = {Value(6.0), G.sasa_3934}; call(set__93008, undefined, t222324, uint32_t(2)); });
(void)({ const bool t222325 = true; set(l_93011, NM(294), Value(t222325), SITE(139358)); t222325; });
return l_93011;
}
// turnOf2 122640
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value l_93117 = c[0]; Value s2_93118 = c[1]; 
return element(l_93117, ({ const Value t222579[] = {Value((std::floor(num(s2_93118)) + std::floor((num(s2_93118) / 4.0)))), lengthOf(l_93117, SITE(139472))}; call(G.mod2_3958, undefined, t222579, uint32_t(2)); }));
}
// mod2 122642
Value w15554(const Call& c) { (void)c;     Value a2_93119 = c[0]; Value n3_93120 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93119), num(n3_93120))), n3_93120)), num(n3_93120)));
}
// function 123344
Value w15593(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222807[] = {K2_93296, P15_93297, Value(0.0), Value((num(G22_93300) * 0.5)), Value(n3_93303), X_93301}; call(G.townhouse2_3989, undefined, t222807, uint32_t(6)); });
}
// boat3 125729
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94153 = c[0]; Value P15_94154 = c[1]; Value s2_94155 = c[2]; Value q2_94156 = c[3]; 
Value b_94157 = ({ Value t225141 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225141, ({ const Value t225140[] = {s2_94155, Value(3.0)}; call(G.mod2_3958, undefined, t225140, uint32_t(2)); })); });
(void)({ const Value t225142 = P15_94154; ({ const Value t225143[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225144[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94156, undefined, t225144, uint32_t(1)); })}; invoke(t225142, NM(747), SITE(140777), t225143, uint32_t(2)); }); });
(void)({ const Value t225145 = P15_94154; ({ const Value t225146[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225147[] = {b_94157}; call(q2_94156, undefined, t225147, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94154, NM(302), SITE(140778))))))}; invoke(t225145, NM(210), SITE(140779), t225146, uint32_t(3)); }); });
(void)({ const Value t225148 = P15_94154; ({ const Value t225149[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225150[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94156, undefined, t225150, uint32_t(1)); })}; invoke(t225148, NM(476), SITE(140780), t225149, uint32_t(5)); }); });
(void)({ const Value t225151 = P15_94154; ({ const Value t225152[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225153[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94156, undefined, t225153, uint32_t(1)); }), Value(false)}; invoke(t225151, NM(476), SITE(140781), t225152, uint32_t(6)); }); });
(void)({ const Value t225154 = P15_94154; ({ const Value t225155[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225156[] = {b_94157}; call(q2_94156, undefined, t225156, uint32_t(1)); }), Value(false)}; invoke(t225154, NM(476), SITE(140782), t225155, uint32_t(6)); }); });
(void)({ const Value t225157 = P15_94154; ({ const Value t225158[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225159[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94156, undefined, t225159, uint32_t(1)); }), Value(1.0)}; invoke(t225157, NM(210), SITE(140783), t225158, uint32_t(3)); }); });
{ double e_94158 = 0.0;
for (; (e_94158 < 4.0); (e_94158 = (e_94158 + 1.0))) {
(void)({ const Value t225161 = P15_94154; ({ const Value t225162[] = {Value(((-3.6) + (e_94158 * 1.1))), Value((3.4 + (0.33 * e_94158))), Value(0.22), ({ const Value t225163 = K2_94153; ({ const Value t225164[] = {({ const Value t225165 = K2_94153; ({ const Value t225166[] = {({ const Value t225167 = get(K2_94153, NM(207), SITE(140784)); ({ const Value t225168[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225167, NM(193), SITE(140785), t225168, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225169[] = {K2_94153}; call(G.eve3_3904, undefined, t225169, uint32_t(1)); })}; invoke(t225165, NM(556), SITE(140786), t225166, uint32_t(3)); }); })}; invoke(t225163, NM(555), SITE(140787), t225164, uint32_t(1)); }); }), Value(false)}; invoke(t225161, NM(349), SITE(140788), t225162, uint32_t(5)); }); });
} }
if (less(({ const Value t225170[] = {K2_94153}; call(G.eve3_3904, undefined, t225170, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225171[] = {K2_94153, ({ const Value t225172 = P15_94154; ({ const Value t225173[] = {Value((-1.6))}; invoke(t225172, NM(477), SITE(140789), t225173, uint32_t(1)); }); }), ({ const Value t225174 = P15_94154; ({ const Value t225175[] = {Value(3.0)}; invoke(t225174, NM(560), SITE(140790), t225175, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94154, NM(302), SITE(140791))))), G.WARM25_3885, Value((0.3 * num(({ const Value t225176[] = {K2_94153}; call(G.eve3_3904, undefined, t225176, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225171, uint32_t(6)); });
}
return undefined;
}
// reflect 125743
Value w15714(const Call& c) { (void)c;     Value K2_94164 = c[0]; Value P15_94165 = c[1]; Value l_94166 = c[2]; Value q2_94167 = c[3]; Value t225180 = c[4]; if (t225180.undef()) t225180 = Value(0.42); Value al_94168 = t225180; 
const Value t225181 = K2_94164; needObject(t225181); Value c2_94169 = get(t225181, NM(186), SITE(140793));
(void)({ const Value t225182 = c2_94169; invoke(t225182, NM(35), SITE(140794), nullptr, uint32_t(0)); });
(void)({ const Value t225189 = ({ const Value t225183 = K2_94164; ({ const Value t225184[] = {({ const Value t225185 = K2_94164; ({ const Value t225186[] = {({ const Value t225187 = get(K2_94164, NM(207), SITE(140795)); ({ const Value t225188[] = {q2_94167}; invoke(t225187, NM(193), SITE(140796), t225188, uint32_t(1)); }); }), get(get(K2_94164, NM(207), SITE(140797)), NM(579), SITE(140798)), Value(0.35)}; invoke(t225185, NM(556), SITE(140799), t225186, uint32_t(3)); }); }), al_94168}; invoke(t225183, NM(555), SITE(140800), t225184, uint32_t(2)); }); }); set(c2_94169, NM(27), t225189, SITE(140801)); t225189; });
(void)({ const Value t225190 = c2_94169; invoke(t225190, NM(119), SITE(140802), nullptr, uint32_t(0)); });
for (Walk t225191(l_94166); t225191.next();) { const Value t225192 = listOf(t225191.now()); Value a2_94170 = element(t225192, 0.0); Value w_94171 = element(t225192, 1.0); Value h4_94172 = element(t225192, 2.0);
{ double e_94173 = 0.0;
for (; (e_94173 < 7.0); (e_94173 = (e_94173 + 1.0))) {
{
double y_94174 = (({ double t225194 = ((-num(h4_94172)) * 0.5); (t225194 * (e_94173 + 0.4)); }) / 7.0); Value x_94175 = add(a2_94170, Value(({ double t225196 = (0.22 * num(w_94171)); (t225196 * std::sin(({ double t225195 = (num(get(K2_94164, NM(502), SITE(140803))) * 1.1); (t225195 + (e_94173 * 1.9)); }))); }))); double W9_94176 = (num(w_94171) * (1.0 - (e_94173 * 0.08)));
(void)({ const Value t225197 = c2_94169; ({ const Value t225198[] = {({ const Value t225199 = P15_94165; ({ const Value t225200[] = {Value((num(x_94175) - (W9_94176 / 2.0)))}; invoke(t225199, NM(477), SITE(140804), t225200, uint32_t(1)); }); }), ({ const Value t225201 = P15_94165; ({ const Value t225202[] = {Value(y_94174)}; invoke(t225201, NM(560), SITE(140805), t225202, uint32_t(1)); }); }), Value((W9_94176 * num(get(P15_94165, NM(302), SITE(140806))))), Value(Jmax(0.7, ({ double t225203 = (num(h4_94172) * 0.042); (t225203 * num(get(P15_94165, NM(302), SITE(140807)))); })))}; invoke(t225197, NM(120), SITE(140808), t225198, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t225204 = c2_94169; invoke(t225204, NM(204), SITE(140809), nullptr, uint32_t(0)); });
(void)({ const Value t225205 = c2_94169; invoke(t225205, NM(40), SITE(140810), nullptr, uint32_t(0)); });
return undefined;
}
// deerpark 126913
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94929 = c[0]; Value q2_94930 = c[1]; Value T6_94931 = c[2]; 
double n3_94932 = (3.0 + double(i32((num(({ const Value t227320 = T6_94931; ({ const Value t227321[] = {Value(1.0)}; invoke(t227320, NM(61), SITE(142021), t227321, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_94935 = 0.0;
for (; (j_94935 < n3_94932); (j_94935 = (j_94935 + 1.0))) {
(void)({ const Value t227323 = K2_94929; ({ const Value t227324[] = {TX(13802), ({ Value t227325 = get(q2_94930, NM(103), SITE(142022)); add(t227325, Value(((j_94935 - (n3_94932 / 2.0)) * 1.9))); }), Value(({ Value t227326 = get(q2_94930, NM(493), SITE(142023)); (num(t227326) - (0.4 * double(i32(j_94935) & i32(1.0)))); })), made(SHAPE(2229), {Value((truthy(double(i32(j_94935) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t227327 = T6_94931; ({ const Value t227328[] = {Value((5.0 + j_94935))}; invoke(t227327, NM(61), SITE(142024), t227328, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_94935, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t227329 = (num(get(K2_94929, NM(502), SITE(142025))) * 3.0); (t227329 + j_94935); }))})}; invoke(t227323, NM(1152), SITE(142026), t227324, uint32_t(4)); }); });
} }
(void)({ const Value t227330 = K2_94929; ({ const Value t227331[] = {add(add(get(q2_94930, NM(103), SITE(142027)), Value((n3_94932 * 0.95))), Value(0.6)), get(q2_94930, NM(493), SITE(142028)), ({ Obj* t227332 = object(3); copyInto(t227332, ({ const Value t227333 = K2_94929; ({ const Value t227334[] = {get(q2_94930, NM(495), SITE(142029))}; invoke(t227333, NM(631), SITE(142030), t227334, uint32_t(1)); }); })); t227332->put(NM(361), TX(530)); t227332->put(NM(370), Value((-1.0))); Value{t227332}; })}; invoke(t227330, NM(505), SITE(142031), t227331, uint32_t(3)); }); });
Value P15_94933 = ({ const Value t227335[] = {K2_94929, T6_94931}; call(G.at11_4051, undefined, t227335, uint32_t(2)); }); Value f3_94934 = ({ const Value t227336[] = {K2_94929}; call(G.near6_3171, undefined, t227336, uint32_t(1)); });
(void)({ const Value t227337 = P15_94933; ({ const Value t227338[] = {Value((n3_94932 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t227339[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_94934, undefined, t227339, uint32_t(1)); })}; invoke(t227337, NM(476), SITE(142032), t227338, uint32_t(5)); }); });
(void)({ const Value t227340 = P15_94933; ({ const Value t227341[] = {TX(13806), Value((n3_94932 + 1.5)), Value(0.9), Value(0.3), ({ const Value t227342[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_94934, undefined, t227342, uint32_t(1)); })}; invoke(t227340, NM(39), SITE(142033), t227341, uint32_t(5)); }); });
(void)({ const Value t227343 = P15_94933; ({ const Value t227344[] = {listed({listed({listed({Value((n3_94932 + 1.5)), Value(0.0)}), listed({Value((n3_94932 + 1.5)), Value(0.8)})})}), ({ const Value t227345[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_94934, undefined, t227345, uint32_t(1)); }), Value(1.0)}; invoke(t227343, NM(210), SITE(142034), t227344, uint32_t(3)); }); });
return undefined;
}
// at 128381
Value w15946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95403 = c[0]; Value t228348 = c[1]; if (t228348.undef()) t228348 = Value(object()); Value o_95404 = t228348; 
double u_95405 = ({ double t228349 = (num(s2_95403) - num(get(self, NM(486), SITE(142548)))); (t228349 / G.STEP9_4130); });
double n3_95406 = std::floor(u_95405);
if (less(Value((n3_95406 + 2.0)), get(self, NM(126), SITE(142549)), 1)) {
(void)({ const Value t228350 = self; ({ const Value t228351[] = {Value((n3_95406 + 60.0))}; invoke(t228350, NM(1544), SITE(142550), t228351, uint32_t(1)); }); });
}
if (less(Value(n3_95406), get(self, NM(302), SITE(142551)), 2)) {
(void)({ const Value t228352 = self; ({ const Value t228353[] = {Value((n3_95406 - 60.0))}; invoke(t228352, NM(158), SITE(142552), t228353, uint32_t(1)); }); });
}
(void)(u_95405 = (u_95405 - n3_95406));
Value i_95407 = add(Value(n3_95406), get(self, NM(171), SITE(142553)));
(void)({ const Value t228358 = ({ Value t228357 = element(get(self, NM(477), SITE(142554)), i_95407); add(t228357, Value(({ double t228356 = ({ Value t228355 = ({ Value t228354 = get(self, NM(477), SITE(142555)); element(t228354, add(i_95407, Value(1.0))); }); (num(t228355) - num(element(get(self, NM(477), SITE(142556)), i_95407))); }); (t228356 * u_95405); }))); }); set(o_95404, NM(7), t228358, SITE(142557)); t228358; });
(void)({ const Value t228363 = ({ Value t228362 = element(get(self, NM(867), SITE(142558)), i_95407); add(t228362, Value(({ double t228361 = ({ Value t228360 = ({ Value t228359 = get(self, NM(867), SITE(142559)); element(t228359, add(i_95407, Value(1.0))); }); (num(t228360) - num(element(get(self, NM(867), SITE(142560)), i_95407))); }); (t228361 * u_95405); }))); }); set(o_95404, NM(493), t228363, SITE(142561)); t228363; });
(void)({ const Value t228368 = ({ Value t228367 = element(get(self, NM(1502), SITE(142562)), i_95407); add(t228367, Value(({ double t228366 = ({ Value t228365 = ({ Value t228364 = get(self, NM(1502), SITE(142563)); element(t228364, add(i_95407, Value(1.0))); }); (num(t228365) - num(element(get(self, NM(1502), SITE(142564)), i_95407))); }); (t228366 * u_95405); }))); }); set(o_95404, NM(60), t228368, SITE(142565)); t228368; });
(void)({ const Value t228369 = element(get(self, NM(1195), SITE(142566)), i_95407); set(o_95404, NM(152), t228369, SITE(142567)); t228369; });
if (truthy(get(self, NM(1746), SITE(142568)))) {
{
double b_95408 = ({ double t228374 = ({ double t228373 = ({ double t228372 = ({ double t228371 = ((-0.5) * num(({ Value t228370 = get(self, NM(1195), SITE(142569)); element(t228370, add(i_95407, Value(1.0))); }))); (t228371 * G.STEP9_4130); }); (t228372 * G.STEP9_4130); }); (t228373 * u_95405); }); (t228374 * (1.0 - u_95405)); });
(void)({ const Value t228375 = o_95404; const Value t228377 = get(t228375, NM(7), SITE(142570)); const Value t228378 = add(t228377, Value((std::cos(num(get(o_95404, NM(60), SITE(142571)))) * b_95408))); set(t228375, NM(7), t228378, SITE(142572)); t228378; });
(void)({ const Value t228379 = o_95404; const Value t228381 = get(t228379, NM(493), SITE(142573)); const Value t228382 = add(t228381, Value((std::sin(num(get(o_95404, NM(60), SITE(142574)))) * b_95408))); set(t228379, NM(493), t228382, SITE(142575)); t228382; });
}
}
(void)({ const Value t228385 = ({ const Value t228383 = get(self, NM(4), SITE(142576)); ({ const Value t228384[] = {s2_95403}; invoke(t228383, NM(42), SITE(142577), t228384, uint32_t(1)); }); }); set(o_95404, NM(8), t228385, SITE(142578)); t228385; });
return o_95404;
}
// spotOf 128431
Value w15949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95422 = c[0]; 
double u_95423 = ({ double t228415 = (num(s2_95422) - num(get(self, NM(486), SITE(142601)))); (t228415 / G.STEP9_4130); });
double n3_95424 = std::floor(u_95423);
if (less(Value((n3_95424 + 2.0)), get(self, NM(126), SITE(142602)), 1)) {
(void)({ const Value t228416 = self; ({ const Value t228417[] = {Value((n3_95424 + 400.0))}; invoke(t228416, NM(1544), SITE(142603), t228417, uint32_t(1)); }); });
}
if (less(Value(n3_95424), get(self, NM(302), SITE(142604)), 2)) {
(void)({ const Value t228418 = self; ({ const Value t228419[] = {Value((n3_95424 - 400.0))}; invoke(t228418, NM(158), SITE(142605), t228419, uint32_t(1)); }); });
}
(void)({ Value t228421 = G.R02_4146; ({ const Value t228420 = add(Value(n3_95424), get(self, NM(171), SITE(142606))); set(t228421, NM(495), t228420, SITE(142607)); t228420; }); });
(void)({ Value t228423 = G.R02_4146; ({ const double t228422 = ((u_95423 - n3_95424) * G.STEP9_4130); set(t228423, NM(125), Value(t228422), SITE(142608)); t228422; }); });
return G.R02_4146;
}
// dim10 132620
Value w16218(const Call& c) { (void)c;     Value c2_96824 = c[0]; Value f3_96825 = c[1]; 
return listed({Value((num(element(c2_96824, 0.0)) * num(f3_96825))), Value((num(element(c2_96824, 1.0)) * num(f3_96825))), Value((num(element(c2_96824, 2.0)) * num(f3_96825)))});
}
// pole 132696
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96880 = c[0]; Value d_96881 = c[1]; Value y02_96882 = c[2]; Value y12_96883 = c[3]; Value w_96884 = c[4]; Value c2_96885 = c[5]; 
(void)({ const Value t230464 = self; ({ const Value t230465[] = {Value((num(X_96880) - (num(w_96884) / 2.0))), add(X_96880, Value((num(w_96884) / 2.0))), y02_96882, y12_96883, d_96881, c2_96885}; invoke(t230464, NM(621), SITE(143980), t230465, uint32_t(6)); }); });
(void)({ const Value t230466 = self; ({ const Value t230467[] = {X_96880, Value((num(d_96881) - (num(w_96884) / 2.0))), add(d_96881, Value((num(w_96884) / 2.0))), y02_96882, y12_96883, ({ const Value t230468[] = {c2_96885, Value(0.8)}; call(G.dim10_4378, undefined, t230468, uint32_t(2)); })}; invoke(t230466, NM(271), SITE(143981), t230467, uint32_t(6)); }); });
return undefined;
}
// tyres 133306
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97357 = c[0]; Value d_97358 = c[1]; Value t231451 = c[2]; if (t231451.undef()) t231451 = Value(4.0); Value n3_97359 = t231451; 
(void)({ const Value t231452 = self; ({ const Value t231453[] = {X_97357, d_97358}; invoke(t231452, NM(81), SITE(144447), t231453, uint32_t(2)); }); });
{ double i_97360 = 0.0;
for (; less(Value(i_97360), n3_97359, 0); (i_97360 = (i_97360 + 1.0))) {
(void)({ const Value t231455 = self; ({ const Value t231456[] = {X_97357, add(X_97357, Value(0.62)), d_97358, add(d_97358, Value(0.62)), Value((i_97360 * 0.21)), Value(((i_97360 * 0.21) + 0.19)), ({ const Value t231457[] = {get(G.C2_4379, NM(979), SITE(144448)), Value((1.0 + (0.25 * double(i32(i_97360) & i32(1.0)))))}; call(G.dim10_4378, undefined, t231457, uint32_t(2)); })}; invoke(t231455, NM(476), SITE(144449), t231456, uint32_t(7)); }); });
} }
return undefined;
}
// drums 133426
Value w16306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97451 = c[0]; Value a2_97452 = c[1]; Value b_97453 = c[2]; 
{ double X_97454 = (std::ceil((num(a2_97452) / 6.0)) * 6.0);
for (; less(Value(X_97454), b_97453, 0); (void)(X_97454 = (X_97454 + 6.0))) {
{
bool w_97455 = less(({ const Value t231640[] = {Value(80.0), Value(X_97454), add(get(K2_97451, NM(103), SITE(144529)), Value(2.0))}; call(G.hash_268, undefined, t231640, uint32_t(3)); }), Value(0.5), 0);
for (Walk t231641(listed({listed({Value(0.0), Value(0.3), (w_97455 ? get(G.C2_4379, NM(613), SITE(144530)) : get(G.C2_4379, NM(2478), SITE(144531)))}), listed({Value(0.3), Value(0.6), (w_97455 ? listed({Value(150.0), Value(66.0), Value(52.0)}) : get(G.C2_4379, NM(613), SITE(144532)))}), listed({Value(0.6), Value(0.88), (w_97455 ? get(G.C2_4379, NM(613), SITE(144533)) : get(G.C2_4379, NM(2478), SITE(144534)))})})); t231641.next();) { const Value t231642 = listOf(t231641.now()); Value y02_97456 = element(t231642, 0.0); Value y12_97457 = element(t231642, 1.0); Value c2_97458 = element(t231642, 2.0);
(void)({ const Value t231643 = K2_97451; ({ const Value t231644[] = {Value(X_97454), Value((X_97454 + 0.58)), Value(0.05), Value(0.63), y02_97456, y12_97457, ({ const Value t231645[] = {c2_97458, Value(0.95)}; call(G.dim10_4378, undefined, t231645, uint32_t(2)); })}; invoke(t231643, NM(476), SITE(144535), t231644, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// free4 135744
bool f16450(Value s2_98158, Value tun_98142, Value bri_98143) { 
return (!truthy(({ const Value t233737 = tun_98142; ({ const Value t233738[] = {Value(function(w16451, "", 1, {s2_98158}, 2))}; invoke(t233737, NM(73), SITE(145690), t233738, uint32_t(1)); }); })) && !truthy(({ const Value t233739 = bri_98143; ({ const Value t233740[] = {Value(function(w16452, "", 1, {s2_98158}, 2))}; invoke(t233739, NM(73), SITE(145691), t233740, uint32_t(1)); }); })));
}
// V5 136075
Value f16513(Value f3_98488, Value u_98489, Value d_98490, Value pt_98471, Value A3_98481) { 
return ({ Arr* t234207 = array(2); t234207->push(f3_98488); spread(t234207, ({ const Value t234208[] = {f3_98488, u_98489, d_98490}; call(A3_98481, undefined, t234208, uint32_t(3)); })); const Value t234207r = call(pt_98471, undefined, t234207->a, uint32_t(t234207->n)); keep(t234207); t234207r; });
}
// y 136201
Value f16544(Value r4_98641, double u_98642) { Globals& G = *now_; 
return ({ const Value t234500[] = {Value((-4.0)), r4_98641, Value(u_98642)}; call(G.mix3_265, undefined, t234500, uint32_t(3)); });
}
// function 136516
Value w16620(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0];  Value f3_99080 = c[0]; 
return add(({ const Value t235017[] = {f3_99080}; call(o_99064, undefined, t235017, uint32_t(1)); }), Value(2.2));
}
// function 138184
Value w16787(const Call& c) { (void)c;     Value s2_99831 = c[0]; 
return Value((less(get(s2_99831, NM(4), SITE(147420)), Value(1.6), 1) && less(get(s2_99831, NM(140), SITE(147421)), Value(1.4), 1)));
}
// barrier 138499
Value w16795(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_8112;
}
// mix10 138789
Value w16824(const Call& c) { (void)c;     Value a2_99876 = c[0]; Value b_99877 = c[1]; Value f3_99878 = c[2]; 
return add(a2_99876, Value(((num(b_99877) - num(a2_99876)) * num(f3_99878))));
}
// function 140638
Value w16884(const Call& c) { (void)c;     Value q2_100119 = c[0]; 
return Value((truthy(get(q2_100119, NM(3326), SITE(147878))) ? 1.0 : 0.0));
}
// mixc12 140751
Value w16892(const Call& c) { (void)c;     Value a2_100133 = c[0]; Value b_100134 = c[1]; Value t_100135 = c[2]; 
return listed({({ Value t236822 = element(a2_100133, 0.0); add(t236822, Value((({ Value t236821 = element(b_100134, 0.0); (num(t236821) - num(element(a2_100133, 0.0))); }) * num(t_100135)))); }), ({ Value t236824 = element(a2_100133, 1.0); add(t236824, Value((({ Value t236823 = element(b_100134, 1.0); (num(t236823) - num(element(a2_100133, 1.0))); }) * num(t_100135)))); }), ({ Value t236826 = element(a2_100133, 2.0); add(t236826, Value((({ Value t236825 = element(b_100134, 2.0); (num(t236825) - num(element(a2_100133, 2.0))); }) * num(t_100135)))); })});
}
// lowAt 140989
Value w16925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100232 = c[0]; Value o_100233 = c[1]; 
double x_100234 = (num(add(s2_100232, ({ const Value t237151 = self; ({ const Value t237152[] = {s2_100232, o_100233}; invoke(t237151, NM(2635), SITE(148180), t237152, uint32_t(2)); }); }))) / 100.0); double i_100235 = std::floor(x_100234);
return ({ const Value t237153[] = {({ const Value t237154 = self; ({ const Value t237155[] = {Value((i_100235 * 100.0))}; invoke(t237154, NM(3467), SITE(148181), t237155, uint32_t(1)); }); }), ({ const Value t237156 = self; ({ const Value t237157[] = {Value(((i_100235 * 100.0) + 100.0))}; invoke(t237156, NM(3467), SITE(148182), t237157, uint32_t(1)); }); }), Value((x_100234 - i_100235))}; call(G.mix3_265, undefined, t237153, uint32_t(3)); });
}
// ready 141278
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100475 = c[0]; 
if (!truthy(({ const Value t237609 = self; ({ const Value t237610[] = {k_100475}; invoke(t237609, NM(1792), SITE(148530), t237610, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100476 = ({ const Value t237611 = self; ({ const Value t237612[] = {k_100475}; invoke(t237611, NM(3476), SITE(148531), t237612, uint32_t(1)); }); });
double n3_100477 = 0.0;
for (Walk t237613(({ const Value t237614 = self; ({ const Value t237615[] = {k_100475}; invoke(t237614, NM(3478), SITE(148532), t237615, uint32_t(1)); }); })); t237613.next();) { Value q2_100478 = t237613.now();
for (Walk t237616(listed({Value((-1.0)), Value(1.0)})); t237616.next();) { Value side8_100479 = t237616.now();
{ double j_100480 = 0.0;
for (; ({ double t237618 = j_100480; less(Value(t237618), lengthOf(D11_100476, SITE(148533)), 0); }); (j_100480 = (j_100480 + 1.0))) {
if (({ Value t237621 = ({ Value t237620 = ({ Value t237619 = get(q2_100478, NM(140), SITE(148534)); element(t237619, (less(side8_100479, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t237620, j_100480); }); equal(t237621, ({ 0.0; undefined; })); })) {
{
if ((n3_100477 == 220.0)) {
return Value(false);
}
(void)({ const Value t237622 = self; ({ const Value t237623[] = {q2_100478, side8_100479, Value(j_100480)}; invoke(t237622, NM(3477), SITE(148535), t237623, uint32_t(3)); }); });
Value p_100481 = get(q2_100478, NM(124), SITE(148536));
if (truthy(({ const Value t237624 = p_100481; !truthy(t237624) ? t237624 : Value(less(element(D11_100476, j_100480), Value(420.0), 0)); }))) {
{
Value o_100482 = ({ Value t237628 = (less(side8_100479, Value(0.0), 0) ? get(p_100481, NM(1784), SITE(148537)) : get(p_100481, NM(1785), SITE(148538))); add(t237628, (((j_100480 == 2.0) && !truthy(get(self, NM(606), SITE(148543)))) ? (!equal(({ const Value t237627[] = {get(self, NM(4), SITE(148541)), get(p_100481, NM(103), SITE(148542))}; call(G.front5_4344, undefined, t237627, uint32_t(2)); }), null) ? ({ const Value t237625[] = {({ const Value t237626[] = {get(self, NM(4), SITE(148539)), get(p_100481, NM(103), SITE(148540))}; call(G.front5_4344, undefined, t237626, uint32_t(2)); })}; call(G.wing3_4343, undefined, t237625, uint32_t(1)); }) : element(D11_100476, j_100480)) : element(D11_100476, j_100480))); });
(void)({ const Value t237629 = self; ({ const Value t237630[] = {q2_100478, side8_100479, Value(j_100480), get(p_100481, NM(103), SITE(148544)), ({ const Value t237631 = self; ({ const Value t237632[] = {p_100481, Value((num(side8_100479) * num(o_100482)))}; invoke(t237631, NM(1807), SITE(148545), t237632, uint32_t(2)); }); }), element(D11_100476, j_100480)}; invoke(t237629, NM(1058), SITE(148546), t237630, uint32_t(6)); }); });
}
}
(n3_100477 = (n3_100477 + 1.0));
}
}
} }
}
}
return Value((n3_100477 == 0.0));
}
// function 141516
Value w16995(const Call& c) { (void)c;   const double s2_100758 = num(c.fn->held_()[0]);  Value i_100759 = c[0]; 
return Value((less(Value(s2_100758), get(i_100759, NM(103), SITE(149256)), 1) && less(Value(s2_100758), get(i_100759, NM(101), SITE(149257)), 0)));
}
// below 142007
Value w17085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101121 = c[0]; Value o_101122 = c[1]; 
Value e_101123 = (less(o_101122, Value(0.0), 0) ? get(p_101121, NM(1784), SITE(149746)) : get(p_101121, NM(1785), SITE(149747))); double q2_101124 = std::fabs(num(o_101122));
if (truthy(({ const Value t238949 = ({ const Value t238947 = ({ const Value t238945 = ({ const Value t238944 = get(self, NM(606), SITE(149748)); truthy(t238944) ? t238944 : Value(less(Value(q2_101124), e_101123, 2)); }); truthy(t238945) ? t238945 : get(p_101121, NM(1793), SITE(149749)); }); truthy(t238947) ? t238947 : Value(({ Value t238946 = get(p_101121, NM(103), SITE(149750)); equal(t238946, ({ 0.0; undefined; })); })); }); truthy(t238949) ? t238949 : ({ const Value t238948[] = {get(self, NM(4), SITE(149751)), get(p_101121, NM(103), SITE(149752))}; call(G.at12_4188, undefined, t238948, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t238950[] = {Value(({ Value t238953 = ({ const Value t238951 = self; ({ const Value t238952[] = {p_101121, Value((less(o_101122, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_101124), get(p_101121, NM(103), SITE(149753))}; invoke(t238951, NM(1264), SITE(149754), t238952, uint32_t(4)); }); }); (num(t238953) - num(get(p_101121, NM(542), SITE(149755)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_264, undefined, t238950, uint32_t(3)); });
}
// P15 142211
Value w17129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101359 = c.fn->held_()[0]; const Value X_101357 = c.fn->held_()[1]; const Value out10_101273 = c.fn->held_()[2]; const Value at19_101272 = c.fn->held_()[3]; const Value side8_101292 = c.fn->held_()[4];  Value o_101363 = c[0]; Value d_101364 = c[1]; 
double w_101365 = (num(d_101364) * (1.35 + (1.6 * (1.0 - num(({ const Value t239426[] = {o_101363, e_101359, add(e_101359, Value(5.0))}; call(G.ease_267, undefined, t239426, uint32_t(3)); })))))); Value c2_101366 = ({ const Value t239427 = self; ({ const Value t239428[] = {add(X_101357, Value(w_101365)), out10_101273}; invoke(t239427, NM(178), SITE(150081), t239428, uint32_t(2)); }); });
return ({ const Value t239429[] = {c2_101366, Value((num(side8_101292) * num(o_101363))), add((less(o_101363, add(e_101359, Value(0.7)), 0) ? get(c2_101366, NM(542), SITE(150082)) : ({ const Value t239430 = self; ({ const Value t239431[] = {c2_101366, side8_101292, o_101363, add(X_101357, Value(w_101365))}; invoke(t239430, NM(1264), SITE(150083), t239431, uint32_t(4)); }); })), Value(0.06))}; call(at19_101272, undefined, t239429, uint32_t(3)); });
}
// function 142225
Value w17132(const Call& c) { (void)c;     Value v_101381 = c[0]; 
return Value((num(v_101381) * 0.94));
}
// tend 143341
Value w17264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102340 = c[0]; Value tex2_102341 = c[1]; Value all6_102342 = c[2]; 
Value q2_102343 = get(self, NM(1750), SITE(152317));
if (!truthy(q2_102343)) {
return undefined;
}
(void)({ const Value t241453 = tex2_102341; set(self, NM(1434), t241453, SITE(152318)); t241453; });
Value A3_102344 = ({ const Value t241454 = tex2_102341; ({ const Value t241455[] = {get(q2_102343, NM(80), SITE(152319))}; invoke(t241454, NM(75), SITE(152320), t241455, uint32_t(1)); }); }); Value g_102345 = get(gl_102340, NM(127), SITE(152321));
if (!truthy(A3_102344)) {
return undefined;
}
if (!truthy(get(self, NM(1494), SITE(152322)))) {
{
(void)({ const Value t241457 = self; Value t241456 = get(t241457, NM(1817), SITE(152323)); if (!truthy(t241456)) { t241456 = Value(array()); set(t241457, NM(1817), t241456, SITE(152324)); } t241456; });
Value i_102347 = ({ const Value t241458 = get(self, NM(1817), SITE(152325)); ({ const Value t241459[] = {Value(function(w17265, "", 1, {self}, 2))}; invoke(t241458, NM(711), SITE(152326), t241459, uint32_t(1)); }); });
Value t_102348 = (less(i_102347, Value(0.0), 0) ? null : element(get(self, NM(1817), SITE(152327)), i_102347));
if (((!truthy(t_102348) || ({ Value t241460 = get(t_102348, NM(4), SITE(152328)); !equal(t241460, get(A3_102344, NM(4), SITE(152329))); })) || ({ Value t241461 = get(t_102348, NM(140), SITE(152330)); !equal(t241461, get(A3_102344, NM(140), SITE(152331))); }))) {
{
if (truthy(t_102348)) {
{
(void)({ const Value t241462 = gl_102340; ({ const Value t241463[] = {t_102348}; invoke(t241462, NM(1135), SITE(152332), t241463, uint32_t(1)); }); });
(void)({ const Value t241464 = get(self, NM(1817), SITE(152333)); ({ const Value t241465[] = {i_102347, Value(1.0)}; invoke(t241464, NM(526), SITE(152334), t241465, uint32_t(2)); }); });
}
}
(void)({ const Value t241466 = get(self, NM(1817), SITE(152335)); ({ const Value t241467[] = {(t_102348 = ({ const Value t241468 = gl_102340; ({ const Value t241469[] = {get(A3_102344, NM(4), SITE(152336)), get(A3_102344, NM(140), SITE(152337))}; invoke(t241468, NM(1618), SITE(152338), t241469, uint32_t(2)); }); }))}; invoke(t241466, NM(2), SITE(152339), t241467, uint32_t(1)); }); });
}
}
(void)({ const Value t241470 = t_102348; set(q2_102343, NM(174), t241470, SITE(152340)); t241470; });
}
}
Value n3_102346 = (truthy(({ const Value t241471 = all6_102342; truthy(t241471) ? t241471 : Value(!truthy(element(get(self, NM(152), SITE(152342)), 0.0))); })) ? get(A3_102344, NM(140), SITE(152341)) : Value(128.0));
(void)({ const Value t241472 = g_102345; ({ const Value t241473[] = {get(g_102345, NM(3526), SITE(152343)), get(get(q2_102343, NM(174), SITE(152344)), NM(116), SITE(152345))}; invoke(t241472, NM(3527), SITE(152346), t241473, uint32_t(2)); }); });
(void)({ const Value t241474 = g_102345; ({ const Value t241475[] = {Value(0.0), Value(0.0), get(A3_102344, NM(4), SITE(152347)), get(A3_102344, NM(140), SITE(152348))}; invoke(t241474, NM(3528), SITE(152349), t241475, uint32_t(4)); }); });
(void)({ const Value t241476 = g_102345; ({ const Value t241477[] = {get(g_102345, NM(3529), SITE(152350))}; invoke(t241476, NM(1826), SITE(152351), t241477, uint32_t(1)); }); });
(void)({ const Value t241478 = g_102345; ({ const Value t241479[] = {Value(0.0), get(self, NM(1494), SITE(152352)), get(A3_102344, NM(4), SITE(152353)), n3_102346}; invoke(t241478, NM(3530), SITE(152354), t241479, uint32_t(4)); }); });
(void)({ const Value t241480 = g_102345; ({ const Value t241481[] = {get(g_102345, NM(1825), SITE(152355))}; invoke(t241480, NM(1983), SITE(152356), t241481, uint32_t(1)); }); });
(void)({ const Value t241482 = g_102345; ({ const Value t241483[] = {get(g_102345, NM(3531), SITE(152357))}; invoke(t241482, NM(1983), SITE(152358), t241483, uint32_t(1)); }); });
(void)({ const Value t241484 = gl_102340; ({ const Value t241485[] = {A3_102344, Value(0.0)}; invoke(t241484, NM(1128), SITE(152359), t241485, uint32_t(2)); }); });
(void)({ const Value t241486 = gl_102340; ({ const Value t241487[] = {TX(2579), made(SHAPE(2275), {Value(0.0)})}; invoke(t241486, NM(839), SITE(152360), t241487, uint32_t(2)); }); });
(void)({ const Value t241488 = g_102345; ({ const Value t241489[] = {get(get(gl_102340, NM(1749), SITE(152361)), NM(296), SITE(152362))}; invoke(t241488, NM(3532), SITE(152363), t241489, uint32_t(1)); }); });
(void)({ const Value t241490 = g_102345; ({ const Value t241491[] = {get(g_102345, NM(3533), SITE(152364)), Value(0.0), Value(4.0)}; invoke(t241490, NM(3534), SITE(152365), t241491, uint32_t(3)); }); });
(void)({ const Value t241492 = g_102345; ({ const Value t241493[] = {get(g_102345, NM(3529), SITE(152366))}; invoke(t241492, NM(1983), SITE(152367), t241493, uint32_t(1)); }); });
(void)({ const Value t241494 = g_102345; ({ const Value t241495[] = {get(g_102345, NM(3526), SITE(152368)), null}; invoke(t241494, NM(3527), SITE(152369), t241495, uint32_t(2)); }); });
(void)({ const Value t241496 = g_102345; ({ const Value t241497[] = {null}; invoke(t241496, NM(3532), SITE(152370), t241497, uint32_t(1)); }); });
(void)({ const Value t241498 = self; const Value t241500 = get(t241498, NM(1494), SITE(152371)); const Value t241501 = add(t241500, n3_102346); set(t241498, NM(1494), t241501, SITE(152372)); t241501; });
if (({ Value t241502 = get(self, NM(1494), SITE(152373)); less(t241502, get(A3_102344, NM(140), SITE(152374)), 3); })) {
{
(void)({ const Value t241503 = null; set(self, NM(1750), t241503, SITE(152375)); t241503; });
(void)({ const Value t241504 = self; ({ const Value t241505[] = {q2_102343}; invoke(t241504, NM(233), SITE(152376), t241505, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143408
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102354 = c.fn->held_()[0]; const Value q2_102352 = c.fn->held_()[1]; const bool first4_102353 = truthy(c.fn->held_()[2]); const double S44_102355 = num(c.fn->held_()[3]);  Value n3_102357 = c[0]; Value i_102358 = c[1]; 
Value t_102359 = ({ const Value t241544 = get(self, NM(1434), SITE(152422)); ({ const Value t241545[] = {get(n3_102357, NM(174), SITE(152423))}; invoke(t241544, NM(75), SITE(152424), t241545, uint32_t(1)); }); });
if (!truthy(t_102359)) {
return undefined;
}
Value e_102360 = ({ const Value t241546 = F6_102354; ({ const Value t241547[] = {get(n3_102357, NM(80), SITE(152425))}; invoke(t241546, NM(75), SITE(152426), t241547, uint32_t(1)); }); });
if (!truthy(e_102360)) {
(void)({ const Value t241548 = F6_102354; ({ const Value t241549[] = {get(n3_102357, NM(80), SITE(152427)), (e_102360 = made(SHAPE(2358), {({ Value t241550 = get(q2_102352, NM(60), SITE(152428)); add(t241550, get(n3_102357, NM(1315), SITE(152429))); }), get(n3_102357, NM(493), SITE(152430)), get(q2_102352, NM(103), SITE(152431)), t_102359, null, get(n3_102357, NM(174), SITE(152432)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102353 ? get(n3_102357, NM(265), SITE(152433)) : Value(0.0)), get(n3_102357, NM(124), SITE(152434)), ({ const Value t241551[] = {get(n3_102357, NM(124), SITE(152435))}; call(G.lifeOf_4729, undefined, t241551, uint32_t(1)); }), get(n3_102357, NM(4), SITE(152436)), get(n3_102357, NM(140), SITE(152437)), get(n3_102357, NM(1297), SITE(152438)), Value(0.0), Value(0.0)}))}; invoke(t241548, NM(76), SITE(152439), t241549, uint32_t(2)); }); });
} else {
{
(void)({ const Value t241552 = self; ({ const Value t241553[] = {e_102360, Value(({ Value t241554 = get(self, NM(81), SITE(152440)); (num(t241554) - num(get(e_102360, NM(103), SITE(152441)))); })), Value(0.0), get(self, NM(474), SITE(152442))}; invoke(t241552, NM(2729), SITE(152443), t241553, uint32_t(4)); }); });
double Z7_102361 = Jmax(600.0, ({ Value t241556 = get(n3_102357, NM(493), SITE(152444)); (num(t241556) - ({ Value t241555 = get(e_102360, NM(103), SITE(152445)); (num(t241555) - num(get(q2_102352, NM(103), SITE(152446)))); })); })); Value A3_102362 = ({ Value t241561 = get(self, NM(474), SITE(152447)); add(t241561, Value((({ Value t241560 = ({ const Value t241557[] = {Value(({ Value t241559 = ({ Value t241558 = get(q2_102352, NM(60), SITE(152448)); add(t241558, get(n3_102357, NM(1315), SITE(152449))); }); (num(t241559) - num(get(self, NM(474), SITE(152450)))); }))}; call(G.wrap_4723, undefined, t241557, uint32_t(1)); }); (num(t241560) * num(get(n3_102357, NM(493), SITE(152451)))); }) / Z7_102361))); });
(void)({ Value t241564 = e_102360; ({ const Value t241563 = ({ const Value t241562[] = {Value((num(A3_102362) - num(get(e_102360, NM(1502), SITE(152452)))))}; call(G.wrap_4723, undefined, t241562, uint32_t(1)); }); set(t241564, NM(1134), t241563, SITE(152453)); t241563; }); });
(void)({ Value t241566 = e_102360; ({ const double t241565 = (Z7_102361 - num(get(e_102360, NM(493), SITE(152454)))); set(t241566, NM(158), Value(t241565), SITE(152455)); t241565; }); });
if (!equal(t_102359, ({ const Value t241568 = ({ const Value t241567 = get(e_102360, NM(3536), SITE(152456)); truthy(t241567) ? t241567 : get(e_102360, NM(2063), SITE(152457)); }); truthy(t241568) ? t241568 : get(e_102360, NM(174), SITE(152458)); }))) {
{
if (truthy(({ const Value t241570 = get(e_102360, NM(2063), SITE(152459)); !truthy(t241570) ? t241570 : ({ const Value t241569[] = {n3_102357}; call(G.great2_4728, undefined, t241569, uint32_t(1)); }); }))) {
{
(void)({ const Value t241571 = t_102359; set(e_102360, NM(3536), t241571, SITE(152460)); t241571; });
(void)({ Value t241573 = e_102360; ({ const Value t241572 = get(n3_102357, NM(174), SITE(152461)); set(t241573, NM(3537), t241572, SITE(152462)); t241572; }); });
}
} else {
{
if (truthy(get(e_102360, NM(2063), SITE(152463)))) {
{
(void)({ Value t241575 = e_102360; ({ const Value t241574 = get(e_102360, NM(2063), SITE(152464)); set(t241575, NM(174), t241574, SITE(152465)); t241574; }); });
(void)({ Value t241577 = e_102360; ({ const Value t241576 = get(e_102360, NM(2420), SITE(152466)); set(t241577, NM(495), t241576, SITE(152467)); t241576; }); });
}
}
(void)({ const Value t241578 = t_102359; set(e_102360, NM(2063), t241578, SITE(152468)); t241578; });
(void)({ Value t241580 = e_102360; ({ const Value t241579 = get(n3_102357, NM(174), SITE(152469)); set(t241580, NM(2420), t241579, SITE(152470)); t241579; }); });
(void)({ const double t241581 = 0.0; set(e_102360, NM(302), Value(t241581), SITE(152471)); t241581; });
}
}
}
}
}
}
(void)({ const Value t241582 = i_102358; set(e_102360, NM(126), t241582, SITE(152472)); t241582; });
(void)({ Value t241584 = e_102360; ({ const Value t241583 = get(n3_102357, NM(265), SITE(152473)); set(t241584, NM(220), t241583, SITE(152474)); t241583; }); });
(void)({ Value t241589 = e_102360; ({ const Value t241588 = ({ Value t241587 = get(n3_102357, NM(124), SITE(152475)); add(t241587, Value(({ double t241586 = ({ Value t241585 = get(e_102360, NM(103), SITE(152476)); (num(t241585) - num(get(q2_102352, NM(103), SITE(152477)))); }); (t241586 / num(get(n3_102357, NM(527), SITE(152478)))); }))); }); set(t241589, NM(124), t241588, SITE(152479)); t241588; }); });
(void)({ Value t241591 = e_102360; ({ const Value t241590 = get(n3_102357, NM(527), SITE(152480)); set(t241591, NM(527), t241590, SITE(152481)); t241590; }); });
(void)({ Value t241593 = e_102360; ({ const Value t241592 = get(n3_102357, NM(4), SITE(152482)); set(t241593, NM(3538), t241592, SITE(152483)); t241592; }); });
(void)({ Value t241595 = e_102360; ({ const Value t241594 = get(n3_102357, NM(140), SITE(152484)); set(t241595, NM(3212), t241594, SITE(152485)); t241594; }); });
(void)({ Value t241597 = e_102360; ({ const Value t241596 = get(n3_102357, NM(1297), SITE(152486)); set(t241597, NM(3539), t241596, SITE(152487)); t241596; }); });
(void)({ Value t241599 = e_102360; ({ const Value t241598 = get(n3_102357, NM(1272), SITE(152488)); set(t241599, NM(1272), t241598, SITE(152489)); t241598; }); });
(void)({ Value t241601 = e_102360; ({ const Value t241600 = get(n3_102357, NM(83), SITE(152490)); set(t241601, NM(83), t241600, SITE(152491)); t241600; }); });
if (truthy(({ const Value t241602[] = {n3_102357}; call(G.great2_4728, undefined, t241602, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102352, NM(485), SITE(152492))) && less(get(e_102360, NM(171), SITE(152493)), Value(0.01), 0)) && (less(get(e_102360, NM(1083), SITE(152494)), Value(0.02), 0) || ({ double t241609 = ({ double t241607 = std::fabs(num(({ const Value t241603[] = {Value(({ Value t241605 = get(e_102360, NM(1502), SITE(152495)); (num(t241605) - num(({ const Value t241604 = get(self, NM(256), SITE(152496)); !t241604.none() ? t241604 : get(q2_102352, NM(60), SITE(152497)); }))); }))}; call(G.wrap_4723, undefined, t241603, uint32_t(1)); }))); (t241607 - (({ Value t241606 = get(e_102360, NM(4), SITE(152498)); (num(t241606) / num(get(e_102360, NM(493), SITE(152499)))); }) / 2.0)); }); less(Value(t241609), add(({ const Value t241608 = get(self, NM(295), SITE(152500)); truthy(t241608) ? t241608 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t241611 = e_102360; ({ const Value t241610 = get(n3_102357, NM(265), SITE(152501)); set(t241611, NM(171), t241610, SITE(152502)); t241610; }); });
}
(void)({ Value t241614 = e_102360; ({ const double t241613 = Jmax(0.004, (std::fabs(({ Value t241612 = get(n3_102357, NM(265), SITE(152503)); (num(t241612) - num(get(e_102360, NM(171), SITE(152504)))); })) / S44_102355)); set(t241614, NM(681), Value(t241613), SITE(152505)); t241613; }); });
(void)({ Value t241616 = e_102360; ({ const double t241615 = (truthy(get(q2_102352, NM(485), SITE(152506))) ? 1.0 : 10.0); set(t241616, NM(1996), Value(t241615), SITE(152507)); t241615; }); });
}
}
return undefined;
}
// outOf 145249
Value w17392(const Call& c) { Globals& G = *now_; (void)c;     Value place9_102884 = c[0]; Value tail4_102885 = c[1]; 
return (truthy(element(G.OUT2_2492, place9_102884)) ? Value(function(w17393, "", 1, {place9_102884, tail4_102885}, 2)) : null);
}
// done 145823
Value w17450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103046 = c[0]; Value t243230 = c[1]; if (t243230.undef()) t243230 = Value(260.0); Value far8_103047 = t243230; 
{ double k_103048 = std::floor(((num(s2_103046) - 30.0) / 100.0));
for (; ({ double t243232 = k_103048; (t243232 < std::floor((num(add(s2_103046, far8_103047)) / 100.0))); }); (k_103048 = (k_103048 + 1.0))) {
{
Value q2_103049 = ({ const Value t243233 = get(self, NM(450), SITE(153909)); ({ const Value t243234[] = {Value(k_103048)}; invoke(t243233, NM(75), SITE(153910), t243234, uint32_t(1)); }); });
if (!truthy(q2_103049)) {
return Value(false);
}
double n3_103050 = 0.0;
for (Walk t243235(get(q2_103049, NM(663), SITE(153911))); t243235.next();) { Value i_103051 = t243235.now();
if (!equal(i_103051, ({ 0.0; undefined; }))) {
(n3_103050 = (n3_103050 + 1.0));
}
}
if (({ double t243237 = n3_103050; less(Value(t243237), ({ const Value t243236 = get(q2_103049, NM(126), SITE(153912)); truthy(t243236) ? t243236 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// toSim 145925
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103082 = c[0]; 
return ({ const Value t243287 = ({ const Value t243285 = G.RULES_4792; ({ const Value t243286[] = {Value(function(w17463, "", 1, {}, 2))}; invoke(t243285, NM(70), SITE(153942), t243286, uint32_t(1)); }); }); ({ const Value t243288[] = {Value(function(w17464, "", 1, {r4_103082}, 2))}; invoke(t243287, NM(16), SITE(153943), t243288, uint32_t(1)); }); });
}
// far8 148677
Value f17671(Value c2_104358, double k_104359, Value K2_104347, Value L5_104348) { 
return ({ const Value t246461 = K2_104347; ({ const Value t246462[] = {c2_104358, get(L5_104348, NM(579), SITE(156655)), Value(k_104359)}; invoke(t246461, NM(556), SITE(156656), t246462, uint32_t(3)); }); });
}
// function 149009
Value w17702(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104478 = c.fn->held_()[0]; const Value s2_104482 = c.fn->held_()[1]; const Value back6_104494 = c.fn->held_()[2]; const Value wet__104520 = c.fn->held_()[3];   
return f5304(self, st6_104478, (({ Value t247467 = get(st6_104478, NM(3632), SITE(157564)); !equal(t247467, ({ 0.0; undefined; })); }) ? (num(s2_104482) - 300.0) : ((num(s2_104482) - num(back6_104494)) - 4.0)), wet__104520);
}
// function 149749
Value w17783(const Call& c) { (void)c;   const Value q2_105099 = c.fn->held_()[0];  Value i_105100 = c[0]; 
return ({ const Value t248581[] = {({ const Value t248582 = element(q2_105099, 1.0); ({ const Value t248583[] = {i_105100, add(i_105100, Value(2.0))}; invoke(t248582, NM(74), SITE(158511), t248583, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(158510)), undefined, t248581, uint32_t(2)); });
}
// function 149791
Value w17791(const Call& c) { (void)c;      
return undefined;
}
// lamps 149818
Value w17798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150104
Value w17823(const Call& c) { (void)c;     Value g_105305 = c[0]; 
return Value(!truthy(get(g_105305, NM(150), SITE(159200))));
}
// constructor 150188
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249244 = ({ const Value t249242[] = {Value(({ double t249243 = G.N5_4987; (t249243 * G.S21_4988); }))}; construct(global(NM(205), SITE(159224)), t249242, uint32_t(1)); }); set(self, NM(1074), t249244, SITE(159225)); t249244; });
(void)({ const double t249245 = 0.0; set(self, NM(126), Value(t249245), SITE(159226)); t249245; });
(void)({ const Value t249248 = ({ const Value t249246[] = {Value(({ double t249247 = G.GX_4990; (t249247 * G.GW2_4991); }))}; construct(global(NM(3714), SITE(159227)), t249246, uint32_t(1)); }); set(self, NM(255), t249248, SITE(159228)); t249248; });
(void)({ const Value t249250 = ({ const Value t249249[] = {Value(G.N5_4987)}; construct(global(NM(3714), SITE(159229)), t249249, uint32_t(1)); }); set(self, NM(113), t249250, SITE(159230)); t249250; });
(void)({ const Value t249252 = ({ const Value t249251[] = {Value((G.N5_4987 * 48.0))}; construct(global(NM(205), SITE(159231)), t249251, uint32_t(1)); }); set(self, NM(143), t249252, SITE(159232)); t249252; });
(void)({ const Value t249256 = ({ const Value t249254 = ({ const Value t249253[] = {Value((G.N5_4987 * 4.0))}; construct(global(NM(205), SITE(159233)), t249253, uint32_t(1)); }); ({ const Value t249255[] = {Value((-9.0))}; invoke(t249254, NM(204), SITE(159234), t249255, uint32_t(1)); }); }); set(self, NM(456), t249256, SITE(159235)); t249256; });
(void)({ const Value t249258 = ({ const Value t249257[] = {Value(G.N5_4987)}; construct(global(NM(77), SITE(159236)), t249257, uint32_t(1)); }); set(self, NM(169), t249258, SITE(159237)); t249258; });
(void)({ const Value t249259 = TX(2); set(self, NM(801), t249259, SITE(159238)); t249259; });
(void)({ const double t249260 = 0.0; set(self, NM(2967), Value(t249260), SITE(159239)); t249260; });
(void)({ const double t249261 = 0.0; set(self, NM(285), Value(t249261), SITE(159240)); t249261; });
(void)({ const double t249262 = 0.0; set(self, NM(81), Value(t249262), SITE(159241)); t249262; });
(void)({ const double t249263 = 0.0; set(self, NM(1305), Value(t249263), SITE(159242)); t249263; });
(void)({ const bool t249264 = false; set(self, NM(158), Value(t249264), SITE(159243)); t249264; });
(void)({ const Value t249265 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(818), t249265, SITE(159244)); t249265; });
(void)({ const Value t249266 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3715), t249266, SITE(159245)); t249266; });
(void)({ const double t249270 = ({ const double t249269 = ({ const double t249268 = ({ const double t249267 = 0.0; set(self, NM(584), Value(t249267), SITE(159246)); t249267; }); set(self, NM(899), Value(t249268), SITE(159247)); t249268; }); set(self, NM(3716), Value(t249269), SITE(159248)); t249269; }); set(self, NM(458), Value(t249270), SITE(159249)); t249270; });
(void)({ const bool t249271 = true; set(self, NM(1390), Value(t249271), SITE(159250)); t249271; });
(void)({ const double t249272 = 1.0; set(self, NM(492), Value(t249272), SITE(159251)); t249272; });
(void)({ const double t249273 = 0.0; set(self, NM(882), Value(t249273), SITE(159252)); t249273; });
(void)({ const Value t249274 = null; set(self, NM(806), t249274, SITE(159253)); t249274; });
(void)({ const Value t249275 = null; set(self, NM(124), t249275, SITE(159254)); t249275; });
(void)({ const Value t249276 = Value(array()); set(self, NM(149), t249276, SITE(159255)); t249276; });
return self;
}
// still 150266
Value w17842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(159311))) && !truthy(({ Value t249347; t249347 = ({ const Value t249349 = ({ const Value t249348 = get(self, NM(806), SITE(159312)); if (t249348.none()) goto L249346; get(t249348, NM(2639), SITE(159313)); }); if (t249349.none()) goto L249346; get(t249349, NM(1127), SITE(159314)); }); L249346: t249347; }))));
}
// R6 150464
Value f17850(double r4_105503, Value A3_105479, double cb_105485, double sb_105486) { 
return listed({add(get(A3_105479, NM(125), SITE(159529)), Value((cb_105485 * r4_105503))), add(get(A3_105479, NM(4), SITE(159530)), Value((sb_105486 * r4_105503)))});
}
// clamp18 150998
Value w17878(const Call& c) { (void)c;     Value x_105727 = c[0]; Value t250041 = c[1]; if (t250041.undef()) t250041 = Value(0.0); Value a2_105728 = t250041; Value t250042 = c[2]; if (t250042.undef()) t250042 = Value(1.0); Value b_105729 = t250042; 
return (less(x_105727, a2_105728, 0) ? a2_105728 : (less(x_105727, b_105729, 1) ? b_105729 : x_105727));
}
// beam 152891
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106487 = c[0]; Value v_106488 = c[1]; 
Value k_106489 = get(v_106488, NM(152), SITE(161670));
{ double i_106490 = 0.0;
for (; (i_106490 < 2.0); (i_106490 = (i_106490 + 1.0))) {
{
double m3_106491 = (truthy(i_106490) ? 0.0 : (-0.178)); bool on14_106492 = (less(get(self, NM(166), SITE(161671)), Value((m3_106491 - 0.02)), 3) && (({ Value t252441 = get(self, NM(166), SITE(161672)); (num(t252441) - ({ Value t252440 = get(get(self, NM(3448), SITE(161673)), NM(166), SITE(161674)); (num(t252440) - num(get(get(self, NM(3448), SITE(161675)), NM(394), SITE(161676)))); })); }) < m3_106491)); Value p_106493 = ({ const Value t252442 = v_106488; ({ const Value t252443[] = {Value(m3_106491)}; invoke(t252442, NM(477), SITE(161677), t252443, uint32_t(1)); }); }); double h4_106494 = Jmax(4.0, (0.1 * num(k_106489)));
(void)({ const Value t252444 = TX(2925); set(x_106487, NM(289), t252444, SITE(161678)); t252444; });
(void)({ const double t252445 = 1.0; set(x_106487, NM(290), Value(t252445), SITE(161679)); t252445; });
(void)({ const Value t252446 = x_106487; invoke(t252446, NM(119), SITE(161680), nullptr, uint32_t(0)); });
(void)({ const Value t252447 = x_106487; ({ const Value t252448[] = {p_106493, get(v_106488, NM(8), SITE(161681))}; invoke(t252447, NM(326), SITE(161682), t252448, uint32_t(2)); }); });
(void)({ const Value t252449 = x_106487; ({ const Value t252450[] = {p_106493, Value((num(get(v_106488, NM(8), SITE(161683))) - h4_106494))}; invoke(t252449, NM(276), SITE(161684), t252450, uint32_t(2)); }); });
(void)({ const Value t252451 = x_106487; invoke(t252451, NM(291), SITE(161685), nullptr, uint32_t(0)); });
(void)({ const Value t252452 = (on14_106492 ? TX(328) : TX(2620)); set(x_106487, NM(27), t252452, SITE(161686)); t252452; });
(void)({ const Value t252453 = x_106487; invoke(t252453, NM(119), SITE(161687), nullptr, uint32_t(0)); });
(void)({ const Value t252454 = x_106487; ({ const Value t252455[] = {p_106493, Value((num(get(v_106488, NM(8), SITE(161688))) - h4_106494)), Value(Jmax(1.1, (0.04 * num(k_106489)))), Value(0.0), Value(G.TAU63_5010)}; invoke(t252454, NM(275), SITE(161689), t252455, uint32_t(5)); }); });
(void)({ const Value t252456 = x_106487; invoke(t252456, NM(204), SITE(161690), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 154365
Value w18108(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_107362 = num(c.fn->held_()[0]); const double H7_107363 = num(c.fn->held_()[1]); const double m3_107361 = num(c.fn->held_()[2]); const Value f3_107360 = c.fn->held_()[3]; const Value time_107358 = c.fn->held_()[4];  Value c2_107364 = c[0]; 
return ({ double t254667 = (num(({ const Value t254664 = get(get(self, NM(767), SITE(163677)), NM(578), SITE(163678)); truthy(t254664) ? t254664 : Value(0.0); })) * 0.2); f4786(c2_107364, Value((W9_107362 / 2.0)), (H7_107363 - 4.0), Value(m3_107361), f3_107360, time_107358, t254667, 0.0, ({ const Value t254666 = ({ const Value t254665 = get(get(self, NM(767), SITE(163679)), NM(296), SITE(163680)); !t254665.none() ? t254665 : get(self, NM(1110), SITE(163681)); }); !t254666.none() ? t254666 : Value(0.0); })); });
}
// end 154549
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254720 = self; invoke(t254720, NM(993), SITE(163735), nullptr, uint32_t(0)); });
(void)({ Value t254722; t254722 = ({ const Value t254723 = get(self, NM(1502), SITE(163736)); if (t254723.none()) goto L254721; invoke(t254723, NM(101), SITE(163737), nullptr, uint32_t(0)); }); L254721: t254722; });
(void)({ const Value t254724 = null; set(self, NM(1502), t254724, SITE(163738)); t254724; });
(void)({ const double t254725 = 0.0; set(self, NM(152), Value(t254725), SITE(163739)); t254725; });
(void)({ const bool t254726 = false; set(self, NM(3829), Value(t254726), SITE(163740)); t254726; });
return undefined;
}
// right 154712
Value w18147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t254931; t254931 = ({ const Value t254934 = ({ const Value t254933 = ({ Value t254932 = G.ENDS_940; element(t254932, get(self, NM(1137), SITE(163946))); }); if (t254933.none()) goto L254930; get(t254933, NM(1573), SITE(163947)); }); if (t254934.none()) goto L254930; get(t254934, NM(271), SITE(163948)); }); L254930: t254931; }), TX(9)));
}
// function 154901
Value w18170(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107569 = c[0]; 
(void)({ const Value t255301 = global(NM(2498), SITE(164372)); ({ const Value t255302[] = {TX(14085), get(e_107569, NM(2817), SITE(164373))}; invoke(t255301, NM(32), SITE(164374), t255302, uint32_t(2)); }); });
(void)({ const Value t255303 = null; set(self, NM(2954), t255303, SITE(164375)); t255303; });
(void)({ const Value t255304 = TX(14088); set(get(self, NM(3845), SITE(164376)), NM(2592), t255304, SITE(164377)); t255304; });
return undefined;
}
// save 155687
Value w18239(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256585[] = {G.G18_5136, G.D8_5145}; call(G.write_5139, undefined, t256585, uint32_t(2)); });
}
// airOf2 157237
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value i_108396 = c[0]; Value t258111 = c[1]; if (t258111.undef()) t258111 = i_108396; Value b_108397 = t258111; 
return Value((truthy(({ const Value t258116 = G.BIKES4_5229; ({ const Value t258117[] = {b_108397}; invoke(t258116, NM(84), SITE(167099), t258117, uint32_t(1)); }); })) ? (0.6 * num(({ const Value t258115 = ({ Value t258113; t258113 = ({ const Value t258114 = element(G.PACE5_5223, i_108396); if (t258114.none()) goto L258112; element(t258114, 1.0); }); L258112: t258113; }); !t258115.none() ? t258115 : Value(0.35); }))) : 0.39));
}
// clock 157904
Value w18431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108732 = get(self, NM(126), SITE(167828)); Value t_108733 = ({ const Value t258853 = global(NM(218), SITE(167829)); invoke(t258853, NM(219), SITE(167830), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_108732, NM(220), SITE(167831))) || !equal(get(n3_108732, NM(1136), SITE(167832)), Value(5.0)))) {
(void)({ const bool t258854 = true; set(self, NM(484), Value(t258854), SITE(167833)); t258854; });
}
if (truthy(get(self, NM(484), SITE(167834)))) {
return add(get(self, NM(442), SITE(167835)), t_108733);
}
Value c2_108734 = get(n3_108732, NM(2212), SITE(167836));
(void)({ const double t258855 = (num(c2_108734) - num(t_108733)); set(self, NM(442), Value(t258855), SITE(167837)); t258855; });
return c2_108734;
}
// skyOf 158278
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108830 = c[0]; 
Value t_108831 = get(get(self, NM(60), SITE(168311)), NM(3845), SITE(168312)); double h4_108832 = num(({ const Value t259268 = n3_108830; ({ const Value t259269[] = {TX(14309)}; invoke(t259268, NM(3952), SITE(168313), t259269, uint32_t(1)); }); })); double w_108833 = num(({ const Value t259270 = n3_108830; ({ const Value t259271[] = {TX(14310)}; invoke(t259270, NM(3952), SITE(168314), t259271, uint32_t(1)); }); })); Value k_108834 = add(add(({ const Value t259272 = n3_108830; ({ const Value t259273[] = {TX(14309)}; invoke(t259272, NM(3952), SITE(168315), t259273, uint32_t(1)); }); }), TX(1)), Value(w_108833));
if ((((!truthy(({ const Value t259274 = n3_108830; ({ const Value t259275[] = {TX(14309)}; invoke(t259274, NM(3952), SITE(168316), t259275, uint32_t(1)); }); })) || !((h4_108832 >= 0.0) && (h4_108832 < 24.01))) || !((w_108833 >= 0.0) && (w_108833 < 18.0))) || (equal(({ Value t259277; t259277 = ({ const Value t259278 = get(self, NM(484), SITE(168317)); if (t259278.none()) goto L259276; get(t259278, NM(152), SITE(168318)); }); L259276: t259277; }), k_108834) && ({ Value t259279 = get(get(self, NM(484), SITE(168319)), NM(500), SITE(168320)); equal(t259279, get(t_108831, NM(500), SITE(168321))); })))) {
return undefined;
}
(void)({ const Value t259280 = t_108831; invoke(t259280, NM(137), SITE(168322), nullptr, uint32_t(0)); });
(void)({ const Value t259285 = made(SHAPE(2553), {k_108834, ({ const Value t259284 = ({ Value t259282; t259282 = ({ const Value t259283 = get(self, NM(484), SITE(168323)); if (t259283.none()) goto L259281; get(t259283, NM(140), SITE(168324)); }); L259281: t259282; }); !t259284.none() ? t259284 : get(t_108831, NM(488), SITE(168325)); }), get(t_108831, NM(500), SITE(168326))}); set(self, NM(484), t259285, SITE(168327)); t259285; });
(void)({ const double t259286 = h4_108832; set(t_108831, NM(488), Value(t259286), SITE(168328)); t259286; });
(void)({ const Value t259287 = null; set(t_108831, NM(1222), t259287, SITE(168329)); t259287; });
(void)({ const Value t259288 = get(t_108831, NM(2462), SITE(168330)); ({ const Value t259289[] = {Value(double(i32(w_108833) | i32(0.0))), Value(true)}; invoke(t259288, NM(716), SITE(168331), t259289, uint32_t(2)); }); });
return undefined;
}
// doused 158891
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108998 = get(self, NM(219), SITE(169120));
if (truthy(({ const Value t259990 = get(n3_108998, NM(2628), SITE(169121)); truthy(t259990) ? t259990 : Value((!truthy(get(n3_108998, NM(1318), SITE(169122))) && !truthy(get(get(n3_108998, NM(2236), SITE(169123)), NM(1318), SITE(169124))))); }))) {
return undefined;
}
(void)({ const bool t259991 = true; set(n3_108998, NM(2628), Value(t259991), SITE(169125)); t259991; });
(void)({ const bool t259992 = false; set(n3_108998, NM(1318), Value(t259992), SITE(169126)); t259992; });
(void)({ const Value t259993 = null; set(n3_108998, NM(4012), t259993, SITE(169127)); t259993; });
if ((less(get(self, NM(2366), SITE(169128)), Value(0.0), 1) && !truthy(get(n3_108998, NM(2059), SITE(169129))))) {
{
(void)({ const double t259994 = Jmin(num(get(self, NM(2366), SITE(169130))), 0.5); set(self, NM(2366), Value(t259994), SITE(169131)); t259994; });
(void)({ const double t259995 = Jmin(num(get(self, NM(1567), SITE(169132))), 3.0); set(self, NM(1567), Value(t259995), SITE(169133)); t259995; });
return ({ const Value t259996 = self; ({ const Value t259997[] = {Value(0.8), Value(3.0), listed({TX(14413), TX(14409)}), made(SHAPE(2566), {Value(0.15), Value(0.8)})}; invoke(t259996, NM(3997), SITE(169134), t259997, uint32_t(4)); }); });
}
}
double w_108999 = (truthy(({ const Value t260002 = ({ const Value t259998 = get(self, NM(1474), SITE(169135)); ({ const Value t259999[] = {Value(function(w18527, "", 1, {self}, 2))}; invoke(t259998, NM(73), SITE(169136), t259999, uint32_t(1)); }); }); truthy(t260002) ? t260002 : ({ const Value t260000 = get(self, NM(142), SITE(169137)); ({ const Value t260001[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t260000, NM(73), SITE(169138), t260001, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t260003 = self; ({ const Value t260004[] = {Value(0.2)}; invoke(t260003, NM(3657), SITE(169139), t260004, uint32_t(1)); }); });
(void)({ const Value t260007 = ({ const Value t260005 = get(self, NM(142), SITE(169140)); ({ const Value t260006[] = {Value(function(w18529, "", 1, {}, 2))}; invoke(t260005, NM(70), SITE(169141), t260006, uint32_t(1)); }); }); set(self, NM(142), t260007, SITE(169142)); t260007; });
(void)({ const Value t260008 = self; ({ const Value t260009[] = {Value(3.0), listed({TX(1428), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.6), Value(w_108999)})}; invoke(t260008, NM(3034), SITE(169143), t260009, uint32_t(3)); }); });
(void)({ const Value t260010 = self; ({ const Value t260011[] = {Value((num(get(self, NM(110), SITE(169144))) * 0.5)), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value((w_108999 + 2.0))})}; invoke(t260010, NM(3997), SITE(169145), t260011, uint32_t(4)); }); });
return undefined;
}
// function 159599
Value w18658(const Call& c) { (void)c;     Value e_109327 = c[0]; 
return Value(({ double t261490 = (({ double t261489 = ({ Value t261486 = ({ const Value t261482 = e_109327; ({ const Value t261483[] = {TX(26), TX(492), TX(636), TX(14440)}; invoke(t261482, NM(81), SITE(170405), t261483, uint32_t(4)); }); }); (num(t261486) * num(({ const Value t261484 = e_109327; ({ const Value t261485[] = {Value((-1.0)), Value(4.0)}; invoke(t261484, NM(651), SITE(170406), t261485, uint32_t(2)); }); }))); }); (t261489 * num(({ const Value t261487 = e_109327; ({ const Value t261488[] = {Value(275.0), Value(112.0)}; invoke(t261487, NM(678), SITE(170407), t261488, uint32_t(2)); }); }))); }) * 0.8); (t261490 * double(less(get(e_109327, NM(140), SITE(170408)), Value(1900.0), 0))); }));
}
// function 159698
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value e_109417 = c[0]; 
return Value((({ Value t262106 = ({ Value t262104 = ({ const Value t262098[] = {e_109417, TX(601), TX(546), TX(547), TX(610), TX(52), TX(14443), TX(2103), TX(14448), TX(2246), TX(11591), TX(14461), TX(2108), TX(773), TX(2273), TX(14472)}; call(G.at16_5326, undefined, t262098, uint32_t(16)); }); add(t262104, ({ const Value t262103 = ({ const Value t262099 = e_109417; ({ const Value t262100[] = {TX(14473), Value(1600.0)}; invoke(t262099, NM(2416), SITE(170692), t262100, uint32_t(2)); }); }); truthy(t262103) ? t262103 : ({ const Value t262101 = e_109417; ({ const Value t262102[] = {TX(12684), Value(1200.0)}; invoke(t262101, NM(2416), SITE(170693), t262102, uint32_t(2)); }); }); })); }); (num(t262106) * num(({ const Value t262105[] = {e_109417}; call(G.work_5329, undefined, t262105, uint32_t(1)); }))); }) * 0.7));
}
// function 159710
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109429 = c[0]; 
return Value((({ double t262244 = ({ double t262241 = ({ Value t262237 = ({ Value t262235 = ({ Value t262232 = ({ const Value t262228 = e_109429; ({ const Value t262229[] = {Value(1500.0)}; invoke(t262228, NM(450), SITE(170745), t262229, uint32_t(1)); }); }); add(t262232, Value((0.5 * num(({ const Value t262230 = e_109429; ({ const Value t262231[] = {TX(492)}; invoke(t262230, NM(81), SITE(170746), t262231, uint32_t(1)); }); }))))); }); add(t262235, ({ const Value t262233 = e_109429; ({ const Value t262234[] = {TX(765), Value(1000.0)}; invoke(t262233, NM(2416), SITE(170747), t262234, uint32_t(2)); }); })); }); (num(t262237) * num(({ const Value t262236[] = {e_109429}; call(G.week_5328, undefined, t262236, uint32_t(1)); }))); }); (t262241 * num(({ Value t262240 = ({ const Value t262238[] = {e_109429, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5327, undefined, t262238, uint32_t(4)); }); add(t262240, ({ const Value t262239[] = {e_109429, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5327, undefined, t262239, uint32_t(4)); })); }))); }); (t262244 * ((equal(get(e_109429, NM(104), SITE(170749)), TX(49)) || equal(get(e_109429, NM(104), SITE(170750)), TX(56))) ? (1.0 - num(({ const Value t262242 = e_109429; ({ const Value t262243[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t262242, NM(678), SITE(170748), t262243, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 159725
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value e_109444 = c[0]; 
return Value((({ Value t262343 = (equal(get(e_109444, NM(104), SITE(170791)), TX(493)) ? ({ const Value t262335[] = {e_109444, TX(14469), TX(14455)}; call(G.at16_5326, undefined, t262335, uint32_t(3)); }) : ({ Value t262341 = ({ const Value t262336 = e_109444; ({ const Value t262337[] = {TX(600)}; invoke(t262336, NM(81), SITE(170787), t262337, uint32_t(1)); }); }); add(t262341, Value((equal(get(e_109444, NM(104), SITE(170790)), TX(560)) ? ({ Value t262340 = ({ const Value t262338 = e_109444; ({ const Value t262339[] = {TX(646)}; invoke(t262338, NM(81), SITE(170788), t262339, uint32_t(1)); }); }); (num(t262340) * (equal(get(e_109444, NM(650), SITE(170789)), TX(2273)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t262343) * num(({ const Value t262342[] = {get(e_109444, NM(1246), SITE(170792)), Value(0.35), Value(0.6)}; call(G.up3_5324, undefined, t262342, uint32_t(3)); }))); }) * 2.0));
}
// function 159911
Value w18898(const Call& c) { (void)c;     Value e_109575 = c[0]; 
return Value((({ Value t263030 = ({ const Value t263028 = e_109575; ({ const Value t263029[] = {TX(24), TX(492), TX(179), TX(2100)}; invoke(t263028, NM(81), SITE(171144), t263029, uint32_t(4)); }); }); (num(t263030) * num(get(e_109575, NM(607), SITE(171145)))); }) * 1.0));
}
// function 159942
Value w18926(const Call& c) { (void)c;     Value e_109603 = c[0]; 
return Value((({ Value t263191 = ({ const Value t263187 = e_109603; ({ const Value t263188[] = {TX(492), TX(628), TX(2054)}; invoke(t263187, NM(81), SITE(171246), t263188, uint32_t(3)); }); }); (num(t263191) * num(({ const Value t263189 = e_109603; ({ const Value t263190[] = {Value((-2.0)), Value(3.0)}; invoke(t263189, NM(651), SITE(171247), t263190, uint32_t(2)); }); }))); }) * 1.1));
}
// function 159975
Value w18965(const Call& c) { (void)c;     Value e_109642 = c[0]; 
return ({ const Value t263493 = e_109642; ({ const Value t263494[] = {TX(646)}; invoke(t263493, NM(81), SITE(171408), t263494, uint32_t(1)); }); });
}
// function 159978
Value w18975(const Call& c) { Globals& G = *now_; (void)c;     Value e_109652 = c[0]; 
return Value(({ double t263565 = ({ double t263562 = ({ Value t263559 = ({ const Value t263556 = e_109652; ({ const Value t263557[] = {Value(140.0), Value(280.0)}; invoke(t263556, NM(678), SITE(171445), t263557, uint32_t(2)); }); }); (num(t263559) * num(({ const Value t263558[] = {get(e_109652, NM(490), SITE(171446)), Value(24.0), Value(30.0)}; call(G.up4_5346, undefined, t263558, uint32_t(3)); }))); }); (t263562 * num(({ const Value t263560 = e_109652; ({ const Value t263561[] = {Value(6.0), Value(20.0)}; invoke(t263560, NM(651), SITE(171447), t263561, uint32_t(2)); }); }))); }); (t263565 * num(({ const Value t263563 = e_109652; ({ const Value t263564[] = {TX(2238), TX(14446), TX(492)}; invoke(t263563, NM(81), SITE(171448), t263564, uint32_t(3)); }); }))); }));
}
// sees 160069
Value w18985(const Call& c) { (void)c;   const Value S44_109678 = c.fn->held_()[0];  Value what_109681 = c[0]; Value r4_109682 = c[1]; 
return ({ const Value t263750 = S44_109678; ({ const Value t263751[] = {what_109681, r4_109682}; invoke(t263750, NM(3377), SITE(171595), t263751, uint32_t(2)); }); });
}
// function 160572
Value w19051(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t264700 = listOf(c[0]); Value k_109945 = element(t264700, 0.0); 
return lengthOf(({ const Value t264701 = self; ({ const Value t264702[] = {k_109945}; invoke(t264701, NM(4088), SITE(172502), t264702, uint32_t(1)); }); }), SITE(172503));
}
// any 160885
Value w19087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110081 = c[0]; 
Value L5_110082 = ({ const Value t265213 = ({ const Value t265212 = self; Value t265211 = get(t265212, NM(4115), SITE(172979)); if (!truthy(t265211)) { t265211 = construct(global(NM(679), SITE(172981)), nullptr, uint32_t(0)); set(t265212, NM(4115), t265211, SITE(172980)); } t265211; }); ({ const Value t265214[] = {name_110081}; invoke(t265213, NM(75), SITE(172982), t265214, uint32_t(1)); }); });
if (!truthy(L5_110082)) {
(void)({ const Value t265215 = get(self, NM(4115), SITE(172983)); ({ const Value t265216[] = {name_110081, (L5_110082 = ({ const Value t265219 = ({ const Value t265217 = global(NM(50), SITE(172984)); ({ const Value t265218[] = {get(self, NM(3978), SITE(172985))}; invoke(t265217, NM(112), SITE(172986), t265218, uint32_t(1)); }); }); ({ const Value t265220[] = {Value(function(w19088, "", 1, {name_110081}, 2))}; invoke(t265219, NM(70), SITE(172987), t265220, uint32_t(1)); }); }))}; invoke(t265215, NM(76), SITE(172988), t265216, uint32_t(2)); }); });
}
return L5_110082;
}
// recall 162006
Value w19199(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_110548 = ({ const Value t266774 = ({ const Value t266772 = G.store4_5146; ({ const Value t266773[] = {TX(14543), null}; invoke(t266772, NM(75), SITE(174515), t266773, uint32_t(2)); }); }); truthy(t266774) ? t266774 : Value(object()); });
(void)({ const Value t266775 = Value(object()); set(self, NM(3015), t266775, SITE(174516)); t266775; });
(void)({ const Value t266776 = Value(object()); set(self, NM(2116), t266776, SITE(174517)); t266776; });
for (Walk t266777(({ const Value t266779 = global(NM(50), SITE(174518)); ({ const Value t266780[] = {({ const Value t266781 = get(m3_110548, NM(124), SITE(174519)); truthy(t266781) ? t266781 : Value(object()); })}; invoke(t266779, NM(71), SITE(174520), t266780, uint32_t(1)); }); })); t266777.next();) { const Value t266778 = listOf(t266777.now()); Value k_110550 = element(t266778, 0.0); Value l_110551 = element(t266778, 1.0);
{
Value w_110552 = ({ const Value t266782 = regex(TX(14544), ""); ({ const Value t266783[] = {k_110550}; invoke(t266782, NM(553), SITE(174521), t266783, uint32_t(1)); }); });
if (truthy(({ const Value t266784 = w_110552; !truthy(t266784) ? t266784 : Value(equal(Value(kindOf(l_110551)), TX(523))); }))) {
(void)({ Value t266790 = get(self, NM(3015), SITE(174524)); ({ const Value t266789 = ({ const Value t266787 = ({ const Value t266785 = l_110551; ({ const Value t266786[] = {TX(67)}; invoke(t266785, NM(20), SITE(174522), t266786, uint32_t(1)); }); }); ({ const Value t266788[] = {Value(function(w19200, "", 1, {w_110552}, 2))}; invoke(t266787, NM(16), SITE(174523), t266788, uint32_t(1)); }); }); put(t266790, k_110550, t266789); t266789; }); });
}
}
}
Value now4_110549 = ({ const Value t266791 = global(NM(768), SITE(174525)); invoke(t266791, NM(219), SITE(174526), nullptr, uint32_t(0)); });
for (Walk t266792(({ const Value t266794 = global(NM(50), SITE(174527)); ({ const Value t266795[] = {({ const Value t266796 = get(m3_110548, NM(140), SITE(174528)); truthy(t266796) ? t266796 : Value(object()); })}; invoke(t266794, NM(71), SITE(174529), t266795, uint32_t(1)); }); })); t266792.next();) { const Value t266793 = listOf(t266792.now()); Value id_110554 = element(t266793, 0.0); Value t_110555 = element(t266793, 1.0);
if ((({ double t266797 = (num(now4_110549) - num(t_110555)); (t266797 < G.AGAIN3_5397); }) && less(t_110555, now4_110549, 2))) {
(void)({ const Value t266798 = t_110555; put(get(self, NM(2116), SITE(174530)), id_110554, t266798); t266798; });
}
}
return undefined;
}
// function 162260
Value w19268(const Call& c) { (void)c;     Value w_110743 = c[0]; 
return get(w_110743, NM(2075), SITE(174965));
}
// function 162339
Value w19293(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_110791 = c.fn->held_()[0]; const Value day17_110793 = c.fn->held_()[1]; const Value H7_110792 = c.fn->held_()[2];  Value k2_110797 = c[0]; 
return ({ const Value t267527 = ({ const Value t267525 = ({ Value t267523 = get(get(self, NM(296), SITE(175071)), NM(64), SITE(175072)); element(t267523, add(TX(14556), k2_110797)); }); !truthy(t267525) ? t267525 : ({ Value t267524 = element(get(self, NM(296), SITE(175073)), o_110791); element(t267524, add(TX(14556), k2_110797)); }); }); !truthy(t267527) ? t267527 : Value(!({ double t267526 = (num(day17_110793) - num(element(H7_110792, add(TX(14556), k2_110797)))); (t267526 < G.AGAIN3_5397); })); });
}
// best 162712
Value w19334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_110943 = ({ const Value t267954 = ({ const Value t267952 = listed({get(self, NM(2057), SITE(175563)), get(self, NM(1286), SITE(175564))}); ({ const Value t267953[] = {Value(function(w19335, "", 1, {}, 2))}; invoke(t267952, NM(16), SITE(175565), t267953, uint32_t(1)); }); }); ({ const Value t267955[] = {Value(function(w19336, "", 1, {}, 2))}; invoke(t267954, NM(208), SITE(175566), t267955, uint32_t(1)); }); });
if ((!truthy(l_110943) || !truthy(get(self, NM(2237), SITE(175567))))) {
return null;
}
Value B14_110944 = ({ const Value t267956 = listed({Value(0.0), Value(1.0)}); ({ const Value t267957[] = {Value(function(w19338, "", 1, {l_110943}, 2))}; invoke(t267956, NM(16), SITE(175568), t267957, uint32_t(1)); }); }); Value own9_110945 = ({ const Value t267958[] = {get(self, NM(2237), SITE(175569))}; call(G.peaks_57, undefined, t267958, uint32_t(1)); });
return (truthy(({ const Value t267959 = B14_110944; ({ const Value t267960[] = {Value(function(w19340, "", 2, {own9_110945}, 2))}; invoke(t267959, NM(597), SITE(175570), t267960, uint32_t(1)); }); })) ? own9_110945 : B14_110944);
}
// function 164338
Value w19488(const Call& c) { (void)c;     Value p_111892 = c[0]; 
return element(p_111892, 0.0);
}
// bayOf 165024
Value w19550(const Call& c) { Globals& G = *now_; (void)c;     Value land2_112148 = c[0]; Value i_112149 = c[1]; 
if (!equal(get(i_112149, NM(83), SITE(178022)), TX(54))) {
return Value(0.0);
}
const Value t270970 = listOf(({ const Value t270969[] = {land2_112148, i_112149}; call(G.reachOf_1318, undefined, t270969, uint32_t(2)); })); Value a2_112150 = element(t270970, 0.0); Value b_112151 = element(t270970, 1.0);
double x_112152 = 1000000000.0;
{ double q2_112153 = 0.0;
for (; ({ double t270972 = q2_112153; less(Value(t270972), get(G.STOP_1480, NM(1089), SITE(178023)), 0); }); (q2_112153 = (q2_112153 + 1.0))) {
{
double e_112154 = ({ Value t270974 = ({ const Value t270973[] = {i_112149, Value(q2_112153)}; call(G.dockAt_1486, undefined, t270973, uint32_t(2)); }); (num(t270974) - num(get(i_112149, NM(103), SITE(178024)))); });
if (((less(Value(e_112154), a2_112150, 3) && less(Value(e_112154), b_112151, 2)) && (std::fabs(e_112154) < std::fabs(x_112152)))) {
(void)(x_112152 = e_112154);
}
}
} }
return Value(((x_112152 < 100000000.0) ? x_112152 : 0.0));
}
// function 165109
Value w19562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112170 = c.fn->held_()[0];  Value q2_112199 = c[0]; 
return Value((less(get(q2_112199, NM(103), SITE(178318)), s2_112170, 1) && (equal(get(q2_112199, NM(83), SITE(178319)), TX(54)) || ({ double t271207 = (num(get(q2_112199, NM(103), SITE(178320))) - num(s2_112170)); less(Value(t271207), ({ Value t271206 = get(G.REST6_5463, NM(653), SITE(178321)); add(t271206, get(G.STOP_1480, NM(123), SITE(178322))); }), 0); }))));
}
// step 165663
Value w19597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112379 = c[0]; 
Value m3_112380 = ({ const Value t271779 = self; ({ const Value t271780[] = {o_112379}; invoke(t271779, NM(57), SITE(178873), t271780, uint32_t(1)); }); }); const Value t271781 = o_112379; needObject(t271781); Value s2_112381 = get(t271781, NM(103), SITE(178874)); Value at19_112382 = get(t271781, NM(81), SITE(178875)); Value after_112383 = get(t271781, NM(1441), SITE(178876)); Value asked6_112384 = get(t271781, NM(2178), SITE(178877)); Value inside13_112385 = get(t271781, NM(1188), SITE(178878));
if (truthy(({ const bool t271783 = !equal(get(self, NM(220), SITE(178879)), null); !t271783 ? Value(t271783) : ({ const Value t271782 = inside13_112385; truthy(t271782) ? t271782 : Value(less(s2_112381, get(self, NM(220), SITE(178880)), 1)); }); }))) {
(void)({ const Value t271784 = null; set(self, NM(220), t271784, SITE(178881)); t271784; });
} else {
if ((!equal(get(self, NM(220), SITE(178882)), null) && !truthy(asked6_112384))) {
{
(void)({ const Value t271785 = get(self, NM(220), SITE(178883)); set(self, NM(1283), t271785, SITE(178884)); t271785; });
(void)({ const Value t271786 = null; set(self, NM(220), t271786, SITE(178885)); t271786; });
}
}
}
if (truthy(({ const Value t271794 = ({ const Value t271791 = ({ const Value t271789 = ({ const Value t271788 = ({ const bool t271787 = !truthy(get(o_112379, NM(1306), SITE(178886))); t271787 ? Value(t271787) : asked6_112384; }); truthy(t271788) ? t271788 : inside13_112385; }); truthy(t271789) ? t271789 : Value(!truthy(at19_112382)); }); truthy(t271791) ? t271791 : Value(({ Value t271790 = get(at19_112382, NM(103), SITE(178887)); equal(t271790, get(self, NM(1283), SITE(178888))); })); }); truthy(t271794) ? t271794 : Value(({ Value t271793 = get(o_112379, NM(710), SITE(178889)); less(t271793, Value(({ double t271792 = G.FULL3_5489; (t271792 * num(get(o_112379, NM(775), SITE(178890)))); })), 1); })); }))) {
return Value(false);
}
double left_112386 = (({ Value t271795 = get(at19_112382, NM(103), SITE(178891)); (num(t271795) - num(get(G.STOP_1480, NM(123), SITE(178892)))); }) - num(s2_112381));
if (truthy(({ const bool t271798 = ((left_112386 > G.EARLY2_5490) || (left_112386 < Jmax(120.0, (num(({ const Value t271796 = get(o_112379, NM(296), SITE(178893)); truthy(t271796) ? t271796 : Value(0.0); })) * 5.0)))); t271798 ? Value(t271798) : ({ const Value t271797 = after_112383; !truthy(t271797) ? t271797 : Value(less(Value((num(get(after_112383, NM(103), SITE(178894))) - num(s2_112381))), m3_112380, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t271799 = get(at19_112382, NM(103), SITE(178895)); set(self, NM(220), t271799, SITE(178896)); t271799; });
return Value(true);
}
// turn 166528
Value w19667(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_112735 = c[0]; 
if (less(dt_112735, Value(0.0), 1)) {
{
(void)({ const Value t273070 = get(self, NM(116), SITE(180072)); ({ const Value t273071[] = {get(self, NM(4), SITE(180073)), dt_112735}; invoke(t273070, NM(681), SITE(180074), t273071, uint32_t(2)); }); });
(void)({ const Value t273072 = get(self, NM(61), SITE(180075)); ({ const Value t273073[] = {get(self, NM(4), SITE(180076)), dt_112735}; invoke(t273072, NM(681), SITE(180077), t273073, uint32_t(2)); }); });
(void)({ const Value t273074 = get(self, NM(174), SITE(180078)); ({ const Value t273075[] = {get(self, NM(4), SITE(180079)), dt_112735}; invoke(t273074, NM(681), SITE(180080), t273075, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 166685
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112791 = c[0]; Value app_112792 = c[1]; 
(void)({ const Value t273228 = self; ({ const Value t273229[] = {el2_112791}; invoke(t273228, NM(3779), SITE(180221), t273229, uint32_t(1)); }); });
(void)({ const Value t273231 = ({ const Value t273230[] = {el2_112791}; construct(G.Surface_53, t273230, uint32_t(1)); }); set(self, NM(103), t273231, SITE(180222)); t273231; });
(void)({ const bool t273232 = true; set(get(self, NM(103), SITE(180223)), NM(64), Value(t273232), SITE(180224)); t273232; });
(void)({ Value t273235 = get(self, NM(103), SITE(180225)); ({ const Value t273234 = ({ const Value t273233[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t273233, uint32_t(3)); }); set(t273235, NM(746), t273234, SITE(180226)); t273234; }); });
(void)({ const Value t273236 = app_112792; set(self, NM(3851), t273236, SITE(180227)); t273236; });
(void)({ const Value t273239 = ({ const Value t273237 = get(app_112792, NM(1637), SITE(180228)); ({ const Value t273238[] = {TX(14672), Value(object())}; invoke(t273237, NM(75), SITE(180229), t273238, uint32_t(2)); }); }); set(self, NM(1308), t273239, SITE(180230)); t273239; });
{
Value o_112793 = ({ Obj* t273240 = object(1); copyInto(t273240, ({ const Value t273241 = get(app_112792, NM(1637), SITE(180231)); ({ const Value t273242[] = {TX(14673), Value(object())}; invoke(t273241, NM(75), SITE(180232), t273242, uint32_t(2)); }); })); Value{t273240}; });
if ((({ Value t273243 = get(o_112793, NM(296), SITE(180233)); equal(t273243, ({ 0.0; undefined; })); }) && ({ Value t273244 = get(o_112793, NM(488), SITE(180234)); !equal(t273244, ({ 0.0; undefined; })); }))) {
(void)({ const Value t273247 = ({ const Value t273246 = ({ Value t273245 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t273245, get(o_112793, NM(488), SITE(180235))); }); !t273246.none() ? t273246 : Value(0.0); }); set(o_112793, NM(488), t273247, SITE(180236)); t273247; });
}
if (!equal(get(o_112793, NM(296), SITE(180237)), Value(3.0))) {
{
for (Walk t273248(listed({listed({TX(14309), Value(0.0)}), listed({TX(14674), Value(1.0)}), listed({TX(14675), Value(0.0)}), listed({TX(14676), Value(0.0)})})); t273248.next();) { const Value t273249 = listOf(t273248.now()); Value k_112794 = element(t273249, 0.0); Value was_112795 = element(t273249, 1.0);
if (equal(element(o_112793, k_112794), was_112795)) {
(void)eraseAt(o_112793, k_112794);
}
}
(void)({ const double t273250 = 3.0; set(o_112793, NM(296), Value(t273250), SITE(180238)); t273250; });
}
}
(void)({ const Value t273252 = ({ Obj* t273251 = object(2); copyInto(t273251, G.TOUR_5543); copyInto(t273251, o_112793); Value{t273251}; }); set(self, NM(76), t273252, SITE(180239)); t273252; });
}
{
Value b_112796 = ({ const Value t273253 = get(app_112792, NM(1637), SITE(180240)); ({ const Value t273254[] = {TX(14677), null}; invoke(t273253, NM(75), SITE(180241), t273254, uint32_t(2)); }); });
(void)({ const Value t273258 = (truthy(({ const Value t273257 = b_112796; !truthy(t273257) ? t273257 : Value((std::fabs(({ Value t273256 = ({ const Value t273255 = global(NM(768), SITE(180242)); invoke(t273255, NM(219), SITE(180243), nullptr, uint32_t(0)); }); (num(t273256) - num(get(b_112796, NM(81), SITE(180244)))); })) < 600000.0)); })) ? b_112796 : null); set(self, NM(158), t273258, SITE(180245)); t273258; });
}
if (!truthy(({ Value t273259 = G.LANDS2_4129; element(t273259, get(get(self, NM(76), SITE(180246)), NM(104), SITE(180247))); }))) {
(void)({ const double t273260 = 0.0; set(get(self, NM(76), SITE(180248)), NM(104), Value(t273260), SITE(180249)); t273260; });
}
(void)({ const Value t273263 = ({ const Value t273262 = ({ Value t273261 = get(self, NM(1308), SITE(180250)); element(t273261, get(self, NM(80), SITE(180251))); }); truthy(t273262) ? t273262 : (truthy(get(get(self, NM(76), SITE(180253)), NM(104), SITE(180254))) ? Value(object()) : get(self, NM(1308), SITE(180252))); }); set(self, NM(400), t273263, SITE(180255)); t273263; });
(void)({ const Value t273264 = Value(array()); set(self, NM(1449), t273264, SITE(180256)); t273264; });
(void)({ const double t273265 = 0.34; set(self, NM(81), Value(t273265), SITE(180257)); t273265; });
(void)({ const double t273266 = 0.0; set(self, NM(502), Value(t273266), SITE(180258)); t273266; });
(void)({ const double t273267 = 0.0; set(self, NM(150), Value(t273267), SITE(180259)); t273267; });
(void)({ const Value t273268 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t273268, SITE(180260)); t273268; });
(void)({ const bool t273269 = true; set(get(self, NM(2202), SITE(180261)), NM(3799), Value(t273269), SITE(180262)); t273269; });
(void)({ const Value t273270 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t273270, SITE(180263)); t273270; });
(void)({ const bool t273271 = false; set(self, NM(774), Value(t273271), SITE(180264)); t273271; });
(void)({ const Value t273272 = made(SHAPE(2726), {TX(305), Value(0.0)}); set(self, NM(710), t273272, SITE(180265)); t273272; });
(void)({ const double t273273 = 0.0; set(self, NM(2254), Value(t273273), SITE(180266)); t273273; });
(void)({ const double t273274 = 0.0; set(self, NM(126), Value(t273274), SITE(180267)); t273274; });
(void)({ const Value t273276 = ({ const Value t273275 = get(get(self, NM(400), SITE(180268)), NM(103), SITE(180269)); !t273275.none() ? t273275 : Value(1200.0); }); set(self, NM(1911), t273276, SITE(180270)); t273276; });
(void)({ const Value t273278 = ({ const Value t273277 = get(get(self, NM(400), SITE(180271)), NM(2591), SITE(180272)); !t273277.none() ? t273277 : Value(0.0); }); set(self, NM(2591), t273278, SITE(180273)); t273278; });
(void)({ const Value t273279 = null; set(self, NM(500), t273279, SITE(180274)); t273279; });
return self;
}
// function 170119
Value w19998(const Call& c) { Globals& G = *now_; (void)c;   const Value X_114187 = c.fn->held_()[0];  Value p2_114202 = c[0]; 
return ({ const Value t277993[] = {p2_114202, X_114187}; construct(G.Fed_5629, t277993, uint32_t(2)); });
}
// know 171120
Value w20048(const Call& c) { (void)c;     Value x_114376 = c[0]; 
return Value(!!truthy(get(get(x_114376, NM(116), SITE(186024)), NM(2214), SITE(186025))));
}
// ask 171364
Value w20118(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(272), TX(15195), TX(15196)}), listed({TX(1109), TX(15197), TX(15198)})})});
}
// none 171395
Value w20129(const Call& c) { (void)c;      
return TX(15244);
}
// tease 171560
Value w20183(const Call& c) { (void)c;      
return TX(15430);
}
// lines 171576
Value w20192(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15453)}), listed({TX(15210), TX(15454), TX(14954)}), listed({TX(2), TX(15455)}), listed({TX(15456), TX(15457), TX(15458)}), listed({TX(248), TX(1396)}), listed({TX(2), TX(15459)}), listed({TX(248), TX(15460)}), listed({TX(2678), TX(15461), TX(15462)}), listed({TX(2678), TX(15463), TX(15464)}), listed({TX(2678), TX(15465), TX(15466)})});
}
// none 171774
Value w20237(const Call& c) { (void)c;     Value x_114551 = c[0]; Value D11_114552 = c[1]; 
(void)({ const Value t278626 = TX(2593); set(get(get(x_114551, NM(103), SITE(186212)), NM(2197), SITE(186213)), NM(101), t278626, SITE(186214)); t278626; });
(void)({ const double t278627 = 1.0; set(get(x_114551, NM(116), SITE(186215)), NM(2215), Value(t278627), SITE(186216)); t278627; });
(void)({ const Value t278628 = D11_114552; ({ const Value t278629[] = {get(x_114551, NM(103), SITE(186217))}; invoke(t278628, NM(2729), SITE(186218), t278629, uint32_t(1)); }); });
return TX(15676);
}
// then 171858
Value w20258(const Call& c) { (void)c;     Value x_114580 = c[0]; Value k_114581 = c[1]; 
return ({ Arr* t278656 = array(4); spread(t278656, (equal(k_114581, TX(14939)) ? listed({listed({TX(2650), TX(15779), TX(14960)})}) : listed({listed({TX(2650), TX(15780), TX(14960)})}))); t278656->push(listed({TX(248), TX(15748)})); t278656->push(listed({TX(14929), TX(15781), TX(15782)})); t278656->push(listed({TX(2), TX(15783), TX(15671)})); Value{t278656}; });
}
// short 173077
Value w20481(const Call& c) { (void)c;     Value n3_114930 = c[0]; 
return ({ const Value t279203 = ({ const Value t279199 = ({ const Value t279197 = ({ const Value t279196 = n3_114930; truthy(t279196) ? t279196 : TX(2); }); ({ const Value t279198[] = {TX(67)}; invoke(t279197, NM(20), SITE(186711), t279198, uint32_t(1)); }); }); ({ const Value t279200[] = {Value(0.0), Value((truthy(({ const Value t279201 = regex(TX(14636), ""); ({ const Value t279202[] = {n3_114930}; invoke(t279201, NM(72), SITE(186712), t279202, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t279199, NM(74), SITE(186713), t279200, uint32_t(2)); }); }); ({ const Value t279204[] = {TX(67)}; invoke(t279203, NM(17), SITE(186714), t279204, uint32_t(1)); }); });
}
// shownPace 173335
Value w20505(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114959 = c[0]; Value i_114960 = c[1]; Value dist_114961 = c[2]; 
Value t_114962 = element(get(s2_114959, NM(610), SITE(186774)), i_114960);
return (truthy(t_114962) ? Value(({ double t279254 = (num(t_114962) * num(element(get(element(G.T5_5725, i_114960), NM(2021), SITE(186775)), dist_114961))); (t279254 / num(element(get(element(G.T5_5725, i_114960), NM(2021), SITE(186776)), 2.0))); })) : null);
}
// hopeless 174392
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115350 = c[0]; 
return Value((((!!truthy(get(s2_115350, NM(2175), SITE(187809))) && less(get(get(s2_115350, NM(2175), SITE(187810)), NM(12), SITE(187811)), Value(4000.0), 1)) && ({ Value t280614 = get(get(s2_115350, NM(2175), SITE(187812)), NM(12), SITE(187813)); less(t280614, Value((num(({ const Value t280611[] = {({ const Value t280612 = get(s2_115350, NM(1508), SITE(187814)); ({ const Value t280613[] = {G.worth_8251}; invoke(t280612, NM(16), SITE(187815), t280613, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t280611, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_115350, NM(2106), SITE(187816)), Value(300.0), 0)));
}
// function 175546
Value w20788(const Call& c) { (void)c;     Value x_115510 = c[0]; 
return get(x_115510, NM(806), SITE(188245));
}
// feel 176009
Value w20981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115900 = c[0]; Value t_115901 = c[1]; 
Value n3_115902 = get(r4_115900, NM(4340), SITE(189969)); double q2_115903 = 0.25; bool on14_115904 = less(get(t_115901, NM(2532), SITE(189970)), Value(0.0), 1); Value hit3_115907 = Value(function(w20984, "hit3", 1, {r4_115900, self}, 2));
if (!on14_115904) {
(void)({ const bool t282645 = less(get(t_115901, NM(2533), SITE(189971)), Value(50.0), 0); set(n3_115902, NM(433), Value(t282645), SITE(189972)); t282645; });
} else {
if (truthy(get(n3_115902, NM(433), SITE(189973)))) {
{
(void)({ const double t282646 = 0.0; set(n3_115902, NM(433), Value(t282646), SITE(189974)); t282646; });
(void)({ const double t282647 = 1.0; set(n3_115902, NM(458), Value(t282647), SITE(189975)); t282647; });
}
}
}
if (truthy(({ const Value t282649 = ({ const Value t282648 = get(n3_115902, NM(458), SITE(189976)); !truthy(t282648) ? t282648 : Value(on14_115904); }); !truthy(t282649) ? t282649 : Value(f20983(TX(16728), true, 4.0, n3_115902, q2_115903)); }))) {
(void)({ const Value t282650[] = {TX(5321)}; call(hit3_115907, undefined, t282650, uint32_t(1)); });
}
if (f20983(TX(16729), (on14_115904 && less(get(t_115901, NM(1991), SITE(189977)), Value(1.0), 0)), 12.0, n3_115902, q2_115903)) {
(void)({ const Value t282651[] = {TX(3178)}; call(hit3_115907, undefined, t282651, uint32_t(1)); });
}
if (((less(get(t_115901, NM(38), SITE(189978)), Value(0.0), 1) && ({ Value t282652 = get(t_115901, NM(38), SITE(189979)); !equal(t282652, get(n3_115902, NM(38), SITE(189980))); })) && less(get(t_115901, NM(1991), SITE(189981)), Value(8.0), 1))) {
{
(void)({ const Value t282653 = get(t_115901, NM(38), SITE(189982)); set(n3_115902, NM(38), t282653, SITE(189983)); t282653; });
(void)({ const Value t282655 = add(({ const Value t282654 = get(n3_115902, NM(2268), SITE(189984)); truthy(t282654) ? t282654 : Value(0.0); }), Value(1.0)); set(n3_115902, NM(2268), t282655, SITE(189985)); t282655; });
if (less(get(n3_115902, NM(2268), SITE(189986)), Value(10.0), 3)) {
(void)({ const Value t282656[] = {TX(13953)}; call(hit3_115907, undefined, t282656, uint32_t(1)); });
}
}
}
if (f20982(TX(16730), (((on14_115904 && less(get(t_115901, NM(803), SITE(189987)), Value(0.8), 1)) && ({ Value t282657 = get(t_115901, NM(0), SITE(189988)); less(t282657, Value((num(get(t_115901, NM(2005), SITE(189989))) * 0.6)), 1); })) && less(get(t_115901, NM(1991), SITE(189990)), Value(20.0), 1)), 2.0, n3_115902, q2_115903)) {
{
(void)({ const double t282658 = (-4.0); set(n3_115902, NM(4344), Value(t282658), SITE(189991)); t282658; });
(void)({ const Value t282660 = add(({ const Value t282659 = get(n3_115902, NM(4345), SITE(189992)); truthy(t282659) ? t282659 : Value(0.0); }), Value(1.0)); set(n3_115902, NM(4345), t282660, SITE(189993)); t282660; });
if (less(get(n3_115902, NM(4345), SITE(189994)), Value(2.0), 3)) {
(void)({ const Value t282661[] = {TX(3426)}; call(hit3_115907, undefined, t282661, uint32_t(1)); });
}
}
}
Value up6_115908 = ({ const Value t282666 = ({ Value t282663; t282663 = ({ const Value t282665 = get(({ const Value t282664 = get(self, NM(3851), SITE(189995)); invoke(t282664, NM(3845), SITE(189996), nullptr, uint32_t(0)); }), NM(501), SITE(189997)); if (t282665.none()) goto L282662; element(t282665, 0.0); }); L282662: t282663; }); !t282666.none() ? t282666 : Value(0.0); });
if (f20983(TX(286), (((on14_115904 && less(up6_115908, Value(0.03), 1)) && less(get(t_115901, NM(803), SITE(189998)), Value(0.15), 1)) && less(get(t_115901, NM(1991), SITE(189999)), Value(20.0), 1)), 20.0, n3_115902, q2_115903)) {
(void)({ const Value t282667[] = {TX(1081)}; call(hit3_115907, undefined, t282667, uint32_t(1)); });
}
if (f20982(TX(645), ((on14_115904 && less(get(t_115901, NM(1991), SITE(190000)), Value(50.0), 1)) && (std::fabs(({ Value t282669 = get(t_115901, NM(1991), SITE(190001)); (num(t282669) - num(({ const Value t282668 = get(n3_115902, NM(296), SITE(190002)); !t282668.none() ? t282668 : get(t_115901, NM(1991), SITE(190003)); }))); })) < 8.0)), 30.0, n3_115902, q2_115903)) {
(void)({ const Value t282670[] = {TX(5219)}; call(hit3_115907, undefined, t282670, uint32_t(1)); });
}
if (!truthy(get(n3_115902, NM(88), SITE(190004)))) {
(void)({ const Value t282671 = get(t_115901, NM(1991), SITE(190005)); set(n3_115902, NM(296), t282671, SITE(190006)); t282671; });
}
if (({ Value t282673 = get(r4_115900, NM(2306), SITE(190007)); less(t282673, add(({ const Value t282672 = get(n3_115902, NM(2150), SITE(190008)); truthy(t282672) ? t282672 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t282674 = get(r4_115900, NM(2306), SITE(190009)); set(n3_115902, NM(2150), t282674, SITE(190010)); t282674; });
(void)({ const Value t282675 = get(self, NM(3851), SITE(190011)); ({ const Value t282676[] = {glue({({ const Value t282677 = G.U_21; ({ const Value t282678[] = {TX(5326), get(r4_115900, NM(2306), SITE(190012)), Value(1.0)}; invoke(t282677, NM(103), SITE(190013), t282678, uint32_t(3)); }); }), TX(16731), ({ const Value t282681 = Value(({ Value t282680 = get(r4_115900, NM(2306), SITE(190014)); (num(t282680) * num(({ const Value t282679[] = {get(get(r4_115900, NM(147), SITE(190015)), NM(103), SITE(190016)), get(self, NM(104), SITE(190017))}; call(G.fuelPrice_5857, undefined, t282679, uint32_t(2)); }))); })); ({ const Value t282682[] = {Value(2.0)}; invoke(t282681, NM(437), SITE(190018), t282682, uint32_t(1)); }); })}), TX(3061), Value(900.0)}; invoke(t282675, NM(1173), SITE(190019), t282676, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282687 = ({ const Value t282683 = get(get(r4_115900, NM(147), SITE(190020)), NM(1620), SITE(190021)); !truthy(t282683) ? t282683 : Value(!truthy(get(r4_115900, NM(2310), SITE(190022)))); }); !truthy(t282687) ? t282687 : Value(({ Value t282686 = ({ const Value t282684 = self; ({ const Value t282685[] = {r4_115900}; invoke(t282684, NM(57), SITE(190023), t282685, uint32_t(1)); }); }); less(t282686, get(get(r4_115900, NM(147), SITE(190024)), NM(1620), SITE(190025)), 3); })); }))) {
{
(void)({ const bool t282688 = true; set(r4_115900, NM(2310), Value(t282688), SITE(190026)); t282688; });
(void)({ const Value t282689 = get(self, NM(3851), SITE(190027)); ({ const Value t282690[] = {(truthy(get(get(r4_115900, NM(147), SITE(190028)), NM(1137), SITE(190029))) ? TX(16732) : TX(16733)), TX(3061), Value(6000.0)}; invoke(t282689, NM(1173), SITE(190030), t282690, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282697 = ({ const Value t282693 = ({ const Value t282692 = ({ const Value t282691 = get(get(r4_115900, NM(147), SITE(190031)), NM(1620), SITE(190032)); !truthy(t282691) ? t282691 : Value(!truthy(get(r4_115900, NM(2310), SITE(190033)))); }); !truthy(t282692) ? t282692 : Value(!truthy(get(r4_115900, NM(450), SITE(190034)))); }); !truthy(t282693) ? t282693 : Value(less(get(get(r4_115900, NM(147), SITE(190035)), NM(1620), SITE(190036)), Value(2.0), 1)); }); !truthy(t282697) ? t282697 : Value(({ Value t282696 = ({ const Value t282694 = self; ({ const Value t282695[] = {r4_115900}; invoke(t282694, NM(57), SITE(190037), t282695, uint32_t(1)); }); }); less(t282696, Value((num(get(get(r4_115900, NM(147), SITE(190038)), NM(1620), SITE(190039))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t282698 = true; set(r4_115900, NM(450), Value(t282698), SITE(190040)); t282698; });
(void)({ const Value t282699 = get(self, NM(3851), SITE(190041)); ({ const Value t282700[] = {glue({({ const Value t282701 = G.U_21; ({ const Value t282702[] = {TX(3062), Value(1.0), Value(1.0)}; invoke(t282701, NM(103), SITE(190042), t282702, uint32_t(3)); }); }), TX(2640)}), TX(3061), Value(4000.0)}; invoke(t282699, NM(1173), SITE(190043), t282700, uint32_t(3)); }); });
}
}
(void)({ const Value t282704 = (less(get(t_115901, NM(1991), SITE(190045)), Value(2.0), 0) ? add(({ const Value t282703 = get(r4_115900, NM(1290), SITE(190044)); truthy(t282703) ? t282703 : Value(0.0); }), Value(q2_115903)) : Value(0.0)); set(r4_115900, NM(1290), t282704, SITE(190046)); t282704; });
if (truthy(({ const Value t282705 = get(r4_115900, NM(2310), SITE(190047)); !truthy(t282705) ? t282705 : Value(less(get(r4_115900, NM(1290), SITE(190048)), Value(0.5), 3)); }))) {
(void)({ const Value t282706 = get(self, NM(3851), SITE(190049)); ({ const Value t282707[] = {(truthy(get(get(r4_115900, NM(147), SITE(190050)), NM(1137), SITE(190051))) ? TX(16734) : TX(16735)), TX(3061), Value(900.0)}; invoke(t282706, NM(1173), SITE(190052), t282707, uint32_t(3)); }); });
}
return undefined;
}
// rng2 176462
Value w21026(const Call& c) { (void)c;     Box* s2_116010 = box(c[0]); 
return Value(function(w21027, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116010), 0)}, 2));
}
// Hall 176844
Value w21068(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_6021;
}
// function 179783
Value w21469(const Call& c) { (void)c;   const Value d_116981 = c.fn->held_()[0];  Value p3_117000 = c[0]; 
(void)({ const Value t285584 = p3_117000; ({ const Value t285585[] = {TX(17064), f21464(listed({Value(110.0), Value(100.0), Value(54.0)}), d_116981)}; invoke(t285584, NM(550), SITE(192478), t285585, uint32_t(2)); }); });
(void)({ const Value t285586 = p3_117000; ({ const Value t285587[] = {Value(0.064), Value(0.015), Value(0.014), f21464(listed({Value(140.0), Value(140.0), Value(90.0)}), d_116981), Value(0.0)}; invoke(t285586, NM(171), SITE(192479), t285587, uint32_t(5)); }); });
(void)({ const Value t285588 = p3_117000; ({ const Value t285589[] = {TX(1942), Value(0.0), Value(0.008), Value(0.035), TX(4484)}; invoke(t285588, NM(174), SITE(192480), t285589, uint32_t(5)); }); });
return undefined;
}
// function 179866
Value w21495(const Call& c) { (void)c;   const Value c2_117053 = c.fn->held_()[0];  Value p_117054 = c[0]; 
(void)({ const Value t285696 = p_117054; ({ const Value t285697[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(652), Value(1.0), Value(0.012)}; invoke(t285696, NM(61), SITE(192581), t285697, uint32_t(7)); }); });
if (truthy(get(get(c2_117053, NM(103), SITE(192582)), NM(4383), SITE(192583)))) {
{
Value d_117055 = ({ const Value t285698 = get(get(c2_117053, NM(103), SITE(192584)), NM(2445), SITE(192585)); truthy(t285698) ? t285698 : construct(global(NM(768), SITE(192586)), nullptr, uint32_t(0)); });
(void)({ const Value t285699 = p_117054; ({ const Value t285700[] = {glue({({ const Value t285701 = d_117055; invoke(t285701, NM(1381), SITE(192587), nullptr, uint32_t(0)); }), TX(115), ({ const Value t285703 = Value(toStr(({ const Value t285702 = d_117055; invoke(t285702, NM(1382), SITE(192588), nullptr, uint32_t(0)); }))); ({ const Value t285704[] = {Value(2.0), TX(10)}; invoke(t285703, NM(1194), SITE(192589), t285704, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285699, NM(174), SITE(192590), t285700, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_117053, NM(174), SITE(192591))), 1.2) < 0.7)) {
(void)({ const Value t285705 = p_117054; ({ const Value t285706[] = {TX(17078), Value(0.08), Value(0.022), Value(0.05), TX(17077)}; invoke(t285705, NM(174), SITE(192592), t285706, uint32_t(5)); }); });
}
}
return undefined;
}
// half3 180290
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value p_117227 = c[0]; Value t286204 = c[1]; if (t286204.undef()) t286204 = Value(0.5); Value w_117228 = t286204; 
(void)({ const Value t286205 = p_117227; ({ const Value t286206[] = {glue({TX(89), Value(((-num(w_117228)) / 2.0)), TX(12304), Value(((-num(w_117228)) / 2.0)), TX(67), Value((num(w_117228) * 0.5)), TX(17107), Value((num(w_117228) * 0.52)), TX(393), Value((num(w_117228) / 2.0)), TX(67), Value((num(w_117228) * 0.5)), TX(67), Value((num(w_117228) / 2.0)), TX(11858)}), TX(4760), G.INK14_6194, Value(0.01)}; invoke(t286205, NM(550), SITE(192960), t286206, uint32_t(4)); }); });
(void)({ const Value t286207 = p_117227; ({ const Value t286208[] = {glue({TX(89), Value(((-num(w_117228)) / 2.0)), TX(12304), Value(((-num(w_117228)) / 2.0)), TX(67), Value((num(w_117228) * 0.5)), TX(17107), Value((num(w_117228) * 0.52))}), Value(0.0), TX(4381), Value(0.02)}; invoke(t286207, NM(550), SITE(192961), t286208, uint32_t(4)); }); });
for (Walk t286209(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t286209.next();) { const Value t286210 = listOf(t286209.now()); Value a2_117229 = element(t286210, 0.0); Value b_117230 = element(t286210, 1.0); Value r4_117231 = element(t286210, 2.0);
(void)({ const Value t286211 = p_117227; ({ const Value t286212[] = {Value(((num(a2_117229) * num(w_117228)) * 2.0)), Value(((num(b_117230) * num(w_117228)) * 2.0)), r4_117231, Value((num(r4_117231) * 0.8)), TX(17108), Value(0.0)}; invoke(t286211, NM(549), SITE(192962), t286212, uint32_t(6)); }); });
}
return undefined;
}
// state 180464
Value w21597(const Call& c) { (void)c;     Value shop2_117301 = c[0]; Value s2_117302 = c[1]; 
return made(SHAPE(2963), {Value(1.0)});
}
// key 180502
Value w21607(const Call& c) { (void)c;      
return TX(17166);
}
// function 180692
Value w21634(const Call& c) { (void)c;     Value q2_117445 = c[0]; 
return ({ const Value t286868 = ({ const Value t286866 = ({ Arr* t286863 = array(1); spread(t286863, ({ const Value t286864 = Value(toStr(q2_117445)); ({ const Value t286865[] = {regex(TX(4860), "g")}; invoke(t286864, NM(2489), SITE(193337), t286865, uint32_t(1)); }); })); Value{t286863}; }); ({ const Value t286867[] = {Value(function(w21635, "", 1, {}, 2))}; invoke(t286866, NM(16), SITE(193338), t286867, uint32_t(1)); }); }); ({ const Value t286869[] = {Value(function(w21636, "", 1, {}, 2))}; invoke(t286868, NM(70), SITE(193339), t286869, uint32_t(1)); }); });
}
// S38 181299
Value w21693(const Call& c) { Globals& G = *now_; (void)c;     Value t_117573 = c[0]; Value a2_117574 = c[1]; Value b_117575 = c[2]; 
return ({ const Value t287099[] = {Value(({ double t287100 = (num(t_117573) - num(a2_117574)); (t287100 / (num(b_117575) - num(a2_117574))); }))}; call(G.ease5_2400, undefined, t287099, uint32_t(1)); });
}
// function 182522
Value w21830(const Call& c) { (void)c;   const Value x_117957 = c.fn->held_()[0]; const Value t_117960 = c.fn->held_()[1];  Value p_117962 = c[0]; 
(void)({ const Value t287927 = p_117962; ({ const Value t287928[] = {Value((num(x_117957) - 0.38)), Value(1.02), Value(function(w21831, "", 1, {}, 2)), Value(0.35)}; invoke(t287927, NM(664), SITE(194128), t287928, uint32_t(4)); }); });
{ double n3_117964 = 0.0;
for (; (n3_117964 < 4.0); (n3_117964 = (n3_117964 + 1.0))) {
{
Value u_117965 = f417(t_117960, 2.4, n3_117964, Value(4.0), undefined);
(void)({ const Value t287930 = p_117962; ({ const Value t287931[] = {Value(({ double t287932 = (num(x_117957) - 0.56); (t287932 - (num(u_117965) * 0.04)); })), Value((1.06 - (num(u_117965) * 0.5))), Value(0.005), Value(0.014), TX(4037), Value(0.0)}; invoke(t287930, NM(549), SITE(194129), t287931, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 182539
Value w21834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117969 = c[0]; 
const Value t287947 = c2_117969; needObject(t287947); Value P15_117970 = get(t287947, NM(876), SITE(194140)); Value G22_117971 = get(t287947, NM(703), SITE(194141)); double d_117972 = (truthy(get(G22_117971, NM(148), SITE(194142))) ? 1.0 : (-1.0)); Value x_117973 = add(get(G22_117971, NM(186), SITE(194143)), Value((d_117972 * 0.95))); double b_117974 = 1.0; double UP3_117975 = 3.62; double t1_117976 = (b_117974 + UP3_117975); Value w_117977 = ({ const Value t287948[] = {TX(3160), get(P15_117970, NM(715), SITE(194144))}; construct(G.Way2_6036, t287948, uint32_t(2)); });
(void)({ const Value t287955 = ({ const Value t287953 = ({ const Value t287951 = ({ const Value t287949 = w_117977; ({ const Value t287950[] = {Value((-1.0))}; invoke(t287949, NM(169), SITE(194145), t287950, uint32_t(1)); }); }); ({ const Value t287952[] = {TX(4391), Value((t1_117976 + 0.3)), made(SHAPE(181), {TX(31)})}; invoke(t287951, NM(1131), SITE(194146), t287952, uint32_t(3)); }); }); ({ const Value t287954[] = {add(x_117973, Value(0.5)), Value(1.2)}; invoke(t287953, NM(1127), SITE(194147), t287954, uint32_t(2)); }); }); ({ const Value t287956[] = {Value((-1.0))}; invoke(t287955, NM(169), SITE(194148), t287956, uint32_t(1)); }); });
(void)({ const Value t287963 = ({ const Value t287961 = ({ const Value t287959 = ({ const Value t287957 = w_117977; ({ const Value t287958[] = {TX(117), Value(2.8), made(SHAPE(181), {TX(11937)})}; invoke(t287957, NM(1131), SITE(194149), t287958, uint32_t(3)); }); }); ({ const Value t287960[] = {TX(1209), Value(0.6)}; invoke(t287959, NM(1131), SITE(194150), t287960, uint32_t(2)); }); }); ({ const Value t287962[] = {get(P15_117970, NM(715), SITE(194151)), Value(1.2)}; invoke(t287961, NM(1127), SITE(194152), t287962, uint32_t(2)); }); }); ({ const Value t287964[] = {Value((-1.0))}; invoke(t287963, NM(169), SITE(194153), t287964, uint32_t(1)); }); });
Value t3_117978 = add(get(w_117977, NM(174), SITE(194154)), Value(0.3)); double DOWN4_117979 = 2.4;
(void)({ const Value t287967 = ({ const Value t287965 = w_117977; ({ const Value t287966[] = {TX(4391), Value((DOWN4_117979 + 1.1)), made(SHAPE(181), {TX(31)})}; invoke(t287965, NM(1131), SITE(194155), t287966, uint32_t(3)); }); }); invoke(t287967, NM(101), SITE(194156), nullptr, uint32_t(0)); });

return made(SHAPE(2932), {get(w_117977, NM(174), SITE(194157)), Value(array()), listed({listed({Value(b_117974), TX(4727), Value(0.0), Value(0.5)}), listed({add(t3_117978, Value(0.15)), TX(4242), Value(0.0), Value(0.5), Value((num(add(t3_117978, Value(DOWN4_117979))) - 0.08))})}), Value(function(w21836, "at", 1, {w_117977, Value(b_117974), Value(UP3_117975), t3_117978, Value(DOWN4_117979)}, 2))});
}
// function 182575
Value w21856(const Call& c) { (void)c;     Value c2_118003 = c[0]; 
return Value((less(get(c2_118003, NM(488), SITE(194191)), Value(1.0), 3) && less(get(c2_118003, NM(488), SITE(194192)), Value(4.0), 0)));
}
// function 183282
Value w21934(const Call& c) { (void)c;      
return Value(0.22);
}
// HOST 183298
Value w21936(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118228 = c[0]; 
return (truthy(element(G.OWN9_6234, room9_118228)) ? get(element(G.OWN9_6234, room9_118228), NM(2415), SITE(194884)) : room9_118228);
}
// leads 184348
Value w22132(const Call& c) { (void)c;     Value who3_118774 = c[0]; Value G22_118775 = c[1]; Value t_118776 = c[2]; Value dx_118777 = c[3]; 
return made(SHAPE(3040), {who3_118774, add(Value((num(get(get(G22_118775, NM(149), SITE(196650)), NM(7), SITE(196651))) - 0.25)), dx_118777), Value(1.0), TX(500), t_118776, Value(1.0), Value(1.0), Value((num(dx_118777) / 0.42)), made(SHAPE(714), {listed({Value(0.4), Value(((-0.12) + (equal(get(G22_118775, NM(83), SITE(196652)), TX(772)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G22_118775, NM(83), SITE(196653)), TX(772)) ? 0.0 : (-0.3))))}), Value((equal(get(G22_118775, NM(83), SITE(196654)), TX(772)) ? 0.12 : 0.6))})});
}
// trophy 184460
Value w22150(const Call& c) { Globals& G = *now_; (void)c;     Value p_118812 = c[0]; Value h4_118813 = c[1]; Value t290585 = c[2]; if (t290585.undef()) t290585 = Value(object()); Value o_118814 = t290585; 
(void)({ const Value t290586 = p_118812; ({ const Value t290587[] = {Value(((-0.2) * num(h4_118813))), Value(0.0), Value((0.4 * num(h4_118813))), Value((0.16 * num(h4_118813))), TX(4567), G.INK16_6364, Value(0.006)}; invoke(t290586, NM(61), SITE(196686), t290587, uint32_t(7)); }); });
(void)({ const Value t290588 = p_118812; ({ const Value t290589[] = {Value(((-0.13) * num(h4_118813))), Value((0.05 * num(h4_118813))), Value((0.26 * num(h4_118813))), Value((0.07 * num(h4_118813))), TX(4161), Value(0.0)}; invoke(t290588, NM(61), SITE(196687), t290589, uint32_t(6)); }); });
(void)({ const Value t290590 = p_118812; ({ const Value t290591[] = {Value(((-0.045) * num(h4_118813))), Value((0.16 * num(h4_118813))), Value((0.09 * num(h4_118813))), Value((0.16 * num(h4_118813))), TX(17029), G.INK16_6364, Value(0.005)}; invoke(t290590, NM(61), SITE(196688), t290591, uint32_t(7)); }); });
for (Walk t290592(listed({Value((-1.0)), Value(1.0)})); t290592.next();) { Value d_118815 = t290592.now();
(void)({ const Value t290593 = p_118812; ({ const Value t290594[] = {Value(((num(d_118815) * 0.25) * num(h4_118813))), Value((0.62 * num(h4_118813))), Value((0.11 * num(h4_118813))), Value(0.0), G.TAU82_6360, TX(4161), Value((0.035 * num(h4_118813)))}; invoke(t290593, NM(275), SITE(196689), t290594, uint32_t(7)); }); });
}
(void)({ const Value t290595 = p_118812; ({ const Value t290596[] = {glue({TX(89), Value(((-0.27) * num(h4_118813))), TX(67), Value((0.86 * num(h4_118813))), TX(393), Value(((-0.26) * num(h4_118813))), TX(67), Value((0.34 * num(h4_118813))), TX(17107), Value((0.31 * num(h4_118813))), TX(393), Value((0.26 * num(h4_118813))), TX(67), Value((0.34 * num(h4_118813))), TX(67), Value((0.27 * num(h4_118813))), TX(67), Value((0.86 * num(h4_118813))), TX(4007)}), ({ const Value t290597 = p_118812; ({ const Value t290598[] = {Value(((-0.27) * num(h4_118813))), Value(0.0), Value((0.27 * num(h4_118813))), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.35), TX(17376)}), listed({Value(0.6), TX(17375)}), listed({Value(1.0), TX(17027)})}; invoke(t290597, NM(127), SITE(196690), t290598, uint32_t(8)); }); })}; invoke(t290595, NM(550), SITE(196691), t290596, uint32_t(2)); }); });
(void)({ const Value t290599 = p_118812; ({ const Value t290600[] = {({ const Value t290601 = get(o_118814, NM(39), SITE(196692)); truthy(t290601) ? t290601 : TX(4904); }), Value(0.0), Value((0.52 * num(h4_118813))), Value((0.17 * num(h4_118813))), TX(17030), TX(11), Value(600.0)}; invoke(t290599, NM(174), SITE(196693), t290600, uint32_t(7)); }); });
if (!truthy(get(o_118814, NM(137), SITE(196694)))) {
(void)({ const Value t290602 = p_118812; ({ const Value t290603[] = {Value(0.0), Value((0.86 * num(h4_118813))), Value(function(w22151, "", 1, {h4_118813}, 2))}; invoke(t290602, NM(664), SITE(196695), t290603, uint32_t(3)); }); });
}
return undefined;
}
// f3 184612
Value f22160(double a2_118843, double b_118844, double l_118845, double w_118846, Value p2_118840) { 
return ({ const Value t290687 = p2_118840; ({ const Value t290688[] = {Value(a2_118843), Value(b_118844), Value(function(w22161, "", 1, {Value(w_118846), Value(l_118845)}, 2))}; invoke(t290687, NM(664), SITE(196738), t290688, uint32_t(3)); }); });
}
// sounds 184723
Value w22181(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_118882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_118891 = c[0]; Value info_118892 = c[1]; 
Value f3_118893 = ({ const Value t290775[] = {null}; construct(_Film_118882->v, t290775, uint32_t(1)); }); Value l_118894 = ({ const Value t290776[] = {(equal(get(q2_118891, NM(673), SITE(196834)), TX(3158)) ? listed({TX(4496), TX(17401), TX(1585)}) : Value(array()))}; construct(global(NM(306), SITE(196835)), t290776, uint32_t(1)); });
{ try {
(void)({ const Value t290778 = f3_118893; ({ const Value t290779[] = {({ Obj* t290780 = object(2); copyInto(t290780, q2_118891); t290780->put(NM(3740), info_118892); Value{t290780}; })}; invoke(t290778, NM(233), SITE(196836), t290779, uint32_t(1)); }); });
(void)({ const Value t290781 = f3_118893; ({ const Value t290782[] = {Value(440.0), Value(330.0)}; invoke(t290781, NM(4274), SITE(196837), t290782, uint32_t(2)); }); });
for (Walk t290783(({ const Value t290788 = get(({ const Value t290784 = q2_118891; ({ const Value t290785[] = {({ Obj* t290786 = object(3); copyInto(t290786, ({ const Value t290787 = f3_118893; invoke(t290787, NM(2205), SITE(196838), nullptr, uint32_t(0)); })); t290786->put(NM(673), get(q2_118891, NM(673), SITE(196839))); t290786->put(NM(806), get(f3_118893, NM(806), SITE(196840))); Value{t290786}; })}; invoke(t290784, NM(1103), SITE(196841), t290785, uint32_t(1)); }); }), NM(2412), SITE(196842)); truthy(t290788) ? t290788 : Value(array()); })); t290783.next();) { Value c2_118895 = t290783.now();
(void)({ const Value t290789 = l_118894; ({ const Value t290790[] = {element(c2_118895, 1.0)}; invoke(t290789, NM(307), SITE(196843), t290790, uint32_t(1)); }); });
}
}
 catch (Thrown& t290777) { (void)t290777; Value e_118896 = t290777.v;
(void)({ const Value t290791 = global(NM(2498), SITE(196844)); ({ const Value t290792[] = {TX(4924), e_118896}; invoke(t290791, NM(32), SITE(196845), t290792, uint32_t(2)); }); });
} }
return l_118894;
}
// smoke4 184890
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value p_118959 = c[0]; Value a2_118960 = c[1]; Value b_118961 = c[2]; Value r4_118962 = c[3]; Value col_118963 = c[4]; Value al_118964 = c[5]; Value n3_118965 = c[6]; 
return ({ const Value t291037[] = {p_118959, a2_118960, b_118961, Value(function(w22216, "", 2, {r4_118962, col_118963, al_118964, n3_118965}, 2))}; call(G.px2_6402, undefined, t291037, uint32_t(4)); });
}
// function 185379
Value w22283(const Call& c) { Globals& G = *now_; (void)c;   const double H7_119288 = num(c.fn->held_()[0]);  Value p2_119309 = c[0]; 
(void)({ const Value t291783 = p2_119309; ({ const Value t291784[] = {Value((H7_119288 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(17523), G.INK17_6391, Value(0.0), Value(0.02)}; invoke(t291783, NM(61), SITE(197406), t291784, uint32_t(8)); }); });
(void)({ const Value t291785 = p2_119309; ({ const Value t291786[] = {listed({listed({Value((H7_119288 + 1.05)), Value(1.5)}), listed({Value((H7_119288 + 1.05)), Value(2.22)})}), TX(17524), Value(0.045)}; invoke(t291785, NM(117), SITE(197407), t291786, uint32_t(3)); }); });
(void)({ const Value t291787 = p2_119309; ({ const Value t291788[] = {glue({TX(89), Value((H7_119288 + 0.46)), TX(17525), Value((H7_119288 + 0.47)), TX(17526), Value((H7_119288 + 0.68)), TX(17527), Value((H7_119288 + 0.89)), TX(17526), Value((H7_119288 + 0.9)), TX(17528)}), TX(17529), Value(0.0)}; invoke(t291787, NM(550), SITE(197408), t291788, uint32_t(3)); }); });
(void)({ const Value t291789 = p2_119309; ({ const Value t291790[] = {Value((H7_119288 + 0.68)), Value(1.89), Value(0.1), TX(17529), Value(0.0)}; invoke(t291789, NM(171), SITE(197409), t291790, uint32_t(5)); }); });
return undefined;
}
// mug 186358
Value w22381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293241 = self; needObject(t293241); Value x_119787 = get(t293241, NM(7), SITE(198713)); Value L5_119788 = get(t293241, NM(207), SITE(198714)); Value low9_119789 = get(t293241, NM(433), SITE(198715)); Value w_119790 = get(t293241, NM(4), SITE(198716)); Value T6_119791 = get(t293241, NM(790), SITE(198717)); Value X_119792 = (truthy(low9_119789) ? get(L5_119788, NM(2396), SITE(198718)) : Value((num(w_119790) * 0.125))); Value Y_119793 = ({ Value t293242 = get(L5_119788, NM(790), SITE(198719)); add(t293242, Value((truthy(low9_119789) ? 26.0 : 34.0))); }); double k_119794 = (num(get(L5_119788, NM(152), SITE(198720))) * 0.92); Value p_119795 = ({ const Value t293243[] = {x_119787, Value(k_119794)}; construct(G.Pen5_6445, t293243, uint32_t(2)); }); double H7_119796 = (truthy(low9_119789) ? 1.0 : (-1.0));
(void)({ Value t293244 = add(X_119792, Value(5.0)); Value t293245 = add(Y_119793, Value(2.0)); f2028(x_119787, t293244, t293245, Value((0.075 * k_119794)), Value((0.03 * k_119794)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t293246 = p_119795; ({ const Value t293247[] = {X_119792, Y_119793, Value(function(w22382, "", 1, {low9_119789, Value(H7_119796)}, 2))}; invoke(t293246, NM(81), SITE(198721), t293247, uint32_t(3)); }); });
{ double n3_119799 = 0.0;
for (; (n3_119799 < 5.0); (n3_119799 = (n3_119799 + 1.0))) {
{
Value u_119800 = f417(T6_119791, 0.16, n3_119799, Value(5.0), undefined);
(void)({ Value t293252 = ({ Value t293250 = add(X_119792, Value((4.0 * std::sin(({ double t293249 = (num(u_119800) * 5.0); (t293249 + n3_119799); }))))); add(t293250, Value((3.0 * num(u_119800)))); }); double t293253 = ({ double t293251 = (num(Y_119793) - (0.1 * k_119794)); (t293251 - (num(u_119800) * 34.0)); }); double t293254 = (3.0 + (8.0 * num(u_119800))); Value t293255 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t293256 = (0.15 * std::sin((num(u_119800) * M_PI))); f425(x_119787, t293252, Value(t293253), t293254, t293255, Value(t293256), Value(n3_119799)); });
}
} }
return undefined;
}
// busy 186650
Value w22439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(876), SITE(198890))) && ({ Value t293586 = get(self, NM(174), SITE(198891)); less(t293586, get(get(self, NM(876), SITE(198892)), NM(101), SITE(198893)), 0); })));
}
// constructor 186797
Value w22455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120034 = c[0]; 
(void)({ const Value t293768[] = {app_120034, TX(17733), listed({TX(1139), TX(1405), TX(1120), TX(4713), TX(4708)})}; superCall(self, c.fn, t293768, uint32_t(3), fresh); });
return self;
}
// function 187238
Value w22518(const Call& c) { (void)c;     Value p3_120295 = c[0]; 
(void)({ const Value t294511 = p3_120295; ({ const Value t294512[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17445), Value(0.0)}; invoke(t294511, NM(549), SITE(199556), t294512, uint32_t(6)); }); });
(void)({ const Value t294513 = p3_120295; ({ const Value t294514[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t294513, NM(524), SITE(199557), t294514, uint32_t(5)); }); });
(void)({ const Value t294515 = p3_120295; ({ const Value t294516[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t294515, NM(524), SITE(199558), t294516, uint32_t(6)); }); });
return undefined;
}
// function 187298
Value w22524(const Call& c) { Globals& G = *now_; (void)c;   const double n3_120333 = num(c.fn->held_()[0]);  Value p2_120334 = c[0]; 
{ double i_120335 = 0.0;
for (; (i_120335 < n3_120333); (i_120335 = (i_120335 + 1.0))) {
{
double e_120336 = ({ double t294543 = ((i_120335 - ((n3_120333 - 1.0) / 2.0)) * ((n3_120333 > 5.0) ? 0.085 : 0.12)); (t294543 + ((num(({ const Value t294542[] = {Value(61.0), Value(i_120335)}; call(G.hash_268, undefined, t294542, uint32_t(2)); })) - 0.5) * 0.05)); }); Value c2_120337 = ({ Value t294545 = G.BAND3_6515; element(t294545, ({ double t294544 = i_120335; Jmod(t294544, num(lengthOf(G.BAND3_6515, SITE(199568)))); })); }); double l_120338 = (0.088 + (0.014 * num(({ const Value t294546[] = {Value(62.0), Value(i_120335)}; call(G.hash_268, undefined, t294546, uint32_t(2)); }))));
(void)({ const Value t294547 = p2_120334; ({ const Value t294548[] = {Value(0.0), Value(0.0), Value(function(w22525, "", 1, {Value(l_120338), c2_120337}, 2)), Value(e_120336)}; invoke(t294547, NM(664), SITE(199569), t294548, uint32_t(4)); }); });
}
} }
return undefined;
}
// till 187527
Value w22556(const Call& c) { (void)c;     Value p_120494 = c[0]; Value a2_120495 = c[1]; 
return ({ const Value t294876 = p_120494; ({ const Value t294877[] = {a2_120495, Value(0.99), Value(function(w22557, "", 1, {}, 2))}; invoke(t294876, NM(664), SITE(199742), t294877, uint32_t(3)); }); });
}
// pcar 188008
Value w22631(const Call& c) { (void)c;     Value q2_120714 = c[0]; 
return made(SHAPE(3092), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(923), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(923), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(923), Value((-6.0)), Value(0.4)})}), Value(function(w22632, "back", 3, {}, 2)), Value(function(w22633, "live", 2, {q2_120714}, 0))});
}
// function 188610
Value w22730(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120971 = c[0]; 
(void)({ const Value t296256 = p2_120971; ({ const Value t296257[] = {TX(18042), TX(18043), G.INK21_6520, Value(0.01)}; invoke(t296256, NM(550), SITE(200273), t296257, uint32_t(4)); }); });
(void)({ const Value t296258 = p2_120971; ({ const Value t296259[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296258, NM(61), SITE(200274), t296259, uint32_t(7)); }); });
(void)({ const Value t296260 = p2_120971; ({ const Value t296261[] = {Value(0.04), Value(0.06), Value(0.03), TX(4470), G.INK21_6520, Value(0.008)}; invoke(t296260, NM(171), SITE(200275), t296261, uint32_t(6)); }); });
return undefined;
}
// back 189312
Value w22817(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_121303 = c.fn->held_()[0];  Value p_121304 = c[0]; Value w_121305 = c[1]; Value h4_121306 = c[2]; 
return ({ const Value t296948[] = {p_121304, w_121305, h4_121306, wet7_121303}; call(G.shed3_6606, undefined, t296948, uint32_t(4)); });
}
// function 189314
Value w22819(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121308 = c.fn->held_()[0];  Value p2_121310 = c[0]; 
return ({ const Value t296974[] = {p2_121310, t_121308, Value(1.8), Value(2.5), Value(26.0), Value(2.0)}; call(G.rain_6535, undefined, t296974, uint32_t(6)); });
}
// live 189356
Value w22826(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121317 = c.fn->held_()[0];  Value p_121330 = c[0]; Value t_121331 = c[1]; Value q2_121332 = c[2]; 
if (truthy(kind3_121317)) {
{
double a2_121333 = 3.7;
(void)({ const Value t297012 = p_121330; ({ const Value t297013[] = {Value(a2_121333), Value(2.3), Value(0.5), Value(0.06)}; invoke(t297012, NM(239), SITE(200707), t297013, uint32_t(4)); }); });
(void)({ const Value t297014[] = {p_121330, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_121333), Value(1.0)}; call(G.auto_6534, undefined, t297014, uint32_t(4)); });
(void)({ const Value t297015[] = {p_121330, Value(a2_121333), t_121331}; call(G.chalk_6611, undefined, t297015, uint32_t(3)); });
}
} else {
{
Value c2_121334 = ({ const Value t297016[] = {q2_121332, made(SHAPE(1220), {Value(59.0)}), get(p_121330, NM(152), SITE(200708))}; call(G.sheeted_6555, undefined, t297016, uint32_t(3)); });
(void)({ const Value t297017 = p_121330; ({ const Value t297018[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t297017, NM(239), SITE(200709), t297018, uint32_t(4)); }); });
(void)({ const Value t297019 = get(p_121330, NM(7), SITE(200710)); invoke(t297019, NM(35), SITE(200711), nullptr, uint32_t(0)); });
(void)({ const Value t297020 = get(p_121330, NM(7), SITE(200712)); ({ const Value t297021[] = {Value(3.7), Value(0.0)}; invoke(t297020, NM(187), SITE(200713), t297021, uint32_t(2)); }); });
(void)({ const Value t297022 = get(p_121330, NM(7), SITE(200714)); ({ const Value t297023[] = {Value((1.0 / num(get(p_121330, NM(152), SITE(200715))))), Value(((-1.0) / num(get(p_121330, NM(152), SITE(200716)))))}; invoke(t297022, NM(188), SITE(200717), t297023, uint32_t(2)); }); });
(void)({ const Value t297024 = get(p_121330, NM(7), SITE(200718)); ({ const Value t297025[] = {c2_121334, Value(((-num(get(c2_121334, NM(29), SITE(200719)))) / 2.0)), Value(({ double t297026 = (-num(get(c2_121334, NM(42), SITE(200720)))); (t297026 + (0.06 * num(get(p_121330, NM(152), SITE(200721))))); }))}; invoke(t297024, NM(47), SITE(200722), t297025, uint32_t(3)); }); });
(void)({ const Value t297027 = get(p_121330, NM(7), SITE(200723)); invoke(t297027, NM(40), SITE(200724), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t297028 = q2_121332; ({ const Value t297029[] = {p_121330, t_121331, TX(3492), Value(5.95), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297028, NM(2190), SITE(200725), t297029, uint32_t(5)); }); });
return undefined;
}
// hall 189756
Value w22897(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297559[] = {Value(0.0)}; call(G.HALL4_6610, undefined, t297559, uint32_t(1)); });
}
// speck2 190380
Value w22991(const Call& c) { Globals& G = *now_; (void)c;     Value p_121731 = c[0]; Value w_121732 = c[1]; Value h4_121733 = c[2]; Value base11_121734 = c[3]; 
(void)({ const Value t298319 = p_121731; ({ const Value t298320[] = {Value((-0.1)), Value((-0.2)), add(w_121732, Value(0.2)), add(h4_121733, Value(0.4)), base11_121734, Value(0.0)}; invoke(t298319, NM(61), SITE(201291), t298320, uint32_t(6)); }); });
{ double i_121735 = 0.0;
for (; (i_121735 < 420.0); (i_121735 = (i_121735 + 1.0))) {
(void)({ const Value t298322 = p_121731; ({ const Value t298323[] = {Value((num(({ const Value t298324[] = {Value(1.0), Value(i_121735)}; call(G.hash_268, undefined, t298324, uint32_t(2)); })) * num(w_121732))), Value((num(({ const Value t298325[] = {Value(2.0), Value(i_121735)}; call(G.hash_268, undefined, t298325, uint32_t(2)); })) * num(h4_121733))), Value((0.006 * num(w_121732))), Value((0.004 * num(w_121732))), (truthy(Jmod(i_121735, 2.0)) ? TX(18221) : TX(18395)), Value(0.0)}; invoke(t298322, NM(61), SITE(201292), t298323, uint32_t(6)); }); });
} }
return undefined;
}
// MUG 190422
Value w23001(const Call& c) { (void)c;     Value p_121771 = c[0]; Value a2_121772 = c[1]; Value b_121773 = c[2]; Value c2_121774 = c[3]; Value t298403 = c[4]; if (t298403.undef()) t298403 = Value(1.0); Value s2_121775 = t298403; 
return ({ const Value t298404 = p_121771; ({ const Value t298405[] = {a2_121772, b_121773, Value(function(w23002, "", 1, {c2_121774}, 2)), Value(0.0), s2_121775}; invoke(t298404, NM(664), SITE(201328), t298405, uint32_t(5)); }); });
}
// fit4 192033
Value w23313(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122788 = c[0]; Value w_122789 = c[1]; 
return Value(Jmax(num(w_122789), (num(add(({ const Value t301013[] = {get(q2_122788, NM(1062), SITE(203054))}; call(G.long3_6532, undefined, t301013, uint32_t(1)); }), w_122789)) - 4.6)));
}
// save 192613
Value w23431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t301724 = get(get(self, NM(3851), SITE(203499)), NM(1637), SITE(203500)); ({ const Value t301725[] = {TX(5100), get(self, NM(103), SITE(203501))}; invoke(t301724, NM(76), SITE(203502), t301725, uint32_t(2)); }); });
return undefined;
}
// function 192746
Value w23449(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t301991 = self; ({ const Value t301992[] = {Value(true)}; invoke(t301991, NM(451), SITE(203797), t301992, uint32_t(1)); }); });
}
// function 193065
Value w23537(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123279 = c[0]; 
return ({ const Value t302686 = self; ({ const Value t302687[] = {c2_123279}; invoke(t302686, NM(1494), SITE(204563), t302687, uint32_t(1)); }); });
}
// pedals 194136
Value w23700(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_6815 = ({ const Value t303863 = global(NM(218), SITE(205703)); invoke(t303863, NM(219), SITE(205704), nullptr, uint32_t(0)); }));
Value G22_123584 = G.onGrid2_6817;
if (truthy(get(G22_123584, NM(1567), SITE(205705)))) {
return ({ const Value t303864 = G.host4_6744; ({ const Value t303865[] = {TX(5053), made(SHAPE(1215), {(truthy(get(G22_123584, NM(735), SITE(205707))) ? get(G.S43_6763, NM(2026), SITE(205706)) : Value(0.0)), Value(0.24), Value(1.0)})}; invoke(t303864, NM(2528), SITE(205708), t303865, uint32_t(2)); }); });
}
(void)({ const Value t303866 = G.host4_6744; ({ const Value t303867[] = {TX(5053), made(SHAPE(1215), {(truthy(G.reined_6816) ? Value(0.0) : (truthy(({ Value t303869; t303869 = ({ const Value t303870 = G.aided_6814; if (t303870.none()) goto L303868; get(t303870, NM(485), SITE(205711)); }); L303868: t303869; })) ? get(G.aided_6814, NM(2026), SITE(205709)) : get(G.S43_6763, NM(2026), SITE(205710)))), Value(({ Value t303875 = get(G.S43_6763, NM(392), SITE(205712)); Value t303876 = ({ const Value t303874 = ({ Value t303872; t303872 = ({ const Value t303873 = G.aided_6814; if (t303873.none()) goto L303871; get(t303873, NM(392), SITE(205713)); }); L303871: t303872; }); truthy(t303874) ? t303874 : Value(0.0); }); Jmax(Jmax(num(t303875), num(t303876)), num(G.reined_6816)); })), Value(({ Value t303881 = get(G.S43_6763, NM(2137), SITE(205714)); Jmax(num(t303881), num(({ const Value t303880 = ({ Value t303878; t303878 = ({ const Value t303879 = G.aided_6814; if (t303879.none()) goto L303877; get(t303879, NM(2137), SITE(205715)); }); L303877: t303878; }); truthy(t303880) ? t303880 : Value(0.0); }))); }))})}; invoke(t303866, NM(2528), SITE(205716), t303867, uint32_t(2)); }); });
return undefined;
}
// function 194259
Value w23714(const Call& c) { (void)c;   Box* id_123604 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_123603 = c.fn->held_()[1]; Box* gone2_123606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123605 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_123599 = c.fn->held_()[4]; const Value out10_123602 = c.fn->held_()[5];  Value e_123610 = c[0]; 
if ((({ Value t303994 = get(e_123610, NM(2564), SITE(205818)); !equal(t303994, id_123604->v); }) || !truthy(call(can5_123603, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_123611 = (truthy(gone2_123606->v) ? 4.0 : 18.0); bool off3_123613 = (((({ double t303996 = ({ Value t303995 = get(r4_123605->v, NM(12), SITE(205819)); (num(t303995) - num(get(e_123610, NM(2559), SITE(205820)))); }); f23715(t303996, get(r4_123605->v, NM(12), SITE(205821)), m3_123611); }) || ({ double t303999 = ({ Value t303997 = get(e_123610, NM(2559), SITE(205822)); (num(t303997) - num(get(r4_123605->v, NM(595), SITE(205823)))); }); f23715(t303999, Value(({ Value t303998 = global(NM(9), SITE(205824)); (num(t303998) - num(get(r4_123605->v, NM(595), SITE(205825)))); })), m3_123611); })) || ({ double t304001 = ({ Value t304000 = get(r4_123605->v, NM(13), SITE(205826)); (num(t304000) - num(get(e_123610, NM(2560), SITE(205827)))); }); f23715(t304001, get(r4_123605->v, NM(13), SITE(205828)), m3_123611); })) || ({ double t304004 = ({ Value t304002 = get(e_123610, NM(2560), SITE(205829)); (num(t304002) - num(get(r4_123605->v, NM(2081), SITE(205830)))); }); f23715(t304004, Value(({ Value t304003 = global(NM(10), SITE(205831)); (num(t304003) - num(get(r4_123605->v, NM(2081), SITE(205832)))); })), m3_123611); }));
if (!equal(Value(off3_123613), gone2_123606->v)) {
(void)f23712(off3_123613, gone2_123606, el2_123599, out10_123602);
}
return undefined;
}
// function 194752
Value w23784(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t304419 = G.holdA_6917; truthy(t304419) ? Value(t304419) : Value(!truthy(call(G.live2_6860, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_6920, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// crank7 194760
Value w23787(const Call& c) { Globals& G = *now_; (void)c;     Value v_123687 = c[0]; 
(void)(G.cranking_6923 = v_123687);
if (truthy(v_123687)) {
(void)({ const Value t304424 = G.host4_6744; ({ const Value t304425[] = {TX(3009), made(SHAPE(1209), {Value(72.0), Value((truthy(get(G.S43_6763, NM(1877), SITE(206251))) ? num(get(get(G.S43_6763, NM(2537), SITE(206249)), NM(4491), SITE(206250))) : 0.0))})}; invoke(t304424, NM(2528), SITE(206252), t304425, uint32_t(2)); }); });
}
(void)({ const Value t304426 = G.host4_6744; ({ const Value t304427[] = {TX(1597), made(SHAPE(119), {v_123687})}; invoke(t304426, NM(2528), SITE(206253), t304427, uint32_t(2)); }); });
return undefined;
}
// function 194828
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6935;
}
// nextMuch 195020
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
Value k_123733 = call(G.muchKey_6961, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t304686 = !truthy(k_123733); t304686 ? Value(t304686) : call(G.away2_7078, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t304688 = get(G.S43_6763, NM(233), SITE(206501)); ({ const double t304687 = Jmod(num(add(element(get(G.S43_6763, NM(233), SITE(206500)), k_123733), Value(1.0))), 4.0); put(t304688, k_123733, Value(t304687)); t304687; }); });
(void)({ const Value t304689 = G.store4_5146; ({ const Value t304690[] = {TX(767), get(G.S43_6763, NM(233), SITE(206502))}; invoke(t304689, NM(76), SITE(206503), t304690, uint32_t(2)); }); });
(void)f6852();
(void)({ const Value t304691[] = {({ Value t304692 = G.MUCH_6960; element(t304692, element(get(G.S43_6763, NM(233), SITE(206504)), k_123733)); }), TX(19277)}; call(G.showEar_6951, undefined, t304691, uint32_t(2)); });
if ((equal(G.sheet9_6987, TX(19278)) || equal(G.sheet9_6987, TX(5092)))) {
(void)f6862(G.sheet9_6987, Value(true));
}
return undefined;
}
// way3 195431
Value w23957(const Call& c) { Globals& G = *now_; (void)c;     Value w_123916 = c[0]; 
return glue({TX(19619), w_123916, TX(19620), element(G.TURN3_7038, w_123916), TX(19621)});
}
// function 195583
Value w24013(const Call& c) { Globals& G = *now_; (void)c;     Value e_123977 = c[0]; 
(void)(G.clicked_7071 = true);
if (truthy(({ const Value t305629 = ({ Value t305622; t305622 = ({ const Value t305623 = G.downAt_7070; if (t305623.none()) goto L305621; get(t305623, NM(2154), SITE(207297)); }); L305621: t305622; }); !truthy(t305629) ? t305629 : ({ Value t305625; t305625 = ({ const Value t305626 = get(e_123977, NM(3870), SITE(207298)); const Value t305627 = get(t305626, NM(2603), SITE(207299)); if (t305627.none()) goto L305624; ({ const Value t305628[] = {TX(19701)}; call(t305627, t305626, t305628, uint32_t(1)); }); }); L305624: t305625; }); }))) {
{
(void)({ const Value t305630 = e_123977; invoke(t305630, NM(4500), SITE(207300), nullptr, uint32_t(0)); });
(void)({ const Value t305631 = e_123977; invoke(t305631, NM(2563), SITE(207301), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195953
Value w24041(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6987, TX(3502))) {
(void)f6862(G.sheet9_6987, Value(true));
}
return undefined;
}
// shift 196193
Value w24081(const Call& c) { Globals& G = *now_; (void)c;     Value v_124040 = c[0]; 
(void)({ const Value t306057 = v_124040; set(G.S43_6763, NM(2572), t306057, SITE(207671)); t306057; });
(void)({ const Value t306058 = G.store4_5146; ({ const Value t306059[] = {TX(5129), v_124040}; invoke(t306058, NM(76), SITE(207672), t306059, uint32_t(2)); }); });
(void)f6824();
(void)f6866();
return undefined;
}
// say6 196251
Value f24111(Value t_124079) { 
return glue({TX(14341), t_124079, TX(6835)});
}
// afterHeat 196440
Value w24129(const Call& c) { Globals& G = *now_; (void)c;     Value x_124101 = c[0]; 
Value q2_124102 = ({ Value t306238; t306238 = ({ const Value t306239 = get(G.tour_7081, NM(2529), SITE(207841)); if (t306239.none()) goto L306237; get(t306239, NM(2590), SITE(207842)); }); L306237: t306238; });
if (!truthy(q2_124102)) {
return undefined;
}
if (equal(x_124101, TX(19748))) {
return (truthy(({ const Value t306243 = get(G.evening2_6998, NM(760), SITE(207845)); !truthy(t306243) ? t306243 : get(get(G.evening2_6998, NM(695), SITE(207846)), NM(220), SITE(207847)); })) ? ({ const Value t306240 = get(G.evening2_6998, NM(695), SITE(207843)); ({ const Value t306241[] = {Value(true)}; invoke(t306240, NM(2526), SITE(207844), t306241, uint32_t(1)); }); }) : ({ const Value t306242[] = {q2_124102}; call(G.startHeat_8484, undefined, t306242, uint32_t(1)); }));
}
if (equal(x_124101, TX(19749))) {
{
Value c2_124103 = ({ const Value t306244[] = {get(q2_124102, NM(1830), SITE(207848))}; call(G.nextCourse_7112, undefined, t306244, uint32_t(1)); });
(void)({ Value t306248 = G.pick6_7091; ({ const Value t306247 = ({ const Value t306245 = G.LANDS2_4129; ({ const Value t306246[] = {Value(function(w24130, "", 1, {c2_124103}, 2))}; invoke(t306245, NM(711), SITE(207849), t306246, uint32_t(1)); }); }); set(t306248, NM(104), t306247, SITE(207850)); t306247; }); });
(void)({ Value t306250 = get(G.pick6_7091, NM(1830), SITE(207852)); Value t306251 = get(G.pick6_7091, NM(104), SITE(207853)); ({ const Value t306249 = get(c2_124103, NM(80), SITE(207851)); put(t306250, t306251, t306249); t306249; }); });
(void)call(G.keepPick_7092, undefined, nullptr, uint32_t(0));
return ({ const Value t306252[] = {({ Obj* t306253 = object(2); copyInto(t306253, q2_124102); t306253->put(NM(1830), get(c2_124103, NM(80), SITE(207854))); Value{t306253}; })}; call(G.startHeat_8484, undefined, t306252, uint32_t(1)); });
}
}
(void)f6884();
(void)({ const Value t306254 = TX(3355); set(G.pick6_7091, NM(478), t306254, SITE(207855)); t306254; });
(void)f6862(TX(3026), undefined);
return undefined;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f190, "bones.js:25 arm3"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)f369, "sides.js:10 poly2"},
{(const void*)w492, "germanykit.js:19 flood"},
{(const void*)f575, "germanydom.js:98 mast"},
{(const void*)w688, "road.js:122 function"},
{(const void*)f707, "road.js:143 again4"},
{(const void*)f741, "road.js:20 keep4"},
{(const void*)w747, "road.js:26 function"},
{(const void*)w792, "road.js:192 function"},
{(const void*)f876, "roadcars.js:172 officer"},
{(const void*)f898, "roadsolid.js:26 inside5"},
{(const void*)f1205, "stationkinds.js:138 l"},
{(const void*)g1342, "stationlocal.js:60 function"}, {(const void*)w1342, "stationlocal.js:60 function"},
{(const void*)g1404, "stationlocal.js:97 function"}, {(const void*)w1404, "stationlocal.js:97 function"},
{(const void*)g1455, "stationlocal.js:128 function"}, {(const void*)w1455, "stationlocal.js:128 function"},
{(const void*)g1607, "stationwild.js:50 function"}, {(const void*)w1607, "stationwild.js:50 function"},
{(const void*)w1665, "stationwild.js:65 function"},
{(const void*)w1723, "stationrest.js:63 function"},
{(const void*)g1762, "stationmoonrest.js:25 function"}, {(const void*)w1762, "stationmoonrest.js:25 function"},
{(const void*)g1763, "stationmoonrest.js:27 function"}, {(const void*)w1763, "stationmoonrest.js:27 function"},
{(const void*)w1828, "stationmoon.js:16 function"},
{(const void*)w1844, "stationmoon.js:20 function"},
{(const void*)w1866, "stationmoon.js:30 function"},
{(const void*)g1883, "stationmoon.js:34 function"}, {(const void*)w1883, "stationmoon.js:34 function"},
{(const void*)f2077, "roadcut.js:22 Yb"},
{(const void*)f2096, "groundwork.js:11 grow3"},
{(const void*)w2327, "roadview.js:429 forest"},
{(const void*)w2404, "roadview.js:571 function"},
{(const void*)f2425, "roadview.js:608 sag"},
{(const void*)f2432, "roadview.js:625 littles13"},
{(const void*)f2588, "roadview.js:206 frost"}, {(const void*)w2588, "roadview.js:206 frost"},
{(const void*)w2632, "roadview.js:319 function"},
{(const void*)f2653, "roadview.js:342 wetter"}, {(const void*)w2653, "roadview.js:342 wetter"},
{(const void*)f2808, "nevadaview.js:320 r4"},
{(const void*)f2838, "nevadaland.js:56 rounds"},
{(const void*)w2876, "nevadaland.js:130 function"},
{(const void*)w2888, "nevadaland.js:158 function"},
{(const void*)f2946, "nevadacity.js:153 on14"},
{(const void*)w2973, "africahouses.js:26 function"},
{(const void*)w3131, "asiaview.js:197 function"},
{(const void*)w3145, "asiaview.js:429 function"},
{(const void*)w3195, "asiaplaces.js:123 function"},
{(const void*)f3236, "africaplaces.js:96 cityblock"}, {(const void*)w3236, "africaplaces.js:96 cityblock"},
{(const void*)f3272, "floridaview.js:90 lev"},
{(const void*)w3309, "floridaview.js:333 function"},
{(const void*)w3488, "mooncity.js:113 function"},
{(const void*)f3493, "mooncity.js:116 table8"},
{(const void*)f3637, "moonlockview.js:37 lockWalls"},
{(const void*)f3779, "japankit.js:174 X2"},
{(const void*)f3949, "japansights.js:42 plaza"}, {(const void*)w3949, "japansights.js:42 plaza"},
{(const void*)f3963, "japansights.js:64 school2"}, {(const void*)w3963, "japansights.js:64 school2"},
{(const void*)w4045, "coarse.js:53 function"},
{(const void*)w4143, "earth.js:77 function"},
{(const void*)w4151, "earth.js:82 function"},
{(const void*)f4320, "roofs.js:85 slab3"},
{(const void*)f4325, "roofs.js:90 face7"},
{(const void*)f4385, "borewall.js:5 build5"},
{(const void*)w4437, "fans.js:60 function"},
{(const void*)w4604, "form3.js:102 function"},
{(const void*)w4605, "form3.js:102 function"},
{(const void*)w4716, "form3.js:203 function"},
{(const void*)w4828, "meet.js:11 at"},
{(const void*)w4857, "meet.js:56 function"},
{(const void*)w4885, "meet.js:122 function"},
{(const void*)w4920, "lines.js:8 function"},
{(const void*)w5003, "skin.js:10 function"},
{(const void*)f5018, "skin.js:18 px3"},
{(const void*)w5059, "solid.js:10 function"},
{(const void*)w5080, "solid.js:24 function"},
{(const void*)w5089, "solid.js:39 function"},
{(const void*)w5161, "solid.js:81 function"},
{(const void*)f5327, "rear.js:53 band7"},
{(const void*)w5332, "rear.js:62 function"},
{(const void*)f5346, "fork.js:16 dim15"},
{(const void*)w5378, "crash.js:137 function"},
{(const void*)f5491, "board.js:68 W9"},
{(const void*)w5553, "builder.js:31 function"},
{(const void*)f5569, "builder.js:101 door5"}, {(const void*)w5569, "builder.js:101 door5"},
{(const void*)f5574, "builder.js:107 page4"}, {(const void*)w5574, "builder.js:107 page4"},
{(const void*)f5596, "builder.js:14 next3"},
{(const void*)w5605, "builder.js:15 function"},
{(const void*)f6109, "shopway.js:9 aim"},
{(const void*)w6115, "shopunder.js:19 function"},
{(const void*)w6171, "shopollie.js:69 function"},
{(const void*)w6201, "shopollie.js:131 function"},
{(const void*)f6233, "shopdrive.js:34 wall6"},
{(const void*)w6252, "shopdrive.js:42 function"},
{(const void*)w6365, "shopshed.js:130 function"},
{(const void*)f6423, "shopshed.js:214 cooks"}, {(const void*)w6423, "shopshed.js:214 cooks"},
{(const void*)w6428, "shopshed.js:219 function"},
{(const void*)f6526, "shoppaint.js:29 garage"},
{(const void*)w6576, "shopacts.js:54 at"},
{(const void*)w6666, "shopdeal.js:9 function"},
{(const void*)w6675, "shopdeal.js:27 function"},
{(const void*)w6691, "shopdeal.js:88 at"},
{(const void*)w6695, "shopdeal.js:97 at"},
{(const void*)f6763, "shopfilm.js:58 keep2"},
{(const void*)f6791, "storyart.js:154 DAWN"},
{(const void*)f6908, "main.js:787 frame4"}, {(const void*)w6908, "main.js:787 frame4"},
{(const void*)w6936, "clocks.js:1 LEAST"},
{(const void*)w6955, "units.js:25 back"},
{(const void*)w7074, "draw.js:254 function"},
{(const void*)w7142, "draw.js:363 function"},
{(const void*)w7279, "dials2.js:327 live"},
{(const void*)w7565, "dials.js:413 pos"},
{(const void*)f7604, "dials.js:453 col"},
{(const void*)w7633, "dials.js:537 function"},
{(const void*)f7729, "clocks.js:215 of4"},
{(const void*)w7782, "clocks.js:306 lone"},
{(const void*)w7812, "report.js:18 function"},
{(const void*)w7841, "beat.js:6 at"},
{(const void*)w7904, "motion.js:25 spring"},
{(const void*)w7920, "motion.js:93 pools"},
{(const void*)w7926, "motion.js:105 soft"},
{(const void*)w7988, "loads.js:12 function"},
{(const void*)w8032, "threewheel.js:19 skin"},
{(const void*)w8112, "traffic.js:102 nose"},
{(const void*)w8166, "traffic.js:221 lid"},
{(const void*)w8198, "traffic.js:272 lid"},
{(const void*)w8217, "traffic.js:293 first"},
{(const void*)w8226, "traffic.js:309 nose"},
{(const void*)w8379, "traffic.js:597 back"},
{(const void*)w8476, "eight.js:201 bonnet"},
{(const void*)w8545, "bodylight.js:11 blur"},
{(const void*)w8648, "carart.js:1469 headOf"},
{(const void*)w8681, "carart.js:1499 lumOf"},
{(const void*)w8710, "young.js:16 secOf"},
{(const void*)w9038, "cars3.js:317 dash"},
{(const void*)w9192, "hoods.js:97 draw"},
{(const void*)w9199, "hoods.js:104 draw"},
{(const void*)w9281, "street.js:29 door"},
{(const void*)w9296, "eight.js:48 door"},
{(const void*)w9346, "sides.js:7 wall"},
{(const void*)w9477, "townside.js:59 KB"},
{(const void*)w9520, "puff.js:11 vent5"},
{(const void*)w9545, "sunside.js:5 sunSide"},
{(const void*)w9563, "water.js:57 function"},
{(const void*)w9575, "water.js:85 view"},
{(const void*)f9625, "germanyview.js:92 h4"},
{(const void*)w9712, "germanydom.js:77 stationhall"},
{(const void*)w9739, "pumproofs.js:24 asia"},
{(const void*)w9800, "germanystation.js:48 function"},
{(const void*)f9900, "alpsview.js:103 high4"},
{(const void*)w9972, "germanysights.js:53 boxship"},
{(const void*)w10121, "germanyland.js:173 function"},
{(const void*)w10127, "germanyregions.js:7 blossom"},
{(const void*)w10140, "germanyregions.js:29 function"},
{(const void*)w10189, "germanylittles.js:71 farmshop"},
{(const void*)w10338, "roadcars.js:85 canoe"},
{(const void*)w10402, "roadfast.js:27 send"},
{(const void*)w10423, "roadfast.js:71 function"},
{(const void*)w10431, "roadfast.js:77 function"},
{(const void*)w10440, "roadclose.js:10 fresh"},
{(const void*)w10443, "roadclose.js:13 lane"},
{(const void*)w10505, "roadroom.js:18 secs"},
{(const void*)w10511, "roadroom.js:25 z"},
{(const void*)f10534, "roadroom.js:68 at19"},
{(const void*)w10568, "roadhand.js:76 place"},
{(const void*)w10570, "roadhand.js:79 past"},
{(const void*)w10644, "roadcount.js:55 weekday"},
{(const void*)w10729, "massif.js:17 isMassif"},
{(const void*)w10766, "roadage.js:59 h4"},
{(const void*)w10850, "roadage.js:170 function"},
{(const void*)w10928, "figure.js:76 cuffed"},
{(const void*)w10977, "figure.js:126 gun"},
{(const void*)w11097, "roadside.js:95 bays"},
{(const void*)w11365, "stationplays.js:20 wheel2"},
{(const void*)g11436, "stationplays.js:115 function"}, {(const void*)w11436, "stationplays.js:115 function"},
{(const void*)g11476, "stationlife.js:45 through"}, {(const void*)w11476, "stationlife.js:45 through"},
{(const void*)w11491, "stationlife.js:72 r"},
{(const void*)w11499, "stationlife.js:75 who"},
{(const void*)w11616, "stationlife.js:217 function"},
{(const void*)w11619, "stationlife.js:219 function"},
{(const void*)w11678, "stationlife.js:263 bucket"},
{(const void*)w11810, "shopthings.js:1 hoist"},
{(const void*)w11844, "cloudpaint.js:11 function"},
{(const void*)w11855, "cloudpaint.js:78 bank2"},
{(const void*)w11980, "weather.js:132 floor"},
{(const void*)w12043, "wild.js:77 yard"},
{(const void*)w12220, "shopthings.js:105 can"},
{(const void*)w12298, "shopwrecks.js:84 still"},
{(const void*)w12331, "cropforms.js:6 climber"},
{(const void*)w12374, "roaddust.js:77 function"},
{(const void*)w12397, "light.js:10 hex5"},
{(const void*)w12408, "light.js:29 function"},
{(const void*)w12414, "light.js:47 function"},
{(const void*)w12542, "alpssights.js:33 romanchurch"},
{(const void*)w12574, "alpssights.js:80 function"},
{(const void*)w12698, "alpsregions.js:5 warm5"},
{(const void*)w12895, "nevadaview.js:222 function"},
{(const void*)w13042, "nevadaland.js:142 function"},
{(const void*)w13263, "nevadalittles.js:12 out5"},
{(const void*)w13368, "nevadalittles.js:138 convoy"},
{(const void*)w13375, "nevadalittles.js:145 hardhats"},
{(const void*)f13505, "africaplants.js:12 h4"},
{(const void*)w13545, "africaplants.js:35 function"},
{(const void*)w13563, "africahouses.js:10 spot"},
{(const void*)w13609, "africalittles.js:44 hyenas"},
{(const void*)w13662, "africalittles.js:83 function"},
{(const void*)f13775, "africaview.js:162 lit8"},
{(const void*)w13918, "asiaview.js:50 function"},
{(const void*)w13940, "asiaview.js:65 reed"},
{(const void*)w13950, "asiaview.js:65 function"},
{(const void*)w13955, "asiaview.js:124 towering"},
{(const void*)f13988, "asiaview.js:280 tw"},
{(const void*)w13996, "asiaview.js:304 function"},
{(const void*)w14025, "asiaview.js:352 hammocks"},
{(const void*)w14032, "asiaview.js:362 underlorry"},
{(const void*)w14120, "asiaplaces.js:172 jeeps"},
{(const void*)w14141, "asiaplaces.js:197 teakhall"},
{(const void*)f14159, "asiaplaces.js:212 g"},
{(const void*)w14199, "africaplaces.js:11 coco"},
{(const void*)f14216, "africaplaces.js:94 band7"},
{(const void*)w14280, "africaplaces.js:186 rockart"},
{(const void*)w14421, "asiabazaar.js:35 function"},
{(const void*)w14461, "asia.js:5 early"},
{(const void*)w14483, "asia.js:36 function"},
{(const void*)w14498, "asia.js:89 species"},
{(const void*)w14577, "floridaview.js:166 function"},
{(const void*)w14610, "floridaview.js:204 function"},
{(const void*)w14657, "floridaview.js:258 heron"},
{(const void*)w14695, "floridaview.js:349 function"},
{(const void*)w14731, "floridaplaces.js:42 levOf"},
{(const void*)w14747, "floridaplaces.js:156 function"},
{(const void*)w14761, "floridaplaces.js:167 wallart"},
{(const void*)w14807, "floridaplaces.js:209 function"},
{(const void*)w14850, "floridaplaces.js:254 manatees"},
{(const void*)w14877, "floridaplaces.js:286 mareandfoal"},
{(const void*)w14935, "florida.js:33 function"},
{(const void*)w14940, "florida.js:45 species"},
{(const void*)w15000, "moonlock.js:28 function"},
{(const void*)w15037, "moonstamp.js:17 line"},
{(const void*)w15047, "moonstamp.js:50 roofing"},
{(const void*)w15066, "moonstamp.js:68 hang"},
{(const void*)w15130, "moontown.js:68 tower"},
{(const void*)w15160, "moontown.js:107 ramp"},
{(const void*)w15329, "moonsights.js:46 function"},
{(const void*)w15376, "dreamview.js:9 either2"},
{(const void*)w15415, "dreamview.js:124 bigdome"},
{(const void*)w15488, "japankit.js:21 meadow2"},
{(const void*)w15519, "japankit.js:93 crown2"},
{(const void*)w15533, "japankit.js:105 sasa"},
{(const void*)w15553, "japantokyo.js:5 turnOf2"},
{(const void*)w15554, "japantokyo.js:7 mod2"},
{(const void*)w15593, "japantokyo.js:156 function"},
{(const void*)w15712, "japanplaces.js:93 boat3"},
{(const void*)w15714, "japanplaces.js:96 reflect"},
{(const void*)w15834, "japanlittles.js:131 deerpark"},
{(const void*)w15946, "track.js:32 at"},
{(const void*)w15949, "track.js:40 spotOf"},
{(const void*)w16218, "sites.js:7 dim10"},
{(const void*)w16234, "sites.js:30 pole"},
{(const void*)w16292, "sites.js:114 tyres"},
{(const void*)w16306, "sites.js:134 drums"},
{(const void*)f16450, "close.js:23 free4"},
{(const void*)f16513, "moon.js:69 V5"},
{(const void*)f16544, "moon.js:94 y"},
{(const void*)w16620, "moon.js:152 function"},
{(const void*)w16787, "houses.js:8 function"},
{(const void*)w16795, "meet.js:1 barrier"},
{(const void*)w16824, "loose.js:4 mix10"},
{(const void*)w16884, "wetland.js:6 function"},
{(const void*)w16892, "scene.js:14 mixc12"},
{(const void*)w16925, "scene.js:68 lowAt"},
{(const void*)w16958, "scene.js:134 ready"},
{(const void*)w16995, "scene.js:191 function"},
{(const void*)w17085, "scene.js:268 below"},
{(const void*)w17129, "scene.js:303 P15"},
{(const void*)w17132, "scene.js:305 function"},
{(const void*)w17264, "sky.js:38 tend"},
{(const void*)w17269, "sky.js:49 function"},
{(const void*)w17392, "out.js:71 outOf"},
{(const void*)w17450, "mirror.js:41 done"},
{(const void*)w17462, "rules.js:51 toSim"},
{(const void*)f17671, "view.js:14 far8"},
{(const void*)w17702, "view.js:66 function"},
{(const void*)w17783, "cab.js:7 function"},
{(const void*)w17791, "cab.js:23 function"},
{(const void*)w17798, "cab.js:26 lamps"},
{(const void*)w17823, "cab.js:75 function"},
{(const void*)w17835, "glass.js:10 constructor"},
{(const void*)w17842, "glass.js:19 still"},
{(const void*)f17850, "glass.js:57 R6"},
{(const void*)w17878, "heat.js:3 clamp18"},
{(const void*)w18019, "scene.js:530 beam"},
{(const void*)w18108, "crash.js:120 function"},
{(const void*)w18121, "ride.js:14 end"},
{(const void*)w18147, "ride.js:64 right"},
{(const void*)w18170, "strip.js:23 function"},
{(const void*)w18239, "profile.js:13 save"},
{(const void*)w18385, "pace.js:12 airOf2"},
{(const void*)w18431, "eveningroad.js:5 clock"},
{(const void*)w18477, "evening.js:52 skyOf"},
{(const void*)w18526, "crowd.js:137 doused"},
{(const void*)w18658, "surroundlife.js:57 function"},
{(const void*)w18748, "surroundlife.js:153 function"},
{(const void*)w18760, "surroundlife.js:165 function"},
{(const void*)w18775, "surroundlife.js:180 function"},
{(const void*)w18898, "surround.js:99 function"},
{(const void*)w18926, "surround.js:129 function"},
{(const void*)w18965, "surround.js:163 function"},
{(const void*)w18975, "surround.js:166 function"},
{(const void*)w18985, "surround.js:185 sees"},
{(const void*)w19051, "surround.js:288 function"},
{(const void*)w19087, "station.js:85 any"},
{(const void*)w19199, "announcer.js:23 recall"},
{(const void*)w19268, "announcer.js:91 function"},
{(const void*)w19293, "announcer.js:112 function"},
{(const void*)w19334, "stage.js:75 best"},
{(const void*)w19488, "venue.js:161 function"},
{(const void*)w19550, "roaddock.js:13 bayOf"},
{(const void*)w19562, "roaddock.js:33 function"},
{(const void*)w19597, "roadaid.js:103 step"},
{(const void*)w19667, "jolt.js:27 turn"},
{(const void*)w19678, "tour.js:22 constructor"},
{(const void*)w19998, "heat.js:34 function"},
{(const void*)w20048, "story.js:24 know"},
{(const void*)w20118, "story.js:160 ask"},
{(const void*)w20129, "story.js:180 none"},
{(const void*)w20183, "story.js:275 tease"},
{(const void*)w20192, "story.js:286 lines"},
{(const void*)w20237, "story.js:363 none"},
{(const void*)w20258, "story.js:402 then"},
{(const void*)w20481, "career.js:356 short"},
{(const void*)w20505, "career.js:434 shownPace"},
{(const void*)w20710, "career.js:650 hopeless"},
{(const void*)w20788, "career.js:970 function"},
{(const void*)w20981, "careerrun.js:75 feel"},
{(const void*)w21026, "shoprudy.js:6 rng2"},
{(const void*)w21068, "shopmarta.js:1 Hall"},
{(const void*)w21469, "shophome.js:81 function"},
{(const void*)w21495, "shophome.js:96 function"},
{(const void*)w21576, "shopshed.js:35 half3"},
{(const void*)w21597, "shopshed.js:55 state"},
{(const void*)w21607, "shopshed.js:66 key"},
{(const void*)w21634, "shopshed.js:101 function"},
{(const void*)w21693, "shoppaint.js:5 S38"},
{(const void*)w21830, "shoplife.js:46 function"},
{(const void*)w21834, "shoplife.js:48 function"},
{(const void*)w21856, "shoplife.js:57 function"},
{(const void*)w21934, "shopsound.js:66 function"},
{(const void*)w21936, "shop.js:9 HOST"},
{(const void*)w22132, "shopdeal.js:81 leads"},
{(const void*)w22150, "shopbig.js:8 trophy"},
{(const void*)f22160, "shopbig.js:57 f3"},
{(const void*)w22181, "shopfilm.js:28 sounds"},
{(const void*)w22215, "firstplaces.js:13 smoke4"},
{(const void*)w22283, "firstplaces.js:124 function"},
{(const void*)w22381, "firstevening.js:163 mug"},
{(const void*)w22439, "tin.js:43 busy"},
{(const void*)w22455, "tin.js:69 constructor"},
{(const void*)w22518, "lastweek.js:69 function"},
{(const void*)w22524, "lastweek.js:79 function"},
{(const void*)w22556, "weekcard.js:52 till"},
{(const void*)w22631, "weekcard.js:121 pcar"},
{(const void*)w22730, "weekcard.js:186 function"},
{(const void*)w22817, "storyart.js:63 back"},
{(const void*)w22819, "storyart.js:63 function"},
{(const void*)w22826, "storyart.js:69 live"},
{(const void*)w22897, "storyart.js:112 hall"},
{(const void*)w22991, "storyart.js:163 speck2"},
{(const void*)w23001, "storyart.js:169 MUG"},
{(const void*)w23313, "roadcards.js:58 fit4"},
{(const void*)w23431, "careerview.js:81 save"},
{(const void*)w23449, "careerview.js:110 function"},
{(const void*)w23537, "careerview.js:206 function"},
{(const void*)w23700, "main.js:210 pedals"},
{(const void*)w23714, "main.js:235 function"},
{(const void*)w23784, "main.js:302 function"},
{(const void*)w23787, "main.js:302 crank7"},
{(const void*)w23802, "main.js:311 function"},
{(const void*)w23833, "main.js:336 nextMuch"},
{(const void*)w23957, "main.js:448 way3"},
{(const void*)w24013, "main.js:484 function"},
{(const void*)w24041, "main.js:523 function"},
{(const void*)w24081, "main.js:557 shift"},
{(const void*)f24111, "main.js:563 say6"},
{(const void*)w24129, "main.js:592 afterHeat"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
