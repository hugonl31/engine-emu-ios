#include "game.hpp"
// h4 9149
Value f20(Value i_8686, double k_8687, double s2_8663) { Globals& G = *now_; 
return ({ const Value t379[] = {add(Value((s2_8663 * 131.0)), i_8686), Value(k_8687)}; call(G.hash_268, undefined, t379, uint32_t(2)); });
}
// sh4 10873
Value f79(Value d_9256, double a2_9257, double b_9258, Value P15_9244) { 
return ({ const Value t926 = P15_9244; ({ const Value t927[] = {d_9256, Value(a2_9257), Value(b_9258), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// function 11384
Value w91(const Call& c) { (void)c;     Value q2_9299 = c[0]; Value e_9300 = c[1]; 
return add(q2_9299, Value(num(element(e_9300, 1.0))));
}
// bump 11415
Value w98(const Call& c) { Globals& G = *now_; (void)c;     Value P15_9330 = c[0]; Value y02_9331 = c[1]; Value y12_9332 = c[2]; Value kind3_9333 = c[3]; Value w_9334 = c[4]; Value t1019 = c[5]; if (t1019.undef()) t1019 = Value((num(w_9334) - 3.0)); Value w0_9335 = t1019; Value t1020 = c[6]; if (t1020.undef()) t1020 = Value(0.0); Value b_9336 = t1020; 
Value d_9337 = ({ const Value t1021[] = {y02_9331, w0_9335, y12_9332, w_9334, Value(Jmin(4.0, ((num(y12_9332) - num(y02_9331)) / 3.0))), Value(0.0), b_9336}; call(G.pan_447, undefined, t1021, uint32_t(7)); }); const Value t1022 = listOf(element(G.COLB_458, kind3_9333)); Value lo_9338 = element(t1022, 0.0); Value hi_9339 = element(t1022, 1.0);
if (!equal(kind3_9333, TX(120))) {
(void)({ const Value t1023 = P15_9330; ({ const Value t1024[] = {d_9337, lo_9338}; invoke(t1023, NM(116), SITE(473), t1024, uint32_t(2)); }); });
}
(void)({ const Value t1025 = P15_9330; ({ const Value t1026[] = {d_9337, y02_9331, add(y12_9332, b_9336), (equal(kind3_9333, TX(116)) ? listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(70), Value(0.1)}), listed({Value(0.55), hi_9339, Value(0.9)}), listed({Value(0.8), hi_9339, Value(0.2)}), listed({Value(1.0), TX(92), Value(0.8)})}) : listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(0.6), hi_9339, Value(0.0)}), listed({Value(1.0), hi_9339, Value((equal(kind3_9333, TX(120)) ? 0.3 : 0.75))})}))}; invoke(t1025, NM(127), SITE(474), t1026, uint32_t(4)); }); });
if (!equal(kind3_9333, TX(120))) {
(void)({ const Value t1027 = P15_9330; ({ const Value t1028[] = {d_9337, Value((-num(w_9334))), w_9334, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.1), TX(70), Value(0.0)}), listed({Value(0.9), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t1027, NM(131), SITE(475), t1028, uint32_t(4)); }); });
}
(void)({ const Value t1029 = P15_9330; ({ const Value t1030[] = {d_9337, Value(0.45), TX(70), Value(0.5)}; invoke(t1029, NM(117), SITE(476), t1030, uint32_t(4)); }); });
return undefined;
}
// function 19758
Value w194(const Call& c) { (void)c;   const Value p_10022 = c.fn->held_()[0]; const double dx_10018 = num(c.fn->held_()[1]); const double k_10017 = num(c.fn->held_()[2]); const Value D11_10026 = c.fn->held_()[3]; const double T6_10027 = num(c.fn->held_()[4]); const double dy_10019 = num(c.fn->held_()[5]);  Value v_10033 = c[0]; Value i_10034 = c[1]; 
return ({ const Value t2745 = p_10022; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10033, 0.0), Value(dx_10018)); add(t2748, Value(({ double t2747 = (num(element(v_10033, 3.0)) * k_10017); (t2747 * std::cos(num(add(element(D11_10026, i_10034), Value(T6_10027))))); }))); }), ({ Value t2750 = add(element(v_10033, 1.0), Value(dy_10019)); add(t2750, Value(({ double t2749 = (num(element(v_10033, 3.0)) * k_10017); (t2749 * std::sin(num(add(element(D11_10026, i_10034), Value(T6_10027))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// function 19893
Value w205(const Call& c) { (void)c;   const Value z_10102 = c.fn->held_()[0];  Value q2_10107 = c[0]; 
return Value((num(q2_10107) * num(z_10102)));
}
// vent 20113
Value f221(Value c2_10201, Value q2_10202, Value A3_10203, Value sun_10204, bool fine2_10205) { 
const Value t2952 = listOf(get(q2_10202, NM(129), SITE(1392))); Value x02_10206 = element(t2952, 0.0); Value y02_10207 = element(t2952, 1.0); Value x12_10208 = element(t2952, 2.0); Value y12_10209 = element(t2952, 3.0); double w_10210 = (num(x12_10208) - num(x02_10206)); double h4_10211 = (num(y12_10209) - num(y02_10207)); double a2_10212 = ((num(({ const Value t2953 = get(q2_10202, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10213 = std::cos(a2_10212); double uy_10214 = std::sin(a2_10212); double r4_10215 = (((std::fabs(ux_10213) * w_10210) + (std::fabs(uy_10214) * h4_10211)) / 2.0); double X_10216 = (num(add(x02_10206, x12_10208)) / 2.0); double Y_10217 = (num(add(y02_10207, y12_10209)) / 2.0);
(void)({ const Value t2954 = c2_10201; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10203; set(c2_10201, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10202, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10224 = ({ const Value t2956 = c2_10201; ({ const Value t2957[] = {Value((X_10216 - (ux_10213 * r4_10215))), Value((Y_10217 - (uy_10214 * r4_10215))), Value((X_10216 + (ux_10213 * r4_10215))), Value((Y_10217 + (uy_10214 * r4_10215)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10224; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10224; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10224; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10202, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10224; set(c2_10201, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10201; ({ const Value t2966[] = {get(q2_10202, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10201; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10219 = (equal(get(q2_10202, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10201; ({ const Value t2969[] = {Value((X_10216 - (ux_10213 * r4_10215))), Value((Y_10217 - (uy_10214 * r4_10215))), Value((X_10216 + (ux_10213 * r4_10215))), Value((Y_10217 + (uy_10214 * r4_10215)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10201; ({ const Value t2971[] = {Value(0.0), y12_10209, Value(0.0), y02_10207}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10202, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10225 = get(q2_10202, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10219; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10205 ? 0.1 : 0.3) * num(m3_10225))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10219; ({ const Value t2975[] = {Value((num(get(q2_10202, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10205 ? 0.34 : 0.5) * num(m3_10225))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10219; ({ const Value t2977[] = {Value((num(get(q2_10202, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10225))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10219; ({ const Value t2979[] = {({ Value t2980 = get(q2_10202, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10202, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10225))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10219; ({ const Value t2982[] = {Value(1.0), f222(m3_10225)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10219; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10219; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10219; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10205 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10219; set(c2_10201, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10201; ({ const Value t2991[] = {get(q2_10202, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10205) {
{
(void)({ const Value t2992 = c2_10201; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10201; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10201; ({ const Value t2995[] = {get(q2_10202, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10221 = get(q2_10202, NM(174), SITE(1430));
if (equal(get(q2_10202, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10230 = 0.0;
for (; ({ double t2997 = n3_10230; less(Value(t2997), get(q2_10202, NM(126), SITE(1432)), 0); }); (n3_10230 = (n3_10230 + 1.0))) {
{
Value y_10231 = add(y02_10207, Value(({ double t2998 = (h4_10211 * (n3_10230 + 0.5)); (t2998 / num(get(q2_10202, NM(126), SITE(1433)))); }))); double z_10232 = Jmin(num(t_10221), ((h4_10211 / num(get(q2_10202, NM(126), SITE(1434)))) * 0.5)); Value b_10233 = ({ const Value t2999 = c2_10201; ({ const Value t3000[] = {Value(0.0), add(y_10231, Value((z_10232 / 2.0))), Value(0.0), Value((num(y_10231) - (z_10232 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10233; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10233; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10233; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10233; set(c2_10201, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10201; ({ const Value t3009[] = {Value((num(x02_10206) - 1.0)), Value((num(y_10231) - (z_10232 / 2.0))), Value((w_10210 + 2.0)), Value(z_10232)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10221)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10201, A3_10203, q2_10202); });
}
} else {
if (equal(get(q2_10202, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10221)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10201, A3_10203, q2_10202); });
(void)({ double t3012 = ((-num(t_10221)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10201, A3_10203, q2_10202); });
Value s2_10234 = ({ const Value t3013 = c2_10201; ({ const Value t3014[] = {Value((X_10216 - (ux_10213 * r4_10215))), Value((Y_10217 - (uy_10214 * r4_10215))), Value((X_10216 + (ux_10213 * r4_10215))), Value((Y_10217 + (uy_10214 * r4_10215)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10234; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10204, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10234; ({ const Value t3018[] = {Value((num(get(q2_10202, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10204, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10234; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10202, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10204, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10234; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10204, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10221) * 0.75), s2_10234, MISSING, c2_10201, A3_10203, q2_10202);
}
} else {
{
Value s2_10235 = ({ const Value t3023 = c2_10201; ({ const Value t3024[] = {Value(0.0), y12_10209, Value(0.0), y02_10207}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10235; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10235; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10221) * 0.8); f223(t3029, (num(t_10221) * 0.55), s2_10235, MISSING, c2_10201, A3_10203, q2_10202); });
(void)({ double t3030 = (num(t_10221) * 0.28); double t3031 = (num(t_10221) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10201, A3_10203, q2_10202); });
}
}
}
(void)({ const Value t3032 = c2_10201; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10201; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10201; ({ const Value t3035[] = {get(q2_10202, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10201, NM(303), t3036, SITE(1456)); t3036; });
Value e_10222 = ({ const Value t3037 = c2_10201; ({ const Value t3038[] = {Value(0.0), y12_10209, Value(0.0), y02_10207}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10222; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10222; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10222; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10204, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10222; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10204, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10222; set(c2_10201, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10221) * 0.5))); set(c2_10201, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10201; ({ const Value t3050[] = {get(q2_10202, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10201; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10201; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// meet2 23555
double f256(Value P15_10488, Value Q6_10489, Value U2_10490, Value V5_10491) { 
double ux_10492 = ({ Value t3526 = element(Q6_10489, 0.0); (num(t3526) - num(element(P15_10488, 0.0))); }); double uy_10493 = ({ Value t3527 = element(Q6_10489, 1.0); (num(t3527) - num(element(P15_10488, 1.0))); }); double vx_10494 = ({ Value t3528 = element(V5_10491, 0.0); (num(t3528) - num(element(U2_10490, 0.0))); }); double vy_10495 = ({ Value t3529 = element(V5_10491, 1.0); (num(t3529) - num(element(U2_10490, 1.0))); });
return (({ double t3532 = (({ Value t3530 = element(U2_10490, 0.0); (num(t3530) - num(element(P15_10488, 0.0))); }) * vy_10495); (t3532 - (({ Value t3531 = element(U2_10490, 1.0); (num(t3531) - num(element(P15_10488, 1.0))); }) * vx_10494)); }) / ((ux_10492 * vy_10495) - (uy_10493 * vx_10494)));
}
// limb 23849
Value f277(Value s2_10658) { Globals& G = *now_; 
Value P15_10659 = ({ const Value t3840 = ({ const Value t3838 = s2_10658; ({ const Value t3839[] = {TX(67)}; invoke(t3838, NM(20), SITE(1965), t3839, uint32_t(1)); }); }); ({ const Value t3841[] = {G.num3_687}; invoke(t3840, NM(16), SITE(1966), t3841, uint32_t(1)); }); }); Value n3_10660 = lengthOf(P15_10659, SITE(1967)); Value q2_10661 = Value(array()); Value p_10663 = construct(global(NM(274), SITE(1968)), nullptr, uint32_t(0));
{ double i_10668 = 0.0;
for (; ({ double t3843 = i_10668; (t3843 < (num(n3_10660) - 1.0)); }); (i_10668 = (i_10668 + 1.0))) {
{ double k_10669 = 0.0;
for (; (k_10669 < 8.0); (k_10669 = (k_10669 + 1.0))) {
{
double t_10670 = (k_10669 / 8.0); Value a2_10671 = f278((i_10668 - 1.0), P15_10659, n3_10660); Value b_10672 = f278(i_10668, P15_10659, n3_10660); Value c2_10673 = f278((i_10668 + 1.0), P15_10659, n3_10660); Value d_10674 = f278((i_10668 + 2.0), P15_10659, n3_10660);
(void)({ const Value t3845 = q2_10661; ({ const Value t3846[] = {({ const Value t3847 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t3848[] = {Value(function(w279, "", 1, {b_10672, c2_10673, a2_10671, Value(t_10670), d_10674}, 2))}; invoke(t3847, NM(16), SITE(1969), t3848, uint32_t(1)); }); })}; invoke(t3845, NM(2), SITE(1970), t3846, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t3849 = q2_10661; ({ const Value t3850[] = {element(P15_10659, (num(n3_10660) - 1.0))}; invoke(t3849, NM(2), SITE(1971), t3850, uint32_t(1)); }); });
double e_10665 = (num(lengthOf(q2_10661, SITE(1972))) - 1.0); double H7_10666 = (M_PI / 2.0);
(void)({ const Value t3851 = q2_10661; ({ const Value t3852[] = {Value(function(w281, "", 2, {p_10663, Value(H7_10666), q2_10661}, 2))}; invoke(t3851, NM(21), SITE(1973), t3852, uint32_t(1)); }); });
(void)({ const Value t3853 = p_10663; ({ const Value t3854[] = {element(element(q2_10661, e_10665), 0.0), element(element(q2_10661, e_10665), 1.0), element(element(q2_10661, e_10665), 2.0), Value((f280(Value(e_10665), q2_10661) + H7_10666)), Value((f280(Value(e_10665), q2_10661) - H7_10666)), Value(true)}; invoke(t3853, NM(275), SITE(1974), t3854, uint32_t(6)); }); });
{ double i_10683 = e_10665;
for (; (i_10683 >= 0.0); (i_10683 = (i_10683 - 1.0))) {
{
const Value t3856 = listOf(element(q2_10661, i_10683)); Value x_10684 = element(t3856, 0.0); Value y_10685 = element(t3856, 1.0); Value r4_10686 = element(t3856, 2.0);
(void)({ const Value t3857 = p_10663; ({ const Value t3858[] = {add(x_10684, Value((num(r4_10686) * std::cos((f280(Value(i_10683), q2_10661) - H7_10666))))), add(y_10685, Value((num(r4_10686) * std::sin((f280(Value(i_10683), q2_10661) - H7_10666)))))}; invoke(t3857, NM(276), SITE(1975), t3858, uint32_t(2)); }); });
}
} }
(void)({ const Value t3859 = p_10663; ({ const Value t3860[] = {element(element(q2_10661, 0.0), 0.0), element(element(q2_10661, 0.0), 1.0), element(element(q2_10661, 0.0), 2.0), Value((f280(Value(0.0), q2_10661) - H7_10666)), Value((f280(Value(0.0), q2_10661) + H7_10666)), Value(true)}; invoke(t3859, NM(275), SITE(1976), t3860, uint32_t(6)); }); });
(void)({ const Value t3861 = p_10663; invoke(t3861, NM(277), SITE(1977), nullptr, uint32_t(0)); });
return p_10663;
}
// function 37309
Value w371(const Call& c) { (void)c;   const double s2_11239 = num(c.fn->held_()[0]);  const Value t5783 = listOf(c[0]); Value u_11248 = element(t5783, 0.0); Value v_11249 = element(t5783, 1.0); 
return listed({Value(((-num(u_11248)) * s2_11239)), v_11249});
}
// fill 39983
Value w516(const Call& c) { (void)c;   const Value K2_12195 = c.fn->held_()[0]; const Value o_12196 = c.fn->held_()[1];  Value q2_12224 = c[0]; 
return ({ const Value t7315 = K2_12195; ({ const Value t7316[] = {({ const Value t7317 = K2_12195; ({ const Value t7318[] = {({ const Value t7319 = K2_12195; ({ const Value t7320[] = {get(o_12196, NM(493), SITE(4548)), ({ const Value t7321 = get(K2_12195, NM(207), SITE(4549)); ({ const Value t7322[] = {q2_12224}; invoke(t7321, NM(193), SITE(4550), t7322, uint32_t(1)); }); })}; invoke(t7319, NM(372), SITE(4551), t7320, uint32_t(2)); }); }), get(get(K2_12195, NM(207), SITE(4552)), NM(104), SITE(4553)), Value((0.35 * num(get(get(K2_12195, NM(207), SITE(4554)), NM(65), SITE(4555)))))}; invoke(t7317, NM(556), SITE(4556), t7318, uint32_t(3)); }); })}; invoke(t7315, NM(555), SITE(4557), t7316, uint32_t(1)); }); });
}
// h4 46315
Value f624(double q2_13202, Value sd_13185, Value o_13180) { Globals& G = *now_; 
return ({ const Value t9418[] = {sd_13185, Value((763.0 + q2_13202)), get(o_13180, NM(495), SITE(5859)), get(o_13180, NM(126), SITE(5860))}; call(G.hash_268, undefined, t9418, uint32_t(4)); });
}
// function 48795
Value w696(const Call& c) { (void)c;   const Value high4_13556 = c.fn->held_()[0]; const Value a2_13724 = c.fn->held_()[1]; const Value humps_13554 = c.fn->held_()[2]; const double m3_13545 = num(c.fn->held_()[3]); const Value X_13543 = c.fn->held_()[4]; const Value E2_13551 = c.fn->held_()[5]; const Value H7_13549 = c.fn->held_()[6]; const Value G23_13550 = c.fn->held_()[7];  Value u_13726 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13724, u_13726), humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 1.0))));
}
// function 48821
Value w700(const Call& c) { (void)c;   const Value put7_13571 = c.fn->held_()[0]; Box* top3_13538 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_13731 = c.fn->held_()[2]; const Value high4_13556 = c.fn->held_()[3]; const Value humps_13554 = c.fn->held_()[4]; const double m3_13545 = num(c.fn->held_()[5]); const Value X_13543 = c.fn->held_()[6]; const Value E2_13551 = c.fn->held_()[7]; const Value H7_13549 = c.fn->held_()[8]; const Value G23_13550 = c.fn->held_()[9]; const Value c2_13525 = c.fn->held_()[10]; const Value items_13568 = c.fn->held_()[11];  Value o_13733 = c[0]; Value i_13734 = c[1]; 
return ({ Value t10592 = ({ Value t10584 = get(o_13733, NM(7), SITE(6556)); add(t10584, Value((num(get(o_13733, NM(85), SITE(6557))) / 2.0))); }); f689(TX(369), t10592, made(SHAPE(117), {Value((({ Value t10590 = get(o_13733, NM(7), SITE(6562)); less(t10590, top3_13538->v, 0); }) ? (num(lengthOf(({ const Value t10585 = pins2_13731; ({ const Value t10586[] = {Value(function(w701, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13538), 0)}, 2))}; invoke(t10585, NM(70), SITE(6558), t10586, uint32_t(1)); }); }), SITE(6559))) - num(i_13734)) : ({ Value t10589 = add(i_13734, Value(1.0)); (num(t10589) - num(lengthOf(({ const Value t10587 = pins2_13731; ({ const Value t10588[] = {Value(function(w702, "", 1, {Value(reinterpret_cast<uint64_t>(top3_13538), 0)}, 2))}; invoke(t10587, NM(70), SITE(6560), t10588, uint32_t(1)); }); }), SITE(6561)))); }))), Value(Jround(num(element(f684(({ Value t10591 = get(o_13733, NM(7), SITE(6563)); add(t10591, Value((num(get(o_13733, NM(85), SITE(6564))) / 2.0))); }), humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550), 0.0))))}), c2_13525, items_13568); });
}
// function 48962
Value w732(const Call& c) { (void)c;   const Value x_13835 = c.fn->held_()[0];  Value q2_13837 = c[0]; 
return Value((std::fabs((num(q2_13837) - num(x_13835))) > 8000.0));
}
// joint3 48594
Value f767(Value c2_13948, Box* levels_13467, Box* wished_13480, Box* REG_13459, Box* journeys9_13466, Box* JOURNEYS_13460, Box* seed2_13456) { 
return ({ Value t10820 = f762(get(c2_13948, NM(632), SITE(6757)), levels_13467, wished_13480, REG_13459, journeys9_13466, JOURNEYS_13460, seed2_13456); element(t10820, get(c2_13948, NM(495), SITE(6758))); });
}
// wrench 57557
Value w1019(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
return ({ Value t14099 = listed({listed({Value((num(x_15361) - 0.02)), Value((num(y_15362) - 0.03))}), listed({add(x_15361, Value(0.2)), add(y_15362, Value(0.1))})}); f964(t14099, 0.045, ({ const Value t14098[] = {TX(851)}; call(tint4_15353, undefined, t14098, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
}
// torch 57570
Value w1022(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value c2_15350 = c.fn->held_()[3]; const Value area6_15356 = c.fn->held_()[4]; const Value line10_15354 = c.fn->held_()[5]; const Value w_15351 = c.fn->held_()[6];   
(void)({ Value t14117 = listed({listed({x_15361, y_15362}), listed({add(x_15361, Value(0.13)), add(y_15362, Value(0.01))})}); f964(t14117, 0.045, ({ const Value t14116[] = {TX(857)}; call(tint4_15353, undefined, t14116, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
(void)({ const Value t14118 = c2_15350; invoke(t14118, NM(35), SITE(9136), nullptr, uint32_t(0)); });
(void)({ const double t14119 = 0.13; set(c2_15350, NM(30), Value(t14119), SITE(9137)); t14119; });
(void)({ const Value t14120[] = {listed({listed({add(x_15361, Value(0.14)), add(y_15362, Value(0.03))}), listed({add(x_15361, Value(1.6)), add(y_15362, Value(0.3))}), listed({add(x_15361, Value(1.6)), Value((num(y_15362) - 0.5))}), listed({add(x_15361, Value(0.14)), Value((num(y_15362) - 0.02))})}), ({ const Value t14121[] = {TX(858)}; call(tint4_15353, undefined, t14121, uint32_t(1)); }), Value(false)}; call(area6_15356, undefined, t14120, uint32_t(3)); });
(void)({ const Value t14122 = c2_15350; invoke(t14122, NM(40), SITE(9138), nullptr, uint32_t(0)); });
return undefined;
}
// R6 62555
Value f1227(Value x_16832, Value h4_16833, Value mid6_16828) { 
return listed({({ const Value t19035 = mid6_16828; ({ const Value t19036[] = {x_16832}; invoke(t19035, NM(477), SITE(12060), t19036, uint32_t(1)); }); }), ({ const Value t19037 = mid6_16828; ({ const Value t19038[] = {h4_16833}; invoke(t19037, NM(560), SITE(12061), t19038, uint32_t(1)); }); })});
}
// P15 63411
Value f1280(Value X2_17140, double h4_17141, Value zz_17142, Value K2_17119, Value i_17120) { 
return listed({({ const Value t19611 = K2_17119; ({ const Value t19612[] = {add(get(i_17120, NM(103), SITE(12453)), X2_17140), zz_17142}; invoke(t19611, NM(592), SITE(12454), t19612, uint32_t(2)); }); }), ({ const Value t19613 = K2_17119; ({ const Value t19614[] = {add(({ const Value t19615 = get(K2_17119, NM(500), SITE(12455)); ({ const Value t19616[] = {add(get(i_17120, NM(103), SITE(12456)), X2_17140)}; invoke(t19615, NM(42), SITE(12457), t19616, uint32_t(1)); }); }), Value(h4_17141)), zz_17142}; invoke(t19613, NM(593), SITE(12458), t19614, uint32_t(2)); }); })});
}
// function 65515
static Sleeper g1578(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17948 = c[0]; 
Value v_17949 = (co_await Each{({ const Value t23746 = S44_17948; ({ const Value t23747[] = {made(SHAPE(319), {TX(1561)})}; invoke(t23746, NM(1141), SITE(15081), t23747, uint32_t(1)); }); })});
if (!truthy(v_17949)) {
co_return undefined;
}
Value a2_17950 = ({ const Value t23748 = v_17949; ({ const Value t23749[] = {TX(1131)}; invoke(t23748, NM(143), SITE(15082), t23749, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23750 = a2_17950; ({ const Value t23751[] = {add(get(v_17949, NM(158), SITE(15083)), Value(0.5)), get(v_17949, NM(271), SITE(15084))}; invoke(t23750, NM(1131), SITE(15085), t23751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23752 = a2_17950; ({ const Value t23753[] = {TX(530), Value(14.0), made(SHAPE(299), {TX(1535), Value((-1.0))})}; invoke(t23752, NM(1135), SITE(15086), t23753, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23754 = a2_17950; ({ const Value t23755[] = {Value(8.0)}; invoke(t23754, NM(636), SITE(15087), t23755, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23756 = v_17949; ({ const Value t23757[] = {a2_17950}; invoke(t23756, NM(1142), SITE(15088), t23757, uint32_t(1)); }); })});
(void)({ const Value t23758 = v_17949; invoke(t23758, NM(1143), SITE(15089), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23759 = S44_17948; ({ const Value t23760[] = {Value(1.0)}; invoke(t23759, NM(1074), SITE(15090), t23760, uint32_t(1)); }); })});
Value b_17951 = ({ const Value t23761 = S44_17948; ({ const Value t23762[] = {TX(1363), TX(78)}; invoke(t23761, NM(1133), SITE(15091), t23762, uint32_t(2)); }); });
(void)({ const Value t23763 = S44_17948; ({ const Value t23764[] = {TX(1506), Value((-10.0)), b_17951}; invoke(t23763, NM(1117), SITE(15092), t23764, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23765 = b_17951; ({ const Value t23766[] = {add(get(v_17949, NM(149), SITE(15093)), Value(1.4)), get(v_17949, NM(271), SITE(15094)), made(SHAPE(282), {Value(true)})}; invoke(t23765, NM(1131), SITE(15095), t23766, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23767 = b_17951; ({ const Value t23768[] = {TX(286), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t23767, NM(1135), SITE(15096), t23768, uint32_t(3)); }); })});
Value c2_17952 = ({ const Value t23769 = v_17949; ({ const Value t23770[] = {get(a2_17950, NM(83), SITE(15097))}; invoke(t23769, NM(143), SITE(15098), t23770, uint32_t(1)); }); });
(void)({ const Value t23771 = global(NM(50), SITE(15099)); ({ const Value t23772[] = {c2_17952, made(SHAPE(326), {get(a2_17950, NM(460), SITE(15100)), get(a2_17950, NM(258), SITE(15101)), get(a2_17950, NM(283), SITE(15102)), get(a2_17950, NM(284), SITE(15103)), get(a2_17950, NM(152), SITE(15104)), get(a2_17950, NM(297), SITE(15105)), get(a2_17950, NM(469), SITE(15106)), get(a2_17950, NM(282), SITE(15107)), get(a2_17950, NM(151), SITE(15108))})}; invoke(t23771, NM(55), SITE(15109), t23772, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23773 = c2_17952; ({ const Value t23774[] = {add(get(v_17949, NM(158), SITE(15110)), Value(0.5)), get(v_17949, NM(271), SITE(15111))}; invoke(t23773, NM(1131), SITE(15112), t23774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23775 = c2_17952; ({ const Value t23776[] = {TX(1382), Value(2.0)}; invoke(t23775, NM(1135), SITE(15113), t23776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23777 = c2_17952; ({ const Value t23778[] = {TX(530), Value(2.0), made(SHAPE(299), {TX(1535), Value((-1.0))})}; invoke(t23777, NM(1135), SITE(15114), t23778, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23779 = S44_17948; ({ const Value t23780[] = {({ const Value t23781 = c2_17952; ({ const Value t23782[] = {TX(1179), Value(2.0)}; invoke(t23781, NM(1135), SITE(15115), t23782, uint32_t(2)); }); }), ({ const Value t23783 = b_17951; ({ const Value t23784[] = {TX(1129), Value(3.0)}; invoke(t23783, NM(1135), SITE(15116), t23784, uint32_t(2)); }); })}; invoke(t23779, NM(292), SITE(15117), t23780, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23785 = S44_17948; ({ const Value t23786[] = {({ const Value t23787 = v_17949; ({ const Value t23788[] = {c2_17952}; invoke(t23787, NM(1142), SITE(15118), t23788, uint32_t(1)); }); }), ({ const Value t23789 = b_17951; invoke(t23789, NM(715), SITE(15119), nullptr, uint32_t(0)); })}; invoke(t23785, NM(292), SITE(15120), t23786, uint32_t(2)); }); })});
(void)({ const Value t23790 = v_17949; invoke(t23790, NM(1143), SITE(15121), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t23791 = S44_17948; ({ const Value t23792[] = {Value(1.2)}; invoke(t23791, NM(1074), SITE(15122), t23792, uint32_t(1)); }); })});
(void)({ const Value t23793 = v_17949; invoke(t23793, NM(1144), SITE(15123), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1578(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1578(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66405
Value w1683(const Call& c) { (void)c;     Value a2_18173 = c[0]; 
return ({ const Value t25597 = TX(286); set(a2_18173, NM(361), t25597, SITE(16400)); t25597; });
}
// function 66754
Value w1722(const Call& c) { (void)c;   const Value p_18282 = c.fn->held_()[0];  Value a2_18283 = c[0]; Value i_18284 = c[1]; 
return ({ const Value t26240 = a2_18283; ({ const Value t26241[] = {p_18282, Value((3.6 + (num(i_18284) * 0.15))), made(SHAPE(273), {Value(1.0)})}; invoke(t26240, NM(1135), SITE(16776), t26241, uint32_t(3)); }); });
}
// function 66861
Value w1737(const Call& c) { (void)c;   const Value S44_18314 = c.fn->held_()[0];  Value a2_18324 = c[0]; Value i_18325 = c[1]; 
return ({ const Value t26487 = a2_18324; ({ const Value t26488[] = {Value(({ double t26489 = (num(get(S44_18314, NM(7), SITE(16935))) - 0.9); (t26489 + (num(i_18325) * 1.8)); })), get(S44_18314, NM(493), SITE(16936))}; invoke(t26487, NM(1131), SITE(16937), t26488, uint32_t(2)); }); });
}
// pee 67636
static Sleeper g1818(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18578 = c[0]; Value d_18579 = c[1]; Value t28111 = c[2]; if (t28111.undef()) t28111 = ({ const Value t28112 = S44_18578; ({ const Value t28113[] = {Value(0.4)}; invoke(t28112, NM(124), SITE(17991), t28113, uint32_t(1)); }); }); Value girl_18580 = t28111; 
(void)({ const bool t28114 = true; set(d_18579, NM(1136), Value(t28114), SITE(17992)); t28114; });
if (truthy(girl_18580)) {
(void)({ const double t28115 = 0.8; set(d_18579, NM(991), Value(t28115), SITE(17993)); t28115; });
} else {
(void)({ const bool t28116 = true; set(d_18579, NM(1182), Value(t28116), SITE(17994)); t28116; });
}
(void)({ const Value t28117 = S44_18578; ({ const Value t28118[] = {TX(1657), Value((-30.0)), d_18579, Value(0.4)}; invoke(t28117, NM(1117), SITE(17995), t28118, uint32_t(4)); }); });
Value secs2_18581 = ({ const Value t28119 = S44_18578; ({ const Value t28120[] = {Value(2.2), Value(5.0)}; invoke(t28119, NM(126), SITE(17996), t28120, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28121 = S44_18578; ({ const Value t28122[] = {Value((num(secs2_18581) * 0.4))}; invoke(t28121, NM(1074), SITE(17997), t28122, uint32_t(1)); }); })});
(void)({ const Value t28123 = S44_18578; ({ const Value t28124[] = {TX(1449), Value(({ Value t28125 = get(d_18579, NM(7), SITE(17998)); (num(t28125) - (num(get(d_18579, NM(370), SITE(17999))) * 0.3)); })), add(get(d_18579, NM(493), SITE(18000)), Value(0.05)), Value(90.0), made(SHAPE(287), {({ const Value t28126 = S44_18578; ({ const Value t28127[] = {Value(0.18), Value(0.4)}; invoke(t28126, NM(126), SITE(18001), t28127, uint32_t(2)); }); })})}; invoke(t28123, NM(1144), SITE(18002), t28124, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t28128 = S44_18578; ({ const Value t28129[] = {Value((num(secs2_18581) * 0.6))}; invoke(t28128, NM(1074), SITE(18003), t28129, uint32_t(1)); }); })});
(void)({ const double t28130 = 0.0; set(d_18579, NM(991), Value(t28130), SITE(18004)); t28130; });
(void)({ const bool t28131 = false; set(d_18579, NM(1182), Value(t28131), SITE(18005)); t28131; });
(void)({ const bool t28132 = false; set(d_18579, NM(1136), Value(t28132), SITE(18006)); t28132; });
co_return undefined;
}
Value w1818(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1818(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69203
static Sleeper g1874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18770 = c[0]; 
Value a2_18771 = ({ const Value t29276 = S44_18770; ({ const Value t29277[] = {TX(1727), Value((num(element(get(S44_18770, NM(603), SITE(18758)), 0.0)) - 2.0)), get(S44_18770, NM(493), SITE(18759)), made(SHAPE(273), {Value(1.0)})}; invoke(t29276, NM(411), SITE(18760), t29277, uint32_t(4)); }); }); Value b_18772 = ({ const Value t29278 = S44_18770; ({ const Value t29279[] = {TX(1727), add(element(get(S44_18770, NM(603), SITE(18761)), 1.0), Value(2.0)), add(get(S44_18770, NM(493), SITE(18762)), Value(0.06)), made(SHAPE(355), {Value((-1.0)), TX(1775)})}; invoke(t29278, NM(411), SITE(18763), t29279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t29280 = S44_18770; ({ const Value t29281[] = {({ const Value t29282 = S44_18770; ({ const Value t29283[] = {a2_18771, Value((num(get(S44_18770, NM(7), SITE(18764))) - 0.55)), Value(1.3)}; invoke(t29282, NM(1179), SITE(18765), t29283, uint32_t(3)); }); }), ({ const Value t29284 = S44_18770; ({ const Value t29285[] = {b_18772, add(get(S44_18770, NM(7), SITE(18766)), Value(0.55)), Value(1.3)}; invoke(t29284, NM(1179), SITE(18767), t29285, uint32_t(3)); }); })}; invoke(t29280, NM(292), SITE(18768), t29281, uint32_t(2)); }); })});
{ double i_18773 = 0.0;
for (; ({ double t29289 = i_18773; less(Value(t29289), ({ const Value t29287 = S44_18770; ({ const Value t29288[] = {Value(2.0), Value(3.0)}; invoke(t29287, NM(1132), SITE(18769), t29288, uint32_t(2)); }); }), 0); }); (i_18773 = (i_18773 + 1.0))) {
{
(void)(co_await Each{({ const Value t29290 = S44_18770; ({ const Value t29291[] = {Value(0.7)}; invoke(t29290, NM(1074), SITE(18770), t29291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29292 = S44_18770; ({ const Value t29293[] = {({ const Value t29294 = S44_18770; ({ const Value t29295[] = {a2_18771, Value((num(get(S44_18770, NM(7), SITE(18771))) - 0.8)), Value(0.8), Value(true)}; invoke(t29294, NM(1179), SITE(18772), t29295, uint32_t(4)); }); }), ({ const Value t29296 = S44_18770; ({ const Value t29297[] = {b_18772, add(get(S44_18770, NM(7), SITE(18773)), Value(0.8)), Value(0.8), Value(true)}; invoke(t29296, NM(1179), SITE(18774), t29297, uint32_t(4)); }); })}; invoke(t29292, NM(292), SITE(18775), t29293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29298 = S44_18770; ({ const Value t29299[] = {Value(0.5)}; invoke(t29298, NM(1074), SITE(18776), t29299, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29300 = S44_18770; ({ const Value t29301[] = {({ const Value t29302 = S44_18770; ({ const Value t29303[] = {a2_18771, Value((num(get(S44_18770, NM(7), SITE(18777))) - 0.5)), Value(0.8)}; invoke(t29302, NM(1179), SITE(18778), t29303, uint32_t(3)); }); }), ({ const Value t29304 = S44_18770; ({ const Value t29305[] = {b_18772, add(get(S44_18770, NM(7), SITE(18779)), Value(0.5)), Value(0.8)}; invoke(t29304, NM(1179), SITE(18780), t29305, uint32_t(3)); }); })}; invoke(t29300, NM(292), SITE(18781), t29301, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t29306 = S44_18770; ({ const Value t29307[] = {Value(1.4)}; invoke(t29306, NM(1074), SITE(18782), t29307, uint32_t(1)); }); })});
(void)({ const double t29308 = (num(get(S44_18770, NM(493), SITE(18783))) - 0.2); set(b_18772, NM(493), Value(t29308), SITE(18784)); t29308; });
(void)(co_await Each{({ const Value t29309 = S44_18770; ({ const Value t29310[] = {b_18772, Value((num(element(get(S44_18770, NM(603), SITE(18785)), 0.0)) - 2.0)), Value(1.3)}; invoke(t29309, NM(1179), SITE(18786), t29310, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29311 = S44_18770; ({ const Value t29312[] = {Value(0.4)}; invoke(t29311, NM(1074), SITE(18787), t29312, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29313 = S44_18770; ({ const Value t29314[] = {a2_18771, add(element(get(S44_18770, NM(603), SITE(18788)), 1.0), Value(2.0)), Value(1.3)}; invoke(t29313, NM(1179), SITE(18789), t29314, uint32_t(3)); }); })});
(void)({ const bool t29316 = ({ const bool t29315 = true; set(b_18772, NM(1139), Value(t29315), SITE(18790)); t29315; }); set(a2_18771, NM(1139), Value(t29316), SITE(18791)); t29316; });
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69279
Value w1887(const Call& c) { (void)c;     Value a2_18804 = c[0]; Value i_18805 = c[1]; 
return ({ const Value t29467 = a2_18804; ({ const Value t29468[] = {(truthy(double(i32(num(i_18805)) & i32(1.0))) ? TX(1071) : TX(499)), Value(7.0), made(SHAPE(182), {(truthy(double(i32(num(i_18805)) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t29467, NM(1135), SITE(18889), t29468, uint32_t(3)); }); });
}
// shift 72008
Value f1944(Value f3_19140, Value c2_19084, double bob_19103) { 
(void)({ const Value t30327 = c2_19084; invoke(t30327, NM(35), SITE(19603), nullptr, uint32_t(0)); });
if (truthy(bob_19103)) {
(void)({ const Value t30328 = c2_19084; ({ const Value t30329[] = {Value(0.0), Value(bob_19103)}; invoke(t30328, NM(187), SITE(19604), t30329, uint32_t(2)); }); });
}
(void)call(f3_19140, undefined, nullptr, uint32_t(0));
(void)({ const Value t30330 = c2_19084; invoke(t30330, NM(40), SITE(19605), nullptr, uint32_t(0)); });
return undefined;
}
// function 74791
Value w2015(const Call& c) { (void)c;   const Value z2_20145 = c.fn->held_()[0]; const Value f3_19966 = c.fn->held_()[1]; const Value dz_19967 = c.fn->held_()[2]; const Value id_20139 = c.fn->held_()[3]; const Value stay_19980 = c.fn->held_()[4]; const Value X_20141 = c.fn->held_()[5]; const Value m4_20144 = c.fn->held_()[6]; const Value carX_19973 = c.fn->held_()[7]; const Value S44_20137 = c.fn->held_()[8]; const double come_20150 = num(c.fn->held_()[9]); const Value H7_19974 = c.fn->held_()[10]; const double on14_20151 = num(c.fn->held_()[11]); const bool swift_19993 = truthy(c.fn->held_()[12]); const Value r4_20120 = c.fn->held_()[13]; const double seed2_20148 = num(c.fn->held_()[14]); const double half0_19994 = num(c.fn->held_()[15]); const Value box11_19962 = c.fn->held_()[16]; const Value right2_19963 = c.fn->held_()[17]; const Value yh_19965 = c.fn->held_()[18]; const double soon2_19986 = num(c.fn->held_()[19]); const Value here3_19971 = c.fn->held_()[20]; const double clear2_19978 = num(c.fn->held_()[21]); const Value L5_19961 = c.fn->held_()[22]; const Value K2_19959 = c.fn->held_()[23]; const Value cx_19976 = c.fn->held_()[24]; const Value rain2_19979 = c.fn->held_()[25]; Box* SPOT2_20002 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19990 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19970 = c.fn->held_()[28]; const Value c2_19960 = c.fn->held_()[29];  Value q2_20169 = c[0]; Value n3_20170 = c[1]; 
if (less(element(q2_20169, 2.0), Value(0.0), 2)) {
(void)f2013(q2_20169, n3_20170, z2_20145, f3_19966, dz_19967, id_20139, stay_19980, X_20141, m4_20144, carX_19973, S44_20137, come_20150, H7_19974, on14_20151, swift_19993, r4_20120, seed2_20148, half0_19994, box11_19962, right2_19963, yh_19965, soon2_19986, here3_19971, clear2_19978, L5_19961, K2_19959, cx_19976, rain2_19979, SPOT2_20002, drawn2_19990, time_19970, c2_19960);
}
return undefined;
}
// f3 75685
double f2035(double h4_20376, Value world_20371, double day17_20372, double el2_20373) { Globals& G = *now_; 
return (({ Value t32653 = get(get(({ const Value t32651 = world_20371; ({ const Value t32652[] = {Value(((day17_20372 * 24.0) + h4_20376))}; invoke(t32651, NM(602), SITE(21140), t32652, uint32_t(1)); }); }), NM(575), SITE(21141)), NM(605), SITE(21142)); (num(t32653) / G.RAD6_2348); }) - el2_20373);
}
// find2 75685
Value f2036(double a2_20377, double b_20378, Value world_20371, double day17_20372, double el2_20373) { 
if ((({ double t32654 = f2035(a2_20377, world_20371, day17_20372, el2_20373); (t32654 * f2035(b_20378, world_20371, day17_20372, el2_20373)); }) > 0.0)) {
return null;
}
bool up6_20379 = (f2035(b_20378, world_20371, day17_20372, el2_20373) > 0.0);
{ double i_20380 = 0.0;
for (; (i_20380 < 24.0); (i_20380 = (i_20380 + 1.0))) {
{
double m3_20381 = (({ double t32656 = a2_20377; (t32656 + b_20378); }) / 2.0);
if (((f2035(m3_20381, world_20371, day17_20372, el2_20373) > 0.0) == up6_20379)) {
(void)(b_20378 = m3_20381);
} else {
(void)(a2_20377 = m3_20381);
}
}
} }
return Value((({ double t32657 = a2_20377; (t32657 + b_20378); }) / 2.0));
}
// function 79163
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0];  Value X_20695 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t33618[] = {sd_20666, Value(1013.0), Value((num(X_20695) / 7.0))}; call(G.noise_269, undefined, t33618, uint32_t(3)); })))));
}
// function 79269
Value w2101(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20666 = c.fn->held_()[0]; const Value m3_20656 = c.fn->held_()[1]; const Value lit8_20783 = c.fn->held_()[2]; const Value dip2_20668 = c.fn->held_()[3]; const Value c2_20645 = c.fn->held_()[4]; const Value PX_20649 = c.fn->held_()[5]; const Value z_20655 = c.fn->held_()[6]; const Value PY_20650 = c.fn->held_()[7]; const Value world_20651 = c.fn->held_()[8];  Value X_20784 = c[0]; Value t_20785 = c[1]; Value i_20786 = c[2]; 
Value u_20787 = ({ const Value t33671[] = {sd_20666, Value(1022.0), i_20786}; call(G.hash_268, undefined, t33671, uint32_t(3)); }); Value g_20788 = ({ const Value t33672[] = {sd_20666, Value(1023.0), i_20786}; call(G.hash_268, undefined, t33672, uint32_t(3)); }); double l_20789 = (0.7 + (1.9 * num(g_20788))); const Value t33673 = listOf(f2099(X_20784, Value((num(t_20785) * (0.25 + (0.65 * num(u_20787))))), PX_20649, z_20655, m3_20656, PY_20650, world_20651)); Value x_20790 = element(t33673, 0.0); Value y_20791 = element(t33673, 1.0); double wd_20792 = ({ double t33674 = ((0.05 + (0.16 * num(u_20787))) * num(m3_20656)); (t33674 * (truthy(lit8_20783) ? (-0.8) : 1.0)); }); double lean6_20793 = ((({ double t33675 = (-num(dip2_20668)); (t33675 + ((num(g_20788) - 0.5) * 0.35)); }) * l_20789) * num(m3_20656));
(void)({ const Value t33676 = c2_20645; ({ const Value t33677[] = {x_20790, y_20791}; invoke(t33676, NM(326), SITE(21611), t33677, uint32_t(2)); }); });
(void)({ const Value t33678 = c2_20645; ({ const Value t33679[] = {add(add(x_20790, Value(wd_20792)), Value((lean6_20793 * 0.4))), add(y_20791, Value(((l_20789 * 0.42) * num(m3_20656))))}; invoke(t33678, NM(276), SITE(21612), t33679, uint32_t(2)); }); });
(void)({ const Value t33680 = c2_20645; ({ const Value t33681[] = {add(x_20790, Value(lean6_20793)), add(y_20791, Value((l_20789 * num(m3_20656))))}; invoke(t33680, NM(276), SITE(21613), t33681, uint32_t(2)); }); });
(void)({ const Value t33682 = c2_20645; ({ const Value t33683[] = {add(x_20790, Value((lean6_20793 * 0.4))), add(y_20791, Value(((l_20789 * 0.45) * num(m3_20656))))}; invoke(t33682, NM(276), SITE(21614), t33683, uint32_t(2)); }); });
(void)({ const Value t33684 = c2_20645; invoke(t33684, NM(277), SITE(21615), nullptr, uint32_t(0)); });
return undefined;
}
// stones 79462
Value f2120(Value p_20979, Value x_20980, Value y_20981, Value k_20982, double top3_20983, Value c2_20876) { Globals& G = *now_; 
double N8_20984 = (1.0 + double(i32((num(get(p_20979, NM(632), SITE(21738))) * 3.0)) | i32(0.0)));
{ double e_20985 = 0.0;
for (; (e_20985 < N8_20984); (e_20985 = (e_20985 + 1.0))) {
{
double r4_20986 = ((0.14 + (0.34 * Jpow(num(({ const Value t33891[] = {get(p_20979, NM(495), SITE(21739)), Value((41.0 + e_20985))}; call(G.hash_268, undefined, t33891, uint32_t(2)); })), 2.0))) * num(k_20982)); Value X_20987 = add(x_20980, Value((((num(({ const Value t33892[] = {get(p_20979, NM(495), SITE(21740)), Value((44.0 + e_20985))}; call(G.hash_268, undefined, t33892, uint32_t(2)); })) - 0.5) * 2.4) * num(k_20982)))); Value Y_20988 = add(y_20981, Value((((num(({ const Value t33893[] = {get(p_20979, NM(495), SITE(21741)), Value((47.0 + e_20985))}; call(G.hash_268, undefined, t33893, uint32_t(2)); })) - 0.5) * 0.5) * num(k_20982))));
if ((r4_20986 < 0.7)) {
continue;
}
if (truthy(top3_20983)) {
{
(void)({ const Value t33894 = c2_20876; ({ const Value t33895[] = {Value((num(X_20987) - (r4_20986 * 0.8))), Value((num(Y_20988) - (r4_20986 * 0.5)))}; invoke(t33894, NM(326), SITE(21742), t33895, uint32_t(2)); }); });
(void)({ const Value t33896 = c2_20876; ({ const Value t33897[] = {Value((num(X_20987) - (r4_20986 * 0.25))), Value((num(Y_20988) - (r4_20986 * 1.02)))}; invoke(t33896, NM(276), SITE(21743), t33897, uint32_t(2)); }); });
(void)({ const Value t33898 = c2_20876; ({ const Value t33899[] = {add(X_20987, Value((r4_20986 * 0.55))), Value((num(Y_20988) - (r4_20986 * 0.86)))}; invoke(t33898, NM(276), SITE(21744), t33899, uint32_t(2)); }); });
(void)({ const Value t33900 = c2_20876; ({ const Value t33901[] = {add(X_20987, Value((r4_20986 * 0.75))), Value((num(Y_20988) - (r4_20986 * 0.5)))}; invoke(t33900, NM(276), SITE(21745), t33901, uint32_t(2)); }); });
(void)({ const Value t33902 = c2_20876; invoke(t33902, NM(277), SITE(21746), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33903 = c2_20876; ({ const Value t33904[] = {Value((num(X_20987) - r4_20986)), Y_20988}; invoke(t33903, NM(326), SITE(21747), t33904, uint32_t(2)); }); });
(void)({ const Value t33905 = c2_20876; ({ const Value t33906[] = {Value((num(X_20987) - (r4_20986 * 0.85))), Value((num(Y_20988) - (r4_20986 * 0.6)))}; invoke(t33905, NM(276), SITE(21748), t33906, uint32_t(2)); }); });
(void)({ const Value t33907 = c2_20876; ({ const Value t33908[] = {Value((num(X_20987) - (r4_20986 * 0.25))), Value((num(Y_20988) - (r4_20986 * 1.05)))}; invoke(t33907, NM(276), SITE(21749), t33908, uint32_t(2)); }); });
(void)({ const Value t33909 = c2_20876; ({ const Value t33910[] = {add(X_20987, Value((r4_20986 * 0.6))), Value((num(Y_20988) - (r4_20986 * 0.9)))}; invoke(t33909, NM(276), SITE(21750), t33910, uint32_t(2)); }); });
(void)({ const Value t33911 = c2_20876; ({ const Value t33912[] = {add(X_20987, Value((r4_20986 * 1.05))), Value((num(Y_20988) - (r4_20986 * 0.3)))}; invoke(t33911, NM(276), SITE(21751), t33912, uint32_t(2)); }); });
(void)({ const Value t33913 = c2_20876; ({ const Value t33914[] = {add(X_20987, Value((r4_20986 * 0.95))), add(Y_20988, Value((r4_20986 * 0.05)))}; invoke(t33913, NM(276), SITE(21752), t33914, uint32_t(2)); }); });
(void)({ const Value t33915 = c2_20876; invoke(t33915, NM(277), SITE(21753), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 83133
Value w2310(const Call& c) { (void)c;   const double lit8_22632 = num(c.fn->held_()[0]); const Value dark5_22666 = c.fn->held_()[1];  Value v2_22683 = c[0]; 
return Value(({ double t37898 = (num(v2_22683) * lit8_22632); (t37898 * (truthy(dark5_22666) ? 0.8 : 1.12)); }));
}
// within5 83150
bool f2312(Value P16_22693, Value x_22694, Value y_22695) { 
bool on14_22696 = false;
{ double i_22697 = 0.0; double j_22698 = (num(lengthOf(P16_22693, SITE(24270))) - 1.0);
for (; ({ double t37901 = i_22697; less(Value(t37901), lengthOf(P16_22693, SITE(24271)), 0); }); (void)(j_22698 = ({ const double t37899 = i_22697; i_22697 = (t37899 + 1.0); t37899; }))) {
if ((({ bool t37902 = less(element(element(P16_22693, i_22697), 1.0), y_22695, 1); !(t37902 == less(element(element(P16_22693, j_22698), 1.0), y_22695, 1)); }) && less(x_22694, ({ double t37907 = ({ double t37906 = ({ double t37904 = ({ Value t37903 = element(element(P16_22693, j_22698), 0.0); (num(t37903) - num(element(element(P16_22693, i_22697), 0.0))); }); (t37904 * (num(y_22695) - num(element(element(P16_22693, i_22697), 1.0)))); }); (t37906 / ({ Value t37905 = element(element(P16_22693, j_22698), 1.0); (num(t37905) - num(element(element(P16_22693, i_22697), 1.0))); })); }); add(Value(t37907), element(element(P16_22693, i_22697), 0.0)); }), 0))) {
(void)(on14_22696 = !on14_22696);
}
} }
return on14_22696;
}
// dim15 85179
Value f2467(Value q2_23933, Value a2_23934, Box* tone3_22226, Value z_23924, Box* L5_22183, Box* ground8_22219, Box* airy2_22224, Value st6_22128, Box* here3_22153) { Globals& G = *now_; if (missing(a2_23934)) a2_23934 = Value(0.0); 
return ({ const Value t41117[] = {({ const Value t41118[] = {({ const Value t41119[] = {f2609(z_23924, ({ const Value t41120 = L5_22183->v; ({ const Value t41121[] = {({ const Value t41122[] = {q2_23933}; call(G.hex5_2565, undefined, t41122, uint32_t(1)); })}; invoke(t41120, NM(193), SITE(26061), t41121, uint32_t(1)); }); }), ground8_22219, L5_22183, airy2_22224, st6_22128, here3_22153), get(L5_22183->v, NM(104), SITE(26062)), Value((0.35 * num(get(L5_22183->v, NM(65), SITE(26063)))))}; call(G.mixc3_2567, undefined, t41119, uint32_t(3)); }), G.BLACK8_2646, a2_23934}; call(G.mixc3_2567, undefined, t41118, uint32_t(3)); })}; call(G.css2_2566, undefined, t41117, uint32_t(1)); });
}
Value w2467(const Call& c) { (void)c; Box* tone3_22226 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23924 = c.fn->held_()[1]; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground8_22219 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22224 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22128 = c.fn->held_()[5]; Box* here3_22153 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2467(c[0], c[1], tone3_22226, z_23924, L5_22183, ground8_22219, airy2_22224, st6_22128, here3_22153)); }
// lum2 85978
Value f2532(Value X_24330, Box* L5_22183, Value hot4_24319) { Globals& G = *now_; 
return ({ const Value t42230[] = {Value(({ double t42232 = (0.55 + (0.45 * (1.0 - num(get(L5_22183->v, NM(607), SITE(26710)))))); (t42232 + (0.45 * num(({ const Value t42231[] = {X_24330}; call(hot4_24319, undefined, t42231, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42230, uint32_t(1)); });
}
// function 86319
Value w2705(const Call& c) { (void)c;   Box* PX_22161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22127 = c.fn->held_()[2]; Box* carX_22156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22148 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22138 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22155 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25217 = c[0]; Value z_25218 = c[1]; 
return listed({f2588(s3_25217, z_25218, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(({ const Value t43698 = world_22127; ({ const Value t43699[] = {s3_25217}; invoke(t43698, NM(42), SITE(27571), t43699, uint32_t(1)); }); }), z_25218, yh_22158, H0_22155, f3_22146, dz_22138))});
}
// at19 86803
Value f2717(double i_25356, Value H7_25320, double i0_25317, double R6_25316) { 
return element(H7_25320, ((i_25356 - i0_25317) + R6_25316));
}
// function 92298
Value w2898(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_26473 = c.fn->held_()[0]; const Value H7_26474 = c.fn->held_()[1]; const double s2_26475 = num(c.fn->held_()[2]);  Value K3_26481 = c[0]; Value P16_26482 = c[1]; 
Value L5_26483 = get(K3_26481, NM(207), SITE(29291)); Value c2_26484 = get(K3_26481, NM(186), SITE(29292)); double a3_26485 = (num(W9_26473) * 0.1); double w2_26486 = (num(W9_26473) * 0.56); double b_26487 = 3.0; double h4_26488 = (num(H7_26474) - 1.0); Value C7_26489 = ({ const Value t46254[] = {K3_26481, Value(Jmod(s2_26475, 13.0)), Value(9.0)}; call(G.hue2_2924, undefined, t46254, uint32_t(3)); }); Value D11_26490 = ({ const Value t46255[] = {K3_26481, Value(Jmod((s2_26475 + 5.0), 13.0)), Value(7.0)}; call(G.hue2_2924, undefined, t46255, uint32_t(3)); }); double lum2_26491 = (0.3 + (0.7 * num(get(L5_26483, NM(65), SITE(29293)))));
(void)({ const Value t46256 = P16_26482; ({ const Value t46257[] = {Value(a3_26485), Value(b_26487), Value(w2_26486), Value(h4_26488), listed({Value(34.0), Value(34.0), Value(44.0)})}; invoke(t46256, NM(476), SITE(29294), t46257, uint32_t(5)); }); });
(void)({ const Value t46258 = c2_26484; invoke(t46258, NM(35), SITE(29295), nullptr, uint32_t(0)); });
(void)({ const Value t46259 = P16_26482; ({ const Value t46260[] = {listed({listed({Value((a3_26485 + 0.4)), Value((b_26487 + 0.4))}), listed({Value(((a3_26485 + w2_26486) - 0.4)), Value((b_26487 + 0.4))}), listed({Value(((a3_26485 + w2_26486) - 0.4)), Value(((b_26487 + h4_26488) - 0.4))}), listed({Value((a3_26485 + 0.4)), Value(((b_26487 + h4_26488) - 0.4))})})}; invoke(t46259, NM(314), SITE(29296), t46260, uint32_t(1)); }); });
(void)({ const Value t46261 = c2_26484; invoke(t46261, NM(121), SITE(29297), nullptr, uint32_t(0)); });
{ double e_26492 = 0.0;
for (; (e_26492 < 5.0); (e_26492 = (e_26492 + 1.0))) {
{
double u_26493 = (0.5 + (0.5 * std::sin(({ double t46264 = (({ Value t46263 = get(K3_26481, NM(502), SITE(29298)); (num(t46263) * (0.23 + (0.05 * e_26492))); }) + s2_26475); (t46264 + (e_26492 * 1.9)); })))); double v_26494 = (0.5 + (0.5 * std::sin((({ double t46265 = (num(get(K3_26481, NM(502), SITE(29299))) * 0.19); (t46265 + (e_26492 * 2.3)); }) + s2_26475)))); double R6_26495 = (h4_26488 * (0.5 + (0.16 * e_26492))); Value g_26496 = ({ const Value t46266 = c2_26484; ({ const Value t46267[] = {({ const Value t46268 = P16_26482; ({ const Value t46269[] = {Value((a3_26485 + (w2_26486 * u_26493)))}; invoke(t46268, NM(477), SITE(29300), t46269, uint32_t(1)); }); }), ({ const Value t46270 = P16_26482; ({ const Value t46271[] = {Value((b_26487 + (h4_26488 * v_26494)))}; invoke(t46270, NM(560), SITE(29301), t46271, uint32_t(1)); }); }), Value(0.0), ({ const Value t46272 = P16_26482; ({ const Value t46273[] = {Value((a3_26485 + (w2_26486 * u_26493)))}; invoke(t46272, NM(477), SITE(29302), t46273, uint32_t(1)); }); }), ({ const Value t46274 = P16_26482; ({ const Value t46275[] = {Value((b_26487 + (h4_26488 * v_26494)))}; invoke(t46274, NM(560), SITE(29303), t46275, uint32_t(1)); }); }), Value((R6_26495 * num(get(P16_26482, NM(302), SITE(29304)))))}; invoke(t46266, NM(44), SITE(29305), t46267, uint32_t(6)); }); });
(void)({ const Value t46276 = g_26496; ({ const Value t46277[] = {Value(0.0), ({ const Value t46278 = K3_26481; ({ const Value t46279[] = {(truthy(double(i32(e_26492) & i32(1.0))) ? C7_26489 : D11_26490), Value((0.8 * lum2_26491))}; invoke(t46278, NM(555), SITE(29306), t46279, uint32_t(2)); }); })}; invoke(t46276, NM(45), SITE(29307), t46277, uint32_t(2)); }); });
(void)({ const Value t46280 = g_26496; ({ const Value t46281[] = {Value(1.0), ({ const Value t46282 = K3_26481; ({ const Value t46283[] = {(truthy(double(i32(e_26492) & i32(1.0))) ? C7_26489 : D11_26490), Value(0.0)}; invoke(t46282, NM(555), SITE(29308), t46283, uint32_t(2)); }); })}; invoke(t46280, NM(45), SITE(29309), t46281, uint32_t(2)); }); });
(void)({ const Value t46284 = g_26496; set(c2_26484, NM(27), t46284, SITE(29310)); t46284; });
(void)({ const Value t46285 = c2_26484; ({ const Value t46286[] = {({ const Value t46287 = P16_26482; ({ const Value t46288[] = {Value(a3_26485)}; invoke(t46287, NM(477), SITE(29311), t46288, uint32_t(1)); }); }), ({ const Value t46289 = P16_26482; ({ const Value t46290[] = {Value((b_26487 + h4_26488))}; invoke(t46289, NM(560), SITE(29312), t46290, uint32_t(1)); }); }), Value((w2_26486 * num(get(P16_26482, NM(302), SITE(29313))))), Value((h4_26488 * num(get(P16_26482, NM(302), SITE(29314)))))}; invoke(t46285, NM(46), SITE(29315), t46286, uint32_t(4)); }); });
}
} }
(void)({ const Value t46291 = P16_26482; ({ const Value t46292[] = {element(listed({TX(2113), TX(2114), TX(2115), TX(2116), TX(2117), TX(2118)}), Jmod(s2_26475, 6.0)), Value((a3_26485 + (w2_26486 / 2.0))), Value((b_26487 + (h4_26488 * 0.34))), Value(Jmin((h4_26488 * 0.44), (w2_26486 / 6.0))), listed({Value(250.0), Value(246.0), Value(236.0)}), TX(11), Value(0.92)}; invoke(t46291, NM(39), SITE(29316), t46292, uint32_t(7)); }); });
(void)({ const Value t46293 = c2_26484; invoke(t46293, NM(40), SITE(29317), nullptr, uint32_t(0)); });
if (less(get(L5_26483, NM(65), SITE(29318)), Value(0.02), 1)) {
(void)({ const Value t46294[] = {K3_26481, ({ const Value t46295 = P16_26482; ({ const Value t46296[] = {Value((a3_26485 + (w2_26486 / 2.0)))}; invoke(t46295, NM(477), SITE(29319), t46296, uint32_t(1)); }); }), ({ const Value t46297 = P16_26482; ({ const Value t46298[] = {Value((b_26487 + (h4_26488 / 2.0)))}; invoke(t46297, NM(560), SITE(29320), t46298, uint32_t(1)); }); }), Value(((w2_26486 * 0.8) * num(get(P16_26482, NM(302), SITE(29321))))), C7_26489, Value((0.2 * num(get(L5_26483, NM(65), SITE(29322)))))}; call(G.glow2_2838, undefined, t46294, uint32_t(6)); });
}
return undefined;
}
// function 92482
Value w2918(const Call& c) { (void)c;   const double w_26559 = num(c.fn->held_()[0]); const double g_26567 = num(c.fn->held_()[1]);  Value b_26579 = c[0]; 
return listed({listed({Value(((w_26559 - g_26567) + 0.7)), b_26579}), listed({Value((w_26559 - 0.7)), b_26579})});
}
// at19 99750
Value f3043(double a2_27469, double b_27470, Value k_27471, Value x02_27414, Value SP_27416, Value Y_27417, Value K2_27409, Value n3_27410, Value i0_27412) { Globals& G = *now_; 
return (less(k_27471, Value(0.0), 1) ? listed({add(x02_27414, Value((num(({ const Value t48600[] = {Value(a2_27469), Value(b_27470), k_27471}; call(G.mix3_265, undefined, t48600, uint32_t(3)); })) * num(SP_27416)))), ({ const Value t48601[] = {element(Y_27417, a2_27469), element(Y_27417, b_27470), k_27471}; call(G.mix3_265, undefined, t48601, uint32_t(3)); }), ({ const Value t48602[] = {Value(f3041(a2_27469, K2_27409, n3_27410, i0_27412)), Value(f3041(b_27470, K2_27409, n3_27410, i0_27412)), k_27471}; call(G.mix3_265, undefined, t48602, uint32_t(3)); })}) : listed({add(x02_27414, Value((a2_27469 * num(SP_27416)))), element(Y_27417, a2_27469), Value(f3041(a2_27469, K2_27409, n3_27410, i0_27412))}));
}
// function 100209
Value w3072(const Call& c) { (void)c;   const double X_27736 = num(c.fn->held_()[0]); const Value o_27722 = c.fn->held_()[1]; const Value G23_27730 = c.fn->held_()[2];  Value q2_27749 = c[0]; 
return Value(((equal(get(q2_27749, NM(83), SITE(30966)), TX(616)) && less(get(q2_27749, NM(493), SITE(30967)), Value(70.0), 0)) && ({ double t49024 = std::fabs((X_27736 - num(get(q2_27749, NM(103), SITE(30968))))); less(Value(t49024), ({ Value t49023 = ({ const Value t49022 = get(o_27722, NM(359), SITE(30969)); !t49022.none() ? t49022 : Value(9.0); }); add(t49023, Value((num(G23_27730) / 2.0))); }), 0); })));
}
// lo 101168
Value f3095(double X_27868, Value PY_27852, Value n3_27837, Value land2_27850, Value K2_27836, double dx2_27858, Value z2_27855) { 
return ({ const Value t49347[] = {(less(n3_27837, Value(11.0), 0) ? ({ Value t49351 = get(({ Value t49348 = get(land2_27850, NM(855), SITE(31143)); element(t49348, add(n3_27837, Value(1.0))); }), NM(140), SITE(31144)); element(t49351, ({ const Value t49349 = land2_27850; ({ const Value t49350[] = {add(n3_27837, Value(1.0)), get(K2_27836, NM(116), SITE(31145)), Value(Jround((X_27868 / dx2_27858)))}; invoke(t49349, NM(1498), SITE(31146), t49350, uint32_t(3)); }); })); }) : ({ const Value t49352 = land2_27850; ({ const Value t49353[] = {Value(X_27868), z2_27855}; invoke(t49352, NM(81), SITE(31147), t49353, uint32_t(2)); }); })), z2_27855}; call(PY_27852, undefined, t49347, uint32_t(2)); });
}
// function 105649
Value w3256(const Call& c) { (void)c;   const Value X_29347 = c.fn->held_()[0];  Value q2_29356 = c[0]; 
return Value(((equal(get(q2_29356, NM(83), SITE(32901)), TX(492)) && less(X_29347, get(q2_29356, NM(103), SITE(32902)), 1)) && less(X_29347, get(q2_29356, NM(101), SITE(32903)), 0)));
}
// function 112367
Value w3374(const Call& c) { (void)c;   const Value c2_30458 = c.fn->held_()[0]; const Value PX_30440 = c.fn->held_()[1]; const double z_30448 = num(c.fn->held_()[2]); const double h1_30465 = num(c.fn->held_()[3]); const double m3_30449 = num(c.fn->held_()[4]); const Value PY_30441 = c.fn->held_()[5]; const Value world_30447 = c.fn->held_()[6];  Value X_30468 = c[0]; Value e_30469 = c[1]; 
return ({ const Value t54920 = c2_30458; const Value t54921 = element(t54920, (truthy(e_30469) ? TX(257) : TX(258))); ({ const Value t54922[] = {({ const Value t54923[] = {X_30468, Value(z_30448)}; call(PX_30440, undefined, t54923, uint32_t(2)); }), Value((num(f3372(X_30468, PY_30441, world_30447, z_30448)) - (h1_30465 * m3_30449)))}; call(t54921, t54920, t54922, uint32_t(2)); }); });
}
// function 112397
Value w3376(const Call& c) { (void)c;   const Value K2_30481 = c.fn->held_()[0];  Value q2_30484 = c[0]; 
return Value(((equal(get(q2_30484, NM(83), SITE(34179)), TX(492)) && ({ double t54932 = (num(get(q2_30484, NM(103), SITE(34180))) - 700.0); less(Value(t54932), get(K2_30481, NM(103), SITE(34181)), 0); })) && ({ Value t54933 = add(get(q2_30484, NM(101), SITE(34182)), Value(700.0)); less(t54933, get(K2_30481, NM(103), SITE(34183)), 1); })));
}
// much2 115181
Value w3387(const Call& c) { (void)c;      
return Value(1.0);
}
// design 117004
Value f3432(Value Q6_30920, Value z_30921, double j_30922, Value o_30923) { Globals& G = *now_; 
Value kind3_30925 = ({ const Value t56033 = get(o_30923, NM(83), SITE(34939)); truthy(t56033) ? t56033 : ({ const Value t56029[] = {({ const Value t56032 = ({ Value t56031 = G.MIXES_3702; element(t56031, ({ const Value t56030 = get(o_30923, NM(829), SITE(34940)); truthy(t56030) ? t56030 : get(Q6_30920, NM(83), SITE(34941)); })); }); truthy(t56032) ? t56032 : get(G.MIXES_3702, NM(661), SITE(34942)); }), f3433(1.0, Q6_30920, z_30921, j_30922)}; call(G.choose_3703, undefined, t56029, uint32_t(2)); }); }); const Value t56034 = listOf(element(G.WIDE8_3704, kind3_30925)); Value a2_30926 = element(t56034, 0.0); Value b_30927 = element(t56034, 1.0);
return made(SHAPE(550), {kind3_30925, Value(Jround(num(({ const Value t56035[] = {a2_30926, b_30927, f3433(2.0, Q6_30920, z_30921, j_30922)}; call(G.mix3_265, undefined, t56035, uint32_t(3)); })))), Value(Jround(num(({ Arr* t56036 = array(2); spread(t56036, get(o_30923, NM(227), SITE(34943))); t56036->push(Value(({ Value t56038 = f3433(3.0, Q6_30920, z_30921, j_30922); Jpow(num(t56038), num(({ const Value t56037 = get(o_30923, NM(1729), SITE(34944)); truthy(t56037) ? t56037 : Value(1.2); }))); }))); const Value t56036r = call(G.mix3_265, undefined, t56036->a, uint32_t(t56036->n)); keep(t56036); t56036r; })))), Value(std::floor((num(f3433(4.0, Q6_30920, z_30921, j_30922)) * 997.0)))});
}
// edge8 117093
Value f3450(double d2_31045, double n3_31033, double i0_31032, double dx_31031, Value ys_31035, Value c2_31024, double top3_31034, Value Q6_31020, Value z_31021, Value bottom2_31038, Value PX_31027) { Globals& G = *now_; 
{ double i_31046 = 0.0;
for (; (i_31046 < n3_31033); (i_31046 = (i_31046 + 1.0))) {
{
double X_31047 = ((i0_31032 + i_31046) * dx_31031); Value y_31048 = element(ys_31035, i_31046);
(void)({ const Value t56265 = c2_31024; const Value t56266 = element(t56265, (truthy(i_31046) ? TX(257) : TX(258))); ({ const Value t56267[] = {f3449(i_31046, PX_31027, i0_31032, dx_31031, z_31021), (less(y_31048, Value(top3_31034), 2) ? Value(top3_31034) : (less(({ const Value t56269 = Q6_31020; ({ const Value t56270[] = {Value(X_31047), z_31021}; invoke(t56269, NM(565), SITE(35107), t56270, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_31038 : Value((num(y_31048) - (d2_31045 * (1.0 + (0.7 * num(({ const Value t56268[] = {get(Q6_31020, NM(492), SITE(35106)), Value(7201.0), Value((X_31047 / (9.0 + (num(z_31021) * 0.04))))}; call(G.noise_269, undefined, t56268, uint32_t(3)); })))))))))}; call(t56266, t56265, t56267, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 117596
Value w3499(const Call& c) { (void)c;   const Value K2_31254 = c.fn->held_()[0]; const Value Q6_31255 = c.fn->held_()[1]; const double S44_31270 = num(c.fn->held_()[2]); const Value st6_31256 = c.fn->held_()[3];   
return f3467(K2_31254, Q6_31255, 45.2, (-1.25), 7.0, (0.55 * S44_31270), 2.0, st6_31256);
}
// litAt 117897
Value f3544(double u_31596, Value mixc18_31578, Value day17_31585) { 
return ({ const Value t57717[] = {({ const Value t57718[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_31596)}; call(mixc18_31578, undefined, t57718, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_31585))))}; call(mixc18_31578, undefined, t57717, uint32_t(3)); });
}
// basalt 117972
Value f3549(double z_31617, double hi_31618, Value K2_31573, Value Q6_31574) { 
return f3436(K2_31573, Q6_31574, Value(z_31617), made(SHAPE(574), {TX(2335), Value(33.0), Value(1.0), listed({Value((hi_31618 * 0.4)), Value(hi_31618)}), Value(7.0)}));
}
// r4 118041
Value f3555(double n3_31661, Value Q6_31641, double z_31654, Box* i_31657) { Globals& G = *now_; 
return ({ const Value t57821[] = {get(Q6_31641, NM(492), SITE(36000)), Value((7120.0 + n3_31661)), Value(z_31654), i_31657->v}; call(G.hash_268, undefined, t57821, uint32_t(4)); });
}
// function 120814
Value w3722(const Call& c) { (void)c;     Value R7_32949 = c[0]; 
return Value((truthy(get(R7_32949, NM(487), SITE(37793))) ? 1.0 : 0.0));
}
// function 121366
Value w3747(const Call& c) { (void)c;   const Value x_33129 = c.fn->held_()[0]; const double C7_33141 = num(c.fn->held_()[1]); const double S44_33142 = num(c.fn->held_()[2]); const double R6_33131 = num(c.fn->held_()[3]); const double y_33130 = num(c.fn->held_()[4]);  const Value t61054 = listOf(c[0]); Value u_33144 = element(t61054, 0.0); Value v_33145 = element(t61054, 1.0); 
return listed({add(x_33129, Value((({ double t61055 = (num(u_33144) * C7_33141); (t61055 - (num(v_33145) * S44_33142)); }) * R6_33131))), Value((y_33130 + (({ double t61056 = (num(u_33144) * S44_33142); (t61056 + (num(v_33145) * C7_33141)); }) * R6_33131)))});
}
// mist3 122830
Value f3803(Value K2_33561, Value n3_33562, Value z_33563, Value i0_33564, Value N8_33565, Value x02_33566, Value dx_33567, Value SP_33568, Value Y_33569) { Globals& G = *now_; 
const Value t61907 = K2_33561; needObject(t61907); Value c2_33570 = get(t61907, NM(186), SITE(38525)); Value L5_33571 = get(t61907, NM(207), SITE(38526)); Value css12_33572 = get(t61907, NM(555), SITE(38527)); Value mixc18_33573 = get(t61907, NM(556), SITE(38528)); Value here3_33574 = get(t61907, NM(501), SITE(38529)); Value t_33575 = ({ const Value t61908[] = {K2_33561}; call(G.hourOf_3905, undefined, t61908, uint32_t(1)); }); double dawn_33576 = ({ Value t61911 = ({ const Value t61909[] = {t_33575, Value(3.5), Value(5.8)}; call(G.ease_267, undefined, t61909, uint32_t(3)); }); (num(t61911) * (1.0 - num(({ const Value t61910[] = {t_33575, Value(7.6), Value(10.0)}; call(G.ease_267, undefined, t61910, uint32_t(3)); })))); }); Value sd_33577 = get(get(K2_33561, NM(500), SITE(38530)), NM(492), SITE(38531)); double G23_33578 = (num(z_33563) * 0.6); Value T6_33579 = ({ const Value t61912 = K2_33561; ({ const Value t61913[] = {add(TX(2390), n3_33562), Value(1.2)}; invoke(t61912, NM(639), SITE(38532), t61913, uint32_t(2)); }); });
(void)({ const Value t61914 = c2_33570; invoke(t61914, NM(35), SITE(38533), nullptr, uint32_t(0)); });
(void)({ const Value t61918 = ({ const Value t61915[] = {({ const Value t61916[] = {get(L5_33571, NM(579), SITE(38534)), ({ const Value t61917[] = {get(L5_33571, NM(49), SITE(38535)), G.WHITE25_3896, Value((0.8 * num(get(L5_33571, NM(576), SITE(38536)))))}; call(mixc18_33573, undefined, t61917, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L5_33571, NM(576), SITE(38537))))))}; call(mixc18_33573, undefined, t61916, uint32_t(3)); })}; call(css12_33572, undefined, t61915, uint32_t(1)); }); set(c2_33570, NM(27), t61918, SITE(38538)); t61918; });
{ Box* i_33580 = box(Value((std::floor((((num(i0_33564) * num(dx_33567)) - num(T6_33579)) / G23_33578)) - 1.0)));
for (bool t61919 = false;; t61919 = true) { if (t61919) { i_33580 = box(i_33580->v); (i_33580->v = Value((num(i_33580->v) + 1.0)));
 } if (!({ Value t61920 = i_33580->v; less(t61920, Value((std::ceil((((num(add(i0_33564, N8_33565)) * num(dx_33567)) - num(T6_33579)) / G23_33578)) + 1.0)), 2); })) break;
{
Value X_33582 = add(Value((num(({ Value t61921 = i_33580->v; add(t61921, f3804(1.0, sd_33577, n3_33562, i_33580)); })) * G23_33578)), T6_33579); double a2_33583 = ({ double t61928 = ({ double t61927 = ({ Value t61925 = ({ const Value t61922 = get(K2_33561, NM(500), SITE(38539)); ({ const Value t61923[] = {X_33582, Value(function(w3805, "", 1, {}, 2))}; invoke(t61922, NM(267), SITE(38540), t61923, uint32_t(2)); }); }); (num(t61925) * ({ double t61924 = ((0.06 + (0.6 * dawn_33576)) + (0.42 * num(get(here3_33574, NM(754), SITE(38541))))); (t61924 + (0.2 * num(get(here3_33574, NM(533), SITE(38542))))); })); }); (t61927 * ({ double t61926 = (0.4 + (0.6 * num(get(L5_33571, NM(576), SITE(38543))))); (t61926 + (0.2 * num(get(L5_33571, NM(606), SITE(38544))))); })); }); (t61928 - (num(f3804(0.0, sd_33577, n3_33562, i_33580)) * 0.5)); });
if ((a2_33583 < 0.04)) {
continue;
}
Value x_33584 = ({ const Value t61929 = K2_33561; ({ const Value t61930[] = {X_33582, z_33563}; invoke(t61929, NM(592), SITE(38545), t61930, uint32_t(2)); }); }); Value j_33585 = ({ const Value t61931[] = {Value(Jround(((num(x_33584) - num(x02_33566)) / num(SP_33568)))), Value(0.0), Value((num(N8_33565) - 1.0))}; call(G.clamp4_264, undefined, t61931, uint32_t(3)); }); double foot8_33586 = ({ Value t61936 = get(K2_33561, NM(591), SITE(38546)); Jmin(num(t61936), num(({ const Value t61932 = K2_33561; ({ const Value t61933[] = {Value((num(({ const Value t61934 = get(K2_33561, NM(500), SITE(38547)); ({ const Value t61935[] = {X_33582}; invoke(t61934, NM(42), SITE(38548), t61935, uint32_t(1)); }); })) - 1.0)), z_33563}; invoke(t61932, NM(593), SITE(38549), t61933, uint32_t(2)); }); }))); }); Value y_33587 = ({ const Value t61937[] = {Value(foot8_33586), element(Y_33569, j_33585), Value((0.15 + (0.4 * num(f3804(2.0, sd_33577, n3_33562, i_33580)))))}; call(G.mix3_265, undefined, t61937, uint32_t(3)); }); double w_33588 = (50.0 + (100.0 * num(f3804(3.0, sd_33577, n3_33562, i_33580)))); double h4_33589 = (4.0 + (6.0 * num(f3804(4.0, sd_33577, n3_33562, i_33580))));
if ((less(x_33584, Value((num(get(get(K2_33561, NM(476), SITE(38550)), NM(7), SITE(38551))) - w_33588)), 0) || less(x_33584, add(get(K2_33561, NM(595), SITE(38552)), Value(w_33588)), 1))) {
continue;
}
for (Walk t61938(listed({Value(1.0), Value(0.7), Value(0.44)})); t61938.next();) { Value q2_33592 = t61938.now();
{
(void)({ const double t61939 = (Jmin(0.5, a2_33583) * 0.4); set(c2_33570, NM(30), Value(t61939), SITE(38553)); t61939; });
(void)({ const Value t61940 = c2_33570; invoke(t61940, NM(119), SITE(38554), nullptr, uint32_t(0)); });
(void)({ const Value t61941 = c2_33570; ({ const Value t61942[] = {Value((num(x_33584) - (w_33588 * num(q2_33592)))), y_33587}; invoke(t61941, NM(326), SITE(38555), t61942, uint32_t(2)); }); });
(void)({ const Value t61943 = c2_33570; ({ const Value t61944[] = {Value((num(x_33584) - ((w_33588 * 0.5) * num(q2_33592)))), Value((num(y_33587) - ((h4_33589 * num(q2_33592)) * 1.3))), add(x_33584, Value(((w_33588 * 0.1) * num(q2_33592)))), Value((num(y_33587) - (h4_33589 * num(q2_33592)))), add(x_33584, Value((w_33588 * num(q2_33592)))), add(y_33587, Value((h4_33589 * 0.15)))}; invoke(t61943, NM(338), SITE(38556), t61944, uint32_t(6)); }); });
(void)({ const Value t61945 = c2_33570; ({ const Value t61946[] = {add(x_33584, Value(((w_33588 * 0.4) * num(q2_33592)))), add(y_33587, Value(((h4_33589 * 0.7) * num(q2_33592)))), Value((num(x_33584) - ((w_33588 * 0.5) * num(q2_33592)))), add(y_33587, Value(((h4_33589 * 0.6) * num(q2_33592)))), Value((num(x_33584) - (w_33588 * num(q2_33592)))), y_33587}; invoke(t61945, NM(338), SITE(38557), t61946, uint32_t(6)); }); });
(void)({ const Value t61947 = c2_33570; invoke(t61947, NM(204), SITE(38558), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t61948 = c2_33570; invoke(t61948, NM(40), SITE(38559), nullptr, uint32_t(0)); });
return undefined;
}
// seen4 123026
Value f3815(double a2_33648, double b_33649, Value K2_33631, double L0_33638, double nb_33639, Value hide_33640) { Globals& G = *now_; 
if (truthy(get(K2_33631, NM(660), SITE(38668)))) {
return Value(100000.0);
}
Value t_33650 = Value((-100000.0));
{ Value q2_33651 = ({ const Value t62091[] = {Value(std::floor(((a2_33648 - L0_33638) / G.BIN2_3989))), Value(0.0), Value((nb_33639 - 1.0))}; call(G.clamp4_264, undefined, t62091, uint32_t(3)); });
for (; ({ Value t62093 = q2_33651; less(t62093, ({ const Value t62092[] = {Value(std::floor(((b_33649 - L0_33638) / G.BIN2_3989))), Value(0.0), Value((nb_33639 - 1.0))}; call(G.clamp4_264, undefined, t62092, uint32_t(3)); }), 2); }); (q2_33651 = Value((num(q2_33651) + 1.0)))) {
if (({ Value t62094 = element(hide_33640, q2_33651); less(t62094, t_33650, 1); })) {
(void)(t_33650 = element(hide_33640, q2_33651));
}
} }
return t_33650;
}
// function 123077
Value w3825(const Call& c) { (void)c;   const Value c2_33703 = c.fn->held_()[0];   
return ({ const Value t62273 = c2_33703; invoke(t62273, NM(204), SITE(38797), nullptr, uint32_t(0)); });
}
// slimtower 123181
Value f3831(Value K2_33794, double X_33795, double D11_33796) { Globals& G = *now_; if (missing(D11_33796)) D11_33796 = 2500.0; 
const Value t62340 = K2_33794; needObject(t62340); Value L5_33797 = get(t62340, NM(207), SITE(38838)); Value mixc18_33798 = get(t62340, NM(556), SITE(38839)); Value css12_33799 = get(t62340, NM(555), SITE(38840)); Value tone3_33800 = get(t62340, NM(372), SITE(38841)); Value c2_33801 = get(t62340, NM(186), SITE(38842)); double m3_33802 = ({ Value t62341 = get(K2_33794, NM(116), SITE(38843)); (num(t62341) / num(add(Value(D11_33796), get(K2_33794, NM(587), SITE(38844))))); }); Value x_33803 = ({ const Value t62342 = K2_33794; ({ const Value t62343[] = {Value(X_33795), Value(D11_33796)}; invoke(t62342, NM(592), SITE(38845), t62343, uint32_t(2)); }); });
if ((less(x_33803, Value((num(get(get(K2_33794, NM(476), SITE(38846)), NM(7), SITE(38847))) - (60.0 * m3_33802))), 0) || less(x_33803, add(get(K2_33794, NM(595), SITE(38848)), Value((60.0 * m3_33802))), 1))) {
return undefined;
}
Value n3_33804 = ({ const Value t62344[] = {K2_33794}; call(G.eve3_3916, undefined, t62344, uint32_t(1)); }); Value P15_33805 = ({ const Value t62345[] = {K2_33794, x_33803, ({ const Value t62346 = K2_33794; ({ const Value t62347[] = {Value((num(({ const Value t62348 = get(K2_33794, NM(500), SITE(38849)); ({ const Value t62349[] = {Value(X_33795)}; invoke(t62348, NM(42), SITE(38850), t62349, uint32_t(1)); }); })) - 4.0)), Value(D11_33796)}; invoke(t62346, NM(593), SITE(38851), t62347, uint32_t(2)); }); }), Value(m3_33802), TX(308)}; call(G.pen6_3907, undefined, t62345, uint32_t(5)); }); double day17_33806 = double(i32(std::floor(num(({ Value t62350 = get(get(K2_33794, NM(500), SITE(38852)), NM(629), SITE(38853)); add(t62350, Value((num(get(get(K2_33794, NM(268), SITE(38854)), NM(174), SITE(38855))) / 24.0))); })))) & i32(1.0)); Value col_33807 = (truthy(day17_33806) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_33808 = ({ const Value t62351[] = {({ const Value t62352[] = {({ const Value t62353[] = {Value(D11_33796), ({ const Value t62354 = L5_33797; ({ const Value t62355[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t62354, NM(193), SITE(38856), t62355, uint32_t(1)); }); })}; call(tone3_33800, undefined, t62353, uint32_t(2)); }), get(L5_33797, NM(104), SITE(38857)), Value((0.34 * (1.0 - num(get(L5_33797, NM(576), SITE(38858))))))}; call(mixc18_33798, undefined, t62352, uint32_t(3)); }), col_33807, Value((0.62 * num(n3_33804)))}; call(mixc18_33798, undefined, t62351, uint32_t(3)); }); Value sx_33810 = get(get(get(K2_33794, NM(602), SITE(38859)), NM(575), SITE(38860)), NM(608), SITE(38861)); Value l_33811 = Value(array());
if (less(n3_33804, Value(0.05), 1)) {
(void)({ const Value t62356[] = {K2_33794, x_33803, ({ const Value t62357 = P15_33805; ({ const Value t62358[] = {Value(330.0)}; invoke(t62357, NM(560), SITE(38862), t62358, uint32_t(1)); }); }), Value((230.0 * m3_33802)), col_33807, Value((0.26 * num(n3_33804)))}; call(G.glow3_3187, undefined, t62356, uint32_t(6)); });
}
{ double h4_33816 = 0.0;
for (; (h4_33816 <= 497.0); (void)(h4_33816 = (h4_33816 + 41.4))) {
(void)({ const Value t62360 = l_33811; ({ const Value t62361[] = {listed({Value((-num(f3832(h4_33816)))), Value(h4_33816)})}; invoke(t62360, NM(2), SITE(38863), t62361, uint32_t(1)); }); });
} }
{ double h4_33817 = 497.0;
for (; (h4_33817 >= (-1.0)); (void)(h4_33817 = (h4_33817 - 41.4))) {
(void)({ const Value t62363 = l_33811; ({ const Value t62364[] = {listed({f3832(Jmax(0.0, h4_33817)), Value(h4_33817)})}; invoke(t62363, NM(2), SITE(38864), t62364, uint32_t(1)); }); });
} }
Value g_33812 = ({ const Value t62365 = c2_33801; ({ const Value t62366[] = {Value((num(x_33803) - (26.0 * m3_33802))), Value(0.0), add(x_33803, Value((26.0 * m3_33802))), Value(0.0)}; invoke(t62365, NM(301), SITE(38865), t62366, uint32_t(4)); }); }); double s2_33813 = std::sin((num(sx_33810) - (num(({ const Value t62367 = get(K2_33794, NM(500), SITE(38866)); ({ const Value t62368[] = {get(K2_33794, NM(103), SITE(38867))}; invoke(t62367, NM(694), SITE(38868), t62368, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t62369 = g_33812; ({ const Value t62370[] = {Value(((s2_33813 > 0.0) ? 1.0 : 0.0)), ({ const Value t62371[] = {({ const Value t62372[] = {body3_33808, G.WHITE25_3896, Value((0.24 * num(get(L5_33797, NM(576), SITE(38869)))))}; call(mixc18_33798, undefined, t62372, uint32_t(3)); })}; call(css12_33799, undefined, t62371, uint32_t(1)); })}; invoke(t62369, NM(45), SITE(38870), t62370, uint32_t(2)); }); });
(void)({ const Value t62373 = g_33812; ({ const Value t62374[] = {Value(((s2_33813 > 0.0) ? 0.0 : 1.0)), ({ const Value t62375[] = {({ const Value t62376[] = {body3_33808, get(L5_33797, NM(104), SITE(38871)), Value(0.34)}; call(mixc18_33798, undefined, t62376, uint32_t(3)); })}; call(css12_33799, undefined, t62375, uint32_t(1)); })}; invoke(t62373, NM(45), SITE(38872), t62374, uint32_t(2)); }); });
(void)({ const Value t62377 = P15_33805; ({ const Value t62378[] = {l_33811, g_33812, Value(false)}; invoke(t62377, NM(562), SITE(38873), t62378, uint32_t(3)); }); });
Value net5_33814 = Value(array());
{ double h4_33818 = 6.0;
for (; (h4_33818 < 490.0); (void)(h4_33818 = (h4_33818 + 24.0))) {
{
Value a2_33819 = f3832(h4_33818); Value b_33820 = f3832((h4_33818 + 24.0));
(void)({ const Value t62380 = net5_33814; ({ const Value t62381[] = {listed({listed({Value((-num(a2_33819))), Value(h4_33818)}), listed({Value((num(a2_33819) * 0.1)), Value((h4_33818 + 24.0))})}), listed({listed({Value(((-num(a2_33819)) * 0.1)), Value(h4_33818)}), listed({b_33820, Value((h4_33818 + 24.0))})}), listed({listed({a2_33819, Value(h4_33818)}), listed({Value(((-num(a2_33819)) * 0.1)), Value((h4_33818 + 24.0))})}), listed({listed({Value((num(a2_33819) * 0.1)), Value(h4_33818)}), listed({Value((-num(b_33820))), Value((h4_33818 + 24.0))})})}; invoke(t62380, NM(2), SITE(38874), t62381, uint32_t(4)); }); });
}
} }
(void)({ const Value t62382 = P15_33805; ({ const Value t62383[] = {net5_33814, ({ const Value t62384[] = {({ const Value t62385[] = {body3_33808, get(L5_33797, NM(104), SITE(38875)), Value(0.4)}; call(mixc18_33798, undefined, t62385, uint32_t(3)); }), Value(0.5)}; call(css12_33799, undefined, t62384, uint32_t(2)); }), Value(0.55)}; invoke(t62382, NM(210), SITE(38876), t62383, uint32_t(3)); }); });
(void)({ const Value t62386 = P15_33805; ({ const Value t62387[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t62388[] = {({ const Value t62389[] = {body3_33808, G.WHITE25_3896, Value((0.3 * num(get(L5_33797, NM(576), SITE(38877)))))}; call(mixc18_33798, undefined, t62389, uint32_t(3)); })}; call(css12_33799, undefined, t62388, uint32_t(1)); }), Value(false)}; invoke(t62386, NM(562), SITE(38878), t62387, uint32_t(3)); }); });
(void)({ const Value t62390 = P15_33805; ({ const Value t62391[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t62392[] = {({ const Value t62393[] = {body3_33808, G.WHITE25_3896, Value((0.3 * num(get(L5_33797, NM(576), SITE(38879)))))}; call(mixc18_33798, undefined, t62393, uint32_t(3)); })}; call(css12_33799, undefined, t62392, uint32_t(1)); }), Value(false)}; invoke(t62390, NM(562), SITE(38880), t62391, uint32_t(3)); }); });
(void)({ const Value t62394 = P15_33805; ({ const Value t62395[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t62396[] = {({ const Value t62397[] = {({ const Value t62398[] = {({ const Value t62399 = L5_33797; ({ const Value t62400[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t62399, NM(193), SITE(38881), t62400, uint32_t(1)); }); }), get(L5_33797, NM(579), SITE(38882)), Value(0.4)}; call(mixc18_33798, undefined, t62398, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_33804}; call(mixc18_33798, undefined, t62397, uint32_t(3)); })}; call(css12_33799, undefined, t62396, uint32_t(1)); }), Value(false)}; invoke(t62394, NM(476), SITE(38883), t62395, uint32_t(6)); }); });
(void)({ const Value t62401 = P15_33805; ({ const Value t62402[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t62403[] = {({ const Value t62404[] = {body3_33808, get(L5_33797, NM(104), SITE(38884)), Value(0.1)}; call(mixc18_33798, undefined, t62404, uint32_t(3)); })}; call(css12_33799, undefined, t62403, uint32_t(1)); }), Value(false)}; invoke(t62401, NM(562), SITE(38885), t62402, uint32_t(3)); }); });
if (less(n3_33804, Value(0.05), 1)) {
for (Walk t62405(listed({Value(634.0), Value(497.0)})); t62405.next();) { Value h4_33821 = t62405.now();
{
(void)({ const Value t62407 = ({ const Value t62406[] = {G.WHITE25_3896, Value((num(n3_33804) * (0.4 + (0.6 * Jpow(std::sin((num(get(K2_33794, NM(502), SITE(38886))) * 2.0)), 2.0)))))}; call(css12_33799, undefined, t62406, uint32_t(2)); }); set(c2_33801, NM(27), t62407, SITE(38887)); t62407; });
(void)({ const Value t62408 = c2_33801; ({ const Value t62409[] = {Value((num(x_33803) - 0.9)), Value((num(({ const Value t62410 = P15_33805; ({ const Value t62411[] = {h4_33821}; invoke(t62410, NM(560), SITE(38888), t62411, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t62408, NM(46), SITE(38889), t62409, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 123448
Value w3863(const Call& c) { (void)c;     Value v_34026 = c[0]; 
return Value((num(v_34026) * 0.9));
}
// r4 123594
Value f3872(double n3_34093, Value s2_34082) { Globals& G = *now_; 
return ({ const Value t63231[] = {s2_34082, Value(n3_34093), Value(39.0)}; call(G.hash_268, undefined, t63231, uint32_t(3)); });
}
// at19 123946
Value f3915(Value X_34382, Value z_34383, Value h5_34384, Value PX_34355, Value PY_34356, Value world_34357) { 
return listed({({ const Value t63961[] = {X_34382, z_34383}; call(PX_34355, undefined, t63961, uint32_t(2)); }), ({ const Value t63962[] = {add(f3914(X_34382, world_34357), h5_34384), z_34383}; call(PY_34356, undefined, t63962, uint32_t(2)); })});
}
// function 124155
Value w3937(const Call& c) { (void)c;   const double x_34482 = num(c.fn->held_()[0]); const double pw_34492 = num(c.fn->held_()[1]); const double y_34493 = num(c.fn->held_()[2]);  Value d_34494 = c[0]; 
return listed({listed({Value((x_34482 + ((num(d_34494) * pw_34492) * 0.46))), Value(0.6)}), listed({Value((x_34482 + ((num(d_34494) * pw_34492) * 0.46))), Value(y_34493)})});
}
// near14 130154
Value f4211(Value l_36450, double v_36451) { 
return get(element(l_36450, Jround((v_36451 * (num(lengthOf(l_36450, SITE(42220))) - 1.0)))), NM(124), SITE(42221));
}
// function 130549
Value w4279(const Call& c) { (void)c;   const Value b_37017 = c.fn->held_()[0]; Box* j_37019 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_37021 = c.fn->held_()[2]; Box* m3_37022 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_37018 = c.fn->held_()[4];  Value e_37035 = c[0]; 
return f4278(add(Value(20.0), e_37035), b_37017, j_37019, bank7_37021, m3_37022, side8_37018);
}
// P15 130888
Value f4338(Value p_37473, double o_37474, Value h4_37475, Value at19_37442, Value side8_37465) { Globals& G = *now_; 
return ({ const Value t70074[] = {p_37473, Value((num(side8_37465) * num(add(({ Value t70075 = f4334(p_37473, side8_37465); add(t70075, get(G.WALL_1802, NM(442), SITE(43318))); }), Value(o_37474))))), add(get(p_37473, NM(542), SITE(43319)), h4_37475)}; call(at19_37442, undefined, t70074, uint32_t(3)); });
}
// pt 132123
Value f4384(Value q2_37910, Value y_37911, double k_37912, Value side8_37900, Value out10_37789) { Globals& G = *now_; if (missing(k_37912)) k_37912 = 0.0; 
Value v_37913 = ({ const Value t70818[] = {get(q2_37910, NM(124), SITE(43685)), ({ Value t70819 = get(q2_37910, NM(171), SITE(43686)); add(t70819, Value((num(side8_37900) * k_37912))); })}; call(G.aside_4160, undefined, t70818, uint32_t(2)); });
return listed({({ Value t70820 = get(get(q2_37910, NM(124), SITE(43687)), NM(7), SITE(43688)); add(t70820, element(v_37913, 0.0)); }), add(Value(({ Value t70821 = get(get(q2_37910, NM(124), SITE(43689)), NM(542), SITE(43690)); (num(t70821) - num(get(out10_37789, NM(8), SITE(43691)))); })), y_37911), ({ Value t70822 = get(get(q2_37910, NM(124), SITE(43692)), NM(493), SITE(43693)); add(t70822, element(v_37913, 1.0)); })});
}
// band7 132178
Value f4399(Value e_37998, Value s0_37999, Value s1_38000, Value h0_38001, Value h1_38002, double d0_38003, double d1_38004, Value c0_38005, Value c1_38006, double k_38007, double grit_38008, Value L5_37938, Value C7_37945, Value sc_37937, Value out10_37939, Value t_37940, Value K2_37944) { if (missing(k_38007)) k_38007 = 18.0; if (missing(grit_38008)) grit_38008 = 0.0; 
Value p_38009 = f4389(s0_37999, C7_37945, sc_37937, out10_37939); Value q2_38010 = f4389(s1_38000, C7_37945, sc_37937, out10_37939); Value A3_38011 = f4390(p_38009, Value(({ Value t71318 = f4391(p_38009, e_37998); (num(t71318) - (num(e_37998) * d0_38003)); })), h0_38001, out10_37939); Value B14_38012 = f4390(q2_38010, Value(({ Value t71319 = f4391(q2_38010, e_37998); (num(t71319) - (num(e_37998) * d0_38003)); })), h0_38001, out10_37939); Value D11_38013 = f4390(q2_38010, Value(({ Value t71320 = f4391(q2_38010, e_37998); (num(t71320) - (num(e_37998) * d1_38004)); })), h1_38002, out10_37939); Value E2_38014 = f4390(p_38009, Value(({ Value t71321 = f4391(p_38009, e_37998); (num(t71321) - (num(e_37998) * d1_38004)); })), h1_38002, out10_37939); double a0_38015 = (truthy(grit_38008) ? f4398(s0_37999, t_37940, K2_37944) : 0.0); double a1_38016 = (truthy(grit_38008) ? f4398(s1_38000, t_37940, K2_37944) : 0.0); Value g0_38017 = (truthy(grit_38008) ? h0_38001 : Value(0.0)); Value g1_38018 = (truthy(grit_38008) ? h1_38002 : Value(0.0));
(void)({ const Value t71322 = L5_37938; ({ const Value t71323[] = {A3_38011, c0_38005, Value(k_38007), Value(a0_38015), g0_38017}; invoke(t71322, NM(716), SITE(43943), t71323, uint32_t(5)); }); });
(void)({ const Value t71324 = L5_37938; ({ const Value t71325[] = {B14_38012, c1_38006, Value(k_38007), Value(a1_38016), g0_38017}; invoke(t71324, NM(716), SITE(43944), t71325, uint32_t(5)); }); });
(void)({ const Value t71326 = L5_37938; ({ const Value t71327[] = {D11_38013, c1_38006, Value(k_38007), Value(a1_38016), g1_38018}; invoke(t71326, NM(716), SITE(43945), t71327, uint32_t(5)); }); });
(void)({ const Value t71328 = L5_37938; ({ const Value t71329[] = {A3_38011, c0_38005, Value(k_38007), Value(a0_38015), g0_38017}; invoke(t71328, NM(716), SITE(43946), t71329, uint32_t(5)); }); });
(void)({ const Value t71330 = L5_37938; ({ const Value t71331[] = {D11_38013, c1_38006, Value(k_38007), Value(a1_38016), g1_38018}; invoke(t71330, NM(716), SITE(43947), t71331, uint32_t(5)); }); });
(void)({ const Value t71332 = L5_37938; ({ const Value t71333[] = {E2_38014, c0_38005, Value(k_38007), Value(a0_38015), g1_38018}; invoke(t71332, NM(716), SITE(43948), t71333, uint32_t(5)); }); });
return undefined;
}
// own9 134747
Value f4462(Value p_38559, Value c2_38560, double z_38561, Value y_38562, Value out10_38494) { 
return ({ const Value t71864 = out10_38494; ({ const Value t71865[] = {made(SHAPE(685), {p_38559, c2_38560, Value(z_38561), y_38562})}; invoke(t71864, NM(2), SITE(44182), t71865, uint32_t(1)); }); });
}
// function 134860
Value w4484(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38697 = c[0]; Value X_38698 = c[1]; Value h4_38699 = c[2]; 
(void)f4454(X_38698, 0.74, 0.035, out10_38494, L5_38495, R6_38496);
for (Walk t71986(({ const Value t71989 = listed({listed({L5_38495, Value((-1.85))}), listed({Value((-1.85)), R6_38496})}); invoke(t71989, NM(71), SITE(44195), nullptr, uint32_t(0)); })); t71986.next();) { const Value t71987 = listOf(t71986.now()); Value j_38700 = element(t71987, 0.0); const Value t71988 = listOf(element(t71987, 1.0)); Value o0_38701 = element(t71988, 0.0); Value o1_38702 = element(t71988, 1.0);
{
double v_38703 = (0.965 + (0.07 * num(({ const Value t71990[] = {j_38700}; call(h4_38699, undefined, t71990, uint32_t(1)); }))));
(void)({ const Value t71991 = out10_38494; ({ const Value t71992[] = {made(SHAPE(683), {listed({listed({X_38698, o0_38701}), listed({add(X_38698, Value(8.0)), o0_38701}), listed({add(X_38698, Value(8.0)), o1_38702}), listed({X_38698, o1_38702})}), listed({Value(v_38703), Value(v_38703), Value(v_38703)})})}; invoke(t71991, NM(2), SITE(44196), t71992, uint32_t(1)); }); });
if (less(({ const Value t71993[] = {j_38700, Value(1.0)}; call(h4_38699, undefined, t71993, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t71998 = add(X_38698, Value((6.0 * num(({ const Value t71994[] = {j_38700, Value(2.0)}; call(h4_38699, undefined, t71994, uint32_t(2)); }))))); Value t71999 = add(o0_38701, Value((3.6 * num(({ const Value t71995[] = {j_38700, Value(3.0)}; call(h4_38699, undefined, t71995, uint32_t(2)); }))))); double t72000 = (0.5 + (1.4 * num(({ const Value t71996[] = {j_38700, Value(4.0)}; call(h4_38699, undefined, t71996, uint32_t(2)); })))); double t72001 = (0.3 + (0.8 * num(({ const Value t71997[] = {j_38700, Value(5.0)}; call(h4_38699, undefined, t71997, uint32_t(2)); })))); f4451(t71998, t71999, t72000, t72001, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_38494); });
}
}
}
return undefined;
}
// tint4 135004
Value f4500(Value f3_38802, Value t_38803) { Globals& G = *now_; if (missing(t_38803)) t_38803 = Value(1.0); 
return ({ Arr* t72176 = array(2); spread(t72176, ({ const Value t72177 = f3_38802; ({ const Value t72178[] = {Value(function(w4501, "", 1, {t_38803}, 2))}; invoke(t72177, NM(16), SITE(44289), t72178, uint32_t(1)); }); })); t72176->push(Value(250.0)); const Value t72176r = call(G.four2_4412, undefined, t72176->a, uint32_t(t72176->n)); keep(t72176); t72176r; });
}
// way4 135081
Value f4515(double i_38888, double k_38889, Value X_38879) { 
Value a2_38890 = element(X_38879, i_38888); Value b_38891 = element(X_38879, k_38889);
if ((!truthy(a2_38890) || !truthy(b_38891))) {
return null;
}
double x_38892 = ({ Value t72295 = element(b_38891, 0.0); (num(t72295) - num(element(a2_38890, 0.0))); }); double z_38893 = ({ Value t72296 = element(b_38891, 2.0); (num(t72296) - num(element(a2_38890, 2.0))); }); double d_38894 = ({ const double t72297 = Jhypot(x_38892, z_38893); truthy(t72297) ? t72297 : 1.0; });
return listed({Value(((-z_38893) / d_38894)), Value((x_38892 / d_38894))});
}
// nor 137886
Value f4654(Value x_39880, double y_39881, double b_39882, Box* ex_39718, Box* eb_39719) { 
Value v_39883 = listed({Value(({ double t74187 = (num(element(ex_39718->v, 0.0)) * num(x_39880)); (t74187 + (num(element(eb_39719->v, 0.0)) * b_39882)); })), Value(y_39881), Value(({ double t74188 = (num(element(ex_39718->v, 1.0)) * num(x_39880)); (t74188 + (num(element(eb_39719->v, 1.0)) * b_39882)); }))}); double g_39884 = num(({ const Value t74191 = ({ const Value t74189 = global(NM(14), SITE(45871)); ({ Arr* t74190 = array(1); spread(t74190, v_39883); const Value t74190r = invoke(t74189, NM(1882), SITE(45872), t74190->a, uint32_t(t74190->n)); keep(t74190); t74190r; }); }); truthy(t74191) ? t74191 : Value(1.0); }));
return ({ const Value t74192 = v_39883; ({ const Value t74193[] = {Value(function(w4655, "", 1, {Value(g_39884)}, 2))}; invoke(t74192, NM(16), SITE(45873), t74193, uint32_t(1)); }); });
}
// cuts2 137893
Value f4658(Value b_39895, Box* over25_39729, Value s2_39711, Value f3_39689) { Globals& G = *now_; 
if (truthy(({ const Value t74203 = ({ const Value t74202 = lengthOf(over25_39729->v, SITE(45876)); truthy(t74202) ? t74202 : get(over25_39729->v, NM(1077), SITE(45877)); }); truthy(t74203) ? t74203 : Value(equal(get(s2_39711, NM(83), SITE(45878)), TX(1081))); }))) {
return over25_39729->v;
}
for (Walk t74204(get(f3_39689, NM(117), SITE(45879))); t74204.next();) { Value q2_39896 = t74204.now();
{
if (((equal(q2_39896, s2_39711) || ({ Value t74205 = get(q2_39896, NM(126), SITE(45880)); less(t74205, get(s2_39711, NM(126), SITE(45881)), 0); })) || equal(get(q2_39896, NM(1870), SITE(45882)), TX(2611)))) {
continue;
}
Value bs_39897 = ({ const Value t74206[] = {Value(({ Value t74207 = get(q2_39896, NM(368), SITE(45883)); Jmax(num(t74207), num(get(s2_39711, NM(368), SITE(45884)))); }))}; call(b_39895, undefined, t74206, uint32_t(1)); });
bool level2_39898 = (less(({ const Value t74208[] = {Value((num(get(q2_39896, NM(129), SITE(45885))) - num(bs_39897)))}; call(G.abs10_4497, undefined, t74208, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74209[] = {get(q2_39896, NM(369), SITE(45886))}; call(b_39895, undefined, t74209, uint32_t(1)); }), bs_39897));
for (Walk t74210(listed({(level2_39898 ? null : q2_39896), get(q2_39896, NM(565), SITE(45887))})); t74210.next();) { Value e_39899 = t74210.now();
if (truthy(({ const Value t74212 = e_39899; !truthy(t74212) ? t74212 : Value(less(({ const Value t74211[] = {get(e_39899, NM(321), SITE(45888)), get(e_39899, NM(322), SITE(45889)), Value((num(get(s2_39711, NM(321), SITE(45890))) - 2.0)), add(get(s2_39711, NM(322), SITE(45891)), Value(2.0))}; call(G.cross4_4506, undefined, t74211, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74213 = over25_39729->v; ({ const Value t74214[] = {({ const Value t74215[] = {e_39899}; call(G.hull5_4518, undefined, t74215, uint32_t(1)); })}; invoke(t74213, NM(2), SITE(45892), t74214, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74216 = 1.0; set(over25_39729->v, NM(1077), Value(t74216), SITE(45893)); t74216; });
return over25_39729->v;
}
// skin4 137904
Value f4659(Value p_39900, Value b_39901, Value n3_39902, Value c2_39903, Value U2_39701, Box* over25_39729, Value s2_39711, Value f3_39689, Value V5_39693, Box* at19_39717) { Globals& G = *now_; 
Value l_39904 = ({ const Value t74217[] = {p_39900}; call(G.pieces2_4517, undefined, t74217, uint32_t(1)); }); Value gone2_39905 = Value(array());
for (Walk t74218(f4658(b_39901, over25_39729, s2_39711, f3_39689)); t74218.next();) { Value q2_39907 = t74218.now();
{
const Value t74220 = listOf(({ const Value t74219[] = {l_39904, q2_39907}; call(G.without3_4516, undefined, t74219, uint32_t(2)); })); Value a2_39908 = element(t74220, 0.0); Value g_39909 = element(t74220, 1.0);
(void)(l_39904 = a2_39908);
(void)({ const Value t74221 = gone2_39905; ({ Arr* t74222 = array(1); spread(t74222, g_39909); const Value t74222r = invoke(t74221, NM(2), SITE(45894), t74222->a, uint32_t(t74222->n)); keep(t74222); t74222r; }); });
}
}
Value z_39906 = Value(function(w4660, "z", 1, {b_39901}, 2));
for (Walk t74223(l_39904); t74223.next();) { Value q2_39911 = t74223.now();
(void)({ Value t74226 = ({ const Value t74224 = q2_39911; ({ const Value t74225[] = {z_39906}; invoke(t74224, NM(16), SITE(45895), t74225, uint32_t(1)); }); }); f4657(t74226, G.SKIN7_4524, c2_39903, n3_39902, U2_39701, undefined, V5_39693, at19_39717); });
}
for (Walk t74227(gone2_39905); t74227.next();) { Value q2_39912 = t74227.now();
(void)({ Value t74230 = ({ const Value t74228 = q2_39912; ({ const Value t74229[] = {z_39906}; invoke(t74228, NM(16), SITE(45896), t74229, uint32_t(1)); }); }); f4657(t74230, G.PLAIN6_4527, c2_39903, n3_39902, undefined, undefined, V5_39693, at19_39717); });
}
return undefined;
}
// function 138577
Value w4768(const Call& c) { (void)c;   const Value at19_40549 = c.fn->held_()[0]; const Value x_40544 = c.fn->held_()[1]; const Value q2_40543 = c.fn->held_()[2];  const Value t75044 = listOf(c[0]); Value b_40560 = element(t75044, 0.0); Value h4_40561 = element(t75044, 1.0); 
return ({ const Value t75045[] = {add(x_40544, get(q2_40543, NM(493), SITE(46616))), h4_40561, b_40560}; call(at19_40549, undefined, t75045, uint32_t(3)); });
}
// function 138846
Value w4787(const Call& c) { (void)c;   const Value c2_40658 = c.fn->held_()[0];  Value q2_40674 = c[0]; Value i_40675 = c[1]; 
return ({ const Value t75402 = c2_40658; const Value t75403 = element(t75402, (truthy(i_40675) ? TX(257) : TX(258))); ({ const Value t75404[] = {element(q2_40674, 0.0), element(q2_40674, 1.0)}; call(t75403, t75402, t75404, uint32_t(2)); }); });
}
// under13 139779
Value f4835(double X_40950, Value S44_40928, Value sc_40910) { 
return f4854(get(S44_40928, NM(891), SITE(47341)), sc_40910);
}
// up6 140490
Value f4931(Value p_41619, double h4_41620) { 
return listed({element(p_41619, 0.0), add(element(p_41619, 1.0), Value(h4_41620)), element(p_41619, 2.0)});
}
// function 144185
Value w5050(const Call& c) { (void)c;     Value v_42377 = c[0]; 
return v_42377;
}
// shape10 144318
Value w5086(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42491 = c[0]; const Value t78261 = c[1]; needObject(t78261); Value side8_42492 = get(t78261, NM(271), SITE(48631)); Value E2_42493 = get(t78261, NM(225), SITE(48632)); Value body3_42494 = get(t78261, NM(6), SITE(48633)); Box* trim2_42495 = box(get(t78261, NM(328), SITE(48634))); Value big4_42496 = get(t78261, NM(34), SITE(48635)); Box* more8_42497 = box(get(t78261, NM(171), SITE(48636))); 
Value at19_42498 = ({ const Value t78267 = get(side8_42492, NM(426), SITE(48637)); !truthy(t78267) ? t78267 : ({ const Value t78266 = ({ const Value t78265 = ({ Value t78263; t78263 = ({ const Value t78264 = get(E2_42493, NM(1578), SITE(48638)); if (t78264.none()) goto L78262; get(t78264, NM(271), SITE(48639)); }); L78262: t78263; }); truthy(t78265) ? t78265 : get(get(side8_42492, NM(426), SITE(48640)), NM(271), SITE(48641)); }); truthy(t78266) ? t78266 : get(E2_42493, NM(271), SITE(48642)); }); }); Value dusk5_42499 = ({ const Value t78270 = get(side8_42492, NM(426), SITE(48643)); !truthy(t78270) ? t78270 : ({ Obj* t78268 = object(2); copyInto(t78268, get(side8_42492, NM(426), SITE(48644))); t78268->put(NM(81), Value(({ Value t78269 = element(get(get(side8_42492, NM(426), SITE(48645)), NM(846), SITE(48646)), 5.0); (num(t78269) * (equal(at19_42498, TX(9)) ? 1.0 : (equal(at19_42498, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78268}; }); }); Value crew3_42500 = get(side8_42492, NM(1944), SITE(48647));
if (truthy(crew3_42500)) {
(void)(more8_42497->v = ({ Obj* t78271 = object(2); copyInto(t78271, more8_42497->v); t78271->put(NM(172), Value(true)); Value{t78271}; }));
}
if (truthy(({ const Value t78272 = get(side8_42492, NM(363), SITE(48648)); truthy(t78272) ? t78272 : get(side8_42492, NM(170), SITE(48649)); }))) {
(void)(more8_42497->v = ({ Obj* t78273 = object(2); copyInto(t78273, more8_42497->v); t78273->put(NM(172), Value(true)); Value{t78273}; }));
}
if (truthy(({ const Value t78274 = get(E2_42493, NM(417), SITE(48650)); !truthy(t78274) ? t78274 : trim2_42495->v; }))) {
{
(void)(more8_42497->v = ({ Obj* t78275 = object(2); copyInto(t78275, more8_42497->v); t78275->put(NM(417), trim2_42495->v); Value{t78275}; }));
(void)(trim2_42495->v = null);
}
}
(void)({ Value t78276 = trim2_42495->v; if (!truthy(t78276)) { t78276 = get(E2_42493, NM(328), SITE(48651)); trim2_42495->v = t78276; } t78276; });
Value ink2_42501 = trim2_42495->v;
if (((!truthy(get(side8_42492, NM(484), SITE(48652))) && !truthy(get(E2_42493, NM(760), SITE(48653)))) && !truthy(get(E2_42493, NM(328), SITE(48654))))) {
(void)(trim2_42495->v = null);
}
double S44_42502 = (truthy(big4_42496) ? 2048.0 : 1024.0); Value own9_42503 = ({ const Value t78278 = ({ const Value t78277 = big4_42496; !truthy(t78277) ? t78277 : get(E2_42493, NM(164), SITE(48655)); }); !truthy(t78278) ? t78278 : Value(!truthy(get(E2_42493, NM(212), SITE(48656)))); }); double TT_42504 = (truthy(own9_42503) ? (S44_42502 * 1.5) : S44_42502); Value atlas2_42505 = ({ const Value t78279[] = {Value(S44_42502), Value(TT_42504)}; call(G.sheet5_4750, undefined, t78279, uint32_t(2)); }); Value w_42506 = get(E2_42493, NM(4), SITE(48657)); double h4_42507 = ({ Value t78281 = get(E2_42493, NM(140), SITE(48658)); Jmax(num(t78281), num(({ const Value t78280 = get(side8_42492, NM(227), SITE(48659)); truthy(t78280) ? t78280 : Value(0.0); }))); }); Value len3_42508 = get(side8_42492, NM(85), SITE(48660)); double half6_42509 = (S44_42502 / 2.0); double kS_42510 = Jmin((S44_42502 / num(add(len3_42508, Value(6.0)))), ((S44_42502 * 0.3) / ((h4_42507 * 1.06) + 4.0))); double sideY_42511 = (S44_42502 * 0.32); double tw_42512 = (S44_42502 / 3.0); double th2_42513 = (S44_42502 * 0.33); double kE_42514 = Jmin((tw_42512 / ((num(w_42506) * 1.08) + 4.0)), (th2_42513 / ((h4_42507 * 1.05) + 3.0))); Value c2_42515 = atlas2_42505;
(void)({ half6_42509; undefined; });
(void)({ const Value t78282 = c2_42515; invoke(t78282, NM(35), SITE(48661), nullptr, uint32_t(0)); });
(void)({ const Value t78283 = c2_42515; invoke(t78283, NM(119), SITE(48662), nullptr, uint32_t(0)); });
(void)({ const Value t78284 = c2_42515; ({ const Value t78285[] = {Value(0.0), Value(0.0), Value(S44_42502), Value(sideY_42511)}; invoke(t78284, NM(120), SITE(48663), t78285, uint32_t(4)); }); });
(void)({ const Value t78286 = c2_42515; invoke(t78286, NM(121), SITE(48664), nullptr, uint32_t(0)); });
(void)({ const Value t78287 = c2_42515; ({ const Value t78288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42510)), Value((sideY_42511 - 3.0))}; invoke(t78287, NM(118), SITE(48665), t78288, uint32_t(6)); }); });
(void)({ const Value t78289 = side8_42492; ({ const Value t78290[] = {c2_42515, Value(kS_42510)}; invoke(t78289, NM(451), SITE(48666), t78290, uint32_t(2)); }); });
if (truthy(({ const Value t78294 = get(E2_42493, NM(212), SITE(48667)); !truthy(t78294) ? t78294 : ({ Value t78292; t78292 = ({ const Value t78293 = more8_42497->v; if (t78293.none()) goto L78291; get(t78293, NM(1951), SITE(48668)); }); L78291: t78292; }); }))) {
{
(void)({ const Value t78295 = c2_42515; ({ const Value t78296[] = {Value(kS_42510), Value(0.0), Value(0.0), Value((-kS_42510)), Value((3.0 * kS_42510)), Value((sideY_42511 - 3.0))}; invoke(t78295, NM(118), SITE(48669), t78296, uint32_t(6)); }); });
(void)({ Value t78299 = ({ const Value t78297[] = {c2_42515, ({ Obj* t78298 = object(3); copyInto(t78298, more8_42497->v); t78298->put(NM(6), body3_42494); t78298->put(NM(328), ink2_42501); Value{t78298}; })}; construct(G.Pen3_4746, t78297, uint32_t(2)); }); f78(t78299, get(more8_42497->v, NM(1951), SITE(48670)), TX(79)); });
}
}
(void)({ const Value t78300 = c2_42515; invoke(t78300, NM(40), SITE(48671), nullptr, uint32_t(0)); });
Value Ol_42516 = (truthy(({ const Value t78302 = get(E2_42493, NM(212), SITE(48673)); truthy(t78302) ? t78302 : get(E2_42493, NM(1952), SITE(48674)); })) ? null : f5070(side8_42492, h4_42507, c2_42515, S44_42502, kS_42510, (sideY_42511 - 3.0), element(({ const Value t78301 = get(E2_42493, NM(153), SITE(48672)); truthy(t78301) ? t78301 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42493, NM(212), SITE(48675))) && !truthy(get(E2_42493, NM(1952), SITE(48676))))) {
{
(void)({ const Value t78303 = c2_42515; invoke(t78303, NM(35), SITE(48677), nullptr, uint32_t(0)); });
(void)({ const Value t78304 = TX(2730); set(c2_42515, NM(517), t78304, SITE(48678)); t78304; });
(void)({ const Value t78305 = c2_42515; ({ const Value t78306[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78305, NM(118), SITE(48679), t78306, uint32_t(6)); }); });
Value g_42558 = ({ const Value t78307 = c2_42515; ({ const Value t78308[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42511)}; invoke(t78307, NM(301), SITE(48680), t78308, uint32_t(4)); }); });
(void)({ const Value t78309 = g_42558; ({ const Value t78310[] = {Value(0.0), ({ const Value t78311[] = {body3_42494}; call(G.css5_4751, undefined, t78311, uint32_t(1)); })}; invoke(t78309, NM(45), SITE(48681), t78310, uint32_t(2)); }); });
(void)({ const Value t78312 = g_42558; ({ const Value t78313[] = {Value(0.6), ({ const Value t78314[] = {body3_42494}; call(G.css5_4751, undefined, t78314, uint32_t(1)); })}; invoke(t78312, NM(45), SITE(48682), t78313, uint32_t(2)); }); });
(void)({ const Value t78315 = g_42558; ({ const Value t78316[] = {Value(1.0), ({ const Value t78317[] = {({ const Value t78318 = body3_42494; ({ const Value t78319[] = {Value(function(w5087, "", 1, {}, 2))}; invoke(t78318, NM(16), SITE(48683), t78319, uint32_t(1)); }); })}; call(G.css5_4751, undefined, t78317, uint32_t(1)); })}; invoke(t78315, NM(45), SITE(48684), t78316, uint32_t(2)); }); });
if (truthy(get(E2_42493, NM(1953), SITE(48685)))) {
{
(void)({ const Value t78321 = ({ const Value t78320[] = {get(E2_42493, NM(1953), SITE(48686))}; call(G.css5_4751, undefined, t78320, uint32_t(1)); }); set(c2_42515, NM(27), t78321, SITE(48687)); t78321; });
(void)({ const Value t78322 = c2_42515; ({ const Value t78323[] = {Value(0.0), Value(0.0), Value(S44_42502), Value(((sideY_42511 - 3.0) - (num(get(E2_42493, NM(138), SITE(48688))) * kS_42510)))}; invoke(t78322, NM(46), SITE(48689), t78323, uint32_t(4)); }); });
}
}
(void)({ const Value t78324 = g_42558; set(c2_42515, NM(27), t78324, SITE(48690)); t78324; });
double y02_42559 = (truthy(get(E2_42493, NM(145), SITE(48693))) ? ((sideY_42511 - 3.0) - (num(element(({ const Value t78325 = get(E2_42493, NM(141), SITE(48691)); ({ const Value t78326[] = {Value((-1.0))}; invoke(t78325, NM(81), SITE(48692), t78326, uint32_t(1)); }); }), 1.0)) * kS_42510)) : 0.0);
(void)({ const Value t78327 = c2_42515; ({ const Value t78328[] = {Value(0.0), Value(y02_42559), Value(S44_42502), Value((sideY_42511 - y02_42559))}; invoke(t78327, NM(46), SITE(48694), t78328, uint32_t(4)); }); });
(void)({ const Value t78329 = c2_42515; invoke(t78329, NM(40), SITE(48695), nullptr, uint32_t(0)); });
}
}
bool hang3_42517 = (((!truthy(get(E2_42493, NM(212), SITE(48696))) && !truthy(get(E2_42493, NM(1952), SITE(48697)))) && !truthy(get(E2_42493, NM(1954), SITE(48698)))) && less(element(element(get(E2_42493, NM(141), SITE(48699)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42518 = ({ const Value t78333 = ({ const bool t78332 = (!truthy(get(E2_42493, NM(212), SITE(48700))) && !truthy(get(E2_42493, NM(1952), SITE(48701)))); !t78332 ? Value(t78332) : ({ const Value t78331 = ({ const Value t78330 = get(E2_42493, NM(145), SITE(48702)); truthy(t78330) ? t78330 : Value(hang3_42517); }); truthy(t78331) ? t78331 : get(E2_42493, NM(1954), SITE(48703)); }); }); !truthy(t78333) ? t78333 : Value(!truthy(get(E2_42493, NM(390), SITE(48704)))); });
Value feet4_42519 = Value(array()); Value note2_42520 = Value(array()); Value notef_42521 = Value(array()); Value wheels2_42522 = Value(array()); Value wheelsF_42523 = Value(array()); Value pipes_42524 = Value(array()); double kA_42525 = (truthy(({ const Value t78334 = crew3_42500; !truthy(t78334) ? t78334 : get(E2_42493, NM(212), SITE(48705)); })) ? Jmin(kE_42514, ((sideY_42511 - 2.0) / ((h4_42507 * 1.05) + 3.0))) : 0.0); double xA_42526 = (S44_42502 - tw_42512);
(void)f5088(0.0, 0.0, get(E2_42493, NM(148), SITE(48706)), null, note2_42520, undefined, xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524);
(void)({ Value t78335 = get(E2_42493, NM(148), SITE(48707)); f5088(1.0, 0.0, t78335, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524); });
(void)({ Value t78336 = get(E2_42493, NM(148), SITE(48708)); f5088(2.0, 0.0, t78336, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524); });
(void)f5088(0.0, 1.0, get(E2_42493, NM(149), SITE(48709)), null, notef_42521, undefined, xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524);
(void)({ Value t78337 = get(E2_42493, NM(149), SITE(48710)); f5088(1.0, 1.0, t78337, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524); });
if (truthy(kA_42525)) {
(void)f5088(0.0, 0.0, get(E2_42493, NM(148), SITE(48711)), null, null, Value(true), xA_42526, tw_42512, sideY_42511, th2_42513, c2_42515, E2_42493, body3_42494, cut3_42518, kE_42514, kA_42525, more8_42497, ink2_42501, dusk5_42499, side8_42492, note2_42520, wheels2_42522, wheelsF_42523, pipes_42524);
}
if (truthy(get(E2_42493, NM(308), SITE(48712)))) {
for (Walk t78338(get(E2_42493, NM(308), SITE(48713))); t78338.next();) { Value t_42594 = t78338.now();
(void)({ const Value t78339 = pipes_42524; ({ const Value t78340[] = {t_42594}; invoke(t78339, NM(2), SITE(48714), t78340, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78342 = ({ const Value t78341 = get(E2_42493, NM(173), SITE(48715)); truthy(t78341) ? t78341 : get(E2_42493, NM(1093), SITE(48716)); }); truthy(t78342) ? t78342 : lengthOf(pipes_42524, SITE(48717)); }))) {
{
(void)({ const Value t78343 = c2_42515; ({ const Value t78344[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78343, NM(118), SITE(48718), t78344, uint32_t(6)); }); });
(void)({ const Value t78345 = TX(2731); set(c2_42515, NM(27), t78345, SITE(48719)); t78345; });
(void)({ const Value t78346 = c2_42515; ({ const Value t78347[] = {Value(13.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78346, NM(46), SITE(48720), t78347, uint32_t(4)); }); });
(void)({ const Value t78348 = TX(2732); set(c2_42515, NM(27), t78348, SITE(48721)); t78348; });
(void)({ const Value t78349 = c2_42515; ({ const Value t78350[] = {Value(26.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78349, NM(46), SITE(48722), t78350, uint32_t(4)); }); });
if (truthy(({ Value t78352; t78352 = ({ const Value t78353 = get(E2_42493, NM(173), SITE(48723)); if (t78353.none()) goto L78351; get(t78353, NM(186), SITE(48724)); }); L78351: t78352; }))) {
{
(void)({ const Value t78354 = get(get(E2_42493, NM(173), SITE(48725)), NM(186), SITE(48726)); set(c2_42515, NM(27), t78354, SITE(48727)); t78354; });
(void)({ const Value t78355 = c2_42515; ({ const Value t78356[] = {Value(39.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78355, NM(46), SITE(48728), t78356, uint32_t(4)); }); });
}
}
Value g_42595 = ({ const Value t78357 = c2_42515; ({ const Value t78358[] = {Value(0.0), Value((S44_42502 - 12.0)), Value(0.0), Value(S44_42502)}; invoke(t78357, NM(301), SITE(48729), t78358, uint32_t(4)); }); });
(void)({ const Value t78359 = g_42595; ({ const Value t78360[] = {Value(0.0), TX(2733)}; invoke(t78359, NM(45), SITE(48730), t78360, uint32_t(2)); }); });
(void)({ const Value t78361 = g_42595; ({ const Value t78362[] = {Value(1.0), TX(2734)}; invoke(t78361, NM(45), SITE(48731), t78362, uint32_t(2)); }); });
(void)({ const Value t78363 = g_42595; set(c2_42515, NM(27), t78363, SITE(48732)); t78363; });
(void)({ const Value t78364 = c2_42515; ({ const Value t78365[] = {Value(0.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78364, NM(46), SITE(48733), t78365, uint32_t(4)); }); });
Value g1_42596 = ({ const Value t78366 = c2_42515; ({ const Value t78367[] = {Value(0.0), Value((S44_42502 - 12.0)), Value(0.0), Value(S44_42502)}; invoke(t78366, NM(301), SITE(48734), t78367, uint32_t(4)); }); });
(void)({ const Value t78368 = g1_42596; ({ const Value t78369[] = {Value(0.0), TX(2735)}; invoke(t78368, NM(45), SITE(48735), t78369, uint32_t(2)); }); });
(void)({ const Value t78370 = g1_42596; ({ const Value t78371[] = {Value(0.42), TX(2736)}; invoke(t78370, NM(45), SITE(48736), t78371, uint32_t(2)); }); });
(void)({ const Value t78372 = g1_42596; ({ const Value t78373[] = {Value(0.58), TX(2737)}; invoke(t78372, NM(45), SITE(48737), t78373, uint32_t(2)); }); });
(void)({ const Value t78374 = g1_42596; ({ const Value t78375[] = {Value(1.0), TX(2738)}; invoke(t78374, NM(45), SITE(48738), t78375, uint32_t(2)); }); });
(void)({ const Value t78376 = g1_42596; set(c2_42515, NM(27), t78376, SITE(48739)); t78376; });
(void)({ const Value t78377 = c2_42515; ({ const Value t78378[] = {Value(52.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78377, NM(46), SITE(48740), t78378, uint32_t(4)); }); });
Value g2_42597 = ({ const Value t78379 = c2_42515; ({ const Value t78380[] = {Value(0.0), Value((S44_42502 - 12.0)), Value(0.0), Value(S44_42502)}; invoke(t78379, NM(301), SITE(48741), t78380, uint32_t(4)); }); });
(void)({ const Value t78381 = g2_42597; ({ const Value t78382[] = {Value(0.0), TX(2739)}; invoke(t78381, NM(45), SITE(48742), t78382, uint32_t(2)); }); });
(void)({ const Value t78383 = g2_42597; ({ const Value t78384[] = {Value(0.5), TX(2740)}; invoke(t78383, NM(45), SITE(48743), t78384, uint32_t(2)); }); });
(void)({ const Value t78385 = g2_42597; ({ const Value t78386[] = {Value(1.0), TX(2741)}; invoke(t78385, NM(45), SITE(48744), t78386, uint32_t(2)); }); });
(void)({ const Value t78387 = g2_42597; set(c2_42515, NM(27), t78387, SITE(48745)); t78387; });
(void)({ const Value t78388 = c2_42515; ({ const Value t78389[] = {Value(65.0), Value((S44_42502 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78388, NM(46), SITE(48746), t78389, uint32_t(4)); }); });
}
}
Box* hood_42528 = box(null);
if (truthy(Ol_42516)) {
{

double m3_42599 = (num(len3_42508) * 0.3);
{ double q2_42602 = m3_42599;
for (; ({ double t78391 = q2_42602; (t78391 < (num(len3_42508) * 0.7)); }); (void)(q2_42602 = (q2_42602 + 2.0))) {
if (({ Value t78392 = f5096(q2_42602, Ol_42516, len3_42508); less(t78392, add(f5096(m3_42599, Ol_42516, len3_42508), Value(0.5)), 1); })) {
(void)(m3_42599 = q2_42602);
}
} }

while ((({ double t78393 = m3_42599; (t78393 > (num(len3_42508) * 0.12)); }) && (f5097(m3_42599, Ol_42516, len3_42508) < 0.32))) {
(void)(m3_42599 = (m3_42599 - 2.0));
}
while ((({ double t78394 = m3_42599; (t78394 > (num(len3_42508) * 0.1)); }) && (f5097(m3_42599, Ol_42516, len3_42508) > 0.26))) {
(void)(m3_42599 = (m3_42599 - 2.0));
}
(void)(hood_42528->v = made(SHAPE(764), {({ const Value t78398 = ({ Value t78396; t78396 = ({ const Value t78397 = get(E2_42493, NM(164), SITE(48747)); if (t78397.none()) goto L78395; get(t78397, NM(302), SITE(48748)); }); L78395: t78396; }); truthy(t78398) ? t78398 : Value(m3_42599); })}));
}
}
Value Hd_42529 = ({ const Value t78399 = hood_42528->v; !truthy(t78399) ? t78399 : get(E2_42493, NM(164), SITE(48749)); }); Value Lh_42530 = (truthy(hood_42528->v) ? add(get(hood_42528->v, NM(302), SITE(48750)), Value(14.0)) : Value(0.0)); double zH_42531 = (num(len3_42508) - num(Lh_42530)); Value HB_42532 = (truthy(own9_42503) ? listed({Value(0.0), Value(S44_42502), Value(1400.0), Value((S44_42502 / 2.0))}) : listed({Value((tw_42512 * 2.0)), Value((sideY_42511 + th2_42513)), Value(tw_42512), Value(th2_42513)})); double kH_42533 = ({ double t78402 = ({ Value t78400 = element(HB_42532, 2.0); (num(t78400) / ((num(w_42506) * 1.04) + 4.0)); }); Jmin(t78402, ({ Value t78401 = element(HB_42532, 3.0); (num(t78401) / num(add(Lh_42530, Value(8.0)))); })); }); Value xH_42534 = ({ Value t78403 = element(HB_42532, 0.0); add(t78403, Value((num(element(HB_42532, 2.0)) / 2.0))); }); double yH_42535 = (num(({ Value t78404 = element(HB_42532, 1.0); add(t78404, element(HB_42532, 3.0)); })) - 3.0); Value uH_42536 = Value(function(w5098, "uH", 1, {xH_42534, Value(kH_42533), Value(S44_42502), Value(yH_42535), Value(zH_42531), Value(TT_42504)}, 2)); Value wideH_42538 = Value(function(w5100, "wideH", 1, {Value(zH_42531), E2_42493, w_42506, len3_42508, Ol_42516}, 2)); Value form2_42539 = Value(array());
if (truthy(Hd_42529)) {
{
(void)({ const Value t78405 = c2_42515; invoke(t78405, NM(35), SITE(48751), nullptr, uint32_t(0)); });
(void)({ const Value t78406 = c2_42515; ({ const Value t78407[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78406, NM(118), SITE(48752), t78407, uint32_t(6)); }); });
(void)({ const Value t78408 = c2_42515; invoke(t78408, NM(119), SITE(48753), nullptr, uint32_t(0)); });
(void)({ const Value t78409 = c2_42515; ({ Arr* t78410 = array(1); spread(t78410, HB_42532); const Value t78410r = invoke(t78409, NM(120), SITE(48754), t78410->a, uint32_t(t78410->n)); keep(t78410); t78410r; }); });
(void)({ const Value t78411 = c2_42515; invoke(t78411, NM(121), SITE(48755), nullptr, uint32_t(0)); });
(void)({ const Value t78412 = c2_42515; ({ const Value t78413[] = {Value(kH_42533), Value(0.0), Value(0.0), Value((-kH_42533)), xH_42534, Value(yH_42535)}; invoke(t78412, NM(118), SITE(48756), t78413, uint32_t(6)); }); });
Value P15_42612 = ({ const Value t78414[] = {c2_42515, ({ Obj* t78415 = object(3); copyInto(t78415, more8_42497->v); t78415->put(NM(6), body3_42494); t78415->put(NM(328), ink2_42501); Value{t78415}; })}; construct(G.Pen3_4746, t78414, uint32_t(2)); });
(void)({ const Value t78416 = null; set(get(P15_42612, NM(171), SITE(48757)), NM(66), t78416, SITE(48758)); t78416; });
if (truthy(own9_42503)) {
(void)({ const Value t78417 = form2_42539; set(get(P15_42612, NM(171), SITE(48759)), NM(655), t78417, SITE(48760)); t78417; });
}
if (truthy(({ const Value t78418 = trim2_42495->v; !truthy(t78418) ? t78418 : get(E2_42493, NM(760), SITE(48761)); }))) {
(void)({ Value t78420 = get(P15_42612, NM(152), SITE(48762)); ({ const Value t78419 = trim2_42495->v; set(t78420, NM(6), t78419, SITE(48763)); t78419; }); });
}
(void)({ Value t78422; t78422 = ({ const Value t78423 = get(E2_42493, NM(164), SITE(48764)); const Value t78424 = get(t78423, NM(451), SITE(48765)); if (t78424.none()) goto L78421; ({ const Value t78425[] = {P15_42612, Lh_42530, wideH_42538}; call(t78424, t78423, t78425, uint32_t(3)); }); }); L78421: t78422; });
(void)({ const Value t78426 = c2_42515; invoke(t78426, NM(40), SITE(48766), nullptr, uint32_t(0)); });
}
}
Value wide0_42541 = (truthy(({ const Value t78429 = own9_42503; !truthy(t78429) ? t78429 : Hd_42529; })) ? ({ const Value t78427 = global(NM(122), SITE(48767)); ({ const Value t78428[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42530)) + 2.0))}), Value(function(w5102, "", 2, {wideH_42538, Lh_42530, Value(zH_42531), E2_42493, w_42506, len3_42508, Ol_42516}, 2))}; invoke(t78427, NM(123), SITE(48768), t78428, uint32_t(2)); }); }) : null); Value wideOf4_42542 = ({ const Value t78432 = wide0_42541; !truthy(t78432) ? t78432 : ({ const Value t78430 = wide0_42541; ({ const Value t78431[] = {Value(function(w5103, "", 2, {wide0_42541}, 2))}; invoke(t78430, NM(16), SITE(48769), t78431, uint32_t(1)); }); }); }); Value liftH_42543 = (!truthy(wideOf4_42542) ? null : Value(function(w5104, "", 2, {Lh_42530, wideOf4_42542, form2_42539, E2_42493}, 2)));
Value lid6_42544 = null; Box* topH_42545 = box(null); double lineAt_42546 = 0.0;
if (truthy(liftH_42543)) {
{
double xN_42632 = 1424.0; double wN_42633 = (S44_42502 - xN_42632); double kN_42634 = ({ double t78433 = (wN_42633 / ((num(w_42506) * 1.04) + 4.0)); Jmin(t78433, (((S44_42502 / 2.0) - 6.0) / num(add(Lh_42530, Value(8.0))))); }); double cN_42635 = (xN_42632 + (wN_42633 / 2.0)); double yN_42636 = (TT_42504 - 3.0); double hN_42637 = std::ceil((num(add(Lh_42530, Value(8.0))) * kN_42634)); Value im_42638 = ({ const Value t78434 = c2_42515; ({ const Value t78435[] = {Value(wN_42633), Value((S44_42502 / 2.0))}; invoke(t78434, NM(871), SITE(48770), t78435, uint32_t(2)); }); }); Value D11_42639 = get(im_42638, NM(235), SITE(48771));
(void)({ const Value t78436 = D11_42639; ({ const Value t78437[] = {Value(255.0)}; invoke(t78436, NM(204), SITE(48772), t78437, uint32_t(1)); }); });
{ double i_42647 = 0.0;
for (; ({ double t78439 = i_42647; less(Value(t78439), lengthOf(D11_42639, SITE(48773)), 0); }); (void)(i_42647 = (i_42647 + 4.0))) {
(void)({ double t78442 = i_42647; ({ const double t78441 = ({ const double t78440 = 128.0; put(D11_42639, Value((i_42647 + 1.0)), Value(t78440)); t78440; }); put(D11_42639, Value(t78442), Value(t78441)); t78441; }); });
} }
double nx_42640 = std::ceil((wN_42633 / 2.0)); Value l_42641 = ({ const Value t78443[] = {Value(((nx_42640 + 2.0) * (hN_42637 + 2.0)))}; construct(global(NM(205), SITE(48774)), t78443, uint32_t(1)); });
{ double j_42648 = 0.0;
for (; (j_42648 < (hN_42637 + 2.0)); (j_42648 = (j_42648 + 1.0))) {
{ double i_42649 = 0.0;
for (; (i_42649 < (nx_42640 + 2.0)); (i_42649 = (i_42649 + 1.0))) {
(void)({ double t78449 = ({ double t78447 = (j_42648 * (nx_42640 + 2.0)); (t78447 + i_42649); }); ({ const Value t78448 = ({ const Value t78446[] = {Value(((i_42649 - 1.0) / kN_42634)), Value(((j_42648 - 1.0) / kN_42634))}; call(liftH_42543, undefined, t78446, uint32_t(2)); }); put(l_42641, Value(t78449), t78448); t78448; }); });
} }
} }

{ double j_42655 = 1.0;
for (; (j_42655 <= hN_42637); (j_42655 = (j_42655 + 1.0))) {
{ double i_42656 = 1.0;
for (; (i_42656 <= nx_42640); (i_42656 = (i_42656 + 1.0))) {
{
double q2_42657 = ({ double t78452 = (j_42655 * (nx_42640 + 2.0)); (t78452 + i_42656); }); double a3_42658 = ((({ Value t78453 = element(l_42641, (q2_42657 + 1.0)); (num(t78453) - num(element(l_42641, (q2_42657 - 1.0)))); }) * kN_42634) / 2.0); double b_42659 = ((({ Value t78454 = element(l_42641, ((q2_42657 + nx_42640) + 2.0)); (num(t78454) - num(element(l_42641, ((q2_42657 - nx_42640) - 2.0)))); }) * kN_42634) / 2.0); double Y_42660 = Jround((((S44_42502 / 2.0) - 3.0) - (j_42655 - 1.0))); double X_42661 = (i_42656 - 1.0);
if (((Y_42660 < 0.0) || (Y_42660 >= (S44_42502 / 2.0)))) {
continue;
}
if ((((cN_42635 - xN_42632) + X_42661) < wN_42633)) {
(void)f5105((std::floor((wN_42633 / 2.0)) + X_42661), Y_42660, a3_42658, b_42659, wN_42633, D11_42639);
}
if (truthy(({ const double t78455 = X_42661; !truthy(t78455) ? Value(t78455) : Value((((wN_42633 / 2.0) - X_42661) >= 0.0)); }))) {
(void)f5105((std::floor((wN_42633 / 2.0)) - X_42661), Y_42660, (-a3_42658), b_42659, wN_42633, D11_42639);
}
}
} }
} }
(void)({ const Value t78456 = c2_42515; ({ const Value t78457[] = {im_42638, Value(xN_42632), Value(S44_42502)}; invoke(t78456, NM(243), SITE(48775), t78457, uint32_t(3)); }); });
double k_42643 = (kN_42634 / kH_42533);
(void)(lid6_42544 = listed({Value(((cN_42635 - (num(xH_42534) * k_42643)) / S44_42502)), Value(((yN_42636 - (yH_42535 * k_42643)) / TT_42504)), Value(k_42643), Value(k_42643)}));
Box* z0_42644 = box(Value((num(len3_42508) - num(get(hood_42528->v, NM(302), SITE(48776))))));
while ((less(z0_42644->v, Value((zH_42531 + 1.0)), 1) && (({ Value t78458 = f5099(Value((num(z0_42644->v) - 3.0)), Ol_42516, len3_42508); (num(t78458) - num(f5099(z0_42644->v, Ol_42516, len3_42508))); }) < 0.9))) {
(z0_42644->v = Value((num(z0_42644->v) - 1.0)));
}
(void)(lineAt_42546 = num(z0_42644->v));
double n3_42645 = (std::floor((num(len3_42508) - num(z0_42644->v))) - 1.0);
Box* a2_42646 = box(({ const Value t78459 = global(NM(122), SITE(48777)); ({ const Value t78460[] = {made(SHAPE(6), {Value((n3_42645 + 1.0))}), Value(function(w5106, "", 2, {Ol_42516, Value(reinterpret_cast<uint64_t>(z0_42644), 0)}, 2))}; invoke(t78459, NM(123), SITE(48778), t78460, uint32_t(2)); }); }));
{ double p_42664 = 0.0;
for (; (p_42664 < 2.0); (p_42664 = (p_42664 + 1.0))) {
(void)(a2_42646->v = ({ const Value t78462 = a2_42646->v; ({ const Value t78463[] = {Value(function(w5107, "", 2, {Value(n3_42645), Value(reinterpret_cast<uint64_t>(a2_42646), 0)}, 2))}; invoke(t78462, NM(16), SITE(48779), t78463, uint32_t(1)); }); }));
} }
(void)(topH_42545->v = Value(function(w5108, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42644), 0), Value(n3_42645), Value(zH_42531), Ol_42516, Value(reinterpret_cast<uint64_t>(a2_42646), 0)}, 2)));
}
}
if (truthy(({ const Value t78467 = ({ const Value t78466 = ({ const Value t78465 = ({ const Value t78464 = Ol_42516; !truthy(t78464) ? t78464 : Value(!equal(get(E2_42493, NM(1955), SITE(48780)), Value(0.0))); }); !truthy(t78465) ? t78465 : Value(!truthy(get(E2_42493, NM(145), SITE(48781)))); }); !truthy(t78466) ? t78466 : Value(!truthy(get(E2_42493, NM(1956), SITE(48782)))); }); !truthy(t78467) ? t78467 : Value(less(element(element(get(E2_42493, NM(141), SITE(48783)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42675 = ({ const Value t78468 = get(E2_42493, NM(1955), SITE(48784)); truthy(t78468) ? t78468 : Value(11.0); }); Value over25_42678 = ({ const Value t78469 = get(E2_42493, NM(138), SITE(48785)); truthy(t78469) ? t78469 : Value(90.0); }); Value runs5_42679 = listed({Value(array())}); Value P05_42680 = ({ const Value t78470 = trim2_42495->v; truthy(t78470) ? t78470 : body3_42494; }); double wide4_42681 = std::ceil(((num(len3_42508) * 0.5) * kS_42510)); double y02_42682 = Jmax(0.0, std::floor(((sideY_42511 - 3.0) - ((h4_42507 * 1.06) * kS_42510)))); Value seen4_42683 = get(({ const Value t78471 = c2_42515; ({ const Value t78472[] = {Value(0.0), Value(y02_42682), Value(wide4_42681), Value((std::ceil(((sideY_42511 - 3.0) - ((num(over25_42678) - 4.0) * kS_42510))) - y02_42682))}; invoke(t78471, NM(242), SITE(48786), t78472, uint32_t(4)); }); }), NM(235), SITE(48787));
{ double z_42693 = (num(len3_42508) * 0.02);
for (; ({ double t78474 = z_42693; (t78474 < (num(len3_42508) * 0.48)); }); (void)(z_42693 = (z_42693 + 2.0))) {
{
Value y_42694 = f5110(z_42693, E2_42493, Ol_42516, len3_42508); double k_42695 = (({ Value t78475 = f5110((z_42693 + 5.0), E2_42493, Ol_42516, len3_42508); (num(t78475) - num(f5110((z_42693 - 5.0), E2_42493, Ol_42516, len3_42508))); }) / 10.0);
if ((less(y_42694, add(over25_42678, Value(1.0)), 1) && (k_42695 > 0.13))) {
(void)({ const Value t78478 = ({ const Value t78476 = runs5_42679; ({ const Value t78477[] = {Value((-1.0))}; invoke(t78476, NM(81), SITE(48788), t78477, uint32_t(1)); }); }); ({ const Value t78479[] = {listed({Value(z_42693), y_42694, Value(((num(d_42675) * f5109(z_42693, E2_42493)) * Jhypot(1.0, k_42695)))})}; invoke(t78478, NM(2), SITE(48789), t78479, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78480 = runs5_42679; ({ const Value t78481[] = {Value((-1.0))}; invoke(t78480, NM(81), SITE(48790), t78481, uint32_t(1)); }); }), SITE(48791)))) {
(void)({ const Value t78482 = runs5_42679; ({ const Value t78483[] = {Value(array())}; invoke(t78482, NM(2), SITE(48792), t78483, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78484 = c2_42515; invoke(t78484, NM(35), SITE(48793), nullptr, uint32_t(0)); });
(void)({ const Value t78485 = c2_42515; ({ const Value t78486[] = {Value(kS_42510), Value(0.0), Value(0.0), Value((-kS_42510)), Value((3.0 * kS_42510)), Value((sideY_42511 - 3.0))}; invoke(t78485, NM(118), SITE(48794), t78486, uint32_t(6)); }); });
for (Walk t78487(runs5_42679); t78487.next();) { Value l_42696 = t78487.now();
if (less(lengthOf(l_42696, SITE(48795)), Value(6.0), 1)) {
{
const Value t78490 = listOf(({ const Value t78488 = l_42696; ({ const Value t78489[] = {Value((-1.0))}; invoke(t78488, NM(81), SITE(48796), t78489, uint32_t(1)); }); })); Value z_42697 = element(t78490, 0.0); Value y_42698 = element(t78490, 1.0); Value v_42699 = element(t78490, 2.0);
(void)({ const Value t78491 = l_42696; ({ const Value t78492[] = {listed({add(z_42697, Value(7.0)), f5099(add(z_42697, Value(7.0)), Ol_42516, len3_42508), Value((num(v_42699) * 0.8))})}; invoke(t78491, NM(2), SITE(48797), t78492, uint32_t(1)); }); });
Value col_42700 = P05_42680;
{ double i_42701 = 0.0;
for (; ({ double t78494 = i_42701; (t78494 < (num(lengthOf(l_42696, SITE(48798))) - 1.0)); }); (i_42701 = (i_42701 + 1.0))) {
{
const Value t78495 = listOf(element(l_42696, i_42701)); Value a2_42702 = element(t78495, 0.0); Value b_42703 = element(t78495, 1.0); Value e_42704 = element(t78495, 2.0); const Value t78496 = listOf(element(l_42696, (i_42701 + 1.0))); Value a1_42705 = element(t78496, 0.0); Value b1_42706 = element(t78496, 1.0); Value e1_42707 = element(t78496, 2.0); double lo_42708 = ({ double t78497 = (num(b_42703) - num(e_42704)); Jmax(t78497, num(add(over25_42678, Value(0.5)))); }); double lo1_42709 = ({ double t78498 = (num(b1_42706) - num(e1_42707)); Jmax(t78498, num(add(over25_42678, Value(0.5)))); });
(void)(col_42700 = ({ const Value t78499 = f5111(a2_42702, (lo_42708 - 2.0), sideY_42511, kS_42510, y02_42682, wide4_42681, seen4_42683, P05_42680); truthy(t78499) ? t78499 : col_42700; }));
(void)({ const Value t78501 = ({ const Value t78500[] = {col_42700}; call(G.css5_4751, undefined, t78500, uint32_t(1)); }); set(c2_42515, NM(27), t78501, SITE(48799)); t78501; });
(void)({ const Value t78502 = c2_42515; invoke(t78502, NM(119), SITE(48800), nullptr, uint32_t(0)); });
(void)({ const Value t78503 = c2_42515; ({ const Value t78504[] = {a2_42702, add(b_42703, Value(3.0))}; invoke(t78503, NM(326), SITE(48801), t78504, uint32_t(2)); }); });
(void)({ const Value t78505 = c2_42515; ({ const Value t78506[] = {add(a1_42705, Value(0.4)), add(b1_42706, Value(3.0))}; invoke(t78505, NM(276), SITE(48802), t78506, uint32_t(2)); }); });
(void)({ const Value t78507 = c2_42515; ({ const Value t78508[] = {add(a1_42705, Value(0.4)), Value(lo1_42709)}; invoke(t78507, NM(276), SITE(48803), t78508, uint32_t(2)); }); });
(void)({ const Value t78509 = c2_42515; ({ const Value t78510[] = {a2_42702, Value(lo_42708)}; invoke(t78509, NM(276), SITE(48804), t78510, uint32_t(2)); }); });
(void)({ const Value t78511 = c2_42515; invoke(t78511, NM(277), SITE(48805), nullptr, uint32_t(0)); });
(void)({ const Value t78512 = c2_42515; invoke(t78512, NM(204), SITE(48806), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78513 = c2_42515; invoke(t78513, NM(40), SITE(48807), nullptr, uint32_t(0)); });
}
}
Value V5_42549 = Value(array()); Value put7_42550 = Value(function(w5115, "put7", 5, {V5_42549, len3_42508}, 2));
if (truthy(get(E2_42493, NM(1952), SITE(48808)))) {
{
}
} else {
if (truthy(get(E2_42493, NM(212), SITE(48809)))) {
{
double X_42720 = ((num(w_42506) * 0.54) + 1.0); double Y_42721 = (h4_42507 * 1.04);

if (!truthy(crew3_42500)) {
{
(void)f5116(Value((num(len3_42508) * 0.42)), 0.0, 1.0, X_42720, Y_42721, put7_42550, V5_42549, len3_42508, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504);
(void)f5116(Value((num(len3_42508) * 0.58)), 1.0, (-1.0), X_42720, Y_42721, put7_42550, V5_42549, len3_42508, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504);
}
} else {
{
Value J4_42736 = get(element(crew3_42500, 0.0), NM(800), SITE(48810)); double grip2_42737 = ({ Value t78514 = element(get(element(get(J4_42736, NM(257), SITE(48811)), 0.0), NM(183), SITE(48812)), 0.0); (num(t78514) - num(get(side8_42492, NM(123), SITE(48813)))); }); double hip_42738 = ({ Value t78515 = element(get(J4_42736, NM(246), SITE(48814)), 0.0); (num(t78515) - num(get(side8_42492, NM(123), SITE(48815)))); });
(void)f5116(({ const Value t78516[] = {Value((hip_42738 - 17.0)), Value(3.0), len3_42508}; call(G.clamp4_264, undefined, t78516, uint32_t(3)); }), 0.0, 1.0, X_42720, Y_42721, put7_42550, V5_42549, len3_42508, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504);
(void)f5116(Value((grip2_42737 + 1.5)), 1.0, (-1.0), X_42720, Y_42721, put7_42550, V5_42549, len3_42508, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504);
double z_42739 = (grip2_42737 - 1.0); Value a2_42741 = listed({Value((-X_42720)), Value(0.0), Value(z_42739)}); Value b_42742 = listed({Value(X_42720), Value(0.0), Value(z_42739)}); Value d_42743 = listed({Value(X_42720), Value(Y_42721), Value(z_42739)}); Value e_42744 = listed({Value((-X_42720)), Value(Y_42721), Value(z_42739)});
for (Walk t78517(listed({a2_42741, b_42742, d_42743, a2_42741, d_42743, e_42744})); t78517.next();) { Value p_42746 = t78517.now();
(void)({ Value t78518 = f5118(p_42746, xA_42526, tw_42512, kA_42525, S44_42502, sideY_42511, TT_42504); f5115(p_42746, t78518, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42549, len3_42508); });
}
}
}
Value l_42723 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42508}), listed({Value(0.0), Value(Y_42721), len3_42508}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42721), len3_42508}), listed({Value(0.0), Value(Y_42721), Value(0.0)})});
for (Walk t78519(l_42723); t78519.next();) { Value p_42747 = t78519.now();
(void)({ Value t78521 = ({ Value t78520 = element(p_42747, 2.0); f5113(t78520, element(p_42747, 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); }); f5115(p_42747, t78521, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42549, len3_42508); });
}
if (truthy(({ const Value t78522[] = {({ Value t78524; t78524 = ({ const Value t78525 = more8_42497->v; if (t78525.none()) goto L78523; get(t78525, NM(1951), SITE(48816)); }); L78523: t78524; })}; call(G.has_411, undefined, t78522, uint32_t(1)); }))) {
{
Value T6_42748 = listed({Value((tw_42512 * 2.0)), Value((sideY_42511 + th2_42513)), Value((tw_42512 - 6.0))});
(void)({ const Value t78526[] = {get(more8_42497->v, NM(1951), SITE(48817)), c2_42515, T6_42748, ({ const Value t78527[] = {c2_42515, ({ Obj* t78528 = object(3); copyInto(t78528, more8_42497->v); t78528->put(NM(6), body3_42494); t78528->put(NM(328), ink2_42501); Value{t78528}; })}; construct(G.Pen3_4746, t78527, uint32_t(2)); })}; call(G.paintLoad_7248, undefined, t78526, uint32_t(4)); });
(void)({ const Value t78529[] = {get(more8_42497->v, NM(1951), SITE(48818)), put7_42550, ({ Arr* t78530 = array(3); spread(t78530, T6_42748); t78530->push(Value(S44_42502)); t78530->push(Value(TT_42504)); Value{t78530}; })}; call(G.haul_7249, undefined, t78529, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42749 = Ol_42516; Value W9_42750 = Value(function(w5119, "W9", 1, {E2_42493}, 2)); Value shut3_42751 = ({ const Value t78536 = ({ const Value t78533 = ({ const Value t78532 = ({ const Value t78531 = get(side8_42492, NM(484), SITE(48819)); !truthy(t78531) ? t78531 : Value(!truthy(get(E2_42493, NM(145), SITE(48820)))); }); !truthy(t78532) ? t78532 : Value(!truthy(get(E2_42493, NM(1956), SITE(48821)))); }); !truthy(t78533) ? t78533 : Value(!truthy(get(E2_42493, NM(1954), SITE(48822)))); }); !truthy(t78536) ? t78536 : Value(!truthy(({ const Value t78534 = get(side8_42492, NM(236), SITE(48823)); ({ const Value t78535[] = {Value(function(w5120, "", 1, {E2_42493, len3_42508}, 2))}; invoke(t78534, NM(73), SITE(48824), t78535, uint32_t(1)); }); }))); }); Value sill3_42752 = (truthy(shut3_42751) ? element(({ const Value t78539 = ({ const Value t78537 = global(NM(122), SITE(48825)); ({ const Value t78538[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5121, "", 2, {O2_42749, len3_42508}, 2))}; invoke(t78537, NM(123), SITE(48826), t78538, uint32_t(2)); }); }); ({ const Value t78540[] = {Value(function(w5122, "", 2, {}, 2))}; invoke(t78539, NM(78), SITE(48827), t78540, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42753 = (truthy(shut3_42751) ? Value(Jmin(num(element(element(get(E2_42493, NM(141), SITE(48828)), 0.0), 1.0)), Jmax(12.0, num(sill3_42752)))) : element(element(get(E2_42493, NM(141), SITE(48829)), 0.0), 1.0)); Value roof6_42754 = element(({ const Value t78541 = get(E2_42493, NM(141), SITE(48830)); ({ const Value t78542[] = {Value((-1.0))}; invoke(t78541, NM(81), SITE(48831), t78542, uint32_t(1)); }); }), 1.0); Value bay4_42755 = ({ Value t78544; t78544 = ({ const Value t78545 = get(E2_42493, NM(1956), SITE(48832)); if (t78545.none()) goto L78543; get(t78545, NM(7), SITE(48833)); }); L78543: t78544; }); Value xs_42756 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42796 = 1.0;
for (; (i_42796 < 36.0); (i_42796 = (i_42796 + 1.0))) {
(void)({ const Value t78547 = xs_42756; ({ const Value t78548[] = {Value((0.06 + ((0.88 * i_42796) / 36.0)))}; invoke(t78547, NM(2), SITE(48834), t78548, uint32_t(1)); }); });
} }
(void)({ const Value t78549 = xs_42756; ({ const Value t78550[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78549, NM(2), SITE(48835), t78550, uint32_t(6)); }); });
Value tub_42757 = get(E2_42493, NM(1957), SITE(48836));
if (truthy(tub_42757)) {
{
Value b_42797 = ({ const Value t78551 = get(E2_42493, NM(123), SITE(48837)); truthy(t78551) ? t78551 : Value(0.0); });
for (Walk t78552(listed({Value((num(element(get(tub_42757, NM(493), SITE(48838)), 0.0)) - 0.6)), add(element(get(tub_42757, NM(493), SITE(48839)), 0.0), Value(0.6)), Value((num(element(get(tub_42757, NM(493), SITE(48840)), 1.0)) - 0.6)), add(element(get(tub_42757, NM(493), SITE(48841)), 1.0), Value(0.6))})); t78552.next();) { Value z_42798 = t78552.now();
(void)({ const Value t78553 = xs_42756; ({ const Value t78554[] = {Value(({ double t78555 = (num(z_42798) - num(b_42797)); (t78555 / (num(len3_42508) - num(b_42797))); }))}; invoke(t78553, NM(2), SITE(48842), t78554, uint32_t(1)); }); });
}
(void)({ const Value t78556 = xs_42756; ({ const Value t78557[] = {Value(function(w5123, "", 2, {}, 2))}; invoke(t78556, NM(78), SITE(48843), t78557, uint32_t(1)); }); });
}
}
if (truthy(liftH_42543)) {
{
Value b_42801 = ({ const Value t78558 = get(E2_42493, NM(123), SITE(48844)); truthy(t78558) ? t78558 : Value(0.0); }); Value l_42802 = Value(array());
{ double z_42803 = (zH_42531 + 2.0);
for (; ({ double t78561 = z_42803; (t78561 < (num(len3_42508) - 6.0)); }); (void)(z_42803 = ({ double t78559 = z_42803; (t78559 + ((z_42803 < (zH_42531 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78562 = l_42802; ({ const Value t78563[] = {Value(({ double t78564 = (z_42803 - num(b_42801)); (t78564 / (num(len3_42508) - num(b_42801))); }))}; invoke(t78562, NM(2), SITE(48845), t78563, uint32_t(1)); }); });
} }
for (Walk t78565(l_42802); t78565.next();) { Value u_42804 = t78565.now();
if (truthy(({ const Value t78566 = xs_42756; ({ const Value t78567[] = {Value(function(w5124, "", 1, {u_42804}, 2))}; invoke(t78566, NM(597), SITE(48846), t78567, uint32_t(1)); }); }))) {
(void)({ const Value t78568 = xs_42756; ({ const Value t78569[] = {u_42804}; invoke(t78568, NM(2), SITE(48847), t78569, uint32_t(1)); }); });
}
}
(void)({ const Value t78570 = xs_42756; ({ const Value t78571[] = {Value(function(w5125, "", 2, {}, 2))}; invoke(t78570, NM(78), SITE(48848), t78571, uint32_t(1)); }); });
}
}

Box* hem_42759 = box(null);
if (truthy(({ const Value t78572 = shut3_42751; !truthy(t78572) ? t78572 : Value(!truthy(get(E2_42493, NM(889), SITE(48849)))); }))) {
{
double b_42813 = 1000000000.0;
{ double z_42814 = 1.0;
for (; (z_42814 < 18.0); (z_42814 = (z_42814 + 1.0))) {
(void)(b_42813 = ({ double t78578 = b_42813; Jmin(t78578, num(element(({ const Value t78574 = O2_42749; ({ const Value t78575[] = {({ Value t78577 = ({ const Value t78576 = get(E2_42493, NM(123), SITE(48850)); truthy(t78576) ? t78576 : Value(0.0); }); add(t78577, Value(z_42814)); })}; invoke(t78574, NM(81), SITE(48851), t78575, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42759->v = listed({add(({ const Value t78579 = get(E2_42493, NM(123), SITE(48852)); truthy(t78579) ? t78579 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42753), b_42813))}));
}
}
double M7_42760 = 12.0; Value TOP17_42761 = (truthy(liftH_42543) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42493, NM(1957), SITE(48853))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42762 = ({ const Value t78580 = get(E2_42493, NM(123), SITE(48854)); truthy(t78580) ? t78580 : Value(0.0); }); Value ring7_42764 = ({ const Value t78581 = xs_42756; ({ const Value t78582[] = {Value(function(w5128, "", 1, {back0_42762, len3_42508, E2_42493, Value(M7_42760), W9_42750, TOP17_42761, tub_42757, O2_42749, Value(reinterpret_cast<uint64_t>(topH_42545), 0), base11_42753, Value(reinterpret_cast<uint64_t>(hem_42759), 0), roof6_42754, bay4_42755}, 2))}; invoke(t78581, NM(16), SITE(48855), t78582, uint32_t(1)); }); });
Value n3_42766 = lengthOf(ring7_42764, SITE(48856)); Value m3_42767 = lengthOf(element(ring7_42764, 0.0), SITE(48857)); Value nor_42768 = ({ const Value t78583 = ring7_42764; ({ const Value t78584[] = {Value(function(w5130, "", 2, {ring7_42764, n3_42766, m3_42767, Value(M7_42760)}, 2))}; invoke(t78583, NM(16), SITE(48858), t78584, uint32_t(1)); }); });
const Value t78586 = listOf(({ const Value t78585 = get(E2_42493, NM(153), SITE(48859)); truthy(t78585) ? t78585 : listed({Value(17.0), Value(33.0)}); })); Value pz_42769 = element(t78586, 0.0); Value py2_42770 = element(t78586, 1.0);
Value open11_42772 = ({ const Value t78587 = get(side8_42492, NM(236), SITE(48860)); ({ const Value t78588[] = {Value(function(w5135, "", 1, {E2_42493, len3_42508}, 2))}; invoke(t78587, NM(70), SITE(48861), t78588, uint32_t(1)); }); });
Value face7_42774 = Value(function(w5138, "face7", 9, {open11_42772, E2_42493, tub_42757, len3_42508, w_42506, big4_42496, side8_42492, Value(reinterpret_cast<uint64_t>(trim2_42495), 0), bay4_42755, Hd_42529, Value(zH_42531), uH_42536, put7_42550, pz_42769, py2_42770, V5_42549, Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504), Value(kS_42510)}, 2));
if ((!truthy(lengthOf(open11_42772, SITE(48862))) && !truthy(get(side8_42492, NM(294), SITE(48863))))) {
{ double i_42882 = 0.0;
for (; less(Value(i_42882), n3_42766, 0); (i_42882 = (i_42882 + 1.0))) {
{ double j_42883 = 1.0;
for (; (j_42883 < M7_42760); (j_42883 = (j_42883 + 1.0))) {
{
const Value t78592 = listOf(({ Value t78591 = element(ring7_42764, i_42882); element(t78591, j_42883); })); Value x_42884 = element(t78592, 0.0); Value y_42885 = element(t78592, 1.0); Value z_42886 = element(t78592, 2.0);
if (less(x_42884, Value(1.0), 1)) {
(void)({ Value t78601 = element(nor_42768, i_42882); double t78602 = j_42883; ({ const Value t78600 = ({ const Value t78593[] = {listed({Value(1.0), ({ const Value t78594[] = {Value((({ Value t78595 = f5148(Value((num(y_42885) - 2.0)), z_42886, W9_42750, E2_42493, len3_42508); (num(t78595) - num(f5148(add(y_42885, Value(2.0)), z_42886, W9_42750, E2_42493, len3_42508))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78594, uint32_t(3)); }), Value(({ Value t78599 = ({ const Value t78596[] = {Value((({ Value t78597 = f5148(y_42885, Value((num(z_42886) - 2.0)), W9_42750, E2_42493, len3_42508); (num(t78597) - num(f5148(y_42885, add(z_42886, Value(2.0)), W9_42750, E2_42493, len3_42508))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78596, uint32_t(3)); }); (num(t78599) - (truthy(i_42882) ? (({ double t78598 = i_42882; (t78598 == (num(n3_42766) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4754, undefined, t78593, uint32_t(1)); }); put(t78601, Value(t78602), t78600); t78600; }); });
}
}
} }
} }
}
Value X__42776 = Value(function(w5150, "X_", 2, {W9_42750, E2_42493, len3_42508}, 2)); Value skin4_42777 = (truthy(({ const Value t78605 = lengthOf(open11_42772, SITE(48866)); truthy(t78605) ? t78605 : get(side8_42492, NM(294), SITE(48867)); })) ? null : ({ const Value t78603[] = {made(SHAPE(765), {W9_42750, X__42776, Value(function(w5151, "plan", 1, {E2_42493, len3_42508}, 2)), len3_42508, back0_42762, base11_42753, roof6_42754, ({ const Value t78604 = get(E2_42493, NM(138), SITE(48864)); truthy(t78604) ? t78604 : Value(90.0); }), get(E2_42493, NM(1942), SITE(48865))})}; call(G.seams_8160, undefined, t78603, uint32_t(1)); })); Value kind3_42778 = Value(array());
if (truthy(skin4_42777)) {
{ double i_42894 = 0.0;
for (; ({ double t78607 = i_42894; (t78607 < (num(n3_42766) - 1.0)); }); (i_42894 = (i_42894 + 1.0))) {
{
Value a2_42895 = ({ Value t78608 = element(nor_42768, i_42894); element(t78608, (num(m3_42767) - 1.0)); }); Value b_42896 = ({ Value t78609 = element(nor_42768, (i_42894 + 1.0)); element(t78609, (num(m3_42767) - 1.0)); }); Value N8_42897 = ({ const Value t78610[] = {listed({Value(0.0), ({ Value t78611 = element(a2_42895, 1.0); add(t78611, element(b_42896, 1.0)); }), ({ Value t78612 = element(a2_42895, 2.0); add(t78612, element(b_42896, 2.0)); })})}; call(G.norm2_4754, undefined, t78610, uint32_t(1)); }); double y_42898 = (num(({ Value t78615 = element(({ Value t78613 = element(ring7_42764, i_42894); element(t78613, (num(m3_42767) - 1.0)); }), 1.0); add(t78615, element(({ Value t78614 = element(ring7_42764, (i_42894 + 1.0)); element(t78614, (num(m3_42767) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42899 = less(Value(y_42898), add(({ const Value t78616 = get(E2_42493, NM(138), SITE(48868)); truthy(t78616) ? t78616 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78617 = kind3_42778; ({ const Value t78618[] = {Value((({ double t78622 = (-num(element(N8_42897, 2.0))); less(Value(t78622), (over25_42899 ? ({ const Value t78620 = get(E2_42493, NM(245), SITE(48869)); truthy(t78620) ? t78620 : Value(0.2); }) : ({ const Value t78621 = get(E2_42493, NM(700), SITE(48870)); truthy(t78621) ? t78621 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42897, 2.0), Value((over25_42899 ? 0.16 : 0.5)), 1) && (({ Value t78619 = element(N8_42897, 2.0); less(t78619, Value((num(element(N8_42897, 1.0)) * 0.9)), 1); }) || over25_42899)) ? 2.0 : 0.0)))}; invoke(t78617, NM(2), SITE(48871), t78618, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78623 = skin4_42777; !truthy(t78623) ? t78623 : tub_42757; }))) {
{
{ double i_42900 = 0.0;
for (; ({ double t78625 = i_42900; (t78625 < (num(n3_42766) - 1.0)); }); (i_42900 = (i_42900 + 1.0))) {
if ((({ Value t78626 = f5149(Value(i_42900), ring7_42764); less(t78626, Value((num(element(get(tub_42757, NM(493), SITE(48872)), 0.0)) - 3.0)), 1); }) && ({ Value t78627 = f5149(Value(i_42900), ring7_42764); less(t78627, add(element(get(tub_42757, NM(493), SITE(48873)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78628 = 0.0; put(kind3_42778, Value(i_42900), Value(t78628)); t78628; });
}
} }
}
}
if (truthy(skin4_42777)) {
{
Value e_42901 = ({ const Value t78629 = kind3_42778; ({ const Value t78630[] = {Value(0.0)}; invoke(t78629, NM(229), SITE(48874), t78630, uint32_t(1)); }); }); Value g_42902 = ({ const Value t78631 = kind3_42778; ({ const Value t78632[] = {Value(1.0), e_42901}; invoke(t78631, NM(229), SITE(48875), t78632, uint32_t(2)); }); });
if (((less(e_42901, Value(0.0), 1) && less(g_42902, Value(0.0), 1)) && ({ Value t78633 = f5149(g_42902, ring7_42764); less(t78633, Value((num(len3_42508) / 2.0)), 0); }))) {
{ double i_42903 = 0.0;
for (; less(Value(i_42903), e_42901, 0); (i_42903 = (i_42903 + 1.0))) {
{
Value a2_42904 = ({ Value t78635 = element(nor_42768, i_42903); element(t78635, (num(m3_42767) - 1.0)); }); Value b_42905 = ({ Value t78636 = element(nor_42768, (i_42903 + 1.0)); element(t78636, (num(m3_42767) - 1.0)); }); Value N8_42906 = ({ const Value t78637[] = {listed({Value(0.0), ({ Value t78638 = element(a2_42904, 1.0); add(t78638, element(b_42905, 1.0)); }), ({ Value t78639 = element(a2_42904, 2.0); add(t78639, element(b_42905, 2.0)); })})}; call(G.norm2_4754, undefined, t78637, uint32_t(1)); });
if (({ double t78641 = (-num(element(N8_42906, 2.0))); less(Value(t78641), ({ const Value t78640 = get(E2_42493, NM(700), SITE(48876)); truthy(t78640) ? t78640 : Value(0.6); }), 0); })) {
(void)({ const double t78642 = 0.0; put(kind3_42778, Value(i_42903), Value(t78642)); t78642; });
}
}
} }
}
}
}
if (truthy(liftH_42543)) {
{

double i_42908 = (num(n3_42766) - 1.0);
while (((i_42908 > 0.0) && ({ Value t78643 = f5149(Value(i_42908), ring7_42764); less(t78643, Value((num(len3_42508) - (num(get(hood_42528->v, NM(302), SITE(48877))) * 0.55))), 1); }))) {
(i_42908 = (i_42908 - 1.0));
}
while ((((i_42908 > 0.0) && !f5152(i_42908, skin4_42777, kind3_42778, nor_42768, m3_42767, ring7_42764, E2_42493)) && less(f5149(Value(i_42908), ring7_42764), Value((zH_42531 - 6.0)), 1))) {
(i_42908 = (i_42908 - 1.0));
}
(void)({ Value t78647 = hood_42528->v; ({ const double t78646 = ({ double t78645 = ({ Value t78644 = f5149(Value((i_42908 + 1.0)), ring7_42764); Jmax(num(t78644), (lineAt_42546 + 4.0)); }); (t78645 - (num(len3_42508) - num(get(hood_42528->v, NM(302), SITE(48878))))); }); set(t78647, NM(191), Value(t78646), SITE(48879)); t78646; }); });
for (Walk t78648(ring7_42764); t78648.next();) { Value l_42914 = t78648.now();
{ double j_42915 = (M7_42760 + 1.0);
for (; less(Value(j_42915), m3_42767, 0); (j_42915 = (j_42915 + 1.0))) {
if (({ Value t78650 = element(element(l_42914, j_42915), 2.0); less(t78650, Value((num(f5149(Value((i_42908 + 1.0)), ring7_42764)) - 0.1)), 1); })) {
(void)({ const Value t78651 = element(l_42914, j_42915); const Value t78652 = Value(1.0); const Value t78653 = element(t78651, t78652); const Value t78654 = add(t78653, ({ const Value t78655[] = {element(element(l_42914, j_42915), 0.0), Value((num(element(element(l_42914, j_42915), 2.0)) - zH_42531))}; call(liftH_42543, undefined, t78655, uint32_t(2)); })); put(t78651, t78652, t78654); t78654; });
}
} }
}
}
}


if (truthy(skin4_42777)) {
{
Value us_42954 = ({ const Value t78656 = xs_42756; ({ const Value t78657[] = {Value(function(w5169, "", 1, {back0_42762, len3_42508}, 2))}; invoke(t78656, NM(16), SITE(48880), t78657, uint32_t(1)); }); }); Value edge8_42955 = Value(function(w5170, "edge8", 1, {n3_42766, us_42954, kind3_42778, Hd_42529, Value(zH_42531), own9_42503, bay4_42755, skin4_42777, O2_42749, len3_42508, Value(reinterpret_cast<uint64_t>(topH_42545), 0), base11_42753, E2_42493, Value(reinterpret_cast<uint64_t>(hem_42759), 0), roof6_42754}, 2));
(void)({ const Value t78658 = get(skin4_42777, NM(13), SITE(48881)); set(edge8_42955, NM(227), t78658, SITE(48882)); t78658; });
Value Y_42956 = ({ const Value t78659 = global(NM(122), SITE(48883)); ({ const Value t78660[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42754) - num(base11_42753))) + 1.0))}), Value(function(w5171, "", 2, {base11_42753}, 2))}; invoke(t78659, NM(123), SITE(48884), t78660, uint32_t(2)); }); }); Value fst_42958 = f5172(1.0, Y_42956, len3_42508, back0_42762, base11_42753, O2_42749, topH_42545, E2_42493, hem_42759, roof6_42754, bay4_42755); Value lst_42959 = f5172((-1.0), Y_42956, len3_42508, back0_42762, base11_42753, O2_42749, topH_42545, E2_42493, hem_42759, roof6_42754, bay4_42755);
Value joints_42961 = Value(array());
{ double i_42984 = 1.0;
for (; ({ double t78662 = i_42984; (t78662 < (num(n3_42766) - 1.0)); }); (i_42984 = (i_42984 + 1.0))) {
if (((({ Value t78663 = element(us_42954, i_42984); less(t78663, Value((num(len3_42508) / 2.0)), 0); }) && ({ Value t78664 = element(kind3_42778, i_42984); !equal(t78664, element(kind3_42778, (i_42984 - 1.0))); })) && equal(({ Value t78665 = element(kind3_42778, i_42984); add(t78665, element(kind3_42778, (i_42984 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78666 = joints_42961; ({ const Value t78667[] = {listed({element(({ Value t78668 = element(ring7_42764, i_42984); element(t78668, (num(m3_42767) - 1.0)); }), 1.0), Value((truthy(element(kind3_42778, i_42984)) ? (-1.0) : 1.0))})}; invoke(t78666, NM(2), SITE(48885), t78667, uint32_t(1)); }); });
}
} }
(void)({ const Value t78669[] = {c2_42515, made(SHAPE(766), {get(side8_42492, NM(484), SITE(48886)), Value(S44_42502), Value(std::floor((sideY_42511 + (2.0 * th2_42513)))), made(SHAPE(767), {Value(kS_42510), Value((3.0 * kS_42510)), Value((sideY_42511 - 3.0))}), len3_42508, base11_42753, ({ const Value t78670 = get(E2_42493, NM(138), SITE(48887)); truthy(t78670) ? t78670 : Value(90.0); }), body3_42494, trim2_42495->v, ({ const Value t78672 = ({ const Value t78671 = get(E2_42493, NM(760), SITE(48888)); truthy(t78671) ? t78671 : get(E2_42493, NM(138), SITE(48889)); }); truthy(t78672) ? t78672 : Value(90.0); }), edge8_42955, f5174(fst_42958, base11_42753), f5174(lst_42959, base11_42753), ({ const Value t78673 = get(E2_42493, NM(153), SITE(48890)); truthy(t78673) ? t78673 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78674 = get(E2_42493, NM(485), SITE(48891)); truthy(t78674) ? t78674 : Value(array()); }), joints_42961, (truthy(get(E2_42493, NM(889), SITE(48892))) ? Value(function(w5176, "", 1, {E2_42493, O2_42749}, 2)) : (truthy(hem_42759->v) ? Value(function(w5177, "", 1, {O2_42749, Value(reinterpret_cast<uint64_t>(hem_42759), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42514), Value(((sideY_42511 + th2_42513) - 2.0)), Value((tw_42512 / 2.0)), Value(1.0), listed({Value((tw_42512 / 2.0)), Value((tw_42512 * 1.5)), Value((tw_42512 * 2.5))}), get(skin4_42777, NM(148), SITE(48893)), Value(function(w5178, "wide", 1, {X__42776, skin4_42777, W9_42750, E2_42493, len3_42508}, 2))}), made(SHAPE(768), {Value(kE_42514), Value(((sideY_42511 + (2.0 * th2_42513)) - 2.0)), Value((tw_42512 / 2.0)), Value((-1.0)), listed({Value((tw_42512 / 2.0)), Value((tw_42512 * 1.5))}), get(skin4_42777, NM(149), SITE(48894)), Value(function(w5179, "wide", 1, {X__42776, skin4_42777, W9_42750, E2_42493, len3_42508}, 2))})})})}; call(G.weld_8162, undefined, t78669, uint32_t(2)); });
for (Walk t78675(({ const Value t78676 = get(E2_42493, NM(1958), SITE(48895)); truthy(t78676) ? t78676 : Value(array()); })); t78675.next();) { Value g_42989 = t78675.now();
{
(void)({ const Value t78677 = c2_42515; ({ const Value t78678[] = {Value(kS_42510), Value(0.0), Value(0.0), Value((-kS_42510)), Value((3.0 * kS_42510)), Value((sideY_42511 - 3.0))}; invoke(t78677, NM(118), SITE(48896), t78678, uint32_t(6)); }); });
(void)({ const Value t78681 = ({ const Value t78679[] = {({ const Value t78680[] = {get(g_42989, NM(186), SITE(48897)), body3_42494}; call(G.ruby_390, undefined, t78680, uint32_t(2)); })}; call(G.css5_4751, undefined, t78679, uint32_t(1)); }); set(c2_42515, NM(27), t78681, SITE(48898)); t78681; });
(void)({ const Value t78682 = c2_42515; invoke(t78682, NM(119), SITE(48899), nullptr, uint32_t(0)); });
for (Walk t78683(get(g_42989, NM(81), SITE(48900))); t78683.next();) { const Value t78684 = listOf(t78683.now()); Value z_42990 = element(t78684, 0.0); Value y_42991 = element(t78684, 1.0);
(void)({ const Value t78685 = c2_42515; ({ const Value t78686[] = {z_42990, y_42991}; invoke(t78685, NM(276), SITE(48901), t78686, uint32_t(2)); }); });
}
(void)({ const Value t78687 = c2_42515; invoke(t78687, NM(277), SITE(48902), nullptr, uint32_t(0)); });
(void)({ const Value t78688 = c2_42515; invoke(t78688, NM(204), SITE(48903), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78689 = trim2_42495->v; !truthy(t78689) ? t78689 : get(E2_42493, NM(1040), SITE(48904)); }))) {
{
{ double e_42992 = 1.0;
for (; ({ double t78691 = e_42992; less(Value(t78691), lengthOf(get(E2_42493, NM(1040), SITE(48905)), SITE(48906)), 0); }); (e_42992 = (e_42992 + 1.0))) {
if (less(element(({ Value t78692 = get(E2_42493, NM(1040), SITE(48907)); element(t78692, e_42992); }), 1.0), Value(60.0), 0)) {
{
const Value t78694 = listOf(({ Value t78693 = get(E2_42493, NM(1040), SITE(48908)); element(t78693, (e_42992 - 1.0)); })); Value z0_42993 = element(t78694, 0.0); Value x02_42994 = element(t78694, 1.0); const Value t78696 = listOf(({ Value t78695 = get(E2_42493, NM(1040), SITE(48909)); element(t78695, e_42992); })); Value z1_42995 = element(t78696, 0.0); Value x12_42996 = element(t78696, 1.0); double L5_42997 = ({ double t78697 = (num(z1_42995) - num(z0_42993)); Jhypot(t78697, (num(x12_42996) - num(x02_42994))); }); double N8_42998 = std::floor((L5_42997 / 9.0)); double dz_42999 = ((num(z1_42995) - num(z0_42993)) / L5_42997); double dx_43000 = ((num(x12_42996) - num(x02_42994)) / L5_42997);
{ double q2_43009 = 0.0;
for (; (q2_43009 < N8_42998); (q2_43009 = (q2_43009 + 1.0))) {
for (Walk t78699(listed({Value(1.0), Value((-1.0))})); t78699.next();) { Value s2_43010 = t78699.now();
{
Value a2_43011 = listed({add(z0_42993, Value((dz_42999 * ((q2_43009 * 9.0) + 2.0)))), add(x02_42994, Value((dx_43000 * ((q2_43009 * 9.0) + 2.0))))}); Value b_43012 = listed({add(element(a2_43011, 0.0), Value((dz_42999 * 5.0))), add(element(a2_43011, 1.0), Value((dx_43000 * 5.0)))}); Value l_43013 = ({ const Value t78700 = listed({listed({a2_43011, Value((-1.2))}), listed({b_43012, Value((-1.2))}), listed({b_43012, Value(1.2)}), listed({a2_43011, Value(1.2)})}); ({ const Value t78701[] = {Value(function(w5182, "", 1, {Value(dx_43000), Value(dz_42999), s2_43010, n3_42766, m3_42767, Value(M7_42760), ring7_42764}, 2))}; invoke(t78700, NM(16), SITE(48910), t78701, uint32_t(1)); }); }); Value g_43014 = s2_43010;
for (Walk t78702((less(g_43014, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78702.next();) { Value i_43019 = t78702.now();
(void)({ Value t78703 = element(l_43013, i_43019); Value t78704 = listed({Value((18.0 / S44_42502)), Value(((S44_42502 - 6.0) / TT_42504))}); f5115(t78703, t78704, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42549, len3_42508); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42781 = Value(function(w5183, "flip4", 1, {}, 2));
for (Walk t78705(listed({Value(1.0), Value((-1.0))})); t78705.next();) { Value sx_43021 = t78705.now();
{
Value q2_43022 = (less(sx_43021, Value(0.0), 1) ? Value(function(w5184, "", 1, {}, 2)) : flip4_42781);
{ double i_43024 = 0.0;
for (; ({ double t78707 = i_43024; (t78707 < (num(n3_42766) - 1.0)); }); (i_43024 = (i_43024 + 1.0))) {
{ double j_43025 = 0.0;
for (; ({ double t78709 = j_43025; (t78709 < (num(m3_42767) - 1.0)); }); (j_43025 = (j_43025 + 1.0))) {
{
Value l_43026 = listed({listed({Value(i_43024), Value(j_43025)}), listed({Value(i_43024), Value((j_43025 + 1.0))}), listed({Value((i_43024 + 1.0)), Value((j_43025 + 1.0))}), listed({Value((i_43024 + 1.0)), Value(j_43025)})});
if (truthy(skin4_42777)) {
(void)({ Value t78712 = ({ const Value t78710 = l_43026; ({ const Value t78711[] = {Value(function(w5185, "", 1, {q2_43022, ring7_42764, nor_42768}, 2))}; invoke(t78710, NM(16), SITE(48911), t78711, uint32_t(1)); }); }); double t78713 = i_43024; f5160(t78712, sx_43021, t78713, j_43025, trim2_42495, E2_42493, kind3_42778, M7_42760, tub_42757, skin4_42777, own9_42503, zH_42531, bay4_42755, Hd_42529, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513); });
} else {
(void)({ Arr* t78714 = array(3); spread(t78714, ({ const Value t78715 = l_43026; ({ const Value t78716[] = {Value(function(w5186, "", 1, {q2_43022, ring7_42764}, 2))}; invoke(t78715, NM(16), SITE(48912), t78716, uint32_t(1)); }); })); spread(t78714, ({ const Value t78717 = l_43026; ({ const Value t78718[] = {Value(function(w5187, "", 1, {q2_43022, nor_42768}, 2))}; invoke(t78717, NM(16), SITE(48913), t78718, uint32_t(1)); }); })); t78714->push(sx_43021); const Value t78714r = call(face7_42774, undefined, t78714->a, uint32_t(t78714->n)); keep(t78714); t78714r; });
}
}
} }
} }
if (truthy(({ const Value t78719 = own9_42503; !truthy(t78719) ? t78719 : Hd_42529; }))) {
{
{ double i_43033 = 0.0;
for (; ({ double t78721 = i_43033; (t78721 < (num(n3_42766) - 1.0)); }); (i_43033 = (i_43033 + 1.0))) {
if (less(f5149(Value(i_43033), ring7_42764), Value(zH_42531), 1)) {
{ double j_43034 = (M7_42760 - 2.0);
for (; (j_43034 < (M7_42760 + 2.0)); (j_43034 = (j_43034 + 1.0))) {
{
Value l_43035 = ({ const Value t78723 = listed({listed({Value(i_43033), Value(j_43034)}), listed({Value(i_43033), Value((j_43034 + 1.0))}), listed({Value((i_43033 + 1.0)), Value((j_43034 + 1.0))}), listed({Value((i_43033 + 1.0)), Value(j_43034)})}); ({ const Value t78724[] = {Value(function(w5188, "", 1, {q2_43022, ring7_42764, nor_42768}, 2))}; invoke(t78723, NM(16), SITE(48914), t78724, uint32_t(1)); }); });
(void)f5153(l_43035, Value(0.0), sx_43021, undefined, E2_42493, trim2_42495, bay4_42755, Hd_42529, zH_42531, uH_42536, put7_42550, V5_42549, len3_42508, kS_42510, S44_42502, sideY_42511, TT_42504, tw_42512, kE_42514, th2_42513);
}
} }
}
} }
}
}
for (Walk t78725(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42766) - 1.0)), Value(1.0), Value(1.0)})})); t78725.next();) { const Value t78726 = listOf(t78725.now()); Value i_43039 = element(t78726, 0.0); Value r4_43040 = element(t78726, 1.0); Value dir_43041 = element(t78726, 2.0);
{ double j_43042 = 0.0;
for (; ({ double t78728 = j_43042; (t78728 < (num(m3_42767) - 1.0)); }); (j_43042 = (j_43042 + 1.0))) {
{
Value a2_43043 = ({ const Value t78729[] = {({ Value t78730 = element(ring7_42764, i_43039); element(t78730, j_43042); })}; call(q2_43022, undefined, t78729, uint32_t(1)); }); Value b_43044 = ({ const Value t78731[] = {({ Value t78732 = element(ring7_42764, i_43039); element(t78732, (j_43042 + 1.0)); })}; call(q2_43022, undefined, t78731, uint32_t(1)); }); Value e_43045 = listed({Value(0.0), element(b_43044, 1.0), element(a2_43043, 2.0)}); Value g_43046 = listed({Value(0.0), element(a2_43043, 1.0), element(a2_43043, 2.0)}); Value l_43048 = listed({a2_43043, b_43044, e_43045, a2_43043, e_43045, g_43046}); bool bent2_43049 = less(({ const Value t78733[] = {get(E2_42493, NM(142), SITE(48915)), Value((truthy(i_43039) ? 1.0 : 0.0))}; call(G.line6_4753, undefined, t78733, uint32_t(2)); }), Value(0.975), 0); Value na_43050 = ({ const Value t78734[] = {({ Value t78735 = element(nor_42768, i_43039); element(t78735, j_43042); })}; call(q2_43022, undefined, t78734, uint32_t(1)); }); Value nb_43051 = ({ const Value t78736[] = {({ Value t78737 = element(nor_42768, i_43039); element(t78737, (j_43042 + 1.0)); })}; call(q2_43022, undefined, t78736, uint32_t(1)); });
if (((num(sx_43021) * num(dir_43041)) > 0.0)) {
(void)({ const Value t78738 = l_43048; invoke(t78738, NM(59), SITE(48916), nullptr, uint32_t(0)); });
}
for (Walk t78739(l_43048); t78739.next();) { Value p_43053 = t78739.now();
(void)({ Value t78741 = f5189(p_43053, r4_43040, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); double t78742 = (truthy(r4_43040) ? 2.0 : 1.0); f5115(p_43053, t78741, Value(0.0), Value(t78742), ((bent2_43049 && equal(p_43053, a2_43043)) ? na_43050 : ((bent2_43049 && equal(p_43053, b_43044)) ? nb_43051 : ({ const Value t78740[] = {listed({Value((num(element(p_43053, 0.0)) * 0.004)), Value(0.0), dir_43041})}; call(G.norm2_4754, undefined, t78740, uint32_t(1)); }))), V5_42549, len3_42508); });
}
}
} }
}
{ double i_43054 = 0.0;
for (; ({ double t78744 = i_43054; (t78744 < (num(n3_42766) - 1.0)); }); (i_43054 = (i_43054 + 1.0))) {
{
Value a2_43055 = ({ const Value t78745[] = {element(element(ring7_42764, i_43054), 0.0)}; call(q2_43022, undefined, t78745, uint32_t(1)); }); Value b_43056 = ({ const Value t78746[] = {element(element(ring7_42764, (i_43054 + 1.0)), 0.0)}; call(q2_43022, undefined, t78746, uint32_t(1)); }); Value l_43057 = listed({a2_43055, b_43056, listed({Value(0.0), element(b_43056, 1.0), element(b_43056, 2.0)}), a2_43055, listed({Value(0.0), element(b_43056, 1.0), element(b_43056, 2.0)}), listed({Value(0.0), element(a2_43055, 1.0), element(a2_43055, 2.0)})});
if (less(sx_43021, Value(0.0), 0)) {
(void)({ const Value t78747 = l_43057; invoke(t78747, NM(59), SITE(48917), nullptr, uint32_t(0)); });
}
double wall6_43058 = (({ double t78751 = std::fabs(({ Value t78749 = element(b_43056, 1.0); (num(t78749) - num(element(a2_43055, 1.0))); })); (t78751 > (std::fabs(({ Value t78750 = element(b_43056, 2.0); (num(t78750) - num(element(a2_43055, 2.0))); })) * 0.8)); }) ? (({ double t78748 = i_43054; (t78748 < (num(n3_42766) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78752(l_43057); t78752.next();) { Value p_43059 = t78752.now();
if (truthy(wall6_43058)) {
(void)({ Value t78754 = ({ Value t78753 = ((wall6_43058 == 2.0) ? Value((-num(element(p_43059, 0.0)))) : element(p_43059, 0.0)); f5114(t78753, element(p_43059, 1.0), Value((wall6_43058 - 1.0)), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }); f5115(p_43059, t78754, Value(0.0), Value(wall6_43058), listed({Value(0.0), Value(0.0), Value(((wall6_43058 == 2.0) ? 1.0 : (-1.0)))}), V5_42549, len3_42508); });
} else {
(void)({ Value t78755 = listed({Value(0.0), Value(0.0)}); f5115(p_43059, t78755, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42549, len3_42508); });
}
}
}
} }
}
}
if (truthy(({ const Value t78756 = shut3_42751; !truthy(t78756) ? t78756 : get(E2_42493, NM(889), SITE(48918)); }))) {
{
double last4_43060 = num(({ const Value t78757 = global(NM(14), SITE(48919)); ({ Arr* t78758 = array(2); t78758->push(add(back0_42762, Value(38.0))); spread(t78758, ({ const Value t78759 = get(side8_42492, NM(236), SITE(48920)); ({ const Value t78760[] = {Value(function(w5190, "", 1, {}, 2))}; invoke(t78759, NM(16), SITE(48921), t78760, uint32_t(1)); }); })); const Value t78758r = invoke(t78757, NM(134), SITE(48922), t78758->a, uint32_t(t78758->n)); keep(t78758); t78758r; }); }));
{ double i_43062 = 0.0;
for (; (({ double t78762 = i_43062; (t78762 < (num(n3_42766) - 1.0)); }) && less(element(element(element(ring7_42764, i_43062), 0.0), 2.0), Value(last4_43060), 0)); (i_43062 = (i_43062 + 1.0))) {
{
const Value t78763 = listOf(listed({element(element(ring7_42764, i_43062), 0.0), element(element(ring7_42764, (i_43062 + 1.0)), 0.0)})); Value a2_43063 = element(t78763, 0.0); Value b_43064 = element(t78763, 1.0); double g_43065 = ({ Value t78764 = element(b_43064, 2.0); (num(t78764) - num(element(a2_43063, 2.0))); }); Value v_43066 = ({ const Value t78765[] = {listed({Value(0.0), Value((-g_43065)), Value((({ Value t78766 = element(b_43064, 1.0); (num(t78766) - num(element(a2_43063, 1.0))); }) - 0.2))})}; call(G.norm2_4754, undefined, t78765, uint32_t(1)); }); Value l_43067 = listed({listed({Value((-num(element(a2_43063, 0.0)))), element(a2_43063, 1.0), element(a2_43063, 2.0)}), a2_43063, b_43064, listed({Value((-num(element(b_43064, 0.0)))), element(b_43064, 1.0), element(b_43064, 2.0)})});
for (Walk t78767(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78767.next();) { Value e_43068 = t78767.now();
(void)({ Value t78769 = element(l_43067, e_43068); f5115(t78769, ({ Value t78768 = element(element(l_43067, e_43068), 0.0); f5114(t78768, element(element(l_43067, e_43068), 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }), Value(0.0), Value(1.0), v_43066, V5_42549, len3_42508); });
}
}
} }
}
}
(void)({ const Value t78770 = get(side8_42492, NM(236), SITE(48923)); ({ const Value t78771[] = {Value(function(w5191, "", 1, {len3_42508, E2_42493, wheelsF_42523, wheels2_42522, w_42506, skin4_42777, X__42776, big4_42496, feet4_42519, put7_42550, W9_42750, V5_42549, Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2))}; invoke(t78770, NM(21), SITE(48924), t78771, uint32_t(1)); }); });
if (truthy(get(E2_42493, NM(1956), SITE(48925)))) {
for (Walk t78772(get(get(E2_42493, NM(1956), SITE(48926)), NM(798), SITE(48927))); t78772.next();) { Value p_43101 = t78772.now();
for (Walk t78773((truthy(get(p_43101, NM(81), SITE(48928))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78773.next();) { Value m4_43102 = t78773.now();
{
double X_43103 = (num(({ const Value t78774 = get(p_43101, NM(81), SITE(48929)); truthy(t78774) ? t78774 : Value(0.0); })) * num(m4_43102)); const Value t78775 = listOf(get(p_43101, NM(4), SITE(48930))); Value w0_43104 = element(t78775, 0.0); Value w1_43105 = element(t78775, 1.0); Value l_43106 = get(p_43101, NM(49), SITE(48931)); Value tex3_43108 = Value(function(w5198, "tex3", 1, {Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2));
if (truthy(get(p_43101, NM(61), SITE(48932)))) {
{
Value rings4_43120 = ({ const Value t78776 = l_43106; ({ const Value t78777[] = {Value(function(w5199, "", 2, {l_43106, Value(X_43103), w0_43104, p_43101, w1_43105}, 2))}; invoke(t78776, NM(16), SITE(48933), t78777, uint32_t(1)); }); });
{ double i_43137 = 0.0;
for (; ({ double t78779 = i_43137; (t78779 < (num(lengthOf(rings4_43120, SITE(48934))) - 1.0)); }); (i_43137 = (i_43137 + 1.0))) {
{ double j_43138 = 0.0;
for (; ({ double t78781 = j_43138; (t78781 < (num(lengthOf(element(rings4_43120, i_43137), SITE(48935))) - 1.0)); }); (j_43138 = (j_43138 + 1.0))) {
(void)f5200(listed({({ Value t78782 = element(rings4_43120, i_43137); element(t78782, j_43138); }), ({ Value t78783 = element(rings4_43120, (i_43137 + 1.0)); element(t78783, j_43138); }), ({ Value t78784 = element(rings4_43120, (i_43137 + 1.0)); element(t78784, (j_43138 + 1.0)); }), ({ Value t78785 = element(rings4_43120, i_43137); element(t78785, (j_43138 + 1.0)); })}), put7_42550, V5_42549, len3_42508);
} }
} }
Value e0_43122 = element(rings4_43120, 0.0); Value n0_43123 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43139 = 0.0;
for (; ({ double t78787 = j_43139; (t78787 < (num(lengthOf(e0_43122, SITE(48936))) - 1.0)); }); (j_43139 = (j_43139 + 1.0))) {
for (Walk t78788(listed({listed({Value(X_43103), get(p_43101, NM(8), SITE(48937)), element(element(l_43106, 0.0), 0.0)}), element(element(e0_43122, j_43139), 0.0), element(element(e0_43122, (j_43139 + 1.0)), 0.0)})); t78788.next();) { Value v_43140 = t78788.now();
(void)f5115(v_43140, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43123, V5_42549, len3_42508);
}
} }
Value e1_43124 = ({ const Value t78789 = rings4_43120; ({ const Value t78790[] = {Value((-1.0))}; invoke(t78789, NM(81), SITE(48938), t78790, uint32_t(1)); }); });
{ double j_43141 = 0.0;
for (; ({ double t78792 = j_43141; (t78792 < (num(lengthOf(e1_43124, SITE(48939))) - 1.0)); }); (j_43141 = (j_43141 + 1.0))) {
for (Walk t78793(listed({element(element(e1_43124, (j_43141 + 1.0)), 0.0), element(element(e1_43124, j_43141), 0.0), listed({Value(X_43103), get(p_43101, NM(8), SITE(48940)), element(({ const Value t78794 = l_43106; ({ const Value t78795[] = {Value((-1.0))}; invoke(t78794, NM(81), SITE(48941), t78795, uint32_t(1)); }); }), 0.0)})})); t78793.next();) { Value v_43142 = t78793.now();
(void)({ Value t78797 = ({ double t78796 = (-num(element(v_43142, 0.0))); f5114(Value(t78796), element(v_43142, 1.0), Value(1.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }); f5115(v_43142, t78797, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42549, len3_42508); });
}
} }
continue;
}
}
{ double i_43143 = 0.0;
for (; ({ double t78799 = i_43143; (t78799 < (num(lengthOf(l_43106, SITE(48942))) - 1.0)); }); (i_43143 = (i_43143 + 1.0))) {
{
const Value t78800 = listOf(element(l_43106, i_43143)); Value a3_43144 = element(t78800, 0.0); Value ta2_43145 = element(t78800, 1.0); const Value t78801 = listOf(element(l_43106, (i_43143 + 1.0))); Value b2_43146 = element(t78801, 0.0); Value tb2_43147 = element(t78801, 1.0); Value slope2_43148 = ({ const Value t78802[] = {listed({Value(0.0), Value((num(b2_43146) - num(a3_43144))), Value((equal(a3_43144, b2_43146) ? 0.0 : (num(ta2_43145) - num(tb2_43147))))})}; call(G.norm2_4754, undefined, t78802, uint32_t(1)); });
for (Walk t78803(listed({Value(1.0), Value((-1.0))})); t78803.next();) { Value s2_43149 = t78803.now();
(void)({ Value t78805 = listed({listed({Value((X_43103 + (num(s2_43149) * num(w0_43104)))), get(p_43101, NM(8), SITE(48943)), a3_43144}), listed({Value((X_43103 + (num(s2_43149) * num(w0_43104)))), get(p_43101, NM(8), SITE(48944)), b2_43146}), listed({Value((X_43103 + (num(s2_43149) * num(w1_43105)))), tb2_43147, b2_43146}), listed({Value((X_43103 + (num(s2_43149) * num(w1_43105)))), ta2_43145, a3_43144})}); f5197(t78805, tex3_43108, 0.0, 0.0, ({ const Value t78804[] = {listed({s2_43149, Value(0.25), Value(0.0)})}; call(G.norm2_4754, undefined, t78804, uint32_t(1)); }), put7_42550, V5_42549, len3_42508); });
}
(void)({ Value t78806 = listed({listed({Value((X_43103 - num(w1_43105))), ta2_43145, a3_43144}), listed({add(Value(X_43103), w1_43105), ta2_43145, a3_43144}), listed({add(Value(X_43103), w1_43105), tb2_43147, b2_43146}), listed({Value((X_43103 - num(w1_43105))), tb2_43147, b2_43146})}); Value t78807 = Value(function(w5201, "", 1, {p_43101, Value(X_43103), w1_43105, Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2)); f5197(t78806, t78807, (truthy(get(p_43101, NM(145), SITE(48945))) ? 0.0 : 1.0), 0.0, slope2_43148, put7_42550, V5_42549, len3_42508); });
}
} }
const Value t78808 = listOf(element(l_43106, 0.0)); Value a2_43109 = element(t78808, 0.0); Value ta_43110 = element(t78808, 1.0); const Value t78811 = listOf(({ const Value t78809 = l_43106; ({ const Value t78810[] = {Value((-1.0))}; invoke(t78809, NM(81), SITE(48946), t78810, uint32_t(1)); }); })); Value b_43111 = element(t78811, 0.0); Value tb_43112 = element(t78811, 1.0);
(void)({ Value t78812 = listed({listed({Value((X_43103 - num(w0_43104))), get(p_43101, NM(8), SITE(48947)), a2_43109}), listed({add(Value(X_43103), w0_43104), get(p_43101, NM(8), SITE(48948)), a2_43109}), listed({add(Value(X_43103), w1_43105), ta_43110, a2_43109}), listed({Value((X_43103 - num(w1_43105))), ta_43110, a2_43109})}); Value t78813 = Value(function(w5202, "", 1, {p_43101, a2_43109, Value(kS_42510), Value(S44_42502), Value(sideY_42511), Value(TT_42504)}, 2)); double t78814 = (truthy(get(p_43101, NM(145), SITE(48949))) ? 0.0 : 1.0); f5197(t78812, t78813, t78814, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42550, V5_42549, len3_42508); });
(void)({ Value t78815 = listed({listed({Value((X_43103 - num(w0_43104))), get(p_43101, NM(8), SITE(48950)), b_43111}), listed({add(Value(X_43103), w0_43104), get(p_43101, NM(8), SITE(48951)), b_43111}), listed({add(Value(X_43103), w1_43105), tb_43112, b_43111}), listed({Value((X_43103 - num(w1_43105))), tb_43112, b_43111})}); Value t78816 = Value(function(w5203, "", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2)); f5197(t78815, t78816, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42550, V5_42549, len3_42508); });
}
}
}
}
if (truthy(({ const Value t78817 = Hd_42529; !truthy(t78817) ? t78817 : Value(!truthy(own9_42503)); }))) {
for (Walk t78818(({ const Value t78819 = get(get(E2_42493, NM(164), SITE(48952)), NM(1959), SITE(48953)); truthy(t78819) ? t78819 : Value(array()); })); t78818.next();) { Value g_43153 = t78818.now();
for (Walk t78820((truthy(get(g_43153, NM(81), SITE(48954))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78820.next();) { Value m4_43154 = t78820.now();
{
double X_43155 = (num(({ const Value t78821 = get(g_43153, NM(81), SITE(48955)); truthy(t78821) ? t78821 : Value(0.0); })) * num(m4_43154)); Value l_43156 = ({ const Value t78822 = get(g_43153, NM(49), SITE(48956)); ({ const Value t78823[] = {Value(function(w5204, "", 1, {Value(zH_42531), Ol_42516, len3_42508}, 2))}; invoke(t78822, NM(16), SITE(48957), t78823, uint32_t(1)); }); }); const Value t78824 = listOf(get(g_43153, NM(4), SITE(48958))); Value w0_43158 = element(t78824, 0.0); Value w1_43159 = element(t78824, 1.0);
{ double i_43166 = 0.0;
for (; ({ double t78826 = i_43166; (t78826 < (num(lengthOf(l_43156, SITE(48959))) - 1.0)); }); (i_43166 = (i_43166 + 1.0))) {
{
const Value t78827 = listOf(element(l_43156, i_43166)); Value a2_43167 = element(t78827, 0.0); Value ta_43168 = element(t78827, 1.0); Value fa_43169 = element(t78827, 2.0); const Value t78828 = listOf(element(l_43156, (i_43166 + 1.0))); Value b_43170 = element(t78828, 0.0); Value tb_43171 = element(t78828, 1.0); Value fb2_43172 = element(t78828, 2.0);
for (Walk t78829(listed({Value(1.0), Value((-1.0))})); t78829.next();) { Value s2_43173 = t78829.now();
(void)({ Value t78831 = listed({listed({Value((X_43155 + (num(s2_43173) * num(w0_43158)))), fa_43169, a2_43167}), listed({Value((X_43155 + (num(s2_43173) * num(w0_43158)))), fb2_43172, b_43170}), listed({Value((X_43155 + (num(s2_43173) * num(w1_43159)))), tb_43171, b_43170}), listed({Value((X_43155 + (num(s2_43173) * num(w1_43159)))), ta_43168, a2_43167})}); f5205(t78831, 1.0, ({ const Value t78830[] = {listed({s2_43173, Value(0.7), Value(0.0)})}; call(G.norm2_4754, undefined, t78830, uint32_t(1)); }), put7_42550, V5_42549, len3_42508); });
}
(void)({ Value t78833 = listed({listed({Value((X_43155 - num(w1_43159))), ta_43168, a2_43167}), listed({add(Value(X_43155), w1_43159), ta_43168, a2_43167}), listed({add(Value(X_43155), w1_43159), tb_43171, b_43170}), listed({Value((X_43155 - num(w1_43159))), tb_43171, b_43170})}); f5205(t78833, 1.0, ({ const Value t78832[] = {listed({Value(0.0), Value((num(b_43170) - num(a2_43167))), Value((num(ta_43168) - num(tb_43171)))})}; call(G.norm2_4754, undefined, t78832, uint32_t(1)); }), put7_42550, V5_42549, len3_42508); });
}
} }
for (Walk t78834(listed({listed({element(l_43156, 0.0), Value((-1.0))}), listed({({ const Value t78836 = l_43156; ({ const Value t78837[] = {Value((-1.0))}; invoke(t78836, NM(81), SITE(48960), t78837, uint32_t(1)); }); }), Value(1.0)})})); t78834.next();) { const Value t78835 = listOf(t78834.now()); Value e_43174 = element(t78835, 0.0); Value n4_43175 = element(t78835, 1.0);
{
const Value t78838 = listOf(e_43174); Value z_43176 = element(t78838, 0.0); Value t_43177 = element(t78838, 1.0); Value f3_43178 = element(t78838, 2.0);
(void)({ Value t78839 = listed({listed({Value((X_43155 - num(w0_43158))), f3_43178, z_43176}), listed({add(Value(X_43155), w0_43158), f3_43178, z_43176}), listed({add(Value(X_43155), w1_43159), t_43177, z_43176}), listed({Value((X_43155 - num(w1_43159))), t_43177, z_43176})}); f5205(t78839, 1.0, listed({Value(0.0), Value(0.2), n4_43175}), put7_42550, V5_42549, len3_42508); });
if (truthy(({ const bool t78840 = less(n4_43175, Value(0.0), 1); !t78840 ? Value(t78840) : get(g_43153, NM(1028), SITE(48961)); }))) {
(void)({ Value t78841 = listed({listed({Value((X_43155 - (num(w0_43158) * 0.9))), add(f3_43178, Value(2.5)), add(z_43176, Value(0.4))}), listed({Value((X_43155 + (num(w0_43158) * 0.9))), add(f3_43178, Value(2.5)), add(z_43176, Value(0.4))}), listed({Value((X_43155 + (num(w1_43159) * 0.9))), Value((num(t_43177) - 1.4)), add(z_43176, Value(0.4))}), listed({Value((X_43155 - (num(w1_43159) * 0.9))), Value((num(t_43177) - 1.4)), add(z_43176, Value(0.4))})}); f5205(t78841, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42550, V5_42549, len3_42508); });
}
}
}
}
}
}
}
for (Walk t78842(({ const Value t78844 = get(E2_42493, NM(1954), SITE(48962)); truthy(t78844) ? t78844 : Value(array()); })); t78842.next();) { const Value t78843 = listOf(t78842.now()); Value z_43179 = element(t78843, 0.0); Value x02_43180 = element(t78843, 1.0); Value x12_43181 = element(t78843, 2.0); Value y02_43182 = element(t78843, 3.0); Value y12_43183 = element(t78843, 4.0);
for (Walk t78845(listed({Value(1.0), Value((-1.0))})); t78845.next();) { Value s2_43184 = t78845.now();
{
Value q2_43185 = listed({listed({Value((num(s2_43184) * num(x02_43180))), y02_43182, z_43179}), listed({Value((num(s2_43184) * num(x12_43181))), y02_43182, z_43179}), listed({Value((num(s2_43184) * num(x12_43181))), y12_43183, z_43179}), listed({Value((num(s2_43184) * num(x02_43180))), y12_43183, z_43179})});
for (Walk t78846(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78846.next();) { Value i_43186 = t78846.now();
(void)({ Value t78848 = element(q2_43185, i_43186); Value t78849 = ({ Value t78847 = element(element(q2_43185, i_43186), 0.0); f5114(t78847, element(element(q2_43185, i_43186), 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }); f5115(t78848, t78849, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42549, len3_42508); });
}
}
}
}
if (truthy(get(E2_42493, NM(706), SITE(48963)))) {
{
Value G23_43187 = get(E2_42493, NM(706), SITE(48964)); Value a2_43188 = ({ const Value t78850 = get(side8_42492, NM(236), SITE(48965)); ({ const Value t78851[] = {Value(function(w5206, "", 2, {}, 2))}; invoke(t78850, NM(132), SITE(48966), t78851, uint32_t(1)); }); }); double N8_43189 = 12.0;
for (Walk t78852(listed({Value(1.0), Value((-1.0))})); t78852.next();) { Value s2_43197 = t78852.now();
{ double e_43198 = 0.0;
for (; (e_43198 < N8_43189); (e_43198 = (e_43198 + 1.0))) {
for (Walk t78854(listed({listed({get(G23_43187, NM(61), SITE(48967)), get(G23_43187, NM(61), SITE(48968)), element(get(G23_43187, NM(7), SITE(48969)), 0.0), element(get(G23_43187, NM(7), SITE(48970)), 1.0), Value(1.0), null}), listed({Value((num(get(G23_43187, NM(61), SITE(48971))) - 7.0)), Value((num(get(G23_43187, NM(61), SITE(48972))) - 7.0)), element(get(G23_43187, NM(7), SITE(48973)), 0.0), element(get(G23_43187, NM(7), SITE(48974)), 1.0), Value(4.0), null}), listed({get(G23_43187, NM(61), SITE(48975)), Value((num(get(G23_43187, NM(61), SITE(48976))) - 7.0)), element(get(G23_43187, NM(7), SITE(48977)), 1.0), element(get(G23_43187, NM(7), SITE(48978)), 1.0), Value(1.0), listed({s2_43197, Value(0.25), Value(0.0)})})})); t78854.next();) { const Value t78855 = listOf(t78854.now()); Value r0_43199 = element(t78855, 0.0); Value r12_43200 = element(t78855, 1.0); Value x02_43201 = element(t78855, 2.0); Value x12_43202 = element(t78855, 3.0); Value k_43203 = element(t78855, 4.0); Value n4_43204 = element(t78855, 5.0);
{
Value q2_43205 = listed({({ double t78856 = e_43198; f5207(t78856, r0_43199, (num(s2_43197) * num(x02_43201)), G23_43187, N8_43189, a2_43188); }), ({ double t78857 = (e_43198 + 1.0); f5207(t78857, r0_43199, (num(s2_43197) * num(x02_43201)), G23_43187, N8_43189, a2_43188); }), ({ double t78858 = (e_43198 + 1.0); f5207(t78858, r12_43200, (num(s2_43197) * num(x12_43202)), G23_43187, N8_43189, a2_43188); }), ({ double t78859 = e_43198; f5207(t78859, r12_43200, (num(s2_43197) * num(x12_43202)), G23_43187, N8_43189, a2_43188); })});
for (Walk t78860(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78860.next();) { Value i_43206 = t78860.now();
(void)({ Value t78862 = element(element(q2_43205, i_43206), 0.0); Value t78863 = listed({Value(0.0), Value(0.0)}); f5115(t78862, t78863, k_43203, Value(0.0), ({ const Value t78861 = n4_43204; truthy(t78861) ? t78861 : element(element(q2_43205, i_43206), 1.0); }), V5_42549, len3_42508); });
}
}
}
} }
}
}
}

if (hang3_42517) {
for (Walk t78864(listed({listed({Value(0.0), note2_42520, wheels2_42522, Value(2.0)}), listed({Value(1.0), notef_42521, wheelsF_42523, Value((num(len3_42508) - 2.0))})})); t78864.next();) { const Value t78865 = listOf(t78864.now()); Value r4_43215 = element(t78865, 0.0); Value l_43216 = element(t78865, 1.0); Value ws_43217 = element(t78865, 2.0); Value z_43218 = element(t78865, 3.0);
{
Value y12_43219 = add(element(element(get(E2_42493, NM(141), SITE(48979)), 0.0), 1.0), Value(1.0)); double in__43220 = num(({ const Value t78866 = global(NM(14), SITE(48980)); ({ Arr* t78867 = array(2); t78867->push(Value((num(w_42506) / 2.0))); spread(t78867, ({ const Value t78868 = ws_43217; ({ const Value t78869[] = {Value(function(w5209, "", 1, {}, 2))}; invoke(t78868, NM(16), SITE(48981), t78869, uint32_t(1)); }); })); const Value t78867r = invoke(t78866, NM(134), SITE(48982), t78867->a, uint32_t(t78867->n)); keep(t78867); t78867r; }); })); double top3_43221 = num(({ const Value t78870 = global(NM(14), SITE(48983)); ({ Arr* t78871 = array(2); t78871->push(Value(0.0)); spread(t78871, ({ const Value t78872 = ws_43217; ({ const Value t78873[] = {Value(function(w5210, "", 1, {}, 2))}; invoke(t78872, NM(16), SITE(48984), t78873, uint32_t(1)); }); })); const Value t78871r = invoke(t78870, NM(130), SITE(48985), t78871->a, uint32_t(t78871->n)); keep(t78871); t78871r; }); }));
(void)f5208(z_43218, (-in__43220), in__43220, Jmax(24.0, (num(y12_43219) * (truthy(r4_43215) ? 0.62 : 0.45))), y12_43219, r4_43215, put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508);
if ((top3_43221 < (num(y12_43219) - 8.0))) {
for (Walk t78874(listed({Value(1.0), Value((-1.0))})); t78874.next();) { Value s2_43224 = t78874.now();
(void)({ double t78875 = (num(s2_43224) * in__43220); f5208(z_43218, t78875, ((num(s2_43224) * num(w_42506)) / 2.0), top3_43221, y12_43219, r4_43215, put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508); });
}
} else {
for (Walk t78876(l_43216); t78876.next();) { Value q2_43225 = t78876.now();
{
const Value t78877 = listOf(get(q2_43225, NM(476), SITE(48986))); Value a2_43226 = element(t78877, 0.0); Value b_43227 = element(t78877, 1.0); Value d_43228 = element(t78877, 2.0); Value e_43229 = element(t78877, 3.0);
if ((less(b_43227, y12_43219, 0) && less(d_43228, Value(in__43220), 1))) {
for (Walk t78878(listed({Value(1.0), Value((-1.0))})); t78878.next();) { Value s2_43230 = t78878.now();
(void)({ double t78879 = (num(s2_43230) * Jmax(in__43220, (num(a2_43226) - 3.0))); double t78880 = (num(s2_43230) * num(add(d_43228, Value(3.0)))); double t78881 = (num(b_43227) - 3.0); f5208(z_43218, t78879, t78880, t78881, Value(Jmin(num(y12_43219), num(add(e_43229, Value(3.0))))), r4_43215, put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78882 = get(E2_42493, NM(145), SITE(48987)); !truthy(t78882) ? t78882 : Value(!truthy(tub_42757)); }))) {
{
double y02_43231 = (num(roof6_42754) - 1.5); double Y1_43232 = (h4_42507 * 1.02); double N8_43233 = std::ceil(((Y1_43232 - y02_43231) * kS_42510)); Value d_43234 = get(({ const Value t78883 = c2_42515; ({ const Value t78884[] = {Value(0.0), Value(0.0), Value(S44_42502), Value(std::ceil(sideY_42511))}; invoke(t78883, NM(242), SITE(48988), t78884, uint32_t(4)); }); }), NM(235), SITE(48989)); Value top3_43235 = Value(array());
double z0_43237 = 1000000000.0; double z1_43238 = (-1.0);
double dz_43239 = 4.0;
(void)({ N8_43233; undefined; });
{ double z_43242 = 0.0;
for (; less(Value(z_43242), len3_42508, 2); (void)(z_43242 = (z_43242 + dz_43239))) {
{
double t_43243 = 0.0;
{ double y_43244 = Jmin(Y1_43232, ((sideY_42511 - 6.0) / kS_42510));
for (; ({ double t78887 = y_43244; less(Value(t78887), add(roof6_42754, Value(5.0)), 1); }); (void)(y_43244 = (y_43244 - 1.5))) {
if (({ double t78888 = z_43242; f5211(t78888, y_43244, d_43234, sideY_42511, kS_42510, S44_42502); })) {
{
(void)(t_43243 = y_43244);
break;
}
}
} }
(void)({ const Value t78889 = top3_43235; ({ const Value t78890[] = {Value(t_43243)}; invoke(t78889, NM(2), SITE(48990), t78890, uint32_t(1)); }); });
if (truthy(t_43243)) {
{
(void)(z0_43237 = ({ double t78891 = z0_43237; Jmin(t78891, z_43242); }));
(void)(z1_43238 = ({ double t78892 = z1_43238; Jmax(t78892, z_43242); }));
}
}
}
} }
if ((z1_43238 >= 0.0)) {
{
Value e_43245 = get(({ const Value t78893 = c2_42515; ({ const Value t78894[] = {Value(0.0), Value(std::floor(sideY_42511)), Value(std::floor(tw_42512)), Value(std::floor(th2_42513))}; invoke(t78893, NM(242), SITE(48991), t78894, uint32_t(4)); }); }), NM(235), SITE(48992)); double W_2_43246 = std::floor(tw_42512);
double X_43247 = 0.0;
{ Value y_43254 = add(roof6_42754, Value(8.0));
for (; less(y_43254, Value(Y1_43232), 0); (void)(y_43254 = add(y_43254, Value(3.0)))) {
{
double py3_43255 = Jround(((th2_42513 - 2.0) - (num(y_43254) * kE_42514)));
if ((py3_43255 < 0.0)) {
break;
}
{ double x_43256 = std::floor((num(w_42506) * 0.54));
for (; ({ double t78897 = x_43256; (t78897 > X_43247); }); (x_43256 = (x_43256 - 1.0))) {
{
double px3_43257 = Jround(((tw_42512 / 2.0) + (x_43256 * kE_42514)));
if (((px3_43257 < W_2_43246) && less(element(e_43245, ((((py3_43255 * W_2_43246) + px3_43257) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43247 = x_43256);
break;
}
}
}
} }
}
} }
(void)(X_43247 = ({ double t78899 = ({ const double t78898 = X_43247; truthy(t78898) ? t78898 : (num(w_42506) * 0.3); }); Jmin(t78899, (num(w_42506) * 0.5)); }));
double H7_43248 = num(({ const Value t78900 = global(NM(14), SITE(48993)); ({ Arr* t78901 = array(1); spread(t78901, top3_43235); const Value t78901r = invoke(t78900, NM(130), SITE(48994), t78901->a, uint32_t(t78901->n)); keep(t78901); t78901r; }); }));
Box* run9_43249 = box(Value(0.0)); Box* best2_43250 = box(Value(0.0)); Box* end2_43251 = box(Value(0.0));
(void)({ const Value t78902 = top3_43235; ({ const Value t78903[] = {Value(function(w5212, "", 2, {roof6_42754, Value(H7_43248), Value(reinterpret_cast<uint64_t>(run9_43249), 0), top3_43235, Value(dz_43239), Value(reinterpret_cast<uint64_t>(best2_43250), 0), Value(reinterpret_cast<uint64_t>(end2_43251), 0)}, 2))}; invoke(t78902, NM(21), SITE(48995), t78903, uint32_t(1)); }); });
bool covered2_43252 = less(best2_43250->v, Value(70.0), 1); double wide4_43253 = (num(w_42506) * 0.54);
(void)f5208(Value((z0_43237 + 1.0)), (-wide4_43253), wide4_43253, y02_43231, Value(Y1_43232), Value(0.0), put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508);
if (truthy(get(E2_42493, NM(1960), SITE(48996)))) {
for (Walk t78904(get(get(E2_42493, NM(1960), SITE(48997)), NM(1067), SITE(48998))); t78904.next();) { const Value t78905 = listOf(t78904.now()); Value a2_43260 = element(t78905, 0.0); Value b_43261 = element(t78905, 1.0); Value z_43262 = element(t78905, 2.0); Value zt_43263 = element(t78905, 3.0); Value t78906 = element(t78905, 4.0); if (t78906.undef()) t78906 = a2_43260; Value A3_43264 = t78906; Value t78907 = element(t78905, 5.0); if (t78907.undef()) t78907 = b_43261; Value B14_43265 = t78907;
{
Value q2_43266 = listed({listed({Value((-wide4_43253)), a2_43260, z_43262, A3_43264}), listed({Value(wide4_43253), a2_43260, z_43262, A3_43264}), listed({Value(wide4_43253), b_43261, zt_43263, B14_43265}), listed({Value((-wide4_43253)), b_43261, zt_43263, B14_43265})});
for (Walk t78908(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78908.next();) { Value i_43267 = t78908.now();
(void)({ Value t78911 = listed({element(element(q2_43266, i_43267), 0.0), element(element(q2_43266, i_43267), 3.0), element(element(q2_43266, i_43267), 2.0)}); Value t78912 = ({ double t78909 = (-num(element(element(q2_43266, i_43267), 0.0))); f5114(Value(t78909), element(element(q2_43266, i_43267), 1.0), Value(1.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }); f5115(t78911, t78912, Value(0.25), Value(2.0), ({ const Value t78910[] = {listed({Value(0.0), Value((num(z_43262) - num(zt_43263))), Value((num(B14_43265) - num(A3_43264)))})}; call(G.norm2_4754, undefined, t78910, uint32_t(1)); }), V5_42549, len3_42508); });
}
}
}
} else {
(void)f5208(Value((z1_43238 - 1.0)), (-wide4_43253), wide4_43253, y02_43231, Value(Y1_43232), Value(1.0), put7_42550, tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504, V5_42549, len3_42508);
}
if (truthy(({ Value t78914; t78914 = ({ const Value t78915 = get(E2_42493, NM(1960), SITE(48999)); if (t78915.none()) goto L78913; get(t78915, NM(160), SITE(49000)); }); L78913: t78914; }))) {
{
const Value t78916 = listOf(get(get(E2_42493, NM(1960), SITE(49001)), NM(160), SITE(49002))); Value a2_43268 = element(t78916, 0.0); Value b_43269 = element(t78916, 1.0); Value x_43270 = element(t78916, 2.0);
{ double i_43271 = std::ceil((num(a2_43268) / dz_43239));
for (; less(Value((i_43271 * dz_43239)), b_43269, 0); (i_43271 = (i_43271 + 1.0))) {
{
Value s2_43272 = element(top3_43235, i_43271); Value t_43273 = element(top3_43235, (i_43271 + 1.0)); Value n4_43274 = ({ const Value t78918[] = {listed({Value(0.0), Value(dz_43239), Value((num(s2_43272) - num(t_43273)))})}; call(G.norm2_4754, undefined, t78918, uint32_t(1)); }); Value l_43275 = listed({listed({Value((-num(x_43270))), s2_43272, Value((i_43271 * dz_43239))}), listed({x_43270, s2_43272, Value((i_43271 * dz_43239))}), listed({x_43270, t_43273, Value(((i_43271 * dz_43239) + dz_43239))}), listed({Value((-num(x_43270))), s2_43272, Value((i_43271 * dz_43239))}), listed({x_43270, t_43273, Value(((i_43271 * dz_43239) + dz_43239))}), listed({Value((-num(x_43270))), t_43273, Value(((i_43271 * dz_43239) + dz_43239))})});
if (truthy(({ const Value t78919 = s2_43272; !truthy(t78919) ? t78919 : t_43273; }))) {
for (Walk t78920(l_43275); t78920.next();) { Value p_43276 = t78920.now();
(void)f5115(p_43276, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43274, V5_42549, len3_42508);
}
}
}
} }
}
}
if (truthy(({ Value t78922; t78922 = ({ const Value t78923 = get(E2_42493, NM(1960), SITE(49003)); if (t78923.none()) goto L78921; get(t78923, NM(621), SITE(49004)); }); L78921: t78922; }))) {
{
const Value t78924 = listOf(get(get(E2_42493, NM(1960), SITE(49005)), NM(621), SITE(49006))); Value z_43277 = element(t78924, 0.0); Value x_43278 = element(t78924, 1.0); Value a2_43279 = element(t78924, 2.0); Value b_43280 = element(t78924, 3.0); Value q2_43281 = listed({listed({Value((-num(x_43278))), a2_43279, z_43277}), listed({x_43278, a2_43279, z_43277}), listed({x_43278, b_43280, z_43277}), listed({Value((-num(x_43278))), b_43280, z_43277})});
for (Walk t78925(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78925.next();) { Value i_43282 = t78925.now();
(void)({ Value t78926 = element(q2_43281, i_43282); Value t78927 = listed({Value(0.0), Value(0.0)}); f5115(t78926, t78927, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42549, len3_42508); });
}
}
}
for (Walk t78928((covered2_43252 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78928.next();) { Value s2_43283 = t78928.now();
{
double x_43284 = (num(s2_43283) * (X_43247 - 2.0)); Value q2_43285 = listed({listed({Value(x_43284), Value(y02_43231), Value(0.0)}), listed({Value(x_43284), Value(y02_43231), len3_42508}), listed({Value(x_43284), Value(Y1_43232), len3_42508}), listed({Value(x_43284), Value(Y1_43232), Value(0.0)})});
for (Walk t78929(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78929.next();) { Value i_43286 = t78929.now();
(void)({ Value t78932 = element(q2_43285, i_43286); Value t78933 = ({ Value t78930 = element(element(q2_43285, i_43286), 2.0); f5113(t78930, element(element(q2_43285, i_43286), 1.0), kS_42510, S44_42502, sideY_42511, TT_42504); }); f5115(t78932, t78933, Value(0.25), Value(0.0), listed({({ const Value t78931 = s2_43283; truthy(t78931) ? t78931 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42549, len3_42508); });
}
}
}
if (covered2_43252) {
{ double i_43287 = (({ Value t78935 = end2_43251->v; (num(t78935) - (num(best2_43250->v) / dz_43239)); }) + 1.0);
for (; ({ double t78936 = i_43287; less(Value(t78936), end2_43251->v, 0); }); (i_43287 = (i_43287 + 1.0))) {
{
Value a2_43288 = element(top3_43235, i_43287); Value b_43289 = element(top3_43235, (i_43287 + 1.0)); Value l_43290 = listed({listed({Value((-X_43247)), a2_43288, Value((i_43287 * dz_43239))}), listed({Value(X_43247), a2_43288, Value((i_43287 * dz_43239))}), listed({Value(X_43247), b_43289, Value(((i_43287 * dz_43239) + dz_43239))}), listed({Value((-X_43247)), a2_43288, Value((i_43287 * dz_43239))}), listed({Value(X_43247), b_43289, Value(((i_43287 * dz_43239) + dz_43239))}), listed({Value((-X_43247)), b_43289, Value(((i_43287 * dz_43239) + dz_43239))})});
for (Walk t78937(l_43290); t78937.next();) { Value p_43291 = t78937.now();
(void)({ Value t78939 = ({ Value t78938 = element(p_43291, 2.0); f5113(t78938, Value((num(element(p_43291, 1.0)) - 2.5)), kS_42510, S44_42502, sideY_42511, TT_42504); }); f5115(p_43291, t78939, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42549, len3_42508); });
}
}
} }
}
}
}
}
}
Value shine5_42783 = listed({Value((18.0 / S44_42502)), Value(((S44_42502 - 6.0) / TT_42504))}); Value rod4_42784 = listed({Value((32.0 / S44_42502)), Value(((S44_42502 - 6.0) / TT_42504))}); Value out__42785 = Value(function(w5213, "out_", 4, {}, 2)); Value back6_42787 = Value(function(w5217, "back6", 1, {Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504)}, 2));
for (Walk t78940(({ const Value t78941 = get(E2_42493, NM(1093), SITE(49007)); truthy(t78941) ? t78941 : Value(array()); })); t78940.next();) { Value g_43309 = t78940.now();
for (Walk t78942((truthy(get(g_43309, NM(844), SITE(49008))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78942.next();) { Value s2_43310 = t78942.now();
{
Value k_43311 = ({ const Value t78943 = get(g_43309, NM(152), SITE(49009)); !t78943.none() ? t78943 : Value(1.0); }); Value R6_43312 = ({ const Value t78944 = get(g_43309, NM(81), SITE(49010)); ({ const Value t78945[] = {Value(function(w5218, "", 1, {s2_43310}, 2))}; invoke(t78944, NM(16), SITE(49011), t78945, uint32_t(1)); }); });
{ double i_43318 = 0.0;
for (; ({ double t78947 = i_43318; (t78947 < (num(lengthOf(R6_43312, SITE(49012))) - 1.0)); }); (i_43318 = (i_43318 + 1.0))) {
for (Walk t78948(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43310, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43310))), Value(0.0), Value(0.0)})})})); t78948.next();) { const Value t78949 = listOf(t78948.now()); Value a2_43319 = element(t78949, 0.0); Value b_43320 = element(t78949, 1.0); Value n4_43321 = element(t78949, 2.0);
{
Value q2_43322 = listed({element(element(R6_43312, i_43318), a2_43319), element(element(R6_43312, i_43318), b_43320), element(element(R6_43312, (i_43318 + 1.0)), b_43320), element(element(R6_43312, (i_43318 + 1.0)), a2_43319)}); double u_43323 = ({ Value t78950 = element(element(q2_43322, 3.0), 2.0); (num(t78950) - num(element(element(q2_43322, 0.0), 2.0))); }); double y_43324 = ({ Value t78951 = element(element(q2_43322, 3.0), 1.0); (num(t78951) - num(element(element(q2_43322, 0.0), 1.0))); });
if (truthy(({ const Value t78952 = get(g_43309, NM(148), SITE(49013)); !truthy(t78952) ? t78952 : Value(!truthy(a2_43319)); }))) {
(void)f5216(q2_43322, Value(0.0), n4_43321, back6_42787, 1.0, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508);
} else {
(void)({ Value t78957 = (truthy(get(g_43309, NM(945), SITE(49014))) ? Value(0.25) : k_43311); Value t78958 = (truthy(get(g_43309, NM(945), SITE(49016))) ? ({ const Value t78953 = n4_43321; ({ const Value t78954[] = {Value(function(w5219, "", 1, {}, 2))}; invoke(t78953, NM(16), SITE(49015), t78954, uint32_t(1)); }); }) : (truthy(element(n4_43321, 2.0)) ? ({ const Value t78955[] = {listed({Value(0.0), Value(((-u_43323) * num(element(n4_43321, 2.0)))), Value((y_43324 * num(element(n4_43321, 2.0))))})}; call(G.norm2_4754, undefined, t78955, uint32_t(1)); }) : n4_43321)); f5216(q2_43322, t78957, t78958, ({ const Value t78956 = get(g_43309, NM(945), SITE(49017)); !truthy(t78956) ? t78956 : Value(function(w5220, "", 0, {rod4_42784}, 2)); }), MISSING, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508); });
}
}
}
} }
(void)({ Value t78962 = ({ const Value t78959 = R6_43312; ({ const Value t78960[] = {Value((-1.0))}; invoke(t78959, NM(81), SITE(49018), t78960, uint32_t(1)); }); }); Value t78963 = (truthy(get(g_43309, NM(945), SITE(49019))) ? Value(0.25) : k_43311); Value t78964 = listed({Value(0.0), Value((truthy(get(g_43309, NM(945), SITE(49020))) ? 0.001 : 1.0)), Value(0.0)}); f5216(t78962, t78963, t78964, ({ const Value t78961 = get(g_43309, NM(945), SITE(49021)); !truthy(t78961) ? t78961 : Value(function(w5221, "", 0, {rod4_42784}, 2)); }), MISSING, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508); });
}
}
}
if ((!truthy(get(E2_42493, NM(145), SITE(49022))) && !truthy(get(side8_42492, NM(294), SITE(49023))))) {
for (Walk t78965(pipes_42524); t78965.next();) { const Value t78966 = listOf(t78965.now()); Value x_43326 = element(t78966, 0.0); Value y_43327 = element(t78966, 1.0); Value r4_43328 = element(t78966, 2.0); Value ry_43329 = element(t78966, 3.0); Value both2_43330 = element(t78966, 4.0);
for (Walk t78967((truthy(both2_43330) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78967.next();) { Value s2_43331 = t78967.now();
{
Value T6_43332 = ({ const Value t78968 = get(E2_42493, NM(473), SITE(49024)); truthy(t78968) ? t78968 : Value(object()); }); double N8_43333 = 14.0; double X_43334 = (num(x_43326) * num(s2_43331)); double yy_43335 = Jmax(num(y_43327), num(add(base11_42753, Value(1.0))));
Value z_43336 = back0_42762;
if (({ Value t78969 = get(T6_43332, NM(493), SITE(49025)); !equal(t78969, ({ 0.0; undefined; })); })) {
(void)(z_43336 = get(T6_43332, NM(493), SITE(49026)));
} else {
{
while ((({ Value t78970 = z_43336; less(t78970, add(back0_42762, Value(60.0)), 0); }) && ({ Value t78971 = f5150(Value(yy_43335), z_43336, W9_42750, E2_42493, len3_42508); less(t78971, Value((std::fabs(num(x_43326)) + (num(r4_43328) * 0.6))), 0); }))) {
(void)(z_43336 = add(z_43336, Value(0.5)));
}
Value e_43341 = add(z_43336, Value(24.0));
Value q2_43342 = z_43336;
while ((less(q2_43342, e_43341, 0) && ({ Value t78972 = element(f5127(q2_43342, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754, bay4_42755), 1.0); less(t78972, add(y_43327, Value((num(ry_43329) * 0.5))), 1); }))) {
(void)(q2_43342 = add(q2_43342, Value(0.5)));
}
if (less(q2_43342, e_43341, 0)) {
(void)(z_43336 = q2_43342);
}
(void)(z_43336 = Value(({ Value t78974 = z_43336; (num(t78974) - num(({ const Value t78973 = get(T6_43332, NM(143), SITE(49027)); !t78973.none() ? t78973 : Value(2.0); }))); })));
}
}
Value z1_43337 = ({ Value t78976 = z_43336; add(t78976, ({ const Value t78975 = get(T6_43332, NM(85), SITE(49028)); truthy(t78975) ? t78975 : Value(26.0); })); }); bool dark5_43340 = equal(get(T6_43332, NM(152), SITE(49029)), Value(3.0));
{ double t_43347 = 0.0;
for (; (t_43347 < N8_43333); (t_43347 = (t_43347 + 1.0))) {
{
Value n0_43348 = listed({Value(std::cos((((t_43347 / N8_43333) * 2.0) * M_PI))), Value(std::sin((((t_43347 / N8_43333) * 2.0) * M_PI))), Value(0.0)}); Value n12_43349 = listed({Value(std::cos(((((t_43347 + 1.0) / N8_43333) * 2.0) * M_PI))), Value(std::sin(((((t_43347 + 1.0) / N8_43333) * 2.0) * M_PI))), Value(0.0)}); Value a2_43351 = f5223(t_43347, T6_43332, S44_42502, N8_43333, TT_42504); Value b_43352 = f5223((t_43347 + 1.0), T6_43332, S44_42502, N8_43333, TT_42504); Value B14_43353 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t78980 = listed({({ double t78978 = t_43347; f5222(t78978, 1.0, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), ({ double t78979 = (t_43347 + 1.0); f5222(t78979, 1.0, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), f5222((t_43347 + 1.0), 1.0, z1_43337, X_43334, N8_43333, r4_43328, y_43327, ry_43329), f5222(t_43347, 1.0, z1_43337, X_43334, N8_43333, r4_43328, y_43327, ry_43329)}); Value t78981 = (dark5_43340 ? null : listed({a2_43351, b_43352, b_43352, a2_43351})); f5224(t78980, t78981, (dark5_43340 ? 3.0 : 0.0), listed({n0_43348, n12_43349, n12_43349, n0_43348}), out__42785, put7_42550, V5_42549, len3_42508); });
(void)({ Value t78986 = listed({({ double t78982 = t_43347; f5222(t78982, 1.0, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), ({ double t78983 = (t_43347 + 1.0); f5222(t78983, 1.0, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), ({ double t78984 = (t_43347 + 1.0); f5222(t78984, 0.84, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), ({ double t78985 = t_43347; f5222(t78985, 0.84, z_43336, X_43334, N8_43333, r4_43328, y_43327, ry_43329); })}); Value t78987 = (dark5_43340 ? null : listed({shine5_42783, shine5_42783, shine5_42783, shine5_42783})); f5224(t78986, t78987, (dark5_43340 ? 3.0 : 0.0), listed({B14_43353, B14_43353, B14_43353, B14_43353}), out__42785, put7_42550, V5_42549, len3_42508); });
Value l_43354 = listed({listed({Value(X_43334), y_43327, add(z_43336, Value(0.5))}), ({ double t78988 = t_43347; f5222(t78988, 0.86, add(z_43336, Value(0.5)), X_43334, N8_43333, r4_43328, y_43327, ry_43329); }), ({ double t78989 = (t_43347 + 1.0); f5222(t78989, 0.86, add(z_43336, Value(0.5)), X_43334, N8_43333, r4_43328, y_43327, ry_43329); })});
for (Walk t78990((truthy(({ const Value t78991[] = {element(l_43354, 0.0), element(l_43354, 1.0), element(l_43354, 2.0), B14_43353}; call(out__42785, undefined, t78991, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t78990.next();) { Value i_43360 = t78990.now();
(void)({ Value t78992 = element(l_43354, i_43360); f5115(t78992, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43353, V5_42549, len3_42508); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42493, NM(173), SITE(49030)))) {
{
Value M_2_43361 = ({ Obj* t78993 = object(3); t78993->put(NM(4), Value(20.0)); t78993->put(NM(140), Value(13.0)); copyInto(t78993, get(E2_42493, NM(173), SITE(49031))); Value{t78993}; });
(void)({ const Value t78995 = M_2_43361; Value t78994 = get(t78995, NM(7), SITE(49032)); if (t78994.none()) { t78994 = Value((({ double t78999 = ({ Value t78998 = f5119(Value(({ Value t78996 = get(M_2_43361, NM(8), SITE(49034)); (num(t78996) - (num(get(M_2_43361, NM(140), SITE(49035))) * 0.3)); })), E2_42493); (num(t78998) * num(({ const Value t78997[] = {get(E2_42493, NM(142), SITE(49036)), Value((num(get(M_2_43361, NM(493), SITE(49037))) / num(len3_42508)))}; call(G.line6_4753, undefined, t78997, uint32_t(2)); }))); }); (t78999 + (num(get(M_2_43361, NM(4), SITE(49038))) / 2.0)); }) + 2.0)); set(t78995, NM(7), t78994, SITE(49033)); } t78994; });
double N8_43362 = 14.0; Value own10_43363 = ({ const Value t79000 = get(M_2_43361, NM(186), SITE(49039)); !truthy(t79000) ? t79000 : listed({Value((45.0 / S44_42502)), Value(((S44_42502 - 6.0) / TT_42504))}); }); Value k_43364 = (truthy(own10_43363) ? Value(5.0) : ({ const Value t79001 = get(M_2_43361, NM(152), SITE(49040)); !t79001.none() ? t79001 : Value(1.0); })); Value d_43365 = ({ const Value t79002 = get(M_2_43361, NM(550), SITE(49041)); truthy(t79002) ? t79002 : Value(9.0); }); Value foot8_43366 = ({ const Value t79004 = get(M_2_43361, NM(191), SITE(49042)); !t79004.none() ? t79004 : Value(({ Value t79003 = get(M_2_43361, NM(8), SITE(49043)); (num(t79003) - (num(get(M_2_43361, NM(140), SITE(49044))) * 0.3)); })); }); Value rim4_43367 = Value(function(w5225, "rim4", 3, {Value(N8_43362), M_2_43361}, 2)); double in__43368 = (({ Value t79006 = f5119(foot8_43366, E2_42493); (num(t79006) * num(({ const Value t79005[] = {get(E2_42493, NM(142), SITE(49045)), Value((num(get(M_2_43361, NM(493), SITE(49046))) / num(len3_42508)))}; call(G.line6_4753, undefined, t79005, uint32_t(2)); }))); }) - 3.0);
for (Walk t79007(listed({Value(1.0), Value((-1.0))})); t79007.next();) { Value s2_43377 = t79007.now();
{
Value m4_43378 = Value(function(w5227, "m4", 1, {s2_43377}, 2)); Value L5_43379 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43365) * 0.35))}), listed({Value(0.86), Value((num(d_43365) * 0.75))}), listed({Value(0.55), d_43365})});
{ double t_43383 = 0.0;
for (; (t_43383 < N8_43362); (t_43383 = (t_43383 + 1.0))) {
{

{ double i_43387 = 0.0;
for (; (i_43387 < 3.0); (i_43387 = (i_43387 + 1.0))) {
{
Value l_43388 = listed({listed({Value(t_43383), Value(i_43387)}), listed({Value((t_43383 + 1.0)), Value(i_43387)}), listed({Value((t_43383 + 1.0)), Value((i_43387 + 1.0))}), listed({Value(t_43383), Value((i_43387 + 1.0))})}); Value q2_43389 = ({ const Value t79010 = l_43388; ({ const Value t79011[] = {Value(function(w5229, "", 1, {m4_43378, rim4_43367, L5_43379, s2_43377}, 2))}; invoke(t79010, NM(16), SITE(49047), t79011, uint32_t(1)); }); }); Value ns_43390 = ({ const Value t79012 = l_43388; ({ const Value t79013[] = {Value(function(w5230, "", 1, {s2_43377, Value(N8_43362)}, 2))}; invoke(t79012, NM(16), SITE(49048), t79013, uint32_t(1)); }); });
for (Walk t79014((truthy(({ const Value t79015[] = {element(q2_43389, 0.0), element(q2_43389, 1.0), element(q2_43389, 2.0), ({ double t79016 = (t_43383 + 0.5); f5228(Value(t79016), Value(i_43387), s2_43377, N8_43362); })}; call(out__42785, undefined, t79015, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79014.next();) { Value e_43395 = t79014.now();
(void)({ Value t79018 = element(q2_43389, e_43395); Value t79019 = (equal(k_43364, Value(5.0)) ? ({ const Value t79017 = own10_43363; truthy(t79017) ? t79017 : shine5_42783; }) : listed({Value(0.0), Value(0.0)})); Value t79020 = (equal(k_43364, Value(5.0)) ? Value(0.0) : k_43364); f5115(t79018, t79019, t79020, Value(0.0), element(ns_43390, e_43395), V5_42549, len3_42508); });
}
}
} }
for (Walk t79021(listed({listed({Value(1.0), Value(0.0), k_43364, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5231, "", 1, {s2_43377, M_2_43361, Value(S44_42502), Value(TT_42504)}, 2))}), listed({Value(0.55), d_43365, k_43364, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t79021.next();) { const Value t79022 = listOf(t79021.now()); Value f3_43397 = element(t79022, 0.0); Value dz_43398 = element(t79022, 1.0); Value kk_43399 = element(t79022, 2.0); Value n4_43400 = element(t79022, 3.0); Value uv_43401 = element(t79022, 4.0);
{
Value q2_43402 = ({ const Value t79025 = listed({listed({get(M_2_43361, NM(7), SITE(49049)), get(M_2_43361, NM(8), SITE(49050)), add(get(M_2_43361, NM(493), SITE(49051)), dz_43398)}), ({ const Value t79023[] = {f3_43397, dz_43398, Value(t_43383)}; call(rim4_43367, undefined, t79023, uint32_t(3)); }), ({ const Value t79024[] = {f3_43397, dz_43398, Value((t_43383 + 1.0))}; call(rim4_43367, undefined, t79024, uint32_t(3)); })}); ({ const Value t79026[] = {m4_43378}; invoke(t79025, NM(16), SITE(49052), t79026, uint32_t(1)); }); }); Value e_43403 = (equal(f3_43397, Value(0.84)) ? null : Value((equal(f3_43397, Value(1.0)) ? 0.0 : 3.0))); Value ns_43404 = listed({n4_43400, (equal(e_43403, null) ? n4_43400 : f5228(Value(t_43383), e_43403, s2_43377, N8_43362)), (equal(e_43403, null) ? n4_43400 : f5228(Value((t_43383 + 1.0)), e_43403, s2_43377, N8_43362))}); Value w3_43405 = (truthy(({ Arr* t79027 = array(2); spread(t79027, q2_43402); t79027->push(n4_43400); const Value t79027r = call(out__42785, undefined, t79027->a, uint32_t(t79027->n)); keep(t79027); t79027r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t79028(w3_43405); t79028.next();) { Value i_43406 = t79028.now();
(void)({ Value t79031 = element(q2_43402, i_43406); Value t79032 = (truthy(uv_43401) ? ({ const Value t79029[] = {element(q2_43402, i_43406)}; call(uv_43401, undefined, t79029, uint32_t(1)); }) : (equal(kk_43399, Value(5.0)) ? ({ const Value t79030 = own10_43363; truthy(t79030) ? t79030 : shine5_42783; }) : listed({Value(0.0), Value(0.0)}))); Value t79033 = (equal(kk_43399, Value(5.0)) ? Value(0.0) : kk_43399); f5115(t79031, t79032, t79033, Value(0.0), element(ns_43404, i_43406), V5_42549, len3_42508); });
}
}
}
}
} }
double x12_43380 = ({ Value t79034 = get(M_2_43361, NM(7), SITE(49053)); (num(t79034) - (num(get(M_2_43361, NM(4), SITE(49054))) * 0.3)); }); Value th__43381 = ({ const Value t79035 = get(M_2_43361, NM(270), SITE(49055)); truthy(t79035) ? t79035 : Value(3.0); });
if ((x12_43380 > in__43368)) {
(void)({ Value t79036 = listed({f5227(listed({Value(in__43368), foot8_43366, add(get(M_2_43361, NM(493), SITE(49056)), Value(1.0))}), s2_43377), f5227(listed({Value(x12_43380), foot8_43366, add(get(M_2_43361, NM(493), SITE(49057)), Value(1.0))}), s2_43377), f5227(listed({Value(x12_43380), add(foot8_43366, th__43381), add(get(M_2_43361, NM(493), SITE(49058)), Value(1.0))}), s2_43377), f5227(listed({Value(in__43368), add(foot8_43366, th__43381), add(get(M_2_43361, NM(493), SITE(49059)), Value(1.0))}), s2_43377)}); Value t79037 = (truthy(own10_43363) ? Value(3.0) : k_43364); f5216(t79036, t79037, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508); });
(void)({ Value t79040 = listed({f5227(listed({Value(in__43368), add(foot8_43366, th__43381), add(get(M_2_43361, NM(493), SITE(49060)), Value(1.0))}), s2_43377), f5227(listed({Value(x12_43380), add(foot8_43366, th__43381), add(get(M_2_43361, NM(493), SITE(49061)), Value(1.0))}), s2_43377), f5227(listed({Value(x12_43380), add(foot8_43366, th__43381), ({ Value t79038 = get(M_2_43361, NM(493), SITE(49062)); add(t79038, Value((num(d_43365) * 0.7))); })}), s2_43377), f5227(listed({Value(in__43368), add(foot8_43366, th__43381), ({ Value t79039 = get(M_2_43361, NM(493), SITE(49063)); add(t79039, Value((num(d_43365) * 0.7))); })}), s2_43377)}); Value t79041 = (truthy(own10_43363) ? Value(3.0) : k_43364); f5216(t79040, t79041, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508); });
(void)({ Value t79046 = listed({f5227(listed({Value(in__43368), foot8_43366, ({ Value t79042 = get(M_2_43361, NM(493), SITE(49064)); add(t79042, Value((num(d_43365) * 0.7))); })}), s2_43377), f5227(listed({Value(x12_43380), foot8_43366, ({ Value t79043 = get(M_2_43361, NM(493), SITE(49065)); add(t79043, Value((num(d_43365) * 0.7))); })}), s2_43377), f5227(listed({Value(x12_43380), add(foot8_43366, th__43381), ({ Value t79044 = get(M_2_43361, NM(493), SITE(49066)); add(t79044, Value((num(d_43365) * 0.7))); })}), s2_43377), f5227(listed({Value(in__43368), add(foot8_43366, th__43381), ({ Value t79045 = get(M_2_43361, NM(493), SITE(49067)); add(t79045, Value((num(d_43365) * 0.7))); })}), s2_43377)}); Value t79047 = (truthy(own10_43363) ? Value(3.0) : k_43364); f5216(t79046, t79047, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42785, put7_42550, shine5_42783, V5_42549, len3_42508); });
}
}
}
}
}
for (Walk t79048(({ Arr* t79049 = array(2); t79049->push(get(E2_42493, NM(390), SITE(49068))); spread(t79049, ({ const Value t79050 = get(E2_42493, NM(94), SITE(49069)); truthy(t79050) ? t79050 : Value(array()); })); Value{t79049}; })); t79048.next();) { Value g_43407 = t79048.now();
if (truthy(g_43407)) {
{
const Value t79053 = listOf(({ const Value t79051 = get(g_43407, NM(7), SITE(49070)); ({ const Value t79052[] = {Value(function(w5232, "", 1, {side8_42492}, 2))}; invoke(t79051, NM(16), SITE(49071), t79052, uint32_t(1)); }); })); Value z0_43408 = element(t79053, 0.0); Value z1_43409 = element(t79053, 1.0); double X_43410 = (num(get(g_43407, NM(4), SITE(49072))) / 2.0); Value y02_43411 = get(g_43407, NM(8), SITE(49073)); Value y12_43412 = ({ Value t79054 = get(g_43407, NM(8), SITE(49074)); add(t79054, get(g_43407, NM(174), SITE(49075))); }); Value box11_43413 = listed({listed({listed({Value((-X_43410)), y02_43411, z0_43408}), listed({Value(X_43410), y02_43411, z0_43408}), listed({Value(X_43410), y12_43412, z0_43408}), listed({Value((-X_43410)), y12_43412, z0_43408}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43410)), y12_43412, z0_43408}), listed({Value(X_43410), y12_43412, z0_43408}), listed({Value(X_43410), y12_43412, z1_43409}), listed({Value((-X_43410)), y12_43412, z1_43409}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43410), y02_43411, z1_43409}), listed({Value((-X_43410)), y02_43411, z1_43409}), listed({Value((-X_43410)), y12_43412, z1_43409}), listed({Value(X_43410), y12_43412, z1_43409}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43410), y02_43411, z0_43408}), listed({Value(X_43410), y02_43411, z1_43409}), listed({Value(X_43410), y12_43412, z1_43409}), listed({Value(X_43410), y12_43412, z0_43408}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43410)), y02_43411, z1_43409}), listed({Value((-X_43410)), y02_43411, z0_43408}), listed({Value((-X_43410)), y12_43412, z0_43408}), listed({Value((-X_43410)), y12_43412, z1_43409}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79055(box11_43413); t79055.next();) { const Value t79056 = listOf(t79055.now()); Value a2_43415 = element(t79056, 0.0); Value b_43416 = element(t79056, 1.0); Value e_43417 = element(t79056, 2.0); Value d_43418 = element(t79056, 3.0); Value nn_43419 = element(t79056, 4.0); Value how_43420 = element(t79056, 5.0);
for (Walk t79057(listed({a2_43415, b_43416, e_43417, a2_43415, e_43417, d_43418})); t79057.next();) { Value p_43421 = t79057.now();
if (({ Value t79058 = get(g_43407, NM(152), SITE(49076)); !equal(t79058, ({ 0.0; undefined; })); })) {
(void)({ Value t79059 = listed({Value(0.0), Value(0.0)}); f5115(p_43421, t79059, get(g_43407, NM(152), SITE(49077)), Value(0.0), nn_43419, V5_42549, len3_42508); });
} else {
(void)({ Value t79062 = (equal(how_43420, Value(1.0)) ? ({ Value t79060 = element(p_43421, 0.0); f5114(t79060, element(p_43421, 1.0), Value(0.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }) : (equal(how_43420, Value(2.0)) ? ({ double t79061 = (-num(element(p_43421, 0.0))); f5114(Value(t79061), element(p_43421, 1.0), Value(1.0), tw_42512, kE_42514, S44_42502, sideY_42511, th2_42513, TT_42504); }) : listed({Value(0.0), Value(0.0)}))); double t79063 = ((equal(how_43420, Value(1.0)) || equal(how_43420, Value(2.0))) ? 0.0 : 1.0); f5115(p_43421, t79062, Value(t79063), Value((equal(how_43420, Value(1.0)) ? 1.0 : (equal(how_43420, Value(2.0)) ? 2.0 : 0.0))), nn_43419, V5_42549, len3_42508); });
}
}
}
}
}
}
}
}
}
Value man4_42551 = get(side8_42492, NM(363), SITE(49078)); Value fit5_42552 = ({ const Value t79067 = ({ Value t79065; t79065 = ({ const Value t79066 = get(E2_42493, NM(1957), SITE(49079)); if (t79066.none()) goto L79064; get(t79066, NM(1961), SITE(49080)); }); L79064: t79065; }); truthy(t79067) ? t79067 : get(E2_42493, NM(1961), SITE(49081)); });
if (truthy(({ const Value t79071 = ({ const Value t79070 = ({ const Value t79069 = ({ const Value t79068 = crew3_42500; truthy(t79068) ? t79068 : man4_42551; }); truthy(t79069) ? t79069 : fit5_42552; }); truthy(t79070) ? t79070 : get(side8_42492, NM(170), SITE(49082)); }); truthy(t79071) ? t79071 : get(E2_42493, NM(1952), SITE(49083)); }))) {
{
Value names6_43422 = Value(array());
(void)({ const Value t79072 = c2_42515; ({ const Value t79073[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79072, NM(118), SITE(49084), t79073, uint32_t(6)); }); });

double x02_43424 = ({ const double t79088 = ({ Value t79087 = ({ Value t79082 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79082, ({ const Value t79081 = ({ const Value t79080 = ({ Value t79075; t79075 = ({ const Value t79076 = get(E2_42493, NM(1578), SITE(49085)); if (t79076.none()) goto L79074; get(t79076, NM(271), SITE(49086)); }); L79074: t79075; }); truthy(t79080) ? t79080 : ({ Value t79078; t79078 = ({ const Value t79079 = get(E2_42493, NM(1957), SITE(49087)); if (t79079.none()) goto L79077; get(t79079, NM(271), SITE(49088)); }); L79077: t79078; }); }); truthy(t79081) ? t79081 : TX(13); })); }); (num(t79087) * num(({ const Value t79086 = ({ Value t79084; t79084 = ({ const Value t79085 = get(E2_42493, NM(1957), SITE(49089)); if (t79085.none()) goto L79083; get(t79085, NM(7), SITE(49090)); }); L79083: t79084; }); truthy(t79086) ? t79086 : Value(0.0); }))); }); truthy(t79088) ? t79088 : 0.0; }); Value from4_43425 = ({ const Value t79089 = get(side8_42492, NM(123), SITE(49091)); !t79089.none() ? t79089 : Value(((-num(len3_42508)) / 2.0)); }); Value at__43426 = Value(object()); Value V32_43427 = Value(function(w5235, "V32", 1, {from4_43425}, 2)); Value N36_43428 = Value(function(w5236, "N36", 1, {}, 2));
for (Walk t79090(({ const Value t79091 = crew3_42500; truthy(t79091) ? t79091 : Value(array()); })); t79090.next();) { Value q2_43463 = t79090.now();
(void)({ Value t79092 = get(q2_43463, NM(800), SITE(49092)); f199(t79092, f5237(get(q2_43463, NM(504), SITE(49093)), Value(0.0), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508), q2_43463); });
}
for (Walk t79093(({ const Value t79094 = get(side8_42492, NM(170), SITE(49094)); truthy(t79094) ? t79094 : Value(array()); })); t79093.next();) { Value q2_43464 = t79093.now();
(void)({ Value t79096 = get(q2_43464, NM(800), SITE(49095)); f199(t79096, ({ Value t79095 = get(q2_43464, NM(504), SITE(49096)); f5237(t79095, get(q2_43464, NM(493), SITE(49097)), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508); }), q2_43464); });
}
if (truthy(({ const Value t79097 = man4_42551; !truthy(t79097) ? t79097 : Value(!truthy(get(man4_42551, NM(172), SITE(49098)))); }))) {
{
if (truthy(get(E2_42493, NM(1957), SITE(49099)))) {
(void)({ Value t79098 = get(man4_42551, NM(800), SITE(49100)); f199(t79098, f5237(get(man4_42551, NM(504), SITE(49101)), Value(x02_43424), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508), man4_42551); });
} else {
(void)({ Value t79099 = get(man4_42551, NM(800), SITE(49102)); f208(t79099, f5237(get(man4_42551, NM(504), SITE(49103)), Value(0.0), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508), man4_42551); });
}
}
}
Value tube8_43430 = Value(function(w5243, "tube8", 5, {at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, Value(S44_42502), Value(TT_42504), V5_42549, len3_42508}, 2)); Value wheel6_43431 = Value(function(w5244, "wheel6", 0, {at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, Value(S44_42502), Value(TT_42504), V5_42549, len3_42508}, 2));
Value pic4_43433 = Value(function(w5247, "pic4", 3, {N36_43428, V32_43427, put7_42550, Value(tw_42512), Value(kE_42514), Value(S44_42502), Value(sideY_42511), Value(th2_42513), Value(TT_42504), V5_42549, len3_42508}, 2));
if (truthy(fit5_42552)) {
(void)({ const Value t79100[] = {tube8_43430, wheel6_43431, Value(x02_43424), pic4_43433, (truthy(({ const Value t79102 = get(side8_42492, NM(484), SITE(49104)); !truthy(t79102) ? t79102 : trim2_42495->v; })) ? ({ const Value t79101[] = {trim2_42495->v}; call(G.css5_4751, undefined, t79101, uint32_t(1)); }) : TX(2742))}; call(fit5_42552, undefined, t79100, uint32_t(5)); });
}
if (truthy(get(E2_42493, NM(1952), SITE(49105)))) {
{
Value F6_43481 = f5237(Value(object()), Value(0.0), at__43426, V32_43427, N36_43428, put7_42550, names6_43422, c2_42515, S44_42502, TT_42504, V5_42549, len3_42508);
(void)({ const Value t79103 = E2_42493; ({ const Value t79104[] = {made(SHAPE(770), {tube8_43430, wheel6_43431, Value(function(w5248, "sheet", 3, {F6_43481}, 2)), pic4_43433, Value(function(w5252, "feet", 0, {feet4_42519, len3_42508}, 2))})}; invoke(t79103, NM(1952), SITE(49106), t79104, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79106 = ({ const Value t79105 = hood_42528->v; !truthy(t79105) ? t79105 : Hd_42529; }); !truthy(t79106) ? t79106 : liftH_42543; }))) {
{
Value m3_43502 = get(hood_42528->v, NM(302), SITE(49107));
(void)(hood_42528->v = made(SHAPE(771), {Value(((-((num(len3_42508) / 2.0) - num(m3_43502))) / 100.0)), Value((num(get(hood_42528->v, NM(191), SITE(49108))) / 100.0)), ({ const Value t79107 = get(get(E2_42493, NM(164), SITE(49109)), NM(158), SITE(49110)); !t79107.none() ? t79107 : Value(0.24); }), ({ const Value t79108 = get(get(E2_42493, NM(164), SITE(49111)), NM(145), SITE(49112)); truthy(t79108) ? t79108 : Value(0.0); }), ({ const Value t79109 = global(NM(122), SITE(49113)); ({ const Value t79110[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43502) - 2.0) / 5.0)))}), Value(function(w5255, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42545), 0), len3_42508, m3_43502, liftH_42543, Ol_42516}, 2))}; invoke(t79109, NM(123), SITE(49114), t79110, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42528->v)) {
{
double m3_43509 = (num(get(hood_42528->v, NM(302), SITE(49115))) / 100.0); double y02_43510 = f5256(get(hood_42528->v, NM(302), SITE(49116)), len3_42508, Ol_42516);
double a2_43512 = 0.34;
while (((a2_43512 > 0.15) && (f5257(a2_43512, m3_43509, y02_43510, hood_42528, len3_42508, Ol_42516) > 0.37))) {
(void)(a2_43512 = (a2_43512 - 0.02));
}
while (((a2_43512 < 1.3) && (f5257(a2_43512, m3_43509, y02_43510, hood_42528, len3_42508, Ol_42516) < 0.13))) {
(void)(a2_43512 = (a2_43512 + 0.03));
}
(void)(hood_42528->v = made(SHAPE(772), {Value((-((num(len3_42508) / 200.0) - m3_43509))), Value(((y02_43510 + a2_43512) - 0.34))}));
}
}
}
if (truthy(({ Value t79112; t79112 = ({ const Value t79113 = get(E2_42493, NM(1956), SITE(49117)); if (t79113.none()) goto L79111; get(t79113, NM(287), SITE(49118)); }); L79111: t79112; }))) {
(void)(hood_42528->v = made(SHAPE(773), {Value((({ Value t79114 = element(get(get(E2_42493, NM(1956), SITE(49119)), NM(287), SITE(49120)), 0.0); (num(t79114) - (num(len3_42508) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42493, NM(1956), SITE(49121)), NM(287), SITE(49122)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79115 = element(get(get(E2_42493, NM(1956), SITE(49123)), NM(287), SITE(49124)), 2.0); truthy(t79115) ? t79115 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79117; t79117 = ({ const Value t79118 = more8_42497->v; if (t79118.none()) goto L79116; get(t79118, NM(143), SITE(49125)); }); L79116: t79117; }))) {
(void)({ const Value t79119 = more8_42497->v; ({ const Value t79120[] = {made(SHAPE(774), {put7_42550, c2_42515, Value(S44_42502), Value(TT_42504), len3_42508, Value(function(w5258, "top", 1, {Ol_42516, Value(h4_42507), len3_42508}, 2))})}; invoke(t79119, NM(143), SITE(49126), t79120, uint32_t(1)); }); });
}
Value tex2_42553 = ({ const Value t79121 = gl_42491; ({ const Value t79122[] = {Value(S44_42502), Value(TT_42504)}; invoke(t79121, NM(1438), SITE(49127), t79122, uint32_t(2)); }); });
(void)({ const Value t79123 = gl_42491; ({ const Value t79124[] = {tex2_42553, get(c2_42515, NM(1623), SITE(49128))}; invoke(t79123, NM(204), SITE(49129), t79124, uint32_t(2)); }); });

Value tails2_42556 = f5260(note2_42520, 1.0, V5_42549, len3_42508, E2_42493); Value high4_42557 = ({ const Value t79125 = tails2_42556; ({ const Value t79126[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t79125, NM(70), SITE(49130), t79126, uint32_t(1)); }); });
if (truthy(({ const Value t79130 = ({ const Value t79127 = lengthOf(high4_42557, SITE(49131)); !truthy(t79127) ? t79127 : Value(!truthy(get(E2_42493, NM(212), SITE(49132)))); }); !truthy(t79130) ? t79130 : Value(!truthy(({ const Value t79128 = tails2_42556; ({ const Value t79129[] = {Value(function(w5263, "", 1, {}, 2))}; invoke(t79128, NM(73), SITE(49133), t79129, uint32_t(1)); }); }))); }))) {
{
Value o_43547 = ({ const Value t79131 = high4_42557; ({ const Value t79132[] = {Value(function(w5264, "", 2, {}, 2))}; invoke(t79131, NM(132), SITE(49134), t79132, uint32_t(1)); }); }); const Value t79136 = listOf(({ double t79135 = ({ double t79133 = std::fabs(num(get(o_43547, NM(7), SITE(49135)))); (t79133 - Jmin(0.05, (num(get(o_43547, NM(61), SITE(49136))) * 0.5))); }); f5259(t79135, ({ Value t79134 = get(o_43547, NM(8), SITE(49137)); (num(t79134) - (num(get(o_43547, NM(61), SITE(49138))) * 0.45)); }), 1.0, undefined, V5_42549, len3_42508, E2_42493); })); Value x_43548 = element(t79136, 0.0); Value y_43549 = element(t79136, 1.0); Value z_43550 = element(t79136, 2.0);
(void)({ const Value t79137 = tails2_42556; ({ const Value t79138[] = {made(SHAPE(775), {TX(144), x_43548, y_43549, Value(Jmin(0.05, (num(get(o_43547, NM(61), SITE(49139))) * 0.5))), z_43550})}; invoke(t79137, NM(2), SITE(49140), t79138, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79139 = gl_42491; ({ const Value t79140[] = {TX(2743), ({ const Value t79141[] = {V5_42549}; construct(global(NM(205), SITE(49141)), t79141, uint32_t(1)); })}; invoke(t79139, NM(1890), SITE(49142), t79140, uint32_t(2)); }); }), tex2_42553, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42508) / 100.0)), Value((num(w_42506) / 100.0)), Value((h4_42507 / 100.0)), Value(!!truthy(get(E2_42493, NM(212), SITE(49143)))), Value(!!truthy(get(E2_42493, NM(393), SITE(49144)))), Value(!!truthy(crew3_42500)), Value((num(({ const Value t79147 = ({ const Value t79146 = get(E2_42493, NM(212), SITE(49145)); !truthy(t79146) ? t79146 : ({ Value t79145 = G.LONG_399; element(t79145, ({ Value t79143; t79143 = ({ const Value t79144 = more8_42497->v; if (t79144.none()) goto L79142; get(t79144, NM(1951), SITE(49146)); }); L79142: t79143; })); }); }); truthy(t79147) ? t79147 : Value(0.0); })) / 100.0)), hood_42528->v, lid6_42544, ({ const Value t79148 = body3_42494; ({ const Value t79149[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t79148, NM(16), SITE(49147), t79149, uint32_t(1)); }); }), ({ const Value t79151 = ({ const Value t79150 = trim2_42495->v; truthy(t79150) ? t79150 : body3_42494; }); ({ const Value t79152[] = {Value(function(w5266, "", 1, {}, 2))}; invoke(t79151, NM(16), SITE(49148), t79152, uint32_t(1)); }); }), tails2_42556, f5260(notef_42521, (-1.0), V5_42549, len3_42508, E2_42493), ({ const Value t79153 = get(side8_42492, NM(236), SITE(49149)); ({ const Value t79154[] = {Value(function(w5267, "", 1, {len3_42508}, 2))}; invoke(t79153, NM(16), SITE(49150), t79154, uint32_t(1)); }); }), feet4_42519, Value(function(w5268, "free", 0, {gl_42491, tex2_42553}, 2))});
}
// function 145443
Value w5274(const Call& c) { (void)c;     Value q2_43597 = c[0]; 
return element(q2_43597, 0.0);
}
// rubber 147588
Value f5307(Value A3_43747, Value st6_43748, double from4_43749, Value wet7_43750) { Globals& G = *now_; 
Value R6_43751 = get(st6_43748, NM(1972), SITE(49679)); Value m3_43752 = ({ Value t80182; t80182 = ({ const Value t80183 = R6_43751; if (t80183.none()) goto L80181; get(t80183, NM(302), SITE(49680)); }); L80181: t80182; });
if (((!truthy(m3_43752) || !truthy(get(m3_43752, NM(1973), SITE(49681)))) || less(({ Value t80184 = get(m3_43752, NM(1290), SITE(49682)); add(t80184, get(R6_43751, NM(103), SITE(49683))); }), Value(from4_43749), 0))) {
return undefined;
}
Value P15_43753 = get(m3_43752, NM(876), SITE(49684)); Value T6_43754 = get(A3_43747, NM(1561), SITE(49685)); Value E2_43755 = get(A3_43747, NM(287), SITE(49686)); Value gl_43756 = get(A3_43747, NM(522), SITE(49687));
Value S44_43757 = get(A3_43747, NM(184), SITE(49688));
if (((!truthy(S44_43757) || !equal(get(S44_43757, NM(302), SITE(49689)), m3_43752)) || ({ Value t80185 = get(S44_43757, NM(1974), SITE(49690)); !equal(t80185, get(get(A3_43747, NM(173), SITE(49691)), NM(1974), SITE(49692))); }))) {
(void)(S44_43757 = ({ const Value t80194 = made(SHAPE(785), {m3_43752, get(get(A3_43747, NM(173), SITE(49693)), NM(1974), SITE(49694)), ({ const Value t80186[] = {Value(({ double t80187 = G.NR2_4855; (t80187 * G.C4_4864); }))}; construct(global(NM(213), SITE(49695)), t80186, uint32_t(1)); }), ({ const Value t80188[] = {Value(G.NR2_4855)}; construct(global(NM(1407), SITE(49696)), t80188, uint32_t(1)); }), ({ const Value t80193 = ({ Value t80190; t80190 = ({ const Value t80191 = S44_43757; if (t80191.none()) goto L80189; get(t80191, NM(365), SITE(49697)); }); L80189: t80190; }); truthy(t80193) ? t80193 : ({ const Value t80192[] = {Value((G.MOST15_4865 * 84.0))}; construct(global(NM(205), SITE(49698)), t80192, uint32_t(1)); }); })}); set(A3_43747, NM(184), t80194, SITE(49699)); t80194; }));
}
Value W9_43758 = get(S44_43757, NM(997), SITE(49700)); Value B14_43759 = get(S44_43757, NM(365), SITE(49701)); Value F6_43760 = ({ const Value t80195[] = {A3_43747, R6_43751}; call(G.feet2_4870, undefined, t80195, uint32_t(2)); }); double pair3_43761 = (truthy(get(R6_43751, NM(844), SITE(49702))) ? 1.0 : 2.0);
double n3_43762 = 0.0;
{ double i_43763 = 0.0;
for (; (({ double t80197 = i_43763; (t80197 < G.NR2_4855); }) && ({ double t80198 = n3_43762; (t80198 < (num(lengthOf(B14_43759, SITE(49703))) - 84.0)); })); (i_43763 = (i_43763 + 1.0))) {
{
Value v_43764 = ({ Value t80199 = get(m3_43752, NM(789), SITE(49704)); element(t80199, i_43763); });
if (!truthy(v_43764)) {
continue;
}
double j_43765 = ({ double t80200 = i_43763; (t80200 * G.RP_4856); }); Value s0_43766 = ({ Value t80201 = element(P15_43753, j_43765); add(t80201, get(R6_43751, NM(103), SITE(49705))); }); Value s1_43767 = ({ Value t80202 = element(P15_43753, (j_43765 + 3.0)); add(t80202, get(R6_43751, NM(103), SITE(49706))); });
if ((((less(s0_43766, Value(from4_43749), 0) && less(s1_43767, Value(from4_43749), 0)) || (less(s0_43766, Value((from4_43749 + G.SEEN3_4866)), 1) && less(s1_43767, Value((from4_43749 + G.SEEN3_4866)), 1))) || (equal(s0_43766, s1_43767) && less(element(P15_43753, (j_43765 + 5.0)), Value(0.02), 0)))) {
continue;
}
Value f3_43768 = ({ const Value t80203 = m3_43752; ({ const Value t80204[] = {Value(i_43763)}; invoke(t80203, NM(12), SITE(49707), t80204, uint32_t(1)); }); });
if (less(f3_43768, Value(0.0), 2)) {
{
(void)({ Value t80206 = get(m3_43752, NM(789), SITE(49708)); ({ const double t80205 = 0.0; put(t80206, Value(i_43763), Value(t80205)); t80205; }); });
continue;
}
}
double c2_43769 = ({ double t80207 = i_43763; (t80207 * G.C4_4864); }); Value half6_43770 = element(F6_43760, (num(element(P15_43753, (j_43765 + 6.0))) * 2.0)); Value h4_43771 = element(F6_43760, ((num(element(P15_43753, (j_43765 + 6.0))) * 2.0) + 1.0));
if (!equal(({ Value t80208 = get(S44_43757, NM(789), SITE(49709)); element(t80208, i_43763); }), v_43764)) {
{
(void)({ Value t80210 = get(S44_43757, NM(789), SITE(49710)); ({ const Value t80209 = v_43764; put(t80210, Value(i_43763), t80209); t80209; }); });
{ double e_43774 = 0.0;
for (; (e_43774 < 2.0); (e_43774 = (e_43774 + 1.0))) {
{
Value p_43775 = ({ const Value t80212 = T6_43754; ({ const Value t80213[] = {(truthy(e_43774) ? s1_43767 : s0_43766), G.Q2_4863}; invoke(t80212, NM(81), SITE(49711), t80213, uint32_t(2)); }); }); Value o_43776 = ({ Value t80214 = element(P15_43753, (j_43765 + (truthy(e_43774) ? 4.0 : 1.0))); add(t80214, get(R6_43751, NM(171), SITE(49712))); }); double ca_43777 = std::cos(num(get(p_43775, NM(60), SITE(49713)))); double sa_43778 = std::sin(num(get(p_43775, NM(60), SITE(49714)))); double k_43779 = (c2_43769 + (e_43774 * 5.0));
(void)({ const Value t80216 = ({ Value t80215 = get(p_43775, NM(7), SITE(49715)); add(t80215, Value((ca_43777 * num(o_43776)))); }); put(W9_43758, Value(k_43779), t80216); t80216; });
(void)({ const Value t80219 = ({ Value t80218 = get(p_43775, NM(8), SITE(49716)); add(t80218, ({ const Value t80217[] = {A3_43747, (truthy(e_43774) ? s1_43767 : s0_43766), o_43776, half6_43770}; call(G.beside5_4872, undefined, t80217, uint32_t(4)); })); }); put(W9_43758, Value((k_43779 + 1.0)), t80219); t80219; });
(void)({ const Value t80221 = ({ Value t80220 = get(p_43775, NM(493), SITE(49717)); add(t80220, Value((sa_43778 * num(o_43776)))); }); put(W9_43758, Value((k_43779 + 2.0)), t80221); t80221; });
(void)({ const double t80222 = ca_43777; put(W9_43758, Value((k_43779 + 3.0)), Value(t80222)); t80222; });
(void)({ const double t80223 = sa_43778; put(W9_43758, Value((k_43779 + 4.0)), Value(t80223)); t80223; });
}
} }
}
}
Value k0_43772 = ({ const Value t80224[] = {Value((num(element(P15_43753, (j_43765 + 2.0))) * num(f3_43768))), wet7_43750}; call(G.share8_4868, undefined, t80224, uint32_t(2)); }); Value k1_43773 = ({ const Value t80225[] = {Value((num(element(P15_43753, (j_43765 + 5.0))) * num(f3_43768))), wet7_43750}; call(G.share8_4868, undefined, t80225, uint32_t(2)); });
{ double t_43780 = 0.0;
for (; (t_43780 < pair3_43761); (t_43780 = (t_43780 + 1.0))) {
{
Value g_43781 = ((pair3_43761 == 1.0) ? Value(0.0) : (truthy(t_43780) ? half6_43770 : Value((-num(half6_43770)))));
{ double q2_43782 = 0.0;
for (; (q2_43782 < 6.0); (q2_43782 = (q2_43782 + 1.0))) {
{
double end2_43783 = ((((q2_43782 == 1.0) || (q2_43782 == 2.0)) || (q2_43782 == 4.0)) ? 5.0 : 0.0); double e_43784 = ((((q2_43782 == 0.0) || (q2_43782 == 1.0)) || (q2_43782 == 3.0)) ? (-1.0) : 1.0); double k_43785 = (c2_43769 + end2_43783); Value x_43786 = element(W9_43758, (k_43785 + 3.0)); Value z_43787 = element(W9_43758, (k_43785 + 4.0));
(void)({ double t80232 = ({ const double t80230 = n3_43762; n3_43762 = (t80230 + 1.0); t80230; }); ({ const double t80231 = ({ Value t80229 = ({ Value t80228 = element(W9_43758, k_43785); add(t80228, Value((num(x_43786) * num(g_43781)))); }); (num(t80229) - num(element(E2_43755, 0.0))); }); put(B14_43759, Value(t80232), Value(t80231)); t80231; }); });
(void)({ double t80236 = ({ const double t80234 = n3_43762; n3_43762 = (t80234 + 1.0); t80234; }); ({ const double t80235 = ({ Value t80233 = element(W9_43758, (k_43785 + 1.0)); (num(t80233) - num(element(E2_43755, 1.0))); }); put(B14_43759, Value(t80236), Value(t80235)); t80235; }); });
(void)({ double t80241 = ({ const double t80239 = n3_43762; n3_43762 = (t80239 + 1.0); t80239; }); ({ const double t80240 = ({ Value t80238 = ({ Value t80237 = element(W9_43758, (k_43785 + 2.0)); add(t80237, Value((num(z_43787) * num(g_43781)))); }); (num(t80238) - num(element(E2_43755, 2.0))); }); put(B14_43759, Value(t80241), Value(t80240)); t80240; }); });
(void)({ double t80244 = ({ const double t80242 = n3_43762; n3_43762 = (t80242 + 1.0); t80242; }); ({ const double t80243 = (num(x_43786) * e_43784); put(B14_43759, Value(t80244), Value(t80243)); t80243; }); });
(void)({ double t80247 = ({ const double t80245 = n3_43762; n3_43762 = (t80245 + 1.0); t80245; }); ({ const double t80246 = (num(z_43787) * e_43784); put(B14_43759, Value(t80247), Value(t80246)); t80246; }); });
(void)({ double t80250 = ({ const double t80248 = n3_43762; n3_43762 = (t80248 + 1.0); t80248; }); ({ const double t80249 = (num(h4_43771) * e_43784); put(B14_43759, Value(t80250), Value(t80249)); t80249; }); });
(void)({ const Value t80252 = (truthy(end2_43783) ? k1_43773 : k0_43772); put(B14_43759, Value(({ const double t80251 = n3_43762; n3_43762 = (t80251 + 1.0); t80251; })), t80252); t80252; });
}
} }
}
} }
}
} }
if (truthy(n3_43762)) {
{
(void)({ const Value t80253 = gl_43756; ({ const Value t80254[] = {TX(2763)}; invoke(t80253, NM(839), SITE(49718), t80254, uint32_t(1)); }); });
(void)({ const Value t80255 = gl_43756; ({ const Value t80256[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80255, NM(76), SITE(49719), t80256, uint32_t(2)); }); });
(void)({ const Value t80257 = gl_43756; ({ const Value t80258[] = {TX(2763), B14_43759, Value(n3_43762)}; invoke(t80257, NM(1015), SITE(49720), t80258, uint32_t(3)); }); });
}
}
return undefined;
}
// leg2 151909
Value f5362(Value c2_44343, Value a2_44344, double i_44345, Value tint4_44346) { Globals& G = *now_; 
Value cloth4_44347 = (({ Value t81446 = tint4_44346; equal(t81446, get(get(a2_44344, NM(256), SITE(50594)), NM(49), SITE(50595))); }) ? get(get(a2_44344, NM(256), SITE(50590)), NM(204), SITE(50591)) : get(get(a2_44344, NM(256), SITE(50592)), NM(57), SITE(50593)));
(void)(tint4_44346 = get(get(a2_44344, NM(256), SITE(50596)), NM(49), SITE(50597)));
Value s2_44348 = get(a2_44344, NM(103), SITE(50598)); double r4_44349 = (truthy(i_44345) ? 1.0 : (-1.0)); double b_44350 = (3.0 + (i_44345 * 3.0)); Value f3_44351 = element(s2_44348, (b_44350 + 2.0)); double C1_44352 = std::cos(num(f3_44351)); double S110_44353 = std::sin(num(f3_44351)); double sp_44354 = (r4_44349 * 0.1);
(void)({ Value t81447 = element(s2_44348, 0.0); Value t81448 = element(s2_44348, b_44350); Value t81449 = element(s2_44348, (b_44350 + 1.0)); double t81450 = G.TH_5030; f5359(Value(0.0), t81447, t81448, t81449, Value(t81450), Value(G.SH2_5031), Value(1.0)); });
(void)({ Value t81457 = ({ const Value t81451[] = {Value(0.0), Value((r4_44349 * 0.08))}; call(G.fx_5065, undefined, t81451, uint32_t(2)); }); Value t81458 = ({ const Value t81452[] = {Value((num(element(s2_44348, 0.0)) - 0.02))}; call(G.fy_5066, undefined, t81452, uint32_t(1)); }); Value t81459 = ({ const Value t81453[] = {element(G.J3_5059, 0.0), Value(sp_44354)}; call(G.fx_5065, undefined, t81453, uint32_t(2)); }); Value t81460 = ({ const Value t81454[] = {element(G.J3_5059, 1.0)}; call(G.fy_5066, undefined, t81454, uint32_t(1)); }); Value t81461 = ({ const Value t81455[] = {element(G.J3_5059, 2.0), Value(sp_44354)}; call(G.fx_5065, undefined, t81455, uint32_t(2)); }); Value t81462 = ({ const Value t81456[] = {element(G.J3_5059, 3.0)}; call(G.fy_5066, undefined, t81456, uint32_t(1)); }); f5360(c2_44343, 0.125, t81457, t81458, t81459, t81460, t81461, t81462, tint4_44346, cloth4_44347); });
double q2_44355 = (G.AN_5032 * 0.55); Value bx4_44356 = add(({ Value t81463 = element(G.J3_5059, 2.0); add(t81463, Value((G.BALL_5041 * C1_44352))); }), Value((q2_44355 * S110_44353))); double by3_44357 = (num(({ Value t81464 = element(G.J3_5059, 3.0); add(t81464, Value((G.BALL_5041 * S110_44353))); })) - (q2_44355 * C1_44352)); Value bend4_44358 = ((less(f3_44351, Value((-0.05)), 0) && (by3_44357 < 0.07)) ? Value(0.0) : f3_44351);
(void)({ const Value t81465 = c2_44343; invoke(t81465, NM(119), SITE(50599), nullptr, uint32_t(0)); });
(void)({ const Value t81466 = c2_44343; ({ const Value t81467[] = {({ const Value t81468[] = {add(({ Value t81469 = element(G.J3_5059, 2.0); add(t81469, Value((G.HEEL2_5037 * C1_44352))); }), Value((q2_44355 * S110_44353))), Value(sp_44354)}; call(G.fx_5065, undefined, t81468, uint32_t(2)); }), ({ const Value t81470[] = {Value((num(({ Value t81471 = element(G.J3_5059, 3.0); add(t81471, Value((G.HEEL2_5037 * S110_44353))); })) - (q2_44355 * C1_44352)))}; call(G.fy_5066, undefined, t81470, uint32_t(1)); })}; invoke(t81466, NM(326), SITE(50600), t81467, uint32_t(2)); }); });
(void)({ const Value t81472 = c2_44343; ({ const Value t81473[] = {({ const Value t81474[] = {bx4_44356, Value((sp_44354 + (r4_44349 * 0.02)))}; call(G.fx_5065, undefined, t81474, uint32_t(2)); }), ({ const Value t81475[] = {Value(by3_44357)}; call(G.fy_5066, undefined, t81475, uint32_t(1)); })}; invoke(t81472, NM(276), SITE(50601), t81473, uint32_t(2)); }); });
(void)({ const Value t81476 = c2_44343; ({ const Value t81477[] = {({ const Value t81478[] = {add(bx4_44356, Value((({ double t81479 = G.TOE_5038; (t81479 - G.BALL_5041); }) * std::cos(num(bend4_44358))))), Value((sp_44354 + (r4_44349 * 0.03)))}; call(G.fx_5065, undefined, t81478, uint32_t(2)); }), ({ const Value t81480[] = {Value((by3_44357 + (({ double t81481 = G.TOE_5038; (t81481 - G.BALL_5041); }) * std::sin(num(bend4_44358)))))}; call(G.fy_5066, undefined, t81480, uint32_t(1)); })}; invoke(t81476, NM(276), SITE(50602), t81477, uint32_t(2)); }); });
(void)({ const double t81484 = ({ double t81483 = ({ double t81482 = (less(G.Fk_5062, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t81482, (0.075 * num(G.Fk_5062))); }); (t81483 + (less(G.Fk_5062, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_44343, NM(290), Value(t81484), SITE(50603)); t81484; });
(void)({ const Value t81485 = (less(G.Fk_5062, Value(14.0), 0) ? get(get(a2_44344, NM(256), SITE(50604)), NM(1898), SITE(50605)) : tint4_44346); set(c2_44343, NM(289), t81485, SITE(50606)); t81485; });
(void)({ const Value t81486 = c2_44343; invoke(t81486, NM(291), SITE(50607), nullptr, uint32_t(0)); });
if (less(G.Fk_5062, Value(14.0), 3)) {
{
(void)({ const double t81487 = (0.075 * num(G.Fk_5062)); set(c2_44343, NM(290), Value(t81487), SITE(50608)); t81487; });
(void)({ const Value t81488 = get(get(a2_44344, NM(256), SITE(50609)), NM(1898), SITE(50610)); set(c2_44343, NM(289), t81488, SITE(50611)); t81488; });
(void)({ const Value t81489 = c2_44343; invoke(t81489, NM(291), SITE(50612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155839
Value w5403(const Call& c) { (void)c;     Value g2_44603 = c[0]; 
return lengthOf(get(g2_44603, NM(1512), SITE(51026)), SITE(51027));
}
// function 156406
Value w5418(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44665 = num(c.fn->held_()[0]); const Value G23_44656 = c.fn->held_()[1];  Value p2_44681 = c[0]; Value w_44682 = c[1]; 
return Value(({ double t82261 = (num(w_44682) * top3_44665); (t82261 * (1.0 + ({ double t82260 = (num(get(G23_44656, NM(183), SITE(51145))) - 1.0); (t82260 * num(({ const Value t82259[] = {Value(((num(p2_44681) - num(get(G23_44656, NM(2021), SITE(51146)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82259, uint32_t(3)); }))); }))); }));
}
// part2 156770
Value f5443(Value a2_44865, Value b_44866, double ds_44867, double dy_44868, double ox_44869, double oy_44870, double hs_44871, Value hw_44872, Value S44_44873) { if (missing(S44_44873)) S44_44873 = Value(f5439(a2_44865, b_44866, ds_44867, dy_44868, ox_44869, oy_44870, hs_44871, hw_44872)); 
double wa_44874 = (truthy(get(a2_44865, NM(1062), SITE(51324))) ? 0.0 : (truthy(get(b_44866, NM(1062), SITE(51323))) ? 1.0 : (truthy(({ const Value t82555 = get(a2_44865, NM(2039), SITE(51321)); !truthy(t82555) ? t82555 : Value(!truthy(get(b_44866, NM(2039), SITE(51322)))); })) ? 0.0 : (truthy(({ const Value t82554 = get(b_44866, NM(2039), SITE(51319)); !truthy(t82554) ? t82554 : Value(!truthy(get(a2_44865, NM(2039), SITE(51320)))); })) ? 1.0 : ({ Value t82553 = get(b_44866, NM(2011), SITE(51316)); (num(t82553) / num(({ Value t82552 = get(a2_44865, NM(2011), SITE(51317)); add(t82552, get(b_44866, NM(2011), SITE(51318))); }))); }))))); double e_44875 = 0.004;
if (truthy(({ const Value t82558 = ({ const Value t82556 = get(a2_44865, NM(1062), SITE(51325)); !truthy(t82556) ? t82556 : get(b_44866, NM(1611), SITE(51326)); }); truthy(t82558) ? t82558 : ({ const Value t82557 = get(b_44866, NM(1062), SITE(51327)); !truthy(t82557) ? t82557 : get(a2_44865, NM(1611), SITE(51328)); }); }))) {
(void)({ Value t82559 = (truthy(get(a2_44865, NM(1062), SITE(51329))) ? a2_44865 : b_44866); f5444(t82559, (truthy(get(a2_44865, NM(1062), SITE(51330))) ? b_44866 : a2_44865), ox_44869, oy_44870, S44_44873); });
}
if (truthy(S44_44873)) {
{
double d_44876 = ((ds_44867 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82560 = a2_44865; const Value t82562 = get(t82560, NM(103), SITE(51331)); const double t82563 = (num(t82562) - ((d_44876 * (ox_44869 + e_44875)) * wa_44874)); set(t82560, NM(103), Value(t82563), SITE(51332)); t82563; });
(void)({ const Value t82564 = b_44866; const Value t82566 = get(t82564, NM(103), SITE(51333)); const Value t82567 = add(t82566, Value(((d_44876 * (ox_44869 + e_44875)) * (1.0 - wa_44874)))); set(t82564, NM(103), t82567, SITE(51334)); t82567; });
}
} else {
{
double d_44877 = ((dy_44868 >= 0.0) ? 1.0 : (-1.0)); Value free4_44878 = (truthy(get(a2_44865, NM(1062), SITE(51336))) ? b_44866 : (truthy(get(b_44866, NM(1062), SITE(51335))) ? a2_44865 : null)); double D11_44879 = (equal(free4_44878, a2_44865) ? (-d_44877) : d_44877); Value stuck_44880 = ({ const Value t82570 = free4_44878; !truthy(t82570) ? t82570 : Value((((D11_44879 > 0.0) ? ({ Value t82568 = get(free4_44878, NM(2046), SITE(51337)); (num(t82568) - num(get(free4_44878, NM(8), SITE(51338)))); }) : ({ Value t82569 = get(free4_44878, NM(8), SITE(51339)); (num(t82569) - num(get(free4_44878, NM(2047), SITE(51340)))); })) < (oy_44870 + e_44875))); });
if (truthy(stuck_44880)) {
{
Value m3_44881 = (truthy(get(a2_44865, NM(1062), SITE(51341))) ? a2_44865 : b_44866); double x_44882 = (((D11_44879 > 0.0) ? (-1.0) : 1.0) * (oy_44870 + e_44875));
(void)({ const Value t82571 = m3_44881; const Value t82573 = get(t82571, NM(8), SITE(51342)); const Value t82574 = add(t82573, Value(x_44882)); set(t82571, NM(8), t82574, SITE(51343)); t82574; });
(void)({ const Value t82576 = add(({ const Value t82575 = get(m3_44881, NM(2048), SITE(51344)); truthy(t82575) ? t82575 : Value(0.0); }), Value(x_44882)); set(m3_44881, NM(2048), t82576, SITE(51345)); t82576; });
}
} else {
{
(void)({ const Value t82577 = a2_44865; const Value t82579 = get(t82577, NM(8), SITE(51346)); const double t82580 = (num(t82579) - ((d_44877 * (oy_44870 + e_44875)) * wa_44874)); set(t82577, NM(8), Value(t82580), SITE(51347)); t82580; });
(void)({ const Value t82581 = b_44866; const Value t82583 = get(t82581, NM(8), SITE(51348)); const Value t82584 = add(t82583, Value(((d_44877 * (oy_44870 + e_44875)) * (1.0 - wa_44874)))); set(t82581, NM(8), t82584, SITE(51349)); t82584; });
}
}
}
}
return undefined;
}
// edge7 157326
Value f5448(Value W9_44978, Value h4_44979, Value v_44980, double a2_44981, double A3_44982, Value wall6_44983, Value hard_44984, Value torn_44985, Value mu_44986, Value load_44987) { Globals& G = *now_; 
(void)({ const double t82814 = 0.0; set(W9_44978, NM(1443), Value(t82814), SITE(51522)); t82814; });
bool on14_44988 = less(get(W9_44978, NM(642), SITE(51523)), Value(0.0), 1);
(void)({ const double t82816 = Jmax(0.0, (num(({ const Value t82815 = get(W9_44978, NM(642), SITE(51524)); truthy(t82815) ? t82815 : Value(0.0); })) - num(h4_44979))); set(W9_44978, NM(642), Value(t82816), SITE(51525)); t82816; });
if (!truthy(wall6_44983)) {
{
(void)({ const double t82817 = 0.0; set(W9_44978, NM(642), Value(t82817), SITE(51526)); t82817; });
return undefined;
}
}
Value K2_44989 = get(W9_44978, NM(1199), SITE(51527)); double e_44990 = ({ double t82820 = ({ double t82818 = (num(get(K2_44989, NM(207), SITE(51528))) * 0.8); (t82818 * std::fabs(std::sin(num(get(W9_44978, NM(671), SITE(51529)))))); }); Jmin(t82820, (0.32 * Jmax(0.0, ({ Value t82819 = element(wall6_44983, 1.0); (num(t82819) - num(element(wall6_44983, 0.0))); })))); }); Value lo_44991 = add(element(wall6_44983, 0.0), Value(e_44990)); double hi_44992 = (num(element(wall6_44983, 1.0)) - e_44990); double s2_44993 = (less(get(W9_44978, NM(8), SITE(51531)), lo_44991, 0) ? (-1.0) : (less(get(W9_44978, NM(8), SITE(51530)), Value(hi_44992), 1) ? 1.0 : 0.0));
if (!truthy(s2_44993)) {
{
(void)({ const bool t82821 = false; set(W9_44978, NM(245), Value(t82821), SITE(51532)); t82821; });
if ((less(get(W9_44978, NM(2060), SITE(51535)), Value(0.0), 0) ? ({ Value t82822 = get(W9_44978, NM(8), SITE(51533)); less(t82822, add(lo_44991, Value(0.15)), 1); }) : less(get(W9_44978, NM(8), SITE(51534)), Value((hi_44992 - 0.15)), 0))) {
(void)({ const double t82823 = 0.0; set(W9_44978, NM(642), Value(t82823), SITE(51536)); t82823; });
}
return undefined;
}
}
(void)({ const double t82824 = 0.3; set(W9_44978, NM(642), Value(t82824), SITE(51537)); t82824; });
(void)({ const double t82825 = s2_44993; set(W9_44978, NM(2060), Value(t82825), SITE(51538)); t82825; });
double u_44994 = (num(get(W9_44978, NM(850), SITE(51539))) * s2_44993); double deep4_44995 = std::fabs((num(get(W9_44978, NM(8), SITE(51540))) - num(((s2_44993 < 0.0) ? lo_44991 : Value(hi_44992))))); Value solid3_44996 = ({ const bool t82826 = !truthy(hard_44984); t82826 ? Value(t82826) : element(hard_44984, ((s2_44993 < 0.0) ? 0.0 : 1.0)); });
(void)({ const double t82827 = s2_44993; set(W9_44978, NM(1443), Value(t82827), SITE(51541)); t82827; });
(void)({ const Value t82830 = ((s2_44993 < 0.0) ? ({ Value t82828 = get(W9_44978, NM(8), SITE(51542)); add(t82828, Value(Jmin(deep4_44995, Jmax(0.02, (5.0 * num(h4_44979)))))); }) : Value(({ Value t82829 = get(W9_44978, NM(8), SITE(51543)); (num(t82829) - Jmin(deep4_44995, Jmax(0.02, (5.0 * num(h4_44979))))); }))); set(W9_44978, NM(8), t82830, SITE(51544)); t82830; });
if ((u_44994 <= 0.0)) {
return undefined;
}
bool first4_44997 = ((!truthy(get(W9_44978, NM(245), SITE(51545))) && !on14_44988) && (u_44994 > 0.25));
(void)({ const bool t82831 = true; set(W9_44978, NM(245), Value(t82831), SITE(51546)); t82831; });
Value paid2_44998 = get(W9_44978, NM(2055), SITE(51547));
if (truthy(torn_44985)) {
(void)({ const Value t82832 = W9_44978; ({ const Value t82833[] = {Value(u_44994), Value(({ double t82834 = (num(mu_44986) * num(load_44987)); (t82834 * G.G19_5227); }))}; invoke(t82832, NM(2061), SITE(51548), t82833, uint32_t(2)); }); });
}
if (first4_44997) {
{
if (!less(get(W9_44978, NM(2055), SITE(51549)), paid2_44998, 1)) {
(void)({ const Value t82835 = W9_44978; const Value t82837 = get(t82835, NM(2056), SITE(51550)); const double t82838 = (num(t82837) - Jmin(a2_44981, ((a2_44981 * (1.0 - std::cos(num(get(W9_44978, NM(671), SITE(51551)))))) + (0.3 * u_44994)))); set(t82835, NM(2056), Value(t82838), SITE(51552)); t82838; });
}
if (truthy(solid3_44996)) {
{
if (!less(({ Value t82840; t82840 = ({ const Value t82841 = get(W9_44978, NM(1075), SITE(51553)); if (t82841.none()) goto L82839; get(t82841, NM(296), SITE(51554)); }); L82839: t82840; }), Value(u_44994), 1)) {
(void)({ const Value t82842 = made(SHAPE(804), {Value((-s2_44993)), Value(u_44994)}); set(W9_44978, NM(1075), t82842, SITE(51555)); t82842; });
}
}
} else {
{
(void)({ const double t82844 = Jmax(num(({ const Value t82843 = get(W9_44978, NM(452), SITE(51556)); truthy(t82843) ? t82843 : Value(0.0); })), u_44994); set(W9_44978, NM(452), Value(t82844), SITE(51557)); t82844; });
(void)({ const double t82847 = ({ Value t82846 = get(W9_44978, NM(2062), SITE(51558)); Jmax(num(t82846), num(({ const Value t82845[] = {Value(u_44994), Value(2.5), Value(11.0)}; call(G.ease13_5229, undefined, t82845, uint32_t(3)); }))); }); set(W9_44978, NM(2062), Value(t82847), SITE(51559)); t82847; });
({ const Value t82848 = W9_44978; const Value t82850 = get(t82848, NM(2063), SITE(51560)); const double t82851 = (num(t82850) + 1.0); set(t82848, NM(2063), Value(t82851), SITE(51561)); t82851; });
}
}
}
} else {
{
double p_45000 = ({ double t82853 = Jmin((u_44994 / num(h4_44979)), (1.2 * A3_44982)); (t82853 * (0.25 + (0.75 * num(({ const Value t82852[] = {Value(a2_44981), Value(4.0), Value(16.0)}; call(G.ease13_5229, undefined, t82852, uint32_t(3)); }))))); });
(void)({ const double t82854 = Jmax(num(get(W9_44978, NM(2064), SITE(51562))), p_45000); set(W9_44978, NM(2064), Value(t82854), SITE(51563)); t82854; });
(void)({ const Value t82855 = W9_44978; const Value t82857 = get(t82855, NM(1542), SITE(51564)); const Value t82858 = add(t82857, Value(((truthy(torn_44985) ? 0.32 : 0.18) * p_45000))); set(t82855, NM(1542), t82858, SITE(51565)); t82858; });
}
}
(void)({ const double t82859 = 0.0; set(W9_44978, NM(850), Value(t82859), SITE(51566)); t82859; });
double into2_44999 = (num(get(W9_44978, NM(671), SITE(51567))) * (-s2_44993));
if ((into2_44999 > 0.0)) {
{
double by3_45001 = Jmin(into2_44999, (Jmax(0.25, Jmin(3.2, ((into2_44999 * 9.0) + (first4_44997 ? 0.4 : 0.0)))) * num(h4_44979)));
(void)({ const Value t82860 = W9_44978; const Value t82862 = get(t82860, NM(671), SITE(51568)); const Value t82863 = add(t82862, Value((s2_44993 * by3_45001))); set(t82860, NM(671), t82863, SITE(51569)); t82863; });
if (((num(get(W9_44978, NM(61), SITE(51570))) * (-s2_44993)) > 0.0)) {
(void)({ const Value t82864 = W9_44978; const Value t82866 = get(t82864, NM(61), SITE(51571)); const double t82867 = (num(t82866) * std::exp(((-num(h4_44979)) / 0.06))); set(t82864, NM(61), Value(t82867), SITE(51572)); t82867; });
}
}
}
(void)({ const Value t82870 = ({ const Value t82868[] = {Value(({ double t82869 = (-num(v_44980)); (t82869 * std::tan(num(get(W9_44978, NM(671), SITE(51573))))); })), Value(((-0.5) * a2_44981)), Value((0.5 * a2_44981))}; call(G.clamp24_5228, undefined, t82868, uint32_t(3)); }); set(W9_44978, NM(4), t82870, SITE(51574)); t82870; });
return undefined;
}
// page4 171643
Value f5579(Value s2_45780, Value arg_45781, Box* own9_45614, Value K2_45600, Box* ours3_45624, Box* cap5_45631, Box* sec7_45636, Box* par_45637, Box* ch2_45620, Box* go4_45621, Box* money2_45633, Box* stamp3_45613, Box* low9_45632, Box* HANDS3_45602, Box* ready7_45615, Box* cond2_45622, Box* round53_45634, Box* clamp65_45635, Box* needs2_45638, Box* GEAR2_45604, Box* die2_45619) { Globals& G = *now_; 
const Value t84305 = listOf(({ const Value t84303 = Value(toStr(arg_45781)); ({ const Value t84304[] = {TX(115)}; invoke(t84303, NM(20), SITE(52929), t84304, uint32_t(1)); }); })); Value id_45782 = element(t84305, 0.0); Value key7_45783 = element(t84305, 1.0); Value c2_45784 = ({ const Value t84306[] = {s2_45780, id_45782}; call(own9_45614->v, undefined, t84306, uint32_t(2)); });
if (!truthy(c2_45784)) {
return null;
}
Value base11_45785 = made(SHAPE(849), {TX(1563), Value(1.0), get(c2_45784, NM(495), SITE(52930)), ({ const Value t84307 = K2_45600; ({ const Value t84308[] = {c2_45784}; invoke(t84307, NM(2186), SITE(52931), t84308, uint32_t(1)); }); }), listed({TX(637), get(c2_45784, NM(80), SITE(52932))}), TX(3086), ({ const Value t84309[] = {get(c2_45784, NM(495), SITE(52933))}; call(ours3_45624->v, undefined, t84309, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84313 = get(c2_45784, NM(717), SITE(52934)); !truthy(t84313) ? t84313 : Value(equal(({ Value t84311; t84311 = ({ const Value t84312 = get(c2_45784, NM(2147), SITE(52935)); if (t84312.none()) goto L84310; get(t84312, NM(478), SITE(52936)); }); L84310: t84311; }), TX(3019))); }))) {
return f5590(s2_45780, c2_45784, base11_45785, stamp3_45613, ch2_45620, low9_45632, HANDS3_45602, sec7_45636, par_45637, round53_45634, money2_45633, clamp65_45635);
}
if (truthy(({ const Value t84317 = ({ const Value t84315 = ({ const Value t84314 = key7_45783; !truthy(t84314) ? t84314 : element(G.KITS_130, key7_45783); }); !truthy(t84315) ? t84315 : element(f5603(s2_45780), key7_45783); }); !truthy(t84317) ? t84317 : Value(({ Value t84316 = get(c2_45784, NM(495), SITE(52937)); equal(t84316, get(element(G.KITS_130, key7_45783), NM(6), SITE(52938))); })); }))) {
return f5584(s2_45780, c2_45784, key7_45783, base11_45785, ready7_45615, ch2_45620, cap5_45631, cond2_45622, ours3_45624, sec7_45636, par_45637, money2_45633, stamp3_45613, needs2_45638, K2_45600, GEAR2_45604);
}
if (truthy(({ const Value t84319 = ({ const Value t84318 = key7_45783; !truthy(t84318) ? t84318 : element(G.DOOMED_131, key7_45783); }); !truthy(t84319) ? t84319 : Value(equal(f5611(s2_45780, c2_45784, die2_45619), key7_45783)); }))) {
return f5594(s2_45780, c2_45784, key7_45783, base11_45785, HANDS3_45602, ch2_45620, stamp3_45613);
}
if (truthy(({ const Value t84321 = ({ const Value t84320 = get(c2_45784, NM(456), SITE(52939)); !truthy(t84320) ? t84320 : get(c2_45784, NM(717), SITE(52940)); }); !truthy(t84321) ? t84321 : Value(!truthy(get(c2_45784, NM(2160), SITE(52941)))); }))) {
{
Value k_45789 = get(get(c2_45784, NM(717), SITE(52942)), NM(152), SITE(52943));
return ({ Obj* t84322 = object(4); copyInto(t84322, base11_45785); t84322->put(NM(39), glue({({ const Value t84323[] = {get(element(G.KITS_130, k_45789), NM(466), SITE(52944))}; call(cap5_45631->v, undefined, t84323, uint32_t(1)); }), TX(3089), ({ const Value t84324[] = {get(element(G.KITS_130, k_45789), NM(1309), SITE(52945))}; call(cap5_45631->v, undefined, t84324, uint32_t(1)); }), TX(3090)})); t84322->put(NM(1998), listed({listed({TX(3091), glue({({ const Value t84325[] = {({ const Value t84326[] = {get(element(G.KITS_130, k_45789), NM(6), SITE(52946))}; call(par_45637->v, undefined, t84326, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84325, uint32_t(1)); }), TX(2837)})}), listed({TX(3092), glue({({ const Value t84327[] = {({ const Value t84328[] = {get(c2_45784, NM(495), SITE(52947))}; call(par_45637->v, undefined, t84328, uint32_t(1)); })}; call(sec7_45636->v, undefined, t84327, uint32_t(1)); }), TX(2837)})})})); t84322->put(NM(2185), listed({made(SHAPE(850), {TX(3093), TX(3094), listed({({ const Value t84329[] = {TX(3095), listed({TX(3096), get(c2_45784, NM(80), SITE(52948))}), made(SHAPE(851), {Value(G.GASKETS_5677), Value(3.0), Value(1.0), glue({({ const Value t84330[] = {get(element(G.KITS_130, k_45789), NM(466), SITE(52949))}; call(cap5_45631->v, undefined, t84330, uint32_t(1)); }), TX(3097)}), (!truthy(f5600(s2_45780, c2_45784, stamp3_45613)) ? TX(3085) : (truthy(get(c2_45784, NM(2188), SITE(52951))) ? TX(3098) : (less(lengthOf(f5596(s2_45780), SITE(52950)), Value(1.0), 1) ? TX(3099) : TX(2))))})}; call(ch2_45620->v, undefined, t84329, uint32_t(3)); })})})})); Value{t84322}; });
}
}
Value l_45786 = ({ const Value t84333 = ({ const Value t84331 = global(NM(50), SITE(52952)); ({ const Value t84332[] = {G.KITS_130}; invoke(t84331, NM(112), SITE(52953), t84332, uint32_t(1)); }); }); ({ const Value t84334[] = {Value(function(w5580, "", 1, {c2_45784}, 2))}; invoke(t84333, NM(70), SITE(52954), t84334, uint32_t(1)); }); }); Value g_45787 = get(base11_45785, NM(2185), SITE(52955)); Value d_45788 = f5611(s2_45780, c2_45784, die2_45619);
for (Walk t84335(l_45786); t84335.next();) { Value k_45791 = t84335.now();
if (truthy(element(f5603(s2_45780), k_45791))) {
{
Value q2_45792 = element(G.KITS_130, k_45791); Value from4_45793 = ({ const Value t84340 = ({ const Value t84338 = ({ const Value t84336 = global(NM(50), SITE(52956)); ({ const Value t84337[] = {get(q2_45792, NM(123), SITE(52957))}; invoke(t84336, NM(1415), SITE(52958), t84337, uint32_t(1)); }); }); ({ const Value t84339[] = {Value(function(w5581, "", 1, {}, 2))}; invoke(t84338, NM(70), SITE(52959), t84339, uint32_t(1)); }); }); ({ const Value t84341[] = {Value(function(w5582, "", 1, {}, 2))}; invoke(t84340, NM(16), SITE(52960), t84341, uint32_t(1)); }); });
(void)({ const Value t84342 = g_45787; ({ const Value t84343[] = {made(SHAPE(850), {get(q2_45792, NM(91), SITE(52961)), get(q2_45792, NM(39), SITE(52962)), listed({({ const Value t84344[] = {TX(3100), listed({TX(1563), glue({get(c2_45784, NM(80), SITE(52963)), TX(115), k_45791})}), made(SHAPE(852), {glue({TX(3101), f5658(({ const Value t84345[] = {k_45791}; call(G.eveningsOf_5680, undefined, t84345, uint32_t(1)); })), TX(3102), ({ const Value t84346[] = {({ Value t84350 = ({ const Value t84347[] = {k_45791}; call(G.partsOf2_5679, undefined, t84347, uint32_t(1)); }); add(t84350, ({ const Value t84348 = global(NM(14), SITE(52964)); ({ Arr* t84349 = array(1); spread(t84349, from4_45793); const Value t84349r = invoke(t84348, NM(134), SITE(52965), t84349->a, uint32_t(t84349->n)); keep(t84349); t84349r; }); })); })}; call(money2_45633->v, undefined, t84346, uint32_t(1)); }), TX(3103), ({ const Value t84351[] = {({ Value t84355 = ({ const Value t84352[] = {k_45791}; call(G.partsOf2_5679, undefined, t84352, uint32_t(1)); }); add(t84355, ({ const Value t84353 = global(NM(14), SITE(52966)); ({ Arr* t84354 = array(1); spread(t84354, from4_45793); const Value t84354r = invoke(t84353, NM(130), SITE(52967), t84354->a, uint32_t(t84354->n)); keep(t84354); t84354r; }); })); })}; call(money2_45633->v, undefined, t84351, uint32_t(1)); }), TX(2883)})})}; call(go4_45621->v, undefined, t84344, uint32_t(3)); })})})}; invoke(t84342, NM(2), SITE(52968), t84343, uint32_t(1)); }); });
}
}
}
if (truthy(d_45788)) {
{
Value D11_45796 = element(G.DOOMED_131, d_45788); Value x_45797 = get(get(s2_45780, NM(2157), SITE(52969)), NM(2160), SITE(52970)); bool struck_45798 = (!!truthy(x_45797) && !equal(get(x_45797, NM(1618), SITE(52971)), TX(191)));
(void)({ const Value t84356 = g_45787; ({ const Value t84357[] = {made(SHAPE(853), {get(D11_45796, NM(91), SITE(52972)), Value(struck_45798), (struck_45798 ? TX(3104) : get(D11_45796, NM(774), SITE(52973))), listed({({ const Value t84358[] = {(struck_45798 ? TX(3105) : TX(3106)), listed({TX(1563), glue({get(c2_45784, NM(80), SITE(52974)), TX(115), d_45788})})}; call(go4_45621->v, undefined, t84358, uint32_t(2)); })})})}; invoke(t84356, NM(2), SITE(52975), t84357, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84359 = l_45786; ({ const Value t84360[] = {Value(function(w5583, "", 1, {s2_45780}, 2))}; invoke(t84359, NM(73), SITE(52976), t84360, uint32_t(1)); }); }))) {
(void)({ const Value t84361 = g_45787; ({ const Value t84362[] = {made(SHAPE(850), {(truthy(({ const Value t84363 = f5603(s2_45780); !truthy(t84363) ? t84363 : lengthOf(g_45787, SITE(52977)); })) ? TX(3107) : TX(3108)), TX(3109), listed({({ const Value t84364[] = {TX(3110), listed({TX(3111), get(c2_45784, NM(80), SITE(52978))}), made(SHAPE(854), {Value(1.0), TX(3112)})}; call(ch2_45620->v, undefined, t84364, uint32_t(3)); })})})}; invoke(t84361, NM(2), SITE(52979), t84362, uint32_t(1)); }); });
}
return ({ Obj* t84365 = object(2); copyInto(t84365, base11_45785); t84365->put(NM(39), (truthy(lengthOf(g_45787, SITE(52980))) ? TX(3113) : TX(3114))); Value{t84365}; });
}
Value w5579(const Call& c) { (void)c; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45600 = c.fn->held_()[1]; Box* ours3_45624 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45636 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45637 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45620 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45621 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45633 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45632 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45615 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45622 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45634 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp65_45635 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45638 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45619 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5579(c[0], c[1], own9_45614, K2_45600, ours3_45624, cap5_45631, sec7_45636, par_45637, ch2_45620, go4_45621, money2_45633, stamp3_45613, low9_45632, HANDS3_45602, ready7_45615, cond2_45622, round53_45634, clamp65_45635, needs2_45638, GEAR2_45604, die2_45619)); }
// function 171656
Value w5582(const Call& c) { (void)c;     Value f3_45795 = c[0]; 
return get(f3_45795, NM(743), SITE(52984));
}
// idle 171497
Value w5646(const Call& c) { (void)c;   const Value free4_45639 = c.fn->held_()[0]; Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45610 = c.fn->held_()[2]; Box* ready7_45615 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_45969 = c[0]; Value id_45970 = c[1]; 
(void)({ const Value t84865[] = {s2_45969}; call(free4_45639, undefined, t84865, uint32_t(1)); });
Value c2_45971 = ({ const Value t84866[] = {s2_45969, id_45970}; call(own9_45614->v, undefined, t84866, uint32_t(2)); });
(void)({ const Value t84867[] = {({ const Value t84872 = ({ Value t84869; t84869 = ({ const Value t84870 = c2_45971; if (t84870.none()) goto L84868; get(t84870, NM(2160), SITE(53463)); }); L84868: t84869; }); !truthy(t84872) ? t84872 : ({ const Value t84871[] = {s2_45969, c2_45971}; call(ready7_45615->v, undefined, t84871, uint32_t(2)); }); }), TX(3219)}; call(need3_45610, undefined, t84867, uint32_t(2)); });
(void)f5561(s2_45969, c2_45971, TX(3178), stamp3_45613, note2_45606);
return undefined;
}
// function 173917
Value w5832(const Call& c) { (void)c;   const Value now4_46606 = c.fn->held_()[0];  Value l_46612 = c[0]; 
return Value(less(get(l_46612, NM(1086), SITE(55087)), now4_46606, 3));
}
// eventsNow 175100
Value f5871(Value s2_46755) { Globals& G = *now_; 
Value out10_46756 = Value(array());
if ((!truthy(get(s2_46755, NM(2283), SITE(55426))) && !truthy(get(s2_46755, NM(2284), SITE(55427))))) {
{
(void)({ const Value t87013 = out10_46756; ({ const Value t87014[] = {TX(3601), TX(3602)}; invoke(t87013, NM(2), SITE(55428), t87014, uint32_t(2)); }); });
(void)({ const Value t87015 = get(s2_46755, NM(2165), SITE(55429)); ({ const Value t87016[] = {Value(function(w5872, "", 2, {out10_46756}, 2))}; invoke(t87015, NM(21), SITE(55430), t87016, uint32_t(1)); }); });
if (truthy(({ const bool t87019 = (Jmod(num(get(s2_46755, NM(2135), SITE(55431))), 2.0) == 0.0); !t87019 ? Value(t87019) : ({ const Value t87017 = G.TALE_5997; ({ const Value t87018[] = {s2_46755}; invoke(t87017, NM(702), SITE(55432), t87018, uint32_t(1)); }); }); }))) {
(void)({ const Value t87020 = out10_46756; ({ const Value t87021[] = {TX(637)}; invoke(t87020, NM(2), SITE(55433), t87021, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46755, NM(2284), SITE(55434)))) {
return out10_46756;
}
if ((equal(get(s2_46755, NM(2135), SITE(55435)), Value(1.0)) && equal(get(s2_46755, NM(678), SITE(55436)), Value(1.0)))) {
(void)({ const Value t87022 = out10_46756; ({ const Value t87023[] = {TX(3552)}; invoke(t87022, NM(2), SITE(55437), t87023, uint32_t(1)); }); });
}
for (Walk t87024(({ const Value t87025[] = {get(s2_46755, NM(2135), SITE(55438))}; call(G.SATURDAY_5784, undefined, t87025, uint32_t(1)); })); t87024.next();) { Value k_46759 = t87024.now();
{
if (equal(k_46759, TX(981))) {
(void)({ const Value t87026 = out10_46756; ({ Arr* t87027 = array(1); spread(t87027, ({ const Value t87030 = ({ const Value t87028 = global(NM(50), SITE(55439)); ({ const Value t87029[] = {G.CLASSES_5775}; invoke(t87028, NM(112), SITE(55440), t87029, uint32_t(1)); }); }); ({ const Value t87031[] = {Value(function(w5873, "", 1, {}, 2))}; invoke(t87030, NM(16), SITE(55441), t87031, uint32_t(1)); }); })); const Value t87027r = invoke(t87026, NM(2), SITE(55442), t87027->a, uint32_t(t87027->n)); keep(t87027); t87027r; }); });
}
if (equal(k_46759, TX(3491))) {
(void)({ const Value t87032 = out10_46756; ({ Arr* t87033 = array(1); spread(t87033, ({ const Value t87038 = ({ const Value t87036 = ({ const Value t87034 = global(NM(50), SITE(55443)); ({ const Value t87035[] = {G.GROUPS2_5777}; invoke(t87034, NM(112), SITE(55444), t87035, uint32_t(1)); }); }); ({ const Value t87037[] = {Value(function(w5874, "", 1, {s2_46755}, 2))}; invoke(t87036, NM(70), SITE(55445), t87037, uint32_t(1)); }); }); ({ const Value t87039[] = {Value(function(w5876, "", 1, {}, 2))}; invoke(t87038, NM(16), SITE(55446), t87039, uint32_t(1)); }); })); const Value t87033r = invoke(t87032, NM(2), SITE(55447), t87033->a, uint32_t(t87033->n)); keep(t87033); t87033r; }); });
}
if (equal(k_46759, TX(3356))) {
(void)({ const Value t87040 = out10_46756; ({ const Value t87041[] = {TX(3356)}; invoke(t87040, NM(2), SITE(55448), t87041, uint32_t(1)); }); });
}
if (equal(k_46759, TX(3580))) {
(void)({ const Value t87042 = out10_46756; ({ const Value t87043[] = {TX(3580)}; invoke(t87042, NM(2), SITE(55449), t87043, uint32_t(1)); }); });
}
if (truthy(({ const bool t87044 = equal(k_46759, TX(2646)); !t87044 ? Value(t87044) : get(s2_46755, NM(1576), SITE(55450)); }))) {
(void)({ const Value t87045 = out10_46756; ({ const Value t87046[] = {add(TX(3603), get(s2_46755, NM(1576), SITE(55451)))}; invoke(t87045, NM(2), SITE(55452), t87046, uint32_t(1)); }); });
}
if ((equal(k_46759, TX(3604)) && less(get(s2_46755, NM(91), SITE(55453)), Value(45.0), 3))) {
(void)({ const Value t87047 = out10_46756; ({ const Value t87048[] = {TX(3605)}; invoke(t87047, NM(2), SITE(55454), t87048, uint32_t(1)); }); });
}
if (equal(k_46759, TX(3551))) {
(void)({ const Value t87049 = out10_46756; ({ const Value t87050[] = {TX(3606), TX(3607)}; invoke(t87049, NM(2), SITE(55455), t87050, uint32_t(2)); }); });
}
if ((equal(k_46759, TX(767)) && less(get(s2_46755, NM(91), SITE(55456)), Value(50.0), 3))) {
(void)({ const Value t87051 = out10_46756; ({ const Value t87052[] = {add(TX(3608), ({ const Value t87053[] = {s2_46755}; call(G.guestFor_5945, undefined, t87053, uint32_t(1)); }))}; invoke(t87051, NM(2), SITE(55457), t87052, uint32_t(1)); }); });
}
}
}
return out10_46756;
}
// ground7 177264
Value f6077(Value x_47435, Value V5_47436, Value P15_47437, Value s2_47438, Value p_47439, Value R6_47440) { Globals& G = *now_; 
const Value t89559 = V5_47436; needObject(t89559); Value k_47441 = get(t89559, NM(152), SITE(57811)); Value X_47442 = get(t89559, NM(477), SITE(57812)); Value g_47443 = get(t89559, NM(8), SITE(57813)); Value w_47444 = get(t89559, NM(4), SITE(57814)); Value h4_47445 = get(t89559, NM(140), SITE(57815)); const Value t89560 = listOf(get(P15_47437, NM(648), SITE(57816))); Value a2_47446 = element(t89560, 0.0); Value b_47447 = element(t89560, 1.0);
Value G23_47448 = ({ const Value t89561 = x_47435; ({ const Value t89562[] = {Value(0.0), g_47443, Value(0.0), h4_47445}; invoke(t89561, NM(301), SITE(57817), t89562, uint32_t(4)); }); });
(void)({ const Value t89563 = G23_47448; ({ const Value t89564[] = {Value(0.0), TX(4167)}; invoke(t89563, NM(45), SITE(57818), t89564, uint32_t(2)); }); });
(void)({ const Value t89565 = G23_47448; ({ const Value t89566[] = {Value(0.5), TX(4168)}; invoke(t89565, NM(45), SITE(57819), t89566, uint32_t(2)); }); });
(void)({ const Value t89567 = G23_47448; ({ const Value t89568[] = {Value(1.0), TX(4169)}; invoke(t89567, NM(45), SITE(57820), t89568, uint32_t(2)); }); });
(void)({ const Value t89569 = G23_47448; set(x_47435, NM(27), t89569, SITE(57821)); t89569; });
(void)({ const Value t89570 = x_47435; ({ const Value t89571[] = {Value(0.0), g_47443, w_47444, Value((num(h4_47445) - num(g_47443)))}; invoke(t89570, NM(46), SITE(57822), t89571, uint32_t(4)); }); });
{ double n3_47450 = double(i32(((num(w_47444) * (num(h4_47445) - num(g_47443))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t89573 = n3_47450; n3_47450 = (t89573 - 1.0); t89573; })); ) {
{
(void)({ const Value t89575 = ({ Value t89574 = listed({TX(4170), TX(4171), TX(4172)}); element(t89574, Jmod(n3_47450, 3.0)); }); set(x_47435, NM(27), t89575, SITE(57823)); t89575; });
double r4_47451 = (0.6 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t89576 = x_47435; ({ const Value t89577[] = {Value((num(call(R6_47440, undefined, nullptr, uint32_t(0))) * num(w_47444))), ({ Value t89579 = add(g_47443, Value((0.16 * num(k_47441)))); add(t89579, Value(({ Value t89578 = call(R6_47440, undefined, nullptr, uint32_t(0)); (num(t89578) * (num(h4_47445) - num(g_47443))); }))); }), Value((r4_47451 * 1.7)), Value(r4_47451)}; invoke(t89576, NM(46), SITE(57824), t89577, uint32_t(4)); }); });
}
} }
{ double n3_47452 = 0.0;
for (; (n3_47452 < 16.0); (n3_47452 = (n3_47452 + 1.0))) {
{
(void)({ const Value t89581 = glue({TX(218), Value(double(i32((120.0 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(1), Value(double(i32((108.0 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(4173)}); set(x_47435, NM(27), t89581, SITE(57825)); t89581; });
(void)({ const Value t89582 = x_47435; invoke(t89582, NM(119), SITE(57826), nullptr, uint32_t(0)); });
(void)({ const Value t89583 = x_47435; ({ const Value t89584[] = {Value((num(call(R6_47440, undefined, nullptr, uint32_t(0))) * num(w_47444))), add(g_47443, Value(((0.3 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_47441)))), Value(((0.02 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_47441))), Value(((0.015 + (num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_47441))), call(R6_47440, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU70_6015}; invoke(t89583, NM(324), SITE(57827), t89584, uint32_t(7)); }); });
(void)({ const Value t89585 = x_47435; invoke(t89585, NM(204), SITE(57828), nullptr, uint32_t(0)); });
}
} }

(void)({ double t89586 = (num(a2_47446) - 0.75); f6078(Value(t89586), 0.52, Value(function(w6080, "", 1, {}, 2)), 0.3, MISSING, p_47439, X_47442, g_47443, k_47441); });
(void)({ double t89587 = (num(a2_47446) - 1.35); f6078(Value(t89587), 0.95, Value(function(w6081, "", 1, {}, 2)), 1.2, MISSING, p_47439, X_47442, g_47443, k_47441); });
(void)({ Value t89588 = add(b_47447, Value(0.55)); f6078(t89588, 0.66, Value(function(w6082, "", 1, {}, 2)), (-0.7), MISSING, p_47439, X_47442, g_47443, k_47441); });
(void)({ Value t89589 = add(b_47447, Value(1.3)); f6078(t89589, 1.12, Value(function(w6083, "", 1, {}, 2)), MISSING, MISSING, p_47439, X_47442, g_47443, k_47441); });
if (equal(get(s2_47438, NM(2409), SITE(57829)), TX(1079))) {
(void)({ Value t89590 = add(b_47447, Value(0.95)); f6078(t89590, 0.4, Value(function(w6084, "", 1, {}, 2)), 1.1, MISSING, p_47439, X_47442, g_47443, k_47441); });
}
(void)(G23_47448 = ({ const Value t89591 = x_47435; ({ const Value t89592[] = {Value(0.0), g_47443, Value(0.0), add(g_47443, Value((0.16 * num(k_47441))))}; invoke(t89591, NM(301), SITE(57830), t89592, uint32_t(4)); }); }));
(void)({ const Value t89593 = G23_47448; ({ const Value t89594[] = {Value(0.0), TX(4174)}; invoke(t89593, NM(45), SITE(57831), t89594, uint32_t(2)); }); });
(void)({ const Value t89595 = G23_47448; ({ const Value t89596[] = {Value(1.0), TX(4175)}; invoke(t89595, NM(45), SITE(57832), t89596, uint32_t(2)); }); });
(void)({ const Value t89597 = G23_47448; set(x_47435, NM(27), t89597, SITE(57833)); t89597; });
(void)({ const Value t89598 = x_47435; ({ const Value t89599[] = {Value(0.0), g_47443, w_47444, Value((0.16 * num(k_47441)))}; invoke(t89598, NM(46), SITE(57834), t89599, uint32_t(4)); }); });
{ double n3_47469 = double(i32((num(w_47444) / 5.0)) | i32(0.0));
for (; truthy(({ const double t89601 = n3_47469; n3_47469 = (t89601 - 1.0); t89601; })); ) {
{
(void)({ const Value t89602 = (truthy(double(i32(n3_47469) & i32(1.0))) ? TX(4176) : TX(4177)); set(x_47435, NM(27), t89602, SITE(57835)); t89602; });
(void)({ const Value t89603 = x_47435; ({ const Value t89604[] = {Value((num(call(R6_47440, undefined, nullptr, uint32_t(0))) * num(w_47444))), ({ Value t89605 = add(g_47443, Value(2.0)); add(t89605, Value(((num(call(R6_47440, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_47441)))); }), Value(1.6), Value(1.0)}; invoke(t89603, NM(46), SITE(57836), t89604, uint32_t(4)); }); });
}
} }
(void)({ const Value t89606 = TX(4178); set(x_47435, NM(27), t89606, SITE(57837)); t89606; });
(void)({ const Value t89607 = x_47435; ({ const Value t89608[] = {Value(0.0), g_47443, w_47444, Value(1.0)}; invoke(t89607, NM(46), SITE(57838), t89608, uint32_t(4)); }); });
(void)({ const Value t89609 = p_47439; ({ const Value t89610[] = {({ const Value t89611[] = {a2_47446}; call(X_47442, undefined, t89611, uint32_t(1)); }), g_47443, Value(function(w6085, "", 1, {b_47447, a2_47446}, 2))}; invoke(t89609, NM(81), SITE(57839), t89610, uint32_t(3)); }); });
return undefined;
}
// function 178134
Value w6125(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47653 = c[0]; 
(void)({ const Value t90003 = p2_47653; ({ const Value t90004[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t90003, NM(239), SITE(58126), t90004, uint32_t(3)); }); });
(void)({ const Value t90005[] = {p2_47653, Value(0.16), Value(0.4)}; call(G.jack_2431, undefined, t90005, uint32_t(3)); });
(void)({ const Value t90006[] = {p2_47653, Value(0.16)}; call(G.wood3_6067, undefined, t90006, uint32_t(2)); });
return undefined;
}
// function 178258
Value w6152(const Call& c) { (void)c;     Value q2_47749 = c[0]; 
return listed({get(q2_47749, NM(80), SITE(58203)), q2_47749});
}
// function 178636
Value w6185(const Call& c) { (void)c;   const Value s2_47753 = c.fn->held_()[0];  Value p2_47856 = c[0]; 
(void)({ const Value t90492 = p2_47856; ({ const Value t90493[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90492, NM(239), SITE(58375), t90493, uint32_t(3)); }); });
{ double r4_47857 = 0.0;
for (; (r4_47857 < 5.0); (r4_47857 = (r4_47857 + 1.0))) {
{ double c2_47858 = 0.0;
for (; ({ double t90496 = c2_47858; (t90496 < (6.0 - double(i32(r4_47857) & i32(1.0)))); }); (c2_47858 = (c2_47858 + 1.0))) {
if (({ double t90499 = ({ double t90497 = (r4_47857 * 6.0); (t90497 + c2_47858); }); (t90499 < (28.0 - num(({ const Value t90498 = get(s2_47753, NM(2262), SITE(58376)); truthy(t90498) ? t90498 : Value(0.0); })))); })) {
(void)({ const Value t90500 = p2_47856; ({ const Value t90501[] = {Value(({ double t90502 = (0.07 + (c2_47858 * 0.122)); (t90502 + (truthy(double(i32(r4_47857) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47857 * 0.105))), Value(0.058), ({ Value t90504 = listed({TX(4361), TX(4362), TX(4363)}); element(t90504, Jmod(({ double t90503 = r4_47857; (t90503 + c2_47858); }), 3.0)); }), TX(4364), Value(0.014)}; invoke(t90500, NM(171), SITE(58377), t90501, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 179477
Value w6251(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p2_48111 = c[0]; 
(void)({ const Value t91136 = p2_48111; ({ const Value t91137[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t91136, NM(239), SITE(58733), t91137, uint32_t(3)); }); });
(void)({ const Value t91138 = p2_48111; ({ const Value t91139[] = {TX(4430), ({ const Value t91140 = p2_48111; ({ const Value t91141[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t91142[] = {TX(4431)}; call(dim15_48040, undefined, t91142, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t91143[] = {TX(4432)}; call(dim15_48040, undefined, t91143, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t91144[] = {TX(4290)}; call(dim15_48040, undefined, t91144, uint32_t(1)); })})}; invoke(t91140, NM(127), SITE(58734), t91141, uint32_t(7)); }); })}; invoke(t91138, NM(550), SITE(58735), t91139, uint32_t(2)); }); });
(void)({ const Value t91145 = p2_48111; ({ const Value t91146[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t91147[] = {TX(1900)}; call(dim15_48040, undefined, t91147, uint32_t(1)); })}; invoke(t91145, NM(61), SITE(58736), t91146, uint32_t(5)); }); });
return undefined;
}
// function 179512
Value w6256(const Call& c) { (void)c;   const Value dim15_48040 = c.fn->held_()[0];  Value p3_48125 = c[0]; 
(void)({ const Value t91201 = p3_48125; ({ const Value t91202[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t91203[] = {TX(4444)}; call(dim15_48040, undefined, t91203, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91201, NM(61), SITE(58755), t91202, uint32_t(7)); }); });
(void)({ const Value t91204 = p3_48125; ({ const Value t91205[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t91206[] = {TX(4445)}; call(dim15_48040, undefined, t91206, uint32_t(1)); })}; invoke(t91204, NM(61), SITE(58756), t91205, uint32_t(5)); }); });
return undefined;
}
// pushed 181442
Value f6391(Value c2_48476, Value d_48477) { Globals& G = *now_; 
const Value t92448 = c2_48476; needObject(t92448); Value P15_48478 = get(t92448, NM(876), SITE(59373)); Value G23_48479 = get(t92448, NM(703), SITE(59374)); double t1_48480 = 6.2; double run9_48481 = (({ Value t92449 = add(get(P15_48478, NM(186), SITE(59375)), Value(2.0)); (num(t92449) - (num(get(P15_48478, NM(12), SITE(59376))) - 0.4)); }) + 1.2); Value w_48483 = ({ const Value t92450[] = {G23_48479}; call(G.screen4_6232, undefined, t92450, uint32_t(1)); }); Value r4_48484 = ({ const Value t92451[] = {TX(3051), Value((num(get(G23_48479, NM(394), SITE(59377))) - 0.28)), made(SHAPE(336), {Value(0.0)})}; construct(G.Way2_6055, t92451, uint32_t(3)); }); Value z_48485 = ({ const Value t92452[] = {TX(3070), Value((num(get(G23_48479, NM(394), SITE(59378))) - 0.62)), Value(object())}; construct(G.Way2_6055, t92452, uint32_t(3)); });
for (Walk t92453(listed({listed({r4_48484, Value(0.0)}), listed({z_48485, Value(0.02)})})); t92453.next();) { const Value t92454 = listOf(t92453.now()); Value m3_48490 = element(t92454, 0.0); Value a2_48491 = element(t92454, 1.0);
(void)({ const Value t92455 = add(Value((t1_48480 + 0.3)), a2_48491); set(m3_48490, NM(174), t92455, SITE(59379)); t92455; });
}
(void)({ const Value t92456 = listed({listed({Value(0.0), Value((num(get(G23_48479, NM(394), SITE(59380))) - 0.28)), TX(1600)})}); set(r4_48484, NM(152), t92456, SITE(59381)); t92456; });
(void)({ const Value t92457 = listed({listed({Value(0.0), Value((num(get(G23_48479, NM(394), SITE(59382))) - 0.62)), TX(1600)})}); set(z_48485, NM(152), t92457, SITE(59383)); t92457; });
(void)({ const Value t92460 = ({ const Value t92458 = r4_48484; ({ const Value t92459[] = {add(element(w_48483, 0.0), Value(0.5)), Value(1.1)}; invoke(t92458, NM(1131), SITE(59384), t92459, uint32_t(2)); }); }); ({ const Value t92461[] = {Value((-1.0))}; invoke(t92460, NM(169), SITE(59385), t92461, uint32_t(1)); }); });
Value t2_48486 = get(r4_48484, NM(174), SITE(59386));
(void)({ const Value t92466 = ({ const Value t92464 = ({ const Value t92462 = r4_48484; ({ const Value t92463[] = {TX(4391), Value(1.4)}; invoke(t92462, NM(1135), SITE(59387), t92463, uint32_t(2)); }); }); ({ const Value t92465[] = {Value((num(get(P15_48478, NM(12), SITE(59388))) - 0.6)), Value(1.5)}; invoke(t92464, NM(1131), SITE(59389), t92465, uint32_t(2)); }); }); ({ const Value t92467[] = {Value(1.0)}; invoke(t92466, NM(101), SITE(59390), t92467, uint32_t(1)); }); });
(void)({ const Value t92472 = ({ const Value t92470 = ({ const Value t92468 = z_48485; ({ const Value t92469[] = {TX(1129), Value(2.4)}; invoke(t92468, NM(1135), SITE(59391), t92469, uint32_t(2)); }); }); ({ const Value t92471[] = {Value((num(get(P15_48478, NM(117), SITE(59392))) - 0.78)), Value(0.7)}; invoke(t92470, NM(1131), SITE(59393), t92471, uint32_t(2)); }); }); ({ const Value t92473[] = {Value((-1.0))}; invoke(t92472, NM(169), SITE(59394), t92473, uint32_t(1)); }); });
Value bang_48487 = get(z_48485, NM(174), SITE(59395));
(void)({ const Value t92478 = ({ const Value t92476 = ({ const Value t92474 = z_48485; ({ const Value t92475[] = {TX(1404), Value(0.7)}; invoke(t92474, NM(1135), SITE(59396), t92475, uint32_t(2)); }); }); ({ const Value t92477[] = {Value((num(get(P15_48478, NM(12), SITE(59397))) - 0.8)), Value(1.7)}; invoke(t92476, NM(1131), SITE(59398), t92477, uint32_t(2)); }); }); ({ const Value t92479[] = {Value(1.0)}; invoke(t92478, NM(101), SITE(59399), t92479, uint32_t(1)); }); });
Value len3_48488 = add(({ const Value t92480[] = {r4_48484, z_48485}; call(G.longest_6056, undefined, t92480, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1045), {len3_48488, listed({TX(4679), TX(4680)}), Value(function(w6393, "view", 1, {Value(t1_48480), P15_48478}, 2)), listed({listed({Value(1.4), TX(3070), TX(4679)}), listed({Value(4.6), TX(3051), TX(4681)}), listed({add(t2_48486, Value(1.5)), TX(3070), TX(4680)})}), listed({listed({Value(0.0), TX(4682), Value((-4.0)), Value(0.4), Value(t1_48480)}), listed({add(t2_48486, Value(0.7)), TX(1139), Value((-2.0))}), listed({bang_48487, TX(4683), Value(0.0), Value(0.1)}), listed({add(bang_48487, Value(0.9)), TX(4684), Value(4.0), Value(0.9)})}), Value(function(w6394, "at", 1, {Value(t1_48480), z_48485, r4_48484, G23_48479, t2_48486, w_48483, d_48477, P15_48478, Value(run9_48481)}, 0))});
}
// folds2 181563
Value f6409(Value c2_48546, Value d_48547) { 
const Value t92580 = c2_48546; needObject(t92580); Value P15_48548 = get(t92580, NM(876), SITE(59470)); Value G23_48549 = get(t92580, NM(703), SITE(59471)); Value X_48550 = add(get(G23_48549, NM(166), SITE(59472)), Value(0.42)); double t0_48551 = 5.0; double t1_48552 = 6.5; double len3_48553 = 15.4; Value f3_48554 = get(G23_48549, NM(149), SITE(59473)); double mid6_48555 = (num(add(add(get(G23_48549, NM(394), SITE(59474)), X_48550), Value(1.05))) / 2.0);
return made(SHAPE(1052), {Value(len3_48553), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48553 - 0.1)), Value(function(w6410, "view", 1, {Value(mid6_48555), f3_48554}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.0), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4708), Value(1.0), Value(0.3)}), listed({Value((t0_48551 - 0.3)), TX(4709), Value(6.0), Value(0.7), Value(t1_48552)}), listed({Value(t1_48552), TX(4710), Value(3.0), Value(0.7)}), listed({Value((t1_48552 + 0.01)), TX(4246), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1469), Value(0.0), Value(0.3)})}), Value(function(w6411, "at", 1, {Value(t0_48551), Value(t1_48552), X_48550, G23_48549, d_48547, f3_48554}, 0))});
}
Value w6409(const Call& c) { (void)c;  return Value(f6409(c[0], c[1])); }
// function 182020
Value w6543(const Call& c) { (void)c;   const Value X_48998 = c.fn->held_()[0]; const double py2_48999 = num(c.fn->held_()[1]); const Value hot3_48997 = c.fn->held_()[2]; const Value G23_48974 = c.fn->held_()[3];  Value p_49004 = c[0]; 
return f6545(p_49004, X_48998, py2_48999, hot3_48997, G23_48974);
}
// function 182090
Value w6550(const Call& c) { (void)c;   const Value wx_49025 = c.fn->held_()[0]; const Value h4_49022 = c.fn->held_()[1]; const Value y_49030 = c.fn->held_()[2]; const Value k_49029 = c.fn->held_()[3]; const double l_49032 = num(c.fn->held_()[4]); const double W9_49034 = num(c.fn->held_()[5]); const double r4_49033 = num(c.fn->held_()[6]); const Value t_49027 = c.fn->held_()[7];  Value p2_49044 = c[0]; 
(void)({ const Value t93439 = p2_49044; ({ const Value t93440[] = {wx_49025, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t93439, NM(61), SITE(60094), t93440, uint32_t(8)); }); });
double deep4_49045 = (((num(h4_49022) - num(y_49030)) / num(k_49029)) + 0.1);
(void)({ const Value t93441 = p2_49044; ({ const Value t93442[] = {Value(l_49032), Value((-deep4_49045)), Value(W9_49034), Value(deep4_49045), TX(4798), Value(0.0)}; invoke(t93441, NM(61), SITE(60095), t93442, uint32_t(6)); }); });
(void)({ const Value t93443 = p2_49044; ({ const Value t93444[] = {Value(l_49032), Value((-0.42)), Value(W9_49034), Value(0.13), ({ const Value t93445 = p2_49044; ({ const Value t93446[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(4137)}), listed({Value(1.0), TX(4799)})}; invoke(t93445, NM(127), SITE(60096), t93446, uint32_t(6)); }); }), Value(1.0)}; invoke(t93443, NM(61), SITE(60097), t93444, uint32_t(6)); }); });
{ double a2_49047 = (std::floor((l_49032 / 0.09)) * 0.09);
for (; (a2_49047 < r4_49033); (void)(a2_49047 = (a2_49047 + 0.09))) {
(void)({ const Value t93448 = p2_49044; ({ const Value t93449[] = {listed({listed({Value(a2_49047), Value((-0.41))}), listed({Value((a2_49047 + 0.045)), Value((-0.3))})}), TX(4800), Value(0.008)}; invoke(t93448, NM(117), SITE(60098), t93449, uint32_t(3)); }); });
} }
(void)({ const Value t93450 = p2_49044; ({ const Value t93451[] = {Value(l_49032), Value((-0.1)), Value(W9_49034), Value(0.1), TX(1840), Value(1.0)}; invoke(t93450, NM(61), SITE(60099), t93451, uint32_t(6)); }); });
{ double a2_49048 = (std::floor((l_49032 / 0.075)) * 0.075);
for (; (a2_49048 < r4_49033); (void)(a2_49048 = (a2_49048 + 0.075))) {
(void)({ const Value t93453 = p2_49044; ({ const Value t93454[] = {Value((a2_49048 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4798), Value(0.0)}; invoke(t93453, NM(61), SITE(60100), t93454, uint32_t(6)); }); });
} }
(void)({ const Value t93455 = p2_49044; ({ const Value t93456[] = {listed({listed({Value(l_49032), Value(0.0)}), listed({Value(r4_49033), Value(0.0)})}), TX(1864), Value(0.014)}; invoke(t93455, NM(117), SITE(60101), t93456, uint32_t(3)); }); });
{ double a2_49049 = ((std::floor((l_49032 / 1.5)) * 1.5) + 0.4);
for (; (a2_49049 < r4_49033); (void)(a2_49049 = (a2_49049 + 1.5))) {
(void)({ const Value t93458 = p2_49044; ({ const Value t93459[] = {Value(a2_49049), Value((-0.29)), Value(0.07), Value(0.19), TX(23), Value(1.0)}; invoke(t93458, NM(61), SITE(60102), t93459, uint32_t(6)); }); });
} }
double f3_49046 = Jmod((num(t_49027) * 0.9), 1.0);
{ double a2_49050 = (std::floor((l_49032 / 0.8)) * 0.8); double n3_49051 = 0.0;
for (; (a2_49050 < r4_49033); (void)(a2_49050 = (a2_49050 + 0.8)), (n3_49051 = (n3_49051 + 1.0))) {
{
double u_49052 = Jmod((f3_49046 + (n3_49051 * 0.37)), 1.0);
(void)({ const Value t93461 = p2_49044; ({ const Value t93462[] = {listed({listed({Value((a2_49050 + 0.3)), Value(((-0.14) - (u_49052 * 0.1)))}), listed({Value((a2_49050 + 0.3)), Value(((-0.2) - (u_49052 * 0.1)))})}), glue({TX(4801), Value((0.28 * std::sin((u_49052 * M_PI)))), TX(22)}), Value(0.01)}; invoke(t93461, NM(117), SITE(60103), t93462, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 182184
Value w6567(const Call& c) { (void)c;   const double R6_49114 = num(c.fn->held_()[0]);  Value p2_49126 = c[0]; 
return ({ const Value t93600 = p2_49126; ({ const Value t93601[] = {Value(0.0), Value(R6_49114), Value(0.4)}; invoke(t93600, NM(239), SITE(60169), t93601, uint32_t(3)); }); });
}
// service 182198
Value f6572(Value c2_49131) { Globals& G = *now_; 
const Value t93609 = c2_49131; needObject(t93609); Value G23_49132 = get(t93609, NM(703), SITE(60175)); Value d_49133 = ({ const Value t93610[] = {G23_49132}; call(G.side7_6279, undefined, t93610, uint32_t(1)); }); Value mx_49134 = ({ const Value t93611[] = {G23_49132}; call(G.lean5_6280, undefined, t93611, uint32_t(1)); }); Value ex_49135 = ({ const Value t93612[] = {get(G23_49132, NM(2148), SITE(60176)), Value((num(get(G23_49132, NM(186), SITE(60177))) - 1.35)), add(get(G23_49132, NM(186), SITE(60178)), Value(1.35))}; call(G.clamp52_6269, undefined, t93612, uint32_t(3)); }); bool lift6_49136 = equal(get(c2_49131, NM(425), SITE(60179)), TX(3160)); double up6_49137 = (lift6_49136 ? 1.62 : 0.0); double F6_49138 = (lift6_49136 ? 0.0 : (-G.DEEP5_6020)); double cut3_49139 = 2.5; Value wx_49140 = add(ex_49135, Value((less(ex_49135, get(G23_49132, NM(186), SITE(60180)), 1) ? (-0.6) : 0.6))); double dir_49141 = Jsign((num(ex_49135) - num(wx_49140))); double y02_49142 = (up6_49137 + Jmax(0.1, (num(get(G23_49132, NM(796), SITE(60181))) - 0.04))); double mouth2_49143 = (F6_49138 + (lift6_49136 ? 1.12 : 0.1));
return made(SHAPE(1009), {TX(4239), Value(function(w6573, "view", 1, {Value(cut3_49139), ex_49135, Value(lift6_49136), mx_49134, d_49133}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_49139)}), listed({listed({Value(1.0), get(c2_49131, NM(425), SITE(60182)), TX(4239)})}), listed({listed({Value(0.02), TX(4241)}), listed({Value(0.78), TX(4809), Value(0.0), Value(0.5), Value(cut3_49139)}), listed({Value((cut3_49139 + 0.5)), TX(4810), Value(0.0), Value(0.5), Value((cut3_49139 + 1.79))}), listed({Value((cut3_49139 + 2.18)), TX(4811)})}), Value(function(w6574, "at", 1, {Value(cut3_49139), c2_49131, wx_49140, Value(dir_49141), Value(F6_49138), ex_49135, Value(y02_49142), Value(up6_49137), Value(lift6_49136), Value(mouth2_49143), mx_49134, d_49133, G23_49132}, 0))});
}
Value w6572(const Call& c) { (void)c;  return Value(f6572(c[0])); }
// hoisting 182255
Value f6588(Value c2_49180, Value G23_49181, Value y_49182, double dx_49183, double pump_49184) { Globals& G = *now_; 
const Value t93693 = ({ const Value t93692[] = {G23_49181}; call(G.arch3_6281, undefined, t93692, uint32_t(1)); }); needObject(t93693); Value d_49185 = get(t93693, NM(550), SITE(60211)); Value post2_49186 = get(t93693, NM(1068), SITE(60212)); Value out10_49187 = get(t93693, NM(143), SITE(60213)); Value hook_49188 = add(add(y_49182, get(G23_49181, NM(542), SITE(60214))), Value(0.2)); double arm3_49189 = std::asin(num(({ const Value t93694[] = {Value(((num(add(hook_49188, Value(0.1))) - 1.42) / Jmax(num(out10_49187), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp52_6269, undefined, t93694, uint32_t(3)); }))); double L5_49190 = ((num(out10_49187) / std::cos(arm3_49189)) - 0.2); Value X_49191 = add(post2_49186, Value((num(d_49185) * dx_49183)));
return made(SHAPE(1132), {X_49191, d_49185, Value(function(w6589, "draw", 2, {X_49191, Value(arm3_49189), Value(L5_49190), Value(pump_49184), y_49182, G23_49181, d_49185, out10_49187}, 2)), Value((num(X_49191) - (num(d_49185) * num(out10_49187))))});
}
// function 185003
Value w6697(const Call& c) { (void)c;   const Value g_49674 = c.fn->held_()[0]; const Value G23_49655 = c.fn->held_()[1]; const Value d_49653 = c.fn->held_()[2]; const Value t_49668 = c.fn->held_()[3];  Value p_49676 = c[0]; 
return ({ const Value t94551 = p_49676; ({ const Value t94552[] = {g_49674, Value(0.0), Value(function(w6698, "", 1, {G23_49655, d_49653, t_49668}, 2))}; invoke(t94551, NM(664), SITE(60801), t94552, uint32_t(3)); }); });
}
// function 185047
Value w6711(const Call& c) { (void)c;   const Value q3_49721 = c.fn->held_()[0];  Value o2_49722 = c[0]; 
return Value(({ Value t94677 = get(o2_49722, NM(80), SITE(60895)); equal(t94677, get(q3_49721, NM(80), SITE(60896))); }));
}
// function 189547
Value w6777(const Call& c) { (void)c;   const Value f3_50005 = c.fn->held_()[0]; const Value c2_50012 = c.fn->held_()[1]; const Value d_50008 = c.fn->held_()[2]; const Value o_50004 = c.fn->held_()[3]; const double W9_50011 = num(c.fn->held_()[4]); const Value fat_50010 = c.fn->held_()[5]; const double lw_50013 = num(c.fn->held_()[6]); const double breath_50007 = num(c.fn->held_()[7]); const Value old3_50009 = c.fn->held_()[8]; const double sway2_50014 = num(c.fn->held_()[9]);  Value p2_50015 = c[0]; 

if (equal(get(o_50004, NM(257), SITE(61325)), TX(1396))) {
(void)f6778(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_50015, f3_50005);
}
if (truthy(({ const bool t95211 = equal(get(o_50004, NM(257), SITE(61326)), TX(1375)); !t95211 ? Value(t95211) : get(o_50004, NM(57), SITE(61327)); }))) {
{
(void)f6778(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_50004, NM(57), SITE(61328))}), p2_50015, f3_50005);
(void)({ Value t95214 = ({ const Value t95212 = get(o_50004, NM(2518), SITE(61329)); truthy(t95212) ? t95212 : TX(4984); }); Value t95215 = element(get(o_50004, NM(57), SITE(61330)), 0.0); Value t95216 = element(get(o_50004, NM(57), SITE(61331)), 1.0); Value t95217 = ({ const Value t95213 = get(o_50004, NM(2519), SITE(61332)); truthy(t95213) ? t95213 : Value(0.0); }); f6784(p2_50015, t95214, t95215, t95216, t95217, 1.0, made(SHAPE(1192), {get(f3_50005, NM(284), SITE(61333)), get(f3_50005, NM(1240), SITE(61334)), Value(0.0)})); });
}
}
(void)({ const Value t95218 = p2_50015; ({ const Value t95219[] = {Value(0.0), Value(0.0), Value(function(w6781, "", 1, {Value(W9_50011), fat_50010, c2_50012, Value(lw_50013), f3_50005}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_50007))}; invoke(t95218, NM(664), SITE(61335), t95219, uint32_t(6)); }); });
(void)({ const Value t95220 = p2_50015; ({ const Value t95221[] = {Value(((0.012 + (0.03 * num(old3_50009))) + (sway2_50014 * 0.4))), Value((0.165 - (0.02 * num(old3_50009)))), Value(function(w6782, "", 1, {f3_50005, o_50004, old3_50009, Value(sway2_50014)}, 2)), Value(0.0)}; invoke(t95220, NM(664), SITE(61336), t95221, uint32_t(4)); }); });
if (equal(get(f3_50005, NM(2520), SITE(61337)), TX(286))) {
{
(void)({ const Value t95222 = p2_50015; ({ const Value t95223[] = {TX(4985), c2_50012, Value(1.0), Value(lw_50013)}; invoke(t95222, NM(550), SITE(61338), t95223, uint32_t(4)); }); });
(void)({ const Value t95224 = p2_50015; ({ const Value t95225[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4986), Value(0.006)}; invoke(t95224, NM(117), SITE(61339), t95225, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50005, NM(2520), SITE(61340)), TX(2577))) {
(void)({ const Value t95226 = p2_50015; ({ const Value t95227[] = {TX(4987), (equal(c2_50012, get(f3_50005, NM(176), SITE(61343))) ? get(f3_50005, NM(65), SITE(61341)) : get(f3_50005, NM(176), SITE(61342))), Value(1.0), Value(0.003)}; invoke(t95226, NM(550), SITE(61344), t95227, uint32_t(4)); }); });
} else {
if (equal(get(f3_50005, NM(2520), SITE(61345)), TX(4988))) {
{
(void)({ const Value t95228 = p2_50015; ({ const Value t95229[] = {TX(4989), get(f3_50005, NM(176), SITE(61346)), Value(1.0), Value(0.003)}; invoke(t95228, NM(550), SITE(61347), t95229, uint32_t(4)); }); });
(void)({ const Value t95230 = p2_50015; ({ const Value t95231[] = {TX(4990), get(f3_50005, NM(65), SITE(61348)), Value(0.0)}; invoke(t95230, NM(550), SITE(61349), t95231, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50005, NM(2520), SITE(61350)), TX(225))) {
(void)({ const Value t95232 = p2_50015; ({ const Value t95233[] = {TX(4991), get(f3_50005, NM(65), SITE(61351)), Value(1.0), Value(0.003)}; invoke(t95232, NM(550), SITE(61352), t95233, uint32_t(4)); }); });
} else {
if (equal(get(f3_50005, NM(2520), SITE(61353)), TX(2591))) {
{
(void)({ const Value t95234 = p2_50015; ({ const Value t95235[] = {TX(4992), get(f3_50005, NM(65), SITE(61354)), Value(1.0), Value(lw_50013)}; invoke(t95234, NM(550), SITE(61355), t95235, uint32_t(4)); }); });
(void)({ const Value t95236 = p2_50015; ({ const Value t95237[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4993), Value(0.008)}; invoke(t95236, NM(117), SITE(61356), t95237, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t95238 = get(f3_50005, NM(2521), SITE(61357)); truthy(t95238) ? t95238 : get(o_50004, NM(2521), SITE(61358)); }))) {
{
(void)({ const Value t95239 = p2_50015; ({ const Value t95240[] = {TX(4994), TX(4995), Value(1.0), Value(0.0035)}; invoke(t95239, NM(550), SITE(61359), t95240, uint32_t(4)); }); });
for (Walk t95241(listed({Value((-0.28)), Value((-0.31))})); t95241.next();) { Value y_50028 = t95241.now();
(void)({ const Value t95242 = p2_50015; ({ const Value t95243[] = {listed({listed({Value(0.085), y_50028}), listed({Value(0.165), add(y_50028, Value(0.01))})}), TX(4996), Value(0.007)}; invoke(t95242, NM(117), SITE(61360), t95243, uint32_t(3)); }); });
}
}
}
Value S44_50018 = listed({Value(((-0.1) * W9_50011)), Value((-0.1))});
if (equal(get(o_50004, NM(257), SITE(61361)), TX(1396))) {
{
(void)f6779(listed({S44_50018, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_50015, c2_50012, f3_50005, d_50008);
(void)f6784(p2_50015, TX(606), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1193), {get(f3_50005, NM(284), SITE(61362)), get(f3_50005, NM(1240), SITE(61363))}));
}
} else {
if (equal(get(o_50004, NM(257), SITE(61364)), TX(4997))) {
{
(void)f6779(listed({S44_50018, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_50015, c2_50012, f3_50005, d_50008);
(void)({ const Value t95244 = p2_50015; ({ const Value t95245[] = {TX(4998), c2_50012, Value(0.0)}; invoke(t95244, NM(550), SITE(61365), t95245, uint32_t(3)); }); });
(void)({ const Value t95246 = p2_50015; ({ const Value t95247[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4999), Value(0.009)}; invoke(t95246, NM(117), SITE(61366), t95247, uint32_t(3)); }); });
}
} else {
if (equal(get(o_50004, NM(257), SITE(61367)), TX(1375))) {
{
Value h4_50029 = f6779(listed({S44_50018, ({ const Value t95248 = get(o_50004, NM(249), SITE(61368)); truthy(t95248) ? t95248 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_50004, NM(81), SITE(61369))}), MISSING, p2_50015, c2_50012, f3_50005, d_50008);
if (truthy(get(o_50004, NM(478), SITE(61370)))) {
(void)({ const Value t95249 = o_50004; ({ const Value t95250[] = {p2_50015, h4_50029}; invoke(t95249, NM(478), SITE(61371), t95250, uint32_t(2)); }); });
}
(void)({ Value t95253 = ({ const Value t95251 = get(o_50004, NM(1516), SITE(61372)); truthy(t95251) ? t95251 : TX(4984); }); Value t95254 = element(h4_50029, 0.0); Value t95255 = element(h4_50029, 1.0); Value t95256 = ({ const Value t95252 = get(o_50004, NM(878), SITE(61373)); truthy(t95252) ? t95252 : Value(0.0); }); f6784(p2_50015, t95253, t95254, t95255, t95256, 1.0, made(SHAPE(1193), {get(f3_50005, NM(284), SITE(61374)), get(f3_50005, NM(1240), SITE(61375))})); });
}
} else {
(void)f6779(listed({S44_50018, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_50015, c2_50012, f3_50005, d_50008);
}
}
}
return undefined;
}
// back 190936
Value w6797(const Call& c) { Globals& G = *now_; (void)c;     Value p_50074 = c[0]; Value w_50075 = c[1]; Value h4_50076 = c[2]; 
(void)({ const Value t95352[] = {p_50074, w_50075, h4_50076, made(SHAPE(1200), {listed({TX(5033), TX(5034)}), listed({TX(5035), TX(5036)}), TX(5037), TX(5038), Value(1.0), Value(0.34), TX(5039)})}; call(G.strip3_6631, undefined, t95352, uint32_t(4)); });
(void)({ const Value t95353 = p_50074; ({ const Value t95354[] = {Value((-0.1)), Value(0.36), add(w_50075, Value(0.2)), Value(0.16), TX(5040), Value(0.0)}; invoke(t95353, NM(61), SITE(61424), t95354, uint32_t(6)); }); });
return undefined;
}
// function 192232
Value w6809(const Call& c) { (void)c;   const Value out10_50103 = c.fn->held_()[0];  Value o_50116 = c[0]; 
return Value((!f6806(o_50116) && !truthy(({ const Value t95455 = out10_50103; ({ const Value t95456[] = {Value(function(w6810, "", 1, {o_50116}, 2))}; invoke(t95455, NM(73), SITE(61484), t95456, uint32_t(1)); }); }))));
}
// setRival 194327
Value f6838() { Globals& G = *now_; 
Value b_50181 = ({ const Value t95747[] = {get(G.S43_6782, NM(495), SITE(61861))}; call(G.best_6813, undefined, t95747, uint32_t(1)); }); Value c2_50182 = ({ Value t95748 = G.cars5_6760; element(t95748, get(G.S43_6782, NM(495), SITE(61862))); }); Value tr_50183 = ({ const Value t95749[] = {get(G.S43_6782, NM(495), SITE(61863))}; call(G.track2_6787, undefined, t95749, uint32_t(1)); }); Value mine7_50184 = ({ const Value t95751 = ({ const bool t95750 = equal(get(G.S43_6782, NM(1914), SITE(61864)), TX(3003)); !t95750 ? Value(t95750) : b_50181; }); !truthy(t95751) ? t95751 : get(G.venue_7100, NM(628), SITE(61865)); });
(void)({ const Value t95752 = null; set(G.S43_6782, NM(2561), t95752, SITE(61866)); t95752; });
if (truthy(({ const Value t95754 = ({ const Value t95753 = call(G.friend_5179, undefined, nullptr, uint32_t(0)); !truthy(t95753) ? t95753 : Value(equal(get(G.S43_6782, NM(1225), SITE(61867)), TX(52))); }); !truthy(t95754) ? t95754 : Value(!truthy(get(G.S43_6782, NM(680), SITE(61868)))); }))) {
{
Value n3_50190 = call(G.friend_5179, undefined, nullptr, uint32_t(0));
(void)({ Value t95757 = G.S43_6782; ({ const Value t95756 = ({ Value t95755 = G.cars5_6760; f5433(n3_50190, t95755, G.shape11_5116); }); set(t95757, NM(2561), t95756, SITE(61869)); t95756; }); });
(void)({ const Value t95758 = G.host4_6763; ({ const Value t95759[] = {TX(3076), (truthy(get(G.S43_6782, NM(2561), SITE(61872))) ? made(SHAPE(1221), {get(get(G.S43_6782, NM(2561), SITE(61870)), NM(495), SITE(61871)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95758, NM(2538), SITE(61873), t95759, uint32_t(2)); }); });
(void)call(G.back4_5185, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6782, NM(1225), SITE(61874)), TX(52)) || equal(get(G.S43_6782, NM(1914), SITE(61875)), TX(3560)))) {
{
(void)({ const Value t95760 = G.host4_6763; ({ const Value t95761[] = {TX(3076), made(SHAPE(1222), {Value((-1.0))})}; invoke(t95760, NM(2538), SITE(61876), t95761, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6782, NM(680), SITE(61877)))) {
{
Value r4_50191 = ({ Value t95764 = G.S43_6782; ({ const Value t95763 = ({ const Value t95762 = G.runs4_7107; invoke(t95762, NM(1914), SITE(61878), nullptr, uint32_t(0)); }); set(t95764, NM(2561), t95763, SITE(61879)); t95763; }); });
if (truthy(r4_50191)) {
{
(void)({ const Value t95766 = ({ const Value t95765[] = {get(r4_50191, NM(495), SITE(61880))}; call(G.shape11_5116, undefined, t95765, uint32_t(1)); }); set(r4_50191, NM(83), t95766, SITE(61881)); t95766; });
(void)({ const Value t95769 = ({ const Value t95767[] = {get(r4_50191, NM(83), SITE(61882)), ({ const Value t95768[] = {get(r4_50191, NM(91), SITE(61883))}; call(G.idOf_384, undefined, t95768, uint32_t(1)); }), null}; call(G.other_387, undefined, t95767, uint32_t(3)); }); set(r4_50191, NM(1227), t95769, SITE(61884)); t95769; });
}
}
(void)({ const Value t95770 = G.host4_6763; ({ const Value t95771[] = {TX(3076), (truthy(r4_50191) ? get(r4_50191, NM(2538), SITE(61885)) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95770, NM(2538), SITE(61886), t95771, uint32_t(2)); }); });
return undefined;
}
}
Value g_50185 = (truthy(mine7_50184) ? f5424(get(b_50181, NM(1193), SITE(61887)), MISSING) : ({ const Value t95772 = G.venue_7100; ({ const Value t95773[] = {({ const Value t95774[] = {f5424(get(c2_50182, NM(1193), SITE(61888)), MISSING), ({ Value t95775 = G.SKILL2_6816; element(t95775, get(G.S43_6782, NM(2563), SITE(61889))); })}; call(G.paced_6817, undefined, t95774, uint32_t(2)); }), get(G.S43_6782, NM(495), SITE(61890))}; invoke(t95772, NM(1158), SITE(61891), t95773, uint32_t(2)); }); })); Value car3_50186 = f6818(get(G.S43_6782, NM(495), SITE(61892)), TX(52)); Value own9_50187 = (truthy(mine7_50184) ? car3_50186 : ({ Obj* t95776 = object(3); copyInto(t95776, car3_50186); t95776->put(NM(2026), get(get(c2_50182, NM(1270), SITE(61893)), NM(2026), SITE(61894))); t95776->put(NM(2068), get(c2_50182, NM(2068), SITE(61895))); Value{t95776}; })); Value pos_50188 = ({ Value t95778 = get(tr_50183, NM(1853), SITE(61896)); f5429(g_50185, t95778, ({ Value t95777 = get(tr_50183, NM(1853), SITE(61897)); add(t95777, get(tr_50183, NM(2024), SITE(61898))); })); }); Value v_50189 = (truthy(({ const Value t95781 = mine7_50184; !truthy(t95781) ? t95781 : get(b_50181, NM(0), SITE(61904)); })) ? made(SHAPE(800), {get(b_50181, NM(0), SITE(61899)), get(b_50181, NM(2027), SITE(61900))}) : ({ Value t95779 = get(own9_50187, NM(2068), SITE(61901)); Value t95780 = get(c2_50182, NM(2562), SITE(61902)); f5431(own9_50187, t95779, t95780, pos_50188, get(tr_50183, NM(1853), SITE(61903))); }));
(void)({ Value t95785 = G.S43_6782; ({ const Value t95784 = made(SHAPE(1223), {(truthy(mine7_50184) ? TX(5055) : TX(5056)), pos_50188, ({ const Value t95782[] = {get(G.S43_6782, NM(495), SITE(61905))}; call(G.shape11_5116, undefined, t95782, uint32_t(1)); }), ({ const Value t95783[] = {pos_50188, get(tr_50183, NM(1853), SITE(61906))}; call(G.crossing_5175, undefined, t95783, uint32_t(2)); })}); set(t95785, NM(2561), t95784, SITE(61907)); t95784; }); });
(void)({ const Value t95786 = G.host4_6763; ({ const Value t95787[] = {TX(3076), made(SHAPE(1221), {get(G.S43_6782, NM(495), SITE(61908)), ({ Value t95790 = get(own9_50187, NM(2025), SITE(61909)); add(t95790, Value(({ Value t95789 = get(c2_50182, NM(2562), SITE(61910)); (num(t95789) * ({ Value t95788 = get(own9_50187, NM(2006), SITE(61911)); (num(t95788) - num(get(own9_50187, NM(2025), SITE(61912)))); })); }))); }), pos_50188, get(v_50189, NM(0), SITE(61913)), get(v_50189, NM(2027), SITE(61914))})}; invoke(t95786, NM(2538), SITE(61915), t95787, uint32_t(2)); }); });
return undefined;
}
Value w6838(const Call& c) { (void)c;  return Value(f6838()); }
// at19 194809
Value f6852(Value e_50265, Value el2_50259, Value set8_50262, Value key7_50260) { Globals& G = *now_; 
Value r4_50266 = ({ const Value t96033 = el2_50259; invoke(t96033, NM(11), SITE(62145), nullptr, uint32_t(0)); }); Value z_50267 = call(G.over24_6846, undefined, nullptr, uint32_t(0));
if (truthy(z_50267)) {
{
double d_50271 = ({ Value t96034 = global(NM(10), SITE(62146)); (num(t96034) - num(get(e_50265, NM(2570), SITE(62147)))); });
(void)f6851(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50271), get(z_50267, NM(191), SITE(62152)), 0) ? ({ double t96037 = ({ double t96035 = G.FIRST6_6845; (t96035 * (d_50271 - G.LOW17_6841)); }); (t96037 / ({ Value t96036 = get(z_50267, NM(191), SITE(62148)); (num(t96036) - G.LOW17_6841); })); }) : ({ double t96042 = G.FIRST6_6845; (t96042 + ({ double t96041 = ({ double t96038 = (1.0 - G.FIRST6_6845); (t96038 * (d_50271 - num(get(z_50267, NM(191), SITE(62149))))); }); (t96041 / ({ double t96040 = ({ Value t96039 = get(z_50267, NM(13), SITE(62150)); (num(t96039) - num(get(z_50267, NM(191), SITE(62151)))); }); (t96040 - G.TOP16_6840); })); })); }))))), key7_50260, el2_50259);
return undefined;
}
}
Value low9_50268 = call(G.unseen_6844, undefined, nullptr, uint32_t(0)); Value y12_50269 = (truthy(low9_50268) ? Value(({ Value t96043 = global(NM(10), SITE(62153)); (num(t96043) - G.LOW17_6841); })) : get(r4_50266, NM(2095), SITE(62154))); Value h4_50270 = (truthy(low9_50268) ? Value(({ Value t96044 = call(G.far7_6843, undefined, nullptr, uint32_t(0)); (num(t96044) - G.LOW17_6841); })) : get(r4_50266, NM(42), SITE(62155)));
(void)f6851(Value(Jmax(0.06, Jmin(1.0, ({ double t96045 = (num(y12_50269) - num(get(e_50265, NM(2570), SITE(62156)))); (t96045 / (num(h4_50270) - G.TOP16_6840)); })))), key7_50260, el2_50259);
return undefined;
}
// heatStep 197006
Value f6892(Value t_50361, double dt_50362) { Globals& G = *now_; 
Value h4_50363 = get(G.tour_7099, NM(2539), SITE(62807));
if (!truthy(h4_50363)) {
return undefined;
}
(void)({ const Value t96660 = h4_50363; const Value t96662 = get(t96660, NM(502), SITE(62808)); const Value t96663 = add(t96662, Value(dt_50362)); set(t96660, NM(502), t96663, SITE(62809)); t96663; });
if (!truthy(get(h4_50363, NM(1294), SITE(62810)))) {
{
(void)({ Value t96665 = G.tour_7099; ({ const Value t96664 = get(get(h4_50363, NM(1140), SITE(62811)), NM(103), SITE(62812)); set(t96665, NM(1912), t96664, SITE(62813)); t96664; }); });
if ((less(get(h4_50363, NM(502), SITE(62814)), Value(0.1), 1) && (std::fabs(num(({ const Value t96666 = get(t_50361, NM(1523), SITE(62815)); !t96666.none() ? t96666 : Value((num(get(t_50361, NM(1992), SITE(62816))) / 3.6)); }))) < 0.3))) {
(void)({ const bool t96667 = true; set(h4_50363, NM(1294), Value(t96667), SITE(62817)); t96667; });
}
}
}
(void)({ const Value t96668 = get(G.tour_7099, NM(1912), SITE(62818)); set(h4_50363, NM(81), t96668, SITE(62819)); t96668; });
(void)f6891(h4_50363, t_50361);
if (truthy(get(h4_50363, NM(2607), SITE(62820)))) {
(void)({ Value t96670 = get(h4_50363, NM(2607), SITE(62825)); ({ const Value t96669 = made(SHAPE(1239), {get(t_50361, NM(0), SITE(62821)), get(t_50361, NM(38), SITE(62822)), get(t_50361, NM(803), SITE(62823)), get(t_50361, NM(392), SITE(62824))}); set(t96670, NM(1892), t96669, SITE(62826)); t96669; }); });
}
if (!truthy(get(h4_50363, NM(2608), SITE(62827)))) {
(void)({ const Value t96671 = h4_50363; ({ const Value t96672[] = {Value(dt_50362), made(SHAPE(1240), {get(G.tour_7099, NM(1912), SITE(62828)), get(get(h4_50363, NM(1140), SITE(62829)), NM(8), SITE(62830)), Value(0.0), ({ const Value t96673 = get(t_50361, NM(1523), SITE(62831)); !t96673.none() ? t96673 : Value((num(get(t_50361, NM(1992), SITE(62832))) / 3.6)); }), Value(0.0)})}; invoke(t96671, NM(681), SITE(62833), t96672, uint32_t(2)); }); });
}
Value m3_50364 = ({ const Value t96674 = get(G.news_7123, NM(219), SITE(62834)); ({ const Value t96675[] = {h4_50363, get(h4_50363, NM(502), SITE(62835))}; invoke(t96674, NM(681), SITE(62836), t96675, uint32_t(2)); }); });
if (truthy(m3_50364)) {
(void)({ const Value t96676[] = {element(m3_50364, 0.0), element(m3_50364, 1.0), element(m3_50364, 2.0)}; call(G.say4_8482, undefined, t96676, uint32_t(3)); });
}
if ((!equal(get(get(h4_50363, NM(219), SITE(62837)), NM(1913), SITE(62838)), TX(2895)) || !truthy(get(get(h4_50363, NM(219), SITE(62839)), NM(2086), SITE(62840))))) {
return undefined;
}
(void)({ const Value t96678 = h4_50363; Value t96677 = get(t96678, NM(2609), SITE(62841)); if (t96677.none()) { t96677 = get(h4_50363, NM(502), SITE(62843)); set(t96678, NM(2609), t96677, SITE(62842)); } t96677; });
double wait_50365 = (truthy(get(get(h4_50363, NM(219), SITE(62844)), NM(143), SITE(62845))) ? 4.5 : 2.2);
if ((!truthy(get(h4_50363, NM(610), SITE(62846))) && (({ Value t96679 = get(h4_50363, NM(502), SITE(62847)); (num(t96679) - num(get(h4_50363, NM(2609), SITE(62848)))); }) > 1.0))) {
{
(void)({ const bool t96680 = true; set(h4_50363, NM(610), Value(t96680), SITE(62849)); t96680; });
(void)f6894();
(void)f6842(false, undefined);
}
}
if (truthy(({ const Value t96683 = ({ const Value t96681 = get(h4_50363, NM(610), SITE(62850)); !truthy(t96681) ? t96681 : Value(!truthy(get(h4_50363, NM(2610), SITE(62851)))); }); !truthy(t96683) ? t96683 : Value((({ Value t96682 = get(h4_50363, NM(502), SITE(62852)); (num(t96682) - num(get(h4_50363, NM(2609), SITE(62853)))); }) > wait_50365)); }))) {
{
(void)({ const bool t96684 = true; set(h4_50363, NM(2610), Value(t96684), SITE(62854)); t96684; });
(void)f6842(true, undefined);
}
}
if (truthy(({ const Value t96686 = get(h4_50363, NM(610), SITE(62855)); !truthy(t96686) ? t96686 : Value(({ Value t96685 = get(h4_50363, NM(1307), SITE(62856)); !equal(t96685, get(get(h4_50363, NM(219), SITE(62857)), NM(2086), SITE(62858))); })); }))) {
(void)f6894();
}
return undefined;
}
// suits 731
Value w7031(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50773 = c[0]; 
Value id_50774 = glue({get(G.U_21, NM(126), SITE(64914)), ({ const Value t98587 = G.U_21; ({ const Value t98588[] = {TX(5387)}; invoke(t98587, NM(91), SITE(64915), t98588, uint32_t(1)); }); }), ({ const Value t98589 = G.U_21; ({ const Value t98590[] = {TX(5296)}; invoke(t98589, NM(91), SITE(64916), t98590, uint32_t(1)); }); }), ({ const Value t98594 = ({ Value t98592; t98592 = ({ const Value t98593 = get(car3_50773, NM(2358), SITE(64917)); if (t98593.none()) goto L98591; get(t98593, NM(2303), SITE(64918)); }); L98591: t98592; }); truthy(t98594) ? t98594 : Value(0.0); })});
if ((equal(({ Value t98596; t98596 = ({ const Value t98597 = G.fit_86; if (t98597.none()) goto L98595; get(t98597, NM(1141), SITE(64919)); }); L98595: t98596; }), car3_50773) && equal(get(G.fit_86, NM(80), SITE(64920)), id_50774))) {
return get(G.fit_86, NM(207), SITE(64921));
}
Value all6_50775 = ({ const Value t98598[] = {car3_50773}; call(G.byKey_89, undefined, t98598, uint32_t(1)); }); Value air_50776 = ({ const bool t98599 = !equal(get(car3_50773, NM(2072), SITE(64922)), TX(1326)); !t98599 ? Value(t98599) : TX(5227); }); Value heat_50777 = (truthy(get(all6_50775, NM(2709), SITE(64923))) ? TX(5416) : TX(5412)); Value L5_50778 = listed({heat_50777, ({ const Value t98600 = air_50776; truthy(t98600) ? t98600 : (truthy(get(all6_50775, NM(2710), SITE(64924))) ? TX(5414) : TX(5412)); })});
if (({ Value t98601 = element(L5_50778, 0.0); equal(t98601, element(L5_50778, 1.0)); })) {
(void)({ const Value t98602 = TX(2863); put(L5_50778, Value(1.0), t98602); t98602; });
}
(void)(G.fit_86 = made(SHAPE(1264), {car3_50773, id_50774, ({ const Value t98607 = ({ const Value t98605 = ({ const Value t98603 = L5_50778; ({ const Value t98604[] = {Value(function(w7032, "", 1, {all6_50775}, 2))}; invoke(t98603, NM(16), SITE(64925), t98604, uint32_t(1)); }); }); ({ const Value t98606[] = {global(NM(332), SITE(64926))}; invoke(t98605, NM(70), SITE(64927), t98606, uint32_t(1)); }); }); ({ const Value t98608[] = {Value(function(w7033, "", 1, {}, 2))}; invoke(t98607, NM(16), SITE(64928), t98608, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64929));
}
// function 996
Value w7093(const Call& c) { (void)c;     Value q2_51008 = c[0]; 
return ({ Value t99140 = element(q2_51008, 0.0); add(t99140, Value(std::ceil(num(element(q2_51008, 1.0))))); });
}
// function 1109
Value w7104(const Call& c) { (void)c;   const double dot4_51072 = num(c.fn->held_()[0]); const double minus_51073 = num(c.fn->held_()[1]); const double n3_51071 = num(c.fn->held_()[2]); const double fs_51066 = num(c.fn->held_()[3]); const Value cw_51062 = c.fn->held_()[4]; const Value x_51056 = c.fn->held_()[5];  const Value t99221 = listOf(c[0]); Value unit5_51074 = element(t99221, 2.0); Value dec_51075 = element(t99221, 3.0); Value top3_51076 = element(t99221, 4.0); Value t99222 = element(t99221, 7.0); if (t99222.undef()) t99222 = Value(0.0); Value low9_51077 = t99222; 

return Value(Jmin(fs_51066, ({ double t99226 = ((num(cw_51062) - num(get(({ const Value t99223 = x_51056; ({ const Value t99224[] = {unit5_51074}; invoke(t99223, NM(28), SITE(65485), t99224, uint32_t(1)); }); }), NM(29), SITE(65486)))) - 11.0); (t99226 / ({ Value t99225 = f7105(top3_51076, dec_51075, dot4_51072, minus_51073, n3_51071); Jmax(num(t99225), num(f7105(low9_51077, dec_51075, dot4_51072, minus_51073, n3_51071))); })); })));
}
// function 1180
Value w7114(const Call& c) { (void)c;     Value c2_51150 = c[0]; 
return Value((!equal(element(c2_51150, 0.0), TX(199)) && !equal(element(c2_51150, 0.0), TX(3024))));
}
// setCar 1256
Value w7122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_51189 = c[0]; 
(void)({ const Value t99469 = car3_51189; set(self, NM(1141), t99469, SITE(65681)); t99469; });
(void)({ const Value t99477 = listed({listed({TX(5462), TX(5465), Value((num(get(car3_51189, NM(2006), SITE(65682))) * 1.1)), get(G.C_30, NM(211), SITE(65683)), Value(0.0), Value(1.0), TX(5426)}), listed({TX(5463), TX(5466), get(car3_51189, NM(2535), SITE(65684)), get(G.C_30, NM(1114), SITE(65685)), Value(0.0), get(G.U_21, NM(152), SITE(65686)), get(G.U_21, NM(126), SITE(65687))}), listed({TX(5464), TX(5467), Value(1.0), get(G.C_30, NM(2027), SITE(65688)), Value(0.0), Value(100.0), TX(5113)}), listed({TX(5217), TX(5468), Value(1.0), get(G.C_30, NM(392), SITE(65689)), Value(0.0), Value(100.0), TX(5113)}), (equal(get(car3_51189, NM(2072), SITE(65705)), TX(1326)) ? (truthy(get(car3_51189, NM(1570), SITE(65696))) ? listed({TX(5384), TX(2825), get(car3_51189, NM(2532), SITE(65690)), get(G.C_30, NM(2069), SITE(65691)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65692)), NM(2675), SITE(65693)), 0.0), ({ const Value t99470 = G.U_21; ({ const Value t99471[] = {TX(2826)}; invoke(t99470, NM(91), SITE(65694), t99471, uint32_t(1)); }); })}) : listed({TX(199), TX(5469), Value(1.6), get(G.C_30, NM(2069), SITE(65695)), Value((-1.6)), Value(1.0), TX(199)})) : listed({TX(5227), TX(5400), Value((num(get(car3_51189, NM(2069), SITE(65697))) * 1.8)), get(G.C_30, NM(2069), SITE(65698)), Value(0.0), element(get(get(G.U_21, NM(806), SITE(65699)), NM(2069), SITE(65700)), 0.0), ({ const Value t99472 = G.U_21; ({ const Value t99473[] = {TX(5227)}; invoke(t99472, NM(91), SITE(65701), t99473, uint32_t(1)); }); }), ({ const Value t99474 = element(get(get(G.U_21, NM(806), SITE(65702)), NM(2069), SITE(65703)), 2.0); truthy(t99474) ? t99474 : Value(0.0); }), ({ const Value t99475 = G.U_21; ({ const Value t99476[] = {TX(5227), Value(2.0)}; invoke(t99475, NM(2679), SITE(65704), t99476, uint32_t(2)); }); })}))}); set(self, NM(685), t99477, SITE(65706)); t99477; });
(void)({ const Value t99478 = self; invoke(t99478, NM(530), SITE(65707), nullptr, uint32_t(0)); });
(void)({ const bool t99479 = true; set(get(self, NM(103), SITE(65708)), NM(2579), Value(t99479), SITE(65709)); t99479; });
return undefined;
}
// Y 1341
Value w7134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base11_51237 = num(c.fn->held_()[0]); const double H7_51238 = num(c.fn->held_()[1]);  Value v_51252 = c[0]; 
return Value((base11_51237 - (num(({ const Value t99631[] = {Value((num(v_51252) / num(get(self, NM(13), SITE(65814)))))}; call(G.clamp_34, undefined, t99631, uint32_t(1)); })) * H7_51238)));
}
// topOf2 1510
Value f7162(Value km_51390, Value U2_51353) { 
return (f7161(U2_51353) ? Value((std::ceil((((num(km_51390) / 1.609) - 7.0) / 20.0)) * 20.0)) : km_51390);
}
// function 1739
Value w7187(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51532 = c.fn->held_()[0];  Value f3_51537 = c[0]; Value i_51538 = c[1]; 
return ({ const Value t100178 = p_51532; ({ Arr* t100179 = array(6); spread(t100179, element(get(self, NM(542), SITE(66200)), i_51538)); t100179->push(Value(20.5)); t100179->push(Value((-125.0))); t100179->push(Value(125.0)); t100179->push(f3_51537); t100179->push(TX(5598)); const Value t100179r = invoke(t100178, NM(2752), SITE(66201), t100179->a, uint32_t(t100179->n)); keep(t100179); t100179r; }); });
}
// gone 4408
Value w7366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52761 = c[0]; Value Y_52762 = c[1]; Value t103229 = c[2]; if (t103229.undef()) t103229 = Value(0.96); Value f3_52763 = t103229; Value t103230 = c[3]; if (t103230.undef()) t103230 = Value(0.0); Value more8_52764 = t103230; 
Value o_52765 = get(self, NM(382), SITE(67974));
return Value((!!truthy(o_52765) && ({ double t103232 = ({ double t103231 = (num(X_52761) - num(element(o_52765, 0.0))); Jhypot(t103231, (num(Y_52762) - num(element(o_52765, 1.0)))); }); less(Value(t103232), add(Value((num(element(o_52765, 2.0)) * num(f3_52763))), more8_52764), 1); })));
}
// hue 4904
Value w7416(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53137 = c[0]; 
Value q2_53138 = ({ const Value t103899 = G.HUE_148; ({ const Value t103900[] = {c2_53137}; invoke(t103899, NM(75), SITE(68441), t103900, uint32_t(1)); }); });
if (!truthy(q2_53138)) {
{
Value m3_53139 = (equal(Value(kindOf(c2_53137)), TX(523)) ? ({ const Value t103901 = regex(TX(6161), ""); ({ const Value t103902[] = {c2_53137}; invoke(t103901, NM(553), SITE(68442), t103902, uint32_t(1)); }); }) : null); const Value t103905 = listOf((truthy(m3_53139) ? ({ const Value t103903 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103904[] = {Value(function(w7417, "", 1, {m3_53139}, 2))}; invoke(t103903, NM(16), SITE(68443), t103904, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_53140 = element(t103905, 0.0); Value g_53141 = element(t103905, 1.0); Value b_53142 = element(t103905, 2.0); double top3_53143 = Jmax(Jmax(num(r4_53140), num(g_53141)), num(b_53142));
(void)({ const Value t103906 = G.HUE_148; ({ const Value t103907[] = {c2_53137, (q2_53138 = made(SHAPE(1341), {r4_53140, g_53141, b_53142, Value((({ double t103909 = ({ double t103908 = (num(r4_53140) * 0.3); (t103908 + (num(g_53141) * 0.59)); }); (t103909 + (num(b_53142) * 0.11)); }) / 255.0)), Value((truthy(top3_53143) ? ((top3_53143 - Jmin(Jmin(num(r4_53140), num(g_53141)), num(b_53142))) / top3_53143) : 0.0))}))}; invoke(t103906, NM(76), SITE(68444), t103907, uint32_t(2)); }); });
}
}
return q2_53138;
}
// function 5055
Value w7453(const Call& c) { (void)c;     Value q2_53258 = c[0]; Value i_53259 = c[1]; 
return Value((truthy(double(i32(num(i_53259)) & i32(1.0))) ? (num(q2_53258) * 0.945) : ((-40.0) + (num(add(q2_53258, Value(40.0))) * 0.945))));
}
// function 6221
Value w7538(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53736 = c.fn->held_()[0];  Value i_53742 = c[0]; Value f3_53743 = c[1]; 
return ({ const Value t105894 = self; ({ const Value t105895[] = {p_53736, f3_53743, TX(6526)}; invoke(t105894, NM(433), SITE(69700), t105895, uint32_t(3)); }); });
}
// worn 7307
Value w7651(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54287 = c[0]; Value t_54288 = c[1]; 
if (truthy(({ const Value t107440 = call(G.eights_108, undefined, nullptr, uint32_t(0)); truthy(t107440) ? t107440 : get(G.EYE_113, NM(680), SITE(71006)); }))) {
return undefined;
}
double w_54289 = ((num(call(G.slim_77, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_54290 = (truthy(({ const Value t107441 = call(G.roomy_75, undefined, nullptr, uint32_t(0)); !truthy(t107441) ? t107441 : Value(!truthy(get(G.EYE_113, NM(680), SITE(71007)))); })) ? 40.0 : 0.0); double y_54291 = (((truthy(({ const double t107442 = hi_54290; !truthy(t107442) ? Value(t107442) : Value(less(get(G.HUD_71, NM(2713), SITE(71010)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(103), SITE(71008)), NM(140), SITE(71009))) - hi_54290) / 4.0)) - 6.0) + hi_54290); double l0_54292 = (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? ({ Value t107443 = get(get(self, NM(103), SITE(71011)), NM(4), SITE(71012)); (num(t107443) - num(call(G.slim_77, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at19_54293 = listed({Value(l0_54292), Value(((l0_54292 + w_54289) + 8.0))});
(void)({ const Value t107444 = listed({listed({TX(5452), get(t_54288, NM(2001), SITE(71013))}), listed({TX(5453), get(t_54288, NM(2008), SITE(71014))})}); ({ const Value t107445[] = {Value(function(w7652, "", 2, {x_54287, at19_54293, Value(y_54291), Value(w_54289), self}, 2))}; invoke(t107444, NM(21), SITE(71015), t107445, uint32_t(1)); }); });
return undefined;
}
// function 8200
Value w7767(const Call& c) { (void)c;   const Value g_54754 = c.fn->held_()[0]; const Value ink2_54730 = c.fn->held_()[1]; const Value tone3_54722 = c.fn->held_()[2]; const Value glow4_54723 = c.fn->held_()[3];  const Value t108367 = listOf(c[0]); Value a2_54755 = element(t108367, 0.0); Value q2_54756 = element(t108367, 1.0); 
return ({ const Value t108368 = g_54754; ({ const Value t108369[] = {a2_54755, f7764(q2_54756, undefined, undefined, tone3_54722, glow4_54723)}; invoke(t108368, NM(45), SITE(71899), t108369, uint32_t(2)); }); });
}
// function 8395
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     const Value t108722 = listOf(c[0]); Value v_54926 = element(t108722, 0.0); 
return listed({v_54926, Value(toStr(Value((Jround((num(({ const Value t108723 = G.U_21; ({ const Value t108724[] = {TX(5387), v_54926}; invoke(t108723, NM(267), SITE(72204), t108724, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// hills 10394
Value w7959(const Call& c) { (void)c;     Value x_55748 = c[0]; Value w_55749 = c[1]; Value h4_55750 = c[2]; Value y_55751 = c[3]; Value a2_55752 = c[4]; Value col_55753 = c[5]; Value r4_55754 = c[6]; 
(void)({ const Value t110642 = col_55753; set(x_55748, NM(27), t110642, SITE(73834)); t110642; });
(void)({ const Value t110643 = x_55748; invoke(t110643, NM(119), SITE(73835), nullptr, uint32_t(0)); });
(void)({ const Value t110644 = x_55748; ({ const Value t110645[] = {Value(0.0), h4_55750}; invoke(t110644, NM(326), SITE(73836), t110645, uint32_t(2)); }); });
{ double i_55755 = 0.0;
for (; (i_55755 <= 24.0); (i_55755 = (i_55755 + 1.0))) {
(void)({ const Value t110647 = x_55748; ({ const Value t110648[] = {Value(((num(w_55749) * i_55755) / 24.0)), Value(({ double t110650 = (num(h4_55750) * num(y_55751)); (t110650 + ({ double t110649 = (num(a2_55752) * num(h4_55750)); (t110649 * (num(call(r4_55754, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110647, NM(276), SITE(73837), t110648, uint32_t(2)); }); });
} }
(void)({ const Value t110651 = x_55748; ({ const Value t110652[] = {w_55749, h4_55750}; invoke(t110651, NM(276), SITE(73838), t110652, uint32_t(2)); }); });
(void)({ const Value t110653 = x_55748; invoke(t110653, NM(204), SITE(73839), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10433
Value w7962(const Call& c) { (void)c;     Value x_55781 = c[0]; Value w_55782 = c[1]; Value h4_55783 = c[2]; Value r4_55784 = c[3]; 
double W9_55785 = 160.0; double H7_55786 = Jround(((160.0 * num(h4_55783)) / num(w_55782))); Value o_55787 = ({ const Value t110691 = x_55781; ({ const Value t110692[] = {Value(W9_55785), Value(H7_55786)}; invoke(t110691, NM(871), SITE(73859), t110692, uint32_t(2)); }); }); Value q2_55788 = ({ const Value t110693 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110694[] = {Value(function(w7963, "", 0, {r4_55784}, 2))}; invoke(t110693, NM(16), SITE(73860), t110694, uint32_t(1)); }); });
{ double j_55790 = 0.0;
for (; (j_55790 < H7_55786); (j_55790 = (j_55790 + 1.0))) {
{ double i_55791 = 0.0;
for (; (i_55791 < W9_55785); (i_55791 = (i_55791 + 1.0))) {
{
double u_55792 = (i_55791 / 26.0); double v_55793 = (j_55790 / 26.0);
for (Walk t110697(q2_55788); t110697.next();) { const Value t110698 = listOf(t110697.now()); Value a2_55797 = element(t110698, 0.0); Value b_55798 = element(t110698, 1.0); Value c3_55799 = element(t110698, 2.0); Value d_55800 = element(t110698, 3.0);
{
double U2_55801 = ({ double t110699 = u_55792; (t110699 + (0.8 * std::sin(num(add(Value(((v_55793 * num(c3_55799)) * 1.4)), a2_55797))))); });
(void)(v_55793 = ({ double t110700 = v_55793; (t110700 + (0.8 * std::sin(num(add(Value(((u_55792 * num(d_55800)) * 1.4)), b_55798))))); }));
(void)(u_55792 = U2_55801);
}
}
double t_55794 = ({ double t110701 = (u_55792 * 0.55); (t110701 + (v_55793 * 0.4)); }); double k_55795 = (({ double t110702 = (j_55790 * W9_55785); (t110702 + i_55791); }) * 4.0); double dark5_55796 = (0.62 + (0.2 * std::sin(v_55793)));
(void)({ const double t110703 = ((255.0 * dark5_55796) * (0.36 + (0.34 * std::cos((6.283 * t_55794))))); put(get(o_55787, NM(235), SITE(73861)), Value(k_55795), Value(t110703)); t110703; });
(void)({ const double t110704 = ((255.0 * dark5_55796) * (0.36 + (0.34 * std::cos((6.283 * (t_55794 + 0.33)))))); put(get(o_55787, NM(235), SITE(73862)), Value((k_55795 + 1.0)), Value(t110704)); t110704; });
(void)({ const double t110705 = ((255.0 * dark5_55796) * (0.45 + (0.36 * std::cos((6.283 * (t_55794 + 0.62)))))); put(get(o_55787, NM(235), SITE(73863)), Value((k_55795 + 2.0)), Value(t110705)); t110705; });
(void)({ const double t110706 = 255.0; put(get(o_55787, NM(235), SITE(73864)), Value((k_55795 + 3.0)), Value(t110706)); t110706; });
}
} }
} }
Value c2_55789 = ({ const Value t110707 = global(NM(5), SITE(73865)); ({ const Value t110708[] = {TX(19)}; invoke(t110707, NM(41), SITE(73866), t110708, uint32_t(1)); }); });
(void)({ const double t110709 = W9_55785; set(c2_55789, NM(29), Value(t110709), SITE(73867)); t110709; });
(void)({ const double t110710 = H7_55786; set(c2_55789, NM(42), Value(t110710), SITE(73868)); t110710; });
(void)({ const Value t110713 = ({ const Value t110711 = c2_55789; ({ const Value t110712[] = {TX(20)}; invoke(t110711, NM(43), SITE(73869), t110712, uint32_t(1)); }); }); ({ const Value t110714[] = {o_55787, Value(0.0), Value(0.0)}; invoke(t110713, NM(243), SITE(73870), t110714, uint32_t(3)); }); });
(void)({ const Value t110715 = TX(364); set(x_55781, NM(416), t110715, SITE(73871)); t110715; });
(void)({ const Value t110716 = x_55781; ({ const Value t110717[] = {c2_55789, Value(0.0), Value(0.0), w_55782, h4_55783}; invoke(t110716, NM(47), SITE(73872), t110717, uint32_t(5)); }); });
return undefined;
}
// lid 11630
Value w8106(const Call& c) { (void)c;     Value P15_56352 = c[0]; 
(void)({ const Value t111705 = P15_56352; ({ const Value t111706[] = {TX(6940), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t111705, NM(135), SITE(74198), t111706, uint32_t(4)); }); });
(void)({ const Value t111707 = P15_56352; ({ const Value t111708[] = {TX(6941), Value(0.7), TX(123), Value(0.8)}; invoke(t111707, NM(128), SITE(74199), t111708, uint32_t(4)); }); });
return undefined;
}
// face 13158
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56616 = c[0]; 
(void)({ const Value t113419 = P15_56616; ({ const Value t113420[] = {({ const Value t113421[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113421, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113419, NM(116), SITE(74695), t113420, uint32_t(3)); }); });
return undefined;
}
// nose 13397
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56647 = c[0]; 
(void)({ Value t113676 = ({ const Value t113675[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_444, undefined, t113675, uint32_t(4)); }); f97(P15_56647, t113676, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113677 = P15_56647; ({ const Value t113678[] = {({ const Value t113679[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov3_446, undefined, t113679, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t113677, NM(128), SITE(74763), t113678, uint32_t(4)); }); });
(void)({ const Value t113680 = P15_56647; ({ const Value t113681[] = {TX(143), ({ const Value t113682[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_444, undefined, t113682, uint32_t(4)); })}; invoke(t113680, NM(133), SITE(74764), t113681, uint32_t(2)); }); });
Value d_56648 = ({ const Value t113683[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113683, uint32_t(7)); });
(void)({ const Value t113684[] = {P15_56647, d_56648, Value(64.0), Value(86.0)}; call(G.hole_470, undefined, t113684, uint32_t(4)); });
(void)({ const Value t113685[] = {P15_56647, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(116), Value(0.85), Value(2.2)}; call(G.slats_469, undefined, t113685, uint32_t(9)); });
(void)({ const Value t113686 = P15_56647; ({ const Value t113687[] = {d_56648, Value(1.1), TX(116), Value(0.8)}; invoke(t113686, NM(117), SITE(74765), t113687, uint32_t(4)); }); });
(void)({ const Value t113688[] = {P15_56647, ({ const Value t113689[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t113689, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole_470, undefined, t113688, uint32_t(4)); });
(void)({ const Value t113690 = P15_56647; ({ const Value t113691[] = {({ const Value t113692[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov3_446, undefined, t113692, uint32_t(4)); }), TX(70)}; invoke(t113690, NM(129), SITE(74766), t113691, uint32_t(2)); }); });
(void)f107(P15_56647, 68.0, 36.0, 3.6);
return undefined;
}
// nose 13439
Value w8241(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56650 = c[0]; 
(void)({ Value t113706 = ({ const Value t113705[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113705, uint32_t(4)); }); f97(P15_56650, t113706, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113707 = P15_56650; ({ const Value t113708[] = {TX(143), ({ const Value t113709[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113709, uint32_t(4)); })}; invoke(t113707, NM(133), SITE(74770), t113708, uint32_t(2)); }); });
Value d_56651 = ({ const Value t113710[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113710, uint32_t(7)); });
(void)({ const Value t113711[] = {P15_56650, d_56651, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113711, uint32_t(4)); });
(void)({ const Value t113712[] = {P15_56650, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113712, uint32_t(9)); });
(void)({ const Value t113713 = P15_56650; ({ const Value t113714[] = {d_56651, Value(1.1), TX(116), Value(0.8)}; invoke(t113713, NM(117), SITE(74771), t113714, uint32_t(4)); }); });
(void)({ const Value t113715[] = {P15_56650, ({ const Value t113716[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113716, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113715, uint32_t(4)); });
(void)({ const Value t113717 = P15_56650; ({ const Value t113718[] = {({ const Value t113719[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113719, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113717, NM(116), SITE(74772), t113718, uint32_t(2)); }); });
(void)({ const Value t113720 = P15_56650; ({ const Value t113721[] = {({ const Value t113722[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113722, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113720, NM(116), SITE(74773), t113721, uint32_t(3)); }); });
(void)f116(P15_56650);
(void)({ const Value t113723[] = {P15_56650, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7257, undefined, t113723, uint32_t(5)); });
return undefined;
}
// clad 14975
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56971 = c[0]; 
Value w_56972 = get(get(P15_56971, NM(171), SITE(75257)), NM(504), SITE(75258));
return (truthy(w_56972) ? made(SHAPE(1437), {({ const Value t115249[] = {get(w_56972, NM(284), SITE(75259))}; call(G.rgb3_553, undefined, t115249, uint32_t(1)); }), ({ const Value t115250[] = {get(w_56972, NM(406), SITE(75260))}; call(G.rgb3_553, undefined, t115250, uint32_t(1)); }), ({ const Value t115251[] = {get(w_56972, NM(407), SITE(75261))}; call(G.rgb3_553, undefined, t115251, uint32_t(1)); }), ({ const Value t115252[] = {get(w_56972, NM(281), SITE(75262))}; call(G.rgb3_553, undefined, t115252, uint32_t(1)); })}) : made(SHAPE(1437), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// front 15609
Value w8398(const Call& c) { (void)c;     Value P15_57082 = c[0]; 
(void)f145(P15_57082, 1.0);
return undefined;
}
// draw 16607
Value w8479(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57303 = c[0]; 
Value R6_57304 = ({ const Value t117442[] = {TX(7432)}; call(G.m_577, undefined, t117442, uint32_t(1)); });
(void)({ const Value t117443 = P15_57303; ({ const Value t117444[] = {R6_57304, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t117443, NM(117), SITE(76022), t117444, uint32_t(4)); }); });
(void)({ const Value t117445 = P15_57303; ({ const Value t117446[] = {R6_57304, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t117445, NM(117), SITE(76023), t117446, uint32_t(4)); }); });
(void)({ const Value t117447 = P15_57303; ({ const Value t117448[] = {({ const Value t117449[] = {TX(7433)}; call(G.s_576, undefined, t117449, uint32_t(1)); }), Value(3.5), TX(119), Value(1.0)}; invoke(t117447, NM(117), SITE(76024), t117448, uint32_t(4)); }); });
(void)({ const Value t117450 = P15_57303; ({ const Value t117451[] = {({ const Value t117452[] = {TX(7434)}; call(G.s_576, undefined, t117452, uint32_t(1)); }), TX(70)}; invoke(t117450, NM(116), SITE(76025), t117451, uint32_t(2)); }); });
{ double i_57306 = (-2.0);
for (; (i_57306 < 3.0); (i_57306 = (i_57306 + 1.0))) {
(void)({ const Value t117454 = P15_57303; ({ const Value t117455[] = {({ const Value t117456[] = {Value((i_57306 * 2.6)), Value((20.6 - (std::fabs(i_57306) * 0.2))), Value(0.5)}; call(G.ring_579, undefined, t117456, uint32_t(3)); }), TX(59), Value(0.9)}; invoke(t117454, NM(116), SITE(76026), t117455, uint32_t(3)); }); });
} }
(void)({ const Value t117457 = P15_57303; ({ const Value t117458[] = {({ const Value t117459[] = {TX(7435)}; call(G.s_576, undefined, t117459, uint32_t(1)); }), TX(119)}; invoke(t117457, NM(129), SITE(76027), t117458, uint32_t(2)); }); });
(void)({ const Value t117460 = P15_57303; ({ const Value t117461[] = {({ const Value t117462[] = {TX(7436)}; call(G.s_576, undefined, t117462, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t117460, NM(116), SITE(76028), t117461, uint32_t(2)); }); });
(void)({ const Value t117463 = P15_57303; ({ const Value t117464[] = {TX(7437), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t117463, NM(117), SITE(76029), t117464, uint32_t(4)); }); });
Value H7_57305 = ({ const Value t117465[] = {TX(7438)}; call(G.m_577, undefined, t117465, uint32_t(1)); });
(void)({ const Value t117466 = P15_57303; ({ const Value t117467[] = {H7_57305, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t117466, NM(116), SITE(76030), t117467, uint32_t(2)); }); });
(void)({ const Value t117468 = P15_57303; ({ const Value t117469[] = {H7_57305, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t117468, NM(127), SITE(76031), t117469, uint32_t(4)); }); });
(void)({ const Value t117470 = P15_57303; ({ const Value t117471[] = {H7_57305, Value(0.35), TX(70), Value(0.8)}; invoke(t117470, NM(117), SITE(76032), t117471, uint32_t(4)); }); });
(void)({ const Value t117472 = P15_57303; ({ const Value t117473[] = {({ const Value t117474[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring_579, undefined, t117474, uint32_t(3)); }), TX(70)}; invoke(t117472, NM(116), SITE(76033), t117473, uint32_t(2)); }); });
(void)({ const Value t117475 = P15_57303; ({ const Value t117476[] = {({ const Value t117477[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring_579, undefined, t117477, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t117475, NM(116), SITE(76034), t117476, uint32_t(3)); }); });
(void)({ const Value t117478 = P15_57303; ({ const Value t117479[] = {({ const Value t117480[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117480, uint32_t(3)); }), TX(59)}; invoke(t117478, NM(116), SITE(76035), t117479, uint32_t(2)); }); });
(void)({ const Value t117481 = P15_57303; ({ const Value t117482[] = {({ const Value t117483[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring_579, undefined, t117483, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t117481, NM(117), SITE(76036), t117482, uint32_t(4)); }); });
(void)({ const Value t117484 = P15_57303; ({ const Value t117485[] = {({ const Value t117486[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring_579, undefined, t117486, uint32_t(3)); }), TX(70)}; invoke(t117484, NM(116), SITE(76037), t117485, uint32_t(2)); }); });
(void)({ const Value t117487 = P15_57303; ({ const Value t117488[] = {({ const Value t117489[] = {TX(7439)}; call(G.s_576, undefined, t117489, uint32_t(1)); }), TX(59)}; invoke(t117487, NM(116), SITE(76038), t117488, uint32_t(2)); }); });
(void)({ const Value t117490 = P15_57303; ({ const Value t117491[] = {({ const Value t117492[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box3_580, undefined, t117492, uint32_t(5)); }), TX(70)}; invoke(t117490, NM(129), SITE(76039), t117491, uint32_t(2)); }); });
(void)({ const Value t117493 = P15_57303; ({ const Value t117494[] = {({ const Value t117495[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring_579, undefined, t117495, uint32_t(3)); }), TX(129)}; invoke(t117493, NM(116), SITE(76040), t117494, uint32_t(2)); }); });
return undefined;
}
// moveTo 18503
Value w8536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57763 = c[0]; Value y_57764 = c[1]; 
(void)({ const Value t121159 = listed({listed({x_57763, y_57764})}); set(self, NM(806), t121159, SITE(77325)); t121159; });
(void)({ const Value t121160 = get(self, NM(292), SITE(77326)); ({ const Value t121161[] = {get(self, NM(806), SITE(77327))}; invoke(t121160, NM(2), SITE(77328), t121161, uint32_t(1)); }); });
return undefined;
}
// greets 19707
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57869 = c[0]; Value q2_57870 = c[1]; 
Value a2_57871 = element(get(J4_57869, NM(257), SITE(77391)), 0.0); Value S44_57872 = get(a2_57871, NM(259), SITE(77392)); double on14_57873 = ({ double t121323 = ({ Value t121322 = get(q2_57870, NM(145), SITE(77393)); (num(t121322) * num(get(q2_57870, NM(145), SITE(77394)))); }); (t121323 * (3.0 - (2.0 * num(get(q2_57870, NM(145), SITE(77395)))))); }); Value g_57874 = listed({({ Value t121324 = add(element(S44_57872, 0.0), Value(30.0)); add(t121324, Value((num(get(q2_57870, NM(474), SITE(77396))) * 9.0))); }), ({ Value t121325 = add(element(S44_57872, 1.0), Value(40.0)); add(t121325, Value((num(get(q2_57870, NM(804), SITE(77397))) * 60.0))); }), add(element(S44_57872, 2.0), Value(6.0))}); Value side8_57875 = listed({add(element(S44_57872, 0.0), Value(34.0)), Value((num(element(S44_57872, 1.0)) - 4.0)), add(element(S44_57872, 2.0), Value(10.0))}); Value b_57876 = ((on14_57873 < 0.5) ? listed({get(a2_57871, NM(183), SITE(77398)), side8_57875, Value((on14_57873 * 2.0))}) : listed({side8_57875, g_57874, Value(((on14_57873 * 2.0) - 1.0))}));
return ({ const Value t121326[] = {S44_57872, ({ const Value t121327[] = {element(b_57876, 0.0), ({ const Value t121328[] = {element(b_57876, 1.0), element(b_57876, 0.0)}; call(G.sub_627, undefined, t121328, uint32_t(2)); }), element(b_57876, 2.0)}; call(G.add_626, undefined, t121327, uint32_t(3)); }), listed({Value(0.2), Value((-1.0)), Value(0.3)})}; call(G.armTo_633, undefined, t121326, uint32_t(3)); });
}
// closed 19982
Value w8590(const Call& c) { Globals& G = *now_; (void)c;     Value k_57946 = c[0]; Value q2_57947 = c[1]; 
Value S44_57948 = element(G.CLOSED_652, k_57946);
if (({ Value t121484 = S44_57948; equal(t121484, ({ 0.0; undefined; })); })) {
{
double x_57949 = (num(({ Value t121486; t121486 = ({ const Value t121487 = get(q2_57947, NM(801), SITE(77543)); if (t121487.none()) goto L121485; element(t121487, 0.0); }); L121485: t121486; })) * 100.0); double y_57950 = (num(({ Value t121489; t121489 = ({ const Value t121490 = get(q2_57947, NM(801), SITE(77544)); if (t121490.none()) goto L121488; element(t121490, 1.0); }); L121488: t121489; })) * 100.0);
(void)(S44_57948 = ({ Value t121495 = G.CLOSED_652; ({ const Value t121494 = (truthy(({ const Value t121493 = get(q2_57947, NM(801), SITE(77547)); !truthy(t121493) ? t121493 : Value(!truthy(({ const Value t121491 = G.NONE_653; ({ const Value t121492[] = {k_57946}; invoke(t121491, NM(84), SITE(77548), t121492, uint32_t(1)); }); }))); })) ? listed({Value((x_57949 + 13.5)), Value((y_57950 - 58.5)), Value(14.0), Value((x_57949 + 53.0)), Value((y_57950 - 24.0)), Value((less(get(q2_57947, NM(227), SITE(77545)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57947, NM(227), SITE(77546))) * 100.0) - 7.0))}) : null); put(t121495, k_57946, t121494); t121494; }); }));
}
}
return S44_57948;
}
// function 20014
Value w8608(const Call& c) { (void)c;     Value q2_57997 = c[0]; 
return Value(!equal(get(q2_57997, NM(267), SITE(77579)), TX(205)));
}
// function 20213
Value w8628(const Call& c) { (void)c;     Value q2_58047 = c[0]; 
return ({ const Value t121695 = q2_58047; ({ const Value t121696[] = {TX(243)}; invoke(t121695, NM(20), SITE(77633), t121696, uint32_t(1)); }); });
}
// f3 24000
Value f8669(Value c2_58181) { 
return (equal(element(c2_58181, 0.0), TX(1788)) ? ({ const Value t121966 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t121967[] = {Value(function(w8670, "", 1, {c2_58181}, 2))}; invoke(t121966, NM(16), SITE(77804), t121967, uint32_t(1)); }); }) : ({ const Value t121972 = ({ const Value t121970 = ({ const Value t121968 = c2_58181; ({ const Value t121969[] = {regex(TX(8172), "g")}; invoke(t121968, NM(309), SITE(77805), t121969, uint32_t(1)); }); }); ({ const Value t121971[] = {Value(0.0), Value(3.0)}; invoke(t121970, NM(74), SITE(77806), t121971, uint32_t(2)); }); }); ({ const Value t121973[] = {global(NM(305), SITE(77807))}; invoke(t121972, NM(16), SITE(77808), t121973, uint32_t(1)); }); }));
}
// tan 25406
Value f8707(Value i_58264, Value shut3_58255, Value n3_58256, Value a2_58254) { 
Value p_58265 = f8705(i_58264, shut3_58255, a2_58254, n3_58256); Value u_58266 = f8705(Value((num(i_58264) - 1.0)), shut3_58255, a2_58254, n3_58256); Value v_58267 = f8705(add(i_58264, Value(1.0)), shut3_58255, a2_58254, n3_58256); double l_58268 = ({ double t122182 = f8706(p_58265, u_58266); (t122182 + f8706(v_58267, p_58265)); });
return (truthy(({ const Value t122185 = element(p_58265, 2.0); truthy(t122185) ? t122185 : Value((!truthy(shut3_58255) && (equal(i_58264, Value(0.0)) || equal(i_58264, Value((num(n3_58256) - 1.0)))))); })) ? null : listed({Value((({ Value t122183 = element(v_58267, 0.0); (num(t122183) - num(element(u_58266, 0.0))); }) / l_58268)), Value((({ Value t122184 = element(v_58267, 1.0); (num(t122184) - num(element(u_58266, 1.0))); }) / l_58268))}));
}
// el 29772
Value w8925(const Call& c) { (void)c;     Value x_59328 = c[0]; Value y_59329 = c[1]; Value a2_59330 = c[2]; Value t129393 = c[3]; if (t129393.undef()) t129393 = a2_59330; Value b_59331 = t129393; 
return glue({TX(89), Value((num(x_59328) - num(a2_59330))), TX(1), y_59329, TX(6930), a2_59330, TX(1), b_59331, TX(2757), Value((2.0 * num(a2_59330))), TX(6931), a2_59330, TX(1), b_59331, TX(2757), Value(((-2.0) * num(a2_59330))), TX(6904)});
}
// mesh3 31160
Value f8986(double q2_59664, double x02_59665, double x12_59666, double y02_59667, double y12_59668, double w_59669, double h4_59670, Value c3_59671, double a2_59672, Value P15_59654) { 
Value p_59673 = TX(2);
double n3_59674 = (w_59669 / 2.0);
{ double i_59675 = 0.0; Box* x_59676 = box(Value(x02_59665));
for (bool t131898 = false;; t131898 = true) { if (t131898) { x_59676 = box(x_59676->v); (void)(x_59676->v = add(x_59676->v, Value((n3_59674 * 1.5))));
(i_59675 = (i_59675 + 1.0));
 } if (!less(x_59676->v, Value(x12_59666), 0)) break;
{ Box* y_59677 = box(Value((y02_59667 + (truthy(Jmod(i_59675, 2.0)) ? (h4_59670 / 2.0) : 0.0))));
for (bool t131899 = false;; t131899 = true) { if (t131899) { y_59677 = box(y_59677->v); (void)(y_59677->v = add(y_59677->v, Value(h4_59670)));
 } if (!less(y_59677->v, Value(y12_59668), 0)) break;
{
Value v_59678 = ({ const Value t131900 = listed({listed({Value(n3_59674), Value(0.0)}), listed({Value((n3_59674 / 2.0)), Value((h4_59670 / 2.0))}), listed({Value(((-n3_59674) / 2.0)), Value((h4_59670 / 2.0))}), listed({Value((-n3_59674)), Value(0.0)}), listed({Value(((-n3_59674) / 2.0)), Value(((-h4_59670) / 2.0))})}); ({ const Value t131901[] = {Value(function(w8987, "", 1, {Value(reinterpret_cast<uint64_t>(x_59676), 0), Value(reinterpret_cast<uint64_t>(y_59677), 0)}, 2))}; invoke(t131900, NM(16), SITE(81468), t131901, uint32_t(1)); }); });
(void)(p_59673 = ({ Value t131904 = p_59673; add(t131904, add(add(TX(89), ({ const Value t131902 = v_59678; ({ const Value t131903[] = {TX(69)}; invoke(t131902, NM(17), SITE(81469), t131903, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131905 = P15_59654; ({ const Value t131906[] = {p_59673, Value(q2_59664), c3_59671, Value(a2_59672)}; invoke(t131905, NM(128), SITE(81470), t131906, uint32_t(4)); }); });
return undefined;
}
// dash 32638
Value w9044(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60088 = c[0]; 
(void)({ const Value t134304 = P15_60088; ({ const Value t134305[] = {TX(10513), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134304, NM(116), SITE(82426), t134305, uint32_t(2)); }); });
(void)({ const Value t134306 = P15_60088; ({ const Value t134307[] = {TX(10514), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134306, NM(127), SITE(82427), t134307, uint32_t(4)); }); });
(void)({ const Value t134308 = P15_60088; ({ const Value t134309[] = {TX(10515), Value(0.3), TX(92), Value(0.16)}; invoke(t134308, NM(117), SITE(82428), t134309, uint32_t(4)); }); });
Value H7_60089 = TX(10516);
(void)({ const Value t134310 = P15_60088; ({ const Value t134311[] = {H7_60089, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134310, NM(116), SITE(82429), t134311, uint32_t(2)); }); });
(void)({ const Value t134312 = P15_60088; ({ const Value t134313[] = {TX(10517), Value(0.5), TX(70), Value(0.9)}; invoke(t134312, NM(117), SITE(82430), t134313, uint32_t(4)); }); });
(void)({ const Value t134314 = P15_60088; ({ const Value t134315[] = {TX(10518), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134314, NM(116), SITE(82431), t134315, uint32_t(2)); }); });
(void)({ const Value t134316 = P15_60088; ({ const Value t134317[] = {({ const Value t134318[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134318, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134316, NM(116), SITE(82432), t134317, uint32_t(2)); }); });
for (Walk t134319(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134319.next();) { const Value t134320 = listOf(t134319.now()); Value y_60091 = element(t134320, 0.0); Value h4_60092 = element(t134320, 1.0);
{
(void)({ const Value t134321 = P15_60088; ({ const Value t134322[] = {({ const Value t134323[] = {Value((-39.6)), y_60091, Value(11.4), h4_60092, Value(0.4)}; call(G.box5_806, undefined, t134323, uint32_t(5)); }), TX(70)}; invoke(t134321, NM(116), SITE(82433), t134322, uint32_t(2)); }); });
(void)({ const Value t134324 = P15_60088; ({ const Value t134325[] = {({ const Value t134326[] = {Value((-39.6)), y_60091, Value(11.4), h4_60092, Value(0.4)}; call(G.box5_806, undefined, t134326, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134324, NM(117), SITE(82434), t134325, uint32_t(4)); }); });
{ double k_60093 = 0.0;
for (; (k_60093 < 4.0); (k_60093 = (k_60093 + 1.0))) {
(void)({ const Value t134328 = P15_60088; ({ const Value t134329[] = {glue({TX(10209), Value(({ double t134331 = ((num(y_60091) - (num(h4_60092) / 2.0)) + 1.0); (t134331 + (({ double t134330 = k_60093; (t134330 * (num(h4_60092) - 1.0)); }) / 3.4)); })), TX(10519)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134328, NM(117), SITE(82435), t134329, uint32_t(4)); }); });
} }
{ double k_60094 = 0.0;
for (; (k_60094 < 4.0); (k_60094 = (k_60094 + 1.0))) {
(void)({ const Value t134333 = P15_60088; ({ const Value t134334[] = {glue({TX(89), Value(((-43.4) + (k_60094 * 2.6))), TX(1), Value(((num(y_60091) - (num(h4_60092) / 2.0)) + 0.4)), TX(2726), Value((num(h4_60092) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134333, NM(117), SITE(82436), t134334, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134335 = P15_60088; ({ const Value t134336[] = {({ const Value t134337[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134337, uint32_t(5)); }), TX(70)}; invoke(t134335, NM(116), SITE(82437), t134336, uint32_t(2)); }); });
(void)({ const Value t134338 = P15_60088; ({ const Value t134339[] = {({ const Value t134340[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134340, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134338, NM(117), SITE(82438), t134339, uint32_t(4)); }); });
(void)({ const Value t134341 = P15_60088; ({ const Value t134342[] = {({ const Value t134343[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134343, uint32_t(3)); }), TX(70)}; invoke(t134341, NM(116), SITE(82439), t134342, uint32_t(2)); }); });
(void)({ const Value t134344 = P15_60088; ({ const Value t134345[] = {({ const Value t134346[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134346, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134344, NM(117), SITE(82440), t134345, uint32_t(4)); }); });
(void)({ const Value t134347 = P15_60088; ({ const Value t134348[] = {TX(10520), Value(0.5), TX(152), Value(0.8)}; invoke(t134347, NM(117), SITE(82441), t134348, uint32_t(4)); }); });
(void)({ const Value t134349 = P15_60088; ({ const Value t134350[] = {({ const Value t134351[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134351, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134349, NM(116), SITE(82442), t134350, uint32_t(2)); }); });
(void)({ const Value t134352 = P15_60088; ({ const Value t134353[] = {({ const Value t134354[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134354, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134352, NM(117), SITE(82443), t134353, uint32_t(4)); }); });
(void)({ const Value t134355 = P15_60088; ({ const Value t134356[] = {TX(10521), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134355, NM(116), SITE(82444), t134356, uint32_t(3)); }); });
for (Walk t134357(listed({Value(25.4)})); t134357.next();) { Value x_60095 = t134357.now();
{
(void)({ const Value t134358 = P15_60088; ({ const Value t134359[] = {({ const Value t134360[] = {x_60095, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134360, uint32_t(5)); }), TX(70)}; invoke(t134358, NM(116), SITE(82445), t134359, uint32_t(2)); }); });
(void)({ const Value t134361 = P15_60088; ({ const Value t134362[] = {({ const Value t134363[] = {x_60095, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134363, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134361, NM(117), SITE(82446), t134362, uint32_t(4)); }); });
}
}
(void)({ const Value t134364 = P15_60088; ({ const Value t134365[] = {({ const Value t134366[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134366, uint32_t(5)); }), TX(70)}; invoke(t134364, NM(116), SITE(82447), t134365, uint32_t(2)); }); });
for (Walk t134367(listed({Value(35.2), Value(47.6)})); t134367.next();) { Value x_60096 = t134367.now();
{
{ double k_60097 = 0.0;
for (; (k_60097 < 5.0); (k_60097 = (k_60097 + 1.0))) {
(void)({ const Value t134369 = P15_60088; ({ const Value t134370[] = {glue({TX(89), Value((num(x_60096) - 5.6)), TX(1), Value(((-28.6) + (k_60097 * 1.3))), TX(10522)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134369, NM(117), SITE(82448), t134370, uint32_t(4)); }); });
} }
{ double k_60098 = 0.0;
for (; (k_60098 < 4.0); (k_60098 = (k_60098 + 1.0))) {
(void)({ const Value t134372 = P15_60088; ({ const Value t134373[] = {glue({TX(89), Value(({ double t134374 = (num(x_60096) - 4.2); (t134374 + (k_60098 * 2.8)); })), TX(10523)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134372, NM(117), SITE(82449), t134373, uint32_t(4)); }); });
} }
}
}
for (Walk t134375(listed({Value(32.0), Value(40.6), Value(49.4)})); t134375.next();) { Value x_60099 = t134375.now();
{
(void)({ const Value t134376 = P15_60088; ({ const Value t134377[] = {({ const Value t134378[] = {x_60099, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134378, uint32_t(3)); }), TX(70)}; invoke(t134376, NM(116), SITE(82450), t134377, uint32_t(2)); }); });
(void)({ const Value t134379 = P15_60088; ({ const Value t134380[] = {({ const Value t134381[] = {x_60099, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134381, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134379, NM(117), SITE(82451), t134380, uint32_t(4)); }); });
(void)({ const Value t134382 = P15_60088; ({ const Value t134383[] = {glue({TX(89), x_60099, TX(10524)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134382, NM(117), SITE(82452), t134383, uint32_t(4)); }); });
}
}
(void)({ const Value t134384 = P15_60088; ({ const Value t134385[] = {({ const Value t134386[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134386, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134384, NM(116), SITE(82453), t134385, uint32_t(2)); }); });
(void)({ const Value t134387 = P15_60088; ({ const Value t134388[] = {({ const Value t134389[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134389, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134387, NM(117), SITE(82454), t134388, uint32_t(4)); }); });
(void)({ const Value t134390 = P15_60088; ({ const Value t134391[] = {({ const Value t134392[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134392, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134390, NM(116), SITE(82455), t134391, uint32_t(2)); }); });
for (Walk t134393(listed({Value(31.4), Value(50.6)})); t134393.next();) { Value x_60100 = t134393.now();
{
(void)({ const Value t134394 = P15_60088; ({ const Value t134395[] = {({ const Value t134396[] = {x_60100, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134396, uint32_t(3)); }), TX(129)}; invoke(t134394, NM(116), SITE(82456), t134395, uint32_t(2)); }); });
}
}
{ double k_60101 = 0.0;
for (; (k_60101 < 5.0); (k_60101 = (k_60101 + 1.0))) {
(void)({ const Value t134398 = P15_60088; ({ const Value t134399[] = {({ const Value t134400[] = {Value((36.4 + (k_60101 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134400, uint32_t(5)); }), TX(129)}; invoke(t134398, NM(116), SITE(82457), t134399, uint32_t(2)); }); });
} }
(void)({ const Value t134401 = P15_60088; ({ const Value t134402[] = {({ const Value t134403[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134403, uint32_t(5)); }), TX(70)}; invoke(t134401, NM(116), SITE(82458), t134402, uint32_t(2)); }); });
Value G23_60090 = TX(10525);
(void)({ const Value t134404 = P15_60088; ({ const Value t134405[] = {G23_60090, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134404, NM(127), SITE(82459), t134405, uint32_t(4)); }); });
(void)({ const Value t134406 = P15_60088; ({ const Value t134407[] = {G23_60090, Value(0.45), TX(70), Value(0.7)}; invoke(t134406, NM(117), SITE(82460), t134407, uint32_t(4)); }); });
(void)({ const Value t134408 = P15_60088; ({ const Value t134409[] = {({ const Value t134410[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134410, uint32_t(5)); }), TX(70)}; invoke(t134408, NM(116), SITE(82461), t134409, uint32_t(2)); }); });
(void)({ const Value t134411 = P15_60088; ({ const Value t134412[] = {({ const Value t134413[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134413, uint32_t(5)); }), TX(70)}; invoke(t134411, NM(116), SITE(82462), t134412, uint32_t(2)); }); });
{ double k_60102 = 0.0;
for (; (k_60102 < 4.0); (k_60102 = (k_60102 + 1.0))) {
(void)({ const Value t134415 = P15_60088; ({ const Value t134416[] = {glue({TX(10526), Value(((-28.6) + (k_60102 * 1.3))), TX(8380)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134415, NM(117), SITE(82463), t134416, uint32_t(4)); }); });
} }
(void)({ const Value t134417[] = {P15_60088, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134417, uint32_t(5)); });
return undefined;
}
// row9 35092
Value f9143(Value n3_60741, double w_60742, Value col_60743, double a2_60744, double e_60745, double y02_60727, double y12_60728, Value P15_60722, Value L5_60731, Value pts3_60723) { Globals& G = *now_; 
{ double i_60746 = 1.0;
for (; less(Value(i_60746), n3_60741, 2); (i_60746 = (i_60746 + 1.0))) {
{
double y_60747 = ((y02_60727 + (((y12_60728 - y02_60727) * (i_60746 - 0.5)) / num(n3_60741))) + e_60745); Value c2_60748 = f9142(y_60747, pts3_60723);
if (truthy(({ const Value t138951 = c2_60748; !truthy(t138951) ? t138951 : Value((({ Value t138950 = element(c2_60748, 1.0); (num(t138950) - num(element(c2_60748, 0.0))); }) > (w_60742 * 2.0))); }))) {
(void)({ const Value t138952 = P15_60722; const Value t138953 = element(t138952, L5_60731); ({ const Value t138954[] = {glue({TX(89), ({ const Value t138955[] = {add(element(c2_60748, 0.0), Value((w_60742 / 2.0)))}; call(G.N3_922, undefined, t138955, uint32_t(1)); }), TX(1), ({ const Value t138956[] = {Value(y_60747)}; call(G.N3_922, undefined, t138956, uint32_t(1)); }), TX(69), ({ const Value t138957[] = {Value((num(element(c2_60748, 1.0)) - (w_60742 / 2.0)))}; call(G.N3_922, undefined, t138957, uint32_t(1)); }), TX(1), ({ const Value t138958[] = {Value(y_60747)}; call(G.N3_922, undefined, t138958, uint32_t(1)); })}), Value(w_60742), col_60743, Value(a2_60744)}; call(t138953, t138952, t138954, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// slits 35120
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60760 = c[0]; Value x_60761 = c[1]; Value y02_60762 = c[2]; Value y12_60763 = c[3]; Value w_60764 = c[4]; Value n3_60765 = c[5]; Value t138959 = c[6]; if (t138959.undef()) t138959 = Value(true); Value both2_60766 = t138959; Value t138960 = c[7]; if (t138960.undef()) t138960 = Value(0.0); Value slant_60767 = t138960; 
double k_60768 = (((num(y12_60763) - num(y02_60762)) / num(n3_60765)) * 0.52);
{ double i_60769 = 0.0;
for (; less(Value(i_60769), n3_60765, 0); (i_60769 = (i_60769 + 1.0))) {
{
Value y_60770 = add(y02_60762, Value(({ double t138963 = ({ double t138962 = (num(y12_60763) - num(y02_60762)); (t138962 * i_60769); }); (t138963 / Jmax(1.0, (num(n3_60765) - 1.0))); })));
(void)({ const Value t138964[] = {P15_60760, listed({listed({Value((num(x_60761) - num(w_60764))), y_60770}), listed({add(x_60761, w_60764), add(y_60770, slant_60767)}), listed({Value((num(add(x_60761, w_60764)) - 0.8)), add(add(y_60770, slant_60767), Value(k_60768))}), listed({Value(((num(x_60761) - num(w_60764)) + 0.8)), add(y_60770, Value(k_60768))})}), made(SHAPE(1476), {Value(!truthy(both2_60766)), Value(Jmin(1.5, (k_60768 * 0.8))), Value(0.5)})}; call(G.hole3_930, undefined, t138964, uint32_t(3)); });
if (truthy(get(get(P15_60760, NM(171), SITE(84097)), NM(655), SITE(84098)))) {
(void)({ const Value t138965 = P15_60760; const Value t138966 = element(t138965, (truthy(both2_60766) ? TX(7380) : TX(2562))); ({ const Value t138967[] = {glue({TX(89), ({ const Value t138968[] = {Value(((num(x_60761) - num(w_60764)) + 0.8))}; call(G.N3_922, undefined, t138968, uint32_t(1)); }), TX(1), ({ const Value t138969[] = {add(add(y_60770, Value(k_60768)), Value(0.5))}; call(G.N3_922, undefined, t138969, uint32_t(1)); }), TX(69), ({ const Value t138970[] = {Value((num(add(x_60761, w_60764)) - 0.8))}; call(G.N3_922, undefined, t138970, uint32_t(1)); }), TX(1), ({ const Value t138971[] = {add(add(add(y_60770, slant_60767), Value(k_60768)), Value(0.5))}; call(G.N3_922, undefined, t138971, uint32_t(1)); })}), Value(Jmin(1.0, (k_60768 * 0.4))), TX(113), Value(0.8)}; call(t138966, t138965, t138967, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// draw 35377
Value w9181(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60953 = c[0]; Value L5_60954 = c[1]; Value X_60955 = c[2]; 
const Value t139397 = listOf(({ const Value t139396[] = {P15_60953, L5_60954, X_60955, made(SHAPE(1479), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap_926, undefined, t139396, uint32_t(4)); })); Value x_60956 = element(t139397, 0.0); Value y_60957 = element(t139397, 1.0);
(void)({ const Value t139398[] = {P15_60953, ({ const Value t139399[] = {Value((num(x_60956) * 0.66)), Value(0.0), Value((num(x_60956) * 0.6)), Value((num(y_60957) - 8.0))}; call(G.two3_935, undefined, t139399, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_928, undefined, t139398, uint32_t(4)); });
(void)({ const Value t139400[] = {P15_60953, Value((num(x_60956) * 0.66)), Value((num(x_60956) * 0.6)), Value(0.0), Value((num(y_60957) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_923, undefined, t139400, uint32_t(7)); });
(void)({ const Value t139401[] = {P15_60953, Value((num(x_60956) * 0.33)), Value((num(x_60956) * 0.31)), Value((num(L5_60954) * 0.22)), Value((num(L5_60954) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1488), {Value(14.0), Value(12.0)})}; call(G.swell_923, undefined, t139401, uint32_t(8)); });
if (!truthy(get(get(P15_60953, NM(171), SITE(84153)), NM(655), SITE(84154)))) {
(void)({ const Value t139402[] = {P15_60953, ({ const Value t139403[] = {Value((num(x_60956) * 0.33)), Value((num(L5_60954) * 0.22)), Value((num(x_60956) * 0.31)), Value((num(L5_60954) * 0.8))}; call(G.between_937, undefined, t139403, uint32_t(4)); }), Value(0.0), y_60957, Value(0.13)}; call(G.raise_929, undefined, t139402, uint32_t(5)); });
}
double a2_60958 = (num(x_60956) * 0.2); double b_60959 = (num(L5_60954) * 0.42); double c2_60960 = (num(L5_60954) * 0.64);
(void)({ const Value t139404[] = {P15_60953, listed({listed({Value((-a2_60958)), Value(b_60959)}), listed({Value(a2_60958), Value(b_60959)}), listed({Value(a2_60958), Value(c2_60960)}), listed({Value((-a2_60958)), Value(c2_60960)})}), made(SHAPE(1496), {Value(1.0), Value(2.2)})}; call(G.hole3_930, undefined, t139404, uint32_t(3)); });
{ double i_60961 = 1.0;
for (; (i_60961 < 7.0); (i_60961 = (i_60961 + 1.0))) {
{
double e_60962 = (b_60959 + (((c2_60960 - b_60959) * i_60961) / 7.0));
(void)({ const Value t139406 = P15_60953; ({ const Value t139407[] = {glue({TX(89), ({ const Value t139408[] = {Value(((-a2_60958) + 0.6))}; call(G.N3_922, undefined, t139408, uint32_t(1)); }), TX(1), ({ const Value t139409[] = {Value(e_60962)}; call(G.N3_922, undefined, t139409, uint32_t(1)); }), TX(69), ({ const Value t139410[] = {Value((a2_60958 - 0.6))}; call(G.N3_922, undefined, t139410, uint32_t(1)); }), TX(1), ({ const Value t139411[] = {Value(e_60962)}; call(G.N3_922, undefined, t139411, uint32_t(1)); })}), Value(1.3), TX(119), Value(1.0)}; invoke(t139406, NM(117), SITE(84155), t139407, uint32_t(4)); }); });
(void)({ const Value t139412 = P15_60953; ({ const Value t139413[] = {glue({TX(89), ({ const Value t139414[] = {Value(((-a2_60958) + 0.6))}; call(G.N3_922, undefined, t139414, uint32_t(1)); }), TX(1), ({ const Value t139415[] = {Value((e_60962 + 0.5))}; call(G.N3_922, undefined, t139415, uint32_t(1)); }), TX(69), ({ const Value t139416[] = {Value((a2_60958 - 0.6))}; call(G.N3_922, undefined, t139416, uint32_t(1)); }), TX(1), ({ const Value t139417[] = {Value((e_60962 + 0.5))}; call(G.N3_922, undefined, t139417, uint32_t(1)); })}), Value(0.35), TX(129), Value(0.8)}; invoke(t139412, NM(117), SITE(84156), t139413, uint32_t(4)); }); });
}
} }
(void)({ const Value t139418 = P15_60953; ({ const Value t139419[] = {({ const Value t139420[] = {Value(((-num(x_60956)) * 0.74)), Value(1.0), Value((num(x_60956) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139420, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139418, NM(116), SITE(84157), t139419, uint32_t(3)); }); });
return undefined;
}
// ground 35714
Value w9242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61253 = c[0]; Value t139975 = c[1]; if (t139975.undef()) t139975 = Value(1.0); Value a2_61254 = t139975; 
Value e_61255 = Value(array()); Value down5_61256 = ({ const Value t139976[] = {get(self, NM(993), SITE(84284))}; call(G.list2_948, undefined, t139976, uint32_t(1)); });
{ Value u_61258 = get(self, NM(2900), SITE(84285));
for (; less(u_61258, Value(100.0), 0); (void)(u_61258 = add(u_61258, Value(4.0)))) {
(void)({ const Value t139978 = e_61255; ({ const Value t139979[] = {listed({u_61258, ({ const Value t139980 = self; ({ const Value t139981[] = {u_61258}; invoke(t139980, NM(13), SITE(84286), t139981, uint32_t(1)); }); }), Value(({ Value t139982 = u_61258; equal(t139982, get(self, NM(2900), SITE(84287))); }))})}; invoke(t139978, NM(2), SITE(84288), t139979, uint32_t(1)); }); });
} }
Value d_61257 = ({ const Value t139983[] = {({ const Value t139992 = ({ Arr* t139984 = array(5); spread(t139984, e_61255); t139984->push(listed({Value(100.0), ({ const Value t139985 = self; ({ const Value t139986[] = {Value(100.0)}; invoke(t139985, NM(13), SITE(84289), t139986, uint32_t(1)); }); }), Value(true)})); t139984->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t139984->push(listed({element(({ const Value t139987 = down5_61256; ({ const Value t139988[] = {Value((-1.0))}; invoke(t139987, NM(81), SITE(84290), t139988, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t139984, ({ const Value t139991 = ({ const Value t139989 = down5_61256; ({ const Value t139990[] = {Value(1.0)}; invoke(t139989, NM(74), SITE(84291), t139990, uint32_t(1)); }); }); invoke(t139991, NM(59), SITE(84292), nullptr, uint32_t(0)); })); Value{t139984}; }); ({ const Value t139993[] = {Value(function(w9243, "", 1, {self}, 2))}; invoke(t139992, NM(16), SITE(84293), t139993, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t139983, uint32_t(2)); });
(void)({ const Value t139994 = d_61257; set(self, NM(192), t139994, SITE(84294)); t139994; });
(void)({ const Value t139995 = get(self, NM(876), SITE(84295)); ({ const Value t139996[] = {d_61257, col_61253, a2_61254}; invoke(t139995, NM(116), SITE(84296), t139996, uint32_t(3)); }); });
return d_61257;
}
// door 36199
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61455 = c[0]; 
Value L5_61456 = TX(11395);
(void)({ const Value t140691 = D11_61455; ({ const Value t140692[] = {L5_61456, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140691, NM(116), SITE(84670), t140692, uint32_t(2)); }); });
(void)({ const Value t140693 = D11_61455; ({ const Value t140694[] = {L5_61456, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140693, NM(127), SITE(84671), t140694, uint32_t(2)); }); });
(void)({ const Value t140695 = D11_61455; ({ const Value t140696[] = {TX(11396), Value(0.5), TX(70), Value(0.8)}; invoke(t140695, NM(117), SITE(84672), t140696, uint32_t(4)); }); });
(void)({ const Value t140697 = D11_61455; ({ const Value t140698[] = {TX(11397), Value(0.45), TX(70), Value(0.7)}; invoke(t140697, NM(117), SITE(84673), t140698, uint32_t(4)); }); });
Value I2_61457 = TX(11398);
(void)({ const Value t140699 = D11_61455; ({ const Value t140700[] = {I2_61457, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140699, NM(116), SITE(84674), t140700, uint32_t(2)); }); });
(void)({ const Value t140701 = D11_61455; ({ const Value t140702[] = {I2_61457, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140701, NM(127), SITE(84675), t140702, uint32_t(2)); }); });
(void)({ const Value t140703 = D11_61455; ({ const Value t140704[] = {I2_61457, Value(0.4), TX(70), Value(0.7)}; invoke(t140703, NM(48), SITE(84676), t140704, uint32_t(4)); }); });
(void)({ const Value t140705[] = {D11_61455, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140705, uint32_t(4)); });
(void)({ const Value t140706 = D11_61455; ({ const Value t140707[] = {({ const Value t140708 = D11_61455; ({ const Value t140709[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140708, NM(15), SITE(84677), t140709, uint32_t(3)); }); }), TX(70)}; invoke(t140706, NM(116), SITE(84678), t140707, uint32_t(2)); }); });
(void)({ const Value t140710 = D11_61455; ({ const Value t140711[] = {({ const Value t140712 = D11_61455; ({ const Value t140713[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140712, NM(15), SITE(84679), t140713, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140710, NM(48), SITE(84680), t140711, uint32_t(4)); }); });
(void)({ const Value t140714 = D11_61455; ({ const Value t140715[] = {TX(11399), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140714, NM(116), SITE(84681), t140715, uint32_t(4)); }); });
(void)({ const Value t140716 = D11_61455; ({ const Value t140717[] = {TX(11400), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140716, NM(117), SITE(84682), t140717, uint32_t(5)); }); });
(void)({ const Value t140718[] = {D11_61455, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140718, uint32_t(5)); });
return undefined;
}
// kh 37611
Value w9380(const Call& c) { Globals& G = *now_; (void)c;     Value p_61788 = c[0]; 
return ({ const Value t142288[] = {Value((Jround((num(p_61788) * 25.0)) * 100.0)), TX(1)}; call(G.dots_994, undefined, t142288, uint32_t(2)); });
}
// h4 38505
Value f9450(double e_61973, Value n3_61963, Value kind3_61960) { Globals& G = *now_; 
return ({ const Value t142543[] = {Value((1462.0 + e_61973)), n3_61963, lengthOf(kind3_61960, SITE(85675))}; call(G.hash_268, undefined, t142543, uint32_t(3)); });
}
// function 38593
Value w9473(const Call& c) { (void)c;   Box* b_62047 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* a2_62046 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_62053 = c[0]; 
return Value((({ Value t142781 = b_62047->v; less(t142781, element(q2_62053, 0.0), 1); }) && ({ Value t142782 = a2_62046->v; less(t142782, element(q2_62053, 1.0), 0); })));
}
// turn 38920
Value w9516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62328 = c[0]; Value rate_62329 = c[1]; 
Value q2_62330 = ({ const Value t143148 = get(self, NM(302), SITE(86134)); ({ const Value t143149[] = {key7_62328}; invoke(t143148, NM(75), SITE(86135), t143149, uint32_t(1)); }); });
if (!truthy(q2_62330)) {
{
double h4_62331 = 0.0;
for (Walk t143150(Value(toStr(key7_62328))); t143150.next();) { Value c2_62332 = t143150.now();
(void)(h4_62331 = double(i32(num(({ double t143153 = (h4_62331 * 31.0); add(Value(t143153), ({ const Value t143151 = c2_62332; ({ const Value t143152[] = {Value(0.0)}; invoke(t143151, NM(513), SITE(86136), t143152, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t143154 = get(self, NM(302), SITE(86137)); ({ const Value t143155[] = {key7_62328, (q2_62330 = made(SHAPE(1516), {Value((num(({ const Value t143156[] = {Value(h4_62331), Value(7.0)}; call(G.hash_268, undefined, t143156, uint32_t(2)); })) * 500.0)), get(self, NM(126), SITE(86138))}))}; invoke(t143154, NM(76), SITE(86139), t143155, uint32_t(2)); }); });
}
}
if (({ Value t143157 = get(q2_62330, NM(126), SITE(86140)); !equal(t143157, get(self, NM(126), SITE(86141))); })) {
{
(void)({ const Value t143158 = q2_62330; const Value t143160 = get(t143158, NM(103), SITE(86142)); const Value t143161 = add(t143160, Value((num(rate_62329) * num(get(self, NM(2647), SITE(86143)))))); set(t143158, NM(103), t143161, SITE(86144)); t143161; });
(void)({ Value t143163 = q2_62330; ({ const Value t143162 = get(self, NM(126), SITE(86145)); set(t143163, NM(126), t143162, SITE(86146)); t143162; }); });
}
}
return get(q2_62330, NM(103), SITE(86147));
}
// mirrorPx 39986
Value w9558(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62471 = c[0]; Value x02_62472 = c[1]; Value x12_62473 = c[2]; Value y02_62474 = c[3]; Value H7_62475 = c[4]; Value t143330 = c[5]; if (t143330.undef()) t143330 = Value(1.0); Value m3_62476 = t143330; 
const Value t143331 = K2_62471; needObject(t143331); Value c2_62477 = get(t143331, NM(186), SITE(86256)); Value css12_62478 = get(t143331, NM(555), SITE(86257)); Value mixc18_62479 = get(t143331, NM(556), SITE(86258)); Value L5_62480 = get(t143331, NM(207), SITE(86259)); Value q2_62481 = ({ const Value t143332[] = {get(L5_62480, NM(104), SITE(86260)), G.BLACK3_1158, Value(0.3)}; call(mixc18_62479, undefined, t143332, uint32_t(3)); }); double n3_62482 = 9.0;
(void)({ const Value t143333 = c2_62477; invoke(t143333, NM(119), SITE(86261), nullptr, uint32_t(0)); });
(void)({ const Value t143334 = c2_62477; ({ const Value t143335[] = {x02_62472, y02_62474}; invoke(t143334, NM(326), SITE(86262), t143335, uint32_t(2)); }); });
(void)({ const Value t143336 = c2_62477; ({ const Value t143337[] = {x12_62473, y02_62474}; invoke(t143336, NM(276), SITE(86263), t143337, uint32_t(2)); }); });
if (less(H7_62475, Value(4.0), 0)) {
{
(void)({ const Value t143338 = c2_62477; ({ const Value t143339[] = {x12_62473, add(y02_62474, H7_62475)}; invoke(t143338, NM(276), SITE(86264), t143339, uint32_t(2)); }); });
(void)({ const Value t143340 = c2_62477; ({ const Value t143341[] = {x02_62472, add(y02_62474, H7_62475)}; invoke(t143340, NM(276), SITE(86265), t143341, uint32_t(2)); }); });
}
} else {
{
{ double e_62484 = 0.0;
for (; (e_62484 <= n3_62482); (e_62484 = (e_62484 + 1.0))) {
{
double v_62485 = (e_62484 / n3_62482); double d_62486 = (((truthy(double(i32(e_62484) & i32(1.0))) ? 0.8 : 2.6) * v_62485) * num(m3_62476));
(void)({ const Value t143343 = c2_62477; ({ const Value t143344[] = {Value((num(x12_62473) - d_62486)), add(y02_62474, Value((num(H7_62475) * v_62485)))}; invoke(t143343, NM(276), SITE(86266), t143344, uint32_t(2)); }); });
}
} }
{ double e_62487 = n3_62482;
for (; (e_62487 >= 0.0); (e_62487 = (e_62487 - 1.0))) {
{
double v_62488 = (e_62487 / n3_62482); double d_62489 = (((truthy(double(i32(e_62487) & i32(1.0))) ? 0.8 : 2.6) * v_62488) * num(m3_62476));
(void)({ const Value t143346 = c2_62477; ({ const Value t143347[] = {add(x02_62472, Value(d_62489)), add(y02_62474, Value((num(H7_62475) * v_62488)))}; invoke(t143346, NM(276), SITE(86267), t143347, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t143348 = c2_62477; invoke(t143348, NM(277), SITE(86268), nullptr, uint32_t(0)); });
Value G23_62483 = ({ const Value t143349 = c2_62477; ({ const Value t143350[] = {Value(0.0), y02_62474, Value(0.0), add(y02_62474, H7_62475)}; invoke(t143349, NM(301), SITE(86269), t143350, uint32_t(4)); }); });
(void)({ const Value t143351 = G23_62483; ({ const Value t143352[] = {Value(0.0), ({ const Value t143353[] = {q2_62481, Value(0.34)}; call(css12_62478, undefined, t143353, uint32_t(2)); })}; invoke(t143351, NM(45), SITE(86270), t143352, uint32_t(2)); }); });
(void)({ const Value t143354 = G23_62483; ({ const Value t143355[] = {Value(1.0), ({ const Value t143356[] = {q2_62481, Value((less(H7_62475, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_62478, undefined, t143356, uint32_t(2)); })}; invoke(t143354, NM(45), SITE(86271), t143355, uint32_t(2)); }); });
(void)({ const Value t143357 = G23_62483; set(c2_62477, NM(27), t143357, SITE(86272)); t143357; });
(void)({ const Value t143358 = c2_62477; invoke(t143358, NM(204), SITE(86273), nullptr, uint32_t(0)); });
return undefined;
}
// box 40476
Value w9597(const Call& c) { (void)c; Value self = c.self;    Value a2_62655 = c[0]; Value b_62656 = c[1]; Value w_62657 = c[2]; Value h4_62658 = c[3]; Value f3_62659 = c[4]; Value s2_62660 = c[5]; 
(void)({ const Value t143666 = self; ({ const Value t143667[] = {listed({listed({a2_62655, b_62656}), listed({add(a2_62655, w_62657), b_62656}), listed({add(a2_62655, w_62657), add(b_62656, h4_62658)}), listed({a2_62655, add(b_62656, h4_62658)})}), f3_62659, s2_62660}; invoke(t143666, NM(562), SITE(86551), t143667, uint32_t(3)); }); });
return undefined;
}
// matAt 41370
Value w9673(const Call& c) { (void)c;     Value K2_63168 = c[0]; Value z_63169 = c[1]; 
const Value t145019 = K2_63168; needObject(t145019); Value css12_63170 = get(t145019, NM(555), SITE(87379)); Value mixc18_63171 = get(t145019, NM(556), SITE(87380)); Value L5_63172 = get(t145019, NM(207), SITE(87381)); double dark5_63173 = (0.5 * (1.0 - num(get(L5_63172, NM(576), SITE(87382))))); Value mat5_63174 = Value(function(w9674, "mat5", 1, {css12_63170, mixc18_63171, K2_63168, z_63169, L5_63172, Value(dark5_63173)}, 2));
(void)({ const Value t145020 = Value(function(w9675, "", 1, {K2_63168, mat5_63174, css12_63170, mixc18_63171, z_63169, L5_63172, Value(dark5_63173)}, 2)); set(mat5_63174, NM(575), t145020, SITE(87383)); t145020; });
return mat5_63174;
}
// thick 42137
Value w9752(const Call& c) { Globals& G = *now_; (void)c;     Value x_63556 = c[0]; 
return ({ const Value t146017[] = {Value(1.0), Value(0.3), ({ const Value t146018[] = {Value(((std::fabs(num(x_63556)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t146018, uint32_t(3)); })}; call(G.mix3_265, undefined, t146017, uint32_t(3)); });
}
// function 42287
Value w9793(const Call& c) { (void)c;     Value v_63694 = c[0]; 
return Value((num(v_63694) * 0.66));
}
// balloonup 44030
Value w9937(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64550 = c[0]; Value q2_64551 = c[1]; Value T6_64552 = c[2]; 
const Value t148850 = K2_64550; needObject(t148850); Value c2_64553 = get(t148850, NM(186), SITE(89993)); const Value t148851 = T6_64552; needObject(t148851); Value x_64554 = get(t148851, NM(7), SITE(89994)); Value y_64555 = get(t148851, NM(8), SITE(89995)); Value m3_64556 = get(t148851, NM(302), SITE(89996)); double up6_64557 = (4.0 + (3.0 * std::sin(num(({ double t148852 = (num(get(K2_64550, NM(502), SITE(89997))) * 0.05); add(Value(t148852), get(q2_64551, NM(495), SITE(89998))); }))))); double R6_64558 = (8.5 * num(m3_64556)); double Y_64559 = (num(y_64555) - ((up6_64557 + 17.0) * num(m3_64556)));
{ double e_64560 = 0.0;
for (; (e_64560 < 7.0); (e_64560 = (e_64560 + 1.0))) {
{
(void)({ const Value t148856 = ({ const Value t148854 = T6_64552; ({ const Value t148855[] = {(truthy(double(i32(e_64560) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t148854, NM(204), SITE(89999), t148855, uint32_t(1)); }); }); set(c2_64553, NM(27), t148856, SITE(90000)); t148856; });
(void)({ const Value t148857 = c2_64553; invoke(t148857, NM(119), SITE(90001), nullptr, uint32_t(0)); });
(void)({ const Value t148858 = c2_64553; ({ const Value t148859[] = {x_64554, Value(Y_64559), Value((R6_64558 * (1.0 - (e_64560 / 7.0)))), Value((R6_64558 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148858, NM(324), SITE(90002), t148859, uint32_t(7)); }); });
(void)({ const Value t148860 = c2_64553; invoke(t148860, NM(204), SITE(90003), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148861 = get(T6_64552, NM(190), SITE(90004)); set(c2_64553, NM(289), t148861, SITE(90005)); t148861; });
(void)({ const double t148862 = 0.8; set(c2_64553, NM(290), Value(t148862), SITE(90006)); t148862; });
(void)({ const Value t148863 = c2_64553; invoke(t148863, NM(119), SITE(90007), nullptr, uint32_t(0)); });
(void)({ const Value t148864 = c2_64553; ({ const Value t148865[] = {x_64554, Value(Y_64559), Value(R6_64558), Value((R6_64558 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148864, NM(324), SITE(90008), t148865, uint32_t(7)); }); });
(void)({ const Value t148866 = c2_64553; ({ const Value t148867[] = {Value((num(x_64554) - (R6_64558 * 0.5))), Value((Y_64559 + (R6_64558 * 0.94)))}; invoke(t148866, NM(326), SITE(90009), t148867, uint32_t(2)); }); });
(void)({ const Value t148868 = c2_64553; ({ const Value t148869[] = {Value((num(x_64554) - (0.8 * num(m3_64556)))), Value((num(y_64555) - ((up6_64557 + 1.4) * num(m3_64556))))}; invoke(t148868, NM(276), SITE(90010), t148869, uint32_t(2)); }); });
(void)({ const Value t148870 = c2_64553; ({ const Value t148871[] = {add(x_64554, Value((R6_64558 * 0.5))), Value((Y_64559 + (R6_64558 * 0.94)))}; invoke(t148870, NM(326), SITE(90011), t148871, uint32_t(2)); }); });
(void)({ const Value t148872 = c2_64553; ({ const Value t148873[] = {add(x_64554, Value((0.8 * num(m3_64556)))), Value((num(y_64555) - ((up6_64557 + 1.4) * num(m3_64556))))}; invoke(t148872, NM(276), SITE(90012), t148873, uint32_t(2)); }); });
(void)({ const Value t148874 = c2_64553; invoke(t148874, NM(291), SITE(90013), nullptr, uint32_t(0)); });
(void)({ const Value t148877 = ({ const Value t148875 = T6_64552; ({ const Value t148876[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t148875, NM(204), SITE(90014), t148876, uint32_t(1)); }); }); set(c2_64553, NM(27), t148877, SITE(90015)); t148877; });
(void)({ const Value t148878 = c2_64553; ({ const Value t148879[] = {Value((num(x_64554) - (0.8 * num(m3_64556)))), Value((num(y_64555) - ((up6_64557 + 1.4) * num(m3_64556)))), Value((1.6 * num(m3_64556))), Value((1.3 * num(m3_64556)))}; invoke(t148878, NM(46), SITE(90016), t148879, uint32_t(4)); }); });
for (Walk t148880(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t148880.next();) { Value e_64561 = t148880.now();
(void)({ const Value t148881 = K2_64550; ({ const Value t148882[] = {add(get(q2_64551, NM(103), SITE(90017)), e_64561), get(q2_64551, NM(493), SITE(90018)), ({ Obj* t148883 = object(3); copyInto(t148883, ({ const Value t148884 = K2_64550; ({ const Value t148885[] = {add(get(q2_64551, NM(495), SITE(90019)), e_64561)}; invoke(t148884, NM(631), SITE(90020), t148885, uint32_t(1)); }); })); t148883->put(NM(361), TX(1413)); t148883->put(NM(370), Value((less(e_64561, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t148883}; })}; invoke(t148881, NM(505), SITE(90021), t148882, uint32_t(3)); }); });
}
return undefined;
}
// marshchurch 45056
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65005 = c[0]; Value i_65006 = c[1]; Value T6_65007 = c[2]; 
Value P15_65008 = f477(K2_65005, T6_65007, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t150234 = T6_65007; ({ const Value t150235[] = {Value(1.0)}; invoke(t150234, NM(61), SITE(90943), t150235, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_65009 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t150236 = P15_65008; ({ const Value t150237[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_1161, Value(0.0)}; invoke(t150236, NM(282), SITE(90944), t150237, uint32_t(8)); }); });
(void)({ const Value t150238 = P15_65008; ({ const Value t150239[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_65006, NM(492), SITE(90945)), made(SHAPE(1564), {Value(1.0), white2_65009})}; invoke(t150238, NM(569), SITE(90946), t150239, uint32_t(10)); }); });
(void)({ const Value t150240 = P15_65008; ({ const Value t150241[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t150240, NM(476), SITE(90947), t150241, uint32_t(5)); }); });
Value l_65010 = Value(array());
{ double e_65011 = 1.0;
for (; (e_65011 < 8.0); (e_65011 = (e_65011 + 1.0))) {
(void)({ const Value t150243 = l_65010; ({ const Value t150244[] = {listed({listed({Value(((-13.0) + e_65011)), Value(0.0)}), listed({Value(((-13.0) + e_65011)), Value(11.0)})})}; invoke(t150243, NM(2), SITE(90948), t150244, uint32_t(1)); }); });
} }
(void)({ const Value t150245 = P15_65008; ({ const Value t150246[] = {l_65010, get(P15_65008, NM(190), SITE(90949)), Value(0.5)}; invoke(t150245, NM(210), SITE(90950), t150246, uint32_t(3)); }); });
(void)({ const Value t150247 = P15_65008; ({ const Value t150248[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t150249 = P15_65008; ({ const Value t150250[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t150249, NM(565), SITE(90951), t150250, uint32_t(1)); }); })}; invoke(t150247, NM(562), SITE(90952), t150248, uint32_t(2)); }); });
(void)({ const Value t150251 = P15_65008; ({ const Value t150252[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P15_65008, NM(190), SITE(90953)), Value(0.9)}; invoke(t150251, NM(210), SITE(90954), t150252, uint32_t(3)); }); });
(void)({ const Value t150253 = P15_65008; ({ const Value t150254[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_65009, Value(false)}; invoke(t150253, NM(349), SITE(90955), t150254, uint32_t(5)); }); });
(void)({ const Value t150255 = P15_65008; ({ const Value t150256[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t150255, NM(567), SITE(90956), t150256, uint32_t(3)); }); });
(void)({ const Value t150257 = P15_65008; ({ const Value t150258[] = {Value(30.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150257, NM(574), SITE(90957), t150258, uint32_t(5)); }); });
(void)({ const Value t150259 = P15_65008; ({ const Value t150260[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150259, NM(574), SITE(90958), t150260, uint32_t(5)); }); });
return undefined;
}
// share 45899
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65492 = c[0]; Value X_65493 = c[1]; Value z_65494 = c[2]; 
return ({ const Value t151868[] = {sd_65492, X_65493, z_65494}; call(G.mesa_1388, undefined, t151868, uint32_t(3)); });
}
// lakes 45911
Value w10055(const Call& c) { Globals& G = *now_; (void)c;     Value X_65507 = c[0]; Value z_65508 = c[1]; Value base11_65509 = c[2]; Value k_65510 = c[3]; Value sd_65511 = c[4]; Value w_65512 = c[5]; 
Value V5_65513 = get(G.LEVEL2_1385, NM(1705), SITE(91909)); Value B14_65514 = ({ const Value t151879[] = {w_65512, X_65507}; call(G.far3_1205, undefined, t151879, uint32_t(2)); }); Value q2_65515 = ({ const Value t151880[] = {sd_65511, add(Value(1440.0), k_65510), Value((num(X_65507) / ((num(z_65508) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151880, uint32_t(3)); }); Value R6_65516 = ({ const Value t151881[] = {sd_65511, add(Value(1430.0), k_65510), Value((num(X_65507) / ((num(z_65508) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151881, uint32_t(3)); });
if (less(z_65508, Value(62.0), 0)) {
return Value(({ Value t151883 = add(V5_65513, Value(1.4)); Jmax(num(t151883), ({ double t151882 = (num(base11_65509) - 1.5); (t151882 + (0.4 * num(q2_65515))); })); }));
}
if (less(z_65508, Value(78.0), 0)) {
return (less(B14_65514, Value(90.0), 0) ? Value(({ Value t151885 = add(V5_65513, Value(1.2)); Jmax(num(t151885), ({ double t151884 = (num(base11_65509) - 2.6); (t151884 + (0.5 * num(q2_65515))); })); })) : ({ const Value t151886[] = {Value((num(base11_65509) - 2.4)), add(V5_65513, Value(0.9)), ({ const Value t151887[] = {B14_65514, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151887, uint32_t(3)); })}; call(G.mix3_265, undefined, t151886, uint32_t(3)); }));
}
Value up6_65517 = ({ Value t151893 = ({ Value t151892 = ({ Value t151891 = ({ const Value t151888[] = {Value((num(base11_65509) - 2.2)), add(V5_65513, Value(1.8)), ({ const Value t151889[] = {B14_65514, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151889, uint32_t(3)); })}; call(G.mix3_265, undefined, t151888, uint32_t(3)); }); add(t151891, Value(({ double t151890 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65508) - Jmax(70.0, num(B14_65514))))) / 900.0))); (t151890 * (16.0 + (20.0 * num(R6_65516)))); }))); }); add(t151892, Value((1.4 * num(q2_65515)))); }); add(t151893, Value((less(z_65508, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151894[] = {Value((num(V5_65513) - 3.0)), up6_65517, ({ const Value t151895[] = {Value((num(z_65508) - num(B14_65514))), Value(((-14.0) - (num(z_65508) * 0.06))), Value((6.0 + (num(z_65508) * 0.06)))}; call(G.ease_267, undefined, t151895, uint32_t(3)); })}; call(G.mix3_265, undefined, t151894, uint32_t(3)); });
}
// out 47247
Value w10155(const Call& c) { (void)c;     Value K2_65974 = c[0]; 
return Value((less(get(get(K2_65974, NM(207), SITE(92508)), NM(630), SITE(92509)), Value((-4.0)), 1) && less(get(get(K2_65974, NM(501), SITE(92510)), NM(489), SITE(92511)), Value(0.3), 0)));
}
// whitegate 47471
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66125 = c[0]; Value q2_66126 = c[1]; Value T6_66127 = c[2]; 
Value P15_66128 = f477(K2_66125, T6_66127, undefined); Value w_66129 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_66130 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t153154(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t153154.next();) { Value a2_66131 = t153154.now();
(void)({ const Value t153155 = P15_66128; ({ const Value t153156[] = {Value((num(a2_66131) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_66131, Value(2.4)) || equal(a2_66131, Value((-2.6)))) ? 4.0 : 3.4)), w_66129}; invoke(t153155, NM(476), SITE(92733), t153156, uint32_t(5)); }); });
}
(void)({ const Value t153157 = P15_66128; ({ const Value t153158[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_66129}; invoke(t153157, NM(562), SITE(92734), t153158, uint32_t(2)); }); });
(void)({ const Value t153159 = P15_66128; ({ const Value t153160[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_66130}; invoke(t153159, NM(476), SITE(92735), t153160, uint32_t(5)); }); });
(void)({ const Value t153161 = P15_66128; ({ const Value t153162[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_66130}; invoke(t153161, NM(476), SITE(92736), t153162, uint32_t(5)); }); });
(void)({ const Value t153163 = P15_66128; ({ const Value t153164[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_66129, Value(1.2)}; invoke(t153163, NM(210), SITE(92737), t153164, uint32_t(3)); }); });
(void)({ const Value t153165 = P15_66128; ({ const Value t153166[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t153165, NM(349), SITE(92738), t153166, uint32_t(4)); }); });
if (less(get(K2_66125, NM(294), SITE(92739)), Value(0.4), 0)) {
(void)({ const Value t153167[] = {P15_66128, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1450, undefined, t153167, uint32_t(7)); });
(void)({ const Value t153168[] = {P15_66128, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1450, undefined, t153168, uint32_t(7)); });
}
return undefined;
}
// species 48132
Value w10239(const Call& c) { (void)c;     Value r4_66504 = c[0]; 
return (less(r4_66504, Value(0.62), 0) ? listed({TX(225), Value(9.0), Value(16.0)}) : (less(r4_66504, Value(0.78), 0) ? listed({TX(1979), Value(16.0), Value(25.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// ask 50773
Value w10370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_66878 = c[0]; 
Value T6_66879 = get(self, NM(790), SITE(93823)); Value s2_66880 = get(T6_66879, NM(103), SITE(93824)); Value me_66881 = ({ const Value t154910 = T6_66879; ({ const Value t154911[] = {Value(({ Value t154912 = get(T6_66879, NM(143), SITE(93825)); Jmax(Jmax(0.0, num(t154912)), num(get(T6_66879, NM(792), SITE(93826)))); }))}; invoke(t154910, NM(159), SITE(93827), t154911, uint32_t(1)); }); }); Value o_66882 = element(({ const Value t154915 = ({ const Value t154913 = get(T6_66879, NM(117), SITE(93828)); ({ const Value t154914[] = {Value(function(w10371, "", 1, {s2_66880, T6_66879, me_66881}, 2))}; invoke(t154913, NM(70), SITE(93829), t154914, uint32_t(1)); }); }); ({ const Value t154916[] = {Value(function(w10372, "", 2, {}, 2))}; invoke(t154915, NM(78), SITE(93830), t154916, uint32_t(1)); }); }), 0.0);
if (!truthy(o_66882)) {
return null;
}
(void)({ const Value t154918 = o_66882; Value t154917 = get(t154918, NM(2966), SITE(93831)); if (t154917.none()) { t154917 = ({ Value t154920 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t154920, std::floor((num(({ const Value t154919 = self; invoke(t154919, NM(1387), SITE(93833), nullptr, uint32_t(0)); })) * 10.0))); }); set(t154918, NM(2966), t154917, SITE(93832)); } t154917; });
if ((({ Value t154922 = get(T6_66879, NM(502), SITE(93834)); (num(t154922) - num(({ const Value t154921 = get(o_66882, NM(2967), SITE(93835)); !t154921.none() ? t154921 : Value((-9.0)); }))); }) < 0.7)) {
return o_66882;
}
(void)({ const Value t154923 = get(T6_66879, NM(502), SITE(93836)); set(o_66882, NM(2967), t154923, SITE(93837)); t154923; });
(void)({ const Value t154925 = add(({ const Value t154924 = get(o_66882, NM(1431), SITE(93838)); truthy(t154924) ? t154924 : Value(0.0); }), Value(1.0)); set(o_66882, NM(1431), t154925, SITE(93839)); t154925; });
if (({ Value t154926 = get(o_66882, NM(1431), SITE(93840)); less(t154926, get(o_66882, NM(2966), SITE(93841)), 0); })) {
return o_66882;
}
double n3_66883 = (6.0 + (4.0 * num(({ const Value t154927 = self; invoke(t154927, NM(1387), SITE(93842), nullptr, uint32_t(0)); }))));
(void)({ const Value t154928 = get(self, NM(2176), SITE(93843)); ({ const Value t154929[] = {made(SHAPE(1614), {o_66882, Value((truthy(slow5_66878) ? (0.9 + (1.4 * num(({ const Value t154930 = self; invoke(t154930, NM(1387), SITE(93844), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t154931 = self; invoke(t154931, NM(1387), SITE(93845), nullptr, uint32_t(0)); })))))), Value(function(w10373, "do", 1, {Value(n3_66883), T6_66879}, 2))})}; invoke(t154928, NM(2), SITE(93846), t154929, uint32_t(1)); }); });
return o_66882;
}
// aisle 51977
Value w10475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67353 = c[0]; Value v_67354 = c[1]; Value N8_67355 = c[2]; 
Value T6_67356 = get(self, NM(790), SITE(95161));
if (truthy(get(T6_67356, NM(3011), SITE(95162)))) {
return null;
}
bool need3_67357 = false;
double reach9_67358 = ((num(v_67354) * 5.5) + 30.0);
for (Walk t156160(get(T6_67356, NM(117), SITE(95163))); t156160.next();) { Value o_67359 = t156160.now();
{
if (truthy(({ const Value t156161 = get(o_67359, NM(780), SITE(95164)); truthy(t156161) ? t156161 : Value(less(get(o_67359, NM(370), SITE(95165)), Value(0.0), 0)); }))) {
continue;
}
double d_67360 = (num(get(o_67359, NM(103), SITE(95166))) - num(s2_67353));
if (((d_67360 < (((-num(({ Value t156162 = get(o_67359, NM(85), SITE(95167)); add(t156162, get(T6_67356, NM(85), SITE(95168))); }))) / 2.0) - 1.0)) || (d_67360 > reach9_67358))) {
continue;
}
double slow5_67361 = (num(v_67354) - num(get(o_67359, NM(296), SITE(95169))));
if (((slow5_67361 < 2.5) || !truthy(({ const Value t156170 = ({ const Value t156166 = ({ const bool t156163 = less(get(o_67359, NM(296), SITE(95170)), Value(2.5), 0); t156163 ? Value(t156163) : get(o_67359, NM(1575), SITE(95171)); }); truthy(t156166) ? t156166 : ({ const bool t156165 = ({ Value t156164 = get(o_67359, NM(2221), SITE(95172)); !equal(t156164, ({ 0.0; undefined; })); }); !t156165 ? Value(t156165) : get(o_67359, NM(20), SITE(95173)); }); }); truthy(t156170) ? t156170 : ({ const bool t156169 = less(get(o_67359, NM(296), SITE(95174)), Value(9.0), 0); !t156169 ? Value(t156169) : ({ const Value t156167 = get(T6_67356, NM(117), SITE(95175)); ({ const Value t156168[] = {Value(function(w10476, "", 1, {o_67359}, 2))}; invoke(t156167, NM(73), SITE(95176), t156168, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_67362 = ((d_67360 - (num(({ Value t156171 = get(o_67359, NM(85), SITE(95177)); add(t156171, get(T6_67356, NM(85), SITE(95178))); })) / 2.0)) / slow5_67361);
if ((t_67362 > 5.5)) {
continue;
}
if (((less(N8_67355, Value(1.0), 1) && !truthy(({ const Value t156172 = get(T6_67356, NM(117), SITE(95179)); ({ const Value t156173[] = {Value(function(w10477, "", 1, {o_67359, v_67354}, 2))}; invoke(t156172, NM(73), SITE(95180), t156173, uint32_t(1)); }); }))) && less(get(o_67359, NM(81), SITE(95181)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t156174 = true; set(o_67359, NM(20), Value(t156174), SITE(95182)); t156174; });
(void)({ const Value t156176 = (truthy(({ const bool t156175 = less(get(o_67359, NM(81), SITE(95184)), Value(0.55), 1); t156175 ? Value(t156175) : get(o_67359, NM(776), SITE(95185)); })) ? add(get(o_67359, NM(776), SITE(95183)), Value(0.3)) : Value((less(N8_67355, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_67359, NM(2221), t156176, SITE(95186)); t156176; });
(void)({ const double t156177 = 1.2; set(o_67359, NM(2995), Value(t156177), SITE(95187)); t156177; });
if ((t_67362 < 3.0)) {
(void)(need3_67357 = true);
}
}
}
if (!need3_67357) {
return null;
}
({ const Value t156178 = get(self, NM(1973), SITE(95188)); const Value t156180 = get(t156178, NM(1166), SITE(95189)); const double t156181 = (num(t156180) + 1.0); set(t156178, NM(1166), Value(t156181), SITE(95190)); t156181; });
for (Walk t156182(get(T6_67356, NM(117), SITE(95191))); t156182.next();) { Value o_67365 = t156182.now();
if (((((less(get(o_67365, NM(370), SITE(95192)), Value(0.0), 0) && !truthy(get(o_67365, NM(780), SITE(95193)))) && ({ Value t156183 = get(o_67365, NM(103), SITE(95194)); less(t156183, Value((num(s2_67353) - 4.0)), 1); })) && ((num(get(o_67365, NM(103), SITE(95195))) - num(s2_67353)) < reach9_67358)) && equal(N8_67355, Value(1.0)))) {
{
(void)({ const double t156185 = Jmin(num(({ const Value t156184 = get(o_67365, NM(2221), SITE(95196)); !t156184.none() ? t156184 : Value(9.0); })), (-0.35)); set(o_67365, NM(2221), Value(t156185), SITE(95197)); t156185; });
(void)({ const double t156186 = 0.8; set(o_67365, NM(2995), Value(t156186), SITE(95198)); t156186; });
}
}
}
return Value((less(N8_67355, Value(1.0), 1) ? 0.5 : 0.47));
}
// z 52465
Value w10517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67563 = c[0]; 
return ({ const Value t156678 = get(get(self, NM(790), SITE(95708)), NM(4), SITE(95709)); ({ const Value t156679[] = {get(o_67563, NM(103), SITE(95710)), get(o_67563, NM(81), SITE(95711)), get(o_67563, NM(370), SITE(95712))}; invoke(t156678, NM(493), SITE(95713), t156679, uint32_t(3)); }); });
}
// at19 52645
Value f10540(Value k_67719, Value L5_67712, Value o_67699, Value m3_67714, Value e_67707, Value W9_67702) { 
return ({ Arr* t156958 = array(2); spread(t156958, L5_67712); t156958->push(({ Obj* t156959 = object(4); t156959->put(NM(806), o_67699); copyInto(t156959, ({ const Value t156960[] = {k_67719}; call(m3_67714, undefined, t156960, uint32_t(1)); })); t156959->put(NM(1241), get(e_67707, NM(1241), SITE(95950))); t156959->put(NM(1242), W9_67702); Value{t156959}; })); Value{t156958}; });
}
// function 53555
Value w10603(const Call& c) { (void)c;     Value a2_68154 = c[0]; Value b_68155 = c[1]; 
return Value(({ Value t158294 = get(a2_68154, NM(103), SITE(97326)); (num(t158294) - num(get(b_68155, NM(103), SITE(97327)))); }));
}
// over 53843
Value w10625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68280 = c[0]; 
return Value((({ Value t158676 = ({ const Value t158674 = self; ({ const Value t158675[] = {o_68280, Value(0.02)}; invoke(t158674, NM(1324), SITE(97726), t158675, uint32_t(2)); }); }); less(t158676, get(o_68280, NM(81), SITE(97727)), 2); }) || ({ Value t158680 = ({ double t158679 = ({ Value t158677 = get(o_68280, NM(81), SITE(97728)); (num(t158677) * G.LANE4_1723); }); add(Value(t158679), ({ const Value t158678[] = {o_68280}; call(G.halfOf_1700, undefined, t158678, uint32_t(1)); })); }); less(t158680, get(self, NM(595), SITE(97729)), 0); })));
}
// column 54302
Value w10665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68448 = c[0]; Value dir_68449 = c[1]; 
Value near14_68450 = Value(function(w10666, "near14", 1, {dir_68449, s2_68448}, 2));
return ({ const Value t159244 = ({ const bool t159240 = ({ double t159237 = std::fabs((num(s2_68448) - num(({ Value t159236 = get(self, NM(1563), SITE(98313)); element(t159236, (less(dir_68449, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t159237 < G.APART2_1753); }); t159240 ? Value(t159240) : ({ const Value t159238 = get(self, NM(117), SITE(98314)); ({ const Value t159239[] = {near14_68450}; invoke(t159238, NM(73), SITE(98315), t159239, uint32_t(1)); }); }); }); truthy(t159244) ? t159244 : ({ const bool t159243 = less(dir_68449, Value(0.0), 1); !t159243 ? Value(t159243) : ({ const Value t159241 = get(get(self, NM(817), SITE(98316)), NM(117), SITE(98317)); ({ const Value t159242[] = {near14_68450}; invoke(t159241, NM(73), SITE(98318), t159242, uint32_t(1)); }); }); }); });
}
// bake 55925
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value key7_69006 = c[0]; Value w_69007 = c[1]; Value h4_69008 = c[2]; Value at19_69009 = c[3]; 
Value q2_69010 = ({ const Value t161210 = G.have2_1794; ({ const Value t161211[] = {key7_69006}; invoke(t161210, NM(75), SITE(100799), t161211, uint32_t(1)); }); });
if (truthy(q2_69010)) {
return q2_69010;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value cv_69011 = ({ const Value t161212 = global(NM(5), SITE(100800)); ({ const Value t161213[] = {TX(19)}; invoke(t161212, NM(41), SITE(100801), t161213, uint32_t(1)); }); });
(void)({ const Value t161214 = w_69007; set(cv_69011, NM(29), t161214, SITE(100802)); t161214; });
(void)({ const Value t161215 = h4_69008; set(cv_69011, NM(42), t161215, SITE(100803)); t161215; });
Value x_69012 = ({ const Value t161216 = cv_69011; ({ const Value t161217[] = {TX(20)}; invoke(t161216, NM(43), SITE(100804), t161217, uint32_t(1)); }); }); Value im_69013 = ({ Value t161219; t161219 = ({ const Value t161220 = x_69012; const Value t161221 = get(t161220, NM(871), SITE(100805)); if (t161221.none()) goto L161218; ({ const Value t161222[] = {w_69007, h4_69008}; call(t161221, t161220, t161222, uint32_t(2)); }); }); L161218: t161219; });
if (!truthy(({ Value t161224; t161224 = ({ const Value t161225 = im_69013; if (t161225.none()) goto L161223; get(t161225, NM(235), SITE(100806)); }); L161223: t161224; }))) {
return null;
}
{ double j_69014 = 0.0; double o_69015 = 0.0;
for (; less(Value(j_69014), h4_69008, 0); (j_69014 = (j_69014 + 1.0))) {
{ double i_69016 = 0.0;
for (; less(Value(i_69016), w_69007, 0); (i_69016 = (i_69016 + 1.0)), (void)(o_69015 = (o_69015 + 4.0))) {
{
Value l_69017 = ({ const Value t161228[] = {Value(i_69016), Value(j_69014)}; call(at19_69009, undefined, t161228, uint32_t(2)); });
{ double n3_69018 = 0.0;
for (; (n3_69018 < 3.0); (n3_69018 = (n3_69018 + 1.0))) {
(void)({ Value t161234 = get(im_69013, NM(235), SITE(100807)); double t161235 = ({ double t161232 = o_69015; (t161232 + n3_69018); }); ({ const double t161233 = (255.0 * num(({ const Value t161230[] = {Value((num(l_69017) * num(({ Value t161231 = G.l__1796; element(t161231, n3_69018); }))))}; call(G.clamp4_264, undefined, t161230, uint32_t(1)); }))); put(t161234, Value(t161235), Value(t161233)); t161233; }); });
} }
(void)({ Value t161237 = get(im_69013, NM(235), SITE(100808)); ({ const double t161236 = 255.0; put(t161237, Value((o_69015 + 3.0)), Value(t161236)); t161236; }); });
}
} }
} }
(void)({ const Value t161238 = x_69012; ({ const Value t161239[] = {im_69013, Value(0.0), Value(0.0)}; invoke(t161238, NM(243), SITE(100809), t161239, uint32_t(3)); }); });
(void)({ const Value t161240 = G.have2_1794; ({ const Value t161241[] = {key7_69006, cv_69011}; invoke(t161240, NM(76), SITE(100810), t161241, uint32_t(2)); }); });
if (({ Value t161242 = get(G.have2_1794, NM(111), SITE(100811)); less(t161242, Value(G.KEEP3_1788), 1); })) {
(void)({ const Value t161243 = G.have2_1794; ({ const Value t161244[] = {get(({ const Value t161246 = ({ const Value t161245 = G.have2_1794; invoke(t161245, NM(112), SITE(100812), nullptr, uint32_t(0)); }); invoke(t161246, NM(113), SITE(100813), nullptr, uint32_t(0)); }), NM(114), SITE(100814))}; invoke(t161243, NM(115), SITE(100815), t161244, uint32_t(1)); }); });
}
return cv_69011;
}
// free4 56227
Value w10799(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_69212 = c[0]; Value b_69213 = c[1]; 
Value p_69214 = ({ const Value t161680 = self; ({ const Value t161681[] = {a2_69212}; invoke(t161680, NM(256), SITE(101095), t161681, uint32_t(1)); }); }); Value q2_69215 = ({ const Value t161682 = self; ({ const Value t161683[] = {b_69213}; invoke(t161682, NM(256), SITE(101096), t161683, uint32_t(1)); }); });
return (({ Value t161684 = get(p_69214, NM(221), SITE(101097)); equal(t161684, get(q2_69215, NM(221), SITE(101098))); }) ? p_69214 : null);
}
// laugh 56708
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value t_69689 = c[0]; 
return made(SHAPE(1696), {Value((0.1 + (0.1 * num(({ const Value t162474[] = {({ const Value t162475[] = {Value((num(t_69689) * 6.0))}; call(G.sin3_1842, undefined, t162475, uint32_t(1)); })}; call(G.abs2_1844, undefined, t162474, uint32_t(1)); }))))), listed({Value(0.14), Value((-0.34))}), listed({Value(0.2), Value((-0.4))}), Value(((-0.2) + (0.1 * num(({ const Value t162476[] = {Value((num(t_69689) * 12.0))}; call(G.sin3_1842, undefined, t162476, uint32_t(1)); })))))});
}
// tug 56724
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value t_69701 = c[0]; 
return made(SHAPE(1721), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t162489[] = {Value((num(t_69701) * 6.0))}; call(G.sin3_1842, undefined, t162489, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// wai 56743
Value w10960(const Call& c) { Globals& G = *now_; (void)c;     Value t_69714 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t162505[] = {t_69714, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162505, uint32_t(4)); })))), Value((0.1 * num(({ const Value t162506[] = {t_69714, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162506, uint32_t(4)); }))))});
}
// weld 56796
Value w10991(const Call& c) { Globals& G = *now_; (void)c;     Value t_69753 = c[0]; 
return made(SHAPE(1706), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t162573[] = {Value((num(t_69753) * 21.0))}; call(G.sin3_1842, undefined, t162573, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// M2 57918
Value w11019(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69864 = c[0]; 
return (G.DOM3_1874 ? ({ const Value t162758[] = {s2_69864}; construct(global(NM(274), SITE(101364)), t162758, uint32_t(1)); }) : s2_69864);
}
// P7 60408
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_69992 = c[0]; 
return (truthy(({ const Value t162953 = t_69992; !truthy(t162953) ? t162953 : Value(G.DOM5_1946); })) ? ({ const Value t162952[] = {t_69992}; construct(global(NM(274), SITE(101447)), t162952, uint32_t(1)); }) : t_69992);
}
// function 68193
static Sleeper g11412(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71406 = c[0]; 
Value o_71407 = ({ const Value t167603 = S44_71406; ({ const Value t167604[] = {TX(1131)}; invoke(t167603, NM(1133), SITE(104922), t167604, uint32_t(1)); }); }); Value d_71408 = ({ const Value t167605 = S44_71406; ({ const Value t167606[] = {({ const Value t167607 = S44_71406; ({ const Value t167608[] = {TX(1410), TX(966), TX(1587), TX(1719)}; invoke(t167607, NM(1132), SITE(104923), t167608, uint32_t(4)); }); }), o_71407, made(SHAPE(274), {Value(false)})}; invoke(t167605, NM(1134), SITE(104924), t167606, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167609 = o_71407; ({ const Value t167610[] = {Value((num(get(S44_71406, NM(7), SITE(104925))) - 2.5)), get(S44_71406, NM(493), SITE(104926))}; invoke(t167609, NM(1131), SITE(104927), t167610, uint32_t(2)); }); })});
(void)({ const double t167611 = 1.0; set(o_71407, NM(370), Value(t167611), SITE(104928)); t167611; });
Value b_71409 = ({ const Value t167612 = S44_71406; ({ const Value t167613[] = {TX(1400), get(o_71407, NM(7), SITE(104929)), get(S44_71406, NM(493), SITE(104930))}; invoke(t167612, NM(411), SITE(104931), t167613, uint32_t(3)); }); });
{ double i_71410 = 0.0;
for (; ({ double t167617 = i_71410; less(Value(t167617), ({ const Value t167615 = S44_71406; ({ const Value t167616[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167615, NM(1132), SITE(104932), t167616, uint32_t(3)); }); }), 0); }); (i_71410 = (i_71410 + 1.0))) {
{
(void)({ const bool t167618 = true; set(b_71409, NM(1162), Value(t167618), SITE(104933)); t167618; });
(void)({ const bool t167619 = true; set(d_71408, NM(1136), Value(t167619), SITE(104934)); t167619; });
(void)(co_await Each{({ const Value t167620 = o_71407; ({ const Value t167621[] = {TX(1390), Value(1.2), made(SHAPE(185), {TX(1400), TX(11923)})}; invoke(t167620, NM(1135), SITE(104935), t167621, uint32_t(3)); }); })});
(void)({ const bool t167622 = false; set(b_71409, NM(1162), Value(t167622), SITE(104936)); t167622; });
Value X_71411 = ({ Value t167625 = get(S44_71406, NM(7), SITE(104937)); add(t167625, ({ const Value t167623 = S44_71406; ({ const Value t167624[] = {Value(1.0), Value(3.0)}; invoke(t167623, NM(126), SITE(104938), t167624, uint32_t(2)); }); })); }); Value x02_71412 = get(o_71407, NM(7), SITE(104939));
(void)({ const Value t167626 = S44_71406; ({ const Value t167627[] = {({ const Value t167628 = Value(function(w11413, "", 0, {x02_71412, X_71411, b_71409}, 0)); call(t167628, undefined, nullptr, uint32_t(0)); })}; invoke(t167626, NM(453), SITE(104940), t167627, uint32_t(1)); }); });
(void)({ const Value t167629 = TX(1209); set(o_71407, NM(361), t167629, SITE(104941)); t167629; });
(void)(co_await Each{({ const Value t167630 = d_71408; ({ const Value t167631[] = {X_71411, Value((num(get(S44_71406, NM(493), SITE(104942))) - 0.05)), made(SHAPE(271), {Value(4.2)})}; invoke(t167630, NM(1131), SITE(104943), t167631, uint32_t(3)); }); })});
if (truthy(({ const Value t167632 = S44_71406; ({ const Value t167633[] = {Value(0.2)}; invoke(t167632, NM(124), SITE(104944), t167633, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167634[] = {S44_71406, d_71408, Value(2.0)}; call(G.sniff_7524, undefined, t167634, uint32_t(3)); })});
}
}
(void)({ const bool t167635 = true; set(b_71409, NM(1162), Value(t167635), SITE(104945)); t167635; });
(void)(co_await Each{({ const Value t167636 = d_71408; ({ const Value t167637[] = {add(get(o_71407, NM(7), SITE(104946)), Value(0.8)), Value((num(get(S44_71406, NM(493), SITE(104947))) - 0.05)), made(SHAPE(271), {Value(3.0)})}; invoke(t167636, NM(1131), SITE(104948), t167637, uint32_t(3)); }); })});
if (truthy(({ const Value t167638 = S44_71406; ({ const Value t167639[] = {Value(0.4)}; invoke(t167638, NM(124), SITE(104949), t167639, uint32_t(1)); }); }))) {
(void)({ const Value t167640[] = {S44_71406, d_71408, Value((-20.0))}; call(G.bark_2167, undefined, t167640, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167641 = S44_71406; ({ const Value t167642[] = {Value(0.8)}; invoke(t167641, NM(1074), SITE(104950), t167642, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167643 = true; set(b_71409, NM(1139), Value(t167643), SITE(104951)); t167643; });
(void)({ const bool t167644 = false; set(d_71408, NM(1136), Value(t167644), SITE(104952)); t167644; });
(void)(co_await Each{({ const Value t167645 = o_71407; invoke(t167645, NM(143), SITE(104953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70078
Value w11543(const Call& c) { (void)c;   const Value g_71827 = c.fn->held_()[0];   
return Value(less(get(g_71827, NM(174), SITE(106556)), Value(0.0), 3));
}
// pick 70479
Value w11602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_71990 = c[0]; Value only2_71991 = c[1]; 
Value H7_71992 = get(self, NM(2130), SITE(107195)); Value all6_71993 = ({ const Value t170435 = G.PLAYS_2161; ({ const Value t170436[] = {Value(function(w11603, "", 1, {r4_71990, only2_71991, self}, 2))}; invoke(t170435, NM(70), SITE(107196), t170436, uint32_t(1)); }); }); Value known5_71994 = ({ const Value t170437 = all6_71993; ({ const Value t170438[] = {Value(function(w11605, "", 1, {H7_71992}, 2))}; invoke(t170437, NM(70), SITE(107197), t170438, uint32_t(1)); }); }); Value base11_71995 = (truthy(lengthOf(known5_71994, SITE(107199))) ? ({ Arr* t170439 = array(1); spread(t170439, ({ const Value t170440 = known5_71994; ({ const Value t170441[] = {Value(function(w11606, "", 1, {H7_71992}, 2))}; invoke(t170440, NM(16), SITE(107198), t170441, uint32_t(1)); }); })); const Value t170439r = call(G.min9_2200, undefined, t170439->a, uint32_t(t170439->n)); keep(t170439); t170439r; }) : Value(0.0)); Value L5_71996 = ({ const Value t170444 = ({ const Value t170442 = all6_71993; ({ const Value t170443[] = {Value(function(w11607, "", 1, {H7_71992, base11_71995}, 2))}; invoke(t170442, NM(16), SITE(107200), t170443, uint32_t(1)); }); }); ({ const Value t170445[] = {Value(function(w11608, "", 2, {}, 2))}; invoke(t170444, NM(78), SITE(107201), t170445, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_71996, SITE(107202)))) {
return null;
}
Value few2_71997 = ({ const Value t170446 = L5_71996; ({ const Value t170447[] = {Value(function(w11609, "", 1, {L5_71996}, 2))}; invoke(t170446, NM(70), SITE(107203), t170447, uint32_t(1)); }); }); Value late3_71998 = ({ const Value t170448[] = {({ const Value t170454 = ({ const Value t170452 = ({ const Value t170450 = ({ Arr* t170449 = array(1); spread(t170449, L5_71996); Value{t170449}; }); ({ const Value t170451[] = {Value(function(w11610, "", 1, {}, 2))}; invoke(t170450, NM(70), SITE(107204), t170451, uint32_t(1)); }); }); ({ const Value t170453[] = {Value(function(w11611, "", 2, {}, 2))}; invoke(t170452, NM(78), SITE(107205), t170453, uint32_t(1)); }); }); ({ const Value t170455[] = {Value(0.0), Value(double(i32((num(lengthOf(L5_71996, SITE(107206))) * 0.55)) | i32(0.0)))}; invoke(t170454, NM(74), SITE(107207), t170455, uint32_t(2)); }); })}; construct(global(NM(306), SITE(107208)), t170448, uint32_t(1)); }); Value F6_71999 = ({ const Value t170456 = few2_71997; ({ const Value t170457[] = {Value(function(w11612, "", 1, {late3_71998}, 2))}; invoke(t170456, NM(70), SITE(107209), t170457, uint32_t(1)); }); }); Value from4_72000 = (truthy(lengthOf(F6_71999, SITE(107210))) ? F6_71999 : few2_71997);
Value like_72001 = Value(function(w11613, "like", 1, {self}, 2));
if (!truthy(only2_71991)) {
(void)({ const Value t170458 = from4_72000; ({ const Value t170459[] = {Value(function(w11614, "", 2, {like_72001}, 2))}; invoke(t170458, NM(78), SITE(107211), t170459, uint32_t(1)); }); });
}
{ double n3_72019 = 0.0;
for (; truthy(({ const bool t170461 = (n3_72019 < 6.0); !t170461 ? Value(t170461) : lengthOf(from4_72000, SITE(107212)); })); (n3_72019 = (n3_72019 + 1.0))) {
{
const Value t170467 = listOf(({ const Value t170462 = from4_72000; ({ const Value t170463[] = {Value(double(i32(({ Value t170466 = (truthy(only2_71991) ? ({ const Value t170464 = self; invoke(t170464, NM(1387), SITE(107213), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t170465 = self; invoke(t170465, NM(1387), SITE(107214), nullptr, uint32_t(0)); })), 1.7))); (num(t170466) * num(lengthOf(from4_72000, SITE(107215)))); })) | i32(0.0))), Value(1.0)}; invoke(t170462, NM(526), SITE(107216), t170463, uint32_t(2)); }); })); Value q2_72020 = element(t170467, 0.0); Value spot7_72021 = ({ const Value t170468 = self; ({ const Value t170469[] = {get(q2_72020, NM(124), SITE(107217))}; invoke(t170468, NM(1044), SITE(107218), t170469, uint32_t(1)); }); });
if (!truthy(spot7_72021)) {
continue;
}
(void)({ Value t170473 = get(get(q2_72020, NM(124), SITE(107222)), NM(80), SITE(107223)); ({ const Value t170472 = listed({add(element(get(q2_72020, NM(140), SITE(107219)), 0.0), Value(1.0)), ({ const Value t170471 = add(({ const Value t170470 = get(H7_71992, NM(81), SITE(107220)); truthy(t170470) ? t170470 : Value(0.0); }), Value(1.0)); set(H7_71992, NM(81), t170471, SITE(107221)); t170471; })}); put(H7_71992, t170473, t170472); t170472; }); });
(void)({ Value t170475; t170475 = ({ const Value t170476 = self; const Value t170477 = get(t170476, NM(3166), SITE(107224)); if (t170477.none()) goto L170474; ({ const Value t170478[] = {H7_71992}; call(t170477, t170476, t170478, uint32_t(1)); }); }); L170474: t170475; });
return ({ Obj* t170479 = object(2); copyInto(t170479, get(q2_72020, NM(124), SITE(107225))); t170479->put(NM(1044), spot7_72021); Value{t170479}; });
}
} }
return null;
}
// indoors 70649
Value w11640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72153 = get(self, NM(1140), SITE(107510));
return (!truthy(P15_72153) ? Value(array()) : ({ const Value t170796 = ({ const Value t170794 = ({ const Value t170793 = self; invoke(t170793, NM(292), SITE(107511), nullptr, uint32_t(0)); }); ({ const Value t170795[] = {Value(function(w11641, "", 1, {}, 2))}; invoke(t170794, NM(70), SITE(107512), t170795, uint32_t(1)); }); }); ({ const Value t170797[] = {Value(function(w11642, "", 1, {self}, 2))}; invoke(t170796, NM(16), SITE(107513), t170797, uint32_t(1)); }); }));
}
// skateboard 71036
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72584 = c[0]; Value a2_72585 = c[1]; Value x_72586 = c[2]; Value y_72587 = c[3]; Value m3_72588 = c[4]; Value t_72589 = c[5]; 
Value P15_72590 = ({ const Value t171406[] = {K2_72584, a2_72585, x_72586, y_72587, m3_72588}; call(G.pen2_2224, undefined, t171406, uint32_t(5)); });
(void)({ const Value t171407 = P15_72590; ({ const Value t171408[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t171409[] = {TX(887)}; call(t_72589, undefined, t171409, uint32_t(1)); }), Value(0.035)}; invoke(t171407, NM(49), SITE(107846), t171408, uint32_t(3)); }); });
(void)({ const Value t171410 = P15_72590; ({ const Value t171411[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t171412[] = {TX(519)}; call(t_72589, undefined, t171412, uint32_t(1)); }), Value(false)}; invoke(t171410, NM(349), SITE(107847), t171411, uint32_t(5)); }); });
(void)({ const Value t171413 = P15_72590; ({ const Value t171414[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t171415[] = {TX(519)}; call(t_72589, undefined, t171415, uint32_t(1)); }), Value(false)}; invoke(t171413, NM(349), SITE(107848), t171414, uint32_t(5)); }); });
return undefined;
}
// TAU 72781
Value w11810(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_2409);
}
// jack 72810
Value w11839(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_2431;
}
// jacket 78383
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value p_75832 = c[0]; 
(void)({ const Value t179091 = p_75832; ({ const Value t179092[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2418}; invoke(t179091, NM(171), SITE(113581), t179092, uint32_t(4)); }); });
(void)({ const Value t179093 = p_75832; ({ const Value t179094[] = {TX(12168), ({ const Value t179095 = p_75832; ({ const Value t179096[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12169)}), listed({Value(0.5), TX(12170)}), listed({Value(1.0), TX(12171)})}; invoke(t179095, NM(127), SITE(113582), t179096, uint32_t(7)); }); })}; invoke(t179093, NM(550), SITE(113583), t179094, uint32_t(2)); }); });
(void)({ const Value t179097 = p_75832; ({ const Value t179098[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12172), Value(0.012)}; invoke(t179097, NM(117), SITE(113584), t179098, uint32_t(3)); }); });
(void)({ const Value t179099 = p_75832; ({ const Value t179100[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2643)}; invoke(t179099, NM(61), SITE(113585), t179100, uint32_t(5)); }); });
(void)({ const Value t179101 = p_75832; ({ const Value t179102[] = {TX(12173), Value((-0.1)), Value(0.508), Value(0.034), TX(4134)}; invoke(t179101, NM(174), SITE(113586), t179102, uint32_t(5)); }); });
(void)({ const Value t179103 = p_75832; ({ const Value t179104[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t179103, NM(117), SITE(113587), t179104, uint32_t(3)); }); });
(void)({ const Value t179105 = p_75832; ({ const Value t179106[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12174), Value(0.01)}; invoke(t179105, NM(117), SITE(113588), t179106, uint32_t(3)); }); });
return undefined;
}
// drainer 78526
Value w12283(const Call& c) { (void)c;     Value p_75917 = c[0]; Value t_75918 = c[1]; 
(void)({ const Value t179341 = p_75917; ({ const Value t179342[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t179341, NM(239), SITE(113724), t179342, uint32_t(3)); }); });
for (Walk t179343(listed({Value((-1.0)), Value(1.0)})); t179343.next();) { Value d_75919 = t179343.now();
(void)({ const Value t179344 = p_75917; ({ const Value t179345[] = {Value((num(d_75919) * 0.24)), Value(0.04), Value(0.04), TX(652)}; invoke(t179344, NM(171), SITE(113725), t179345, uint32_t(4)); }); });
}
(void)({ const Value t179346 = p_75917; ({ const Value t179347[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t179348 = p_75917; ({ const Value t179349[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12232)}), listed({Value(0.4), TX(12110)}), listed({Value(1.0), TX(12233)})}; invoke(t179348, NM(127), SITE(113726), t179349, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t179346, NM(61), SITE(113727), t179347, uint32_t(7)); }); });
(void)({ const Value t179350 = p_75917; ({ const Value t179351[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4612)}; invoke(t179350, NM(61), SITE(113728), t179351, uint32_t(5)); }); });
(void)({ const Value t179352 = p_75917; ({ const Value t179353[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1840)}; invoke(t179352, NM(124), SITE(113729), t179353, uint32_t(2)); }); });
return undefined;
}
// spiky 81895
Value w12518(const Call& c) { Globals& G = *now_; (void)c;     Value x_77083 = c[0]; Value y_77084 = c[1]; Value r4_77085 = c[2]; Value s2_77086 = c[3]; Value t181625 = c[4]; if (t181625.undef()) t181625 = Value(9.0); Value n3_77087 = t181625; 
Value l_77088 = Value(array());
{ double i_77089 = 0.0;
for (; ({ double t181627 = i_77089; (t181627 < (num(n3_77087) * 2.0)); }); (i_77089 = (i_77089 + 1.0))) {
{
double a2_77090 = ((i_77089 / num(n3_77087)) * M_PI); double q2_77091 = (truthy(double(i32(i_77089) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t181628[] = {s2_77086, Value(i_77089)}; call(G.hash_268, undefined, t181628, uint32_t(2)); })))));
(void)({ const Value t181629 = l_77088; ({ const Value t181630[] = {listed({add(x_77083, Value(((std::cos(a2_77090) * num(r4_77085)) * q2_77091))), add(y_77084, Value(((std::sin(a2_77090) * num(r4_77085)) * q2_77091)))})}; invoke(t181629, NM(2), SITE(115152), t181630, uint32_t(1)); }); });
}
} }
return l_77088;
}
// edgeOf 82098
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value col_77212 = c[0]; Value line10_77213 = c[1]; 
return ({ const Value t181873[] = {({ const Value t181874[] = {col_77212, line10_77213, Value(0.34)}; call(G.mixc3_2567, undefined, t181874, uint32_t(3)); }), ({ const Value t181875[] = {col_77212, G.BLACK8_2646, Value(0.66)}; call(G.mixc3_2567, undefined, t181875, uint32_t(3)); }), ({ const Value t181876[] = {Value(({ double t181878 = ({ double t181877 = (num(element(col_77212, 0.0)) * 0.3); (t181877 + (num(element(col_77212, 1.0)) * 0.59)); }); (t181878 + (num(element(col_77212, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_267, undefined, t181876, uint32_t(3)); })}; call(G.mixc3_2567, undefined, t181873, uint32_t(3)); });
}
// woodbridge 87311
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77443 = c[0]; Value i_77444 = c[1]; Value T6_77445 = c[2]; 
Value R6_77446 = ({ const Value t182472[] = {K2_77443}; call(G.river3_2705, undefined, t182472, uint32_t(1)); });
if (!truthy(R6_77446)) {
return undefined;
}
double z_77447 = 128.0;
if ((less(({ const Value t182473[] = {get(K2_77443, NM(500), SITE(115610)), Value((num(get(i_77444, NM(103), SITE(115611))) - 80.0))}; call(G.far3_1205, undefined, t182473, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t182474[] = {get(K2_77443, NM(500), SITE(115612)), add(get(i_77444, NM(103), SITE(115613)), Value(80.0))}; call(G.far3_1205, undefined, t182474, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_77448 = ({ Value t182475 = get(K2_77443, NM(116), SITE(115614)); (num(t182475) / num(add(Value(z_77447), get(K2_77443, NM(587), SITE(115615))))); }); Value P15_77449 = ({ const Value t182476[] = {K2_77443, ({ Obj* t182477 = object(4); copyInto(t182477, T6_77445); t182477->put(NM(477), ({ const Value t182478 = K2_77443; ({ const Value t182479[] = {get(i_77444, NM(103), SITE(115616)), Value(z_77447)}; invoke(t182478, NM(592), SITE(115617), t182479, uint32_t(2)); }); })); t182477->put(NM(8), ({ const Value t182480 = K2_77443; ({ const Value t182481[] = {get(R6_77446, NM(702), SITE(115618)), Value(z_77447)}; invoke(t182480, NM(593), SITE(115619), t182481, uint32_t(2)); }); })); t182477->put(NM(302), Value(m3_77448)); Value{t182477}; }), made(SHAPE(273), {Value((less(({ const Value t182482 = T6_77445; ({ const Value t182483[] = {Value(1.0)}; invoke(t182482, NM(61), SITE(115620), t182483, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2716, undefined, t182476, uint32_t(3)); }); Value wood5_77450 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_77451 = 92.0;
Value st6_77452 = Value(array());
{ double e_77453 = 0.0;
for (; (e_77453 <= 16.0); (e_77453 = (e_77453 + 1.0))) {
{
double a2_77454 = ((-l_77451) + (((e_77453 * 2.0) * l_77451) / 16.0));
(void)({ const Value t182485 = st6_77452; ({ const Value t182486[] = {listed({listed({Value(a2_77454), Value((-1.0))}), listed({Value(a2_77454), Value(2.6)})}), listed({listed({Value((a2_77454 + 1.2)), Value((-1.0))}), listed({Value((a2_77454 + 1.2)), Value(2.6)})})}; invoke(t182485, NM(2), SITE(115621), t182486, uint32_t(2)); }); });
}
} }
(void)({ const Value t182487 = P15_77449; ({ const Value t182488[] = {st6_77452, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_77448)))}; invoke(t182487, NM(210), SITE(115622), t182488, uint32_t(3)); }); });
for (Walk t182489(listed({Value((-1.0)), Value(1.0)})); t182489.next();) { Value d_77455 = t182489.now();
{
(void)({ const Value t182490 = P15_77449; ({ const Value t182491[] = {listed({listed({Value((num(d_77455) * (l_77451 - 2.0))), Value((-1.0))}), listed({Value((num(d_77455) * (l_77451 - 2.0))), Value(2.4)}), listed({Value((num(d_77455) * (l_77451 + 22.0))), Value(1.6)}), listed({Value((num(d_77455) * (l_77451 + 30.0))), Value((-1.0))})}), G.STONE2_2708}; invoke(t182490, NM(562), SITE(115623), t182491, uint32_t(2)); }); });
(void)({ const Value t182492 = P15_77449; ({ const Value t182493[] = {Value((num(d_77455) * (l_77451 + 9.0))), Value(1.8), Value(12.0), TX(225), add(Value(2.0), d_77455)}; invoke(t182492, NM(574), SITE(115624), t182493, uint32_t(5)); }); });
(void)({ const Value t182494 = P15_77449; ({ const Value t182495[] = {Value((num(d_77455) * (l_77451 + 18.0))), Value(1.4), Value(9.0), TX(225), Value(4.0)}; invoke(t182494, NM(574), SITE(115625), t182495, uint32_t(5)); }); });
}
}
(void)({ const Value t182496 = P15_77449; ({ const Value t182497[] = {Value((-l_77451)), Value(2.5), Value((2.0 * l_77451)), Value(1.3), wood5_77450}; invoke(t182496, NM(476), SITE(115626), t182497, uint32_t(5)); }); });
(void)({ const Value t182498 = P15_77449; ({ const Value t182499[] = {Value((-l_77451)), Value(3.8), Value((2.0 * l_77451)), Value(1.5), ({ const Value t182500 = K2_77443; ({ const Value t182501[] = {({ const Value t182502 = K2_77443; ({ const Value t182503[] = {({ const Value t182504 = get(K2_77443, NM(207), SITE(115627)); ({ const Value t182505[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t182504, NM(193), SITE(115628), t182505, uint32_t(1)); }); }), G.WARM4_1157, Value((0.45 * num(({ const Value t182506 = get(K2_77443, NM(207), SITE(115629)); ({ const Value t182507[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t182506, NM(220), SITE(115630), t182507, uint32_t(4)); }); }))))}; invoke(t182502, NM(556), SITE(115631), t182503, uint32_t(3)); }); })}; invoke(t182500, NM(555), SITE(115632), t182501, uint32_t(1)); }); }), Value(false)}; invoke(t182498, NM(476), SITE(115633), t182499, uint32_t(6)); }); });
(void)({ const Value t182508 = P15_77449; ({ const Value t182509[] = {({ const Value t182510 = global(NM(122), SITE(115634)); ({ const Value t182511[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w12577, "", 2, {Value(l_77451)}, 2))}; invoke(t182510, NM(123), SITE(115635), t182511, uint32_t(2)); }); }), wood5_77450, Value(1.0)}; invoke(t182508, NM(210), SITE(115636), t182509, uint32_t(3)); }); });
(void)({ const Value t182512 = P15_77449; ({ const Value t182513[] = {listed({listed({Value(((-l_77451) - 1.0)), Value(5.1)}), listed({Value(((-l_77451) + 0.6)), Value(7.9)}), listed({Value((l_77451 - 0.6)), Value(7.9)}), listed({Value((l_77451 + 1.0)), Value(5.1)})}), ({ const Value t182514 = P15_77449; ({ const Value t182515[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182514, NM(565), SITE(115637), t182515, uint32_t(1)); }); })}; invoke(t182512, NM(562), SITE(115638), t182513, uint32_t(2)); }); });
if ((less(get(K2_77443, NM(613), SITE(115639)), Value(0.3), 0) && less(get(K2_77443, NM(294), SITE(115640)), Value(0.5), 0))) {
{ double e_77458 = 0.0;
for (; (e_77458 < 46.0); (e_77458 = (e_77458 + 1.0))) {
(void)({ const Value t182517 = P15_77449; ({ const Value t182518[] = {Value((((-l_77451) + 1.0) + (e_77458 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t182519 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t182519, double(i32(e_77458) & i32(1.0))); }), Value(false)}; invoke(t182517, NM(476), SITE(115641), t182518, uint32_t(6)); }); });
} }
}
(void)({ const Value t182520 = P15_77449; ({ const Value t182521[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t182520, NM(570), SITE(115642), t182521, uint32_t(5)); }); });
(void)({ const Value t182522 = P15_77449; ({ const Value t182523[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t182524 = P15_77449; ({ const Value t182525[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t182524, NM(565), SITE(115643), t182525, uint32_t(1)); }); })}; invoke(t182522, NM(562), SITE(115644), t182523, uint32_t(2)); }); });
(void)({ const Value t182526 = P15_77449; ({ const Value t182527[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_77444, NM(492), SITE(115645))}; invoke(t182526, NM(569), SITE(115646), t182527, uint32_t(9)); }); });
(void)({ const Value t182528 = P15_77449; ({ const Value t182529[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t182528, NM(567), SITE(115647), t182529, uint32_t(3)); }); });
{ double e_77459 = 0.0;
for (; (e_77459 < 5.0); (e_77459 = (e_77459 + 1.0))) {
{
double a2_77460 = ({ double t182532 = ((-70.0) + (e_77459 * 8.0)); (t182532 + (2.0 * std::sin(({ double t182531 = (num(get(K2_77443, NM(502), SITE(115648))) * 0.2); (t182531 + e_77459); })))); });
(void)({ const Value t182533 = P15_77449; ({ const Value t182534[] = {listed({listed({Value(a2_77460), Value(0.0)}), listed({Value((a2_77460 + 0.3)), Value(0.5)}), listed({Value((a2_77460 + 1.0)), Value(0.45)}), listed({Value((a2_77460 + 1.1)), Value(1.1)}), listed({Value((a2_77460 + 1.4)), Value(0.9)}), listed({Value((a2_77460 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t182533, NM(562), SITE(115649), t182534, uint32_t(3)); }); });
}
} }
(void)({ const Value t182535[] = {K2_77443, P15_77449, Value((-l_77451)), Value(l_77451), Value(3.0)}; call(G.mirror3_1168, undefined, t182535, uint32_t(5)); });
return undefined;
}
// way4 87345
Value f12579(Value u2_77475, Value z0_77465, Value i_77462, double d_77466, Value K2_77461) { 
double z_77476 = (num(z0_77465) * (1.0 + (1.9 * num(u2_77475)))); Value X_77477 = ({ Value t182600 = get(i_77462, NM(103), SITE(115688)); add(t182600, Value((d_77466 * ({ double t182599 = ((-70.0) + (260.0 * num(u2_77475))); (t182599 + (26.0 * std::sin((num(u2_77475) * 5.0)))); })))); }); double m3_77478 = ({ Value t182601 = get(K2_77461, NM(116), SITE(115689)); (num(t182601) / num(add(Value(z_77476), get(K2_77461, NM(587), SITE(115690))))); });
return listed({({ const Value t182602 = K2_77461; ({ const Value t182603[] = {X_77477, Value(z_77476)}; invoke(t182602, NM(592), SITE(115691), t182603, uint32_t(2)); }); }), ({ const Value t182604 = K2_77461; ({ const Value t182605[] = {({ const Value t182606 = get(K2_77461, NM(104), SITE(115692)); ({ const Value t182607[] = {X_77477, Value(z_77476)}; invoke(t182606, NM(81), SITE(115693), t182607, uint32_t(2)); }); }), Value(z_77476)}; invoke(t182604, NM(593), SITE(115694), t182605, uint32_t(2)); }); }), Value(m3_77478)});
}
// lift6 87606
double f12598(Value x_77658, Value a2_77650, double flat12_77653, Value w_77651, Value h4_77652, Value i_77643) { Globals& G = *now_; 
double d_77659 = ({ double t183104 = Jmax(0.0, (std::fabs((num(x_77658) - num(a2_77650))) - flat12_77653)); (t183104 / (num(w_77651) - flat12_77653)); }); double n3_77660 = Jmin(1.0, (d_77659 * 6.0));
return ({ double t183106 = ((num(h4_77652) * (0.98 - (0.98 * Jpow(d_77659, 1.15)))) - 8.0); (t183106 + ((n3_77660 * (1.0 - d_77659)) * ((9.0 * num(({ const Value t183105[] = {get(i_77643, NM(492), SITE(115970)), add(a2_77650, Value(200.0)), Value((num(x_77658) / 13.0))}; call(G.noise_269, undefined, t183105, uint32_t(3)); }))) - 4.0))); });
}
// bighotel 87758
Value w12608(const Call& c) { (void)c;     Value K2_77736 = c[0]; Value i_77737 = c[1]; Value T6_77738 = c[2]; 
Value P15_77739 = f477(K2_77736, T6_77738, made(SHAPE(1531), {Value(1.0)})); Value wood5_77740 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_77741 = 2.0;
{ double e_77742 = 0.0;
for (; (e_77742 < n3_77741); (e_77742 = (e_77742 + 1.0))) {
{
double a2_77743 = (truthy(e_77742) ? 1.0 : (-30.0)); double w_77744 = (truthy(e_77742) ? 22.0 : 28.0); double f3_77745 = (truthy(e_77742) ? ({ double t183325 = (3.0 + double(i32((num(({ const Value t183321 = T6_77738; ({ const Value t183322[] = {Value(1.0), Value(0.0)}; invoke(t183321, NM(61), SITE(116147), t183322, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t183325 - (less(({ const Value t183323 = T6_77738; ({ const Value t183324[] = {Value(1.0), Value(0.0)}; invoke(t183323, NM(61), SITE(116148), t183324, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t183326 = T6_77738; ({ const Value t183327[] = {Value(1.0), Value(0.0)}; invoke(t183326, NM(61), SITE(116149), t183327, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H7_77746 = (3.6 + (f3_77745 * 3.0));
(void)({ const Value t183328 = P15_77739; ({ const Value t183329[] = {listed({listed({Value(a2_77743), Value((-0.4))}), listed({Value(a2_77743), Value(H7_77746)}), listed({Value((a2_77743 + (w_77744 / 2.0))), Value((H7_77746 + 6.4))}), listed({Value((a2_77743 + w_77744)), Value(H7_77746)}), listed({Value((a2_77743 + w_77744)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t183328, NM(562), SITE(116150), t183329, uint32_t(2)); }); });
(void)({ const Value t183330 = P15_77739; ({ const Value t183331[] = {listed({listed({Value(a2_77743), Value((H7_77746 - 5.0))}), listed({Value(a2_77743), Value(H7_77746)}), listed({Value((a2_77743 + (w_77744 / 2.0))), Value((H7_77746 + 6.4))}), listed({Value((a2_77743 + w_77744)), Value(H7_77746)}), listed({Value((a2_77743 + w_77744)), Value((H7_77746 - 5.0))})}), wood5_77740}; invoke(t183330, NM(562), SITE(116151), t183331, uint32_t(2)); }); });
{ double q2_77747 = 0.0;
for (; (q2_77747 < f3_77745); (q2_77747 = (q2_77747 + 1.0))) {
{
double b_77748 = (3.4 + (q2_77747 * 3.0));
(void)({ const Value t183333 = P15_77739; ({ const Value t183334[] = {Value((a2_77743 + 1.8)), Value((b_77748 + 0.9)), Value((truthy(e_77742) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_77742) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t183336 = ({ Value t183335 = get(i_77737, NM(492), SITE(116152)); add(t183335, Value((e_77742 * 9.0))); }); add(t183336, Value(q2_77747)); })}; invoke(t183333, NM(569), SITE(116153), t183334, uint32_t(9)); }); });
(void)({ const Value t183337 = P15_77739; ({ const Value t183338[] = {Value((a2_77743 - 0.4)), Value(b_77748), Value((w_77744 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t183337, NM(476), SITE(116154), t183338, uint32_t(5)); }); });
if ((less(get(K2_77736, NM(613), SITE(116155)), Value(0.3), 0) && less(get(get(K2_77736, NM(207), SITE(116156)), NM(576), SITE(116157)), Value(0.1), 1))) {
(void)({ const Value t183339 = P15_77739; ({ const Value t183340[] = {Value((a2_77743 - 0.2)), Value((b_77748 + 0.9)), Value((w_77744 + 0.4)), Value(0.3), (truthy(e_77742) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t183339, NM(476), SITE(116158), t183340, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t183341 = P15_77739; ({ const Value t183342[] = {Value((a2_77743 + 1.4)), Value(0.5), Value((truthy(e_77742) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t183343 = get(i_77737, NM(492), SITE(116159)); add(t183343, Value(e_77742)); }), made(SHAPE(514), {Value(1.0)})}; invoke(t183341, NM(569), SITE(116160), t183342, uint32_t(10)); }); });
{
double d_77749 = (a2_77743 + (truthy(e_77742) ? 14.0 : 23.4));
(void)({ const Value t183344 = P15_77739; ({ const Value t183345[] = {Value(d_77749), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t183344, NM(476), SITE(116161), t183345, uint32_t(5)); }); });
(void)({ const Value t183346 = P15_77739; ({ const Value t183347[] = {Value((d_77749 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t183346, NM(476), SITE(116162), t183347, uint32_t(5)); }); });
}
(void)({ const Value t183348 = P15_77739; ({ const Value t183349[] = {listed({listed({Value((a2_77743 - 1.8)), Value((H7_77746 - 0.8))}), listed({Value((a2_77743 + (w_77744 / 2.0))), Value((H7_77746 + 6.6))}), listed({Value(((a2_77743 + w_77744) + 1.8)), Value((H7_77746 - 0.8))}), listed({Value(((a2_77743 + w_77744) + 1.8)), Value((H7_77746 - 0.1))}), listed({Value((a2_77743 + (w_77744 / 2.0))), Value((H7_77746 + 7.4))}), listed({Value((a2_77743 - 1.8)), Value((H7_77746 - 0.1))})}), ({ const Value t183350 = P15_77739; ({ const Value t183351[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t183350, NM(565), SITE(116163), t183351, uint32_t(1)); }); })}; invoke(t183348, NM(562), SITE(116164), t183349, uint32_t(2)); }); });
}
} }
return undefined;
}
// near5 89828
Value w12840(const Call& c) { (void)c;     Value K2_78720 = c[0]; 
return Value(function(w12841, "", 1, {K2_78720}, 2));
}
// function 90523
Value w12898(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78974 = c.fn->held_()[0]; const Value i_78975 = c.fn->held_()[1]; const Value r4_78977 = c.fn->held_()[2];   
return ({ const Value t185935[] = {K2_78974, i_78975, Value((-0.6)), Value((num(get(i_78975, NM(493), SITE(117698))) - 5.0)), Value(Jmod(num(get(i_78975, NM(492), SITE(117699))), 97.0)), made(SHAPE(636), {(less(({ const Value t185936[] = {Value(7.0)}; call(r4_78977, undefined, t185936, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))})}; call(G.people2_2873, undefined, t185935, uint32_t(6)); });
}
// room 91607
Value w13000(const Call& c) { Globals& G = *now_; (void)c;     Value i_79636 = c[0]; 
return (equal(({ const Value t188064[] = {TX(48), i_79636}; call(G.kindOf2_1303, undefined, t188064, uint32_t(2)); }), TX(559)) ? G.SWEPTROOM_2891 : made(SHAPE(1922), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(28)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// utah 91760
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79805 = c[0]; 
Value l_79806 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_79807 = 0.0;
for (; (e_79807 <= 16.0); (e_79807 = (e_79807 + 1.0))) {
{
double a2_79808 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_79807 / 16.0)))); double r4_79809 = (0.8 + (0.3 * num(({ const Value t188329[] = {s2_79805, Value(e_79807)}; call(G.hash_268, undefined, t188329, uint32_t(2)); }))));
(void)({ const Value t188330 = l_79806; ({ const Value t188331[] = {listed({Value(((std::cos(a2_79808) * 0.42) * r4_79809)), Value((0.52 + ((std::sin(a2_79808) * 0.48) * r4_79809)))})}; invoke(t188330, NM(2), SITE(119219), t188331, uint32_t(1)); }); });
}
} }
(void)({ const Value t188332 = l_79806; ({ const Value t188333[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t188332, NM(2), SITE(119220), t188333, uint32_t(2)); }); });
return l_79806;
}
// granitecape 94627
Value w13237(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80753 = c[0]; Value i_80754 = c[1]; Value T6_80755 = c[2]; 
Value o_80756 = ({ const Value t190571[] = {K2_80753, i_80754, T6_80755, Value(10.0)}; call(G.across_2711, undefined, t190571, uint32_t(4)); });
if (!truthy(o_80756)) {
return undefined;
}
Value P15_80757 = ({ const Value t190572[] = {K2_80753, get(o_80756, NM(790), SITE(120581)), made(SHAPE(1567), {Value(Jmax(1.0, (0.85 / num(get(get(o_80756, NM(790), SITE(120582)), NM(302), SITE(120583)))))), Value((less(({ const Value t190573 = T6_80755; ({ const Value t190574[] = {Value(1.0)}; invoke(t190573, NM(61), SITE(120584), t190574, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t190572, uint32_t(3)); }); Value s2_80758 = get(i_80754, NM(492), SITE(120585));
(void)({ const Value t190575 = P15_80757; ({ const Value t190576[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190575, NM(562), SITE(120586), t190576, uint32_t(2)); }); });
{ double e_80759 = 0.0;
for (; (e_80759 < 16.0); (e_80759 = (e_80759 + 1.0))) {
(void)({ const Value t190578[] = {K2_80753, P15_80757, Value(({ double t190580 = ((-70.0) + (e_80759 * 9.0)); (t190580 + (4.0 * num(({ const Value t190579[] = {s2_80758, Value(e_80759)}; call(G.hash_268, undefined, t190579, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190582 = (9.0 * num(({ const Value t190581[] = {s2_80758, Value(e_80759), Value(1.0)}; call(G.hash_268, undefined, t190581, uint32_t(3)); }))); (t190582 * std::sin(((M_PI * e_80759) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190583[] = {s2_80758, Value(e_80759), Value(2.0)}; call(G.hash_268, undefined, t190583, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190584[] = {s2_80758, Value(e_80759), Value(3.0)}; call(G.hash_268, undefined, t190584, uint32_t(3)); }))))), add(s2_80758, Value(e_80759)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_3001, undefined, t190578, uint32_t(8)); });
} }
{ double e_80760 = 0.0;
for (; (e_80760 < 8.0); (e_80760 = (e_80760 + 1.0))) {
(void)({ const Value t190586 = P15_80757; ({ const Value t190587[] = {Value(((-40.0) + (e_80760 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80760 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190588[] = {s2_80758, Value(e_80760), Value(4.0)}; call(G.hash_268, undefined, t190588, uint32_t(3)); }))))), TX(537), Value(e_80760)}; invoke(t190586, NM(574), SITE(120587), t190587, uint32_t(5)); }); });
} }
(void)({ const Value t190589[] = {K2_80753, P15_80757, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1168, undefined, t190589, uint32_t(6)); });
return undefined;
}
// W9 94763
double f13249(double u_80846) { 
return (110.0 + (420.0 * Jpow(u_80846, 0.7)));
}
// wob 94765
double f13251(double q2_80848, Value s2_80829, Box* e_80838) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t190835[] = {s2_80829, e_80838->v, Value(q2_80848)}; call(G.hash_268, undefined, t190835, uint32_t(3)); })) - 0.5));
}
// day7 95123
Value w13290(const Call& c) { (void)c;     Value K2_81067 = c[0]; 
return Value(less(get(get(K2_81067, NM(207), SITE(121091)), NM(630), SITE(121092)), Value((-2.0)), 1));
}
// one7 95124
Value w13291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81068 = c[0]; Value q2_81069 = c[1]; Value d_81070 = c[2]; Value o_81071 = c[3]; Value t191469 = c[4]; if (t191469.undef()) t191469 = Value(0.0); Value i_81072 = t191469; 
if (equal(get(o_81071, NM(361), SITE(121093)), TX(1320))) {
(void)({ const Value t191470[] = {K2_81068, add(get(q2_81069, NM(103), SITE(121094)), d_81070), get(q2_81069, NM(493), SITE(121095)), ({ const Value t191471 = get(o_81071, NM(370), SITE(121096)); truthy(t191471) ? t191471 : Value(1.0); }), add(get(q2_81069, NM(495), SITE(121097)), i_81072)}; call(G.chair_3010, undefined, t191470, uint32_t(5)); });
}
(void)({ const Value t191472 = K2_81068; ({ const Value t191473[] = {add(get(q2_81069, NM(103), SITE(121098)), d_81070), get(q2_81069, NM(493), SITE(121099)), ({ Obj* t191474 = object(2); copyInto(t191474, ({ const Value t191475 = K2_81068; ({ const Value t191476[] = {add(Value((num(get(q2_81069, NM(495), SITE(121100))) * 3.0)), i_81072)}; invoke(t191475, NM(631), SITE(121101), t191476, uint32_t(1)); }); })); copyInto(t191474, o_81071); Value{t191474}; })}; invoke(t191472, NM(505), SITE(121102), t191473, uint32_t(3)); }); });
return undefined;
}
// flock 95171
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81137 = c[0]; Value q2_81138 = c[1]; Value k_81139 = c[2]; Value n3_81140 = c[3]; Value wide4_81141 = c[4]; Value t191568 = c[5]; if (t191568.undef()) t191568 = Value(object()); Value o_81142 = t191568; 
{ Box* e_81143 = box(Value(0.0));
for (bool t191569 = false;; t191569 = true) { if (t191569) { e_81143 = box(e_81143->v); (e_81143->v = Value((num(e_81143->v) + 1.0)));
 } if (!less(e_81143->v, n3_81140, 0)) break;
{
double t_81145 = ({ double t191571 = ({ Value t191570 = get(K2_81137, NM(502), SITE(121177)); (num(t191570) * (0.1 + (0.06 * num(f13304(1.0, q2_81138, e_81143))))); }); (t191571 + (num(f13304(2.0, q2_81138, e_81143)) * 9.0)); });
(void)({ const Value t191572 = K2_81137; ({ const Value t191573[] = {(truthy(({ const Value t191574 = get(o_81142, NM(177), SITE(121179)); !truthy(t191574) ? t191574 : e_81143->v; })) ? get(o_81142, NM(177), SITE(121178)) : k_81139), ({ Value t191576 = get(q2_81138, NM(103), SITE(121180)); add(t191576, Value(((((num(({ Value t191575 = add(e_81143->v, Value(0.5)); add(t191575, Value((0.6 * (num(f13304(3.0, q2_81138, e_81143)) - 0.5)))); })) / num(n3_81140)) - 0.5) * 2.0) * num(wide4_81141)))); }), get(q2_81138, NM(493), SITE(121181)), made(SHAPE(1962), {Value((less(f13304(4.0, q2_81138, e_81143), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_81142, NM(780), SITE(121182))) ? Value(0.0) : ({ const Value t191577[] = {Value(std::sin(t_81145)), Value((-0.3)), Value(0.1)}; call(G.ease_267, undefined, t191577, uint32_t(3)); })), ({ double t191579 = ({ Value t191578 = get(K2_81137, NM(502), SITE(121183)); (num(t191578) * num(add(Value(1.0), f13304(5.0, q2_81138, e_81143)))); }); add(Value(t191579), e_81143->v); }), ({ Value t191583 = ({ const Value t191580 = get(o_81142, NM(1032), SITE(121184)); truthy(t191580) ? t191580 : listed({TX(489)}); }); element(t191583, double(i32(({ Value t191582 = f13304(6.0, q2_81138, e_81143); (num(t191582) * num(lengthOf(({ const Value t191581 = get(o_81142, NM(1032), SITE(121185)); truthy(t191581) ? t191581 : listed({Value(1.0)}); }), SITE(121186)))); })) | i32(0.0))); }), get(o_81142, NM(986), SITE(121187)), Value(({ Value t191585 = ({ const Value t191584 = get(o_81142, NM(152), SITE(121188)); truthy(t191584) ? t191584 : Value(1.0); }); (num(t191585) * (0.88 + (0.2 * num(f13304(7.0, q2_81138, e_81143))))); })), TX(12876), get(o_81142, NM(1056), SITE(121189))})}; invoke(t191572, NM(1156), SITE(121190), t191573, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 95406
Value w13331(const Call& c) { (void)c;   const Value K2_81282 = c.fn->held_()[0]; const Value q2_81283 = c.fn->held_()[1];  Value X_81289 = c[0]; 
return ({ const Value t191933 = get(K2_81282, NM(104), SITE(121425)); ({ const Value t191934[] = {X_81289, get(q2_81283, NM(493), SITE(121426))}; invoke(t191933, NM(81), SITE(121427), t191934, uint32_t(2)); }); });
}
// movieset 95446
Value w13336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81319 = c[0]; Value q2_81320 = c[1]; Value T6_81321 = c[2]; 
Value P15_81322 = f477(K2_81319, T6_81321, undefined);
(void)({ const Value t191985 = P15_81322; ({ const Value t191986[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t191985, NM(210), SITE(121454), t191986, uint32_t(3)); }); });
double u_81323 = ((-3.6) + (1.8 * std::sin((num(get(K2_81319, NM(502), SITE(121455))) * 0.25))));
(void)({ const Value t191987 = P15_81322; ({ const Value t191988[] = {Value((u_81323 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t191987, NM(476), SITE(121456), t191988, uint32_t(5)); }); });
(void)({ const Value t191989 = P15_81322; ({ const Value t191990[] = {listed({listed({listed({Value(u_81323), Value(0.4)}), listed({Value(u_81323), Value(1.3)})})}), get(P15_81322, NM(190), SITE(121457)), Value(1.4)}; invoke(t191989, NM(210), SITE(121458), t191990, uint32_t(3)); }); });
(void)({ const Value t191991 = P15_81322; ({ const Value t191992[] = {Value((u_81323 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t191991, NM(476), SITE(121459), t191992, uint32_t(5)); }); });
(void)({ const Value t191993 = P15_81322; ({ const Value t191994[] = {Value((u_81323 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t191993, NM(349), SITE(121460), t191994, uint32_t(4)); }); });
(void)({ const Value t191995 = P15_81322; ({ const Value t191996[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P15_81322, NM(190), SITE(121461)), Value(1.0)}; invoke(t191995, NM(210), SITE(121462), t191996, uint32_t(3)); }); });
(void)({ const Value t191997 = P15_81322; ({ const Value t191998[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t191997, NM(562), SITE(121463), t191998, uint32_t(2)); }); });
(void)({ const Value t191999 = P15_81322; ({ const Value t192000[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t191999, NM(476), SITE(121464), t192000, uint32_t(5)); }); });
(void)({ const Value t192001[] = {K2_81319, q2_81320, Value((u_81323 - 0.8)), made(SHAPE(1949), {TX(1076), Value(1.0), Value(1.0)})}; call(G.one7_3016, undefined, t192001, uint32_t(4)); });
(void)({ const Value t192002[] = {K2_81319, q2_81320, Value((-7.4)), made(SHAPE(1949), {TX(1320), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t192002, uint32_t(5)); });
(void)({ const Value t192003[] = {K2_81319, q2_81320, Value(4.4), made(SHAPE(1973), {TX(500), Value((-1.0)), Value(2.0), TX(12895), TX(1435)}), Value(2.0)}; call(G.one7_3016, undefined, t192003, uint32_t(5)); });
(void)({ const Value t192004[] = {K2_81319, q2_81320, Value(1.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(3.0)}; call(G.one7_3016, undefined, t192004, uint32_t(5)); });
(void)({ const Value t192005 = K2_81319; ({ const Value t192006[] = {TX(2138), add(get(q2_81320, NM(103), SITE(121465)), Value(8.6)), get(q2_81320, NM(493), SITE(121466)), made(SHAPE(1974), {Value((-1.0)), TX(1611), TX(2141), Value((num(get(K2_81319, NM(502), SITE(121467))) * 2.0))})}; invoke(t192005, NM(1156), SITE(121468), t192006, uint32_t(4)); }); });
return undefined;
}
// straight3 98154
Value w13598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82713 = c[0]; Value q2_82714 = c[1]; Value T6_82715 = c[2]; 
return ({ const Value t195106[] = {K2_82713, get(T6_82715, NM(7), SITE(123217)), get(T6_82715, NM(8), SITE(123218)), get(T6_82715, NM(302), SITE(123219)), get(T6_82715, NM(190), SITE(123220))}; call(G.pen4_2837, undefined, t195106, uint32_t(5)); });
}
// shirtOf 98178
Value w13601(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82724 = c[0]; Value i_82725 = c[1]; 
return ({ Value t195113 = G.CLOTH4_3111; element(t195113, double(i32((num(({ const Value t195112[] = {i_82725, Value(501.0)}; call(G.hash_268, undefined, t195112, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// nest 99018
Value w13737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83379 = c[0]; Value i_83380 = c[1]; Value T6_83381 = c[2]; 
if (!truthy(({ const Value t196820[] = {K2_83379, i_83380, Value((-9.0)), Value(9.0)}; call(G.wide2_3130, undefined, t196820, uint32_t(4)); }))) {
return undefined;
}
Value P15_83382 = ({ const Value t196821[] = {K2_83379, i_83380, T6_83381}; call(G.at9_3129, undefined, t196821, uint32_t(3)); });
(void)({ Value t196824 = get(i_83380, NM(103), SITE(124320)); Value t196825 = get(i_83380, NM(493), SITE(124321)); double t196826 = (10.0 + (2.0 * num(({ const Value t196822 = T6_83381; ({ const Value t196823[] = {Value(1.0)}; invoke(t196822, NM(61), SITE(124322), t196823, uint32_t(1)); }); })))); Value t196827 = get(i_83380, NM(492), SITE(124323)); f2999(K2_83379, TX(2167), t196824, t196825, Value(t196826), t196827, get(T6_83381, NM(559), SITE(124324)), undefined, undefined); });
(void)({ Value t196828 = get(T6_83381, NM(559), SITE(124325)); f3009(K2_83379, P15_83382, t196828, (-0.9), 4.4, 2.7, 2.0, get(i_83380, NM(492), SITE(124326))); });
if (less(({ const Value t196829 = T6_83381; ({ const Value t196830[] = {Value(2.0)}; invoke(t196829, NM(61), SITE(124327), t196830, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t196831 = get(T6_83381, NM(559), SITE(124328)); f3009(K2_83379, P15_83382, t196831, 3.0, 4.9, 1.3, 1.1, add(get(i_83380, NM(492), SITE(124329)), Value(1.0))); });
}
if (less(({ const Value t196832 = T6_83381; ({ const Value t196833[] = {Value(3.0)}; invoke(t196832, NM(61), SITE(124330), t196833, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196834[] = {K2_83379, ({ const Value t196835[] = {K2_83379, get(i_83380, NM(492), SITE(124331)), Value(0.0)}; call(G.day10_3092, undefined, t196835, uint32_t(3)); }), Value(function(w13738, "", 0, {K2_83379, i_83380}, 2))}; call(G.show_3094, undefined, t196834, uint32_t(3)); });
}
return undefined;
}
// along 100615
Value w13892(const Call& c) { (void)c;     Value l_84072 = restArgs(c, 0); 
return Value(function(w13893, "", 3, {l_84072}, 2));
}
// Y 100751
double f13909(Value b_84129, Value y_84121, Value m3_84122) { 
return (num(y_84121) - (num(b_84129) * num(m3_84122)));
}
Value w13909(const Call& c) { (void)c; const Value y_84121 = c.fn->held_()[0]; const Value m3_84122 = c.fn->held_()[1]; return Value(f13909(c[0], y_84121, m3_84122)); }
// function 102333
Value w14026(const Call& c) { (void)c;     Value a2_84898 = c[0]; 
return listed({a2_84898, Value(5.8)});
}
// liondance 103112
Value w14087(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85480 = c[0]; Value q2_85481 = c[1]; Value T6_85482 = c[2]; 
Value P15_85483 = ({ const Value t202704[] = {K2_85480, get(T6_85482, NM(7), SITE(128101)), get(T6_85482, NM(8), SITE(128102)), get(T6_85482, NM(302), SITE(128103)), get(T6_85482, NM(190), SITE(128104))}; call(G.pen5_3186, undefined, t202704, uint32_t(5)); }); Value f3_85484 = get(T6_85482, NM(204), SITE(128105)); Value t_85485 = get(K2_85480, NM(502), SITE(128106)); double hop2_85486 = (std::fabs(std::sin((num(t_85485) * 2.4))) * 0.3); Value red_85487 = ({ const Value t202705[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_85484, undefined, t202705, uint32_t(1)); }); Value gold2_85488 = ({ const Value t202706[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_85484, undefined, t202706, uint32_t(1)); });
for (Walk t202707(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t202707.next();) { Value a2_85490 = t202707.now();
(void)({ const Value t202708 = P15_85483; ({ const Value t202709[] = {listed({listed({listed({a2_85490, Value(0.85)}), listed({add(a2_85490, Value((0.12 * std::sin(({ double t202710 = (num(t_85485) * 7.0); (t202710 + (num(a2_85490) * 5.0)); }))))), Value(0.0)})})}), gold2_85488, Value(Jmax(2.0, (0.16 * num(get(T6_85482, NM(302), SITE(128107))))))}; invoke(t202708, NM(210), SITE(128108), t202709, uint32_t(3)); }); });
}
(void)({ const Value t202711 = P15_85483; ({ const Value t202712[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_85486 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_85486)), Value(0.9), Value((1.5 + hop2_85486))}), listed({Value(0.9), Value((0.8 + hop2_85486))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_85487}; invoke(t202711, NM(747), SITE(128109), t202712, uint32_t(2)); }); });
(void)({ const Value t202713 = P15_85483; ({ const Value t202714[] = {({ const Value t202715 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202716[] = {Value(function(w14088, "", 1, {Value(hop2_85486)}, 2))}; invoke(t202715, NM(16), SITE(128110), t202716, uint32_t(1)); }); }), gold2_85488, Value(1.4)}; invoke(t202713, NM(210), SITE(128111), t202714, uint32_t(3)); }); });
Value h4_85489 = ({ const Value t202717[] = {K2_85480, ({ const Value t202718 = P15_85483; ({ const Value t202719[] = {Value(1.15)}; invoke(t202718, NM(477), SITE(128112), t202719, uint32_t(1)); }); }), ({ const Value t202720 = P15_85483; ({ const Value t202721[] = {Value((1.3 + hop2_85486))}; invoke(t202720, NM(560), SITE(128113), t202721, uint32_t(1)); }); }), get(T6_85482, NM(302), SITE(128114)), get(T6_85482, NM(190), SITE(128115))}; call(G.pen5_3186, undefined, t202717, uint32_t(5)); });
(void)({ const Value t202722 = h4_85489; ({ const Value t202723[] = {Value(0.0), Value(0.15), Value(0.52), red_85487, Value(true)}; invoke(t202722, NM(349), SITE(128116), t202723, uint32_t(5)); }); });
(void)({ const Value t202724 = h4_85489; ({ const Value t202725[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t202726[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_85484, undefined, t202726, uint32_t(1)); }), Value(true)}; invoke(t202724, NM(349), SITE(128117), t202725, uint32_t(5)); }); });
(void)({ const Value t202727 = h4_85489; ({ const Value t202728[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t202729[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_85484, undefined, t202729, uint32_t(1)); })}; invoke(t202727, NM(349), SITE(128118), t202728, uint32_t(4)); }); });
(void)({ const Value t202730 = h4_85489; ({ const Value t202731[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_85485) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_85488}; invoke(t202730, NM(562), SITE(128119), t202731, uint32_t(2)); }); });
(void)({ const Value t202732 = h4_85489; ({ const Value t202733[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_85488, Value(1.6)}; invoke(t202732, NM(210), SITE(128120), t202733, uint32_t(3)); }); });
(void)({ const Value t202734 = K2_85480; ({ const Value t202735[] = {add(get(q2_85481, NM(103), SITE(128121)), Value(3.4)), get(q2_85481, NM(493), SITE(128122)), ({ Obj* t202736 = object(3); copyInto(t202736, ({ const Value t202737 = K2_85480; ({ const Value t202738[] = {get(q2_85481, NM(495), SITE(128123))}; invoke(t202737, NM(631), SITE(128124), t202738, uint32_t(1)); }); })); t202736->put(NM(361), TX(1076)); t202736->put(NM(370), Value(1.0)); Value{t202736}; })}; invoke(t202734, NM(505), SITE(128125), t202735, uint32_t(3)); }); });
(void)({ const Value t202739 = P15_85483; ({ const Value t202740[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_85487}; invoke(t202739, NM(476), SITE(128126), t202740, uint32_t(5)); }); });
{ double e_85492 = 0.0;
for (; (e_85492 < 6.0); (e_85492 = (e_85492 + 1.0))) {
(void)({ const Value t202742 = K2_85480; ({ const Value t202743[] = {Value(({ double t202744 = (num(get(q2_85481, NM(103), SITE(128127))) - 3.0); (t202744 - (e_85492 * 0.7)); })), add(get(q2_85481, NM(493), SITE(128128)), Value(0.3)), ({ Obj* t202745 = object(4); copyInto(t202745, ({ const Value t202746 = K2_85480; ({ const Value t202747[] = {({ Value t202748 = get(q2_85481, NM(495), SITE(128129)); add(t202748, Value(e_85492)); })}; invoke(t202746, NM(631), SITE(128130), t202747, uint32_t(1)); }); })); t202745->put(NM(152), Value(((Jmod(e_85492, 3.0) == 2.0) ? 0.64 : 1.0))); t202745->put(NM(370), Value(1.0)); t202745->put(NM(361), (truthy(double(i32(e_85492) & i32(1.0))) ? TX(1413) : TX(500))); Value{t202745}; })}; invoke(t202742, NM(505), SITE(128131), t202743, uint32_t(3)); }); });
} }
return undefined;
}
// teafactory 104509
Value w14155(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85909 = c[0]; Value i_85910 = c[1]; Value T6_85911 = c[2]; 
const Value t203995 = T6_85911; needObject(t203995); Value r4_85912 = get(t203995, NM(61), SITE(128825)); Value P15_85913 = ({ const Value t203996[] = {K2_85909, T6_85911}; call(G.P0_3266, undefined, t203996, uint32_t(2)); }); Value wall6_85914 = ({ const Value t203997 = T6_85911; ({ const Value t203998[] = {({ Value t204000 = listed({listed({Value(226.0), Value(226.0), Value(214.0)}), listed({Value(190.0), Value(206.0), Value(196.0)})}); element(t204000, double(i32((num(({ const Value t203999[] = {Value(1.0)}; call(r4_85912, undefined, t203999, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203997, NM(559), SITE(128826), t203998, uint32_t(1)); }); }); Value rim4_85915 = ({ const Value t204001 = T6_85911; ({ const Value t204002[] = {listed({Value(92.0), Value(124.0), Value(104.0)})}; invoke(t204001, NM(559), SITE(128827), t204002, uint32_t(1)); }); }); const Value t204003 = K2_85909; needObject(t204003); Value L5_85916 = get(t204003, NM(207), SITE(128828));
(void)({ const Value t204004 = P15_85913; ({ const Value t204005[] = {Value((-27.0)), Value(0.0), Value(54.0), Value(13.4), wall6_85914}; invoke(t204004, NM(476), SITE(128829), t204005, uint32_t(5)); }); });
{ double y_85917 = 0.0;
for (; (y_85917 < 4.0); (y_85917 = (y_85917 + 1.0))) {
{
(void)({ const Value t204007 = P15_85913; ({ const Value t204008[] = {Value((-27.0)), Value(((3.2 * y_85917) + 3.1)), Value(54.0), Value(0.22), rim4_85915, Value(false)}; invoke(t204007, NM(476), SITE(128830), t204008, uint32_t(6)); }); });
{ double e_85918 = 0.0;
for (; (e_85918 < 17.0); (e_85918 = (e_85918 + 1.0))) {
(void)({ const Value t204010 = P15_85913; ({ const Value t204011[] = {Value(((-26.0) + (e_85918 * 3.1))), Value(((y_85917 * 3.2) + 0.9)), Value(2.0), Value(1.8), ({ const Value t204012[] = {K2_85909, ({ const Value t204013[] = {get(i_85910, NM(492), SITE(128831)), Value(y_85917), Value(double(i32(e_85918) >> (u32(1.0) & 31)))}; call(G.hash_268, undefined, t204013, uint32_t(3)); })}; call(G.pane7_3185, undefined, t204012, uint32_t(2)); }), Value(less(get(T6_85911, NM(302), SITE(128832)), Value(2.2), 1))}; invoke(t204010, NM(476), SITE(128833), t204011, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t204014 = P15_85913; ({ const Value t204015[] = {listed({listed({Value((-28.0)), Value(13.2)}), listed({Value((-26.0)), Value(16.6)}), listed({Value(26.0), Value(16.6)}), listed({Value(28.0), Value(13.2)})}), ({ const Value t204016 = T6_85911; ({ const Value t204017[] = {listed({Value(148.0), Value(152.0), Value(150.0)})}; invoke(t204016, NM(559), SITE(128834), t204017, uint32_t(1)); }); })}; invoke(t204014, NM(562), SITE(128835), t204015, uint32_t(2)); }); });
(void)({ const Value t204018 = P15_85913; ({ const Value t204019[] = {({ const Value t204020 = global(NM(122), SITE(128836)); ({ const Value t204021[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14156, "", 2, {}, 2))}; invoke(t204020, NM(123), SITE(128837), t204021, uint32_t(2)); }); }), ({ const Value t204022[] = {K2_85909, Value(0.14)}; call(G.shade7_3267, undefined, t204022, uint32_t(2)); }), Value(0.7)}; invoke(t204018, NM(210), SITE(128838), t204019, uint32_t(3)); }); });
(void)({ const Value t204023 = P15_85913; ({ const Value t204024[] = {Value(30.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t204025 = T6_85911; ({ const Value t204026[] = {listed({Value(176.0), Value(176.0), Value(168.0)})}; invoke(t204025, NM(559), SITE(128839), t204026, uint32_t(1)); }); })}; invoke(t204023, NM(476), SITE(128840), t204024, uint32_t(5)); }); });
(void)({ const Value t204027 = P15_85913; ({ const Value t204028[] = {listed({listed({Value(29.4), Value(4.9)}), listed({Value(36.5), Value(7.6)}), listed({Value(43.6), Value(4.9)})}), ({ const Value t204029 = T6_85911; ({ const Value t204030[] = {listed({Value(152.0), Value(88.0), Value(70.0)})}; invoke(t204029, NM(559), SITE(128841), t204030, uint32_t(1)); }); })}; invoke(t204027, NM(562), SITE(128842), t204028, uint32_t(2)); }); });
(void)({ const Value t204031 = P15_85913; ({ const Value t204032[] = {Value(31.0), Value(0.0), Value(1.1), Value(14.0), ({ const Value t204033 = T6_85911; ({ const Value t204034[] = {listed({Value(160.0), Value(104.0), Value(82.0)})}; invoke(t204033, NM(559), SITE(128843), t204034, uint32_t(1)); }); })}; invoke(t204031, NM(476), SITE(128844), t204032, uint32_t(5)); }); });
{ double e_85921 = 0.0;
for (; (e_85921 < 5.0); (e_85921 = (e_85921 + 1.0))) {
{
Value u_85922 = ({ Value t204036 = get(K2_85909, NM(502), SITE(128845)); f417(t204036, 0.08, e_85921, Value(5.0), undefined); });
(void)({ Value t204044 = get(K2_85909, NM(186), SITE(128846)); Value t204045 = ({ const Value t204037 = P15_85913; ({ const Value t204038[] = {Value((31.6 + ((6.0 * num(u_85922)) * num(u_85922))))}; invoke(t204037, NM(477), SITE(128847), t204038, uint32_t(1)); }); }); Value t204046 = ({ const Value t204039 = P15_85913; ({ const Value t204040[] = {Value((14.6 + (8.0 * num(u_85922))))}; invoke(t204039, NM(560), SITE(128848), t204040, uint32_t(1)); }); }); double t204047 = ({ double t204041 = (0.6 + (2.2 * num(u_85922))); (t204041 * num(get(T6_85911, NM(302), SITE(128849)))); }); Value t204048 = ({ const Value t204042 = K2_85909; ({ const Value t204043[] = {get(L5_85916, NM(579), SITE(128850)), G.WHITE15_3262, Value(0.3)}; invoke(t204042, NM(556), SITE(128851), t204043, uint32_t(3)); }); }); double t204049 = (0.36 * (1.0 - num(u_85922))); f425(t204044, t204045, t204046, t204047, t204048, Value(t204049), Value(e_85921)); });
}
} }
(void)({ const Value t204050 = P15_85913; ({ const Value t204051[] = {Value((-9.0)), Value(13.9), Value(18.0), Value(2.1), rim4_85915}; invoke(t204050, NM(476), SITE(128852), t204051, uint32_t(5)); }); });
(void)({ const Value t204052 = P15_85913; ({ const Value t204053[] = {TX(13177), Value(0.0), Value(14.35), Value(1.4), ({ const Value t204054 = K2_85909; ({ const Value t204055[] = {G.WHITE15_3262, Value(0.94)}; invoke(t204054, NM(555), SITE(128853), t204055, uint32_t(2)); }); })}; invoke(t204052, NM(39), SITE(128854), t204053, uint32_t(5)); }); });
(void)({ const Value t204056 = K2_85909; ({ const Value t204057[] = {made(SHAPE(2080), {TX(2194), get(i_85910, NM(492), SITE(128855)), Value((num(get(i_85910, NM(103), SITE(128856))) - 34.0)), Value(1.0), Value(0.0), Value(8.3), TX(13132), TX(13134), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_85910, NM(493), SITE(128857))) - 1.0)), Value(function(w14157, "", 1, {K2_85909, i_85910}, 2))}; invoke(t204056, NM(1601), SITE(128858), t204057, uint32_t(3)); }); });
if (less(get(L5_85916, NM(65), SITE(128859)), Value(0.01), 1)) {
(void)({ const Value t204058[] = {K2_85909, P15_85913, ({ const Value t204059 = listed({Value((-20.0)), Value((-7.0)), Value(7.0), Value(20.0)}); ({ const Value t204060[] = {Value(function(w14158, "", 1, {}, 2))}; invoke(t204059, NM(16), SITE(128860), t204060, uint32_t(1)); }); }), G.WARM16_3263, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t204058, uint32_t(6)); });
}
return undefined;
}
// function 105143
Value w14210(const Call& c) { (void)c;     Value e_86381 = c[0]; 
return listed({listed({Value((0.5 + (num(e_86381) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_86381) * 0.12))), Value(2.1)})});
}
// B4 105216
Value w14215(const Call& c) { (void)c;     Value w_86438 = c[0]; Value d_86439 = c[1]; Value h4_86440 = c[2]; Value m3_86441 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_86438, d_86439, h4_86440}), m3_86441});
}
// function 105314
Value w14234(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86503 = c.fn->held_()[0]; const double G23_86505 = num(c.fn->held_()[1]);  Value j_86508 = c[0]; 
return listed({Value((num(({ Value t205627 = add(j_86508, Value(0.5)); add(t205627, Value((0.3 * (num(({ const Value t205626[] = {sd_86503, Value(2511.0), j_86508}; call(G.hash_268, undefined, t205626, uint32_t(3)); })) - 0.5)))); })) * G23_86505)), Value((2500.0 + (1300.0 * num(({ const Value t205628[] = {sd_86503, Value(2512.0), j_86508}; call(G.hash_268, undefined, t205628, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205629[] = {sd_86503, Value(2513.0), j_86508}; call(G.hash_268, undefined, t205629, uint32_t(3)); })))))});
}
// w 105903
double f14254(double y_86670) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86670 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t206053[] = {Value(y_86670), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t206053, uint32_t(3)); }))));
}
// rainNorth 106788
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value d_87390 = c[0]; 
return Value(({ Value t208026 = ({ const Value t208024[] = {d_87390, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t208024, uint32_t(3)); }); (num(t208026) * (1.0 - num(({ const Value t208025[] = {d_87390, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t208025, uint32_t(3)); })))); }));
}
// function 108047
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87454 = c.fn->held_()[0]; const Value x_87455 = c.fn->held_()[1]; const Value e_87456 = c.fn->held_()[2];   
if (less(({ const Value t208076 = S44_87454; ({ const Value t208077[] = {Value(70.0)}; invoke(t208076, NM(61), SITE(131258), t208077, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t208078[] = {get(S44_87454, NM(1199), SITE(131259)), add(get(S44_87454, NM(477), SITE(131260)), x_87455), add(get(S44_87454, NM(493), SITE(131261)), Value(0.4)), Value(double(i32(num(add(get(S44_87454, NM(495), SITE(131262)), e_87456))) & i32(4095.0))), made(SHAPE(273), {Value((less(({ const Value t208079 = S44_87454; ({ const Value t208080[] = {Value(72.0)}; invoke(t208079, NM(61), SITE(131263), t208080, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3239, undefined, t208078, uint32_t(5)); });
} else {
(void)({ const Value t208081 = S44_87454; ({ const Value t208082[] = {x_87455, made(SHAPE(2068), {Value((-0.4)), Value((less(({ const Value t208083 = S44_87454; ({ const Value t208084[] = {Value(72.0)}; invoke(t208083, NM(61), SITE(131264), t208084, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t208085 = S44_87454; ({ const Value t208086[] = {Value(71.0)}; invoke(t208085, NM(61), SITE(131265), t208086, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1076) : TX(500))}), e_87456}; invoke(t208081, NM(505), SITE(131266), t208082, uint32_t(3)); }); });
}
return undefined;
}
// fruit 108091
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87478 = c[0]; 
const Value t208158 = S44_87478; needObject(t208158); Value P15_87479 = get(t208158, NM(876), SITE(131308)); Value mat5_87480 = get(t208158, NM(559), SITE(131309)); Value r4_87481 = get(t208158, NM(61), SITE(131310));
if (less(({ const Value t208159[] = {Value(1.0)}; call(r4_87481, undefined, t208159, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t208160[] = {S44_87478, Value(0.0), ({ const Value t208161 = S44_87478; ({ const Value t208162[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t208161, NM(1132), SITE(131311), t208162, uint32_t(2)); }); }), made(SHAPE(2070), {(less(({ const Value t208163[] = {Value(3.0)}; call(r4_87481, undefined, t208163, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE13_3147 : ({ 0.0; undefined; }))})}; call(G.sunshade_7700, undefined, t208160, uint32_t(4)); });
} else {
(void)({ const Value t208164[] = {S44_87478, Value(0.0), Value(3.8), Value(2.1), ({ const Value t208165 = S44_87478; ({ const Value t208166[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t208165, NM(1132), SITE(131312), t208166, uint32_t(2)); }); })}; call(G.tarp_7699, undefined, t208164, uint32_t(5)); });
}
(void)({ const Value t208167[] = {S44_87478, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_3155, undefined, t208167, uint32_t(4)); });
(void)({ const Value t208168 = S44_87478; ({ const Value t208169[] = {Value(function(w14421, "", 0, {S44_87478, r4_87481}, 2))}; invoke(t208168, NM(233), SITE(131313), t208169, uint32_t(1)); }); });
(void)({ const Value t208170[] = {S44_87478, Value(0.4)}; call(G.seller2_3370, undefined, t208170, uint32_t(2)); });
(void)({ const Value t208171[] = {S44_87478, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_3371, undefined, t208171, uint32_t(2)); });
(void)({ const Value t208172 = S44_87478; ({ const Value t208173[] = {Value(0.0), Value(1.95)}; invoke(t208172, NM(1669), SITE(131314), t208173, uint32_t(2)); }); });
return undefined;
}
// night5 108528
Value w14484(const Call& c) { (void)c;     Value e_87710 = c[0]; 
return Value(less(get(e_87710, NM(65), SITE(131695)), Value(0.75), 1));
}
// species 108699
Value w14513(const Call& c) { (void)c;     Value r4_87797 = c[0]; 
return (less(r4_87797, Value(0.44), 0) ? listed({TX(12609), Value(8.0), Value(15.0)}) : (less(r4_87797, Value(0.56), 0) ? listed({TX(13312), Value(7.0), Value(12.0)}) : (less(r4_87797, Value(0.8), 0) ? listed({TX(1490), Value(2.6), Value(4.8)}) : listed({TX(34), Value(7.0), Value(13.0)}))));
}
// species 109304
Value w14528(const Call& c) { (void)c;     Value r4_87812 = c[0]; 
return (less(r4_87812, Value(0.5), 0) ? listed({TX(12609), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// seagrape 109516
Value w14552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87926 = c[0]; 
Value m3_87927 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_87929 = 0.0;
for (; (i_87929 < 9.0); (i_87929 = (i_87929 + 1.0))) {
{
double u_87930 = (((i_87929 / 8.0) * 2.0) - 1.0);
(void)({ const Value t209136 = m3_87927; ({ const Value t209137[] = {({ const Value t209138[] = {Value(({ double t209139 = (num(s2_87926) * 5.0); (t209139 + i_87929); })), Value((u_87930 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_87930 * u_87930))) * num(({ const Value t209140[] = {s2_87926, Value(i_87929)}; call(G.hash_268, undefined, t209140, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t209138, uint32_t(7)); })}; invoke(t209136, NM(2), SITE(131857), t209137, uint32_t(1)); }); });
}
} }
(void)({ const Value t209141 = m3_87927; ({ const Value t209142[] = {({ const Value t209143[] = {s2_87926, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_3199, undefined, t209143, uint32_t(7)); })}; invoke(t209141, NM(2), SITE(131858), t209142, uint32_t(1)); }); });
Value g_87928 = ({ const Value t209144[] = {m3_87927}; call(G.many3_3195, undefined, t209144, uint32_t(1)); });
(void)({ const Value t209145 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_87928, NM(57), t209145, SITE(131859)); t209145; });
return g_87928;
}
// cabin 112432
Value w14760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89283 = c[0]; Value P15_89284 = c[1]; Value a2_89285 = c[2]; Value y_89286 = c[3]; Value w_89287 = c[4]; Value h4_89288 = c[5]; Value wall6_89289 = c[6]; Value roof6_89290 = c[7]; Value i_89291 = c[8]; Value t213108 = c[9]; if (t213108.undef()) t213108 = Value(object()); Value o_89292 = t213108; 
(void)({ const Value t213109 = P15_89284; ({ const Value t213110[] = {a2_89285, y_89286, w_89287, h4_89288, wall6_89289}; invoke(t213109, NM(476), SITE(134285), t213110, uint32_t(5)); }); });
if (truthy(get(o_89292, NM(246), SITE(134286)))) {
(void)({ const Value t213111 = P15_89284; ({ const Value t213112[] = {listed({listed({Value((num(a2_89285) - 0.6)), Value((num(add(y_89286, h4_89288)) - 0.1))}), listed({add(a2_89285, Value((num(w_89287) * 0.24))), ({ Value t213113 = add(y_89286, h4_89288); add(t213113, get(o_89292, NM(246), SITE(134287))); })}), listed({add(a2_89285, Value((num(w_89287) * 0.76))), ({ Value t213114 = add(y_89286, h4_89288); add(t213114, get(o_89292, NM(246), SITE(134288))); })}), listed({add(add(a2_89285, w_89287), Value(0.6)), Value((num(add(y_89286, h4_89288)) - 0.1))})}), roof6_89290}; invoke(t213111, NM(562), SITE(134289), t213112, uint32_t(2)); }); });
} else {
(void)({ const Value t213115 = P15_89284; ({ const Value t213116[] = {listed({listed({Value((num(a2_89285) - 0.6)), Value((num(add(y_89286, h4_89288)) - 0.1))}), listed({add(a2_89285, Value((num(w_89287) / 2.0))), ({ Value t213118 = add(y_89286, h4_89288); add(t213118, ({ const Value t213117 = get(o_89292, NM(145), SITE(134290)); truthy(t213117) ? t213117 : Value(2.4); })); })}), listed({add(add(a2_89285, w_89287), Value(0.6)), Value((num(add(y_89286, h4_89288)) - 0.1))})}), roof6_89290}; invoke(t213115, NM(562), SITE(134291), t213116, uint32_t(2)); }); });
}
{ double e_89293 = 0.0;
for (; ({ double t213121 = e_89293; less(Value(t213121), ({ const Value t213120 = get(o_89292, NM(126), SITE(134292)); truthy(t213120) ? t213120 : Value(2.0); }), 0); }); (e_89293 = (e_89293 + 1.0))) {
(void)({ const Value t213122 = P15_89284; ({ const Value t213123[] = {Value((num(add(a2_89285, Value(({ double t213125 = (num(w_89287) * (e_89293 + 0.5)); (t213125 / num(({ const Value t213124 = get(o_89292, NM(126), SITE(134293)); truthy(t213124) ? t213124 : Value(2.0); }))); })))) - 0.6)), add(y_89286, Value((num(h4_89288) * 0.32))), Value(1.2), Value((num(h4_89288) * 0.42)), ({ const Value t213126[] = {K2_89283, ({ const Value t213127[] = {i_89291, Value(e_89293), Value(double(i32((num(a2_89285) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213127, uint32_t(3)); })}; call(G.pane7_3185, undefined, t213126, uint32_t(2)); })}; invoke(t213122, NM(476), SITE(134294), t213123, uint32_t(5)); }); });
} }
return undefined;
}
// function 112603
Value w14776(const Call& c) { (void)c;   const double X_89413 = num(c.fn->held_()[0]);  Value __89423 = c[0]; Value e_89424 = c[1]; 
return listed({listed({Value((X_89413 - 0.9)), Value((num(e_89424) * 3.0))}), listed({Value((X_89413 + 0.9)), Value(((num(e_89424) * 3.0) + 3.0))})});
}
// posthouses 112819
Value w14794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89548 = c[0]; Value i_89549 = c[1]; Value T6_89550 = c[2]; 
Value P15_89551 = ({ const Value t213995[] = {K2_89548, T6_89550}; call(G.P04_3496, undefined, t213995, uint32_t(2)); }); Value mat5_89552 = get(T6_89550, NM(559), SITE(134761)); Value pale2_89553 = ({ const Value t213996[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_89552, undefined, t213996, uint32_t(1)); });
{ Box* e_89554 = box(Value(0.0));
for (bool t213997 = false;; t213997 = true) { if (t213997) { e_89554 = box(e_89554->v); (e_89554->v = Value((num(e_89554->v) + 1.0)));
 } if (!less(e_89554->v, Value(5.0), 0)) break;
{
double a2_89556 = ((-46.0) + (num(e_89554->v) * 19.0)); double w_89557 = (11.0 + (3.0 * num(f14795(1.0, T6_89550, e_89554)))); Value wall6_89558 = ({ const Value t213998[] = {({ Value t214000 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t214000, Jmod(num(({ Value t213999 = get(i_89549, NM(492), SITE(134762)); add(t213999, Value((num(e_89554->v) * 5.0))); })), 6.0)); })}; call(mat5_89552, undefined, t213998, uint32_t(1)); }); Value roof6_89559 = ({ const Value t214001[] = {({ Value t214002 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t214002, double(i32((num(f14795(2.0, T6_89550, e_89554)) * 2.6)) | i32(0.0))); })}; call(mat5_89552, undefined, t214001, uint32_t(1)); }); bool three3_89560 = less(f14795(3.0, T6_89550, e_89554), Value(0.4), 0); double y02_89561 = 3.0;
(void)({ const Value t214003 = P15_89551; ({ const Value t214004[] = {({ const Value t214005[] = {P15_89551, Value((a2_89556 + 0.3)), Value(((a2_89556 + w_89557) - 0.3)), Value(4.0), Value(0.0), Value(y02_89561)}; call(G.rows__3536, undefined, t214005, uint32_t(6)); }), ({ const Value t214006[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_89552, undefined, t214006, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P15_89551, NM(302), SITE(134763))))))}; invoke(t214003, NM(210), SITE(134764), t214004, uint32_t(3)); }); });
if (less(f14795(4.0, T6_89550, e_89554), Value(0.7), 0)) {
(void)({ const Value t214007[] = {K2_89548, made(SHAPE(521), {({ Value t214008 = listed({TX(186), TX(265), TX(1735)}); element(t214008, double(i32((num(f14795(5.0, T6_89550, e_89554)) * 3.0)) | i32(0.0))); }), add(add(get(i_89549, NM(103), SITE(134765)), Value(a2_89556)), Value((w_89557 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t214009 = G.COATS5_3438; element(t214009, double(i32((num(f14795(6.0, T6_89550, e_89554)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_89549, NM(493), SITE(134766)), Value(function(w14796, "", 1, {K2_89548, i_89549}, 2))}; call(G.park_3437, undefined, t214007, uint32_t(4)); });
}
double h4_89562 = (three3_89560 ? 9.0 : 6.0);
(void)({ const Value t214010 = P15_89551; ({ const Value t214011[] = {Value(a2_89556), Value(y02_89561), Value(w_89557), Value(h4_89562), wall6_89558}; invoke(t214010, NM(476), SITE(134767), t214011, uint32_t(5)); }); });
(void)({ const Value t214012 = P15_89551; ({ const Value t214013[] = {listed({listed({Value((a2_89556 - 0.8)), Value(((y02_89561 + h4_89562) - 0.1))}), listed({Value((a2_89556 + (w_89557 * 0.28))), Value(((y02_89561 + h4_89562) + 2.6))}), listed({Value((a2_89556 + (w_89557 * 0.72))), Value(((y02_89561 + h4_89562) + 2.6))}), listed({Value(((a2_89556 + w_89557) + 0.8)), Value(((y02_89561 + h4_89562) - 0.1))})}), roof6_89559}; invoke(t214012, NM(562), SITE(134768), t214013, uint32_t(2)); }); });
if (less(f14795(7.0, T6_89550, e_89554), Value(0.6), 0)) {
{
(void)({ const Value t214014 = P15_89551; ({ const Value t214015[] = {Value((a2_89556 + (w_89557 * 0.34))), Value(((y02_89561 + h4_89562) + 1.8)), Value((w_89557 * 0.32)), Value(2.8), wall6_89558}; invoke(t214014, NM(476), SITE(134769), t214015, uint32_t(5)); }); });
(void)({ const Value t214016 = P15_89551; ({ const Value t214017[] = {Value((a2_89556 + (w_89557 * 0.37))), Value(((y02_89561 + h4_89562) + 2.4)), Value((w_89557 * 0.26)), Value(1.3), ({ const Value t214018[] = {K2_89548, f14795(8.0, T6_89550, e_89554)}; call(G.pane7_3185, undefined, t214018, uint32_t(2)); })}; invoke(t214016, NM(476), SITE(134770), t214017, uint32_t(5)); }); });
(void)({ const Value t214019 = P15_89551; ({ const Value t214020[] = {listed({listed({Value((a2_89556 + (w_89557 * 0.28))), Value(((y02_89561 + h4_89562) + 4.5))}), listed({Value((a2_89556 + (w_89557 * 0.5))), Value(((y02_89561 + h4_89562) + 6.2))}), listed({Value((a2_89556 + (w_89557 * 0.72))), Value(((y02_89561 + h4_89562) + 4.5))})}), roof6_89559}; invoke(t214019, NM(562), SITE(134771), t214020, uint32_t(2)); }); });
}
}
{ double f3_89565 = 0.0;
for (; (f3_89565 < (h4_89562 / 3.0)); (f3_89565 = (f3_89565 + 1.0))) {
{
double y_89566 = (y02_89561 + (f3_89565 * 3.0));
for (Walk t214022(listed({Value(0.1), Value(0.4), Value(0.7)})); t214022.next();) { Value u_89567 = t214022.now();
(void)({ const Value t214023 = P15_89551; ({ const Value t214024[] = {Value((a2_89556 + (w_89557 * num(u_89567)))), Value((y_89566 + 0.4)), Value((w_89557 * 0.18)), Value(1.9), ({ const Value t214025[] = {K2_89548, ({ const Value t214026[] = {get(i_89549, NM(492), SITE(134772)), Value(({ double t214027 = (num(e_89554->v) * 9.0); (t214027 + f3_89565); })), Value(double(i32((num(u_89567) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t214026, uint32_t(3)); })}; call(G.pane7_3185, undefined, t214025, uint32_t(2)); })}; invoke(t214023, NM(476), SITE(134773), t214024, uint32_t(5)); }); });
}
(void)({ const Value t214028 = P15_89551; ({ const Value t214029[] = {Value((a2_89556 - 0.9)), Value((y_89566 - 0.1)), Value((w_89557 + 1.8)), Value(0.24), pale2_89553}; invoke(t214028, NM(476), SITE(134774), t214029, uint32_t(5)); }); });
(void)({ const Value t214030 = P15_89551; ({ const Value t214031[] = {({ Arr* t214032 = array(3); t214032->push(listed({listed({Value((a2_89556 - 0.8)), Value((y_89566 + 1.0))}), listed({Value(((a2_89556 + w_89557) + 0.8)), Value((y_89566 + 1.0))})})); spread(t214032, ({ const Value t214033[] = {P15_89551, Value((a2_89556 - 0.8)), Value(((a2_89556 + w_89557) + 0.8)), Value(4.0), Value(y_89566), Value((y_89566 + 2.7))}; call(G.rows__3536, undefined, t214033, uint32_t(6)); })); spread(t214032, (less(get(P15_89551, NM(302), SITE(134775)), Value(2.4), 1) ? ({ const Value t214034[] = {P15_89551, Value((a2_89556 - 0.8)), Value(((a2_89556 + w_89557) + 0.8)), Value(20.0), Value(y_89566), Value((y_89566 + 1.0))}; call(G.rows__3536, undefined, t214034, uint32_t(6)); }) : Value(array()))); Value{t214032}; }), pale2_89553, Value(1.0)}; invoke(t214030, NM(210), SITE(134776), t214031, uint32_t(3)); }); });
}
} }
(void)({ const Value t214035 = P15_89551; ({ const Value t214036[] = {listed({listed({listed({Value(((a2_89556 + w_89557) + 0.8)), Value(y02_89561)}), listed({Value(((a2_89556 + w_89557) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_89556 + w_89557) + 0.8)), Value((y02_89561 + 1.0))}), listed({Value(((a2_89556 + w_89557) + 4.0)), Value(1.0)})})}), pale2_89553, Value(1.3)}; invoke(t214035, NM(210), SITE(134777), t214036, uint32_t(3)); }); });
if (less(f14795(9.0, T6_89550, e_89554), Value(0.7), 0)) {
(void)({ double t214039 = (6.0 + (3.0 * num(f14795(10.0, T6_89550, e_89554)))); Value t214040 = ({ Value t214037 = get(i_89549, NM(492), SITE(134778)); add(t214037, e_89554->v); }); f3303(K2_89548, P15_89551, Value(((a2_89556 + w_89557) + 4.6)), Value(t214039), t214040, ({ const Value t214038[] = {G.LEAF2_3492}; call(mat5_89552, undefined, t214038, uint32_t(1)); }), TX(2247)); });
}
}
} }
return undefined;
}
// assembly 113373
Value w14847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89953 = c[0]; Value i_89954 = c[1]; Value T6_89955 = c[2]; 
Value P15_89956 = ({ const Value t215342[] = {K2_89953, T6_89955}; call(G.P04_3496, undefined, t215342, uint32_t(2)); }); const Value t215343 = T6_89955; needObject(t215343); Value mat5_89957 = get(t215343, NM(559), SITE(135441)); Value m3_89958 = get(t215343, NM(302), SITE(135442)); Value w_89959 = ({ const Value t215344[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_89957, undefined, t215344, uint32_t(1)); }); Value g_89960 = ({ const Value t215345[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_89957, undefined, t215345, uint32_t(1)); }); Value dk_89961 = ({ const Value t215346[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_89957, undefined, t215346, uint32_t(1)); });
(void)({ const Value t215347 = P15_89956; ({ const Value t215348[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_89960}; invoke(t215347, NM(476), SITE(135443), t215348, uint32_t(5)); }); });
(void)({ const Value t215349 = P15_89956; ({ const Value t215350[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_89959}; invoke(t215349, NM(476), SITE(135444), t215350, uint32_t(5)); }); });
(void)({ const Value t215351 = P15_89956; ({ const Value t215352[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_89960}; invoke(t215351, NM(476), SITE(135445), t215352, uint32_t(5)); }); });
for (Walk t215353(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t215353.next();) { Value x_89962 = t215353.now();
(void)({ const Value t215354 = P15_89956; ({ const Value t215355[] = {Value((num(x_89962) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_89962, Value(0.0), 0) ? g_89960 : dk_89961), Value(less(m3_89958, Value(0.4), 1))}; invoke(t215354, NM(476), SITE(135446), t215355, uint32_t(6)); }); });
}
(void)({ const Value t215356 = P15_89956; ({ const Value t215357[] = {({ const Value t215358 = global(NM(122), SITE(135447)); ({ const Value t215359[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14848, "", 2, {}, 2))}; invoke(t215358, NM(123), SITE(135448), t215359, uint32_t(2)); }); }), w_89959, Value(1.0)}; invoke(t215356, NM(210), SITE(135449), t215357, uint32_t(3)); }); });
(void)({ const Value t215360 = P15_89956; ({ const Value t215361[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t215362[] = {K2_89953, Value(0.1)}; call(G.dark3_3498, undefined, t215362, uint32_t(2)); }), Value(false)}; invoke(t215360, NM(562), SITE(135450), t215361, uint32_t(3)); }); });
(void)({ const Value t215363 = P15_89956; ({ const Value t215364[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t215365[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_89957, undefined, t215365, uint32_t(1)); })}; invoke(t215363, NM(349), SITE(135451), t215364, uint32_t(4)); }); });
(void)({ const Value t215366 = P15_89956; ({ const Value t215367[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t215368[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_89957, undefined, t215368, uint32_t(1)); }), Value(false)}; invoke(t215366, NM(747), SITE(135452), t215367, uint32_t(3)); }); });
(void)({ const Value t215369 = P15_89956; ({ const Value t215370[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t215371[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89957, undefined, t215371, uint32_t(1)); }), Value(false)}; invoke(t215369, NM(349), SITE(135453), t215370, uint32_t(5)); }); });
(void)({ const Value t215372 = P15_89956; ({ const Value t215373[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t215374[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89957, undefined, t215374, uint32_t(1)); }), Value(false)}; invoke(t215372, NM(349), SITE(135454), t215373, uint32_t(5)); }); });
(void)({ const Value t215375 = P15_89956; ({ const Value t215376[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_89959}; invoke(t215375, NM(476), SITE(135455), t215376, uint32_t(5)); }); });
(void)({ const Value t215377 = P15_89956; ({ const Value t215378[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t215379[] = {K2_89953, Value(0.3)}; call(G.glass2_3504, undefined, t215379, uint32_t(2)); })}; invoke(t215377, NM(476), SITE(135456), t215378, uint32_t(5)); }); });
(void)({ const Value t215380 = P15_89956; ({ const Value t215381[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_89960}; invoke(t215380, NM(476), SITE(135457), t215381, uint32_t(5)); }); });
if (less(get(get(K2_89953, NM(207), SITE(135458)), NM(65), SITE(135459)), Value(0.01), 1)) {
{
for (Walk t215382(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t215382.next();) { Value x_89965 = t215382.now();
(void)({ const Value t215383[] = {K2_89953, ({ const Value t215384 = P15_89956; ({ const Value t215385[] = {x_89965}; invoke(t215384, NM(477), SITE(135460), t215385, uint32_t(1)); }); }), ({ const Value t215386 = P15_89956; ({ const Value t215387[] = {Value(10.0)}; invoke(t215386, NM(560), SITE(135461), t215387, uint32_t(1)); }); }), Value((70.0 * num(m3_89958))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_89953, NM(207), SITE(135462)), NM(65), SITE(135463)))))}; call(G.glow3_3187, undefined, t215383, uint32_t(6)); });
}
(void)({ const Value t215388[] = {K2_89953, P15_89956, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED15_3491}; call(G.lampRow_3246, undefined, t215388, uint32_t(4)); });
if (truthy(double(i32(num(get(i_89954, NM(492), SITE(135464)))) & i32(1.0)))) {
(void)({ const Value t215389 = P15_89956; ({ const Value t215390[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t215391 = K2_89953; ({ const Value t215392[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_89953, NM(207), SITE(135465)), NM(65), SITE(135466)))))}; invoke(t215391, NM(555), SITE(135467), t215392, uint32_t(2)); }); }), Value(false)}; invoke(t215389, NM(476), SITE(135468), t215390, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 114777
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_90558 = c[0]; 
return ({ const Value t216945 = ({ const Value t216944[] = {e_90558}; call(G.day15_3571, undefined, t216944, uint32_t(1)); }); !truthy(t216945) ? t216945 : Value(less(get(get(e_90558, NM(501), SITE(136373)), NM(490), SITE(136374)), Value(14.0), 1)); });
}
// chess 116608
Value w15171(const Call& c) { (void)c;     Value E2_91390 = c[0]; 
(void)({ const Value t218564 = E2_91390; ({ const Value t218565[] = {TX(13599), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t218564, NM(716), SITE(137247), t218565, uint32_t(5)); }); });
if (less(get(E2_91390, NM(1136), SITE(137248)), Value(0.2), 1)) {
{
(void)({ const Value t218566 = E2_91390; ({ const Value t218567[] = {Value(1.0), Value((-0.95)), made(SHAPE(2153), {TX(1320), Value(1.0), TX(13600), Value(0.0), Value(0.0)})}; invoke(t218566, NM(425), SITE(137249), t218567, uint32_t(3)); }); });
(void)({ const Value t218568 = E2_91390; ({ const Value t218569[] = {Value(2.0), Value(0.95), made(SHAPE(2154), {(truthy(double(i32(num(get(E2_91390, NM(495), SITE(137250)))) & i32(1.0))) ? TX(1464) : TX(1320)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t218568, NM(425), SITE(137251), t218569, uint32_t(3)); }); });
if (less(({ const Value t218570 = E2_91390; ({ const Value t218571[] = {Value(3.0)}; invoke(t218570, NM(61), SITE(137252), t218571, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218572 = E2_91390; ({ const Value t218573[] = {Value(3.0), Value(1.9), made(SHAPE(56), {TX(1396), Value((-1.0))})}; invoke(t218572, NM(425), SITE(137253), t218573, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 120520
Value w15385(const Call& c) { (void)c;   const Value T6_92299 = c.fn->held_()[0];  Value q2_92303 = c[0]; 
return ({ const Value t220954 = T6_92299; ({ const Value t220955[] = {q2_92303}; invoke(t220954, NM(876), SITE(138685), t220955, uint32_t(1)); }); });
}
// function 121298
Value w15439(const Call& c) { (void)c;   const Value A3_92567 = c.fn->held_()[0]; const Value B14_92568 = c.fn->held_()[1];  Value __92573 = c[0]; Value e_92574 = c[1]; 
return f15438(Value((num(e_92574) / 16.0)), A3_92567, B14_92568);
}
// rocketgarden 121329
Value w15442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92604 = c[0]; Value i_92605 = c[1]; Value T6_92606 = c[2]; 
Value P15_92607 = ({ const Value t221658[] = {K2_92604, i_92605, T6_92606}; call(G.begin2_3850, undefined, t221658, uint32_t(3)); }); Value mat5_92608 = ({ const Value t221659[] = {K2_92604, T6_92606}; call(G.matOf_3867, undefined, t221659, uint32_t(2)); });
(void)({ const Value t221660 = P15_92607; ({ const Value t221661[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221662[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92608, undefined, t221662, uint32_t(1)); })}; invoke(t221660, NM(476), SITE(139108), t221661, uint32_t(5)); }); });
for (Walk t221663(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221663.next();) { const Value t221664 = listOf(t221663.now()); Value x_92609 = element(t221664, 0.0); Value h4_92610 = element(t221664, 1.0); Value b_92611 = element(t221664, 2.0); Value f3_92612 = element(t221664, 3.0);
{
(void)f3745(K2_92604, P15_92607, x_92609, h4_92610, mat5_92608, made(SHAPE(2199), {b_92611, f3_92612}));
(void)({ const Value t221665[] = {K2_92604, P15_92607, x_92609, add(h4_92610, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92609}; call(G.blinker_3868, undefined, t221665, uint32_t(7)); });
}
}
(void)({ const Value t221666 = P15_92607; ({ const Value t221667[] = {f3743(P15_92607, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221666, NM(210), SITE(139109), t221667, uint32_t(3)); }); });
(void)({ const Value t221668 = P15_92607; ({ const Value t221669[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221668, NM(210), SITE(139110), t221669, uint32_t(3)); }); });
if (less(get(get(K2_92604, NM(207), SITE(139111)), NM(65), SITE(139112)), Value(0.02), 1)) {
for (Walk t221670(listed({Value((-30.0)), Value(30.0)})); t221670.next();) { Value x_92613 = t221670.now();
(void)({ const Value t221671[] = {K2_92604, ({ const Value t221672 = P15_92607; ({ const Value t221673[] = {x_92613}; invoke(t221672, NM(477), SITE(139113), t221673, uint32_t(1)); }); }), ({ const Value t221674 = P15_92607; ({ const Value t221675[] = {Value(6.0)}; invoke(t221674, NM(560), SITE(139114), t221675, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92607, NM(302), SITE(139115))))), G.WARM24_3839, Value((0.4 * num(get(get(K2_92604, NM(207), SITE(139116)), NM(65), SITE(139117)))))}; call(G.glow3_3187, undefined, t221671, uint32_t(6)); });
}
}
return undefined;
}
// species 121737
Value w15481(const Call& c) { (void)c;      
return listed({TX(13655), Value(0.7), Value(3.4)});
}
// mod2 122874
Value w15579(const Call& c) { (void)c;     Value a2_93327 = c[0]; Value n3_93328 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93327), num(n3_93328))), n3_93328)), num(n3_93328)));
}
// y 122904
Value f15589(Value q2_93374, Value P15_93353, Value hz_93368, double k_93367) { 
Value Y_93375 = ({ const Value t223114 = P15_93353; ({ const Value t223115[] = {q2_93374}; invoke(t223114, NM(560), SITE(139872), t223115, uint32_t(1)); }); });
return listed({Y_93375, add(hz_93368, Value(((num(Y_93375) - num(hz_93368)) * k_93367)))});
}
// oldshop 123457
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value l_93472 = restArgs(c, 0); 
return ({ Arr* t223262 = array(3); t223262->push(TX(13674)); t223262->push(G.oldshop__7929); spread(t223262, l_93472); const Value t223262r = call(G.whole_3974, undefined, t223262->a, uint32_t(t223262->n)); keep(t223262); t223262r; });
}
// fl 123543
Value f15608(double q2_93487, double n3_93485) { Globals& G = *now_; 
return made(SHAPE(2208), {Value((5.0 + double(i32((num(({ const Value t223271[] = {Value(n3_93485), Value(q2_93487)}; call(G.hash_268, undefined, t223271, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// face4 124468
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93705 = c[0]; Value P15_93706 = c[1]; Value a2_93707 = c[2]; Value b_93708 = c[3]; Value w_93709 = c[4]; Value h4_93710 = c[5]; Value k_93711 = c[6]; Value seed2_93712 = c[7]; 
const Value t223602 = K2_93705; needObject(t223602); Value c2_93713 = get(t223602, NM(186), SITE(140094)); Value L5_93714 = get(t223602, NM(207), SITE(140095)); Value t_93715 = add(Value((num(get(K2_93705, NM(502), SITE(140096))) * 0.35)), seed2_93712); double n3_93716 = std::floor(num(t_93715)); double u_93717 = (num(t_93715) - n3_93716); double on14_93718 = (0.4 + (0.6 * num(({ const Value t223603[] = {K2_93705}; call(G.eve3_3916, undefined, t223603, uint32_t(1)); }))));
(void)({ const Value t223604 = P15_93706; ({ const Value t223605[] = {a2_93707, b_93708, w_93709, h4_93710, ({ const Value t223606 = K2_93705; ({ const Value t223607[] = {({ const Value t223608 = K2_93705; ({ const Value t223609[] = {({ const Value t223610 = L5_93714; ({ const Value t223611[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t223610, NM(193), SITE(140097), t223611, uint32_t(1)); }); }), f15657(n3_93716, seed2_93712), Value(((0.55 * on14_93718) + 0.1))}; invoke(t223608, NM(556), SITE(140098), t223609, uint32_t(3)); }); })}; invoke(t223606, NM(555), SITE(140099), t223607, uint32_t(1)); }); })}; invoke(t223604, NM(476), SITE(140100), t223605, uint32_t(5)); }); });
(void)({ const Value t223612 = c2_93713; invoke(t223612, NM(35), SITE(140101), nullptr, uint32_t(0)); });
(void)({ const Value t223613 = c2_93713; invoke(t223613, NM(119), SITE(140102), nullptr, uint32_t(0)); });
(void)({ const Value t223614 = c2_93713; ({ const Value t223615[] = {({ const Value t223616 = P15_93706; ({ const Value t223617[] = {a2_93707}; invoke(t223616, NM(477), SITE(140103), t223617, uint32_t(1)); }); }), ({ const Value t223618 = P15_93706; ({ const Value t223619[] = {add(b_93708, h4_93710)}; invoke(t223618, NM(560), SITE(140104), t223619, uint32_t(1)); }); }), Value((num(w_93709) * num(get(P15_93706, NM(302), SITE(140105))))), Value((num(h4_93710) * num(get(P15_93706, NM(302), SITE(140106)))))}; invoke(t223614, NM(120), SITE(140107), t223615, uint32_t(4)); }); });
(void)({ const Value t223620 = c2_93713; invoke(t223620, NM(121), SITE(140108), nullptr, uint32_t(0)); });
Value A3_93720 = ({ const Value t223621[] = {add(add(Value(n3_93716), seed2_93712), k_93711), Value(4.0)}; call(G.mod2_3970, undefined, t223621, uint32_t(2)); }); Value B14_93721 = f15657((n3_93716 + 3.0), seed2_93712); Value col_93722 = ({ const Value t223622 = K2_93705; ({ const Value t223623[] = {B14_93721, Value(0.9)}; invoke(t223622, NM(555), SITE(140109), t223623, uint32_t(2)); }); }); double up6_93723 = ({ Value t223626 = ({ const Value t223624[] = {Value(u_93717), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223624, uint32_t(3)); }); (num(t223626) * (1.0 - num(({ const Value t223625[] = {Value(u_93717), Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t223625, uint32_t(3)); })))); });
if (equal(A3_93720, Value(0.0))) {
{
(void)({ const Value t223627 = P15_93706; ({ const Value t223628[] = {add(a2_93707, Value((num(w_93709) * (0.3 + (0.4 * u_93717))))), add(b_93708, Value((num(h4_93710) * 0.5))), Value((num(h4_93710) * 0.34)), col_93722, Value(false)}; invoke(t223627, NM(349), SITE(140110), t223628, uint32_t(5)); }); });
(void)({ const Value t223629 = P15_93706; ({ const Value t223630[] = {({ Value t223632 = listed({TX(2434), TX(13677), TX(13678), TX(13679)}); element(t223632, ({ const Value t223631[] = {Value(n3_93716), Value(4.0)}; call(G.mod2_3970, undefined, t223631, uint32_t(2)); })); }), add(a2_93707, Value((num(w_93709) / 2.0))), add(b_93708, Value((num(h4_93710) * 0.38))), Value((num(h4_93710) * 0.26)), ({ const Value t223633 = K2_93705; ({ const Value t223634[] = {G.WHITE25_3896, Value((0.96 * up6_93723))}; invoke(t223633, NM(555), SITE(140111), t223634, uint32_t(2)); }); })}; invoke(t223629, NM(39), SITE(140112), t223630, uint32_t(5)); }); });
}
} else {
if (equal(A3_93720, Value(1.0))) {
{
{ double e_93725 = 0.0;
for (; (e_93725 < 5.0); (e_93725 = (e_93725 + 1.0))) {
{
double x_93726 = ({ Value t223636 = add(a2_93707, Value(((Jmod(((e_93725 / 5.0) + (u_93717 * 0.3)), 1.0) * num(w_93709)) * 1.3))); (num(t223636) - (num(w_93709) * 0.15)); });
(void)({ const Value t223637 = P15_93706; ({ const Value t223638[] = {listed({listed({Value(x_93726), b_93708}), listed({Value((x_93726 + (num(w_93709) * 0.12))), b_93708}), listed({Value((x_93726 + (num(w_93709) * 0.26))), add(b_93708, h4_93710)}), listed({Value((x_93726 + (num(w_93709) * 0.14))), add(b_93708, h4_93710)})}), ({ const Value t223639 = K2_93705; ({ const Value t223640[] = {f15657((n3_93716 + e_93725), seed2_93712), Value(0.6)}; invoke(t223639, NM(555), SITE(140113), t223640, uint32_t(2)); }); }), Value(false)}; invoke(t223637, NM(562), SITE(140114), t223638, uint32_t(3)); }); });
}
} }
(void)({ const Value t223641 = P15_93706; ({ const Value t223642[] = {({ Value t223644 = listed({TX(13680), TX(13681), TX(13682), TX(2418)}); element(t223644, ({ const Value t223643[] = {Value(n3_93716), Value(4.0)}; call(G.mod2_3970, undefined, t223643, uint32_t(2)); })); }), add(a2_93707, Value((num(w_93709) / 2.0))), add(b_93708, Value((num(h4_93710) * 0.34))), Value((num(h4_93710) * 0.36)), ({ const Value t223645 = K2_93705; ({ const Value t223646[] = {G.WHITE25_3896, Value((0.96 * up6_93723))}; invoke(t223645, NM(555), SITE(140115), t223646, uint32_t(2)); }); })}; invoke(t223641, NM(39), SITE(140116), t223642, uint32_t(5)); }); });
}
} else {
if (equal(A3_93720, Value(2.0))) {
{
(void)({ const Value t223647 = P15_93706; ({ const Value t223648[] = {listed({listed({a2_93707, b_93708}), listed({add(a2_93707, Value((num(w_93709) * 0.3))), add(b_93708, Value((num(h4_93710) * 0.62)))}), listed({add(a2_93707, Value((num(w_93709) * 0.46))), add(b_93708, Value((num(h4_93710) * 0.4)))}), listed({add(a2_93707, Value((num(w_93709) * 0.7))), add(b_93708, Value((num(h4_93710) * 0.8)))}), listed({add(a2_93707, w_93709), add(b_93708, Value((num(h4_93710) * 0.3)))}), listed({add(a2_93707, w_93709), b_93708})}), col_93722, Value(false)}; invoke(t223647, NM(562), SITE(140117), t223648, uint32_t(3)); }); });
(void)({ const Value t223649 = P15_93706; ({ const Value t223650[] = {add(a2_93707, Value((num(w_93709) * 0.8))), add(b_93708, Value((num(h4_93710) * 0.74))), Value((num(h4_93710) * 0.1)), ({ const Value t223651 = K2_93705; ({ const Value t223652[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t223651, NM(555), SITE(140118), t223652, uint32_t(2)); }); }), Value(false)}; invoke(t223649, NM(349), SITE(140119), t223650, uint32_t(5)); }); });
(void)({ const Value t223653 = P15_93706; ({ const Value t223654[] = {TX(13683), add(a2_93707, Value((num(w_93709) * 0.4))), add(b_93708, Value((num(h4_93710) * 0.12))), Value((num(h4_93710) * 0.2)), ({ const Value t223655 = K2_93705; ({ const Value t223656[] = {G.WHITE25_3896, Value((0.96 * up6_93723))}; invoke(t223655, NM(555), SITE(140120), t223656, uint32_t(2)); }); })}; invoke(t223653, NM(39), SITE(140121), t223654, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t223657 = P15_93706; ({ const Value t223658[] = {add(a2_93707, Value((num(w_93709) * 0.3))), add(b_93708, Value((num(h4_93710) * 0.46))), Value((num(h4_93710) * 0.22)), ({ const Value t223659 = K2_93705; ({ const Value t223660[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t223659, NM(555), SITE(140122), t223660, uint32_t(2)); }); }), Value(false)}; invoke(t223657, NM(349), SITE(140123), t223658, uint32_t(5)); }); });
(void)({ const Value t223661 = P15_93706; ({ const Value t223662[] = {listed({listed({add(a2_93707, Value((num(w_93709) * 0.16))), b_93708}), listed({add(a2_93707, Value((num(w_93709) * 0.18))), add(b_93708, Value((num(h4_93710) * 0.3))), add(a2_93707, Value((num(w_93709) * 0.3))), add(b_93708, Value((num(h4_93710) * 0.3)))}), listed({add(a2_93707, Value((num(w_93709) * 0.44))), add(b_93708, Value((num(h4_93710) * 0.3))), add(a2_93707, Value((num(w_93709) * 0.46))), b_93708})}), col_93722, Value(false)}; invoke(t223661, NM(747), SITE(140124), t223662, uint32_t(3)); }); });
{
Value x_93727 = add(a2_93707, Value((num(w_93709) * 0.3))); Value y_93728 = add(b_93708, Value((num(h4_93710) * 0.46))); double R6_93729 = (num(h4_93710) * 0.22); Value hair_93730 = ({ const Value t223663 = K2_93705; ({ const Value t223664[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t223663, NM(555), SITE(140125), t223664, uint32_t(2)); }); });
(void)({ const Value t223665 = P15_93706; ({ const Value t223666[] = {listed({listed({Value((num(x_93727) - (R6_93729 * 1.08))), Value((num(y_93728) - (R6_93729 * 0.5)))}), listed({Value((num(x_93727) - (R6_93729 * 1.3))), add(y_93728, Value((R6_93729 * 1.2))), x_93727, add(y_93728, Value((R6_93729 * 1.2)))}), listed({add(x_93727, Value((R6_93729 * 1.3))), add(y_93728, Value((R6_93729 * 1.2))), add(x_93727, Value((R6_93729 * 1.08))), Value((num(y_93728) - (R6_93729 * 0.5)))}), listed({add(x_93727, Value((R6_93729 * 0.9))), add(y_93728, Value((R6_93729 * 0.5))), Value((num(x_93727) - (R6_93729 * 0.1))), add(y_93728, Value((R6_93729 * 0.42)))}), listed({Value((num(x_93727) - (R6_93729 * 0.8))), add(y_93728, Value((R6_93729 * 0.46))), Value((num(x_93727) - (R6_93729 * 1.08))), Value((num(y_93728) - (R6_93729 * 0.5)))})}), hair_93730, Value(false)}; invoke(t223665, NM(747), SITE(140126), t223666, uint32_t(3)); }); });
for (Walk t223667(listed({Value((-1.0)), Value(1.0)})); t223667.next();) { Value d_93731 = t223667.now();
(void)({ const Value t223668 = P15_93706; ({ const Value t223669[] = {add(x_93727, Value(((num(d_93731) * R6_93729) * 0.42))), Value((num(y_93728) - (R6_93729 * 0.02))), Value((R6_93729 * 0.09)), hair_93730, Value(false)}; invoke(t223668, NM(349), SITE(140127), t223669, uint32_t(5)); }); });
}
(void)({ const Value t223670 = P15_93706; ({ const Value t223671[] = {listed({listed({listed({Value((num(x_93727) - (R6_93729 * 0.2))), Value((num(y_93728) - (R6_93729 * 0.5)))}), listed({x_93727, Value((num(y_93728) - (R6_93729 * 0.56)))}), listed({add(x_93727, Value((R6_93729 * 0.2))), Value((num(y_93728) - (R6_93729 * 0.5)))})})}), ({ const Value t223672 = K2_93705; ({ const Value t223673[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t223672, NM(555), SITE(140128), t223673, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R6_93729) * num(get(P15_93706, NM(302), SITE(140129))))))}; invoke(t223670, NM(210), SITE(140130), t223671, uint32_t(3)); }); });
}
(void)({ const Value t223674[] = {K2_93705, P15_93706, ({ Value t223676 = listed({TX(13684), TX(13685), TX(13686)}); element(t223676, ({ const Value t223675[] = {Value(n3_93716), Value(3.0)}; call(G.mod2_3970, undefined, t223675, uint32_t(2)); })); }), add(a2_93707, Value((num(w_93709) * 0.74))), add(b_93708, Value((num(h4_93710) * 0.94))), Value((num(h4_93710) * 0.26)), ({ const Value t223677 = K2_93705; ({ const Value t223678[] = {G.WHITE25_3896, Value((0.96 * up6_93723))}; invoke(t223677, NM(555), SITE(140131), t223678, uint32_t(2)); }); })}; call(G.down2_3915, undefined, t223674, uint32_t(7)); });
}
}
}
}
(void)({ const Value t223679 = c2_93713; invoke(t223679, NM(40), SITE(140132), nullptr, uint32_t(0)); });
(void)({ const Value t223680[] = {K2_93705, P15_93706, a2_93707, b_93708, w_93709, h4_93710, f15657(n3_93716, seed2_93712), Value(0.7)}; call(G.halo4_3921, undefined, t223680, uint32_t(8)); });
(void)({ const Value t223681 = P15_93706; ({ const Value t223682[] = {a2_93707, b_93708, w_93709, h4_93710, null}; invoke(t223681, NM(476), SITE(140133), t223682, uint32_t(5)); }); });
return undefined;
}
// redbridge 125842
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94285 = c[0]; Value i_94286 = c[1]; Value T6_94287 = c[2]; 
Value P15_94288 = ({ const Value t225419[] = {K2_94285, T6_94287}; call(G.at10_4024, undefined, t225419, uint32_t(2)); }); Value f3_94289 = ({ const Value t225420[] = {K2_94285}; call(G.near6_3183, undefined, t225420, uint32_t(1)); }); Value q2_94290 = ({ const Value t225421[] = {G.VERM_3901}; call(f3_94289, undefined, t225421, uint32_t(1)); }); Value s2_94291 = get(i_94286, NM(492), SITE(141040));
(void)({ const Value t225422 = P15_94288; ({ const Value t225423[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t225424 = K2_94285; ({ const Value t225425[] = {({ const Value t225426 = K2_94285; ({ const Value t225427[] = {get(get(K2_94285, NM(207), SITE(141041)), NM(579), SITE(141042)), ({ const Value t225428 = get(K2_94285, NM(207), SITE(141043)); ({ const Value t225429[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t225428, NM(193), SITE(141044), t225429, uint32_t(1)); }); }), Value(0.45)}; invoke(t225426, NM(556), SITE(141045), t225427, uint32_t(3)); }); })}; invoke(t225424, NM(555), SITE(141046), t225425, uint32_t(1)); }); }), Value(false)}; invoke(t225422, NM(562), SITE(141047), t225423, uint32_t(3)); }); });
for (Walk t225430(listed({Value((-1.0)), Value(1.0)})); t225430.next();) { Value d_94296 = t225430.now();
{
(void)({ const Value t225431 = P15_94288; ({ const Value t225432[] = {listed({listed({Value((num(d_94296) * 11.0)), Value((-0.6))}), listed({Value((num(d_94296) * 11.6)), Value(1.6)}), listed({Value((num(d_94296) * 17.0)), Value(2.0)}), listed({Value((num(d_94296) * 18.0)), Value((-0.6))})}), ({ const Value t225433[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_94289, undefined, t225433, uint32_t(1)); })}; invoke(t225431, NM(562), SITE(141048), t225432, uint32_t(2)); }); });
(void)({ const Value t225434[] = {K2_94285, P15_94288, Value((num(d_94296) * 15.0)), Value(6.4), TX(2477), ({ const Value t225435[] = {add(s2_94291, d_94296), Value(6.0)}; call(G.mod2_3970, undefined, t225435, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3957, undefined, t225434, uint32_t(8)); });
}
}
(void)({ const Value t225436[] = {K2_94285, P15_94288, Value((-14.6)), Value(14.6), Value((-1.9)), s2_94291, Value(13.0)}; call(G.rim3_4047, undefined, t225436, uint32_t(7)); });
Value l_94293 = Value(array()); Value top3_94294 = Value(array());
{ double e_94297 = (-6.0);
for (; (e_94297 <= 6.0); (e_94297 = (e_94297 + 1.0))) {
{
double x_94298 = (e_94297 * 2.1);
(void)({ const Value t225438 = l_94293; ({ const Value t225439[] = {listed({listed({Value(x_94298), Value((f15730(Value(x_94298)) - 0.4))}), listed({Value(x_94298), Value((f15730(Value(x_94298)) + 1.3))})})}; invoke(t225438, NM(2), SITE(141049), t225439, uint32_t(1)); }); });
(void)({ const Value t225440 = top3_94294; ({ const Value t225441[] = {listed({Value(x_94298), Value((f15730(Value(x_94298)) + 1.1))})}; invoke(t225440, NM(2), SITE(141050), t225441, uint32_t(1)); }); });
}
} }
(void)({ const Value t225442 = P15_94288; ({ const Value t225443[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_94290, Value(Jmax(2.0, (0.4 * num(get(P15_94288, NM(302), SITE(141051))))))}; invoke(t225442, NM(210), SITE(141052), t225443, uint32_t(3)); }); });
(void)({ const Value t225444 = P15_94288; ({ const Value t225445[] = {listed({({ const Value t225446 = global(NM(122), SITE(141053)); ({ const Value t225447[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15731, "", 2, {}, 2))}; invoke(t225446, NM(123), SITE(141054), t225447, uint32_t(2)); }); })}), ({ const Value t225448[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94289, undefined, t225448, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P15_94288, NM(302), SITE(141055))))))}; invoke(t225444, NM(210), SITE(141056), t225445, uint32_t(3)); }); });
(void)({ const Value t225449 = P15_94288; ({ const Value t225450[] = {({ Arr* t225451 = array(2); spread(t225451, l_94293); t225451->push(top3_94294); Value{t225451}; }), q2_94290, Value(Jmax(1.3, (0.17 * num(get(P15_94288, NM(302), SITE(141057))))))}; invoke(t225449, NM(210), SITE(141058), t225450, uint32_t(3)); }); });
for (Walk t225452(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t225452.next();) { Value x_94301 = t225452.now();
(void)({ const Value t225453 = P15_94288; ({ const Value t225454[] = {x_94301, Value((f15730(x_94301) + 1.45)), Value(0.2), ({ const Value t225455[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_94289, undefined, t225455, uint32_t(1)); }), Value(false)}; invoke(t225453, NM(349), SITE(141059), t225454, uint32_t(5)); }); });
}
{ double e_94302 = 0.0;
for (; (e_94302 < 2.0); (e_94302 = (e_94302 + 1.0))) {
{
const Value t225458 = listOf(({ const Value t225457[] = {get(K2_94285, NM(502), SITE(141060)), Value(0.7), Value(24.0), Value(((12.0 * e_94302) + 5.0)), Value(3.0)}; call(G.way_3967, undefined, t225457, uint32_t(5)); })); Value u_94303 = element(t225458, 0.0); Value a2_94304 = element(t225458, 1.0); Value x_94305 = (truthy(e_94302) ? Value((-num(u_94303))) : u_94303); Value g_94306 = get(get(K2_94285, NM(186), SITE(141061)), NM(30), SITE(141062));
(void)({ Value t225460 = get(K2_94285, NM(186), SITE(141063)); ({ const double t225459 = (num(g_94306) * num(a2_94304)); set(t225460, NM(30), Value(t225459), SITE(141064)); t225459; }); });
(void)({ const Value t225461 = get(K2_94285, NM(186), SITE(141065)); invoke(t225461, NM(35), SITE(141066), nullptr, uint32_t(0)); });
(void)({ const Value t225462 = get(K2_94285, NM(186), SITE(141067)); ({ const Value t225463[] = {Value(0.0), Value(({ double t225464 = (-f15730(x_94305)); (t225464 * num(get(P15_94288, NM(302), SITE(141068)))); }))}; invoke(t225462, NM(187), SITE(141069), t225463, uint32_t(2)); }); });
(void)({ const Value t225465 = K2_94285; ({ const Value t225466[] = {add(get(i_94286, NM(103), SITE(141070)), x_94305), get(i_94286, NM(493), SITE(141071)), ({ Obj* t225467 = object(5); copyInto(t225467, ({ const Value t225468 = K2_94285; ({ const Value t225469[] = {add(s2_94291, Value(e_94302))}; invoke(t225468, NM(631), SITE(141072), t225469, uint32_t(1)); }); })); t225467->put(NM(460), TX(13720)); t225467->put(NM(258), TX(13720)); t225467->put(NM(370), Value((truthy(e_94302) ? (-1.0) : 1.0))); t225467->put(NM(496), Value(((num(u_94303) / 0.72) * M_PI))); Value{t225467}; })}; invoke(t225465, NM(505), SITE(141073), t225466, uint32_t(3)); }); });
(void)({ const Value t225470 = get(K2_94285, NM(186), SITE(141074)); invoke(t225470, NM(40), SITE(141075), nullptr, uint32_t(0)); });
(void)({ const Value t225471 = g_94306; set(get(K2_94285, NM(186), SITE(141076)), NM(30), t225471, SITE(141077)); t225471; });
}
} }
if (less(({ const Value t225472[] = {K2_94285}; call(G.eve3_3916, undefined, t225472, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t225473(listed({Value((-9.0)), Value(9.0)})); t225473.next();) { Value x_94307 = t225473.now();
{
(void)({ const Value t225474[] = {K2_94285, P15_94288, x_94307, Value((f15730(x_94307) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_3929, undefined, t225474, uint32_t(7)); });
}
}
}
(void)({ const Value t225475[] = {K2_94285, P15_94288, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_94291}; call(G.steam_3965, undefined, t225475, uint32_t(8)); });
return undefined;
}
// function 126466
Value w15787(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94630 = c.fn->held_()[0]; const Value q2_94631 = c.fn->held_()[1]; const Value T6_94632 = c.fn->held_()[2];  Value X_94633 = c[0]; Value d_94634 = c[1]; Value u_94635 = c[2]; 
(void)({ const Value t226256 = K2_94630; ({ const Value t226257[] = {X_94633, get(q2_94631, NM(493), SITE(141472)), ({ Obj* t226258 = object(3); copyInto(t226258, ({ const Value t226259 = K2_94630; ({ const Value t226260[] = {get(q2_94631, NM(495), SITE(141473))}; invoke(t226259, NM(631), SITE(141474), t226260, uint32_t(1)); }); })); t226258->put(NM(370), d_94634); t226258->put(NM(496), ({ const Value t226261[] = {u_94635}; call(G.step3_4068, undefined, t226261, uint32_t(1)); })); Value{t226258}; })}; invoke(t226256, NM(505), SITE(141475), t226257, uint32_t(3)); }); });
(void)({ const Value t226262 = K2_94630; ({ const Value t226263[] = {TX(13736), add(X_94633, Value((num(d_94634) * 1.3))), get(q2_94631, NM(493), SITE(141476)), made(SHAPE(1916), {d_94634, Value((num(u_94635) * 7.0)), (less(({ const Value t226264 = T6_94632; ({ const Value t226265[] = {Value(4.0)}; invoke(t226264, NM(61), SITE(141477), t226265, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13737) : TX(2022))})}; invoke(t226262, NM(1156), SITE(141478), t226263, uint32_t(4)); }); });
const Value t226272 = listOf(listed({({ const Value t226266 = K2_94630; ({ const Value t226267[] = {X_94633, get(q2_94631, NM(493), SITE(141479))}; invoke(t226266, NM(592), SITE(141480), t226267, uint32_t(2)); }); }), ({ const Value t226268 = K2_94630; ({ const Value t226269[] = {({ const Value t226270 = get(K2_94630, NM(500), SITE(141481)); ({ const Value t226271[] = {X_94633}; invoke(t226270, NM(42), SITE(141482), t226271, uint32_t(1)); }); }), get(q2_94631, NM(493), SITE(141483))}; invoke(t226268, NM(593), SITE(141484), t226269, uint32_t(2)); }); }), get(T6_94632, NM(302), SITE(141485))})); Value x_94636 = element(t226272, 0.0); Value y_94637 = element(t226272, 1.0); Value m3_94638 = element(t226272, 2.0);
(void)({ const Value t226273 = get(K2_94630, NM(186), SITE(141486)); invoke(t226273, NM(119), SITE(141487), nullptr, uint32_t(0)); });
(void)({ const Value t226274 = get(K2_94630, NM(186), SITE(141488)); ({ const Value t226275[] = {add(x_94636, Value(((num(d_94634) * 0.3) * num(m3_94638)))), Value((num(y_94637) - (0.85 * num(m3_94638))))}; invoke(t226274, NM(326), SITE(141489), t226275, uint32_t(2)); }); });
(void)({ const Value t226276 = get(K2_94630, NM(186), SITE(141490)); ({ const Value t226277[] = {add(x_94636, Value(((num(d_94634) * 0.8) * num(m3_94638)))), Value((num(y_94637) - (0.4 * num(m3_94638)))), add(x_94636, Value(((num(d_94634) * 1.5) * num(m3_94638)))), Value((num(y_94637) - (0.5 * num(m3_94638))))}; invoke(t226276, NM(327), SITE(141491), t226277, uint32_t(4)); }); });
(void)({ Value t226282 = get(K2_94630, NM(186), SITE(141492)); ({ const Value t226281 = ({ const Value t226279 = ({ const Value t226278[] = {K2_94630}; call(G.near6_3183, undefined, t226278, uint32_t(1)); }); ({ const Value t226280[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t226279, undefined, t226280, uint32_t(1)); }); }); set(t226282, NM(289), t226281, SITE(141493)); t226281; }); });
(void)({ const double t226283 = 0.9; set(get(K2_94630, NM(186), SITE(141494)), NM(290), Value(t226283), SITE(141495)); t226283; });
(void)({ const Value t226284 = get(K2_94630, NM(186), SITE(141496)); invoke(t226284, NM(291), SITE(141497), nullptr, uint32_t(0)); });
return undefined;
}
// catsharbour 127078
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95093 = c[0]; Value q2_95094 = c[1]; Value T6_95095 = c[2]; 
(void)({ const Value t227667 = G.littles12_4083; ({ const Value t227668[] = {K2_95093, q2_95094, T6_95095}; invoke(t227667, NM(3383), SITE(142329), t227668, uint32_t(3)); }); });
Value P15_95096 = ({ const Value t227669[] = {K2_95093, T6_95095}; call(G.at11_4063, undefined, t227669, uint32_t(2)); }); Value f3_95097 = ({ const Value t227670[] = {K2_95093}; call(G.near6_3183, undefined, t227670, uint32_t(1)); });
(void)({ const Value t227671 = P15_95096; ({ const Value t227672[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227673[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_95097, undefined, t227673, uint32_t(1)); })}; invoke(t227671, NM(476), SITE(142330), t227672, uint32_t(5)); }); });
(void)({ const Value t227674 = P15_95096; ({ const Value t227675[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227676[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_95097, undefined, t227676, uint32_t(1)); }), Value(1.6)}; invoke(t227674, NM(210), SITE(142331), t227675, uint32_t(3)); }); });
{ double e_95098 = 0.0;
for (; (e_95098 < 2.0); (e_95098 = (e_95098 + 1.0))) {
(void)({ const Value t227678 = K2_95093; ({ const Value t227679[] = {TX(1720), ({ Value t227680 = add(get(q2_95094, NM(103), SITE(142332)), Value(2.9)); add(t227680, Value((e_95098 * 0.6))); }), get(q2_95094, NM(493), SITE(142333)), made(SHAPE(1933), {Value((-1.0)), ({ Value t227681 = listed({TX(519), TX(13734)}); element(t227681, e_95098); })})}; invoke(t227678, NM(1156), SITE(142334), t227679, uint32_t(4)); }); });
} }
return undefined;
}
// species 127934
Value w15943(const Call& c) { (void)c;     Value r4_95528 = c[0]; 
return (less(r4_95528, Value(0.55), 0) ? listed({TX(2439), Value(5.0), Value(9.0)}) : (less(r4_95528, Value(0.8), 0) ? listed({TX(2445), Value(6.0), Value(10.0)}) : listed({TX(1820), Value(5.0), Value(7.0)})));
}
// paint 128867
Value w16004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_95770 = c[0]; Value draw5_95771 = c[1]; 
(void)({ const Value t229125 = ({ const Value t229124 = get(at19_95770, NM(613), SITE(143132)); truthy(t229124) ? t229124 : Value(0.0); }); set(self, NM(1063), t229125, SITE(143133)); t229125; });
{ Finally fin_229126([&] {
(void)({ const double t229127 = 0.0; set(self, NM(1063), Value(t229127), SITE(143134)); t229127; });
});
{
return ({ const Value t229128 = self; ({ const Value t229129[] = {at19_95770, draw5_95771}; invoke(t229128, NM(3391), SITE(143135), t229129, uint32_t(2)); }); });
}
}
}
// mixc6 129277
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95988 = c[0]; Value b_95989 = c[1]; Value t_95990 = c[2]; 
return listed({({ const Value t229492[] = {element(a2_95988, 0.0), element(b_95989, 0.0), t_95990}; call(G.mix3_265, undefined, t229492, uint32_t(3)); }), ({ const Value t229493[] = {element(a2_95988, 1.0), element(b_95989, 1.0), t_95990}; call(G.mix3_265, undefined, t229493, uint32_t(3)); }), ({ const Value t229494[] = {element(a2_95988, 2.0), element(b_95989, 2.0), t_95990}; call(G.mix3_265, undefined, t229494, uint32_t(3)); })});
}
// G_ 129931
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96079 = c[0]; Value K2_96080 = c[1]; 
return ({ const Value t229612 = K2_96080; Value t229611 = get(t229612, NM(703), SITE(143581)); if (t229611.none()) { t229611 = (less(get(K2_96080, NM(61), SITE(143584)), Value(0.003), 1) ? ({ const Value t229613[] = {({ const Value t229614[] = {sc_96079, K2_96080}; call(G.A__4220, undefined, t229614, uint32_t(2)); }), ({ const Value t229615[] = {sc_96079, K2_96080}; call(G.R__4221, undefined, t229615, uint32_t(2)); }), get(K2_96080, NM(61), SITE(143583))}; call(G.mixc7_4202, undefined, t229613, uint32_t(3)); }) : ({ const Value t229616[] = {sc_96079, K2_96080}; call(G.A__4220, undefined, t229616, uint32_t(2)); })); set(t229612, NM(703), t229611, SITE(143582)); } t229611; });
}
// g 131170
Value f16153(double y02_96523, double y12_96524, Value c2_96525, double d_96526, Value L5_96485, Value a2_96487, Value m3_96489, Value q2_96519, Value r4_96520, Value y_96496, Value p_96517, Value o_96518) { if (missing(d_96526)) d_96526 = 0.0; 
return ({ const Value t230267 = L5_96485; ({ const Value t230268[] = {({ const Value t230269[] = {add(m3_96489, q2_96519), Value((num(r4_96520) - d_96526)), add(y_96496, Value(y02_96523))}; call(a2_96487, undefined, t230269, uint32_t(3)); }), ({ const Value t230270[] = {add(m3_96489, p_96517), Value((num(o_96518) - d_96526)), add(y_96496, Value(y02_96523))}; call(a2_96487, undefined, t230270, uint32_t(3)); }), ({ const Value t230271[] = {add(m3_96489, p_96517), Value((num(o_96518) - d_96526)), add(y_96496, Value(y12_96524))}; call(a2_96487, undefined, t230271, uint32_t(3)); }), ({ const Value t230272[] = {add(m3_96489, q2_96519), Value((num(r4_96520) - d_96526)), add(y_96496, Value(y12_96524))}; call(a2_96487, undefined, t230272, uint32_t(3)); }), c2_96525, Value(3.0)}; invoke(t230267, NM(1069), SITE(143907), t230268, uint32_t(6)); }); });
}
// lettersWide 132788
Value w16242(const Call& c) { (void)c;     Value t_97026 = c[0]; Value h4_97027 = c[1]; 
return Value(((num(({ const Value t230878 = ({ Arr* t230877 = array(1); spread(t230877, t_97026); Value{t230877}; }); ({ const Value t230879[] = {Value(function(w16243, "", 2, {}, 2)), Value((-1.4))}; invoke(t230878, NM(132), SITE(144293), t230879, uint32_t(2)); }); })) * num(h4_97027)) / 6.0));
}
// wall 132816
Value w16249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97041 = c[0]; Value X1_97042 = c[1]; Value y02_97043 = c[2]; Value y12_97044 = c[3]; Value d_97045 = c[4]; Value c2_97046 = c[5]; Value k_97047 = c[6]; 
(void)({ const Value t230907 = self; ({ const Value t230908[] = {listed({listed({X0_97041, y02_97043, d_97045}), listed({X1_97042, y02_97043, d_97045}), listed({X1_97042, y12_97044, d_97045}), listed({X0_97041, y12_97044, d_97045})}), c2_97046, k_97047}; invoke(t230907, NM(169), SITE(144315), t230908, uint32_t(3)); }); });
return undefined;
}
// lamp 132870
Value w16259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97116 = c[0]; Value d_97117 = c[1]; Value y_97118 = c[2]; Value t230983 = c[3]; if (t230983.undef()) t230983 = Value(object()); Value o_97119 = t230983; 
(void)({ const Value t230984 = get(self, NM(197), SITE(144351)); ({ const Value t230985[] = {({ Obj* t230986 = object(8); t230986->put(NM(477), X_97116); t230986->put(NM(550), d_97117); t230986->put(NM(8), y_97118); t230986->put(NM(61), Value(4.6)); t230986->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t230986->put(NM(60), Value(0.85)); t230986->put(NM(1071), Value(4.4)); copyInto(t230986, o_97119); Value{t230986}; })}; invoke(t230984, NM(2), SITE(144352), t230985, uint32_t(1)); }); });
return undefined;
}
// bricks 133669
Value w16346(const Call& c) { (void)c;   const Value K2_97660 = c.fn->held_()[0]; const Value a2_97661 = c.fn->held_()[1]; const Value b_97662 = c.fn->held_()[2]; const Value g_97663 = c.fn->held_()[3]; const Value S44_97666 = c.fn->held_()[4];  Value A3_97760 = c[0]; Value B14_97761 = c[1]; 
return f16329(A3_97760, B14_97761, 1.5, Value(function(w16347, "", 3, {K2_97660}, 2)), a2_97661, b_97662, g_97663, S44_97666);
}
// flat 135374
Value w16432(const Call& c) { (void)c;   const Value L5_98187 = c.fn->held_()[0]; const Value a2_98190 = c.fn->held_()[1]; const Value sc_98186 = c.fn->held_()[2]; const Value out10_98189 = c.fn->held_()[3]; const Value at19_98188 = c.fn->held_()[4];  Value s0_98203 = c[0]; Value s1_98204 = c[1]; Value o0_98205 = c[2]; Value o1_98206 = c[3]; Value c2_98207 = c[4]; Value t233751 = c[5]; if (t233751.undef()) t233751 = Value(0.03); Value h4_98208 = t233751; Value t233752 = c[6]; if (t233752.undef()) t233752 = Value(3.0); Value k_98209 = t233752; Value t233753 = c[7]; if (t233753.undef()) t233753 = o0_98205; Value o2_98210 = t233753; Value t233754 = c[8]; if (t233754.undef()) t233754 = o1_98206; Value o3_98211 = t233754; 
return ({ const Value t233755 = L5_98187; ({ const Value t233756[] = {f16429(s0_98203, o0_98205, h4_98208, sc_98186, out10_98189, at19_98188), f16429(s0_98203, o1_98206, h4_98208, sc_98186, out10_98189, at19_98188), f16429(s1_98204, o3_98211, h4_98208, sc_98186, out10_98189, at19_98188), f16429(s1_98204, o2_98210, h4_98208, sc_98186, out10_98189, at19_98188), c2_98207, k_98209}; invoke(t233755, NM(1069), SITE(145740), t233756, uint32_t(6)); }); });
}
// stands5 139515
Value w16872(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_100227 = c[0]; Value side8_100228 = c[1]; Value t237121 = c[2]; if (t237121.undef()) t237121 = Value(object()); Value o_100229 = t237121; 
return ({ Obj* t237122 = object(6); copyInto(t237122, q2_100227); t237122->put(NM(477), ({ Value t237123 = get(self, NM(81), SITE(148098)); add(t237123, element(get(q2_100227, NM(103), SITE(148099)), 0.0)); })); t237122->put(NM(171), (less(side8_100228, Value(0.0), 1) ? ({ double t237124 = G.ER_4588; add(Value(t237124), element(get(q2_100227, NM(103), SITE(148100)), 1.0)); }) : Value(({ double t237125 = G.EL_4587; (t237125 - num(element(get(q2_100227, NM(103), SITE(148101)), 1.0))); })))); t237122->put(NM(1131), Value((-num(side8_100228)))); copyInto(t237122, o_100229); t237122->put(NM(80), ({ const Value t237126 = get(q2_100227, NM(80), SITE(148102)); !t237126.none() ? t237126 : get(o_100229, NM(80), SITE(148103)); })); Value{t237122}; });
}
// wander 141133
Value w16944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100426 = c[0]; Value o_100427 = c[1]; 
Value u_100428 = ({ const Value t237621[] = {o_100427, Value(120.0), Value(900.0)}; call(G.ease_267, undefined, t237621, uint32_t(3)); }); Value sd_100429 = get(get(self, NM(4), SITE(148532)), NM(492), SITE(148533));
return Value((less(u_100428, Value(0.0), 1) ? (num(u_100428) * ({ double t237626 = ({ double t237624 = (760.0 * num(({ const Value t237622[] = {sd_100429, Value(625.0), Value((num(o_100427) / 640.0)), Value((num(s2_100426) / 1900.0))}; call(G.noise2_270, undefined, t237622, uint32_t(4)); }))); (t237624 + (330.0 * num(({ const Value t237623[] = {sd_100429, Value(626.0), Value((num(o_100427) / 230.0)), Value((num(s2_100426) / 520.0))}; call(G.noise2_270, undefined, t237623, uint32_t(4)); })))); }); (t237626 + (90.0 * num(({ const Value t237625[] = {sd_100429, Value(627.0), Value((num(o_100427) / 90.0)), Value((num(s2_100426) / 200.0))}; call(G.noise2_270, undefined, t237625, uint32_t(4)); })))); })) : 0.0));
}
// cuts 141640
Value w17006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100899 = c[0]; 
if (equal(({ const Value t238486 = self; ({ const Value t238487[] = {k_100899}; invoke(t238486, NM(2687), SITE(149178), t238487, uint32_t(1)); }); }), Value(1.0))) {
return G.TENS_4718;
}
Value M7_100900 = ({ const Value t238489 = self; Value t238488 = get(t238489, NM(3495), SITE(149179)); if (!truthy(t238488)) { t238488 = construct(global(NM(679), SITE(149181)), nullptr, uint32_t(0)); set(t238489, NM(3495), t238488, SITE(149180)); } t238488; });
Value l_100901 = ({ const Value t238490 = M7_100900; ({ const Value t238491[] = {k_100899}; invoke(t238490, NM(75), SITE(149182), t238491, uint32_t(1)); }); });
if (!truthy(l_100901)) {
{
(void)(l_100901 = Value(array()));
{ double j_100902 = 0.0;
for (; (j_100902 < 10.0); (j_100902 = (j_100902 + 1.0))) {
{
double c2_100903 = 0.0;
{ double e_100905 = (-5.0);
for (; (e_100905 <= 15.0); (void)(e_100905 = (e_100905 + 5.0))) {
(void)(c2_100903 = ({ double t238498 = c2_100903; Jmax(t238498, std::fabs(num(get(({ const Value t238494 = get(self, NM(174), SITE(149183)); ({ const Value t238495[] = {Value(({ double t238497 = ({ double t238496 = (num(k_100899) * G.PIECE_4680); (t238496 + (j_100902 * 10.0)); }); (t238497 + e_100905); })), G.PT4_4717}; invoke(t238494, NM(81), SITE(149184), t238495, uint32_t(2)); }); }), NM(152), SITE(149185))))); }));
} }
Value n3_100904 = ({ const Value t238499[] = {Value(c2_100903)}; call(G.manyOf_4719, undefined, t238499, uint32_t(1)); });
{ double i_100906 = 0.0;
for (; less(Value(i_100906), n3_100904, 0); (i_100906 = (i_100906 + 1.0))) {
(void)({ const Value t238501 = l_100901; ({ const Value t238502[] = {Value(({ double t238503 = (j_100902 * 10.0); (t238503 + ((i_100906 * 10.0) / num(n3_100904))); }))}; invoke(t238501, NM(2), SITE(149186), t238502, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t238504 = l_100901; ({ const Value t238505[] = {Value(G.PIECE_4680)}; invoke(t238504, NM(2), SITE(149187), t238505, uint32_t(1)); }); });
if (less(get(M7_100900, NM(111), SITE(149188)), Value(400.0), 1)) {
(void)({ const Value t238506 = M7_100900; invoke(t238506, NM(530), SITE(149189), nullptr, uint32_t(0)); });
}
(void)({ const Value t238507 = M7_100900; ({ const Value t238508[] = {k_100899, l_100901}; invoke(t238507, NM(76), SITE(149190), t238508, uint32_t(2)); }); });
}
}
return l_100901;
}
// made5 141993
double f17081(double s2_101214, Value w_100913) { 
Value m3_101215 = ({ const Value t239198 = w_100913; ({ const Value t239199[] = {Value(s2_101214)}; invoke(t239198, NM(93), SITE(149874), t239199, uint32_t(1)); }); });
return (equal(m3_101215, TX(46)) ? 2.0 : ((equal(m3_101215, TX(641)) || equal(m3_101215, TX(42))) ? 1.0 : 0.0));
}
// R03 142174
Value w17111(const Call& c) { (void)c;   const Value at19_101348 = c.fn->held_()[0];  Value p_101359 = c[0]; Value o_101360 = c[1]; Value h4_101361 = c[2]; 
return ({ const Value t239661[] = {p_101359, o_101360, add(get(p_101359, NM(542), SITE(150235)), h4_101361)}; call(at19_101348, undefined, t239661, uint32_t(3)); });
}
// function 142650
Value w17191(const Call& c) { (void)c;     Value i_101897 = c[0]; 
return Value(((equal(get(i_101897, NM(83), SITE(151005)), TX(61)) || equal(get(i_101897, NM(83), SITE(151006)), TX(775))) || equal(get(i_101897, NM(83), SITE(151007)), TX(62))));
}
// rise 143063
Value w17241(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_102230 = c.fn->held_()[0]; const Value out10_102222 = c.fn->held_()[1]; const double lat2_102229 = num(c.fn->held_()[2]); const Value sg_102228 = c.fn->held_()[3]; const Value i_102221 = c.fn->held_()[4];  Value X_102241 = c[0]; 
(void)(X_102241 = Value(Jround(num(X_102241))));
Value v_102242 = ({ const Value t241304 = hs_102230; ({ const Value t241305[] = {X_102241}; invoke(t241304, NM(75), SITE(152012), t241305, uint32_t(1)); }); });
if (({ Value t241306 = v_102242; equal(t241306, ({ 0.0; undefined; })); })) {
{
Value p_102243 = ({ const Value t241307 = self; ({ const Value t241308[] = {X_102241, out10_102222}; invoke(t241307, NM(178), SITE(152013), t241308, uint32_t(2)); }); }); double o_102244 = std::fabs(lat2_102229);
(void)(v_102242 = Value(({ Value t241320 = ({ const Value t241309 = self; ({ const Value t241310[] = {({ Obj* t241311 = object(2); copyInto(t241311, p_102243); t241311->put(NM(103), X_102241); Value{t241311}; }), sg_102228, Value(o_102244), ({ const Value t241312 = self; ({ const Value t241313[] = {p_102243, Value(lat2_102229)}; invoke(t241312, NM(1809), SITE(152014), t241313, uint32_t(2)); }); })}; invoke(t241309, NM(989), SITE(152015), t241310, uint32_t(4)); }); }); (num(t241320) - num(({ const Value t241314 = get(self, NM(3400), SITE(152016)); ({ const Value t241315[] = {({ Value t241319 = get(i_102221, NM(1938), SITE(152017)); add(t241319, Value(({ double t241318 = ({ double t241317 = ({ Value t241316 = X_102241; (num(t241316) - num(get(i_102221, NM(477), SITE(152018)))); }); (t241317 - (num(get(i_102221, NM(997), SITE(152019))) / 2.0)); }); (t241318 * (-num(sg_102228))); }))); }), get(i_102221, NM(493), SITE(152020))}; invoke(t241314, NM(81), SITE(152021), t241315, uint32_t(2)); }); }))); })));
(void)({ const Value t241321 = hs_102230; ({ const Value t241322[] = {X_102241, v_102242}; invoke(t241321, NM(76), SITE(152022), t241322, uint32_t(2)); }); });
}
}
return v_102242;
}
// function 145327
Value w17399(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_102986 = c.fn->held_()[0];  Value z_102994 = c[0]; 
return ({ const Value t242993[] = {Value(47.0), Value((num(({ const Value t242994[] = {z_102994}; call(top3_102986, undefined, t242994, uint32_t(1)); })) - 6.0)), add(({ const Value t242995[] = {z_102994}; call(top3_102986, undefined, t242995, uint32_t(1)); }), Value(4.2)), z_102994, Value(0.12)}; call(G.rounded_4766, undefined, t242993, uint32_t(5)); });
}
// function 146178
Value w17502(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_103299 = c.fn->held_()[0]; const Value g_103326 = c.fn->held_()[1];   
return f1962(K2_103299, ({ Value t243970 = get(g_103326, NM(103), SITE(154486)); (num(t243970) - G.SIGN2_2252); }), g_103326);
}
// function 147982
Value w17624(const Call& c) { (void)c;     Value q2_104183 = c[0]; 
return Value((equal(get(q2_104183, NM(83), SITE(156337)), TX(54)) || equal(get(q2_104183, NM(83), SITE(156338)), TX(55))));
}
// function 149229
Value w17736(const Call& c) { (void)c;     Value a2_104821 = c[0]; Value b_104822 = c[1]; 
return Value(({ Value t248042 = get(b_104822, NM(493), SITE(158004)); (num(t248042) - num(get(a2_104821, NM(493), SITE(158005)))); }));
}
// function 149547
Value w17771(const Call& c) { (void)c;   const Value l_104989 = c.fn->held_()[0]; const Value S44_104991 = c.fn->held_()[1]; const Value T6_104974 = c.fn->held_()[2]; const Value q2_104984 = c.fn->held_()[3];   
double d_104994 = Jmax(0.0, Jmin(100.0, ({ double t248506 = ({ Value t248504 = element(get(l_104989, NM(1071), SITE(158463)), 0.0); (num(t248504) * std::sin(num(get(S44_104991, NM(60), SITE(158464))))); }); (t248506 - ({ Value t248505 = element(get(l_104989, NM(1071), SITE(158465)), 2.0); (num(t248505) * std::cos(num(get(S44_104991, NM(60), SITE(158466))))); })); }))); Value e_104995 = ({ const Value t248507 = T6_104974; ({ const Value t248508[] = {add(get(q2_104984, NM(103), SITE(158467)), Value(d_104994)), Value(object())}; invoke(t248507, NM(81), SITE(158468), t248508, uint32_t(2)); }); }); double n3_104996 = (({ Value t248513 = get(({ const Value t248509 = T6_104974; ({ const Value t248510[] = {add(add(get(q2_104984, NM(103), SITE(158469)), Value(d_104994)), Value(6.0)), Value(object())}; invoke(t248509, NM(81), SITE(158470), t248510, uint32_t(2)); }); }), NM(8), SITE(158471)); (num(t248513) - num(get(({ const Value t248511 = T6_104974; ({ const Value t248512[] = {Value((num(add(get(q2_104984, NM(103), SITE(158472)), Value(d_104994))) - 6.0)), Value(object())}; invoke(t248511, NM(81), SITE(158473), t248512, uint32_t(2)); }); }), NM(8), SITE(158474)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_104995, NM(60), SITE(158475)))) * n3_104996)), Value(((-std::cos(num(get(e_104995, NM(60), SITE(158476))))) * n3_104996))});
}
// follow 154022
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107165 = c[0]; Value along4_107166 = c[1]; Value dt_107167 = c[2]; 
Value c2_107168 = get(f3_107165, NM(2209), SITE(163255)); Value p_107169 = get(self, NM(124), SITE(163256)); Value C7_107170 = get(self, NM(186), SITE(163257)); Value ps_107171 = get(f3_107165, NM(2040), SITE(163258)); bool bike3_107172 = equal(get(C7_107170, NM(83), SITE(163259)), TX(772));
(void)({ const Value t254270 = f3_107165; set(self, NM(767), t254270, SITE(163260)); t254270; });
(void)({ const Value t254272 = ({ const Value t254271 = get(f3_107165, NM(1322), SITE(163261)); truthy(t254271) ? t254271 : Value(0.0); }); set(self, NM(1322), t254272, SITE(163262)); t254272; });
(void)({ const Value t254273 = global(NM(50), SITE(163263)); ({ const Value t254274[] = {p_107169, G.REST4_5098}; invoke(t254273, NM(55), SITE(163264), t254274, uint32_t(2)); }); });
if (truthy(c2_107168)) {
{
if (!equal(get(self, NM(83), SITE(163265)), TX(2787))) {
{
(void)({ const Value t254275 = TX(2787); set(self, NM(83), t254275, SITE(163266)); t254275; });
(void)({ const Value t254276 = get(c2_107168, NM(492), SITE(163267)); set(self, NM(492), t254276, SITE(163268)); t254276; });
(void)({ const double t254277 = (less(get(f3_107165, NM(441), SITE(163270)), Value(0.0), 1) ? (less(element(get(c2_107168, NM(492), SITE(163269)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254277), SITE(163271)); t254277; });
}
}
if ((less(get(f3_107165, NM(441), SITE(163272)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(163273))))) {
(void)({ const double t254278 = (less(element(get(c2_107168, NM(492), SITE(163274)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t254278), SITE(163275)); t254278; });
}
(void)({ const Value t254279 = get(c2_107168, NM(174), SITE(163276)); set(self, NM(174), t254279, SITE(163277)); t254279; });
(void)({ const Value t254280 = get(c2_107168, NM(203), SITE(163278)); set(self, NM(203), t254280, SITE(163279)); t254280; });
(void)({ const Value t254281 = c2_107168; set(self, NM(196), t254281, SITE(163280)); t254281; });
(void)({ const Value t254282 = along4_107166; set(p_107169, NM(642), t254282, SITE(163281)); t254282; });
(void)({ const Value t254284 = ({ const Value t254283 = get(c2_107168, NM(116), SITE(163282)); truthy(t254283) ? t254283 : Value(0.0); }); set(p_107169, NM(1991), t254284, SITE(163283)); t254284; });
(void)({ const Value t254285 = self; ({ const Value t254286[] = {p_107169, get(c2_107168, NM(174), SITE(163284)), get(c2_107168, NM(203), SITE(163285)), Value((-num(get(ps_107171, NM(882), SITE(163286))))), ({ const Value t254287 = get(ps_107171, NM(3751), SITE(163287)); truthy(t254287) ? t254287 : Value(0.0); }), ({ const Value t254288 = get(c2_107168, NM(2921), SITE(163288)); truthy(t254288) ? t254288 : Value(0.0); })}; invoke(t254285, NM(875), SITE(163289), t254286, uint32_t(6)); }); });
(void)({ const bool t254290 = (truthy(({ const bool t254289 = bike3_107172; !t254289 ? Value(t254289) : get(c2_107168, NM(2177), SITE(163294)); })) ? less(get(c2_107168, NM(174), SITE(163290)), Value(1.5), 1) : (less(lengthOf(get(f3_107165, NM(200), SITE(163291)), SITE(163292)), Value(0.0), 1) || less(get(c2_107168, NM(174), SITE(163293)), Value(3.2), 1))); set(self, NM(159), Value(t254290), SITE(163295)); t254290; });
return undefined;
}
}
(void)({ const Value t254291 = null; set(self, NM(196), t254291, SITE(163296)); t254291; });
Value w_107173 = ({ const Value t254292 = get(ps_107171, NM(376), SITE(163297)); truthy(t254292) ? t254292 : Value(0.0); });
if (less(w_107173, Value(0.003), 1)) {
(void)({ const Value t254293 = self; ({ const Value t254294[] = {p_107169, w_107173, get(C7_107170, NM(148), SITE(163298))}; invoke(t254293, NM(245), SITE(163299), t254294, uint32_t(3)); }); });
}
if (truthy(({ const Value t254295 = get(f3_107165, NM(2259), SITE(163300)); !truthy(t254295) ? t254295 : Value(less(get(f3_107165, NM(296), SITE(163301)), Value(2.0), 1)); }))) {
{
Value b_107175 = get(f3_107165, NM(2259), SITE(163302)); double a2_107176 = ({ double t254297 = (0.055 * num(({ const Value t254296[] = {Value((num(get(f3_107165, NM(296), SITE(163303))) / 28.0))}; call(G.clamp20_5090, undefined, t254296, uint32_t(1)); }))); (t254297 * std::exp(((-num(get(b_107175, NM(174), SITE(163304)))) * 1.0))); }); double q2_107177 = (({ Value t254298 = get(b_107175, NM(174), SITE(163305)); (num(t254298) * G.TAU64_5093); }) * 1.05);
(void)({ const double t254299 = (a2_107176 * std::sin(q2_107177)); set(p_107169, NM(847), Value(t254299), SITE(163306)); t254299; });
(void)({ const double t254300 = ((((-1.9) * a2_107176) * std::sin((q2_107177 - 0.9))) - (((1.9 * a2_107176) * std::sin(0.9)) * std::exp(((-num(get(b_107175, NM(174), SITE(163307)))) * 3.0)))); set(p_107169, NM(271), Value(t254300), SITE(163308)); t254300; });
(void)({ const double t254302 = ((num(({ const Value t254301 = get(ps_107171, NM(3752), SITE(163309)); truthy(t254301) ? t254301 : Value(0.0); })) * 0.5) + ((a2_107176 * 0.5) * std::sin((q2_107177 + 0.6)))); set(p_107169, NM(374), Value(t254302), SITE(163310)); t254302; });
(void)({ const Value t254303 = p_107169; const Value t254305 = get(t254303, NM(145), SITE(163311)); const double t254306 = (num(t254305) - (num(({ const Value t254307 = get(ps_107171, NM(3752), SITE(163312)); truthy(t254307) ? t254307 : Value(0.0); })) * 0.5)); set(t254303, NM(145), Value(t254306), SITE(163313)); t254306; });
(void)({ const Value t254308 = TX(11934); set(self, NM(83), t254308, SITE(163314)); t254308; });
(void)({ const Value t254309 = get(b_107175, NM(174), SITE(163315)); set(self, NM(174), t254309, SITE(163316)); t254309; });
}
} else {
{
(void)({ const Value t254310 = (truthy(get(f3_107165, NM(2072), SITE(163318))) ? TX(1563) : (truthy(get(f3_107165, NM(476), SITE(163317))) ? TX(14073) : TX(2))); set(self, NM(83), t254310, SITE(163319)); t254310; });
(void)({ const Value t254311 = (truthy(get(f3_107165, NM(2072), SITE(163325))) ? get(get(f3_107165, NM(2072), SITE(163320)), NM(174), SITE(163321)) : (truthy(get(f3_107165, NM(476), SITE(163324))) ? get(get(f3_107165, NM(476), SITE(163322)), NM(174), SITE(163323)) : Value((-1.0)))); set(self, NM(174), t254311, SITE(163326)); t254311; });
}
}
Value M7_107174 = ({ const Value t254313 = self; Value t254312 = get(t254313, NM(147), SITE(163327)); if (!truthy(t254312)) { t254312 = construct(G.Loose_4583, nullptr, uint32_t(0)); set(t254313, NM(147), t254312, SITE(163328)); } t254312; });
if (truthy(({ const Value t254317 = ({ const Value t254316 = ({ const Value t254315 = ({ const Value t254314 = get(f3_107165, NM(476), SITE(163329)); !truthy(t254314) ? t254314 : Value(equal(get(get(f3_107165, NM(476), SITE(163330)), NM(1225), SITE(163331)), Value(2.0))); }); !truthy(t254315) ? t254315 : Value(!truthy(get(get(f3_107165, NM(476), SITE(163332)), NM(3784), SITE(163333)))); }); !truthy(t254316) ? t254316 : Value(less(get(get(f3_107165, NM(476), SITE(163334)), NM(174), SITE(163335)), Value(3.0), 0)); }); !truthy(t254317) ? t254317 : Value(less(get(f3_107165, NM(296), SITE(163336)), Value(1.5), 1)); }))) {
{ Value i_107178 = ({ const Value t254319 = M7_107174; ({ const Value t254320[] = {Value(0.0), Value((60.0 * num(({ const Value t254321[] = {Value((num(get(f3_107165, NM(296), SITE(163337))) / 20.0))}; call(G.clamp20_5090, undefined, t254321, uint32_t(1)); })))), dt_107167}; invoke(t254319, NM(669), SITE(163338), t254320, uint32_t(3)); }); });
for (; truthy(({ const double t254322 = num(i_107178); i_107178 = Value((t254322 - 1.0)); t254322; })); ) {
(void)({ const Value t254323 = M7_107174; ({ const Value t254324[] = {Value(({ double t254327 = (num(get(f3_107165, NM(321), SITE(163339))) - 0.2); (t254327 - (num(({ const Value t254325[] = {({ Value t254326 = get(M7_107174, NM(3456), SITE(163340)); add(t254326, i_107178); })}; call(G.rand_5096, undefined, t254325, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t254330 = get(f3_107165, NM(296), SITE(163341)); (num(t254330) * (0.55 + (0.4 * num(({ const Value t254328[] = {({ double t254329 = (num(get(M7_107174, NM(3456), SITE(163342))) * 3.0); add(Value(t254329), i_107178); })}; call(G.rand_5096, undefined, t254328, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t254331[] = {({ double t254332 = (num(get(M7_107174, NM(3456), SITE(163343))) * 7.0); add(Value(t254332), i_107178); })}; call(G.rand_5096, undefined, t254331, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t254333[] = {({ double t254334 = (num(get(M7_107174, NM(3456), SITE(163344))) * 5.0); add(Value(t254334), i_107178); })}; call(G.rand_5096, undefined, t254333, uint32_t(1)); })))))}; invoke(t254323, NM(3464), SITE(163345), t254324, uint32_t(5)); }); });
} }
}
(void)({ const double t254335 = 0.0; set(M7_107174, NM(578), Value(t254335), SITE(163346)); t254335; });
(void)({ const Value t254336 = get(f3_107165, NM(3459), SITE(163347)); set(M7_107174, NM(3459), t254336, SITE(163348)); t254336; });
(void)({ const Value t254337 = M7_107174; ({ const Value t254338[] = {dt_107167}; invoke(t254337, NM(2743), SITE(163349), t254338, uint32_t(1)); }); });
(void)({ const double t254339 = 0.0; set(self, NM(203), Value(t254339), SITE(163350)); t254339; });
(void)({ const bool t254340 = false; set(self, NM(159), Value(t254340), SITE(163351)); t254340; });
return undefined;
}
// marks 154359
Value w18118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107377 = c[0]; Value q2_107378 = c[1]; Value L5_107379 = c[2]; Value from4_107380 = c[3]; 
Value f3_107381 = get(self, NM(767), SITE(163807)); Value l_107382 = ({ const Value t254837 = self; Value t254836 = get(t254837, NM(1409), SITE(163808)); if (!truthy(t254836)) { t254836 = ({ const Value t254838[] = {Value((700.0 * 54.0))}; construct(global(NM(205), SITE(163810)), t254838, uint32_t(1)); }); set(t254837, NM(1409), t254836, SITE(163809)); } t254836; }); Value e_107383 = get(A3_107377, NM(287), SITE(163811)); Value g_107384 = get(get(A3_107377, NM(522), SITE(163812)), NM(127), SITE(163813)); Value pale2_107385 = ({ const Value t254841 = ({ const Value t254839 = L5_107379; ({ const Value t254840[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t254839, NM(193), SITE(163814), t254840, uint32_t(1)); }); }); ({ const Value t254842[] = {Value(function(w18119, "", 1, {}, 2))}; invoke(t254841, NM(16), SITE(163815), t254842, uint32_t(1)); }); });
Box* j_107386 = box(Value(0.0));
Value strip6_107387 = Value(function(w18120, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_107386), 0), l_107382, A3_107377, q2_107378, e_107383, self}, 2));
double t_107388 = (num(get(get(self, NM(186), SITE(163816)), NM(4), SITE(163817))) * 0.42); Value RUB3_107389 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t254844; t254844 = ({ const Value t254845 = f3_107381; if (t254845.none()) goto L254843; get(t254845, NM(1420), SITE(163818)); }); L254843: t254844; }))) {
{ double i_107404 = 0.0;
for (; ({ double t254847 = i_107404; less(Value(t254847), lengthOf(get(f3_107381, NM(1420), SITE(163819)), SITE(163820)), 0); }); (void)(i_107404 = (i_107404 + 4.0))) {
{
Value k_107405 = ({ Value t254848 = get(f3_107381, NM(1420), SITE(163821)); element(t254848, (i_107404 + 3.0)); });
if ((!truthy(k_107405) || less(({ Value t254849 = get(f3_107381, NM(1420), SITE(163822)); element(t254849, (i_107404 + 1.0)); }), from4_107380, 0))) {
continue;
}
const Value t254853 = listOf(listed({({ Value t254850 = get(f3_107381, NM(1420), SITE(163823)); element(t254850, i_107404); }), ({ Value t254851 = get(f3_107381, NM(1420), SITE(163824)); element(t254851, (i_107404 + 1.0)); }), ({ Value t254852 = get(f3_107381, NM(1420), SITE(163825)); element(t254852, (i_107404 + 2.0)); })})); Value x02_107406 = element(t254853, 0.0); Value x12_107407 = element(t254853, 1.0); Value dark5_107408 = element(t254853, 2.0);
if (equal(k_107405, Value(1.0))) {
{
(void)({ const Value t254854[] = {x02_107406, Value((-t_107388)), x12_107407, Value((-t_107388)), Value(0.13), RUB3_107389, Value((0.75 * num(dark5_107408)))}; call(strip6_107387, undefined, t254854, uint32_t(7)); });
(void)({ const Value t254855[] = {x02_107406, Value(t_107388), x12_107407, Value(t_107388), Value(0.13), RUB3_107389, Value((0.75 * num(dark5_107408)))}; call(strip6_107387, undefined, t254855, uint32_t(7)); });
}
} else {
if (equal(k_107405, Value(2.0))) {
(void)({ const Value t254856[] = {x02_107406, Value(0.12), x12_107407, Value(0.12), Value((0.2 + (0.1 * num(dark5_107408)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_107408)))}; call(strip6_107387, undefined, t254856, uint32_t(7)); });
} else {
(void)({ const Value t254857[] = {x02_107406, Value((equal(get(self, NM(83), SITE(163826)), TX(11934)) ? t_107388 : (-0.1))), x12_107407, Value((equal(get(self, NM(83), SITE(163827)), TX(11934)) ? t_107388 : (-0.1))), Value(0.05), pale2_107385, Value((0.55 * num(dark5_107408)))}; call(strip6_107387, undefined, t254857, uint32_t(7)); });
}
}
}
} }
}
for (Walk t254858(get(self, NM(3828), SITE(163828))); t254858.next();) { const Value t254859 = listOf(t254858.now()); Value x02_107409 = element(t254859, 0.0); Value z0_107410 = element(t254859, 1.0); Value x12_107411 = element(t254859, 2.0); Value z1_107412 = element(t254859, 3.0); Value dark5_107413 = element(t254859, 4.0); Value k_107414 = element(t254859, 5.0);
(void)({ const Value t254860[] = {x02_107409, z0_107410, x12_107411, z1_107412, Value((truthy(k_107414) ? 0.05 : 0.11)), (truthy(k_107414) ? pale2_107385 : RUB3_107389), Value((0.85 * num(dark5_107413)))}; call(strip6_107387, undefined, t254860, uint32_t(7)); });
}
if (!truthy(j_107386->v)) {
return undefined;
}
(void)({ const Value t254861 = g_107384; ({ const Value t254862[] = {get(g_107384, NM(1826), SITE(163829))}; invoke(t254861, NM(1827), SITE(163830), t254862, uint32_t(1)); }); });
(void)({ const Value t254863 = g_107384; ({ const Value t254864[] = {Value(false)}; invoke(t254863, NM(1828), SITE(163831), t254864, uint32_t(1)); }); });
(void)({ const Value t254865 = get(A3_107377, NM(522), SITE(163832)); ({ const Value t254866[] = {TX(2575)}; invoke(t254865, NM(839), SITE(163833), t254866, uint32_t(1)); }); });
(void)({ const Value t254867 = g_107384; ({ const Value t254868[] = {element(get(get(get(get(get(A3_107377, NM(522), SITE(163834)), NM(124), SITE(163835)), NM(211), SITE(163836)), NM(125), SITE(163837)), NM(81), SITE(163838)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254867, NM(1829), SITE(163839), t254868, uint32_t(4)); }); });
(void)({ const Value t254869 = get(A3_107377, NM(522), SITE(163840)); ({ const Value t254870[] = {TX(2575), l_107382, j_107386->v}; invoke(t254869, NM(1015), SITE(163841), t254870, uint32_t(3)); }); });
(void)({ const Value t254871 = g_107384; ({ const Value t254872[] = {Value(true)}; invoke(t254871, NM(1828), SITE(163842), t254872, uint32_t(1)); }); });
return undefined;
}
// wants 154722
Value w18143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(164149)), NM(143), SITE(164150))));
}
// foot 155499
Value w18213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107996 = c[0]; Value t_107997 = c[1]; Value w_107998 = c[2]; Value h4_107999 = c[3]; Value cab3_108000 = c[4]; Value shown3_108001 = c[5]; 
Value much2_108002 = get(G.HUD_71, NM(551), SITE(165698));
if (truthy(({ const Value t256740 = ({ const Value t256739 = ({ const Value t256738 = get(self, NM(1141), SITE(165699)); !truthy(t256738) ? t256738 : cab3_108000; }); !truthy(t256739) ? t256739 : much2_108002; }); !truthy(t256740) ? t256740 : get(G.HUD_71, NM(539), SITE(165700)); }))) {
{
Value i_108007 = get(self, NM(83), SITE(165701)); Value says_108008 = (equal(({ Value t256745; t256745 = ({ const Value t256746 = get(self, NM(2337), SITE(165704)); if (t256746.none()) goto L256744; get(t256746, NM(495), SITE(165705)); }); L256744: t256745; }), i_108007) ? get(self, NM(2337), SITE(165702)) : ({ const Value t256743 = ({ Obj* t256741 = object(2); t256741->put(NM(495), i_108007); copyInto(t256741, ({ const Value t256742[] = {i_108007}; call(G.saying_223, undefined, t256742, uint32_t(1)); })); Value{t256741}; }); set(self, NM(2337), t256743, SITE(165703)); t256743; })); Value R6_108009 = get(G.HUD_71, NM(617), SITE(165706)); Value f3_108010 = ({ const Value t256747 = self; invoke(t256747, NM(386), SITE(165707), nullptr, uint32_t(0)); }); Value run9_108011 = ({ const Value t256748[] = {get(self, NM(1141), SITE(165708)), t_107997, ({ const Value t256750 = self; Value t256749 = get(t256750, NM(780), SITE(165709)); if (!truthy(t256749)) { t256749 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256750, NM(780), t256749, SITE(165710)); } t256749; }), Value(1.0)}; call(G.raced_94, undefined, t256748, uint32_t(4)); }); Value dry6_108012 = (equal(element(({ const Value t256752 = run9_108011; ({ const Value t256753[] = {Value((-1.0))}; invoke(t256752, NM(81), SITE(165712), t256753, uint32_t(1)); }); }), 0.0), TX(5197)) ? listed({({ const Value t256751 = run9_108011; invoke(t256751, NM(79), SITE(165711), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t256755 = element(run9_108011, 0.0); ({ const Value t256754 = (truthy(get(R6_108009, NM(359), SITE(165713))) ? TX(5433) : TX(2846)); put(t256755, Value(0.0), t256754); t256754; }); });
Value shot3_108013 = ({ const Value t256757 = ({ const Value t256756 = get(R6_108009, NM(359), SITE(165714)); !truthy(t256756) ? t256756 : get(G.HUD_71, NM(2303), SITE(165715)); }); !truthy(t256757) ? t256757 : Value(!truthy(get(G.HUD_71, NM(147), SITE(165716)))); });
if (truthy(shot3_108013)) {
(void)({ const Value t256759 = ({ const Value t256758[] = {t_107997}; call(G.nitrous_84, undefined, t256758, uint32_t(1)); }); put(run9_108011, Value(0.0), t256759); t256759; });
}
Value L5_108014 = (truthy(get(R6_108009, NM(359), SITE(165730))) ? ({ Arr* t256760 = array(4); t256760->push(listed({TX(5455), ({ Value t256761 = (truthy(get(R6_108009, NM(1503), SITE(165717))) ? TX(5095) : TX(2973)); add(t256761, get(R6_108009, NM(359), SITE(165718))); }), TX(295), (truthy(get(R6_108009, NM(1503), SITE(165720))) ? get(G.C_30, NM(32), SITE(165719)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_108009, NM(359), SITE(165722)), SITE(165723)), Value(4.0), 1) ? get(R6_108009, NM(359), SITE(165721)) : TX(5456)))})); t256760->push(listed({TX(5450), get(R6_108009, NM(502), SITE(165724)), TX(2), get(G.C_30, NM(39), SITE(165725)), TX(14099)})); spread(t256760, dry6_108012); spread(t256760, (equal(much2_108002, Value(1.0)) ? run9_108011 : (truthy(shot3_108013) ? listed({element(run9_108011, 0.0)}) : Value(array())))); Value{t256760}; }) : ({ Arr* t256762 = array(3); t256762->push(element(run9_108011, 0.0)); spread(t256762, dry6_108012); spread(t256762, (truthy(get(R6_108009, NM(432), SITE(165729))) ? listed({listed({TX(5457), get(R6_108009, NM(432), SITE(165726)), TX(2), get(G.C_30, NM(39), SITE(165727)), get(R6_108009, NM(432), SITE(165728))})}) : Value(array()))); Value{t256762}; }));
(void)({ const Value t256763[] = {x_107996, w_107998, Value(((num(h4_107999) - num(get(f3_108010, NM(434), SITE(165731)))) - 60.0)), h4_107999, Value(0.35)}; call(G.dusk_102, undefined, t256763, uint32_t(5)); });
if (!truthy(({ const Value t256766 = shown3_108001; !truthy(t256766) ? t256766 : ({ const Value t256764 = get(get(global(NM(5), SITE(165732)), NM(6), SITE(165733)), NM(18), SITE(165734)); ({ const Value t256765[] = {TX(3015)}; invoke(t256764, NM(2096), SITE(165735), t256765, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t256767[] = {x_107996, t_107997, Value(14.0), Value((num(w_107998) - 14.0)), Value(((num(h4_107999) - num(get(f3_108010, NM(434), SITE(165736)))) - 10.0)), says_108008, L5_108014, Value(0.0), Value(0.0), Value(0.0), shown3_108001}; call(G.footing_99, undefined, t256767, uint32_t(11)); });
if (truthy(({ const Value t256768 = get(G.HUD_71, NM(147), SITE(165737)); !truthy(t256768) ? t256768 : Value(!truthy(shown3_108001)); }))) {
(void)({ const Value t256769[] = {x_107996, t_107997, Value(14.0), Value((num(w_107998) - 14.0)), Value(((num(h4_107999) - num(get(f3_108010, NM(434), SITE(165738)))) + 25.0)), get(self, NM(780), SITE(165739)), ({ Arr* t256770 = array(3); spread(t256770, get(says_108008, NM(112), SITE(165740))); t256770->push(TX(5432)); t256770->push(TX(3024)); Value{t256770}; })}; call(G.second_100, undefined, t256769, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t256776 = !truthy(get(self, NM(1141), SITE(165741))); t256776 ? Value(t256776) : (truthy(cab3_108000) ? ({ const bool t256774 = !truthy(much2_108002); t256774 ? Value(t256774) : ({ const Value t256773 = shown3_108001; !truthy(t256773) ? t256773 : ({ const Value t256771 = get(get(global(NM(5), SITE(165742)), NM(6), SITE(165743)), NM(18), SITE(165744)); ({ const Value t256772[] = {TX(3015)}; invoke(t256771, NM(2096), SITE(165745), t256772, uint32_t(1)); }); }); }); }) : ({ const Value t256775 = much2_108002; truthy(t256775) ? t256775 : shown3_108001; })); }))) {
return undefined;
}
double up6_108003 = ({ double t256777 = (truthy(get(self, NM(1850), SITE(165746))) ? 48.0 : 38.0); (t256777 + (34.0 * num(get(G.HUD_71, NM(1448), SITE(165747))))); }); Value q2_108004 = ({ const Value t256778 = x_107996; ({ const Value t256779[] = {Value(0.0), Value((num(h4_107999) - up6_108003)), Value(0.0), Value(({ double t256780 = (num(h4_107999) - 18.0); (t256780 - (16.0 * num(get(G.HUD_71, NM(1448), SITE(165748))))); }))}; invoke(t256778, NM(301), SITE(165749), t256779, uint32_t(4)); }); });
(void)({ const Value t256781 = q2_108004; ({ const Value t256782[] = {Value(0.0), TX(5442)}; invoke(t256781, NM(45), SITE(165750), t256782, uint32_t(2)); }); });
(void)({ const Value t256783 = q2_108004; ({ const Value t256784[] = {Value(1.0), TX(14100)}; invoke(t256783, NM(45), SITE(165751), t256784, uint32_t(2)); }); });
(void)({ const Value t256785 = q2_108004; set(x_107996, NM(27), t256785, SITE(165752)); t256785; });
(void)({ const Value t256786 = x_107996; ({ const Value t256787[] = {Value(0.0), Value((num(h4_107999) - up6_108003)), w_107998, Value(up6_108003)}; invoke(t256786, NM(46), SITE(165753), t256787, uint32_t(4)); }); });
Value X_108005 = add(({ const Value t256788[] = {x_107996, t_107997, Value(14.0), Value((num(h4_107999) - 9.0)), Value(less(w_107998, Value(400.0), 0)), cab3_108000}; call(G.bigSpeed_95, undefined, t256788, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_108001)) {
return undefined;
}
Value M7_108006 = ({ const Value t256792 = ({ const Value t256789[] = {get(self, NM(1141), SITE(165754)), t_107997, ({ const Value t256791 = self; Value t256790 = get(t256791, NM(780), SITE(165755)); if (!truthy(t256790)) { t256790 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t256791, NM(780), t256790, SITE(165756)); } t256790; })}; call(G.raced_94, undefined, t256789, uint32_t(3)); }); ({ const Value t256793[] = {Value(function(w18214, "", 1, {cab3_108000}, 2))}; invoke(t256792, NM(70), SITE(165757), t256793, uint32_t(1)); }); });
(void)({ const Value t256794 = M7_108006; ({ const Value t256795[] = {Value(function(w18215, "", 2, {x_107996, X_108005, h4_107999}, 2))}; invoke(t256794, NM(21), SITE(165758), t256795, uint32_t(1)); }); });
return undefined;
}
// function 155877
Value w18263(const Call& c) { Globals& G = *now_; (void)c;     Value p_108158 = c[0]; 
return Value(({ Value t257152 = get(p_108158, NM(80), SITE(166090)); equal(t257152, get(G.D8_5147, NM(219), SITE(166091))); }));
}
// all5 155944
Value w18274(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257242 = G.store4_5148; ({ const Value t257243[] = {TX(2865), Value(object())}; invoke(t257242, NM(75), SITE(166172), t257243, uint32_t(2)); }); });
}
// clean2 155945
Value w18275(const Call& c) { Globals& G = *now_; (void)c;     Value v_108178 = c[0]; 
return ({ const Value t257252 = ({ const Value t257250 = ({ const Value t257249 = ({ const Value t257247 = ({ const Value t257245 = Value(toStr(({ const Value t257244 = v_108178; !t257244.none() ? t257244 : TX(2); }))); ({ const Value t257246[] = {regex(TX(14133), "g"), TX(67)}; invoke(t257245, NM(1659), SITE(166173), t257246, uint32_t(2)); }); }); ({ const Value t257248[] = {regex(TX(244), "g"), TX(67)}; invoke(t257247, NM(1659), SITE(166174), t257248, uint32_t(2)); }); }); invoke(t257249, NM(328), SITE(166175), nullptr, uint32_t(0)); }); ({ const Value t257251[] = {Value(0.0), Value(G.LONG9_5151)}; invoke(t257250, NM(74), SITE(166176), t257251, uint32_t(2)); }); }); invoke(t257252, NM(328), SITE(166177), nullptr, uint32_t(0)); });
}
// labels 156333
Value w18327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108317 = get(({ Value t257744 = get(get(self, NM(3866), SITE(166716)), NM(1512), SITE(166717)); element(t257744, get(self, NM(495), SITE(166718))); }), NM(1270), SITE(166719)); Value t_108318 = get(self, NM(174), SITE(166720)); Value o_108319 = Value(function(w18328, "o", 2, {self}, 2)); Value car3_108320 = ({ const Value t257745 = self; invoke(t257745, NM(1141), SITE(166721), nullptr, uint32_t(0)); });
(void)({ const Value t257746[] = {TX(5227), ({ const Value t257747 = G.U_21; ({ const Value t257748[] = {TX(5227), Value(({ Value t257749 = get(s2_108317, NM(2069), SITE(166722)); (num(t257749) * num(get(t_108318, NM(2069), SITE(166723)))); })), Value(2.0)}; invoke(t257747, NM(103), SITE(166724), t257748, uint32_t(3)); }); })}; call(o_108319, undefined, t257746, uint32_t(2)); });
(void)({ const Value t257750[] = {TX(4820), (truthy(get(t_108318, NM(2303), SITE(166726))) ? glue({TX(2973), Value(Jround((num(get(t_108318, NM(2303), SITE(166725))) * 100.0))), TX(5113)}) : TX(305))}; call(o_108319, undefined, t257750, uint32_t(2)); });
(void)({ const Value t257751[] = {TX(14177), glue({({ const Value t257753 = Value(Jround(({ Value t257752 = get(s2_108317, NM(2006), SITE(166727)); (num(t257752) * num(get(t_108318, NM(2007), SITE(166728)))); }))); ({ const Value t257754[] = {TX(14261)}; invoke(t257753, NM(1581), SITE(166729), t257754, uint32_t(1)); }); }), TX(2828)})}; call(o_108319, undefined, t257751, uint32_t(2)); });
(void)({ const Value t257755[] = {TX(54), ({ const Value t257756 = G.U_21; ({ const Value t257757[] = {TX(5323), get(t_108318, NM(710), SITE(166730)), Value(1.0)}; invoke(t257756, NM(103), SITE(166731), t257757, uint32_t(3)); }); })}; call(o_108319, undefined, t257755, uint32_t(2)); });
(void)({ const Value t257758[] = {TX(4835), glue({Value(Jround((num(({ const Value t257759 = get(t_108318, NM(62), SITE(166732)); !t257759.none() ? t257759 : Value(1.0); })) * 100.0))), TX(5113)})}; call(o_108319, undefined, t257758, uint32_t(2)); });
(void)({ const Value t257760[] = {TX(2350), glue({({ const Value t257764 = Value((Jround((num(({ Value t257763 = get(s2_108317, NM(2025), SITE(166733)); add(t257763, Value(({ Value t257762 = get(t_108318, NM(2562), SITE(166734)); (num(t257762) * ({ Value t257761 = get(s2_108317, NM(2006), SITE(166735)); (num(t257761) - num(get(s2_108317, NM(2025), SITE(166736)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t257765[] = {TX(14261)}; invoke(t257764, NM(1581), SITE(166737), t257765, uint32_t(1)); }); }), TX(2828)})}; call(o_108319, undefined, t257760, uint32_t(2)); });
(void)({ const Value t257766[] = {TX(4836), glue({TX(5533), ({ const Value t257767 = get(t_108318, NM(2377), SITE(166738)); ({ const Value t257768[] = {Value(2.0)}; invoke(t257767, NM(437), SITE(166739), t257768, uint32_t(1)); }); })})}; call(o_108319, undefined, t257766, uint32_t(2)); });
(void)({ const Value t257769 = get(car3_108320, NM(2026), SITE(166740)); ({ const Value t257770[] = {Value(function(w18329, "", 2, {o_108319, s2_108317}, 2))}; invoke(t257769, NM(21), SITE(166741), t257770, uint32_t(1)); }); });
double p_108321 = (({ Value t257771 = (equal(get(s2_108317, NM(2072), SITE(166743)), TX(1326)) ? Value(1.0) : get(t_108318, NM(2069), SITE(166742))); (num(t257771) * (1.0 + (0.55 * num(get(t_108318, NM(2303), SITE(166744)))))); }) - 1.12); double rev_108322 = (num(get(t_108318, NM(2007), SITE(166745))) - 1.025); double sec7_108323 = Jmax(0.0, ((p_108321 > 0.0) ? ((1.3 * Jpow((p_108321 / 0.1), 1.65)) + (p_108321 * 24.0)) : 0.0)); double rr2_108324 = ((rev_108322 > 0.0) ? (2.4 * Jpow((rev_108322 / 0.045), 2.1)) : 0.0); Value hard_108325 = ({ const Value t257772 = get(self, NM(3866), SITE(166746)); invoke(t257772, NM(3894), SITE(166747), nullptr, uint32_t(0)); }); double worst_108326 = ((sec7_108323 + rr2_108324) * num(hard_108325));
(void)({ Value t257776 = ({ const Value t257773 = get(self, NM(476), SITE(166748)); ({ const Value t257774[] = {TX(14269)}; invoke(t257773, NM(2585), SITE(166749), t257774, uint32_t(1)); }); }); ({ const Value t257775 = (!truthy(hard_108325) ? TX(14262) : ((worst_108326 < 0.5) ? TX(14263) : glue({TX(14160), ((worst_108326 < 4.0) ? TX(14264) : ((worst_108326 < 11.0) ? TX(14265) : TX(14266))), TX(14267), Value(Jmax(1.0, Jround((100.0 / worst_108326)))), TX(14268)}))); set(t257776, NM(108), t257775, SITE(166750)); t257775; }); });
return undefined;
}
// wetShare 156391
Value w18335(const Call& c) { Globals& G = *now_; (void)c;     Value v_108339 = c[0]; Value h4_108340 = c[1]; 
double mm_108341 = Jmin(60.0, num(h4_108340)); double vf_108342 = (22.2 * Jpow((Jmax(mm_108341, 0.3) / 7.0), (-0.259))); double swim2_108343 = ({ Value t257803 = ({ const Value t257801[] = {Value(mm_108341), Value(0.6), Value(1.8)}; call(G.ease_267, undefined, t257801, uint32_t(3)); }); (num(t257803) * num(({ const Value t257802[] = {v_108339, Value((0.66 * vf_108342)), Value((1.21 * vf_108342))}; call(G.ease_267, undefined, t257802, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_108341)) * Jmin(num(v_108339), 36.0)) / 36.0)) * (1.0 - ({ double t257805 = (0.09 * num(({ const Value t257804[] = {Value(mm_108341), Value(1.0), Value(2.5)}; call(G.ease_267, undefined, t257804, uint32_t(3)); }))); (t257805 * Jmin(1.0, (num(v_108339) / 14.0))); }))) * (1.0 - (0.9 * swim2_108343))));
}
// spell2 156857
Value w18360(const Call& c) { Globals& G = *now_; (void)c;     Value s2_108403 = c[0]; 
Value l_108404 = Value(array());
for (Walk t257907(Value(toStr(({ const Value t257908 = s2_108403; !t257908.none() ? t257908 : TX(2); })))); t257907.next();) { Value c2_108405 = t257907.now();
{
Value k_108406 = ({ const Value t257909 = G.ABC_5220; ({ const Value t257910[] = {c2_108405}; invoke(t257909, NM(229), SITE(166848), t257910, uint32_t(1)); }); });
if (less(k_108406, Value(0.0), 3)) {
(void)({ const Value t257911 = l_108404; ({ const Value t257912[] = {k_108406}; invoke(t257911, NM(2), SITE(166849), t257912, uint32_t(1)); }); });
}
}
}
return l_108404;
}
// states 156977
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108442 = c[0]; Value a2_108443 = c[1]; 
if (({ Value t258027 = element(a2_108443, 0.0); !equal(t258027, get(self, NM(80), SITE(166966))); })) {
return undefined;
}
Value age2_108444 = ({ const Value t258028 = self; ({ const Value t258029[] = {element(a2_108443, 1.0)}; invoke(t258028, NM(1240), SITE(166967), t258029, uint32_t(1)); }); }); Value go4_108445 = ({ const Value t258030 = self; invoke(t258030, NM(174), SITE(166968), nullptr, uint32_t(0)); });
if (((equal(go4_108445, null) || less(go4_108445, Value(1.5), 0)) || !equal(element(a2_108443, 2.0), Value(0.0)))) {
for (Walk t258031(get(H7_108442, NM(200), SITE(166969))); t258031.next();) { Value b_108446 = t258031.now();
(void)({ const Value t258032 = get(get(self, NM(153), SITE(166970)), NM(2226), SITE(166971)); set(b_108446, NM(3925), t258032, SITE(166972)); t258032; });
}
}
if ((!less(age2_108444, Value(5.0), 0) || less(age2_108444, Value((-0.5)), 0))) {
return undefined;
}
{ double i_108447 = 4.0; double n3_108448 = 0.0;
for (; ((({ double t258034 = n3_108448; less(Value(t258034), element(a2_108443, 3.0), 0); }) && (n3_108448 < 6.0)) && ({ double t258035 = (i_108447 + 13.0); less(Value(t258035), lengthOf(a2_108443, SITE(166973)), 2); })); (n3_108448 = (n3_108448 + 1.0)), (void)(i_108447 = (i_108447 + 13.0))) {
{
Value b_108449 = ({ const Value t258036 = self; ({ const Value t258037[] = {element(a2_108443, i_108447)}; invoke(t258036, NM(425), SITE(166974), t258037, uint32_t(1)); }); });
if (!truthy(({ Value t258039; t258039 = ({ const Value t258040 = b_108449; if (t258040.none()) goto L258038; get(t258040, NM(2039), SITE(166975)); }); L258038: t258039; }))) {
continue;
}
if (truthy(({ const Value t258042 = ({ const Value t258041 = get(b_108449, NM(1611), SITE(166976)); !truthy(t258041) ? t258041 : Value(equal(element(a2_108443, 2.0), Value(0.0))); }); !truthy(t258042) ? t258042 : Value(less(go4_108445, Value(1.5), 1)); }))) {
continue;
}
if (truthy(({ const Value t258043 = get(b_108449, NM(143), SITE(166977)); truthy(t258043) ? t258043 : Value(!equal(get(b_108449, NM(502), SITE(166978)), null)); }))) {
{
Value h4_108450 = get(b_108449, NM(2034), SITE(166979));
(void)({ const Value t258044 = b_108449; ({ const Value t258045[] = {age2_108444, ({ const Value t258046 = self; ({ const Value t258047[] = {a2_108443, Value(i_108447)}; invoke(t258046, NM(1141), SITE(166980), t258047, uint32_t(2)); }); })}; invoke(t258044, NM(304), SITE(166981), t258045, uint32_t(2)); }); });
(void)({ const Value t258048 = h4_108450; set(b_108449, NM(2034), t258048, SITE(166982)); t258048; });
}
} else {
(void)({ const Value t258049 = b_108449; ({ const Value t258050[] = {age2_108444, ({ const Value t258051 = self; ({ const Value t258052[] = {a2_108443, Value(i_108447)}; invoke(t258051, NM(1141), SITE(166983), t258052, uint32_t(2)); }); })}; invoke(t258049, NM(304), SITE(166984), t258050, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// traffic 157141
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108517 = c[0]; Value c2_108518 = c[1]; 
Value X_108519 = get(H7_108517, NM(1561), SITE(167278)); Value L5_108520 = get(get(H7_108517, NM(1190), SITE(167279)), NM(117), SITE(167280));
for (Walk t258321(L5_108520); t258321.next();) { Value o_108522 = t258321.now();
if (({ Value t258322 = get(o_108522, NM(1287), SITE(167281)); equal(t258322, ({ 0.0; undefined; })); })) {
{
(void)({ const double t258328 = ({ double t258327 = G.CAR0_5208; (t258327 + ({ const Value t258323 = self; const Value t258325 = get(t258323, NM(3147), SITE(167282)); const double t258326 = (num(t258325) + 1.0); set(t258323, NM(3147), Value(t258326), SITE(167283)); t258326; })); }); set(o_108522, NM(1287), Value(t258328), SITE(167284)); t258328; });
(void)({ const Value t258329 = self; ({ const Value t258330[] = {get(G.SAY4_5206, NM(3924), SITE(167285)), ({ Arr* t258331 = array(7); t258331->push(get(o_108522, NM(1287), SITE(167286))); t258331->push(({ const Value t258332[] = {Value(({ Value t258333 = get(o_108522, NM(103), SITE(167287)); (num(t258333) - num(get(X_108519, NM(486), SITE(167288)))); })), Value(100.0)}; call(G.r_5223, undefined, t258332, uint32_t(2)); })); t258331->push(({ const Value t258334[] = {get(o_108522, NM(8), SITE(167289)), Value(100.0)}; call(G.r_5223, undefined, t258334, uint32_t(2)); })); t258331->push(({ const Value t258335[] = {get(o_108522, NM(296), SITE(167290)), Value(100.0)}; call(G.r_5223, undefined, t258335, uint32_t(2)); })); t258331->push(({ const Value t258336[] = {get(o_108522, NM(4), SITE(167291)), Value(100.0)}; call(G.r_5223, undefined, t258336, uint32_t(2)); })); t258331->push(({ const Value t258337[] = {get(o_108522, NM(2011), SITE(167292))}; call(G.r_5223, undefined, t258337, uint32_t(1)); })); spread(t258331, ({ const Value t258338[] = {({ const Value t258344 = listed({get(o_108522, NM(152), SITE(167293)), ({ const Value t258339 = get(o_108522, NM(148), SITE(167294)); truthy(t258339) ? t258339 : TX(2); }), ({ const Value t258340 = get(o_108522, NM(193), SITE(167295)); truthy(t258340) ? t258340 : TX(2); }), ({ const Value t258341 = get(o_108522, NM(1145), SITE(167296)); truthy(t258341) ? t258341 : TX(2); }), ({ const Value t258342 = get(o_108522, NM(136), SITE(167297)); truthy(t258342) ? t258342 : TX(2); }), ({ const Value t258343 = get(o_108522, NM(818), SITE(167298)); truthy(t258343) ? t258343 : TX(2); })}); ({ const Value t258345[] = {TX(254)}; invoke(t258344, NM(17), SITE(167299), t258345, uint32_t(1)); }); })}; call(G.spell2_5221, undefined, t258338, uint32_t(1)); })); Value{t258331}; })}; invoke(t258329, NM(1177), SITE(167300), t258330, uint32_t(2)); }); });
}
}
}
if ((((num(c2_108518) - num(get(self, NM(3914), SITE(167301)))) < 100.0) || !truthy(lengthOf(L5_108520, SITE(167302))))) {
return undefined;
}
(void)({ const Value t258346 = c2_108518; set(self, NM(3914), t258346, SITE(167303)); t258346; });
(void)({ const double t258347 = (1.0 - num(get(self, NM(295), SITE(167304)))); set(self, NM(295), Value(t258347), SITE(167305)); t258347; });
Value l_108521 = listed({get(self, NM(80), SITE(167306)), ({ const Value t258348[] = {c2_108518, Value(10.0)}; call(G.r_5223, undefined, t258348, uint32_t(2)); }), Value(0.0)});
{ Value i_108523 = get(self, NM(295), SITE(167307));
for (; ({ Value t258350 = i_108523; less(t258350, lengthOf(L5_108520, SITE(167308)), 0); }); (void)(i_108523 = add(i_108523, Value(2.0)))) {
{
Value o_108524 = element(L5_108520, i_108523);
({ const Value t258351 = l_108521; const Value t258352 = Value(2.0); const Value t258353 = element(t258351, t258352); const double t258354 = (num(t258353) + 1.0); put(t258351, t258352, Value(t258354)); t258354; });
(void)({ const Value t258355 = l_108521; ({ const Value t258356[] = {get(o_108524, NM(1287), SITE(167309)), ({ const Value t258357[] = {Value(({ Value t258358 = get(o_108524, NM(103), SITE(167310)); (num(t258358) - num(get(X_108519, NM(486), SITE(167311)))); })), Value(100.0)}; call(G.r_5223, undefined, t258357, uint32_t(2)); }), ({ const Value t258359[] = {get(o_108524, NM(8), SITE(167312)), Value(100.0)}; call(G.r_5223, undefined, t258359, uint32_t(2)); }), ({ const Value t258360[] = {get(o_108524, NM(296), SITE(167313)), Value(100.0)}; call(G.r_5223, undefined, t258360, uint32_t(2)); }), ({ const Value t258361[] = {get(o_108524, NM(850), SITE(167314)), Value(100.0)}; call(G.r_5223, undefined, t258361, uint32_t(2)); }), Value(({ double t258367 = ({ Value t258363 = add(({ const Value t258362 = get(o_108524, NM(653), SITE(167315)); truthy(t258362) ? t258362 : Value(0.0); }), Value(1.0)); double(i32(num(t258363)) | i32((less(get(o_108524, NM(3803), SITE(167316)), Value(40.0), 1) ? 4.0 : 0.0))); }); double(i32(t258367) | i32(double(int32_t(u32(num(({ const Value t258364[] = {({ const Value t258365[] = {({ const Value t258366 = get(o_108524, NM(392), SITE(167317)); truthy(t258366) ? t258366 : Value(0.0); })}; call(G.clamp4_264, undefined, t258365, uint32_t(1)); }), Value(15.0)}; call(G.r_5223, undefined, t258364, uint32_t(2)); }))) << (u32(3.0) & 31))))); }))}; invoke(t258355, NM(2), SITE(167318), t258356, uint32_t(6)); }); });
}
} }
(void)({ const Value t258368 = get(self, NM(153), SITE(167319)); ({ const Value t258369[] = {add(Value(1.0), get(self, NM(295), SITE(167320))), l_108521}; invoke(t258368, NM(234), SITE(167321), t258369, uint32_t(2)); }); });
return undefined;
}
// fit 157413
Value w18405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258450 = c[0]; if (t258450.undef()) t258450 = Value(object()); const Value t258451 = t258450; needObject(t258451); Value t258452 = get(t258451, NM(2011), SITE(167360)); if (t258452.undef()) t258452 = Value(1400.0); Value kg_108578 = t258452; Value t258453 = get(t258451, NM(760), SITE(167361)); if (t258453.undef()) t258453 = Value(false); Value two11_108579 = t258453; Value t258454 = get(t258451, NM(1141), SITE(167362)); if (t258454.undef()) t258454 = Value((-1.0)); Value car3_108580 = t258454; Value t258455 = get(t258451, NM(85), SITE(167363)); if (t258455.undef()) t258455 = Value(0.0); Value len3_108581 = t258455; 
double m3_108582 = std::sqrt((num(kg_108578) / 1400.0));
(void)({ const Value t258457 = ({ const Value t258456[] = {made(SHAPE(2539), {kg_108578, two11_108579, car3_108580, len3_108581})}; call(G.fitting_5237, undefined, t258456, uint32_t(1)); }); set(self, NM(1199), t258457, SITE(167364)); t258457; });
(void)({ const Value t258458 = kg_108578; set(self, NM(2011), t258458, SITE(167365)); t258458; });
(void)({ const Value t258459 = two11_108579; set(self, NM(760), t258459, SITE(167366)); t258459; });
(void)({ const double t258460 = (0.05 + (0.05 * m3_108582)); set(self, NM(2077), Value(t258460), SITE(167367)); t258460; });
(void)({ const double t258461 = (4.0 * num(get(self, NM(2077), SITE(167368)))); set(self, NM(1242), Value(t258461), SITE(167369)); t258461; });
(void)({ const double t258462 = (0.05 + (0.035 * m3_108582)); set(self, NM(1516), Value(t258462), SITE(167370)); t258462; });
return undefined;
}
// bike 157768
Value w18430(const Call& c) { (void)c;     Value i_108712 = c[0]; 
Value q2_108713 = f5449(i_108712);
return Value((!!truthy(q2_108713) && less(get(q2_108713, NM(62), SITE(167708)), Value(1.0), 0)));
}
// awake 158960
Value w18545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2549), SITE(169325)), Value(0.004), 1) && less(get(self, NM(3992), SITE(169326)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3991), SITE(169327)), SITE(169328)), Value(0.0), 1)));
}
// here 158963
Value w18546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260310 = ({ const Value t260309 = ({ const Value t260308 = self; invoke(t260308, NM(4006), SITE(169329), nullptr, uint32_t(0)); }); !truthy(t260309) ? t260309 : Value(equal(get(self, NM(1225), SITE(169330)), TX(52))); }); !truthy(t260310) ? t260310 : Value(less(get(self, NM(3993), SITE(169331)), Value(0.0), 1)); });
}
// function 159923
Value w18651(const Call& c) { (void)c;     Value e_109548 = c[0]; 
return Value(({ double t261792 = (({ double t261791 = ({ Value t261788 = ({ const Value t261784 = e_109548; ({ const Value t261785[] = {TX(2054), TX(179), TX(14433), TX(492)}; invoke(t261784, NM(81), SITE(170718), t261785, uint32_t(4)); }); }); (num(t261788) * num(({ const Value t261786 = e_109548; ({ const Value t261787[] = {Value((-3.0)), Value(3.0)}; invoke(t261786, NM(651), SITE(170719), t261787, uint32_t(2)); }); }))); }); (t261791 * num(({ const Value t261789 = e_109548; ({ const Value t261790[] = {Value(94.0), Value(202.0)}; invoke(t261789, NM(678), SITE(170720), t261790, uint32_t(2)); }); }))); }) * 0.8); (t261792 * double(less(get(e_109548, NM(140), SITE(170721)), Value(1500.0), 0))); }));
}
// function 159959
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_109583 = c[0]; 
return Value((({ double t262085 = ({ Value t262082 = ({ const Value t262079[] = {e_109583, TX(2105), TX(11887)}; call(G.at16_5343, undefined, t262079, uint32_t(3)); }); (num(t262082) * num(({ Value t262081 = ({ Value t262080 = get(e_109583, NM(426), SITE(170862)); add(t262080, get(e_109583, NM(4076), SITE(170863))); }); add(t262081, Value((0.8 * num(get(e_109583, NM(607), SITE(170864)))))); }))); }); (t262085 * num(({ const Value t262083 = e_109583; ({ const Value t262084[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t262083, NM(678), SITE(170865), t262084, uint32_t(3)); }); }))); }) * 1.5));
}
// function 160074
Value w18792(const Call& c) { Globals& G = *now_; (void)c;     Value e_109689 = c[0]; 
return Value((({ double t262864 = ({ Value t262862 = ({ const Value t262859 = e_109689; ({ const Value t262860[] = {Value(800.0)}; invoke(t262859, NM(450), SITE(171220), t262860, uint32_t(1)); }); }); (num(t262862) * num(({ Value t262861 = get(e_109689, NM(576), SITE(171221)); add(t262861, get(e_109689, NM(426), SITE(171222))); }))); }); (t262864 * (truthy(({ const Value t262863[] = {e_109689, TX(52), TX(2246), TX(14447)}; call(G.at16_5343, undefined, t262863, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 160295
Value w18949(const Call& c) { (void)c;     Value e_109854 = c[0]; 
return Value((({ Value t263779 = ({ const Value t263775 = e_109854; ({ const Value t263776[] = {TX(3653), TX(628), TX(492)}; invoke(t263775, NM(81), SITE(171693), t263776, uint32_t(3)); }); }); (num(t263779) * num(({ const Value t263777 = e_109854; ({ const Value t263778[] = {Value((-1.0)), Value(3.0)}; invoke(t263777, NM(651), SITE(171694), t263778, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160339
Value w18991(const Call& c) { (void)c;     Value e_109896 = c[0]; 
return Value((({ double t264081 = ({ double t264080 = ({ Value t264077 = ({ const Value t264073 = e_109896; ({ const Value t264074[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t264073, NM(678), SITE(171858), t264074, uint32_t(3)); }); }); (num(t264077) * num(add(({ const Value t264075 = e_109896; ({ const Value t264076[] = {Value((-5.0)), Value(1.0)}; invoke(t264075, NM(651), SITE(171859), t264076, uint32_t(2)); }); }), Value(0.1)))); }); (t264080 * num(({ const Value t264078 = e_109896; ({ const Value t264079[] = {TX(14438)}; invoke(t264078, NM(81), SITE(171860), t264079, uint32_t(1)); }); }))); }); (t264081 * double((less(get(e_109896, NM(140), SITE(171861)), Value(2300.0), 0) && less(get(e_109896, NM(140), SITE(171862)), Value(900.0), 1)))); }) * 0.9));
}
// function 160539
Value w19033(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_109984 = c[0]; 
return ({ const Value t264569 = ({ Value t264567 = G.HOUSES_5371; element(t264567, get(i_109984, NM(478), SITE(172239))); }); !truthy(t264569) ? t264569 : Value((std::fabs(({ Value t264568 = get(i_109984, NM(103), SITE(172240)); (num(t264568) - num(get(self, NM(1912), SITE(172241)))); })) < 2600.0)); });
}
// cast 160562
Value w19036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109993 = c[0]; 
Value e_109994 = get(self, NM(549), SITE(172257)); Value t_109995 = get(self, NM(174), SITE(172258)); Value far8_109996 = Value(function(w19037, "far8", 1, {self}, 2));
(void)({ const Value t264589 = ({ const Value t264587 = get(self, NM(1015), SITE(172259)); ({ const Value t264588[] = {Value(function(w19038, "", 1, {far8_109996, t_109995, self}, 2))}; invoke(t264587, NM(70), SITE(172260), t264588, uint32_t(1)); }); }); set(self, NM(1015), t264589, SITE(172261)); t264589; });
double rich_109997 = (less(get(e_109994, NM(489), SITE(172265)), Value(0.25), 1) ? 2.0 : (less(get(e_109994, NM(607), SITE(172264)), Value(0.5), 1) ? 3.0 : ((less(get(e_109994, NM(4076), SITE(172262)), Value(0.5), 1) || less(get(e_109994, NM(426), SITE(172263)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_109998 = Jround(({ double t264598 = ({ double t264597 = (rich_109997 * (truthy(({ const Value t264595 = ({ const Value t264594 = ({ const Value t264593 = ({ const Value t264592 = ({ const Value t264590 = e_109994; ({ const Value t264591[] = {Value(70.0), Value(200.0)}; invoke(t264590, NM(678), SITE(172266), t264591, uint32_t(2)); }); }); truthy(t264592) ? t264592 : Value(equal(get(e_109994, NM(104), SITE(172267)), TX(493))); }); truthy(t264593) ? t264593 : Value(equal(get(e_109994, NM(104), SITE(172268)), TX(2599))); }); truthy(t264594) ? t264594 : Value(equal(get(e_109994, NM(104), SITE(172269)), TX(560))); }); truthy(t264595) ? t264595 : Value(equal(get(e_109994, NM(104), SITE(172270)), TX(47))); })) ? 1.25 : 0.9)); (t264597 * (truthy(({ const Value t264596 = get(e_109994, NM(1886), SITE(172271)); !truthy(t264596) ? t264596 : Value(less(get(e_109994, NM(490), SITE(172272)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t264598 * (1.0 - (0.65 * num(get(e_109994, NM(172), SITE(172273)))))); }));
(void)({ const double t264599 = want_109998; set(self, NM(2536), Value(t264599), SITE(172274)); t264599; });
if (((less(lengthOf(get(self, NM(1015), SITE(172275)), SITE(172276)), Value(want_109998), 3) || less(t_109995, get(self, NM(113), SITE(172277)), 0)) || less(kmh_109993, Value(62.0), 1))) {
return undefined;
}
Value W9_109999 = Value(array());
Value sum5_110000 = Value(0.0);
Value busy3_110001 = ({ const bool t264602 = less(t_109995, get(self, NM(4083), SITE(172278)), 0); t264602 ? Value(t264602) : ({ const Value t264600 = get(self, NM(1015), SITE(172279)); ({ const Value t264601[] = {Value(function(w19039, "", 1, {}, 2))}; invoke(t264600, NM(73), SITE(172280), t264601, uint32_t(1)); }); }); });
for (Keys t264603(G.VOX_5369); t264603.next();) { Value v_110006 = t264603.now();
{
Value V5_110007 = element(G.VOX_5369, v_110006);
if (truthy(({ const Value t264605 = get(element(V5_110007, 7.0), NM(4095), SITE(172281)); truthy(t264605) ? t264605 : ({ const Value t264604 = get(element(V5_110007, 7.0), NM(2147), SITE(172282)); !truthy(t264604) ? t264604 : busy3_110001; }); }))) {
continue;
}
Value n3_110008 = lengthOf(({ const Value t264606 = get(self, NM(1015), SITE(172283)); ({ const Value t264607[] = {Value(function(w19040, "", 1, {v_110006}, 2))}; invoke(t264606, NM(70), SITE(172284), t264607, uint32_t(1)); }); }), SITE(172285));
if (less(n3_110008, ({ const Value t264608 = get(element(V5_110007, 7.0), NM(3), SITE(172286)); !t264608.none() ? t264608 : Value(2.0); }), 3)) {
continue;
}
Value w_110009 = ({ const Value t264609 = self; ({ const Value t264610[] = {v_110006}; invoke(t264609, NM(2123), SITE(172287), t264610, uint32_t(1)); }); });
if (!truthy(w_110009)) {
continue;
}
double ago_110010 = (num(t_109995) - num(({ const Value t264613 = ({ const Value t264611 = get(self, NM(12), SITE(172288)); ({ const Value t264612[] = {v_110006}; invoke(t264611, NM(75), SITE(172289), t264612, uint32_t(1)); }); }); !t264613.none() ? t264613 : Value((-1000000000.0)); })));
if (truthy(({ const Value t264616 = ({ const Value t264614 = get(element(V5_110007, 7.0), NM(1559), SITE(172290)); !truthy(t264614) ? t264614 : Value(less(Value(ago_110010), get(element(V5_110007, 7.0), NM(1559), SITE(172291)), 0)); }); truthy(t264616) ? t264616 : ({ const Value t264615 = get(element(V5_110007, 7.0), NM(1559), SITE(172292)); !truthy(t264615) ? t264615 : Value(less(t_109995, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_110009 = Value(({ Value t264618 = w_110009; (num(t264618) * (0.06 + (0.94 * num(({ const Value t264617[] = {Value((ago_110010 / 260.0))}; call(G.lim4_5362, undefined, t264617, uint32_t(1)); }))))); })));
(void)(w_110009 = Value(({ Value t264619 = w_110009; (num(t264619) * (truthy(n3_110008) ? (truthy(get(element(V5_110007, 7.0), NM(4097), SITE(172293))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t264620 = W9_109999; ({ const Value t264621[] = {listed({v_110006, w_110009})}; invoke(t264620, NM(2), SITE(172294), t264621, uint32_t(1)); }); });
(void)(sum5_110000 = ({ Value t264622 = sum5_110000; add(t264622, w_110009); }));
}
}
(void)({ const Value t264624 = add(t_109995, Value((less(lengthOf(get(self, NM(1015), SITE(172296)), SITE(172297)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t264623 = self; invoke(t264623, NM(1387), SITE(172295), nullptr, uint32_t(0)); }))))))); set(self, NM(113), t264624, SITE(172298)); t264624; });
if (less(sum5_110000, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t264627 = ({ Value t264626 = ({ const Value t264625 = self; invoke(t264625, NM(1387), SITE(172299), nullptr, uint32_t(0)); }); less(t264626, Value((num(sum5_110000) * 1.6)), 1); }); !t264627 ? Value(t264627) : lengthOf(get(self, NM(1015), SITE(172300)), SITE(172301)); }))) {
return undefined;
}
double q2_110002 = ({ Value t264629 = ({ const Value t264628 = self; invoke(t264628, NM(1387), SITE(172302), nullptr, uint32_t(0)); }); (num(t264629) * num(sum5_110000)); });
for (Walk t264630(W9_109999); t264630.next();) { const Value t264631 = listOf(t264630.now()); Value v_110012 = element(t264631, 0.0); Value w_110013 = element(t264631, 1.0);
if (((q2_110002 = (q2_110002 - num(w_110013))) <= 0.0)) {
{
(void)({ const Value t264632 = self; ({ const Value t264633[] = {v_110012}; invoke(t264632, NM(17), SITE(172303), t264633, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 160637
Value w19050(const Call& c) { (void)c;   const Value r4_110037 = c.fn->held_()[0]; const Value m3_110040 = c.fn->held_()[1];  Value q2_110053 = c[0]; 
return Value((({ Value t264862 = get(q2_110053, NM(296), SITE(172534)); equal(t264862, get(r4_110037, NM(296), SITE(172535))); }) && !truthy(get(m3_110040, NM(4097), SITE(172536)))));
}
// cue 161077
Value w19104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110257 = c[0]; Value dB_110258 = c[1]; Value radio3_110259 = c[2]; 
return ({ const Value t265504 = self; ({ const Value t265505[] = {k_110257, Value(0.0), dB_110258, made(SHAPE(2618), {radio3_110259, Value(1.0)})}; invoke(t265504, NM(4035), SITE(173155), t265505, uint32_t(4)); }); });
}
// function 161975
Value w19192(const Call& c) { (void)c;   const Value g_110616 = c.fn->held_()[0]; const Value f3_110617 = c.fn->held_()[1]; const Value f22_110618 = c.fn->held_()[2]; const Value n3_110622 = c.fn->held_()[3]; Box* h4_110623 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t266928(listed({g_110616, f3_110617, f22_110618, n3_110622, h4_110623->v})); t266928.next();) { Value q2_110630 = t266928.now();
{ try {
(void)({ Value t266931; t266931 = ({ const Value t266932 = q2_110630; if (t266932.none()) goto L266930; invoke(t266932, NM(3898), SITE(174530), nullptr, uint32_t(0)); }); L266930: t266931; });
}
 catch (Thrown& t266929) { (void)t266929; 
} }
}
return undefined;
}
// air 162224
Value w19222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t267278; t267278 = ({ const Value t267279 = get(self, NM(100), SITE(174847)); if (t267279.none()) goto L267277; lengthOf(t267279, SITE(174848)); }); L267277: t267278; }))) {
return null;
}
double t_110759 = ({ Value t267282 = ({ Value t267281 = ({ const Value t267280 = self; invoke(t267280, NM(2226), SITE(174849), nullptr, uint32_t(0)); }); add(t267281, get(self, NM(492), SITE(174850))); }); Jmod(num(t267282), num(get(self, NM(292), SITE(174851)))); }); Value q2_110760 = ({ const Value t267283 = get(self, NM(100), SITE(174852)); ({ const Value t267284[] = {Value(function(w19223, "", 1, {Value(t_110759)}, 2))}; invoke(t267283, NM(1869), SITE(174853), t267284, uint32_t(1)); }); });
return made(SHAPE(2649), {q2_110760, Value(({ double t267285 = (t_110759 - num(get(q2_110760, NM(81), SITE(174854)))); (t267285 - G.GAP4_5392); }))});
}
// function 162399
Value w19241(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110830 = c[0]; 
(void)({ const Value t267496 = ({ const Value t267494 = global(NM(50), SITE(175061)); ({ const Value t267495[] = {d_110830}; invoke(t267494, NM(71), SITE(175062), t267495, uint32_t(1)); }); }); set(self, NM(1190), t267496, SITE(175063)); t267496; });
return undefined;
}
// function 162562
Value w19282(const Call& c) { (void)c;     Value a2_110946 = c[0]; const Value t267827 = listOf(c[1]); Value c2_110947 = element(t267827, 1.0); 
return add(a2_110946, element(c2_110947, 1.0));
}
// R6 163290
double f19380(Box* s2_111249) { 
return (num((s2_111249->v = Value(Jmod((num(s2_111249->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// list 164136
Value w19446(const Call& c) { (void)c;   const Value w_111639 = c.fn->held_()[0];  Value p_111646 = c[0]; Value q2_111647 = c[1]; Value kind3_111648 = c[2]; 
return (truthy(({ const Value t270083 = kind3_111648; !truthy(t270083) ? t270083 : Value(!equal(kind3_111648, TX(616))); })) ? Value(array()) : ({ const Value t270081 = w_111639; ({ const Value t270082[] = {p_111646, q2_111647, TX(616)}; invoke(t270081, NM(100), SITE(177172), t270082, uint32_t(3)); }); }));
}
// constructor 165245
Value w19571(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271493 = null; set(self, NM(1309), t271493, SITE(178346)); t271493; });
(void)({ const Value t271494 = Value(array()); set(self, NM(806), t271494, SITE(178347)); t271494; });
(void)({ const double t271495 = 0.0; set(self, NM(1146), Value(t271495), SITE(178348)); t271495; });
(void)({ const bool t271496 = false; set(self, NM(1290), Value(t271496), SITE(178349)); t271496; });
return self;
}
// function 165475
Value w19596(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112432 = c.fn->held_()[0];  Value q2_112461 = c[0]; 
return Value((less(get(q2_112461, NM(103), SITE(178804)), s2_112432, 1) && (equal(get(q2_112461, NM(83), SITE(178805)), TX(54)) || ({ double t271857 = (num(get(q2_112461, NM(103), SITE(178806))) - num(s2_112432)); less(Value(t271857), ({ Value t271856 = get(G.REST6_5480, NM(653), SITE(178807)); add(t271856, get(G.STOP_1480, NM(123), SITE(178808))); }), 0); }))));
}
// rest3 167588
Value w19759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_113227 = get(self, NM(1600), SITE(181540));
(void)({ const Value t274583 = null; set(self, NM(1600), t274583, SITE(181541)); t274583; });
(void)({ Value t274585; t274585 = ({ const Value t274586 = r4_113227; if (t274586.none()) goto L274584; invoke(t274586, NM(101), SITE(181542), nullptr, uint32_t(0)); }); L274584: t274585; });
return undefined;
}
// function 169087
Value w19908(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113958 = c.fn->held_()[0];  const Value t277049 = listOf(c[0]); Value w_113972 = element(t277049, 0.0); Value s2_113973 = element(t277049, 1.0); Value i_113974 = c[1]; 
return glue({TX(14816), (truthy(get(o_113958, NM(1394), SITE(184327))) ? glue({TX(14817), i_113974, TX(14818)}) : TX(2)), TX(5142), ({ const Value t277050[] = {i_113974}; call(G.bars5_5600, undefined, t277050, uint32_t(1)); }), TX(14160), w_113972, TX(14814), s2_113973, TX(14819)});
}
// function 169668
Value w19973(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114218 = c[0]; 
return ({ const Value t277697 = self; ({ const Value t277698[] = {c2_114218}; invoke(t277697, NM(91), SITE(184930), t277698, uint32_t(1)); }); });
}
// ranks 171073
Value w20076(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114692 = get(self, NM(3746), SITE(186723));
{ double i_114693 = 1.0;
for (; ({ double t279403 = i_114693; less(Value(t279403), lengthOf(O2_114692, SITE(186724)), 0); }); (i_114693 = (i_114693 + 1.0))) {
{
Value o_114694 = element(O2_114692, i_114693); Value k_114695 = ({ const Value t279404 = self; ({ const Value t279405[] = {o_114694}; invoke(t279404, NM(221), SITE(186725), t279405, uint32_t(1)); }); });
double j_114696 = (i_114693 - 1.0);
while (((j_114696 >= 0.0) && less(({ const Value t279406 = self; ({ const Value t279407[] = {element(O2_114692, j_114696)}; invoke(t279406, NM(221), SITE(186726), t279407, uint32_t(1)); }); }), k_114695, 0))) {
{
(void)({ double t279409 = (j_114696 + 1.0); ({ const Value t279408 = element(O2_114692, j_114696); put(O2_114692, Value(t279409), t279408); t279408; }); });
(j_114696 = (j_114696 - 1.0));
}
}
(void)({ const Value t279410 = o_114694; put(O2_114692, Value((j_114696 + 1.0)), t279410); t279410; });
}
} }
return undefined;
}
// function 171146
Value w20081(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X_114720 = c.fn->held_()[0]; const bool over25_114722 = truthy(c.fn->held_()[1]); Box* final_114723 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value W9_114719 = c.fn->held_()[3];  Value b_114726 = c[0]; 
bool run9_114727 = (equal(get(b_114726, NM(502), SITE(186856)), null) && !truthy(get(b_114726, NM(143), SITE(186857)))); double x_114728 = ({ Value t279491 = get(b_114726, NM(103), SITE(186858)); (num(t279491) - num(get(X_114720, NM(486), SITE(186859)))); });
if ((run9_114727 && !over25_114722)) {
(void)(final_114723->v = Value(false));
}
Value time_114729 = (truthy(get(b_114726, NM(143), SITE(186864))) ? null : (run9_114727 ? ({ Value t279495 = ({ const Value t279492 = self; ({ const Value t279493[] = {Value(x_114728)}; invoke(t279492, NM(4320), SITE(186860), t279493, uint32_t(1)); }); }); add(t279495, Value((truthy(({ const Value t279494 = get(b_114726, NM(1062), SITE(186861)); !truthy(t279494) ? t279494 : get(W9_114719, NM(2267), SITE(186862)); })) ? G.PENALTY_5660 : 0.0))); }) : get(b_114726, NM(502), SITE(186863))));
return made(SHAPE(2800), {Value(0.0), get(b_114726, NM(91), SITE(186865)), get(b_114726, NM(1141), SITE(186866)), get(b_114726, NM(1062), SITE(186867)), time_114729, Value(0.0), Value(Jround(num(({ const Value t279496 = get(b_114726, NM(13), SITE(186868)); truthy(t279496) ? t279496 : Value(0.0); })))), Value(Jround(num(get(b_114726, NM(2034), SITE(186869))))), get(b_114726, NM(143), SITE(186870)), (truthy(({ const Value t279498 = get(b_114726, NM(1062), SITE(186872)); !truthy(t279498) ? t279498 : get(W9_114719, NM(2267), SITE(186873)); })) ? Value(G.PENALTY_5660) : ({ const Value t279497 = get(b_114726, NM(2087), SITE(186871)); truthy(t279497) ? t279497 : Value(0.0); })), Value(run9_114727), Value(x_114728), get(b_114726, NM(1287), SITE(186874)), Value(!!truthy(get(b_114726, NM(12), SITE(186875))))});
}
// function 171207
Value w20091(const Call& c) { (void)c;     const Value t279521 = listOf(c[0]); Value i_114744 = element(t279521, 0.0); Value v_114745 = element(t279521, 1.0); 
return listed({i_114744, element(v_114745, 0.0)});
}
// lines 171802
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value x_114774 = c[0]; 
return ({ Arr* t279540 = array(6); t279540->push(listed({TX(2), TX(14980)})); t279540->push(listed({TX(2), TX(14981)})); t279540->push(listed({TX(248), TX(14982)})); t279540->push(listed({TX(2651), TX(14983), TX(606)})); spread(t279540, (truthy(get(x_114774, NM(2085), SITE(186934))) ? listed({listed({TX(2), glue({TX(14984), ({ const Value t279541[] = {get(x_114774, NM(2085), SITE(186932))}; call(G.sec4_5683, undefined, t279541, uint32_t(1)); }), TX(2883)})}), listed({TX(2651), TX(14985), TX(606)}), listed({TX(2), glue({({ const Value t279542[] = {add(get(x_114774, NM(2085), SITE(186933)), Value(0.04))}; call(G.sec4_5683, undefined, t279542, uint32_t(1)); }), TX(14986)})})}) : listed({listed({TX(2), TX(14987)}), listed({TX(2651), TX(14988), TX(606)}), listed({TX(2), TX(14989)})}))); t279540->push(listed({TX(2651), TX(14990), TX(606)})); Value{t279540}; });
}
// ask 171954
Value w20164(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(15164), TX(15166), TX(15167)}), listed({TX(1089), TX(15168), TX(15169)})})});
}
// tease 172541
Value w20338(const Call& c) { (void)c;      
return TX(15868);
}
// none 172562
Value w20346(const Call& c) { (void)c;      
return TX(15893);
}
// function 172601
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value x_114994 = c[0]; 
return ({ const Value t279693[] = {x_114994}; call(G.know_5688, undefined, t279693, uint32_t(1)); });
}
// function 172894
Value w20392(const Call& c) { (void)c;   const Value id_115036 = c.fn->held_()[0];  Value c2_115037 = c[0]; 
return Value(equal(get(c2_115037, NM(80), SITE(187305)), id_115036));
}
// given 173222
Value w20410(const Call& c) { (void)c;      
return TX(2);
}
// ok 174063
Value w20602(const Call& c) { (void)c;     Value s2_115387 = c[0]; 
return ({ const Value t280336 = get(s2_115387, NM(1512), SITE(187713)); ({ const Value t280337[] = {Value(function(w20603, "", 1, {s2_115387}, 2))}; invoke(t280336, NM(73), SITE(187714), t280337, uint32_t(1)); }); });
}
// function 174071
Value w20636(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115405 = c.fn->held_()[0];  Value c2_115406 = c[0]; 
return ({ const Value t280378 = ({ const Value t280375[] = {s2_115405, c2_115406}; call(G.fit2_5907, undefined, t280375, uint32_t(2)); }); !truthy(t280378) ? t280378 : ({ const Value t280376 = get(c2_115406, NM(2146), SITE(187753)); ({ const Value t280377[] = {Value(function(w20637, "", 1, {}, 2))}; invoke(t280376, NM(73), SITE(187754), t280377, uint32_t(1)); }); }); });
}
// ask 174870
Value w20737(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115670 = c[0]; Value k_115671 = c[1]; Value what_115672 = c[2]; 
(void)({ const Value t281460[] = {s2_115670}; call(G.free2_5916, undefined, t281460, uint32_t(1)); });
Value g_115673 = ({ Value t281461 = get(s2_115670, NM(2165), SITE(188547)); element(t281461, num(k_115671)); });
(void)({ const Value t281462[] = {g_115673, TX(16177)}; call(G.need2_5915, undefined, t281462, uint32_t(2)); });
Value r4_115674 = ({ Value t281463 = G.RIVALS_5792; element(t281463, get(g_115673, NM(1914), SITE(188548))); }); Value m3_115675 = ({ Value t281464 = get(s2_115670, NM(2180), SITE(188549)); element(t281464, get(g_115673, NM(1914), SITE(188550))); });
(void)({ const Value t281465[] = {Value(less(get(g_115673, NM(2192), SITE(188551)), Value(2.0), 0)), TX(16178)}; call(G.need2_5915, undefined, t281465, uint32_t(2)); });
({ const Value t281466 = g_115673; const Value t281468 = get(t281466, NM(2192), SITE(188552)); const double t281469 = (num(t281468) + 1.0); set(t281466, NM(2192), Value(t281469), SITE(188553)); t281469; });
if (equal(what_115672, TX(3026))) {
{
if (truthy(({ const Value t281470[] = {s2_115670, Value((less(get(m3_115675, NM(2296), SITE(188554)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5735, undefined, t281470, uint32_t(2)); }))) {
(void)({ const Value t281472 = ({ const Value t281471[] = {add(get(g_115673, NM(1143), SITE(188555)), Value(0.1))}; call(G.r2_5725, undefined, t281471, uint32_t(1)); }); set(g_115673, NM(1143), t281472, SITE(188556)); t281472; });
} else {
if (truthy(({ const Value t281473[] = {s2_115670, Value(0.4)}; call(G.hit_5735, undefined, t281473, uint32_t(2)); }))) {
{
(void)({ const Value t281474 = get(s2_115670, NM(2165), SITE(188557)); ({ const Value t281475[] = {Value(num(k_115671)), Value(1.0)}; invoke(t281474, NM(526), SITE(188558), t281475, uint32_t(2)); }); });
(void)({ const Value t281476[] = {s2_115670, ({ const Value t281477[] = {s2_115670, TX(16179), listed({glue({TX(16180), get(r4_115674, NM(126), SITE(188559)), TX(16181), ({ const Value t281478[] = {({ const Value t281479[] = {r4_115674}; call(G.he_5800, undefined, t281479, uint32_t(1)); })}; call(G.cap3_5802, undefined, t281478, uint32_t(1)); }), TX(16182), ({ const Value t281480[] = {r4_115674}; call(G.he_5800, undefined, t281480, uint32_t(1)); }), TX(16183)}), glue({TX(16180), get(r4_115674, NM(126), SITE(188560)), TX(16181), ({ const Value t281481[] = {({ const Value t281482[] = {r4_115674}; call(G.he_5800, undefined, t281482, uint32_t(1)); })}; call(G.cap3_5802, undefined, t281481, uint32_t(1)); }), TX(16184), ({ const Value t281483[] = {r4_115674}; call(G.he_5800, undefined, t281483, uint32_t(1)); }), TX(16185)}), glue({get(r4_115674, NM(126), SITE(188561)), TX(16186)}), glue({TX(16187), get(r4_115674, NM(126), SITE(188562)), TX(16188)}), glue({get(r4_115674, NM(126), SITE(188563)), TX(16189)}), glue({TX(16190), get(r4_115674, NM(126), SITE(188564)), TX(16191), ({ const Value t281484[] = {r4_115674}; call(G.he_5800, undefined, t281484, uint32_t(1)); }), TX(16192)}), glue({get(r4_115674, NM(126), SITE(188565)), TX(16193)})})}; call(G.say3_5737, undefined, t281477, uint32_t(3)); })}; call(G.note_5805, undefined, t281476, uint32_t(2)); });
}
} else {
(void)({ const Value t281485 = TX(16194); set(g_115673, NM(1287), t281485, SITE(188566)); t281485; });
}
}
}
} else {
{
(void)({ const Value t281486[] = {Value(({ double t281487 = (num(get(g_115673, NM(2318), SITE(188567))) * 2.0); less(Value(t281487), get(m3_115675, NM(2247), SITE(188568)), 2); })), TX(16195)}; call(G.need2_5915, undefined, t281486, uint32_t(2)); });
if (truthy(({ const Value t281488[] = {s2_115670, Value((less(get(m3_115675, NM(2296), SITE(188569)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5735, undefined, t281488, uint32_t(2)); }))) {
{
(void)({ const Value t281489 = g_115673; const Value t281491 = get(t281489, NM(2318), SITE(188570)); const double t281492 = (num(t281491) * 2.0); set(t281489, NM(2318), Value(t281492), SITE(188571)); t281492; });
}
} else {
(void)({ const Value t281493 = TX(16196); set(g_115673, NM(1287), t281493, SITE(188572)); t281493; });
}
}
}
return undefined;
}
// dayOf3 176066
Value w20816(const Call& c) { (void)c;     Value s2_115839 = c[0]; 
return (truthy(get(s2_115839, NM(2254), SITE(188900))) ? (equal(get(get(s2_115839, NM(2254), SITE(188898)), NM(83), SITE(188899)), TX(3297)) ? get(get(s2_115839, NM(2254), SITE(188888)), NM(576), SITE(188889)) : (truthy(({ const Value t281852 = ({ const Value t281850 = listed({TX(3553), TX(3554)}); ({ const Value t281851[] = {get(get(s2_115839, NM(2254), SITE(188893)), NM(83), SITE(188894))}; invoke(t281850, NM(443), SITE(188895), t281851, uint32_t(1)); }); }); truthy(t281852) ? t281852 : Value(equal(get(get(s2_115839, NM(2254), SITE(188896)), NM(1903), SITE(188897)), TX(637))); })) ? TX(3236) : (equal(({ Value t281848; t281848 = ({ const Value t281849 = get(get(s2_115839, NM(2254), SITE(188890)), NM(602), SITE(188891)); if (t281849.none()) goto L281847; get(t281849, NM(489), SITE(188892)); }); L281847: t281848; }), TX(3557)) ? TX(3293) : TX(3235)))) : TX(2));
}
// function 176258
Value w20897(const Call& c) { (void)c;     Value x_116011 = c[0]; Value y_116012 = c[1]; 
return Value(({ double t282622 = f5776(y_116012); (t282622 - f5776(x_116011)); }));
}
// function 176315
Value w20938(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116071 = c.fn->held_()[0];  const Value t283015 = c[0]; needObject(t283015); Value q2_116079 = get(t283015, NM(806), SITE(190097)); Value m3_116080 = get(t283015, NM(302), SITE(190098)); Value n3_116081 = c[1]; 
return ({ const Value t283016[] = {glue({get(q2_116079, NM(576), SITE(190099)), TX(2953), get(q2_116079, NM(91), SITE(190100))}), listed({TX(3932), get(q2_116079, NM(221), SITE(190101))}), made(SHAPE(2894), {({ const Value t283017[] = {q2_116079, s2_116071}; call(G.shortly_5976, undefined, t283017, uint32_t(2)); }), ({ const Value t283018 = get(m3_116080, NM(2343), SITE(190102)); !t283018.none() ? t283018 : Value(0.0); }), (truthy(({ const Value t283021 = get(m3_116080, NM(442), SITE(190104)); !truthy(t283021) ? t283021 : Value(!truthy(({ const Value t283019 = regex(TX(3968), ""); ({ const Value t283020[] = {get(m3_116080, NM(442), SITE(190105))}; invoke(t283019, NM(72), SITE(190106), t283020, uint32_t(1)); }); }))); })) ? get(m3_116080, NM(442), SITE(190103)) : TX(2)), Value(!truthy(n3_116081))})}; call(G.go_5986, undefined, t283016, uint32_t(3)); });
}
// function 176634
Value w21038(const Call& c) { (void)c;   const Value k_116296 = c.fn->held_()[0];  Value x2_116298 = c[0]; 
return ({ const bool t283745 = !truthy(get(x2_116298, NM(2250), SITE(190953))); !t283745 ? Value(t283745) : ({ const Value t283743 = get(x2_116298, NM(4), SITE(190954)); ({ const Value t283744[] = {k_116296}; invoke(t283743, NM(443), SITE(190955), t283744, uint32_t(1)); }); }); });
}
// factors 176698
Value w21043(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116309 = get(get(get(self, NM(3866), SITE(191010)), NM(846), SITE(191011)), NM(680), SITE(191012)); Value d_116310 = (truthy(({ const Value t283782 = ({ const Value t283781 = r4_116309; !truthy(t283781) ? t283781 : Value(!truthy(get(r4_116309, NM(695), SITE(191015)))); }); !truthy(t283782) ? t283782 : get(get(r4_116309, NM(617), SITE(191016)), NM(2210), SITE(191017)); })) ? ({ const Value t283779 = self; ({ const Value t283780[] = {get(r4_116309, NM(617), SITE(191013))}; invoke(t283779, NM(1074), SITE(191014), t283780, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r4_116309) ? listed({listed({Value(52.0), get(get(r4_116309, NM(1141), SITE(191018)), NM(449), SITE(191019))}), listed({Value(53.0), get(get(r4_116309, NM(1141), SITE(191020)), NM(723), SITE(191021))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_116310))))}), listed({Value(76.0), ({ const Value t283783 = get(get(r4_116309, NM(1141), SITE(191022)), NM(1012), SITE(191023)); truthy(t283783) ? t283783 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// drawing 177462
Value w21124(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_6043;
}
// under 178067
Value w21229(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6102;
}
// function 178723
Value w21281(const Call& c) { (void)c;   const Value up6_116863 = c.fn->held_()[0]; const Value deck4_116865 = c.fn->held_()[1]; const Value G23_116862 = c.fn->held_()[2];  Value p2_116867 = c[0]; 
Value h4_116868 = ({ double t285196 = (num(up6_116863) - num(deck4_116865)); add(Value(t285196), get(G23_116862, NM(796), SITE(192306))); });
(void)({ const Value t285197 = p2_116867; ({ const Value t285198[] = {Value((-0.13)), Value((-0.01)), Value(0.26), Value(0.05), TX(16899)}; invoke(t285197, NM(61), SITE(192307), t285198, uint32_t(5)); }); });
(void)({ const Value t285199 = p2_116867; ({ const Value t285200[] = {Value((-0.035)), Value(0.03), Value(0.07), Value((num(h4_116868) * 0.55)), TX(4289)}; invoke(t285199, NM(61), SITE(192308), t285200, uint32_t(5)); }); });
(void)({ const Value t285201 = p2_116867; ({ const Value t285202[] = {Value((-0.02)), Value((num(h4_116868) * 0.5)), Value(0.04), Value(((num(h4_116868) * 0.5) - 0.03)), TX(16900)}; invoke(t285201, NM(61), SITE(192309), t285202, uint32_t(5)); }); });
(void)({ const Value t285203 = p2_116867; ({ const Value t285204[] = {Value((-0.06)), Value((num(h4_116868) - 0.035)), Value(0.12), Value(0.035), TX(357)}; invoke(t285203, NM(61), SITE(192310), t285204, uint32_t(5)); }); });
return undefined;
}
// function 178898
Value w21318(const Call& c) { (void)c;     Value c2_116949 = c[0]; 
double u_116950 = (0.5 + (0.5 * std::sin((num(get(c2_116949, NM(174), SITE(192500))) * 0.23)))); Value q2_116951 = get(get(get(c2_116949, NM(876), SITE(192501)), NM(81), SITE(192502)), NM(2227), SITE(192503));
(void)({ const Value t285399 = get(c2_116949, NM(124), SITE(192504)); ({ const Value t285400[] = {({ const Value t285401 = c2_116949; ({ const Value t285402[] = {add(get(q2_116951, NM(7), SITE(192505)), Value(0.93))}; invoke(t285401, NM(477), SITE(192506), t285402, uint32_t(1)); }); }), Value(({ Value t285403 = get(get(c2_116949, NM(789), SITE(192507)), NM(481), SITE(192508)); (num(t285403) - (2.95 * num(get(get(c2_116949, NM(789), SITE(192509)), NM(152), SITE(192510))))); })), Value(function(w21319, "", 1, {Value(u_116950)}, 2))}; invoke(t285399, NM(81), SITE(192511), t285400, uint32_t(3)); }); });
return undefined;
}
// function 179755
Value w21466(const Call& c) { (void)c;     Value c2_117229 = c[0]; 
if (!equal(get(get(c2_117229, NM(876), SITE(193052)), NM(1140), SITE(193053)), TX(179))) {
return undefined;
}
for (Walk t286084(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t286084.next();) { const Value t286085 = listOf(t286084.now()); Value n3_117230 = element(t286085, 0.0); Value z_117231 = element(t286085, 1.0);
{
double u_117232 = ({ double t286086 = (num(get(c2_117229, NM(174), SITE(193054))) * 0.11); (t286086 + (num(n3_117230) * 2.1)); }); Value a2_117233 = add(get(get(c2_117229, NM(876), SITE(193055)), NM(186), SITE(193056)), Value((std::sin(u_117232) * 2.4))); double pk_117234 = ((Jmod(num(({ Value t286087 = get(c2_117229, NM(174), SITE(193058)); add(t286087, Value((num(n3_117230) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_117229, NM(174), SITE(193057))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t286088 = get(c2_117229, NM(124), SITE(193059)); ({ const Value t286089[] = {({ const Value t286090 = c2_117229; ({ const Value t286091[] = {a2_117233}; invoke(t286090, NM(477), SITE(193060), t286091, uint32_t(1)); }); }), Value(({ Value t286092 = get(get(c2_117229, NM(789), SITE(193061)), NM(8), SITE(193062)); (num(t286092) - (0.3 * num(get(get(c2_117229, NM(789), SITE(193063)), NM(152), SITE(193064))))); })), Value(function(w21467, "", 1, {n3_117230, Value(pk_117234), Value(u_117232), z_117231}, 2))}; invoke(t286088, NM(81), SITE(193065), t286089, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180489
Value w21550(const Call& c) { (void)c;   const Value c2_117437 = c.fn->held_()[0];  Value p_117438 = c[0]; 
(void)({ const Value t286729 = p_117438; ({ const Value t286730[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17078), Value(1.0), Value(0.02)}; invoke(t286729, NM(61), SITE(193483), t286730, uint32_t(7)); }); });
(void)({ const Value t286731 = p_117438; ({ const Value t286732[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117437, NM(174), SITE(193484))), 8.0) < 0.14) ? TX(6562) : TX(17079)), Value(0.0)}; invoke(t286731, NM(171), SITE(193485), t286732, uint32_t(5)); }); });
return undefined;
}
// function 180677
Value w21576(const Call& c) { (void)c;     Value p2_117510 = c[0]; 
for (Walk t286928(listed({Value((-0.12)), Value(0.12)})); t286928.next();) { Value a2_117511 = t286928.now();
(void)({ const Value t286929 = p2_117510; ({ const Value t286930[] = {listed({listed({Value((-1.05)), a2_117511}), listed({Value(1.05), a2_117511})}), TX(4612), Value(0.03)}; invoke(t286929, NM(570), SITE(193653), t286930, uint32_t(3)); }); });
}
{ double n3_117512 = 0.0;
for (; (n3_117512 < 8.0); (n3_117512 = (n3_117512 + 1.0))) {
(void)({ const Value t286932 = p2_117510; ({ const Value t286933[] = {Value(((-0.9) + (n3_117512 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1900)}; invoke(t286932, NM(61), SITE(193654), t286933, uint32_t(5)); }); });
} }
return undefined;
}
// at 180689
Value w21578(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117515 = c.fn->held_()[0]; const Value t0_117517 = c.fn->held_()[1];  Value t_117518 = c[0]; 
return made(SHAPE(2959), {({ const Value t286951 = w_117515; ({ const Value t286952[] = {t_117518}; invoke(t286951, NM(81), SITE(193669), t286952, uint32_t(1)); }); }), made(SHAPE(2960), {Value(less(t_117518, add(t0_117517, Value(0.4)), 3))}), made(SHAPE(2961), {Value((less(t_117518, add(t0_117517, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_117518, add(t0_117517, Value(0.4)), 0) ? ({ double t286954 = ((-0.24) * num(({ const Value t286953[] = {Value((num(t_117518) / num(t0_117517)))}; call(G.clamp49_6161, undefined, t286953, uint32_t(1)); }))); (t286954 + (0.012 * std::sin((num(t_117518) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t286955[] = {t_117518, add(t0_117517, Value(0.4)), add(t0_117517, Value(2.0))}; call(G.S36_6166, undefined, t286955, uint32_t(3)); }))))))})});
}
// function 180703
Value w21584(const Call& c) { (void)c;     Value p2_117530 = c[0]; 
return ({ const Value t286996 = p2_117530; ({ const Value t286997[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4484), Value(0.012)}; invoke(t286996, NM(275), SITE(193700), t286997, uint32_t(7)); }); });
}
// z 181940
Value f21753(double a2_117977, Value c2_117970) { 
return glue({TX(218), c2_117970, TX(1), Value(a2_117977), TX(22)});
}
// function 183060
Value w21863(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118275 = c[0]; 
const Value t288755 = c2_118275; needObject(t288755); Value P15_118276 = get(t288755, NM(876), SITE(194858)); Value k_118277 = ({ const Value t288756[] = {TX(1399), Value((num(get(P15_118276, NM(12), SITE(194859))) - 0.5))}; construct(G.Way2_6055, t288756, uint32_t(2)); }); Value h4_118278 = ({ const Value t288757[] = {TX(3160), get(P15_118276, NM(715), SITE(194860))}; construct(G.Way2_6055, t288757, uint32_t(2)); }); double a2_118279 = (num(get(P15_118276, NM(715), SITE(194861))) - 1.1);
(void)({ const Value t288760 = ({ const Value t288758 = k_118277; ({ const Value t288759[] = {Value(Jmin(a2_118279, num(get(P15_118276, NM(4408), SITE(194862))))), Value(1.25), made(SHAPE(2963), {TX(178), TX(17258), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t288758, NM(1131), SITE(194863), t288759, uint32_t(3)); }); }); ({ const Value t288761[] = {Value(1.0)}; invoke(t288760, NM(169), SITE(194864), t288761, uint32_t(1)); }); });
Value t0_118280 = get(k_118277, NM(174), SITE(194865));
(void)({ const Value t288766 = ({ const Value t288764 = ({ const Value t288762 = k_118277; ({ const Value t288763[] = {TX(1375), Value(5.0), made(SHAPE(185), {TX(178), TX(17258)})}; invoke(t288762, NM(1135), SITE(194866), t288763, uint32_t(3)); }); }); ({ const Value t288765[] = {Value((num(get(P15_118276, NM(12), SITE(194867))) - 0.5)), Value(1.3), made(SHAPE(2963), {TX(178), TX(17258), made(SHAPE(160), {listed({Value(0.34), Value((-0.06))}), listed({Value(0.36), Value((-0.2))})})})}; invoke(t288764, NM(1131), SITE(194868), t288765, uint32_t(3)); }); }); ({ const Value t288767[] = {Value(1.0)}; invoke(t288766, NM(101), SITE(194869), t288767, uint32_t(1)); }); });
(void)({ const Value t288774 = ({ const Value t288772 = ({ const Value t288770 = ({ const Value t288768 = h4_118278; ({ const Value t288769[] = {Value((num(t0_118280) - 0.3))}; invoke(t288768, NM(1146), SITE(194870), t288769, uint32_t(1)); }); }); ({ const Value t288771[] = {Value((-1.0))}; invoke(t288770, NM(169), SITE(194871), t288771, uint32_t(1)); }); }); ({ const Value t288773[] = {TX(1396), Value(5.2)}; invoke(t288772, NM(1135), SITE(194872), t288773, uint32_t(2)); }); }); invoke(t288774, NM(101), SITE(194873), nullptr, uint32_t(0)); });
return made(SHAPE(2966), {get(k_118277, NM(174), SITE(194874)), listed({listed({add(t0_118280, Value(0.1)), TX(1399), TX(17259)}), listed({add(t0_118280, Value(3.0)), TX(3160), TX(17260)})}), Value(array()), TX(17261), Value(function(w21864, "at", 1, {h4_118278, k_118277}, 2))});
}
// function 183069
Value w21865(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118282 = c[0]; 
const Value t288779 = c2_118282; needObject(t288779); Value P15_118283 = get(t288779, NM(876), SITE(194877)); Value k_118284 = ({ const Value t288780[] = {TX(1399), Value((num(get(P15_118283, NM(12), SITE(194878))) - 0.5))}; construct(G.Way2_6055, t288780, uint32_t(2)); }); Value h4_118285 = ({ const Value t288781[] = {TX(3160), get(P15_118283, NM(715), SITE(194879))}; construct(G.Way2_6055, t288781, uint32_t(2)); }); Value x_118286 = add(get(P15_118283, NM(254), SITE(194880)), Value(0.45));
(void)({ const Value t288790 = ({ const Value t288788 = ({ const Value t288786 = ({ const Value t288784 = ({ const Value t288782 = k_118284; ({ const Value t288783[] = {add(x_118286, Value(0.25)), Value(1.1)}; invoke(t288782, NM(1131), SITE(194881), t288783, uint32_t(2)); }); }); ({ const Value t288785[] = {Value((-1.0))}; invoke(t288784, NM(169), SITE(194882), t288785, uint32_t(1)); }); }); ({ const Value t288787[] = {TX(4391), Value(1.4), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.34), Value(0.18)})})})}; invoke(t288786, NM(1135), SITE(194883), t288787, uint32_t(3)); }); }); ({ const Value t288789[] = {get(P15_118283, NM(4408), SITE(194884)), Value(1.1), made(SHAPE(185), {TX(1074), TX(4218)})}; invoke(t288788, NM(1131), SITE(194885), t288789, uint32_t(3)); }); }); ({ const Value t288791[] = {Value(1.0)}; invoke(t288790, NM(169), SITE(194886), t288791, uint32_t(1)); }); });
Value t0_118287 = get(k_118284, NM(174), SITE(194887));
(void)({ const Value t288798 = ({ const Value t288796 = ({ const Value t288794 = ({ const Value t288792 = k_118284; ({ const Value t288793[] = {TX(4243), Value(3.2), made(SHAPE(2963), {TX(1074), TX(4218), made(SHAPE(3001), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t288792, NM(1135), SITE(194888), t288793, uint32_t(3)); }); }); ({ const Value t288795[] = {add(x_118286, Value(0.25)), Value(1.2), made(SHAPE(185), {TX(1074), TX(4218)})}; invoke(t288794, NM(1131), SITE(194889), t288795, uint32_t(3)); }); }); ({ const Value t288797[] = {Value((num(get(P15_118283, NM(12), SITE(194890))) - 0.5)), Value(1.2)}; invoke(t288796, NM(1131), SITE(194891), t288797, uint32_t(2)); }); }); ({ const Value t288799[] = {Value(1.0)}; invoke(t288798, NM(101), SITE(194892), t288799, uint32_t(1)); }); });
(void)({ const Value t288806 = ({ const Value t288804 = ({ const Value t288802 = ({ const Value t288800 = h4_118285; ({ const Value t288801[] = {Value((num(t0_118287) - 0.4))}; invoke(t288800, NM(1146), SITE(194893), t288801, uint32_t(1)); }); }); ({ const Value t288803[] = {Value((-1.0))}; invoke(t288802, NM(169), SITE(194894), t288803, uint32_t(1)); }); }); ({ const Value t288805[] = {TX(1209), Value(3.8)}; invoke(t288804, NM(1135), SITE(194895), t288805, uint32_t(2)); }); }); invoke(t288806, NM(101), SITE(194896), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(k_118284, NM(174), SITE(194897)), listed({listed({Value((num(t0_118287) - 0.2)), TX(1399), TX(17262)}), listed({add(t0_118287, Value(2.0)), TX(3160), TX(17263)})}), Value(array()), Value(function(w21866, "at", 1, {h4_118285, k_118284}, 2))});
}
// function 183077
Value w21867(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118289 = c[0]; 
const Value t288811 = c2_118289; needObject(t288811); Value P15_118290 = get(t288811, NM(876), SITE(194900)); Value x_118291 = add(get(get(get(P15_118290, NM(81), SITE(194901)), NM(4409), SITE(194902)), NM(7), SITE(194903)), Value(0.2)); Value w_118292 = ({ const Value t288812[] = {TX(3160), get(P15_118290, NM(715), SITE(194904)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6055, t288812, uint32_t(3)); });
(void)({ const Value t288825 = ({ const Value t288823 = ({ const Value t288821 = ({ const Value t288819 = ({ const Value t288817 = ({ const Value t288815 = ({ const Value t288813 = w_118292; ({ const Value t288814[] = {x_118291, Value(1.0)}; invoke(t288813, NM(1131), SITE(194905), t288814, uint32_t(2)); }); }); ({ const Value t288816[] = {Value((-1.0))}; invoke(t288815, NM(169), SITE(194906), t288816, uint32_t(1)); }); }); ({ const Value t288818[] = {TX(1209), Value(1.2), made(SHAPE(1028), {Value(1.0)})}; invoke(t288817, NM(1135), SITE(194907), t288818, uint32_t(3)); }); }); ({ const Value t288820[] = {TX(286), Value(1.8), made(SHAPE(1041), {made(SHAPE(1699), {listed({Value(0.14), Value(0.3)}), listed({Value((-0.1)), Value(0.3)}), Value((-0.1))})})}; invoke(t288819, NM(1135), SITE(194908), t288820, uint32_t(3)); }); }); ({ const Value t288822[] = {TX(1209), Value(1.6)}; invoke(t288821, NM(1135), SITE(194909), t288822, uint32_t(2)); }); }); ({ const Value t288824[] = {get(P15_118290, NM(715), SITE(194910)), Value(1.0)}; invoke(t288823, NM(1131), SITE(194911), t288824, uint32_t(2)); }); }); invoke(t288825, NM(101), SITE(194912), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118292, NM(174), SITE(194913)), listed({listed({Value(3.2), TX(3160), TX(17264)})}), Value(array()), Value(function(w21868, "at", 1, {w_118292}, 2))});
}
// function 183187
Value w21906(const Call& c) { (void)c;      
return Value(1.0);
}
// seeded 183210
Value w21917(const Call& c) { (void)c;     Value n3_118392 = c[0]; 
Box* s2_118393 = box(Value(({ const double t289026 = Jmod(((num(n3_118392) * 48271.0) + 11.0), 2147483647.0); truthy(t289026) ? t289026 : 1.0; })));
{ double i_118394 = 0.0;
for (; (i_118394 < 5.0); (i_118394 = (i_118394 + 1.0))) {
(void)(s2_118393->v = Value(Jmod((num(s2_118393->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w21918, "", 0, {Value(reinterpret_cast<uint64_t>(s2_118393), 0)}, 2));
}
// ctx 183628
Value w21952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118490 = get(self, NM(268), SITE(195391));
return (truthy(({ Value t289371; t289371 = ({ const Value t289372 = s2_118490; if (t289372.none()) goto L289370; const Value t289373 = get(t289372, NM(1015), SITE(195394)); if (t289373.none()) goto L289370; call(t289373, t289372, nullptr, uint32_t(0)); }); L289370: t289371; })) ? get(get(s2_118490, NM(140), SITE(195392)), NM(2219), SITE(195393)) : null);
}
// function 183666
Value w21963(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118519 = c[0]; 
return ({ const bool t289461 = !truthy(({ const Value t289457 = get(self, NM(2268), SITE(195468)); ({ const Value t289458[] = {k_118519}; invoke(t289457, NM(84), SITE(195469), t289458, uint32_t(1)); }); })); !t289461 ? Value(t289461) : ({ const Value t289459 = get(self, NM(2268), SITE(195470)); ({ const Value t289460[] = {k_118519}; invoke(t289459, NM(307), SITE(195471), t289460, uint32_t(1)); }); }); });
}
// function 184129
Value w22018(const Call& c) { (void)c;   const Value q2_118688 = c.fn->held_()[0]; const Value now4_118685 = c.fn->held_()[1];   
return Value(({ Value t290193 = element(q2_118688, 4.0); (num(t290193) - num(call(now4_118685, undefined, nullptr, uint32_t(0)))); }));
}
// function 184132
Value w22019(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118682 = c.fn->held_()[0];   
return ({ Value t290194 = get(r4_118682, NM(125), SITE(196191)); add(t290194, get(self, NM(4425), SITE(196192))); });
}
// function 184508
Value w22087(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118924 = c.fn->held_()[0];  Value p2_118931 = c[0]; 
(void)({ const Value t290998[] = {p2_118931, TX(14581)}; call(G.brick_2478, undefined, t290998, uint32_t(2)); });
(void)({ const Value t290999 = p2_118931; ({ const Value t291000[] = {Value(0.04), Value(0.065), Value(function(w22088, "", 1, {}, 2))}; invoke(t290999, NM(664), SITE(197035), t291000, uint32_t(3)); }); });
double f3_118932 = Jmod(num(t_118924), 6.0);
if ((f3_118932 < 0.5)) {
{
(void)({ const Value t291001 = p2_118931; ({ const Value t291002[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(17311), Value(0.008)}; invoke(t291001, NM(117), SITE(197036), t291002, uint32_t(3)); }); });
(void)({ const Value t291003 = p2_118931; ({ const Value t291004[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(17311), Value(0.008)}; invoke(t291003, NM(117), SITE(197037), t291004, uint32_t(3)); }); });
}
}
return undefined;
}
// bale 185759
Value f22296(double a2_119508, double y_119509, Value p_119486, Value R6_119488) { 
(void)({ const Value t292439 = p_119486; ({ const Value t292440[] = {Value(a2_119508), Value(y_119509), Value(0.92), Value(0.46), ({ const Value t292441 = p_119486; ({ const Value t292442[] = {Value(0.0), Value((y_119509 + 0.46)), Value(0.0), Value(y_119509), listed({Value(0.0), TX(17488)}), listed({Value(1.0), TX(17489)})}; invoke(t292441, NM(127), SITE(198087), t292442, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t292439, NM(61), SITE(198088), t292440, uint32_t(7)); }); });
{ double i_119510 = 0.0;
for (; (i_119510 < 26.0); (i_119510 = (i_119510 + 1.0))) {
{
double u_119511 = ((a2_119508 + 0.05) + (num(call(R6_119488, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119512 = ((y_119509 + 0.05) + (num(call(R6_119488, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t292444 = p_119486; ({ const Value t292445[] = {listed({listed({Value(u_119511), Value(v_119512)}), listed({Value((u_119511 + 0.1)), Value((v_119512 + (0.03 * (num(call(R6_119488, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17490), Value(0.008)}; invoke(t292444, NM(117), SITE(198089), t292445, uint32_t(3)); }); });
}
} }
for (Walk t292446(listed({Value(0.26), Value(0.66)})); t292446.next();) { Value q2_119513 = t292446.now();
(void)({ const Value t292447 = p_119486; ({ const Value t292448[] = {listed({listed({add(Value(a2_119508), q2_119513), Value(y_119509)}), listed({add(Value(a2_119508), q2_119513), Value((y_119509 + 0.46))})}), TX(4377), Value(0.012)}; invoke(t292447, NM(117), SITE(198090), t292448, uint32_t(3)); }); });
}
return undefined;
}
// function 186167
Value w22354(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_119766 = c.fn->held_()[0]; const Value p_119765 = c.fn->held_()[1];  Value s2_119769 = c[0]; Value n3_119770 = c[1]; 
Value o_119771 = ({ const Value t293099 = G.bank6_6460; ({ const Value t293100[] = {c2_119766, n3_119770}; invoke(t293099, NM(653), SITE(198492), t293100, uint32_t(2)); }); }); Value q2_119772 = ({ const Value t293101 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t293102[] = {Value(function(w22355, "", 2, {o_119771}, 2))}; invoke(t293101, NM(16), SITE(198493), t293102, uint32_t(1)); }); });
(void)({ const Value t293103 = p_119765; ({ const Value t293104[] = {s2_119769, Value(((-1.32) + (num(n3_119770) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_119772, TX(22)})}; invoke(t293103, NM(174), SITE(198494), t293104, uint32_t(5)); }); });
if (less(o_119771, Value(0.01), 1)) {
(void)({ const Value t293105 = p_119765; ({ const Value t293106[] = {Value(((-1.32) + (num(n3_119770) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_119771)))}; invoke(t293105, NM(524), SITE(198495), t293106, uint32_t(5)); }); });
}
return undefined;
}
// plant 186863
Value w22419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294070 = self; needObject(t294070); Value x_120078 = get(t294070, NM(7), SITE(199456)); Value L5_120079 = get(t294070, NM(207), SITE(199457)); Value T6_120080 = get(t294070, NM(790), SITE(199458)); Value P15_120081 = get(L5_120079, NM(2950), SITE(199459)); Value r4_120082 = get(L5_120079, NM(673), SITE(199460)); Value p_120083 = ({ const Value t294071[] = {x_120078, r4_120082}; construct(G.Pen5_6464, t294071, uint32_t(2)); });
(void)({ const Value t294072 = p_120083; ({ const Value t294073[] = {Value(({ Value t294076 = ({ Value t294074 = get(P15_120081, NM(7), SITE(199461)); add(t294074, get(P15_120081, NM(4), SITE(199462))); }); (num(t294076) - (num(r4_120082) * (({ Value t294075 = get(get(L5_120079, NM(2950), SITE(199463)), NM(4), SITE(199464)); less(t294075, Value((num(get(get(L5_120079, NM(2950), SITE(199465)), NM(140), SITE(199466))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t294078 = ({ Value t294077 = get(P15_120081, NM(8), SITE(199467)); add(t294077, get(P15_120081, NM(140), SITE(199468))); }); add(t294078, Value((num(r4_120082) * 0.046))); }), Value(function(w22420, "", 1, {T6_120080}, 2))}; invoke(t294072, NM(81), SITE(199469), t294073, uint32_t(3)); }); });
return undefined;
}
// function 187788
Value w22563(const Call& c) { (void)c;   const Value z_120600 = c.fn->held_()[0]; const Value top3_120605 = c.fn->held_()[1];  Value o2_120611 = c[0]; 
return Value(less(({ Value t295370 = ({ Value t295369 = element(z_120600, o2_120611); add(t295369, element(z_120600, add(o2_120611, Value(1.0)))); }); add(t295370, element(z_120600, add(o2_120611, Value(2.0)))); }), top3_120605, 3));
}
// long3 188021
Value w22589(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120762 = c[0]; 
return lengthOf(({ Value t295676 = G.ART2_708; element(t295676, get(q2_120762, NM(495), SITE(200550))); }), SITE(200551));
}
// function 188595
Value w22680(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121085 = c[0]; 
(void)({ const Value t296425 = p2_121085; ({ const Value t296426[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17911), G.INK21_6539, Value(0.003)}; invoke(t296425, NM(549), SITE(200846), t296426, uint32_t(7)); }); });
(void)({ const Value t296427 = p2_121085; ({ const Value t296428[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17928), Value(0.0)}; invoke(t296427, NM(549), SITE(200847), t296428, uint32_t(6)); }); });
for (Walk t296429(listed({listed({Value((-0.03)), Value(0.01), TX(4587)}), listed({Value(0.02), Value((-0.012)), TX(17929)}), listed({Value(0.035), Value(0.02), TX(17930)})})); t296429.next();) { const Value t296430 = listOf(t296429.now()); Value a2_121086 = element(t296430, 0.0); Value b_121087 = element(t296430, 1.0); Value c2_121088 = element(t296430, 2.0);
(void)({ const Value t296431 = p2_121085; ({ const Value t296432[] = {a2_121086, b_121087, Value(0.017), c2_121088, G.INK21_6539, Value(0.002)}; invoke(t296431, NM(171), SITE(200848), t296432, uint32_t(6)); }); });
}
return undefined;
}
// back 188712
Value w22695(const Call& c) { Globals& G = *now_; (void)c;     Value p_121130 = c[0]; Value w_121131 = c[1]; Value h4_121132 = c[2]; 
return ({ const Value t296571[] = {p_121130, w_121131, h4_121132, made(SHAPE(3104), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6565, undefined, t296571, uint32_t(4)); });
}
// oil 188757
Value w22704(const Call& c) { (void)c;     Value q2_121150 = c[0]; 
return made(SHAPE(3089), {Value(10.2), Value(8.6), listed({TX(3335), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4682), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1438), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4824), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4704), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w22705, "live", 2, {q2_121150}, 2))});
}
// back 188952
Value w22739(const Call& c) { Globals& G = *now_; (void)c;     Value p_121227 = c[0]; Value w_121228 = c[1]; Value h4_121229 = c[2]; 
(void)({ const Value t296873[] = {p_121227, w_121228, h4_121229, TX(17982), TX(17983)}; call(G.night10_6558, undefined, t296873, uint32_t(5)); });
{ double i_121230 = 0.0;
for (; (i_121230 < 9.0); (i_121230 = (i_121230 + 1.0))) {
(void)({ const Value t296875 = p_121227; ({ const Value t296876[] = {listed({listed({Value(((i_121230 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_121230 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t296877[] = {Value(i_121230), Value(3.0)}; call(G.hash_268, undefined, t296877, uint32_t(2)); })))))}), listed({Value(((i_121230 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_121230, 2.0)) ? TX(17984) : TX(17985)), Value(0.0)}; invoke(t296875, NM(124), SITE(201028), t296876, uint32_t(3)); }); });
} }
(void)({ const Value t296878 = p_121227; ({ const Value t296879[] = {Value((-0.1)), Value(0.3), add(w_121228, Value(0.2)), Value(0.16), TX(17986), Value(0.0)}; invoke(t296878, NM(61), SITE(201029), t296879, uint32_t(6)); }); });
(void)({ const Value t296880[] = {p_121227, w_121228, TX(17987), Value(0.3)}; call(G.tarmac2_6560, undefined, t296880, uint32_t(4)); });
{ double a2_121231 = 0.2;
for (; less(Value(a2_121231), w_121228, 0); (void)(a2_121231 = (a2_121231 + 1.6))) {
(void)({ const Value t296882 = p_121227; ({ const Value t296883[] = {Value(a2_121231), Value(0.1), Value(0.8), Value(0.035), TX(17988), Value(0.0)}; invoke(t296882, NM(61), SITE(201030), t296883, uint32_t(6)); }); });
} }
for (Walk t296884(listed({Value(0.55), Value((-0.55))})); t296884.next();) { Value r4_121232 = t296884.now();
(void)({ const Value t296885 = p_121227; ({ const Value t296886[] = {Value(5.9), Value((-0.1)), Value(function(w22740, "", 1, {}, 2)), Value((num(r4_121232) * 0.5)), Value(1.2), Value(0.9)}; invoke(t296885, NM(664), SITE(201031), t296886, uint32_t(6)); }); });
}
return undefined;
}
// at19 189386
Value w22814(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121437 = c.fn->held_()[0];  Value f3_121439 = c[0]; 
return ({ const Value t297499 = p_121437; ({ const Value t297500[] = {Value(0.0), get(self, NM(368), SITE(201348)), f3_121439}; invoke(t297499, NM(81), SITE(201349), t297500, uint32_t(3)); }); });
}
// function 189398
Value w22817(const Call& c) { (void)c;   const Value E2_121434 = c.fn->held_()[0]; const Value t_121436 = c.fn->held_()[1];  Value p2_121443 = c[0]; 
return ({ const Value t297506 = E2_121434; ({ const Value t297507[] = {p2_121443, t_121436}; invoke(t297506, NM(159), SITE(201353), t297507, uint32_t(2)); }); });
}
// sleeve 189421
Value w22818(const Call& c) { (void)c;     Value p_121444 = c[0]; Value q2_121445 = c[1]; Value c2_121446 = c[2]; Value w_121447 = c[3]; 
return ({ const Value t297508 = p_121444; ({ const Value t297509[] = {q2_121445, c2_121446, w_121447}; invoke(t297508, NM(570), SITE(201354), t297509, uint32_t(3)); }); });
}
// back 189963
Value w22876(const Call& c) { Globals& G = *now_; (void)c;     Value p_121699 = c[0]; Value w_121700 = c[1]; Value h4_121701 = c[2]; Value q2_121702 = c[3]; 
(void)({ const Value t298012[] = {p_121699, Value((-0.1)), add(w_121700, Value(0.2)), add(h4_121701, Value(0.2)), TX(18169)}; call(G.block7_6561, undefined, t298012, uint32_t(5)); });
for (Walk t298013(listed({Value(1.2), Value(3.4), Value(5.6)})); t298013.next();) { Value a2_121703 = t298013.now();
(void)({ const Value t298014 = p_121699; ({ const Value t298015[] = {a2_121703, Value(2.5), Value(1.2), Value(0.8), TX(18170), G.INK22_6594, Value(0.02)}; invoke(t298014, NM(61), SITE(201589), t298015, uint32_t(7)); }); });
}
(void)({ const Value t298016 = p_121699; ({ const Value t298017[] = {Value((-0.1)), Value((-2.0)), add(w_121700, Value(0.2)), Value(2.72), ({ const Value t298018 = p_121699; ({ const Value t298019[] = {Value(0.0), Value(0.72), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18171)}), listed({Value(1.0), TX(18172)})}; invoke(t298018, NM(127), SITE(201590), t298019, uint32_t(6)); }); }), Value(0.0)}; invoke(t298016, NM(61), SITE(201591), t298017, uint32_t(6)); }); });
for (Walk t298020(G.UNDERSHEETS_6627); t298020.next();) { const Value t298021 = listOf(t298020.now()); Value i_121704 = element(t298021, 0.0); Value a2_121705 = element(t298021, 1.0); Value y_121706 = element(t298021, 2.0); Value s2_121707 = element(t298021, 3.0); Value al_121708 = element(t298021, 4.0);
(void)({ const Value t298022 = p_121699; ({ const Value t298023[] = {al_121708, Value(function(w22877, "", 0, {p_121699, a2_121705, y_121706, q2_121702, i_121704, s2_121707}, 2))}; invoke(t298022, NM(1195), SITE(201592), t298023, uint32_t(2)); }); });
}
(void)({ const Value t298024 = p_121699; ({ const Value t298025[] = {Value(6.55), Value(0.0), Value(0.5), Value(0.62), TX(17833)}; invoke(t298024, NM(61), SITE(201593), t298025, uint32_t(5)); }); });
{ double i_121710 = 0.0;
for (; (i_121710 < 6.0); (i_121710 = (i_121710 + 1.0))) {
(void)({ const Value t298027 = p_121699; ({ const Value t298028[] = {Value((6.6 + (i_121710 * 0.07))), Value(0.1), Value(0.035), Value(0.42), TX(4832), Value(0.0)}; invoke(t298027, NM(61), SITE(201594), t298028, uint32_t(6)); }); });
} }
return undefined;
}
// strip3 189996
Value w22883(const Call& c) { Globals& G = *now_; (void)c;     Value p_121723 = c[0]; Value w_121724 = c[1]; Value h4_121725 = c[2]; Value t298058 = c[3]; if (t298058.undef()) t298058 = Value(object()); Value o_121726 = t298058; 
(void)({ Arr* t298059 = array(4); t298059->push(p_121723); t298059->push(w_121724); t298059->push(h4_121725); spread(t298059, ({ const Value t298060 = get(o_121726, NM(602), SITE(201620)); truthy(t298060) ? t298060 : listed({TX(18175), TX(18176)}); })); const Value t298059r = call(G.night10_6558, undefined, t298059->a, uint32_t(t298059->n)); keep(t298059); t298059r; });
if (truthy(get(o_121726, NM(2524), SITE(201621)))) {
(void)({ const Value t298061[] = {p_121723, w_121724, h4_121725, Value(1.6)}; call(G.stars_6606, undefined, t298061, uint32_t(4)); });
}
if (truthy(get(o_121726, NM(533), SITE(201622)))) {
{
(void)({ const Value t298062[] = {p_121723, Value(1.4), Value(2.9), Value(1.2)}; call(G.cloud_6605, undefined, t298062, uint32_t(4)); });
(void)({ const Value t298063[] = {p_121723, Value(4.6), Value(3.3), Value(1.5), Value(0.4)}; call(G.cloud_6605, undefined, t298063, uint32_t(5)); });
}
}
(void)({ Arr* t298064 = array(4); t298064->push(p_121723); t298064->push(w_121724); t298064->push(Value(0.72)); spread(t298064, ({ const Value t298065 = get(o_121726, NM(2527), SITE(201623)); truthy(t298065) ? t298065 : Value(array()); })); const Value t298064r = call(G.hills4_6603, undefined, t298064->a, uint32_t(t298064->n)); keep(t298064); t298064r; });
(void)({ const Value t298066[] = {p_121723, w_121724, Value(0.62), get(o_121726, NM(552), SITE(201624))}; call(G.trees2_6604, undefined, t298066, uint32_t(4)); });
(void)({ const Value t298067 = p_121723; ({ const Value t298068[] = {Value((-0.1)), Value(0.3), add(w_121724, Value(0.2)), Value(0.36), ({ const Value t298069 = get(o_121726, NM(57), SITE(201625)); truthy(t298069) ? t298069 : TX(17837); }), Value(0.0)}; invoke(t298067, NM(61), SITE(201626), t298068, uint32_t(6)); }); });
if (({ Value t298070 = get(o_121726, NM(2525), SITE(201627)); !equal(t298070, ({ 0.0; undefined; })); })) {
(void)({ const Value t298071[] = {p_121723, get(o_121726, NM(2525), SITE(201628)), Value(0.55), ({ const Value t298072 = get(o_121726, NM(2526), SITE(201629)); truthy(t298072) ? t298072 : Value(0.3); }), made(SHAPE(3130), {get(o_121726, NM(66), SITE(201630)), get(o_121726, NM(502), SITE(201631))})}; call(G.tower5_6614, undefined, t298071, uint32_t(5)); });
}
(void)({ const Value t298073[] = {p_121723, w_121724, ({ const Value t298074 = get(o_121726, NM(695), SITE(201632)); truthy(t298074) ? t298074 : TX(18177); }), Value(0.42)}; call(G.tarmac2_6560, undefined, t298073, uint32_t(4)); });
(void)({ const Value t298075 = p_121723; ({ const Value t298076[] = {Value((-0.1)), Value(0.4), add(w_121724, Value(0.2)), Value(0.03), TX(18178), Value(0.0)}; invoke(t298075, NM(61), SITE(201633), t298076, uint32_t(6)); }); });
return undefined;
}
// function 190393
Value w22954(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121877 = c[0]; 
(void)({ const Value t298648 = p2_121877; ({ const Value t298649[] = {TX(18293), TX(18294)}; invoke(t298648, NM(550), SITE(201876), t298649, uint32_t(2)); }); });
(void)({ const Value t298650 = p2_121877; ({ const Value t298651[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.14)})}), TX(18294), Value(0.03)}; invoke(t298650, NM(117), SITE(201877), t298651, uint32_t(3)); }); });
(void)({ const Value t298652 = p2_121877; ({ const Value t298653[] = {Value(0.0), Value(0.17), Value(0.09), Value(0.0), Value(M_PI), G.INK22_6594, Value(0.014)}; invoke(t298652, NM(275), SITE(201878), t298653, uint32_t(7)); }); });
return undefined;
}
// back 190434
Value w22960(const Call& c) { Globals& G = *now_; (void)c;     Value p_121890 = c[0]; Value w_121891 = c[1]; Value h4_121892 = c[2]; 
(void)({ const Value t298669 = p_121890; ({ const Value t298670[] = {Value((-0.1)), Value(0.0), add(w_121891, Value(0.2)), add(h4_121892, Value(0.2)), TX(18295), Value(0.0)}; invoke(t298669, NM(61), SITE(201885), t298670, uint32_t(6)); }); });
(void)({ const Value t298671 = p_121890; ({ const Value t298672[] = {Value((-0.1)), Value(2.62), add(w_121891, Value(0.2)), Value(4.0), TX(18296), Value(0.0)}; invoke(t298671, NM(61), SITE(201886), t298672, uint32_t(6)); }); });
(void)({ const Value t298673 = p_121890; ({ const Value t298674[] = {Value((-0.1)), Value(2.6), add(w_121891, Value(0.2)), Value(0.14), TX(18297)}; invoke(t298673, NM(61), SITE(201887), t298674, uint32_t(5)); }); });
(void)({ const Value t298675 = p_121890; ({ const Value t298676[] = {Value((-0.1)), Value(0.0), add(w_121891, Value(0.2)), Value(0.9), TX(18298), Value(0.0)}; invoke(t298675, NM(61), SITE(201888), t298676, uint32_t(6)); }); });
(void)({ const Value t298677 = p_121890; ({ const Value t298678[] = {Value((-0.1)), Value(0.84), add(w_121891, Value(0.2)), Value(0.1), TX(4541), Value(0.0)}; invoke(t298677, NM(61), SITE(201889), t298678, uint32_t(6)); }); });
(void)({ const Value t298679 = p_121890; ({ const Value t298680[] = {TX(18299), Value(2.8), Value(1.32), Value(0.8), TX(4541)}; invoke(t298679, NM(174), SITE(201890), t298680, uint32_t(5)); }); });
for (Walk t298681(listed({Value(0.4), Value(5.55)})); t298681.next();) { Value a2_121893 = t298681.now();
(void)({ const Value t298682 = p_121890; ({ const Value t298683[] = {Value((less(a2_121893, Value(1.0), 0) ? 10.0 : 9.0)), a2_121893, Value(0.1), Value(0.86), made(SHAPE(986), {Value((less(a2_121893, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t298682, NM(1141), SITE(201891), t298683, uint32_t(5)); }); });
}
(void)({ const Value t298684 = p_121890; ({ const Value t298685[] = {Value((-0.1)), Value((-2.0)), add(w_121891, Value(0.2)), Value(2.08), ({ const Value t298686 = p_121890; ({ const Value t298687[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18300)}), listed({Value(1.0), TX(18301)})}; invoke(t298686, NM(127), SITE(201892), t298687, uint32_t(6)); }); }), Value(0.0)}; invoke(t298684, NM(61), SITE(201893), t298685, uint32_t(6)); }); });
{ double a2_121894 = 0.1;
for (; less(Value(a2_121894), w_121891, 0); (void)(a2_121894 = (a2_121894 + 2.4))) {
(void)({ const Value t298689 = p_121890; ({ const Value t298690[] = {listed({listed({Value(a2_121894), Value(0.08)}), listed({Value((a2_121894 - 0.3)), Value((-0.12))})}), TX(18302), Value(0.04)}; invoke(t298689, NM(117), SITE(201894), t298690, uint32_t(3)); }); });
} }
for (Walk t298691(listed({Value(2.15), Value(5.0)})); t298691.next();) { Value a2_121895 = t298691.now();
{
(void)({ const Value t298692 = p_121890; ({ const Value t298693[] = {a2_121895, Value(0.0), Value(0.5), Value(2.7), ({ const Value t298694 = p_121890; ({ const Value t298695[] = {a2_121895, Value(0.0), add(a2_121895, Value(0.5)), Value(0.0), listed({Value(0.0), TX(18303)}), listed({Value(0.5), TX(18304)}), listed({Value(1.0), TX(18305)})}; invoke(t298694, NM(127), SITE(201895), t298695, uint32_t(7)); }); }), G.INK22_6594}; invoke(t298692, NM(61), SITE(201896), t298693, uint32_t(6)); }); });
{ double i_121896 = 0.0;
for (; (i_121896 < 4.0); (i_121896 = (i_121896 + 1.0))) {
(void)({ const Value t298697 = p_121890; ({ const Value t298698[] = {listed({listed({a2_121895, Value((0.1 + (i_121896 * 0.3)))}), listed({add(a2_121895, Value(0.5)), Value((0.25 + (i_121896 * 0.3)))}), listed({add(a2_121895, Value(0.5)), Value((0.4 + (i_121896 * 0.3)))}), listed({a2_121895, Value((0.25 + (i_121896 * 0.3)))})}), (truthy(Jmod(i_121896, 2.0)) ? TX(4785) : TX(4541)), Value(0.0)}; invoke(t298697, NM(124), SITE(201897), t298698, uint32_t(3)); }); });
} }
}
}
for (Walk t298699(listed({Value(0.8), Value(3.6), Value(6.4)})); t298699.next();) { Value a2_121897 = t298699.now();
{
(void)({ const Value t298700 = p_121890; ({ const Value t298701[] = {a2_121897, Value(2.5), Value(1.2), Value(0.1), TX(18306)}; invoke(t298700, NM(61), SITE(201898), t298701, uint32_t(5)); }); });
(void)({ const Value t298702 = p_121890; ({ const Value t298703[] = {add(a2_121897, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(18307), Value(0.0)}; invoke(t298702, NM(61), SITE(201899), t298703, uint32_t(6)); }); });
}
}
(void)({ const Value t298704 = p_121890; ({ const Value t298705[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(18123), Value(0.0)}; invoke(t298704, NM(124), SITE(201900), t298705, uint32_t(3)); }); });
return undefined;
}
// live 190454
Value w22961(const Call& c) { Globals& G = *now_; (void)c;     Value p_121898 = c[0]; Value t_121899 = c[1]; Value q3_121900 = c[2]; 
(void)({ const Value t298706 = q3_121900; ({ const Value t298707[] = {p_121898, t_121899, TX(3247), Value(1.65), made(SHAPE(636), {TX(499)})}; invoke(t298706, NM(2204), SITE(201901), t298707, uint32_t(5)); }); });
(void)({ const Value t298708 = p_121898; ({ const Value t298709[] = {Value(3.2), Value(0.0), Value(function(w22962, "", 1, {}, 2))}; invoke(t298708, NM(664), SITE(201902), t298709, uint32_t(3)); }); });
(void)({ const Value t298710[] = {p_121898, t_121899, Value(3.22), Value(0.86)}; call(G.steam3_6557, undefined, t298710, uint32_t(4)); });
(void)({ const Value t298711 = q3_121900; ({ const Value t298712[] = {p_121898, t_121899, TX(3051), Value(4.05), made(SHAPE(1581), {Value((-1.0)), TX(499)})}; invoke(t298711, NM(2204), SITE(201903), t298712, uint32_t(5)); }); });
Value a2_121901 = ({ const Value t298713 = q3_121900; ({ const Value t298714[] = {p_121898, t_121899, TX(15178), Value(6.7), made(SHAPE(3154), {Value((-1.0)), TX(18308), TX(18308), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t298713, NM(2204), SITE(201904), t298714, uint32_t(6)); }); });
if (!equal(a2_121901, null)) {
{
(void)({ const Value t298715 = p_121898; ({ const Value t298716[] = {a2_121901, Value(0.0), Value(function(w22964, "", 1, {}, 2))}; invoke(t298715, NM(664), SITE(201905), t298716, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191315
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value p_122344 = c[0]; Value w_122345 = c[1]; Value h4_122346 = c[2]; 
(void)({ const Value t299926[] = {p_122344, w_122345, h4_122346, ({ Obj* t299927 = object(3); copyInto(t299927, G.NIGHTFIELD_6636); t299927->put(NM(8), Value(0.34)); t299927->put(NM(695), TX(17213)); Value{t299927}; })}; call(G.FAR15_6646, undefined, t299926, uint32_t(4)); });
for (Walk t299928(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t299928.next();) { const Value t299929 = listOf(t299928.now()); Value a2_122347 = element(t299929, 0.0); Value b_122348 = element(t299929, 1.0); Value r4_122349 = element(t299929, 2.0);
(void)({ const Value t299930 = p_122344; ({ const Value t299931[] = {a2_122347, Value((num(h4_122346) * num(b_122348))), r4_122349, TX(18503), Value(0.0)}; invoke(t299930, NM(171), SITE(202449), t299931, uint32_t(5)); }); });
}
return undefined;
}
// function 191451
Value w23151(const Call& c) { Globals& G = *now_; (void)c;     Value p_122451 = c[0]; Value w_122452 = c[1]; Value h4_122453 = c[2]; 
(void)({ const Value t300139 = p_122451; ({ const Value t300140[] = {Value((-0.1)), Value((-0.1)), add(w_122452, Value(0.2)), add(h4_122453, Value(0.2)), ({ const Value t300141 = p_122451; ({ const Value t300142[] = {Value(0.0), Value(0.0), Value(0.0), h4_122453, listed({Value(0.0), TX(17914)}), listed({Value(1.0), TX(18531)})}; invoke(t300141, NM(127), SITE(202554), t300142, uint32_t(6)); }); }), Value(0.0)}; invoke(t300139, NM(61), SITE(202555), t300140, uint32_t(6)); }); });
{ double i_122455 = 0.0;
for (; (i_122455 < 90.0); (i_122455 = (i_122455 + 1.0))) {
(void)({ const Value t300144 = p_122451; ({ const Value t300145[] = {Value((num(({ const Value t300146[] = {Value(i_122455), Value(1.0)}; call(G.hash_268, undefined, t300146, uint32_t(2)); })) * num(w_122452))), Value((num(({ const Value t300147[] = {Value(i_122455), Value(2.0)}; call(G.hash_268, undefined, t300147, uint32_t(2)); })) * num(h4_122453))), Value(0.012), Value(0.006), (truthy(Jmod(i_122455, 2.0)) ? TX(18532) : TX(18533)), Value(0.0)}; invoke(t300144, NM(549), SITE(202556), t300145, uint32_t(6)); }); });
} }
double y_122454 = (num(h4_122453) / 2.0);
(void)({ const Value t300148 = p_122451; ({ const Value t300149[] = {Value(0.46), Value((y_122454 - 0.16)), Value(0.3), Value(0.05), TX(18534), Value(0.0)}; invoke(t300148, NM(549), SITE(202557), t300149, uint32_t(6)); }); });
(void)({ const Value t300150 = p_122451; ({ const Value t300151[] = {listed({listed({Value(0.2), Value((y_122454 - 0.16))}), listed({Value(0.72), Value((y_122454 - 0.17))}), listed({Value(0.69), Value((y_122454 + 0.15))}), listed({Value(0.24), Value((y_122454 + 0.16))})}), TX(18535), G.INK22_6594, Value(0.003)}; invoke(t300150, NM(124), SITE(202558), t300151, uint32_t(4)); }); });
(void)({ const Value t300152 = p_122451; ({ const Value t300153[] = {listed({listed({Value(0.2), Value((y_122454 - 0.16))}), listed({Value(0.72), Value((y_122454 - 0.17))}), listed({Value(0.715), Value((y_122454 - 0.12))}), listed({Value(0.207), Value((y_122454 - 0.11))})}), TX(18536), Value(0.0)}; invoke(t300152, NM(124), SITE(202559), t300153, uint32_t(3)); }); });
(void)({ const Value t300154 = p_122451; ({ const Value t300155[] = {listed({listed({Value(0.38), Value(y_122454)}), listed({Value(0.54), Value(y_122454)})}), TX(5699), Value(0.0035)}; invoke(t300154, NM(117), SITE(202560), t300155, uint32_t(3)); }); });
(void)({ const Value t300156 = p_122451; ({ const Value t300157[] = {listed({listed({Value(0.46), Value((y_122454 - 0.08))}), listed({Value(0.46), Value((y_122454 + 0.08))})}), TX(5699), Value(0.0035)}; invoke(t300156, NM(117), SITE(202561), t300157, uint32_t(3)); }); });
(void)({ const Value t300158 = p_122451; ({ const Value t300159[] = {TX(18537), Value(0.46), Value((y_122454 - 0.145)), Value(0.036), TX(4132)}; invoke(t300158, NM(174), SITE(202562), t300159, uint32_t(5)); }); });
return undefined;
}
// live 191763
Value w23214(const Call& c) { Globals& G = *now_; (void)c;     Value p_122651 = c[0]; Value t_122652 = c[1]; Value q3_122653 = c[2]; 
Value e_122654 = ({ Value t300604; t300604 = ({ const Value t300607 = ({ const Value t300606 = ({ const Value t300605 = get(q3_122653, NM(267), SITE(202768)); if (t300605.none()) goto L300603; get(t300605, NM(103), SITE(202769)); }); if (t300606.none()) goto L300603; get(t300606, NM(2211), SITE(202770)); }); if (t300607.none()) goto L300603; get(t300607, NM(101), SITE(202771)); }); L300603: t300604; }); bool car3_122655 = (!equal(e_122654, TX(3237)) && !equal(e_122654, TX(2593)));
(void)({ double t300613 = (num(({ const Value t300608[] = {q3_122653, Value(1.25)}; call(G.pit2_6642, undefined, t300608, uint32_t(2)); })) - (car3_122655 ? 0.08 : 0.02)); f6776(p_122651, TX(2650), 0.62, Value(t300613), 1.25, made(SHAPE(3214), {t_122652, TX(1375), listed({Value(0.22), Value((-0.34))}), Value(function(w23215, "what", 2, {}, 2)), ({ const Value t300609 = q3_122653; ({ const Value t300610[] = {TX(2650), t_122652}; invoke(t300609, NM(2514), SITE(202772), t300610, uint32_t(2)); }); }), TX(4957), Value((truthy(get(q3_122653, NM(1132), SITE(202773))) ? 1.2 : 0.6)), (truthy(({ const Value t300612 = get(q3_122653, NM(1132), SITE(202774)); !truthy(t300612) ? t300612 : Value(less(({ const Value t300611[] = {q3_122653, t_122652}; call(G.now3_6644, undefined, t300611, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4937) : TX(2)), Value((truthy(get(q3_122653, NM(1132), SITE(202775))) ? (-0.08) : 0.0))})); });
(void)({ const Value t300614[] = {p_122651, t_122652, Value(1.0), Value((num(({ const Value t300615[] = {q3_122653, Value(1.25)}; call(G.pit2_6642, undefined, t300615, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6557, undefined, t300614, uint32_t(5)); });
if (car3_122655) {
{
(void)({ const Value t300616 = p_122651; ({ const Value t300617[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122653, NM(542), SITE(202776))) * 0.15)), TX(18516), G.INK22_6594, Value(0.0), Value(0.004)}; invoke(t300616, NM(61), SITE(202777), t300617, uint32_t(8)); }); });
(void)({ const Value t300618 = p_122651; ({ const Value t300619[] = {Value((-0.1)), Value(((num(get(q3_122653, NM(542), SITE(202778))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4785), Value(0.0)}; invoke(t300618, NM(61), SITE(202779), t300619, uint32_t(6)); }); });
(void)({ const Value t300620 = p_122651; ({ const Value t300621[] = {Value((-0.1)), Value((num(get(q3_122653, NM(542), SITE(202780))) - 0.05)), Value(2.0), Value(0.2), TX(18516), G.INK22_6594, Value(0.0), Value(0.004)}; invoke(t300620, NM(61), SITE(202781), t300621, uint32_t(8)); }); });
}
}
return undefined;
}
// function 193804
Value w23657(const Call& c) { (void)c;     Value a2_123815 = c[0]; Value b_123816 = c[1]; 
return Value(({ const double t304165 = ({ bool t304163 = !!truthy(get(a2_123815, NM(442), SITE(205920))); (double(t304163) - double(!!truthy(get(b_123816, NM(442), SITE(205921))))); }); truthy(t304165) ? t304165 : ({ bool t304164 = equal(element(get(b_123816, NM(1135), SITE(205922)), 0.0), TX(3139)); (double(t304164) - double(equal(element(get(a2_123815, NM(1135), SITE(205923)), 0.0), TX(3139)))); }); }));
}
// function 193816
Value w23664(const Call& c) { (void)c;     Value g_123827 = c[0]; 
return get(g_123827, NM(2182), SITE(206006));
}
// groupOf 195925
Value w23933(const Call& c) { Globals& G = *now_; (void)c;     Value k_124174 = c[0]; Value on14_124175 = c[1]; 
return ({ const Value t305862 = ({ Value t305856; t305856 = ({ const Value t305861 = ({ const Value t305859 = ({ const Value t305858 = ({ const Value t305857 = element(G.BAND4_7034, k_124174); truthy(t305857) ? t305857 : Value(array()); }); invoke(t305858, NM(212), SITE(207511), nullptr, uint32_t(0)); }); ({ const Value t305860[] = {Value(function(w23934, "", 1, {on14_124175}, 2))}; invoke(t305859, NM(208), SITE(207512), t305860, uint32_t(1)); }); }); if (t305861.none()) goto L305855; element(t305861, 0.0); }); L305855: t305856; }); truthy(t305862) ? t305862 : TX(2); });
}
// function 196030
Value w23993(const Call& c) { (void)c;     Value q2_124278 = c[0]; 
return (truthy(({ const Value t306253 = q2_124278; ({ const Value t306254[] = {TX(5197)}; invoke(t306253, NM(201), SITE(207879), t306254, uint32_t(1)); }); })) ? TX(19567) : (truthy(({ const Value t306251 = q2_124278; ({ const Value t306252[] = {TX(19558)}; invoke(t306251, NM(201), SITE(207878), t306252, uint32_t(1)); }); })) ? q2_124278 : element(({ const Value t306249 = q2_124278; ({ const Value t306250[] = {regex(TX(19568), "")}; invoke(t306249, NM(20), SITE(207877), t306250, uint32_t(1)); }); }), 0.0)));
}
// road 196156
Value w24030(const Call& c) { Globals& G = *now_; (void)c;      
for (Keys t306481(G.TOUR_5563); t306481.next();) { Value k_124326 = t306481.now();
if (!truthy(({ const Value t306482 = G.SKYSET_7075; ({ const Value t306483[] = {k_124326}; invoke(t306482, NM(443), SITE(208052), t306483, uint32_t(1)); }); }))) {
(void)({ const Value t306484 = G.tour_7099; ({ const Value t306485[] = {k_124326, element(G.TOUR_5563, k_124326)}; invoke(t306484, NM(716), SITE(208053), t306485, uint32_t(2)); }); });
}
}
(void)({ const Value t306486 = G.tour_7099; invoke(t306486, NM(137), SITE(208054), nullptr, uint32_t(0)); });
return undefined;
}
// pick 196782
Value w24105(const Call& c) { Globals& G = *now_; (void)c;     Value i_124399 = c[0]; 
(void)({ const Value t307020 = i_124399; set(G.S43_6782, NM(495), t307020, SITE(208514)); t307020; });
(void)f6821(undefined);
(void)f6834();
return undefined;
}
// mine6 196973
Value w24159(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(2.0)));
}
// lit7 197074
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(G.sheet9_7007, TX(3026)) ? TX(3355) : (truthy(get(G.S43_6782, NM(680), SITE(208752))) ? TX(5100) : (truthy(({ const Value t307251 = get(G.tour_7099, NM(2539), SITE(208750)); truthy(t307251) ? t307251 : Value(equal(get(G.S43_6782, NM(603), SITE(208751)), TX(52))); })) ? TX(3355) : (equal(get(G.S43_6782, NM(603), SITE(208749)), TX(2385)) ? TX(637) : get(G.S43_6782, NM(603), SITE(208748))))));
}
// function 197315
Value w24231(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307564[] = {Value(true)}; call(G.horn2_6908, undefined, t307564, uint32_t(1)); });
}
// function 198407
Value w24295(const Call& c) { (void)c;     Value b_124623 = c[0]; 
return ({ const Value t307955 = Value(function(w24296, "", 0, {b_124623}, 2)); set(b_124623, NM(3883), t307955, SITE(209323)); t307955; });
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f20, "leafwork.js:28 h4"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)w91, "traffic.js:26 function"},
{(const void*)w98, "traffic.js:34 bump"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)w205, "bones.js:75 function"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)f256, "carart.js:1381 meet2"},
{(const void*)f277, "carart.js:1447 limb"},
{(const void*)w371, "sides.js:10 function"},
{(const void*)w516, "germanykit.js:65 fill"},
{(const void*)f624, "germanyland.js:83 h4"},
{(const void*)w696, "road.js:129 function"},
{(const void*)w700, "road.js:134 function"},
{(const void*)w732, "road.js:168 function"},
{(const void*)f767, "road.js:46 joint3"},
{(const void*)w1019, "figure.js:212 wrench"},
{(const void*)w1022, "figure.js:212 torch"},
{(const void*)f1227, "stationkinds.js:142 R6"},
{(const void*)f1280, "roadstop.js:197 P15"},
{(const void*)g1578, "stationwild.js:29 function"}, {(const void*)w1578, "stationwild.js:29 function"},
{(const void*)w1683, "stationwild.js:65 function"},
{(const void*)w1722, "stationrest.js:58 function"},
{(const void*)w1737, "stationrest.js:63 function"},
{(const void*)g1818, "stationplays.js:24 pee"}, {(const void*)w1818, "stationplays.js:24 pee"},
{(const void*)g1874, "stationmoon.js:28 function"}, {(const void*)w1874, "stationmoon.js:28 function"},
{(const void*)w1887, "stationmoon.js:31 function"},
{(const void*)f1944, "africabeasts.js:94 shift"},
{(const void*)w2015, "clouds.js:271 function"},
{(const void*)f2035, "weather.js:255 f3"},
{(const void*)f2036, "weather.js:255 find2"},
{(const void*)w2087, "roadcut.js:18 function"},
{(const void*)w2101, "roadcut.js:37 function"},
{(const void*)f2120, "groundwork.js:21 stones"},
{(const void*)w2310, "roadview.js:384 function"},
{(const void*)f2312, "roadview.js:387 within5"},
{(const void*)f2467, "roadview.js:656 dim15"}, {(const void*)w2467, "roadview.js:656 dim15"},
{(const void*)f2532, "roadview.js:791 lum2"},
{(const void*)w2705, "roadview.js:847 function"},
{(const void*)f2717, "roadview.js:937 at19"},
{(const void*)w2898, "nevadaland.js:136 function"},
{(const void*)w2918, "nevadaland.js:169 function"},
{(const void*)f3043, "africaview.js:126 at19"},
{(const void*)w3072, "stalls.js:53 function"},
{(const void*)f3095, "asiaview.js:99 lo"},
{(const void*)w3256, "africaplaces.js:97 function"},
{(const void*)w3374, "floridaplaces.js:128 function"},
{(const void*)w3376, "floridaplaces.js:133 function"},
{(const void*)w3387, "grains.js:7 much2"},
{(const void*)f3432, "mooncity.js:26 design"},
{(const void*)f3450, "mooncity.js:45 edge8"},
{(const void*)w3499, "mooncity.js:110 function"},
{(const void*)f3544, "mooncity.js:147 litAt"},
{(const void*)f3549, "mooncity.js:164 basalt"},
{(const void*)f3555, "mooncity.js:175 r4"},
{(const void*)w3722, "dreamview.js:38 function"},
{(const void*)w3747, "dreamview.js:131 function"},
{(const void*)f3803, "japankit.js:183 mist3"},
{(const void*)f3815, "japantokyo.js:47 seen4"},
{(const void*)w3825, "japantokyo.js:61 function"},
{(const void*)f3831, "japantokyo.js:76 slimtower"},
{(const void*)w3863, "japantokyo.js:139 function"},
{(const void*)f3872, "japantokyo.js:161 r4"},
{(const void*)f3915, "japantokyo.js:217 at19"},
{(const void*)w3937, "japantowns.js:17 function"},
{(const void*)f4211, "earth.js:126 near14"},
{(const void*)w4279, "stand.js:41 function"},
{(const void*)f4338, "shuto.js:9 P15"},
{(const void*)f4384, "portal.js:53 pt"},
{(const void*)f4399, "borewall.js:11 band7"},
{(const void*)f4462, "sites.js:317 own9"},
{(const void*)w4484, "sites.js:340 function"},
{(const void*)f4500, "mend.js:15 tint4"},
{(const void*)f4515, "mend.js:23 way4"},
{(const void*)f4654, "form3.js:116 nor"},
{(const void*)f4658, "form3.js:118 cuts2"},
{(const void*)f4659, "form3.js:119 skin4"},
{(const void*)w4768, "houses.js:52 function"},
{(const void*)w4787, "lineup.js:42 function"},
{(const void*)f4835, "meet.js:39 under13"},
{(const void*)f4931, "lines.js:17 up6"},
{(const void*)w5050, "skin.js:39 function"},
{(const void*)w5086, "solid.js:27 shape10"},
{(const void*)w5274, "out.js:81 function"},
{(const void*)f5307, "marks.js:12 rubber"},
{(const void*)f5362, "scene.js:208 leg2"},
{(const void*)w5403, "order.js:12 function"},
{(const void*)w5418, "ground.js:29 function"},
{(const void*)f5443, "body.js:47 part2"},
{(const void*)f5448, "manual.js:50 edge7"},
{(const void*)f5579, "builder.js:107 page4"}, {(const void*)w5579, "builder.js:107 page4"},
{(const void*)w5582, "builder.js:111 function"},
{(const void*)w5646, "builder.js:57 idle"},
{(const void*)w5832, "career.js:423 function"},
{(const void*)f5871, "career.js:693 eventsNow"},
{(const void*)f6077, "shoprudy.js:45 ground7"},
{(const void*)w6125, "shopunder.js:28 function"},
{(const void*)w6152, "shopollie.js:20 function"},
{(const void*)w6185, "shopollie.js:72 function"},
{(const void*)w6251, "shopdrive.js:40 function"},
{(const void*)w6256, "shopdrive.js:42 function"},
{(const void*)f6391, "shopshed.js:162 pushed"},
{(const void*)f6409, "shopshed.js:189 folds2"}, {(const void*)w6409, "shopshed.js:189 folds2"},
{(const void*)w6543, "shoppaint.js:47 function"},
{(const void*)w6550, "shoppaint.js:67 function"},
{(const void*)w6567, "shopacts.js:39 function"},
{(const void*)f6572, "shopacts.js:44 service"}, {(const void*)w6572, "shopacts.js:44 service"},
{(const void*)f6588, "shopacts.js:61 hoisting"},
{(const void*)w6697, "shopdeal.js:91 function"},
{(const void*)w6711, "shopdeal.js:113 function"},
{(const void*)w6777, "storynear.js:69 function"},
{(const void*)w6797, "storyart.js:154 back"},
{(const void*)w6809, "careerfield.js:15 function"},
{(const void*)f6838, "main.js:115 setRival"}, {(const void*)w6838, "main.js:115 setRival"},
{(const void*)f6852, "main.js:224 at19"},
{(const void*)f6892, "main.js:577 heatStep"},
{(const void*)w7031, "draw.js:193 suits"},
{(const void*)w7093, "draw.js:267 function"},
{(const void*)w7104, "draw.js:293 function"},
{(const void*)w7114, "draw.js:304 function"},
{(const void*)w7122, "draw.js:319 setCar"},
{(const void*)w7134, "draw.js:344 Y"},
{(const void*)f7162, "dials2.js:12 topOf2"},
{(const void*)w7187, "dials2.js:57 function"},
{(const void*)w7366, "dials.js:37 gone"},
{(const void*)w7416, "dials.js:128 hue"},
{(const void*)w7453, "dials.js:169 function"},
{(const void*)w7538, "dials.js:379 function"},
{(const void*)w7651, "dials.js:578 worn"},
{(const void*)w7767, "clocks.js:257 function"},
{(const void*)w7791, "clocks.js:309 function"},
{(const void*)w7959, "paint.js:75 hills"},
{(const void*)w7962, "paint.js:79 draw"},
{(const void*)w8106, "traffic.js:82 lid"},
{(const void*)w8218, "traffic.js:288 face"},
{(const void*)w8239, "traffic.js:321 nose"},
{(const void*)w8241, "traffic.js:325 nose"},
{(const void*)w8360, "traffic.js:542 clad"},
{(const void*)w8398, "traffic.js:612 front"},
{(const void*)w8479, "eight.js:158 draw"},
{(const void*)w8536, "carlines.js:69 moveTo"},
{(const void*)w8562, "bones.js:18 greets"},
{(const void*)w8590, "dusk.js:16 closed"},
{(const void*)w8608, "dusk.js:32 function"},
{(const void*)w8628, "carpipes.js:18 function"},
{(const void*)f8669, "carart.js:1486 f3"},
{(const void*)f8707, "young.js:8 tan"},
{(const void*)w8925, "icons.js:7 el"},
{(const void*)f8986, "icons.js:596 mesh3"},
{(const void*)w9044, "cars3.js:317 dash"},
{(const void*)f9143, "hoods.js:18 row9"},
{(const void*)w9145, "hoods.js:22 slits"},
{(const void*)w9181, "hoods.js:79 draw"},
{(const void*)w9242, "room.js:39 ground"},
{(const void*)w9287, "street.js:29 door"},
{(const void*)w9380, "peoples.js:21 kh"},
{(const void*)f9450, "townside.js:18 h4"},
{(const void*)w9473, "townside.js:39 function"},
{(const void*)w9516, "flow.js:22 turn"},
{(const void*)w9558, "germanykit.js:68 mirrorPx"},
{(const void*)w9597, "germanyview.js:6 box"},
{(const void*)w9673, "germanydom.js:6 matAt"},
{(const void*)w9752, "pumproofs.js:30 thick"},
{(const void*)w9793, "germanystation.js:20 function"},
{(const void*)w9937, "alpsview.js:153 balloonup"},
{(const void*)w9988, "germanysights.js:73 marshchurch"},
{(const void*)w10052, "germanyland.js:11 share"},
{(const void*)w10055, "germanyland.js:16 lakes"},
{(const void*)w10155, "germanylittles.js:4 out"},
{(const void*)w10181, "germanylittles.js:45 whitegate"},
{(const void*)w10239, "europe.js:29 species"},
{(const void*)w10370, "roadhorn.js:55 ask"},
{(const void*)w10475, "roadclose.js:84 aisle"},
{(const void*)w10517, "roadroom.js:25 z"},
{(const void*)f10540, "roadroom.js:68 at19"},
{(const void*)w10603, "roadhand.js:184 function"},
{(const void*)w10625, "roadpast.js:19 over"},
{(const void*)w10665, "traffic.js:33 column"},
{(const void*)w10740, "townlight.js:14 bake"},
{(const void*)w10799, "roadage.js:90 free4"},
{(const void*)w10931, "figure.js:70 laugh"},
{(const void*)w10941, "figure.js:80 tug"},
{(const void*)w10960, "figure.js:99 wai"},
{(const void*)w10991, "figure.js:131 weld"},
{(const void*)w11019, "fauna.js:116 M2"},
{(const void*)w11047, "roadbeasts.js:5 P7"},
{(const void*)g11412, "stationplays.js:89 function"}, {(const void*)w11412, "stationplays.js:89 function"},
{(const void*)w11543, "stationlife.js:105 function"},
{(const void*)w11602, "stationlife.js:176 pick"},
{(const void*)w11640, "stationlife.js:217 indoors"},
{(const void*)w11714, "stationlife.js:264 skateboard"},
{(const void*)w11810, "shopthings.js:1 TAU"},
{(const void*)w11839, "shopthings.js:1 jack"},
{(const void*)w12256, "shopthings.js:116 jacket"},
{(const void*)w12283, "shopthings.js:137 drainer"},
{(const void*)w12518, "roadview.js:147 spiky"},
{(const void*)w12545, "roadview.js:184 edgeOf"},
{(const void*)w12576, "alpssights.js:44 woodbridge"},
{(const void*)f12579, "alpssights.js:46 way4"},
{(const void*)f12598, "alpssights.js:80 lift6"},
{(const void*)w12608, "alpssights.js:97 bighotel"},
{(const void*)w12840, "nevadaview.js:9 near5"},
{(const void*)w12898, "nevadaview.js:165 function"},
{(const void*)w13000, "nevadaview.js:349 room"},
{(const void*)w13036, "nevadaland.js:29 utah"},
{(const void*)w13237, "nevadasights.js:119 granitecape"},
{(const void*)f13249, "nevadasights.js:133 W9"},
{(const void*)f13251, "nevadasights.js:133 wob"},
{(const void*)w13290, "nevadalittles.js:12 day7"},
{(const void*)w13291, "nevadalittles.js:12 one7"},
{(const void*)w13303, "nevadalittles.js:23 flock"},
{(const void*)w13331, "nevadalittles.js:63 function"},
{(const void*)w13336, "nevadalittles.js:72 movieset"},
{(const void*)w13598, "africalittles.js:4 straight3"},
{(const void*)w13601, "africalittles.js:15 shirtOf"},
{(const void*)w13737, "africaview.js:36 nest"},
{(const void*)w13892, "africamarket.js:58 along"},
{(const void*)f13909, "asiaview.js:11 Y"}, {(const void*)w13909, "asiaview.js:11 Y"},
{(const void*)w14026, "asiaview.js:314 function"},
{(const void*)w14087, "asiaview.js:412 liondance"},
{(const void*)w14155, "asiaplaces.js:185 teafactory"},
{(const void*)w14210, "asiaplaces.js:245 function"},
{(const void*)w14215, "asiaplaces.js:258 B4"},
{(const void*)w14234, "africaplaces.js:24 function"},
{(const void*)f14254, "africaplaces.js:134 w"},
{(const void*)w14364, "africa.js:32 rainNorth"},
{(const void*)w14412, "asiabazaar.js:8 function"},
{(const void*)w14420, "asiabazaar.js:15 fruit"},
{(const void*)w14484, "asia.js:5 night5"},
{(const void*)w14513, "asia.js:49 species"},
{(const void*)w14528, "asia.js:114 species"},
{(const void*)w14552, "floridaview.js:25 seagrape"},
{(const void*)w14760, "floridaplaces.js:141 cabin"},
{(const void*)w14776, "floridaplaces.js:158 function"},
{(const void*)w14794, "floridaplaces.js:179 posthouses"},
{(const void*)w14847, "floridaplaces.js:229 assembly"},
{(const void*)w14983, "florida.js:76 function"},
{(const void*)w15171, "moontown.js:90 chess"},
{(const void*)w15385, "moonstation.js:71 function"},
{(const void*)w15439, "dreamview.js:122 function"},
{(const void*)w15442, "dreamview.js:126 rocketgarden"},
{(const void*)w15481, "dream.js:21 species"},
{(const void*)w15579, "japantokyo.js:7 mod2"},
{(const void*)f15589, "japantokyo.js:22 y"},
{(const void*)w15605, "japantokyo.js:141 oldshop"},
{(const void*)f15608, "japantokyo.js:153 fl"},
{(const void*)w15656, "japansights.js:26 face4"},
{(const void*)w15729, "japanplaces.js:81 redbridge"},
{(const void*)w15787, "japanlittles.js:60 function"},
{(const void*)w15852, "japanlittles.js:123 catsharbour"},
{(const void*)w15943, "japan.js:55 species"},
{(const void*)w16004, "stamps.js:19 paint"},
{(const void*)w16054, "coarse.js:6 mixc6"},
{(const void*)w16082, "earth.js:50 G_"},
{(const void*)f16153, "roofs.js:78 g"},
{(const void*)w16242, "sites.js:16 lettersWide"},
{(const void*)w16249, "sites.js:24 wall"},
{(const void*)w16259, "sites.js:37 lamp"},
{(const void*)w16346, "sites.js:146 bricks"},
{(const void*)w16432, "stop.js:15 flat"},
{(const void*)w16872, "cast.js:33 stands5"},
{(const void*)w16944, "scene.js:67 wander"},
{(const void*)w17006, "scene.js:186 cuts"},
{(const void*)f17081, "scene.js:237 made5"},
{(const void*)w17111, "scene.js:271 R03"},
{(const void*)w17191, "scene.js:367 function"},
{(const void*)w17241, "scene.js:435 rise"},
{(const void*)w17399, "out.js:43 function"},
{(const void*)w17502, "herd.js:24 function"},
{(const void*)w17624, "others.js:47 function"},
{(const void*)w17736, "view.js:79 function"},
{(const void*)w17771, "view.js:127 function"},
{(const void*)w18101, "crash.js:18 follow"},
{(const void*)w18118, "crash.js:86 marks"},
{(const void*)w18143, "ride.js:11 wants"},
{(const void*)w18213, "strip.js:83 foot"},
{(const void*)w18263, "profile.js:12 function"},
{(const void*)w18274, "names.js:4 all5"},
{(const void*)w18275, "names.js:4 clean2"},
{(const void*)w18327, "garage.js:82 labels"},
{(const void*)w18335, "ground.js:22 wetShare"},
{(const void*)w18360, "link.js:11 spell2"},
{(const void*)w18375, "link.js:35 states"},
{(const void*)w18387, "link.js:71 traffic"},
{(const void*)w18405, "wheel.js:28 fit"},
{(const void*)w18430, "rivals.js:36 bike"},
{(const void*)w18545, "crowd.js:57 awake"},
{(const void*)w18546, "crowd.js:58 here"},
{(const void*)w18651, "surroundlife.js:15 function"},
{(const void*)w18686, "surroundlife.js:51 function"},
{(const void*)w18792, "surroundlife.js:163 function"},
{(const void*)w18949, "surround.js:117 function"},
{(const void*)w18991, "surround.js:161 function"},
{(const void*)w19033, "surround.js:210 function"},
{(const void*)w19036, "surround.js:215 cast"},
{(const void*)w19050, "surround.js:229 function"},
{(const void*)w19104, "station.js:37 cue"},
{(const void*)w19192, "station.js:213 function"},
{(const void*)w19222, "radio.js:38 air"},
{(const void*)w19241, "announcer.js:27 function"},
{(const void*)w19282, "announcer.js:70 function"},
{(const void*)f19380, "stage.js:100 R6"},
{(const void*)w19446, "venue.js:54 list"},
{(const void*)w19571, "board.js:97 constructor"},
{(const void*)w19596, "roaddock.js:33 function"},
{(const void*)w19759, "tour.js:76 rest3"},
{(const void*)w19908, "hello.js:28 function"},
{(const void*)w19973, "pad.js:36 function"},
{(const void*)w20076, "heat.js:85 ranks"},
{(const void*)w20081, "heat.js:97 function"},
{(const void*)w20091, "retuned.js:37 function"},
{(const void*)w20118, "story.js:62 lines"},
{(const void*)w20164, "story.js:147 ask"},
{(const void*)w20338, "story.js:440 tease"},
{(const void*)w20346, "story.js:448 none"},
{(const void*)w20354, "story.js:483 function"},
{(const void*)w20392, "careerroad.js:16 function"},
{(const void*)w20410, "career.js:81 given"},
{(const void*)w20602, "career.js:495 ok"},
{(const void*)w20636, "career.js:503 function"},
{(const void*)w20737, "career.js:625 ask"},
{(const void*)w20816, "career.js:915 dayOf3"},
{(const void*)w20897, "career.js:1015 function"},
{(const void*)w20938, "career.js:1039 function"},
{(const void*)w21038, "careerrun.js:76 function"},
{(const void*)w21043, "careerrun.js:97 factors"},
{(const void*)w21124, "shopmarta.js:1 drawing"},
{(const void*)w21229, "shopollie.js:1 under"},
{(const void*)w21281, "shopollie.js:85 function"},
{(const void*)w21318, "shopollie.js:112 function"},
{(const void*)w21466, "shopdrive.js:65 function"},
{(const void*)w21550, "shophome.js:97 function"},
{(const void*)w21576, "shophome.js:131 function"},
{(const void*)w21578, "shophome.js:132 at"},
{(const void*)w21584, "shophome.js:134 function"},
{(const void*)f21753, "shoppaint.js:22 z"},
{(const void*)w21863, "shoplife.js:39 function"},
{(const void*)w21865, "shoplife.js:40 function"},
{(const void*)w21867, "shoplife.js:41 function"},
{(const void*)w21906, "shoplife.js:56 function"},
{(const void*)w21917, "shoplife.js:70 seeded"},
{(const void*)w21952, "shopsound.js:21 ctx"},
{(const void*)w21963, "shopsound.js:30 function"},
{(const void*)w22018, "shop.js:47 function"},
{(const void*)w22019, "shop.js:48 function"},
{(const void*)w22087, "shop.js:112 function"},
{(const void*)f22296, "firstplaces.js:69 bale"},
{(const void*)w22354, "firstplaces.js:162 function"},
{(const void*)w22419, "firstevening.js:142 plant"},
{(const void*)w22563, "lastweek.js:54 function"},
{(const void*)w22589, "weekcard.js:27 long3"},
{(const void*)w22680, "weekcard.js:119 function"},
{(const void*)w22695, "weekcard.js:128 back"},
{(const void*)w22704, "weekcard.js:134 oil"},
{(const void*)w22739, "weekcard.js:156 back"},
{(const void*)w22814, "weekcard.js:214 at19"},
{(const void*)w22817, "weekcard.js:214 function"},
{(const void*)w22818, "storynear.js:23 sleeve"},
{(const void*)w22876, "storyart.js:68 back"},
{(const void*)w22883, "storyart.js:71 strip3"},
{(const void*)w22954, "storyart.js:115 function"},
{(const void*)w22960, "storyart.js:119 back"},
{(const void*)w22961, "storyart.js:120 live"},
{(const void*)w23115, "storyart.js:195 function"},
{(const void*)w23151, "storyart.js:207 function"},
{(const void*)w23214, "storyart.js:229 live"},
{(const void*)w23657, "careerview.js:270 function"},
{(const void*)w23664, "careerview.js:276 function"},
{(const void*)w23933, "main.js:397 groupOf"},
{(const void*)w23993, "main.js:436 function"},
{(const void*)w24030, "main.js:470 road"},
{(const void*)w24105, "main.js:547 pick"},
{(const void*)w24159, "main.js:571 mine6"},
{(const void*)w24174, "main.js:589 lit7"},
{(const void*)w24231, "main.js:633 function"},
{(const void*)w24295, "main.js:823 function"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
