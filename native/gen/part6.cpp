#include "game.hpp"
// there2 9153
Value f18(Value x_8659, Value y_8660, Box* y02_8649, Value leafy_8645) { 
return ({ const bool t377 = less(y_8660, y02_8649->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8645; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8659, y_8660}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
// r4 10627
double f63(Box* s2_9073) { 
return (num((s2_9073->v = Value(Jmod((num(s2_9073->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9073)); }
// function 18565
Value w160(const Call& c) { (void)c;     Value p_9629 = c[0]; 
return element(p_9629, 0.0);
}
// dir 19758
double f192(Value i_10004, Value q2_9999, double e_10000) { 
Value a2_10005 = element(q2_9999, Jmax(0.0, (num(i_10004) - 1.0))); Value b_10006 = element(q2_9999, Jmin(e_10000, num(add(i_10004, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10006, 1.0); (num(t2742) - num(element(a2_10005, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10006, 0.0); (num(t2743) - num(element(a2_10005, 0.0))); })); });
}
// function 19941
Value w219(const Call& c) { (void)c;     Value v_10167 = c[0]; 
return Value((-num(v_10167)));
}
// vent 20117
Value f221(Value c2_10177, Value q2_10178, Value A3_10179, Value sun_10180, bool fine2_10181) { 
const Value t2952 = listOf(get(q2_10178, NM(129), SITE(1392))); Value x02_10182 = element(t2952, 0.0); Value y02_10183 = element(t2952, 1.0); Value x12_10184 = element(t2952, 2.0); Value y12_10185 = element(t2952, 3.0); double w_10186 = (num(x12_10184) - num(x02_10182)); double h4_10187 = (num(y12_10185) - num(y02_10183)); double a2_10188 = ((num(({ const Value t2953 = get(q2_10178, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10189 = std::cos(a2_10188); double uy_10190 = std::sin(a2_10188); double r4_10191 = (((std::fabs(ux_10189) * w_10186) + (std::fabs(uy_10190) * h4_10187)) / 2.0); double X_10192 = (num(add(x02_10182, x12_10184)) / 2.0); double Y_10193 = (num(add(y02_10183, y12_10185)) / 2.0);
(void)({ const Value t2954 = c2_10177; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10179; set(c2_10177, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10178, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10200 = ({ const Value t2956 = c2_10177; ({ const Value t2957[] = {Value((X_10192 - (ux_10189 * r4_10191))), Value((Y_10193 - (uy_10190 * r4_10191))), Value((X_10192 + (ux_10189 * r4_10191))), Value((Y_10193 + (uy_10190 * r4_10191)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10200; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10200; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10200; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10178, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10200; set(c2_10177, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10177; ({ const Value t2966[] = {get(q2_10178, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10177; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10195 = (equal(get(q2_10178, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10177; ({ const Value t2969[] = {Value((X_10192 - (ux_10189 * r4_10191))), Value((Y_10193 - (uy_10190 * r4_10191))), Value((X_10192 + (ux_10189 * r4_10191))), Value((Y_10193 + (uy_10190 * r4_10191)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10177; ({ const Value t2971[] = {Value(0.0), y12_10185, Value(0.0), y02_10183}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10178, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10201 = get(q2_10178, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10195; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10181 ? 0.1 : 0.3) * num(m3_10201))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10195; ({ const Value t2975[] = {Value((num(get(q2_10178, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10181 ? 0.34 : 0.5) * num(m3_10201))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10195; ({ const Value t2977[] = {Value((num(get(q2_10178, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10201))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10195; ({ const Value t2979[] = {({ Value t2980 = get(q2_10178, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10178, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10201))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10195; ({ const Value t2982[] = {Value(1.0), f222(m3_10201)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10195; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10195; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10195; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10181 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10195; set(c2_10177, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10177; ({ const Value t2991[] = {get(q2_10178, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10181) {
{
(void)({ const Value t2992 = c2_10177; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10177; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10177; ({ const Value t2995[] = {get(q2_10178, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10197 = get(q2_10178, NM(174), SITE(1430));
if (equal(get(q2_10178, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10206 = 0.0;
for (; ({ double t2997 = n3_10206; less(Value(t2997), get(q2_10178, NM(126), SITE(1432)), 0); }); (n3_10206 = (n3_10206 + 1.0))) {
{
Value y_10207 = add(y02_10183, Value(({ double t2998 = (h4_10187 * (n3_10206 + 0.5)); (t2998 / num(get(q2_10178, NM(126), SITE(1433)))); }))); double z_10208 = Jmin(num(t_10197), ((h4_10187 / num(get(q2_10178, NM(126), SITE(1434)))) * 0.5)); Value b_10209 = ({ const Value t2999 = c2_10177; ({ const Value t3000[] = {Value(0.0), add(y_10207, Value((z_10208 / 2.0))), Value(0.0), Value((num(y_10207) - (z_10208 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10209; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10209; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10209; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10209; set(c2_10177, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10177; ({ const Value t3009[] = {Value((num(x02_10182) - 1.0)), Value((num(y_10207) - (z_10208 / 2.0))), Value((w_10186 + 2.0)), Value(z_10208)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10197)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10177, A3_10179, q2_10178); });
}
} else {
if (equal(get(q2_10178, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10197)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10177, A3_10179, q2_10178); });
(void)({ double t3012 = ((-num(t_10197)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10177, A3_10179, q2_10178); });
Value s2_10210 = ({ const Value t3013 = c2_10177; ({ const Value t3014[] = {Value((X_10192 - (ux_10189 * r4_10191))), Value((Y_10193 - (uy_10190 * r4_10191))), Value((X_10192 + (ux_10189 * r4_10191))), Value((Y_10193 + (uy_10190 * r4_10191)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10210; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10180, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10210; ({ const Value t3018[] = {Value((num(get(q2_10178, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10180, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10210; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10178, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10180, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10210; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10180, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10197) * 0.75), s2_10210, MISSING, c2_10177, A3_10179, q2_10178);
}
} else {
{
Value s2_10211 = ({ const Value t3023 = c2_10177; ({ const Value t3024[] = {Value(0.0), y12_10185, Value(0.0), y02_10183}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10211; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10211; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10197) * 0.8); f223(t3029, (num(t_10197) * 0.55), s2_10211, MISSING, c2_10177, A3_10179, q2_10178); });
(void)({ double t3030 = (num(t_10197) * 0.28); double t3031 = (num(t_10197) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10177, A3_10179, q2_10178); });
}
}
}
(void)({ const Value t3032 = c2_10177; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10177; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10177; ({ const Value t3035[] = {get(q2_10178, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10177, NM(303), t3036, SITE(1456)); t3036; });
Value e_10198 = ({ const Value t3037 = c2_10177; ({ const Value t3038[] = {Value(0.0), y12_10185, Value(0.0), y02_10183}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10198; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10198; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10198; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10180, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10198; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10180, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10198; set(c2_10177, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10197) * 0.5))); set(c2_10177, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10177; ({ const Value t3050[] = {get(q2_10178, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10177; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10177; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// function 23454
Value w242(const Call& c) { (void)c;   const Value items_10331 = c.fn->held_()[0];  Value t_10374 = c[0]; Value i_10375 = c[1]; 
if (!truthy(get(t_10374, NM(220), SITE(1707)))) {
return undefined;
}
Value a2_10376 = element(items_10331, (num(i_10375) - 1.0)); Value z_10377 = element(items_10331, (num(i_10375) - 2.0));
double h4_10378 = (truthy(get(a2_10376, NM(209), SITE(1713))) ? std::atan2((-1.0), 0.0) : ({ double t3385 = ({ double t3384 = ({ Value t3382 = get(a2_10376, NM(8), SITE(1708)); (num(t3382) - num(get(z_10377, NM(8), SITE(1709)))); }); std::atan2(t3384, ({ Value t3383 = get(a2_10376, NM(7), SITE(1710)); (num(t3383) - num(get(z_10377, NM(7), SITE(1711)))); })); }); (t3385 + (2.0 * std::atan(num(get(a2_10376, NM(129), SITE(1712)))))); }));
double q2_10379 = (({ double t3388 = ({ Value t3386 = get(t_10374, NM(8), SITE(1714)); (num(t3386) - num(get(a2_10376, NM(8), SITE(1715)))); }); std::atan2(t3388, ({ Value t3387 = get(t_10374, NM(7), SITE(1716)); (num(t3387) - num(get(a2_10376, NM(7), SITE(1717)))); })); }) - h4_10378);
(void)(q2_10379 = ({ double t3389 = std::sin(q2_10379); std::atan2(t3389, std::cos(q2_10379)); }));
(void)({ const double t3390 = std::tan((q2_10379 / 2.0)); set(t_10374, NM(129), Value(t3390), SITE(1718)); t3390; });
return undefined;
}
// pen7 24069
Value f303(Value w_10794, Value al_10795, double u_10747, Value ctx_10721, Value base11_10749) { if (missing(al_10795)) al_10795 = Value(1.0); 
(void)({ const double t4322 = (num(w_10794) / u_10747); set(ctx_10721, NM(290), Value(t4322), SITE(2408)); t4322; });
(void)({ const double t4323 = (num(base11_10749) * num(al_10795)); set(ctx_10721, NM(30), Value(t4323), SITE(2409)); t4323; });
return undefined;
}
// rim4 24107
Value f313(Value q2_10819, Value P15_10738, Value lv_10734, double W9_10746, Value edge7_10754, Value ctx_10721, Value lit8_10756, double fin2_10736, double u_10747, Value base11_10749, Value topL_10752, Value footL_10753, Value lum2_10742, Value fill_10741, Value d_10728) { 
(void)f309(q2_10819, lit8_10756, ctx_10721, W9_10746, lv_10734, fin2_10736, u_10747, base11_10749, P15_10738, topL_10752, footL_10753, lum2_10742, fill_10741, d_10728);
(void)f303(Value((truthy(({ const Value t4377 = P15_10738; !truthy(t4377) ? t4377 : Value(less(lv_10734, Value(2.0), 0)); })) ? (W9_10746 * 0.9) : W9_10746)), Value(0.95), u_10747, ctx_10721, base11_10749);
(void)({ const Value t4378 = edge7_10754; set(ctx_10721, NM(289), t4378, SITE(2433)); t4378; });
(void)({ const Value t4379 = ctx_10721; ({ const Value t4380[] = {q2_10819}; invoke(t4379, NM(291), SITE(2434), t4380, uint32_t(1)); }); });
return undefined;
}
// outline 35842
Value f365(Value form2_11184, Value w_11185, Value h4_11186, Value turn8_11187) { Globals& G = *now_; 
Value f3_11188 = element(G.FORM_951, form2_11184); Value q2_11189 = Value(array()); double cs2_11190 = std::cos(num(turn8_11187)); double sn_11191 = std::sin(num(turn8_11187));
{ double i_11192 = 0.0;
for (; (i_11192 < 56.0); (i_11192 = (i_11192 + 1.0))) {
{
double a2_11193 = (((i_11192 / 56.0) * 2.0) * M_PI); double x_11194 = std::cos(a2_11193); double y_11195 = std::sin(a2_11193); Value n3_11196 = element(f3_11188, ((y_11195 >= 0.0) ? ((x_11194 >= 0.0) ? 0.0 : 1.0) : ((x_11194 < 0.0) ? 2.0 : 3.0))); double r4_11197 = Jpow((Jpow(std::fabs(x_11194), num(n3_11196)) + Jpow(std::fabs(y_11195), num(n3_11196))), ((-1.0) / num(n3_11196))); double X_11198 = (((x_11194 * r4_11197) * num(w_11185)) / 2.0); double Y_11199 = ((({ double t5754 = ((y_11195 * r4_11197) * ({ double t5753 = (1.0 - num(element(f3_11188, 4.0))); (t5753 + ((num(element(f3_11188, 4.0)) * x_11194) * r4_11197)); })); (t5754 + ((num(element(f3_11188, 5.0)) * x_11194) * r4_11197)); }) * num(h4_11186)) / 2.0);
(void)({ const Value t5755 = q2_11189; ({ const Value t5756[] = {listed({Value(((X_11198 * cs2_11190) - (Y_11199 * sn_11191))), Value(((X_11198 * sn_11191) + (Y_11199 * cs2_11190)))})}; invoke(t5755, NM(2), SITE(3467), t5756, uint32_t(1)); }); });
}
} }
return q2_11189;
}
// function 38084
Value w409(const Call& c) { (void)c;   const double x_11470 = num(c.fn->held_()[0]); const double y_11471 = num(c.fn->held_()[1]);  Value __11472 = c[0]; Value i_11473 = c[1]; 
double u_11474 = ((num(i_11473) / 12.0) * M_PI);
return listed({Value((x_11470 - (std::cos(u_11474) * 0.6))), Value((y_11471 + (std::sin(u_11474) * 0.28)))});
}
// function 41332
Value w558(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12626 = c.fn->held_()[0];  Value k_12645 = c[0]; 
return Value(!truthy(({ Value t8119; t8119 = ({ const Value t8120 = element(G.KEPT2_1230, type_12626); if (t8120.none()) goto L8118; ({ const Value t8121[] = {k_12645}; invoke(t8120, NM(443), SITE(5076), t8121, uint32_t(1)); }); }); L8118: t8119; })));
}
// mast 41960
Value f575(Value K2_12741, Value P15_12742, Value a2_12743, double H7_12744, double on14_12745) { 
(void)({ const Value t8307 = P15_12742; ({ const Value t8308[] = {listed({listed({Value((num(a2_12743) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12743) - 1.6)), Value(H7_12744)})}), listed({listed({add(a2_12743, Value(2.6)), Value((-1.0))}), listed({add(a2_12743, Value(1.6)), Value(H7_12744)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12742, NM(302), SITE(5177))))))}; invoke(t8307, NM(571), SITE(5178), t8308, uint32_t(5)); }); });
(void)({ const Value t8309 = P15_12742; ({ const Value t8310[] = {listed({listed({listed({Value((num(a2_12743) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12743) - 1.6)), Value(H7_12744)})}), listed({listed({add(a2_12743, Value(2.6)), Value((-1.0))}), listed({add(a2_12743, Value(1.6)), Value(H7_12744)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12742, NM(302), SITE(5179))))))}; invoke(t8309, NM(210), SITE(5180), t8310, uint32_t(3)); }); });
(void)({ const Value t8311 = P15_12742; ({ const Value t8312[] = {Value((num(a2_12743) - 5.0)), Value(H7_12744), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t8311, NM(476), SITE(5181), t8312, uint32_t(5)); }); });
if ((on14_12745 > 0.02)) {
{
(void)({ const Value t8313 = P15_12742; ({ const Value t8314[] = {Value((num(a2_12743) - 4.6)), Value((H7_12744 + 0.4)), Value(9.2), Value(4.2), ({ const Value t8315 = K2_12741; ({ const Value t8316[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12745))}; invoke(t8315, NM(555), SITE(5182), t8316, uint32_t(2)); }); }), Value(false)}; invoke(t8313, NM(476), SITE(5183), t8314, uint32_t(6)); }); });
Value c2_12746 = get(K2_12741, NM(186), SITE(5184)); double r4_12747 = (26.0 * num(get(P15_12742, NM(302), SITE(5185)))); Value x_12748 = ({ const Value t8317 = P15_12742; ({ const Value t8318[] = {a2_12743}; invoke(t8317, NM(477), SITE(5186), t8318, uint32_t(1)); }); }); Value y_12749 = ({ const Value t8319 = P15_12742; ({ const Value t8320[] = {Value((H7_12744 + 2.5))}; invoke(t8319, NM(560), SITE(5187), t8320, uint32_t(1)); }); }); Value g_12750 = ({ const Value t8321 = c2_12746; ({ const Value t8322[] = {x_12748, y_12749, Value(0.0), x_12748, y_12749, Value(r4_12747)}; invoke(t8321, NM(44), SITE(5188), t8322, uint32_t(6)); }); });
(void)({ const Value t8323 = g_12750; ({ const Value t8324[] = {Value(0.0), ({ const Value t8325 = K2_12741; ({ const Value t8326[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12745))}; invoke(t8325, NM(555), SITE(5189), t8326, uint32_t(2)); }); })}; invoke(t8323, NM(45), SITE(5190), t8324, uint32_t(2)); }); });
(void)({ const Value t8327 = g_12750; ({ const Value t8328[] = {Value(0.25), ({ const Value t8329 = K2_12741; ({ const Value t8330[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12745))}; invoke(t8329, NM(555), SITE(5191), t8330, uint32_t(2)); }); })}; invoke(t8327, NM(45), SITE(5192), t8328, uint32_t(2)); }); });
(void)({ const Value t8331 = g_12750; ({ const Value t8332[] = {Value(0.6), ({ const Value t8333 = K2_12741; ({ const Value t8334[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12745))}; invoke(t8333, NM(555), SITE(5193), t8334, uint32_t(2)); }); })}; invoke(t8331, NM(45), SITE(5194), t8332, uint32_t(2)); }); });
(void)({ const Value t8335 = g_12750; ({ const Value t8336[] = {Value(1.0), ({ const Value t8337 = K2_12741; ({ const Value t8338[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t8337, NM(555), SITE(5195), t8338, uint32_t(2)); }); })}; invoke(t8335, NM(45), SITE(5196), t8336, uint32_t(2)); }); });
(void)({ const Value t8339 = g_12750; set(c2_12746, NM(27), t8339, SITE(5197)); t8339; });
(void)({ const Value t8340 = c2_12746; ({ const Value t8341[] = {Value((num(x_12748) - r4_12747)), Value((num(y_12749) - r4_12747)), Value((2.0 * r4_12747)), Value((2.0 * r4_12747))}; invoke(t8340, NM(46), SITE(5198), t8341, uint32_t(4)); }); });
}
}
return undefined;
}
// lone3 48965
Value f729(Value out10_13798, Value put7_13799, Box* seed2_13432) { 
const Value t10640 = listOf(get(get(out10_13798, NM(329), SITE(6602)), NM(738), SITE(6603))); Value what_13800 = element(t10640, 0.0); Value z0_13801 = element(t10640, 1.0); Value z1_13802 = element(t10640, 2.0); Value gap3_13803 = element(t10640, 3.0); Value by3_13804 = element(t10640, 4.0); Value was_13806 = Value(array());
(void)({ const Value t10643 = ({ const Value t10641 = get(out10_13798, NM(663), SITE(6604)); ({ const Value t10642[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t10641, NM(70), SITE(6605), t10642, uint32_t(1)); }); }); ({ const Value t10644[] = {Value(function(w736, "", 2, {by3_13804, z0_13801, z1_13802, Value(reinterpret_cast<uint64_t>(seed2_13432), 0), out10_13798, was_13806, what_13800, put7_13799}, 2))}; invoke(t10643, NM(21), SITE(6606), t10644, uint32_t(1)); }); });
{ double i_13823 = 0.0;
for (; ({ double t10646 = ((i_13823 + 1.0) * num(gap3_13803)); less(Value(t10646), get(out10_13798, NM(207), SITE(6607)), 0); }); (i_13823 = (i_13823 + 1.0))) {
{
double x_13824 = (({ double t10647 = (i_13823 + 0.15); (t10647 + (0.7 * num(f730(5.0, Value(i_13823), seed2_13432, out10_13798)))); }) * num(gap3_13803));
if (truthy(f731(Value(x_13824), 130.0, out10_13798, was_13806, what_13800))) {
(void)({ Value t10649 = add(z0_13801, Value(({ double t10648 = (num(z1_13802) - num(z0_13801)); (t10648 * num(f730(6.0, Value(i_13823), seed2_13432, out10_13798))); }))); f734(Value(x_13824), t10649, 7.0, Value(i_13823), was_13806, put7_13799, what_13800, seed2_13432, out10_13798); });
}
}
} }
return undefined;
}
// function 48970
Value w736(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13804 = c.fn->held_()[0]; const Value z0_13801 = c.fn->held_()[1]; const Value z1_13802 = c.fn->held_()[2]; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13798 = c.fn->held_()[4]; const Value was_13806 = c.fn->held_()[5]; const Value what_13800 = c.fn->held_()[6]; const Value put7_13799 = c.fn->held_()[7];  Value q2_13820 = c[0]; Value i_13821 = c[1]; 
Value x_13822 = ({ Value t10664 = get(q2_13820, NM(7), SITE(6624)); add(t10664, Value(({ double t10663 = (less(f730(0.0, i_13821, seed2_13432, out10_13798), Value(0.5), 0) ? (-1.0) : 1.0); (t10663 * (44.0 + (24.0 * num(f730(1.0, i_13821, seed2_13432, out10_13798))))); }))); });
if (truthy(({ const bool t10665 = less(f730(2.0, i_13821, seed2_13432, out10_13798), by3_13804, 0); !t10665 ? Value(t10665) : f731(x_13822, 40.0, out10_13798, was_13806, what_13800); }))) {
(void)f734(x_13822, ({ const Value t10666[] = {Value(({ double t10667 = (num(get(q2_13820, NM(493), SITE(6625))) - 12.0); (t10667 - (24.0 * num(f730(3.0, i_13821, seed2_13432, out10_13798)))); })), z0_13801, z1_13802}; call(G.clamp4_264, undefined, t10666, uint32_t(3)); }), 4.0, i_13821, was_13806, put7_13799, what_13800, seed2_13432, out10_13798);
}
return undefined;
}
// prev 48577
Value f754(Value c2_13892, Box* journeys9_13442, Box* JOURNEYS_13436, Box* seed2_13432) { 
return (truthy(get(c2_13892, NM(495), SITE(6723))) ? ({ Value t10767 = f746(get(c2_13892, NM(632), SITE(6719)), journeys9_13442, JOURNEYS_13436, seed2_13432); element(t10767, (num(get(c2_13892, NM(495), SITE(6720))) - 1.0)); }) : ({ const Value t10768 = f746(Value((num(get(c2_13892, NM(632), SITE(6721))) - 1.0)), journeys9_13442, JOURNEYS_13436, seed2_13432); ({ const Value t10769[] = {Value((-1.0))}; invoke(t10768, NM(81), SITE(6722), t10769, uint32_t(1)); }); }));
}
// function 49103
Value w801(const Call& c) { (void)c;     Value R6_14030 = c[0]; 
return ({ const Value t10982 = get(R6_14030, NM(764), SITE(6907)); truthy(t10982) ? t10982 : Value(0.0); });
}
// officer 50544
Value f876(Value c2_14653, Value X_14654, Value win3_14655, double w_14656, Value line10_14657, Value tone3_14658, Value look7_14659, Value time_14660) { Globals& G = *now_; 
bool us_14661 = ((equal(look7_14659, TX(715)) || equal(look7_14659, TX(727))) || equal(look7_14659, TX(725))); Value vest_14662 = ((us_14661 || equal(look7_14659, TX(718))) ? TX(745) : (equal(look7_14659, TX(722)) ? TX(746) : TX(747))); double nod_14663 = (0.02 * std::sin((num(time_14660) * 1.3))); double top3_14664 = 1.46;
(void)({ const Value t12229 = line10_14657; set(c2_14653, NM(289), t12229, SITE(7916)); t12229; });
(void)({ const double t12230 = w_14656; set(c2_14653, NM(290), Value(t12230), SITE(7917)); t12230; });

(void)f877(listed({listed({add(X_14654, Value(0.12)), Value((-0.06))}), listed({add(X_14654, Value(0.1)), Value(0.42)}), listed({add(X_14654, Value(0.06)), Value(0.84)})}), 0.13, TX(748), c2_14653, line10_14657, w_14656, tone3_14658);
(void)f877(listed({listed({Value((num(X_14654) - 0.1)), Value((-0.06))}), listed({Value((num(X_14654) - 0.06)), Value(0.42)}), listed({X_14654, Value(0.84)})}), 0.13, TX(748), c2_14653, line10_14657, w_14656, tone3_14658);
(void)({ const Value t12231 = c2_14653; invoke(t12231, NM(119), SITE(7918), nullptr, uint32_t(0)); });
(void)({ const Value t12232 = c2_14653; ({ const Value t12233[] = {Value((num(X_14654) - 0.13)), Value(0.82)}; invoke(t12232, NM(326), SITE(7919), t12233, uint32_t(2)); }); });
(void)({ const Value t12234 = c2_14653; ({ const Value t12235[] = {add(X_14654, Value(0.16)), Value(0.82)}; invoke(t12234, NM(276), SITE(7920), t12235, uint32_t(2)); }); });
(void)({ const Value t12236 = c2_14653; ({ const Value t12237[] = {add(X_14654, Value(0.08)), Value(top3_14664)}; invoke(t12236, NM(276), SITE(7921), t12237, uint32_t(2)); }); });
(void)({ const Value t12238 = c2_14653; ({ const Value t12239[] = {Value((num(X_14654) - 0.16)), Value((top3_14664 - 0.02))}; invoke(t12238, NM(276), SITE(7922), t12239, uint32_t(2)); }); });
(void)({ const Value t12240 = c2_14653; invoke(t12240, NM(277), SITE(7923), nullptr, uint32_t(0)); });
(void)({ const Value t12242 = ({ const Value t12241[] = {vest_14662}; call(tone3_14658, undefined, t12241, uint32_t(1)); }); set(c2_14653, NM(27), t12242, SITE(7924)); t12242; });
(void)({ const Value t12243 = c2_14653; invoke(t12243, NM(204), SITE(7925), nullptr, uint32_t(0)); });
(void)({ const Value t12244 = line10_14657; set(c2_14653, NM(289), t12244, SITE(7926)); t12244; });
(void)({ const double t12245 = w_14656; set(c2_14653, NM(290), Value(t12245), SITE(7927)); t12245; });
(void)({ const Value t12246 = c2_14653; invoke(t12246, NM(291), SITE(7928), nullptr, uint32_t(0)); });
if (equal(vest_14662, TX(747))) {
{
(void)({ const Value t12248 = ({ const Value t12247[] = {TX(730)}; call(tone3_14658, undefined, t12247, uint32_t(1)); }); set(c2_14653, NM(27), t12248, SITE(7929)); t12248; });
(void)({ const Value t12249 = c2_14653; ({ const Value t12250[] = {Value((num(X_14654) - 0.14)), Value(1.06), Value(0.28), Value(0.05)}; invoke(t12249, NM(46), SITE(7930), t12250, uint32_t(4)); }); });
}
}
(void)f877(listed({listed({Value((num(X_14654) - 0.04)), Value((top3_14664 - 0.09))}), listed({Value((num(X_14654) - 0.2)), Value(1.14)}), listed({Value((num(X_14654) - 0.4)), Value((1.18 + nod_14663))})}), 0.08, vest_14662, c2_14653, line10_14657, w_14656, tone3_14658);
(void)({ const Value t12252 = ({ const Value t12251[] = {TX(730)}; call(tone3_14658, undefined, t12251, uint32_t(1)); }); set(c2_14653, NM(27), t12252, SITE(7931)); t12252; });
(void)({ const Value t12253 = c2_14653; ({ const Value t12254[] = {Value((num(X_14654) - 0.5)), Value((1.17 + nod_14663)), Value(0.15), Value(0.1)}; invoke(t12253, NM(46), SITE(7932), t12254, uint32_t(4)); }); });
double hx7_14666 = (num(X_14654) - 0.12); double hy2_14667 = ((top3_14664 + 0.15) + nod_14663);
(void)({ const Value t12255 = c2_14653; invoke(t12255, NM(119), SITE(7933), nullptr, uint32_t(0)); });
(void)({ const Value t12256 = c2_14653; ({ const Value t12257[] = {Value(hx7_14666), Value(hy2_14667), Value(0.115), Value(0.0), Value(G.TAU14_1579)}; invoke(t12256, NM(275), SITE(7934), t12257, uint32_t(5)); }); });
(void)({ const Value t12259 = ({ const Value t12258[] = {TX(374)}; call(tone3_14658, undefined, t12258, uint32_t(1)); }); set(c2_14653, NM(27), t12259, SITE(7935)); t12259; });
(void)({ const Value t12260 = c2_14653; invoke(t12260, NM(204), SITE(7936), nullptr, uint32_t(0)); });
(void)({ const double t12261 = (w_14656 * 0.8); set(c2_14653, NM(290), Value(t12261), SITE(7937)); t12261; });
(void)({ const Value t12262 = c2_14653; invoke(t12262, NM(291), SITE(7938), nullptr, uint32_t(0)); });
(void)({ const Value t12263 = c2_14653; invoke(t12263, NM(119), SITE(7939), nullptr, uint32_t(0)); });
if (us_14661) {
{
(void)({ const Value t12264 = c2_14653; ({ const Value t12265[] = {Value((hx7_14666 - 0.24)), Value((hy2_14667 + 0.05)), Value(0.46), Value(0.035)}; invoke(t12264, NM(120), SITE(7940), t12265, uint32_t(4)); }); });
(void)({ const Value t12266 = c2_14653; ({ const Value t12267[] = {Value((hx7_14666 + 0.1)), Value((hy2_14667 + 0.08))}; invoke(t12266, NM(326), SITE(7941), t12267, uint32_t(2)); }); });
(void)({ const Value t12268 = c2_14653; ({ const Value t12269[] = {Value((hx7_14666 + 0.07)), Value((hy2_14667 + 0.2))}; invoke(t12268, NM(276), SITE(7942), t12269, uint32_t(2)); }); });
(void)({ const Value t12270 = c2_14653; ({ const Value t12271[] = {Value((hx7_14666 - 0.1)), Value((hy2_14667 + 0.2))}; invoke(t12270, NM(276), SITE(7943), t12271, uint32_t(2)); }); });
(void)({ const Value t12272 = c2_14653; ({ const Value t12273[] = {Value((hx7_14666 - 0.12)), Value((hy2_14667 + 0.08))}; invoke(t12272, NM(276), SITE(7944), t12273, uint32_t(2)); }); });
(void)({ const Value t12274 = c2_14653; invoke(t12274, NM(277), SITE(7945), nullptr, uint32_t(0)); });
(void)({ const Value t12276 = ({ const Value t12275[] = {TX(749)}; call(tone3_14658, undefined, t12275, uint32_t(1)); }); set(c2_14653, NM(27), t12276, SITE(7946)); t12276; });
}
} else {
{
(void)({ const Value t12277 = c2_14653; ({ const Value t12278[] = {Value((hx7_14666 - 0.19)), Value((hy2_14667 + 0.04))}; invoke(t12277, NM(326), SITE(7947), t12278, uint32_t(2)); }); });
(void)({ const Value t12279 = c2_14653; ({ const Value t12280[] = {Value((hx7_14666 + 0.12)), Value((hy2_14667 + 0.05))}; invoke(t12279, NM(276), SITE(7948), t12280, uint32_t(2)); }); });
(void)({ const Value t12281 = c2_14653; ({ const Value t12282[] = {Value((hx7_14666 + 0.14)), Value((hy2_14667 + 0.15))}; invoke(t12281, NM(276), SITE(7949), t12282, uint32_t(2)); }); });
(void)({ const Value t12283 = c2_14653; ({ const Value t12284[] = {Value((hx7_14666 - 0.13)), Value((hy2_14667 + 0.17))}; invoke(t12283, NM(276), SITE(7950), t12284, uint32_t(2)); }); });
(void)({ const Value t12285 = c2_14653; invoke(t12285, NM(277), SITE(7951), nullptr, uint32_t(0)); });
(void)({ const Value t12287 = ({ const Value t12286[] = {(equal(look7_14659, TX(707)) ? TX(716) : TX(750))}; call(tone3_14658, undefined, t12286, uint32_t(1)); }); set(c2_14653, NM(27), t12287, SITE(7952)); t12287; });
}
}
(void)({ const Value t12288 = c2_14653; invoke(t12288, NM(204), SITE(7953), nullptr, uint32_t(0)); });
(void)({ const Value t12289 = c2_14653; invoke(t12289, NM(291), SITE(7954), nullptr, uint32_t(0)); });
(void)({ win3_14655; undefined; });
return undefined;
}
// squeegee 57435
Value w995(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
(void)({ Value t14008 = listed({listed({Value((num(x_15337) - 0.22)), Value((num(y_15338) - 0.16))}), listed({add(x_15337, Value(0.06)), add(y_15338, Value(0.05))})}); f964(t14008, 0.025, ({ const Value t14007[] = {TX(828)}; call(tint4_15329, undefined, t14007, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
(void)({ Value t14010 = listed({listed({add(x_15337, Value(0.04)), add(y_15338, Value(0.13))}), listed({add(x_15337, Value(0.1)), Value((num(y_15338) - 0.06))})}); f964(t14010, 0.05, ({ const Value t14009[] = {TX(829)}; call(tint4_15329, undefined, t14009, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// map 57456
Value w1000(const Call& c) { (void)c;   const Value area6_15332 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
return ({ const Value t14034[] = {listed({listed({Value((num(x_15337) - 0.06)), Value((num(y_15338) - 0.06))}), listed({add(x_15337, Value(0.16)), add(y_15338, Value(0.04))}), listed({add(x_15337, Value(0.18)), add(y_15338, Value(0.3))}), listed({Value((num(x_15337) - 0.06)), add(y_15338, Value(0.2))})}), ({ const Value t14035[] = {TX(832)}; call(tint4_15329, undefined, t14035, uint32_t(1)); })}; call(area6_15332, undefined, t14034, uint32_t(2)); });
}
// body3 58047
Value f1066(Value f3_15557, Box* c2_15418, double tilt2_15468, double drop4_15465, double bob_15463, Value px0_15469, Value py0_15470) { 
(void)({ const Value t14784 = c2_15418->v; invoke(t14784, NM(35), SITE(9408), nullptr, uint32_t(0)); });
if (truthy(({ const double t14786 = ({ const double t14785 = tilt2_15468; truthy(t14785) ? t14785 : drop4_15465; }); truthy(t14786) ? t14786 : bob_15463; }))) {
{
(void)({ const Value t14787 = c2_15418->v; ({ const Value t14788[] = {px0_15469, Value(((num(py0_15470) - drop4_15465) + bob_15463))}; invoke(t14787, NM(187), SITE(9409), t14788, uint32_t(2)); }); });
(void)({ const Value t14789 = c2_15418->v; ({ const Value t14790[] = {Value(tilt2_15468)}; invoke(t14789, NM(279), SITE(9410), t14790, uint32_t(1)); }); });
(void)({ const Value t14791 = c2_15418->v; ({ const Value t14792[] = {Value((-num(px0_15469))), Value((-num(py0_15470)))}; invoke(t14791, NM(187), SITE(9411), t14792, uint32_t(2)); }); });
}
}
(void)call(f3_15557, undefined, nullptr, uint32_t(0));
(void)({ const Value t14793 = c2_15418->v; invoke(t14793, NM(40), SITE(9412), nullptr, uint32_t(0)); });
return undefined;
}
// function 61678
Value w1184(const Call& c) { (void)c;     Value v_16573 = c[0]; 
return Value((num(v_16573) * 0.8));
}
// function 61756
Value w1195(const Call& c) { (void)c;   const Value x_16612 = c.fn->held_()[0]; const double y02_16622 = num(c.fn->held_()[1]); const double h4_16623 = num(c.fn->held_()[2]); const bool till2_16621 = truthy(c.fn->held_()[3]); const Value w_16613 = c.fn->held_()[4];  Value e_16625 = c[0]; 
return listed({listed({x_16612, Value((y02_16622 + ((num(e_16625) * h4_16623) / (till2_16621 ? 4.0 : 5.0))))}), listed({add(x_16612, w_16613), Value((y02_16622 + ((num(e_16625) * h4_16623) / (till2_16621 ? 4.0 : 5.0))))})});
}
// function 63950
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17374 = c[0]; 
Value a2_17375 = ({ const Value t20615 = S44_17374; ({ const Value t20616[] = {TX(1119)}; invoke(t20615, NM(1129), SITE(13004), t20616, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20617 = a2_17375; ({ const Value t20618[] = {get(S44_17374, NM(7), SITE(13005)), get(S44_17374, NM(493), SITE(13006))}; invoke(t20617, NM(1127), SITE(13007), t20618, uint32_t(2)); }); })});
Value l_17376 = ({ const Value t20619 = S44_17374; ({ const Value t20620[] = {TX(1392), get(S44_17374, NM(7), SITE(13008)), Value((num(get(S44_17374, NM(493), SITE(13009))) - 0.02)), made(SHAPE(279), {TX(1393)})}; invoke(t20619, NM(411), SITE(13010), t20620, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20621 = a2_17375; ({ const Value t20622[] = {TX(1213), Value(2.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t20621, NM(1131), SITE(13011), t20622, uint32_t(3)); }); })});
Value t_17377 = ({ const Value t20623 = S44_17374; ({ const Value t20624[] = {TX(1394), add(get(S44_17374, NM(7), SITE(13012)), Value(0.3)), Value((num(get(S44_17374, NM(493), SITE(13013))) - 0.06)), made(SHAPE(280), {TX(1395), Value(0.8), Value(0.28)})}; invoke(t20623, NM(411), SITE(13014), t20624, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20625 = a2_17375; ({ const Value t20626[] = {TX(1261), Value(1.6)}; invoke(t20625, NM(1131), SITE(13015), t20626, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20627 = a2_17375; ({ const Value t20628[] = {Value((num(element(get(S44_17374, NM(603), SITE(13016)), 0.0)) - 1.0)), get(S44_17374, NM(493), SITE(13017))}; invoke(t20627, NM(1127), SITE(13018), t20628, uint32_t(2)); }); })});
Value b_17378 = ({ const Value t20629 = S44_17374; ({ const Value t20630[] = {TX(1118), TX(9)}; invoke(t20629, NM(1129), SITE(13019), t20630, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20631 = b_17378; ({ const Value t20632[] = {add(get(S44_17374, NM(7), SITE(13020)), Value(1.0)), get(S44_17374, NM(493), SITE(13021))}; invoke(t20631, NM(1127), SITE(13022), t20632, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20633 = b_17378; ({ const Value t20634[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t20633, NM(1131), SITE(13023), t20634, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20635 = b_17378; ({ const Value t20636[] = {TX(1396), Value(3.0)}; invoke(t20635, NM(1131), SITE(13024), t20636, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20637 = a2_17375; ({ const Value t20638[] = {Value((num(get(S44_17374, NM(7), SITE(13025))) - 1.2)), get(S44_17374, NM(493), SITE(13026))}; invoke(t20637, NM(1127), SITE(13027), t20638, uint32_t(2)); }); })});
(void)({ const double t20639 = 1.0; set(a2_17375, NM(370), Value(t20639), SITE(13028)); t20639; });
(void)(co_await Each{({ const Value t20640 = S44_17374; ({ const Value t20641[] = {({ const Value t20642 = a2_17375; ({ const Value t20643[] = {TX(1379), Value(3.0)}; invoke(t20642, NM(1131), SITE(13029), t20643, uint32_t(2)); }); }), ({ const Value t20644 = b_17378; ({ const Value t20645[] = {TX(1379), Value(3.0)}; invoke(t20644, NM(1131), SITE(13030), t20645, uint32_t(2)); }); })}; invoke(t20640, NM(292), SITE(13031), t20641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20646 = a2_17375; ({ const Value t20647[] = {TX(925), Value(2.0)}; invoke(t20646, NM(1131), SITE(13032), t20647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20648 = S44_17374; ({ const Value t20649[] = {({ const Value t20650 = b_17378; ({ const Value t20651[] = {Value(1.0)}; invoke(t20650, NM(143), SITE(13033), t20651, uint32_t(1)); }); }), ({ const Value t20652 = a2_17375; ({ const Value t20653[] = {TX(1397), Value(12.0)}; invoke(t20652, NM(1131), SITE(13034), t20653, uint32_t(2)); }); })}; invoke(t20648, NM(292), SITE(13035), t20649, uint32_t(2)); }); })});
(void)({ const bool t20655 = ({ const bool t20654 = true; set(t_17377, NM(1135), Value(t20654), SITE(13036)); t20654; }); set(l_17376, NM(1135), Value(t20655), SITE(13037)); t20655; });
(void)(co_await Each{({ const Value t20656 = a2_17375; ({ const Value t20657[] = {Value((-1.0))}; invoke(t20656, NM(143), SITE(13038), t20657, uint32_t(1)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64127
Value w1384(const Call& c) { (void)c;     Value a2_17456 = c[0]; 
return ({ const Value t21013 = a2_17456; ({ const Value t21014[] = {Value((-1.0))}; invoke(t21013, NM(143), SITE(13272), t21014, uint32_t(1)); }); });
}
// function 64237
static Sleeper g1404(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17495 = c[0]; 
Value a2_17496 = ({ const Value t21259 = S44_17495; ({ const Value t21260[] = {({ const Value t21261 = S44_17495; ({ const Value t21262[] = {TX(1119), TX(1165), TX(1135), TX(53)}; invoke(t21261, NM(1128), SITE(13431), t21262, uint32_t(4)); }); })}; invoke(t21259, NM(1129), SITE(13432), t21260, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21263 = a2_17496; ({ const Value t21264[] = {get(S44_17495, NM(7), SITE(13433)), get(S44_17495, NM(493), SITE(13434))}; invoke(t21263, NM(1127), SITE(13435), t21264, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21265 = a2_17496; ({ const Value t21266[] = {TX(1242), Value(4.0), made(SHAPE(181), {(truthy(({ const Value t21267 = S44_17495; ({ const Value t21268[] = {Value(0.4)}; invoke(t21267, NM(124), SITE(13436), t21268, uint32_t(1)); }); })) ? TX(88) : ({ 0.0; undefined; }))})}; invoke(t21265, NM(1131), SITE(13437), t21266, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21269 = a2_17496; ({ const Value t21270[] = {TX(1129), Value(2.0)}; invoke(t21269, NM(1131), SITE(13438), t21270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21271 = a2_17496; ({ const Value t21272[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1259)})}; invoke(t21271, NM(1131), SITE(13439), t21272, uint32_t(3)); }); })});
(void)({ const double t21273 = 0.0; set(a2_17496, NM(297), Value(t21273), SITE(13440)); t21273; });
(void)({ const Value t21274 = S44_17495; ({ const Value t21275[] = {TX(1437), Value((-12.0)), a2_17496, Value(0.5)}; invoke(t21274, NM(1113), SITE(13441), t21275, uint32_t(4)); }); });
(void)({ const Value t21276 = S44_17495; ({ const Value t21277[] = {TX(496), get(S44_17495, NM(7), SITE(13442)), Value((num(get(S44_17495, NM(493), SITE(13443))) - 0.02)), made(SHAPE(288), {get(a2_17496, NM(370), SITE(13444)), Value(0.5)})}; invoke(t21276, NM(411), SITE(13445), t21277, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21278 = a2_17496; ({ const Value t21279[] = {TX(278), Value(1.0), made(SHAPE(181), {TX(1259)})}; invoke(t21278, NM(1131), SITE(13446), t21279, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21280 = a2_17496; ({ const Value t21281[] = {TX(1154), Value(1.2)}; invoke(t21280, NM(1131), SITE(13447), t21281, uint32_t(2)); }); })});
(void)({ const Value t21282 = S44_17495; ({ const Value t21283[] = {TX(1449), get(S44_17495, NM(7), SITE(13448)), get(S44_17495, NM(493), SITE(13449)), Value(90.0), made(SHAPE(286), {Value(0.6)})}; invoke(t21282, NM(1140), SITE(13450), t21283, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21284 = a2_17496; ({ const Value t21285[] = {TX(1179), Value(2.0)}; invoke(t21284, NM(1131), SITE(13451), t21285, uint32_t(2)); }); })});
(void)({ const Value t21286 = S44_17495; ({ const Value t21287[] = {TX(1180), Value((-18.0)), a2_17496}; invoke(t21286, NM(1113), SITE(13452), t21287, uint32_t(3)); }); });
if (truthy(({ const Value t21288 = S44_17495; ({ const Value t21289[] = {Value(0.35)}; invoke(t21288, NM(124), SITE(13453), t21289, uint32_t(1)); }); }))) {
{
Value b_17497 = ({ const Value t21290 = S44_17495; ({ const Value t21291[] = {TX(1131), TX(9)}; invoke(t21290, NM(1129), SITE(13454), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21292 = b_17497; ({ const Value t21293[] = {add(get(S44_17495, NM(7), SITE(13455)), Value(1.2)), get(S44_17495, NM(493), SITE(13456))}; invoke(t21292, NM(1127), SITE(13457), t21293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21294 = b_17497; ({ const Value t21295[] = {TX(1179), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21294, NM(1131), SITE(13458), t21295, uint32_t(3)); }); })});
(void)({ const Value t21296 = S44_17495; ({ const Value t21297[] = {TX(496), add(get(S44_17495, NM(7), SITE(13459)), Value(0.3)), Value((num(get(S44_17495, NM(493), SITE(13460))) - 0.02)), made(SHAPE(272), {Value(1.0)})}; invoke(t21296, NM(411), SITE(13461), t21297, uint32_t(4)); }); });
(void)({ const Value t21298 = S44_17495; ({ const Value t21299[] = {TX(1437), Value((-12.0)), b_17497}; invoke(t21298, NM(1113), SITE(13462), t21299, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21300 = a2_17496; ({ const Value t21301[] = {TX(1390), Value(1.0), made(SHAPE(276), {Value(1.0), TX(1259)})}; invoke(t21300, NM(1131), SITE(13463), t21301, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21302 = b_17497; ({ const Value t21303[] = {TX(1382), Value(1.6)}; invoke(t21302, NM(1131), SITE(13464), t21303, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21304 = S44_17495; ({ const Value t21305[] = {({ const Value t21306 = a2_17496; ({ const Value t21307[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21306, NM(143), SITE(13465), t21307, uint32_t(2)); }); }), ({ const Value t21308 = b_17497; ({ const Value t21309[] = {Value((-1.0)), made(SHAPE(281), {Value(true)})}; invoke(t21308, NM(143), SITE(13466), t21309, uint32_t(2)); }); })}; invoke(t21304, NM(292), SITE(13467), t21305, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t21310 = a2_17496; invoke(t21310, NM(143), SITE(13468), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1404(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1404(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64569
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17600 = c[0]; 
Value s2_17601 = ({ const Value t21929 = S44_17600; ({ const Value t21930[] = {Value((-1.0)), Value(1.0)}; invoke(t21929, NM(1128), SITE(13920), t21930, uint32_t(2)); }); }); Value h4_17602 = ({ const Value t21931 = S44_17600; ({ const Value t21932[] = {TX(1482), null, made(SHAPE(287), {(less(s2_17601, Value(0.0), 1) ? Value((num(element(get(S44_17600, NM(603), SITE(13921)), 0.0)) - 1.0)) : add(element(get(S44_17600, NM(603), SITE(13922)), 1.0), Value(1.0))), get(S44_17600, NM(493), SITE(13923))})}; invoke(t21931, NM(1130), SITE(13924), t21932, uint32_t(3)); }); }); Value l_17603 = listed({h4_17602});
(void)({ const Value t21933 = s2_17601; set(h4_17602, NM(370), t21933, SITE(13925)); t21933; });
{ double i_17604 = 0.0;
for (; (i_17604 < 5.0); (i_17604 = (i_17604 + 1.0))) {
(void)({ const Value t21935 = l_17603; ({ const Value t21936[] = {({ const Value t21937 = S44_17600; ({ const Value t21938[] = {TX(1482), null, made(SHAPE(296), {Value(({ Value t21939 = get(h4_17602, NM(7), SITE(13926)); (num(t21939) - (num(s2_17601) * (0.5 + (i_17604 * 0.28)))); })), Value((num(get(S44_17600, NM(493), SITE(13927))) - 0.03)), Value(0.24), TX(987)})}; invoke(t21937, NM(1130), SITE(13928), t21938, uint32_t(3)); }); })}; invoke(t21935, NM(2), SITE(13929), t21936, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21940 = S44_17600; ({ const Value t21941[] = {Value(0.5)}; invoke(t21940, NM(124), SITE(13930), t21941, uint32_t(1)); }); }))) {
(void)({ const Value t21942 = S44_17600; ({ const Value t21943[] = {TX(1492), Value((-22.0)), h4_17602}; invoke(t21942, NM(1113), SITE(13931), t21943, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21944 = S44_17600; ({ Arr* t21945 = array(1); spread(t21945, ({ const Value t21946 = l_17603; ({ const Value t21947[] = {Value(function(w1456, "", 2, {S44_17600, s2_17601}, 2))}; invoke(t21946, NM(16), SITE(13932), t21947, uint32_t(1)); }); })); const Value t21945r = invoke(t21944, NM(292), SITE(13933), t21945->a, uint32_t(t21945->n)); keep(t21945); t21945r; }); })});
{ double i_17607 = 0.0;
for (; (i_17607 < 4.0); (i_17607 = (i_17607 + 1.0))) {
{
(void)({ const Value t21949 = l_17603; ({ const Value t21950[] = {Value(function(w1457, "", 1, {S44_17600}, 2))}; invoke(t21949, NM(21), SITE(13934), t21950, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21951 = S44_17600; ({ const Value t21952[] = {({ const Value t21953 = S44_17600; ({ const Value t21954[] = {Value(1.5), Value(3.0)}; invoke(t21953, NM(126), SITE(13935), t21954, uint32_t(2)); }); })}; invoke(t21951, NM(1069), SITE(13936), t21952, uint32_t(1)); }); })});
}
} }
(void)({ const Value t21955 = l_17603; ({ const Value t21956[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t21955, NM(21), SITE(13937), t21956, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21957 = S44_17600; ({ Arr* t21958 = array(1); spread(t21958, ({ const Value t21959 = l_17603; ({ const Value t21960[] = {Value(function(w1459, "", 1, {s2_17601, S44_17600}, 2))}; invoke(t21959, NM(16), SITE(13938), t21960, uint32_t(1)); }); })); const Value t21958r = invoke(t21957, NM(292), SITE(13939), t21958->a, uint32_t(t21958->n)); keep(t21958); t21958r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64777
Value w1494(const Call& c) { (void)c;     Value a2_17679 = c[0]; 
return get(a2_17679, NM(1135), SITE(14254));
}
// function 65206
Value w1556(const Call& c) { (void)c;     Value b_17821 = c[0]; 
return ({ const Value t23422 = b_17821; invoke(t23422, NM(143), SITE(14884), nullptr, uint32_t(0)); });
}
// function 65693
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17942 = c.fn->held_()[0]; const Value b_17945 = c.fn->held_()[1]; const Value x_17947 = c.fn->held_()[2]; Box* i_17946 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t24400 = S44_17942; ({ const Value t24401[] = {Value(0.3)}; invoke(t24400, NM(1069), SITE(15579), t24401, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24402 = b_17945; ({ const Value t24403[] = {add(x_17947, Value((truthy(double(i32(num(i_17946->v)) & i32(1.0))) ? 1.6 : (-1.6)))), get(G.Z_2151, NM(496), SITE(15580)), made(SHAPE(281), {Value(true)})}; invoke(t24402, NM(1127), SITE(15581), t24403, uint32_t(3)); }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66490
Value w1695(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18153 = c[0]; Value i_18154 = c[1]; 
return ({ const Value t25971 = a2_18153; ({ const Value t25972[] = {Value(({ double t25973 = G.BOARD2_2110; (t25973 + (truthy(i_18154) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t25971, NM(1127), SITE(16628), t25972, uint32_t(2)); }); });
}
// function 69105
Value w1877(const Call& c) { (void)c;     Value a2_18721 = c[0]; 
return ({ const Value t29447 = a2_18721; ({ const Value t29448[] = {TX(1235), Value(3.0)}; invoke(t29447, NM(1131), SITE(18895), t29448, uint32_t(2)); }); });
}
// board2 72375
Value f1946(Value K2_19110, double X_19111, Value g_19112) { Globals& G = *now_; 
const Value t30520 = K2_19110; needObject(t30520); Value c2_19113 = get(t30520, NM(186), SITE(19913)); Value css12_19114 = get(t30520, NM(555), SITE(19914)); Value mixc18_19115 = get(t30520, NM(556), SITE(19915)); Value L5_19116 = get(t30520, NM(207), SITE(19916)); Value f3_19117 = get(t30520, NM(116), SITE(19917)); Value dz_19118 = get(t30520, NM(587), SITE(19918)); Value WHITE36_19119 = get(t30520, NM(1225), SITE(19919)); Value BLACK23_19120 = get(t30520, NM(1226), SITE(19920)); Value land2_19121 = get(t30520, NM(104), SITE(19921)); Value world_19122 = get(t30520, NM(500), SITE(19922)); double z_19123 = 36.9; double m3_19124 = (num(f3_19117) / num(add(Value(z_19123), dz_19118))); Value x_19125 = ({ const Value t30521 = K2_19110; ({ const Value t30522[] = {Value(X_19111), Value(z_19123)}; invoke(t30521, NM(592), SITE(19923), t30522, uint32_t(2)); }); }); Value y_19126 = ({ const Value t30523 = K2_19110; ({ const Value t30524[] = {({ const Value t30525 = world_19122; ({ const Value t30526[] = {Value(X_19111)}; invoke(t30525, NM(42), SITE(19924), t30526, uint32_t(1)); }); }), Value(z_19123)}; invoke(t30523, NM(593), SITE(19925), t30524, uint32_t(2)); }); }); double up6_19127 = (2.5 * m3_19124); double R6_19128 = 12.5; double lit8_19129 = (0.5 + (0.5 * (1.0 - num(get(L5_19116, NM(607), SITE(19926)))))); bool usa_19130 = equal(({ Value t30528; t30528 = ({ const Value t30529 = get(get(world_19122, NM(104), SITE(19927)), NM(827), SITE(19928)); if (t30529.none()) goto L30527; get(t30529, NM(828), SITE(19929)); }); L30527: t30528; }), TX(1796));
if ((less(x_19125, Value((num(get(get(K2_19110, NM(476), SITE(19930)), NM(7), SITE(19931))) - 30.0)), 0) || less(x_19125, add(get(K2_19110, NM(595), SITE(19932)), Value(30.0)), 1))) {
return undefined;
}
(void)({ land2_19121; undefined; });
(void)({ const Value t30531 = ({ const Value t30530[] = {get(L5_19116, NM(49), SITE(19933)), Value(0.9)}; call(css12_19114, undefined, t30530, uint32_t(2)); }); set(c2_19113, NM(289), t30531, SITE(19934)); t30531; });
(void)({ const double t30532 = 1.2; set(c2_19113, NM(290), Value(t30532), SITE(19935)); t30532; });
(void)({ const Value t30533 = c2_19113; invoke(t30533, NM(119), SITE(19936), nullptr, uint32_t(0)); });
(void)({ const Value t30534 = c2_19113; ({ const Value t30535[] = {x_19125, y_19126}; invoke(t30534, NM(326), SITE(19937), t30535, uint32_t(2)); }); });
(void)({ const Value t30536 = c2_19113; ({ const Value t30537[] = {x_19125, Value(((num(y_19126) - up6_19127) + (R6_19128 * 0.6)))}; invoke(t30536, NM(276), SITE(19938), t30537, uint32_t(2)); }); });
(void)({ const Value t30538 = c2_19113; invoke(t30538, NM(291), SITE(19939), nullptr, uint32_t(0)); });
(void)({ const Value t30539 = c2_19113; invoke(t30539, NM(119), SITE(19940), nullptr, uint32_t(0)); });
if (usa_19130) {
{
(void)({ const Value t30540 = c2_19113; ({ const Value t30541[] = {x_19125, Value(((num(y_19126) - up6_19127) - R6_19128))}; invoke(t30540, NM(326), SITE(19941), t30541, uint32_t(2)); }); });
(void)({ const Value t30542 = c2_19113; ({ const Value t30543[] = {add(x_19125, Value(R6_19128)), Value((num(y_19126) - up6_19127))}; invoke(t30542, NM(276), SITE(19942), t30543, uint32_t(2)); }); });
(void)({ const Value t30544 = c2_19113; ({ const Value t30545[] = {x_19125, Value(((num(y_19126) - up6_19127) + R6_19128))}; invoke(t30544, NM(276), SITE(19943), t30545, uint32_t(2)); }); });
(void)({ const Value t30546 = c2_19113; ({ const Value t30547[] = {Value((num(x_19125) - R6_19128)), Value((num(y_19126) - up6_19127))}; invoke(t30546, NM(276), SITE(19944), t30547, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t30548 = c2_19113; ({ const Value t30549[] = {x_19125, Value(((num(y_19126) - up6_19127) - (R6_19128 * 1.05)))}; invoke(t30548, NM(326), SITE(19945), t30549, uint32_t(2)); }); });
(void)({ const Value t30550 = c2_19113; ({ const Value t30551[] = {add(x_19125, Value((R6_19128 * 1.1))), Value(((num(y_19126) - up6_19127) + (R6_19128 * 0.8)))}; invoke(t30550, NM(276), SITE(19946), t30551, uint32_t(2)); }); });
(void)({ const Value t30552 = c2_19113; ({ const Value t30553[] = {Value((num(x_19125) - (R6_19128 * 1.1))), Value(((num(y_19126) - up6_19127) + (R6_19128 * 0.8)))}; invoke(t30552, NM(276), SITE(19947), t30553, uint32_t(2)); }); });
}
}
(void)({ const Value t30554 = c2_19113; invoke(t30554, NM(277), SITE(19948), nullptr, uint32_t(0)); });
(void)({ const Value t30557 = ({ const Value t30555[] = {({ const Value t30556[] = {get(L5_19116, NM(104), SITE(19949)), (usa_19130 ? listed({Value(240.0), Value(190.0), Value(40.0)}) : WHITE36_19119), Value((0.85 * lit8_19129))}; call(mixc18_19115, undefined, t30556, uint32_t(3)); })}; call(css12_19114, undefined, t30555, uint32_t(1)); }); set(c2_19113, NM(27), t30557, SITE(19950)); t30557; });
(void)({ const Value t30558 = c2_19113; invoke(t30558, NM(204), SITE(19951), nullptr, uint32_t(0)); });
(void)({ const Value t30559 = TX(225); set(c2_19113, NM(303), t30559, SITE(19952)); t30559; });
(void)({ const Value t30562 = (usa_19130 ? TX(795) : ({ const Value t30560[] = {({ const Value t30561[] = {get(L5_19116, NM(104), SITE(19953)), listed({Value(206.0), Value(40.0), Value(36.0)}), Value(lit8_19129)}; call(mixc18_19115, undefined, t30561, uint32_t(3)); })}; call(css12_19114, undefined, t30560, uint32_t(1)); })); set(c2_19113, NM(289), t30562, SITE(19954)); t30562; });
(void)({ const double t30563 = (usa_19130 ? 1.2 : 2.4); set(c2_19113, NM(290), Value(t30563), SITE(19955)); t30563; });
(void)({ const Value t30564 = c2_19113; invoke(t30564, NM(291), SITE(19956), nullptr, uint32_t(0)); });
Value B14_19131 = ({ const Value t30569 = ({ Value t30566; t30566 = ({ const Value t30567 = get(get(get(K2_19110, NM(500), SITE(19957)), NM(104), SITE(19958)), NM(1219), SITE(19959)); if (t30567.none()) goto L30565; element(t30567, get(g_19112, NM(152), SITE(19960))); }); L30565: t30566; }); truthy(t30569) ? t30569 : ({ Value t30568 = G.BEASTS_1948; element(t30568, get(g_19112, NM(152), SITE(19961))); }); });
if (!truthy(B14_19131)) {
return undefined;
}
Value dark5_19132 = TX(795); Value tall2_19133 = ({ const Value t30570 = get(B14_19131, NM(226), SITE(19962)); truthy(t30570) ? t30570 : get(B14_19131, NM(227), SITE(19963)); }); double k_19134 = (({ double t30571 = (10.5 / num(tall2_19133)); Jmin(t30571, (14.0 / (truthy(get(B14_19131, NM(62), SITE(19966))) ? (num(get(B14_19131, NM(62), SITE(19964))) * 2.0) : (num(get(B14_19131, NM(227), SITE(19965))) * 1.9)))); }) * (usa_19130 ? 1.05 : 0.82)); double yy_19135 = ({ double t30572 = (num(y_19126) - up6_19127); (t30572 + (usa_19130 ? ((num(tall2_19133) * k_19134) / 2.0) : (R6_19128 * 0.56))); });
(void)({ const Value t30573 = c2_19113; invoke(t30573, NM(35), SITE(19967), nullptr, uint32_t(0)); });
if (truthy(get(B14_19131, NM(451), SITE(19968)))) {
(void)({ const Value t30574 = B14_19131; ({ const Value t30575[] = {c2_19113, x_19125, Value(yy_19135), Value(k_19134), made(SHAPE(374), {Value(1.0), Value(0.0), Value(function(w1947, "tone", 0, {dark5_19132}, 2)), dark5_19132, Value(0.3), listed({Value(23.0), Value(25.0), Value(28.0)})})}; invoke(t30574, NM(451), SITE(19969), t30575, uint32_t(5)); }); });
} else {
(void)({ Value t30577; t30577 = ({ const Value t30578 = K2_19110; const Value t30579 = get(t30578, NM(653), SITE(19970)); if (t30579.none()) goto L30576; ({ const Value t30580[] = {get(g_19112, NM(152), SITE(19971)), x_19125, Value(yy_19135), Value(k_19134), dark5_19132}; call(t30579, t30578, t30580, uint32_t(5)); }); }); L30576: t30577; });
}
(void)({ const Value t30581 = c2_19113; invoke(t30581, NM(40), SITE(19972), nullptr, uint32_t(0)); });
return undefined;
}
// function 78836
Value w2063(const Call& c) { (void)c;   const Value f3_20536 = c.fn->held_()[0];  Value q2_20537 = c[0]; 
return Value((truthy(element(q2_20537, f3_20536)) ? 1.0 : 0.0));
}
// function 78956
Value w2070(const Call& c) { Globals& G = *now_; (void)c;   const double v_20587 = num(c.fn->held_()[0]); const Value sd_20562 = c.fn->held_()[1]; const Value m3_20552 = c.fn->held_()[2];  Value p_20590 = c[0]; 
return Value(({ Value t33507 = element(p_20590, 1.0); (num(t33507) - (((v_20587 + 1.7) + (0.5 * num(({ const Value t33506[] = {sd_20562, Value(1012.0), Value((num(element(p_20590, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33506, uint32_t(3)); })))) * num(m3_20552))); }));
}
// heap5 79176
double f2094(Value X_20765, Value sd_20562) { Globals& G = *now_; 
return ({ double t33638 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t33636[] = {sd_20562, Value(1080.0), Value((num(X_20765) / 4.3))}; call(G.noise_269, undefined, t33636, uint32_t(3)); }))))); (t33638 + (0.16 * Jmax(0.0, num(({ const Value t33637[] = {sd_20562, Value(1081.0), Value((num(X_20765) / 1.3))}; call(G.noise_269, undefined, t33637, uint32_t(3)); }))))); });
}
// grow3 79196
Value f2096(double i_20815, Value sd_20796, double n3_20768, Value G22_20795, Value world_20778, Value RG_20786, Value z_20769, Value z2_20770, Value land2_20779, Value seaNow_20793, Value rill_20794) { Globals& G = *now_; 
double X_20816 = (num(add(Value(i_20815), ({ const Value t33699[] = {sd_20796, Value((1200.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33699, uint32_t(3)); }))) * num(G22_20795)); const Value t33702 = listOf(({ const Value t33700 = world_20778; ({ const Value t33701[] = {Value(X_20816)}; invoke(t33700, NM(684), SITE(21645), t33701, uint32_t(1)); }); })); Value ka_20817 = element(t33702, 0.0); Value kb_20818 = element(t33702, 1.0); Value t_20819 = element(t33702, 2.0); Value R6_20820 = element(RG_20786, (less(({ const Value t33703[] = {sd_20796, Value((1220.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33703, uint32_t(3)); }), t_20819, 0) ? kb_20818 : ka_20817));
if (truthy(({ const Value t33704 = get(R6_20820, NM(487), SITE(21646)); truthy(t33704) ? t33704 : get(R6_20820, NM(176), SITE(21647)); }))) {
return null;
}
double u_20821 = (0.06 + (0.88 * num(({ const Value t33705[] = {sd_20796, Value((1240.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33705, uint32_t(3)); })))); Value zz_20822 = ({ const Value t33706[] = {z_20769, z2_20770, Value(u_20821)}; call(G.mix3_265, undefined, t33706, uint32_t(3)); });
if (truthy(({ const Value t33711 = ({ const Value t33707 = get(land2_20779, NM(615), SITE(21648)); ({ const Value t33708[] = {Value(X_20816), zz_20822}; invoke(t33707, NM(754), SITE(21649), t33708, uint32_t(2)); }); }); truthy(t33711) ? t33711 : Value(less(({ const Value t33709 = land2_20779; ({ const Value t33710[] = {Value(X_20816), zz_20822}; invoke(t33709, NM(599), SITE(21650), t33710, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20824 = ({ const Value t33712 = land2_20779; ({ const Value t33713[] = {Value(X_20816), z_20769}; invoke(t33712, NM(81), SITE(21651), t33713, uint32_t(2)); }); }); Value h22_20825 = f2097(X_20816, z2_20770, world_20778, land2_20779);
if (truthy(({ const Value t33716 = ({ const Value t33714 = seaNow_20793; !truthy(t33714) ? t33714 : Value((Jmin(num(h1_20824), num(h22_20825)) < 2.0)); }); truthy(t33716) ? t33716 : ({ const Value t33715 = rill_20794; !truthy(t33715) ? t33715 : Value(less(Value(Jmin(num(h1_20824), num(h22_20825))), add(rill_20794, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20826 = ({ const Value t33717[] = {R6_20820}; call(G.bears_2520, undefined, t33717, uint32_t(1)); }); Value r4_20827 = ({ const Value t33718[] = {sd_20796, Value((1260.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33718, uint32_t(3)); }); Value k_20828 = (less(r4_20827, element(q2_20826, 0.0), 0) ? TX(85) : (less(r4_20827, ({ Value t33724 = element(q2_20826, 0.0); add(t33724, element(q2_20826, 1.0)); }), 0) ? TX(25) : (less(r4_20827, ({ Value t33723 = ({ Value t33722 = element(q2_20826, 0.0); add(t33722, element(q2_20826, 1.0)); }); add(t33723, element(q2_20826, 2.0)); }), 0) ? TX(1949) : (less(r4_20827, ({ Value t33721 = ({ Value t33720 = ({ Value t33719 = element(q2_20826, 0.0); add(t33719, element(q2_20826, 1.0)); }); add(t33720, element(q2_20826, 2.0)); }); add(t33721, element(q2_20826, 3.0)); }), 0) ? TX(86) : null)))); double W9_20829 = (5.0 + (15.0 * Jpow(num(({ const Value t33725[] = {sd_20796, Value((1280.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33725, uint32_t(3)); })), 2.0))); Value e_20830 = ({ const Value t33726 = land2_20779; ({ const Value t33727[] = {Value((X_20816 + W9_20829)), z_20769}; invoke(t33726, NM(81), SITE(21652), t33727, uint32_t(2)); }); }); Value e2_20831 = f2097((X_20816 + W9_20829), z2_20770, world_20778, land2_20779);
return made(SHAPE(411), {Value(X_20816), Value(u_20821), zz_20822, listed({h1_20824, h22_20825}), listed({e_20830, e2_20831}), k_20828, Value(W9_20829), Value((less(({ const Value t33728[] = {sd_20796, Value(1300.0), Value(((X_20816 / 60.0) + (n3_20768 * 5.0)))}; call(G.noise_269, undefined, t33728, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33729[] = {sd_20796, Value((1310.0 + n3_20768)), Value(i_20815)}; call(G.hash_268, undefined, t33729, uint32_t(3)); }), Value(i_20815)});
}
// rim1 79993
double f2162(Value q2_21257) { 
return (28.35 - (Jmin(0.0, num(get(q2_21257, NM(203), SITE(22189)))) * 0.9));
}
Value w2162(const Call& c) { (void)c;  return Value(f2162(c[0])); }
// function 80031
Value w2188(const Call& c) { (void)c;   Box* mid6_21188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_21160 = c.fn->held_()[1]; const Value e_21298 = c.fn->held_()[2];  Value i_21299 = c[0]; 
return Value(({ double t34499 = f2179(element(Q6_21160, i_21299)); (t34499 + (num(e_21298) * Jmax(0.16, (num(get(element(Q6_21160, i_21299), NM(1422), SITE(22215))) * 0.36)))); }));
}
// pooled 82460
Value f2282(Value t_22494, bool close3_22495, Box* LIT6_22164, Box* c2_22021, Box* dz_22034, Box* f3_22042, Box* PX_22057, Box* PY_22058, Box* yh_22054, Box* carX_22052, Box* near15_22173, Box* X0_22157, Box* X1_22158, Box* L5_22079, Box* s2_22044, Box* H0_22051, Box* doy_22068, Value world_22023, Box* now4_22104, Box* RG_22035) { 
if (less(LIT6_22164->v, Value(0.01), 0)) {
return undefined;
}
Value old3_22496 = get(c2_22021->v, NM(517), SITE(24128));
(void)f2618(t_22494, Value(function(w2283, "", 2, {Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(close3_22495), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(c2_22021), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2)), near15_22173, X0_22157, X1_22158, LIT6_22164, L5_22079, doy_22068, world_22023, now4_22104, RG_22035);
(void)({ const Value t37644 = old3_22496; set(c2_22021->v, NM(517), t37644, SITE(24129)); t37644; });
return undefined;
}
// function 83207
Value w2322(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38219 = c2_22021->v; invoke(t38219, NM(204), SITE(24420), nullptr, uint32_t(0)); });
}
// forest 83261
Value w2327(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22023 = c.fn->held_()[0]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22190 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22111 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22024 = c.fn->held_()[21]; Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_22841 = c[0]; Value z_22842 = c[1]; Value i0_22843 = c[2]; Value N8_22844 = c[3]; Value x02_22845 = c[4]; const Value t38306 = listOf(c[5]); Value lo_22846 = element(t38306, 0.0); Value hi_22847 = element(t38306, 1.0); Value col_22848 = element(t38306, 2.0); 
bool any2_22849 = false;
double full_22850 = (less(hi_22847, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_22851 = get(G.WOOD4_2621, NM(790), SITE(24469)); Value U2_22852 = get(G.WOOD4_2621, NM(1071), SITE(24470)); Value sd_22853 = get(world_22023, NM(492), SITE(24471)); Value kz_22854 = ({ const Value t38307[] = {Value(((num(f3_22042->v) / num(add(z_22842, dz_22034->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38307, uint32_t(3)); }); double M8_22855 = 12.0; double dz__22856 = ((G.STEP7_2625 * num(z_22842)) / num(f3_22042->v)); Value keep5_22857 = ({ const Value t38309 = land2_22039->v; Value t38308 = get(t38309, NM(1532), SITE(24472)); if (!truthy(t38308)) { t38308 = construct(global(NM(679), SITE(24474)), nullptr, uint32_t(0)); set(t38309, NM(1532), t38308, SITE(24473)); } t38308; });
Value P16_22858 = ({ const Value t38310 = keep5_22857; ({ const Value t38311[] = {z_22842}; invoke(t38310, NM(75), SITE(24475), t38311, uint32_t(1)); }); });
if (!truthy(P16_22858)) {
(void)({ const Value t38312 = keep5_22857; ({ const Value t38313[] = {z_22842, (P16_22858 = made(SHAPE(463), {Value(0.0), ({ const Value t38314[] = {Value(1024.0)}; construct(global(NM(1403), SITE(24476)), t38314, uint32_t(1)); }), ({ const Value t38315[] = {Value((1024.0 * M8_22855))}; construct(global(NM(205), SITE(24477)), t38315, uint32_t(1)); })}))}; invoke(t38312, NM(76), SITE(24478), t38313, uint32_t(2)); }); });
}
if (!equal(get(P16_22858, NM(4), SITE(24479)), Value(dz__22856))) {
{
(void)({ const double t38316 = dz__22856; set(P16_22858, NM(4), Value(t38316), SITE(24480)); t38316; });
(void)({ const Value t38317 = get(P16_22858, NM(806), SITE(24481)); ({ const Value t38318[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38317, NM(204), SITE(24482), t38318, uint32_t(1)); }); });
}
}
Value V6_22859 = get(P16_22858, NM(296), SITE(24483)); bool closed2_22860 = (less(get(element(RG_22035->v, ra_22074->v), NM(1106), SITE(24484)), Value(0.9), 1) && less(get(element(RG_22035->v, rb_22075->v), NM(1106), SITE(24485)), Value(0.9), 1));
(void)(N8_22844 = Value(Jmin(num(N8_22844), 700.0)));
{ double i_22861 = 0.0;
for (; ({ double t38320 = i_22861; less(Value(t38320), N8_22844, 0); }); (i_22861 = (i_22861 + 1.0))) {
{
Value j_22862 = add(i0_22843, Value(i_22861)); double at19_22863 = double(i32(num(j_22862)) & i32(1023.0)); double e_22864 = (at19_22863 * M8_22855);
if (!equal(element(get(P16_22858, NM(806), SITE(24486)), at19_22863), j_22862)) {
{
(void)({ const Value t38321 = j_22862; put(get(P16_22858, NM(806), SITE(24487)), Value(at19_22863), t38321); t38321; });
Value g_22867 = ({ const Value t38322[] = {sd_22853, add(Value(770.0), n3_22841), Value((num(j_22862) / 23.0))}; call(G.noise_269, undefined, t38322, uint32_t(3)); });
(void)({ const double t38326 = ({ double t38325 = (110.0 * num(({ const Value t38323[] = {sd_22853, add(Value(760.0), n3_22841), Value((num(j_22862) / 9.0))}; call(G.noise_269, undefined, t38323, uint32_t(3)); }))); (t38325 + (34.0 * (num(({ const Value t38324[] = {sd_22853, Value(772.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38324, uint32_t(4)); })) - 0.5))); }); put(V6_22859, Value(e_22864), Value(t38326)); t38326; });
(void)({ const double t38330 = ({ double t38329 = (46.0 * num(({ const Value t38327[] = {sd_22853, add(Value(774.0), n3_22841), Value((num(j_22862) / 5.3))}; call(G.noise_269, undefined, t38327, uint32_t(3)); }))); (t38329 + (22.0 * (num(({ const Value t38328[] = {sd_22853, Value(775.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38328, uint32_t(4)); })) - 0.5))); }); put(V6_22859, Value((e_22864 + 1.0)), Value(t38330)); t38330; });
(void)({ const Value t38332 = ({ Value t38331 = add(f2334((num(j_22862) * dz__22856), world_22023), Value(14.0)); add(t38331, Value((60.0 * num(g_22867)))); }); put(V6_22859, Value((e_22864 + 2.0)), t38332); t38332; });
(void)({ const Value t38338 = ({ const Value t38333[] = {Value(({ double t38337 = (0.34 * num(({ const Value t38334[] = {g_22867, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38334, uint32_t(3)); }))); (t38337 + (0.55 * num(({ const Value t38335[] = {({ const Value t38336[] = {sd_22853, add(Value(768.0), n3_22841), Value((num(j_22862) / 62.0))}; call(G.noise_269, undefined, t38336, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38335, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38333, uint32_t(1)); }); put(V6_22859, Value((e_22864 + 3.0)), t38338); t38338; });
(void)({ const double t38342 = ({ double t38341 = (0.13 * num(({ const Value t38339[] = {sd_22853, Value(767.0), Value((num(j_22862) / 5.3)), n3_22841}; call(G.noise_269, undefined, t38339, uint32_t(4)); }))); (t38341 + (0.1 * (num(({ const Value t38340[] = {sd_22853, Value(766.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38340, uint32_t(4)); })) - 0.5))); }); put(V6_22859, Value((e_22864 + 4.0)), Value(t38342)); t38342; });
(void)({ const double t38344 = (0.3 + (0.4 * num(({ const Value t38343[] = {sd_22853, Value(777.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38343, uint32_t(4)); })))); put(V6_22859, Value((e_22864 + 5.0)), Value(t38344)); t38344; });
(void)({ const Value t38348 = ({ const Value t38345 = Value(function(w2328, "", 1, {}, 2)); ({ const Value t38346[] = {({ const Value t38347[] = {sd_22853, Value(776.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38347, uint32_t(4)); })}; call(t38345, undefined, t38346, uint32_t(1)); }); }); put(V6_22859, Value((e_22864 + 6.0)), t38348); t38348; });
(void)({ const double t38350 = (0.7 * num(({ const Value t38349[] = {sd_22853, Value(778.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38349, uint32_t(4)); }))); put(V6_22859, Value((e_22864 + 7.0)), Value(t38350)); t38350; });
(void)({ const double t38352 = (0.8 + (1.6 * num(({ const Value t38351[] = {sd_22853, Value(764.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38351, uint32_t(4)); })))); put(V6_22859, Value((e_22864 + 8.0)), Value(t38352)); t38352; });
(void)({ const Value t38354 = ({ const Value t38353[] = {sd_22853, Value(763.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38353, uint32_t(4)); }); put(V6_22859, Value((e_22864 + 9.0)), t38354); t38354; });
(void)({ const Value t38356 = ({ const Value t38355[] = {sd_22853, Value(762.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38355, uint32_t(4)); }); put(V6_22859, Value((e_22864 + 10.0)), t38356); t38356; });
(void)({ const Value t38358 = ({ const Value t38357[] = {sd_22853, Value(761.0), j_22862, n3_22841}; call(G.hash_268, undefined, t38357, uint32_t(4)); }); put(V6_22859, Value((e_22864 + 11.0)), t38358); t38358; });
}
}
(void)({ double t38362 = i_22861; ({ const double t38361 = ({ Value t38360 = element(Y_22189->v, i_22861); Jmax(num(t38360), ({ double t38359 = f2572(add(hi_22847, element(V6_22859, e_22864)), z_22842, yh_22054, H0_22051, f3_22042, dz_22034); Jmin(t38359, num(element(B14_22190->v, i_22861))); })); }); put(T7_22851, Value(t38362), Value(t38361)); t38361; }); });
double band7_22865 = Jmax(0.0, ({ double t38365 = ({ double t38364 = f2572(Value(({ Value t38363 = add(lo_22846, element(V6_22859, (e_22864 + 1.0))); Jmax(num(t38363), num(element(V6_22859, (e_22864 + 2.0)))); })), z_22842, yh_22054, H0_22051, f3_22042, dz_22034); Jmin(t38364, num(element(B14_22190->v, i_22861))); }); (t38365 - num(element(T7_22851, i_22861))); })); double open11_22866 = (num(element(V6_22859, (e_22864 + 3.0))) * full_22850);
(void)({ double t38369 = i_22861; ({ const double t38368 = ({ Value t38367 = element(T7_22851, i_22861); Jmax(num(t38367), num(({ Value t38366 = add(element(T7_22851, i_22861), Value((band7_22865 * (1.0 - open11_22866)))); add(t38366, Value(((Jmin(band7_22865, 90.0) * num(element(V6_22859, (e_22864 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_22866)))))); }))); }); put(U2_22852, Value(t38369), Value(t38368)); t38368; }); });
if (({ Value t38370 = element(U2_22852, i_22861); less(t38370, add(element(T7_22851, i_22861), Value(1.0)), 1); })) {
(void)(any2_22849 = true);
}
}
} }
if (!any2_22849) {
return undefined;
}
(void)({ const Value t38371 = c2_22021->v; invoke(t38371, NM(119), SITE(24488), nullptr, uint32_t(0)); });
(void)({ const Value t38372 = c2_22021->v; ({ const Value t38373[] = {x02_22845, element(T7_22851, 0.0)}; invoke(t38372, NM(326), SITE(24489), t38373, uint32_t(2)); }); });
{ double i_22869 = 1.0;
for (; ({ double t38375 = i_22869; less(Value(t38375), N8_22844, 0); }); (i_22869 = (i_22869 + 1.0))) {
{
Value x_22870 = add(x02_22845, Value(({ double t38376 = i_22869; (t38376 * num(SP_22124->v)); }))); bool on14_22871 = ({ Value t38377 = element(U2_22852, i_22869); less(t38377, add(element(T7_22851, i_22869), Value(1.5)), 1); }); double e_22872 = (double(i32(num(add(i0_22843, Value(i_22869)))) & i32(1023.0)) * M8_22855);
if ((on14_22871 && ({ Value t38378 = element(U2_22852, (i_22869 - 1.0)); less(t38378, add(element(T7_22851, (i_22869 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38379 = c2_22021->v; ({ const Value t38380[] = {Value((num(x_22870) - ({ Value t38381 = SP_22124->v; (num(t38381) * num(element(V6_22859, (e_22872 + 5.0)))); }))), Value(({ double t38383 = (num(({ Value t38382 = element(T7_22851, i_22869); add(t38382, element(T7_22851, (i_22869 - 1.0))); })) / 2.0); (t38383 - num(element(V6_22859, (e_22872 + 6.0)))); }))}; invoke(t38379, NM(276), SITE(24490), t38380, uint32_t(2)); }); });
}
(void)({ const Value t38384 = c2_22021->v; ({ const Value t38385[] = {x_22870, Value(({ Value t38386 = element(T7_22851, i_22869); (num(t38386) - num((on14_22871 ? element(V6_22859, (e_22872 + 7.0)) : Value(0.0)))); }))}; invoke(t38384, NM(276), SITE(24491), t38385, uint32_t(2)); }); });
}
} }
{ double i_22873 = (num(N8_22844) - 1.0);
for (; (i_22873 >= 0.0); (i_22873 = (i_22873 - 1.0))) {
{
(void)({ const Value t38388 = c2_22021->v; ({ const Value t38389[] = {add(x02_22845, Value(({ double t38390 = i_22873; (t38390 * num(SP_22124->v)); }))), element(U2_22852, i_22873)}; invoke(t38388, NM(276), SITE(24492), t38389, uint32_t(2)); }); });
if (truthy(({ const Value t38394 = ({ const double t38392 = i_22873; !truthy(t38392) ? Value(t38392) : Value(({ Value t38391 = element(U2_22852, i_22873); less(t38391, add(element(T7_22851, i_22873), Value(4.0)), 1); })); }); !truthy(t38394) ? t38394 : Value(({ Value t38393 = element(U2_22852, (i_22873 - 1.0)); less(t38393, add(element(T7_22851, (i_22873 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_22874 = (double(i32(num(add(i0_22843, Value(i_22873)))) & i32(1023.0)) * M8_22855);
(void)({ const Value t38395 = c2_22021->v; ({ const Value t38396[] = {add(x02_22845, Value(({ double t38398 = ({ double t38397 = i_22873; (t38397 - num(element(V6_22859, (e_22874 + 5.0)))); }); (t38398 * num(SP_22124->v)); }))), Value(({ double t38400 = (num(({ Value t38399 = element(U2_22852, i_22873); add(t38399, element(U2_22852, (i_22873 - 1.0))); })) / 2.0); (t38400 - num(element(V6_22859, (e_22874 + 8.0)))); }))}; invoke(t38395, NM(276), SITE(24493), t38396, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38401 = c2_22021->v; invoke(t38401, NM(277), SITE(24494), nullptr, uint32_t(0)); });
if (!closed2_22860) {
{ double i_22875 = 1.0;
for (; ({ double t38403 = i_22875; (t38403 < (num(N8_22844) - 1.0)); }); (i_22875 = (i_22875 + 1.0))) {
{
double e_22876 = (double(i32(num(add(i0_22843, Value(i_22875)))) & i32(1023.0)) * M8_22855); Value r4_22877 = element(V6_22859, (e_22876 + 9.0));
if (less(r4_22877, Value(0.3), 1)) {
continue;
}
Value k2_22878 = ({ const Value t38404[] = {Value(({ Value t38405 = element(U2_22852, i_22875); (num(t38405) - num(element(T7_22851, i_22875))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38404, uint32_t(3)); });
if (less(k2_22878, Value(0.05), 0)) {
continue;
}
Value a2_22879 = element(V6_22859, (e_22876 + 10.0)); Value b_22880 = element(V6_22859, (e_22876 + 11.0)); double h5_22881 = (((1.4 + (2.6 * num(a2_22879))) * num(k2_22878)) * num(kz_22854)); Value y_22882 = ({ Value t38407 = add(element(U2_22852, i_22875), Value(1.0)); add(t38407, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38406 = element(U2_22852, i_22875); (num(t38406) - num(element(T7_22851, i_22875))); })))) * num(b_22880)) * num(b_22880)))); }); double w2_22883 = (h5_22881 * (0.9 + (2.2 * num(r4_22877)))); Value x_22884 = add(x02_22845, Value(({ double t38408 = (num(add(Value(i_22875), a2_22879)) - 0.5); (t38408 * num(SP_22124->v)); })));
if (less(y_22882, Value((num(element(B14_22190->v, i_22875)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38409 = c2_22021->v; ({ const Value t38410[] = {Value((num(x_22884) - w2_22883)), y_22882}; invoke(t38409, NM(326), SITE(24495), t38410, uint32_t(2)); }); });
(void)({ const Value t38411 = c2_22021->v; ({ const Value t38412[] = {Value((num(x_22884) - (w2_22883 * 0.6))), Value((num(y_22882) - (h5_22881 * 0.8)))}; invoke(t38411, NM(276), SITE(24496), t38412, uint32_t(2)); }); });
(void)({ const Value t38413 = c2_22021->v; ({ const Value t38414[] = {add(x_22884, Value((w2_22883 * 0.1))), Value((num(y_22882) - h5_22881))}; invoke(t38413, NM(276), SITE(24497), t38414, uint32_t(2)); }); });
(void)({ const Value t38415 = c2_22021->v; ({ const Value t38416[] = {add(x_22884, Value((w2_22883 * 0.7))), Value((num(y_22882) - (h5_22881 * 0.6)))}; invoke(t38415, NM(276), SITE(24498), t38416, uint32_t(2)); }); });
(void)({ const Value t38417 = c2_22021->v; ({ const Value t38418[] = {add(x_22884, Value(w2_22883)), y_22882}; invoke(t38417, NM(276), SITE(24499), t38418, uint32_t(2)); }); });
(void)({ const Value t38419 = c2_22021->v; invoke(t38419, NM(277), SITE(24500), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38424 = c2_22021->v; ({ const Value t38423 = ({ const Value t38420[] = {f2592(z_22842, f2588(({ const Value t38421 = L5_22079->v; ({ const Value t38422[] = {col_22848}; invoke(t38421, NM(193), SITE(24501), t38422, uint32_t(1)); }); }), Value(0.5), snowy7_22111, white2_22073), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), Value(0.9)}; call(G.css2_2554, undefined, t38420, uint32_t(2)); }); set(t38424, NM(27), t38423, SITE(24502)); t38423; }); });
(void)({ const Value t38425 = c2_22021->v; invoke(t38425, NM(204), SITE(24503), nullptr, uint32_t(0)); });
return undefined;
}
// headland 83424
Value f2337(double n3_22952, Value z_22953, double dx_22954, double i0_22955, double N8_22956, Value x02_22957, Box* B14_22190, Box* Y_22189, Value RIM3_22193, Box* RG_22035, Box* ra_22074, Box* rb_22075, Value world_22023, Box* c2_22021, Box* SP_22124, Box* airy2_22120, Box* time_22036, Box* L5_22079, Box* f3_22042, Box* dz_22034, Box* tone3_22122, Box* rock3_22116, Value J4_22191, Box* ground8_22115, Value st6_22024, Box* here3_22049) { 
double m3_22958 = (num(f3_22042->v) / num(add(z_22953, dz_22034->v))); Value r4_22959 = f2592(z_22953, rock3_22116->v, ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049);
double a2_22960 = (-1.0);
{ double i_22980 = 0.0;
for (; (i_22980 <= N8_22956); (i_22980 = (i_22980 + 1.0))) {
{
bool on14_22981 = (((i_22980 < N8_22956) && (({ Value t38543 = element(B14_22190->v, i_22980); (num(t38543) - num(element(Y_22189->v, i_22980))); }) > 3.0)) && !truthy(element(J4_22191, i_22980)));
if ((on14_22981 && (a2_22960 < 0.0))) {
(void)(a2_22960 = i_22980);
}
if ((!on14_22981 && (a2_22960 >= 0.0))) {
{
(void)({ double t38544 = a2_22960; f2338(t38544, (i_22980 - 1.0), m3_22958, B14_22190, Y_22189, RIM3_22193, RG_22035, ra_22074, rb_22075, world_22023, n3_22952, i0_22955, c2_22021, x02_22957, SP_22124, r4_22959, z_22953, airy2_22120, time_22036, L5_22079, st6_22024, here3_22049); });
(void)(a2_22960 = (-1.0));
}
}
}
} }
return undefined;
}
// littles13 84709
Value f2432(Box* s2_22044, Value world_22023, Box* RG_22035, Box* land2_22039, Box* motor_22153, Box* PX_22057, Value box11_22022, Box* f3_22042, Box* dz_22034, Box* right2_22056, Box* clearOf_22180, Box* L5_22079, Box* white2_22073, Box* here3_22049, Box* bare6_22070, Box* autumn2_22069, Box* sunEl_22061, Box* doy_22068, Value rested_22240, Box* carX_22052, Box* near15_22173, Value cuts2_22181, Value rill_22103, Box* seaNow_22147) { Globals& G = *now_; 
double G22_23674 = 210.0; Value out11_23675 = Value(array());
{ Box* i_23676 = box(Value(std::floor(((num(s2_22044->v) - 640.0) / G22_23674))));
for (bool t40533 = false;; t40533 = true) { if (t40533) { i_23676 = box(i_23676->v); (i_23676->v = Value((num(i_23676->v) + 1.0)));
 } if (!({ Value t40534 = i_23676->v; less(t40534, Value(std::floor((num(add(s2_22044->v, Value(960.0))) / G22_23674))), 2); })) break;
{
if ((({ Value t40537 = ({ const Value t40535[] = {get(world_22023, NM(492), SITE(25697)), Value(960.0), i_23676->v}; call(G.hash_268, undefined, t40535, uint32_t(3)); }); less(t40537, ({ const Value t40536 = get(get(world_22023, NM(104), SITE(25698)), NM(1132), SITE(25699)); truthy(t40536) ? t40536 : Value(0.74); }), 1); }) && ({ double t40539 = Jmod(num(i_23676->v), 37.0); !(t40539 == double(i32((num(({ const Value t40538[] = {get(world_22023, NM(492), SITE(25700)), Value(965.0), Value(std::floor((num(i_23676->v) / 37.0)))}; call(G.hash_268, undefined, t40538, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23677 = (num(({ Value t40541 = add(i_23676->v, Value(0.15)); add(t40541, Value((0.7 * num(({ const Value t40540[] = {get(world_22023, NM(492), SITE(25701)), Value(961.0), i_23676->v}; call(G.hash_268, undefined, t40540, uint32_t(3)); }))))); })) * G22_23674); Value RR_23678 = element(RG_22035->v, get(({ const Value t40542 = world_22023; ({ const Value t40543[] = {Value(X_23677), Value(12.0)}; invoke(t40542, NM(81), SITE(25702), t40543, uint32_t(2)); }); }), NM(650), SITE(25703))); Value l_23679 = get(RR_23678, NM(461), SITE(25704)); Value rare4_23680 = ({ const Value t40546 = get(RR_23678, NM(1554), SITE(25705)); !truthy(t40546) ? t40546 : Value(({ double t40545 = Jmod(num(i_23676->v), 37.0); (t40545 == double(i32((num(({ const Value t40544[] = {get(world_22023, NM(492), SITE(25706)), Value(965.0), Value(std::floor((num(i_23676->v) / 37.0)))}; call(G.hash_268, undefined, t40544, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23681 = (truthy(rare4_23680) ? get(RR_23678, NM(1554), SITE(25707)) : l_23679);
if (!truthy(lengthOf(li_23681, SITE(25708)))) {
continue;
}
double a2_23682 = ({ Value t40550 = ({ const Value t40547[] = {get(world_22023, NM(492), SITE(25709)), (truthy(rare4_23680) ? Value(std::floor((num(i_23676->v) / 37.0))) : i_23676->v), Value((truthy(rare4_23680) ? 3.0 : 2.0))}; call(G.spread_2677, undefined, t40547, uint32_t(3)); }); (num(t40550) * num(({ const Value t40548 = li_23681; ({ const Value t40549[] = {Value(function(w2433, "", 2, {}, 2)), Value(0.0)}; invoke(t40548, NM(132), SITE(25710), t40549, uint32_t(2)); }); }))); }); Value p_23683 = element(li_23681, 0.0);
for (Walk t40551(li_23681); t40551.next();) { Value r4_23689 = t40551.now();
if (((a2_23682 = ({ double t40552 = a2_23682; (t40552 - num(element(r4_23689, 1.0))); })) <= 0.0)) {
{
(void)(p_23683 = r4_23689);
break;
}
}
}
if (truthy((truthy(({ const Value t40556 = get(land2_22039->v, NM(271), SITE(25714)); ({ const Value t40557[] = {element(p_23683, 0.0)}; invoke(t40556, NM(1506), SITE(25715), t40557, uint32_t(1)); }); })) ? Value(!truthy(element(p_23683, 2.0))) : ({ const bool t40555 = !truthy(element(p_23683, 2.0)); !t40555 ? Value(t40555) : ({ const Value t40553 = get(get(land2_22039->v, NM(271), SITE(25711)), NM(1555), SITE(25712)); ({ const Value t40554[] = {element(p_23683, 0.0)}; invoke(t40553, NM(84), SITE(25713), t40554, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40559 = ({ const Value t40558 = get(RR_23678, NM(487), SITE(25716)); !truthy(t40558) ? t40558 : Value(!truthy(element(p_23683, 2.0))); }); !truthy(t40559) ? t40559 : Value(!truthy(get(get(world_22023, NM(104), SITE(25717)), NM(483), SITE(25718)))); }))) {
{
Value T7_23690 = ({ Value t40561; t40561 = ({ const Value t40564 = get(({ const Value t40562 = world_22023; ({ const Value t40563[] = {Value(X_23677)}; invoke(t40562, NM(480), SITE(25719), t40563, uint32_t(1)); }); }), NM(663), SITE(25720)); if (t40564.none()) goto L40560; ({ const Value t40565[] = {Value(function(w2434, "", 1, {}, 2))}; invoke(t40564, NM(208), SITE(25721), t40565, uint32_t(1)); }); }); L40560: t40561; });
if (truthy(({ const Value t40566 = T7_23690; !truthy(t40566) ? t40566 : Value(!truthy(get(T7_23690, NM(484), SITE(25722)))); }))) {
{
const Value t40567 = listOf(f382(world_22023, T7_23690)); Value e0_23692 = element(t40567, 0.0); Value e1_23693 = element(t40567, 1.0);
if ((less(Value(X_23677), add(e0_23692, Value(4.0)), 0) || (X_23677 > (num(e1_23693) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23684 = (truthy(element(p_23683, 2.0)) ? ({ const Value t40568[] = {element(p_23683, 2.0), element(p_23683, 3.0), ({ const Value t40569[] = {get(world_22023, NM(492), SITE(25723)), Value(963.0), i_23676->v}; call(G.hash_268, undefined, t40569, uint32_t(3)); })}; call(G.mix3_265, undefined, t40568, uint32_t(3)); }) : ({ Value t40572 = f2615(Value(X_23677), world_22023); add(t40572, Value((truthy(({ const Value t40570 = get(land2_22039->v, NM(271), SITE(25724)); ({ const Value t40571[] = {Value(X_23677), Value((-1.0))}; invoke(t40570, NM(763), SITE(25725), t40571, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40575 = ({ const Value t40574 = ({ const Value t40573 = motor_22153->v; !truthy(t40573) ? t40573 : Value(less(z_23684, Value(45.0), 1)); }); !truthy(t40574) ? t40574 : Value(less(z_23684, Value(56.0), 0)); }); !truthy(t40575) ? t40575 : element(p_23683, 2.0); }))) {
continue;
}
double wander2_23685 = ((equal(element(p_23683, 0.0), TX(1421)) || equal(element(p_23683, 0.0), TX(1821))) ? 700.0 : (equal(element(p_23683, 0.0), TX(2001)) ? 230.0 : (equal(element(p_23683, 0.0), TX(2000)) ? 340.0 : (equal(element(p_23683, 0.0), TX(1999)) ? 200.0 : 120.0))));
Value x_23686 = f2571(Value(X_23677), z_23684, carX_22052, s2_22044, f3_22042, dz_22034);
if (truthy(({ const bool t40584 = (((less(x_23686, Value(({ double t40577 = (num(get(box11_22022, NM(7), SITE(25726))) - 60.0); (t40577 - ({ double t40576 = (wander2_23685 * num(f3_22042->v)); (t40576 / num(add(z_23684, dz_22034->v))); })); })), 0) || less(x_23686, ({ Value t40579 = add(right2_22056->v, Value(60.0)); add(t40579, Value(({ double t40578 = (wander2_23685 * num(f3_22042->v)); (t40578 / num(add(z_23684, dz_22034->v))); }))); }), 1)) || !f2629(Value(X_23677), Value((less(z_23684, Value(45.0), 1) ? 60.0 : 16.0)), near15_22173)) || ((!truthy(element(p_23683, 2.0)) || less(z_23684, Value(80.0), 0)) && f2630(X_23677, cuts2_22181))); t40584 ? Value(t40584) : ({ const bool t40583 = (!truthy(element(p_23683, 2.0)) && less(f2615(Value(X_23677), world_22023), Value(41.0), 1)); !t40583 ? Value(t40583) : ({ const Value t40582 = ({ const Value t40580 = G.ONFOOT_2676; ({ const Value t40581[] = {element(p_23683, 0.0)}; invoke(t40580, NM(84), SITE(25727), t40581, uint32_t(1)); }); }); truthy(t40582) ? t40582 : element(p_23683, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40585 = z_23684; Value t40586 = element(p_23683, 0.0); f2430(X_23677, t40585, t40586, !!truthy(element(p_23683, 2.0)), RR_23678, world_22023, land2_22039, rill_22103, seaNow_22147); })) {
{
Value z2_23694 = Value(0.0);
if (truthy(({ const Value t40591 = element(p_23683, 2.0); !truthy(t40591) ? t40591 : Value(!truthy(({ Value t40588; t40588 = ({ const Value t40589 = get(get(world_22023, NM(104), SITE(25728)), NM(1552), SITE(25729)); if (t40589.none()) goto L40587; ({ const Value t40590[] = {element(p_23683, 0.0)}; invoke(t40589, NM(84), SITE(25730), t40590, uint32_t(1)); }); }); L40587: t40588; }))); }))) {
{
for (Walk t40592(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40592.next();) { Value u_23695 = t40592.now();
if (({ Value t40596 = ({ Value t40595 = element(p_23683, 2.0); add(t40595, Value((({ double t40594 = ({ Value t40593 = element(p_23683, 3.0); Jmax(num(t40593), num(add(element(p_23683, 2.0), Value(8.0)))); }); (t40594 - num(element(p_23683, 2.0))); }) * num(u_23695)))); }); f2430(X_23677, t40596, element(p_23683, 0.0), true, RR_23678, world_22023, land2_22039, rill_22103, seaNow_22147); })) {
{
(void)(z2_23694 = ({ Value t40599 = element(p_23683, 2.0); add(t40599, Value((({ double t40598 = ({ Value t40597 = element(p_23683, 3.0); Jmax(num(t40597), num(add(element(p_23683, 2.0), Value(8.0)))); }); (t40598 - num(element(p_23683, 2.0))); }) * num(u_23695)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23694)) {
continue;
}
(void)(z_23684 = z2_23694);
}
}
if (truthy(({ const Value t40611 = ({ const Value t40604 = ({ const Value t40600 = get(land2_22039->v, NM(271), SITE(25731)); ({ const Value t40601[] = {element(p_23683, 0.0)}; invoke(t40600, NM(1506), SITE(25732), t40601, uint32_t(1)); }); }); !truthy(t40604) ? t40604 : Value(!truthy(({ const Value t40602 = get(land2_22039->v, NM(271), SITE(25733)); ({ const Value t40603[] = {Value(X_23677), z_23684, Value((-1.0))}; invoke(t40602, NM(1556), SITE(25734), t40603, uint32_t(3)); }); }))); }); truthy(t40611) ? t40611 : ({ const Value t40610 = ({ const Value t40607 = ({ const Value t40605 = G.ASTRIDE_1985; ({ const Value t40606[] = {element(p_23683, 0.0)}; invoke(t40605, NM(84), SITE(25735), t40606, uint32_t(1)); }); }); !truthy(t40607) ? t40607 : Value(!truthy(element(p_23683, 2.0))); }); !truthy(t40610) ? t40610 : Value(!truthy(({ const Value t40608 = get(land2_22039->v, NM(271), SITE(25736)); ({ const Value t40609[] = {Value(X_23677), Value((-1.0))}; invoke(t40608, NM(137), SITE(25737), t40609, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40615 = element(p_23683, 5.0); !truthy(t40615) ? t40615 : Value(!truthy(({ const Value t40612 = p_23683; const Value t40613 = element(t40612, Value(5.0)); ({ const Value t40614[] = {made(SHAPE(472), {get(L5_22079->v, NM(65), SITE(25738)), white2_22073->v, here3_22049->v, Value((1.0 - num(bare6_22070->v))), autumn2_22069->v, sunEl_22061->v, doy_22068->v})}; call(t40613, t40612, t40614, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40616 = out11_23675; ({ const Value t40617[] = {made(SHAPE(473), {Value(X_23677), z_23684, element(p_23683, 0.0), (less(i_23676->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23676->v))) : i_23676->v), Value(function(w2435, "r", 1, {world_22023, Value(reinterpret_cast<uint64_t>(i_23676), 0)}, 2))})}; invoke(t40616, NM(2), SITE(25739), t40617, uint32_t(1)); }); });
}
} }
for (Walk t40618(({ double t40619 = (num(s2_22044->v) - 330.0); f2431(Value(t40619), add(s2_22044->v, Value(720.0)), Value((-1.0)), land2_22039, L5_22079, white2_22073, here3_22049, bare6_22070, autumn2_22069, sunEl_22061, doy_22068); })); t40618.next();) { Value q2_23697 = t40618.now();
{
Value x_23698 = ({ Value t40620 = get(q2_23697, NM(103), SITE(25740)); f2571(t40620, get(q2_23697, NM(493), SITE(25741)), carX_22052, s2_22044, f3_22042, dz_22034); }); double m3_23699 = ({ double t40621 = (40.0 * num(f3_22042->v)); (t40621 / num(add(get(q2_23697, NM(493), SITE(25742)), dz_22034->v))); });
if ((less(x_23698, Value((num(get(box11_22022, NM(7), SITE(25743))) - m3_23699)), 1) && less(x_23698, add(right2_22056->v, Value(m3_23699)), 0))) {
(void)({ const Value t40622 = out11_23675; ({ const Value t40623[] = {q2_23697}; invoke(t40622, NM(2), SITE(25744), t40623, uint32_t(1)); }); });
}
}
}
return out11_23675;
}
// function 85031
Value w2463(const Call& c) { (void)c;   Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t41266 = c2_22021->v; invoke(t41266, NM(204), SITE(26142), nullptr, uint32_t(0)); });
}
// top3 86384
double f2565(Value X_24602, Value world_22023, Value q2_24444, Value A4_24586, Value B15_24587) { Globals& G = *now_; 
Value k2_24603 = f2564(X_24602, A4_24586, B15_24587, world_22023); double i_24604 = std::floor((num(X_24602) / 0.62));
return (less(k2_24603, Value(0.04), 0) ? 0.0 : ({ double t43047 = (num(k2_24603) * (0.66 + (0.12 * num(({ const Value t43043[] = {get(world_22023, NM(492), SITE(27198)), Value(743.0), Value((num(X_24602) / 5.0))}; call(G.noise_269, undefined, t43043, uint32_t(3)); }))))); (t43047 + ({ double t43046 = (0.03 + ({ double t43045 = (0.1 * (1.0 - num(q2_24444))); (t43045 * num(({ const Value t43044[] = {get(world_22023, NM(492), SITE(27199)), Value(746.0), Value(i_24604)}; call(G.hash_268, undefined, t43044, uint32_t(3)); }))); })); (t43046 * Jmin(1.0, (num(k2_24603) * 4.0))); })); }));
}
// Y 86585
double f2701(Value m3_25249, double base11_25215, Box* lo_25210, double span7_25214, Value h4_25197, Value air_25212) { 
return ((base11_25215 - 2.0) - ({ double t43929 = ((num(m3_25249) - num(lo_25210->v)) / span7_25214); (t43929 * (num(h4_25197) - (truthy(air_25212) ? 29.0 : 45.0))); }));
}
// no 86739
Value f2721(Value m4_25322, Value signs_25239, double half6_25319) { 
return ({ const Value t43973 = signs_25239; ({ const Value t43974[] = {Value(function(w2722, "", 1, {m4_25322, Value(half6_25319)}, 2))}; invoke(t43973, NM(73), SITE(27888), t43974, uint32_t(1)); }); });
}
// function 90172
Value w2795(const Call& c) { (void)c;     Value i_25781 = c[0]; 
return Value((!equal(get(i_25781, NM(83), SITE(28521)), TX(616)) || less(get(i_25781, NM(493), SITE(28522)), Value(90.0), 0)));
}
// y 91644
Value f2834(Value X_26035, Value zz_26036, Value K2_26010, Value land2_26018) { 
return ({ const Value t45565 = K2_26010; ({ const Value t45566[] = {(less(zz_26036, Value(60.0), 0) ? ({ const Value t45567 = get(K2_26010, NM(500), SITE(28873)); ({ const Value t45568[] = {X_26035}; invoke(t45567, NM(42), SITE(28874), t45568, uint32_t(1)); }); }) : ({ const Value t45569 = land2_26018; ({ const Value t45570[] = {X_26035, zz_26036}; invoke(t45569, NM(81), SITE(28875), t45570, uint32_t(2)); }); })), zz_26036}; invoke(t45565, NM(593), SITE(28876), t45566, uint32_t(2)); }); });
}
// wall6 92893
bool f2921(double i_26659, Value i0_26503, Value dx_26506, Value Y_26508, Value K2_26500, Value on14_26518, bool rim4_26520, Value z_26502, Value sd_26516) { Globals& G = *now_; 
double X_26660 = (num(add(i0_26503, Value(i_26659))) * num(dx_26506));
return (((({ Value t46797 = element(Y_26508, i_26659); less(t46797, add(get(K2_26500, NM(591), SITE(29550)), Value(30.0)), 0); }) && less(({ const Value t46798[] = {Value(X_26660)}; call(on14_26518, undefined, t46798, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_26520 && less(z_26502, Value(300.0), 0)) && less(z_26502, ({ const Value t46799[] = {sd_26516, Value(X_26660)}; call(G.edge5_2956, undefined, t46799, uint32_t(2)); }), 0))) && !truthy(({ const Value t46804 = ({ const bool t46800 = !rim4_26520; !t46800 ? Value(t46800) : get(K2_26500, NM(857), SITE(29551)); }); !truthy(t46804) ? t46804 : Value(({ Value t46803 = element(Y_26508, i_26659); less(t46803, ({ const Value t46801 = K2_26500; ({ const Value t46802[] = {Value((G.RIVER_2950 + 0.6)), z_26502}; invoke(t46801, NM(593), SITE(29552), t46802, uint32_t(2)); }); }), 1); })); })));
}
// at19 102990
Value f3143(double e_28329, double id_28290, Value time_28289) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t50450[] = {Value(id_28290), Value(e_28329)}; call(G.hash_268, undefined, t50450, uint32_t(2)); })) - 0.5)))), Value(({ double t50452 = (num(add(Value(2.35), ({ const Value t50451[] = {Value(id_28290), Value(e_28329), Value(2.0)}; call(G.hash_268, undefined, t50451, uint32_t(3)); }))) - 0.3); (t50452 + (0.03 * std::sin(((num(time_28289) * 4.0) + e_28329)))); }))});
}
// function 103021
Value w3148(const Call& c) { (void)c;   const double X_28368 = num(c.fn->held_()[0]); const Value wide4_28366 = c.fn->held_()[1];  Value q2_28372 = c[0]; 
return Value(((equal(get(q2_28372, NM(83), SITE(31812)), TX(616)) && less(get(q2_28372, NM(493), SITE(31813)), Value(90.0), 0)) && ({ double t50479 = std::fabs(((X_28368 + 2.6) - num(get(q2_28372, NM(103), SITE(31814))))); less(Value(t50479), ({ const Value t50478 = element(wide4_28366, get(q2_28372, NM(478), SITE(31815))); truthy(t50478) ? t50478 : Value(9.0); }), 0); })));
}
// cityblock 105418
Value f3236(Value K2_29227, Value P15_29228, Value r4_29229, Value mat5_29230, Value i_29231, Value W9_29232, Value X_29233) { Globals& G = *now_; 
const Value t52308 = K2_29227; needObject(t52308); Value L5_29234 = get(t52308, NM(207), SITE(32771)); Value c2_29235 = get(t52308, NM(186), SITE(32772)); Value town2_29236 = ({ const Value t52309 = get(K2_29227, NM(450), SITE(32773)); ({ const Value t52310[] = {Value(function(w3237, "", 1, {X_29233}, 2))}; invoke(t52309, NM(208), SITE(32774), t52310, uint32_t(1)); }); }); Value named_29237 = (truthy(town2_29236) ? ({ const Value t52312 = ({ const Value t52311[] = {get(K2_29227, NM(500), SITE(32775)), town2_29236, W9_29232, Value(5.0), Value(6.0)}; call(G.once2_1135, undefined, t52311, uint32_t(5)); }); ({ const Value t52313[] = {i_29231}; invoke(t52312, NM(229), SITE(32776), t52313, uint32_t(1)); }); }) : Value((-1.0))); Value u_29238 = (equal(named_29237, Value(4.0)) ? Value(0.6) : (less(named_29237, Value(0.0), 3) ? Value(0.1) : ({ const Value t52314[] = {Value(function(w3238, "", 1, {K2_29227}, 2)), i_29231}; call(G.lot_3312, undefined, t52314, uint32_t(2)); }))); double w_29239 = (num(W9_29232) - 2.4);

if (less(u_29238, Value(0.28), 0)) {
{
double fl_29264 = (9.0 + double(i32((num(({ const Value t52315[] = {Value(2.0)}; call(r4_29229, undefined, t52315, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29265 = (3.4 + (fl_29264 * 3.3)); Value wall6_29266 = ({ const Value t52316[] = {({ Value t52318 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52318, double(i32((num(({ const Value t52317[] = {Value(3.0)}; call(r4_29229, undefined, t52317, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52316, uint32_t(1)); });
(void)({ const Value t52319 = P15_29228; ({ const Value t52320[] = {Value(0.0), Value(0.0), Value(w_29239), Value(h4_29265), wall6_29266}; invoke(t52319, NM(476), SITE(32777), t52320, uint32_t(5)); }); });
(void)f3240(0.0, w_29239, 4.0, i_29231, P15_29228, K2_29227, L5_29234, mat5_29230);
(void)f3239(0.4, 3.6, (w_29239 - 0.8), (h4_29265 - 4.0), 7.0, fl_29264, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29231, c2_29235, P15_29228, K2_29227, L5_29234);
if (less(named_29237, Value(0.0), 3)) {
{
(void)({ const Value t52321 = P15_29228; ({ const Value t52322[] = {Value((w_29239 * 0.3)), Value(h4_29265), Value((w_29239 * 0.4)), Value(2.6), wall6_29266}; invoke(t52321, NM(476), SITE(32778), t52322, uint32_t(5)); }); });
(void)({ const Value t52323 = P15_29228; ({ const Value t52324[] = {Value((w_29239 * 0.1)), Value((h4_29265 + 2.6)), Value((w_29239 * 0.8)), Value(2.4), ({ const Value t52325[] = {({ Value t52327 = G.STRONG_3088; element(t52327, double(i32((num(({ const Value t52326[] = {Value(5.0)}; call(r4_29229, undefined, t52326, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52325, uint32_t(1)); })}; invoke(t52323, NM(476), SITE(32779), t52324, uint32_t(5)); }); });
(void)({ const Value t52328 = P15_29228; ({ const Value t52329[] = {element(listed({TX(2217), TX(2218), TX(2219), TX(2220)}), named_29237), Value((w_29239 / 2.0)), Value((h4_29265 + 3.1)), Value(1.5), ({ const Value t52330 = K2_29227; ({ const Value t52331[] = {G.WHITE16_3285, Value(0.95)}; invoke(t52330, NM(555), SITE(32780), t52331, uint32_t(2)); }); })}; invoke(t52328, NM(39), SITE(32781), t52329, uint32_t(5)); }); });
if (less(get(L5_29234, NM(65), SITE(32782)), Value(0.01), 1)) {
(void)({ const Value t52332[] = {K2_29227, ({ const Value t52333 = P15_29228; ({ const Value t52334[] = {Value((w_29239 / 2.0))}; invoke(t52333, NM(477), SITE(32783), t52334, uint32_t(1)); }); }), ({ const Value t52335 = P15_29228; ({ const Value t52336[] = {Value((h4_29265 + 3.8))}; invoke(t52335, NM(560), SITE(32784), t52336, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29228, NM(302), SITE(32785))))), G.WARM17_3286, Value((0.3 * num(get(L5_29234, NM(65), SITE(32786)))))}; call(G.glow3_3175, undefined, t52332, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52337 = P15_29228; ({ const Value t52338[] = {listed({listed({listed({Value((w_29239 / 2.0)), Value(h4_29265)}), listed({Value((w_29239 / 2.0)), Value((h4_29265 + 9.0))})})}), ({ const Value t52339[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29230, undefined, t52339, uint32_t(1)); }), Value(1.2)}; invoke(t52337, NM(210), SITE(32787), t52338, uint32_t(3)); }); });
}
}
} else {
if (less(u_29238, Value(0.46), 0)) {
{
double h4_29267 = (46.0 + (40.0 * num(({ const Value t52340[] = {Value(2.0)}; call(r4_29229, undefined, t52340, uint32_t(1)); })))); Value glass3_29268 = ({ const Value t52341[] = {({ Value t52343 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52343, double(i32((num(({ const Value t52342[] = {Value(3.0)}; call(r4_29229, undefined, t52342, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52341, uint32_t(1)); });
(void)({ const Value t52344 = P15_29228; ({ const Value t52345[] = {Value((-0.6)), Value(0.0), Value((w_29239 + 1.2)), Value(5.0), ({ const Value t52346[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29230, undefined, t52346, uint32_t(1)); })}; invoke(t52344, NM(476), SITE(32788), t52345, uint32_t(5)); }); });
(void)f3240((-0.4), (w_29239 + 0.8), 3.0, i_29231, P15_29228, K2_29227, L5_29234, mat5_29230);
(void)({ const Value t52347 = P15_29228; ({ const Value t52348[] = {(less(({ const Value t52349[] = {Value(4.0)}; call(r4_29229, undefined, t52349, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29267)}), listed({Value((w_29239 * 0.55)), Value((h4_29267 + 5.0))}), listed({Value((w_29239 - 1.0)), Value(h4_29267)}), listed({Value((w_29239 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29267)}), listed({Value((w_29239 - 1.0)), Value((h4_29267 + 7.0))}), listed({Value((w_29239 - 1.0)), Value(5.0)})})), glass3_29268}; invoke(t52347, NM(562), SITE(32789), t52348, uint32_t(2)); }); });
(void)f3239(1.4, 5.4, (w_29239 - 2.8), (h4_29267 - 7.0), 6.0, double(i32((h4_29267 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29231, c2_29235, P15_29228, K2_29227, L5_29234);
(void)({ const Value t52350 = P15_29228; ({ const Value t52351[] = {({ const Value t52352 = global(NM(122), SITE(32790)); ({ const Value t52353[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3241, "", 2, {Value(w_29239), Value(h4_29267)}, 2))}; invoke(t52352, NM(123), SITE(32791), t52353, uint32_t(2)); }); }), ({ const Value t52354 = K2_29227; ({ const Value t52355[] = {get(K2_29227, NM(49), SITE(32792)), Value(0.22)}; invoke(t52354, NM(555), SITE(32793), t52355, uint32_t(2)); }); }), Value(0.7)}; invoke(t52350, NM(210), SITE(32794), t52351, uint32_t(3)); }); });
}
} else {
if (less(u_29238, Value(0.66), 0)) {
{
Value wall6_29271 = ({ const Value t52356[] = {({ Value t52358 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52358, double(i32((num(({ const Value t52357[] = {Value(2.0)}; call(r4_29229, undefined, t52357, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52356, uint32_t(1)); }); Value rim4_29272 = ({ const Value t52359[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29230, undefined, t52359, uint32_t(1)); }); double h4_29273 = 13.4;
(void)({ const Value t52360 = P15_29228; ({ const Value t52361[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29273)}), listed({Value((w_29239 - 3.0)), Value(h4_29273)}), listed({Value(w_29239), Value(h4_29273), Value(w_29239), Value((h4_29273 - 3.0))}), listed({Value(w_29239), Value(0.0)})}), wall6_29271}; invoke(t52360, NM(747), SITE(32795), t52361, uint32_t(2)); }); });
(void)f3240(0.0, w_29239, 4.0, i_29231, P15_29228, K2_29227, L5_29234, mat5_29230);
{ double f3_29274 = 1.0;
for (; (f3_29274 < 4.0); (f3_29274 = (f3_29274 + 1.0))) {
{
(void)({ const Value t52363 = P15_29228; ({ const Value t52364[] = {Value((-0.3)), Value(((f3_29274 * 3.3) + 0.2)), Value((w_29239 + 0.5)), Value(0.4), rim4_29272, Value(false)}; invoke(t52363, NM(476), SITE(32796), t52364, uint32_t(6)); }); });
(void)({ double t52365 = ((f3_29274 * 3.3) + 0.8); Value t52366 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3239(0.6, t52365, (w_29239 - 1.4), 2.5, 7.0, 1.0, t52366, (20.0 + f3_29274), i_29231, c2_29235, P15_29228, K2_29227, L5_29234); });
}
} }
(void)({ const Value t52367 = P15_29228; ({ const Value t52368[] = {Value((w_29239 * 0.36)), Value(h4_29273), Value((w_29239 * 0.22)), Value(3.4), wall6_29271}; invoke(t52367, NM(476), SITE(32797), t52368, uint32_t(5)); }); });
(void)({ const Value t52369 = P15_29228; ({ const Value t52370[] = {listed({listed({listed({Value((w_29239 * 0.47)), Value((h4_29273 + 3.4))}), listed({Value((w_29239 * 0.47)), Value((h4_29273 + 7.0))})})}), ({ const Value t52371[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29230, undefined, t52371, uint32_t(1)); }), Value(1.2)}; invoke(t52369, NM(210), SITE(32798), t52370, uint32_t(3)); }); });
if (equal(named_29237, Value(4.0))) {
(void)({ const Value t52372 = P15_29228; ({ const Value t52373[] = {TX(2221), Value((w_29239 * 0.47)), Value((h4_29273 + 1.0)), Value(1.0), ({ const Value t52374 = K2_29227; ({ const Value t52375[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52374, NM(555), SITE(32799), t52375, uint32_t(2)); }); })}; invoke(t52372, NM(39), SITE(32800), t52373, uint32_t(5)); }); });
}
}
} else {
if (less(u_29238, Value(0.82), 0)) {
{
{ double e_29275 = 0.0;
for (; (e_29275 < 3.0); (e_29275 = (e_29275 + 1.0))) {
{
double a2_29276 = (e_29275 * 7.2); Value q2_29277 = ({ Value t52378 = G.STRONG_3088; element(t52378, double(i32((num(({ const Value t52377[] = {Value((10.0 + e_29275))}; call(r4_29229, undefined, t52377, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52379 = P15_29228; ({ const Value t52380[] = {Value(a2_29276), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52381[] = {q2_29277}; call(mat5_29230, undefined, t52381, uint32_t(1)); })}; invoke(t52379, NM(476), SITE(32801), t52380, uint32_t(5)); }); });
if (less(get(P15_29228, NM(302), SITE(32802)), Value(4.0), 1)) {
(void)({ const Value t52382 = P15_29228; ({ const Value t52383[] = {({ const Value t52384 = global(NM(122), SITE(32803)); ({ const Value t52385[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3242, "", 2, {Value(a2_29276)}, 2))}; invoke(t52384, NM(123), SITE(32804), t52385, uint32_t(2)); }); }), ({ const Value t52386[] = {K2_29227, Value(0.13)}; call(G.shade8_3292, undefined, t52386, uint32_t(2)); }), Value(0.6)}; invoke(t52382, NM(210), SITE(32805), t52383, uint32_t(3)); }); });
}
(void)({ const Value t52387 = P15_29228; ({ const Value t52388[] = {Value((a2_29276 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52389 = K2_29227; ({ const Value t52390[] = {({ const Value t52391 = K2_29227; ({ const Value t52392[] = {({ const Value t52393 = L5_29234; ({ const Value t52394[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52393, NM(193), SITE(32806), t52394, uint32_t(1)); }); }), G.WARM17_3286, Value((0.75 * num(get(L5_29234, NM(65), SITE(32807)))))}; invoke(t52391, NM(556), SITE(32808), t52392, uint32_t(3)); }); })}; invoke(t52389, NM(555), SITE(32809), t52390, uint32_t(1)); }); })}; invoke(t52387, NM(476), SITE(32810), t52388, uint32_t(5)); }); });
(void)({ const Value t52395 = P15_29228; ({ const Value t52396[] = {listed({listed({Value((a2_29276 + 0.3)), Value(2.2)}), listed({Value(a2_29276), Value(2.9)}), listed({Value((a2_29276 + 3.9)), Value(2.9)}), listed({Value((a2_29276 + 3.7)), Value(2.2)})}), ({ const Value t52397[] = {({ Value t52399 = G.STRONG_3088; element(t52399, double(i32((num(({ const Value t52398[] = {Value((20.0 + e_29275))}; call(r4_29229, undefined, t52398, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52397, uint32_t(1)); })}; invoke(t52395, NM(562), SITE(32811), t52396, uint32_t(2)); }); });
(void)({ const Value t52400 = P15_29228; ({ const Value t52401[] = {Value((a2_29276 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52402[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29230, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(476), SITE(32812), t52401, uint32_t(5)); }); });
(void)({ const Value t52403 = P15_29228; ({ const Value t52404[] = {({ Value t52405 = listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2226), TX(2227)}); element(t52405, Jmod(double(i32(num(add(i_29231, Value(e_29275)))) & i32(255.0)), 6.0)); }), Value((a2_29276 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52406 = K2_29227; ({ const Value t52407[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52406, NM(555), SITE(32813), t52407, uint32_t(2)); }); })}; invoke(t52403, NM(39), SITE(32814), t52404, uint32_t(5)); }); });
if ((less(({ const Value t52408[] = {Value((30.0 + e_29275))}; call(r4_29229, undefined, t52408, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52409[] = {K2_29227, add(i_29231, Value(e_29275))}; call(G.day10_3080, undefined, t52409, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52410 = K2_29227; ({ const Value t52411[] = {add(add(X_29233, Value(a2_29276)), Value(1.8)), Value(60.0), ({ Obj* t52412 = object(2); copyInto(t52412, ({ const Value t52413 = K2_29227; ({ const Value t52414[] = {add(i_29231, Value(e_29275))}; invoke(t52413, NM(631), SITE(32815), t52414, uint32_t(1)); }); })); t52412->put(NM(370), Value((truthy(double(i32(e_29275) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52412}; })}; invoke(t52410, NM(505), SITE(32816), t52411, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52417 = add(add(X_29233, Value(w_29239)), Value(0.6)); Value t52418 = ({ 0.0; undefined; }); f2980(K2_29227, TX(2175), t52417, Value(61.0), Value(8.0), i_29231, mat5_29230, t52418, ({ const Value t52415 = P15_29228; ({ const Value t52416[] = {Value(0.0)}; invoke(t52415, NM(560), SITE(32817), t52416, uint32_t(1)); }); })); });
}
} else {
if (less(u_29238, Value(0.93), 0)) {
{
double fl_29280 = (5.0 + double(i32((num(({ const Value t52419[] = {Value(2.0)}; call(r4_29229, undefined, t52419, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29281 = ({ const Value t52420[] = {({ Value t52422 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52422, double(i32((num(({ const Value t52421[] = {Value(3.0)}; call(r4_29229, undefined, t52421, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52420, uint32_t(1)); });
(void)({ const Value t52423 = P15_29228; ({ const Value t52424[] = {Value(0.0), Value(0.0), Value(w_29239), Value(((fl_29280 * 3.0) + 0.4)), wall6_29281}; invoke(t52423, NM(476), SITE(32818), t52424, uint32_t(5)); }); });
(void)f3239(0.5, 0.4, (w_29239 - 1.0), (fl_29280 * 3.0), 6.0, fl_29280, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29231, c2_29235, P15_29228, K2_29227, L5_29234);
{ double f3_29282 = 0.0;
for (; (f3_29282 < fl_29280); (f3_29282 = (f3_29282 + 1.0))) {
{
(void)({ const Value t52426 = P15_29228; ({ const Value t52427[] = {Value(0.4), Value(((f3_29282 * 3.0) + 0.3)), Value((w_29239 * 0.4)), Value(0.9), ({ const Value t52428[] = {({ Value t52430 = G.STRONG_3088; element(t52430, double(i32((num(({ const Value t52429[] = {Value(4.0)}; call(r4_29229, undefined, t52429, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52428, uint32_t(1)); }), Value(less(get(P15_29228, NM(302), SITE(32819)), Value(4.0), 1))}; invoke(t52426, NM(476), SITE(32820), t52427, uint32_t(6)); }); });
(void)({ const Value t52431 = P15_29228; ({ const Value t52432[] = {Value((w_29239 * 0.56)), Value(((f3_29282 * 3.0) + 0.3)), Value((w_29239 * 0.4)), Value(0.9), ({ const Value t52433[] = {({ Value t52435 = G.STRONG_3088; element(t52435, double(i32((num(({ const Value t52434[] = {Value(4.0)}; call(r4_29229, undefined, t52434, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29230, undefined, t52433, uint32_t(1)); }), Value(less(get(P15_29228, NM(302), SITE(32821)), Value(4.0), 1))}; invoke(t52431, NM(476), SITE(32822), t52432, uint32_t(6)); }); });
}
} }
{ double e_29283 = 0.0;
for (; (e_29283 < 4.0); (e_29283 = (e_29283 + 1.0))) {
(void)({ const Value t52437 = P15_29228; ({ const Value t52438[] = {listed({listed({listed({Value((w_29239 * (0.1 + (0.24 * e_29283)))), Value(((fl_29280 * 3.0) + 0.4))}), listed({Value((w_29239 * (0.1 + (0.24 * e_29283)))), Value(((fl_29280 * 3.0) + 1.6))})})}), ({ const Value t52439[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29230, undefined, t52439, uint32_t(1)); }), Value(1.0)}; invoke(t52437, NM(210), SITE(32823), t52438, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52440(listed({Value(4.0), Value(12.0), Value(19.0)})); t52440.next();) { Value a2_29284 = t52440.now();
(void)({ Value t52444 = (equal(a2_29284, Value(12.0)) ? TX(2175) : TX(2176)); Value t52445 = add(X_29233, a2_29284); double t52446 = (8.0 + (2.0 * num(({ const Value t52441[] = {a2_29284}; call(r4_29229, undefined, t52441, uint32_t(1)); })))); Value t52447 = add(i_29231, a2_29284); Value t52448 = ({ 0.0; undefined; }); f2980(K2_29227, t52444, t52445, Value(61.0), Value(t52446), t52447, mat5_29230, t52448, ({ const Value t52442 = P15_29228; ({ const Value t52443[] = {Value(0.0)}; invoke(t52442, NM(560), SITE(32824), t52443, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3236(const Call& c) { (void)c;  return Value(f3236(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// blanketman 106238
Value f3256(Value K2_29356, Value X_29357, Value z_29358, Value i_29359, Value dir_29360, Value walk6_29361) { Globals& G = *now_; if (missing(dir_29360)) dir_29360 = Value(1.0); 
(void)({ const Value t52634 = K2_29356; ({ const Value t52635[] = {X_29357, z_29358, ({ Obj* t52636 = object(3); copyInto(t52636, ({ const Value t52637 = K2_29356; ({ const Value t52638[] = {i_29359}; invoke(t52637, NM(631), SITE(32934), t52638, uint32_t(1)); }); })); t52636->put(NM(370), dir_29360); t52636->put(NM(496), walk6_29361); Value{t52636}; })}; invoke(t52634, NM(505), SITE(32935), t52635, uint32_t(3)); }); });
Value q2_29362 = ({ Value t52639 = G.WOOL_3317; element(t52639, Jmod(double(i32(num(i_29359)) & i32(255.0)), 5.0)); }); Value P15_29363 = ({ const Value t52640[] = {K2_29356, X_29357, z_29358, dir_29360, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_29362}; call(G.cloth_3315, undefined, t52640, uint32_t(6)); });
if (less(get(P15_29363, NM(302), SITE(32936)), Value(4.0), 1)) {
(void)({ const Value t52641 = P15_29363; ({ const Value t52642[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t52643 = K2_29356; ({ const Value t52644[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t52643, NM(555), SITE(32937), t52644, uint32_t(2)); }); }), Value(1.0)}; invoke(t52641, NM(210), SITE(32938), t52642, uint32_t(3)); }); });
}
(void)({ const Value t52645[] = {K2_29356, P15_29363, Value(0.02), Value(1.7)}; call(G.strawhat_3316, undefined, t52645, uint32_t(4)); });
return undefined;
}
// r4 111723
Value f3321(double e_30011, Value world_29991, Value n3_29982, Box* i_30005) { Globals& G = *now_; 
return ({ const Value t53940[] = {get(world_29991, NM(492), SITE(33729)), Value(((1750.0 + e_30011) + (num(n3_29982) * 7.0))), i_30005->v}; call(G.hash_268, undefined, t53940, uint32_t(3)); });
}
// H7 111727
Value f3322(double u_30012, Value land2_29994, Value n3_29982, Value f3_29995, double X_30007, double w_30008, double m3_29998, Value dx_29986) { 
return ({ Value t53943 = get(element(get(land2_29994, NM(855), SITE(33730)), n3_29982), NM(140), SITE(33731)); element(t53943, ({ const Value t53941 = land2_29994; ({ const Value t53942[] = {n3_29982, f3_29995, Value(Jround(((X_30007 + ((u_30012 * w_30008) / m3_29998)) / num(dx_29986))))}; invoke(t53941, NM(1494), SITE(33732), t53942, uint32_t(3)); }); })); });
}
// flush2 111809
Value f3330(Box* l_30093, Value run9_30092, Box* what_30094) { 
if (less(lengthOf(l_30093->v, SITE(33835)), Value(1.0), 1)) {
(void)({ const Value t54129 = run9_30092; ({ const Value t54130[] = {listed({what_30094->v, l_30093->v})}; invoke(t54129, NM(2), SITE(33836), t54130, uint32_t(1)); }); });
}
(void)(l_30093->v = Value(array()));
return undefined;
}
// table8 117393
Value f3493(Value K2_31275, Value Q6_31276, double X_31277, double z_31278, bool taken2_31279) { Globals& G = *now_; 
if (truthy(get(K2_31275, NM(1720), SITE(35540)))) {
return undefined;
}
double m3_31280 = ({ Value t56940 = get(K2_31275, NM(116), SITE(35541)); (num(t56940) / num(add(Value(z_31278), get(K2_31275, NM(587), SITE(35542))))); }); Value P15_31281 = ({ const Value t56941[] = {K2_31275, ({ const Value t56942 = K2_31275; ({ const Value t56943[] = {Value(X_31277), Value(z_31278)}; invoke(t56942, NM(592), SITE(35543), t56943, uint32_t(2)); }); }), ({ const Value t56944 = K2_31275; ({ const Value t56945[] = {add(({ const Value t56946 = Q6_31276; ({ const Value t56947[] = {Value(X_31277)}; invoke(t56946, NM(640), SITE(35544), t56947, uint32_t(1)); }); }), Value(0.3)), Value(z_31278)}; invoke(t56944, NM(593), SITE(35545), t56945, uint32_t(2)); }); }), Value(m3_31280), ({ const Value t56948 = K2_31275; ({ const Value t56949[] = {get(K2_31275, NM(49), SITE(35546)), Value(0.6)}; invoke(t56948, NM(555), SITE(35547), t56949, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t56941, uint32_t(5)); });
(void)({ const double t56950 = 0.8; set(get(K2_31275, NM(186), SITE(35548)), NM(290), Value(t56950), SITE(35549)); t56950; });
for (Walk t56951(listed({Value((-1.0)), Value(1.0)})); t56951.next();) { Value s2_31284 = t56951.now();
(void)({ const Value t56952 = P15_31281; ({ const Value t56953[] = {listed({listed({listed({Value((num(s2_31284) * 0.75)), Value(0.0)}), listed({Value((num(s2_31284) * 0.75)), Value(0.46)}), listed({Value((num(s2_31284) * 1.02)), Value(0.46)}), listed({Value((num(s2_31284) * 1.06)), Value(0.95)})})}), f3494(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_31275), Value(Jmax(1.0, (0.06 * m3_31280)))}; invoke(t56952, NM(210), SITE(35550), t56953, uint32_t(3)); }); });
}
if (taken2_31279) {
{
double id_31285 = std::floor((num(({ const Value t56954[] = {Value(double(i32((X_31277 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t56954, uint32_t(2)); })) * 1000000.0));
(void)f3442(K2_31275, Value((X_31277 - 0.8)), Value(z_31278), ({ Obj* t56955 = object(5); copyInto(t56955, f3439(Value(id_31285))); t56955->put(NM(361), element(listed({TX(1463), TX(1464), TX(1619)}), Jmod(id_31285, 3.0))); t56955->put(NM(370), Value(1.0)); t56955->put(NM(508), Value(0.0)); t56955->put(NM(80), Value(id_31285)); Value{t56955}; }), -0.0);
if (truthy(Jmod(id_31285, 4.0))) {
(void)f3442(K2_31275, Value((X_31277 + 0.8)), Value(z_31278), ({ Obj* t56956 = object(5); copyInto(t56956, f3439(Value((id_31285 + 3.0)))); t56956->put(NM(361), element(listed({TX(1464), TX(1463)}), Jmod(id_31285, 2.0))); t56956->put(NM(370), Value((-1.0))); t56956->put(NM(508), Value(0.0)); t56956->put(NM(80), Value((id_31285 + 2.0))); Value{t56956}; }), 0.0);
}
}
}
(void)({ const Value t56957 = P15_31281; ({ const Value t56958[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3494(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_31275), Value(true)}; invoke(t56957, NM(476), SITE(35551), t56958, uint32_t(6)); }); });
(void)({ const Value t56959 = P15_31281; ({ const Value t56960[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3494(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_31275), Value(Jmax(1.0, (0.07 * m3_31280)))}; invoke(t56959, NM(210), SITE(35552), t56960, uint32_t(3)); }); });
return undefined;
}
// mixc 118389
Value w3602(const Call& c) { (void)c;     Value p_31981 = c[0]; 
return p_31981;
}
// lockWalls 119099
Value f3637(Value K2_32298) { Globals& G = *now_; 
for (Walk t59240(({ const Value t59241[] = {K2_32298}; call(G.seen2_3761, undefined, t59241, uint32_t(1)); })); t59240.next();) { Value q2_32299 = t59240.now();
{
Value S44_32300 = ({ const Value t59242[] = {get(K2_32298, NM(500), SITE(36974)), q2_32299}; call(G.lockState_3597, undefined, t59242, uint32_t(2)); }); const Value t59243 = K2_32298; needObject(t59243); Value c2_32301 = get(t59243, NM(186), SITE(36975)); Value f3_32302 = get(t59243, NM(116), SITE(36976)); Value dz_32303 = get(t59243, NM(587), SITE(36977)); Value PX_32304 = get(t59243, NM(592), SITE(36978)); Value PY_32305 = get(t59243, NM(593), SITE(36979)); Value world_32306 = get(t59243, NM(500), SITE(36980)); double m1_32307 = (num(f3_32302) / num(add(G.Z1_3748, dz_32303))); double m0_32308 = (num(f3_32302) / num(add(G.Z0_3747, dz_32303))); double a2_32310 = ({ Value t59244 = get(q2_32299, NM(60), SITE(36981)); Jmax(num(t59244), (num(get(K2_32298, NM(498), SITE(36982))) - 14.0)); }); double b_32311 = ({ Value t59245 = get(q2_32299, NM(129), SITE(36983)); Jmin(num(t59245), num(add(get(K2_32298, NM(499), SITE(36984)), Value(14.0)))); }); bool stone3_32312 = !equal(get(q2_32299, NM(83), SITE(36985)), TX(273)); Value cold3_32313 = ({ const Value t59246[] = {Value(0.0)}; call(G.tone_3758, undefined, t59246, uint32_t(1)); });
if (!stone3_32312) {
(void)f3643(K2_32298, q2_32299, a2_32310, b_32311);
} else {
(void)f3646(K2_32298, q2_32299, a2_32310, b_32311);
}
{ double i_32315 = 0.0;
for (; ({ double t59248 = i_32315; less(Value(t59248), get(q2_32299, NM(1711), SITE(36986)), 0); }); (i_32315 = (i_32315 + 1.0))) {
{
Value x02_32316 = ({ Value t59249 = get(q2_32299, NM(1710), SITE(36987)); element(t59249, i_32315); }); Value x12_32317 = ({ Value t59250 = get(q2_32299, NM(1710), SITE(36988)); element(t59250, (i_32315 + 1.0)); });
if ((less(x12_32317, Value(a2_32310), 0) || less(x02_32316, Value(b_32311), 1))) {
continue;
}
Value p_32318 = ({ Value t59251 = get(S44_32300, NM(124), SITE(36989)); element(t59251, i_32315); }); Value T6_32319 = (truthy(get(q2_32299, NM(271), SITE(36990))) ? ({ const Value t59252[] = {p_32318}; call(G.tone_3758, undefined, t59252, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_32320 = Jround(({ double t59253 = (num(x12_32317) - num(x02_32316)); (t59253 / G.P12_3755); })); double W9_32321 = ((num(x12_32317) - num(x02_32316)) / n3_32320); Value u_32322 = ({ const Value t59254[] = {q2_32299, Value(i_32315)}; call(G.role_3759, undefined, t59254, uint32_t(2)); });
{ double j_32329 = 0.0;
for (; (j_32329 < n3_32320); (j_32329 = (j_32329 + 1.0))) {
{
Value X_32330 = add(x02_32316, Value(((j_32329 + 0.5) * W9_32321))); Value k_32331 = ({ const Value t59256[] = {q2_32299, Value(i_32315), Value(j_32329)}; call(G.panelAt_3770, undefined, t59256, uint32_t(3)); }); double sd_32332 = (equal(k_32331, TX(2355)) ? i_32315 : ({ double t59263 = Jmod(num(({ Value t59259 = ({ Value t59258 = ({ const Value t59257[] = {q2_32299}; call(G.sum2_3771, undefined, t59257, uint32_t(1)); }); add(t59258, Value((i_32315 * 5.0))); }); add(t59259, Value(j_32329)); })), 8.0); (t59263 + (!equal(k_32331, TX(2354)) ? 0.0 : (equal(({ Value t59261; t59261 = ({ const Value t59262 = get(q2_32299, NM(1709), SITE(36992)); if (t59262.none()) goto L59260; get(t59262, NM(83), SITE(36993)); }); L59260: t59261; }), TX(1992)) ? 8.0 : (less(get(q2_32299, NM(271), SITE(36991)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_32330, Value(7.0)), Value(a2_32310), 0) || ((num(X_32330) - 7.0) > b_32311))) {
continue;
}
Value x_32333 = ({ const Value t59264[] = {X_32330, G.Z1_3748}; call(PX_32304, undefined, t59264, uint32_t(2)); }); Value y_32334 = ({ const Value t59265[] = {f3638(X_32330, world_32306), G.Z1_3748}; call(PY_32305, undefined, t59265, uint32_t(2)); });
(void)({ const Value t59266[] = {K2_32298, glue({TX(2356), k_32331, TX(254), Value(sd_32332)}), Value(12.02), Value(0.0), Value(G.H4_3749), x_32333, y_32334, Value(((m1_32307 * W9_32321) / 12.0)), Value(function(w3639, "", 1, {k_32331, Value(sd_32332)}, 2)), Value(0.3)}; call(G.lay2_7773, undefined, t59266, uint32_t(10)); });
(void)f3640(K2_32298, q2_32299, S44_32300, Value(i_32315), k_32331, X_32330, x_32333, y_32334, ((m1_32307 * W9_32321) / 12.0), p_32318, T6_32319);
}
} }
double l_32323 = Jmax(num(x02_32316), a2_32310); double r4_32324 = Jmin(num(x12_32317), b_32311); double beat3_32325 = ((std::fabs(num(({ Value t59267 = get(S44_32300, NM(550), SITE(36995)); element(t59267, i_32315); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_32298, NM(502), SITE(36994))) * 7.0)))) : 0.0);
(void)({ const Value t59268 = c2_32301; invoke(t59268, NM(119), SITE(36996), nullptr, uint32_t(0)); });
(void)({ const Value t59269 = c2_32301; ({ const Value t59270[] = {({ const Value t59271[] = {Value(l_32323), G.Z1_3748}; call(PX_32304, undefined, t59271, uint32_t(2)); }), ({ const Value t59272[] = {({ Value t59273 = f3638(Value(l_32323), world_32306); add(t59273, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32305, undefined, t59272, uint32_t(2)); })}; invoke(t59269, NM(326), SITE(36997), t59270, uint32_t(2)); }); });
(void)({ const Value t59274 = c2_32301; ({ const Value t59275[] = {({ const Value t59276[] = {Value(r4_32324), G.Z1_3748}; call(PX_32304, undefined, t59276, uint32_t(2)); }), ({ const Value t59277[] = {({ Value t59278 = f3638(Value(r4_32324), world_32306); add(t59278, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32305, undefined, t59277, uint32_t(2)); })}; invoke(t59274, NM(276), SITE(36998), t59275, uint32_t(2)); }); });
(void)({ const Value t59279 = c2_32301; ({ const Value t59280[] = {({ const Value t59281[] = {Value(r4_32324), G.Z1_3748}; call(PX_32304, undefined, t59281, uint32_t(2)); }), ({ const Value t59282[] = {f3638(Value(r4_32324), world_32306), G.Z1_3748}; call(PY_32305, undefined, t59282, uint32_t(2)); })}; invoke(t59279, NM(276), SITE(36999), t59280, uint32_t(2)); }); });
(void)({ const Value t59283 = c2_32301; ({ const Value t59284[] = {({ const Value t59285[] = {Value(l_32323), G.Z1_3748}; call(PX_32304, undefined, t59285, uint32_t(2)); }), ({ const Value t59286[] = {f3638(Value(l_32323), world_32306), G.Z1_3748}; call(PY_32305, undefined, t59286, uint32_t(2)); })}; invoke(t59283, NM(276), SITE(37000), t59284, uint32_t(2)); }); });
(void)({ const Value t59287 = c2_32301; invoke(t59287, NM(277), SITE(37001), nullptr, uint32_t(0)); });
{ double j_32336 = 0.0;
for (; (j_32336 < n3_32320); (j_32336 = (j_32336 + 1.0))) {
if (equal(({ const Value t59289[] = {q2_32299, Value(i_32315), Value(j_32336)}; call(G.panelAt_3770, undefined, t59289, uint32_t(3)); }), TX(610))) {
for (Walk t59290(listed({Value((-5.1)), Value(0.5)})); t59290.next();) { Value e_32337 = t59290.now();
{
Value X_32338 = add(add(x02_32316, Value(((j_32336 + 0.5) * W9_32321))), e_32337);
if ((less(add(X_32338, Value(5.0)), Value(l_32323), 0) || less(X_32338, Value(r4_32324), 1))) {
continue;
}
Value y_32339 = ({ const Value t59291[] = {add(f3638(X_32338, world_32306), Value(4.75)), G.Z1_3748}; call(PY_32305, undefined, t59291, uint32_t(2)); }); double h4_32340 = (3.0 * m1_32307);
(void)({ const Value t59292 = c2_32301; ({ const Value t59293[] = {({ const Value t59294[] = {X_32338, G.Z1_3748}; call(PX_32304, undefined, t59294, uint32_t(2)); }), y_32339}; invoke(t59292, NM(326), SITE(37002), t59293, uint32_t(2)); }); });
(void)({ const Value t59295 = c2_32301; ({ const Value t59296[] = {({ const Value t59297[] = {X_32338, G.Z1_3748}; call(PX_32304, undefined, t59297, uint32_t(2)); }), add(y_32339, Value(h4_32340))}; invoke(t59295, NM(276), SITE(37003), t59296, uint32_t(2)); }); });
(void)({ const Value t59298 = c2_32301; ({ const Value t59299[] = {({ const Value t59300[] = {add(X_32338, Value(4.6)), G.Z1_3748}; call(PX_32304, undefined, t59300, uint32_t(2)); }), add(y_32339, Value(h4_32340))}; invoke(t59298, NM(276), SITE(37004), t59299, uint32_t(2)); }); });
(void)({ const Value t59301 = c2_32301; ({ const Value t59302[] = {({ const Value t59303[] = {add(X_32338, Value(4.6)), G.Z1_3748}; call(PX_32304, undefined, t59303, uint32_t(2)); }), y_32339}; invoke(t59301, NM(276), SITE(37005), t59302, uint32_t(2)); }); });
(void)({ const Value t59304 = c2_32301; invoke(t59304, NM(277), SITE(37006), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t59307 = ({ const Value t59305 = K2_32298; ({ const Value t59306[] = {T6_32319, Value(((0.06 + (0.2 * (1.0 - num(p_32318)))) + (0.08 * beat3_32325)))}; invoke(t59305, NM(555), SITE(37007), t59306, uint32_t(2)); }); }); set(c2_32301, NM(27), t59307, SITE(37008)); t59307; });
(void)({ const Value t59308 = c2_32301; ({ const Value t59309[] = {TX(194)}; invoke(t59308, NM(204), SITE(37009), t59309, uint32_t(1)); }); });
(void)({ const Value t59310 = c2_32301; invoke(t59310, NM(119), SITE(37010), nullptr, uint32_t(0)); });
(void)({ const Value t59311 = c2_32301; ({ const Value t59312[] = {({ const Value t59313[] = {Value(l_32323), G.Z0_3747}; call(PX_32304, undefined, t59313, uint32_t(2)); }), ({ const Value t59314[] = {({ Value t59315 = f3638(Value(l_32323), world_32306); add(t59315, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32305, undefined, t59314, uint32_t(2)); })}; invoke(t59311, NM(326), SITE(37011), t59312, uint32_t(2)); }); });
(void)({ const Value t59316 = c2_32301; ({ const Value t59317[] = {({ const Value t59318[] = {Value(r4_32324), G.Z0_3747}; call(PX_32304, undefined, t59318, uint32_t(2)); }), ({ const Value t59319[] = {({ Value t59320 = f3638(Value(r4_32324), world_32306); add(t59320, Value(G.H4_3749)); }), G.Z0_3747}; call(PY_32305, undefined, t59319, uint32_t(2)); })}; invoke(t59316, NM(276), SITE(37012), t59317, uint32_t(2)); }); });
(void)({ const Value t59321 = c2_32301; ({ const Value t59322[] = {({ const Value t59323[] = {Value(r4_32324), G.Z1_3748}; call(PX_32304, undefined, t59323, uint32_t(2)); }), ({ const Value t59324[] = {({ Value t59325 = f3638(Value(r4_32324), world_32306); add(t59325, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32305, undefined, t59324, uint32_t(2)); })}; invoke(t59321, NM(276), SITE(37013), t59322, uint32_t(2)); }); });
(void)({ const Value t59326 = c2_32301; ({ const Value t59327[] = {({ const Value t59328[] = {Value(l_32323), G.Z1_3748}; call(PX_32304, undefined, t59328, uint32_t(2)); }), ({ const Value t59329[] = {({ Value t59330 = f3638(Value(l_32323), world_32306); add(t59330, Value(G.H4_3749)); }), G.Z1_3748}; call(PY_32305, undefined, t59329, uint32_t(2)); })}; invoke(t59326, NM(276), SITE(37014), t59327, uint32_t(2)); }); });
(void)({ const Value t59331 = c2_32301; invoke(t59331, NM(277), SITE(37015), nullptr, uint32_t(0)); });
(void)({ const Value t59333 = ({ const Value t59332[] = {K2_32298, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_32319}; call(G.lit5_3757, undefined, t59332, uint32_t(4)); }); set(c2_32301, NM(27), t59333, SITE(37016)); t59333; });
(void)({ const Value t59334 = c2_32301; invoke(t59334, NM(204), SITE(37017), nullptr, uint32_t(0)); });
double zl_32326 = 33.0; Value y02_32327 = ({ const Value t59335[] = {Value((num(({ Value t59336 = f3638(Value(l_32323), world_32306); add(t59336, Value(G.H4_3749)); })) - 0.06)), Value(zl_32326)}; call(PY_32305, undefined, t59335, uint32_t(2)); }); Value y12_32328 = ({ const Value t59337[] = {Value((num(({ Value t59338 = f3638(Value(r4_32324), world_32306); add(t59338, Value(G.H4_3749)); })) - 0.06)), Value(zl_32326)}; call(PY_32305, undefined, t59337, uint32_t(2)); });
(void)({ const Value t59339 = c2_32301; invoke(t59339, NM(119), SITE(37018), nullptr, uint32_t(0)); });
{ double X_32341 = (std::ceil((l_32323 / 6.0)) * 6.0);
for (; (X_32341 < r4_32324); (void)(X_32341 = (X_32341 + 6.0))) {
{
if ((({ double t59341 = (X_32341 - 1.9); less(Value(t59341), add(x02_32316, Value(1.0)), 0); }) || ({ double t59342 = (X_32341 + 1.9); (t59342 > (num(x12_32317) - 1.0)); }))) {
continue;
}
(void)({ const Value t59343 = c2_32301; ({ const Value t59344[] = {({ const Value t59345[] = {Value((X_32341 - 1.9)), Value(zl_32326)}; call(PX_32304, undefined, t59345, uint32_t(2)); }), ({ const Value t59346[] = {Value((num(({ Value t59347 = f3638(Value(X_32341), world_32306); add(t59347, Value(G.H4_3749)); })) - 0.06)), Value(zl_32326)}; call(PY_32305, undefined, t59346, uint32_t(2)); })}; invoke(t59343, NM(326), SITE(37019), t59344, uint32_t(2)); }); });
(void)({ const Value t59348 = c2_32301; ({ const Value t59349[] = {({ const Value t59350[] = {Value((X_32341 + 1.9)), Value(zl_32326)}; call(PX_32304, undefined, t59350, uint32_t(2)); }), ({ const Value t59351[] = {Value((num(({ Value t59352 = f3638(Value(X_32341), world_32306); add(t59352, Value(G.H4_3749)); })) - 0.06)), Value(zl_32326)}; call(PY_32305, undefined, t59351, uint32_t(2)); })}; invoke(t59348, NM(276), SITE(37020), t59349, uint32_t(2)); }); });
}
} }
(void)({ const Value t59357 = ({ const Value t59353 = K2_32298; ({ const Value t59354[] = {({ const Value t59355 = K2_32298; ({ const Value t59356[] = {T6_32319, G.WHITE21_3751, Value(0.45)}; invoke(t59355, NM(556), SITE(37021), t59356, uint32_t(3)); }); }), Value(0.95)}; invoke(t59353, NM(555), SITE(37022), t59354, uint32_t(2)); }); }); set(c2_32301, NM(289), t59357, SITE(37023)); t59357; });
(void)({ const double t59358 = Jmax(1.4, (0.14 * m0_32308)); set(c2_32301, NM(290), Value(t59358), SITE(37024)); t59358; });
(void)({ const Value t59359 = c2_32301; invoke(t59359, NM(291), SITE(37025), nullptr, uint32_t(0)); });
(void)({ const Value t59362 = ({ const Value t59360 = K2_32298; ({ const Value t59361[] = {T6_32319, Value(0.22)}; invoke(t59360, NM(555), SITE(37026), t59361, uint32_t(2)); }); }); set(c2_32301, NM(289), t59362, SITE(37027)); t59362; });
(void)({ const double t59363 = Jmax(5.0, (0.7 * m0_32308)); set(c2_32301, NM(290), Value(t59363), SITE(37028)); t59363; });
(void)({ const Value t59364 = c2_32301; invoke(t59364, NM(291), SITE(37029), nullptr, uint32_t(0)); });
(void)({ y02_32327; undefined; });
(void)({ y12_32328; undefined; });
(void)({ u_32322; undefined; });
}
} }
for (Walk t59365(get(q2_32299, NM(1710), SITE(37030))); t59365.next();) { Value x_32342 = t59365.now();
if ((less(x_32342, Value((a2_32310 - 4.0)), 1) && less(x_32342, Value((b_32311 + 4.0)), 0))) {
(void)f3648(K2_32298, q2_32299, S44_32300, x_32342);
}
}
(void)({ cold3_32313; undefined; });
}
}
return undefined;
}
// function 119355
Value w3654(const Call& c) { (void)c;   const Value K2_32459 = c.fn->held_()[0]; const Value q2_32463 = c.fn->held_()[1];   
return f3658(K2_32459, q2_32463);
}
// function 120512
Value w3693(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32728 = c.fn->held_()[0];  Value v_32740 = c[0]; 
return ({ const Value t60357 = K2_32728; ({ const Value t60358[] = {({ const Value t60359 = K2_32728; ({ const Value t60360[] = {({ const Value t60361[] = {v_32740}; call(G.hx6_3845, undefined, t60361, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60359, NM(556), SITE(37577), t60360, uint32_t(3)); }); })}; invoke(t60357, NM(555), SITE(37578), t60358, uint32_t(1)); }); });
}
// y 122222
double f3748(double h4_33150, Value base11_33133, double u_33130) { 
return (num(base11_33133) - ((h4_33150 / 1000.0) * u_33130));
}
// function 123460
Value w3876(const Call& c) { (void)c;   const double H7_34020 = num(c.fn->held_()[0]); const Value a0_34043 = c.fn->held_()[1]; const Value b0_34044 = c.fn->held_()[2];  Value X_34078 = c[0]; 
return Value((f3866(X_34078, H7_34020, a0_34043, b0_34044) < 4.4));
}
// has10 123803
Value w3906(const Call& c) { (void)c;   const Value l_34335 = c.fn->held_()[0];  Value q2_34338 = restArgs(c, 0); 
return ({ const Value t63949 = l_34335; ({ const Value t63950[] = {Value(function(w3907, "", 1, {q2_34338}, 2))}; invoke(t63949, NM(73), SITE(39548), t63950, uint32_t(1)); }); });
}
// function 124326
Value w3945(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34583 = num(c.fn->held_()[0]); const Value st6_34587 = c.fn->held_()[1]; const Value P15_34582 = c.fn->held_()[2]; const Value K2_34581 = c.fn->held_()[3]; const Value f3_34586 = c.fn->held_()[4];  Value q2_34588 = c[0]; Value e_34589 = c[1]; 
double x_34590 = ((a2_34583 + 1.44) + (num(e_34589) * 0.46)); bool on14_34591 = equal(st6_34587, e_34589);
(void)({ const Value t64693 = P15_34582; ({ const Value t64694[] = {Value(x_34590), Value(5.53), Value(0.16), (on14_34591 ? ({ const Value t64695 = K2_34581; ({ const Value t64696[] = {q2_34588}; invoke(t64695, NM(555), SITE(39884), t64696, uint32_t(1)); }); }) : ({ const Value t64697[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_34586, undefined, t64697, uint32_t(1)); })), Value(false)}; invoke(t64693, NM(349), SITE(39885), t64694, uint32_t(5)); }); });
if (on14_34591) {
(void)({ const Value t64698[] = {K2_34581, ({ const Value t64699 = P15_34582; ({ const Value t64700[] = {Value(x_34590)}; invoke(t64699, NM(477), SITE(39886), t64700, uint32_t(1)); }); }), ({ const Value t64701 = P15_34582; ({ const Value t64702[] = {Value(5.53)}; invoke(t64701, NM(560), SITE(39887), t64702, uint32_t(1)); }); }), Value((1.5 * num(get(P15_34582, NM(302), SITE(39888))))), q2_34588, Value((0.25 + (0.4 * num(({ const Value t64703[] = {K2_34581}; call(G.eve3_3904, undefined, t64703, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t64698, uint32_t(6)); });
}
return undefined;
}
// plaza 124368
Value f3949(Value K2_34621, Value i_34622, Value T6_34623) { Globals& G = *now_; 
Value P15_34624 = ({ const Value t64772[] = {K2_34621, T6_34623}; call(G.at10_4012, undefined, t64772, uint32_t(2)); }); Value f3_34625 = ({ const Value t64773[] = {K2_34621}; call(G.near6_3171, undefined, t64773, uint32_t(1)); }); const Value t64774 = K2_34621; needObject(t64774); Value L5_34626 = get(t64774, NM(207), SITE(39917)); Value s2_34627 = get(i_34622, NM(492), SITE(39918));
(void)({ const Value t64775 = P15_34624; ({ const Value t64776[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t64777[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_34625, undefined, t64777, uint32_t(1)); })}; invoke(t64775, NM(476), SITE(39919), t64776, uint32_t(5)); }); });
(void)({ const Value t64778 = P15_34624; ({ const Value t64779[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t64780 = K2_34621; ({ const Value t64781[] = {({ const Value t64782 = K2_34621; ({ const Value t64783[] = {({ const Value t64784 = K2_34621; ({ const Value t64785[] = {({ const Value t64786 = L5_34626; ({ const Value t64787[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t64786, NM(193), SITE(39920), t64787, uint32_t(1)); }); }), get(L5_34626, NM(579), SITE(39921)), Value(0.35)}; invoke(t64784, NM(556), SITE(39922), t64785, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t64788[] = {K2_34621}; call(G.eve3_3904, undefined, t64788, uint32_t(1)); }))))}; invoke(t64782, NM(556), SITE(39923), t64783, uint32_t(3)); }); })}; invoke(t64780, NM(555), SITE(39924), t64781, uint32_t(1)); }); })}; invoke(t64778, NM(476), SITE(39925), t64779, uint32_t(5)); }); });
(void)({ const Value t64789 = P15_34624; ({ const Value t64790[] = {({ const Value t64791 = global(NM(122), SITE(39926)); ({ const Value t64792[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w3950, "", 2, {}, 2))}; invoke(t64791, NM(123), SITE(39927), t64792, uint32_t(2)); }); }), ({ const Value t64793[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_34625, undefined, t64793, uint32_t(1)); }), Value(1.2)}; invoke(t64789, NM(210), SITE(39928), t64790, uint32_t(3)); }); });
(void)({ const Value t64794 = P15_34624; ({ const Value t64795[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t64796[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_34625, undefined, t64796, uint32_t(1)); })}; invoke(t64794, NM(476), SITE(39929), t64795, uint32_t(5)); }); });
(void)({ const Value t64797 = P15_34624; ({ const Value t64798[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t64799 = K2_34621; ({ const Value t64800[] = {({ const Value t64801 = K2_34621; ({ const Value t64802[] = {({ const Value t64803 = L5_34626; ({ const Value t64804[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t64803, NM(193), SITE(39930), t64804, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t64805[] = {K2_34621}; call(G.eve3_3904, undefined, t64805, uint32_t(1)); })))))}; invoke(t64801, NM(556), SITE(39931), t64802, uint32_t(3)); }); })}; invoke(t64799, NM(555), SITE(39932), t64800, uint32_t(1)); }); })}; invoke(t64797, NM(476), SITE(39933), t64798, uint32_t(5)); }); });
const Value t64806 = K2_34621; needObject(t64806); Value c2_34628 = get(t64806, NM(186), SITE(39934));
(void)({ const double t64807 = Jmax(2.0, (0.55 * num(get(P15_34624, NM(302), SITE(39935))))); set(c2_34628, NM(290), Value(t64807), SITE(39936)); t64807; });
(void)({ const Value t64809 = ({ const Value t64808[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_34625, undefined, t64808, uint32_t(1)); }); set(c2_34628, NM(289), t64809, SITE(39937)); t64809; });
(void)({ const Value t64810 = c2_34628; invoke(t64810, NM(119), SITE(39938), nullptr, uint32_t(0)); });
(void)({ const Value t64811 = c2_34628; ({ const Value t64812[] = {({ const Value t64813 = P15_34624; ({ const Value t64814[] = {Value((-9.6))}; invoke(t64813, NM(477), SITE(39939), t64814, uint32_t(1)); }); }), ({ const Value t64815 = P15_34624; ({ const Value t64816[] = {Value(2.9)}; invoke(t64815, NM(560), SITE(39940), t64816, uint32_t(1)); }); }), Value((2.3 * num(get(P15_34624, NM(302), SITE(39941))))), Value((2.4 * num(get(P15_34624, NM(302), SITE(39942))))), Value(0.5), Value(0.0), Value(G.TAU54_3883)}; invoke(t64811, NM(324), SITE(39943), t64812, uint32_t(7)); }); });
(void)({ const Value t64817 = c2_34628; invoke(t64817, NM(291), SITE(39944), nullptr, uint32_t(0)); });
(void)({ const double t64818 = 0.9; set(c2_34628, NM(290), Value(t64818), SITE(39945)); t64818; });
(void)({ const Value t64819[] = {K2_34621, P15_34624, listed({listed({Value((-19.5)), Value(8.0), TX(2444)}), listed({Value(9.6), Value(7.0), TX(2444)}), listed({Value(14.4), Value(8.4), TX(2444)}), listed({Value(19.6), Value(7.4), TX(2431)})}), s2_34627}; call(G.trees_4017, undefined, t64819, uint32_t(4)); });
for (Walk t64820(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t64820.next();) { Value a2_34632 = t64820.now();
(void)({ const Value t64821 = P15_34624; ({ const Value t64822[] = {Value((num(a2_34632) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t64823[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_34625, undefined, t64823, uint32_t(1)); })}; invoke(t64821, NM(476), SITE(39946), t64822, uint32_t(5)); }); });
}
Value t_34629 = ({ const Value t64824[] = {K2_34621}; call(G.hourOf_3893, undefined, t64824, uint32_t(1)); });
if ((less(t_34629, Value(7.0), 1) && less(t_34629, Value(21.0), 0))) {
(void)({ const Value t64825[] = {K2_34621, add(get(i_34622, NM(103), SITE(39947)), Value(4.0)), Value((num(get(i_34622, NM(493), SITE(39948))) - 0.6)), Value((4.0 + ((less(t_34629, Value(11.5), 1) && less(t_34629, Value(13.5), 0)) ? 4.0 : 0.0))), s2_34627, Value(26.0), made(SHAPE(637), {TX(2487)})}; call(G.crowd3_4014, undefined, t64825, uint32_t(7)); });
}
return undefined;
}
Value w3949(const Call& c) { (void)c;  return Value(f3949(c[0], c[1], c[2])); }
// function 129083
Value w4032(const Call& c) { (void)c;     Value q2_35382 = c[0]; 
return ({ const Value t66737 = get(q2_35382, NM(1680), SITE(40925)); truthy(t66737) ? t66737 : Value(0.0); });
}
// function 129140
Value w4045(const Call& c) { (void)c;   const double M7_35463 = num(c.fn->held_()[0]); const double wide4_35455 = num(c.fn->held_()[1]); const double h4_35454 = num(c.fn->held_()[2]); const Value put7_35458 = c.fn->held_()[3]; const Value q2_35459 = c.fn->held_()[4]; const Value side8_35453 = c.fn->held_()[5]; const double d0_35460 = num(c.fn->held_()[6]); const Value y02_35461 = c.fn->held_()[7]; const double lean6_35464 = num(c.fn->held_()[8]); const Value seed2_35456 = c.fn->held_()[9];  const Value t66848 = listOf(c[0]); Value u_35472 = element(t66848, 0.0); Value k_35473 = element(t66848, 1.0); Value e_35474 = c[1]; 
return ({ const Value t66849 = global(NM(122), SITE(40971)); ({ const Value t66850[] = {made(SHAPE(6), {Value(M7_35463)}), Value(function(w4046, "", 2, {Value(M7_35463), Value(wide4_35455), k_35473, e_35474, Value(h4_35454), u_35472, put7_35458, q2_35459, side8_35453, Value(d0_35460), y02_35461, Value(lean6_35464), seed2_35456}, 2))}; invoke(t66849, NM(123), SITE(40972), t66850, uint32_t(2)); }); });
}
// mid6 129453
Value f4089(Value z_35846, Value side8_35847, double c0_35839, Value sc_35829, Value b_35835, Value bend4_35840) { 
return ({ Value t67383 = add(Value(c0_35839), ({ const Value t67380 = get(sc_35829, NM(104), SITE(41304)); ({ const Value t67381[] = {b_35835, z_35846, side8_35847}; invoke(t67380, NM(245), SITE(41305), t67381, uint32_t(3)); }); })); add(t67383, ({ const Value t67382[] = {z_35846}; call(bend4_35840, undefined, t67382, uint32_t(1)); })); });
}
// P15 130658
Value f4319(Value p_37359, double o_37360, Value h4_37361, Value at19_37328, Value side8_37351) { Globals& G = *now_; 
return ({ const Value t69935[] = {p_37359, Value((num(side8_37351) * num(add(({ Value t69936 = f4315(p_37359, side8_37351); add(t69936, get(G.WALL_1802, NM(442), SITE(43242))); }), Value(o_37360))))), add(get(p_37359, NM(542), SITE(43243)), h4_37361)}; call(at19_37328, undefined, t69935, uint32_t(3)); });
}
// slab3 130961
Value f4320(Value T6_37370, Value sc_37371, Value L5_37372, Value i_37373, Value S44_37374) { Globals& G = *now_; 
const Value t69937 = T6_37370; needObject(t69937); Value a2_37375 = get(t69937, NM(60), SITE(43244)); Value box11_37376 = get(t69937, NM(476), SITE(43245)); Value m3_37377 = get(i_37373, NM(103), SITE(43246)); Value R6_37378 = ({ const Value t69938[] = {S44_37374}; call(G.rimOf_1272, undefined, t69938, uint32_t(1)); }); Value n3_37379 = lengthOf(R6_37378, SITE(43247)); double mid6_37382 = (num(({ Value t69939 = get(S44_37374, NM(1085), SITE(43248)); add(t69939, get(S44_37374, NM(1086), SITE(43249))); })) / 2.0);
if (truthy(get(S44_37374, NM(654), SITE(43250)))) {
{
Value y_37386 = ({ Value t69942 = ({ const Value t69940 = S44_37374; ({ const Value t69941[] = {Value(mid6_37382)}; invoke(t69940, NM(140), SITE(43251), t69941, uint32_t(1)); }); }); add(t69942, get(S44_37374, NM(174), SITE(43252))); }); Value r4_37387 = add(y_37386, get(S44_37374, NM(654), SITE(43253))); Value x02_37388 = add(m3_37377, get(S44_37374, NM(60), SITE(43254))); Value x12_37389 = add(m3_37377, get(S44_37374, NM(129), SITE(43255))); double N8_37390 = (less(element(get(S44_37374, NM(13), SITE(43256)), 2.0), Value(120.0), 0) ? 5.0 : 7.0);
for (Walk t69943(listed({listed({Value((num(get(S44_37374, NM(1085), SITE(43257))) - 0.3)), Value(1.0), Value(0.0)}), listed({add(get(S44_37374, NM(1086), SITE(43258)), Value(0.3)), Value(0.84), Value(3.0)})})); t69943.next();) { const Value t69944 = listOf(t69943.now()); Value o_37393 = element(t69944, 0.0); Value k_37394 = element(t69944, 1.0); Value q2_37395 = element(t69944, 2.0);
{ double e_37396 = 0.0;
for (; (e_37396 < N8_37390); (e_37396 = (e_37396 + 1.0))) {
{
Value s2_37397 = ({ const Value t69946[] = {Value((num(x02_37388) - 0.3)), add(x12_37389, Value(0.3)), Value((e_37396 / N8_37390))}; call(G.mix3_265, undefined, t69946, uint32_t(3)); }); Value t_37398 = ({ const Value t69947[] = {Value((num(x02_37388) - 0.3)), add(x12_37389, Value(0.3)), Value(((e_37396 + 1.0) / N8_37390))}; call(G.mix3_265, undefined, t69947, uint32_t(3)); });
Value l_37399 = listed({({ const Value t69948[] = {s2_37397, o_37393, Value((num(y_37386) - 0.12))}; call(a2_37375, undefined, t69948, uint32_t(3)); }), ({ const Value t69949[] = {t_37398, o_37393, Value((num(y_37386) - 0.12))}; call(a2_37375, undefined, t69949, uint32_t(3)); }), ({ const Value t69950[] = {t_37398, Value(mid6_37382), r4_37387}; call(a2_37375, undefined, t69950, uint32_t(3)); }), ({ const Value t69951[] = {s2_37397, Value(mid6_37382), r4_37387}; call(a2_37375, undefined, t69951, uint32_t(3)); })});
(void)({ const Value t69952 = L5_37372; ({ Arr* t69953 = array(3); spread(t69953, (truthy(q2_37395) ? l_37399 : ({ const Value t69954 = l_37399; invoke(t69954, NM(59), SITE(43259), nullptr, uint32_t(0)); }))); t69953->push(f4322(({ const Value t69955[] = {get(S44_37374, NM(13), SITE(43260)), Value((num(k_37394) * f4323(add(Value(e_37396), q2_37395))))}; call(G.dim6_4271, undefined, t69955, uint32_t(2)); }), sc_37371)); t69953->push(Value(3.0)); const Value t69953r = invoke(t69952, NM(1749), SITE(43261), t69953->a, uint32_t(t69953->n)); keep(t69953); t69953r; }); });
}
} }
}
for (Walk t69956(listed({listed({x02_37388, Value(0.92)}), listed({x12_37389, Value(0.72)})})); t69956.next();) { const Value t69957 = listOf(t69956.now()); Value x_37400 = element(t69957, 0.0); Value k_37401 = element(t69957, 1.0);
(void)({ const Value t69958 = L5_37372; ({ const Value t69959[] = {({ const Value t69960[] = {x_37400, get(S44_37374, NM(1085), SITE(43262)), y_37386}; call(a2_37375, undefined, t69960, uint32_t(3)); }), ({ const Value t69961[] = {x_37400, get(S44_37374, NM(1086), SITE(43263)), y_37386}; call(a2_37375, undefined, t69961, uint32_t(3)); }), ({ const Value t69962[] = {x_37400, Value(mid6_37382), Value((num(r4_37387) - 0.05))}; call(a2_37375, undefined, t69962, uint32_t(3)); }), ({ const Value t69963[] = {x_37400, Value(mid6_37382), Value((num(r4_37387) - 0.05))}; call(a2_37375, undefined, t69963, uint32_t(3)); }), ({ const Value t69964[] = {get(S44_37374, NM(452), SITE(43264)), k_37401}; call(G.dim6_4271, undefined, t69964, uint32_t(2)); }), Value(3.0)}; invoke(t69958, NM(1749), SITE(43265), t69959, uint32_t(6)); }); });
}
}
} else {
{ double e_37402 = 1.0;
for (; ({ double t69966 = e_37402; (t69966 < (num(n3_37379) - 2.0)); }); (void)(e_37402 = (e_37402 + 2.0))) {
(void)({ const Value t69967 = L5_37372; ({ const Value t69968[] = {({ Value t69969 = element(R6_37378, (e_37402 + 2.0)); f4321(t69969, get(S44_37374, NM(174), SITE(43266)), a2_37375, m3_37377, S44_37374); }), ({ Value t69970 = element(R6_37378, (e_37402 + 1.0)); f4321(t69970, get(S44_37374, NM(174), SITE(43267)), a2_37375, m3_37377, S44_37374); }), ({ Value t69971 = element(R6_37378, e_37402); f4321(t69971, get(S44_37374, NM(174), SITE(43268)), a2_37375, m3_37377, S44_37374); }), ({ Value t69972 = element(R6_37378, 0.0); f4321(t69972, get(S44_37374, NM(174), SITE(43269)), a2_37375, m3_37377, S44_37374); }), f4322(get(S44_37374, NM(13), SITE(43270)), sc_37371), Value(3.0)}; invoke(t69967, NM(1749), SITE(43271), t69968, uint32_t(6)); }); });
} }
}
{ double e_37403 = 1.0;
for (; ({ double t69974 = e_37403; (t69974 < (num(n3_37379) - 2.0)); }); (void)(e_37403 = (e_37403 + 2.0))) {
(void)({ const Value t69975[] = {T6_37370, L5_37372, m3_37377, listed({element(R6_37378, 0.0), element(R6_37378, e_37403), element(R6_37378, (e_37403 + 1.0)), element(R6_37378, (e_37403 + 2.0))}), Value(function(w4324, "", 2, {S44_37374}, 2)), get(S44_37374, NM(176), SITE(43272)), listed({get(S44_37374, NM(60), SITE(43273)), get(S44_37374, NM(129), SITE(43274)), get(S44_37374, NM(1085), SITE(43275)), get(S44_37374, NM(1086), SITE(43276))}), Value(((({ Value t69976 = get(S44_37374, NM(129), SITE(43277)); (num(t69976) - num(get(S44_37374, NM(60), SITE(43278)))); }) / 2.0) - 2.0))}; call(G.soffit_4276, undefined, t69975, uint32_t(8)); });
} }
{ double e_37406 = 0.0;
for (; less(Value(e_37406), n3_37379, 0); (e_37406 = (e_37406 + 1.0))) {
{
Value p_37407 = element(R6_37378, e_37406); Value q2_37408 = element(R6_37378, Jmod((e_37406 + 1.0), num(n3_37379))); Value k_37409 = ({ Value t69978 = listed({Value(0.92), Value(0.86), Value(0.8), Value(0.78), Value(0.74), Value(0.7)}); element(t69978, Jmod(e_37406, 6.0)); });
(void)({ Value t69979 = get(S44_37374, NM(174), SITE(43279)); f4325(Value(0.0), t69979, get(S44_37374, NM(452), SITE(43280)), MISSING, S44_37374, mid6_37382, p_37407, q2_37408, L5_37372, a2_37375, m3_37377, k_37409); });
for (Walk t69980(listed({get(S44_37374, NM(49), SITE(43281)), get(S44_37374, NM(1087), SITE(43282))})); t69980.next();) { Value l_37419 = t69980.now();
if (truthy(l_37419)) {
(void)({ Value t69981 = element(l_37419, 1.0); Value t69982 = element(l_37419, 2.0); f4325(t69981, t69982, element(l_37419, 0.0), 0.02, S44_37374, mid6_37382, p_37407, q2_37408, L5_37372, a2_37375, m3_37377, k_37409); });
}
}
}
} }
for (Walk t69983(get(S44_37374, NM(1088), SITE(43283))); t69983.next();) { const Value t69984 = listOf(t69983.now()); Value x_37420 = element(t69984, 0.0); Value u_37421 = element(t69984, 1.0); Value c2_37422 = element(t69984, 2.0); Value w_37423 = element(t69984, 3.0);
{
Value y_37424 = ({ const Value t69985 = S44_37374; ({ const Value t69986[] = {Value(G.P13_4270)}; invoke(t69985, NM(140), SITE(43284), t69986, uint32_t(1)); }); });
if ((std::fabs((num(u_37421) - num(x_37420))) < 0.02)) {
(void)({ const Value t69987[] = {Value(({ Value t69988 = add(m3_37377, x_37420); (num(t69988) - (num(w_37423) / 2.0)); })), ({ Value t69989 = add(m3_37377, x_37420); add(t69989, Value((num(w_37423) / 2.0))); }), Value(({ double t69990 = G.P13_4270; (t69990 - (num(w_37423) / 2.0)); })), Value(({ double t69991 = G.P13_4270; (t69991 + (num(w_37423) / 2.0)); })), Value(0.15), y_37424, c2_37422}; call(box11_37376, undefined, t69987, uint32_t(7)); });
} else {
(void)({ const Value t69992[] = {L5_37372, a2_37375, listed({add(m3_37377, x_37420), Value(G.P13_4270), Value(0.15)}), listed({add(m3_37377, u_37421), Value(G.P13_4270), y_37424}), Value((num(w_37423) / 2.0)), c2_37422}; call(G.strut_4274, undefined, t69992, uint32_t(6)); });
}
if (truthy(get(S44_37374, NM(191), SITE(43285)))) {
(void)({ const Value t69993[] = {Value((({ Value t69994 = add(m3_37377, x_37420); (num(t69994) - (num(w_37423) / 2.0)); }) - 0.02)), add(({ Value t69995 = add(m3_37377, x_37420); add(t69995, Value((num(w_37423) / 2.0))); }), Value(0.02)), Value((({ double t69996 = G.P13_4270; (t69996 - (num(w_37423) / 2.0)); }) - 0.02)), Value((({ double t69997 = G.P13_4270; (t69997 + (num(w_37423) / 2.0)); }) + 0.02)), Value(0.15), element(get(S44_37374, NM(191), SITE(43286)), 1.0), element(get(S44_37374, NM(191), SITE(43287)), 0.0)}; call(box11_37376, undefined, t69993, uint32_t(7)); });
}
}
}
return ({ const Value t69998 = S44_37374; ({ const Value t69999[] = {Value(mid6_37382)}; invoke(t69998, NM(140), SITE(43288), t69999, uint32_t(1)); }); });
}
// build5 132016
Value f4385(Value sc_37903, Value L5_37904, Value out10_37905, Value t_37906) { Globals& G = *now_; 
Value w_37907 = get(sc_37903, NM(4), SITE(43671)); double a2_37908 = ({ Value t70797 = get(t_37906, NM(103), SITE(43672)); Jmax(num(t70797), num(get(out10_37905, NM(103), SITE(43673)))); }); double b_37909 = ({ Value t70799 = get(t_37906, NM(101), SITE(43674)); Jmin(num(t70799), num(({ Value t70798 = get(out10_37905, NM(103), SITE(43675)); add(t70798, get(out10_37905, NM(85), SITE(43676))); }))); });
if (((b_37909 - a2_37908) < 0.05)) {
return undefined;
}
Value K2_37910 = ({ const Value t70800[] = {w_37907, t_37906}; call(G.kitOf3_1017, undefined, t70800, uint32_t(2)); }); Value C7_37911 = construct(global(NM(679), SITE(43677)), nullptr, uint32_t(0));
Value tint4_37915 = (({ Value t70801 = element(get(K2_37910, NM(189), SITE(43678)), 0.0); less(t70801, add(element(get(K2_37910, NM(189), SITE(43679)), 2.0), Value(60.0)), 1); }) ? listed({Value(1.0), Value(0.87), Value(0.66)}) : listed({Value(0.95), Value(1.0), Value(1.0)}));
Value list5_37920 = f379(w_37907, t_37906, (a2_37908 - 4.0), (b_37909 + 4.0), K2_37910); Value holes2_37921 = ({ const Value t70802 = list5_37920; ({ const Value t70803[] = {Value(function(w4393, "", 1, {}, 2))}; invoke(t70802, NM(70), SITE(43680), t70803, uint32_t(1)); }); });
Value cut3_37922 = ({ const Value t70804[] = {listed({Value(a2_37908), Value(b_37909)})}; construct(global(NM(306), SITE(43681)), t70804, uint32_t(1)); });
{ Value s2_37957 = ({ Value t70809 = get(t_37906, NM(103), SITE(43682)); add(t70809, Value((({ double t70808 = std::ceil(({ double t70807 = (a2_37908 - num(get(t_37906, NM(103), SITE(43683)))); (t70807 / (G.LAMPS2_1018 / 2.0)); })); (t70808 * G.LAMPS2_1018); }) / 2.0))); });
for (; less(s2_37957, Value(b_37909), 0); (void)(s2_37957 = ({ Value t70805 = s2_37957; add(t70805, Value((G.LAMPS2_1018 / 2.0))); }))) {
if (less(s2_37957, Value(a2_37908), 1)) {
(void)({ const Value t70810 = cut3_37922; ({ const Value t70811[] = {s2_37957}; invoke(t70810, NM(307), SITE(43684), t70811, uint32_t(1)); }); });
}
} }
for (Walk t70812(holes2_37921); t70812.next();) { Value q2_37958 = t70812.now();
for (Walk t70813(listed({Value((-1.0)), Value(1.0)})); t70813.next();) { Value e_37959 = t70813.now();
{
Value s2_37960 = ({ Value t70815 = get(q2_37958, NM(477), SITE(43685)); add(t70815, Value((num(e_37959) * num(get(({ const Value t70814[] = {q2_37958}; call(G.niche_1019, undefined, t70814, uint32_t(1)); }), NM(295), SITE(43686)))))); });
if ((less(s2_37960, Value(a2_37908), 1) && less(s2_37960, Value(b_37909), 0))) {
(void)({ const Value t70816 = cut3_37922; ({ const Value t70817[] = {s2_37960}; invoke(t70816, NM(307), SITE(43687), t70817, uint32_t(1)); }); });
}
}
}
}
Value S44_37923 = ({ const Value t70819 = ({ Arr* t70818 = array(1); spread(t70818, cut3_37922); Value{t70818}; }); ({ const Value t70820[] = {Value(function(w4394, "", 2, {}, 2))}; invoke(t70819, NM(78), SITE(43688), t70820, uint32_t(1)); }); });

Value coat3_37926 = (truthy(get(K2_37910, NM(1223), SITE(43690))) ? f4389(({ const Value t70821[] = {get(K2_37910, NM(1223), SITE(43689)), Value(0.5)}; call(G.dim9_4349, undefined, t70821, uint32_t(2)); }), tint4_37915) : f4389(listed({Value(74.0), Value(73.0), Value(69.0)}), tint4_37915)); Value foot8_37927 = (truthy(get(K2_37910, NM(1223), SITE(43692))) ? f4389(({ const Value t70822[] = {({ const Value t70823[] = {get(K2_37910, NM(1223), SITE(43691)), Value(0.5)}; call(G.dim9_4349, undefined, t70823, uint32_t(2)); }), listed({Value(40.0), Value(38.0), Value(34.0)}), Value(0.62)}; call(G.mixc9_4350, undefined, t70822, uint32_t(3)); }), tint4_37915) : f4389(listed({Value(58.0), Value(57.0), Value(53.0)}), tint4_37915)); Value roof6_37928 = f4389(listed({Value(58.0), Value(57.0), Value(54.0)}), tint4_37915);
{ double i_37985 = 0.0;
for (; ({ double t70825 = (i_37985 + 1.0); less(Value(t70825), lengthOf(S44_37923, SITE(43693)), 0); }); (i_37985 = (i_37985 + 1.0))) {
{
Value s0_37986 = element(S44_37923, i_37985); Value s1_37987 = element(S44_37923, (i_37985 + 1.0)); double m3_37988 = (num(add(s0_37986, s1_37987)) / 2.0); double l0_37989 = ({ double t70826 = f4390(s0_37986, t_37906); (t70826 * f4392(m3_37988, t_37906, K2_37910)); }); double l1_37990 = ({ double t70827 = f4390(s1_37987, t_37906); (t70827 * f4392(m3_37988, t_37906, K2_37910)); }); Value p_37991 = f4386(s0_37986, C7_37911, sc_37903, out10_37905); Value q2_37992 = f4386(s1_37987, C7_37911, sc_37903, out10_37905);
(void)({ p_37991; undefined; });
(void)({ q2_37992; undefined; });
for (Walk t70828(listed({Value((-1.0)), Value(1.0)})); t70828.next();) { Value e_37993 = t70828.now();
{
Value hole5_37994 = ({ const Value t70829 = holes2_37921; ({ const Value t70830[] = {Value(function(w4397, "", 1, {e_37993, Value(m3_37988)}, 2))}; invoke(t70829, NM(208), SITE(43694), t70830, uint32_t(1)); }); }); Value H7_37995 = (truthy(hole5_37994) ? get(({ const Value t70831[] = {hole5_37994}; call(G.niche_1019, undefined, t70831, uint32_t(1)); }), NM(227), SITE(43695)) : Value(0.0));
if (!truthy(hole5_37994)) {
{
(void)({ double t70834 = G.FOOT2_4355; Value t70835 = ({ const Value t70832[] = {foot8_37927, Value((l0_37989 * 0.72))}; call(G.dim9_4349, undefined, t70832, uint32_t(2)); }); f4396(e_37993, s0_37986, s1_37987, Value(0.0), Value(t70834), 0.0, 0.0, t70835, ({ const Value t70833[] = {foot8_37927, Value((l1_37990 * 0.72))}; call(G.dim9_4349, undefined, t70833, uint32_t(2)); }), 18.0, 1.0, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t70838 = G.FOOT2_4355; double t70839 = G.PANEL4_4354; Value t70840 = ({ const Value t70836[] = {coat3_37926, Value(l0_37989)}; call(G.dim9_4349, undefined, t70836, uint32_t(2)); }); f4396(e_37993, s0_37986, s1_37987, Value(t70838), Value(t70839), 0.0, 0.0, t70840, ({ const Value t70837[] = {coat3_37926, Value(l1_37990)}; call(G.dim9_4349, undefined, t70837, uint32_t(2)); }), 18.0, 1.0, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
} else {
if (less(H7_37995, Value(G.PANEL4_4354), 0)) {
(void)({ double t70843 = G.PANEL4_4354; Value t70844 = ({ const Value t70841[] = {coat3_37926, Value(l0_37989)}; call(G.dim9_4349, undefined, t70841, uint32_t(2)); }); f4396(e_37993, s0_37986, s1_37987, H7_37995, Value(t70843), 0.0, 0.0, t70844, ({ const Value t70842[] = {coat3_37926, Value(l1_37990)}; call(G.dim9_4349, undefined, t70842, uint32_t(2)); }), 18.0, 1.0, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
(void)({ double t70847 = G.PANEL4_4354; Value t70848 = ({ const Value t70845[] = {roof6_37928, Value((0.7 * l0_37989))}; call(G.dim9_4349, undefined, t70845, uint32_t(2)); }); f4396(e_37993, s0_37986, s1_37987, Value(t70847), Value(2.75), 0.0, 0.0, t70848, ({ const Value t70846[] = {roof6_37928, Value((0.7 * l1_37990))}; call(G.dim9_4349, undefined, t70846, uint32_t(2)); }), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t70851 = (G.PANEL4_4354 - 0.04); double t70852 = (G.PANEL4_4354 + 0.08); Value t70853 = f4389(({ const Value t70849[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l0_37989)}; call(G.dim9_4349, undefined, t70849, uint32_t(2)); }), tint4_37915); f4396(e_37993, s0_37986, s1_37987, Value(t70851), Value(t70852), 0.05, 0.05, t70853, f4389(({ const Value t70850[] = {listed({Value(96.0), Value(98.0), Value(98.0)}), Value(l1_37990)}; call(G.dim9_4349, undefined, t70850, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
if (truthy(({ const Value t70854 = get(K2_37910, NM(49), SITE(43696)); !truthy(t70854) ? t70854 : Value(!truthy(hole5_37994)); }))) {
(void)({ double t70857 = G.FOOT2_4355; double t70858 = (G.FOOT2_4355 + 0.16); Value t70859 = f4389(({ const Value t70855[] = {get(K2_37910, NM(49), SITE(43697)), Value((0.55 * l0_37989))}; call(G.dim9_4349, undefined, t70855, uint32_t(2)); }), tint4_37915); f4396(e_37993, s0_37986, s1_37987, Value(t70857), Value(t70858), 0.03, 0.03, t70859, f4389(({ const Value t70856[] = {get(K2_37910, NM(49), SITE(43698)), Value((0.55 * l1_37990))}; call(G.dim9_4349, undefined, t70856, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
(void)({ double t70862 = G.KERB4_4356; Value t70863 = f4389(({ const Value t70860[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l0_37989)}; call(G.dim9_4349, undefined, t70860, uint32_t(2)); }), tint4_37915); f4396(e_37993, s0_37986, s1_37987, Value(0.17), Value(0.17), 0.0, t70862, t70863, f4389(({ const Value t70861[] = {listed({Value(62.0), Value(62.0), Value(60.0)}), Value(l1_37990)}; call(G.dim9_4349, undefined, t70861, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
if (!truthy(get(K2_37910, NM(1584), SITE(43699)))) {
(void)({ double t70866 = G.KERB4_4356; double t70867 = G.KERB4_4356; Value t70868 = f4389(({ const Value t70864[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l0_37989)}; call(G.dim9_4349, undefined, t70864, uint32_t(2)); }), tint4_37915); f4396(e_37993, s0_37986, s1_37987, Value((-0.12)), Value(0.17), t70866, t70867, t70868, f4389(({ const Value t70865[] = {listed({Value(112.0), Value(111.0), Value(104.0)}), Value(l1_37990)}; call(G.dim9_4349, undefined, t70865, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
}
}
} }
if (truthy(get(K2_37910, NM(1584), SITE(43700)))) {
{ double n3_37997 = std::floor(((a2_37908 - num(get(t_37906, NM(103), SITE(43701)))) / 2.5));
for (; less(({ Value t70870 = get(t_37906, NM(103), SITE(43702)); add(t70870, Value((n3_37997 * 2.5))); }), Value((b_37909 - 0.01)), 0); (n3_37997 = (n3_37997 + 1.0))) {
{
double s2_37998 = Jmax(a2_37908, num(({ Value t70871 = get(t_37906, NM(103), SITE(43703)); add(t70871, Value((n3_37997 * 2.5))); }))); double s1_37999 = Jmin(b_37909, num(add(({ Value t70872 = get(t_37906, NM(103), SITE(43704)); add(t70872, Value((n3_37997 * 2.5))); }), Value(2.5)))); double l_38000 = f4390(Value((s2_37998 + 1.2)), t_37906);
for (Walk t70873(listed({Value((-1.0)), Value(1.0)})); t70873.next();) { Value e_38001 = t70873.now();
(void)({ double t70878 = G.KERB4_4356; double t70879 = G.KERB4_4356; Value t70880 = f4389(({ const Value t70874[] = {({ Value t70875 = get(K2_37910, NM(1584), SITE(43705)); element(t70875, double(i32(n3_37997) & i32(1.0))); }), Value((0.62 * l_38000))}; call(G.dim9_4349, undefined, t70874, uint32_t(2)); }), tint4_37915); f4396(e_38001, Value(s2_37998), Value(s1_37999), Value((-0.12)), Value(0.17), t70878, t70879, t70880, f4389(({ const Value t70876[] = {({ Value t70877 = get(K2_37910, NM(1584), SITE(43706)); element(t70877, double(i32(n3_37997) & i32(1.0))); }), Value((0.62 * l_38000))}; call(G.dim9_4349, undefined, t70876, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
} }
}
for (Walk t70881(listed({listed({get(t_37906, NM(103), SITE(43707)), Value(equal(Value(a2_37908), get(t_37906, NM(103), SITE(43708))))}), listed({get(t_37906, NM(101), SITE(43709)), Value(equal(Value(b_37909), get(t_37906, NM(101), SITE(43710))))})})); t70881.next();) { const Value t70882 = listOf(t70881.now()); Value s2_38002 = element(t70882, 0.0); Value on14_38003 = element(t70882, 1.0);
if (truthy(on14_38003)) {
{
Value p_38004 = f4386(s2_38002, C7_37911, sc_37903, out10_37905);
for (Walk t70883(listed({Value((-1.0)), Value(1.0)})); t70883.next();) { Value e_38005 = t70883.now();
{
Value o0_38006 = f4388(p_38004, e_38005); double o1_38007 = (num(o0_38006) - (num(e_38005) * G.KERB4_4356));
(void)({ const Value t70884 = L5_37904; ({ const Value t70885[] = {f4387(p_38004, o0_38006, Value((-0.5)), out10_37905), f4387(p_38004, Value(o1_38007), Value((-0.5)), out10_37905), f4387(p_38004, Value(o1_38007), Value(0.17), out10_37905), f4387(p_38004, o0_38006, Value(0.17), out10_37905), listed({Value(142.0), Value(141.0), Value(134.0)}), Value(3.0)}; invoke(t70884, NM(1749), SITE(43711), t70885, uint32_t(6)); }); });
}
}
}
}
}
double N8_37929 = 26.0; Value SN_37932 = Value(array()); Value CS_37933 = Value(array());
{ double j_38010 = 0.0;
for (; (j_38010 <= N8_37929); (j_38010 = (j_38010 + 1.0))) {
{
(void)({ double t70888 = j_38010; ({ const double t70887 = Jpow(Jmax(0.0, std::sin(((M_PI * j_38010) / N8_37929))), 0.92); put(SN_37932, Value(t70888), Value(t70887)); t70887; }); });
(void)({ double t70890 = j_38010; ({ const double t70889 = (-std::cos(((M_PI * j_38010) / N8_37929))); put(CS_37933, Value(t70890), Value(t70889)); t70889; }); });
}
} }


Value rowsOf2_37937 = (truthy(get(K2_37910, NM(34), SITE(43712))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{
Value cuts2_38036 = listed({Value(a2_37908)});
{ Value s2_38038 = ({ Value t70895 = get(t_37906, NM(103), SITE(43713)); add(t70895, Value((({ double t70894 = (std::floor(({ double t70893 = (a2_37908 - num(get(t_37906, NM(103), SITE(43714)))); (t70893 / (G.LAMPS2_1018 / 4.0)); })) + 1.0); (t70894 * G.LAMPS2_1018); }) / 4.0))); });
for (; less(s2_38038, Value((b_37909 - 0.05)), 0); (void)(s2_38038 = ({ Value t70891 = s2_38038; add(t70891, Value((G.LAMPS2_1018 / 4.0))); }))) {
if (less(s2_38038, Value((a2_37908 + 0.05)), 1)) {
(void)({ const Value t70896 = cuts2_38036; ({ const Value t70897[] = {s2_38038}; invoke(t70896, NM(2), SITE(43715), t70897, uint32_t(1)); }); });
}
} }
(void)({ const Value t70898 = cuts2_38036; ({ const Value t70899[] = {Value(b_37909)}; invoke(t70898, NM(2), SITE(43716), t70899, uint32_t(1)); }); });
Value was_38037 = null;
for (Walk t70900(cuts2_38036); t70900.next();) { Value s2_38039 = t70900.now();
{
Value p_38040 = f4386(s2_38039, C7_37911, sc_37903, out10_37905); double r4_38041 = f4399(p_38040); double g2_38042 = f4401(p_38040); Value P15_38043 = Value(array()); Value c2_38044 = Value(array()); Value w2_38045 = Value(array()); double x_38046 = f4395(s2_38039, t_37906, K2_37910);
{ double j_38047 = 0.0;
for (; (j_38047 <= N8_37929); (j_38047 = (j_38047 + 1.0))) {
{
double o_38048 = (num(element(CS_37933, j_38047)) * r4_38041); double h4_38049 = (2.75 + (2.95 * num(element(SN_37932, j_38047)))); Value up6_38050 = ({ const Value t70902[] = {Value(((h4_38049 - 2.75) / 2.95))}; call(G.clamp4_264, undefined, t70902, uint32_t(1)); }); double soot_38051 = (1.0 - ({ double t70905 = (0.16 * num(({ const Value t70903[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43717)))) | i32(0.0))), Value((1245.0 + Jmod(j_38047, 5.0))), Value(std::floor(((num(s2_38039) - num(get(t_37906, NM(103), SITE(43718)))) / 9.0)))}; call(G.hash_268, undefined, t70903, uint32_t(3)); }))); (t70905 * num(({ const Value t70904[] = {up6_38050, Value(0.5), Value(1.0)}; call(G.ease_267, undefined, t70904, uint32_t(3)); }))); }));
(void)({ const Value t70906 = P15_38043; ({ const Value t70907[] = {f4387(p_38040, Value((f4398(p_38040) + o_38048)), Value(h4_38049), out10_37905)}; invoke(t70906, NM(2), SITE(43719), t70907, uint32_t(1)); }); });
(void)({ const Value t70908 = c2_38044; ({ const Value t70909[] = {({ const Value t70910[] = {roof6_37928, Value((({ double t70912 = ({ double t70911 = (0.5 + (0.34 * Jpow((1.0 - num(up6_38050)), 1.5))); (t70911 + (0.16 * f4390(s2_38039, t_37906))); }); (t70912 + (1.15 * f4403(o_38048, h4_38049, s2_38039, t_37906, rowsOf2_37937))); }) * soot_38051))}; call(G.dim9_4349, undefined, t70910, uint32_t(2)); })}; invoke(t70908, NM(2), SITE(43720), t70909, uint32_t(1)); }); });
double f3_38052 = (j_38047 / N8_37929);
(void)({ const Value t70913 = w2_38045; ({ const Value t70914[] = {listed({Value(x_38046), ((f3_38052 < 0.5) ? ({ const Value t70915[] = {Value(2.75), Value(g2_38042), Value((f3_38052 * 2.0))}; call(G.mix3_265, undefined, t70915, uint32_t(3)); }) : add(({ const Value t70916[] = {Value(g2_38042), Value(2.75), Value(((f3_38052 * 2.0) - 1.0))}; call(G.mix3_265, undefined, t70916, uint32_t(3)); }), Value((40.0 * 0.0))))})}; invoke(t70913, NM(2), SITE(43721), t70914, uint32_t(1)); }); });
}
} }
if (truthy(was_38037)) {
{ double j_38053 = 0.0;
for (; (j_38053 < N8_37929); (j_38053 = (j_38053 + 1.0))) {
{
Value A3_38054 = was_38037;
(void)({ const Value t70918 = L5_37904; ({ Arr* t70919 = array(4); t70919->push(({ Value t70920 = get(A3_38054, NM(876), SITE(43722)); element(t70920, j_38053); })); t70919->push(({ Value t70921 = get(A3_38054, NM(186), SITE(43723)); element(t70921, j_38053); })); t70919->push(Value(18.0)); spread(t70919, ({ Value t70922 = get(A3_38054, NM(4), SITE(43724)); element(t70922, j_38053); })); const Value t70919r = invoke(t70918, NM(716), SITE(43725), t70919->a, uint32_t(t70919->n)); keep(t70919); t70919r; }); });
(void)({ const Value t70923 = L5_37904; ({ Arr* t70924 = array(4); t70924->push(element(P15_38043, j_38053)); t70924->push(element(c2_38044, j_38053)); t70924->push(Value(18.0)); spread(t70924, element(w2_38045, j_38053)); const Value t70924r = invoke(t70923, NM(716), SITE(43726), t70924->a, uint32_t(t70924->n)); keep(t70924); t70924r; }); });
(void)({ const Value t70925 = L5_37904; ({ Arr* t70926 = array(4); t70926->push(element(P15_38043, (j_38053 + 1.0))); t70926->push(element(c2_38044, (j_38053 + 1.0))); t70926->push(Value(18.0)); spread(t70926, element(w2_38045, (j_38053 + 1.0))); const Value t70926r = invoke(t70925, NM(716), SITE(43727), t70926->a, uint32_t(t70926->n)); keep(t70926); t70926r; }); });
(void)({ const Value t70927 = L5_37904; ({ Arr* t70928 = array(4); t70928->push(({ Value t70929 = get(A3_38054, NM(876), SITE(43728)); element(t70929, j_38053); })); t70928->push(({ Value t70930 = get(A3_38054, NM(186), SITE(43729)); element(t70930, j_38053); })); t70928->push(Value(18.0)); spread(t70928, ({ Value t70931 = get(A3_38054, NM(4), SITE(43730)); element(t70931, j_38053); })); const Value t70928r = invoke(t70927, NM(716), SITE(43731), t70928->a, uint32_t(t70928->n)); keep(t70928); t70928r; }); });
(void)({ const Value t70932 = L5_37904; ({ Arr* t70933 = array(4); t70933->push(element(P15_38043, (j_38053 + 1.0))); t70933->push(element(c2_38044, (j_38053 + 1.0))); t70933->push(Value(18.0)); spread(t70933, element(w2_38045, (j_38053 + 1.0))); const Value t70933r = invoke(t70932, NM(716), SITE(43732), t70933->a, uint32_t(t70933->n)); keep(t70933); t70933r; }); });
(void)({ const Value t70934 = L5_37904; ({ Arr* t70935 = array(4); t70935->push(({ Value t70936 = get(A3_38054, NM(876), SITE(43733)); element(t70936, (j_38053 + 1.0)); })); t70935->push(({ Value t70937 = get(A3_38054, NM(186), SITE(43734)); element(t70937, (j_38053 + 1.0)); })); t70935->push(Value(18.0)); spread(t70935, ({ Value t70938 = get(A3_38054, NM(4), SITE(43735)); element(t70938, (j_38053 + 1.0)); })); const Value t70935r = invoke(t70934, NM(716), SITE(43736), t70935->a, uint32_t(t70935->n)); keep(t70935); t70935r; }); });
}
} }
}
(void)(was_38037 = made(SHAPE(677), {P15_38043, c2_38044, w2_38045}));
}
}
}
if (truthy(get(K2_37910, NM(92), SITE(43737)))) {
{ double n3_38055 = std::ceil(((a2_37908 - num(get(t_37906, NM(103), SITE(43738)))) / 4.0));
for (; less(({ Value t70940 = get(t_37906, NM(103), SITE(43739)); add(t70940, Value((n3_38055 * 4.0))); }), Value((b_37909 - 0.3)), 0); (n3_38055 = (n3_38055 + 1.0))) {
{
Value s2_38056 = ({ Value t70941 = get(t_37906, NM(103), SITE(43740)); add(t70941, Value((n3_38055 * 4.0))); }); double l_38057 = f4390(s2_38056, t_37906);
if (((n3_38055 < 1.0) || less(s2_38056, Value(a2_37908), 0))) {
continue;
}
(void)({ Value t70943 = add(s2_38056, Value(0.16)); f4402(s2_38056, t70943, 0.13, f4389(({ const Value t70942[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38057)}; call(G.dim9_4349, undefined, t70942, uint32_t(2)); }), tint4_37915), Value(0.0), MISSING, MISSING, MISSING, N8_37929, L5_37904, C7_37911, sc_37903, out10_37905); });
Value p_38058 = f4386(s2_38056, C7_37911, sc_37903, out10_37905);
{ double j_38059 = 0.0;
for (; (j_38059 < N8_37929); (j_38059 = (j_38059 + 1.0))) {
(void)({ const Value t70945 = L5_37904; ({ const Value t70946[] = {f4400(p_38058, Value((j_38059 / N8_37929)), Value(0.0), out10_37905), f4400(p_38058, Value(((j_38059 + 1.0) / N8_37929)), Value(0.0), out10_37905), f4400(p_38058, Value(((j_38059 + 1.0) / N8_37929)), Value(0.13), out10_37905), f4400(p_38058, Value((j_38059 / N8_37929)), Value(0.13), out10_37905), f4389(({ const Value t70947[] = {listed({Value(46.0), Value(41.0), Value(36.0)}), Value(l_38057)}; call(G.dim9_4349, undefined, t70947, uint32_t(2)); }), tint4_37915), Value(18.0)}; invoke(t70945, NM(1749), SITE(43741), t70946, uint32_t(6)); }); });
} }
for (Walk t70948(listed({Value((-1.0)), Value(1.0)})); t70948.next();) { Value e_38060 = t70948.now();
(void)({ Value t70951 = add(s2_38056, Value(0.16)); Value t70952 = f4389(({ const Value t70949[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38057)}; call(G.dim9_4349, undefined, t70949, uint32_t(2)); }), tint4_37915); f4396(e_38060, s2_38056, t70951, Value(0.17), Value(2.75), 0.13, 0.13, t70952, f4389(({ const Value t70950[] = {listed({Value(92.0), Value(84.0), Value(74.0)}), Value(l_38057)}; call(G.dim9_4349, undefined, t70950, uint32_t(2)); }), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
} }
}
double U0_37939 = 0.165; double U1_37940 = (U0_37939 + (0.4 / ((M_PI * (f4399(f4386(Value(a2_37908), C7_37911, sc_37903, out10_37905)) + 2.95)) / 2.0)));
{ double n3_38061 = std::floor(((a2_37908 - num(get(t_37906, NM(103), SITE(43742)))) / 6.0));
for (; less(({ Value t70954 = get(t_37906, NM(103), SITE(43743)); add(t70954, Value((n3_38061 * 6.0))); }), Value((b_37909 - 0.01)), 0); (n3_38061 = (n3_38061 + 1.0))) {
{
double s0_38062 = Jmax(a2_37908, num(({ Value t70955 = get(t_37906, NM(103), SITE(43744)); add(t70955, Value((n3_38061 * 6.0))); }))); double s1_38063 = Jmin(b_37909, num(add(({ Value t70956 = get(t_37906, NM(103), SITE(43745)); add(t70956, Value((n3_38061 * 6.0))); }), Value(6.0))));
if (((s1_38063 - s0_38062) < 0.05)) {
continue;
}
Value p_38064 = f4386(Value(s0_38062), C7_37911, sc_37903, out10_37905); Value q2_38065 = f4386(Value(s1_38063), C7_37911, sc_37903, out10_37905); double l0_38066 = f4390(Value(s0_38062), t_37906); double l1_38067 = f4390(Value(s1_38063), t_37906);
for (Walk t70957(listed({Value(function(w4404, "", 1, {}, 2)), Value(function(w4405, "", 1, {}, 2))})); t70957.next();) { Value f3_38070 = t70957.now();
{
for (Walk t70958(listed({listed({Value(U0_37939), Value(0.24), Value(U1_37940), Value(0.24), Value(0.5)}), listed({Value(U0_37939), Value(0.24), Value(U0_37939), Value(0.17), Value(0.74)}), listed({Value(U1_37940), Value(0.24), Value(U1_37940), Value(0.17), Value(0.4)})})); t70958.next();) { const Value t70959 = listOf(t70958.now()); Value u0_38071 = element(t70959, 0.0); Value d0_38072 = element(t70959, 1.0); Value u1_38073 = element(t70959, 2.0); Value d1_38074 = element(t70959, 3.0); Value k_38075 = element(t70959, 4.0);
{
Value c0_38076 = f4389(({ const Value t70960[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38075) * l0_38066))}; call(G.dim9_4349, undefined, t70960, uint32_t(2)); }), tint4_37915); Value c1_38077 = f4389(({ const Value t70961[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value((num(k_38075) * l1_38067))}; call(G.dim9_4349, undefined, t70961, uint32_t(2)); }), tint4_37915); Value A3_38078 = f4400(p_38064, ({ const Value t70962[] = {u0_38071}; call(f3_38070, undefined, t70962, uint32_t(1)); }), d0_38072, out10_37905); Value B14_38079 = f4400(q2_38065, ({ const Value t70963[] = {u0_38071}; call(f3_38070, undefined, t70963, uint32_t(1)); }), d0_38072, out10_37905); Value D11_38080 = f4400(q2_38065, ({ const Value t70964[] = {u1_38073}; call(f3_38070, undefined, t70964, uint32_t(1)); }), d1_38074, out10_37905); Value E2_38081 = f4400(p_38064, ({ const Value t70965[] = {u1_38073}; call(f3_38070, undefined, t70965, uint32_t(1)); }), d1_38074, out10_37905);
(void)({ const Value t70966 = L5_37904; ({ const Value t70967[] = {A3_38078, c0_38076, Value(18.0)}; invoke(t70966, NM(716), SITE(43746), t70967, uint32_t(3)); }); });
(void)({ const Value t70968 = L5_37904; ({ const Value t70969[] = {B14_38079, c1_38077, Value(18.0)}; invoke(t70968, NM(716), SITE(43747), t70969, uint32_t(3)); }); });
(void)({ const Value t70970 = L5_37904; ({ const Value t70971[] = {D11_38080, c1_38077, Value(18.0)}; invoke(t70970, NM(716), SITE(43748), t70971, uint32_t(3)); }); });
(void)({ const Value t70972 = L5_37904; ({ const Value t70973[] = {A3_38078, c0_38076, Value(18.0)}; invoke(t70972, NM(716), SITE(43749), t70973, uint32_t(3)); }); });
(void)({ const Value t70974 = L5_37904; ({ const Value t70975[] = {D11_38080, c1_38077, Value(18.0)}; invoke(t70974, NM(716), SITE(43750), t70975, uint32_t(3)); }); });
(void)({ const Value t70976 = L5_37904; ({ const Value t70977[] = {E2_38081, c0_38076, Value(18.0)}; invoke(t70976, NM(716), SITE(43751), t70977, uint32_t(3)); }); });
}
}
}
}
}
} }
{ double n3_38082 = std::ceil(((a2_37908 - num(get(t_37906, NM(103), SITE(43752)))) / 3.0));
for (; less(({ Value t70979 = get(t_37906, NM(103), SITE(43753)); add(t70979, Value((n3_38082 * 3.0))); }), Value((b_37909 - 0.2)), 0); (n3_38082 = (n3_38082 + 1.0))) {
{
Value s2_38083 = ({ Value t70980 = get(t_37906, NM(103), SITE(43754)); add(t70980, Value((n3_38082 * 3.0))); });
if (((n3_38082 < 1.0) || less(s2_38083, Value(a2_37908), 0))) {
continue;
}
Value p_38084 = f4386(s2_38083, C7_37911, sc_37903, out10_37905); Value q2_38085 = f4386(add(s2_38083, Value(0.07)), C7_37911, sc_37903, out10_37905); Value c2_38086 = f4389(({ const Value t70981[] = {listed({Value(70.0), Value(71.0), Value(70.0)}), Value(f4390(s2_38083, t_37906))}; call(G.dim9_4349, undefined, t70981, uint32_t(2)); }), tint4_37915);
for (Walk t70982(listed({Value(function(w4406, "", 1, {}, 2)), Value(function(w4407, "", 1, {}, 2))})); t70982.next();) { Value f3_38089 = t70982.now();
{
for (Walk t70983(listed({Value((U0_37939 - 0.004)), Value((U1_37940 + 0.004))})); t70983.next();) { Value u_38090 = t70983.now();
(void)({ const Value t70984 = L5_37904; ({ const Value t70985[] = {f4400(p_38084, ({ const Value t70986[] = {u_38090}; call(f3_38089, undefined, t70986, uint32_t(1)); }), Value(0.0), out10_37905), f4400(p_38084, ({ const Value t70987[] = {add(u_38090, Value(0.004))}; call(f3_38089, undefined, t70987, uint32_t(1)); }), Value(0.0), out10_37905), f4400(p_38084, ({ const Value t70988[] = {add(u_38090, Value(0.004))}; call(f3_38089, undefined, t70988, uint32_t(1)); }), Value(0.26), out10_37905), f4400(p_38084, ({ const Value t70989[] = {u_38090}; call(f3_38089, undefined, t70989, uint32_t(1)); }), Value(0.26), out10_37905), c2_38086, Value(18.0)}; invoke(t70984, NM(1749), SITE(43755), t70985, uint32_t(6)); }); });
}
(void)({ const Value t70990 = L5_37904; ({ const Value t70991[] = {f4400(p_38084, ({ const Value t70992[] = {Value((U0_37939 - 0.004))}; call(f3_38089, undefined, t70992, uint32_t(1)); }), Value(0.26), out10_37905), f4400(p_38084, ({ const Value t70993[] = {Value((U1_37940 + 0.008))}; call(f3_38089, undefined, t70993, uint32_t(1)); }), Value(0.26), out10_37905), f4400(q2_38085, ({ const Value t70994[] = {Value((U1_37940 + 0.008))}; call(f3_38089, undefined, t70994, uint32_t(1)); }), Value(0.26), out10_37905), f4400(q2_38085, ({ const Value t70995[] = {Value((U0_37939 - 0.004))}; call(f3_38089, undefined, t70995, uint32_t(1)); }), Value(0.26), out10_37905), c2_38086, Value(18.0)}; invoke(t70990, NM(1749), SITE(43756), t70991, uint32_t(6)); }); });
}
}
if ((Jmod(n3_38082, 4.0) == 0.0)) {
{
Value g_38091 = f4389(({ const Value t70996[] = {listed({Value(88.0), Value(88.0), Value(84.0)}), Value(f4390(s2_38083, t_37906))}; call(G.dim9_4349, undefined, t70996, uint32_t(2)); }), tint4_37915);
for (Walk t70997(rowsOf2_37937); t70997.next();) { Value r4_38092 = t70997.now();
{
double e_38093 = (less(r4_38092, Value(0.0), 0) ? 0.0 : 1.0); double u1_38094 = (std::acos(num(({ const Value t70998[] = {Value(({ double t70999 = (-num(r4_38092)); (t70999 / f4399(p_38084)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t70998, uint32_t(3)); }))) / M_PI);
(void)({ Value t71000 = add(s2_38083, Value(0.8)); f4402(t71000, add(s2_38083, Value(0.87)), 0.06, g_38091, Value(0.0), (truthy(e_38093) ? u1_38094 : U1_37940), (truthy(e_38093) ? (1.0 - U1_37940) : u1_38094), 9.0, N8_37929, L5_37904, C7_37911, sc_37903, out10_37905); });
}
}
}
}
if ((Jmod(n3_38082, 16.0) == 7.0)) {
for (Walk t71001(listed({Value(function(w4408, "", 1, {}, 2)), Value(function(w4409, "", 1, {}, 2))})); t71001.next();) { Value f3_38097 = t71001.now();
{
Value z_38098 = f4386(add(s2_38083, Value(0.5)), C7_37911, sc_37903, out10_37905); Value c1_38099 = f4389(({ const Value t71002[] = {listed({Value(112.0), Value(114.0), Value(112.0)}), Value(f4390(s2_38083, t_37906))}; call(G.dim9_4349, undefined, t71002, uint32_t(2)); }), tint4_37915); double u0_38100 = 0.225; double u1_38101 = 0.25;
(void)({ const Value t71003 = L5_37904; ({ const Value t71004[] = {f4400(p_38084, ({ const Value t71005[] = {Value(u0_38100)}; call(f3_38097, undefined, t71005, uint32_t(1)); }), Value(0.05), out10_37905), f4400(p_38084, ({ const Value t71006[] = {Value(u1_38101)}; call(f3_38097, undefined, t71006, uint32_t(1)); }), Value(0.05), out10_37905), f4400(p_38084, ({ const Value t71007[] = {Value(u1_38101)}; call(f3_38097, undefined, t71007, uint32_t(1)); }), Value(0.42), out10_37905), f4400(p_38084, ({ const Value t71008[] = {Value(u0_38100)}; call(f3_38097, undefined, t71008, uint32_t(1)); }), Value(0.42), out10_37905), ({ const Value t71009[] = {c1_38099, Value(0.8)}; call(G.dim9_4349, undefined, t71009, uint32_t(2)); }), Value(18.0)}; invoke(t71003, NM(1749), SITE(43757), t71004, uint32_t(6)); }); });
(void)({ const Value t71010 = L5_37904; ({ const Value t71011[] = {f4400(p_38084, ({ const Value t71012[] = {Value(u0_38100)}; call(f3_38097, undefined, t71012, uint32_t(1)); }), Value(0.42), out10_37905), f4400(p_38084, ({ const Value t71013[] = {Value(u1_38101)}; call(f3_38097, undefined, t71013, uint32_t(1)); }), Value(0.42), out10_37905), f4400(z_38098, ({ const Value t71014[] = {Value(u1_38101)}; call(f3_38097, undefined, t71014, uint32_t(1)); }), Value(0.42), out10_37905), f4400(z_38098, ({ const Value t71015[] = {Value(u0_38100)}; call(f3_38097, undefined, t71015, uint32_t(1)); }), Value(0.42), out10_37905), ({ const Value t71016[] = {c1_38099, Value(0.45)}; call(G.dim9_4349, undefined, t71016, uint32_t(2)); }), Value(18.0)}; invoke(t71010, NM(1749), SITE(43758), t71011, uint32_t(6)); }); });
}
}
}
}
} }
{ double n3_38102 = std::floor(((a2_37908 - num(get(t_37906, NM(103), SITE(43759)))) / 7.0));
for (; less(({ Value t71018 = get(t_37906, NM(103), SITE(43760)); add(t71018, Value((n3_38102 * 7.0))); }), Value((b_37909 - 4.0)), 0); (n3_38102 = (n3_38102 + 1.0))) {
{
Value s2_38103 = ({ Value t71019 = get(t_37906, NM(103), SITE(43761)); add(t71019, Value((n3_38102 * 7.0))); }); Value h1_38104 = ({ const Value t71020[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43762)))) | i32(0.0))), Value(1247.0), Value(n3_38102)}; call(G.hash_268, undefined, t71020, uint32_t(3)); }); Value h22_38105 = ({ const Value t71021[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43763)))) | i32(0.0))), Value(1248.0), Value(n3_38102)}; call(G.hash_268, undefined, t71021, uint32_t(3)); }); Value h32_38106 = ({ const Value t71022[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43764)))) | i32(0.0))), Value(1249.0), Value(n3_38102)}; call(G.hash_268, undefined, t71022, uint32_t(3)); });
if ((((n3_38102 < 1.0) || less(s2_38103, Value(a2_37908), 0)) || less(h1_38104, Value(0.5), 1))) {
continue;
}
double u0_38107 = (0.06 + (0.8 * num(h22_38105))); bool lime_38108 = less(h32_38106, Value(0.35), 0); double l_38109 = (0.95 * f4390(s2_38103, t_37906)); Value c2_38110 = ({ const Value t71023[] = {roof6_37928, Value(((lime_38108 ? 1.26 : 0.78) * l_38109))}; call(G.dim9_4349, undefined, t71023, uint32_t(2)); });
if (less(h1_38104, Value(0.13), 0)) {
(void)({ Value t71026 = ({ Value t71024 = add(s2_38103, Value(1.2)); add(t71024, Value((2.0 * num(h32_38106)))); }); f4402(s2_38103, t71026, 0.015, ({ const Value t71025[] = {roof6_37928, Value((0.84 * l_38109))}; call(G.dim9_4349, undefined, t71025, uint32_t(2)); }), Value(0.0), u0_38107, Jmin(0.95, (u0_38107 + 0.12)), MISSING, N8_37929, L5_37904, C7_37911, sc_37903, out10_37905); });
} else {
{
double w0_38111 = (0.25 + (1.1 * num(h32_38106))); bool up6_38112 = (u0_38107 < 0.5);
{ double k_38113 = 0.0;
for (; (k_38113 < 5.0); (k_38113 = (k_38113 + 1.0))) {
{
double y02_38114 = (up6_38112 ? (u0_38107 - (0.034 * k_38113)) : (u0_38107 + (0.034 * k_38113))); double y12_38115 = (up6_38112 ? (y02_38114 - 0.034) : (y02_38114 + 0.034));
if (((y12_38115 < 0.003) || (y12_38115 > 0.997))) {
break;
}
Value q0_38117 = f4386(Value(({ Value t71028 = add(s2_38103, Value(0.8)); (num(t71028) - f4410(k_38113, 1.0, w0_38111)); })), C7_37911, sc_37903, out10_37905); Value q1_38118 = f4386(({ Value t71029 = add(s2_38103, Value(0.8)); add(t71029, Value(f4410(k_38113, 1.0, w0_38111))); }), C7_37911, sc_37903, out10_37905); Value z0_38119 = f4386(Value(({ Value t71030 = add(s2_38103, Value(0.8)); (num(t71030) - f4410((k_38113 + 1.0), 1.0, w0_38111)); })), C7_37911, sc_37903, out10_37905); Value z1_38120 = f4386(({ Value t71031 = add(s2_38103, Value(0.8)); add(t71031, Value(f4410((k_38113 + 1.0), 1.0, w0_38111))); }), C7_37911, sc_37903, out10_37905); Value ca_38121 = ({ const Value t71032[] = {c2_38110, ({ const Value t71033[] = {roof6_37928, Value(l_38109)}; call(G.dim9_4349, undefined, t71033, uint32_t(2)); }), Value((k_38113 / 5.0))}; call(G.mixc9_4350, undefined, t71032, uint32_t(3)); }); Value cb_38122 = ({ const Value t71034[] = {c2_38110, ({ const Value t71035[] = {roof6_37928, Value(l_38109)}; call(G.dim9_4349, undefined, t71035, uint32_t(2)); }), Value(((k_38113 + 1.0) / 5.0))}; call(G.mixc9_4350, undefined, t71034, uint32_t(3)); }); Value A3_38123 = f4400(q0_38117, Value(y02_38114), Value(0.015), out10_37905); Value B14_38124 = f4400(q1_38118, Value(y02_38114), Value(0.015), out10_37905); Value D11_38125 = f4400(z1_38120, Value(y12_38115), Value(0.015), out10_37905); Value E2_38126 = f4400(z0_38119, Value(y12_38115), Value(0.015), out10_37905);
(void)({ const Value t71036 = L5_37904; ({ const Value t71037[] = {A3_38123, ca_38121, Value(18.0)}; invoke(t71036, NM(716), SITE(43765), t71037, uint32_t(3)); }); });
(void)({ const Value t71038 = L5_37904; ({ const Value t71039[] = {B14_38124, ca_38121, Value(18.0)}; invoke(t71038, NM(716), SITE(43766), t71039, uint32_t(3)); }); });
(void)({ const Value t71040 = L5_37904; ({ const Value t71041[] = {D11_38125, cb_38122, Value(18.0)}; invoke(t71040, NM(716), SITE(43767), t71041, uint32_t(3)); }); });
(void)({ const Value t71042 = L5_37904; ({ const Value t71043[] = {A3_38123, ca_38121, Value(18.0)}; invoke(t71042, NM(716), SITE(43768), t71043, uint32_t(3)); }); });
(void)({ const Value t71044 = L5_37904; ({ const Value t71045[] = {D11_38125, cb_38122, Value(18.0)}; invoke(t71044, NM(716), SITE(43769), t71045, uint32_t(3)); }); });
(void)({ const Value t71046 = L5_37904; ({ const Value t71047[] = {E2_38126, cb_38122, Value(18.0)}; invoke(t71046, NM(716), SITE(43770), t71047, uint32_t(3)); }); });
}
} }
}
}
}
} }
{ double n3_38129 = std::ceil(({ double t71049 = (a2_37908 - num(get(t_37906, NM(103), SITE(43771)))); (t71049 / num(get(K2_37910, NM(590), SITE(43772)))); }));
for (; less(({ Value t71051 = get(t_37906, NM(103), SITE(43773)); add(t71051, Value(({ double t71050 = n3_38129; (t71050 * num(get(K2_37910, NM(590), SITE(43774)))); }))); }), Value((b_37909 - 0.2)), 0); (n3_38129 = (n3_38129 + 1.0))) {
{
Value s2_38130 = ({ Value t71053 = get(t_37906, NM(103), SITE(43775)); add(t71053, Value(({ double t71052 = n3_38129; (t71052 * num(get(K2_37910, NM(590), SITE(43776)))); }))); });
if (((n3_38129 < 1.0) || less(s2_38130, Value(a2_37908), 0))) {
continue;
}
Value c2_38131 = f4389(listed({Value(24.0), Value(24.0), Value(23.0)}), tint4_37915);
(void)f4402(s2_38130, add(s2_38130, Value(0.11)), 0.03, c2_38131, c2_38131, MISSING, MISSING, MISSING, N8_37929, L5_37904, C7_37911, sc_37903, out10_37905);
(void)({ Value t71056 = add(s2_38130, Value(0.11)); Value t71057 = add(s2_38130, Value(0.17)); Value t71058 = ({ const Value t71054[] = {roof6_37928, Value((1.25 * f4390(s2_38130, t_37906)))}; call(G.dim9_4349, undefined, t71054, uint32_t(2)); }); f4402(t71056, t71057, 0.03, t71058, ({ const Value t71055[] = {roof6_37928, Value((1.25 * f4390(s2_38130, t_37906)))}; call(G.dim9_4349, undefined, t71055, uint32_t(2)); }), MISSING, MISSING, MISSING, N8_37929, L5_37904, C7_37911, sc_37903, out10_37905); });
for (Walk t71059(listed({Value((-1.0)), Value(1.0)})); t71059.next();) { Value e_38132 = t71059.now();
{
if (truthy(({ const Value t71060 = holes2_37921; ({ const Value t71061[] = {Value(function(w4411, "", 1, {e_38132, s2_38130}, 2))}; invoke(t71060, NM(73), SITE(43777), t71061, uint32_t(1)); }); }))) {
continue;
}
(void)f4396(e_38132, s2_38130, add(s2_38130, Value(0.11)), Value(0.17), Value(2.75), 0.03, 0.03, c2_38131, c2_38131, MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910);
Value r4_38133 = ({ const Value t71062[] = {Value(double(i32(num(get(t_37906, NM(103), SITE(43778)))) | i32(0.0))), add(Value(1243.0), e_38132), Value(n3_38129)}; call(G.hash_268, undefined, t71062, uint32_t(3)); });
if ((less(r4_38133, Value(0.34), 0) && less(add(s2_38130, Value(1.3)), Value(b_37909), 0))) {
{
Value f3_38135 = ({ const Value t71063[] = {coat3_37926, Value(0.56)}; call(G.dim9_4349, undefined, t71063, uint32_t(2)); }); double wd_38136 = (0.3 + (1.7 * num(r4_38133)));
(void)({ Value t71065 = add(s2_38130, Value(0.11)); Value t71066 = add(add(s2_38130, Value(0.11)), Value((wd_38136 * 0.5))); double t71067 = (1.1 + (2.0 * num(r4_38133))); double t71068 = (G.PANEL4_4354 - 0.05); f4396(e_38132, t71065, t71066, Value(t71067), Value(t71068), 0.02, 0.02, f3_38135, ({ const Value t71064[] = {coat3_37926, Value(0.8)}; call(G.dim9_4349, undefined, t71064, uint32_t(2)); }), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
} else {
if (((less(r4_38133, Value(0.86), 1) && !truthy(get(K2_37910, NM(92), SITE(43779)))) && less(add(s2_38130, Value(4.0)), Value(b_37909), 0))) {
{
Value c1_38137 = ({ const Value t71069[] = {coat3_37926, Value((1.07 * f4390(add(s2_38130, Value(2.0)), t_37906)))}; call(G.dim9_4349, undefined, t71069, uint32_t(2)); });
(void)({ Value t71070 = add(s2_38130, Value(1.0)); f4396(e_38132, t71070, add(s2_38130, Value(3.4)), Value(1.15), Value(2.2), 0.02, 0.02, c1_38137, c1_38137, 18.0, 1.0, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
}
}
}
}
} }
if (truthy(get(K2_37910, NM(1771), SITE(43780)))) {
{ double n3_38138 = std::ceil(({ double t71072 = (a2_37908 - num(get(t_37906, NM(103), SITE(43781)))); (t71072 / num(get(K2_37910, NM(1771), SITE(43782)))); }));
for (; less(({ Value t71074 = get(t_37906, NM(103), SITE(43783)); add(t71074, Value(({ double t71073 = n3_38138; (t71073 * num(get(K2_37910, NM(1771), SITE(43784)))); }))); }), Value((b_37909 - 0.1)), 0); (n3_38138 = (n3_38138 + 1.0))) {
{
Value s2_38139 = ({ Value t71076 = get(t_37906, NM(103), SITE(43785)); add(t71076, Value(({ double t71075 = n3_38138; (t71075 * num(get(K2_37910, NM(1771), SITE(43786)))); }))); });
for (Walk t71077(listed({Value((-1.0)), Value(1.0)})); t71077.next();) { Value e_38140 = t71077.now();
if (!truthy(({ const Value t71078 = holes2_37921; ({ const Value t71079[] = {Value(function(w4412, "", 1, {e_38140, s2_38139}, 2))}; invoke(t71078, NM(73), SITE(43787), t71079, uint32_t(1)); }); }))) {
{
Value c2_38142 = ({ const Value t71080[] = {coat3_37926, Value((0.74 * f4390(s2_38139, t_37906)))}; call(G.dim9_4349, undefined, t71080, uint32_t(2)); });
(void)({ Value t71081 = add(s2_38139, Value(0.06)); double t71082 = (G.FOOT2_4355 + 0.16); f4396(e_38140, s2_38139, t71081, Value(t71082), Value((G.PANEL4_4354 - 0.04)), 0.02, 0.02, c2_38142, c2_38142, MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
}
}
} }
}
if (truthy(({ const Value t71085 = get(K2_37910, NM(34), SITE(43788)); !truthy(t71085) ? t71085 : Value(less(get(({ const Value t71083 = w_37907; ({ const Value t71084[] = {Value(a2_37908)}; invoke(t71083, NM(497), SITE(43789), t71084, uint32_t(1)); }); }), NM(763), SITE(43790)), Value(0.5), 1)); }))) {
{ double n3_38143 = std::ceil(((a2_37908 - num(get(t_37906, NM(103), SITE(43791)))) / 6.0));
for (; ; (n3_38143 = (n3_38143 + 1.0))) {
{
Value s2_38144 = ({ Value t71087 = get(t_37906, NM(103), SITE(43792)); add(t71087, Value((n3_38143 * 6.0))); });
if (less(s2_38144, Value((b_37909 - 0.1)), 3)) {
break;
}
double s1_38145 = Jmin(b_37909, num(add(s2_38144, Value(5.94)))); Value p_38146 = f4386(s2_38144, C7_37911, sc_37903, out10_37905); Value q2_38147 = f4386(Value(s1_38145), C7_37911, sc_37903, out10_37905); double k0_38149 = f4390(s2_38144, t_37906); double k1_38150 = f4390(Value(s1_38145), t_37906);
for (Walk t71088(listed({Value((-1.0)), Value(1.0)})); t71088.next();) { Value e_38153 = t71088.now();
for (Walk t71089(listed({listed({Value(0.31), Value(0.0), Value(0.29), Value(0.1), Value(0.6)}), listed({Value(0.29), Value(0.1), Value(0.16), Value(0.32), Value(0.86)}), listed({Value(0.16), Value(0.32), Value(0.1), Value(0.84), Value(0.66)})})); t71089.next();) { const Value t71090 = listOf(t71089.now()); Value o0_38154 = element(t71090, 0.0); Value h0_38155 = element(t71090, 1.0); Value o1_38156 = element(t71090, 2.0); Value h1_38157 = element(t71090, 3.0); Value c2_38158 = element(t71090, 4.0);
{
Value A3_38159 = f4387(p_38146, Value(({ double t71091 = f4413(p_38146, w_37907); (t71091 + (num(e_38153) * num(o0_38154))); })), h0_38155, out10_37905); Value B14_38160 = f4387(q2_38147, Value(({ double t71092 = f4413(q2_38147, w_37907); (t71092 + (num(e_38153) * num(o0_38154))); })), h0_38155, out10_37905); Value D11_38161 = f4387(q2_38147, Value(({ double t71093 = f4413(q2_38147, w_37907); (t71093 + (num(e_38153) * num(o1_38156))); })), h1_38157, out10_37905); Value E2_38162 = f4387(p_38146, Value(({ double t71094 = f4413(p_38146, w_37907); (t71094 + (num(e_38153) * num(o1_38156))); })), h1_38157, out10_37905); Value c0_38163 = f4389(({ const Value t71095[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38158) * k0_38149) * 0.62))}; call(G.dim9_4349, undefined, t71095, uint32_t(2)); }), tint4_37915); Value c1_38164 = f4389(({ const Value t71096[] = {listed({Value(150.0), Value(149.0), Value(142.0)}), Value(((num(c2_38158) * k1_38150) * 0.62))}; call(G.dim9_4349, undefined, t71096, uint32_t(2)); }), tint4_37915);
(void)({ const Value t71097 = L5_37904; ({ const Value t71098[] = {A3_38159, c0_38163, Value(18.0)}; invoke(t71097, NM(716), SITE(43793), t71098, uint32_t(3)); }); });
(void)({ const Value t71099 = L5_37904; ({ const Value t71100[] = {B14_38160, c1_38164, Value(18.0)}; invoke(t71099, NM(716), SITE(43794), t71100, uint32_t(3)); }); });
(void)({ const Value t71101 = L5_37904; ({ const Value t71102[] = {D11_38161, c1_38164, Value(18.0)}; invoke(t71101, NM(716), SITE(43795), t71102, uint32_t(3)); }); });
(void)({ const Value t71103 = L5_37904; ({ const Value t71104[] = {A3_38159, c0_38163, Value(18.0)}; invoke(t71103, NM(716), SITE(43796), t71104, uint32_t(3)); }); });
(void)({ const Value t71105 = L5_37904; ({ const Value t71106[] = {D11_38161, c1_38164, Value(18.0)}; invoke(t71105, NM(716), SITE(43797), t71106, uint32_t(3)); }); });
(void)({ const Value t71107 = L5_37904; ({ const Value t71108[] = {E2_38162, c0_38163, Value(18.0)}; invoke(t71107, NM(716), SITE(43798), t71108, uint32_t(3)); }); });
}
}
}
(void)({ const Value t71109 = L5_37904; ({ const Value t71110[] = {f4387(p_38146, Value((f4413(p_38146, w_37907) - 0.1)), Value(0.84), out10_37905), f4387(p_38146, Value((f4413(p_38146, w_37907) + 0.1)), Value(0.84), out10_37905), f4387(q2_38147, Value((f4413(q2_38147, w_37907) + 0.1)), Value(0.84), out10_37905), f4387(q2_38147, Value((f4413(q2_38147, w_37907) - 0.1)), Value(0.84), out10_37905), f4389(listed({Value(104.0), Value(103.0), Value(98.0)}), tint4_37915), Value(18.0)}; invoke(t71109, NM(1749), SITE(43799), t71110, uint32_t(6)); }); });
for (Walk t71111(listed({listed({Value(0.0), Value(0.32), Value(0.3)}), listed({Value(0.32), Value(0.84), Value(0.1)})})); t71111.next();) { const Value t71112 = listOf(t71111.now()); Value h0_38165 = element(t71112, 0.0); Value h1_38166 = element(t71112, 1.0); Value k_38167 = element(t71112, 2.0);
(void)({ const Value t71113 = L5_37904; ({ const Value t71114[] = {f4387(p_38146, Value((f4413(p_38146, w_37907) - num(k_38167))), h0_38165, out10_37905), f4387(p_38146, add(Value(f4413(p_38146, w_37907)), k_38167), h0_38165, out10_37905), f4387(p_38146, ({ double t71115 = f4413(p_38146, w_37907); add(Value(t71115), (truthy(h0_38165) ? k_38167 : Value(0.16))); }), h1_38166, out10_37905), f4387(p_38146, Value(({ double t71116 = f4413(p_38146, w_37907); (t71116 - num((truthy(h0_38165) ? k_38167 : Value(0.16)))); })), h1_38166, out10_37905), f4389(listed({Value(70.0), Value(69.0), Value(66.0)}), tint4_37915), Value(18.0)}; invoke(t71113, NM(1749), SITE(43800), t71114, uint32_t(6)); }); });
}
if ((Jmod(n3_38143, 4.0) == 0.0)) {
(void)({ const Value t71117 = L5_37904; ({ const Value t71118[] = {f4387(p_38146, Value((f4413(p_38146, w_37907) - 0.07)), Value(0.86), out10_37905), f4387(p_38146, Value((f4413(p_38146, w_37907) + 0.07)), Value(0.86), out10_37905), f4387(p_38146, Value((f4413(p_38146, w_37907) + 0.07)), Value(0.98), out10_37905), f4387(p_38146, Value((f4413(p_38146, w_37907) - 0.07)), Value(0.98), out10_37905), listed({Value(255.0), Value(214.0), Value(120.0)}), Value(2.0)}; invoke(t71117, NM(1749), SITE(43801), t71118, uint32_t(6)); }); });
}
}
} }
}
Value rows6_37942 = (truthy(get(K2_37910, NM(34), SITE(43802))) ? listed({Value((-3.2)), Value(3.2)}) : listed({Value(0.0)}));
{ double n3_38169 = std::ceil(({ double t71120 = (a2_37908 - num(get(t_37906, NM(103), SITE(43803)))); (t71120 / G.LAMPS2_1018); }));
for (; less(({ Value t71122 = get(t_37906, NM(103), SITE(43804)); add(t71122, Value(({ double t71121 = n3_38169; (t71121 * G.LAMPS2_1018); }))); }), Value((b_37909 - 1.7)), 0); (n3_38169 = (n3_38169 + 1.0))) {
{
Value s2_38170 = ({ Value t71124 = get(t_37906, NM(103), SITE(43805)); add(t71124, Value(({ double t71123 = n3_38169; (t71123 * G.LAMPS2_1018); }))); });
if (less(s2_38170, add(get(t_37906, NM(103), SITE(43806)), Value(2.0)), 0)) {
continue;
}
Value p_38171 = f4386(s2_38170, C7_37911, sc_37903, out10_37905); Value q2_38172 = f4386(add(s2_38170, Value(1.7)), C7_37911, sc_37903, out10_37905); Value g_38173 = ({ const Value t71125[] = {get(K2_37910, NM(189), SITE(43807)), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.55)}; call(G.mixc9_4350, undefined, t71125, uint32_t(3)); });
for (Walk t71126(rows6_37942); t71126.next();) { Value r4_38174 = t71126.now();
{
Value o_38175 = add(Value(f4414(p_38171)), r4_38174); Value o1_38176 = add(Value(f4414(q2_38172)), r4_38174);
(void)({ const Value t71127 = L5_37904; ({ const Value t71128[] = {({ double t71129 = (num(o_38175) - 0.24); f4387(p_38171, Value(t71129), Value((G.ROOF5_4353 - 0.1)), out10_37905); }), ({ Value t71130 = add(o_38175, Value(0.24)); f4387(p_38171, t71130, Value((G.ROOF5_4353 - 0.1)), out10_37905); }), ({ Value t71131 = add(o1_38176, Value(0.24)); f4387(q2_38172, t71131, Value((G.ROOF5_4353 - 0.1)), out10_37905); }), ({ double t71132 = (num(o1_38176) - 0.24); f4387(q2_38172, Value(t71132), Value((G.ROOF5_4353 - 0.1)), out10_37905); }), g_38173, Value(2.0)}; invoke(t71127, NM(1749), SITE(43808), t71128, uint32_t(6)); }); });
(void)({ const Value t71133 = L5_37904; ({ const Value t71134[] = {({ double t71135 = (num(o_38175) - 0.24); f4387(p_38171, Value(t71135), Value((G.ROOF5_4353 - 0.1)), out10_37905); }), ({ Value t71136 = add(o_38175, Value(0.24)); f4387(p_38171, t71136, Value((G.ROOF5_4353 - 0.1)), out10_37905); }), ({ Value t71137 = add(o_38175, Value(0.24)); f4387(p_38171, t71137, Value((G.ROOF5_4353 + 0.1)), out10_37905); }), ({ double t71138 = (num(o_38175) - 0.24); f4387(p_38171, Value(t71138), Value((G.ROOF5_4353 + 0.1)), out10_37905); }), ({ const Value t71139[] = {g_38173, Value(0.6)}; call(G.dim9_4349, undefined, t71139, uint32_t(2)); }), Value(2.0)}; invoke(t71133, NM(1749), SITE(43809), t71134, uint32_t(6)); }); });
(void)({ const Value t71140 = get(out10_37905, NM(197), SITE(43810)); ({ const Value t71141[] = {made(SHAPE(678), {f4387(p_38171, o_38175, Value((G.ROOF5_4353 - 0.1)), out10_37905), Value(2.6), ({ const Value t71142 = get(K2_37910, NM(189), SITE(43811)); ({ const Value t71143[] = {Value(function(w4415, "", 1, {}, 2))}; invoke(t71142, NM(16), SITE(43812), t71143, uint32_t(1)); }); }), Value((truthy(get(K2_37910, NM(34), SITE(43813))) ? 0.34 : 0.46)), Value(1.0)})}; invoke(t71140, NM(2), SITE(43814), t71141, uint32_t(1)); }); });
}
}
}
} }
if (truthy(get(K2_37910, NM(1575), SITE(43815)))) {
{ double n3_38178 = std::ceil(({ double t71145 = (a2_37908 - num(get(t_37906, NM(103), SITE(43816)))); (t71145 / num(get(K2_37910, NM(1575), SITE(43817)))); }));
for (; less(({ Value t71147 = get(t_37906, NM(103), SITE(43818)); add(t71147, Value(({ double t71146 = n3_38178; (t71146 * num(get(K2_37910, NM(1575), SITE(43819)))); }))); }), Value((b_37909 - 0.3)), 0); (n3_38178 = (n3_38178 + 1.0))) {
{
Value s2_38179 = ({ Value t71149 = get(t_37906, NM(103), SITE(43820)); add(t71149, Value(({ double t71148 = n3_38178; (t71148 * num(get(K2_37910, NM(1575), SITE(43821)))); }))); });
if ((n3_38178 < 1.0)) {
continue;
}
for (Walk t71150(listed({Value((-1.0)), Value(1.0)})); t71150.next();) { Value e_38180 = t71150.now();
{
Value p_38181 = f4386(s2_38179, C7_37911, sc_37903, out10_37905);
(void)({ Value t71151 = add(s2_38179, Value(0.22)); double t71152 = (G.KERB4_4356 - 0.02); double t71153 = (G.KERB4_4356 - 0.02); Value t71154 = listed({Value(255.0), Value(236.0), Value(190.0)}); f4396(e_38180, s2_38179, t71151, Value(0.2), Value(0.32), t71152, t71153, t71154, listed({Value(255.0), Value(236.0), Value(190.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
double o_38182 = ({ Value t71155 = f4388(p_38181, e_38180); (num(t71155) - (num(e_38180) * (G.KERB4_4356 - 0.01))); });
(void)({ const Value t71156 = L5_37904; ({ const Value t71157[] = {f4387(p_38181, Value((o_38182 - 0.07)), Value(0.19), out10_37905), f4387(p_38181, Value((o_38182 + 0.07)), Value(0.19), out10_37905), f4387(p_38181, Value((o_38182 + 0.07)), Value(0.33), out10_37905), f4387(p_38181, Value((o_38182 - 0.07)), Value(0.33), out10_37905), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(2.0)}; invoke(t71156, NM(1749), SITE(43822), t71157, uint32_t(6)); }); });
(void)({ const Value t71158 = get(out10_37905, NM(197), SITE(43823)); ({ const Value t71159[] = {made(SHAPE(678), {f4387(p_38181, Value(o_38182), Value(0.27), out10_37905), Value(0.42), listed({Value(1.0), Value(0.88), Value(0.62)}), Value(0.5), Value(1.0)})}; invoke(t71158, NM(2), SITE(43824), t71159, uint32_t(1)); }); });
}
}
}
} }
}

if (truthy(get(K2_37910, NM(136), SITE(43825)))) {
{ double n3_38186 = std::ceil((({ double t71161 = (a2_37908 - num(get(t_37906, NM(103), SITE(43826)))); (t71161 / num(get(K2_37910, NM(136), SITE(43827)))); }) - 0.5));
for (; less(({ Value t71163 = get(t_37906, NM(103), SITE(43828)); add(t71163, Value(({ double t71162 = (n3_38186 + 0.5); (t71162 * num(get(K2_37910, NM(136), SITE(43829)))); }))); }), Value((b_37909 - 0.8)), 0); (n3_38186 = (n3_38186 + 1.0))) {
{
Value s2_38187 = ({ Value t71165 = get(t_37906, NM(103), SITE(43830)); add(t71165, Value(({ double t71164 = (n3_38186 + 0.5); (t71164 * num(get(K2_37910, NM(136), SITE(43831)))); }))); });
if (less(s2_38187, Value(a2_37908), 0)) {
continue;
}
for (Walk t71166(listed({Value((-1.0)), Value(1.0)})); t71166.next();) { Value e_38188 = t71166.now();
if (f4416(e_38188, s2_38187, list5_37920)) {
{
(void)({ double t71169 = (num(s2_38187) - 0.34); Value t71170 = add(s2_38187, Value(0.34)); Value t71171 = ({ const Value t71167[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71167, uint32_t(2)); }); f4396(e_38188, Value(t71169), t71170, Value(1.02), Value(1.36), 0.04, 0.04, t71171, ({ const Value t71168[] = {G.GREEN7_4351, Value(0.8)}; call(G.dim9_4349, undefined, t71168, uint32_t(2)); }), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t71174 = (num(s2_38187) - 0.24); Value t71175 = add(s2_38187, Value(0.02)); Value t71176 = ({ const Value t71172[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71172, uint32_t(2)); }); f4396(e_38188, Value(t71174), t71175, Value(1.1), Value(1.28), 0.05, 0.05, t71176, ({ const Value t71173[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71173, uint32_t(2)); }), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ Value t71179 = add(s2_38187, Value(0.1)); Value t71180 = add(s2_38187, Value(0.26)); Value t71181 = ({ const Value t71177[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71177, uint32_t(2)); }); f4396(e_38188, t71179, t71180, Value(1.16), Value(1.22), 0.05, 0.05, t71181, ({ const Value t71178[] = {G.WHITE27_4352, Value(0.7)}; call(G.dim9_4349, undefined, t71178, uint32_t(2)); }), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
}
}
} }
}

for (Walk t71182(list5_37920); t71182.next();) { Value q2_38221 = t71182.now();
{
if ((((less(get(q2_38221, NM(477), SITE(43832)), Value(a2_37908), 0) || less(get(q2_38221, NM(477), SITE(43833)), Value(b_37909), 3)) || ({ double t71183 = (num(get(q2_38221, NM(477), SITE(43834))) - 2.0); less(Value(t71183), get(t_37906, NM(103), SITE(43835)), 0); })) || ({ Value t71184 = add(get(q2_38221, NM(477), SITE(43836)), Value(2.0)); less(t71184, get(t_37906, NM(101), SITE(43837)), 1); }))) {
continue;
}
Value e_38222 = get(q2_38221, NM(271), SITE(43838)); Value N9_38223 = ({ const Value t71185[] = {q2_38221}; call(G.niche_1019, undefined, t71185, uint32_t(1)); }); Value p_38224 = f4386(get(q2_38221, NM(477), SITE(43839)), C7_37911, sc_37903, out10_37905);
if (truthy(N9_38223)) {
{
double x02_38225 = ({ Value t71186 = get(q2_38221, NM(477), SITE(43840)); (num(t71186) - num(get(N9_38223, NM(295), SITE(43841)))); }); Value x12_38226 = ({ Value t71187 = get(q2_38221, NM(477), SITE(43842)); add(t71187, get(N9_38223, NM(295), SITE(43843))); }); double D11_38227 = (-num(get(N9_38223, NM(64), SITE(43844)))); bool green5_38228 = equal(get(q2_38221, NM(478), SITE(43845)), TX(490)); Value back6_38229 = (green5_38228 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(214.0), Value(208.0), Value(188.0)})); Value side__38230 = ({ const Value t71188[] = {back6_38229, Value(0.7)}; call(G.dim9_4349, undefined, t71188, uint32_t(2)); }); Value p0_38231 = f4386(Value(x02_38225), C7_37911, sc_37903, out10_37905); Value p1_38232 = f4386(x12_38226, C7_37911, sc_37903, out10_37905);
(void)f4396(e_38222, Value(x02_38225), x12_38226, Value(0.0), get(N9_38223, NM(227), SITE(43846)), D11_38227, D11_38227, back6_38229, back6_38229, 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910);
(void)({ Value t71191 = get(N9_38223, NM(227), SITE(43847)); Value t71192 = get(N9_38223, NM(227), SITE(43848)); Value t71193 = ({ const Value t71189[] = {back6_38229, Value(1.12)}; call(G.dim9_4349, undefined, t71189, uint32_t(2)); }); f4396(e_38222, Value(x02_38225), x12_38226, t71191, t71192, D11_38227, 0.0, t71193, ({ const Value t71190[] = {back6_38229, Value(1.12)}; call(G.dim9_4349, undefined, t71190, uint32_t(2)); }), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ Value t71196 = ({ const Value t71194[] = {back6_38229, Value(0.45)}; call(G.dim9_4349, undefined, t71194, uint32_t(2)); }); f4396(e_38222, Value(x02_38225), x12_38226, Value(0.17), Value(0.17), 0.0, D11_38227, t71196, ({ const Value t71195[] = {back6_38229, Value(0.45)}; call(G.dim9_4349, undefined, t71195, uint32_t(2)); }), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
for (Walk t71197(listed({listed({p0_38231, Value(0.62)}), listed({p1_38232, Value(0.84)})})); t71197.next();) { const Value t71198 = listOf(t71197.now()); Value f3_38234 = element(t71198, 0.0); Value k_38235 = element(t71198, 1.0);
(void)({ const Value t71199 = L5_37904; ({ const Value t71200[] = {f4387(f3_38234, f4388(f3_38234, e_38222), Value(0.0), out10_37905), f4387(f3_38234, ({ Value t71201 = f4388(f3_38234, e_38222); add(t71201, Value((num(e_38222) * num(get(N9_38223, NM(64), SITE(43849)))))); }), Value(0.0), out10_37905), ({ Value t71203 = ({ Value t71202 = f4388(f3_38234, e_38222); add(t71202, Value((num(e_38222) * num(get(N9_38223, NM(64), SITE(43850)))))); }); f4387(f3_38234, t71203, get(N9_38223, NM(227), SITE(43851)), out10_37905); }), ({ Value t71204 = f4388(f3_38234, e_38222); f4387(f3_38234, t71204, get(N9_38223, NM(227), SITE(43852)), out10_37905); }), ({ const Value t71205[] = {side__38230, Value((num(k_38235) / 0.7))}; call(G.dim9_4349, undefined, t71205, uint32_t(2)); }), Value(2.0)}; invoke(t71199, NM(1749), SITE(43853), t71200, uint32_t(6)); }); });
}
Value rim4_38233 = (green5_38228 ? listed({Value(70.0), Value(214.0), Value(134.0)}) : listed({Value(255.0), Value(236.0), Value(190.0)}));
(void)f4396(e_38222, Value((x02_38225 - 0.1)), Value(x02_38225), Value(0.17), add(get(N9_38223, NM(227), SITE(43854)), Value(0.1)), 0.04, 0.04, rim4_38233, rim4_38233, 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910);
(void)({ Value t71206 = add(x12_38226, Value(0.1)); f4396(e_38222, x12_38226, t71206, Value(0.17), add(get(N9_38223, NM(227), SITE(43855)), Value(0.1)), 0.04, 0.04, rim4_38233, rim4_38233, 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ Value t71207 = add(x12_38226, Value(0.1)); Value t71208 = get(N9_38223, NM(227), SITE(43856)); f4396(e_38222, Value((x02_38225 - 0.1)), t71207, t71208, add(get(N9_38223, NM(227), SITE(43857)), Value(0.1)), 0.04, 0.04, rim4_38233, rim4_38233, 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
if (green5_38228) {
{
(void)({ double t71209 = (num(get(q2_38221, NM(477), SITE(43858))) - 0.62); Value t71210 = add(get(q2_38221, NM(477), SITE(43859)), Value(0.62)); Value t71211 = listed({Value(206.0), Value(214.0), Value(206.0)}); f4396(e_38222, Value(t71209), t71210, Value(0.17), Value(2.2), (D11_38227 + 0.04), (D11_38227 + 0.04), t71211, listed({Value(206.0), Value(214.0), Value(206.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t71212 = (num(get(q2_38221, NM(477), SITE(43860))) - 0.52); Value t71213 = add(get(q2_38221, NM(477), SITE(43861)), Value(0.52)); Value t71214 = listed({Value(34.0), Value(118.0), Value(72.0)}); f4396(e_38222, Value(t71212), t71213, Value(0.2), Value(2.1), (D11_38227 + 0.06), (D11_38227 + 0.06), t71214, listed({Value(34.0), Value(118.0), Value(72.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t71215 = (num(get(q2_38221, NM(477), SITE(43862))) - 0.4); Value t71216 = add(get(q2_38221, NM(477), SITE(43863)), Value(0.4)); Value t71217 = listed({Value(214.0), Value(216.0), Value(210.0)}); f4396(e_38222, Value(t71215), t71216, Value(1.02), Value(1.1), (D11_38227 + 0.1), (D11_38227 + 0.1), t71217, listed({Value(214.0), Value(216.0), Value(210.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
} else {
{
(void)({ double t71218 = (num(get(q2_38221, NM(477), SITE(43864))) - 0.95); double t71219 = (num(get(q2_38221, NM(477), SITE(43865))) - 0.05); Value t71220 = get(K2_37910, NM(1573), SITE(43866)); f4396(e_38222, Value(t71218), Value(t71219), Value(0.9), Value(1.95), (D11_38227 + 0.16), (D11_38227 + 0.16), t71220, get(K2_37910, NM(1573), SITE(43867)), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t71221 = (num(get(q2_38221, NM(477), SITE(43868))) - 0.72); double t71222 = (num(get(q2_38221, NM(477), SITE(43869))) - 0.28); Value t71223 = listed({Value(36.0), Value(38.0), Value(40.0)}); f4396(e_38222, Value(t71221), Value(t71222), Value(1.25), Value(1.72), (D11_38227 + 0.18), (D11_38227 + 0.18), t71223, listed({Value(36.0), Value(38.0), Value(40.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
for (Walk t71224(listed({Value(0.35), Value(0.75)})); t71224.next();) { Value o_38236 = t71224.now();
(void)({ double t71225 = (num(add(get(q2_38221, NM(477), SITE(43870)), o_38236)) - 0.1); Value t71226 = add(add(get(q2_38221, NM(477), SITE(43871)), o_38236), Value(0.1)); Value t71227 = listed({Value(204.0), Value(42.0), Value(32.0)}); f4396(e_38222, Value(t71225), t71226, Value(0.55), Value(1.2), (D11_38227 + 0.16), (D11_38227 + 0.16), t71227, listed({Value(204.0), Value(42.0), Value(32.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
}
}
}
(void)({ Value t71228 = (green5_38228 ? get(K2_37910, NM(653), SITE(43872)) : get(K2_37910, NM(1574), SITE(43873))); Value t71229 = (green5_38228 ? G.GREEN7_4351 : listed({Value(232.0), Value(120.0), Value(34.0)})); f4418(q2_38221, 2.66, (green5_38228 ? 0.62 : 0.5), t71228, t71229, G.WHITE27_4352, L5_37904, C7_37911, sc_37903, out10_37905); });
(void)({ const Value t71230 = get(out10_37905, NM(197), SITE(43874)); ({ const Value t71231[] = {made(SHAPE(678), {f4387(p_38224, Value(({ Value t71232 = f4388(p_38224, e_38222); (num(t71232) - (num(e_38222) * 0.35)); })), Value(2.5), out10_37905), Value((green5_38228 ? 2.4 : 1.9)), (green5_38228 ? listed({Value(0.3), Value(0.95), Value(0.58)}) : listed({Value(1.0), Value(0.82), Value(0.52)})), Value(0.42), Value(1.0)})}; invoke(t71230, NM(2), SITE(43875), t71231, uint32_t(1)); }); });
}
} else {
{
(void)({ double t71233 = (num(get(q2_38221, NM(477), SITE(43876))) - 0.5); Value t71234 = add(get(q2_38221, NM(477), SITE(43877)), Value(0.5)); Value t71235 = f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37915); f4396(e_38222, Value(t71233), t71234, Value(0.75), Value(1.75), 0.14, 0.14, t71235, f4389(listed({Value(176.0), Value(40.0), Value(30.0)}), tint4_37915), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
(void)({ double t71236 = (num(get(q2_38221, NM(477), SITE(43878))) - 0.4); Value t71237 = add(get(q2_38221, NM(477), SITE(43879)), Value(0.4)); Value t71238 = listed({Value(226.0), Value(224.0), Value(214.0)}); f4396(e_38222, Value(t71236), t71237, Value(1.22), Value(1.32), 0.16, 0.16, t71238, listed({Value(226.0), Value(224.0), Value(214.0)}), MISSING, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
for (Walk t71239(listed({f4386(Value((num(get(q2_38221, NM(477), SITE(43880))) - 0.5)), C7_37911, sc_37903, out10_37905), f4386(add(get(q2_38221, NM(477), SITE(43881)), Value(0.5)), C7_37911, sc_37903, out10_37905)})); t71239.next();) { Value f3_38237 = t71239.now();
(void)({ const Value t71240 = L5_37904; ({ const Value t71241[] = {f4387(f3_38237, f4388(f3_38237, e_38222), Value(0.75), out10_37905), f4387(f3_38237, Value(({ Value t71242 = f4388(f3_38237, e_38222); (num(t71242) - (num(e_38222) * 0.14)); })), Value(0.75), out10_37905), f4387(f3_38237, Value(({ Value t71243 = f4388(f3_38237, e_38222); (num(t71243) - (num(e_38222) * 0.14)); })), Value(1.75), out10_37905), f4387(f3_38237, f4388(f3_38237, e_38222), Value(1.75), out10_37905), f4389(listed({Value(116.0), Value(26.0), Value(20.0)}), tint4_37915), Value(18.0)}; invoke(t71240, NM(1749), SITE(43882), t71241, uint32_t(6)); }); });
}
if (truthy(get(K2_37910, NM(133), SITE(43883)))) {
{
(void)({ double t71244 = (num(get(q2_38221, NM(477), SITE(43884))) - 0.09); Value t71245 = add(get(q2_38221, NM(477), SITE(43885)), Value(0.09)); Value t71246 = listed({Value(255.0), Value(74.0), Value(56.0)}); f4396(e_38222, Value(t71244), t71245, Value(1.86), Value(2.04), 0.2, 0.2, t71246, listed({Value(255.0), Value(74.0), Value(56.0)}), 2.0, MISSING, L5_37904, C7_37911, sc_37903, out10_37905, t_37906, K2_37910); });
Value f3_38238 = f4386(Value((num(get(q2_38221, NM(477), SITE(43886))) - 0.1)), C7_37911, sc_37903, out10_37905); double o_38239 = ({ Value t71247 = f4388(f3_38238, e_38222); (num(t71247) - (num(e_38222) * 0.12)); });
(void)({ const Value t71248 = L5_37904; ({ const Value t71249[] = {f4387(f3_38238, Value((o_38239 - 0.09)), Value(1.86), out10_37905), f4387(f3_38238, Value((o_38239 + 0.09)), Value(1.86), out10_37905), f4387(f3_38238, Value((o_38239 + 0.09)), Value(2.04), out10_37905), f4387(f3_38238, Value((o_38239 - 0.09)), Value(2.04), out10_37905), listed({Value(255.0), Value(74.0), Value(56.0)}), Value(2.0)}; invoke(t71248, NM(1749), SITE(43887), t71249, uint32_t(6)); }); });
(void)({ const Value t71250 = get(out10_37905, NM(197), SITE(43888)); ({ const Value t71251[] = {made(SHAPE(678), {f4387(p_38224, Value(({ Value t71252 = f4388(p_38224, e_38222); (num(t71252) - (num(e_38222) * 0.22)); })), Value(1.95), out10_37905), Value(0.55), listed({Value(1.0), Value(0.24), Value(0.16)}), Value(0.6), Value(1.0)})}; invoke(t71250, NM(2), SITE(43889), t71251, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(get(K2_37910, NM(54), SITE(43890)))) {
{ double n3_38240 = std::ceil((({ double t71254 = (a2_37908 - num(get(t_37906, NM(103), SITE(43891)))); (t71254 / num(get(K2_37910, NM(54), SITE(43892)))); }) - 0.5));
for (; less(add(({ Value t71256 = get(t_37906, NM(103), SITE(43893)); add(t71256, Value(({ double t71255 = (n3_38240 + 0.5); (t71255 * num(get(K2_37910, NM(54), SITE(43894)))); }))); }), Value(4.0)), Value(b_37909), 0); (n3_38240 = (n3_38240 + 1.0))) {
{
Value s2_38241 = ({ Value t71258 = get(t_37906, NM(103), SITE(43895)); add(t71258, Value(({ double t71257 = (n3_38240 + 0.5); (t71257 * num(get(K2_37910, NM(54), SITE(43896)))); }))); });
if ((less(s2_38241, Value(a2_37908), 0) || ({ Value t71259 = add(s2_38241, Value(40.0)); less(t71259, get(t_37906, NM(101), SITE(43897)), 1); }))) {
continue;
}
Value p_38242 = f4386(s2_38241, C7_37911, sc_37903, out10_37905); Value q2_38243 = f4386(add(s2_38241, Value(3.8)), C7_37911, sc_37903, out10_37905); double y_38244 = 4.88; double R6_38245 = 0.44; double E2_38246 = 14.0;
for (Walk t71260((truthy(get(K2_37910, NM(34), SITE(43898))) ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-1.35)), Value(1.35)}))); t71260.next();) { Value r4_38252 = t71260.now();
{
Value o_38253 = add(Value(f4414(p_38242)), r4_38252); Value o1_38254 = add(Value(f4414(q2_38243)), r4_38252);
{ double i_38255 = 0.0;
for (; (i_38255 < E2_38246); (i_38255 = (i_38255 + 1.0))) {
{
double up6_38256 = (0.5 + (0.5 * (-std::sin(((((i_38255 + 0.5) / E2_38246) * 2.0) * M_PI))))); Value c2_38257 = f4389(({ const Value t71262[] = {listed({Value(128.0), Value(132.0), Value(132.0)}), Value((0.3 + (0.24 * up6_38256)))}; call(G.dim9_4349, undefined, t71262, uint32_t(2)); }), tint4_37915);
(void)({ const Value t71263 = L5_37904; ({ const Value t71264[] = {f4421(p_38242, o_38253, i_38255, R6_38245, E2_38246, y_38244, out10_37905), f4421(q2_38243, o1_38254, i_38255, R6_38245, E2_38246, y_38244, out10_37905), f4421(q2_38243, o1_38254, (i_38255 + 1.0), R6_38245, E2_38246, y_38244, out10_37905), f4421(p_38242, o_38253, (i_38255 + 1.0), R6_38245, E2_38246, y_38244, out10_37905), c2_38257, Value(18.0)}; invoke(t71263, NM(1749), SITE(43899), t71264, uint32_t(6)); }); });
for (Walk t71265(listed({listed({p_38242, o_38253}), listed({q2_38243, o1_38254})})); t71265.next();) { const Value t71266 = listOf(t71265.now()); Value f3_38258 = element(t71266, 0.0); Value x_38259 = element(t71266, 1.0);
{
(void)({ const Value t71267 = L5_37904; ({ const Value t71268[] = {f4421(f3_38258, x_38259, i_38255, R6_38245, E2_38246, y_38244, out10_37905), f4421(f3_38258, x_38259, (i_38255 + 1.0), R6_38245, E2_38246, y_38244, out10_37905), f4421(f3_38258, x_38259, (i_38255 + 1.0), (R6_38245 * 0.8), E2_38246, y_38244, out10_37905), f4421(f3_38258, x_38259, i_38255, (R6_38245 * 0.8), E2_38246, y_38244, out10_37905), f4389(listed({Value(98.0), Value(100.0), Value(100.0)}), tint4_37915), Value(18.0)}; invoke(t71267, NM(1749), SITE(43900), t71268, uint32_t(6)); }); });
(void)({ const Value t71269 = L5_37904; ({ const Value t71270[] = {f4421(f3_38258, x_38259, i_38255, (R6_38245 * 0.8), E2_38246, y_38244, out10_37905), f4421(f3_38258, x_38259, (i_38255 + 1.0), (R6_38245 * 0.8), E2_38246, y_38244, out10_37905), f4387(f3_38258, x_38259, Value(y_38244), out10_37905), f4387(f3_38258, x_38259, Value(y_38244), out10_37905), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(2.0)}; invoke(t71269, NM(1749), SITE(43901), t71270, uint32_t(6)); }); });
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
// css12 132374
Value f4424(Value v_38302, Value tone3_38263) { 
const Value t71465 = listOf(({ const Value t71464[] = {v_38302}; call(tone3_38263, undefined, t71464, uint32_t(1)); })); Value r4_38303 = element(t71465, 0.0); Value g_38304 = element(t71465, 1.0); Value b_38305 = element(t71465, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38303)) | i32(0.0))), TX(1), Value(double(i32(num(g_38304)) | i32(0.0))), TX(1), Value(double(i32(num(b_38305)) | i32(0.0))), TX(22)});
}
// P15 135156
Value f4536(double x_39095, Value y_39096, Value at19_39082, Value f3_39092, Value p_39081) { 
return ({ const Value t72535[] = {f3_39092, Value(x_39095), add(get(p_39081, NM(542), SITE(44460)), y_39096)}; call(at19_39082, undefined, t72535, uint32_t(3)); });
}
// r4 135526
Value f4565(double n4_39430, Value w_39421, Value i_39422) { Globals& G = *now_; 
return ({ const Value t73100[] = {get(w_39421, NM(492), SITE(44688)), Value(1471.0), ({ const Value t73101 = get(i_39422, NM(492), SITE(44689)); truthy(t73101) ? t73101 : Value(double(i32(num(get(i_39422, NM(103), SITE(44690)))) | i32(0.0))); }), Value(n4_39430)}; call(G.hash_268, undefined, t73100, uint32_t(4)); });
}
// function 137391
Value w4593(const Call& c) { Globals& G = *now_; (void)c;   const Value l_39560 = c.fn->held_()[0]; const Value by3_39565 = c.fn->held_()[1]; const double G22_39563 = num(c.fn->held_()[2]); const Value box11_39561 = c.fn->held_()[3];  Value i_39578 = c[0]; Value n3_39579 = c[1]; 
Value s2_39580 = element(l_39560, i_39578);
{ double r4_39581 = 0.0; bool go4_39582 = true;
for (; (go4_39582 && (r4_39581 < 6.0)); (r4_39581 = (r4_39581 + 1.0))) {
{
(void)(go4_39582 = false);
{ double m3_39583 = 0.0;
for (; less(Value(m3_39583), n3_39579, 0); (m3_39583 = (m3_39583 + 1.0))) {
{
Value q2_39584 = element(l_39560, element(by3_39565, m3_39583));
if (!f4587(i_39578, element(by3_39565, m3_39583), box11_39561)) {
continue;
}
bool wide4_39585 = less(({ const Value t73613[] = {get(s2_39580, NM(321), SITE(45353)), get(s2_39580, NM(322), SITE(45354)), get(q2_39584, NM(321), SITE(45355)), get(q2_39584, NM(322), SITE(45356))}; call(G.cross4_4505, undefined, t73613, uint32_t(4)); }), Value(0.15), 1); bool deep4_39586 = less(({ const Value t73614[] = {get(s2_39580, NM(129), SITE(45357)), ({ Value t73615 = get(s2_39580, NM(129), SITE(45358)); add(t73615, get(s2_39580, NM(1074), SITE(45359))); }), get(q2_39584, NM(129), SITE(45360)), ({ Value t73616 = get(q2_39584, NM(129), SITE(45361)); add(t73616, get(q2_39584, NM(1074), SITE(45362))); })}; call(G.cross4_4505, undefined, t73614, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_39585 && less(({ const Value t73617[] = {Value(({ double t73620 = ({ Value t73619 = ({ Value t73618 = get(s2_39580, NM(129), SITE(45363)); add(t73618, get(s2_39580, NM(1074), SITE(45364))); }); (num(t73619) - num(get(q2_39584, NM(129), SITE(45365)))); }); (t73620 - num(get(q2_39584, NM(1074), SITE(45366)))); }))}; call(G.abs10_4496, undefined, t73617, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73621 = s2_39580; const Value t73623 = get(t73621, NM(1074), SITE(45367)); const Value t73624 = add(t73623, Value((less(get(s2_39580, NM(1074), SITE(45368)), Value(0.5), 1) ? (-G22_39563) : G22_39563))); set(t73621, NM(1074), t73624, SITE(45369)); t73624; });
(void)(go4_39582 = true);
}
}
if ((wide4_39585 && less(({ const Value t73625[] = {Value(({ Value t73626 = get(s2_39580, NM(129), SITE(45370)); (num(t73626) - num(get(q2_39584, NM(129), SITE(45371)))); }))}; call(G.abs10_4496, undefined, t73625, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73627 = s2_39580; const Value t73629 = get(t73627, NM(129), SITE(45372)); const double t73630 = (num(t73629) - G22_39563); set(t73627, NM(129), Value(t73630), SITE(45373)); t73630; });
(void)({ const Value t73631 = s2_39580; const Value t73633 = get(t73631, NM(1074), SITE(45374)); const Value t73634 = add(t73633, Value(G22_39563)); set(t73631, NM(1074), t73634, SITE(45375)); t73634; });
(void)(go4_39582 = true);
}
}
if (((((wide4_39585 && deep4_39586) && !truthy(get(s2_39580, NM(565), SITE(45376)))) && !truthy(get(q2_39584, NM(565), SITE(45377)))) && less(({ const Value t73635[] = {Value(({ Value t73636 = get(s2_39580, NM(369), SITE(45378)); (num(t73636) - num(get(q2_39584, NM(369), SITE(45379)))); }))}; call(G.abs10_4496, undefined, t73635, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t73639 = ({ const Value t73637 = get(s2_39580, NM(124), SITE(45380)); ({ const Value t73638[] = {Value(function(w4594, "", 1, {s2_39580, Value(G22_39563)}, 2))}; invoke(t73637, NM(16), SITE(45381), t73638, uint32_t(1)); }); }); set(s2_39580, NM(124), t73639, SITE(45382)); t73639; });
(void)({ const Value t73640 = s2_39580; const Value t73642 = get(t73640, NM(369), SITE(45383)); const double t73643 = (num(t73642) - G22_39563); set(t73640, NM(369), Value(t73643), SITE(45384)); t73643; });
(void)(go4_39582 = true);
}
}
if ((deep4_39586 && less(({ const Value t73644[] = {Value(({ Value t73645 = get(s2_39580, NM(321), SITE(45385)); (num(t73645) - num(get(q2_39584, NM(321), SITE(45386)))); }))}; call(G.abs10_4496, undefined, t73644, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39580, get(s2_39580, NM(321), SITE(45387)), G22_39563);
(void)({ const Value t73646 = s2_39580; const Value t73648 = get(t73646, NM(321), SITE(45388)); const Value t73649 = add(t73648, Value(G22_39563)); set(t73646, NM(321), t73649, SITE(45389)); t73649; });
(void)(go4_39582 = true);
}
}
if ((deep4_39586 && less(({ const Value t73650[] = {Value(({ Value t73651 = get(s2_39580, NM(322), SITE(45390)); (num(t73651) - num(get(q2_39584, NM(322), SITE(45391)))); }))}; call(G.abs10_4496, undefined, t73650, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4588(s2_39580, get(s2_39580, NM(322), SITE(45392)), (-G22_39563));
(void)({ const Value t73652 = s2_39580; const Value t73654 = get(t73652, NM(322), SITE(45393)); const double t73655 = (num(t73654) - G22_39563); set(t73652, NM(322), Value(t73655), SITE(45394)); t73655; });
(void)(go4_39582 = true);
}
}
}
} }
}
} }
(void)({ const double t73657 = ({ Value t73656 = get(s2_39580, NM(322), SITE(45395)); (num(t73656) - num(get(s2_39580, NM(321), SITE(45396)))); }); set(s2_39580, NM(4), Value(t73657), SITE(45397)); t73657; });
return undefined;
}
// function 137895
Value w4682(const Call& c) { (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_40020 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_40023 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_40031 = c[0]; Value h4_40032 = c[1]; Value b_40033 = c[2]; 
return listed({Value((num(b_40033) - num(B14_39689->v))), Value(({ double t74306 = (num(a2_40031) - num(x_40020->v)); Jhypot(t74306, (num(h4_40032) - num(y_40023->v))); }))});
}
// function 140504
Value w4949(const Call& c) { (void)c;   const Value near15_41728 = c.fn->held_()[0]; const Value hh_41727 = c.fn->held_()[1]; const double H7_41711 = num(c.fn->held_()[2]); const Value a0_41723 = c.fn->held_()[3]; const Value b0_41724 = c.fn->held_()[4];  Value p_41748 = c[0]; 
return Value((f4943(p_41748, hh_41727, H7_41711, a0_41723, b0_41724) - 0.3));
}
// paint 140575
Value w4958(const Call& c) { (void)c;   const Value i_41806 = c.fn->held_()[0]; Box* x_41805 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W9_41800 = c.fn->held_()[2];  Value K2_41807 = c[0]; 
return f4566(K2_41807, i_41806, ({ Value t77400 = x_41805->v; add(t77400, Value((num(W9_41800) / 2.0))); }));
}
// function 143821
Value w5003(const Call& c) { (void)c;   const double reach9_42071 = num(c.fn->held_()[0]); const Value plan9_42062 = c.fn->held_()[1]; const Value from4_42064 = c.fn->held_()[2]; const Value len3_42063 = c.fn->held_()[3];  Value dir_42082 = c[0]; 
Value l_42083 = Value(array());
{ double d_42084 = 0.0;
for (; (d_42084 < reach9_42071); (void)(d_42084 = (d_42084 + 0.5))) {
(void)({ const Value t77685 = l_42083; ({ const Value t77686[] = {Value(std::fabs(({ Value t77691 = ({ const Value t77687[] = {({ Value t77688 = (less(dir_42082, Value(0.0), 1) ? from4_42064 : len3_42063); add(t77688, Value((num(dir_42082) * (d_42084 + 0.5)))); })}; call(plan9_42062, undefined, t77687, uint32_t(1)); }); (num(t77691) - num(({ const Value t77689[] = {({ Value t77690 = (less(dir_42082, Value(0.0), 1) ? from4_42064 : len3_42063); add(t77690, Value((num(dir_42082) * d_42084))); })}; call(plan9_42062, undefined, t77689, uint32_t(1)); }))); })))}; invoke(t77685, NM(2), SITE(48274), t77686, uint32_t(1)); }); });
} }
return l_42083;
}
// function 143970
Value w5039(const Call& c) { (void)c;   const Value q2_42248 = c.fn->held_()[0];  Value x_42274 = c[0]; 
return Value((Jround((num(x_42274) - num(element(get(q2_42248, NM(7), SITE(48423)), 0.0)))) * 4.0));
}
// draw 144069
Value w5055(const Call& c) { (void)c;   const double tail4_42369 = num(c.fn->held_()[0]); const Value all6_42370 = c.fn->held_()[1];  Value c2_42372 = c[0]; Value k_42373 = c[1]; 
(void)({ const Value t78089 = c2_42372; invoke(t78089, NM(35), SITE(48538), nullptr, uint32_t(0)); });
(void)({ const Value t78090 = c2_42372; ({ const Value t78091[] = {Value((((-tail4_42369) * 100.0) * num(k_42373))), Value(0.0)}; invoke(t78090, NM(187), SITE(48539), t78091, uint32_t(2)); }); });
(void)({ const Value t78092 = all6_42370; ({ const Value t78093[] = {c2_42372, k_42373}; invoke(t78092, NM(451), SITE(48540), t78093, uint32_t(2)); }); });
(void)({ const Value t78094 = c2_42372; invoke(t78094, NM(40), SITE(48541), nullptr, uint32_t(0)); });
return undefined;
}
// front 144159
Value w5082(const Call& c) { (void)c;   const Value box11_42444 = c.fn->held_()[0]; const double W9_42445 = num(c.fn->held_()[1]); const double h4_42442 = num(c.fn->held_()[2]); const Value glass3_42448 = c.fn->held_()[3]; const double low9_42449 = num(c.fn->held_()[4]); const Value sec7_42446 = c.fn->held_()[5];  Value P15_42456 = c[0]; 
(void)({ const Value t78221 = P15_42456; ({ const Value t78222[] = {f5076(undefined, sec7_42446)}; invoke(t78221, NM(116), SITE(48602), t78222, uint32_t(1)); }); });
(void)({ const Value t78223 = P15_42456; ({ const Value t78224[] = {(truthy(box11_42444) ? glue({TX(89), Value(((-W9_42445) * 0.86)), TX(1), Value((h4_42442 * 0.45)), TX(2725), Value((W9_42445 * 1.72)), TX(2726), Value((h4_42442 * 0.3)), TX(2725), Value(((-W9_42445) * 1.72)), TX(91)}) : glass3_42448), TX(70)}; invoke(t78223, NM(116), SITE(48603), t78224, uint32_t(2)); }); });
(void)({ const Value t78225 = P15_42456; ({ const Value t78226[] = {TX(117), glue({TX(89), Value((W9_42445 * 0.6)), TX(1), Value((low9_42449 * 0.62)), TX(2725), Value((W9_42445 * 0.3)), TX(2726), Value((low9_42449 * 0.16)), TX(2725), Value(((-W9_42445) * 0.3)), TX(91)})}; invoke(t78225, NM(133), SITE(48604), t78226, uint32_t(2)); }); });
(void)({ const Value t78227 = P15_42456; ({ const Value t78228[] = {glue({TX(89), Value(((-W9_42445) * 0.5)), TX(1), Value((low9_42449 * 0.3)), TX(2725), Value(W9_42445), TX(2726), Value((low9_42449 * 0.14)), TX(2725), Value((-W9_42445)), TX(91)}), TX(70)}; invoke(t78227, NM(116), SITE(48605), t78228, uint32_t(2)); }); });
(void)({ const Value t78229 = P15_42456; ({ const Value t78230[] = {glue({TX(89), Value(((-W9_42445) * 0.8)), TX(2727), Value((W9_42445 * 1.6)), TX(2729), Value(((-W9_42445) * 1.6)), TX(91)}), TX(119)}; invoke(t78229, NM(116), SITE(48606), t78230, uint32_t(2)); }); });
return undefined;
}
// function 144519
Value w5136(const Call& c) { (void)c;   const Value tub_42723 = c.fn->held_()[0];  Value p_42840 = c[0]; 
return Value((std::fabs(({ Value t79459 = element(p_42840, 1.0); (num(t79459) - num(get(tub_42723, NM(8), SITE(49300)))); })) < 0.1));
}
// P15 144725
Value f5192(double t_43060, double x_43061, Value sx_43052, Value r4_43050, Value a2_43035) { 
return listed({Value((num(sx_43052) * x_43061)), add(r4_43050, Value((num(r4_43050) * std::sin(t_43060)))), ({ Value t79669 = get(a2_43035, NM(7), SITE(49406)); add(t79669, Value((num(r4_43050) * std::cos(t_43060)))); })});
}
// function 144939
Value w5229(const Call& c) { (void)c;   const Value side8_42458 = c.fn->held_()[0];  Value v_43380 = c[0]; 
return (truthy(get(side8_42458, NM(390), SITE(49442))) ? ({ const Value t79762 = side8_42458; ({ const Value t79763[] = {v_43380}; invoke(t79762, NM(390), SITE(49441), t79763, uint32_t(1)); }); }) : v_43380);
}
// function 145032
Value w5259(const Call& c) { (void)c;     Value q2_43511 = c[0]; 
return Value((equal(get(q2_43511, NM(83), SITE(49479)), TX(60)) || equal(get(q2_43511, NM(83), SITE(49480)), TX(279))));
}
// bar4 148463
Value f5340(Value Z7_44080, Value H7_44081, double a2_44082, Value b_44083, Value Y_44048, Value x_44034, Value X_44047, Value G22_44043, double F6_44044, Value R6_44036, double h4_44045, double hand7_44039, double off3_44046) { 
double n3_44084 = (((num(b_44083) - a2_44082) > 9.0) ? 3.0 : 1.0);
{ double i_44085 = 0.0;
for (; (i_44085 < n3_44084); (i_44085 = (i_44085 + 1.0))) {
{
double p_44086 = (a2_44082 * ({ double t81053 = (num(b_44083) / a2_44082); Jpow(t81053, (i_44085 / n3_44084)); })); double q2_44087 = (a2_44082 * ({ double t81054 = (num(b_44083) / a2_44082); Jpow(t81054, ((i_44085 + 1.0) / n3_44084)); })); Value y02_44088 = f5337(Value(p_44086), G22_44043, F6_44044, R6_44036, h4_44045); Value y12_44089 = f5337(Value(q2_44087), G22_44043, F6_44044, R6_44036, h4_44045);
(void)({ const Value t81055 = x_44034; ({ const Value t81056[] = {f5336(Value((num(Z7_44080) - num(H7_44081))), Value(p_44086), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), y02_44088}; invoke(t81055, NM(326), SITE(50365), t81056, uint32_t(2)); }); });
(void)({ const Value t81057 = x_44034; ({ const Value t81058[] = {f5336(add(Z7_44080, H7_44081), Value(p_44086), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), y02_44088}; invoke(t81057, NM(276), SITE(50366), t81058, uint32_t(2)); }); });
(void)({ const Value t81059 = x_44034; ({ const Value t81060[] = {f5336(add(Z7_44080, H7_44081), Value(q2_44087), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), y12_44089}; invoke(t81059, NM(276), SITE(50367), t81060, uint32_t(2)); }); });
(void)({ const Value t81061 = x_44034; ({ const Value t81062[] = {f5336(Value((num(Z7_44080) - num(H7_44081))), Value(q2_44087), G22_44043, F6_44044, hand7_44039, R6_44036, off3_44046), y12_44089}; invoke(t81061, NM(276), SITE(50368), t81062, uint32_t(2)); }); });
(void)({ const Value t81063 = x_44034; invoke(t81063, NM(277), SITE(50369), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P15 154389
Value w5367(const Call& c) { (void)c;   const Value cx_44406 = c.fn->held_()[0]; const Value k_44405 = c.fn->held_()[1]; const Value cy_44407 = c.fn->held_()[2];  Value X_44421 = c[0]; Value Y_44422 = c[1]; 
return listed({add(cx_44406, Value((num(X_44421) * num(k_44405)))), Value((num(cy_44407) - (num(Y_44422) * num(k_44405))))});
}
// function 154435
Value w5378(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44453 = c.fn->held_()[0]; const Value g_44455 = c.fn->held_()[1]; const Value s2_44454 = c.fn->held_()[2]; const Value pale2_44457 = c.fn->held_()[3]; const Value x_44445 = c.fn->held_()[4]; const Value k_44447 = c.fn->held_()[5]; const Value cx_44448 = c.fn->held_()[6]; const Value cy_44449 = c.fn->held_()[7];  const Value t81815 = listOf(c[0]); Value X_44461 = element(t81815, 0.0); Value Y_44462 = element(t81815, 1.0); Value big4_44463 = element(t81815, 2.0); Value n3_44464 = c[1]; 
double N8_44465 = 11.0; double L5_44466 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44453)))) * num(big4_44463)) * num(g_44455)); Value ray_44467 = Value(array());
{ double i_44468 = 0.0;
for (; (i_44468 < N8_44465); (i_44468 = (i_44468 + 1.0))) {
{
double a2_44469 = ({ double t81821 = (({ double t81820 = i_44468; (t81820 + (0.7 * num(({ const Value t81817[] = {Value(({ double t81819 = ({ double t81818 = i_44468; (t81818 + (num(n3_44464) * 31.0)); }); (t81819 + (num(element(s2_44454, 5.0)) * 9.0)); }))}; call(G.rand_5094, undefined, t81817, uint32_t(1)); })))); }) / N8_44465); (t81821 * G.TAU64_5091); }); double l_44470 = (L5_44466 * (0.45 + (0.75 * num(({ const Value t81822[] = {Value(({ double t81824 = ({ double t81823 = (i_44468 * 3.0); (t81823 + (num(n3_44464) * 17.0)); }); (t81824 + (num(element(s2_44454, 4.0)) * 9.0)); }))}; call(G.rand_5094, undefined, t81822, uint32_t(1)); }))))); Value pts3_44471 = listed({listed({X_44461, Y_44462})});
{ double q2_44472 = 1.0;
for (; (q2_44472 < 5.0); (q2_44472 = (q2_44472 + 1.0))) {
(void)({ const Value t81826 = pts3_44471; ({ const Value t81827[] = {listed({add(X_44461, Value((({ double t81830 = (std::cos((a2_44469 + ((num(({ const Value t81828[] = {add(Value(({ double t81829 = (i_44468 * 7.0); (t81829 + q2_44472); })), n3_44464)}; call(G.rand_5094, undefined, t81828, uint32_t(1)); })) - 0.5) * 0.28))) * l_44470); (t81830 * q2_44472); }) / 4.0))), add(Y_44462, Value((({ double t81833 = (std::sin((a2_44469 + ((num(({ const Value t81831[] = {add(Value(({ double t81832 = (i_44468 * 9.0); (t81832 + q2_44472); })), n3_44464)}; call(G.rand_5094, undefined, t81831, uint32_t(1)); })) - 0.5) * 0.28))) * l_44470); (t81833 * q2_44472); }) / 4.0)))})}; invoke(t81826, NM(2), SITE(50821), t81827, uint32_t(1)); }); });
} }
(void)({ const Value t81834 = ray_44467; ({ const Value t81835[] = {pts3_44471}; invoke(t81834, NM(2), SITE(50822), t81835, uint32_t(1)); }); });
}
} }
for (Walk t81836(listed({listed({Value(0.12), TX(2789), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44457, TX(1), add(pale2_44457, Value(6.0)), TX(1), add(pale2_44457, Value(10.0)), TX(2790)}), Value(0.13)})})); t81836.next();) { const Value t81837 = listOf(t81836.now()); Value o_44473 = element(t81837, 0.0); Value c2_44474 = element(t81837, 1.0); Value W9_44475 = element(t81837, 2.0);
{
(void)({ const Value t81838 = c2_44474; set(x_44445, NM(289), t81838, SITE(50823)); t81838; });
(void)({ const double t81839 = Jmax(0.6, (num(W9_44475) * num(k_44447))); set(x_44445, NM(290), Value(t81839), SITE(50824)); t81839; });
(void)({ const Value t81840 = x_44445; invoke(t81840, NM(119), SITE(50825), nullptr, uint32_t(0)); });
for (Walk t81841(ray_44467); t81841.next();) { Value r4_44476 = t81841.now();
(void)({ const Value t81842 = r4_44476; ({ const Value t81843[] = {Value(function(w5379, "", 2, {x_44445, o_44473, cx_44448, k_44447, cy_44449}, 2))}; invoke(t81842, NM(21), SITE(50826), t81843, uint32_t(1)); }); });
}
{ double q2_44480 = 1.0;
for (; (q2_44480 < 4.0); (q2_44480 = (q2_44480 + 1.0))) {
{ double i_44481 = 0.0;
for (; (i_44481 < N8_44465); (i_44481 = (i_44481 + 1.0))) {
if (less(({ const Value t81846[] = {add(Value(({ double t81847 = (i_44481 * 13.0); (t81847 + (q2_44480 * 5.0)); })), n3_44464)}; call(G.rand_5094, undefined, t81846, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44482 = ({ Value t81848 = element(ray_44467, i_44481); element(t81848, q2_44480); }); Value b_44483 = ({ Value t81849 = element(ray_44467, Jmod((i_44481 + 1.0), N8_44465)); element(t81849, q2_44480); });
(void)({ const Value t81850 = x_44445; ({ Arr* t81851 = array(1); spread(t81851, ({ Value t81852 = add(element(a2_44482, 0.0), o_44473); f5377(t81852, Value((num(element(a2_44482, 1.0)) - num(o_44473))), cx_44448, k_44447, cy_44449); })); const Value t81851r = invoke(t81850, NM(326), SITE(50827), t81851->a, uint32_t(t81851->n)); keep(t81851); t81851r; }); });
(void)({ const Value t81853 = x_44445; ({ Arr* t81854 = array(1); spread(t81854, ({ Value t81855 = add(element(b_44483, 0.0), o_44473); f5377(t81855, Value((num(element(b_44483, 1.0)) - num(o_44473))), cx_44448, k_44447, cy_44449); })); const Value t81854r = invoke(t81853, NM(276), SITE(50828), t81854->a, uint32_t(t81854->n)); keep(t81854); t81854r; }); });
}
}
} }
} }
(void)({ const Value t81856 = x_44445; invoke(t81856, NM(291), SITE(50829), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81857 = glue({TX(218), pale2_44457, TX(1), add(pale2_44457, Value(6.0)), TX(1), add(pale2_44457, Value(10.0)), TX(219)}); set(x_44445, NM(27), t81857, SITE(50830)); t81857; });
(void)({ const Value t81858 = x_44445; invoke(t81858, NM(119), SITE(50831), nullptr, uint32_t(0)); });
{ double i_44484 = 0.0;
for (; (i_44484 < N8_44465); (i_44484 = (i_44484 + 1.0))) {
{
Value r4_44485 = element(element(ray_44467, i_44484), 1.0);
(void)({ const Value t81860 = x_44445; const Value t81861 = element(t81860, (truthy(i_44484) ? TX(257) : TX(258))); ({ Arr* t81862 = array(1); spread(t81862, ({ Value t81863 = add(X_44461, Value(((num(element(r4_44485, 0.0)) - num(X_44461)) * 0.5))); f5377(t81863, add(Y_44462, Value(((num(element(r4_44485, 1.0)) - num(Y_44462)) * 0.5))), cx_44448, k_44447, cy_44449); })); const Value t81862r = call(t81861, t81860, t81862->a, uint32_t(t81862->n)); keep(t81862); t81862r; }); });
}
} }
(void)({ const Value t81864 = x_44445; invoke(t81864, NM(204), SITE(50832), nullptr, uint32_t(0)); });
return undefined;
}
// t 156230
double f5417(double d_44656, Value g_44652) { 
Value k_44657 = ({ const Value t82244 = g_44652; ({ const Value t82245[] = {Value(function(w5418, "", 1, {Value(d_44656)}, 2))}; invoke(t82244, NM(711), SITE(51133), t82245, uint32_t(1)); }); });
return (less(k_44657, Value(1.0), 0) ? NAN : ((num(k_44657) - ({ double t82247 = (num(element(g_44652, k_44657)) - d_44656); (t82247 / Jmax(0.000001, ({ Value t82246 = element(g_44652, k_44657); (num(t82246) - num(element(g_44652, (num(k_44657) - 1.0)))); }))); })) / 10.0));
}
// heights 164764
Value f5496(Value h4_45203, Value world_45204) { 
Value c2_45205 = get(h4_45203, NM(1830), SITE(51808));
if ((equal(({ Value t83151; t83151 = ({ const Value t83152 = get(h4_45203, NM(1461), SITE(51809)); if (t83152.none()) goto L83150; get(t83152, NM(186), SITE(51810)); }); L83150: t83151; }), c2_45205) && equal(get(get(h4_45203, NM(1461), SITE(51811)), NM(4), SITE(51812)), world_45204))) {
return get(get(h4_45203, NM(1461), SITE(51813)), NM(117), SITE(51814));
}
double n3_45206 = 96.0; Value l_45207 = ({ const Value t83153 = global(NM(122), SITE(51815)); ({ const Value t83154[] = {({ const Value t83155 = world_45204; ({ const Value t83156[] = {get(c2_45205, NM(103), SITE(51816)), ({ Value t83157 = get(c2_45205, NM(103), SITE(51817)); add(t83157, get(c2_45205, NM(85), SITE(51818))); }), Value(n3_45206)}; invoke(t83155, NM(683), SITE(51819), t83156, uint32_t(3)); }); })}; invoke(t83153, NM(123), SITE(51820), t83154, uint32_t(1)); }); });
(void)({ const Value t83158 = made(SHAPE(820), {c2_45205, world_45204, l_45207}); set(h4_45203, NM(1461), t83158, SITE(51821)); t83158; });
return l_45207;
}
// function 170663
Value w5546(const Call& c) { (void)c;   Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45573 = c[0]; 
return Value(!equal(get(element(FAULTS2_45480->v, get(x_45573, NM(116), SITE(52410))), NM(1945), SITE(52411)), TX(178)));
}
// door5 171023
Value f5569(Value s2_45646, Value c2_45647, Box* cap5_45508, Box* stamp3_45490, Box* die2_45496) { Globals& G = *now_; 
if (truthy(({ const Value t84014 = get(c2_45647, NM(2167), SITE(52695)); truthy(t84014) ? t84014 : Value((less(get(c2_45647, NM(495), SITE(52696)), Value((-10.0)), 1) && !truthy(({ const Value t84012 = ({ Arr* t84007 = array(2); spread(t84007, ({ const Value t84008 = global(NM(50), SITE(52697)); ({ const Value t84009[] = {G.KITS_130}; invoke(t84008, NM(1411), SITE(52698), t84009, uint32_t(1)); }); })); spread(t84007, ({ const Value t84010 = global(NM(50), SITE(52699)); ({ const Value t84011[] = {G.DOOMED_131}; invoke(t84010, NM(1411), SITE(52700), t84011, uint32_t(1)); }); })); Value{t84007}; }); ({ const Value t84013[] = {Value(function(w5570, "", 1, {c2_45647}, 2))}; invoke(t84012, NM(73), SITE(52701), t84013, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45648 = ({ const Value t84015[] = {get(c2_45647, NM(495), SITE(52702))}; call(G.kitOf_132, undefined, t84015, uint32_t(1)); }); Value off3_45649 = (!truthy(f5595(s2_45646, c2_45647, stamp3_45490)) ? TX(3085) : TX(2));
if (truthy(k_45648)) {
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45647, NM(80), SITE(52703))))}), glue({({ const Value t84016[] = {get(element(G.KITS_130, k_45648), NM(1305), SITE(52704))}; call(cap5_45508->v, undefined, t84016, uint32_t(1)); }), TX(3087)}), off3_45649})})})});
}
Value l_45650 = ({ const Value t84019 = ({ const Value t84017 = global(NM(50), SITE(52705)); ({ const Value t84018[] = {G.KITS_130}; invoke(t84017, NM(112), SITE(52706), t84018, uint32_t(1)); }); }); ({ const Value t84020[] = {Value(function(w5571, "", 1, {c2_45647, s2_45646}, 2))}; invoke(t84019, NM(70), SITE(52707), t84020, uint32_t(1)); }); }); Value d_45651 = f5606(s2_45646, c2_45647, die2_45496); Value more8_45652 = ({ const Value t84023 = ({ const Value t84021 = global(NM(50), SITE(52708)); ({ const Value t84022[] = {G.KITS_130}; invoke(t84021, NM(112), SITE(52709), t84022, uint32_t(1)); }); }); ({ const Value t84024[] = {Value(function(w5572, "", 1, {c2_45647, s2_45646}, 2))}; invoke(t84023, NM(73), SITE(52710), t84024, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45650, SITE(52711))) && !truthy(d_45651)) && !truthy(more8_45652))) {
return Value(array());
}
return listed({made(SHAPE(845), {TX(2), listed({made(SHAPE(846), {TX(3086), listed({TX(1563), Value(toStr(get(c2_45647, NM(80), SITE(52712))))}), ({ const Value t84030 = ({ const Value t84028 = ({ Arr* t84025 = array(2); spread(t84025, ({ const Value t84026 = l_45650; ({ const Value t84027[] = {Value(function(w5573, "", 1, {}, 2))}; invoke(t84026, NM(16), SITE(52713), t84027, uint32_t(1)); }); })); spread(t84025, (truthy(d_45651) ? listed({get(element(G.DOOMED_131, d_45651), NM(91), SITE(52714))}) : Value(array()))); Value{t84025}; }); ({ const Value t84029[] = {TX(3038)}; invoke(t84028, NM(17), SITE(52715), t84029, uint32_t(1)); }); }); truthy(t84030) ? t84030 : TX(3088); }), off3_45649})})})});
}
Value w5569(const Call& c) { (void)c; Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45496 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5569(c[0], c[1], cap5_45508, stamp3_45490, die2_45496)); }
// page4 171031
Value f5574(Value s2_45657, Value arg_45658, Box* own9_45491, Value K2_45477, Box* ours3_45501, Box* cap5_45508, Box* sec7_45513, Box* par_45514, Box* ch2_45497, Box* go4_45498, Box* money2_45510, Box* stamp3_45490, Box* low9_45509, Box* HANDS3_45479, Box* ready7_45492, Box* cond2_45499, Box* round53_45511, Box* clamp64_45512, Box* needs2_45515, Box* GEAR2_45481, Box* die2_45496) { Globals& G = *now_; 
const Value t84037 = listOf(({ const Value t84035 = Value(toStr(arg_45658)); ({ const Value t84036[] = {TX(115)}; invoke(t84035, NM(20), SITE(52723), t84036, uint32_t(1)); }); })); Value id_45659 = element(t84037, 0.0); Value key7_45660 = element(t84037, 1.0); Value c2_45661 = ({ const Value t84038[] = {s2_45657, id_45659}; call(own9_45491->v, undefined, t84038, uint32_t(2)); });
if (!truthy(c2_45661)) {
return null;
}
Value base11_45662 = made(SHAPE(847), {TX(1563), Value(1.0), get(c2_45661, NM(495), SITE(52724)), ({ const Value t84039 = K2_45477; ({ const Value t84040[] = {c2_45661}; invoke(t84039, NM(2172), SITE(52725), t84040, uint32_t(1)); }); }), listed({TX(637), get(c2_45661, NM(80), SITE(52726))}), TX(3086), ({ const Value t84041[] = {get(c2_45661, NM(495), SITE(52727))}; call(ours3_45501->v, undefined, t84041, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t84045 = get(c2_45661, NM(717), SITE(52728)); !truthy(t84045) ? t84045 : Value(equal(({ Value t84043; t84043 = ({ const Value t84044 = get(c2_45661, NM(2133), SITE(52729)); if (t84044.none()) goto L84042; get(t84044, NM(478), SITE(52730)); }); L84042: t84043; }), TX(3019))); }))) {
return f5585(s2_45657, c2_45661, base11_45662, stamp3_45490, ch2_45497, low9_45509, HANDS3_45479, sec7_45513, par_45514, round53_45511, money2_45510, clamp64_45512);
}
if (truthy(({ const Value t84049 = ({ const Value t84047 = ({ const Value t84046 = key7_45660; !truthy(t84046) ? t84046 : element(G.KITS_130, key7_45660); }); !truthy(t84047) ? t84047 : element(f5598(s2_45657), key7_45660); }); !truthy(t84049) ? t84049 : Value(({ Value t84048 = get(c2_45661, NM(495), SITE(52731)); equal(t84048, get(element(G.KITS_130, key7_45660), NM(6), SITE(52732))); })); }))) {
return f5579(s2_45657, c2_45661, key7_45660, base11_45662, ready7_45492, ch2_45497, cap5_45508, cond2_45499, ours3_45501, sec7_45513, par_45514, money2_45510, stamp3_45490, needs2_45515, K2_45477, GEAR2_45481);
}
if (truthy(({ const Value t84051 = ({ const Value t84050 = key7_45660; !truthy(t84050) ? t84050 : element(G.DOOMED_131, key7_45660); }); !truthy(t84051) ? t84051 : Value(equal(f5606(s2_45657, c2_45661, die2_45496), key7_45660)); }))) {
return f5589(s2_45657, c2_45661, key7_45660, base11_45662, HANDS3_45479, ch2_45497, stamp3_45490);
}
if (truthy(({ const Value t84053 = ({ const Value t84052 = get(c2_45661, NM(456), SITE(52733)); !truthy(t84052) ? t84052 : get(c2_45661, NM(717), SITE(52734)); }); !truthy(t84053) ? t84053 : Value(!truthy(get(c2_45661, NM(2146), SITE(52735)))); }))) {
{
Value k_45666 = get(get(c2_45661, NM(717), SITE(52736)), NM(152), SITE(52737));
return ({ Obj* t84054 = object(4); copyInto(t84054, base11_45662); t84054->put(NM(39), glue({({ const Value t84055[] = {get(element(G.KITS_130, k_45666), NM(466), SITE(52738))}; call(cap5_45508->v, undefined, t84055, uint32_t(1)); }), TX(3089), ({ const Value t84056[] = {get(element(G.KITS_130, k_45666), NM(1305), SITE(52739))}; call(cap5_45508->v, undefined, t84056, uint32_t(1)); }), TX(3090)})); t84054->put(NM(1997), listed({listed({TX(3091), glue({({ const Value t84057[] = {({ const Value t84058[] = {get(element(G.KITS_130, k_45666), NM(6), SITE(52740))}; call(par_45514->v, undefined, t84058, uint32_t(1)); })}; call(sec7_45513->v, undefined, t84057, uint32_t(1)); }), TX(2837)})}), listed({TX(3092), glue({({ const Value t84059[] = {({ const Value t84060[] = {get(c2_45661, NM(495), SITE(52741))}; call(par_45514->v, undefined, t84060, uint32_t(1)); })}; call(sec7_45513->v, undefined, t84059, uint32_t(1)); }), TX(2837)})})})); t84054->put(NM(2171), listed({made(SHAPE(848), {TX(3093), TX(3094), listed({({ const Value t84061[] = {TX(3095), listed({TX(3096), get(c2_45661, NM(80), SITE(52742))}), made(SHAPE(849), {Value(G.GASKETS_5658), Value(3.0), Value(1.0), glue({({ const Value t84062[] = {get(element(G.KITS_130, k_45666), NM(466), SITE(52743))}; call(cap5_45508->v, undefined, t84062, uint32_t(1)); }), TX(3097)}), (!truthy(f5595(s2_45657, c2_45661, stamp3_45490)) ? TX(3085) : (truthy(get(c2_45661, NM(2174), SITE(52745))) ? TX(3098) : (less(lengthOf(f5591(s2_45657), SITE(52744)), Value(1.0), 1) ? TX(3099) : TX(2))))})}; call(ch2_45497->v, undefined, t84061, uint32_t(3)); })})})})); Value{t84054}; });
}
}
Value l_45663 = ({ const Value t84065 = ({ const Value t84063 = global(NM(50), SITE(52746)); ({ const Value t84064[] = {G.KITS_130}; invoke(t84063, NM(112), SITE(52747), t84064, uint32_t(1)); }); }); ({ const Value t84066[] = {Value(function(w5575, "", 1, {c2_45661}, 2))}; invoke(t84065, NM(70), SITE(52748), t84066, uint32_t(1)); }); }); Value g_45664 = get(base11_45662, NM(2171), SITE(52749)); Value d_45665 = f5606(s2_45657, c2_45661, die2_45496);
for (Walk t84067(l_45663); t84067.next();) { Value k_45668 = t84067.now();
if (truthy(element(f5598(s2_45657), k_45668))) {
{
Value q2_45669 = element(G.KITS_130, k_45668); Value from4_45670 = ({ const Value t84072 = ({ const Value t84070 = ({ const Value t84068 = global(NM(50), SITE(52750)); ({ const Value t84069[] = {get(q2_45669, NM(123), SITE(52751))}; invoke(t84068, NM(1411), SITE(52752), t84069, uint32_t(1)); }); }); ({ const Value t84071[] = {Value(function(w5576, "", 1, {}, 2))}; invoke(t84070, NM(70), SITE(52753), t84071, uint32_t(1)); }); }); ({ const Value t84073[] = {Value(function(w5577, "", 1, {}, 2))}; invoke(t84072, NM(16), SITE(52754), t84073, uint32_t(1)); }); });
(void)({ const Value t84074 = g_45664; ({ const Value t84075[] = {made(SHAPE(848), {get(q2_45669, NM(91), SITE(52755)), get(q2_45669, NM(39), SITE(52756)), listed({({ const Value t84076[] = {TX(3100), listed({TX(1563), glue({get(c2_45661, NM(80), SITE(52757)), TX(115), k_45668})}), made(SHAPE(850), {glue({TX(3101), f5653(({ const Value t84077[] = {k_45668}; call(G.eveningsOf_5661, undefined, t84077, uint32_t(1)); })), TX(3102), ({ const Value t84078[] = {({ Value t84082 = ({ const Value t84079[] = {k_45668}; call(G.partsOf2_5660, undefined, t84079, uint32_t(1)); }); add(t84082, ({ const Value t84080 = global(NM(14), SITE(52758)); ({ Arr* t84081 = array(1); spread(t84081, from4_45670); const Value t84081r = invoke(t84080, NM(134), SITE(52759), t84081->a, uint32_t(t84081->n)); keep(t84081); t84081r; }); })); })}; call(money2_45510->v, undefined, t84078, uint32_t(1)); }), TX(3103), ({ const Value t84083[] = {({ Value t84087 = ({ const Value t84084[] = {k_45668}; call(G.partsOf2_5660, undefined, t84084, uint32_t(1)); }); add(t84087, ({ const Value t84085 = global(NM(14), SITE(52760)); ({ Arr* t84086 = array(1); spread(t84086, from4_45670); const Value t84086r = invoke(t84085, NM(130), SITE(52761), t84086->a, uint32_t(t84086->n)); keep(t84086); t84086r; }); })); })}; call(money2_45510->v, undefined, t84083, uint32_t(1)); }), TX(2883)})})}; call(go4_45498->v, undefined, t84076, uint32_t(3)); })})})}; invoke(t84074, NM(2), SITE(52762), t84075, uint32_t(1)); }); });
}
}
}
if (truthy(d_45665)) {
{
Value D11_45673 = element(G.DOOMED_131, d_45665); Value x_45674 = get(get(s2_45657, NM(2143), SITE(52763)), NM(2146), SITE(52764)); bool struck_45675 = (!!truthy(x_45674) && !equal(get(x_45674, NM(1613), SITE(52765)), TX(191)));
(void)({ const Value t84088 = g_45664; ({ const Value t84089[] = {made(SHAPE(851), {get(D11_45673, NM(91), SITE(52766)), Value(struck_45675), (struck_45675 ? TX(3104) : get(D11_45673, NM(774), SITE(52767))), listed({({ const Value t84090[] = {(struck_45675 ? TX(3105) : TX(3106)), listed({TX(1563), glue({get(c2_45661, NM(80), SITE(52768)), TX(115), d_45665})})}; call(go4_45498->v, undefined, t84090, uint32_t(2)); })})})}; invoke(t84088, NM(2), SITE(52769), t84089, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t84091 = l_45663; ({ const Value t84092[] = {Value(function(w5578, "", 1, {s2_45657}, 2))}; invoke(t84091, NM(73), SITE(52770), t84092, uint32_t(1)); }); }))) {
(void)({ const Value t84093 = g_45664; ({ const Value t84094[] = {made(SHAPE(848), {(truthy(({ const Value t84095 = f5598(s2_45657); !truthy(t84095) ? t84095 : lengthOf(g_45664, SITE(52771)); })) ? TX(3107) : TX(3108)), TX(3109), listed({({ const Value t84096[] = {TX(3110), listed({TX(3111), get(c2_45661, NM(80), SITE(52772))}), made(SHAPE(852), {Value(1.0), TX(3112)})}; call(ch2_45497->v, undefined, t84096, uint32_t(3)); })})})}; invoke(t84093, NM(2), SITE(52773), t84094, uint32_t(1)); }); });
}
return ({ Obj* t84097 = object(2); copyInto(t84097, base11_45662); t84097->put(NM(39), (truthy(lengthOf(g_45664, SITE(52774))) ? TX(3113) : TX(3114))); Value{t84097}; });
}
Value w5574(const Call& c) { (void)c; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K2_45477 = c.fn->held_()[1]; Box* ours3_45501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_45513 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_45514 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_45498 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_45509 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS3_45479 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_45492 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_45499 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp64_45512 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_45515 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_45481 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_45496 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5574(c[0], c[1], own9_45491, K2_45477, ours3_45501, cap5_45508, sec7_45513, par_45514, ch2_45497, go4_45498, money2_45510, stamp3_45490, low9_45509, HANDS3_45479, ready7_45492, cond2_45499, round53_45511, clamp64_45512, needs2_45515, GEAR2_45481, die2_45496)); }
// function 172187
Value w5681(const Call& c) { (void)c;   const Value l_45967 = c.fn->held_()[0]; const Value x_45969 = c.fn->held_()[1];  Value k2_45977 = c[0]; 
return ({ const bool t84869 = !truthy(element(element(l_45967, k2_45977), 1.0)); t84869 ? Value(t84869) : ({ const Value t84866 = element(l_45967, k2_45977); const Value t84867 = element(t84866, Value(1.0)); ({ const Value t84868[] = {x_45969}; call(t84867, t84866, t84868, uint32_t(1)); }); }); });
}
// function 174611
Value w5882(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46659 = c.fn->held_()[0]; const bool low__46677 = truthy(c.fn->held_()[1]);  Value id_46681 = c[0]; 
return Value((({ Value t87053 = get(element(get(s2_46659, NM(2166), SITE(55524)), id_46681), NM(143), SITE(55525)); less(t87053, ({ const Value t87052[] = {s2_46659}; call(G.stamp2_5823, undefined, t87052, uint32_t(1)); }), 2); }) && !truthy(({ const bool t87056 = low__46677; !t87056 ? Value(t87056) : ({ const Value t87055 = ({ const Value t87054[] = {get(element(G.RIVALS_5773, id_46681), NM(495), SITE(55526))}; call(G.noRoof_5927, undefined, t87054, uint32_t(1)); }); truthy(t87055) ? t87055 : Value(equal(id_46681, TX(2651))); }); }))));
}
// verdict2 175021
Value f5919(Value s2_46838, Value e_46839, Value me_46840, Value o_46841) { Globals& G = *now_; 
Value n3_46842 = (truthy(get(e_46839, NM(2034), SITE(56253))) ? add(TX(3640), ({ const Value t87689[] = {get(e_46839, NM(2034), SITE(56251))}; call(G.carName_5726, undefined, t87689, uint32_t(1)); })) : ({ const Value t87690[] = {s2_46838, get(e_46839, NM(2333), SITE(56252))}; call(G.nameOf2_5829, undefined, t87690, uint32_t(2)); })); Value g_46843 = ({ const Value t87691[] = {get(o_46841, NM(2293), SITE(56254)), Value(3.0)}; call(G.sec5_5711, undefined, t87691, uint32_t(2)); });

return ({ Value t87703 = made(SHAPE(970), {(truthy(get(o_46841, NM(154), SITE(56255))) ? glue({({ const Value t87692[] = {n3_46842}; call(G.cap3_5783, undefined, t87692, uint32_t(1)); }), TX(3717), g_46843, TX(3718)}) : glue({TX(3719), g_46843, TX(3720)})), (truthy(get(o_46841, NM(154), SITE(56256))) ? glue({TX(3721), ({ const Value t87693[] = {n3_46842}; call(G.cap3_5783, undefined, t87693, uint32_t(1)); }), TX(3722)}) : TX(3723)), (truthy(get(o_46841, NM(154), SITE(56260))) ? glue({(truthy(({ const bool t87699 = equal(get(e_46839, NM(83), SITE(56258)), TX(3554)); !t87699 ? Value(t87699) : ({ const Value t87698[] = {get(e_46839, NM(2333), SITE(56259))}; call(G.isRival_5827, undefined, t87698, uint32_t(1)); }); })) ? ({ const Value t87694[] = {({ const Value t87695[] = {({ Value t87696 = G.RIVALS_5773; element(t87696, get(e_46839, NM(2333), SITE(56257))); })}; call(G.he_5781, undefined, t87695, uint32_t(1)); })}; call(G.cap3_5783, undefined, t87694, uint32_t(1)); }) : ({ const Value t87697[] = {n3_46842}; call(G.cap3_5783, undefined, t87697, uint32_t(1)); })), TX(3724)}) : TX(3725)), (truthy(get(o_46841, NM(154), SITE(56267))) ? glue({({ const Value t87700[] = {n3_46842}; call(G.cap3_5783, undefined, t87700, uint32_t(1)); }), TX(3726), f5920(get(get(e_46839, NM(2196), SITE(56261)), NM(2090), SITE(56262))), TX(3727), ({ const Value t87701[] = {get(get(e_46839, NM(2196), SITE(56263)), NM(2291), SITE(56264))}; call(G.an_5712, undefined, t87701, uint32_t(1)); }), TX(3728)}) : glue({f5920(get(me_46840, NM(2090), SITE(56265))), TX(3727), ({ const Value t87702[] = {get(me_46840, NM(2291), SITE(56266))}; call(G.an_5712, undefined, t87702, uint32_t(1)); }), TX(3729), g_46843, TX(3730)})), (truthy(get(o_46841, NM(154), SITE(56268))) ? glue({TX(3731), n3_46842, TX(3732)}) : glue({TX(3733)})), (truthy(get(o_46841, NM(154), SITE(56269))) ? glue({TX(3734), g_46843, TX(2939)}) : glue({TX(3735), g_46843, TX(2939)}))}); element(t87703, get(o_46841, NM(2292), SITE(56270))); });
}
// function 175469
Value w5974(const Call& c) { (void)c;     Value x_47012 = c[0]; Value y_47013 = c[1]; 
return Value(({ Value t88598 = ({ const Value t88594 = regex(TX(3970), ""); ({ const Value t88595[] = {x_47012}; invoke(t88594, NM(72), SITE(57130), t88595, uint32_t(1)); }); }); (num(t88598) - num(({ const Value t88596 = regex(TX(3970), ""); ({ const Value t88597[] = {y_47013}; invoke(t88596, NM(72), SITE(57131), t88597, uint32_t(1)); }); }))); }));
}
// function 177088
Value w6086(const Call& c) { (void)c;     Value q2_47384 = c[0]; 
return Value((num(element(({ const Value t89456 = q2_47384; ({ const Value t89457[] = {TX(1)}; invoke(t89456, NM(20), SITE(57723), t89457, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 177164
Value w6092(const Call& c) { (void)c;     Value q2_47428 = c[0]; 
return Value(!equal(get(q2_47428, NM(220), SITE(57790)), TX(305)));
}
// still8 177166
Value f6094(Value x_47430, Value V5_47431, Value P15_47432, Value s2_47433, Value stage2_47434) { Globals& G = *now_; 
(void)({ const Value t89550 = stage2_47434; ({ const Value t89551[] = {x_47430, get(V5_47431, NM(4), SITE(57792)), get(V5_47431, NM(140), SITE(57793))}; invoke(t89550, NM(673), SITE(57794), t89551, uint32_t(3)); }); });
const Value t89552 = V5_47431; needObject(t89552); Value k_47435 = get(t89552, NM(152), SITE(57795)); Value X_47436 = get(t89552, NM(477), SITE(57796)); Value B14_47437 = get(V5_47431, NM(481), SITE(57797)); Value p_47438 = ({ const Value t89553[] = {x_47430, k_47435}; construct(G.Pen2_2405, t89553, uint32_t(2)); });
(void)({ const Value t89554 = p_47438; ({ const Value t89555[] = {({ const Value t89556[] = {get(P15_47432, NM(186), SITE(57798))}; call(X_47436, undefined, t89556, uint32_t(1)); }), get(V5_47431, NM(8), SITE(57799)), Value(function(w6096, "", 1, {V5_47431, k_47435}, 2))}; invoke(t89554, NM(81), SITE(57800), t89555, uint32_t(3)); }); });
(void)f6095(TX(4095), Value(function(w6097, "", 1, {P15_47432}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
(void)f6095(TX(4211), Value(function(w6098, "", 1, {P15_47432}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
(void)f6095(TX(4212), Value(function(w6099, "", 1, {s2_47433}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
(void)f6095(TX(4213), Value(function(w6100, "", 1, {s2_47433}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
(void)f6095(TX(500), Value(function(w6102, "", 1, {s2_47433}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
(void)f6095(TX(4214), Value(function(w6103, "", 1, {}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
if (less(get(s2_47433, NM(1951), SITE(57801)), Value(0.99), 1)) {
(void)f6095(TX(500), Value(function(w6104, "", 1, {}, 2)), P15_47432, p_47438, X_47436, B14_47437, k_47435);
}
return undefined;
}
Value w6094(const Call& c) { (void)c;  return Value(f6094(c[0], c[1], c[2], c[3], c[4])); }
// oil2 177532
Value f6123(Value c2_47533, Value ACTS3_47534) { Globals& G = *now_; 
Value a2_47535 = ({ const Value t89742 = ACTS3_47534; ({ const Value t89743[] = {({ Obj* t89744 = object(2); copyInto(t89744, c2_47533); t89744->put(NM(425), TX(3154)); Value{t89744}; })}; invoke(t89742, NM(2417), SITE(57922), t89743, uint32_t(1)); }); }); const Value t89745 = c2_47533; needObject(t89745); Value G22_47536 = get(t89745, NM(703), SITE(57923)); Value up6_47537 = ({ const Value t89746[] = {G22_47536}; call(G.heightFor_6047, undefined, t89746, uint32_t(1)); }); double cut3_47538 = 2.5; Value ex_47539 = ({ const Value t89747[] = {get(G22_47536, NM(2134), SITE(57924)), Value((num(get(G22_47536, NM(186), SITE(57925))) - 1.3)), add(get(G22_47536, NM(186), SITE(57926)), Value(1.3))}; call(G.clamp45_6040, undefined, t89747, uint32_t(3)); }); double d_47540 = (less(ex_47539, get(G22_47536, NM(186), SITE(57927)), 1) ? (-1.0) : 1.0); Value x_47541 = add(ex_47539, Value((d_47540 * 1.06))); Value y02_47542 = add(up6_47537, Value(Jmax(0.1, (num(get(G22_47536, NM(796), SITE(57928))) - 0.04))));
return ({ Obj* t89748 = object(4); copyInto(t89748, a2_47535); t89748->put(NM(603), Value(function(w6124, "view", 1, {Value(cut3_47538), ex_47539, Value(d_47540), a2_47535}, 2))); t89748->put(NM(210), ({ const Value t89749 = get(a2_47535, NM(210), SITE(57929)); ({ const Value t89750[] = {Value(function(w6125, "", 1, {c2_47533}, 2))}; invoke(t89749, NM(16), SITE(57930), t89750, uint32_t(1)); }); })); t89748->put(NM(81), Value(function(w6126, "at", 1, {Value(cut3_47538), a2_47535, c2_47533, x_47541, Value(d_47540), ex_47539, y02_47542, up6_47537}, 0))); Value{t89748}; });
}
// function 177984
Value w6171(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_47716 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_47715 = c.fn->held_()[1];  Value r4_47717 = c[0]; Value n3_47718 = c[1]; 
bool last4_47719 = equal(n3_47718, Value(6.0));
(void)(a2_47716->v = add(a2_47716->v, r4_47717));
if (!last4_47719) {
{
{ double q3_47720 = 0.0;
for (; ({ double t90173 = q3_47720; (t90173 < (12.0 + (num(n3_47718) * 3.0))); }); (q3_47720 = (q3_47720 + 1.0))) {
(void)({ const Value t90174 = p2_47715; ({ const Value t90175[] = {a2_47716->v, Value(0.27), Value(function(w6172, "", 1, {r4_47717}, 2)), Value(({ double t90177 = ({ double t90176 = q3_47720; (t90176 * num(G.TAU73_6052)); }); (t90177 / (12.0 + (num(n3_47718) * 3.0))); }))}; invoke(t90174, NM(664), SITE(58146), t90175, uint32_t(4)); }); });
} }
(void)({ const Value t90178 = p2_47715; ({ const Value t90179[] = {a2_47716->v, Value(0.27), r4_47717, TX(1900), G.INK11_6056, Value(0.008)}; invoke(t90178, NM(171), SITE(58147), t90179, uint32_t(6)); }); });
(void)({ const Value t90180 = p2_47715; ({ const Value t90181[] = {a2_47716->v, Value(0.27), Value((num(r4_47717) * 0.62)), TX(1829), Value(0.0)}; invoke(t90180, NM(171), SITE(58148), t90181, uint32_t(5)); }); });
}
}
(void)({ const Value t90182 = p2_47715; ({ const Value t90183[] = {a2_47716->v, Value(0.27), Value(0.012), TX(4309)}; invoke(t90182, NM(171), SITE(58149), t90183, uint32_t(4)); }); });
(void)({ const Value t90184 = p2_47715; ({ const Value t90185[] = {element(listed({TX(4341), TX(4342), TX(4343), TX(4344), TX(4345), TX(4346), TX(4347)}), n3_47718), a2_47716->v, Value(0.055), Value(0.042), TX(4348)}; invoke(t90184, NM(174), SITE(58150), t90185, uint32_t(5)); }); });
if (last4_47719) {
{
(void)({ const Value t90186 = p2_47715; ({ const Value t90187[] = {a2_47716->v, Value(0.27), r4_47717, Value(0.0), TX(4349), Value(0.006)}; invoke(t90186, NM(171), SITE(58151), t90187, uint32_t(6)); }); });
(void)({ const Value t90188 = p2_47715; ({ const Value t90189[] = {TX(4350), a2_47716->v, Value(0.3), Value(0.036), TX(4351)}; invoke(t90188, NM(174), SITE(58152), t90189, uint32_t(5)); }); });
(void)({ const Value t90190 = p2_47715; ({ const Value t90191[] = {TX(4352), a2_47716->v, Value(0.24), Value(0.036), TX(4351)}; invoke(t90190, NM(174), SITE(58153), t90191, uint32_t(5)); }); });
}
}
(void)(a2_47716->v = ({ Value t90192 = a2_47716->v; add(t90192, add(r4_47717, Value(0.012))); }));
return undefined;
}
// function 178391
Value w6203(const Call& c) { (void)c;     Value p3_47805 = c[0]; 
for (Walk t90387(listed({Value((-0.03)), Value(0.03)})); t90387.next();) { Value a2_47806 = t90387.now();
(void)({ const Value t90388 = p3_47805; ({ const Value t90389[] = {a2_47806, Value(0.018), Value(0.024), TX(4387), TX(4319), Value(0.006)}; invoke(t90388, NM(171), SITE(58264), t90389, uint32_t(6)); }); });
}
(void)({ const Value t90390 = p3_47805; ({ const Value t90391[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4319), Value(0.006)}; invoke(t90390, NM(117), SITE(58265), t90391, uint32_t(3)); }); });
return undefined;
}
// function 178900
Value w6251(const Call& c) { (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p3_48002 = c[0]; 
(void)({ const Value t90933 = p3_48002; ({ const Value t90934[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t90935[] = {TX(4444)}; call(dim15_47917, undefined, t90935, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t90933, NM(61), SITE(58549), t90934, uint32_t(7)); }); });
(void)({ const Value t90936 = p3_48002; ({ const Value t90937[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t90938[] = {TX(4445)}; call(dim15_47917, undefined, t90938, uint32_t(1)); })}; invoke(t90936, NM(61), SITE(58550), t90937, uint32_t(5)); }); });
return undefined;
}
// function 178949
Value w6255(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47917 = c.fn->held_()[0];  Value p2_48017 = c[0]; 
(void)({ const Value t91026 = p2_48017; ({ const Value t91027[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t91028[] = {TX(4144)}; call(dim15_47917, undefined, t91028, uint32_t(1)); }), Value(0.04)}; invoke(t91026, NM(117), SITE(58579), t91027, uint32_t(3)); }); });
(void)({ const Value t91029 = p2_48017; ({ const Value t91030[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t91031[] = {TX(4144)}; call(dim15_47917, undefined, t91031, uint32_t(1)); }), Value(0.04)}; invoke(t91029, NM(117), SITE(58580), t91030, uint32_t(3)); }); });
(void)({ const Value t91032 = p2_48017; ({ const Value t91033[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t91034[] = {TX(4463)}; call(dim15_47917, undefined, t91034, uint32_t(1)); }), G.INK12_6124, Value(0.02)}; invoke(t91032, NM(61), SITE(58581), t91033, uint32_t(7)); }); });
(void)({ const Value t91035 = p2_48017; ({ const Value t91036[] = {TX(4464), Value(0.4), Value(1.06), Value(0.1), TX(4465)}; invoke(t91035, NM(174), SITE(58582), t91036, uint32_t(5)); }); });
(void)({ const Value t91037 = p2_48017; ({ const Value t91038[] = {TX(4466), Value(0.4), Value(0.9), Value(0.07), TX(4465)}; invoke(t91037, NM(174), SITE(58583), t91038, uint32_t(5)); }); });
(void)({ const Value t91039 = p2_48017; ({ const Value t91040[] = {TX(4467), Value(0.4), Value(0.77), Value(0.07), TX(4465)}; invoke(t91039, NM(174), SITE(58584), t91040, uint32_t(5)); }); });
(void)({ const Value t91041 = p2_48017; ({ const Value t91042[] = {TX(4468), Value(0.4), Value(0.64), Value(0.07), TX(4418)}; invoke(t91041, NM(174), SITE(58585), t91042, uint32_t(5)); }); });
return undefined;
}
// silence 180996
Value f6419(Value c2_48475, Value d_48476) { 
const Value t92379 = c2_48475; needObject(t92379); Value P15_48477 = get(t92379, NM(876), SITE(59327)); Value G22_48478 = get(t92379, NM(703), SITE(59328)); bool v_48479 = equal(get(d_48476, NM(152), SITE(59329)), TX(4685)); Value X_48480 = ({ Value t92380 = get(G22_48478, NM(166), SITE(59330)); add(t92380, Value((equal(get(d_48476, NM(152), SITE(59331)), TX(2747)) ? 0.95 : 0.45))); }); bool hall5_48481 = equal(get(c2_48475, NM(673), SITE(59332)), TX(3160)); double len3_48482 = 7.5; bool mute_48483 = (v_48479 || equal(get(d_48476, NM(152), SITE(59333)), TX(2747)));
return made(SHAPE(1062), {Value(len3_48482), Value((mute_48483 ? 0.0 : (len3_48482 - 0.1))), (mute_48483 ? null : listed({Value(0.62)})), (equal(get(d_48476, NM(152), SITE(59337)), TX(4699)) ? listed({Value((num(add(add(Value((num(get(G22_48478, NM(394), SITE(59334))) - 1.1)), X_48480), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_48481 ? listed({Value((num(add(add(get(G22_48478, NM(394), SITE(59335)), X_48480), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G22_48478, NM(394), SITE(59336)), X_48480), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w6420, "at", 1, {X_48480, Value(v_48479), d_48476, G22_48478}, 2))});
}
// at 181163
Value w6484(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48657 = c.fn->held_()[0]; const Value G22_48658 = c.fn->held_()[1]; const double hit3_48659 = num(c.fn->held_()[2]); const Value d_48663 = c.fn->held_()[3];  Value t_48667 = c[0]; 
double dx_48668 = f6481(t_48667, hit3_48659); Value a2_48669 = ({ Value t92677 = listed({listed({Value(0.0), add(get(P15_48657, NM(595), SITE(59549)), Value(0.4)), TX(500)}), listed({Value(3.0), add(get(P15_48657, NM(595), SITE(59550)), Value(0.4)), TX(500)}), listed({Value(5.4), add(get(G22_48658, NM(166), SITE(59551)), Value(0.85)), TX(1209)}), listed({Value(8.0), add(get(G22_48658, NM(166), SITE(59552)), Value(0.85)), TX(1381)})}); f6108(t_48667, TX(2775), t92677, made(SHAPE(272), {Value((-1.0))})); }); Value b_48670 = ({ Value t92678 = listed({listed({Value(0.0), add(get(P15_48657, NM(595), SITE(59553)), Value(1.1)), TX(500)}), listed({Value(3.4), add(get(P15_48657, NM(595), SITE(59554)), Value(1.1)), TX(500)}), listed({Value(6.2), add(get(G22_48658, NM(166), SITE(59555)), Value(1.45)), TX(4669)})}); f6108(t_48667, TX(4724), t92678, made(SHAPE(272), {Value((-1.0))})); }); Value r4_48671 = ({ Value t92679 = listed({listed({Value(0.0), Value((num(get(P15_48657, NM(12), SITE(59556))) - 0.6)), TX(500)}), listed({Value(5.8), Value((num(get(P15_48657, NM(12), SITE(59557))) - 0.6)), TX(500)}), listed({Value(7.2), Value((num(get(G22_48658, NM(394), SITE(59558))) - 1.35)), TX(1209)})}); f6108(t_48667, TX(3051), t92679, made(SHAPE(272), {Value(1.0)})); }); double q2_48672 = (1.0 - std::exp(((-Jmax(0.0, (num(t_48667) - hit3_48659))) * 2.4)));
Value w_48673 = ({ const Value t92680[] = {Value(((num(t_48667) - hit3_48659) / 0.9))}; call(G.clamp49_6191, undefined, t92680, uint32_t(1)); });
return made(SHAPE(1079), {made(SHAPE(1085), {Value(dx_48668), Value(({ double t92681 = ((-0.09) * num(w_48673)); (t92681 * (1.0 - num(w_48673))); })), Value((dx_48668 / 0.4)), Value((dx_48668 / 0.4)), Value(0.0), Value(false), Value((less(t_48667, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t92684 = listed({({ const Value t92682 = d_48663; ({ const Value t92683[] = {t_48667}; invoke(t92682, NM(81), SITE(59559), t92683, uint32_t(1)); }); }), a2_48669, b_48670, r4_48671}); ({ const Value t92685[] = {Value(function(w6485, "", 1, {P15_48657}, 2))}; invoke(t92684, NM(70), SITE(59560), t92685, uint32_t(1)); }); }), listed({Value(function(w6486, "", 1, {P15_48657, t_48667, Value(hit3_48659)}, 2))}), listed({Value(function(w6487, "", 1, {P15_48657, t_48667, Value(dx_48668), G22_48658, Value(hit3_48659), Value(q2_48672)}, 2))}), Value(function(w6490, "fx", 2, {Value(hit3_48659), t_48667}, 2))});
}
// garage 181361
Value f6526(Value c2_48807, Value from4_48808) { Globals& G = *now_; 
const Value t92966 = c2_48807; needObject(t92966); Value G22_48809 = get(t92966, NM(703), SITE(59752)); Value col_48810 = get(({ const Value t92967[] = {get(G22_48809, NM(495), SITE(59753)), get(c2_48807, NM(1223), SITE(59754))}; call(G.paintOf_378, undefined, t92967, uint32_t(2)); }), NM(186), SITE(59755)); double A3_48811 = 1.0; double B14_48812 = 2.28; double C7_48813 = B14_48812; double D11_48814 = 3.56; Value way4_48815 = f6522(G22_48809, (A3_48811 + 0.08), B14_48812, (C7_48813 + 0.04), (D11_48814 - 0.06)); Value mid6_48816 = (truthy(get(G22_48809, NM(1073), SITE(59758))) ? add(element(get(G22_48809, NM(1073), SITE(59756)), 0.0), Value(0.1)) : Value((num(get(G22_48809, NM(186), SITE(59757))) - 0.1))); Value px3_48817 = (truthy(get(G22_48809, NM(461), SITE(59760))) ? add(get(G22_48809, NM(2134), SITE(59759)), Value(0.62)) : add(mid6_48816, Value(0.95))); Value drip2_48818 = (truthy(get(G22_48809, NM(461), SITE(59763))) ? Value((num(get(G22_48809, NM(2134), SITE(59761))) - 0.05)) : add(get(G22_48809, NM(186), SITE(59762)), Value(0.12))); double dy_48819 = (truthy(get(G22_48809, NM(461), SITE(59766))) ? (num(get(G22_48809, NM(227), SITE(59764))) * 0.74) : Jmin((num(get(G22_48809, NM(227), SITE(59765))) * 0.66), 1.5));
return made(SHAPE(1098), {TX(557), Value(5.0), listed({Value(A3_48811), Value(D11_48814)}), listed({Value(A3_48811), Value(B14_48812), Value(D11_48814)}), Value(function(w6527, "view", 1, {Value(A3_48811), px3_48817, G22_48809, Value(D11_48814), drip2_48818, Value(dy_48819)}, 2)), listed({listed({Value((A3_48811 + 0.3)), TX(3158), TX(557)}), listed({Value((D11_48814 + 0.35)), TX(3158), TX(4768)})}), listed({listed({Value(0.04), TX(1139)}), listed({Value(0.45), TX(3244)}), listed({Value((A3_48811 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48812 - 0.02))}), listed({Value((C7_48813 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((D11_48814 - 0.04))})}), Value(function(w6528, "at", 1, {G22_48809, Value(D11_48814), Value(A3_48811), px3_48817, from4_48808, way4_48815, Value(B14_48812), Value(C7_48813), col_48810, drip2_48818, Value(dy_48819)}, 0))});
}
// at 181619
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49044 = truthy(c.fn->held_()[0]); const Value c2_49038 = c.fn->held_()[1]; const Value mx_49043 = c.fn->held_()[2]; const Value ex_49041 = c.fn->held_()[3]; const double y_49042 = num(c.fn->held_()[4]); const Value what_49039 = c.fn->held_()[5]; const Value G22_49040 = c.fn->held_()[6];  Value t_49046 = c[0]; 
double out10_49047 = ({ Value t93394 = ({ const Value t93392[] = {t_49046, Value(0.9), Value(1.5)}; call(G.S39_6253, undefined, t93392, uint32_t(3)); }); (num(t93394) * (big4_49044 ? 1.0 : (1.0 - num(({ const Value t93393[] = {t_49046, Value(3.0), Value(3.6)}; call(G.S39_6253, undefined, t93393, uint32_t(3)); }))))); }); Value m3_49048 = ({ Value t93395 = get(c2_49038, NM(425), SITE(59996)); Value t93396 = listed({listed({Value(0.0), mx_49043, TX(4802), made(SHAPE(181), {TX(4241)})}), listed({Value(0.9), mx_49043, TX(4243)}), listed({Value((big4_49044 ? 9.0 : 3.6)), mx_49043, TX(4802), made(SHAPE(181), {TX(4241)})})}); f6108(t_49046, t93395, t93396, made(SHAPE(272), {Value((-1.0))})); }); Value hx7_49049 = ({ const Value t93397[] = {add(ex_49041, Value(0.06)), Value((num(mx_49043) - 0.36)), Value(out10_49047)}; call(G.mix26_6249, undefined, t93397, uint32_t(3)); }); Value hy2_49050 = ({ const Value t93398[] = {Value(y_49042), Value((big4_49044 ? 0.3 : 0.74)), Value(out10_49047)}; call(G.mix26_6249, undefined, t93398, uint32_t(3)); });
if (truthy(({ const Value t93399[] = {t_49046, Value(0.9), Value((big4_49044 ? 9.0 : 3.6))}; call(G.on9_6254, undefined, t93399, uint32_t(3)); }))) {
(void)({ Value t93400 = add(hx7_49049, Value(0.08)); f6109(m3_49048, t93400, hy2_49050, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93402 = add(ex_49041, Value(0.14)); f6109(m3_49048, t93402, Value(((y_49042 + 0.04) + (0.035 * num(({ const Value t93401[] = {t_49046, Value((less(t_49046, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6030, undefined, t93401, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1125), {made(SHAPE(1128), {Value((big4_49044 && (out10_49047 > 0.02)))}), listed({m3_49048}), listed({Value(function(w6577, "", 1, {what_49039, ex_49041, t_49046, Value(out10_49047), Value(big4_49044), hx7_49049, G22_49040, hy2_49050}, 2))})});
}
// at 184404
Value w6695(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49558 = c.fn->held_()[0]; const Value go4_49570 = c.fn->held_()[1]; const Value z_49563 = c.fn->held_()[2]; const Value a2_49559 = c.fn->held_()[3]; const Value t1_49566 = c.fn->held_()[4]; const Value kick_49565 = c.fn->held_()[5]; const Value t2_49567 = c.fn->held_()[6]; const bool back6_49568 = truthy(c.fn->held_()[7]); const bool dealer2_49560 = truthy(c.fn->held_()[8]); const Value len0_49569 = c.fn->held_()[9]; const Value d_49556 = c.fn->held_()[10]; const Value f3_49562 = c.fn->held_()[11]; const bool girls_49573 = truthy(c.fn->held_()[12]); const Value foot8_49572 = c.fn->held_()[13]; const Value b_49561 = c.fn->held_()[14]; const Value P15_49557 = c.fn->held_()[15];  Value t_49575 = c[0]; 
Value g_49576 = ({ const Value t94321[] = {G22_49558, Value((num(t_49575) - num(go4_49570)))}; call(G.away_6355, undefined, t94321, uint32_t(2)); }); Value m3_49577 = ({ const Value t94322 = z_49563; ({ const Value t94323[] = {t_49575}; invoke(t94322, NM(81), SITE(60629), t94323, uint32_t(1)); }); }); Value y_49578 = made(SHAPE(1077), {TX(3154), add(a2_49559, Value(1.0)), Value((-1.0)), (less(t_49575, Value((num(t1_49566) - 1.0)), 0) ? ((less(t_49575, kick_49565, 1) && less(t_49575, add(kick_49565, Value(1.6)), 0)) ? TX(1129) : TX(1396)) : TX(500)), t_49575}); Value it_49579 = Value(array());
if (truthy(({ const Value t94325 = ({ const Value t94324 = m3_49577; !truthy(t94324) ? t94324 : Value(less(t_49575, Value((num(t1_49566) - 0.6)), 1)); }); !truthy(t94325) ? t94325 : Value(less(t_49575, add(t2_49567, Value(1.6)), 0)); }))) {
{
(void)({ const Value t94326 = it_49579; ({ const Value t94327[] = {f6687(m3_49577, y_49578, t_49575, t1_49566, TX(3343)), f6687(y_49578, m3_49577, t_49575, t2_49567, TX(4878))}; invoke(t94326, NM(2), SITE(60630), t94327, uint32_t(2)); }); });
if (truthy(({ const Value t94328[] = {t_49575, add(t1_49566, Value(1.6)), Value((num(t2_49567) - 0.6))}; call(G.on11_6340, undefined, t94328, uint32_t(3)); }))) {
{
(void)({ const Value t94329 = TX(3343); set(y_49578, NM(84), t94329, SITE(60631)); t94329; });
(void)({ const Value t94330 = made(SHAPE(160), {listed({Value((0.3 + (0.03 * std::sin((num(t_49575) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_49578, NM(876), t94330, SITE(60632)); t94330; });
}
}
}
}
if (less(t_49575, go4_49570, 1)) {
{
(void)({ const Value t94331 = ((back6_49568 && less(t_49575, add(go4_49570, Value(2.0)), 0)) ? TX(500) : ((less(t_49575, add(go4_49570, Value(1.4)), 1) && !dealer2_49560) ? (back6_49568 ? TX(1382) : TX(1442)) : TX(1413))); set(y_49578, NM(361), t94331, SITE(60633)); t94331; });
if ((back6_49568 && less(t_49575, add(go4_49570, Value(2.0)), 0))) {
(void)({ const Value t94332 = made(SHAPE(1088), {listed({Value(0.34), Value(0.3)})}); set(y_49578, NM(876), t94332, SITE(60634)); t94332; });
}
}
}
if (truthy(({ const Value t94333 = m3_49577; !truthy(t94333) ? t94333 : Value(less(t_49575, len0_49569, 1)); }))) {
(void)({ const double t94334 = 1.0; set(m3_49577, NM(493), Value(t94334), SITE(60635)); t94334; });
}
Value girl_49580 = ((equal(get(d_49556, NM(425), SITE(60637)), TX(1168)) && less(t_49575, add(len0_49569, Value(1.0)), 0)) ? made(SHAPE(1167), {TX(1168), add(get(G22_49558, NM(166), SITE(60636)), Value(0.02)), Value((-1.0)), TX(4669), t_49575, Value(1.0)}) : null);
return made(SHAPE(1159), {made(SHAPE(1168), {g_49576, Value((num(g_49576) / num(get(f3_49562, NM(61), SITE(60638))))), Value((num(g_49576) / num(get(f3_49562, NM(61), SITE(60639))))), Value(0.0), Value(((less(t_49575, go4_49570, 1) || (girls_49573 && less(t_49575, add(kick_49565, Value(2.2)), 1))) && !truthy(foot8_49572))), Value((less(t_49575, add(kick_49565, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_49575) - num(kick_49565))) * 0.06))) : ((girls_49573 && less(t_49575, add(kick_49565, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_49575) * 90.0))) : 0.0))), Value(((less(t_49575, get(z_49563, NM(174), SITE(60640)), 1) && !truthy(foot8_49572)) ? 1.0 : 0.0))}), ({ Arr* t94335 = array(4); spread(t94335, (truthy(({ const Value t94337 = foot8_49572; !truthy(t94337) ? t94337 : Value(less(t_49575, get(z_49563, NM(174), SITE(60641)), 1)); })) ? listed({({ const Value t94336[] = {b_49561, G22_49558, t_49575, g_49576}; call(G.leads_6356, undefined, t94336, uint32_t(4)); })}) : Value(array()))); spread(t94335, (truthy(girl_49580) ? listed({girl_49580}) : Value(array()))); t94335->push(y_49578); spread(t94335, (truthy(m3_49577) ? listed({m3_49577}) : Value(array()))); Value{t94335}; }), (dealer2_49560 ? listed({Value(function(w6696, "", 1, {P15_49557}, 2))}) : Value(array())), listed({Value(function(w6698, "", 1, {G22_49558, d_49556}, 2))}), ({ Arr* t94338 = array(3); t94338->push(Value(function(w6699, "", 1, {g_49576, G22_49558, d_49556, t_49575}, 2))); spread(t94338, ({ const Value t94339 = it_49579; ({ const Value t94340[] = {global(NM(332), SITE(60642))}; invoke(t94339, NM(70), SITE(60643), t94340, uint32_t(1)); }); })); spread(t94338, (truthy(({ const bool t94342 = back6_49568; !t94342 ? Value(t94342) : ({ const Value t94341[] = {t_49575, go4_49570, add(go4_49570, Value(2.0))}; call(G.on11_6340, undefined, t94341, uint32_t(3)); }); })) ? listed({Value(function(w6701, "", 1, {y_49578}, 2))}) : Value(array()))); Value{t94338}; })});
}
// function 193458
Value w6815(const Call& c) { (void)c;   const Value d_50014 = c.fn->held_()[0];  Value r4_50021 = c[0]; Value k_50022 = c[1]; 
return Value((((num(element(get(d_50014, NM(1), SITE(61351)), k_50022)) * num(r4_50021)) * M_PI) / 30000.0));
}
// frame4 197487
Value f6908(Value now4_50374) { Globals& G = *now_; 
(void)({ const Value t97297[] = {G.frame4_8501}; call(global(NM(2636), SITE(63648)), undefined, t97297, uint32_t(1)); });
if ((((num(now4_50374) - num(G.drawnAt_7192)) < 11.5) && less(now4_50374, G.drawnAt_7192, 3))) {
return undefined;
}
(void)(G.drawnAt_7192 = now4_50374);
if (truthy(({ const Value t97299 = G.sheet9_6988; !truthy(t97299) ? t97299 : Value(({ Value t97298 = G.laid2_6989; !equal(t97298, call(G.flatWay_7003, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6862(G.sheet9_6988, Value(true));
}
(void)({ const Value t97300 = G.report_247; ({ const Value t97301[] = {now4_50374}; invoke(t97300, NM(1139), SITE(63649), t97301, uint32_t(1)); }); });
{ Finally fin_97302([&] {
(void)({ const Value t97303 = G.report_247; invoke(t97303, NM(1150), SITE(63650), nullptr, uint32_t(0)); });
});
{
(void)f6909(now4_50374);
(void)f6891(now4_50374);
}
}
return undefined;
}
Value w6908(const Call& c) { (void)c;  return Value(f6908(c[0])); }
// PANELS 23
Value w6937(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_224;
}
// pos 621
double f7011(Value q2_50636, Value low9_50623, Value top3_50620, double W9_50628) { Globals& G = *now_; 
return (num(({ const Value t98259[] = {Value(({ double t98260 = (num(q2_50636) - num(low9_50623)); (t98260 / (num(top3_50620) - num(low9_50623))); }))}; call(G.clamp_34, undefined, t98259, uint32_t(1)); })) * W9_50628);
}
// live 3044
Value w7279(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_51220 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value clamp64_51218 = c.fn->held_()[3]; const Value press3_51223 = c.fn->held_()[4]; const Value fuel2_51222 = c.fn->held_()[5]; const Value clk2_51216 = c.fn->held_()[6]; const Value SANS3_51230 = c.fn->held_()[7]; const Value SOFT11_51234 = c.fn->held_()[8]; const Value TOP17_51238 = c.fn->held_()[9]; const Value bodyOf3_51228 = c.fn->held_()[10]; const Value U2_51227 = c.fn->held_()[11];  Value p_52132 = c[0]; Value S44_52133 = c[1]; Value D11_52134 = c[2]; Value v_52135 = c[3]; 
Value t_52136 = get(v_52135, NM(174), SITE(67132)); Value N8_52137 = TX(6017); Value hub2_52138 = TX(676);
(void)({ const Value t101849 = listed({({ const Value t101843[] = {t_52136}; call(oilT2_51220, undefined, t101843, uint32_t(1)); }), ({ const Value t101844[] = {t_52136}; call(water5_51221, undefined, t101844, uint32_t(1)); }), ({ const Value t101845[] = {t_52136}; call(oilP2_51219, undefined, t101845, uint32_t(1)); }), ({ const Value t101846[] = {({ const Value t101847[] = {t_52136, D11_52134}; call(press3_51223, undefined, t101847, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51218, undefined, t101846, uint32_t(3)); }), ({ const Value t101848[] = {t_52136, D11_52134}; call(fuel2_51222, undefined, t101848, uint32_t(2)); })}); ({ const Value t101850[] = {Value(function(w7280, "", 2, {p_52132, clk2_51216, clamp64_51218, N8_52137, hub2_52138, self}, 2))}; invoke(t101849, NM(21), SITE(67133), t101850, uint32_t(1)); }); });
(void)({ const Value t101856 = listed({listed({TX(5833), ({ const Value t101851 = get(v_52135, NM(220), SITE(67134)); !truthy(t101851) ? t101851 : Value(!truthy(get(t_52136, NM(2532), SITE(67135)))); })}), listed({TX(5833), ({ const Value t101854 = ({ const Value t101852 = get(v_52135, NM(220), SITE(67136)); !truthy(t101852) ? t101852 : get(t_52136, NM(2532), SITE(67137)); }); !truthy(t101854) ? t101854 : Value(less(({ const Value t101853 = get(t_52136, NM(2695), SITE(67138)); truthy(t101853) ? t101853 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101855 = get(v_52135, NM(220), SITE(67139)); !truthy(t101855) ? t101855 : Value(!!truthy(get(t_52136, NM(2696), SITE(67140)))); })}), listed({TX(5833), Value(!!truthy(get(t_52136, NM(1512), SITE(67141))))})}); ({ const Value t101857[] = {Value(function(w7281, "", 2, {p_52132}, 2))}; invoke(t101856, NM(21), SITE(67142), t101857, uint32_t(1)); }); });
(void)f7152(p_52132, get(v_52135, NM(1110), SITE(67143)), Value((-58.0)), Value(38.0), 10.6, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t101858 = p_52132; ({ const Value t101859[] = {get(v_52135, NM(38), SITE(67144)), Value(58.0), Value(38.0), Value(14.0), ({ const Value t101860 = v_52135; ({ const Value t101861[] = {TX(5772), TX(5958)}; invoke(t101860, NM(190), SITE(67145), t101861, uint32_t(2)); }); }), ({ Obj* t101862 = object(2); copyInto(t101862, SANS3_51230); t101862->put(NM(1960), Value(15.0)); Value{t101862}; })}; invoke(t101858, NM(2732), SITE(67146), t101859, uint32_t(6)); }); });
for (Walk t101863(listed({listed({Value((-58.0)), ({ const Value t101865[] = {Value(((-125.0) + (250.0 * num(f7157(v_52135, f7153(D11_52134, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101865, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101866 = p_52132; ({ const Value t101867[] = {S44_52133, get(v_52135, NM(0), SITE(67147))}; invoke(t101866, NM(1502), SITE(67148), t101867, uint32_t(2)); }); })})})); t101863.next();) { const Value t101864 = listOf(t101863.now()); Value X_52150 = element(t101864, 0.0); Value w_52151 = element(t101864, 1.0);
{
(void)({ const Value t101868 = p_52132; ({ const Value t101869[] = {X_52150, Value(4.0), w_52151, TX(5537), Value(51.0), Value(2.8), N8_52137, Value(0.0)}; invoke(t101868, NM(1512), SITE(67149), t101869, uint32_t(8)); }); });
(void)({ const Value t101870 = p_52132; ({ const Value t101871[] = {X_52150, Value(4.0), Value(9.6), hub2_52138}; invoke(t101870, NM(349), SITE(67150), t101871, uint32_t(4)); }); });
(void)({ const Value t101872 = p_52132; ({ const Value t101873[] = {X_52150, Value(4.0), Value(9.6), Value(0.9), TX(6018)}; invoke(t101872, NM(48), SITE(67151), t101873, uint32_t(5)); }); });
}
}
return undefined;
}
// major 5808
Value w7499(const Call& c) { (void)c;     Value r4_53422 = c[0]; 
return Value((less(r4_53422, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// pos 6539
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53777 = c[0]; Value r4_53778 = c[1]; 
Value f3_53779 = ({ const Value t106082[] = {Value((num(r4_53778) / num(get(S44_53777, NM(130), SITE(69804)))))}; call(G.clamp2_136, undefined, t106082, uint32_t(1)); });
return listed({({ const Value t106083 = self; ({ const Value t106084[] = {f3_53779}; invoke(t106083, NM(477), SITE(69805), t106084, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 6898
Value w7614(const Call& c) { (void)c;   const Value v_53940 = c.fn->held_()[0]; const Value S44_53938 = c.fn->held_()[1];  Value f3_53942 = c[0]; 
return (truthy(({ const Value t106619 = v_53940; ({ const Value t106620[] = {f3_53942}; invoke(t106619, NM(66), SITE(70175), t106620, uint32_t(1)); }); })) ? (less(f3_53942, get(S44_53938, NM(24), SITE(70174)), 3) ? TX(5856) : TX(6682)) : Value(0.0));
}
// function 6959
Value w7618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53957 = c[0]; 
return Value(({ Value t106681 = get(e_53957, NM(80), SITE(70217)); equal(t106681, get(self, NM(814), SITE(70218))); }));
}
// clamp3 7469
Value w7659(const Call& c) { (void)c;     Value x_54261 = c[0]; Value t107379 = c[1]; if (t107379.undef()) t107379 = Value(0.0); Value a2_54262 = t107379; Value t107380 = c[2]; if (t107380.undef()) t107380 = Value(1.0); Value b_54263 = t107380; 
return (less(x_54261, a2_54262, 0) ? a2_54262 : (less(x_54261, b_54263, 1) ? b_54263 : x_54261));
}
// on 7609
Value w7692(const Call& c) { Globals& G = *now_; (void)c;     Value p_54361 = c[0]; Value v_54362 = c[1]; 
(void)({ const Value t107514[] = {p_54361, v_54362, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6721), TX(6722), Value(2.9)}; call(G.TEMPS_216, undefined, t107514, uint32_t(8)); });
return undefined;
}
// function 8002
Value w7720(const Call& c) { (void)c;     Value c2_54489 = c[0]; 
return ({ Arr* t107767 = array(4); t107767->push(get(c2_54489, NM(7), SITE(71340))); t107767->push(get(c2_54489, NM(8), SITE(71341))); t107767->push((truthy(get(c2_54489, NM(1090), SITE(71343))) ? Value(1.4) : get(c2_54489, NM(61), SITE(71342)))); spread(t107767, (truthy(get(c2_54489, NM(1090), SITE(71345))) ? listed({Value(0.0), Value(360.0)}) : get(c2_54489, NM(60), SITE(71344)))); Value{t107767}; });
}
// lone 8392
Value w7782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54780 = c[0]; Value c2_54781 = c[1]; Value ink2_54782 = c[2]; 
const Value t108399 = c2_54781; needObject(t108399); Value r4_54783 = get(t108399, NM(61), SITE(71956)); Value k_54784 = get(t108399, NM(152), SITE(71957)); const Value t108400 = listOf(get(c2_54781, NM(103), SITE(71958))); Value lo_54785 = element(t108400, 0.0); Value hi_54786 = element(t108400, 1.0); Value kc_54787 = get(p_54780, NM(2775), SITE(71959)); Value X_54788 = ({ Value t108401 = get(c2_54781, NM(7), SITE(71960)); add(t108401, element(get(c2_54781, NM(442), SITE(71961)), 0.0)); }); Value Y_54789 = ({ Value t108402 = get(c2_54781, NM(560), SITE(71962)); add(t108402, element(get(c2_54781, NM(442), SITE(71963)), 1.0)); }); double least_54790 = (G.LEAST2_197 / num(kc_54787)); double h4_54791 = Jmax((num(r4_54783) * num(({ const Value t108403 = get(c2_54781, NM(2786), SITE(71964)); truthy(t108403) ? t108403 : Value(0.24); }))), least_54790); Value I2_54792 = get(c2_54781, NM(1294), SITE(71965));
(void)({ const Value t108404 = k_54784; set(self, NM(81), t108404, SITE(71966)); t108404; });
if ((h4_54791 > (num(r4_54783) * 0.42))) {
return undefined;
}
Value lab2_54793 = get(c2_54781, NM(2792), SITE(71967));
if (!truthy(lab2_54793)) {
(void)(lab2_54793 = (equal(k_54784, TX(5415)) ? listed({listed({lo_54785, TX(4347)}), listed({Value((num(add(lo_54785, hi_54786)) / 2.0)), TX(2918)}), listed({hi_54786, TX(5502)})}) : (equal(k_54784, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54784, TX(5227)) ? ({ const Value t108406 = ({ Arr* t108405 = array(5); t108405->push(listed({Value(std::ceil(num(lo_54785))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54785))))))})); t108405->push(listed({Value(0.0), TX(10)})); t108405->push(listed({Value(1.0), TX(4904)})); spread(t108405, (less(hi_54786, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108405, (less(hi_54786, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108405}; }); ({ const Value t108407[] = {Value(function(w7783, "", 3, {}, 2))}; invoke(t108406, NM(70), SITE(71968), t108407, uint32_t(1)); }); }) : listed({listed({lo_54785, Value(toStr(lo_54785))}), listed({hi_54786, Value(toStr(hi_54786))})})))));
}
if (((equal(k_54784, TX(5415)) && !truthy(get(c2_54781, NM(2792), SITE(71969)))) && less(({ const Value t108408 = G.U_21; ({ const Value t108409[] = {TX(5299), Value(100.0)}; invoke(t108408, NM(267), SITE(71970), t108409, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54793 = listed({listed({lo_54785, TX(5896)}), listed({Value((num(add(lo_54785, hi_54786)) / 2.0)), TX(6792)}), listed({hi_54786, TX(6793)})}));
}
if ((equal(k_54784, TX(5417)) && equal(({ const Value t108410 = G.U_21; ({ const Value t108411[] = {TX(5390)}; invoke(t108410, NM(91), SITE(71971), t108411, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54793 = ({ const Value t108412 = lab2_54793; ({ const Value t108413[] = {Value(function(w7785, "", 1, {}, 2))}; invoke(t108412, NM(16), SITE(71972), t108413, uint32_t(1)); }); }));
}
Value put7_54794 = Value(array());
for (Walk t108414(lab2_54793); t108414.next();) { const Value t108415 = listOf(t108414.now()); Value v_54801 = element(t108415, 0.0); Value s2_54802 = element(t108415, 1.0);
{
Value a2_54803 = ({ const Value t108416 = self; ({ const Value t108417[] = {c2_54781, v_54801}; invoke(t108416, NM(2648), SITE(71973), t108417, uint32_t(2)); }); }); double C7_54804 = std::cos(num(a2_54803)); double q2_54805 = std::sin(num(a2_54803)); double wd_54806 = ((num(lengthOf(s2_54802, SITE(71974))) * 0.72) * h4_54791); double R6_54807 = (({ Value t108418 = get(c2_54781, NM(2791), SITE(71975)); (num(t108418) - (num(r4_54783) * 0.2)); }) - (((std::fabs(C7_54804) * wd_54806) + (std::fabs(q2_54805) * h4_54791)) / 2.0)); Value e_54808 = listed({s2_54802, add(X_54788, Value((C7_54804 * R6_54807))), add(Y_54789, Value((q2_54805 * R6_54807))), Value(wd_54806)});
if (truthy(({ const Value t108419 = put7_54794; ({ const Value t108420[] = {Value(function(w7786, "", 1, {e_54808, Value(wd_54806), Value(h4_54791)}, 2))}; invoke(t108419, NM(597), SITE(71976), t108420, uint32_t(1)); }); }))) {
(void)({ const Value t108421 = put7_54794; ({ const Value t108422[] = {e_54808}; invoke(t108421, NM(2), SITE(71977), t108422, uint32_t(1)); }); });
}
}
}
for (Walk t108423(put7_54794); t108423.next();) { const Value t108424 = listOf(t108423.now()); Value s2_54810 = element(t108424, 0.0); Value a2_54811 = element(t108424, 1.0); Value b_54812 = element(t108424, 2.0);
(void)({ const Value t108425 = self; ({ const Value t108426[] = {p_54780, s2_54810, a2_54811, b_54812, Value(h4_54791), I2_54792, ({ Obj* t108427 = object(2); copyInto(t108427, get(c2_54781, NM(268), SITE(71978))); t108427->put(NM(2710), Value(0.0)); Value{t108427}; })}; invoke(t108425, NM(1900), SITE(71979), t108426, uint32_t(7)); }); });
}
bool top3_54795 = (std::fabs(({ Value t108428 = element(get(c2_54781, NM(60), SITE(71980)), 1.0); (num(t108428) - num(element(get(c2_54781, NM(60), SITE(71981)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108430 = ({ const Value t108429 = get(c2_54781, NM(1622), SITE(71982)); !truthy(t108429) ? t108429 : Value(!equal(get(c2_54781, NM(1961), SITE(71983)), Value(0.0))); }); !truthy(t108430) ? t108430 : Value(!truthy(get(c2_54781, NM(476), SITE(71984)))); }))) {
{
double hi__54813 = ({ double t108432 = (num(r4_54783) * 0.42); Jmin(t108432, ({ double t108431 = (num(r4_54783) * 0.3); Jmax(t108431, (7.0 / num(kc_54787))); })); }); Value m3_54814 = ({ const Value t108433[] = {Value(((num(({ Value t108434 = element(get(c2_54781, NM(60), SITE(71985)), 0.0); add(t108434, element(get(c2_54781, NM(60), SITE(71986)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108433, uint32_t(1)); }); double d_54815 = (truthy(({ const Value t108436 = ({ const bool t108435 = top3_54795; t108435 ? Value(t108435) : element(get(c2_54781, NM(442), SITE(71987)), 0.0); }); truthy(t108436) ? t108436 : element(get(c2_54781, NM(442), SITE(71988)), 1.0); })) ? 0.5 : 0.52); Value iy_54816 = add(Y_54789, Value((num(({ const Value t108441 = ({ Value t108438; t108438 = ({ const Value t108439 = get(c2_54781, NM(1961), SITE(71989)); if (t108439.none()) goto L108437; element(t108439, 1.0); }); L108437: t108438; }); !t108441.none() ? t108441 : Value(((std::sin(num(m3_54814)) * d_54815) * (truthy(({ const Value t108440 = element(get(c2_54781, NM(442), SITE(71990)), 0.0); truthy(t108440) ? t108440 : element(get(c2_54781, NM(442), SITE(71991)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54783))));
(void)({ const Value t108442 = p_54780; ({ const Value t108443[] = {get(c2_54781, NM(1622), SITE(71992)), add(X_54788, Value((num(({ const Value t108448 = ({ Value t108445; t108445 = ({ const Value t108446 = get(c2_54781, NM(1961), SITE(71993)); if (t108446.none()) goto L108444; element(t108446, 0.0); }); L108444: t108445; }); !t108448.none() ? t108448 : Value(((std::cos(num(m3_54814)) * d_54815) * (truthy(({ const Value t108447 = element(get(c2_54781, NM(442), SITE(71994)), 0.0); truthy(t108447) ? t108447 : element(get(c2_54781, NM(442), SITE(71995)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54783)))), iy_54816, Value(hi__54813), ({ const Value t108449[] = {get(c2_54781, NM(190), SITE(71996)), get(c2_54781, NM(126), SITE(71997)), Value(0.85)}; call(ink2_54782, undefined, t108449, uint32_t(3)); })}; invoke(t108442, NM(1622), SITE(71998), t108443, uint32_t(5)); }); });
if (equal(k_54784, TX(6795))) {
(void)({ const Value t108450 = p_54780; ({ const Value t108451[] = {TX(304), add(X_54788, Value((num(r4_54783) * 0.34))), iy_54816, Value((hi__54813 * 0.8)), ({ const Value t108452[] = {get(c2_54781, NM(190), SITE(71999)), get(c2_54781, NM(126), SITE(72000)), Value(0.85)}; call(ink2_54782, undefined, t108452, uint32_t(3)); })}; invoke(t108450, NM(2777), SITE(72001), t108451, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108455 = ({ const Value t108454 = ({ const Value t108453 = get(c2_54781, NM(1622), SITE(72002)); !truthy(t108453) ? t108453 : Value(!equal(get(c2_54781, NM(1961), SITE(72003)), Value(0.0))); }); !truthy(t108454) ? t108454 : get(c2_54781, NM(476), SITE(72004)); }); !truthy(t108455) ? t108455 : Value(less(element(get(c2_54781, NM(476), SITE(72005)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108456 = p_54780; ({ const Value t108457[] = {get(c2_54781, NM(1622), SITE(72006)), X_54788, ({ Value t108458 = get(c2_54781, NM(560), SITE(72007)); add(t108458, Value((num(element(get(c2_54781, NM(476), SITE(72008)), 1.0)) * 0.27))); }), Value(({ double t108459 = (num(element(get(c2_54781, NM(476), SITE(72009)), 1.0)) * 0.3); Jmax(t108459, (7.0 / num(kc_54787))); })), ({ const Value t108460[] = {get(c2_54781, NM(190), SITE(72010)), get(c2_54781, NM(126), SITE(72011)), Value(0.85)}; call(ink2_54782, undefined, t108460, uint32_t(3)); })}; invoke(t108456, NM(1622), SITE(72012), t108457, uint32_t(5)); }); });
} else {
if (((equal(k_54784, TX(5227)) && !equal(get(c2_54781, NM(1961), SITE(72013)), Value(0.0))) && ({ double t108461 = ((num(r4_54783) * 0.3) * num(kc_54787)); (t108461 > G.LEAST2_197); }))) {
(void)({ const Value t108462 = p_54780; ({ const Value t108463[] = {TX(5505), X_54788, add(Y_54789, Value((num(r4_54783) * 0.56))), Value(Jmax((num(r4_54783) * 0.2), least_54790)), ({ const Value t108464[] = {get(c2_54781, NM(190), SITE(72014)), get(c2_54781, NM(126), SITE(72015)), Value(0.85)}; call(ink2_54782, undefined, t108464, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108462, NM(2777), SITE(72016), t108463, uint32_t(8)); }); });
}
}
}
return undefined;
}
// ease 9034
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value x_55082 = c[0]; Value a2_55083 = c[1]; Value b_55084 = c[2]; 
return ({ const Value t109367[] = {({ const Value t109368[] = {Value(({ double t109369 = (num(x_55082) - num(a2_55083)); (t109369 / (num(b_55084) - num(a2_55083))); }))}; call(G.clamp4_264, undefined, t109368, uint32_t(1)); })}; call(G.S2_266, undefined, t109367, uint32_t(1)); });
}
// pools 9932
Value w7920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55340 = c[0]; Value q2_55341 = c[1]; 
for (Walk t109884(get(K2_55340, NM(450), SITE(73217))); t109884.next();) { Value u_55342 = t109884.now();
{
if (((!equal(get(u_55342, NM(83), SITE(73218)), TX(61)) || ({ Value t109885 = get(u_55342, NM(101), SITE(73219)); less(t109885, get(K2_55340, NM(498), SITE(73220)), 0); })) || ({ Value t109886 = get(u_55342, NM(103), SITE(73221)); less(t109886, get(K2_55340, NM(499), SITE(73222)), 1); }))) {
continue;
}
const Value t109887 = K2_55340; needObject(t109887); Value c2_55343 = get(t109887, NM(186), SITE(73223)); Value f3_55344 = get(t109887, NM(116), SITE(73224)); Value dz_55345 = get(t109887, NM(587), SITE(73225)); Value PX_55346 = get(t109887, NM(592), SITE(73226)); Value PY_55347 = get(t109887, NM(593), SITE(73227)); Value world_55348 = get(t109887, NM(500), SITE(73228)); double m3_55349 = (num(f3_55344) / num(add(Value(31.0), dz_55345))); double v_55350 = std::fabs(num(get(K2_55340, NM(296), SITE(73229)))); double W9_55351 = ((3.0 + (v_55350 * 0.034)) * m3_55349); double H7_55352 = (({ double t109888 = ((1.5 * num(f3_55344)) * 3.4); (t109888 / Jpow(num(add(Value(31.0), dz_55345)), 2.0)); }) * 1.6); double a2_55353 = ({ double t109890 = (0.15 * num(q2_55341)); (t109890 * (1.0 - (0.5 * num(({ const Value t109889[] = {Value(v_55350), Value(20.0), Value(75.0)}; call(G.ease_267, undefined, t109889, uint32_t(3)); }))))); });
{ double X_55354 = ({ double t109892 = (std::ceil((num(get(u_55342, NM(103), SITE(73230))) / 12.0)) * 12.0); Jmax(t109892, (std::floor((num(get(K2_55340, NM(498), SITE(73231))) / 12.0)) * 12.0)); });
for (; ({ double t109894 = X_55354; (t109894 < ({ Value t109893 = get(u_55342, NM(101), SITE(73232)); Jmin(num(t109893), num(get(K2_55340, NM(499), SITE(73233)))); })); }); (void)(X_55354 = (X_55354 + 12.0))) {
{
Value x_55355 = ({ const Value t109895[] = {Value(X_55354), Value(31.0)}; call(PX_55346, undefined, t109895, uint32_t(2)); }); Value y_55356 = ({ const Value t109896[] = {({ const Value t109897 = world_55348; ({ const Value t109898[] = {Value(X_55354)}; invoke(t109897, NM(42), SITE(73234), t109898, uint32_t(1)); }); }), Value(31.0)}; call(PY_55347, undefined, t109896, uint32_t(2)); });
if ((({ Value t109899 = add(x_55355, Value(W9_55351)); less(t109899, get(get(K2_55340, NM(476), SITE(73235)), NM(7), SITE(73236)), 0); }) || ({ double t109900 = (num(x_55355) - W9_55351); less(Value(t109900), get(K2_55340, NM(595), SITE(73237)), 1); }))) {
continue;
}
(void)({ const Value t109901 = c2_55343; invoke(t109901, NM(35), SITE(73238), nullptr, uint32_t(0)); });
(void)({ const Value t109902 = c2_55343; ({ const Value t109903[] = {x_55355, y_55356}; invoke(t109902, NM(187), SITE(73239), t109903, uint32_t(2)); }); });
(void)({ const Value t109904 = c2_55343; ({ const Value t109905[] = {Value(W9_55351), Value(H7_55352)}; invoke(t109904, NM(188), SITE(73240), t109905, uint32_t(2)); }); });
Value g_55357 = ({ const Value t109906 = c2_55343; ({ const Value t109907[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t109906, NM(44), SITE(73241), t109907, uint32_t(6)); }); });
(void)({ const Value t109908 = g_55357; ({ const Value t109909[] = {Value(0.0), ({ const Value t109910 = K2_55340; ({ const Value t109911[] = {get(K2_55340, NM(866), SITE(73242)), Value(a2_55353)}; invoke(t109910, NM(555), SITE(73243), t109911, uint32_t(2)); }); })}; invoke(t109908, NM(45), SITE(73244), t109909, uint32_t(2)); }); });
(void)({ const Value t109912 = g_55357; ({ const Value t109913[] = {Value(1.0), ({ const Value t109914 = K2_55340; ({ const Value t109915[] = {get(K2_55340, NM(866), SITE(73245)), Value(0.0)}; invoke(t109914, NM(555), SITE(73246), t109915, uint32_t(2)); }); })}; invoke(t109912, NM(45), SITE(73247), t109913, uint32_t(2)); }); });
(void)({ const Value t109916 = g_55357; set(c2_55343, NM(27), t109916, SITE(73248)); t109916; });
(void)({ const Value t109917 = c2_55343; ({ const Value t109918[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t109917, NM(46), SITE(73249), t109918, uint32_t(4)); }); });
(void)({ const Value t109919 = c2_55343; invoke(t109919, NM(40), SITE(73250), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// bars 10697
Value w8001(const Call& c) { (void)c;     Value P15_55845 = c[0]; Value w_55846 = c[1]; Value h4_55847 = c[2]; Value n3_55848 = c[3]; 
{ double e_55849 = 0.0;
for (; less(Value(e_55849), n3_55848, 2); (e_55849 = (e_55849 + 1.0))) {
(void)({ const Value t110731 = P15_55845; ({ const Value t110732[] = {glue({TX(89), Value(((num(w_55846) * e_55849) / num(n3_55848))), TX(6906), Value(((num(w_55846) * e_55849) / num(n3_55848))), TX(1), add(h4_55847, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t110731, NM(117), SITE(73799), t110732, uint32_t(4)); }); });
} }
for (Walk t110733(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t110733.next();) { Value y_55850 = t110733.now();
(void)({ const Value t110734 = P15_55845; ({ const Value t110735[] = {glue({TX(6907), Value((num(h4_55847) * num(y_55850))), TX(69), add(w_55846, Value(3.0)), TX(1), Value((num(h4_55847) * num(y_55850)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t110734, NM(117), SITE(73800), t110735, uint32_t(4)); }); });
}
return undefined;
}
// function 10944
Value w8022(const Call& c) { (void)c;   const double n3_55938 = num(c.fn->held_()[0]); const Value ax2_55904 = c.fn->held_()[1]; const double dx2_55935 = num(c.fn->held_()[2]); const Value ay2_55905 = c.fn->held_()[3]; const Value am_55907 = c.fn->held_()[4]; const double dy2_55936 = num(c.fn->held_()[5]); const Value aw_55906 = c.fn->held_()[6]; const double r5_55937 = num(c.fn->held_()[7]);  Value __55939 = c[0]; Value i_55940 = c[1]; 
double t_55941 = (((num(i_55940) / n3_55938) * 2.0) - 1.0);
return listed({Value(((num(ax2_55904) - ((1.0 - (t_55941 * t_55941)) * 2.0)) + dx2_55935)), add(add(ay2_55905, Value(((num(am_55907) - num(ay2_55905)) * (1.0 - (t_55941 * t_55941))))), Value(dy2_55936)), Value((t_55941 * num(aw_55906))), Value(r5_55937), Value((r5_55937 * 1.3))});
}
// skin 11052
Value w8032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55987 = c[0]; Value ribs3_55988 = c[1]; Value k_55989 = c[2]; Value out10_55990 = c[3]; 
{ double i_55991 = 0.0;
for (; ({ double t110895 = i_55991; (t110895 < (num(lengthOf(ribs3_55988, SITE(73864))) - 1.0)); }); (i_55991 = (i_55991 + 1.0))) {
{
const Value t110896 = listOf(element(ribs3_55988, i_55991)); Value xa_55992 = element(t110896, 0.0); Value a2_55993 = element(t110896, 1.0); const Value t110897 = listOf(element(ribs3_55988, (i_55991 + 1.0))); Value xb_55994 = element(t110897, 0.0); Value b_55995 = element(t110897, 1.0);
{ double j_55996 = 0.0;
for (; ({ double t110899 = j_55996; (t110899 < (num(lengthOf(a2_55993, SITE(73865))) - 1.0)); }); (j_55996 = (j_55996 + 1.0))) {
{
Value p_55997 = listed({xa_55992, element(element(a2_55993, j_55996), 1.0), element(element(a2_55993, j_55996), 0.0)}); Value q2_55998 = listed({xb_55994, element(element(b_55995, j_55996), 1.0), element(element(b_55995, j_55996), 0.0)}); Value r4_55999 = listed({xb_55994, element(element(b_55995, (j_55996 + 1.0)), 1.0), element(element(b_55995, (j_55996 + 1.0)), 0.0)}); Value s2_56000 = listed({xa_55992, element(element(a2_55993, (j_55996 + 1.0)), 1.0), element(element(a2_55993, (j_55996 + 1.0)), 0.0)}); Value u_56001 = listed({Value(({ Value t110900 = element(r4_55999, 0.0); (num(t110900) - num(element(p_55997, 0.0))); })), Value(({ Value t110901 = element(r4_55999, 1.0); (num(t110901) - num(element(p_55997, 1.0))); })), Value(({ Value t110902 = element(r4_55999, 2.0); (num(t110902) - num(element(p_55997, 2.0))); }))}); Value v_56002 = listed({Value(({ Value t110903 = element(s2_56000, 0.0); (num(t110903) - num(element(q2_55998, 0.0))); })), Value(({ Value t110904 = element(s2_56000, 1.0); (num(t110904) - num(element(q2_55998, 1.0))); })), Value(({ Value t110905 = element(s2_56000, 2.0); (num(t110905) - num(element(q2_55998, 2.0))); }))});
Value n3_56003 = ({ const Value t110906[] = {listed({Value(({ double t110909 = ({ Value t110907 = element(u_56001, 1.0); (num(t110907) * num(element(v_56002, 2.0))); }); (t110909 - ({ Value t110908 = element(u_56001, 2.0); (num(t110908) * num(element(v_56002, 1.0))); })); })), Value(({ double t110912 = ({ Value t110910 = element(u_56001, 2.0); (num(t110910) * num(element(v_56002, 0.0))); }); (t110912 - ({ Value t110911 = element(u_56001, 0.0); (num(t110911) * num(element(v_56002, 2.0))); })); })), Value(({ double t110915 = ({ Value t110913 = element(u_56001, 0.0); (num(t110913) * num(element(v_56002, 1.0))); }); (t110915 - ({ Value t110914 = element(u_56001, 1.0); (num(t110914) * num(element(v_56002, 0.0))); })); }))})}; call(G.unit_430, undefined, t110906, uint32_t(1)); });
Value m3_56004 = listed({Value(({ double t110917 = (num(({ Value t110916 = element(p_55997, 0.0); add(t110916, element(r4_55999, 0.0)); })) / 2.0); (t110917 - num(element(out10_55990, 0.0))); })), Value(({ double t110919 = (num(({ Value t110918 = element(p_55997, 1.0); add(t110918, element(r4_55999, 1.0)); })) / 2.0); (t110919 - num(element(out10_55990, 1.0))); })), Value((num(({ Value t110920 = element(p_55997, 2.0); add(t110920, element(r4_55999, 2.0)); })) / 2.0))});
if ((({ double t110925 = ({ double t110923 = ({ Value t110921 = element(n3_56003, 0.0); (num(t110921) * num(element(m3_56004, 0.0))); }); (t110923 + ({ Value t110922 = element(n3_56003, 1.0); (num(t110922) * num(element(m3_56004, 1.0))); })); }); (t110925 + ({ Value t110924 = element(n3_56003, 2.0); (num(t110924) * num(element(m3_56004, 2.0))); })); }) < 0.0)) {
(void)(n3_56003 = listed({Value((-num(element(n3_56003, 0.0)))), Value((-num(element(n3_56003, 1.0)))), Value((-num(element(n3_56003, 2.0))))}));
}
(void)({ const Value t110926[] = {K2_55987, listed({p_55997, q2_55998, r4_55999, s2_56000}), k_55989, n3_56003}; call(G.flat_431, undefined, t110926, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// pp 11317
Value w8071(const Call& c) { (void)c;     Value p_56108 = restArgs(c, 0); 
Box* t_56109 = box(TX(2));
Value n3_56110 = lengthOf(p_56108, SITE(73950));
(void)({ const Value t111227 = p_56108; ({ const Value t111228[] = {Value(function(w8072, "", 2, {p_56108, n3_56110, Value(reinterpret_cast<uint64_t>(t_56109), 0)}, 2))}; invoke(t111227, NM(21), SITE(73951), t111228, uint32_t(1)); }); });
return add(t_56109->v, TX(4007));
}
// line 11535
Value w8092(const Call& c) { (void)c;     Value P15_56200 = c[0]; Value l_56201 = restArgs(c, 1); 
for (Walk t111390(l_56201); t111390.next();) { Value d_56202 = t111390.now();
(void)({ const Value t111391 = P15_56200; ({ const Value t111392[] = {d_56202, Value(0.5), TX(123), Value(0.75)}; invoke(t111391, NM(128), SITE(73996), t111392, uint32_t(4)); }); });
}
return undefined;
}
// face 11943
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56274 = c[0]; 
Value k_56275 = ({ const Value t111750 = get(get(P15_56274, NM(171), SITE(74100)), NM(813), SITE(74101)); truthy(t111750) ? t111750 : TX(707); }); Value c2_56276 = element(made(SHAPE(1414), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)}), listed({Value(238.0), Value(241.0), Value(242.0)}), listed({Value(255.0), Value(122.0), Value(26.0)})}), k_56275);
if (truthy(c2_56276)) {
(void)({ const Value t111751 = P15_56274; ({ const Value t111752[] = {TX(6978), c2_56276, Value(0.95)}; invoke(t111751, NM(129), SITE(74102), t111752, uint32_t(3)); }); });
}
if (equal(k_56275, TX(734))) {
(void)({ const Value t111753[] = {P15_56274, G.WAGON_475, listed({listed({Value(18.0), Value(53.0), c2_56276})})}; call(G.livery_478, undefined, t111753, uint32_t(3)); });
}
return undefined;
}
// one 12080
Value w8138(const Call& c) { (void)c;     Value P15_56298 = c[0]; Value d_56299 = c[1]; Value y02_56300 = c[2]; Value y12_56301 = c[3]; Value t111886 = c[4]; if (t111886.undef()) t111886 = Value(1.4); Value f3_56302 = t111886; 
return f86(P15_56298, d_56299, y02_56300, y12_56301, f3_56302);
}
// face 13106
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56483 = c[0]; 
(void)({ const Value t113087 = P15_56483; ({ const Value t113088[] = {({ const Value t113089[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113089, uint32_t(4)); }), TX(165)}; invoke(t113087, NM(116), SITE(74486), t113088, uint32_t(2)); }); });
(void)({ const Value t113090 = P15_56483; ({ const Value t113091[] = {({ const Value t113092[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113092, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113090, NM(116), SITE(74487), t113091, uint32_t(3)); }); });
return undefined;
}
// tops 13512
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56537 = c[0]; Value x_56538 = c[1]; Value y_56539 = c[2]; Value t113490 = c[3]; if (t113490.undef()) t113490 = TX(59); Value col_56540 = t113490; 
return ({ const Value t113491 = P15_56537; ({ const Value t113492[] = {({ const Value t113493[] = {Value((num(x_56538) - 4.0)), y_56539, add(x_56538, Value(4.0)), add(y_56539, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113493, uint32_t(5)); }), col_56540}; invoke(t113491, NM(129), SITE(74593), t113492, uint32_t(2)); }); });
}
// bare 14368
Value w8296(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56700 = c[0]; Value t114251 = c[1]; if (t114251.undef()) t114251 = Value(96.0); Value h4_56701 = t114251; 
(void)({ const Value t114252 = P15_56700; ({ const Value t114253[] = {({ const Value t114254[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114254, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114252, NM(116), SITE(74834), t114253, uint32_t(2)); }); });
(void)({ const Value t114255 = P15_56700; ({ const Value t114256[] = {({ const Value t114257[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114257, uint32_t(5)); }), TX(129)}; invoke(t114255, NM(129), SITE(74835), t114256, uint32_t(2)); }); });
(void)({ const Value t114258 = P15_56700; ({ const Value t114259[] = {({ const Value t114260[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114260, uint32_t(4)); }), TX(129)}; invoke(t114258, NM(116), SITE(74836), t114259, uint32_t(2)); }); });
(void)({ const Value t114261 = P15_56700; ({ const Value t114262[] = {({ const Value t114263[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114263, uint32_t(4)); }), TX(70)}; invoke(t114261, NM(116), SITE(74837), t114262, uint32_t(2)); }); });
(void)f134(P15_56700, h4_56701, 118.0);
return undefined;
}
// back 15486
Value w8379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56938 = c[0]; 
(void)({ const Value t115691[] = {P15_56938, ({ const Value t115692[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115692, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t115691, uint32_t(5)); });
(void)({ const Value t115693 = P15_56938; ({ const Value t115694[] = {({ const Value t115695[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t115695, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t115693, NM(116), SITE(75368), t115694, uint32_t(2)); }); });
(void)({ const Value t115696[] = {P15_56938, TX(60), ({ const Value t115697[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115697, uint32_t(5)); })}; call(G.strip_564, undefined, t115696, uint32_t(3)); });
(void)({ const Value t115698[] = {P15_56938, TX(143), ({ const Value t115699[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t115699, uint32_t(5)); })}; call(G.strip_564, undefined, t115698, uint32_t(3)); });
(void)({ const Value t115700 = P15_56938; ({ const Value t115701[] = {TX(287), ({ const Value t115702[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t115702, uint32_t(5)); })}; invoke(t115700, NM(133), SITE(75369), t115701, uint32_t(2)); }); });
(void)({ const Value t115703[] = {P15_56938, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7234, undefined, t115703, uint32_t(7)); });
(void)({ const Value t115704 = P15_56938; ({ const Value t115705[] = {({ const Value t115706[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t115706, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t115704, NM(117), SITE(75370), t115705, uint32_t(4)); }); });
(void)({ const Value t115707 = P15_56938; ({ const Value t115708[] = {({ const Value t115709[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t115709, uint32_t(5)); }), TX(165)}; invoke(t115707, NM(116), SITE(75371), t115708, uint32_t(2)); }); });
(void)({ const Value t115710 = P15_56938; ({ const Value t115711[] = {({ const Value t115712[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t115712, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t115710, NM(129), SITE(75372), t115711, uint32_t(3)); }); });
(void)({ const Value t115713 = P15_56938; ({ const Value t115714[] = {TX(144), ({ const Value t115715[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t115715, uint32_t(5)); })}; invoke(t115713, NM(133), SITE(75373), t115714, uint32_t(2)); }); });
return undefined;
}
// first 15947
Value w8421(const Call& c) { (void)c;     Value P15_57024 = c[0]; 
(void)({ const Value t116155 = P15_57024; ({ const Value t116156[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116155, NM(117), SITE(75496), t116156, uint32_t(4)); }); });
(void)({ const Value t116157 = P15_57024; ({ const Value t116158[] = {TX(7242), TX(165)}; invoke(t116157, NM(116), SITE(75497), t116158, uint32_t(2)); }); });
(void)({ const Value t116159 = P15_57024; ({ const Value t116160[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116159, NM(127), SITE(75498), t116160, uint32_t(4)); }); });
return undefined;
}
// function 16187
Value w8446(const Call& c) { (void)c;   const Value P15_57068 = c.fn->held_()[0];   
return f132(P15_57068, 124.0, 138.0, 112.0);
}
// end 20017
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value S44_57862 = c[0]; Value bare6_57863 = c[1]; Value at19_57864 = c[2]; Value front7_57865 = c[3]; 
Value J4_57866 = ({ const Value t121298[] = {S44_57862}; call(G.sitting_656, undefined, t121298, uint32_t(1)); }); Value C7_57867 = element(get(J4_57866, NM(254), SITE(77384)), 1.0); Value H7_57868 = get(J4_57866, NM(255), SITE(77385)); Value l_57869 = ({ const Value t121301 = ({ const Value t121299 = f188(J4_57866, made(SHAPE(1433), {Value(1.0)})); ({ const Value t121300[] = {Value(function(w8602, "", 1, {}, 2))}; invoke(t121299, NM(70), SITE(77386), t121300, uint32_t(1)); }); }); ({ const Value t121302[] = {Value(function(w8603, "", 1, {at19_57864}, 2))}; invoke(t121301, NM(16), SITE(77387), t121302, uint32_t(1)); }); });
(void)({ const Value t121303 = l_57869; ({ const Value t121304[] = {({ const Value t121305[] = {at19_57864, element(H7_57868, 1.0)}; call(G.skull_659, undefined, t121305, uint32_t(2)); })}; invoke(t121303, NM(2), SITE(77388), t121304, uint32_t(1)); }); });
(void)f8605(at19_57864, l_57869, C7_57867, bare6_57863, H7_57868);
if ((std::fabs(num(at19_57864)) > 20.0)) {
(void)f8605(Value((-num(at19_57864))), l_57869, C7_57867, bare6_57863, H7_57868);
}
if (truthy(({ const Value t121306 = front7_57865; !truthy(t121306) ? t121306 : element(S44_57862, 3.0); }))) {
(void)({ const Value t121307 = l_57869; ({ const Value t121308[] = {({ const Value t121312 = ({ Arr* t121309 = array(1); spread(t121309, ({ const Value t121311 = ({ const Value t121310[] = {Value(9.0)}; call(global(NM(122), SITE(77389)), undefined, t121310, uint32_t(1)); }); invoke(t121311, NM(112), SITE(77390), nullptr, uint32_t(0)); })); Value{t121309}; }); ({ const Value t121313[] = {Value(function(w8607, "", 1, {at19_57864, S44_57862}, 2))}; invoke(t121312, NM(16), SITE(77391), t121313, uint32_t(1)); }); })}; invoke(t121307, NM(2), SITE(77392), t121308, uint32_t(1)); }); });
}
return l_57869;
}
// tan 25410
Value f8701(Value i_58138, Value shut3_58129, Value n3_58130, Value a2_58128) { 
Value p_58139 = f8699(i_58138, shut3_58129, a2_58128, n3_58130); Value u_58140 = f8699(Value((num(i_58138) - 1.0)), shut3_58129, a2_58128, n3_58130); Value v_58141 = f8699(add(i_58138, Value(1.0)), shut3_58129, a2_58128, n3_58130); double l_58142 = ({ double t121928 = f8700(p_58139, u_58140); (t121928 + f8700(v_58141, p_58139)); });
return (truthy(({ const Value t121931 = element(p_58139, 2.0); truthy(t121931) ? t121931 : Value((!truthy(shut3_58129) && (equal(i_58138, Value(0.0)) || equal(i_58138, Value((num(n3_58130) - 1.0)))))); })) ? null : listed({Value((({ Value t121929 = element(v_58141, 0.0); (num(t121929) - num(element(u_58140, 0.0))); }) / l_58142)), Value((({ Value t121930 = element(v_58141, 1.0); (num(t121930) - num(element(u_58140, 1.0))); }) / l_58142))}));
}
// secOf 25438
Value w8710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58172 = c[0]; Value t121953 = c[1]; if (t121953.undef()) t121953 = Value(1.0); Value from4_58173 = t121953; 
Value a2_58174 = ({ const Value t121954[] = {s2_58172}; call(G.list_734, undefined, t121954, uint32_t(1)); }); Value out10_58175 = Value(array());
{ Value i_58176 = from4_58173;
for (; ({ Value t121956 = i_58176; less(t121956, lengthOf(a2_58174, SITE(77716)), 0); }); (i_58176 = Value((num(i_58176) + 1.0)))) {
{
Value p_58177 = element(a2_58174, i_58176); Value q2_58178 = element(a2_58174, add(i_58176, Value(1.0)));
(void)({ const Value t121957 = out10_58175; ({ const Value t121958[] = {listed({element(p_58177, 0.0), element(p_58177, 1.0)})}; invoke(t121957, NM(2), SITE(77717), t121958, uint32_t(1)); }); });
if (!truthy(q2_58178)) {
break;
}
Value u_58179 = ({ const Value t121959 = element(a2_58174, (num(i_58176) - 1.0)); truthy(t121959) ? t121959 : p_58177; }); Value v_58180 = ({ const Value t121960 = element(a2_58174, add(i_58176, Value(2.0))); truthy(t121960) ? t121960 : listed({Value((-num(element(p_58177, 0.0)))), element(p_58177, 1.0)}); }); double l_58182 = f8711(p_58177, q2_58178); Value A3_58184 = f8712(u_58179, p_58177, q2_58178, element(p_58177, 2.0), q2_58178, p_58177, l_58182); Value B14_58185 = f8712(p_58177, q2_58178, v_58180, element(q2_58178, 2.0), q2_58178, p_58177, l_58182);
if (!truthy(({ const Value t121961 = element(p_58177, 2.0); !truthy(t121961) ? t121961 : element(q2_58178, 2.0); }))) {
for (Walk t121962(listed({Value(0.33), Value(0.67)})); t121962.next();) { Value k_58192 = t121962.now();
{
double k2_58193 = (num(k_58192) * num(k_58192)); double k3_58194 = (k2_58193 * num(k_58192));
(void)({ const Value t121963 = out10_58175; ({ const Value t121964[] = {listed({({ const Value t121965[] = {Value(f8713(0.0, k3_58194, k2_58193, p_58177, k_58192, A3_58184, q2_58178, B14_58185))}; call(G.R_733, undefined, t121965, uint32_t(1)); }), ({ const Value t121966[] = {Value(f8713(1.0, k3_58194, k2_58193, p_58177, k_58192, A3_58184, q2_58178, B14_58185))}; call(G.R_733, undefined, t121966, uint32_t(1)); })})}; invoke(t121963, NM(2), SITE(77718), t121964, uint32_t(1)); }); });
}
}
}
}
} }
return out10_58175;
}
// bonnet 27306
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58569 = c[0]; 
Value f3_58570 = ({ const Value t125754[] = {TX(8875)}; call(G.half_737, undefined, t125754, uint32_t(1)); });
(void)({ const Value t125755 = P15_58569; ({ const Value t125756[] = {f3_58570, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125755, NM(116), SITE(78973), t125756, uint32_t(2)); }); });
(void)({ const Value t125757 = P15_58569; ({ const Value t125758[] = {f3_58570, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t125757, NM(127), SITE(78974), t125758, uint32_t(4)); }); });
(void)({ const Value t125759 = P15_58569; ({ const Value t125760[] = {({ const Value t125761[] = {TX(8876)}; call(G.arch_738, undefined, t125761, uint32_t(1)); }), Value(1.0), TX(120), Value(1.0)}; invoke(t125759, NM(117), SITE(78975), t125760, uint32_t(4)); }); });
(void)({ const Value t125762 = P15_58569; ({ const Value t125763[] = {({ const Value t125764[] = {TX(8877)}; call(G.arch_738, undefined, t125764, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t125762, NM(117), SITE(78976), t125763, uint32_t(4)); }); });
return undefined;
}
// function 27556
Value w8819(const Call& c) { (void)c;   const Value q2_58688 = c.fn->held_()[0];  Value v_58702 = c[0]; 
return f8818(v_58702, Value((-1.0)), q2_58688);
}
// arc 29857
Value w8934(const Call& c) { (void)c;     Value x_59275 = c[0]; Value y_59276 = c[1]; Value r4_59277 = c[2]; Value R6_59278 = c[3]; Value a2_59279 = c[4]; Value b_59280 = c[5]; 
double n3_59282 = Jmax(2.0, std::ceil((std::fabs((num(b_59280) - num(a2_59279))) / 8.0))); Value o_59283 = Value(array());
{ double i_59286 = 0.0;
for (; (i_59286 <= n3_59282); (i_59286 = (i_59286 + 1.0))) {
(void)({ const Value t129288 = o_59283; ({ const Value t129289[] = {f8935(R6_59278, add(a2_59279, Value((({ double t129290 = (num(b_59280) - num(a2_59279)); (t129290 * i_59286); }) / n3_59282))), x_59275, y_59276)}; invoke(t129288, NM(2), SITE(80373), t129289, uint32_t(1)); }); });
} }
{ double i_59287 = n3_59282;
for (; (i_59287 >= 0.0); (i_59287 = (i_59287 - 1.0))) {
(void)({ const Value t129292 = o_59283; ({ const Value t129293[] = {f8935(r4_59277, add(a2_59279, Value((({ double t129294 = (num(b_59280) - num(a2_59279)); (t129294 * i_59287); }) / n3_59282))), x_59275, y_59276)}; invoke(t129292, NM(2), SITE(80374), t129293, uint32_t(1)); }); });
} }
return add(add(TX(89), ({ const Value t129295 = o_59283; ({ const Value t129296[] = {TX(69)}; invoke(t129295, NM(17), SITE(80375), t129296, uint32_t(1)); }); })), TX(91));
}
// dash 32642
Value w9038(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59962 = c[0]; 
(void)({ const Value t134050 = P15_59962; ({ const Value t134051[] = {TX(10514), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t134050, NM(116), SITE(82240), t134051, uint32_t(2)); }); });
(void)({ const Value t134052 = P15_59962; ({ const Value t134053[] = {TX(10515), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(70), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t134052, NM(127), SITE(82241), t134053, uint32_t(4)); }); });
(void)({ const Value t134054 = P15_59962; ({ const Value t134055[] = {TX(10516), Value(0.3), TX(92), Value(0.16)}; invoke(t134054, NM(117), SITE(82242), t134055, uint32_t(4)); }); });
Value H7_59963 = TX(10517);
(void)({ const Value t134056 = P15_59962; ({ const Value t134057[] = {H7_59963, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t134056, NM(116), SITE(82243), t134057, uint32_t(2)); }); });
(void)({ const Value t134058 = P15_59962; ({ const Value t134059[] = {TX(10518), Value(0.5), TX(70), Value(0.9)}; invoke(t134058, NM(117), SITE(82244), t134059, uint32_t(4)); }); });
(void)({ const Value t134060 = P15_59962; ({ const Value t134061[] = {TX(10519), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134060, NM(116), SITE(82245), t134061, uint32_t(2)); }); });
(void)({ const Value t134062 = P15_59962; ({ const Value t134063[] = {({ const Value t134064[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box5_806, undefined, t134064, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t134062, NM(116), SITE(82246), t134063, uint32_t(2)); }); });
for (Walk t134065(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t134065.next();) { const Value t134066 = listOf(t134065.now()); Value y_59965 = element(t134066, 0.0); Value h4_59966 = element(t134066, 1.0);
{
(void)({ const Value t134067 = P15_59962; ({ const Value t134068[] = {({ const Value t134069[] = {Value((-39.6)), y_59965, Value(11.4), h4_59966, Value(0.4)}; call(G.box5_806, undefined, t134069, uint32_t(5)); }), TX(70)}; invoke(t134067, NM(116), SITE(82247), t134068, uint32_t(2)); }); });
(void)({ const Value t134070 = P15_59962; ({ const Value t134071[] = {({ const Value t134072[] = {Value((-39.6)), y_59965, Value(11.4), h4_59966, Value(0.4)}; call(G.box5_806, undefined, t134072, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134070, NM(117), SITE(82248), t134071, uint32_t(4)); }); });
{ double k_59967 = 0.0;
for (; (k_59967 < 4.0); (k_59967 = (k_59967 + 1.0))) {
(void)({ const Value t134074 = P15_59962; ({ const Value t134075[] = {glue({TX(10210), Value(({ double t134077 = ((num(y_59965) - (num(h4_59966) / 2.0)) + 1.0); (t134077 + (({ double t134076 = k_59967; (t134076 * (num(h4_59966) - 1.0)); }) / 3.4)); })), TX(10520)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134074, NM(117), SITE(82249), t134075, uint32_t(4)); }); });
} }
{ double k_59968 = 0.0;
for (; (k_59968 < 4.0); (k_59968 = (k_59968 + 1.0))) {
(void)({ const Value t134079 = P15_59962; ({ const Value t134080[] = {glue({TX(89), Value(((-43.4) + (k_59968 * 2.6))), TX(1), Value(((num(y_59965) - (num(h4_59966) / 2.0)) + 0.4)), TX(2726), Value((num(h4_59966) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134079, NM(117), SITE(82250), t134080, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t134081 = P15_59962; ({ const Value t134082[] = {({ const Value t134083[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134083, uint32_t(5)); }), TX(70)}; invoke(t134081, NM(116), SITE(82251), t134082, uint32_t(2)); }); });
(void)({ const Value t134084 = P15_59962; ({ const Value t134085[] = {({ const Value t134086[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box5_806, undefined, t134086, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134084, NM(117), SITE(82252), t134085, uint32_t(4)); }); });
(void)({ const Value t134087 = P15_59962; ({ const Value t134088[] = {({ const Value t134089[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134089, uint32_t(3)); }), TX(70)}; invoke(t134087, NM(116), SITE(82253), t134088, uint32_t(2)); }); });
(void)({ const Value t134090 = P15_59962; ({ const Value t134091[] = {({ const Value t134092[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_805, undefined, t134092, uint32_t(3)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t134090, NM(117), SITE(82254), t134091, uint32_t(4)); }); });
(void)({ const Value t134093 = P15_59962; ({ const Value t134094[] = {TX(10521), Value(0.5), TX(152), Value(0.8)}; invoke(t134093, NM(117), SITE(82255), t134094, uint32_t(4)); }); });
(void)({ const Value t134095 = P15_59962; ({ const Value t134096[] = {({ const Value t134097[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134097, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t134095, NM(116), SITE(82256), t134096, uint32_t(2)); }); });
(void)({ const Value t134098 = P15_59962; ({ const Value t134099[] = {({ const Value t134100[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134100, uint32_t(5)); }), Value(0.3), TX(70), Value(0.8)}; invoke(t134098, NM(117), SITE(82257), t134099, uint32_t(4)); }); });
(void)({ const Value t134101 = P15_59962; ({ const Value t134102[] = {TX(10522), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t134101, NM(116), SITE(82258), t134102, uint32_t(3)); }); });
for (Walk t134103(listed({Value(25.4)})); t134103.next();) { Value x_59969 = t134103.now();
{
(void)({ const Value t134104 = P15_59962; ({ const Value t134105[] = {({ const Value t134106[] = {x_59969, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134106, uint32_t(5)); }), TX(70)}; invoke(t134104, NM(116), SITE(82259), t134105, uint32_t(2)); }); });
(void)({ const Value t134107 = P15_59962; ({ const Value t134108[] = {({ const Value t134109[] = {x_59969, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box5_806, undefined, t134109, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t134107, NM(117), SITE(82260), t134108, uint32_t(4)); }); });
}
}
(void)({ const Value t134110 = P15_59962; ({ const Value t134111[] = {({ const Value t134112[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box5_806, undefined, t134112, uint32_t(5)); }), TX(70)}; invoke(t134110, NM(116), SITE(82261), t134111, uint32_t(2)); }); });
for (Walk t134113(listed({Value(35.2), Value(47.6)})); t134113.next();) { Value x_59970 = t134113.now();
{
{ double k_59971 = 0.0;
for (; (k_59971 < 5.0); (k_59971 = (k_59971 + 1.0))) {
(void)({ const Value t134115 = P15_59962; ({ const Value t134116[] = {glue({TX(89), Value((num(x_59970) - 5.6)), TX(1), Value(((-28.6) + (k_59971 * 1.3))), TX(10523)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t134115, NM(117), SITE(82262), t134116, uint32_t(4)); }); });
} }
{ double k_59972 = 0.0;
for (; (k_59972 < 4.0); (k_59972 = (k_59972 + 1.0))) {
(void)({ const Value t134118 = P15_59962; ({ const Value t134119[] = {glue({TX(89), Value(({ double t134120 = (num(x_59970) - 4.2); (t134120 + (k_59972 * 2.8)); })), TX(10524)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t134118, NM(117), SITE(82263), t134119, uint32_t(4)); }); });
} }
}
}
for (Walk t134121(listed({Value(32.0), Value(40.6), Value(49.4)})); t134121.next();) { Value x_59973 = t134121.now();
{
(void)({ const Value t134122 = P15_59962; ({ const Value t134123[] = {({ const Value t134124[] = {x_59973, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134124, uint32_t(3)); }), TX(70)}; invoke(t134122, NM(116), SITE(82264), t134123, uint32_t(2)); }); });
(void)({ const Value t134125 = P15_59962; ({ const Value t134126[] = {({ const Value t134127[] = {x_59973, Value((-34.4)), Value(2.7)}; call(G.ell_805, undefined, t134127, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t134125, NM(117), SITE(82265), t134126, uint32_t(4)); }); });
(void)({ const Value t134128 = P15_59962; ({ const Value t134129[] = {glue({TX(89), x_59973, TX(10525)}), Value(0.5), TX(152), Value(0.9)}; invoke(t134128, NM(117), SITE(82266), t134129, uint32_t(4)); }); });
}
}
(void)({ const Value t134130 = P15_59962; ({ const Value t134131[] = {({ const Value t134132[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134132, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t134130, NM(116), SITE(82267), t134131, uint32_t(2)); }); });
(void)({ const Value t134133 = P15_59962; ({ const Value t134134[] = {({ const Value t134135[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box5_806, undefined, t134135, uint32_t(5)); }), Value(0.3), TX(129), Value(0.7)}; invoke(t134133, NM(117), SITE(82268), t134134, uint32_t(4)); }); });
(void)({ const Value t134136 = P15_59962; ({ const Value t134137[] = {({ const Value t134138[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box5_806, undefined, t134138, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t134136, NM(116), SITE(82269), t134137, uint32_t(2)); }); });
for (Walk t134139(listed({Value(31.4), Value(50.6)})); t134139.next();) { Value x_59974 = t134139.now();
{
(void)({ const Value t134140 = P15_59962; ({ const Value t134141[] = {({ const Value t134142[] = {x_59974, Value((-41.4)), Value(1.7)}; call(G.ell_805, undefined, t134142, uint32_t(3)); }), TX(129)}; invoke(t134140, NM(116), SITE(82270), t134141, uint32_t(2)); }); });
}
}
{ double k_59975 = 0.0;
for (; (k_59975 < 5.0); (k_59975 = (k_59975 + 1.0))) {
(void)({ const Value t134144 = P15_59962; ({ const Value t134145[] = {({ const Value t134146[] = {Value((36.4 + (k_59975 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box5_806, undefined, t134146, uint32_t(5)); }), TX(129)}; invoke(t134144, NM(116), SITE(82271), t134145, uint32_t(2)); }); });
} }
(void)({ const Value t134147 = P15_59962; ({ const Value t134148[] = {({ const Value t134149[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box5_806, undefined, t134149, uint32_t(5)); }), TX(70)}; invoke(t134147, NM(116), SITE(82272), t134148, uint32_t(2)); }); });
Value G22_59964 = TX(10526);
(void)({ const Value t134150 = P15_59962; ({ const Value t134151[] = {G22_59964, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t134150, NM(127), SITE(82273), t134151, uint32_t(4)); }); });
(void)({ const Value t134152 = P15_59962; ({ const Value t134153[] = {G22_59964, Value(0.45), TX(70), Value(0.7)}; invoke(t134152, NM(117), SITE(82274), t134153, uint32_t(4)); }); });
(void)({ const Value t134154 = P15_59962; ({ const Value t134155[] = {({ const Value t134156[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box5_806, undefined, t134156, uint32_t(5)); }), TX(70)}; invoke(t134154, NM(116), SITE(82275), t134155, uint32_t(2)); }); });
(void)({ const Value t134157 = P15_59962; ({ const Value t134158[] = {({ const Value t134159[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box5_806, undefined, t134159, uint32_t(5)); }), TX(70)}; invoke(t134157, NM(116), SITE(82276), t134158, uint32_t(2)); }); });
{ double k_59976 = 0.0;
for (; (k_59976 < 4.0); (k_59976 = (k_59976 + 1.0))) {
(void)({ const Value t134161 = P15_59962; ({ const Value t134162[] = {glue({TX(10527), Value(((-28.6) + (k_59976 * 1.3))), TX(8381)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t134161, NM(117), SITE(82277), t134162, uint32_t(4)); }); });
} }
(void)({ const Value t134163[] = {P15_59962, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror_811, undefined, t134163, uint32_t(5)); });
return undefined;
}
// also 36330
Value w9286(const Call& c) { (void)c;     Value P15_61343 = c[0]; Value near15_61344 = c[1]; Value far8_61345 = c[2]; 
Value b_61346 = ({ const Value t140572 = far8_61345; ({ const Value t140573[] = {TX(11422)}; invoke(t140572, NM(124), SITE(84547), t140573, uint32_t(1)); }); });
(void)({ const Value t140574 = P15_61343; ({ const Value t140575[] = {b_61346, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140574, NM(116), SITE(84548), t140575, uint32_t(2)); }); });
(void)({ const Value t140576 = P15_61343; ({ const Value t140577[] = {b_61346, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140576, NM(127), SITE(84549), t140577, uint32_t(4)); }); });
(void)({ const Value t140578 = P15_61343; ({ const Value t140579[] = {b_61346, Value(0.4), TX(70), Value(0.8)}; invoke(t140578, NM(117), SITE(84550), t140579, uint32_t(4)); }); });
for (Walk t140580(listed({Value(67.0), Value(77.0)})); t140580.next();) { Value u_61347 = t140580.now();
(void)({ const Value t140581 = P15_61343; ({ const Value t140582[] = {({ const Value t140583 = far8_61345; ({ const Value t140584[] = {listed({listed({u_61347, Value((-37.6))}), listed({u_61347, Value((-49.4))})}), Value(false)}; invoke(t140583, NM(124), SITE(84551), t140584, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140581, NM(117), SITE(84552), t140582, uint32_t(4)); }); });
}
return undefined;
}
// door 36464
Value w9296(const Call& c) { (void)c;     Value D11_61372 = c[0]; 
Value T6_61373 = TX(11451);
(void)({ const Value t140742 = D11_61372; ({ const Value t140743[] = {T6_61373, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t140742, NM(116), SITE(84625), t140743, uint32_t(2)); }); });
(void)({ const Value t140744 = D11_61372; ({ const Value t140745[] = {T6_61373, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140744, NM(127), SITE(84626), t140745, uint32_t(2)); }); });
(void)({ const Value t140746 = D11_61372; ({ const Value t140747[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t140746, NM(117), SITE(84627), t140747, uint32_t(4)); }); });
(void)({ const Value t140748 = D11_61372; ({ const Value t140749[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t140748, NM(117), SITE(84628), t140749, uint32_t(4)); }); });
(void)({ const Value t140750 = D11_61372; ({ const Value t140751[] = {({ const Value t140752 = D11_61372; ({ const Value t140753[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t140752, NM(476), SITE(84629), t140753, uint32_t(5)); }); }), TX(70)}; invoke(t140750, NM(116), SITE(84630), t140751, uint32_t(2)); }); });
(void)({ const Value t140754 = D11_61372; ({ const Value t140755[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t140754, NM(127), SITE(84631), t140755, uint32_t(3)); }); });
(void)({ const Value t140756 = D11_61372; ({ const Value t140757[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t140756, NM(116), SITE(84632), t140757, uint32_t(4)); }); });
(void)({ const Value t140758 = D11_61372; ({ const Value t140759[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t140758, NM(117), SITE(84633), t140759, uint32_t(5)); }); });
return undefined;
}
// wall 37288
Value w9346(const Call& c) { (void)c;     Value D11_61534 = c[0]; Value q2_61535 = c[1]; Value P15_61536 = c[2]; Value far8_61537 = c[3]; 
Value m3_61538 = (truthy(far8_61537) ? ({ const Value t141784 = get(q2_61535, NM(2890), SITE(85120)); !t141784.none() ? t141784 : get(q2_61535, NM(397), SITE(85121)); }) : get(q2_61535, NM(397), SITE(85122))); Value sail2_61539 = (truthy(far8_61537) ? ({ const Value t141785 = get(q2_61535, NM(2891), SITE(85123)); !t141785.none() ? t141785 : get(q2_61535, NM(2892), SITE(85124)); }) : get(q2_61535, NM(2892), SITE(85125))); Value post2_61540 = (truthy(far8_61537) ? ({ const Value t141786 = get(q2_61535, NM(2893), SITE(85126)); !t141786.none() ? t141786 : get(q2_61535, NM(1097), SITE(85127)); }) : get(q2_61535, NM(1097), SITE(85128)));
if (truthy(get(q2_61535, NM(294), SITE(85129)))) {
return ({ const Value t141787 = q2_61535; ({ const Value t141788[] = {D11_61534, P15_61536, far8_61537}; invoke(t141787, NM(1073), SITE(85130), t141788, uint32_t(3)); }); });
}
(void)({ Value t141790; t141790 = ({ const Value t141791 = q2_61535; const Value t141792 = get(t141791, NM(1291), SITE(85131)); if (t141792.none()) goto L141789; ({ const Value t141793[] = {D11_61534, P15_61536, far8_61537}; call(t141792, t141791, t141793, uint32_t(3)); }); }); L141789: t141790; });
if (truthy(m3_61538)) {
(void)({ const Value t141794 = D11_61534; ({ const Value t141795[] = {m3_61538}; invoke(t141794, NM(397), SITE(85132), t141795, uint32_t(1)); }); });
}
(void)({ const Value t141796 = D11_61534; ({ const Value t141797[] = {get(q2_61535, NM(178), SITE(85133))}; invoke(t141796, NM(640), SITE(85134), t141797, uint32_t(1)); }); });
Value c2_61541 = get(P15_61536, NM(186), SITE(85135));
(void)({ const Value t141798 = c2_61541; invoke(t141798, NM(35), SITE(85136), nullptr, uint32_t(0)); });
(void)({ const Value t141799 = c2_61541; ({ const Value t141800[] = {({ const Value t141801[] = {get(D11_61534, NM(192), SITE(85137))}; construct(global(NM(274), SITE(85138)), t141801, uint32_t(1)); })}; invoke(t141799, NM(121), SITE(85139), t141800, uint32_t(1)); }); });
if (truthy(get(q2_61535, NM(374), SITE(85140)))) {
(void)({ const Value t141802 = D11_61534; ({ Arr* t141803 = array(1); spread(t141803, get(q2_61535, NM(374), SITE(85141))); const Value t141803r = invoke(t141802, NM(374), SITE(85142), t141803->a, uint32_t(t141803->n)); keep(t141803); t141803r; }); });
}
(void)({ Value t141805; t141805 = ({ const Value t141806 = q2_61535; const Value t141807 = get(t141806, NM(1073), SITE(85143)); if (t141807.none()) goto L141804; ({ const Value t141808[] = {D11_61534, P15_61536, far8_61537}; call(t141807, t141806, t141808, uint32_t(3)); }); }); L141804: t141805; });
(void)({ const Value t141809 = P15_61536; ({ const Value t141810[] = {get(D11_61534, NM(192), SITE(85144)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t141809, NM(127), SITE(85145), t141810, uint32_t(4)); }); });
(void)({ const Value t141811 = c2_61541; invoke(t141811, NM(40), SITE(85146), nullptr, uint32_t(0)); });
(void)({ const Value t141812 = D11_61534; ({ const Value t141813[] = {get(q2_61535, NM(2894), SITE(85147))}; invoke(t141812, NM(2894), SITE(85148), t141813, uint32_t(1)); }); });
(void)({ const Value t141814 = D11_61534; ({ const Value t141815[] = {get(q2_61535, NM(359), SITE(85149))}; invoke(t141814, NM(359), SITE(85150), t141815, uint32_t(1)); }); });
if (truthy(get(D11_61534, NM(294), SITE(85151)))) {
return ({ Value t141817; t141817 = ({ const Value t141818 = q2_61535; const Value t141819 = get(t141818, NM(1441), SITE(85152)); if (t141819.none()) goto L141816; ({ const Value t141820[] = {D11_61534, P15_61536, far8_61537}; call(t141819, t141818, t141820, uint32_t(3)); }); }); L141816: t141817; });
}
if (truthy(post2_61540)) {
(void)({ const Value t141821 = D11_61534; ({ Arr* t141822 = array(1); spread(t141822, post2_61540); const Value t141822r = invoke(t141821, NM(1097), SITE(85153), t141822->a, uint32_t(t141822->n)); keep(t141822); t141822r; }); });
}
if (truthy(sail2_61539)) {
(void)({ const Value t141823 = D11_61534; ({ Arr* t141824 = array(1); spread(t141824, sail2_61539); const Value t141824r = invoke(t141823, NM(2892), SITE(85154), t141824->a, uint32_t(t141824->n)); keep(t141824); t141824r; }); });
}
(void)({ const Value t141825 = D11_61534; invoke(t141825, NM(2888), SITE(85155), nullptr, uint32_t(0)); });
(void)({ Value t141827; t141827 = ({ const Value t141828 = q2_61535; const Value t141829 = get(t141828, NM(1441), SITE(85156)); if (t141829.none()) goto L141826; ({ const Value t141830[] = {D11_61534, P15_61536, far8_61537}; call(t141829, t141828, t141830, uint32_t(3)); }); }); L141826: t141827; });
return undefined;
}
// function 38544
Value w9448(const Call& c) { (void)c;     Value p_61882 = c[0]; Value q2_61883 = c[1]; 
return Value(({ Value t142389 = element(p_61882, 0.0); (num(t142389) - num(element(q2_61883, 0.0))); }));
}
// constructor 38911
Value w9508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t142883 = construct(global(NM(679), SITE(85935)), nullptr, uint32_t(0)); set(self, NM(302), t142883, SITE(85936)); t142883; });
(void)({ const double t142884 = 0.0; set(self, NM(2637), Value(t142884), SITE(85937)); t142884; });
(void)({ const double t142885 = 0.0; set(self, NM(126), Value(t142885), SITE(85938)); t142885; });
return self;
}
// view 40203
Value w9575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62489 = c[0]; Value z_62490 = c[1]; 
if (((({ Value t143347 = get(self, NM(60), SITE(86316)); equal(t143347, ({ 0.0; undefined; })); }) || less(X_62489, get(self, NM(60), SITE(86317)), 0)) || less(X_62489, get(self, NM(129), SITE(86318)), 1))) {
(void)({ const Value t143348 = self; ({ const Value t143349[] = {X_62489, X_62489}; invoke(t143348, NM(100), SITE(86319), t143349, uint32_t(2)); }); });
}
for (Walk t143350(get(self, NM(117), SITE(86320))); t143350.next();) { Value b_62491 = t143350.now();
if ((less(z_62490, get(b_62491, NM(450), SITE(86321)), 0) && ({ double t143352 = std::fabs((num(X_62489) - num(get(b_62491, NM(103), SITE(86322))))); (t143352 < ({ double t143351 = (num(get(b_62491, NM(295), SITE(86323))) * 0.92); (t143351 + (num(z_62490) * 0.42)); })); }))) {
return Value((less(get(b_62491, NM(450), SITE(86324)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// area 40462
Value w9587(const Call& c) { (void)c;   const Value c2_62510 = c.fn->held_()[0]; const Value X_62511 = c.fn->held_()[1]; const Value Y_62512 = c.fn->held_()[2]; const Value ink2_62508 = c.fn->held_()[3]; const Value x_62505 = c.fn->held_()[4]; const Value m3_62507 = c.fn->held_()[5]; const Value dir_62509 = c.fn->held_()[6]; const Value y_62506 = c.fn->held_()[7];  Value l_62515 = c[0]; Value f3_62516 = c[1]; Value t143385 = c[2]; if (t143385.undef()) t143385 = Value(true); Value s2_62517 = t143385; 
(void)({ const Value t143386 = c2_62510; invoke(t143386, NM(119), SITE(86351), nullptr, uint32_t(0)); });
(void)({ const Value t143387 = l_62515; ({ const Value t143388[] = {Value(function(w9588, "", 2, {c2_62510, X_62511, Y_62512, x_62505, m3_62507, dir_62509, y_62506}, 2))}; invoke(t143387, NM(21), SITE(86352), t143388, uint32_t(1)); }); });
(void)({ const Value t143389 = c2_62510; invoke(t143389, NM(277), SITE(86353), nullptr, uint32_t(0)); });
for (Walk t143390((truthy(({ const Value t143391 = global(NM(122), SITE(86354)); ({ const Value t143392[] = {f3_62516}; invoke(t143391, NM(785), SITE(86355), t143392, uint32_t(1)); }); })) ? f3_62516 : listed({f3_62516}))); t143390.next();) { Value q2_62521 = t143390.now();
{
(void)({ const Value t143393 = q2_62521; set(c2_62510, NM(27), t143393, SITE(86356)); t143393; });
(void)({ const Value t143394 = c2_62510; invoke(t143394, NM(204), SITE(86357), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62517)) {
{
(void)({ const Value t143395 = ink2_62508; set(c2_62510, NM(289), t143395, SITE(86358)); t143395; });
(void)({ const Value t143396 = c2_62510; invoke(t143396, NM(291), SITE(86359), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 40811
Value w9621(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62758 = c.fn->held_()[0]; Box* i_62794 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62798 = c[0]; 
return ({ const Value t144244[] = {get(get(K2_62758, NM(500), SITE(86920)), NM(492), SITE(86921)), add(Value(1480.0), e_62798), i_62794->v}; call(G.hash_268, undefined, t144244, uint32_t(3)); });
}
// has 41642
Value w9692(const Call& c) { (void)c;     Value R6_63154 = c[0]; 
return get(R6_63154, NM(2916), SITE(87374));
}
// r 41682
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63187 = c.fn->held_()[0]; const Value e_63189 = c.fn->held_()[1];  Value q2_63191 = c[0]; 
return ({ const Value t145125[] = {get(i_63187, NM(492), SITE(87445)), e_63189, q2_63191}; call(G.hash_268, undefined, t145125, uint32_t(3)); });
}
// stationhall 41801
Value w9712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63284 = c[0]; Value i_63285 = c[1]; Value T6_63286 = c[2]; 
Value P15_63287 = f477(K2_63284, T6_63286, made(SHAPE(1529), {Value(1.0)})); double W9_63288 = 92.0; double H7_63289 = 24.0; Value gl_63290 = ({ const Value t145308 = K2_63284; ({ const Value t145309[] = {({ const Value t145310 = K2_63284; ({ const Value t145311[] = {({ const Value t145312 = K2_63284; ({ const Value t145313[] = {({ const Value t145314 = get(K2_63284, NM(207), SITE(87552)); ({ const Value t145315[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t145314, NM(193), SITE(87553), t145315, uint32_t(1)); }); }), get(get(K2_63284, NM(207), SITE(87554)), NM(579), SITE(87555)), Value(0.3)}; invoke(t145312, NM(556), SITE(87556), t145313, uint32_t(3)); }); }), G.WARM4_1157, Value((0.35 * num(({ const Value t145316 = get(K2_63284, NM(207), SITE(87557)); ({ const Value t145317[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145316, NM(220), SITE(87558), t145317, uint32_t(4)); }); }))))}; invoke(t145310, NM(556), SITE(87559), t145311, uint32_t(3)); }); }), Value(0.96)}; invoke(t145308, NM(555), SITE(87560), t145309, uint32_t(2)); }); }); Value q2_63291 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t145318 = P15_63287; ({ const Value t145319[] = {Value((-W9_63288)), Value((-2.0)), Value((2.0 * W9_63288)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t145318, NM(476), SITE(87561), t145319, uint32_t(5)); }); });
{ double e_63293 = 0.0;
for (; (e_63293 < 12.0); (e_63293 = (e_63293 + 1.0))) {
(void)({ const Value t145321 = P15_63287; ({ const Value t145322[] = {listed({listed({Value((((-W9_63288) + 4.0) + (e_63293 * 15.4))), Value(0.0)}), listed({Value((((-W9_63288) + 4.0) + (e_63293 * 15.4))), Value(2.7)}), listed({Value((((-W9_63288) + 4.7) + (e_63293 * 15.4))), Value(4.0)}), listed({Value((((-W9_63288) + 6.4) + (e_63293 * 15.4))), Value(5.0)}), listed({Value((((-W9_63288) + 8.5) + (e_63293 * 15.4))), Value(5.3)}), listed({Value((((-W9_63288) + 10.6) + (e_63293 * 15.4))), Value(5.0)}), listed({Value((((-W9_63288) + 12.3) + (e_63293 * 15.4))), Value(4.0)}), listed({Value((((-W9_63288) + 13.0) + (e_63293 * 15.4))), Value(2.7)}), listed({Value((((-W9_63288) + 13.0) + (e_63293 * 15.4))), Value(0.0)})}), ({ const Value t145323 = K2_63284; ({ const Value t145324[] = {({ const Value t145325 = K2_63284; ({ const Value t145326[] = {({ const Value t145327 = get(K2_63284, NM(207), SITE(87562)); ({ const Value t145328[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t145327, NM(193), SITE(87563), t145328, uint32_t(1)); }); }), G.WARM4_1157, Value((0.6 * num(({ const Value t145329 = get(K2_63284, NM(207), SITE(87564)); ({ const Value t145330[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t145329, NM(220), SITE(87565), t145330, uint32_t(4)); }); }))))}; invoke(t145325, NM(556), SITE(87566), t145326, uint32_t(3)); }); })}; invoke(t145323, NM(555), SITE(87567), t145324, uint32_t(1)); }); })}; invoke(t145321, NM(562), SITE(87568), t145322, uint32_t(2)); }); });
} }
for (Walk t145331(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t145331.next();) { const Value t145332 = listOf(t145331.now()); Value v_63294 = element(t145332, 0.0); Value k_63295 = element(t145332, 1.0);
{
Value x_63296 = ({ const Value t145333[] = {K2_63284, v_63294, Value(9.0), add(k_63295, Value((num(get(i_63285, NM(492), SITE(87569))) * 0.01))), Value((less(k_63295, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1163, undefined, t145333, uint32_t(5)); });
{ double e_63297 = 0.0;
for (; (e_63297 < 7.0); (e_63297 = (e_63297 + 1.0))) {
{
Value a2_63298 = add(x_63296, Value(((e_63297 - 3.5) * 25.0)));
if ((std::fabs(num(a2_63298)) > 330.0)) {
continue;
}
bool red_63299 = less(k_63295, Value(0.5), 0);
(void)({ const Value t145335 = P15_63287; ({ const Value t145336[] = {a2_63298, Value(5.6), Value(24.4), Value(3.9), (red_63299 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t145335, NM(476), SITE(87570), t145336, uint32_t(5)); }); });
(void)({ const Value t145337 = P15_63287; ({ const Value t145338[] = {a2_63298, Value(6.2), Value(24.4), Value(0.5), (red_63299 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t145337, NM(476), SITE(87571), t145338, uint32_t(6)); }); });
(void)({ const Value t145339 = P15_63287; ({ const Value t145340[] = {add(a2_63298, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(513), {Value(1.0)})}; invoke(t145339, NM(569), SITE(87572), t145340, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t145341 = P15_63287; ({ const Value t145342[] = {listed({listed({Value((-W9_63288)), Value(9.8)}), listed({Value((-W9_63288)), Value(15.0)}), listed({Value(((-W9_63288) + 3.0)), Value(20.0)}), listed({Value(((-W9_63288) + 8.0)), Value(H7_63289)}), listed({Value((W9_63288 - 8.0)), Value(H7_63289)}), listed({Value((W9_63288 - 3.0)), Value(20.0)}), listed({Value(W9_63288), Value(15.0)}), listed({Value(W9_63288), Value(9.8)})}), gl_63290}; invoke(t145341, NM(562), SITE(87573), t145342, uint32_t(2)); }); });
(void)({ const Value t145343 = P15_63287; ({ const Value t145344[] = {listed({listed({Value(((-W9_63288) + 6.0)), Value(H7_63289)}), listed({Value(((-W9_63288) + 9.0)), Value((H7_63289 + 3.0))}), listed({Value((W9_63288 - 9.0)), Value((H7_63289 + 3.0))}), listed({Value((W9_63288 - 6.0)), Value(H7_63289)})}), ({ const Value t145345 = P15_63287; ({ const Value t145346[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t145345, NM(565), SITE(87574), t145346, uint32_t(1)); }); })}; invoke(t145343, NM(562), SITE(87575), t145344, uint32_t(2)); }); });
Value l_63292 = Value(array());
{ double e_63300 = 0.0;
for (; (e_63300 <= 20.0); (e_63300 = (e_63300 + 1.0))) {
{
double a2_63301 = ((-W9_63288) + ((e_63300 * W9_63288) / 10.0));
(void)({ const Value t145348 = l_63292; ({ const Value t145349[] = {listed({listed({Value(a2_63301), Value(9.8)}), listed({Value(a2_63301), Value(15.4)}), listed({({ const Value t145350[] = {Value(a2_63301), Value(0.0), Value(0.02)}; call(G.mix3_265, undefined, t145350, uint32_t(3)); }), Value(H7_63289)})})}; invoke(t145348, NM(2), SITE(87576), t145349, uint32_t(1)); }); });
}
} }
(void)({ const Value t145351 = l_63292; ({ const Value t145352[] = {listed({listed({Value((-W9_63288)), Value(13.0)}), listed({Value(W9_63288), Value(13.0)})}), listed({listed({Value(((-W9_63288) + 1.6)), Value(17.6)}), listed({Value((W9_63288 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_63288) + 5.0)), Value(21.4)}), listed({Value((W9_63288 - 5.0)), Value(21.4)})})}; invoke(t145351, NM(2), SITE(87577), t145352, uint32_t(3)); }); });
(void)({ const Value t145353 = P15_63287; ({ const Value t145354[] = {l_63292, q2_63291, Value(Jmax(1.0, (0.34 * num(get(T6_63286, NM(302), SITE(87578))))))}; invoke(t145353, NM(210), SITE(87579), t145354, uint32_t(3)); }); });
(void)({ const Value t145355 = P15_63287; ({ const Value t145356[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t145357 = K2_63284; ({ const Value t145358[] = {({ const Value t145359 = K2_63284; ({ const Value t145360[] = {({ const Value t145361 = K2_63284; ({ const Value t145362[] = {get(i_63285, NM(493), SITE(87580)), ({ const Value t145363 = get(K2_63284, NM(207), SITE(87581)); ({ const Value t145364[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t145363, NM(193), SITE(87582), t145364, uint32_t(1)); }); })}; invoke(t145361, NM(372), SITE(87583), t145362, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t145365 = get(K2_63284, NM(207), SITE(87584)); ({ const Value t145366[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145365, NM(220), SITE(87585), t145366, uint32_t(4)); }); }))))}; invoke(t145359, NM(556), SITE(87586), t145360, uint32_t(3)); }); })}; invoke(t145357, NM(555), SITE(87587), t145358, uint32_t(1)); }); })}; invoke(t145355, NM(349), SITE(87588), t145356, uint32_t(4)); }); });
(void)({ const Value t145367 = P15_63287; ({ const Value t145368[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t145369 = (num(get(get(K2_63284, NM(268), SITE(87589)), NM(174), SITE(87590))) / 12.0); (t145369 * G.TAU8_1155); })) * 1.4)), Value((28.6 + (std::cos(({ double t145370 = (num(get(get(K2_63284, NM(268), SITE(87591)), NM(174), SITE(87592))) / 12.0); (t145370 * G.TAU8_1155); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t145371 = get(get(K2_63284, NM(268), SITE(87593)), NM(174), SITE(87594)); (num(t145371) * G.TAU8_1155); })) * 2.1)), Value((28.6 + (std::cos(({ Value t145372 = get(get(K2_63284, NM(268), SITE(87595)), NM(174), SITE(87596)); (num(t145372) * G.TAU8_1155); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t145367, NM(210), SITE(87597), t145368, uint32_t(3)); }); });
(void)({ const Value t145373 = P15_63287; ({ const Value t145374[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_1157, Value(0.22)}; invoke(t145373, NM(572), SITE(87598), t145374, uint32_t(5)); }); });
return undefined;
}
// function 42429
Value w9806(const Call& c) { (void)c;     Value __63665 = c[0]; Value e_63666 = c[1]; 
return listed({listed({Value(((-4.2) + (num(e_63666) * 0.6))), Value(3.05)}), listed({Value(((-4.2) + (num(e_63666) * 0.6))), Value(3.9)})});
}
// boxship 44860
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64767 = c[0]; Value i_64768 = c[1]; Value T6_64769 = c[2]; 
Value A3_64770 = ({ const Value t149658[] = {K2_64767, i_64768, T6_64769, Value(4.2), Value(2400.0)}; call(G.afloat_1375, undefined, t149658, uint32_t(5)); });
if ((!truthy(A3_64770) || ({ double t149660 = std::fabs((({ Value t149659 = get(A3_64770, NM(477), SITE(90563)); (num(t149659) - num(get(get(K2_64767, NM(476), SITE(90564)), NM(7), SITE(90565)))); }) - 200.0)); (t149660 > (1100.0 + (240.0 * num(get(A3_64770, NM(302), SITE(90566)))))); }))) {
return undefined;
}
Value P15_64771 = ({ Value t149661 = get(A3_64770, NM(790), SITE(90567)); f477(K2_64767, t149661, made(SHAPE(272), {get(A3_64770, NM(370), SITE(90568))})); }); double len3_64772 = 366.0; Value col_64773 = ({ Value t149664 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t149664, double(i32((num(({ const Value t149662 = T6_64769; ({ const Value t149663[] = {Value(4.0)}; invoke(t149662, NM(61), SITE(90569), t149663, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_64774 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149665[] = {P15_64771, Value(len3_64772), Value(17.0), col_64773, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull4_1373, undefined, t149665, uint32_t(5)); });
(void)({ const Value t149666[] = {K2_64767, P15_64771, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_1374, undefined, t149666, uint32_t(5)); });
{ double e_64775 = 0.0;
for (; (e_64775 < 21.0); (e_64775 = (e_64775 + 1.0))) {
{
double a2_64776 = ((-168.0) + (e_64775 * 15.4));
if (((e_64775 == 4.0) || (e_64775 == 14.0))) {
{
(void)({ const Value t149668 = P15_64771; ({ const Value t149669[] = {Value(a2_64776), Value(17.0), Value(13.0), Value(((e_64775 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149668, NM(476), SITE(90570), t149669, uint32_t(5)); }); });
if ((e_64775 == 14.0)) {
{
(void)({ const Value t149670 = P15_64771; ({ const Value t149671[] = {Value((a2_64776 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t149670, NM(476), SITE(90571), t149671, uint32_t(5)); }); });
(void)({ const Value t149672 = P15_64771; ({ const Value t149673[] = {Value((a2_64776 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_64768, NM(492), SITE(90572))}; invoke(t149672, NM(569), SITE(90573), t149673, uint32_t(9)); }); });
(void)({ const Value t149674 = P15_64771; ({ const Value t149675[] = {Value((a2_64776 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_64768, NM(492), SITE(90574)), Value(1.0))}; invoke(t149674, NM(569), SITE(90575), t149675, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_64777 = (5.0 + double(i32((num(({ const Value t149676 = T6_64769; ({ const Value t149677[] = {Value(5.0), Value(e_64775)}; invoke(t149676, NM(61), SITE(90576), t149677, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_64778 = 0.0;
for (; (q2_64778 < hh_64777); (q2_64778 = (q2_64778 + 1.0))) {
(void)({ const Value t149679 = P15_64771; ({ const Value t149680[] = {Value(a2_64776), Value((17.4 + (q2_64778 * 2.6))), Value(14.0), Value(2.6), element(BOX6_64774, double(i32((num(({ const Value t149681 = T6_64769; ({ const Value t149682[] = {Value(6.0), Value(({ double t149683 = (e_64775 * 11.0); (t149683 + q2_64778); }))}; invoke(t149681, NM(61), SITE(90577), t149682, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_64770, NM(302), SITE(90578)), Value(1.6), 1))}; invoke(t149679, NM(476), SITE(90579), t149680, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t149684 = P15_64771; ({ const Value t149685[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE3_1156, Value(0.9)}; invoke(t149684, NM(133), SITE(90580), t149685, uint32_t(5)); }); });
(void)({ const Value t149686 = P15_64771; ({ const Value t149687[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE3_1156, Value(0.9)}; invoke(t149686, NM(133), SITE(90581), t149687, uint32_t(5)); }); });
(void)({ const Value t149688[] = {K2_64767, P15_64771, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror3_1168, undefined, t149688, uint32_t(5)); });
for (Walk t149689(listed({Value(212.0), Value((-205.0))})); t149689.next();) { Value d_64779 = t149689.now();
{
(void)({ const Value t149690 = P15_64771; ({ const Value t149691[] = {listed({listed({Value((num(d_64779) - 14.0)), Value(0.0)}), listed({Value((num(d_64779) - 14.0)), Value(3.0)}), listed({add(d_64779, Value(9.0)), Value(3.0)}), listed({add(d_64779, Value(14.0)), Value(4.4)}), listed({add(d_64779, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t149690, NM(562), SITE(90582), t149691, uint32_t(2)); }); });
(void)({ const Value t149692 = P15_64771; ({ const Value t149693[] = {Value((num(d_64779) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t149692, NM(476), SITE(90583), t149693, uint32_t(5)); }); });
(void)({ const Value t149694 = P15_64771; ({ const Value t149695[] = {add(d_64779, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t149694, NM(476), SITE(90584), t149695, uint32_t(5)); }); });
(void)({ const Value t149696 = P15_64771; ({ const Value t149697[] = {listed({listed({listed({Value((num(d_64779) - 2.0)), Value(3.0)}), listed({Value((num(d_64779) - 2.0)), Value(12.0)})})}), get(P15_64771, NM(190), SITE(90585)), Value(0.8)}; invoke(t149696, NM(210), SITE(90586), t149697, uint32_t(3)); }); });
}
}
(void)({ const Value t149698 = P15_64771; ({ const Value t149699[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P15_64771, NM(190), SITE(90587)), Value(0.7)}; invoke(t149698, NM(210), SITE(90588), t149699, uint32_t(3)); }); });
return undefined;
}
// port 45907
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value X_65372 = c[0]; Value z_65373 = c[1]; Value base11_65374 = c[2]; Value k_65375 = c[3]; Value sd_65376 = c[4]; Value w_65377 = c[5]; 
Value V5_65378 = get(G.LEVEL2_1385, NM(662), SITE(91722)); Value B14_65379 = ({ const Value t151617[] = {w_65377, X_65372}; call(G.far3_1205, undefined, t151617, uint32_t(2)); }); Value q2_65380 = ({ const Value t151618[] = {sd_65376, add(Value(1440.0), k_65375), Value((num(X_65372) / ((num(z_65373) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151618, uint32_t(3)); });
if (less(z_65373, Value(62.0), 0)) {
return Value((num(base11_65374) - 0.8));
}
if (less(z_65373, Value(80.0), 0)) {
return Value(({ Value t151619 = add(V5_65378, Value(2.6)); Jmax(num(t151619), (num(base11_65374) - 5.0)); }));
}
if (((less(z_65373, Value(262.0), 0) && less(z_65373, B14_65379, 0)) || (less(z_65373, Value(300.0), 0) && less(B14_65379, Value(262.0), 1)))) {
return Value((num(V5_65378) - 4.0));
}
if (less(z_65373, Value(1000.0), 0)) {
return ({ Value t151620 = add(V5_65378, Value(5.6)); add(t151620, Value((0.5 * num(q2_65380)))); });
}
return ({ Value t151624 = ({ Value t151623 = add(V5_65378, Value(8.0)); add(t151623, Value(({ double t151622 = (less(z_65373, Value(3000.0), 1) ? 26.0 : 9.0); (t151622 * num(add(Value(0.5), ({ const Value t151621[] = {sd_65376, add(Value(1441.0), k_65375), Value((num(X_65372) / ((num(z_65373) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t151621, uint32_t(3)); })))); }))); }); add(t151624, Value((2.0 * num(q2_65380)))); });
}
// function 46784
Value w10125(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65821 = c.fn->held_()[0];  Value K2_65822 = c[0]; Value i_65823 = c[1]; Value T6_65824 = c[2]; 
if ((!truthy(({ const Value t152529[] = {K2_65822}; call(G.dug_1431, undefined, t152529, uint32_t(1)); })) || less(({ const Value t152530[] = {K2_65822, i_65823}; call(G.inPit_1430, undefined, t152530, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t152531 = G.sights3_1378; const Value t152532 = element(t152531, k_65821); ({ const Value t152533[] = {K2_65822, i_65823, T6_65824}; call(t152532, t152531, t152533, uint32_t(3)); }); });
} else {
if (less(({ const Value t152534[] = {K2_65822, i_65823}; call(G.inPit_1430, undefined, t152534, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152535 = G.sights3_1378; ({ Arr* t152536 = array(2); t152536->push(K2_65822); spread(t152536, ({ const Value t152537[] = {K2_65822, i_65823, T6_65824, Value((520.0 + (90.0 * num(({ const Value t152538 = T6_65824; ({ const Value t152539[] = {Value(40.0)}; invoke(t152538, NM(61), SITE(92302), t152539, uint32_t(1)); }); })))))}; call(G.move_1428, undefined, t152537, uint32_t(4)); })); const Value t152536r = invoke(t152535, NM(2930), SITE(92303), t152536->a, uint32_t(t152536->n)); keep(t152536); t152536r; }); });
}
}
return undefined;
}
// species 46871
Value w10137(const Call& c) { (void)c;     Value r4_65836 = c[0]; 
return (less(r4_65836, Value(0.5), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : (less(r4_65836, Value(0.7), 0) ? listed({TX(1979), Value(12.0), Value(18.0)}) : listed({TX(24), Value(1.5), Value(3.0)})));
}
// species 47073
Value w10144(const Call& c) { (void)c;     Value r4_65843 = c[0]; 
return (less(r4_65843, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65843, Value(0.72), 0) ? listed({TX(539), Value(11.0), Value(19.0)}) : (less(r4_65843, Value(0.86), 0) ? listed({TX(11733), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// juniper 48076
Value w10227(const Call& c) { (void)c;     Value set8_66348 = c[0]; Value h4_66349 = c[1]; 
return ({ const Value t153914[] = {Value(5.0), Value(function(w10228, "", 1, {h4_66349}, 2))}; call(set8_66348, undefined, t153914, uint32_t(2)); });
}
// function 51618
Value w10437(const Call& c) { (void)c;   const Value T6_67035 = c.fn->held_()[0];  Value a2_67046 = c[0]; Value b_67047 = c[1]; 
return Value(({ double t155453 = f10434(a2_67046, T6_67035); (t155453 - f10434(b_67047, T6_67035)); }));
}
// halt 52817
Value w10549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_67679 = get(self, NM(790), SITE(95933)); double v_67680 = Jmax(0.0, num(get(T6_67679, NM(296), SITE(95934))));
if (truthy(({ const Value t156894 = ({ const Value t156893 = get(self, NM(484), SITE(95935)); truthy(t156893) ? t156893 : Value(!truthy(get(self, NM(220), SITE(95936)))); }); truthy(t156894) ? t156894 : Value(!less(get(T6_67679, NM(143), SITE(95937)), Value(0.0), 1)); }))) {
return null;
}
Value E2_67681 = ({ const Value t156895 = self; ({ const Value t156896[] = {get(T6_67679, NM(103), SITE(95938)), Value((12.0 + (v_67680 * 6.2)))}; invoke(t156895, NM(101), SITE(95939), t156896, uint32_t(2)); }); });
if (!truthy(E2_67681)) {
return null;
}
double m3_67682 = (({ Value t156897 = get(E2_67681, NM(64), SITE(95940)); (num(t156897) / G.LANE_288); }) + 0.1);
if ((((!truthy(get(self, NM(3009), SITE(95941))) && !truthy(get(self, NM(3029), SITE(95942)))) && less(get(E2_67681, NM(550), SITE(95943)), Value(4.0), 1)) && less(Value((v_67680 * ((m3_67682 / Jmax(0.2, Jmin(0.95, (v_67680 * 0.11)))) + 1.2))), get(E2_67681, NM(550), SITE(95944)), 0))) {
return null;
}
return made(SHAPE(1652), {Value(Jmax(1.1, (num(get(E2_67681, NM(550), SITE(95945))) - 10.0))), Value(0.0), get(E2_67681, NM(478), SITE(95946))});
}
// fresh 52858
Value w10553(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t156931 = (-9.0); set(self, NM(3025), Value(t156931), SITE(95985)); t156931; });
(void)({ const bool t156935 = ({ const bool t156934 = ({ const bool t156933 = ({ const bool t156932 = false; set(self, NM(3028), Value(t156932), SITE(95986)); t156932; }); set(self, NM(2062), Value(t156933), SITE(95987)); t156933; }); set(self, NM(3029), Value(t156934), SITE(95988)); t156934; }); set(self, NM(3009), Value(t156935), SITE(95989)); t156935; });
(void)({ const Value t156936 = null; set(self, NM(2967), t156936, SITE(95990)); t156936; });
(void)({ Value t156938; t156938 = ({ const Value t156939 = get(self, NM(2909), SITE(95991)); if (t156939.none()) goto L156937; invoke(t156939, NM(530), SITE(95992), nullptr, uint32_t(0)); }); L156937: t156938; });
(void)({ const double t156940 = 0.0; set(self, NM(62), Value(t156940), SITE(95993)); t156940; });
(void)({ const double t156941 = (-9.0); set(self, NM(2383), Value(t156941), SITE(95994)); t156941; });
(void)({ const double t156942 = 0.0; set(self, NM(117), Value(t156942), SITE(95995)); t156942; });
(void)({ const Value t156943 = null; set(self, NM(152), t156943, SITE(95996)); t156943; });
(void)({ const Value t156944 = null; set(self, NM(806), t156944, SITE(95997)); t156944; });
(void)({ const Value t156945 = null; set(self, NM(359), t156945, SITE(95998)); t156945; });
(void)({ const Value t156946 = null; set(self, NM(146), t156946, SITE(95999)); t156946; });
(void)({ const bool t156947 = false; set(self, NM(656), Value(t156947), SITE(96000)); t156947; });
(void)({ const double t156948 = 0.0; set(self, NM(2993), Value(t156948), SITE(96001)); t156948; });
(void)({ const Value t156949 = get(self, NM(1556), SITE(96002)); ({ const Value t156950[] = {Value(0.0)}; invoke(t156949, NM(204), SITE(96003), t156950, uint32_t(1)); }); });
(void)({ const double t156951 = 0.0; set(self, NM(3031), Value(t156951), SITE(96004)); t156951; });
return undefined;
}
// past 53083
Value w10570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67785 = c[0]; Value v_67786 = c[1]; Value to2_67787 = c[2]; Value me_67788 = c[3]; 
Value T6_67789 = get(self, NM(790), SITE(96261));
for (Walk t157193(get(T6_67789, NM(117), SITE(96262))); t157193.next();) { Value o_67790 = t157193.now();
{
if (truthy(({ const bool t157194 = less(get(o_67790, NM(370), SITE(96263)), Value(0.0), 1); t157194 ? Value(t157194) : get(o_67790, NM(780), SITE(96264)); }))) {
continue;
}
double d_67791 = (num(get(o_67790, NM(103), SITE(96265))) - num(s2_67785)); double half6_67792 = (num(({ Value t157195 = get(o_67790, NM(85), SITE(96266)); add(t157195, get(T6_67789, NM(85), SITE(96267))); })) / 2.0); Value u_67793 = add(v_67786, get(o_67790, NM(296), SITE(96268)));
if ((((d_67791 < ((-half6_67792) - 0.3)) || (((d_67791 - half6_67792) / Jmax(1.0, num(u_67793))) > 2.6)) || (less(u_67793, Value(0.5), 0) && (d_67791 > (half6_67792 + 3.0))))) {
continue;
}
Value y_67794 = ({ const Value t157196 = self; ({ const Value t157197[] = {o_67790}; invoke(t157196, NM(1136), SITE(96269), t157197, uint32_t(1)); }); }); Value f3_67795 = (({ Value t157203 = get(o_67790, NM(2987), SITE(96276)); equal(t157203, ({ 0.0; undefined; })); }) ? y_67794 : Value(({ double t157202 = ({ Value t157201 = ({ const Value t157198 = get(T6_67789, NM(4), SITE(96270)); ({ const Value t157199[] = {get(o_67790, NM(103), SITE(96271)), Value(({ Value t157200 = get(o_67790, NM(2987), SITE(96272)); (num(t157200) - num(get(get(o_67790, NM(806), SITE(96273)), NM(302), SITE(96274)))); })), Value((-1.0))}; invoke(t157198, NM(493), SITE(96275), t157199, uint32_t(3)); }); }); (num(t157201) - G.OURS_289); }); (t157202 / G.LANE_288); }))); double lane3_67796 = ({ double t157207 = ({ Value t157206 = ({ const Value t157204 = get(T6_67789, NM(4), SITE(96277)); ({ const Value t157205[] = {get(o_67790, NM(103), SITE(96278)), Value((-1.0)), Value((-1.0))}; invoke(t157204, NM(493), SITE(96279), t157205, uint32_t(3)); }); }); (num(t157206) - G.OURS_289); }); (t157207 / G.LANE_288); }); Value n3_67797 = add(({ const Value t157208 = self; ({ const Value t157209[] = {o_67790}; invoke(t157208, NM(450), SITE(96280), t157209, uint32_t(1)); }); }), Value(0.04)); double x_67798 = Jmin(num(y_67794), num(((d_67791 < (half6_67792 + 2.0)) ? y_67794 : f3_67795)));
if (((((Jmax(num(y_67794), num(f3_67795)) < (lane3_67796 + 0.16)) && less(get(o_67790, NM(296), SITE(96281)), Value(5.0), 1)) || ({ Value t157210 = add(Value(x_67798), n3_67797); less(t157210, Value(Jmin(num(me_67788), num(to2_67787))), 0); })) || (less(me_67788, Value((num(add(Value(Jmax(num(y_67794), num(f3_67795))), n3_67797)) - 0.1)), 1) && ({ Value t157211 = to2_67787; less(t157211, Value((num(add(Value(Jmax(num(y_67794), num(f3_67795))), n3_67797)) - 0.1)), 1); })))) {
continue;
}
(void)(to2_67787 = Value(({ Value t157212 = to2_67787; Jmin(num(t157212), (x_67798 - num(n3_67797))); })));
}
}
return to2_67787;
}
// comes 53718
Value w10609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68108 = c[0]; Value c2_68109 = c[1]; 
Value T6_68110 = get(self, NM(790), SITE(97346)); double gap3_68111 = ({ double t158217 = ({ double t158215 = ({ Value t158214 = get(({ const Value t158212 = self; ({ const Value t158213[] = {c2_68109, get(o_68108, NM(370), SITE(97347))}; invoke(t158212, NM(1286), SITE(97348), t158213, uint32_t(2)); }); }), NM(103), SITE(97349)); (num(t158214) - num(get(o_68108, NM(103), SITE(97350)))); }); (t158215 * num(get(o_68108, NM(370), SITE(97351)))); }); (t158217 + (num(({ Value t158216 = get(o_68108, NM(85), SITE(97352)); add(t158216, get(c2_68109, NM(85), SITE(97353))); })) / 2.0)); }); double t_68112 = (gap3_68111 / Jmax(2.0, ({ Value t158218 = get(o_68108, NM(296), SITE(97354)); (num(t158218) - num(get(c2_68109, NM(296), SITE(97355)))); })));
if ((({ double t158222 = ({ double t158220 = ({ Value t158219 = get(c2_68109, NM(103), SITE(97356)); (num(t158219) - num(get(o_68108, NM(103), SITE(97357)))); }); (t158220 * num(get(o_68108, NM(370), SITE(97358)))); }); (t158222 - (num(({ Value t158221 = get(o_68108, NM(85), SITE(97359)); add(t158221, get(c2_68109, NM(85), SITE(97360))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t158223(get(T6_68110, NM(117), SITE(97361))); t158223.next();) { Value q2_68118 = t158223.now();
if ((((({ Value t158224 = get(q2_68118, NM(370), SITE(97362)); !equal(t158224, get(o_68108, NM(370), SITE(97363))); }) && !truthy(get(q2_68118, NM(780), SITE(97364)))) && !truthy(({ const Value t158225[] = {q2_68118}; call(G.slow_1721, undefined, t158225, uint32_t(1)); }))) && ({ Value t158226 = get(q2_68118, NM(103), SITE(97365)); Value t158227 = get(q2_68118, NM(296), SITE(97366)); f10610(t158226, t158227, get(q2_68118, NM(85), SITE(97367)), o_68108, t_68112); }))) {
return Value(true);
}
}
return Value((((!equal(o_68108, T6_68110) && less(get(o_68108, NM(370), SITE(97368)), Value(0.0), 0)) && !equal(get(T6_68110, NM(3024), SITE(97369)), null)) && ({ Value t158228 = get(T6_68110, NM(103), SITE(97370)); double t158229 = Jmax(0.0, num(get(T6_68110, NM(296), SITE(97371)))); f10610(t158228, Value(t158229), get(T6_68110, NM(85), SITE(97372)), o_68108, t_68112); })));
}
// at5 54116
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value l_68271 = c[0]; Value h4_68272 = c[1]; 
double i_68273 = Jmod(std::floor(num(h4_68272)), 24.0); double f3_68274 = (num(h4_68272) - std::floor(num(h4_68272)));
return ({ const Value t158777[] = {element(l_68271, i_68273), element(l_68271, Jmod((i_68273 + 1.0), 24.0)), Value(f3_68274)}; call(G.mix3_265, undefined, t158777, uint32_t(3)); });
}
// swing 54428
Value w10670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68387 = c[0]; 
return Value(Jmin(0.2, (({ double t159206 = std::fabs(num(({ const Value t159205 = ({ Value t159203; t159203 = ({ const Value t159204 = get(o_68387, NM(665), SITE(98366)); if (t159204.none()) goto L159202; get(t159204, NM(847), SITE(98367)); }); L159202: t159203; }); truthy(t159205) ? t159205 : Value(0.0); }))); (t159206 * num(get(o_68387, NM(85), SITE(98368)))); }) * 0.1)));
}
// function 56283
Value w10811(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69025 = num(c.fn->held_()[0]); const Value someLane_69039 = c.fn->held_()[1]; const Value on14_69051 = c.fn->held_()[2]; const Value pit3_69040 = c.fn->held_()[3]; const Value D11_69048 = c.fn->held_()[4]; const Value w_69023 = c.fn->held_()[5]; const Value free4_69033 = c.fn->held_()[6]; const Value N8_69026 = c.fn->held_()[7];  Value h4_69178 = c[0]; Value i_69179 = c[1]; 
double X_69180 = (S03_69025 + ({ Value t161486 = ({ const Value t161485[] = {Value(0.0)}; call(h4_69178, undefined, t161485, uint32_t(1)); }); (num(t161486) * G.CELL6_1813); })); double o_69181 = ({ double t161492 = f10798(Value(X_69180), ({ const Value t161487[] = {Value(1.0)}; call(h4_69178, undefined, t161487, uint32_t(1)); }), w_69023); (t161492 + ({ double t161491 = ({ double t161489 = (less(({ const Value t161488[] = {Value(2.0)}; call(h4_69178, undefined, t161488, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t161489 * G.TRACK_313); }); (t161491 * (0.8 + (0.4 * num(({ const Value t161490[] = {Value(3.0)}; call(h4_69178, undefined, t161490, uint32_t(1)); }))))); })); }); double n3_69182 = (less(({ const Value t161493[] = {Value(4.0)}; call(h4_69178, undefined, t161493, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10805(Value((X_69180 - 3.0)), Value((X_69180 + 5.0)), free4_69033, N8_69026))) {
{ Box* e_69183 = box(Value(0.0));
for (bool t161494 = false;; t161494 = true) { if (t161494) { e_69183 = box(e_69183->v); (e_69183->v = Value((num(e_69183->v) + 1.0)));
 } if (!less(e_69183->v, Value(n3_69182), 0)) break;
(void)({ const Value t161495[] = {Value(1.0), Value((X_69180 + ({ Value t161497 = e_69183->v; (num(t161497) * (1.1 + (1.3 * num(({ const Value t161496[] = {Value(5.0)}; call(h4_69178, undefined, t161496, uint32_t(1)); }))))); }))), Value((o_69181 + (({ Value t161499 = e_69183->v; (num(t161499) * (num(({ const Value t161498[] = {Value(6.0)}; call(h4_69178, undefined, t161498, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t161503 = Value(function(w10812, "", 1, {h4_69178, Value(reinterpret_cast<uint64_t>(e_69183), 0)}, 2)); double t161504 = (0.26 + ({ double t161501 = (0.3 * num(({ const Value t161500[] = {Value(7.0)}; call(h4_69178, undefined, t161500, uint32_t(1)); }))); (t161501 / num(add(Value(1.0), e_69183->v))); })); f10802(t161503, t161504, (1.0 + (0.7 * num(({ const Value t161502[] = {Value(8.0)}; call(h4_69178, undefined, t161502, uint32_t(1)); }))))); }), made(SHAPE(1489), {Value(({ double t161506 = (num(D11_69048) * 0.86); (t161506 + (0.16 * num(({ const Value t161505[] = {Value(10.0)}; call(h4_69178, undefined, t161505, uint32_t(1)); })))); }))})}; call(pit3_69040, undefined, t161495, uint32_t(5)); });
} }
}
return undefined;
}
// harp 56663
Value w10917(const Call& c) { Globals& G = *now_; (void)c;     Value t_69536 = c[0]; 
return made(SHAPE(1714), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t162119[] = {Value((num(t_69536) * 5.0))}; call(G.sin3_1842, undefined, t162119, uint32_t(1)); })))), Value((0.03 * num(({ const Value t162120[] = {Value((num(t_69536) * 2.5))}; call(G.sin3_1842, undefined, t162120, uint32_t(1)); }))))});
}
// catch 56713
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value t_69572 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t162173[] = {Value((num(t_69572) * 3.0))}; call(G.sin3_1842, undefined, t162173, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// tree 56718
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value t_69577 = c[0]; 
return made(SHAPE(1725), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t162180[] = {Value((num(t_69577) * 1.7))}; call(G.sin3_1842, undefined, t162180, uint32_t(1)); }))))});
}
// own4 60670
Value w11049(const Call& c) { (void)c;     Value o_69892 = c[0]; 
Value q2_69893 = glue({({ const Value t162715 = get(o_69892, NM(80), SITE(101264)); !t162715.none() ? t162715 : TX(2); }), get(o_69892, NM(460), SITE(101265)), get(o_69892, NM(258), SITE(101266)), get(o_69892, NM(284), SITE(101267))});
double h4_69894 = 7.0;
{ double i_69895 = 0.0;
for (; ({ double t162717 = i_69895; less(Value(t162717), lengthOf(q2_69893, SITE(101268)), 0); }); (i_69895 = (i_69895 + 1.0))) {
(void)(h4_69894 = double(i32(num(({ double t162720 = (h4_69894 * 31.0); add(Value(t162720), ({ const Value t162718 = q2_69893; ({ const Value t162719[] = {Value(i_69895)}; invoke(t162718, NM(513), SITE(101269), t162719, uint32_t(1)); }); })); }))) | i32(0.0)));
} }
return Value(Jmod(double(u32(h4_69894) >> (u32(0.0) & 31)), 997.0));
}
// function 61428
Value w11165(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70286 = c.fn->held_()[0];  Value a2_70287 = c[0]; 
return ({ const Value t163545 = ({ const Value t163542 = ({ const Value t163539 = get(a2_70287, NM(664), SITE(101907)); !truthy(t163539) ? t163539 : Value(!truthy(get(a2_70287, NM(1135), SITE(101908)))); }); !truthy(t163542) ? t163542 : Value(less(({ const Value t163540[] = {Value(({ Value t163541 = get(a2_70287, NM(7), SITE(101909)); (num(t163541) - num(get(q2_70286, NM(7), SITE(101910)))); }))}; call(G.abs6_2049, undefined, t163540, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t163545) ? t163545 : Value(less(({ const Value t163543[] = {Value(({ Value t163544 = get(a2_70287, NM(493), SITE(101911)); (num(t163544) - num(get(q2_70286, NM(493), SITE(101912)))); }))}; call(G.abs6_2049, undefined, t163543, uint32_t(1)); }), Value(0.5), 0)); });
}
// others 62890
Value w11252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(495), SITE(102850))) ? ({ const Value t165139 = get(self, NM(117), SITE(102848)); ({ const Value t165140[] = {Value(function(w11253, "", 1, {}, 2))}; invoke(t165139, NM(70), SITE(102849), t165140, uint32_t(1)); }); }) : Value(array()));
}
// function 62926
Value w11268(const Call& c) { (void)c;   const Value x_70780 = c.fn->held_()[0];  const Value t165268 = listOf(c[0]); Value s2_70782 = element(t165268, 0.0); 
return Value(less(s2_70782, x_70780, 1));
}
// steps 63574
Value w11303(const Call& c) { (void)c;     Value who3_70954 = c[0]; Value list5_70955 = c[1]; Value t165850 = c[2]; if (t165850.undef()) t165850 = Value(object()); Value o_70956 = t165850; 
return Value(function(w11304, "", 1, {who3_70954, o_70956, list5_70955}, 0));
}
// function 68368
static Sleeper g11421(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71291 = c[0]; 
if ((({ double t167913 = G.BINS_2156; less(Value(t167913), add(element(get(S44_71291, NM(603), SITE(105109)), 0.0), Value(0.5)), 0); }) || ({ double t167914 = G.BINS_2156; (t167914 > (num(element(get(S44_71291, NM(603), SITE(105110)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_71292 = ({ const Value t167915 = S44_71291; ({ const Value t167916[] = {TX(1131)}; invoke(t167915, NM(1129), SITE(105111), t167916, uint32_t(1)); }); });
(void)({ const Value t167917 = TX(1140); set(a2_71292, NM(84), t167917, SITE(105112)); t167917; });
(void)(co_await Each{({ const Value t167918 = a2_71292; ({ const Value t167919[] = {Value((G.BINS_2156 + 1.8)), get(S44_71291, NM(493), SITE(105113))}; invoke(t167918, NM(1127), SITE(105114), t167919, uint32_t(2)); }); })});
(void)({ const double t167920 = (-1.0); set(a2_71292, NM(370), Value(t167920), SITE(105115)); t167920; });
Value hit3_71293 = ({ const Value t167921 = S44_71291; ({ const Value t167922[] = {Value(0.35)}; invoke(t167921, NM(124), SITE(105116), t167922, uint32_t(1)); }); }); Value c2_71294 = ({ const Value t167923 = S44_71291; ({ const Value t167924[] = {TX(1140), get(a2_71292, NM(7), SITE(105117)), get(S44_71291, NM(493), SITE(105118)), made(SHAPE(358), {Value(true)})}; invoke(t167923, NM(411), SITE(105119), t167924, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167925 = a2_71292; ({ const Value t167926[] = {TX(1390), Value(1.1)}; invoke(t167925, NM(1131), SITE(105120), t167926, uint32_t(2)); }); })});
(void)({ const Value t167927 = ({ 0.0; undefined; }); set(a2_71292, NM(84), t167927, SITE(105121)); t167927; });
(void)({ const bool t167928 = false; set(c2_71294, NM(1158), Value(t167928), SITE(105122)); t167928; });
double t_71295 = 0.0;
while ((t_71295 < 1.0)) {
{
(void)(t_71295 = ({ double t167929 = t_71295; (t167929 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t167932 = ({ double t167931 = (num(get(a2_71292, NM(7), SITE(105123))) - 0.3); (t167931 - ({ double t167930 = t_71295; (t167930 * (truthy(hit3_71293) ? 1.5 : 0.95)); })); }); set(c2_71294, NM(7), Value(t167932), SITE(105124)); t167932; });
(void)({ const double t167935 = Jmax(0.0, ({ double t167934 = (1.4 + (1.6 * t_71295)); (t167934 - ({ double t167933 = (3.0 * t_71295); (t167933 * t_71295); })); })); set(c2_71294, NM(145), Value(t167935), SITE(105125)); t167935; });
}
}
(void)({ const Value t167936 = S44_71291; ({ const Value t167937[] = {(truthy(hit3_71293) ? TX(1386) : TX(1421)), Value((-22.0)), c2_71294}; invoke(t167936, NM(1113), SITE(105126), t167937, uint32_t(3)); }); });
if (truthy(hit3_71293)) {
{
(void)({ const bool t167938 = true; set(c2_71294, NM(1135), Value(t167938), SITE(105127)); t167938; });
(void)(co_await Each{({ const Value t167939 = a2_71292; ({ const Value t167940[] = {TX(1236), Value(1.8)}; invoke(t167939, NM(1131), SITE(105128), t167940, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t167941 = 0.0; set(c2_71294, NM(145), Value(t167941), SITE(105129)); t167941; });
(void)(co_await Each{({ const Value t167942 = a2_71292; ({ const Value t167943[] = {TX(1382), Value(1.4)}; invoke(t167942, NM(1131), SITE(105130), t167943, uint32_t(2)); }); })});
if (truthy(({ const Value t167944 = S44_71291; ({ const Value t167945[] = {Value(0.7)}; invoke(t167944, NM(124), SITE(105131), t167945, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167946 = a2_71292; ({ const Value t167947[] = {add(get(c2_71294, NM(7), SITE(105132)), Value(0.3)), get(S44_71291, NM(493), SITE(105133))}; invoke(t167946, NM(1127), SITE(105134), t167947, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167948 = a2_71292; ({ const Value t167949[] = {TX(1234), Value(1.2)}; invoke(t167948, NM(1131), SITE(105135), t167949, uint32_t(2)); }); })});
(void)({ const bool t167950 = true; set(c2_71294, NM(1135), Value(t167950), SITE(105136)); t167950; });
(void)(co_await Each{({ const Value t167951 = a2_71292; ({ const Value t167952[] = {Value((G.BINS_2156 + 0.6)), get(S44_71291, NM(493), SITE(105137))}; invoke(t167951, NM(1127), SITE(105138), t167952, uint32_t(2)); }); })});
(void)({ const double t167953 = (-1.0); set(a2_71292, NM(370), Value(t167953), SITE(105139)); t167953; });
(void)(co_await Each{({ const Value t167954 = a2_71292; ({ const Value t167955[] = {TX(117), Value(1.0)}; invoke(t167954, NM(1131), SITE(105140), t167955, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t167956 = true; set(c2_71294, NM(1135), Value(t167956), SITE(105141)); t167956; });
(void)({ const Value t167957 = S44_71291; ({ const Value t167958[] = {TX(1140), get(c2_71294, NM(7), SITE(105142)), get(S44_71291, NM(493), SITE(105143)), Value(90.0)}; invoke(t167957, NM(1140), SITE(105144), t167958, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t167959 = a2_71292; invoke(t167959, NM(143), SITE(105145), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11421(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11421(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68454
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71303 = c.fn->held_()[0]; const Value i_71324 = c.fn->held_()[1]; const Value b_71323 = c.fn->held_()[2]; const bool walks2_71306 = truthy(c.fn->held_()[3]); const Value to2_71313 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t168082 = S44_71303; ({ const Value t168083[] = {Value((num(i_71324) * num(({ const Value t168084 = S44_71303; ({ const Value t168085[] = {Value(0.05), Value(0.3)}; invoke(t168084, NM(126), SITE(105227), t168085, uint32_t(2)); }); }))))}; invoke(t168082, NM(1069), SITE(105228), t168083, uint32_t(1)); }); })});
(void)({ const double t168086 = 1.0; set(b_71323, NM(1132), Value(t168086), SITE(105229)); t168086; });
if (walks2_71306) {
(void)(co_await Each{({ const Value t168087 = b_71323; ({ const Value t168088[] = {to2_71313, made(SHAPE(270), {Value(1.6)})}; invoke(t168087, NM(143), SITE(105230), t168088, uint32_t(2)); }); })});
} else {
(void)(co_await Each{({ const Value t168089 = b_71323; ({ const Value t168090[] = {({ Value t168093 = get(b_71323, NM(7), SITE(105231)); add(t168093, Value((num(to2_71313) * num(({ const Value t168091 = S44_71303; ({ const Value t168092[] = {Value(12.0), Value(16.0)}; invoke(t168091, NM(126), SITE(105232), t168092, uint32_t(2)); }); }))))); }), ({ const Value t168094 = S44_71303; ({ const Value t168095[] = {Value(6.0), Value(9.0)}; invoke(t168094, NM(126), SITE(105233), t168095, uint32_t(2)); }); }), made(SHAPE(343), {Value(false)})}; invoke(t168089, NM(1146), SITE(105234), t168090, uint32_t(3)); }); })});
}
(void)({ const bool t168096 = true; set(b_71323, NM(1135), Value(t168096), SITE(105235)); t168096; });
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68667
Value w11453(const Call& c) { (void)c;     Value a2_71383 = c[0]; 
return Value(({ const double t168532 = 1.0; set(a2_71383, NM(370), Value(t168532), SITE(105543)); t168532; }));
}
// deep 69289
Value w11466(const Call& c) { (void)c;     Value x_71419 = c[0]; Value z_71420 = c[1]; Value b_71421 = c[2]; Value X_71422 = c[3]; Value Z7_71423 = c[4]; Value w_71424 = c[5]; Value d_71425 = c[6]; 
double u_71426 = ((num(x_71419) - num(X_71422)) / num(w_71424)); double v_71427 = ((num(z_71420) - num(Z7_71423)) / num(d_71425));
return Value(((u_71426 * u_71426) + (v_71427 * v_71427)));
}
// through 69515
static Sleeper g11476(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71475 = c[0]; 
const Value t168832 = self; needObject(t168832); Value S44_71476 = get(t168832, NM(846), SITE(105785)); Value D11_71477 = get(get(get(self, NM(1083), SITE(105786)), NM(1136), SITE(105787)), NM(1073), SITE(105788)); Value X_71478 = add(D11_71477, Value(((Jmod(num(get(self, NM(80), SITE(105789))), 3.0) - 1.0) * 0.22))); Value step5_71479 = Value(function(w11477, "step5", 2, {}, 0)); Value R6_71480 = get(get(self, NM(1083), SITE(105790)), NM(673), SITE(105791));
if (!truthy(into2_71475)) {
{
(void)({ const bool t168833 = false; set(self, NM(664), Value(t168833), SITE(105792)); t168833; });
(void)({ const double t168834 = 1.0; set(self, NM(1184), Value(t168834), SITE(105793)); t168834; });
(void)({ const Value t168835 = X_71478; set(self, NM(7), t168835, SITE(105794)); t168835; });
(void)({ const double t168836 = 25.5; set(self, NM(493), Value(t168836), SITE(105795)); t168836; });
(void)({ const Value t168837 = self; invoke(t168837, NM(780), SITE(105796), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t168838 = S44_71476; ({ const Value t168839[] = {Value(2.6)}; invoke(t168838, NM(1069), SITE(105797), t168839, uint32_t(1)); }); })});
}
}
(void)({ const double t168840 = 2.0; set(self, NM(1184), Value(t168840), SITE(105798)); t168840; });
(void)(co_await Each{({ const Value t168841 = S44_71476; ({ const Value t168842[] = {Value(function(w11478, "", 0, {R6_71480}, 2)), Value(4.0)}; invoke(t168841, NM(1142), SITE(105799), t168842, uint32_t(2)); }); })});
if (truthy(into2_71475)) {
{
(void)(co_await Each{({ const Value t168843[] = {self, Value(25.5)}; call(step5_71479, undefined, t168843, uint32_t(2)); })});
(void)({ const double t168844 = 1.0; set(self, NM(1184), Value(t168844), SITE(105800)); t168844; });
(void)({ const Value t168845 = X_71478; set(self, NM(7), t168845, SITE(105801)); t168845; });
(void)({ const double t168846 = 1.0; set(self, NM(370), Value(t168846), SITE(105802)); t168846; });
(void)(co_await Each{({ const Value t168847 = S44_71476; ({ const Value t168848[] = {Value(function(w11479, "", 0, {R6_71480}, 2)), Value(6.0)}; invoke(t168847, NM(1142), SITE(105803), t168848, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168849 = S44_71476; ({ const Value t168850[] = {Value(2.6)}; invoke(t168849, NM(1069), SITE(105804), t168850, uint32_t(1)); }); })});
(void)({ const bool t168851 = true; set(self, NM(664), Value(t168851), SITE(105805)); t168851; });
(void)({ const Value t168852 = D11_71477; set(self, NM(7), t168852, SITE(105806)); t168852; });
(void)({ const Value t168853 = get(G.IN_2056, NM(149), SITE(105807)); set(self, NM(493), t168853, SITE(105808)); t168853; });
}
} else {
(void)(co_await Each{({ const Value t168854[] = {self, Value(24.35)}; call(step5_71479, undefined, t168854, uint32_t(2)); })});
}
(void)({ const double t168855 = 0.0; set(self, NM(1184), Value(t168855), SITE(105809)); t168855; });
co_return undefined;
}
Value w11476(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11476(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69516
static Sleeper g11477(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71481 = c[0]; Value z_71482 = c[1]; 
while (less(({ const Value t168856[] = {Value((num(get(a2_71481, NM(493), SITE(105810))) - num(z_71482)))}; call(G.abs8_2190, undefined, t168856, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71483 = ({ const Value t168857[] = {({ const Value t168858[] = {Value((num(get(a2_71481, NM(493), SITE(105811))) - num(z_71482)))}; call(G.abs8_2190, undefined, t168858, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2188, undefined, t168857, uint32_t(2)); });
(void)({ const Value t168859 = a2_71481; const Value t168861 = get(t168859, NM(493), SITE(105812)); const Value t168862 = add(t168861, Value((Jsign((num(z_71482) - num(get(a2_71481, NM(493), SITE(105813))))) * num(q2_71483)))); set(t168859, NM(493), t168862, SITE(105814)); t168862; });
(void)({ const Value t168863 = a2_71481; ({ const Value t168864[] = {q2_71483, Value(0.9)}; invoke(t168863, NM(1877), SITE(105815), t168864, uint32_t(2)); }); });
}
}
(void)({ const Value t168865 = a2_71481; invoke(t168865, NM(780), SITE(105816), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11477(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11477(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// on14 70361
Value f11603(Value a2_71881, Value b_71882, Value l_71879, Value P15_71873) { 
return ({ const Value t170160 = l_71879; ({ const Value t170161[] = {Value(function(w11604, "", 1, {a2_71881, P15_71873, b_71882}, 2))}; invoke(t170160, NM(73), SITE(107049), t170161, uint32_t(1)); }); });
}
// wheel 72627
Value w11838(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2413;
}
// tow 72977
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73030 = c[0]; Value seed2_73031 = c[1]; Value r4_73032 = c[2]; Value p_73033 = c[3]; 
Value l_73034 = Value(array()); double foot8_73035 = 0.06; Value look7_73036 = call(r4_73032, undefined, nullptr, uint32_t(0)); bool slim4_73037 = less(look7_73036, Value(0.3), 0); bool fat_73038 = less(look7_73036, Value(0.68), 1); Value big4_73039 = ({ const Value t172448[] = {Value(0.68), Value(0.88)}; call(r4_73032, undefined, t172448, uint32_t(2)); }); double x_73040 = (num(W9_73030) * num(({ const Value t172449[] = {Value(0.42), Value(0.58)}; call(r4_73032, undefined, t172449, uint32_t(2)); })));
(void)({ const Value t172450[] = {l_73034, r4_73032, Value((num(W9_73030) * num(({ const Value t172451[] = {Value(0.05), Value(0.14)}; call(r4_73032, undefined, t172451, uint32_t(2)); })))), Value((num(W9_73030) * num(({ const Value t172452[] = {Value(0.84), Value(0.95)}; call(r4_73032, undefined, t172452, uint32_t(2)); })))), Value(foot8_73035), ({ const Value t172453[] = {Value(0.07), Value(0.13)}; call(r4_73032, undefined, t172453, uint32_t(2)); }), Value(std::ceil((num(W9_73030) * 10.0)))}; call(G.bank2_2274, undefined, t172450, uint32_t(7)); });
(void)({ double t172458 = (num(W9_73030) * num((slim4_73037 ? ({ const Value t172454[] = {Value(0.15), Value(0.19)}; call(r4_73032, undefined, t172454, uint32_t(2)); }) : (fat_73038 ? ({ const Value t172455[] = {Value(0.27), Value(0.33)}; call(r4_73032, undefined, t172455, uint32_t(2)); }) : ({ const Value t172456[] = {Value(0.2), Value(0.26)}; call(r4_73032, undefined, t172456, uint32_t(2)); }))))); double t172459 = (slim4_73037 ? 2.0 : (fat_73038 ? (4.0 + double(i32((num(call(r4_73032, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1963(l_73034, r4_73032, x_73040, Value(foot8_73035), big4_73039, Value(t172458), t172459, ({ const Value t172457[] = {Value((-0.22)), Value(0.03)}; call(r4_73032, undefined, t172457, uint32_t(2)); }), W9_73030, undefined); });
return listed({({ const Value t172460[] = {l_73034, p_73033, Value(x_73040), Value(foot8_73035)}; call(G.grown3_2275, undefined, t172460, uint32_t(4)); }), made(SHAPE(1827), {Value(3.0), Value(7.0), Value(foot8_73035), Value(1.0)}), made(SHAPE(1828), {Value(foot8_73035), Value((truthy(({ Value t172462; t172462 = ({ const Value t172463 = p_73033; if (t172463.none()) goto L172461; get(t172463, NM(456), SITE(108515)); }); L172461: t172462; })) ? 0.4 : 1.0)), Value((truthy(({ Value t172465; t172465 = ({ const Value t172466 = p_73033; if (t172466.none()) goto L172464; get(t172466, NM(456), SITE(108516)); }); L172464: t172465; })) ? 0.75 : 0.1)), Value(0.4), Value(0.62), Value(0.35)})});
}
// pour 73041
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73057 = c[0]; Value seed2_73058 = c[1]; Value ph_73059 = c[2]; 
Value r4_73060 = ({ const Value t172501[] = {seed2_73058, Value(18.0)}; call(G.dice3_2270, undefined, t172501, uint32_t(2)); }); Value s2_73061 = ({ const Value t172502[] = {seed2_73058, Value(5.0)}; call(G.hash_268, undefined, t172502, uint32_t(2)); }); Value lean6_73062 = ({ const Value t172503[] = {Value(0.1), Value(0.42)}; call(r4_73060, undefined, t172503, uint32_t(2)); }); double n3_73063 = (less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73064 = Value(array());
{ double i_73066 = 0.0;
for (; (i_73066 < n3_73063); (i_73066 = (i_73066 + 1.0))) {
(void)({ const Value t172505 = C7_73064; ({ const Value t172506[] = {listed({Value(({ double t172508 = (num(W9_73057) * ((n3_73063 > 1.0) ? (0.33 + (0.34 * i_73066)) : 0.48)); (t172508 + (num(({ const Value t172507[] = {Value((-0.05)), Value(0.05)}; call(r4_73060, undefined, t172507, uint32_t(2)); })) * num(W9_73057))); })), Value((num(W9_73057) * num(({ const Value t172509[] = {Value(0.09), Value(0.15)}; call(r4_73060, undefined, t172509, uint32_t(2)); })))), ({ const Value t172510[] = {Value(0.7), Value(1.0)}; call(r4_73060, undefined, t172510, uint32_t(2)); })})}; invoke(t172505, NM(2), SITE(108519), t172506, uint32_t(1)); }); });
} }
double reach9_73065 = ({ Value t172512 = ({ const Value t172511[] = {Value(0.0), Value(0.35)}; call(r4_73060, undefined, t172511, uint32_t(2)); }); (num(t172512) * (less(call(r4_73060, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11867, "", 2, {lean6_73062, s2_73061, ph_73059, C7_73064, Value(reach9_73065)}, 2));
}
// wisp 73128
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73180 = c[0]; Value seed2_73181 = c[1]; Value ph_73182 = c[2]; 
Value r4_73183 = ({ const Value t172687[] = {seed2_73181, Value(18.0)}; call(G.dice3_2270, undefined, t172687, uint32_t(2)); }); Value l_73184 = Value(array()); double n3_73185 = (3.0 + double(i32((num(call(r4_73183, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_73186 = ({ const Value t172688[] = {Value((-0.42)), Value(0.42)}; call(r4_73183, undefined, t172688, uint32_t(2)); }); Value q0_73187 = ({ const Value t172689[] = {Value(0.0), Value(9.0)}; call(r4_73183, undefined, t172689, uint32_t(2)); });
{ double i_73188 = 0.0;
for (; (i_73188 < n3_73185); (i_73188 = (i_73188 + 1.0))) {
(void)({ const Value t172691 = l_73184; ({ const Value t172692[] = {listed({Value((num(W9_73180) * num(({ const Value t172693[] = {Value(0.28), Value(0.72)}; call(r4_73183, undefined, t172693, uint32_t(2)); })))), ({ const Value t172694[] = {Value(0.3), Value(0.7)}; call(r4_73183, undefined, t172694, uint32_t(2)); }), Value((num(W9_73180) * num(({ const Value t172695[] = {Value(0.22), Value(0.42)}; call(r4_73183, undefined, t172695, uint32_t(2)); })))), ({ const Value t172696[] = {Value(0.07), Value(0.17)}; call(r4_73183, undefined, t172696, uint32_t(2)); }), add(ang_73186, ({ const Value t172697[] = {Value((-0.16)), Value(0.16)}; call(r4_73183, undefined, t172697, uint32_t(2)); })), ({ const Value t172698[] = {Value((-0.6)), Value(0.6)}; call(r4_73183, undefined, t172698, uint32_t(2)); }), ({ const Value t172699[] = {Value(0.55), Value(1.0)}; call(r4_73183, undefined, t172699, uint32_t(2)); }), ({ const Value t172700[] = {Value(0.0), Value(9.0)}; call(r4_73183, undefined, t172700, uint32_t(2)); }), ({ const Value t172701[] = {Value((-0.5)), Value(0.5)}; call(r4_73183, undefined, t172701, uint32_t(2)); })})}; invoke(t172691, NM(2), SITE(108523), t172692, uint32_t(1)); }); });
} }
return Value(function(w11876, "", 2, {q0_73187, ph_73182, l_73184}, 2));
}
// pass 73971
Value w11929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73574 = c[0]; 
Value stay_73575 = get(get(K2_73574, NM(268), SITE(108720)), NM(1123), SITE(108721)); Value at19_73576 = (truthy(stay_73575) ? get(stay_73575, NM(219), SITE(108722)) : get(K2_73574, NM(502), SITE(108723))); Value l_73577 = get(self, NM(1286), SITE(108724)); Value t_73578 = get(get(K2_73574, NM(268), SITE(108725)), NM(174), SITE(108726));
({ const Value t173237 = self; const Value t173239 = get(t173237, NM(639), SITE(108727)); const double t173240 = (num(t173239) + 1.0); set(t173237, NM(639), Value(t173240), SITE(108728)); t173240; });
bool leap3_73579 = (!truthy(l_73577) || !!truthy(({ const Value t173241 = stay_73575; !truthy(t173241) ? t173241 : get(stay_73575, NM(485), SITE(108729)); })));
if (truthy(l_73577)) {
{
double gap3_73580 = (num(at19_73576) - num(get(l_73577, NM(81), SITE(108730)))); double way4_73581 = std::fabs(({ Value t173242 = get(K2_73574, NM(103), SITE(108731)); (num(t173242) - num(get(l_73577, NM(103), SITE(108732)))); })); double d_73582 = (num(t_73578) - num(get(l_73577, NM(174), SITE(108733)))); double h4_73583 = std::fabs((d_73582 - (24.0 * Jround((d_73582 / 24.0))))); double long4_73584 = Jmax(0.0, gap3_73580);
(void)({ const Value t173244 = ({ const Value t173243[] = {Value(gap3_73580), Value(0.0), Value((truthy(stay_73575) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t173243, uint32_t(3)); }); set(self, NM(1307), t173244, SITE(108734)); t173244; });
if (((((gap3_73580 < (-1.0)) || (way4_73581 > (300.0 + (130.0 * long4_73584)))) || (h4_73583 > (0.06 + (0.1 * long4_73584)))) || ((!truthy(stay_73575) && (gap3_73580 > 2.0)) && (way4_73581 > 60.0)))) {
(void)(leap3_73579 = true);
}
}
} else {
(void)({ const double t173245 = 0.0; set(self, NM(1307), Value(t173245), SITE(108735)); t173245; });
}
if (leap3_73579) {
(void)({ const Value t173246 = (truthy(stay_73575) ? at19_73576 : add(at19_73576, Value(0.15))); set(self, NM(1530), t173246, SITE(108736)); t173246; });
}
(void)({ const bool t173247 = less(at19_73576, get(self, NM(1530), SITE(108737)), 2); set(self, NM(485), Value(t173247), SITE(108738)); t173247; });
(void)({ const bool t173250 = ((!truthy(l_73577) || (std::fabs(({ Value t173248 = get(K2_73574, NM(4), SITE(108739)); (num(t173248) - num(get(l_73577, NM(4), SITE(108740)))); })) > 1.0)) || (std::fabs((({ Value t173249 = get(K2_73574, NM(116), SITE(108741)); (num(t173249) / num(get(l_73577, NM(116), SITE(108742)))); }) - 1.0)) > 0.2)); set(self, NM(3165), Value(t173250), SITE(108743)); t173250; });
(void)({ const Value t173251 = made(SHAPE(1840), {at19_73576, get(K2_73574, NM(103), SITE(108744)), t_73578, get(K2_73574, NM(4), SITE(108745)), get(K2_73574, NM(116), SITE(108746))}); set(self, NM(1286), t173251, SITE(108747)); t173251; });
if (truthy(({ const Value t173254 = ({ const bool t173252 = !truthy(stay_73575); !t173252 ? Value(t173252) : l_73577; }); !truthy(t173254) ? t173254 : ({ const bool t173253 = leap3_73579; t173253 ? Value(t173253) : get(self, NM(3165), SITE(108748)); }); }))) {
{
(void)({ const Value t173255 = add(get(self, NM(126), SITE(108749)), Value(24.0)); set(self, NM(1314), t173255, SITE(108750)); t173255; });
(void)({ const Value t173256 = add(get(self, NM(126), SITE(108751)), Value(150.0)); set(self, NM(1081), t173256, SITE(108752)); t173256; });
}
}
if (truthy(({ const Value t173258 = ({ const bool t173257 = leap3_73579; !t173257 ? Value(t173257) : l_73577; }); !truthy(t173258) ? t173258 : Value(!truthy(stay_73575)); }))) {
{
(void)({ const Value t173259 = null; set(self, NM(3158), t173259, SITE(108753)); t173259; });
for (Walk t173260(({ const Value t173261 = get(self, NM(663), SITE(108754)); invoke(t173261, NM(1411), SITE(108755), nullptr, uint32_t(0)); })); t173260.next();) { Value q2_73585 = t173260.now();
if (truthy(get(q2_73585, NM(907), SITE(108756)))) {
{
(void)({ const bool t173262 = true; set(q2_73585, NM(1390), Value(t173262), SITE(108757)); t173262; });
if (truthy(get(q2_73585, NM(1317), SITE(108758)))) {
{
(void)({ const Value t173263 = self; ({ const Value t173264[] = {get(q2_73585, NM(1317), SITE(108759))}; invoke(t173263, NM(735), SITE(108760), t173264, uint32_t(1)); }); });
(void)({ const Value t173265 = null; set(q2_73585, NM(1317), t173265, SITE(108761)); t173265; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(639), SITE(108762))), 60.0) == 0.0)) {
{
for (Walk t173266(get(self, NM(1309), SITE(108763))); t173266.next();) { const Value t173267 = listOf(t173266.now()); Value id_73586 = element(t173267, 0.0); Value q2_73587 = element(t173267, 1.0);
if (({ Value t173268 = get(q2_73587, NM(126), SITE(108764)); less(t173268, Value((num(get(self, NM(639), SITE(108765))) - 2.0)), 0); })) {
(void)({ const Value t173269 = get(self, NM(1309), SITE(108766)); ({ const Value t173270[] = {id_73586}; invoke(t173269, NM(115), SITE(108767), t173270, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// fits 74915
Value w11963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73752 = c[0]; 
Value T6_73753 = ({ const Value t173874 = ({ const Value t173873 = get(self, NM(766), SITE(109456)); !t173873.none() ? t173873 : get(self, NM(2668), SITE(109457)); }); !t173874.none() ? t173874 : Value(12.0); }); double h4_73754 = Jmod((Jmod(num(get(self, NM(174), SITE(109458))), 24.0) + 24.0), 24.0); double night11_73755 = (((h4_73754 < 7.5) || (h4_73754 > 21.0)) ? 1.0 : 0.0); Value arid_73756 = ({ const Value t173875 = get(self, NM(744), SITE(109459)); truthy(t173875) ? t173875 : Value(0.0); }); double sea_73757 = (((equal(get(get(self, NM(104), SITE(109460)), NM(80), SITE(109461)), TX(47)) || equal(get(get(self, NM(104), SITE(109462)), NM(80), SITE(109463)), TX(560))) || equal(get(get(self, NM(104), SITE(109464)), NM(80), SITE(109465)), TX(509))) ? 1.0 : 0.0);
if (equal(k_73752, TX(12033))) {
return Value((truthy(arid_73756) ? 0.0 : ({ double t173876 = (((h4_73754 > 1.0) && (h4_73754 < 8.0)) ? 1.0 : ((((h4_73754 > 22.0) || (h4_73754 <= 1.0)) || ((h4_73754 < 10.0) && less(T6_73753, Value(8.0), 0))) ? 0.5 : 0.0)); (t173876 * (less(T6_73753, Value(22.0), 1) ? 0.1 : (less(T6_73753, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_73752, TX(12034))) {
return Value((truthy(({ const bool t173878 = less(T6_73753, Value((-1.0)), 0); !t173878 ? Value(t173878) : ({ const double t173877 = night11_73755; truthy(t173877) ? Value(t173877) : Value((h4_73754 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_73752, TX(3550))) {
return Value((((less(T6_73753, Value(24.0), 1) && (h4_73754 > 10.0)) && (h4_73754 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_73752, TX(12035))) {
return Value((less(T6_73753, Value(14.0), 1) ? (((h4_73754 > 13.0) && (h4_73754 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_73752, TX(12036))) {
return Value((less(T6_73753, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12037))) {
return Value(((less(T6_73753, Value(16.0), 1) && !truthy(sea_73757)) ? 1.0 : (less(T6_73753, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_73752, TX(12038))) {
return Value((truthy(({ const double t173879 = sea_73757; !truthy(t173879) ? Value(t173879) : Value(less(T6_73753, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12039))) {
return Value((less(T6_73753, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_73752, TX(12040))) {
return arid_73756;
}
if ((((equal(k_73752, TX(12041)) || equal(k_73752, TX(12042))) || equal(k_73752, TX(12043))) || equal(k_73752, TX(3547)))) {
return Value((truthy(arid_73756) ? 0.35 : 1.0));
}
return Value(1.0);
}
// yard 75959
Value w12043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74164 = c[0]; Value i_74165 = c[1]; 
Value y_74166 = ({ const Value t175383 = get(self, NM(3208), SITE(110705)); ({ const Value t175384[] = {i_74165}; invoke(t175383, NM(75), SITE(110706), t175384, uint32_t(1)); }); });
if (({ Value t175385 = y_74166; !equal(t175385, ({ 0.0; undefined; })); })) {
return y_74166;
}
double G22_74167 = 620.0; Value S44_74168 = get(get(self, NM(4), SITE(110707)), NM(492), SITE(110708)); double X_74169 = (num(({ Value t175387 = add(i_74165, Value(0.15)); add(t175387, Value((0.7 * num(({ const Value t175386[] = {S44_74168, Value(1301.0), i_74165}; call(G.hash_268, undefined, t175386, uint32_t(3)); }))))); })) * G22_74167); Value p_74170 = ({ const Value t175388 = get(self, NM(4), SITE(110709)); ({ const Value t175389[] = {Value(X_74169), Value(12.0)}; invoke(t175388, NM(81), SITE(110710), t175389, uint32_t(2)); }); }); Value R6_74171 = ({ const Value t175391 = ({ Value t175390 = get(K2_74164, NM(646), SITE(110711)); element(t175390, get(p_74170, NM(650), SITE(110712))); }); truthy(t175391) ? t175391 : Value(object()); }); bool far8_74172 = less(({ const Value t175392[] = {({ const Value t175393 = get(self, NM(4), SITE(110713)); ({ const Value t175394[] = {Value(X_74169)}; invoke(t175393, NM(497), SITE(110714), t175394, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t175392, uint32_t(1)); }), Value(41.0), 1); double z_74173 = (far8_74172 ? (62.0 + (6.0 * num(({ const Value t175395[] = {S44_74168, Value(1303.0), i_74165}; call(G.hash_268, undefined, t175395, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t175396[] = {S44_74168, Value(1303.0), i_74165}; call(G.hash_268, undefined, t175396, uint32_t(3)); })))));
(void)(y_74166 = null);
if (truthy(({ const bool t175400 = (((((((less(({ const Value t175397[] = {S44_74168, Value(1302.0), i_74165}; call(G.hash_268, undefined, t175397, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74170, NM(720), SITE(110715)))) && !truthy(get(p_74170, NM(751), SITE(110716)))) && !truthy(get(p_74170, NM(487), SITE(110717)))) && !truthy(get(R6_74171, NM(724), SITE(110718)))) && !truthy(get(R6_74171, NM(699), SITE(110719)))) && !truthy(get(R6_74171, NM(487), SITE(110720)))) && less(get(p_74170, NM(42), SITE(110721)), Value(1500.0), 0)); !t175400 ? Value(t175400) : ({ const Value t175398 = K2_74164; ({ const Value t175399[] = {Value(X_74169), Value(75.0)}; invoke(t175398, NM(598), SITE(110722), t175399, uint32_t(2)); }); }); }))) {
(void)(y_74166 = made(SHAPE(1860), {Value(X_74169), Value(z_74173), i_74165, ({ const Value t175401[] = {get(get(self, NM(4), SITE(110723)), NM(104), SITE(110724))}; call(G.LANDSCAPE_2383, undefined, t175401, uint32_t(1)); }), Value(function(w12044, "h", 1, {S44_74168, i_74165}, 2))}));
}
if (less(get(get(self, NM(3208), SITE(110725)), NM(111), SITE(110726)), Value(80.0), 1)) {
(void)({ const Value t175402 = get(self, NM(3208), SITE(110727)); invoke(t175402, NM(530), SITE(110728), nullptr, uint32_t(0)); });
}
(void)({ const Value t175403 = get(self, NM(3208), SITE(110729)); ({ const Value t175404[] = {i_74165, y_74166}; invoke(t175403, NM(76), SITE(110730), t175404, uint32_t(2)); }); });
return y_74166;
}
// function 78512
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75742 = c[0]; 
return ({ const Value t178929[] = {p2_75742}; call(G.gearbox_2426, undefined, t178929, uint32_t(1)); });
}
// aero 78548
Value w12287(const Call& c) { (void)c;     Value p_75774 = c[0]; Value G22_75775 = c[1]; Value t178983 = c[2]; if (t178983.undef()) t178983 = Value(0.0); Value pitch_75776 = t178983; Value t178984 = c[3]; if (t178984.undef()) t178984 = Value(0.0); Value j_75777 = t178984; Value t178985 = c[4]; if (t178985.undef()) t178985 = Value(object()); Value o_75778 = t178985; 
return ({ const Value t178986 = p_75774; ({ const Value t178987[] = {Value(0.0), get(G22_75775, NM(61), SITE(113420)), Value(function(w12288, "", 1, {G22_75775, j_75777, o_75778}, 2)), pitch_75776}; invoke(t178986, NM(664), SITE(113421), t178987, uint32_t(4)); }); });
}
// still 78571
Value w12298(const Call& c) { Globals& G = *now_; (void)c;     Value x_75796 = c[0]; Value V5_75797 = c[1]; Value P15_75798 = c[2]; Value s2_75799 = c[3]; 
const Value t179013 = V5_75797; needObject(t179013); Value k_75800 = get(t179013, NM(152), SITE(113453)); Value X_75801 = get(t179013, NM(477), SITE(113454)); Value g_75802 = get(t179013, NM(8), SITE(113455)); Value w_75803 = get(t179013, NM(4), SITE(113456)); Value h4_75804 = get(t179013, NM(140), SITE(113457)); Value B14_75805 = get(V5_75797, NM(481), SITE(113458)); Value R6_75806 = ({ const Value t179014[] = {Value(53.0)}; call(G.rng_2471, undefined, t179014, uint32_t(1)); }); Value p_75807 = ({ const Value t179015[] = {x_75796, k_75800}; construct(G.Pen2_2405, t179015, uint32_t(2)); }); double L5_75808 = (num(w_75803) / num(k_75800)); bool late3_75809 = less(get(s2_75799, NM(488), SITE(113459)), Value(18.0), 1);
Value G22_75810 = ({ const Value t179016 = x_75796; ({ const Value t179017[] = {Value(0.0), Value(0.0), Value(0.0), B14_75805}; invoke(t179016, NM(301), SITE(113460), t179017, uint32_t(4)); }); });
(void)({ const Value t179018 = G22_75810; ({ const Value t179019[] = {Value(0.0), (late3_75809 ? TX(12274) : TX(12275))}; invoke(t179018, NM(45), SITE(113461), t179019, uint32_t(2)); }); });
(void)({ const Value t179020 = G22_75810; ({ const Value t179021[] = {Value(1.0), (late3_75809 ? TX(12276) : TX(12277))}; invoke(t179020, NM(45), SITE(113462), t179021, uint32_t(2)); }); });
(void)({ const Value t179022 = G22_75810; set(x_75796, NM(27), t179022, SITE(113463)); t179022; });
(void)({ const Value t179023 = x_75796; ({ const Value t179024[] = {Value(0.0), Value(0.0), w_75803, B14_75805}; invoke(t179023, NM(46), SITE(113464), t179024, uint32_t(4)); }); });

(void)({ const Value t179025 = p_75807; ({ const Value t179026[] = {Value(0.0), B14_75805, Value(function(w12300, "", 1, {Value(L5_75808), R6_75806, Value(late3_75809)}, 2))}; invoke(t179025, NM(81), SITE(113465), t179026, uint32_t(3)); }); });
(void)(G22_75810 = ({ const Value t179027 = x_75796; ({ const Value t179028[] = {Value(0.0), B14_75805, Value(0.0), h4_75804}; invoke(t179027, NM(301), SITE(113466), t179028, uint32_t(4)); }); }));
(void)({ const Value t179029 = G22_75810; ({ const Value t179030[] = {Value(0.0), f12299(TX(12278), TX(12279), late3_75809)}; invoke(t179029, NM(45), SITE(113467), t179030, uint32_t(2)); }); });
(void)({ const Value t179031 = G22_75810; ({ const Value t179032[] = {Value(1.0), f12299(TX(12280), TX(12281), late3_75809)}; invoke(t179031, NM(45), SITE(113468), t179032, uint32_t(2)); }); });
(void)({ const Value t179033 = G22_75810; set(x_75796, NM(27), t179033, SITE(113469)); t179033; });
(void)({ const Value t179034 = x_75796; ({ const Value t179035[] = {Value(0.0), B14_75805, w_75803, Value((num(h4_75804) - num(B14_75805)))}; invoke(t179034, NM(46), SITE(113470), t179035, uint32_t(4)); }); });
{ double n3_75824 = 0.0;
for (; (n3_75824 < 7.0); (n3_75824 = (n3_75824 + 1.0))) {
{
Value y_75825 = add(B14_75805, Value(({ double t179037 = (num(h4_75804) - num(B14_75805)); (t179037 * Jpow((n3_75824 / 7.0), 1.5)); })));
(void)({ const Value t179038 = TX(12282); set(x_75796, NM(27), t179038, SITE(113471)); t179038; });
(void)({ const Value t179039 = x_75796; ({ const Value t179040[] = {Value(0.0), y_75825, w_75803, Value((2.0 + (n3_75824 * 1.2)))}; invoke(t179039, NM(46), SITE(113472), t179040, uint32_t(4)); }); });
{ double a2_75826 = (num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_75826), w_75803, 0); (void)(a2_75826 = ({ double t179041 = a2_75826; (t179041 + ((0.16 + (0.06 * n3_75824)) * num(k_75800))); }))) {
{
double q2_75827 = ((0.05 + (0.022 * n3_75824)) * num(k_75800));
(void)({ const Value t179044 = f12299(({ Value t179043 = listed({TX(12238), TX(4660), TX(12283)}); element(t179043, std::floor((num(call(R6_75806, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12284), late3_75809); set(x_75796, NM(27), t179044, SITE(113473)); t179044; });
(void)({ const Value t179045 = x_75796; invoke(t179045, NM(119), SITE(113474), nullptr, uint32_t(0)); });
(void)({ const Value t179046 = x_75796; ({ const Value t179047[] = {Value(a2_75826), y_75825, Value(q2_75827), Value(M_PI), G.TAU30_2469}; invoke(t179046, NM(275), SITE(113475), t179047, uint32_t(5)); }); });
(void)({ const Value t179048 = x_75796; ({ const Value t179049[] = {Value((a2_75826 + q2_75827)), Value((num(y_75825) - (q2_75827 * 0.25))), Value((q2_75827 * 0.7)), Value(M_PI), G.TAU30_2469}; invoke(t179048, NM(275), SITE(113476), t179049, uint32_t(5)); }); });
(void)({ const Value t179050 = x_75796; invoke(t179050, NM(204), SITE(113477), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// climber 78852
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75912 = c[0]; Value x02_75913 = c[1]; Value k_75914 = c[2]; 
Value leaf4_75916 = Value(array()); double n3_75917 = (less(k_75914, Value(1.0), 0) ? 11.0 : 15.0); double top3_75918 = (0.93 + (0.06 * num(f12332(199.0, s2_75912))));
{ double i_75920 = 0.0;
for (; (i_75920 < n3_75917); (i_75920 = (i_75920 + 1.0))) {
{
double u_75921 = (({ double t179258 = i_75920; (t179258 + (0.6 * num(f12332(i_75920, s2_75912)))); }) / n3_75917); double y_75922 = (0.03 + ((top3_75918 * 0.97) * u_75921));
if (((u_75921 < 0.5) && less(f12332((20.0 + i_75920), s2_75912), Value(0.3), 0))) {
continue;
}
double w_75923 = ({ Value t179260 = ({ const Value t179259[] = {Value(0.03), Value(0.068), Value(Jmin(1.0, (u_75921 * 1.5)))}; call(G.mix3_265, undefined, t179259, uint32_t(3)); }); (num(t179260) * (0.7 + (0.6 * num(f12332((40.0 + i_75920), s2_75912))))); });
(void)({ const Value t179261 = leaf4_75916; ({ const Value t179262[] = {({ const Value t179263[] = {Value(({ double t179264 = (num(s2_75912) * 23.0); (t179264 + i_75920); })), add(x02_75913, Value((((num(f12332((60.0 + i_75920), s2_75912)) - 0.5) * 0.07) * (0.5 + u_75921)))), Value(y_75922), Value(w_75923), Value(((0.034 + (0.014 * num(f12332((80.0 + i_75920), s2_75912)))) / num(k_75914))), Value((less(k_75914, Value(1.0), 0) ? 9.0 : 11.0)), Value(0.5)}; call(G.tuft_2510, undefined, t179263, uint32_t(7)); })}; invoke(t179261, NM(2), SITE(113568), t179262, uint32_t(1)); }); });
if (((u_75921 > 0.45) && ({ Value t179265 = f12332((100.0 + i_75920), s2_75912); less(t179265, Value((0.65 * num(k_75914))), 0); }))) {
{
double d_75924 = (less(f12332((120.0 + i_75920), s2_75912), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t179266 = leaf4_75916; ({ const Value t179267[] = {({ const Value t179268[] = {Value(({ double t179269 = (num(s2_75912) * 41.0); (t179269 + i_75920); })), add(x02_75913, Value((d_75924 * (0.055 + (0.05 * num(f12332((140.0 + i_75920), s2_75912))))))), Value(((y_75922 - 0.03) - (0.02 * num(f12332((160.0 + i_75920), s2_75912))))), Value(0.03), Value(0.042), Value(9.0), Value(0.5)}; call(G.tuft_2510, undefined, t179268, uint32_t(7)); })}; invoke(t179266, NM(2), SITE(113569), t179267, uint32_t(1)); }); });
}
}
}
} }
return ({ Arr* t179270 = array(2); t179270->push(({ const Value t179271[] = {x02_75913, Value(0.0), x02_75913, Value(0.99), Value(0.004), Value(0.003)}; call(G.pole_2511, undefined, t179271, uint32_t(6)); })); spread(t179270, leaf4_75916); Value{t179270}; });
}
// hex5 80289
Value w12397(const Call& c) { (void)c;     Value s2_76333 = c[0]; 
return ({ const Value t180008 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180009[] = {Value(function(w12398, "", 1, {s2_76333}, 2))}; invoke(t180008, NM(16), SITE(114114), t180009, uint32_t(1)); }); });
}
// romanchurch 86960
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77179 = c[0]; Value i_77180 = c[1]; Value T6_77181 = c[2]; 
Value P15_77182 = ({ const Value t181746[] = {K2_77179, T6_77181, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t181747 = T6_77181; ({ const Value t181748[] = {Value(1.0)}; invoke(t181747, NM(61), SITE(115092), t181748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t181746, uint32_t(3)); }); Value q2_77183 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t181749 = P15_77182; ({ const Value t181750[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77183, G.TERRA_2695, Value(0.0)}; invoke(t181749, NM(282), SITE(115093), t181750, uint32_t(8)); }); });
(void)({ const Value t181751 = P15_77182; ({ const Value t181752[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77180, NM(492), SITE(115094)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t181751, NM(569), SITE(115095), t181752, uint32_t(10)); }); });
(void)({ const Value t181753 = P15_77182; ({ const Value t181754[] = {listed({({ const Value t181755 = global(NM(122), SITE(115096)); ({ const Value t181756[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12543, "", 2, {}, 2))}; invoke(t181755, NM(123), SITE(115097), t181756, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t181753, NM(210), SITE(115098), t181754, uint32_t(3)); }); });
(void)({ const Value t181757 = P15_77182; ({ const Value t181758[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77183}; invoke(t181757, NM(562), SITE(115099), t181758, uint32_t(2)); }); });
(void)({ const Value t181759[] = {P15_77182, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t181760 = T6_77181; ({ const Value t181761[] = {Value(2.0)}; invoke(t181760, NM(61), SITE(115100), t181761, uint32_t(1)); }); }))))), Value(5.4), get(i_77180, NM(492), SITE(115101)), Value((less(({ const Value t181762 = T6_77181; ({ const Value t181763[] = {Value(3.0)}; invoke(t181762, NM(61), SITE(115102), t181763, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77183}; call(G.bell3_2706, undefined, t181759, uint32_t(8)); });
(void)({ const Value t181764 = P15_77182; ({ const Value t181765[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t181764, NM(562), SITE(115103), t181765, uint32_t(2)); }); });
(void)({ const Value t181766 = P15_77182; ({ const Value t181767[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t181766, NM(567), SITE(115104), t181767, uint32_t(3)); }); });
for (Walk t181768(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t181768.next();) { Value a2_77186 = t181768.now();
if (less(get(get(K2_77179, NM(501), SITE(115105)), NM(42), SITE(115106)), Value(900.0), 0)) {
(void)({ const Value t181769[] = {P15_77182, a2_77186, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t181770[] = {get(i_77180, NM(492), SITE(115107)), a2_77186}; call(G.hash_268, undefined, t181770, uint32_t(2)); }))))), Value(double(i32(num(a2_77186)) & i32(3.0)))}; call(G.cypress_2702, undefined, t181769, uint32_t(5)); });
} else {
(void)({ const Value t181771 = P15_77182; ({ const Value t181772[] = {a2_77186, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t181773[] = {get(i_77180, NM(492), SITE(115108)), a2_77186}; call(G.hash_268, undefined, t181773, uint32_t(2)); }))))), TX(537), Value(double(i32(num(a2_77186)) & i32(3.0)))}; invoke(t181771, NM(574), SITE(115109), t181772, uint32_t(5)); }); });
}
}
return undefined;
}
// snowy2 88414
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value e_78073 = c[0]; 
return ({ const bool t184062 = less(get(e_78073, NM(613), SITE(116541)), Value(0.5), 1); !t184062 ? Value(t184062) : ({ const Value t184061[] = {e_78073}; call(G.day2_2774, undefined, t184061, uint32_t(1)); }); });
}
// summer 88415
Value w12702(const Call& c) { Globals& G = *now_; (void)c;     Value e_78074 = c[0]; 
return ({ const bool t184064 = (less(get(e_78074, NM(614), SITE(116542)), Value(135.0), 1) && less(get(e_78074, NM(614), SITE(116543)), Value(265.0), 0)); !t184064 ? Value(t184064) : ({ const Value t184063[] = {e_78074}; call(G.day2_2774, undefined, t184063, uint32_t(1)); }); });
}
// function 90293
Value w12873(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78766 = c.fn->held_()[0]; const Value i_78767 = c.fn->held_()[1]; const Value r4_78769 = c.fn->held_()[2];   
return ({ const Value t185443[] = {K2_78766, i_78767, Value((-0.6)), Value((num(get(i_78767, NM(493), SITE(117330))) - 5.0)), Value(Jmod(num(get(i_78767, NM(492), SITE(117331))), 97.0)), made(SHAPE(635), {(less(({ const Value t185444[] = {Value(7.0)}; call(r4_78769, undefined, t185444, uint32_t(1)); }), Value(0.5), 0) ? TX(498) : TX(500))})}; call(G.people2_2861, undefined, t185443, uint32_t(6)); });
}
// howl 90922
Value w12935(const Call& c) { (void)c;     Value K2_79189 = c[0]; Value q2_79190 = c[1]; Value T6_79191 = c[2]; 
{ double j_79192 = 0.0;
for (; ({ double t186916 = j_79192; (t186916 < (1.0 + double(i32((num(({ const Value t186914 = T6_79191; ({ const Value t186915[] = {Value(1.0)}; invoke(t186914, NM(61), SITE(118283), t186915, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_79192 = (j_79192 + 1.0))) {
{
Value X_79193 = ({ Value t186917 = get(q2_79190, NM(103), SITE(118284)); add(t186917, Value((j_79192 * 5.0))); });
(void)({ const Value t186918 = K2_79189; ({ const Value t186919[] = {TX(12569), X_79193, get(q2_79190, NM(493), SITE(118285)), made(SHAPE(1931), {Value((truthy(double(i32(j_79192) & i32(1.0))) ? (-1.0) : 1.0)), TX(12570)})}; invoke(t186918, NM(1152), SITE(118286), t186919, uint32_t(4)); }); });
}
} }
return undefined;
}
// cutColor 91348
Value w12970(const Call& c) { (void)c;     Value col_79410 = c[0]; 
Value q2_79411 = ({ const Value t187523 = col_79410; ({ const Value t187524[] = {regex(TX(12603), "g")}; invoke(t187523, NM(309), SITE(118705), t187524, uint32_t(1)); }); });
return ({ const Value t187527 = q2_79411; !truthy(t187527) ? t187527 : Value((({ double t187526 = ({ double t187525 = num(element(q2_79411, 0.0)); (t187525 + num(element(q2_79411, 1.0))); }); (t187526 + num(element(q2_79411, 2.0))); }) > 330.0)); });
}
// function 93763
Value w13158(const Call& c) { (void)c;     Value v_80199 = c[0]; 
return Value((num(v_80199) * 0.93));
}
// pivot 94694
Value w13241(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80738 = c[0]; Value i_80739 = c[1]; Value T6_80740 = c[2]; 
Value P15_80741 = ({ const Value t190623[] = {K2_80738, T6_80740, made(SHAPE(272), {Value((less(({ const Value t190624 = T6_80740; ({ const Value t190625[] = {Value(1.0)}; invoke(t190624, NM(61), SITE(120488), t190625, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190623, uint32_t(3)); }); double n3_80742 = 6.0; double W9_80743 = 26.0; bool wet__80744 = (less(get(get(K2_80738, NM(501), SITE(120489)), NM(490), SITE(120490)), Value(4.0), 1) && less(get(({ const Value t190626 = get(K2_80738, NM(500), SITE(120491)); ({ const Value t190627[] = {get(i_80739, NM(103), SITE(120492)), Value(12.0)}; invoke(t190626, NM(81), SITE(120493), t190627, uint32_t(2)); }); }), NM(490), SITE(120494)), Value(4.0), 1));
(void)({ const Value t190628 = P15_80741; ({ const Value t190629[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190630 = K2_80738; ({ const Value t190631[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t190630, NM(584), SITE(120495), t190631, uint32_t(2)); }); }), Value(false)}; invoke(t190628, NM(562), SITE(120496), t190629, uint32_t(3)); }); });
if (wet__80744) {
{ double e_80747 = 0.0;
for (; (e_80747 < (n3_80742 * 5.0)); (e_80747 = (e_80747 + 1.0))) {
{
double a2_80748 = ((-76.0) + ((e_80747 * W9_80743) / 5.0)); Value g_80749 = ({ const Value t190633 = get(K2_80738, NM(186), SITE(120497)); ({ const Value t190634[] = {Value(0.0), ({ const Value t190635 = P15_80741; ({ const Value t190636[] = {Value(3.6)}; invoke(t190635, NM(560), SITE(120498), t190636, uint32_t(1)); }); }), Value(0.0), ({ const Value t190637 = P15_80741; ({ const Value t190638[] = {Value(0.0)}; invoke(t190637, NM(560), SITE(120499), t190638, uint32_t(1)); }); })}; invoke(t190633, NM(301), SITE(120500), t190634, uint32_t(4)); }); }); Value q2_80750 = ({ const Value t190639 = K2_80738; ({ const Value t190640[] = {get(get(K2_80738, NM(207), SITE(120501)), NM(104), SITE(120502)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_80738, NM(207), SITE(120503)), NM(576), SITE(120504))))))}; invoke(t190639, NM(556), SITE(120505), t190640, uint32_t(3)); }); }); double al_80751 = (0.16 + (0.05 * std::sin(({ double t190641 = (num(get(K2_80738, NM(502), SITE(120506))) * 2.0); (t190641 + e_80747); }))));
(void)({ const Value t190642 = g_80749; ({ const Value t190643[] = {Value(0.0), ({ const Value t190644 = K2_80738; ({ const Value t190645[] = {q2_80750, Value((al_80751 * 1.6))}; invoke(t190644, NM(555), SITE(120507), t190645, uint32_t(2)); }); })}; invoke(t190642, NM(45), SITE(120508), t190643, uint32_t(2)); }); });
(void)({ const Value t190646 = g_80749; ({ const Value t190647[] = {Value(1.0), ({ const Value t190648 = K2_80738; ({ const Value t190649[] = {q2_80750, Value(0.0)}; invoke(t190648, NM(555), SITE(120509), t190649, uint32_t(2)); }); })}; invoke(t190646, NM(45), SITE(120510), t190647, uint32_t(2)); }); });
(void)({ const Value t190650 = P15_80741; ({ const Value t190651[] = {listed({listed({Value(a2_80748), Value(3.5)}), listed({Value((a2_80748 - 3.0)), Value(0.0)}), listed({Value((a2_80748 + 3.0)), Value(0.0)})})}; invoke(t190650, NM(314), SITE(120511), t190651, uint32_t(1)); }); });
(void)({ const Value t190652 = g_80749; set(get(K2_80738, NM(186), SITE(120512)), NM(27), t190652, SITE(120513)); t190652; });
(void)({ const Value t190653 = get(K2_80738, NM(186), SITE(120514)); invoke(t190653, NM(204), SITE(120515), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_80745 = Value(array()); Value low9_80746 = Value(array());
{ double e_80752 = 0.0;
for (; (e_80752 < n3_80742); (e_80752 = (e_80752 + 1.0))) {
{
double a2_80753 = ((-78.0) + (e_80752 * W9_80743)); Value l_80754 = Value(array());
{ double q2_80755 = 0.0;
for (; (q2_80755 <= 6.0); (q2_80755 = (q2_80755 + 1.0))) {
(void)({ const Value t190656 = l_80754; ({ const Value t190657[] = {listed({Value((a2_80753 + ((q2_80755 * W9_80743) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_80755) / 6.0)))))})}; invoke(t190656, NM(2), SITE(120516), t190657, uint32_t(1)); }); });
} }
(void)({ const Value t190658 = pipe6_80745; ({ const Value t190659[] = {l_80754}; invoke(t190658, NM(2), SITE(120517), t190659, uint32_t(1)); }); });
(void)({ const Value t190660 = low9_80746; ({ Arr* t190661 = array(2); t190661->push(listed({listed({Value(a2_80753), Value(3.6)}), listed({Value((a2_80753 + (W9_80743 * 0.3))), Value(3.0)}), listed({Value((a2_80753 + (W9_80743 * 0.7))), Value(3.0)}), listed({Value((a2_80753 + W9_80743)), Value(3.6)})})); spread(t190661, ({ const Value t190662 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t190663[] = {Value(function(w13242, "", 1, {Value(a2_80753), Value(W9_80743)}, 2))}; invoke(t190662, NM(16), SITE(120518), t190663, uint32_t(1)); }); })); const Value t190661r = invoke(t190660, NM(2), SITE(120519), t190661->a, uint32_t(t190661->n)); keep(t190661); t190661r; }); });
}
} }
(void)({ const Value t190664 = P15_80741; ({ const Value t190665[] = {low9_80746, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t190664, NM(210), SITE(120520), t190665, uint32_t(3)); }); });
(void)({ const Value t190666 = P15_80741; ({ const Value t190667[] = {pipe6_80745, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80741, NM(302), SITE(120521))))))}; invoke(t190666, NM(210), SITE(120522), t190667, uint32_t(3)); }); });
{ double e_80757 = 0.0;
for (; (e_80757 <= n3_80742); (e_80757 = (e_80757 + 1.0))) {
{
double a2_80758 = ((-78.0) + (e_80757 * W9_80743));
(void)({ const Value t190669 = P15_80741; ({ const Value t190670[] = {listed({listed({listed({Value((a2_80758 - 1.9)), Value(0.7)}), listed({Value(a2_80758), Value(3.7)}), listed({Value((a2_80758 + 1.9)), Value(0.7)}), listed({Value((a2_80758 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t190669, NM(210), SITE(120523), t190670, uint32_t(3)); }); });
for (Walk t190671(listed({Value((-1.9)), Value(1.9)})); t190671.next();) { Value d_80759 = t190671.now();
(void)({ const Value t190672 = P15_80741; ({ const Value t190673[] = {add(Value(a2_80758), d_80759), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t190672, NM(349), SITE(120524), t190673, uint32_t(4)); }); });
}
(void)({ const Value t190674 = P15_80741; ({ const Value t190675[] = {Value(a2_80758), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_80757 == n3_80742) ? 0.9 : 0.0))}; invoke(t190674, NM(133), SITE(120525), t190675, uint32_t(5)); }); });
}
} }
return undefined;
}
// snowy6 94892
Value w13264(const Call& c) { (void)c;     Value K2_80858 = c[0]; 
return Value(less(get(K2_80858, NM(613), SITE(120722)), Value(0.4), 1));
}
// slottour 95139
Value w13300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81057 = c[0]; Value q2_81058 = c[1]; Value T6_81059 = c[2]; 
(void)({ const Value t191390[] = {K2_81057, q2_81058, Value(0.0), TX(1735), Value(5.6), TX(12602)}; call(G.lying2_3009, undefined, t191390, uint32_t(6)); });
if (!truthy(({ const Value t191391[] = {K2_81057}; call(G.out5_3001, undefined, t191391, uint32_t(1)); }))) {
return undefined;
}
{ double e_81060 = 0.0;
for (; (e_81060 < 6.0); (e_81060 = (e_81060 + 1.0))) {
(void)({ const Value t191393[] = {K2_81057, q2_81058, Value((4.0 + (e_81060 * 0.95))), made(SHAPE(1967), {Value((truthy(e_81060) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_81060) & i32(1.0))) ? 2.0 : 1.0)), ((e_81060 == 2.0) ? TX(1075) : ((e_81060 == 4.0) ? TX(511) : ({ 0.0; undefined; }))), Value(((e_81060 == 5.0) ? 0.7 : 1.0))}), Value(e_81060)}; call(G.one7_3004, undefined, t191393, uint32_t(5)); });
} }
return undefined;
}
// gardeners 95394
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81210 = c[0]; Value q2_81211 = c[1]; Value T6_81212 = c[2]; 
Value P15_81213 = f477(K2_81210, T6_81212, undefined);
(void)({ const Value t191739[] = {K2_81210, q2_81211, Value((-5.0)), TX(1735), Value(5.4), TX(11700)}; call(G.lying2_3009, undefined, t191739, uint32_t(6)); });
for (Walk t191740(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t191740.next();) { const Value t191741 = listOf(t191740.now()); Value a2_81214 = element(t191741, 0.0); Value h4_81215 = element(t191741, 1.0);
{ double e_81216 = 0.0;
for (; (e_81216 < 5.0); (e_81216 = (e_81216 + 1.0))) {
(void)({ const Value t191743 = P15_81213; ({ const Value t191744[] = {listed({listed({listed({a2_81214, Value(0.0)}), listed({add(a2_81214, Value(((e_81216 - 2.0) * 0.34))), Value((num(h4_81215) * (1.0 - (std::fabs((e_81216 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t191743, NM(210), SITE(121251), t191744, uint32_t(3)); }); });
} }
}
(void)({ const Value t191745[] = {K2_81210, q2_81211, Value(1.2), made(SHAPE(1985), {TX(1076), TX(1077), Value(1.0), Value(2.0), TX(11780)})}; call(G.one7_3004, undefined, t191745, uint32_t(4)); });
(void)({ const Value t191746[] = {K2_81210, q2_81211, Value(6.6), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11780)}), Value(1.0)}; call(G.one7_3004, undefined, t191746, uint32_t(5)); });
return undefined;
}
// hardhats 95795
Value w13375(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81451 = c[0]; Value q2_81452 = c[1]; Value T6_81453 = c[2]; 
(void)({ const Value t192343[] = {K2_81451, q2_81452, Value((-4.4)), TX(1735), Value(5.6), TX(2285)}; call(G.lying2_3009, undefined, t192343, uint32_t(6)); });
{ double e_81454 = 0.0;
for (; (e_81454 < 4.0); (e_81454 = (e_81454 + 1.0))) {
(void)({ const Value t192345[] = {K2_81451, q2_81452, Value((0.4 + (e_81454 * 1.1))), made(SHAPE(2002), {Value((truthy(double(i32(e_81454) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t192346 = listed({TX(12951), TX(12860), TX(12948), TX(12951)}); element(t192346, e_81454); }), ({ Value t192347 = listed({TX(12948), TX(12949)}); element(t192347, double(i32(e_81454) & i32(1.0))); }), ((e_81454 == 1.0) ? TX(1074) : ({ 0.0; undefined; })), ((e_81454 == 3.0) ? TX(498) : ({ 0.0; undefined; }))}), Value(e_81454)}; call(G.one7_3004, undefined, t192345, uint32_t(5)); });
} }
return undefined;
}
// function 96182
Value w13427(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81734 = c.fn->held_()[0]; const double H7_81735 = num(c.fn->held_()[1]); const double W9_81736 = num(c.fn->held_()[2]); const Value K2_81731 = c.fn->held_()[3]; const Value L5_81739 = c.fn->held_()[4]; const Value c2_81737 = c.fn->held_()[5];  Value d2_81746 = c[0]; Value share9_81747 = c[1]; 
(void)({ const Value t193077 = P15_81734; ({ const Value t193078[] = {listed({listed({Value(0.0), Value(H7_81735)}), listed({Value(((-num(d2_81746)) * W9_81736)), Value(0.0)}), listed({Value((((-num(d2_81746)) * W9_81736) * 0.2)), Value(0.0)})}), Value((0.12 * num(share9_81747)))}; invoke(t193077, NM(215), SITE(122069), t193078, uint32_t(2)); }); });
(void)({ const Value t193079 = P15_81734; ({ const Value t193080[] = {listed({listed({Value(0.0), Value(H7_81735)}), listed({Value((num(d2_81746) * W9_81736)), Value(0.0)}), listed({Value(((num(d2_81746) * W9_81736) * 0.72)), Value(0.0)})})}; invoke(t193079, NM(314), SITE(122070), t193080, uint32_t(1)); }); });
(void)({ const Value t193085 = ({ const Value t193081 = K2_81731; ({ const Value t193082[] = {({ const Value t193083 = K2_81731; ({ const Value t193084[] = {get(L5_81739, NM(579), SITE(122071)), G.WHITE3_1156, Value(0.5)}; invoke(t193083, NM(556), SITE(122072), t193084, uint32_t(3)); }); }), Value(((0.16 * num(get(L5_81739, NM(576), SITE(122073)))) * num(share9_81747)))}; invoke(t193081, NM(555), SITE(122074), t193082, uint32_t(2)); }); }); set(c2_81737, NM(27), t193085, SITE(122075)); t193085; });
(void)({ const Value t193086 = c2_81737; invoke(t193086, NM(204), SITE(122076), nullptr, uint32_t(0)); });
return undefined;
}
// quiver 97656
Value w13556(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194469[] = {Value(5.0), G.quiver_3075}; call(G.set6_3053, undefined, t194469, uint32_t(2)); });
}
// spot 97697
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82443 = c[0]; Value X_82444 = c[1]; Value z_82445 = c[2]; Value t194499 = c[3]; if (t194499.undef()) t194499 = get(K2_82443, NM(190), SITE(122802)); Value ink2_82446 = t194499; Value t194500 = c[4]; if (t194500.undef()) t194500 = Value(1.0); Value dir_82447 = t194500; Value y_82448 = c[5]; 
return ({ const Value t194501[] = {K2_82443, ({ const Value t194502 = K2_82443; ({ const Value t194503[] = {X_82444, z_82445}; invoke(t194502, NM(592), SITE(122803), t194503, uint32_t(2)); }); }), ({ const Value t194505 = y_82448; !t194505.none() ? t194505 : ({ const Value t194504[] = {K2_82443, X_82444, z_82445}; call(G.floor5_3090, undefined, t194504, uint32_t(3)); }); }), Value(({ Value t194506 = get(K2_82443, NM(116), SITE(122804)); (num(t194506) / num(add(z_82445, get(K2_82443, NM(587), SITE(122805))))); })), ink2_82446, dir_82447}; call(G.pen4_2825, undefined, t194501, uint32_t(6)); });
}
// function 98192
Value w13634(const Call& c) { (void)c;     Value y_82763 = c[0]; 
return listed({listed({Value((-1.5)), y_82763}), listed({Value(0.1), add(y_82763, Value(0.03))})});
}
// function 98233
Value w13640(const Call& c) { (void)c;   const Value T6_82787 = c.fn->held_()[0];  Value o_82793 = c[0]; 
return ({ const Value t195148 = T6_82787; ({ const Value t195149[] = {o_82793}; invoke(t195148, NM(204), SITE(123181), t195149, uint32_t(1)); }); });
}
// SKIRT 98566
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82994 = c[0]; 
return ({ const Value t195846 = K2_82994; ({ const Value t195847[] = {G.BLACK10_3087, Value(0.22)}; invoke(t195846, NM(555), SITE(123619), t195847, uint32_t(2)); }); });
}
// areca 100892
Value w13933(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199205[] = {Value(4.0), ({ const Value t199206[] = {G.areca_3190}; call(G.mid3_3204, undefined, t199206, uint32_t(1)); })}; call(G.set7_3181, undefined, t199205, uint32_t(2)); });
}
// boat 101626
Value w13967(const Call& c) { (void)c;     Value K2_84319 = c[0]; Value P15_84320 = c[1]; Value a2_84321 = c[2]; Value len3_84322 = c[3]; Value q2_84323 = c[4]; Value t199387 = c[5]; if (t199387.undef()) t199387 = Value(object()); Value o_84324 = t199387; 
Value h4_84325 = ({ const Value t199388 = get(o_84324, NM(227), SITE(125808)); truthy(t199388) ? t199388 : Value(0.5); });
(void)({ const Value t199389 = P15_84320; ({ const Value t199390[] = {listed({listed({Value((num(a2_84321) - (num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.5))}), listed({Value((num(a2_84321) - (num(len3_84322) * 0.38))), Value((-0.05)), a2_84321, Value((-0.1))}), listed({add(a2_84321, Value((num(len3_84322) * 0.38))), Value((-0.05)), add(a2_84321, Value((num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.7))}), listed({add(a2_84321, Value((num(len3_84322) * 0.36))), Value((num(h4_84325) * 0.75)), a2_84321, Value((num(h4_84325) * 0.7))}), listed({Value((num(a2_84321) - (num(len3_84322) * 0.36))), Value((num(h4_84325) * 0.7)), Value((num(a2_84321) - (num(len3_84322) / 2.0))), Value((num(h4_84325) * 1.5))})}), q2_84323}; invoke(t199389, NM(747), SITE(125809), t199390, uint32_t(2)); }); });
return undefined;
}
// tw 101875
Value f13988(double a2_84523, double w_84524, double h4_84525, double u_84526, Value r4_84515, Value P15_84517, Value st6_84518, Value K2_84512, Value T6_84514) { Globals& G = *now_; 
Value l_84527 = listed({listed({Value((a2_84523 - w_84524)), Value(0.0)})}); double n3_84528 = 6.0;
{ double e_84530 = 0.0;
for (; (e_84530 <= n3_84528); (e_84530 = (e_84530 + 1.0))) {
{
double v_84531 = (e_84530 / n3_84528); double x_84532 = ((w_84524 * Jpow((1.0 - v_84531), 0.55)) * (1.0 - (0.06 * num(({ const Value t199997[] = {Value((u_84526 + e_84530))}; call(r4_84515, undefined, t199997, uint32_t(1)); })))));
(void)({ const Value t199998 = l_84527; ({ const Value t199999[] = {listed({Value(((a2_84523 - x_84532) - 0.25)), Value(((h4_84525 * (0.3 + (0.7 * v_84531))) - 0.5))}), listed({Value((a2_84523 - x_84532)), Value((h4_84525 * (0.3 + (0.7 * v_84531))))})}; invoke(t199998, NM(2), SITE(126199), t199999, uint32_t(2)); }); });
}
} }
{ double e_84533 = n3_84528;
for (; (e_84533 >= 0.0); (e_84533 = (e_84533 - 1.0))) {
{
double v_84534 = (e_84533 / n3_84528); double x_84535 = ((w_84524 * Jpow((1.0 - v_84534), 0.55)) * (1.0 - (0.06 * num(({ const Value t200001[] = {Value(((u_84526 + 9.0) + e_84533))}; call(r4_84515, undefined, t200001, uint32_t(1)); })))));
(void)({ const Value t200002 = l_84527; ({ const Value t200003[] = {listed({Value((a2_84523 + x_84535)), Value((h4_84525 * (0.3 + (0.7 * v_84534))))}), listed({Value(((a2_84523 + x_84535) + 0.25)), Value(((h4_84525 * (0.3 + (0.7 * v_84534))) - 0.5))})}; invoke(t200002, NM(2), SITE(126200), t200003, uint32_t(2)); }); });
}
} }
(void)({ const Value t200004 = l_84527; ({ const Value t200005[] = {listed({Value((a2_84523 + w_84524)), Value(0.0)})}; invoke(t200004, NM(2), SITE(126201), t200005, uint32_t(1)); }); });
(void)({ const Value t200006 = P15_84517; ({ const Value t200007[] = {l_84527, st6_84518}; invoke(t200006, NM(562), SITE(126202), t200007, uint32_t(2)); }); });
Value b_84529 = Value(array());
{ double e_84536 = 1.0;
for (; (e_84536 < 9.0); (e_84536 = (e_84536 + 1.0))) {
(void)({ const Value t200009 = b_84529; ({ const Value t200010[] = {listed({listed({Value((a2_84523 - ((w_84524 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84536 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84525 * e_84536) / 9.0))}), listed({Value((a2_84523 + ((w_84524 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84536 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84525 * e_84536) / 9.0))})})}; invoke(t200009, NM(2), SITE(126203), t200010, uint32_t(1)); }); });
} }
(void)({ const Value t200011 = P15_84517; ({ const Value t200012[] = {b_84529, ({ const Value t200013 = K2_84512; ({ const Value t200014[] = {G.BLACK12_3166, Value(0.2)}; invoke(t200013, NM(555), SITE(126204), t200014, uint32_t(2)); }); }), Value(0.7)}; invoke(t200011, NM(210), SITE(126205), t200012, uint32_t(3)); }); });
if (((h4_84525 > 11.0) && less(get(T6_84514, NM(302), SITE(126206)), Value(1.6), 1))) {
{
(void)({ const Value t200015 = P15_84517; ({ const Value t200016[] = {listed({listed({Value((a2_84523 - 1.5)), Value((h4_84525 * 0.62))}), listed({Value((a2_84523 - 1.0)), Value((h4_84525 * 0.56)), Value((a2_84523 - 0.5)), Value((h4_84525 * 0.6))})}), null, ({ const Value t200017 = K2_84512; ({ const Value t200018[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200017, NM(555), SITE(126207), t200018, uint32_t(2)); }); })}; invoke(t200015, NM(747), SITE(126208), t200016, uint32_t(3)); }); });
(void)({ const Value t200019 = P15_84517; ({ const Value t200020[] = {listed({listed({Value((a2_84523 + 0.5)), Value((h4_84525 * 0.6))}), listed({Value((a2_84523 + 1.0)), Value((h4_84525 * 0.56)), Value((a2_84523 + 1.5)), Value((h4_84525 * 0.62))})}), null, ({ const Value t200021 = K2_84512; ({ const Value t200022[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200021, NM(555), SITE(126209), t200022, uint32_t(2)); }); })}; invoke(t200019, NM(747), SITE(126210), t200020, uint32_t(3)); }); });
(void)({ const Value t200023 = P15_84517; ({ const Value t200024[] = {listed({listed({Value((a2_84523 - 1.1)), Value((h4_84525 * 0.45))}), listed({Value(a2_84523), Value((h4_84525 * 0.41)), Value((a2_84523 + 1.1)), Value((h4_84525 * 0.45))})}), null, ({ const Value t200025 = K2_84512; ({ const Value t200026[] = {G.BLACK12_3166, Value(0.5)}; invoke(t200025, NM(555), SITE(126211), t200026, uint32_t(2)); }); })}; invoke(t200023, NM(747), SITE(126212), t200024, uint32_t(3)); }); });
(void)({ const Value t200027 = P15_84517; ({ const Value t200028[] = {listed({listed({listed({Value((a2_84523 - 0.1)), Value((h4_84525 * 0.58))}), listed({Value((a2_84523 - 0.35)), Value((h4_84525 * 0.5))}), listed({Value((a2_84523 + 0.3)), Value((h4_84525 * 0.5))})})}), ({ const Value t200029 = K2_84512; ({ const Value t200030[] = {G.BLACK12_3166, Value(0.4)}; invoke(t200029, NM(555), SITE(126213), t200030, uint32_t(2)); }); }), Value(0.8)}; invoke(t200027, NM(210), SITE(126214), t200028, uint32_t(3)); }); });
}
}
return undefined;
}
// hammocks 102414
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84909 = c[0]; Value q2_84910 = c[1]; Value T6_84911 = c[2]; 
const Value t201238 = T6_84911; needObject(t201238); Value r4_84912 = get(t201238, NM(61), SITE(126990)); Value m3_84913 = get(t201238, NM(302), SITE(126991)); Value P15_84914 = ({ const Value t201239[] = {K2_84909, get(T6_84911, NM(7), SITE(126992)), get(T6_84911, NM(8), SITE(126993)), m3_84913, get(T6_84911, NM(190), SITE(126994))}; call(G.pen5_3174, undefined, t201239, uint32_t(5)); }); Value f3_84915 = get(T6_84911, NM(204), SITE(126995)); const Value t201240 = K2_84909; needObject(t201240); Value c2_84916 = get(t201240, NM(186), SITE(126996)); Value time_84917 = get(t201240, NM(502), SITE(126997));
(void)({ const Value t201241 = T6_84911; ({ const Value t201242[] = {get(T6_84911, NM(7), SITE(126998)), get(T6_84911, NM(8), SITE(126999)), Value(3.0)}; invoke(t201241, NM(239), SITE(127000), t201242, uint32_t(3)); }); });
(void)({ const double t201243 = 0.9; set(c2_84916, NM(290), Value(t201243), SITE(127001)); t201243; });
(void)({ const Value t201244 = P15_84914; ({ const Value t201245[] = {({ const Value t201246 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t201247[] = {Value(function(w14026, "", 1, {}, 2))}; invoke(t201246, NM(16), SITE(127002), t201247, uint32_t(1)); }); }), ({ const Value t201248[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_84915, undefined, t201248, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_84913))))}; invoke(t201244, NM(210), SITE(127003), t201245, uint32_t(3)); }); });
(void)({ const Value t201249 = P15_84914; ({ const Value t201250[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t201251[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_84915, undefined, t201251, uint32_t(1)); })}; invoke(t201249, NM(562), SITE(127004), t201250, uint32_t(2)); }); });
{ double j_84919 = 0.0;
for (; (j_84919 < 2.0); (j_84919 = (j_84919 + 1.0))) {
{
double a2_84920 = ((-3.0) + (j_84919 * 2.2)); double sw_84921 = (0.06 * std::sin(({ double t201253 = (num(time_84917) * 0.9); (t201253 + (j_84919 * 2.0)); }))); bool on14_84922 = less(({ const Value t201254[] = {Value((3.0 + j_84919))}; call(r4_84912, undefined, t201254, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t201255 = P15_84914; ({ const Value t201256[] = {listed({listed({Value(a2_84920), Value(1.6)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value((on14_84922 ? 0.3 : 0.62)), Value((a2_84920 + 2.2)), Value(1.6)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value((on14_84922 ? 0.06 : 0.4)), Value(a2_84920), Value(1.6)})}), ({ const Value t201257[] = {({ Value t201259 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t201259, Jmod(double(i32(num(({ Value t201258 = get(q2_84910, NM(495), SITE(127005)); add(t201258, Value(j_84919)); }))) & i32(255.0)), 3.0)); })}; call(f3_84915, undefined, t201257, uint32_t(1)); })}; invoke(t201255, NM(747), SITE(127006), t201256, uint32_t(2)); }); });
if (on14_84922) {
{
(void)({ const Value t201260 = P15_84914; ({ const Value t201261[] = {listed({listed({Value((a2_84920 + 0.5)), Value(1.12)}), listed({Value(((a2_84920 + 1.1) + sw_84921)), Value(0.62), Value((a2_84920 + 1.62)), Value(1.0)})}), null, ({ const Value t201262[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_84915, undefined, t201262, uint32_t(1)); })}; invoke(t201260, NM(747), SITE(127007), t201261, uint32_t(3)); }); });
(void)({ const Value t201263 = P15_84914; ({ const Value t201264[] = {Value((a2_84920 + 0.46)), Value(1.17), Value(0.13), ({ const Value t201265[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84915, undefined, t201265, uint32_t(1)); })}; invoke(t201263, NM(349), SITE(127008), t201264, uint32_t(4)); }); });
(void)({ const Value t201266 = P15_84914; ({ const Value t201267[] = {listed({listed({listed({Value((a2_84920 + 1.6)), Value(1.0)}), listed({Value((a2_84920 + 1.95)), Value(1.2)})})}), ({ const Value t201268[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84915, undefined, t201268, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_84913))))}; invoke(t201266, NM(210), SITE(127009), t201267, uint32_t(3)); }); });
if (less(m3_84913, Value(7.0), 1)) {
(void)({ const Value t201269[] = {K2_84909, ({ const Value t201270 = P15_84914; ({ const Value t201271[] = {Value((a2_84920 + 0.46))}; invoke(t201270, NM(477), SITE(127010), t201271, uint32_t(1)); }); }), ({ const Value t201272 = P15_84914; ({ const Value t201273[] = {Value(0.0)}; invoke(t201272, NM(560), SITE(127011), t201273, uint32_t(1)); }); }), m3_84913, Value(1.36), Value(0.2)}; call(G.cone4_3223, undefined, t201269, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t201274 = P15_84914; ({ const Value t201275[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t201276[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_84915, undefined, t201276, uint32_t(1)); })}; invoke(t201274, NM(476), SITE(127012), t201275, uint32_t(5)); }); });
(void)({ const Value t201277 = P15_84914; ({ const Value t201278[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t201279 = K2_84909; ({ const Value t201280[] = {({ const Value t201281 = K2_84909; ({ const Value t201282[] = {({ const Value t201283 = get(K2_84909, NM(207), SITE(127013)); ({ const Value t201284[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t201283, NM(193), SITE(127014), t201284, uint32_t(1)); }); }), G.WARM15_3165, Value((0.6 * num(get(get(K2_84909, NM(207), SITE(127015)), NM(65), SITE(127016)))))}; invoke(t201281, NM(556), SITE(127017), t201282, uint32_t(3)); }); })}; invoke(t201279, NM(555), SITE(127018), t201280, uint32_t(1)); }); })}; invoke(t201277, NM(476), SITE(127019), t201278, uint32_t(5)); }); });
(void)({ const Value t201285[] = {K2_84909, add(get(q2_84910, NM(103), SITE(127020)), Value(5.0)), get(q2_84910, NM(493), SITE(127021)), get(q2_84910, NM(495), SITE(127022))}; call(G.scoot_3241, undefined, t201285, uint32_t(4)); });
return undefined;
}
// underlorry 102511
Value w14032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84978 = c[0]; Value q2_84979 = c[1]; Value T6_84980 = c[2]; 
const Value t201445 = T6_84980; needObject(t201445); Value r4_84981 = get(t201445, NM(61), SITE(127139)); Value m3_84982 = get(t201445, NM(302), SITE(127140)); Value P15_84983 = ({ const Value t201446[] = {K2_84978, get(T6_84980, NM(7), SITE(127141)), get(T6_84980, NM(8), SITE(127142)), m3_84982, get(T6_84980, NM(190), SITE(127143))}; call(G.pen5_3174, undefined, t201446, uint32_t(5)); }); Value f3_84984 = get(T6_84980, NM(204), SITE(127144)); Value H7_84985 = (less(get(q2_84979, NM(493), SITE(127147)), Value(52.0), 0) ? get(get(K2_84978, NM(500), SITE(127145)), NM(42), SITE(127146)) : Value(function(w14033, "", 1, {K2_84978, q2_84979}, 2)));
(void)({ const Value t201447 = K2_84978; ({ const Value t201448[] = {made(SHAPE(2078), {TX(2194), get(q2_84979, NM(495), SITE(127148)), get(q2_84979, NM(103), SITE(127149)), Value(1.0), Value(0.0), Value(8.3), ({ Value t201449 = listed({TX(13121), TX(13132), TX(13133), TX(13134)}); element(t201449, double(i32(num(get(q2_84979, NM(495), SITE(127150)))) & i32(3.0))); }), TX(13135), Value(0.0), Value(1.0), Value(true)}), get(q2_84979, NM(493), SITE(127151)), H7_84985}; invoke(t201447, NM(1596), SITE(127152), t201448, uint32_t(3)); }); });
double sw_84986 = (0.05 * std::sin((num(get(K2_84978, NM(502), SITE(127153))) * 0.8)));
(void)({ const Value t201450 = P15_84983; ({ const Value t201451[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_84986)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_84986)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t201452[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_84984, undefined, t201452, uint32_t(1)); })}; invoke(t201450, NM(747), SITE(127154), t201451, uint32_t(2)); }); });
(void)({ const Value t201453 = P15_84983; ({ const Value t201454[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_84986), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t201455[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_84984, undefined, t201455, uint32_t(1)); })}; invoke(t201453, NM(747), SITE(127155), t201454, uint32_t(3)); }); });
(void)({ const Value t201456 = P15_84983; ({ const Value t201457[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t201458[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_84984, undefined, t201458, uint32_t(1)); })}; invoke(t201456, NM(349), SITE(127156), t201457, uint32_t(4)); }); });
(void)({ const Value t201459 = P15_84983; ({ const Value t201460[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t201461[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_84984, undefined, t201461, uint32_t(1)); })}; invoke(t201459, NM(562), SITE(127157), t201460, uint32_t(2)); }); });
if (less(({ const Value t201462[] = {Value(1.0)}; call(r4_84981, undefined, t201462, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t201463 = K2_84978; ({ const Value t201464[] = {Value((num(get(q2_84979, NM(103), SITE(127158))) - 5.6)), get(q2_84979, NM(493), SITE(127159)), ({ Obj* t201465 = object(3); copyInto(t201465, ({ const Value t201466 = K2_84978; ({ const Value t201467[] = {get(q2_84979, NM(495), SITE(127160))}; invoke(t201466, NM(631), SITE(127161), t201467, uint32_t(1)); }); })); t201465->put(NM(361), TX(1320)); t201465->put(NM(801), TX(1497)); Value{t201465}; })}; invoke(t201463, NM(505), SITE(127162), t201464, uint32_t(3)); }); });
}
return undefined;
}
// buffaloking 102567
Value w14037(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85032 = c[0]; Value q2_85033 = c[1]; Value T6_85034 = c[2]; 
(void)({ const Value t201570 = K2_85032; ({ const Value t201571[] = {TX(1559), get(q2_85033, NM(103), SITE(127226)), get(q2_85033, NM(493), SITE(127227)), made(SHAPE(2081), {Value(1.0), Value(0.1), TX(13146), get(K2_85032, NM(502), SITE(127228)), TX(13147)})}; invoke(t201570, NM(1152), SITE(127229), t201571, uint32_t(4)); }); });
Value P15_85035 = ({ const Value t201572[] = {K2_85032, get(T6_85034, NM(7), SITE(127230)), get(T6_85034, NM(8), SITE(127231)), get(T6_85034, NM(302), SITE(127232)), get(T6_85034, NM(190), SITE(127233))}; call(G.pen5_3174, undefined, t201572, uint32_t(5)); });
(void)({ const Value t201573 = P15_85035; ({ const Value t201574[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t201575 = T6_85034; ({ const Value t201576[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t201575, NM(204), SITE(127234), t201576, uint32_t(1)); }); })}; invoke(t201573, NM(747), SITE(127235), t201574, uint32_t(2)); }); });
(void)({ const Value t201577 = P15_85035; ({ const Value t201578[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t201579 = T6_85034; ({ const Value t201580[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t201579, NM(204), SITE(127236), t201580, uint32_t(1)); }); })}; invoke(t201577, NM(747), SITE(127237), t201578, uint32_t(3)); }); });
{ double e_85036 = 0.0;
for (; (e_85036 < 5.0); (e_85036 = (e_85036 + 1.0))) {
(void)({ const Value t201582 = K2_85032; ({ const Value t201583[] = {({ Value t201585 = get(q2_85033, NM(103), SITE(127238)); add(t201585, ({ Value t201584 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t201584, e_85036); })); }), Value((num(get(q2_85033, NM(493), SITE(127239))) - 0.5)), ({ Obj* t201586 = object(5); copyInto(t201586, ({ const Value t201587 = K2_85032; ({ const Value t201588[] = {({ Value t201589 = get(q2_85033, NM(495), SITE(127240)); add(t201589, Value(e_85036)); })}; invoke(t201587, NM(631), SITE(127241), t201588, uint32_t(1)); }); })); t201586->put(NM(370), Value(((e_85036 < 2.0) ? 1.0 : (-1.0)))); t201586->put(NM(361), ((e_85036 == 3.0) ? TX(500) : TX(1413))); t201586->put(NM(84), ((e_85036 == 3.0) ? TX(1075) : ({ 0.0; undefined; }))); t201586->put(NM(152), Value(((e_85036 == 4.0) ? 0.66 : 1.0))); Value{t201586}; })}; invoke(t201582, NM(505), SITE(127242), t201583, uint32_t(3)); }); });
} }
return undefined;
}
// plain5 103333
Value w14094(const Call& c) { Globals& G = *now_; (void)c;     Value X_85402 = c[0]; Value z_85403 = c[1]; Value base11_85404 = c[2]; Value k_85405 = c[3]; Value sd_85406 = c[4]; 
double n3_85407 = ({ double t202543 = (num(({ const Value t202541[] = {sd_85406, k_85405, Value((num(X_85402) / ((num(z_85403) * 0.4) + 220.0)))}; call(G.noise_269, undefined, t202541, uint32_t(3)); })) * 0.7); (t202543 + (num(({ const Value t202542[] = {sd_85406, add(k_85405, Value(40.0)), Value((num(X_85402) / ((num(z_85403) * 0.14) + 60.0)))}; call(G.noise_269, undefined, t202542, uint32_t(3)); })) * 0.3)); }); double r4_85408 = (1.06 - Jhypot(num(({ const Value t202544[] = {sd_85406, add(k_85405, Value(100.0)), Value((num(X_85402) / ((num(z_85403) * 0.3) + 800.0)))}; call(G.noise_269, undefined, t202544, uint32_t(3)); })), 0.16));
return Value(({ double t202545 = ((num(base11_85404) - 0.8) + ((Jmin(num(z_85403), 900.0) * 0.004) * n3_85407)); (t202545 + (less(z_85403, Value(5000.0), 0) ? 0.0 : ((less(z_85403, Value(9000.0), 0) ? 90.0 : (less(z_85403, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r4_85408) * r4_85408)) + (0.3 * n3_85407))))); }));
}
// jeeps 104174
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85617 = c[0]; Value i_85618 = c[1]; Value T6_85619 = c[2]; 
const Value t203234 = T6_85619; needObject(t203234); Value r4_85620 = get(t203234, NM(61), SITE(128324)); Value H7_85621 = Value(function(w14121, "H7", 1, {K2_85617, i_85618}, 2)); double n3_85622 = (5.0 + double(i32((num(({ const Value t203235[] = {Value(1.0)}; call(r4_85620, undefined, t203235, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P15_85623 = ({ const Value t203236[] = {K2_85617, T6_85619}; call(G.P0_3254, undefined, t203236, uint32_t(2)); });
{ double e_85625 = 0.0;
for (; (e_85625 < n3_85622); (e_85625 = (e_85625 + 1.0))) {
(void)({ const Value t203238 = K2_85617; ({ const Value t203239[] = {made(SHAPE(520), {TX(186), Value(({ double t203240 = (num(get(i_85618, NM(103), SITE(128325))) - 13.0); (t203240 + (e_85625 * 5.6)); })), Value((less(({ const Value t203241[] = {Value(2.0)}; call(r4_85620, undefined, t203241, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t203243 = listed({TX(13170), TX(13171), TX(13172), TX(13173), TX(13174), TX(13175), TX(11767)}); element(t203243, Jmod(num(({ double t203242 = e_85625; add(Value(t203242), get(i_85618, NM(492), SITE(128326))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_85618, NM(493), SITE(128327)), H7_85621}; invoke(t203238, NM(1596), SITE(128328), t203239, uint32_t(3)); }); });
} }
(void)({ const Value t203244 = P15_85623; ({ const Value t203245[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t203246 = T6_85619; ({ const Value t203247[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t203246, NM(559), SITE(128329), t203247, uint32_t(1)); }); })}; invoke(t203244, NM(562), SITE(128330), t203245, uint32_t(2)); }); });
(void)({ const Value t203248 = P15_85623; ({ const Value t203249[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t203250 = T6_85619; ({ const Value t203251[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t203250, NM(559), SITE(128331), t203251, uint32_t(1)); }); })}; invoke(t203248, NM(476), SITE(128332), t203249, uint32_t(5)); }); });
(void)({ const Value t203252 = K2_85617; ({ const Value t203253[] = {Value((num(get(i_85618, NM(103), SITE(128333))) - 19.0)), Value((num(get(i_85618, NM(493), SITE(128334))) - 0.6)), ({ Obj* t203254 = object(3); copyInto(t203254, ({ const Value t203255 = K2_85617; ({ const Value t203256[] = {get(i_85618, NM(492), SITE(128335))}; invoke(t203255, NM(631), SITE(128336), t203256, uint32_t(1)); }); })); t203254->put(NM(84), TX(1074)); t203254->put(NM(370), Value((-1.0))); Value{t203254}; })}; invoke(t203252, NM(505), SITE(128337), t203253, uint32_t(3)); }); });
{ double e_85626 = 0.0;
for (; (e_85626 < 2.0); (e_85626 = (e_85626 + 1.0))) {
(void)({ const Value t203258 = K2_85617; ({ const Value t203259[] = {Value(({ double t203260 = (num(get(i_85618, NM(103), SITE(128338))) - 15.5); (t203260 + (e_85626 * 1.2)); })), Value((num(get(i_85618, NM(493), SITE(128339))) - 1.4)), ({ Obj* t203261 = object(3); copyInto(t203261, ({ const Value t203262 = K2_85617; ({ const Value t203263[] = {({ Value t203264 = add(get(i_85618, NM(492), SITE(128340)), Value(2.0)); add(t203264, Value(e_85626)); })}; invoke(t203262, NM(631), SITE(128341), t203263, uint32_t(1)); }); })); t203261->put(NM(361), (truthy(e_85626) ? TX(1413) : TX(500))); t203261->put(NM(370), Value(1.0)); Value{t203261}; })}; invoke(t203258, NM(505), SITE(128342), t203259, uint32_t(3)); }); });
} }
if (less(get(get(K2_85617, NM(207), SITE(128343)), NM(65), SITE(128344)), Value(0.01), 1)) {
(void)({ const Value t203265[] = {K2_85617, P15_85623, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203265, uint32_t(6)); });
}
return undefined;
}
// teakhall 104410
Value w14141(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85800 = c[0]; Value i_85801 = c[1]; Value T6_85802 = c[2]; 
Value P15_85803 = ({ const Value t203801[] = {K2_85800, T6_85802}; call(G.P0_3254, undefined, t203801, uint32_t(2)); }); const Value t203802 = T6_85802; needObject(t203802); Value r4_85804 = get(t203802, NM(61), SITE(128656)); Value wood5_85805 = ({ const Value t203803 = T6_85802; ({ const Value t203804[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t203803, NM(559), SITE(128657), t203804, uint32_t(1)); }); }); Value dark5_85806 = ({ const Value t203805 = T6_85802; ({ const Value t203806[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t203805, NM(559), SITE(128658), t203806, uint32_t(1)); }); }); Value roof6_85807 = ({ const Value t203807 = T6_85802; ({ const Value t203808[] = {({ Value t203810 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t203810, double(i32((num(({ const Value t203809[] = {Value(1.0)}; call(r4_85804, undefined, t203809, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t203807, NM(559), SITE(128659), t203808, uint32_t(1)); }); }); Value gold2_85808 = ({ const Value t203811 = T6_85802; ({ const Value t203812[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t203811, NM(559), SITE(128660), t203812, uint32_t(1)); }); });
(void)({ const Value t203813 = P15_85803; ({ const Value t203814[] = {({ const Value t203815 = global(NM(122), SITE(128661)); ({ const Value t203816[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14142, "", 2, {}, 2))}; invoke(t203815, NM(123), SITE(128662), t203816, uint32_t(2)); }); }), dark5_85806, Value(Jmax(1.2, (0.4 * num(get(T6_85802, NM(302), SITE(128663))))))}; invoke(t203813, NM(210), SITE(128664), t203814, uint32_t(3)); }); });
(void)({ const Value t203817 = P15_85803; ({ const Value t203818[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_85805}; invoke(t203817, NM(476), SITE(128665), t203818, uint32_t(5)); }); });
(void)({ const Value t203819 = P15_85803; ({ const Value t203820[] = {({ Arr* t203821 = array(2); t203821->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t203821, ({ const Value t203822 = global(NM(122), SITE(128666)); ({ const Value t203823[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14143, "", 2, {}, 2))}; invoke(t203822, NM(123), SITE(128667), t203823, uint32_t(2)); }); })); Value{t203821}; }), wood5_85805, Value(1.0)}; invoke(t203819, NM(210), SITE(128668), t203820, uint32_t(3)); }); });
(void)({ const Value t203824 = P15_85803; ({ const Value t203825[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_85805}; invoke(t203824, NM(476), SITE(128669), t203825, uint32_t(5)); }); });
{ double e_85816 = 0.0;
for (; (e_85816 < 7.0); (e_85816 = (e_85816 + 1.0))) {
{
(void)({ const Value t203827 = P15_85803; ({ const Value t203828[] = {Value(((-14.4) + (e_85816 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_85816 == 3.0) ? ({ const Value t203829[] = {K2_85800, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t203829, uint32_t(3)); }) : dark5_85806)}; invoke(t203827, NM(476), SITE(128670), t203828, uint32_t(5)); }); });
(void)({ const Value t203830 = P15_85803; ({ const Value t203831[] = {listed({listed({Value(((-14.8) + (e_85816 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_85816 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_85816 * 4.4))), Value(5.9)})}), gold2_85808, Value(false)}; invoke(t203830, NM(562), SITE(128671), t203831, uint32_t(3)); }); });
}
} }

(void)f14144(0.0, 19.0, 6.8, 2.6, P15_85803, roof6_85807, gold2_85808, T6_85802);
(void)({ const Value t203832 = P15_85803; ({ const Value t203833[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_85805}; invoke(t203832, NM(476), SITE(128672), t203833, uint32_t(5)); }); });
(void)f14144(0.0, 12.0, 10.6, 2.2, P15_85803, roof6_85807, gold2_85808, T6_85802);
double y_85810 = 12.8; double w_85811 = 5.0;
{ double e_85824 = 0.0;
for (; (e_85824 < 4.0); (e_85824 = (e_85824 + 1.0))) {
{
(void)({ const Value t203835 = P15_85803; ({ const Value t203836[] = {Value(((-w_85811) * 0.7)), Value(y_85810), Value((w_85811 * 1.4)), Value(1.0), wood5_85805}; invoke(t203835, NM(476), SITE(128673), t203836, uint32_t(5)); }); });
(void)({ double t203837 = w_85811; f14144(0.0, t203837, (y_85810 + 0.9), 1.6, P15_85803, roof6_85807, gold2_85808, T6_85802); });
(void)(y_85810 = (y_85810 + 2.4));
(void)(w_85811 = (w_85811 * 0.74));
}
} }
(void)({ const Value t203838 = P15_85803; ({ const Value t203839[] = {listed({listed({listed({Value(0.0), Value(y_85810)}), listed({Value(0.0), Value((y_85810 + 3.0))})})}), gold2_85808, Value(Jmax(1.2, (0.24 * num(get(T6_85802, NM(302), SITE(128674))))))}; invoke(t203838, NM(210), SITE(128675), t203839, uint32_t(3)); }); });
(void)({ const Value t203840 = P15_85803; ({ const Value t203841[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t203842 = T6_85802; ({ const Value t203843[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t203842, NM(559), SITE(128676), t203843, uint32_t(1)); }); })}; invoke(t203840, NM(562), SITE(128677), t203841, uint32_t(2)); }); });
(void)({ const Value t203844 = P15_85803; ({ const Value t203845[] = {({ const Value t203846 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t203847[] = {Value(function(w14146, "", 1, {}, 2))}; invoke(t203846, NM(16), SITE(128678), t203847, uint32_t(1)); }); }), ({ const Value t203848[] = {K2_85800, Value(0.2)}; call(G.shade7_3255, undefined, t203848, uint32_t(2)); }), Value(0.8)}; invoke(t203844, NM(210), SITE(128679), t203845, uint32_t(3)); }); });
(void)({ const Value t203849 = P15_85803; ({ const Value t203850[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_85805, Value(1.2)}; invoke(t203849, NM(210), SITE(128680), t203850, uint32_t(3)); }); });
if (less(get(T6_85802, NM(302), SITE(128681)), Value(3.0), 1)) {
{ double e_85826 = 0.0;
for (; (e_85826 < 2.0); (e_85826 = (e_85826 + 1.0))) {
(void)({ const Value t203852 = K2_85800; ({ const Value t203853[] = {Value(({ double t203854 = (num(get(i_85801, NM(103), SITE(128682))) - 24.0); (t203854 - (e_85826 * 1.4)); })), Value((num(get(i_85801, NM(493), SITE(128683))) - 1.0)), made(SHAPE(2093), {TX(13179), TX(13179), TX(13141), Value((truthy(e_85826) ? 1.0 : (-1.0))), Value((truthy(e_85826) ? 0.7 : 1.0))})}; invoke(t203852, NM(505), SITE(128684), t203853, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_85800, NM(207), SITE(128685)), NM(65), SITE(128686)), Value(0.01), 1)) {
(void)({ const Value t203855[] = {K2_85800, P15_85803, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3219, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203855, uint32_t(6)); });
}
return undefined;
}
// toddyman 104820
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86101 = c[0]; Value q2_86102 = c[1]; Value T6_86103 = c[2]; 
Value P15_86104 = ({ const Value t204668[] = {K2_86101, get(T6_86103, NM(7), SITE(129171)), get(T6_86103, NM(8), SITE(129172)), get(T6_86103, NM(302), SITE(129173)), get(T6_86103, NM(190), SITE(129174))}; call(G.pen5_3174, undefined, t204668, uint32_t(5)); }); Value f3_86105 = get(T6_86103, NM(204), SITE(129175)); const Value t204669 = K2_86101; needObject(t204669); Value c2_86106 = get(t204669, NM(186), SITE(129176)); double H7_86107 = 13.0; double u_86108 = (0.5 + (0.42 * std::sin(({ double t204672 = (num(get(K2_86101, NM(502), SITE(129177))) * 0.07); (t204672 + (num(({ const Value t204670 = T6_86103; ({ const Value t204671[] = {Value(1.0)}; invoke(t204670, NM(61), SITE(129178), t204671, uint32_t(1)); }); })) * 6.0)); })))); double s2_86109 = (0.1 * std::sin((num(get(K2_86101, NM(502), SITE(129179))) * 1.4))); double y_86110 = ((H7_86107 * 0.84) * u_86108);
(void)({ const Value t204673 = c2_86106; invoke(t204673, NM(119), SITE(129180), nullptr, uint32_t(0)); });
(void)({ const Value t204674 = K2_86101; ({ const Value t204675[] = {c2_86106, element(get(get(K2_86101, NM(580), SITE(129181)), NM(3319), SITE(129182)), 1.0), get(T6_86103, NM(7), SITE(129183)), get(T6_86103, NM(8), SITE(129184)), Value((H7_86107 * num(get(T6_86103, NM(302), SITE(129185)))))}; invoke(t204674, NM(581), SITE(129186), t204675, uint32_t(5)); }); });
(void)({ const Value t204677 = ({ const Value t204676[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86105, undefined, t204676, uint32_t(1)); }); set(c2_86106, NM(27), t204677, SITE(129187)); t204677; });
(void)({ const Value t204678 = c2_86106; invoke(t204678, NM(204), SITE(129188), nullptr, uint32_t(0)); });
(void)({ const Value t204681 = ({ const Value t204679 = K2_86101; ({ const Value t204680[] = {get(K2_86101, NM(49), SITE(129189)), Value(0.5)}; invoke(t204679, NM(555), SITE(129190), t204680, uint32_t(2)); }); }); set(c2_86106, NM(289), t204681, SITE(129191)); t204681; });
(void)({ const Value t204682 = c2_86106; invoke(t204682, NM(291), SITE(129192), nullptr, uint32_t(0)); });
(void)({ const Value t204683 = c2_86106; invoke(t204683, NM(119), SITE(129193), nullptr, uint32_t(0)); });
(void)({ const Value t204684 = K2_86101; ({ const Value t204685[] = {c2_86106, get(element(get(get(K2_86101, NM(580), SITE(129194)), NM(3319), SITE(129195)), 1.0), NM(52), SITE(129196)), get(T6_86103, NM(7), SITE(129197)), get(T6_86103, NM(8), SITE(129198)), Value((H7_86107 * num(get(T6_86103, NM(302), SITE(129199)))))}; invoke(t204684, NM(581), SITE(129200), t204685, uint32_t(5)); }); });
(void)({ const Value t204687 = ({ const Value t204686[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86105, undefined, t204686, uint32_t(1)); }); set(c2_86106, NM(27), t204687, SITE(129201)); t204687; });
(void)({ const Value t204688 = c2_86106; invoke(t204688, NM(204), SITE(129202), nullptr, uint32_t(0)); });
(void)({ const Value t204689 = P15_86104; ({ const Value t204690[] = {({ Arr* t204691 = array(2); t204691->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86107 * 0.82))})})); spread(t204691, ({ const Value t204692 = global(NM(122), SITE(129203)); ({ const Value t204693[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14175, "", 2, {}, 2))}; invoke(t204692, NM(123), SITE(129204), t204693, uint32_t(2)); }); })); Value{t204691}; }), ({ const Value t204694[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86105, undefined, t204694, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86103, NM(302), SITE(129205))))))}; invoke(t204689, NM(210), SITE(129206), t204690, uint32_t(3)); }); });
(void)({ const Value t204695 = P15_86104; ({ const Value t204696[] = {listed({listed({listed({Value(0.34), Value((y_86110 + 0.8))}), listed({Value(0.52), Value(((y_86110 + 0.4) + s2_86109))}), listed({Value(0.36), Value((y_86110 + s2_86109))})}), listed({listed({Value(0.34), Value((y_86110 + 0.8))}), listed({Value(0.5), Value(((y_86110 + 0.3) - s2_86109))}), listed({Value(0.34), Value(((y_86110 - 0.1) - s2_86109))})}), listed({listed({Value(0.42), Value((y_86110 + 1.3))}), listed({Value(0.3), Value(((y_86110 + 1.6) + s2_86109))})})}), ({ const Value t204697[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86105, undefined, t204697, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86103, NM(302), SITE(129207))))))}; invoke(t204695, NM(210), SITE(129208), t204696, uint32_t(3)); }); });
(void)({ const Value t204698 = P15_86104; ({ const Value t204699[] = {listed({listed({Value(0.3), Value((y_86110 + 0.8))}), listed({Value(0.34), Value((y_86110 + 1.4))}), listed({Value(0.6), Value((y_86110 + 1.4))}), listed({Value(0.56), Value((y_86110 + 0.8))})}), ({ const Value t204700[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86105, undefined, t204700, uint32_t(1)); })}; invoke(t204698, NM(562), SITE(129209), t204699, uint32_t(2)); }); });
(void)({ const Value t204701 = P15_86104; ({ const Value t204702[] = {Value(0.42), Value((y_86110 + 1.58)), Value(0.12), ({ const Value t204703[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86105, undefined, t204703, uint32_t(1)); })}; invoke(t204701, NM(349), SITE(129210), t204702, uint32_t(4)); }); });
(void)({ const Value t204704 = P15_86104; ({ const Value t204705[] = {Value(0.7), Value((y_86110 + 0.74)), Value(0.16), ({ const Value t204706[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86105, undefined, t204706, uint32_t(1)); })}; invoke(t204704, NM(349), SITE(129211), t204705, uint32_t(4)); }); });
{ double e_86113 = 0.0;
for (; (e_86113 < 4.0); (e_86113 = (e_86113 + 1.0))) {
(void)({ const Value t204708 = P15_86104; ({ const Value t204709[] = {Value(((-1.8) + (e_86113 * 0.36))), Value(0.17), Value(0.17), ({ const Value t204710[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86105, undefined, t204710, uint32_t(1)); })}; invoke(t204708, NM(349), SITE(129212), t204709, uint32_t(4)); }); });
} }
(void)({ const Value t204711 = K2_86101; ({ const Value t204712[] = {Value((num(get(q2_86102, NM(103), SITE(129213))) - 2.8)), get(q2_86102, NM(493), SITE(129214)), ({ Obj* t204713 = object(3); copyInto(t204713, ({ const Value t204714 = K2_86101; ({ const Value t204715[] = {get(q2_86102, NM(495), SITE(129215))}; invoke(t204714, NM(631), SITE(129216), t204715, uint32_t(1)); }); })); t204713->put(NM(361), TX(1320)); t204713->put(NM(370), Value(1.0)); Value{t204713}; })}; invoke(t204711, NM(505), SITE(129217), t204712, uint32_t(3)); }); });
return undefined;
}
// side8 105673
Value f14230(double d_86463, Value a2_86457) { 
return ({ const Value t205562 = global(NM(122), SITE(129705)); ({ const Value t205563[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14231, "", 2, {a2_86457, Value(d_86463)}, 2))}; invoke(t205562, NM(123), SITE(129706), t205563, uint32_t(2)); }); });
}
// species 107456
Value w14374(const Call& c) { (void)c;     Value r4_87224 = c[0]; 
return (less(r4_87224, Value(0.7), 0) ? listed({TX(13190), Value(8.0), Value(14.0)}) : listed({TX(2176), Value(4.0), Value(7.0)}));
}
// function 107933
Value w14404(const Call& c) { (void)c;   const Value K2_87299 = c.fn->held_()[0]; const Value S44_87296 = c.fn->held_()[1];  Value e_87300 = c[0]; 
double a2_87301 = ({ double t207792 = ({ double t207791 = (num(get(K2_87299, NM(502), SITE(131007))) * 0.7); (t207791 * num(get(S44_87296, NM(143), SITE(131008)))); }); (t207792 + ((num(e_87300) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_87301)))), Value((1.55 - (0.32 * std::sin(a2_87301))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_87301)))), Value((1.55 + (0.32 * std::sin(a2_87301))))})});
}
// function 110234
Value w14597(const Call& c) { (void)c;     Value x_88170 = c[0]; 
return listed({listed({x_88170, Value(19.6)}), listed({x_88170, Value(22.0)})});
}
// function 110530
Value w14617(const Call& c) { (void)c;     Value x_88371 = c[0]; 
return listed({listed({x_88371, Value(0.4)}), listed({x_88371, Value(6.9)})});
}
// photographer 110818
Value w14645(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88587 = c[0]; Value q2_88588 = c[1]; Value T6_88589 = c[2]; 
(void)({ const Value t211321 = K2_88587; ({ const Value t211322[] = {Value((num(get(q2_88588, NM(103), SITE(133063))) - 2.6)), get(q2_88588, NM(493), SITE(133064)), ({ Obj* t211323 = object(3); copyInto(t211323, ({ const Value t211324 = K2_88587; ({ const Value t211325[] = {get(q2_88588, NM(495), SITE(133065))}; invoke(t211324, NM(631), SITE(133066), t211325, uint32_t(1)); }); })); t211323->put(NM(84), TX(1075)); t211323->put(NM(370), Value(1.0)); Value{t211323}; })}; invoke(t211321, NM(505), SITE(133067), t211322, uint32_t(3)); }); });
(void)({ const Value t211326 = K2_88587; ({ const Value t211327[] = {add(get(q2_88588, NM(103), SITE(133068)), Value(1.6)), get(q2_88588, NM(493), SITE(133069)), ({ Obj* t211328 = object(6); copyInto(t211328, ({ const Value t211329 = K2_88587; ({ const Value t211330[] = {add(get(q2_88588, NM(495), SITE(133070)), Value(3.0))}; invoke(t211329, NM(631), SITE(133071), t211330, uint32_t(1)); }); })); t211328->put(NM(460), TX(13412)); t211328->put(NM(258), TX(13412)); t211328->put(NM(361), TX(1413)); t211328->put(NM(502), Value((num(get(K2_88587, NM(502), SITE(133072))) * 0.3))); t211328->put(NM(370), Value((-1.0))); Value{t211328}; })}; invoke(t211326, NM(505), SITE(133073), t211327, uint32_t(3)); }); });
Value P15_88590 = ({ const Value t211331[] = {K2_88587, T6_88589}; call(G.small6_3422, undefined, t211331, uint32_t(2)); });
(void)({ const Value t211332 = P15_88590; ({ const Value t211333[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.0)), Value(2.0)}), listed({Value((-3.8)), Value(0.0)})})}), get(T6_88589, NM(190), SITE(133074)), Value(1.0)}; invoke(t211332, NM(210), SITE(133075), t211333, uint32_t(3)); }); });
(void)({ const Value t211334 = P15_88590; ({ const Value t211335[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-4.4)), Value(2.9)}), listed({Value((-3.4)), Value(2.7)}), listed({Value((-3.6)), Value(1.9)})}), ({ const Value t211336 = T6_88589; ({ const Value t211337[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t211336, NM(204), SITE(133076), t211337, uint32_t(1)); }); })}; invoke(t211334, NM(562), SITE(133077), t211335, uint32_t(2)); }); });
return undefined;
}
// levOf 111675
Value w14731(const Call& c) { (void)c;     Value K2_89065 = c[0]; Value X_89066 = c[1]; 
return ({ Value t212607 = ({ const Value t212604 = ({ const Value t212603 = ({ Value t212596; t212596 = ({ const Value t212598 = get(({ Value t212597 = get(K2_89065, NM(646), SITE(133903)); element(t212597, get(K2_89065, NM(647), SITE(133904))); }), NM(701), SITE(133905)); if (t212598.none()) goto L212595; get(t212598, NM(702), SITE(133906)); }); L212595: t212596; }); truthy(t212603) ? t212603 : ({ Value t212600; t212600 = ({ const Value t212602 = get(({ Value t212601 = get(K2_89065, NM(646), SITE(133907)); element(t212601, get(K2_89065, NM(649), SITE(133908))); }), NM(701), SITE(133909)); if (t212602.none()) goto L212599; get(t212602, NM(702), SITE(133910)); }); L212599: t212600; }); }); truthy(t212604) ? t212604 : Value(0.0); }); add(t212607, Value(Jmax(0.0, (num(({ const Value t212605 = get(K2_89065, NM(500), SITE(133911)); ({ const Value t212606[] = {X_89066}; invoke(t212605, NM(42), SITE(133912), t212606, uint32_t(1)); }); })) - 5.5)))); });
}
// wallart 112459
Value w14761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89267 = c[0]; Value i_89268 = c[1]; Value T6_89269 = c[2]; 
Value P15_89270 = ({ const Value t213229[] = {K2_89267, i_89268, T6_89269}; call(G.PT3_3485, undefined, t213229, uint32_t(3)); }); Value mat5_89271 = ({ const Value t213230[] = {K2_89267}; call(G.near6_3171, undefined, t213230, uint32_t(1)); }); double k_89272 = Jmod(num(get(i_89268, NM(492), SITE(134263))), 3.0); Value bg_89273 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_89272);
(void)({ const Value t213231 = P15_89270; ({ const Value t213232[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t213233[] = {bg_89273}; call(mat5_89271, undefined, t213233, uint32_t(1)); })}; invoke(t213231, NM(476), SITE(134264), t213232, uint32_t(5)); }); });
(void)({ const Value t213234 = P15_89270; ({ const Value t213235[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t213236[] = {G.CREAM5_3483}; call(mat5_89271, undefined, t213236, uint32_t(1)); })}; invoke(t213234, NM(476), SITE(134265), t213235, uint32_t(5)); }); });

(void)({ const Value t213237 = P15_89270; ({ Arr* t213238 = array(2); t213238->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t213238, f14762(({ const Value t213239 = K2_89267; ({ const Value t213240[] = {bg_89273, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t213239, NM(556), SITE(134266), t213240, uint32_t(3)); }); }), false, mat5_89271)); const Value t213238r = invoke(t213237, NM(562), SITE(134267), t213238->a, uint32_t(t213238->n)); keep(t213238); t213238r; }); });
(void)({ const Value t213241 = P15_89270; ({ Arr* t213242 = array(4); t213242->push(Value(12.0)); t213242->push(Value(4.6)); t213242->push(Value(1.7)); spread(t213242, f14762(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_89271)); const Value t213242r = invoke(t213241, NM(349), SITE(134268), t213242->a, uint32_t(t213242->n)); keep(t213242); t213242r; }); });
for (Walk t213243(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t213243.next();) { const Value t213244 = listOf(t213243.now()); Value x_89277 = element(t213244, 0.0); Value h4_89278 = element(t213244, 1.0);
(void)({ double t213246 = double(i32(num(add(get(i_89268, NM(492), SITE(134269)), x_89277))) & i32(1023.0)); f3284(K2_89267, P15_89270, x_89277, h4_89278, Value(t213246), ({ const Value t213245[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_89271, undefined, t213245, uint32_t(1)); }), undefined); });
}
(void)({ const Value t213247 = P15_89270; ({ Arr* t213248 = array(4); t213248->push(Value((-4.4))); t213248->push(Value(5.2)); t213248->push(Value(1.0)); spread(t213248, f14762(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_89271)); const Value t213248r = invoke(t213247, NM(349), SITE(134270), t213248->a, uint32_t(t213248->n)); keep(t213248); t213248r; }); });
(void)({ const Value t213249 = P15_89270; ({ Arr* t213250 = array(2); t213250->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t213250, f14762(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_89271)); const Value t213250r = invoke(t213249, NM(562), SITE(134271), t213250->a, uint32_t(t213250->n)); keep(t213250); t213250r; }); });
(void)({ const Value t213251 = P15_89270; ({ Arr* t213252 = array(2); t213252->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t213252, f14762(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_89271)); const Value t213252r = invoke(t213251, NM(562), SITE(134272), t213252->a, uint32_t(t213252->n)); keep(t213252); t213252r; }); });
(void)({ const Value t213253 = P15_89270; ({ Arr* t213254 = array(2); t213254->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t213254, f14762(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_89271)); const Value t213254r = invoke(t213253, NM(562), SITE(134273), t213254->a, uint32_t(t213254->n)); keep(t213254); t213254r; }); });
(void)({ const Value t213255 = P15_89270; ({ const Value t213256[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t213257[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_89271, undefined, t213257, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89270, NM(302), SITE(134274))))))}; invoke(t213255, NM(210), SITE(134275), t213256, uint32_t(3)); }); });
{ double e_89279 = 0.0;
for (; (e_89279 < 3.0); (e_89279 = (e_89279 + 1.0))) {
{
double x_89280 = (5.0 + (e_89279 * 2.3)); double y_89281 = (1.2 + (double(i32(e_89279) & i32(1.0)) * 0.8));
(void)({ const Value t213259 = P15_89270; ({ Arr* t213260 = array(2); t213260->push(listed({listed({Value((x_89280 - 1.0)), Value(y_89281)}), listed({Value(x_89280), Value((y_89281 + 0.9)), Value((x_89280 + 1.0)), Value(y_89281)}), listed({Value(x_89280), Value((y_89281 - 0.7)), Value((x_89280 - 1.0)), Value(y_89281)})})); spread(t213260, f14762(({ Value t213261 = G.LOUD_3518; element(t213261, Jmod((e_89279 + k_89272), 8.0)); }), false, mat5_89271)); const Value t213260r = invoke(t213259, NM(747), SITE(134276), t213260->a, uint32_t(t213260->n)); keep(t213260); t213260r; }); });
(void)({ const Value t213262 = P15_89270; ({ Arr* t213263 = array(2); t213263->push(listed({listed({Value((x_89280 - 0.9)), Value(y_89281)}), listed({Value((x_89280 - 1.6)), Value((y_89281 + 0.5))}), listed({Value((x_89280 - 1.6)), Value((y_89281 - 0.4))})})); spread(t213263, f14762(({ Value t213264 = G.LOUD_3518; element(t213264, Jmod((e_89279 + k_89272), 8.0)); }), false, mat5_89271)); const Value t213263r = invoke(t213262, NM(562), SITE(134277), t213263->a, uint32_t(t213263->n)); keep(t213263); t213263r; }); });
}
} }
if (truthy(({ const Value t213265[] = {K2_89267}; call(G.day13_3489, undefined, t213265, uint32_t(1)); }))) {
{
(void)({ const Value t213266 = P15_89270; ({ const Value t213267[] = {({ Arr* t213268 = array(3); t213268->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t213268->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t213268, ({ const Value t213269 = global(NM(122), SITE(134278)); ({ const Value t213270[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14763, "", 2, {}, 2))}; invoke(t213269, NM(123), SITE(134279), t213270, uint32_t(2)); }); })); Value{t213268}; }), ({ const Value t213271[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_89271, undefined, t213271, uint32_t(1)); }), Value(1.2)}; invoke(t213266, NM(210), SITE(134280), t213267, uint32_t(3)); }); });
(void)({ const Value t213272[] = {K2_89267, P15_89270, Value(18.8), Value(3.2), ({ const Value t213273[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_89271, undefined, t213273, uint32_t(1)); }), ({ const Value t213274[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89271, undefined, t213274, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213272, uint32_t(7)); });
}
}
(void)({ const Value t213275 = P15_89270; ({ const Value t213276[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t213277[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_89271, undefined, t213277, uint32_t(1)); }), Value(false)}; invoke(t213275, NM(476), SITE(134281), t213276, uint32_t(6)); }); });
return undefined;
}
// function 112478
Value w14763(const Call& c) { (void)c;     Value __89282 = c[0]; Value e_89283 = c[1]; 
return listed({listed({Value((19.0 - (num(e_89283) * 0.09))), Value((0.5 + (num(e_89283) * 0.5)))}), listed({Value((19.7 - (num(e_89283) * 0.09))), Value((0.5 + (num(e_89283) * 0.5)))})});
}
// function 114310
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_90338 = c[0]; 
return ({ const Value t216448 = ({ const Value t216447 = ({ const Value t216446[] = {e_90338}; call(G.night6_3560, undefined, t216446, uint32_t(1)); }); !truthy(t216447) ? t216447 : Value(less(get(e_90338, NM(614), SITE(135993)), Value(80.0), 1)); }); !truthy(t216448) ? t216448 : Value(less(get(e_90338, NM(614), SITE(135994)), Value(170.0), 0)); });
}
// hang 115729
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90748 = c[0]; Value w_90749 = c[1]; Value h4_90750 = c[2]; Value sd_90751 = c[3]; 
double n3_90753 = Jmax(3.0, Jround((num(h4_90750) / 16.0))); Value st6_90754 = ({ Value t217101 = G.STONE3_3631; element(t217101, Jmod(num(add(sd_90751, Value(3.0))), 5.0)); });
double y_90755 = 8.0;
{ double i_90758 = 0.0;
for (; (i_90758 < n3_90753); (i_90758 = (i_90758 + 1.0))) {
{
double W9_90759 = ({ double t217103 = (num(w_90749) * (1.0 - (0.62 * Jpow((i_90758 / n3_90753), 1.2)))); (t217103 * (0.94 + (0.12 * num(f15067(i_90758, sd_90751))))); }); double hh_90760 = (num(h4_90750) / n3_90753);
(void)({ const Value t217104 = B14_90748; ({ const Value t217105[] = {Value(((-W9_90759) / 2.0)), Value(((-y_90755) - hh_90760)), Value(W9_90759), Value((hh_90760 + (truthy(i_90758) ? 0.0 : 8.0))), (truthy(double(i32(i_90758) & i32(1.0))) ? ({ const Value t217106[] = {st6_90754, element(G.METAL2_3632, 0.0), Value(0.3)}; call(G.mixc4_3623, undefined, t217106, uint32_t(3)); }) : st6_90754)}; invoke(t217104, NM(476), SITE(136443), t217105, uint32_t(5)); }); });
(void)({ const Value t217107 = B14_90748; ({ const Value t217108[] = {Value((((-W9_90759) / 2.0) + 0.8)), Value(((W9_90759 / 2.0) - 0.8)), Value((((-y_90755) - hh_90760) + 0.8)), Value(((-y_90755) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90751, Value(i_90758)), Value(0.66)}; invoke(t217107, NM(1730), SITE(136444), t217108, uint32_t(10)); }); });
if (truthy(({ const double t217109 = i_90758; !truthy(t217109) ? Value(t217109) : Value(less(f15067((i_90758 + 9.0), sd_90751), Value(0.6), 0)); }))) {
(void)({ const Value t217110 = B14_90748; ({ const Value t217111[] = {Value((((-W9_90759) / 2.0) - 0.6)), Value(((-y_90755) - 0.8)), Value((W9_90759 + 1.2)), Value(1.4), add(sd_90751, Value(i_90758))}; invoke(t217110, NM(97), SITE(136445), t217111, uint32_t(5)); }); });
}
(void)(y_90755 = (y_90755 + hh_90760));
}
} }
(void)({ const Value t217112 = B14_90748; ({ const Value t217113[] = {Value(((-num(w_90749)) / 2.0)), Value((-y_90755)), w_90749, Value(y_90755), Value(0.24)}; invoke(t217112, NM(15), SITE(136446), t217113, uint32_t(5)); }); });
double R6_90756 = (num(w_90749) * 0.2);
(void)({ const Value t217114 = B14_90748; ({ const Value t217115[] = {listed({listed({Value((-R6_90756)), Value((-y_90755))}), listed({Value(((-R6_90756) * 1.2)), Value(((-y_90755) - (R6_90756 * 1.6))), Value(0.0), Value(((-y_90755) - (R6_90756 * 1.9)))}), listed({Value((R6_90756 * 1.2)), Value(((-y_90755) - (R6_90756 * 1.6))), Value(R6_90756), Value((-y_90755))})}), ({ const Value t217116 = B14_90748; ({ const Value t217117[] = {G.WARM21_3624, Value(0.9), Value(0.3)}; invoke(t217116, NM(220), SITE(136447), t217117, uint32_t(3)); }); })}; invoke(t217114, NM(562), SITE(136448), t217115, uint32_t(2)); }); });
(void)({ const Value t217118 = B14_90748; ({ const Value t217119[] = {listed({listed({Value(((-R6_90756) * 1.05)), Value(((-y_90755) - (R6_90756 * 0.7)))}), listed({Value((R6_90756 * 1.05)), Value(((-y_90755) - (R6_90756 * 0.7)))})})}; invoke(t217118, NM(49), SITE(136449), t217119, uint32_t(1)); }); });
if (truthy(get(B14_90748, NM(126), SITE(136450)))) {
(void)({ const Value t217120 = B14_90748; ({ const Value t217121[] = {Value(0.0), Value(((-y_90755) - R6_90756)), Value((R6_90756 * 3.0)), G.WARM21_3624, Value(0.5)}; invoke(t217120, NM(524), SITE(136451), t217121, uint32_t(5)); }); });
}
(void)({ const Value t217122 = B14_90748; ({ const Value t217123[] = {listed({listed({Value(0.0), Value(((-y_90755) - (R6_90756 * 1.9)))}), listed({Value(0.0), Value((((-y_90755) - (R6_90756 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t217122, NM(49), SITE(136452), t217123, uint32_t(3)); }); });
return undefined;
}
// ramp 116491
Value w15160(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91237 = c[0]; 
(void)({ const Value t218227 = E2_91237; ({ const Value t218228[] = {TX(212), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t218227, NM(716), SITE(136991), t218228, uint32_t(5)); }); });
if ((less(get(E2_91237, NM(1132), SITE(136992)), Value(0.3), 0) || !truthy(get(E2_91237, NM(576), SITE(136993))))) {
return undefined;
}
double T6_91238 = 9.0; double u_91239 = Jmod(num(({ double t218231 = (num(get(E2_91237, NM(174), SITE(136994))) / T6_91238); add(Value(t218231), ({ const Value t218229 = E2_91237; ({ const Value t218230[] = {Value(5.0)}; invoke(t218229, NM(61), SITE(136995), t218230, uint32_t(1)); }); })); })), 1.0); double s2_91240 = ((u_91239 < 0.5) ? 1.0 : (-1.0)); double q2_91241 = Jmod((u_91239 * 2.0), 1.0);
Value x_91242 = undefined; Value y_91243 = undefined; double up6_91244 = 0.0; double rot_91245 = 0.0;
if ((q2_91241 < 0.45)) {
{
Value a2_91249 = ({ const Value t218232[] = {Value((-1.0)), Value(1.0), Value((q2_91241 / 0.45))}; call(G.mix3_265, undefined, t218232, uint32_t(3)); });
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
const Value t218233 = get(E2_91237, NM(1195), SITE(136996)); needObject(t218233); Value c2_91246 = get(t218233, NM(186), SITE(136997)); Value X_91247 = ({ const Value t218234 = get(E2_91237, NM(876), SITE(136998)); ({ const Value t218235[] = {Value((s2_91240 * num(x_91242)))}; invoke(t218234, NM(477), SITE(136999), t218235, uint32_t(1)); }); }); Value Y_91248 = ({ const Value t218236 = get(E2_91237, NM(876), SITE(137000)); ({ const Value t218237[] = {({ Value t218238 = y_91243; add(t218238, Value(up6_91244)); })}; invoke(t218236, NM(560), SITE(137001), t218237, uint32_t(1)); }); });
(void)({ const Value t218239 = c2_91246; invoke(t218239, NM(35), SITE(137002), nullptr, uint32_t(0)); });
(void)({ const Value t218240 = c2_91246; ({ const Value t218241[] = {X_91247, Y_91248}; invoke(t218240, NM(187), SITE(137003), t218241, uint32_t(2)); }); });
(void)({ const Value t218242 = c2_91246; ({ const Value t218243[] = {Value((((-rot_91245) * s2_91240) * 0.8))}; invoke(t218242, NM(279), SITE(137004), t218243, uint32_t(1)); }); });
(void)({ const Value t218246 = ({ const Value t218244 = E2_91237; ({ const Value t218245[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t218244, NM(178), SITE(137005), t218245, uint32_t(1)); }); }); set(c2_91246, NM(27), t218246, SITE(137006)); t218246; });
(void)({ const Value t218247 = c2_91246; ({ const Value t218248[] = {Value(((-0.4) * num(get(E2_91237, NM(302), SITE(137007))))), Value(((-0.12) * num(get(E2_91237, NM(302), SITE(137008))))), Value((0.8 * num(get(E2_91237, NM(302), SITE(137009))))), Value(Jmax(1.4, (0.05 * num(get(E2_91237, NM(302), SITE(137010))))))}; invoke(t218247, NM(46), SITE(137011), t218248, uint32_t(4)); }); });
(void)({ const Value t218249 = E2_91237; ({ const Value t218250[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_91237, NM(302), SITE(137012))))), made(SHAPE(2164), {TX(1458), Value(s2_91240), Value(4.0), TX(2377), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t218249, NM(1721), SITE(137013), t218250, uint32_t(4)); }); });
(void)({ const Value t218251 = c2_91246; invoke(t218251, NM(40), SITE(137014), nullptr, uint32_t(0)); });
(void)({ const Value t218252 = E2_91237; ({ const Value t218253[] = {Value(2.0), Value((-4.05)), made(SHAPE(2165), {TX(499), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t218252, NM(425), SITE(137015), t218253, uint32_t(3)); }); });
return undefined;
}
// function 116611
Value w15174(const Call& c) { Globals& G = *now_; (void)c;     Value e_91286 = c[0]; 
return Value(!truthy(({ const Value t218366 = G.ONCE_3673; ({ const Value t218367[] = {element(e_91286, 0.0)}; invoke(t218366, NM(443), SITE(137094), t218367, uint32_t(1)); }); })));
}
// half6 118383
double f15243(Value z_91474, Value q2_91458) { 
return std::sqrt(Jmax(0.0, ({ double t218659 = ({ Value t218657 = get(q2_91458, NM(329), SITE(137323)); (num(t218657) * num(get(q2_91458, NM(329), SITE(137324)))); }); (t218659 - Jpow(({ double t218658 = (60.0 - num(z_91474)); (t218658 - num(get(q2_91458, NM(1745), SITE(137325)))); }), 2.0)); })));
}
// b 118384
Value w15245(const Call& c) { (void)c;   const Value q2_91458 = c.fn->held_()[0];  Value z_91476 = c[0]; 
return Value((num(({ Value t218661 = get(q2_91458, NM(331), SITE(137327)); add(t218661, Value(f15243(z_91476, q2_91458))); })) - 14.0));
}
// bigdome 121078
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92372 = c[0]; Value i_92373 = c[1]; Value T6_92374 = c[2]; 
Value P15_92375 = ({ const Value t221121[] = {K2_92372, i_92373, T6_92374}; call(G.begin2_3838, undefined, t221121, uint32_t(3)); }); Value mat5_92376 = ({ const Value t221122[] = {K2_92372, T6_92374}; call(G.matOf_3855, undefined, t221122, uint32_t(2)); }); const Value t221123 = K2_92372; needObject(t221123); Value c2_92377 = get(t221123, NM(186), SITE(138715)); Value L5_92378 = get(t221123, NM(207), SITE(138716)); double R6_92379 = 52.0; Value r4_92380 = get(T6_92374, NM(61), SITE(138717));
(void)f3718(K2_92372, P15_92375, Value(0.0), Value(R6_92379), made(SHAPE(2194), {mat5_92376, get(i_92373, NM(492), SITE(138718)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_92381 = 0.0;
for (; (e_92381 < 7.0); (e_92381 = (e_92381 + 1.0))) {
{
double x_92382 = ({ double t221126 = ((e_92381 - 3.0) * 12.0); (t221126 + (4.0 * (num(({ const Value t221125[] = {Value(e_92381)}; call(r4_92380, undefined, t221125, uint32_t(1)); })) - 0.5))); }); double h4_92383 = (12.0 + ({ double t221128 = (20.0 * num(({ const Value t221127[] = {Value((e_92381 + 9.0))}; call(r4_92380, undefined, t221127, uint32_t(1)); }))); (t221128 * (1.0 - (std::fabs((e_92381 - 3.0)) / 4.4))); })); double w_92384 = (3.4 + (2.0 * num(({ const Value t221129[] = {Value((e_92381 + 20.0))}; call(r4_92380, undefined, t221129, uint32_t(1)); }))));
(void)({ const Value t221130 = P15_92375; ({ const Value t221131[] = {Value((x_92382 - w_92384)), Value(1.0), Value((2.0 * w_92384)), Value(h4_92383), ({ const Value t221132[] = {({ Value t221133 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t221133, Jmod(e_92381, 3.0)); })}; call(mat5_92376, undefined, t221132, uint32_t(1)); })}; invoke(t221130, NM(476), SITE(138719), t221131, uint32_t(5)); }); });
if (less(get(P15_92375, NM(302), SITE(138720)), Value(0.7), 1)) {
{ double y_92385 = 3.0;
for (; (y_92385 < (h4_92383 - 1.0)); (void)(y_92385 = (y_92385 + 3.4))) {
{ double q2_92386 = (-1.0);
for (; (q2_92386 <= 1.0); (q2_92386 = (q2_92386 + 1.0))) {
{
(void)({ const Value t221139 = ({ const Value t221136[] = {K2_92372, ({ const Value t221137[] = {({ Value t221138 = get(i_92373, NM(492), SITE(138721)); add(t221138, Value(e_92381)); }), Value(double(i32(y_92385) | i32(0.0))), Value((q2_92386 + 2.0))}; call(G.hash_268, undefined, t221137, uint32_t(3)); })}; call(G.pane7_3173, undefined, t221136, uint32_t(2)); }); set(c2_92377, NM(27), t221139, SITE(138722)); t221139; });
(void)({ const Value t221140 = c2_92377; ({ const Value t221141[] = {({ const Value t221142 = P15_92375; ({ const Value t221143[] = {Value(((x_92382 + ((q2_92386 * w_92384) * 0.6)) - 0.7))}; invoke(t221142, NM(477), SITE(138723), t221143, uint32_t(1)); }); }), ({ const Value t221144 = P15_92375; ({ const Value t221145[] = {Value((y_92385 + 1.8))}; invoke(t221144, NM(560), SITE(138724), t221145, uint32_t(1)); }); }), Value((1.4 * num(get(P15_92375, NM(302), SITE(138725))))), Value((1.7 * num(get(P15_92375, NM(302), SITE(138726)))))}; invoke(t221140, NM(46), SITE(138727), t221141, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t221146(listed({Value(((-R6_92379) - 15.0)), Value((R6_92379 + 15.0))})); t221146.next();) { Value x_92387 = t221146.now();
(void)f3718(K2_92372, P15_92375, x_92387, Value(13.0), made(SHAPE(2195), {mat5_92376, add(get(i_92373, NM(492), SITE(138728)), x_92387), Value(0.66)}));
}
return undefined;
}
// function 122757
Value w15571(const Call& c) { (void)c;     Value z_93224 = c[0]; 
return Value(double(i32(num(z_93224)) | i32(0.0)));
}
// goes 124176
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93452 = c[0]; Value X_93453 = c[1]; Value z_93454 = c[2]; Value seed2_93455 = c[3]; Value len3_93456 = c[4]; Value v_93457 = c[5]; Value t223049 = c[6]; if (t223049.undef()) t223049 = Value(object()); Value o_93458 = t223049; Value f3_93459 = c[7]; 
double dir_93460 = (less(({ const Value t223050[] = {seed2_93455, Value(31.0)}; call(G.hash_268, undefined, t223050, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t223053 = listOf(({ const Value t223051[] = {get(K2_93452, NM(502), SITE(139702)), v_93457, len3_93456, Value((num(({ const Value t223052[] = {seed2_93455, Value(32.0)}; call(G.hash_268, undefined, t223052, uint32_t(2)); })) * num(len3_93456))), Value(4.0)}; call(G.way_3955, undefined, t223051, uint32_t(5)); })); Value u_93461 = element(t223053, 0.0); Value a2_93462 = element(t223053, 1.0); Value k_93463 = ({ const Value t223054 = K2_93452; ({ const Value t223055[] = {seed2_93455}; invoke(t223054, NM(631), SITE(139703), t223055, uint32_t(1)); }); });
if (less(a2_93462, Value(0.02), 0)) {
return undefined;
}
Value c2_93464 = get(K2_93452, NM(186), SITE(139704)); Value g_93465 = get(c2_93464, NM(30), SITE(139705));
(void)({ const double t223056 = (num(g_93465) * num(a2_93462)); set(c2_93464, NM(30), Value(t223056), SITE(139706)); t223056; });
if (truthy(f3_93459)) {
(void)({ const Value t223057[] = {add(X_93453, Value((dir_93460 * num(u_93461)))), Value(dir_93460), u_93461}; call(f3_93459, undefined, t223057, uint32_t(3)); });
} else {
(void)({ const Value t223058 = K2_93452; ({ const Value t223059[] = {add(X_93453, Value((dir_93460 * num(u_93461)))), z_93454, ({ Obj* t223060 = object(4); copyInto(t223060, k_93463); t223060->put(NM(370), Value(dir_93460)); t223060->put(NM(496), Value(((num(u_93461) / 0.72) * M_PI))); copyInto(t223060, o_93458); Value{t223060}; })}; invoke(t223058, NM(505), SITE(139707), t223059, uint32_t(3)); }); });
}
(void)({ const Value t223061 = g_93465; set(c2_93464, NM(30), t223061, SITE(139708)); t223061; });
return undefined;
}
// hill2 125137
double f15664(double x_93751, double H7_93745, Value i_93739) { 
return ((((H7_93745 * 1.08) * std::exp((-Jpow((x_93751 / 43.0), 2.0)))) + (2.2 * std::sin(num(add(Value((x_93751 * 0.31)), get(i_93739, NM(492), SITE(140134))))))) + (1.3 * std::sin((x_93751 * 0.83))));
}
// boat3 125731
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94153 = c[0]; Value P15_94154 = c[1]; Value s2_94155 = c[2]; Value q2_94156 = c[3]; 
Value b_94157 = ({ Value t225142 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t225142, ({ const Value t225141[] = {s2_94155, Value(3.0)}; call(G.mod2_3958, undefined, t225141, uint32_t(2)); })); });
(void)({ const Value t225143 = P15_94154; ({ const Value t225144[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t225145[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_94156, undefined, t225145, uint32_t(1)); })}; invoke(t225143, NM(747), SITE(140775), t225144, uint32_t(2)); }); });
(void)({ const Value t225146 = P15_94154; ({ const Value t225147[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t225148[] = {b_94157}; call(q2_94156, undefined, t225148, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P15_94154, NM(302), SITE(140776))))))}; invoke(t225146, NM(210), SITE(140777), t225147, uint32_t(3)); }); });
(void)({ const Value t225149 = P15_94154; ({ const Value t225150[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t225151[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_94156, undefined, t225151, uint32_t(1)); })}; invoke(t225149, NM(476), SITE(140778), t225150, uint32_t(5)); }); });
(void)({ const Value t225152 = P15_94154; ({ const Value t225153[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t225154[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_94156, undefined, t225154, uint32_t(1)); }), Value(false)}; invoke(t225152, NM(476), SITE(140779), t225153, uint32_t(6)); }); });
(void)({ const Value t225155 = P15_94154; ({ const Value t225156[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t225157[] = {b_94157}; call(q2_94156, undefined, t225157, uint32_t(1)); }), Value(false)}; invoke(t225155, NM(476), SITE(140780), t225156, uint32_t(6)); }); });
(void)({ const Value t225158 = P15_94154; ({ const Value t225159[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t225160[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_94156, undefined, t225160, uint32_t(1)); }), Value(1.0)}; invoke(t225158, NM(210), SITE(140781), t225159, uint32_t(3)); }); });
{ double e_94158 = 0.0;
for (; (e_94158 < 4.0); (e_94158 = (e_94158 + 1.0))) {
(void)({ const Value t225162 = P15_94154; ({ const Value t225163[] = {Value(((-3.6) + (e_94158 * 1.1))), Value((3.4 + (0.33 * e_94158))), Value(0.22), ({ const Value t225164 = K2_94153; ({ const Value t225165[] = {({ const Value t225166 = K2_94153; ({ const Value t225167[] = {({ const Value t225168 = get(K2_94153, NM(207), SITE(140782)); ({ const Value t225169[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t225168, NM(193), SITE(140783), t225169, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t225170[] = {K2_94153}; call(G.eve3_3904, undefined, t225170, uint32_t(1)); })}; invoke(t225166, NM(556), SITE(140784), t225167, uint32_t(3)); }); })}; invoke(t225164, NM(555), SITE(140785), t225165, uint32_t(1)); }); }), Value(false)}; invoke(t225162, NM(349), SITE(140786), t225163, uint32_t(5)); }); });
} }
if (less(({ const Value t225171[] = {K2_94153}; call(G.eve3_3904, undefined, t225171, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t225172[] = {K2_94153, ({ const Value t225173 = P15_94154; ({ const Value t225174[] = {Value((-1.6))}; invoke(t225173, NM(477), SITE(140787), t225174, uint32_t(1)); }); }), ({ const Value t225175 = P15_94154; ({ const Value t225176[] = {Value(3.0)}; invoke(t225175, NM(560), SITE(140788), t225176, uint32_t(1)); }); }), Value((4.0 * num(get(P15_94154, NM(302), SITE(140789))))), G.WARM25_3885, Value((0.3 * num(({ const Value t225177[] = {K2_94153}; call(G.eve3_3904, undefined, t225177, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t225172, uint32_t(6)); });
}
return undefined;
}
// deckAt2 125820
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94223 = c[0]; Value X_94224 = c[1]; Value t225284 = c[2]; if (t225284.undef()) t225284 = Value(1.0); Value side8_94225 = t225284; 
return ({ const Value t225285[] = {get(K2_94223, NM(500), SITE(140849)), X_94224, null, side8_94225}; call(G.deckOn_1809, undefined, t225285, uint32_t(4)); });
}
// deerpark 126915
Value w15834(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94929 = c[0]; Value q2_94930 = c[1]; Value T6_94931 = c[2]; 
double n3_94932 = (3.0 + double(i32((num(({ const Value t227321 = T6_94931; ({ const Value t227322[] = {Value(1.0)}; invoke(t227321, NM(61), SITE(142019), t227322, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_94935 = 0.0;
for (; (j_94935 < n3_94932); (j_94935 = (j_94935 + 1.0))) {
(void)({ const Value t227324 = K2_94929; ({ const Value t227325[] = {TX(13802), ({ Value t227326 = get(q2_94930, NM(103), SITE(142020)); add(t227326, Value(((j_94935 - (n3_94932 / 2.0)) * 1.9))); }), Value(({ Value t227327 = get(q2_94930, NM(493), SITE(142021)); (num(t227327) - (0.4 * double(i32(j_94935) & i32(1.0)))); })), made(SHAPE(2229), {Value((truthy(double(i32(j_94935) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t227328 = T6_94931; ({ const Value t227329[] = {Value((5.0 + j_94935))}; invoke(t227328, NM(61), SITE(142022), t227329, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(13805), TX(13804), Value(((Jmod(j_94935, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t227330 = (num(get(K2_94929, NM(502), SITE(142023))) * 3.0); (t227330 + j_94935); }))})}; invoke(t227324, NM(1152), SITE(142024), t227325, uint32_t(4)); }); });
} }
(void)({ const Value t227331 = K2_94929; ({ const Value t227332[] = {add(add(get(q2_94930, NM(103), SITE(142025)), Value((n3_94932 * 0.95))), Value(0.6)), get(q2_94930, NM(493), SITE(142026)), ({ Obj* t227333 = object(3); copyInto(t227333, ({ const Value t227334 = K2_94929; ({ const Value t227335[] = {get(q2_94930, NM(495), SITE(142027))}; invoke(t227334, NM(631), SITE(142028), t227335, uint32_t(1)); }); })); t227333->put(NM(361), TX(530)); t227333->put(NM(370), Value((-1.0))); Value{t227333}; })}; invoke(t227331, NM(505), SITE(142029), t227332, uint32_t(3)); }); });
Value P15_94933 = ({ const Value t227336[] = {K2_94929, T6_94931}; call(G.at11_4051, undefined, t227336, uint32_t(2)); }); Value f3_94934 = ({ const Value t227337[] = {K2_94929}; call(G.near6_3171, undefined, t227337, uint32_t(1)); });
(void)({ const Value t227338 = P15_94933; ({ const Value t227339[] = {Value((n3_94932 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t227340[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_94934, undefined, t227340, uint32_t(1)); })}; invoke(t227338, NM(476), SITE(142030), t227339, uint32_t(5)); }); });
(void)({ const Value t227341 = P15_94933; ({ const Value t227342[] = {TX(13806), Value((n3_94932 + 1.5)), Value(0.9), Value(0.3), ({ const Value t227343[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_94934, undefined, t227343, uint32_t(1)); })}; invoke(t227341, NM(39), SITE(142031), t227342, uint32_t(5)); }); });
(void)({ const Value t227344 = P15_94933; ({ const Value t227345[] = {listed({listed({listed({Value((n3_94932 + 1.5)), Value(0.0)}), listed({Value((n3_94932 + 1.5)), Value(0.8)})})}), ({ const Value t227346[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_94934, undefined, t227346, uint32_t(1)); }), Value(1.0)}; invoke(t227344, NM(210), SITE(142032), t227345, uint32_t(3)); }); });
return undefined;
}
// at 128383
Value w15946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95403 = c[0]; Value t228349 = c[1]; if (t228349.undef()) t228349 = Value(object()); Value o_95404 = t228349; 
double u_95405 = ({ double t228350 = (num(s2_95403) - num(get(self, NM(486), SITE(142546)))); (t228350 / G.STEP9_4130); });
double n3_95406 = std::floor(u_95405);
if (less(Value((n3_95406 + 2.0)), get(self, NM(126), SITE(142547)), 1)) {
(void)({ const Value t228351 = self; ({ const Value t228352[] = {Value((n3_95406 + 60.0))}; invoke(t228351, NM(1544), SITE(142548), t228352, uint32_t(1)); }); });
}
if (less(Value(n3_95406), get(self, NM(302), SITE(142549)), 2)) {
(void)({ const Value t228353 = self; ({ const Value t228354[] = {Value((n3_95406 - 60.0))}; invoke(t228353, NM(158), SITE(142550), t228354, uint32_t(1)); }); });
}
(void)(u_95405 = (u_95405 - n3_95406));
Value i_95407 = add(Value(n3_95406), get(self, NM(171), SITE(142551)));
(void)({ const Value t228359 = ({ Value t228358 = element(get(self, NM(477), SITE(142552)), i_95407); add(t228358, Value(({ double t228357 = ({ Value t228356 = ({ Value t228355 = get(self, NM(477), SITE(142553)); element(t228355, add(i_95407, Value(1.0))); }); (num(t228356) - num(element(get(self, NM(477), SITE(142554)), i_95407))); }); (t228357 * u_95405); }))); }); set(o_95404, NM(7), t228359, SITE(142555)); t228359; });
(void)({ const Value t228364 = ({ Value t228363 = element(get(self, NM(867), SITE(142556)), i_95407); add(t228363, Value(({ double t228362 = ({ Value t228361 = ({ Value t228360 = get(self, NM(867), SITE(142557)); element(t228360, add(i_95407, Value(1.0))); }); (num(t228361) - num(element(get(self, NM(867), SITE(142558)), i_95407))); }); (t228362 * u_95405); }))); }); set(o_95404, NM(493), t228364, SITE(142559)); t228364; });
(void)({ const Value t228369 = ({ Value t228368 = element(get(self, NM(1502), SITE(142560)), i_95407); add(t228368, Value(({ double t228367 = ({ Value t228366 = ({ Value t228365 = get(self, NM(1502), SITE(142561)); element(t228365, add(i_95407, Value(1.0))); }); (num(t228366) - num(element(get(self, NM(1502), SITE(142562)), i_95407))); }); (t228367 * u_95405); }))); }); set(o_95404, NM(60), t228369, SITE(142563)); t228369; });
(void)({ const Value t228370 = element(get(self, NM(1195), SITE(142564)), i_95407); set(o_95404, NM(152), t228370, SITE(142565)); t228370; });
if (truthy(get(self, NM(1746), SITE(142566)))) {
{
double b_95408 = ({ double t228375 = ({ double t228374 = ({ double t228373 = ({ double t228372 = ((-0.5) * num(({ Value t228371 = get(self, NM(1195), SITE(142567)); element(t228371, add(i_95407, Value(1.0))); }))); (t228372 * G.STEP9_4130); }); (t228373 * G.STEP9_4130); }); (t228374 * u_95405); }); (t228375 * (1.0 - u_95405)); });
(void)({ const Value t228376 = o_95404; const Value t228378 = get(t228376, NM(7), SITE(142568)); const Value t228379 = add(t228378, Value((std::cos(num(get(o_95404, NM(60), SITE(142569)))) * b_95408))); set(t228376, NM(7), t228379, SITE(142570)); t228379; });
(void)({ const Value t228380 = o_95404; const Value t228382 = get(t228380, NM(493), SITE(142571)); const Value t228383 = add(t228382, Value((std::sin(num(get(o_95404, NM(60), SITE(142572)))) * b_95408))); set(t228380, NM(493), t228383, SITE(142573)); t228383; });
}
}
(void)({ const Value t228386 = ({ const Value t228384 = get(self, NM(4), SITE(142574)); ({ const Value t228385[] = {s2_95403}; invoke(t228384, NM(42), SITE(142575), t228385, uint32_t(1)); }); }); set(o_95404, NM(8), t228386, SITE(142576)); t228386; });
return o_95404;
}
// atanh 128578
Value w15969(const Call& c) { (void)c;     Value x_95536 = c[0]; 
return Value((0.5 * std::log(({ Value t228579 = add(Value(1.0), x_95536); (num(t228579) / (1.0 - num(x_95536))); }))));
}
// hue3 128677
Value w15988(const Call& c) { (void)c;   const Value K2_95637 = c.fn->held_()[0]; const Value at19_95564 = c.fn->held_()[1];  Value q2_95640 = c[0]; 
return ({ const Value t228737 = K2_95637; ({ const Value t228738[] = {({ const Value t228739 = K2_95637; ({ const Value t228740[] = {get(at19_95564, NM(493), SITE(142856)), ({ const Value t228741 = get(K2_95637, NM(207), SITE(142857)); ({ const Value t228742[] = {q2_95640}; invoke(t228741, NM(193), SITE(142858), t228742, uint32_t(1)); }); })}; invoke(t228739, NM(372), SITE(142859), t228740, uint32_t(2)); }); }), get(get(K2_95637, NM(207), SITE(142860)), NM(104), SITE(142861)), Value((0.5 * (1.0 - num(get(get(K2_95637, NM(207), SITE(142862)), NM(576), SITE(142863))))))}; invoke(t228737, NM(556), SITE(142864), t228738, uint32_t(3)); }); });
}
// f3 130901
Value f16119(double x02_96260, double y02_96261, double x12_96262, double y12_96263, Value c2_96264, double d_96265, Value L5_96210, Value a2_96212, double s2_96225, double o_96226, Value g_96227) { Globals& G = *now_; if (missing(d_96265)) d_96265 = 0.0; 
(void)({ const Value t229664 = L5_96210; ({ const Value t229665[] = {({ const Value t229666[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229666, uint32_t(3)); }), ({ const Value t229667[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229667, uint32_t(3)); }), ({ const Value t229668[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229668, uint32_t(3)); }), ({ const Value t229669[] = {Value((s2_96225 - d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229669, uint32_t(3)); }), c2_96264, Value(3.0)}; invoke(t229664, NM(1749), SITE(143485), t229665, uint32_t(6)); }); });
(void)({ const Value t229670 = L5_96210; ({ const Value t229671[] = {({ const Value t229672[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229672, uint32_t(3)); }), ({ const Value t229673[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y02_96261))}; call(a2_96212, undefined, t229673, uint32_t(3)); }), ({ const Value t229674[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x02_96260)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229674, uint32_t(3)); }), ({ const Value t229675[] = {Value(((s2_96225 + 0.2) + d_96265)), Value((o_96226 + x12_96262)), add(g_96227, Value(y12_96263))}; call(a2_96212, undefined, t229675, uint32_t(3)); }), ({ const Value t229676[] = {c2_96264, Value(0.7)}; call(G.dim6_4271, undefined, t229676, uint32_t(2)); }), Value(3.0)}; invoke(t229670, NM(1749), SITE(143486), t229671, uint32_t(6)); }); });
return undefined;
}
// around 131122
Value w16146(const Call& c) { (void)c;     Value x02_96408 = c[0]; Value x12_96409 = c[1]; Value o0_96410 = c[2]; Value o1_96411 = c[3]; Value y_96412 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96408, o0_96410}), listed({x12_96409, o0_96410}), listed({x12_96409, o1_96411}), listed({x02_96408, o1_96411})}), y_96412});
}
// function 131596
Value w16185(const Call& c) { Globals& G = *now_; (void)c;   const Value b_96608 = c.fn->held_()[0]; const Value t_96609 = c.fn->held_()[1];  Value v_96610 = c[0]; Value i_96611 = c[1]; 
return ({ const Value t230181[] = {v_96610, element(b_96608, i_96611), t_96609}; call(G.mix3_265, undefined, t230181, uint32_t(3)); });
}
// lamp8 131681
Value w16203(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_96686 = c.fn->held_()[0]; const Value m3_96680 = c.fn->held_()[1]; const Value U2_96678 = c.fn->held_()[2]; const Value V5_96679 = c.fn->held_()[3];  Value u_96733 = c[0]; Value y_96734 = c[1]; 
if (less(dim15_96686, Value(0.05), 1)) {
(void)({ const Value t230344 = get(self, NM(197), SITE(143892)); ({ const Value t230345[] = {listed({f16196(u_96733, y_96734, Value(0.0), m3_96680, U2_96678, V5_96679), (less(u_96733, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_96733, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t230344, NM(2), SITE(143893), t230345, uint32_t(1)); }); });
}
return undefined;
}
// mixc9 132009
Value w16215(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96814 = c[0]; Value b_96815 = c[1]; Value t_96816 = c[2]; 
return listed({({ const Value t230382[] = {element(a2_96814, 0.0), element(b_96815, 0.0), t_96816}; call(G.mix3_265, undefined, t230382, uint32_t(3)); }), ({ const Value t230383[] = {element(a2_96814, 1.0), element(b_96815, 1.0), t_96816}; call(G.mix3_265, undefined, t230383, uint32_t(3)); }), ({ const Value t230384[] = {element(a2_96814, 2.0), element(b_96815, 2.0), t_96816}; call(G.mix3_265, undefined, t230384, uint32_t(3)); })});
}
// turn 132951
Value w16264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_97100 = c[0]; Value X_97101 = c[1]; Value d_97102 = c[2]; Value a2_97103 = c[3]; 
double u_97104 = std::cos(num(a2_97103)); double v_97105 = std::sin(num(a2_97103));
{ Value i_97106 = i0_97100;
for (; ({ Value t230883 = i_97106; less(t230883, lengthOf(get(self, NM(116), SITE(144195)), SITE(144196)), 0); }); (i_97106 = Value((num(i_97106) + 1.0)))) {
{
Value f3_97107 = ({ Value t230884 = get(self, NM(116), SITE(144197)); element(t230884, i_97106); });
(void)({ const Value t230887 = ({ const Value t230885 = get(f3_97107, NM(124), SITE(144198)); ({ const Value t230886[] = {Value(function(w16265, "", 1, {X_97101, Value(u_97104), d_97102, Value(v_97105)}, 2))}; invoke(t230885, NM(16), SITE(144199), t230886, uint32_t(1)); }); }); set(f3_97107, NM(124), t230887, SITE(144200)); t230887; });
(void)({ const Value t230892 = ({ const Value t230888 = global(NM(14), SITE(144201)); ({ Arr* t230889 = array(1); spread(t230889, ({ const Value t230890 = get(f3_97107, NM(124), SITE(144202)); ({ const Value t230891[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t230890, NM(16), SITE(144203), t230891, uint32_t(1)); }); })); const Value t230889r = invoke(t230888, NM(134), SITE(144204), t230889->a, uint32_t(t230889->n)); keep(t230889); t230889r; }); }); set(f3_97107, NM(550), t230892, SITE(144205)); t230892; });
}
} }
return undefined;
}
// tyres 133308
Value w16292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97357 = c[0]; Value d_97358 = c[1]; Value t231452 = c[2]; if (t231452.undef()) t231452 = Value(4.0); Value n3_97359 = t231452; 
(void)({ const Value t231453 = self; ({ const Value t231454[] = {X_97357, d_97358}; invoke(t231453, NM(81), SITE(144445), t231454, uint32_t(2)); }); });
{ double i_97360 = 0.0;
for (; less(Value(i_97360), n3_97359, 0); (i_97360 = (i_97360 + 1.0))) {
(void)({ const Value t231456 = self; ({ const Value t231457[] = {X_97357, add(X_97357, Value(0.62)), d_97358, add(d_97358, Value(0.62)), Value((i_97360 * 0.21)), Value(((i_97360 * 0.21) + 0.19)), ({ const Value t231458[] = {get(G.C2_4379, NM(979), SITE(144446)), Value((1.0 + (0.25 * double(i32(i_97360) & i32(1.0)))))}; call(G.dim10_4378, undefined, t231458, uint32_t(2)); })}; invoke(t231456, NM(476), SITE(144447), t231457, uint32_t(7)); }); });
} }
return undefined;
}
// idOf2 134805
Value w16389(const Call& c) { Globals& G = *now_; (void)c;     Value w_97920 = c[0]; 
return (truthy(({ Value t233171 = G.SITES_4393; element(t233171, ({ Value t233169; t233169 = ({ const Value t233170 = w_97920; if (t233170.none()) goto L233168; get(t233170, NM(1902), SITE(145299)); }); L233168: t233169; })); })) ? get(w_97920, NM(1902), SITE(145296)) : ({ const Value t233167 = ({ Value t233166 = G.LANDS3_4394; element(t233166, ({ Value t233164; t233164 = get(({ const Value t233165 = w_97920; if (t233165.none()) goto L233163; get(t233165, NM(104), SITE(145297)); }), NM(80), SITE(145298)); L233163: t233164; })); }); truthy(t233167) ? t233167 : TX(3335); }));
}
// a2 135219
Value f16409(Value s2_97996, Value o_97997, Value h4_97998, Value sc_97989, Value out10_97992, Value at19_97991) { 
Value p_97999 = ({ const Value t233270 = sc_97989; ({ const Value t233271[] = {s2_97996, out10_97992}; invoke(t233270, NM(178), SITE(145381), t233271, uint32_t(2)); }); });
return ({ const Value t233272[] = {p_97999, o_97997, add(get(p_97999, NM(542), SITE(145382)), h4_97998)}; call(at19_97991, undefined, t233272, uint32_t(3)); });
}
Value w16409(const Call& c) { (void)c; const Value sc_97989 = c.fn->held_()[0]; const Value out10_97992 = c.fn->held_()[1]; const Value at19_97991 = c.fn->held_()[2]; return Value(f16409(c[0], c[1], c[2], sc_97989, out10_97992, at19_97991)); }
// up6 135222
double f16410(Value s2_98000, Value o_98001, Value sc_97989, Value out10_97992) { 
Value p_98002 = ({ const Value t233273 = sc_97989; ({ const Value t233274[] = {s2_98000, out10_97992}; invoke(t233273, NM(178), SITE(145383), t233274, uint32_t(2)); }); });
return (less(o_98001, add(get(p_98002, NM(1785), SITE(145386)), Value(0.05)), 1) ? ({ Value t233277 = ({ const Value t233275 = sc_97989; ({ const Value t233276[] = {p_98002, Value(1.0), o_98001, s2_98000}; invoke(t233275, NM(1264), SITE(145384), t233276, uint32_t(4)); }); }); (num(t233277) - num(get(p_98002, NM(542), SITE(145385)))); }) : 0.0);
}
Value w16410(const Call& c) { (void)c; const Value sc_97989 = c.fn->held_()[0]; const Value out10_97992 = c.fn->held_()[1]; return Value(f16410(c[0], c[1], sc_97989, out10_97992)); }
// function 136280
Value w16562(const Call& c) { (void)c;     Value f3_98758 = c[0]; 
return add(get(f3_98758, NM(1788), SITE(146212)), Value(0.5));
}
// function 136501
Value w16612(const Call& c) { (void)c;     Value v_99049 = c[0]; 
return Value(less(v_99049, Value(0.4), 1));
}
// o 136515
Value w16614(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_99052 = c.fn->held_()[0]; const Value z_99054 = c.fn->held_()[1];  Value f3_99068 = c[0]; 
return ({ const Value t235012 = self; ({ const Value t235013[] = {get(Q6_99052, NM(271), SITE(146454)), f3_99068, z_99054}; invoke(t235012, NM(677), SITE(146455), t235013, uint32_t(3)); }); });
}
// half2 137541
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value p_99732 = c[0]; Value a2_99733 = c[1]; Value b_99734 = c[2]; Value keep4_99735 = c[3]; 
Value out10_99736 = Value(array());
{ double i_99739 = 0.0; double j_99740 = (num(lengthOf(p_99732, SITE(147265))) - 1.0);
for (; ({ double t235918 = i_99739; less(Value(t235918), lengthOf(p_99732, SITE(147266)), 0); }); (void)(j_99740 = ({ const double t235916 = i_99739; i_99739 = (t235916 + 1.0); t235916; }))) {
{
double e_99741 = f16759(element(p_99732, j_99740), b_99734, a2_99733, keep4_99735); double f3_99742 = f16759(element(p_99732, i_99739), b_99734, a2_99733, keep4_99735);
if (!((e_99741 >= 0.0) == (f3_99742 >= 0.0))) {
{
double t_99743 = (e_99741 / (e_99741 - f3_99742));
(void)({ const Value t235919 = out10_99736; ({ const Value t235920[] = {listed({({ const Value t235921[] = {element(element(p_99732, j_99740), 0.0), element(element(p_99732, i_99739), 0.0), Value(t_99743)}; call(G.mix3_265, undefined, t235921, uint32_t(3)); }), ({ const Value t235922[] = {element(element(p_99732, j_99740), 1.0), element(element(p_99732, i_99739), 1.0), Value(t_99743)}; call(G.mix3_265, undefined, t235922, uint32_t(3)); })})}; invoke(t235919, NM(2), SITE(147267), t235920, uint32_t(1)); }); });
}
}
if ((f3_99742 >= 0.0)) {
(void)({ const Value t235923 = out10_99736; ({ const Value t235924[] = {element(p_99732, i_99739)}; invoke(t235923, NM(2), SITE(147268), t235924, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_99736, SITE(147269)), Value(2.0), 1) && less(({ const Value t235925[] = {({ const Value t235926[] = {out10_99736}; call(G.area5_4497, undefined, t235926, uint32_t(1)); })}; call(G.abs10_4496, undefined, t235925, uint32_t(1)); }), Value(0.001), 1)) ? out10_99736 : null);
}
// d 137542
double f16759(Value q2_99738, Value b_99734, Value a2_99733, Value keep4_99735) { 
return (({ double t235933 = ({ double t235929 = ({ Value t235927 = element(b_99734, 0.0); (num(t235927) - num(element(a2_99733, 0.0))); }); (t235929 * ({ Value t235928 = element(q2_99738, 1.0); (num(t235928) - num(element(a2_99733, 1.0))); })); }); (t235933 - ({ double t235932 = ({ Value t235930 = element(b_99734, 1.0); (num(t235930) - num(element(a2_99733, 1.0))); }); (t235932 * ({ Value t235931 = element(q2_99738, 0.0); (num(t235931) - num(element(a2_99733, 0.0))); })); })); }) * num(keep4_99735));
}
// over 139362
Value w16849(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100022 = c[0]; 
return Value(({ Value t236621 = ({ const Value t236620 = get(q2_100022, NM(302), SITE(147726)); truthy(t236620) ? t236620 : Value(0.0); }); Jmin(num(t236621), G.WAY4_4595); }));
}
// place5 140351
Value w16867(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100080 = c[0]; Value out10_100081 = c[1]; Value X_100082 = c[2]; Value o_100083 = c[3]; Value h4_100084 = c[4]; 
Value p_100085 = ({ const Value t236754 = sc_100080; ({ const Value t236755[] = {X_100082, out10_100081}; invoke(t236754, NM(178), SITE(147840), t236755, uint32_t(2)); }); }); Value l_100086 = ({ const Value t236756[] = {p_100085, o_100083}; call(G.lay3_4147, undefined, t236756, uint32_t(2)); });
return listed({({ Value t236757 = get(p_100085, NM(7), SITE(147841)); add(t236757, element(l_100086, 0.0)); }), Value((num(h4_100084) - num(get(out10_100081, NM(8), SITE(147842))))), ({ Value t236758 = get(p_100085, NM(493), SITE(147843)); add(t236758, element(l_100086, 1.0)); })});
}
// put 140788
Value w16897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100143 = c[0]; Value col_100144 = c[1]; Value k_100145 = c[2]; Value t236844 = c[3]; if (t236844.undef()) t236844 = Value(0.0); Value w0_100146 = t236844; Value t236845 = c[4]; if (t236845.undef()) t236845 = Value(0.0); Value w1_100147 = t236845; Value t236846 = c[5]; if (t236846.undef()) t236846 = null; Value c2_100148 = t236846; Value t236847 = c[6]; if (t236847.undef()) t236847 = Value(0.0); Value s2_100149 = t236847; 
if (({ double t236848 = (num(add(get(self, NM(126), SITE(147912)), Value(1.0))) * 28.0); less(Value(t236848), get(get(self, NM(129), SITE(147913)), NM(3420), SITE(147914)), 1); })) {
{
Value b_100152 = ({ const Value t236849[] = {Value((num(get(get(self, NM(129), SITE(147915)), NM(3420), SITE(147916))) * 2.0))}; construct(global(NM(1905), SITE(147917)), t236849, uint32_t(1)); });
(void)({ const Value t236851 = ({ const Value t236850[] = {b_100152}; construct(global(NM(77), SITE(147918)), t236850, uint32_t(1)); }); ({ const Value t236852[] = {get(self, NM(125), SITE(147919))}; invoke(t236851, NM(76), SITE(147920), t236852, uint32_t(1)); }); });
(void)({ const Value t236853 = b_100152; set(self, NM(129), t236853, SITE(147921)); t236853; });
(void)({ const Value t236855 = ({ const Value t236854[] = {b_100152}; construct(global(NM(205), SITE(147922)), t236854, uint32_t(1)); }); set(self, NM(116), t236855, SITE(147923)); t236855; });
(void)({ const Value t236857 = ({ const Value t236856[] = {b_100152}; construct(global(NM(77), SITE(147924)), t236856, uint32_t(1)); }); set(self, NM(125), t236857, SITE(147925)); t236857; });
}
}
double i_100150 = (num(get(self, NM(126), SITE(147926))) * 7.0); double j_100151 = ((num(get(self, NM(126), SITE(147927))) * 28.0) + 12.0);
(void)({ Value t236859 = get(self, NM(116), SITE(147928)); ({ const Value t236858 = element(p_100143, 0.0); put(t236859, Value(i_100150), t236858); t236858; }); });
(void)({ Value t236861 = get(self, NM(116), SITE(147929)); ({ const Value t236860 = element(p_100143, 1.0); put(t236861, Value((i_100150 + 1.0)), t236860); t236860; }); });
(void)({ Value t236863 = get(self, NM(116), SITE(147930)); ({ const Value t236862 = element(p_100143, 2.0); put(t236863, Value((i_100150 + 2.0)), t236862); t236862; }); });
(void)({ Value t236866 = get(self, NM(125), SITE(147931)); ({ const Value t236865 = ({ const Value t236864[] = {element(col_100144, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236864, uint32_t(3)); }); put(t236866, Value(j_100151), t236865); t236865; }); });
(void)({ Value t236869 = get(self, NM(125), SITE(147932)); ({ const Value t236868 = ({ const Value t236867[] = {element(col_100144, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236867, uint32_t(3)); }); put(t236869, Value((j_100151 + 1.0)), t236868); t236868; }); });
(void)({ Value t236872 = get(self, NM(125), SITE(147933)); ({ const Value t236871 = ({ const Value t236870[] = {element(col_100144, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236870, uint32_t(3)); }); put(t236872, Value((j_100151 + 2.0)), t236871); t236871; }); });
(void)({ const Value t236873 = k_100145; put(get(self, NM(125), SITE(147934)), Value((j_100151 + 3.0)), t236873); t236873; });
(void)({ const Value t236874 = w0_100146; put(get(self, NM(116), SITE(147935)), Value((i_100150 + 4.0)), t236874); t236874; });
(void)({ const Value t236875 = w1_100147; put(get(self, NM(116), SITE(147936)), Value((i_100150 + 5.0)), t236875); t236875; });
if (truthy(c2_100148)) {
{
(void)({ Value t236878 = get(self, NM(125), SITE(147937)); ({ const Value t236877 = ({ const Value t236876[] = {element(c2_100148, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236876, uint32_t(3)); }); put(t236878, Value((j_100151 + 12.0)), t236877); t236877; }); });
(void)({ Value t236881 = get(self, NM(125), SITE(147938)); ({ const Value t236880 = ({ const Value t236879[] = {element(c2_100148, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236879, uint32_t(3)); }); put(t236881, Value((j_100151 + 13.0)), t236880); t236880; }); });
(void)({ Value t236884 = get(self, NM(125), SITE(147939)); ({ const Value t236883 = ({ const Value t236882[] = {element(c2_100148, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t236882, uint32_t(3)); }); put(t236884, Value((j_100151 + 14.0)), t236883); t236883; }); });
(void)({ Value t236887 = get(self, NM(125), SITE(147940)); ({ const double t236886 = ((num(({ const Value t236885[] = {s2_100149, Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t236885, uint32_t(3)); })) * 255.0) + 0.5); put(t236887, Value((j_100151 + 15.0)), Value(t236886)); t236886; }); });
}
} else {
{
(void)({ Value t236894 = get(self, NM(125), SITE(147944)); ({ const double t236893 = ({ Value t236892 = get(self, NM(125), SITE(147943)); ({ const double t236891 = ({ Value t236890 = get(self, NM(125), SITE(147942)); ({ const double t236889 = ({ const double t236888 = 0.0; put(get(self, NM(125), SITE(147941)), Value((j_100151 + 15.0)), Value(t236888)); t236888; }); put(t236890, Value((j_100151 + 14.0)), Value(t236889)); t236889; }); }); put(t236892, Value((j_100151 + 13.0)), Value(t236891)); t236891; }); }); put(t236894, Value((j_100151 + 12.0)), Value(t236893)); t236893; }); });
}
}
({ const Value t236895 = self; const Value t236897 = get(t236895, NM(126), SITE(147945)); const double t236898 = (num(t236897) + 1.0); set(t236895, NM(126), Value(t236898), SITE(147946)); t236898; });
return undefined;
}
// function 140970
Value w16920(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value X_100217 = c.fn->held_()[0]; const Value z_100218 = c.fn->held_()[1];   
return ({ Value t237127 = get(self, NM(4), SITE(148162)); Value t237128 = get(self, NM(104), SITE(148163)); f1159(t237127, t237128, X_100217, z_100218, get(self, NM(606), SITE(148164))); });
}
// ready 141280
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100475 = c[0]; 
if (!truthy(({ const Value t237610 = self; ({ const Value t237611[] = {k_100475}; invoke(t237610, NM(1792), SITE(148528), t237611, uint32_t(1)); }); }))) {
return Value(true);
}
Value D11_100476 = ({ const Value t237612 = self; ({ const Value t237613[] = {k_100475}; invoke(t237612, NM(3477), SITE(148529), t237613, uint32_t(1)); }); });
double n3_100477 = 0.0;
for (Walk t237614(({ const Value t237615 = self; ({ const Value t237616[] = {k_100475}; invoke(t237615, NM(3479), SITE(148530), t237616, uint32_t(1)); }); })); t237614.next();) { Value q2_100478 = t237614.now();
for (Walk t237617(listed({Value((-1.0)), Value(1.0)})); t237617.next();) { Value side8_100479 = t237617.now();
{ double j_100480 = 0.0;
for (; ({ double t237619 = j_100480; less(Value(t237619), lengthOf(D11_100476, SITE(148531)), 0); }); (j_100480 = (j_100480 + 1.0))) {
if (({ Value t237622 = ({ Value t237621 = ({ Value t237620 = get(q2_100478, NM(140), SITE(148532)); element(t237620, (less(side8_100479, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t237621, j_100480); }); equal(t237622, ({ 0.0; undefined; })); })) {
{
if ((n3_100477 == 220.0)) {
return Value(false);
}
(void)({ const Value t237623 = self; ({ const Value t237624[] = {q2_100478, side8_100479, Value(j_100480)}; invoke(t237623, NM(3478), SITE(148533), t237624, uint32_t(3)); }); });
Value p_100481 = get(q2_100478, NM(124), SITE(148534));
if (truthy(({ const Value t237625 = p_100481; !truthy(t237625) ? t237625 : Value(less(element(D11_100476, j_100480), Value(420.0), 0)); }))) {
{
Value o_100482 = ({ Value t237629 = (less(side8_100479, Value(0.0), 0) ? get(p_100481, NM(1784), SITE(148535)) : get(p_100481, NM(1785), SITE(148536))); add(t237629, (((j_100480 == 2.0) && !truthy(get(self, NM(606), SITE(148541)))) ? (!equal(({ const Value t237628[] = {get(self, NM(4), SITE(148539)), get(p_100481, NM(103), SITE(148540))}; call(G.front5_4344, undefined, t237628, uint32_t(2)); }), null) ? ({ const Value t237626[] = {({ const Value t237627[] = {get(self, NM(4), SITE(148537)), get(p_100481, NM(103), SITE(148538))}; call(G.front5_4344, undefined, t237627, uint32_t(2)); })}; call(G.wing3_4343, undefined, t237626, uint32_t(1)); }) : element(D11_100476, j_100480)) : element(D11_100476, j_100480))); });
(void)({ const Value t237630 = self; ({ const Value t237631[] = {q2_100478, side8_100479, Value(j_100480), get(p_100481, NM(103), SITE(148542)), ({ const Value t237632 = self; ({ const Value t237633[] = {p_100481, Value((num(side8_100479) * num(o_100482)))}; invoke(t237632, NM(1807), SITE(148543), t237633, uint32_t(2)); }); }), element(D11_100476, j_100480)}; invoke(t237630, NM(1058), SITE(148544), t237631, uint32_t(6)); }); });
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
// function 142262
Value w17142(const Call& c) { (void)c;   const Value X_101434 = c.fn->held_()[0];  Value q3_101461 = c[0]; 
return Value((less(X_101434, add(get(q3_101461, NM(103), SITE(150238)), Value(60.0)), 1) && less(X_101434, Value((num(get(q3_101461, NM(101), SITE(150239))) - 60.0)), 0)));
}
// function 142629
Value w17192(const Call& c) { (void)c;     Value p2_101774 = c[0]; 
return get(p2_101774, NM(542), SITE(151270));
}
// tend 143343
Value w17264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102340 = c[0]; Value tex2_102341 = c[1]; Value all6_102342 = c[2]; 
Value q2_102343 = get(self, NM(1750), SITE(152315));
if (!truthy(q2_102343)) {
return undefined;
}
(void)({ const Value t241454 = tex2_102341; set(self, NM(1434), t241454, SITE(152316)); t241454; });
Value A3_102344 = ({ const Value t241455 = tex2_102341; ({ const Value t241456[] = {get(q2_102343, NM(80), SITE(152317))}; invoke(t241455, NM(75), SITE(152318), t241456, uint32_t(1)); }); }); Value g_102345 = get(gl_102340, NM(127), SITE(152319));
if (!truthy(A3_102344)) {
return undefined;
}
if (!truthy(get(self, NM(1494), SITE(152320)))) {
{
(void)({ const Value t241458 = self; Value t241457 = get(t241458, NM(1817), SITE(152321)); if (!truthy(t241457)) { t241457 = Value(array()); set(t241458, NM(1817), t241457, SITE(152322)); } t241457; });
Value i_102347 = ({ const Value t241459 = get(self, NM(1817), SITE(152323)); ({ const Value t241460[] = {Value(function(w17265, "", 1, {self}, 2))}; invoke(t241459, NM(711), SITE(152324), t241460, uint32_t(1)); }); });
Value t_102348 = (less(i_102347, Value(0.0), 0) ? null : element(get(self, NM(1817), SITE(152325)), i_102347));
if (((!truthy(t_102348) || ({ Value t241461 = get(t_102348, NM(4), SITE(152326)); !equal(t241461, get(A3_102344, NM(4), SITE(152327))); })) || ({ Value t241462 = get(t_102348, NM(140), SITE(152328)); !equal(t241462, get(A3_102344, NM(140), SITE(152329))); }))) {
{
if (truthy(t_102348)) {
{
(void)({ const Value t241463 = gl_102340; ({ const Value t241464[] = {t_102348}; invoke(t241463, NM(1135), SITE(152330), t241464, uint32_t(1)); }); });
(void)({ const Value t241465 = get(self, NM(1817), SITE(152331)); ({ const Value t241466[] = {i_102347, Value(1.0)}; invoke(t241465, NM(526), SITE(152332), t241466, uint32_t(2)); }); });
}
}
(void)({ const Value t241467 = get(self, NM(1817), SITE(152333)); ({ const Value t241468[] = {(t_102348 = ({ const Value t241469 = gl_102340; ({ const Value t241470[] = {get(A3_102344, NM(4), SITE(152334)), get(A3_102344, NM(140), SITE(152335))}; invoke(t241469, NM(1618), SITE(152336), t241470, uint32_t(2)); }); }))}; invoke(t241467, NM(2), SITE(152337), t241468, uint32_t(1)); }); });
}
}
(void)({ const Value t241471 = t_102348; set(q2_102343, NM(174), t241471, SITE(152338)); t241471; });
}
}
Value n3_102346 = (truthy(({ const Value t241472 = all6_102342; truthy(t241472) ? t241472 : Value(!truthy(element(get(self, NM(152), SITE(152340)), 0.0))); })) ? get(A3_102344, NM(140), SITE(152339)) : Value(128.0));
(void)({ const Value t241473 = g_102345; ({ const Value t241474[] = {get(g_102345, NM(3527), SITE(152341)), get(get(q2_102343, NM(174), SITE(152342)), NM(116), SITE(152343))}; invoke(t241473, NM(3528), SITE(152344), t241474, uint32_t(2)); }); });
(void)({ const Value t241475 = g_102345; ({ const Value t241476[] = {Value(0.0), Value(0.0), get(A3_102344, NM(4), SITE(152345)), get(A3_102344, NM(140), SITE(152346))}; invoke(t241475, NM(3529), SITE(152347), t241476, uint32_t(4)); }); });
(void)({ const Value t241477 = g_102345; ({ const Value t241478[] = {get(g_102345, NM(3530), SITE(152348))}; invoke(t241477, NM(1826), SITE(152349), t241478, uint32_t(1)); }); });
(void)({ const Value t241479 = g_102345; ({ const Value t241480[] = {Value(0.0), get(self, NM(1494), SITE(152350)), get(A3_102344, NM(4), SITE(152351)), n3_102346}; invoke(t241479, NM(3531), SITE(152352), t241480, uint32_t(4)); }); });
(void)({ const Value t241481 = g_102345; ({ const Value t241482[] = {get(g_102345, NM(1825), SITE(152353))}; invoke(t241481, NM(1983), SITE(152354), t241482, uint32_t(1)); }); });
(void)({ const Value t241483 = g_102345; ({ const Value t241484[] = {get(g_102345, NM(3532), SITE(152355))}; invoke(t241483, NM(1983), SITE(152356), t241484, uint32_t(1)); }); });
(void)({ const Value t241485 = gl_102340; ({ const Value t241486[] = {A3_102344, Value(0.0)}; invoke(t241485, NM(1128), SITE(152357), t241486, uint32_t(2)); }); });
(void)({ const Value t241487 = gl_102340; ({ const Value t241488[] = {TX(2579), made(SHAPE(2275), {Value(0.0)})}; invoke(t241487, NM(839), SITE(152358), t241488, uint32_t(2)); }); });
(void)({ const Value t241489 = g_102345; ({ const Value t241490[] = {get(get(gl_102340, NM(1749), SITE(152359)), NM(296), SITE(152360))}; invoke(t241489, NM(3533), SITE(152361), t241490, uint32_t(1)); }); });
(void)({ const Value t241491 = g_102345; ({ const Value t241492[] = {get(g_102345, NM(3534), SITE(152362)), Value(0.0), Value(4.0)}; invoke(t241491, NM(3535), SITE(152363), t241492, uint32_t(3)); }); });
(void)({ const Value t241493 = g_102345; ({ const Value t241494[] = {get(g_102345, NM(3530), SITE(152364))}; invoke(t241493, NM(1983), SITE(152365), t241494, uint32_t(1)); }); });
(void)({ const Value t241495 = g_102345; ({ const Value t241496[] = {get(g_102345, NM(3527), SITE(152366)), null}; invoke(t241495, NM(3528), SITE(152367), t241496, uint32_t(2)); }); });
(void)({ const Value t241497 = g_102345; ({ const Value t241498[] = {null}; invoke(t241497, NM(3533), SITE(152368), t241498, uint32_t(1)); }); });
(void)({ const Value t241499 = self; const Value t241501 = get(t241499, NM(1494), SITE(152369)); const Value t241502 = add(t241501, n3_102346); set(t241499, NM(1494), t241502, SITE(152370)); t241502; });
if (({ Value t241503 = get(self, NM(1494), SITE(152371)); less(t241503, get(A3_102344, NM(140), SITE(152372)), 3); })) {
{
(void)({ const Value t241504 = null; set(self, NM(1750), t241504, SITE(152373)); t241504; });
(void)({ const Value t241505 = self; ({ const Value t241506[] = {q2_102343}; invoke(t241505, NM(233), SITE(152374), t241506, uint32_t(1)); }); });
}
}
return undefined;
}
// function 143410
Value w17269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F6_102354 = c.fn->held_()[0]; const Value q2_102352 = c.fn->held_()[1]; const bool first4_102353 = truthy(c.fn->held_()[2]); const double S44_102355 = num(c.fn->held_()[3]);  Value n3_102357 = c[0]; Value i_102358 = c[1]; 
Value t_102359 = ({ const Value t241545 = get(self, NM(1434), SITE(152420)); ({ const Value t241546[] = {get(n3_102357, NM(174), SITE(152421))}; invoke(t241545, NM(75), SITE(152422), t241546, uint32_t(1)); }); });
if (!truthy(t_102359)) {
return undefined;
}
Value e_102360 = ({ const Value t241547 = F6_102354; ({ const Value t241548[] = {get(n3_102357, NM(80), SITE(152423))}; invoke(t241547, NM(75), SITE(152424), t241548, uint32_t(1)); }); });
if (!truthy(e_102360)) {
(void)({ const Value t241549 = F6_102354; ({ const Value t241550[] = {get(n3_102357, NM(80), SITE(152425)), (e_102360 = made(SHAPE(2358), {({ Value t241551 = get(q2_102352, NM(60), SITE(152426)); add(t241551, get(n3_102357, NM(1315), SITE(152427))); }), get(n3_102357, NM(493), SITE(152428)), get(q2_102352, NM(103), SITE(152429)), t_102359, null, get(n3_102357, NM(174), SITE(152430)), Value(0.0), null, Value(0.0), Value(0.0), (first4_102353 ? get(n3_102357, NM(265), SITE(152431)) : Value(0.0)), get(n3_102357, NM(124), SITE(152432)), ({ const Value t241552[] = {get(n3_102357, NM(124), SITE(152433))}; call(G.lifeOf_4729, undefined, t241552, uint32_t(1)); }), get(n3_102357, NM(4), SITE(152434)), get(n3_102357, NM(140), SITE(152435)), get(n3_102357, NM(1297), SITE(152436)), Value(0.0), Value(0.0)}))}; invoke(t241549, NM(76), SITE(152437), t241550, uint32_t(2)); }); });
} else {
{
(void)({ const Value t241553 = self; ({ const Value t241554[] = {e_102360, Value(({ Value t241555 = get(self, NM(81), SITE(152438)); (num(t241555) - num(get(e_102360, NM(103), SITE(152439)))); })), Value(0.0), get(self, NM(474), SITE(152440))}; invoke(t241553, NM(2729), SITE(152441), t241554, uint32_t(4)); }); });
double Z7_102361 = Jmax(600.0, ({ Value t241557 = get(n3_102357, NM(493), SITE(152442)); (num(t241557) - ({ Value t241556 = get(e_102360, NM(103), SITE(152443)); (num(t241556) - num(get(q2_102352, NM(103), SITE(152444)))); })); })); Value A3_102362 = ({ Value t241562 = get(self, NM(474), SITE(152445)); add(t241562, Value((({ Value t241561 = ({ const Value t241558[] = {Value(({ Value t241560 = ({ Value t241559 = get(q2_102352, NM(60), SITE(152446)); add(t241559, get(n3_102357, NM(1315), SITE(152447))); }); (num(t241560) - num(get(self, NM(474), SITE(152448)))); }))}; call(G.wrap_4723, undefined, t241558, uint32_t(1)); }); (num(t241561) * num(get(n3_102357, NM(493), SITE(152449)))); }) / Z7_102361))); });
(void)({ Value t241565 = e_102360; ({ const Value t241564 = ({ const Value t241563[] = {Value((num(A3_102362) - num(get(e_102360, NM(1502), SITE(152450)))))}; call(G.wrap_4723, undefined, t241563, uint32_t(1)); }); set(t241565, NM(1134), t241564, SITE(152451)); t241564; }); });
(void)({ Value t241567 = e_102360; ({ const double t241566 = (Z7_102361 - num(get(e_102360, NM(493), SITE(152452)))); set(t241567, NM(158), Value(t241566), SITE(152453)); t241566; }); });
if (!equal(t_102359, ({ const Value t241569 = ({ const Value t241568 = get(e_102360, NM(3537), SITE(152454)); truthy(t241568) ? t241568 : get(e_102360, NM(2063), SITE(152455)); }); truthy(t241569) ? t241569 : get(e_102360, NM(174), SITE(152456)); }))) {
{
if (truthy(({ const Value t241571 = get(e_102360, NM(2063), SITE(152457)); !truthy(t241571) ? t241571 : ({ const Value t241570[] = {n3_102357}; call(G.great2_4728, undefined, t241570, uint32_t(1)); }); }))) {
{
(void)({ const Value t241572 = t_102359; set(e_102360, NM(3537), t241572, SITE(152458)); t241572; });
(void)({ Value t241574 = e_102360; ({ const Value t241573 = get(n3_102357, NM(174), SITE(152459)); set(t241574, NM(3538), t241573, SITE(152460)); t241573; }); });
}
} else {
{
if (truthy(get(e_102360, NM(2063), SITE(152461)))) {
{
(void)({ Value t241576 = e_102360; ({ const Value t241575 = get(e_102360, NM(2063), SITE(152462)); set(t241576, NM(174), t241575, SITE(152463)); t241575; }); });
(void)({ Value t241578 = e_102360; ({ const Value t241577 = get(e_102360, NM(2420), SITE(152464)); set(t241578, NM(495), t241577, SITE(152465)); t241577; }); });
}
}
(void)({ const Value t241579 = t_102359; set(e_102360, NM(2063), t241579, SITE(152466)); t241579; });
(void)({ Value t241581 = e_102360; ({ const Value t241580 = get(n3_102357, NM(174), SITE(152467)); set(t241581, NM(2420), t241580, SITE(152468)); t241580; }); });
(void)({ const double t241582 = 0.0; set(e_102360, NM(302), Value(t241582), SITE(152469)); t241582; });
}
}
}
}
}
}
(void)({ const Value t241583 = i_102358; set(e_102360, NM(126), t241583, SITE(152470)); t241583; });
(void)({ Value t241585 = e_102360; ({ const Value t241584 = get(n3_102357, NM(265), SITE(152471)); set(t241585, NM(220), t241584, SITE(152472)); t241584; }); });
(void)({ Value t241590 = e_102360; ({ const Value t241589 = ({ Value t241588 = get(n3_102357, NM(124), SITE(152473)); add(t241588, Value(({ double t241587 = ({ Value t241586 = get(e_102360, NM(103), SITE(152474)); (num(t241586) - num(get(q2_102352, NM(103), SITE(152475)))); }); (t241587 / num(get(n3_102357, NM(527), SITE(152476)))); }))); }); set(t241590, NM(124), t241589, SITE(152477)); t241589; }); });
(void)({ Value t241592 = e_102360; ({ const Value t241591 = get(n3_102357, NM(527), SITE(152478)); set(t241592, NM(527), t241591, SITE(152479)); t241591; }); });
(void)({ Value t241594 = e_102360; ({ const Value t241593 = get(n3_102357, NM(4), SITE(152480)); set(t241594, NM(3539), t241593, SITE(152481)); t241593; }); });
(void)({ Value t241596 = e_102360; ({ const Value t241595 = get(n3_102357, NM(140), SITE(152482)); set(t241596, NM(3213), t241595, SITE(152483)); t241595; }); });
(void)({ Value t241598 = e_102360; ({ const Value t241597 = get(n3_102357, NM(1297), SITE(152484)); set(t241598, NM(3540), t241597, SITE(152485)); t241597; }); });
(void)({ Value t241600 = e_102360; ({ const Value t241599 = get(n3_102357, NM(1272), SITE(152486)); set(t241600, NM(1272), t241599, SITE(152487)); t241599; }); });
(void)({ Value t241602 = e_102360; ({ const Value t241601 = get(n3_102357, NM(83), SITE(152488)); set(t241602, NM(83), t241601, SITE(152489)); t241601; }); });
if (truthy(({ const Value t241603[] = {n3_102357}; call(G.great2_4728, undefined, t241603, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_102352, NM(485), SITE(152490))) && less(get(e_102360, NM(171), SITE(152491)), Value(0.01), 0)) && (less(get(e_102360, NM(1083), SITE(152492)), Value(0.02), 0) || ({ double t241610 = ({ double t241608 = std::fabs(num(({ const Value t241604[] = {Value(({ Value t241606 = get(e_102360, NM(1502), SITE(152493)); (num(t241606) - num(({ const Value t241605 = get(self, NM(256), SITE(152494)); !t241605.none() ? t241605 : get(q2_102352, NM(60), SITE(152495)); }))); }))}; call(G.wrap_4723, undefined, t241604, uint32_t(1)); }))); (t241608 - (({ Value t241607 = get(e_102360, NM(4), SITE(152496)); (num(t241607) / num(get(e_102360, NM(493), SITE(152497)))); }) / 2.0)); }); less(Value(t241610), add(({ const Value t241609 = get(self, NM(295), SITE(152498)); truthy(t241609) ? t241609 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t241612 = e_102360; ({ const Value t241611 = get(n3_102357, NM(265), SITE(152499)); set(t241612, NM(171), t241611, SITE(152500)); t241611; }); });
}
(void)({ Value t241615 = e_102360; ({ const double t241614 = Jmax(0.004, (std::fabs(({ Value t241613 = get(n3_102357, NM(265), SITE(152501)); (num(t241613) - num(get(e_102360, NM(171), SITE(152502)))); })) / S44_102355)); set(t241615, NM(681), Value(t241614), SITE(152503)); t241614; }); });
(void)({ Value t241617 = e_102360; ({ const double t241616 = (truthy(get(q2_102352, NM(485), SITE(152504))) ? 1.0 : 10.0); set(t241617, NM(1996), Value(t241616), SITE(152505)); t241616; }); });
}
}
return undefined;
}
// _ 143649
Value w17292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102474 = c[0]; Value col_102475 = c[1]; Value a2_102476 = c[2]; 
(void)({ Value t241965 = get(self, NM(186), SITE(152835)); ({ const Value t241964 = ({ const Value t241962 = self; ({ const Value t241963[] = {col_102475, a2_102476}; invoke(t241962, NM(555), SITE(152834), t241963, uint32_t(2)); }); }); set(t241965, NM(27), t241964, SITE(152836)); t241964; }); });
(void)({ const Value t241966 = get(self, NM(186), SITE(152837)); ({ const Value t241967[] = {p_102474}; invoke(t241966, NM(204), SITE(152838), t241967, uint32_t(1)); }); });
return undefined;
}
// function 143728
Value w17311(const Call& c) { (void)c;     Value __102554 = c[0]; Value i_102555 = c[1]; 
return Value(double(i32(num(i_102555)) & i32(1.0)));
}
// tri 145101
Value w17346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102675 = c[0]; Value n3_102676 = c[1]; Value col_102677 = c[2]; Value uv_102678 = c[3]; 
Value N8_102679 = ({ const Value t242308[] = {({ const Value t242309[] = {element(n3_102676, 0.0), element(n3_102676, 1.0)}; call(G.add10_4757, undefined, t242309, uint32_t(2)); }), element(n3_102676, 2.0)}; call(G.add10_4757, undefined, t242308, uint32_t(2)); }); Value l_102680 = (less(({ const Value t242310[] = {({ const Value t242311[] = {({ const Value t242312[] = {element(p_102675, 1.0), element(p_102675, 0.0)}; call(G.sub2_4758, undefined, t242312, uint32_t(2)); }), ({ const Value t242313[] = {element(p_102675, 2.0), element(p_102675, 0.0)}; call(G.sub2_4758, undefined, t242313, uint32_t(2)); })}; call(G.cross5_4760, undefined, t242311, uint32_t(2)); }), N8_102679}; call(G.dot3_4759, undefined, t242310, uint32_t(2)); }), Value(0.0), 3) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t242314(l_102680); t242314.next();) { Value i_102681 = t242314.now();
(void)({ const Value t242315 = get(self, NM(100), SITE(153064)); ({ const Value t242316[] = {listed({element(p_102675, i_102681), ({ const Value t242317[] = {element(n3_102676, i_102681)}; call(G.unit3_4761, undefined, t242317, uint32_t(1)); }), (truthy(uv_102678) ? element(uv_102678, i_102681) : (equal(col_102677, TX(120)) ? listed({Value(0.0), Value(0.0)}) : element(get(self, NM(3551), SITE(153065)), col_102677))), Value((equal(col_102677, TX(120)) ? 1.0 : 0.0))})}; invoke(t242315, NM(2), SITE(153066), t242316, uint32_t(1)); }); });
}
return undefined;
}
// box 145137
Value w17361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_102726 = c[0]; Value x12_102727 = c[1]; Value y02_102728 = c[2]; Value y12_102729 = c[3]; Value z0_102730 = c[4]; Value z1_102731 = c[5]; Value col_102732 = c[6]; 

(void)({ const Value t242396 = self; ({ const Value t242397[] = {listed({f17362(z0_102730, x02_102726, y02_102728, x12_102727, y12_102729), f17362(z1_102731, x02_102726, y02_102728, x12_102727, y12_102729)}), col_102732}; invoke(t242396, NM(3553), SITE(153100), t242397, uint32_t(2)); }); });
return undefined;
}
// function 145622
Value w17433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102992 = c[0]; 
(void)({ const Value t242965 = global(NM(2498), SITE(153644)); ({ const Value t242966[] = {TX(13949), get(e_102992, NM(2817), SITE(153645))}; invoke(t242965, NM(32), SITE(153646), t242966, uint32_t(2)); }); });
(void)({ const Value t242967 = self; invoke(t242967, NM(715), SITE(153647), nullptr, uint32_t(0)); });
return undefined;
}
// mixc14 146132
Value w17489(const Call& c) { Globals& G = *now_; (void)c;     Value a2_103198 = c[0]; Value b_103199 = c[1]; Value t_103200 = c[2]; 
return listed({({ const Value t243595[] = {element(a2_103198, 0.0), element(b_103199, 0.0), t_103200}; call(G.mix3_265, undefined, t243595, uint32_t(3)); }), ({ const Value t243596[] = {element(a2_103198, 1.0), element(b_103199, 1.0), t_103200}; call(G.mix3_265, undefined, t243596, uint32_t(3)); }), ({ const Value t243597[] = {element(a2_103198, 2.0), element(b_103199, 2.0), t_103200}; call(G.mix3_265, undefined, t243597, uint32_t(3)); })});
}
// function 147238
Value w17571(const Call& c) { (void)c;     Value i_103818 = c[0]; 
return Value(equal(get(i_103818, NM(83), SITE(155427)), TX(495)));
}
// n3 147740
double f17595(double q2_103934, Value time_103912) { 
return ({ double t245431 = (std::sin((num(time_103912) * q2_103934)) * 0.6); (t245431 + (std::sin((((num(time_103912) * q2_103934) * 1.73) + 1.1)) * 0.4)); });
}
// function 148687
Value w17674(const Call& c) { (void)c;     Value v_104369 = c[0]; 
return Value((num(v_104369) / 255.0));
}
// constructor 150190
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t249245 = ({ const Value t249243[] = {Value(({ double t249244 = G.N5_4987; (t249244 * G.S21_4988); }))}; construct(global(NM(205), SITE(159222)), t249243, uint32_t(1)); }); set(self, NM(1074), t249245, SITE(159223)); t249245; });
(void)({ const double t249246 = 0.0; set(self, NM(126), Value(t249246), SITE(159224)); t249246; });
(void)({ const Value t249249 = ({ const Value t249247[] = {Value(({ double t249248 = G.GX_4990; (t249248 * G.GW2_4991); }))}; construct(global(NM(3715), SITE(159225)), t249247, uint32_t(1)); }); set(self, NM(255), t249249, SITE(159226)); t249249; });
(void)({ const Value t249251 = ({ const Value t249250[] = {Value(G.N5_4987)}; construct(global(NM(3715), SITE(159227)), t249250, uint32_t(1)); }); set(self, NM(113), t249251, SITE(159228)); t249251; });
(void)({ const Value t249253 = ({ const Value t249252[] = {Value((G.N5_4987 * 48.0))}; construct(global(NM(205), SITE(159229)), t249252, uint32_t(1)); }); set(self, NM(143), t249253, SITE(159230)); t249253; });
(void)({ const Value t249257 = ({ const Value t249255 = ({ const Value t249254[] = {Value((G.N5_4987 * 4.0))}; construct(global(NM(205), SITE(159231)), t249254, uint32_t(1)); }); ({ const Value t249256[] = {Value((-9.0))}; invoke(t249255, NM(204), SITE(159232), t249256, uint32_t(1)); }); }); set(self, NM(456), t249257, SITE(159233)); t249257; });
(void)({ const Value t249259 = ({ const Value t249258[] = {Value(G.N5_4987)}; construct(global(NM(77), SITE(159234)), t249258, uint32_t(1)); }); set(self, NM(169), t249259, SITE(159235)); t249259; });
(void)({ const Value t249260 = TX(2); set(self, NM(801), t249260, SITE(159236)); t249260; });
(void)({ const double t249261 = 0.0; set(self, NM(2967), Value(t249261), SITE(159237)); t249261; });
(void)({ const double t249262 = 0.0; set(self, NM(285), Value(t249262), SITE(159238)); t249262; });
(void)({ const double t249263 = 0.0; set(self, NM(81), Value(t249263), SITE(159239)); t249263; });
(void)({ const double t249264 = 0.0; set(self, NM(1305), Value(t249264), SITE(159240)); t249264; });
(void)({ const bool t249265 = false; set(self, NM(158), Value(t249265), SITE(159241)); t249265; });
(void)({ const Value t249266 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(818), t249266, SITE(159242)); t249266; });
(void)({ const Value t249267 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(3716), t249267, SITE(159243)); t249267; });
(void)({ const double t249271 = ({ const double t249270 = ({ const double t249269 = ({ const double t249268 = 0.0; set(self, NM(584), Value(t249268), SITE(159244)); t249268; }); set(self, NM(899), Value(t249269), SITE(159245)); t249269; }); set(self, NM(3717), Value(t249270), SITE(159246)); t249270; }); set(self, NM(458), Value(t249271), SITE(159247)); t249271; });
(void)({ const bool t249272 = true; set(self, NM(1390), Value(t249272), SITE(159248)); t249272; });
(void)({ const double t249273 = 1.0; set(self, NM(492), Value(t249273), SITE(159249)); t249273; });
(void)({ const double t249274 = 0.0; set(self, NM(882), Value(t249274), SITE(159250)); t249274; });
(void)({ const Value t249275 = null; set(self, NM(806), t249275, SITE(159251)); t249275; });
(void)({ const Value t249276 = null; set(self, NM(124), t249276, SITE(159252)); t249276; });
(void)({ const Value t249277 = Value(array()); set(self, NM(149), t249277, SITE(159253)); t249277; });
return self;
}
// shrug 151329
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value o_105894 = c[0]; Value u_105895 = c[1]; 
double s2_105896 = ({ Value t250299 = ({ const Value t250297[] = {Value((num(u_105895) * 4.0))}; call(G.ease10_5017, undefined, t250297, uint32_t(1)); }); (num(t250299) * (1.0 - num(({ const Value t250298[] = {Value(((num(u_105895) * 4.0) - 4.4))}; call(G.ease10_5017, undefined, t250298, uint32_t(1)); })))); });
(void)({ const Value t250300[] = {o_105894, Value(G.STAND2_5034), Value((-2.0)), Value((6.0 - (10.0 * s2_105896))), TX(2299), TX(2299)}; call(G.pose3_5050, undefined, t250300, uint32_t(6)); });
{ double h4_105897 = 9.0;
for (; (h4_105897 < 13.0); (void)(h4_105897 = (h4_105897 + 2.0))) {
{
(void)({ double t250304 = h4_105897; ({ const Value t250303 = ({ const Value t250302[] = {element(o_105894, h4_105897), element(get(G.SPOTS_5048, NM(143), SITE(160011)), 0.0), Value(s2_105896)}; call(G.mix12_5016, undefined, t250302, uint32_t(3)); }); put(o_105894, Value(t250304), t250303); t250303; }); });
(void)({ double t250307 = (h4_105897 + 1.0); ({ const Value t250306 = ({ const Value t250305[] = {element(o_105894, (h4_105897 + 1.0)), Value((num(element(get(G.SPOTS_5048, NM(143), SITE(160012)), 1.0)) - 0.06)), Value(s2_105896)}; call(G.mix12_5016, undefined, t250305, uint32_t(3)); }); put(o_105894, Value(t250307), t250306); t250306; }); });
}
} }
(void)({ const double t250308 = (1.0 + s2_105896); put(o_105894, Value(13.0), Value(t250308)); t250308; });
return undefined;
}
// r4 151977
double f17955(Box* q2_106054) { 
(void)(q2_106054->v = Value((std::sin(((num(q2_106054->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106054->v = Value(({ Value t250728 = q2_106054->v; (num(t250728) - std::floor(num(q2_106054->v))); }))));
}
// beam 152893
Value w18019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106487 = c[0]; Value v_106488 = c[1]; 
Value k_106489 = get(v_106488, NM(152), SITE(161668));
{ double i_106490 = 0.0;
for (; (i_106490 < 2.0); (i_106490 = (i_106490 + 1.0))) {
{
double m3_106491 = (truthy(i_106490) ? 0.0 : (-0.178)); bool on14_106492 = (less(get(self, NM(166), SITE(161669)), Value((m3_106491 - 0.02)), 3) && (({ Value t252442 = get(self, NM(166), SITE(161670)); (num(t252442) - ({ Value t252441 = get(get(self, NM(3449), SITE(161671)), NM(166), SITE(161672)); (num(t252441) - num(get(get(self, NM(3449), SITE(161673)), NM(394), SITE(161674)))); })); }) < m3_106491)); Value p_106493 = ({ const Value t252443 = v_106488; ({ const Value t252444[] = {Value(m3_106491)}; invoke(t252443, NM(477), SITE(161675), t252444, uint32_t(1)); }); }); double h4_106494 = Jmax(4.0, (0.1 * num(k_106489)));
(void)({ const Value t252445 = TX(2925); set(x_106487, NM(289), t252445, SITE(161676)); t252445; });
(void)({ const double t252446 = 1.0; set(x_106487, NM(290), Value(t252446), SITE(161677)); t252446; });
(void)({ const Value t252447 = x_106487; invoke(t252447, NM(119), SITE(161678), nullptr, uint32_t(0)); });
(void)({ const Value t252448 = x_106487; ({ const Value t252449[] = {p_106493, get(v_106488, NM(8), SITE(161679))}; invoke(t252448, NM(326), SITE(161680), t252449, uint32_t(2)); }); });
(void)({ const Value t252450 = x_106487; ({ const Value t252451[] = {p_106493, Value((num(get(v_106488, NM(8), SITE(161681))) - h4_106494))}; invoke(t252450, NM(276), SITE(161682), t252451, uint32_t(2)); }); });
(void)({ const Value t252452 = x_106487; invoke(t252452, NM(291), SITE(161683), nullptr, uint32_t(0)); });
(void)({ const Value t252453 = (on14_106492 ? TX(328) : TX(2620)); set(x_106487, NM(27), t252453, SITE(161684)); t252453; });
(void)({ const Value t252454 = x_106487; invoke(t252454, NM(119), SITE(161685), nullptr, uint32_t(0)); });
(void)({ const Value t252455 = x_106487; ({ const Value t252456[] = {p_106493, Value((num(get(v_106488, NM(8), SITE(161686))) - h4_106494)), Value(Jmax(1.1, (0.04 * num(k_106489)))), Value(0.0), Value(G.TAU63_5010)}; invoke(t252455, NM(275), SITE(161687), t252456, uint32_t(5)); }); });
(void)({ const Value t252457 = x_106487; invoke(t252457, NM(204), SITE(161688), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// base8 155622
Value w18209(const Call& c) { Globals& G = *now_; (void)c;     Value i_107895 = c[0]; 
return Value(({ const double t256516 = (num(({ Value t256514; t256514 = ({ const Value t256515 = element(G.BOOK_5119, i_107895); if (t256515.none()) goto L256513; get(t256515, NM(481), SITE(165595)); }); L256513: t256514; })) / 1000.0); truthy(t256516) ? t256516 : 0.0; }));
}
// safeAt 157854
Value w18423(const Call& c) { Globals& G = *now_; (void)c;     Value k_108704 = c[0]; 
return Value(({ double t258812 = G.TOP11_5280; Jmin(t258812, std::sqrt((G.G21_5279 / Jmax(1e-9, std::fabs(num(k_108704)))))); }));
}
// waits 158172
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2526), SITE(168161))) && !truthy(get(self, NM(760), SITE(168162)))));
}
// skyOf 158279
Value w18477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108829 = c[0]; 
Value t_108830 = get(get(self, NM(60), SITE(168302)), NM(3845), SITE(168303)); double h4_108831 = num(({ const Value t259274 = n3_108829; ({ const Value t259275[] = {TX(14309)}; invoke(t259274, NM(3953), SITE(168304), t259275, uint32_t(1)); }); })); double w_108832 = num(({ const Value t259276 = n3_108829; ({ const Value t259277[] = {TX(14310)}; invoke(t259276, NM(3953), SITE(168305), t259277, uint32_t(1)); }); })); Value k_108833 = add(add(({ const Value t259278 = n3_108829; ({ const Value t259279[] = {TX(14309)}; invoke(t259278, NM(3953), SITE(168306), t259279, uint32_t(1)); }); }), TX(1)), Value(w_108832));
if ((((!truthy(({ const Value t259280 = n3_108829; ({ const Value t259281[] = {TX(14309)}; invoke(t259280, NM(3953), SITE(168307), t259281, uint32_t(1)); }); })) || !((h4_108831 >= 0.0) && (h4_108831 < 24.01))) || !((w_108832 >= 0.0) && (w_108832 < 18.0))) || (equal(({ Value t259283; t259283 = ({ const Value t259284 = get(self, NM(484), SITE(168308)); if (t259284.none()) goto L259282; get(t259284, NM(152), SITE(168309)); }); L259282: t259283; }), k_108833) && ({ Value t259285 = get(get(self, NM(484), SITE(168310)), NM(500), SITE(168311)); equal(t259285, get(t_108830, NM(500), SITE(168312))); })))) {
return undefined;
}
(void)({ const Value t259286 = t_108830; invoke(t259286, NM(137), SITE(168313), nullptr, uint32_t(0)); });
(void)({ const Value t259291 = made(SHAPE(2553), {k_108833, ({ const Value t259290 = ({ Value t259288; t259288 = ({ const Value t259289 = get(self, NM(484), SITE(168314)); if (t259289.none()) goto L259287; get(t259289, NM(140), SITE(168315)); }); L259287: t259288; }); !t259290.none() ? t259290 : get(t_108830, NM(488), SITE(168316)); }), get(t_108830, NM(500), SITE(168317))}); set(self, NM(484), t259291, SITE(168318)); t259291; });
(void)({ const double t259292 = h4_108831; set(t_108830, NM(488), Value(t259292), SITE(168319)); t259292; });
(void)({ const Value t259293 = null; set(t_108830, NM(1222), t259293, SITE(168320)); t259293; });
(void)({ const Value t259294 = get(t_108830, NM(2462), SITE(168321)); ({ const Value t259295[] = {Value(double(i32(w_108832) | i32(0.0))), Value(true)}; invoke(t259294, NM(716), SITE(168322), t259295, uint32_t(2)); }); });
return undefined;
}
// doused 158892
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108997 = get(self, NM(219), SITE(169111));
if (truthy(({ const Value t259996 = get(n3_108997, NM(2628), SITE(169112)); truthy(t259996) ? t259996 : Value((!truthy(get(n3_108997, NM(1318), SITE(169113))) && !truthy(get(get(n3_108997, NM(2236), SITE(169114)), NM(1318), SITE(169115))))); }))) {
return undefined;
}
(void)({ const bool t259997 = true; set(n3_108997, NM(2628), Value(t259997), SITE(169116)); t259997; });
(void)({ const bool t259998 = false; set(n3_108997, NM(1318), Value(t259998), SITE(169117)); t259998; });
(void)({ const Value t259999 = null; set(n3_108997, NM(4013), t259999, SITE(169118)); t259999; });
if ((less(get(self, NM(2366), SITE(169119)), Value(0.0), 1) && !truthy(get(n3_108997, NM(2059), SITE(169120))))) {
{
(void)({ const double t260000 = Jmin(num(get(self, NM(2366), SITE(169121))), 0.5); set(self, NM(2366), Value(t260000), SITE(169122)); t260000; });
(void)({ const double t260001 = Jmin(num(get(self, NM(1567), SITE(169123))), 3.0); set(self, NM(1567), Value(t260001), SITE(169124)); t260001; });
return ({ const Value t260002 = self; ({ const Value t260003[] = {Value(0.8), Value(3.0), listed({TX(14413), TX(14409)}), made(SHAPE(2566), {Value(0.15), Value(0.8)})}; invoke(t260002, NM(3998), SITE(169125), t260003, uint32_t(4)); }); });
}
}
double w_108998 = (truthy(({ const Value t260008 = ({ const Value t260004 = get(self, NM(1474), SITE(169126)); ({ const Value t260005[] = {Value(function(w18527, "", 1, {self}, 2))}; invoke(t260004, NM(73), SITE(169127), t260005, uint32_t(1)); }); }); truthy(t260008) ? t260008 : ({ const Value t260006 = get(self, NM(142), SITE(169128)); ({ const Value t260007[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t260006, NM(73), SITE(169129), t260007, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t260009 = self; ({ const Value t260010[] = {Value(0.2)}; invoke(t260009, NM(3658), SITE(169130), t260010, uint32_t(1)); }); });
(void)({ const Value t260013 = ({ const Value t260011 = get(self, NM(142), SITE(169131)); ({ const Value t260012[] = {Value(function(w18529, "", 1, {}, 2))}; invoke(t260011, NM(70), SITE(169132), t260012, uint32_t(1)); }); }); set(self, NM(142), t260013, SITE(169133)); t260013; });
(void)({ const Value t260014 = self; ({ const Value t260015[] = {Value(3.0), listed({TX(1428), TX(1428), TX(14421)}), made(SHAPE(2566), {Value(0.6), Value(w_108998)})}; invoke(t260014, NM(3034), SITE(169134), t260015, uint32_t(3)); }); });
(void)({ const Value t260016 = self; ({ const Value t260017[] = {Value((num(get(self, NM(110), SITE(169135))) * 0.5)), Value(2.0), listed({TX(1672), TX(14408)}), made(SHAPE(2563), {Value((w_108998 + 2.0))})}; invoke(t260016, NM(3998), SITE(169136), t260017, uint32_t(4)); }); });
return undefined;
}
// seated 159162
Value w18550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_109090 = c[0]; 
return ({ const Value t260447 = get(self, NM(801), SITE(169517)); const Value t260448 = get(c2_109090, NM(425), SITE(169518)); Value t260446 = element(t260447, t260448); if (!truthy(t260446)) { t260446 = made(SHAPE(2574), {Value(({ double t260451 = (less(({ const Value t260449 = self; invoke(t260449, NM(1383), SITE(169519), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t260451 * (0.15 + (0.7 * num(({ const Value t260450 = self; invoke(t260450, NM(1383), SITE(169520), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t260452 = self; invoke(t260452, NM(1383), SITE(169521), nullptr, uint32_t(0)); })))))}); put(t260447, t260448, t260446); } t260446; });
}
// function 159624
Value w18680(const Call& c) { Globals& G = *now_; (void)c;     Value e_109348 = c[0]; 
return Value(({ double t261646 = ({ Value t261643 = ({ const Value t261641[] = {e_109348, TX(12805), TX(14445), TX(14447)}; call(G.at16_5326, undefined, t261641, uint32_t(4)); }); (num(t261643) * ({ double t261642 = (num(get(e_109348, NM(4064), SITE(170468))) * 1.3); (t261642 + (0.4 * num(get(e_109348, NM(576), SITE(170469))))); })); }); (t261646 * num(({ const Value t261644 = e_109348; ({ const Value t261645[] = {Value(58.0), Value(215.0)}; invoke(t261644, NM(678), SITE(170470), t261645, uint32_t(2)); }); }))); }));
}
// function 159701
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value e_109418 = c[0]; 
return Value((({ Value t262139 = ({ double t262133 = (0.6 * num(({ const Value t262117 = e_109418; ({ const Value t262118[] = {TX(492)}; invoke(t262117, NM(81), SITE(170686), t262118, uint32_t(1)); }); }))); add(Value(t262133), ({ const Value t262132 = ({ const Value t262129 = ({ const Value t262126 = ({ const Value t262123 = ({ const Value t262119 = e_109418; ({ const Value t262120[] = {TX(14474), Value(1400.0)}; invoke(t262119, NM(2416), SITE(170687), t262120, uint32_t(2)); }); }); truthy(t262123) ? t262123 : ({ const Value t262121 = e_109418; ({ const Value t262122[] = {TX(14475), Value(1400.0)}; invoke(t262121, NM(2416), SITE(170688), t262122, uint32_t(2)); }); }); }); truthy(t262126) ? t262126 : ({ const Value t262124 = e_109418; ({ const Value t262125[] = {TX(14476), Value(900.0)}; invoke(t262124, NM(2416), SITE(170689), t262125, uint32_t(2)); }); }); }); truthy(t262129) ? t262129 : ({ const Value t262127 = e_109418; ({ const Value t262128[] = {TX(14473), Value(1500.0)}; invoke(t262127, NM(2416), SITE(170690), t262128, uint32_t(2)); }); }); }); truthy(t262132) ? t262132 : ({ const Value t262130 = e_109418; ({ const Value t262131[] = {TX(12818), Value(900.0)}; invoke(t262130, NM(2416), SITE(170691), t262131, uint32_t(2)); }); }); })); }); (num(t262139) * ({ Value t262138 = ({ const Value t262134[] = {e_109418}; call(G.work_5329, undefined, t262134, uint32_t(1)); }); Jmax(num(t262138), ({ double t262137 = (0.5 * num(({ const Value t262135[] = {e_109418}; call(G.week_5328, undefined, t262135, uint32_t(1)); }))); (t262137 * num(({ const Value t262136[] = {e_109418, Value(5.5), Value(7.2)}; call(G.hours_5327, undefined, t262136, uint32_t(3)); }))); })); })); }) * 0.4));
}
// function 159726
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value e_109443 = c[0]; 
return Value((({ Value t262349 = (equal(get(e_109443, NM(104), SITE(170782)), TX(493)) ? ({ const Value t262341[] = {e_109443, TX(14469), TX(14455)}; call(G.at16_5326, undefined, t262341, uint32_t(3)); }) : ({ Value t262347 = ({ const Value t262342 = e_109443; ({ const Value t262343[] = {TX(600)}; invoke(t262342, NM(81), SITE(170778), t262343, uint32_t(1)); }); }); add(t262347, Value((equal(get(e_109443, NM(104), SITE(170781)), TX(560)) ? ({ Value t262346 = ({ const Value t262344 = e_109443; ({ const Value t262345[] = {TX(646)}; invoke(t262344, NM(81), SITE(170779), t262345, uint32_t(1)); }); }); (num(t262346) * (equal(get(e_109443, NM(650), SITE(170780)), TX(2273)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t262349) * num(({ const Value t262348[] = {get(e_109443, NM(1246), SITE(170783)), Value(0.35), Value(0.6)}; call(G.up3_5324, undefined, t262348, uint32_t(3)); }))); }) * 2.0));
}
// function 159783
Value w18821(const Call& c) { (void)c;     Value e_109492 = c[0]; 
return Value(1.0);
}
// function 159885
Value w18873(const Call& c) { (void)c;     Value e_109549 = c[0]; 
return Value(({ double t262872 = ({ double t262871 = ({ Value t262868 = ({ const Value t262866 = e_109549; ({ const Value t262867[] = {TX(14440), TX(636)}; invoke(t262866, NM(81), SITE(171050), t262867, uint32_t(2)); }); }); (num(t262868) * (equal(get(e_109549, NM(650), SITE(171051)), TX(14445)) ? 0.4 : 1.0)); }); (t262871 * num(({ const Value t262869 = e_109549; ({ const Value t262870[] = {Value((-2.0)), Value(3.0)}; invoke(t262869, NM(651), SITE(171052), t262870, uint32_t(2)); }); }))); }); (t262872 * (truthy(get(e_109549, NM(1885), SITE(171053))) ? 0.4 : 1.2)); }));
}
// function 159905
Value w18891(const Call& c) { (void)c;     Value e_109567 = c[0]; 
return Value(({ double t262997 = ({ double t262996 = ({ Value t262993 = ({ const Value t262989 = e_109567; ({ const Value t262990[] = {TX(24), TX(2100), TX(1952)}; invoke(t262989, NM(81), SITE(171115), t262990, uint32_t(3)); }); }); (num(t262993) * (truthy(({ const Value t262991 = e_109567; ({ const Value t262992[] = {TX(1949)}; invoke(t262991, NM(81), SITE(171116), t262992, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262996 * num(({ const Value t262994 = e_109567; ({ const Value t262995[] = {Value(1.0), Value(6.0)}; invoke(t262994, NM(651), SITE(171117), t262995, uint32_t(2)); }); }))); }); (t262997 * (truthy(get(e_109567, NM(1885), SITE(171118))) ? 0.9 : 1.1)); }));
}
// function 159913
Value w18899(const Call& c) { (void)c;     Value e_109575 = c[0]; 
return Value((({ Value t263041 = ({ Value t263038 = ({ Value t263037 = get(e_109575, NM(607), SITE(171137)); add(t263037, Value((0.7 * num(get(e_109575, NM(426), SITE(171138)))))); }); add(t263038, Value((0.5 * num(get(e_109575, NM(4064), SITE(171139)))))); }); (num(t263041) * num(({ const Value t263039 = e_109575; ({ const Value t263040[] = {TX(24), TX(2100), TX(179), TX(2054)}; invoke(t263039, NM(81), SITE(171140), t263040, uint32_t(4)); }); }))); }) * 1.2));
}
// function 159918
Value w18904(const Call& c) { (void)c;     Value e_109580 = c[0]; 
return Value((({ double t263070 = ({ double t263068 = (num(({ const Value t263064 = e_109580; ({ const Value t263065[] = {TX(1966)}; invoke(t263064, NM(81), SITE(171156), t263065, uint32_t(1)); }); })) * 1.3); (t263068 + (0.3 * num(({ const Value t263066 = e_109580; ({ const Value t263067[] = {TX(2100), TX(24)}; invoke(t263066, NM(81), SITE(171157), t263067, uint32_t(2)); }); })))); }); (t263070 * num(({ Value t263069 = get(e_109580, NM(576), SITE(171158)); add(t263069, get(e_109580, NM(426), SITE(171159))); }))); }) * 0.7));
}
// function 159921
Value w18907(const Call& c) { (void)c;     Value e_109583 = c[0]; 
return Value((({ Value t263087 = ({ const Value t263083 = e_109583; ({ const Value t263084[] = {TX(628), TX(179), TX(13078)}; invoke(t263083, NM(81), SITE(171168), t263084, uint32_t(3)); }); }); (num(t263087) * num(({ const Value t263085 = e_109583; ({ const Value t263086[] = {Value((-1.0)), Value(4.0)}; invoke(t263085, NM(651), SITE(171169), t263086, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159929
Value w18914(const Call& c) { (void)c;     Value e_109590 = c[0]; 
return Value(({ Value t263130 = ({ const Value t263126 = e_109590; ({ const Value t263127[] = {TX(628), TX(492), TX(34), TX(3653)}; invoke(t263126, NM(81), SITE(171194), t263127, uint32_t(4)); }); }); (num(t263130) * num(({ Value t263129 = ({ double t263128 = (num(get(e_109590, NM(4064), SITE(171195))) * 2.0); add(Value(t263128), get(e_109590, NM(426), SITE(171196))); }); add(t263129, Value((0.3 * num(get(e_109590, NM(576), SITE(171197)))))); }))); }));
}
// D11 161268
Value f19138(Value s2_110230, Value c2_110217) { 
Value d_110231 = ({ const Value t265833 = c2_110217; ({ const Value t265834[] = {Value(0.4)}; invoke(t265833, NM(4041), SITE(173607), t265834, uint32_t(1)); }); });
(void)({ const Value t265835 = s2_110230; set(get(d_110231, NM(4042), SITE(173608)), NM(114), t265835, SITE(173609)); t265835; });
return d_110231;
}
// local 162090
Value w19217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110588 = c[0]; 
Value l_110589 = ({ Value t266925; t266925 = element(({ const Value t266926 = get(self, NM(876), SITE(174641)); if (t266926.none()) goto L266924; get(t266926, NM(789), SITE(174642)); }), g_110588); L266924: t266925; });
if (!truthy(l_110589)) {
return null;
}
Value t_110590 = ({ const Value t266927 = global(NM(768), SITE(174643)); invoke(t266927, NM(219), SITE(174644), nullptr, uint32_t(0)); }); Value H7_110591 = get(self, NM(2116), SITE(174645)); Value m3_110592 = ({ Value t266929; t266929 = ({ const Value t266930 = self; const Value t266931 = get(t266930, NM(2222), SITE(174646)); if (t266931.none()) goto L266928; call(t266931, t266930, nullptr, uint32_t(0)); }); L266928: t266929; }); Value lim9_110593 = ({ Value t266932 = G.LIMIT_5391; element(t266932, get(get(self, NM(76), SITE(174647)), NM(110), SITE(174648))); }); Value ok2_110594 = ({ const Value t266933 = l_110589; ({ const Value t266934[] = {Value(function(w19218, "", 1, {m3_110592}, 2))}; invoke(t266933, NM(70), SITE(174649), t266934, uint32_t(1)); }); }); Value fresh5_110595 = ({ const Value t266935 = ok2_110594; ({ const Value t266936[] = {Value(function(w19219, "", 1, {t_110590, H7_110591}, 2))}; invoke(t266935, NM(70), SITE(174650), t266936, uint32_t(1)); }); });
if (truthy(({ const bool t266939 = !truthy(lengthOf(fresh5_110595, SITE(174651))); !t266939 ? Value(t266939) : ({ const Value t266937 = G.ONCE3_5395; ({ const Value t266938[] = {g_110588}; invoke(t266937, NM(84), SITE(174652), t266938, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_110596 = ({ const Value t266940 = fresh5_110595; ({ const Value t266941[] = {Value(function(w19220, "", 1, {lim9_110593}, 2))}; invoke(t266940, NM(70), SITE(174653), t266941, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_110596, SITE(174654)))) {
(void)(pool4_110596 = (truthy(lengthOf(fresh5_110595, SITE(174659))) ? fresh5_110595 : ({ const Value t266945 = ({ const Value t266943 = ({ const Value t266942 = ok2_110594; invoke(t266942, NM(74), SITE(174655), nullptr, uint32_t(0)); }); ({ const Value t266944[] = {Value(function(w19221, "", 2, {H7_110591}, 2))}; invoke(t266943, NM(78), SITE(174656), t266944, uint32_t(1)); }); }); ({ const Value t266946[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_110594, SITE(174657)))) >> (u32(1.0) & 31))))}; invoke(t266945, NM(74), SITE(174658), t266946, uint32_t(2)); }); })));
}
Value c2_110597 = ({ Value t266949 = pool4_110596; element(t266949, std::floor(({ Value t266948 = ({ const Value t266947 = self; invoke(t266947, NM(1383), SITE(174660), nullptr, uint32_t(0)); }); (num(t266948) * num(lengthOf(pool4_110596, SITE(174661)))); }))); });
if (truthy(c2_110597)) {
{
(void)({ const Value t266950 = t_110590; put(H7_110591, get(c2_110597, NM(80), SITE(174662)), t266950); t266950; });
(void)({ const Value t266951 = self; invoke(t266951, NM(400), SITE(174663), nullptr, uint32_t(0)); });
}
}
return ({ const Value t266952 = c2_110597; truthy(t266952) ? t266952 : null; });
}
// best 162713
Value w19334(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_110942 = ({ const Value t267960 = ({ const Value t267958 = listed({get(self, NM(2057), SITE(175554)), get(self, NM(1286), SITE(175555))}); ({ const Value t267959[] = {Value(function(w19335, "", 1, {}, 2))}; invoke(t267958, NM(16), SITE(175556), t267959, uint32_t(1)); }); }); ({ const Value t267961[] = {Value(function(w19336, "", 1, {}, 2))}; invoke(t267960, NM(208), SITE(175557), t267961, uint32_t(1)); }); });
if ((!truthy(l_110942) || !truthy(get(self, NM(2237), SITE(175558))))) {
return null;
}
Value B14_110943 = ({ const Value t267962 = listed({Value(0.0), Value(1.0)}); ({ const Value t267963[] = {Value(function(w19338, "", 1, {l_110942}, 2))}; invoke(t267962, NM(16), SITE(175559), t267963, uint32_t(1)); }); }); Value own9_110944 = ({ const Value t267964[] = {get(self, NM(2237), SITE(175560))}; call(G.peaks_57, undefined, t267964, uint32_t(1)); });
return (truthy(({ const Value t267965 = B14_110943; ({ const Value t267966[] = {Value(function(w19340, "", 2, {own9_110944}, 2))}; invoke(t267965, NM(597), SITE(175561), t267966, uint32_t(1)); }); })) ? own9_110944 : B14_110943);
}
// function 163891
Value w19428(const Call& c) { (void)c;   const Value q2_111471 = c.fn->held_()[0]; const double e_111475 = num(c.fn->held_()[1]);  Value v_111479 = c[0]; Value i_111480 = c[1]; 
return Value(Jmin(255.0, num(add(v_111479, Value(({ double t269684 = (({ Value t269683 = element(q2_111471, i_111480); (num(t269683) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_111480))); }) * e_111475); (t269684 * (1.0 - ((num(v_111479) / 255.0) * 0.75))); }))))));
}
// step 165664
Value w19597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112378 = c[0]; 
Value m3_112379 = ({ const Value t271785 = self; ({ const Value t271786[] = {o_112378}; invoke(t271785, NM(57), SITE(178864), t271786, uint32_t(1)); }); }); const Value t271787 = o_112378; needObject(t271787); Value s2_112380 = get(t271787, NM(103), SITE(178865)); Value at19_112381 = get(t271787, NM(81), SITE(178866)); Value after_112382 = get(t271787, NM(1441), SITE(178867)); Value asked6_112383 = get(t271787, NM(2178), SITE(178868)); Value inside13_112384 = get(t271787, NM(1188), SITE(178869));
if (truthy(({ const bool t271789 = !equal(get(self, NM(220), SITE(178870)), null); !t271789 ? Value(t271789) : ({ const Value t271788 = inside13_112384; truthy(t271788) ? t271788 : Value(less(s2_112380, get(self, NM(220), SITE(178871)), 1)); }); }))) {
(void)({ const Value t271790 = null; set(self, NM(220), t271790, SITE(178872)); t271790; });
} else {
if ((!equal(get(self, NM(220), SITE(178873)), null) && !truthy(asked6_112383))) {
{
(void)({ const Value t271791 = get(self, NM(220), SITE(178874)); set(self, NM(1283), t271791, SITE(178875)); t271791; });
(void)({ const Value t271792 = null; set(self, NM(220), t271792, SITE(178876)); t271792; });
}
}
}
if (truthy(({ const Value t271800 = ({ const Value t271797 = ({ const Value t271795 = ({ const Value t271794 = ({ const bool t271793 = !truthy(get(o_112378, NM(1306), SITE(178877))); t271793 ? Value(t271793) : asked6_112383; }); truthy(t271794) ? t271794 : inside13_112384; }); truthy(t271795) ? t271795 : Value(!truthy(at19_112381)); }); truthy(t271797) ? t271797 : Value(({ Value t271796 = get(at19_112381, NM(103), SITE(178878)); equal(t271796, get(self, NM(1283), SITE(178879))); })); }); truthy(t271800) ? t271800 : Value(({ Value t271799 = get(o_112378, NM(710), SITE(178880)); less(t271799, Value(({ double t271798 = G.FULL3_5489; (t271798 * num(get(o_112378, NM(775), SITE(178881)))); })), 1); })); }))) {
return Value(false);
}
double left_112385 = (({ Value t271801 = get(at19_112381, NM(103), SITE(178882)); (num(t271801) - num(get(G.STOP_1480, NM(123), SITE(178883)))); }) - num(s2_112380));
if (truthy(({ const bool t271804 = ((left_112385 > G.EARLY2_5490) || (left_112385 < Jmax(120.0, (num(({ const Value t271802 = get(o_112378, NM(296), SITE(178884)); truthy(t271802) ? t271802 : Value(0.0); })) * 5.0)))); t271804 ? Value(t271804) : ({ const Value t271803 = after_112382; !truthy(t271803) ? t271803 : Value(less(Value((num(get(after_112382, NM(103), SITE(178885))) - num(s2_112380))), m3_112379, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t271805 = get(at19_112381, NM(103), SITE(178886)); set(self, NM(220), t271805, SITE(178887)); t271805; });
return Value(true);
}
// constructor 166682
Value w19678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112791 = c[0]; Value app_112792 = c[1]; 
(void)({ const Value t273222 = self; ({ const Value t273223[] = {el2_112791}; invoke(t273222, NM(3780), SITE(180201), t273223, uint32_t(1)); }); });
(void)({ const Value t273225 = ({ const Value t273224[] = {el2_112791}; construct(G.Surface_53, t273224, uint32_t(1)); }); set(self, NM(103), t273225, SITE(180202)); t273225; });
(void)({ const bool t273226 = true; set(get(self, NM(103), SITE(180203)), NM(64), Value(t273226), SITE(180204)); t273226; });
(void)({ Value t273229 = get(self, NM(103), SITE(180205)); ({ const Value t273228 = ({ const Value t273227[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_38, t273227, uint32_t(3)); }); set(t273229, NM(746), t273228, SITE(180206)); t273228; }); });
(void)({ const Value t273230 = app_112792; set(self, NM(3851), t273230, SITE(180207)); t273230; });
(void)({ const Value t273233 = ({ const Value t273231 = get(app_112792, NM(1637), SITE(180208)); ({ const Value t273232[] = {TX(14672), Value(object())}; invoke(t273231, NM(75), SITE(180209), t273232, uint32_t(2)); }); }); set(self, NM(1308), t273233, SITE(180210)); t273233; });
{
Value o_112793 = ({ Obj* t273234 = object(1); copyInto(t273234, ({ const Value t273235 = get(app_112792, NM(1637), SITE(180211)); ({ const Value t273236[] = {TX(14673), Value(object())}; invoke(t273235, NM(75), SITE(180212), t273236, uint32_t(2)); }); })); Value{t273234}; });
if ((({ Value t273237 = get(o_112793, NM(296), SITE(180213)); equal(t273237, ({ 0.0; undefined; })); }) && ({ Value t273238 = get(o_112793, NM(488), SITE(180214)); !equal(t273238, ({ 0.0; undefined; })); }))) {
(void)({ const Value t273241 = ({ const Value t273240 = ({ Value t273239 = listed({Value(0.0), Value(1.0), Value(3.0), Value(5.0), Value(6.0)}); element(t273239, get(o_112793, NM(488), SITE(180215))); }); !t273240.none() ? t273240 : Value(0.0); }); set(o_112793, NM(488), t273241, SITE(180216)); t273241; });
}
if (!equal(get(o_112793, NM(296), SITE(180217)), Value(3.0))) {
{
for (Walk t273242(listed({listed({TX(14309), Value(0.0)}), listed({TX(14674), Value(1.0)}), listed({TX(14675), Value(0.0)}), listed({TX(14676), Value(0.0)})})); t273242.next();) { const Value t273243 = listOf(t273242.now()); Value k_112794 = element(t273243, 0.0); Value was_112795 = element(t273243, 1.0);
if (equal(element(o_112793, k_112794), was_112795)) {
(void)eraseAt(o_112793, k_112794);
}
}
(void)({ const double t273244 = 3.0; set(o_112793, NM(296), Value(t273244), SITE(180218)); t273244; });
}
}
(void)({ const Value t273246 = ({ Obj* t273245 = object(2); copyInto(t273245, G.TOUR_5544); copyInto(t273245, o_112793); Value{t273245}; }); set(self, NM(76), t273246, SITE(180219)); t273246; });
}
{
Value b_112796 = ({ const Value t273247 = get(app_112792, NM(1637), SITE(180220)); ({ const Value t273248[] = {TX(14677), null}; invoke(t273247, NM(75), SITE(180221), t273248, uint32_t(2)); }); });
(void)({ const Value t273252 = (truthy(({ const Value t273251 = b_112796; !truthy(t273251) ? t273251 : Value((std::fabs(({ Value t273250 = ({ const Value t273249 = global(NM(768), SITE(180222)); invoke(t273249, NM(219), SITE(180223), nullptr, uint32_t(0)); }); (num(t273250) - num(get(b_112796, NM(81), SITE(180224)))); })) < 600000.0)); })) ? b_112796 : null); set(self, NM(158), t273252, SITE(180225)); t273252; });
}
if (!truthy(({ Value t273253 = G.LANDS2_4129; element(t273253, get(get(self, NM(76), SITE(180226)), NM(104), SITE(180227))); }))) {
(void)({ const double t273254 = 0.0; set(get(self, NM(76), SITE(180228)), NM(104), Value(t273254), SITE(180229)); t273254; });
}
(void)({ const Value t273257 = ({ const Value t273256 = ({ Value t273255 = get(self, NM(1308), SITE(180230)); element(t273255, get(self, NM(80), SITE(180231))); }); truthy(t273256) ? t273256 : (truthy(get(get(self, NM(76), SITE(180233)), NM(104), SITE(180234))) ? Value(object()) : get(self, NM(1308), SITE(180232))); }); set(self, NM(400), t273257, SITE(180235)); t273257; });
(void)({ const Value t273258 = Value(array()); set(self, NM(1449), t273258, SITE(180236)); t273258; });
(void)({ const double t273259 = 0.34; set(self, NM(81), Value(t273259), SITE(180237)); t273259; });
(void)({ const double t273260 = 0.0; set(self, NM(502), Value(t273260), SITE(180238)); t273260; });
(void)({ const double t273261 = 0.0; set(self, NM(150), Value(t273261), SITE(180239)); t273261; });
(void)({ const Value t273262 = construct(G.Scene3_5087, nullptr, uint32_t(0)); set(self, NM(2202), t273262, SITE(180240)); t273262; });
(void)({ const bool t273263 = true; set(get(self, NM(2202), SITE(180241)), NM(3800), Value(t273263), SITE(180242)); t273263; });
(void)({ const Value t273264 = construct(G.Motion_342, nullptr, uint32_t(0)); set(self, NM(1452), t273264, SITE(180243)); t273264; });
(void)({ const bool t273265 = false; set(self, NM(774), Value(t273265), SITE(180244)); t273265; });
(void)({ const Value t273266 = made(SHAPE(2726), {TX(305), Value(0.0)}); set(self, NM(710), t273266, SITE(180245)); t273266; });
(void)({ const double t273267 = 0.0; set(self, NM(2254), Value(t273267), SITE(180246)); t273267; });
(void)({ const double t273268 = 0.0; set(self, NM(126), Value(t273268), SITE(180247)); t273268; });
(void)({ const Value t273270 = ({ const Value t273269 = get(get(self, NM(400), SITE(180248)), NM(103), SITE(180249)); !t273269.none() ? t273269 : Value(1200.0); }); set(self, NM(1911), t273270, SITE(180250)); t273270; });
(void)({ const Value t273272 = ({ const Value t273271 = get(get(self, NM(400), SITE(180251)), NM(2591), SITE(180252)); !t273271.none() ? t273271 : Value(0.0); }); set(self, NM(2591), t273272, SITE(180253)); t273272; });
(void)({ const Value t273273 = null; set(self, NM(500), t273273, SITE(180254)); t273273; });
return self;
}
// see 166961
Value w19705(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112851 = c[0]; 
(void)({ const bool t273573 = false; set(self, NM(1764), Value(t273573), SITE(180673)); t273573; });
if (truthy(on14_112851)) {
(void)({ const Value t273574 = TX(2); set(self, NM(2592), t273574, SITE(180674)); t273574; });
}
(void)({ const Value t273575 = self; ({ const Value t273576[] = {TX(3926), Value((truthy(on14_112851) ? 1.0 : 0.0))}; invoke(t273575, NM(716), SITE(180675), t273576, uint32_t(2)); }); });
if (!truthy(on14_112851)) {
(void)({ Value t273578; t273578 = ({ const Value t273579 = get(self, NM(1595), SITE(180676)); if (t273579.none()) goto L273577; ({ const Value t273580[] = {Value(0.0)}; invoke(t273579, NM(723), SITE(180677), t273580, uint32_t(1)); }); }); L273577: t273578; });
}
return undefined;
}
// floor 167684
Value w19773(const Call& c) { (void)c;   const Value f3_113143 = c.fn->held_()[0];   
return Value((truthy(get(f3_113143, NM(260), SITE(182968))) ? 0.797 : 0.715));
}
// function 167810
Value w19790(const Call& c) { (void)c;   const Value x_113137 = c.fn->held_()[0]; const Value X_113296 = c.fn->held_()[1]; const Value Y_113297 = c.fn->held_()[2];  const Value t275473 = listOf(c[0]); Value a2_113298 = element(t275473, 0.0); Value b_113299 = element(t275473, 1.0); Value k_113300 = c[1]; 
return (truthy(k_113300) ? ({ const Value t275474 = x_113137; ({ const Value t275475[] = {add(X_113296, a2_113298), add(Y_113297, b_113299)}; invoke(t275474, NM(276), SITE(183010), t275475, uint32_t(2)); }); }) : ({ const Value t275476 = x_113137; ({ const Value t275477[] = {add(X_113296, a2_113298), add(Y_113297, b_113299)}; invoke(t275476, NM(326), SITE(183011), t275477, uint32_t(2)); }); }));
}
// mark 168557
Value w19875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t276086 = get(self, NM(1041), SITE(183507)); ({ const Value t276087[] = {Value(function(w19876, "", 2, {self}, 2))}; invoke(t276086, NM(21), SITE(183508), t276087, uint32_t(1)); }); });
(void)({ const Value t276090 = get(({ const Value t276088 = get(self, NM(605), SITE(183509)); ({ const Value t276089[] = {TX(14809)}; invoke(t276088, NM(2575), SITE(183510), t276089, uint32_t(1)); }); }), NM(18), SITE(183511)); ({ const Value t276091[] = {TX(4126), Value(({ Value t276092 = get(self, NM(2125), SITE(183512)); equal(t276092, Value((G.PAGES_5572 - 1.0))); }))}; invoke(t276090, NM(19), SITE(183513), t276091, uint32_t(2)); }); });
(void)({ const Value t276093 = self; invoke(t276093, NM(1301), SITE(183514), nullptr, uint32_t(0)); });
return undefined;
}
// fit 168686
Value w19892(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276250(get(self, NM(4260), SITE(183676))); t276250.next();) { Value p_113661 = t276250.now();
if (!truthy(get(p_113661, NM(1158), SITE(183677)))) {
for (Walk t276251(({ const Value t276252 = p_113661; ({ const Value t276253[] = {TX(14838)}; invoke(t276252, NM(2579), SITE(183678), t276253, uint32_t(1)); }); })); t276251.next();) { Value f3_113662 = t276251.now();
{
Value j_113663 = ({ Value t276254 = get(self, NM(4258), SITE(183679)); element(t276254, get(get(f3_113662, NM(105), SITE(183680)), NM(1961), SITE(183681))); });
if (truthy(({ const Value t276257 = j_113663; !truthy(t276257) ? t276257 : Value(({ Value t276256 = get(get(f3_113662, NM(105), SITE(183682)), NM(81), SITE(183683)); !equal(t276256, ({ Value t276255 = add(get(f3_113662, NM(3841), SITE(183684)), TX(2686)); add(t276255, get(f3_113662, NM(3882), SITE(183685))); })); })); }))) {
(void)({ const Value t276258 = self; ({ const Value t276259[] = {f3_113662, j_113663}; invoke(t276258, NM(204), SITE(183686), t276259, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// none 171151
Value w20058(const Call& c) { (void)c;     Value x_114387 = c[0]; 
(void)({ const double t278512 = 1.0; set(get(x_114387, NM(116), SITE(186021)), NM(845), Value(t278512), SITE(186022)); t278512; });
return TX(14949);
}
// none 171398
Value w20131(const Call& c) { (void)c;      
return TX(15244);
}
// tease 171563
Value w20185(const Call& c) { (void)c;      
return TX(15430);
}
// useNames 172611
Value w20360(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114705 = c[0]; 
(void)(G.given_5727 = f3_114705);
return undefined;
}
// wearOf 172806
Value w20399(const Call& c) { (void)c;     Value car3_114766 = c[0]; Value part3_114767 = c[1]; 
return ({ const Value t278865 = get(car3_114766, NM(2132), SITE(186477)); ({ const Value t278866[] = {Value(function(w20400, "", 2, {part3_114767}, 2)), Value(1.0)}; invoke(t278865, NM(132), SITE(186478), t278866, uint32_t(2)); }); });
}
// function 172873
Value w20422(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_114817 = c.fn->held_()[0]; const Value ground8_114818 = c.fn->held_()[1]; const Value car3_114816 = c.fn->held_()[2];  Value l_114819 = c[0]; 
return Value((((equal(get(l_114819, NM(550), SITE(186548)), dist_114817) && !truthy(get(l_114819, NM(126), SITE(186549)))) && equal(({ const Value t278956 = get(l_114819, NM(127), SITE(186550)); truthy(t278956) ? t278956 : TX(2); }), ground8_114818)) && ({ Value t278958 = get(l_114819, NM(103), SITE(186551)); equal(t278958, ({ const Value t278957[] = {car3_114816}; call(G.setting_5806, undefined, t278957, uint32_t(1)); })); })));
}
// on 174366
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115328 = c[0]; 
(void)({ const Value t280571[] = {({ const Value t280572 = get(s2_115328, NM(2207), SITE(187769)); truthy(t280572) ? t280572 : get(s2_115328, NM(159), SITE(187770)); }), TX(16210)}; call(G.need2_5896, undefined, t280571, uint32_t(2)); });
if (truthy(({ const Value t280573 = get(s2_115328, NM(159), SITE(187771)); !truthy(t280573) ? t280573 : Value(!truthy(get(s2_115328, NM(2207), SITE(187772)))); }))) {
{
(void)({ const Value t280574[] = {Value(false), TX(16211)}; call(G.need2_5896, undefined, t280574, uint32_t(2)); });
}
}
(void)({ const Value t280575 = null; set(s2_115328, NM(2207), t280575, SITE(187773)); t280575; });
return undefined;
}
// renamed 175402
Value w20758(const Call& c) { Globals& G = *now_; (void)c;     Value v_115448 = c[0]; 
return (equal(Value(kindOf(v_115448)), TX(523)) ? ({ const Value t280796 = G.WAS_5950; ({ const Value t280797[] = {Value(function(w20759, "", 2, {}, 2)), v_115448}; invoke(t280796, NM(132), SITE(187960), t280797, uint32_t(2)); }); }) : (truthy(({ const Value t280807 = global(NM(122), SITE(187967)); ({ const Value t280808[] = {v_115448}; invoke(t280807, NM(785), SITE(187968), t280808, uint32_t(1)); }); })) ? ({ const Value t280798 = v_115448; ({ const Value t280799[] = {G.renamed_5951}; invoke(t280798, NM(16), SITE(187961), t280799, uint32_t(1)); }); }) : (truthy(({ const Value t280806 = v_115448; !truthy(t280806) ? t280806 : Value(equal(Value(kindOf(v_115448)), TX(193))); })) ? ({ const Value t280800 = global(NM(50), SITE(187962)); ({ const Value t280801[] = {({ const Value t280804 = ({ const Value t280802 = global(NM(50), SITE(187963)); ({ const Value t280803[] = {v_115448}; invoke(t280802, NM(71), SITE(187964), t280803, uint32_t(1)); }); }); ({ const Value t280805[] = {Value(function(w20760, "", 1, {}, 2))}; invoke(t280804, NM(16), SITE(187965), t280805, uint32_t(1)); }); })}; invoke(t280800, NM(1380), SITE(187966), t280801, uint32_t(1)); }); }) : v_115448)));
}
// function 175659
Value w20857(const Call& c) { (void)c;   const Value c2_115640 = c.fn->held_()[0]; const Value k_115641 = c.fn->held_()[1];  Value j_115657 = c[0]; 
return Value((((((((!(equal(j_115657, TX(3527)) && (less(get(c2_115640, NM(2000), SITE(189070)), Value(75.0), 1) || less(get(c2_115640, NM(2000), SITE(189071)), Value(0.0), 2))) && !(equal(j_115657, TX(3518)) && less(get(c2_115640, NM(2000), SITE(189072)), Value(90.0), 1))) && !truthy(({ const bool t281898 = equal(j_115657, TX(3517)); !t281898 ? Value(t281898) : ({ const bool t281897 = (less(get(c2_115640, NM(2000), SITE(189073)), Value(45.0), 1) || less(get(k_115641, NM(2246), SITE(189074)), Value(100000.0), 1)); t281897 ? Value(t281897) : get(c2_115640, NM(456), SITE(189075)); }); }))) && !truthy(({ const Value t281901 = get(c2_115640, NM(288), SITE(189076)); !truthy(t281901) ? t281901 : ({ const Value t281899 = listed({TX(3527), TX(3518)}); ({ const Value t281900[] = {j_115657}; invoke(t281899, NM(443), SITE(189077), t281900, uint32_t(1)); }); }); }))) && !truthy(({ const Value t281904 = get(c2_115640, NM(687), SITE(189078)); !truthy(t281904) ? t281904 : ({ const Value t281902 = listed({TX(3527), TX(3518)}); ({ const Value t281903[] = {j_115657}; invoke(t281902, NM(443), SITE(189079), t281903, uint32_t(1)); }); }); }))) && !(equal(j_115657, TX(178)) && less(get(c2_115640, NM(2007), SITE(189080)), Value(80.0), 1))) && !(equal(j_115657, TX(3006)) && less(get(c2_115640, NM(2137), SITE(189081)), Value(75.0), 1))) && !(equal(j_115657, TX(2875)) && less(get(c2_115640, NM(2139), SITE(189082)), Value(75.0), 1))));
}
// function 175734
Value w20911(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115747 = c.fn->held_()[0];  Value c2_115748 = c[0]; 
return made(SHAPE(2899), {get(element(G.CLASSES_5756, c2_115748), NM(91), SITE(189424)), ({ const Value t282193 = ({ const Value t282191 = f5783(s2_115747, c2_115748); ({ const Value t282192[] = {Value(0.0), Value(10.0)}; invoke(t282191, NM(74), SITE(189425), t282192, uint32_t(2)); }); }); ({ const Value t282194[] = {Value(function(w20912, "", 2, {}, 2))}; invoke(t282193, NM(16), SITE(189426), t282194, uint32_t(1)); }); })});
}
// feel 176012
Value w20983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115903 = c[0]; Value t_115904 = c[1]; 
Value n3_115905 = get(r4_115903, NM(4341), SITE(189957)); double q2_115906 = 0.25; bool on14_115907 = less(get(t_115904, NM(2532), SITE(189958)), Value(0.0), 1); Value hit3_115910 = Value(function(w20986, "hit3", 1, {r4_115903, self}, 2));
if (!on14_115907) {
(void)({ const bool t282643 = less(get(t_115904, NM(2533), SITE(189959)), Value(50.0), 0); set(n3_115905, NM(433), Value(t282643), SITE(189960)); t282643; });
} else {
if (truthy(get(n3_115905, NM(433), SITE(189961)))) {
{
(void)({ const double t282644 = 0.0; set(n3_115905, NM(433), Value(t282644), SITE(189962)); t282644; });
(void)({ const double t282645 = 1.0; set(n3_115905, NM(458), Value(t282645), SITE(189963)); t282645; });
}
}
}
if (truthy(({ const Value t282647 = ({ const Value t282646 = get(n3_115905, NM(458), SITE(189964)); !truthy(t282646) ? t282646 : Value(on14_115907); }); !truthy(t282647) ? t282647 : Value(f20985(TX(16728), true, 4.0, n3_115905, q2_115906)); }))) {
(void)({ const Value t282648[] = {TX(5321)}; call(hit3_115910, undefined, t282648, uint32_t(1)); });
}
if (f20985(TX(16729), (on14_115907 && less(get(t_115904, NM(1991), SITE(189965)), Value(1.0), 0)), 12.0, n3_115905, q2_115906)) {
(void)({ const Value t282649[] = {TX(3178)}; call(hit3_115910, undefined, t282649, uint32_t(1)); });
}
if (((less(get(t_115904, NM(38), SITE(189966)), Value(0.0), 1) && ({ Value t282650 = get(t_115904, NM(38), SITE(189967)); !equal(t282650, get(n3_115905, NM(38), SITE(189968))); })) && less(get(t_115904, NM(1991), SITE(189969)), Value(8.0), 1))) {
{
(void)({ const Value t282651 = get(t_115904, NM(38), SITE(189970)); set(n3_115905, NM(38), t282651, SITE(189971)); t282651; });
(void)({ const Value t282653 = add(({ const Value t282652 = get(n3_115905, NM(2268), SITE(189972)); truthy(t282652) ? t282652 : Value(0.0); }), Value(1.0)); set(n3_115905, NM(2268), t282653, SITE(189973)); t282653; });
if (less(get(n3_115905, NM(2268), SITE(189974)), Value(10.0), 3)) {
(void)({ const Value t282654[] = {TX(13953)}; call(hit3_115910, undefined, t282654, uint32_t(1)); });
}
}
}
if (f20984(TX(16730), (((on14_115907 && less(get(t_115904, NM(803), SITE(189975)), Value(0.8), 1)) && ({ Value t282655 = get(t_115904, NM(0), SITE(189976)); less(t282655, Value((num(get(t_115904, NM(2005), SITE(189977))) * 0.6)), 1); })) && less(get(t_115904, NM(1991), SITE(189978)), Value(20.0), 1)), 2.0, n3_115905, q2_115906)) {
{
(void)({ const double t282656 = (-4.0); set(n3_115905, NM(4345), Value(t282656), SITE(189979)); t282656; });
(void)({ const Value t282658 = add(({ const Value t282657 = get(n3_115905, NM(4346), SITE(189980)); truthy(t282657) ? t282657 : Value(0.0); }), Value(1.0)); set(n3_115905, NM(4346), t282658, SITE(189981)); t282658; });
if (less(get(n3_115905, NM(4346), SITE(189982)), Value(2.0), 3)) {
(void)({ const Value t282659[] = {TX(3426)}; call(hit3_115910, undefined, t282659, uint32_t(1)); });
}
}
}
Value up6_115911 = ({ const Value t282664 = ({ Value t282661; t282661 = ({ const Value t282663 = get(({ const Value t282662 = get(self, NM(3851), SITE(189983)); invoke(t282662, NM(3845), SITE(189984), nullptr, uint32_t(0)); }), NM(501), SITE(189985)); if (t282663.none()) goto L282660; element(t282663, 0.0); }); L282660: t282661; }); !t282664.none() ? t282664 : Value(0.0); });
if (f20985(TX(286), (((on14_115907 && less(up6_115911, Value(0.03), 1)) && less(get(t_115904, NM(803), SITE(189986)), Value(0.15), 1)) && less(get(t_115904, NM(1991), SITE(189987)), Value(20.0), 1)), 20.0, n3_115905, q2_115906)) {
(void)({ const Value t282665[] = {TX(1081)}; call(hit3_115910, undefined, t282665, uint32_t(1)); });
}
if (f20984(TX(645), ((on14_115907 && less(get(t_115904, NM(1991), SITE(189988)), Value(50.0), 1)) && (std::fabs(({ Value t282667 = get(t_115904, NM(1991), SITE(189989)); (num(t282667) - num(({ const Value t282666 = get(n3_115905, NM(296), SITE(189990)); !t282666.none() ? t282666 : get(t_115904, NM(1991), SITE(189991)); }))); })) < 8.0)), 30.0, n3_115905, q2_115906)) {
(void)({ const Value t282668[] = {TX(5219)}; call(hit3_115910, undefined, t282668, uint32_t(1)); });
}
if (!truthy(get(n3_115905, NM(88), SITE(189992)))) {
(void)({ const Value t282669 = get(t_115904, NM(1991), SITE(189993)); set(n3_115905, NM(296), t282669, SITE(189994)); t282669; });
}
if (({ Value t282671 = get(r4_115903, NM(2306), SITE(189995)); less(t282671, add(({ const Value t282670 = get(n3_115905, NM(2150), SITE(189996)); truthy(t282670) ? t282670 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t282672 = get(r4_115903, NM(2306), SITE(189997)); set(n3_115905, NM(2150), t282672, SITE(189998)); t282672; });
(void)({ const Value t282673 = get(self, NM(3851), SITE(189999)); ({ const Value t282674[] = {glue({({ const Value t282675 = G.U_21; ({ const Value t282676[] = {TX(5326), get(r4_115903, NM(2306), SITE(190000)), Value(1.0)}; invoke(t282675, NM(103), SITE(190001), t282676, uint32_t(3)); }); }), TX(16731), ({ const Value t282679 = Value(({ Value t282678 = get(r4_115903, NM(2306), SITE(190002)); (num(t282678) * num(({ const Value t282677[] = {get(get(r4_115903, NM(147), SITE(190003)), NM(103), SITE(190004)), get(self, NM(104), SITE(190005))}; call(G.fuelPrice_5857, undefined, t282677, uint32_t(2)); }))); })); ({ const Value t282680[] = {Value(2.0)}; invoke(t282679, NM(437), SITE(190006), t282680, uint32_t(1)); }); })}), TX(3061), Value(900.0)}; invoke(t282673, NM(1173), SITE(190007), t282674, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282685 = ({ const Value t282681 = get(get(r4_115903, NM(147), SITE(190008)), NM(1620), SITE(190009)); !truthy(t282681) ? t282681 : Value(!truthy(get(r4_115903, NM(2310), SITE(190010)))); }); !truthy(t282685) ? t282685 : Value(({ Value t282684 = ({ const Value t282682 = self; ({ const Value t282683[] = {r4_115903}; invoke(t282682, NM(57), SITE(190011), t282683, uint32_t(1)); }); }); less(t282684, get(get(r4_115903, NM(147), SITE(190012)), NM(1620), SITE(190013)), 3); })); }))) {
{
(void)({ const bool t282686 = true; set(r4_115903, NM(2310), Value(t282686), SITE(190014)); t282686; });
(void)({ const Value t282687 = get(self, NM(3851), SITE(190015)); ({ const Value t282688[] = {(truthy(get(get(r4_115903, NM(147), SITE(190016)), NM(1137), SITE(190017))) ? TX(16732) : TX(16733)), TX(3061), Value(6000.0)}; invoke(t282687, NM(1173), SITE(190018), t282688, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t282695 = ({ const Value t282691 = ({ const Value t282690 = ({ const Value t282689 = get(get(r4_115903, NM(147), SITE(190019)), NM(1620), SITE(190020)); !truthy(t282689) ? t282689 : Value(!truthy(get(r4_115903, NM(2310), SITE(190021)))); }); !truthy(t282690) ? t282690 : Value(!truthy(get(r4_115903, NM(450), SITE(190022)))); }); !truthy(t282691) ? t282691 : Value(less(get(get(r4_115903, NM(147), SITE(190023)), NM(1620), SITE(190024)), Value(2.0), 1)); }); !truthy(t282695) ? t282695 : Value(({ Value t282694 = ({ const Value t282692 = self; ({ const Value t282693[] = {r4_115903}; invoke(t282692, NM(57), SITE(190025), t282693, uint32_t(1)); }); }); less(t282694, Value((num(get(get(r4_115903, NM(147), SITE(190026)), NM(1620), SITE(190027))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t282696 = true; set(r4_115903, NM(450), Value(t282696), SITE(190028)); t282696; });
(void)({ const Value t282697 = get(self, NM(3851), SITE(190029)); ({ const Value t282698[] = {glue({({ const Value t282699 = G.U_21; ({ const Value t282700[] = {TX(3062), Value(1.0), Value(1.0)}; invoke(t282699, NM(103), SITE(190030), t282700, uint32_t(3)); }); }), TX(2640)}), TX(3061), Value(4000.0)}; invoke(t282697, NM(1173), SITE(190031), t282698, uint32_t(3)); }); });
}
}
(void)({ const Value t282702 = (less(get(t_115904, NM(1991), SITE(190033)), Value(2.0), 0) ? add(({ const Value t282701 = get(r4_115903, NM(1290), SITE(190032)); truthy(t282701) ? t282701 : Value(0.0); }), Value(q2_115906)) : Value(0.0)); set(r4_115903, NM(1290), t282702, SITE(190034)); t282702; });
if (truthy(({ const Value t282703 = get(r4_115903, NM(2310), SITE(190035)); !truthy(t282703) ? t282703 : Value(less(get(r4_115903, NM(1290), SITE(190036)), Value(0.5), 3)); }))) {
(void)({ const Value t282704 = get(self, NM(3851), SITE(190037)); ({ const Value t282705[] = {(truthy(get(get(r4_115903, NM(147), SITE(190038)), NM(1137), SITE(190039))) ? TX(16734) : TX(16735)), TX(3061), Value(900.0)}; invoke(t282704, NM(1173), SITE(190040), t282705, uint32_t(3)); }); });
}
return undefined;
}
// lampOf2 176729
Value w21031(const Call& c) { Globals& G = *now_; (void)c;     Value t_116016 = c[0]; Value s2_116017 = c[1]; 
return listed({({ const Value t282962 = get(s2_116017, NM(4349), SITE(190404)); !t282962.none() ? t282962 : ({ const Value t282961[] = {t_116016}; call(G.dying_6005, undefined, t282961, uint32_t(1)); }); }), ({ const Value t282963 = get(s2_116017, NM(4350), SITE(190405)); !t282963.none() ? t282963 : Value(1.0); })});
}
// function 176797
Value w21057(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116063 = c.fn->held_()[0];  Value p2_116065 = c[0]; 
return ({ const Value t283075[] = {p2_116065, made(SHAPE(2919), {get(c2_116063, NM(174), SITE(190515)), ({ const Value t283076[] = {get(c2_116063, NM(174), SITE(190516)), get(c2_116063, NM(103), SITE(190517))}; call(G.pumping_6008, undefined, t283076, uint32_t(2)); }), ({ const Value t283077 = get(get(c2_116063, NM(103), SITE(190518)), NM(146), SITE(190519)); !t283077.none() ? t283077 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116063, NM(174), SITE(190520))), 53.0) / 53.0)))); })})}; call(G.compressor_2434, undefined, t283075, uint32_t(2)); });
}
// function 177470
Value w21184(const Call& c) { (void)c;   const Value x_116340 = c.fn->held_()[0]; const Value d_116341 = c.fn->held_()[1];  Value p_116342 = c[0]; 
return ({ const Value t283733 = p_116342; ({ const Value t283734[] = {Value((num(x_116340) - (num(d_116341) * 0.78))), Value(0.0), Value(function(w21185, "", 1, {}, 2)), Value(0.0), d_116341, Value(1.0)}; invoke(t283733, NM(664), SITE(191179), t283734, uint32_t(6)); }); });
}
// function 178296
Value w21270(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116581 = c.fn->held_()[0]; const Value a2_116582 = c.fn->held_()[1]; const Value t_116583 = c.fn->held_()[2]; const Value pull2_116584 = c.fn->held_()[3]; const Value side8_116585 = c.fn->held_()[4];  Value p2_116586 = c[0]; 
return ({ const Value t284400[] = {p2_116586, hook_116581, a2_116582, t_116583, pull2_116584, side8_116585}; call(G.blockAt_6100, undefined, t284400, uint32_t(6)); });
}
// blockAt 178297
Value w21271(const Call& c) { (void)c;     Value p_116587 = c[0]; Value hook_116588 = c[1]; Value t284401 = c[2]; if (t284401.undef()) t284401 = Value(0.0); Value a2_116589 = t284401; Value t284402 = c[3]; if (t284402.undef()) t284402 = Value(0.0); Value t_116590 = t284402; Value t284403 = c[4]; if (t284403.undef()) t284403 = Value(0.0); Value pull2_116591 = t284403; Value t284404 = c[5]; if (t284404.undef()) t284404 = Value(1.0); Value side8_116592 = t284404; 
for (Walk t284405(listed({Value((-0.07)), Value(0.07)})); t284405.next();) { Value d_116593 = t284405.now();
(void)({ const Value t284406 = p_116587; ({ const Value t284407[] = {d_116593, Value(0.035), Value(0.035), TX(1829)}; invoke(t284406, NM(171), SITE(191620), t284407, uint32_t(4)); }); });
}
(void)({ const Value t284408 = p_116587; ({ const Value t284409[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(4289)}; invoke(t284408, NM(61), SITE(191621), t284409, uint32_t(5)); }); });
(void)({ const Value t284410 = p_116587; ({ const Value t284411[] = {Value(0.0), Value(0.0), Value(function(w21272, "", 1, {hook_116588, t_116590, pull2_116591, side8_116592}, 2)), a2_116589}; invoke(t284410, NM(664), SITE(191622), t284411, uint32_t(4)); }); });
return undefined;
}
// function 178507
Value w21297(const Call& c) { (void)c;   const Value x_116678 = c.fn->held_()[0]; const Value t_116680 = c.fn->held_()[1];  Value p_116681 = c[0]; 
(void)({ const Value t284563 = p_116681; ({ const Value t284564[] = {add(x_116678, Value(0.3)), Value(1.36), Value(function(w21298, "", 1, {t_116680}, 2)), Value((-0.5)), Value(0.95)}; invoke(t284563, NM(664), SITE(191745), t284564, uint32_t(5)); }); });
(void)({ const Value t284565 = p_116681; ({ const Value t284566[] = {add(x_116678, Value(0.52)), Value(1.02), Value(function(w21299, "", 1, {}, 2))}; invoke(t284565, NM(664), SITE(191746), t284566, uint32_t(3)); }); });
(void)({ const Value t284567 = p_116681; ({ const Value t284568[] = {listed({listed({add(x_116678, Value(0.54)), Value(1.36)}), listed({add(x_116678, Value(0.54)), Value(1.12)})}), TX(16931), Value(0.012)}; invoke(t284567, NM(117), SITE(191747), t284568, uint32_t(3)); }); });
return undefined;
}
// function 178588
Value w21328(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116740 = c.fn->held_()[0];  Value p2_116742 = c[0]; 
double f3_116743 = (less(t_116740, element(G.RING_6114, 0.0), 0) ? 9.0 : (less(t_116740, element(G.RING_6114, 1.0), 0) ? (num(t_116740) - num(element(G.RING_6114, 0.0))) : (num(t_116740) - num(element(G.RING_6114, 1.0)))));
(void)({ const Value t284762 = p2_116742; ({ const Value t284763[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12178), Value(0.004)}; invoke(t284762, NM(117), SITE(191886), t284763, uint32_t(3)); }); });
{ double q2_116744 = 0.0;
for (; (q2_116744 < 14.0); (q2_116744 = (q2_116744 + 1.0))) {
(void)({ const Value t284765 = p2_116742; ({ const Value t284766[] = {Value(0.0), Value(0.0), Value(function(w21329, "", 1, {}, 2)), Value(({ double t284768 = (({ double t284767 = q2_116744; (t284767 * num(G.TAU73_6052)); }) / 14.0); (t284768 + (0.02 * std::sin((num(t_116740) * 40.0)))); }))}; invoke(t284765, NM(664), SITE(191887), t284766, uint32_t(4)); }); });
} }
(void)({ const Value t284769 = p2_116742; ({ const Value t284770[] = {Value(0.0), Value(0.0), Value(0.052), TX(4353)}; invoke(t284769, NM(171), SITE(191888), t284770, uint32_t(4)); }); });
(void)({ const Value t284771 = p2_116742; ({ const Value t284772[] = {Value(0.0), Value(0.0), Value(0.015), TX(4319), Value(0.0)}; invoke(t284771, NM(171), SITE(191889), t284772, uint32_t(5)); }); });
if ((f3_116743 < 0.6)) {
for (Walk t284773(listed({Value(0.09), Value(0.13), Value(0.17)})); t284773.next();) { Value e_116746 = t284773.now();
(void)({ const Value t284774 = p2_116742; ({ const Value t284775[] = {Value(0.0), Value(0.0), add(e_116746, Value((f3_116743 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16942), Value((0.7 - f3_116743)), TX(22)}), Value(0.006)}; invoke(t284774, NM(275), SITE(191890), t284775, uint32_t(7)); }); });
}
}
return undefined;
}
// function 178591
Value w21329(const Call& c) { (void)c;     Value p3_116745 = c[0]; 
return ({ const Value t284776 = p3_116745; ({ const Value t284777[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1900), Value(0.0)}; invoke(t284776, NM(61), SITE(191891), t284777, uint32_t(6)); }); });
}
// RARE 178653
Value w21355(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6188;
}
// mowed 179437
Value w21462(const Call& c) { (void)c;     Value p_116971 = c[0]; Value t_116972 = c[1]; Value run9_116973 = c[2]; 
(void)({ const Value t285490 = p_116971; ({ const Value t285491[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t285490, NM(239), SITE(192420), t285491, uint32_t(3)); }); });
double j_116974 = (truthy(run9_116973) ? (std::sin((num(t_116972) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t285492 = p_116971; ({ const Value t285493[] = {Value(0.0), Value(j_116974), Value(function(w21463, "", 1, {}, 2))}; invoke(t285492, NM(664), SITE(192421), t285493, uint32_t(3)); }); });
return undefined;
}
// function 179847
Value w21484(const Call& c) { (void)c;     Value c2_117039 = c[0]; 
return ({ const Value t285650 = c2_117039; ({ const Value t285651[] = {TX(4491), Value(function(w21485, "", 1, {c2_117039}, 2))}; invoke(t285650, NM(2432), SITE(192524), t285651, uint32_t(2)); }); });
}
// key 180505
Value w21609(const Call& c) { (void)c;      
return TX(17166);
}
// function 180697
Value w21641(const Call& c) { (void)c;     Value q2_117454 = c[0]; 
return element(q2_117454, 1.0);
}
// function 182578
Value w21858(const Call& c) { (void)c;     Value c2_118006 = c[0]; 
return Value((less(get(c2_118006, NM(488), SITE(194179)), Value(1.0), 3) && less(get(c2_118006, NM(488), SITE(194180)), Value(4.0), 0)));
}
// get 183047
static Sleeper g21907(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_118132 = c[0]; Value how_118133 = c[1]; 
Value r4_118134 = (co_await Wait{({ const Value t288419[] = {({ const Value t288420[] = {u_118132, TX(13947)}; construct(global(NM(3561), SITE(194560)), t288420, uint32_t(2)); })}; call(global(NM(1321), SITE(194559)), undefined, t288419, uint32_t(1)); })});
if (!truthy(get(r4_118134, NM(1328), SITE(194561)))) {
throw Thrown{({ const Value t288421[] = {u_118132}; construct(global(NM(1611), SITE(194562)), t288421, uint32_t(1)); })};
}
co_return ({ const Value t288422 = r4_118134; const Value t288423 = element(t288422, how_118133); call(t288423, t288422, nullptr, uint32_t(0)); });
}
Value w21907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 184034
Value w22075(const Call& c) { (void)c;     Value l_118621 = c[0]; 
return Value(equal(get(l_118621, NM(1221), SITE(196347)), TX(3355)));
}
// function 184252
Value w22112(const Call& c) { (void)c;     Value p2_118721 = c[0]; 
(void)({ const Value t290456 = p2_118721; ({ const Value t290457[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4447)}; invoke(t290456, NM(124), SITE(196570), t290457, uint32_t(2)); }); });
(void)({ const Value t290458 = p2_118721; ({ const Value t290459[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4886), Value(0.02)}; invoke(t290458, NM(117), SITE(196571), t290459, uint32_t(3)); }); });
(void)({ const Value t290460 = p2_118721; ({ const Value t290461[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4886), Value(0.02)}; invoke(t290460, NM(275), SITE(196572), t290461, uint32_t(7)); }); });
return undefined;
}
// spot5 184306
Value w22126(const Call& c) { (void)c;     Value P15_118759 = c[0]; 
return Value(({ Value t290530 = add(get(P15_118759, NM(61), SITE(196624)), Value(0.3)); Jmin(num(t290530), (num(get(P15_118759, NM(595), SITE(196625))) - 1.6)); }));
}
// on12 184451
Value w22149(const Call& c) { (void)c;     Value t_118803 = c[0]; Value a2_118804 = c[1]; Value b_118805 = c[2]; 
return Value((less(t_118803, a2_118804, 3) && less(t_118803, b_118805, 0)));
}
// trophy 184463
Value w22152(const Call& c) { Globals& G = *now_; (void)c;     Value p_118815 = c[0]; Value h4_118816 = c[1]; Value t290583 = c[2]; if (t290583.undef()) t290583 = Value(object()); Value o_118817 = t290583; 
(void)({ const Value t290584 = p_118815; ({ const Value t290585[] = {Value(((-0.2) * num(h4_118816))), Value(0.0), Value((0.4 * num(h4_118816))), Value((0.16 * num(h4_118816))), TX(4567), G.INK16_6364, Value(0.006)}; invoke(t290584, NM(61), SITE(196674), t290585, uint32_t(7)); }); });
(void)({ const Value t290586 = p_118815; ({ const Value t290587[] = {Value(((-0.13) * num(h4_118816))), Value((0.05 * num(h4_118816))), Value((0.26 * num(h4_118816))), Value((0.07 * num(h4_118816))), TX(4161), Value(0.0)}; invoke(t290586, NM(61), SITE(196675), t290587, uint32_t(6)); }); });
(void)({ const Value t290588 = p_118815; ({ const Value t290589[] = {Value(((-0.045) * num(h4_118816))), Value((0.16 * num(h4_118816))), Value((0.09 * num(h4_118816))), Value((0.16 * num(h4_118816))), TX(17029), G.INK16_6364, Value(0.005)}; invoke(t290588, NM(61), SITE(196676), t290589, uint32_t(7)); }); });
for (Walk t290590(listed({Value((-1.0)), Value(1.0)})); t290590.next();) { Value d_118818 = t290590.now();
(void)({ const Value t290591 = p_118815; ({ const Value t290592[] = {Value(((num(d_118818) * 0.25) * num(h4_118816))), Value((0.62 * num(h4_118816))), Value((0.11 * num(h4_118816))), Value(0.0), G.TAU82_6360, TX(4161), Value((0.035 * num(h4_118816)))}; invoke(t290591, NM(275), SITE(196677), t290592, uint32_t(7)); }); });
}
(void)({ const Value t290593 = p_118815; ({ const Value t290594[] = {glue({TX(89), Value(((-0.27) * num(h4_118816))), TX(67), Value((0.86 * num(h4_118816))), TX(393), Value(((-0.26) * num(h4_118816))), TX(67), Value((0.34 * num(h4_118816))), TX(17107), Value((0.31 * num(h4_118816))), TX(393), Value((0.26 * num(h4_118816))), TX(67), Value((0.34 * num(h4_118816))), TX(67), Value((0.27 * num(h4_118816))), TX(67), Value((0.86 * num(h4_118816))), TX(4007)}), ({ const Value t290595 = p_118815; ({ const Value t290596[] = {Value(((-0.27) * num(h4_118816))), Value(0.0), Value((0.27 * num(h4_118816))), Value(0.0), listed({Value(0.0), TX(17027)}), listed({Value(0.35), TX(17376)}), listed({Value(0.6), TX(17375)}), listed({Value(1.0), TX(17027)})}; invoke(t290595, NM(127), SITE(196678), t290596, uint32_t(8)); }); })}; invoke(t290593, NM(550), SITE(196679), t290594, uint32_t(2)); }); });
(void)({ const Value t290597 = p_118815; ({ const Value t290598[] = {({ const Value t290599 = get(o_118817, NM(39), SITE(196680)); truthy(t290599) ? t290599 : TX(4904); }), Value(0.0), Value((0.52 * num(h4_118816))), Value((0.17 * num(h4_118816))), TX(17030), TX(11), Value(600.0)}; invoke(t290597, NM(174), SITE(196681), t290598, uint32_t(7)); }); });
if (!truthy(get(o_118817, NM(137), SITE(196682)))) {
(void)({ const Value t290600 = p_118815; ({ const Value t290601[] = {Value(0.0), Value((0.86 * num(h4_118816))), Value(function(w22153, "", 1, {h4_118816}, 2))}; invoke(t290600, NM(664), SITE(196683), t290601, uint32_t(3)); }); });
}
return undefined;
}
// function 184559
Value w22159(const Call& c) { (void)c;     Value p3_118837 = c[0]; 
(void)({ const Value t290651 = p3_118837; ({ const Value t290652[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(652), Value(0.022)}; invoke(t290651, NM(570), SITE(196712), t290652, uint32_t(3)); }); });
(void)({ const Value t290653 = p3_118837; ({ const Value t290654[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(4161), Value(0.0)}; invoke(t290653, NM(124), SITE(196713), t290654, uint32_t(3)); }); });
return undefined;
}
// raced2 184631
Value w22165(const Call& c) { (void)c;     Value d_118858 = c[0]; Value play_118859 = c[1]; 
return Value(function(w22166, "", 1, {play_118859, d_118858}, 2));
}
// X 185194
Value w22252(const Call& c) { (void)c;   const double K2_119168 = num(c.fn->held_()[0]);  Value m3_119169 = c[0]; 
return Value((num(m3_119169) * K2_119168));
}
// function 185556
Value w22304(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119393 = c.fn->held_()[0];  Value v_119395 = c[0]; Value i_119396 = c[1]; 
return Value(double(i32(num(({ const Value t292085[] = {element(listed({Value(62.0), Value(70.0), Value(78.0)}), i_119396), v_119395, o_119393}; call(G.mix31_6393, undefined, t292085, uint32_t(3)); }))) | i32(0.0)));
}
// taken 185722
Value w22328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119448 = c[0]; 
(void)({ const Value t292239 = null; set(self, NM(1427), t292239, SITE(197715)); t292239; });
(void)({ const Value t292240 = self; invoke(t292240, NM(2335), SITE(197716), nullptr, uint32_t(0)); });
(void)({ Value t292242; t292242 = ({ const Value t292243 = self; const Value t292244 = get(t292243, NM(489), SITE(197717)); if (t292244.none()) goto L292241; call(t292244, t292243, nullptr, uint32_t(0)); }); L292241: t292242; });
(void)({ const Value t292245 = null; set(self, NM(489), t292245, SITE(197718)); t292245; });
(void)({ const Value t292246 = self; ({ const Value t292247[] = {id_119448}; invoke(t292246, NM(304), SITE(197719), t292247, uint32_t(1)); }); });
return undefined;
}
// outside 186150
Value w22362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119621 = c[0]; Value V5_119622 = c[1]; Value t_119623 = c[2]; 
const Value t292867 = self; needObject(t292867); Value x_119624 = get(t292867, NM(7), SITE(198378)); Value L5_119625 = get(t292867, NM(207), SITE(198379)); Value d_119626 = get(t292867, NM(550), SITE(198380)); Value q2_119627 = element(G.PLACES8_6442, id_119621); Value b_119628 = ({ const Value t292868 = self; ({ const Value t292869[] = {id_119621}; invoke(t292868, NM(4438), SITE(198381), t292869, uint32_t(1)); }); }); Value ran3_119629 = (equal(id_119621, TX(3345)) ? get(self, NM(2364), SITE(198382)) : Value(0.0)); Value c2_119630 = made(SHAPE(3068), {t_119623, get(self, NM(790), SITE(198383)), get(L5_119625, NM(296), SITE(198384)), get(self, NM(433), SITE(198385)), d_119626, ({ const bool t292870 = equal(id_119621, get(self, NM(220), SITE(198386))); !t292870 ? Value(t292870) : get(self, NM(4429), SITE(198387)); }), ({ const bool t292871 = (equal(id_119621, TX(3345)) && less(t_119623, Value(G.START5_6419), 1)); !t292871 ? Value(t292871) : get(self, NM(617), SITE(198388)); }), ran3_119629, ((equal(id_119621, TX(3345)) && less(t_119623, Value(G.START5_6419), 1)) ? get(self, NM(4430), SITE(198389)) : null)});
(void)({ const Value t292873 = ({ const Value t292872 = get(c2_119630, NM(617), SITE(198390)); !truthy(t292872) ? t292872 : Value(less(ran3_119629, Value(0.8), 1)); }); set(c2_119630, NM(220), t292873, SITE(198391)); t292873; });
if (equal(id_119621, TX(3345))) {
{
(void)({ const Value t292874 = get(self, NM(1137), SITE(198392)); set(c2_119630, NM(1137), t292874, SITE(198393)); t292874; });
}
}
if (equal(id_119621, get(self, NM(220), SITE(198394)))) {
(void)({ const Value t292875 = t_119623; set(self, NM(4432), t292875, SITE(198395)); t292875; });
}
Value cam_119631 = ({ const Value t292876 = q2_119627; ({ const Value t292877[] = {c2_119630}; invoke(t292876, NM(1456), SITE(198396), t292877, uint32_t(1)); }); }); double k_119632 = ({ double t292880 = ({ Value t292878 = get(L5_119625, NM(4437), SITE(198397)); (num(t292878) * num(get(cam_119631, NM(493), SITE(198398)))); }); (t292880 * num(({ const Value t292879[] = {get(L5_119625, NM(57), SITE(198399)), Value(1.0), get(get(self, NM(1456), SITE(198400)), NM(125), SITE(198401))}; call(G.mix34_6449, undefined, t292879, uint32_t(3)); }))); }); double X0_119633 = ({ Value t292882 = ({ Value t292881 = get(V5_119622, NM(7), SITE(198402)); add(t292881, Value((num(get(V5_119622, NM(4), SITE(198403))) / 2.0))); }); (num(t292882) - (num(get(cam_119631, NM(7), SITE(198404))) * k_119632)); }); double Y0_119634 = ({ Value t292886 = ({ Value t292883 = get(V5_119622, NM(8), SITE(198405)); add(t292883, get(V5_119622, NM(140), SITE(198406))); }); (num(t292886) - ({ Value t292885 = (truthy(get(self, NM(433), SITE(198411))) ? get(L5_119625, NM(1791), SITE(198407)) : ({ const Value t292884[] = {Value(1.0), get(L5_119625, NM(1791), SITE(198408)), get(get(self, NM(1456), SITE(198409)), NM(125), SITE(198410))}; call(G.mix34_6449, undefined, t292884, uint32_t(3)); })); (num(t292885) * num(get(L5_119625, NM(4437), SITE(198412)))); })); }); double vis_119635 = (num(get(V5_119622, NM(4), SITE(198413))) / k_119632);
(void)({ const Value t292887 = add(get(cam_119631, NM(7), SITE(198414)), Value((vis_119635 / 2.0))); set(c2_119630, NM(452), t292887, SITE(198415)); t292887; });
Value p_119636 = ({ const Value t292888[] = {x_119624, Value(k_119632)}; construct(G.Pen5_6445, t292888, uint32_t(2)); });
(void)({ const Value t292889 = TX(17410); set(x_119624, NM(27), t292889, SITE(198416)); t292889; });
(void)({ const Value t292890 = x_119624; ({ const Value t292891[] = {get(V5_119622, NM(7), SITE(198417)), get(V5_119622, NM(8), SITE(198418)), get(V5_119622, NM(4), SITE(198419)), get(V5_119622, NM(140), SITE(198420))}; invoke(t292890, NM(46), SITE(198421), t292891, uint32_t(4)); }); });
(void)({ const Value t292892 = x_119624; ({ const Value t292893[] = {get(b_119628, NM(186), SITE(198422)), Value((X0_119633 + (num(element(get(b_119628, NM(129), SITE(198423)), 0.0)) * k_119632))), Value((Y0_119634 - (num(get(b_119628, NM(320), SITE(198424))) * k_119632))), Value((({ Value t292894 = element(get(b_119628, NM(129), SITE(198425)), 1.0); (num(t292894) - num(element(get(b_119628, NM(129), SITE(198426)), 0.0))); }) * k_119632)), Value((({ Value t292895 = get(b_119628, NM(320), SITE(198427)); (num(t292895) - num(get(b_119628, NM(319), SITE(198428)))); }) * k_119632))}; invoke(t292892, NM(47), SITE(198429), t292893, uint32_t(5)); }); });
(void)({ const Value t292896 = p_119636; ({ const Value t292897[] = {Value(X0_119633), Value(Y0_119634), Value(function(w22363, "", 1, {q2_119627, c2_119630}, 2))}; invoke(t292896, NM(81), SITE(198430), t292897, uint32_t(3)); }); });
if (truthy(get(c2_119630, NM(1137), SITE(198431)))) {
(void)({ const Value t292898 = get(c2_119630, NM(1137), SITE(198432)); set(self, NM(1137), t292898, SITE(198433)); t292898; });
}
double n3_119637 = 6.0; double W9_119638 = (std::ceil((num(get(V5_119622, NM(4), SITE(198434))) / n3_119637)) + 3.0); double H7_119639 = (std::ceil((num(get(V5_119622, NM(140), SITE(198435))) / n3_119637)) + 3.0); Value m3_119640 = ({ const Value t292900 = self; Value t292899 = get(t292900, NM(65), SITE(198436)); if (!truthy(t292899)) { t292899 = ({ const Value t292901 = self; ({ const Value t292902[] = {Value(8.0), Value(8.0)}; invoke(t292901, NM(1618), SITE(198438), t292902, uint32_t(2)); }); }); set(t292900, NM(65), t292899, SITE(198437)); } t292899; });
if ((less(get(m3_119640, NM(29), SITE(198439)), Value(W9_119638), 0) || less(get(m3_119640, NM(42), SITE(198440)), Value(H7_119639), 0))) {
{
(void)({ const double t292903 = (W9_119638 + 8.0); set(m3_119640, NM(29), Value(t292903), SITE(198441)); t292903; });
(void)({ const double t292904 = (H7_119639 + 8.0); set(m3_119640, NM(42), Value(t292904), SITE(198442)); t292904; });
}
}
Value y_119641 = ({ const Value t292905 = m3_119640; ({ const Value t292906[] = {TX(20)}; invoke(t292905, NM(43), SITE(198443), t292906, uint32_t(1)); }); });
(void)({ const Value t292907 = TX(524); set(y_119641, NM(517), t292907, SITE(198444)); t292907; });
(void)({ const double t292908 = 1.0; set(y_119641, NM(30), Value(t292908), SITE(198445)); t292908; });
(void)({ const Value t292909 = glue({TX(470), G.NIGHT4_6397, TX(22)}); set(y_119641, NM(27), t292909, SITE(198446)); t292909; });
(void)({ const Value t292910 = y_119641; ({ const Value t292911[] = {Value(0.0), Value(0.0), Value(W9_119638), Value(H7_119639)}; invoke(t292910, NM(46), SITE(198447), t292911, uint32_t(4)); }); });
(void)({ const Value t292912 = TX(742); set(y_119641, NM(517), t292912, SITE(198448)); t292912; });
for (Walk t292913(({ const Value t292915 = q2_119627; ({ const Value t292916[] = {c2_119630}; invoke(t292915, NM(197), SITE(198449), t292916, uint32_t(1)); }); })); t292913.next();) { const Value t292914 = listOf(t292913.now()); Value a2_119645 = element(t292914, 0.0); Value e_119646 = element(t292914, 1.0); Value rx_119647 = element(t292914, 2.0); Value ry_119648 = element(t292914, 3.0); Value col_119649 = element(t292914, 4.0); Value al_119650 = element(t292914, 5.0);
{ Value i_119651 = al_119650;
for (; less(i_119651, Value(0.005), 1); (void)(i_119651 = Value((num(i_119651) - 1.0)))) {
(void)({ double t292920 = ((({ double t292918 = (X0_119633 + (num(a2_119645) * k_119632)); (t292918 - num(get(V5_119622, NM(7), SITE(198450)))); }) / n3_119637) + 1.0); double t292921 = ((({ double t292919 = (Y0_119634 - (num(e_119646) * k_119632)); (t292919 - num(get(V5_119622, NM(8), SITE(198451)))); }) / n3_119637) + 1.0); double t292922 = ((num(rx_119647) * k_119632) / n3_119637); double t292923 = ((num(ry_119648) * k_119632) / n3_119637); f2028(y_119641, Value(t292920), Value(t292921), Value(t292922), Value(t292923), col_119649, Value(Jmin(1.0, num(i_119651)))); });
} }
}
(void)({ const Value t292924 = TX(2067); set(x_119624, NM(517), t292924, SITE(198452)); t292924; });
(void)({ const Value t292925 = x_119624; ({ const Value t292926[] = {m3_119640, Value(0.0), Value(0.0), Value(W9_119638), Value(H7_119639), Value((num(get(V5_119622, NM(7), SITE(198453))) - n3_119637)), Value((num(get(V5_119622, NM(8), SITE(198454))) - n3_119637)), Value((W9_119638 * n3_119637)), Value((H7_119639 * n3_119637))}; invoke(t292925, NM(47), SITE(198455), t292926, uint32_t(9)); }); });
(void)({ const Value t292927 = TX(524); set(x_119624, NM(517), t292927, SITE(198456)); t292927; });
(void)({ const Value t292928 = p_119636; ({ const Value t292929[] = {Value(X0_119633), Value(Y0_119634), Value(function(w22364, "", 1, {q2_119627, c2_119630}, 2))}; invoke(t292928, NM(81), SITE(198457), t292929, uint32_t(3)); }); });
Value T6_119642 = get(self, NM(790), SITE(198458)); double many4_119643 = Jmin(150.0, (({ Value t292930 = get(V5_119622, NM(4), SITE(198459)); (num(t292930) * num(get(V5_119622, NM(140), SITE(198460)))); }) / 1500.0));
(void)({ const Value t292931 = TX(241); set(x_119624, NM(325), t292931, SITE(198461)); t292931; });
for (Walk t292932(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t292932.next();) { const Value t292933 = listOf(t292932.now()); Value near15_119653 = element(t292933, 0.0); Value a2_119654 = element(t292933, 1.0);
{
(void)({ const Value t292934 = glue({TX(17632), a2_119654, TX(22)}); set(x_119624, NM(289), t292934, SITE(198462)); t292934; });
(void)({ const double t292935 = (truthy(near15_119653) ? 1.1 : 0.8); set(x_119624, NM(290), Value(t292935), SITE(198463)); t292935; });
(void)({ const Value t292936 = x_119624; invoke(t292936, NM(119), SITE(198464), nullptr, uint32_t(0)); });
{ double j_119655 = 0.0;
for (; (j_119655 < (many4_119643 / 2.0)); (j_119655 = (j_119655 + 1.0))) {
{
const Value t292940 = listOf(({ double t292938 = (truthy(near15_119653) ? 1.15 : 0.8); double t292939 = j_119655; f418(T6_119642, Value(t292938), Value(t292939), add(Value(21.0), near15_119653)); })); Value u_119656 = element(t292940, 0.0); Value r4_119657 = element(t292940, 1.0); double g_119658 = ({ double t292942 = (truthy(near15_119653) ? 26.0 : 15.0); (t292942 * (0.7 + (0.6 * num(({ const Value t292941[] = {Value(2.0)}; call(r4_119657, undefined, t292941, uint32_t(1)); }))))); }); double X_119659 = ({ Value t292946 = ({ Value t292945 = get(V5_119622, NM(7), SITE(198465)); add(t292945, Value(({ double t292944 = ((num(({ const Value t292943[] = {Value(1.0)}; call(r4_119657, undefined, t292943, uint32_t(1)); })) * 1.1) - 0.02); (t292944 * num(get(V5_119622, NM(4), SITE(198466)))); }))); }); (num(t292946) - (num(u_119656) * 9.0)); }); double Y_119660 = (num(({ Value t292947 = get(V5_119622, NM(8), SITE(198467)); add(t292947, Value((num(u_119656) * num(add(get(V5_119622, NM(140), SITE(198468)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t292948 = x_119624; ({ const Value t292949[] = {Value(X_119659), Value(Y_119660)}; invoke(t292948, NM(326), SITE(198469), t292949, uint32_t(2)); }); });
(void)({ const Value t292950 = x_119624; ({ const Value t292951[] = {Value((X_119659 + (g_119658 * 0.09))), Value((Y_119660 - g_119658))}; invoke(t292950, NM(276), SITE(198470), t292951, uint32_t(2)); }); });
}
} }
(void)({ const Value t292952 = x_119624; invoke(t292952, NM(291), SITE(198471), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t292953 = TX(17633); set(x_119624, NM(289), t292953, SITE(198472)); t292953; });
(void)({ const double t292954 = 0.8; set(x_119624, NM(290), Value(t292954), SITE(198473)); t292954; });
{ double j_119661 = 0.0;
for (; ({ double t292956 = j_119661; (t292956 < (truthy(get(self, NM(433), SITE(198474))) ? 26.0 : 16.0)); }); (j_119661 = (j_119661 + 1.0))) {
{
const Value t292957 = listOf(f418(T6_119642, Value(1.5), Value(j_119661), Value(60.0))); Value u_119662 = element(t292957, 0.0); Value r4_119663 = element(t292957, 1.0);
(void)({ const double t292958 = (0.8 * (1.0 - num(u_119662))); set(x_119624, NM(30), Value(t292958), SITE(198475)); t292958; });
(void)({ const Value t292959 = x_119624; invoke(t292959, NM(119), SITE(198476), nullptr, uint32_t(0)); });
double Y_119664 = (Y0_119634 + ({ double t292962 = (0.25 + ({ Value t292961 = ({ const Value t292960[] = {Value(2.0)}; call(r4_119663, undefined, t292960, uint32_t(1)); }); (num(t292961) * (num(get(L5_119625, NM(1791), SITE(198477))) - 0.3)); })); (t292962 * num(get(L5_119625, NM(4437), SITE(198478)))); })); double z_119665 = (0.5 + (((Y_119664 - Y0_119634) / num(get(L5_119625, NM(4437), SITE(198479)))) * 0.5));
(void)({ const Value t292963 = x_119624; ({ const Value t292964[] = {({ Value t292967 = get(V5_119622, NM(7), SITE(198480)); add(t292967, Value(({ Value t292966 = ({ const Value t292965[] = {Value(1.0)}; call(r4_119663, undefined, t292965, uint32_t(1)); }); (num(t292966) * num(get(V5_119622, NM(4), SITE(198481)))); }))); }), Value(Y_119664), Value(((1.0 + (7.0 * num(u_119662))) * z_119665)), Value(((0.4 + (2.0 * num(u_119662))) * z_119665)), Value(0.0), Value(0.0), G.TAU84_6446}; invoke(t292963, NM(324), SITE(198482), t292964, uint32_t(7)); }); });
(void)({ const Value t292968 = x_119624; invoke(t292968, NM(291), SITE(198483), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t292969 = 1.0; set(x_119624, NM(30), Value(t292969), SITE(198484)); t292969; });
return undefined;
}
// mug 186361
Value w22383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293239 = self; needObject(t293239); Value x_119790 = get(t293239, NM(7), SITE(198701)); Value L5_119791 = get(t293239, NM(207), SITE(198702)); Value low9_119792 = get(t293239, NM(433), SITE(198703)); Value w_119793 = get(t293239, NM(4), SITE(198704)); Value T6_119794 = get(t293239, NM(790), SITE(198705)); Value X_119795 = (truthy(low9_119792) ? get(L5_119791, NM(2396), SITE(198706)) : Value((num(w_119793) * 0.125))); Value Y_119796 = ({ Value t293240 = get(L5_119791, NM(790), SITE(198707)); add(t293240, Value((truthy(low9_119792) ? 26.0 : 34.0))); }); double k_119797 = (num(get(L5_119791, NM(152), SITE(198708))) * 0.92); Value p_119798 = ({ const Value t293241[] = {x_119790, Value(k_119797)}; construct(G.Pen5_6445, t293241, uint32_t(2)); }); double H7_119799 = (truthy(low9_119792) ? 1.0 : (-1.0));
(void)({ Value t293242 = add(X_119795, Value(5.0)); Value t293243 = add(Y_119796, Value(2.0)); f2028(x_119790, t293242, t293243, Value((0.075 * k_119797)), Value((0.03 * k_119797)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t293244 = p_119798; ({ const Value t293245[] = {X_119795, Y_119796, Value(function(w22384, "", 1, {low9_119792, Value(H7_119799)}, 2))}; invoke(t293244, NM(81), SITE(198709), t293245, uint32_t(3)); }); });
{ double n3_119802 = 0.0;
for (; (n3_119802 < 5.0); (n3_119802 = (n3_119802 + 1.0))) {
{
Value u_119803 = f417(T6_119794, 0.16, n3_119802, Value(5.0), undefined);
(void)({ Value t293250 = ({ Value t293248 = add(X_119795, Value((4.0 * std::sin(({ double t293247 = (num(u_119803) * 5.0); (t293247 + n3_119802); }))))); add(t293248, Value((3.0 * num(u_119803)))); }); double t293251 = ({ double t293249 = (num(Y_119796) - (0.1 * k_119797)); (t293249 - (num(u_119803) * 34.0)); }); double t293252 = (3.0 + (8.0 * num(u_119803))); Value t293253 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t293254 = (0.15 * std::sin((num(u_119803) * M_PI))); f425(x_119790, t293250, Value(t293251), t293252, t293253, Value(t293254), Value(n3_119802)); });
}
} }
return undefined;
}
// function 186460
Value w22408(const Call& c) { (void)c;   const double w_119844 = num(c.fn->held_()[0]); const double h4_119845 = num(c.fn->held_()[1]); const double mouth2_119848 = num(c.fn->held_()[2]); const double rot_119846 = num(c.fn->held_()[3]);  Value p_119877 = c[0]; 
return ({ const Value t293429 = p_119877; ({ const Value t293430[] = {Value(0.0), Value(0.0), Value(function(w22409, "", 1, {Value(w_119844), Value(h4_119845), Value(mouth2_119848)}, 2)), Value(rot_119846)}; invoke(t293429, NM(664), SITE(198793), t293430, uint32_t(4)); }); });
}
// function 186912
Value w22473(const Call& c) { (void)c;   const Value w_120090 = c.fn->held_()[0]; const Value h4_120091 = c.fn->held_()[1];  Value p2_120093 = c[0]; 
return ({ const Value t293963 = p2_120093; ({ const Value t293964[] = {Value(((-num(w_120090)) / 2.0)), Value((-num(h4_120091))), w_120090, h4_120091, TX(17758), Value(0.0)}; invoke(t293963, NM(61), SITE(199208), t293964, uint32_t(6)); }); });
}
// function 188302
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120842 = c[0]; 
(void)({ const Value t295819[] = {p2_120842, Value(0.3)}; call(G.boxstand_2416, undefined, t295819, uint32_t(2)); });
return undefined;
}
// live 189359
Value w22828(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_121320 = c.fn->held_()[0];  Value p_121333 = c[0]; Value t_121334 = c[1]; Value q2_121335 = c[2]; 
if (truthy(kind3_121320)) {
{
double a2_121336 = 3.7;
(void)({ const Value t297010 = p_121333; ({ const Value t297011[] = {Value(a2_121336), Value(2.3), Value(0.5), Value(0.06)}; invoke(t297010, NM(239), SITE(200695), t297011, uint32_t(4)); }); });
(void)({ const Value t297012[] = {p_121333, made(SHAPE(1199), {Value(59.0), Value(0.0)}), Value(a2_121336), Value(1.0)}; call(G.auto_6534, undefined, t297012, uint32_t(4)); });
(void)({ const Value t297013[] = {p_121333, Value(a2_121336), t_121334}; call(G.chalk_6611, undefined, t297013, uint32_t(3)); });
}
} else {
{
Value c2_121337 = ({ const Value t297014[] = {q2_121335, made(SHAPE(1220), {Value(59.0)}), get(p_121333, NM(152), SITE(200696))}; call(G.sheeted_6555, undefined, t297014, uint32_t(3)); });
(void)({ const Value t297015 = p_121333; ({ const Value t297016[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t297015, NM(239), SITE(200697), t297016, uint32_t(4)); }); });
(void)({ const Value t297017 = get(p_121333, NM(7), SITE(200698)); invoke(t297017, NM(35), SITE(200699), nullptr, uint32_t(0)); });
(void)({ const Value t297018 = get(p_121333, NM(7), SITE(200700)); ({ const Value t297019[] = {Value(3.7), Value(0.0)}; invoke(t297018, NM(187), SITE(200701), t297019, uint32_t(2)); }); });
(void)({ const Value t297020 = get(p_121333, NM(7), SITE(200702)); ({ const Value t297021[] = {Value((1.0 / num(get(p_121333, NM(152), SITE(200703))))), Value(((-1.0) / num(get(p_121333, NM(152), SITE(200704)))))}; invoke(t297020, NM(188), SITE(200705), t297021, uint32_t(2)); }); });
(void)({ const Value t297022 = get(p_121333, NM(7), SITE(200706)); ({ const Value t297023[] = {c2_121337, Value(((-num(get(c2_121337, NM(29), SITE(200707)))) / 2.0)), Value(({ double t297024 = (-num(get(c2_121337, NM(42), SITE(200708)))); (t297024 + (0.06 * num(get(p_121333, NM(152), SITE(200709))))); }))}; invoke(t297022, NM(47), SITE(200710), t297023, uint32_t(3)); }); });
(void)({ const Value t297025 = get(p_121333, NM(7), SITE(200711)); invoke(t297025, NM(40), SITE(200712), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t297026 = q2_121335; ({ const Value t297027[] = {p_121333, t_121334, TX(3492), Value(5.95), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297026, NM(2190), SITE(200713), t297027, uint32_t(5)); }); });
return undefined;
}
// function 189844
Value w22911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121524 = c[0]; 
(void)({ const Value t297695 = p2_121524; ({ const Value t297696[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.42), TX(18310), G.INK22_6575, Value(0.02)}; invoke(t297695, NM(61), SITE(201005), t297696, uint32_t(7)); }); });
(void)({ const Value t297697 = p2_121524; ({ const Value t297698[] = {Value((-0.22)), Value(0.42), Value(0.44), Value(0.03), TX(18311)}; invoke(t297697, NM(61), SITE(201006), t297698, uint32_t(5)); }); });
(void)({ const Value t297699 = p2_121524; ({ const Value t297700[] = {Value(0.02), Value(0.45), Value(function(w22912, "", 1, {}, 2))}; invoke(t297699, NM(664), SITE(201007), t297700, uint32_t(3)); }); });
return undefined;
}
// at19 190251
Value f22980(Value i_121695, Value back6_121691) { Globals& G = *now_; 
return ({ const Value t298257[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_121691, SITE(201241)), Value(1.0), 1) ? (num(i_121695) / (num(lengthOf(back6_121691, SITE(201240))) - 1.0)) : 0.5))}; call(G.mix38_6577, undefined, t298257, uint32_t(3)); });
}
// function 190447
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p_121795 = c[0]; Value w_121796 = c[1]; Value h4_121797 = c[2]; 
(void)({ const Value t298435[] = {p_121795, w_121796, h4_121797, made(SHAPE(3053), {Value(0.36)})}; call(G.FAR15_6627, undefined, t298435, uint32_t(4)); });
(void)({ const Value t298436[] = {p_121795, Value(1.5), Value((num(h4_121797) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_6586, undefined, t298436, uint32_t(5)); });
(void)({ const Value t298437 = p_121795; ({ const Value t298438[] = {Value(1.2), Value(((num(h4_121797) * 0.36) - 0.24)), Value(function(w23010, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t298437, NM(664), SITE(201332), t298438, uint32_t(5)); }); });
return undefined;
}
// live 190504
Value w23026(const Call& c) { Globals& G = *now_; (void)c;     Value p_121845 = c[0]; Value t_121846 = c[1]; Value q3_121847 = c[2]; 
(void)({ const Value t298535 = p_121845; ({ const Value t298536[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18226), Value(0.022)}; invoke(t298535, NM(117), SITE(201379), t298536, uint32_t(3)); }); });
(void)({ const Value t298537 = p_121845; ({ const Value t298538[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18233), Value(0.007)}; invoke(t298537, NM(117), SITE(201380), t298538, uint32_t(3)); }); });
(void)({ const Value t298539 = p_121845; ({ const Value t298540[] = {Value(0.72), Value((-0.05)), Value(function(w23027, "", 1, {}, 2))}; invoke(t298539, NM(664), SITE(201381), t298540, uint32_t(3)); }); });
(void)({ const Value t298541 = q3_121847; ({ const Value t298542[] = {p_121845, t_121846, TX(2651), Value(1.25), made(SHAPE(3186), {Value(1.0), TX(1320), TX(1320), Value(1.05), made(SHAPE(1704), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t298543[] = {Value((num(t_121846) * 0.8))}; call(G.sin12_6578, undefined, t298543, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t298541, NM(2190), SITE(201382), t298542, uint32_t(5)); }); });
(void)({ const Value t298544[] = {p_121845, t_121846, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6572, undefined, t298544, uint32_t(6)); });
return undefined;
}
// dotnear 190662
Value w23055(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121943 = c[0]; 
return ({ const Value t298830[] = {Value(1.7), Value(0.0), Value(function(w23056, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23057, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298830, uint32_t(4)); });
}
// road6 191986
Value w23304(const Call& c) { Globals& G = *now_; (void)c;     Value p_122746 = c[0]; Value w_122747 = c[1]; Value o_122748 = c[2]; 
(void)({ const Value t300925[] = {p_122746, w_122747, (equal(get(o_122748, NM(488), SITE(203013)), Value(6.0)) ? TX(17879) : ((equal(get(o_122748, NM(104), SITE(203011)), TX(493)) || equal(get(o_122748, NM(104), SITE(203012)), TX(48))) ? TX(18817) : TX(18818))), Value(G.FAR16_6664)}; call(G.tarmac2_6541, undefined, t300925, uint32_t(4)); });
(void)({ const Value t300926 = p_122746; ({ const Value t300927[] = {Value((-0.1)), Value((G.FAR16_6664 - 0.025)), add(w_122747, Value(0.2)), Value(0.03), TX(18819), Value(0.0)}; invoke(t300926, NM(61), SITE(203014), t300927, uint32_t(6)); }); });
{ double a2_122749 = 0.2;
for (; less(Value(a2_122749), w_122747, 0); (void)(a2_122749 = (a2_122749 + 1.5))) {
(void)({ const Value t300929 = p_122746; ({ const Value t300930[] = {Value(a2_122749), Value(0.205), Value(0.8), Value(0.028), TX(18820), Value(0.0)}; invoke(t300929, NM(61), SITE(203015), t300930, uint32_t(6)); }); });
} }
return undefined;
}
// grid 192083
Value w23330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122831 = c[0]; 
Value A3_122832 = ({ Arr* t301083 = array(2); t301083->push(get(q2_122831, NM(1062), SITE(203073))); spread(t301083, get(q2_122831, NM(2196), SITE(203074))); Value{t301083}; }); double m3_122833 = num(({ const Value t301084 = global(NM(14), SITE(203075)); ({ Arr* t301085 = array(1); spread(t301085, ({ const Value t301086 = A3_122832; ({ const Value t301087[] = {G.long3_6532}; invoke(t301086, NM(16), SITE(203076), t301087, uint32_t(1)); }); })); const Value t301085r = invoke(t301084, NM(130), SITE(203077), t301085->a, uint32_t(t301085->n)); keep(t301085); t301085r; }); })); bool few2_122834 = less(lengthOf(A3_122832, SITE(203078)), Value(3.0), 0); double gap3_122835 = (m3_122833 * 1.24); double W9_122836 = Jmax((few2_122834 ? 9.6 : 13.2), (((few2_122834 ? 1.62 : 2.9) * m3_122833) + 2.5)); double X_122837 = (W9_122836 - 1.9);
return ({ const Value t301088[] = {q2_122831, Value(W9_122836), made(SHAPE(3230), {Value(0.5), Value(7.5), listed({listed({Value(0.1), TX(5030), Value((-15.0)), Value(0.4), Value(0.5)}), listed({Value(3.2), TX(5030), Value((-13.0)), Value(0.7), Value(0.4)})}), Value(function(w23331, "back", 1, {Value(X_122837), Value(W9_122836)}, 2)), Value(function(w23332, "live", 2, {q2_122831, Value(W9_122836), Value(X_122837), Value(gap3_122835)}, 2))})}; call(G.base10_6709, undefined, t301088, uint32_t(3)); });
}
// function 193083
Value w23547(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123299 = c[0]; 
return glue({TX(18985), Value((num(({ const Value t302793 = get(self, NM(100), SITE(204653)); ({ const Value t302794[] = {c2_123299}; invoke(t302793, NM(2), SITE(204654), t302794, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123299, NM(442), SITE(204655))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302795[] = {get(c2_123299, NM(2169), SITE(204656))}; call(G.h3_6722, undefined, t302795, uint32_t(1)); }), (truthy(({ const Value t302797[] = {c2_123299}; call(G.sum4_6725, undefined, t302797, uint32_t(1)); })) ? glue({TX(2963), ({ const Value t302796[] = {c2_123299}; call(G.sum4_6725, undefined, t302796, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5149)});
}
// function 193150
Value w23572(const Call& c) { (void)c;   const Value own9_123369 = c.fn->held_()[0];  Value f3_123371 = c[0]; 
return Value((!truthy(({ const Value t302928 = own9_123369; ({ const Value t302929[] = {({ const Value t302930 = element(f3_123371, 0.0); invoke(t302930, NM(2193), SITE(204794), nullptr, uint32_t(0)); })}; invoke(t302928, NM(84), SITE(204795), t302929, uint32_t(1)); }); })) || !truthy(({ const Value t302931 = regex(TX(19083), ""); ({ const Value t302932[] = {element(f3_123371, 1.0)}; invoke(t302931, NM(72), SITE(204796), t302932, uint32_t(1)); }); }))));
}
// unseen 194173
Value w23707(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303958 = ({ const Value t303954 = get(G.body2_6737, NM(18), SITE(205774)); ({ const Value t303955[] = {TX(1949)}; invoke(t303954, NM(2082), SITE(205775), t303955, uint32_t(1)); }); }); truthy(t303958) ? t303958 : ({ const Value t303956 = get(G.body2_6737, NM(18), SITE(205776)); ({ const Value t303957[] = {TX(2594)}; invoke(t303956, NM(2082), SITE(205777), t303957, uint32_t(1)); }); }); });
}
// function 194575
Value w23753(const Call& c) { (void)c;      
return Value(0.0);
}
// race 195510
Value w23974(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t305434 = 2.0; set(G.S43_6763, NM(57), Value(t305434), SITE(207131)); t305434; });
(void)f6811(TX(2), Value(true));
(void)({ const Value t305435[] = {made(SHAPE(3282), {Value(2.0), TX(3003), Value(1.0), Value(0.0)})}; call(G.put6_7054, undefined, t305435, uint32_t(1)); });
(void)({ const double t305436 = 0.0; set(G.strip5_6755, NM(1894), Value(t305436), SITE(207132)); t305436; });
(void)f6824();
(void)f6816(undefined);
return undefined;
}
// damage 196166
Value w24058(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t306002 = G.DAMAGE_4791; element(t306002, get(get(G.S43_6763, NM(2537), SITE(207599)), NM(2000), SITE(207600))); });
}
// function 196664
Value w24166(const Call& c) { (void)c;   const Value l_124149 = c.fn->held_()[0];  Value b_124150 = c[0]; 
return ({ const Value t306512 = get(b_124150, NM(18), SITE(208014)); ({ const Value t306513[] = {TX(5278), ({ const Value t306514 = l_124149; ({ const Value t306515[] = {({ const Value t306516 = get(get(b_124150, NM(105), SITE(208015)), NM(296), SITE(208016)); ({ const Value t306517[] = {Value(1.0)}; invoke(t306516, NM(74), SITE(208017), t306517, uint32_t(1)); }); })}; invoke(t306514, NM(443), SITE(208018), t306515, uint32_t(1)); }); })}; invoke(t306512, NM(19), SITE(208019), t306513, uint32_t(2)); }); });
}
// function 196684
Value w24178(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyUp_6914, undefined, nullptr, uint32_t(0));
}
// aBoost 196847
Value w24214(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6915, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6763, NM(1221), SITE(208118)), TX(52)) && equal(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6919, undefined, nullptr, uint32_t(0));
} else {
(void)f6851(Value(true));
}
return undefined;
}
// spoken 196868
Value w24216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124178 = c[0]; 
for (Walk t306713(G.KEYS3_7154); t306713.next();) { const Value t306714 = listOf(t306713.now()); Value q2_124179 = element(t306714, 0.0); Value a2_124180 = element(t306714, 1.0); Value w_124181 = element(t306714, 2.0); Value t306715 = element(t306714, 3.0); if (t306715.undef()) t306715 = TX(2); Value z_124182 = t306715;
if (truthy(({ const Value t306716 = q2_124179; ({ const Value t306717[] = {s2_124178}; invoke(t306716, NM(72), SITE(208125), t306717, uint32_t(1)); }); }))) {
{
Value n3_124183 = ({ const Value t306718 = G.pad2_7151; ({ const Value t306719[] = {element(({ const Value t306720[] = {element(get(G.pad2_7151, NM(16), SITE(208126)), a2_124180)}; call(G.codes_5586, undefined, t306720, uint32_t(1)); }), 0.0)}; invoke(t306718, NM(91), SITE(208127), t306719, uint32_t(1)); }); });
return (truthy(n3_124183) ? ({ const Value t306721 = s2_124178; ({ const Value t306722[] = {q2_124179, add(add(w_124181, n3_124183), z_124182)}; invoke(t306721, NM(1654), SITE(208128), t306722, uint32_t(2)); }); }) : s2_124178);
}
}
}
return s2_124178;
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)w160, "carlines.js:81 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)w242, "carart.js:1349 function"},
{(const void*)f303, "carart.js:1513 pen7"},
{(const void*)f313, "carart.js:1521 rim4"},
{(const void*)f365, "room.js:79 outline"},
{(const void*)w409, "townfolk.js:76 function"},
{(const void*)w558, "germanchurches.js:49 function"},
{(const void*)f575, "germanydom.js:98 mast"},
{(const void*)f729, "road.js:168 lone3"},
{(const void*)w736, "road.js:169 function"},
{(const void*)f754, "road.js:32 prev"},
{(const void*)w801, "road.js:201 function"},
{(const void*)f876, "roadcars.js:172 officer"},
{(const void*)w995, "figure.js:210 squeegee"},
{(const void*)w1000, "figure.js:211 map"},
{(const void*)f1066, "fauna.js:155 body3"},
{(const void*)w1184, "stationroom.js:79 function"},
{(const void*)w1195, "stationroom.js:89 function"},
{(const void*)g1342, "stationlocal.js:60 function"}, {(const void*)w1342, "stationlocal.js:60 function"},
{(const void*)w1384, "stationlocal.js:81 function"},
{(const void*)g1404, "stationlocal.js:97 function"}, {(const void*)w1404, "stationlocal.js:97 function"},
{(const void*)g1455, "stationlocal.js:128 function"}, {(const void*)w1455, "stationlocal.js:128 function"},
{(const void*)w1494, "stationlocal.js:151 function"},
{(const void*)w1556, "stationwild.js:24 function"},
{(const void*)g1607, "stationwild.js:50 function"}, {(const void*)w1607, "stationwild.js:50 function"},
{(const void*)w1695, "stationrest.js:54 function"},
{(const void*)w1877, "stationmoon.js:33 function"},
{(const void*)f1946, "roadherd.js:73 board2"},
{(const void*)w2063, "crops.js:37 function"},
{(const void*)w2070, "roadcut.js:18 function"},
{(const void*)f2094, "roadcut.js:50 heap5"},
{(const void*)f2096, "groundwork.js:11 grow3"},
{(const void*)f2162, "roadpaint.js:68 rim1"}, {(const void*)w2162, "roadpaint.js:68 rim1"},
{(const void*)w2188, "roadpaint.js:80 function"},
{(const void*)f2282, "roadview.js:303 pooled"},
{(const void*)w2322, "roadview.js:420 function"},
{(const void*)w2327, "roadview.js:429 forest"},
{(const void*)f2337, "roadview.js:465 headland"},
{(const void*)f2432, "roadview.js:625 littles13"},
{(const void*)w2463, "roadview.js:675 function"},
{(const void*)f2565, "roadview.js:893 top3"},
{(const void*)f2701, "roadview.js:937 Y"},
{(const void*)f2721, "roadview.js:966 no"},
{(const void*)w2795, "nevadaview.js:136 function"},
{(const void*)f2834, "nevadaland.js:52 y"},
{(const void*)f2921, "nevadacanyon.js:34 wall6"},
{(const void*)f3143, "asiaview.js:428 at19"},
{(const void*)w3148, "asiaview.js:437 function"},
{(const void*)f3236, "africaplaces.js:96 cityblock"}, {(const void*)w3236, "africaplaces.js:96 cityblock"},
{(const void*)f3256, "africaplaces.js:199 blanketman"},
{(const void*)f3321, "floridaplaces.js:56 r4"},
{(const void*)f3322, "floridaplaces.js:56 H7"},
{(const void*)f3330, "floridaplaces.js:71 flush2"},
{(const void*)f3493, "mooncity.js:116 table8"},
{(const void*)w3602, "mooncity.js:247 mixc"},
{(const void*)f3637, "moonlockview.js:37 lockWalls"},
{(const void*)w3654, "moonlockview.js:90 function"},
{(const void*)w3693, "dreamview.js:18 function"},
{(const void*)f3748, "japankit.js:126 y"},
{(const void*)w3876, "japantokyo.js:177 function"},
{(const void*)w3906, "japantokyo.js:233 has10"},
{(const void*)w3945, "japansights.js:37 function"},
{(const void*)f3949, "japansights.js:42 plaza"}, {(const void*)w3949, "japansights.js:42 plaza"},
{(const void*)w4032, "coarse.js:25 function"},
{(const void*)w4045, "coarse.js:53 function"},
{(const void*)f4089, "bridges.js:43 mid6"},
{(const void*)f4319, "shuto.js:9 P15"},
{(const void*)f4320, "roofs.js:85 slab3"},
{(const void*)f4385, "borewall.js:5 build5"},
{(const void*)f4424, "fans.js:31 css12"},
{(const void*)f4536, "stakes.js:11 P15"},
{(const void*)f4565, "stop.js:87 r4"},
{(const void*)w4593, "form3.js:69 function"},
{(const void*)w4682, "form3.js:138 function"},
{(const void*)w4949, "tokyo.js:35 function"},
{(const void*)w4958, "skyline.js:14 paint"},
{(const void*)w5003, "skin.js:10 function"},
{(const void*)w5039, "skin.js:30 function"},
{(const void*)w5055, "solid.js:9 draw"},
{(const void*)w5082, "solid.js:25 front"},
{(const void*)w5136, "solid.js:72 function"},
{(const void*)f5192, "solid.js:98 P15"},
{(const void*)w5229, "solid.js:143 function"},
{(const void*)w5259, "solid.js:160 function"},
{(const void*)f5340, "rear.js:77 bar4"},
{(const void*)w5367, "crash.js:129 P15"},
{(const void*)w5378, "crash.js:137 function"},
{(const void*)f5417, "ground.js:34 t"},
{(const void*)f5496, "board.js:77 heights"},
{(const void*)w5546, "builder.js:25 function"},
{(const void*)f5569, "builder.js:101 door5"}, {(const void*)w5569, "builder.js:101 door5"},
{(const void*)f5574, "builder.js:107 page4"}, {(const void*)w5574, "builder.js:107 page4"},
{(const void*)w5681, "story.js:573 function"},
{(const void*)w5882, "career.js:722 function"},
{(const void*)f5919, "career.js:811 verdict2"},
{(const void*)w5974, "career.js:929 function"},
{(const void*)w6086, "shopcar.js:50 function"},
{(const void*)w6092, "shopmarta.js:13 function"},
{(const void*)f6094, "shopmarta.js:15 still8"}, {(const void*)w6094, "shopmarta.js:15 still8"},
{(const void*)f6123, "shopunder.js:31 oil2"},
{(const void*)w6171, "shopollie.js:69 function"},
{(const void*)w6203, "shopollie.js:132 function"},
{(const void*)w6251, "shopdrive.js:42 function"},
{(const void*)w6255, "shopdrive.js:48 function"},
{(const void*)f6419, "shopshed.js:206 silence"},
{(const void*)w6484, "shopshed.js:269 at"},
{(const void*)f6526, "shoppaint.js:29 garage"},
{(const void*)w6576, "shopacts.js:54 at"},
{(const void*)w6695, "shopdeal.js:97 at"},
{(const void*)w6815, "main.js:51 function"},
{(const void*)f6908, "main.js:782 frame4"}, {(const void*)w6908, "main.js:782 frame4"},
{(const void*)w6937, "clocks.js:1 PANELS"},
{(const void*)f7011, "draw.js:146 pos"},
{(const void*)w7279, "dials2.js:327 live"},
{(const void*)w7499, "dials.js:307 major"},
{(const void*)w7574, "dials.js:421 pos"},
{(const void*)w7614, "dials.js:464 function"},
{(const void*)w7618, "dials.js:488 function"},
{(const void*)w7659, "clocks.js:6 clamp3"},
{(const void*)w7692, "clocks.js:60 on"},
{(const void*)w7720, "clocks.js:210 function"},
{(const void*)w7782, "clocks.js:306 lone"},
{(const void*)w7869, "noise.js:2 ease"},
{(const void*)w7920, "motion.js:93 pools"},
{(const void*)w8001, "loads.js:25 bars"},
{(const void*)w8022, "stands.js:18 function"},
{(const void*)w8032, "threewheel.js:19 skin"},
{(const void*)w8071, "traffic.js:9 pp"},
{(const void*)w8092, "traffic.js:59 line"},
{(const void*)w8123, "traffic.js:129 face"},
{(const void*)w8138, "traffic.js:149 one"},
{(const void*)w8207, "traffic.js:283 face"},
{(const void*)w8238, "traffic.js:343 tops"},
{(const void*)w8296, "traffic.js:458 bare"},
{(const void*)w8379, "traffic.js:597 back"},
{(const void*)w8421, "traffic.js:654 first"},
{(const void*)w8446, "traffic.js:672 function"},
{(const void*)w8601, "dusk.js:31 end"},
{(const void*)f8701, "young.js:8 tan"},
{(const void*)w8710, "young.js:16 secOf"},
{(const void*)w8789, "young.js:658 bonnet"},
{(const void*)w8819, "bikes.js:98 function"},
{(const void*)w8934, "icons.js:40 arc"},
{(const void*)w9038, "cars3.js:317 dash"},
{(const void*)w9286, "street.js:60 also"},
{(const void*)w9296, "eight.js:48 door"},
{(const void*)w9346, "sides.js:7 wall"},
{(const void*)w9448, "townside.js:26 function"},
{(const void*)w9508, "flow.js:20 constructor"},
{(const void*)w9575, "water.js:85 view"},
{(const void*)w9587, "germanyview.js:6 area"},
{(const void*)w9621, "germanyview.js:89 r"},
{(const void*)w9692, "germanydom.js:45 has"},
{(const void*)w9702, "germanydom.js:58 r"},
{(const void*)w9712, "germanydom.js:77 stationhall"},
{(const void*)w9806, "germanystation.js:62 function"},
{(const void*)w9972, "germanysights.js:53 boxship"},
{(const void*)w10048, "germanyland.js:15 port"},
{(const void*)w10125, "germanyland.js:178 function"},
{(const void*)w10137, "germanyregions.js:18 species"},
{(const void*)w10144, "germanyregions.js:43 species"},
{(const void*)w10227, "europe.js:23 juniper"},
{(const void*)w10437, "roadfast.js:82 function"},
{(const void*)w10549, "roadhand.js:40 halt"},
{(const void*)w10553, "roadhand.js:47 fresh"},
{(const void*)w10570, "roadhand.js:79 past"},
{(const void*)w10609, "roadround.js:30 comes"},
{(const void*)w10640, "roadcount.js:19 at5"},
{(const void*)w10670, "traffic.js:62 swing"},
{(const void*)w10811, "roadage.js:118 function"},
{(const void*)w10917, "figure.js:65 harp"},
{(const void*)w10955, "figure.js:103 catch"},
{(const void*)w10957, "figure.js:105 tree"},
{(const void*)w11049, "roadbeasts.js:63 own4"},
{(const void*)w11165, "stationroom.js:26 function"},
{(const void*)w11252, "roadstop.js:123 others"},
{(const void*)w11268, "roadstop.js:134 function"},
{(const void*)w11303, "stationlocal.js:6 steps"},
{(const void*)g11421, "stationplays.js:108 function"}, {(const void*)w11421, "stationplays.js:108 function"},
{(const void*)g11433, "stationplays.js:112 function"}, {(const void*)w11433, "stationplays.js:112 function"},
{(const void*)w11453, "stationplays.js:127 function"},
{(const void*)w11466, "stationway.js:36 deep"},
{(const void*)g11476, "stationlife.js:45 through"}, {(const void*)w11476, "stationlife.js:45 through"},
{(const void*)g11477, "stationlife.js:45 step5"}, {(const void*)w11477, "stationlife.js:45 step5"},
{(const void*)f11603, "stationlife.js:201 on14"},
{(const void*)w11838, "shopthings.js:1 wheel"},
{(const void*)w11863, "cloudpaint.js:107 tow"},
{(const void*)w11866, "cloudpaint.js:134 pour"},
{(const void*)w11875, "cloudpaint.js:156 wisp"},
{(const void*)w11929, "clouds.js:139 pass"},
{(const void*)w11963, "weather.js:78 fits"},
{(const void*)w12043, "wild.js:77 yard"},
{(const void*)w12277, "shopwrecks.js:62 function"},
{(const void*)w12287, "shopwrecks.js:77 aero"},
{(const void*)w12298, "shopwrecks.js:84 still"},
{(const void*)w12331, "cropforms.js:6 climber"},
{(const void*)w12397, "light.js:10 hex5"},
{(const void*)w12542, "alpssights.js:33 romanchurch"},
{(const void*)w12701, "alpsregions.js:5 snowy2"},
{(const void*)w12702, "alpsregions.js:5 summer"},
{(const void*)w12873, "nevadaview.js:165 function"},
{(const void*)w12935, "nevadaview.js:275 howl"},
{(const void*)w12970, "nevadaview.js:342 cutColor"},
{(const void*)w13158, "nevadasights.js:55 function"},
{(const void*)w13241, "nevadasights.js:153 pivot"},
{(const void*)w13264, "nevadalittles.js:12 snowy6"},
{(const void*)w13300, "nevadalittles.js:58 slottour"},
{(const void*)w13328, "nevadalittles.js:94 gardeners"},
{(const void*)w13375, "nevadalittles.js:145 hardhats"},
{(const void*)w13427, "nevadacity.js:22 function"},
{(const void*)w13556, "africaplants.js:35 quiver"},
{(const void*)w13563, "africahouses.js:10 spot"},
{(const void*)w13634, "africalittles.js:60 function"},
{(const void*)w13640, "africalittles.js:65 function"},
{(const void*)w13677, "africaview.js:6 SKIRT"},
{(const void*)w13933, "asiaview.js:65 areca"},
{(const void*)w13967, "asiaview.js:230 boat"},
{(const void*)f13988, "asiaview.js:280 tw"},
{(const void*)w14025, "asiaview.js:352 hammocks"},
{(const void*)w14032, "asiaview.js:362 underlorry"},
{(const void*)w14037, "asiaview.js:370 buffaloking"},
{(const void*)w14094, "asiaplaces.js:27 plain5"},
{(const void*)w14120, "asiaplaces.js:172 jeeps"},
{(const void*)w14141, "asiaplaces.js:197 teakhall"},
{(const void*)w14174, "asiaplaces.js:235 toddyman"},
{(const void*)f14230, "africaplaces.js:134 side8"},
{(const void*)w14374, "africa.js:142 species"},
{(const void*)w14404, "asiabazaar.js:23 function"},
{(const void*)w14597, "floridaview.js:188 function"},
{(const void*)w14617, "floridaview.js:213 function"},
{(const void*)w14645, "floridaview.js:246 photographer"},
{(const void*)w14731, "floridaplaces.js:42 levOf"},
{(const void*)w14761, "floridaplaces.js:167 wallart"},
{(const void*)w14763, "floridaplaces.js:167 function"},
{(const void*)w14946, "florida.js:51 function"},
{(const void*)w15066, "moonstamp.js:68 hang"},
{(const void*)w15160, "moontown.js:107 ramp"},
{(const void*)w15174, "moontown.js:135 function"},
{(const void*)f15243, "mooncity.js:242 half6"},
{(const void*)w15245, "mooncity.js:242 b"},
{(const void*)w15415, "dreamview.js:124 bigdome"},
{(const void*)w15571, "japantokyo.js:33 function"},
{(const void*)w15625, "japansights.js:11 goes"},
{(const void*)f15664, "japanplaces.js:41 hill2"},
{(const void*)w15712, "japanplaces.js:93 boat3"},
{(const void*)w15722, "japanroad.js:10 deckAt2"},
{(const void*)w15834, "japanlittles.js:131 deerpark"},
{(const void*)w15946, "track.js:32 at"},
{(const void*)w15969, "track.js:72 atanh"},
{(const void*)w15988, "stamps.js:24 hue3"},
{(const void*)f16119, "roofs.js:70 f3"},
{(const void*)w16146, "roofs.js:136 around"},
{(const void*)w16185, "rails.js:51 function"},
{(const void*)w16203, "rails.js:78 lamp8"},
{(const void*)w16215, "borewall.js:4 mixc9"},
{(const void*)w16264, "sites.js:71 turn"},
{(const void*)w16292, "sites.js:114 tyres"},
{(const void*)w16389, "sites.js:358 idOf2"},
{(const void*)f16409, "stop.js:14 a2"}, {(const void*)w16409, "stop.js:14 a2"},
{(const void*)f16410, "stop.js:14 up6"}, {(const void*)w16410, "stop.js:14 up6"},
{(const void*)w16562, "moon.js:112 function"},
{(const void*)w16612, "moon.js:150 function"},
{(const void*)w16614, "moon.js:152 o"},
{(const void*)w16758, "form3.js:90 half2"},
{(const void*)f16759, "form3.js:90 d"},
{(const void*)w16849, "cast.js:30 over"},
{(const void*)w16867, "lines.js:18 place5"},
{(const void*)w16897, "scene.js:37 put"},
{(const void*)w16920, "scene.js:59 function"},
{(const void*)w16958, "scene.js:134 ready"},
{(const void*)w17142, "scene.js:312 function"},
{(const void*)w17192, "scene.js:381 function"},
{(const void*)w17264, "sky.js:38 tend"},
{(const void*)w17269, "sky.js:49 function"},
{(const void*)w17292, "pen.js:24 _"},
{(const void*)w17311, "pen.js:42 function"},
{(const void*)w17346, "out.js:15 tri"},
{(const void*)w17361, "out.js:26 box"},
{(const void*)w17433, "mirror.js:12 function"},
{(const void*)w17489, "moonview.js:3 mixc14"},
{(const void*)w17571, "sunmap.js:25 function"},
{(const void*)f17595, "others.js:34 n3"},
{(const void*)w17674, "view.js:18 function"},
{(const void*)w17835, "glass.js:10 constructor"},
{(const void*)w17910, "scene.js:130 shrug"},
{(const void*)f17955, "scene.js:257 r4"},
{(const void*)w18019, "scene.js:530 beam"},
{(const void*)w18209, "carbook.js:16 base8"},
{(const void*)w18423, "courses.js:12 safeAt"},
{(const void*)w18467, "evening.js:26 waits"},
{(const void*)w18477, "evening.js:52 skyOf"},
{(const void*)w18526, "crowd.js:137 doused"},
{(const void*)w18550, "crowd.js:225 seated"},
{(const void*)w18680, "surroundlife.js:80 function"},
{(const void*)w18750, "surroundlife.js:155 function"},
{(const void*)w18775, "surroundlife.js:180 function"},
{(const void*)w18821, "surroundlife.js:210 function"},
{(const void*)w18873, "surround.js:73 function"},
{(const void*)w18891, "surround.js:92 function"},
{(const void*)w18899, "surround.js:100 function"},
{(const void*)w18904, "surround.js:105 function"},
{(const void*)w18907, "surround.js:108 function"},
{(const void*)w18914, "surround.js:116 function"},
{(const void*)f19138, "station.js:162 D11"},
{(const void*)w19217, "announcer.js:46 local"},
{(const void*)w19334, "stage.js:75 best"},
{(const void*)w19428, "venue.js:89 function"},
{(const void*)w19597, "roadaid.js:103 step"},
{(const void*)w19678, "tour.js:22 constructor"},
{(const void*)w19705, "tour.js:68 see"},
{(const void*)w19773, "tour.js:240 floor"},
{(const void*)w19790, "tour.js:257 function"},
{(const void*)w19875, "hello.js:41 mark"},
{(const void*)w19892, "hello.js:58 fit"},
{(const void*)w20058, "story.js:41 none"},
{(const void*)w20131, "story.js:180 none"},
{(const void*)w20185, "story.js:275 tease"},
{(const void*)w20360, "career.js:81 useNames"},
{(const void*)w20399, "career.js:204 wearOf"},
{(const void*)w20422, "career.js:240 function"},
{(const void*)w20698, "career.js:639 on"},
{(const void*)w20758, "career.js:901 renamed"},
{(const void*)w20857, "career.js:1019 function"},
{(const void*)w20911, "career.js:1055 function"},
{(const void*)w20983, "careerrun.js:75 feel"},
{(const void*)w21031, "shoprudy.js:59 lampOf2"},
{(const void*)w21057, "shoprudy.js:70 function"},
{(const void*)w21184, "shopunder.js:8 function"},
{(const void*)w21270, "shopollie.js:115 function"},
{(const void*)w21271, "shopollie.js:116 blockAt"},
{(const void*)w21297, "shopollie.js:177 function"},
{(const void*)w21328, "shopollie.js:184 function"},
{(const void*)w21329, "shopollie.js:184 function"},
{(const void*)w21355, "shophome.js:1 RARE"},
{(const void*)w21462, "shophome.js:39 mowed"},
{(const void*)w21484, "shophome.js:91 function"},
{(const void*)w21609, "shopshed.js:66 key"},
{(const void*)w21641, "shopshed.js:101 function"},
{(const void*)w21858, "shoplife.js:57 function"},
{(const void*)g21907, "shopsound.js:30 get"}, {(const void*)w21907, "shopsound.js:30 get"},
{(const void*)w22075, "shopview.js:35 function"},
{(const void*)w22112, "shopdeal.js:47 function"},
{(const void*)w22126, "shopdeal.js:58 spot5"},
{(const void*)w22149, "shopbig.js:4 on12"},
{(const void*)w22152, "shopbig.js:8 trophy"},
{(const void*)w22159, "shopbig.js:48 function"},
{(const void*)w22165, "shopbig.js:60 raced2"},
{(const void*)w22252, "firstplaces.js:80 X"},
{(const void*)w22304, "firstplaces.js:162 function"},
{(const void*)w22328, "firstevening.js:46 taken"},
{(const void*)w22362, "firstevening.js:126 outside"},
{(const void*)w22383, "firstevening.js:163 mug"},
{(const void*)w22408, "firstevening.js:179 function"},
{(const void*)w22473, "tin.js:99 function"},
{(const void*)w22681, "weekcard.js:150 function"},
{(const void*)w22828, "storyart.js:69 live"},
{(const void*)w22911, "storyart.js:120 function"},
{(const void*)f22980, "storyart.js:146 at19"},
{(const void*)w23009, "storyart.js:174 function"},
{(const void*)w23026, "storyart.js:181 live"},
{(const void*)w23055, "storyart.js:191 dotnear"},
{(const void*)w23304, "roadcards.js:50 road6"},
{(const void*)w23330, "roadcards.js:67 grid"},
{(const void*)w23547, "careerview.js:211 function"},
{(const void*)w23572, "careerview.js:250 function"},
{(const void*)w23707, "main.js:216 unseen"},
{(const void*)w23753, "main.js:280 function"},
{(const void*)w23974, "main.js:468 race"},
{(const void*)w24058, "main.js:547 damage"},
{(const void*)w24166, "main.js:632 function"},
{(const void*)w24178, "main.js:633 function"},
{(const void*)w24214, "main.js:646 aBoost"},
{(const void*)w24216, "main.js:650 spoken"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
